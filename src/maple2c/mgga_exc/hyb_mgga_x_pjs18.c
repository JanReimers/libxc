/*
  Generated from python/mgga_exc/hyb_mgga_x_pjs18.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_x_pjs18
*/

#ifndef _HYB_MGGA_X_PJS18_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void pjs18_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {

  double _hc0[70];
  js18_DME_SR(p, rs, z, x, t, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc0[4];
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
  const double df_dx = _hc0[5];
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[6];
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc0[7];
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc0[8];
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
  const double d2f_dx2 = _hc0[9];
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[10];
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc0[11];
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
  const double d3f_dx3 = _hc0[12];
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc0[13];
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[14];
  out[34] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[15];
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[16];
  out[36] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[17];
  out[37] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc0[18];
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
  const double d2f_dz_dx = _hc0[19];
  out[45] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx_dt = _hc0[20];
  out[46] = d3f_dz_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx_dt2 = _hc0[21];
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
  const double d3f_dz_dx2 = _hc0[22];
  out[51] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx2_dt = _hc0[23];
  out[52] = d4f_dz_dx2_dt;
  const double d4f_dz_dx2_du = 0;
  out[53] = d4f_dz_dx2_du;
  const double d4f_dz_dx3 = _hc0[24];
  out[54] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[25];
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[26];
  out[56] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc0[27];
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
  const double d3f_dz2_dx = _hc0[28];
  out[61] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx_dt = _hc0[29];
  out[62] = d4f_dz2_dx_dt;
  const double d4f_dz2_dx_du = 0;
  out[63] = d4f_dz2_dx_du;
  const double d4f_dz2_dx2 = _hc0[30];
  out[64] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[31];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[32];
  out[66] = d4f_dz3_dt;
  const double d4f_dz3_du = 0;
  out[67] = d4f_dz3_du;
  const double d4f_dz3_dx = _hc0[33];
  out[68] = d4f_dz3_dx;
  const double d4f_dz4 = _hc0[34];
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35];
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[36];
  out[71] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[37];
  out[72] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[38];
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
  const double d2f_drs_dx = _hc0[39];
  out[80] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = _hc0[40];
  out[81] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = _hc0[41];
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
  const double d3f_drs_dx2 = _hc0[42];
  out[86] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = _hc0[43];
  out[87] = d4f_drs_dx2_dt;
  const double d4f_drs_dx2_du = 0;
  out[88] = d4f_drs_dx2_du;
  const double d4f_drs_dx3 = _hc0[44];
  out[89] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45];
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc0[46];
  out[91] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc0[47];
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
  const double d3f_drs_dz_dx = _hc0[48];
  out[96] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx_dt = _hc0[49];
  out[97] = d4f_drs_dz_dx_dt;
  const double d4f_drs_dz_dx_du = 0;
  out[98] = d4f_drs_dz_dx_du;
  const double d4f_drs_dz_dx2 = _hc0[50];
  out[99] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[51];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc0[52];
  out[101] = d4f_drs_dz2_dt;
  const double d4f_drs_dz2_du = 0;
  out[102] = d4f_drs_dz2_du;
  const double d4f_drs_dz2_dx = _hc0[53];
  out[103] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = _hc0[54];
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[55];
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[56];
  out[106] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc0[57];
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
  const double d3f_drs2_dx = _hc0[58];
  out[111] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = _hc0[59];
  out[112] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx_du = 0;
  out[113] = d4f_drs2_dx_du;
  const double d4f_drs2_dx2 = _hc0[60];
  out[114] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[61];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc0[62];
  out[116] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz_du = 0;
  out[117] = d4f_drs2_dz_du;
  const double d4f_drs2_dz_dx = _hc0[63];
  out[118] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = _hc0[64];
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[65];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[66];
  out[121] = d4f_drs3_dt;
  const double d4f_drs3_du = 0;
  out[122] = d4f_drs3_du;
  const double d4f_drs3_dx = _hc0[67];
  out[123] = d4f_drs3_dx;
  const double d4f_drs3_dz = _hc0[68];
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[69];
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

#define _HYB_MGGA_X_PJS18_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "hyb_mgga_x_pjs18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "hyb_mgga_x_pjs18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "hyb_mgga_x_pjs18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "hyb_mgga_x_pjs18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "hyb_mgga_x_pjs18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "hyb_mgga_x_pjs18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "hyb_mgga_x_pjs18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "hyb_mgga_x_pjs18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "hyb_mgga_x_pjs18.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "hyb_mgga_x_pjs18.c"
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
  const double _t14 = (0.1e1 / (_t7));
  const double _t15 = (0.1e1 / (_t6));
  const double _t16 = p->zeta_threshold - 0.1e1;
  const double _t17 = -_t16;
  const double _t18 = (0.1e1 / ((my_piecewise3(_t17 <= 0, POW_1_3(p->zeta_threshold) - 0.1e1, xc_expm1((0.1e1 / 0.3e1)*xc_log1p(my_piecewise3(_t17 > 0, 0, _t16)))) + 0.1e1)));
  const double _t19 = _t11*_t15*_t18;
  const double _t22 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t23 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t24 = _t23*ta;
  const double _t25 = POW_1_3(0.6e1);
  const double _t26 = (0.1e1 / (M_CBRTPI));
  const double _t27 = _t25*_t26;
  const double _t28 = (0.1e1 / 0.2e1)*_t27;
  const double _t29 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[5];
  tm_f0(p, _t5, _hc0);
  const double _t8 = 0.6e1*_hc0[0]*_t6*_t7;
  const double _t9 = _t8*xc_expm1((0.1e1 / 0.3e1)*xc_log1p(0));
  const double _t13 = (-_t11 + _t12*_t8 + _t12*_t9)/(_t8 + _t9) > 0;
  const double _t20 = _t19/_hc0[0];
  const double _t21 = my_piecewise3(_t13, _t12, (0.1e1 / 0.6e1)*_t14*_t20);
  const double _t30 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t31 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t32 = (0.7e1 / 0.9e1)*_t31;
  double _hc1[5];
  attenuation_erf(p, _t21, _hc1);
  double _hc2[5];
  attenuation_erf_f2(p, _t21, _hc2);
  double _hc3[15];
  js18_G(p, _t5, _t22*_t24, _hc3);
  double _hc4[5];
  attenuation_erf_f3(p, _t21, _hc4);
  double _hc5[5];
  js18_H(p, _t5, _hc5);
  double _hc6[5];
  lda_x_spin_z0(p, _t14*_t28, _hc6);
  const double _t33 = _hc2[0]*_hc3[0];
  const double _t34 = _hc5[0]*_t31;
  const double _t35 = (0.245e3 / 0.54e2)*_t34;
  const double _t36 = _hc1[0]*_t30 + _hc4[0]*_t35 + _t32*_t33;
  const double _t37 = 0.2e1*my_piecewise3(_t29, 0, _hc6[0]*_t36);
  const double zk = _t37;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t43 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t44 = _t4*_t43;
  const double _t45 = (0.490e3 / 0.81e2)*_t44;
  const double _t49 = (0.8e1 / 0.3e1)*_t44;
  const double _t53 = (0.112e3 / 0.27e2)*_t44;
  const double _t58 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t61 = (0.4e1 / 0.3e1)*_t43;
  const double _t71 = 0.2e1*na;
  const double _t74 = (0.1e1 / (_t3));
  const double _t78 = _t2*_t74;
  const double _t79 = _t1*_t78;
  const double _t46 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t50 = pow(_hc0[0], -0.5e1);
  const double _t51 = _hc0[1]*_t50;
  const double _t56 = (0.1960e4 / 0.81e2)*_hc0[1];
  const double _t57 = _t44*_t56;
  const double _t64 = my_piecewise3(_t13, 0, (0.2e1 / 0.9e1)*_hc0[1]*_t10*_t15*_t18*_t2*_t3*_t30*_t58*p->cam_omega - 0.1e1 / 0.18e2*_t1*_t20);
  const double _t81 = _hc0[1]*_t79;
  const double _t82 = _t50*_t81;
  const double _t83 = (0.14e2 / 0.9e1)*_t82;
  const double _t84 = (0.245e3 / 0.27e2)*_t81;
  const double _t85 = _t19*_t30;
  const double _t86 = _hc0[1]*_t85;
  const double _t87 = _t78*_t86;
  const double _t88 = my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t22*_t87);
  double _hc7[15];
  js18_G(p, 0, 0, _hc7);
  double _hc8[15];
  js18_G(p, _t5, 0, _hc8);
  const double _t38 = _hc6[1]*_t27;
  const double _t39 = _t1*_t38;
  const double _t40 = (0.1e1 / 0.6e1)*_t39;
  const double _t41 = _hc4[0]*_t31;
  const double _t42 = _hc5[1]*_t41;
  const double _t47 = _hc1[0]*_t46;
  const double _t48 = _hc0[1]*_t47;
  const double _t52 = _t33*_t51;
  const double _t54 = _hc4[0]*_hc5[0];
  const double _t55 = _t50*_t54;
  const double _t59 = _hc7[1]*_t24;
  const double _t60 = _hc8[5]*_t4;
  const double _t62 = -0.5e1 / 0.3e1*_t58*_t59 - _t60*_t61;
  const double _t63 = _hc2[0]*_t32;
  const double _t65 = _hc1[1]*_t30;
  const double _t66 = _hc3[0]*_t32;
  const double _t67 = _hc2[1]*_t64;
  const double _t68 = _hc4[1]*_t35;
  const double _t69 = -_t42*_t45 + _t48*_t49 + _t52*_t53 + _t55*_t57 + _t62*_t63 + _t64*_t65 + _t64*_t68 + _t66*_t67;
  const double _t70 = my_piecewise3(_t29, 0, _hc6[0]*_t69 - _t36*_t40);
  const double _t72 = _hc2[0]*_t31;
  const double _t73 = _t1*_t72;
  const double _t75 = _hc8[5]*_t2;
  const double _t76 = _t74*_t75;
  const double _t77 = (0.7e1 / 0.18e2)*_t76;
  const double _t80 = (0.245e3 / 0.108e3)*_t42;
  const double _t89 = _hc2[1]*_t66;
  const double _t90 = -_t33*_t83 - _t48*_t79 - _t55*_t84 + _t65*_t88 + _t68*_t88 + _t73*_t77 + _t79*_t80 + _t88*_t89;
  const double _t91 = 0.2e1*my_piecewise3(_t29, 0, _hc6[0]*_t90);
  const double _t92 = _hc7[1]*_t23;
  const double _t93 = _t22*_t92;
  const double _t94 = 0.2e1*my_piecewise3(_t29, 0, _hc6[0]*_t63*_t93);
  const double dF_dna = _t37 + _t70*_t71;
  const double dF_dgaa = _t91*na;
  const double dF_dta = _t94*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t98 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t99 = _t15*_t98;
  const double _t104 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t105 = _t104*_t23;
  const double _t109 = (0.32e2 / 0.9e1)*gaa;
  const double _t110 = _t105*gaa;
  const double _t117 = (0.7840e4 / 0.243e3)*_t110;
  const double _t118 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t119 = _t118*_t4;
  const double _t120 = (0.3430e4 / 0.243e3)*_t119;
  const double _t121 = (0.56e2 / 0.9e1)*_t119;
  const double _t125 = (0.32e2 / 0.3e1)*_t110;
  const double _t126 = (0.784e3 / 0.81e2)*_t119;
  const double _t128 = (0.13720e5 / 0.243e3)*_t119;
  const double _t134 = (0.39200e5 / 0.243e3)*_t110;
  const double _t135 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t138 = (0.28e2 / 0.9e1)*_t118;
  const double _t150 = (0.980e3 / 0.81e2)*_t44;
  const double _t159 = (0.3920e4 / 0.81e2)*_t44;
  const double _t163 = pow(na, -0.5e1);
  const double _t164 = _t18*_t99*p->cam_omega;
  const double _t165 = _t163*_t164;
  const double _t169 = (0.2e1 / 0.3e1)*_t135;
  const double _t174 = _t135*_t23;
  const double _t187 = (0.245e3 / 0.81e2)*_t43;
  const double _t192 = _t43*_t78;
  const double _t194 = (0.2e1 / 0.3e1)*_t43;
  const double _t210 = (0.245e3 / 0.108e3)*_t79;
  const double _t213 = (0.1e1 / (na * na * na * na));
  const double _t214 = _t164*_t213;
  const double _t222 = (0.1e1 / (na * na * na));
  const double _t233 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t234 = (0.1e1 / (_t233));
  const double _t238 = _t1*_t234;
  const double _t239 = (0.245e3 / 0.216e3)*_t238;
  const double _t241 = (0.1e1 / 0.2e1)*_t238;
  const double _t243 = (0.1e1 / (gaa));
  const double _t244 = (0.7e1 / 0.36e2)*_t243;
  const double _t245 = _t23*_t58;
  const double _t246 = _t243*_t245;
  const double _t247 = (0.245e3 / 0.216e3)*_t246;
  const double _t248 = (0.1e1 / 0.2e1)*_t246;
  const double _t249 = _t2*_t238;
  const double _t250 = (0.7e1 / 0.9e1)*_t249;
  const double _t251 = (0.245e3 / 0.54e2)*_t249;
  const double _t253 = (0.14e2 / 0.9e1)*_t246;
  const double _t254 = (0.245e3 / 0.27e2)*_t246;
  const double _t255 = (0.7e1 / 0.9e1)*_t243;
  const double _t256 = _t245*_t255;
  const double _t257 = (0.245e3 / 0.54e2)*_t246;
  const double _t258 = (0.3e1 / 0.2e1)*_t246;
  const double _t260 = (0.35e2 / 0.9e1)*_t246;
  const double _t261 = (0.1225e4 / 0.54e2)*_t246;
  const double _t265 = (0.245e3 / 0.54e2)*_t79;
  const double _t270 = _t164*_t222;
  const double _t271 = _t243*_t270;
  const double _t272 = _t2*_t234;
  const double _t279 = (0.28e2 / 0.9e1)*_t222;
  const double _t115 = _hc0[2]*_t50;
  const double _t122 = ((_hc0[1]) * (_hc0[1]));
  const double _t129 = pow(_hc0[0], -0.6e1);
  const double _t130 = _t122*_t129;
  const double _t131 = (0.2240e4 / 0.81e2)*_t130;
  const double _t132 = _t110*_t131;
  const double _t141 = (0.224e3 / 0.27e2)*_t51;
  const double _t142 = _t141*_t44;
  const double _t143 = (_t64 * _t64);
  const double _t153 = _hc0[1]*_t44;
  const double _t154 = (0.16e2 / 0.3e1)*_t153;
  const double _t162 = _hc0[2]*_t30;
  const double _t166 = _t162*_t165;
  const double _t167 = _t122*_t46;
  const double _t168 = _t165*_t167;
  const double _t170 = _t4*_t86;
  const double _t171 = my_piecewise3(_t13, 0, -0.8e1 / 0.27e2*_t166*gaa + (0.16e2 / 0.27e2)*_t168*gaa - _t169*_t170 + (0.2e1 / 0.27e2)*_t20*_t43);
  const double _t177 = _t174*_t50;
  const double _t178 = (0.56e2 / 0.27e2)*_t177;
  const double _t182 = _hc0[2]*_t177;
  const double _t184 = _t122*_t174;
  const double _t189 = _t129*_t184;
  const double _t193 = _t192*_t51;
  const double _t206 = _t50*_t57;
  const double _t212 = _t50*_t84;
  const double _t215 = _t162*_t214;
  const double _t216 = _t167*_t214;
  const double _t217 = my_piecewise3(_t13, 0, (0.1e1 / 0.9e1)*_t215 - 0.2e1 / 0.9e1*_t216 + (0.5e1 / 0.36e2)*_t58*_t87);
  const double _t219 = _t64*_t88;
  const double _t229 = _t141*_t213;
  const double _t262 = (_t88 * _t88);
  const double _t266 = _t46*_t81;
  const double _t267 = 0.2e1*_t266;
  const double _t268 = (0.28e2 / 0.9e1)*_t82;
  const double _t269 = (0.490e3 / 0.27e2)*_t82;
  const double _t273 = _t272*_t86;
  const double _t274 = my_piecewise3(_t13, 0, -0.1e1 / 0.24e2*_t162*_t271 + (0.1e1 / 0.12e2)*_t167*_t271 + (0.1e1 / 0.24e2)*_t22*_t273);
  const double _t95 = (0.2e1 / 0.9e1)*_t36;
  const double _t96 = _t38*_t43;
  const double _t97 = (0.1e1 / 0.36e2)*_t36;
  const double _t100 = _hc6[2]*_t99;
  const double _t101 = _t100*_t58;
  const double _t102 = (0.1e1 / 0.3e1)*_t39;
  const double _t103 = _hc5[2]*_t41;
  const double _t106 = _t103*_t105;
  const double _t107 = _hc0[2]*_t47;
  const double _t108 = _t105*_t107;
  const double _t111 = _hc4[0]*_hc5[1];
  const double _t112 = _t111*_t51;
  const double _t113 = _hc0[2]*_t33;
  const double _t114 = _t113*_t50;
  const double _t116 = _t115*_t54;
  const double _t123 = _hc1[0]*_t31;
  const double _t124 = _t122*_t123;
  const double _t127 = _t51*_t54;
  const double _t133 = _t130*_t54;
  const double _t136 = _hc7[9]*_t23;
  const double _t137 = _t104*_t136;
  const double _t139 = (0.40e2 / 0.9e1)*_t135*_t59 + (0.16e2 / 0.9e1)*_t137*gaa + _t138*_t60;
  const double _t140 = _hc2[0]*_t62;
  const double _t144 = _hc1[2]*_t30;
  const double _t145 = _hc2[2]*_t66;
  const double _t146 = _hc4[2]*_t35;
  const double _t147 = _hc4[1]*_t31;
  const double _t148 = _t147*_t64;
  const double _t149 = _hc5[1]*_t148;
  const double _t151 = _hc1[1]*_t64;
  const double _t152 = _t151*_t46;
  const double _t155 = _hc3[0]*_t67;
  const double _t156 = _hc4[1]*_t64;
  const double _t157 = _hc5[0]*_t156;
  const double _t158 = _t157*_t51;
  const double _t160 = _t31*_t62;
  const double _t161 = (0.14e2 / 0.9e1)*_t67;
  const double _t172 = (0.1960e4 / 0.243e3)*_t106*gaa - _t108*_t109 - 0.15680e5 / 0.243e3*_t110*_t112 - 0.448e3 / 0.81e2*_t110*_t114 - _t116*_t117 + _t120*_t42 - _t121*_t48 + _t124*_t125 - _t126*_t52 - _t127*_t128 + _t132*_t33 + _t133*_t134 + _t139*_t63 + _t140*_t142 + _t142*_t155 + _t143*_t144 + _t143*_t145 + _t143*_t146 - _t149*_t150 + _t152*_t154 + _t158*_t159 + _t160*_t161 + _t171*_t65 + _t171*_t68 + _t171*_t89;
  const double _t173 = my_piecewise3(_t29, 0, _hc6[0]*_t172 + _t101*_t97 - _t102*_t69 + _t95*_t96);
  const double _t175 = _t103*_t174;
  const double _t176 = _t107*_t174;
  const double _t179 = _hc2[0]*_hc8[5];
  const double _t180 = _hc0[1]*_t179;
  const double _t181 = _t111*_t177;
  const double _t183 = (0.980e3 / 0.81e2)*_t54;
  const double _t185 = _t123*_t184;
  const double _t186 = _t42*_t78;
  const double _t188 = _t48*_t78;
  const double _t190 = (0.280e3 / 0.27e2)*_t33;
  const double _t191 = (0.4900e4 / 0.81e2)*_t54;
  const double _t195 = -_t136*_t169 - _t194*_t76;
  const double _t196 = _t147*_t88;
  const double _t197 = _hc5[1]*_t196;
  const double _t198 = _hc1[1]*_t88;
  const double _t199 = _t198*_t46;
  const double _t200 = _hc0[1]*_t199;
  const double _t201 = _hc2[1]*_t88;
  const double _t202 = _hc3[0]*_t201;
  const double _t203 = _t202*_t51;
  const double _t204 = _hc4[1]*_t88;
  const double _t205 = _hc5[0]*_t204;
  const double _t207 = _t32*_t62;
  const double _t208 = _t31*_t67;
  const double _t209 = _t1*_t77;
  const double _t211 = _hc3[0]*_t82;
  const double _t218 = _t144*_t88;
  const double _t220 = _t113*_t178 - _t140*_t83 + _t145*_t219 + _t146*_t219 + _t149*_t210 - _t152*_t81 - _t157*_t212 - _t161*_t211 - 0.245e3 / 0.81e2*_t175 + (0.4e1 / 0.3e1)*_t176 + _t178*_t180 + _t181*_t56 + _t182*_t183 + _t183*_t193 - 0.4e1*_t185 - _t186*_t187 + _t188*_t61 - _t189*_t190 - _t189*_t191 + (0.56e2 / 0.27e2)*_t192*_t52 + _t195*_t63 - _t197*_t45 + _t200*_t49 + _t201*_t207 + _t203*_t53 + _t205*_t206 + _t208*_t209 + _t217*_t65 + _t217*_t68 + _t217*_t89 + _t218*_t64;
  const double _t221 = my_piecewise3(_t29, 0, _hc6[0]*_t220 - _t40*_t90);
  const double _t223 = _hc7[1]*_t72;
  const double _t224 = M_CBRT3*_hc6[1]*_t223*_t26;
  const double _t225 = _t58*_t72;
  const double _t226 = (0.35e2 / 0.27e2)*_t92;
  const double _t227 = _hc2[0]*_hc7[1];
  const double _t228 = _t227*_t3;
  const double _t230 = _t32*_t93;
  const double _t231 = -_t225*_t226 + _t228*_t229 + _t230*_t67;
  const double _t232 = my_piecewise3(_t29, 0, _hc6[0]*_t231 - 0.7e1 / 0.27e2*_t222*_t224);
  const double _t235 = _t234*_t75;
  const double _t236 = (0.7e1 / 0.36e2)*_t235;
  const double _t237 = _t2*_t42;
  const double _t240 = _t2*_t48;
  const double _t242 = _t136*_t225;
  const double _t252 = _t180*_t50;
  const double _t259 = _t130*_t33;
  const double _t263 = _t201*_t32;
  const double _t264 = _t1*_t76;
  const double _t275 = _t103*_t247 - _t107*_t248 - _t112*_t254 - _t114*_t256 - _t116*_t257 + _t124*_t258 + _t127*_t251 + _t133*_t261 + _t144*_t262 + _t145*_t262 + _t146*_t262 + _t197*_t265 - _t198*_t267 - _t202*_t268 - _t205*_t269 - _t236*_t73 - _t237*_t239 + _t240*_t241 + _t242*_t244 + _t250*_t52 - _t252*_t253 + _t259*_t260 + _t263*_t264 + _t274*_t65 + _t274*_t68 + _t274*_t89;
  const double _t276 = 0.2e1*my_piecewise3(_t29, 0, _hc6[0]*_t275);
  const double _t277 = _t227*_t51;
  const double _t278 = _t277*_t74;
  const double _t280 = _t263*_t93 - _t278*_t279;
  const double _t281 = 0.2e1*my_piecewise3(_t29, 0, _hc6[0]*_t280);
  const double d2F_dna2 = _t173*_t71 + 0.4e1*_t70;
  const double d2F_dna_dgaa = _t221*_t71 + _t91;
  const double d2F_dna_dta = _t232*_t71 + _t94;
  const double d2F_dgaa2 = _t276*na;
  const double d2F_dgaa_dta = _t281*na;
  const double d2F_dta2 = 0;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t290 = pow(na, -0.7e1);
  const double _t291 = _t233*_t290;
  const double _t292 = (0.15680e5 / 0.729e3)*_t291;
  const double _t294 = (0.256e3 / 0.27e2)*_t291;
  const double _t295 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t296 = _t23*_t295;
  const double _t298 = (0.13720e5 / 0.243e3)*gaa;
  const double _t300 = (0.224e3 / 0.9e1)*gaa;
  const double _t311 = (0.256e3 / 0.3e1)*_t291;
  const double _t316 = (0.109760e6 / 0.243e3)*gaa;
  const double _t318 = (0.3136e4 / 0.81e2)*gaa;
  const double _t320 = (0.54880e5 / 0.243e3)*gaa;
  const double _t323 = (0.17920e5 / 0.81e2)*_t291;
  const double _t324 = (0.313600e6 / 0.243e3)*_t291;
  const double _t327 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t328 = _t327*_t4;
  const double _t329 = (0.34300e5 / 0.729e3)*_t328;
  const double _t330 = (0.560e3 / 0.27e2)*_t328;
  const double _t332 = (0.224e3 / 0.3e1)*gaa;
  const double _t339 = (0.7840e4 / 0.243e3)*_t328;
  const double _t340 = (0.137200e6 / 0.729e3)*_t328;
  const double _t343 = (0.15680e5 / 0.81e2)*gaa;
  const double _t345 = (0.274400e6 / 0.243e3)*gaa;
  const double _t349 = (0.280e3 / 0.27e2)*_t327;
  const double _t352 = (0.784e3 / 0.27e2)*_t119;
  const double _t356 = (0.112e3 / 0.9e1)*_t44;
  const double _t366 = (0.15680e5 / 0.81e2)*_t110;
  const double _t370 = (0.3430e4 / 0.81e2)*_t119;
  const double _t372 = (0.56e2 / 0.3e1)*_t119;
  const double _t375 = 0.32e2*_t110;
  const double _t377 = (0.13720e5 / 0.81e2)*_t119;
  const double _t379 = (0.490e3 / 0.27e2)*_t44;
  const double _t398 = (0.224e3 / 0.9e1)*_t44;
  const double _t405 = pow(na, -0.6e1);
  const double _t406 = _t164*_t405;
  const double _t408 = (0.64e2 / 0.27e2)*gaa;
  const double _t409 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t410 = _t19*_t233;
  const double _t411 = _t409*_t410;
  const double _t414 = (0.128e3 / 0.27e2)*_t411;
  const double _t430 = _t3*_t405;
  const double _t432 = (0.9800e4 / 0.81e2)*_t105;
  const double _t434 = (0.7840e4 / 0.81e2)*_t430;
  const double _t443 = 0.20e2*_t105;
  const double _t450 = _t118*_t78;
  const double _t451 = (0.14e2 / 0.9e1)*_t118;
  const double _t471 = (0.8e1 / 0.3e1)*_t174;
  const double _t481 = (0.8e1 / 0.3e1)*_t192;
  const double _t512 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t513 = _t3*_t512;
  const double _t534 = (0.896e3 / 0.81e2)*gaa;
  const double _t536 = (0.4480e4 / 0.81e2)*gaa;
  const double _t546 = _t163*_t74;
  const double _t547 = (0.56e2 / 0.27e2)*_t546;
  const double _t550 = (0.980e3 / 0.27e2)*_t546;
  const double _t555 = (0.4900e4 / 0.27e2)*_t546;
  const double _t558 = (0.245e3 / 0.162e3)*_t243;
  const double _t562 = _t234*_t43;
  const double _t566 = (0.28e2 / 0.27e2)*_t243;
  const double _t567 = (0.980e3 / 0.81e2)*_t243;
  const double _t571 = 0.2e1*_t243;
  const double _t574 = (0.1e1 / 0.3e1)*_t243;
  const double _t591 = _t2*_t239;
  const double _t592 = _t2*_t241;
  const double _t616 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t630 = _t213*_t234;
  const double _t631 = (0.245e3 / 0.216e3)*_t630;
  const double _t632 = (0.1e1 / 0.2e1)*_t630;
  const double _t633 = (0.7e1 / 0.3e1)*_t630;
  const double _t634 = (0.245e3 / 0.18e2)*_t630;
  const double _t636 = (0.7e1 / 0.9e1)*_t630;
  const double _t639 = (0.9e1 / 0.2e1)*_t630;
  const double _t640 = 0.6e1*_t630;
  const double _t641 = (0.35e2 / 0.3e1)*_t630;
  const double _t642 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t644 = _t1*_t642;
  const double _t645 = (0.245e3 / 0.144e3)*_t644;
  const double _t646 = (0.3e1 / 0.4e1)*_t644;
  const double _t647 = (gaa * gaa);
  const double _t648 = (0.1e1 / (_t647));
  const double _t649 = (0.7e1 / 0.24e2)*_t648;
  const double _t650 = _t245*_t648;
  const double _t651 = (0.245e3 / 0.144e3)*_t650;
  const double _t652 = (0.3e1 / 0.4e1)*_t650;
  const double _t654 = (0.70e2 / 0.3e1)*_t630;
  const double _t657 = (0.1225e4 / 0.18e2)*_t630;
  const double _t658 = (0.7e1 / 0.6e1)*_t644;
  const double _t659 = (0.245e3 / 0.36e2)*_t644;
  const double _t660 = (0.7e1 / 0.3e1)*_t650;
  const double _t661 = (0.245e3 / 0.18e2)*_t650;
  const double _t662 = (0.7e1 / 0.6e1)*_t650;
  const double _t663 = (0.245e3 / 0.36e2)*_t650;
  const double _t664 = (0.9e1 / 0.4e1)*_t650;
  const double _t665 = (0.35e2 / 0.6e1)*_t650;
  const double _t666 = (0.1225e4 / 0.36e2)*_t650;
  const double _t671 = (0.245e3 / 0.72e2)*_t249;
  const double _t672 = (0.3e1 / 0.2e1)*_t249;
  const double _t674 = (0.7e1 / 0.12e2)*_t243;
  const double _t676 = (0.245e3 / 0.72e2)*_t246;
  const double _t677 = (0.7e1 / 0.3e1)*_t249;
  const double _t678 = (0.245e3 / 0.18e2)*_t249;
  const double _t684 = (0.245e3 / 0.36e2)*_t79;
  const double _t686 = (0.9e1 / 0.2e1)*_t246;
  const double _t697 = _t234*_t327;
  const double _t703 = (0.14e2 / 0.9e1)*_t243;
  const double _t302 = _t291*_t50;
  const double _t303 = (0.62720e5 / 0.243e3)*_t302;
  const double _t304 = _hc0[1]*_t303;
  const double _t306 = _hc0[3]*_t302;
  const double _t307 = (0.3584e4 / 0.243e3)*_t306;
  const double _t308 = (0.62720e5 / 0.729e3)*_t306;
  const double _t312 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t314 = (0.1024e4 / 0.9e1)*_t302;
  const double _t321 = _hc0[1]*_t129;
  const double _t333 = pow(_hc0[0], -0.7e1);
  const double _t334 = _t312*_t333;
  const double _t335 = _t291*_t334;
  const double _t336 = (0.35840e5 / 0.81e2)*_t335;
  const double _t337 = (0.627200e6 / 0.243e3)*_t335;
  const double _t341 = _t130*_t296;
  const double _t347 = (0.448e3 / 0.27e2)*_t115;
  const double _t353 = (0.2240e4 / 0.27e2)*_t130;
  const double _t357 = (_t64 * _t64 * _t64);
  const double _t369 = (0.7840e4 / 0.81e2)*_t115;
  const double _t378 = (0.39200e5 / 0.81e2)*_t130;
  const double _t384 = _t153*_t46;
  const double _t385 = 0.8e1*_t384;
  const double _t387 = _t356*_t51;
  const double _t394 = (0.7e1 / 0.3e1)*_t31;
  const double _t407 = _t162*_t406;
  const double _t412 = _hc0[3]*_t30;
  const double _t413 = _t167*_t406;
  const double _t415 = _hc0[2]*_t46;
  const double _t416 = _hc0[1]*_t415;
  const double _t417 = _t31*_t312;
  const double _t418 = my_piecewise3(_t13, 0, (0.206e3 / 0.81e2)*_t104*_t170 - 0.14e2 / 0.81e2*_t118*_t20 + _t407*_t408 + (0.64e2 / 0.81e2)*_t411*_t412 - 0.128e3 / 0.27e2*_t413*gaa - _t414*_t416 + _t414*_t417);
  const double _t423 = _t171*_t64;
  const double _t433 = _t105*_t115;
  const double _t437 = (0.448e3 / 0.81e2)*_t115;
  const double _t440 = _hc0[3]*_t50;
  const double _t441 = (0.448e3 / 0.81e2)*_t440;
  const double _t445 = _hc0[2]*_t321;
  const double _t446 = _t105*_t130;
  const double _t449 = (0.4480e4 / 0.27e2)*_t334;
  const double _t454 = (0.560e3 / 0.27e2)*_t189;
  const double _t460 = (0.15680e5 / 0.243e3)*_t51;
  const double _t461 = _t110*_t460;
  const double _t462 = _t110*_t437;
  const double _t467 = _t130*_t134;
  const double _t473 = _hc0[1]*_t177;
  const double _t474 = (0.112e3 / 0.27e2)*_t473;
  const double _t475 = (0.3920e4 / 0.81e2)*_t473;
  const double _t476 = (0.112e3 / 0.27e2)*_t182;
  const double _t477 = (0.1960e4 / 0.81e2)*_t182;
  const double _t478 = _t184*_t31;
  const double _t479 = 0.8e1*_t478;
  const double _t485 = _t50*_t56;
  const double _t486 = _t192*_t485;
  const double _t501 = (0.14e2 / 0.9e1)*_t217;
  const double _t503 = _t143*_t88;
  const double _t506 = _t154*_t46;
  const double _t514 = _t19*_t412;
  const double _t515 = _t19*_t417;
  const double _t516 = my_piecewise3(_t13, 0, (0.16e2 / 0.9e1)*_hc0[1]*_hc0[2]*_t10*_t15*_t18*_t3*_t46*_t512*p->cam_omega + (0.34e2 / 0.27e2)*_t122*_t15*_t163*_t18*_t46*_t98*p->cam_omega - 0.10e2 / 0.27e2*_t135*_t87 - 0.17e2 / 0.27e2*_t166 - 0.8e1 / 0.27e2*_t513*_t514 - 0.16e2 / 0.9e1*_t513*_t515);
  const double _t523 = _t171*_t88;
  const double _t529 = _t163*_t51;
  const double _t530 = (0.3808e4 / 0.81e2)*_t529;
  const double _t537 = _t31*_t58;
  const double _t542 = (0.448e3 / 0.27e2)*_t51;
  const double _t543 = _t213*_t542;
  const double _t552 = (0.112e3 / 0.27e2)*_t115;
  const double _t554 = _t440*_t546;
  const double _t560 = _t334*_t546;
  const double _t561 = (0.560e3 / 0.27e2)*_t130;
  const double _t572 = _t189*_t243;
  const double _t577 = _t130*_t260;
  const double _t582 = _hc0[1]*_t46;
  const double _t583 = _t49*_t582;
  const double _t584 = _t51*_t53;
  const double _t596 = _t246*_t51;
  const double _t598 = _t115*_t256;
  const double _t600 = _t130*_t261;
  const double _t612 = _t262*_t64;
  const double _t617 = _t19*_t416;
  const double _t618 = my_piecewise3(_t13, 0, (0.5e1 / 0.72e2)*_hc0[2]*_t15*_t18*_t213*_t243*_t30*_t98*p->cam_omega + (0.1e1 / 0.9e1)*_hc0[3]*_t10*_t15*_t18*_t30*_t616*_t74*p->cam_omega + (0.2e1 / 0.3e1)*_t10*_t15*_t18*_t31*_t312*_t616*_t74*p->cam_omega - 0.5e1 / 0.36e2*_t216*_t243 - 0.5e1 / 0.72e2*_t273*_t58 - 0.2e1 / 0.3e1*_t616*_t617*_t74);
  const double _t620 = _t274*_t64;
  const double _t638 = (0.245e3 / 0.54e2)*_t440;
  const double _t655 = (0.1225e4 / 0.9e1)*_t334;
  const double _t667 = (_t88 * _t88 * _t88);
  const double _t679 = (0.245e3 / 0.9e1)*_t596;
  const double _t680 = (0.7e1 / 0.3e1)*_t115;
  const double _t682 = (0.7e1 / 0.6e1)*_t31;
  const double _t687 = (0.14e2 / 0.3e1)*_t82;
  const double _t688 = (0.245e3 / 0.9e1)*_t82;
  const double _t690 = (0.35e2 / 0.3e1)*_t130;
  const double _t691 = (0.1225e4 / 0.18e2)*_t130;
  const double _t692 = _t246*_t691;
  const double _t696 = _t274*_t88;
  const double _t698 = _t2*_t642*_t86;
  const double _t699 = my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_hc0[1]*_hc0[2]*_t10*_t15*_t18*_t234*_t327*_t46*p->cam_omega + (0.1e1 / 0.16e2)*_hc0[2]*_t15*_t18*_t222*_t30*_t648*_t98*p->cam_omega - 0.1e1 / 0.8e1*_t167*_t270*_t648 - 0.1e1 / 0.16e2*_t22*_t698 - 0.1e1 / 0.24e2*_t514*_t697 - 0.1e1 / 0.4e1*_t515*_t697);
  const double _t706 = _t130*_t243;
  const double _t707 = (0.70e2 / 0.9e1)*_t706;
  const double _t709 = _t222*_t51;
  const double _t282 = _hc6[3]/M_PI;
  const double _t283 = _t213*_t282;
  const double _t284 = _t118*_t38;
  const double _t285 = (0.14e2 / 0.27e2)*_t284;
  const double _t286 = _t100*_t135;
  const double _t287 = (0.1e1 / 0.9e1)*_t286;
  const double _t288 = _hc6[1]*_t1*_t28;
  const double _t289 = _hc5[3]*_t41;
  const double _t293 = _hc0[3]*_t47;
  const double _t297 = _t103*_t296;
  const double _t299 = _t107*_t296;
  const double _t301 = _hc4[0]*_hc5[2];
  const double _t305 = _hc0[2]*_t111;
  const double _t309 = _hc0[1]*_t123;
  const double _t310 = _hc0[2]*_t309;
  const double _t313 = _hc1[0]*_t312;
  const double _t315 = _t112*_t296;
  const double _t317 = _t114*_t296;
  const double _t319 = _t116*_t296;
  const double _t322 = _t113*_t321;
  const double _t325 = _hc0[2]*_t54;
  const double _t326 = _t321*_t325;
  const double _t331 = _t124*_t296;
  const double _t338 = _t111*_t130;
  const double _t342 = _t33*_t341;
  const double _t344 = _t341*_t54;
  const double _t346 = _t110*_t140;
  const double _t348 = _t136*_t295;
  const double _t350 = -0.440e3 / 0.27e2*_t104*_t59 - 0.112e3 / 0.9e1*_t348*gaa - _t349*_t60;
  const double _t351 = _t140*_t51;
  const double _t354 = _hc2[0]*_t139;
  const double _t355 = _t354*_t51;
  const double _t358 = _hc1[3]*_t30;
  const double _t359 = _hc2[3]*_t66;
  const double _t360 = _hc4[3]*_t35;
  const double _t361 = _hc5[2]*_t110;
  const double _t362 = (0.1960e4 / 0.81e2)*_t361;
  const double _t363 = _hc0[2]*_t152;
  const double _t364 = _hc5[1]*_t156;
  const double _t365 = _t364*_t51;
  const double _t367 = _t110*_t155;
  const double _t368 = _t110*_t157;
  const double _t371 = _hc0[1]*_t152;
  const double _t373 = _t151*_t31;
  const double _t374 = _t122*_t373;
  const double _t376 = _t155*_t51;
  const double _t380 = _hc4[2]*_t31;
  const double _t381 = _hc5[1]*_t380;
  const double _t382 = _t143*_t381;
  const double _t383 = _hc1[2]*_t143;
  const double _t386 = _hc2[2]*_t143;
  const double _t388 = _hc3[0]*_t387;
  const double _t389 = _hc4[2]*_t143;
  const double _t390 = _hc5[0]*_t51;
  const double _t391 = _t390*_t44;
  const double _t392 = (0.1960e4 / 0.27e2)*_t391;
  const double _t393 = (0.7e1 / 0.3e1)*_t160;
  const double _t395 = _t139*_t67;
  const double _t396 = _t51*_t67;
  const double _t397 = _t396*_t62;
  const double _t399 = _t147*_t171;
  const double _t400 = _hc5[1]*_t399;
  const double _t401 = _hc1[1]*_t171;
  const double _t402 = _hc2[1]*_t171;
  const double _t403 = _hc4[1]*_t171;
  const double _t404 = (0.1960e4 / 0.27e2)*_t403;
  const double _t419 = 0.3e1*_t144;
  const double _t420 = _t419*_t64;
  const double _t421 = _hc2[2]*_hc3[0];
  const double _t422 = _t394*_t421;
  const double _t424 = _hc4[2]*_t34;
  const double _t425 = (0.245e3 / 0.18e2)*_t424;
  const double _t426 = -_t125*_t363 + _t127*_t340 + _t148*_t362 + _t149*_t370 - _t158*_t377 + _t171*_t420 - _t289*_t292 + _t293*_t294 - _t297*_t298 + _t299*_t300 + _t301*_t304 + _t303*_t305 + _t307*_t33 + _t308*_t54 - _t310*_t311 + _t313*_t314 + _t315*_t316 + _t317*_t318 + _t319*_t320 - _t322*_t323 - _t324*_t326 - _t324*_t338 - _t329*_t42 + _t33*_t336 + _t330*_t48 - _t331*_t332 + _t337*_t54 + _t339*_t52 - _t342*_t343 - _t344*_t345 - _t346*_t347 + _t346*_t353 - _t347*_t367 + _t350*_t63 - _t351*_t352 - _t352*_t376 + _t353*_t367 + _t355*_t356 + _t357*_t358 + _t357*_t359 + _t357*_t360 - _t365*_t366 - _t368*_t369 + _t368*_t378 - _t371*_t372 + _t374*_t375 - _t379*_t382 - _t379*_t400 + _t383*_t385 + _t385*_t401 + _t386*_t388 + _t386*_t393 + _t388*_t402 + _t389*_t392 + _t391*_t404 + _t393*_t402 + _t394*_t395 + _t397*_t398 + _t418*_t65 + _t418*_t68 + _t418*_t89 + _t422*_t423 + _t423*_t425;
  const double _t427 = my_piecewise3(_t29, 0, _hc6[0]*_t426 + (0.2e1 / 0.3e1)*_hc6[1]*_t25*_t26*_t43*_t69 + (0.1e1 / 0.12e2)*_hc6[2]*_t15*_t58*_t69*_t98 - _t172*_t288 - _t283*_t97 - _t285*_t36 - _t287*_t36);
  const double _t428 = (0.2e1 / 0.9e1)*_t96;
  const double _t429 = (0.1e1 / 0.36e2)*_t90;
  const double _t431 = _t105*_t252;
  const double _t435 = _t301*_t51;
  const double _t436 = _t179*_t430;
  const double _t438 = _t305*_t50;
  const double _t439 = _t33*_t430;
  const double _t442 = _t430*_t54;
  const double _t444 = _t313*_t50;
  const double _t447 = _t33*_t446;
  const double _t448 = _t446*_t54;
  const double _t452 = (0.10e2 / 0.3e1)*_t137 + _t451*_t76;
  const double _t453 = (0.112e3 / 0.27e2)*_t140;
  const double _t455 = _hc2[0]*_t195;
  const double _t456 = (0.1960e4 / 0.243e3)*_t361;
  const double _t457 = _t198*_t415;
  const double _t458 = _t105*_t457;
  const double _t459 = _hc5[1]*_t204;
  const double _t463 = _t115*_t205;
  const double _t464 = _t198*_t31;
  const double _t465 = _t122*_t464;
  const double _t466 = _t205*_t51;
  const double _t468 = _t201*_t62;
  const double _t469 = _hc5[2]*_t174;
  const double _t470 = (0.490e3 / 0.81e2)*_t148;
  const double _t472 = _hc8[5]*_t67;
  const double _t480 = _hc5[1]*_t192;
  const double _t482 = _hc5[0]*_t189;
  const double _t483 = (0.9800e4 / 0.81e2)*_t482;
  const double _t484 = (0.112e3 / 0.27e2)*_t155;
  const double _t487 = _t209*_t31;
  const double _t488 = _hc3[0]*_t83;
  const double _t489 = _hc5[0]*_t212;
  const double _t490 = _t195*_t31;
  const double _t491 = _t62*_t67;
  const double _t492 = _t147*_t217;
  const double _t493 = _hc5[1]*_t492;
  const double _t494 = _hc1[1]*_t217;
  const double _t495 = (0.16e2 / 0.3e1)*_t494;
  const double _t496 = _hc2[1]*_t217;
  const double _t497 = _hc3[0]*_t496;
  const double _t498 = _hc4[1]*_t217;
  const double _t499 = (0.3920e4 / 0.81e2)*_t498;
  const double _t500 = _hc2[1]*_t160;
  const double _t502 = _t143*_t358;
  const double _t504 = _t219*_t381;
  const double _t505 = _hc1[2]*_t219;
  const double _t507 = _t219*_t421;
  const double _t508 = _hc4[2]*_t219;
  const double _t509 = _t159*_t390;
  const double _t510 = _hc2[2]*_t160;
  const double _t511 = (0.14e2 / 0.9e1)*_t510;
  const double _t517 = 0.2e1*_t144;
  const double _t518 = _t517*_t64;
  const double _t519 = _t31*_t421;
  const double _t520 = _t501*_t519;
  const double _t521 = (0.245e3 / 0.27e2)*_t424;
  const double _t522 = _t217*_t521;
  const double _t524 = (0.1225e4 / 0.81e2)*_t106 - 0.20e2 / 0.3e1*_t108 - _t109*_t458 - _t112*_t432 - _t117*_t463 + (0.1715e4 / 0.243e3)*_t118*_t186 + _t120*_t197 - _t121*_t200 + _t124*_t443 + _t125*_t465 - _t126*_t203 - 0.6860e4 / 0.243e3*_t127*_t450 - _t128*_t466 + _t131*_t436 + _t132*_t202 - _t138*_t188 + _t139*_t263 - _t140*_t454 + _t142*_t455 + _t142*_t468 + _t142*_t497 + _t142*_t507 + _t145*_t523 + _t146*_t523 - _t150*_t493 - _t150*_t504 - _t151*_t479 - _t155*_t454 + _t155*_t476 - _t156*_t483 + _t157*_t477 + _t157*_t486 + _t161*_t490 + _t171*_t218 + _t182*_t453 - _t190*_t433 - _t191*_t433 + _t193*_t453 + _t193*_t484 + _t196*_t456 - _t202*_t462 + _t205*_t467 + _t210*_t382 + _t210*_t400 + _t217*_t518 + _t219*_t511 - _t266*_t383 - _t266*_t401 - _t268*_t491 + (0.1960e4 / 0.243e3)*_t289*_t430 - 0.32e2 / 0.9e1*_t293*_t430 + 0.32e2*_t310*_t430 + (0.2240e4 / 0.27e2)*_t322*_t430 - 0.78400e5 / 0.81e2*_t334*_t442 + (0.39200e5 / 0.81e2)*_t338*_t430 - _t354*_t83 + _t359*_t503 + _t360*_t503 + _t363*_t471 + _t364*_t475 + _t371*_t481 + _t384*_t495 + _t386*_t487 - _t386*_t488 - _t389*_t489 + _t391*_t499 + _t402*_t487 - _t402*_t488 - _t403*_t489 - 0.128e3 / 0.3e1*_t430*_t444 - 0.392e3 / 0.81e2*_t431 - _t434*_t435 - _t434*_t438 - _t436*_t437 - _t439*_t441 - _t439*_t449 - 0.7840e4 / 0.243e3*_t440*_t442 + (0.39200e5 / 0.81e2)*_t442*_t445 + (0.1400e4 / 0.27e2)*_t447 + (0.24500e5 / 0.81e2)*_t448 - 0.392e3 / 0.81e2*_t450*_t52 + _t452*_t63 - _t459*_t461 - _t469*_t470 - _t470*_t480 + _t472*_t474 + _t500*_t501 + _t502*_t88 + _t505*_t506 + _t508*_t509 + _t516*_t65 + _t516*_t68 + _t516*_t89 + _t520*_t64 + _t522*_t64;
  const double _t525 = my_piecewise3(_t29, 0, _hc6[0]*_t524 + _t101*_t429 - _t102*_t220 + _t428*_t90);
  const double _t526 = POW_1_3(0.18e2)*_hc6[2]*_t15*_t223;
  const double _t527 = _hc7[1]*_t174;
  const double _t528 = (0.280e3 / 0.81e2)*_t527;
  const double _t531 = _t2*_t227;
  const double _t532 = _t512*_t531;
  const double _t533 = _t115*_t532;
  const double _t535 = _t130*_t532;
  const double _t538 = _t537*_t92;
  const double _t539 = (0.70e2 / 0.27e2)*_t538;
  const double _t540 = _hc7[1]*_t3;
  const double _t541 = _t540*_t67;
  const double _t544 = -_t228*_t530 + _t230*_t386 + _t230*_t402 + _t528*_t72 - _t533*_t534 + _t535*_t536 - _t539*_t67 + _t541*_t543;
  const double _t545 = my_piecewise3(_t29, 0, _hc6[0]*_t544 - _t102*_t231 + (0.28e2 / 0.81e2)*_t213*_t224 + (0.7e1 / 0.162e3)*_t327*_t526);
  const double _t548 = _hc2[0]*_hc7[9];
  const double _t549 = _t51*_t548;
  const double _t551 = _t179*_t546;
  const double _t553 = _t33*_t440;
  const double _t556 = _t234*_t237;
  const double _t557 = _t234*_t240;
  const double _t559 = _t107*_t23;
  const double _t563 = _t2*_t52;
  const double _t564 = _t127*_t2;
  const double _t565 = _t177*_t180;
  const double _t568 = _hc0[1]*_t181;
  const double _t569 = _t113*_t177;
  const double _t570 = _t243*_t54;
  const double _t573 = _t135*_t136;
  const double _t575 = (0.1e1 / 0.3e1)*_hc8[5]*_t2*_t234*_t43 - _t573*_t574;
  const double _t576 = _t115*_t140;
  const double _t578 = (0.490e3 / 0.81e2)*_t196;
  const double _t579 = _hc8[5]*_t201;
  const double _t580 = _t262*_t381;
  const double _t581 = _hc1[2]*_t262;
  const double _t585 = _hc2[2]*_t262;
  const double _t586 = _hc3[0]*_t585;
  const double _t587 = _hc4[2]*_t262;
  const double _t588 = _hc5[0]*_t206;
  const double _t589 = (0.14e2 / 0.9e1)*_t201;
  const double _t590 = _t1*_t236;
  const double _t593 = _t136*_t537;
  const double _t594 = _t244*_t593;
  const double _t595 = _hc5[2]*_t148;
  const double _t597 = _hc8[5]*_t596;
  const double _t599 = _t115*_t157;
  const double _t601 = _t264*_t32;
  const double _t602 = _hc1[1]*_t266;
  const double _t603 = 0.2e1*_t602;
  const double _t604 = _hc5[0]*_t498;
  const double _t605 = _t147*_t274;
  const double _t606 = _hc5[1]*_t605;
  const double _t607 = _hc1[1]*_t274;
  const double _t608 = _hc2[1]*_t274;
  const double _t609 = _hc3[0]*_t608;
  const double _t610 = _hc4[1]*_t274;
  const double _t611 = _t262*_t358;
  const double _t613 = _hc2[2]*_t219;
  const double _t614 = _hc5[0]*_t269;
  const double _t615 = 0.2e1*_t218;
  const double _t619 = _t144*_t274;
  const double _t621 = _t140*_t577 + _t145*_t620 + _t146*_t620 - _t149*_t591 + _t155*_t577 - _t155*_t598 + _t157*_t600 + _t158*_t251 - _t161*_t597 + _t169*_t243*_t559 - _t175*_t558 + (0.490e3 / 0.81e2)*_t182*_t570 + _t183*_t554 - _t185*_t571 + (0.112e3 / 0.27e2)*_t193*_t202 - _t194*_t557 - _t198*_t479 + _t200*_t481 - _t202*_t454 + _t202*_t476 - _t204*_t483 + _t205*_t477 + _t205*_t486 + _t207*_t585 + _t207*_t608 - _t208*_t590 - _t217*_t603 + _t217*_t615 + _t247*_t595 - _t248*_t363 + _t250*_t351 + _t250*_t376 - _t254*_t365 - _t256*_t576 - _t257*_t599 + _t258*_t374 + _t265*_t493 + _t265*_t504 - _t267*_t505 - _t268*_t455 - _t268*_t468 - _t268*_t497 - _t268*_t507 - _t269*_t604 - 0.245e3 / 0.81e2*_t289*_t546 + (0.4e1 / 0.3e1)*_t293*_t546 - 0.12e2*_t310*_t546 - 0.280e3 / 0.9e1*_t322*_t546 - _t326*_t555 + (0.560e3 / 0.9e1)*_t33*_t560 - 0.140e3 / 0.27e2*_t33*_t572 - _t338*_t555 + _t359*_t612 + _t360*_t612 + _t371*_t592 + (0.245e3 / 0.162e3)*_t43*_t556 + _t435*_t550 + _t438*_t550 + 0.16e2*_t444*_t546 - _t45*_t580 - _t45*_t606 + _t457*_t471 + _t459*_t475 - _t469*_t578 + _t474*_t579 - _t480*_t578 + _t490*_t589 + _t496*_t601 - _t508*_t614 + _t520*_t88 + _t522*_t88 + (0.9800e4 / 0.27e2)*_t54*_t560 - 0.2450e4 / 0.81e2*_t54*_t572 + _t547*_t549 + _t547*_t553 + _t551*_t552 - _t551*_t561 - 0.28e2 / 0.27e2*_t562*_t563 - 0.490e3 / 0.81e2*_t562*_t564 + _t565*_t566 + _t566*_t569 + _t567*_t568 + _t575*_t63 + _t581*_t583 + _t583*_t607 + _t584*_t586 + _t584*_t609 + _t587*_t588 + _t588*_t610 + _t594*_t67 + _t601*_t613 + _t611*_t64 + _t618*_t65 + _t618*_t68 + _t618*_t89 + _t619*_t64;
  const double _t622 = my_piecewise3(_t29, 0, _hc6[0]*_t621 - _t275*_t40);
  const double _t623 = _t531*_t616;
  const double _t624 = _t226*_t537;
  const double _t625 = _t201*_t540;
  const double _t626 = _hc7[1]*_t74;
  const double _t627 = _t279*_t626;
  const double _t628 = -_t201*_t624 + (0.28e2 / 0.3e1)*_t213*_t278 + _t229*_t625 + _t230*_t496 + _t230*_t613 - _t396*_t627 + _t552*_t623 - _t561*_t623;
  const double _t629 = my_piecewise3(_t29, 0, _hc6[0]*_t628 - _t280*_t40);
  const double _t635 = _t115*_t179;
  const double _t637 = _t54*_t630;
  const double _t643 = _t73*_t75;
  const double _t653 = _t33*_t334;
  const double _t656 = _t130*_t179;
  const double _t668 = _t201*_t31;
  const double _t669 = _t1*_t235;
  const double _t670 = (0.7e1 / 0.12e2)*_t669;
  const double _t673 = _t201*_t593;
  const double _t675 = _hc5[2]*_t196;
  const double _t681 = _t202*_t246;
  const double _t683 = _t264*_t682;
  const double _t685 = 0.3e1*_t581;
  const double _t689 = _hc5[0]*_t587;
  const double _t693 = 0.3e1*_t602;
  const double _t694 = _hc5[0]*_t610;
  const double _t695 = 0.3e1*_t218;
  const double _t700 = -_t103*_t651 + _t107*_t652 + _t112*_t661 + _t114*_t662 + _t116*_t663 - _t124*_t664 - _t133*_t666 - _t197*_t671 + _t200*_t672 + _t203*_t677 + _t205*_t692 + _t237*_t645 - _t240*_t646 - _t242*_t649 - 0.245e3 / 0.18e2*_t246*_t463 + _t252*_t660 - _t258*_t457 - _t259*_t665 - _t266*_t685 - _t274*_t693 + _t274*_t695 + _t289*_t631 - _t293*_t632 + _t310*_t639 + _t322*_t641 + _t338*_t657 + _t358*_t667 + _t359*_t667 + _t360*_t667 + _t422*_t696 + _t425*_t696 - _t435*_t634 - _t438*_t634 - _t444*_t640 + (0.1225e4 / 0.18e2)*_t445*_t637 - _t459*_t679 + _t465*_t686 + _t466*_t678 - _t549*_t633 - _t553*_t636 - _t563*_t658 - _t564*_t659 - 0.14e2 / 0.3e1*_t579*_t596 + _t580*_t684 + _t585*_t683 - _t586*_t687 + _t606*_t684 + _t608*_t683 - _t609*_t687 - _t633*_t635 - _t637*_t638 - _t637*_t655 + _t641*_t656 + (0.7e1 / 0.24e2)*_t642*_t643 + _t65*_t699 - _t653*_t654 - _t668*_t670 + _t673*_t674 + _t675*_t676 + _t68*_t699 - _t680*_t681 + _t681*_t690 - _t688*_t689 - _t688*_t694 + _t699*_t89;
  const double _t701 = 0.2e1*my_piecewise3(_t29, 0, _hc6[0]*_t700);
  const double _t702 = _t222*_t277;
  const double _t704 = _t327*_t531;
  const double _t705 = _t115*_t704;
  const double _t708 = (0.56e2 / 0.9e1)*_t201;
  const double _t710 = _t626*_t709;
  const double _t711 = _t230*_t585 + _t230*_t608 + (0.14e2 / 0.9e1)*_t234*_t702 - _t703*_t705 + _t704*_t707 - _t708*_t710;
  const double _t712 = 0.2e1*my_piecewise3(_t29, 0, _hc6[0]*_t711);
  const double d3F_dna3 = 0.6e1*_t173 + _t427*_t71;
  const double d3F_dna2_dgaa = 0.4e1*_t221 + _t525*_t71;
  const double d3F_dna2_dta = 0.4e1*_t232 + _t545*_t71;
  const double d3F_dna_dgaa2 = _t276 + _t622*_t71;
  const double d3F_dna_dgaa_dta = _t281 + _t629*_t71;
  const double d3F_dna_dta2 = 0;
  const double d3F_dgaa3 = _t701*na;
  const double d3F_dgaa2_dta = _t712*na;
  const double d3F_dgaa_dta2 = 0;
  const double d3F_dta3 = 0;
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
  const double _t713 = _t233/pow(na, 0.8e1);
  const double _t714 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t715 = _t714*gaa;
  const double _t716 = _t23*_t715;
  const double _t717 = (0.878080e6 / 0.243e3)*_t713;
  const double _t719 = _t4*_t616;
  const double _t721 = _t647/(na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t722 = _t2*_t721;
  const double _t749 = _t296*gaa;
  const double _t750 = (0.12544e5 / 0.81e2)*_t749;
  const double _t752 = (0.71680e5 / 0.81e2)*_t291;
  const double _t754 = (0.31360e5 / 0.243e3)*_t328;
  const double _t759 = (0.1568e4 / 0.27e2)*_t119;
  const double _t769 = _t296*_t320;
  const double _t777 = (0.1254400e7 / 0.243e3)*_t291;
  const double _t791 = (0.6860e4 / 0.81e2)*_t119;
  const double _t794 = (0.112e3 / 0.3e1)*_t119;
  const double _t803 = (0.27440e5 / 0.81e2)*_t119;
  const double _t813 = (0.448e3 / 0.9e1)*_t44;
  const double _t836 = _t164*_t290*gaa;
  const double _t837 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t838 = _t410*_t837;
  const double _t839 = (0.5888e4 / 0.81e2)*_t838;
  const double _t842 = _t647/(na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t843 = _t19*_t2;
  const double _t844 = _t842*_t843;
  const double _t850 = _t290*_t3;
  const double _t851 = _t837*gaa;
  const double _t853 = (0.86240e5 / 0.81e2)*_t850;
  const double _t855 = _t2*_t851;
  const double _t856 = (0.125440e6 / 0.729e3)*_t855;
  const double _t863 = (0.431200e6 / 0.81e2)*_t850;
  const double _t865 = _t327*_t78;
  const double _t875 = (0.392e3 / 0.27e2)*_t450;
  const double _t894 = (0.7840e4 / 0.27e2)*_t430;
  const double _t905 = (0.39200e5 / 0.27e2)*_t430;
  const double _t916 = (0.245e3 / 0.27e2)*_t192;
  const double _t979 = _t3*_t409;
  const double _t980 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t981 = _t843*_t980;
  const double _t982 = _t981*gaa;
  const double _t985 = _t2*_t409;
  const double _t991 = _t233*_t980;
  const double _t995 = _t2*_t512;
  const double _t1003 = _t405*_t74;
  const double _t1009 = (0.18620e5 / 0.81e2)*_t1003;
  const double _t1014 = _t118*_t234;
  const double _t1015 = _t105*_t243;
  const double _t1019 = (0.560e3 / 0.9e1)*_t546;
  const double _t1022 = _t2*_t562;
  const double _t1023 = (0.56e2 / 0.27e2)*_t1022;
  const double _t1028 = (0.15680e5 / 0.81e2)*_t430;
  const double _t1030 = (0.896e3 / 0.81e2)*_t430;
  const double _t1037 = _t105*_t109;
  const double _t1048 = (0.1960e4 / 0.27e2)*_t546;
  const double _t1051 = (0.9800e4 / 0.27e2)*_t546;
  const double _t1053 = (0.4e1 / 0.3e1)*_t243;
  const double _t1075 = (0.980e3 / 0.81e2)*_t192;
  const double _t1099 = (0.245e3 / 0.27e2)*_t79;
  const double _t1111 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1112 = _t1111*_t2;
  const double _t1113 = _t512*_t74;
  const double _t1114 = _t1112*_t19;
  const double _t1115 = _t1113*_t19;
  const double _t1120 = _t2*_t616;
  const double _t1127 = _t43*_t642;
  const double _t1128 = _t1127*_t2;
  const double _t1129 = _t243*_t512;
  const double _t1130 = (0.245e3 / 0.108e3)*_t648;
  const double _t1131 = _t1129*_t2;
  const double _t1136 = (0.14e2 / 0.9e1)*_t648;
  const double _t1140 = 0.3e1*_t648;
  const double _t1145 = (0.1e1 / 0.2e1)*_t648;
  const double _t1149 = _t2*_t658;
  const double _t1152 = (0.980e3 / 0.9e1)*_t546;
  const double _t1154 = (0.4900e4 / 0.9e1)*_t546;
  const double _t1157 = (0.28e2 / 0.9e1)*_t243;
  const double _t1169 = _t2*_t659;
  const double _t1190 = _t234*_t616;
  const double _t1191 = (0.1e1 / 0.12e2)*_t1190;
  const double _t1192 = _t714*_t843;
  const double _t1196 = _t714*_t74;
  const double _t1202 = _t2*_t327;
  const double _t1203 = _t213*_t642;
  const double _t1204 = 0.7e1*_t1203;
  const double _t1205 = (0.245e3 / 0.6e1)*_t1203;
  const double _t1207 = 0.35e2*_t1203;
  const double _t1208 = (0.1225e4 / 0.6e1)*_t1203;
  const double _t1209 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t1210 = _t1*_t1209;
  const double _t1211 = _t616*_t648;
  const double _t1212 = (0.1e1 / (gaa * gaa * gaa));
  const double _t1213 = _t1212*_t245;
  const double _t1214 = _t1211*_t2;
  const double _t1215 = (0.245e3 / 0.27e2)*_t1214;
  const double _t1222 = (0.28e2 / 0.3e1)*_t630;
  const double _t1223 = (0.490e3 / 0.9e1)*_t630;
  const double _t1226 = _t2*_t644;
  const double _t1229 = (0.245e3 / 0.36e2)*_t249;
  const double _t1249 = _t327*_t642;
  const double _t1250 = _t1212*_t270;
  const double _t1251 = (0.3e1 / 0.4e1)*_t1249;
  const double _t1252 = _t295*_t843;
  const double _t1253 = _t1252*_t648;
  const double _t1255 = _t234*_t295;
  const double _t729 = _hc0[4]*_t50;
  const double _t730 = _t722*_t729;
  const double _t732 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t733 = _t129*_t732;
  const double _t735 = ((_hc0[2]) * (_hc0[2]));
  const double _t739 = _hc0[3]*_t321;
  const double _t741 = _t732/pow(_hc0[0], 0.8e1);
  const double _t742 = _t129*_t735;
  const double _t743 = _t115*_t122;
  const double _t745 = _t122*_t333;
  const double _t748 = (0.14336e5 / 0.243e3)*_t306;
  const double _t753 = (0.143360e6 / 0.81e2)*_t335;
  const double _t755 = _t341*gaa;
  const double _t756 = (0.62720e5 / 0.81e2)*_t755;
  const double _t758 = (0.896e3 / 0.27e2)*_t115;
  const double _t761 = _t44*_t542;
  const double _t762 = (0.4480e4 / 0.27e2)*_t130;
  const double _t763 = (_t64 * _t64 * _t64 * _t64);
  const double _t770 = (0.250880e6 / 0.243e3)*_t302;
  const double _t772 = _hc0[1]*_hc0[2];
  const double _t782 = (0.64e2 / 0.3e1)*_t415;
  const double _t792 = _t357*_t44;
  const double _t797 = (0.32e2 / 0.3e1)*_t384;
  const double _t798 = _t122*_t31;
  const double _t799 = 0.64e2*_t798;
  const double _t810 = (0.28e2 / 0.9e1)*_t31;
  const double _t811 = (0.14e2 / 0.3e1)*_t31;
  const double _t815 = _t51*_t813;
  const double _t816 = (_t171 * _t171);
  const double _t823 = _t418*_t44;
  const double _t824 = _t143*_t171;
  const double _t830 = (0.28e2 / 0.9e1)*_t418;
  const double _t840 = _hc0[4]*_t85;
  const double _t841 = _t2*_t840;
  const double _t845 = _hc0[3]*_t582;
  const double _t846 = _t50*_t732;
  const double _t847 = _t46*_t735;
  const double _t848 = _hc0[2]*_t798;
  const double _t849 = my_piecewise3(_t13, 0, -0.4280e4 / 0.243e3*_t162*_t836 + (0.8560e4 / 0.243e3)*_t167*_t836 - 0.980e3 / 0.81e2*_t170*_t295 + (0.140e3 / 0.243e3)*_t20*_t327 - 0.2944e4 / 0.243e3*_t412*_t838 + _t416*_t839 - _t417*_t839 - 0.256e3 / 0.243e3*_t841*_t842 + (0.2048e4 / 0.243e3)*_t844*_t845 + (0.2048e4 / 0.81e2)*_t844*_t846 + (0.512e3 / 0.81e2)*_t844*_t847 - 0.1024e4 / 0.27e2*_t844*_t848);
  const double _t866 = (0.280e3 / 0.9e1)*_t433;
  const double _t868 = (0.448e3 / 0.27e2)*_t440;
  const double _t870 = (0.2240e4 / 0.9e1)*_t445;
  const double _t871 = (0.1400e4 / 0.9e1)*_t446;
  const double _t872 = (0.4480e4 / 0.9e1)*_t334;
  const double _t877 = (0.280e3 / 0.9e1)*_t189;
  const double _t888 = _t110*_t347;
  const double _t889 = _t352*_t51;
  const double _t890 = _t110*_t353;
  const double _t893 = _t105*_t51;
  const double _t899 = _t105*_t122;
  const double _t902 = _t174*_t415;
  const double _t903 = 0.4e1*_t902;
  const double _t913 = _t334*_t430;
  const double _t914 = 0.12e2*_t478;
  const double _t920 = (0.980e3 / 0.27e2)*_t193;
  const double _t931 = _t110*_t378;
  const double _t937 = _t192*_t582;
  const double _t939 = _t357*_t88;
  const double _t954 = 0.3e1*_t217;
  const double _t955 = _t143*_t217;
  const double _t958 = _t217*_t64;
  const double _t959 = (0.980e3 / 0.27e2)*_t958;
  const double _t971 = 0.3e1*_t266;
  const double _t973 = _t171*_t217;
  const double _t974 = _t516*_t64;
  const double _t975 = _t418*_t88;
  const double _t978 = _t171*_t219;
  const double _t983 = my_piecewise3(_t13, 0, -_hc0[1]*_t19*_t782*_t979 + (0.110e3 / 0.81e2)*_t104*_t87 + (0.295e3 / 0.81e2)*_t407 - _t408*_t847*_t981 - 0.590e3 / 0.81e2*_t413 + (0.32e2 / 0.9e1)*_t514*_t979 + (0.64e2 / 0.3e1)*_t515*_t979 + (0.32e2 / 0.81e2)*_t841*_t980*gaa - 0.256e3 / 0.81e2*_t845*_t982 - 0.256e3 / 0.27e2*_t846*_t982 + (0.128e3 / 0.9e1)*_t848*_t982);
  const double _t986 = _t115*_t985;
  const double _t988 = _t130*_t985;
  const double _t1006 = (0.15680e5 / 0.243e3)*_t440;
  const double _t1012 = (0.2240e4 / 0.27e2)*_t445;
  const double _t1013 = (0.156800e6 / 0.81e2)*_t334;
  const double _t1017 = (0.224e3 / 0.27e2)*_t182;
  const double _t1018 = (0.1120e4 / 0.27e2)*_t189;
  const double _t1020 = (0.1120e4 / 0.9e1)*_t560;
  const double _t1021 = _t141*_t192;
  const double _t1024 = _t178*_t243;
  const double _t1025 = _hc0[2]*_t1024;
  const double _t1027 = (0.280e3 / 0.27e2)*_t572;
  const double _t1040 = _t115*_t117;
  const double _t1041 = _t121*_t582;
  const double _t1042 = _t125*_t798;
  const double _t1043 = _t126*_t51;
  const double _t1050 = (0.224e3 / 0.27e2)*_t115;
  const double _t1054 = (0.1120e4 / 0.27e2)*_t130;
  const double _t1056 = _t243*_t478;
  const double _t1058 = _t248*_t415;
  const double _t1065 = _t258*_t798;
  const double _t1068 = _t115*_t246;
  const double _t1069 = _t130*_t246;
  const double _t1070 = (_t217 * _t217);
  const double _t1074 = 0.16e2*_t478;
  const double _t1082 = _t143*_t262;
  const double _t1090 = _t217*_t88;
  const double _t1092 = _t171*_t262;
  const double _t1097 = _t143*_t274;
  const double _t1100 = 0.4e1*_t217;
  const double _t1105 = (0.14e2 / 0.9e1)*_t618;
  const double _t1108 = _t171*_t274;
  const double _t1109 = _t516*_t88;
  const double _t1110 = _t217*_t219;
  const double _t1116 = my_piecewise3(_t13, 0, -0.4e1 / 0.27e2*_t1112*_t840 - 0.7e1 / 0.9e1*_t1113*_t514 + (0.32e2 / 0.27e2)*_t1114*_t845 + (0.32e2 / 0.9e1)*_t1114*_t846 + (0.8e1 / 0.9e1)*_t1114*_t847 - 0.16e2 / 0.3e1*_t1114*_t848 - _t1115*_t312*_t811 + (0.14e2 / 0.3e1)*_t1115*_t416 + (0.5e1 / 0.27e2)*_t135*_t273 - 0.5e1 / 0.27e2*_t166*_t243 + (0.10e2 / 0.27e2)*_t168*_t243);
  const double _t1132 = _t1131*_t115;
  const double _t1141 = (0.140e3 / 0.3e1)*_t445;
  const double _t1142 = (0.280e3 / 0.3e1)*_t334;
  const double _t1143 = _t1131*_t130;
  const double _t1146 = _t440*_t636;
  const double _t1147 = _t334*_t654;
  const double _t1150 = _t130*_t665;
  const double _t1159 = 0.4e1*_t937;
  const double _t1161 = (0.56e2 / 0.9e1)*_t193;
  const double _t1165 = _t51*_t677;
  const double _t1166 = _t246*_t680;
  const double _t1167 = _t246*_t690;
  const double _t1175 = (0.245e3 / 0.18e2)*_t115;
  const double _t1176 = _t1175*_t246;
  const double _t1177 = _t64*_t667;
  const double _t1179 = _t217*_t262;
  const double _t1186 = _t217*_t274;
  const double _t1187 = _t618*_t88;
  const double _t1188 = _t219*_t274;
  const double _t1189 = _t64*_t699;
  const double _t1193 = my_piecewise3(_t13, 0, -_t1053*_t1192*_t846 + (0.1e1 / 0.72e2)*_t1190*_t514 + _t1191*_t515 - _t1191*_t617 - 0.4e1 / 0.9e1*_t1192*_t243*_t845 + _t1192*_t571*_t848 - _t1192*_t574*_t847 - 0.5e1 / 0.48e2*_t215*_t648 + (0.5e1 / 0.24e2)*_t216*_t648 + (0.1e1 / 0.18e2)*_t243*_t714*_t841 + (0.5e1 / 0.48e2)*_t58*_t698);
  const double _t1194 = _t115*_t243;
  const double _t1195 = (0.14e2 / 0.3e1)*_t1194;
  const double _t1197 = (0.70e2 / 0.3e1)*_t706;
  const double _t1201 = _t234*_t709;
  const double _t1221 = (_t88 * _t88 * _t88 * _t88);
  const double _t1230 = _t249*_t582;
  const double _t1233 = (0.14e2 / 0.3e1)*_t249*_t51;
  const double _t1237 = _t130*_t650;
  const double _t1240 = (0.14e2 / 0.3e1)*_t1068;
  const double _t1241 = (0.245e3 / 0.9e1)*_t1068;
  const double _t1242 = 0.9e1*_t246*_t798;
  const double _t1243 = (0.70e2 / 0.3e1)*_t1069;
  const double _t1244 = (0.1225e4 / 0.9e1)*_t1069;
  const double _t1245 = (_t274 * _t274);
  const double _t1246 = _t262*_t274;
  const double _t1247 = 0.4e1*_t699;
  const double _t1248 = _t699*_t88;
  const double _t1254 = my_piecewise3(_t13, 0, _t1145*_t1252*_t846 + (0.5e1 / 0.32e2)*_t1209*_t2*_t22*_t86 + (0.1e1 / 0.8e1)*_t1249*_t514 - 0.5e1 / 0.32e2*_t1250*_t162 + (0.5e1 / 0.16e2)*_t1250*_t167 + _t1251*_t515 - _t1251*_t617 + (0.1e1 / 0.6e1)*_t1253*_t845 + (0.1e1 / 0.8e1)*_t1253*_t847 - 0.3e1 / 0.4e1*_t1253*_t848 - 0.1e1 / 0.48e2*_t295*_t648*_t841);
  const double _t718 = _t54*_t713;
  const double _t720 = _hc5[4]*_t41;
  const double _t723 = _hc0[4]*_t47;
  const double _t724 = _t2*_t723;
  const double _t725 = _hc4[0]*_hc5[3];
  const double _t726 = _t51*_t725;
  const double _t727 = _t301*_t722;
  const double _t728 = _t111*_t722;
  const double _t731 = _hc0[3]*_t309;
  const double _t734 = _hc1[0]*_t733;
  const double _t736 = _t123*_t735;
  const double _t737 = _t305*_t321;
  const double _t738 = _t33*_t722;
  const double _t740 = _t54*_t722;
  const double _t744 = _hc1[0]*_t743;
  const double _t746 = _t113*_t745;
  const double _t747 = _t325*_t745;
  const double _t751 = _t140*_t445;
  const double _t757 = _t110*_t354;
  const double _t760 = _hc2[0]*_t350;
  const double _t764 = _hc1[4]*_t30;
  const double _t765 = _hc2[4]*_t66;
  const double _t766 = _hc4[4]*_t35;
  const double _t767 = _hc5[3]*_t148;
  const double _t768 = _hc0[3]*_t152;
  const double _t771 = _hc5[2]*_t156;
  const double _t773 = _t373*_t772;
  const double _t774 = _t151*_t312;
  const double _t775 = _t115*_t155;
  const double _t776 = _t155*_t445;
  const double _t778 = _t157*_t445;
  const double _t779 = (0.3920e4 / 0.81e2)*_t361;
  const double _t780 = _t143*_t380;
  const double _t781 = _t110*_t383;
  const double _t783 = _t130*_t364;
  const double _t784 = _hc5[1]*_t51;
  const double _t785 = (0.31360e5 / 0.81e2)*_t784;
  const double _t786 = _t110*_t389;
  const double _t787 = _hc3[0]*_t110;
  const double _t788 = _t758*_t787;
  const double _t789 = _hc5[0]*_t115;
  const double _t790 = _t366*_t789;
  const double _t793 = _hc4[3]*_hc5[1]*_t31;
  const double _t795 = _t383*_t582;
  const double _t796 = _hc1[3]*_t357;
  const double _t800 = _t386*_t51;
  const double _t801 = _hc3[0]*_t759;
  const double _t802 = _hc2[3]*_hc3[0];
  const double _t804 = _t389*_t390;
  const double _t805 = (0.7840e4 / 0.81e2)*_t390;
  const double _t806 = _t762*_t787;
  const double _t807 = (0.78400e5 / 0.81e2)*_hc5[0]*_t130;
  const double _t808 = _hc2[3]*_t160;
  const double _t809 = _t110*_t491;
  const double _t812 = _t139*_t811;
  const double _t814 = _t62*_t813;
  const double _t817 = _t110*_t401;
  const double _t818 = _t110*_t403;
  const double _t819 = _t401*_t582;
  const double _t820 = _t402*_t51;
  const double _t821 = _t390*_t403;
  const double _t822 = _hc5[1]*_t147;
  const double _t825 = _t802*_t811;
  const double _t826 = _hc4[3]*_t34;
  const double _t827 = (0.245e3 / 0.9e1)*_t826;
  const double _t828 = _t381*_t44;
  const double _t829 = _hc1[2]*_t423;
  const double _t831 = _t421*_t423;
  const double _t832 = _hc4[2]*_t423;
  const double _t833 = _t144*_t64;
  const double _t834 = _t519*_t64;
  const double _t835 = (0.490e3 / 0.27e2)*_t424;
  const double _t852 = _t2*_t720;
  const double _t854 = _t54*_t850;
  const double _t857 = _t301*_t855;
  const double _t858 = _hc2[0]*_t75;
  const double _t859 = _t851*_t858;
  const double _t860 = _t111*_t440;
  const double _t861 = _t33*_t855;
  const double _t862 = _t54*_t855;
  const double _t864 = _t111*_t334;
  const double _t867 = _t140*_t430;
  const double _t869 = _t110*_t455;
  const double _t873 = _t455*_t51;
  const double _t874 = _hc2[0]*_t452;
  const double _t876 = (0.56e2 / 0.9e1)*_t354;
  const double _t878 = _hc5[3]*_t196;
  const double _t879 = _hc0[3]*_t199;
  const double _t880 = _hc5[2]*_t204;
  const double _t881 = _t464*_t772;
  const double _t882 = _t198*_t312;
  const double _t883 = _t459*_t51;
  const double _t884 = _t115*_t202;
  const double _t885 = _t202*_t445;
  const double _t886 = _t205*_t445;
  const double _t887 = _t130*_t459;
  const double _t891 = _t139*_t201;
  const double _t892 = _hc5[2]*_t105;
  const double _t895 = _t51*_t771;
  const double _t896 = _t430*_t472;
  const double _t897 = _t115*_t364;
  const double _t898 = _t155*_t430;
  const double _t900 = (0.245e3 / 0.27e2)*_t469;
  const double _t901 = _t380*_t900;
  const double _t904 = _t50*_t774;
  const double _t906 = _hc8[5]*_t473;
  const double _t907 = (0.56e2 / 0.9e1)*_t386;
  const double _t908 = _hc5[1]*_t473;
  const double _t909 = (0.1960e4 / 0.27e2)*_t908;
  const double _t910 = _hc3[0]*_t182;
  const double _t911 = _hc5[0]*_t182;
  const double _t912 = (0.980e3 / 0.27e2)*_t911;
  const double _t915 = _hc2[3]*_t357;
  const double _t917 = _hc3[0]*_t877;
  const double _t918 = (0.4900e4 / 0.27e2)*_t482;
  const double _t919 = _hc3[0]*_t193;
  const double _t921 = _hc5[0]*_t389;
  const double _t922 = _t195*_t394;
  const double _t923 = (0.112e3 / 0.9e1)*_t491;
  const double _t924 = _t62*_t687;
  const double _t925 = _t415*_t494;
  const double _t926 = _t366*_t784;
  const double _t927 = (0.7840e4 / 0.81e2)*_t498;
  const double _t928 = _t494*_t582;
  const double _t929 = _t494*_t798;
  const double _t930 = _t390*_t498;
  const double _t932 = _t139*_t394;
  const double _t933 = _t51*_t62;
  const double _t934 = _t398*_t933;
  const double _t935 = 0.4e1*_t401;
  const double _t936 = (0.56e2 / 0.9e1)*_t402;
  const double _t938 = _hc5[0]*_t403;
  const double _t940 = _t219*_t380;
  const double _t941 = _t415*_t505;
  const double _t942 = _hc5[0]*_t508;
  const double _t943 = _t505*_t582;
  const double _t944 = _t505*_t798;
  const double _t945 = _t390*_t508;
  const double _t946 = _t503*_t793;
  const double _t947 = _hc1[3]*_t503;
  const double _t948 = _t503*_t802;
  const double _t949 = _hc4[3]*_t503;
  const double _t950 = _hc2[3]*_t503;
  const double _t951 = _t516*_t822;
  const double _t952 = _hc2[1]*_t516;
  const double _t953 = _hc4[1]*_t516;
  const double _t956 = _t394*_t802;
  const double _t957 = (0.245e3 / 0.18e2)*_t826;
  const double _t960 = _t381*_t523;
  const double _t961 = _hc1[2]*_t523;
  const double _t962 = _t421*_t958;
  const double _t963 = _hc4[2]*_t391;
  const double _t964 = _t421*_t523;
  const double _t965 = _hc4[2]*_t523;
  const double _t966 = _t217*_t510;
  const double _t967 = _hc2[2]*_t393;
  const double _t968 = _hc2[1]*_t418;
  const double _t969 = _hc2[2]*_t683;
  const double _t970 = _t381*_t684;
  const double _t972 = _hc5[0]*_t688;
  const double _t976 = _t219*_t358;
  const double _t977 = 0.3e1*_t976;
  const double _t984 = _t72*_t92;
  const double _t987 = _t227*gaa;
  const double _t989 = _hc2[0]*_t92;
  const double _t990 = _t440*_t989;
  const double _t992 = _t445*_t989;
  const double _t993 = _t334*_t989;
  const double _t994 = (0.35e2 / 0.9e1)*_t538;
  const double _t996 = _hc7[1]*_t67;
  const double _t997 = _t995*_t996*gaa;
  const double _t998 = (0.224e3 / 0.9e1)*_t213*_t540;
  const double _t999 = _hc2[1]*_t230;
  const double _t1000 = _hc2[2]*_t93;
  const double _t1001 = _t1000*_t394;
  const double _t1002 = (0.1e1 / 0.36e2)*_t101;
  const double _t1004 = _t409*_t858;
  const double _t1005 = _t111*_t985;
  const double _t1007 = _t33*_t985;
  const double _t1008 = _t54*_t985;
  const double _t1010 = _t1003*_t54;
  const double _t1011 = _hc1[0]*_t985;
  const double _t1016 = _hc1[0]*_t243;
  const double _t1026 = _hc2[0]*_t575;
  const double _t1029 = _t51*_t880;
  const double _t1031 = _t115*_t579;
  const double _t1032 = _t115*_t459;
  const double _t1033 = _t202*_t440;
  const double _t1034 = _t205*_t430;
  const double _t1035 = _t50*_t882;
  const double _t1036 = _t262*_t380;
  const double _t1038 = _t130*_t579;
  const double _t1039 = _hc5[1]*_t461;
  const double _t1044 = _t128*_t390;
  const double _t1045 = _t139*_t32;
  const double _t1046 = _t142*_t62;
  const double _t1047 = _hc7[9]*_t396;
  const double _t1049 = _t472*_t546;
  const double _t1052 = _t243*_t469;
  const double _t1055 = _t31*_t590;
  const double _t1057 = _hc5[2]*_t247;
  const double _t1059 = _hc3[0]*_t250;
  const double _t1060 = _t243*_t482;
  const double _t1061 = _hc8[5]*_t253;
  const double _t1062 = _t254*_t784;
  const double _t1063 = _hc3[0]*_t598;
  const double _t1064 = _t257*_t789;
  const double _t1066 = _hc3[0]*_t577;
  const double _t1067 = _t195*_t82;
  const double _t1071 = (0.14e2 / 0.9e1)*_t519;
  const double _t1072 = (0.980e3 / 0.81e2)*_t469;
  const double _t1073 = (0.224e3 / 0.27e2)*_t906;
  const double _t1076 = (0.19600e5 / 0.81e2)*_t482;
  const double _t1077 = _hc5[0]*_t193;
  const double _t1078 = _t415*_t607;
  const double _t1079 = (0.28e2 / 0.9e1)*_t490;
  const double _t1080 = (0.56e2 / 0.9e1)*_t496;
  const double _t1081 = _t62*_t82;
  const double _t1083 = (0.16e2 / 0.3e1)*_t505;
  const double _t1084 = (0.3920e4 / 0.81e2)*_t508;
  const double _t1085 = _t612*_t793;
  const double _t1086 = _hc1[3]*_t612;
  const double _t1087 = _t612*_t802;
  const double _t1088 = _hc4[3]*_t612;
  const double _t1089 = (0.56e2 / 0.9e1)*_t613;
  const double _t1091 = _t1090*_t421;
  const double _t1093 = _t618*_t822;
  const double _t1094 = _hc2[1]*_t618;
  const double _t1095 = _hc3[0]*_t1094;
  const double _t1096 = _hc4[1]*_t618;
  const double _t1098 = _t264*_t31;
  const double _t1101 = _hc1[2]*_t266;
  const double _t1102 = _hc5[0]*_t82;
  const double _t1103 = _hc4[2]*_t1102;
  const double _t1104 = _hc1[2]*_t620;
  const double _t1106 = _t421*_t620;
  const double _t1107 = _hc4[2]*_t620;
  const double _t1117 = _t1111*_t3*_t989;
  const double _t1118 = _hc7[1]*_t201;
  const double _t1119 = _t1118*_t995;
  const double _t1121 = _hc7[1]*_t1120;
  const double _t1122 = _t1121*_t67;
  const double _t1123 = (0.56e2 / 0.3e1)*_t213*_t626;
  const double _t1124 = _t540*_t543;
  const double _t1125 = _t1000*_t31*_t501;
  const double _t1126 = _hc2[2]*_t230;
  const double _t1133 = _t1129*_t858;
  const double _t1134 = _t1131*_t33;
  const double _t1135 = _t1131*_t54;
  const double _t1137 = _t54*_t648;
  const double _t1138 = _t2*_t734;
  const double _t1139 = _t2*_t736;
  const double _t1144 = (0.70e2 / 0.9e1)*_t33;
  const double _t1148 = _t246*_t455;
  const double _t1151 = _hc7[9]*_t51;
  const double _t1153 = _t205*_t440;
  const double _t1155 = (0.56e2 / 0.9e1)*_t906;
  const double _t1156 = (0.56e2 / 0.9e1)*_t910;
  const double _t1158 = _t667*_t793;
  const double _t1160 = _hc1[3]*_t667;
  const double _t1162 = _hc2[3]*_t667;
  const double _t1163 = _hc3[0]*_t584;
  const double _t1164 = _hc4[3]*_t667;
  const double _t1168 = _t157*_t630;
  const double _t1170 = _t31*_t670;
  const double _t1171 = _t593*_t674;
  const double _t1172 = _hc5[2]*_t676;
  const double _t1173 = (0.14e2 / 0.3e1)*_t597;
  const double _t1174 = _hc5[1]*_t679;
  const double _t1178 = _hc2[3]*_t612;
  const double _t1180 = _hc2[2]*_t264;
  const double _t1181 = _t381*_t696;
  const double _t1182 = _t421*_t696;
  const double _t1183 = _t699*_t822;
  const double _t1184 = _hc2[1]*_t699;
  const double _t1185 = _hc4[1]*_t699;
  const double _t1198 = _t1121*_t201;
  const double _t1199 = _t229*_t540;
  const double _t1200 = _hc7[1]*_t161;
  const double _t1206 = _t1203*_t54;
  const double _t1216 = _t1214*_t548;
  const double _t1217 = _t1214*_t301;
  const double _t1218 = _t1211*_t858;
  const double _t1219 = _t1214*_t33;
  const double _t1220 = _t1214*_t54;
  const double _t1224 = _t202*_t630;
  const double _t1225 = _t205*_t630;
  const double _t1227 = _t669*_t682;
  const double _t1228 = (0.14e2 / 0.9e1)*_t1098;
  const double _t1231 = (0.7e1 / 0.6e1)*_t243*_t593;
  const double _t1232 = (0.245e3 / 0.36e2)*_hc5[2]*_t246;
  const double _t1234 = (0.56e2 / 0.9e1)*_t211;
  const double _t1235 = (0.245e3 / 0.9e1)*_t249*_t390;
  const double _t1236 = (0.980e3 / 0.27e2)*_t1102;
  const double _t1238 = (0.28e2 / 0.3e1)*_t597;
  const double _t1239 = (0.490e3 / 0.9e1)*_hc5[1]*_t596;
  const double _t1256 = (0.28e2 / 0.3e1)*_t710;
  const double _t1257 = _t1118*_t1202;
  const double d4F_dna4 = 0.8e1*_t427 + _t71*my_piecewise3(_t29, 0, _hc6[0]*(_hc0[1]*_t770*_t771 + _hc0[2]*_t364*_t770 + _hc1[1]*_t418*_t797 + _hc2[1]*_hc3[0]*_t542*_t823 + _hc4[1]*_t805*_t823 + _hc4[3]*_t792*_t805 + (0.836920e6 / 0.2187e4)*_t103*_t716 - 0.6695360e7 / 0.2187e4*_t112*_t716 - 0.191296e6 / 0.729e3*_t114*_t716 - 0.501760e6 / 0.729e3*_t115*_t727 - 0.1792e4 / 0.27e2*_t115*_t809 - 0.3347680e7 / 0.2187e4*_t116*_t716 - 0.3136e4 / 0.27e2*_t119*_t397 + (0.13664e5 / 0.27e2)*_t124*_t716 - 0.1783600e7 / 0.2187e4*_t127*_t719 + (0.2508800e7 / 0.729e3)*_t130*_t727 + (0.8960e4 / 0.27e2)*_t130*_t809 + (0.16738400e8 / 0.2187e4)*_t133*_t716 + _t140*_t748 + _t140*_t753 - _t140*_t756 - _t149*_t340 + _t155*_t748 + _t155*_t753 - _t155*_t756 + (0.250880e6 / 0.729e3)*_t157*_t306 + (0.2508800e7 / 0.243e3)*_t157*_t335 - 0.1097600e7 / 0.243e3*_t157*_t755 + (0.548800e6 / 0.729e3)*_t158*_t328 + 0.6e1*_t171*_t502 + (0.956480e6 / 0.729e3)*_t259*_t716 + (0.219520e6 / 0.729e3)*_t289*_t713 - 0.62720e5 / 0.729e3*_t291*_t767 + (0.1024e4 / 0.27e2)*_t291*_t768 - 0.1024e4 / 0.3e1*_t291*_t773 - 0.3584e4 / 0.27e2*_t293*_t713 + (0.4096e4 / 0.9e1)*_t302*_t774 + (0.3584e4 / 0.3e1)*_t310*_t713 + (0.250880e6 / 0.81e2)*_t322*_t713 + (0.2240e4 / 0.27e2)*_t328*_t371 - 0.14336e5 / 0.729e3*_t33*_t730 - 0.8780800e7 / 0.243e3*_t334*_t718 - 0.10035200e8 / 0.729e3*_t334*_t728 + (0.4390400e7 / 0.243e3)*_t338*_t713 + _t350*_t67*_t810 + _t351*_t754 - _t355*_t759 + (0.28e2 / 0.9e1)*_t357*_t808 + (0.896e3 / 0.9e1)*_t363*_t749 + (0.439040e6 / 0.243e3)*_t365*_t749 - 0.896e3 / 0.3e1*_t374*_t749 + _t376*_t754 + _t382*_t791 + 0.32e2*_t384*_t829 - _t386*_t788 + _t386*_t806 + _t386*_t812 - _t389*_t790 + (0.7840e4 / 0.27e2)*_t391*_t832 + _t395*_t815 + _t399*_t779 + _t400*_t791 - _t402*_t788 + _t402*_t806 + _t402*_t812 - _t403*_t790 + _t418*_t64*_t835 + 0.4e1*_t418*_t833 + _t419*_t816 + (0.445900e6 / 0.2187e4)*_t42*_t719 + _t422*_t816 + (0.28e2 / 0.3e1)*_t423*_t510 - 0.1960e4 / 0.27e2*_t423*_t828 + _t425*_t816 - _t435*_t717 - _t438*_t717 - 0.878080e6 / 0.729e3*_t440*_t718 - 0.1003520e7 / 0.2187e4*_t440*_t728 - 0.14336e5 / 0.9e1*_t444*_t713 + (0.4390400e7 / 0.243e3)*_t445*_t718 - 0.7280e4 / 0.81e2*_t48*_t719 + _t500*_t830 - 0.101920e6 / 0.729e3*_t52*_t719 - 0.250880e6 / 0.2187e4*_t54*_t730 + _t542*_t792*_t802 - 0.50176e5 / 0.243e3*_t553*_t713 - 0.13664e5 / 0.81e2*_t559*_t715 + _t576*_t750 - _t595*_t769 + (0.219520e6 / 0.243e3)*_t599*_t749 + _t63*((0.6832e4 / 0.81e2)*_t136*_t715 + (0.6160e4 / 0.81e2)*_t295*_t59 + (0.3640e4 / 0.81e2)*_t60*_t616) + _t65*_t849 - 0.501760e6 / 0.81e2*_t653*_t713 + _t68*_t849 + (0.62720e5 / 0.2187e4)*_t720*_t722 - 0.1024e4 / 0.81e2*_t721*_t724 - 0.1003520e7 / 0.2187e4*_t722*_t726 + (0.4096e4 / 0.27e2)*_t722*_t731 + (0.20480e5 / 0.27e2)*_t722*_t734 + (0.1024e4 / 0.9e1)*_t722*_t736 + (0.5017600e7 / 0.729e3)*_t722*_t737 - 0.8192e4 / 0.9e1*_t722*_t744 - 0.286720e6 / 0.81e2*_t722*_t746 - 0.5017600e7 / 0.243e3*_t722*_t747 + (0.286720e6 / 0.729e3)*_t738*_t739 + (0.1003520e7 / 0.243e3)*_t738*_t741 + (0.71680e5 / 0.243e3)*_t738*_t742 + (0.5017600e7 / 0.2187e4)*_t739*_t740 + (0.17561600e8 / 0.729e3)*_t740*_t741 + (0.1254400e7 / 0.729e3)*_t740*_t742 + _t750*_t775 - _t751*_t752 - _t752*_t776 - _t757*_t758 + _t757*_t762 + _t760*_t761 + _t763*_t764 + _t763*_t765 + _t763*_t766 - _t777*_t778 - _t777*_t783 + _t779*_t780 - _t781*_t782 + _t781*_t799 - _t782*_t817 - _t785*_t786 - _t785*_t818 + _t786*_t807 - 0.1960e4 / 0.81e2*_t792*_t793 - _t794*_t795 - _t794*_t819 + _t796*_t797 + _t799*_t817 - _t800*_t801 + _t800*_t814 - _t801*_t820 - _t803*_t804 - _t803*_t821 + _t807*_t818 + _t814*_t820 + _t815*_t831 - 0.1960e4 / 0.81e2*_t822*_t823 + _t824*_t825 + _t824*_t827 + _t830*_t834 + _t849*_t89) + (0.1e1 / 0.216e3)*_hc6[4]*_t25*_t36*_t616/(M_PI * M_CBRTPI) + (0.40e2 / 0.81e2)*_t100*_t104*_t36 + (0.1e1 / 0.6e1)*_t101*_t172 + _t163*_t282*_t95 + _t172*_t38*_t61 - 0.1e1 / 0.9e1*_t283*_t69 - 0.56e2 / 0.27e2*_t284*_t69 - 0.4e1 / 0.9e1*_t286*_t69 + (0.140e3 / 0.81e2)*_t327*_t36*_t38 - 0.2e1 / 0.3e1*_t39*_t426);
  const double d4F_dna3_dgaa = 0.6e1*_t525 + _t71*my_piecewise3(_t29, 0, _hc6[0]*(_hc0[2]*_t303*_t459 + _hc1[1]*_t385*_t516 + 0.16e2*_hc1[2]*_t384*_t958 - _hc4[1]*_t418*_t489 - _hc4[3]*_t357*_t489 - _t110*_t369*_t942 - _t110*_t789*_t927 + (0.62720e5 / 0.243e3)*_t115*_t857 - _t125*_t925 - _t125*_t941 + (0.68600e5 / 0.729e3)*_t127*_t865 - 0.313600e6 / 0.243e3*_t130*_t857 - _t140*_t866 + _t140*_t871 - _t143*_t901 + _t145*_t975 + _t146*_t975 + (0.1225e4 / 0.27e2)*_t148*_t892 + (0.1715e4 / 0.81e2)*_t149*_t450 - _t155*_t866 + _t155*_t871 - 0.4900e4 / 0.27e2*_t157*_t433 - _t157*_t434*_t440 + (0.24500e5 / 0.27e2)*_t157*_t446 - 0.78400e5 / 0.27e2*_t157*_t913 - 0.6860e4 / 0.81e2*_t158*_t450 + _t171*_t977 + _t182*_t876 + _t182*_t923 - 0.17150e5 / 0.729e3*_t186*_t327 + _t188*_t349 - 0.560e3 / 0.9e1*_t189*_t491 + 0.4e1*_t192*_t795 + _t193*_t876 + _t193*_t923 + _t195*_t396*_t398 - _t197*_t329 + _t200*_t330 + _t202*_t307 + _t202*_t336 - _t202*_t341*_t343 + _t203*_t339 + _t205*_t308 + _t205*_t337 - _t205*_t341*_t345 + _t210*_t357*_t793 + _t210*_t418*_t822 + _t218*_t418 + (0.3920e4 / 0.243e3)*_t252*_t296 + _t263*_t350 - _t266*_t796 - 0.21560e5 / 0.243e3*_t289*_t850 - _t292*_t878 + (0.352e3 / 0.9e1)*_t293*_t850 + _t294*_t879 - _t296*_t298*_t675 + _t296*_t300*_t457 + _t296*_t316*_t883 + _t296*_t318*_t884 - _t296*_t332*_t465 - 0.58310e5 / 0.729e3*_t297 + (0.952e3 / 0.27e2)*_t299 + _t304*_t880 - 0.352e3*_t310*_t850 - _t311*_t881 + _t314*_t882 + (0.466480e6 / 0.729e3)*_t315 + (0.13328e5 / 0.243e3)*_t317 + (0.233240e6 / 0.729e3)*_t319 - 0.24640e5 / 0.27e2*_t322*_t850 - _t323*_t885 - _t324*_t886 - _t324*_t887 - _t326*_t863 - 0.952e3 / 0.9e1*_t331 + (0.862400e6 / 0.81e2)*_t334*_t854 + (0.17920e5 / 0.81e2)*_t334*_t859 - _t338*_t863 + _t340*_t466 - 0.66640e5 / 0.243e3*_t342 - 0.1166200e7 / 0.729e3*_t344 - _t347*_t869 - _t347*_t896 - _t351*_t875 - _t352*_t873 + _t353*_t869 + _t353*_t896 - _t354*_t877 - _t357*_t802*_t83 + _t362*_t492 + _t362*_t940 - _t363*_t443 - 0.9800e4 / 0.27e2*_t364*_t893 + _t370*_t493 + _t370*_t504 - 0.28e2 / 0.3e1*_t371*_t450 - _t372*_t928 - _t372*_t943 + 0.60e2*_t373*_t899 + _t375*_t929 + _t375*_t944 - _t376*_t875 - _t377*_t930 - _t377*_t945 - _t379*_t946 - _t379*_t951 - _t379*_t960 - _t382*_t916 + _t383*_t903 - _t383*_t914 + _t385*_t947 + _t385*_t961 - _t386*_t917 + _t386*_t922 - _t386*_t924 + _t387*_t874 + _t387*_t891 + _t387*_t948 + _t387*_t964 + _t388*_t952 + _t389*_t909 + _t389*_t912 - _t389*_t918 + _t392*_t949 + _t392*_t953 + _t392*_t965 + _t393*_t950 + _t393*_t952 + _t394*_t452*_t67 - _t395*_t687 + _t398*_t51*_t962 - _t399*_t900 - _t400*_t916 - _t401*_t914 - _t402*_t917 + _t402*_t922 - _t402*_t924 + _t403*_t912 - _t403*_t918 + _t404*_t908 - _t418*_t602 + _t419*_t973 + _t420*_t516 + _t422*_t973 + _t422*_t974 + _t423*_t969 + _t423*_t970 + _t425*_t973 + _t425*_t974 + (0.1960e4 / 0.81e2)*_t430*_t767 - 0.32e2 / 0.3e1*_t430*_t768 + 0.96e2*_t430*_t773 - 0.128e3*_t430*_t904 + _t435*_t853 + _t438*_t853 + (0.86240e5 / 0.243e3)*_t440*_t854 + (0.1792e4 / 0.243e3)*_t440*_t859 + (0.1408e4 / 0.3e1)*_t444*_t850 - 0.8960e4 / 0.81e2*_t445*_t859 + _t463*_t769 - _t468*_t888 - _t468*_t889 + _t468*_t890 - 0.392e3 / 0.27e2*_t472*_t893 + _t487*_t915 + _t487*_t968 - _t488*_t968 + _t496*_t932 + _t496*_t934 - _t497*_t888 - _t497*_t889 + _t497*_t890 - _t498*_t926 + _t502*_t954 - _t507*_t888 - _t507*_t889 + _t507*_t890 - _t508*_t926 + (0.3920e4 / 0.243e3)*_t52*_t865 + _t523*_t967 + (0.4928e4 / 0.81e2)*_t553*_t850 + _t604*_t931 + _t613*_t932 + _t613*_t934 + _t63*(-0.140e3 / 0.27e2*_t327*_t76 - 0.476e3 / 0.27e2*_t348) + (0.3136e4 / 0.81e2)*_t635*_t850 + (0.14e2 / 0.3e1)*_t64*_t966 + _t65*_t983 + (0.49280e5 / 0.27e2)*_t653*_t850 - 0.15680e5 / 0.81e2*_t656*_t850 + _t68*_t983 - _t687*_t831 + (0.128e3 / 0.27e2)*_t724*_t851 + _t726*_t856 + (0.1792e4 / 0.243e3)*_t729*_t861 + (0.31360e5 / 0.729e3)*_t729*_t862 - 0.512e3 / 0.9e1*_t731*_t855 - 0.2560e4 / 0.9e1*_t734*_t855 - 0.128e3 / 0.3e1*_t736*_t855 - 0.627200e6 / 0.243e3*_t737*_t855 - 0.35840e5 / 0.243e3*_t739*_t861 - 0.627200e6 / 0.729e3*_t739*_t862 - 0.125440e6 / 0.81e2*_t741*_t861 - 0.2195200e7 / 0.243e3*_t741*_t862 - 0.8960e4 / 0.81e2*_t742*_t861 - 0.156800e6 / 0.243e3*_t742*_t862 + (0.1024e4 / 0.3e1)*_t744*_t855 + (0.35840e5 / 0.27e2)*_t746*_t855 + (0.627200e6 / 0.81e2)*_t747*_t855 - _t760*_t83 + _t764*_t939 + _t765*_t939 + _t766*_t939 + _t778*_t905 + _t783*_t905 - _t828*_t959 - _t829*_t971 - _t832*_t972 - 0.7840e4 / 0.729e3*_t851*_t852 + (0.1254400e7 / 0.243e3)*_t855*_t864 + _t856*_t860 - _t867*_t868 + _t867*_t870 - _t867*_t872 - _t868*_t898 + _t870*_t898 - _t872*_t898 + _t89*_t983 - _t894*_t895 - _t894*_t897 + _t902*_t935 + _t906*_t907 + _t906*_t936 + _t907*_t910 + _t907*_t919 + _t910*_t936 + _t919*_t936 + _t920*_t921 + _t920*_t938 + _t931*_t942 + _t935*_t937 + _t955*_t956 + _t955*_t957 + _t956*_t978 + _t957*_t978 + (0.3920e4 / 0.27e2)*_t958*_t963) + (0.2e1 / 0.3e1)*_hc6[1]*_t220*_t25*_t26*_t43 + (0.1e1 / 0.12e2)*_hc6[2]*_t15*_t220*_t58*_t98 - _t283*_t429 - _t285*_t90 - _t287*_t90 - _t288*_t524);
  const double d4F_dna3_dta = 0.6e1*_t545 + _t71*my_piecewise3(_t29, 0, _hc6[0]*(_t1001*_t423 - 0.3080e4 / 0.243e3*_t104*_t984 + (0.280e3 / 0.27e2)*_t208*_t527 + _t230*_t915 + (0.66080e5 / 0.243e3)*_t277*_t430 - _t386*_t994 - _t402*_t994 + _t418*_t999 - 0.3808e4 / 0.27e2*_t529*_t541 - _t758*_t997 + _t762*_t997 + _t800*_t998 + _t820*_t998 + (0.3584e4 / 0.27e2)*_t986*_t987 - 0.17920e5 / 0.27e2*_t987*_t988 + (0.3584e4 / 0.243e3)*_t990*_t991 - 0.17920e5 / 0.81e2*_t991*_t992 + (0.35840e5 / 0.81e2)*_t991*_t993) + (0.2e1 / 0.3e1)*_hc6[1]*_t231*_t25*_t26*_t43 + (0.1e1 / 0.12e2)*_hc6[2]*_t15*_t231*_t58*_t98 - 0.196e3 / 0.243e3*_t163*_t224 - 0.7e1 / 0.324e3*_t282*_t295*_t984 - _t288*_t544 - 0.14e2 / 0.81e2*_t526*_t616);
  const double d4F_dna2_dgaa2 = 0.4e1*_t622 + _t71*my_piecewise3(_t29, 0, _hc6[0]*(_hc0[1]*_t1024*_t472 - 0.78400e5 / 0.27e2*_hc0[2]*_t1008*_t745 + _hc1[1]*_t506*_t618 + _hc1[2]*_t1090*_t797 + _hc2[2]*_t1098*_t501*_t64 + _hc2[2]*_t523*_t601 - _hc3[0]*_t268*_t952 - _hc5[3]*_t470*_t546 + (0.4655e4 / 0.243e3)*_t1003*_t289 - 0.76e2 / 0.9e1*_t1003*_t293 + 0.76e2*_t1003*_t310 + (0.5320e4 / 0.27e2)*_t1003*_t322 + (0.93100e5 / 0.81e2)*_t1003*_t338 - 0.304e3 / 0.3e1*_t1003*_t444 - 0.392e3 / 0.81e2*_t1003*_t549 - 0.1064e4 / 0.81e2*_t1003*_t553 - 0.1456e4 / 0.81e2*_t1003*_t635 - 0.10640e5 / 0.27e2*_t1003*_t653 + (0.7280e4 / 0.81e2)*_t1003*_t656 + _t1004*_t1012 - _t1004*_t441 - _t1004*_t449 - _t1005*_t1006 - _t1005*_t1013 - _t1006*_t1034 - 0.224e3 / 0.81e2*_t1007*_t729 + (0.4480e4 / 0.81e2)*_t1007*_t739 + (0.15680e5 / 0.27e2)*_t1007*_t741 + (0.1120e4 / 0.27e2)*_t1007*_t742 - 0.3920e4 / 0.243e3*_t1008*_t729 + (0.78400e5 / 0.243e3)*_t1008*_t739 + (0.274400e6 / 0.81e2)*_t1008*_t741 + (0.19600e5 / 0.81e2)*_t1008*_t742 - _t1009*_t435 - _t1009*_t438 - 0.186200e6 / 0.81e2*_t1010*_t334 - 0.18620e5 / 0.243e3*_t1010*_t440 + (0.93100e5 / 0.81e2)*_t1010*_t445 + (0.320e3 / 0.3e1)*_t1011*_t733 - 0.128e3*_t1011*_t743 - _t1013*_t1034 + (0.196e3 / 0.81e2)*_t1014*_t563 + (0.3430e4 / 0.243e3)*_t1014*_t564 - 0.6860e4 / 0.243e3*_t1015*_t112 - 0.196e3 / 0.81e2*_t1015*_t114 + _t1016*_t811*_t899 + _t1017*_t455 + _t1017*_t468 + _t1017*_t497 + _t1017*_t507 - _t1018*_t455 - _t1018*_t468 - _t1018*_t497 - _t1018*_t507 - _t1019*_t751 - _t1019*_t776 + _t1020*_t140 + _t1020*_t155 + _t1021*_t455 + _t1021*_t468 + _t1021*_t497 + _t1021*_t507 - 0.980e3 / 0.81e2*_t1022*_t158 - _t1023*_t351 - _t1023*_t376 + _t1025*_t140 + _t1025*_t155 + _t1026*_t142 - _t1027*_t140 - _t1027*_t155 - _t1028*_t1029 - _t1028*_t1032 - _t1030*_t1031 - _t1030*_t1033 + (0.78400e5 / 0.81e2)*_t1034*_t445 - 0.256e3 / 0.3e1*_t1035*_t430 + _t1036*_t456 - _t1037*_t1078 - _t1037*_t415*_t581 + (0.4480e4 / 0.81e2)*_t1038*_t430 - _t1039*_t587 - _t1039*_t610 - _t1040*_t689 - _t1040*_t694 - _t1041*_t581 - _t1041*_t607 + _t1042*_t581 + _t1042*_t607 - _t1043*_t586 - _t1043*_t609 - _t1044*_t587 - _t1044*_t610 + _t1045*_t585 + _t1045*_t608 + _t1046*_t585 + _t1046*_t608 + (0.112e3 / 0.27e2)*_t1047*_t546 + _t1048*_t895 + _t1048*_t897 + _t1049*_t1050 - _t1049*_t1054 - _t1051*_t778 - _t1051*_t783 - 0.245e3 / 0.81e2*_t1052*_t148 + _t1053*_t174*_t363 - _t1055*_t386 - _t1055*_t402 - 0.4e1*_t1056*_t151 + _t1057*_t399 + _t1057*_t780 - _t1058*_t383 - _t1058*_t401 + _t1059*_t800 + _t1059*_t820 + (0.1715e4 / 0.486e3)*_t106*_t243 - 0.4900e4 / 0.81e2*_t1060*_t156 - _t1061*_t800 - _t1061*_t820 - _t1062*_t389 - _t1062*_t403 - _t1063*_t386 - _t1063*_t402 - _t1064*_t389 - _t1064*_t403 + _t1065*_t383 + _t1065*_t401 + _t1066*_t386 + _t1066*_t402 - 0.56e2 / 0.9e1*_t1067*_t67 - _t1068*_t161*_t62 + (0.70e2 / 0.9e1)*_t1069*_t491 + _t1070*_t1071 + _t1070*_t517 + _t1070*_t521 + _t1071*_t1109 - _t1072*_t492 - _t1072*_t940 + _t1073*_t496 + _t1073*_t613 - _t1074*_t494 - _t1074*_t505 - _t1075*_t493 - _t1075*_t504 - _t1076*_t498 - _t1076*_t508 + _t1077*_t1084 + _t1077*_t499 + _t1079*_t496 + _t1079*_t613 - _t108*_t703 - _t1080*_t1081 - _t1081*_t1089 + _t1082*_t764 + _t1082*_t765 + _t1082*_t766 + _t1083*_t902 + _t1083*_t937 + _t1084*_t911 - _t1085*_t150 + _t1086*_t506 + _t1087*_t142 + _t1088*_t509 - 0.1960e4 / 0.81e2*_t1090*_t828 + (0.7840e4 / 0.81e2)*_t1090*_t963 + _t1091*_t761 + _t1092*_t359 + _t1092*_t360 - _t1093*_t150 + _t1095*_t142 + _t1096*_t509 + _t1097*_t359 + _t1097*_t360 + _t1099*_t381*_t958 - _t1100*_t1101*_t64 + _t1100*_t976 - _t1103*_t959 + _t1104*_t506 + _t1105*_t500 + _t1105*_t834 + _t1106*_t142 + _t1107*_t509 + _t1108*_t145 + _t1108*_t146 + _t1109*_t521 + _t1110*_t802*_t810 + (0.490e3 / 0.27e2)*_t1110*_t826 + _t1116*_t65 + _t1116*_t68 + _t1116*_t89 - 0.1715e4 / 0.486e3*_t118*_t556 + _t120*_t580 + _t120*_t606 + _t132*_t586 + _t132*_t609 + _t149*_t187*_t272 - _t150*_t381*_t620 + _t157*_t182*_t567 + (0.1960e4 / 0.81e2)*_t157*_t554 + (0.19600e5 / 0.27e2)*_t157*_t560 + _t161*_t249*_t933 + _t161*_t31*_t575 + _t171*_t611 + _t171*_t619 + _t177*_t243*_t364*_t56 + _t195*_t201*_t761 + (0.2450e4 / 0.81e2)*_t196*_t892 + (0.3430e4 / 0.243e3)*_t197*_t450 - 0.56e2 / 0.9e1*_t200*_t450 - 0.560e3 / 0.27e2*_t202*_t433 + (0.2800e4 / 0.27e2)*_t202*_t446 - 0.8960e4 / 0.27e2*_t202*_t913 - 0.784e3 / 0.81e2*_t203*_t450 + (0.49000e5 / 0.81e2)*_t205*_t446 - 0.196e3 / 0.81e2*_t243*_t431 + (0.17150e5 / 0.243e3)*_t243*_t448 + _t250*_t355 + _t251*_t804 + _t251*_t821 + _t265*_t946 + _t265*_t951 + _t265*_t960 - _t267*_t947 - _t267*_t961 - _t268*_t874 - _t268*_t891 - _t268*_t948 - _t268*_t964 - _t272*_t371*_t61 + _t274*_t502 - 0.7840e4 / 0.81e2*_t301*_t986 + (0.39200e5 / 0.81e2)*_t301*_t988 + _t31*_t452*_t589 + _t354*_t577 - _t354*_t598 - _t382*_t591 + _t386*_t594 - _t400*_t591 + _t402*_t594 + (0.3920e4 / 0.243e3)*_t430*_t878 - 0.64e2 / 0.9e1*_t430*_t879 + 0.64e2*_t430*_t881 + (0.4480e4 / 0.27e2)*_t430*_t885 + (0.78400e5 / 0.81e2)*_t430*_t887 - _t432*_t463 - 0.3430e4 / 0.243e3*_t433*_t570 + _t447*_t567 - 0.13720e5 / 0.243e3*_t450*_t466 + _t451*_t557 + _t453*_t554 + _t456*_t605 - 0.40e2 / 0.3e1*_t458 - 0.19600e5 / 0.81e2*_t459*_t893 - _t460*_t725*_t985 - _t462*_t586 - _t462*_t609 + 0.40e2*_t464*_t899 + _t467*_t689 + _t467*_t694 + _t484*_t554 + _t495*_t902 + _t495*_t937 + _t499*_t911 + (0.7840e4 / 0.81e2)*_t508*_t908 + _t511*_t620 - _t516*_t603 + _t516*_t615 + _t518*_t618 + _t521*_t618*_t64 + (0.8e1 / 0.3e1)*_t546*_t768 - 0.24e2*_t546*_t773 + 0.32e2*_t546*_t904 - 0.224e3 / 0.81e2*_t548*_t986 + (0.1120e4 / 0.81e2)*_t548*_t988 - 0.784e3 / 0.81e2*_t579*_t893 + _t592*_t795 + _t592*_t819 + _t600*_t921 + _t600*_t938 + _t601*_t950 + _t601*_t952 + (0.14e2 / 0.9e1)*_t612*_t808 - _t614*_t949 - _t614*_t953 - _t614*_t965 + _t63*(-0.7e1 / 0.9e1*_t118*_t235 + _t137*_t255) + (0.980e3 / 0.243e3)*_t720*_t985 - 0.16e2 / 0.9e1*_t723*_t985 + (0.64e2 / 0.3e1)*_t731*_t985 + 0.16e2*_t736*_t985 + (0.78400e5 / 0.81e2)*_t737*_t985 - 0.4480e4 / 0.9e1*_t746*_t985 - 0.56e2 / 0.9e1*_t82*_t962 + (0.28e2 / 0.9e1)*_t88*_t966 + _t908*_t927) + _t1002*_t275 - _t102*_t621 + _t275*_t428);
  const double d4F_dna2_dgaa_dta = 0.4e1*_t629 + _t71*my_piecewise3(_t29, 0, _hc6[0]*(_t1012*_t1117 + _t1050*_t1122 - _t1054*_t1122 - _t1117*_t441 - _t1117*_t449 - _t1119*_t115*_t534 + _t1119*_t130*_t536 + _t1123*_t396 + _t1124*_t496 + _t1124*_t613 + _t1125*_t64 + _t1126*_t523 + _t230*_t950 + _t230*_t952 - 0.112e3 / 0.3e1*_t277*_t546 - _t496*_t539 + _t528*_t668 - _t530*_t625 - 0.2800e4 / 0.81e2*_t533 + (0.14000e5 / 0.81e2)*_t535 - _t539*_t613 - _t627*_t800 - _t627*_t820) + _t1002*_t280 - _t102*_t628 + _t280*_t428);
  const double d4F_dna2_dta2 = 0;
  const double d4F_dna_dgaa3 = _t701 + _t71*my_piecewise3(_t29, 0, _hc6[0]*(_hc1[1]*_t583*_t699 + _hc1[2]*_t385*_t696 + _hc4[2]*_t392*_t696 + 0.48e2*_t1016*_t743*_t995 - _t1019*_t1038 + (0.245e3 / 0.54e2)*_t1022*_t197 - 0.2e1*_t1022*_t200 - 0.28e2 / 0.9e1*_t1022*_t203 - 0.490e3 / 0.27e2*_t1022*_t466 - _t1026*_t687 + _t1029*_t1152 + (0.112e3 / 0.9e1)*_t1031*_t546 + _t1032*_t1152 + 0.48e2*_t1035*_t546 - _t1047*_t633 - 0.245e3 / 0.54e2*_t1052*_t196 - 0.6e1*_t1056*_t198 - 0.2450e4 / 0.27e2*_t1060*_t204 - 0.28e2 / 0.3e1*_t1067*_t201 + _t1085*_t684 - _t1086*_t971 - _t1087*_t687 - _t1088*_t972 - 0.6e1*_t1090*_t1101 - 0.490e3 / 0.9e1*_t1090*_t1103 + _t1090*_t1180*_t394 + (0.245e3 / 0.18e2)*_t1090*_t381*_t79 - 0.28e2 / 0.3e1*_t1091*_t82 + _t1093*_t684 + _t1094*_t683 - _t1095*_t687 - _t1096*_t972 - _t1104*_t971 - _t1106*_t687 - _t1107*_t972 + _t1127*_t240 + (0.245e3 / 0.27e2)*_t1128*_t127 + (0.14e2 / 0.9e1)*_t1128*_t52 - _t1128*_t80 - 0.40e2*_t1129*_t1138 - 0.6e1*_t1129*_t1139 + (0.2e1 / 0.3e1)*_t1129*_t724 + _t1130*_t175 + _t1131*_t485*_t725 - 0.8e1*_t1131*_t731 - 0.9800e4 / 0.27e2*_t1131*_t737 + (0.560e3 / 0.3e1)*_t1131*_t746 + (0.9800e4 / 0.9e1)*_t1131*_t747 + (0.1960e4 / 0.81e2)*_t1131*_t860 + (0.19600e5 / 0.27e2)*_t1131*_t864 + (0.980e3 / 0.27e2)*_t1132*_t301 + (0.28e2 / 0.9e1)*_t1132*_t548 - _t1133*_t1141 + _t1133*_t1142 + (0.28e2 / 0.9e1)*_t1133*_t440 + (0.28e2 / 0.27e2)*_t1134*_t729 - 0.560e3 / 0.27e2*_t1134*_t739 - 0.1960e4 / 0.9e1*_t1134*_t741 - 0.140e3 / 0.9e1*_t1134*_t742 + (0.490e3 / 0.81e2)*_t1135*_t729 - 0.9800e4 / 0.81e2*_t1135*_t739 - 0.34300e5 / 0.27e2*_t1135*_t741 - 0.2450e4 / 0.27e2*_t1135*_t742 - _t1136*_t565 - _t1136*_t569 - 0.245e3 / 0.27e2*_t1137*_t182 + (0.1225e4 / 0.27e2)*_t1137*_t189 + _t1140*_t185 - 0.4900e4 / 0.27e2*_t1143*_t301 - 0.140e3 / 0.9e1*_t1143*_t548 + _t1144*_t189*_t648 - _t1146*_t140 - _t1146*_t155 - _t1147*_t140 - _t1147*_t155 - _t1148*_t680 + _t1148*_t690 - _t1149*_t351 - _t1149*_t376 - _t115*_t472*_t633 - _t1150*_t140 - _t1150*_t155 + _t1151*_t546*_t708 + _t1153*_t550 - _t1154*_t886 - _t1154*_t887 + _t1155*_t585 + _t1155*_t608 + _t1156*_t585 + _t1156*_t608 + _t1157*_t182*_t202 + _t1157*_t473*_t579 - _t1158*_t45 + _t1159*_t581 + _t1159*_t607 + _t1160*_t583 + _t1161*_t586 + _t1161*_t609 + _t1162*_t1163 + _t1162*_t207 + _t1163*_t1184 + _t1164*_t588 + _t1165*_t468 + _t1165*_t497 + _t1165*_t507 - _t1166*_t468 - _t1166*_t497 - _t1166*_t507 + _t1167*_t468 + _t1167*_t497 + _t1167*_t507 - _t1168*_t638 - _t1168*_t655 - _t1169*_t158 - _t1170*_t496 - _t1170*_t613 + _t1171*_t496 + _t1171*_t613 + _t1172*_t492 + _t1172*_t940 - _t1173*_t496 - _t1173*_t613 - _t1174*_t498 - _t1174*_t508 - _t1176*_t604 - _t1176*_t942 + _t1177*_t764 + _t1177*_t765 + _t1177*_t766 + _t1178*_t683 + _t1179*_t956 + _t1179*_t957 - _t1181*_t379 + _t1182*_t387 - _t1183*_t45 + _t1184*_t207 + _t1185*_t588 + _t1186*_t422 + _t1186*_t425 + _t1187*_t422 + _t1187*_t425 + _t1188*_t956 + _t1188*_t957 + _t1189*_t145 + _t1189*_t146 + _t1193*_t65 + _t1193*_t68 + _t1193*_t89 - _t130*_t157*_t666 + _t130*_t472*_t641 + _t149*_t2*_t645 + _t174*_t457*_t571 - _t176*_t648 + (0.490e3 / 0.27e2)*_t182*_t205*_t243 - _t2*_t371*_t646 + _t201*_t394*_t575 + (0.56e2 / 0.9e1)*_t202*_t554 + (0.560e3 / 0.3e1)*_t202*_t560 - 0.140e3 / 0.9e1*_t202*_t572 + (0.9800e4 / 0.9e1)*_t205*_t560 + (0.7e1 / 0.24e2)*_t208*_t644*_t75 + (0.980e3 / 0.27e2)*_t243*_t459*_t473 - _t258*_t925 - _t258*_t941 - _t262*_t901 + _t274*_t977 + _t363*_t652 + _t365*_t661 - _t374*_t664 + _t472*_t51*_t660 - 0.245e3 / 0.27e2*_t480*_t605 - _t493*_t671 - _t504*_t671 - _t512*_t558*_t852 - 0.245e3 / 0.27e2*_t546*_t878 + 0.4e1*_t546*_t879 - 0.36e2*_t546*_t881 - 0.280e3 / 0.3e1*_t546*_t885 - 0.490e3 / 0.27e2*_t568*_t648 + _t576*_t662 - _t580*_t916 + _t581*_t903 - _t581*_t914 - _t585*_t917 + _t585*_t922 - _t585*_t924 + _t587*_t909 + _t587*_t912 - _t587*_t918 - _t593*_t649*_t67 - _t595*_t651 + _t599*_t663 + _t604*_t692 - _t605*_t900 + _t607*_t903 - _t607*_t914 - _t608*_t917 + _t608*_t922 - _t608*_t924 + _t610*_t909 + _t610*_t912 - _t610*_t918 + _t611*_t954 - _t618*_t693 + _t618*_t695 + _t619*_t954 + _t620*_t969 + _t620*_t970 + _t63*(-0.1e1 / 0.2e1*_t1127*_t75 + _t1145*_t573) + _t631*_t767 - _t632*_t768 - _t634*_t895 - _t634*_t897 + _t639*_t773 - _t640*_t904 + _t641*_t751 + _t641*_t776 + _t657*_t778 + _t657*_t783 + _t662*_t775 + _t672*_t928 + _t672*_t943 + _t677*_t873 + _t678*_t930 + _t678*_t945 + _t686*_t929 + _t686*_t944 + _t689*_t920 + _t692*_t942 + _t694*_t920 + _t696*_t967 + _t699*_t833) - _t40*_t700);
  const double d4F_dna_dgaa2_dta = _t71*my_piecewise3(_t29, 0, _hc6[0]*(_t1050*_t1198 - _t1054*_t1198 - _t1080*_t710 - _t1089*_t710 + _t1123*_t201*_t51 + _t1125*_t88 + _t1126*_t620 + _t1178*_t230 - _t1194*_t1200*_t1202 + _t1195*_t623 + (0.56e2 / 0.27e2)*_t1196*_t990 - 0.280e3 / 0.9e1*_t1196*_t992 + (0.560e3 / 0.9e1)*_t1196*_t993 - _t1197*_t623 + _t1199*_t585 + _t1199*_t608 + _t1200*_t1201 + _t1202*_t707*_t996 - 0.14e2 / 0.3e1*_t277*_t630 - _t585*_t624 - _t608*_t624 + _t618*_t999) - _t40*_t711) + _t712;
  const double d4F_dna_dgaa_dta2 = 0;
  const double d4F_dna_dta3 = 0;
  const double d4F_dgaa4 = _t71*my_piecewise3(_t29, 0, _hc6[0]*(-_t1029*_t1223 + (0.1225e4 / 0.288e3)*_t103*_t1213 - _t1031*_t1222 - _t1032*_t1223 - 0.28e2 / 0.9e1*_t1033*_t630 - 0.24e2*_t1035*_t630 + _t1036*_t1232 + (0.140e3 / 0.3e1)*_t1038*_t630 - 0.15e2 / 0.8e1*_t107*_t1213 - 0.3e1*_t1078*_t246 + _t1099*_t1158 + _t1099*_t1183 - 0.12e2*_t1101*_t696 - 0.980e3 / 0.9e1*_t1103*_t696 - 0.1225e4 / 0.36e2*_t112*_t1213 - _t1120*_t1130*_t54*_t729 + _t1120*_t1140*_t731 + 0.15e2*_t1138*_t1211 + (0.9e1 / 0.4e1)*_t1139*_t1211 - 0.35e2 / 0.12e2*_t114*_t1213 + _t1141*_t1224 - _t1142*_t1224 + _t1144*_t1214*_t739 - _t1151*_t1222*_t201 - 0.490e3 / 0.27e2*_t1153*_t630 - 0.1225e4 / 0.72e2*_t116*_t1213 - 0.4e1*_t1160*_t266 + _t1162*_t1228 - _t1162*_t1234 - _t1164*_t1236 + _t1169*_t197 - _t1175*_t1217 + _t1180*_t696*_t811 + (0.245e3 / 0.9e1)*_t1181*_t79 - 0.56e2 / 0.3e1*_t1182*_t82 + _t1184*_t1228 - _t1184*_t1234 - _t1185*_t1236 - 0.245e3 / 0.72e2*_t1203*_t289 + (0.3e1 / 0.2e1)*_t1203*_t293 - 0.27e2 / 0.2e1*_t1203*_t310 + 0.18e2*_t1203*_t444 + (0.7e1 / 0.3e1)*_t1203*_t553 + 0.70e2*_t1203*_t653 + _t1204*_t549 + _t1204*_t635 + _t1205*_t435 + _t1205*_t438 + (0.1225e4 / 0.3e1)*_t1206*_t334 + (0.245e3 / 0.18e2)*_t1206*_t440 - _t1207*_t322 - _t1207*_t656 - _t1208*_t326 - _t1208*_t338 - 0.35e2 / 0.48e2*_t1209*_t643 - 0.1225e4 / 0.288e3*_t1210*_t237 + (0.15e2 / 0.8e1)*_t1210*_t240 + (0.35e2 / 0.12e2)*_t1210*_t563 + (0.1225e4 / 0.72e2)*_t1210*_t564 - 0.1e1 / 0.4e1*_t1211*_t724 + (0.245e3 / 0.432e3)*_t1211*_t852 + (0.35e2 / 0.48e2)*_t1212*_t242 + (0.45e2 / 0.8e1)*_t1213*_t124 + (0.6125e4 / 0.72e2)*_t1213*_t133 - 0.35e2 / 0.6e1*_t1213*_t252 + (0.175e3 / 0.12e2)*_t1213*_t259 + (0.1225e4 / 0.9e1)*_t1214*_t737 - 0.18e2*_t1214*_t744 - 0.70e2*_t1214*_t746 - 0.1225e4 / 0.3e1*_t1214*_t747 - 0.2450e4 / 0.9e1*_t1214*_t864 - _t1215*_t726 - _t1215*_t860 - _t1216*_t680 + _t1216*_t690 + _t1217*_t691 - 0.140e3 / 0.3e1*_t1218*_t334 - 0.14e2 / 0.9e1*_t1218*_t440 + (0.70e2 / 0.3e1)*_t1218*_t445 - 0.7e1 / 0.18e2*_t1219*_t729 + (0.245e3 / 0.3e1)*_t1219*_t741 + (0.35e2 / 0.6e1)*_t1219*_t742 + (0.1225e4 / 0.27e2)*_t1220*_t739 + (0.8575e4 / 0.18e2)*_t1220*_t741 + (0.1225e4 / 0.36e2)*_t1220*_t742 + _t1221*_t764 + _t1221*_t765 + _t1221*_t766 - 0.4900e4 / 0.9e1*_t1225*_t334 + (0.2450e4 / 0.9e1)*_t1225*_t445 - 0.3e1*_t1226*_t200 - 0.14e2 / 0.3e1*_t1226*_t203 - 0.245e3 / 0.9e1*_t1226*_t466 - _t1227*_t585 - _t1227*_t608 - _t1229*_t580 - _t1229*_t606 + 0.3e1*_t1230*_t607 + _t1230*_t685 + _t1231*_t585 + _t1231*_t608 + _t1232*_t605 + _t1233*_t586 + _t1233*_t609 + _t1235*_t587 + _t1235*_t610 - 0.70e2 / 0.3e1*_t1237*_t202 - 0.1225e4 / 0.9e1*_t1237*_t205 - _t1238*_t585 - _t1238*_t608 - _t1239*_t587 - _t1239*_t610 - _t1240*_t586 - _t1240*_t609 - _t1241*_t689 - _t1241*_t694 + _t1242*_t581 + _t1242*_t607 + _t1243*_t586 + _t1243*_t609 + _t1244*_t689 + _t1244*_t694 + _t1245*_t419 + _t1245*_t422 + _t1245*_t425 + _t1246*_t825 + _t1246*_t827 + _t1247*_t218 - _t1247*_t602 + _t1248*_t421*_t810 + _t1248*_t835 + _t1254*_t65 + _t1254*_t68 + _t1254*_t89 - _t246*_t415*_t685 + 0.6e1*_t274*_t611 + 0.3e1*_t457*_t650 + (0.245e3 / 0.9e1)*_t463*_t650 - 0.9e1*_t465*_t650 + (0.28e2 / 0.3e1)*_t51*_t579*_t650 + (0.245e3 / 0.54e2)*_t630*_t878 - 0.2e1*_t630*_t879 + 0.18e2*_t630*_t881 + (0.2450e4 / 0.9e1)*_t630*_t887 - 0.7e1 / 0.6e1*_t648*_t673 + (0.490e3 / 0.9e1)*_t650*_t883 + (0.14e2 / 0.3e1)*_t650*_t884 + _t658*_t668*_t75 - _t663*_t675));
  const double d4F_dgaa3_dta = _t71*my_piecewise3(_t29, 0, _hc6[0]*(_t1001*_t696 + (0.14e2 / 0.3e1)*_t1118*_t1201 + _t1162*_t230 + _t1184*_t230 - _t1195*_t1257 + _t1197*_t1257 - 0.7e1 / 0.9e1*_t1255*_t990 + (0.35e2 / 0.3e1)*_t1255*_t992 - 0.70e2 / 0.3e1*_t1255*_t993 - _t1256*_t585 - _t1256*_t608 - 0.7e1 / 0.3e1*_t642*_t702 - _t648*_t690*_t704 + (0.7e1 / 0.3e1)*_t648*_t705));
  const double d4F_dgaa2_dta2 = 0;
  const double d4F_dgaa_dta3 = 0;
  const double d4F_dta4 = 0;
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
  const double _t20 = (0.1e1 / (_t11));
  const double _t21 = (0.1e1 / (_t10));
  const double _t22 = _t16*_t21;
  const double _t23 = _t20*_t22;
  const double _t24 = (0.1e1 / 0.6e1)*_t23;
  const double _t26 = 0.1e1 - p->zeta_threshold;
  const double _t29 = POW_1_3(p->zeta_threshold) - 0.1e1;
  const double _t31 = p->zeta_threshold - 0.1e1;
  const double _t38 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t39 = POW_1_3(0.6e1);
  const double _t40 = (0.1e1 / (M_CBRTPI));
  const double _t41 = _t39*_t40;
  const double _t42 = (0.1e1 / 0.2e1)*_t20;
  const double _t43 = _t41*_t42;
  const double _t44 = sqrt(gbb);
  const double _t45 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t46 = _t44*_t45;
  const double _t60 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t61 = -p->dens_threshold + na <= 0;
  const double _t69 = -_t7 - p->dens_threshold <= 0;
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
  const double _t25 = (0.1e1 / ((_hc0[0])));
  const double _t27 = _hc1[0] + _t26;
  const double _t28 = _t27 <= 0;
  const double _t30 = _t27 > 0;
  const double _t32 = my_piecewise3(_t30, _hc3[0], _t31);
  const double _t33 = xc_expm1((0.1e1 / 0.3e1)*xc_log1p(_t32));
  const double _t34 = my_piecewise3(_t28, _t29, _t33) + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = _t25*_t35;
  const double _t37 = my_piecewise3(_t19, _t18, _t24*_t36);
  const double _t62 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t63 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t64 = (0.7e1 / 0.9e1)*_t63;
  double _hc4[5];
  attenuation_erf(p, _t37, _hc4);
  double _hc5[5];
  attenuation_erf_f2(p, _t37, _hc5);
  double _hc6[15];
  js18_G(p, _t3, _t38*ta, _hc6);
  double _hc7[5];
  attenuation_erf_f3(p, _t37, _hc7);
  double _hc8[5];
  js18_H(p, _t3, _hc8);
  double _hc9[15];
  lda_x_spin(p, _t43, _hc3[0], _hc9);
  double _hc10[5];
  tm_f0(p, _t46, _hc10);
  double _hc11[5];
  z_thr(p, -_t6, _hc11);
  double _hc12[15];
  opz_pow_n_m1(p, _hc11[0], 0.1e1 / 0.3e1, _hc12);
  double _hc13[5];
  z_thr(p, -_t9, _hc13);
  const double _t47 = _hc10[0]*_t12;
  const double _t48 = _hc12[0]*_t47;
  const double _t49 = (_t17 + _t18*_t47 + _t18*_t48)/(_t47 + _t48) > 0;
  const double _t50 = (0.1e1 / ((_hc10[0])));
  const double _t51 = _hc11[0] + _t26;
  const double _t52 = _t51 <= 0;
  const double _t53 = _t51 > 0;
  const double _t54 = my_piecewise3(_t53, _hc13[0], _t31);
  const double _t55 = xc_expm1((0.1e1 / 0.3e1)*xc_log1p(_t54));
  const double _t56 = my_piecewise3(_t52, _t29, _t55) + 0.1e1;
  const double _t57 = (0.1e1 / (_t56));
  const double _t58 = _t50*_t57;
  const double _t59 = my_piecewise3(_t49, _t18, _t24*_t58);
  const double _t65 = _hc5[0]*_hc6[0];
  const double _t66 = _hc7[0]*_t63;
  const double _t67 = (0.245e3 / 0.54e2)*_hc8[0];
  const double _t68 = _hc4[0]*_t62 + _t64*_t65 + _t66*_t67;
  const double _t70 = (0.1e1 / ((_hc10[0]) * (_hc10[0])));
  const double _t71 = (0.1e1 / ((_hc10[0]) * (_hc10[0]) * (_hc10[0]) * (_hc10[0])));
  const double _t72 = (0.7e1 / 0.9e1)*_t71;
  double _hc14[5];
  attenuation_erf(p, _t59, _hc14);
  double _hc15[5];
  attenuation_erf_f2(p, _t59, _hc15);
  double _hc16[15];
  js18_G(p, _t46, _t60*tb, _hc16);
  double _hc17[5];
  attenuation_erf_f3(p, _t59, _hc17);
  double _hc18[5];
  js18_H(p, _t46, _hc18);
  double _hc19[15];
  lda_x_spin(p, _t43, _hc13[0], _hc19);
  const double _t73 = _hc15[0]*_hc16[0];
  const double _t74 = _hc17[0]*_t71;
  const double _t75 = (0.245e3 / 0.54e2)*_hc18[0];
  const double _t76 = _hc14[0]*_t70 + _t72*_t73 + _t74*_t75;
  const double _t77 = my_piecewise3(_t61, 0, _hc9[0]*_t68) + my_piecewise3(_t69, 0, _hc19[0]*_t76);
  const double zk = _t77;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t78 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t79 = _t41*_t78;
  const double _t80 = (0.1e1 / 0.6e1)*_t79;
  const double _t82 = -_t5;
  const double _t83 = (0.1e1 / (_t4 * _t4));
  const double _t84 = _t8*_t83;
  const double _t85 = _t82 + _t84;
  const double _t88 = (0.1e1 / 0.18e2)*_t78;
  const double _t110 = -_t85;
  const double _t114 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t115 = _t1*_t114;
  const double _t116 = (0.490e3 / 0.81e2)*_t115;
  const double _t120 = (0.8e1 / 0.3e1)*_t115;
  const double _t128 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t131 = (0.4e1 / 0.3e1)*_t114;
  const double _t155 = _t5 + _t84;
  const double _t156 = -_t155;
  const double _t171 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t172 = _t171*_t44;
  const double _t173 = (0.490e3 / 0.81e2)*_t172;
  const double _t177 = (0.8e1 / 0.3e1)*_t172;
  const double _t185 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t187 = (0.4e1 / 0.3e1)*_t171;
  const double _t202 = (0.1e1 / (_t1));
  const double _t205 = _t2*_t202;
  const double _t210 = (0.1e1 / 0.12e2)*_t23;
  const double _t218 = (0.1e1 / (_t44));
  const double _t221 = _t218*_t45;
  const double _t111 = _hc3[1]*_t110;
  const double _t117 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t121 = pow(_hc0[0], -0.5e1);
  const double _t123 = _hc0[1]*_t115;
  const double _t124 = (0.112e3 / 0.27e2)*_t123;
  const double _t127 = (0.1960e4 / 0.81e2)*_t123;
  const double _t134 = _t22*_t36;
  const double _t135 = _t134*_t88;
  const double _t136 = (0.1e1 / (_t34 * _t34));
  const double _t137 = _t136*_t25;
  const double _t138 = _t33 + 0.1e1;
  const double _t139 = my_piecewise3(_t30, _t111, 0);
  const double _t140 = _t138*_t139;
  const double _t141 = _t32 + 0.1e1;
  const double _t142 = (0.1e1 / (_t141));
  const double _t143 = (0.1e1 / 0.3e1)*_t142;
  const double _t144 = my_piecewise3(_t28, 0, _t140*_t143);
  const double _t145 = _t144*_t24;
  const double _t146 = my_piecewise3(_t19, 0, (0.2e1 / 0.9e1)*_hc0[1]*_t1*_t114*_t15*_t20*_t21*_t35*_t62*p->cam_omega - _t135 - _t137*_t145);
  const double _t157 = _hc3[1]*_t156;
  const double _t159 = my_piecewise3(_t30, _t157, 0);
  const double _t160 = _t138*_t143;
  const double _t161 = my_piecewise3(_t28, 0, _t159*_t160);
  const double _t162 = _t137*_t24;
  const double _t163 = my_piecewise3(_t19, 0, -_t135 - _t161*_t162);
  const double _t207 = _hc0[1]*_t205;
  const double _t208 = (0.14e2 / 0.9e1)*_t207;
  const double _t211 = _t35*_t62;
  const double _t212 = _t207*_t211;
  const double _t213 = my_piecewise3(_t19, 0, -_t210*_t212);
  const double _t86 = _hc13[1]*_t85;
  const double _t89 = _t22*_t58;
  const double _t90 = _t88*_t89;
  const double _t91 = (0.1e1 / (_t56 * _t56));
  const double _t92 = _t50*_t91;
  const double _t93 = _t55 + 0.1e1;
  const double _t94 = my_piecewise3(_t53, _t86, 0);
  const double _t95 = _t93*_t94;
  const double _t96 = _t54 + 0.1e1;
  const double _t97 = (0.1e1 / (_t96));
  const double _t98 = (0.1e1 / 0.3e1)*_t97;
  const double _t99 = my_piecewise3(_t52, 0, _t95*_t98);
  const double _t100 = _t24*_t99;
  const double _t101 = my_piecewise3(_t49, 0, -_t100*_t92 - _t90);
  const double _t109 = -_hc9[5]*_t80;
  const double _t112 = _hc9[1]*_t111 + _t109;
  const double _t113 = _hc8[1]*_t66;
  const double _t118 = _hc4[0]*_t117;
  const double _t119 = _hc0[1]*_t118;
  const double _t122 = _t121*_t65;
  const double _t125 = _hc7[0]*_hc8[0];
  const double _t126 = _t121*_t125;
  const double _t133 = _hc5[0]*_t64;
  const double _t147 = _hc4[1]*_t62;
  const double _t148 = _hc6[0]*_t64;
  const double _t149 = _hc5[1]*_t146;
  const double _t150 = _t63*_t67;
  const double _t151 = _hc7[1]*_t146;
  const double _t158 = _hc9[1]*_t157 + _t109;
  const double _t164 = _hc5[1]*_t148;
  const double _t165 = _hc7[1]*_t150;
  const double _t166 = _t147*_t163 + _t163*_t164 + _t163*_t165;
  const double _t167 = my_piecewise3(_t61, 0, _hc9[0]*_t166 + _t158*_t68);
  const double _t168 = _hc13[1]*_t155;
  const double _t174 = (0.1e1 / ((_hc10[0]) * (_hc10[0]) * (_hc10[0])));
  const double _t178 = pow(_hc10[0], -0.5e1);
  const double _t180 = _hc10[1]*_t172;
  const double _t181 = (0.112e3 / 0.27e2)*_t180;
  const double _t184 = (0.1960e4 / 0.81e2)*_t180;
  const double _t190 = my_piecewise3(_t53, _t168, 0);
  const double _t191 = _t93*_t98;
  const double _t192 = my_piecewise3(_t52, 0, _t190*_t191);
  const double _t193 = _t24*_t92;
  const double _t194 = my_piecewise3(_t49, 0, (0.2e1 / 0.9e1)*_hc10[1]*_t15*_t171*_t20*_t21*_t44*_t57*_t70*p->cam_omega - _t192*_t193 - _t90);
  const double _t200 = _hc5[0]*_t63;
  const double _t201 = _t2*_t200;
  const double _t206 = (0.245e3 / 0.108e3)*_t113;
  const double _t209 = (0.245e3 / 0.27e2)*_t126;
  const double _t223 = _hc10[1]*_t221;
  const double _t224 = (0.14e2 / 0.9e1)*_t223;
  const double _t226 = _t57*_t70;
  const double _t227 = _t223*_t226;
  const double _t228 = my_piecewise3(_t49, 0, -_t210*_t227);
  double _hc20[15];
  js18_G(p, 0, 0, _hc20);
  double _hc21[15];
  js18_G(p, _t3, 0, _hc21);
  double _hc22[15];
  js18_G(p, _t46, 0, _hc22);
  const double _t81 = -_hc19[5]*_t80;
  const double _t87 = _hc19[1]*_t86 + _t81;
  const double _t102 = _hc14[1]*_t70;
  const double _t103 = _hc16[0]*_t72;
  const double _t104 = _hc15[1]*_t101;
  const double _t105 = _t71*_t75;
  const double _t106 = _hc17[1]*_t101;
  const double _t107 = _t101*_t102 + _t103*_t104 + _t105*_t106;
  const double _t108 = my_piecewise3(_t69, 0, _hc19[0]*_t107 + _t76*_t87);
  const double _t129 = (0.5e1 / 0.3e1)*_hc20[1];
  const double _t130 = _hc21[5]*_t1;
  const double _t132 = -_t128*_t129*ta - _t130*_t131;
  const double _t152 = -_t113*_t116 + _t119*_t120 + _t122*_t124 + _t126*_t127 + _t132*_t133 + _t146*_t147 + _t148*_t149 + _t150*_t151;
  const double _t153 = my_piecewise3(_t61, 0, _hc9[0]*_t152 + _t112*_t68);
  const double _t154 = _t108 + _t153;
  const double _t169 = _hc19[1]*_t168 + _t81;
  const double _t170 = _hc18[1]*_t74;
  const double _t175 = _hc14[0]*_t174;
  const double _t176 = _hc10[1]*_t175;
  const double _t179 = _t178*_t73;
  const double _t182 = _hc17[0]*_hc18[0];
  const double _t183 = _t178*_t182;
  const double _t186 = _hc22[5]*_t44;
  const double _t188 = -_t129*_t185*tb - _t186*_t187;
  const double _t189 = _hc15[0]*_t72;
  const double _t195 = _hc15[1]*_t103;
  const double _t196 = _hc17[1]*_t105;
  const double _t197 = _t102*_t194 - _t170*_t173 + _t176*_t177 + _t179*_t181 + _t183*_t184 + _t188*_t189 + _t194*_t195 + _t194*_t196;
  const double _t198 = my_piecewise3(_t69, 0, _hc19[0]*_t197 + _t169*_t76);
  const double _t199 = _t167 + _t198;
  const double _t203 = _hc21[5]*_t202;
  const double _t204 = (0.7e1 / 0.18e2)*_t203;
  const double _t214 = -_t119*_t205 - _t122*_t208 + _t147*_t213 + _t164*_t213 + _t165*_t213 + _t201*_t204 + _t205*_t206 - _t207*_t209;
  const double _t215 = my_piecewise3(_t61, 0, _hc9[0]*_t214);
  const double _t216 = _hc15[0]*_t71;
  const double _t217 = _t216*_t45;
  const double _t219 = _hc22[5]*_t218;
  const double _t220 = (0.7e1 / 0.18e2)*_t219;
  const double _t222 = (0.245e3 / 0.108e3)*_t170;
  const double _t225 = (0.245e3 / 0.27e2)*_t183;
  const double _t229 = _t102*_t228 - _t176*_t221 - _t179*_t224 + _t195*_t228 + _t196*_t228 + _t217*_t220 + _t221*_t222 - _t223*_t225;
  const double _t230 = my_piecewise3(_t69, 0, _hc19[0]*_t229);
  const double _t231 = _hc20[1]*_t38;
  const double _t232 = _t133*_t231;
  const double _t233 = my_piecewise3(_t61, 0, _hc9[0]*_t232);
  const double _t234 = _hc20[1]*_t60;
  const double _t235 = _t189*_t234;
  const double _t236 = my_piecewise3(_t69, 0, _hc19[0]*_t235);
  const double dF_dna = _t154*_t4 + _t77;
  const double dF_dnb = _t199*_t4 + _t77;
  const double dF_dgaa = _t215*_t4;
  const double dF_dgbb = _t230*_t4;
  const double dF_dta = _t233*_t4;
  const double dF_dtb = _t236*_t4;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t237 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t238 = (0.2e1 / 0.9e1)*_t237;
  const double _t239 = _t238*_t41;
  const double _t241 = 0.2e1*_t83;
  const double _t242 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t243 = 0.2e1*_t242;
  const double _t244 = _t243*_t8;
  const double _t245 = -_t241 + _t244;
  const double _t246 = -_t245;
  const double _t248 = (_t85 * _t85);
  const double _t260 = (0.2e1 / 0.27e2)*_t237;
  const double _t282 = (_t110 * _t110);
  const double _t291 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t292 = _t291*gaa;
  const double _t293 = (0.1960e4 / 0.243e3)*_t292;
  const double _t295 = (0.32e2 / 0.9e1)*_t292;
  const double _t302 = (0.448e3 / 0.81e2)*_t292;
  const double _t309 = (0.32e2 / 0.3e1)*_t292;
  const double _t310 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t311 = _t1*_t310;
  const double _t312 = (0.3430e4 / 0.243e3)*_t311;
  const double _t313 = (0.56e2 / 0.9e1)*_t311;
  const double _t322 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t325 = (0.28e2 / 0.9e1)*_t310;
  const double _t347 = _t23*_t292;
  const double _t351 = (0.14e2 / 0.27e2)*_t23;
  const double _t353 = _t22*_t78;
  const double _t354 = (0.4e1 / 0.27e2)*_t353;
  const double _t358 = (0.4e1 / 0.9e1)*_t23;
  const double _t391 = (0.2e1 / 0.27e2)*_t353;
  const double _t394 = (0.2e1 / 0.9e1)*_t23;
  const double _t444 = _t241 + _t244;
  const double _t446 = (_t156 * _t156);
  const double _t460 = -_t444;
  const double _t462 = (_t155 * _t155);
  const double _t467 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t468 = _t467*gbb;
  const double _t469 = (0.1960e4 / 0.243e3)*_t468;
  const double _t471 = (0.32e2 / 0.9e1)*_t468;
  const double _t478 = (0.448e3 / 0.81e2)*_t468;
  const double _t485 = (0.32e2 / 0.3e1)*_t468;
  const double _t486 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t487 = _t44*_t486;
  const double _t488 = (0.3430e4 / 0.243e3)*_t487;
  const double _t489 = (0.56e2 / 0.9e1)*_t487;
  const double _t498 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t499 = (0.28e2 / 0.9e1)*_t486;
  const double _t508 = (0.980e3 / 0.81e2)*_t172;
  const double _t535 = (0.4e1 / 0.3e1)*_t322;
  const double _t552 = (0.245e3 / 0.81e2)*_t114;
  const double _t554 = _t114*_t202;
  const double _t557 = (0.980e3 / 0.81e2)*_t554;
  const double _t559 = (0.2e1 / 0.3e1)*_t114;
  const double _t571 = (0.245e3 / 0.108e3)*_t205;
  const double _t576 = (0.1e1 / 0.9e1)*_t23;
  const double _t583 = (0.1e1 / 0.36e2)*_t353;
  const double _t593 = (0.245e3 / 0.108e3)*_t221;
  const double _t613 = (0.4e1 / 0.3e1)*_t498;
  const double _t630 = (0.245e3 / 0.81e2)*_t171;
  const double _t632 = _t171*_t218;
  const double _t635 = (0.980e3 / 0.81e2)*_t632;
  const double _t636 = (0.2e1 / 0.3e1)*_t171;
  const double _t666 = (0.1e1 / (na * na * na * na));
  const double _t682 = (0.1e1 / (nb * nb * nb * nb));
  const double _t689 = (0.1e1 / (gaa));
  const double _t691 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t692 = (0.1e1 / (_t691));
  const double _t695 = _t2*_t692;
  const double _t696 = (0.245e3 / 0.216e3)*_t695;
  const double _t697 = _t128*_t689;
  const double _t698 = (0.245e3 / 0.216e3)*_t697;
  const double _t699 = (0.1e1 / 0.2e1)*_t695;
  const double _t700 = (0.1e1 / 0.2e1)*_t697;
  const double _t704 = (0.14e2 / 0.9e1)*_t697;
  const double _t706 = (0.7e1 / 0.9e1)*_t695;
  const double _t711 = (0.7e1 / 0.9e1)*_t697;
  const double _t713 = (0.3e1 / 0.2e1)*_t697;
  const double _t722 = (0.245e3 / 0.54e2)*_t205;
  const double _t728 = (0.1e1 / 0.24e2)*_t23;
  const double _t737 = (0.1e1 / (gbb));
  const double _t738 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t739 = (0.1e1 / (_t738));
  const double _t742 = _t45*_t739;
  const double _t743 = (0.245e3 / 0.216e3)*_t742;
  const double _t744 = _t185*_t737;
  const double _t745 = (0.245e3 / 0.216e3)*_t744;
  const double _t746 = (0.1e1 / 0.2e1)*_t742;
  const double _t747 = (0.1e1 / 0.2e1)*_t744;
  const double _t749 = (0.7e1 / 0.9e1)*_t742;
  const double _t753 = (0.14e2 / 0.9e1)*_t744;
  const double _t758 = (0.7e1 / 0.9e1)*_t744;
  const double _t760 = (0.3e1 / 0.2e1)*_t744;
  const double _t767 = (0.245e3 / 0.54e2)*_t221;
  const double _t781 = (0.1e1 / (na * na * na));
  const double _t782 = (0.14e2 / 0.9e1)*_t781;
  const double _t787 = (0.1e1 / (nb * nb * nb));
  const double _t788 = (0.14e2 / 0.9e1)*_t787;
  const double _t281 = _hc3[1]*_t245;
  const double _t283 = _hc3[2]*_t282;
  const double _t300 = _hc0[2]*_t121;
  const double _t304 = (0.7840e4 / 0.243e3)*_t121;
  const double _t306 = ((_hc0[1]) * (_hc0[1]));
  const double _t314 = pow(_hc0[0], -0.6e1);
  const double _t315 = _t306*_t314;
  const double _t316 = _t292*_t315;
  const double _t317 = (0.2240e4 / 0.81e2)*_t316;
  const double _t318 = (0.39200e5 / 0.243e3)*_t316;
  const double _t319 = _hc0[1]*_t311;
  const double _t320 = (0.784e3 / 0.81e2)*_t319;
  const double _t321 = (0.13720e5 / 0.243e3)*_t319;
  const double _t329 = (0.224e3 / 0.27e2)*_t123;
  const double _t330 = (_t146 * _t146);
  const double _t339 = (0.16e2 / 0.3e1)*_t123;
  const double _t344 = (0.3920e4 / 0.81e2)*_t123;
  const double _t348 = _hc0[2]*_t62;
  const double _t349 = _t348*_t35;
  const double _t350 = (0.8e1 / 0.27e2)*_t349;
  const double _t352 = _t211*_t319;
  const double _t355 = _t123*_t211;
  const double _t356 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t357 = (_t144 * _t144);
  const double _t359 = _t136*_t144;
  const double _t360 = _t358*_t359;
  const double _t361 = _t123*_t62;
  const double _t362 = (_t139 * _t139);
  const double _t363 = (0.1e1 / (_t141 * _t141));
  const double _t364 = _t138*_t363;
  const double _t365 = (0.2e1 / 0.9e1)*_t364;
  const double _t366 = my_piecewise3(_t30, _t281 + _t283, 0);
  const double _t367 = my_piecewise3(_t28, 0, _t160*_t366 - _t362*_t365);
  const double _t368 = my_piecewise3(_t19, 0, (0.16e2 / 0.27e2)*_t117*_t15*_t20*_t21*_t291*_t306*_t35*p->cam_omega*gaa + (0.1e1 / 0.9e1)*_t136*_t144*_t15*_t21*_t25*_t78*p->cam_omega + (0.1e1 / 0.3e1)*_t15*_t20*_t21*_t25*_t356*_t357*p->cam_omega + (0.2e1 / 0.27e2)*_t15*_t21*_t237*_t25*_t35*p->cam_omega - _t162*_t367 - _t347*_t350 - _t351*_t352 - _t354*_t355 - _t360*_t361);
  const double _t407 = _hc3[2]*_t110;
  const double _t408 = _t156*_t407;
  const double _t409 = _hc3[1]*_t244;
  const double _t413 = _t163*_t63;
  const double _t416 = _hc0[1]*_t120;
  const double _t421 = _t121*_t124;
  const double _t427 = _t146*_t163;
  const double _t428 = _t134*_t260;
  const double _t429 = _t137*_t22;
  const double _t430 = _t429*_t88;
  const double _t431 = _t136*_t161;
  const double _t432 = _t361*_t431;
  const double _t433 = _t23*_t25;
  const double _t434 = _t356*_t433;
  const double _t435 = (0.1e1 / 0.3e1)*_t434;
  const double _t436 = _t161*_t435;
  const double _t437 = _t140*_t363;
  const double _t438 = (0.2e1 / 0.9e1)*_t437;
  const double _t439 = my_piecewise3(_t30, _t408 + _t409, 0);
  const double _t440 = my_piecewise3(_t28, 0, -_t159*_t438 + _t160*_t439);
  const double _t441 = my_piecewise3(_t19, 0, _t144*_t430 + _t144*_t436 + _t161*_t430 - _t162*_t440 - _t355*_t391 - _t394*_t432 + _t428);
  const double _t445 = _hc3[1]*_t444;
  const double _t447 = _hc3[2]*_t446;
  const double _t450 = (_t163 * _t163);
  const double _t451 = _t429*_t78;
  const double _t452 = (0.1e1 / 0.9e1)*_t451;
  const double _t453 = (_t161 * _t161);
  const double _t454 = (_t159 * _t159);
  const double _t455 = my_piecewise3(_t30, _t445 + _t447, 0);
  const double _t456 = my_piecewise3(_t28, 0, _t160*_t455 - _t365*_t454);
  const double _t457 = my_piecewise3(_t19, 0, _t161*_t452 - _t162*_t456 + _t428 + _t435*_t453);
  const double _t537 = (0.56e2 / 0.27e2)*_t121;
  const double _t538 = _hc0[1]*_t537;
  const double _t544 = _hc0[2]*_t537;
  const double _t546 = _t322*_t63;
  const double _t547 = 0.4e1*_t546;
  const double _t548 = (0.280e3 / 0.27e2)*_t315;
  const double _t555 = _t538*_t554;
  const double _t561 = _t213*_t63;
  const double _t575 = (0.245e3 / 0.27e2)*_t207;
  const double _t577 = _t322*_t35;
  const double _t578 = _t348*_t577;
  const double _t579 = _t117*_t306;
  const double _t580 = _t577*_t579;
  const double _t581 = _hc0[1]*_t554;
  const double _t582 = _t211*_t581;
  const double _t584 = _t212*_t583;
  const double _t585 = _t359*_t62;
  const double _t586 = _t207*_t210;
  const double _t587 = my_piecewise3(_t19, 0, -_t394*_t580 + _t576*_t578 + _t576*_t582 + _t584 + _t585*_t586);
  const double _t588 = _t146*_t213;
  const double _t605 = _t117*_t207;
  const double _t607 = _t431*_t62;
  const double _t608 = my_piecewise3(_t19, 0, _t584 + _t586*_t607);
  const double _t610 = _t163*_t213;
  const double _t667 = _hc0[1]*_t121;
  const double _t668 = (0.112e3 / 0.27e2)*_t667;
  const double _t669 = _t666*_t668;
  const double _t714 = _t315*_t697;
  const double _t716 = (0.1225e4 / 0.54e2)*_t714;
  const double _t717 = (_t213 * _t213);
  const double _t725 = (0.28e2 / 0.9e1)*_t207;
  const double _t727 = (0.490e3 / 0.27e2)*_t207;
  const double _t729 = _hc0[1]*_t211;
  const double _t730 = _t695*_t729;
  const double _t731 = _t349*_t697;
  const double _t732 = _t35*_t579;
  const double _t733 = _t697*_t732;
  const double _t734 = my_piecewise3(_t19, 0, _t210*_t733 + _t728*_t730 - _t728*_t731);
  const double _t247 = _hc13[1]*_t246;
  const double _t249 = _hc13[2]*_t248;
  const double _t256 = (_t101 * _t101);
  const double _t261 = _t260*_t89;
  const double _t262 = (0.1e1 / 0.9e1)*_t99;
  const double _t263 = _t22*_t92;
  const double _t264 = _t263*_t78;
  const double _t265 = (_t99 * _t99);
  const double _t266 = (0.1e1 / (_t56 * _t56 * _t56));
  const double _t267 = _t23*_t50;
  const double _t268 = _t266*_t267;
  const double _t269 = (0.1e1 / 0.3e1)*_t268;
  const double _t270 = (_t94 * _t94);
  const double _t271 = (0.1e1 / (_t96 * _t96));
  const double _t272 = _t271*_t93;
  const double _t273 = (0.2e1 / 0.9e1)*_t272;
  const double _t274 = my_piecewise3(_t53, _t247 + _t249, 0);
  const double _t275 = my_piecewise3(_t52, 0, _t191*_t274 - _t270*_t273);
  const double _t276 = my_piecewise3(_t49, 0, -_t193*_t275 + _t261 + _t262*_t264 + _t265*_t269);
  const double _t279 = _hc9[5]*_t41;
  const double _t280 = _t238*_t279;
  const double _t284 = -_hc9[9]*_t80;
  const double _t285 = _hc9[6]*_t111 + _t284;
  const double _t286 = -_hc9[6]*_t80;
  const double _t287 = _hc9[2]*_t111 + _t286;
  const double _t288 = _hc9[1]*_t281 + _hc9[1]*_t283 + _t111*_t287 + _t280 - _t285*_t80;
  const double _t289 = 0.2e1*_t112;
  const double _t290 = _hc8[2]*_t66;
  const double _t294 = _hc0[2]*_t118;
  const double _t296 = _hc7[0]*_t292;
  const double _t297 = _hc0[1]*_hc8[1];
  const double _t298 = _t121*_t297;
  const double _t299 = (0.15680e5 / 0.243e3)*_t298;
  const double _t301 = _t300*_t65;
  const double _t303 = _hc0[2]*_hc8[0];
  const double _t305 = _t303*_t304;
  const double _t307 = _hc4[0]*_t306;
  const double _t308 = _t307*_t63;
  const double _t331 = _hc4[2]*_t62;
  const double _t332 = _hc5[2]*_t148;
  const double _t333 = _hc7[2]*_t150;
  const double _t334 = (0.980e3 / 0.81e2)*_t151;
  const double _t335 = _hc8[1]*_t63;
  const double _t336 = _t115*_t335;
  const double _t337 = _hc4[1]*_t146;
  const double _t338 = _t117*_t337;
  const double _t340 = _hc6[0]*_t149;
  const double _t341 = _t121*_t340;
  const double _t342 = _hc8[0]*_t121;
  const double _t343 = _t151*_t342;
  const double _t346 = (0.14e2 / 0.9e1)*_t149;
  const double _t373 = _hc13[2]*_t85;
  const double _t374 = _t155*_t373;
  const double _t375 = _hc13[1]*_t244;
  const double _t381 = _hc10[1]*_t177;
  const double _t390 = _t101*_t194;
  const double _t392 = _t180*_t226;
  const double _t393 = _t263*_t88;
  const double _t395 = _t70*_t91;
  const double _t396 = _t180*_t395;
  const double _t397 = _t394*_t396;
  const double _t398 = _t192*_t99;
  const double _t399 = _t271*_t95;
  const double _t400 = (0.2e1 / 0.9e1)*_t399;
  const double _t401 = my_piecewise3(_t53, _hc13[2]*_t155*_t85 - _t375, 0);
  const double _t402 = my_piecewise3(_t52, 0, -_t190*_t400 + _t191*_t401);
  const double _t403 = my_piecewise3(_t49, 0, _t192*_t393 - _t193*_t402 + _t261 + _t269*_t398 - _t391*_t392 + _t393*_t99 - _t397*_t99);
  const double _t406 = _hc9[2]*_t157 + _t286;
  const double _t410 = _hc9[6]*_t157 + _t284;
  const double _t411 = _t280 - _t410*_t80;
  const double _t412 = _hc9[1]*_t408 + _hc9[1]*_t409 + _t111*_t406 + _t411;
  const double _t414 = _hc7[1]*_hc8[1];
  const double _t415 = _t116*_t414;
  const double _t417 = _hc4[1]*_t163;
  const double _t418 = _t117*_t417;
  const double _t419 = _hc5[1]*_t163;
  const double _t420 = _hc6[0]*_t419;
  const double _t422 = _hc7[1]*_t163;
  const double _t423 = _hc8[0]*_t422;
  const double _t424 = _t121*_t423;
  const double _t426 = _t146*_t331;
  const double _t448 = _hc9[1]*_t445 + _hc9[1]*_t447 + _t157*_t406 + _t411;
  const double _t449 = 0.2e1*_t158;
  const double _t458 = _t147*_t457 + _t164*_t457 + _t165*_t457 + _t331*_t450 + _t332*_t450 + _t333*_t450;
  const double _t459 = my_piecewise3(_t61, 0, _hc9[0]*_t458 + _t166*_t449 + _t448*_t68);
  const double _t461 = _hc13[1]*_t460;
  const double _t463 = _hc13[2]*_t462;
  const double _t476 = _hc10[2]*_t178;
  const double _t480 = (0.7840e4 / 0.243e3)*_t178;
  const double _t482 = ((_hc10[1]) * (_hc10[1]));
  const double _t490 = pow(_hc10[0], -0.6e1);
  const double _t491 = _t482*_t490;
  const double _t492 = _t468*_t491;
  const double _t493 = (0.2240e4 / 0.81e2)*_t492;
  const double _t494 = (0.39200e5 / 0.243e3)*_t492;
  const double _t495 = _hc10[1]*_t487;
  const double _t496 = (0.784e3 / 0.81e2)*_t495;
  const double _t497 = (0.13720e5 / 0.243e3)*_t495;
  const double _t503 = (0.224e3 / 0.27e2)*_t180;
  const double _t504 = (_t194 * _t194);
  const double _t505 = _t194*_t71;
  const double _t510 = _t174*_t180;
  const double _t511 = (0.16e2 / 0.3e1)*_t510;
  const double _t518 = (0.3920e4 / 0.81e2)*_t180;
  const double _t521 = _hc10[2]*_t70;
  const double _t522 = _t23*_t521;
  const double _t523 = _t468*_t57;
  const double _t524 = (0.8e1 / 0.27e2)*_t523;
  const double _t525 = _t226*_t495;
  const double _t526 = (_t192 * _t192);
  const double _t527 = _t192*_t396;
  const double _t528 = (_t190 * _t190);
  const double _t529 = my_piecewise3(_t53, _t461 + _t463, 0);
  const double _t530 = my_piecewise3(_t52, 0, _t191*_t529 - _t273*_t528);
  const double _t531 = my_piecewise3(_t49, 0, (0.16e2 / 0.27e2)*_t15*_t174*_t20*_t21*_t467*_t482*_t57*p->cam_omega*gbb + (0.1e1 / 0.9e1)*_t15*_t192*_t21*_t50*_t78*_t91*p->cam_omega + (0.1e1 / 0.3e1)*_t15*_t20*_t21*_t266*_t50*_t526*p->cam_omega + (0.2e1 / 0.27e2)*_t15*_t21*_t237*_t50*_t57*p->cam_omega - _t193*_t530 - _t351*_t525 - _t354*_t392 - _t358*_t527 - _t522*_t524);
  const double _t536 = _hc5[0]*_t322;
  const double _t540 = _hc7[0]*_t322;
  const double _t541 = _t121*_t540;
  const double _t542 = (0.1960e4 / 0.81e2)*_t297;
  const double _t543 = _t322*_t65;
  const double _t545 = (0.980e3 / 0.81e2)*_t303;
  const double _t549 = (0.4900e4 / 0.81e2)*_hc8[0];
  const double _t550 = _t315*_t549;
  const double _t551 = _t113*_t202;
  const double _t553 = _t119*_t202;
  const double _t556 = _hc0[1]*_t126;
  const double _t562 = _hc4[1]*_t213;
  const double _t563 = _t117*_t562;
  const double _t564 = _hc5[1]*_t213;
  const double _t565 = _hc6[0]*_t564;
  const double _t566 = _hc7[1]*_t213;
  const double _t567 = _t342*_t566;
  const double _t569 = _t149*_t63;
  const double _t572 = _t151*_t335;
  const double _t573 = _hc6[0]*_t121;
  const double _t574 = _t207*_t573;
  const double _t594 = _t174*_t223;
  const double _t595 = (0.245e3 / 0.27e2)*_t223;
  const double _t596 = _t227*_t583;
  const double _t597 = _t395*_t99;
  const double _t598 = _t210*_t223;
  const double _t599 = my_piecewise3(_t49, 0, _t596 + _t597*_t598);
  const double _t600 = _t101*_t228;
  const double _t603 = _t419*_t63;
  const double _t604 = _t413*_t414;
  const double _t606 = _t121*_t420;
  const double _t609 = _t163*_t331;
  const double _t615 = (0.56e2 / 0.27e2)*_t178;
  const double _t616 = _hc10[1]*_t615;
  const double _t622 = _hc10[2]*_t615;
  const double _t624 = _t498*_t71;
  const double _t625 = 0.4e1*_t624;
  const double _t626 = (0.280e3 / 0.27e2)*_t491;
  const double _t633 = _t616*_t632;
  const double _t638 = _t228*_t71;
  const double _t651 = _t498*_t57;
  const double _t652 = _t521*_t651;
  const double _t653 = _t174*_t482;
  const double _t654 = _t394*_t653;
  const double _t655 = _hc10[1]*_t632;
  const double _t656 = _t226*_t655;
  const double _t657 = _t192*_t395;
  const double _t658 = my_piecewise3(_t49, 0, _t576*_t652 + _t576*_t656 + _t596 + _t598*_t657 - _t651*_t654);
  const double _t659 = _t194*_t228;
  const double _t663 = _t128*_t200;
  const double _t676 = _t419*_t64;
  const double _t683 = _hc10[1]*_t178;
  const double _t684 = (0.112e3 / 0.27e2)*_t683;
  const double _t685 = _t682*_t684;
  const double _t705 = _hc0[1]*_t122;
  const double _t707 = _hc7[0]*_t667;
  const double _t708 = _t67*_t695;
  const double _t709 = _hc7[0]*_t697;
  const double _t710 = (0.245e3 / 0.27e2)*_t298;
  const double _t712 = _t300*_t67;
  const double _t715 = (0.35e2 / 0.9e1)*_t65;
  const double _t718 = _hc5[1]*_t64;
  const double _t719 = _t213*_t718;
  const double _t721 = _t414*_t561;
  const double _t723 = _hc4[1]*_t605;
  const double _t724 = 0.2e1*_t723;
  const double _t726 = _t121*_t565;
  const double _t761 = _t491*_t744;
  const double _t763 = (0.1225e4 / 0.54e2)*_t761;
  const double _t764 = (_t228 * _t228);
  const double _t769 = (0.28e2 / 0.9e1)*_t223;
  const double _t770 = (0.490e3 / 0.27e2)*_t223;
  const double _t771 = _hc10[1]*_t226;
  const double _t772 = _t742*_t771;
  const double _t773 = _t57*_t744;
  const double _t774 = (0.1e1 / 0.24e2)*_t522;
  const double _t775 = _t653*_t773;
  const double _t776 = my_piecewise3(_t49, 0, _t210*_t775 + _t728*_t772 - _t773*_t774);
  const double _t240 = _hc19[5]*_t239;
  const double _t250 = -_hc19[9]*_t80;
  const double _t251 = _hc19[6]*_t86 + _t250;
  const double _t252 = -_hc19[6]*_t80;
  const double _t253 = _hc19[2]*_t86 + _t252;
  const double _t254 = _hc19[1]*_t247 + _hc19[1]*_t249 + _t240 - _t251*_t80 + _t253*_t86;
  const double _t255 = 0.2e1*_t87;
  const double _t257 = _hc14[2]*_t70;
  const double _t258 = _hc15[2]*_t103;
  const double _t259 = _hc17[2]*_t105;
  const double _t277 = _t102*_t276 + _t195*_t276 + _t196*_t276 + _t256*_t257 + _t256*_t258 + _t256*_t259;
  const double _t278 = my_piecewise3(_t69, 0, _hc19[0]*_t277 + _t107*_t255 + _t254*_t76);
  const double _t323 = (0.40e2 / 0.9e1)*_hc20[1];
  const double _t324 = (0.16e2 / 0.9e1)*_hc20[9];
  const double _t326 = _t130*_t325 + _t292*_t324 + _t322*_t323*ta;
  const double _t327 = _hc5[0]*_t132;
  const double _t328 = _t121*_t327;
  const double _t345 = _t132*_t63;
  const double _t369 = _t113*_t312 - _t119*_t313 - _t122*_t320 + _t125*_t318 - _t126*_t321 + _t133*_t326 + _t147*_t368 + _t164*_t368 + _t165*_t368 + _t290*_t293 - _t294*_t295 - _t296*_t299 - _t296*_t305 - _t301*_t302 + _t308*_t309 + _t317*_t65 + _t328*_t329 + _t329*_t341 + _t330*_t331 + _t330*_t332 + _t330*_t333 - _t334*_t336 + _t338*_t339 + _t343*_t344 + _t345*_t346;
  const double _t370 = my_piecewise3(_t61, 0, _hc9[0]*_t369 + _t152*_t289 + _t288*_t68);
  const double _t371 = _t278 + _t370;
  const double _t372 = _hc19[2]*_t168 + _t252;
  const double _t376 = _hc19[6]*_t168 + _t250;
  const double _t377 = _t240 - _t376*_t80;
  const double _t378 = _hc19[1]*_t374 - _hc19[1]*_t375 + _t372*_t86 + _t377;
  const double _t379 = _t106*_t71;
  const double _t380 = _hc18[1]*_t379;
  const double _t382 = _hc14[1]*_t101;
  const double _t383 = _t174*_t382;
  const double _t384 = _hc16[0]*_t104;
  const double _t385 = _t178*_t384;
  const double _t386 = _hc18[0]*_t106;
  const double _t387 = _t178*_t386;
  const double _t388 = _t188*_t72;
  const double _t389 = _t101*_t257;
  const double _t404 = _t102*_t403 + _t104*_t388 - _t173*_t380 + _t181*_t385 + _t184*_t387 + _t194*_t389 + _t195*_t403 + _t196*_t403 + _t258*_t390 + _t259*_t390 + _t381*_t383;
  const double _t405 = my_piecewise3(_t69, 0, _hc19[0]*_t404 + _t107*_t169 + _t197*_t87 + _t378*_t76);
  const double _t425 = _t132*_t64;
  const double _t442 = _t127*_t424 + _t147*_t441 + _t163*_t426 + _t164*_t441 + _t165*_t441 + _t332*_t427 + _t333*_t427 - _t413*_t415 + _t416*_t418 + _t419*_t425 + _t420*_t421;
  const double _t443 = my_piecewise3(_t61, 0, _hc9[0]*_t442 + _t112*_t166 + _t152*_t158 + _t412*_t68);
  const double _t464 = _hc19[1]*_t461 + _hc19[1]*_t463 + _t168*_t372 + _t377;
  const double _t465 = 0.2e1*_t169;
  const double _t466 = _hc18[2]*_t74;
  const double _t470 = _hc10[2]*_t175;
  const double _t472 = _hc17[0]*_t468;
  const double _t473 = _hc10[1]*_hc18[1];
  const double _t474 = _t178*_t473;
  const double _t475 = (0.15680e5 / 0.243e3)*_t474;
  const double _t477 = _t476*_t73;
  const double _t479 = _hc10[2]*_hc18[0];
  const double _t481 = _t479*_t480;
  const double _t483 = _hc14[0]*_t482;
  const double _t484 = _t483*_t71;
  const double _t500 = _t186*_t499 + _t323*_t498*tb + _t324*_t468;
  const double _t501 = _hc15[0]*_t188;
  const double _t502 = _t178*_t501;
  const double _t506 = _hc17[1]*_hc18[1];
  const double _t507 = _t505*_t506;
  const double _t509 = _hc14[1]*_t194;
  const double _t512 = _hc15[1]*_t194;
  const double _t513 = _hc16[0]*_t512;
  const double _t514 = _t178*_t513;
  const double _t515 = _hc17[1]*_t194;
  const double _t516 = _hc18[0]*_t178;
  const double _t517 = _t515*_t516;
  const double _t519 = _t188*_t71;
  const double _t520 = (0.14e2 / 0.9e1)*_t519;
  const double _t532 = _t102*_t531 + _t170*_t488 - _t176*_t489 - _t179*_t496 + _t182*_t494 - _t183*_t497 + _t189*_t500 + _t195*_t531 + _t196*_t531 + _t257*_t504 + _t258*_t504 + _t259*_t504 + _t466*_t469 - _t470*_t471 - _t472*_t475 - _t472*_t481 - _t477*_t478 + _t484*_t485 + _t493*_t73 + _t502*_t503 + _t503*_t514 - _t507*_t508 + _t509*_t511 + _t512*_t520 + _t517*_t518;
  const double _t533 = my_piecewise3(_t69, 0, _hc19[0]*_t532 + _t197*_t465 + _t464*_t76);
  const double _t534 = _t459 + _t533;
  const double _t539 = _hc21[5]*_t538;
  const double _t558 = (0.2e1 / 0.3e1)*_hc20[9];
  const double _t560 = -_t203*_t559 - _t322*_t558;
  const double _t568 = _hc5[1]*_t425;
  const double _t570 = _t2*_t204;
  const double _t589 = _t127*_t567 + _t131*_t553 + _t133*_t560 + _t147*_t587 + _t164*_t587 + _t165*_t587 - _t207*_t338 - _t208*_t328 + _t213*_t426 + _t213*_t568 - 0.245e3 / 0.81e2*_t290*_t322 + _t294*_t535 - _t307*_t547 + _t332*_t588 + _t333*_t588 - _t343*_t575 - _t346*_t574 - _t415*_t561 + _t416*_t563 + _t421*_t565 + _t536*_t539 - _t540*_t550 + _t541*_t542 + _t541*_t545 + _t543*_t544 - _t543*_t548 - _t551*_t552 + _t555*_t65 + _t556*_t557 + _t569*_t570 + _t571*_t572;
  const double _t590 = my_piecewise3(_t61, 0, _hc9[0]*_t589 + _t112*_t214);
  const double _t591 = _t104*_t71;
  const double _t592 = _t220*_t45;
  const double _t601 = _t102*_t599 + _t195*_t599 + _t196*_t599 - _t224*_t385 + _t228*_t389 + _t258*_t600 + _t259*_t600 + _t380*_t593 - _t382*_t594 - _t387*_t595 + _t591*_t592;
  const double _t602 = my_piecewise3(_t69, 0, _hc19[0]*_t601 + _t229*_t87);
  const double _t611 = _t147*_t608 + _t164*_t608 + _t165*_t608 - _t208*_t606 + _t213*_t609 + _t332*_t610 + _t333*_t610 - _t417*_t605 - _t424*_t575 + _t570*_t603 + _t571*_t604;
  const double _t612 = my_piecewise3(_t61, 0, _hc9[0]*_t611 + _t158*_t214);
  const double _t614 = _hc15[0]*_t498;
  const double _t617 = _hc22[5]*_t616;
  const double _t618 = _hc17[0]*_t498;
  const double _t619 = _t178*_t618;
  const double _t620 = (0.1960e4 / 0.81e2)*_t473;
  const double _t621 = _t498*_t73;
  const double _t623 = (0.980e3 / 0.81e2)*_t479;
  const double _t627 = (0.4900e4 / 0.81e2)*_hc18[0];
  const double _t628 = _t491*_t627;
  const double _t629 = _t170*_t218;
  const double _t631 = _t176*_t218;
  const double _t634 = _hc10[1]*_t183;
  const double _t637 = -_t219*_t636 - _t498*_t558;
  const double _t639 = _t506*_t638;
  const double _t640 = _hc14[1]*_t228;
  const double _t641 = _t174*_t640;
  const double _t642 = _hc15[1]*_t228;
  const double _t643 = _hc16[0]*_t642;
  const double _t644 = _t178*_t643;
  const double _t645 = _hc17[1]*_t228;
  const double _t646 = _t516*_t645;
  const double _t647 = _hc15[1]*_t388;
  const double _t648 = _t512*_t71;
  const double _t649 = _hc14[1]*_t594;
  const double _t650 = _t194*_t257;
  const double _t660 = _t102*_t658 - _t173*_t639 + _t181*_t644 + _t184*_t646 + _t187*_t631 + _t189*_t637 - _t194*_t649 + _t195*_t658 + _t196*_t658 - _t224*_t502 - _t224*_t514 + _t228*_t647 + _t228*_t650 + _t258*_t659 + _t259*_t659 + _t381*_t641 - 0.245e3 / 0.81e2*_t466*_t498 + _t470*_t613 - _t483*_t625 + _t507*_t593 - _t517*_t595 + _t592*_t648 + _t614*_t617 - _t618*_t628 + _t619*_t620 + _t619*_t623 + _t621*_t622 - _t621*_t626 - _t629*_t630 + _t633*_t73 + _t634*_t635;
  const double _t661 = my_piecewise3(_t69, 0, _hc19[0]*_t660 + _t169*_t229);
  const double _t662 = (0.35e2 / 0.27e2)*_hc20[1];
  const double _t664 = _hc20[1]*_hc5[0];
  const double _t665 = _t1*_t664;
  const double _t670 = _t231*_t64;
  const double _t671 = _t149*_t670 - _t662*_t663 + _t665*_t669;
  const double _t672 = my_piecewise3(_t61, 0, _hc9[0]*_t671 + _t112*_t232);
  const double _t673 = _t104*_t72;
  const double _t674 = _t234*_t673;
  const double _t675 = my_piecewise3(_t69, 0, _hc19[0]*_t674 + _t235*_t87);
  const double _t677 = _t231*_t676;
  const double _t678 = my_piecewise3(_t61, 0, _hc9[0]*_t677 + _t158*_t232);
  const double _t679 = _t185*_t216;
  const double _t680 = _hc15[0]*_hc20[1];
  const double _t681 = _t44*_t680;
  const double _t686 = _t234*_t72;
  const double _t687 = _t512*_t686 - _t662*_t679 + _t681*_t685;
  const double _t688 = my_piecewise3(_t69, 0, _hc19[0]*_t687 + _t169*_t235);
  const double _t690 = (0.7e1 / 0.36e2)*_hc20[9];
  const double _t693 = _hc21[5]*_t692;
  const double _t694 = (0.7e1 / 0.36e2)*_t693;
  const double _t701 = _hc21[5]*_hc5[0];
  const double _t702 = _hc0[1]*_t701;
  const double _t703 = _t121*_t702;
  const double _t720 = _t2*_t203;
  const double _t735 = -_t113*_t696 + _t119*_t699 + _t125*_t716 + _t147*_t734 + _t164*_t734 + _t165*_t734 - _t201*_t694 - _t213*_t724 + _t290*_t698 - _t294*_t700 - _t301*_t711 + _t308*_t713 + _t331*_t717 + _t332*_t717 + _t333*_t717 - _t567*_t727 + _t663*_t689*_t690 - _t703*_t704 + _t705*_t706 + _t707*_t708 - _t709*_t710 - _t709*_t712 + _t714*_t715 + _t719*_t720 + _t721*_t722 - _t725*_t726;
  const double _t736 = my_piecewise3(_t61, 0, _hc9[0]*_t735);
  const double _t740 = _hc22[5]*_t739;
  const double _t741 = (0.7e1 / 0.36e2)*_t740;
  const double _t748 = _hc10[1]*_t179;
  const double _t750 = _hc15[0]*_hc22[5];
  const double _t751 = _hc10[1]*_t750;
  const double _t752 = _t178*_t751;
  const double _t754 = _hc17[0]*_t683;
  const double _t755 = _t742*_t75;
  const double _t756 = _hc17[0]*_t744;
  const double _t757 = (0.245e3 / 0.27e2)*_t474;
  const double _t759 = _t476*_t75;
  const double _t762 = (0.35e2 / 0.9e1)*_t73;
  const double _t765 = _t642*_t72;
  const double _t766 = _t219*_t45;
  const double _t768 = 0.2e1*_t649;
  const double _t777 = _t102*_t776 - _t170*_t743 + _t176*_t746 + _t182*_t763 + _t195*_t776 + _t196*_t776 - _t217*_t741 - _t228*_t768 + _t257*_t764 + _t258*_t764 + _t259*_t764 + _t466*_t745 - _t470*_t747 - _t477*_t758 + _t484*_t760 + _t639*_t767 - _t644*_t769 - _t646*_t770 + _t679*_t690*_t737 + _t748*_t749 - _t752*_t753 + _t754*_t755 - _t756*_t757 - _t756*_t759 + _t761*_t762 + _t765*_t766;
  const double _t778 = my_piecewise3(_t69, 0, _hc19[0]*_t777);
  const double _t779 = _t664*_t667;
  const double _t780 = _t202*_t779;
  const double _t783 = _t231*_t719 - _t780*_t782;
  const double _t784 = my_piecewise3(_t61, 0, _hc9[0]*_t783);
  const double _t785 = _t680*_t683;
  const double _t786 = _t218*_t785;
  const double _t789 = _t234*_t765 - _t786*_t788;
  const double _t790 = my_piecewise3(_t69, 0, _hc19[0]*_t789);
  const double d2F_dna2 = 0.2e1*_t108 + 0.2e1*_t153 + _t371*_t4;
  const double d2F_dna_dnb = _t154 + _t199 + _t4*(_t405 + _t443);
  const double d2F_dnb2 = 0.2e1*_t167 + 0.2e1*_t198 + _t4*_t534;
  const double d2F_dna_dgaa = _t215 + _t4*_t590;
  const double d2F_dna_dgbb = _t230 + _t4*_t602;
  const double d2F_dnb_dgaa = _t215 + _t4*_t612;
  const double d2F_dnb_dgbb = _t230 + _t4*_t661;
  const double d2F_dna_dta = _t233 + _t4*_t672;
  const double d2F_dna_dtb = _t236 + _t4*_t675;
  const double d2F_dnb_dta = _t233 + _t4*_t678;
  const double d2F_dnb_dtb = _t236 + _t4*_t688;
  const double d2F_dgaa2 = _t4*_t736;
  const double d2F_dgbb2 = _t4*_t778;
  const double d2F_dgaa_dta = _t4*_t784;
  const double d2F_dgbb_dtb = _t4*_t790;
  const double d2F_dta2 = 0;
  const double d2F_dtb2 = 0;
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
  const double _t791 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t792 = (0.14e2 / 0.27e2)*_t791;
  const double _t793 = _t41*_t792;
  const double _t795 = 0.6e1*_t242;
  const double _t796 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t797 = _t796*_t8;
  const double _t798 = 0.6e1*_t797;
  const double _t799 = -_t795 + _t798;
  const double _t801 = (_t85 * _t85 * _t85);
  const double _t803 = 0.4e1*_t83;
  const double _t804 = 0.4e1*_t242;
  const double _t805 = _t8*_t804;
  const double _t806 = -_t803 + _t805;
  const double _t807 = -_t806;
  const double _t810 = (0.4e1 / 0.9e1)*_t237;
  const double _t811 = _t41*_t810;
  const double _t837 = (0.14e2 / 0.81e2)*_t791;
  const double _t843 = (0.1e1 / 0.3e1)*_t353;
  const double _t856 = -_t799;
  const double _t858 = (_t110 * _t110 * _t110);
  const double _t863 = -_t8*_t83;
  const double _t864 = _t5 + _t863;
  const double _t883 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t884 = _t883*gaa;
  const double _t885 = (0.13720e5 / 0.243e3)*_t884;
  const double _t886 = (0.224e3 / 0.9e1)*_t884;
  const double _t889 = (0.3136e4 / 0.81e2)*_t884;
  const double _t892 = (0.224e3 / 0.3e1)*_t884;
  const double _t893 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t894 = _t1*_t893;
  const double _t895 = (0.34300e5 / 0.729e3)*_t894;
  const double _t897 = pow(na, -0.7e1);
  const double _t898 = _t691*_t897;
  const double _t899 = (0.7840e4 / 0.729e3)*_t898;
  const double _t900 = (0.560e3 / 0.27e2)*_t894;
  const double _t902 = (0.128e3 / 0.27e2)*_t898;
  const double _t908 = (0.137200e6 / 0.729e3)*_t894;
  const double _t930 = (0.156800e6 / 0.243e3)*_t898;
  const double _t939 = (0.448e3 / 0.27e2)*_t292;
  const double _t942 = (0.280e3 / 0.27e2)*_t893;
  const double _t963 = (0.3430e4 / 0.81e2)*_t311;
  const double _t996 = _t23*_t884;
  const double _t997 = (0.56e2 / 0.27e2)*_t996;
  const double _t998 = _t292*_t353;
  const double _t999 = (0.140e3 / 0.81e2)*_t23;
  const double _t1002 = (0.8e1 / 0.27e2)*_t237;
  const double _t1003 = _t1002*_t22;
  const double _t1005 = _t23*_t898;
  const double _t1006 = (0.32e2 / 0.81e2)*_t1005;
  const double _t1007 = (0.64e2 / 0.27e2)*_t1005;
  const double _t1021 = (0.16e2 / 0.9e1)*_t23;
  const double _t1022 = _t1021*_t292;
  const double _t1023 = (0.14e2 / 0.9e1)*_t310;
  const double _t1045 = -0.2e1*_t242 + _t798;
  const double _t1086 = (0.4e1 / 0.27e2)*_t237;
  const double _t1087 = (0.1e1 / 0.9e1)*_t353;
  const double _t1101 = -_t1045;
  const double _t1104 = _t82 + _t863;
  const double _t1157 = (0.16e2 / 0.81e2)*_t998;
  const double _t1158 = _t22*_t237;
  const double _t1159 = (0.16e2 / 0.81e2)*_t1158;
  const double _t1170 = (0.8e1 / 0.9e1)*_t23;
  const double _t1272 = (0.16e2 / 0.27e2)*_t23;
  const double _t1291 = _t795 + _t798;
  const double _t1292 = -_t1291;
  const double _t1294 = (_t156 * _t156 * _t156);
  const double _t1298 = _t803 + _t805;
  const double _t1316 = (_t155 * _t155 * _t155);
  const double _t1318 = -_t1298;
  const double _t1324 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1325 = _t1324*gbb;
  const double _t1326 = (0.13720e5 / 0.243e3)*_t1325;
  const double _t1327 = (0.224e3 / 0.9e1)*_t1325;
  const double _t1330 = (0.3136e4 / 0.81e2)*_t1325;
  const double _t1333 = (0.224e3 / 0.3e1)*_t1325;
  const double _t1334 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1335 = _t1334*_t44;
  const double _t1336 = (0.34300e5 / 0.729e3)*_t1335;
  const double _t1338 = pow(nb, -0.7e1);
  const double _t1339 = _t1338*_t738;
  const double _t1340 = (0.7840e4 / 0.729e3)*_t1339;
  const double _t1341 = (0.560e3 / 0.27e2)*_t1335;
  const double _t1343 = (0.128e3 / 0.27e2)*_t1339;
  const double _t1349 = (0.137200e6 / 0.729e3)*_t1335;
  const double _t1371 = (0.156800e6 / 0.243e3)*_t1339;
  const double _t1380 = (0.448e3 / 0.27e2)*_t468;
  const double _t1381 = (0.280e3 / 0.27e2)*_t1334;
  const double _t1399 = (0.3430e4 / 0.81e2)*_t487;
  const double _t1405 = (0.490e3 / 0.27e2)*_t172;
  const double _t1432 = _t1339*_t23;
  const double _t1433 = (0.32e2 / 0.81e2)*_t1432;
  const double _t1434 = (0.64e2 / 0.27e2)*_t1432;
  const double _t1442 = (0.14e2 / 0.9e1)*_t486;
  const double _t1445 = (0.4e1 / 0.9e1)*_t353;
  const double _t1461 = (0.1225e4 / 0.81e2)*_t291;
  const double _t1462 = (0.20e2 / 0.3e1)*_t291;
  const double _t1471 = 0.20e2*_t291;
  const double _t1475 = (0.1715e4 / 0.243e3)*_t310;
  const double _t1476 = pow(na, -0.6e1);
  const double _t1477 = _t1*_t1476;
  const double _t1478 = (0.980e3 / 0.243e3)*_t1477;
  const double _t1479 = (0.16e2 / 0.9e1)*_t1477;
  const double _t1480 = _t202*_t310;
  const double _t1482 = (0.6860e4 / 0.243e3)*_t1480;
  const double _t1496 = 0.16e2*_t1477;
  const double _t1503 = (0.19600e5 / 0.81e2)*_t1477;
  const double _t1524 = (0.8e1 / 0.3e1)*_t322;
  const double _t1539 = (0.1960e4 / 0.81e2)*_t554;
  const double _t1560 = (0.5e1 / 0.9e1)*_t23;
  const double _t1564 = (0.7e1 / 0.27e2)*_t23;
  const double _t1566 = (0.1e1 / 0.27e2)*_t1158;
  const double _t1568 = _t1477*_t23;
  const double _t1569 = (0.4e1 / 0.27e2)*_t1568;
  const double _t1574 = _t22*_t88;
  const double _t1629 = (0.1e1 / 0.27e2)*_t353;
  const double _t1650 = _t218*_t630;
  const double _t1651 = _t187*_t218;
  const double _t1692 = (0.1225e4 / 0.81e2)*_t467;
  const double _t1693 = (0.20e2 / 0.3e1)*_t467;
  const double _t1702 = 0.20e2*_t467;
  const double _t1706 = (0.1715e4 / 0.243e3)*_t486;
  const double _t1707 = pow(nb, -0.6e1);
  const double _t1708 = _t1707*_t44;
  const double _t1709 = (0.980e3 / 0.243e3)*_t1708;
  const double _t1710 = (0.16e2 / 0.9e1)*_t1708;
  const double _t1711 = _t218*_t486;
  const double _t1713 = (0.6860e4 / 0.243e3)*_t1711;
  const double _t1727 = 0.16e2*_t1708;
  const double _t1734 = (0.19600e5 / 0.81e2)*_t1708;
  const double _t1755 = (0.8e1 / 0.3e1)*_t498;
  const double _t1768 = (0.490e3 / 0.81e2)*_t632;
  const double _t1772 = (0.1960e4 / 0.81e2)*_t632;
  const double _t1793 = _t1708*_t23;
  const double _t1794 = (0.4e1 / 0.27e2)*_t1793;
  const double _t1804 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t1807 = (0.448e3 / 0.81e2)*gaa;
  const double _t1809 = (0.2240e4 / 0.81e2)*gaa;
  const double _t1810 = pow(na, -0.5e1);
  const double _t1842 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1845 = (0.448e3 / 0.81e2)*gbb;
  const double _t1847 = (0.2240e4 / 0.81e2)*gbb;
  const double _t1848 = pow(nb, -0.5e1);
  const double _t1858 = (0.245e3 / 0.162e3)*_t114;
  const double _t1859 = _t322*_t689;
  const double _t1860 = (0.245e3 / 0.162e3)*_t1859;
  const double _t1861 = _t1810*_t202;
  const double _t1862 = (0.245e3 / 0.162e3)*_t1861;
  const double _t1864 = (0.2e1 / 0.3e1)*_t1859;
  const double _t1865 = (0.2e1 / 0.3e1)*_t1861;
  const double _t1866 = (0.28e2 / 0.27e2)*_t1861;
  const double _t1869 = (0.28e2 / 0.27e2)*_t1859;
  const double _t1870 = _t114*_t692;
  const double _t1871 = (0.28e2 / 0.27e2)*_t1870;
  const double _t1872 = (0.490e3 / 0.81e2)*_t1870;
  const double _t1876 = (0.490e3 / 0.27e2)*_t1861;
  const double _t1884 = (0.490e3 / 0.81e2)*_t1861;
  const double _t1885 = 0.6e1*_t1861;
  const double _t1887 = 0.8e1*_t1861;
  const double _t1888 = 0.2e1*_t1859;
  const double _t1891 = (0.140e3 / 0.9e1)*_t1861;
  const double _t1892 = (0.2450e4 / 0.27e2)*_t1861;
  const double _t1941 = (0.1e1 / 0.18e2)*_t23;
  const double _t1943 = (0.1e1 / 0.3e1)*_t23;
  const double _t1945 = _t210*_t697;
  const double _t1948 = (0.1e1 / 0.72e2)*_t353;
  const double _t1977 = _t728*_t742;
  const double _t1995 = (0.245e3 / 0.162e3)*_t171;
  const double _t1996 = _t498*_t737;
  const double _t1997 = (0.245e3 / 0.162e3)*_t1996;
  const double _t1998 = _t1848*_t218;
  const double _t1999 = (0.245e3 / 0.162e3)*_t1998;
  const double _t2001 = (0.2e1 / 0.3e1)*_t1996;
  const double _t2002 = (0.2e1 / 0.3e1)*_t1998;
  const double _t2003 = _t171*_t739;
  const double _t2004 = (0.28e2 / 0.27e2)*_t2003;
  const double _t2005 = (0.28e2 / 0.27e2)*_t1998;
  const double _t2008 = (0.28e2 / 0.27e2)*_t1996;
  const double _t2009 = (0.490e3 / 0.81e2)*_t2003;
  const double _t2013 = (0.490e3 / 0.27e2)*_t1998;
  const double _t2021 = (0.490e3 / 0.81e2)*_t1998;
  const double _t2022 = 0.6e1*_t1998;
  const double _t2024 = 0.8e1*_t1998;
  const double _t2025 = 0.2e1*_t1996;
  const double _t2028 = (0.140e3 / 0.9e1)*_t1998;
  const double _t2029 = (0.2450e4 / 0.27e2)*_t1998;
  const double _t2070 = _t1943*_t1998;
  const double _t2076 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t2078 = (0.14e2 / 0.3e1)*_t666;
  const double _t2093 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t2095 = (0.14e2 / 0.3e1)*_t682;
  const double _t2100 = (gaa * gaa);
  const double _t2101 = (0.1e1 / (_t2100));
  const double _t2104 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t2106 = _t2*_t2104;
  const double _t2107 = (0.245e3 / 0.144e3)*_t2106;
  const double _t2108 = _t128*_t2101;
  const double _t2109 = (0.245e3 / 0.144e3)*_t2108;
  const double _t2110 = _t666*_t692;
  const double _t2111 = (0.245e3 / 0.432e3)*_t2110;
  const double _t2112 = (0.3e1 / 0.4e1)*_t2106;
  const double _t2113 = (0.3e1 / 0.4e1)*_t2108;
  const double _t2114 = (0.1e1 / 0.4e1)*_t2110;
  const double _t2115 = (0.7e1 / 0.6e1)*_t2110;
  const double _t2116 = (0.7e1 / 0.3e1)*_t2108;
  const double _t2117 = (0.7e1 / 0.6e1)*_t2106;
  const double _t2118 = (0.245e3 / 0.36e2)*_t2106;
  const double _t2121 = (0.245e3 / 0.36e2)*_t2110;
  const double _t2124 = (0.7e1 / 0.6e1)*_t2108;
  const double _t2127 = (0.7e1 / 0.18e2)*_t2110;
  const double _t2128 = (0.245e3 / 0.108e3)*_t2110;
  const double _t2129 = (0.9e1 / 0.4e1)*_t2110;
  const double _t2130 = 0.3e1*_t2110;
  const double _t2131 = (0.9e1 / 0.4e1)*_t2108;
  const double _t2132 = (0.35e2 / 0.6e1)*_t2110;
  const double _t2133 = (0.1225e4 / 0.36e2)*_t2110;
  const double _t2146 = (0.245e3 / 0.72e2)*_t695;
  const double _t2147 = (0.245e3 / 0.72e2)*_t697;
  const double _t2149 = (0.3e1 / 0.2e1)*_t695;
  const double _t2157 = (0.7e1 / 0.3e1)*_t697;
  const double _t2160 = (0.9e1 / 0.2e1)*_t697;
  const double _t2164 = (0.245e3 / 0.36e2)*_t205;
  const double _t2182 = (0.1e1 / 0.16e2)*_t23;
  const double _t2184 = (0.1e1 / 0.48e2)*_t23;
  const double _t2187 = (0.1e1 / 0.8e1)*_t23;
  const double _t2193 = (gbb * gbb);
  const double _t2194 = (0.1e1 / (_t2193));
  const double _t2195 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t2197 = _t2195*_t45;
  const double _t2198 = (0.245e3 / 0.144e3)*_t2197;
  const double _t2199 = _t185*_t2194;
  const double _t2200 = (0.245e3 / 0.144e3)*_t2199;
  const double _t2201 = _t682*_t739;
  const double _t2202 = (0.245e3 / 0.432e3)*_t2201;
  const double _t2203 = (0.3e1 / 0.4e1)*_t2197;
  const double _t2204 = (0.3e1 / 0.4e1)*_t2199;
  const double _t2205 = (0.1e1 / 0.4e1)*_t2201;
  const double _t2206 = (0.7e1 / 0.6e1)*_t2197;
  const double _t2207 = (0.7e1 / 0.6e1)*_t2201;
  const double _t2208 = (0.7e1 / 0.3e1)*_t2199;
  const double _t2209 = (0.245e3 / 0.36e2)*_t2197;
  const double _t2212 = (0.245e3 / 0.36e2)*_t2201;
  const double _t2213 = (0.7e1 / 0.6e1)*_t2199;
  const double _t2218 = (0.7e1 / 0.18e2)*_t2201;
  const double _t2219 = (0.245e3 / 0.108e3)*_t2201;
  const double _t2220 = (0.9e1 / 0.4e1)*_t2201;
  const double _t2221 = 0.3e1*_t2201;
  const double _t2222 = (0.9e1 / 0.4e1)*_t2199;
  const double _t2223 = (0.35e2 / 0.6e1)*_t2201;
  const double _t2224 = (0.1225e4 / 0.36e2)*_t2201;
  const double _t2237 = (0.245e3 / 0.72e2)*_t742;
  const double _t2238 = (0.245e3 / 0.72e2)*_t744;
  const double _t2239 = (0.3e1 / 0.2e1)*_t742;
  const double _t2244 = (0.14e2 / 0.3e1)*_t744;
  const double _t2250 = (0.9e1 / 0.2e1)*_t744;
  const double _t2254 = (0.245e3 / 0.36e2)*_t221;
  const double _t2276 = (0.7e1 / 0.9e1)*_t692;
  const double _t2285 = (0.7e1 / 0.9e1)*_t739;
  const double _t2292 = (0.28e2 / 0.9e1)*_t787;
  const double _t857 = _hc3[1]*_t856;
  const double _t859 = _hc3[3]*_t858;
  const double _t860 = _t245*_t407;
  const double _t861 = _t407*_t806;
  const double _t867 = 0.2e1*_t283;
  const double _t868 = 0.2e1*_t281;
  const double _t903 = _t315*_t884;
  const double _t904 = (0.15680e5 / 0.81e2)*_t903;
  const double _t905 = (0.274400e6 / 0.243e3)*_t903;
  const double _t906 = _hc0[1]*_t304;
  const double _t907 = _t894*_t906;
  const double _t910 = _t121*_t898;
  const double _t911 = (0.31360e5 / 0.243e3)*_t910;
  const double _t912 = _hc0[1]*_t911;
  const double _t914 = _hc0[2]*_t911;
  const double _t915 = _hc0[3]*_t910;
  const double _t916 = (0.1792e4 / 0.243e3)*_t915;
  const double _t917 = (0.31360e5 / 0.729e3)*_t915;
  const double _t918 = _hc0[1]*_t63;
  const double _t920 = _hc0[2]*_t898;
  const double _t921 = (0.128e3 / 0.3e1)*_t920;
  const double _t923 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t924 = _t910*_t923;
  const double _t925 = _hc0[1]*_t314;
  const double _t926 = _t920*_t925;
  const double _t927 = (0.8960e4 / 0.81e2)*_t926;
  const double _t931 = pow(_hc0[0], -0.7e1);
  const double _t932 = _t923*_t931;
  const double _t933 = _t898*_t932;
  const double _t934 = (0.17920e5 / 0.81e2)*_t933;
  const double _t935 = (0.313600e6 / 0.243e3)*_t933;
  const double _t936 = (0.156800e6 / 0.243e3)*_t315;
  const double _t937 = _t898*_t936;
  const double _t944 = (0.2240e4 / 0.27e2)*_t316;
  const double _t945 = (0.784e3 / 0.27e2)*_t319;
  const double _t948 = (0.112e3 / 0.9e1)*_t123;
  const double _t949 = (_t146 * _t146 * _t146);
  const double _t954 = _t292*_t63;
  const double _t955 = (0.1960e4 / 0.81e2)*_t954;
  const double _t962 = 0.32e2*_t954;
  const double _t964 = (0.56e2 / 0.3e1)*_t319;
  const double _t966 = (0.39200e5 / 0.81e2)*_t316;
  const double _t967 = (0.13720e5 / 0.81e2)*_t319;
  const double _t971 = _t117*_t123;
  const double _t972 = 0.8e1*_t971;
  const double _t975 = (0.1960e4 / 0.27e2)*_t123;
  const double _t978 = (0.7e1 / 0.3e1)*_t63;
  const double _t982 = (0.224e3 / 0.9e1)*_t123;
  const double _t990 = _t146*_t368;
  const double _t994 = _t134*_t837;
  const double _t995 = -_t994;
  const double _t1000 = _t729*_t894;
  const double _t1001 = _t352*_t353;
  const double _t1004 = _hc0[3]*_t211;
  const double _t1008 = _hc0[2]*_t117;
  const double _t1009 = _hc0[1]*_t1008;
  const double _t1010 = _t1009*_t35;
  const double _t1011 = _t63*_t923;
  const double _t1012 = _t1011*_t35;
  const double _t1013 = _t144*_t429;
  const double _t1014 = _t356*_t357;
  const double _t1015 = _t1014*_t25;
  const double _t1016 = (0.1e1 / (_t34 * _t34 * _t34 * _t34));
  const double _t1017 = (_t144 * _t144 * _t144);
  const double _t1018 = _t1016*_t1017;
  const double _t1019 = _t347*_t348;
  const double _t1020 = _t359*_t579;
  const double _t1024 = _hc0[1]*_t23;
  const double _t1025 = _t1*_t1024;
  const double _t1026 = _t144*_t353;
  const double _t1027 = _t136*_t361;
  const double _t1028 = _t1026*_t1027;
  const double _t1029 = _t1014*_t62;
  const double _t1030 = _t1025*_t131;
  const double _t1031 = (0.1e1 / 0.6e1)*_t451;
  const double _t1032 = _t136*_t62;
  const double _t1033 = _t1032*_t367;
  const double _t1034 = _t144*_t434;
  const double _t1035 = (0.1e1 / (_t141 * _t141 * _t141));
  const double _t1036 = (0.10e2 / 0.27e2)*_t1035;
  const double _t1037 = _t138*(_t139 * _t139 * _t139);
  const double _t1038 = (0.2e1 / 0.3e1)*_t437;
  const double _t1039 = my_piecewise3(_t30, _t857 + _t859 + _t860 + _t861, 0);
  const double _t1040 = my_piecewise3(_t28, 0, _t1036*_t1037 - _t1038*_t366 + _t1039*_t160);
  const double _t1041 = my_piecewise3(_t19, 0, _t1000*_t999 + (0.14e2 / 0.27e2)*_t1001 + _t1003*_t355 + _t1004*_t1006 - _t1007*_t1010 + _t1007*_t1012 - _t1013*_t238 - _t1015*_t843 - _t1018*_t433 + (0.8e1 / 0.9e1)*_t1019*_t359 - _t1020*_t1022 + _t1023*_t1025*_t585 - _t1025*_t1033*_t559 + (0.4e1 / 0.9e1)*_t1028 + _t1029*_t1030 + _t1031*_t367 + _t1034*_t367 - _t1040*_t162 + _t349*_t997 + _t350*_t998 - 0.112e3 / 0.27e2*_t732*_t996 - 0.16e2 / 0.27e2*_t732*_t998 + _t995);
  const double _t1102 = _hc3[1]*_t1101;
  const double _t1103 = _t407*_t805;
  const double _t1105 = _hc3[3]*_t282;
  const double _t1106 = _t1104*_t1105;
  const double _t1107 = _hc3[2]*_t156;
  const double _t1108 = _t1107*_t245;
  const double _t1124 = _t300*_t302;
  const double _t1127 = _hc0[1]*_t313;
  const double _t1131 = _t163*_t330;
  const double _t1134 = _t117*_t339;
  const double _t1141 = (0.14e2 / 0.9e1)*_t427;
  const double _t1143 = (0.980e3 / 0.81e2)*_t441;
  const double _t1151 = _t163*_t368;
  const double _t1152 = 0.2e1*_t441;
  const double _t1155 = _t146*_t441;
  const double _t1160 = _t161*_t429;
  const double _t1161 = (0.8e1 / 0.27e2)*_t431;
  const double _t1162 = _t431*_t579;
  const double _t1163 = _t319*_t607;
  const double _t1164 = (0.2e1 / 0.9e1)*_t1026;
  const double _t1165 = _t25*_t356;
  const double _t1166 = _t1165*_t161;
  const double _t1167 = _t1164*_t1166;
  const double _t1168 = _t1016*_t433;
  const double _t1169 = _t161*_t357;
  const double _t1171 = _t144*_t161;
  const double _t1172 = _t1171*_t356;
  const double _t1173 = _t1170*_t1172;
  const double _t1174 = (0.4e1 / 0.9e1)*_t440;
  const double _t1175 = _t1174*_t23;
  const double _t1176 = (0.2e1 / 0.3e1)*_t440;
  const double _t1177 = _t1036*_t138;
  const double _t1178 = _t159*_t365;
  const double _t1179 = (0.4e1 / 0.9e1)*_t437;
  const double _t1180 = my_piecewise3(_t30, _t1102 + _t1103 + _t1106 + _t1108, 0);
  const double _t1181 = my_piecewise3(_t28, 0, _t1177*_t159*_t362 - _t1178*_t366 - _t1179*_t439 + _t1180*_t160);
  const double _t1182 = my_piecewise3(_t19, 0, (0.14e2 / 0.81e2)*_t1001 - _t1013*_t1086 - _t1015*_t1087 + _t1019*_t1161 - _t1027*_t1175 + (0.4e1 / 0.27e2)*_t1028 + _t1034*_t1176 - _t1157*_t732 + _t1159*_t355 - _t1160*_t260 - 0.16e2 / 0.27e2*_t1162*_t347 + _t1163*_t351 - _t1167 - _t1168*_t1169 + _t1173*_t361 - _t1181*_t162 + (0.8e1 / 0.81e2)*_t349*_t998 + _t354*_t432 + _t367*_t430 + _t367*_t436 + _t440*_t452 + _t995);
  const double _t1188 = _hc3[1]*_t243;
  const double _t1189 = _t407*_t444;
  const double _t1190 = _hc3[3]*_t446;
  const double _t1191 = _t1190*_t864;
  const double _t1192 = _hc3[1]*_t798;
  const double _t1195 = _t1107*_t805;
  const double _t1202 = _t117*_t416;
  const double _t1207 = _t146*_t450;
  const double _t1212 = _t146*_t457;
  const double _t1213 = _t163*_t441;
  const double _t1214 = _t25*_t453;
  const double _t1215 = _t1214*_t356;
  const double _t1216 = _t1168*_t453;
  const double _t1217 = _t394*_t456;
  const double _t1218 = (0.4e1 / 0.9e1)*_t364;
  const double _t1219 = _t1218*_t159;
  const double _t1220 = my_piecewise3(_t30, -_t1188 + _t1189 + _t1191 - _t1192 + _t1195, 0);
  const double _t1221 = my_piecewise3(_t28, 0, _t1036*_t140*_t454 - _t1219*_t439 + _t1220*_t160 - _t438*_t455);
  const double _t1222 = my_piecewise3(_t19, 0, (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t114*_t136*_t15*_t161*_t21*_t62*_t78*p->cam_omega + (0.4e1 / 0.9e1)*_hc0[1]*_t1*_t114*_t15*_t20*_t21*_t356*_t453*_t62*p->cam_omega + (0.8e1 / 0.81e2)*_hc0[1]*_t1*_t114*_t15*_t21*_t237*_t35*_t62*p->cam_omega - _t1013*_t260 - _t1027*_t1217 - _t1086*_t1160 - _t1087*_t1215 - _t1167 - _t1216*_t144 - _t1221*_t162 + (0.1e1 / 0.9e1)*_t136*_t15*_t21*_t25*_t440*_t78*p->cam_omega + (0.1e1 / 0.18e2)*_t136*_t15*_t21*_t25*_t456*_t78*p->cam_omega + (0.1e1 / 0.3e1)*_t144*_t15*_t20*_t21*_t25*_t356*_t456*p->cam_omega + (0.2e1 / 0.3e1)*_t15*_t161*_t20*_t21*_t25*_t356*_t440*p->cam_omega - _t994);
  const double _t1293 = _hc3[1]*_t1292;
  const double _t1295 = _hc3[3]*_t1294;
  const double _t1296 = 0.2e1*_t447;
  const double _t1297 = _t1107*_t444;
  const double _t1299 = _t1107*_t1298;
  const double _t1303 = (_t163 * _t163 * _t163);
  const double _t1305 = _t163*_t457;
  const double _t1306 = (_t161 * _t161 * _t161);
  const double _t1307 = (_t159 * _t159 * _t159);
  const double _t1308 = (0.2e1 / 0.3e1)*_t364;
  const double _t1309 = _t1308*_t159;
  const double _t1310 = my_piecewise3(_t30, _t1293 + _t1295 + _t1297 + _t1299, 0);
  const double _t1311 = my_piecewise3(_t28, 0, _t1177*_t1307 - _t1309*_t455 + _t1310*_t160);
  const double _t1312 = my_piecewise3(_t19, 0, -_t1160*_t238 - _t1168*_t1306 - _t1215*_t843 - _t1311*_t162 + (0.1e1 / 0.6e1)*_t136*_t15*_t21*_t25*_t456*_t78*p->cam_omega + _t15*_t161*_t20*_t21*_t25*_t356*_t456*p->cam_omega - _t994);
  const double _t1463 = _t121*_t291;
  const double _t1464 = (0.392e3 / 0.81e2)*_hc0[1];
  const double _t1465 = _t1463*_t1464;
  const double _t1468 = _hc0[2]*_t1463;
  const double _t1469 = (0.280e3 / 0.27e2)*_t1468;
  const double _t1472 = _t291*_t315;
  const double _t1473 = (0.1400e4 / 0.27e2)*_t1472;
  const double _t1474 = (0.24500e5 / 0.81e2)*_t1472;
  const double _t1481 = _t1464*_t1480;
  const double _t1484 = _t1477*_t667;
  const double _t1489 = (0.3920e4 / 0.81e2)*_t300;
  const double _t1490 = _hc0[3]*_t121;
  const double _t1491 = (0.224e3 / 0.81e2)*_t1490;
  const double _t1494 = (0.3920e4 / 0.243e3)*_t1490;
  const double _t1498 = _t121*_t923;
  const double _t1499 = _t1477*_t1498;
  const double _t1500 = _hc0[2]*_t314;
  const double _t1501 = (0.1120e4 / 0.27e2)*_t1500;
  const double _t1502 = _hc0[1]*_t1501;
  const double _t1504 = (0.2240e4 / 0.27e2)*_t932;
  const double _t1505 = (0.39200e5 / 0.81e2)*_t932;
  const double _t1508 = (0.19600e5 / 0.81e2)*_t315;
  const double _t1512 = (0.112e3 / 0.27e2)*_t300;
  const double _t1513 = (0.560e3 / 0.27e2)*_t315;
  const double _t1531 = _t306*_t546;
  const double _t1532 = 0.8e1*_t1531;
  const double _t1536 = (0.8e1 / 0.3e1)*_t581;
  const double _t1537 = _t554*_t668;
  const double _t1545 = _t213*_t330;
  const double _t1546 = (0.980e3 / 0.81e2)*_t588;
  const double _t1549 = (0.980e3 / 0.81e2)*_t587;
  const double _t1556 = 0.2e1*_t587;
  const double _t1557 = _t146*_t587;
  const double _t1559 = _t213*_t368;
  const double _t1561 = _t291*_t35;
  const double _t1562 = _t1561*_t348;
  const double _t1563 = _t353*_t578;
  const double _t1565 = _t1480*_t729;
  const double _t1567 = _t1566*_t212;
  const double _t1570 = (0.8e1 / 0.9e1)*_t1012;
  const double _t1571 = _t322*_t348;
  const double _t1572 = _t1571*_t394;
  const double _t1573 = _t394*_t581;
  const double _t1575 = _t207*_t585;
  const double _t1576 = _t207*_t24;
  const double _t1577 = my_piecewise3(_t19, 0, (0.8e1 / 0.9e1)*_hc0[1]*_hc0[2]*_t1*_t117*_t1476*_t15*_t20*_t21*_t35*p->cam_omega + (0.1e1 / 0.12e2)*_hc0[1]*_t136*_t15*_t2*_t20*_t202*_t21*_t367*_t62*p->cam_omega - _t1004*_t1569 - _t1029*_t1576 + (0.4e1 / 0.9e1)*_t117*_t136*_t144*_t15*_t20*_t21*_t306*_t322*p->cam_omega + (0.10e2 / 0.9e1)*_t117*_t15*_t20*_t21*_t291*_t306*_t35*p->cam_omega + (0.4e1 / 0.27e2)*_t117*_t15*_t21*_t306*_t322*_t35*_t78*p->cam_omega - _t1560*_t1562 - 0.2e1 / 0.27e2*_t1563 - _t1564*_t1565 - _t1567 - _t1568*_t1570 - _t1572*_t359 - _t1573*_t585 - _t1574*_t1575 - _t391*_t582);
  const double _t1620 = _t121*_t207;
  const double _t1623 = _t146*_t608;
  const double _t1625 = _t146*_t610;
  const double _t1626 = _t163*_t587;
  const double _t1628 = _t213*_t441;
  const double _t1630 = _t1571*_t431;
  const double _t1631 = _t1026*_t1032;
  const double _t1632 = (0.1e1 / 0.36e2)*_t1631;
  const double _t1633 = _t581*_t607;
  const double _t1634 = _t207*_t607;
  const double _t1635 = _t356*_t62;
  const double _t1636 = _t1635*_t207;
  const double _t1637 = _t145*_t161;
  const double _t1638 = my_piecewise3(_t19, 0, (0.1e1 / 0.12e2)*_hc0[1]*_t136*_t15*_t2*_t20*_t202*_t21*_t440*_t62*p->cam_omega + (0.2e1 / 0.9e1)*_t117*_t136*_t15*_t161*_t20*_t21*_t306*_t322*p->cam_omega + (0.2e1 / 0.27e2)*_t117*_t15*_t21*_t306*_t322*_t35*_t78*p->cam_omega - 0.1e1 / 0.27e2*_t1563 - _t1567 - _t1629*_t582 - _t1630*_t576 - _t1632*_t207 - _t1633*_t576 - _t1634*_t583 - _t1636*_t1637);
  const double _t1682 = _t213*_t450;
  const double _t1683 = 0.2e1*_t608;
  const double _t1684 = _t163*_t608;
  const double _t1686 = _t356*_t453;
  const double _t1687 = _t1686*_t62;
  const double _t1688 = my_piecewise3(_t19, 0, (0.1e1 / 0.12e2)*_hc0[1]*_t136*_t15*_t2*_t20*_t202*_t21*_t456*_t62*p->cam_omega - _t1567 - _t1574*_t1634 - _t1576*_t1687);
  const double _t1689 = _t213*_t457;
  const double _t1811 = _t1810*_t667;
  const double _t1812 = (0.1904e4 / 0.81e2)*_t1811;
  const double _t1817 = (0.224e3 / 0.27e2)*_t667;
  const double _t1818 = _t1817*_t666;
  const double _t1881 = (0.490e3 / 0.27e2)*_t300;
  const double _t1889 = _hc0[1]*_t1500;
  const double _t1893 = _t1861*_t932;
  const double _t1894 = (0.280e3 / 0.9e1)*_t1893;
  const double _t1895 = (0.4900e4 / 0.27e2)*_t1893;
  const double _t1896 = _t1859*_t315;
  const double _t1897 = (0.140e3 / 0.27e2)*_t1896;
  const double _t1898 = (0.2450e4 / 0.27e2)*_t315;
  const double _t1902 = (0.35e2 / 0.9e1)*_t714;
  const double _t1904 = _t1008*_t1524;
  const double _t1922 = _t667*_t706;
  const double _t1927 = _t146*_t717;
  const double _t1938 = _t146*_t734;
  const double _t1939 = _t213*_t587;
  const double _t1940 = _t1859*_t732;
  const double _t1942 = _t1870*_t729;
  const double _t1944 = _t1010*_t1861;
  const double _t1946 = _hc0[1]*_t695;
  const double _t1947 = _t1946*_t728;
  const double _t1949 = -0.1e1 / 0.72e2*_hc0[2]*_t128*_t15*_t21*_t35*_t62*_t689*_t78*p->cam_omega + _t1948*_t730 + _t583*_t733;
  const double _t1950 = my_piecewise3(_t19, 0, (0.1e1 / 0.24e2)*_hc0[2]*_t128*_t136*_t144*_t15*_t20*_t21*_t62*_t689*p->cam_omega + (0.1e1 / 0.18e2)*_hc0[2]*_t15*_t20*_t21*_t322*_t35*_t62*_t689*p->cam_omega + (0.1e1 / 0.18e2)*_hc0[3]*_t15*_t1810*_t20*_t202*_t21*_t35*_t62*p->cam_omega - _t1020*_t1945 + (0.1e1 / 0.3e1)*_t15*_t1810*_t20*_t202*_t21*_t35*_t63*_t923*p->cam_omega - _t1940*_t576 - _t1941*_t1942 - _t1943*_t1944 - _t1947*_t585 - _t1949);
  const double _t1983 = _t667*_t704;
  const double _t1987 = _t163*_t717;
  const double _t1989 = _t213*_t608;
  const double _t1990 = _t163*_t734;
  const double _t1991 = my_piecewise3(_t19, 0, (0.1e1 / 0.24e2)*_hc0[2]*_t128*_t136*_t15*_t161*_t20*_t21*_t62*_t689*p->cam_omega - _t1162*_t1945 - _t1947*_t607 - _t1949);
  const double _t2134 = _t2110*_t932;
  const double _t2135 = (0.35e2 / 0.3e1)*_t2134;
  const double _t2136 = (0.1225e4 / 0.18e2)*_t2134;
  const double _t2138 = _t2108*_t315;
  const double _t2139 = (0.35e2 / 0.6e1)*_t2138;
  const double _t2141 = (_t213 * _t213 * _t213);
  const double _t2152 = _t667*_t695;
  const double _t2153 = (0.7e1 / 0.3e1)*_t2152;
  const double _t2154 = (0.245e3 / 0.18e2)*_t2152;
  const double _t2167 = (0.35e2 / 0.3e1)*_t714;
  const double _t2168 = (0.1225e4 / 0.18e2)*_t714;
  const double _t2169 = (0.14e2 / 0.3e1)*_t207;
  const double _t2170 = _t121*_t2169;
  const double _t2171 = (0.245e3 / 0.9e1)*_t207;
  const double _t2173 = _t63*_t734;
  const double _t2181 = _t213*_t734;
  const double _t2183 = _t2106*_t729;
  const double _t2185 = _hc0[3]*_t2110;
  const double _t2186 = _t211*_t2185;
  const double _t2188 = _t1012*_t2110;
  const double _t2189 = _t2108*_t732;
  const double _t2190 = my_piecewise3(_t19, 0, (0.1e1 / 0.8e1)*_hc0[1]*_hc0[2]*_t117*_t15*_t20*_t21*_t35*_t666*_t692*p->cam_omega + (0.1e1 / 0.16e2)*_hc0[2]*_t128*_t15*_t20*_t21*_t2101*_t35*_t62*p->cam_omega - _t2182*_t2183 - _t2184*_t2186 - _t2187*_t2188 - _t2187*_t2189);
  const double _t2278 = _t300*_t689;
  const double _t2279 = (0.7e1 / 0.9e1)*_t2278;
  const double _t2280 = _t315*_t689;
  const double _t800 = _hc13[1]*_t799;
  const double _t802 = _hc13[3]*_t801;
  const double _t808 = _t373*_t807;
  const double _t809 = _t246*_t373;
  const double _t826 = (_t101 * _t101 * _t101);
  const double _t833 = _t101*_t71;
  const double _t834 = _t276*_t833;
  const double _t838 = _t837*_t89;
  const double _t839 = _t263*_t99;
  const double _t840 = (0.1e1 / (_t56 * _t56 * _t56 * _t56));
  const double _t841 = (_t99 * _t99 * _t99);
  const double _t842 = _t840*_t841;
  const double _t844 = _t266*_t50;
  const double _t845 = _t265*_t844;
  const double _t846 = (0.1e1 / (_t96 * _t96 * _t96));
  const double _t847 = (0.10e2 / 0.27e2)*_t846;
  const double _t848 = _t93*(_t94 * _t94 * _t94);
  const double _t849 = (0.2e1 / 0.3e1)*_t399;
  const double _t850 = my_piecewise3(_t53, _t800 + _t802 + _t808 + _t809, 0);
  const double _t851 = my_piecewise3(_t52, 0, _t191*_t850 - _t274*_t849 + _t847*_t848);
  const double _t852 = my_piecewise3(_t49, 0, _t15*_t20*_t21*_t266*_t275*_t50*_t99*p->cam_omega + (0.1e1 / 0.6e1)*_t15*_t21*_t275*_t50*_t78*_t91*p->cam_omega - _t193*_t851 - _t238*_t839 - _t267*_t842 - _t838 - _t843*_t845);
  const double _t855 = -_t279*_t792;
  const double _t862 = _t285*_t41;
  const double _t865 = _hc3[1]*_hc9[2];
  const double _t866 = _t286 + _t864*_t865;
  const double _t869 = _hc9[9]*_t239;
  const double _t870 = -_hc9[12]*_t80;
  const double _t871 = _hc9[10]*_t111 + _t870;
  const double _t872 = -_hc9[10]*_t80;
  const double _t873 = _hc9[7]*_t111 + _t872;
  const double _t874 = _hc9[6]*_t281 + _hc9[6]*_t283 + _t111*_t873 - _t80*_t871 + _t869;
  const double _t875 = -_hc9[7]*_t80;
  const double _t876 = _hc9[3]*_t111 + _t875;
  const double _t877 = _hc9[6]*_t239;
  const double _t878 = _hc9[2]*_t283 + _t877;
  const double _t879 = _hc9[2]*_t281 + _t111*_t876 - _t80*_t873 + _t878;
  const double _t880 = _hc9[1]*_t857 + _hc9[1]*_t859 + _hc9[1]*_t860 + _hc9[1]*_t861 + _t111*_t879 + _t287*_t868 - _t80*_t874 + _t810*_t862 + _t855 + _t866*_t867;
  const double _t881 = 0.3e1*_t288;
  const double _t882 = 0.3e1*_t112;
  const double _t887 = _hc7[0]*_t884;
  const double _t888 = (0.109760e6 / 0.243e3)*_t298;
  const double _t890 = _t121*_t303;
  const double _t891 = (0.54880e5 / 0.243e3)*_t890;
  const double _t896 = _hc8[3]*_t66;
  const double _t901 = _hc0[3]*_t118;
  const double _t909 = _hc7[0]*_hc8[2];
  const double _t913 = _hc7[0]*_hc8[1];
  const double _t919 = _hc4[0]*_t918;
  const double _t922 = (0.512e3 / 0.9e1)*_hc4[0];
  const double _t928 = _t303*_t925;
  const double _t929 = _hc7[0]*_t928;
  const double _t946 = _hc5[0]*_t121;
  const double _t950 = _hc4[3]*_t62;
  const double _t951 = _hc5[3]*_t148;
  const double _t952 = _hc7[3]*_t150;
  const double _t953 = _hc8[2]*_t151;
  const double _t956 = _hc0[2]*_t338;
  const double _t957 = _t151*_t292;
  const double _t958 = (0.15680e5 / 0.81e2)*_t298;
  const double _t959 = _t300*_t340;
  const double _t960 = (0.7840e4 / 0.81e2)*_t890;
  const double _t961 = _t306*_t337;
  const double _t965 = _hc8[0]*_t151;
  const double _t968 = (0.490e3 / 0.27e2)*_t336;
  const double _t969 = _hc7[2]*_t330;
  const double _t970 = _hc4[2]*_t330;
  const double _t973 = _hc5[2]*_t330;
  const double _t974 = _t573*_t948;
  const double _t976 = _t342*_t969;
  const double _t983 = _hc7[1]*_t368;
  const double _t984 = _hc4[1]*_t368;
  const double _t985 = _hc5[1]*_t368;
  const double _t986 = _t342*_t983;
  const double _t987 = 0.3e1*_t426;
  const double _t988 = _hc5[2]*_hc6[0];
  const double _t989 = _t978*_t988;
  const double _t991 = _hc8[0]*_t63;
  const double _t992 = _hc7[2]*_t991;
  const double _t993 = (0.245e3 / 0.18e2)*_t992;
  const double _t1046 = _hc13[1]*_t1045;
  const double _t1047 = _t373*_t805;
  const double _t1048 = _hc13[2]*_t155;
  const double _t1049 = _t1048*_t246;
  const double _t1050 = _hc13[3]*_t248;
  const double _t1051 = _t1050*_t155;
  const double _t1065 = _t174*_t381;
  const double _t1066 = _t178*_t181;
  const double _t1072 = _t194*_t256;
  const double _t1073 = _t276*_t71;
  const double _t1080 = _t194*_t276;
  const double _t1081 = 0.2e1*_t403;
  const double _t1083 = _t403*_t833;
  const double _t1085 = _t192*_t263;
  const double _t1088 = _t353*_t844;
  const double _t1089 = (0.2e1 / 0.9e1)*_t1088;
  const double _t1090 = _t1089*_t398;
  const double _t1091 = _t267*_t840;
  const double _t1092 = _t192*_t265;
  const double _t1093 = _t847*_t93;
  const double _t1094 = _t190*_t273;
  const double _t1095 = (0.4e1 / 0.9e1)*_t399;
  const double _t1096 = my_piecewise3(_t53, _t1046 - _t1047 + _t1049 + _t1051, 0);
  const double _t1097 = my_piecewise3(_t52, 0, _t1093*_t190*_t270 - _t1094*_t274 - _t1095*_t401 + _t1096*_t191);
  const double _t1098 = my_piecewise3(_t49, 0, (0.4e1 / 0.9e1)*_hc10[1]*_t15*_t171*_t20*_t21*_t265*_t266*_t44*_t70*p->cam_omega + (0.8e1 / 0.81e2)*_hc10[1]*_t15*_t171*_t21*_t237*_t44*_t57*_t70*p->cam_omega + (0.4e1 / 0.27e2)*_hc10[1]*_t15*_t171*_t21*_t44*_t70*_t78*_t91*_t99*p->cam_omega - _t1085*_t260 - _t1086*_t839 - _t1087*_t845 - _t1090 - _t1091*_t1092 - _t1097*_t193 + (0.1e1 / 0.3e1)*_t15*_t192*_t20*_t21*_t266*_t275*_t50*p->cam_omega + (0.2e1 / 0.3e1)*_t15*_t20*_t21*_t266*_t402*_t50*_t99*p->cam_omega + (0.1e1 / 0.18e2)*_t15*_t21*_t275*_t50*_t78*_t91*p->cam_omega + (0.1e1 / 0.9e1)*_t15*_t21*_t402*_t50*_t78*_t91*p->cam_omega - _t275*_t397 - _t838);
  const double _t1109 = _t1104*_t865 + _t286;
  const double _t1110 = _hc9[7]*_t157 + _t872;
  const double _t1111 = _hc9[10]*_t157 + _t870;
  const double _t1112 = -_t1111*_t80 + _t869;
  const double _t1113 = _hc9[6]*_t408 + _hc9[6]*_t409 + _t111*_t1110 + _t1112;
  const double _t1114 = _hc9[3]*_t157 + _t875;
  const double _t1115 = _t244*_t865;
  const double _t1116 = -_t1110*_t80 + _t877;
  const double _t1117 = _hc9[2]*_t408 + _t111*_t1114 + _t1115 + _t1116;
  const double _t1118 = _hc9[1]*_t1102 + _hc9[1]*_t1103 + _hc9[1]*_t1106 + _hc9[1]*_t1108 + _t1109*_t283 + _t111*_t1117 - _t1113*_t80 + _t239*_t285 + _t239*_t410 + _t281*_t406 + _t287*_t408 + _t287*_t409 + _t855;
  const double _t1119 = 0.2e1*_t412;
  const double _t1120 = _hc7[1]*_hc8[2];
  const double _t1121 = _t1120*_t413;
  const double _t1122 = _t1008*_t417;
  const double _t1123 = _t292*_t422;
  const double _t1125 = _t306*_t417;
  const double _t1126 = _t1125*_t63;
  const double _t1130 = _t330*_t950;
  const double _t1132 = _hc7[2]*_t336;
  const double _t1133 = (0.980e3 / 0.81e2)*_t1132;
  const double _t1135 = _hc4[2]*_t427;
  const double _t1136 = _t121*_t988;
  const double _t1137 = _t1136*_t329;
  const double _t1138 = _t342*_t344;
  const double _t1139 = _hc7[2]*_t427;
  const double _t1142 = _hc7[1]*_t336;
  const double _t1144 = _hc4[1]*_t441;
  const double _t1145 = _t1144*_t117;
  const double _t1146 = _hc5[1]*_t441;
  const double _t1147 = _t329*_t573;
  const double _t1148 = _hc7[1]*_t441;
  const double _t1149 = (0.14e2 / 0.9e1)*_hc5[1];
  const double _t1153 = _t63*_t988;
  const double _t1154 = (0.14e2 / 0.9e1)*_t1153;
  const double _t1156 = (0.245e3 / 0.27e2)*_t992;
  const double _t1186 = _hc9[2]*_t447;
  const double _t1187 = _hc9[2]*_t445 + _t1114*_t157 + _t1116 + _t1186;
  const double _t1193 = 0.2e1*_t406;
  const double _t1194 = _hc3[1]*_t406;
  const double _t1196 = _hc9[6]*_t445 + _hc9[6]*_t447 + _t1110*_t157 + _t1112;
  const double _t1197 = -_t1196*_t80 + _t410*_t811 + _t855;
  const double _t1198 = -_hc9[1]*_t1188 + _hc9[1]*_t1189 + _hc9[1]*_t1191 - _hc9[1]*_t1192 + _hc9[1]*_t1195 + _t111*_t1187 + _t1193*_t408 + _t1194*_t805 + _t1197;
  const double _t1199 = _t116*_t335;
  const double _t1200 = _hc7[2]*_t450;
  const double _t1201 = _hc4[2]*_t450;
  const double _t1203 = _t450*_t988;
  const double _t1204 = _t127*_t342;
  const double _t1206 = _t450*_t950;
  const double _t1208 = _hc7[1]*_t457;
  const double _t1209 = _hc4[1]*_t457;
  const double _t1210 = _hc5[1]*_t457;
  const double _t1211 = _hc6[0]*_t421;
  const double _t1226 = _hc13[1]*_t243;
  const double _t1227 = _t373*_t460;
  const double _t1228 = _hc13[3]*_t462;
  const double _t1229 = _t1228*_t85;
  const double _t1232 = _hc13[1]*_t798;
  const double _t1233 = _t1048*_t805;
  const double _t1238 = _hc10[2]*_t174;
  const double _t1241 = _t476*_t478;
  const double _t1242 = _t482*_t71;
  const double _t1245 = _t178*_t503;
  const double _t1248 = _t101*_t504;
  const double _t1255 = _t403*_t71;
  const double _t1263 = _t101*_t531;
  const double _t1264 = _t403*_t505;
  const double _t1265 = -_t838;
  const double _t1266 = _t353*_t521;
  const double _t1267 = _t353*_t523*_t653;
  const double _t1268 = _t353*_t525;
  const double _t1269 = _t526*_t844;
  const double _t1270 = _t468*_t91;
  const double _t1271 = _t1270*_t99;
  const double _t1273 = _t1272*_t653;
  const double _t1274 = _t495*_t597;
  const double _t1275 = _t396*_t99;
  const double _t1276 = _t1091*_t526;
  const double _t1277 = _t266*_t398;
  const double _t1278 = _t180*_t70;
  const double _t1279 = _t1278*_t23;
  const double _t1280 = (0.4e1 / 0.9e1)*_t402;
  const double _t1281 = _t530*_t99;
  const double _t1282 = _t192*_t268;
  const double _t1283 = (0.2e1 / 0.3e1)*_t402;
  const double _t1284 = (0.4e1 / 0.9e1)*_t272;
  const double _t1285 = _t1284*_t190;
  const double _t1286 = my_piecewise3(_t53, _t1226 + _t1227 + _t1229 + _t1232 - _t1233, 0);
  const double _t1287 = my_piecewise3(_t52, 0, -_t1285*_t401 + _t1286*_t191 - _t400*_t529 + _t528*_t847*_t95);
  const double _t1288 = my_piecewise3(_t49, 0, -_t1085*_t1086 - _t1087*_t1269 - _t1090 + _t1159*_t392 + _t1265 + (0.8e1 / 0.81e2)*_t1266*_t523 - 0.16e2 / 0.81e2*_t1267 + (0.14e2 / 0.81e2)*_t1268 - _t1271*_t1273 + (0.8e1 / 0.27e2)*_t1271*_t522 + _t1274*_t351 + _t1275*_t354 - _t1276*_t99 + (0.8e1 / 0.9e1)*_t1277*_t1279 - _t1280*_t23*_t396 + _t1281*_t269 + _t1282*_t1283 - _t1287*_t193 - _t260*_t839 + (0.1e1 / 0.9e1)*_t264*_t402 + _t354*_t527 + _t393*_t530);
  const double _t1300 = _hc9[1]*_t1293 + _hc9[1]*_t1295 + _hc9[1]*_t1297 + _hc9[1]*_t1299 + _t1109*_t1296 + _t1187*_t157 + _t1193*_t445 + _t1197;
  const double _t1301 = 0.3e1*_t166;
  const double _t1302 = 0.3e1*_t158;
  const double _t1304 = 0.3e1*_t609;
  const double _t1313 = _t1303*_t950 + _t1303*_t951 + _t1303*_t952 + _t1304*_t457 + _t1305*_t989 + _t1305*_t993 + _t1312*_t147 + _t1312*_t164 + _t1312*_t165;
  const double _t1314 = my_piecewise3(_t61, 0, _hc9[0]*_t1313 + _t1300*_t68 + _t1301*_t448 + _t1302*_t458);
  const double _t1315 = _hc13[1]*_t1291;
  const double _t1317 = _hc13[3]*_t1316;
  const double _t1319 = _t1048*_t1318;
  const double _t1320 = _t1048*_t460;
  const double _t1344 = _t1325*_t491;
  const double _t1345 = (0.15680e5 / 0.81e2)*_t1344;
  const double _t1346 = (0.274400e6 / 0.243e3)*_t1344;
  const double _t1347 = _hc10[1]*_t480;
  const double _t1348 = _t1335*_t1347;
  const double _t1351 = _t1339*_t178;
  const double _t1352 = (0.31360e5 / 0.243e3)*_t1351;
  const double _t1353 = _hc10[1]*_t1352;
  const double _t1355 = _hc10[2]*_t1352;
  const double _t1356 = _hc10[3]*_t1351;
  const double _t1357 = (0.1792e4 / 0.243e3)*_t1356;
  const double _t1358 = (0.31360e5 / 0.729e3)*_t1356;
  const double _t1359 = _hc10[1]*_t71;
  const double _t1361 = _hc10[2]*_t1339;
  const double _t1362 = (0.128e3 / 0.3e1)*_t1361;
  const double _t1364 = ((_hc10[1]) * (_hc10[1]) * (_hc10[1]));
  const double _t1365 = _t1351*_t1364;
  const double _t1366 = _hc10[1]*_t490;
  const double _t1367 = _t1361*_t1366;
  const double _t1368 = (0.8960e4 / 0.81e2)*_t1367;
  const double _t1372 = pow(_hc10[0], -0.7e1);
  const double _t1373 = _t1364*_t1372;
  const double _t1374 = _t1339*_t1373;
  const double _t1375 = (0.17920e5 / 0.81e2)*_t1374;
  const double _t1376 = (0.313600e6 / 0.243e3)*_t1374;
  const double _t1377 = (0.156800e6 / 0.243e3)*_t491;
  const double _t1378 = _t1339*_t1377;
  const double _t1383 = (0.2240e4 / 0.27e2)*_t492;
  const double _t1384 = (0.784e3 / 0.27e2)*_t495;
  const double _t1387 = (0.112e3 / 0.9e1)*_t180;
  const double _t1388 = (_t194 * _t194 * _t194);
  const double _t1389 = _t468*_t505;
  const double _t1401 = (0.56e2 / 0.3e1)*_t495;
  const double _t1403 = (0.39200e5 / 0.81e2)*_t492;
  const double _t1404 = (0.13720e5 / 0.81e2)*_t495;
  const double _t1409 = 0.8e1*_t510;
  const double _t1413 = (0.1960e4 / 0.27e2)*_t180;
  const double _t1419 = (0.224e3 / 0.9e1)*_t180;
  const double _t1420 = _t531*_t71;
  const double _t1426 = _t505*_t531;
  const double _t1427 = _t1325*_t57;
  const double _t1428 = (0.56e2 / 0.27e2)*_t522;
  const double _t1429 = _t23*_t653;
  const double _t1430 = _t1335*_t771;
  const double _t1431 = _hc10[3]*_t226;
  const double _t1435 = _hc10[1]*_t1238;
  const double _t1436 = _t1435*_t57;
  const double _t1437 = _t1364*_t71;
  const double _t1438 = _t1437*_t57;
  const double _t1439 = (_t192 * _t192 * _t192);
  const double _t1440 = _t1270*_t192;
  const double _t1441 = _t1021*_t653;
  const double _t1443 = _hc10[1]*_t44;
  const double _t1444 = _t1443*_t23;
  const double _t1446 = _t266*_t526;
  const double _t1447 = _t1446*_t70;
  const double _t1448 = _t1444*_t187;
  const double _t1449 = (0.1e1 / 0.6e1)*_t264;
  const double _t1450 = _t23*_t395;
  const double _t1451 = _t1443*_t1450*_t636;
  const double _t1452 = (_t190 * _t190 * _t190);
  const double _t1453 = (0.2e1 / 0.3e1)*_t272;
  const double _t1454 = _t1453*_t190;
  const double _t1455 = my_piecewise3(_t53, _t1315 + _t1317 + _t1319 + _t1320, 0);
  const double _t1456 = my_piecewise3(_t52, 0, _t1093*_t1452 - _t1454*_t529 + _t1455*_t191);
  const double _t1457 = my_piecewise3(_t49, 0, _t1003*_t392 - _t1085*_t238 - _t1091*_t1439 + _t1265 + _t1266*_t524 - 0.16e2 / 0.27e2*_t1267 + (0.14e2 / 0.27e2)*_t1268 - _t1269*_t843 + _t1282*_t530 + _t1427*_t1428 - 0.112e3 / 0.27e2*_t1427*_t1429 + _t1430*_t999 + _t1431*_t1433 - _t1434*_t1436 + _t1434*_t1438 - _t1440*_t1441 + (0.8e1 / 0.9e1)*_t1440*_t522 + _t1442*_t1444*_t657 + _t1445*_t527 + _t1447*_t1448 + _t1449*_t530 - _t1451*_t530 - _t1456*_t193);
  const double _t1466 = (0.9800e4 / 0.81e2)*_hc7[0];
  const double _t1467 = _t1463*_t297;
  const double _t1470 = _hc7[0]*_t549;
  const double _t1483 = (0.3920e4 / 0.81e2)*_t909;
  const double _t1485 = _hc5[0]*_t300;
  const double _t1488 = _t1477*_t913;
  const double _t1492 = _t1477*_t65;
  const double _t1493 = _t125*_t1477;
  const double _t1495 = _hc0[2]*_t919;
  const double _t1497 = (0.64e2 / 0.3e1)*_hc4[0];
  const double _t1506 = _hc5[0]*_t315;
  const double _t1515 = _t1120*_t561;
  const double _t1516 = _t1008*_t562;
  const double _t1517 = _t292*_t566;
  const double _t1518 = _hc4[1]*_t306;
  const double _t1519 = _t1518*_t561;
  const double _t1520 = _hc8[0]*_t566;
  const double _t1522 = _hc8[2]*_t546;
  const double _t1523 = (0.490e3 / 0.81e2)*_t151;
  const double _t1525 = _t149*_t322;
  const double _t1527 = _t151*_t322;
  const double _t1528 = (0.3920e4 / 0.81e2)*_t298;
  const double _t1529 = _hc6[0]*_t1525;
  const double _t1530 = (0.1960e4 / 0.81e2)*_t890;
  const double _t1533 = _hc8[0]*_t315;
  const double _t1534 = (0.9800e4 / 0.81e2)*_t1533;
  const double _t1535 = _t335*_t554;
  const double _t1538 = _t667*_t965;
  const double _t1541 = _t335*_t571;
  const double _t1542 = _hc4[2]*_t605;
  const double _t1543 = _t208*_t573;
  const double _t1547 = _hc4[2]*_t588;
  const double _t1548 = _hc7[2]*_t588;
  const double _t1550 = _hc4[1]*_t587;
  const double _t1551 = (0.16e2 / 0.3e1)*_t1550;
  const double _t1552 = _hc5[1]*_t587;
  const double _t1553 = _hc7[1]*_t587;
  const double _t1558 = _t213*_t331;
  const double _t1583 = _t178*_t223;
  const double _t1584 = _t1583*_t256;
  const double _t1585 = _t228*_t256;
  const double _t1586 = 0.2e1*_t599;
  const double _t1587 = _t599*_t833;
  const double _t1588 = _t178*_t224;
  const double _t1589 = _t1566*_t227;
  const double _t1590 = _t223*_t597;
  const double _t1591 = _t223*_t24;
  const double _t1592 = _t265*_t266;
  const double _t1593 = _t1592*_t70;
  const double _t1594 = my_piecewise3(_t49, 0, (0.1e1 / 0.12e2)*_hc10[1]*_t15*_t20*_t21*_t218*_t275*_t45*_t70*_t91*p->cam_omega - _t1574*_t1590 - _t1589 - _t1591*_t1593);
  const double _t1596 = _t228*_t276;
  const double _t1599 = _hc7[1]*_t1522;
  const double _t1600 = (0.245e3 / 0.81e2)*_t1599;
  const double _t1601 = _t322*_t419;
  const double _t1602 = _hc7[1]*_t322;
  const double _t1603 = _t1602*_t163;
  const double _t1604 = _t121*_t1603;
  const double _t1605 = _hc6[0]*_t544;
  const double _t1606 = _hc6[0]*_t548;
  const double _t1607 = _t202*_t604;
  const double _t1608 = _hc0[1]*_t418;
  const double _t1609 = _t1608*_t202;
  const double _t1610 = _t423*_t667;
  const double _t1611 = _hc7[1]*_t1199;
  const double _t1612 = _hc4[1]*_t608;
  const double _t1613 = _hc5[1]*_t1211;
  const double _t1614 = _hc7[1]*_t608;
  const double _t1616 = _hc7[2]*_t610;
  const double _t1617 = _hc4[2]*_t610;
  const double _t1618 = _t610*_t988;
  const double _t1619 = _hc5[2]*_t427;
  const double _t1621 = _t1620*_t988;
  const double _t1622 = _t342*_t575;
  const double _t1624 = _t610*_t950;
  const double _t1627 = _t1149*_t574;
  const double _t1643 = _t1238*_t613;
  const double _t1648 = _t482*_t625;
  const double _t1665 = _t194*_t599;
  const double _t1667 = _t101*_t659;
  const double _t1668 = _t101*_t658;
  const double _t1669 = _t228*_t403;
  const double _t1670 = _t353*_t652;
  const double _t1671 = _t498*_t91;
  const double _t1672 = _t1671*_t522;
  const double _t1673 = _t223*_t657;
  const double _t1674 = _t266*_t70;
  const double _t1675 = _t1674*_t192;
  const double _t1676 = _t1675*_t223;
  const double _t1677 = my_piecewise3(_t49, 0, (0.1e1 / 0.12e2)*_hc10[1]*_t15*_t20*_t21*_t218*_t402*_t45*_t70*_t91*p->cam_omega - _t100*_t1676 - _t1450*_t262*_t655 + (0.2e1 / 0.9e1)*_t15*_t174*_t20*_t21*_t482*_t498*_t91*_t99*p->cam_omega + (0.2e1 / 0.27e2)*_t15*_t174*_t21*_t482*_t498*_t57*_t78*p->cam_omega - _t1589 - _t1590*_t583 - _t1629*_t656 - 0.1e1 / 0.27e2*_t1670 - _t1672*_t262 - _t1673*_t583);
  const double _t1680 = _hc5[2]*_t450;
  const double _t1681 = _t1203*_t121;
  const double _t1694 = _t178*_t467;
  const double _t1695 = (0.392e3 / 0.81e2)*_hc10[1];
  const double _t1696 = _t1694*_t1695;
  const double _t1699 = _hc10[2]*_t1694;
  const double _t1700 = (0.280e3 / 0.27e2)*_t1699;
  const double _t1703 = _t467*_t491;
  const double _t1704 = (0.1400e4 / 0.27e2)*_t1703;
  const double _t1705 = (0.24500e5 / 0.81e2)*_t1703;
  const double _t1712 = _t1695*_t1711;
  const double _t1715 = _t1708*_t683;
  const double _t1720 = (0.3920e4 / 0.81e2)*_t476;
  const double _t1721 = _hc10[3]*_t178;
  const double _t1722 = (0.224e3 / 0.81e2)*_t1721;
  const double _t1725 = (0.3920e4 / 0.243e3)*_t1721;
  const double _t1729 = _t1364*_t178;
  const double _t1730 = _t1708*_t1729;
  const double _t1731 = _hc10[2]*_t490;
  const double _t1732 = (0.1120e4 / 0.27e2)*_t1731;
  const double _t1733 = _hc10[1]*_t1732;
  const double _t1735 = (0.2240e4 / 0.27e2)*_t1373;
  const double _t1736 = (0.39200e5 / 0.81e2)*_t1373;
  const double _t1739 = (0.19600e5 / 0.81e2)*_t491;
  const double _t1742 = (0.112e3 / 0.27e2)*_t476;
  const double _t1743 = (0.560e3 / 0.27e2)*_t491;
  const double _t1763 = _t482*_t624;
  const double _t1764 = 0.8e1*_t1763;
  const double _t1765 = _t194*_t491;
  const double _t1769 = (0.8e1 / 0.3e1)*_t655;
  const double _t1770 = _t632*_t684;
  const double _t1776 = _t228*_t504;
  const double _t1779 = (0.980e3 / 0.81e2)*_t658;
  const double _t1786 = 0.2e1*_t658;
  const double _t1787 = _t505*_t658;
  const double _t1789 = _t228*_t531;
  const double _t1790 = _t467*_t57;
  const double _t1791 = _t1790*_t521;
  const double _t1792 = _t1711*_t771;
  const double _t1795 = (0.8e1 / 0.9e1)*_t1438;
  const double _t1796 = _t1671*_t192;
  const double _t1797 = _t394*_t521;
  const double _t1798 = _t394*_t655;
  const double _t1799 = my_piecewise3(_t49, 0, (0.8e1 / 0.9e1)*_hc10[1]*_hc10[2]*_t15*_t1707*_t174*_t20*_t21*_t44*_t57*p->cam_omega + (0.1e1 / 0.12e2)*_hc10[1]*_t15*_t20*_t21*_t218*_t45*_t530*_t70*_t91*p->cam_omega - _t1431*_t1794 - _t1447*_t1591 + (0.4e1 / 0.9e1)*_t15*_t174*_t192*_t20*_t21*_t482*_t498*_t91*p->cam_omega + (0.10e2 / 0.9e1)*_t15*_t174*_t20*_t21*_t467*_t482*_t57*p->cam_omega + (0.4e1 / 0.27e2)*_t15*_t174*_t21*_t482*_t498*_t57*_t78*p->cam_omega - _t1560*_t1791 - _t1564*_t1792 - _t1574*_t1673 - _t1589 - 0.2e1 / 0.27e2*_t1670 - _t1793*_t1795 - _t1796*_t1797 - _t1798*_t657 - _t391*_t656);
  const double _t1814 = _t128*_t569;
  const double _t1837 = _t1680*_t64;
  const double _t1838 = _t457*_t718;
  const double _t1849 = _t1848*_t683;
  const double _t1850 = (0.1904e4 / 0.81e2)*_t1849;
  const double _t1853 = (0.224e3 / 0.27e2)*_t683;
  const double _t1854 = _t1853*_t682;
  const double _t1857 = _t113*_t692;
  const double _t1863 = _t119*_t692;
  const double _t1873 = _hc7[0]*_t1859;
  const double _t1874 = (0.980e3 / 0.81e2)*_t298;
  const double _t1875 = _t667*_t909;
  const double _t1879 = (0.490e3 / 0.81e2)*_t890;
  const double _t1880 = _t1861*_t913;
  const double _t1882 = _t1490*_t65;
  const double _t1883 = _t125*_t1490;
  const double _t1886 = _hc4[0]*_t1498;
  const double _t1890 = _t1889*_t65;
  const double _t1903 = (0.490e3 / 0.81e2)*_t1599;
  const double _t1905 = _t322*_t564;
  const double _t1906 = _t1602*_t213;
  const double _t1907 = _hc6[0]*_t1905;
  const double _t1908 = _t1520*_t667;
  const double _t1909 = _hc7[2]*_t717;
  const double _t1910 = _hc4[2]*_t717;
  const double _t1911 = _t717*_t988;
  const double _t1914 = _hc4[1]*_t734;
  const double _t1915 = _hc7[1]*_t734;
  const double _t1918 = _t63*_t953;
  const double _t1919 = _hc0[1]*_t338;
  const double _t1920 = _t346*_t667;
  const double _t1923 = _t667*_t708;
  const double _t1924 = _t151*_t697;
  const double _t1925 = _t63*_t961;
  const double _t1926 = _t717*_t950;
  const double _t1928 = _hc5[2]*_t588;
  const double _t1930 = _t335*_t722;
  const double _t1931 = 0.2e1*_t1542;
  const double _t1932 = _t1136*_t725;
  const double _t1933 = _t342*_t727;
  const double _t1935 = _hc7[1]*_t335;
  const double _t1936 = _t1935*_t722;
  const double _t1937 = _t573*_t725;
  const double _t1955 = _t683*_t749;
  const double _t1957 = _t683*_t753;
  const double _t1961 = (0.35e2 / 0.9e1)*_t761;
  const double _t1965 = _t101*_t764;
  const double _t1968 = _t178*_t769;
  const double _t1971 = _t599*_t638;
  const double _t1972 = _t101*_t776;
  const double _t1973 = _t744*_t91;
  const double _t1974 = _t1973*_t99;
  const double _t1975 = _t210*_t653;
  const double _t1976 = _hc10[1]*_t597;
  const double _t1978 = -0.1e1 / 0.72e2*_hc10[2]*_t15*_t185*_t21*_t57*_t70*_t737*_t78*p->cam_omega + _t1948*_t772 + _t583*_t775;
  const double _t1979 = my_piecewise3(_t49, 0, (0.1e1 / 0.24e2)*_hc10[2]*_t15*_t185*_t20*_t21*_t70*_t737*_t91*_t99*p->cam_omega - _t1974*_t1975 - _t1976*_t1977 - _t1978);
  const double _t1984 = _t422*_t697;
  const double _t1985 = _t300*_t420;
  const double _t1986 = _hc5[1]*_t608;
  const double _t1988 = _hc5[2]*_t610;
  const double _t2018 = (0.490e3 / 0.27e2)*_t476;
  const double _t2026 = _hc10[1]*_t1731;
  const double _t2030 = _t1373*_t1998;
  const double _t2031 = (0.280e3 / 0.9e1)*_t2030;
  const double _t2032 = (0.4900e4 / 0.27e2)*_t2030;
  const double _t2033 = _t1996*_t491;
  const double _t2034 = (0.140e3 / 0.27e2)*_t2033;
  const double _t2035 = (0.2450e4 / 0.81e2)*_t2033;
  const double _t2036 = (0.2450e4 / 0.27e2)*_t491;
  const double _t2039 = _t1238*_t1755;
  const double _t2044 = _t1772*_t683;
  const double _t2051 = _t71*_t776;
  const double _t2061 = _t194*_t764;
  const double _t2065 = _t194*_t776;
  const double _t2066 = _t638*_t658;
  const double _t2067 = _t1996*_t57;
  const double _t2068 = _t2067*_t653;
  const double _t2069 = _t2003*_t771;
  const double _t2071 = _t192*_t1973;
  const double _t2072 = _hc10[1]*_t657;
  const double _t2073 = my_piecewise3(_t49, 0, (0.1e1 / 0.24e2)*_hc10[2]*_t15*_t185*_t192*_t20*_t21*_t70*_t737*_t91*p->cam_omega + (0.1e1 / 0.18e2)*_hc10[2]*_t15*_t20*_t21*_t498*_t57*_t70*_t737*p->cam_omega + (0.1e1 / 0.18e2)*_hc10[3]*_t15*_t1848*_t20*_t21*_t218*_t57*_t70*p->cam_omega + (0.1e1 / 0.3e1)*_t1364*_t15*_t1848*_t20*_t21*_t218*_t57*_t71*p->cam_omega - _t1436*_t2070 - _t1941*_t2069 - _t1975*_t2071 - _t1977*_t2072 - _t1978 - _t2068*_t576);
  const double _t2085 = _t218*_t683;
  const double _t2086 = _t2085*_t788;
  const double _t2089 = _t419*_t667;
  const double _t2119 = _hc7[0]*_t2108;
  const double _t2120 = (0.245e3 / 0.18e2)*_t298;
  const double _t2125 = (0.245e3 / 0.36e2)*_t890;
  const double _t2126 = _t300*_t913;
  const double _t2140 = _t315*_t913;
  const double _t2142 = (0.7e1 / 0.12e2)*_hc5[1];
  const double _t2143 = _t2142*_t561;
  const double _t2148 = _hc0[1]*_t563;
  const double _t2150 = _t564*_t667;
  const double _t2155 = _t566*_t697;
  const double _t2156 = (0.245e3 / 0.9e1)*_t298;
  const double _t2158 = _t300*_t565;
  const double _t2159 = (0.245e3 / 0.18e2)*_t890;
  const double _t2162 = _hc5[2]*_t717;
  const double _t2163 = _t2162*_t63;
  const double _t2165 = _t1909*_t335;
  const double _t2166 = 0.3e1*_t1542;
  const double _t2172 = _t1909*_t342;
  const double _t2175 = _t1935*_t734;
  const double _t2176 = 0.3e1*_t723;
  const double _t2177 = _hc5[1]*_t734;
  const double _t2178 = _t2177*_t573;
  const double _t2179 = _t1915*_t342;
  const double _t2180 = 0.3e1*_t1558;
  const double _t2225 = _t1373*_t2201;
  const double _t2226 = (0.35e2 / 0.3e1)*_t2225;
  const double _t2227 = (0.1225e4 / 0.18e2)*_t2225;
  const double _t2228 = _t2199*_t491;
  const double _t2229 = (0.35e2 / 0.6e1)*_t2228;
  const double _t2231 = (0.1225e4 / 0.36e2)*_t2228;
  const double _t2233 = (_t228 * _t228 * _t228);
  const double _t2240 = _t683*_t742;
  const double _t2245 = (0.245e3 / 0.18e2)*_t2240;
  const double _t2248 = _t476*_t744;
  const double _t2252 = (0.7e1 / 0.6e1)*_t71;
  const double _t2256 = (0.35e2 / 0.3e1)*_t761;
  const double _t2257 = (0.1225e4 / 0.18e2)*_t761;
  const double _t2258 = (0.14e2 / 0.3e1)*_t223;
  const double _t2260 = (0.245e3 / 0.9e1)*_t223;
  const double _t2265 = _t638*_t776;
  const double _t2266 = _t2197*_t771;
  const double _t2267 = _hc10[3]*_t2201;
  const double _t2268 = _t226*_t2267;
  const double _t2269 = _t1438*_t2201;
  const double _t2270 = _t2199*_t57;
  const double _t2271 = (0.1e1 / 0.8e1)*_t1429;
  const double _t2272 = my_piecewise3(_t49, 0, (0.1e1 / 0.8e1)*_hc10[1]*_hc10[2]*_t15*_t174*_t20*_t21*_t57*_t682*_t739*p->cam_omega + (0.1e1 / 0.16e2)*_hc10[2]*_t15*_t185*_t20*_t21*_t2194*_t57*_t70*p->cam_omega - _t2182*_t2266 - _t2184*_t2268 - _t2187*_t2269 - _t2270*_t2271);
  const double _t2281 = (0.28e2 / 0.9e1)*_t2150;
  const double _t2287 = _t476*_t737;
  const double _t2288 = (0.7e1 / 0.9e1)*_t2287;
  const double _t2289 = _t491*_t737;
  const double _t794 = -_hc19[5]*_t793;
  const double _t812 = 0.2e1*_t253;
  const double _t813 = _hc19[9]*_t239;
  const double _t814 = -_hc19[12]*_t80;
  const double _t815 = _hc19[10]*_t86 + _t814;
  const double _t816 = -_hc19[10]*_t80;
  const double _t817 = _hc19[7]*_t86 + _t816;
  const double _t818 = _hc19[6]*_t247 + _hc19[6]*_t249 - _t80*_t815 + _t813 + _t817*_t86;
  const double _t819 = _hc19[6]*_t239;
  const double _t820 = -_hc19[7]*_t80;
  const double _t821 = _hc19[3]*_t86 + _t820;
  const double _t822 = _hc19[2]*_t247 + _hc19[2]*_t249 - _t80*_t817 + _t819 + _t821*_t86;
  const double _t823 = _hc19[1]*_t800 + _hc19[1]*_t802 + _hc19[1]*_t808 + _hc19[1]*_t809 + _t247*_t812 + _t249*_t812 + _t251*_t811 + _t794 - _t80*_t818 + _t822*_t86;
  const double _t824 = 0.3e1*_t107;
  const double _t825 = 0.3e1*_t87;
  const double _t827 = _hc14[3]*_t70;
  const double _t828 = _hc15[3]*_t103;
  const double _t829 = _hc17[3]*_t105;
  const double _t830 = 0.3e1*_t389;
  const double _t831 = _hc15[2]*_hc16[0];
  const double _t832 = (0.7e1 / 0.3e1)*_t831;
  const double _t835 = _hc17[2]*_hc18[0];
  const double _t836 = (0.245e3 / 0.18e2)*_t835;
  const double _t853 = _t102*_t852 + _t195*_t852 + _t196*_t852 + _t276*_t830 + _t826*_t827 + _t826*_t828 + _t826*_t829 + _t832*_t834 + _t834*_t836;
  const double _t854 = my_piecewise3(_t69, 0, _hc19[0]*_t853 + _t254*_t824 + _t277*_t825 + _t76*_t823);
  const double _t938 = _t300*_t327;
  const double _t940 = (0.440e3 / 0.27e2)*_hc20[1];
  const double _t941 = (0.112e3 / 0.9e1)*_hc20[9];
  const double _t943 = -_t130*_t942 - _t291*_t940*ta - _t884*_t941;
  const double _t947 = _t326*_t946;
  const double _t977 = (0.7e1 / 0.3e1)*_t345;
  const double _t979 = _t149*_t326;
  const double _t980 = _t121*_t132;
  const double _t981 = _t149*_t980;
  const double _t1042 = _t1041*_t147 + _t1041*_t164 + _t1041*_t165 - _t113*_t895 + _t119*_t900 - _t125*_t905 + _t125*_t917 + _t125*_t935 + _t133*_t943 - _t290*_t885 + _t294*_t886 + _t301*_t889 - _t308*_t892 - _t309*_t956 + _t327*_t944 - _t328*_t945 - _t338*_t964 + _t340*_t944 - _t341*_t945 - _t343*_t967 + _t368*_t987 + _t556*_t908 + _t572*_t963 - _t65*_t904 + _t65*_t907 + _t65*_t916 - _t65*_t927 + _t65*_t934 + _t887*_t888 + _t887*_t891 - _t896*_t899 + _t901*_t902 + _t909*_t912 + _t913*_t914 - _t913*_t937 - _t919*_t921 + _t922*_t924 - _t929*_t930 - _t938*_t939 - _t939*_t959 + _t947*_t948 + _t949*_t950 + _t949*_t951 + _t949*_t952 + _t953*_t955 - _t957*_t958 - _t957*_t960 + _t961*_t962 + _t965*_t966 - _t968*_t969 - _t968*_t983 + _t970*_t972 + _t972*_t984 + _t973*_t974 + _t973*_t977 + _t974*_t985 + _t975*_t976 + _t975*_t986 + _t977*_t985 + _t978*_t979 + _t981*_t982 + _t989*_t990 + _t990*_t993;
  const double _t1043 = my_piecewise3(_t61, 0, _hc9[0]*_t1042 + _t152*_t881 + _t369*_t882 + _t68*_t880);
  const double _t1044 = _t1043 + _t854;
  const double _t1052 = _hc19[7]*_t168 + _t816;
  const double _t1053 = _hc19[10]*_t168 + _t814;
  const double _t1054 = -_t1053*_t80 + _t813;
  const double _t1055 = _hc19[6]*_t374 - _hc19[6]*_t375 + _t1052*_t86 + _t1054;
  const double _t1056 = _hc19[3]*_t168 + _t820;
  const double _t1057 = -_t1052*_t80 + _t819;
  const double _t1058 = _hc19[2]*_t374 - _hc19[2]*_t375 + _t1056*_t86 + _t1057;
  const double _t1059 = _hc19[1]*_t1046 - _hc19[1]*_t1047 + _hc19[1]*_t1049 + _hc19[1]*_t1051 - _t1055*_t80 + _t1058*_t86 + _t239*_t251 + _t239*_t376 + _t247*_t372 + _t249*_t372 + _t253*_t374 - _t253*_t375 + _t794;
  const double _t1060 = 0.2e1*_t378;
  const double _t1061 = _hc17[2]*_t256;
  const double _t1062 = _hc18[1]*_t71;
  const double _t1063 = _t1061*_t1062;
  const double _t1064 = _hc14[2]*_t256;
  const double _t1067 = _t256*_t831;
  const double _t1068 = _t178*_t835;
  const double _t1069 = _t1068*_t184;
  const double _t1070 = _hc15[2]*_t388;
  const double _t1071 = _t256*_t827;
  const double _t1074 = _t1073*_t506;
  const double _t1075 = _hc14[1]*_t276;
  const double _t1076 = _hc15[1]*_t276;
  const double _t1077 = _hc16[0]*_t1076;
  const double _t1078 = _hc17[1]*_t276;
  const double _t1079 = _t1078*_t516;
  const double _t1082 = (0.14e2 / 0.9e1)*_t831;
  const double _t1084 = (0.245e3 / 0.27e2)*_t835;
  const double _t1099 = _t102*_t1098 - _t1063*_t173 + _t1064*_t1065 + _t1065*_t1075 + _t1066*_t1067 + _t1066*_t1077 + _t1069*_t256 + _t1070*_t256 + _t1071*_t194 + _t1072*_t828 + _t1072*_t829 - _t1074*_t173 + _t1079*_t184 + _t1080*_t258 + _t1080*_t259 + _t1081*_t389 + _t1082*_t1083 + _t1083*_t1084 + _t1098*_t195 + _t1098*_t196 + _t276*_t647 + _t276*_t650;
  const double _t1100 = my_piecewise3(_t69, 0, _hc19[0]*_t1099 + _t1059*_t76 + _t1060*_t107 + _t169*_t277 + _t197*_t254 + _t255*_t404);
  const double _t1128 = _t326*_t64;
  const double _t1129 = _t329*_t980;
  const double _t1140 = _hc5[2]*_t345;
  const double _t1150 = _t345*_t441;
  const double _t1183 = _t1121*_t293 - _t1122*_t295 - _t1123*_t299 - _t1123*_t305 - _t1124*_t420 + _t1126*_t309 - _t1127*_t418 + _t1128*_t419 + _t1129*_t419 + _t1130*_t163 + _t1131*_t951 + _t1131*_t952 - _t1133*_t427 + _t1134*_t1135 + _t1137*_t427 + _t1138*_t1139 + _t1138*_t1148 + _t1140*_t1141 - _t1142*_t1143 + _t1145*_t339 + _t1146*_t1147 + _t1149*_t1150 + _t1151*_t332 + _t1151*_t333 + _t1152*_t426 + _t1154*_t1155 + _t1155*_t1156 + _t1182*_t147 + _t1182*_t164 + _t1182*_t165 + _t312*_t604 + _t317*_t420 + _t318*_t423 - _t320*_t606 - _t321*_t424 + _t368*_t609;
  const double _t1184 = my_piecewise3(_t61, 0, _hc9[0]*_t1183 + _t1118*_t68 + _t1119*_t152 + _t158*_t369 + _t166*_t288 + _t289*_t442);
  const double _t1185 = 0.2e1*_t405 + 0.2e1*_t443;
  const double _t1205 = _hc5[2]*_t425;
  const double _t1223 = _t1152*_t609 + _t1154*_t1213 + _t1156*_t1213 - _t1199*_t1200 - _t1199*_t1208 + _t1200*_t1204 + _t1201*_t1202 + _t1202*_t1209 + _t1203*_t421 + _t1204*_t1208 + _t1205*_t450 + _t1206*_t146 + _t1207*_t951 + _t1207*_t952 + _t1210*_t1211 + _t1212*_t332 + _t1212*_t333 + _t1222*_t147 + _t1222*_t164 + _t1222*_t165 + _t426*_t457 + _t457*_t568;
  const double _t1224 = my_piecewise3(_t61, 0, _hc9[0]*_t1223 + _t1119*_t166 + _t112*_t458 + _t1198*_t68 + _t152*_t448 + _t442*_t449);
  const double _t1225 = _hc19[2]*_t461 + _hc19[2]*_t463 + _t1056*_t168 + _t1057;
  const double _t1230 = _hc13[1]*_t372;
  const double _t1231 = 0.2e1*_t372;
  const double _t1234 = _hc19[6]*_t461 + _hc19[6]*_t463 + _t1052*_t168 + _t1054;
  const double _t1235 = -_t1234*_t80 + _t376*_t811 + _t794;
  const double _t1236 = _hc19[1]*_t1226 + _hc19[1]*_t1227 + _hc19[1]*_t1229 + _hc19[1]*_t1232 - _hc19[1]*_t1233 + _t1225*_t86 - _t1230*_t805 + _t1231*_t374 + _t1235;
  const double _t1237 = _hc18[2]*_t379;
  const double _t1239 = _t1238*_t382;
  const double _t1240 = _t106*_t468;
  const double _t1243 = _t1242*_t382;
  const double _t1244 = _hc10[1]*_t383;
  const double _t1246 = _t104*_t188;
  const double _t1247 = _t504*_t827;
  const double _t1249 = _hc17[2]*_t1062;
  const double _t1250 = _t1249*_t390;
  const double _t1251 = _hc14[2]*_t390;
  const double _t1252 = _t1245*_t831;
  const double _t1253 = _t1068*_t518;
  const double _t1254 = _hc15[2]*_t520;
  const double _t1256 = _t1255*_t506;
  const double _t1257 = _hc14[1]*_t403;
  const double _t1258 = _hc15[1]*_t403;
  const double _t1259 = _hc16[0]*_t1258;
  const double _t1260 = _hc17[1]*_t516;
  const double _t1261 = _t1260*_t403;
  const double _t1262 = _hc15[1]*_t520;
  const double _t1289 = _t101*_t1247 + _t102*_t1288 + _t1081*_t650 + _t1082*_t1264 + _t1084*_t1264 + _t1237*_t469 - _t1239*_t471 - _t1240*_t475 - _t1240*_t481 - _t1241*_t384 + _t1243*_t485 - _t1244*_t489 + _t1245*_t1246 + _t1245*_t1259 + _t1248*_t828 + _t1248*_t829 - _t1250*_t508 + _t1251*_t511 + _t1252*_t390 + _t1253*_t390 + _t1254*_t390 - _t1256*_t508 + _t1257*_t511 + _t1261*_t518 + _t1262*_t403 + _t1263*_t258 + _t1263*_t259 + _t1288*_t195 + _t1288*_t196 + _t380*_t488 + _t384*_t493 - _t385*_t496 + _t386*_t494 - _t387*_t497 + _t389*_t531 + _t500*_t673;
  const double _t1290 = my_piecewise3(_t69, 0, _hc19[0]*_t1289 + _t1060*_t197 + _t107*_t464 + _t1236*_t76 + _t404*_t465 + _t532*_t87);
  const double _t1321 = _hc19[1]*_t1315 + _hc19[1]*_t1317 + _hc19[1]*_t1319 + _hc19[1]*_t1320 + _t1225*_t168 + _t1231*_t461 + _t1231*_t463 + _t1235;
  const double _t1322 = 0.3e1*_t464;
  const double _t1323 = 0.3e1*_t169;
  const double _t1328 = _hc17[0]*_t1325;
  const double _t1329 = (0.109760e6 / 0.243e3)*_t474;
  const double _t1331 = _t178*_t479;
  const double _t1332 = (0.54880e5 / 0.243e3)*_t1331;
  const double _t1337 = _hc18[3]*_t74;
  const double _t1342 = _hc10[3]*_t175;
  const double _t1350 = _hc17[0]*_hc18[2];
  const double _t1354 = _hc17[0]*_hc18[1];
  const double _t1360 = _hc14[0]*_t1359;
  const double _t1363 = (0.512e3 / 0.9e1)*_hc14[0];
  const double _t1369 = _t1366*_t479;
  const double _t1370 = _hc17[0]*_t1369;
  const double _t1379 = _t476*_t501;
  const double _t1382 = -_t1325*_t941 - _t1381*_t186 - _t467*_t940*tb;
  const double _t1385 = _hc15[0]*_t178;
  const double _t1386 = _t1385*_t500;
  const double _t1390 = _hc17[1]*_hc18[2];
  const double _t1391 = (0.1960e4 / 0.81e2)*_t1390;
  const double _t1392 = _t1238*_t509;
  const double _t1393 = _t468*_t515;
  const double _t1394 = (0.15680e5 / 0.81e2)*_t474;
  const double _t1395 = _t476*_t513;
  const double _t1396 = (0.7840e4 / 0.81e2)*_t1331;
  const double _t1397 = _hc14[1]*_t482;
  const double _t1398 = 0.32e2*_t1397;
  const double _t1400 = _t174*_t509;
  const double _t1402 = _hc18[0]*_t515;
  const double _t1406 = _hc17[2]*_t504;
  const double _t1407 = _t1062*_t1406;
  const double _t1408 = _hc14[2]*_t504;
  const double _t1410 = _hc15[2]*_t504;
  const double _t1411 = _hc16[0]*_t178;
  const double _t1412 = _t1387*_t1411;
  const double _t1414 = _t1068*_t504;
  const double _t1415 = (0.7e1 / 0.3e1)*_t519;
  const double _t1416 = (0.7e1 / 0.3e1)*_t500;
  const double _t1417 = _t178*_t188;
  const double _t1418 = _t1417*_t512;
  const double _t1421 = _t1420*_t506;
  const double _t1422 = _hc14[1]*_t531;
  const double _t1423 = _hc15[1]*_t531;
  const double _t1424 = _t1260*_t531;
  const double _t1425 = 0.3e1*_t650;
  const double _t1458 = _t102*_t1457 - _t1326*_t466 + _t1327*_t470 + _t1328*_t1329 + _t1328*_t1332 + _t1330*_t477 - _t1333*_t484 - _t1336*_t170 - _t1337*_t1340 + _t1341*_t176 + _t1342*_t1343 - _t1345*_t73 - _t1346*_t182 + _t1348*_t73 + _t1349*_t634 + _t1350*_t1353 + _t1354*_t1355 - _t1354*_t1378 + _t1357*_t73 + _t1358*_t182 - _t1360*_t1362 + _t1363*_t1365 - _t1368*_t73 - _t1370*_t1371 + _t1375*_t73 + _t1376*_t182 - _t1379*_t1380 - _t1380*_t1395 + _t1382*_t189 + _t1383*_t501 + _t1383*_t513 - _t1384*_t502 - _t1384*_t514 + _t1386*_t1387 + _t1388*_t827 + _t1388*_t828 + _t1388*_t829 + _t1389*_t1391 + _t1389*_t1398 - _t1392*_t485 - _t1393*_t1394 - _t1393*_t1396 + _t1399*_t507 - _t1400*_t1401 + _t1402*_t1403 - _t1404*_t517 - _t1405*_t1407 - _t1405*_t1421 + _t1408*_t1409 + _t1409*_t1422 + _t1410*_t1412 + _t1410*_t1415 + _t1412*_t1423 + _t1413*_t1414 + _t1413*_t1424 + _t1415*_t1423 + _t1416*_t648 + _t1418*_t1419 + _t1425*_t531 + _t1426*_t832 + _t1426*_t836 + _t1457*_t195 + _t1457*_t196;
  const double _t1459 = my_piecewise3(_t69, 0, _hc19[0]*_t1458 + _t1321*_t76 + _t1322*_t197 + _t1323*_t532);
  const double _t1460 = _t1314 + _t1459;
  const double _t1486 = _t130*_t1476;
  const double _t1487 = (0.224e3 / 0.81e2)*_t1486;
  const double _t1507 = (0.1120e4 / 0.81e2)*_t1486;
  const double _t1509 = (0.10e2 / 0.3e1)*_hc20[9];
  const double _t1510 = _t1023*_t203 + _t1509*_t291;
  const double _t1511 = _t132*_t536;
  const double _t1514 = _t560*_t946;
  const double _t1521 = _hc5[1]*_t1128;
  const double _t1526 = _hc21[5]*_t668;
  const double _t1540 = _t570*_t63;
  const double _t1544 = _t560*_t63;
  const double _t1554 = (0.14e2 / 0.9e1)*_t1140;
  const double _t1555 = _t1149*_t345;
  const double _t1578 = -_t1124*_t565 - _t1127*_t563 + _t1129*_t564 + _t1130*_t213 - _t1132*_t1546 + _t1134*_t1547 + _t1137*_t588 + _t1138*_t1548 + _t1138*_t1553 - _t1142*_t1549 + _t1147*_t1552 + _t1154*_t1557 + _t1156*_t1557 - _t122*_t1481 + _t125*_t1474 + _t133*_t1510 + _t1461*_t290 - _t1462*_t294 - _t1465*_t701 - _t1466*_t1467 - _t1468*_t1470 - _t1469*_t65 + _t147*_t1577 + _t1471*_t308 + _t1473*_t65 + _t1475*_t551 + _t1478*_t896 - _t1479*_t901 - _t1482*_t556 - _t1483*_t1484 - _t1485*_t1487 - _t1488*_t1489 + _t1488*_t1508 - _t1491*_t1492 + _t1492*_t1502 - _t1492*_t1504 - _t1493*_t1494 - _t1493*_t1505 + _t1495*_t1496 - _t1497*_t1499 + _t1503*_t929 + _t1506*_t1507 + _t1511*_t1512 - _t1511*_t1513 + _t1512*_t1529 - _t1513*_t1529 + _t1514*_t329 + _t1515*_t293 - _t1516*_t295 - _t1517*_t299 - _t1517*_t305 + _t1519*_t309 + _t1520*_t318 + _t1521*_t213 - _t1522*_t1523 - _t1523*_t1535 + _t1524*_t956 + _t1525*_t1526 + _t1527*_t1528 + _t1527*_t1530 - _t1527*_t1534 - _t1532*_t337 + _t1536*_t338 + _t1537*_t340 + _t1538*_t1539 + _t1540*_t973 + _t1540*_t985 + _t1541*_t969 + _t1541*_t983 - _t1542*_t330 - _t1543*_t973 - _t1543*_t985 + _t1544*_t346 + _t1545*_t951 + _t1545*_t952 + _t1551*_t971 + _t1554*_t588 + _t1555*_t587 + _t1556*_t426 + _t1558*_t368 + _t1559*_t332 + _t1559*_t333 + _t1577*_t164 + _t1577*_t165 - _t208*_t947 + _t312*_t721 + _t317*_t565 - _t320*_t726 - _t321*_t567 - _t325*_t553 + (0.112e3 / 0.27e2)*_t328*_t581 - _t368*_t723 - _t575*_t976 - _t575*_t986 - _t725*_t981;
  const double _t1579 = my_piecewise3(_t61, 0, _hc9[0]*_t1578 + _t214*_t288 + _t289*_t589);
  const double _t1580 = _hc15[2]*_t256;
  const double _t1581 = _t592*_t71;
  const double _t1582 = _hc14[2]*_t594;
  const double _t1595 = _t228*_t257;
  const double _t1597 = _t102*_t1594 + _t1063*_t593 + _t1071*_t228 + _t1074*_t593 + _t1076*_t1581 - _t1077*_t1588 - _t1079*_t595 - _t1082*_t1584 + _t1082*_t1587 - _t1084*_t1584 + _t1084*_t1587 + _t1580*_t1581 - _t1582*_t256 + _t1585*_t828 + _t1585*_t829 + _t1586*_t389 + _t1594*_t195 + _t1594*_t196 + _t1595*_t276 + _t1596*_t258 + _t1596*_t259 - _t276*_t649;
  const double _t1598 = my_piecewise3(_t69, 0, _hc19[0]*_t1597 + _t229*_t254 + _t255*_t601);
  const double _t1615 = _t419*_t980;
  const double _t1639 = _t1122*_t535 - _t1125*_t547 + _t1139*_t1541 - _t1139*_t1622 - _t1141*_t1621 + _t1146*_t1540 + _t1148*_t1541 - _t1148*_t1622 - _t1199*_t1616 + _t1202*_t1612 + _t1202*_t1617 + _t1204*_t1614 + _t1204*_t1616 + _t1205*_t610 + _t131*_t1609 + _t146*_t1624 + _t147*_t1638 + _t1540*_t1619 - _t1542*_t427 + _t1558*_t441 - _t1600*_t163 + _t1601*_t1605 - _t1601*_t1606 + _t1601*_t539 - _t1603*_t550 + _t1604*_t542 + _t1604*_t545 - _t1607*_t552 + _t1610*_t557 - _t1611*_t608 + _t1613*_t608 - _t1615*_t208 + _t1618*_t421 + _t1623*_t332 + _t1623*_t333 + _t1625*_t951 + _t1625*_t952 + _t1626*_t332 + _t1626*_t333 - _t1627*_t441 + _t1628*_t332 + _t1628*_t333 + _t1638*_t164 + _t1638*_t165 + _t420*_t555 + _t426*_t608 - _t441*_t723 + _t560*_t676 + _t568*_t608 + _t587*_t609;
  const double _t1640 = my_piecewise3(_t61, 0, _hc9[0]*_t1639 + _t112*_t611 + _t158*_t589 + _t214*_t412);
  const double _t1641 = _hc18[2]*_t624;
  const double _t1642 = (0.245e3 / 0.81e2)*_t1641;
  const double _t1644 = _t104*_t498;
  const double _t1645 = _t106*_t498;
  const double _t1646 = _t1645*_t178;
  const double _t1647 = _hc16[0]*_t622;
  const double _t1649 = _hc16[0]*_t626;
  const double _t1652 = _t386*_t683;
  const double _t1653 = _t506*_t71;
  const double _t1654 = _t1653*_t599;
  const double _t1655 = _hc14[1]*_t599;
  const double _t1656 = _hc15[1]*_t599;
  const double _t1657 = _hc16[0]*_t1066;
  const double _t1658 = _t1260*_t599;
  const double _t1659 = _t1249*_t600;
  const double _t1660 = _hc14[2]*_t600;
  const double _t1661 = _t600*_t831;
  const double _t1662 = _hc15[2]*_t390;
  const double _t1663 = _t1082*_t1583;
  const double _t1664 = _t1084*_t1583;
  const double _t1666 = _t659*_t827;
  const double _t1678 = _t101*_t1666 + _t102*_t1677 - _t106*_t1642 + _t1065*_t1655 + _t1065*_t1660 + _t1066*_t1661 + _t1069*_t600 + _t1070*_t600 + _t1244*_t1651 - _t1246*_t1588 + _t1250*_t593 + _t1256*_t593 + _t1258*_t1581 - _t1259*_t1588 - _t1261*_t595 + _t1581*_t1662 - _t1582*_t390 + _t1595*_t403 + _t1643*_t382 + _t1644*_t1647 - _t1644*_t1649 + _t1644*_t617 - _t1645*_t628 + _t1646*_t620 + _t1646*_t623 - _t1648*_t382 - _t1650*_t380 + _t1652*_t635 - _t1654*_t173 + _t1656*_t1657 + _t1658*_t184 - _t1659*_t173 - _t1663*_t390 - _t1664*_t390 + _t1665*_t258 + _t1665*_t259 + _t1667*_t828 + _t1667*_t829 + _t1668*_t258 + _t1668*_t259 + _t1669*_t258 + _t1669*_t259 + _t1677*_t195 + _t1677*_t196 + _t384*_t633 + _t389*_t658 - _t403*_t649 + _t599*_t647 + _t599*_t650 + _t637*_t673;
  const double _t1679 = my_piecewise3(_t69, 0, _hc19[0]*_t1678 + _t169*_t601 + _t229*_t378 + _t660*_t87);
  const double _t1685 = _hc5[1]*_t1540;
  const double _t1690 = _t1154*_t1684 + _t1156*_t1684 + _t1200*_t1541 - _t1200*_t1622 + _t1206*_t213 + _t1208*_t1541 - _t1208*_t1622 + _t147*_t1688 + _t1540*_t1680 - _t1542*_t450 + _t1558*_t457 - _t1627*_t457 + _t164*_t1688 + _t165*_t1688 - _t1681*_t208 + _t1682*_t951 + _t1682*_t952 + _t1683*_t609 + _t1685*_t457 + _t1689*_t332 + _t1689*_t333 - _t457*_t723;
  const double _t1691 = my_piecewise3(_t61, 0, _hc9[0]*_t1690 + _t214*_t448 + _t449*_t611);
  const double _t1697 = (0.9800e4 / 0.81e2)*_hc17[0];
  const double _t1698 = _t1694*_t473;
  const double _t1701 = _hc17[0]*_t627;
  const double _t1714 = (0.3920e4 / 0.81e2)*_t1350;
  const double _t1716 = _hc15[0]*_t476;
  const double _t1717 = _t1707*_t186;
  const double _t1718 = (0.224e3 / 0.81e2)*_t1717;
  const double _t1719 = _t1354*_t1708;
  const double _t1723 = _t1708*_t73;
  const double _t1724 = _t1708*_t182;
  const double _t1726 = _hc10[2]*_t1360;
  const double _t1728 = (0.64e2 / 0.3e1)*_hc14[0];
  const double _t1737 = _hc15[0]*_t491;
  const double _t1738 = (0.1120e4 / 0.81e2)*_t1717;
  const double _t1740 = _t1442*_t219 + _t1509*_t467;
  const double _t1741 = _t188*_t614;
  const double _t1744 = _t1385*_t637;
  const double _t1745 = _t1390*_t638;
  const double _t1746 = _t1238*_t640;
  const double _t1747 = _t468*_t645;
  const double _t1748 = _t1397*_t638;
  const double _t1749 = _hc10[1]*_t641;
  const double _t1750 = _hc18[0]*_t645;
  const double _t1751 = _t500*_t72;
  const double _t1752 = _t1245*_t188;
  const double _t1753 = _hc17[1]*_t1641;
  const double _t1754 = (0.490e3 / 0.81e2)*_t1753;
  const double _t1756 = _t498*_t512;
  const double _t1757 = _hc22[5]*_t684;
  const double _t1758 = _hc17[1]*_t498;
  const double _t1759 = _t1758*_t194;
  const double _t1760 = (0.3920e4 / 0.81e2)*_t474;
  const double _t1761 = _hc16[0]*_t1756;
  const double _t1762 = (0.1960e4 / 0.81e2)*_t1331;
  const double _t1766 = _hc18[0]*_t1758;
  const double _t1767 = (0.9800e4 / 0.81e2)*_t1766;
  const double _t1771 = _t1402*_t683;
  const double _t1773 = _t1410*_t71;
  const double _t1774 = _t1411*_t224;
  const double _t1775 = (0.14e2 / 0.9e1)*_t637;
  const double _t1777 = _t1249*_t659;
  const double _t1778 = _hc14[2]*_t659;
  const double _t1780 = _t1653*_t172;
  const double _t1781 = _hc14[1]*_t658;
  const double _t1782 = (0.16e2 / 0.3e1)*_t1781;
  const double _t1783 = _hc15[1]*_t658;
  const double _t1784 = _hc16[0]*_t1245;
  const double _t1785 = _t1260*_t658;
  const double _t1788 = _t1423*_t71;
  const double _t1800 = _t102*_t1799 + _t1082*_t1787 + _t1084*_t1787 - _t1241*_t643 + _t1247*_t228 + _t1252*_t659 + _t1253*_t659 + _t1254*_t659 + _t1262*_t658 + _t1337*_t1709 - _t1342*_t1710 + _t1370*_t1734 - _t1386*_t224 + _t1392*_t1755 + _t1400*_t1769 + _t1407*_t593 - _t1410*_t1774 - _t1418*_t769 + _t1421*_t593 - _t1423*_t1774 - _t1424*_t595 - _t1582*_t504 + _t1595*_t531 - _t1664*_t504 + _t1692*_t466 - _t1693*_t470 - _t1696*_t750 - _t1697*_t1698 - _t1699*_t1701 - _t1700*_t73 + _t1702*_t484 + _t1704*_t73 + _t1705*_t182 + _t1706*_t629 - _t1712*_t179 - _t1713*_t634 - _t1714*_t1715 - _t1716*_t1718 - _t1719*_t1720 + _t1719*_t1739 - _t1722*_t1723 + _t1723*_t1733 - _t1723*_t1735 - _t1724*_t1725 - _t1724*_t1736 + _t1726*_t1727 - _t1728*_t1730 + _t1737*_t1738 + _t1740*_t189 + _t1741*_t1742 - _t1741*_t1743 + _t1742*_t1761 - _t1743*_t1761 + _t1744*_t503 + _t1745*_t469 - _t1746*_t471 - _t1747*_t475 - _t1747*_t481 + _t1748*_t485 - _t1749*_t489 + _t1750*_t494 + _t1751*_t642 + _t1752*_t642 - _t1754*_t194 + _t1756*_t1757 + _t1759*_t1760 + _t1759*_t1762 - _t1764*_t509 - _t1765*_t1767 - _t1768*_t507 + _t1770*_t513 + _t1771*_t1772 + _t1773*_t592 + _t1775*_t648 + _t1776*_t828 + _t1776*_t829 - _t1777*_t508 + _t1778*_t511 - _t1779*_t1780 + _t1782*_t510 + _t1783*_t1784 + _t1785*_t518 + _t1786*_t650 + _t1788*_t592 + _t1789*_t258 + _t1789*_t259 + _t1799*_t195 + _t1799*_t196 + _t488*_t639 + _t493*_t643 - _t496*_t644 - _t497*_t646 - _t499*_t631 + (0.112e3 / 0.27e2)*_t502*_t655 - _t531*_t649;
  const double _t1801 = my_piecewise3(_t69, 0, _hc19[0]*_t1800 + _t229*_t464 + _t465*_t660);
  const double _t1802 = (0.280e3 / 0.81e2)*_hc20[1];
  const double _t1803 = _t1802*_t546;
  const double _t1805 = _t1804*_t664;
  const double _t1806 = _t1805*_t300;
  const double _t1808 = _t1805*_t315;
  const double _t1813 = (0.70e2 / 0.27e2)*_hc20[1];
  const double _t1815 = _hc20[1]*_t1;
  const double _t1816 = _t149*_t1815;
  const double _t1819 = _hc5[0]*_t1803 - _t1806*_t1807 + _t1808*_t1809 - _t1812*_t665 - _t1813*_t1814 + _t1816*_t1818 + _t670*_t973 + _t670*_t985;
  const double _t1820 = my_piecewise3(_t61, 0, _hc9[0]*_t1819 + _t232*_t288 + _t289*_t671);
  const double _t1821 = _t234*_t591;
  const double _t1822 = (0.14e2 / 0.9e1)*_t1821;
  const double _t1823 = _t1076*_t686 + _t1580*_t686;
  const double _t1824 = my_piecewise3(_t69, 0, _hc19[0]*_t1823 + _t1822*_t87 + _t235*_t254);
  const double _t1825 = _t128*_t662;
  const double _t1826 = _t1815*_t669;
  const double _t1827 = _t231*_t718;
  const double _t1828 = _t1619*_t670 - _t1825*_t603 + _t1826*_t419 + _t1827*_t441;
  const double _t1829 = my_piecewise3(_t61, 0, _hc9[0]*_t1828 + _t112*_t677 + _t158*_t671 + _t232*_t412);
  const double _t1830 = _t185*_t662;
  const double _t1831 = _hc20[1]*_t44;
  const double _t1832 = _t1831*_t685;
  const double _t1833 = _t104*_t1832 + _t1258*_t686 + _t1662*_t686 - _t1830*_t591;
  const double _t1834 = my_piecewise3(_t69, 0, _hc19[0]*_t1833 + _t169*_t674 + _t235*_t378 + _t687*_t87);
  const double _t1835 = (0.14e2 / 0.9e1)*_t231;
  const double _t1836 = _t1835*_t603;
  const double _t1839 = _t1837*_t231 + _t1838*_t231;
  const double _t1840 = my_piecewise3(_t61, 0, _hc9[0]*_t1839 + _t158*_t1836 + _t232*_t448);
  const double _t1841 = _t1802*_t624;
  const double _t1843 = _t1842*_t680;
  const double _t1844 = _t1843*_t476;
  const double _t1846 = _t1843*_t491;
  const double _t1851 = _t1813*_t185;
  const double _t1852 = _t1831*_t512;
  const double _t1855 = _hc15[0]*_t1841 + _t1410*_t686 + _t1423*_t686 - _t1844*_t1845 + _t1846*_t1847 - _t1850*_t681 - _t1851*_t648 + _t1852*_t1854;
  const double _t1856 = my_piecewise3(_t69, 0, _hc19[0]*_t1855 + _t235*_t464 + _t465*_t687);
  const double _t1867 = _hc20[9]*_hc5[0];
  const double _t1868 = _t1867*_t667;
  const double _t1877 = _t1810*_t203;
  const double _t1878 = _hc5[0]*_t1877;
  const double _t1899 = (0.1e1 / 0.3e1)*_hc20[9];
  const double _t1900 = (0.1e1 / 0.3e1)*_hc21[5]*_t114*_t692 - _t1859*_t1899;
  const double _t1901 = _hc0[1]*_t328;
  const double _t1912 = _t1149*_t1544;
  const double _t1913 = _t564*_t980;
  const double _t1916 = _t690*_t697;
  const double _t1917 = _t2*_t694;
  const double _t1921 = _hc21[5]*_t697;
  const double _t1929 = _t64*_t720;
  const double _t1934 = _t718*_t720;
  const double _t1951 = _t1154*_t1939 + _t1156*_t1939 - _t1199*_t1909 + _t1202*_t1910 + _t1202*_t1914 + _t1204*_t1909 + _t1204*_t1915 + _t1205*_t717 + _t125*_t1895 - 0.2450e4 / 0.81e2*_t125*_t1896 + _t133*_t1900 + _t146*_t1926 + _t147*_t1950 - _t1495*_t1885 + _t151*_t1923 + _t1512*_t1907 - _t1513*_t1907 - _t1514*_t725 + _t1526*_t1905 + _t1528*_t1906 + _t1530*_t1906 - _t1532*_t562 - _t1534*_t1906 + _t1536*_t563 + _t1537*_t565 + _t1539*_t1908 + _t1548*_t1930 - _t1548*_t1933 - _t1552*_t1937 - _t1553*_t1933 + _t1556*_t1558 - _t1556*_t723 - _t1611*_t734 + _t1613*_t734 + _t164*_t1950 + _t165*_t1950 + _t1857*_t1858 - _t1860*_t290 - _t1862*_t896 - _t1863*_t559 + _t1864*_t294 + _t1865*_t901 + _t1866*_t1868 + _t1866*_t1882 + _t1869*_t301 + _t1869*_t703 - _t1871*_t705 - _t1872*_t556 + _t1873*_t1874 + _t1873*_t1879 + _t1875*_t1876 + _t1878*_t544 - _t1878*_t548 + _t1880*_t1881 - _t1880*_t1898 + _t1883*_t1884 + _t1886*_t1887 - _t1888*_t308 - _t1890*_t1891 - _t1892*_t929 + _t1894*_t65 - _t1897*_t65 + _t1901*_t706 + _t1902*_t327 + _t1902*_t340 - _t1903*_t213 + _t1904*_t562 + _t1911*_t421 + _t1912*_t213 - _t1913*_t725 + _t1916*_t569 - _t1917*_t569 + _t1918*_t698 + _t1919*_t699 - _t1920*_t1921 + _t1922*_t340 - _t1924*_t710 - _t1924*_t712 + _t1925*_t713 + _t1927*_t951 + _t1927*_t952 + _t1928*_t1929 - _t1931*_t588 - _t1932*_t588 + _t1934*_t587 + _t1936*_t587 + _t1938*_t332 + _t1938*_t333 + _t426*_t734 - 0.490e3 / 0.81e2*_t554*_t721 + _t568*_t734 - _t572*_t696 - _t700*_t956 - _t711*_t938 - _t711*_t959 + _t716*_t965;
  const double _t1952 = my_piecewise3(_t61, 0, _hc9[0]*_t1951 + _t112*_t735);
  const double _t1953 = _t690*_t744;
  const double _t1954 = _t45*_t741;
  const double _t1956 = _hc22[5]*_t104;
  const double _t1958 = _t683*_t755;
  const double _t1959 = _t106*_t744;
  const double _t1960 = _t384*_t476;
  const double _t1962 = _t72*_t766;
  const double _t1963 = _t1411*_t769;
  const double _t1964 = _t764*_t827;
  const double _t1966 = _hc15[2]*_t600;
  const double _t1967 = 0.2e1*_t1582;
  const double _t1969 = (0.490e3 / 0.27e2)*_t835;
  const double _t1970 = _t1583*_t1969;
  const double _t1980 = _t101*_t1964 + _t102*_t1979 + _t106*_t1958 + _t1082*_t1971 + _t1084*_t1971 + _t1237*_t745 - _t1239*_t747 + _t1243*_t760 + _t1244*_t746 + _t1586*_t1595 - _t1586*_t649 + _t1654*_t767 + _t1656*_t1962 - _t1656*_t1963 - _t1658*_t770 + _t1659*_t767 - _t1661*_t1968 + _t195*_t1979 + _t1953*_t591 - _t1954*_t591 + _t1955*_t384 - _t1956*_t1957 - _t1959*_t757 - _t1959*_t759 + _t196*_t1979 - _t1960*_t758 + _t1961*_t384 + _t1962*_t1966 + _t1965*_t828 + _t1965*_t829 - _t1967*_t600 - _t1970*_t600 + _t1972*_t258 + _t1972*_t259 - _t380*_t743 + _t386*_t763 + _t389*_t776;
  const double _t1981 = my_piecewise3(_t69, 0, _hc19[0]*_t1980 + _t777*_t87);
  const double _t1982 = _hc21[5]*_t419;
  const double _t1992 = _t1121*_t698 - _t1122*_t700 + _t1126*_t713 + _t1154*_t1989 + _t1156*_t1989 + _t147*_t1991 + _t1558*_t1683 + _t1608*_t699 - _t1614*_t1933 + _t1616*_t1930 - _t1616*_t1933 + _t163*_t1926 + _t164*_t1991 + _t165*_t1991 - _t1683*_t723 + _t1902*_t420 + _t1916*_t603 - _t1917*_t603 + _t1922*_t420 + _t1923*_t422 + _t1929*_t1988 - _t1931*_t610 - _t1932*_t610 + _t1934*_t608 + _t1936*_t608 - _t1937*_t1986 - _t1982*_t1983 - _t1984*_t710 - _t1984*_t712 - _t1985*_t711 + _t1987*_t951 + _t1987*_t952 + _t1990*_t332 + _t1990*_t333 + _t423*_t716 - _t604*_t696 + _t609*_t734;
  const double _t1993 = my_piecewise3(_t61, 0, _hc9[0]*_t1992 + _t158*_t735);
  const double _t1994 = _t170*_t739;
  const double _t2000 = _t176*_t739;
  const double _t2006 = _hc15[0]*_hc20[9];
  const double _t2007 = _t2006*_t683;
  const double _t2010 = _hc17[0]*_t1996;
  const double _t2011 = (0.980e3 / 0.81e2)*_t474;
  const double _t2012 = _t1350*_t683;
  const double _t2014 = _t1848*_t219;
  const double _t2015 = _hc15[0]*_t2014;
  const double _t2016 = (0.490e3 / 0.81e2)*_t1331;
  const double _t2017 = _t1354*_t1998;
  const double _t2019 = _t1721*_t73;
  const double _t2020 = _t1721*_t182;
  const double _t2023 = _hc14[0]*_t1729;
  const double _t2027 = _t2026*_t73;
  const double _t2037 = (0.1e1 / 0.3e1)*_hc22[5]*_t171*_t739 - _t1899*_t1996;
  const double _t2038 = _hc10[1]*_t502;
  const double _t2040 = _t498*_t642;
  const double _t2041 = _t1758*_t228;
  const double _t2042 = _hc16[0]*_t2040;
  const double _t2043 = _t1767*_t491;
  const double _t2045 = _hc17[2]*_t764;
  const double _t2046 = _t1062*_t2045;
  const double _t2047 = _hc14[2]*_t764;
  const double _t2048 = _t764*_t831;
  const double _t2049 = _t1775*_t71;
  const double _t2050 = _t1417*_t769;
  const double _t2052 = _t2051*_t506;
  const double _t2053 = _hc14[1]*_t776;
  const double _t2054 = _hc15[1]*_t776;
  const double _t2055 = _t1260*_t776;
  const double _t2056 = _t1390*_t505;
  const double _t2057 = _hc10[1]*_t1400;
  const double _t2058 = _hc22[5]*_t512;
  const double _t2059 = _t515*_t744;
  const double _t2060 = _t1397*_t505;
  const double _t2062 = _hc15[2]*_t659;
  const double _t2063 = _t1968*_t831;
  const double _t2064 = _t1653*_t658;
  const double _t2074 = _t102*_t2073 + _t1065*_t2047 + _t1065*_t2053 + _t1066*_t2048 + _t1069*_t764 + _t1070*_t764 + _t1082*_t2066 + _t1084*_t2066 - _t1337*_t1999 + _t1342*_t2002 - _t1370*_t2029 - _t1379*_t758 - _t1392*_t747 - _t1395*_t758 + _t1402*_t763 + _t1595*_t1786 + _t1657*_t2054 - _t1726*_t2022 - _t173*_t2046 - _t173*_t2052 + _t1742*_t2042 - _t1743*_t2042 - _t1744*_t769 + (0.8e1 / 0.3e1)*_t1749*_t632 + _t1750*_t2044 - _t1754*_t228 + _t1757*_t2040 + _t1760*_t2041 + _t1762*_t2041 - _t1764*_t640 - _t1768*_t639 + _t1770*_t643 + _t1777*_t767 + _t1783*_t1962 - _t1783*_t1963 - _t1785*_t770 - _t1786*_t649 + _t182*_t2032 - _t182*_t2035 + _t184*_t2055 + _t189*_t2037 + _t194*_t1964 + _t195*_t2073 + _t1953*_t648 - _t1954*_t648 + _t1955*_t513 - _t1957*_t2058 + _t1958*_t515 + _t196*_t2073 + _t1961*_t501 + _t1961*_t513 + _t1962*_t2062 - _t1967*_t659 - _t1970*_t659 + _t1994*_t1995 - _t1997*_t466 - _t2000*_t636 + _t2001*_t470 - _t2004*_t748 + _t2005*_t2007 + _t2005*_t2019 + _t2008*_t477 + _t2008*_t752 - _t2009*_t634 + _t2010*_t2011 + _t2010*_t2016 + _t2012*_t2013 + _t2015*_t622 - _t2015*_t626 + _t2017*_t2018 - _t2017*_t2036 + _t2020*_t2021 + _t2023*_t2024 - _t2025*_t484 - _t2027*_t2028 + _t2031*_t73 - _t2034*_t73 + _t2038*_t749 + _t2039*_t640 - _t2043*_t228 + _t2049*_t642 - _t2050*_t642 + _t2056*_t745 + _t2057*_t746 - _t2059*_t757 - _t2059*_t759 + _t2060*_t760 + _t2061*_t828 + _t2061*_t829 - _t2063*_t659 + _t2064*_t767 + _t2065*_t258 + _t2065*_t259 - _t507*_t743 + _t647*_t776 + _t650*_t776;
  const double _t2075 = my_piecewise3(_t69, 0, _hc19[0]*_t2074 + _t169*_t777);
  const double _t2077 = _t2076*_t664;
  const double _t2079 = _hc5[1]*_t1825;
  const double _t2080 = _hc20[1]*_t202;
  const double _t2081 = _t2080*_t781;
  const double _t2082 = _t1826*_t564 + _t1827*_t587 - _t1920*_t2081 + _t1928*_t670 + _t2077*_t544 - _t2077*_t548 + _t2078*_t780 - _t2079*_t561;
  const double _t2083 = my_piecewise3(_t61, 0, _hc9[0]*_t2082 + _t112*_t783);
  const double _t2084 = _hc20[1]*_t104;
  const double _t2087 = _t1656*_t686 + _t1966*_t686 - _t2084*_t2086;
  const double _t2088 = my_piecewise3(_t69, 0, _hc19[0]*_t2087 + _t789*_t87);
  const double _t2090 = _t2080*_t782;
  const double _t2091 = _t1827*_t608 + _t1988*_t670 - _t2089*_t2090;
  const double _t2092 = my_piecewise3(_t61, 0, _hc9[0]*_t2091 + _t158*_t783);
  const double _t2094 = _t2093*_t680;
  const double _t2096 = _t642*_t71;
  const double _t2097 = _hc20[1]*_t512;
  const double _t2098 = _t1783*_t686 - _t1830*_t2096 + _t1832*_t642 + _t2062*_t686 - _t2086*_t2097 + _t2094*_t622 - _t2094*_t626 + _t2095*_t786;
  const double _t2099 = my_piecewise3(_t69, 0, _hc19[0]*_t2098 + _t169*_t789);
  const double _t2102 = (0.7e1 / 0.24e2)*_hc20[9];
  const double _t2103 = _t2101*_t2102;
  const double _t2105 = _hc21[5]*_t201;
  const double _t2122 = _t666*_t693;
  const double _t2123 = (0.7e1 / 0.6e1)*_t2122;
  const double _t2137 = (0.35e2 / 0.6e1)*_t2122;
  const double _t2144 = _hc20[9]*_t697;
  const double _t2145 = _t2*_t693;
  const double _t2151 = (0.14e2 / 0.3e1)*_t1921;
  const double _t2161 = (0.7e1 / 0.6e1)*_t720;
  const double _t2174 = _hc5[1]*_t2161;
  const double _t2191 = _t113*_t2107 - _t119*_t2112 - _t125*_t2136 - 0.1225e4 / 0.36e2*_t125*_t2138 + _t147*_t2190 - _t1485*_t2123 + _t1495*_t2129 + _t1506*_t2137 + _t1515*_t2147 - _t1516*_t713 + _t1519*_t2160 + _t1520*_t2154 + _t1520*_t2168 + _t164*_t2190 + _t165*_t2190 - _t1868*_t2115 - _t1875*_t2121 - _t1882*_t2127 - _t1883*_t2128 - _t1886*_t2130 + _t1890*_t2132 - _t1911*_t2170 - _t2103*_t663 + (0.7e1 / 0.24e2)*_t2104*_t2105 - _t2109*_t290 + _t2111*_t896 + _t2113*_t294 - _t2114*_t901 + _t2116*_t703 - _t2117*_t705 - _t2118*_t556 + _t2119*_t2120 + _t2119*_t2125 - _t2121*_t2126 + _t2124*_t301 - _t2131*_t308 + _t2133*_t2140 + _t2133*_t929 - _t2135*_t65 - _t2139*_t65 + _t2141*_t950 + _t2141*_t951 + _t2141*_t952 + _t2143*_t2144 - _t2143*_t2145 - _t2146*_t721 + _t2148*_t2149 - _t2150*_t2151 + _t2153*_t565 - _t2155*_t2156 - _t2155*_t2159 - _t2157*_t2158 + _t2161*_t2163 + _t2164*_t2165 + _t2164*_t2175 - _t2166*_t717 + _t2167*_t565 - _t2169*_t2178 - _t2171*_t2172 - _t2171*_t2179 + _t2173*_t2174 - _t2176*_t734 + _t2180*_t734 + _t2181*_t989 + _t2181*_t993;
  const double _t2192 = my_piecewise3(_t61, 0, _hc9[0]*_t2191);
  const double _t2196 = _hc22[5]*_t217;
  const double _t2210 = _hc17[0]*_t2199;
  const double _t2211 = (0.245e3 / 0.18e2)*_t474;
  const double _t2214 = _t682*_t740;
  const double _t2215 = (0.7e1 / 0.6e1)*_t2214;
  const double _t2216 = (0.245e3 / 0.36e2)*_t1331;
  const double _t2217 = _t1354*_t476;
  const double _t2230 = (0.35e2 / 0.6e1)*_t2214;
  const double _t2232 = _t1354*_t491;
  const double _t2234 = (0.7e1 / 0.12e2)*_t2096;
  const double _t2235 = _hc20[9]*_t744;
  const double _t2236 = _t45*_t740;
  const double _t2241 = (0.7e1 / 0.3e1)*_t643;
  const double _t2242 = _hc22[5]*_t642;
  const double _t2243 = _t2242*_t683;
  const double _t2246 = _t645*_t744;
  const double _t2247 = (0.245e3 / 0.9e1)*_t474;
  const double _t2249 = (0.245e3 / 0.18e2)*_t1331;
  const double _t2251 = _hc15[2]*_t764;
  const double _t2253 = _t2252*_t766;
  const double _t2255 = 0.3e1*_t1582;
  const double _t2259 = _t178*_t2048;
  const double _t2261 = _t1068*_t764;
  const double _t2262 = 0.3e1*_t649;
  const double _t2263 = _t1411*_t2054;
  const double _t2264 = 0.3e1*_t1595;
  const double _t2273 = _t102*_t2272 + _t1337*_t2202 - _t1342*_t2205 + _t1370*_t2224 + _t170*_t2198 - _t1716*_t2215 + _t1726*_t2220 + _t1737*_t2230 + _t1745*_t2238 - _t1746*_t760 + _t1748*_t2250 + _t1749*_t2239 + _t1750*_t2245 + _t1750*_t2257 - _t176*_t2203 - _t182*_t2227 - _t182*_t2231 + _t195*_t2272 + _t196*_t2272 - _t2007*_t2207 - _t2012*_t2212 - _t2019*_t2218 - _t2020*_t2219 - _t2023*_t2221 + _t2027*_t2223 + _t2046*_t2254 + _t2052*_t2254 + _t2054*_t2253 - _t2055*_t2260 - _t2102*_t2194*_t679 + (0.7e1 / 0.24e2)*_t2195*_t2196 - _t2200*_t466 + _t2204*_t470 - _t2206*_t748 + _t2208*_t752 - _t2209*_t634 + _t2210*_t2211 + _t2210*_t2216 - _t2212*_t2217 + _t2213*_t477 - _t2222*_t484 + _t2224*_t2232 - _t2226*_t73 - _t2229*_t73 + _t2233*_t827 + _t2233*_t828 + _t2233*_t829 + _t2234*_t2235 - _t2234*_t2236 - _t2237*_t639 + _t2240*_t2241 - _t2241*_t2248 - _t2243*_t2244 - _t2246*_t2247 - _t2246*_t2249 + _t2251*_t2253 - _t2255*_t764 + _t2256*_t643 - _t2258*_t2259 - _t2258*_t2263 - _t2260*_t2261 - _t2262*_t776 + _t2264*_t776 + _t2265*_t832 + _t2265*_t836;
  const double _t2274 = my_piecewise3(_t69, 0, _hc19[0]*_t2273);
  const double _t2275 = _t779*_t781;
  const double _t2277 = _t664*_t893;
  const double _t2282 = _t1827*_t734 - _t2081*_t2281 + _t2162*_t670 + _t2275*_t2276 - _t2277*_t2279 + (0.35e2 / 0.9e1)*_t2277*_t2280;
  const double _t2283 = my_piecewise3(_t61, 0, _hc9[0]*_t2282);
  const double _t2284 = _t785*_t787;
  const double _t2286 = _t1334*_t680;
  const double _t2290 = _hc20[1]*_t642;
  const double _t2291 = _t2085*_t2290;
  const double _t2293 = _t2054*_t686 + _t2251*_t686 + _t2284*_t2285 - _t2286*_t2288 + (0.35e2 / 0.9e1)*_t2286*_t2289 - _t2291*_t2292;
  const double _t2294 = my_piecewise3(_t69, 0, _hc19[0]*_t2293);
  const double d3F_dna3 = _t1044*_t4 + 0.3e1*_t278 + 0.3e1*_t370;
  const double d3F_dna2_dnb = _t1185 + _t371 + _t4*(_t1100 + _t1184);
  const double d3F_dna_dnb2 = _t1185 + _t4*(_t1224 + _t1290) + _t534;
  const double d3F_dnb3 = _t1460*_t4 + 0.3e1*_t459 + 0.3e1*_t533;
  const double d3F_dna2_dgaa = _t1579*_t4 + 0.2e1*_t590;
  const double d3F_dna2_dgbb = _t1598*_t4 + 0.2e1*_t602;
  const double d3F_dna_dnb_dgaa = _t1640*_t4 + _t590 + _t612;
  const double d3F_dna_dnb_dgbb = _t1679*_t4 + _t602 + _t661;
  const double d3F_dnb2_dgaa = _t1691*_t4 + 0.2e1*_t612;
  const double d3F_dnb2_dgbb = _t1801*_t4 + 0.2e1*_t661;
  const double d3F_dna2_dta = _t1820*_t4 + 0.2e1*_t672;
  const double d3F_dna2_dtb = _t1824*_t4 + 0.2e1*_t675;
  const double d3F_dna_dnb_dta = _t1829*_t4 + _t672 + _t678;
  const double d3F_dna_dnb_dtb = _t1834*_t4 + _t675 + _t688;
  const double d3F_dnb2_dta = _t1840*_t4 + 0.2e1*_t678;
  const double d3F_dnb2_dtb = _t1856*_t4 + 0.2e1*_t688;
  const double d3F_dna_dgaa2 = _t1952*_t4 + _t736;
  const double d3F_dna_dgbb2 = _t1981*_t4 + _t778;
  const double d3F_dnb_dgaa2 = _t1993*_t4 + _t736;
  const double d3F_dnb_dgbb2 = _t2075*_t4 + _t778;
  const double d3F_dna_dgaa_dta = _t2083*_t4 + _t784;
  const double d3F_dna_dgbb_dtb = _t2088*_t4 + _t790;
  const double d3F_dnb_dgaa_dta = _t2092*_t4 + _t784;
  const double d3F_dnb_dgbb_dtb = _t2099*_t4 + _t790;
  const double d3F_dna_dta2 = 0;
  const double d3F_dna_dtb2 = 0;
  const double d3F_dnb_dta2 = 0;
  const double d3F_dnb_dtb2 = 0;
  const double d3F_dgaa3 = _t2192*_t4;
  const double d3F_dgbb3 = _t2274*_t4;
  const double d3F_dgaa2_dta = _t2283*_t4;
  const double d3F_dgbb2_dtb = _t2294*_t4;
  const double d3F_dgaa_dta2 = 0;
  const double d3F_dgbb_dtb2 = 0;
  const double d3F_dta3 = 0;
  const double d3F_dtb3 = 0;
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
  const double _t2295 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t2296 = (0.140e3 / 0.81e2)*_t2295;
  const double _t2298 = 0.24e2*_t796;
  const double _t2299 = 0.24e2*_t8/pow(_t4, 0.5e1);
  const double _t2300 = -_t2298 + _t2299;
  const double _t2304 = 0.12e2*_t242;
  const double _t2305 = 0.12e2*_t796;
  const double _t2306 = _t2305*_t8;
  const double _t2307 = -_t2304 + _t2306;
  const double _t2312 = 0.6e1*_t83;
  const double _t2313 = _t795*_t8;
  const double _t2317 = (0.14e2 / 0.9e1)*_t791;
  const double _t2320 = (0.2e1 / 0.3e1)*_t237*_t41;
  const double _t2350 = (0.140e3 / 0.243e3)*_t2295;
  const double _t2352 = (0.56e2 / 0.81e2)*_t791;
  const double _t2353 = (0.8e1 / 0.9e1)*_t237;
  const double _t2355 = (0.4e1 / 0.3e1)*_t353;
  const double _t2375 = 0.6e1*na - 0.6e1*nb;
  const double _t2377 = 0.4e1*na - 0.4e1*nb;
  const double _t2379 = 0.2e1*na - 0.2e1*nb;
  const double _t2380 = _t2379*_t242 - _t241;
  const double _t2399 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2400 = _t2399*gaa;
  const double _t2402 = _t1*_t2076;
  const double _t2403 = pow(na, -0.8e1);
  const double _t2404 = _t2403*_t691;
  const double _t2406 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t2407 = _t2100*_t2406;
  const double _t2410 = (0.439040e6 / 0.243e3)*_t2404;
  const double _t2423 = (0.2195200e7 / 0.243e3)*_t2404;
  const double _t2436 = (0.12544e5 / 0.81e2)*_t884;
  const double _t2440 = (0.31360e5 / 0.243e3)*_t894;
  const double _t2445 = (0.896e3 / 0.27e2)*_t292;
  const double _t2460 = (0.64e2 / 0.3e1)*_t292;
  const double _t2474 = (0.6860e4 / 0.81e2)*_t311;
  const double _t2526 = (0.1820e4 / 0.243e3)*_t23;
  const double _t2531 = _t23*_t2404;
  const double _t2532 = _t353*_t898;
  const double _t2535 = _t23*_t2407;
  const double _t2546 = (0.32e2 / 0.27e2)*_t1158;
  const double _t2550 = (0.16e2 / 0.9e1)*_t353;
  const double _t2562 = _t2299 - _t2305;
  const double _t2572 = _t2306 - 0.4e1*_t242;
  const double _t2576 = (0.28e2 / 0.27e2)*_t791;
  const double _t2581 = 0.8e1*_t242*_t8;
  const double _t2625 = _t22*_t810;
  const double _t2626 = (0.2e1 / 0.9e1)*_t353;
  const double _t2733 = (0.16e2 / 0.27e2)*_t1158;
  const double _t2770 = 0.8e1*(_t8 * _t8)/pow(_t4, 0.6e1);
  const double _t2772 = _t2576*_t41;
  const double _t2807 = (0.1960e4 / 0.81e2)*_t172;
  const double _t2836 = (0.32e2 / 0.81e2)*_t1158;
  const double _t2837 = (0.28e2 / 0.27e2)*_t23;
  const double _t2838 = (0.8e1 / 0.27e2)*_t353;
  const double _t2852 = _t2379*_t242 + _t241;
  const double _t2921 = 0.18e2*_t797;
  const double _t2932 = _t2304*_t8;
  const double _t2933 = _t2317*_t41;
  const double _t2996 = 0.32e2*_t468;
  const double _t3040 = _t1339*_t353;
  const double _t3053 = _t2298 + _t2299;
  const double _t3057 = _t2304 + _t2306;
  const double _t3078 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3079 = _t3078*gbb;
  const double _t3081 = _t2093*_t44;
  const double _t3082 = pow(nb, -0.8e1);
  const double _t3083 = _t3082*_t738;
  const double _t3085 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t3086 = _t2193*_t3085;
  const double _t3089 = (0.439040e6 / 0.243e3)*_t3083;
  const double _t3102 = (0.2195200e7 / 0.243e3)*_t3083;
  const double _t3115 = (0.12544e5 / 0.81e2)*_t1325;
  const double _t3117 = (0.31360e5 / 0.243e3)*_t1335;
  const double _t3122 = (0.896e3 / 0.27e2)*_t468;
  const double _t3131 = (0.3920e4 / 0.81e2)*_t468;
  const double _t3133 = (0.64e2 / 0.3e1)*_t468;
  const double _t3146 = 0.64e2*_t468;
  const double _t3148 = (0.6860e4 / 0.81e2)*_t487;
  const double _t3151 = (0.627200e6 / 0.243e3)*_t1339;
  const double _t3178 = _t23*_t3083;
  const double _t3194 = gaa/(na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t3195 = (0.62720e5 / 0.729e3)*_t3194;
  const double _t3202 = _t1*_t897;
  const double _t3206 = _t202*_t893;
  const double _t3207 = (0.43120e5 / 0.81e2)*_t3202;
  const double _t3210 = (0.215600e6 / 0.81e2)*_t3202;
  const double _t3261 = (0.19600e5 / 0.27e2)*_t1477;
  const double _t3277 = (0.490e3 / 0.27e2)*_t115;
  const double _t3304 = (0.238e3 / 0.81e2)*_t23;
  const double _t3306 = _t1086*_t22;
  const double _t3307 = _t23*_t3194;
  const double _t3308 = (0.476e3 / 0.81e2)*_t23;
  const double _t3315 = (0.70e2 / 0.81e2)*_t23;
  const double _t3317 = (0.7e1 / 0.81e2)*_t22*_t791;
  const double _t3319 = _t23*_t3202;
  const double _t3321 = (0.88e2 / 0.9e1)*_t3319;
  const double _t3322 = _t1477*_t353;
  const double _t3328 = (0.2e1 / 0.3e1)*_t23;
  const double _t3329 = (0.7e1 / 0.9e1)*_t310;
  const double _t3333 = (0.8e1 / 0.3e1)*_t1568;
  const double _t3338 = _t22*_t42;
  const double _t3432 = (0.8e1 / 0.81e2)*_t1158;
  const double _t3433 = (0.10e2 / 0.9e1)*_t23;
  const double _t3436 = (0.4e1 / 0.81e2)*_t353;
  const double _t3437 = (0.8e1 / 0.27e2)*_t3322;
  const double _t3441 = _t22*_t260;
  const double _t3443 = (0.8e1 / 0.9e1)*_t1568;
  const double _t3491 = (0.4e1 / 0.81e2)*_t1158;
  const double _t3511 = _t202*_t552;
  const double _t3513 = _t131*_t202;
  const double _t3601 = _t1708*_t353;
  const double _t3602 = (0.8e1 / 0.27e2)*_t3601;
  const double _t3605 = (0.8e1 / 0.9e1)*_t1793;
  const double _t3620 = (0.1e1 / 0.9e1)*_t1158;
  const double _t3625 = gbb/(nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t3626 = (0.62720e5 / 0.729e3)*_t3625;
  const double _t3633 = _t1338*_t44;
  const double _t3637 = _t1334*_t218;
  const double _t3638 = (0.43120e5 / 0.81e2)*_t3633;
  const double _t3641 = (0.215600e6 / 0.81e2)*_t3633;
  const double _t3647 = (0.392e3 / 0.27e2)*_t1711;
  const double _t3692 = (0.245e3 / 0.27e2)*_t632;
  const double _t3695 = (0.19600e5 / 0.27e2)*_t1708;
  const double _t3737 = _t23*_t3633;
  const double _t3741 = (0.7e1 / 0.9e1)*_t486;
  const double _t3742 = (0.8e1 / 0.3e1)*_t1793;
  const double _t3747 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t3752 = _t691/(na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t3794 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t3799 = _t738/(nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t3813 = _t291*_t689;
  const double _t3814 = _t1476*_t202;
  const double _t3815 = (0.196e3 / 0.81e2)*_t3813;
  const double _t3816 = _t310*_t692;
  const double _t3818 = (0.9310e4 / 0.81e2)*_t3814;
  const double _t3820 = (0.46550e5 / 0.81e2)*_t3814;
  const double _t3841 = (0.39200e5 / 0.81e2)*_t1477;
  const double _t3854 = (0.980e3 / 0.27e2)*_t1861;
  const double _t3903 = (0.245e3 / 0.27e2)*_t205;
  const double _t3919 = (0.2e1 / 0.27e2)*_t23;
  const double _t3921 = _t23*_t3814;
  const double _t3922 = (0.19e2 / 0.9e1)*_t3921;
  const double _t3923 = (0.8e1 / 0.3e1)*_t23;
  const double _t3924 = (0.7e1 / 0.54e2)*_t23;
  const double _t3928 = _t1865*_t23;
  const double _t3935 = _t1574*_t697;
  const double _t3936 = _t697*_t728;
  const double _t3937 = (0.1e1 / 0.54e2)*_t1158;
  const double _t3958 = (0.245e3 / 0.27e2)*_t221;
  const double _t3978 = _t210*_t742;
  const double _t4019 = (0.1e1 / 0.54e2)*_t353;
  const double _t4020 = _t1861*_t1943;
  const double _t4084 = _t467*_t737;
  const double _t4085 = _t1707*_t218;
  const double _t4086 = _t486*_t739;
  const double _t4087 = (0.196e3 / 0.81e2)*_t4084;
  const double _t4089 = (0.9310e4 / 0.81e2)*_t4085;
  const double _t4091 = (0.46550e5 / 0.81e2)*_t4085;
  const double _t4111 = (0.39200e5 / 0.81e2)*_t1708;
  const double _t4154 = _t23*_t4085;
  const double _t4156 = _t2002*_t23;
  const double _t4175 = (0.28e2 / 0.3e1)*_t682;
  const double _t4176 = _t114*_t2104;
  const double _t4177 = _t2101*_t322;
  const double _t4178 = _t1804*_t689;
  const double _t4179 = (0.14e2 / 0.9e1)*_t4177;
  const double _t4182 = (0.980e3 / 0.81e2)*_t4178;
  const double _t4199 = (0.490e3 / 0.9e1)*_t1861;
  const double _t4208 = (0.2450e4 / 0.9e1)*_t1861;
  const double _t4256 = _t2108*_t2182;
  const double _t4257 = _t2110*_t2187;
  const double _t4258 = _t2108*_t2187;
  const double _t4259 = _t2106*_t2182;
  const double _t4261 = (0.1e1 / 0.48e2)*_t353;
  const double _t4262 = (0.1e1 / 0.24e2)*_t353;
  const double _t4263 = (0.1e1 / 0.144e3)*_t353;
  const double _t4294 = (0.245e3 / 0.18e2)*_t221;
  const double _t4309 = _t2187*_t2201;
  const double _t4310 = _t2182*_t2197;
  const double _t4328 = _t171*_t2195;
  const double _t4329 = _t2194*_t498;
  const double _t4330 = _t1842*_t737;
  const double _t4331 = (0.14e2 / 0.9e1)*_t4329;
  const double _t4334 = (0.980e3 / 0.81e2)*_t4330;
  const double _t4347 = (0.28e2 / 0.9e1)*_t1998;
  const double _t4349 = (0.28e2 / 0.9e1)*_t1996;
  const double _t4351 = (0.490e3 / 0.9e1)*_t1998;
  const double _t4359 = (0.2450e4 / 0.9e1)*_t1998;
  const double _t4389 = _t202*_t2399;
  const double _t4406 = _t218*_t3078;
  const double _t4409 = (0.1e1 / (gaa * gaa * gaa));
  const double _t4411 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t4412 = _t2*_t4411;
  const double _t4413 = _t128*_t4409;
  const double _t4414 = _t2104*_t666;
  const double _t4415 = _t2076*_t2101;
  const double _t4417 = (0.245e3 / 0.12e2)*_t4414;
  const double _t4418 = (0.245e3 / 0.54e2)*_t4415;
  const double _t4423 = (0.1225e4 / 0.12e2)*_t4414;
  const double _t4434 = (0.245e3 / 0.9e1)*_t2110;
  const double _t4438 = (0.245e3 / 0.36e2)*_t695;
  const double _t4439 = (0.245e3 / 0.36e2)*_t697;
  const double _t4444 = (0.1225e4 / 0.9e1)*_t2110;
  const double _t4451 = 0.9e1*_t697;
  const double _t4462 = (0.5e1 / 0.32e2)*_t23;
  const double _t4463 = _t23*_t4413;
  const double _t4464 = (0.3e1 / 0.8e1)*_t23;
  const double _t4465 = _t4414*_t4464;
  const double _t4468 = (0.1e1 / (gbb * gbb * gbb));
  const double _t4469 = pow(gbb, -0.7e1 / 0.2e1);
  const double _t4470 = _t4469*_t45;
  const double _t4471 = _t185*_t4468;
  const double _t4472 = _t2195*_t682;
  const double _t4473 = _t2093*_t2194;
  const double _t4475 = (0.245e3 / 0.12e2)*_t4472;
  const double _t4476 = (0.245e3 / 0.54e2)*_t4473;
  const double _t4481 = (0.1225e4 / 0.12e2)*_t4472;
  const double _t4491 = (0.245e3 / 0.9e1)*_t2201;
  const double _t4496 = (0.245e3 / 0.36e2)*_t742;
  const double _t4497 = (0.245e3 / 0.36e2)*_t744;
  const double _t4502 = (0.1225e4 / 0.9e1)*_t2201;
  const double _t4521 = _t692*_t883;
  const double _t4525 = _t1324*_t739;
  const double _t2368 = _hc3[1]*_t2300;
  const double _t2369 = _hc3[4]*(_t110 * _t110 * _t110 * _t110);
  const double _t2370 = _hc3[2]*(_t245 * _t245);
  const double _t2371 = -_t2307*_t407;
  const double _t2372 = 0.2e1*_t407*_t856;
  const double _t2373 = _hc3[2]*_t245;
  const double _t2374 = _t2373*_t806;
  const double _t2376 = _t1105*(-_t2312 + _t2375*_t242);
  const double _t2378 = _t1105*(_t2377*_t242 - _t803);
  const double _t2381 = _t1105*_t2380;
  const double _t2383 = _hc3[1]*_t864;
  const double _t2409 = _t2400*_t315;
  const double _t2412 = _t2407*_t300;
  const double _t2414 = _hc0[4]*_t121;
  const double _t2415 = _t2407*_t2414;
  const double _t2416 = _hc0[3]*_t918;
  const double _t2418 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t2419 = _t2418*_t314;
  const double _t2421 = ((_hc0[2]) * (_hc0[2]));
  const double _t2422 = _t2421*_t63;
  const double _t2427 = _hc0[3]*_t925;
  const double _t2429 = _t2418/pow(_hc0[0], 0.8e1);
  const double _t2430 = _t2404*_t932;
  const double _t2432 = _t2421*_t314;
  const double _t2433 = _t306*_t931;
  const double _t2434 = _hc0[2]*_t2433;
  const double _t2439 = (0.62720e5 / 0.81e2)*_t903;
  const double _t2441 = (0.7168e4 / 0.243e3)*_t915;
  const double _t2442 = (0.35840e5 / 0.81e2)*_t926;
  const double _t2443 = (0.71680e5 / 0.81e2)*_t933;
  const double _t2447 = (0.4480e4 / 0.27e2)*_t316;
  const double _t2448 = (0.1568e4 / 0.27e2)*_t319;
  const double _t2450 = (0.448e3 / 0.27e2)*_t123;
  const double _t2451 = (_t146 * _t146 * _t146 * _t146);
  const double _t2458 = (0.3920e4 / 0.81e2)*_t954;
  const double _t2464 = (0.125440e6 / 0.243e3)*_t910;
  const double _t2467 = _t2445*_t300;
  const double _t2472 = 0.64e2*_t954;
  const double _t2478 = (0.112e3 / 0.3e1)*_t319;
  const double _t2480 = (0.32e2 / 0.3e1)*_t971;
  const double _t2483 = (0.78400e5 / 0.81e2)*_t316;
  const double _t2488 = (0.27440e5 / 0.81e2)*_t319;
  const double _t2489 = (0.7840e4 / 0.81e2)*_t123;
  const double _t2493 = (0.14e2 / 0.3e1)*_t63;
  const double _t2495 = (0.448e3 / 0.9e1)*_t123;
  const double _t2497 = _t121*_t2495;
  const double _t2498 = (_t368 * _t368);
  const double _t2509 = _t330*_t368;
  const double _t2520 = _t1041*_t146;
  const double _t2523 = -0.140e3 / 0.243e3*_t15*_t21*_t2295*_t25*_t35*p->cam_omega;
  const double _t2524 = _t349*_t353*_t884;
  const double _t2525 = _t1158*_t292*_t349;
  const double _t2527 = _t1000*_t353;
  const double _t2528 = _t1158*_t352;
  const double _t2529 = _t22*_t355;
  const double _t2530 = _t2529*_t791;
  const double _t2533 = _t1004*_t2532;
  const double _t2534 = _hc0[4]*_t211;
  const double _t2536 = _t1012*_t2532;
  const double _t2537 = _t306*_t63;
  const double _t2538 = _hc0[2]*_t2537;
  const double _t2539 = pow(_t34, -0.5e1);
  const double _t2540 = _t348*_t359;
  const double _t2541 = _t1026*_t136;
  const double _t2542 = _t2541*_t292*_t348;
  const double _t2543 = _t1024*_t585;
  const double _t2544 = _t1631*_t319;
  const double _t2545 = _t359*_t361;
  const double _t2547 = _t23*_t348;
  const double _t2548 = _t1011*_t359;
  const double _t2549 = _t1014*_t361;
  const double _t2551 = _t1018*_t62;
  const double _t2552 = _t367*_t429;
  const double _t2553 = _t136*_t367;
  const double _t2554 = _t23*_t579;
  const double _t2555 = _t1165*_t144;
  const double _t2556 = _t2555*_t367;
  const double _t2557 = _t1168*_t357;
  const double _t2558 = (0.80e2 / 0.81e2)/(_t141 * _t141 * _t141 * _t141);
  const double _t2559 = _t138*_t2558;
  const double _t2560 = my_piecewise3(_t19, 0, (0.256e3 / 0.27e2)*_hc0[1]*_hc0[2]*_t117*_t136*_t144*_t15*_t20*_t21*_t691*_t897*p->cam_omega + (0.896e3 / 0.27e2)*_hc0[1]*_hc0[2]*_t117*_t15*_t20*_t21*_t2403*_t35*_t691*p->cam_omega + (0.256e3 / 0.81e2)*_hc0[1]*_hc0[2]*_t117*_t15*_t21*_t35*_t691*_t78*_t897*p->cam_omega + (0.1024e4 / 0.243e3)*_hc0[1]*_hc0[3]*_t117*_t15*_t20*_t21*_t2100*_t2406*_t35*p->cam_omega + (0.8e1 / 0.9e1)*_hc0[1]*_t1*_t114*_t136*_t15*_t21*_t367*_t62*_t78*p->cam_omega + (0.16e2 / 0.3e1)*_hc0[1]*_t1*_t114*_t144*_t15*_t20*_t21*_t356*_t367*_t62*p->cam_omega + (0.28e2 / 0.9e1)*_hc0[1]*_t1*_t136*_t15*_t20*_t21*_t310*_t367*_t62*p->cam_omega + (0.16e2 / 0.9e1)*_hc0[2]*_t136*_t15*_t20*_t21*_t291*_t367*_t62*p->cam_omega*gaa - 0.128e3 / 0.81e2*_hc0[3]*_t1005*_t585 - 0.448e3 / 0.81e2*_t1004*_t2531 - 0.256e3 / 0.27e2*_t1005*_t2548 - 0.896e3 / 0.27e2*_t1012*_t2531 - _t1014*_t2547*_t295 + (0.4e1 / 0.3e1)*_t1016*_t1017*_t15*_t21*_t25*_t78*p->cam_omega - 0.8e1 / 0.9e1*_t1027*_t1040*_t23 - _t1029*_t1127*_t23 + (0.2e1 / 0.9e1)*_t1040*_t136*_t15*_t21*_t25*_t78*p->cam_omega + (0.4e1 / 0.3e1)*_t1040*_t144*_t15*_t20*_t21*_t25*_t356*p->cam_omega + (0.448e3 / 0.27e2)*_t117*_t136*_t144*_t15*_t20*_t21*_t306*_t883*p->cam_omega*gaa + (0.64e2 / 0.27e2)*_t117*_t136*_t144*_t15*_t21*_t291*_t306*_t78*p->cam_omega*gaa + (0.256e3 / 0.81e2)*_t117*_t15*_t20*_t21*_t2100*_t2406*_t2421*_t35*p->cam_omega + (0.6832e4 / 0.243e3)*_t117*_t15*_t20*_t21*_t2399*_t306*_t35*p->cam_omega*gaa + (0.64e2 / 0.9e1)*_t117*_t15*_t20*_t21*_t291*_t306*_t356*_t357*p->cam_omega*gaa + (0.128e3 / 0.81e2)*_t117*_t15*_t21*_t237*_t291*_t306*_t35*p->cam_omega*gaa + (0.448e3 / 0.81e2)*_t117*_t15*_t21*_t306*_t35*_t78*_t883*p->cam_omega*gaa + (0.1024e4 / 0.81e2)*_t121*_t15*_t20*_t21*_t2100*_t2406*_t2418*_t35*p->cam_omega + (0.56e2 / 0.81e2)*_t136*_t144*_t15*_t21*_t25*_t791*p->cam_omega + 0.4e1*(_t144 * _t144 * _t144 * _t144)*_t15*_t20*_t21*_t25*_t2539*p->cam_omega + _t15*_t20*_t21*_t25*_t356*(_t367 * _t367)*p->cam_omega + (0.8e1 / 0.9e1)*_t15*_t21*_t237*_t25*_t356*_t357*p->cam_omega - _t162*my_piecewise3(_t28, 0, (0.20e2 / 0.9e1)*_t1035*_t138*_t362*_t366 - 0.8e1 / 0.9e1*_t1039*_t437 - _t1308*(_t366 * _t366) + (0.1e1 / 0.3e1)*_t138*_t142*my_piecewise3(_t30, _t2368 + _t2369 + _t2370 + _t2371 + _t2372 + _t2374 + _t2376 + _t2378 + _t2381, 0) - (_t139 * _t139 * _t139 * _t139)*_t2559) - 0.3416e4 / 0.243e3*_t23*_t2400*_t349 - _t23*_t2551*_t339 - _t2355*_t2556 - _t2402*_t2526*_t729 - _t2523 - 0.224e3 / 0.81e2*_t2524 - 0.64e2 / 0.81e2*_t2525 - 0.560e3 / 0.243e3*_t2527 - 0.112e3 / 0.81e2*_t2528 - 0.224e3 / 0.243e3*_t2530 - 0.128e3 / 0.243e3*_t2533 - 0.128e3 / 0.243e3*_t2534*_t2535 - 0.512e3 / 0.27e2*_t2535*_t2538*_t35 - 0.256e3 / 0.81e2*_t2536 - 0.224e3 / 0.27e2*_t2540*_t996 - 0.32e2 / 0.27e2*_t2542 - 0.560e3 / 0.81e2*_t2543*_t894 - 0.56e2 / 0.27e2*_t2544 - _t2545*_t2546 - _t2549*_t2550 - _t2552*_t810 - _t2553*_t2554*_t295 - 0.6e1*_t2557*_t367);
  const double _t2637 = _hc3[1]*_t2562;
  const double _t2638 = _hc3[1]*_t1104;
  const double _t2649 = _t1101*_t407;
  const double _t2650 = -_t2572*_t407;
  const double _t2651 = _t1107*_t856;
  const double _t2652 = _hc3[4]*_t1104*_t858;
  const double _t2653 = 0.2e1*_t1106;
  const double _t2656 = _hc3[3]*_t110*_t156;
  const double _t2657 = _t2656*_t806;
  const double _t2658 = _t245*_t2656;
  const double _t2659 = _hc3[2]*_t244*_t806;
  const double _t2660 = _t2373*_t244;
  const double _t2661 = _t1105*_t2313;
  const double _t2662 = _t2581*_t407;
  const double _t2668 = _hc0[3]*_t902;
  const double _t2672 = (0.512e3 / 0.9e1)*_t924;
  const double _t2674 = _t300*_t939;
  const double _t2679 = _t163*_t949;
  const double _t2681 = _t1008*_t309;
  const double _t2684 = _t306*_t962;
  const double _t2686 = _t117*_t964;
  const double _t2710 = 0.3e1*_t441;
  const double _t2711 = _t330*_t441;
  const double _t2716 = _t121*_t982;
  const double _t2722 = 0.3e1*_t368;
  const double _t2723 = _t368*_t427;
  const double _t2725 = _t368*_t441;
  const double _t2726 = _t1041*_t163;
  const double _t2732 = _t1182*_t146;
  const double _t2734 = _t348*_t431;
  const double _t2735 = _hc0[1]*_t607;
  const double _t2736 = _t1163*_t353;
  const double _t2737 = _t1003*_t432;
  const double _t2738 = _hc0[3]*_t607;
  const double _t2739 = _t1011*_t431;
  const double _t2740 = _t1172*_t62;
  const double _t2741 = _t161*_t356;
  const double _t2742 = _t1026*_t2741*_t361;
  const double _t2743 = _t1016*_t23;
  const double _t2744 = _t429*_t440;
  const double _t2745 = _t238*_t2744;
  const double _t2746 = _t136*_t440;
  const double _t2747 = _t2746*_t579;
  const double _t2748 = _t1166*_t367;
  const double _t2749 = _t1026*_t1165;
  const double _t2750 = 0.3e1*_t440;
  const double _t2751 = _t1168*_t1171;
  const double _t2752 = 0.3e1*_t2751;
  const double _t2753 = _t1032*_t1181;
  const double _t2754 = _t1308*_t439;
  const double _t2755 = my_piecewise3(_t19, 0, (0.64e2 / 0.27e2)*_hc0[1]*_hc0[2]*_t117*_t136*_t15*_t161*_t20*_t21*_t691*_t897*p->cam_omega + (0.64e2 / 0.81e2)*_hc0[1]*_hc0[2]*_t117*_t15*_t21*_t35*_t691*_t78*_t897*p->cam_omega + (0.2e1 / 0.9e1)*_hc0[1]*_t1*_t114*_t136*_t15*_t21*_t367*_t62*_t78*p->cam_omega + (0.4e1 / 0.9e1)*_hc0[1]*_t1*_t114*_t136*_t15*_t21*_t440*_t62*_t78*p->cam_omega + (0.8e1 / 0.3e1)*_hc0[1]*_t1*_t114*_t144*_t15*_t20*_t21*_t356*_t440*_t62*p->cam_omega + (0.4e1 / 0.3e1)*_hc0[1]*_t1*_t114*_t15*_t161*_t20*_t21*_t356*_t367*_t62*p->cam_omega + (0.14e2 / 0.9e1)*_hc0[1]*_t1*_t136*_t15*_t20*_t21*_t310*_t440*_t62*p->cam_omega + (0.8e1 / 0.9e1)*_hc0[2]*_t136*_t15*_t20*_t21*_t291*_t440*_t62*p->cam_omega*gaa - _t1006*_t2738 - _t1007*_t2739 + (0.1e1 / 0.3e1)*_t1016*_t1017*_t15*_t21*_t25*_t78*p->cam_omega + _t1016*_t15*_t161*_t21*_t25*_t357*_t78*p->cam_omega + 0.4e1*_t1017*_t15*_t161*_t20*_t21*_t25*_t2539*p->cam_omega - _t1022*_t1172*_t348 - _t1022*_t2747 - _t1025*_t2740*_t325 - _t1025*_t2753*_t559 + (0.1e1 / 0.18e2)*_t1040*_t136*_t15*_t21*_t25*_t78*p->cam_omega + (0.1e1 / 0.3e1)*_t1040*_t15*_t161*_t20*_t21*_t25*_t356*p->cam_omega - _t1161*_t348*_t998 - 0.4e1*_t1169*_t2743*_t361 + (0.16e2 / 0.27e2)*_t117*_t136*_t144*_t15*_t21*_t291*_t306*_t78*p->cam_omega*gaa + (0.112e3 / 0.27e2)*_t117*_t136*_t15*_t161*_t20*_t21*_t306*_t883*p->cam_omega*gaa + (0.16e2 / 0.27e2)*_t117*_t136*_t15*_t161*_t21*_t291*_t306*_t78*p->cam_omega*gaa + (0.32e2 / 0.9e1)*_t117*_t144*_t15*_t161*_t20*_t21*_t291*_t306*_t356*p->cam_omega*gaa + (0.64e2 / 0.81e2)*_t117*_t15*_t21*_t237*_t291*_t306*_t35*p->cam_omega*gaa + (0.112e3 / 0.81e2)*_t117*_t15*_t21*_t306*_t35*_t78*_t883*p->cam_omega*gaa - _t1176*_t2749 + (0.1e1 / 0.6e1)*_t1181*_t136*_t15*_t21*_t25*_t78*p->cam_omega + _t1181*_t144*_t15*_t20*_t21*_t25*_t356*p->cam_omega + (0.14e2 / 0.27e2)*_t136*_t144*_t15*_t21*_t25*_t791*p->cam_omega + (0.14e2 / 0.81e2)*_t136*_t15*_t161*_t21*_t25*_t791*p->cam_omega + (0.4e1 / 0.9e1)*_t144*_t15*_t161*_t21*_t237*_t25*_t356*p->cam_omega - _t1445*_t2549 + _t15*_t20*_t21*_t25*_t356*_t367*_t440*p->cam_omega + (0.4e1 / 0.9e1)*_t15*_t21*_t237*_t25*_t356*_t357*p->cam_omega - _t162*my_piecewise3(_t28, 0, (0.10e2 / 0.9e1)*_t1035*_t138*_t139*_t159*_t366 + (0.10e2 / 0.9e1)*_t1035*_t138*_t362*_t439 - _t1037*_t159*_t2558 - _t1038*_t1180 - _t1039*_t1178 + (0.1e1 / 0.3e1)*_t138*_t142*my_piecewise3(_t30, _t2637 + _t2649 + _t2650 + _t2651 + _t2652 + _t2657 + _t2658 + _t2659 + _t2660 + _t2661, 0) - _t2754*_t366) - _t2352*_t2529 - _t238*_t2552 - _t2523 - 0.56e2 / 0.81e2*_t2524 - 0.32e2 / 0.81e2*_t2525 - 0.140e3 / 0.243e3*_t2527 - 0.56e2 / 0.81e2*_t2528 - 0.32e2 / 0.243e3*_t2533 - 0.64e2 / 0.81e2*_t2536 - 0.8e1 / 0.27e2*_t2542 - 0.14e2 / 0.27e2*_t2544 - _t2545*_t2733 - _t2556*_t843 - _t2557*_t2750 - _t2734*_t997 - _t2735*_t894*_t999 - 0.14e2 / 0.27e2*_t2736 - _t2737 - 0.8e1 / 0.9e1*_t2742 - _t2745 - _t2748*_t843 - _t2752*_t367);
  const double _t2845 = _hc3[1]*_t2299;
  const double _t2848 = 0.2e1*_t408;
  const double _t2849 = _hc3[1]*_t805;
  const double _t2854 = _t2373*_t444;
  const double _t2855 = _t1105*_t2852;
  const double _t2856 = _t1190*_t2380;
  const double _t2857 = _hc3[4]*_t282*_t446;
  const double _t2858 = _t407*_t804;
  const double _t2859 = 0.2e1*_t1107;
  const double _t2860 = _t1101*_t2859;
  const double _t2861 = _hc3[2]*_t2770;
  const double _t2863 = _t2306*_t407;
  const double _t2864 = _t2581*_t2656;
  const double _t2865 = _t293*_t63;
  const double _t2867 = _t1008*_t295;
  const double _t2870 = _t309*_t63;
  const double _t2871 = _t2870*_t306;
  const double _t2873 = _t1127*_t117;
  const double _t2877 = _t330*_t450;
  const double _t2887 = _t330*_t457;
  const double _t2890 = (_t441 * _t441);
  const double _t2892 = _t368*_t450;
  const double _t2897 = _t368*_t457;
  const double _t2898 = _t427*_t441;
  const double _t2907 = _t1222*_t146;
  const double _t2909 = _t1182*_t163;
  const double _t2910 = _t1686*_t361;
  const double _t2911 = _t144*_t453;
  const double _t2912 = _t429*_t456;
  const double _t2913 = _t136*_t456;
  const double _t2914 = _t1166*_t353;
  const double _t2915 = my_piecewise3(_t19, 0, (0.8e1 / 0.27e2)*_hc0[1]*_t1*_t114*_t136*_t15*_t21*_t440*_t62*_t78*p->cam_omega + (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t114*_t136*_t15*_t21*_t456*_t62*_t78*p->cam_omega + (0.8e1 / 0.9e1)*_hc0[1]*_t1*_t114*_t144*_t15*_t20*_t21*_t356*_t456*_t62*p->cam_omega + (0.16e2 / 0.9e1)*_hc0[1]*_t1*_t114*_t15*_t161*_t20*_t21*_t356*_t440*_t62*p->cam_omega + (0.14e2 / 0.27e2)*_hc0[1]*_t1*_t136*_t15*_t20*_t21*_t310*_t456*_t62*p->cam_omega + (0.8e1 / 0.27e2)*_hc0[2]*_t136*_t15*_t20*_t21*_t291*_t456*_t62*p->cam_omega*gaa - _t1002*_t2744 + (0.2e1 / 0.3e1)*_t1016*_t144*_t15*_t21*_t25*_t453*_t78*p->cam_omega + (0.2e1 / 0.3e1)*_t1016*_t15*_t161*_t21*_t25*_t357*_t78*p->cam_omega - 0.16e2 / 0.27e2*_t1019*_t1686 - _t1027*_t1221*_t358 - _t1157*_t2734 - _t1159*_t2545 - _t1164*_t1165*_t456 + (0.32e2 / 0.81e2)*_t117*_t136*_t15*_t161*_t21*_t291*_t306*_t78*p->cam_omega*gaa + (0.32e2 / 0.27e2)*_t117*_t15*_t20*_t21*_t291*_t306*_t356*_t453*p->cam_omega*gaa + (0.64e2 / 0.243e3)*_t117*_t15*_t21*_t237*_t291*_t306*_t35*p->cam_omega*gaa - _t1174*_t2749 - _t1174*_t2914 + (0.1e1 / 0.9e1)*_t1181*_t136*_t15*_t21*_t25*_t78*p->cam_omega + (0.2e1 / 0.3e1)*_t1181*_t15*_t161*_t20*_t21*_t25*_t356*p->cam_omega - _t1216*_t367 + (0.1e1 / 0.9e1)*_t1221*_t136*_t15*_t21*_t25*_t78*p->cam_omega + (0.2e1 / 0.3e1)*_t1221*_t144*_t15*_t20*_t21*_t25*_t356*p->cam_omega + (0.28e2 / 0.81e2)*_t136*_t144*_t15*_t21*_t25*_t791*p->cam_omega + (0.28e2 / 0.81e2)*_t136*_t15*_t161*_t21*_t25*_t791*p->cam_omega + (0.16e2 / 0.27e2)*_t144*_t15*_t161*_t21*_t237*_t25*_t356*p->cam_omega + 0.4e1*_t15*_t20*_t21*_t25*_t2539*_t357*_t453*p->cam_omega + (0.1e1 / 0.3e1)*_t15*_t20*_t21*_t25*_t356*_t367*_t456*p->cam_omega + (0.2e1 / 0.3e1)*_t15*_t20*_t21*_t25*_t356*(_t440 * _t440)*p->cam_omega + (0.4e1 / 0.27e2)*_t15*_t21*_t237*_t25*_t356*_t357*p->cam_omega + (0.4e1 / 0.27e2)*_t15*_t21*_t237*_t25*_t356*_t453*p->cam_omega - _t162*my_piecewise3(_t28, 0, (0.40e2 / 0.27e2)*_t1035*_t138*_t139*_t159*_t439 + (0.10e2 / 0.27e2)*_t1035*_t138*_t362*_t455 + (0.10e2 / 0.27e2)*_t1035*_t138*_t366*_t454 - _t1179*_t1220 - _t1180*_t1219 - _t1218*(_t439 * _t439) + (0.1e1 / 0.3e1)*_t138*_t142*my_piecewise3(_t30, _t2845 + _t2854 + _t2855 + _t2856 + _t2857 - _t2858 + _t2860 + _t2861 - _t2863 + _t2864, 0) - _t2559*_t362*_t454 - _t365*_t366*_t455) - _t1687*_t2837*_t319 - _t2523 - 0.32e2 / 0.243e3*_t2525 - 0.56e2 / 0.243e3*_t2528 - 0.112e3 / 0.243e3*_t2530 - _t2552*_t260 - _t2557*_t456 - _t260*_t2912 - _t2626*_t2748 - 0.28e2 / 0.81e2*_t2736 - 0.16e2 / 0.27e2*_t2742 - _t2743*_t2911*_t416*_t62 - 0.4e1*_t2751*_t440 - _t2836*_t432 - _t2838*_t2910 - 0.16e2 / 0.27e2*_t2913*_t347*_t579);
  const double _t2916 = 0.2e1*_t445;
  const double _t2918 = _hc3[1]*_t2305;
  const double _t2919 = _t1292*_t407;
  const double _t2920 = _hc3[4]*_t1294*_t864;
  const double _t2922 = _t1107*_t795;
  const double _t2926 = _t2656*_t444;
  const double _t2927 = _t1298*_t2656;
  const double _t2928 = _t1107*_t2921;
  const double _t2929 = _hc3[2]*_t444;
  const double _t2930 = _t2313*_t2929;
  const double _t2931 = _t1190*_t2313;
  const double _t2941 = _t1303*_t146;
  const double _t2944 = _t427*_t457;
  const double _t2945 = _t441*_t450;
  const double _t2948 = _t441*_t457;
  const double _t2949 = _t1312*_t146;
  const double _t2950 = _t1222*_t163;
  const double _t2951 = _t134*_t2350;
  const double _t2952 = _t1016*_t1306*_t25;
  const double _t2953 = _t1030*_t62;
  const double _t2954 = _t1016*_t1306;
  const double _t2955 = 0.4e1*_t2539*_t433;
  const double _t2956 = _t456*_t843;
  const double _t2957 = _t161*_t434;
  const double _t2958 = my_piecewise3(_t19, 0, _t1013*_t837 + _t1016*_t1026*_t1214 - _t1027*_t1311*_t394 + _t1027*_t2626*_t456 + _t1031*_t1221 + _t1160*_t792 + _t1166*_t144*_t2625 - _t1166*_t2956 - _t1176*_t2914 + _t1215*_t2625 - _t1216*_t2750 + _t1221*_t2957 + _t1306*_t144*_t2955 + _t1311*_t144*_t435 + _t1311*_t430 - _t1445*_t2910 - _t162*my_piecewise3(_t28, 0, (0.10e2 / 0.9e1)*_t1035*_t138*_t139*_t159*_t455 + (0.10e2 / 0.9e1)*_t1035*_t138*_t439*_t454 - _t1220*_t1309 - _t1307*_t140*_t2558 - _t1310*_t438 + (0.1e1 / 0.3e1)*_t138*_t142*my_piecewise3(_t30, _t2845 + _t2918 + _t2919 + _t2920 - _t2922 + _t2926 + _t2927 - _t2928 + _t2930 + _t2931, 0) - _t2754*_t455) - _t238*_t2912 - 0.56e2 / 0.243e3*_t2530 - _t2555*_t2956 - _t2737 + _t2741*_t2953*_t456 - _t2745 - _t2752*_t456 + _t2951 + _t2952*_t843 - _t2953*_t2954 + _t434*_t440*_t456);
  const double _t3054 = _hc3[1]*_t3053;
  const double _t3055 = _hc3[2]*(_t444 * _t444);
  const double _t3056 = _hc3[4]*(_t156 * _t156 * _t156 * _t156);
  const double _t3058 = -_t1107*_t3057;
  const double _t3059 = _t1298*_t2929;
  const double _t3060 = _t1190*_t2852;
  const double _t3061 = _t1190*(_t2377*_t242 + _t803);
  const double _t3062 = _t1190*(_t2312 + _t2375*_t242);
  const double _t3063 = _t1292*_t2859;
  const double _t3064 = (_t163 * _t163 * _t163 * _t163);
  const double _t3065 = (_t457 * _t457);
  const double _t3066 = _t450*_t457;
  const double _t3067 = _t1312*_t163;
  const double _t3068 = my_piecewise3(_t19, 0, _t1160*_t2352 - _t1166*_t2355*_t456 + _t1215*_t22*_t2353 - 0.6e1*_t1216*_t456 + (0.4e1 / 0.3e1)*_t1311*_t2957 + (0.2e1 / 0.9e1)*_t1311*_t451 + (_t161 * _t161 * _t161 * _t161)*_t2955 - _t162*my_piecewise3(_t28, 0, (0.20e2 / 0.9e1)*_t1035*_t138*_t454*_t455 - _t1308*(_t455 * _t455) - 0.8e1 / 0.9e1*_t1310*_t159*_t364 + (0.1e1 / 0.3e1)*_t138*_t142*my_piecewise3(_t30, _t3054 + _t3055 + _t3056 + _t3058 + _t3059 + _t3060 + _t3061 + _t3062 + _t3063, 0) - (_t159 * _t159 * _t159 * _t159)*_t2559) + _t2355*_t2952 - _t2912*_t810 + _t2951 + _t434*(_t456 * _t456));
  const double _t3192 = _t121*_t883;
  const double _t3201 = _t315*_t883;
  const double _t3211 = _t3202*_t932;
  const double _t3213 = (0.280e3 / 0.9e1)*_t1468;
  const double _t3215 = (0.1400e4 / 0.9e1)*_t1472;
  const double _t3219 = (0.224e3 / 0.27e2)*_t1490;
  const double _t3220 = (0.1120e4 / 0.9e1)*_t1889;
  const double _t3221 = (0.2240e4 / 0.9e1)*_t932;
  const double _t3223 = (0.56e2 / 0.9e1)*_t300;
  const double _t3224 = (0.280e3 / 0.9e1)*_t315;
  const double _t3225 = (0.56e2 / 0.9e1)*_t667;
  const double _t3226 = _t3225*_t554;
  const double _t3232 = _t291*_t63;
  const double _t3240 = _t1008*_t322;
  const double _t3241 = 0.4e1*_t3240;
  const double _t3249 = 0.12e2*_t1531;
  const double _t3251 = (0.224e3 / 0.27e2)*_t300;
  const double _t3253 = _t1477*_t300;
  const double _t3263 = (0.1120e4 / 0.27e2)*_t315;
  const double _t3265 = _t554*_t667;
  const double _t3266 = (0.980e3 / 0.27e2)*_t3265;
  const double _t3270 = _t213*_t949;
  const double _t3282 = 0.3e1*_t587;
  const double _t3283 = _t330*_t587;
  const double _t3289 = _t117*_t581;
  const double _t3297 = _t368*_t588;
  const double _t3299 = _t368*_t587;
  const double _t3300 = _t146*_t1577;
  const double _t3303 = _t1041*_t213;
  const double _t3305 = _t1562*_t353;
  const double _t3309 = _t1561*_t353*_t579;
  const double _t3310 = _t3307*_t35;
  const double _t3311 = _hc0[1]*_t117;
  const double _t3312 = _hc0[3]*_t3311;
  const double _t3313 = _t121*_t2418;
  const double _t3314 = _t117*_t2421;
  const double _t3316 = _t1565*_t353;
  const double _t3318 = _t212*_t3317;
  const double _t3320 = _t1004*_t1477;
  const double _t3323 = _t291*_t359;
  const double _t3324 = _t136*_t1571;
  const double _t3325 = _t322*_t579;
  const double _t3326 = _t136*_t3325;
  const double _t3327 = _t1026*_t3326;
  const double _t3330 = _t1032*_t581;
  const double _t3331 = (0.1e1 / 0.9e1)*_t144;
  const double _t3332 = _t1032*_t3331;
  const double _t3334 = _t1009*_t359;
  const double _t3335 = _t1024*_t202;
  const double _t3336 = _t207*_t353;
  const double _t3337 = (0.1e1 / 0.6e1)*_t3336;
  const double _t3339 = _t207*_t3338;
  const double _t3340 = (0.1e1 / 0.12e2)*_t3336;
  const double _t3341 = _t3339*_t62;
  const double _t3342 = _t1032*_t586;
  const double _t3343 = my_piecewise3(_t19, 0, _hc0[3]*_t1477*_t360*_t62 - _t1003*_t580 + (0.44e2 / 0.27e2)*_t1004*_t3319 - _t1010*_t3321 - 0.8e1 / 0.9e1*_t1010*_t3322 + _t1012*_t3321 + _t1014*_t1571*_t3328 - _t1014*_t2554*_t535 + _t1029*_t3335*_t559 + _t1029*_t3337 - 0.1e1 / 0.3e1*_t1033*_t114*_t3335 - _t1033*_t3340 + _t1040*_t3342 + _t1158*_t207*_t3332 + _t1164*_t3324 + _t1164*_t3330 - _t144*_t3341*_t356*_t367 + _t1570*_t3322 - _t1943*_t3324*_t367 + _t202*_t2543*_t3329 + (0.16e2 / 0.81e2)*_t2534*_t3307 + (0.64e2 / 0.9e1)*_t2538*_t3310 + (0.5e1 / 0.3e1)*_t2547*_t3323 + _t2548*_t3333 + _t2551*_t3339 - 0.10e2 / 0.3e1*_t2554*_t3323 + _t3206*_t3315*_t729 + _t3304*_t349*_t883 + (0.5e1 / 0.9e1)*_t3305 + _t3306*_t578 + _t3306*_t582 - _t3308*_t732*_t883 - 0.10e2 / 0.9e1*_t3309 - 0.128e3 / 0.81e2*_t3310*_t3312 - 0.128e3 / 0.27e2*_t3310*_t3313 - 0.32e2 / 0.27e2*_t3310*_t3314 + (0.7e1 / 0.27e2)*_t3316 + _t3318 + _t3320*_t354 + _t3326*_t3328*_t367 - 0.4e1 / 0.9e1*_t3327 - _t3333*_t3334);
  const double _t3390 = _t121*_t320;
  const double _t3397 = _t117*_t1536;
  const double _t3401 = _t121*_t208;
  const double _t3404 = _t330*_t608;
  const double _t3406 = _t330*_t610;
  const double _t3419 = _t368*_t608;
  const double _t3420 = _t368*_t610;
  const double _t3424 = _t441*_t588;
  const double _t3427 = _t441*_t587;
  const double _t3428 = _t146*_t1638;
  const double _t3429 = _t1577*_t163;
  const double _t3430 = _t1182*_t213;
  const double _t3431 = _t1158*_t580;
  const double _t3434 = _t291*_t431;
  const double _t3435 = (0.2e1 / 0.27e2)*_t1026;
  const double _t3438 = _t2746*_t62;
  const double _t3439 = _t207*_t583;
  const double _t3440 = _t1574*_t207;
  const double _t3442 = _t1172*_t358;
  const double _t3444 = _t1016*_t3341;
  const double _t3445 = _t1009*_t431;
  const double _t3446 = _t1636*_t1943*_t440;
  const double _t3447 = _t161*_t1635;
  const double _t3448 = _t1630*_t391 + _t1633*_t391 + _t3318 - _t3325*_t354*_t431 + _t3331*_t3336*_t3447 - _t3438*_t3440;
  const double _t3449 = my_piecewise3(_t19, 0, -_t1010*_t3437 + _t1012*_t3437 + _t1029*_t3440 - _t1033*_t3439 + _t1169*_t3444 - _t1173*_t3325 + _t1175*_t3326 - _t144*_t3446 + _t1480*_t1564*_t2735 + _t1560*_t3434*_t348 + _t1566*_t1634 + _t1569*_t2738 + _t1571*_t3442 - _t1572*_t2746 - _t1573*_t3438 + _t1575*_t3441 - _t1576*_t3447*_t367 + _t2739*_t3443 + _t2753*_t586 + (0.5e1 / 0.27e2)*_t3305 - 0.10e2 / 0.27e2*_t3309 + (0.7e1 / 0.81e2)*_t3316 + _t3320*_t3436 + _t3324*_t3435 - 0.4e1 / 0.27e2*_t3327 + _t3330*_t3435 - 0.16e2 / 0.81e2*_t3431 + _t3432*_t578 + _t3432*_t582 - _t3433*_t3434*_t579 + _t3442*_t581*_t62 - _t3443*_t3445 + _t3448);
  const double _t3504 = _t1008*_t535;
  const double _t3505 = _t121*_t322;
  const double _t3509 = _t306*_t547;
  const double _t3526 = _t450*_t588;
  const double _t3527 = _t450*_t587;
  const double _t3532 = _t146*_t1688;
  const double _t3534 = _t457*_t588;
  const double _t3535 = _t457*_t587;
  const double _t3536 = _t441*_t608;
  const double _t3537 = _t441*_t610;
  const double _t3538 = _t163*_t1638;
  const double _t3539 = _t1222*_t213;
  const double _t3540 = _t456*_t576;
  const double _t3541 = _t1032*_t456;
  const double _t3542 = my_piecewise3(_t19, 0, _t1217*_t3326 + _t1221*_t3342 - _t145*_t1636*_t456 + _t1566*_t1575 + _t1572*_t1686 + _t1573*_t1687 - _t161*_t3446 + _t1634*_t3441 - _t1686*_t3325*_t358 + _t1687*_t3440 + _t2911*_t3444 - _t3324*_t3540 - _t3330*_t3540 - 0.8e1 / 0.81e2*_t3431 - _t3439*_t3541 + _t3448 + _t3491*_t578 + _t3491*_t582);
  const double _t3608 = _t1303*_t213;
  const double _t3609 = 0.3e1*_t608;
  const double _t3610 = _t450*_t608;
  const double _t3616 = _t457*_t608;
  const double _t3617 = _t163*_t1688;
  const double _t3619 = _t457*_t610;
  const double _t3621 = my_piecewise3(_t19, 0, _t1311*_t3342 + _t1634*_t3620 + _t1687*_t3337 - _t2741*_t3341*_t456 + _t2954*_t3341 + _t3318 - _t3340*_t3541);
  const double _t3622 = _t1312*_t213;
  const double _t3748 = _t300*_t3747;
  const double _t3750 = _t315*_t3747;
  const double _t3756 = _t128*_t63;
  const double _t3808 = _hc0[3]*_t304;
  const double _t3812 = (0.78400e5 / 0.81e2)*_t932;
  const double _t3821 = _t3814*_t932;
  const double _t3822 = _t315*_t3813;
  const double _t3825 = _t1817*_t554;
  const double _t3826 = _t1870*_t538;
  const double _t3829 = _hc0[3]*_t537;
  const double _t3830 = (0.280e3 / 0.9e1)*_t1889;
  const double _t3831 = (0.560e3 / 0.9e1)*_t1893;
  const double _t3833 = _t291*_t561;
  const double _t3858 = _t1490*_t1861;
  const double _t3862 = _t63*_t698;
  const double _t3863 = _hc0[1]*_t699;
  const double _t3868 = _t300*_t711;
  const double _t3870 = _t63*_t713;
  const double _t3871 = (0.56e2 / 0.9e1)*_t1620;
  const double _t3873 = _t300*_t697;
  const double _t3874 = (_t587 * _t587);
  const double _t3876 = _t330*_t717;
  const double _t3882 = 0.16e2*_t1531;
  const double _t3888 = (0.3920e4 / 0.81e2)*_t3265;
  const double _t3897 = _t330*_t734;
  const double _t3908 = (0.980e3 / 0.27e2)*_t207;
  const double _t3910 = _t587*_t588;
  const double _t3911 = _t368*_t717;
  const double _t3913 = _t368*_t734;
  const double _t3914 = _t146*_t1950;
  const double _t3918 = _t1577*_t213;
  const double _t3920 = _t35*_t3747;
  const double _t3925 = _t1012*_t1861;
  const double _t3926 = _t1859*_t349;
  const double _t3927 = _t1004*_t1861;
  const double _t3929 = _t1945*_t348;
  const double _t3930 = _t1945*_t579;
  const double _t3931 = _t2541*_t348*_t697;
  const double _t3932 = _t579*_t697;
  const double _t3933 = _t24*_t3932;
  const double _t3934 = _t1946*_t210;
  const double _t3938 = _t1566*_t733 + _t3937*_t730 - _t3937*_t731;
  const double _t3939 = my_piecewise3(_t19, 0, -_hc0[3]*_t1861*_t23*_t3332 - 0.19e2 / 0.54e2*_t1004*_t3921 + _t1010*_t3922 - _t1012*_t3922 - _t1014*_t3929 + _t1014*_t3933 + _t1020*_t1859*_t394 + _t1020*_t3935 + _t1021*_t3313*_t3920 + _t1024*_t1870*_t3332 + _t1029*_t3934 - _t1033*_t1947 + _t1272*_t3312*_t3920 - _t136*_t1859*_t2547*_t3331 + _t1564*_t3813*_t732 + _t1629*_t1942 - _t1629*_t3926 - _t1629*_t3927 + _t1632*_t1946 + _t1940*_t391 + _t1944*_t2626 - _t2534*_t3747*_t3919 - _t2538*_t3920*_t3923 - _t2548*_t3928 + _t2553*_t348*_t3936 - _t2553*_t3930 - _t2626*_t3925 + _t3314*_t358*_t3920 + _t3334*_t3928 - _t349*_t3813*_t3924 + _t3816*_t3924*_t729 - 0.1e1 / 0.36e2*_t3931 + _t3938);
  const double _t4002 = _t1008*_t700;
  const double _t4004 = _t306*_t3870;
  const double _t4006 = _t427*_t717;
  const double _t4007 = _t588*_t608;
  const double _t4008 = _t587*_t608;
  const double _t4010 = _t427*_t734;
  const double _t4011 = _t587*_t610;
  const double _t4012 = _t146*_t1991;
  const double _t4015 = _t441*_t717;
  const double _t4016 = _t163*_t1950;
  const double _t4017 = _t441*_t734;
  const double _t4018 = _t1638*_t213;
  const double _t4021 = _t2734*_t697;
  const double _t4022 = _t348*_t3936;
  const double _t4023 = _t1946*_t607;
  const double _t4024 = my_piecewise3(_t19, 0, _t1087*_t1944 - _t1087*_t3925 + _t1162*_t1859*_t576 + _t1162*_t583*_t697 - _t1172*_t3929 + _t1629*_t1940 + (0.1e1 / 0.72e2)*_t1631*_t1946 + _t1637*_t356*_t3932 - _t1859*_t1941*_t2734 - _t1861*_t1941*_t2738 + _t1870*_t1941*_t2735 + _t1942*_t4019 - _t1945*_t2747 - _t1947*_t3438 - _t1948*_t4021 + _t1948*_t4023 + (0.1e1 / 0.36e2)*_t2541*_t3932 - _t2739*_t4020 + _t2740*_t3934 + _t2746*_t4022 + _t3445*_t4020 - _t3926*_t4019 - _t3927*_t4019 - 0.1e1 / 0.72e2*_t3931 + _t3938);
  const double _t4067 = (_t608 * _t608);
  const double _t4068 = _t450*_t717;
  const double _t4069 = _t450*_t734;
  const double _t4070 = _t608*_t610;
  const double _t4071 = _t457*_t717;
  const double _t4072 = _t1688*_t213;
  const double _t4073 = _t457*_t734;
  const double _t4074 = _t163*_t1991;
  const double _t4075 = my_piecewise3(_t19, 0, _t1162*_t3935 - _t1686*_t3929 + _t1686*_t3933 + _t1687*_t3934 - _t1947*_t3541 - _t2913*_t3930 + _t2913*_t4022 + _t3938 - _t4021*_t583 + _t4023*_t583);
  const double _t4180 = _hc0[1]*_t4176;
  const double _t4190 = (0.70e2 / 0.9e1)*_t315;
  const double _t4193 = _t1490*_t2127;
  const double _t4194 = _t1889*_t2132;
  const double _t4206 = 0.4e1*_t3289;
  const double _t4211 = _t2157*_t300;
  const double _t4220 = _t146*_t2141;
  const double _t4224 = _t2147*_t63;
  const double _t4226 = _t2149*_t3311;
  const double _t4227 = _t1008*_t713;
  const double _t4232 = _t2160*_t63;
  const double _t4233 = _t306*_t4232;
  const double _t4238 = _t587*_t717;
  const double _t4245 = _t588*_t734;
  const double _t4246 = _t587*_t734;
  const double _t4247 = _t146*_t2190;
  const double _t4252 = _t1950*_t213;
  const double _t4253 = _t35*_t4178;
  const double _t4254 = _t23*_t2534;
  const double _t4255 = _t23*_t2538;
  const double _t4260 = _t2184*_t2185;
  const double _t4264 = -_t1010*_t2110*_t4262 - _t2108*_t349*_t4261 + _t2183*_t4261 + _t2186*_t4263 + _t2188*_t4262 + _t2189*_t4262;
  const double _t4265 = my_piecewise3(_t19, 0, _hc0[1]*_t4259*_t585 + _t1020*_t4258 + _t210*_t211*_t4180 - _t210*_t349*_t4177 - _t24*_t3314*_t4253 + _t24*_t4177*_t732 - _t2540*_t4256 + _t2548*_t4257 - _t3312*_t394*_t4253 - _t3313*_t3328*_t4253 - _t3334*_t4257 + (0.1e1 / 0.36e2)*_t4178*_t4254 + _t4253*_t4255 + _t4260*_t585 + _t4264);
  const double _t4318 = _t163*_t2141;
  const double _t4322 = _t608*_t717;
  const double _t4323 = _t608*_t734;
  const double _t4324 = _t610*_t734;
  const double _t4325 = _t163*_t2190;
  const double _t4326 = _t1991*_t213;
  const double _t4327 = my_piecewise3(_t19, 0, _t1162*_t4258 - _t2734*_t4256 + _t2735*_t4259 + _t2739*_t4257 - _t3445*_t4257 + _t4260*_t607 + _t4264);
  const double _t4388 = (0.7e1 / 0.3e1)*_t2278;
  const double _t4390 = (0.35e2 / 0.3e1)*_t2280;
  const double _t4419 = _t300*_t4415;
  const double _t4422 = _t2414*_t4415;
  const double _t4427 = _t4414*_t932;
  const double _t4429 = (0.35e2 / 0.6e1)*_t315;
  const double _t4430 = (_t213 * _t213 * _t213 * _t213);
  const double _t4441 = _t3311*_t695;
  const double _t4442 = _t1008*_t697;
  const double _t4446 = (0.14e2 / 0.3e1)*_t2152;
  const double _t4447 = (0.245e3 / 0.9e1)*_t2152;
  const double _t4450 = (0.14e2 / 0.3e1)*_t3873;
  const double _t4452 = (0.70e2 / 0.3e1)*_t714;
  const double _t4453 = (0.1225e4 / 0.9e1)*_t714;
  const double _t4454 = (_t734 * _t734);
  const double _t4459 = _t717*_t734;
  const double _t4460 = 0.4e1*_t2190;
  const double _t4461 = _t213*_t2190;
  const double _t4466 = _t35*_t4415;
  const double _t4467 = my_piecewise3(_t19, 0, _t1004*_t2182*_t4414 - _t1010*_t4465 + _t1012*_t4465 + _t210*_t3312*_t4466 + _t2182*_t3314*_t4466 + (0.1e1 / 0.4e1)*_t23*_t3313*_t4466 - 0.5e1 / 0.32e2*_t349*_t4463 - 0.1e1 / 0.96e2*_t4254*_t4415 - 0.3e1 / 0.8e1*_t4255*_t4466 + _t4412*_t4462*_t729 + (0.5e1 / 0.16e2)*_t4463*_t732);
  const double _t2301 = -_hc13[1]*_t2300;
  const double _t2302 = _hc13[4]*(_t85 * _t85 * _t85 * _t85);
  const double _t2303 = _hc13[2]*(_t246 * _t246);
  const double _t2308 = _t2307*_t373;
  const double _t2309 = 0.2e1*_t373*_t799;
  const double _t2310 = _hc13[2]*_t246;
  const double _t2311 = _t2310*_t807;
  const double _t2314 = _t1050*(_t2312 - _t2313);
  const double _t2315 = _t1050*_t807;
  const double _t2316 = _t1050*_t246;
  const double _t2336 = (_t101 * _t101 * _t101 * _t101);
  const double _t2340 = (_t276 * _t276);
  const double _t2342 = _t2340*_t71;
  const double _t2343 = _t1073*_t256;
  const double _t2348 = (0.28e2 / 0.9e1)*_t71;
  const double _t2351 = _t2350*_t89;
  const double _t2354 = _t22*_t845;
  const double _t2356 = _t50*_t842;
  const double _t2357 = pow(_t56, -0.5e1);
  const double _t2358 = 0.4e1*_t2357*_t267;
  const double _t2359 = _t263*_t275;
  const double _t2360 = _t2355*_t844;
  const double _t2361 = _t275*_t99;
  const double _t2362 = _t1091*_t265;
  const double _t2363 = _t268*_t99;
  const double _t2364 = (0.80e2 / 0.81e2)/(_t96 * _t96 * _t96 * _t96);
  const double _t2365 = _t2364*_t93;
  const double _t2366 = my_piecewise3(_t49, 0, -_t193*my_piecewise3(_t52, 0, -_t1453*(_t274 * _t274) - _t2365*(_t94 * _t94 * _t94 * _t94) + (0.20e2 / 0.9e1)*_t270*_t274*_t846*_t93 - 0.8e1 / 0.9e1*_t399*_t850 + (0.1e1 / 0.3e1)*_t93*_t97*my_piecewise3(_t53, _t2301 + _t2302 + _t2303 + _t2308 + _t2309 + _t2311 + _t2314 + _t2315 + _t2316, 0)) + _t2351 + _t2352*_t839 + _t2353*_t2354 + _t2355*_t2356 + _t2358*(_t99 * _t99 * _t99 * _t99) - _t2359*_t810 - _t2360*_t2361 - 0.6e1*_t2362*_t275 + (0.4e1 / 0.3e1)*_t2363*_t851 + (0.2e1 / 0.9e1)*_t264*_t851 + _t268*(_t275 * _t275));
  const double _t2367 = _t2296*_t279;
  const double _t2382 = 0.3e1*_t287;
  const double _t2384 = _hc9[3]*_t2383 + _t875;
  const double _t2385 = -0.1e1 / 0.36e2*_hc9[10]*_t39*_t40*_t78;
  const double _t2386 = _hc9[7]*_t2383;
  const double _t2387 = -_hc9[9]*_t793;
  const double _t2388 = _hc9[12]*_t239;
  const double _t2389 = -_hc9[14]*_t80;
  const double _t2390 = -_hc9[13]*_t80;
  const double _t2391 = _hc9[11]*_t111 + _t2390;
  const double _t2392 = _hc9[10]*_t239;
  const double _t2393 = -_hc9[11]*_t80;
  const double _t2394 = _hc9[8]*_t111 + _t2393;
  const double _t2395 = _hc9[7]*_t281 + _hc9[7]*_t283 + _t111*_t2394 - _t2391*_t80 + _t2392;
  const double _t2396 = -_hc9[6]*_t793;
  const double _t2397 = _hc9[7]*_t239;
  const double _t2398 = -_hc9[8]*_t80;
  const double _t2401 = _hc7[0]*_t2400;
  const double _t2405 = _hc8[4]*_t66;
  const double _t2408 = _hc0[4]*_t118;
  const double _t2411 = _hc8[3]*_t707;
  const double _t2413 = _t2407*_t913;
  const double _t2417 = _hc4[0]*_t2416;
  const double _t2420 = _hc4[0]*_t2419;
  const double _t2424 = _t1500*_t297;
  const double _t2425 = _hc7[0]*_t2407;
  const double _t2426 = _t2407*_t65;
  const double _t2428 = _t125*_t2407;
  const double _t2431 = _t315*_t909;
  const double _t2435 = _t2433*_t303;
  const double _t2452 = _hc4[4]*_t62;
  const double _t2453 = _hc5[4]*_t148;
  const double _t2454 = _hc7[4]*_t150;
  const double _t2455 = _t151*_t884;
  const double _t2456 = _hc8[3]*_t63;
  const double _t2457 = _t151*_t898;
  const double _t2459 = _hc8[2]*_t969;
  const double _t2461 = _t1008*_t970;
  const double _t2462 = _hc0[3]*_t338;
  const double _t2463 = _t340*_t667;
  const double _t2465 = (0.31360e5 / 0.81e2)*_t298;
  const double _t2466 = _t292*_t969;
  const double _t2468 = _hc6[0]*_t973;
  const double _t2469 = _hc8[1]*_t151;
  const double _t2470 = (0.15680e5 / 0.81e2)*_t890;
  const double _t2471 = _t337*_t918;
  const double _t2473 = _t306*_t970;
  const double _t2475 = _t335*_t969;
  const double _t2476 = _hc7[3]*_t949;
  const double _t2477 = (0.1960e4 / 0.81e2)*_t336;
  const double _t2479 = _t117*_t970;
  const double _t2481 = (0.627200e6 / 0.243e3)*_t2457;
  const double _t2482 = _hc8[1]*_t315;
  const double _t2484 = _hc8[0]*_t969;
  const double _t2485 = _t2448*_t573;
  const double _t2486 = _hc5[3]*_t949;
  const double _t2487 = _t2450*_t573;
  const double _t2490 = _t2489*_t342;
  const double _t2499 = 0.3e1*_t331;
  const double _t2500 = _t1120*_t368;
  const double _t2501 = _t1008*_t984;
  const double _t2502 = _t292*_t983;
  const double _t2503 = _hc6[0]*_t985;
  const double _t2504 = _t306*_t984;
  const double _t2505 = _t335*_t983;
  const double _t2506 = _t117*_t984;
  const double _t2507 = _hc8[0]*_t983;
  const double _t2510 = _hc5[3]*_hc6[0];
  const double _t2511 = _t2493*_t2510;
  const double _t2512 = _hc7[3]*_t991;
  const double _t2513 = (0.245e3 / 0.9e1)*_t2512;
  const double _t2514 = _hc4[2]*_t971;
  const double _t2515 = _t988*_t990;
  const double _t2516 = _hc7[2]*_t990;
  const double _t2517 = _t123*_t342;
  const double _t2518 = _hc5[1]*_t1041;
  const double _t2519 = _hc7[1]*_t342;
  const double _t2521 = (0.28e2 / 0.9e1)*_t1153;
  const double _t2522 = (0.490e3 / 0.27e2)*_t992;
  const double _t2563 = -_hc13[1]*_t2562;
  const double _t2571 = _t1048*_t799;
  const double _t2573 = _t2572*_t373;
  const double _t2574 = _t1045*_t373;
  const double _t2575 = _hc13[4]*_t155*_t801;
  const double _t2578 = _hc13[3]*_t155*_t85;
  const double _t2579 = _t246*_t2578;
  const double _t2580 = _t2578*_t807;
  const double _t2582 = _t2581*_t373;
  const double _t2583 = _t1050*_t2313;
  const double _t2584 = _t2310*_t244;
  const double _t2585 = _hc13[2]*_t244*_t807;
  const double _t2596 = _t194*_t826;
  const double _t2600 = _t101*_t276;
  const double _t2601 = _t1387*_t178;
  const double _t2606 = 0.3e1*_t276;
  const double _t2608 = _t1073*_t390;
  const double _t2610 = 0.3e1*_t403;
  const double _t2611 = _t1255*_t256;
  const double _t2617 = _t1073*_t403;
  const double _t2618 = _t194*_t852;
  const double _t2619 = _t1098*_t833;
  const double _t2620 = _t22*_t392;
  const double _t2621 = _t2620*_t791;
  const double _t2622 = _t1003*_t1275;
  const double _t2623 = _t1278*_t1592;
  const double _t2624 = _t70*_t842;
  const double _t2627 = _t263*_t402;
  const double _t2628 = _t238*_t2627;
  const double _t2629 = _t192*_t275;
  const double _t2630 = _t843*_t844;
  const double _t2631 = _t1088*_t99;
  const double _t2632 = 0.3e1*_t402;
  const double _t2633 = _t1091*_t398;
  const double _t2634 = 0.3e1*_t2633;
  const double _t2635 = _t1453*_t401;
  const double _t2636 = my_piecewise3(_t49, 0, _t1085*_t837 + _t1092*_t353*_t50*_t840 + _t1097*_t1449 + _t1097*_t2363 - _t1283*_t2631 - _t1445*_t2623 + _t1448*_t1674*_t2361 - _t1448*_t2624 + _t192*_t2358*_t841 + _t192*_t269*_t851 - _t193*my_piecewise3(_t52, 0, -_t1094*_t850 - _t1096*_t849 - _t190*_t2364*_t848 + (0.10e2 / 0.9e1)*_t190*_t274*_t846*_t93*_t94 - _t2635*_t274 + (0.10e2 / 0.9e1)*_t270*_t401*_t846*_t93 + (0.1e1 / 0.3e1)*_t93*_t97*my_piecewise3(_t53, _t2563 + _t2571 + _t2573 + _t2574 + _t2575 + _t2579 + _t2580 - _t2583 - _t2584 - _t2585, 0)) + _t2351 + _t2354*_t810 + _t2356*_t843 - _t2359*_t238 - _t2361*_t2630 - _t2362*_t2632 - 0.56e2 / 0.243e3*_t2621 - _t2622 + _t2625*_t398*_t844 + _t2626*_t275*_t396 - _t2628 - _t2629*_t2630 - _t2634*_t275 + _t268*_t275*_t402 + _t393*_t851 - _t397*_t851 + _t792*_t839);
  const double _t2639 = _hc9[3]*_t2638 + _t875;
  const double _t2640 = _hc9[8]*_t157 + _t2393;
  const double _t2641 = _hc9[11]*_t157 + _t2390;
  const double _t2642 = _t2392 - _t2641*_t80;
  const double _t2643 = _hc9[7]*_t408 + _hc9[7]*_t409 + _t111*_t2640 + _t2642;
  const double _t2644 = _hc9[4]*_t157 + _t2398;
  const double _t2645 = _t2397 - _t2640*_t80;
  const double _t2646 = 0.2e1*_t287;
  const double _t2647 = _hc9[7]*_t2638;
  const double _t2648 = _t79*(-_t2385 - 0.1e1 / 0.6e1*_t2647) + _t877;
  const double _t2654 = _t2647 + _t872;
  const double _t2655 = _t2388 - _t80*(_hc9[13]*_t157 + _t2389);
  const double _t2663 = _t1113*_t811 + _t2367;
  const double _t2664 = 0.3e1*_t412;
  const double _t2665 = _t422*_t884;
  const double _t2666 = _hc7[1]*_hc8[3];
  const double _t2667 = _t2666*_t899;
  const double _t2669 = _t1120*_t912;
  const double _t2670 = _t163*_t414;
  const double _t2671 = _t417*_t918;
  const double _t2673 = _t928*_t930;
  const double _t2676 = _t121*_t419;
  const double _t2678 = _t2452*_t949;
  const double _t2680 = _hc8[2]*_t955;
  const double _t2682 = _t1139*_t292;
  const double _t2683 = _t427*_t988;
  const double _t2685 = _t335*_t963;
  const double _t2687 = _hc8[0]*_t966;
  const double _t2688 = _t1136*_t945;
  const double _t2689 = _t342*_t967;
  const double _t2690 = _hc7[3]*_t1131;
  const double _t2691 = _hc4[3]*_t972;
  const double _t2692 = _t121*_t2510;
  const double _t2693 = _t2692*_t948;
  const double _t2694 = _t342*_t975;
  const double _t2698 = _t1120*_t955;
  const double _t2699 = _t1148*_t292;
  const double _t2700 = _hc6[0]*_t1146;
  const double _t2701 = _t1148*_t335;
  const double _t2702 = _t573*_t945;
  const double _t2703 = _hc5[1]*_t978;
  const double _t2705 = _hc7[2]*_t968;
  const double _t2706 = _hc4[2]*_t972;
  const double _t2707 = _t1136*_t948;
  const double _t2708 = _hc7[2]*_t1151;
  const double _t2712 = _t2510*_t978;
  const double _t2713 = (0.245e3 / 0.18e2)*_t2512;
  const double _t2714 = (0.980e3 / 0.27e2)*_t1132;
  const double _t2715 = 0.16e2*_t2514;
  const double _t2717 = _t2716*_t988;
  const double _t2718 = _hc7[2]*_t1155;
  const double _t2719 = (0.3920e4 / 0.27e2)*_t2517;
  const double _t2721 = _t427*_t950;
  const double _t2724 = _t2499*_t441;
  const double _t2727 = _hc7[1]*_t968;
  const double _t2728 = _hc4[1]*_t972;
  const double _t2729 = _hc5[1]*_t974;
  const double _t2730 = _t2519*_t975;
  const double _t2756 = _hc13[1]*_t2299;
  const double _t2759 = _hc13[1]*_t805;
  const double _t2763 = _t2310*_t460;
  const double _t2764 = _t1228*_t246;
  const double _t2765 = _t1050*_t460;
  const double _t2766 = _hc13[4]*_t248*_t462;
  const double _t2767 = 0.2e1*_t1048;
  const double _t2768 = _t1045*_t2767;
  const double _t2769 = _t373*_t804;
  const double _t2771 = _hc13[2]*_t2770;
  const double _t2775 = _t2306*_t373;
  const double _t2776 = _t2578*_t2581;
  const double _t2779 = _t1238*_t471;
  const double _t2782 = _t468*_t476;
  const double _t2783 = (0.7840e4 / 0.243e3)*_t2782;
  const double _t2784 = _t1242*_t485;
  const double _t2785 = _hc10[1]*_t174;
  const double _t2786 = _t2785*_t489;
  const double _t2787 = _t178*_t496;
  const double _t2790 = _t256*_t504;
  const double _t2800 = _t276*_t504;
  const double _t2803 = (_t403 * _t403);
  const double _t2805 = _t2803*_t71;
  const double _t2806 = _t256*_t531;
  const double _t2809 = (0.32e2 / 0.3e1)*_t510;
  const double _t2810 = _t101*_t403;
  const double _t2811 = (0.448e3 / 0.27e2)*_t180;
  const double _t2814 = (0.7840e4 / 0.81e2)*_t180;
  const double _t2819 = _t276*_t531;
  const double _t2827 = _t1098*_t505;
  const double _t2829 = _t1288*_t833;
  const double _t2830 = -0.140e3 / 0.243e3*_t15*_t21*_t2295*_t50*_t57*p->cam_omega;
  const double _t2831 = _t1158*_t521;
  const double _t2832 = _t2831*_t523;
  const double _t2833 = _t1158*_t525;
  const double _t2834 = _t1266*_t1271;
  const double _t2835 = _t1274*_t353;
  const double _t2839 = _t1277*_t1278;
  const double _t2840 = _t1092*_t840;
  const double _t2841 = _t263*_t530;
  const double _t2842 = _t1088*_t192;
  const double _t2843 = -_t2756;
  const double _t2844 = my_piecewise3(_t49, 0, (0.8e1 / 0.9e1)*_hc10[1]*_t15*_t171*_t192*_t20*_t21*_t266*_t275*_t44*_t70*p->cam_omega + (0.16e2 / 0.9e1)*_hc10[1]*_t15*_t171*_t20*_t21*_t266*_t402*_t44*_t70*_t99*p->cam_omega + (0.4e1 / 0.27e2)*_hc10[1]*_t15*_t171*_t21*_t275*_t44*_t70*_t78*_t91*p->cam_omega + (0.8e1 / 0.27e2)*_hc10[1]*_t15*_t171*_t21*_t402*_t44*_t70*_t78*_t91*p->cam_omega + (0.14e2 / 0.27e2)*_hc10[1]*_t15*_t20*_t21*_t275*_t44*_t486*_t70*_t91*p->cam_omega + (0.8e1 / 0.27e2)*_hc10[2]*_t15*_t20*_t21*_t275*_t467*_t70*_t91*p->cam_omega*gbb - _t1002*_t2627 - _t1089*_t1281 - _t1089*_t2629 + (0.2e1 / 0.3e1)*_t1097*_t15*_t192*_t20*_t21*_t266*_t50*p->cam_omega + (0.1e1 / 0.9e1)*_t1097*_t15*_t21*_t50*_t78*_t91*p->cam_omega - _t1097*_t358*_t396 - _t1159*_t527 - _t1270*_t1273*_t275 - _t1275*_t2836 - _t1276*_t275 - _t1280*_t2631 - _t1280*_t2842 + (0.2e1 / 0.3e1)*_t1287*_t15*_t20*_t21*_t266*_t50*_t99*p->cam_omega + (0.1e1 / 0.9e1)*_t1287*_t15*_t21*_t50*_t78*_t91*p->cam_omega + (0.32e2 / 0.27e2)*_t15*_t174*_t20*_t21*_t265*_t266*_t467*_t482*p->cam_omega*gbb + (0.64e2 / 0.243e3)*_t15*_t174*_t21*_t237*_t467*_t482*_t57*p->cam_omega*gbb + (0.32e2 / 0.81e2)*_t15*_t174*_t21*_t467*_t482*_t78*_t91*_t99*p->cam_omega*gbb + (0.16e2 / 0.27e2)*_t15*_t192*_t21*_t237*_t266*_t50*_t99*p->cam_omega + (0.2e1 / 0.3e1)*_t15*_t192*_t21*_t265*_t50*_t78*_t840*p->cam_omega + (0.28e2 / 0.81e2)*_t15*_t192*_t21*_t50*_t791*_t91*p->cam_omega + 0.4e1*_t15*_t20*_t21*_t2357*_t265*_t50*_t526*p->cam_omega + (0.1e1 / 0.3e1)*_t15*_t20*_t21*_t266*_t275*_t50*_t530*p->cam_omega + (0.2e1 / 0.3e1)*_t15*_t20*_t21*_t266*(_t402 * _t402)*_t50*p->cam_omega + (0.4e1 / 0.27e2)*_t15*_t21*_t237*_t265*_t266*_t50*p->cam_omega + (0.4e1 / 0.27e2)*_t15*_t21*_t237*_t266*_t50*_t526*p->cam_omega + (0.2e1 / 0.3e1)*_t15*_t21*_t50*_t526*_t78*_t840*_t99*p->cam_omega + (0.28e2 / 0.81e2)*_t15*_t21*_t50*_t791*_t91*_t99*p->cam_omega - 0.16e2 / 0.27e2*_t1592*_t468*_t522 - _t1593*_t2837*_t495 - _t193*my_piecewise3(_t52, 0, -_t1095*_t1286 - _t1096*_t1285 - _t1284*(_t401 * _t401) + (0.40e2 / 0.27e2)*_t190*_t401*_t846*_t93*_t94 - _t2365*_t270*_t528 + (0.10e2 / 0.27e2)*_t270*_t529*_t846*_t93 - _t273*_t274*_t529 + (0.10e2 / 0.27e2)*_t274*_t528*_t846*_t93 + (0.1e1 / 0.3e1)*_t93*_t97*my_piecewise3(_t53, _t2763 + _t2764 + _t2765 + _t2766 + _t2768 + _t2769 + _t2771 + _t2775 - _t2776 + _t2843, 0)) - _t23*_t2840*_t381*_t70 - _t2359*_t260 - _t2362*_t530 - _t260*_t2841 - 0.112e3 / 0.243e3*_t2621 - _t2623*_t2838 - 0.4e1*_t2633*_t402 - _t2830 - 0.32e2 / 0.243e3*_t2832 - 0.56e2 / 0.243e3*_t2833 - 0.16e2 / 0.81e2*_t2834 - 0.28e2 / 0.81e2*_t2835 - 0.16e2 / 0.27e2*_t2839*_t353);
  const double _t2846 = _hc9[1]*_t2845;
  const double _t2847 = _hc9[3]*_t445 + _hc9[3]*_t447 + _t157*_t2644 + _t2645;
  const double _t2850 = _hc9[7]*_t445 + _hc9[7]*_t447 + _t157*_t2640 + _t2642;
  const double _t2851 = _t1110*_t811 + _t2396 - _t2850*_t80;
  const double _t2853 = _t1186 + _t2638*_t2639 + _t2648 + _t2852*_t865;
  const double _t2862 = _t1111*_t811 + _t2387 - _t80*(_hc9[10]*_t445 + _hc9[10]*_t447 + _t157*_t2641 + _t2655);
  const double _t2866 = _hc8[2]*_t2865;
  const double _t2868 = _t292*_t299;
  const double _t2869 = _t292*_t305;
  const double _t2872 = _t312*_t335;
  const double _t2874 = _hc8[0]*_t318;
  const double _t2875 = _t321*_t342;
  const double _t2876 = _t2452*_t330;
  const double _t2878 = _hc7[3]*_t1207;
  const double _t2879 = (0.980e3 / 0.81e2)*_t336;
  const double _t2880 = _hc4[3]*_t1134;
  const double _t2881 = _t2692*_t329;
  const double _t2882 = _hc5[3]*_t1207;
  const double _t2884 = _t1120*_t2865;
  const double _t2885 = _hc6[0]*_t1210;
  const double _t2886 = _t320*_t573;
  const double _t2888 = _hc4[2]*_t1134;
  const double _t2889 = _hc7[2]*_t1138;
  const double _t2891 = 0.2e1*_t331;
  const double _t2893 = _hc7[2]*_t1213;
  const double _t2894 = _hc4[2]*_t2480;
  const double _t2895 = _t1136*_t2450;
  const double _t2896 = _t331*_t368;
  const double _t2899 = _t2510*_t63;
  const double _t2900 = (0.28e2 / 0.9e1)*_t2899;
  const double _t2901 = (0.490e3 / 0.27e2)*_t2512;
  const double _t2902 = (0.980e3 / 0.81e2)*_t1142;
  const double _t2903 = _hc4[1]*_t1134;
  const double _t2904 = _hc5[1]*_t1147;
  const double _t2905 = _hc7[1]*_t1138;
  const double _t2906 = 0.2e1*_t426;
  const double _t2908 = 0.2e1*_t609;
  const double _t2917 = _hc9[2]*_t1293 + _hc9[2]*_t1295 + _hc9[2]*_t1297 + _hc9[2]*_t1299 + _t1114*_t2916 + _t1296*_t2639 + _t157*_t2847 + _t2851;
  const double _t2923 = 0.3e1*_t1187;
  const double _t2924 = 0.3e1*_t406;
  const double _t2925 = 0.3e1*_t1109;
  const double _t2934 = _t1196*_t2320 + _t2367 - _t2933*_t410 - _t80*(_hc9[6]*_t1293 + _hc9[6]*_t1295 + _hc9[6]*_t1297 + _hc9[6]*_t1299 + _t1110*_t2916 + _t1296*_t2654 + _t157*_t2850 + _t2862);
  const double _t2935 = 0.3e1*_t448;
  const double _t2936 = _hc7[3]*_t1303;
  const double _t2937 = _hc4[3]*_t1202;
  const double _t2938 = _t1303*_t2510;
  const double _t2940 = _t1303*_t2452;
  const double _t2942 = _hc7[2]*_t2694;
  const double _t2943 = _t457*_t950;
  const double _t2946 = _hc4[1]*_t1202;
  const double _t2947 = _hc7[1]*_t1204;
  const double _t2960 = _hc13[1]*_t2305;
  const double _t2961 = _t1291*_t373;
  const double _t2962 = _hc13[4]*_t1316*_t85;
  const double _t2965 = _t1048*_t795;
  const double _t2966 = _t1318*_t2578;
  const double _t2967 = _t2578*_t460;
  const double _t2968 = _hc13[2]*_t460;
  const double _t2969 = _t2313*_t2968;
  const double _t2970 = _t1228*_t2313;
  const double _t2971 = _t1048*_t2921;
  const double _t2979 = (0.512e3 / 0.9e1)*_t1365;
  const double _t2981 = _t1380*_t476;
  const double _t2982 = _t1384*_t178;
  const double _t2986 = _t101*_t1388;
  const double _t2987 = (0.1960e4 / 0.81e2)*_t390;
  const double _t2990 = _t1238*_t485;
  const double _t2995 = (0.7840e4 / 0.81e2)*_t2782;
  const double _t2997 = _t1242*_t2996;
  const double _t2998 = _t1401*_t174;
  const double _t3000 = _t504*_t833;
  const double _t3009 = _t1255*_t468;
  const double _t3014 = _t531*_t833;
  const double _t3017 = _t1255*_t504;
  const double _t3020 = _t194*_t403;
  const double _t3029 = _t1420*_t390;
  const double _t3030 = _t1255*_t531;
  const double _t3031 = _t101*_t1457;
  const double _t3037 = _t1288*_t505;
  const double _t3038 = _t1266*_t1427;
  const double _t3039 = _t1430*_t353;
  const double _t3041 = _t1431*_t3040;
  const double _t3042 = _t1438*_t3040;
  const double _t3043 = _t1266*_t1440;
  const double _t3044 = _t353*_t495*_t657;
  const double _t3045 = _t91*_t99;
  const double _t3046 = _t1278*_t1446;
  const double _t3047 = _hc10[3]*_t597;
  const double _t3048 = _t1437*_t3045;
  const double _t3049 = _t1277*_t70;
  const double _t3050 = _t526*_t840*_t99;
  const double _t3051 = _t192*_t530;
  const double _t3052 = my_piecewise3(_t49, 0, (0.64e2 / 0.27e2)*_hc10[1]*_hc10[2]*_t1338*_t15*_t174*_t20*_t21*_t738*_t91*_t99*p->cam_omega + (0.64e2 / 0.81e2)*_hc10[1]*_hc10[2]*_t1338*_t15*_t174*_t21*_t57*_t738*_t78*p->cam_omega + (0.8e1 / 0.3e1)*_hc10[1]*_t15*_t171*_t192*_t20*_t21*_t266*_t402*_t44*_t70*p->cam_omega + (0.4e1 / 0.3e1)*_hc10[1]*_t15*_t171*_t20*_t21*_t266*_t44*_t530*_t70*_t99*p->cam_omega + (0.4e1 / 0.9e1)*_hc10[1]*_t15*_t171*_t21*_t402*_t44*_t70*_t78*_t91*p->cam_omega + (0.2e1 / 0.9e1)*_hc10[1]*_t15*_t171*_t21*_t44*_t530*_t70*_t78*_t91*p->cam_omega + (0.14e2 / 0.9e1)*_hc10[1]*_t15*_t20*_t21*_t402*_t44*_t486*_t70*_t91*p->cam_omega + (0.8e1 / 0.9e1)*_hc10[2]*_t15*_t20*_t21*_t402*_t467*_t70*_t91*p->cam_omega*gbb - _t1021*_t1277*_t468*_t521 - _t1270*_t1441*_t402 - _t1276*_t2632 - 0.4e1*_t1279*_t3050 - _t1281*_t2630 - _t1283*_t2842 - _t1287*_t1451 + _t1287*_t15*_t192*_t20*_t21*_t266*_t50*p->cam_omega + (0.1e1 / 0.6e1)*_t1287*_t15*_t21*_t50*_t78*_t91*p->cam_omega + (0.112e3 / 0.27e2)*_t1324*_t15*_t174*_t20*_t21*_t482*_t91*_t99*p->cam_omega*gbb + (0.112e3 / 0.81e2)*_t1324*_t15*_t174*_t21*_t482*_t57*_t78*p->cam_omega*gbb - _t1325*_t1428*_t3045 - _t1335*_t1976*_t999 - _t1433*_t3047 - _t1434*_t3048 + 0.4e1*_t1439*_t15*_t20*_t21*_t2357*_t50*_t99*p->cam_omega + (0.1e1 / 0.3e1)*_t1439*_t15*_t21*_t50*_t78*_t840*p->cam_omega - _t1444*_t3049*_t499 - _t1445*_t3046 + (0.1e1 / 0.3e1)*_t1456*_t15*_t20*_t21*_t266*_t50*_t99*p->cam_omega + (0.1e1 / 0.18e2)*_t1456*_t15*_t21*_t50*_t78*_t91*p->cam_omega + (0.32e2 / 0.9e1)*_t15*_t174*_t192*_t20*_t21*_t266*_t467*_t482*_t99*p->cam_omega*gbb + (0.16e2 / 0.27e2)*_t15*_t174*_t192*_t21*_t467*_t482*_t78*_t91*p->cam_omega*gbb + (0.64e2 / 0.81e2)*_t15*_t174*_t21*_t237*_t467*_t482*_t57*p->cam_omega*gbb + (0.16e2 / 0.27e2)*_t15*_t174*_t21*_t467*_t482*_t78*_t91*_t99*p->cam_omega*gbb + (0.4e1 / 0.9e1)*_t15*_t192*_t21*_t237*_t266*_t50*_t99*p->cam_omega + (0.14e2 / 0.27e2)*_t15*_t192*_t21*_t50*_t791*_t91*p->cam_omega + _t15*_t20*_t21*_t266*_t402*_t50*_t530*p->cam_omega + (0.4e1 / 0.9e1)*_t15*_t21*_t237*_t266*_t50*_t526*p->cam_omega + _t15*_t21*_t50*_t526*_t78*_t840*_t99*p->cam_omega + (0.14e2 / 0.81e2)*_t15*_t21*_t50*_t791*_t91*_t99*p->cam_omega - _t193*my_piecewise3(_t52, 0, -_t1286*_t1454 - _t1452*_t2364*_t95 - _t1455*_t400 + (0.10e2 / 0.9e1)*_t190*_t529*_t846*_t93*_t94 - _t2635*_t529 + (0.10e2 / 0.9e1)*_t401*_t528*_t846*_t93 + (0.1e1 / 0.3e1)*_t93*_t97*my_piecewise3(_t53, _t2843 - _t2960 + _t2961 + _t2962 + _t2965 + _t2966 + _t2967 - _t2969 - _t2970 + _t2971, 0)) - _t2352*_t2620 - _t238*_t2841 - _t2622 - _t2628 - _t2630*_t3051 - _t2634*_t530 - _t2733*_t527 - _t2830 - 0.32e2 / 0.81e2*_t2832 - 0.56e2 / 0.81e2*_t2833 - 0.8e1 / 0.27e2*_t2834 - 0.14e2 / 0.27e2*_t2835 - 0.8e1 / 0.9e1*_t2839*_t353 - 0.56e2 / 0.81e2*_t3038 - 0.140e3 / 0.243e3*_t3039 - 0.32e2 / 0.243e3*_t3041 - 0.64e2 / 0.81e2*_t3042 - 0.8e1 / 0.27e2*_t3043 - 0.14e2 / 0.27e2*_t3044);
  const double _t3069 = -_hc13[1]*_t3053;
  const double _t3070 = _hc13[2]*(_t460 * _t460);
  const double _t3071 = _hc13[4]*(_t155 * _t155 * _t155 * _t155);
  const double _t3072 = _t1048*_t3057;
  const double _t3073 = _t1318*_t2968;
  const double _t3074 = _t1228*(-_t2312 - _t2313);
  const double _t3075 = _t1228*_t1318;
  const double _t3076 = _t1228*_t460;
  const double _t3077 = _t1291*_t2767;
  const double _t3088 = _t3079*_t491;
  const double _t3091 = _t3086*_t476;
  const double _t3093 = _hc10[4]*_t178;
  const double _t3094 = _t3086*_t3093;
  const double _t3095 = _hc10[3]*_t1359;
  const double _t3097 = ((_hc10[1]) * (_hc10[1]) * (_hc10[1]) * (_hc10[1]));
  const double _t3098 = _t3097*_t490;
  const double _t3100 = ((_hc10[2]) * (_hc10[2]));
  const double _t3101 = _t3100*_t71;
  const double _t3106 = _hc10[3]*_t1366;
  const double _t3108 = _t3097/pow(_hc10[0], 0.8e1);
  const double _t3109 = _t1373*_t3083;
  const double _t3111 = _t3100*_t490;
  const double _t3112 = _t1372*_t482;
  const double _t3113 = _hc10[2]*_t3112;
  const double _t3116 = (0.62720e5 / 0.81e2)*_t1344;
  const double _t3118 = (0.7168e4 / 0.243e3)*_t1356;
  const double _t3119 = (0.35840e5 / 0.81e2)*_t1367;
  const double _t3120 = (0.71680e5 / 0.81e2)*_t1374;
  const double _t3124 = (0.4480e4 / 0.27e2)*_t492;
  const double _t3125 = (0.1568e4 / 0.27e2)*_t495;
  const double _t3127 = (_t194 * _t194 * _t194 * _t194);
  const double _t3138 = (0.125440e6 / 0.243e3)*_t1351;
  const double _t3140 = _t3122*_t476;
  const double _t3150 = (0.112e3 / 0.3e1)*_t174*_t495;
  const double _t3154 = (0.78400e5 / 0.81e2)*_t492;
  const double _t3158 = (0.27440e5 / 0.81e2)*_t495;
  const double _t3162 = (0.448e3 / 0.9e1)*_t180;
  const double _t3164 = (_t531 * _t531);
  const double _t3165 = _t3164*_t71;
  const double _t3173 = _t1420*_t504;
  const double _t3174 = _t194*_t531;
  const double _t3179 = _hc10[4]*_t70;
  const double _t3180 = _t23*_t57;
  const double _t3181 = _t3086*_t3180;
  const double _t3182 = _hc10[2]*_t1242;
  const double _t3183 = _t192*_t91;
  const double _t3184 = _t2072*_t23;
  const double _t3185 = _hc10[3]*_t657;
  const double _t3186 = _t1437*_t3183;
  const double _t3187 = _hc10[1]*_t1447;
  const double _t3188 = _t23*_t3187;
  const double _t3189 = _t1439*_t840;
  const double _t3190 = _t1429*_t91;
  const double _t3191 = my_piecewise3(_t49, 0, (0.256e3 / 0.27e2)*_hc10[1]*_hc10[2]*_t1338*_t15*_t174*_t192*_t20*_t21*_t738*_t91*p->cam_omega + (0.256e3 / 0.81e2)*_hc10[1]*_hc10[2]*_t1338*_t15*_t174*_t21*_t57*_t738*_t78*p->cam_omega + (0.896e3 / 0.27e2)*_hc10[1]*_hc10[2]*_t15*_t174*_t20*_t21*_t3082*_t57*_t738*p->cam_omega + (0.1024e4 / 0.243e3)*_hc10[1]*_hc10[3]*_t15*_t174*_t20*_t21*_t2193*_t3085*_t57*p->cam_omega + (0.16e2 / 0.3e1)*_hc10[1]*_t15*_t171*_t192*_t20*_t21*_t266*_t44*_t530*_t70*p->cam_omega + (0.8e1 / 0.9e1)*_hc10[1]*_t15*_t171*_t21*_t44*_t530*_t70*_t78*_t91*p->cam_omega + (0.28e2 / 0.9e1)*_hc10[1]*_t15*_t20*_t21*_t44*_t486*_t530*_t70*_t91*p->cam_omega + (0.16e2 / 0.9e1)*_hc10[2]*_t15*_t20*_t21*_t467*_t530*_t70*_t91*p->cam_omega*gbb - _t1170*_t1456*_t396 - 0.6e1*_t1276*_t530 - 0.16e2 / 0.3e1*_t1279*_t3189 + (0.448e3 / 0.27e2)*_t1324*_t15*_t174*_t192*_t20*_t21*_t482*_t91*p->cam_omega*gbb + (0.448e3 / 0.81e2)*_t1324*_t15*_t174*_t21*_t482*_t57*_t78*p->cam_omega*gbb - 0.224e3 / 0.27e2*_t1325*_t3183*_t522 - 0.560e3 / 0.81e2*_t1335*_t3184 - 0.448e3 / 0.81e2*_t1431*_t3178 - 0.128e3 / 0.81e2*_t1432*_t3185 - 0.256e3 / 0.27e2*_t1432*_t3186 - 0.896e3 / 0.27e2*_t1438*_t3178 + (0.4e1 / 0.3e1)*_t1439*_t15*_t21*_t50*_t78*_t840*p->cam_omega - _t1446*_t471*_t522 + (0.4e1 / 0.3e1)*_t1456*_t15*_t192*_t20*_t21*_t266*_t50*p->cam_omega + (0.2e1 / 0.9e1)*_t1456*_t15*_t21*_t50*_t78*_t91*p->cam_omega + (0.64e2 / 0.27e2)*_t15*_t174*_t192*_t21*_t467*_t482*_t78*_t91*p->cam_omega*gbb + (0.256e3 / 0.81e2)*_t15*_t174*_t20*_t21*_t2193*_t3085*_t3100*_t57*p->cam_omega + (0.64e2 / 0.9e1)*_t15*_t174*_t20*_t21*_t266*_t467*_t482*_t526*p->cam_omega*gbb + (0.6832e4 / 0.243e3)*_t15*_t174*_t20*_t21*_t3078*_t482*_t57*p->cam_omega*gbb + (0.128e3 / 0.81e2)*_t15*_t174*_t21*_t237*_t467*_t482*_t57*p->cam_omega*gbb + (0.1024e4 / 0.81e2)*_t15*_t178*_t20*_t21*_t2193*_t3085*_t3097*_t57*p->cam_omega + 0.4e1*_t15*(_t192 * _t192 * _t192 * _t192)*_t20*_t21*_t2357*_t50*p->cam_omega + (0.56e2 / 0.81e2)*_t15*_t192*_t21*_t50*_t791*_t91*p->cam_omega + _t15*_t20*_t21*_t266*_t50*(_t530 * _t530)*p->cam_omega + (0.8e1 / 0.9e1)*_t15*_t21*_t237*_t266*_t50*_t526*p->cam_omega - _t193*my_piecewise3(_t52, 0, -_t1453*(_t529 * _t529) - 0.8e1 / 0.9e1*_t1455*_t190*_t272 - (_t190 * _t190 * _t190 * _t190)*_t2365 + (0.20e2 / 0.9e1)*_t528*_t529*_t846*_t93 + (0.1e1 / 0.3e1)*_t93*_t97*my_piecewise3(_t53, _t3069 + _t3070 + _t3071 + _t3072 + _t3073 + _t3074 + _t3075 + _t3076 + _t3077, 0)) - _t2360*_t3051 - _t2526*_t3081*_t771 - _t2546*_t527 - _t2550*_t3046 - 0.224e3 / 0.243e3*_t2621 - _t2830 - 0.64e2 / 0.81e2*_t2832 - 0.112e3 / 0.81e2*_t2833 - _t2841*_t810 - 0.224e3 / 0.81e2*_t3038 - 0.560e3 / 0.243e3*_t3039 - 0.128e3 / 0.243e3*_t3041 - 0.256e3 / 0.81e2*_t3042 - 0.32e2 / 0.27e2*_t3043 - 0.56e2 / 0.27e2*_t3044 - 0.3416e4 / 0.243e3*_t3079*_t522*_t57 - 0.128e3 / 0.243e3*_t3179*_t3181 - 0.512e3 / 0.27e2*_t3181*_t3182 - _t3188*_t489 - _t3190*_t471*_t530);
  const double _t3193 = _hc7[0]*_t3192;
  const double _t3196 = _t3194*_t909;
  const double _t3198 = _t1490*_t913;
  const double _t3199 = _t3194*_t65;
  const double _t3200 = _t125*_t3194;
  const double _t3204 = _hc7[0]*_t3194;
  const double _t3205 = _t913*_t932;
  const double _t3208 = _t300*_t307;
  const double _t3227 = _t566*_t884;
  const double _t3228 = _t213*_t414;
  const double _t3229 = _hc0[1]*_hc4[1]*_t561;
  const double _t3231 = _t121*_t564;
  const double _t3233 = (0.392e3 / 0.27e2)*_t149;
  const double _t3235 = (0.9800e4 / 0.27e2)*_t151;
  const double _t3236 = _t1463*_t303;
  const double _t3237 = (0.4900e4 / 0.27e2)*_t151;
  const double _t3238 = _hc7[2]*_t1522;
  const double _t3239 = (0.245e3 / 0.27e2)*_t3238;
  const double _t3242 = _hc8[0]*_t1472;
  const double _t3243 = _t322*_t973;
  const double _t3245 = _t322*_t969;
  const double _t3246 = (0.1960e4 / 0.27e2)*_t298;
  const double _t3247 = _hc6[0]*_t3223;
  const double _t3248 = (0.980e3 / 0.27e2)*_t890;
  const double _t3250 = _hc6[0]*_t1480*_t667;
  const double _t3254 = _t1477*_t340;
  const double _t3255 = _t1477*_t965;
  const double _t3256 = _hc0[2]*_t2471;
  const double _t3257 = _hc6[0]*_t3224;
  const double _t3258 = (0.4900e4 / 0.27e2)*_t1533;
  const double _t3259 = (0.245e3 / 0.27e2)*_t1535;
  const double _t3260 = _hc4[3]*_t605;
  const double _t3262 = _t151*_t928;
  const double _t3264 = _t151*_t2482;
  const double _t3271 = _t1548*_t292;
  const double _t3272 = _t588*_t988;
  const double _t3273 = _t1553*_t292;
  const double _t3274 = _hc6[0]*_t1552;
  const double _t3275 = _t1935*_t587;
  const double _t3276 = _t117*_t1550;
  const double _t3278 = _hc8[1]*_t561;
  const double _t3279 = _hc7[3]*_t3278;
  const double _t3280 = _t3279*_t330;
  const double _t3281 = _hc7[3]*_t1545;
  const double _t3284 = _hc7[2]*_t1557;
  const double _t3285 = (0.245e3 / 0.27e2)*_t1599;
  const double _t3286 = 0.4e1*_t984;
  const double _t3287 = _t322*_t985;
  const double _t3288 = _t322*_t983;
  const double _t3290 = _hc7[2]*_t3278;
  const double _t3291 = _t3290*_t368;
  const double _t3292 = _hc5[2]*_t990;
  const double _t3294 = _t2164*_t335;
  const double _t3295 = _t2171*_t342;
  const double _t3296 = _t588*_t950;
  const double _t3298 = _t2499*_t587;
  const double _t3301 = _hc7[1]*_t1541;
  const double _t3302 = _hc7[1]*_t1622;
  const double _t3346 = _t228*_t826;
  const double _t3347 = 0.3e1*_t599;
  const double _t3349 = _t256*_t599;
  const double _t3358 = _t1073*_t599;
  const double _t3359 = _t1594*_t833;
  const double _t3361 = _t1073*_t600;
  const double _t3363 = _t227*_t3317;
  const double _t3364 = _t223*_t395;
  const double _t3365 = _t223*_t353;
  const double _t3366 = (0.1e1 / 0.6e1)*_t3365;
  const double _t3367 = _t223*_t3338;
  const double _t3368 = _t275*_t395;
  const double _t3369 = (0.1e1 / 0.12e2)*_t3365;
  const double _t3370 = _t3367*_t70;
  const double _t3371 = _t395*_t598;
  const double _t3372 = my_piecewise3(_t49, 0, _t1158*_t262*_t3364 + _t1593*_t3366 - _t2361*_t266*_t3370 + _t2624*_t3367 + _t3363 - _t3368*_t3369 + _t3371*_t851);
  const double _t3373 = _t228*_t852;
  const double _t3375 = _t2666*_t413;
  const double _t3376 = _hc0[3]*_t418;
  const double _t3377 = _t1120*_t1484;
  const double _t3378 = _t300*_t419;
  const double _t3379 = _t1477*_t2670;
  const double _t3380 = _t1477*_t420;
  const double _t3381 = _t1477*_t423;
  const double _t3382 = _hc0[2]*_t2671;
  const double _t3383 = _t422*_t928;
  const double _t3384 = _t315*_t419;
  const double _t3385 = _hc6[0]*_t1986;
  const double _t3387 = _t1518*_t608;
  const double _t3388 = _t1935*_t608;
  const double _t3391 = (0.490e3 / 0.81e2)*_t3238;
  const double _t3393 = _t1139*_t322;
  const double _t3394 = _t322*_t988;
  const double _t3395 = _t3394*_t427;
  const double _t3396 = (0.490e3 / 0.81e2)*_t1535;
  const double _t3398 = _hc8[0]*_t667;
  const double _t3399 = _t1539*_t3398;
  const double _t3402 = _t2510*_t3401;
  const double _t3403 = _hc5[2]*_t1141;
  const double _t3407 = _hc7[3]*_t1625;
  const double _t3409 = _t1141*_t2899;
  const double _t3410 = (0.245e3 / 0.27e2)*_t2512;
  const double _t3411 = _t3410*_t427;
  const double _t3412 = _t1146*_t322;
  const double _t3413 = _t1602*_t441;
  const double _t3414 = _hc6[0]*_t3412;
  const double _t3415 = _t115*_t3290;
  const double _t3417 = _hc7[2]*_t1541;
  const double _t3418 = _t3401*_t988;
  const double _t3422 = _hc7[2]*_t1930;
  const double _t3423 = _t1152*_t1542;
  const double _t3425 = (0.14e2 / 0.9e1)*_t2899;
  const double _t3426 = _t2891*_t441;
  const double _t3452 = _t256*_t498;
  const double _t3455 = _t1651*_t2785;
  const double _t3456 = _t635*_t683;
  const double _t3463 = _t101*_t599;
  const double _t3471 = _t256*_t659;
  const double _t3472 = _t256*_t658;
  const double _t3476 = _t599*_t71;
  const double _t3479 = (0.245e3 / 0.27e2)*_t390;
  const double _t3480 = _t1594*_t194;
  const double _t3481 = _t276*_t659;
  const double _t3482 = _t276*_t658;
  const double _t3484 = _t1255*_t599;
  const double _t3486 = (0.14e2 / 0.9e1)*_t1255;
  const double _t3488 = _t1677*_t833;
  const double _t3489 = _t1098*_t228;
  const double _t3490 = _t651*_t653;
  const double _t3492 = _t266*_t498;
  const double _t3493 = _t265*_t3492;
  const double _t3494 = _t1671*_t275;
  const double _t3495 = _t521*_t576;
  const double _t3496 = _t1574*_t223;
  const double _t3497 = _t1674*_t223;
  const double _t3498 = _t1671*_t99;
  const double _t3499 = _t354*_t653;
  const double _t3500 = _t391*_t521;
  const double _t3501 = _t391*_t655;
  const double _t3502 = -_t1574*_t3364*_t402 + _t1675*_t262*_t3365 + _t3363 - _t3498*_t3499 + _t3498*_t3500 + _t3501*_t597;
  const double _t3503 = my_piecewise3(_t49, 0, _t1097*_t3371 + _t1566*_t1673 + _t1590*_t3441 - _t1591*_t1674*_t2629 + _t1593*_t1798 + _t1593*_t3496 + _t1797*_t3493 - _t1943*_t3497*_t402*_t99 - _t223*_t3368*_t583 + _t2840*_t3370 - _t3368*_t576*_t655 - _t3432*_t3490 + _t3491*_t652 + _t3491*_t656 - _t3493*_t358*_t653 - _t3494*_t3495 + _t3494*_t654 + _t3502);
  const double _t3506 = _t3505*_t542;
  const double _t3507 = _t3394*_t450;
  const double _t3508 = _t3505*_t545;
  const double _t3510 = _t322*_t550;
  const double _t3512 = _t1200*_t335;
  const double _t3514 = _t1201*_t3311;
  const double _t3515 = _t3398*_t557;
  const double _t3516 = _t3279*_t450;
  const double _t3517 = _t2510*_t421;
  const double _t3518 = _hc7[3]*_t1682;
  const double _t3519 = _hc5[1]*_t322;
  const double _t3520 = _t3519*_t457;
  const double _t3521 = _t1208*_t335;
  const double _t3522 = _t1209*_t3311;
  const double _t3524 = _t1149*_t457;
  const double _t3525 = _t2452*_t450;
  const double _t3528 = _t3290*_t457;
  const double _t3529 = _hc4[2]*_t1202;
  const double _t3530 = _t421*_t988;
  const double _t3531 = _hc7[2]*_t1689;
  const double _t3533 = _t331*_t457;
  const double _t3560 = _t390*_t498;
  const double _t3566 = _t174*_t1769;
  const double _t3567 = _t504*_t599;
  const double _t3568 = _t505*_t599;
  const double _t3570 = _t504*_t600;
  const double _t3574 = _t658*_t71;
  const double _t3581 = _t531*_t599;
  const double _t3582 = _t531*_t600;
  const double _t3590 = _t1255*_t658;
  const double _t3591 = _t1677*_t505;
  const double _t3592 = _t101*_t1799;
  const double _t3593 = _t1288*_t228;
  const double _t3594 = _t1790*_t353*_t653;
  const double _t3595 = _t1791*_t353;
  const double _t3596 = _t467*_t91;
  const double _t3597 = _t3596*_t99;
  const double _t3598 = _t1429*_t1671;
  const double _t3599 = _t1431*_t1708;
  const double _t3600 = _t1792*_t353;
  const double _t3603 = _t3492*_t398;
  const double _t3604 = _t395*_t402;
  const double _t3606 = _t1435*_t3045;
  const double _t3607 = my_piecewise3(_t49, 0, -_t100*_t3497*_t530 - _t1159*_t3490 + _t1280*_t3598 + _t1287*_t3371 - 0.8e1 / 0.9e1*_t1429*_t3603 - _t1436*_t3602 + _t1438*_t3602 + _t1447*_t3496 + _t1560*_t3597*_t521 + _t1564*_t1711*_t1976 + _t1566*_t1590 - _t1671*_t1797*_t402 + _t1673*_t3441 - _t1676*_t1943*_t402 + _t1794*_t3047 - _t1796*_t3499 + _t1796*_t3500 - _t1798*_t3604 + _t3048*_t3605 + _t3049*_t358*_t655 + _t3050*_t3370 - _t3364*_t530*_t583 + _t3432*_t652 + _t3432*_t656 - _t3433*_t3597*_t653 + _t3436*_t3599 + _t3501*_t657 + _t3502 + _t358*_t3603*_t521 - 0.10e2 / 0.27e2*_t3594 + (0.5e1 / 0.27e2)*_t3595 + (0.7e1 / 0.81e2)*_t3600 - _t3605*_t3606);
  const double _t3612 = _hc7[2]*_t3294;
  const double _t3613 = _t2170*_t988;
  const double _t3614 = _hc7[2]*_t3295;
  const double _t3615 = _t2499*_t608;
  const double _t3618 = 0.3e1*_t1624;
  const double _t3623 = _t1324*_t178;
  const double _t3632 = _t1324*_t491;
  const double _t3642 = _t1373*_t3633;
  const double _t3643 = (0.280e3 / 0.9e1)*_t1699;
  const double _t3644 = (0.1400e4 / 0.9e1)*_t1703;
  const double _t3649 = (0.224e3 / 0.27e2)*_t1721;
  const double _t3650 = (0.1120e4 / 0.9e1)*_t2026;
  const double _t3651 = (0.2240e4 / 0.9e1)*_t1373;
  const double _t3653 = (0.56e2 / 0.9e1)*_t476;
  const double _t3654 = (0.280e3 / 0.9e1)*_t491;
  const double _t3655 = (0.56e2 / 0.9e1)*_t683;
  const double _t3656 = _t3655*_t632;
  const double _t3667 = _t467*_t505;
  const double _t3668 = _hc10[1]*_t1694;
  const double _t3673 = _t1238*_t498;
  const double _t3674 = 0.4e1*_t3673;
  const double _t3682 = (0.980e3 / 0.27e2)*_t476;
  const double _t3683 = 0.12e2*_t1763;
  const double _t3684 = (0.224e3 / 0.27e2)*_t476;
  const double _t3686 = _t1708*_t476;
  const double _t3691 = (0.4900e4 / 0.27e2)*_t491;
  const double _t3693 = _t174*_t655;
  const double _t3694 = 0.4e1*_t3693;
  const double _t3696 = (0.1120e4 / 0.27e2)*_t491;
  const double _t3697 = _t632*_t683;
  const double _t3698 = (0.980e3 / 0.27e2)*_t3697;
  const double _t3703 = _t1388*_t228;
  const double _t3713 = 0.3e1*_t658;
  const double _t3714 = _t504*_t658;
  const double _t3715 = _t194*_t658;
  const double _t3724 = _t1420*_t659;
  const double _t3726 = _t1420*_t658;
  const double _t3730 = _t1799*_t505;
  const double _t3731 = _t1457*_t228;
  const double _t3732 = _t1324*_t57;
  const double _t3733 = _t3180*_t3625;
  const double _t3734 = _hc10[3]*_t2785;
  const double _t3735 = _t178*_t3097;
  const double _t3736 = _t174*_t3100;
  const double _t3738 = _t1435*_t3180;
  const double _t3739 = _t192*_t3596;
  const double _t3740 = _t353*_t653;
  const double _t3743 = _t1435*_t3183;
  const double _t3744 = _hc10[1]*_t530;
  const double _t3745 = my_piecewise3(_t49, 0, -_t1003*_t3490 - _t1429*_t1446*_t613 - 0.10e2 / 0.3e1*_t1429*_t3739 + (0.44e2 / 0.27e2)*_t1431*_t3737 - 0.8e1 / 0.9e1*_t1436*_t3601 + (0.88e2 / 0.9e1)*_t1438*_t3737 + _t1447*_t3366 - 0.1e1 / 0.3e1*_t1450*_t171*_t218*_t3744 + _t1456*_t3371 - 0.1e1 / 0.3e1*_t1672*_t530 + _t1673*_t3620 + _t1708*_t3185*_t358 + _t1795*_t3601 + _t1796*_t2626*_t521 - 0.4e1 / 0.9e1*_t1796*_t3740 + _t218*_t3184*_t3741 + _t218*_t3188*_t636 + _t2626*_t655*_t657 - _t266*_t3051*_t3370 + (0.16e2 / 0.81e2)*_t3179*_t3733 + (0.64e2 / 0.9e1)*_t3182*_t3733 + _t3186*_t3742 + _t3189*_t3370 + _t3304*_t3732*_t521 + _t3306*_t652 + _t3306*_t656 - _t3308*_t3732*_t653 + _t3315*_t3637*_t771 + _t3363 - _t3369*_t395*_t530 + (0.2e1 / 0.3e1)*_t3492*_t522*_t526 + _t354*_t3599 - 0.10e2 / 0.9e1*_t3594 + (0.5e1 / 0.9e1)*_t3595 + (0.2e1 / 0.3e1)*_t3598*_t530 + (0.7e1 / 0.27e2)*_t3600 - 0.88e2 / 0.9e1*_t3633*_t3738 - 0.128e3 / 0.81e2*_t3733*_t3734 - 0.128e3 / 0.27e2*_t3733*_t3735 - 0.32e2 / 0.27e2*_t3733*_t3736 + (0.5e1 / 0.3e1)*_t3739*_t522 - _t3742*_t3743);
  const double _t3759 = _t149*_t300;
  const double _t3762 = _t149*_t315;
  const double _t3764 = _t667*_t973;
  const double _t3765 = _t667*_t985;
  const double _t3788 = _t1845*_t476;
  const double _t3789 = _t1847*_t491;
  const double _t3795 = _t3794*_t476;
  const double _t3797 = _t3794*_t491;
  const double _t3805 = _hc7[0]*_t3747;
  const double _t3807 = _hc8[1]*_t3805;
  const double _t3809 = _t3747*_t65;
  const double _t3810 = _t125*_t3747;
  const double _t3811 = _hc4[0]*_t3747;
  const double _t3817 = _hc7[0]*_t3813;
  const double _t3834 = (0.784e3 / 0.81e2)*_t564;
  const double _t3835 = _t2666*_t561;
  const double _t3836 = _hc0[3]*_t563;
  const double _t3838 = _t1477*_t565;
  const double _t3839 = _t1477*_t1520;
  const double _t3840 = _hc0[2]*_t3229;
  const double _t3842 = _t566*_t928;
  const double _t3843 = _t315*_t3228;
  const double _t3846 = _t1120*_t2173;
  const double _t3847 = _hc6[0]*_t2177;
  const double _t3848 = _t1518*_t2173;
  const double _t3849 = _t151*_t2456;
  const double _t3851 = _t149*_t1859;
  const double _t3852 = _t151*_t1859;
  const double _t3853 = _t121*_t3852;
  const double _t3855 = _t667*_t953;
  const double _t3856 = _t2469*_t300;
  const double _t3857 = _t1861*_t340;
  const double _t3859 = _t1498*_t337;
  const double _t3864 = _t1861*_t3237;
  const double _t3865 = _t149*_t1513;
  const double _t3867 = _t697*_t710;
  const double _t3869 = _t697*_t712;
  const double _t3875 = (0.16e2 / 0.3e1)*_t1547;
  const double _t3878 = (0.7840e4 / 0.81e2)*_t298;
  const double _t3879 = _t1548*_t322;
  const double _t3880 = _t3394*_t588;
  const double _t3881 = (0.3920e4 / 0.81e2)*_t890;
  const double _t3883 = _t1552*_t322;
  const double _t3884 = _t1602*_t587;
  const double _t3885 = _hc6[0]*_t3883;
  const double _t3886 = _hc8[0]*_t1508;
  const double _t3887 = _t1548*_t335;
  const double _t3889 = _hc8[0]*_t1548;
  const double _t3891 = _hc7[3]*_t1927;
  const double _t3892 = 0.2e1*_t3260;
  const double _t3893 = _hc8[0]*_t1553;
  const double _t3894 = _t2692*_t725;
  const double _t3898 = _hc7[2]*_t1939;
  const double _t3899 = _hc5[2]*_t1939;
  const double _t3904 = _t335*_t3903;
  const double _t3905 = _hc7[2]*_t3904;
  const double _t3906 = 0.4e1*_t1542;
  const double _t3907 = _t3871*_t988;
  const double _t3909 = _t342*_t3908;
  const double _t3912 = _hc7[2]*_t1933;
  const double _t3915 = _hc5[1]*_t1937;
  const double _t3916 = _hc7[1]*_t1933;
  const double _t3917 = 0.2e1*_t1558;
  const double _t3942 = _t2785*_t746;
  const double _t3943 = _t1238*_t747;
  const double _t3946 = _t476*_t758;
  const double _t3948 = _t1242*_t760;
  const double _t3949 = (_t599 * _t599);
  const double _t3950 = _t3949*_t71;
  const double _t3951 = _t256*_t764;
  const double _t3955 = _t256*_t776;
  const double _t3960 = 0.4e1*_t599;
  const double _t3961 = (0.56e2 / 0.9e1)*_t1583;
  const double _t3963 = (0.980e3 / 0.27e2)*_t223;
  const double _t3967 = _t276*_t764;
  const double _t3969 = _t1594*_t638;
  const double _t3970 = _t276*_t776;
  const double _t3971 = _t1979*_t833;
  const double _t3972 = _t210*_t521;
  const double _t3973 = _t1592*_t744;
  const double _t3974 = _t1973*_t275;
  const double _t3975 = _hc10[1]*_t1977;
  const double _t3976 = _t1974*_t583;
  const double _t3977 = _t24*_t653;
  const double _t3979 = _hc10[1]*_t3978;
  const double _t3980 = _t1574*_t653;
  const double _t3981 = _t1976*_t742;
  const double _t3982 = _t1566*_t775 - 0.1e1 / 0.54e2*_t2831*_t773 + _t3937*_t772;
  const double _t3983 = my_piecewise3(_t49, 0, _t1593*_t3979 + _t1974*_t3980 - _t1975*_t3974 - _t3368*_t3975 - _t3972*_t3973 + _t3973*_t3977 + _t3974*_t774 - _t3976*_t521 + _t3981*_t583 + _t3982);
  const double _t3986 = _t420*_t667;
  const double _t3987 = _t1859*_t422;
  const double _t3988 = _t1120*_t667;
  const double _t3989 = _t163*_t3988;
  const double _t3991 = _t2670*_t300;
  const double _t3992 = _t1490*_t423;
  const double _t3993 = _t1498*_t417;
  const double _t3994 = _t3519*_t608;
  const double _t3995 = _t1602*_t608;
  const double _t3996 = _hc6[0]*_t3994;
  const double _t3997 = _t1616*_t322;
  const double _t3998 = _t3394*_t610;
  const double _t3999 = _hc7[3]*_t1987;
  const double _t4000 = _hc7[2]*_t1990;
  const double _t4001 = _hc8[2]*_t3862;
  const double _t4005 = _hc8[0]*_t716;
  const double _t4009 = _t734*_t950;
  const double _t4013 = _t1120*_t3862;
  const double _t4014 = _t1149*_t441;
  const double _t4039 = _t498*_t600;
  const double _t4041 = _t173*_t833;
  const double _t4043 = _t228*_t599;
  const double _t4048 = _t390*_t764;
  const double _t4049 = _t599*_t658;
  const double _t4050 = _t4049*_t71;
  const double _t4052 = _t390*_t776;
  const double _t4053 = _t194*_t1979;
  const double _t4054 = _t403*_t764;
  const double _t4055 = _t101*_t2073;
  const double _t4056 = _t403*_t776;
  const double _t4057 = _t1677*_t638;
  const double _t4058 = _t1438*_t1998;
  const double _t4059 = _t1266*_t2067;
  const double _t4060 = _t1431*_t1998;
  const double _t4061 = _t1973*_t402;
  const double _t4062 = (0.1e1 / 0.72e2)*_t1266;
  const double _t4063 = _t1436*_t1998;
  const double _t4064 = _t2071*_t583;
  const double _t4065 = _t2072*_t742;
  const double _t4066 = my_piecewise3(_t49, 0, _t100*_t192*_t266*_t653*_t744 - _t1087*_t4058 + _t1087*_t4063 - _t1277*_t3972*_t744 + _t1629*_t2068 + _t1941*_t1976*_t2003 - _t1941*_t1998*_t3047 + _t1948*_t3981 + _t1948*_t4065 - _t1974*_t4062 - _t1975*_t4061 + _t1996*_t262*_t3190 - 0.1e1 / 0.18e2*_t1996*_t3045*_t522 + _t2069*_t4019 - _t2070*_t3048 + _t2070*_t3606 - _t2071*_t4062 + _t3049*_t3979 - _t3604*_t3975 + _t3976*_t653 + _t3982 - _t4019*_t4060 - 0.1e1 / 0.54e2*_t4059 + _t4061*_t774 + _t4064*_t653);
  const double _t4079 = _hc10[3]*_t480;
  const double _t4083 = (0.78400e5 / 0.81e2)*_t1373;
  const double _t4092 = _t1373*_t4085;
  const double _t4093 = _t4084*_t491;
  const double _t4095 = _t1853*_t632;
  const double _t4096 = _t2003*_t616;
  const double _t4099 = _hc10[3]*_t615;
  const double _t4100 = (0.280e3 / 0.9e1)*_t2026;
  const double _t4101 = (0.560e3 / 0.9e1)*_t2030;
  const double _t4103 = _t467*_t638;
  const double _t4124 = (_t658 * _t658);
  const double _t4126 = _t4124*_t71;
  const double _t4127 = _t504*_t764;
  const double _t4130 = _t498*_t659;
  const double _t4133 = 0.16e2*_t1763;
  const double _t4137 = (0.3920e4 / 0.81e2)*_t3697;
  const double _t4140 = (0.56e2 / 0.9e1)*_t223;
  const double _t4142 = _t504*_t776;
  const double _t4143 = _t505*_t776;
  const double _t4145 = _t228*_t658;
  const double _t4149 = _t531*_t764;
  const double _t4150 = _t531*_t776;
  const double _t4151 = _t2073*_t505;
  const double _t4152 = _t1799*_t638;
  const double _t4153 = _t3794*_t57;
  const double _t4155 = _t4084*_t57;
  const double _t4157 = _t1996*_t3183;
  const double _t4158 = _t1446*_t744;
  const double _t4159 = _t1973*_t530;
  const double _t4160 = my_piecewise3(_t49, 0, _t1021*_t3735*_t4153 + _t1272*_t3734*_t4153 + (0.7e1 / 0.27e2)*_t1429*_t4155 - 0.19e2 / 0.54e2*_t1431*_t4154 - 0.19e2 / 0.9e1*_t1438*_t4154 + _t1629*_t2069 - _t1629*_t4060 - _t1975*_t4159 - _t1977*_t3744*_t395 - _t1998*_t3185*_t576 + _t2003*_t2072*_t576 + _t2068*_t391 + _t2071*_t3980 - _t2626*_t4058 + _t2626*_t4063 - _t3179*_t3919*_t4153 - _t3182*_t3923*_t4153 - _t3186*_t4156 + _t3187*_t3978 - _t3495*_t4157 + _t358*_t3736*_t4153 + (0.19e2 / 0.9e1)*_t3738*_t4085 + _t3743*_t4156 + _t3924*_t4086*_t771 - _t3972*_t4158 + _t3977*_t4158 + _t3982 - 0.1e1 / 0.27e2*_t4059 - _t4064*_t521 + _t4065*_t583 - 0.7e1 / 0.54e2*_t4155*_t522 + _t4157*_t654 + _t4159*_t774);
  const double _t4162 = _t300*_t564;
  const double _t4163 = _t315*_t564;
  const double _t4166 = _t149*_t667;
  const double _t4181 = _hc7[0]*_t4177;
  const double _t4184 = _t4178*_t909;
  const double _t4186 = _t4178*_t65;
  const double _t4187 = _t125*_t4178;
  const double _t4188 = _hc4[0]*_t2422;
  const double _t4189 = _hc7[0]*_t4178;
  const double _t4191 = _t125*_t315;
  const double _t4195 = _t1909*_t322;
  const double _t4196 = _t3394*_t717;
  const double _t4197 = (0.28e2 / 0.9e1)*_t565;
  const double _t4198 = _t1859*_t566;
  const double _t4200 = _t213*_t3988;
  const double _t4202 = _t300*_t3228;
  const double _t4203 = _t1490*_t1520;
  const double _t4204 = _t1498*_t562;
  const double _t4205 = _hc7[3]*_t2141;
  const double _t4207 = (0.140e3 / 0.3e1)*_t565;
  const double _t4209 = _t2141*_t2510;
  const double _t4210 = _hc8[0]*_t3266;
  const double _t4213 = _t3519*_t734;
  const double _t4214 = _t1602*_t734;
  const double _t4216 = _t151*_t2108;
  const double _t4217 = (0.1225e4 / 0.36e2)*_t1533;
  const double _t4218 = _t3290*_t734;
  const double _t4219 = _t2141*_t2452;
  const double _t4222 = (0.7e1 / 0.12e2)*_t1928;
  const double _t4225 = _hc8[2]*_t4224;
  const double _t4229 = _t1548*_t697;
  const double _t4230 = (0.7e1 / 0.12e2)*_t1552;
  const double _t4231 = _t1120*_t4224;
  const double _t4235 = 0.3e1*_t3260;
  const double _t4236 = _t1553*_t697;
  const double _t4237 = _t2170*_t2510;
  const double _t4240 = (0.245e3 / 0.18e2)*_t205*_t3290;
  const double _t4241 = 0.6e1*_t1542;
  const double _t4242 = (0.28e2 / 0.3e1)*_t1621;
  const double _t4243 = _t207*_t342;
  const double _t4244 = (0.490e3 / 0.9e1)*_t4243;
  const double _t4249 = _t1935*_t2164;
  const double _t4250 = _hc5[1]*_t2169*_t573;
  const double _t4251 = _t2171*_t2519;
  const double _t4269 = _t1721*_t2218;
  const double _t4270 = _t2026*_t2223;
  const double _t4271 = (0.7e1 / 0.12e2)*_t71;
  const double _t4274 = _t2239*_t2785;
  const double _t4275 = _t1238*_t760;
  const double _t4280 = _t1242*_t2250;
  const double _t4282 = _t101*_t2233;
  const double _t4284 = _t2240*_t600;
  const double _t4288 = _t2248*_t600;
  const double _t4291 = _t1583*_t1965;
  const double _t4292 = _t599*_t764;
  const double _t4296 = (0.28e2 / 0.3e1)*_t1583;
  const double _t4300 = _t776*_t833;
  const double _t4301 = _t2051*_t599;
  const double _t4302 = _t600*_t776;
  const double _t4305 = _t101*_t2272;
  const double _t4306 = _t1979*_t638;
  const double _t4307 = (0.1e1 / 0.16e2)*_t522;
  const double _t4308 = _t2199*_t3045;
  const double _t4311 = _t2184*_t2267;
  const double _t4312 = -0.1e1 / 0.48e2*_t1266*_t2270 - _t1436*_t2201*_t4262 + _t2266*_t4261 + _t2268*_t4263 + _t2269*_t4262 + (0.1e1 / 0.24e2)*_t2270*_t3740;
  const double _t4313 = my_piecewise3(_t49, 0, _t1976*_t4310 + _t2271*_t4308 + _t3048*_t4309 - _t3606*_t4309 - _t4307*_t4308 + _t4311*_t597 + _t4312);
  const double _t4314 = _t2108*_t422;
  const double _t4315 = _t2142*_t608;
  const double _t4316 = _hc8[0]*_t1614;
  const double _t4317 = _t1614*_t697;
  const double _t4319 = (0.7e1 / 0.12e2)*_t1988;
  const double _t4320 = _hc8[0]*_t1616;
  const double _t4321 = _t1616*_t697;
  const double _t4332 = _hc10[1]*_t4328;
  const double _t4338 = (0.14e2 / 0.9e1)*_t1721;
  const double _t4343 = (0.70e2 / 0.9e1)*_t491;
  const double _t4362 = (0.7e1 / 0.3e1)*_t2240;
  const double _t4363 = (0.7e1 / 0.3e1)*_t2248;
  const double _t4368 = _t228*_t776;
  const double _t4372 = _t194*_t2233;
  const double _t4374 = _t2240*_t659;
  const double _t4375 = _t2248*_t659;
  const double _t4378 = _t1583*_t2061;
  const double _t4379 = _t658*_t764;
  const double _t4380 = _t659*_t776;
  const double _t4381 = _t2051*_t658;
  const double _t4382 = _t194*_t2272;
  const double _t4383 = _t2073*_t638;
  const double _t4384 = _t3180*_t4330;
  const double _t4385 = _t24*_t57;
  const double _t4386 = _t2199*_t3183;
  const double _t4387 = my_piecewise3(_t49, 0, _t2072*_t4310 + _t210*_t226*_t4332 + _t2271*_t4386 + (0.1e1 / 0.36e2)*_t3179*_t4384 + _t3182*_t4384 + _t3186*_t4309 - _t3734*_t394*_t4330*_t57 - 0.2e1 / 0.3e1*_t3735*_t4384 - _t3736*_t4330*_t4385 - _t3743*_t4309 - _t3972*_t4329*_t57 - _t4307*_t4386 + _t4311*_t657 + _t4312 + _t4329*_t4385*_t653);
  const double _t4393 = _t149*_t893;
  const double _t4398 = _t683*_t787;
  const double _t4399 = _t2285*_t4398;
  const double _t4400 = _t1334*_t2288;
  const double _t4404 = _t419*_t893;
  const double _t4405 = (0.7e1 / 0.3e1)*_t2287;
  const double _t4407 = (0.35e2 / 0.3e1)*_t2289;
  const double _t4416 = _hc7[0]*_t4413;
  const double _t4424 = _hc7[0]*_t4415;
  const double _t4425 = _t125*_t4415;
  const double _t4426 = _t4415*_t65;
  const double _t4428 = 0.35e2*_t65;
  const double _t4431 = _hc5[1]*_t561;
  const double _t4432 = _t2108*_t566;
  const double _t4433 = (0.490e3 / 0.9e1)*_t298;
  const double _t4435 = (0.245e3 / 0.9e1)*_t890;
  const double _t4440 = 0.3e1*_t1910;
  const double _t4443 = (0.70e2 / 0.3e1)*_t565;
  const double _t4448 = _hc8[0]*_t1909;
  const double _t4449 = _t1909*_t697;
  const double _t4455 = _hc5[1]*_t2173;
  const double _t4456 = 0.3e1*_t1914;
  const double _t4457 = _hc8[0]*_t1915;
  const double _t4458 = _t1915*_t697;
  const double _t4477 = _t4473*_t476;
  const double _t4480 = _t3093*_t4473;
  const double _t4485 = _t1373*_t4472;
  const double _t4487 = (0.35e2 / 0.6e1)*_t491;
  const double _t4488 = (_t228 * _t228 * _t228 * _t228);
  const double _t4499 = _t2785*_t742;
  const double _t4500 = _t1238*_t744;
  const double _t4503 = (0.14e2 / 0.3e1)*_t2240;
  const double _t4506 = _t2244*_t476;
  const double _t4507 = 0.9e1*_t1242*_t744;
  const double _t4508 = (0.70e2 / 0.3e1)*_t761;
  const double _t4509 = (0.1225e4 / 0.9e1)*_t761;
  const double _t4510 = (_t776 * _t776);
  const double _t4511 = _t4510*_t71;
  const double _t4514 = _t2051*_t764;
  const double _t4515 = 0.4e1*_t2272;
  const double _t4516 = _t4471*_t57;
  const double _t4517 = _t3180*_t4473;
  const double _t4518 = _t4473*_t57;
  const double _t4519 = my_piecewise3(_t49, 0, (0.5e1 / 0.16e2)*_t1429*_t4516 + _t1431*_t2182*_t4472 + _t1438*_t4464*_t4472 + _t210*_t3734*_t4518 + _t2182*_t3736*_t4518 - 0.1e1 / 0.96e2*_t3179*_t4517 - 0.3e1 / 0.8e1*_t3182*_t4517 + (0.1e1 / 0.4e1)*_t3735*_t4517 - 0.3e1 / 0.8e1*_t3738*_t4472 + _t4462*_t4470*_t771 - 0.5e1 / 0.32e2*_t4516*_t522);
  const double _t2297 = _hc19[5]*_t2296*_t41;
  const double _t2318 = _t251*_t41;
  const double _t2319 = 0.3e1*_t253;
  const double _t2321 = 0.3e1*_t822;
  const double _t2322 = -_hc19[9]*_t793;
  const double _t2323 = 0.2e1*_t817;
  const double _t2324 = _hc19[12]*_t239;
  const double _t2325 = -_hc19[14]*_t80;
  const double _t2326 = -_hc19[13]*_t80;
  const double _t2327 = _hc19[11]*_t86 + _t2326;
  const double _t2328 = _hc19[10]*_t239;
  const double _t2329 = -_hc19[11]*_t80;
  const double _t2330 = _hc19[8]*_t86 + _t2329;
  const double _t2331 = _hc19[7]*_t247 + _hc19[7]*_t249 - _t2327*_t80 + _t2328 + _t2330*_t86;
  const double _t2332 = -_hc19[6]*_t793;
  const double _t2333 = 0.2e1*_t821;
  const double _t2334 = _hc19[7]*_t239;
  const double _t2335 = -_hc19[8]*_t80;
  const double _t2337 = _hc14[4]*_t70;
  const double _t2338 = _hc15[4]*_t103;
  const double _t2339 = _hc17[4]*_t105;
  const double _t2341 = 0.3e1*_t257;
  const double _t2344 = _hc15[3]*_hc16[0];
  const double _t2345 = (0.14e2 / 0.3e1)*_t2344;
  const double _t2346 = _hc17[3]*_hc18[0];
  const double _t2347 = (0.245e3 / 0.9e1)*_t2346;
  const double _t2349 = _t2348*_t831;
  const double _t2437 = (0.6160e4 / 0.81e2)*_hc20[1];
  const double _t2438 = (0.6832e4 / 0.81e2)*_hc20[9];
  const double _t2444 = _t1485*_t326;
  const double _t2446 = _hc5[0]*_t326;
  const double _t2449 = _t943*_t946;
  const double _t2491 = (0.28e2 / 0.9e1)*_t345;
  const double _t2492 = _t132*_t149;
  const double _t2494 = _t2493*_t326;
  const double _t2496 = _t973*_t980;
  const double _t2508 = _t980*_t985;
  const double _t2561 = 0.3e1*_t378;
  const double _t2564 = _hc19[8]*_t168 + _t2329;
  const double _t2565 = _hc19[11]*_t168 + _t2326;
  const double _t2566 = _t2328 - _t2565*_t80;
  const double _t2567 = _hc19[7]*_t374 - _hc19[7]*_t375 + _t2564*_t86 + _t2566;
  const double _t2568 = _hc19[4]*_t168 + _t2335;
  const double _t2569 = _t2334 - _t2564*_t80;
  const double _t2570 = 0.2e1*_t1058;
  const double _t2577 = _t2324 - _t80*(_hc19[13]*_t168 + _t2325);
  const double _t2586 = _t1055*_t811 + _t2297;
  const double _t2587 = 0.3e1*_t254;
  const double _t2588 = _hc17[3]*_t1062;
  const double _t2589 = _t2588*_t826;
  const double _t2590 = _hc14[3]*_t1065;
  const double _t2591 = _t2344*_t826;
  const double _t2592 = _t178*_t2346;
  const double _t2593 = _t2592*_t826;
  const double _t2594 = _hc15[3]*_t388;
  const double _t2595 = _t2337*_t826;
  const double _t2597 = _hc17[2]*_hc18[1];
  const double _t2598 = _t1405*_t2597;
  const double _t2599 = _hc14[2]*_t101;
  const double _t2602 = _t2601*_t831;
  const double _t2603 = _t1068*_t1413;
  const double _t2604 = _hc15[2]*_t101;
  const double _t2605 = _t390*_t827;
  const double _t2607 = (0.7e1 / 0.3e1)*_t2344;
  const double _t2609 = (0.245e3 / 0.18e2)*_t2346;
  const double _t2612 = _t1653*_t852;
  const double _t2613 = _hc14[1]*_t1065;
  const double _t2614 = _hc15[1]*_t852;
  const double _t2615 = _t1260*_t852;
  const double _t2616 = _t2341*_t403;
  const double _t2675 = _t132*_t419;
  const double _t2677 = _t326*_t948;
  const double _t2695 = _hc5[3]*_t977;
  const double _t2696 = _t326*_t978;
  const double _t2697 = _t980*_t982;
  const double _t2704 = _t2703*_t326;
  const double _t2709 = _hc5[2]*_t977;
  const double _t2720 = _hc5[2]*_t1150;
  const double _t2731 = _hc5[1]*_t977;
  const double _t2757 = -_hc19[1]*_t2756;
  const double _t2758 = _hc19[3]*_t461 + _hc19[3]*_t463 + _t168*_t2568 + _t2569;
  const double _t2760 = 0.2e1*_t1056;
  const double _t2761 = _hc19[7]*_t461 + _hc19[7]*_t463 + _t168*_t2564 + _t2566;
  const double _t2762 = _t1052*_t811 + _t2332 - _t2761*_t80;
  const double _t2773 = 0.2e1*_t1052;
  const double _t2774 = _t1053*_t811 + _t2322 - _t80*(_hc19[10]*_t461 + _hc19[10]*_t463 + _t168*_t2565 + _t2577);
  const double _t2777 = _hc18[2]*_t71;
  const double _t2778 = _t1061*_t2777;
  const double _t2780 = _t468*_t475;
  const double _t2781 = _t256*_t835;
  const double _t2788 = _t1068*_t497;
  const double _t2789 = _t2337*_t256;
  const double _t2791 = _t1072*_t2588;
  const double _t2792 = _hc14[3]*_t511;
  const double _t2793 = _t1072*_t2344;
  const double _t2794 = _t1072*_t2592;
  const double _t2795 = _hc15[3]*_t520;
  const double _t2796 = _t1390*_t469;
  const double _t2797 = _t468*_t481;
  const double _t2798 = _t1073*_t1397;
  const double _t2799 = _hc18[0]*_t1078;
  const double _t2801 = _t1080*_t1249;
  const double _t2802 = _hc14[2]*_t511;
  const double _t2804 = 0.2e1*_t257;
  const double _t2808 = _t1083*_t2597;
  const double _t2812 = _t178*_t831;
  const double _t2813 = _t2811*_t2812;
  const double _t2815 = _t1068*_t2814;
  const double _t2816 = (0.28e2 / 0.9e1)*_t519;
  const double _t2817 = _t2604*_t403;
  const double _t2818 = _t257*_t276;
  const double _t2820 = _t2344*_t390;
  const double _t2821 = _t1255*_t2346;
  const double _t2822 = _t1098*_t1653;
  const double _t2823 = _hc14[1]*_t511;
  const double _t2824 = _hc15[1]*_t1098;
  const double _t2825 = _t1098*_t1260;
  const double _t2826 = 0.2e1*_t650;
  const double _t2828 = 0.2e1*_t389;
  const double _t2883 = (0.14e2 / 0.9e1)*_t345;
  const double _t2939 = _hc5[3]*_t425;
  const double _t2959 = _hc19[2]*_t1315 + _hc19[2]*_t1317 + _hc19[2]*_t1319 + _hc19[2]*_t1320 + _t168*_t2758 + _t2760*_t461 + _t2760*_t463 + _t2762;
  const double _t2963 = 0.3e1*_t1225;
  const double _t2964 = 0.3e1*_t372;
  const double _t2972 = _t1234*_t2320 + _t2297 - _t2933*_t376 - _t80*(_hc19[6]*_t1315 + _hc19[6]*_t1317 + _hc19[6]*_t1319 + _hc19[6]*_t1320 + _t168*_t2761 + _t2773*_t461 + _t2773*_t463 + _t2774);
  const double _t2973 = _t106*_t1325;
  const double _t2974 = _hc18[3]*_t379;
  const double _t2975 = _hc10[3]*_t383;
  const double _t2976 = _hc18[2]*_t106;
  const double _t2977 = _hc18[1]*_t106;
  const double _t2978 = _t1359*_t382;
  const double _t2980 = _t106*_t1369;
  const double _t2983 = _t178*_t500;
  const double _t2984 = _t1387*_t2983;
  const double _t2985 = _t1388*_t2337;
  const double _t2988 = _hc17[2]*_t2777;
  const double _t2989 = _t2988*_t468;
  const double _t2991 = _t1394*_t468;
  const double _t2992 = _hc17[2]*_t2991;
  const double _t2993 = _t390*_t831;
  const double _t2994 = _t390*_t835;
  const double _t2999 = _t1068*_t1404;
  const double _t3001 = _hc17[3]*_hc18[1];
  const double _t3002 = _t3000*_t3001;
  const double _t3003 = _hc14[3]*_t1409;
  const double _t3004 = _t1248*_t2344;
  const double _t3005 = _t1248*_t2592;
  const double _t3006 = _hc15[3]*_t1415;
  const double _t3007 = _t1416*_t71;
  const double _t3008 = _t1417*_t1419;
  const double _t3010 = _hc17[1]*_t403;
  const double _t3011 = _t1396*_t468;
  const double _t3012 = _t1257*_t174;
  const double _t3013 = _hc18[0]*_t3010;
  const double _t3015 = _hc14[2]*_t1409;
  const double _t3016 = _hc15[2]*_t1415;
  const double _t3018 = _t172*_t2597;
  const double _t3019 = (0.980e3 / 0.27e2)*_t3018;
  const double _t3021 = _hc14[2]*_t510;
  const double _t3022 = 0.16e2*_t3021;
  const double _t3023 = _t1419*_t2812;
  const double _t3024 = _t1068*_t180;
  const double _t3025 = (0.3920e4 / 0.27e2)*_t3024;
  const double _t3026 = (0.14e2 / 0.3e1)*_hc15[2];
  const double _t3027 = _t3026*_t519;
  const double _t3028 = _t531*_t827;
  const double _t3032 = _t1288*_t1653;
  const double _t3033 = _hc14[1]*_t1409;
  const double _t3034 = _hc15[1]*_t1288;
  const double _t3035 = _t1260*_t1288;
  const double _t3036 = _hc15[1]*_t1415;
  const double _t3080 = _hc17[0]*_t3079;
  const double _t3084 = _hc18[4]*_t74;
  const double _t3087 = _hc10[4]*_t175;
  const double _t3090 = _hc18[3]*_t754;
  const double _t3092 = _t1354*_t3086;
  const double _t3096 = _hc14[0]*_t3095;
  const double _t3099 = _hc14[0]*_t3098;
  const double _t3103 = _t1731*_t473;
  const double _t3104 = _hc17[0]*_t3086;
  const double _t3105 = _t3086*_t73;
  const double _t3107 = _t182*_t3086;
  const double _t3110 = _t1350*_t491;
  const double _t3114 = _t3112*_t479;
  const double _t3121 = _t1716*_t500;
  const double _t3123 = _hc15[0]*_t500;
  const double _t3126 = _t1382*_t1385;
  const double _t3128 = _t1325*_t515;
  const double _t3129 = _hc17[1]*_hc18[3];
  const double _t3130 = _t3129*_t505;
  const double _t3132 = _t1406*_t2777;
  const double _t3134 = _t1238*_t1408;
  const double _t3135 = _hc10[3]*_t1400;
  const double _t3136 = _t513*_t683;
  const double _t3137 = _t1390*_t194;
  const double _t3139 = (0.31360e5 / 0.81e2)*_t468*_t474;
  const double _t3141 = _hc16[0]*_t1410;
  const double _t3142 = _t194*_t506;
  const double _t3143 = _t504*_t835;
  const double _t3144 = _hc10[1]*_hc14[1];
  const double _t3145 = _t3144*_t505;
  const double _t3147 = _t1242*_t1408;
  const double _t3149 = _t1388*_t2588;
  const double _t3152 = _t1369*_t515;
  const double _t3153 = _t1765*_t506;
  const double _t3155 = _t1411*_t3125;
  const double _t3156 = _hc15[3]*_t1388;
  const double _t3157 = _t1411*_t2811;
  const double _t3159 = _t1388*_t2592;
  const double _t3160 = _t188*_t512;
  const double _t3161 = (0.14e2 / 0.3e1)*_t500;
  const double _t3163 = _t1410*_t1417;
  const double _t3166 = _t1390*_t1420;
  const double _t3167 = _t1238*_t1422;
  const double _t3168 = _hc17[1]*_t531;
  const double _t3169 = _hc16[0]*_t1423;
  const double _t3170 = _t1397*_t1420;
  const double _t3171 = _hc18[0]*_t3168;
  const double _t3172 = _t1417*_t1423;
  const double _t3175 = _t2812*_t3174;
  const double _t3176 = _hc15[1]*_t1457;
  const double _t3177 = _t1260*_t1457;
  const double _t3197 = _t3194*_t701;
  const double _t3203 = _t1500*_t702;
  const double _t3209 = _t130*_t897;
  const double _t3212 = (0.476e3 / 0.27e2)*_hc20[9];
  const double _t3214 = _t1485*_t560;
  const double _t3216 = _hc5[0]*_t560;
  const double _t3217 = _t1510*_t946;
  const double _t3218 = _t1477*_t327;
  const double _t3222 = _t326*_t536;
  const double _t3230 = _t132*_t564;
  const double _t3234 = _hc0[1]*_hc21[5]*_t1463;
  const double _t3244 = _hc21[5]*_t3225;
  const double _t3252 = _t1486*_t149;
  const double _t3267 = _t560*_t978;
  const double _t3268 = _t132*_t1525;
  const double _t3269 = _t149*_t560;
  const double _t3293 = _t2161*_t63;
  const double _t3344 = _hc15[3]*_t1581;
  const double _t3345 = _hc14[3]*_t594;
  const double _t3348 = _t2607*_t71;
  const double _t3350 = _t2609*_t71;
  const double _t3351 = _hc15[2]*_t766;
  const double _t3352 = (0.7e1 / 0.6e1)*_t3351;
  const double _t3353 = _t2254*_t2597;
  const double _t3354 = _t101*_t1582;
  const double _t3355 = _t2258*_t2812;
  const double _t3356 = _t1068*_t2260;
  const double _t3357 = _t2341*_t599;
  const double _t3360 = _t600*_t827;
  const double _t3362 = _hc15[1]*_t1581;
  const double _t3374 = 0.2e1*_t1640;
  const double _t3386 = _t132*_t1601;
  const double _t3389 = _t2676*_t560;
  const double _t3392 = _t1526*_t322;
  const double _t3400 = _hc5[3]*_t1540;
  const double _t3405 = _t725*_t980;
  const double _t3408 = _hc5[3]*_t2883;
  const double _t3416 = _hc5[2]*_t1540;
  const double _t3421 = _hc5[2]*_t1929;
  const double _t3450 = 0.2e1*_t1679;
  const double _t3451 = _t178*_t620;
  const double _t3453 = _t3452*_t831;
  const double _t3454 = _t3452*_t835;
  const double _t3457 = _t637*_t72;
  const double _t3458 = _t1417*_t224;
  const double _t3459 = _t1585*_t2588;
  const double _t3460 = _t1585*_t2344;
  const double _t3461 = _t184*_t2592;
  const double _t3462 = _t2597*_t508;
  const double _t3464 = _t1254*_t599;
  const double _t3465 = _t1076*_t498;
  const double _t3466 = _t1078*_t498;
  const double _t3467 = _t178*_t3466;
  const double _t3468 = _t1594*_t1653;
  const double _t3469 = _hc15[1]*_t1594;
  const double _t3470 = _t1260*_t1594;
  const double _t3473 = _t1249*_t1596;
  const double _t3474 = _hc14[2]*_t1065;
  const double _t3475 = _t1066*_t831;
  const double _t3477 = (0.14e2 / 0.9e1)*_t2820;
  const double _t3478 = _t2346*_t3476;
  const double _t3483 = _t2804*_t403;
  const double _t3485 = _t2344*_t600;
  const double _t3487 = (0.245e3 / 0.27e2)*_t2821;
  const double _t3523 = _t207*_t980;
  const double _t3543 = _t104*_t476;
  const double _t3544 = _t1708*_t2977;
  const double _t3545 = _t1708*_t384;
  const double _t3546 = _t1708*_t386;
  const double _t3547 = _hc10[2]*_t2978;
  const double _t3548 = _t104*_t491;
  const double _t3549 = _hc17[1]*_t599;
  const double _t3550 = _hc16[0]*_t1656;
  const double _t3551 = _t1644*_t188;
  const double _t3552 = _hc18[0]*_t3549;
  const double _t3553 = _t104*_t637;
  const double _t3554 = _t2988*_t600;
  const double _t3555 = _hc17[2]*_t600;
  const double _t3556 = _t600*_t835;
  const double _t3557 = _hc17[2]*_t1641;
  const double _t3558 = (0.490e3 / 0.81e2)*_t3557;
  const double _t3559 = _t1757*_t498;
  const double _t3561 = _hc17[2]*_t1760;
  const double _t3562 = _t3560*_t831;
  const double _t3563 = _t498*_t835;
  const double _t3564 = _t3563*_t476;
  const double _t3565 = (0.9800e4 / 0.81e2)*_t3563*_t491;
  const double _t3569 = _t2337*_t504;
  const double _t3571 = _t3001*_t659*_t833;
  const double _t3572 = _t1245*_t2344;
  const double _t3573 = _t2592*_t518;
  const double _t3575 = _t2346*_t3574;
  const double _t3576 = _t1258*_t498;
  const double _t3577 = _t1758*_t403;
  const double _t3578 = _hc16[0]*_t3576;
  const double _t3579 = _t1249*_t1669;
  const double _t3580 = _t257*_t531;
  const double _t3583 = _hc15[2]*_t1962;
  const double _t3584 = _t2597*_t767;
  const double _t3585 = _t1081*_t1582;
  const double _t3586 = _t1653*_t1677;
  const double _t3587 = _hc15[1]*_t1677;
  const double _t3588 = _t1260*_t1677;
  const double _t3589 = _t2344*_t659;
  const double _t3611 = _hc5[2]*_t3293;
  const double _t3624 = _hc17[0]*_t3623;
  const double _t3627 = _t1350*_t3625;
  const double _t3628 = _t3625*_t750;
  const double _t3629 = _t1354*_t1721;
  const double _t3630 = _t3625*_t73;
  const double _t3631 = _t182*_t3625;
  const double _t3634 = _t1731*_t751;
  const double _t3635 = _hc17[0]*_t3625;
  const double _t3636 = _t1354*_t1373;
  const double _t3639 = _t476*_t483;
  const double _t3640 = _t1338*_t186;
  const double _t3645 = _hc15[0]*_t637;
  const double _t3646 = _t1385*_t1740;
  const double _t3648 = _t1708*_t501;
  const double _t3652 = _t500*_t614;
  const double _t3657 = _t1325*_t645;
  const double _t3658 = _t476*_t643;
  const double _t3659 = _t3129*_t638;
  const double _t3660 = _hc10[3]*_t641;
  const double _t3661 = _t1750*_t683;
  const double _t3662 = _t1390*_t228;
  const double _t3663 = _t228*_t506;
  const double _t3664 = _t3144*_t638;
  const double _t3665 = _t1369*_t645;
  const double _t3666 = _t188*_t642;
  const double _t3669 = (0.9800e4 / 0.27e2)*_t515;
  const double _t3670 = _t1694*_t479;
  const double _t3671 = (0.4900e4 / 0.27e2)*_t515;
  const double _t3672 = (0.245e3 / 0.27e2)*_t1641;
  const double _t3675 = _hc18[0]*_t1703;
  const double _t3676 = _t1410*_t498;
  const double _t3677 = _hc22[5]*_t3655;
  const double _t3678 = (0.1960e4 / 0.27e2)*_t474;
  const double _t3679 = _t3678*_t498;
  const double _t3680 = _hc16[0]*_t3653;
  const double _t3681 = _t3563*_t504;
  const double _t3685 = _t1717*_t512;
  const double _t3687 = _t1708*_t513;
  const double _t3688 = _t1402*_t1708;
  const double _t3689 = _hc10[2]*_t3145;
  const double _t3690 = _hc16[0]*_t3654;
  const double _t3699 = (0.7e1 / 0.3e1)*_t637;
  const double _t3700 = _t1756*_t188;
  const double _t3701 = _t178*_t637;
  const double _t3702 = _t1583*_t512;
  const double _t3704 = _t659*_t831;
  const double _t3705 = _t659*_t835;
  const double _t3706 = _hc17[1]*_t658;
  const double _t3707 = _hc16[0]*_t1783;
  const double _t3708 = _t1242*_t1781;
  const double _t3709 = _t1776*_t2588;
  const double _t3710 = _hc18[0]*_t3706;
  const double _t3711 = _t1776*_t2344;
  const double _t3712 = _t1776*_t2592;
  const double _t3716 = (0.245e3 / 0.27e2)*_t1753;
  const double _t3717 = 0.4e1*_t1422;
  const double _t3718 = _t1423*_t498;
  const double _t3719 = _t1758*_t531;
  const double _t3720 = (0.980e3 / 0.27e2)*_t1331;
  const double _t3721 = _t1766*_t3691;
  const double _t3722 = _t1249*_t1789;
  const double _t3723 = 0.3e1*_t1666;
  const double _t3725 = _t2341*_t658;
  const double _t3727 = _t1653*_t1799;
  const double _t3728 = _hc15[1]*_t1799;
  const double _t3729 = _t1260*_t1799;
  const double _t3746 = (0.3080e4 / 0.243e3)*_hc20[1];
  const double _t3749 = _t664*gaa;
  const double _t3751 = _t1490*_t664;
  const double _t3753 = _t1889*_t664;
  const double _t3754 = _t664*_t932;
  const double _t3755 = (0.280e3 / 0.27e2)*_hc20[1];
  const double _t3757 = (0.35e2 / 0.9e1)*_hc20[1];
  const double _t3758 = _t3756*_t3757;
  const double _t3760 = _hc20[1]*_t1804;
  const double _t3761 = _t3760*gaa;
  const double _t3763 = (0.112e3 / 0.9e1)*_t1815*_t666;
  const double _t3766 = _t231*_t978;
  const double _t3767 = _hc15[3]*_t686;
  const double _t3768 = _hc15[2]*_t234;
  const double _t3769 = (0.7e1 / 0.3e1)*_t3768;
  const double _t3770 = _hc15[1]*_t686;
  const double _t3771 = 0.2e1*_t1829;
  const double _t3772 = _t1807*_t3760;
  const double _t3773 = _t1809*_t3760;
  const double _t3774 = _t1812*_t1815;
  const double _t3775 = _t1813*_t3756;
  const double _t3776 = _hc5[3]*_t670;
  const double _t3777 = _t1815*_t1818;
  const double _t3778 = _hc5[2]*_t670;
  const double _t3779 = _hc5[2]*_t1835;
  const double _t3780 = _t3779*_t63;
  const double _t3781 = 0.2e1*_t1834;
  const double _t3782 = _t1830*_t71;
  const double _t3783 = _hc15[2]*_t686;
  const double _t3784 = (0.14e2 / 0.9e1)*_t3768;
  const double _t3785 = _t1825*_t63;
  const double _t3786 = _t2079*_t63;
  const double _t3787 = _t1842*_t2084;
  const double _t3790 = _t1831*_t1850;
  const double _t3791 = _t1851*_t71;
  const double _t3792 = _t1831*_t1854;
  const double _t3793 = _hc5[2]*_t3766;
  const double _t3796 = _t680*gbb;
  const double _t3798 = _t1721*_t680;
  const double _t3800 = _t2026*_t680;
  const double _t3801 = _t1373*_t680;
  const double _t3802 = _t185*_t3757;
  const double _t3803 = _t1842*_t2097*gbb;
  const double _t3804 = (0.112e3 / 0.9e1)*_t1831*_t682*_t683;
  const double _t3806 = _t3747*_t701;
  const double _t3819 = _t1476*_t203;
  const double _t3823 = (0.7e1 / 0.9e1)*_hc20[9];
  const double _t3824 = _t536*_t560;
  const double _t3827 = _t1859*_t327;
  const double _t3828 = _t1861*_t327;
  const double _t3832 = _t1900*_t946;
  const double _t3837 = _t1486*_t564;
  const double _t3844 = _t132*_t1905;
  const double _t3845 = _t3231*_t560;
  const double _t3850 = _hc20[9]*_t149;
  const double _t3860 = _t1916*_t63;
  const double _t3861 = _t1917*_t63;
  const double _t3866 = _hc21[5]*_t1983;
  const double _t3872 = _t132*_t346;
  const double _t3877 = _hc21[5]*_t1817;
  const double _t3890 = _hc5[3]*_t1929;
  const double _t3895 = (0.28e2 / 0.9e1)*_t1544;
  const double _t3896 = (0.56e2 / 0.9e1)*_t3523;
  const double _t3900 = _t63*_t720;
  const double _t3901 = (0.14e2 / 0.9e1)*_t3900;
  const double _t3902 = _hc5[2]*_t3901;
  const double _t3940 = _t1953*_t71;
  const double _t3941 = _t1954*_t71;
  const double _t3944 = _hc22[5]*_t1957;
  const double _t3945 = _t744*_t757;
  const double _t3947 = _t744*_t759;
  const double _t3952 = _hc15[3]*_t1962;
  const double _t3953 = 0.2e1*_t3345;
  const double _t3954 = _t2592*_t770;
  const double _t3956 = (0.14e2 / 0.9e1)*_t766;
  const double _t3957 = _hc15[2]*_t3956;
  const double _t3959 = _t2597*_t3958;
  const double _t3962 = _t3961*_t831;
  const double _t3964 = _t1068*_t3963;
  const double _t3965 = _t1390*_t745;
  const double _t3966 = _hc15[1]*_t1962;
  const double _t3968 = 0.2e1*_t1595;
  const double _t3984 = _hc20[9]*_t2089;
  const double _t3985 = _t1982*_t667;
  const double _t3990 = _t1877*_t419;
  const double _t4003 = _t1921*_t667;
  const double _t4025 = _t384*_t683;
  const double _t4026 = _hc20[9]*_t683;
  const double _t4027 = _t104*_t4026;
  const double _t4028 = _t1956*_t683;
  const double _t4029 = _t106*_t1996;
  const double _t4030 = _t2976*_t683;
  const double _t4031 = _t104*_t622;
  const double _t4032 = _t2977*_t476;
  const double _t4033 = _t1721*_t386;
  const double _t4034 = _t1729*_t382;
  const double _t4035 = _t104*_t626;
  const double _t4036 = _t1656*_t498;
  const double _t4037 = _t1758*_t599;
  const double _t4038 = _hc16[0]*_t4036;
  const double _t4040 = _t4039*_t831;
  const double _t4042 = _t3001*_t764;
  const double _t4044 = _hc17[2]*_t390;
  const double _t4045 = _t1653*_t1979;
  const double _t4046 = _hc15[1]*_t1979;
  const double _t4047 = _t1260*_t1979;
  const double _t4051 = _t776*_t827;
  const double _t4076 = _hc17[0]*_t3794;
  const double _t4077 = _t3794*_t750;
  const double _t4078 = _hc18[1]*_t4076;
  const double _t4080 = _t3794*_t73;
  const double _t4081 = _t182*_t3794;
  const double _t4082 = _hc14[0]*_t3794;
  const double _t4088 = _hc17[0]*_t4084;
  const double _t4090 = _t1707*_t219;
  const double _t4094 = _t614*_t637;
  const double _t4097 = _t1996*_t501;
  const double _t4098 = _t1998*_t501;
  const double _t4102 = _t1385*_t2037;
  const double _t4104 = _t2045*_t2777;
  const double _t4105 = _t643*_t683;
  const double _t4106 = _t1717*_t642;
  const double _t4107 = _t764*_t835;
  const double _t4108 = _t1708*_t643;
  const double _t4109 = _t1708*_t1750;
  const double _t4110 = _hc10[2]*_t3664;
  const double _t4112 = _t3663*_t491;
  const double _t4113 = _t188*_t2040;
  const double _t4114 = _hc17[1]*_t776;
  const double _t4115 = _hc16[0]*_t2054;
  const double _t4116 = _hc18[0]*_t4114;
  const double _t4117 = _t1996*_t512;
  const double _t4118 = _t1996*_t515;
  const double _t4119 = _t3137*_t683;
  const double _t4120 = _t2014*_t512;
  const double _t4121 = _t1998*_t513;
  const double _t4122 = _t1402*_t1721;
  const double _t4123 = _t1729*_t509;
  const double _t4125 = (0.16e2 / 0.3e1)*_t1778;
  const double _t4128 = _hc22[5]*_t1853;
  const double _t4129 = (0.7840e4 / 0.81e2)*_t474;
  const double _t4131 = _t4130*_t831;
  const double _t4132 = _t3563*_t659;
  const double _t4134 = _t1783*_t498;
  const double _t4135 = _t1758*_t658;
  const double _t4136 = _hc16[0]*_t4134;
  const double _t4138 = _t4042*_t505;
  const double _t4139 = _t2348*_t637;
  const double _t4141 = _t1417*_t4140;
  const double _t4144 = _t2066*_t2597;
  const double _t4146 = _t1653*_t2073;
  const double _t4147 = _hc15[1]*_t2073;
  const double _t4148 = _t1260*_t2073;
  const double _t4161 = _t665/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t4164 = _hc20[1]*_t2076;
  const double _t4165 = _t1512*_t4164;
  const double _t4167 = (0.28e2 / 0.3e1)*_t2080*_t666;
  const double _t4168 = _hc20[1]*_t2086;
  const double _t4169 = _t4164*_t419;
  const double _t4170 = _t2081*_t667;
  const double _t4171 = _hc20[1]*_t2093;
  const double _t4172 = _t681/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t4173 = _t1842*_t2290;
  const double _t4174 = _t4171*_t512;
  const double _t4183 = _t1867*_t4178;
  const double _t4185 = _t4178*_t701;
  const double _t4192 = (0.1e1 / 0.2e1)*_hc20[9];
  const double _t4201 = _t1877*_t564;
  const double _t4212 = _t2169*_t980;
  const double _t4215 = (0.7e1 / 0.24e2)*_hc21[5]*_t2106;
  const double _t4221 = _t2144*_t63;
  const double _t4223 = _t2145*_t63;
  const double _t4228 = _t2151*_t667;
  const double _t4234 = _hc5[3]*_t3293;
  const double _t4239 = _t720*_t978;
  const double _t4248 = _t2174*_t63;
  const double _t4266 = _t2102*_t2199;
  const double _t4267 = (0.7e1 / 0.24e2)*_hc22[5]*_t2197;
  const double _t4268 = _t106*_t2199;
  const double _t4272 = _t1656*_t4271;
  const double _t4273 = _t1390*_t2238;
  const double _t4276 = (0.7e1 / 0.3e1)*_t3550;
  const double _t4277 = _hc22[5]*_t683;
  const double _t4278 = _t2244*_t4277;
  const double _t4279 = _t3549*_t744;
  const double _t4281 = _t2233*_t2337;
  const double _t4283 = _t1966*_t4271;
  const double _t4285 = _t4277*_t744;
  const double _t4286 = _t3026*_t4285;
  const double _t4287 = _t2247*_t744;
  const double _t4289 = (0.7e1 / 0.6e1)*_hc15[3]*_t764*_t766;
  const double _t4290 = 0.3e1*_t3345;
  const double _t4293 = (0.7e1 / 0.3e1)*_t3351;
  const double _t4295 = 0.6e1*_t1582;
  const double _t4297 = _t4296*_t831;
  const double _t4298 = _t1068*_t223;
  const double _t4299 = (0.490e3 / 0.9e1)*_t4298;
  const double _t4303 = _hc15[1]*_t2253;
  const double _t4304 = _t1411*_t2258;
  const double _t4333 = _hc17[0]*_t4329;
  const double _t4335 = _t2006*_t4330;
  const double _t4336 = _t1350*_t4330;
  const double _t4337 = _t4330*_t750;
  const double _t4339 = _t4330*_t73;
  const double _t4340 = _t182*_t4330;
  const double _t4341 = _hc14[0]*_t3101;
  const double _t4342 = _hc17[0]*_t4330;
  const double _t4344 = _t182*_t491;
  const double _t4345 = _t2048*_t498;
  const double _t4346 = _t3563*_t764;
  const double _t4348 = _t4026*_t642;
  const double _t4350 = _t1996*_t645;
  const double _t4352 = _t3662*_t683;
  const double _t4353 = _t2014*_t642;
  const double _t4354 = _t3663*_t476;
  const double _t4355 = _t1721*_t1750;
  const double _t4356 = _t1729*_t640;
  const double _t4357 = _t2233*_t2588;
  const double _t4358 = (0.140e3 / 0.3e1)*_t643;
  const double _t4360 = _t2233*_t2344;
  const double _t4361 = _t3699*_t71;
  const double _t4364 = _t1417*_t2258;
  const double _t4365 = _t2054*_t498;
  const double _t4366 = _t1758*_t776;
  const double _t4367 = _t2199*_t515;
  const double _t4369 = _t1653*_t2272;
  const double _t4370 = _hc15[1]*_t2272;
  const double _t4371 = _t1260*_t2272;
  const double _t4373 = _t2062*_t4271;
  const double _t4376 = _t1783*_t4271;
  const double _t4377 = _t3706*_t744;
  const double _t4391 = _hc20[1]*_t781;
  const double _t4392 = _t2276*_t4391;
  const double _t4394 = _hc20[1]*_t2279;
  const double _t4395 = _t2280*_t3757;
  const double _t4396 = (0.28e2 / 0.9e1)*_t4170;
  const double _t4397 = _t3779*_t561;
  const double _t4401 = _t1334*_t2289*_t3757;
  const double _t4402 = _hc20[1]*_t2085;
  const double _t4403 = _t2292*_t4402;
  const double _t4408 = _t4171*_t642;
  const double _t4410 = (0.35e2 / 0.48e2)*_hc20[9];
  const double _t4420 = _t4414*_t701;
  const double _t4421 = _t4415*_t701;
  const double _t4436 = (0.7e1 / 0.6e1)*_t2144;
  const double _t4437 = (0.7e1 / 0.6e1)*_t2145;
  const double _t4445 = (0.28e2 / 0.3e1)*_t4003;
  const double _t4474 = _hc17[0]*_t4471;
  const double _t4478 = _t4472*_t750;
  const double _t4479 = _t4473*_t750;
  const double _t4482 = _hc17[0]*_t4473;
  const double _t4483 = _t182*_t4473;
  const double _t4484 = _t4473*_t73;
  const double _t4486 = 0.35e2*_t73;
  const double _t4489 = (0.490e3 / 0.9e1)*_t474;
  const double _t4490 = _t2199*_t645;
  const double _t4492 = (0.245e3 / 0.9e1)*_t1331;
  const double _t4493 = _t2235*_t2252;
  const double _t4494 = _t2236*_t2252;
  const double _t4495 = _t3956*_t71;
  const double _t4498 = 0.3e1*_t2047;
  const double _t4501 = (0.70e2 / 0.3e1)*_t643;
  const double _t4504 = (0.28e2 / 0.3e1)*_t4285;
  const double _t4505 = (0.245e3 / 0.9e1)*_t4107;
  const double _t4512 = 0.3e1*_t2053;
  const double _t4513 = _t4114*_t744;
  const double _t4520 = _t2101*_t2277;
  const double _t4522 = _hc20[1]*_t564*_t893;
  const double _t4523 = (0.14e2 / 0.3e1)*_t4170;
  const double _t4524 = _t2194*_t2286;
  const double _t4526 = _t1334*_t2290;
  const double _t4527 = (0.14e2 / 0.3e1)*_t4402*_t787;
  const double d4F_dna4 = 0.4e1*_t1043 + _t4*(my_piecewise3(_t61, 0, _hc9[0]*(_hc0[1]*_t2464*_t953 + _hc0[2]*_t2464*_t2469 + _hc4[1]*_t1041*_t2480 + _hc4[3]*_t2480*_t949 - 0.1960e4 / 0.81e2*_t1041*_t1142 + _t1041*_t2489*_t2519 + 0.4e1*_t1041*_t426 + (0.445900e6 / 0.2187e4)*_t113*_t2402 + 0.6e1*_t1130*_t368 - 0.1960e4 / 0.27e2*_t1132*_t990 + (0.28e2 / 0.3e1)*_t1140*_t990 - 0.7280e4 / 0.81e2*_t119*_t2402 + (0.16738400e8 / 0.2187e4)*_t125*_t2409 - 0.125440e6 / 0.2187e4*_t125*_t2415 - 0.4390400e7 / 0.243e3*_t125*_t2430 + _t133*((0.3640e4 / 0.81e2)*_t130*_t2076 + _t2400*_t2438 + _t2437*_t883*ta) + _t147*_t2560 - 0.501760e6 / 0.2187e4*_t1490*_t2413 + (0.1792e4 / 0.3e1)*_t1495*_t2404 + (0.548800e6 / 0.729e3)*_t1538*_t894 + _t164*_t2560 + _t165*_t2560 - _t1875*_t2410 - 0.25088e5 / 0.243e3*_t1882*_t2404 - 0.439040e6 / 0.729e3*_t1883*_t2404 - 0.7168e4 / 0.9e1*_t1886*_t2404 + (0.125440e6 / 0.81e2)*_t1890*_t2404 + _t1901*_t2440 - 0.54880e5 / 0.243e3*_t1918*_t884 + (0.2240e4 / 0.27e2)*_t1919*_t894 - 0.896e3 / 0.3e1*_t1925*_t884 - _t2126*_t2410 + _t2140*_t2423 + (0.836920e6 / 0.2187e4)*_t2400*_t290 - 0.13664e5 / 0.81e2*_t2400*_t294 - 0.191296e6 / 0.729e3*_t2400*_t301 + (0.13664e5 / 0.27e2)*_t2400*_t308 - 0.6695360e7 / 0.2187e4*_t2401*_t298 - 0.3347680e7 / 0.2187e4*_t2401*_t890 - 0.1783600e7 / 0.2187e4*_t2402*_t556 - 0.101920e6 / 0.729e3*_t2402*_t705 + (0.109760e6 / 0.729e3)*_t2404*_t896 - 0.1792e4 / 0.27e2*_t2404*_t901 + (0.31360e5 / 0.2187e4)*_t2405*_t2407 - 0.512e3 / 0.81e2*_t2407*_t2408 - 0.501760e6 / 0.2187e4*_t2407*_t2411 + (0.2048e4 / 0.27e2)*_t2407*_t2417 + (0.10240e5 / 0.27e2)*_t2407*_t2420 + _t2407*_t2422*_t922 + (0.1254400e7 / 0.729e3)*_t2407*_t2431 + (0.956480e6 / 0.729e3)*_t2409*_t65 - 0.4096e4 / 0.9e1*_t2412*_t307 - 0.250880e6 / 0.729e3*_t2412*_t909 - 0.5017600e7 / 0.729e3*_t2413*_t932 - 0.7168e4 / 0.729e3*_t2415*_t65 + _t2423*_t929 + (0.2508800e7 / 0.729e3)*_t2424*_t2425 - 0.2508800e7 / 0.243e3*_t2425*_t2435 + (0.143360e6 / 0.729e3)*_t2426*_t2427 + (0.501760e6 / 0.243e3)*_t2426*_t2429 + (0.35840e5 / 0.243e3)*_t2426*_t2432 - 0.143360e6 / 0.81e2*_t2426*_t2434 + (0.2508800e7 / 0.2187e4)*_t2427*_t2428 + (0.8780800e7 / 0.729e3)*_t2428*_t2429 + (0.627200e6 / 0.729e3)*_t2428*_t2432 - 0.250880e6 / 0.81e2*_t2430*_t65 + _t2436*_t938 + _t2436*_t959 - _t2439*_t327 - _t2439*_t340 + _t2440*_t2463 + _t2441*_t327 + _t2441*_t340 - _t2442*_t327 - _t2442*_t340 + _t2443*_t327 + _t2443*_t340 - _t2444*_t2445 + _t2446*_t2447 + _t2447*_t2468 + _t2447*_t2503 - _t2448*_t947 + _t2449*_t2450 + _t2451*_t2452 + _t2451*_t2453 + _t2451*_t2454 + (0.439040e6 / 0.243e3)*_t2455*_t298 + (0.219520e6 / 0.243e3)*_t2455*_t890 - 0.31360e5 / 0.729e3*_t2456*_t2457 + _t2458*_t2459 + _t2458*_t2500 - _t2460*_t2461 - _t2460*_t2501 + (0.512e3 / 0.27e2)*_t2462*_t898 - _t2465*_t2466 - _t2465*_t2502 - _t2466*_t2470 - _t2467*_t2468 - _t2467*_t2503 - _t2470*_t2502 - 0.512e3 / 0.3e1*_t2471*_t920 + _t2472*_t2473 + _t2472*_t2504 + _t2474*_t2475 + _t2474*_t2505 - _t2476*_t2477 + _t2476*_t2490 - _t2478*_t2479 - _t2478*_t2506 - _t2481*_t2482 - _t2481*_t928 + _t2483*_t2484 + _t2483*_t2507 - _t2485*_t973 - _t2485*_t985 + _t2486*_t2487 + _t2486*_t2491 + _t2487*_t2518 - _t2488*_t976 - _t2488*_t986 + _t2491*_t2518 - 0.1792e4 / 0.27e2*_t2492*_t292*_t300 + (0.8960e4 / 0.27e2)*_t2492*_t316 + _t2494*_t973 + _t2494*_t985 + _t2495*_t2496 + _t2495*_t2508 + _t2497*_t2515 + _t2497*_t979 + _t2498*_t2499 + _t2498*_t989 + _t2498*_t993 + _t2509*_t2511 + _t2509*_t2513 + 0.32e2*_t2514*_t990 + (0.7840e4 / 0.27e2)*_t2516*_t2517 + _t2520*_t2521 + _t2520*_t2522 - 0.3136e4 / 0.27e2*_t319*_t981 + (0.2048e4 / 0.9e1)*_t337*_t924 + (0.28e2 / 0.9e1)*_t569*_t943 - _t572*_t908 + (0.896e3 / 0.9e1)*_t884*_t956 - 0.1097600e7 / 0.243e3*_t903*_t965 + (0.125440e6 / 0.729e3)*_t915*_t965 + (0.1254400e7 / 0.243e3)*_t933*_t965) + 0.4e1*_t1042*_t112 + 0.4e1*_t152*_t880 + 0.6e1*_t288*_t369 + _t68*(_hc9[1]*_t2368 + _hc9[1]*_t2369 + _hc9[1]*_t2370 + _hc9[1]*_t2371 + _hc9[1]*_t2372 + _hc9[1]*_t2374 + _hc9[1]*_t2376 + _hc9[1]*_t2378 + _hc9[1]*_t2381 + _t111*(_hc9[2]*_t857 + _hc9[2]*_t859 + _hc9[2]*_t860 + _hc9[2]*_t861 + _t111*(_hc9[3]*_t281 + _hc9[3]*_t283 + _t111*(_hc9[4]*_t111 + _t2398) - _t2394*_t80 + _t2397) + _t2384*_t867 - _t2395*_t80 + _t2396 + _t811*_t873 + _t868*_t876) - _t2317*_t862 + _t2320*_t874 + _t2367 + _t2382*_t857 + _t2382*_t860 + _t2382*_t861 + 0.3e1*_t281*_t879 + 0.3e1*_t283*(_t2380*_t865 + _t2383*_t2384 + _t79*(-_t2385 - 0.1e1 / 0.6e1*_t2386) + _t878) - _t80*(_hc9[6]*_t857 + _hc9[6]*_t859 + _hc9[6]*_t860 + _hc9[6]*_t861 + _t111*_t2395 + _t2387 - _t80*(_hc9[10]*_t281 + _hc9[10]*_t283 + _t111*_t2391 + _t2388 - _t80*(_hc9[13]*_t111 + _t2389)) + _t811*_t871 + _t867*(_t2386 + _t872) + _t868*_t873) + 0.3e1*_t859*_t866)) + my_piecewise3(_t69, 0, _hc19[0]*(_t101*_t2349*_t852 + _t102*_t2366 + 0.6e1*_t1071*_t276 + _t195*_t2366 + _t196*_t2366 + _t1969*_t833*_t852 + _t2336*_t2337 + _t2336*_t2338 + _t2336*_t2339 + _t2340*_t2341 + _t2342*_t832 + _t2342*_t836 + _t2343*_t2345 + _t2343*_t2347 + 0.4e1*_t389*_t852) + 0.4e1*_t107*_t823 + 0.6e1*_t254*_t277 + _t76*(_hc19[1]*_t2301 + _hc19[1]*_t2302 + _hc19[1]*_t2303 + _hc19[1]*_t2308 + _hc19[1]*_t2309 + _hc19[1]*_t2311 + _hc19[1]*_t2314 + _hc19[1]*_t2315 + _hc19[1]*_t2316 + _t2297 - _t2317*_t2318 + _t2319*_t800 + _t2319*_t802 + _t2319*_t808 + _t2319*_t809 + _t2320*_t818 + _t2321*_t247 + _t2321*_t249 - _t80*(_hc19[6]*_t800 + _hc19[6]*_t802 + _hc19[6]*_t808 + _hc19[6]*_t809 + _t2322 + _t2323*_t247 + _t2323*_t249 + _t2331*_t86 - _t80*(_hc19[10]*_t247 + _hc19[10]*_t249 + _t2324 + _t2327*_t86 - _t80*(_hc19[13]*_t86 + _t2325)) + _t811*_t815) + _t86*(_hc19[2]*_t800 + _hc19[2]*_t802 + _hc19[2]*_t808 + _hc19[2]*_t809 - _t2331*_t80 + _t2332 + _t2333*_t247 + _t2333*_t249 + _t811*_t817 + _t86*(_hc19[3]*_t247 + _hc19[3]*_t249 - _t2330*_t80 + _t2334 + _t86*(_hc19[4]*_t86 + _t2335)))) + 0.4e1*_t853*_t87)) + 0.4e1*_t854;
  const double d4F_dna3_dnb = _t1044 + 0.3e1*_t1100 + 0.3e1*_t1184 + _t4*(my_piecewise3(_t61, 0, _hc9[0]*(_t1041*_t609 - _t1121*_t885 + _t1122*_t886 - _t1126*_t892 + _t1130*_t2710 + _t1131*_t2691 + _t1131*_t2693 + _t1131*_t2695 - _t1135*_t2681 + _t1135*_t2684 - _t1135*_t2686 + _t1139*_t2680 + _t1139*_t2685 + _t1139*_t2687 - _t1139*_t2689 - _t1144*_t2681 + _t1144*_t2684 - _t1145*_t964 + _t1146*_t2697 - _t1146*_t2702 + _t1148*_t2687 - _t1148*_t2689 - _t1151*_t2705 + _t1151*_t2706 + _t1151*_t2707 + _t1151*_t2709 - _t1155*_t2714 + _t1155*_t2715 + _t1155*_t2717 - _t1182*_t2727 + _t1182*_t2728 + _t1182*_t2729 + _t1182*_t2730 + _t1182*_t2731 + _t1182*_t987 + (0.14e2 / 0.3e1)*_t146*_t2720 + _t147*_t2755 + _t1608*_t900 + _t1610*_t908 - _t1615*_t945 + _t1619*_t2696 + _t1619*_t2697 + _t163*_t2669 + _t163*_t2678 + _t164*_t2755 + _t165*_t2755 + _t1985*_t889 + _t2453*_t2679 + _t2454*_t2679 + _t2665*_t888 + _t2665*_t891 - _t2667*_t413 + _t2668*_t418 + _t2670*_t914 - _t2670*_t937 - _t2671*_t921 + _t2672*_t417 - _t2673*_t422 - _t2674*_t2675 - _t2674*_t2683 - _t2674*_t2700 + _t2675*_t944 + _t2676*_t2677 - _t2682*_t958 - _t2682*_t960 + _t2683*_t944 - _t2688*_t427 + _t2690*_t2694 - _t2690*_t968 + _t2694*_t2708 + _t2698*_t441 - _t2699*_t958 - _t2699*_t960 + _t2700*_t944 + _t2701*_t963 + _t2704*_t441 + _t2711*_t2712 + _t2711*_t2713 + _t2712*_t2723 + _t2713*_t2723 + _t2718*_t2719 + _t2721*_t2722 + _t2724*_t368 + _t2725*_t989 + _t2725*_t993 + _t2726*_t332 + _t2726*_t333 + _t2732*_t989 + _t2732*_t993 - _t420*_t904 + _t420*_t907 + _t420*_t916 - _t420*_t927 + _t420*_t934 - _t423*_t905 + _t423*_t917 + _t423*_t935 - _t604*_t895 + _t676*_t943) + _t1042*_t158 + 0.3e1*_t1118*_t152 + _t1183*_t882 + _t166*_t880 + _t2664*_t369 + _t442*_t881 + _t68*(_hc9[1]*_t2637 + _hc9[1]*_t2649 + _hc9[1]*_t2650 + _hc9[1]*_t2651 + _hc9[1]*_t2652 + _hc9[1]*_t2657 + _hc9[1]*_t2658 + _hc9[1]*_t2659 + _hc9[1]*_t2660 + _hc9[1]*_t2661 + _t1102*_t2646 + _t1108*_t2646 + _t1109*_t859 + _t111*(_hc9[2]*_t1102 + _hc9[2]*_t1103 + _hc9[2]*_t1106 + _hc9[2]*_t1108 + _t111*(_hc9[3]*_t408 + _hc9[3]*_t409 + _t111*_t2644 + _t2645) + _t1110*_t239 + _t1114*_t281 + _t239*_t873 + _t2396 + _t2639*_t283 - _t2643*_t80 + _t408*_t876 + _t409*_t876) + _t1117*_t868 + _t239*_t874 - _t2576*_t862 + _t2653*_t866 + _t2662*_t287 + _t2663 + _t406*_t857 + _t406*_t860 + _t406*_t861 + _t408*_t879 + _t409*_t879 - _t410*_t793 - _t80*(_hc9[6]*_t1102 + _hc9[6]*_t1103 + _hc9[6]*_t1106 + _hc9[6]*_t1108 + _t111*_t2643 + _t1110*_t281 + _t1111*_t239 + _t2387 + _t239*_t871 + _t2654*_t283 + _t408*_t873 + _t409*_t873 - _t80*(_hc9[10]*_t408 + _hc9[10]*_t409 + _t111*_t2641 + _t2655)) + _t867*(_hc3[2]*_hc9[2]*_t1104*_t864 + _t1115 + _t2383*_t2639 + _t2648))) + my_piecewise3(_t69, 0, _hc19[0]*(_t102*_t2636 + _t1066*_t2591 + _t1071*_t2610 + _t1098*_t830 + _t1409*_t2599*_t276 + _t1415*_t2604*_t276 + _t1657*_t2614 - _t173*_t2589 - _t173*_t2612 + _t184*_t2593 + _t184*_t2615 + _t194*_t2595 + _t195*_t2636 + _t196*_t2636 + _t2338*_t2596 + _t2339*_t2596 + _t258*_t2618 + _t259*_t2618 + _t2590*_t826 + _t2594*_t826 - _t2598*_t834 + _t2600*_t2602 + _t2600*_t2603 + _t2605*_t2606 + _t2607*_t2608 + _t2607*_t2611 + _t2608*_t2609 + _t2609*_t2611 + _t2613*_t852 + _t2616*_t276 + _t2617*_t832 + _t2617*_t836 + _t2619*_t832 + _t2619*_t836 + _t647*_t852 + _t650*_t852) + _t1059*_t824 + _t1099*_t825 + _t169*_t853 + _t197*_t823 + _t2561*_t277 + _t2587*_t404 + _t76*(_hc19[1]*_t2563 + _hc19[1]*_t2571 + _hc19[1]*_t2573 + _hc19[1]*_t2574 + _hc19[1]*_t2575 + _hc19[1]*_t2579 + _hc19[1]*_t2580 - _hc19[1]*_t2583 - _hc19[1]*_t2584 - _hc19[1]*_t2585 + _t1046*_t812 + _t1049*_t812 + _t1051*_t812 - _t2318*_t2576 + _t239*_t818 + _t247*_t2570 + _t249*_t2570 - _t253*_t2582 + _t2586 + _t372*_t800 + _t372*_t802 + _t372*_t808 + _t372*_t809 + _t374*_t822 - _t375*_t822 - _t376*_t793 - _t80*(_hc19[6]*_t1046 - _hc19[6]*_t1047 + _hc19[6]*_t1049 + _hc19[6]*_t1051 + _t1052*_t247 + _t1052*_t249 + _t1053*_t239 + _t2322 + _t239*_t815 + _t2567*_t86 + _t374*_t817 - _t375*_t817 - _t80*(_hc19[10]*_t374 - _hc19[10]*_t375 + _t2565*_t86 + _t2577)) + _t86*(_hc19[2]*_t1046 - _hc19[2]*_t1047 + _hc19[2]*_t1049 + _hc19[2]*_t1051 + _t1052*_t239 + _t1056*_t247 + _t1056*_t249 + _t2332 + _t239*_t817 - _t2567*_t80 + _t374*_t821 - _t375*_t821 + _t86*(_hc19[3]*_t374 - _hc19[3]*_t375 + _t2568*_t86 + _t2569)))));
  const double d4F_dna2_dnb2 = 0.2e1*_t1100 + 0.2e1*_t1184 + 0.2e1*_t1224 + 0.2e1*_t1290 + _t4*(my_piecewise3(_t61, 0, _hc9[0]*(-_t1124*_t1203 - _t1124*_t2885 + _t1128*_t1680 + _t1129*_t1210 + _t1129*_t1680 + _t1130*_t457 - _t1133*_t1212 + _t1137*_t1212 + _t1138*_t2878 + _t1154*_t2890 + _t1154*_t2907 + _t1154*_t2909 + _t1156*_t2890 + _t1156*_t2907 + _t1156*_t2909 + _t1182*_t2908 + _t1200*_t2866 - _t1200*_t2868 - _t1200*_t2869 + _t1200*_t2872 + _t1200*_t2874 - _t1200*_t2875 - _t1201*_t2867 + _t1201*_t2871 - _t1201*_t2873 + _t1203*_t317 + _t1206*_t368 + _t1207*_t2880 + _t1207*_t2881 - _t1208*_t2868 - _t1208*_t2869 + _t1208*_t2872 + _t1208*_t2874 - _t1208*_t2875 - _t1209*_t2867 + _t1209*_t2871 - _t1209*_t2873 - _t1210*_t2886 + _t1212*_t1554 + _t1212*_t2888 + _t1212*_t2889 + _t1213*_t2894 + _t1213*_t2895 + _t1222*_t1555 - _t1222*_t2902 + _t1222*_t2903 + _t1222*_t2904 + _t1222*_t2905 + _t1222*_t2906 + _t147*_t2915 + _t1521*_t457 + (0.28e2 / 0.9e1)*_t163*_t2720 + _t164*_t2915 + _t165*_t2915 - _t1681*_t320 + _t2453*_t2877 + _t2454*_t2877 - _t2477*_t2893 + _t2490*_t2893 + 0.4e1*_t2721*_t441 + _t2876*_t450 - _t2878*_t2879 + _t2882*_t2883 + _t2884*_t457 + _t2885*_t317 + _t2887*_t951 + _t2887*_t952 + _t2890*_t2891 + _t2892*_t951 + _t2892*_t952 + _t2896*_t457 + _t2897*_t332 + _t2897*_t333 + _t2898*_t2900 + _t2898*_t2901) + 0.2e1*_t1118*_t166 + _t1183*_t449 + 0.2e1*_t1198*_t152 + _t1223*_t289 + _t288*_t458 + _t369*_t448 + 0.4e1*_t412*_t442 + _t68*(_hc9[1]*_t2854 + _hc9[1]*_t2855 + _hc9[1]*_t2856 + _hc9[1]*_t2857 - _hc9[1]*_t2858 + _hc9[1]*_t2860 + _hc9[1]*_t2861 - _hc9[1]*_t2863 + _hc9[1]*_t2864 + _t1102*_t1193 + _t1108*_t1193 + _t1109*_t2653 + _t111*(_hc9[2]*_t1189 + _hc9[2]*_t1191 + _hc9[2]*_t1195 + _t111*_t2847 + _t1114*_t2848 + _t1114*_t2849 - _t243*_t865 + _t2851 - _t798*_t865) + _t1117*_t2848 + _t1117*_t2849 + _t1187*_t281 - _t1188*_t287 + _t1189*_t287 + _t1191*_t866 - _t1192*_t287 + _t1195*_t287 + _t1196*_t239 + _t2662*_t406 + _t2663 - _t2772*_t410 + _t283*_t2853 + _t2846 - _t792*_t862 - _t80*(-_hc9[6]*_t1188 + _hc9[6]*_t1189 + _hc9[6]*_t1191 - _hc9[6]*_t1192 + _hc9[6]*_t1195 + _t111*_t2850 + _t1110*_t2848 + _t1110*_t2849 + _t2862))) + my_piecewise3(_t69, 0, _hc19[0]*(_t102*_t2844 - _t1061*_t2780 + _t1063*_t488 - _t1064*_t2779 + _t1064*_t2784 - _t1064*_t2786 - _t1067*_t1241 - _t1067*_t2787 + _t1067*_t493 + _t1071*_t531 + _t1072*_t2792 + _t1072*_t2795 + _t1073*_t2796 + _t1074*_t488 - _t1075*_t2779 - _t1075*_t2786 + _t1076*_t1751 + _t1076*_t1752 - _t1077*_t1241 - _t1077*_t2787 + _t1077*_t493 - _t1078*_t2780 - _t1078*_t2797 - _t1079*_t497 + _t1080*_t1252 + _t1080*_t1253 + _t1080*_t1254 + _t1080*_t2802 + _t1082*_t2805 + _t1082*_t2827 + _t1082*_t2829 + _t1084*_t2805 + _t1084*_t2827 + _t1084*_t2829 + _t1098*_t1262 + _t1098*_t2823 + _t1098*_t2826 + _t1245*_t2793 + _t1247*_t276 + _t1288*_t2828 + _t1580*_t1751 + _t1580*_t1752 + _t1784*_t2824 + _t195*_t2844 + _t196*_t2844 + _t2338*_t2790 + _t2339*_t2790 + _t2348*_t2820*_t403 - _t256*_t2788 + _t258*_t2819 + _t259*_t2819 + _t2599*_t2809*_t403 + 0.4e1*_t2605*_t403 + _t2778*_t469 - _t2781*_t2783 + _t2781*_t494 + _t2789*_t504 - _t2791*_t508 + _t2794*_t518 + _t2798*_t485 + _t2799*_t494 + _t2800*_t828 + _t2800*_t829 - _t2801*_t508 + _t2803*_t2804 + _t2806*_t828 + _t2806*_t829 - _t2807*_t2808 + _t2810*_t2813 + _t2810*_t2815 + _t2816*_t2817 + _t2818*_t531 + (0.490e3 / 0.27e2)*_t2821*_t390 - _t2822*_t508 + _t2825*_t518) + 0.2e1*_t1059*_t197 + 0.2e1*_t107*_t1236 + _t1099*_t465 + _t1289*_t255 + _t254*_t532 + _t277*_t464 + 0.4e1*_t378*_t404 + _t76*(_hc19[1]*_t2763 + _hc19[1]*_t2764 + _hc19[1]*_t2765 + _hc19[1]*_t2766 + _hc19[1]*_t2768 + _hc19[1]*_t2769 + _hc19[1]*_t2771 + _hc19[1]*_t2775 - _hc19[1]*_t2776 + _t1046*_t1231 + _t1049*_t1231 + _t1051*_t1231 - _t1058*_t2759 + _t1225*_t247 + _t1225*_t249 + _t1226*_t253 + _t1227*_t253 + _t1229*_t253 + _t1232*_t253 - _t1233*_t253 + _t1234*_t239 - _t251*_t793 + _t2570*_t374 - _t2582*_t372 + _t2586 + _t2757 - _t2772*_t376 - _t80*(_hc19[6]*_t1226 + _hc19[6]*_t1227 + _hc19[6]*_t1229 + _hc19[6]*_t1232 - _hc19[6]*_t1233 - _t1052*_t2759 + _t2761*_t86 + _t2773*_t374 + _t2774) + _t86*(_hc19[2]*_t1226 + _hc19[2]*_t1227 + _hc19[2]*_t1229 + _hc19[2]*_t1232 - _hc19[2]*_t1233 - _t1056*_t2759 + _t2758*_t86 + _t2760*_t374 + _t2762))));
  const double d4F_dna_dnb3 = 0.3e1*_t1224 + 0.3e1*_t1290 + _t1460 + _t4*(my_piecewise3(_t61, 0, _hc9[0]*(-_t1199*_t2936 + _t1204*_t2936 + _t1206*_t2710 + _t1222*_t1304 + _t1303*_t2937 + _t1303*_t2939 - _t1305*_t2705 + _t1305*_t2706 + _t1305*_t2707 + _t1305*_t2709 + _t1305*_t2942 - _t1312*_t1611 + _t1312*_t1613 + _t1312*_t2946 + _t1312*_t2947 + _t1312*_t426 + _t1312*_t568 + _t146*_t2940 + _t147*_t2958 + _t164*_t2958 + _t165*_t2958 + _t2453*_t2941 + _t2454*_t2941 + _t2712*_t2944 + _t2712*_t2945 + _t2713*_t2944 + _t2713*_t2945 + _t2724*_t457 + _t2938*_t421 + 0.3e1*_t2943*_t427 + _t2948*_t989 + _t2948*_t993 + _t2949*_t332 + _t2949*_t333 + _t2950*_t989 + _t2950*_t993) + _t112*_t1313 + _t1198*_t1301 + _t1223*_t1302 + _t1300*_t152 + _t2664*_t458 + _t2935*_t442 + _t68*(_hc3[1]*_t1187*_t2313 + _hc9[1]*_t2918 + _hc9[1]*_t2919 + _hc9[1]*_t2920 - _hc9[1]*_t2922 + _hc9[1]*_t2926 + _hc9[1]*_t2927 - _hc9[1]*_t2928 + _hc9[1]*_t2930 + _hc9[1]*_t2931 + _t1107*_t2932*_t406 + _t111*_t2917 + _t1189*_t2924 + _t1191*_t2925 - _t1194*_t2921 - _t1194*_t795 + _t2846 + _t2923*_t408 + _t2934)) + my_piecewise3(_t69, 0, _hc19[0]*(_t101*_t2985 + _t102*_t3052 + _t104*_t2984 - _t1237*_t1326 + _t1239*_t1327 - _t1243*_t1333 + _t1244*_t1341 + _t1246*_t1383 - _t1246*_t2981 - _t1246*_t2982 + _t1247*_t2610 + _t1248*_t3003 + _t1248*_t3006 + _t1250*_t1399 - _t1251*_t2990 + _t1251*_t2997 - _t1251*_t2998 + _t1256*_t1399 - _t1257*_t2990 + _t1258*_t3007 + _t1258*_t3008 + _t1259*_t1383 - _t1259*_t2981 - _t1259*_t2982 - _t1261*_t1404 + _t1263*_t2602 + _t1263*_t2603 + _t1263*_t3015 + _t1263*_t3016 - _t1264*_t3019 + _t1288*_t1425 + _t1288*_t3033 + _t1288*_t3036 + _t1329*_t2973 + _t1330*_t1960 + _t1332*_t2973 - _t1336*_t380 - _t1340*_t2974 + _t1343*_t2975 - _t1345*_t384 - _t1346*_t386 + _t1348*_t384 + _t1349*_t1652 + _t1353*_t2976 + _t1355*_t2977 + _t1357*_t384 + _t1358*_t386 - _t1362*_t2978 - _t1368*_t384 - _t1371*_t2980 + _t1375*_t384 + _t1376*_t386 - _t1378*_t2977 + _t1382*_t673 + _t1383*_t2993 + _t1391*_t3009 + _t1398*_t3009 - _t1401*_t3012 + _t1403*_t2994 + _t1403*_t3013 - _t1405*_t3002 - _t1405*_t3032 + _t1412*_t3034 + _t1413*_t3005 + _t1413*_t3035 + _t1457*_t389 + _t1662*_t3007 + _t1662*_t3008 + _t195*_t3052 + _t196*_t3052 + _t2338*_t2986 + _t2339*_t2986 + _t258*_t3031 + _t259*_t3031 - _t2598*_t3014 + _t2601*_t3004 + _t2607*_t3017 + _t2607*_t3029 + _t2609*_t3017 + _t2609*_t3029 + _t2616*_t531 + _t2979*_t382 - _t2981*_t2993 - _t2982*_t2993 + _t2987*_t2989 - _t2991*_t3010 - _t2992*_t390 - _t2994*_t2995 - _t2999*_t390 - _t3010*_t3011 + _t3020*_t3022 + _t3020*_t3023 + _t3020*_t3025 + _t3020*_t3027 + 0.3e1*_t3028*_t390 + _t3030*_t832 + _t3030*_t836 + _t3037*_t832 + _t3037*_t836) + _t107*_t1321 + 0.3e1*_t1236*_t197 + _t1289*_t1323 + _t1322*_t404 + _t1458*_t87 + _t2561*_t532 + _t76*(-_hc13[1]*_t1225*_t2313 - _hc19[1]*_t2960 + _hc19[1]*_t2961 + _hc19[1]*_t2962 + _hc19[1]*_t2965 + _hc19[1]*_t2966 + _hc19[1]*_t2967 - _hc19[1]*_t2969 - _hc19[1]*_t2970 + _hc19[1]*_t2971 - _t1048*_t2932*_t372 + _t1227*_t2964 + _t1229*_t2964 + _t1230*_t2921 + _t1230*_t795 + _t2757 + _t2959*_t86 + _t2963*_t374 + _t2972)));
  const double d4F_dnb4 = 0.4e1*_t1314 + 0.4e1*_t1459 + _t4*(my_piecewise3(_t61, 0, _hc9[0]*(0.6e1*_t1206*_t457 + 0.4e1*_t1312*_t609 + _t147*_t3068 + _t164*_t3068 + _t165*_t3068 + _t2452*_t3064 + _t2453*_t3064 + _t2454*_t3064 + _t2499*_t3065 + _t2511*_t3066 + _t2513*_t3066 + _t2521*_t3067 + _t2522*_t3067 + _t3065*_t989 + _t3065*_t993) + 0.4e1*_t1300*_t166 + 0.4e1*_t1313*_t158 + 0.6e1*_t448*_t458 + _t68*(_hc9[1]*_t3054 + _hc9[1]*_t3055 + _hc9[1]*_t3056 + _hc9[1]*_t3058 + _hc9[1]*_t3059 + _hc9[1]*_t3060 + _hc9[1]*_t3061 + _hc9[1]*_t3062 + _hc9[1]*_t3063 + _t1293*_t2924 + _t1295*_t2925 + _t1297*_t2924 + _t1299*_t2924 + _t157*_t2917 + 0.3e1*_t2853*_t447 + _t2923*_t445 + _t2934)) + my_piecewise3(_t69, 0, _hc19[0]*(_hc10[1]*_t3137*_t3138 + _hc10[2]*_t3138*_t3142 + _hc14[1]*_t1457*_t2809 + _hc14[3]*_t1388*_t2809 + (0.28e2 / 0.3e1)*_hc15[2]*_t3174*_t519 + _t102*_t3191 + 0.6e1*_t1247*_t531 + (0.896e3 / 0.9e1)*_t1325*_t1392 - 0.54880e5 / 0.243e3*_t1325*_t2056 - 0.896e3 / 0.3e1*_t1325*_t2060 - 0.3347680e7 / 0.2187e4*_t1331*_t3080 + (0.219520e6 / 0.243e3)*_t1331*_t3128 - 0.15680e5 / 0.81e2*_t1331*_t3168*_t468 + (0.548800e6 / 0.729e3)*_t1335*_t1771 + (0.2240e4 / 0.27e2)*_t1335*_t2057 + (0.109760e6 / 0.729e3)*_t1337*_t3083 - 0.31360e5 / 0.729e3*_t1339*_t3130 + (0.512e3 / 0.27e2)*_t1339*_t3135 - 0.1792e4 / 0.27e2*_t1342*_t3083 - 0.1097600e7 / 0.243e3*_t1344*_t1402 - _t1349*_t507 - 0.250880e6 / 0.729e3*_t1350*_t3091 + (0.125440e6 / 0.729e3)*_t1356*_t1402 - 0.512e3 / 0.3e1*_t1361*_t3145 + _t1363*_t3086*_t3101 + (0.2048e4 / 0.9e1)*_t1365*_t509 + _t1370*_t3102 - 0.5017600e7 / 0.729e3*_t1373*_t3092 + (0.1254400e7 / 0.243e3)*_t1374*_t1402 + _t1379*_t3115 + (0.28e2 / 0.9e1)*_t1382*_t648 - _t1386*_t3125 + _t1395*_t3115 - _t1406*_t3139 + _t1407*_t3148 - _t1408*_t3150 - _t1410*_t3155 - _t1414*_t3158 - 0.3136e4 / 0.27e2*_t1418*_t495 + _t1421*_t3148 - _t1422*_t3150 - _t1423*_t3155 - _t1424*_t3158 - 0.1960e4 / 0.27e2*_t1426*_t3018 - 0.1960e4 / 0.81e2*_t1457*_t1780 + _t1457*_t194*_t2349 + _t1457*_t1969*_t505 + 0.4e1*_t1457*_t650 + (0.445900e6 / 0.2187e4)*_t170*_t3081 - 0.501760e6 / 0.2187e4*_t1721*_t3092 + (0.1792e4 / 0.3e1)*_t1726*_t3083 - 0.7280e4 / 0.81e2*_t176*_t3081 + _t1773*_t3161 + _t1788*_t3161 + (0.16738400e8 / 0.2187e4)*_t182*_t3088 - 0.125440e6 / 0.2187e4*_t182*_t3094 - 0.4390400e7 / 0.243e3*_t182*_t3109 + _t189*(_t1324*_t2437*tb + (0.3640e4 / 0.81e2)*_t186*_t2093 + _t2438*_t3079) + _t195*_t3191 + _t196*_t3191 - _t2012*_t3089 - 0.25088e5 / 0.243e3*_t2019*_t3083 - 0.439040e6 / 0.729e3*_t2020*_t3083 - 0.7168e4 / 0.9e1*_t2023*_t3083 + (0.125440e6 / 0.81e2)*_t2027*_t3083 + _t2038*_t3117 - _t2217*_t3089 + _t2232*_t3102 + _t2337*_t3127 + _t2338*_t3127 + _t2339*_t3127 + _t2341*_t3164 + _t2345*_t3173 + _t2347*_t3173 - 0.15680e5 / 0.81e2*_t2782*_t3143 - 0.1792e4 / 0.27e2*_t2782*_t3160 - _t2807*_t3149 + _t2811*_t3126 + _t2814*_t3159 + _t2814*_t3177 + _t2816*_t3156 + _t2816*_t3176 + _t2983*_t3162*_t512 + 0.32e2*_t3021*_t3174 + (0.7840e4 / 0.27e2)*_t3024*_t3174 + (0.836920e6 / 0.2187e4)*_t3079*_t466 - 0.13664e5 / 0.81e2*_t3079*_t470 - 0.191296e6 / 0.729e3*_t3079*_t477 + (0.13664e5 / 0.27e2)*_t3079*_t484 - 0.6695360e7 / 0.2187e4*_t3080*_t474 - 0.1783600e7 / 0.2187e4*_t3081*_t634 - 0.101920e6 / 0.729e3*_t3081*_t748 + (0.31360e5 / 0.2187e4)*_t3084*_t3086 - 0.512e3 / 0.81e2*_t3086*_t3087 - 0.501760e6 / 0.2187e4*_t3086*_t3090 + (0.2048e4 / 0.27e2)*_t3086*_t3096 + (0.10240e5 / 0.27e2)*_t3086*_t3099 + (0.1254400e7 / 0.729e3)*_t3086*_t3110 + (0.956480e6 / 0.729e3)*_t3088*_t73 - 0.4096e4 / 0.9e1*_t3091*_t483 - 0.7168e4 / 0.729e3*_t3094*_t73 + (0.2508800e7 / 0.729e3)*_t3103*_t3104 - 0.2508800e7 / 0.243e3*_t3104*_t3114 + (0.143360e6 / 0.729e3)*_t3105*_t3106 + (0.501760e6 / 0.243e3)*_t3105*_t3108 + (0.35840e5 / 0.243e3)*_t3105*_t3111 - 0.143360e6 / 0.81e2*_t3105*_t3113 + (0.2508800e7 / 0.2187e4)*_t3106*_t3107 + (0.8780800e7 / 0.729e3)*_t3107*_t3108 + (0.627200e6 / 0.729e3)*_t3107*_t3111 - 0.250880e6 / 0.81e2*_t3109*_t73 - _t3116*_t501 - _t3116*_t513 + _t3117*_t3136 + _t3118*_t501 + _t3118*_t513 - _t3119*_t501 - _t3119*_t513 + _t3120*_t501 + _t3120*_t513 - _t3121*_t3122 + _t3123*_t3124 + _t3124*_t3141 + _t3124*_t3169 + (0.439040e6 / 0.243e3)*_t3128*_t474 + _t3131*_t3132 + _t3131*_t3166 - _t3133*_t3134 - _t3133*_t3167 - _t3139*_t3168 - _t3140*_t3141 - _t3140*_t3169 + _t3143*_t3154 + _t3146*_t3147 + _t3146*_t3170 - _t3151*_t3152 - _t3151*_t3153 + _t3154*_t3171 + _t3156*_t3157 + _t3157*_t3176 + (0.8960e4 / 0.27e2)*_t3160*_t492 + _t3162*_t3163 + _t3162*_t3172 + _t3162*_t3175 + _t3165*_t832 + _t3165*_t836) + 0.4e1*_t1321*_t197 + 0.4e1*_t1458*_t169 + 0.6e1*_t464*_t532 + _t76*(_hc19[1]*_t3069 + _hc19[1]*_t3070 + _hc19[1]*_t3071 + _hc19[1]*_t3072 + _hc19[1]*_t3073 + _hc19[1]*_t3074 + _hc19[1]*_t3075 + _hc19[1]*_t3076 + _hc19[1]*_t3077 + _t1315*_t2964 + _t1317*_t2964 + _t1319*_t2964 + _t1320*_t2964 + _t168*_t2959 + _t2963*_t461 + _t2963*_t463 + _t2972)));
  const double d4F_dna3_dgaa = 0.3e1*_t1579 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(_t1041*_t1558 - _t1041*_t1627 + _t1041*_t3301 - _t1041*_t3302 - _t1041*_t723 + _t1130*_t3282 + (0.14e2 / 0.3e1)*_t1140*_t1557 - 0.1166200e7 / 0.729e3*_t125*_t3201 + (0.431200e6 / 0.81e2)*_t125*_t3211 + _t133*(-0.140e3 / 0.27e2*_t203*_t893 - _t3212*_t883) - _t1467*_t3235 + _t147*_t3343 - _t1471*_t956 + _t1477*_t2456*_t334 - 0.16e2 / 0.3e1*_t1477*_t2462 + 0.48e2*_t1477*_t3256 - 0.6860e4 / 0.81e2*_t1480*_t1538 - 0.392e3 / 0.27e2*_t1480*_t1901 - 0.28e2 / 0.3e1*_t1480*_t1919 + (0.1715e4 / 0.81e2)*_t1480*_t572 - 0.3920e4 / 0.27e2*_t1484*_t953 + (0.1568e4 / 0.81e2)*_t1485*_t3209 + _t149*_t1510*_t978 + (0.896e3 / 0.243e3)*_t1490*_t3197 - 0.3920e4 / 0.81e2*_t1490*_t3255 - 0.176e3*_t1495*_t3202 - _t1497*_t2422*_t3194 - 0.64e2*_t1499*_t337 - 0.7840e4 / 0.81e2*_t1506*_t3209 + (0.24500e5 / 0.27e2)*_t151*_t3242 - _t1514*_t945 - _t1515*_t885 + _t1516*_t886 - _t1519*_t892 - _t1520*_t905 + _t1520*_t917 + _t1520*_t935 + _t1540*_t2486 + _t1540*_t2518 + _t1541*_t2476 - _t1543*_t2486 + _t1545*_t2691 + _t1545*_t2693 + _t1545*_t2695 - _t1547*_t2681 + _t1547*_t2684 - _t1547*_t2686 + _t1548*_t2680 + _t1548*_t2685 + _t1548*_t2687 - _t1548*_t2689 - _t1550*_t2681 + _t1550*_t2684 + _t1552*_t2697 - _t1552*_t2702 + _t1553*_t2687 - _t1553*_t2689 - _t1557*_t2714 + _t1557*_t2715 + _t1557*_t2717 + _t1559*_t2706 + _t1559*_t2707 + _t1559*_t2709 + _t1559*_t2942 - _t1577*_t2727 + _t1577*_t2728 + _t1577*_t2729 + _t1577*_t2730 + _t1577*_t2731 + _t1577*_t987 - _t1622*_t2476 + _t164*_t3343 + _t165*_t3343 + _t1875*_t3207 + (0.2464e4 / 0.81e2)*_t1882*_t3202 + (0.43120e5 / 0.243e3)*_t1883*_t3202 + (0.704e3 / 0.3e1)*_t1886*_t3202 - 0.12320e5 / 0.27e2*_t1890*_t3202 + _t1908*_t908 - _t1913*_t945 + _t1928*_t2696 + _t1928*_t2697 - _t208*_t2449 + _t2126*_t3207 + _t213*_t2669 + _t213*_t2678 - _t2140*_t3210 + _t2148*_t900 + _t2158*_t889 - _t2166*_t990 - _t2169*_t2496 - _t2169*_t2508 - _t2170*_t2515 - _t2170*_t979 - 0.3920e4 / 0.729e3*_t2405*_t3194 + (0.64e2 / 0.27e2)*_t2408*_t3194 + _t2411*_t3195 + (0.896e3 / 0.243e3)*_t2414*_t3199 + (0.15680e5 / 0.729e3)*_t2414*_t3200 - 0.256e3 / 0.9e1*_t2417*_t3194 - 0.1280e4 / 0.9e1*_t2420*_t3194 - 0.313600e6 / 0.243e3*_t2424*_t3204 - 0.17920e5 / 0.243e3*_t2427*_t3199 - 0.313600e6 / 0.729e3*_t2427*_t3200 - 0.62720e5 / 0.81e2*_t2429*_t3199 - 0.1097600e7 / 0.243e3*_t2429*_t3200 - 0.4480e4 / 0.81e2*_t2432*_t3199 - 0.78400e5 / 0.243e3*_t2432*_t3200 + (0.17920e5 / 0.27e2)*_t2434*_t3199 + (0.313600e6 / 0.81e2)*_t2435*_t3204 + _t2446*_t3226 + _t2453*_t3270 + _t2454*_t3270 + _t2468*_t3226 - 0.3920e4 / 0.27e2*_t2469*_t3253 + 0.4e1*_t2479*_t581 + _t2484*_t3266 + (0.112e3 / 0.9e1)*_t2492*_t3265 + _t2503*_t3226 + _t2507*_t3266 + _t2516*_t3294 - _t2516*_t3295 - _t2667*_t561 + _t2668*_t563 + _t2672*_t562 - _t2673*_t566 - _t2674*_t3230 - _t2674*_t3272 - _t2674*_t3274 + _t2677*_t3231 - _t2688*_t588 + _t2694*_t3281 + _t2698*_t587 + _t2704*_t587 + _t2712*_t3283 + _t2712*_t3297 + _t2713*_t3283 + _t2713*_t3297 + _t2716*_t3269 + _t2719*_t3284 + _t2722*_t3296 - 0.58310e5 / 0.729e3*_t290*_t883 + (0.952e3 / 0.27e2)*_t294*_t883 + (0.466480e6 / 0.729e3)*_t297*_t3193 + (0.31360e5 / 0.243e3)*_t300*_t3196 + (0.112e3 / 0.9e1)*_t300*_t3268 + (0.13328e5 / 0.243e3)*_t301*_t883 + (0.233240e6 / 0.729e3)*_t303*_t3193 - 0.952e3 / 0.9e1*_t308*_t883 - 0.560e3 / 0.9e1*_t315*_t3268 + (0.3920e4 / 0.243e3)*_t3192*_t702 - 0.4480e4 / 0.81e2*_t3194*_t3203 + (0.627200e6 / 0.243e3)*_t3194*_t3205 + (0.512e3 / 0.3e1)*_t3194*_t3208 + _t3195*_t3198 - _t3196*_t936 + (0.8960e4 / 0.81e2)*_t3197*_t932 - 0.66640e5 / 0.243e3*_t3201*_t65 - 0.10780e5 / 0.243e3*_t3202*_t896 + (0.176e3 / 0.9e1)*_t3202*_t901 + (0.68600e5 / 0.729e3)*_t3206*_t556 + (0.3920e4 / 0.243e3)*_t3206*_t705 - _t3210*_t929 + (0.24640e5 / 0.27e2)*_t3211*_t65 - _t3213*_t327 - _t3213*_t340 - _t3214*_t939 + _t3215*_t327 + _t3215*_t340 + _t3216*_t944 + _t3217*_t948 - _t3218*_t3219 + _t3218*_t3220 - _t3218*_t3221 - _t3219*_t3254 + _t3220*_t3254 - _t3221*_t3254 + _t3222*_t3223 - _t3222*_t3224 + _t3227*_t888 + _t3227*_t891 + _t3228*_t914 - _t3228*_t937 - _t3229*_t921 + _t3230*_t944 + (0.1225e4 / 0.27e2)*_t3232*_t953 + 0.60e2*_t3232*_t961 - _t3233*_t3234 - _t3233*_t3250 - _t3236*_t3237 - _t3239*_t330 + _t3240*_t3286 + _t3241*_t970 + _t3243*_t3244 + _t3243*_t3247 - _t3243*_t3257 + _t3244*_t3287 + _t3245*_t3246 + _t3245*_t3248 - _t3245*_t3258 + _t3246*_t3288 + _t3247*_t3287 + _t3248*_t3288 - _t3249*_t970 - _t3249*_t984 - _t3251*_t3252 + _t3252*_t3263 - 0.39200e5 / 0.27e2*_t3255*_t932 - _t3257*_t3287 - _t3258*_t3288 - _t3259*_t969 - _t3259*_t983 - _t3260*_t949 + _t3261*_t3262 + _t3261*_t3264 + _t3267*_t973 + _t3267*_t985 - _t3271*_t958 - _t3271*_t960 + _t3272*_t944 - _t3273*_t958 - _t3273*_t960 + _t3274*_t944 + _t3275*_t963 - _t3276*_t964 - _t3277*_t3280 - _t3277*_t3291 - _t3285*_t368 + _t3286*_t3289 + _t3292*_t3293 + _t3298*_t368 + _t3299*_t989 + _t3299*_t993 + _t3300*_t989 + _t3300*_t993 + _t3303*_t332 + _t3303*_t333 - 0.17150e5 / 0.729e3*_t551*_t893 + _t553*_t942 - _t565*_t904 + _t565*_t907 + _t565*_t916 - _t565*_t927 + _t565*_t934 + _t719*_t943 - _t721*_t895) + _t1578*_t882 + _t214*_t880 + _t589*_t881);
  const double d4F_dna3_dgbb = 0.3e1*_t1598 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_t102*_t3372 + _t1071*_t3347 - _t1588*_t2591 + _t1594*_t830 + _t1595*_t852 - _t1774*_t2614 + _t195*_t3372 + _t196*_t3372 + _t228*_t2595 + _t2338*_t3346 + _t2339*_t3346 + _t258*_t3373 + _t2589*_t593 + _t259*_t3373 - _t2593*_t595 - _t2600*_t3355 - _t2600*_t3356 - _t2606*_t3354 + _t2606*_t3360 + _t2607*_t3361 + _t2609*_t3361 + _t2612*_t593 - _t2615*_t595 + _t276*_t3357 + _t3344*_t826 - _t3345*_t826 + _t3348*_t3349 + _t3349*_t3350 + _t3352*_t834 + _t3353*_t834 + _t3358*_t832 + _t3358*_t836 + _t3359*_t832 + _t3359*_t836 + _t3362*_t852 - _t649*_t852) + _t1597*_t825 + _t229*_t823 + _t2587*_t601);
  const double d4F_dna2_dnb_dgaa = _t1579 + _t3374 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(_t1121*_t1461 - _t1122*_t1462 - _t1124*_t1618 - _t1124*_t3385 + _t1126*_t1471 + _t1128*_t1988 + _t1129*_t1986 + _t1129*_t1988 + _t1130*_t608 - _t1131*_t3260 + _t1131*_t3400 - _t1131*_t3402 - _t1133*_t1623 - _t1133*_t1626 - _t1135*_t1532 + _t1135*_t1904 + _t1135*_t3397 + _t1137*_t1623 + _t1137*_t1626 + _t1137*_t1628 + _t1138*_t3407 - _t1139*_t3396 + _t1139*_t3399 - _t1143*_t3415 - _t1144*_t1532 + _t1144*_t1904 + _t1145*_t1536 - _t1146*_t3405 - _t1148*_t3396 + _t1148*_t3399 - _t1151*_t1542 + _t1151*_t3416 + _t1151*_t3417 - _t1151*_t3418 + _t1152*_t3296 + _t1154*_t3427 + _t1154*_t3428 - _t1155*_t1932 + _t1155*_t3421 + _t1155*_t3422 + _t1156*_t3427 + _t1156*_t3428 + _t1182*_t1558 - _t1182*_t1627 + _t1182*_t1685 + _t1182*_t3301 - _t1182*_t3302 - _t1182*_t723 - _t146*_t3423 - _t1465*_t1982 - 0.9800e4 / 0.81e2*_t1467*_t422 - _t1468*_t422*_t549 - _t1469*_t420 + _t147*_t3449 + _t1473*_t420 + _t1474*_t423 + _t1475*_t1607 + _t1478*_t3375 - _t1479*_t3376 - _t1481*_t606 - _t1482*_t1610 - _t1487*_t3378 - _t1489*_t3379 - _t1491*_t3380 - _t1494*_t3381 + _t1496*_t3382 - 0.64e2 / 0.3e1*_t1499*_t417 + _t1502*_t3380 + _t1503*_t3383 - _t1504*_t3380 - _t1505*_t3381 + _t1507*_t3384 + _t1508*_t3379 + _t1510*_t676 + _t1512*_t3386 + _t1512*_t3395 + _t1512*_t3414 - _t1513*_t3386 - _t1513*_t3395 - _t1513*_t3414 + _t1521*_t608 + _t1526*_t3412 + _t1528*_t3393 + _t1528*_t3413 + _t1530*_t3393 + _t1530*_t3413 - _t1534*_t3393 - _t1534*_t3413 + _t1537*_t2675 + _t1537*_t2683 + _t1537*_t2700 + _t1541*_t2690 + _t1544*_t3403 + _t1554*_t1623 + _t1554*_t1626 + _t1555*_t1638 + _t1556*_t2721 + _t1577*_t609 - _t1609*_t325 - _t1612*_t2867 - _t1612*_t2873 - _t1614*_t2868 - _t1614*_t2869 + _t1614*_t2874 - _t1614*_t2875 + _t1616*_t2866 - _t1616*_t2868 - _t1616*_t2869 + _t1616*_t2872 + _t1616*_t2874 - _t1616*_t2875 - _t1617*_t2867 + _t1617*_t2871 - _t1617*_t2873 + _t1618*_t317 - _t1618*_t3390 + _t1619*_t3392 - _t1619*_t3405 - _t1622*_t2690 - _t1622*_t2708 + _t1623*_t2888 + _t1623*_t2889 + _t1624*_t368 + _t1625*_t2880 + _t1625*_t2881 + _t1625*_t3408 + _t1626*_t2888 + _t1626*_t2889 + _t1628*_t2888 + _t1628*_t2889 - 0.3920e4 / 0.81e2*_t163*_t3377 - _t1638*_t2902 + _t1638*_t2903 + _t1638*_t2904 + _t1638*_t2905 + _t1638*_t2906 + _t164*_t3449 + _t165*_t3449 - _t1903*_t441 + _t1912*_t441 - _t1933*_t2718 - _t1986*_t2886 - _t208*_t2676*_t326 + (0.14e2 / 0.9e1)*_t213*_t2720 + _t2453*_t3406 + _t2454*_t3406 + _t2870*_t3387 + _t2876*_t610 - _t2879*_t3407 + _t2884*_t608 + _t2896*_t608 + _t312*_t3388 + _t317*_t3385 + _t329*_t3389 + _t332*_t3419 + _t332*_t3429 + _t332*_t3430 + _t333*_t3419 + _t333*_t3429 + _t333*_t3430 - _t3391*_t427 + _t3404*_t951 + _t3404*_t952 + _t3409*_t587 + _t3410*_t3424 + _t3411*_t587 + _t3420*_t951 + _t3420*_t952 + _t3424*_t3425 + _t3426*_t587) + _t1118*_t214 + _t1119*_t589 + _t1578*_t158 + _t1639*_t289 + _t288*_t611);
  const double d4F_dna2_dnb_dgbb = _t1598 + _t3450 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_hc15[2]*_t1080*_t1581 + _t101*_t3464 + _t102*_t3503 - _t1061*_t1642 + _t1061*_t3451*_t498 - _t1063*_t1650 + _t1064*_t1643 - _t1064*_t1648 + _t1064*_t3455 + _t1066*_t3460 + _t1067*_t633 + _t1069*_t1596 + _t1070*_t1596 + _t1071*_t658 + _t1072*_t3344 - _t1072*_t3345 - _t1074*_t1650 + _t1075*_t1643 - _t1075*_t1648 + _t1075*_t3455 + _t1076*_t3457 - _t1076*_t3458 + _t1077*_t633 - _t1078*_t1642 - _t1080*_t1582 - _t1080*_t1663 - _t1080*_t1664 - _t1081*_t3354 + _t1081*_t3360 + _t1082*_t3484 + _t1082*_t3488 + _t1084*_t3484 + _t1084*_t3488 + _t1098*_t1595 + _t1098*_t3362 - _t1098*_t649 + _t1252*_t3463 + _t1253*_t3463 + _t1580*_t3457 - _t1580*_t3458 + _t1580*_t498*_t617 + _t1585*_t2590 + _t1585*_t2594 + _t1585*_t3461 + _t1586*_t2605 - _t1587*_t3462 - _t1588*_t2793 + _t1594*_t2613 + _t1594*_t647 + _t1594*_t650 + _t1596*_t3474 + _t1596*_t3475 + _t1647*_t3465 - _t1649*_t3465 + _t1657*_t3469 + _t1666*_t276 + _t1677*_t2828 - _t173*_t3459 - _t173*_t3468 - _t173*_t3473 - _t1774*_t2824 + _t184*_t3470 + _t195*_t3503 + _t196*_t3503 + _t1962*_t2817 - _t1970*_t2810 - _t2063*_t2810 + _t2338*_t3471 + _t2339*_t3471 + _t258*_t3480 + _t258*_t3482 + _t258*_t3489 + _t259*_t3480 + _t259*_t3482 + _t259*_t3489 + _t2599*_t511*_t599 + _t2781*_t3456 + _t2789*_t659 + _t2791*_t593 - _t2794*_t595 + _t2799*_t3456 + _t2801*_t593 + _t2808*_t767 + _t2818*_t658 + _t2822*_t593 - _t2825*_t595 + _t3453*_t622 - _t3453*_t626 + (0.980e3 / 0.81e2)*_t3454*_t476 - 0.4900e4 / 0.81e2*_t3454*_t491 + _t3465*_t617 - _t3466*_t628 + _t3467*_t620 + _t3467*_t623 + _t3472*_t828 + _t3472*_t829 + _t3476*_t3477 + _t3478*_t3479 + _t3481*_t828 + _t3481*_t829 + _t3483*_t599 + _t3485*_t3486 + _t3487*_t600) + _t1059*_t229 + _t1060*_t601 + _t1597*_t169 + _t1678*_t255 + _t254*_t660);
  const double d4F_dna_dnb2_dgaa = _t1691 + _t3374 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(-_hc7[2]*_t1212*_t1622 - _t1133*_t1684 + _t1137*_t1684 + _t1152*_t1624 + _t1154*_t3536 + _t1154*_t3538 + _t1156*_t3536 + _t1156*_t3538 - _t116*_t3516 - _t116*_t3528 + _t1200*_t3506 + _t1200*_t3508 - _t1200*_t3510 + _t1200*_t3515 + _t1201*_t3504 - _t1201*_t3509 + _t1203*_t555 + _t1204*_t3518 + _t1204*_t3531 + _t1205*_t1689 + _t1206*_t587 - _t1207*_t3260 - _t1207*_t3402 + _t1208*_t3506 + _t1208*_t3508 - _t1208*_t3510 + _t1208*_t3515 + _t1209*_t3504 - _t1209*_t3509 - _t1212*_t1542 + _t1212*_t3416 + _t1212*_t3417 - _t1212*_t3418 - _t1213*_t1932 + _t1213*_t3421 + _t1222*_t1558 - _t1222*_t1627 + _t1222*_t1685 + _t1222*_t3301 - _t1222*_t3302 - _t1222*_t723 + _t147*_t3542 + _t1540*_t2882 + _t1541*_t2878 + _t1554*_t1684 - _t1600*_t457 + _t1605*_t3520 - _t1606*_t3520 - _t1611*_t1688 + _t1613*_t1688 - _t1622*_t2878 - _t163*_t3423 + _t1638*_t2908 + _t164*_t3542 + _t165*_t3542 - _t1680*_t208*_t980 + _t1680*_t322*_t539 + _t1682*_t2937 + _t1682*_t2939 + _t1682*_t3517 + _t1683*_t2721 + _t1684*_t2888 + _t1684*_t2889 + _t1688*_t2946 + _t1688*_t2947 + _t1688*_t426 + _t1688*_t568 + _t1689*_t3529 + _t1689*_t3530 + _t1837*_t560 + _t1838*_t560 + _t1930*_t2893 - _t1933*_t2893 + _t2453*_t3526 + _t2454*_t3526 + _t2885*_t555 + _t2943*_t588 - 0.245e3 / 0.81e2*_t3238*_t450 + _t332*_t3532 + _t332*_t3535 + _t332*_t3539 + _t333*_t3532 + _t333*_t3535 + _t333*_t3539 + _t3409*_t608 + _t3410*_t3537 + _t3411*_t608 + _t3425*_t3537 + _t3426*_t608 + _t3507*_t544 - _t3507*_t548 - _t3511*_t3512 - _t3511*_t3521 + _t3513*_t3514 + _t3513*_t3522 + _t3520*_t539 - _t3523*_t3524 + _t3525*_t588 + _t3527*_t951 + _t3527*_t952 + _t3533*_t587 + _t3534*_t951 + _t3534*_t952) + _t1119*_t611 + _t112*_t1690 + _t1198*_t214 + _t1639*_t449 + _t448*_t589);
  const double d4F_dna_dnb2_dgbb = _t1801 + _t3450 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_hc15[2]*_t3014*_t592 + _hc15[3]*_t3000*_t592 + _t102*_t3607 - _t104*_t1588*_t500 - 0.9800e4 / 0.81e2*_t106*_t1698 - _t106*_t1699*_t627 + _t1081*_t1666 + _t1082*_t3590 + _t1082*_t3591 + _t1084*_t3590 + _t1084*_t3591 + _t1237*_t1692 - _t1239*_t1693 - _t1241*_t1661 - _t1241*_t3550 + _t1243*_t1702 - _t1244*_t218*_t499 + _t1245*_t3553 + _t1246*_t1770 + _t1247*_t599 - _t1248*_t3345 - _t1250*_t1768 - _t1251*_t1764 + _t1251*_t2039 + _t1251*_t3566 + _t1252*_t1665 + _t1252*_t1668 + _t1252*_t1669 + _t1253*_t1665 + _t1253*_t1668 + _t1253*_t1669 + _t1254*_t1665 + _t1254*_t1668 + _t1254*_t1669 - _t1256*_t1768 - _t1257*_t1764 + _t1257*_t2039 + _t1258*_t2049 - _t1258*_t2050 + _t1259*_t1770 + _t1262*_t1677 - _t1263*_t1582 - _t1263*_t1663 - _t1263*_t1664 + _t1264*_t3584 + _t1288*_t1595 + _t1288*_t3362 - _t1288*_t649 - _t1411*_t1656*_t496 - _t1588*_t3004 - _t1652*_t1713 + _t1654*_t488 - _t1655*_t2779 + _t1655*_t2784 - _t1655*_t2786 + _t1656*_t1751 + _t1656*_t1752 - _t1658*_t497 + _t1659*_t488 - _t1660*_t2779 + _t1660*_t2784 - _t1660*_t2786 - _t1661*_t2787 + _t1661*_t493 + _t1662*_t2049 - _t1662*_t2050 + _t1662*_t3559 + _t1665*_t2802 + _t1667*_t2792 + _t1667*_t2795 + _t1667*_t3572 + _t1667*_t3573 + _t1668*_t2802 + _t1669*_t2802 + _t1677*_t2823 + _t1677*_t2826 - _t1696*_t1956 - _t1700*_t384 + _t1704*_t384 + _t1705*_t386 + _t1706*_t218*_t380 + _t1709*_t2974 - _t1710*_t2975 - _t1712*_t385 - 0.3920e4 / 0.81e2*_t1715*_t2976 - _t1718*_t3543 - _t1720*_t3544 - _t1722*_t3545 - _t1725*_t3546 + _t1727*_t3547 - 0.64e2 / 0.3e1*_t1730*_t382 + _t1733*_t3545 + _t1734*_t2980 - _t1735*_t3545 - _t1736*_t3546 + _t1738*_t3548 + _t1739*_t3544 + _t1740*_t673 + _t1742*_t3551 + _t1742*_t3562 + _t1742*_t3578 - _t1743*_t3551 - _t1743*_t3562 - _t1743*_t3578 + _t1751*_t1966 + _t1752*_t1966 - _t1754*_t403 + _t1757*_t3576 + _t1760*_t3577 + _t1762*_t3577 + _t1769*_t3012 + _t1770*_t2993 - _t1774*_t3034 - _t1779*_t3018*_t833 + _t1784*_t3587 + _t1786*_t2605 + _t1799*_t389 - _t194*_t3585 + _t195*_t3607 + _t196*_t3607 - _t1970*_t3020 - _t2043*_t403 + _t2044*_t2994 + _t2044*_t3013 - _t2063*_t3020 + _t2338*_t3570 + _t2339*_t3570 + _t258*_t3581 + _t258*_t3592 + _t258*_t3593 + _t259*_t3581 + _t259*_t3592 + _t259*_t3593 + _t2597*_t3014*_t593 - _t2780*_t3549 - _t2780*_t3555 - _t2783*_t3556 - _t2788*_t600 + _t2796*_t3476 - _t2797*_t3549 + _t2987*_t3564 + _t3002*_t593 - _t3005*_t595 + _t3020*_t3583 + _t3028*_t600 + _t3032*_t593 - _t3035*_t595 - _t3462*_t3568 + _t3477*_t3574 + _t3479*_t3575 + _t3483*_t658 + _t3486*_t3589 + _t3487*_t659 + _t3550*_t493 + _t3552*_t494 + _t3554*_t469 + _t3556*_t494 - _t3558*_t390 + _t3560*_t3561 - _t3565*_t390 + _t3567*_t828 + _t3567*_t829 + _t3569*_t600 - _t3571*_t508 - _t3579*_t508 + _t3580*_t599 + _t3582*_t828 + _t3582*_t829 - _t3586*_t508 + _t3588*_t518) + _t1060*_t660 + _t1236*_t229 + _t1678*_t465 + _t1800*_t87 + _t464*_t601);
  const double d4F_dnb3_dgaa = 0.3e1*_t1691 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(_t1206*_t3609 - _t1303*_t3260 + _t1303*_t3400 + _t1304*_t1688 - _t1305*_t2166 + _t1305*_t3611 + _t1305*_t3612 - _t1305*_t3613 - _t1305*_t3614 + _t1312*_t1558 - _t1312*_t1627 + _t1312*_t1685 + _t1312*_t3301 - _t1312*_t3302 - _t1312*_t723 + _t147*_t3621 + _t1541*_t2936 - _t1622*_t2936 + _t164*_t3621 + _t165*_t3621 + _t213*_t2940 + _t2453*_t3608 + _t2454*_t3608 + _t2712*_t3610 + _t2712*_t3619 + _t2713*_t3610 + _t2713*_t3619 - _t2938*_t3401 + _t332*_t3622 + _t333*_t3622 + _t3615*_t457 + _t3616*_t989 + _t3616*_t993 + _t3617*_t989 + _t3617*_t993 + _t3618*_t457) + _t1300*_t214 + _t1302*_t1690 + _t2935*_t611);
  const double d4F_dnb3_dgbb = 0.3e1*_t1801 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_t102*_t3745 + _t1247*_t3713 - 0.58310e5 / 0.729e3*_t1324*_t466 + (0.952e3 / 0.27e2)*_t1324*_t470 + (0.13328e5 / 0.243e3)*_t1324*_t477 - 0.952e3 / 0.9e1*_t1324*_t484 - _t1326*_t1745 + _t1327*_t1746 + _t1329*_t3657 + _t1330*_t3658 + _t1332*_t3657 - _t1333*_t1748 - 0.17150e5 / 0.729e3*_t1334*_t629 - _t1336*_t639 - 0.10780e5 / 0.243e3*_t1337*_t3633 - _t1340*_t3659 + _t1341*_t1749 + (0.176e3 / 0.9e1)*_t1342*_t3633 + _t1343*_t3660 - _t1345*_t643 - _t1346*_t1750 + _t1348*_t643 + _t1349*_t3661 + _t1353*_t3662 + _t1355*_t3663 + _t1357*_t643 + _t1358*_t1750 - _t1362*_t3664 - _t1368*_t643 - _t1370*_t3641 - _t1371*_t3665 + (0.8960e4 / 0.81e2)*_t1373*_t3628 - 0.39200e5 / 0.27e2*_t1373*_t3688 + _t1375*_t643 + _t1376*_t1750 - _t1377*_t3627 - _t1378*_t3663 - _t1380*_t1716*_t637 + _t1381*_t631 + _t1382*_t765 + _t1383*_t3645 + _t1383*_t3666 + _t1383*_t3704 + _t1383*_t3707 - _t1384*_t1411*_t1783 - _t1384*_t1417*_t642 - _t1384*_t1744 + _t1387*_t3646 - _t1388*_t3345 + (0.1225e4 / 0.27e2)*_t1390*_t3667 + _t1391*_t3574*_t468 - _t1392*_t1702 + 0.60e2*_t1397*_t3667 + _t1399*_t1777 + _t1399*_t2064 + _t1403*_t3705 + _t1403*_t3710 - _t1404*_t1785 - _t1405*_t3709 - _t1405*_t3722 - _t1405*_t3727 - _t1406*_t3672 + _t1406*_t3679 - _t1407*_t3692 + _t1408*_t3674 - _t1408*_t3683 + _t1408*_t3694 + _t1412*_t3728 + _t1413*_t3712 + _t1413*_t3729 + _t1419*_t3701*_t512 - _t1421*_t3692 - _t1422*_t3683 + _t1425*_t1799 + _t1426*_t3352 + _t1426*_t3353 + _t1457*_t1595 + _t1457*_t1653*_t593 - _t1457*_t649 + _t1581*_t3156 + _t1581*_t3176 - _t1698*_t3669 + (0.980e3 / 0.81e2)*_t1708*_t3130 - 0.16e2 / 0.3e1*_t1708*_t3135 + 0.48e2*_t1708*_t3689 - 0.6860e4 / 0.81e2*_t1711*_t1771 - 0.28e2 / 0.3e1*_t1711*_t2057 + (0.1715e4 / 0.81e2)*_t1711*_t507 - 0.3920e4 / 0.27e2*_t1715*_t3137 + (0.1568e4 / 0.81e2)*_t1716*_t3640 + (0.896e3 / 0.243e3)*_t1721*_t3628 - 0.3920e4 / 0.81e2*_t1721*_t3688 - 0.176e3*_t1726*_t3633 - _t1728*_t3101*_t3625 - 0.64e2*_t1730*_t509 - 0.7840e4 / 0.81e2*_t1737*_t3640 + (0.7e1 / 0.3e1)*_t1740*_t648 + _t1773*_t3699 - _t1774*_t3156 - _t1774*_t3176 + _t1776*_t3003 + _t1776*_t3006 - _t1778*_t2990 + _t1778*_t2997 - _t1778*_t2998 - _t1781*_t2990 - _t1781*_t2998 + _t1783*_t3007 + _t1783*_t3008 - _t1787*_t3019 + _t1788*_t3699 + _t1789*_t2602 + _t1789*_t2603 + _t1789*_t3015 + _t1789*_t3016 + _t1799*_t3033 + _t1799*_t3036 - 0.1166200e7 / 0.729e3*_t182*_t3632 + (0.431200e6 / 0.81e2)*_t182*_t3642 + _t189*(-_t1324*_t3212 - 0.140e3 / 0.27e2*_t1334*_t219) + _t195*_t3745 + _t196*_t3745 + _t2012*_t3638 + (0.2464e4 / 0.81e2)*_t2019*_t3633 + (0.43120e5 / 0.243e3)*_t2020*_t3633 + (0.704e3 / 0.3e1)*_t2023*_t3633 - 0.12320e5 / 0.27e2*_t2027*_t3633 - _t2038*_t3647 - 0.392e3 / 0.27e2*_t2058*_t3668 + _t2062*_t3007 + _t2062*_t3008 + _t2217*_t3638 - _t2232*_t3641 - _t224*_t3126 - _t2255*_t3174 - _t2258*_t3163 - _t2258*_t3172 - _t2258*_t3175 + _t228*_t2985 + _t2338*_t3703 + _t2339*_t3703 + _t258*_t3731 + _t259*_t3731 + _t2601*_t3711 + _t2607*_t3724 + _t2609*_t3724 + _t2979*_t640 - _t2981*_t3666 - _t2981*_t3704 - _t2981*_t3707 - _t2982*_t3704 + _t2984*_t642 + (0.1960e4 / 0.81e2)*_t2989*_t659 - _t2991*_t3706 - _t2992*_t659 - _t2995*_t3705 + _t2996*_t3708 - _t2999*_t659 - _t3011*_t3706 + _t3022*_t3715 + _t3023*_t3715 + _t3025*_t3715 + _t3027*_t3715 - 0.3920e4 / 0.729e3*_t3084*_t3625 + (0.64e2 / 0.27e2)*_t3087*_t3625 + _t3090*_t3626 + (0.896e3 / 0.243e3)*_t3093*_t3630 + (0.15680e5 / 0.729e3)*_t3093*_t3631 - 0.256e3 / 0.9e1*_t3096*_t3625 - 0.1280e4 / 0.9e1*_t3099*_t3625 - 0.313600e6 / 0.243e3*_t3103*_t3635 - 0.17920e5 / 0.243e3*_t3106*_t3630 - 0.313600e6 / 0.729e3*_t3106*_t3631 - 0.62720e5 / 0.81e2*_t3108*_t3630 - 0.1097600e7 / 0.243e3*_t3108*_t3631 - 0.4480e4 / 0.81e2*_t3111*_t3630 - 0.78400e5 / 0.243e3*_t3111*_t3631 + (0.17920e5 / 0.27e2)*_t3113*_t3630 + (0.313600e6 / 0.81e2)*_t3114*_t3635 + _t3123*_t3656 - _t3136*_t3647 + _t3141*_t3656 - 0.3920e4 / 0.27e2*_t3142*_t3686 + _t3143*_t3698 + _t3149*_t593 + _t3152*_t3695 + _t3153*_t3695 - _t3159*_t595 + (0.112e3 / 0.9e1)*_t3160*_t3697 - _t3161*_t3702 + _t3169*_t3656 + _t3171*_t3698 - _t3174*_t3356 - _t3177*_t595 + _t3348*_t3714 + _t3350*_t3714 + (0.3920e4 / 0.243e3)*_t3623*_t751 + (0.466480e6 / 0.729e3)*_t3624*_t473 + (0.233240e6 / 0.729e3)*_t3624*_t479 - 0.4480e4 / 0.81e2*_t3625*_t3634 + (0.627200e6 / 0.243e3)*_t3625*_t3636 + (0.512e3 / 0.3e1)*_t3625*_t3639 + _t3626*_t3629 + (0.31360e5 / 0.243e3)*_t3627*_t476 - 0.66640e5 / 0.243e3*_t3632*_t73 + (0.68600e5 / 0.729e3)*_t3637*_t634 + (0.3920e4 / 0.243e3)*_t3637*_t748 + (0.24640e5 / 0.27e2)*_t3642*_t73 - _t3643*_t501 - _t3643*_t513 + _t3644*_t501 + _t3644*_t513 - _t3648*_t3649 + _t3648*_t3650 - _t3648*_t3651 - _t3649*_t3687 + _t3650*_t3687 - _t3651*_t3687 + _t3652*_t3653 - _t3652*_t3654 - _t3670*_t3671 + _t3673*_t3717 + (0.24500e5 / 0.27e2)*_t3675*_t515 + _t3676*_t3677 + _t3676*_t3680 - _t3676*_t3690 + _t3677*_t3718 + _t3678*_t3719 + _t3680*_t3718 + _t3681*_t3682 - _t3681*_t3691 - _t3684*_t3685 + _t3685*_t3696 - _t3690*_t3718 + _t3693*_t3717 + (0.112e3 / 0.9e1)*_t3700*_t476 - 0.560e3 / 0.9e1*_t3700*_t491 - _t3716*_t531 + _t3719*_t3720 - _t3721*_t531 + _t3723*_t531 + _t3725*_t531 + _t3726*_t832 + _t3726*_t836 + _t3730*_t832 + _t3730*_t836) + _t1321*_t229 + _t1322*_t660 + _t1323*_t1800);
  const double d4F_dna3_dta = 0.3e1*_t1820 + _t4*my_piecewise3(_t61, 0, _hc9[0]*((0.33040e5 / 0.243e3)*_t1477*_t779 + _t149*_t3755*_t546 - 0.1904e4 / 0.27e2*_t1811*_t1816 - _t200*_t291*_t3746 + _t2486*_t670 + _t2518*_t670 + _t3292*_t3766 + (0.1792e4 / 0.27e2)*_t3748*_t3749 - 0.8960e4 / 0.27e2*_t3749*_t3750 + (0.1792e4 / 0.243e3)*_t3751*_t3752 - 0.8960e4 / 0.81e2*_t3752*_t3753 + (0.17920e5 / 0.81e2)*_t3752*_t3754 - _t3758*_t973 - _t3758*_t985 - 0.448e3 / 0.27e2*_t3759*_t3761 + (0.2240e4 / 0.27e2)*_t3761*_t3762 + _t3763*_t3764 + _t3763*_t3765) + _t1819*_t882 + _t232*_t880 + _t671*_t881);
  const double d4F_dna3_dtb = 0.3e1*_t1824 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_t3767*_t826 + _t3769*_t834 + _t3770*_t852) + (0.7e1 / 0.3e1)*_t1821*_t254 + _t1823*_t825 + _t235*_t823);
  const double d4F_dna2_dnb_dta = _t1820 + _t3771 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(_t1131*_t3776 - _t1146*_t3775 + _t1146*_t3777 + _t1151*_t3778 + _t1155*_t3780 + _t1182*_t1827 - _t1619*_t3775 + _t1619*_t3777 + _t1803*_t419 - _t3378*_t3772 + _t3384*_t3773 - _t3774*_t419) + _t1118*_t232 + _t1119*_t671 + _t158*_t1819 + _t1828*_t289 + _t288*_t677);
  const double d4F_dna2_dnb_dtb = _t1824 + _t3781 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_t1072*_t3767 + _t1076*_t1832 - _t1076*_t3782 + _t1080*_t3783 + _t1083*_t3784 + _t1098*_t3770 + _t1580*_t1832 - _t1580*_t3782) + _t1059*_t235 + _t169*_t1823 + _t1822*_t378 + _t1833*_t255 + _t254*_t687);
  const double d4F_dna_dnb2_dta = _t1840 + _t3771 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(_t1210*_t1826 + _t1212*_t3778 + _t1213*_t3780 + _t1222*_t1827 + _t1680*_t1826 - _t1680*_t3785 + _t2882*_t670 - _t3786*_t457) + _t112*_t1839 + _t1198*_t232 + _t1828*_t449 + _t1836*_t412 + _t448*_t671);
  const double d4F_dna_dnb2_dtb = _t1856 + _t3781 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_t104*_t1841 - _t104*_t3790 + _t1248*_t3767 - _t1258*_t3791 + _t1258*_t3792 + _t1263*_t3783 + _t1264*_t3784 + _t1288*_t3770 - _t1662*_t3791 + _t1662*_t3792 - _t3787*_t3788 + _t3787*_t3789) + _t1060*_t687 + _t1236*_t235 + _t1833*_t465 + _t1855*_t87 + _t464*_t674);
  const double d4F_dnb3_dta = 0.3e1*_t1840 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(_t1303*_t3776 + _t1305*_t3793 + _t1312*_t1827) + _t1300*_t232 + _t1302*_t1839 + _t3766*_t419*_t448);
  const double d4F_dnb3_dtb = 0.3e1*_t1856 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_t1410*_t3804 + _t1423*_t3804 + _t1426*_t3769 + (0.33040e5 / 0.243e3)*_t1708*_t785 - _t1773*_t3802 - _t1788*_t3802 - 0.1904e4 / 0.27e2*_t1849*_t1852 - _t216*_t3746*_t467 + _t3156*_t686 + _t3176*_t686 + _t3755*_t512*_t624 + (0.1792e4 / 0.27e2)*_t3795*_t3796 - 0.8960e4 / 0.27e2*_t3796*_t3797 + (0.1792e4 / 0.243e3)*_t3798*_t3799 - 0.8960e4 / 0.81e2*_t3799*_t3800 + (0.17920e5 / 0.81e2)*_t3799*_t3801 - 0.448e3 / 0.27e2*_t3803*_t476 + (0.2240e4 / 0.27e2)*_t3803*_t491) + _t1321*_t235 + _t1322*_t687 + _t1323*_t1855);
  const double d4F_dna2_dgaa2 = 0.2e1*_t1952 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(-_hc7[1]*_t1535*_t1549 + _hc8[0]*_t1466*_t2432*_t3747 + _hc8[0]*_t1893*_t3235 + _hc8[0]*_t334*_t3858 + _hc8[2]*_t1508*_t3805 - _hc8[3]*_t3805*_t906 + _t1023*_t1863 + (0.2450e4 / 0.81e2)*_t1120*_t3833 - _t1124*_t1911 - _t1124*_t3847 + _t1128*_t2162 + _t1129*_t2162 + _t1129*_t2177 + _t1130*_t734 - _t1133*_t1938 + _t1137*_t1938 + _t1138*_t3891 + _t1149*_t1510*_t561 + _t1154*_t3874 + _t1154*_t3914 + _t1154*_t3918 + _t1156*_t3874 + _t1156*_t3914 + _t1156*_t3918 - 0.93100e5 / 0.81e2*_t125*_t3821 + (0.17150e5 / 0.243e3)*_t125*_t3822 - _t131*_t1919*_t692 + _t133*(-_t3329*_t693 + _t3813*_t3823) - 0.19600e5 / 0.81e2*_t1467*_t566 - 0.560e3 / 0.27e2*_t1468*_t565 + _t147*_t3939 + (0.2800e4 / 0.27e2)*_t1472*_t565 + (0.1960e4 / 0.243e3)*_t1477*_t3835 - 0.32e2 / 0.9e1*_t1477*_t3836 + 0.32e2*_t1477*_t3840 - 0.13720e5 / 0.243e3*_t1480*_t1908 - 0.56e2 / 0.9e1*_t1480*_t2148 + (0.3430e4 / 0.243e3)*_t1480*_t721 - _t1483*_t3748 - 0.728e3 / 0.81e2*_t1485*_t3819 + _t149*_t1512*_t1877 - 0.448e3 / 0.81e2*_t1490*_t3838 - _t1491*_t3806 + 0.38e2*_t1495*_t3814 - 0.128e3 / 0.3e1*_t1499*_t562 + _t1501*_t3747*_t702 - _t1504*_t3806 + (0.3640e4 / 0.81e2)*_t1506*_t3819 - 0.40e2 / 0.3e1*_t1516*_t291 + 0.40e2*_t1518*_t3833 + _t1521*_t734 + _t1545*_t3890 - _t1545*_t3892 - _t1545*_t3894 - _t1546*_t3238 - _t1547*_t3882 - _t1549*_t1599 - _t1550*_t3882 + _t1551*_t3240 + _t1551*_t3289 + _t1552*_t3895 - _t1552*_t3896 + _t1554*_t1938 + _t1555*_t1950 + _t1557*_t3902 + _t1557*_t3905 - _t1557*_t3906 - _t1557*_t3907 - _t1559*_t1931 - _t1559*_t1932 + _t1559*_t3421 - _t1559*_t3912 + _t1577*_t1934 + _t1577*_t1936 - _t1577*_t3915 - _t1577*_t3916 + _t1577*_t3917 - _t1577*_t724 + _t1605*_t3851 - _t1606*_t3851 + _t164*_t3939 + _t165*_t3939 - 0.1715e4 / 0.486e3*_t1857*_t310 - 0.245e3 / 0.81e2*_t1859*_t1918 - 0.4e1*_t1859*_t1925 + (0.4e1 / 0.3e1)*_t1859*_t956 + (0.4e1 / 0.3e1)*_t1861*_t2462 - 0.12e2*_t1861*_t3256 - 0.245e3 / 0.81e2*_t1861*_t3849 + _t1861*_t3850*_t538 + 0.16e2*_t1861*_t3859 - 0.112e3 / 0.81e2*_t1867*_t3748 + (0.560e3 / 0.81e2)*_t1867*_t3750 - 0.196e3 / 0.81e2*_t1868*_t3814 - _t1870*_t334*_t3398 - _t1875*_t3818 - _t1877*_t3865 - 0.532e3 / 0.81e2*_t1882*_t3814 - 0.9310e4 / 0.243e3*_t1883*_t3814 - 0.152e3 / 0.3e1*_t1886*_t3814 + (0.2240e4 / 0.27e2)*_t1889*_t3838 + (0.2660e4 / 0.27e2)*_t1890*_t3814 + _t1900*_t346*_t63 + _t1902*_t2446 + _t1902*_t2468 + _t1902*_t2503 + _t1909*_t2866 - _t1909*_t2868 - _t1909*_t2869 + _t1909*_t2874 - _t1910*_t2867 + _t1910*_t2871 - _t1910*_t2873 + _t1911*_t317 - _t1911*_t3390 - _t1914*_t2867 - _t1914*_t2873 - _t1915*_t2868 - _t1915*_t2869 + _t1915*_t2874 + _t1922*_t2446 + _t1922*_t2468 + _t1922*_t2503 + _t1923*_t969 + _t1923*_t983 + _t1926*_t368 + _t1927*_t2880 + _t1927*_t2881 + _t1927*_t3408 + _t1928*_t322*_t3877 + _t1928*_t3895 - _t1928*_t3896 - _t1933*_t3281 + _t1938*_t2888 + _t1938*_t2889 + _t1939*_t2894 + _t1939*_t2895 - _t1950*_t2902 + _t1950*_t2903 + _t1950*_t2904 + _t1950*_t2905 + _t1950*_t2906 - _t2126*_t3818 - 0.7840e4 / 0.81e2*_t213*_t3377 + _t2140*_t3820 + _t2152*_t3872 + _t2165*_t312 - _t2172*_t321 + _t2175*_t312 - _t2178*_t320 - _t2179*_t321 + (0.490e3 / 0.243e3)*_t2405*_t3747 - 0.8e1 / 0.9e1*_t2408*_t3747 - 0.112e3 / 0.81e2*_t2414*_t3809 - 0.1960e4 / 0.243e3*_t2414*_t3810 + (0.32e2 / 0.3e1)*_t2416*_t3811 + (0.160e3 / 0.3e1)*_t2419*_t3811 + 0.8e1*_t2422*_t3811 + (0.39200e5 / 0.81e2)*_t2424*_t3805 + (0.2240e4 / 0.81e2)*_t2427*_t3809 + (0.39200e5 / 0.243e3)*_t2427*_t3810 + (0.7840e4 / 0.27e2)*_t2429*_t3809 + (0.137200e6 / 0.81e2)*_t2429*_t3810 + (0.560e3 / 0.27e2)*_t2432*_t3809 - 0.2240e4 / 0.9e1*_t2434*_t3809 - 0.39200e5 / 0.27e2*_t2435*_t3805 - _t2444*_t711 + _t2450*_t3845 + _t2453*_t3876 + _t2454*_t3876 + _t2459*_t3862 - _t2461*_t700 - _t2468*_t3868 + _t2473*_t3870 - _t2475*_t696 + _t2479*_t3863 - _t2482*_t3864 + _t2484*_t716 + _t2490*_t3898 + _t2491*_t3899 + (0.70e2 / 0.9e1)*_t2492*_t714 + _t2500*_t3862 - _t2501*_t700 - _t2503*_t3868 + _t2504*_t3870 - _t2505*_t696 + _t2506*_t3863 + _t2507*_t716 + _t2876*_t717 - _t2879*_t3891 + _t2891*_t3874 + _t2896*_t734 + (0.1715e4 / 0.486e3)*_t290*_t3813 + _t2900*_t3910 + _t2901*_t3910 + _t293*_t3846 - 0.14e2 / 0.9e1*_t294*_t3813 - 0.6860e4 / 0.243e3*_t298*_t3817 - 0.448e3 / 0.81e2*_t300*_t3837 - _t301*_t3815 - 0.64e2*_t307*_t3748 + (0.14e2 / 0.3e1)*_t308*_t3813 + _t309*_t3848 + (0.2240e4 / 0.81e2)*_t315*_t3837 + _t317*_t3847 + _t3216*_t3825 - _t3217*_t725 - 0.7840e4 / 0.81e2*_t3228*_t3253 + _t3230*_t3825 - _t3231*_t326*_t725 - _t3234*_t3834 - 0.9800e4 / 0.81e2*_t3236*_t566 + _t3240*_t3875 + (0.49000e5 / 0.81e2)*_t3242*_t566 - _t3250*_t3834 + _t3251*_t3824 + _t3251*_t3844 + _t3251*_t3880 + _t3251*_t3885 - _t3263*_t3824 - _t3263*_t3844 - _t3263*_t3880 - _t3263*_t3885 - _t3269*_t3871 - _t327*_t3826 + _t327*_t3831 + _t3272*_t3825 + _t3274*_t3825 + _t3280*_t722 - _t3284*_t3909 + _t3289*_t3875 + _t329*_t3832 + _t3291*_t722 + 0.4e1*_t3296*_t587 + _t332*_t3913 + _t333*_t3913 - _t340*_t3826 + _t340*_t3831 - 0.1960e4 / 0.81e2*_t3415*_t587 - _t3807*_t3808 - _t3807*_t3812 - _t3808*_t3839 - _t3812*_t3839 + (0.4655e4 / 0.486e3)*_t3814*_t896 - 0.38e2 / 0.9e1*_t3814*_t901 - _t3815*_t703 + (0.3430e4 / 0.243e3)*_t3816*_t556 + (0.196e3 / 0.81e2)*_t3816*_t705 - 0.3430e4 / 0.243e3*_t3817*_t890 + _t3820*_t929 - 0.5320e4 / 0.27e2*_t3821*_t65 + (0.980e3 / 0.81e2)*_t3822*_t65 + _t3827*_t544 - _t3827*_t548 + _t3828*_t3829 - _t3828*_t3830 + _t3829*_t3857 - _t3830*_t3857 - 0.4480e4 / 0.27e2*_t3838*_t932 + _t3841*_t3842 + _t3841*_t3843 + _t3851*_t539 - _t3852*_t550 + _t3853*_t542 + _t3853*_t545 + _t3854*_t3855 + _t3854*_t3856 + _t3860*_t973 + _t3860*_t985 - _t3861*_t973 - _t3861*_t985 - _t3864*_t928 - _t3866*_t973 - _t3866*_t985 - _t3867*_t969 - _t3867*_t983 - _t3869*_t969 - _t3869*_t983 - _t3872*_t3873 + _t3877*_t3883 + _t3878*_t3879 + _t3878*_t3884 + _t3879*_t3881 - _t3879*_t3886 + _t3881*_t3884 - _t3884*_t3886 - _t3887*_t557 + _t3888*_t3889 + _t3888*_t3893 + _t3897*_t951 + _t3897*_t952 + _t3911*_t951 + _t3911*_t952 + _t552*_t572*_t692) + _t1951*_t289 + _t288*_t735);
  const double d4F_dna2_dgbb2 = 0.2e1*_t1981 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_t102*_t3983 + _t1061*_t1958 - _t1061*_t3945 - _t1061*_t3947 - _t1063*_t743 + _t1064*_t3942 - _t1064*_t3943 + _t1064*_t3948 + _t1067*_t1955 + _t1067*_t1961 - _t1067*_t3946 + _t1071*_t776 + _t1073*_t3965 - _t1074*_t743 + _t1075*_t3942 - _t1075*_t3943 + _t1076*_t3940 - _t1076*_t3941 - _t1076*_t3944 + _t1077*_t1955 + _t1077*_t1961 - _t1077*_t3946 + _t1078*_t1958 - _t1078*_t3945 - _t1078*_t3947 + _t1082*_t3950 + _t1082*_t3969 + _t1082*_t3971 + _t1084*_t3950 + _t1084*_t3969 + _t1084*_t3971 + _t1580*_t3940 - _t1580*_t3941 - _t1580*_t3944 + _t1585*_t3952 - _t1585*_t3953 - _t1585*_t3954 + _t1587*_t3957 + _t1587*_t3959 + _t1594*_t3966 + _t1594*_t3968 - _t1594*_t768 - _t1596*_t1967 - _t1596*_t1970 - _t1596*_t2063 + _t1596*_t3583 + _t195*_t3983 + _t196*_t3983 - _t1963*_t3469 + _t1964*_t276 - _t1968*_t3460 + _t1979*_t2828 + _t2338*_t3951 + _t2339*_t3951 + _t2348*_t3485*_t599 + _t258*_t3970 + _t259*_t3970 + _t2778*_t745 + _t2781*_t763 + _t2789*_t764 + _t2798*_t760 + _t2799*_t763 + _t2804*_t3949 + _t2818*_t776 - _t3354*_t3960 + _t3360*_t3960 + _t3459*_t767 - _t3463*_t3962 - _t3463*_t3964 + _t3468*_t767 - _t3470*_t770 + _t3473*_t767 + (0.490e3 / 0.27e2)*_t3478*_t600 + _t3955*_t828 + _t3955*_t829 + _t3967*_t828 + _t3967*_t829) + _t1980*_t255 + _t254*_t777);
  const double d4F_dna_dnb_dgaa2 = _t1952 + _t1993 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(-_t1121*_t1860 + _t1122*_t1864 - _t1126*_t1888 + _t1135*_t3311*_t699 - _t1135*_t4002 + _t1135*_t4004 + _t1137*_t1989 + _t1139*_t1923 - _t1139*_t335*_t696 - _t1139*_t3867 - _t1139*_t3869 + _t1139*_t4001 + _t1139*_t4005 - _t1144*_t4002 + _t1144*_t4004 + _t1145*_t3863 + _t1146*_t3860 - _t1146*_t3861 + _t1148*_t1923 - _t1148*_t3867 - _t1148*_t3869 + _t1148*_t4005 + _t1154*_t4008 + _t1154*_t4018 + _t1156*_t4008 + _t1156*_t4018 - _t1199*_t3999 - _t1199*_t4000 + _t1204*_t3999 + _t1204*_t4000 + _t1205*_t1990 - _t146*_t1542*_t1683 + _t147*_t4024 + _t1490*_t1866*_t420 + _t1512*_t3996 + _t1512*_t3998 - _t1513*_t3996 - _t1513*_t3998 + _t1526*_t3994 + _t1528*_t3995 + _t1528*_t3997 + _t1530*_t3995 + _t1530*_t3997 - _t1532*_t1612 - _t1532*_t1617 - 0.2450e4 / 0.81e2*_t1533*_t3987 - _t1534*_t3995 - _t1534*_t3997 + _t1537*_t1618 + _t1537*_t3385 - _t1542*_t1556*_t163 + (0.14e2 / 0.9e1)*_t1544*_t1988 + _t1554*_t1989 + _t1556*_t1624 - _t1608*_t559*_t692 - _t1610*_t1872 - _t1611*_t1991 + _t1612*_t1904 + _t1612*_t3397 + _t1613*_t1991 - _t1614*_t3396 + _t1614*_t3399 - _t1616*_t3396 + _t1616*_t3399 + _t1617*_t1904 + _t1617*_t3397 + _t1619*_t3860 - _t1619*_t3861 - _t1623*_t1932 + _t1623*_t3421 + _t1623*_t3422 - _t1623*_t3912 + _t1625*_t3890 - _t1625*_t3892 - _t1625*_t3894 - _t1626*_t1932 + _t1626*_t3421 + _t1626*_t3422 - _t1626*_t3912 - _t1628*_t1932 + _t1628*_t3421 - _t1628*_t3912 + _t1638*_t1934 + _t1638*_t1936 - _t1638*_t3915 - _t1638*_t3916 + _t1638*_t3917 - _t1638*_t724 + _t164*_t4024 + _t165*_t4024 + _t1683*_t3296 + _t1858*_t604*_t692 - _t1861*_t1898*_t2670 - _t1862*_t3375 + _t1865*_t3376 + _t1866*_t3984 + _t1869*_t1985 + _t1869*_t3985 - _t1871*_t3986 + _t1874*_t3987 + _t1876*_t3989 + _t1876*_t3991 + _t1879*_t3987 + _t1884*_t3992 - _t1885*_t3382 + _t1887*_t3993 - _t1889*_t1891*_t420 - _t1892*_t3383 + _t1894*_t420 + _t1895*_t423 - _t1897*_t420 + _t1900*_t676 + _t1902*_t2675 + _t1902*_t2683 + _t1902*_t2700 - _t1903*_t608 + _t1912*_t608 + _t1922*_t2675 + _t1922*_t2683 + _t1922*_t2700 + _t1926*_t441 + _t1930*_t3407 - _t1933*_t3407 + _t1950*_t609 - _t1986*_t3405 + _t1987*_t2937 + _t1987*_t2939 + _t1987*_t3517 + _t1988*_t3392 - _t1988*_t3405 + _t1989*_t2888 + _t1989*_t2889 + _t1990*_t3529 + _t1990*_t3530 + _t1991*_t2946 + _t1991*_t2947 + _t1991*_t426 + _t1991*_t568 - _t213*_t3423 + _t2452*_t4006 + _t2453*_t4006 + _t2454*_t4006 - _t2675*_t3868 - _t2683*_t3868 - _t2700*_t3868 - _t2701*_t696 + _t2891*_t4008 + _t3290*_t441*_t722 + _t331*_t4017 + _t332*_t4012 + _t332*_t4016 + _t332*_t4017 + _t333*_t4012 + _t333*_t4016 + _t333*_t4017 - _t3389*_t725 - _t3391*_t610 - _t3403*_t4003 + _t3410*_t4007 + _t3410*_t4011 - 0.980e3 / 0.81e2*_t3415*_t608 + _t3425*_t4007 + _t3425*_t4011 + _t3990*_t544 - _t3990*_t548 - _t4003*_t4014 + _t4009*_t427 + _t4010*_t951 + _t4010*_t952 + _t4013*_t441 + _t4015*_t951 + _t4015*_t952) + _t112*_t1992 + _t158*_t1951 + _t412*_t735);
  const double d4F_dna_dnb_dgbb2 = _t1981 + _t2075 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_t102*_t4066 + _t1066*_t1965*_t2344 + _t1069*_t1972 + _t1070*_t1972 + _t1082*_t4050 + _t1082*_t4057 + _t1084*_t4050 + _t1084*_t4057 - _t1237*_t1997 + _t1239*_t2001 - _t1243*_t2025 - _t1244*_t636*_t739 + _t1246*_t1955 + _t1246*_t1961 - _t1246*_t3946 - _t1250*_t743 + _t1251*_t3942 - _t1251*_t3943 + _t1251*_t3948 + _t1252*_t4043 + _t1253*_t4043 + _t1255*_t1397*_t760 + _t1255*_t3965 - _t1256*_t743 + _t1257*_t3942 - _t1257*_t3943 + _t1258*_t3940 - _t1258*_t3941 - _t1258*_t3944 + _t1259*_t1955 + _t1259*_t1961 - _t1259*_t3946 - _t1582*_t1586*_t194 + _t1586*_t1666 - _t1652*_t2009 - _t1654*_t1768 - _t1655*_t1764 + _t1655*_t2039 + _t1655*_t3566 + _t1656*_t2049 - _t1656*_t2050 + _t1657*_t4046 - _t1659*_t1768 - _t1660*_t1764 + _t1660*_t2039 + _t1660*_t3566 + _t1661*_t1770 + _t1662*_t3940 - _t1662*_t3941 - _t1662*_t3944 - _t1665*_t1970 - _t1665*_t2063 + _t1665*_t3583 - _t1667*_t1968*_t2344 + _t1667*_t3952 - _t1667*_t3953 - _t1667*_t3954 - _t1668*_t1970 - _t1668*_t2063 + _t1668*_t3583 - _t1669*_t1970 - _t1669*_t2063 + _t1669*_t3583 + _t1677*_t3966 + _t1677*_t3968 - _t1677*_t768 + _t1721*_t2005*_t384 - _t173*_t4045 + _t1742*_t4038 + _t1742*_t4040 - _t1743*_t4038 - _t1743*_t4040 - _t1754*_t599 + _t1757*_t4036 + _t1760*_t4037 + _t1762*_t4037 + _t1770*_t3550 - _t1786*_t3354 + _t1786*_t3360 + _t184*_t4047 + _t195*_t4066 + _t1955*_t2993 + _t1958*_t3010 + _t1958*_t4044 + _t196*_t4066 + _t1960*_t2008 + _t1961*_t2993 - _t1963*_t3587 + _t1964*_t403 + _t1965*_t2590 + _t1965*_t2594 + _t1965*_t3461 + _t1966*_t2049 - _t1966*_t2050 + _t1966*_t3559 - _t1968*_t3553 - _t1971*_t3462 + _t1972*_t3474 + _t1972*_t3475 + _t1979*_t2613 + _t1979*_t647 + _t1979*_t650 + _t1995*_t380*_t739 - _t1998*_t2036*_t2977 - _t1999*_t2974 + _t2002*_t2975 - _t2004*_t4025 + _t2005*_t4027 + _t2008*_t4028 + _t2011*_t4029 + _t2013*_t4030 + _t2013*_t4032 + _t2014*_t4031 - _t2014*_t4035 + _t2016*_t4029 + _t2021*_t4033 - _t2022*_t3547 + _t2024*_t4034 - _t2026*_t2028*_t384 - _t2029*_t2980 + _t2031*_t384 + _t2032*_t386 - _t2034*_t384 - _t2035*_t386 + _t2037*_t673 - _t2043*_t599 + _t2044*_t3552 + _t2044*_t3556 + _t2073*_t389 + _t228*_t3464 - _t228*_t3585 + _t2337*_t4048 + _t2338*_t4048 + _t2339*_t4048 + _t257*_t4056 + _t258*_t4053 + _t258*_t4055 + _t258*_t4056 + _t259*_t4053 + _t259*_t4055 + _t259*_t4056 - _t2597*_t4041*_t776 + _t2802*_t4043 + _t2804*_t4049 + _t2988*_t390*_t745 - _t2993*_t3946 + _t2994*_t763 - _t3010*_t3945 - _t3010*_t3947 + _t3013*_t763 + (0.14e2 / 0.9e1)*_t3476*_t3589 + (0.245e3 / 0.27e2)*_t3478*_t659 + (0.14e2 / 0.9e1)*_t3485*_t3574 - _t3558*_t600 + _t3561*_t4039 + (0.1960e4 / 0.81e2)*_t3564*_t600 - _t3565*_t600 + _t3568*_t3584 + _t3571*_t767 + (0.245e3 / 0.27e2)*_t3575*_t600 + _t3579*_t767 + _t3584*_t658*_t833 + _t3586*_t767 - _t3588*_t770 + _t390*_t4051 - _t3945*_t4044 - _t3947*_t4044 - _t4041*_t4042 + _t4052*_t828 + _t4052*_t829 + _t4054*_t828 + _t4054*_t829) + _t169*_t1980 + _t2074*_t87 + _t378*_t777);
  const double d4F_dnb2_dgaa2 = 0.2e1*_t1993 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(-_hc7[2]*_t1684*_t3909 + _t1154*_t4067 + _t1154*_t4072 + _t1154*_t4074 + _t1156*_t4067 + _t1156*_t4072 + _t1156*_t4074 + _t1200*_t1923 - _t1200*_t3867 - _t1200*_t3869 + _t1200*_t4001 + _t1200*_t4005 - _t1201*_t4002 + _t1201*_t4004 + _t1203*_t1902 + _t1203*_t1922 - _t1203*_t3868 + _t1206*_t734 + _t1208*_t1923 - _t1208*_t3867 - _t1208*_t3869 + _t1208*_t4005 - _t1209*_t4002 + _t1209*_t4004 + _t1210*_t3860 - _t1210*_t3861 + _t147*_t4075 + 0.4e1*_t1624*_t608 + _t164*_t4075 + _t165*_t4075 + _t1680*_t3860 - _t1680*_t3861 - _t1680*_t3866 + _t1682*_t3890 - _t1682*_t3892 - _t1682*_t3894 + _t1684*_t3902 + _t1684*_t3905 - _t1684*_t3906 - _t1684*_t3907 + _t1688*_t1934 + _t1688*_t1936 - _t1688*_t3915 - _t1688*_t3916 + _t1688*_t3917 - _t1688*_t724 - _t1689*_t1931 - _t1689*_t1932 + _t1689*_t3421 + _t1902*_t2885 + _t1922*_t2885 + _t1926*_t457 - _t1933*_t3518 - _t1933*_t3531 + _t1991*_t2908 + _t2453*_t4068 + _t2454*_t4068 - _t2885*_t3868 + _t2891*_t4067 + _t2900*_t4070 + _t2901*_t4070 + _t332*_t4073 + _t333*_t4073 - _t3512*_t696 + _t3514*_t699 + _t3516*_t722 - _t3521*_t696 + _t3522*_t699 - _t3524*_t4003 + _t3525*_t717 + _t3528*_t722 + _t3533*_t734 + _t4013*_t457 + _t4069*_t951 + _t4069*_t952 + _t4071*_t951 + _t4071*_t952) + _t1992*_t449 + _t448*_t735);
  const double d4F_dnb2_dgbb2 = 0.2e1*_t2075 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_hc14[2]*_t2809*_t4145 + _hc15[2]*_t2816*_t4145 + _hc17[2]*_t4129*_t4130 + _hc18[0]*_t1697*_t3111*_t3794 + _hc18[0]*_t2030*_t3669 + _hc18[2]*_t1739*_t4076 - _hc18[3]*_t1347*_t4076 + _hc20[9]*_t1998*_t512*_t616 + _t102*_t4160 + _t1082*_t4126 + _t1082*_t4151 + _t1082*_t4152 + _t1084*_t4126 + _t1084*_t4151 + _t1084*_t4152 - _t1241*_t2048 - _t1241*_t4115 + _t1247*_t776 + _t1252*_t2065 + _t1253*_t2065 + _t1254*_t2065 + _t1262*_t2073 - 0.3430e4 / 0.243e3*_t1331*_t4088 + (0.3920e4 / 0.81e2)*_t1331*_t4135 + (0.4655e4 / 0.486e3)*_t1337*_t4085 - 0.38e2 / 0.9e1*_t1342*_t4085 - _t1369*_t1998*_t3671 + _t1370*_t4091 - 0.4480e4 / 0.27e2*_t1373*_t4108 + (0.2450e4 / 0.81e2)*_t1390*_t4103 + (0.4e1 / 0.3e1)*_t1392*_t1996 + 0.40e2*_t1397*_t4103 + _t1406*_t1958 - _t1406*_t3945 - _t1406*_t3947 - _t1407*_t743 + _t1408*_t3942 - _t1410*_t3944 - _t1421*_t743 + _t1422*_t3942 - _t1423*_t3944 + _t1442*_t2000 - 0.4e1*_t1582*_t3715 + _t1647*_t4117 - _t1649*_t4117 - _t1653*_t1779*_t632 + 0.4e1*_t1666*_t658 - 0.19600e5 / 0.81e2*_t1698*_t645 - 0.560e3 / 0.27e2*_t1699*_t643 + (0.2800e4 / 0.27e2)*_t1703*_t643 + (0.1960e4 / 0.243e3)*_t1708*_t3659 - 0.32e2 / 0.9e1*_t1708*_t3660 + 0.32e2*_t1708*_t4110 - 0.56e2 / 0.9e1*_t1711*_t1749 - 0.13720e5 / 0.243e3*_t1711*_t3661 - 0.784e3 / 0.81e2*_t1711*_t4105 + (0.3430e4 / 0.243e3)*_t1711*_t639 - _t1714*_t3795 - 0.7840e4 / 0.81e2*_t1715*_t3662 - 0.728e3 / 0.81e2*_t1716*_t4090 + _t1720*_t4132 - 0.448e3 / 0.81e2*_t1721*_t4108 - _t1722*_t4077 + 0.38e2*_t1726*_t4085 - 0.128e3 / 0.3e1*_t1730*_t640 + _t1732*_t3794*_t751 - _t1735*_t4077 + (0.3640e4 / 0.81e2)*_t1737*_t4090 - _t1739*_t1766*_t658 - _t1739*_t4132 + (0.14e2 / 0.9e1)*_t1740*_t2096 + _t1742*_t4120 - _t1743*_t4120 - 0.40e2 / 0.3e1*_t1746*_t467 + _t1751*_t2054 + _t1751*_t2251 + _t1752*_t2054 + _t1752*_t2251 - _t1753*_t1779 - 0.980e3 / 0.81e2*_t1771*_t2003 + _t1773*_t1953 - _t1773*_t1954 + _t1776*_t3952 - _t1776*_t3953 - _t1777*_t635 - _t1778*_t4133 + _t178*_t4118*_t623 - _t1781*_t4133 + _t1782*_t3673 + _t1782*_t3693 + _t1783*_t4139 - _t1783*_t4141 + _t1784*_t4147 + _t1787*_t3957 + _t1787*_t3959 + _t1788*_t1953 - _t1788*_t1954 - _t1789*_t1967 - _t1789*_t1970 - _t1789*_t2063 + _t1789*_t3583 + _t1799*_t3966 + _t1799*_t3968 - _t1799*_t768 - 0.93100e5 / 0.81e2*_t182*_t4092 + (0.17150e5 / 0.243e3)*_t182*_t4093 - _t187*_t2057*_t739 + _t189*(-_t3741*_t740 + _t3823*_t4084) + _t195*_t4160 + _t1955*_t3123 + _t1955*_t3141 + _t1955*_t3169 + _t1958*_t3168 + _t196*_t4160 + _t1961*_t3123 + _t1961*_t3141 + _t1961*_t3169 - _t1963*_t3728 + _t1964*_t531 - _t1968*_t3711 - 0.1715e4 / 0.486e3*_t1994*_t486 - 0.245e3 / 0.81e2*_t1996*_t2056 - 0.4e1*_t1996*_t2060 - 0.245e3 / 0.81e2*_t1998*_t3130 + (0.4e1 / 0.3e1)*_t1998*_t3135 + _t1998*_t3142*_t3682 - 0.4900e4 / 0.27e2*_t1998*_t3153 - 0.12e2*_t1998*_t3689 + (0.980e3 / 0.27e2)*_t1998*_t4119 + (0.980e3 / 0.81e2)*_t1998*_t4122 + 0.16e2*_t1998*_t4123 - 0.112e3 / 0.81e2*_t2006*_t3795 + (0.560e3 / 0.81e2)*_t2006*_t3797 - 0.196e3 / 0.81e2*_t2007*_t4085 - _t2012*_t4089 - 0.532e3 / 0.81e2*_t2019*_t4085 - 0.9310e4 / 0.243e3*_t2020*_t4085 - 0.152e3 / 0.3e1*_t2023*_t4085 + (0.2240e4 / 0.27e2)*_t2026*_t4108 + (0.2660e4 / 0.27e2)*_t2027*_t4085 + (0.14e2 / 0.9e1)*_t2037*_t648 - _t2045*_t2780 + _t2046*_t488 - _t2047*_t2779 + _t2047*_t2784 - _t2047*_t2786 + _t2048*_t493 + _t2051*_t2796 + _t2052*_t488 - _t2053*_t2779 + _t2053*_t2784 - _t2053*_t2786 - _t2055*_t497 + _t2061*_t2792 + _t2061*_t2795 + _t2061*_t3572 + _t2061*_t3573 + _t2062*_t4128*_t498 + _t2062*_t4139 - _t2062*_t4141 + _t2065*_t2802 + _t2073*_t2823 + _t2073*_t2826 - _t2217*_t4089 + _t2232*_t4091 + (0.14e2 / 0.9e1)*_t2240*_t3160 - 0.784e3 / 0.81e2*_t2242*_t3668 - _t2259*_t496 - _t2261*_t497 - _t2263*_t496 + _t2338*_t4127 + _t2339*_t4127 + _t2348*_t3589*_t658 + _t258*_t4150 + _t259*_t4150 - _t2780*_t4114 - _t2783*_t4107 - _t2797*_t4114 + _t2804*_t4124 - _t2807*_t4144 + _t2811*_t3701*_t642 + _t2813*_t4145 + _t2815*_t4145 - _t2983*_t642*_t769 + (0.490e3 / 0.243e3)*_t3084*_t3794 - 0.8e1 / 0.9e1*_t3087*_t3794 - 0.112e3 / 0.81e2*_t3093*_t4080 - 0.1960e4 / 0.243e3*_t3093*_t4081 + (0.32e2 / 0.3e1)*_t3095*_t4082 + (0.160e3 / 0.3e1)*_t3098*_t4082 + 0.8e1*_t3101*_t4082 + (0.39200e5 / 0.81e2)*_t3103*_t4076 + (0.2240e4 / 0.81e2)*_t3106*_t4080 + (0.39200e5 / 0.243e3)*_t3106*_t4081 + (0.7840e4 / 0.27e2)*_t3108*_t4080 + (0.137200e6 / 0.81e2)*_t3108*_t4081 + (0.560e3 / 0.27e2)*_t3111*_t4080 - 0.2240e4 / 0.9e1*_t3113*_t4080 - 0.39200e5 / 0.27e2*_t3114*_t4076 - _t3121*_t758 + _t3132*_t745 - _t3134*_t747 - _t3141*_t3946 + _t3143*_t763 + _t3147*_t760 - _t3160*_t476*_t753 + (0.70e2 / 0.9e1)*_t3160*_t761 + _t3166*_t745 - _t3167*_t747 - _t3168*_t3945 - _t3168*_t3947 - _t3169*_t3946 + _t3170*_t760 + _t3171*_t763 + _t3451*_t4118 - _t3462*_t4143 - 0.980e3 / 0.81e2*_t3557*_t659 + _t3569*_t764 + (0.490e3 / 0.27e2)*_t3575*_t659 + _t3580*_t776 + _t3645*_t4095 - _t3646*_t769 - 0.7840e4 / 0.81e2*_t3663*_t3686 + _t3665*_t4111 + _t3666*_t4095 - 0.9800e4 / 0.81e2*_t3670*_t645 + _t3673*_t4125 + (0.49000e5 / 0.81e2)*_t3675*_t645 + _t3684*_t4094 + _t3684*_t4113 + _t3684*_t4131 + _t3684*_t4136 + _t3693*_t4125 - _t3696*_t4094 - _t3696*_t4113 - _t3696*_t4131 - _t3696*_t4136 - 0.56e2 / 0.9e1*_t3702*_t637 + _t3704*_t4095 + _t3705*_t4137 + _t3707*_t4095 + _t3709*_t767 + _t3710*_t4137 - _t3712*_t770 - _t3715*_t3962 - _t3715*_t3964 + _t3722*_t767 + _t3727*_t767 - _t3729*_t770 - 0.64e2*_t3795*_t483 - _t4078*_t4079 - _t4078*_t4083 - _t4079*_t4109 - _t4083*_t4109 + (0.1715e4 / 0.486e3)*_t4084*_t466 - 0.14e2 / 0.9e1*_t4084*_t470 + (0.14e2 / 0.3e1)*_t4084*_t484 + (0.3430e4 / 0.243e3)*_t4086*_t634 + (0.196e3 / 0.81e2)*_t4086*_t748 - _t4087*_t477 - _t4087*_t752 - 0.6860e4 / 0.243e3*_t4088*_t474 - 0.5320e4 / 0.27e2*_t4092*_t73 + (0.980e3 / 0.81e2)*_t4093*_t73 - _t4096*_t501 - _t4096*_t513 + _t4097*_t622 - _t4097*_t626 + _t4098*_t4099 - _t4098*_t4100 + _t4099*_t4121 - _t4100*_t4121 + _t4101*_t501 + _t4101*_t513 + _t4102*_t503 + _t4104*_t469 - 0.448e3 / 0.81e2*_t4106*_t476 + (0.2240e4 / 0.81e2)*_t4106*_t491 + _t4107*_t494 + _t4111*_t4112 + _t4115*_t493 + _t4116*_t494 + _t4117*_t617 - _t4118*_t628 + _t4128*_t4134 + _t4129*_t4135 - _t4138*_t508 + _t4142*_t828 + _t4142*_t829 - _t4146*_t508 + _t4148*_t518 + _t4149*_t828 + _t4149*_t829 + _t507*_t630*_t739) + _t2074*_t465 + _t464*_t777);
  const double d4F_dna2_dgaa_dta = 0.2e1*_t2083 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(_t149*_t4165 - _t1491*_t4161 + _t1502*_t4161 - _t1504*_t4161 + _t1545*_t3776 - _t1552*_t3775 + _t1552*_t3777 + _t1557*_t3780 + _t1559*_t3778 + _t1577*_t1827 + _t1803*_t564 - 0.1400e4 / 0.81e2*_t1806 + (0.7000e4 / 0.81e2)*_t1808 - 0.56e2 / 0.3e1*_t1861*_t779 - _t1928*_t3775 + _t1928*_t3777 - _t2090*_t3764 - _t2090*_t3765 - _t3772*_t4162 + _t3773*_t4163 - _t3774*_t564 - _t3865*_t4164 + _t4166*_t4167) + _t2082*_t289 + _t288*_t783);
  const double d4F_dna2_dgbb_dtb = 0.2e1*_t2088 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(-_t1076*_t4168 - _t1580*_t4168 + _t1585*_t3767 + _t1587*_t3784 + _t1594*_t3770 + _t1596*_t3783) + _t2087*_t255 + _t254*_t789);
  const double d4F_dna_dnb_dgaa_dta = _t2083 + _t2092 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(_t1623*_t3778 + _t1625*_t3776 + _t1626*_t3778 + _t1628*_t3778 + _t1638*_t1827 + _t1826*_t1986 + _t1826*_t1988 - _t1988*_t3785 + _t2078*_t2080*_t2089 - _t3403*_t4170 - _t3786*_t608 - _t4014*_t4170 + _t4169*_t544 - _t4169*_t548) + _t112*_t2091 + _t158*_t2082 + _t412*_t783);
  const double d4F_dna_dnb_dgbb_dtb = _t2088 + _t2099 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(-_t1258*_t4168 + _t1656*_t1832 - _t1656*_t3782 - _t1662*_t4168 + _t1665*_t3783 + _t1667*_t3767 + _t1668*_t3783 + _t1669*_t3783 + _t1677*_t3770 + _t1832*_t1966 - _t1966*_t3782 + _t2084*_t2085*_t2095 + _t4031*_t4171 - _t4035*_t4171) + _t169*_t2087 + _t2098*_t87 + _t378*_t789);
  const double d4F_dnb2_dgaa_dta = 0.2e1*_t2092 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(-_t1680*_t2090*_t667 + _t1682*_t3776 + _t1684*_t3780 + _t1688*_t1827 + _t1689*_t3778 - _t3524*_t4170) + _t2091*_t449 + _t448*_t783);
  const double d4F_dnb2_dgbb_dtb = 0.2e1*_t2099 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(-_t1410*_t4168 - _t1423*_t4168 - _t1722*_t4172 + _t1733*_t4172 - _t1735*_t4172 + _t1742*_t4174 - _t1743*_t4174 + _t1776*_t3767 - _t1783*_t3791 + _t1783*_t3792 + _t1787*_t3784 + _t1789*_t3783 + _t1799*_t3770 + _t1841*_t642 - 0.1400e4 / 0.81e2*_t1844 + (0.7000e4 / 0.81e2)*_t1846 - 0.56e2 / 0.3e1*_t1998*_t785 - _t2062*_t3791 + _t2062*_t3792 + _t2085*_t2097*_t4175 - _t3788*_t4173 + _t3789*_t4173 - _t3790*_t642) + _t2098*_t465 + _t464*_t789);
  const double d4F_dna2_dta2 = 0;
  const double d4F_dna2_dtb2 = 0;
  const double d4F_dna_dnb_dta2 = 0;
  const double d4F_dna_dnb_dtb2 = 0;
  const double d4F_dnb2_dta2 = 0;
  const double d4F_dnb2_dtb2 = 0;
  const double d4F_dna_dgaa3 = _t2192 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(_hc0[1]*_t2149*_t3276 + _hc20[9]*_t1861*_t2281 + _hc21[5]*_t1859*_t2281 + _hc21[5]*_t2116*_t4166 + _t119*_t4176 - _t1199*_t4205 + _t1204*_t4205 + _t133*(-0.1e1 / 0.2e1*_hc21[5]*_t4176 + _t4177*_t4192) + _t146*_t4219 + _t147*_t4265 - _t1470*_t2427*_t4178 - _t1490*_t2128*_t965 + (0.14e2 / 0.9e1)*_t1490*_t4185 - 0.245e3 / 0.54e2*_t1515*_t1859 + _t1516*_t1888 - 0.6e1*_t1519*_t1859 + (0.4900e4 / 0.9e1)*_t1520*_t1893 - 0.2450e4 / 0.27e2*_t1533*_t4198 - _t1538*_t2118 + _t1547*_t4226 - _t1547*_t4227 + _t1547*_t4233 + _t1548*_t4225 - _t1550*_t4227 + _t1550*_t4233 - _t1552*_t4228 - _t1611*_t2190 + _t1613*_t2190 + _t164*_t4265 + _t165*_t4265 - _t1814*_t2103 + (0.28e2 / 0.9e1)*_t1859*_t2158 - _t1861*_t1889*_t4207 - 0.245e3 / 0.54e2*_t1861*_t3835 + 0.2e1*_t1861*_t3836 - 0.18e2*_t1861*_t3840 + 0.24e2*_t1861*_t4204 - 0.490e3 / 0.27e2*_t1870*_t1908 - 0.2e1*_t1870*_t2148 - _t1870*_t4197*_t667 + (0.245e3 / 0.54e2)*_t1870*_t721 + _t1876*_t4203 + _t1881*_t4184 + (0.280e3 / 0.3e1)*_t1893*_t565 - 0.140e3 / 0.9e1*_t1896*_t565 - _t1898*_t4184 + _t1900*_t213*_t2703 - _t1901*_t2117 - _t1909*_t3259 + _t1909*_t4210 + _t1910*_t3241 - _t1910*_t3249 + _t1910*_t4206 + _t1911*_t3226 + _t1914*_t3241 - _t1914*_t3249 + _t1914*_t4206 - _t1915*_t3259 + _t1915*_t4210 - _t1918*_t2109 - _t1919*_t2112 - _t1925*_t2131 + _t1926*_t3282 + _t1927*_t4234 - _t1927*_t4235 - _t1927*_t4237 - _t1928*_t4228 - _t1938*_t2166 + _t1938*_t3611 + _t1938*_t3612 - _t1938*_t3613 - _t1938*_t3614 - _t1939*_t4241 - _t1939*_t4242 - _t1950*_t2176 + _t1950*_t2180 + _t1950*_t4248 + _t1950*_t4249 - _t1950*_t4250 - _t1950*_t4251 - _t206*_t4176 - 0.28e2 / 0.3e1*_t207*_t3845 + _t209*_t4180 + _t2107*_t572 + _t2111*_t3849 + _t2113*_t956 - _t2114*_t2462 - _t2115*_t3850*_t667 - _t2117*_t2463 + _t2120*_t4216 - _t2121*_t3855 - _t2121*_t3856 - _t2123*_t3759 + _t2124*_t938 + _t2124*_t959 + _t2125*_t4216 + _t2129*_t3256 - _t2130*_t3859 + _t2133*_t3262 + _t2133*_t3264 - _t2135*_t327 - _t2135*_t340 - _t2136*_t965 + _t2137*_t3762 - _t2139*_t327 - _t2139*_t340 + _t2141*_t2937 + _t2141*_t2939 - _t2146*_t3275 - _t2146*_t3887 + _t2153*_t3216 + _t2153*_t3230 + _t2153*_t3272 + _t2153*_t3274 + _t2154*_t3889 + _t2154*_t3893 - _t2156*_t4229 - _t2156*_t4236 - _t2157*_t3214 - _t2159*_t4229 - _t2159*_t4236 + _t2162*_t322*_t3244 + _t2162*_t3267 - _t2162*_t4212 + _t2167*_t3216 + _t2167*_t3230 + _t2167*_t3272 + _t2167*_t3274 + _t2168*_t3889 + _t2168*_t3893 - _t2169*_t3832 - _t2177*_t4212 + _t2181*_t2706 + _t2181*_t2707 + _t2181*_t2709 + _t2181*_t2942 + _t2190*_t2946 + _t2190*_t2947 + _t2190*_t426 + _t2190*_t568 - 0.245e3 / 0.324e3*_t2405*_t4178 + (0.1e1 / 0.3e1)*_t2408*_t4178 + _t2411*_t4182 + (0.14e2 / 0.27e2)*_t2414*_t4186 + (0.245e3 / 0.81e2)*_t2414*_t4187 - 0.4e1*_t2417*_t4178 - 0.20e2*_t2420*_t4178 - 0.4900e4 / 0.27e2*_t2424*_t4189 - 0.280e3 / 0.27e2*_t2427*_t4186 - 0.980e3 / 0.9e1*_t2429*_t4186 - 0.17150e5 / 0.27e2*_t2429*_t4187 - 0.70e2 / 0.9e1*_t2432*_t4186 - 0.1225e4 / 0.27e2*_t2432*_t4187 + (0.280e3 / 0.3e1)*_t2434*_t4186 + (0.4900e4 / 0.9e1)*_t2435*_t4189 + _t2453*_t4220 + _t2454*_t4220 + _t2703*_t560*_t734 + _t2712*_t4238 + _t2712*_t4245 + _t2713*_t4238 + _t2713*_t4245 + (0.245e3 / 0.108e3)*_t290*_t4177 - _t294*_t4177 - 0.490e3 / 0.27e2*_t298*_t4181 + (0.980e3 / 0.27e2)*_t298*_t4198 + (0.14e2 / 0.9e1)*_t300*_t4183 - _t301*_t4179 + 0.3e1*_t308*_t4177 + _t3198*_t4182 - 0.70e2 / 0.3e1*_t3203*_t4178 + (0.9800e4 / 0.27e2)*_t3205*_t4178 + 0.24e2*_t3208*_t4178 + _t3223*_t4196 + _t3223*_t4201 - _t3224*_t4196 - _t3224*_t4201 + _t3226*_t3847 - _t3230*_t4211 - _t3239*_t717 + _t3244*_t4213 + _t3246*_t4195 + _t3246*_t4214 + _t3247*_t4213 + _t3248*_t4195 + _t3248*_t4214 - _t3257*_t4213 - _t3258*_t4195 - _t3258*_t4214 - _t327*_t4193 + _t327*_t4194 - _t3272*_t4211 - _t3274*_t4211 - _t3277*_t4218 - _t3285*_t734 + _t3294*_t3891 - _t3295*_t3891 + _t3298*_t734 + _t332*_t4247 + _t333*_t4247 - _t340*_t4193 + _t340*_t4194 - _t3842*_t4208 - _t3843*_t4208 + _t3858*_t4197 - _t3898*_t4244 + _t3899*_t4239 + 0.3e1*_t4009*_t588 + (0.14e2 / 0.9e1)*_t4176*_t705 + _t4177*_t4190*_t65 + (0.1225e4 / 0.27e2)*_t4177*_t4191 - 0.3e1*_t4178*_t4188 - _t4179*_t703 - 0.245e3 / 0.27e2*_t4181*_t890 - _t4183*_t4190 + (0.140e3 / 0.3e1)*_t4185*_t932 + (0.490e3 / 0.27e2)*_t4198*_t890 + _t4199*_t4200 + _t4199*_t4202 + _t4209*_t421 + _t4215*_t569 - _t4216*_t4217 + _t4221*_t4222 + _t4221*_t4230 - _t4222*_t4223 - _t4223*_t4230 + _t4231*_t587 + _t4240*_t587 + _t4246*_t989 + _t4246*_t993 + _t4252*_t989 + _t4252*_t993) + _t112*_t2191);
  const double d4F_dna_dgbb3 = _t2274 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_t101*_t4281 + _t102*_t4313 - _t1237*_t2200 + _t1239*_t2204 - _t1243*_t2222 - _t1244*_t2203 - _t1652*_t2209 - _t1654*_t2237 + _t1655*_t4274 - _t1655*_t4275 + _t1655*_t4280 - _t1656*_t4278 - _t1659*_t2237 + _t1660*_t4274 - _t1660*_t4275 + _t1660*_t4280 + _t1661*_t2256 + _t195*_t4313 + _t196*_t4313 + _t1960*_t2213 + _t1964*_t3347 - _t1965*_t4290 + _t1971*_t2597*_t4294 + _t1971*_t4293 - _t1972*_t2255 - _t1972*_t3355 - _t1972*_t3356 - _t1979*_t2262 + _t1979*_t2264 + _t1979*_t4303 + _t2198*_t380 + _t2202*_t2974 - _t2205*_t2975 - _t2206*_t4025 - _t2207*_t4027 + _t2208*_t4028 + _t2211*_t4268 - _t2212*_t4030 - _t2212*_t4032 - _t2215*_t3543 + _t2216*_t4268 - _t2219*_t4033 + _t2220*_t3547 - _t2221*_t4034 + _t2224*_t2977*_t491 + _t2224*_t2980 - _t2226*_t384 - _t2227*_t386 - _t2229*_t384 + _t2230*_t3548 - _t2231*_t386 + _t2235*_t4272 + _t2235*_t4283 - _t2236*_t4272 - _t2236*_t4283 + _t2238*_t3554 + _t2240*_t4276 + _t2245*_t3552 - _t2247*_t4279 - _t2248*_t4276 - _t2249*_t4279 + _t2254*_t4042*_t833 + _t2254*_t4045 + _t2256*_t3550 + _t2257*_t3552 + _t2257*_t3556 - _t2260*_t4047 + _t2272*_t389 + _t2338*_t4282 + _t2339*_t4282 - _t2345*_t4291 - _t2347*_t4291 + _t258*_t4305 + _t259*_t4305 + _t3348*_t4292 + _t3348*_t4302 + _t3350*_t4292 + _t3350*_t4302 + _t3352*_t4300 + _t3353*_t4300 + _t3357*_t776 + _t3476*_t4273 - _t3555*_t4287 - _t384*_t4269 + _t384*_t4270 - _t4043*_t4295 - _t4043*_t4297 - _t4043*_t4299 - _t4046*_t4304 + 0.3e1*_t4051*_t600 - _t4266*_t591 + _t4267*_t591 + _t4284*_t832 + _t4284*_t836 - _t4286*_t600 - _t4288*_t832 - _t4288*_t836 + _t4289*_t833 + _t4301*_t832 + _t4301*_t836 + _t4306*_t832 + _t4306*_t836) + _t2273*_t87);
  const double d4F_dnb_dgaa3 = _t2192 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(_hc5[2]*_t1989*_t4239 - _hc7[2]*_t1989*_t4244 - _t1121*_t2109 + _t1122*_t2113 - _t1126*_t2131 + _t147*_t4327 - _t1608*_t2112 - _t1610*_t2118 + _t1612*_t4226 - _t1612*_t4227 - _t1616*_t2146*_t335 + _t1616*_t4225 + _t1617*_t4226 - _t1617*_t4227 + _t1617*_t4233 + _t1618*_t2153 + _t1618*_t2167 - _t1618*_t4211 + _t163*_t4219 + _t164*_t4327 + _t165*_t4327 + _t1926*_t3609 + _t1985*_t2124 - _t1986*_t4228 + _t1987*_t4234 - _t1987*_t4235 - _t1987*_t4237 - _t1988*_t4228 - _t1989*_t4241 - _t1989*_t4242 - _t1990*_t2166 + _t1990*_t3611 + _t1990*_t3612 - _t1990*_t3613 - _t1991*_t2176 + _t1991*_t2180 + _t1991*_t4248 + _t1991*_t4249 - _t1991*_t4250 - _t1991*_t4251 - _t2102*_t2108*_t603 + _t2107*_t604 + _t2111*_t3375 - _t2114*_t3376 - _t2115*_t3984 + _t2116*_t3985 - _t2117*_t3986 + _t2120*_t4314 - _t2121*_t3989 - _t2121*_t3991 - _t2123*_t3378 + _t2125*_t4314 - _t2128*_t3992 + _t2129*_t3382 - _t2130*_t3993 + _t2133*_t2670*_t315 + _t2133*_t3383 - _t2135*_t420 - _t2136*_t423 + _t2137*_t3384 - _t2139*_t420 - _t2146*_t3388 + _t2153*_t3385 + _t2154*_t4316 + _t2154*_t4320 - _t2156*_t4317 - _t2156*_t4321 - _t2159*_t4317 - _t2159*_t4321 + _t2167*_t3385 + _t2168*_t4316 + _t2168*_t4320 + _t2190*_t609 + _t2453*_t4318 + _t2454*_t4318 + _t2712*_t4322 + _t2712*_t4324 + _t2713*_t4322 + _t2713*_t4324 + _t3294*_t3999 - _t3295*_t3999 - _t3295*_t4000 + _t332*_t4325 + _t333*_t4325 - _t3385*_t4211 + _t3387*_t4232 + _t3615*_t734 + _t3618*_t734 - _t4193*_t420 + _t4194*_t420 + _t4215*_t603 - _t4217*_t4314 + _t4221*_t4315 + _t4221*_t4319 - _t4223*_t4315 - _t4223*_t4319 + _t4231*_t608 + _t4240*_t608 + _t4323*_t989 + _t4323*_t993 + _t4326*_t989 + _t4326*_t993) + _t158*_t2191);
  const double d4F_dnb_dgbb3 = _t2274 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_hc15[0]*_t2240*_t3699 - 0.1225e4 / 0.36e2*_hc17[1]*_hc18[0]*_t1765*_t2199 - _hc17[2]*_t4287*_t659 + _t102*_t4387 + _t1066*_t4360 - 0.245e3 / 0.27e2*_t1331*_t4333 + (0.490e3 / 0.27e2)*_t1331*_t4350 + (0.140e3 / 0.3e1)*_t1373*_t4337 + _t1379*_t2213 + _t1392*_t2204 + _t1395*_t2213 - _t1402*_t2227 + _t1657*_t4370 - _t1701*_t3106*_t4330 - _t1716*_t3699*_t744 + _t1721*_t4347*_t643 - _t173*_t4357 - _t173*_t4369 - 0.245e3 / 0.54e2*_t1745*_t1996 + _t1746*_t2025 - 0.6e1*_t1748*_t1996 - 0.2e1*_t1749*_t2003 - _t1750*_t1996*_t2036 + (0.4900e4 / 0.9e1)*_t1750*_t2030 + _t176*_t4328 - _t1771*_t2209 - _t1777*_t2237 + _t1778*_t4274 - _t1778*_t4275 + _t1778*_t4280 + _t1781*_t4274 - _t1781*_t4275 - _t1783*_t4278 + _t184*_t4371 + _t189*(-0.1e1 / 0.2e1*_hc22[5]*_t4328 + _t4192*_t4329) + _t194*_t4281 + _t195*_t4387 + _t196*_t4387 + _t1964*_t3713 - _t1998*_t2026*_t4358 - 0.245e3 / 0.54e2*_t1998*_t3659 + 0.2e1*_t1998*_t3660 - 0.18e2*_t1998*_t4110 + 0.24e2*_t1998*_t4356 - 0.490e3 / 0.27e2*_t2003*_t3661 - 0.28e2 / 0.9e1*_t2003*_t4105 + (0.245e3 / 0.54e2)*_t2003*_t639 + _t2013*_t4355 + _t2018*_t4336 + (0.280e3 / 0.3e1)*_t2030*_t643 - 0.140e3 / 0.9e1*_t2033*_t643 - _t2036*_t4336 + (0.7e1 / 0.3e1)*_t2037*_t2096 - _t2038*_t2206 - _t2045*_t3672 + _t2045*_t3679 - _t2046*_t3692 + _t2047*_t3674 - _t2047*_t3683 + _t2047*_t3694 + _t2048*_t3656 - _t2052*_t3692 + _t2053*_t3674 - _t2053*_t3683 + _t2053*_t3694 + _t2054*_t4361 - _t2054*_t4364 - _t2056*_t2200 - _t2057*_t2203 + _t2058*_t2208*_t683 - _t2060*_t2222 - _t2061*_t4290 - _t2064*_t2237 - _t2065*_t2255 - _t2065*_t3355 - _t2065*_t3356 + _t2066*_t4293 - _t2073*_t2262 + _t2073*_t2264 + _t2073*_t4303 + _t2198*_t507 + _t2202*_t3130 - _t2205*_t3135 - _t2206*_t3136 - _t2207*_t4026*_t512 + _t2211*_t4367 - _t2212*_t3142*_t476 - _t2212*_t4119 - _t2215*_t476*_t512 + _t2216*_t4367 - _t2219*_t4122 - _t222*_t4328 + _t2220*_t3689 - _t2221*_t4123 + _t2224*_t3152 + _t2224*_t3153 - _t2226*_t501 - _t2226*_t513 - _t2229*_t501 - _t2229*_t513 + _t2230*_t491*_t512 + _t2233*_t2590 + _t2233*_t2594 + _t2233*_t3461 + _t2235*_t4373 + _t2235*_t4376 - _t2236*_t4373 - _t2236*_t4376 + _t2238*_t2988*_t659 + _t2243*_t4349 + _t2245*_t3710 - _t2247*_t4377 - _t2249*_t4377 + _t225*_t4332 + _t2250*_t3708 + _t2251*_t3677*_t498 + _t2251*_t4361 - _t2251*_t4364 + _t2254*_t4138 + _t2254*_t4146 + _t2256*_t3645 + _t2256*_t3666 + _t2256*_t3704 + _t2256*_t3707 + _t2257*_t3705 + _t2257*_t3710 - _t2258*_t4102 - _t2260*_t4148 - _t2265*_t2598 + _t2272*_t2613 + _t2272*_t647 + _t2272*_t650 + _t2338*_t4372 + _t2339*_t4372 - _t2345*_t4378 - _t2347*_t4378 + _t258*_t4382 + _t259*_t4382 + _t2602*_t4368 + _t2603*_t4368 + _t3015*_t4368 + _t3016*_t4368 - 0.245e3 / 0.324e3*_t3084*_t4330 + (0.1e1 / 0.3e1)*_t3087*_t4330 + _t3090*_t4334 + (0.14e2 / 0.27e2)*_t3093*_t4339 + (0.245e3 / 0.81e2)*_t3093*_t4340 - 0.4e1*_t3096*_t4330 - 0.20e2*_t3099*_t4330 - 0.4900e4 / 0.27e2*_t3103*_t4342 - 0.280e3 / 0.27e2*_t3106*_t4339 - 0.980e3 / 0.9e1*_t3108*_t4339 - 0.17150e5 / 0.27e2*_t3108*_t4340 - 0.70e2 / 0.9e1*_t3111*_t4339 - 0.1225e4 / 0.27e2*_t3111*_t4340 + (0.280e3 / 0.3e1)*_t3113*_t4339 + (0.4900e4 / 0.9e1)*_t3114*_t4342 + _t3348*_t4379 + _t3348*_t4380 + _t3350*_t4379 + _t3350*_t4380 + _t3352*_t4143 + _t3353*_t4143 + _t3574*_t4273 + _t3629*_t4334 - 0.70e2 / 0.3e1*_t3634*_t4330 + (0.9800e4 / 0.27e2)*_t3636*_t4330 + 0.24e2*_t3639*_t4330 + _t3653*_t4345 + _t3653*_t4353 - _t3654*_t4345 - _t3654*_t4353 + _t3656*_t4115 + _t3658*_t4349 - _t3665*_t4359 + _t3666*_t4362 - _t3666*_t4363 + _t3677*_t4365 + _t3678*_t4366 + _t3680*_t4365 + _t3682*_t4346 - _t3690*_t4365 - _t3691*_t4346 + _t3698*_t4107 + _t3698*_t4116 + _t3707*_t4362 - _t3707*_t4363 - _t3716*_t776 + _t3720*_t4366 - _t3721*_t776 + _t3723*_t776 + _t3725*_t776 - _t4112*_t4359 + _t4144*_t4294 - _t4145*_t4295 - _t4145*_t4297 - _t4145*_t4299 - _t4147*_t4304 - _t4266*_t648 + _t4267*_t648 - _t4269*_t501 - _t4269*_t513 + _t4270*_t501 + _t4270*_t513 - _t4286*_t659 + _t4289*_t505 - _t4296*_t637*_t642 + (0.14e2 / 0.9e1)*_t4328*_t748 + _t4329*_t4343*_t73 + (0.1225e4 / 0.27e2)*_t4329*_t4344 + (0.245e3 / 0.108e3)*_t4329*_t466 - _t4329*_t470 + 0.3e1*_t4329*_t484 - 0.3e1*_t4330*_t4341 - _t4331*_t477 - _t4331*_t752 - 0.490e3 / 0.27e2*_t4333*_t474 - _t4335*_t4343 + (0.14e2 / 0.9e1)*_t4335*_t476 + _t4337*_t4338 + _t4347*_t4348 + (0.980e3 / 0.27e2)*_t4350*_t474 + _t4351*_t4352 + _t4351*_t4354 + _t4374*_t832 + _t4374*_t836 - _t4375*_t832 - _t4375*_t836 + _t4381*_t832 + _t4381*_t836 + _t4383*_t832 + _t4383*_t836) + _t169*_t2273);
  const double d4F_dna_dgaa2_dta = _t2283 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(-_t1513*_t4164*_t564 - _t1552*_t4396 + _t1826*_t2162 + _t1826*_t2177 + _t1827*_t1950 + _t1927*_t3776 - _t1928*_t4396 + _t1938*_t3778 + _t2077*_t4388 - _t2077*_t4390 - 0.7e1 / 0.3e1*_t2110*_t779 + _t2150*_t4167 - _t2162*_t3785 + (0.28e2 / 0.27e2)*_t3751*_t4389 - 0.140e3 / 0.9e1*_t3753*_t4389 + (0.280e3 / 0.9e1)*_t3754*_t4389 - _t3786*_t734 + _t4165*_t564 + _t4166*_t4392 - _t4393*_t4394 + _t4393*_t4395 + _t4397*_t587) + _t112*_t2282);
  const double d4F_dna_dgbb2_dtb = _t2294 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_t104*_t4401 - _t1656*_t4403 + _t1965*_t3767 - _t1966*_t4403 + _t1971*_t3784 + _t1972*_t3783 + _t1979*_t3770 + _t2084*_t4399 - _t2084*_t4400) + _t2293*_t87);
  const double d4F_dnb_dgaa2_dta = _t2283 + _t4*my_piecewise3(_t61, 0, _hc9[0]*(_t1827*_t1991 - _t1986*_t4396 + _t1987*_t3776 - _t1988*_t4396 + _t1990*_t3778 + _t2089*_t4392 - _t4394*_t4404 + _t4395*_t4404 + _t4397*_t608) + _t158*_t2282);
  const double d4F_dnb_dgbb2_dtb = _t2294 + _t4*my_piecewise3(_t69, 0, _hc19[0]*(_t1742*_t4408 - _t1743*_t4408 - _t1783*_t4403 + _t1832*_t2054 + _t1832*_t2251 - _t2054*_t3782 + _t2061*_t3767 - _t2062*_t4403 + _t2065*_t3783 + _t2066*_t3784 + _t2073*_t3770 + _t2094*_t4405 - _t2094*_t4407 + _t2097*_t4399 - _t2097*_t4400 - 0.7e1 / 0.3e1*_t2201*_t785 - _t2251*_t3782 + _t2291*_t4175 + (0.28e2 / 0.27e2)*_t3798*_t4406 - 0.140e3 / 0.9e1*_t3800*_t4406 + (0.280e3 / 0.9e1)*_t3801*_t4406 + _t4401*_t512) + _t169*_t2293);
  const double d4F_dna_dgaa_dta2 = 0;
  const double d4F_dna_dgbb_dtb2 = 0;
  const double d4F_dnb_dgaa_dta2 = 0;
  const double d4F_dnb_dgbb_dtb2 = 0;
  const double d4F_dna_dta3 = 0;
  const double d4F_dna_dtb3 = 0;
  const double d4F_dnb_dta3 = 0;
  const double d4F_dnb_dtb3 = 0;
  const double d4F_dgaa4 = _t4*my_piecewise3(_t61, 0, _hc9[0]*(-0.14e2 / 0.3e1*_hc20[9]*_t2110*_t2150 - _hc20[9]*_t2124*_t4431 + (0.28e2 / 0.3e1)*_hc21[5]*_t2108*_t2150 + _hc21[5]*_t2117*_t4431 - 0.56e2 / 0.9e1*_hc5[1]*_t2190*_t574 + _hc5[2]*_t2181*_t2493*_t720 + _hc5[3]*_t2141*_t3901 - _hc6[0]*_t1149*_t1490*_t2110*_t213 - 0.980e3 / 0.9e1*_hc7[2]*_t2181*_t4243 + _hc8[2]*_t1909*_t4439*_t63 - 0.1225e4 / 0.288e3*_t113*_t4412 + _t1149*_t2190*_t3900 + (0.15e2 / 0.8e1)*_t119*_t4412 - 0.245e3 / 0.216e3*_t125*_t4422 + (0.1225e4 / 0.6e1)*_t125*_t4427 + _t147*_t4467 - 0.7e1 / 0.9e1*_t1490*_t4421 - 0.27e2 / 0.4e1*_t1495*_t4414 - 0.245e3 / 0.36e2*_t1515*_t2108 + 0.3e1*_t1516*_t2108 - 0.9e1*_t1519*_t2108 - 0.2450e4 / 0.9e1*_t1520*_t2134 - 0.1225e4 / 0.9e1*_t1533*_t4432 - 0.12e2*_t1542*_t2181 + _t1558*_t4460 - 0.56e2 / 0.3e1*_t1621*_t2181 + _t164*_t4467 + _t165*_t4467 + _t1867*_t4415*_t4429 - 0.7e1 / 0.6e1*_t1867*_t4419 + (0.7e1 / 0.2e1)*_t1868*_t4414 + _t1875*_t4417 + (0.7e1 / 0.6e1)*_t1882*_t4414 + (0.245e3 / 0.36e2)*_t1883*_t4414 + 0.9e1*_t1886*_t4414 + _t1889*_t2110*_t4443 - 0.35e2 / 0.2e1*_t1890*_t4414 - 0.245e3 / 0.9e1*_t1908*_t2106 + _t1910*_t2537*_t4451 + _t1911*_t4446 - _t1911*_t4450 + _t1911*_t4452 + 0.6e1*_t1926*_t734 + _t1935*_t2190*_t3903 + (0.245e3 / 0.9e1)*_t205*_t4218 - _t2078*_t4162*_t693 - 0.35e2 / 0.48e2*_t2105*_t4411 - 0.3e1*_t2106*_t2148 - 0.14e2 / 0.3e1*_t2106*_t565*_t667 + (0.14e2 / 0.3e1)*_t2108*_t2158 + 0.9e1*_t2110*_t3840 - 0.245e3 / 0.27e2*_t2110*_t4203 - 0.12e2*_t2110*_t4204 + _t2118*_t721 + (0.70e2 / 0.3e1)*_t2122*_t4163 + _t2126*_t4417 + _t2128*_t3835 - _t2134*_t4207 - _t2138*_t4443 - _t2140*_t4423 - 0.4e1*_t2141*_t3260 - _t2162*_t4445 + _t2163*_t4436 - _t2163*_t4437 - _t2165*_t4438 - _t2175*_t4438 - _t2177*_t4445 - _t2185*_t563 - _t2190*_t2519*_t3908 + (0.245e3 / 0.864e3)*_t2405*_t4415 - 0.1e1 / 0.8e1*_t2408*_t4415 - _t2411*_t4418 + (0.3e1 / 0.2e1)*_t2417*_t4415 + (0.15e2 / 0.2e1)*_t2420*_t4415 + (0.1225e4 / 0.18e2)*_t2424*_t4424 + _t2427*_t4415*_t715 + (0.1225e4 / 0.54e2)*_t2427*_t4425 + (0.8575e4 / 0.36e2)*_t2429*_t4425 + (0.245e3 / 0.6e1)*_t2429*_t4426 + (0.1225e4 / 0.36e2)*_t2431*_t4415 + (0.1225e4 / 0.72e2)*_t2432*_t4425 + (0.35e2 / 0.12e2)*_t2432*_t4426 - _t2434*_t4415*_t4428 - 0.1225e4 / 0.6e1*_t2435*_t4424 + _t2452*_t4430 + _t2453*_t4430 + _t2454*_t4430 + _t2499*_t4454 + _t2511*_t4459 + _t2513*_t4459 + _t2521*_t4461 + _t2522*_t4461 + (0.1225e4 / 0.288e3)*_t290*_t4413 - 0.15e2 / 0.8e1*_t294*_t4413 - 0.1225e4 / 0.36e2*_t298*_t4416 + (0.7e1 / 0.2e1)*_t300*_t4420 - 0.35e2 / 0.12e2*_t301*_t4413 + (0.45e2 / 0.8e1)*_t308*_t4413 + (0.175e3 / 0.12e2)*_t315*_t4413*_t65 - 0.35e2 / 0.2e1*_t315*_t4420 - _t3198*_t4418 + (0.35e2 / 0.3e1)*_t3203*_t4415 - 0.1225e4 / 0.9e1*_t3205*_t4415 - 0.9e1*_t3208*_t4415 + _t3842*_t4444 + _t3843*_t4444 + _t3846*_t4439 + _t3847*_t4446 - _t3847*_t4450 + _t3847*_t4452 + _t3848*_t4451 - _t3871*_t4209 + _t3904*_t4205 - _t3909*_t4205 + (0.9e1 / 0.8e1)*_t4188*_t4415 + (0.6125e4 / 0.72e2)*_t4191*_t4413 - _t4200*_t4434 - _t4202*_t4434 + _t4409*_t4410*_t663 + (0.1225e4 / 0.72e2)*_t4412*_t556 + (0.35e2 / 0.12e2)*_t4412*_t705 - 0.35e2 / 0.6e1*_t4413*_t703 - 0.245e3 / 0.144e3*_t4414*_t896 + (0.3e1 / 0.4e1)*_t4414*_t901 - 0.1225e4 / 0.72e2*_t4416*_t890 - 0.245e3 / 0.36e2*_t4419*_t909 - 0.70e2 / 0.3e1*_t4421*_t932 - 0.7e1 / 0.36e2*_t4422*_t65 - _t4423*_t929 + _t4427*_t4428 + _t4432*_t4433 + _t4432*_t4435 - _t4433*_t4449 - _t4433*_t4458 - _t4435*_t4449 - _t4435*_t4458 + _t4436*_t4455 - _t4437*_t4455 + _t4440*_t4441 - _t4440*_t4442 + _t4441*_t4456 - _t4442*_t4456 + _t4447*_t4448 + _t4447*_t4457 + _t4448*_t4453 + _t4453*_t4457 + _t4454*_t989 + _t4454*_t993 - _t4460*_t723));
  const double d4F_dgbb4 = _t4*my_piecewise3(_t69, 0, _hc19[0]*(_hc15[3]*_t2233*_t4495 - _hc20[9]*_t2096*_t2213 + _hc22[5]*_t2096*_t2206 + _t102*_t4519 - 0.1225e4 / 0.72e2*_t1331*_t4474 - 0.245e3 / 0.144e3*_t1337*_t4472 + (0.3e1 / 0.4e1)*_t1342*_t4472 - 0.245e3 / 0.36e2*_t1350*_t4477 - _t1370*_t4481 - 0.70e2 / 0.3e1*_t1373*_t4479 + _t1390*_t2051*_t4497 - _t1411*_t4140*_t4370 - 0.12e2*_t1582*_t4368 - 0.980e3 / 0.27e2*_t1583*_t2233*_t2346 - 0.56e2 / 0.3e1*_t1583*_t4368*_t831 + _t1595*_t4515 - 0.1225e4 / 0.288e3*_t170*_t4470 - 0.7e1 / 0.9e1*_t1721*_t4479 - 0.27e2 / 0.4e1*_t1726*_t4472 - 0.245e3 / 0.36e2*_t1745*_t2199 + 0.3e1*_t1746*_t2199 - 0.9e1*_t1748*_t2199 - 0.3e1*_t1749*_t2197 - 0.2450e4 / 0.9e1*_t1750*_t2225 - 0.1225e4 / 0.9e1*_t1750*_t2228 + (0.15e2 / 0.8e1)*_t176*_t4470 - 0.245e3 / 0.216e3*_t182*_t4480 + (0.1225e4 / 0.6e1)*_t182*_t4485 + _t195*_t4519 + _t196*_t4519 + 0.6e1*_t1964*_t776 + _t1969*_t2272*_t638 + _t2006*_t4473*_t4487 - 0.7e1 / 0.6e1*_t2006*_t4477 + (0.7e1 / 0.2e1)*_t2007*_t4472 + _t2012*_t4475 + (0.7e1 / 0.6e1)*_t2019*_t4472 + (0.245e3 / 0.36e2)*_t2020*_t4472 + 0.9e1*_t2023*_t4472 + _t2026*_t2201*_t4501 - 0.35e2 / 0.2e1*_t2027*_t4472 - _t2045*_t4489*_t744 - _t2046*_t4496 + _t2047*_t4507 + _t2048*_t4503 - _t2048*_t4506 + _t2048*_t4508 - _t2052*_t4496 + _t2053*_t4507 + _t2054*_t4493 - _t2054*_t4494 - _t2054*_t4504 - _t2095*_t476*_t642*_t740 - 0.35e2 / 0.48e2*_t2196*_t4469 - 0.245e3 / 0.9e1*_t2197*_t3661 - 0.14e2 / 0.3e1*_t2197*_t4105 + (0.28e2 / 0.3e1)*_t2199*_t2243 + (0.14e2 / 0.3e1)*_t2199*_t3658 + 0.9e1*_t2201*_t4110 - _t2201*_t4338*_t643 - 0.14e2 / 0.3e1*_t2201*_t4348 - 0.245e3 / 0.27e2*_t2201*_t4355 - 0.12e2*_t2201*_t4356 + _t2209*_t639 + (0.245e3 / 0.9e1)*_t221*_t2265*_t2597 + (0.70e2 / 0.3e1)*_t2214*_t491*_t642 + _t2217*_t4475 + _t2219*_t3659 - _t2225*_t4358 - _t2228*_t4501 - _t2232*_t4481 - 0.4e1*_t2233*_t3345 + (0.245e3 / 0.9e1)*_t2240*_t4116 + _t2240*_t4505 - _t2248*_t4505 + _t2251*_t4493 - _t2251*_t4494 - _t2251*_t4504 + _t2265*_t3026*_t766 - _t2267*_t641 + _t2272*_t228*_t2349 + _t2337*_t4488 + _t2338*_t4488 + _t2339*_t4488 + _t2341*_t4510 + _t2345*_t4514 + _t2347*_t4514 + (0.245e3 / 0.864e3)*_t3084*_t4473 - 0.1e1 / 0.8e1*_t3087*_t4473 - _t3090*_t4476 + (0.3e1 / 0.2e1)*_t3096*_t4473 + (0.15e2 / 0.2e1)*_t3099*_t4473 + (0.1225e4 / 0.18e2)*_t3103*_t4482 + _t3106*_t4473*_t762 + (0.1225e4 / 0.54e2)*_t3106*_t4483 + (0.8575e4 / 0.36e2)*_t3108*_t4483 + (0.245e3 / 0.6e1)*_t3108*_t4484 + (0.1225e4 / 0.36e2)*_t3110*_t4473 + (0.1225e4 / 0.72e2)*_t3111*_t4483 + (0.35e2 / 0.12e2)*_t3111*_t4484 - _t3113*_t4473*_t4486 - 0.1225e4 / 0.6e1*_t3114*_t4482 - _t3629*_t4476 + (0.35e2 / 0.3e1)*_t3634*_t4473 - 0.1225e4 / 0.9e1*_t3636*_t4473 - 0.9e1*_t3639*_t4473 + _t3665*_t4502 + _t3958*_t4357 + _t3958*_t4369 - _t3961*_t4360 - _t3963*_t4371 + _t4104*_t4497 + _t4107*_t4509 + _t4112*_t4502 + _t4115*_t4503 - _t4115*_t4506 + _t4115*_t4508 + _t4116*_t4509 - 0.980e3 / 0.9e1*_t4298*_t4368 + (0.9e1 / 0.8e1)*_t4341*_t4473 + (0.6125e4 / 0.72e2)*_t4344*_t4471 - _t4352*_t4491 - _t4354*_t4491 + _t4370*_t4495 + _t4410*_t4468*_t679 + (0.1225e4 / 0.72e2)*_t4470*_t634 + (0.35e2 / 0.12e2)*_t4470*_t748 + (0.1225e4 / 0.288e3)*_t4471*_t466 - 0.15e2 / 0.8e1*_t4471*_t470 - 0.35e2 / 0.12e2*_t4471*_t477 + (0.45e2 / 0.8e1)*_t4471*_t484 + (0.175e3 / 0.12e2)*_t4471*_t491*_t73 - 0.35e2 / 0.6e1*_t4471*_t752 - 0.1225e4 / 0.36e2*_t4474*_t474 + (0.7e1 / 0.2e1)*_t4478*_t476 - 0.35e2 / 0.2e1*_t4478*_t491 - 0.7e1 / 0.36e2*_t4480*_t73 + _t4485*_t4486 + _t4489*_t4490 - _t4489*_t4513 + _t4490*_t4492 - _t4492*_t4513 + _t4498*_t4499 - _t4498*_t4500 + _t4499*_t4512 - _t4500*_t4512 + _t4511*_t832 + _t4511*_t836 - _t4515*_t649));
  const double d4F_dgaa3_dta = _t4*my_piecewise3(_t61, 0, _hc9[0]*(-0.7e1 / 0.18e2*_hc0[3]*_t3192*_t664*_t692 + _t1827*_t2190 - 0.7e1 / 0.6e1*_t2104*_t2275 + _t2141*_t3776 + (0.7e1 / 0.3e1)*_t2150*_t4391*_t692 - _t2162*_t4523 - _t2177*_t4523 + _t2181*_t3793 + (0.7e1 / 0.6e1)*_t300*_t4520 + (0.35e2 / 0.6e1)*_t3753*_t4521 - 0.35e2 / 0.3e1*_t3754*_t4521 - _t4388*_t4522 + _t4390*_t4522 - _t4429*_t4520));
  const double d4F_dgbb3_dtb = _t4*my_piecewise3(_t69, 0, _hc19[0]*(-0.7e1 / 0.18e2*_hc10[3]*_t3623*_t680*_t739 - _t2054*_t4527 - 0.7e1 / 0.6e1*_t2195*_t2284 + _t2233*_t3767 - _t2251*_t4527 + _t2265*_t3769 + _t2272*_t3770 + (0.7e1 / 0.3e1)*_t2290*_t4398*_t739 + (0.35e2 / 0.6e1)*_t3800*_t4525 - 0.35e2 / 0.3e1*_t3801*_t4525 - _t4405*_t4526 + _t4407*_t4526 - _t4487*_t4524 + (0.7e1 / 0.6e1)*_t4524*_t476));
  const double d4F_dgaa2_dta2 = 0;
  const double d4F_dgbb2_dtb2 = 0;
  const double d4F_dgaa_dta3 = 0;
  const double d4F_dgbb_dtb3 = 0;
  const double d4F_dta4 = 0;
  const double d4F_dtb4 = 0;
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