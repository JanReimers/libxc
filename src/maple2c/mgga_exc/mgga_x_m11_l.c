/*
  Generated from python/mgga_exc/mgga_x_m11_l.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_m11_l
*/

#ifndef _MGGA_X_M11_L_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void one_minus_attenuation_erf0(const xc_func_type *p, double a, double *out) {

  double _hc0[5];
  att_erf_aux3(p, a, _hc0);
  double _hc1[5];
  att_erf_aux2(p, a, _hc1);
  double _hc2[5];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = -_hc0[0] + _hc1[0];
  const double _t2 = 0.2e1*a;
  const double _t3 = (0.8e1 / 0.3e1)*a;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = -_hc0[1] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = -_hc0[2] + _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = -_hc0[3] + _hc1[3];
#endif

  const double f = _t3*(_hc2[0] + _t1*_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.8e1 / 0.3e1)*_hc2[0] + (0.16e2 / 0.3e1)*_t1*a + _t3*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] + _t2*_t4);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -0.32e2 / 0.3e1*_hc0[0] + (0.32e2 / 0.3e1)*_hc1[0] + (0.16e2 / 0.3e1)*_hc2[1] + _t3*(-0.4e1*_hc0[1] + 0.4e1*_hc1[1] + _hc2[2] + _t2*_t5) + (0.32e2 / 0.3e1)*_t4*a;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.32e2*_hc0[1] + 0.32e2*_hc1[1] + 0.8e1*_hc2[2] + _t3*(-0.6e1*_hc0[2] + 0.6e1*_hc1[2] + _hc2[3] + _t2*_t6) + 0.16e2*_t5*a;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.64e2*_hc0[2] + 0.64e2*_hc1[2] + (0.32e2 / 0.3e1)*_hc2[3] + _t3*(-0.8e1*_hc0[3] + 0.8e1*_hc1[3] + _hc2[4] + _t2*(-_hc0[4] + _hc1[4])) + (0.64e2 / 0.3e1)*_t6*a;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void one_minus_attenuation_erf(const xc_func_type *p, double a, double *out) {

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
  one_minus_attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, -0.1e1 / 0.44590694400e11*_t4 + (0.1e1 / 0.1073479680e10)*_t5 - 0.1e1 / 0.28385280e8*_t6 + (0.1e1 / 0.829440e6)*_t7 - 0.1e1 / 0.26880e5*_t8 + (0.1e1 / 0.960e3)*_t9 + 0.1e1 - (0.1e1 / 0.36e2)/(_t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, (0.1e1 / 0.3185049600e10)*_t10*_t11 - 0.1e1 / 0.89456640e8*_t10*_t12 + (0.1e1 / 0.2838528e7)*_t10*_t13 - 0.1e1 / 0.103680e6*_t10*_t14 + (0.1e1 / 0.4480e4)*_t10*_t15 - 0.1e1 / 0.240e3*_t10*_t16 + (0.1e1 / 0.18e2)*_t10/(_t3 * _t3 * _t3), _hc0[1]*_t17);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, -0.1e1 / 0.212336640e9*_t18*_t19 + (0.1e1 / 0.6881280e7)*_t19*_t4 - 0.1e1 / 0.258048e6*_t19*_t5 + (0.1e1 / 0.11520e5)*_t19*_t6 - 0.1e1 / 0.640e3*_t19*_t7 + (0.1e1 / 0.48e2)*_t19*_t8 - 0.1e1 / 0.6e1*_t19*_t9, _hc0[2]*(_t17 * _t17));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, -0.1e1 / 0.491520e6*_t11*_t20 + (0.1e1 / 0.21504e5)*_t12*_t20 - 0.1e1 / 0.1152e4*_t13*_t20 + (0.1e1 / 0.80e2)*_t14*_t20 - 0.1e1 / 0.8e1*_t15*_t20 + (0.2e1 / 0.3e1)*_t16*_t20 + (0.1e1 / 0.13271040e8)*_t20/pow(_t3, 0.17e2), _hc0[3]*(_t17 * _t17 * _t17));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, (0.1e1 / 0.32768e5)*_t18*_t21 - 0.13e2 / 0.21504e5*_t21*_t4 + (0.11e2 / 0.1152e4)*_t21*_t5 - 0.9e1 / 0.80e2*_t21*_t6 + (0.7e1 / 0.8e1)*_t21*_t7 - 0.10e2 / 0.3e1*_t21*_t8 - 0.17e2 / 0.13271040e8*_t21/pow(_t3, 0.18e2), _hc0[4]*(_t17 * _t17 * _t17 * _t17));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rpbe_f0(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = xc_expm1(-0.22365360529611733*_t1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = _t3*s;
#endif

  const double f = 0.1e1 - 0.55200000000000005*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.24691358024691357*_t4;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -0.1104462248375888*_t1*_t3 + 0.24691358024691357*_t2 + 0.24691358024691357;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = 0.049403392752544628*_t3*(s * s * s) - 0.33133867451276638*_t4;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 0.29642035651526777*_t1*_t3 - 0.33133867451276638*_t2 - 0.022098493805933359*_t3*(s * s * s * s) - 0.33133867451276638;
  out[4] = d4f_ds4;
#endif
}

GPU_DEVICE_FUNCTION static inline void rpbe_f(const xc_func_type *p, double x, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / 0.12e2)*_t1/(M_CBRTPI * M_CBRTPI);
  double _hc0[5];
  rpbe_f0(p, _t2*x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t2;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*_hc0[2]/(M_PI * M_CBRTPI);
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (0.1e1 / 0.48e2)*_hc0[3]/(M_PI * M_PI);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = (0.1e1 / 0.576e3)*_hc0[4]*_t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pbe_f0(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = 0.21951000000000001*_t1 + 0.80400000000000005;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (s * s * s);
  const double _t5 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = (s * s * s * s);
  const double _t7 = (0.1e1 / (_t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = 0.92977081536960005*_t5;
  const double _t9 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
#endif

  const double f = 0.17648604000000001*_t1*_t3 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.35297208000000002*_t3*s - 0.077480901280800013*_t4*_t5;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -0.38740450640400004*_t1*_t5 + 0.35297208000000002*_t3 + 0.068031330560593642*_t6*_t7;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = 0.61228197504534276*_t4*_t7 - _t8*s - 0.089601344228135468*_t9*pow(s, 0.5e1);
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 2.653221891863152*_t1*_t7 - 1.2544188191938965*_t6*_t9 - _t8 + 0.15734712857214414*pow(s, 0.6e1)/pow(_t2, 0.5e1);
  out[4] = d4f_ds4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pbe_f(const xc_func_type *p, double x, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / 0.12e2)*_t1/(M_CBRTPI * M_CBRTPI);
  double _hc0[5];
  pbe_f0(p, _t2*x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t2;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*_hc0[2]/(M_PI * M_CBRTPI);
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (0.1e1 / 0.48e2)*_hc0[3]/(M_PI * M_PI);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = (0.1e1 / 0.576e3)*_hc0[4]*_t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void m11_l_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {
  const mgga_x_m11_l_params *params = (const mgga_x_m11_l_params *)(p->params);

  double _hc0[5];
  pbe_f(p, x, _hc0);
  double _hc1[5];
  rpbe_f(p, x, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, z, 0.1e1 / 0.3e1, _hc2);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = M_CBRT3;
  const double _t3 = _t1*_t2;
  const double _t4 = _t3*rs;
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = _t5*p->cam_omega;
  const double _t7 = _t4*_t6;
  const double _t8 = _hc2[0] + 0.1e1;
  const double _t9 = (0.1e1 / 0.6e1)/_t8;
  const double _t10 = _t7*_t9;
  const double _t11 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t12 = (M_PI * M_CBRTPI);
  const double _t13 = (0.3e1 / 0.10e2)*_t11*_t12 - t;
  const double _t14 = _t11*_t12;
  const double _t15 = (0.3e1 / 0.10e2)*_t14 + t;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _t16*params->a[1];
  const double _t18 = pow(_t15, -0.10e2);
  const double _t19 = pow(_t13, 0.10e2);
  const double _t20 = _t18*_t19;
  const double _t21 = pow(_t15, -0.11e2);
  const double _t22 = pow(_t13, 0.11e2);
  const double _t23 = _t21*_t22;
  const double _t24 = (0.1e1 / (_t15 * _t15));
  const double _t25 = (_t13 * _t13);
  const double _t26 = _t24*_t25;
  const double _t27 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t28 = (_t13 * _t13 * _t13);
  const double _t29 = _t27*_t28;
  const double _t30 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t31 = (_t13 * _t13 * _t13 * _t13);
  const double _t32 = _t30*_t31;
  const double _t33 = pow(_t15, -0.5e1);
  const double _t34 = pow(_t13, 0.5e1);
  const double _t35 = _t33*_t34;
  const double _t36 = pow(_t15, -0.6e1);
  const double _t37 = pow(_t13, 0.6e1);
  const double _t38 = _t36*_t37;
  const double _t39 = pow(_t15, -0.7e1);
  const double _t40 = pow(_t13, 0.7e1);
  const double _t41 = _t39*_t40;
  const double _t42 = pow(_t15, -0.8e1);
  const double _t43 = pow(_t13, 0.8e1);
  const double _t44 = _t42*_t43;
  const double _t45 = pow(_t15, -0.9e1);
  const double _t46 = pow(_t13, 0.9e1);
  const double _t47 = _t45*_t46;
  const double _t48 = _t13*_t17 + _t20*params->a[10] + _t23*params->a[11] + _t26*params->a[2] + _t29*params->a[3] + _t32*params->a[4] + _t35*params->a[5] + _t38*params->a[6] + _t41*params->a[7] + _t44*params->a[8] + _t47*params->a[9] + params->a[0];
  const double _t49 = _t16*params->b[1];
  const double _t50 = _t13*_t49 + _t20*params->b[10] + _t23*params->b[11] + _t26*params->b[2] + _t29*params->b[3] + _t32*params->b[4] + _t35*params->b[5] + _t38*params->b[6] + _t41*params->b[7] + _t44*params->b[8] + _t47*params->b[9] + params->b[0];
  const double _t51 = _hc0[0]*_t48 + _hc1[0]*_t50;
  const double _t52 = _t16*params->c[1];
  const double _t53 = _t13*_t52 + _t20*params->c[10] + _t23*params->c[11] + _t26*params->c[2] + _t29*params->c[3] + _t32*params->c[4] + _t35*params->c[5] + _t38*params->c[6] + _t41*params->c[7] + _t44*params->c[8] + _t47*params->c[9] + params->c[0];
  const double _t54 = _t16*params->d[1];
  const double _t55 = _t13*_t54 + _t20*params->d[10] + _t23*params->d[11] + _t26*params->d[2] + _t29*params->d[3] + _t32*params->d[4] + _t35*params->d[5] + _t38*params->d[6] + _t41*params->d[7] + _t44*params->d[8] + _t47*params->d[9] + params->d[0];
  const double _t56 = _hc0[0]*_t53 + _hc1[0]*_t55;
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _t13*_t24;
  const double _t58 = -0.3e1 / 0.5e1*_t14 + 0.2e1*t;
  const double _t59 = 0.10e2*params->a[10];
  const double _t60 = _t18*_t46;
  const double _t61 = _t19*_t21;
  const double _t62 = 0.11e2*params->a[11];
  const double _t63 = pow(_t15, -0.12e2);
  const double _t64 = _t22*_t63;
  const double _t65 = _t25*_t27;
  const double _t66 = 0.2e1*_t65;
  const double _t67 = 0.3e1*params->a[3];
  const double _t68 = _t28*_t30;
  const double _t69 = 0.4e1*params->a[4];
  const double _t70 = _t31*_t33;
  const double _t71 = 0.5e1*params->a[5];
  const double _t72 = _t34*_t36;
  const double _t73 = 0.6e1*params->a[6];
  const double _t74 = _t37*_t39;
  const double _t75 = 0.7e1*params->a[7];
  const double _t76 = _t40*_t42;
  const double _t77 = 0.8e1*params->a[8];
  const double _t78 = _t43*_t45;
  const double _t79 = 0.9e1*params->a[9];
  const double _t80 = -_t17 + _t24*_t58*params->a[2] - _t57*params->a[1] - _t59*_t60 - _t59*_t61 - _t60*_t79 - _t61*_t62 - _t62*_t64 - _t65*_t67 - _t66*params->a[2] - _t67*_t68 - _t68*_t69 - _t69*_t70 - _t70*_t71 - _t71*_t72 - _t72*_t73 - _t73*_t74 - _t74*_t75 - _t75*_t76 - _t76*_t77 - _t77*_t78 - _t78*_t79;
  const double _t81 = 0.10e2*params->b[10];
  const double _t82 = 0.11e2*params->b[11];
  const double _t83 = 0.3e1*params->b[3];
  const double _t84 = 0.4e1*params->b[4];
  const double _t85 = 0.5e1*params->b[5];
  const double _t86 = 0.6e1*params->b[6];
  const double _t87 = 0.7e1*params->b[7];
  const double _t88 = 0.8e1*params->b[8];
  const double _t89 = 0.9e1*params->b[9];
  const double _t90 = _t24*_t58*params->b[2] - _t49 - _t57*params->b[1] - _t60*_t81 - _t60*_t89 - _t61*_t81 - _t61*_t82 - _t64*_t82 - _t65*_t83 - _t66*params->b[2] - _t68*_t83 - _t68*_t84 - _t70*_t84 - _t70*_t85 - _t72*_t85 - _t72*_t86 - _t74*_t86 - _t74*_t87 - _t76*_t87 - _t76*_t88 - _t78*_t88 - _t78*_t89;
  const double _t91 = _hc0[0]*_t80 + _hc1[0]*_t90;
  const double _t92 = 0.10e2*params->c[10];
  const double _t93 = 0.11e2*params->c[11];
  const double _t94 = 0.3e1*params->c[3];
  const double _t95 = 0.4e1*params->c[4];
  const double _t96 = 0.5e1*params->c[5];
  const double _t97 = 0.6e1*params->c[6];
  const double _t98 = 0.7e1*params->c[7];
  const double _t99 = 0.8e1*params->c[8];
  const double _t100 = 0.9e1*params->c[9];
  const double _t101 = -_t100*_t60 - _t100*_t78 + _t24*_t58*params->c[2] - _t52 - _t57*params->c[1] - _t60*_t92 - _t61*_t92 - _t61*_t93 - _t64*_t93 - _t65*_t94 - _t66*params->c[2] - _t68*_t94 - _t68*_t95 - _t70*_t95 - _t70*_t96 - _t72*_t96 - _t72*_t97 - _t74*_t97 - _t74*_t98 - _t76*_t98 - _t76*_t99 - _t78*_t99;
  const double _t102 = 0.10e2*params->d[10];
  const double _t103 = 0.11e2*params->d[11];
  const double _t104 = 0.3e1*params->d[3];
  const double _t105 = 0.4e1*params->d[4];
  const double _t106 = 0.5e1*params->d[5];
  const double _t107 = 0.6e1*params->d[6];
  const double _t108 = 0.7e1*params->d[7];
  const double _t109 = 0.8e1*params->d[8];
  const double _t110 = 0.9e1*params->d[9];
  const double _t111 = -_t102*_t60 - _t102*_t61 - _t103*_t61 - _t103*_t64 - _t104*_t65 - _t104*_t68 - _t105*_t68 - _t105*_t70 - _t106*_t70 - _t106*_t72 - _t107*_t72 - _t107*_t74 - _t108*_t74 - _t108*_t76 - _t109*_t76 - _t109*_t78 - _t110*_t60 - _t110*_t78 + _t24*_t58*params->d[2] - _t54 - _t57*params->d[1] - _t66*params->d[2];
  const double _t112 = _hc0[0]*_t101 + _hc1[0]*_t111;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t113 = 0.2e1*_t24;
  const double _t114 = _t13*params->a[1];
  const double _t115 = 0.2e1*_t27;
  const double _t116 = _t27*_t58;
  const double _t117 = 0.4e1*_t116;
  const double _t118 = _t18*_t43;
  const double _t119 = 0.90e2*_t118;
  const double _t120 = _t21*_t46;
  const double _t121 = 0.200e3*_t120;
  const double _t122 = _t19*_t63;
  const double _t123 = 0.110e3*_t122;
  const double _t124 = 0.110e3*_t120;
  const double _t125 = 0.242e3*_t122;
  const double _t126 = pow(_t15, -0.13e2);
  const double _t127 = _t126*params->a[11];
  const double _t128 = 0.132e3*_t22;
  const double _t129 = _t25*_t30;
  const double _t130 = 0.6e1*_t129;
  const double _t131 = 0.18e2*_t129;
  const double _t132 = _t28*_t33;
  const double _t133 = 0.12e2*_t132;
  const double _t134 = 0.12e2*_t129;
  const double _t135 = 0.32e2*_t132;
  const double _t136 = _t31*_t36;
  const double _t137 = 0.20e2*_t136;
  const double _t138 = 0.20e2*_t132;
  const double _t139 = 0.50e2*_t136;
  const double _t140 = _t34*_t39;
  const double _t141 = 0.30e2*_t140;
  const double _t142 = 0.30e2*_t136;
  const double _t143 = 0.72e2*_t140;
  const double _t144 = _t37*_t42;
  const double _t145 = 0.42e2*_t144;
  const double _t146 = 0.42e2*_t140;
  const double _t147 = 0.98e2*_t144;
  const double _t148 = _t40*_t45;
  const double _t149 = 0.56e2*_t148;
  const double _t150 = 0.56e2*_t144;
  const double _t151 = 0.128e3*_t148;
  const double _t152 = 0.72e2*_t118;
  const double _t153 = 0.72e2*_t148;
  const double _t154 = 0.162e3*_t118;
  const double _t155 = 0.90e2*_t120;
  const double _t156 = _t113*params->a[1] + _t113*params->a[2] + _t114*_t115 - _t116*_t67 - _t117*params->a[2] + _t119*params->a[10] + _t121*params->a[10] + _t123*params->a[10] + _t124*params->a[11] + _t125*params->a[11] + _t127*_t128 + _t130*params->a[2] + _t131*params->a[3] + _t133*params->a[3] + _t134*params->a[4] + _t135*params->a[4] + _t137*params->a[4] + _t138*params->a[5] + _t139*params->a[5] + _t141*params->a[5] + _t142*params->a[6] + _t143*params->a[6] + _t145*params->a[6] + _t146*params->a[7] + _t147*params->a[7] + _t149*params->a[7] + _t150*params->a[8] + _t151*params->a[8] + _t152*params->a[8] + _t153*params->a[9] + _t154*params->a[9] + _t155*params->a[9];
  const double _t157 = _t115*_t13;
  const double _t158 = _t126*_t128;
  const double _t159 = _t113*params->b[1] + _t113*params->b[2] - _t116*_t83 - _t117*params->b[2] + _t119*params->b[10] + _t121*params->b[10] + _t123*params->b[10] + _t124*params->b[11] + _t125*params->b[11] + _t130*params->b[2] + _t131*params->b[3] + _t133*params->b[3] + _t134*params->b[4] + _t135*params->b[4] + _t137*params->b[4] + _t138*params->b[5] + _t139*params->b[5] + _t141*params->b[5] + _t142*params->b[6] + _t143*params->b[6] + _t145*params->b[6] + _t146*params->b[7] + _t147*params->b[7] + _t149*params->b[7] + _t150*params->b[8] + _t151*params->b[8] + _t152*params->b[8] + _t153*params->b[9] + _t154*params->b[9] + _t155*params->b[9] + _t157*params->b[1] + _t158*params->b[11];
  const double _t160 = _hc0[0]*_t156 + _hc1[0]*_t159;
  const double _t161 = _t113*params->c[1] + _t113*params->c[2] - _t116*_t94 - _t117*params->c[2] + _t119*params->c[10] + _t121*params->c[10] + _t123*params->c[10] + _t124*params->c[11] + _t125*params->c[11] + _t130*params->c[2] + _t131*params->c[3] + _t133*params->c[3] + _t134*params->c[4] + _t135*params->c[4] + _t137*params->c[4] + _t138*params->c[5] + _t139*params->c[5] + _t141*params->c[5] + _t142*params->c[6] + _t143*params->c[6] + _t145*params->c[6] + _t146*params->c[7] + _t147*params->c[7] + _t149*params->c[7] + _t150*params->c[8] + _t151*params->c[8] + _t152*params->c[8] + _t153*params->c[9] + _t154*params->c[9] + _t155*params->c[9] + _t157*params->c[1] + _t158*params->c[11];
  const double _t162 = -_t104*_t116 + _t113*params->d[1] + _t113*params->d[2] - _t117*params->d[2] + _t119*params->d[10] + _t121*params->d[10] + _t123*params->d[10] + _t124*params->d[11] + _t125*params->d[11] + _t130*params->d[2] + _t131*params->d[3] + _t133*params->d[3] + _t134*params->d[4] + _t135*params->d[4] + _t137*params->d[4] + _t138*params->d[5] + _t139*params->d[5] + _t141*params->d[5] + _t142*params->d[6] + _t143*params->d[6] + _t145*params->d[6] + _t146*params->d[7] + _t147*params->d[7] + _t149*params->d[7] + _t150*params->d[8] + _t151*params->d[8] + _t152*params->d[8] + _t153*params->d[9] + _t154*params->d[9] + _t155*params->d[9] + _t157*params->d[1] + _t158*params->d[11];
  const double _t163 = _hc0[0]*_t161 + _hc1[0]*_t162;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t164 = 0.6e1*_t27;
  const double _t165 = 0.12e2*_t27;
  const double _t166 = 0.6e1*_t30;
  const double _t167 = _t18*_t40;
  const double _t168 = 0.720e3*_t167;
  const double _t169 = _t21*_t43;
  const double _t170 = 0.2700e4*_t169;
  const double _t171 = _t46*_t63;
  const double _t172 = 0.3300e4*_t171;
  const double _t173 = _t19*params->a[10];
  const double _t174 = 0.1320e4*_t126;
  const double _t175 = 0.990e3*_t169;
  const double _t176 = 0.3630e4*_t171;
  const double _t177 = 0.4356e4*_t19;
  const double _t178 = _t22*params->a[11];
  const double _t179 = pow(_t15, -0.14e2);
  const double _t180 = 0.1716e4*_t179;
  const double _t181 = _t25*_t33;
  const double _t182 = 0.24e2*_t181;
  const double _t183 = 0.108e3*_t181;
  const double _t184 = _t28*_t36;
  const double _t185 = 0.60e2*_t184;
  const double _t186 = 0.144e3*_t181;
  const double _t187 = 0.240e3*_t184;
  const double _t188 = _t31*_t39;
  const double _t189 = 0.120e3*_t188;
  const double _t190 = 0.60e2*_t181;
  const double _t191 = 0.300e3*_t184;
  const double _t192 = 0.450e3*_t188;
  const double _t193 = _t34*_t42;
  const double _t194 = 0.210e3*_t193;
  const double _t195 = 0.120e3*_t184;
  const double _t196 = 0.540e3*_t188;
  const double _t197 = 0.756e3*_t193;
  const double _t198 = _t37*_t45;
  const double _t199 = 0.336e3*_t198;
  const double _t200 = 0.210e3*_t188;
  const double _t201 = 0.882e3*_t193;
  const double _t202 = 0.1176e4*_t198;
  const double _t203 = 0.504e3*_t167;
  const double _t204 = 0.336e3*_t193;
  const double _t205 = 0.1344e4*_t198;
  const double _t206 = 0.1728e4*_t167;
  const double _t207 = 0.720e3*_t169;
  const double _t208 = 0.504e3*_t198;
  const double _t209 = 0.1944e4*_t167;
  const double _t210 = 0.2430e4*_t169;
  const double _t211 = 0.990e3*_t171;
  const double _t212 = -_t114*_t166 - _t127*_t177 - _t164*params->a[1] - _t164*params->a[3] - _t165*params->a[2] - _t168*params->a[10] - _t170*params->a[10] - _t172*params->a[10] - _t173*_t174 - _t175*params->a[11] - _t176*params->a[11] - _t178*_t180 - _t182*params->a[2] - _t183*params->a[3] - _t185*params->a[3] - _t186*params->a[4] - _t187*params->a[4] - _t189*params->a[4] - _t190*params->a[5] - _t191*params->a[5] - _t192*params->a[5] - _t194*params->a[5] - _t195*params->a[6] - _t196*params->a[6] - _t197*params->a[6] - _t199*params->a[6] - _t200*params->a[7] - _t201*params->a[7] - _t202*params->a[7] - _t203*params->a[7] - _t204*params->a[8] - _t205*params->a[8] - _t206*params->a[8] - _t207*params->a[8] - _t208*params->a[9] - _t209*params->a[9] - _t210*params->a[9] - _t211*params->a[9] + 0.18e2*_t30*_t58*params->a[2] + 0.27e2*_t30*_t58*params->a[3] + 0.12e2*_t30*_t58*params->a[4];
  const double _t213 = _t13*_t166;
  const double _t214 = _t174*_t19;
  const double _t215 = _t126*_t177;
  const double _t216 = _t180*_t22;
  const double _t217 = -_t164*params->b[1] - _t164*params->b[3] - _t165*params->b[2] - _t168*params->b[10] - _t170*params->b[10] - _t172*params->b[10] - _t175*params->b[11] - _t176*params->b[11] - _t182*params->b[2] - _t183*params->b[3] - _t185*params->b[3] - _t186*params->b[4] - _t187*params->b[4] - _t189*params->b[4] - _t190*params->b[5] - _t191*params->b[5] - _t192*params->b[5] - _t194*params->b[5] - _t195*params->b[6] - _t196*params->b[6] - _t197*params->b[6] - _t199*params->b[6] - _t200*params->b[7] - _t201*params->b[7] - _t202*params->b[7] - _t203*params->b[7] - _t204*params->b[8] - _t205*params->b[8] - _t206*params->b[8] - _t207*params->b[8] - _t208*params->b[9] - _t209*params->b[9] - _t210*params->b[9] - _t211*params->b[9] - _t213*params->b[1] - _t214*params->b[10] - _t215*params->b[11] - _t216*params->b[11] + 0.18e2*_t30*_t58*params->b[2] + 0.27e2*_t30*_t58*params->b[3] + 0.12e2*_t30*_t58*params->b[4];
  const double _t218 = _hc0[0]*_t212 + _hc1[0]*_t217;
  const double _t219 = -_t164*params->c[1] - _t164*params->c[3] - _t165*params->c[2] - _t168*params->c[10] - _t170*params->c[10] - _t172*params->c[10] - _t175*params->c[11] - _t176*params->c[11] - _t182*params->c[2] - _t183*params->c[3] - _t185*params->c[3] - _t186*params->c[4] - _t187*params->c[4] - _t189*params->c[4] - _t190*params->c[5] - _t191*params->c[5] - _t192*params->c[5] - _t194*params->c[5] - _t195*params->c[6] - _t196*params->c[6] - _t197*params->c[6] - _t199*params->c[6] - _t200*params->c[7] - _t201*params->c[7] - _t202*params->c[7] - _t203*params->c[7] - _t204*params->c[8] - _t205*params->c[8] - _t206*params->c[8] - _t207*params->c[8] - _t208*params->c[9] - _t209*params->c[9] - _t210*params->c[9] - _t211*params->c[9] - _t213*params->c[1] - _t214*params->c[10] - _t215*params->c[11] - _t216*params->c[11] + 0.18e2*_t30*_t58*params->c[2] + 0.27e2*_t30*_t58*params->c[3] + 0.12e2*_t30*_t58*params->c[4];
  const double _t220 = -_t164*params->d[1] - _t164*params->d[3] - _t165*params->d[2] - _t168*params->d[10] - _t170*params->d[10] - _t172*params->d[10] - _t175*params->d[11] - _t176*params->d[11] - _t182*params->d[2] - _t183*params->d[3] - _t185*params->d[3] - _t186*params->d[4] - _t187*params->d[4] - _t189*params->d[4] - _t190*params->d[5] - _t191*params->d[5] - _t192*params->d[5] - _t194*params->d[5] - _t195*params->d[6] - _t196*params->d[6] - _t197*params->d[6] - _t199*params->d[6] - _t200*params->d[7] - _t201*params->d[7] - _t202*params->d[7] - _t203*params->d[7] - _t204*params->d[8] - _t205*params->d[8] - _t206*params->d[8] - _t207*params->d[8] - _t208*params->d[9] - _t209*params->d[9] - _t210*params->d[9] - _t211*params->d[9] - _t213*params->d[1] - _t214*params->d[10] - _t215*params->d[11] - _t216*params->d[11] + 0.18e2*_t30*_t58*params->d[2] + 0.27e2*_t30*_t58*params->d[3] + 0.12e2*_t30*_t58*params->d[4];
  const double _t221 = _hc0[0]*_t219 + _hc1[0]*_t220;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t222 = 0.24e2*_t30;
  const double _t223 = 0.72e2*_t30;
  const double _t224 = 0.24e2*_t33;
  const double _t225 = _t33*_t58;
  const double _t226 = 0.96e2*_t225;
  const double _t227 = 0.216e3*_t225;
  const double _t228 = 0.192e3*_t225;
  const double _t229 = 0.60e2*_t225;
  const double _t230 = _t18*_t37;
  const double _t231 = 0.5040e4*_t230;
  const double _t232 = _t21*_t40;
  const double _t233 = 0.28800e5*_t232;
  const double _t234 = _t43*_t63;
  const double _t235 = 0.59400e5*_t234;
  const double _t236 = _t126*_t46;
  const double _t237 = 0.52800e5*_t236;
  const double _t238 = 0.17160e5*_t179;
  const double _t239 = 0.7920e4*_t232;
  const double _t240 = 0.43560e5*_t234;
  const double _t241 = 0.75504e5*_t179*_t19;
  const double _t242 = 0.24024e5/pow(_t15, 0.15e2);
  const double _t243 = _t25*_t36;
  const double _t244 = 0.120e3*_t243;
  const double _t245 = 0.720e3*_t243;
  const double _t246 = _t28*_t39;
  const double _t247 = 0.360e3*_t246;
  const double _t248 = 0.1440e4*_t243;
  const double _t249 = 0.1920e4*_t246;
  const double _t250 = _t31*_t42;
  const double _t251 = 0.840e3*_t250;
  const double _t252 = 0.1200e4*_t243;
  const double _t253 = 0.3600e4*_t246;
  const double _t254 = 0.4200e4*_t250;
  const double _t255 = _t34*_t45;
  const double _t256 = 0.1680e4*_t255;
  const double _t257 = 0.360e3*_t243;
  const double _t258 = 0.2880e4*_t246;
  const double _t259 = 0.7560e4*_t250;
  const double _t260 = 0.8064e4*_t255;
  const double _t261 = 0.3024e4*_t230;
  const double _t262 = 0.840e3*_t246;
  const double _t263 = 0.5880e4*_t250;
  const double _t264 = 0.14112e5*params->a[7];
  const double _t265 = 0.5040e4*_t232;
  const double _t266 = 0.1680e4*_t250;
  const double _t267 = 0.10752e5*_t255;
  const double _t268 = 0.24192e5*_t230;
  const double _t269 = 0.23040e5*_t232;
  const double _t270 = 0.7920e4*_t234;
  const double _t271 = 0.3024e4*_t255;
  const double _t272 = 0.18144e5*_t230;
  const double _t273 = 0.38880e5*_t232;
  const double _t274 = 0.35640e5*_t234;
  const double _t275 = 0.11880e5*_t236;
  const double _t276 = _t13*_t224;
  const double _t277 = _t19*_t238;
  const double _t278 = 0.87120e5*_t236;
  const double _t279 = _t22*_t242;
  const double _t280 = 0.14112e5*params->b[7];
  const double _t281 = 0.14112e5*params->c[7];
  const double _t282 = 0.14112e5*params->d[7];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t283 = _hc0[1]*_t48 + _hc1[1]*_t50;
  const double _t284 = _hc0[1]*_t53 + _hc1[1]*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t285 = _hc0[1]*_t80 + _hc1[1]*_t90;
  const double _t286 = _hc0[1]*_t101 + _hc1[1]*_t111;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t287 = _hc0[1]*_t156 + _hc1[1]*_t159;
  const double _t288 = _hc0[1]*_t161 + _hc1[1]*_t162;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t289 = _hc0[2]*_t48 + _hc1[2]*_t50;
  const double _t290 = _hc0[2]*_t53 + _hc1[2]*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t291 = _hc0[2]*_t80 + _hc1[2]*_t90;
  const double _t292 = _hc0[2]*_t101 + _hc1[2]*_t111;
  const double _t293 = _hc0[3]*_t48 + _hc1[3]*_t50;
  const double _t294 = _hc0[3]*_t53 + _hc1[3]*_t55;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t297 = (0.1e1 / (_t8 * _t8));
  const double _t298 = (0.1e1 / 0.6e1)*_t297;
  const double _t299 = _hc2[5]*_t298;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t303 = _t299*_t7;
  const double _t309 = _hc2[9]*_t298;
  const double _t310 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t311 = ((_hc2[5]) * (_hc2[5]));
  const double _t312 = (0.1e1 / 0.3e1)*_t311;
  const double _t313 = _t310*_t312;
  const double _t314 = (0.1e1 / 0.18e2)*_t51;
  const double _t315 = M_CBRT2;
  const double _t316 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t317 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t318 = ((p->cam_omega) * (p->cam_omega));
  const double _t319 = _t315*_t316*_t317*_t318;
  const double _t321 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t322 = (rs * rs);
  const double _t323 = _t311*_t322;
  const double _t324 = _t321*_t323;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t329 = _t309*_t7;
  const double _t330 = _t313*_t7;
  const double _t334 = (0.1e1 / 0.18e2)*_t324;
  const double _t342 = (0.1e1 / (M_PI));
  const double _t343 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t344 = _t342*_t343;
  const double _t347 = (rs * rs * rs);
  const double _t348 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t349 = pow(_t8, -0.6e1);
  const double _t350 = _t348*_t349;
  const double _t351 = _t347*_t350;
  const double _t353 = (0.1e1 / 0.18e2)*_t351;
  const double _t354 = _hc2[12]*_t298;
  const double _t355 = _t321*_t348;
  const double _t356 = _t355*_t7;
  const double _t359 = pow(_t8, -0.5e1);
  const double _t360 = _t348*_t51;
  const double _t361 = _t359*_t360;
  const double _t362 = (0.1e1 / 0.3e1)*_t322;
  const double _t364 = _t348*_t359;
  const double _t365 = _t362*_t364;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t369 = _t354*_t7;
  const double _t377 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t378 = pow(_t8, -0.7e1);
  const double _t379 = (0.2e1 / 0.3e1)*_t377*_t378;
  const double _t381 = _hc2[14]*_t298;
  const double _t382 = _hc2[9]*_t312*_t349;
  const double _t383 = ((_hc2[9]) * (_hc2[9]));
  const double _t384 = _t310*_t383;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t385 = _hc2[5]*_t310;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t386 = (0.4e1 / 0.3e1)*_hc2[12]*_t385;
  const double _t387 = 0.4e1*_t359*_t377;
  const double _t388 = 0.6e1*_hc2[9]*_t311*_t321;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t391 = _hc2[5]*_t321;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t392 = (0.2e1 / 0.9e1)*_hc2[12]*_t391;
  const double _t394 = 0.2e1*_t349*_t377;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t395 = _t321*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t397 = (0.1e1 / 0.6e1)*_t322*_t383;
  const double _t398 = (0.1e1 / 0.108e3)*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/_t12;
  const double _t399 = _t3*_t398;
  const double _t402 = _t377*(rs * rs * rs * rs)/pow(_t8, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t405 = _t311*_t359;
  const double _t406 = _t322*_t405;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t407 = 0.2e1*_t406;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t408 = _t3*_t6;
  const double _t409 = _t408*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t414 = _t310*_t314;
  const double _t418 = (0.1e1 / 0.18e2)*_t310;
  const double _t419 = _hc2[5]*_t418;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t420 = _t299*_t408;
  const double _t423 = _t112*_t418;
  const double _t428 = (0.1e1 / 0.18e2)*_t406;
  const double _t429 = _hc2[9]*rs;
  const double _t431 = _t418*_t429;
  const double _t432 = (0.2e1 / 0.9e1)*_t311;
  const double _t434 = _t321*_t432;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t435 = _t309*_t408;
  const double _t437 = _t313*_t408;
  const double _t440 = (0.1e1 / 0.2e1)*_t350;
  const double _t441 = _t347*_t378;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t442 = _t297*_t319;
  const double _t444 = (0.1e1 / 0.18e2)*_t442;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t447 = _t391*rs;
  const double _t448 = (0.1e1 / 0.18e2)*_t447;
  const double _t449 = (0.1e1 / 0.9e1)*_t385;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t453 = _t321*_t429;
  const double _t454 = (0.1e1 / 0.3e1)*_t405*rs;
  const double _t455 = (0.1e1 / 0.9e1)*_hc2[9]*_t310;
  const double _t456 = _t323*_t349;
  const double _t458 = (0.1e1 / 0.6e1)*_t391;
  const double _t459 = _hc2[5]*_t359*_t398*_t4;
#endif
  double _hc3[5];
  attenuation_erf(p, _t10, _hc3);
  double _hc4[5];
  one_minus_attenuation_erf(p, _t10, _hc4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t295 = _hc3[1]*_t51;
  const double _t296 = _t295*_t7;
  const double _t300 = _hc4[1]*_t56;
  const double _t301 = _t300*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t302 = _hc3[1]*_t91;
  const double _t304 = _hc4[1]*_t112;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t305 = _hc3[1]*_t303;
  const double _t306 = _hc4[1]*_t303;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t307 = _hc3[1]*_t283;
  const double _t308 = _hc4[1]*_t284;
  const double _t320 = _hc3[2]*_t319;
  const double _t325 = _t320*_t324;
  const double _t326 = _hc4[2]*_t56;
  const double _t327 = _t319*_t326;
  const double _t328 = _t321*_t327;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t331 = (0.1e1 / 0.18e2)*_t325;
  const double _t332 = _hc4[2]*_t319;
  const double _t333 = _t112*_t332;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t335 = _hc3[1]*_t160;
  const double _t336 = _hc4[1]*_t163;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t337 = _t332*_t334;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t338 = _hc3[1]*_t285;
  const double _t339 = _hc4[1]*_t286;
  const double _t340 = _hc3[1]*_t289;
  const double _t341 = _hc4[1]*_t290;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t345 = _hc3[3]*_t344;
  const double _t346 = _t314*_t345;
  const double _t352 = _hc4[3]*_t344*_t56;
  const double _t357 = _hc4[1]*_t355;
  const double _t358 = _t357*_t56;
  const double _t363 = _t320*_t362;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t366 = _t345*_t353;
  const double _t367 = _hc4[3]*_t344;
  const double _t368 = _t112*_t367;
  const double _t370 = _hc3[1]*_t356;
  const double _t371 = _t357*_t7;
  const double _t372 = _t363*_t364;
  const double _t373 = _t284*_t367;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t374 = _t284*_t332;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t375 = _t345*_t51;
  const double _t376 = _t347*_t375;
  const double _t380 = _t347*_t352;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t389 = _t320*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t390 = _t322*_t389;
  const double _t393 = _t322*_t327;
  const double _t396 = _t320*_t395;
  const double _t400 = _hc3[4]*_t399;
  const double _t401 = _t400*_t51;
  const double _t403 = _hc4[4]*_t56;
  const double _t404 = _t399*_t403;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t410 = _hc4[1]*_t409;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t411 = _hc3[1]*_t409;
  const double _t412 = _t295*_t408;
  const double _t413 = _t300*_t408;
  const double _t415 = _t320*rs;
  const double _t416 = _hc2[5]*_t415;
  const double _t417 = _t327*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t421 = _hc4[1]*_t420;
  const double _t422 = _t416*_t418;
  const double _t424 = _t332*rs;
  const double _t425 = _hc3[1]*_t420;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t426 = _t419*_t424;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t427 = _t374*rs;
  const double _t430 = _t320*_t429;
  const double _t433 = _t415*_t432;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t436 = _t345*_t428;
  const double _t438 = _t418*_t430;
  const double _t439 = _t321*_t433;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t443 = _hc3[2]*_t442;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t445 = (0.1e1 / 0.18e2)*_t443;
  const double _t446 = _hc4[2]*_t444;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t450 = _t345*_t448;
  const double _t451 = _t320*_t449;
  const double _t452 = _t332*_t449;
  const double _t457 = _t345*_t418;
#endif

  const double f = _hc3[0]*_t51 + _hc4[0]*_t56;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc3[0]*_t91 + _hc4[0]*_t112;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc3[0]*_t160 + _hc4[0]*_t163;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc3[0]*_t218 + _hc4[0]*_t221;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc3[0]*(_hc0[0]*(_t114*_t224 + 0.87120e5*_t127*_t46 + _t173*_t238 + _t178*_t242 + _t222*params->a[1] + _t222*params->a[4] + _t223*params->a[2] + _t223*params->a[3] - _t226*params->a[2] - _t227*params->a[3] - _t228*params->a[4] - _t229*params->a[5] + _t230*_t264 + _t231*params->a[10] + _t233*params->a[10] + _t235*params->a[10] + _t237*params->a[10] + _t239*params->a[11] + _t240*params->a[11] + _t241*params->a[11] + _t244*params->a[2] + _t245*params->a[3] + _t247*params->a[3] + _t248*params->a[4] + _t249*params->a[4] + _t251*params->a[4] + _t252*params->a[5] + _t253*params->a[5] + _t254*params->a[5] + _t255*_t264 + _t256*params->a[5] + _t257*params->a[6] + _t258*params->a[6] + _t259*params->a[6] + _t260*params->a[6] + _t261*params->a[6] + _t262*params->a[7] + _t263*params->a[7] + _t265*params->a[7] + _t266*params->a[8] + _t267*params->a[8] + _t268*params->a[8] + _t269*params->a[8] + _t270*params->a[8] + _t271*params->a[9] + _t272*params->a[9] + _t273*params->a[9] + _t274*params->a[9] + _t275*params->a[9]) + _hc1[0]*(_t222*params->b[1] + _t222*params->b[4] + _t223*params->b[2] + _t223*params->b[3] - _t226*params->b[2] - _t227*params->b[3] - _t228*params->b[4] - _t229*params->b[5] + _t230*_t280 + _t231*params->b[10] + _t233*params->b[10] + _t235*params->b[10] + _t237*params->b[10] + _t239*params->b[11] + _t240*params->b[11] + _t241*params->b[11] + _t244*params->b[2] + _t245*params->b[3] + _t247*params->b[3] + _t248*params->b[4] + _t249*params->b[4] + _t251*params->b[4] + _t252*params->b[5] + _t253*params->b[5] + _t254*params->b[5] + _t255*_t280 + _t256*params->b[5] + _t257*params->b[6] + _t258*params->b[6] + _t259*params->b[6] + _t260*params->b[6] + _t261*params->b[6] + _t262*params->b[7] + _t263*params->b[7] + _t265*params->b[7] + _t266*params->b[8] + _t267*params->b[8] + _t268*params->b[8] + _t269*params->b[8] + _t270*params->b[8] + _t271*params->b[9] + _t272*params->b[9] + _t273*params->b[9] + _t274*params->b[9] + _t275*params->b[9] + _t276*params->b[1] + _t277*params->b[10] + _t278*params->b[11] + _t279*params->b[11])) + _hc4[0]*(_hc0[0]*(_t222*params->c[1] + _t222*params->c[4] + _t223*params->c[2] + _t223*params->c[3] - _t226*params->c[2] - _t227*params->c[3] - _t228*params->c[4] - _t229*params->c[5] + _t230*_t281 + _t231*params->c[10] + _t233*params->c[10] + _t235*params->c[10] + _t237*params->c[10] + _t239*params->c[11] + _t240*params->c[11] + _t241*params->c[11] + _t244*params->c[2] + _t245*params->c[3] + _t247*params->c[3] + _t248*params->c[4] + _t249*params->c[4] + _t251*params->c[4] + _t252*params->c[5] + _t253*params->c[5] + _t254*params->c[5] + _t255*_t281 + _t256*params->c[5] + _t257*params->c[6] + _t258*params->c[6] + _t259*params->c[6] + _t260*params->c[6] + _t261*params->c[6] + _t262*params->c[7] + _t263*params->c[7] + _t265*params->c[7] + _t266*params->c[8] + _t267*params->c[8] + _t268*params->c[8] + _t269*params->c[8] + _t270*params->c[8] + _t271*params->c[9] + _t272*params->c[9] + _t273*params->c[9] + _t274*params->c[9] + _t275*params->c[9] + _t276*params->c[1] + _t277*params->c[10] + _t278*params->c[11] + _t279*params->c[11]) + _hc1[0]*(_t222*params->d[1] + _t222*params->d[4] + _t223*params->d[2] + _t223*params->d[3] - _t226*params->d[2] - _t227*params->d[3] - _t228*params->d[4] - _t229*params->d[5] + _t230*_t282 + _t231*params->d[10] + _t233*params->d[10] + _t235*params->d[10] + _t237*params->d[10] + _t239*params->d[11] + _t240*params->d[11] + _t241*params->d[11] + _t244*params->d[2] + _t245*params->d[3] + _t247*params->d[3] + _t248*params->d[4] + _t249*params->d[4] + _t251*params->d[4] + _t252*params->d[5] + _t253*params->d[5] + _t254*params->d[5] + _t255*_t282 + _t256*params->d[5] + _t257*params->d[6] + _t258*params->d[6] + _t259*params->d[6] + _t260*params->d[6] + _t261*params->d[6] + _t262*params->d[7] + _t263*params->d[7] + _t265*params->d[7] + _t266*params->d[8] + _t267*params->d[8] + _t268*params->d[8] + _t269*params->d[8] + _t270*params->d[8] + _t271*params->d[9] + _t272*params->d[9] + _t273*params->d[9] + _t274*params->d[9] + _t275*params->d[9] + _t276*params->d[1] + _t277*params->d[10] + _t278*params->d[11] + _t279*params->d[11]));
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
  const double df_dx = _hc3[0]*_t283 + _hc4[0]*_t284;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc3[0]*_t285 + _hc4[0]*_t286;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc3[0]*_t287 + _hc4[0]*_t288;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc3[0]*(_hc0[1]*_t212 + _hc1[1]*_t217) + _hc4[0]*(_hc0[1]*_t219 + _hc1[1]*_t220);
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
  const double d2f_dx2 = _hc3[0]*_t289 + _hc4[0]*_t290;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc3[0]*_t291 + _hc4[0]*_t292;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc3[0]*(_hc0[2]*_t156 + _hc1[2]*_t159) + _hc4[0]*(_hc0[2]*_t161 + _hc1[2]*_t162);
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
  const double d3f_dx3 = _hc3[0]*_t293 + _hc4[0]*_t294;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc3[0]*(_hc0[3]*_t80 + _hc1[3]*_t90) + _hc4[0]*(_hc0[3]*_t101 + _hc1[3]*_t111);
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc3[0]*(_hc0[4]*_t48 + _hc1[4]*_t50) + _hc4[0]*(_hc0[4]*_t53 + _hc1[4]*_t55);
  out[34] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t296*_t299 - _t299*_t301;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t302*_t303 - _t303*_t304;
  out[36] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_t160*_t305 - _t163*_t306;
  out[37] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = -_t218*_t305 - _t221*_t306;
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
  const double d2f_dz_dx = -_t303*_t307 - _t303*_t308;
  out[45] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx_dt = -_t285*_t305 - _t286*_t306;
  out[46] = d3f_dz_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx_dt2 = -_t287*_t305 - _t288*_t306;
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
  const double d3f_dz_dx2 = -_t289*_t305 - _t290*_t306;
  out[51] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx2_dt = -_t291*_t305 - _t292*_t306;
  out[52] = d4f_dz_dx2_dt;
  const double d4f_dz_dx2_du = 0;
  out[53] = d4f_dz_dx2_du;
  const double d4f_dz_dx3 = -_t293*_t305 - _t294*_t306;
  out[54] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t296*_t309 + _t296*_t313 - _t301*_t309 + _t301*_t313 + _t314*_t325 + (0.1e1 / 0.18e2)*_t323*_t328;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_t302*_t329 + _t302*_t330 - _t304*_t329 + _t304*_t330 + _t331*_t91 + _t333*_t334;
  out[56] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _t160*_t331 + _t163*_t337 - _t329*_t335 - _t329*_t336 + _t330*_t335 + _t330*_t336;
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
  const double d3f_dz2_dx = _t283*_t331 + _t284*_t337 - _t307*_t329 + _t307*_t330 - _t308*_t329 + _t308*_t330;
  out[61] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx_dt = _t285*_t331 + _t286*_t337 - _t329*_t338 - _t329*_t339 + _t330*_t338 + _t330*_t339;
  out[62] = d4f_dz2_dx_dt;
  const double d4f_dz2_dx_du = 0;
  out[63] = d4f_dz2_dx_du;
  const double d4f_dz2_dx2 = _t289*_t331 + _t290*_t337 - _t329*_t340 - _t329*_t341 + _t330*_t340 + _t330*_t341;
  out[64] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[5]*_hc2[9]*_hc3[1]*_t1*_t2*_t310*_t5*_t51*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc2[5]*_hc2[9]*_hc3[2]*_t315*_t316*_t317*_t318*_t321*_t322*_t51 + _hc2[5]*_hc2[9]*_hc4[1]*_t1*_t2*_t310*_t5*_t56*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc2[5]*_hc2[9]*_hc4[2]*_t315*_t316*_t317*_t318*_t321*_t322*_t56 - _t295*_t356 - _t296*_t354 - _t301*_t354 - _t327*_t365 - _t346*_t351 - _t352*_t353 - _t358*_t7 - _t361*_t363;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc2[5]*_hc2[9]*_hc3[1]*_t1*_t2*_t310*_t5*_t91*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc2[5]*_hc2[9]*_hc3[2]*_t315*_t316*_t317*_t318*_t321*_t322*_t91 + _hc2[5]*_hc2[9]*_hc4[1]*_t1*_t112*_t2*_t310*_t5*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc2[5]*_hc2[9]*_hc4[2]*_t112*_t315*_t316*_t317*_t318*_t321*_t322 - _t112*_t371 - _t302*_t369 - _t304*_t369 - _t333*_t365 - _t353*_t368 - _t366*_t91 - _t370*_t91 - _t372*_t91;
  out[66] = d4f_dz3_dt;
  const double d4f_dz3_du = 0;
  out[67] = d4f_dz3_du;
  const double d4f_dz3_dx = _hc2[5]*_hc2[9]*_hc3[1]*_t1*_t2*_t283*_t310*_t5*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc2[5]*_hc2[9]*_hc3[2]*_t283*_t315*_t316*_t317*_t318*_t321*_t322 + _hc2[5]*_hc2[9]*_hc4[1]*_t1*_t2*_t284*_t310*_t5*p->cam_omega*rs + (0.1e1 / 0.6e1)*_hc2[5]*_hc2[9]*_hc4[2]*_t284*_t315*_t316*_t317*_t318*_t321*_t322 - _t283*_t366 - _t283*_t370 - _t283*_t372 - _t284*_t371 - _t307*_t369 - _t308*_t369 - _t353*_t373 - _t365*_t374;
  out[68] = d4f_dz3_dx;
  const double d4f_dz4 = -_hc2[9]*_t327*_t407 - _hc2[9]*_t389*_t407 - _t296*_t381 + _t296*_t384 + _t296*_t386 + _t296*_t387 - _t296*_t388 - _t301*_t381 + _t301*_t384 + _t301*_t386 + _t301*_t387 - _t301*_t388 + _t328*_t397 + _t376*_t379 - _t376*_t382 + _t379*_t380 - _t380*_t382 + _t390*_t392 + _t390*_t394 + _t392*_t393 + _t393*_t394 + _t396*_t397 + _t401*_t402 + _t402*_t404;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t295*_t409 + _t410*_t56;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t112*_t410 + _t411*_t91;
  out[71] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t160*_t411 + _t163*_t410;
  out[72] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t218*_t411 + _t221*_t410;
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
  const double d2f_drs_dx = _t283*_t411 + _t284*_t410;
  out[80] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = _t285*_t411 + _t286*_t410;
  out[81] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = _t287*_t411 + _t288*_t410;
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
  const double d3f_drs_dx2 = _t289*_t411 + _t290*_t410;
  out[86] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = _t291*_t411 + _t292*_t410;
  out[87] = d4f_drs_dx2_dt;
  const double d4f_drs_dx2_du = 0;
  out[88] = d4f_drs_dx2_du;
  const double d4f_drs_dx3 = _t293*_t411 + _t294*_t410;
  out[89] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[5]*_t298*_t412 - _t299*_t413 - _t414*_t416 - _t417*_t419;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = -_hc2[5]*_t423*_t424 - _t112*_t421 - _t302*_t420 - _t422*_t91;
  out[91] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = -_t160*_t422 - _t160*_t425 - _t163*_t421 - _t163*_t426;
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
  const double d3f_drs_dz_dx = -_t283*_t422 - _t283*_t425 - _t284*_t421 - _t419*_t427;
  out[96] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx_dt = -_t285*_t422 - _t285*_t425 - _t286*_t421 - _t286*_t426;
  out[97] = d4f_drs_dz_dx_dt;
  const double d4f_drs_dz_dx_du = 0;
  out[98] = d4f_drs_dz_dx_du;
  const double d4f_drs_dz_dx2 = -_t289*_t422 - _t289*_t425 - _t290*_t421 - _t290*_t426;
  out[99] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t309*_t412 - _t309*_t413 + _t313*_t412 + _t313*_t413 - _t327*_t431 + _t346*_t406 + _t352*_t428 + _t395*_t433 - _t414*_t430 + _t417*_t434;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = -_t302*_t435 + _t302*_t437 - _t304*_t435 + _t304*_t437 - _t332*_t423*_t429 + _t333*_t434*rs + _t368*_t428 + _t436*_t91 - _t438*_t91 + _t439*_t91;
  out[101] = d4f_drs_dz2_dt;
  const double d4f_drs_dz2_du = 0;
  out[102] = d4f_drs_dz2_du;
  const double d4f_drs_dz2_dx = _t283*_t436 - _t283*_t438 + _t283*_t439 - _t307*_t435 + _t307*_t437 - _t308*_t435 + _t308*_t437 + _t373*_t428 - _t374*_t431 + _t427*_t434;
  out[103] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = -_hc2[12]*_t414*_t415 - _hc2[12]*_t417*_t418 + _hc2[5]*_hc2[9]*_hc3[1]*_t1*_t2*_t310*_t5*_t51*p->cam_omega + (0.2e1 / 0.3e1)*_hc2[5]*_hc2[9]*_hc3[2]*_t315*_t316*_t317*_t318*_t321*_t51*rs + (0.1e1 / 0.6e1)*_hc2[5]*_hc2[9]*_hc3[3]*_t322*_t342*_t343*_t359*_t51 + _hc2[5]*_hc2[9]*_hc4[1]*_t1*_t2*_t310*_t5*_t56*p->cam_omega + (0.2e1 / 0.3e1)*_hc2[5]*_hc2[9]*_hc4[2]*_t315*_t316*_t317*_t318*_t321*_t56*rs + (0.1e1 / 0.6e1)*_hc2[5]*_hc2[9]*_hc4[3]*_t322*_t342*_t343*_t359*_t56 - _t322*_t352*_t440 - _t322*_t375*_t440 - _t348*_t404*_t441 - _t354*_t412 - _t354*_t413 - _t355*_t412 - _t358*_t408 - _t360*_t400*_t441 - _t361*_t415 - _t364*_t417;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t314*_t443 + _t326*_t444;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t112*_t446 + _t445*_t91;
  out[106] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t160*_t445 + _t163*_t446;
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
  const double d3f_drs2_dx = _t283*_t445 + _t284*_t446;
  out[111] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = _t285*_t445 + _t286*_t446;
  out[112] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx_du = 0;
  out[113] = d4f_drs2_dx_du;
  const double d4f_drs2_dx2 = _t289*_t445 + _t290*_t446;
  out[114] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_t327*_t449 - _t346*_t447 - _t352*_t448 - _t389*_t449;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = -_t112*_t452 - _t368*_t448 - _t450*_t91 - _t451*_t91;
  out[116] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz_du = 0;
  out[117] = d4f_drs2_dz_du;
  const double d4f_drs2_dz_dx = -_t283*_t450 - _t283*_t451 - _t284*_t452 - _t373*_t448;
  out[118] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = _t312*_t328 + _t312*_t396 - _t327*_t455 - _t346*_t453 - 0.1e1 / 0.18e2*_t352*_t453 + _t352*_t454 + _t375*_t454 - _t389*_t455 + _t401*_t456 + _t404*_t456;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t345*_t414 + _t352*_t418;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t367*_t423 + _t457*_t91;
  out[121] = d4f_drs3_dt;
  const double d4f_drs3_du = 0;
  out[122] = d4f_drs3_du;
  const double d4f_drs3_dx = _t283*_t457 + _t373*_t418;
  out[123] = d4f_drs3_dx;
  const double d4f_drs3_dz = -_hc3[4]*_t459*_t51 - _t352*_t458 - _t375*_t458 - _t403*_t459;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _t321*_t404 + _t395*_t400;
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

GPU_DEVICE_FUNCTION static inline void m11_l_f_z0(const xc_func_type *p, double rs, double x, double u, double t, double *out) {
  const mgga_x_m11_l_params *params = (const mgga_x_m11_l_params *)(p->params);

  double _hc0[5];
  pbe_f(p, x, _hc0);
  double _hc1[5];
  rpbe_f(p, x, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3;
  const double _t2 = (0.1e1 / 0.6e1)*_t1*p->cam_omega/M_CBRTPI;
  const double _t3 = _t2*rs;
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t5 = (M_PI * M_CBRTPI);
  const double _t6 = (0.3e1 / 0.10e2)*_t4*_t5 - t;
  const double _t7 = _t4*_t5;
  const double _t8 = (0.3e1 / 0.10e2)*_t7 + t;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t9*params->a[1];
  const double _t11 = pow(_t8, -0.10e2);
  const double _t12 = pow(_t6, 0.10e2);
  const double _t13 = _t11*_t12;
  const double _t14 = pow(_t8, -0.11e2);
  const double _t15 = pow(_t6, 0.11e2);
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / (_t8 * _t8));
  const double _t18 = (_t6 * _t6);
  const double _t19 = _t17*_t18;
  const double _t20 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t21 = (_t6 * _t6 * _t6);
  const double _t22 = _t20*_t21;
  const double _t23 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t24 = (_t6 * _t6 * _t6 * _t6);
  const double _t25 = _t23*_t24;
  const double _t26 = pow(_t8, -0.5e1);
  const double _t27 = pow(_t6, 0.5e1);
  const double _t28 = _t26*_t27;
  const double _t29 = pow(_t8, -0.6e1);
  const double _t30 = pow(_t6, 0.6e1);
  const double _t31 = _t29*_t30;
  const double _t32 = pow(_t8, -0.7e1);
  const double _t33 = pow(_t6, 0.7e1);
  const double _t34 = _t32*_t33;
  const double _t35 = pow(_t8, -0.8e1);
  const double _t36 = pow(_t6, 0.8e1);
  const double _t37 = _t35*_t36;
  const double _t38 = pow(_t8, -0.9e1);
  const double _t39 = pow(_t6, 0.9e1);
  const double _t40 = _t38*_t39;
  const double _t41 = _t10*_t6 + _t13*params->a[10] + _t16*params->a[11] + _t19*params->a[2] + _t22*params->a[3] + _t25*params->a[4] + _t28*params->a[5] + _t31*params->a[6] + _t34*params->a[7] + _t37*params->a[8] + _t40*params->a[9] + params->a[0];
  const double _t42 = _t9*params->b[1];
  const double _t43 = _t13*params->b[10] + _t16*params->b[11] + _t19*params->b[2] + _t22*params->b[3] + _t25*params->b[4] + _t28*params->b[5] + _t31*params->b[6] + _t34*params->b[7] + _t37*params->b[8] + _t40*params->b[9] + _t42*_t6 + params->b[0];
  const double _t44 = _hc0[0]*_t41 + _hc1[0]*_t43;
  const double _t45 = _t9*params->c[1];
  const double _t46 = _t13*params->c[10] + _t16*params->c[11] + _t19*params->c[2] + _t22*params->c[3] + _t25*params->c[4] + _t28*params->c[5] + _t31*params->c[6] + _t34*params->c[7] + _t37*params->c[8] + _t40*params->c[9] + _t45*_t6 + params->c[0];
  const double _t47 = _t9*params->d[1];
  const double _t48 = _t13*params->d[10] + _t16*params->d[11] + _t19*params->d[2] + _t22*params->d[3] + _t25*params->d[4] + _t28*params->d[5] + _t31*params->d[6] + _t34*params->d[7] + _t37*params->d[8] + _t40*params->d[9] + _t47*_t6 + params->d[0];
  const double _t49 = _hc0[0]*_t46 + _hc1[0]*_t48;
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = _t17*_t6;
  const double _t51 = -0.3e1 / 0.5e1*_t7 + 0.2e1*t;
  const double _t52 = 0.10e2*params->a[10];
  const double _t53 = _t11*_t39;
  const double _t54 = _t12*_t14;
  const double _t55 = 0.11e2*params->a[11];
  const double _t56 = pow(_t8, -0.12e2);
  const double _t57 = _t15*_t56;
  const double _t58 = _t18*_t20;
  const double _t59 = 0.2e1*_t58;
  const double _t60 = 0.3e1*params->a[3];
  const double _t61 = _t21*_t23;
  const double _t62 = 0.4e1*params->a[4];
  const double _t63 = _t24*_t26;
  const double _t64 = 0.5e1*params->a[5];
  const double _t65 = _t27*_t29;
  const double _t66 = 0.6e1*params->a[6];
  const double _t67 = _t30*_t32;
  const double _t68 = 0.7e1*params->a[7];
  const double _t69 = _t33*_t35;
  const double _t70 = 0.8e1*params->a[8];
  const double _t71 = _t36*_t38;
  const double _t72 = 0.9e1*params->a[9];
  const double _t73 = -_t10 + _t17*_t51*params->a[2] - _t50*params->a[1] - _t52*_t53 - _t52*_t54 - _t53*_t72 - _t54*_t55 - _t55*_t57 - _t58*_t60 - _t59*params->a[2] - _t60*_t61 - _t61*_t62 - _t62*_t63 - _t63*_t64 - _t64*_t65 - _t65*_t66 - _t66*_t67 - _t67*_t68 - _t68*_t69 - _t69*_t70 - _t70*_t71 - _t71*_t72;
  const double _t74 = 0.10e2*params->b[10];
  const double _t75 = 0.11e2*params->b[11];
  const double _t76 = 0.3e1*params->b[3];
  const double _t77 = 0.4e1*params->b[4];
  const double _t78 = 0.5e1*params->b[5];
  const double _t79 = 0.6e1*params->b[6];
  const double _t80 = 0.7e1*params->b[7];
  const double _t81 = 0.8e1*params->b[8];
  const double _t82 = 0.9e1*params->b[9];
  const double _t83 = _t17*_t51*params->b[2] - _t42 - _t50*params->b[1] - _t53*_t74 - _t53*_t82 - _t54*_t74 - _t54*_t75 - _t57*_t75 - _t58*_t76 - _t59*params->b[2] - _t61*_t76 - _t61*_t77 - _t63*_t77 - _t63*_t78 - _t65*_t78 - _t65*_t79 - _t67*_t79 - _t67*_t80 - _t69*_t80 - _t69*_t81 - _t71*_t81 - _t71*_t82;
  const double _t84 = _hc0[0]*_t73 + _hc1[0]*_t83;
  const double _t85 = 0.10e2*params->c[10];
  const double _t86 = 0.11e2*params->c[11];
  const double _t87 = 0.3e1*params->c[3];
  const double _t88 = 0.4e1*params->c[4];
  const double _t89 = 0.5e1*params->c[5];
  const double _t90 = 0.6e1*params->c[6];
  const double _t91 = 0.7e1*params->c[7];
  const double _t92 = 0.8e1*params->c[8];
  const double _t93 = 0.9e1*params->c[9];
  const double _t94 = _t17*_t51*params->c[2] - _t45 - _t50*params->c[1] - _t53*_t85 - _t53*_t93 - _t54*_t85 - _t54*_t86 - _t57*_t86 - _t58*_t87 - _t59*params->c[2] - _t61*_t87 - _t61*_t88 - _t63*_t88 - _t63*_t89 - _t65*_t89 - _t65*_t90 - _t67*_t90 - _t67*_t91 - _t69*_t91 - _t69*_t92 - _t71*_t92 - _t71*_t93;
  const double _t95 = 0.10e2*params->d[10];
  const double _t96 = 0.11e2*params->d[11];
  const double _t97 = 0.3e1*params->d[3];
  const double _t98 = 0.4e1*params->d[4];
  const double _t99 = 0.5e1*params->d[5];
  const double _t100 = 0.6e1*params->d[6];
  const double _t101 = 0.7e1*params->d[7];
  const double _t102 = 0.8e1*params->d[8];
  const double _t103 = 0.9e1*params->d[9];
  const double _t104 = -_t100*_t65 - _t100*_t67 - _t101*_t67 - _t101*_t69 - _t102*_t69 - _t102*_t71 - _t103*_t53 - _t103*_t71 + _t17*_t51*params->d[2] - _t47 - _t50*params->d[1] - _t53*_t95 - _t54*_t95 - _t54*_t96 - _t57*_t96 - _t58*_t97 - _t59*params->d[2] - _t61*_t97 - _t61*_t98 - _t63*_t98 - _t63*_t99 - _t65*_t99;
  const double _t105 = _hc0[0]*_t94 + _hc1[0]*_t104;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t106 = 0.2e1*_t17;
  const double _t107 = _t6*params->a[1];
  const double _t108 = 0.2e1*_t20;
  const double _t109 = _t20*_t51;
  const double _t110 = 0.4e1*_t109;
  const double _t111 = _t11*_t36;
  const double _t112 = 0.90e2*_t111;
  const double _t113 = _t14*_t39;
  const double _t114 = 0.200e3*_t113;
  const double _t115 = _t12*_t56;
  const double _t116 = 0.110e3*_t115;
  const double _t117 = 0.110e3*_t113;
  const double _t118 = 0.242e3*_t115;
  const double _t119 = pow(_t8, -0.13e2);
  const double _t120 = _t119*params->a[11];
  const double _t121 = 0.132e3*_t15;
  const double _t122 = _t18*_t23;
  const double _t123 = 0.6e1*_t122;
  const double _t124 = 0.18e2*_t122;
  const double _t125 = _t21*_t26;
  const double _t126 = 0.12e2*_t125;
  const double _t127 = 0.12e2*_t122;
  const double _t128 = 0.32e2*_t125;
  const double _t129 = _t24*_t29;
  const double _t130 = 0.20e2*_t129;
  const double _t131 = 0.20e2*_t125;
  const double _t132 = 0.50e2*_t129;
  const double _t133 = _t27*_t32;
  const double _t134 = 0.30e2*_t133;
  const double _t135 = 0.30e2*_t129;
  const double _t136 = 0.72e2*_t133;
  const double _t137 = _t30*_t35;
  const double _t138 = 0.42e2*_t137;
  const double _t139 = 0.42e2*_t133;
  const double _t140 = 0.98e2*_t137;
  const double _t141 = _t33*_t38;
  const double _t142 = 0.56e2*_t141;
  const double _t143 = 0.56e2*_t137;
  const double _t144 = 0.128e3*_t141;
  const double _t145 = 0.72e2*_t111;
  const double _t146 = 0.72e2*_t141;
  const double _t147 = 0.162e3*_t111;
  const double _t148 = 0.90e2*_t113;
  const double _t149 = _t106*params->a[1] + _t106*params->a[2] + _t107*_t108 - _t109*_t60 - _t110*params->a[2] + _t112*params->a[10] + _t114*params->a[10] + _t116*params->a[10] + _t117*params->a[11] + _t118*params->a[11] + _t120*_t121 + _t123*params->a[2] + _t124*params->a[3] + _t126*params->a[3] + _t127*params->a[4] + _t128*params->a[4] + _t130*params->a[4] + _t131*params->a[5] + _t132*params->a[5] + _t134*params->a[5] + _t135*params->a[6] + _t136*params->a[6] + _t138*params->a[6] + _t139*params->a[7] + _t140*params->a[7] + _t142*params->a[7] + _t143*params->a[8] + _t144*params->a[8] + _t145*params->a[8] + _t146*params->a[9] + _t147*params->a[9] + _t148*params->a[9];
  const double _t150 = _t108*_t6;
  const double _t151 = _t119*_t121;
  const double _t152 = _t106*params->b[1] + _t106*params->b[2] - _t109*_t76 - _t110*params->b[2] + _t112*params->b[10] + _t114*params->b[10] + _t116*params->b[10] + _t117*params->b[11] + _t118*params->b[11] + _t123*params->b[2] + _t124*params->b[3] + _t126*params->b[3] + _t127*params->b[4] + _t128*params->b[4] + _t130*params->b[4] + _t131*params->b[5] + _t132*params->b[5] + _t134*params->b[5] + _t135*params->b[6] + _t136*params->b[6] + _t138*params->b[6] + _t139*params->b[7] + _t140*params->b[7] + _t142*params->b[7] + _t143*params->b[8] + _t144*params->b[8] + _t145*params->b[8] + _t146*params->b[9] + _t147*params->b[9] + _t148*params->b[9] + _t150*params->b[1] + _t151*params->b[11];
  const double _t153 = _hc0[0]*_t149 + _hc1[0]*_t152;
  const double _t154 = _t106*params->c[1] + _t106*params->c[2] - _t109*_t87 - _t110*params->c[2] + _t112*params->c[10] + _t114*params->c[10] + _t116*params->c[10] + _t117*params->c[11] + _t118*params->c[11] + _t123*params->c[2] + _t124*params->c[3] + _t126*params->c[3] + _t127*params->c[4] + _t128*params->c[4] + _t130*params->c[4] + _t131*params->c[5] + _t132*params->c[5] + _t134*params->c[5] + _t135*params->c[6] + _t136*params->c[6] + _t138*params->c[6] + _t139*params->c[7] + _t140*params->c[7] + _t142*params->c[7] + _t143*params->c[8] + _t144*params->c[8] + _t145*params->c[8] + _t146*params->c[9] + _t147*params->c[9] + _t148*params->c[9] + _t150*params->c[1] + _t151*params->c[11];
  const double _t155 = _t106*params->d[1] + _t106*params->d[2] - _t109*_t97 - _t110*params->d[2] + _t112*params->d[10] + _t114*params->d[10] + _t116*params->d[10] + _t117*params->d[11] + _t118*params->d[11] + _t123*params->d[2] + _t124*params->d[3] + _t126*params->d[3] + _t127*params->d[4] + _t128*params->d[4] + _t130*params->d[4] + _t131*params->d[5] + _t132*params->d[5] + _t134*params->d[5] + _t135*params->d[6] + _t136*params->d[6] + _t138*params->d[6] + _t139*params->d[7] + _t140*params->d[7] + _t142*params->d[7] + _t143*params->d[8] + _t144*params->d[8] + _t145*params->d[8] + _t146*params->d[9] + _t147*params->d[9] + _t148*params->d[9] + _t150*params->d[1] + _t151*params->d[11];
  const double _t156 = _hc0[0]*_t154 + _hc1[0]*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = 0.6e1*_t20;
  const double _t158 = 0.12e2*_t20;
  const double _t159 = 0.6e1*_t23;
  const double _t160 = _t11*_t33;
  const double _t161 = 0.720e3*_t160;
  const double _t162 = _t14*_t36;
  const double _t163 = 0.2700e4*_t162;
  const double _t164 = _t39*_t56;
  const double _t165 = 0.3300e4*_t164;
  const double _t166 = _t12*params->a[10];
  const double _t167 = 0.1320e4*_t119;
  const double _t168 = 0.990e3*_t162;
  const double _t169 = 0.3630e4*_t164;
  const double _t170 = 0.4356e4*_t12;
  const double _t171 = _t15*params->a[11];
  const double _t172 = pow(_t8, -0.14e2);
  const double _t173 = 0.1716e4*_t172;
  const double _t174 = _t18*_t26;
  const double _t175 = 0.24e2*_t174;
  const double _t176 = 0.108e3*_t174;
  const double _t177 = _t21*_t29;
  const double _t178 = 0.60e2*_t177;
  const double _t179 = 0.144e3*_t174;
  const double _t180 = 0.240e3*_t177;
  const double _t181 = _t24*_t32;
  const double _t182 = 0.120e3*_t181;
  const double _t183 = 0.60e2*_t174;
  const double _t184 = 0.300e3*_t177;
  const double _t185 = 0.450e3*_t181;
  const double _t186 = _t27*_t35;
  const double _t187 = 0.210e3*_t186;
  const double _t188 = 0.120e3*_t177;
  const double _t189 = 0.540e3*_t181;
  const double _t190 = 0.756e3*_t186;
  const double _t191 = _t30*_t38;
  const double _t192 = 0.336e3*_t191;
  const double _t193 = 0.210e3*_t181;
  const double _t194 = 0.882e3*_t186;
  const double _t195 = 0.1176e4*_t191;
  const double _t196 = 0.504e3*_t160;
  const double _t197 = 0.336e3*_t186;
  const double _t198 = 0.1344e4*_t191;
  const double _t199 = 0.1728e4*_t160;
  const double _t200 = 0.720e3*_t162;
  const double _t201 = 0.504e3*_t191;
  const double _t202 = 0.1944e4*_t160;
  const double _t203 = 0.2430e4*_t162;
  const double _t204 = 0.990e3*_t164;
  const double _t205 = -_t107*_t159 - _t120*_t170 - _t157*params->a[1] - _t157*params->a[3] - _t158*params->a[2] - _t161*params->a[10] - _t163*params->a[10] - _t165*params->a[10] - _t166*_t167 - _t168*params->a[11] - _t169*params->a[11] - _t171*_t173 - _t175*params->a[2] - _t176*params->a[3] - _t178*params->a[3] - _t179*params->a[4] - _t180*params->a[4] - _t182*params->a[4] - _t183*params->a[5] - _t184*params->a[5] - _t185*params->a[5] - _t187*params->a[5] - _t188*params->a[6] - _t189*params->a[6] - _t190*params->a[6] - _t192*params->a[6] - _t193*params->a[7] - _t194*params->a[7] - _t195*params->a[7] - _t196*params->a[7] - _t197*params->a[8] - _t198*params->a[8] - _t199*params->a[8] - _t200*params->a[8] - _t201*params->a[9] - _t202*params->a[9] - _t203*params->a[9] - _t204*params->a[9] + 0.18e2*_t23*_t51*params->a[2] + 0.27e2*_t23*_t51*params->a[3] + 0.12e2*_t23*_t51*params->a[4];
  const double _t206 = _t159*_t6;
  const double _t207 = _t12*_t167;
  const double _t208 = _t119*_t170;
  const double _t209 = _t15*_t173;
  const double _t210 = -_t157*params->b[1] - _t157*params->b[3] - _t158*params->b[2] - _t161*params->b[10] - _t163*params->b[10] - _t165*params->b[10] - _t168*params->b[11] - _t169*params->b[11] - _t175*params->b[2] - _t176*params->b[3] - _t178*params->b[3] - _t179*params->b[4] - _t180*params->b[4] - _t182*params->b[4] - _t183*params->b[5] - _t184*params->b[5] - _t185*params->b[5] - _t187*params->b[5] - _t188*params->b[6] - _t189*params->b[6] - _t190*params->b[6] - _t192*params->b[6] - _t193*params->b[7] - _t194*params->b[7] - _t195*params->b[7] - _t196*params->b[7] - _t197*params->b[8] - _t198*params->b[8] - _t199*params->b[8] - _t200*params->b[8] - _t201*params->b[9] - _t202*params->b[9] - _t203*params->b[9] - _t204*params->b[9] - _t206*params->b[1] - _t207*params->b[10] - _t208*params->b[11] - _t209*params->b[11] + 0.18e2*_t23*_t51*params->b[2] + 0.27e2*_t23*_t51*params->b[3] + 0.12e2*_t23*_t51*params->b[4];
  const double _t211 = _hc0[0]*_t205 + _hc1[0]*_t210;
  const double _t212 = -_t157*params->c[1] - _t157*params->c[3] - _t158*params->c[2] - _t161*params->c[10] - _t163*params->c[10] - _t165*params->c[10] - _t168*params->c[11] - _t169*params->c[11] - _t175*params->c[2] - _t176*params->c[3] - _t178*params->c[3] - _t179*params->c[4] - _t180*params->c[4] - _t182*params->c[4] - _t183*params->c[5] - _t184*params->c[5] - _t185*params->c[5] - _t187*params->c[5] - _t188*params->c[6] - _t189*params->c[6] - _t190*params->c[6] - _t192*params->c[6] - _t193*params->c[7] - _t194*params->c[7] - _t195*params->c[7] - _t196*params->c[7] - _t197*params->c[8] - _t198*params->c[8] - _t199*params->c[8] - _t200*params->c[8] - _t201*params->c[9] - _t202*params->c[9] - _t203*params->c[9] - _t204*params->c[9] - _t206*params->c[1] - _t207*params->c[10] - _t208*params->c[11] - _t209*params->c[11] + 0.18e2*_t23*_t51*params->c[2] + 0.27e2*_t23*_t51*params->c[3] + 0.12e2*_t23*_t51*params->c[4];
  const double _t213 = -_t157*params->d[1] - _t157*params->d[3] - _t158*params->d[2] - _t161*params->d[10] - _t163*params->d[10] - _t165*params->d[10] - _t168*params->d[11] - _t169*params->d[11] - _t175*params->d[2] - _t176*params->d[3] - _t178*params->d[3] - _t179*params->d[4] - _t180*params->d[4] - _t182*params->d[4] - _t183*params->d[5] - _t184*params->d[5] - _t185*params->d[5] - _t187*params->d[5] - _t188*params->d[6] - _t189*params->d[6] - _t190*params->d[6] - _t192*params->d[6] - _t193*params->d[7] - _t194*params->d[7] - _t195*params->d[7] - _t196*params->d[7] - _t197*params->d[8] - _t198*params->d[8] - _t199*params->d[8] - _t200*params->d[8] - _t201*params->d[9] - _t202*params->d[9] - _t203*params->d[9] - _t204*params->d[9] - _t206*params->d[1] - _t207*params->d[10] - _t208*params->d[11] - _t209*params->d[11] + 0.18e2*_t23*_t51*params->d[2] + 0.27e2*_t23*_t51*params->d[3] + 0.12e2*_t23*_t51*params->d[4];
  const double _t214 = _hc0[0]*_t212 + _hc1[0]*_t213;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = 0.24e2*_t23;
  const double _t216 = 0.72e2*_t23;
  const double _t217 = 0.24e2*_t26;
  const double _t218 = _t26*_t51;
  const double _t219 = 0.96e2*_t218;
  const double _t220 = 0.216e3*_t218;
  const double _t221 = 0.192e3*_t218;
  const double _t222 = 0.60e2*_t218;
  const double _t223 = _t11*_t30;
  const double _t224 = 0.5040e4*_t223;
  const double _t225 = _t14*_t33;
  const double _t226 = 0.28800e5*_t225;
  const double _t227 = _t36*_t56;
  const double _t228 = 0.59400e5*_t227;
  const double _t229 = _t119*_t39;
  const double _t230 = 0.52800e5*_t229;
  const double _t231 = 0.17160e5*_t172;
  const double _t232 = 0.7920e4*_t225;
  const double _t233 = 0.43560e5*_t227;
  const double _t234 = 0.75504e5*_t12*_t172;
  const double _t235 = 0.24024e5/pow(_t8, 0.15e2);
  const double _t236 = _t18*_t29;
  const double _t237 = 0.120e3*_t236;
  const double _t238 = 0.720e3*_t236;
  const double _t239 = _t21*_t32;
  const double _t240 = 0.360e3*_t239;
  const double _t241 = 0.1440e4*_t236;
  const double _t242 = 0.1920e4*_t239;
  const double _t243 = _t24*_t35;
  const double _t244 = 0.840e3*_t243;
  const double _t245 = 0.1200e4*_t236;
  const double _t246 = 0.3600e4*_t239;
  const double _t247 = 0.4200e4*_t243;
  const double _t248 = _t27*_t38;
  const double _t249 = 0.1680e4*_t248;
  const double _t250 = 0.360e3*_t236;
  const double _t251 = 0.2880e4*_t239;
  const double _t252 = 0.7560e4*_t243;
  const double _t253 = 0.8064e4*_t248;
  const double _t254 = 0.3024e4*_t223;
  const double _t255 = 0.840e3*_t239;
  const double _t256 = 0.5880e4*_t243;
  const double _t257 = 0.14112e5*params->a[7];
  const double _t258 = 0.5040e4*_t225;
  const double _t259 = 0.1680e4*_t243;
  const double _t260 = 0.10752e5*_t248;
  const double _t261 = 0.24192e5*_t223;
  const double _t262 = 0.23040e5*_t225;
  const double _t263 = 0.7920e4*_t227;
  const double _t264 = 0.3024e4*_t248;
  const double _t265 = 0.18144e5*_t223;
  const double _t266 = 0.38880e5*_t225;
  const double _t267 = 0.35640e5*_t227;
  const double _t268 = 0.11880e5*_t229;
  const double _t269 = _t217*_t6;
  const double _t270 = _t12*_t231;
  const double _t271 = 0.87120e5*_t229;
  const double _t272 = _t15*_t235;
  const double _t273 = 0.14112e5*params->b[7];
  const double _t274 = 0.14112e5*params->c[7];
  const double _t275 = 0.14112e5*params->d[7];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t276 = _hc0[1]*_t41 + _hc1[1]*_t43;
  const double _t277 = _hc0[1]*_t46 + _hc1[1]*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t278 = _hc0[1]*_t73 + _hc1[1]*_t83;
  const double _t279 = _hc0[1]*_t94 + _hc1[1]*_t104;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t280 = _hc0[1]*_t149 + _hc1[1]*_t152;
  const double _t281 = _hc0[1]*_t154 + _hc1[1]*_t155;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t282 = _hc0[2]*_t41 + _hc1[2]*_t43;
  const double _t283 = _hc0[2]*_t46 + _hc1[2]*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t284 = _hc0[2]*_t73 + _hc1[2]*_t83;
  const double _t285 = _hc0[2]*_t94 + _hc1[2]*_t104;
  const double _t286 = _hc0[3]*_t41 + _hc1[3]*_t43;
  const double _t287 = _hc0[3]*_t46 + _hc1[3]*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t290 = (0.1e1 / 0.18e2)*_t44;
  const double _t291 = M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*((p->cam_omega) * (p->cam_omega))/(M_CBRTPI * M_CBRTPI);
  const double _t293 = (0.1e1 / 0.18e2)*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t297 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega))/M_PI;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t302 = (0.1e1 / 0.108e3)*_t1*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/_t5;
#endif
  double _hc2[5];
  attenuation_erf(p, _t3, _hc2);
  double _hc3[5];
  one_minus_attenuation_erf(p, _t3, _hc3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t288 = _hc2[1]*_t2;
  const double _t289 = _hc3[1]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t292 = _hc2[2]*_t291;
  const double _t294 = _hc3[2]*_t291;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t295 = (0.1e1 / 0.18e2)*_t292;
  const double _t296 = (0.1e1 / 0.18e2)*_t294;
  const double _t298 = _hc2[3]*_t297;
  const double _t299 = _hc3[3]*_t297;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t300 = (0.1e1 / 0.18e2)*_t298;
  const double _t301 = (0.1e1 / 0.18e2)*_t299;
#endif

  const double f = _hc2[0]*_t44 + _hc3[0]*_t49;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[0]*_t84 + _hc3[0]*_t105;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc2[0]*_t153 + _hc3[0]*_t156;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc2[0]*_t211 + _hc3[0]*_t214;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc2[0]*(_hc0[0]*(_t107*_t217 + 0.87120e5*_t120*_t39 + _t166*_t231 + _t171*_t235 + _t215*params->a[1] + _t215*params->a[4] + _t216*params->a[2] + _t216*params->a[3] - _t219*params->a[2] - _t220*params->a[3] - _t221*params->a[4] - _t222*params->a[5] + _t223*_t257 + _t224*params->a[10] + _t226*params->a[10] + _t228*params->a[10] + _t230*params->a[10] + _t232*params->a[11] + _t233*params->a[11] + _t234*params->a[11] + _t237*params->a[2] + _t238*params->a[3] + _t240*params->a[3] + _t241*params->a[4] + _t242*params->a[4] + _t244*params->a[4] + _t245*params->a[5] + _t246*params->a[5] + _t247*params->a[5] + _t248*_t257 + _t249*params->a[5] + _t250*params->a[6] + _t251*params->a[6] + _t252*params->a[6] + _t253*params->a[6] + _t254*params->a[6] + _t255*params->a[7] + _t256*params->a[7] + _t258*params->a[7] + _t259*params->a[8] + _t260*params->a[8] + _t261*params->a[8] + _t262*params->a[8] + _t263*params->a[8] + _t264*params->a[9] + _t265*params->a[9] + _t266*params->a[9] + _t267*params->a[9] + _t268*params->a[9]) + _hc1[0]*(_t215*params->b[1] + _t215*params->b[4] + _t216*params->b[2] + _t216*params->b[3] - _t219*params->b[2] - _t220*params->b[3] - _t221*params->b[4] - _t222*params->b[5] + _t223*_t273 + _t224*params->b[10] + _t226*params->b[10] + _t228*params->b[10] + _t230*params->b[10] + _t232*params->b[11] + _t233*params->b[11] + _t234*params->b[11] + _t237*params->b[2] + _t238*params->b[3] + _t240*params->b[3] + _t241*params->b[4] + _t242*params->b[4] + _t244*params->b[4] + _t245*params->b[5] + _t246*params->b[5] + _t247*params->b[5] + _t248*_t273 + _t249*params->b[5] + _t250*params->b[6] + _t251*params->b[6] + _t252*params->b[6] + _t253*params->b[6] + _t254*params->b[6] + _t255*params->b[7] + _t256*params->b[7] + _t258*params->b[7] + _t259*params->b[8] + _t260*params->b[8] + _t261*params->b[8] + _t262*params->b[8] + _t263*params->b[8] + _t264*params->b[9] + _t265*params->b[9] + _t266*params->b[9] + _t267*params->b[9] + _t268*params->b[9] + _t269*params->b[1] + _t270*params->b[10] + _t271*params->b[11] + _t272*params->b[11])) + _hc3[0]*(_hc0[0]*(_t215*params->c[1] + _t215*params->c[4] + _t216*params->c[2] + _t216*params->c[3] - _t219*params->c[2] - _t220*params->c[3] - _t221*params->c[4] - _t222*params->c[5] + _t223*_t274 + _t224*params->c[10] + _t226*params->c[10] + _t228*params->c[10] + _t230*params->c[10] + _t232*params->c[11] + _t233*params->c[11] + _t234*params->c[11] + _t237*params->c[2] + _t238*params->c[3] + _t240*params->c[3] + _t241*params->c[4] + _t242*params->c[4] + _t244*params->c[4] + _t245*params->c[5] + _t246*params->c[5] + _t247*params->c[5] + _t248*_t274 + _t249*params->c[5] + _t250*params->c[6] + _t251*params->c[6] + _t252*params->c[6] + _t253*params->c[6] + _t254*params->c[6] + _t255*params->c[7] + _t256*params->c[7] + _t258*params->c[7] + _t259*params->c[8] + _t260*params->c[8] + _t261*params->c[8] + _t262*params->c[8] + _t263*params->c[8] + _t264*params->c[9] + _t265*params->c[9] + _t266*params->c[9] + _t267*params->c[9] + _t268*params->c[9] + _t269*params->c[1] + _t270*params->c[10] + _t271*params->c[11] + _t272*params->c[11]) + _hc1[0]*(_t215*params->d[1] + _t215*params->d[4] + _t216*params->d[2] + _t216*params->d[3] - _t219*params->d[2] - _t220*params->d[3] - _t221*params->d[4] - _t222*params->d[5] + _t223*_t275 + _t224*params->d[10] + _t226*params->d[10] + _t228*params->d[10] + _t230*params->d[10] + _t232*params->d[11] + _t233*params->d[11] + _t234*params->d[11] + _t237*params->d[2] + _t238*params->d[3] + _t240*params->d[3] + _t241*params->d[4] + _t242*params->d[4] + _t244*params->d[4] + _t245*params->d[5] + _t246*params->d[5] + _t247*params->d[5] + _t248*_t275 + _t249*params->d[5] + _t250*params->d[6] + _t251*params->d[6] + _t252*params->d[6] + _t253*params->d[6] + _t254*params->d[6] + _t255*params->d[7] + _t256*params->d[7] + _t258*params->d[7] + _t259*params->d[8] + _t260*params->d[8] + _t261*params->d[8] + _t262*params->d[8] + _t263*params->d[8] + _t264*params->d[9] + _t265*params->d[9] + _t266*params->d[9] + _t267*params->d[9] + _t268*params->d[9] + _t269*params->d[1] + _t270*params->d[10] + _t271*params->d[11] + _t272*params->d[11]));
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
  const double df_dx = _hc2[0]*_t276 + _hc3[0]*_t277;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc2[0]*_t278 + _hc3[0]*_t279;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc2[0]*_t280 + _hc3[0]*_t281;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc2[0]*(_hc0[1]*_t205 + _hc1[1]*_t210) + _hc3[0]*(_hc0[1]*_t212 + _hc1[1]*_t213);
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
  const double d2f_dx2 = _hc2[0]*_t282 + _hc3[0]*_t283;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc2[0]*_t284 + _hc3[0]*_t285;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc2[0]*(_hc0[2]*_t149 + _hc1[2]*_t152) + _hc3[0]*(_hc0[2]*_t154 + _hc1[2]*_t155);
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
  const double d3f_dx3 = _hc2[0]*_t286 + _hc3[0]*_t287;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc2[0]*(_hc0[3]*_t73 + _hc1[3]*_t83) + _hc3[0]*(_hc0[3]*_t94 + _hc1[3]*_t104);
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc2[0]*(_hc0[4]*_t41 + _hc1[4]*_t43) + _hc3[0]*(_hc0[4]*_t46 + _hc1[4]*_t48);
  out[34] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t288*_t44 + _t289*_t49;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t105*_t289 + _t288*_t84;
  out[36] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t153*_t288 + _t156*_t289;
  out[37] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t211*_t288 + _t214*_t289;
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
  const double d2f_drs_dx = _t276*_t288 + _t277*_t289;
  out[45] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = _t278*_t288 + _t279*_t289;
  out[46] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = _t280*_t288 + _t281*_t289;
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
  const double d3f_drs_dx2 = _t282*_t288 + _t283*_t289;
  out[51] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = _t284*_t288 + _t285*_t289;
  out[52] = d4f_drs_dx2_dt;
  const double d4f_drs_dx2_du = 0;
  out[53] = d4f_drs_dx2_du;
  const double d4f_drs_dx3 = _t286*_t288 + _t287*_t289;
  out[54] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t290*_t292 + _t293*_t294;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t105*_t296 + _t295*_t84;
  out[56] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t153*_t295 + _t156*_t296;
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
  const double d3f_drs2_dx = _t276*_t295 + _t277*_t296;
  out[61] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = _t278*_t295 + _t279*_t296;
  out[62] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx_du = 0;
  out[63] = d4f_drs2_dx_du;
  const double d4f_drs2_dx2 = _t282*_t295 + _t283*_t296;
  out[64] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t290*_t298 + _t293*_t299;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t105*_t301 + _t300*_t84;
  out[66] = d4f_drs3_dt;
  const double d4f_drs3_du = 0;
  out[67] = d4f_drs3_du;
  const double d4f_drs3_dx = _t276*_t300 + _t277*_t301;
  out[68] = d4f_drs3_dx;
  const double d4f_drs4 = _hc2[4]*_t302*_t44 + _hc3[4]*_t302*_t49;
  out[69] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_X_M11_L_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_m11_l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_m11_l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_m11_l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_m11_l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_m11_l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_m11_l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_m11_l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_m11_l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_m11_l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_m11_l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_m11_l_params *params = (const mgga_x_m11_l_params *)(p->params);
  (void)params;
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
  double _hc0[5];
  lda_x_spin_z0(p, _t5, _hc0);
  double _hc1[70];
  m11_l_f_z0(p, _t5, _t6*_t9, 0, _t11*ta, _hc1);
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
  const double _t16 = _hc0[1]*_hc1[0];
  const double _t17 = _hc1[1]*_t10;
  const double _t20 = _t17*_t19;
  const double _t21 = _hc1[15]*_t9;
  const double _t24 = _hc1[35]*_t3;
  const double _t25 = -_t14*_t24 - _t20*ta - _t21*_t23;
  const double _t26 = my_piecewise3(_t12, 0, _hc0[0]*_t25 - _t15*_t16);
  const double _t30 = _hc1[15]*_t29;
  const double _t31 = _hc0[0]*_t6;
  const double _t32 = 0.2e1*my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_t30*_t31);
  const double _t33 = 0.2e1*my_piecewise3(_t12, 0, _hc0[0]*_hc1[1]*_t11);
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
  const double _t36 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t39 = _hc0[2]*_t38;
  const double _t40 = _t37*_t39;
  const double _t41 = _t18*_t40;
  const double _t42 = _t25*_t3;
  const double _t43 = _hc0[1]*_t6;
  const double _t44 = (0.1e1 / 0.3e1)*_t43;
  const double _t47 = _t17*_t46;
  const double _t51 = _hc1[2]*_t50;
  const double _t53 = -_hc1[16]*_t52 - _hc1[36]*_t15 - _t51*ta;
  const double _t54 = _t50*_t53;
  const double _t55 = _hc1[16]*_t50;
  const double _t56 = -_hc1[25]*_t52 - _hc1[45]*_t15 - _t55*ta;
  const double _t57 = _hc1[36]*_t50;
  const double _t58 = -_hc1[45]*_t52 - _hc1[55]*_t15 - _t57*ta;
  const double _t59 = -_t15*_t58 + _t21*_t49 + _t24*_t34 + _t47*ta - _t52*_t56 - _t54*ta;
  const double _t60 = my_piecewise3(_t12, 0, _hc0[0]*_t59 + _t16*_t35 + _t36*_t41 - _t42*_t44);
  const double _t66 = _hc0[1]*_hc1[15];
  const double _t67 = _hc1[25]*_t10;
  const double _t69 = _hc1[16]*_t28;
  const double _t70 = _t69*ta;
  const double _t74 = _hc1[45]*_t63;
  const double _t75 = -_t30*_t73 - _t64*_t74 - _t67*_t68 - _t70*_t72;
  const double _t76 = my_piecewise3(_t12, 0, _hc0[0]*_t75 - _t65*_t66);
  const double _t82 = _hc0[1]*_hc1[1];
  const double _t83 = _hc1[16]*_t8;
  const double _t87 = _hc1[2]*_t7;
  const double _t88 = _t87*ta;
  const double _t89 = _hc1[36]*_t78;
  const double _t90 = -_t20 - _t80*_t89 - _t83*_t84 - _t86*_t88;
  const double _t91 = my_piecewise3(_t12, 0, _hc0[0]*_t90 - _t81*_t82);
  const double _t93 = _hc1[15]*_t92;
  const double _t94 = _t7*_t93;
  const double _t96 = 0.2e1*my_piecewise3(_t12, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[25]*_t10*_t18*_t95 - 0.1e1 / 0.4e1*_t31*_t94);
  const double _t97 = _hc0[0]*_t79;
  const double _t98 = 0.2e1*my_piecewise3(_t12, 0, _t69*_t97);
  const double _t99 = 0.2e1*_hc0[0];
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
  const double _t142 = (0.14e2 / 0.9e1)*_t108;
  const double _t143 = pow(na, -0.5e1);
  const double _t144 = (0.40e2 / 0.9e1)*ta;
  const double _t145 = (0.14e2 / 0.9e1)*_t48;
  const double _t146 = _t29*_t73;
  const double _t147 = _t10*_t68;
  const double _t149 = _t28*_t72;
  const double _t153 = _t149*ta;
  const double _t159 = (0.4e1 / 0.9e1)*_t71;
  const double _t160 = _t159*_t78;
  const double _t161 = (0.56e2 / 0.9e1)*_t143;
  const double _t162 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t164 = _t8*_t84;
  const double _t166 = _t7*_t86;
  const double _t168 = _t50*ta;
  const double _t174 = _t18*_t62;
  const double _t176 = _t78*_t95;
  const double _t177 = (0.1e1 / 0.12e2)*_t71;
  const double _t178 = _t176*_t177;
  const double _t181 = (0.2e1 / 0.3e1)*_t143;
  const double _t182 = (0.1e1 / 0.3e1)*_t45;
  const double _t183 = (0.5e1 / 0.6e1)*ta;
  const double _t188 = _t3*_t85;
  const double _t189 = (0.1e1 / 0.6e1)*_t188;
  const double _t190 = (0.4e1 / 0.3e1)*_t162;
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
  const double _t101 = _hc0[3]/M_PI;
  const double _t102 = _t101*_t71;
  const double _t106 = _hc1[0]*_t40;
  const double _t107 = _t4*_t43;
  const double _t110 = _t109*_t17;
  const double _t113 = _hc1[2]*_t112;
  const double _t115 = _hc1[3]*_t50;
  const double _t116 = -_hc1[17]*_t52 - _hc1[37]*_t15 - _t115*ta;
  const double _t117 = _t116*_t50;
  const double _t118 = _hc1[17]*_t50;
  const double _t119 = -_hc1[26]*_t52 - _hc1[46]*_t15 - _t118*ta;
  const double _t120 = _hc1[37]*_t50;
  const double _t121 = -_hc1[46]*_t52 - _hc1[56]*_t15 - _t120*ta;
  const double _t122 = _hc1[16]*_t114 + _hc1[36]*_t35 + _t113*ta - _t117*ta - _t119*_t52 - _t121*_t15;
  const double _t123 = _t122*_t50;
  const double _t124 = _hc1[16]*_t112;
  const double _t125 = _t119*_t50;
  const double _t126 = _hc1[26]*_t50;
  const double _t127 = -_hc1[31]*_t52 - _hc1[51]*_t15 - _t126*ta;
  const double _t128 = _hc1[46]*_t50;
  const double _t129 = -_hc1[51]*_t52 - _hc1[61]*_t15 - _t128*ta;
  const double _t130 = _hc1[25]*_t114 + _hc1[45]*_t35 + _t124*ta - _t125*ta - _t127*_t52 - _t129*_t15;
  const double _t131 = _hc1[36]*_t112;
  const double _t132 = _t121*_t50;
  const double _t133 = _hc1[56]*_t50;
  const double _t134 = -_hc1[61]*_t52 - _hc1[65]*_t15 - _t133*ta;
  const double _t135 = _hc1[45]*_t114 + _hc1[55]*_t35 - _t129*_t52 + _t131*ta - _t132*ta - _t134*_t15;
  const double _t136 = (0.4e1 / 0.9e1)*_t1*_t2*_t22*_t58 + (0.80e2 / 0.9e1)*_t10*_t45*_t53*ta - _t103*_t24 - _t110*ta - _t111*_t21 - _t123*ta - _t130*_t52 - _t135*_t15 + (0.56e2 / 0.9e1)*_t48*_t56*_t7*_t8;
  const double _t137 = my_piecewise3(_t12, 0, _hc0[0]*_t136 + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t2*_t22*_t25 + (0.1e1 / 0.12e2)*_hc0[2]*_t18*_t25*_t37*_t38 - _t102*_t36 - _t104*_t16 - _t105*_t106 - _t107*_t59);
  const double _t139 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t39;
  const double _t140 = _hc1[15]*_t139;
  const double _t141 = _t3*_t44;
  const double _t148 = _hc1[17]*ta;
  const double _t150 = _t69*_t7;
  const double _t151 = -_hc1[26]*_t147 - _hc1[46]*_t65 - _t148*_t149 - _t150*_t73;
  const double _t152 = _t151*_t50;
  const double _t154 = -_hc1[25]*_t146 - _hc1[26]*_t153 - _hc1[31]*_t147 - _hc1[51]*_t65;
  const double _t155 = -_hc1[45]*_t146 - _hc1[46]*_t153 - _hc1[51]*_t147 - _hc1[61]*_t65;
  const double _t156 = _t105*_t74 + _t142*_t67 + _t143*_t144*_t69 + _t145*_t30 - _t146*_t56 - _t15*_t155 - _t152*ta - _t154*_t52;
  const double _t157 = my_piecewise3(_t12, 0, _hc0[0]*_t156 + _t138*_t66 + (0.1e1 / 0.36e2)*_t140*_t28*_t71 - _t141*_t75);
  const double _t158 = POW_1_3(0.18e2)*_hc1[1]*_t39;
  const double _t163 = _t162*_t87;
  const double _t165 = _hc1[3]*ta;
  const double _t167 = -_hc1[17]*_t164 - _hc1[37]*_t81 - _t165*_t166 - _t51;
  const double _t169 = -_hc1[26]*_t164 - _hc1[46]*_t81 - _t148*_t166 - _t55;
  const double _t170 = _hc1[37]*ta;
  const double _t171 = -_hc1[46]*_t164 - _hc1[56]*_t81 - _t166*_t170 - _t57;
  const double _t172 = -_t15*_t171 + _t159*_t89 + _t161*_t83 + (0.80e2 / 0.9e1)*_t163*ta - _t167*_t168 - _t169*_t52 + _t47 - _t54;
  const double _t173 = my_piecewise3(_t12, 0, _hc0[0]*_t172 - _t141*_t90 + (0.1e1 / 0.18e2)*_t158*_t85 + _t160*_t82);
  const double _t175 = _hc0[1]*_t93;
  const double _t179 = _hc0[1]*_hc1[25];
  const double _t180 = _hc1[31]*_t28;
  const double _t184 = _hc1[26]*_t7;
  const double _t185 = _t162*_t184*_t95;
  const double _t186 = (0.1e1 / 0.3e1)*_hc1[15]*_t22*_t7*_t92 + (0.5e1 / 0.6e1)*_hc1[16]*_t71*_t92*ta + (0.1e1 / 0.24e2)*_hc1[45]*_t18*_t2*_t61*_t92 - _hc1[51]*_t176*_t177 - _t180*_t181 - _t182*_t67*_t95 - _t183*_t185;
  const double _t187 = my_piecewise3(_t12, 0, _hc0[0]*_t186 + (0.1e1 / 0.24e2)*_t174*_t175 - _t178*_t179);
  const double _t195 = -_hc1[46]*_t189*_t28 - _t148*_t193*_t194 - _t184*_t190 - _t191*_t69;
  const double _t196 = my_piecewise3(_t12, 0, _hc0[0]*_t195 - _hc0[1]*_t189*_t69);
  const double _t199 = _hc0[1]*_hc1[2];
  const double _t201 = _hc1[3]*_t200;
  const double _t204 = _hc1[17]*_t10;
  const double _t205 = _t204*_t8;
  const double _t207 = _hc1[37]*_t78;
  const double _t208 = -_t197*_t207 - _t201*_t202 - _t203*_t87 - _t205*_t206;
  const double _t209 = my_piecewise3(_t12, 0, _hc0[0]*_t208 - _t198*_t199);
  const double _t211 = _hc0[0]*_hc1[31];
  const double _t213 = _hc1[15]*_t7;
  const double _t214 = _t212*_t213;
  const double _t216 = 0.2e1*my_piecewise3(_t12, 0, -0.3e1 / 0.8e1*_hc0[0]*_t18*_t215*_t67 + (0.1e1 / 0.4e1)*_t210*_t211 + (0.3e1 / 0.8e1)*_t214*_t31);
  const double _t217 = _hc1[16]*_t92;
  const double _t218 = 0.2e1*my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_hc0[0]*_hc1[26]*_t7*_t85*_t95 - 0.1e1 / 0.2e1*_t217*_t97);
  const double _t219 = _t204*_t28;
  const double _t220 = _hc0[0]*_t108;
  const double _t221 = 0.2e1*my_piecewise3(_t12, 0, _t219*_t220);
  const double _t222 = 0.4e1*_hc0[0];
  const double _t223 = 0.2e1*my_piecewise3(_t12, 0, _hc1[3]*_t143*_t222);
  const double d3F_dna3 = _t137*_t27 + 0.6e1*_t60;
  const double d3F_dna2_dgaa = _t157*_t27 + 0.4e1*_t76;
  const double d3F_dna2_dta = _t173*_t27 + 0.4e1*_t91;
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
  const double _t243 = _t143*_t28;
  const double _t245 = _t10*_t142;
  const double _t248 = _t144*_t243;
  const double _t249 = _t145*_t29;
  const double _t251 = (0.2e1 / 0.9e1)*_t162;
  const double _t252 = (0.28e2 / 0.27e2)*_t143;
  const double _t253 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t254 = _t161*_t8;
  const double _t255 = _t162*_t7;
  const double _t256 = (0.80e2 / 0.9e1)*_t255;
  const double _t257 = _t166*ta;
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
  const double _t281 = (0.1e1 / 0.24e2)*_t162*_t92;
  const double _t282 = _t212*_t71;
  const double _t284 = (0.1e1 / 0.12e2)*_t192*_t265*_t78;
  const double _t285 = _t10*_t270;
  const double _t286 = (0.1e1 / 0.3e1)*_t200*_t28*_t78;
  const double _t288 = _t226*_t253;
  const double _t225 = _hc0[1]*_t3;
  const double _t227 = _t17*_t192;
  const double _t231 = -_hc1[18]*_t168 - _hc1[27]*_t52 - _hc1[47]*_t15;
  const double _t232 = -_hc1[38]*_t168 - _hc1[47]*_t52 - _hc1[57]*_t15;
  const double _t233 = -_hc1[27]*_t168 - _hc1[32]*_t52 - _hc1[52]*_t15;
  const double _t234 = -_hc1[47]*_t168 - _hc1[52]*_t52 - _hc1[62]*_t15;
  const double _t235 = _hc1[26]*_t114 + _hc1[46]*_t35 + _t112*_t148 - _t15*_t234 - _t168*_t231 - _t233*_t52;
  const double _t236 = -_hc1[57]*_t168 - _hc1[62]*_t52 - _hc1[66]*_t15;
  const double _t237 = _hc1[46]*_t114 + _hc1[56]*_t35 + _t112*_t170 - _t15*_t236 - _t168*_t232 - _t234*_t52;
  const double _t239 = -_hc1[52]*_t168 - _hc1[54]*_t52 - _hc1[64]*_t15;
  const double _t240 = -_hc1[62]*_t168 - _hc1[64]*_t52 - _hc1[68]*_t15;
  const double _t241 = _hc1[46]*_t238 + _hc1[51]*_t114 + _hc1[61]*_t35 - _t15*_t240 - _t168*_t234 - _t239*_t52;
  const double _t244 = (0.1e1 / 0.9e1)*_t139;
  const double _t246 = -_hc1[27]*_t153 - _hc1[32]*_t147 - _hc1[52]*_t65 - _t184*_t28*_t73;
  const double _t247 = -_hc1[46]*_t146 - _hc1[47]*_t153 - _hc1[52]*_t147 - _hc1[62]*_t65;
  const double _t250 = -_hc1[51]*_t146 - _hc1[52]*_t153 - _hc1[54]*_t147 - _hc1[64]*_t65;
  const double _t258 = (0.8e1 / 0.3e1)*_hc1[27];
  const double _t259 = _t258*_t8;
  const double _t260 = -_hc1[18]*_t257 - _hc1[47]*_t81 - _t118 - _t259*_t71;
  const double _t261 = -_hc1[38]*_t257 - _hc1[47]*_t164 - _hc1[57]*_t81 - _t120;
  const double _t262 = -_hc1[47]*_t257 - _hc1[52]*_t164 - _hc1[62]*_t81 - _t128;
  const double _t267 = _hc1[27]*_t95;
  const double _t283 = _hc1[32]*_t92;
  const double _t287 = _hc1[18]/(na * na * na * na * na * na * na * POW_1_3(na));
  const double d4F_dna4 = 0.8e1*_t137 + _t27*my_piecewise3(_t12, 0, _hc0[0]*(-0.440e3 / 0.9e1*_t10*_t108*_t53*ta + (0.40e2 / 0.3e1)*_t122*_t228*_t45 + (0.28e2 / 0.3e1)*_t130*_t48*_t9 + _t135*_t3*_t73 - _t145*_t3*_t58 - _t15*(-_hc1[36]*_t229 - _hc1[45]*_t230 - _hc1[55]*_t104 + (0.4e1 / 0.9e1)*_t1*_t134*_t2*_t22 + (0.80e2 / 0.9e1)*_t10*_t121*_t45*ta + (0.56e2 / 0.9e1)*_t129*_t48*_t7*_t8 - _t15*(_hc1[56]*_t238 + _hc1[61]*_t114 + _hc1[65]*_t35 - _t15*(-_hc1[66]*_t168 - _hc1[68]*_t52 - _hc1[69]*_t15) - _t168*_t236 - _t240*_t52) - _t168*_t237 - _t241*_t52) + (0.3640e4 / 0.81e2)*_t162*_t21 - _t168*(-_hc1[16]*_t230 - _hc1[2]*_t229 - _hc1[36]*_t104 + (0.4e1 / 0.9e1)*_t1*_t121*_t2*_t22 + (0.80e2 / 0.9e1)*_t10*_t116*_t45*ta + (0.56e2 / 0.9e1)*_t119*_t48*_t7*_t8 - _t15*_t237 - _t168*(_hc1[17]*_t114 + _hc1[37]*_t35 + _t112*_t165 - _t15*_t232 - _t168*(-_hc1[18]*_t52 - _hc1[38]*_t15 - _hc1[4]*_t168) - _t231*_t52) - _t235*_t52) + _t224*_t24 + (0.6160e4 / 0.81e2)*_t227*ta - _t52*(-_hc1[16]*_t229 - _hc1[25]*_t230 - _hc1[45]*_t104 + (0.4e1 / 0.9e1)*_t1*_t129*_t2*_t22 + (0.80e2 / 0.9e1)*_t10*_t119*_t45*ta + (0.56e2 / 0.9e1)*_t127*_t48*_t7*_t8 - _t15*_t241 - _t168*_t235 - _t52*(_hc1[26]*_t238 + _hc1[31]*_t114 + _hc1[51]*_t35 - _t15*_t239 - _t168*_t233 - _t52*(-_hc1[32]*_t168 - _hc1[34]*_t52 - _hc1[54]*_t15))) - 0.280e3 / 0.9e1*_t56*_t85*_t9) - 0.56e2 / 0.27e2*_hc0[1]*_t42*_t48 + (0.1e1 / 0.216e3)*_hc0[4]*_hc1[0]*_t1*_t162/(M_PI * M_CBRTPI) + (0.2e1 / 0.9e1)*_hc1[0]*_t101*_t143 - 0.1e1 / 0.9e1*_t102*_t25 + (0.40e2 / 0.81e2)*_t106*_t108 - _t136*_t226*_t43 + _t16*_t224*_t3 + _t225*_t23*_t59 - 0.4e1 / 0.9e1*_t25*_t40*_t45 + (0.1e1 / 0.6e1)*_t41*_t59);
  const double d4F_dna3_dgaa = 0.6e1*_t157 + _t27*my_piecewise3(_t12, 0, _hc0[0]*((0.4e1 / 0.9e1)*_t1*_t155*_t2*_t22 + (0.80e2 / 0.9e1)*_t10*_t151*_t45*ta - _t130*_t146 - _t15*(_hc1[45]*_t249 + _hc1[46]*_t248 + _hc1[51]*_t245 + _hc1[61]*_t138 - _t129*_t146 - _t15*(-_hc1[61]*_t146 - _hc1[62]*_t153 - _hc1[64]*_t147 - _hc1[68]*_t65) - _t168*_t247 - _t250*_t52) + (0.56e2 / 0.9e1)*_t154*_t48*_t7*_t8 - _t168*(_hc1[26]*_t245 + _hc1[46]*_t138 - _t119*_t146 + _t145*_t150 + (0.40e2 / 0.9e1)*_t148*_t243 - _t15*_t247 - _t168*(-_hc1[17]*_t146 - _hc1[18]*_t153 - _hc1[27]*_t147 - _hc1[47]*_t65) - _t246*_t52) - 0.140e3 / 0.27e2*_t192*_t67 - 0.440e3 / 0.27e2*_t200*_t70 - _t242*_t74 + (0.28e2 / 0.9e1)*_t28*_t48*_t56*_t7 - 0.140e3 / 0.27e2*_t30*_t85 - _t52*(_hc1[25]*_t249 + _hc1[26]*_t248 + _hc1[31]*_t245 + _hc1[51]*_t138 - _t127*_t146 - _t15*_t250 - _t168*_t246 - _t52*(-_hc1[32]*_t153 - _hc1[34]*_t147 - _hc1[54]*_t65 - _t180*_t7*_t73))) + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t2*_t22*_t75 + (0.1e1 / 0.12e2)*_hc0[2]*_t18*_t37*_t38*_t75 - _hc1[15]*_t243*_t244 - 0.1e1 / 0.72e2*_t101*_t162*_t30 - _t107*_t156 - _t242*_t63*_t66);
  const double d4F_dna3_dta = 0.6e1*_t173 + _t27*my_piecewise3(_t12, 0, _hc0[0]*((0.4e1 / 0.9e1)*_t1*_t171*_t2*_t22 + (0.80e2 / 0.9e1)*_t10*_t167*_t45*ta + (0.80e2 / 0.9e1)*_t10*_t45*_t53 - _t110 - _t123 - _t15*(_hc1[46]*_t254 + _hc1[56]*_t160 + _t131 - _t132 - _t15*(-_hc1[57]*_t257 - _hc1[62]*_t164 - _hc1[66]*_t81 - _t133) - _t168*_t261 + _t170*_t256 - _t262*_t52) - _t168*(_hc1[17]*_t254 + _hc1[37]*_t160 + _t113 - _t117 - _t15*_t261 + _t165*_t256 - _t168*(-_hc1[18]*_t164 - _hc1[38]*_t81 - _hc1[4]*_t257 - _t115) - _t260*_t52) + (0.56e2 / 0.9e1)*_t169*_t48*_t7*_t8 - 0.560e3 / 0.27e2*_t200*_t83 - _t252*_t89 - 0.880e3 / 0.27e2*_t253*_t88 - _t52*(_hc1[26]*_t254 + _hc1[46]*_t160 + _t124 - _t125 + _t148*_t256 - _t15*_t262 - _t168*_t260 - _t52*(-_hc1[27]*_t257 - _hc1[32]*_t164 - _hc1[52]*_t81 - _t126))) + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t2*_t22*_t90 + (0.1e1 / 0.12e2)*_hc0[2]*_t18*_t37*_t38*_t90 - 0.1e1 / 0.36e2*_t101*_t227 - _t107*_t172 - _t158*_t251 - _t252*_t78*_t82);
  const double d4F_dna2_dgaa2 = 0.4e1*_t187 + _t27*my_piecewise3(_t12, 0, _hc0[0]*((0.7e1 / 0.9e1)*_hc1[25]*_t10*_t108*_t95 + (0.20e2 / 0.9e1)*_hc1[26]*_t253*_t7*_t95*ta + (0.14e2 / 0.9e1)*_hc1[31]*_t200*_t28 - _hc1[45]*_t263*_t92 + (0.1e1 / 0.9e1)*_hc1[51]*_t143*_t2*_t77*_t95 - 0.20e2 / 0.9e1*_t143*_t217*ta - _t15*((0.1e1 / 0.3e1)*_hc1[45]*_t22*_t7*_t92 + (0.5e1 / 0.6e1)*_hc1[46]*_t71*_t92*ta - _hc1[51]*_t266 - _hc1[52]*_t269 - _hc1[54]*_t264 + (0.1e1 / 0.24e2)*_hc1[61]*_t18*_t2*_t61*_t92 - _hc1[64]*_t178) - _t154*_t23*_t29 - _t168*((0.1e1 / 0.3e1)*_hc1[16]*_t22*_t7*_t92 + (0.5e1 / 0.6e1)*_hc1[17]*_t71*_t92*ta - _hc1[26]*_t266 - _hc1[32]*_t264 + (0.1e1 / 0.24e2)*_hc1[46]*_t18*_t2*_t61*_t92 - _hc1[52]*_t178 - _t267*_t268) + (0.1e1 / 0.3e1)*_t22*_t56*_t7*_t92 - 0.7e1 / 0.9e1*_t48*_t94 - _t52*((0.1e1 / 0.3e1)*_hc1[25]*_t22*_t7*_t92 + (0.5e1 / 0.6e1)*_hc1[26]*_t71*_t92*ta - _hc1[31]*_t266 - _hc1[32]*_t269 - _hc1[34]*_t264 + (0.1e1 / 0.24e2)*_hc1[51]*_t18*_t2*_t61*_t92 - _hc1[54]*_t178)) + (0.1e1 / 0.72e2)*_hc1[25]*_t139*_t255*_t95 - 0.1e1 / 0.72e2*_t140*_t210 - _t141*_t186 + (0.1e1 / 0.9e1)*_t143*_t176*_t179 - _t175*_t263);
  const double d4F_dna2_dgaa_dta = 0.4e1*_t196 + _t27*my_piecewise3(_t12, 0, _hc0[0]*((0.68e2 / 0.9e1)*_hc1[16]*_t143*_t28 + (0.40e2 / 0.9e1)*_hc1[17]*_t10*_t270*_t28*ta + (0.28e2 / 0.9e1)*_hc1[26]*_t253*_t7 + (0.2e1 / 0.9e1)*_hc1[46]*_t1*_t162*_t2*_t28 - _t146*_t169 - _t15*(-_hc1[46]*_t272 - _hc1[47]*_t273 - _hc1[52]*_t271 - _hc1[62]*_t274) - _t152 - _t168*(-_hc1[17]*_t272 - _hc1[18]*_t273 - _hc1[27]*_t271 - _hc1[47]*_t274) - _t52*(-_hc1[26]*_t272 - _hc1[27]*_t273 - _hc1[32]*_t271 - _hc1[52]*_t274)) - _t141*_t195 + (0.1e1 / 0.36e2)*_t192*_t40*_t69 + _t225*_t251*_t69);
  const double d4F_dna2_dta2 = 0.4e1*_t209 + _t27*my_piecewise3(_t12, 0, _hc0[0]*(-0.10e2 / 0.3e1*_t10*_t167*_t18 - _t15*(-_hc1[37]*_t278 - _hc1[38]*_t277 - _hc1[47]*_t279 - _hc1[57]*_t198) + (0.160e3 / 0.9e1)*_t163 + (0.160e3 / 0.9e1)*_t165*_t276 - _t168*(-_hc1[18]*_t279 - _hc1[3]*_t278 - _hc1[38]*_t198 - _hc1[4]*_t277) + (0.56e2 / 0.9e1)*_t205*_t270 + _t207*_t275 - _t52*(-_hc1[17]*_t278 - _hc1[18]*_t277 - _hc1[47]*_t198 - _t193*_t259)) + _hc1[2]*_t200*_t244 - _t141*_t208 + _t199*_t275*_t78);
  const double d4F_dna_dgaa3 = _t216 + _t27*my_piecewise3(_t12, 0, _hc0[0]*(-0.5e1 / 0.4e1*_hc1[16]*_t282*ta + (0.1e1 / 0.2e1)*_hc1[25]*_t10*_t215*_t45 + (0.5e1 / 0.4e1)*_hc1[26]*_t162*_t215*_t7*ta - 0.1e1 / 0.3e1*_hc1[34]*_t253*_t7*_t95 - _hc1[45]*_t174*_t280 + (0.1e1 / 0.8e1)*_hc1[51]*_t2*_t215*_t71*_t77 - _hc1[54]*_t281*_t3 - 0.1e1 / 0.2e1*_t214*_t22 - 0.5e1 / 0.12e2*_t228*_t270*_t283) - _hc1[31]*_t225*_t281 - _t174*_t280*_t66 + (0.1e1 / 0.8e1)*_t179*_t215*_t71*_t78);
  const double d4F_dna_dgaa2_dta = _t218 + _t27*my_piecewise3(_t12, 0, _hc0[0]*((0.3e1 / 0.2e1)*_hc1[16]*_t71*_t92 + (0.5e1 / 0.6e1)*_hc1[17]*_t10*_t192*_t92*ta - 0.2e1 / 0.3e1*_hc1[32]*_t28*_t285 + (0.1e1 / 0.12e2)*_hc1[46]*_t1*_t2*_t85*_t92 - _hc1[52]*_t284 - 0.3e1 / 0.2e1*_t185 - 0.5e1 / 0.3e1*_t267*_t276*ta) - _hc0[1]*_hc1[26]*_t284 + (0.1e1 / 0.12e2)*_hc0[1]*_t188*_t217);
  const double d4F_dna_dgaa_dta2 = _t221 + _t27*my_piecewise3(_t12, 0, _hc0[0]*(-_hc1[47]*_t286 - 0.14e2 / 0.3e1*_t192*_t219 - _t258*_t276 - 0.10e2 / 0.3e1*_t287*_t29*ta) - _hc0[1]*_hc1[17]*_t286);
  const double d4F_dna_dta3 = _t223 + _t27*my_piecewise3(_t12, 0, _hc0[0]*(-_hc1[38]*_t288 - _hc1[4]*_t10*_t202/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.20e2*_t201 - 0.16e2 / 0.3e1*_t287*_t9) - _hc0[1]*_hc1[3]*_t288);
  const double d4F_dgaa4 = _t27*my_piecewise3(_t12, 0, (0.15e2 / 0.16e2)*_hc0[0]*_hc1[25]*_t10*_t18/(gaa * gaa * gaa) + (0.1e1 / 0.8e1)*_hc0[0]*_hc1[34]*_t162*_t215*_t7 - 0.3e1 / 0.4e1*_t211*_t282 - 0.15e2 / 0.16e2*_t213*_t31/pow(gaa, 0.7e1 / 0.2e1));
  const double d4F_dgaa3_dta = _t27*my_piecewise3(_t12, 0, -0.3e1 / 0.4e1*_hc0[0]*_t184*_t215*_t85 + (0.1e1 / 0.4e1)*_hc0[0]*_t193*_t283 + (0.3e1 / 0.4e1)*_hc1[16]*_t212*_t97);
  const double d4F_dgaa2_dta2 = _t27*my_piecewise3(_t12, 0, _hc0[0]*_hc1[27]*_t200*_t95 - 0.1e1 / 0.2e1*_t204*_t220*_t92);
  const double d4F_dgaa_dta3 = _t27*my_piecewise3(_t12, 0, _hc1[18]*_t253*_t29*_t99);
  const double d4F_dta4 = _t27*my_piecewise3(_t12, 0, _hc1[4]*_t222*_t285);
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
  double _hc1[15];
  lda_x_spin(p, _t9, _hc0[0], _hc1);
  double _hc2[126];
  m11_l_f(p, _t9, _hc0[0], _t10*_t11, 0, _t12*ta, _hc2);
  double _hc3[5];
  z_thr(p, -_t5, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t9, _hc3[0], _hc4);
  double _hc5[126];
  m11_l_f(p, _t9, _hc3[0], _t13*_t14, 0, _t15*tb, _hc5);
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
  const double _t22 = _hc5[70]*_t21;
  const double _t27 = _hc3[1]*_t26;
  const double _t28 = _hc5[35]*_t27 - _t22;
  const double _t29 = -_hc4[5]*_t21;
  const double _t30 = _hc4[1]*_t27 + _t29;
  const double _t31 = my_piecewise3(_t17, 0, _hc4[0]*_t28 + _hc5[0]*_t30);
  const double _t32 = -_hc1[5]*_t21;
  const double _t34 = _hc0[1]*_t33;
  const double _t35 = _hc1[1]*_t34 + _t32;
  const double _t38 = _hc2[1]*_t37;
  const double _t42 = _hc2[70]*_t21;
  const double _t43 = _hc0[1]*_hc2[35]*_t33 - _hc2[15]*_t41 - _t38*ta - _t42;
  const double _t44 = my_piecewise3(_t16, 0, _hc1[0]*_t43 + _hc2[0]*_t35);
  const double _t45 = _t31 + _t44;
  const double _t48 = _hc0[1]*_t47;
  const double _t49 = _hc2[35]*_t48 - _t42;
  const double _t50 = _hc1[1]*_t48 + _t32;
  const double _t51 = my_piecewise3(_t16, 0, _hc1[0]*_t49 + _hc2[0]*_t50);
  const double _t52 = _hc3[1]*_t46;
  const double _t53 = _hc4[1]*_t52 + _t29;
  const double _t56 = _hc5[1]*_t55;
  const double _t57 = _hc5[15]*_t13;
  const double _t60 = _hc3[1]*_hc5[35]*_t46 - _t22 - _t56*tb - _t57*_t59;
  const double _t61 = my_piecewise3(_t17, 0, _hc4[0]*_t60 + _hc5[0]*_t53);
  const double _t62 = _t51 + _t61;
  const double _t63 = _hc1[0]*_t11;
  const double _t65 = _hc2[15]*_t64;
  const double _t66 = (0.1e1 / 0.2e1)*_t65;
  const double _t67 = my_piecewise3(_t16, 0, _t63*_t66);
  const double _t68 = _hc4[0]*_t14;
  const double _t70 = _hc5[15]*_t69;
  const double _t71 = (0.1e1 / 0.2e1)*_t70;
  const double _t72 = my_piecewise3(_t17, 0, _t68*_t71);
  const double _t73 = _hc2[1]*_t12;
  const double _t74 = my_piecewise3(_t16, 0, _hc1[0]*_t73);
  const double _t75 = _hc5[1]*_t15;
  const double _t76 = my_piecewise3(_t17, 0, _hc4[0]*_t75);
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
  const double _t106 = (_t33 * _t33);
  const double _t113 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t114 = (0.40e2 / 0.9e1)*_t113;
  const double _t117 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t118 = (0.28e2 / 0.9e1)*_t117;
  const double _t146 = _t13*_t59;
  const double _t173 = _t82 + _t85;
  const double _t175 = (_t47 * _t47);
  const double _t181 = -_t173;
  const double _t183 = (_t46 * _t46);
  const double _t192 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t193 = (0.28e2 / 0.9e1)*_t192;
  const double _t194 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t195 = (0.40e2 / 0.9e1)*_t194;
  const double _t201 = (0.2e1 / 0.3e1)*_t113;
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
  const double _t81 = _hc5[70]*_t80;
  const double _t88 = _hc3[1]*_t87;
  const double _t90 = _hc3[2]*_t89;
  const double _t91 = _hc5[105]*_t21;
  const double _t92 = _hc5[90]*_t27 - _t91;
  const double _t93 = _hc5[90]*_t21;
  const double _t94 = _hc5[55]*_t27 - _t93;
  const double _t95 = _hc5[35]*_t88 + _hc5[35]*_t90 - _t21*_t92 + _t27*_t94 + _t81;
  const double _t96 = _hc4[5]*_t80;
  const double _t97 = -_hc4[9]*_t21;
  const double _t98 = _hc4[6]*_t27 + _t97;
  const double _t99 = -_hc4[6]*_t21;
  const double _t100 = _hc4[2]*_t27 + _t99;
  const double _t101 = _hc4[1]*_t88 + _hc4[1]*_t90 + _t100*_t27 - _t21*_t98 + _t96;
  const double _t102 = my_piecewise3(_t17, 0, _hc4[0]*_t95 + _hc5[0]*_t101 + _t28*_t77);
  const double _t103 = 0.2e1*_t35;
  const double _t104 = _hc1[5]*_t80;
  const double _t105 = _hc0[1]*_t86;
  const double _t107 = _hc0[2]*_t106;
  const double _t108 = -_hc1[9]*_t21;
  const double _t109 = _hc1[6]*_t34 + _t108;
  const double _t110 = -_hc1[6]*_t21;
  const double _t111 = _hc1[2]*_t34 + _t110;
  const double _t112 = _hc1[1]*_t105 + _hc1[1]*_t107 + _t104 - _t109*_t21 + _t111*_t34;
  const double _t115 = _hc2[1]*_t114;
  const double _t116 = _hc2[15]*_t10;
  const double _t119 = _hc2[70]*_t8;
  const double _t120 = _t119*_t79;
  const double _t121 = _hc2[2]*_t37;
  const double _t122 = _hc2[71]*_t21;
  const double _t123 = _hc0[1]*_hc2[36]*_t33 - _hc2[16]*_t41 - _t121*ta - _t122;
  const double _t124 = _t123*_t37;
  const double _t125 = _hc2[16]*_t37;
  const double _t126 = _hc2[80]*_t21;
  const double _t127 = _hc0[1]*_hc2[45]*_t33 - _hc2[25]*_t41 - _t125*ta - _t126;
  const double _t128 = _hc2[71]*_t37;
  const double _t129 = _hc2[105]*_t21;
  const double _t130 = _hc0[1]*_hc2[90]*_t33 - _hc2[80]*_t41 - _t128*ta - _t129;
  const double _t131 = _hc2[36]*_t37;
  const double _t132 = _hc2[90]*_t21;
  const double _t133 = _hc2[45]*_t41 + _t131*ta + _t132;
  const double _t134 = _hc0[1]*_hc2[55]*_t33 - _t133;
  const double _t135 = _hc2[35]*_t105 + _hc2[35]*_t107 + _t115*ta + _t116*_t118 + _t120 - _t124*ta - _t127*_t41 - _t130*_t21 + _t134*_t34;
  const double _t136 = my_piecewise3(_t16, 0, _hc1[0]*_t135 + _hc2[0]*_t112 + _t103*_t43);
  const double _t137 = _t102 + _t136;
  const double _t138 = _hc4[2]*_t52 + _t99;
  const double _t139 = _hc3[2]*_t26;
  const double _t140 = _hc4[1]*_t139;
  const double _t141 = _hc3[1]*_t85;
  const double _t142 = _hc4[6]*_t52 + _t97;
  const double _t143 = -_t142*_t21 + _t96;
  const double _t144 = -_hc4[1]*_t141 + _t138*_t27 + _t140*_t46 + _t143;
  const double _t145 = _hc5[36]*_t55;
  const double _t147 = _hc3[1]*_hc5[55]*_t46 - _hc5[45]*_t146 - _t145*tb - _t93;
  const double _t148 = _hc5[35]*_t46;
  const double _t149 = _hc5[71]*_t55;
  const double _t150 = _hc3[1]*_hc5[90]*_t46 - _hc5[80]*_t146 - _t149*tb - _t91;
  const double _t151 = -_t150*_t21 + _t81;
  const double _t152 = -_hc5[35]*_t141 + _t139*_t148 + _t147*_t27 + _t151;
  const double _t153 = my_piecewise3(_t17, 0, _hc4[0]*_t152 + _hc5[0]*_t144 + _t28*_t53 + _t30*_t60);
  const double _t154 = _hc1[2]*_t48 + _t110;
  const double _t155 = _hc0[2]*_t33;
  const double _t156 = _t155*_t47;
  const double _t157 = _hc0[1]*_t85;
  const double _t158 = _hc1[6]*_t48 + _t108;
  const double _t159 = _t104 - _t158*_t21;
  const double _t160 = _hc1[1]*_t156 + _hc1[1]*_t157 + _t154*_t34 + _t159;
  const double _t161 = -_t132;
  const double _t162 = _hc2[55]*_t48 + _t161;
  const double _t163 = _hc2[36]*_t48;
  const double _t164 = -_t122 + _t163;
  const double _t165 = _t164*_t37;
  const double _t166 = _hc2[45]*_t48;
  const double _t167 = -_t126 + _t166;
  const double _t168 = _hc2[90]*_t48 - _t129;
  const double _t169 = _t120 - _t168*_t21;
  const double _t170 = _hc2[35]*_t156 + _hc2[35]*_t157 + _t162*_t34 - _t165*ta - _t167*_t41 + _t169;
  const double _t171 = my_piecewise3(_t16, 0, _hc1[0]*_t170 + _hc2[0]*_t160 + _t35*_t49 + _t43*_t50);
  const double _t172 = 0.2e1*_t50;
  const double _t174 = _hc0[1]*_t173;
  const double _t176 = _hc0[2]*_t175;
  const double _t177 = _hc2[35]*_t174 + _hc2[35]*_t176 + _t162*_t48 + _t169;
  const double _t178 = _hc1[1]*_t174 + _hc1[1]*_t176 + _t154*_t48 + _t159;
  const double _t179 = my_piecewise3(_t16, 0, _hc1[0]*_t177 + _hc2[0]*_t178 + _t172*_t49);
  const double _t180 = 0.2e1*_t53;
  const double _t182 = _hc3[1]*_t181;
  const double _t184 = _hc3[2]*_t183;
  const double _t185 = _hc4[1]*_t182 + _hc4[1]*_t184 + _t138*_t52 + _t143;
  const double _t186 = _hc5[2]*_t55;
  const double _t187 = _hc5[71]*_t21;
  const double _t188 = _hc3[1]*_hc5[36]*_t46 - _hc5[16]*_t146 - _t186*tb - _t187;
  const double _t189 = _t188*_t55;
  const double _t190 = _hc5[16]*_t55;
  const double _t191 = _hc3[1]*_hc5[45]*_t46 - _hc5[25]*_t146 - _hc5[80]*_t21 - _t190*tb;
  const double _t196 = _hc5[1]*_t195;
  const double _t197 = _hc5[35]*_t182 + _hc5[35]*_t184 - _t146*_t191 + _t147*_t52 + _t151 - _t189*tb + _t193*_t57 + _t196*tb;
  const double _t198 = my_piecewise3(_t17, 0, _hc4[0]*_t197 + _hc5[0]*_t185 + _t180*_t60);
  const double _t199 = _t179 + _t198;
  const double _t200 = _t11*_t66;
  const double _t203 = _hc2[16]*_t64;
  const double _t204 = _t203*ta;
  const double _t209 = _hc2[80]*_t208;
  const double _t210 = _t207*_t209;
  const double _t211 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[45]*_t11*_t33*_t64 - _hc2[25]*_t201 - _t202*_t65 - _t204*_t206 - _t210;
  const double _t212 = my_piecewise3(_t16, 0, _hc1[0]*_t211 + _t200*_t35);
  const double _t213 = _t14*_t71;
  const double _t216 = _hc5[80]*_t215;
  const double _t217 = _hc5[45]*_t214;
  const double _t218 = (0.1e1 / 0.2e1)*_t27;
  const double _t219 = -_t216 + _t217*_t218;
  const double _t220 = my_piecewise3(_t17, 0, _hc4[0]*_t219 + _t213*_t30);
  const double _t222 = _t166*_t221 - _t210;
  const double _t223 = my_piecewise3(_t16, 0, _hc1[0]*_t222 + _t200*_t50);
  const double _t226 = _hc5[16]*_t69;
  const double _t227 = _t226*tb;
  const double _t230 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[45]*_t14*_t46*_t69 - _hc5[25]*_t224 - _t216 - _t225*_t70 - _t227*_t229;
  const double _t231 = my_piecewise3(_t17, 0, _hc4[0]*_t230 + _t213*_t53);
  const double _t235 = _hc2[16]*_t10;
  const double _t237 = _t12*_t122;
  const double _t238 = _hc0[1]*_hc2[36]*_t12*_t33 - _hc2[2]*_t234 - _t235*_t236 - _t237 - _t38;
  const double _t239 = my_piecewise3(_t16, 0, _hc1[0]*_t238 + _t35*_t73);
  const double _t240 = _t15*_t187;
  const double _t241 = _t15*_t27;
  const double _t242 = _hc5[36]*_t241 - _t240;
  const double _t243 = my_piecewise3(_t17, 0, _hc4[0]*_t242 + _t30*_t75);
  const double _t244 = _t12*_t163 - _t237;
  const double _t245 = my_piecewise3(_t16, 0, _hc1[0]*_t244 + _t50*_t73);
  const double _t249 = _hc5[16]*_t13;
  const double _t251 = _hc3[1]*_hc5[36]*_t15*_t46 - _hc5[2]*_t248 - _t240 - _t249*_t250 - _t56;
  const double _t252 = my_piecewise3(_t17, 0, _hc4[0]*_t251 + _t53*_t75);
  const double _t254 = _hc2[15]*_t253;
  const double _t255 = (0.1e1 / 0.4e1)*_t254;
  const double _t257 = my_piecewise3(_t16, 0, (0.1e1 / 0.4e1)*_hc1[0]*_hc2[25]*_t256*_t36 - _t255*_t63);
  const double _t259 = _hc5[15]*_t258;
  const double _t260 = (0.1e1 / 0.4e1)*_t259;
  const double _t262 = my_piecewise3(_t17, 0, (0.1e1 / 0.4e1)*_hc4[0]*_hc5[25]*_t261*_t54 - _t260*_t68);
  const double _t264 = _hc1[0]*_t263;
  const double _t265 = (0.1e1 / 0.2e1)*_t203;
  const double _t266 = my_piecewise3(_t16, 0, _t264*_t265);
  const double _t268 = _hc4[0]*_t267;
  const double _t269 = (0.1e1 / 0.2e1)*_t226;
  const double _t270 = my_piecewise3(_t17, 0, _t268*_t269);
  const double _t271 = _hc2[2]*_t117;
  const double _t272 = my_piecewise3(_t16, 0, _hc1[0]*_t271);
  const double _t273 = _hc5[2]*_t192;
  const double _t274 = my_piecewise3(_t17, 0, _hc4[0]*_t273);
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
  const double _t295 = _t78*_t8;
  const double _t296 = (0.4e1 / 0.9e1)*_t295;
  const double _t326 = -_t285;
  const double _t328 = (_t33 * _t33 * _t33);
  const double _t331 = -_t2*_t24;
  const double _t332 = _t331 + _t4;
  const double _t349 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t350 = (0.440e3 / 0.27e2)*_t349;
  const double _t352 = (0.280e3 / 0.27e2)*_t232;
  const double _t355 = (0.80e2 / 0.9e1)*_t113;
  const double _t358 = (0.56e2 / 0.9e1)*_t117;
  const double _t381 = _t10*_t118;
  const double _t421 = _t284 - 0.2e1*_t83;
  const double _t448 = -_t421;
  const double _t450 = _t23 + _t331;
  const double _t451 = _t106*_t450;
  const double _t513 = _t175*_t332;
  const double _t551 = _t13*_t193;
  const double _t570 = _t281 + _t284;
  const double _t571 = -_t570;
  const double _t573 = (_t47 * _t47 * _t47);
  const double _t577 = _t289 + _t291;
  const double _t584 = (_t46 * _t46 * _t46);
  const double _t586 = -_t577;
  const double _t588 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t589 = (0.440e3 / 0.27e2)*_t588;
  const double _t591 = (0.280e3 / 0.27e2)*_t246;
  const double _t613 = (0.56e2 / 0.9e1)*_t192;
  const double _t614 = (0.80e2 / 0.9e1)*_t194;
  const double _t619 = (0.14e2 / 0.9e1)*_t349;
  const double _t620 = (0.14e2 / 0.9e1)*_t117;
  const double _t621 = pow(na, -0.5e1);
  const double _t622 = _t621*_t64;
  const double _t624 = (0.20e2 / 0.9e1)*ta;
  const double _t625 = (0.1e1 / 0.9e1)*_t295;
  const double _t627 = _t202*_t64;
  const double _t629 = _t206*ta;
  const double _t630 = _t207*_t208;
  const double _t634 = _t629*_t64;
  const double _t645 = _t214*_t625;
  const double _t667 = _t225*_t69;
  const double _t668 = _t229*tb;
  const double _t673 = _t668*_t69;
  const double _t680 = (0.14e2 / 0.9e1)*_t588;
  const double _t685 = (0.14e2 / 0.9e1)*_t192;
  const double _t686 = pow(nb, -0.5e1);
  const double _t687 = _t686*_t69;
  const double _t689 = (0.20e2 / 0.9e1)*tb;
  const double _t690 = (0.1e1 / 0.2e1)*_t214;
  const double _t693 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t695 = (0.40e2 / 0.9e1)*ta;
  const double _t696 = (0.28e2 / 0.9e1)*_t621;
  const double _t698 = _t10*_t236;
  const double _t701 = _t37*ta;
  const double _t728 = _t13*_t250;
  const double _t737 = _t55*tb;
  const double _t739 = (0.28e2 / 0.9e1)*_t686;
  const double _t740 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t742 = (0.40e2 / 0.9e1)*tb;
  const double _t747 = _t113*_t256;
  const double _t751 = (0.5e1 / 0.12e2)*ta;
  const double _t752 = (0.1e1 / 0.4e1)*_t253;
  const double _t753 = _t256*_t36;
  const double _t754 = (0.1e1 / 0.24e2)*_t20;
  const double _t760 = (0.1e1 / 0.4e1)*_t258;
  const double _t761 = _t14*_t760;
  const double _t763 = _t261*_t54;
  const double _t767 = _t11*_t752;
  const double _t770 = _t194*_t261;
  const double _t774 = (0.5e1 / 0.12e2)*tb;
  const double _t778 = (0.2e1 / 0.3e1)*_t693;
  const double _t779 = (0.3e1 / 0.2e1)*_t205;
  const double _t780 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t781 = _t780*ta;
  const double _t782 = (0.5e1 / 0.6e1)*_t781;
  const double _t784 = _t207*_t64;
  const double _t790 = _t207*_t69;
  const double _t795 = (0.1e1 / 0.2e1)*_t64;
  const double _t796 = _t263*_t795;
  const double _t799 = (0.2e1 / 0.3e1)*_t740;
  const double _t800 = (0.3e1 / 0.2e1)*_t228;
  const double _t801 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t802 = _t801*tb;
  const double _t803 = (0.5e1 / 0.6e1)*_t802;
  const double _t806 = (0.10e2 / 0.3e1)*_t232;
  const double _t807 = pow(na, -0.6e1);
  const double _t810 = (0.4e1 / 0.3e1)*_t780;
  const double _t820 = (0.10e2 / 0.3e1)*_t246;
  const double _t821 = pow(nb, -0.6e1);
  const double _t824 = (0.4e1 / 0.3e1)*_t801;
  const double _t827 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t830 = (0.1e1 / (gaa * gaa));
  const double _t833 = _t205*_t253;
  const double _t834 = (0.1e1 / 0.8e1)*_t833;
  const double _t836 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t839 = (0.1e1 / (gbb * gbb));
  const double _t842 = _t228*_t258;
  const double _t843 = (0.1e1 / 0.8e1)*_t842;
  const double _t275 = 0.3e1*_t30;
  const double _t276 = 0.3e1*_t28;
  const double _t280 = -_hc5[70]*_t279;
  const double _t286 = _hc3[1]*_t285;
  const double _t288 = _hc3[3]*_t287;
  const double _t294 = _hc5[35]*_t139;
  const double _t297 = 0.2e1*_t94;
  const double _t298 = _hc5[105]*_t80;
  const double _t299 = _hc5[120]*_t21;
  const double _t300 = _hc5[115]*_t27 - _t299;
  const double _t301 = _hc5[115]*_t21;
  const double _t302 = _hc5[100]*_t27 - _t301;
  const double _t303 = _hc5[90]*_t88 + _hc5[90]*_t90 - _t21*_t300 + _t27*_t302 + _t298;
  const double _t304 = _hc5[90]*_t80;
  const double _t305 = _hc5[100]*_t21;
  const double _t306 = _hc5[65]*_t27 - _t305;
  const double _t307 = _hc5[55]*_t88 + _hc5[55]*_t90 - _t21*_t302 + _t27*_t306 + _t304;
  const double _t308 = _hc5[35]*_t286 + _hc5[35]*_t288 - _t21*_t303 + _t27*_t307 + _t280 + _t293*_t294 + _t294*_t87 + _t296*_t92 + _t297*_t88 + _t297*_t90;
  const double _t309 = -_hc4[5]*_t279;
  const double _t310 = 0.2e1*_t100;
  const double _t311 = _hc4[9]*_t80;
  const double _t312 = -_hc4[12]*_t21;
  const double _t313 = _hc4[10]*_t27 + _t312;
  const double _t314 = -_hc4[10]*_t21;
  const double _t315 = _hc4[7]*_t27 + _t314;
  const double _t316 = _hc4[6]*_t88 + _hc4[6]*_t90 - _t21*_t313 + _t27*_t315 + _t311;
  const double _t317 = _hc4[6]*_t80;
  const double _t318 = -_hc4[7]*_t21;
  const double _t319 = _hc4[3]*_t27 + _t318;
  const double _t320 = _hc4[2]*_t88 + _hc4[2]*_t90 - _t21*_t315 + _t27*_t319 + _t317;
  const double _t321 = _hc4[1]*_t286 + _hc4[1]*_t288 + _t140*_t293 + _t140*_t87 - _t21*_t316 + _t27*_t320 + _t296*_t98 + _t309 + _t310*_t88 + _t310*_t90;
  const double _t322 = my_piecewise3(_t17, 0, _hc4[0]*_t308 + _hc5[0]*_t321 + _t101*_t276 + _t275*_t95);
  const double _t323 = 0.3e1*_t43;
  const double _t324 = 0.3e1*_t35;
  const double _t325 = -_hc1[5]*_t279;
  const double _t327 = _hc0[1]*_t326;
  const double _t329 = _hc0[3]*_t328;
  const double _t330 = _hc1[1]*_t155;
  const double _t333 = _hc0[1]*_t332;
  const double _t334 = _hc1[2]*_t333 + _t110;
  const double _t335 = 0.2e1*_t107;
  const double _t336 = 0.2e1*_t105;
  const double _t337 = _hc1[9]*_t80;
  const double _t338 = -_hc1[12]*_t21;
  const double _t339 = _hc1[10]*_t34 + _t338;
  const double _t340 = -_hc1[10]*_t21;
  const double _t341 = _hc1[7]*_t34 + _t340;
  const double _t342 = _hc1[6]*_t105 + _hc1[6]*_t107 - _t21*_t339 + _t337 + _t34*_t341;
  const double _t343 = -_hc1[7]*_t21;
  const double _t344 = _hc1[3]*_t34 + _t343;
  const double _t345 = _hc1[6]*_t80;
  const double _t346 = _hc1[2]*_t107 + _t345;
  const double _t347 = _hc1[2]*_t105 - _t21*_t341 + _t34*_t344 + _t346;
  const double _t348 = _hc1[1]*_t327 + _hc1[1]*_t329 + _t109*_t296 + _t111*_t336 - _t21*_t342 + _t292*_t330 + _t325 + _t330*_t86 + _t334*_t335 + _t34*_t347;
  const double _t351 = _hc2[1]*_t350;
  const double _t353 = -_t119*_t278;
  const double _t354 = _hc2[35]*_t155;
  const double _t356 = _t123*_t355;
  const double _t357 = _t10*_t127;
  const double _t359 = _hc0[1]*_hc2[55]*_t332 - _t133;
  const double _t360 = _hc2[2]*_t114;
  const double _t361 = _hc2[71]*_t80;
  const double _t362 = _hc2[36]*_t105;
  const double _t363 = _hc2[36]*_t107;
  const double _t364 = _hc2[3]*_t37;
  const double _t365 = _hc2[72]*_t21;
  const double _t366 = _hc0[1]*_hc2[37]*_t33 - _hc2[17]*_t41 - _t364*ta - _t365;
  const double _t367 = _t366*_t37;
  const double _t368 = _hc2[17]*_t37;
  const double _t369 = _hc2[81]*_t21;
  const double _t370 = _hc0[1]*_hc2[46]*_t33 - _hc2[26]*_t41 - _t368*ta - _t369;
  const double _t371 = _hc2[72]*_t37;
  const double _t372 = _hc2[106]*_t21;
  const double _t373 = _hc0[1]*_hc2[91]*_t33 - _hc2[81]*_t41 - _t371*ta - _t372;
  const double _t374 = _hc2[37]*_t37;
  const double _t375 = _hc2[91]*_t21;
  const double _t376 = _hc2[46]*_t41 + _t374*ta + _t375;
  const double _t377 = _hc0[1]*_hc2[56]*_t33 - _t376;
  const double _t378 = _t118*_t235 - _t21*_t373 + _t34*_t377 + _t360*ta + _t361 + _t362 + _t363 - _t367*ta - _t370*_t41;
  const double _t379 = _t37*_t378;
  const double _t380 = _hc2[16]*_t114;
  const double _t382 = _hc2[80]*_t80;
  const double _t383 = _hc2[45]*_t105;
  const double _t384 = _hc2[45]*_t107;
  const double _t385 = _t37*_t370;
  const double _t386 = _hc2[26]*_t37;
  const double _t387 = _hc2[86]*_t21;
  const double _t388 = _hc0[1]*_hc2[51]*_t33 - _hc2[31]*_t41 - _t386*ta - _t387;
  const double _t389 = _hc2[81]*_t37;
  const double _t390 = _hc2[111]*_t21;
  const double _t391 = _hc0[1]*_hc2[96]*_t33 - _hc2[86]*_t41 - _t389*ta - _t390;
  const double _t392 = _hc2[46]*_t37;
  const double _t393 = _hc2[96]*_t21;
  const double _t394 = _hc2[51]*_t41 + _t392*ta + _t393;
  const double _t395 = _hc0[1]*_hc2[61]*_t33 - _t394;
  const double _t396 = _hc2[25]*_t381 - _t21*_t391 + _t34*_t395 + _t380*ta + _t382 + _t383 + _t384 - _t385*ta - _t388*_t41;
  const double _t397 = _hc2[71]*_t114;
  const double _t398 = _hc2[105]*_t80;
  const double _t399 = _t37*_t373;
  const double _t400 = _hc2[106]*_t37;
  const double _t401 = _hc2[120]*_t21;
  const double _t402 = _hc0[1]*_hc2[115]*_t33 - _hc2[111]*_t41 - _t400*ta - _t401;
  const double _t403 = _hc2[91]*_t37;
  const double _t404 = _hc2[115]*_t21;
  const double _t405 = _hc2[96]*_t41 + _t403*ta + _t404;
  const double _t406 = _hc0[1]*_hc2[100]*_t33 - _t405;
  const double _t407 = _hc2[80]*_t381 + _hc2[90]*_t105 + _hc2[90]*_t107 - _t21*_t402 + _t34*_t406 - _t391*_t41 + _t397*ta + _t398 - _t399*ta;
  const double _t408 = _hc2[56]*_t37;
  const double _t409 = _hc2[100]*_t21;
  const double _t410 = _hc2[61]*_t41 + _t408*ta + _t409;
  const double _t411 = _hc0[1]*_hc2[65]*_t33 - _t410;
  const double _t412 = _t37*_t377;
  const double _t413 = _hc2[90]*_t80;
  const double _t414 = _hc2[36]*_t114;
  const double _t415 = _hc2[45]*_t381 + _hc2[55]*_t107 + _t413 + _t414*ta;
  const double _t416 = _hc2[55]*_t105 - _t21*_t406 + _t34*_t411 - _t395*_t41 - _t412*ta + _t415;
  const double _t417 = _hc2[35]*_t327 + _hc2[35]*_t329 - _t116*_t352 + _t130*_t296 + _t134*_t336 - _t21*_t407 + _t292*_t354 + _t335*_t359 + _t34*_t416 - _t351*ta + _t353 + _t354*_t86 + _t356*ta + _t357*_t358 - _t379*ta - _t396*_t41;
  const double _t418 = my_piecewise3(_t16, 0, _hc1[0]*_t417 + _hc2[0]*_t348 + _t112*_t323 + _t135*_t324);
  const double _t419 = _t322 + _t418;
  const double _t420 = 0.2e1*_t144;
  const double _t422 = _hc3[1]*_t421;
  const double _t423 = _hc3[2]*_t87;
  const double _t424 = _hc4[1]*_t46;
  const double _t425 = _hc3[3]*_t89;
  const double _t426 = _t139*_t46;
  const double _t427 = _hc4[7]*_t52 + _t314;
  const double _t428 = _hc4[10]*_t52 + _t312;
  const double _t429 = -_t21*_t428 + _t311;
  const double _t430 = -_hc4[6]*_t141 + _hc4[6]*_t426 + _t27*_t427 + _t429;
  const double _t431 = _hc4[3]*_t52 + _t318;
  const double _t432 = -_t21*_t427 + _t317;
  const double _t433 = -_hc4[2]*_t141 + _hc4[2]*_t426 + _t27*_t431 + _t432;
  const double _t434 = _hc4[1]*_t422 - _t100*_t141 + _t100*_t426 + _t138*_t88 + _t138*_t90 - _t140*_t291 + _t142*_t80 - _t21*_t430 + _t27*_t433 + _t309 + _t423*_t424 + _t424*_t425 + _t80*_t98;
  const double _t435 = _hc5[91]*_t55;
  const double _t436 = _hc3[1]*_hc5[100]*_t46 - _hc5[96]*_t146 - _t301 - _t435*tb;
  const double _t437 = _hc5[106]*_t55;
  const double _t438 = _hc3[1]*_hc5[115]*_t46 - _hc5[111]*_t146 - _t299 - _t437*tb;
  const double _t439 = -_t21*_t438 + _t298;
  const double _t440 = -_hc5[90]*_t141 + _hc5[90]*_t426 + _t27*_t436 + _t439;
  const double _t441 = _hc5[56]*_t55;
  const double _t442 = _hc3[1]*_hc5[65]*_t46 - _hc5[61]*_t146 - _t305 - _t441*tb;
  const double _t443 = -_t21*_t436 + _t304;
  const double _t444 = -_hc5[55]*_t141 + _hc5[55]*_t426 + _t27*_t442 + _t443;
  const double _t445 = _hc5[35]*_t422 - _t141*_t94 + _t147*_t88 + _t147*_t90 + _t148*_t423 + _t148*_t425 + _t150*_t80 - _t21*_t440 + _t27*_t444 + _t280 - _t291*_t294 + _t426*_t94 + _t80*_t92;
  const double _t446 = my_piecewise3(_t17, 0, _hc4[0]*_t445 + _hc5[0]*_t434 + _t101*_t60 + _t152*_t77 + _t28*_t420 + _t53*_t95);
  const double _t447 = 0.2e1*_t160;
  const double _t449 = _hc0[1]*_t448;
  const double _t452 = _hc0[3]*_hc1[1];
  const double _t453 = _hc0[2]*_t47;
  const double _t454 = _t453*_t86;
  const double _t455 = _hc0[1]*_t450;
  const double _t456 = _hc1[2]*_t455 + _t110;
  const double _t457 = _hc1[7]*_t48 + _t340;
  const double _t458 = _hc1[10]*_t48 + _t338;
  const double _t459 = -_t21*_t458 + _t337;
  const double _t460 = _hc1[6]*_t156 + _hc1[6]*_t157 + _t34*_t457 + _t459;
  const double _t461 = _hc1[3]*_t48 + _t343;
  const double _t462 = _hc1[2]*_t157;
  const double _t463 = -_t21*_t457 + _t345;
  const double _t464 = _hc1[2]*_t156 + _t34*_t461 + _t462 + _t463;
  const double _t465 = _hc1[1]*_t449 + _hc1[1]*_t454 + _t105*_t154 + _t107*_t456 + _t109*_t80 + _t111*_t156 + _t111*_t157 + _t158*_t80 - _t21*_t460 + _t291*_t330 + _t325 + _t34*_t464 + _t451*_t452;
  const double _t466 = _hc0[3]*_hc2[35];
  const double _t467 = _t114*_t164;
  const double _t468 = _hc2[55]*_t455 + _t161;
  const double _t469 = -_t375;
  const double _t470 = _hc2[56]*_t48;
  const double _t471 = _t469 + _t470;
  const double _t472 = _hc2[37]*_t48;
  const double _t473 = -_t365 + _t472;
  const double _t474 = _t37*_t473;
  const double _t475 = _hc2[46]*_t48;
  const double _t476 = -_t369 + _t475;
  const double _t477 = _hc2[36]*_t156;
  const double _t478 = _hc2[36]*_t157;
  const double _t479 = _hc2[91]*_t48;
  const double _t480 = -_t372 + _t479;
  const double _t481 = -_t21*_t480 + _t361;
  const double _t482 = _t34*_t471 - _t41*_t476 - _t474*ta + _t477 + _t478 + _t481;
  const double _t483 = _t37*_t482;
  const double _t484 = -_t393;
  const double _t485 = _hc2[61]*_t48;
  const double _t486 = _t484 + _t485;
  const double _t487 = _t37*_t476;
  const double _t488 = _hc2[51]*_t48;
  const double _t489 = -_t387 + _t488;
  const double _t490 = _hc2[45]*_t156;
  const double _t491 = _hc2[96]*_t48;
  const double _t492 = -_t390 + _t491;
  const double _t493 = -_t21*_t492 + _t382;
  const double _t494 = _hc2[45]*_t157 + _t34*_t486 - _t41*_t489 - _t487*ta + _t490 + _t493;
  const double _t495 = -_t404;
  const double _t496 = _hc2[100]*_t48 + _t495;
  const double _t497 = _t37*_t480;
  const double _t498 = _hc2[115]*_t48 - _t401;
  const double _t499 = -_t21*_t498 + _t398;
  const double _t500 = _hc2[90]*_t156 + _hc2[90]*_t157 + _t34*_t496 - _t41*_t492 - _t497*ta + _t499;
  const double _t501 = -_t21*_t496;
  const double _t502 = -_t409;
  const double _t503 = _hc2[65]*_t48 + _t502;
  const double _t504 = _t37*_t471;
  const double _t505 = _hc2[55]*_t157 + _t413;
  const double _t506 = _hc2[55]*_t156 + _t34*_t503 - _t41*_t486 + _t501 - _t504*ta + _t505;
  const double _t507 = _hc2[35]*_t449 + _hc2[35]*_t454 + _t105*_t162 + _t107*_t468 + _t130*_t80 + _t134*_t156 + _t134*_t157 + _t167*_t381 + _t168*_t80 - _t21*_t500 + _t291*_t354 + _t34*_t506 + _t353 - _t41*_t494 + _t451*_t466 + _t467*ta - _t483*ta;
  const double _t508 = my_piecewise3(_t16, 0, _hc1[0]*_t507 + _hc2[0]*_t465 + _t103*_t170 + _t112*_t49 + _t135*_t50 + _t43*_t447);
  const double _t509 = 0.2e1*_t153 + 0.2e1*_t171;
  const double _t510 = _hc1[2]*_t176;
  const double _t511 = _hc1[2]*_t174 + _t461*_t48 + _t463 + _t510;
  const double _t512 = _hc0[1]*_t84;
  const double _t514 = _hc0[1]*_t284;
  const double _t515 = 0.2e1*_t156;
  const double _t516 = _hc0[1]*_t291;
  const double _t517 = _hc1[1]*_t453;
  const double _t518 = _hc1[6]*_t174 + _hc1[6]*_t176 + _t457*_t48 + _t459;
  const double _t519 = _t158*_t296 - _t21*_t518 + _t325;
  const double _t520 = -_hc1[1]*_t512 - _hc1[1]*_t514 + _t154*_t515 + _t154*_t516 + _t173*_t330 + _t291*_t517 + _t34*_t511 + _t452*_t513 + _t519;
  const double _t521 = _hc2[55]*_t176 + _t413;
  const double _t522 = _hc2[55]*_t174 + _t48*_t503 + _t501 + _t521;
  const double _t523 = _hc2[36]*_t174;
  const double _t524 = _hc2[36]*_t176;
  const double _t525 = _t471*_t48 + _t481 + _t523 + _t524;
  const double _t526 = _t37*_t525;
  const double _t527 = _hc2[45]*_t174;
  const double _t528 = _hc2[45]*_t176;
  const double _t529 = _t48*_t486 + _t493 + _t527 + _t528;
  const double _t530 = _hc2[35]*_t453;
  const double _t531 = _hc2[90]*_t174 + _hc2[90]*_t176 + _t48*_t496 + _t499;
  const double _t532 = _t168*_t296 - _t21*_t531 + _t353;
  const double _t533 = -_hc2[35]*_t512 - _hc2[35]*_t514 + _t162*_t515 + _t162*_t516 + _t173*_t354 + _t291*_t530 + _t34*_t522 - _t41*_t529 + _t466*_t513 - _t526*ta + _t532;
  const double _t534 = my_piecewise3(_t16, 0, _hc1[0]*_t533 + _hc2[0]*_t520 + _t170*_t172 + _t177*_t35 + _t178*_t43 + _t447*_t49);
  const double _t535 = _hc4[2]*_t182 + _hc4[2]*_t184 + _t431*_t52 + _t432;
  const double _t536 = _hc3[1]*_t84;
  const double _t537 = _hc3[3]*_t26;
  const double _t538 = _t183*_t537;
  const double _t539 = _hc3[1]*_t291;
  const double _t540 = 0.2e1*_t138;
  const double _t541 = _hc3[1]*_t284;
  const double _t542 = _hc3[2]*_t424;
  const double _t543 = _hc4[6]*_t182 + _hc4[6]*_t184 + _t427*_t52 + _t429;
  const double _t544 = _t142*_t296 - _t21*_t543 + _t309;
  const double _t545 = _hc4[1]*_t536 + _hc4[1]*_t538 + _hc4[1]*_t541 - _t138*_t539 + _t140*_t181 + _t27*_t535 - _t291*_t542 + _t426*_t540 + _t544;
  const double _t546 = _hc5[37]*_t55;
  const double _t547 = _hc3[1]*_hc5[56]*_t46 - _hc5[46]*_t146 - _hc5[91]*_t21 - _t546*tb;
  const double _t548 = _t547*_t55;
  const double _t549 = _hc5[46]*_t55;
  const double _t550 = _hc3[1]*_hc5[61]*_t46 - _hc5[51]*_t146 - _hc5[96]*_t21 - _t549*tb;
  const double _t552 = _hc5[36]*_t195;
  const double _t553 = _hc5[45]*_t551 + _hc5[55]*_t182 + _hc5[55]*_t184 - _t146*_t550 + _t442*_t52 + _t443 - _t548*tb + _t552*tb;
  const double _t554 = _hc5[35]*_t183;
  const double _t555 = 0.2e1*_t147;
  const double _t556 = _hc3[2]*_t148;
  const double _t557 = _hc5[72]*_t55;
  const double _t558 = _hc5[106]*_t21;
  const double _t559 = _hc3[1]*_hc5[91]*_t46 - _hc5[81]*_t146 - _t557*tb - _t558;
  const double _t560 = _t55*_t559;
  const double _t561 = _hc5[81]*_t55;
  const double _t562 = _hc3[1]*_hc5[96]*_t46 - _hc5[111]*_t21 - _hc5[86]*_t146 - _t561*tb;
  const double _t563 = _hc5[71]*_t195;
  const double _t564 = _hc5[80]*_t551 + _hc5[90]*_t182 + _hc5[90]*_t184 - _t146*_t562 + _t436*_t52 + _t439 - _t560*tb + _t563*tb;
  const double _t565 = _t150*_t296 - _t21*_t564 + _t280;
  const double _t566 = _hc5[35]*_t536 + _hc5[35]*_t541 - _t147*_t539 + _t181*_t294 + _t27*_t553 - _t291*_t556 + _t426*_t555 + _t537*_t554 + _t565;
  const double _t567 = my_piecewise3(_t17, 0, _hc4[0]*_t566 + _hc5[0]*_t545 + _t152*_t180 + _t185*_t28 + _t197*_t30 + _t420*_t60);
  const double _t568 = 0.3e1*_t50;
  const double _t569 = 0.3e1*_t49;
  const double _t572 = _hc0[1]*_t571;
  const double _t574 = _hc0[3]*_t573;
  const double _t575 = 0.2e1*_t174;
  const double _t576 = 0.2e1*_t176;
  const double _t578 = _hc2[35]*_t572 + _hc2[35]*_t574 + _t162*_t575 + _t173*_t530 + _t468*_t576 + _t48*_t522 + _t530*_t577 + _t532;
  const double _t579 = _hc1[1]*_t572 + _hc1[1]*_t574 + _t154*_t575 + _t173*_t517 + _t456*_t576 + _t48*_t511 + _t517*_t577 + _t519;
  const double _t580 = my_piecewise3(_t16, 0, _hc1[0]*_t578 + _hc2[0]*_t579 + _t177*_t568 + _t178*_t569);
  const double _t581 = 0.3e1*_t60;
  const double _t582 = 0.3e1*_t53;
  const double _t583 = _hc3[1]*_t570;
  const double _t585 = _hc3[3]*_t584;
  const double _t587 = _hc4[1]*_t583 + _hc4[1]*_t585 + _t181*_t542 + _t182*_t540 + _t184*_t540 + _t52*_t535 + _t542*_t586 + _t544;
  const double _t590 = _hc5[1]*_t589;
  const double _t592 = _hc5[2]*_t195;
  const double _t593 = _hc5[71]*_t80;
  const double _t594 = _hc5[36]*_t184;
  const double _t595 = _hc5[36]*_t182;
  const double _t596 = _hc5[3]*_t55;
  const double _t597 = _hc5[72]*_t21;
  const double _t598 = _hc3[1]*_hc5[37]*_t46 - _hc5[17]*_t146 - _t596*tb - _t597;
  const double _t599 = _t55*_t598;
  const double _t600 = _hc5[17]*_t55;
  const double _t601 = _hc5[81]*_t21;
  const double _t602 = _hc3[1]*_hc5[46]*_t46 - _hc5[26]*_t146 - _t600*tb - _t601;
  const double _t603 = -_t146*_t602 + _t193*_t249 - _t21*_t559 + _t52*_t547 + _t592*tb + _t593 + _t594 + _t595 - _t599*tb;
  const double _t604 = _t55*_t603;
  const double _t605 = _hc5[16]*_t195;
  const double _t606 = _hc5[45]*_t184;
  const double _t607 = _hc5[45]*_t182;
  const double _t608 = _t55*_t602;
  const double _t609 = _hc5[26]*_t55;
  const double _t610 = _hc3[1]*_hc5[51]*_t46 - _hc5[31]*_t146 - _hc5[86]*_t21 - _t609*tb;
  const double _t611 = _hc5[25]*_t551 + _hc5[80]*_t80 - _t146*_t610 - _t21*_t562 + _t52*_t550 + _t605*tb + _t606 + _t607 - _t608*tb;
  const double _t612 = _t13*_t191;
  const double _t615 = _t188*_t614;
  const double _t616 = _hc5[35]*_t583 + _hc5[35]*_t585 - _t146*_t611 + _t181*_t556 + _t182*_t555 + _t184*_t555 + _t52*_t553 + _t556*_t586 + _t565 - _t57*_t591 - _t590*tb - _t604*tb + _t612*_t613 + _t615*tb;
  const double _t617 = my_piecewise3(_t17, 0, _hc4[0]*_t616 + _hc5[0]*_t587 + _t185*_t581 + _t197*_t582);
  const double _t618 = _t580 + _t617;
  const double _t623 = _hc2[16]*_t622;
  const double _t626 = _t209*_t625;
  const double _t628 = _hc2[17]*_t64;
  const double _t631 = _hc2[81]*_t630;
  const double _t632 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[46]*_t11*_t33*_t64 - _hc2[16]*_t627 - _hc2[26]*_t201 - _t628*_t629 - _t631;
  const double _t633 = _t37*_t632;
  const double _t635 = _hc2[86]*_t630;
  const double _t636 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[51]*_t11*_t33*_t64 - _hc2[25]*_t627 - _hc2[26]*_t634 - _hc2[31]*_t201 - _t635;
  const double _t637 = _hc2[111]*_t630;
  const double _t638 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[96]*_t11*_t33*_t64 - _hc2[80]*_t627 - _hc2[81]*_t634 - _hc2[86]*_t201 - _t637;
  const double _t639 = _hc2[46]*_t64;
  const double _t640 = _hc2[96]*_t630;
  const double _t641 = _hc2[45]*_t627 + _hc2[51]*_t201 + _t629*_t639 + _t640;
  const double _t642 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[61]*_t11*_t33*_t64 - _t641;
  const double _t643 = _hc2[25]*_t619 - _t127*_t627 - _t21*_t638 + _t221*_t383 + _t221*_t384 + _t34*_t642 - _t41*_t636 + _t620*_t65 + _t623*_t624 + _t626 - _t633*ta;
  const double _t644 = my_piecewise3(_t16, 0, _hc1[0]*_t643 + _t103*_t211 + _t112*_t200);
  const double _t646 = _hc5[80]*_t645;
  const double _t647 = (0.1e1 / 0.2e1)*_t217;
  const double _t648 = _hc5[111]*_t215;
  const double _t649 = _t214*_t218;
  const double _t650 = _hc5[96]*_t649 - _t648;
  const double _t651 = _hc5[96]*_t215;
  const double _t652 = _hc5[61]*_t649 - _t651;
  const double _t653 = -_t21*_t650 + _t27*_t652 + _t646 + _t647*_t88 + _t647*_t90;
  const double _t654 = my_piecewise3(_t17, 0, _hc4[0]*_t653 + _t101*_t213 + _t219*_t77);
  const double _t655 = -_t640;
  const double _t656 = _t221*_t485 + _t655;
  const double _t657 = _t221*_t475 - _t631;
  const double _t658 = _t37*_t657;
  const double _t659 = _t221*_t488 - _t635;
  const double _t660 = _hc0[1]*_t83;
  const double _t661 = _t208*_t660;
  const double _t662 = _hc2[45]*_t661;
  const double _t663 = _t221*_t491 - _t637;
  const double _t664 = -_t21*_t663 + _t626;
  const double _t665 = -_t167*_t627 + _t2*_t662 + _t221*_t490 + _t34*_t656 - _t41*_t659 - _t658*ta + _t664;
  const double _t666 = my_piecewise3(_t16, 0, _hc1[0]*_t665 + _t160*_t200 + _t211*_t50 + _t222*_t35);
  const double _t669 = _hc5[46]*_t69;
  const double _t670 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[61]*_t14*_t46*_t69 - _hc5[45]*_t667 - _hc5[51]*_t224 - _t651 - _t668*_t669;
  const double _t671 = _hc3[1]*_t83;
  const double _t672 = _t217*_t671;
  const double _t674 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[96]*_t14*_t46*_t69 - _hc5[80]*_t667 - _hc5[81]*_t673 - _hc5[86]*_t224 - _t648;
  const double _t675 = -_t21*_t674 + _t646;
  const double _t676 = -_t2*_t672 + _t27*_t670 + _t426*_t647 + _t675;
  const double _t677 = my_piecewise3(_t17, 0, _hc4[0]*_t676 + _t144*_t213 + _t219*_t53 + _t230*_t30);
  const double _t678 = _t221*_t527 + _t221*_t528 + _t48*_t656 + _t664;
  const double _t679 = my_piecewise3(_t16, 0, _hc1[0]*_t678 + _t172*_t222 + _t178*_t200);
  const double _t681 = _hc5[17]*_t69;
  const double _t682 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[46]*_t14*_t46*_t69 - _hc5[16]*_t667 - _hc5[26]*_t224 - _hc5[81]*_t215 - _t668*_t681;
  const double _t683 = _t55*_t682;
  const double _t684 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[51]*_t14*_t46*_t69 - _hc5[25]*_t667 - _hc5[26]*_t673 - _hc5[31]*_t224 - _hc5[86]*_t215;
  const double _t688 = _hc5[16]*_t687;
  const double _t691 = _hc5[25]*_t680 - _t146*_t684 - _t191*_t667 + _t52*_t670 + _t606*_t690 + _t607*_t690 + _t675 - _t683*tb + _t685*_t70 + _t688*_t689;
  const double _t692 = my_piecewise3(_t17, 0, _hc4[0]*_t691 + _t180*_t230 + _t185*_t213);
  const double _t694 = _hc2[2]*_t693;
  const double _t697 = _t12*_t361;
  const double _t699 = _t12*_t365;
  const double _t700 = _hc0[1]*_hc2[37]*_t12*_t33 - _hc2[17]*_t698 - _hc2[3]*_t234 - _t121 - _t699;
  const double _t702 = _t12*_t369;
  const double _t703 = _hc0[1]*_hc2[46]*_t12*_t33 - _hc2[17]*_t234 - _hc2[26]*_t698 - _t125 - _t702;
  const double _t704 = _t12*_t372;
  const double _t705 = _hc0[1]*_hc2[91]*_t12*_t33 - _hc2[72]*_t234 - _hc2[81]*_t698 - _t128 - _t704;
  const double _t706 = _t12*_t375;
  const double _t707 = _hc2[37]*_t234 + _hc2[46]*_t698 + _t131 + _t706;
  const double _t708 = _hc0[1]*_hc2[56]*_t12*_t33 - _t707;
  const double _t709 = _t115 + _t12*_t362 + _t12*_t363 - _t124 - _t21*_t705 + _t235*_t696 + _t34*_t708 - _t41*_t703 + _t694*_t695 + _t697 - _t700*_t701;
  const double _t710 = my_piecewise3(_t16, 0, _hc1[0]*_t709 + _t103*_t238 + _t112*_t73);
  const double _t711 = _t15*_t593;
  const double _t712 = _hc5[36]*_t15;
  const double _t713 = _t15*_t558;
  const double _t714 = _hc5[91]*_t241 - _t713;
  const double _t715 = _hc5[91]*_t15;
  const double _t716 = _t21*_t715;
  const double _t717 = _hc5[56]*_t241 - _t716;
  const double _t718 = -_t21*_t714 + _t27*_t717 + _t711 + _t712*_t88 + _t712*_t90;
  const double _t719 = my_piecewise3(_t17, 0, _hc4[0]*_t718 + _t101*_t75 + _t242*_t77);
  const double _t720 = -_t706;
  const double _t721 = _t12*_t470 + _t720;
  const double _t722 = _t12*_t472 - _t699;
  const double _t723 = _t12*_t475 - _t702;
  const double _t724 = _t12*_t479 - _t704;
  const double _t725 = -_t21*_t724 + _t697;
  const double _t726 = _t12*_t477 + _t12*_t478 - _t165 + _t34*_t721 - _t41*_t723 - _t701*_t722 + _t725;
  const double _t727 = my_piecewise3(_t16, 0, _hc1[0]*_t726 + _t160*_t73 + _t238*_t50 + _t244*_t35);
  const double _t729 = _hc3[1]*_hc5[56]*_t15*_t46 - _hc5[37]*_t248 - _hc5[46]*_t728 - _t145 - _t716;
  const double _t730 = _hc3[1]*_hc5[91]*_t15*_t46 - _hc5[72]*_t248 - _hc5[81]*_t728 - _t149 - _t713;
  const double _t731 = -_t21*_t730 + _t711;
  const double _t732 = -_t141*_t712 + _t27*_t729 + _t426*_t712 + _t731;
  const double _t733 = my_piecewise3(_t17, 0, _hc4[0]*_t732 + _t144*_t75 + _t242*_t53 + _t251*_t30);
  const double _t734 = _t12*_t523 + _t12*_t524 + _t48*_t721 + _t725;
  const double _t735 = my_piecewise3(_t16, 0, _hc1[0]*_t734 + _t172*_t244 + _t178*_t73);
  const double _t736 = _hc3[1]*_hc5[37]*_t15*_t46 - _hc5[17]*_t728 - _hc5[3]*_t248 - _t15*_t597 - _t186;
  const double _t738 = _hc3[1]*_hc5[46]*_t15*_t46 - _hc5[17]*_t248 - _hc5[26]*_t728 - _t15*_t601 - _t190;
  const double _t741 = _hc5[2]*_t740;
  const double _t743 = -_t146*_t738 + _t15*_t594 + _t15*_t595 - _t189 + _t196 + _t249*_t739 + _t52*_t729 + _t731 - _t736*_t737 + _t741*_t742;
  const double _t744 = my_piecewise3(_t17, 0, _hc4[0]*_t743 + _t180*_t251 + _t185*_t75);
  const double _t745 = _t11*_t255;
  const double _t746 = (0.1e1 / 0.4e1)*_hc2[25]*_t256*_t36;
  const double _t748 = (0.1e1 / 0.3e1)*_hc2[31];
  const double _t749 = _hc2[26]*_t256;
  const double _t750 = _t693*_t749;
  const double _t755 = -0.1e1 / 0.24e2*_hc2[80]*_t11*_t19*_t253*_t6*_t7 + _hc2[86]*_t753*_t754;
  const double _t756 = (0.1e1 / 0.4e1)*_hc0[1]*_hc2[51]*_t256*_t33*_t36 + (0.1e1 / 0.3e1)*_hc2[15]*_t253*_t39 + (0.5e1 / 0.12e2)*_hc2[16]*_t205*_t253*ta - 0.1e1 / 0.3e1*_hc2[25]*_t747 - _hc2[45]*_t11*_t34*_t752 - _t622*_t748 - _t750*_t751 - _t755;
  const double _t757 = my_piecewise3(_t16, 0, _hc1[0]*_t756 - _t35*_t745 + _t35*_t746);
  const double _t758 = _t14*_t260;
  const double _t759 = (0.1e1 / 0.4e1)*_hc5[25]*_t261*_t54;
  const double _t762 = _hc5[45]*_t27;
  const double _t764 = -0.1e1 / 0.24e2*_hc5[80]*_t14*_t19*_t258*_t6*_t7 + _hc5[86]*_t754*_t763;
  const double _t765 = (0.1e1 / 0.4e1)*_hc3[1]*_hc5[51]*_t26*_t261*_t54 - _t761*_t762 - _t764;
  const double _t766 = my_piecewise3(_t17, 0, _hc4[0]*_t765 - _t30*_t758 + _t30*_t759);
  const double _t768 = (0.1e1 / 0.4e1)*_hc0[1]*_hc2[51]*_t256*_t36*_t47 - _t166*_t767 - _t755;
  const double _t769 = my_piecewise3(_t16, 0, _hc1[0]*_t768 - _t50*_t745 + _t50*_t746);
  const double _t771 = (0.1e1 / 0.3e1)*_hc5[31];
  const double _t772 = _hc5[26]*_t261;
  const double _t773 = _t740*_t772;
  const double _t775 = (0.1e1 / 0.4e1)*_hc3[1]*_hc5[51]*_t261*_t46*_t54 + (0.1e1 / 0.3e1)*_hc5[15]*_t258*_t58 + (0.5e1 / 0.12e2)*_hc5[16]*_t228*_t258*tb - 0.1e1 / 0.3e1*_hc5[25]*_t770 - _hc5[45]*_t52*_t761 - _t687*_t771 - _t764 - _t773*_t774;
  const double _t776 = my_piecewise3(_t17, 0, _hc4[0]*_t775 - _t53*_t758 + _t53*_t759);
  const double _t777 = _t263*_t265;
  const double _t783 = _hc2[81]*_t263;
  const double _t785 = _t783*_t784;
  const double _t786 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[46]*_t263*_t33*_t64 - _hc2[26]*_t778 - _t203*_t779 - _t628*_t782 - _t785;
  const double _t787 = my_piecewise3(_t16, 0, _hc1[0]*_t786 + _t35*_t777);
  const double _t788 = _t267*_t269;
  const double _t789 = _hc5[81]*_t267;
  const double _t791 = _t789*_t790;
  const double _t792 = _t267*_t669;
  const double _t793 = _t218*_t792 - _t791;
  const double _t794 = my_piecewise3(_t17, 0, _hc4[0]*_t793 + _t30*_t788);
  const double _t797 = _t475*_t796 - _t785;
  const double _t798 = my_piecewise3(_t16, 0, _hc1[0]*_t797 + _t50*_t777);
  const double _t804 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[46]*_t267*_t46*_t69 - _hc5[26]*_t799 - _t226*_t800 - _t681*_t803 - _t791;
  const double _t805 = my_piecewise3(_t17, 0, _hc4[0]*_t804 + _t53*_t788);
  const double _t808 = _hc2[3]*_t807;
  const double _t809 = _hc2[17]*_t10;
  const double _t811 = _t117*_t365;
  const double _t812 = _hc0[1]*_hc2[37]*_t117*_t33 - _hc2[2]*_t806 - _t233*_t808 - _t809*_t810 - _t811;
  const double _t813 = my_piecewise3(_t16, 0, _hc1[0]*_t812 + _t271*_t35);
  const double _t814 = _t192*_t597;
  const double _t815 = _t192*_t27;
  const double _t816 = _hc5[37]*_t815 - _t814;
  const double _t817 = my_piecewise3(_t17, 0, _hc4[0]*_t816 + _t273*_t30);
  const double _t818 = _t117*_t472 - _t811;
  const double _t819 = my_piecewise3(_t16, 0, _hc1[0]*_t818 + _t271*_t50);
  const double _t822 = _hc5[3]*_t821;
  const double _t823 = _hc5[17]*_t13;
  const double _t825 = _hc3[1]*_hc5[37]*_t192*_t46 - _hc5[2]*_t820 - _t247*_t822 - _t814 - _t823*_t824;
  const double _t826 = my_piecewise3(_t17, 0, _hc4[0]*_t825 + _t273*_t53);
  const double _t828 = _hc2[15]*_t827;
  const double _t829 = (0.3e1 / 0.8e1)*_t828;
  const double _t831 = (0.3e1 / 0.8e1)*_hc2[25]*_t830;
  const double _t832 = _hc1[0]*_hc2[31];
  const double _t835 = my_piecewise3(_t16, 0, -_hc1[0]*_t36*_t831 + _t63*_t829 + _t832*_t834);
  const double _t837 = _hc5[15]*_t836;
  const double _t838 = (0.3e1 / 0.8e1)*_t837;
  const double _t840 = (0.3e1 / 0.8e1)*_hc5[25]*_t839;
  const double _t841 = _hc4[0]*_hc5[31];
  const double _t844 = my_piecewise3(_t17, 0, -_hc4[0]*_t54*_t840 + _t68*_t838 + _t841*_t843);
  const double _t845 = _hc2[16]*_t253;
  const double _t846 = (0.1e1 / 0.4e1)*_t845;
  const double _t847 = my_piecewise3(_t16, 0, (0.1e1 / 0.4e1)*_hc1[0]*_hc2[26]*_t232*_t256 - _t264*_t846);
  const double _t848 = _hc5[16]*_t258;
  const double _t849 = (0.1e1 / 0.4e1)*_t848;
  const double _t850 = my_piecewise3(_t17, 0, (0.1e1 / 0.4e1)*_hc4[0]*_hc5[26]*_t246*_t261 - _t268*_t849);
  const double _t851 = _hc1[0]*_t349;
  const double _t852 = (0.1e1 / 0.2e1)*_t628;
  const double _t853 = my_piecewise3(_t16, 0, _t851*_t852);
  const double _t854 = _hc4[0]*_t588;
  const double _t855 = (0.1e1 / 0.2e1)*_t681;
  const double _t856 = my_piecewise3(_t17, 0, _t854*_t855);
  const double _t857 = _hc2[3]*_t621;
  const double _t858 = my_piecewise3(_t16, 0, _hc1[0]*_t857);
  const double _t859 = _hc5[3]*_t686;
  const double _t860 = my_piecewise3(_t17, 0, _hc4[0]*_t859);
  const double d3F_dna3 = 0.3e1*_t102 + 0.3e1*_t136 + _t3*_t419;
  const double d3F_dna2_dnb = _t137 + _t3*(_t446 + _t508) + _t509;
  const double d3F_dna_dnb2 = _t199 + _t3*(_t534 + _t567) + _t509;
  const double d3F_dnb3 = 0.3e1*_t179 + 0.3e1*_t198 + _t3*_t618;
  const double d3F_dna2_dgaa = 0.2e1*_t212 + _t3*_t644;
  const double d3F_dna2_dgbb = 0.2e1*_t220 + _t3*_t654;
  const double d3F_dna_dnb_dgaa = _t212 + _t223 + _t3*_t666;
  const double d3F_dna_dnb_dgbb = _t220 + _t231 + _t3*_t677;
  const double d3F_dnb2_dgaa = 0.2e1*_t223 + _t3*_t679;
  const double d3F_dnb2_dgbb = 0.2e1*_t231 + _t3*_t692;
  const double d3F_dna2_dta = 0.2e1*_t239 + _t3*_t710;
  const double d3F_dna2_dtb = 0.2e1*_t243 + _t3*_t719;
  const double d3F_dna_dnb_dta = _t239 + _t245 + _t3*_t727;
  const double d3F_dna_dnb_dtb = _t243 + _t252 + _t3*_t733;
  const double d3F_dnb2_dta = 0.2e1*_t245 + _t3*_t735;
  const double d3F_dnb2_dtb = 0.2e1*_t252 + _t3*_t744;
  const double d3F_dna_dgaa2 = _t257 + _t3*_t757;
  const double d3F_dna_dgbb2 = _t262 + _t3*_t766;
  const double d3F_dnb_dgaa2 = _t257 + _t3*_t769;
  const double d3F_dnb_dgbb2 = _t262 + _t3*_t776;
  const double d3F_dna_dgaa_dta = _t266 + _t3*_t787;
  const double d3F_dna_dgbb_dtb = _t270 + _t3*_t794;
  const double d3F_dnb_dgaa_dta = _t266 + _t3*_t798;
  const double d3F_dnb_dgbb_dtb = _t270 + _t3*_t805;
  const double d3F_dna_dta2 = _t272 + _t3*_t813;
  const double d3F_dna_dtb2 = _t274 + _t3*_t817;
  const double d3F_dnb_dta2 = _t272 + _t3*_t819;
  const double d3F_dnb_dtb2 = _t274 + _t3*_t826;
  const double d3F_dgaa3 = _t3*_t835;
  const double d3F_dgbb3 = _t3*_t844;
  const double d3F_dgaa2_dta = _t3*_t847;
  const double d3F_dgbb2_dtb = _t3*_t850;
  const double d3F_dgaa_dta2 = _t3*_t853;
  const double d3F_dgbb_dtb2 = _t3*_t856;
  const double d3F_dta3 = _t3*_t858;
  const double d3F_dtb3 = _t3*_t860;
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
  const double _t861 = (0.140e3 / 0.81e2)/(_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t862 = _t8*_t861;
  const double _t864 = 0.24e2*_t282;
  const double _t865 = 0.24e2*_t2/pow(_t3, 0.5e1);
  const double _t866 = -_t864 + _t865;
  const double _t870 = 0.12e2*_t83;
  const double _t871 = 0.12e2*_t282;
  const double _t872 = _t2*_t871;
  const double _t873 = -_t870 + _t872;
  const double _t874 = 0.2e1*_t285;
  const double _t876 = 0.6e1*_t24;
  const double _t877 = _t2*_t281;
  const double _t878 = _t876 - _t877;
  const double _t880 = _t277*_t8;
  const double _t881 = (0.14e2 / 0.9e1)*_t880;
  const double _t884 = (0.2e1 / 0.3e1)*_t295;
  const double _t928 = -_t873;
  const double _t929 = 0.2e1*_t326;
  const double _t932 = 0.6e1*na - 0.6e1*nb;
  const double _t933 = _t83*_t932 - _t876;
  const double _t935 = 0.4e1*na - 0.4e1*nb;
  const double _t936 = -_t289 + _t83*_t935;
  const double _t937 = 0.2e1*na - 0.2e1*nb;
  const double _t938 = -_t82 + _t83*_t937;
  const double _t967 = _t36*ta;
  const double _t971 = _t350*ta;
  const double _t979 = _t355*ta;
  const double _t980 = _t10*_t358;
  const double _t981 = _t114*ta;
  const double _t1016 = _t10*_t352;
  const double _t1061 = _t865 - _t871;
  const double _t1071 = -0.4e1*_t83 + _t872;
  const double _t1075 = (0.28e2 / 0.27e2)*_t880;
  const double _t1079 = 0.8e1*_t2*_t83;
  const double _t1113 = -_t1071;
  const double _t1115 = _t328*_t450;
  const double _t1121 = _t33*_t47;
  const double _t1124 = _t292*_t85;
  const double _t1220 = 0.2e1*_t421;
  const double _t1223 = 0.8e1*(_t2 * _t2)/pow(_t3, 0.6e1);
  const double _t1232 = _t195*tb;
  const double _t1257 = _t82 + _t83*_t937;
  const double _t1262 = _t175*_t938;
  const double _t1263 = _t106*_t175;
  const double _t1264 = 0.2e1*_t448;
  const double _t1304 = _t332*_t573;
  const double _t1305 = 0.18e2*_t283;
  const double _t1308 = 0.3e1*_t173;
  const double _t1311 = _t173*_t877;
  const double _t1314 = _t2*_t870;
  const double _t1334 = 0.3e1*_t181;
  const double _t1338 = _t181*_t877;
  const double _t1341 = _t589*tb;
  const double _t1342 = _t13*_t591;
  const double _t1354 = _t13*_t613;
  const double _t1355 = _t614*tb;
  const double _t1373 = _t864 + _t865;
  const double _t1381 = _t870 + _t872;
  const double _t1382 = -_t1381;
  const double _t1383 = _t173*_t577;
  const double _t1384 = _t289 + _t83*_t935;
  const double _t1385 = _t83*_t932 + _t876;
  const double _t1386 = 0.2e1*_t571;
  const double _t1387 = 0.3e1*_t577;
  const double _t1391 = _t181*_t586;
  const double _t1392 = -_t876 - _t877;
  const double _t1393 = 0.2e1*_t570;
  const double _t1422 = (0.7e1 / 0.27e2)*_t880;
  const double _t1425 = _t622*_t624;
  const double _t1426 = _t208*_t625;
  const double _t1435 = _t620*_t64;
  const double _t1484 = 0.3e1*_t283;
  const double _t1489 = _t685*_t69;
  const double _t1490 = _t687*_t689;
  const double _t1500 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t1503 = _t693*_t695;
  const double _t1512 = _t10*_t696;
  const double _t1558 = _t13*_t739;
  const double _t1559 = _t740*_t742;
  const double _t1566 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1568 = (0.1e1 / 0.3e1)*_t747;
  const double _t1569 = (0.1e1 / 0.3e1)*_t622;
  const double _t1570 = _t256*_t751;
  const double _t1571 = _t1570*_t693;
  const double _t1572 = _t753*_t754;
  const double _t1576 = (0.4e1 / 0.3e1)*_t39*_t64;
  const double _t1580 = _t11*_t253;
  const double _t1581 = (0.1e1 / 0.18e2)*_t295;
  const double _t1584 = _t754*_t763;
  const double _t1588 = _t14*_t258;
  const double _t1594 = (0.1e1 / 0.3e1)*_t770;
  const double _t1595 = (0.1e1 / 0.3e1)*_t687;
  const double _t1596 = _t261*_t774;
  const double _t1597 = _t1596*_t740;
  const double _t1602 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1604 = _t64*_t779;
  const double _t1605 = _t64*_t782;
  const double _t1606 = _t263*_t784;
  const double _t1613 = _t267*_t790;
  const double _t1615 = (0.1e1 / 0.2e1)*_t69;
  const double _t1616 = _t1615*_t267;
  const double _t1621 = _t69*_t800;
  const double _t1622 = _t69*_t803;
  const double _t1625 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1626 = pow(na, -0.7e1);
  const double _t1628 = (0.10e2 / 0.3e1)*_t36;
  const double _t1629 = _t233*_t807;
  const double _t1630 = _t10*_t810;
  const double _t1641 = _t247*_t821;
  const double _t1642 = _t13*_t824;
  const double _t1645 = pow(nb, -0.7e1);
  const double _t1649 = _t205*_t827;
  const double _t1651 = (0.1e1 / 0.16e2)*_t20;
  const double _t1653 = (0.1e1 / 0.48e2)*_t20;
  const double _t1655 = (0.3e1 / 0.8e1)*_t830;
  const double _t1656 = _t1655*_t36;
  const double _t1662 = (0.3e1 / 0.8e1)*_t836;
  const double _t1663 = (0.3e1 / 0.8e1)*_t839;
  const double _t1664 = _t1663*_t54;
  const double _t1665 = (0.3e1 / 0.8e1)*_t827;
  const double _t1666 = _t228*_t836;
  const double _t1671 = _t263*_t752;
  const double _t1675 = _t267*_t760;
  const double _t863 = _hc5[70]*_t862;
  const double _t867 = -_hc3[1]*_t866;
  const double _t868 = _hc3[4]*(_t26 * _t26 * _t26 * _t26);
  const double _t869 = _hc3[2]*(_t87 * _t87);
  const double _t875 = _hc5[35]*_t293;
  const double _t879 = _hc5[35]*_t425;
  const double _t882 = 0.3e1*_t94;
  const double _t883 = _t139*_t882;
  const double _t885 = 0.3e1*_t307;
  const double _t886 = -_hc5[105]*_t279;
  const double _t887 = _hc5[90]*_t139;
  const double _t888 = 0.2e1*_t302;
  const double _t889 = _hc5[120]*_t80;
  const double _t890 = _hc5[125]*_t21;
  const double _t891 = _hc5[124]*_t21;
  const double _t892 = _hc5[119]*_t27 - _t891;
  const double _t893 = _hc5[115]*_t80;
  const double _t894 = _hc5[119]*_t21;
  const double _t895 = _hc5[104]*_t27 - _t894;
  const double _t896 = _hc5[100]*_t88 + _hc5[100]*_t90 - _t21*_t892 + _t27*_t895 + _t893;
  const double _t897 = -_hc5[90]*_t279;
  const double _t898 = _hc5[55]*_t139;
  const double _t899 = 0.2e1*_t306;
  const double _t900 = _hc5[100]*_t80;
  const double _t901 = _hc5[104]*_t21;
  const double _t902 = _hc4[5]*_t862;
  const double _t903 = _hc4[1]*_t293;
  const double _t904 = _hc4[1]*_t425;
  const double _t905 = 0.3e1*_t100;
  const double _t906 = _t139*_t905;
  const double _t907 = 0.3e1*_t320;
  const double _t908 = -_hc4[9]*_t279;
  const double _t909 = _hc4[6]*_t139;
  const double _t910 = 0.2e1*_t315;
  const double _t911 = _hc4[12]*_t80;
  const double _t912 = -_hc4[14]*_t21;
  const double _t913 = -_hc4[13]*_t21;
  const double _t914 = _hc4[11]*_t27 + _t913;
  const double _t915 = _hc4[10]*_t80;
  const double _t916 = -_hc4[11]*_t21;
  const double _t917 = _hc4[8]*_t27 + _t916;
  const double _t918 = _hc4[7]*_t88 + _hc4[7]*_t90 - _t21*_t914 + _t27*_t917 + _t915;
  const double _t919 = -_hc4[6]*_t279;
  const double _t920 = _hc4[2]*_t139;
  const double _t921 = 0.2e1*_t319;
  const double _t922 = _hc4[7]*_t80;
  const double _t923 = -_hc4[8]*_t21;
  const double _t924 = _hc1[5]*_t862;
  const double _t925 = _hc0[1]*_t866;
  const double _t926 = _hc0[4]*(_t33 * _t33 * _t33 * _t33);
  const double _t927 = _hc0[2]*(_t86 * _t86);
  const double _t930 = _hc0[2]*_t86;
  const double _t931 = _t292*_t930;
  const double _t934 = _t106*_t452;
  const double _t939 = 0.3e1*_t329;
  const double _t940 = 0.3e1*_t327;
  const double _t941 = 0.3e1*_t155;
  const double _t942 = _t111*_t941;
  const double _t943 = _hc0[1]*_t938;
  const double _t944 = _hc1[3]*_t333 + _t343;
  const double _t945 = -0.1e1 / 0.36e2*_hc1[10]*_t19*_t6*_t7;
  const double _t946 = _hc1[7]*_t333;
  const double _t947 = 0.3e1*_t107;
  const double _t948 = 0.3e1*_t105;
  const double _t949 = -_hc1[9]*_t279;
  const double _t950 = _hc1[6]*_t155;
  const double _t951 = _hc1[12]*_t80;
  const double _t952 = -_hc1[14]*_t21;
  const double _t953 = -_hc1[13]*_t21;
  const double _t954 = _hc1[11]*_t34 + _t953;
  const double _t955 = _hc1[10]*_t80;
  const double _t956 = -_hc1[11]*_t21;
  const double _t957 = _hc1[8]*_t34 + _t956;
  const double _t958 = _hc1[7]*_t105 + _hc1[7]*_t107 - _t21*_t954 + _t34*_t957 + _t955;
  const double _t959 = -_hc1[6]*_t279;
  const double _t960 = _hc1[2]*_t155;
  const double _t961 = _hc1[7]*_t80;
  const double _t962 = -_hc1[8]*_t21;
  const double _t963 = _t119*_t861;
  const double _t964 = _t106*_t466;
  const double _t965 = _t134*_t941;
  const double _t966 = _hc0[1]*_hc2[65]*_t332 - _t410;
  const double _t968 = (0.20e2 / 0.9e1)*_hc2[46];
  const double _t969 = (0.2e1 / 0.9e1)*_hc2[96];
  const double _t970 = _hc0[1]*_hc2[56]*_t332 - _t376;
  const double _t972 = _hc2[71]*_t279;
  const double _t973 = -_t972;
  const double _t974 = _hc2[36]*_t327;
  const double _t975 = _hc2[36]*_t329;
  const double _t976 = _hc2[36]*_t155;
  const double _t977 = _t86*_t976;
  const double _t978 = _t292*_t976;
  const double _t982 = _hc2[72]*_t80;
  const double _t983 = _hc2[37]*_t105;
  const double _t984 = _hc2[37]*_t107;
  const double _t985 = _hc2[73]*_t21;
  const double _t986 = _hc2[82]*_t21;
  const double _t987 = _hc0[1]*_hc2[47]*_t33 - _hc2[18]*_t701 - _hc2[27]*_t41 - _t986;
  const double _t988 = _hc2[107]*_t21;
  const double _t989 = _hc0[1]*_hc2[92]*_t33 - _hc2[73]*_t701 - _hc2[82]*_t41 - _t988;
  const double _t990 = _hc2[92]*_t21;
  const double _t991 = _hc0[1]*_hc2[57]*_t33 - _hc2[38]*_t701 - _hc2[47]*_t41 - _t990;
  const double _t992 = _hc2[81]*_t80;
  const double _t993 = _hc2[46]*_t105;
  const double _t994 = _hc2[46]*_t107;
  const double _t995 = _hc2[87]*_t21;
  const double _t996 = _hc0[1]*_hc2[52]*_t33 - _hc2[27]*_t701 - _hc2[32]*_t41 - _t995;
  const double _t997 = _hc2[112]*_t21;
  const double _t998 = _hc0[1]*_hc2[97]*_t33 - _hc2[82]*_t701 - _hc2[87]*_t41 - _t997;
  const double _t999 = _hc2[97]*_t21;
  const double _t1000 = _hc0[1]*_hc2[62]*_t33 - _hc2[47]*_t701 - _hc2[52]*_t41 - _t999;
  const double _t1001 = _hc2[17]*_t981 + _hc2[26]*_t381 + _t1000*_t34 - _t21*_t998 - _t41*_t996 - _t701*_t987 + _t992 + _t993 + _t994;
  const double _t1002 = _hc2[106]*_t80;
  const double _t1003 = _hc2[91]*_t105;
  const double _t1004 = _hc2[91]*_t107;
  const double _t1005 = _hc2[121]*_t21;
  const double _t1006 = _hc0[1]*_hc2[116]*_t33 - _hc2[107]*_t701 - _hc2[112]*_t41 - _t1005;
  const double _t1007 = _hc2[116]*_t21;
  const double _t1008 = _hc0[1]*_hc2[101]*_t33 - _hc2[92]*_t701 - _hc2[97]*_t41 - _t1007;
  const double _t1009 = _hc2[72]*_t981 + _hc2[81]*_t381 + _t1002 + _t1003 + _t1004 - _t1006*_t21 + _t1008*_t34 - _t41*_t998 - _t701*_t989;
  const double _t1010 = _hc2[91]*_t80;
  const double _t1011 = _hc2[56]*_t105;
  const double _t1012 = _hc2[56]*_t107;
  const double _t1013 = _hc2[101]*_t21;
  const double _t1014 = _hc0[1]*_hc2[66]*_t33 - _hc2[57]*_t701 - _hc2[62]*_t41 - _t1013;
  const double _t1015 = _hc2[37]*_t981 + _hc2[46]*_t381 - _t1000*_t41 - _t1008*_t21 + _t1010 + _t1011 + _t1012 + _t1014*_t34 - _t701*_t991;
  const double _t1017 = -_hc2[80]*_t279;
  const double _t1018 = _hc2[45]*_t327;
  const double _t1019 = _hc2[45]*_t329;
  const double _t1020 = _hc2[45]*_t155;
  const double _t1021 = _t1020*_t86;
  const double _t1022 = _t1020*_t292;
  const double _t1023 = _hc2[86]*_t80;
  const double _t1024 = _hc2[51]*_t105;
  const double _t1025 = _hc2[51]*_t107;
  const double _t1026 = _hc2[89]*_t21;
  const double _t1027 = _hc2[114]*_t21;
  const double _t1028 = _hc0[1]*_hc2[99]*_t33 - _hc2[87]*_t701 - _hc2[89]*_t41 - _t1027;
  const double _t1029 = _hc2[99]*_t21;
  const double _t1030 = _hc0[1]*_hc2[64]*_t33 - _hc2[52]*_t701 - _hc2[54]*_t41 - _t1029;
  const double _t1031 = _hc2[111]*_t80;
  const double _t1032 = _hc2[96]*_t105;
  const double _t1033 = _hc2[96]*_t107;
  const double _t1034 = _hc2[123]*_t21;
  const double _t1035 = _hc0[1]*_hc2[118]*_t33 - _hc2[112]*_t701 - _hc2[114]*_t41 - _t1034;
  const double _t1036 = _hc2[118]*_t21;
  const double _t1037 = _hc0[1]*_hc2[103]*_t33 - _hc2[97]*_t701 - _hc2[99]*_t41 - _t1036;
  const double _t1038 = _hc2[81]*_t981 + _hc2[86]*_t381 - _t1028*_t41 + _t1031 + _t1032 + _t1033 - _t1035*_t21 + _t1037*_t34 - _t701*_t998;
  const double _t1039 = _t295*_t969;
  const double _t1040 = _hc2[61]*_t105;
  const double _t1041 = _hc2[61]*_t107;
  const double _t1042 = _hc2[103]*_t21;
  const double _t1043 = _hc0[1]*_hc2[68]*_t33 - _hc2[62]*_t701 - _hc2[64]*_t41 - _t1042;
  const double _t1044 = _hc2[46]*_t981 + _hc2[51]*_t381 - _t1000*_t701 - _t1030*_t41 - _t1037*_t21 + _t1039 + _t1040 + _t1041 + _t1043*_t34;
  const double _t1045 = -_hc2[105]*_t279;
  const double _t1046 = _hc2[90]*_t155;
  const double _t1047 = _hc2[120]*_t80;
  const double _t1048 = _hc2[125]*_t21;
  const double _t1049 = _hc2[124]*_t21;
  const double _t1050 = _hc0[1]*_hc2[119]*_t33 - _hc2[116]*_t701 - _hc2[118]*_t41 - _t1049;
  const double _t1051 = _hc2[115]*_t80;
  const double _t1052 = _hc2[119]*_t21;
  const double _t1053 = _hc0[1]*_hc2[104]*_t33 - _hc2[101]*_t701 - _hc2[103]*_t41 - _t1052;
  const double _t1054 = _hc2[100]*_t105 + _hc2[100]*_t107 + _hc2[91]*_t981 + _hc2[96]*_t381 - _t1008*_t701 - _t1037*_t41 - _t1050*_t21 + _t1051 + _t1053*_t34;
  const double _t1055 = -_hc2[90]*_t279;
  const double _t1056 = _hc2[55]*_t155;
  const double _t1057 = _hc2[100]*_t80;
  const double _t1058 = _hc2[104]*_t21;
  const double _t1059 = 0.3e1*_t144;
  const double _t1060 = 0.3e1*_t152;
  const double _t1062 = -_hc3[1]*_t1061;
  const double _t1063 = _hc4[2]*_t46;
  const double _t1064 = _hc4[8]*_t52 + _t916;
  const double _t1065 = _hc4[11]*_t52 + _t913;
  const double _t1066 = -_t1065*_t21 + _t915;
  const double _t1067 = -_hc4[7]*_t141 + _hc4[7]*_t426 + _t1064*_t27 + _t1066;
  const double _t1068 = _hc4[4]*_t52 + _t923;
  const double _t1069 = -_t1064*_t21 + _t922;
  const double _t1070 = 0.2e1*_t433;
  const double _t1072 = _t138*_t139;
  const double _t1073 = _hc3[4]*_t287;
  const double _t1074 = _t310*_t46;
  const double _t1076 = _hc4[6]*_t46;
  const double _t1077 = -_t21*(_hc4[13]*_t52 + _t912) + _t911;
  const double _t1078 = _t424*_t537;
  const double _t1080 = _t1079*_t139;
  const double _t1081 = _t423*_t85;
  const double _t1082 = _hc3[2]*_t85;
  const double _t1083 = _t296*_t430 + _t902;
  const double _t1084 = _t148*_t537;
  const double _t1085 = _t297*_t46;
  const double _t1086 = _t139*_t147;
  const double _t1087 = _t296*_t440;
  const double _t1088 = 0.2e1*_t444;
  const double _t1089 = _hc5[90]*_t46;
  const double _t1090 = _hc3[1]*_hc5[119]*_t46 - _hc5[116]*_t737 - _hc5[118]*_t146 - _t891;
  const double _t1091 = -_t21*(_hc3[1]*_hc5[124]*_t46 - _hc5[121]*_t737 - _hc5[123]*_t146 - _t890) + _t889;
  const double _t1092 = _hc3[1]*_hc5[104]*_t46 - _hc5[101]*_t737 - _hc5[103]*_t146 - _t894;
  const double _t1093 = -_t1090*_t21 + _t893;
  const double _t1094 = -_hc5[100]*_t141 + _hc5[100]*_t426 + _t1092*_t27 + _t1093;
  const double _t1095 = _hc5[55]*_t46;
  const double _t1096 = _hc3[1]*_hc5[69]*_t46 - _hc5[66]*_t737 - _hc5[68]*_t146 - _t901;
  const double _t1097 = -_t1092*_t21 + _t900;
  const double _t1098 = 0.3e1*_t170;
  const double _t1099 = 0.3e1*_t160;
  const double _t1100 = _hc0[1]*_t1061;
  const double _t1101 = _hc0[3]*_t451;
  const double _t1102 = _hc1[3]*_t455 + _t343;
  const double _t1103 = _hc1[8]*_t48 + _t956;
  const double _t1104 = _hc1[11]*_t48 + _t953;
  const double _t1105 = -_t1104*_t21 + _t955;
  const double _t1106 = _hc1[7]*_t156 + _hc1[7]*_t157 + _t1103*_t34 + _t1105;
  const double _t1107 = _hc1[4]*_t48 + _t962;
  const double _t1108 = -_t1103*_t21 + _t961;
  const double _t1109 = 0.2e1*_t449;
  const double _t1110 = _hc0[2]*_t332*_t450;
  const double _t1111 = _hc1[7]*_t455;
  const double _t1112 = _t20*(-0.1e1 / 0.6e1*_t1111 - _t945) + _t345;
  const double _t1114 = _t154*_t155;
  const double _t1116 = _hc0[4]*_hc1[1];
  const double _t1117 = 0.2e1*_t454;
  const double _t1118 = 0.2e1*_t1101;
  const double _t1119 = _t1111 + _t340;
  const double _t1120 = -_t21*(_hc1[13]*_t48 + _t952) + _t951;
  const double _t1122 = _t1121*_t452;
  const double _t1123 = _hc0[2]*_hc1[1];
  const double _t1125 = _t85*_t930;
  const double _t1126 = _t1079*_t155;
  const double _t1127 = _t296*_t460 + _t924;
  const double _t1128 = _hc2[65]*_t455 + _t502;
  const double _t1129 = _hc2[66]*_t48;
  const double _t1130 = -_t1013 + _t1129;
  const double _t1131 = _hc2[57]*_t48;
  const double _t1132 = _t1131 - _t990;
  const double _t1133 = _hc2[62]*_t48;
  const double _t1134 = _t1133 - _t999;
  const double _t1135 = _hc2[56]*_t156;
  const double _t1136 = _hc2[56]*_t157;
  const double _t1137 = _hc2[101]*_t48;
  const double _t1138 = -_t1007 + _t1137;
  const double _t1139 = _t1010 - _t1138*_t21;
  const double _t1140 = _t1130*_t34 - _t1132*_t701 - _t1134*_t41 + _t1135 + _t1136 + _t1139;
  const double _t1141 = _hc2[68]*_t48;
  const double _t1142 = -_t1042 + _t1141;
  const double _t1143 = _hc2[64]*_t48;
  const double _t1144 = -_t1029 + _t1143;
  const double _t1145 = _hc2[61]*_t156;
  const double _t1146 = _hc2[103]*_t48;
  const double _t1147 = -_t1036 + _t1146;
  const double _t1148 = _t1039 - _t1147*_t21;
  const double _t1149 = _hc2[61]*_t157 - _t1134*_t701 + _t1142*_t34 - _t1144*_t41 + _t1145 + _t1148;
  const double _t1150 = _hc2[104]*_t48 - _t1052;
  const double _t1151 = _hc2[119]*_t48 - _t1049;
  const double _t1152 = _t1051 - _t1151*_t21;
  const double _t1153 = _hc2[100]*_t156 + _hc2[100]*_t157 - _t1138*_t701 - _t1147*_t41 + _t1150*_t34 + _t1152;
  const double _t1154 = _hc2[69]*_t48 - _t1058;
  const double _t1155 = _t1057 - _t1150*_t21;
  const double _t1156 = _hc2[100]*_t455;
  const double _t1157 = _t20*((0.1e1 / 0.36e2)*_hc2[115]*_t19*_t6*_t7 - 0.1e1 / 0.6e1*_t1156);
  const double _t1158 = _hc2[61]*_t455;
  const double _t1159 = _hc2[56]*_t455;
  const double _t1160 = _t1159 + _t469;
  const double _t1161 = _hc2[36]*_t449;
  const double _t1162 = _t291*_t976;
  const double _t1163 = _hc2[36]*_t1101;
  const double _t1164 = _hc2[36]*_t454;
  const double _t1165 = _hc2[38]*_t48;
  const double _t1166 = _hc2[47]*_t48;
  const double _t1167 = _t1166 - _t986;
  const double _t1168 = _hc2[37]*_t156;
  const double _t1169 = _hc2[37]*_t157;
  const double _t1170 = _hc2[92]*_t48;
  const double _t1171 = _t1170 - _t988;
  const double _t1172 = -_t1171*_t21 + _t982;
  const double _t1173 = _hc2[52]*_t48;
  const double _t1174 = _t1173 - _t995;
  const double _t1175 = _hc2[46]*_t156;
  const double _t1176 = _hc2[46]*_t157;
  const double _t1177 = _hc2[97]*_t48;
  const double _t1178 = _t1177 - _t997;
  const double _t1179 = -_t1178*_t21 + _t992;
  const double _t1180 = _t1134*_t34 - _t1167*_t701 - _t1174*_t41 + _t1175 + _t1176 + _t1179;
  const double _t1181 = _hc2[91]*_t156;
  const double _t1182 = _hc2[91]*_t157;
  const double _t1183 = _hc2[116]*_t48;
  const double _t1184 = -_t1005 + _t1183;
  const double _t1185 = _t1002 - _t1184*_t21;
  const double _t1186 = _t1138*_t34 - _t1171*_t701 - _t1178*_t41 + _t1181 + _t1182 + _t1185;
  const double _t1187 = _hc2[45]*_t449;
  const double _t1188 = _hc2[45]*_t1101;
  const double _t1189 = _hc2[45]*_t454;
  const double _t1190 = _t1158 + _t484;
  const double _t1191 = _hc2[54]*_t48;
  const double _t1192 = _hc2[51]*_t156;
  const double _t1193 = _hc2[99]*_t48;
  const double _t1194 = -_t1027 + _t1193;
  const double _t1195 = _t1023 - _t1194*_t21;
  const double _t1196 = _hc2[96]*_t156;
  const double _t1197 = _hc2[118]*_t48;
  const double _t1198 = -_t1034 + _t1197;
  const double _t1199 = _t1031 - _t1198*_t21;
  const double _t1200 = _hc2[96]*_t157 + _t1147*_t34 - _t1178*_t701 - _t1194*_t41 + _t1196 + _t1199;
  const double _t1201 = _t155*_t162;
  const double _t1202 = _hc0[4]*_hc2[35];
  const double _t1203 = _t1156 + _t495;
  const double _t1204 = _t1047 - _t21*(_hc2[124]*_t48 - _t1048);
  const double _t1205 = _t1121*_t466;
  const double _t1206 = _hc0[2]*_hc2[35];
  const double _t1207 = _t296*_t500 + _t963;
  const double _t1208 = _hc3[1]*_t865;
  const double _t1209 = -_hc4[1]*_t1208;
  const double _t1210 = _hc4[3]*_t182 + _hc4[3]*_t184 + _t1068*_t52 + _t1069;
  const double _t1211 = 0.2e1*_t431;
  const double _t1212 = _hc3[2]*_t1063;
  const double _t1213 = _hc4[7]*_t182 + _hc4[7]*_t184 + _t1064*_t52 + _t1066;
  const double _t1214 = -_t1213*_t21 + _t296*_t427 + _t919;
  const double _t1215 = _t181*_t423;
  const double _t1216 = _t139*_t181;
  const double _t1217 = _hc3[3]*_t87;
  const double _t1218 = _hc4[1]*_t183;
  const double _t1219 = _hc3[4]*_t89;
  const double _t1221 = _t46*_t540;
  const double _t1222 = _hc3[2]*_hc4[1];
  const double _t1224 = 0.2e1*_t427;
  const double _t1225 = _hc3[2]*_t1076;
  const double _t1226 = -_t21*(_hc4[10]*_t182 + _hc4[10]*_t184 + _t1065*_t52 + _t1077) + _t296*_t428 + _t908;
  const double _t1227 = _hc3[2]*_t46;
  const double _t1228 = _t1227*_t291;
  const double _t1229 = _hc5[101]*_t21;
  const double _t1230 = _hc3[1]*_hc5[66]*_t46 - _hc5[57]*_t737 - _hc5[62]*_t146 - _t1229;
  const double _t1231 = _hc3[1]*_hc5[68]*_t46 - _hc5[103]*_t21 - _hc5[62]*_t737 - _hc5[64]*_t146;
  const double _t1233 = _hc5[56]*_t1232 + _hc5[61]*_t551 + _hc5[65]*_t182 + _hc5[65]*_t184 + _t1096*_t52 + _t1097 - _t1230*_t737 - _t1231*_t146;
  const double _t1234 = 0.2e1*_t442;
  const double _t1235 = _hc3[2]*_t1095;
  const double _t1236 = _hc5[116]*_t21;
  const double _t1237 = _hc3[1]*_hc5[101]*_t46 - _hc5[92]*_t737 - _hc5[97]*_t146 - _t1236;
  const double _t1238 = _hc3[1]*_hc5[103]*_t46 - _hc5[118]*_t21 - _hc5[97]*_t737 - _hc5[99]*_t146;
  const double _t1239 = _hc5[100]*_t182 + _hc5[100]*_t184 + _hc5[91]*_t1232 + _hc5[96]*_t551 + _t1092*_t52 + _t1093 - _t1237*_t737 - _t1238*_t146;
  const double _t1240 = -_t1239*_t21 + _t296*_t436 + _t897;
  const double _t1241 = _t46*_t555;
  const double _t1242 = _hc3[2]*_hc5[35];
  const double _t1243 = 0.2e1*_t436;
  const double _t1244 = _hc3[2]*_t1089;
  const double _t1245 = _hc5[121]*_t21;
  const double _t1246 = _hc3[1]*_hc5[116]*_t46 - _hc5[107]*_t737 - _hc5[112]*_t146 - _t1245;
  const double _t1247 = _hc3[1]*_hc5[118]*_t46 - _hc5[112]*_t737 - _hc5[114]*_t146 - _hc5[123]*_t21;
  const double _t1248 = -_t21*(_hc5[106]*_t1232 + _hc5[111]*_t551 + _hc5[115]*_t182 + _hc5[115]*_t184 + _t1090*_t52 + _t1091 - _t1246*_t737 - _t1247*_t146) + _t296*_t438 + _t886;
  const double _t1249 = -_hc5[35]*_t1208 + _t863;
  const double _t1250 = _hc0[1]*_t865;
  const double _t1251 = _hc1[1]*_t1250;
  const double _t1252 = _hc1[3]*_t174 + _hc1[3]*_t176 + _t1107*_t48 + _t1108;
  const double _t1253 = _hc0[3]*_t513;
  const double _t1254 = _hc1[2]*_t453;
  const double _t1255 = _hc1[7]*_t174 + _hc1[7]*_t176 + _t1103*_t48 + _t1105;
  const double _t1256 = -_t1255*_t21 + _t296*_t457 + _t959;
  const double _t1258 = _hc0[1]*_t1257;
  const double _t1259 = _hc1[2]*_t1258 + _t1102*_t455 + _t1112 + _t510;
  const double _t1260 = _t173*_t930;
  const double _t1261 = _t155*_t173;
  const double _t1265 = _hc1[6]*_t453;
  const double _t1266 = -_t21*(_hc1[10]*_t174 + _hc1[10]*_t176 + _t1104*_t48 + _t1120) + _t296*_t458 + _t949;
  const double _t1267 = _t291*_t453;
  const double _t1268 = _hc2[35]*_t1250;
  const double _t1269 = _hc2[65]*_t174 + _hc2[65]*_t176 + _t1154*_t48 + _t1155;
  const double _t1270 = _hc2[56]*_t174;
  const double _t1271 = _hc2[56]*_t176;
  const double _t1272 = _t1130*_t48 + _t1139 + _t1270 + _t1271;
  const double _t1273 = _hc2[61]*_t174;
  const double _t1274 = _hc2[61]*_t176;
  const double _t1275 = _t1142*_t48 + _t1148 + _t1273 + _t1274;
  const double _t1276 = _hc2[55]*_t453;
  const double _t1277 = _hc2[100]*_t174 + _hc2[100]*_t176 + _t1150*_t48 + _t1152;
  const double _t1278 = _t1055 - _t1277*_t21 + _t296*_t496;
  const double _t1279 = _hc2[55]*_t1258 + _t1128*_t455 + _t1157 + _t521;
  const double _t1280 = _hc2[36]*_t512;
  const double _t1281 = _hc2[37]*_t174;
  const double _t1282 = _hc2[37]*_t176;
  const double _t1283 = _hc2[46]*_t174;
  const double _t1284 = _hc2[46]*_t176;
  const double _t1285 = _t1134*_t48 + _t1179 + _t1283 + _t1284;
  const double _t1286 = _hc2[36]*_t514;
  const double _t1287 = _hc2[36]*_t453;
  const double _t1288 = _hc2[91]*_t174;
  const double _t1289 = _hc2[91]*_t176;
  const double _t1290 = _t1138*_t48 + _t1185 + _t1288 + _t1289;
  const double _t1291 = -_t1290*_t21 + _t296*_t480 + _t973;
  const double _t1292 = _hc2[51]*_t174;
  const double _t1293 = _hc2[51]*_t176;
  const double _t1294 = _hc2[45]*_t453;
  const double _t1295 = _hc2[96]*_t174;
  const double _t1296 = _hc2[96]*_t176;
  const double _t1297 = _t1147*_t48 + _t1199 + _t1295 + _t1296;
  const double _t1298 = _t1017 - _t1297*_t21 + _t296*_t492;
  const double _t1299 = _hc2[90]*_t453;
  const double _t1300 = _t1045 - _t21*(_hc2[115]*_t174 + _hc2[115]*_t176 + _t1151*_t48 + _t1204) + _t296*_t498;
  const double _t1301 = _hc1[2]*_t572 + _hc1[2]*_t574 + _t1102*_t576 + _t1252*_t48 + _t1254*_t173 + _t1254*_t577 + _t1256 + _t461*_t575;
  const double _t1302 = _hc0[1]*_t281;
  const double _t1303 = _hc0[1]*_t871;
  const double _t1306 = _hc0[1]*_t1305;
  const double _t1307 = 0.3e1*_t156;
  const double _t1309 = 0.3e1*_t1253;
  const double _t1310 = _hc0[1]*_t877;
  const double _t1312 = _t175*_t452;
  const double _t1313 = _t154*_t453;
  const double _t1315 = -_t158*_t881 - _t21*(_hc1[6]*_t572 + _hc1[6]*_t574 + _t1119*_t576 + _t1255*_t48 + _t1265*_t173 + _t1265*_t577 + _t1266 + _t457*_t575) + _t518*_t884 + _t924;
  const double _t1316 = _hc2[55]*_t572 + _hc2[55]*_t574 + _t1128*_t576 + _t1269*_t48 + _t1276*_t173 + _t1276*_t577 + _t1278 + _t503*_t575;
  const double _t1317 = _hc2[36]*_t572;
  const double _t1318 = _hc2[36]*_t574;
  const double _t1319 = _t1287*_t173;
  const double _t1320 = _t1287*_t577;
  const double _t1321 = _hc2[45]*_t572;
  const double _t1322 = _hc2[45]*_t574;
  const double _t1323 = _t1294*_t173;
  const double _t1324 = _t1294*_t577;
  const double _t1325 = _t175*_t466;
  const double _t1326 = _t162*_t453;
  const double _t1327 = -_t168*_t881 - _t21*(_hc2[90]*_t572 + _hc2[90]*_t574 + _t1203*_t576 + _t1277*_t48 + _t1299*_t173 + _t1299*_t577 + _t1300 + _t496*_t575) + _t531*_t884 + _t963;
  const double _t1328 = _hc4[2]*_t583 + _hc4[2]*_t585 + _t1210*_t52 + _t1211*_t182 + _t1211*_t184 + _t1212*_t181 + _t1212*_t586 + _t1214;
  const double _t1329 = _hc3[1]*_t871;
  const double _t1330 = _hc3[1]*_t281;
  const double _t1331 = _hc3[4]*_t26*_t584;
  const double _t1332 = _hc3[1]*_t877;
  const double _t1333 = 0.3e1*_t535;
  const double _t1335 = 0.3e1*_t138;
  const double _t1336 = _hc3[1]*_t1305;
  const double _t1337 = _t1227*_t1314;
  const double _t1339 = _hc3[3]*_t1218;
  const double _t1340 = -_t142*_t881 - _t21*(_hc4[6]*_t583 + _hc4[6]*_t585 + _t1213*_t52 + _t1224*_t182 + _t1224*_t184 + _t1225*_t181 + _t1225*_t586 + _t1226) + _t543*_t884 + _t902;
  const double _t1343 = _hc5[56]*_t184;
  const double _t1344 = _hc5[56]*_t182;
  const double _t1345 = _hc5[92]*_t21;
  const double _t1346 = _hc3[1]*_hc5[57]*_t46 - _hc5[38]*_t737 - _hc5[47]*_t146 - _t1345;
  const double _t1347 = _hc5[97]*_t21;
  const double _t1348 = _hc3[1]*_hc5[62]*_t46 - _hc5[47]*_t737 - _hc5[52]*_t146 - _t1347;
  const double _t1349 = _hc5[37]*_t1232 + _hc5[46]*_t551 + _hc5[91]*_t80 + _t1230*_t52 - _t1237*_t21 + _t1343 + _t1344 - _t1346*_t737 - _t1348*_t146;
  const double _t1350 = _hc5[61]*_t184;
  const double _t1351 = _hc5[61]*_t182;
  const double _t1352 = _hc3[1]*_hc5[64]*_t46 - _hc5[52]*_t737 - _hc5[54]*_t146 - _hc5[99]*_t21;
  const double _t1353 = _hc5[46]*_t1232 + _hc5[51]*_t551 + _hc5[96]*_t80 + _t1231*_t52 - _t1238*_t21 - _t1348*_t737 + _t1350 + _t1351 - _t1352*_t146;
  const double _t1356 = -_hc5[36]*_t1341 - _hc5[45]*_t1342 + _hc5[55]*_t583 + _hc5[55]*_t585 + _t1233*_t52 + _t1234*_t182 + _t1234*_t184 + _t1235*_t181 + _t1235*_t586 + _t1240 - _t1349*_t737 - _t1353*_t146 + _t1354*_t550 + _t1355*_t547;
  const double _t1357 = 0.3e1*_t553;
  const double _t1358 = 0.3e1*_t147;
  const double _t1359 = _hc3[3]*_t554;
  const double _t1360 = _hc5[106]*_t80;
  const double _t1361 = _hc5[91]*_t184;
  const double _t1362 = _hc5[91]*_t182;
  const double _t1363 = _hc5[107]*_t21;
  const double _t1364 = _hc3[1]*_hc5[92]*_t46 - _hc5[73]*_t737 - _hc5[82]*_t146 - _t1363;
  const double _t1365 = _hc5[112]*_t21;
  const double _t1366 = _hc3[1]*_hc5[97]*_t46 - _hc5[82]*_t737 - _hc5[87]*_t146 - _t1365;
  const double _t1367 = _hc5[72]*_t1232 + _hc5[81]*_t551 + _t1237*_t52 - _t1246*_t21 + _t1360 + _t1361 + _t1362 - _t1364*_t737 - _t1366*_t146;
  const double _t1368 = _hc5[96]*_t184;
  const double _t1369 = _hc5[96]*_t182;
  const double _t1370 = _hc3[1]*_hc5[99]*_t46 - _hc5[114]*_t21 - _hc5[87]*_t737 - _hc5[89]*_t146;
  const double _t1371 = _hc5[111]*_t80 + _hc5[81]*_t1232 + _hc5[86]*_t551 + _t1238*_t52 - _t1247*_t21 - _t1366*_t737 + _t1368 + _t1369 - _t1370*_t146;
  const double _t1372 = -_t150*_t881 - _t21*(-_hc5[71]*_t1341 - _hc5[80]*_t1342 + _hc5[90]*_t583 + _hc5[90]*_t585 + _t1239*_t52 + _t1243*_t182 + _t1243*_t184 + _t1244*_t181 + _t1244*_t586 + _t1248 + _t1354*_t562 + _t1355*_t559 - _t1367*_t737 - _t1371*_t146) + _t564*_t884;
  const double _t1374 = _hc0[1]*_t1373;
  const double _t1375 = _hc0[2]*(_t173 * _t173);
  const double _t1376 = _hc0[4]*(_t47 * _t47 * _t47 * _t47);
  const double _t1377 = 0.3e1*_t572;
  const double _t1378 = 0.3e1*_t174;
  const double _t1379 = 0.3e1*_t176;
  const double _t1380 = 0.3e1*_t574;
  const double _t1388 = -_hc3[1]*_t1373;
  const double _t1389 = _hc3[2]*(_t181 * _t181);
  const double _t1390 = _hc3[4]*(_t46 * _t46 * _t46 * _t46);
  const double _t1394 = _t1227*_t1335;
  const double _t1395 = _hc5[71]*_t279;
  const double _t1396 = _hc5[36]*_t585;
  const double _t1397 = _hc5[36]*_t583;
  const double _t1398 = _hc5[36]*_t1227;
  const double _t1399 = 0.2e1*_t547;
  const double _t1400 = _hc5[72]*_t80;
  const double _t1401 = _hc5[37]*_t184;
  const double _t1402 = _hc5[37]*_t182;
  const double _t1403 = _hc5[73]*_t21;
  const double _t1404 = _hc5[82]*_t21;
  const double _t1405 = _hc3[1]*_hc5[47]*_t46 - _hc5[18]*_t737 - _hc5[27]*_t146 - _t1404;
  const double _t1406 = _hc5[81]*_t80;
  const double _t1407 = _hc5[46]*_t184;
  const double _t1408 = _hc5[46]*_t182;
  const double _t1409 = _hc5[87]*_t21;
  const double _t1410 = _hc3[1]*_hc5[52]*_t46 - _hc5[27]*_t737 - _hc5[32]*_t146 - _t1409;
  const double _t1411 = _hc5[17]*_t1232 + _hc5[26]*_t551 + _t1348*_t52 - _t1366*_t21 - _t1405*_t737 + _t1406 + _t1407 + _t1408 - _t1410*_t146;
  const double _t1412 = _hc5[45]*_t585;
  const double _t1413 = _hc5[45]*_t583;
  const double _t1414 = _hc5[45]*_t1227;
  const double _t1415 = _t1414*_t586;
  const double _t1416 = _t1414*_t181;
  const double _t1417 = 0.2e1*_t550;
  const double _t1418 = _hc5[51]*_t184;
  const double _t1419 = _hc5[51]*_t182;
  const double _t1420 = _t1227*_t1358;
  const double _t1421 = 0.3e1*_t112;
  const double _t1423 = _t1422*_t209;
  const double _t1424 = -_t1423;
  const double _t1427 = _hc2[81]*_t1426;
  const double _t1428 = _hc2[82]*_t630;
  const double _t1429 = _hc2[87]*_t630;
  const double _t1430 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[52]*_t11*_t33*_t64 - _hc2[26]*_t627 - _hc2[27]*_t634 - _hc2[32]*_t201 - _t1429;
  const double _t1431 = _hc2[112]*_t630;
  const double _t1432 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[97]*_t11*_t33*_t64 - _hc2[81]*_t627 - _hc2[82]*_t634 - _hc2[87]*_t201 - _t1431;
  const double _t1433 = _hc2[97]*_t630;
  const double _t1434 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[62]*_t11*_t33*_t64 - _hc2[46]*_t627 - _hc2[47]*_t634 - _hc2[52]*_t201 - _t1433;
  const double _t1436 = _hc2[86]*_t1426;
  const double _t1437 = _hc2[32]*_t64;
  const double _t1438 = _hc2[89]*_t630;
  const double _t1439 = _hc2[114]*_t630;
  const double _t1440 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[99]*_t11*_t33*_t64 - _hc2[86]*_t627 - _hc2[87]*_t634 - _hc2[89]*_t201 - _t1439;
  const double _t1441 = _hc2[99]*_t630;
  const double _t1442 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[64]*_t11*_t33*_t64 - _hc2[51]*_t627 - _hc2[52]*_t634 - _hc2[54]*_t201 - _t1441;
  const double _t1443 = _hc2[111]*_t1426;
  const double _t1444 = _hc2[123]*_t630;
  const double _t1445 = _hc2[118]*_t630;
  const double _t1446 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[103]*_t11*_t33*_t64 - _hc2[96]*_t627 - _hc2[97]*_t634 - _hc2[99]*_t201 - _t1445;
  const double _t1447 = _hc2[96]*_t1426;
  const double _t1448 = _hc2[103]*_t630;
  const double _t1449 = 0.3e1*_t101;
  const double _t1450 = -_hc5[80]*_t1422*_t214;
  const double _t1451 = _t139*_t647;
  const double _t1452 = 0.2e1*_t652;
  const double _t1453 = _hc5[111]*_t645;
  const double _t1454 = _hc5[96]*_t690;
  const double _t1455 = _hc5[123]*_t215;
  const double _t1456 = _hc5[118]*_t215;
  const double _t1457 = _hc5[103]*_t649 - _t1456;
  const double _t1458 = _hc5[96]*_t645;
  const double _t1459 = _hc5[61]*_t690;
  const double _t1460 = _hc5[103]*_t215;
  const double _t1461 = 0.2e1*_t666;
  const double _t1462 = _t1158*_t221 + _t655;
  const double _t1463 = _t1133*_t221 - _t1433;
  const double _t1464 = _t1173*_t221 - _t1429;
  const double _t1465 = _t2*_t660;
  const double _t1466 = _t1177*_t221 - _t1431;
  const double _t1467 = _t1427 - _t1466*_t21;
  const double _t1468 = _t1143*_t221 - _t1441;
  const double _t1469 = _t2*_t661;
  const double _t1470 = _t1193*_t221 - _t1439;
  const double _t1471 = _t1436 - _t1470*_t21;
  const double _t1472 = _t1146*_t221 - _t1445;
  const double _t1473 = _t1443 - _t21*(_t1197*_t221 - _t1444);
  const double _t1474 = _t1141*_t221 - _t1448;
  const double _t1475 = _t1447 - _t1472*_t21;
  const double _t1476 = 0.2e1*_t677;
  const double _t1477 = _t46*_t647;
  const double _t1478 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[103]*_t14*_t46*_t69 - _hc5[96]*_t667 - _hc5[97]*_t673 - _hc5[99]*_t224 - _t1456;
  const double _t1479 = _t2*_t671;
  const double _t1480 = _t1479*_t214;
  const double _t1481 = _t1453 - _t21*((0.1e1 / 0.2e1)*_hc3[1]*_hc5[118]*_t14*_t46*_t69 - _hc5[111]*_t667 - _hc5[112]*_t673 - _hc5[114]*_t224 - _t1455);
  const double _t1482 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[68]*_t14*_t46*_t69 - _hc5[61]*_t667 - _hc5[62]*_t673 - _hc5[64]*_t224 - _t1460;
  const double _t1483 = _t1458 - _t1478*_t21;
  const double _t1485 = _t21*(_t1295*_t221 + _t1296*_t221 + _t1472*_t48 + _t1473);
  const double _t1486 = _t1273*_t221 + _t1274*_t221 + _t1474*_t48 + _t1475;
  const double _t1487 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[62]*_t14*_t46*_t69 - _hc5[46]*_t667 - _hc5[47]*_t673 - _hc5[52]*_t224 - _hc5[97]*_t215;
  const double _t1488 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[64]*_t14*_t46*_t69 - _hc5[51]*_t667 - _hc5[52]*_t673 - _hc5[54]*_t224 - _hc5[99]*_t215;
  const double _t1491 = _hc5[45]*_t1489 + _hc5[46]*_t1490 + _hc5[51]*_t680 + _t1350*_t690 + _t1351*_t690 - _t146*_t1488 + _t1482*_t52 + _t1483 - _t1487*_t737 - _t550*_t667;
  const double _t1492 = 0.2e1*_t670;
  const double _t1493 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[97]*_t14*_t46*_t69 - _hc5[112]*_t215 - _hc5[81]*_t667 - _hc5[82]*_t673 - _hc5[87]*_t224;
  const double _t1494 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[99]*_t14*_t46*_t69 - _hc5[114]*_t215 - _hc5[86]*_t667 - _hc5[87]*_t673 - _hc5[89]*_t224;
  const double _t1495 = _t1450 - _t21*(_hc5[80]*_t1489 + _hc5[81]*_t1490 + _hc5[86]*_t680 + _t1368*_t690 + _t1369*_t690 - _t146*_t1494 + _t1478*_t52 + _t1481 - _t1493*_t737 - _t562*_t667) + _t296*_t674;
  const double _t1496 = 0.3e1*_t178;
  const double _t1497 = 0.3e1*_t185;
  const double _t1498 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[52]*_t14*_t46*_t69 - _hc5[26]*_t667 - _hc5[27]*_t673 - _hc5[32]*_t224 - _hc5[87]*_t215;
  const double _t1499 = _hc5[32]*_t69;
  const double _t1501 = _t12*_t972;
  const double _t1502 = -_t1501;
  const double _t1504 = _t12*_t982;
  const double _t1505 = _t12*_t985;
  const double _t1506 = _t12*_t986;
  const double _t1507 = _hc0[1]*_hc2[47]*_t12*_t33 - _hc2[18]*_t234 - _hc2[27]*_t698 - _t1506 - _t368;
  const double _t1508 = _t12*_t988;
  const double _t1509 = _hc0[1]*_hc2[92]*_t12*_t33 - _hc2[73]*_t234 - _hc2[82]*_t698 - _t1508 - _t371;
  const double _t1510 = _t12*_t990;
  const double _t1511 = _hc0[1]*_hc2[57]*_t12*_t33 - _hc2[38]*_t234 - _hc2[47]*_t698 - _t1510 - _t374;
  const double _t1513 = _t12*_t992;
  const double _t1514 = _t12*_t995;
  const double _t1515 = _t12*_t997;
  const double _t1516 = _hc0[1]*_hc2[97]*_t12*_t33 - _hc2[82]*_t234 - _hc2[87]*_t698 - _t1515 - _t389;
  const double _t1517 = _t12*_t999;
  const double _t1518 = _hc0[1]*_hc2[62]*_t12*_t33 - _hc2[47]*_t234 - _hc2[52]*_t698 - _t1517 - _t392;
  const double _t1519 = _t1002*_t12;
  const double _t1520 = _t1005*_t12;
  const double _t1521 = _t1007*_t12;
  const double _t1522 = _hc0[1]*_hc2[101]*_t12*_t33 - _hc2[92]*_t234 - _hc2[97]*_t698 - _t1521 - _t403;
  const double _t1523 = _t1010*_t12;
  const double _t1524 = _t1013*_t12;
  const double _t1525 = -_t1395*_t15;
  const double _t1526 = _t139*_t712;
  const double _t1527 = 0.2e1*_t717;
  const double _t1528 = _t1360*_t15;
  const double _t1529 = _t1245*_t15;
  const double _t1530 = _t1236*_t15;
  const double _t1531 = _hc5[101]*_t241 - _t1530;
  const double _t1532 = _t715*_t80;
  const double _t1533 = _hc5[56]*_t15;
  const double _t1534 = _t1229*_t15;
  const double _t1535 = 0.2e1*_t727;
  const double _t1536 = _t1159*_t12 + _t720;
  const double _t1537 = _t1131*_t12 - _t1510;
  const double _t1538 = _t1166*_t12 - _t1506;
  const double _t1539 = _t1170*_t12 - _t1508;
  const double _t1540 = _t1504 - _t1539*_t21;
  const double _t1541 = _t1133*_t12 - _t1517;
  const double _t1542 = _t1177*_t12 - _t1515;
  const double _t1543 = _t1513 - _t1542*_t21;
  const double _t1544 = _t1137*_t12 - _t1521;
  const double _t1545 = _t1519 - _t21*(_t1183*_t12 - _t1520);
  const double _t1546 = _t1129*_t12 - _t1524;
  const double _t1547 = _t1523 - _t1544*_t21;
  const double _t1548 = 0.2e1*_t733;
  const double _t1549 = _t46*_t712;
  const double _t1550 = _hc3[1]*_hc5[101]*_t15*_t46 - _hc5[92]*_t248 - _hc5[97]*_t728 - _t1530 - _t435;
  const double _t1551 = _t1528 - _t21*(_hc3[1]*_hc5[116]*_t15*_t46 - _hc5[107]*_t248 - _hc5[112]*_t728 - _t1529 - _t437);
  const double _t1552 = _hc3[1]*_hc5[66]*_t15*_t46 - _hc5[57]*_t248 - _hc5[62]*_t728 - _t1534 - _t441;
  const double _t1553 = _t1532 - _t1550*_t21;
  const double _t1554 = _t21*(_t12*_t1288 + _t12*_t1289 + _t1544*_t48 + _t1545);
  const double _t1555 = _t12*_t1270 + _t12*_t1271 + _t1546*_t48 + _t1547;
  const double _t1556 = _hc3[1]*_hc5[57]*_t15*_t46 - _hc5[38]*_t248 - _hc5[47]*_t728 - _t1345*_t15 - _t546;
  const double _t1557 = _hc3[1]*_hc5[62]*_t15*_t46 - _hc5[47]*_t248 - _hc5[52]*_t728 - _t1347*_t15 - _t549;
  const double _t1560 = _hc5[37]*_t1559 + _hc5[46]*_t1558 + _t1343*_t15 + _t1344*_t15 - _t146*_t1557 + _t1552*_t52 + _t1553 - _t1556*_t737 - _t548 + _t552;
  const double _t1561 = 0.2e1*_t729;
  const double _t1562 = _t1227*_t712;
  const double _t1563 = _hc3[1]*_hc5[92]*_t15*_t46 - _hc5[73]*_t248 - _hc5[82]*_t728 - _t1363*_t15 - _t557;
  const double _t1564 = _hc3[1]*_hc5[97]*_t15*_t46 - _hc5[82]*_t248 - _hc5[87]*_t728 - _t1365*_t15 - _t561;
  const double _t1565 = _t1525 - _t21*(_hc5[72]*_t1559 + _hc5[81]*_t1558 + _t1361*_t15 + _t1362*_t15 - _t146*_t1564 + _t1550*_t52 + _t1551 - _t1563*_t737 - _t560 + _t563) + _t296*_t730;
  const double _t1567 = _hc3[1]*_hc5[47]*_t15*_t46 - _hc5[18]*_t248 - _hc5[27]*_t728 - _t1404*_t15 - _t600;
  const double _t1573 = -0.1e1 / 0.24e2*_hc2[96]*_t11*_t19*_t253*_t6*_t7 + _hc2[99]*_t1572;
  const double _t1574 = _hc2[51]*_t34;
  const double _t1575 = -0.1e1 / 0.24e2*_hc2[86]*_t11*_t19*_t253*_t6*_t7 + _hc2[89]*_t1572;
  const double _t1577 = _hc2[46]*_t34;
  const double _t1578 = -0.1e1 / 0.24e2*_hc2[81]*_t11*_t19*_t253*_t6*_t7 + _hc2[87]*_t1572;
  const double _t1579 = -0.1e1 / 0.24e2*_hc2[111]*_t11*_t19*_t253*_t6*_t7 + _hc2[114]*_t1572;
  const double _t1582 = _hc2[80]*_t1580*_t1581 - 0.1e1 / 0.18e2*_hc2[86]*_t256*_t36*_t6*_t7*_t78;
  const double _t1583 = _t27*_t761;
  const double _t1585 = -0.1e1 / 0.24e2*_hc5[96]*_t14*_t19*_t258*_t6*_t7 + _hc5[99]*_t1584;
  const double _t1586 = -0.1e1 / 0.24e2*_hc5[111]*_t14*_t19*_t258*_t6*_t7 + _hc5[114]*_t1584;
  const double _t1587 = _hc5[45]*_t761;
  const double _t1589 = _hc5[80]*_t1581*_t1588;
  const double _t1590 = -0.1e1 / 0.18e2*_hc5[86]*_t261*_t54*_t6*_t7*_t78 + _t1589;
  const double _t1591 = (0.1e1 / 0.4e1)*_hc0[1]*_hc2[64]*_t256*_t36*_t47 - _t1573 - _t485*_t767;
  const double _t1592 = _t1582 + _t21*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[99]*_t256*_t36*_t47 - _t1579 - _t491*_t767);
  const double _t1593 = (0.1e1 / 0.2e1)*_t1479;
  const double _t1598 = _t21*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[99]*_t261*_t46*_t54 + (0.1e1 / 0.3e1)*_hc5[80]*_t258*_t58 + (0.5e1 / 0.12e2)*_hc5[81]*_t228*_t258*tb - _hc5[86]*_t1594 - _hc5[87]*_t1597 - _hc5[89]*_t1595 - _hc5[96]*_t52*_t761 - _t1586);
  const double _t1599 = (0.1e1 / 0.4e1)*_hc3[1]*_hc5[64]*_t261*_t46*_t54 + (0.1e1 / 0.3e1)*_hc5[45]*_t258*_t58 + (0.5e1 / 0.12e2)*_hc5[46]*_t228*_t258*tb - _hc5[51]*_t1594 - _hc5[52]*_t1597 - _hc5[54]*_t1595 - _hc5[61]*_t52*_t761 - _t1585;
  const double _t1600 = _hc5[51]*_t52;
  const double _t1601 = _hc5[46]*_t52;
  const double _t1603 = _t625*_t64*_t783;
  const double _t1607 = _hc2[82]*_t1606;
  const double _t1608 = _hc2[87]*_t1606;
  const double _t1609 = _hc2[112]*_t1606;
  const double _t1610 = _hc2[97]*_t1606;
  const double _t1611 = _t625*_t69*_t789;
  const double _t1612 = (0.1e1 / 0.2e1)*_t792;
  const double _t1614 = _hc5[112]*_t1613;
  const double _t1617 = _t1616*_t27;
  const double _t1618 = _hc5[97]*_t1613;
  const double _t1619 = _t21*(_t1177*_t796 - _t1609);
  const double _t1620 = _t1133*_t796 - _t1610;
  const double _t1623 = (0.1e1 / 0.2e1)*_hc3[1]*_hc5[62]*_t267*_t46*_t69 - _hc5[46]*_t1621 - _hc5[47]*_t1622 - _hc5[52]*_t799 - _t1618;
  const double _t1624 = _t1611 - _t21*((0.1e1 / 0.2e1)*_hc3[1]*_hc5[97]*_t267*_t46*_t69 - _hc5[81]*_t1621 - _hc5[82]*_t1622 - _hc5[87]*_t799 - _t1614);
  const double _t1627 = _t117*_t982;
  const double _t1631 = _t117*_t985;
  const double _t1632 = _t117*_t986;
  const double _t1633 = _t117*_t988;
  const double _t1634 = _t117*_t990;
  const double _t1635 = _t1400*_t192;
  const double _t1636 = _hc5[37]*_t192;
  const double _t1637 = _t1363*_t192;
  const double _t1638 = _t1345*_t192;
  const double _t1639 = _t1131*_t117 - _t1634;
  const double _t1640 = _t1627 - _t21*(_t117*_t1170 - _t1633);
  const double _t1643 = _hc3[1]*_hc5[57]*_t192*_t46 - _hc5[37]*_t820 - _hc5[38]*_t1641 - _hc5[47]*_t1642 - _t1638;
  const double _t1644 = _t1635 - _t21*(_hc3[1]*_hc5[92]*_t192*_t46 - _hc5[72]*_t820 - _hc5[73]*_t1641 - _hc5[82]*_t1642 - _t1637);
  const double _t1646 = _t11*_t829;
  const double _t1647 = _t36*_t831;
  const double _t1648 = _hc2[31]*_t834;
  const double _t1650 = _hc2[32]*_t253;
  const double _t1652 = _hc2[80]*_t11*_t1651*_t827;
  const double _t1654 = _hc2[89]*_t1653*_t833;
  const double _t1657 = _t14*_t838;
  const double _t1658 = _t54*_t840;
  const double _t1659 = _hc5[31]*_t843;
  const double _t1660 = _hc5[80]*_t14*_t1651*_t836;
  const double _t1661 = _hc5[89]*_t1653*_t842;
  const double _t1667 = _hc5[32]*_t258;
  const double _t1668 = _t263*_t846;
  const double _t1669 = (0.1e1 / 0.4e1)*_t232*_t749;
  const double _t1670 = _hc2[27]*_t1626;
  const double _t1672 = -0.1e1 / 0.24e2*_hc2[81]*_t19*_t253*_t263*_t6*_t7 + _hc2[87]*_t232*_t256*_t754;
  const double _t1673 = _t267*_t849;
  const double _t1674 = (0.1e1 / 0.4e1)*_t246*_t772;
  const double _t1676 = -0.1e1 / 0.24e2*_hc5[81]*_t19*_t258*_t267*_t6*_t7 + _hc5[87]*_t246*_t261*_t754;
  const double _t1677 = _hc5[27]*_t1645;
  const double _t1678 = _t349*_t852;
  const double _t1679 = _hc2[18]/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t1680 = _hc2[82]*_t349*_t784;
  const double _t1681 = _t588*_t855;
  const double _t1682 = _hc5[82]*_t588*_t790;
  const double _t1683 = _hc5[18]/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t1684 = _t621*_t985;
  const double _t1685 = _t1403*_t686;
  const double d4F_dna4 = _t3*(my_piecewise3(_t16, 0, _hc1[0]*((0.6160e4 / 0.81e2)*_hc2[1]*_t781 + _hc2[35]*_t925 + _hc2[35]*_t926 + _hc2[35]*_t927 + _hc2[35]*_t931 + (0.28e2 / 0.3e1)*_t10*_t117*_t396 + (0.40e2 / 0.3e1)*_t113*_t378*ta + (0.3640e4 / 0.81e2)*_t116*_t693 - 0.440e3 / 0.9e1*_t123*_t349*ta - _t130*_t881 + _t134*_t940 - _t21*(-_hc2[71]*_t971 - _hc2[80]*_t1016 + _hc2[90]*_t327 + _hc2[90]*_t329 - _t1009*_t701 - _t1038*_t41 + _t1045 + _t1046*_t292 + _t1046*_t86 + _t1054*_t34 - _t21*(_hc2[106]*_t981 + _hc2[111]*_t381 + _hc2[115]*_t105 + _hc2[115]*_t107 - _t1006*_t701 - _t1035*_t41 + _t1047 + _t1050*_t34 - _t21*(_hc0[1]*_hc2[124]*_t33 - _hc2[121]*_t701 - _hc2[123]*_t41 - _t1048)) + _t296*_t402 + _t335*(_hc0[1]*_hc2[100]*_t332 - _t405) + _t336*_t406 + _t373*_t979 + _t391*_t980) - 0.280e3 / 0.9e1*_t232*_t357 + _t292*_t965 + _t34*(-_hc2[36]*_t971 - _hc2[45]*_t1016 + _hc2[55]*_t327 + _hc2[55]*_t329 - _t1015*_t701 - _t1044*_t41 - _t1054*_t21 + _t1055 + _t1056*_t292 + _t1056*_t86 + _t296*_t406 + _t335*_t966 + _t336*_t411 + _t34*(_hc2[56]*_t981 + _hc2[61]*_t381 + _hc2[65]*_t105 + _hc2[65]*_t107 - _t1014*_t701 - _t1043*_t41 - _t1053*_t21 + _t1057 + _t34*(_hc0[1]*_hc2[69]*_t33 - _hc2[66]*_t701 - _hc2[68]*_t41 - _t1058)) + _t377*_t979 + _t395*_t980) + _t354*_t928 + _t354*_t929 + _t359*_t939 + _t407*_t884 - _t41*(-_hc2[16]*_t971 - _hc2[25]*_t1016 - _t1001*_t701 + _t1017 + _t1018 + _t1019 + _t1021 + _t1022 - _t1038*_t21 + _t1044*_t34 + _t296*_t391 + _t335*(_hc0[1]*_hc2[61]*_t332 - _t394) + _t336*_t395 + _t370*_t979 + _t388*_t980 - _t41*(_hc2[26]*_t981 + _hc2[31]*_t381 + _t1023 + _t1024 + _t1025 - _t1028*_t21 + _t1030*_t34 - _t41*(_hc0[1]*_hc2[54]*_t33 - _hc2[32]*_t701 - _hc2[34]*_t41 - _t1026) - _t701*_t996)) + _t416*_t948 - _t701*(-_hc2[2]*_t971 - _t1001*_t41 - _t1009*_t21 + _t1015*_t34 - _t235*_t352 + _t296*_t373 + _t335*_t970 + _t336*_t377 + _t366*_t979 + _t370*_t980 - _t701*(_hc2[17]*_t381 + _hc2[3]*_t981 - _t21*_t989 + _t34*_t991 - _t41*_t987 - _t701*(_hc0[1]*_hc2[38]*_t33 - _hc2[18]*_t41 - _hc2[4]*_t701 - _t985) + _t982 + _t983 + _t984) + _t973 + _t974 + _t975 + _t977 + _t978) + _t86*_t965 + _t933*_t964 + _t936*_t964 + _t938*_t964 + _t947*(_hc2[55]*_t943 + _t20*(-0.1e1 / 0.6e1*_hc2[100]*_t333 + (0.1e1 / 0.36e2)*_hc2[115]*_t20 + (0.5e1 / 0.18e2)*_hc2[91]*_t967 + _t40*_t969) + _t333*_t966 + _t40*((0.16e2 / 0.9e1)*_hc2[51]*_t40 - 0.4e1 / 0.3e1*_hc2[61]*_t333 + _t20*_t969 + _t967*_t968) + _t415 - _t701*_t970) + _t963) + _hc2[0]*(_hc1[1]*_t925 + _hc1[1]*_t926 + _hc1[1]*_t927 + _hc1[1]*_t931 - _t109*_t881 + _t111*_t940 - _t21*(_hc1[6]*_t327 + _hc1[6]*_t329 - _t21*(_hc1[10]*_t105 + _hc1[10]*_t107 - _t21*(_hc1[13]*_t34 + _t952) + _t34*_t954 + _t951) + _t292*_t950 + _t296*_t339 + _t335*(_t340 + _t946) + _t336*_t341 + _t34*_t958 + _t86*_t950 + _t949) + _t292*_t942 + _t330*_t928 + _t330*_t929 + _t334*_t939 + _t34*(_hc1[2]*_t327 + _hc1[2]*_t329 - _t21*_t958 + _t292*_t960 + _t296*_t341 + _t335*_t944 + _t336*_t344 + _t34*(_hc1[3]*_t105 + _hc1[3]*_t107 - _t21*_t957 + _t34*(_hc1[4]*_t34 + _t962) + _t961) + _t86*_t960 + _t959) + _t342*_t884 + _t347*_t948 + _t86*_t942 + _t924 + _t933*_t934 + _t934*_t936 + _t934*_t938 + _t947*(_hc1[2]*_t943 + _t20*(-_t945 - 0.1e1 / 0.6e1*_t946) + _t333*_t944 + _t346)) + 0.6e1*_t112*_t135 + 0.4e1*_t348*_t43 + 0.4e1*_t35*_t417) + my_piecewise3(_t17, 0, _hc4[0]*(_hc5[35]*_t867 + _hc5[35]*_t868 + _hc5[35]*_t869 - _t21*(_hc5[90]*_t286 + _hc5[90]*_t288 - _t21*(_hc5[115]*_t88 + _hc5[115]*_t90 - _t21*(_hc5[124]*_t27 - _t890) + _t27*_t892 + _t889) + _t27*_t896 + _t293*_t887 + _t296*_t300 + _t87*_t887 + _t88*_t888 + _t886 + _t888*_t90) + _t27*(_hc5[55]*_t286 + _hc5[55]*_t288 - _t21*_t896 + _t27*(_hc5[65]*_t88 + _hc5[65]*_t90 - _t21*_t895 + _t27*(_hc5[69]*_t27 - _t901) + _t900) + _t293*_t898 + _t296*_t302 + _t87*_t898 + _t88*_t899 + _t897 + _t899*_t90) + _t286*_t882 + _t288*_t882 + _t293*_t883 + _t294*_t873 + _t294*_t874 + _t303*_t884 + _t423*_t875 + _t425*_t875 + _t863 + _t87*_t879 + _t87*_t883 + _t878*_t879 + _t88*_t885 - _t881*_t92 + _t885*_t90) + _hc5[0]*(_hc4[1]*_t867 + _hc4[1]*_t868 + _hc4[1]*_t869 + _t140*_t873 + _t140*_t874 - _t21*(_hc4[6]*_t286 + _hc4[6]*_t288 - _t21*(_hc4[10]*_t88 + _hc4[10]*_t90 - _t21*(_hc4[13]*_t27 + _t912) + _t27*_t914 + _t911) + _t27*_t918 + _t293*_t909 + _t296*_t313 + _t87*_t909 + _t88*_t910 + _t90*_t910 + _t908) + _t27*(_hc4[2]*_t286 + _hc4[2]*_t288 - _t21*_t918 + _t27*(_hc4[3]*_t88 + _hc4[3]*_t90 - _t21*_t917 + _t27*(_hc4[4]*_t27 + _t923) + _t922) + _t293*_t920 + _t296*_t315 + _t87*_t920 + _t88*_t921 + _t90*_t921 + _t919) + _t286*_t905 + _t288*_t905 + _t293*_t906 + _t316*_t884 + _t423*_t903 + _t425*_t903 + _t87*_t904 + _t87*_t906 + _t878*_t904 + _t88*_t907 - _t881*_t98 + _t90*_t907 + _t902) + 0.6e1*_t101*_t95 + 0.4e1*_t28*_t321 + 0.4e1*_t30*_t308)) + 0.4e1*_t322 + 0.4e1*_t418;
  const double d4F_dna3_dnb = _t3*(my_piecewise3(_t16, 0, _hc1[0]*(_hc2[35]*_t1100 + _hc2[35]*_t1125 - _t1016*_t167 - _t1075*_t130 + _t1109*_t134 + _t1113*_t354 + _t1115*_t1202 + _t1117*_t134 + _t1118*_t359 + _t1124*_t1206 + _t1126*_t134 + _t1201*_t292 + _t1201*_t86 + _t1205*_t292 + _t1205*_t86 + _t1207 + _t156*_t416 + _t157*_t416 + _t162*_t327 - _t164*_t971 - _t168*_t279 - _t21*(_hc2[90]*_t1101 + _hc2[90]*_t449 + _hc2[90]*_t454 + _t1045 + _t1046*_t291 + _t105*_t496 + _t107*_t1203 + _t1153*_t34 - _t1186*_t701 - _t1200*_t41 + _t156*_t406 + _t157*_t406 - _t21*(_hc2[115]*_t156 + _hc2[115]*_t157 + _t1151*_t34 - _t1184*_t701 - _t1198*_t41 + _t1204) + _t381*_t492 + _t402*_t80 + _t480*_t981 + _t498*_t80) + _t326*_t530 + _t329*_t468 + _t335*(_hc2[55]*_t1110 + _t1128*_t333 + _t1157 - _t1160*_t701 + _t40*((0.2e1 / 0.9e1)*_hc2[96]*_t19*_t6*_t7 - 0.4e1 / 0.3e1*_t1158) + _t505) + _t336*_t506 + _t34*(_hc2[55]*_t1101 + _hc2[55]*_t449 + _hc2[55]*_t454 + _t105*_t503 + _t1055 + _t1056*_t291 + _t107*_t1128 - _t1140*_t701 - _t1149*_t41 - _t1153*_t21 + _t156*_t411 + _t157*_t411 + _t34*(_hc2[65]*_t156 + _hc2[65]*_t157 - _t1130*_t701 - _t1142*_t41 + _t1154*_t34 + _t1155) + _t381*_t486 + _t406*_t80 + _t471*_t981 + _t496*_t80) + _t354*_t448 + _t407*_t80 - _t41*(_t1017 + _t1020*_t291 + _t105*_t486 + _t107*_t1190 + _t1149*_t34 - _t1180*_t701 + _t1187 + _t1188 + _t1189 - _t1200*_t21 + _t156*_t395 + _t157*_t395 + _t381*_t489 + _t391*_t80 - _t41*(_hc2[51]*_t157 + _t1144*_t34 - _t1174*_t701 + _t1192 + _t1195 - _t41*(-_t1026 + _t1191)) + _t476*_t981 + _t492*_t80) + _t482*_t979 + _t494*_t980 - _t701*(_t105*_t471 + _t107*_t1160 + _t1140*_t34 + _t1161 + _t1162 + _t1163 + _t1164 - _t1180*_t41 - _t1186*_t21 + _t156*_t377 + _t157*_t377 + _t373*_t80 + _t381*_t476 + _t473*_t981 + _t480*_t80 - _t701*(_t1132*_t34 - _t1167*_t41 + _t1168 + _t1169 + _t1172 - _t701*(_t1165 - _t985)) + _t973) + _t877*_t964) + _hc2[0]*(_hc1[1]*_t1100 + _hc1[1]*_t1125 - _t1075*_t109 + _t1109*_t111 + _t111*_t1117 + _t111*_t1126 + _t1113*_t330 + _t1114*_t292 + _t1114*_t86 + _t1115*_t1116 + _t1118*_t334 + _t1122*_t292 + _t1122*_t86 + _t1123*_t1124 + _t1127 + _t154*_t327 + _t156*_t347 + _t157*_t347 - _t158*_t279 - _t21*(_hc1[6]*_t1101 + _hc1[6]*_t449 + _hc1[6]*_t454 + _t105*_t457 + _t107*_t1119 + _t1106*_t34 + _t156*_t341 + _t157*_t341 - _t21*(_hc1[10]*_t156 + _hc1[10]*_t157 + _t1104*_t34 + _t1120) + _t291*_t950 + _t339*_t80 + _t458*_t80 + _t949) + _t326*_t517 + _t329*_t456 + _t330*_t448 + _t335*(_hc1[2]*_t1110 + _t1102*_t333 + _t1112 + _t462) + _t336*_t464 + _t34*(_hc1[2]*_t1101 + _hc1[2]*_t449 + _hc1[2]*_t454 + _t105*_t461 + _t107*_t1102 - _t1106*_t21 + _t156*_t344 + _t157*_t344 + _t291*_t960 + _t34*(_hc1[3]*_t156 + _hc1[3]*_t157 + _t1107*_t34 + _t1108) + _t341*_t80 + _t457*_t80 + _t959) + _t342*_t80 + _t877*_t934) + _t1098*_t112 + _t1099*_t135 + _t323*_t465 + _t324*_t507 + _t348*_t49 + _t417*_t50) + my_piecewise3(_t17, 0, _hc4[0]*(_hc5[35]*_t1062 - _hc5[35]*_t1081 + _t1071*_t294 + _t1073*_t148 - _t1075*_t92 - _t1080*_t94 - _t1082*_t875 + _t1084*_t293 + _t1084*_t87 + _t1085*_t423 + _t1085*_t425 + _t1086*_t293 + _t1086*_t87 + _t1087 + _t1088*_t88 + _t1088*_t90 - _t141*_t307 + _t147*_t286 + _t147*_t288 - _t150*_t279 - _t21*(_hc5[90]*_t422 + _t1089*_t423 + _t1089*_t425 + _t1094*_t27 - _t141*_t302 - _t21*(-_hc5[115]*_t141 + _hc5[115]*_t426 + _t1090*_t27 + _t1091) - _t291*_t887 + _t300*_t80 + _t302*_t426 + _t436*_t88 + _t436*_t90 + _t438*_t80 + _t886) + _t27*(_hc5[55]*_t422 - _t1094*_t21 + _t1095*_t423 + _t1095*_t425 - _t141*_t306 + _t27*(-_hc5[65]*_t141 + _hc5[65]*_t426 + _t1096*_t27 + _t1097) - _t291*_t898 + _t302*_t80 + _t306*_t426 + _t436*_t80 + _t442*_t88 + _t442*_t90 + _t897) + _t285*_t556 + _t294*_t421 + _t297*_t422 + _t303*_t80 + _t307*_t426 + _t863 - _t877*_t879) + _hc5[0]*(_hc4[1]*_t1062 - _hc4[1]*_t1081 - _t100*_t1080 + _t1070*_t88 + _t1070*_t90 + _t1071*_t140 + _t1072*_t293 + _t1072*_t87 + _t1073*_t424 + _t1074*_t423 + _t1074*_t425 - _t1075*_t98 + _t1078*_t293 + _t1078*_t87 - _t1082*_t903 + _t1083 + _t138*_t286 + _t138*_t288 + _t140*_t421 - _t141*_t320 - _t142*_t279 - _t21*(_hc4[6]*_t422 + _t1067*_t27 + _t1076*_t423 + _t1076*_t425 - _t141*_t315 - _t21*(-_hc4[10]*_t141 + _hc4[10]*_t426 + _t1065*_t27 + _t1077) - _t291*_t909 + _t313*_t80 + _t315*_t426 + _t427*_t88 + _t427*_t90 + _t428*_t80 + _t908) + _t27*(_hc4[2]*_t422 + _t1063*_t423 + _t1063*_t425 - _t1067*_t21 - _t141*_t319 + _t27*(-_hc4[3]*_t141 + _hc4[3]*_t426 + _t1068*_t27 + _t1069) - _t291*_t920 + _t315*_t80 + _t319*_t426 + _t427*_t80 + _t431*_t88 + _t431*_t90 + _t919) + _t285*_t542 + _t310*_t422 + _t316*_t80 + _t320*_t426 - _t877*_t904) + _t101*_t1060 + _t1059*_t95 + _t275*_t445 + _t276*_t434 + _t308*_t53 + _t321*_t60)) + _t419 + 0.3e1*_t446 + 0.3e1*_t508;
  const double d4F_dna2_dnb2 = _t3*(my_piecewise3(_t16, 0, _hc1[0]*(_hc2[35]*_t1260 + _t105*_t522 + _t107*_t1279 - _t1075*_t168 + _t1079*_t1201 + _t1079*_t1205 + _t1109*_t162 + _t1117*_t162 + _t1118*_t468 + _t1202*_t1263 + _t1206*_t1223 + _t1207 + _t1253*_t359 + _t1257*_t964 + _t1261*_t134 + _t1262*_t466 + _t1264*_t530 + _t1267*_t134 + _t1268 - _t130*_t279 - _t134*_t512 - _t134*_t514 - _t21*(_hc2[90]*_t1253 - _hc2[90]*_t512 - _hc2[90]*_t514 + _t1046*_t173 + _t1277*_t34 - _t1290*_t701 - _t1297*_t41 + _t1299*_t291 + _t1300 + _t496*_t515 + _t496*_t516) - _t290*_t354 + _t34*(_hc2[55]*_t1253 - _hc2[55]*_t512 - _hc2[55]*_t514 + _t1056*_t173 + _t1269*_t34 - _t1272*_t701 - _t1275*_t41 + _t1276*_t291 + _t1278 + _t503*_t515 + _t503*_t516) - _t354*_t872 + _t381*_t529 - _t41*(_hc2[45]*_t1253 - _hc2[45]*_t512 - _hc2[45]*_t514 + _t1020*_t173 + _t1275*_t34 - _t1285*_t701 + _t1294*_t291 + _t1298 - _t41*(_t1144*_t48 + _t1195 + _t1292 + _t1293) + _t486*_t515 + _t486*_t516) + _t506*_t515 + _t506*_t516 + _t525*_t981 + _t531*_t80 - _t701*(_hc2[36]*_t1253 + _t1272*_t34 - _t1280 - _t1285*_t41 - _t1286 + _t1287*_t291 + _t1291 + _t173*_t976 + _t471*_t515 + _t471*_t516 - _t701*(_t1132*_t48 + _t1172 + _t1281 + _t1282))) + _hc2[0]*(_hc1[1]*_t1260 + _t105*_t511 + _t107*_t1259 - _t1075*_t158 + _t1079*_t1114 + _t1079*_t1122 - _t109*_t279 + _t1109*_t154 + _t111*_t1261 + _t111*_t1267 - _t111*_t512 - _t111*_t514 + _t1116*_t1263 + _t1117*_t154 + _t1118*_t456 + _t1123*_t1223 + _t1127 + _t1251 + _t1253*_t334 + _t1257*_t934 + _t1262*_t452 + _t1264*_t517 - _t21*(_hc1[6]*_t1253 - _hc1[6]*_t512 - _hc1[6]*_t514 + _t1255*_t34 + _t1265*_t291 + _t1266 + _t173*_t950 + _t457*_t515 + _t457*_t516) - _t290*_t330 - _t330*_t872 + _t34*(_hc1[2]*_t1253 - _hc1[2]*_t512 - _hc1[2]*_t514 + _t1252*_t34 + _t1254*_t291 + _t1256 + _t173*_t960 + _t461*_t515 + _t461*_t516) + _t464*_t515 + _t464*_t516 + _t518*_t80) + _t103*_t533 + _t112*_t177 + _t135*_t178 + 0.4e1*_t160*_t170 + _t172*_t507 + 0.2e1*_t43*_t520 + 0.2e1*_t465*_t49) + my_piecewise3(_t17, 0, _hc4[0]*(_hc5[35]*_t1215 - _t1075*_t150 - _t1079*_t1084 - _t1079*_t1086 + _t1087 + _t1088*_t426 + _t1216*_t94 + _t1217*_t554 + _t1219*_t554 + _t1220*_t556 + _t1223*_t1242 - _t1228*_t94 + _t1241*_t423 + _t1241*_t425 + _t1249 + _t181*_t879 - _t21*(_hc5[90]*_t536 + _hc5[90]*_t538 + _hc5[90]*_t541 + _t1239*_t27 + _t1243*_t426 - _t1244*_t291 + _t1248 + _t181*_t887 - _t436*_t539) + _t27*(_hc5[55]*_t536 + _hc5[55]*_t538 + _hc5[55]*_t541 + _t1233*_t27 + _t1234*_t426 - _t1235*_t291 + _t1240 + _t181*_t898 - _t442*_t539) - _t279*_t92 + _t290*_t294 + _t294*_t872 + _t422*_t555 - _t444*_t539 + _t536*_t94 + _t538*_t94 + _t541*_t94 + _t553*_t88 + _t553*_t90 + _t564*_t80) + _hc5[0]*(_hc4[1]*_t1215 + _t100*_t1216 - _t100*_t1228 + _t100*_t536 + _t100*_t538 + _t100*_t541 + _t1070*_t426 - _t1072*_t1079 - _t1075*_t142 - _t1078*_t1079 + _t1083 + _t1209 + _t1217*_t1218 + _t1218*_t1219 + _t1220*_t542 + _t1221*_t423 + _t1221*_t425 + _t1222*_t1223 + _t140*_t290 + _t140*_t872 + _t181*_t904 - _t21*(_hc4[6]*_t536 + _hc4[6]*_t538 + _hc4[6]*_t541 + _t1213*_t27 + _t1224*_t426 - _t1225*_t291 + _t1226 + _t181*_t909 - _t427*_t539) + _t27*(_hc4[2]*_t536 + _hc4[2]*_t538 + _hc4[2]*_t541 + _t1210*_t27 + _t1211*_t426 - _t1212*_t291 + _t1214 + _t181*_t920 - _t431*_t539) - _t279*_t98 + _t422*_t540 - _t433*_t539 + _t535*_t88 + _t535*_t90 + _t543*_t80) + _t101*_t197 + 0.4e1*_t144*_t152 + _t180*_t445 + _t185*_t95 + 0.2e1*_t28*_t545 + 0.2e1*_t434*_t60 + _t566*_t77)) + 0.2e1*_t446 + 0.2e1*_t508 + 0.2e1*_t534 + 0.2e1*_t567;
  const double d4F_dna_dnb3 = _t3*(my_piecewise3(_t16, 0, _hc1[0]*(_hc2[35]*_t1303 + _t1201*_t1308 + _t1202*_t1304 + _t1205*_t173 + _t1205*_t577 + _t1206*_t1311 + _t1268 - _t1302*_t162 - _t1305*_t530 - _t1306*_t162 + _t1307*_t522 + _t1309*_t468 + _t1310*_t522 + _t1314*_t1326 + _t1316*_t34 + _t1325*_t877 + _t1327 - _t281*_t530 + _t354*_t571 - _t41*(_t1190*_t576 + _t1275*_t48 + _t1298 + _t1321 + _t1322 + _t1323 + _t1324 + _t486*_t575) - _t701*(_t1160*_t576 + _t1272*_t48 + _t1291 + _t1317 + _t1318 + _t1319 + _t1320 + _t471*_t575)) + _hc2[0]*(_hc1[1]*_t1303 + _t1114*_t1308 + _t1116*_t1304 + _t1122*_t173 + _t1122*_t577 + _t1123*_t1311 + _t1251 + _t1301*_t34 - _t1302*_t154 - _t1305*_t517 - _t1306*_t154 + _t1307*_t511 + _t1309*_t456 + _t1310*_t511 + _t1312*_t877 + _t1313*_t1314 + _t1315 - _t281*_t517 + _t330*_t571) + _t1098*_t178 + _t1099*_t177 + _t35*_t578 + _t43*_t579 + _t520*_t569 + _t533*_t568) + my_piecewise3(_t17, 0, _hc4[0]*(-_hc5[35]*_t1329 + _hc5[35]*_t1331 + _t1084*_t181 + _t1084*_t586 + _t1086*_t1334 - _t1242*_t1338 + _t1249 + _t1305*_t556 + _t1330*_t147 - _t1332*_t553 + _t1336*_t147 - _t1337*_t147 + _t1356*_t27 + _t1357*_t426 + _t1358*_t538 - _t1359*_t877 + _t1372 + _t281*_t556 + _t294*_t570) + _hc5[0]*(-_hc4[1]*_t1329 + _hc4[1]*_t1331 + _t1072*_t1334 + _t1078*_t181 + _t1078*_t586 + _t1209 - _t1222*_t1338 + _t1305*_t542 + _t1328*_t27 + _t1330*_t138 - _t1332*_t535 + _t1333*_t426 + _t1335*_t538 + _t1336*_t138 - _t1337*_t138 - _t1339*_t877 + _t1340 + _t140*_t570 + _t281*_t542) + _t1059*_t197 + _t1060*_t185 + _t28*_t587 + _t30*_t616 + _t545*_t581 + _t566*_t582)) + 0.3e1*_t534 + 0.3e1*_t567 + _t618;
  const double d4F_dnb4 = _t3*(my_piecewise3(_t16, 0, _hc1[0]*(_hc2[35]*_t1374 + _hc2[35]*_t1375 + _hc2[35]*_t1376 + _t1206*_t1383 + _t1257*_t1325 + _t1279*_t1379 + _t1308*_t1326 + _t1316*_t48 + _t1325*_t1384 + _t1325*_t1385 + _t1326*_t1387 + _t1327 + _t1377*_t162 + _t1378*_t522 + _t1380*_t468 + _t1382*_t530 + _t1386*_t530) + _hc2[0]*(_hc1[1]*_t1374 + _hc1[1]*_t1375 + _hc1[1]*_t1376 + _t1123*_t1383 + _t1257*_t1312 + _t1259*_t1379 + _t1301*_t48 + _t1308*_t1313 + _t1312*_t1384 + _t1312*_t1385 + _t1313*_t1387 + _t1315 + _t1377*_t154 + _t1378*_t511 + _t1380*_t456 + _t1382*_t517 + _t1386*_t517) + 0.6e1*_t177*_t178 + 0.4e1*_t49*_t579 + 0.4e1*_t50*_t578) + my_piecewise3(_t17, 0, _hc4[0]*((0.6160e4 / 0.81e2)*_hc5[1]*_t802 + _hc5[35]*_t1388 + _hc5[35]*_t1389 + _hc5[35]*_t1390 + _t1242*_t1391 + (0.28e2 / 0.3e1)*_t13*_t192*_t611 + _t1356*_t52 + _t1357*_t182 + _t1357*_t184 + _t1358*_t583 + _t1358*_t585 + _t1359*_t1392 + _t1359*_t181 + _t1359*_t586 + _t1372 + _t1381*_t556 + _t1393*_t556 + _t1420*_t181 + _t1420*_t586 - _t146*(-_hc5[16]*_t1341 - _hc5[25]*_t1342 - _hc5[80]*_t279 + _t1353*_t52 + _t1354*_t610 + _t1355*_t602 - _t1371*_t21 - _t1411*_t737 + _t1412 + _t1413 + _t1415 + _t1416 + _t1417*_t182 + _t1417*_t184 - _t146*(_hc5[26]*_t1232 + _hc5[31]*_t551 + _hc5[86]*_t80 + _t1352*_t52 - _t1370*_t21 - _t1410*_t737 + _t1418 + _t1419 - _t146*(_hc3[1]*_hc5[54]*_t46 - _hc5[32]*_t737 - _hc5[34]*_t146 - _hc5[89]*_t21)) + _t296*_t562) - 0.440e3 / 0.9e1*_t188*_t588*tb + (0.40e2 / 0.3e1)*_t194*_t603*tb - 0.280e3 / 0.9e1*_t246*_t612 + (0.3640e4 / 0.81e2)*_t57*_t740 - _t737*(-_hc5[2]*_t1341 + _t1349*_t52 + _t1354*_t602 + _t1355*_t598 - _t1367*_t21 - _t1395 + _t1396 + _t1397 + _t1398*_t181 + _t1398*_t586 + _t1399*_t182 + _t1399*_t184 - _t1411*_t146 - _t249*_t591 + _t296*_t559 - _t737*(_hc5[17]*_t551 + _hc5[3]*_t1232 + _t1346*_t52 - _t1364*_t21 + _t1400 + _t1401 + _t1402 - _t1405*_t146 - _t737*(_hc3[1]*_hc5[38]*_t46 - _hc5[18]*_t146 - _hc5[4]*_t737 - _t1403))) + _t863) + _hc5[0]*(_hc4[1]*_t1388 + _hc4[1]*_t1389 + _hc4[1]*_t1390 + _t1222*_t1391 + _t1328*_t52 + _t1333*_t182 + _t1333*_t184 + _t1335*_t583 + _t1335*_t585 + _t1339*_t1392 + _t1339*_t181 + _t1339*_t586 + _t1340 + _t1381*_t542 + _t1393*_t542 + _t1394*_t181 + _t1394*_t586) + 0.6e1*_t185*_t197 + 0.4e1*_t53*_t616 + 0.4e1*_t587*_t60)) + 0.4e1*_t580 + 0.4e1*_t617;
  const double d4F_dna3_dgaa = _t3*my_piecewise3(_t16, 0, _hc1[0]*(-0.140e3 / 0.27e2*_hc2[25]*_t780 + _t1018*_t221 + _t1019*_t221 + _t1021*_t221 + _t1022*_t221 + _t118*_t127*_t64 + _t1424 - 0.220e3 / 0.27e2*_t204*_t807 - _t21*(_hc2[80]*_t1435 + _hc2[81]*_t1425 + _hc2[86]*_t619 + _t1032*_t221 + _t1033*_t221 - _t1432*_t701 - _t1440*_t41 + _t1443 + _t1446*_t34 - _t21*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[118]*_t11*_t33*_t64 - _hc2[111]*_t627 - _hc2[112]*_t634 - _hc2[114]*_t201 - _t1444) - _t391*_t627) - 0.140e3 / 0.27e2*_t232*_t65 + _t296*_t638 + _t335*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[61]*_t11*_t332*_t64 - _t641) + _t336*_t642 + _t34*(_hc2[45]*_t1435 + _hc2[51]*_t619 + _t1040*_t221 + _t1041*_t221 - _t1434*_t701 - _t1442*_t41 - _t1446*_t21 + _t1447 + _t34*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[68]*_t11*_t33*_t64 - _hc2[61]*_t627 - _hc2[62]*_t634 - _hc2[64]*_t201 - _t1448) - _t395*_t627 + _t622*_t968*ta) - _t396*_t627 - _t41*(_hc2[25]*_t1435 + _hc2[26]*_t1425 + _hc2[31]*_t619 + _t1024*_t221 + _t1025*_t221 - _t1430*_t701 + _t1436 - _t1440*_t21 + _t1442*_t34 - _t388*_t627 - _t41*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[54]*_t11*_t33*_t64 - _hc2[31]*_t627 - _hc2[34]*_t201 - _t1437*_t629 - _t1438)) + _t632*_t979 + _t636*_t980 - _t701*(_hc2[17]*_t1425 + _hc2[26]*_t619 + _t1427 - _t1430*_t41 - _t1432*_t21 + _t1434*_t34 + _t203*_t620 + _t221*_t993 + _t221*_t994 - _t370*_t627 - _t701*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[47]*_t11*_t33*_t64 - _hc2[17]*_t627 - _hc2[18]*_t634 - _hc2[27]*_t201 - _t1428))) + _t1421*_t211 + _t200*_t348 + _t324*_t643) + 0.3e1*_t644;
  const double d4F_dna3_dgbb = _t3*my_piecewise3(_t17, 0, _hc4[0]*(_t1450 + _t1451*_t293 + _t1451*_t87 + _t1452*_t88 + _t1452*_t90 - _t21*(_t1453 + _t1454*_t88 + _t1454*_t90 + _t1457*_t27 - _t21*(_hc5[118]*_t649 - _t1455)) + _t27*(-_t1457*_t21 + _t1458 + _t1459*_t88 + _t1459*_t90 + _t27*(_hc5[68]*_t649 - _t1460)) + _t286*_t647 + _t288*_t647 + _t296*_t650) + _t1449*_t219 + _t213*_t321 + _t275*_t653) + 0.3e1*_t654;
  const double d4F_dna2_dnb_dgaa = _t1461 + _t3*my_piecewise3(_t16, 0, _hc1[0]*(_t1020*_t208*_t85 + _t105*_t656 + _t107*_t1462 + _t1187*_t221 + _t1188*_t221 + _t1189*_t221 + _t1424 + _t1435*_t167 + _t156*_t642 + _t157*_t642 - _t21*(_hc2[96]*_t1469 + _t1196*_t221 - _t1466*_t701 - _t1470*_t41 + _t1472*_t34 + _t1473 - _t492*_t627) + _t34*(_hc2[61]*_t1469 + _t1145*_t221 - _t1463*_t701 - _t1468*_t41 + _t1474*_t34 + _t1475 - _t486*_t627) + _t381*_t659 - _t41*(_hc2[51]*_t1469 + _t1192*_t221 - _t1464*_t701 + _t1468*_t34 + _t1471 - _t41*(_t1191*_t221 - _t1438) - _t489*_t627) - _t494*_t627 + _t638*_t80 + _t657*_t981 + _t663*_t80 - _t701*(_t11*_t1465*_t639 + _t1175*_t221 + _t1463*_t34 - _t1464*_t41 + _t1467 - _t476*_t627 - _t701*(_t1166*_t221 - _t1428))) + _t103*_t665 + _t112*_t222 + _t200*_t465 + _t211*_t447 + _t50*_t643) + _t644;
  const double d4F_dna2_dnb_dgbb = _t1476 + _t3*my_piecewise3(_t17, 0, _hc4[0]*(-_t139*_t217*_t85 - _t141*_t652 + _t1450 + _t1477*_t423 + _t1477*_t425 - _t21*(-_hc5[96]*_t1480 + _t1454*_t426 + _t1478*_t27 + _t1481) + _t27*(-_hc5[61]*_t1480 + _t1459*_t426 + _t1482*_t27 + _t1483) + _t422*_t647 + _t426*_t652 + _t650*_t80 + _t670*_t88 + _t670*_t90 + _t674*_t80) + _t101*_t230 + _t213*_t434 + _t219*_t420 + _t53*_t653 + _t676*_t77) + _t654;
  const double d4F_dna_dnb2_dgaa = _t1461 + _t3*my_piecewise3(_t16, 0, _hc1[0]*(-_hc0[1]*_hc2[45]*_t1484*_t208 + _hc0[1]*_t1486*_t33 + 0.4e1*_hc0[1]*_t2*_t656*_t83 + (0.1e1 / 0.2e1)*_hc0[2]*_hc2[45]*_t11*_t173*_t33*_t64 + 0.2e1*_hc0[2]*_hc2[45]*_t11*_t2*_t47*_t64*_t83 + 0.2e1*_hc0[2]*_t33*_t47*_t656 + (0.1e1 / 0.2e1)*_hc0[3]*_hc2[45]*_t11*_t175*_t332*_t64 - _t1423 - _t1485 - _t41*(_t1292*_t221 + _t1293*_t221 + _t1468*_t48 + _t1471) - _t529*_t627 + (0.4e1 / 0.9e1)*_t6*_t663*_t7*_t78 - _t662 - _t701*(_t1283*_t221 + _t1284*_t221 + _t1463*_t48 + _t1467)) + _t172*_t665 + _t178*_t211 + _t200*_t520 + _t222*_t447 + _t35*_t678) + _t679;
  const double d4F_dna_dnb2_dgbb = _t1476 + _t3*my_piecewise3(_t17, 0, _hc4[0]*(_hc3[1]*_t1484*_t217 + _t1216*_t647 - _t1414*_t214*_t85 + _t1491*_t27 + _t1492*_t426 + _t1495 + _t538*_t647 - _t539*_t670 + _t672) + _t180*_t676 + _t185*_t219 + _t213*_t545 + _t230*_t420 + _t30*_t691) + _t692;
  const double d4F_dnb3_dgaa = _t3*my_piecewise3(_t16, 0, _hc1[0]*(_t1321*_t221 + _t1322*_t221 + _t1323*_t221 + _t1324*_t221 + _t1424 + _t1462*_t576 - _t1485 + _t1486*_t48 + _t296*_t663 + _t575*_t656) + _t1496*_t222 + _t200*_t579 + _t568*_t678) + 0.3e1*_t679;
  const double d4F_dnb3_dgbb = _t3*my_piecewise3(_t17, 0, _hc4[0]*(-0.140e3 / 0.27e2*_hc5[25]*_t801 + _t1354*_t684 + _t1355*_t682 + _t1412*_t690 + _t1413*_t690 + _t1415*_t690 + _t1416*_t690 - _t146*(_hc5[25]*_t1489 + _hc5[26]*_t1490 + _hc5[31]*_t680 + _hc5[86]*_t645 + _t1418*_t690 + _t1419*_t690 - _t146*((0.1e1 / 0.2e1)*_hc3[1]*_hc5[54]*_t14*_t46*_t69 - _hc5[31]*_t667 - _hc5[34]*_t224 - _hc5[89]*_t215 - _t1499*_t668) + _t1488*_t52 - _t1494*_t21 - _t1498*_t737 - _t610*_t667) + _t1491*_t52 + _t1492*_t182 + _t1492*_t184 + _t1495 + _t191*_t193*_t69 - 0.220e3 / 0.27e2*_t227*_t821 - 0.140e3 / 0.27e2*_t246*_t70 - _t611*_t667 - _t737*(_hc5[17]*_t1490 + _hc5[26]*_t680 + _hc5[81]*_t645 + _t1407*_t690 + _t1408*_t690 - _t146*_t1498 + _t1487*_t52 - _t1493*_t21 + _t226*_t685 - _t602*_t667 - _t737*((0.1e1 / 0.2e1)*_hc3[1]*_hc5[47]*_t14*_t46*_t69 - _hc5[17]*_t667 - _hc5[18]*_t673 - _hc5[27]*_t224 - _hc5[82]*_t215))) + _t1497*_t230 + _t213*_t587 + _t582*_t691) + 0.3e1*_t692;
  const double d4F_dna3_dta = _t3*my_piecewise3(_t16, 0, _hc1[0]*(-0.440e3 / 0.27e2*_hc2[2]*_t1500*ta + _t12*_t974 + _t12*_t975 + _t12*_t977 + _t12*_t978 + _t1502 - _t21*(_hc2[72]*_t1503 + _hc2[81]*_t1512 + _t1003*_t12 + _t1004*_t12 - _t1509*_t701 - _t1516*_t41 + _t1519 + _t1522*_t34 - _t21*(_hc0[1]*_hc2[116]*_t12*_t33 - _hc2[107]*_t234 - _hc2[112]*_t698 - _t1520 - _t400) + _t397 - _t399) - 0.280e3 / 0.27e2*_t235*_t807 + _t296*_t705 + _t335*(_hc0[1]*_hc2[56]*_t12*_t332 - _t707) + _t336*_t708 + _t34*(_hc2[37]*_t1503 + _hc2[46]*_t1512 + _t1011*_t12 + _t1012*_t12 - _t1511*_t701 - _t1518*_t41 - _t1522*_t21 + _t1523 + _t34*(_hc0[1]*_hc2[66]*_t12*_t33 - _hc2[57]*_t234 - _hc2[62]*_t698 - _t1524 - _t408) - _t412 + _t414) - _t351 + _t356 - _t379 - _t41*(_hc2[17]*_t1503 + _hc2[26]*_t1512 + _t12*_t993 + _t12*_t994 - _t1507*_t701 + _t1513 - _t1516*_t21 + _t1518*_t34 + _t380 - _t385 - _t41*(_hc0[1]*_hc2[52]*_t12*_t33 - _hc2[27]*_t234 - _hc2[32]*_t698 - _t1514 - _t386)) + _t700*_t979 - _t701*(_hc2[3]*_t1503 + _t12*_t983 + _t12*_t984 + _t1504 - _t1507*_t41 - _t1509*_t21 + _t1511*_t34 + _t360 - _t367 + _t696*_t809 - _t701*(_hc0[1]*_hc2[38]*_t12*_t33 - _hc2[18]*_t698 - _hc2[4]*_t234 - _t1505 - _t364)) + _t703*_t980) + _t1421*_t238 + _t324*_t709 + _t348*_t73) + 0.3e1*_t710;
  const double d4F_dna3_dtb = _t3*my_piecewise3(_t17, 0, _hc4[0]*(_t1525 + _t1526*_t293 + _t1526*_t87 + _t1527*_t88 + _t1527*_t90 - _t21*(_t1528 + _t1531*_t27 - _t21*(_hc5[116]*_t241 - _t1529) + _t715*_t88 + _t715*_t90) + _t27*(-_t1531*_t21 + _t1532 + _t1533*_t88 + _t1533*_t90 + _t27*(_hc5[66]*_t241 - _t1534)) + _t286*_t712 + _t288*_t712 + _t296*_t714) + _t1449*_t242 + _t275*_t718 + _t321*_t75) + 0.3e1*_t719;
  const double d4F_dna2_dnb_dta = _t1535 + _t3*my_piecewise3(_t16, 0, _hc1[0]*(_t105*_t721 + _t107*_t1536 + _t1161*_t12 + _t1162*_t12 + _t1163*_t12 + _t1164*_t12 + _t1502 + _t156*_t708 + _t157*_t708 - _t21*(_t1181*_t12 + _t1182*_t12 - _t1539*_t701 - _t1542*_t41 + _t1544*_t34 + _t1545 - _t497) + _t34*(_t1135*_t12 + _t1136*_t12 - _t1537*_t701 - _t1541*_t41 + _t1546*_t34 + _t1547 - _t504) + _t381*_t723 - _t41*(_t1175*_t12 + _t1176*_t12 - _t1538*_t701 + _t1541*_t34 + _t1543 - _t41*(_t1173*_t12 - _t1514) - _t487) + _t467 - _t483 - _t701*(_t1168*_t12 + _t1169*_t12 + _t1537*_t34 - _t1538*_t41 + _t1540 - _t474 - _t701*(_t1165*_t12 - _t1505)) + _t705*_t80 + _t722*_t981 + _t724*_t80) + _t103*_t726 + _t112*_t244 + _t238*_t447 + _t465*_t73 + _t50*_t709) + _t710;
  const double d4F_dna2_dnb_dtb = _t1548 + _t3*my_piecewise3(_t17, 0, _hc4[0]*(-_t141*_t717 + _t1525 - _t1526*_t291 + _t1549*_t423 + _t1549*_t425 - _t21*(-_t141*_t715 + _t1550*_t27 + _t1551 + _t426*_t715) + _t27*(-_t141*_t1533 + _t1533*_t426 + _t1552*_t27 + _t1553) + _t422*_t712 + _t426*_t717 + _t714*_t80 + _t729*_t88 + _t729*_t90 + _t730*_t80) + _t101*_t251 + _t242*_t420 + _t434*_t75 + _t53*_t718 + _t732*_t77) + _t719;
  const double d4F_dna_dnb2_dta = _t1535 + _t3*my_piecewise3(_t16, 0, _hc1[0]*(_hc0[1]*_t1555*_t33 + 0.4e1*_hc0[1]*_t2*_t721*_t83 + _hc0[2]*_hc2[36]*_t12*_t173*_t33 + 0.4e1*_hc0[2]*_hc2[36]*_t12*_t2*_t47*_t83 + 0.2e1*_hc0[2]*_t33*_t47*_t721 + _hc0[3]*_hc2[36]*_t12*_t175*_t332 - _t12*_t1280 - _t12*_t1286 - _t1501 - _t1554 - _t41*(_t12*_t1283 + _t12*_t1284 + _t1541*_t48 + _t1543) - _t526 + (0.4e1 / 0.9e1)*_t6*_t7*_t724*_t78 - _t701*(_t12*_t1281 + _t12*_t1282 + _t1537*_t48 + _t1540)) + _t172*_t726 + _t178*_t238 + _t244*_t447 + _t35*_t734 + _t520*_t73) + _t735;
  const double d4F_dna_dnb2_dtb = _t1548 + _t3*my_piecewise3(_t17, 0, _hc4[0]*(_t1216*_t712 + _t1560*_t27 + _t1561*_t426 - _t1562*_t291 + _t1565 + _t536*_t712 + _t538*_t712 - _t539*_t729 + _t541*_t712) + _t180*_t732 + _t185*_t242 + _t251*_t420 + _t30*_t743 + _t545*_t75) + _t744;
  const double d4F_dnb3_dta = _t3*my_piecewise3(_t16, 0, _hc1[0]*(_t12*_t1317 + _t12*_t1318 + _t12*_t1319 + _t12*_t1320 + _t1502 + _t1536*_t576 - _t1554 + _t1555*_t48 + _t296*_t724 + _t575*_t721) + _t1496*_t244 + _t568*_t734 + _t579*_t73) + 0.3e1*_t735;
  const double d4F_dnb3_dtb = _t3*my_piecewise3(_t17, 0, _hc4[0]*(-0.440e3 / 0.27e2*_hc5[2]*_t1566*tb + _t1354*_t738 + _t1355*_t736 + _t1396*_t15 + _t1397*_t15 - _t146*(_hc5[17]*_t1559 + _hc5[26]*_t1558 + _t1406*_t15 + _t1407*_t15 + _t1408*_t15 - _t146*(_hc3[1]*_hc5[52]*_t15*_t46 - _hc5[27]*_t248 - _hc5[32]*_t728 - _t1409*_t15 - _t609) + _t1557*_t52 - _t1564*_t21 - _t1567*_t737 + _t605 - _t608) + _t1560*_t52 + _t1561*_t182 + _t1561*_t184 + _t1562*_t181 + _t1562*_t586 + _t1565 - 0.280e3 / 0.27e2*_t249*_t821 - _t590 - _t604 + _t615 - _t737*(_hc5[3]*_t1559 + _t1400*_t15 + _t1401*_t15 + _t1402*_t15 - _t146*_t1567 + _t1556*_t52 - _t1563*_t21 + _t592 - _t599 - _t737*(_hc3[1]*_hc5[38]*_t15*_t46 - _hc5[18]*_t728 - _hc5[4]*_t248 - _t1403*_t15 - _t596) + _t739*_t823)) + _t1497*_t251 + _t582*_t743 + _t587*_t75) + 0.3e1*_t744;
  const double d4F_dna2_dgaa2 = _t3*my_piecewise3(_t16, 0, _hc1[0]*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[51]*_t256*_t36*_t86 + _hc0[1]*_t33*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[64]*_t256*_t33*_t36 + (0.1e1 / 0.3e1)*_hc2[45]*_t253*_t39 + (0.5e1 / 0.12e2)*_hc2[46]*_t205*_t253*ta - _hc2[51]*_t1568 - _hc2[52]*_t1571 - _hc2[54]*_t1569 - _hc2[61]*_t34*_t767 - _t1573) + (0.1e1 / 0.4e1)*_hc0[2]*_hc2[51]*_t106*_t256*_t36 + (0.7e1 / 0.9e1)*_hc2[25]*_t256*_t349 + (0.10e2 / 0.9e1)*_hc2[26]*_t1500*_t256*ta + (0.7e1 / 0.9e1)*_hc2[31]*_t64*_t807 - 0.7e1 / 0.9e1*_t117*_t254 + (0.1e1 / 0.3e1)*_t127*_t253*_t39 - _t1576*_t636 - _t1582 - _t21*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[99]*_t256*_t33*_t36 + (0.1e1 / 0.3e1)*_hc2[80]*_t253*_t39 + (0.5e1 / 0.12e2)*_hc2[81]*_t205*_t253*ta - _hc2[86]*_t1568 - _hc2[87]*_t1571 - _hc2[89]*_t1569 - _hc2[96]*_t34*_t767 - _t1579) - _t383*_t767 - _t384*_t767 - _t41*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[54]*_t256*_t33*_t36 + (0.1e1 / 0.3e1)*_hc2[25]*_t253*_t39 + (0.5e1 / 0.12e2)*_hc2[26]*_t205*_t253*ta - _hc2[32]*_t1571 - _hc2[34]*_t1569 - _t1574*_t767 - _t1575 - _t747*_t748) - 0.10e2 / 0.9e1*_t621*_t845*ta - _t701*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[52]*_t256*_t33*_t36 + (0.1e1 / 0.3e1)*_hc2[16]*_t253*_t39 + (0.5e1 / 0.12e2)*_hc2[17]*_t205*_t253*ta - _hc2[26]*_t1568 - _hc2[27]*_t1571 - _hc2[32]*_t1569 - _t1577*_t767 - _t1578)) + _t103*_t756 - _t112*_t745 + _t112*_t746) + 0.2e1*_t757;
  const double d4F_dna2_dgbb2 = _t3*my_piecewise3(_t17, 0, _hc4[0]*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[51]*_t261*_t54*_t87 + _hc3[1]*_t26*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[64]*_t26*_t261*_t54 - _hc5[61]*_t1583 - _t1585) + (0.1e1 / 0.4e1)*_hc3[2]*_hc5[51]*_t261*_t54*_t89 - _t1587*_t88 - _t1587*_t90 - _t1590 - _t21*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[99]*_t26*_t261*_t54 - _hc5[96]*_t1583 - _t1586)) - _t101*_t758 + _t101*_t759 + _t765*_t77) + 0.2e1*_t766;
  const double d4F_dna_dnb_dgaa2 = _t3*my_piecewise3(_t16, 0, _hc1[0]*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[51]*_t2*_t256*_t36*_t83 + _hc0[1]*_t1591*_t33 + (0.1e1 / 0.4e1)*_hc0[2]*_hc2[51]*_t256*_t33*_t36*_t47 - 0.1e1 / 0.2e1*_hc2[45]*_t1465*_t1580 - _t1576*_t659 - _t1592 + (0.1e1 / 0.3e1)*_t167*_t253*_t39 - _t41*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[54]*_t256*_t36*_t47 - _t1575 - _t488*_t767) - _t490*_t767 - _t701*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[52]*_t256*_t36*_t47 - _t1578 - _t475*_t767)) - _t160*_t745 + _t160*_t746 + _t35*_t768 + _t50*_t756) + _t757 + _t769;
  const double d4F_dna_dnb_dgbb2 = _t3*my_piecewise3(_t17, 0, _hc4[0]*(_hc5[45]*_t1588*_t1593 - _hc5[51]*_t1593*_t763 + (0.1e1 / 0.4e1)*_hc5[51]*_t261*_t426*_t54 + _hc5[86]*_t1581*_t763 - _t1587*_t426 - _t1589 - _t1598 + _t1599*_t27) - _t144*_t758 + _t144*_t759 + _t30*_t775 + _t53*_t765) + _t766 + _t776;
  const double d4F_dnb2_dgaa2 = _t3*my_piecewise3(_t16, 0, _hc1[0]*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[51]*_t173*_t256*_t36 + _hc0[1]*_t1591*_t47 + (0.1e1 / 0.4e1)*_hc0[2]*_hc2[51]*_t175*_t256*_t36 - _t1592 - _t527*_t767 - _t528*_t767) + _t172*_t768 - _t178*_t745 + _t178*_t746) + 0.2e1*_t769;
  const double d4F_dnb2_dgbb2 = _t3*my_piecewise3(_t17, 0, _hc4[0]*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[51]*_t181*_t261*_t54 + _hc3[1]*_t1599*_t46 + (0.1e1 / 0.4e1)*_hc3[2]*_hc5[51]*_t183*_t261*_t54 + (0.7e1 / 0.9e1)*_hc5[25]*_t261*_t588 + (0.10e2 / 0.9e1)*_hc5[26]*_t1566*_t261*tb + (0.7e1 / 0.9e1)*_hc5[31]*_t69*_t821 - _t146*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[54]*_t261*_t46*_t54 + (0.1e1 / 0.3e1)*_hc5[25]*_t258*_t58 + (0.5e1 / 0.12e2)*_hc5[26]*_t228*_t258*tb - _hc5[32]*_t1597 - _hc5[34]*_t1595 + (0.1e1 / 0.24e2)*_hc5[86]*_t14*_t19*_t258*_t6*_t7 - _hc5[89]*_t1584 - _t1600*_t761 - _t770*_t771) - _t1590 - _t1598 + (0.1e1 / 0.3e1)*_t191*_t258*_t58 - 0.7e1 / 0.9e1*_t192*_t259 - _t59*_t684*_t69 - _t606*_t761 - _t607*_t761 - 0.10e2 / 0.9e1*_t686*_t848*tb - _t737*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[52]*_t261*_t46*_t54 + (0.1e1 / 0.3e1)*_hc5[16]*_t258*_t58 + (0.5e1 / 0.12e2)*_hc5[17]*_t228*_t258*tb - _hc5[26]*_t1594 - _hc5[27]*_t1597 - _hc5[32]*_t1595 + (0.1e1 / 0.24e2)*_hc5[81]*_t14*_t19*_t258*_t6*_t7 - _hc5[87]*_t1584 - _t1601*_t761)) + _t180*_t775 - _t185*_t758 + _t185*_t759) + 0.2e1*_t776;
  const double d4F_dna2_dgaa_dta = _t3*my_piecewise3(_t16, 0, _hc1[0]*((0.14e2 / 0.9e1)*_hc2[26]*_t1500 + _t1602*_t624*_t628 + _t1603 - _t21*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[97]*_t263*_t33*_t64 - _hc2[81]*_t1604 - _hc2[82]*_t1605 - _hc2[87]*_t778 - _t1609) + _t34*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[62]*_t263*_t33*_t64 - _hc2[46]*_t1604 - _hc2[47]*_t1605 - _hc2[52]*_t778 - _t1610) - _t41*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[52]*_t263*_t33*_t64 - _hc2[26]*_t1604 - _hc2[27]*_t1605 - _hc2[32]*_t778 - _t1608) + (0.34e2 / 0.9e1)*_t623 - _t627*_t703 - _t633 - _t701*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[47]*_t263*_t33*_t64 - _hc2[17]*_t1604 - _hc2[18]*_t1605 - _hc2[27]*_t778 - _t1607) + _t796*_t993 + _t796*_t994) + _t103*_t786 + _t112*_t777) + 0.2e1*_t787;
  const double d4F_dna2_dgbb_dtb = _t3*my_piecewise3(_t17, 0, _hc4[0]*(_t1611 + _t1612*_t88 + _t1612*_t90 - _t21*(_hc5[97]*_t1617 - _t1614) + _t27*(_hc5[62]*_t1617 - _t1618)) + _t101*_t788 + _t77*_t793) + 0.2e1*_t794;
  const double d4F_dna_dnb_dgaa_dta = _t3*my_piecewise3(_t16, 0, _hc1[0]*(_hc0[1]*_hc2[46]*_t2*_t263*_t64*_t83 + _hc0[1]*_t1620*_t33 + (0.1e1 / 0.2e1)*_hc0[2]*_hc2[46]*_t263*_t33*_t47*_t64 + (0.1e1 / 0.9e1)*_hc2[81]*_t263*_t6*_t64*_t7*_t78 - _t1619 - _t41*(_t1173*_t796 - _t1608) - _t627*_t723 - _t658 - _t701*(_t1166*_t796 - _t1607)) + _t160*_t777 + _t35*_t797 + _t50*_t786) + _t787 + _t798;
  const double d4F_dna_dnb_dgbb_dtb = _t3*my_piecewise3(_t17, 0, _hc4[0]*(-_t1479*_t792 + _t1612*_t426 + _t1623*_t27 + _t1624) + _t144*_t788 + _t30*_t804 + _t53*_t793) + _t794 + _t805;
  const double d4F_dnb2_dgaa_dta = _t3*my_piecewise3(_t16, 0, _hc1[0]*(_t1283*_t796 + _t1284*_t796 + _t1603 - _t1619 + _t1620*_t48) + _t172*_t797 + _t178*_t777) + 0.2e1*_t798;
  const double d4F_dnb2_dgbb_dtb = _t3*my_piecewise3(_t17, 0, _hc4[0]*((0.14e2 / 0.9e1)*_hc5[26]*_t1566 + _t1407*_t1616 + _t1408*_t1616 - _t146*((0.1e1 / 0.2e1)*_hc3[1]*_hc5[52]*_t267*_t46*_t69 - _hc5[26]*_t1621 - _hc5[27]*_t1622 - _hc5[32]*_t799 - _hc5[87]*_t1613) + _t1623*_t52 + _t1624 + _t1625*_t681*_t689 - _t667*_t738 - _t683 + (0.34e2 / 0.9e1)*_t688 - _t737*((0.1e1 / 0.2e1)*_hc3[1]*_hc5[47]*_t267*_t46*_t69 - _hc5[17]*_t1621 - _hc5[18]*_t1622 - _hc5[27]*_t799 - _hc5[82]*_t1613)) + _t180*_t804 + _t185*_t788) + 0.2e1*_t805;
  const double d4F_dna2_dta2 = _t3*my_piecewise3(_t16, 0, _hc1[0]*(_hc2[3]*_t1626*_t695 + _t117*_t983 + _t117*_t984 + (0.28e2 / 0.9e1)*_t1602*_t809 + _t1627 - _t1628*_t700 - _t21*(_hc0[1]*_hc2[92]*_t117*_t33 - _hc2[72]*_t806 - _hc2[73]*_t1629 - _hc2[82]*_t1630 - _t1633) + _t34*(_hc0[1]*_hc2[57]*_t117*_t33 - _hc2[37]*_t806 - _hc2[38]*_t1629 - _hc2[47]*_t1630 - _t1634) - _t41*(_hc0[1]*_hc2[47]*_t117*_t33 - _hc2[17]*_t806 - _hc2[18]*_t1629 - _hc2[27]*_t1630 - _t1632) + (0.80e2 / 0.9e1)*_t694 - _t701*(_hc0[1]*_hc2[38]*_t117*_t33 - _hc2[18]*_t1630 - _hc2[3]*_t806 - _hc2[4]*_t1629 - _t1631)) + _t103*_t812 + _t112*_t271) + 0.2e1*_t813;
  const double d4F_dna2_dtb2 = _t3*my_piecewise3(_t17, 0, _hc4[0]*(_t1635 + _t1636*_t88 + _t1636*_t90 - _t21*(_hc5[92]*_t815 - _t1637) + _t27*(_hc5[57]*_t815 - _t1638)) + _t101*_t273 + _t77*_t816) + 0.2e1*_t817;
  const double d4F_dna_dnb_dta2 = _t3*my_piecewise3(_t16, 0, _hc1[0]*(_t1168*_t117 + _t1169*_t117 - _t1628*_t722 + _t1639*_t34 + _t1640 - _t41*(_t1166*_t117 - _t1632) - _t701*(_t1165*_t117 - _t1631)) + _t160*_t271 + _t35*_t818 + _t50*_t812) + _t813 + _t819;
  const double d4F_dna_dnb_dtb2 = _t3*my_piecewise3(_t17, 0, _hc4[0]*(-_t141*_t1636 + _t1636*_t426 + _t1643*_t27 + _t1644) + _t144*_t273 + _t30*_t825 + _t53*_t816) + _t817 + _t826;
  const double d4F_dnb2_dta2 = _t3*my_piecewise3(_t16, 0, _hc1[0]*(_t117*_t1281 + _t117*_t1282 + _t1639*_t48 + _t1640) + _t172*_t818 + _t178*_t271) + 0.2e1*_t819;
  const double d4F_dnb2_dtb2 = _t3*my_piecewise3(_t17, 0, _hc4[0]*(_hc5[3]*_t1645*_t742 + _t1401*_t192 + _t1402*_t192 - _t146*(_hc3[1]*_hc5[47]*_t192*_t46 - _hc5[17]*_t820 - _hc5[18]*_t1641 - _hc5[27]*_t1642 - _t1404*_t192) + (0.28e2 / 0.9e1)*_t1625*_t823 + _t1643*_t52 + _t1644 - 0.10e2 / 0.3e1*_t54*_t736 - _t737*(_hc3[1]*_hc5[38]*_t192*_t46 - _hc5[18]*_t1642 - _hc5[3]*_t820 - _hc5[4]*_t1641 - _t1403*_t192) + (0.80e2 / 0.9e1)*_t741) + _t180*_t825 + _t185*_t273) + 0.2e1*_t826;
  const double d4F_dna_dgaa3 = _t3*my_piecewise3(_t16, 0, _hc1[0]*((0.3e1 / 0.8e1)*_hc0[1]*_hc2[45]*_t11*_t33*_t827 + (0.1e1 / 0.8e1)*_hc0[1]*_hc2[54]*_t205*_t253*_t33 - 0.5e1 / 0.8e1*_hc2[16]*_t1649*ta + (0.1e1 / 0.2e1)*_hc2[25]*_t113*_t830 + (0.5e1 / 0.8e1)*_hc2[26]*_t693*_t830*ta - 0.1e1 / 0.6e1*_hc2[34]*_t1500*_t256 + (0.1e1 / 0.16e2)*_hc2[86]*_t19*_t36*_t6*_t7*_t830 - _t1574*_t1656 - 0.5e1 / 0.24e2*_t1602*_t1650*ta - _t1652 - _t1654 - 0.1e1 / 0.2e1*_t39*_t828) + _t1646*_t35 - _t1647*_t35 + _t1648*_t35) + _t835;
  const double d4F_dna_dgbb3 = _t3*my_piecewise3(_t17, 0, _hc4[0]*(-_hc5[51]*_t1664*_t27 + _hc5[54]*_t27*_t843 + _hc5[86]*_t1651*_t54*_t839 + _t14*_t1662*_t762 - _t1660 - _t1661) + _t1657*_t30 - _t1658*_t30 + _t1659*_t30) + _t844;
  const double d4F_dnb_dgaa3 = _t3*my_piecewise3(_t16, 0, _hc1[0]*(_hc2[86]*_t1651*_t36*_t830 + _t11*_t166*_t1665 + _t1191*_t834 - _t1652 - _t1654 - _t1656*_t488) + _t1646*_t50 - _t1647*_t50 + _t1648*_t50) + _t835;
  const double d4F_dnb_dgbb3 = _t3*my_piecewise3(_t17, 0, _hc4[0]*((0.3e1 / 0.8e1)*_hc3[1]*_hc5[45]*_t14*_t46*_t836 + (0.1e1 / 0.8e1)*_hc3[1]*_hc5[54]*_t228*_t258*_t46 - 0.5e1 / 0.8e1*_hc5[16]*_t1666*tb + (0.1e1 / 0.2e1)*_hc5[25]*_t194*_t839 + (0.5e1 / 0.8e1)*_hc5[26]*_t740*_t839*tb - 0.1e1 / 0.6e1*_hc5[34]*_t1566*_t261 + (0.1e1 / 0.16e2)*_hc5[86]*_t19*_t54*_t6*_t7*_t839 - _t1600*_t1664 - 0.5e1 / 0.24e2*_t1625*_t1667*tb - _t1660 - _t1661 - 0.1e1 / 0.2e1*_t58*_t837) + _t1657*_t53 - _t1658*_t53 + _t1659*_t53) + _t844;
  const double d4F_dna_dgaa2_dta = _t3*my_piecewise3(_t16, 0, _hc1[0]*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[52]*_t232*_t256*_t33 + (0.3e1 / 0.4e1)*_hc2[16]*_t205*_t253 + (0.5e1 / 0.12e2)*_hc2[17]*_t253*_t780*ta - 0.1e1 / 0.3e1*_t1437*_t1602 - _t1570*_t1670 - _t1577*_t1671 - _t1672 - 0.3e1 / 0.4e1*_t750) - _t1668*_t35 + _t1669*_t35) + _t847;
  const double d4F_dna_dgbb2_dtb = _t3*my_piecewise3(_t17, 0, _hc4[0]*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[52]*_t246*_t26*_t261 - _hc5[46]*_t1675*_t27 - _t1676) - _t1673*_t30 + _t1674*_t30) + _t850;
  const double d4F_dnb_dgaa2_dta = _t3*my_piecewise3(_t16, 0, _hc1[0]*((0.1e1 / 0.4e1)*_hc0[1]*_hc2[52]*_t232*_t256*_t47 - _t1671*_t475 - _t1672) - _t1668*_t50 + _t1669*_t50) + _t847;
  const double d4F_dnb_dgbb2_dtb = _t3*my_piecewise3(_t17, 0, _hc4[0]*((0.1e1 / 0.4e1)*_hc3[1]*_hc5[52]*_t246*_t261*_t46 + (0.3e1 / 0.4e1)*_hc5[16]*_t228*_t258 + (0.5e1 / 0.12e2)*_hc5[17]*_t258*_t801*tb - 0.1e1 / 0.3e1*_t1499*_t1625 - _t1596*_t1677 - _t1601*_t1675 - _t1676 - 0.3e1 / 0.4e1*_t773) - _t1673*_t53 + _t1674*_t53) + _t850;
  const double d4F_dna_dgaa_dta2 = _t3*my_piecewise3(_t16, 0, _hc1[0]*((0.1e1 / 0.2e1)*_hc0[1]*_hc2[47]*_t33*_t349*_t64 - 0.2e1 / 0.3e1*_t1670 - 0.5e1 / 0.6e1*_t1679*_t64*ta - _t1680 - 0.7e1 / 0.3e1*_t628*_t780) + _t1678*_t35) + _t853;
  const double d4F_dna_dgbb_dtb2 = _t3*my_piecewise3(_t17, 0, _hc4[0]*(_hc5[47]*_t1615*_t27*_t588 - _t1682) + _t1681*_t30) + _t856;
  const double d4F_dnb_dgaa_dta2 = _t3*my_piecewise3(_t16, 0, _hc1[0]*(_t1166*_t349*_t795 - _t1680) + _t1678*_t50) + _t853;
  const double d4F_dnb_dgbb_dtb2 = _t3*my_piecewise3(_t17, 0, _hc4[0]*((0.1e1 / 0.2e1)*_hc3[1]*_hc5[47]*_t46*_t588*_t69 - 0.2e1 / 0.3e1*_t1677 - _t1682 - 0.5e1 / 0.6e1*_t1683*_t69*tb - 0.7e1 / 0.3e1*_t681*_t801) + _t1681*_t53) + _t856;
  const double d4F_dna_dta3 = _t3*my_piecewise3(_t16, 0, _hc1[0]*(_hc0[1]*_hc2[38]*_t33*_t621 - _hc2[4]*_t233/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_t10*_t1679 - _t1684 - 0.5e1*_t808) + _t35*_t857) + _t858;
  const double d4F_dna_dtb3 = _t3*my_piecewise3(_t17, 0, _hc4[0]*(_hc5[38]*_t27*_t686 - _t1685) + _t30*_t859) + _t860;
  const double d4F_dnb_dta3 = _t3*my_piecewise3(_t16, 0, _hc1[0]*(_t1165*_t621 - _t1684) + _t50*_t857) + _t858;
  const double d4F_dnb_dtb3 = _t3*my_piecewise3(_t17, 0, _hc4[0]*(_hc3[1]*_hc5[38]*_t46*_t686 - _hc5[4]*_t247/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.4e1 / 0.3e1*_t13*_t1683 - _t1685 - 0.5e1*_t822) + _t53*_t859) + _t860;
  const double d4F_dgaa4 = _t3*my_piecewise3(_t16, 0, (0.15e2 / 0.16e2)*_hc1[0]*_hc2[25]*_t36/(gaa * gaa * gaa) + (0.1e1 / 0.16e2)*_hc1[0]*_hc2[34]*_t693*_t830 - 0.15e2 / 0.16e2*_hc2[15]*_t63/pow(gaa, 0.7e1 / 0.2e1) - 0.3e1 / 0.8e1*_t1649*_t832);
  const double d4F_dgbb4 = _t3*my_piecewise3(_t17, 0, (0.15e2 / 0.16e2)*_hc4[0]*_hc5[25]*_t54/(gbb * gbb * gbb) + (0.1e1 / 0.16e2)*_hc4[0]*_hc5[34]*_t740*_t839 - 0.15e2 / 0.16e2*_hc5[15]*_t68/pow(gbb, 0.7e1 / 0.2e1) - 0.3e1 / 0.8e1*_t1666*_t841);
  const double d4F_dgaa3_dta = _t3*my_piecewise3(_t16, 0, -_hc1[0]*_hc2[26]*_t1655*_t232 + (0.1e1 / 0.8e1)*_hc1[0]*_t1650*_t780 + _hc2[16]*_t1665*_t264);
  const double d4F_dgbb3_dtb = _t3*my_piecewise3(_t17, 0, -_hc4[0]*_hc5[26]*_t1663*_t246 + (0.1e1 / 0.8e1)*_hc4[0]*_t1667*_t801 + _hc5[16]*_t1662*_t268);
  const double d4F_dgaa2_dta2 = _t3*my_piecewise3(_t16, 0, (0.1e1 / 0.4e1)*_hc1[0]*_hc2[27]*_t256*_t807 - 0.1e1 / 0.4e1*_hc2[17]*_t253*_t851);
  const double d4F_dgbb2_dtb2 = _t3*my_piecewise3(_t17, 0, (0.1e1 / 0.4e1)*_hc4[0]*_hc5[27]*_t261*_t821 - 0.1e1 / 0.4e1*_hc5[17]*_t258*_t854);
  const double d4F_dgaa_dta3 = _t3*my_piecewise3(_t16, 0, _hc1[0]*_hc2[18]*_t1500*_t795);
  const double d4F_dgbb_dtb3 = _t3*my_piecewise3(_t17, 0, _hc4[0]*_hc5[18]*_t1566*_t1615);
  const double d4F_dta4 = _t3*my_piecewise3(_t16, 0, _hc1[0]*_hc2[4]*_t1602);
  const double d4F_dtb4 = _t3*my_piecewise3(_t17, 0, _hc4[0]*_hc5[4]*_t1625);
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