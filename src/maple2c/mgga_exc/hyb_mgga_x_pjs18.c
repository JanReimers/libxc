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

GPU_DEVICE_FUNCTION static inline void pjs18_f_z0(const xc_func_type *p, double rs, double x, double u, double t, double *out) {

  double _hc0[35];
  js18_DME_SR_z0(p, rs, x, t, _hc0);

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
  const double df_drs = _hc0[15];
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[16];
  out[36] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[17];
  out[37] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[18];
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
  const double d2f_drs_dx = _hc0[19];
  out[45] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = _hc0[20];
  out[46] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = _hc0[21];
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
  const double d3f_drs_dx2 = _hc0[22];
  out[51] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = _hc0[23];
  out[52] = d4f_drs_dx2_dt;
  const double d4f_drs_dx2_du = 0;
  out[53] = d4f_drs_dx2_du;
  const double d4f_drs_dx3 = _hc0[24];
  out[54] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25];
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[26];
  out[56] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc0[27];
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
  const double d3f_drs2_dx = _hc0[28];
  out[61] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = _hc0[29];
  out[62] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx_du = 0;
  out[63] = d4f_drs2_dx_du;
  const double d4f_drs2_dx2 = _hc0[30];
  out[64] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31];
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[32];
  out[66] = d4f_drs3_dt;
  const double d4f_drs3_du = 0;
  out[67] = d4f_drs3_du;
  const double d4f_drs3_dx = _hc0[33];
  out[68] = d4f_drs3_dx;
  const double d4f_drs4 = _hc0[34];
  out[69] = d4f_drs4;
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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = M_CBRT2;
  const double _t8 = sqrt(gaa);
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = _t11/(na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[5];
  lda_x_spin_z0(p, _t5, _hc0);
  double _hc1[70];
  pjs18_f_z0(p, _t5, _t10, 0, _t12*ta, _hc1);
  const double _t14 = 0.2e1*my_piecewise3(_t13, 0, _hc0[0]*_hc1[0]);
  const double zk = _t14;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t15 = (0.1e1 / 0.6e1)*_t6;
  const double _t16 = _t15*_t3;
  const double _t19 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t20 = (0.5e1 / 0.3e1)*_t19;
  const double _t23 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t24 = (0.4e1 / 0.3e1)*_t23;
  const double _t28 = 0.2e1*na;
  const double _t29 = (0.1e1 / (_t8));
  const double _t30 = _t29*_t7;
  double _hc2[70];
  pjs18_f_z0(p, _t5, _t10, 0, 0, _hc2);
  const double _t17 = _hc0[1]*_hc1[0];
  const double _t18 = _hc2[1]*_t11;
  const double _t21 = _t18*_t20;
  const double _t22 = _hc1[15]*_t9;
  const double _t25 = _hc1[35]*_t3;
  const double _t26 = -_t15*_t25 - _t21*ta - _t22*_t24;
  const double _t27 = my_piecewise3(_t13, 0, _hc0[0]*_t26 - _t16*_t17);
  const double _t31 = _hc1[15]*_t30;
  const double _t32 = _hc0[0]*_t6;
  const double _t33 = 0.2e1*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t31*_t32);
  const double _t34 = 0.2e1*my_piecewise3(_t13, 0, _hc0[0]*_hc2[1]*_t12);
  const double dF_dna = _t14 + _t27*_t28;
  const double dF_dgaa = _t33*na;
  const double dF_dta = _t34*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t35 = (0.2e1 / 0.9e1)*_t23;
  const double _t36 = _t3*_t35;
  const double _t38 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t39 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t46 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t47 = (0.40e2 / 0.9e1)*_t46;
  const double _t49 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t50 = (0.28e2 / 0.9e1)*_t49;
  const double _t51 = _t11*_t20;
  const double _t53 = _t24*_t9;
  const double _t62 = POW_1_3(0.12e2);
  const double _t63 = _t2*_t62;
  const double _t64 = _t29*_t63;
  const double _t65 = (0.1e1 / 0.12e2)*_t19;
  const double _t66 = _t64*_t65;
  const double _t69 = (0.2e1 / 0.3e1)*_t46;
  const double _t72 = (0.1e1 / (na * na * na * na));
  const double _t73 = (0.5e1 / 0.3e1)*_t72;
  const double _t74 = (0.2e1 / 0.3e1)*_t23;
  const double _t78 = M_CBRT3;
  const double _t79 = _t2*_t78;
  const double _t80 = (0.1e1 / (na * na * na));
  const double _t81 = (0.1e1 / 0.3e1)*_t80;
  const double _t82 = _t79*_t81;
  const double _t85 = (0.8e1 / 0.3e1)*_t72;
  const double _t86 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t87 = (0.10e2 / 0.3e1)*_t86;
  const double _t93 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t96 = (0.1e1 / (gaa));
  const double _t37 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t40 = _hc0[2]*_t39;
  const double _t41 = _t38*_t40;
  const double _t42 = _t19*_t41;
  const double _t43 = _t26*_t3;
  const double _t44 = _hc0[1]*_t6;
  const double _t45 = (0.1e1 / 0.3e1)*_t44;
  const double _t48 = _t18*_t47;
  const double _t52 = _hc2[2]*_t51;
  const double _t54 = -_hc2[16]*_t53 - _hc2[36]*_t16 - _t52*ta;
  const double _t55 = _t51*_t54;
  const double _t56 = _hc2[16]*_t51;
  const double _t57 = -_hc1[25]*_t53 - _hc1[45]*_t16 - _t56*ta;
  const double _t58 = _hc2[36]*_t51;
  const double _t59 = -_hc1[45]*_t53 - _hc1[55]*_t16 - _t58*ta;
  const double _t60 = -_t16*_t59 + _t22*_t50 + _t25*_t35 + _t48*ta - _t53*_t57 - _t55*ta;
  const double _t61 = my_piecewise3(_t13, 0, _hc0[0]*_t60 + _t17*_t36 + _t37*_t42 - _t43*_t45);
  const double _t67 = _hc0[1]*_hc1[15];
  const double _t68 = _hc1[25]*_t11;
  const double _t70 = _hc2[16]*_t29;
  const double _t71 = _t70*ta;
  const double _t75 = _hc1[45]*_t64;
  const double _t76 = -_t31*_t74 - _t65*_t75 - _t68*_t69 - _t71*_t73;
  const double _t77 = my_piecewise3(_t13, 0, _hc0[0]*_t76 - _t66*_t67);
  const double _t83 = _hc0[1]*_hc2[1];
  const double _t84 = _hc2[16]*_t8;
  const double _t88 = _hc2[2]*_t7;
  const double _t89 = _t88*ta;
  const double _t90 = _hc2[36]*_t79;
  const double _t91 = -_t21 - _t81*_t90 - _t84*_t85 - _t87*_t89;
  const double _t92 = my_piecewise3(_t13, 0, _hc0[0]*_t91 - _t82*_t83);
  const double _t94 = _hc1[15]*_t93;
  const double _t95 = _t7*_t94;
  const double _t97 = 0.2e1*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[25]*_t11*_t19*_t96 - 0.1e1 / 0.4e1*_t32*_t95);
  const double _t98 = _hc0[0]*_t80;
  const double _t99 = 0.2e1*my_piecewise3(_t13, 0, _t70*_t98);
  const double _t100 = 0.2e1*_hc0[0];
  const double _t101 = 0.2e1*my_piecewise3(_t13, 0, _t100*_t49*_t88);
  const double d2F_dna2 = 0.4e1*_t27 + _t28*_t61;
  const double d2F_dna_dgaa = _t28*_t77 + _t33;
  const double d2F_dna_dta = _t28*_t92 + _t34;
  const double d2F_dgaa2 = _t97*na;
  const double d2F_dgaa_dta = _t99*na;
  const double d2F_dta2 = _t101*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t104 = (0.14e2 / 0.27e2)*_t49;
  const double _t105 = _t104*_t3;
  const double _t106 = (0.1e1 / 0.9e1)*_t46;
  const double _t109 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t110 = (0.440e3 / 0.27e2)*_t109;
  const double _t112 = (0.280e3 / 0.27e2)*_t86;
  const double _t113 = _t11*_t47;
  const double _t115 = _t50*_t9;
  const double _t139 = _t106*_t64;
  const double _t143 = (0.14e2 / 0.9e1)*_t109;
  const double _t144 = pow(na, -0.5e1);
  const double _t145 = (0.40e2 / 0.9e1)*ta;
  const double _t146 = (0.14e2 / 0.9e1)*_t49;
  const double _t147 = _t30*_t74;
  const double _t148 = _t11*_t69;
  const double _t150 = _t29*_t73;
  const double _t154 = _t150*ta;
  const double _t160 = (0.4e1 / 0.9e1)*_t72;
  const double _t161 = _t160*_t79;
  const double _t162 = (0.56e2 / 0.9e1)*_t144;
  const double _t163 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t165 = _t8*_t85;
  const double _t167 = _t7*_t87;
  const double _t169 = _t51*ta;
  const double _t175 = _t19*_t63;
  const double _t177 = _t79*_t96;
  const double _t178 = (0.1e1 / 0.12e2)*_t72;
  const double _t179 = _t177*_t178;
  const double _t182 = (0.2e1 / 0.3e1)*_t144;
  const double _t183 = (0.1e1 / 0.3e1)*_t46;
  const double _t184 = (0.5e1 / 0.6e1)*ta;
  const double _t189 = _t3*_t86;
  const double _t190 = (0.1e1 / 0.6e1)*_t189;
  const double _t191 = (0.4e1 / 0.3e1)*_t163;
  const double _t192 = 0.3e1*_t72;
  const double _t193 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t194 = _t11*_t193;
  const double _t195 = (0.5e1 / 0.3e1)*_t29;
  const double _t198 = (0.1e1 / 0.3e1)*_t109*_t11;
  const double _t199 = _t198*_t79;
  const double _t201 = pow(na, -0.6e1);
  const double _t203 = (0.20e2 / 0.3e1)*ta;
  const double _t204 = (0.20e2 / 0.3e1)*_t86;
  const double _t207 = (0.8e1 / 0.3e1)*_t193;
  const double _t211 = _t72*_t93;
  const double _t213 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t216 = (0.1e1 / (gaa * gaa));
  const double _t102 = _hc0[3]/M_PI;
  const double _t103 = _t102*_t72;
  const double _t107 = _hc1[0]*_t41;
  const double _t108 = _t4*_t44;
  const double _t111 = _t110*_t18;
  const double _t114 = _hc2[2]*_t113;
  const double _t116 = _hc2[3]*_t51;
  const double _t117 = -_hc2[17]*_t53 - _hc2[37]*_t16 - _t116*ta;
  const double _t118 = _t117*_t51;
  const double _t119 = _hc2[17]*_t51;
  const double _t120 = -_hc2[26]*_t53 - _hc2[46]*_t16 - _t119*ta;
  const double _t121 = _hc2[37]*_t51;
  const double _t122 = -_hc2[46]*_t53 - _hc2[56]*_t16 - _t121*ta;
  const double _t123 = _hc2[16]*_t115 + _hc2[36]*_t36 + _t114*ta - _t118*ta - _t120*_t53 - _t122*_t16;
  const double _t124 = _t123*_t51;
  const double _t125 = _hc2[16]*_t113;
  const double _t126 = _t120*_t51;
  const double _t127 = _hc2[26]*_t51;
  const double _t128 = -_hc1[31]*_t53 - _hc1[51]*_t16 - _t127*ta;
  const double _t129 = _hc2[46]*_t51;
  const double _t130 = -_hc1[51]*_t53 - _hc1[61]*_t16 - _t129*ta;
  const double _t131 = _hc1[25]*_t115 + _hc1[45]*_t36 + _t125*ta - _t126*ta - _t128*_t53 - _t130*_t16;
  const double _t132 = _hc2[36]*_t113;
  const double _t133 = _t122*_t51;
  const double _t134 = _hc2[56]*_t51;
  const double _t135 = -_hc1[61]*_t53 - _hc1[65]*_t16 - _t134*ta;
  const double _t136 = _hc1[45]*_t115 + _hc1[55]*_t36 - _t130*_t53 + _t132*ta - _t133*ta - _t135*_t16;
  const double _t137 = (0.4e1 / 0.9e1)*_t1*_t2*_t23*_t59 - _t104*_t25 + (0.80e2 / 0.9e1)*_t11*_t46*_t54*ta - _t111*ta - _t112*_t22 - _t124*ta - _t131*_t53 - _t136*_t16 + (0.56e2 / 0.9e1)*_t49*_t57*_t7*_t8;
  const double _t138 = my_piecewise3(_t13, 0, _hc0[0]*_t137 + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t2*_t23*_t26 + (0.1e1 / 0.12e2)*_hc0[2]*_t19*_t26*_t38*_t39 - _t103*_t37 - _t105*_t17 - _t106*_t107 - _t108*_t60);
  const double _t140 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t40;
  const double _t141 = _hc1[15]*_t140;
  const double _t142 = _t3*_t45;
  const double _t149 = _hc2[17]*ta;
  const double _t151 = _t7*_t70;
  const double _t152 = -_hc2[26]*_t148 - _hc2[46]*_t66 - _t149*_t150 - _t151*_t74;
  const double _t153 = _t152*_t51;
  const double _t155 = -_hc1[25]*_t147 - _hc1[31]*_t148 - _hc1[51]*_t66 - _hc2[26]*_t154;
  const double _t156 = -_hc1[45]*_t147 - _hc1[51]*_t148 - _hc1[61]*_t66 - _hc2[46]*_t154;
  const double _t157 = _t106*_t75 + _t143*_t68 + _t144*_t145*_t70 + _t146*_t31 - _t147*_t57 - _t153*ta - _t155*_t53 - _t156*_t16;
  const double _t158 = my_piecewise3(_t13, 0, _hc0[0]*_t157 + _t139*_t67 + (0.1e1 / 0.36e2)*_t141*_t29*_t72 - _t142*_t76);
  const double _t159 = POW_1_3(0.18e2)*_hc2[1]*_t40;
  const double _t164 = _t163*_t88;
  const double _t166 = _hc2[3]*ta;
  const double _t168 = -_hc2[17]*_t165 - _hc2[37]*_t82 - _t166*_t167 - _t52;
  const double _t170 = -_hc2[26]*_t165 - _hc2[46]*_t82 - _t149*_t167 - _t56;
  const double _t171 = _hc2[37]*ta;
  const double _t172 = -_hc2[46]*_t165 - _hc2[56]*_t82 - _t167*_t171 - _t58;
  const double _t173 = -_t16*_t172 + _t160*_t90 + _t162*_t84 + (0.80e2 / 0.9e1)*_t164*ta - _t168*_t169 - _t170*_t53 + _t48 - _t55;
  const double _t174 = my_piecewise3(_t13, 0, _hc0[0]*_t173 - _t142*_t91 + (0.1e1 / 0.18e2)*_t159*_t86 + _t161*_t83);
  const double _t176 = _hc0[1]*_t94;
  const double _t180 = _hc0[1]*_hc1[25];
  const double _t181 = _hc1[31]*_t29;
  const double _t185 = _hc2[26]*_t7;
  const double _t186 = _t163*_t185*_t96;
  const double _t187 = (0.1e1 / 0.3e1)*_hc1[15]*_t23*_t7*_t93 + (0.1e1 / 0.24e2)*_hc1[45]*_t19*_t2*_t62*_t93 - _hc1[51]*_t177*_t178 + (0.5e1 / 0.6e1)*_hc2[16]*_t72*_t93*ta - _t181*_t182 - _t183*_t68*_t96 - _t184*_t186;
  const double _t188 = my_piecewise3(_t13, 0, _hc0[0]*_t187 + (0.1e1 / 0.24e2)*_t175*_t176 - _t179*_t180);
  const double _t196 = -_hc2[46]*_t190*_t29 - _t149*_t194*_t195 - _t185*_t191 - _t192*_t70;
  const double _t197 = my_piecewise3(_t13, 0, _hc0[0]*_t196 - _hc0[1]*_t190*_t70);
  const double _t200 = _hc0[1]*_hc2[2];
  const double _t202 = _hc2[3]*_t201;
  const double _t205 = _hc2[17]*_t11;
  const double _t206 = _t205*_t8;
  const double _t208 = _hc2[37]*_t79;
  const double _t209 = -_t198*_t208 - _t202*_t203 - _t204*_t88 - _t206*_t207;
  const double _t210 = my_piecewise3(_t13, 0, _hc0[0]*_t209 - _t199*_t200);
  const double _t212 = _hc0[0]*_hc1[31];
  const double _t214 = _hc1[15]*_t7;
  const double _t215 = _t213*_t214;
  const double _t217 = 0.2e1*my_piecewise3(_t13, 0, -0.3e1 / 0.8e1*_hc0[0]*_t19*_t216*_t68 + (0.1e1 / 0.4e1)*_t211*_t212 + (0.3e1 / 0.8e1)*_t215*_t32);
  const double _t218 = _hc2[16]*_t93;
  const double _t219 = 0.2e1*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc0[0]*_hc2[26]*_t7*_t86*_t96 - 0.1e1 / 0.2e1*_t218*_t98);
  const double _t220 = _t205*_t29;
  const double _t221 = _hc0[0]*_t109;
  const double _t222 = 0.2e1*my_piecewise3(_t13, 0, _t220*_t221);
  const double _t223 = 0.4e1*_hc0[0];
  const double _t224 = 0.2e1*my_piecewise3(_t13, 0, _hc2[3]*_t144*_t223);
  const double d3F_dna3 = _t138*_t28 + 0.6e1*_t61;
  const double d3F_dna2_dgaa = _t158*_t28 + 0.4e1*_t77;
  const double d3F_dna2_dta = _t174*_t28 + 0.4e1*_t92;
  const double d3F_dna_dgaa2 = _t188*_t28 + _t97;
  const double d3F_dna_dgaa_dta = _t197*_t28 + _t99;
  const double d3F_dna_dta2 = _t101 + _t210*_t28;
  const double d3F_dgaa3 = _t217*na;
  const double d3F_dgaa2_dta = _t219*na;
  const double d3F_dgaa_dta2 = _t222*na;
  const double d3F_dta3 = _t224*na;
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
  const double _t225 = (0.140e3 / 0.81e2)*_t86;
  const double _t227 = (0.2e1 / 0.3e1)*_t3;
  const double _t229 = _t11*ta;
  const double _t230 = _t110*_t229;
  const double _t231 = _t112*_t9;
  const double _t239 = _t113*ta;
  const double _t243 = (0.7e1 / 0.27e2)*_t109;
  const double _t244 = _t144*_t29;
  const double _t246 = _t11*_t143;
  const double _t249 = _t145*_t244;
  const double _t250 = _t146*_t30;
  const double _t252 = (0.2e1 / 0.9e1)*_t163;
  const double _t253 = (0.28e2 / 0.27e2)*_t144;
  const double _t254 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t255 = _t162*_t8;
  const double _t256 = _t163*_t7;
  const double _t257 = (0.80e2 / 0.9e1)*_t256;
  const double _t258 = _t167*ta;
  const double _t264 = (0.1e1 / 0.18e2)*_t46*_t63;
  const double _t265 = _t182*_t29;
  const double _t266 = _t11*_t96;
  const double _t267 = _t183*_t266;
  const double _t269 = _t184*_t256;
  const double _t270 = _t269*_t96;
  const double _t271 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t272 = _t191*_t7;
  const double _t273 = _t192*_t29;
  const double _t274 = _t193*_t195*_t229;
  const double _t275 = _t190*_t29;
  const double _t276 = (0.4e1 / 0.9e1)*_t194;
  const double _t277 = pow(na, -0.7e1);
  const double _t278 = _t201*_t203;
  const double _t279 = _t204*_t7;
  const double _t280 = _t11*_t207*_t8;
  const double _t281 = (0.1e1 / 0.16e2)*_t213;
  const double _t282 = (0.1e1 / 0.24e2)*_t163*_t93;
  const double _t283 = _t213*_t72;
  const double _t285 = (0.1e1 / 0.12e2)*_t193*_t266*_t79;
  const double _t286 = _t11*_t271;
  const double _t287 = (0.1e1 / 0.3e1)*_t201*_t29*_t79;
  const double _t289 = _t227*_t254;
  const double _t226 = _hc0[1]*_t3;
  const double _t228 = _t18*_t193;
  const double _t232 = -_hc2[18]*_t169 - _hc2[27]*_t53 - _hc2[47]*_t16;
  const double _t233 = -_hc2[38]*_t169 - _hc2[47]*_t53 - _hc2[57]*_t16;
  const double _t234 = -_hc2[27]*_t169 - _hc2[32]*_t53 - _hc2[52]*_t16;
  const double _t235 = -_hc2[47]*_t169 - _hc2[52]*_t53 - _hc2[62]*_t16;
  const double _t236 = _hc2[26]*_t115 + _hc2[46]*_t36 + _t113*_t149 - _t16*_t235 - _t169*_t232 - _t234*_t53;
  const double _t237 = -_hc2[57]*_t169 - _hc2[62]*_t53 - _hc2[66]*_t16;
  const double _t238 = _hc2[46]*_t115 + _hc2[56]*_t36 + _t113*_t171 - _t16*_t237 - _t169*_t233 - _t235*_t53;
  const double _t240 = -_hc1[54]*_t53 - _hc1[64]*_t16 - _hc2[52]*_t169;
  const double _t241 = -_hc1[64]*_t53 - _hc1[68]*_t16 - _hc2[62]*_t169;
  const double _t242 = _hc1[51]*_t115 + _hc1[61]*_t36 + _hc2[46]*_t239 - _t16*_t241 - _t169*_t235 - _t240*_t53;
  const double _t245 = (0.1e1 / 0.9e1)*_t140;
  const double _t247 = -_hc2[27]*_t154 - _hc2[32]*_t148 - _hc2[52]*_t66 - _t185*_t29*_t74;
  const double _t248 = -_hc2[46]*_t147 - _hc2[47]*_t154 - _hc2[52]*_t148 - _hc2[62]*_t66;
  const double _t251 = -_hc1[51]*_t147 - _hc1[54]*_t148 - _hc1[64]*_t66 - _hc2[52]*_t154;
  const double _t259 = (0.8e1 / 0.3e1)*_hc2[27];
  const double _t260 = _t259*_t8;
  const double _t261 = -_hc2[18]*_t258 - _hc2[47]*_t82 - _t119 - _t260*_t72;
  const double _t262 = -_hc2[38]*_t258 - _hc2[47]*_t165 - _hc2[57]*_t82 - _t121;
  const double _t263 = -_hc2[47]*_t258 - _hc2[52]*_t165 - _hc2[62]*_t82 - _t129;
  const double _t268 = _hc2[27]*_t96;
  const double _t284 = _hc2[32]*_t93;
  const double _t288 = _hc2[18]/(na * na * na * na * na * na * na * POW_1_3(na));
  const double d4F_dna4 = 0.8e1*_t138 + _t28*my_piecewise3(_t13, 0, _hc0[0]*(-0.440e3 / 0.9e1*_t109*_t11*_t54*ta + (0.40e2 / 0.3e1)*_t123*_t229*_t46 + (0.28e2 / 0.3e1)*_t131*_t49*_t9 + _t136*_t3*_t74 - _t146*_t3*_t59 - _t16*(-_hc1[45]*_t231 - _hc1[55]*_t105 - _hc2[36]*_t230 + (0.4e1 / 0.9e1)*_t1*_t135*_t2*_t23 + (0.80e2 / 0.9e1)*_t11*_t122*_t46*ta + (0.56e2 / 0.9e1)*_t130*_t49*_t7*_t8 - _t16*(_hc1[61]*_t115 + _hc1[65]*_t36 + _hc2[56]*_t239 - _t16*(-_hc1[68]*_t53 - _hc1[69]*_t16 - _hc2[66]*_t169) - _t169*_t237 - _t241*_t53) - _t169*_t238 - _t242*_t53) + (0.3640e4 / 0.81e2)*_t163*_t22 - _t169*(-_hc2[16]*_t231 - _hc2[2]*_t230 - _hc2[36]*_t105 + (0.4e1 / 0.9e1)*_t1*_t122*_t2*_t23 + (0.80e2 / 0.9e1)*_t11*_t117*_t46*ta + (0.56e2 / 0.9e1)*_t120*_t49*_t7*_t8 - _t16*_t238 - _t169*(_hc2[17]*_t115 + _hc2[37]*_t36 + _t113*_t166 - _t16*_t233 - _t169*(-_hc2[18]*_t53 - _hc2[38]*_t16 - _hc2[4]*_t169) - _t232*_t53) - _t236*_t53) + _t225*_t25 + (0.6160e4 / 0.81e2)*_t228*ta - _t53*(-_hc1[25]*_t231 - _hc1[45]*_t105 - _hc2[16]*_t230 + (0.4e1 / 0.9e1)*_t1*_t130*_t2*_t23 + (0.80e2 / 0.9e1)*_t11*_t120*_t46*ta + (0.56e2 / 0.9e1)*_t128*_t49*_t7*_t8 - _t16*_t242 - _t169*_t236 - _t53*(_hc1[31]*_t115 + _hc1[51]*_t36 + _hc2[26]*_t239 - _t16*_t240 - _t169*_t234 - _t53*(-_hc1[34]*_t53 - _hc1[54]*_t16 - _hc2[32]*_t169))) - 0.280e3 / 0.9e1*_t57*_t86*_t9) - 0.56e2 / 0.27e2*_hc0[1]*_t43*_t49 + (0.1e1 / 0.216e3)*_hc0[4]*_hc1[0]*_t1*_t163/(M_PI * M_CBRTPI) + (0.2e1 / 0.9e1)*_hc1[0]*_t102*_t144 - 0.1e1 / 0.9e1*_t103*_t26 + (0.40e2 / 0.81e2)*_t107*_t109 - _t137*_t227*_t44 + _t17*_t225*_t3 + _t226*_t24*_t60 - 0.4e1 / 0.9e1*_t26*_t41*_t46 + (0.1e1 / 0.6e1)*_t42*_t60);
  const double d4F_dna3_dgaa = 0.6e1*_t158 + _t28*my_piecewise3(_t13, 0, _hc0[0]*((0.4e1 / 0.9e1)*_t1*_t156*_t2*_t23 + (0.80e2 / 0.9e1)*_t11*_t152*_t46*ta - _t131*_t147 + (0.56e2 / 0.9e1)*_t155*_t49*_t7*_t8 - _t16*(_hc1[45]*_t250 + _hc1[51]*_t246 + _hc1[61]*_t139 + _hc2[46]*_t249 - _t130*_t147 - _t16*(-_hc1[61]*_t147 - _hc1[64]*_t148 - _hc1[68]*_t66 - _hc2[62]*_t154) - _t169*_t248 - _t251*_t53) - _t169*(_hc2[26]*_t246 + _hc2[46]*_t139 - _t120*_t147 + _t146*_t151 + (0.40e2 / 0.9e1)*_t149*_t244 - _t16*_t248 - _t169*(-_hc2[17]*_t147 - _hc2[18]*_t154 - _hc2[27]*_t148 - _hc2[47]*_t66) - _t247*_t53) - 0.140e3 / 0.27e2*_t193*_t68 - 0.440e3 / 0.27e2*_t201*_t71 - _t243*_t75 + (0.28e2 / 0.9e1)*_t29*_t49*_t57*_t7 - 0.140e3 / 0.27e2*_t31*_t86 - _t53*(_hc1[25]*_t250 + _hc1[31]*_t246 + _hc1[51]*_t139 + _hc2[26]*_t249 - _t128*_t147 - _t16*_t251 - _t169*_t247 - _t53*(-_hc1[34]*_t148 - _hc1[54]*_t66 - _hc2[32]*_t154 - _t181*_t7*_t74))) + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t2*_t23*_t76 + (0.1e1 / 0.12e2)*_hc0[2]*_t19*_t38*_t39*_t76 - _hc1[15]*_t244*_t245 - 0.1e1 / 0.72e2*_t102*_t163*_t31 - _t108*_t157 - _t243*_t64*_t67);
  const double d4F_dna3_dta = 0.6e1*_t174 + _t28*my_piecewise3(_t13, 0, _hc0[0]*((0.4e1 / 0.9e1)*_t1*_t172*_t2*_t23 + (0.80e2 / 0.9e1)*_t11*_t168*_t46*ta + (0.80e2 / 0.9e1)*_t11*_t46*_t54 - _t111 - _t124 - _t16*(_hc2[46]*_t255 + _hc2[56]*_t161 + _t132 - _t133 - _t16*(-_hc2[57]*_t258 - _hc2[62]*_t165 - _hc2[66]*_t82 - _t134) - _t169*_t262 + _t171*_t257 - _t263*_t53) - _t169*(_hc2[17]*_t255 + _hc2[37]*_t161 + _t114 - _t118 - _t16*_t262 + _t166*_t257 - _t169*(-_hc2[18]*_t165 - _hc2[38]*_t82 - _hc2[4]*_t258 - _t116) - _t261*_t53) + (0.56e2 / 0.9e1)*_t170*_t49*_t7*_t8 - 0.560e3 / 0.27e2*_t201*_t84 - _t253*_t90 - 0.880e3 / 0.27e2*_t254*_t89 - _t53*(_hc2[26]*_t255 + _hc2[46]*_t161 + _t125 - _t126 + _t149*_t257 - _t16*_t263 - _t169*_t261 - _t53*(-_hc2[27]*_t258 - _hc2[32]*_t165 - _hc2[52]*_t82 - _t127))) + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t2*_t23*_t91 + (0.1e1 / 0.12e2)*_hc0[2]*_t19*_t38*_t39*_t91 - 0.1e1 / 0.36e2*_t102*_t228 - _t108*_t173 - _t159*_t252 - _t253*_t79*_t83);
  const double d4F_dna2_dgaa2 = 0.4e1*_t188 + _t28*my_piecewise3(_t13, 0, _hc0[0]*((0.7e1 / 0.9e1)*_hc1[25]*_t109*_t11*_t96 + (0.14e2 / 0.9e1)*_hc1[31]*_t201*_t29 - _hc1[45]*_t264*_t93 + (0.1e1 / 0.9e1)*_hc1[51]*_t144*_t2*_t78*_t96 + (0.20e2 / 0.9e1)*_hc2[26]*_t254*_t7*_t96*ta - 0.20e2 / 0.9e1*_t144*_t218*ta - _t155*_t24*_t30 - _t16*((0.1e1 / 0.3e1)*_hc1[45]*_t23*_t7*_t93 - _hc1[51]*_t267 - _hc1[54]*_t265 + (0.1e1 / 0.24e2)*_hc1[61]*_t19*_t2*_t62*_t93 - _hc1[64]*_t179 + (0.5e1 / 0.6e1)*_hc2[46]*_t72*_t93*ta - _hc2[52]*_t270) - _t169*((0.1e1 / 0.3e1)*_hc2[16]*_t23*_t7*_t93 + (0.5e1 / 0.6e1)*_hc2[17]*_t72*_t93*ta - _hc2[26]*_t267 - _hc2[32]*_t265 + (0.1e1 / 0.24e2)*_hc2[46]*_t19*_t2*_t62*_t93 - _hc2[52]*_t179 - _t268*_t269) + (0.1e1 / 0.3e1)*_t23*_t57*_t7*_t93 - 0.7e1 / 0.9e1*_t49*_t95 - _t53*((0.1e1 / 0.3e1)*_hc1[25]*_t23*_t7*_t93 - _hc1[31]*_t267 - _hc1[34]*_t265 + (0.1e1 / 0.24e2)*_hc1[51]*_t19*_t2*_t62*_t93 - _hc1[54]*_t179 + (0.5e1 / 0.6e1)*_hc2[26]*_t72*_t93*ta - _hc2[32]*_t270)) + (0.1e1 / 0.72e2)*_hc1[25]*_t140*_t256*_t96 - 0.1e1 / 0.72e2*_t141*_t211 - _t142*_t187 + (0.1e1 / 0.9e1)*_t144*_t177*_t180 - _t176*_t264);
  const double d4F_dna2_dgaa_dta = 0.4e1*_t197 + _t28*my_piecewise3(_t13, 0, _hc0[0]*((0.68e2 / 0.9e1)*_hc2[16]*_t144*_t29 + (0.40e2 / 0.9e1)*_hc2[17]*_t11*_t271*_t29*ta + (0.28e2 / 0.9e1)*_hc2[26]*_t254*_t7 + (0.2e1 / 0.9e1)*_hc2[46]*_t1*_t163*_t2*_t29 - _t147*_t170 - _t153 - _t16*(-_hc2[46]*_t273 - _hc2[47]*_t274 - _hc2[52]*_t272 - _hc2[62]*_t275) - _t169*(-_hc2[17]*_t273 - _hc2[18]*_t274 - _hc2[27]*_t272 - _hc2[47]*_t275) - _t53*(-_hc2[26]*_t273 - _hc2[27]*_t274 - _hc2[32]*_t272 - _hc2[52]*_t275)) - _t142*_t196 + (0.1e1 / 0.36e2)*_t193*_t41*_t70 + _t226*_t252*_t70);
  const double d4F_dna2_dta2 = 0.4e1*_t210 + _t28*my_piecewise3(_t13, 0, _hc0[0]*(-0.10e2 / 0.3e1*_t11*_t168*_t19 - _t16*(-_hc2[37]*_t279 - _hc2[38]*_t278 - _hc2[47]*_t280 - _hc2[57]*_t199) + (0.160e3 / 0.9e1)*_t164 + (0.160e3 / 0.9e1)*_t166*_t277 - _t169*(-_hc2[18]*_t280 - _hc2[3]*_t279 - _hc2[38]*_t199 - _hc2[4]*_t278) + (0.56e2 / 0.9e1)*_t206*_t271 + _t208*_t276 - _t53*(-_hc2[17]*_t279 - _hc2[18]*_t278 - _hc2[47]*_t199 - _t194*_t260)) + _hc2[2]*_t201*_t245 - _t142*_t209 + _t200*_t276*_t79);
  const double d4F_dna_dgaa3 = _t217 + _t28*my_piecewise3(_t13, 0, _hc0[0]*((0.1e1 / 0.2e1)*_hc1[25]*_t11*_t216*_t46 - 0.1e1 / 0.3e1*_hc1[34]*_t254*_t7*_t96 - _hc1[45]*_t175*_t281 + (0.1e1 / 0.8e1)*_hc1[51]*_t2*_t216*_t72*_t78 - _hc1[54]*_t282*_t3 - 0.5e1 / 0.4e1*_hc2[16]*_t283*ta + (0.5e1 / 0.4e1)*_hc2[26]*_t163*_t216*_t7*ta - 0.1e1 / 0.2e1*_t215*_t23 - 0.5e1 / 0.12e2*_t229*_t271*_t284) - _hc1[31]*_t226*_t282 - _t175*_t281*_t67 + (0.1e1 / 0.8e1)*_t180*_t216*_t72*_t79);
  const double d4F_dna_dgaa2_dta = _t219 + _t28*my_piecewise3(_t13, 0, _hc0[0]*((0.3e1 / 0.2e1)*_hc2[16]*_t72*_t93 + (0.5e1 / 0.6e1)*_hc2[17]*_t11*_t193*_t93*ta - 0.2e1 / 0.3e1*_hc2[32]*_t286*_t29 + (0.1e1 / 0.12e2)*_hc2[46]*_t1*_t2*_t86*_t93 - _hc2[52]*_t285 - 0.3e1 / 0.2e1*_t186 - 0.5e1 / 0.3e1*_t268*_t277*ta) - _hc0[1]*_hc2[26]*_t285 + (0.1e1 / 0.12e2)*_hc0[1]*_t189*_t218);
  const double d4F_dna_dgaa_dta2 = _t222 + _t28*my_piecewise3(_t13, 0, _hc0[0]*(-_hc2[47]*_t287 - 0.14e2 / 0.3e1*_t193*_t220 - _t259*_t277 - 0.10e2 / 0.3e1*_t288*_t30*ta) - _hc0[1]*_hc2[17]*_t287);
  const double d4F_dna_dta3 = _t224 + _t28*my_piecewise3(_t13, 0, _hc0[0]*(-_hc2[38]*_t289 - _hc2[4]*_t11*_t203/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.20e2*_t202 - 0.16e2 / 0.3e1*_t288*_t9) - _hc0[1]*_hc2[3]*_t289);
  const double d4F_dgaa4 = _t28*my_piecewise3(_t13, 0, (0.15e2 / 0.16e2)*_hc0[0]*_hc1[25]*_t11*_t19/(gaa * gaa * gaa) + (0.1e1 / 0.8e1)*_hc0[0]*_hc1[34]*_t163*_t216*_t7 - 0.3e1 / 0.4e1*_t212*_t283 - 0.15e2 / 0.16e2*_t214*_t32/pow(gaa, 0.7e1 / 0.2e1));
  const double d4F_dgaa3_dta = _t28*my_piecewise3(_t13, 0, -0.3e1 / 0.4e1*_hc0[0]*_t185*_t216*_t86 + (0.1e1 / 0.4e1)*_hc0[0]*_t194*_t284 + (0.3e1 / 0.4e1)*_hc2[16]*_t213*_t98);
  const double d4F_dgaa2_dta2 = _t28*my_piecewise3(_t13, 0, _hc0[0]*_hc2[27]*_t201*_t96 - 0.1e1 / 0.2e1*_t205*_t221*_t93);
  const double d4F_dgaa_dta3 = _t28*my_piecewise3(_t13, 0, _hc2[18]*_t100*_t254*_t30);
  const double d4F_dta4 = _t28*my_piecewise3(_t13, 0, _hc2[4]*_t223*_t286);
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
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = sqrt(gbb);
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t18 = -p->dens_threshold + na <= 0;
  const double _t19 = -_t1 - p->dens_threshold <= 0;
  double _hc0[5];
  z_thr(p, _t5, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t9, _hc0[0], _hc1);
  double _hc2[126];
  pjs18_f(p, _t9, _hc0[0], _t12, 0, _t13*ta, _hc2);
  double _hc3[5];
  z_thr(p, -_t5, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t9, _hc3[0], _hc4);
  double _hc5[126];
  pjs18_f(p, _t9, _hc3[0], _t16, 0, _t17*tb, _hc5);
  const double _t20 = my_piecewise3(_t18, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t19, 0, _hc4[0]*_hc5[0]);
  const double zk = _t20;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t21 = (0.1e1 / (_t3 * POW_1_3(_t3)));
  const double _t22 = _t21*_t8;
  const double _t23 = (0.1e1 / 0.6e1)*_t22;
  const double _t25 = -_t4;
  const double _t26 = (0.1e1 / (_t3 * _t3));
  const double _t27 = _t2*_t26;
  const double _t28 = _t25 + _t27;
  const double _t35 = -_t28;
  const double _t38 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t39 = (0.5e1 / 0.3e1)*_t38;
  const double _t41 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t42 = _t10*_t41;
  const double _t43 = (0.4e1 / 0.3e1)*_t42;
  const double _t48 = _t27 + _t4;
  const double _t49 = -_t48;
  const double _t56 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t57 = (0.5e1 / 0.3e1)*_t56;
  const double _t60 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t61 = (0.4e1 / 0.3e1)*_t60;
  const double _t66 = (0.1e1 / (_t10));
  const double _t71 = (0.1e1 / (_t14));
  double _hc6[126];
  pjs18_f(p, _t9, _hc0[0], _t12, 0, 0, _hc6);
  double _hc7[126];
  pjs18_f(p, _t9, _hc3[0], _t16, 0, 0, _hc7);
  const double _t24 = _hc5[70]*_t23;
  const double _t29 = _hc3[1]*_t28;
  const double _t30 = _hc5[35]*_t29 - _t24;
  const double _t31 = -_hc4[5]*_t23;
  const double _t32 = _hc4[1]*_t29 + _t31;
  const double _t33 = my_piecewise3(_t19, 0, _hc4[0]*_t30 + _hc5[0]*_t32);
  const double _t34 = -_hc1[5]*_t23;
  const double _t36 = _hc0[1]*_t35;
  const double _t37 = _hc1[1]*_t36 + _t34;
  const double _t40 = _hc6[1]*_t39;
  const double _t44 = _hc2[70]*_t23;
  const double _t45 = _hc0[1]*_hc2[35]*_t35 - _hc2[15]*_t43 - _t40*ta - _t44;
  const double _t46 = my_piecewise3(_t18, 0, _hc1[0]*_t45 + _hc2[0]*_t37);
  const double _t47 = _t33 + _t46;
  const double _t50 = _hc0[1]*_t49;
  const double _t51 = _hc2[35]*_t50 - _t44;
  const double _t52 = _hc1[1]*_t50 + _t34;
  const double _t53 = my_piecewise3(_t18, 0, _hc1[0]*_t51 + _hc2[0]*_t52);
  const double _t54 = _hc3[1]*_t48;
  const double _t55 = _hc4[1]*_t54 + _t31;
  const double _t58 = _hc7[1]*_t57;
  const double _t59 = _hc5[15]*_t14;
  const double _t62 = _hc3[1]*_hc5[35]*_t48 - _t24 - _t58*tb - _t59*_t61;
  const double _t63 = my_piecewise3(_t19, 0, _hc4[0]*_t62 + _hc5[0]*_t55);
  const double _t64 = _t53 + _t63;
  const double _t65 = _hc1[0]*_t11;
  const double _t67 = _hc2[15]*_t66;
  const double _t68 = (0.1e1 / 0.2e1)*_t67;
  const double _t69 = my_piecewise3(_t18, 0, _t65*_t68);
  const double _t70 = _hc4[0]*_t15;
  const double _t72 = _hc5[15]*_t71;
  const double _t73 = (0.1e1 / 0.2e1)*_t72;
  const double _t74 = my_piecewise3(_t19, 0, _t70*_t73);
  const double _t75 = _hc6[1]*_t13;
  const double _t76 = my_piecewise3(_t18, 0, _hc1[0]*_t75);
  const double _t77 = _hc7[1]*_t17;
  const double _t78 = my_piecewise3(_t19, 0, _hc4[0]*_t77);
  const double dF_dna = _t20 + _t3*_t47;
  const double dF_dnb = _t20 + _t3*_t64;
  const double dF_dgaa = _t3*_t69;
  const double dF_dgbb = _t3*_t74;
  const double dF_dta = _t3*_t76;
  const double dF_dtb = _t3*_t78;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t80 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3)));
  const double _t81 = (0.2e1 / 0.9e1)*_t80;
  const double _t82 = _t8*_t81;
  const double _t84 = 0.2e1*_t26;
  const double _t85 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t86 = 0.2e1*_t85;
  const double _t87 = _t2*_t86;
  const double _t88 = -_t84 + _t87;
  const double _t89 = -_t88;
  const double _t91 = (_t28 * _t28);
  const double _t108 = (_t35 * _t35);
  const double _t115 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t116 = (0.40e2 / 0.9e1)*_t115;
  const double _t119 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t120 = (0.28e2 / 0.9e1)*_t119;
  const double _t148 = _t14*_t61;
  const double _t175 = _t84 + _t87;
  const double _t177 = (_t49 * _t49);
  const double _t183 = -_t175;
  const double _t185 = (_t48 * _t48);
  const double _t194 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t195 = (0.28e2 / 0.9e1)*_t194;
  const double _t196 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t197 = (0.40e2 / 0.9e1)*_t196;
  const double _t203 = (0.2e1 / 0.3e1)*_t115;
  const double _t204 = (0.2e1 / 0.3e1)*_t41;
  const double _t207 = (0.1e1 / (na * na * na * na));
  const double _t208 = (0.5e1 / 0.6e1)*_t207;
  const double _t209 = (0.1e1 / 0.12e2)*_t22;
  const double _t210 = _t11*_t66;
  const double _t216 = _t15*_t71;
  const double _t217 = _t209*_t216;
  const double _t223 = (0.1e1 / 0.2e1)*_t210;
  const double _t226 = (0.2e1 / 0.3e1)*_t196;
  const double _t227 = (0.2e1 / 0.3e1)*_t60;
  const double _t230 = (0.1e1 / (nb * nb * nb * nb));
  const double _t231 = (0.5e1 / 0.6e1)*_t230;
  const double _t234 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t235 = (0.5e1 / 0.3e1)*ta;
  const double _t236 = _t234*_t235;
  const double _t238 = (0.4e1 / 0.3e1)*_t207;
  const double _t248 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t249 = (0.5e1 / 0.3e1)*tb;
  const double _t250 = _t248*_t249;
  const double _t252 = (0.4e1 / 0.3e1)*_t230;
  const double _t255 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t258 = (0.1e1 / (gaa));
  const double _t260 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t263 = (0.1e1 / (gbb));
  const double _t265 = (0.1e1 / (na * na * na));
  const double _t269 = (0.1e1 / (nb * nb * nb));
  const double _t79 = 0.2e1*_t32;
  const double _t83 = _hc5[70]*_t82;
  const double _t90 = _hc3[1]*_t89;
  const double _t92 = _hc3[2]*_t91;
  const double _t93 = _hc5[105]*_t23;
  const double _t94 = _hc5[90]*_t29 - _t93;
  const double _t95 = _hc5[90]*_t23;
  const double _t96 = _hc5[55]*_t29 - _t95;
  const double _t97 = _hc5[35]*_t90 + _hc5[35]*_t92 - _t23*_t94 + _t29*_t96 + _t83;
  const double _t98 = _hc4[5]*_t82;
  const double _t99 = -_hc4[9]*_t23;
  const double _t100 = _hc4[6]*_t29 + _t99;
  const double _t101 = -_hc4[6]*_t23;
  const double _t102 = _hc4[2]*_t29 + _t101;
  const double _t103 = _hc4[1]*_t90 + _hc4[1]*_t92 - _t100*_t23 + _t102*_t29 + _t98;
  const double _t104 = my_piecewise3(_t19, 0, _hc4[0]*_t97 + _hc5[0]*_t103 + _t30*_t79);
  const double _t105 = 0.2e1*_t37;
  const double _t106 = _hc1[5]*_t82;
  const double _t107 = _hc0[1]*_t88;
  const double _t109 = _hc0[2]*_t108;
  const double _t110 = -_hc1[9]*_t23;
  const double _t111 = _hc1[6]*_t36 + _t110;
  const double _t112 = -_hc1[6]*_t23;
  const double _t113 = _hc1[2]*_t36 + _t112;
  const double _t114 = _hc1[1]*_t107 + _hc1[1]*_t109 + _t106 - _t111*_t23 + _t113*_t36;
  const double _t117 = _hc6[1]*_t116;
  const double _t118 = _hc2[15]*_t10;
  const double _t121 = _hc2[70]*_t8;
  const double _t122 = _t121*_t81;
  const double _t123 = _hc6[2]*_t39;
  const double _t124 = _hc6[71]*_t23;
  const double _t125 = _hc0[1]*_hc6[36]*_t35 - _hc6[16]*_t43 - _t123*ta - _t124;
  const double _t126 = _t125*_t39;
  const double _t127 = _hc6[16]*_t39;
  const double _t128 = _hc2[80]*_t23;
  const double _t129 = _hc0[1]*_hc2[45]*_t35 - _hc2[25]*_t43 - _t127*ta - _t128;
  const double _t130 = _hc6[71]*_t39;
  const double _t131 = _hc2[105]*_t23;
  const double _t132 = _hc0[1]*_hc2[90]*_t35 - _hc2[80]*_t43 - _t130*ta - _t131;
  const double _t133 = _hc6[36]*_t39;
  const double _t134 = _hc2[90]*_t23;
  const double _t135 = _hc2[45]*_t43 + _t133*ta + _t134;
  const double _t136 = _hc0[1]*_hc2[55]*_t35 - _t135;
  const double _t137 = _hc2[35]*_t107 + _hc2[35]*_t109 + _t117*ta + _t118*_t120 + _t122 - _t126*ta - _t129*_t43 - _t132*_t23 + _t136*_t36;
  const double _t138 = my_piecewise3(_t18, 0, _hc1[0]*_t137 + _hc2[0]*_t114 + _t105*_t45);
  const double _t139 = _t104 + _t138;
  const double _t140 = _hc4[2]*_t54 + _t101;
  const double _t141 = _hc3[2]*_t28;
  const double _t142 = _hc4[1]*_t141;
  const double _t143 = _hc3[1]*_t87;
  const double _t144 = _hc4[6]*_t54 + _t99;
  const double _t145 = -_t144*_t23 + _t98;
  const double _t146 = -_hc4[1]*_t143 + _t140*_t29 + _t142*_t48 + _t145;
  const double _t147 = _hc7[36]*_t57;
  const double _t149 = _hc3[1]*_hc5[55]*_t48 - _hc5[45]*_t148 - _t147*tb - _t95;
  const double _t150 = _hc5[35]*_t48;
  const double _t151 = _hc7[71]*_t57;
  const double _t152 = _hc3[1]*_hc5[90]*_t48 - _hc5[80]*_t148 - _t151*tb - _t93;
  const double _t153 = -_t152*_t23 + _t83;
  const double _t154 = -_hc5[35]*_t143 + _t141*_t150 + _t149*_t29 + _t153;
  const double _t155 = my_piecewise3(_t19, 0, _hc4[0]*_t154 + _hc5[0]*_t146 + _t30*_t55 + _t32*_t62);
  const double _t156 = _hc1[2]*_t50 + _t112;
  const double _t157 = _hc0[2]*_t35;
  const double _t158 = _t157*_t49;
  const double _t159 = _hc0[1]*_t87;
  const double _t160 = _hc1[6]*_t50 + _t110;
  const double _t161 = _t106 - _t160*_t23;
  const double _t162 = _hc1[1]*_t158 + _hc1[1]*_t159 + _t156*_t36 + _t161;
  const double _t163 = -_t134;
  const double _t164 = _hc2[55]*_t50 + _t163;
  const double _t165 = _hc6[36]*_t50;
  const double _t166 = -_t124 + _t165;
  const double _t167 = _t166*_t39;
  const double _t168 = _hc2[45]*_t50;
  const double _t169 = -_t128 + _t168;
  const double _t170 = _hc2[90]*_t50 - _t131;
  const double _t171 = _t122 - _t170*_t23;
  const double _t172 = _hc2[35]*_t158 + _hc2[35]*_t159 + _t164*_t36 - _t167*ta - _t169*_t43 + _t171;
  const double _t173 = my_piecewise3(_t18, 0, _hc1[0]*_t172 + _hc2[0]*_t162 + _t37*_t51 + _t45*_t52);
  const double _t174 = 0.2e1*_t52;
  const double _t176 = _hc0[1]*_t175;
  const double _t178 = _hc0[2]*_t177;
  const double _t179 = _hc2[35]*_t176 + _hc2[35]*_t178 + _t164*_t50 + _t171;
  const double _t180 = _hc1[1]*_t176 + _hc1[1]*_t178 + _t156*_t50 + _t161;
  const double _t181 = my_piecewise3(_t18, 0, _hc1[0]*_t179 + _hc2[0]*_t180 + _t174*_t51);
  const double _t182 = 0.2e1*_t55;
  const double _t184 = _hc3[1]*_t183;
  const double _t186 = _hc3[2]*_t185;
  const double _t187 = _hc4[1]*_t184 + _hc4[1]*_t186 + _t140*_t54 + _t145;
  const double _t188 = _hc7[2]*_t57;
  const double _t189 = _hc7[71]*_t23;
  const double _t190 = _hc3[1]*_hc7[36]*_t48 - _hc7[16]*_t148 - _t188*tb - _t189;
  const double _t191 = _t190*_t57;
  const double _t192 = _hc7[16]*_t57;
  const double _t193 = _hc3[1]*_hc5[45]*_t48 - _hc5[25]*_t148 - _hc5[80]*_t23 - _t192*tb;
  const double _t198 = _hc7[1]*_t197;
  const double _t199 = _hc5[35]*_t184 + _hc5[35]*_t186 - _t148*_t193 + _t149*_t54 + _t153 - _t191*tb + _t195*_t59 + _t198*tb;
  const double _t200 = my_piecewise3(_t19, 0, _hc4[0]*_t199 + _hc5[0]*_t187 + _t182*_t62);
  const double _t201 = _t181 + _t200;
  const double _t202 = _t11*_t68;
  const double _t205 = _hc6[16]*_t66;
  const double _t206 = _t205*ta;
  const double _t211 = _hc2[80]*_t210;
  const double _t212 = _t209*_t211;
  const double _t213 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[45]*_t11*_t35*_t66 - _hc2[25]*_t203 - _t204*_t67 - _t206*_t208 - _t212;
  const double _t214 = my_piecewise3(_t18, 0, _hc1[0]*_t213 + _t202*_t37);
  const double _t215 = _t15*_t73;
  const double _t218 = _hc5[80]*_t217;
  const double _t219 = _hc5[45]*_t216;
  const double _t220 = (0.1e1 / 0.2e1)*_t29;
  const double _t221 = -_t218 + _t219*_t220;
  const double _t222 = my_piecewise3(_t19, 0, _hc4[0]*_t221 + _t215*_t32);
  const double _t224 = _t168*_t223 - _t212;
  const double _t225 = my_piecewise3(_t18, 0, _hc1[0]*_t224 + _t202*_t52);
  const double _t228 = _hc7[16]*_t71;
  const double _t229 = _t228*tb;
  const double _t232 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[45]*_t15*_t48*_t71 - _hc5[25]*_t226 - _t218 - _t227*_t72 - _t229*_t231;
  const double _t233 = my_piecewise3(_t19, 0, _hc4[0]*_t232 + _t215*_t55);
  const double _t237 = _hc6[16]*_t10;
  const double _t239 = _t124*_t13;
  const double _t240 = _hc0[1]*_hc6[36]*_t13*_t35 - _hc6[2]*_t236 - _t237*_t238 - _t239 - _t40;
  const double _t241 = my_piecewise3(_t18, 0, _hc1[0]*_t240 + _t37*_t75);
  const double _t242 = _t17*_t189;
  const double _t243 = _t17*_t29;
  const double _t244 = _hc7[36]*_t243 - _t242;
  const double _t245 = my_piecewise3(_t19, 0, _hc4[0]*_t244 + _t32*_t77);
  const double _t246 = _t13*_t165 - _t239;
  const double _t247 = my_piecewise3(_t18, 0, _hc1[0]*_t246 + _t52*_t75);
  const double _t251 = _hc7[16]*_t14;
  const double _t253 = _hc3[1]*_hc7[36]*_t17*_t48 - _hc7[2]*_t250 - _t242 - _t251*_t252 - _t58;
  const double _t254 = my_piecewise3(_t19, 0, _hc4[0]*_t253 + _t55*_t77);
  const double _t256 = _hc2[15]*_t255;
  const double _t257 = (0.1e1 / 0.4e1)*_t256;
  const double _t259 = my_piecewise3(_t18, 0, (0.1e1 / 0.4e1)*_hc1[0]*_hc2[25]*_t258*_t38 - _t257*_t65);
  const double _t261 = _hc5[15]*_t260;
  const double _t262 = (0.1e1 / 0.4e1)*_t261;
  const double _t264 = my_piecewise3(_t19, 0, (0.1e1 / 0.4e1)*_hc4[0]*_hc5[25]*_t263*_t56 - _t262*_t70);
  const double _t266 = _hc1[0]*_t265;
  const double _t267 = (0.1e1 / 0.2e1)*_t205;
  const double _t268 = my_piecewise3(_t18, 0, _t266*_t267);
  const double _t270 = _hc4[0]*_t269;
  const double _t271 = (0.1e1 / 0.2e1)*_t228;
  const double _t272 = my_piecewise3(_t19, 0, _t270*_t271);
  const double _t273 = _hc6[2]*_t119;
  const double _t274 = my_piecewise3(_t18, 0, _hc1[0]*_t273);
  const double _t275 = _hc7[2]*_t194;
  const double _t276 = my_piecewise3(_t19, 0, _hc4[0]*_t275);
  const double d2F_dna2 = _t139*_t3 + 0.2e1*_t33 + 0.2e1*_t46;
  const double d2F_dna_dnb = _t3*(_t155 + _t173) + _t47 + _t64;
  const double d2F_dnb2 = _t201*_t3 + 0.2e1*_t53 + 0.2e1*_t63;
  const double d2F_dna_dgaa = _t214*_t3 + _t69;
  const double d2F_dna_dgbb = _t222*_t3 + _t74;
  const double d2F_dnb_dgaa = _t225*_t3 + _t69;
  const double d2F_dnb_dgbb = _t233*_t3 + _t74;
  const double d2F_dna_dta = _t241*_t3 + _t76;
  const double d2F_dna_dtb = _t245*_t3 + _t78;
  const double d2F_dnb_dta = _t247*_t3 + _t76;
  const double d2F_dnb_dtb = _t254*_t3 + _t78;
  const double d2F_dgaa2 = _t259*_t3;
  const double d2F_dgbb2 = _t264*_t3;
  const double d2F_dgaa_dta = _t268*_t3;
  const double d2F_dgbb_dtb = _t272*_t3;
  const double d2F_dta2 = _t274*_t3;
  const double d2F_dtb2 = _t276*_t3;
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
  const double _t279 = (0.1e1 / (_t3 * _t3 * _t3 * POW_1_3(_t3)));
  const double _t280 = (0.14e2 / 0.27e2)*_t279;
  const double _t281 = _t280*_t8;
  const double _t283 = 0.6e1*_t85;
  const double _t284 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t285 = _t2*_t284;
  const double _t286 = 0.6e1*_t285;
  const double _t287 = -_t283 + _t286;
  const double _t289 = (_t28 * _t28 * _t28);
  const double _t291 = 0.4e1*_t26;
  const double _t292 = 0.4e1*_t85;
  const double _t293 = _t2*_t292;
  const double _t294 = -_t291 + _t293;
  const double _t295 = -_t294;
  const double _t297 = _t8*_t80;
  const double _t298 = (0.4e1 / 0.9e1)*_t297;
  const double _t328 = -_t287;
  const double _t330 = (_t35 * _t35 * _t35);
  const double _t333 = -_t2*_t26;
  const double _t334 = _t333 + _t4;
  const double _t351 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t352 = (0.440e3 / 0.27e2)*_t351;
  const double _t354 = (0.280e3 / 0.27e2)*_t234;
  const double _t357 = (0.80e2 / 0.9e1)*_t115;
  const double _t360 = (0.56e2 / 0.9e1)*_t119;
  const double _t383 = _t10*_t120;
  const double _t423 = _t286 - 0.2e1*_t85;
  const double _t450 = -_t423;
  const double _t452 = _t25 + _t333;
  const double _t453 = _t108*_t452;
  const double _t515 = _t177*_t334;
  const double _t553 = _t14*_t195;
  const double _t572 = _t283 + _t286;
  const double _t573 = -_t572;
  const double _t575 = (_t49 * _t49 * _t49);
  const double _t579 = _t291 + _t293;
  const double _t586 = (_t48 * _t48 * _t48);
  const double _t588 = -_t579;
  const double _t590 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t591 = (0.440e3 / 0.27e2)*_t590;
  const double _t593 = (0.280e3 / 0.27e2)*_t248;
  const double _t615 = (0.56e2 / 0.9e1)*_t194;
  const double _t616 = (0.80e2 / 0.9e1)*_t196;
  const double _t621 = (0.14e2 / 0.9e1)*_t351;
  const double _t622 = (0.14e2 / 0.9e1)*_t119;
  const double _t623 = pow(na, -0.5e1);
  const double _t624 = _t623*_t66;
  const double _t626 = (0.20e2 / 0.9e1)*ta;
  const double _t627 = (0.1e1 / 0.9e1)*_t297;
  const double _t629 = _t204*_t66;
  const double _t631 = _t208*ta;
  const double _t632 = _t209*_t210;
  const double _t636 = _t631*_t66;
  const double _t647 = _t216*_t627;
  const double _t669 = _t227*_t71;
  const double _t670 = _t231*tb;
  const double _t675 = _t670*_t71;
  const double _t682 = (0.14e2 / 0.9e1)*_t590;
  const double _t687 = (0.14e2 / 0.9e1)*_t194;
  const double _t688 = pow(nb, -0.5e1);
  const double _t689 = _t688*_t71;
  const double _t691 = (0.20e2 / 0.9e1)*tb;
  const double _t692 = (0.1e1 / 0.2e1)*_t216;
  const double _t695 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t697 = (0.40e2 / 0.9e1)*ta;
  const double _t698 = (0.28e2 / 0.9e1)*_t623;
  const double _t700 = _t10*_t238;
  const double _t703 = _t39*ta;
  const double _t730 = _t14*_t252;
  const double _t739 = _t57*tb;
  const double _t741 = (0.28e2 / 0.9e1)*_t688;
  const double _t742 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t744 = (0.40e2 / 0.9e1)*tb;
  const double _t749 = _t115*_t258;
  const double _t753 = (0.5e1 / 0.12e2)*ta;
  const double _t754 = (0.1e1 / 0.4e1)*_t255;
  const double _t755 = _t258*_t38;
  const double _t756 = (0.1e1 / 0.24e2)*_t22;
  const double _t762 = (0.1e1 / 0.4e1)*_t260;
  const double _t763 = _t15*_t762;
  const double _t765 = _t263*_t56;
  const double _t769 = _t11*_t754;
  const double _t772 = _t196*_t263;
  const double _t776 = (0.5e1 / 0.12e2)*tb;
  const double _t780 = (0.2e1 / 0.3e1)*_t695;
  const double _t781 = (0.3e1 / 0.2e1)*_t207;
  const double _t782 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t783 = _t782*ta;
  const double _t784 = (0.5e1 / 0.6e1)*_t783;
  const double _t786 = _t209*_t66;
  const double _t792 = _t209*_t71;
  const double _t797 = (0.1e1 / 0.2e1)*_t66;
  const double _t798 = _t265*_t797;
  const double _t801 = (0.2e1 / 0.3e1)*_t742;
  const double _t802 = (0.3e1 / 0.2e1)*_t230;
  const double _t803 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t804 = _t803*tb;
  const double _t805 = (0.5e1 / 0.6e1)*_t804;
  const double _t808 = (0.10e2 / 0.3e1)*_t234;
  const double _t809 = pow(na, -0.6e1);
  const double _t812 = (0.4e1 / 0.3e1)*_t782;
  const double _t822 = (0.10e2 / 0.3e1)*_t248;
  const double _t823 = pow(nb, -0.6e1);
  const double _t826 = (0.4e1 / 0.3e1)*_t803;
  const double _t829 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t832 = (0.1e1 / (gaa * gaa));
  const double _t835 = _t207*_t255;
  const double _t836 = (0.1e1 / 0.8e1)*_t835;
  const double _t838 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t841 = (0.1e1 / (gbb * gbb));
  const double _t844 = _t230*_t260;
  const double _t845 = (0.1e1 / 0.8e1)*_t844;
  const double _t277 = 0.3e1*_t32;
  const double _t278 = 0.3e1*_t30;
  const double _t282 = -_hc5[70]*_t281;
  const double _t288 = _hc3[1]*_t287;
  const double _t290 = _hc3[3]*_t289;
  const double _t296 = _hc5[35]*_t141;
  const double _t299 = 0.2e1*_t96;
  const double _t300 = _hc5[105]*_t82;
  const double _t301 = _hc5[120]*_t23;
  const double _t302 = _hc5[115]*_t29 - _t301;
  const double _t303 = _hc5[115]*_t23;
  const double _t304 = _hc5[100]*_t29 - _t303;
  const double _t305 = _hc5[90]*_t90 + _hc5[90]*_t92 - _t23*_t302 + _t29*_t304 + _t300;
  const double _t306 = _hc5[90]*_t82;
  const double _t307 = _hc5[100]*_t23;
  const double _t308 = _hc5[65]*_t29 - _t307;
  const double _t309 = _hc5[55]*_t90 + _hc5[55]*_t92 - _t23*_t304 + _t29*_t308 + _t306;
  const double _t310 = _hc5[35]*_t288 + _hc5[35]*_t290 - _t23*_t305 + _t282 + _t29*_t309 + _t295*_t296 + _t296*_t89 + _t298*_t94 + _t299*_t90 + _t299*_t92;
  const double _t311 = -_hc4[5]*_t281;
  const double _t312 = 0.2e1*_t102;
  const double _t313 = _hc4[9]*_t82;
  const double _t314 = -_hc4[12]*_t23;
  const double _t315 = _hc4[10]*_t29 + _t314;
  const double _t316 = -_hc4[10]*_t23;
  const double _t317 = _hc4[7]*_t29 + _t316;
  const double _t318 = _hc4[6]*_t90 + _hc4[6]*_t92 - _t23*_t315 + _t29*_t317 + _t313;
  const double _t319 = _hc4[6]*_t82;
  const double _t320 = -_hc4[7]*_t23;
  const double _t321 = _hc4[3]*_t29 + _t320;
  const double _t322 = _hc4[2]*_t90 + _hc4[2]*_t92 - _t23*_t317 + _t29*_t321 + _t319;
  const double _t323 = _hc4[1]*_t288 + _hc4[1]*_t290 + _t100*_t298 + _t142*_t295 + _t142*_t89 - _t23*_t318 + _t29*_t322 + _t311 + _t312*_t90 + _t312*_t92;
  const double _t324 = my_piecewise3(_t19, 0, _hc4[0]*_t310 + _hc5[0]*_t323 + _t103*_t278 + _t277*_t97);
  const double _t325 = 0.3e1*_t45;
  const double _t326 = 0.3e1*_t37;
  const double _t327 = -_hc1[5]*_t281;
  const double _t329 = _hc0[1]*_t328;
  const double _t331 = _hc0[3]*_t330;
  const double _t332 = _hc1[1]*_t157;
  const double _t335 = _hc0[1]*_t334;
  const double _t336 = _hc1[2]*_t335 + _t112;
  const double _t337 = 0.2e1*_t109;
  const double _t338 = 0.2e1*_t107;
  const double _t339 = _hc1[9]*_t82;
  const double _t340 = -_hc1[12]*_t23;
  const double _t341 = _hc1[10]*_t36 + _t340;
  const double _t342 = -_hc1[10]*_t23;
  const double _t343 = _hc1[7]*_t36 + _t342;
  const double _t344 = _hc1[6]*_t107 + _hc1[6]*_t109 - _t23*_t341 + _t339 + _t343*_t36;
  const double _t345 = -_hc1[7]*_t23;
  const double _t346 = _hc1[3]*_t36 + _t345;
  const double _t347 = _hc1[6]*_t82;
  const double _t348 = _hc1[2]*_t109 + _t347;
  const double _t349 = _hc1[2]*_t107 - _t23*_t343 + _t346*_t36 + _t348;
  const double _t350 = _hc1[1]*_t329 + _hc1[1]*_t331 + _t111*_t298 + _t113*_t338 - _t23*_t344 + _t294*_t332 + _t327 + _t332*_t88 + _t336*_t337 + _t349*_t36;
  const double _t353 = _hc6[1]*_t352;
  const double _t355 = -_t121*_t280;
  const double _t356 = _hc2[35]*_t157;
  const double _t358 = _t125*_t357;
  const double _t359 = _t10*_t129;
  const double _t361 = _hc0[1]*_hc2[55]*_t334 - _t135;
  const double _t362 = _hc6[2]*_t116;
  const double _t363 = _hc6[71]*_t82;
  const double _t364 = _hc6[36]*_t107;
  const double _t365 = _hc6[36]*_t109;
  const double _t366 = _hc6[3]*_t39;
  const double _t367 = _hc6[72]*_t23;
  const double _t368 = _hc0[1]*_hc6[37]*_t35 - _hc6[17]*_t43 - _t366*ta - _t367;
  const double _t369 = _t368*_t39;
  const double _t370 = _hc6[17]*_t39;
  const double _t371 = _hc6[81]*_t23;
  const double _t372 = _hc0[1]*_hc6[46]*_t35 - _hc6[26]*_t43 - _t370*ta - _t371;
  const double _t373 = _hc6[72]*_t39;
  const double _t374 = _hc6[106]*_t23;
  const double _t375 = _hc0[1]*_hc6[91]*_t35 - _hc6[81]*_t43 - _t373*ta - _t374;
  const double _t376 = _hc6[37]*_t39;
  const double _t377 = _hc6[91]*_t23;
  const double _t378 = _hc6[46]*_t43 + _t376*ta + _t377;
  const double _t379 = _hc0[1]*_hc6[56]*_t35 - _t378;
  const double _t380 = _t120*_t237 - _t23*_t375 + _t36*_t379 + _t362*ta + _t363 + _t364 + _t365 - _t369*ta - _t372*_t43;
  const double _t381 = _t380*_t39;
  const double _t382 = _hc6[16]*_t116;
  const double _t384 = _hc2[80]*_t82;
  const double _t385 = _hc2[45]*_t107;
  const double _t386 = _hc2[45]*_t109;
  const double _t387 = _t372*_t39;
  const double _t388 = _hc6[26]*_t39;
  const double _t389 = _hc2[86]*_t23;
  const double _t390 = _hc0[1]*_hc2[51]*_t35 - _hc2[31]*_t43 - _t388*ta - _t389;
  const double _t391 = _hc6[81]*_t39;
  const double _t392 = _hc2[111]*_t23;
  const double _t393 = _hc0[1]*_hc2[96]*_t35 - _hc2[86]*_t43 - _t391*ta - _t392;
  const double _t394 = _hc6[46]*_t39;
  const double _t395 = _hc2[96]*_t23;
  const double _t396 = _hc2[51]*_t43 + _t394*ta + _t395;
  const double _t397 = _hc0[1]*_hc2[61]*_t35 - _t396;
  const double _t398 = _hc2[25]*_t383 - _t23*_t393 + _t36*_t397 + _t382*ta + _t384 + _t385 + _t386 - _t387*ta - _t390*_t43;
  const double _t399 = _hc6[71]*_t116;
  const double _t400 = _hc2[105]*_t82;
  const double _t401 = _t375*_t39;
  const double _t402 = _hc6[106]*_t39;
  const double _t403 = _hc2[120]*_t23;
  const double _t404 = _hc0[1]*_hc2[115]*_t35 - _hc2[111]*_t43 - _t402*ta - _t403;
  const double _t405 = _hc6[91]*_t39;
  const double _t406 = _hc2[115]*_t23;
  const double _t407 = _hc2[96]*_t43 + _t405*ta + _t406;
  const double _t408 = _hc0[1]*_hc2[100]*_t35 - _t407;
  const double _t409 = _hc2[80]*_t383 + _hc2[90]*_t107 + _hc2[90]*_t109 - _t23*_t404 + _t36*_t408 - _t393*_t43 + _t399*ta + _t400 - _t401*ta;
  const double _t410 = _hc6[56]*_t39;
  const double _t411 = _hc2[100]*_t23;
  const double _t412 = _hc2[61]*_t43 + _t410*ta + _t411;
  const double _t413 = _hc0[1]*_hc2[65]*_t35 - _t412;
  const double _t414 = _t379*_t39;
  const double _t415 = _hc2[90]*_t82;
  const double _t416 = _hc6[36]*_t116;
  const double _t417 = _hc2[45]*_t383 + _hc2[55]*_t109 + _t415 + _t416*ta;
  const double _t418 = _hc2[55]*_t107 - _t23*_t408 + _t36*_t413 - _t397*_t43 - _t414*ta + _t417;
  const double _t419 = _hc2[35]*_t329 + _hc2[35]*_t331 - _t118*_t354 + _t132*_t298 + _t136*_t338 - _t23*_t409 + _t294*_t356 + _t337*_t361 - _t353*ta + _t355 + _t356*_t88 + _t358*ta + _t359*_t360 + _t36*_t418 - _t381*ta - _t398*_t43;
  const double _t420 = my_piecewise3(_t18, 0, _hc1[0]*_t419 + _hc2[0]*_t350 + _t114*_t325 + _t137*_t326);
  const double _t421 = _t324 + _t420;
  const double _t422 = 0.2e1*_t146;
  const double _t424 = _hc3[1]*_t423;
  const double _t425 = _hc3[2]*_t89;
  const double _t426 = _hc4[1]*_t48;
  const double _t427 = _hc3[3]*_t91;
  const double _t428 = _t141*_t48;
  const double _t429 = _hc4[7]*_t54 + _t316;
  const double _t430 = _hc4[10]*_t54 + _t314;
  const double _t431 = -_t23*_t430 + _t313;
  const double _t432 = -_hc4[6]*_t143 + _hc4[6]*_t428 + _t29*_t429 + _t431;
  const double _t433 = _hc4[3]*_t54 + _t320;
  const double _t434 = -_t23*_t429 + _t319;
  const double _t435 = -_hc4[2]*_t143 + _hc4[2]*_t428 + _t29*_t433 + _t434;
  const double _t436 = _hc4[1]*_t424 + _t100*_t82 - _t102*_t143 + _t102*_t428 + _t140*_t90 + _t140*_t92 - _t142*_t293 + _t144*_t82 - _t23*_t432 + _t29*_t435 + _t311 + _t425*_t426 + _t426*_t427;
  const double _t437 = _hc7[91]*_t57;
  const double _t438 = _hc3[1]*_hc5[100]*_t48 - _hc5[96]*_t148 - _t303 - _t437*tb;
  const double _t439 = _hc7[106]*_t57;
  const double _t440 = _hc3[1]*_hc5[115]*_t48 - _hc5[111]*_t148 - _t301 - _t439*tb;
  const double _t441 = -_t23*_t440 + _t300;
  const double _t442 = -_hc5[90]*_t143 + _hc5[90]*_t428 + _t29*_t438 + _t441;
  const double _t443 = _hc7[56]*_t57;
  const double _t444 = _hc3[1]*_hc5[65]*_t48 - _hc5[61]*_t148 - _t307 - _t443*tb;
  const double _t445 = -_t23*_t438 + _t306;
  const double _t446 = -_hc5[55]*_t143 + _hc5[55]*_t428 + _t29*_t444 + _t445;
  const double _t447 = _hc5[35]*_t424 - _t143*_t96 + _t149*_t90 + _t149*_t92 + _t150*_t425 + _t150*_t427 + _t152*_t82 - _t23*_t442 + _t282 + _t29*_t446 - _t293*_t296 + _t428*_t96 + _t82*_t94;
  const double _t448 = my_piecewise3(_t19, 0, _hc4[0]*_t447 + _hc5[0]*_t436 + _t103*_t62 + _t154*_t79 + _t30*_t422 + _t55*_t97);
  const double _t449 = 0.2e1*_t162;
  const double _t451 = _hc0[1]*_t450;
  const double _t454 = _hc0[3]*_hc1[1];
  const double _t455 = _hc0[2]*_t49;
  const double _t456 = _t455*_t88;
  const double _t457 = _hc0[1]*_t452;
  const double _t458 = _hc1[2]*_t457 + _t112;
  const double _t459 = _hc1[7]*_t50 + _t342;
  const double _t460 = _hc1[10]*_t50 + _t340;
  const double _t461 = -_t23*_t460 + _t339;
  const double _t462 = _hc1[6]*_t158 + _hc1[6]*_t159 + _t36*_t459 + _t461;
  const double _t463 = _hc1[3]*_t50 + _t345;
  const double _t464 = _hc1[2]*_t159;
  const double _t465 = -_t23*_t459 + _t347;
  const double _t466 = _hc1[2]*_t158 + _t36*_t463 + _t464 + _t465;
  const double _t467 = _hc1[1]*_t451 + _hc1[1]*_t456 + _t107*_t156 + _t109*_t458 + _t111*_t82 + _t113*_t158 + _t113*_t159 + _t160*_t82 - _t23*_t462 + _t293*_t332 + _t327 + _t36*_t466 + _t453*_t454;
  const double _t468 = _hc0[3]*_hc2[35];
  const double _t469 = _t116*_t166;
  const double _t470 = _hc2[55]*_t457 + _t163;
  const double _t471 = -_t377;
  const double _t472 = _hc6[56]*_t50;
  const double _t473 = _t471 + _t472;
  const double _t474 = _hc6[37]*_t50;
  const double _t475 = -_t367 + _t474;
  const double _t476 = _t39*_t475;
  const double _t477 = _hc6[46]*_t50;
  const double _t478 = -_t371 + _t477;
  const double _t479 = _hc6[36]*_t158;
  const double _t480 = _hc6[36]*_t159;
  const double _t481 = _hc6[91]*_t50;
  const double _t482 = -_t374 + _t481;
  const double _t483 = -_t23*_t482 + _t363;
  const double _t484 = _t36*_t473 - _t43*_t478 - _t476*ta + _t479 + _t480 + _t483;
  const double _t485 = _t39*_t484;
  const double _t486 = -_t395;
  const double _t487 = _hc2[61]*_t50;
  const double _t488 = _t486 + _t487;
  const double _t489 = _t39*_t478;
  const double _t490 = _hc2[51]*_t50;
  const double _t491 = -_t389 + _t490;
  const double _t492 = _hc2[45]*_t158;
  const double _t493 = _hc2[96]*_t50;
  const double _t494 = -_t392 + _t493;
  const double _t495 = -_t23*_t494 + _t384;
  const double _t496 = _hc2[45]*_t159 + _t36*_t488 - _t43*_t491 - _t489*ta + _t492 + _t495;
  const double _t497 = -_t406;
  const double _t498 = _hc2[100]*_t50 + _t497;
  const double _t499 = _t39*_t482;
  const double _t500 = _hc2[115]*_t50 - _t403;
  const double _t501 = -_t23*_t500 + _t400;
  const double _t502 = _hc2[90]*_t158 + _hc2[90]*_t159 + _t36*_t498 - _t43*_t494 - _t499*ta + _t501;
  const double _t503 = -_t23*_t498;
  const double _t504 = -_t411;
  const double _t505 = _hc2[65]*_t50 + _t504;
  const double _t506 = _t39*_t473;
  const double _t507 = _hc2[55]*_t159 + _t415;
  const double _t508 = _hc2[55]*_t158 + _t36*_t505 - _t43*_t488 + _t503 - _t506*ta + _t507;
  const double _t509 = _hc2[35]*_t451 + _hc2[35]*_t456 + _t107*_t164 + _t109*_t470 + _t132*_t82 + _t136*_t158 + _t136*_t159 + _t169*_t383 + _t170*_t82 - _t23*_t502 + _t293*_t356 + _t355 + _t36*_t508 - _t43*_t496 + _t453*_t468 + _t469*ta - _t485*ta;
  const double _t510 = my_piecewise3(_t18, 0, _hc1[0]*_t509 + _hc2[0]*_t467 + _t105*_t172 + _t114*_t51 + _t137*_t52 + _t449*_t45);
  const double _t511 = 0.2e1*_t155 + 0.2e1*_t173;
  const double _t512 = _hc1[2]*_t178;
  const double _t513 = _hc1[2]*_t176 + _t463*_t50 + _t465 + _t512;
  const double _t514 = _hc0[1]*_t86;
  const double _t516 = _hc0[1]*_t286;
  const double _t517 = 0.2e1*_t158;
  const double _t518 = _hc0[1]*_t293;
  const double _t519 = _hc1[1]*_t455;
  const double _t520 = _hc1[6]*_t176 + _hc1[6]*_t178 + _t459*_t50 + _t461;
  const double _t521 = _t160*_t298 - _t23*_t520 + _t327;
  const double _t522 = -_hc1[1]*_t514 - _hc1[1]*_t516 + _t156*_t517 + _t156*_t518 + _t175*_t332 + _t293*_t519 + _t36*_t513 + _t454*_t515 + _t521;
  const double _t523 = _hc2[55]*_t178 + _t415;
  const double _t524 = _hc2[55]*_t176 + _t50*_t505 + _t503 + _t523;
  const double _t525 = _hc6[36]*_t176;
  const double _t526 = _hc6[36]*_t178;
  const double _t527 = _t473*_t50 + _t483 + _t525 + _t526;
  const double _t528 = _t39*_t527;
  const double _t529 = _hc2[45]*_t176;
  const double _t530 = _hc2[45]*_t178;
  const double _t531 = _t488*_t50 + _t495 + _t529 + _t530;
  const double _t532 = _hc2[35]*_t455;
  const double _t533 = _hc2[90]*_t176 + _hc2[90]*_t178 + _t498*_t50 + _t501;
  const double _t534 = _t170*_t298 - _t23*_t533 + _t355;
  const double _t535 = -_hc2[35]*_t514 - _hc2[35]*_t516 + _t164*_t517 + _t164*_t518 + _t175*_t356 + _t293*_t532 + _t36*_t524 - _t43*_t531 + _t468*_t515 - _t528*ta + _t534;
  const double _t536 = my_piecewise3(_t18, 0, _hc1[0]*_t535 + _hc2[0]*_t522 + _t172*_t174 + _t179*_t37 + _t180*_t45 + _t449*_t51);
  const double _t537 = _hc4[2]*_t184 + _hc4[2]*_t186 + _t433*_t54 + _t434;
  const double _t538 = _hc3[1]*_t86;
  const double _t539 = _hc3[3]*_t28;
  const double _t540 = _t185*_t539;
  const double _t541 = _hc3[1]*_t293;
  const double _t542 = 0.2e1*_t140;
  const double _t543 = _hc3[1]*_t286;
  const double _t544 = _hc3[2]*_t426;
  const double _t545 = _hc4[6]*_t184 + _hc4[6]*_t186 + _t429*_t54 + _t431;
  const double _t546 = _t144*_t298 - _t23*_t545 + _t311;
  const double _t547 = _hc4[1]*_t538 + _hc4[1]*_t540 + _hc4[1]*_t543 - _t140*_t541 + _t142*_t183 + _t29*_t537 - _t293*_t544 + _t428*_t542 + _t546;
  const double _t548 = _hc7[37]*_t57;
  const double _t549 = _hc3[1]*_hc7[56]*_t48 - _hc7[46]*_t148 - _hc7[91]*_t23 - _t548*tb;
  const double _t550 = _t549*_t57;
  const double _t551 = _hc7[46]*_t57;
  const double _t552 = _hc3[1]*_hc5[61]*_t48 - _hc5[51]*_t148 - _hc5[96]*_t23 - _t551*tb;
  const double _t554 = _hc7[36]*_t197;
  const double _t555 = _hc5[45]*_t553 + _hc5[55]*_t184 + _hc5[55]*_t186 - _t148*_t552 + _t444*_t54 + _t445 - _t550*tb + _t554*tb;
  const double _t556 = _hc5[35]*_t185;
  const double _t557 = 0.2e1*_t149;
  const double _t558 = _hc3[2]*_t150;
  const double _t559 = _hc7[72]*_t57;
  const double _t560 = _hc7[106]*_t23;
  const double _t561 = _hc3[1]*_hc7[91]*_t48 - _hc7[81]*_t148 - _t559*tb - _t560;
  const double _t562 = _t561*_t57;
  const double _t563 = _hc7[81]*_t57;
  const double _t564 = _hc3[1]*_hc5[96]*_t48 - _hc5[111]*_t23 - _hc5[86]*_t148 - _t563*tb;
  const double _t565 = _hc7[71]*_t197;
  const double _t566 = _hc5[80]*_t553 + _hc5[90]*_t184 + _hc5[90]*_t186 - _t148*_t564 + _t438*_t54 + _t441 - _t562*tb + _t565*tb;
  const double _t567 = _t152*_t298 - _t23*_t566 + _t282;
  const double _t568 = _hc5[35]*_t538 + _hc5[35]*_t543 - _t149*_t541 + _t183*_t296 + _t29*_t555 - _t293*_t558 + _t428*_t557 + _t539*_t556 + _t567;
  const double _t569 = my_piecewise3(_t19, 0, _hc4[0]*_t568 + _hc5[0]*_t547 + _t154*_t182 + _t187*_t30 + _t199*_t32 + _t422*_t62);
  const double _t570 = 0.3e1*_t52;
  const double _t571 = 0.3e1*_t51;
  const double _t574 = _hc0[1]*_t573;
  const double _t576 = _hc0[3]*_t575;
  const double _t577 = 0.2e1*_t176;
  const double _t578 = 0.2e1*_t178;
  const double _t580 = _hc2[35]*_t574 + _hc2[35]*_t576 + _t164*_t577 + _t175*_t532 + _t470*_t578 + _t50*_t524 + _t532*_t579 + _t534;
  const double _t581 = _hc1[1]*_t574 + _hc1[1]*_t576 + _t156*_t577 + _t175*_t519 + _t458*_t578 + _t50*_t513 + _t519*_t579 + _t521;
  const double _t582 = my_piecewise3(_t18, 0, _hc1[0]*_t580 + _hc2[0]*_t581 + _t179*_t570 + _t180*_t571);
  const double _t583 = 0.3e1*_t62;
  const double _t584 = 0.3e1*_t55;
  const double _t585 = _hc3[1]*_t572;
  const double _t587 = _hc3[3]*_t586;
  const double _t589 = _hc4[1]*_t585 + _hc4[1]*_t587 + _t183*_t544 + _t184*_t542 + _t186*_t542 + _t537*_t54 + _t544*_t588 + _t546;
  const double _t592 = _hc7[1]*_t591;
  const double _t594 = _hc7[2]*_t197;
  const double _t595 = _hc7[71]*_t82;
  const double _t596 = _hc7[36]*_t186;
  const double _t597 = _hc7[36]*_t184;
  const double _t598 = _hc7[3]*_t57;
  const double _t599 = _hc7[72]*_t23;
  const double _t600 = _hc3[1]*_hc7[37]*_t48 - _hc7[17]*_t148 - _t598*tb - _t599;
  const double _t601 = _t57*_t600;
  const double _t602 = _hc7[17]*_t57;
  const double _t603 = _hc7[81]*_t23;
  const double _t604 = _hc3[1]*_hc7[46]*_t48 - _hc7[26]*_t148 - _t602*tb - _t603;
  const double _t605 = -_t148*_t604 + _t195*_t251 - _t23*_t561 + _t54*_t549 + _t594*tb + _t595 + _t596 + _t597 - _t601*tb;
  const double _t606 = _t57*_t605;
  const double _t607 = _hc7[16]*_t197;
  const double _t608 = _hc5[45]*_t186;
  const double _t609 = _hc5[45]*_t184;
  const double _t610 = _t57*_t604;
  const double _t611 = _hc7[26]*_t57;
  const double _t612 = _hc3[1]*_hc5[51]*_t48 - _hc5[31]*_t148 - _hc5[86]*_t23 - _t611*tb;
  const double _t613 = _hc5[25]*_t553 + _hc5[80]*_t82 - _t148*_t612 - _t23*_t564 + _t54*_t552 + _t607*tb + _t608 + _t609 - _t610*tb;
  const double _t614 = _t14*_t193;
  const double _t617 = _t190*_t616;
  const double _t618 = _hc5[35]*_t585 + _hc5[35]*_t587 - _t148*_t613 + _t183*_t558 + _t184*_t557 + _t186*_t557 + _t54*_t555 + _t558*_t588 + _t567 - _t59*_t593 - _t592*tb - _t606*tb + _t614*_t615 + _t617*tb;
  const double _t619 = my_piecewise3(_t19, 0, _hc4[0]*_t618 + _hc5[0]*_t589 + _t187*_t583 + _t199*_t584);
  const double _t620 = _t582 + _t619;
  const double _t625 = _hc6[16]*_t624;
  const double _t628 = _t211*_t627;
  const double _t630 = _hc6[17]*_t66;
  const double _t633 = _hc6[81]*_t632;
  const double _t634 = (0.1e1 / 0.2e1)*_hc0[1]*_hc6[46]*_t11*_t35*_t66 - _hc6[16]*_t629 - _hc6[26]*_t203 - _t630*_t631 - _t633;
  const double _t635 = _t39*_t634;
  const double _t637 = _hc2[86]*_t632;
  const double _t638 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[51]*_t11*_t35*_t66 - _hc2[25]*_t629 - _hc2[31]*_t203 - _hc6[26]*_t636 - _t637;
  const double _t639 = _hc2[111]*_t632;
  const double _t640 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[96]*_t11*_t35*_t66 - _hc2[80]*_t629 - _hc2[86]*_t203 - _hc6[81]*_t636 - _t639;
  const double _t641 = _hc6[46]*_t66;
  const double _t642 = _hc2[96]*_t632;
  const double _t643 = _hc2[45]*_t629 + _hc2[51]*_t203 + _t631*_t641 + _t642;
  const double _t644 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[61]*_t11*_t35*_t66 - _t643;
  const double _t645 = _hc2[25]*_t621 - _t129*_t629 + _t223*_t385 + _t223*_t386 - _t23*_t640 + _t36*_t644 - _t43*_t638 + _t622*_t67 + _t625*_t626 + _t628 - _t635*ta;
  const double _t646 = my_piecewise3(_t18, 0, _hc1[0]*_t645 + _t105*_t213 + _t114*_t202);
  const double _t648 = _hc5[80]*_t647;
  const double _t649 = (0.1e1 / 0.2e1)*_t219;
  const double _t650 = _hc5[111]*_t217;
  const double _t651 = _t216*_t220;
  const double _t652 = _hc5[96]*_t651 - _t650;
  const double _t653 = _hc5[96]*_t217;
  const double _t654 = _hc5[61]*_t651 - _t653;
  const double _t655 = -_t23*_t652 + _t29*_t654 + _t648 + _t649*_t90 + _t649*_t92;
  const double _t656 = my_piecewise3(_t19, 0, _hc4[0]*_t655 + _t103*_t215 + _t221*_t79);
  const double _t657 = -_t642;
  const double _t658 = _t223*_t487 + _t657;
  const double _t659 = _t223*_t477 - _t633;
  const double _t660 = _t39*_t659;
  const double _t661 = _t223*_t490 - _t637;
  const double _t662 = _hc0[1]*_t85;
  const double _t663 = _t210*_t662;
  const double _t664 = _hc2[45]*_t663;
  const double _t665 = _t223*_t493 - _t639;
  const double _t666 = -_t23*_t665 + _t628;
  const double _t667 = -_t169*_t629 + _t2*_t664 + _t223*_t492 + _t36*_t658 - _t43*_t661 - _t660*ta + _t666;
  const double _t668 = my_piecewise3(_t18, 0, _hc1[0]*_t667 + _t162*_t202 + _t213*_t52 + _t224*_t37);
  const double _t671 = _hc7[46]*_t71;
  const double _t672 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[61]*_t15*_t48*_t71 - _hc5[45]*_t669 - _hc5[51]*_t226 - _t653 - _t670*_t671;
  const double _t673 = _hc3[1]*_t85;
  const double _t674 = _t219*_t673;
  const double _t676 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[96]*_t15*_t48*_t71 - _hc5[80]*_t669 - _hc5[86]*_t226 - _hc7[81]*_t675 - _t650;
  const double _t677 = -_t23*_t676 + _t648;
  const double _t678 = -_t2*_t674 + _t29*_t672 + _t428*_t649 + _t677;
  const double _t679 = my_piecewise3(_t19, 0, _hc4[0]*_t678 + _t146*_t215 + _t221*_t55 + _t232*_t32);
  const double _t680 = _t223*_t529 + _t223*_t530 + _t50*_t658 + _t666;
  const double _t681 = my_piecewise3(_t18, 0, _hc1[0]*_t680 + _t174*_t224 + _t180*_t202);
  const double _t683 = _hc7[17]*_t71;
  const double _t684 = (0.1e1 / 0.2e1)*_hc3[1]*_hc7[46]*_t15*_t48*_t71 - _hc7[16]*_t669 - _hc7[26]*_t226 - _hc7[81]*_t217 - _t670*_t683;
  const double _t685 = _t57*_t684;
  const double _t686 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[51]*_t15*_t48*_t71 - _hc5[25]*_t669 - _hc5[31]*_t226 - _hc5[86]*_t217 - _hc7[26]*_t675;
  const double _t690 = _hc7[16]*_t689;
  const double _t693 = _hc5[25]*_t682 - _t148*_t686 - _t193*_t669 + _t54*_t672 + _t608*_t692 + _t609*_t692 + _t677 - _t685*tb + _t687*_t72 + _t690*_t691;
  const double _t694 = my_piecewise3(_t19, 0, _hc4[0]*_t693 + _t182*_t232 + _t187*_t215);
  const double _t696 = _hc6[2]*_t695;
  const double _t699 = _t13*_t363;
  const double _t701 = _t13*_t367;
  const double _t702 = _hc0[1]*_hc6[37]*_t13*_t35 - _hc6[17]*_t700 - _hc6[3]*_t236 - _t123 - _t701;
  const double _t704 = _t13*_t371;
  const double _t705 = _hc0[1]*_hc6[46]*_t13*_t35 - _hc6[17]*_t236 - _hc6[26]*_t700 - _t127 - _t704;
  const double _t706 = _t13*_t374;
  const double _t707 = _hc0[1]*_hc6[91]*_t13*_t35 - _hc6[72]*_t236 - _hc6[81]*_t700 - _t130 - _t706;
  const double _t708 = _t13*_t377;
  const double _t709 = _hc6[37]*_t236 + _hc6[46]*_t700 + _t133 + _t708;
  const double _t710 = _hc0[1]*_hc6[56]*_t13*_t35 - _t709;
  const double _t711 = _t117 - _t126 + _t13*_t364 + _t13*_t365 - _t23*_t707 + _t237*_t698 + _t36*_t710 - _t43*_t705 + _t696*_t697 + _t699 - _t702*_t703;
  const double _t712 = my_piecewise3(_t18, 0, _hc1[0]*_t711 + _t105*_t240 + _t114*_t75);
  const double _t713 = _t17*_t595;
  const double _t714 = _hc7[36]*_t17;
  const double _t715 = _t17*_t560;
  const double _t716 = _hc7[91]*_t243 - _t715;
  const double _t717 = _hc7[91]*_t17;
  const double _t718 = _t23*_t717;
  const double _t719 = _hc7[56]*_t243 - _t718;
  const double _t720 = -_t23*_t716 + _t29*_t719 + _t713 + _t714*_t90 + _t714*_t92;
  const double _t721 = my_piecewise3(_t19, 0, _hc4[0]*_t720 + _t103*_t77 + _t244*_t79);
  const double _t722 = -_t708;
  const double _t723 = _t13*_t472 + _t722;
  const double _t724 = _t13*_t474 - _t701;
  const double _t725 = _t13*_t477 - _t704;
  const double _t726 = _t13*_t481 - _t706;
  const double _t727 = -_t23*_t726 + _t699;
  const double _t728 = _t13*_t479 + _t13*_t480 - _t167 + _t36*_t723 - _t43*_t725 - _t703*_t724 + _t727;
  const double _t729 = my_piecewise3(_t18, 0, _hc1[0]*_t728 + _t162*_t75 + _t240*_t52 + _t246*_t37);
  const double _t731 = _hc3[1]*_hc7[56]*_t17*_t48 - _hc7[37]*_t250 - _hc7[46]*_t730 - _t147 - _t718;
  const double _t732 = _hc3[1]*_hc7[91]*_t17*_t48 - _hc7[72]*_t250 - _hc7[81]*_t730 - _t151 - _t715;
  const double _t733 = -_t23*_t732 + _t713;
  const double _t734 = -_t143*_t714 + _t29*_t731 + _t428*_t714 + _t733;
  const double _t735 = my_piecewise3(_t19, 0, _hc4[0]*_t734 + _t146*_t77 + _t244*_t55 + _t253*_t32);
  const double _t736 = _t13*_t525 + _t13*_t526 + _t50*_t723 + _t727;
  const double _t737 = my_piecewise3(_t18, 0, _hc1[0]*_t736 + _t174*_t246 + _t180*_t75);
  const double _t738 = _hc3[1]*_hc7[37]*_t17*_t48 - _hc7[17]*_t730 - _hc7[3]*_t250 - _t17*_t599 - _t188;
  const double _t740 = _hc3[1]*_hc7[46]*_t17*_t48 - _hc7[17]*_t250 - _hc7[26]*_t730 - _t17*_t603 - _t192;
  const double _t743 = _hc7[2]*_t742;
  const double _t745 = -_t148*_t740 + _t17*_t596 + _t17*_t597 - _t191 + _t198 + _t251*_t741 + _t54*_t731 + _t733 - _t738*_t739 + _t743*_t744;
  const double _t746 = my_piecewise3(_t19, 0, _hc4[0]*_t745 + _t182*_t253 + _t187*_t77);
  const double _t747 = _t11*_t257;
  const double _t748 = (0.1e1 / 0.4e1)*_hc2[25]*_t258*_t38;
  const double _t750 = (0.1e1 / 0.3e1)*_hc2[31];
  const double _t751 = _hc6[26]*_t258;
  const double _t752 = _t695*_t751;
  const double _t757 = -0.1e1 / 0.24e2*_hc2[80]*_t11*_t21*_t255*_t6*_t7 + _hc2[86]*_t755*_t756;
  const double _t758 = (0.1e1 / 0.4e1)*_hc0[1]*_hc2[51]*_t258*_t35*_t38 + (0.1e1 / 0.3e1)*_hc2[15]*_t255*_t41 - 0.1e1 / 0.3e1*_hc2[25]*_t749 - _hc2[45]*_t11*_t36*_t754 + (0.5e1 / 0.12e2)*_hc6[16]*_t207*_t255*ta - _t624*_t750 - _t752*_t753 - _t757;
  const double _t759 = my_piecewise3(_t18, 0, _hc1[0]*_t758 - _t37*_t747 + _t37*_t748);
  const double _t760 = _t15*_t262;
  const double _t761 = (0.1e1 / 0.4e1)*_hc5[25]*_t263*_t56;
  const double _t764 = _hc5[45]*_t29;
  const double _t766 = -0.1e1 / 0.24e2*_hc5[80]*_t15*_t21*_t260*_t6*_t7 + _hc5[86]*_t756*_t765;
  const double _t767 = (0.1e1 / 0.4e1)*_hc3[1]*_hc5[51]*_t263*_t28*_t56 - _t763*_t764 - _t766;
  const double _t768 = my_piecewise3(_t19, 0, _hc4[0]*_t767 - _t32*_t760 + _t32*_t761);
  const double _t770 = (0.1e1 / 0.4e1)*_hc0[1]*_hc2[51]*_t258*_t38*_t49 - _t168*_t769 - _t757;
  const double _t771 = my_piecewise3(_t18, 0, _hc1[0]*_t770 - _t52*_t747 + _t52*_t748);
  const double _t773 = (0.1e1 / 0.3e1)*_hc5[31];
  const double _t774 = _hc7[26]*_t263;
  const double _t775 = _t742*_t774;
  const double _t777 = (0.1e1 / 0.4e1)*_hc3[1]*_hc5[51]*_t263*_t48*_t56 + (0.1e1 / 0.3e1)*_hc5[15]*_t260*_t60 - 0.1e1 / 0.3e1*_hc5[25]*_t772 - _hc5[45]*_t54*_t763 + (0.5e1 / 0.12e2)*_hc7[16]*_t230*_t260*tb - _t689*_t773 - _t766 - _t775*_t776;
  const double _t778 = my_piecewise3(_t19, 0, _hc4[0]*_t777 - _t55*_t760 + _t55*_t761);
  const double _t779 = _t265*_t267;
  const double _t785 = _hc6[81]*_t265;
  const double _t787 = _t785*_t786;
  const double _t788 = (0.1e1 / 0.2e1)*_hc0[1]*_hc6[46]*_t265*_t35*_t66 - _hc6[26]*_t780 - _t205*_t781 - _t630*_t784 - _t787;
  const double _t789 = my_piecewise3(_t18, 0, _hc1[0]*_t788 + _t37*_t779);
  const double _t790 = _t269*_t271;
  const double _t791 = _hc7[81]*_t269;
  const double _t793 = _t791*_t792;
  const double _t794 = _t269*_t671;
  const double _t795 = _t220*_t794 - _t793;
  const double _t796 = my_piecewise3(_t19, 0, _hc4[0]*_t795 + _t32*_t790);
  const double _t799 = _t477*_t798 - _t787;
  const double _t800 = my_piecewise3(_t18, 0, _hc1[0]*_t799 + _t52*_t779);
  const double _t806 = (0.1e1 / 0.2e1)*_hc3[1]*_hc7[46]*_t269*_t48*_t71 - _hc7[26]*_t801 - _t228*_t802 - _t683*_t805 - _t793;
  const double _t807 = my_piecewise3(_t19, 0, _hc4[0]*_t806 + _t55*_t790);
  const double _t810 = _hc6[3]*_t809;
  const double _t811 = _hc6[17]*_t10;
  const double _t813 = _t119*_t367;
  const double _t814 = _hc0[1]*_hc6[37]*_t119*_t35 - _hc6[2]*_t808 - _t235*_t810 - _t811*_t812 - _t813;
  const double _t815 = my_piecewise3(_t18, 0, _hc1[0]*_t814 + _t273*_t37);
  const double _t816 = _t194*_t599;
  const double _t817 = _t194*_t29;
  const double _t818 = _hc7[37]*_t817 - _t816;
  const double _t819 = my_piecewise3(_t19, 0, _hc4[0]*_t818 + _t275*_t32);
  const double _t820 = _t119*_t474 - _t813;
  const double _t821 = my_piecewise3(_t18, 0, _hc1[0]*_t820 + _t273*_t52);
  const double _t824 = _hc7[3]*_t823;
  const double _t825 = _hc7[17]*_t14;
  const double _t827 = _hc3[1]*_hc7[37]*_t194*_t48 - _hc7[2]*_t822 - _t249*_t824 - _t816 - _t825*_t826;
  const double _t828 = my_piecewise3(_t19, 0, _hc4[0]*_t827 + _t275*_t55);
  const double _t830 = _hc2[15]*_t829;
  const double _t831 = (0.3e1 / 0.8e1)*_t830;
  const double _t833 = (0.3e1 / 0.8e1)*_hc2[25]*_t832;
  const double _t834 = _hc1[0]*_hc2[31];
  const double _t837 = my_piecewise3(_t18, 0, -_hc1[0]*_t38*_t833 + _t65*_t831 + _t834*_t836);
  const double _t839 = _hc5[15]*_t838;
  const double _t840 = (0.3e1 / 0.8e1)*_t839;
  const double _t842 = (0.3e1 / 0.8e1)*_hc5[25]*_t841;
  const double _t843 = _hc4[0]*_hc5[31];
  const double _t846 = my_piecewise3(_t19, 0, -_hc4[0]*_t56*_t842 + _t70*_t840 + _t843*_t845);
  const double _t847 = _hc6[16]*_t255;
  const double _t848 = (0.1e1 / 0.4e1)*_t847;
  const double _t849 = my_piecewise3(_t18, 0, (0.1e1 / 0.4e1)*_hc1[0]*_hc6[26]*_t234*_t258 - _t266*_t848);
  const double _t850 = _hc7[16]*_t260;
  const double _t851 = (0.1e1 / 0.4e1)*_t850;
  const double _t852 = my_piecewise3(_t19, 0, (0.1e1 / 0.4e1)*_hc4[0]*_hc7[26]*_t248*_t263 - _t270*_t851);
  const double _t853 = _hc1[0]*_t351;
  const double _t854 = (0.1e1 / 0.2e1)*_t630;
  const double _t855 = my_piecewise3(_t18, 0, _t853*_t854);
  const double _t856 = _hc4[0]*_t590;
  const double _t857 = (0.1e1 / 0.2e1)*_t683;
  const double _t858 = my_piecewise3(_t19, 0, _t856*_t857);
  const double _t859 = _hc6[3]*_t623;
  const double _t860 = my_piecewise3(_t18, 0, _hc1[0]*_t859);
  const double _t861 = _hc7[3]*_t688;
  const double _t862 = my_piecewise3(_t19, 0, _hc4[0]*_t861);
  const double d3F_dna3 = 0.3e1*_t104 + 0.3e1*_t138 + _t3*_t421;
  const double d3F_dna2_dnb = _t139 + _t3*(_t448 + _t510) + _t511;
  const double d3F_dna_dnb2 = _t201 + _t3*(_t536 + _t569) + _t511;
  const double d3F_dnb3 = 0.3e1*_t181 + 0.3e1*_t200 + _t3*_t620;
  const double d3F_dna2_dgaa = 0.2e1*_t214 + _t3*_t646;
  const double d3F_dna2_dgbb = 0.2e1*_t222 + _t3*_t656;
  const double d3F_dna_dnb_dgaa = _t214 + _t225 + _t3*_t668;
  const double d3F_dna_dnb_dgbb = _t222 + _t233 + _t3*_t679;
  const double d3F_dnb2_dgaa = 0.2e1*_t225 + _t3*_t681;
  const double d3F_dnb2_dgbb = 0.2e1*_t233 + _t3*_t694;
  const double d3F_dna2_dta = 0.2e1*_t241 + _t3*_t712;
  const double d3F_dna2_dtb = 0.2e1*_t245 + _t3*_t721;
  const double d3F_dna_dnb_dta = _t241 + _t247 + _t3*_t729;
  const double d3F_dna_dnb_dtb = _t245 + _t254 + _t3*_t735;
  const double d3F_dnb2_dta = 0.2e1*_t247 + _t3*_t737;
  const double d3F_dnb2_dtb = 0.2e1*_t254 + _t3*_t746;
  const double d3F_dna_dgaa2 = _t259 + _t3*_t759;
  const double d3F_dna_dgbb2 = _t264 + _t3*_t768;
  const double d3F_dnb_dgaa2 = _t259 + _t3*_t771;
  const double d3F_dnb_dgbb2 = _t264 + _t3*_t778;
  const double d3F_dna_dgaa_dta = _t268 + _t3*_t789;
  const double d3F_dna_dgbb_dtb = _t272 + _t3*_t796;
  const double d3F_dnb_dgaa_dta = _t268 + _t3*_t800;
  const double d3F_dnb_dgbb_dtb = _t272 + _t3*_t807;
  const double d3F_dna_dta2 = _t274 + _t3*_t815;
  const double d3F_dna_dtb2 = _t276 + _t3*_t819;
  const double d3F_dnb_dta2 = _t274 + _t3*_t821;
  const double d3F_dnb_dtb2 = _t276 + _t3*_t828;
  const double d3F_dgaa3 = _t3*_t837;
  const double d3F_dgbb3 = _t3*_t846;
  const double d3F_dgaa2_dta = _t3*_t849;
  const double d3F_dgbb2_dtb = _t3*_t852;
  const double d3F_dgaa_dta2 = _t3*_t855;
  const double d3F_dgbb_dtb2 = _t3*_t858;
  const double d3F_dta3 = _t3*_t860;
  const double d3F_dtb3 = _t3*_t862;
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
  const double _t863 = (0.140e3 / 0.81e2)/(_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t864 = _t8*_t863;
  const double _t866 = 0.24e2*_t284;
  const double _t867 = 0.24e2*_t2/pow(_t3, 0.5e1);
  const double _t868 = -_t866 + _t867;
  const double _t872 = 0.12e2*_t85;
  const double _t873 = 0.12e2*_t284;
  const double _t874 = _t2*_t873;
  const double _t875 = -_t872 + _t874;
  const double _t876 = 0.2e1*_t287;
  const double _t878 = 0.6e1*_t26;
  const double _t879 = _t2*_t283;
  const double _t880 = _t878 - _t879;
  const double _t882 = _t279*_t8;
  const double _t883 = (0.14e2 / 0.9e1)*_t882;
  const double _t886 = (0.2e1 / 0.3e1)*_t297;
  const double _t930 = -_t875;
  const double _t931 = 0.2e1*_t328;
  const double _t934 = 0.6e1*na - 0.6e1*nb;
  const double _t935 = _t85*_t934 - _t878;
  const double _t937 = 0.4e1*na - 0.4e1*nb;
  const double _t938 = -_t291 + _t85*_t937;
  const double _t939 = 0.2e1*na - 0.2e1*nb;
  const double _t940 = -_t84 + _t85*_t939;
  const double _t969 = _t38*ta;
  const double _t973 = _t352*ta;
  const double _t981 = _t357*ta;
  const double _t982 = _t10*_t360;
  const double _t983 = _t116*ta;
  const double _t1018 = _t10*_t354;
  const double _t1063 = _t867 - _t873;
  const double _t1073 = -0.4e1*_t85 + _t874;
  const double _t1077 = (0.28e2 / 0.27e2)*_t882;
  const double _t1081 = 0.8e1*_t2*_t85;
  const double _t1115 = -_t1073;
  const double _t1117 = _t330*_t452;
  const double _t1123 = _t35*_t49;
  const double _t1126 = _t294*_t87;
  const double _t1222 = 0.2e1*_t423;
  const double _t1225 = 0.8e1*(_t2 * _t2)/pow(_t3, 0.6e1);
  const double _t1234 = _t197*tb;
  const double _t1259 = _t84 + _t85*_t939;
  const double _t1264 = _t177*_t940;
  const double _t1265 = _t108*_t177;
  const double _t1266 = 0.2e1*_t450;
  const double _t1306 = _t334*_t575;
  const double _t1307 = 0.18e2*_t285;
  const double _t1310 = 0.3e1*_t175;
  const double _t1313 = _t175*_t879;
  const double _t1316 = _t2*_t872;
  const double _t1336 = 0.3e1*_t183;
  const double _t1340 = _t183*_t879;
  const double _t1343 = _t591*tb;
  const double _t1344 = _t14*_t593;
  const double _t1356 = _t14*_t615;
  const double _t1357 = _t616*tb;
  const double _t1375 = _t866 + _t867;
  const double _t1383 = _t872 + _t874;
  const double _t1384 = -_t1383;
  const double _t1385 = _t175*_t579;
  const double _t1386 = _t291 + _t85*_t937;
  const double _t1387 = _t85*_t934 + _t878;
  const double _t1388 = 0.2e1*_t573;
  const double _t1389 = 0.3e1*_t579;
  const double _t1393 = _t183*_t588;
  const double _t1394 = -_t878 - _t879;
  const double _t1395 = 0.2e1*_t572;
  const double _t1424 = (0.7e1 / 0.27e2)*_t882;
  const double _t1427 = _t624*_t626;
  const double _t1428 = _t210*_t627;
  const double _t1437 = _t622*_t66;
  const double _t1486 = 0.3e1*_t285;
  const double _t1491 = _t687*_t71;
  const double _t1492 = _t689*_t691;
  const double _t1502 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t1505 = _t695*_t697;
  const double _t1514 = _t10*_t698;
  const double _t1560 = _t14*_t741;
  const double _t1561 = _t742*_t744;
  const double _t1568 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1570 = (0.1e1 / 0.3e1)*_t749;
  const double _t1571 = (0.1e1 / 0.3e1)*_t624;
  const double _t1572 = _t258*_t753;
  const double _t1573 = _t1572*_t695;
  const double _t1574 = _t755*_t756;
  const double _t1578 = (0.4e1 / 0.3e1)*_t41*_t66;
  const double _t1582 = _t11*_t255;
  const double _t1583 = (0.1e1 / 0.18e2)*_t297;
  const double _t1586 = _t756*_t765;
  const double _t1590 = _t15*_t260;
  const double _t1596 = (0.1e1 / 0.3e1)*_t772;
  const double _t1597 = (0.1e1 / 0.3e1)*_t689;
  const double _t1598 = _t263*_t776;
  const double _t1599 = _t1598*_t742;
  const double _t1604 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1606 = _t66*_t781;
  const double _t1607 = _t66*_t784;
  const double _t1608 = _t265*_t786;
  const double _t1615 = _t269*_t792;
  const double _t1617 = (0.1e1 / 0.2e1)*_t71;
  const double _t1618 = _t1617*_t269;
  const double _t1623 = _t71*_t802;
  const double _t1624 = _t71*_t805;
  const double _t1627 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1628 = pow(na, -0.7e1);
  const double _t1630 = (0.10e2 / 0.3e1)*_t38;
  const double _t1631 = _t235*_t809;
  const double _t1632 = _t10*_t812;
  const double _t1643 = _t249*_t823;
  const double _t1644 = _t14*_t826;
  const double _t1647 = pow(nb, -0.7e1);
  const double _t1651 = _t207*_t829;
  const double _t1653 = (0.1e1 / 0.16e2)*_t22;
  const double _t1655 = (0.1e1 / 0.48e2)*_t22;
  const double _t1657 = (0.3e1 / 0.8e1)*_t832;
  const double _t1658 = _t1657*_t38;
  const double _t1664 = (0.3e1 / 0.8e1)*_t838;
  const double _t1665 = (0.3e1 / 0.8e1)*_t841;
  const double _t1666 = _t1665*_t56;
  const double _t1667 = (0.3e1 / 0.8e1)*_t829;
  const double _t1668 = _t230*_t838;
  const double _t1673 = _t265*_t754;
  const double _t1677 = _t269*_t762;
  const double _t865 = _hc5[70]*_t864;
  const double _t869 = -_hc3[1]*_t868;
  const double _t870 = _hc3[4]*(_t28 * _t28 * _t28 * _t28);
  const double _t871 = _hc3[2]*(_t89 * _t89);
  const double _t877 = _hc5[35]*_t295;
  const double _t881 = _hc5[35]*_t427;
  const double _t884 = 0.3e1*_t96;
  const double _t885 = _t141*_t884;
  const double _t887 = 0.3e1*_t309;
  const double _t888 = -_hc5[105]*_t281;
  const double _t889 = _hc5[90]*_t141;
  const double _t890 = 0.2e1*_t304;
  const double _t891 = _hc5[120]*_t82;
  const double _t892 = _hc5[125]*_t23;
  const double _t893 = _hc5[124]*_t23;
  const double _t894 = _hc5[119]*_t29 - _t893;
  const double _t895 = _hc5[115]*_t82;
  const double _t896 = _hc5[119]*_t23;
  const double _t897 = _hc5[104]*_t29 - _t896;
  const double _t898 = _hc5[100]*_t90 + _hc5[100]*_t92 - _t23*_t894 + _t29*_t897 + _t895;
  const double _t899 = -_hc5[90]*_t281;
  const double _t900 = _hc5[55]*_t141;
  const double _t901 = 0.2e1*_t308;
  const double _t902 = _hc5[100]*_t82;
  const double _t903 = _hc5[104]*_t23;
  const double _t904 = _hc4[5]*_t864;
  const double _t905 = _hc4[1]*_t295;
  const double _t906 = _hc4[1]*_t427;
  const double _t907 = 0.3e1*_t102;
  const double _t908 = _t141*_t907;
  const double _t909 = 0.3e1*_t322;
  const double _t910 = -_hc4[9]*_t281;
  const double _t911 = _hc4[6]*_t141;
  const double _t912 = 0.2e1*_t317;
  const double _t913 = _hc4[12]*_t82;
  const double _t914 = -_hc4[14]*_t23;
  const double _t915 = -_hc4[13]*_t23;
  const double _t916 = _hc4[11]*_t29 + _t915;
  const double _t917 = _hc4[10]*_t82;
  const double _t918 = -_hc4[11]*_t23;
  const double _t919 = _hc4[8]*_t29 + _t918;
  const double _t920 = _hc4[7]*_t90 + _hc4[7]*_t92 - _t23*_t916 + _t29*_t919 + _t917;
  const double _t921 = -_hc4[6]*_t281;
  const double _t922 = _hc4[2]*_t141;
  const double _t923 = 0.2e1*_t321;
  const double _t924 = _hc4[7]*_t82;
  const double _t925 = -_hc4[8]*_t23;
  const double _t926 = _hc1[5]*_t864;
  const double _t927 = _hc0[1]*_t868;
  const double _t928 = _hc0[4]*(_t35 * _t35 * _t35 * _t35);
  const double _t929 = _hc0[2]*(_t88 * _t88);
  const double _t932 = _hc0[2]*_t88;
  const double _t933 = _t294*_t932;
  const double _t936 = _t108*_t454;
  const double _t941 = 0.3e1*_t331;
  const double _t942 = 0.3e1*_t329;
  const double _t943 = 0.3e1*_t157;
  const double _t944 = _t113*_t943;
  const double _t945 = _hc0[1]*_t940;
  const double _t946 = _hc1[3]*_t335 + _t345;
  const double _t947 = -0.1e1 / 0.36e2*_hc1[10]*_t21*_t6*_t7;
  const double _t948 = _hc1[7]*_t335;
  const double _t949 = 0.3e1*_t109;
  const double _t950 = 0.3e1*_t107;
  const double _t951 = -_hc1[9]*_t281;
  const double _t952 = _hc1[6]*_t157;
  const double _t953 = _hc1[12]*_t82;
  const double _t954 = -_hc1[14]*_t23;
  const double _t955 = -_hc1[13]*_t23;
  const double _t956 = _hc1[11]*_t36 + _t955;
  const double _t957 = _hc1[10]*_t82;
  const double _t958 = -_hc1[11]*_t23;
  const double _t959 = _hc1[8]*_t36 + _t958;
  const double _t960 = _hc1[7]*_t107 + _hc1[7]*_t109 - _t23*_t956 + _t36*_t959 + _t957;
  const double _t961 = -_hc1[6]*_t281;
  const double _t962 = _hc1[2]*_t157;
  const double _t963 = _hc1[7]*_t82;
  const double _t964 = -_hc1[8]*_t23;
  const double _t965 = _t121*_t863;
  const double _t966 = _t108*_t468;
  const double _t967 = _t136*_t943;
  const double _t968 = _hc0[1]*_hc2[65]*_t334 - _t412;
  const double _t970 = (0.20e2 / 0.9e1)*_hc6[46];
  const double _t971 = (0.2e1 / 0.9e1)*_hc2[96];
  const double _t972 = _hc0[1]*_hc6[56]*_t334 - _t378;
  const double _t974 = _hc6[71]*_t281;
  const double _t975 = -_t974;
  const double _t976 = _hc6[36]*_t329;
  const double _t977 = _hc6[36]*_t331;
  const double _t978 = _hc6[36]*_t157;
  const double _t979 = _t88*_t978;
  const double _t980 = _t294*_t978;
  const double _t984 = _hc6[72]*_t82;
  const double _t985 = _hc6[37]*_t107;
  const double _t986 = _hc6[37]*_t109;
  const double _t987 = _hc6[73]*_t23;
  const double _t988 = _hc6[82]*_t23;
  const double _t989 = _hc0[1]*_hc6[47]*_t35 - _hc6[18]*_t703 - _hc6[27]*_t43 - _t988;
  const double _t990 = _hc6[107]*_t23;
  const double _t991 = _hc0[1]*_hc6[92]*_t35 - _hc6[73]*_t703 - _hc6[82]*_t43 - _t990;
  const double _t992 = _hc6[92]*_t23;
  const double _t993 = _hc0[1]*_hc6[57]*_t35 - _hc6[38]*_t703 - _hc6[47]*_t43 - _t992;
  const double _t994 = _hc6[81]*_t82;
  const double _t995 = _hc6[46]*_t107;
  const double _t996 = _hc6[46]*_t109;
  const double _t997 = _hc6[87]*_t23;
  const double _t998 = _hc0[1]*_hc6[52]*_t35 - _hc6[27]*_t703 - _hc6[32]*_t43 - _t997;
  const double _t999 = _hc6[112]*_t23;
  const double _t1000 = _hc0[1]*_hc6[97]*_t35 - _hc6[82]*_t703 - _hc6[87]*_t43 - _t999;
  const double _t1001 = _hc6[97]*_t23;
  const double _t1002 = _hc0[1]*_hc6[62]*_t35 - _hc6[47]*_t703 - _hc6[52]*_t43 - _t1001;
  const double _t1003 = _hc6[17]*_t983 + _hc6[26]*_t383 - _t1000*_t23 + _t1002*_t36 - _t43*_t998 - _t703*_t989 + _t994 + _t995 + _t996;
  const double _t1004 = _hc6[106]*_t82;
  const double _t1005 = _hc6[91]*_t107;
  const double _t1006 = _hc6[91]*_t109;
  const double _t1007 = _hc6[121]*_t23;
  const double _t1008 = _hc0[1]*_hc6[116]*_t35 - _hc6[107]*_t703 - _hc6[112]*_t43 - _t1007;
  const double _t1009 = _hc6[116]*_t23;
  const double _t1010 = _hc0[1]*_hc6[101]*_t35 - _hc6[92]*_t703 - _hc6[97]*_t43 - _t1009;
  const double _t1011 = _hc6[72]*_t983 + _hc6[81]*_t383 - _t1000*_t43 + _t1004 + _t1005 + _t1006 - _t1008*_t23 + _t1010*_t36 - _t703*_t991;
  const double _t1012 = _hc6[91]*_t82;
  const double _t1013 = _hc6[56]*_t107;
  const double _t1014 = _hc6[56]*_t109;
  const double _t1015 = _hc6[101]*_t23;
  const double _t1016 = _hc0[1]*_hc6[66]*_t35 - _hc6[57]*_t703 - _hc6[62]*_t43 - _t1015;
  const double _t1017 = _hc6[37]*_t983 + _hc6[46]*_t383 - _t1002*_t43 - _t1010*_t23 + _t1012 + _t1013 + _t1014 + _t1016*_t36 - _t703*_t993;
  const double _t1019 = -_hc2[80]*_t281;
  const double _t1020 = _hc2[45]*_t329;
  const double _t1021 = _hc2[45]*_t331;
  const double _t1022 = _hc2[45]*_t157;
  const double _t1023 = _t1022*_t88;
  const double _t1024 = _t1022*_t294;
  const double _t1025 = _hc2[86]*_t82;
  const double _t1026 = _hc2[51]*_t107;
  const double _t1027 = _hc2[51]*_t109;
  const double _t1028 = _hc2[89]*_t23;
  const double _t1029 = _hc2[114]*_t23;
  const double _t1030 = _hc0[1]*_hc2[99]*_t35 - _hc2[89]*_t43 - _hc6[87]*_t703 - _t1029;
  const double _t1031 = _hc2[99]*_t23;
  const double _t1032 = _hc0[1]*_hc2[64]*_t35 - _hc2[54]*_t43 - _hc6[52]*_t703 - _t1031;
  const double _t1033 = _hc2[111]*_t82;
  const double _t1034 = _hc2[96]*_t107;
  const double _t1035 = _hc2[96]*_t109;
  const double _t1036 = _hc2[123]*_t23;
  const double _t1037 = _hc0[1]*_hc2[118]*_t35 - _hc2[114]*_t43 - _hc6[112]*_t703 - _t1036;
  const double _t1038 = _hc2[118]*_t23;
  const double _t1039 = _hc0[1]*_hc2[103]*_t35 - _hc2[99]*_t43 - _hc6[97]*_t703 - _t1038;
  const double _t1040 = _hc2[86]*_t383 + _hc6[81]*_t983 - _t1000*_t703 - _t1030*_t43 + _t1033 + _t1034 + _t1035 - _t1037*_t23 + _t1039*_t36;
  const double _t1041 = _t297*_t971;
  const double _t1042 = _hc2[61]*_t107;
  const double _t1043 = _hc2[61]*_t109;
  const double _t1044 = _hc2[103]*_t23;
  const double _t1045 = _hc0[1]*_hc2[68]*_t35 - _hc2[64]*_t43 - _hc6[62]*_t703 - _t1044;
  const double _t1046 = _hc2[51]*_t383 + _hc6[46]*_t983 - _t1002*_t703 - _t1032*_t43 - _t1039*_t23 + _t1041 + _t1042 + _t1043 + _t1045*_t36;
  const double _t1047 = -_hc2[105]*_t281;
  const double _t1048 = _hc2[90]*_t157;
  const double _t1049 = _hc2[120]*_t82;
  const double _t1050 = _hc2[125]*_t23;
  const double _t1051 = _hc2[124]*_t23;
  const double _t1052 = _hc0[1]*_hc2[119]*_t35 - _hc2[118]*_t43 - _hc6[116]*_t703 - _t1051;
  const double _t1053 = _hc2[115]*_t82;
  const double _t1054 = _hc2[119]*_t23;
  const double _t1055 = _hc0[1]*_hc2[104]*_t35 - _hc2[103]*_t43 - _hc6[101]*_t703 - _t1054;
  const double _t1056 = _hc2[100]*_t107 + _hc2[100]*_t109 + _hc2[96]*_t383 + _hc6[91]*_t983 - _t1010*_t703 - _t1039*_t43 - _t1052*_t23 + _t1053 + _t1055*_t36;
  const double _t1057 = -_hc2[90]*_t281;
  const double _t1058 = _hc2[55]*_t157;
  const double _t1059 = _hc2[100]*_t82;
  const double _t1060 = _hc2[104]*_t23;
  const double _t1061 = 0.3e1*_t146;
  const double _t1062 = 0.3e1*_t154;
  const double _t1064 = -_hc3[1]*_t1063;
  const double _t1065 = _hc4[2]*_t48;
  const double _t1066 = _hc4[8]*_t54 + _t918;
  const double _t1067 = _hc4[11]*_t54 + _t915;
  const double _t1068 = -_t1067*_t23 + _t917;
  const double _t1069 = -_hc4[7]*_t143 + _hc4[7]*_t428 + _t1066*_t29 + _t1068;
  const double _t1070 = _hc4[4]*_t54 + _t925;
  const double _t1071 = -_t1066*_t23 + _t924;
  const double _t1072 = 0.2e1*_t435;
  const double _t1074 = _t140*_t141;
  const double _t1075 = _hc3[4]*_t289;
  const double _t1076 = _t312*_t48;
  const double _t1078 = _hc4[6]*_t48;
  const double _t1079 = -_t23*(_hc4[13]*_t54 + _t914) + _t913;
  const double _t1080 = _t426*_t539;
  const double _t1082 = _t1081*_t141;
  const double _t1083 = _t425*_t87;
  const double _t1084 = _hc3[2]*_t87;
  const double _t1085 = _t298*_t432 + _t904;
  const double _t1086 = _t150*_t539;
  const double _t1087 = _t299*_t48;
  const double _t1088 = _t141*_t149;
  const double _t1089 = _t298*_t442;
  const double _t1090 = 0.2e1*_t446;
  const double _t1091 = _hc5[90]*_t48;
  const double _t1092 = _hc3[1]*_hc5[119]*_t48 - _hc5[118]*_t148 - _hc7[116]*_t739 - _t893;
  const double _t1093 = -_t23*(_hc3[1]*_hc5[124]*_t48 - _hc5[123]*_t148 - _hc7[121]*_t739 - _t892) + _t891;
  const double _t1094 = _hc3[1]*_hc5[104]*_t48 - _hc5[103]*_t148 - _hc7[101]*_t739 - _t896;
  const double _t1095 = -_t1092*_t23 + _t895;
  const double _t1096 = -_hc5[100]*_t143 + _hc5[100]*_t428 + _t1094*_t29 + _t1095;
  const double _t1097 = _hc5[55]*_t48;
  const double _t1098 = _hc3[1]*_hc5[69]*_t48 - _hc5[68]*_t148 - _hc7[66]*_t739 - _t903;
  const double _t1099 = -_t1094*_t23 + _t902;
  const double _t1100 = 0.3e1*_t172;
  const double _t1101 = 0.3e1*_t162;
  const double _t1102 = _hc0[1]*_t1063;
  const double _t1103 = _hc0[3]*_t453;
  const double _t1104 = _hc1[3]*_t457 + _t345;
  const double _t1105 = _hc1[8]*_t50 + _t958;
  const double _t1106 = _hc1[11]*_t50 + _t955;
  const double _t1107 = -_t1106*_t23 + _t957;
  const double _t1108 = _hc1[7]*_t158 + _hc1[7]*_t159 + _t1105*_t36 + _t1107;
  const double _t1109 = _hc1[4]*_t50 + _t964;
  const double _t1110 = -_t1105*_t23 + _t963;
  const double _t1111 = 0.2e1*_t451;
  const double _t1112 = _hc0[2]*_t334*_t452;
  const double _t1113 = _hc1[7]*_t457;
  const double _t1114 = _t22*(-0.1e1 / 0.6e1*_t1113 - _t947) + _t347;
  const double _t1116 = _t156*_t157;
  const double _t1118 = _hc0[4]*_hc1[1];
  const double _t1119 = 0.2e1*_t456;
  const double _t1120 = 0.2e1*_t1103;
  const double _t1121 = _t1113 + _t342;
  const double _t1122 = -_t23*(_hc1[13]*_t50 + _t954) + _t953;
  const double _t1124 = _t1123*_t454;
  const double _t1125 = _hc0[2]*_hc1[1];
  const double _t1127 = _t87*_t932;
  const double _t1128 = _t1081*_t157;
  const double _t1129 = _t298*_t462 + _t926;
  const double _t1130 = _hc2[65]*_t457 + _t504;
  const double _t1131 = _hc6[66]*_t50;
  const double _t1132 = -_t1015 + _t1131;
  const double _t1133 = _hc6[57]*_t50;
  const double _t1134 = _t1133 - _t992;
  const double _t1135 = _hc6[62]*_t50;
  const double _t1136 = -_t1001 + _t1135;
  const double _t1137 = _hc6[56]*_t158;
  const double _t1138 = _hc6[56]*_t159;
  const double _t1139 = _hc6[101]*_t50;
  const double _t1140 = -_t1009 + _t1139;
  const double _t1141 = _t1012 - _t1140*_t23;
  const double _t1142 = _t1132*_t36 - _t1134*_t703 - _t1136*_t43 + _t1137 + _t1138 + _t1141;
  const double _t1143 = _hc2[68]*_t50;
  const double _t1144 = -_t1044 + _t1143;
  const double _t1145 = _hc2[64]*_t50;
  const double _t1146 = -_t1031 + _t1145;
  const double _t1147 = _hc2[61]*_t158;
  const double _t1148 = _hc2[103]*_t50;
  const double _t1149 = -_t1038 + _t1148;
  const double _t1150 = _t1041 - _t1149*_t23;
  const double _t1151 = _hc2[61]*_t159 - _t1136*_t703 + _t1144*_t36 - _t1146*_t43 + _t1147 + _t1150;
  const double _t1152 = _hc2[104]*_t50 - _t1054;
  const double _t1153 = _hc2[119]*_t50 - _t1051;
  const double _t1154 = _t1053 - _t1153*_t23;
  const double _t1155 = _hc2[100]*_t158 + _hc2[100]*_t159 - _t1140*_t703 - _t1149*_t43 + _t1152*_t36 + _t1154;
  const double _t1156 = _hc2[69]*_t50 - _t1060;
  const double _t1157 = _t1059 - _t1152*_t23;
  const double _t1158 = _hc2[100]*_t457;
  const double _t1159 = _t22*((0.1e1 / 0.36e2)*_hc2[115]*_t21*_t6*_t7 - 0.1e1 / 0.6e1*_t1158);
  const double _t1160 = _hc2[61]*_t457;
  const double _t1161 = _hc6[56]*_t457;
  const double _t1162 = _t1161 + _t471;
  const double _t1163 = _hc6[36]*_t451;
  const double _t1164 = _t293*_t978;
  const double _t1165 = _hc6[36]*_t1103;
  const double _t1166 = _hc6[36]*_t456;
  const double _t1167 = _hc6[38]*_t50;
  const double _t1168 = _hc6[47]*_t50;
  const double _t1169 = _t1168 - _t988;
  const double _t1170 = _hc6[37]*_t158;
  const double _t1171 = _hc6[37]*_t159;
  const double _t1172 = _hc6[92]*_t50;
  const double _t1173 = _t1172 - _t990;
  const double _t1174 = -_t1173*_t23 + _t984;
  const double _t1175 = _hc6[52]*_t50;
  const double _t1176 = _t1175 - _t997;
  const double _t1177 = _hc6[46]*_t158;
  const double _t1178 = _hc6[46]*_t159;
  const double _t1179 = _hc6[97]*_t50;
  const double _t1180 = _t1179 - _t999;
  const double _t1181 = -_t1180*_t23 + _t994;
  const double _t1182 = _t1136*_t36 - _t1169*_t703 - _t1176*_t43 + _t1177 + _t1178 + _t1181;
  const double _t1183 = _hc6[91]*_t158;
  const double _t1184 = _hc6[91]*_t159;
  const double _t1185 = _hc6[116]*_t50;
  const double _t1186 = -_t1007 + _t1185;
  const double _t1187 = _t1004 - _t1186*_t23;
  const double _t1188 = _t1140*_t36 - _t1173*_t703 - _t1180*_t43 + _t1183 + _t1184 + _t1187;
  const double _t1189 = _hc2[45]*_t451;
  const double _t1190 = _hc2[45]*_t1103;
  const double _t1191 = _hc2[45]*_t456;
  const double _t1192 = _t1160 + _t486;
  const double _t1193 = _hc2[54]*_t50;
  const double _t1194 = _hc2[51]*_t158;
  const double _t1195 = _hc2[99]*_t50;
  const double _t1196 = -_t1029 + _t1195;
  const double _t1197 = _t1025 - _t1196*_t23;
  const double _t1198 = _hc2[96]*_t158;
  const double _t1199 = _hc2[118]*_t50;
  const double _t1200 = -_t1036 + _t1199;
  const double _t1201 = _t1033 - _t1200*_t23;
  const double _t1202 = _hc2[96]*_t159 + _t1149*_t36 - _t1180*_t703 - _t1196*_t43 + _t1198 + _t1201;
  const double _t1203 = _t157*_t164;
  const double _t1204 = _hc0[4]*_hc2[35];
  const double _t1205 = _t1158 + _t497;
  const double _t1206 = _t1049 - _t23*(_hc2[124]*_t50 - _t1050);
  const double _t1207 = _t1123*_t468;
  const double _t1208 = _hc0[2]*_hc2[35];
  const double _t1209 = _t298*_t502 + _t965;
  const double _t1210 = _hc3[1]*_t867;
  const double _t1211 = -_hc4[1]*_t1210;
  const double _t1212 = _hc4[3]*_t184 + _hc4[3]*_t186 + _t1070*_t54 + _t1071;
  const double _t1213 = 0.2e1*_t433;
  const double _t1214 = _hc3[2]*_t1065;
  const double _t1215 = _hc4[7]*_t184 + _hc4[7]*_t186 + _t1066*_t54 + _t1068;
  const double _t1216 = -_t1215*_t23 + _t298*_t429 + _t921;
  const double _t1217 = _t183*_t425;
  const double _t1218 = _t141*_t183;
  const double _t1219 = _hc3[3]*_t89;
  const double _t1220 = _hc4[1]*_t185;
  const double _t1221 = _hc3[4]*_t91;
  const double _t1223 = _t48*_t542;
  const double _t1224 = _hc3[2]*_hc4[1];
  const double _t1226 = 0.2e1*_t429;
  const double _t1227 = _hc3[2]*_t1078;
  const double _t1228 = -_t23*(_hc4[10]*_t184 + _hc4[10]*_t186 + _t1067*_t54 + _t1079) + _t298*_t430 + _t910;
  const double _t1229 = _hc3[2]*_t48;
  const double _t1230 = _t1229*_t293;
  const double _t1231 = _hc7[101]*_t23;
  const double _t1232 = _hc3[1]*_hc7[66]*_t48 - _hc7[57]*_t739 - _hc7[62]*_t148 - _t1231;
  const double _t1233 = _hc3[1]*_hc5[68]*_t48 - _hc5[103]*_t23 - _hc5[64]*_t148 - _hc7[62]*_t739;
  const double _t1235 = _hc5[61]*_t553 + _hc5[65]*_t184 + _hc5[65]*_t186 + _hc7[56]*_t1234 + _t1098*_t54 + _t1099 - _t1232*_t739 - _t1233*_t148;
  const double _t1236 = 0.2e1*_t444;
  const double _t1237 = _hc3[2]*_t1097;
  const double _t1238 = _hc7[116]*_t23;
  const double _t1239 = _hc3[1]*_hc7[101]*_t48 - _hc7[92]*_t739 - _hc7[97]*_t148 - _t1238;
  const double _t1240 = _hc3[1]*_hc5[103]*_t48 - _hc5[118]*_t23 - _hc5[99]*_t148 - _hc7[97]*_t739;
  const double _t1241 = _hc5[100]*_t184 + _hc5[100]*_t186 + _hc5[96]*_t553 + _hc7[91]*_t1234 + _t1094*_t54 + _t1095 - _t1239*_t739 - _t1240*_t148;
  const double _t1242 = -_t1241*_t23 + _t298*_t438 + _t899;
  const double _t1243 = _t48*_t557;
  const double _t1244 = _hc3[2]*_hc5[35];
  const double _t1245 = 0.2e1*_t438;
  const double _t1246 = _hc3[2]*_t1091;
  const double _t1247 = _hc7[121]*_t23;
  const double _t1248 = _hc3[1]*_hc7[116]*_t48 - _hc7[107]*_t739 - _hc7[112]*_t148 - _t1247;
  const double _t1249 = _hc3[1]*_hc5[118]*_t48 - _hc5[114]*_t148 - _hc5[123]*_t23 - _hc7[112]*_t739;
  const double _t1250 = -_t23*(_hc5[111]*_t553 + _hc5[115]*_t184 + _hc5[115]*_t186 + _hc7[106]*_t1234 + _t1092*_t54 + _t1093 - _t1248*_t739 - _t1249*_t148) + _t298*_t440 + _t888;
  const double _t1251 = -_hc5[35]*_t1210 + _t865;
  const double _t1252 = _hc0[1]*_t867;
  const double _t1253 = _hc1[1]*_t1252;
  const double _t1254 = _hc1[3]*_t176 + _hc1[3]*_t178 + _t1109*_t50 + _t1110;
  const double _t1255 = _hc0[3]*_t515;
  const double _t1256 = _hc1[2]*_t455;
  const double _t1257 = _hc1[7]*_t176 + _hc1[7]*_t178 + _t1105*_t50 + _t1107;
  const double _t1258 = -_t1257*_t23 + _t298*_t459 + _t961;
  const double _t1260 = _hc0[1]*_t1259;
  const double _t1261 = _hc1[2]*_t1260 + _t1104*_t457 + _t1114 + _t512;
  const double _t1262 = _t175*_t932;
  const double _t1263 = _t157*_t175;
  const double _t1267 = _hc1[6]*_t455;
  const double _t1268 = -_t23*(_hc1[10]*_t176 + _hc1[10]*_t178 + _t1106*_t50 + _t1122) + _t298*_t460 + _t951;
  const double _t1269 = _t293*_t455;
  const double _t1270 = _hc2[35]*_t1252;
  const double _t1271 = _hc2[65]*_t176 + _hc2[65]*_t178 + _t1156*_t50 + _t1157;
  const double _t1272 = _hc6[56]*_t176;
  const double _t1273 = _hc6[56]*_t178;
  const double _t1274 = _t1132*_t50 + _t1141 + _t1272 + _t1273;
  const double _t1275 = _hc2[61]*_t176;
  const double _t1276 = _hc2[61]*_t178;
  const double _t1277 = _t1144*_t50 + _t1150 + _t1275 + _t1276;
  const double _t1278 = _hc2[55]*_t455;
  const double _t1279 = _hc2[100]*_t176 + _hc2[100]*_t178 + _t1152*_t50 + _t1154;
  const double _t1280 = _t1057 - _t1279*_t23 + _t298*_t498;
  const double _t1281 = _hc2[55]*_t1260 + _t1130*_t457 + _t1159 + _t523;
  const double _t1282 = _hc6[36]*_t514;
  const double _t1283 = _hc6[37]*_t176;
  const double _t1284 = _hc6[37]*_t178;
  const double _t1285 = _hc6[46]*_t176;
  const double _t1286 = _hc6[46]*_t178;
  const double _t1287 = _t1136*_t50 + _t1181 + _t1285 + _t1286;
  const double _t1288 = _hc6[36]*_t516;
  const double _t1289 = _hc6[36]*_t455;
  const double _t1290 = _hc6[91]*_t176;
  const double _t1291 = _hc6[91]*_t178;
  const double _t1292 = _t1140*_t50 + _t1187 + _t1290 + _t1291;
  const double _t1293 = -_t1292*_t23 + _t298*_t482 + _t975;
  const double _t1294 = _hc2[51]*_t176;
  const double _t1295 = _hc2[51]*_t178;
  const double _t1296 = _hc2[45]*_t455;
  const double _t1297 = _hc2[96]*_t176;
  const double _t1298 = _hc2[96]*_t178;
  const double _t1299 = _t1149*_t50 + _t1201 + _t1297 + _t1298;
  const double _t1300 = _t1019 - _t1299*_t23 + _t298*_t494;
  const double _t1301 = _hc2[90]*_t455;
  const double _t1302 = _t1047 - _t23*(_hc2[115]*_t176 + _hc2[115]*_t178 + _t1153*_t50 + _t1206) + _t298*_t500;
  const double _t1303 = _hc1[2]*_t574 + _hc1[2]*_t576 + _t1104*_t578 + _t1254*_t50 + _t1256*_t175 + _t1256*_t579 + _t1258 + _t463*_t577;
  const double _t1304 = _hc0[1]*_t283;
  const double _t1305 = _hc0[1]*_t873;
  const double _t1308 = _hc0[1]*_t1307;
  const double _t1309 = 0.3e1*_t158;
  const double _t1311 = 0.3e1*_t1255;
  const double _t1312 = _hc0[1]*_t879;
  const double _t1314 = _t177*_t454;
  const double _t1315 = _t156*_t455;
  const double _t1317 = -_t160*_t883 - _t23*(_hc1[6]*_t574 + _hc1[6]*_t576 + _t1121*_t578 + _t1257*_t50 + _t1267*_t175 + _t1267*_t579 + _t1268 + _t459*_t577) + _t520*_t886 + _t926;
  const double _t1318 = _hc2[55]*_t574 + _hc2[55]*_t576 + _t1130*_t578 + _t1271*_t50 + _t1278*_t175 + _t1278*_t579 + _t1280 + _t505*_t577;
  const double _t1319 = _hc6[36]*_t574;
  const double _t1320 = _hc6[36]*_t576;
  const double _t1321 = _t1289*_t175;
  const double _t1322 = _t1289*_t579;
  const double _t1323 = _hc2[45]*_t574;
  const double _t1324 = _hc2[45]*_t576;
  const double _t1325 = _t1296*_t175;
  const double _t1326 = _t1296*_t579;
  const double _t1327 = _t177*_t468;
  const double _t1328 = _t164*_t455;
  const double _t1329 = -_t170*_t883 - _t23*(_hc2[90]*_t574 + _hc2[90]*_t576 + _t1205*_t578 + _t1279*_t50 + _t1301*_t175 + _t1301*_t579 + _t1302 + _t498*_t577) + _t533*_t886 + _t965;
  const double _t1330 = _hc4[2]*_t585 + _hc4[2]*_t587 + _t1212*_t54 + _t1213*_t184 + _t1213*_t186 + _t1214*_t183 + _t1214*_t588 + _t1216;
  const double _t1331 = _hc3[1]*_t873;
  const double _t1332 = _hc3[1]*_t283;
  const double _t1333 = _hc3[4]*_t28*_t586;
  const double _t1334 = _hc3[1]*_t879;
  const double _t1335 = 0.3e1*_t537;
  const double _t1337 = 0.3e1*_t140;
  const double _t1338 = _hc3[1]*_t1307;
  const double _t1339 = _t1229*_t1316;
  const double _t1341 = _hc3[3]*_t1220;
  const double _t1342 = -_t144*_t883 - _t23*(_hc4[6]*_t585 + _hc4[6]*_t587 + _t1215*_t54 + _t1226*_t184 + _t1226*_t186 + _t1227*_t183 + _t1227*_t588 + _t1228) + _t545*_t886 + _t904;
  const double _t1345 = _hc7[56]*_t186;
  const double _t1346 = _hc7[56]*_t184;
  const double _t1347 = _hc7[92]*_t23;
  const double _t1348 = _hc3[1]*_hc7[57]*_t48 - _hc7[38]*_t739 - _hc7[47]*_t148 - _t1347;
  const double _t1349 = _hc7[97]*_t23;
  const double _t1350 = _hc3[1]*_hc7[62]*_t48 - _hc7[47]*_t739 - _hc7[52]*_t148 - _t1349;
  const double _t1351 = _hc7[37]*_t1234 + _hc7[46]*_t553 + _hc7[91]*_t82 + _t1232*_t54 - _t1239*_t23 + _t1345 + _t1346 - _t1348*_t739 - _t1350*_t148;
  const double _t1352 = _hc5[61]*_t186;
  const double _t1353 = _hc5[61]*_t184;
  const double _t1354 = _hc3[1]*_hc5[64]*_t48 - _hc5[54]*_t148 - _hc5[99]*_t23 - _hc7[52]*_t739;
  const double _t1355 = _hc5[51]*_t553 + _hc5[96]*_t82 + _hc7[46]*_t1234 + _t1233*_t54 - _t1240*_t23 - _t1350*_t739 + _t1352 + _t1353 - _t1354*_t148;
  const double _t1358 = -_hc5[45]*_t1344 + _hc5[55]*_t585 + _hc5[55]*_t587 - _hc7[36]*_t1343 + _t1235*_t54 + _t1236*_t184 + _t1236*_t186 + _t1237*_t183 + _t1237*_t588 + _t1242 - _t1351*_t739 - _t1355*_t148 + _t1356*_t552 + _t1357*_t549;
  const double _t1359 = 0.3e1*_t555;
  const double _t1360 = 0.3e1*_t149;
  const double _t1361 = _hc3[3]*_t556;
  const double _t1362 = _hc7[106]*_t82;
  const double _t1363 = _hc7[91]*_t186;
  const double _t1364 = _hc7[91]*_t184;
  const double _t1365 = _hc7[107]*_t23;
  const double _t1366 = _hc3[1]*_hc7[92]*_t48 - _hc7[73]*_t739 - _hc7[82]*_t148 - _t1365;
  const double _t1367 = _hc7[112]*_t23;
  const double _t1368 = _hc3[1]*_hc7[97]*_t48 - _hc7[82]*_t739 - _hc7[87]*_t148 - _t1367;
  const double _t1369 = _hc7[72]*_t1234 + _hc7[81]*_t553 + _t1239*_t54 - _t1248*_t23 + _t1362 + _t1363 + _t1364 - _t1366*_t739 - _t1368*_t148;
  const double _t1370 = _hc5[96]*_t186;
  const double _t1371 = _hc5[96]*_t184;
  const double _t1372 = _hc3[1]*_hc5[99]*_t48 - _hc5[114]*_t23 - _hc5[89]*_t148 - _hc7[87]*_t739;
  const double _t1373 = _hc5[111]*_t82 + _hc5[86]*_t553 + _hc7[81]*_t1234 + _t1240*_t54 - _t1249*_t23 - _t1368*_t739 + _t1370 + _t1371 - _t1372*_t148;
  const double _t1374 = -_t152*_t883 - _t23*(-_hc5[80]*_t1344 + _hc5[90]*_t585 + _hc5[90]*_t587 - _hc7[71]*_t1343 + _t1241*_t54 + _t1245*_t184 + _t1245*_t186 + _t1246*_t183 + _t1246*_t588 + _t1250 + _t1356*_t564 + _t1357*_t561 - _t1369*_t739 - _t1373*_t148) + _t566*_t886;
  const double _t1376 = _hc0[1]*_t1375;
  const double _t1377 = _hc0[2]*(_t175 * _t175);
  const double _t1378 = _hc0[4]*(_t49 * _t49 * _t49 * _t49);
  const double _t1379 = 0.3e1*_t574;
  const double _t1380 = 0.3e1*_t176;
  const double _t1381 = 0.3e1*_t178;
  const double _t1382 = 0.3e1*_t576;
  const double _t1390 = -_hc3[1]*_t1375;
  const double _t1391 = _hc3[2]*(_t183 * _t183);
  const double _t1392 = _hc3[4]*(_t48 * _t48 * _t48 * _t48);
  const double _t1396 = _t1229*_t1337;
  const double _t1397 = _hc7[71]*_t281;
  const double _t1398 = _hc7[36]*_t587;
  const double _t1399 = _hc7[36]*_t585;
  const double _t1400 = _hc7[36]*_t1229;
  const double _t1401 = 0.2e1*_t549;
  const double _t1402 = _hc7[72]*_t82;
  const double _t1403 = _hc7[37]*_t186;
  const double _t1404 = _hc7[37]*_t184;
  const double _t1405 = _hc7[73]*_t23;
  const double _t1406 = _hc7[82]*_t23;
  const double _t1407 = _hc3[1]*_hc7[47]*_t48 - _hc7[18]*_t739 - _hc7[27]*_t148 - _t1406;
  const double _t1408 = _hc7[81]*_t82;
  const double _t1409 = _hc7[46]*_t186;
  const double _t1410 = _hc7[46]*_t184;
  const double _t1411 = _hc7[87]*_t23;
  const double _t1412 = _hc3[1]*_hc7[52]*_t48 - _hc7[27]*_t739 - _hc7[32]*_t148 - _t1411;
  const double _t1413 = _hc7[17]*_t1234 + _hc7[26]*_t553 + _t1350*_t54 - _t1368*_t23 - _t1407*_t739 + _t1408 + _t1409 + _t1410 - _t1412*_t148;
  const double _t1414 = _hc5[45]*_t587;
  const double _t1415 = _hc5[45]*_t585;
  const double _t1416 = _hc5[45]*_t1229;
  const double _t1417 = _t1416*_t588;
  const double _t1418 = _t1416*_t183;
  const double _t1419 = 0.2e1*_t552;
  const double _t1420 = _hc5[51]*_t186;
  const double _t1421 = _hc5[51]*_t184;
  const double _t1422 = _t1229*_t1360;
  const double _t1423 = 0.3e1*_t114;
  const double _t1425 = _t1424*_t211;
  const double _t1426 = -_t1425;
  const double _t1429 = _hc6[81]*_t1428;
  const double _t1430 = _hc6[82]*_t632;
  const double _t1431 = _hc6[87]*_t632;
  const double _t1432 = (0.1e1 / 0.2e1)*_hc0[1]*_hc6[52]*_t11*_t35*_t66 - _hc6[26]*_t629 - _hc6[27]*_t636 - _hc6[32]*_t203 - _t1431;
  const double _t1433 = _hc6[112]*_t632;
  const double _t1434 = (0.1e1 / 0.2e1)*_hc0[1]*_hc6[97]*_t11*_t35*_t66 - _hc6[81]*_t629 - _hc6[82]*_t636 - _hc6[87]*_t203 - _t1433;
  const double _t1435 = _hc6[97]*_t632;
  const double _t1436 = (0.1e1 / 0.2e1)*_hc0[1]*_hc6[62]*_t11*_t35*_t66 - _hc6[46]*_t629 - _hc6[47]*_t636 - _hc6[52]*_t203 - _t1435;
  const double _t1438 = _hc2[86]*_t1428;
  const double _t1439 = _hc6[32]*_t66;
  const double _t1440 = _hc2[89]*_t632;
  const double _t1441 = _hc2[114]*_t632;
  const double _t1442 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[99]*_t11*_t35*_t66 - _hc2[86]*_t629 - _hc2[89]*_t203 - _hc6[87]*_t636 - _t1441;
  const double _t1443 = _hc2[99]*_t632;
  const double _t1444 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[64]*_t11*_t35*_t66 - _hc2[51]*_t629 - _hc2[54]*_t203 - _hc6[52]*_t636 - _t1443;
  const double _t1445 = _hc2[111]*_t1428;
  const double _t1446 = _hc2[123]*_t632;
  const double _t1447 = _hc2[118]*_t632;
  const double _t1448 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[103]*_t11*_t35*_t66 - _hc2[96]*_t629 - _hc2[99]*_t203 - _hc6[97]*_t636 - _t1447;
  const double _t1449 = _hc2[96]*_t1428;
  const double _t1450 = _hc2[103]*_t632;
  const double _t1451 = 0.3e1*_t103;
  const double _t1452 = -_hc5[80]*_t1424*_t216;
  const double _t1453 = _t141*_t649;
  const double _t1454 = 0.2e1*_t654;
  const double _t1455 = _hc5[111]*_t647;
  const double _t1456 = _hc5[96]*_t692;
  const double _t1457 = _hc5[123]*_t217;
  const double _t1458 = _hc5[118]*_t217;
  const double _t1459 = _hc5[103]*_t651 - _t1458;
  const double _t1460 = _hc5[96]*_t647;
  const double _t1461 = _hc5[61]*_t692;
  const double _t1462 = _hc5[103]*_t217;
  const double _t1463 = 0.2e1*_t668;
  const double _t1464 = _t1160*_t223 + _t657;
  const double _t1465 = _t1135*_t223 - _t1435;
  const double _t1466 = _t1175*_t223 - _t1431;
  const double _t1467 = _t2*_t662;
  const double _t1468 = _t1179*_t223 - _t1433;
  const double _t1469 = _t1429 - _t1468*_t23;
  const double _t1470 = _t1145*_t223 - _t1443;
  const double _t1471 = _t2*_t663;
  const double _t1472 = _t1195*_t223 - _t1441;
  const double _t1473 = _t1438 - _t1472*_t23;
  const double _t1474 = _t1148*_t223 - _t1447;
  const double _t1475 = _t1445 - _t23*(_t1199*_t223 - _t1446);
  const double _t1476 = _t1143*_t223 - _t1450;
  const double _t1477 = _t1449 - _t1474*_t23;
  const double _t1478 = 0.2e1*_t679;
  const double _t1479 = _t48*_t649;
  const double _t1480 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[103]*_t15*_t48*_t71 - _hc5[96]*_t669 - _hc5[99]*_t226 - _hc7[97]*_t675 - _t1458;
  const double _t1481 = _t2*_t673;
  const double _t1482 = _t1481*_t216;
  const double _t1483 = _t1455 - _t23*((0.1e1 / 0.2e1)*_hc3[1]*_hc5[118]*_t15*_t48*_t71 - _hc5[111]*_t669 - _hc5[114]*_t226 - _hc7[112]*_t675 - _t1457);
  const double _t1484 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[68]*_t15*_t48*_t71 - _hc5[61]*_t669 - _hc5[64]*_t226 - _hc7[62]*_t675 - _t1462;
  const double _t1485 = _t1460 - _t1480*_t23;
  const double _t1487 = _t23*(_t1297*_t223 + _t1298*_t223 + _t1474*_t50 + _t1475);
  const double _t1488 = _t1275*_t223 + _t1276*_t223 + _t1476*_t50 + _t1477;
  const double _t1489 = (0.1e1 / 0.2e1)*_hc3[1]*_hc7[62]*_t15*_t48*_t71 - _hc7[46]*_t669 - _hc7[47]*_t675 - _hc7[52]*_t226 - _hc7[97]*_t217;
  const double _t1490 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[64]*_t15*_t48*_t71 - _hc5[51]*_t669 - _hc5[54]*_t226 - _hc5[99]*_t217 - _hc7[52]*_t675;
  const double _t1493 = _hc5[45]*_t1491 + _hc5[51]*_t682 + _hc7[46]*_t1492 + _t1352*_t692 + _t1353*_t692 - _t148*_t1490 + _t1484*_t54 + _t1485 - _t1489*_t739 - _t552*_t669;
  const double _t1494 = 0.2e1*_t672;
  const double _t1495 = (0.1e1 / 0.2e1)*_hc3[1]*_hc7[97]*_t15*_t48*_t71 - _hc7[112]*_t217 - _hc7[81]*_t669 - _hc7[82]*_t675 - _hc7[87]*_t226;
  const double _t1496 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[99]*_t15*_t48*_t71 - _hc5[114]*_t217 - _hc5[86]*_t669 - _hc5[89]*_t226 - _hc7[87]*_t675;
  const double _t1497 = _t1452 - _t23*(_hc5[80]*_t1491 + _hc5[86]*_t682 + _hc7[81]*_t1492 + _t1370*_t692 + _t1371*_t692 - _t148*_t1496 + _t1480*_t54 + _t1483 - _t1495*_t739 - _t564*_t669) + _t298*_t676;
  const double _t1498 = 0.3e1*_t180;
  const double _t1499 = 0.3e1*_t187;
  const double _t1500 = (0.1e1 / 0.2e1)*_hc3[1]*_hc7[52]*_t15*_t48*_t71 - _hc7[26]*_t669 - _hc7[27]*_t675 - _hc7[32]*_t226 - _hc7[87]*_t217;
  const double _t1501 = _hc7[32]*_t71;
  const double _t1503 = _t13*_t974;
  const double _t1504 = -_t1503;
  const double _t1506 = _t13*_t984;
  const double _t1507 = _t13*_t987;
  const double _t1508 = _t13*_t988;
  const double _t1509 = _hc0[1]*_hc6[47]*_t13*_t35 - _hc6[18]*_t236 - _hc6[27]*_t700 - _t1508 - _t370;
  const double _t1510 = _t13*_t990;
  const double _t1511 = _hc0[1]*_hc6[92]*_t13*_t35 - _hc6[73]*_t236 - _hc6[82]*_t700 - _t1510 - _t373;
  const double _t1512 = _t13*_t992;
  const double _t1513 = _hc0[1]*_hc6[57]*_t13*_t35 - _hc6[38]*_t236 - _hc6[47]*_t700 - _t1512 - _t376;
  const double _t1515 = _t13*_t994;
  const double _t1516 = _t13*_t997;
  const double _t1517 = _t13*_t999;
  const double _t1518 = _hc0[1]*_hc6[97]*_t13*_t35 - _hc6[82]*_t236 - _hc6[87]*_t700 - _t1517 - _t391;
  const double _t1519 = _t1001*_t13;
  const double _t1520 = _hc0[1]*_hc6[62]*_t13*_t35 - _hc6[47]*_t236 - _hc6[52]*_t700 - _t1519 - _t394;
  const double _t1521 = _t1004*_t13;
  const double _t1522 = _t1007*_t13;
  const double _t1523 = _t1009*_t13;
  const double _t1524 = _hc0[1]*_hc6[101]*_t13*_t35 - _hc6[92]*_t236 - _hc6[97]*_t700 - _t1523 - _t405;
  const double _t1525 = _t1012*_t13;
  const double _t1526 = _t1015*_t13;
  const double _t1527 = -_t1397*_t17;
  const double _t1528 = _t141*_t714;
  const double _t1529 = 0.2e1*_t719;
  const double _t1530 = _t1362*_t17;
  const double _t1531 = _t1247*_t17;
  const double _t1532 = _t1238*_t17;
  const double _t1533 = _hc7[101]*_t243 - _t1532;
  const double _t1534 = _t717*_t82;
  const double _t1535 = _hc7[56]*_t17;
  const double _t1536 = _t1231*_t17;
  const double _t1537 = 0.2e1*_t729;
  const double _t1538 = _t1161*_t13 + _t722;
  const double _t1539 = _t1133*_t13 - _t1512;
  const double _t1540 = _t1168*_t13 - _t1508;
  const double _t1541 = _t1172*_t13 - _t1510;
  const double _t1542 = _t1506 - _t1541*_t23;
  const double _t1543 = _t1135*_t13 - _t1519;
  const double _t1544 = _t1179*_t13 - _t1517;
  const double _t1545 = _t1515 - _t1544*_t23;
  const double _t1546 = _t1139*_t13 - _t1523;
  const double _t1547 = _t1521 - _t23*(_t1185*_t13 - _t1522);
  const double _t1548 = _t1131*_t13 - _t1526;
  const double _t1549 = _t1525 - _t1546*_t23;
  const double _t1550 = 0.2e1*_t735;
  const double _t1551 = _t48*_t714;
  const double _t1552 = _hc3[1]*_hc7[101]*_t17*_t48 - _hc7[92]*_t250 - _hc7[97]*_t730 - _t1532 - _t437;
  const double _t1553 = _t1530 - _t23*(_hc3[1]*_hc7[116]*_t17*_t48 - _hc7[107]*_t250 - _hc7[112]*_t730 - _t1531 - _t439);
  const double _t1554 = _hc3[1]*_hc7[66]*_t17*_t48 - _hc7[57]*_t250 - _hc7[62]*_t730 - _t1536 - _t443;
  const double _t1555 = _t1534 - _t1552*_t23;
  const double _t1556 = _t23*(_t1290*_t13 + _t1291*_t13 + _t1546*_t50 + _t1547);
  const double _t1557 = _t1272*_t13 + _t1273*_t13 + _t1548*_t50 + _t1549;
  const double _t1558 = _hc3[1]*_hc7[57]*_t17*_t48 - _hc7[38]*_t250 - _hc7[47]*_t730 - _t1347*_t17 - _t548;
  const double _t1559 = _hc3[1]*_hc7[62]*_t17*_t48 - _hc7[47]*_t250 - _hc7[52]*_t730 - _t1349*_t17 - _t551;
  const double _t1562 = _hc7[37]*_t1561 + _hc7[46]*_t1560 + _t1345*_t17 + _t1346*_t17 - _t148*_t1559 + _t1554*_t54 + _t1555 - _t1558*_t739 - _t550 + _t554;
  const double _t1563 = 0.2e1*_t731;
  const double _t1564 = _t1229*_t714;
  const double _t1565 = _hc3[1]*_hc7[92]*_t17*_t48 - _hc7[73]*_t250 - _hc7[82]*_t730 - _t1365*_t17 - _t559;
  const double _t1566 = _hc3[1]*_hc7[97]*_t17*_t48 - _hc7[82]*_t250 - _hc7[87]*_t730 - _t1367*_t17 - _t563;
  const double _t1567 = _t1527 - _t23*(_hc7[72]*_t1561 + _hc7[81]*_t1560 + _t1363*_t17 + _t1364*_t17 - _t148*_t1566 + _t1552*_t54 + _t1553 - _t1565*_t739 - _t562 + _t565) + _t298*_t732;
  const double _t1569 = _hc3[1]*_hc7[47]*_t17*_t48 - _hc7[18]*_t250 - _hc7[27]*_t730 - _t1406*_t17 - _t602;
  const double _t1575 = -0.1e1 / 0.24e2*_hc2[96]*_t11*_t21*_t255*_t6*_t7 + _hc2[99]*_t1574;
  const double _t1576 = _hc2[51]*_t36;
  const double _t1577 = -0.1e1 / 0.24e2*_hc2[86]*_t11*_t21*_t255*_t6*_t7 + _hc2[89]*_t1574;
  const double _t1579 = _hc6[46]*_t36;
  const double _t1580 = -0.1e1 / 0.24e2*_hc6[81]*_t11*_t21*_t255*_t6*_t7 + _hc6[87]*_t1574;
  const double _t1581 = -0.1e1 / 0.24e2*_hc2[111]*_t11*_t21*_t255*_t6*_t7 + _hc2[114]*_t1574;
  const double _t1584 = _hc2[80]*_t1582*_t1583 - 0.1e1 / 0.18e2*_hc2[86]*_t258*_t38*_t6*_t7*_t80;
  const double _t1585 = _t29*_t763;
  const double _t1587 = -0.1e1 / 0.24e2*_hc5[96]*_t15*_t21*_t260*_t6*_t7 + _hc5[99]*_t1586;
  const double _t1588 = -0.1e1 / 0.24e2*_hc5[111]*_t15*_t21*_t260*_t6*_t7 + _hc5[114]*_t1586;
  const double _t1589 = _hc5[45]*_t763;
  const double _t1591 = _hc5[80]*_t1583*_t1590;
  const double _t1592 = -0.1e1 / 0.18e2*_hc5[86]*_t263*_t56*_t6*_t7*_t80 + _t1591;
  const double _t1593 = (0.1e1 / 0.4e1)*_hc0[1]*_hc2[64]*_t258*_t38*_t49 - _t1575 - _t487*_t769;
  const double _t1594 = _t1584 + _t23*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[99]*_t258*_t38*_t49 - _t1581 - _t493*_t769);
  const double _t1595 = (0.1e1 / 0.2e1)*_t1481;
  const double _t1600 = _t23*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[99]*_t263*_t48*_t56 + (0.1e1 / 0.3e1)*_hc5[80]*_t260*_t60 - _hc5[86]*_t1596 - _hc5[89]*_t1597 - _hc5[96]*_t54*_t763 + (0.5e1 / 0.12e2)*_hc7[81]*_t230*_t260*tb - _hc7[87]*_t1599 - _t1588);
  const double _t1601 = (0.1e1 / 0.4e1)*_hc3[1]*_hc5[64]*_t263*_t48*_t56 + (0.1e1 / 0.3e1)*_hc5[45]*_t260*_t60 - _hc5[51]*_t1596 - _hc5[54]*_t1597 - _hc5[61]*_t54*_t763 + (0.5e1 / 0.12e2)*_hc7[46]*_t230*_t260*tb - _hc7[52]*_t1599 - _t1587;
  const double _t1602 = _hc5[51]*_t54;
  const double _t1603 = _hc7[46]*_t54;
  const double _t1605 = _t627*_t66*_t785;
  const double _t1609 = _hc6[82]*_t1608;
  const double _t1610 = _hc6[87]*_t1608;
  const double _t1611 = _hc6[112]*_t1608;
  const double _t1612 = _hc6[97]*_t1608;
  const double _t1613 = _t627*_t71*_t791;
  const double _t1614 = (0.1e1 / 0.2e1)*_t794;
  const double _t1616 = _hc7[112]*_t1615;
  const double _t1619 = _t1618*_t29;
  const double _t1620 = _hc7[97]*_t1615;
  const double _t1621 = _t23*(_t1179*_t798 - _t1611);
  const double _t1622 = _t1135*_t798 - _t1612;
  const double _t1625 = (0.1e1 / 0.2e1)*_hc3[1]*_hc7[62]*_t269*_t48*_t71 - _hc7[46]*_t1623 - _hc7[47]*_t1624 - _hc7[52]*_t801 - _t1620;
  const double _t1626 = _t1613 - _t23*((0.1e1 / 0.2e1)*_hc3[1]*_hc7[97]*_t269*_t48*_t71 - _hc7[81]*_t1623 - _hc7[82]*_t1624 - _hc7[87]*_t801 - _t1616);
  const double _t1629 = _t119*_t984;
  const double _t1633 = _t119*_t987;
  const double _t1634 = _t119*_t988;
  const double _t1635 = _t119*_t990;
  const double _t1636 = _t119*_t992;
  const double _t1637 = _t1402*_t194;
  const double _t1638 = _hc7[37]*_t194;
  const double _t1639 = _t1365*_t194;
  const double _t1640 = _t1347*_t194;
  const double _t1641 = _t1133*_t119 - _t1636;
  const double _t1642 = _t1629 - _t23*(_t1172*_t119 - _t1635);
  const double _t1645 = _hc3[1]*_hc7[57]*_t194*_t48 - _hc7[37]*_t822 - _hc7[38]*_t1643 - _hc7[47]*_t1644 - _t1640;
  const double _t1646 = _t1637 - _t23*(_hc3[1]*_hc7[92]*_t194*_t48 - _hc7[72]*_t822 - _hc7[73]*_t1643 - _hc7[82]*_t1644 - _t1639);
  const double _t1648 = _t11*_t831;
  const double _t1649 = _t38*_t833;
  const double _t1650 = _hc2[31]*_t836;
  const double _t1652 = _hc6[32]*_t255;
  const double _t1654 = _hc2[80]*_t11*_t1653*_t829;
  const double _t1656 = _hc2[89]*_t1655*_t835;
  const double _t1659 = _t15*_t840;
  const double _t1660 = _t56*_t842;
  const double _t1661 = _hc5[31]*_t845;
  const double _t1662 = _hc5[80]*_t15*_t1653*_t838;
  const double _t1663 = _hc5[89]*_t1655*_t844;
  const double _t1669 = _hc7[32]*_t260;
  const double _t1670 = _t265*_t848;
  const double _t1671 = (0.1e1 / 0.4e1)*_t234*_t751;
  const double _t1672 = _hc6[27]*_t1628;
  const double _t1674 = -0.1e1 / 0.24e2*_hc6[81]*_t21*_t255*_t265*_t6*_t7 + _hc6[87]*_t234*_t258*_t756;
  const double _t1675 = _t269*_t851;
  const double _t1676 = (0.1e1 / 0.4e1)*_t248*_t774;
  const double _t1678 = -0.1e1 / 0.24e2*_hc7[81]*_t21*_t260*_t269*_t6*_t7 + _hc7[87]*_t248*_t263*_t756;
  const double _t1679 = _hc7[27]*_t1647;
  const double _t1680 = _t351*_t854;
  const double _t1681 = _hc6[18]/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t1682 = _hc6[82]*_t351*_t786;
  const double _t1683 = _t590*_t857;
  const double _t1684 = _hc7[82]*_t590*_t792;
  const double _t1685 = _hc7[18]/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t1686 = _t623*_t987;
  const double _t1687 = _t1405*_t688;
  const double d4F_dna4 = _t3*(my_piecewise3(_t18, 0, _hc1[0]*(_hc2[35]*_t927 + _hc2[35]*_t928 + _hc2[35]*_t929 + _hc2[35]*_t933 + (0.6160e4 / 0.81e2)*_hc6[1]*_t783 + (0.28e2 / 0.3e1)*_t10*_t119*_t398 + (0.40e2 / 0.3e1)*_t115*_t380*ta + (0.3640e4 / 0.81e2)*_t118*_t695 - 0.440e3 / 0.9e1*_t125*_t351*ta - _t132*_t883 + _t136*_t942 - _t23*(-_hc2[80]*_t1018 + _hc2[90]*_t329 + _hc2[90]*_t331 - _hc6[71]*_t973 - _t1011*_t703 - _t1040*_t43 + _t1047 + _t1048*_t294 + _t1048*_t88 + _t1056*_t36 - _t23*(_hc2[111]*_t383 + _hc2[115]*_t107 + _hc2[115]*_t109 + _hc6[106]*_t983 - _t1008*_t703 - _t1037*_t43 + _t1049 + _t1052*_t36 - _t23*(_hc0[1]*_hc2[124]*_t35 - _hc2[123]*_t43 - _hc6[121]*_t703 - _t1050)) + _t298*_t404 + _t337*(_hc0[1]*_hc2[100]*_t334 - _t407) + _t338*_t408 + _t375*_t981 + _t393*_t982) - 0.280e3 / 0.9e1*_t234*_t359 + _t294*_t967 + _t356*_t930 + _t356*_t931 + _t36*(-_hc2[45]*_t1018 + _hc2[55]*_t329 + _hc2[55]*_t331 - _hc6[36]*_t973 - _t1017*_t703 - _t1046*_t43 - _t1056*_t23 + _t1057 + _t1058*_t294 + _t1058*_t88 + _t298*_t408 + _t337*_t968 + _t338*_t413 + _t36*(_hc2[61]*_t383 + _hc2[65]*_t107 + _hc2[65]*_t109 + _hc6[56]*_t983 - _t1016*_t703 - _t1045*_t43 - _t1055*_t23 + _t1059 + _t36*(_hc0[1]*_hc2[69]*_t35 - _hc2[68]*_t43 - _hc6[66]*_t703 - _t1060)) + _t379*_t981 + _t397*_t982) + _t361*_t941 + _t409*_t886 + _t418*_t950 - _t43*(-_hc2[25]*_t1018 - _hc6[16]*_t973 - _t1003*_t703 + _t1019 + _t1020 + _t1021 + _t1023 + _t1024 - _t1040*_t23 + _t1046*_t36 + _t298*_t393 + _t337*(_hc0[1]*_hc2[61]*_t334 - _t396) + _t338*_t397 + _t372*_t981 + _t390*_t982 - _t43*(_hc2[31]*_t383 + _hc6[26]*_t983 + _t1025 + _t1026 + _t1027 - _t1030*_t23 + _t1032*_t36 - _t43*(_hc0[1]*_hc2[54]*_t35 - _hc2[34]*_t43 - _hc6[32]*_t703 - _t1028) - _t703*_t998)) - _t703*(-_hc6[2]*_t973 - _t1003*_t43 - _t1011*_t23 + _t1017*_t36 - _t237*_t354 + _t298*_t375 + _t337*_t972 + _t338*_t379 + _t368*_t981 + _t372*_t982 - _t703*(_hc6[17]*_t383 + _hc6[3]*_t983 - _t23*_t991 + _t36*_t993 - _t43*_t989 - _t703*(_hc0[1]*_hc6[38]*_t35 - _hc6[18]*_t43 - _hc6[4]*_t703 - _t987) + _t984 + _t985 + _t986) + _t975 + _t976 + _t977 + _t979 + _t980) + _t88*_t967 + _t935*_t966 + _t938*_t966 + _t940*_t966 + _t949*(_hc2[55]*_t945 + _t22*(-0.1e1 / 0.6e1*_hc2[100]*_t335 + (0.1e1 / 0.36e2)*_hc2[115]*_t22 + (0.5e1 / 0.18e2)*_hc6[91]*_t969 + _t42*_t971) + _t335*_t968 + _t417 + _t42*((0.16e2 / 0.9e1)*_hc2[51]*_t42 - 0.4e1 / 0.3e1*_hc2[61]*_t335 + _t22*_t971 + _t969*_t970) - _t703*_t972) + _t965) + _hc2[0]*(_hc1[1]*_t927 + _hc1[1]*_t928 + _hc1[1]*_t929 + _hc1[1]*_t933 - _t111*_t883 + _t113*_t942 - _t23*(_hc1[6]*_t329 + _hc1[6]*_t331 - _t23*(_hc1[10]*_t107 + _hc1[10]*_t109 - _t23*(_hc1[13]*_t36 + _t954) + _t36*_t956 + _t953) + _t294*_t952 + _t298*_t341 + _t337*(_t342 + _t948) + _t338*_t343 + _t36*_t960 + _t88*_t952 + _t951) + _t294*_t944 + _t332*_t930 + _t332*_t931 + _t336*_t941 + _t344*_t886 + _t349*_t950 + _t36*(_hc1[2]*_t329 + _hc1[2]*_t331 - _t23*_t960 + _t294*_t962 + _t298*_t343 + _t337*_t946 + _t338*_t346 + _t36*(_hc1[3]*_t107 + _hc1[3]*_t109 - _t23*_t959 + _t36*(_hc1[4]*_t36 + _t964) + _t963) + _t88*_t962 + _t961) + _t88*_t944 + _t926 + _t935*_t936 + _t936*_t938 + _t936*_t940 + _t949*(_hc1[2]*_t945 + _t22*(-_t947 - 0.1e1 / 0.6e1*_t948) + _t335*_t946 + _t348)) + 0.6e1*_t114*_t137 + 0.4e1*_t350*_t45 + 0.4e1*_t37*_t419) + my_piecewise3(_t19, 0, _hc4[0]*(_hc5[35]*_t869 + _hc5[35]*_t870 + _hc5[35]*_t871 - _t23*(_hc5[90]*_t288 + _hc5[90]*_t290 - _t23*(_hc5[115]*_t90 + _hc5[115]*_t92 - _t23*(_hc5[124]*_t29 - _t892) + _t29*_t894 + _t891) + _t29*_t898 + _t295*_t889 + _t298*_t302 + _t888 + _t889*_t89 + _t890*_t90 + _t890*_t92) + _t288*_t884 + _t29*(_hc5[55]*_t288 + _hc5[55]*_t290 - _t23*_t898 + _t29*(_hc5[65]*_t90 + _hc5[65]*_t92 - _t23*_t897 + _t29*(_hc5[69]*_t29 - _t903) + _t902) + _t295*_t900 + _t298*_t304 + _t89*_t900 + _t899 + _t90*_t901 + _t901*_t92) + _t290*_t884 + _t295*_t885 + _t296*_t875 + _t296*_t876 + _t305*_t886 + _t425*_t877 + _t427*_t877 + _t865 + _t880*_t881 + _t881*_t89 - _t883*_t94 + _t885*_t89 + _t887*_t90 + _t887*_t92) + _hc5[0]*(_hc4[1]*_t869 + _hc4[1]*_t870 + _hc4[1]*_t871 - _t100*_t883 + _t142*_t875 + _t142*_t876 - _t23*(_hc4[6]*_t288 + _hc4[6]*_t290 - _t23*(_hc4[10]*_t90 + _hc4[10]*_t92 - _t23*(_hc4[13]*_t29 + _t914) + _t29*_t916 + _t913) + _t29*_t920 + _t295*_t911 + _t298*_t315 + _t89*_t911 + _t90*_t912 + _t910 + _t912*_t92) + _t288*_t907 + _t29*(_hc4[2]*_t288 + _hc4[2]*_t290 - _t23*_t920 + _t29*(_hc4[3]*_t90 + _hc4[3]*_t92 - _t23*_t919 + _t29*(_hc4[4]*_t29 + _t925) + _t924) + _t295*_t922 + _t298*_t317 + _t89*_t922 + _t90*_t923 + _t92*_t923 + _t921) + _t290*_t907 + _t295*_t908 + _t318*_t886 + _t425*_t905 + _t427*_t905 + _t880*_t906 + _t89*_t906 + _t89*_t908 + _t90*_t909 + _t904 + _t909*_t92) + 0.6e1*_t103*_t97 + 0.4e1*_t30*_t323 + 0.4e1*_t310*_t32)) + 0.4e1*_t324 + 0.4e1*_t420;
  const double d4F_dna3_dnb = _t3*(my_piecewise3(_t18, 0, _hc1[0]*(_hc2[35]*_t1102 + _hc2[35]*_t1127 - _t1018*_t169 - _t1077*_t132 + _t1111*_t136 + _t1115*_t356 + _t1117*_t1204 + _t1119*_t136 + _t1120*_t361 + _t1126*_t1208 + _t1128*_t136 + _t1203*_t294 + _t1203*_t88 + _t1207*_t294 + _t1207*_t88 + _t1209 + _t158*_t418 + _t159*_t418 + _t164*_t329 - _t166*_t973 - _t170*_t281 - _t23*(_hc2[90]*_t1103 + _hc2[90]*_t451 + _hc2[90]*_t456 + _t1047 + _t1048*_t293 + _t107*_t498 + _t109*_t1205 + _t1155*_t36 - _t1188*_t703 - _t1202*_t43 + _t158*_t408 + _t159*_t408 - _t23*(_hc2[115]*_t158 + _hc2[115]*_t159 + _t1153*_t36 - _t1186*_t703 - _t1200*_t43 + _t1206) + _t383*_t494 + _t404*_t82 + _t482*_t983 + _t500*_t82) + _t328*_t532 + _t331*_t470 + _t337*(_hc2[55]*_t1112 + _t1130*_t335 + _t1159 - _t1162*_t703 + _t42*((0.2e1 / 0.9e1)*_hc2[96]*_t21*_t6*_t7 - 0.4e1 / 0.3e1*_t1160) + _t507) + _t338*_t508 + _t356*_t450 + _t36*(_hc2[55]*_t1103 + _hc2[55]*_t451 + _hc2[55]*_t456 + _t1057 + _t1058*_t293 + _t107*_t505 + _t109*_t1130 - _t1142*_t703 - _t1151*_t43 - _t1155*_t23 + _t158*_t413 + _t159*_t413 + _t36*(_hc2[65]*_t158 + _hc2[65]*_t159 - _t1132*_t703 - _t1144*_t43 + _t1156*_t36 + _t1157) + _t383*_t488 + _t408*_t82 + _t473*_t983 + _t498*_t82) + _t409*_t82 - _t43*(_t1019 + _t1022*_t293 + _t107*_t488 + _t109*_t1192 + _t1151*_t36 - _t1182*_t703 + _t1189 + _t1190 + _t1191 - _t1202*_t23 + _t158*_t397 + _t159*_t397 + _t383*_t491 + _t393*_t82 - _t43*(_hc2[51]*_t159 + _t1146*_t36 - _t1176*_t703 + _t1194 + _t1197 - _t43*(-_t1028 + _t1193)) + _t478*_t983 + _t494*_t82) + _t484*_t981 + _t496*_t982 - _t703*(_t107*_t473 + _t109*_t1162 + _t1142*_t36 + _t1163 + _t1164 + _t1165 + _t1166 - _t1182*_t43 - _t1188*_t23 + _t158*_t379 + _t159*_t379 + _t375*_t82 + _t383*_t478 + _t475*_t983 + _t482*_t82 - _t703*(_t1134*_t36 - _t1169*_t43 + _t1170 + _t1171 + _t1174 - _t703*(_t1167 - _t987)) + _t975) + _t879*_t966) + _hc2[0]*(_hc1[1]*_t1102 + _hc1[1]*_t1127 - _t1077*_t111 + _t1111*_t113 + _t1115*_t332 + _t1116*_t294 + _t1116*_t88 + _t1117*_t1118 + _t1119*_t113 + _t1120*_t336 + _t1124*_t294 + _t1124*_t88 + _t1125*_t1126 + _t1128*_t113 + _t1129 + _t156*_t329 + _t158*_t349 + _t159*_t349 - _t160*_t281 - _t23*(_hc1[6]*_t1103 + _hc1[6]*_t451 + _hc1[6]*_t456 + _t107*_t459 + _t109*_t1121 + _t1108*_t36 + _t158*_t343 + _t159*_t343 - _t23*(_hc1[10]*_t158 + _hc1[10]*_t159 + _t1106*_t36 + _t1122) + _t293*_t952 + _t341*_t82 + _t460*_t82 + _t951) + _t328*_t519 + _t331*_t458 + _t332*_t450 + _t337*(_hc1[2]*_t1112 + _t1104*_t335 + _t1114 + _t464) + _t338*_t466 + _t344*_t82 + _t36*(_hc1[2]*_t1103 + _hc1[2]*_t451 + _hc1[2]*_t456 + _t107*_t463 + _t109*_t1104 - _t1108*_t23 + _t158*_t346 + _t159*_t346 + _t293*_t962 + _t343*_t82 + _t36*(_hc1[3]*_t158 + _hc1[3]*_t159 + _t1109*_t36 + _t1110) + _t459*_t82 + _t961) + _t879*_t936) + _t1100*_t114 + _t1101*_t137 + _t325*_t467 + _t326*_t509 + _t350*_t51 + _t419*_t52) + my_piecewise3(_t19, 0, _hc4[0]*(_hc5[35]*_t1064 - _hc5[35]*_t1083 + _t1073*_t296 + _t1075*_t150 - _t1077*_t94 - _t1082*_t96 - _t1084*_t877 + _t1086*_t295 + _t1086*_t89 + _t1087*_t425 + _t1087*_t427 + _t1088*_t295 + _t1088*_t89 + _t1089 + _t1090*_t90 + _t1090*_t92 - _t143*_t309 + _t149*_t288 + _t149*_t290 - _t152*_t281 - _t23*(_hc5[90]*_t424 + _t1091*_t425 + _t1091*_t427 + _t1096*_t29 - _t143*_t304 - _t23*(-_hc5[115]*_t143 + _hc5[115]*_t428 + _t1092*_t29 + _t1093) - _t293*_t889 + _t302*_t82 + _t304*_t428 + _t438*_t90 + _t438*_t92 + _t440*_t82 + _t888) + _t287*_t558 + _t29*(_hc5[55]*_t424 - _t1096*_t23 + _t1097*_t425 + _t1097*_t427 - _t143*_t308 + _t29*(-_hc5[65]*_t143 + _hc5[65]*_t428 + _t1098*_t29 + _t1099) - _t293*_t900 + _t304*_t82 + _t308*_t428 + _t438*_t82 + _t444*_t90 + _t444*_t92 + _t899) + _t296*_t423 + _t299*_t424 + _t305*_t82 + _t309*_t428 + _t865 - _t879*_t881) + _hc5[0]*(_hc4[1]*_t1064 - _hc4[1]*_t1083 - _t100*_t1077 - _t102*_t1082 + _t1072*_t90 + _t1072*_t92 + _t1073*_t142 + _t1074*_t295 + _t1074*_t89 + _t1075*_t426 + _t1076*_t425 + _t1076*_t427 + _t1080*_t295 + _t1080*_t89 - _t1084*_t905 + _t1085 + _t140*_t288 + _t140*_t290 + _t142*_t423 - _t143*_t322 - _t144*_t281 - _t23*(_hc4[6]*_t424 + _t1069*_t29 + _t1078*_t425 + _t1078*_t427 - _t143*_t317 - _t23*(-_hc4[10]*_t143 + _hc4[10]*_t428 + _t1067*_t29 + _t1079) - _t293*_t911 + _t315*_t82 + _t317*_t428 + _t429*_t90 + _t429*_t92 + _t430*_t82 + _t910) + _t287*_t544 + _t29*(_hc4[2]*_t424 + _t1065*_t425 + _t1065*_t427 - _t1069*_t23 - _t143*_t321 + _t29*(-_hc4[3]*_t143 + _hc4[3]*_t428 + _t1070*_t29 + _t1071) - _t293*_t922 + _t317*_t82 + _t321*_t428 + _t429*_t82 + _t433*_t90 + _t433*_t92 + _t921) + _t312*_t424 + _t318*_t82 + _t322*_t428 - _t879*_t906) + _t103*_t1062 + _t1061*_t97 + _t277*_t447 + _t278*_t436 + _t310*_t55 + _t323*_t62)) + _t421 + 0.3e1*_t448 + 0.3e1*_t510;
  const double d4F_dna2_dnb2 = _t3*(my_piecewise3(_t18, 0, _hc1[0]*(_hc2[35]*_t1262 + _t107*_t524 - _t1077*_t170 + _t1081*_t1203 + _t1081*_t1207 + _t109*_t1281 + _t1111*_t164 + _t1119*_t164 + _t1120*_t470 + _t1204*_t1265 + _t1208*_t1225 + _t1209 + _t1255*_t361 + _t1259*_t966 + _t1263*_t136 + _t1264*_t468 + _t1266*_t532 + _t1269*_t136 + _t1270 - _t132*_t281 - _t136*_t514 - _t136*_t516 - _t23*(_hc2[90]*_t1255 - _hc2[90]*_t514 - _hc2[90]*_t516 + _t1048*_t175 + _t1279*_t36 - _t1292*_t703 - _t1299*_t43 + _t1301*_t293 + _t1302 + _t498*_t517 + _t498*_t518) - _t292*_t356 - _t356*_t874 + _t36*(_hc2[55]*_t1255 - _hc2[55]*_t514 - _hc2[55]*_t516 + _t1058*_t175 + _t1271*_t36 - _t1274*_t703 - _t1277*_t43 + _t1278*_t293 + _t1280 + _t505*_t517 + _t505*_t518) + _t383*_t531 - _t43*(_hc2[45]*_t1255 - _hc2[45]*_t514 - _hc2[45]*_t516 + _t1022*_t175 + _t1277*_t36 - _t1287*_t703 + _t1296*_t293 + _t1300 - _t43*(_t1146*_t50 + _t1197 + _t1294 + _t1295) + _t488*_t517 + _t488*_t518) + _t508*_t517 + _t508*_t518 + _t527*_t983 + _t533*_t82 - _t703*(_hc6[36]*_t1255 + _t1274*_t36 - _t1282 - _t1287*_t43 - _t1288 + _t1289*_t293 + _t1293 + _t175*_t978 + _t473*_t517 + _t473*_t518 - _t703*(_t1134*_t50 + _t1174 + _t1283 + _t1284))) + _hc2[0]*(_hc1[1]*_t1262 + _t107*_t513 - _t1077*_t160 + _t1081*_t1116 + _t1081*_t1124 + _t109*_t1261 - _t111*_t281 + _t1111*_t156 + _t1118*_t1265 + _t1119*_t156 + _t1120*_t458 + _t1125*_t1225 + _t1129 + _t113*_t1263 + _t113*_t1269 - _t113*_t514 - _t113*_t516 + _t1253 + _t1255*_t336 + _t1259*_t936 + _t1264*_t454 + _t1266*_t519 - _t23*(_hc1[6]*_t1255 - _hc1[6]*_t514 - _hc1[6]*_t516 + _t1257*_t36 + _t1267*_t293 + _t1268 + _t175*_t952 + _t459*_t517 + _t459*_t518) - _t292*_t332 - _t332*_t874 + _t36*(_hc1[2]*_t1255 - _hc1[2]*_t514 - _hc1[2]*_t516 + _t1254*_t36 + _t1256*_t293 + _t1258 + _t175*_t962 + _t463*_t517 + _t463*_t518) + _t466*_t517 + _t466*_t518 + _t520*_t82) + _t105*_t535 + _t114*_t179 + _t137*_t180 + 0.4e1*_t162*_t172 + _t174*_t509 + 0.2e1*_t45*_t522 + 0.2e1*_t467*_t51) + my_piecewise3(_t19, 0, _hc4[0]*(_hc5[35]*_t1217 - _t1077*_t152 - _t1081*_t1086 - _t1081*_t1088 + _t1089 + _t1090*_t428 + _t1218*_t96 + _t1219*_t556 + _t1221*_t556 + _t1222*_t558 + _t1225*_t1244 - _t1230*_t96 + _t1243*_t425 + _t1243*_t427 + _t1251 + _t183*_t881 - _t23*(_hc5[90]*_t538 + _hc5[90]*_t540 + _hc5[90]*_t543 + _t1241*_t29 + _t1245*_t428 - _t1246*_t293 + _t1250 + _t183*_t889 - _t438*_t541) - _t281*_t94 + _t29*(_hc5[55]*_t538 + _hc5[55]*_t540 + _hc5[55]*_t543 + _t1235*_t29 + _t1236*_t428 - _t1237*_t293 + _t1242 + _t183*_t900 - _t444*_t541) + _t292*_t296 + _t296*_t874 + _t424*_t557 - _t446*_t541 + _t538*_t96 + _t540*_t96 + _t543*_t96 + _t555*_t90 + _t555*_t92 + _t566*_t82) + _hc5[0]*(_hc4[1]*_t1217 - _t100*_t281 + _t102*_t1218 - _t102*_t1230 + _t102*_t538 + _t102*_t540 + _t102*_t543 + _t1072*_t428 - _t1074*_t1081 - _t1077*_t144 - _t1080*_t1081 + _t1085 + _t1211 + _t1219*_t1220 + _t1220*_t1221 + _t1222*_t544 + _t1223*_t425 + _t1223*_t427 + _t1224*_t1225 + _t142*_t292 + _t142*_t874 + _t183*_t906 - _t23*(_hc4[6]*_t538 + _hc4[6]*_t540 + _hc4[6]*_t543 + _t1215*_t29 + _t1226*_t428 - _t1227*_t293 + _t1228 + _t183*_t911 - _t429*_t541) + _t29*(_hc4[2]*_t538 + _hc4[2]*_t540 + _hc4[2]*_t543 + _t1212*_t29 + _t1213*_t428 - _t1214*_t293 + _t1216 + _t183*_t922 - _t433*_t541) + _t424*_t542 - _t435*_t541 + _t537*_t90 + _t537*_t92 + _t545*_t82) + _t103*_t199 + 0.4e1*_t146*_t154 + _t182*_t447 + _t187*_t97 + 0.2e1*_t30*_t547 + 0.2e1*_t436*_t62 + _t568*_t79)) + 0.2e1*_t448 + 0.2e1*_t510 + 0.2e1*_t536 + 0.2e1*_t569;
  const double d4F_dna_dnb3 = _t3*(my_piecewise3(_t18, 0, _hc1[0]*(_hc2[35]*_t1305 + _t1203*_t1310 + _t1204*_t1306 + _t1207*_t175 + _t1207*_t579 + _t1208*_t1313 + _t1270 - _t1304*_t164 - _t1307*_t532 - _t1308*_t164 + _t1309*_t524 + _t1311*_t470 + _t1312*_t524 + _t1316*_t1328 + _t1318*_t36 + _t1327*_t879 + _t1329 - _t283*_t532 + _t356*_t573 - _t43*(_t1192*_t578 + _t1277*_t50 + _t1300 + _t1323 + _t1324 + _t1325 + _t1326 + _t488*_t577) - _t703*(_t1162*_t578 + _t1274*_t50 + _t1293 + _t1319 + _t1320 + _t1321 + _t1322 + _t473*_t577)) + _hc2[0]*(_hc1[1]*_t1305 + _t1116*_t1310 + _t1118*_t1306 + _t1124*_t175 + _t1124*_t579 + _t1125*_t1313 + _t1253 + _t1303*_t36 - _t1304*_t156 - _t1307*_t519 - _t1308*_t156 + _t1309*_t513 + _t1311*_t458 + _t1312*_t513 + _t1314*_t879 + _t1315*_t1316 + _t1317 - _t283*_t519 + _t332*_t573) + _t1100*_t180 + _t1101*_t179 + _t37*_t580 + _t45*_t581 + _t522*_t571 + _t535*_t570) + my_piecewise3(_t19, 0, _hc4[0]*(-_hc5[35]*_t1331 + _hc5[35]*_t1333 + _t1086*_t183 + _t1086*_t588 + _t1088*_t1336 - _t1244*_t1340 + _t1251 + _t1307*_t558 + _t1332*_t149 - _t1334*_t555 + _t1338*_t149 - _t1339*_t149 + _t1358*_t29 + _t1359*_t428 + _t1360*_t540 - _t1361*_t879 + _t1374 + _t283*_t558 + _t296*_t572) + _hc5[0]*(-_hc4[1]*_t1331 + _hc4[1]*_t1333 + _t1074*_t1336 + _t1080*_t183 + _t1080*_t588 + _t1211 - _t1224*_t1340 + _t1307*_t544 + _t1330*_t29 + _t1332*_t140 - _t1334*_t537 + _t1335*_t428 + _t1337*_t540 + _t1338*_t140 - _t1339*_t140 - _t1341*_t879 + _t1342 + _t142*_t572 + _t283*_t544) + _t1061*_t199 + _t1062*_t187 + _t30*_t589 + _t32*_t618 + _t547*_t583 + _t568*_t584)) + 0.3e1*_t536 + 0.3e1*_t569 + _t620;
  const double d4F_dnb4 = _t3*(my_piecewise3(_t18, 0, _hc1[0]*(_hc2[35]*_t1376 + _hc2[35]*_t1377 + _hc2[35]*_t1378 + _t1208*_t1385 + _t1259*_t1327 + _t1281*_t1381 + _t1310*_t1328 + _t1318*_t50 + _t1327*_t1386 + _t1327*_t1387 + _t1328*_t1389 + _t1329 + _t1379*_t164 + _t1380*_t524 + _t1382*_t470 + _t1384*_t532 + _t1388*_t532) + _hc2[0]*(_hc1[1]*_t1376 + _hc1[1]*_t1377 + _hc1[1]*_t1378 + _t1125*_t1385 + _t1259*_t1314 + _t1261*_t1381 + _t1303*_t50 + _t1310*_t1315 + _t1314*_t1386 + _t1314*_t1387 + _t1315*_t1389 + _t1317 + _t1379*_t156 + _t1380*_t513 + _t1382*_t458 + _t1384*_t519 + _t1388*_t519) + 0.6e1*_t179*_t180 + 0.4e1*_t51*_t581 + 0.4e1*_t52*_t580) + my_piecewise3(_t19, 0, _hc4[0]*(_hc5[35]*_t1390 + _hc5[35]*_t1391 + _hc5[35]*_t1392 + (0.6160e4 / 0.81e2)*_hc7[1]*_t804 + _t1244*_t1393 + _t1358*_t54 + _t1359*_t184 + _t1359*_t186 + _t1360*_t585 + _t1360*_t587 + _t1361*_t1394 + _t1361*_t183 + _t1361*_t588 + _t1374 + _t1383*_t558 + _t1395*_t558 + (0.28e2 / 0.3e1)*_t14*_t194*_t613 + _t1422*_t183 + _t1422*_t588 - _t148*(-_hc5[25]*_t1344 - _hc5[80]*_t281 - _hc7[16]*_t1343 + _t1355*_t54 + _t1356*_t612 + _t1357*_t604 - _t1373*_t23 - _t1413*_t739 + _t1414 + _t1415 + _t1417 + _t1418 + _t1419*_t184 + _t1419*_t186 - _t148*(_hc5[31]*_t553 + _hc5[86]*_t82 + _hc7[26]*_t1234 + _t1354*_t54 - _t1372*_t23 - _t1412*_t739 + _t1420 + _t1421 - _t148*(_hc3[1]*_hc5[54]*_t48 - _hc5[34]*_t148 - _hc5[89]*_t23 - _hc7[32]*_t739)) + _t298*_t564) - 0.440e3 / 0.9e1*_t190*_t590*tb + (0.40e2 / 0.3e1)*_t196*_t605*tb - 0.280e3 / 0.9e1*_t248*_t614 + (0.3640e4 / 0.81e2)*_t59*_t742 - _t739*(-_hc7[2]*_t1343 + _t1351*_t54 + _t1356*_t604 + _t1357*_t600 - _t1369*_t23 - _t1397 + _t1398 + _t1399 + _t1400*_t183 + _t1400*_t588 + _t1401*_t184 + _t1401*_t186 - _t1413*_t148 - _t251*_t593 + _t298*_t561 - _t739*(_hc7[17]*_t553 + _hc7[3]*_t1234 + _t1348*_t54 - _t1366*_t23 + _t1402 + _t1403 + _t1404 - _t1407*_t148 - _t739*(_hc3[1]*_hc7[38]*_t48 - _hc7[18]*_t148 - _hc7[4]*_t739 - _t1405))) + _t865) + _hc5[0]*(_hc4[1]*_t1390 + _hc4[1]*_t1391 + _hc4[1]*_t1392 + _t1224*_t1393 + _t1330*_t54 + _t1335*_t184 + _t1335*_t186 + _t1337*_t585 + _t1337*_t587 + _t1341*_t1394 + _t1341*_t183 + _t1341*_t588 + _t1342 + _t1383*_t544 + _t1395*_t544 + _t1396*_t183 + _t1396*_t588) + 0.6e1*_t187*_t199 + 0.4e1*_t55*_t618 + 0.4e1*_t589*_t62)) + 0.4e1*_t582 + 0.4e1*_t619;
  const double d4F_dna3_dgaa = _t3*my_piecewise3(_t18, 0, _hc1[0]*(-0.140e3 / 0.27e2*_hc2[25]*_t782 + _t1020*_t223 + _t1021*_t223 + _t1023*_t223 + _t1024*_t223 + _t120*_t129*_t66 + _t1426 - 0.220e3 / 0.27e2*_t206*_t809 - _t23*(_hc2[80]*_t1437 + _hc2[86]*_t621 + _hc6[81]*_t1427 + _t1034*_t223 + _t1035*_t223 - _t1434*_t703 - _t1442*_t43 + _t1445 + _t1448*_t36 - _t23*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[118]*_t11*_t35*_t66 - _hc2[111]*_t629 - _hc2[114]*_t203 - _hc6[112]*_t636 - _t1446) - _t393*_t629) - 0.140e3 / 0.27e2*_t234*_t67 + _t298*_t640 + _t337*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[61]*_t11*_t334*_t66 - _t643) + _t338*_t644 + _t36*(_hc2[45]*_t1437 + _hc2[51]*_t621 + _t1042*_t223 + _t1043*_t223 - _t1436*_t703 - _t1444*_t43 - _t1448*_t23 + _t1449 + _t36*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[68]*_t11*_t35*_t66 - _hc2[61]*_t629 - _hc2[64]*_t203 - _hc6[62]*_t636 - _t1450) - _t397*_t629 + _t624*_t970*ta) - _t398*_t629 - _t43*(_hc2[25]*_t1437 + _hc2[31]*_t621 + _hc6[26]*_t1427 + _t1026*_t223 + _t1027*_t223 - _t1432*_t703 + _t1438 - _t1442*_t23 + _t1444*_t36 - _t390*_t629 - _t43*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[54]*_t11*_t35*_t66 - _hc2[31]*_t629 - _hc2[34]*_t203 - _t1439*_t631 - _t1440)) + _t634*_t981 + _t638*_t982 - _t703*(_hc6[17]*_t1427 + _hc6[26]*_t621 + _t1429 - _t1432*_t43 - _t1434*_t23 + _t1436*_t36 + _t205*_t622 + _t223*_t995 + _t223*_t996 - _t372*_t629 - _t703*((0.1e1 / 0.2e1)*_hc0[1]*_hc6[47]*_t11*_t35*_t66 - _hc6[17]*_t629 - _hc6[18]*_t636 - _hc6[27]*_t203 - _t1430))) + _t1423*_t213 + _t202*_t350 + _t326*_t645) + 0.3e1*_t646;
  const double d4F_dna3_dgbb = _t3*my_piecewise3(_t19, 0, _hc4[0]*(_t1452 + _t1453*_t295 + _t1453*_t89 + _t1454*_t90 + _t1454*_t92 - _t23*(_t1455 + _t1456*_t90 + _t1456*_t92 + _t1459*_t29 - _t23*(_hc5[118]*_t651 - _t1457)) + _t288*_t649 + _t29*(-_t1459*_t23 + _t1460 + _t1461*_t90 + _t1461*_t92 + _t29*(_hc5[68]*_t651 - _t1462)) + _t290*_t649 + _t298*_t652) + _t1451*_t221 + _t215*_t323 + _t277*_t655) + 0.3e1*_t656;
  const double d4F_dna2_dnb_dgaa = _t1463 + _t3*my_piecewise3(_t18, 0, _hc1[0]*(_t1022*_t210*_t87 + _t107*_t658 + _t109*_t1464 + _t1189*_t223 + _t1190*_t223 + _t1191*_t223 + _t1426 + _t1437*_t169 + _t158*_t644 + _t159*_t644 - _t23*(_hc2[96]*_t1471 + _t1198*_t223 - _t1468*_t703 - _t1472*_t43 + _t1474*_t36 + _t1475 - _t494*_t629) + _t36*(_hc2[61]*_t1471 + _t1147*_t223 - _t1465*_t703 - _t1470*_t43 + _t1476*_t36 + _t1477 - _t488*_t629) + _t383*_t661 - _t43*(_hc2[51]*_t1471 + _t1194*_t223 - _t1466*_t703 + _t1470*_t36 + _t1473 - _t43*(_t1193*_t223 - _t1440) - _t491*_t629) - _t496*_t629 + _t640*_t82 + _t659*_t983 + _t665*_t82 - _t703*(_t11*_t1467*_t641 + _t1177*_t223 + _t1465*_t36 - _t1466*_t43 + _t1469 - _t478*_t629 - _t703*(_t1168*_t223 - _t1430))) + _t105*_t667 + _t114*_t224 + _t202*_t467 + _t213*_t449 + _t52*_t645) + _t646;
  const double d4F_dna2_dnb_dgbb = _t1478 + _t3*my_piecewise3(_t19, 0, _hc4[0]*(-_t141*_t219*_t87 - _t143*_t654 + _t1452 + _t1479*_t425 + _t1479*_t427 - _t23*(-_hc5[96]*_t1482 + _t1456*_t428 + _t1480*_t29 + _t1483) + _t29*(-_hc5[61]*_t1482 + _t1461*_t428 + _t1484*_t29 + _t1485) + _t424*_t649 + _t428*_t654 + _t652*_t82 + _t672*_t90 + _t672*_t92 + _t676*_t82) + _t103*_t232 + _t215*_t436 + _t221*_t422 + _t55*_t655 + _t678*_t79) + _t656;
  const double d4F_dna_dnb2_dgaa = _t1463 + _t3*my_piecewise3(_t18, 0, _hc1[0]*(-_hc0[1]*_hc2[45]*_t1486*_t210 + _hc0[1]*_t1488*_t35 + 0.4e1*_hc0[1]*_t2*_t658*_t85 + (0.1e1 / 0.2e1)*_hc0[2]*_hc2[45]*_t11*_t175*_t35*_t66 + 0.2e1*_hc0[2]*_hc2[45]*_t11*_t2*_t49*_t66*_t85 + 0.2e1*_hc0[2]*_t35*_t49*_t658 + (0.1e1 / 0.2e1)*_hc0[3]*_hc2[45]*_t11*_t177*_t334*_t66 - _t1425 - _t1487 - _t43*(_t1294*_t223 + _t1295*_t223 + _t1470*_t50 + _t1473) - _t531*_t629 + (0.4e1 / 0.9e1)*_t6*_t665*_t7*_t80 - _t664 - _t703*(_t1285*_t223 + _t1286*_t223 + _t1465*_t50 + _t1469)) + _t174*_t667 + _t180*_t213 + _t202*_t522 + _t224*_t449 + _t37*_t680) + _t681;
  const double d4F_dna_dnb2_dgbb = _t1478 + _t3*my_piecewise3(_t19, 0, _hc4[0]*(_hc3[1]*_t1486*_t219 + _t1218*_t649 - _t1416*_t216*_t87 + _t1493*_t29 + _t1494*_t428 + _t1497 + _t540*_t649 - _t541*_t672 + _t674) + _t182*_t678 + _t187*_t221 + _t215*_t547 + _t232*_t422 + _t32*_t693) + _t694;
  const double d4F_dnb3_dgaa = _t3*my_piecewise3(_t18, 0, _hc1[0]*(_t1323*_t223 + _t1324*_t223 + _t1325*_t223 + _t1326*_t223 + _t1426 + _t1464*_t578 - _t1487 + _t1488*_t50 + _t298*_t665 + _t577*_t658) + _t1498*_t224 + _t202*_t581 + _t570*_t680) + 0.3e1*_t681;
  const double d4F_dnb3_dgbb = _t3*my_piecewise3(_t19, 0, _hc4[0]*(-0.140e3 / 0.27e2*_hc5[25]*_t803 + _t1356*_t686 + _t1357*_t684 + _t1414*_t692 + _t1415*_t692 + _t1417*_t692 + _t1418*_t692 - _t148*(_hc5[25]*_t1491 + _hc5[31]*_t682 + _hc5[86]*_t647 + _hc7[26]*_t1492 + _t1420*_t692 + _t1421*_t692 - _t148*((0.1e1 / 0.2e1)*_hc3[1]*_hc5[54]*_t15*_t48*_t71 - _hc5[31]*_t669 - _hc5[34]*_t226 - _hc5[89]*_t217 - _t1501*_t670) + _t1490*_t54 - _t1496*_t23 - _t1500*_t739 - _t612*_t669) + _t1493*_t54 + _t1494*_t184 + _t1494*_t186 + _t1497 + _t193*_t195*_t71 - 0.220e3 / 0.27e2*_t229*_t823 - 0.140e3 / 0.27e2*_t248*_t72 - _t613*_t669 - _t739*(_hc7[17]*_t1492 + _hc7[26]*_t682 + _hc7[81]*_t647 + _t1409*_t692 + _t1410*_t692 - _t148*_t1500 + _t1489*_t54 - _t1495*_t23 + _t228*_t687 - _t604*_t669 - _t739*((0.1e1 / 0.2e1)*_hc3[1]*_hc7[47]*_t15*_t48*_t71 - _hc7[17]*_t669 - _hc7[18]*_t675 - _hc7[27]*_t226 - _hc7[82]*_t217))) + _t1499*_t232 + _t215*_t589 + _t584*_t693) + 0.3e1*_t694;
  const double d4F_dna3_dta = _t3*my_piecewise3(_t18, 0, _hc1[0]*(-0.440e3 / 0.27e2*_hc6[2]*_t1502*ta + _t13*_t976 + _t13*_t977 + _t13*_t979 + _t13*_t980 + _t1504 - _t23*(_hc6[72]*_t1505 + _hc6[81]*_t1514 + _t1005*_t13 + _t1006*_t13 - _t1511*_t703 - _t1518*_t43 + _t1521 + _t1524*_t36 - _t23*(_hc0[1]*_hc6[116]*_t13*_t35 - _hc6[107]*_t236 - _hc6[112]*_t700 - _t1522 - _t402) + _t399 - _t401) - 0.280e3 / 0.27e2*_t237*_t809 + _t298*_t707 + _t337*(_hc0[1]*_hc6[56]*_t13*_t334 - _t709) + _t338*_t710 - _t353 + _t358 + _t36*(_hc6[37]*_t1505 + _hc6[46]*_t1514 + _t1013*_t13 + _t1014*_t13 - _t1513*_t703 - _t1520*_t43 - _t1524*_t23 + _t1525 + _t36*(_hc0[1]*_hc6[66]*_t13*_t35 - _hc6[57]*_t236 - _hc6[62]*_t700 - _t1526 - _t410) - _t414 + _t416) - _t381 - _t43*(_hc6[17]*_t1505 + _hc6[26]*_t1514 + _t13*_t995 + _t13*_t996 - _t1509*_t703 + _t1515 - _t1518*_t23 + _t1520*_t36 + _t382 - _t387 - _t43*(_hc0[1]*_hc6[52]*_t13*_t35 - _hc6[27]*_t236 - _hc6[32]*_t700 - _t1516 - _t388)) + _t702*_t981 - _t703*(_hc6[3]*_t1505 + _t13*_t985 + _t13*_t986 + _t1506 - _t1509*_t43 - _t1511*_t23 + _t1513*_t36 + _t362 - _t369 + _t698*_t811 - _t703*(_hc0[1]*_hc6[38]*_t13*_t35 - _hc6[18]*_t700 - _hc6[4]*_t236 - _t1507 - _t366)) + _t705*_t982) + _t1423*_t240 + _t326*_t711 + _t350*_t75) + 0.3e1*_t712;
  const double d4F_dna3_dtb = _t3*my_piecewise3(_t19, 0, _hc4[0]*(_t1527 + _t1528*_t295 + _t1528*_t89 + _t1529*_t90 + _t1529*_t92 - _t23*(_t1530 + _t1533*_t29 - _t23*(_hc7[116]*_t243 - _t1531) + _t717*_t90 + _t717*_t92) + _t288*_t714 + _t29*(-_t1533*_t23 + _t1534 + _t1535*_t90 + _t1535*_t92 + _t29*(_hc7[66]*_t243 - _t1536)) + _t290*_t714 + _t298*_t716) + _t1451*_t244 + _t277*_t720 + _t323*_t77) + 0.3e1*_t721;
  const double d4F_dna2_dnb_dta = _t1537 + _t3*my_piecewise3(_t18, 0, _hc1[0]*(_t107*_t723 + _t109*_t1538 + _t1163*_t13 + _t1164*_t13 + _t1165*_t13 + _t1166*_t13 + _t1504 + _t158*_t710 + _t159*_t710 - _t23*(_t1183*_t13 + _t1184*_t13 - _t1541*_t703 - _t1544*_t43 + _t1546*_t36 + _t1547 - _t499) + _t36*(_t1137*_t13 + _t1138*_t13 - _t1539*_t703 - _t1543*_t43 + _t1548*_t36 + _t1549 - _t506) + _t383*_t725 - _t43*(_t1177*_t13 + _t1178*_t13 - _t1540*_t703 + _t1543*_t36 + _t1545 - _t43*(_t1175*_t13 - _t1516) - _t489) + _t469 - _t485 - _t703*(_t1170*_t13 + _t1171*_t13 + _t1539*_t36 - _t1540*_t43 + _t1542 - _t476 - _t703*(_t1167*_t13 - _t1507)) + _t707*_t82 + _t724*_t983 + _t726*_t82) + _t105*_t728 + _t114*_t246 + _t240*_t449 + _t467*_t75 + _t52*_t711) + _t712;
  const double d4F_dna2_dnb_dtb = _t1550 + _t3*my_piecewise3(_t19, 0, _hc4[0]*(-_t143*_t719 + _t1527 - _t1528*_t293 + _t1551*_t425 + _t1551*_t427 - _t23*(-_t143*_t717 + _t1552*_t29 + _t1553 + _t428*_t717) + _t29*(-_t143*_t1535 + _t1535*_t428 + _t1554*_t29 + _t1555) + _t424*_t714 + _t428*_t719 + _t716*_t82 + _t731*_t90 + _t731*_t92 + _t732*_t82) + _t103*_t253 + _t244*_t422 + _t436*_t77 + _t55*_t720 + _t734*_t79) + _t721;
  const double d4F_dna_dnb2_dta = _t1537 + _t3*my_piecewise3(_t18, 0, _hc1[0]*(_hc0[1]*_t1557*_t35 + 0.4e1*_hc0[1]*_t2*_t723*_t85 + _hc0[2]*_hc6[36]*_t13*_t175*_t35 + 0.4e1*_hc0[2]*_hc6[36]*_t13*_t2*_t49*_t85 + 0.2e1*_hc0[2]*_t35*_t49*_t723 + _hc0[3]*_hc6[36]*_t13*_t177*_t334 - _t1282*_t13 - _t1288*_t13 - _t1503 - _t1556 - _t43*(_t1285*_t13 + _t1286*_t13 + _t1543*_t50 + _t1545) - _t528 + (0.4e1 / 0.9e1)*_t6*_t7*_t726*_t80 - _t703*(_t1283*_t13 + _t1284*_t13 + _t1539*_t50 + _t1542)) + _t174*_t728 + _t180*_t240 + _t246*_t449 + _t37*_t736 + _t522*_t75) + _t737;
  const double d4F_dna_dnb2_dtb = _t1550 + _t3*my_piecewise3(_t19, 0, _hc4[0]*(_t1218*_t714 + _t1562*_t29 + _t1563*_t428 - _t1564*_t293 + _t1567 + _t538*_t714 + _t540*_t714 - _t541*_t731 + _t543*_t714) + _t182*_t734 + _t187*_t244 + _t253*_t422 + _t32*_t745 + _t547*_t77) + _t746;
  const double d4F_dnb3_dta = _t3*my_piecewise3(_t18, 0, _hc1[0]*(_t13*_t1319 + _t13*_t1320 + _t13*_t1321 + _t13*_t1322 + _t1504 + _t1538*_t578 - _t1556 + _t1557*_t50 + _t298*_t726 + _t577*_t723) + _t1498*_t246 + _t570*_t736 + _t581*_t75) + 0.3e1*_t737;
  const double d4F_dnb3_dtb = _t3*my_piecewise3(_t19, 0, _hc4[0]*(-0.440e3 / 0.27e2*_hc7[2]*_t1568*tb + _t1356*_t740 + _t1357*_t738 + _t1398*_t17 + _t1399*_t17 - _t148*(_hc7[17]*_t1561 + _hc7[26]*_t1560 + _t1408*_t17 + _t1409*_t17 + _t1410*_t17 - _t148*(_hc3[1]*_hc7[52]*_t17*_t48 - _hc7[27]*_t250 - _hc7[32]*_t730 - _t1411*_t17 - _t611) + _t1559*_t54 - _t1566*_t23 - _t1569*_t739 + _t607 - _t610) + _t1562*_t54 + _t1563*_t184 + _t1563*_t186 + _t1564*_t183 + _t1564*_t588 + _t1567 - 0.280e3 / 0.27e2*_t251*_t823 - _t592 - _t606 + _t617 - _t739*(_hc7[3]*_t1561 + _t1402*_t17 + _t1403*_t17 + _t1404*_t17 - _t148*_t1569 + _t1558*_t54 - _t1565*_t23 + _t594 - _t601 - _t739*(_hc3[1]*_hc7[38]*_t17*_t48 - _hc7[18]*_t730 - _hc7[4]*_t250 - _t1405*_t17 - _t598) + _t741*_t825)) + _t1499*_t253 + _t584*_t745 + _t589*_t77) + 0.3e1*_t746;
  const double d4F_dna2_dgaa2 = _t3*my_piecewise3(_t18, 0, _hc1[0]*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[51]*_t258*_t38*_t88 + _hc0[1]*_t35*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[64]*_t258*_t35*_t38 + (0.1e1 / 0.3e1)*_hc2[45]*_t255*_t41 - _hc2[51]*_t1570 - _hc2[54]*_t1571 - _hc2[61]*_t36*_t769 + (0.5e1 / 0.12e2)*_hc6[46]*_t207*_t255*ta - _hc6[52]*_t1573 - _t1575) + (0.1e1 / 0.4e1)*_hc0[2]*_hc2[51]*_t108*_t258*_t38 + (0.7e1 / 0.9e1)*_hc2[25]*_t258*_t351 + (0.7e1 / 0.9e1)*_hc2[31]*_t66*_t809 + (0.10e2 / 0.9e1)*_hc6[26]*_t1502*_t258*ta - 0.7e1 / 0.9e1*_t119*_t256 + (0.1e1 / 0.3e1)*_t129*_t255*_t41 - _t1578*_t638 - _t1584 - _t23*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[99]*_t258*_t35*_t38 + (0.1e1 / 0.3e1)*_hc2[80]*_t255*_t41 - _hc2[86]*_t1570 - _hc2[89]*_t1571 - _hc2[96]*_t36*_t769 + (0.5e1 / 0.12e2)*_hc6[81]*_t207*_t255*ta - _hc6[87]*_t1573 - _t1581) - _t385*_t769 - _t386*_t769 - _t43*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[54]*_t258*_t35*_t38 + (0.1e1 / 0.3e1)*_hc2[25]*_t255*_t41 - _hc2[34]*_t1571 + (0.5e1 / 0.12e2)*_hc6[26]*_t207*_t255*ta - _hc6[32]*_t1573 - _t1576*_t769 - _t1577 - _t749*_t750) - 0.10e2 / 0.9e1*_t623*_t847*ta - _t703*((0.1e1 / 0.4e1)*_hc0[1]*_hc6[52]*_t258*_t35*_t38 + (0.1e1 / 0.3e1)*_hc6[16]*_t255*_t41 + (0.5e1 / 0.12e2)*_hc6[17]*_t207*_t255*ta - _hc6[26]*_t1570 - _hc6[27]*_t1573 - _hc6[32]*_t1571 - _t1579*_t769 - _t1580)) + _t105*_t758 - _t114*_t747 + _t114*_t748) + 0.2e1*_t759;
  const double d4F_dna2_dgbb2 = _t3*my_piecewise3(_t19, 0, _hc4[0]*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[51]*_t263*_t56*_t89 + _hc3[1]*_t28*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[64]*_t263*_t28*_t56 - _hc5[61]*_t1585 - _t1587) + (0.1e1 / 0.4e1)*_hc3[2]*_hc5[51]*_t263*_t56*_t91 - _t1589*_t90 - _t1589*_t92 - _t1592 - _t23*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[99]*_t263*_t28*_t56 - _hc5[96]*_t1585 - _t1588)) - _t103*_t760 + _t103*_t761 + _t767*_t79) + 0.2e1*_t768;
  const double d4F_dna_dnb_dgaa2 = _t3*my_piecewise3(_t18, 0, _hc1[0]*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[51]*_t2*_t258*_t38*_t85 + _hc0[1]*_t1593*_t35 + (0.1e1 / 0.4e1)*_hc0[2]*_hc2[51]*_t258*_t35*_t38*_t49 - 0.1e1 / 0.2e1*_hc2[45]*_t1467*_t1582 - _t1578*_t661 - _t1594 + (0.1e1 / 0.3e1)*_t169*_t255*_t41 - _t43*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[54]*_t258*_t38*_t49 - _t1577 - _t490*_t769) - _t492*_t769 - _t703*((0.1e1 / 0.4e1)*_hc0[1]*_hc6[52]*_t258*_t38*_t49 - _t1580 - _t477*_t769)) - _t162*_t747 + _t162*_t748 + _t37*_t770 + _t52*_t758) + _t759 + _t771;
  const double d4F_dna_dnb_dgbb2 = _t3*my_piecewise3(_t19, 0, _hc4[0]*(_hc5[45]*_t1590*_t1595 - _hc5[51]*_t1595*_t765 + (0.1e1 / 0.4e1)*_hc5[51]*_t263*_t428*_t56 + _hc5[86]*_t1583*_t765 - _t1589*_t428 - _t1591 - _t1600 + _t1601*_t29) - _t146*_t760 + _t146*_t761 + _t32*_t777 + _t55*_t767) + _t768 + _t778;
  const double d4F_dnb2_dgaa2 = _t3*my_piecewise3(_t18, 0, _hc1[0]*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[51]*_t175*_t258*_t38 + _hc0[1]*_t1593*_t49 + (0.1e1 / 0.4e1)*_hc0[2]*_hc2[51]*_t177*_t258*_t38 - _t1594 - _t529*_t769 - _t530*_t769) + _t174*_t770 - _t180*_t747 + _t180*_t748) + 0.2e1*_t771;
  const double d4F_dnb2_dgbb2 = _t3*my_piecewise3(_t19, 0, _hc4[0]*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[51]*_t183*_t263*_t56 + _hc3[1]*_t1601*_t48 + (0.1e1 / 0.4e1)*_hc3[2]*_hc5[51]*_t185*_t263*_t56 + (0.7e1 / 0.9e1)*_hc5[25]*_t263*_t590 + (0.7e1 / 0.9e1)*_hc5[31]*_t71*_t823 + (0.10e2 / 0.9e1)*_hc7[26]*_t1568*_t263*tb - _t148*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[54]*_t263*_t48*_t56 + (0.1e1 / 0.3e1)*_hc5[25]*_t260*_t60 - _hc5[34]*_t1597 + (0.1e1 / 0.24e2)*_hc5[86]*_t15*_t21*_t260*_t6*_t7 - _hc5[89]*_t1586 + (0.5e1 / 0.12e2)*_hc7[26]*_t230*_t260*tb - _hc7[32]*_t1599 - _t1602*_t763 - _t772*_t773) - _t1592 - _t1600 + (0.1e1 / 0.3e1)*_t193*_t260*_t60 - 0.7e1 / 0.9e1*_t194*_t261 - _t608*_t763 - _t609*_t763 - _t61*_t686*_t71 - 0.10e2 / 0.9e1*_t688*_t850*tb - _t739*((0.1e1 / 0.4e1)*_hc3[1]*_hc7[52]*_t263*_t48*_t56 + (0.1e1 / 0.3e1)*_hc7[16]*_t260*_t60 + (0.5e1 / 0.12e2)*_hc7[17]*_t230*_t260*tb - _hc7[26]*_t1596 - _hc7[27]*_t1599 - _hc7[32]*_t1597 + (0.1e1 / 0.24e2)*_hc7[81]*_t15*_t21*_t260*_t6*_t7 - _hc7[87]*_t1586 - _t1603*_t763)) + _t182*_t777 - _t187*_t760 + _t187*_t761) + 0.2e1*_t778;
  const double d4F_dna2_dgaa_dta = _t3*my_piecewise3(_t18, 0, _hc1[0]*((0.14e2 / 0.9e1)*_hc6[26]*_t1502 + _t1604*_t626*_t630 + _t1605 - _t23*((0.1e1 / 0.2e1)*_hc0[1]*_hc6[97]*_t265*_t35*_t66 - _hc6[81]*_t1606 - _hc6[82]*_t1607 - _hc6[87]*_t780 - _t1611) + _t36*((0.1e1 / 0.2e1)*_hc0[1]*_hc6[62]*_t265*_t35*_t66 - _hc6[46]*_t1606 - _hc6[47]*_t1607 - _hc6[52]*_t780 - _t1612) - _t43*((0.1e1 / 0.2e1)*_hc0[1]*_hc6[52]*_t265*_t35*_t66 - _hc6[26]*_t1606 - _hc6[27]*_t1607 - _hc6[32]*_t780 - _t1610) + (0.34e2 / 0.9e1)*_t625 - _t629*_t705 - _t635 - _t703*((0.1e1 / 0.2e1)*_hc0[1]*_hc6[47]*_t265*_t35*_t66 - _hc6[17]*_t1606 - _hc6[18]*_t1607 - _hc6[27]*_t780 - _t1609) + _t798*_t995 + _t798*_t996) + _t105*_t788 + _t114*_t779) + 0.2e1*_t789;
  const double d4F_dna2_dgbb_dtb = _t3*my_piecewise3(_t19, 0, _hc4[0]*(_t1613 + _t1614*_t90 + _t1614*_t92 - _t23*(_hc7[97]*_t1619 - _t1616) + _t29*(_hc7[62]*_t1619 - _t1620)) + _t103*_t790 + _t79*_t795) + 0.2e1*_t796;
  const double d4F_dna_dnb_dgaa_dta = _t3*my_piecewise3(_t18, 0, _hc1[0]*(_hc0[1]*_hc6[46]*_t2*_t265*_t66*_t85 + _hc0[1]*_t1622*_t35 + (0.1e1 / 0.2e1)*_hc0[2]*_hc6[46]*_t265*_t35*_t49*_t66 + (0.1e1 / 0.9e1)*_hc6[81]*_t265*_t6*_t66*_t7*_t80 - _t1621 - _t43*(_t1175*_t798 - _t1610) - _t629*_t725 - _t660 - _t703*(_t1168*_t798 - _t1609)) + _t162*_t779 + _t37*_t799 + _t52*_t788) + _t789 + _t800;
  const double d4F_dna_dnb_dgbb_dtb = _t3*my_piecewise3(_t19, 0, _hc4[0]*(-_t1481*_t794 + _t1614*_t428 + _t1625*_t29 + _t1626) + _t146*_t790 + _t32*_t806 + _t55*_t795) + _t796 + _t807;
  const double d4F_dnb2_dgaa_dta = _t3*my_piecewise3(_t18, 0, _hc1[0]*(_t1285*_t798 + _t1286*_t798 + _t1605 - _t1621 + _t1622*_t50) + _t174*_t799 + _t180*_t779) + 0.2e1*_t800;
  const double d4F_dnb2_dgbb_dtb = _t3*my_piecewise3(_t19, 0, _hc4[0]*((0.14e2 / 0.9e1)*_hc7[26]*_t1568 + _t1409*_t1618 + _t1410*_t1618 - _t148*((0.1e1 / 0.2e1)*_hc3[1]*_hc7[52]*_t269*_t48*_t71 - _hc7[26]*_t1623 - _hc7[27]*_t1624 - _hc7[32]*_t801 - _hc7[87]*_t1615) + _t1625*_t54 + _t1626 + _t1627*_t683*_t691 - _t669*_t740 - _t685 + (0.34e2 / 0.9e1)*_t690 - _t739*((0.1e1 / 0.2e1)*_hc3[1]*_hc7[47]*_t269*_t48*_t71 - _hc7[17]*_t1623 - _hc7[18]*_t1624 - _hc7[27]*_t801 - _hc7[82]*_t1615)) + _t182*_t806 + _t187*_t790) + 0.2e1*_t807;
  const double d4F_dna2_dta2 = _t3*my_piecewise3(_t18, 0, _hc1[0]*(_hc6[3]*_t1628*_t697 + _t119*_t985 + _t119*_t986 + (0.28e2 / 0.9e1)*_t1604*_t811 + _t1629 - _t1630*_t702 - _t23*(_hc0[1]*_hc6[92]*_t119*_t35 - _hc6[72]*_t808 - _hc6[73]*_t1631 - _hc6[82]*_t1632 - _t1635) + _t36*(_hc0[1]*_hc6[57]*_t119*_t35 - _hc6[37]*_t808 - _hc6[38]*_t1631 - _hc6[47]*_t1632 - _t1636) - _t43*(_hc0[1]*_hc6[47]*_t119*_t35 - _hc6[17]*_t808 - _hc6[18]*_t1631 - _hc6[27]*_t1632 - _t1634) + (0.80e2 / 0.9e1)*_t696 - _t703*(_hc0[1]*_hc6[38]*_t119*_t35 - _hc6[18]*_t1632 - _hc6[3]*_t808 - _hc6[4]*_t1631 - _t1633)) + _t105*_t814 + _t114*_t273) + 0.2e1*_t815;
  const double d4F_dna2_dtb2 = _t3*my_piecewise3(_t19, 0, _hc4[0]*(_t1637 + _t1638*_t90 + _t1638*_t92 - _t23*(_hc7[92]*_t817 - _t1639) + _t29*(_hc7[57]*_t817 - _t1640)) + _t103*_t275 + _t79*_t818) + 0.2e1*_t819;
  const double d4F_dna_dnb_dta2 = _t3*my_piecewise3(_t18, 0, _hc1[0]*(_t1170*_t119 + _t1171*_t119 - _t1630*_t724 + _t1641*_t36 + _t1642 - _t43*(_t1168*_t119 - _t1634) - _t703*(_t1167*_t119 - _t1633)) + _t162*_t273 + _t37*_t820 + _t52*_t814) + _t815 + _t821;
  const double d4F_dna_dnb_dtb2 = _t3*my_piecewise3(_t19, 0, _hc4[0]*(-_t143*_t1638 + _t1638*_t428 + _t1645*_t29 + _t1646) + _t146*_t275 + _t32*_t827 + _t55*_t818) + _t819 + _t828;
  const double d4F_dnb2_dta2 = _t3*my_piecewise3(_t18, 0, _hc1[0]*(_t119*_t1283 + _t119*_t1284 + _t1641*_t50 + _t1642) + _t174*_t820 + _t180*_t273) + 0.2e1*_t821;
  const double d4F_dnb2_dtb2 = _t3*my_piecewise3(_t19, 0, _hc4[0]*(_hc7[3]*_t1647*_t744 + _t1403*_t194 + _t1404*_t194 - _t148*(_hc3[1]*_hc7[47]*_t194*_t48 - _hc7[17]*_t822 - _hc7[18]*_t1643 - _hc7[27]*_t1644 - _t1406*_t194) + (0.28e2 / 0.9e1)*_t1627*_t825 + _t1645*_t54 + _t1646 - 0.10e2 / 0.3e1*_t56*_t738 - _t739*(_hc3[1]*_hc7[38]*_t194*_t48 - _hc7[18]*_t1644 - _hc7[3]*_t822 - _hc7[4]*_t1643 - _t1405*_t194) + (0.80e2 / 0.9e1)*_t743) + _t182*_t827 + _t187*_t275) + 0.2e1*_t828;
  const double d4F_dna_dgaa3 = _t3*my_piecewise3(_t18, 0, _hc1[0]*((0.3e1 / 0.8e1)*_hc0[1]*_hc2[45]*_t11*_t35*_t829 + (0.1e1 / 0.8e1)*_hc0[1]*_hc2[54]*_t207*_t255*_t35 + (0.1e1 / 0.2e1)*_hc2[25]*_t115*_t832 - 0.1e1 / 0.6e1*_hc2[34]*_t1502*_t258 + (0.1e1 / 0.16e2)*_hc2[86]*_t21*_t38*_t6*_t7*_t832 - 0.5e1 / 0.8e1*_hc6[16]*_t1651*ta + (0.5e1 / 0.8e1)*_hc6[26]*_t695*_t832*ta - _t1576*_t1658 - 0.5e1 / 0.24e2*_t1604*_t1652*ta - _t1654 - _t1656 - 0.1e1 / 0.2e1*_t41*_t830) + _t1648*_t37 - _t1649*_t37 + _t1650*_t37) + _t837;
  const double d4F_dna_dgbb3 = _t3*my_piecewise3(_t19, 0, _hc4[0]*(-_hc5[51]*_t1666*_t29 + _hc5[54]*_t29*_t845 + _hc5[86]*_t1653*_t56*_t841 + _t15*_t1664*_t764 - _t1662 - _t1663) + _t1659*_t32 - _t1660*_t32 + _t1661*_t32) + _t846;
  const double d4F_dnb_dgaa3 = _t3*my_piecewise3(_t18, 0, _hc1[0]*(_hc2[86]*_t1653*_t38*_t832 + _t11*_t1667*_t168 + _t1193*_t836 - _t1654 - _t1656 - _t1658*_t490) + _t1648*_t52 - _t1649*_t52 + _t1650*_t52) + _t837;
  const double d4F_dnb_dgbb3 = _t3*my_piecewise3(_t19, 0, _hc4[0]*((0.3e1 / 0.8e1)*_hc3[1]*_hc5[45]*_t15*_t48*_t838 + (0.1e1 / 0.8e1)*_hc3[1]*_hc5[54]*_t230*_t260*_t48 + (0.1e1 / 0.2e1)*_hc5[25]*_t196*_t841 - 0.1e1 / 0.6e1*_hc5[34]*_t1568*_t263 + (0.1e1 / 0.16e2)*_hc5[86]*_t21*_t56*_t6*_t7*_t841 - 0.5e1 / 0.8e1*_hc7[16]*_t1668*tb + (0.5e1 / 0.8e1)*_hc7[26]*_t742*_t841*tb - _t1602*_t1666 - 0.5e1 / 0.24e2*_t1627*_t1669*tb - _t1662 - _t1663 - 0.1e1 / 0.2e1*_t60*_t839) + _t1659*_t55 - _t1660*_t55 + _t1661*_t55) + _t846;
  const double d4F_dna_dgaa2_dta = _t3*my_piecewise3(_t18, 0, _hc1[0]*((0.1e1 / 0.4e1)*_hc0[1]*_hc6[52]*_t234*_t258*_t35 + (0.3e1 / 0.4e1)*_hc6[16]*_t207*_t255 + (0.5e1 / 0.12e2)*_hc6[17]*_t255*_t782*ta - 0.1e1 / 0.3e1*_t1439*_t1604 - _t1572*_t1672 - _t1579*_t1673 - _t1674 - 0.3e1 / 0.4e1*_t752) - _t1670*_t37 + _t1671*_t37) + _t849;
  const double d4F_dna_dgbb2_dtb = _t3*my_piecewise3(_t19, 0, _hc4[0]*((0.1e1 / 0.4e1)*_hc3[1]*_hc7[52]*_t248*_t263*_t28 - _hc7[46]*_t1677*_t29 - _t1678) - _t1675*_t32 + _t1676*_t32) + _t852;
  const double d4F_dnb_dgaa2_dta = _t3*my_piecewise3(_t18, 0, _hc1[0]*((0.1e1 / 0.4e1)*_hc0[1]*_hc6[52]*_t234*_t258*_t49 - _t1673*_t477 - _t1674) - _t1670*_t52 + _t1671*_t52) + _t849;
  const double d4F_dnb_dgbb2_dtb = _t3*my_piecewise3(_t19, 0, _hc4[0]*((0.1e1 / 0.4e1)*_hc3[1]*_hc7[52]*_t248*_t263*_t48 + (0.3e1 / 0.4e1)*_hc7[16]*_t230*_t260 + (0.5e1 / 0.12e2)*_hc7[17]*_t260*_t803*tb - 0.1e1 / 0.3e1*_t1501*_t1627 - _t1598*_t1679 - _t1603*_t1677 - _t1678 - 0.3e1 / 0.4e1*_t775) - _t1675*_t55 + _t1676*_t55) + _t852;
  const double d4F_dna_dgaa_dta2 = _t3*my_piecewise3(_t18, 0, _hc1[0]*((0.1e1 / 0.2e1)*_hc0[1]*_hc6[47]*_t35*_t351*_t66 - 0.2e1 / 0.3e1*_t1672 - 0.5e1 / 0.6e1*_t1681*_t66*ta - _t1682 - 0.7e1 / 0.3e1*_t630*_t782) + _t1680*_t37) + _t855;
  const double d4F_dna_dgbb_dtb2 = _t3*my_piecewise3(_t19, 0, _hc4[0]*(_hc7[47]*_t1617*_t29*_t590 - _t1684) + _t1683*_t32) + _t858;
  const double d4F_dnb_dgaa_dta2 = _t3*my_piecewise3(_t18, 0, _hc1[0]*(_t1168*_t351*_t797 - _t1682) + _t1680*_t52) + _t855;
  const double d4F_dnb_dgbb_dtb2 = _t3*my_piecewise3(_t19, 0, _hc4[0]*((0.1e1 / 0.2e1)*_hc3[1]*_hc7[47]*_t48*_t590*_t71 - 0.2e1 / 0.3e1*_t1679 - _t1684 - 0.5e1 / 0.6e1*_t1685*_t71*tb - 0.7e1 / 0.3e1*_t683*_t803) + _t1683*_t55) + _t858;
  const double d4F_dna_dta3 = _t3*my_piecewise3(_t18, 0, _hc1[0]*(_hc0[1]*_hc6[38]*_t35*_t623 - _hc6[4]*_t235/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_t10*_t1681 - _t1686 - 0.5e1*_t810) + _t37*_t859) + _t860;
  const double d4F_dna_dtb3 = _t3*my_piecewise3(_t19, 0, _hc4[0]*(_hc7[38]*_t29*_t688 - _t1687) + _t32*_t861) + _t862;
  const double d4F_dnb_dta3 = _t3*my_piecewise3(_t18, 0, _hc1[0]*(_t1167*_t623 - _t1686) + _t52*_t859) + _t860;
  const double d4F_dnb_dtb3 = _t3*my_piecewise3(_t19, 0, _hc4[0]*(_hc3[1]*_hc7[38]*_t48*_t688 - _hc7[4]*_t249/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.4e1 / 0.3e1*_t14*_t1685 - _t1687 - 0.5e1*_t824) + _t55*_t861) + _t862;
  const double d4F_dgaa4 = _t3*my_piecewise3(_t18, 0, (0.15e2 / 0.16e2)*_hc1[0]*_hc2[25]*_t38/(gaa * gaa * gaa) + (0.1e1 / 0.16e2)*_hc1[0]*_hc2[34]*_t695*_t832 - 0.15e2 / 0.16e2*_hc2[15]*_t65/pow(gaa, 0.7e1 / 0.2e1) - 0.3e1 / 0.8e1*_t1651*_t834);
  const double d4F_dgbb4 = _t3*my_piecewise3(_t19, 0, (0.15e2 / 0.16e2)*_hc4[0]*_hc5[25]*_t56/(gbb * gbb * gbb) + (0.1e1 / 0.16e2)*_hc4[0]*_hc5[34]*_t742*_t841 - 0.15e2 / 0.16e2*_hc5[15]*_t70/pow(gbb, 0.7e1 / 0.2e1) - 0.3e1 / 0.8e1*_t1668*_t843);
  const double d4F_dgaa3_dta = _t3*my_piecewise3(_t18, 0, -_hc1[0]*_hc6[26]*_t1657*_t234 + (0.1e1 / 0.8e1)*_hc1[0]*_t1652*_t782 + _hc6[16]*_t1667*_t266);
  const double d4F_dgbb3_dtb = _t3*my_piecewise3(_t19, 0, -_hc4[0]*_hc7[26]*_t1665*_t248 + (0.1e1 / 0.8e1)*_hc4[0]*_t1669*_t803 + _hc7[16]*_t1664*_t270);
  const double d4F_dgaa2_dta2 = _t3*my_piecewise3(_t18, 0, (0.1e1 / 0.4e1)*_hc1[0]*_hc6[27]*_t258*_t809 - 0.1e1 / 0.4e1*_hc6[17]*_t255*_t853);
  const double d4F_dgbb2_dtb2 = _t3*my_piecewise3(_t19, 0, (0.1e1 / 0.4e1)*_hc4[0]*_hc7[27]*_t263*_t823 - 0.1e1 / 0.4e1*_hc7[17]*_t260*_t856);
  const double d4F_dgaa_dta3 = _t3*my_piecewise3(_t18, 0, _hc1[0]*_hc6[18]*_t1502*_t797);
  const double d4F_dgbb_dtb3 = _t3*my_piecewise3(_t19, 0, _hc4[0]*_hc7[18]*_t1568*_t1617);
  const double d4F_dta4 = _t3*my_piecewise3(_t18, 0, _hc1[0]*_hc6[4]*_t1604);
  const double d4F_dtb4 = _t3*my_piecewise3(_t19, 0, _hc4[0]*_hc7[4]*_t1627);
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