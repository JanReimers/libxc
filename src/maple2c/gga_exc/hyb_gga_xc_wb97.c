/*
  Generated from python/gga_exc/hyb_gga_xc_wb97.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_gga_xc_wb97
*/

#ifndef _HYB_GGA_XC_WB97_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void b97_u(const xc_func_type *p, double mgamma, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = _t1*mgamma;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (mgamma * mgamma);
  const double _t6 = (0.1e1 / (_t3 * _t3));
  const double _t7 = (x * x * x);
  const double _t8 = _t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.2e1*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (x * x * x * x);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t12 = (mgamma * mgamma * mgamma);
  const double _t13 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = 0.24e2*_t6;
  const double _t15 = _t14*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = pow(x, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t18 = (mgamma * mgamma * mgamma * mgamma);
  const double _t19 = _t17*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = pow(x, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = pow(_t3, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.6e1*mgamma;
  const double _t24 = _t11*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = 0.24e2*_t17;
  const double _t26 = pow(x, 0.7e1);
  const double _t27 = _t17*_t5;
  const double _t28 = pow(x, 0.8e1);
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_t4*mgamma*x - 0.2e1*_t5*_t8;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.10e2*_t1*_t5*_t6 + 0.8e1*_t10*_t13 + _t9*mgamma;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.72e2*_t11*_t12*_t7 - _t15*x - 0.48e2*_t16*_t19;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.312e3*_t1*_t13 - 0.672e3*_t10*_t19 - _t15 + 0.384e3*_t20*_t21*pow(mgamma, 0.5e1);
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _t1*_t4 - _t22*mgamma;
  out[5] = df_dmgamma;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma_dx = -_t23*_t8 + 0.4e1*_t24*_t5 + _t9*x;
  out[6] = d2f_dmgamma_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma_dx2 = 0.44e2*_t10*_t11*_t5 - _t12*_t20*_t25 - 0.22e2*_t2*_t6 + 0.2e1*_t4;
  out[7] = d3f_dmgamma_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma_dx3 = 0.264e3*_t11*_t5*_t7 - 0.408e3*_t12*_t16*_t17 + 0.192e3*_t18*_t21*_t26 - 0.48e2*_t6*mgamma*x;
  out[8] = d4f_dmgamma_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma2 = 0.2e1*_t11*_t20*mgamma - 0.2e1*_t22;
  out[9] = d2f_dmgamma2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma2_dx = 0.20e2*_t11*_t16*mgamma - 0.12e2*_t26*_t27 - 0.8e1*_t8;
  out[10] = d3f_dmgamma2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma2_dx2 = -_t1*_t14 + 0.132e3*_t10*_t11*mgamma + 0.96e2*_t12*_t21*_t28 - 0.204e3*_t20*_t27;
  out[11] = d4f_dmgamma2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma3 = 0.6e1*_t11*_t20 - _t17*_t23*_t28;
  out[12] = d3f_dmgamma3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma3_dx = -0.84e2*_t17*_t26*mgamma + 0.48e2*_t21*_t5*pow(x, 0.9e1) + 0.36e2*_t24;
  out[13] = d4f_dmgamma3_dx;
  const double d4f_dmgamma4 = 0.24e2*_t21*mgamma*pow(x, 0.10e2) - _t25*_t28;
  out[14] = d4f_dmgamma4;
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

GPU_DEVICE_FUNCTION static inline void lda_x_erf_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.1e1 / 0.3e1, _hc0);
  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*p->cam_omega;
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = _t5*rs;
  const double _t7 = (0.1e1 / (rs));
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = M_CBRT3*_t8;
  const double _t12 = POW_1_3(0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / (_t2 * _t2));
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t20 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = ((_hc0[5]) * (_hc0[5]));
  const double _t27 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t28 = _t26*_t27;
  const double _t29 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t30 = _t26*_t29;
  const double _t31 = (0.1e1 / (M_PI));
  const double _t32 = ((p->cam_omega) * (p->cam_omega));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t47 = (0.3e1 / 0.32e2)*_t30;
  const double _t48 = pow(_t2, -0.5e1);
  const double _t49 = _t44*_t48;
  const double _t50 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t51 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = (rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = pow(_t2, -0.6e1);
  const double _t56 = _t44*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _hc0[5]*_t27;
  const double _t58 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t59 = ((_hc0[9]) * (_hc0[9]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = (rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = pow(_t2, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = (0.1e1 / (_t54));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = (0.1e1 / 0.32e2)*rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = (0.3e1 / 0.8e1)/_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = (0.1e1 / (rs * rs * rs * rs));
  const double _t86 = (0.9e1 / 0.8e1)*_t85;
#endif
  double _hc1[5];
  attenuation_erf(p, (0.1e1 / 0.6e1)*M_CBRT3*_t1*_t4*_t6, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, z, _hc2);
  const double _t10 = _hc2[0]*_t9;
  const double _t11 = _t10*_t7;
  const double _t13 = _hc1[0]*_t1*_t12;
  const double _t14 = (0.3e1 / 0.16e2)*_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t14*_t9;
  const double _t16 = _t15*_t7;
  const double _t17 = _hc0[5]*_t10;
  const double _t21 = _hc1[1]*_t19*_t20;
  const double _t22 = _t21*p->cam_omega;
  const double _t23 = _t18*_t22;
  const double _t24 = (0.1e1 / 0.16e2)*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t10*_t22;
  const double _t33 = _hc1[2]*_t31*_t32;
  const double _t34 = _t33*_t6;
  const double _t35 = _t10*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc2[2]*_t9;
  const double _t37 = (0.3e1 / 0.16e2)*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc2[1]*_t9;
  const double _t39 = _t17*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t22*_t39;
  const double _t41 = _t22*_t28;
  const double _t42 = (0.3e1 / 0.8e1)*_t38;
  const double _t43 = (0.3e1 / 0.8e1)*_t25;
  const double _t45 = _t17*_t29;
  const double _t46 = _hc0[9]*_t45;
  const double _t52 = _hc1[3]*_t12*_t50*_t51;
  const double _t53 = (0.1e1 / 0.96e2)*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = (0.1e1 / 0.288e3)*_hc1[4]*_t19*((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega))/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t62 = _t10*_t58;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = _t10*_t64;
  const double _t66 = _t21*_t4;
  const double _t67 = (0.1e1 / 0.16e2)*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = _t15*_t64;
  const double _t69 = _t33*_t5;
  const double _t70 = (0.1e1 / 0.32e2)*_t69;
  const double _t71 = _t67*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _t10*_t69;
  const double _t73 = _t10*_t26;
  const double _t74 = _t48*_t73;
  const double _t75 = (0.3e1 / 0.32e2)*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _t38*_t69;
  const double _t77 = (0.3e1 / 0.32e2)*_t76;
  const double _t78 = _t17*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = _t10*_t13;
  const double _t82 = _t18*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _t13*_t81;
  const double _t84 = _t7*_t82;
  const double _t87 = _t66*_t81;
  const double _t88 = _t27*_t53;
#endif

  const double f = -_t11*_t14;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc2[1]*_t16 + _t17*_t24;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.8e1)*M_CBRT3*_hc0[5]*_hc1[1]*_hc2[1]*_t18*_t19*_t20*_t8*p->cam_omega + (0.1e1 / 0.16e2)*M_CBRT3*_hc0[9]*_hc1[1]*_hc2[0]*_t18*_t19*_t20*_t8*p->cam_omega - _hc2[2]*_t16 - 0.1e1 / 0.8e1*_t25*_t28 - 0.1e1 / 0.32e2*_t30*_t35;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t10*_t24 + _hc0[5]*_t23*_t37 + (0.3e1 / 0.16e2)*_hc0[9]*_t23*_t38 - 0.3e1 / 0.8e1*_hc0[9]*_t40 - _hc2[3]*_t16 + _t10*_t53*_t54*_t56 + _t29*_t43*_t44 - _t34*_t38*_t47 - 0.3e1 / 0.32e2*_t34*_t46 + (0.3e1 / 0.16e2)*_t35*_t49 - _t41*_t42;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.4e1)*M_CBRT3*_hc0[12]*_hc1[1]*_hc2[1]*_t18*_t19*_t20*_t8*p->cam_omega + (0.1e1 / 0.16e2)*M_CBRT3*_hc0[14]*_hc1[1]*_hc2[0]*_t18*_t19*_t20*_t8*p->cam_omega + (0.1e1 / 0.4e1)*M_CBRT3*_hc0[5]*_hc1[1]*_hc2[3]*_t18*_t19*_t20*_t8*p->cam_omega + (0.9e1 / 0.4e1)*M_CBRT3*_hc0[9]*_hc1[1]*_hc2[0]*_t19*_t20*_t26*_t29*_t8*p->cam_omega + (0.3e1 / 0.8e1)*M_CBRT3*_hc0[9]*_hc1[1]*_hc2[2]*_t18*_t19*_t20*_t8*p->cam_omega + (0.9e1 / 0.8e1)*M_CBRT3*_hc0[9]*_hc1[2]*_hc2[0]*_t26*_t31*_t32*_t48*_t5*_t8*rs + (0.1e1 / 0.16e2)*M_CBRT3*_hc0[9]*_hc1[3]*_hc2[0]*_t12*_t26*_t50*_t51*_t54*_t55*_t8 + (0.3e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[1]*_t19*_t20*_t29*_t44*_t8*p->cam_omega + (0.3e1 / 0.4e1)*M_CBRT3*_hc1[2]*_hc2[1]*_t31*_t32*_t44*_t48*_t5*_t8*rs + (0.1e1 / 0.24e2)*M_CBRT3*_hc1[3]*_hc2[1]*_t12*_t44*_t50*_t51*_t54*_t55*_t8 - 0.1e1 / 0.8e1*_hc0[12]*_t34*_t45 - 0.1e1 / 0.2e1*_hc0[12]*_t40 - _hc0[5]*_hc0[9]*_t29*_t34*_t42 - 0.3e1 / 0.2e1*_hc0[9]*_t22*_t38*_t57 - _hc2[4]*_t16 - 0.3e1 / 0.2e1*_t25*_t48*_t58 - _t27*_t43*_t59 - 0.3e1 / 0.32e2*_t29*_t35*_t59 - _t30*_t34*_t37 - 0.9e1 / 0.8e1*_t35*_t55*_t58 - 0.3e1 / 0.4e1*_t36*_t41 - 0.1e1 / 0.8e1*_t52*_t54*_t62*_t63 - _t60*_t61*_t62/pow(_t2, 0.8e1);
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t11*_t67 + _t14*_t65;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[1]*_t68 - _t38*_t71 + _t39*_t70;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.1e1 / 0.16e2)*M_CBRT3*_hc0[5]*_hc1[2]*_hc2[1]*_t27*_t31*_t32*_t5*_t8 + (0.1e1 / 0.32e2)*M_CBRT3*_hc0[9]*_hc1[2]*_hc2[0]*_t27*_t31*_t32*_t5*_t8 + (0.3e1 / 0.16e2)*M_CBRT3*_hc1[0]*_hc2[2]*_t1*_t12*_t64*_t8 - _t36*_t71 - _t47*_t72 - _t53*_t74*rs;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[12]*_t10*_t27*_t70 + _hc0[9]*_t27*_t77 - _hc0[9]*_t52*_t78*_t79 + _hc2[3]*_t68 - _hc2[3]*_t71*_t9 + _t10*_t44*_t54*_t61*_t63 + (0.1e1 / 0.12e2)*_t10*_t52*_t56*rs - _t26*_t38*_t48*_t52*_t79 - 0.9e1 / 0.32e2*_t30*_t76 + _t36*_t57*_t75 - 0.9e1 / 0.32e2*_t46*_t69 + (0.3e1 / 0.8e1)*_t49*_t72;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.1e1 / 0.8e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t19*_t20*_t3*_t64*_t8*p->cam_omega - _t11*_t82 - _t80*_t81;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = (0.1e1 / 0.8e1)*_t38*_t64*_t66 - _t38*_t83 - _t38*_t84 + _t45*_t53;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = (0.1e1 / 0.48e2)*M_CBRT3*_hc0[5]*_hc1[3]*_hc2[1]*_t12*_t29*_t50*_t51*_t8 + (0.1e1 / 0.96e2)*M_CBRT3*_hc0[9]*_hc1[3]*_hc2[0]*_t12*_t29*_t50*_t51*_t8 + (0.1e1 / 0.8e1)*M_CBRT3*_hc1[1]*_hc2[2]*_t19*_t20*_t3*_t64*_t8*p->cam_omega - _t36*_t83 - _t36*_t84 - 0.1e1 / 0.24e2*_t52*_t74 - _t55*_t61*_t73*rs;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t10*_t87 - _t11*_t88 + _t18*_t65*_t75 + _t80*_t86;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _t13*_t38*_t86 + _t18*_t64*_t77 - _t38*_t7*_t88 - _t38*_t87 + _t61*_t78;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = (0.3e1 / 0.2e1)*M_CBRT3*_hc1[1]*_hc2[0]*_t19*_t20*_t3*_t8*_t85*p->cam_omega + (0.1e1 / 0.24e2)*M_CBRT3*_hc1[3]*_hc2[0]*_t12*_t27*_t50*_t51*_t64*_t8 - _t11*_t29*_t61 - _t18*_t72*_t81 - 0.9e1 / 0.2e1*_t80/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = (rs * rs);
  const double _t6 = 0.1018665524*_t3 + 0.4723158174*_t4 + 0.030651995080000001*_t5 + 0.2230841432*rs;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t2*_t8;
  const double _t10 = 0.029729901239999999*_t3 + 0.34979731799999997*_t4 + 0.016775883539999998*_t5 + 0.12236657939999999*rs;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = -0.0037573575*rs - 0.033773999999999998;
  const double _t14 = 0.58482233974552045*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t17 = _t16*(_hc0[0] + _hc1[0] - 0.2e1);
  const double _t18 = (zeta * zeta * zeta * zeta);
  const double _t19 = 0.0063883732000000002*rs + 0.03109;
  const double _t20 = -_t19;
  const double _t21 = 0.104655158*_t3 + 0.438956601*_t4 + 0.019436535299999998*_t5 + 0.19268649300000001*rs;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = xc_log1p(_t22);
  const double _t24 = _t15 + _t20*_t23 - _t9;
  const double _t25 = _t18*_t24;
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc0[1] - _hc1[1];
  const double _t27 = _t16*_t26;
  const double _t28 = _t17*_t24;
  const double _t29 = (zeta * zeta * zeta);
  const double _t30 = 0.4e1*_t29;
  const double _t31 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc0[2] + _hc1[2];
  const double _t33 = _t16*_t32;
  const double _t34 = (zeta * zeta);
  const double _t35 = 0.12e2*_t34;
  const double _t36 = _t24*_t29;
  const double _t37 = 0.8e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[3] - _hc1[3];
  const double _t39 = _t16*_t38;
  const double _t40 = 0.24e2*_t28;
  const double _t41 = 0.12e2*_t33;
  const double _t42 = _t24*_t34;
  const double _t43 = 0.36e2*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc0[4] + _hc1[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = 0.0021973866044103793*_t12;
  const double _t46 = sqrt(rs);
  const double _t47 = (0.1e1 / (_t4));
  const double _t48 = -0.15698273699999998*_t46 - 0.2194783005*_t47 - 0.038873070599999997*rs - 0.19268649300000001;
  const double _t49 = (0.1e1 / (_t21 * _t21));
  const double _t50 = _t22 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = -0.04459485186*_t46 - 0.17489865899999998*_t47 - 0.033551767079999996*rs - 0.12236657939999999;
  const double _t53 = (0.1e1 / (_t10 * _t10));
  const double _t54 = _t11 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = -0.15279982860000002*_t46 - 0.2361579087*_t47 - 0.061303990160000002*rs - 0.2230841432;
  const double _t57 = _t7 + 0.1e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t58/(_t6 * _t6);
  const double _t60 = _t56*_t59;
  const double _t61 = _t2*_t60 - 0.0132882934*_t8;
  const double _t62 = 0.58482233974552045*_t13*_t52*_t53*_t55 + _t20*_t48*_t49*_t51 - 0.0063883732000000002*_t23 - _t45 - _t61;
  const double _t63 = _t18*_t62;
  const double _t64 = _t53*_t55;
  const double _t65 = _t14*_t64;
  const double _t66 = _t52*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _t17*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t29*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = (0.1e1 / (_t46));
  const double _t70 = pow(rs, -0.3e1 / 0.2e1);
  const double _t71 = -0.07639991430000001*_t69 + 0.11807895435*_t70 - 0.061303990160000002;
  const double _t72 = _t59*_t71;
  const double _t73 = _t2*_t72;
  const double _t74 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t75 = (0.1e1 / (_t57 * _t57));
  const double _t76 = (_t56 * _t56);
  const double _t77 = _t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t17*_t64;
  const double _t80 = 0.0043947732088207587*_t52;
  const double _t81 = -0.02229742593*_t69 + 0.087449329499999992*_t70 - 0.033551767079999996;
  const double _t82 = _t65*_t81;
  const double _t83 = -0.30559965720000004*_t46 - 0.4723158174*_t47 - 0.12260798032*rs - 0.4461682864;
  const double _t84 = _t2*_t83;
  const double _t85 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t86 = _t56*_t58;
  const double _t87 = _t85*_t86;
  const double _t88 = _t84*_t87;
  const double _t89 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t90 = (0.1e1 / (_t54 * _t54));
  const double _t91 = (_t52 * _t52);
  const double _t92 = _t90*_t91;
  const double _t93 = _t89*_t92;
  const double _t94 = _t14*_t93;
  const double _t95 = _t55/(_t10 * _t10 * _t10);
  const double _t96 = -0.089189703719999999*_t46 - 0.34979731799999997*_t47 - 0.067103534159999992*rs - 0.24473315879999999;
  const double _t97 = _t52*_t96;
  const double _t98 = _t95*_t97;
  const double _t99 = _t14*_t98;
  const double _t100 = _t49*_t51;
  const double _t101 = -0.078491368499999992*_t69 + 0.10973915025*_t70 - 0.038873070599999997;
  const double _t102 = _t100*_t20;
  const double _t103 = 0.0021973866044103793*rs + 0.019751789702565206;
  const double _t104 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t105 = (0.1e1 / (_t50 * _t50));
  const double _t106 = (_t48 * _t48);
  const double _t107 = _t105*_t106;
  const double _t108 = _t104*_t107;
  const double _t109 = _t2*_t74;
  const double _t110 = -0.31396547399999997*_t46 - 0.438956601*_t47 - 0.077746141199999994*rs - 0.38537298600000003;
  const double _t111 = _t110*_t20;
  const double _t112 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t113 = _t112*_t48*_t51;
  const double _t114 = _t100*(0.0020057286198268969*_t46 + 0.0028042185857914933*_t47 + 0.00049667136484549579*rs + 0.0024619064557663754) + _t101*_t102 + _t103*_t93 + _t108*_t19 + _t109*_t77 + _t111*_t113 + _t59*(-0.0040608979078130226*_t46 - 0.0062762711590720255*_t47 - 0.0016292508156735858*rs - 0.0059288150954584298) + _t64*(0.00019598426020565857*_t46 + 0.00076863994083187757*_t47 + 0.00014745240707177829*rs + 0.00053777336480215817) - _t73 + _t82 - _t88 + _t99;
  const double _t115 = _t114*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _t64*_t80;
  const double _t117 = _t114*_t17;
  const double _t118 = (0.1e1 / (_t3));
  const double _t119 = pow(rs, -0.5e1 / 0.2e1);
  const double _t120 = 0.038199957150000005*_t118 - 0.17711843152500001*_t119;
  const double _t121 = _t120*_t59;
  const double _t122 = _t121*_t2;
  const double _t123 = 0.039864880200000001*_t78;
  const double _t124 = 0.0265765868*rs + 0.124364;
  const double _t125 = (_t56 * _t56 * _t56);
  const double _t126 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t127 = pow(_t6, -0.6e1);
  const double _t128 = _t126*_t127;
  const double _t129 = _t125*_t128;
  const double _t130 = 0.006592159813231138*_t81;
  const double _t131 = 0.039864880200000001*_t83*_t87;
  const double _t132 = -0.15279982860000002*_t69 + 0.2361579087*_t70 - 0.12260798032;
  const double _t133 = _t132*_t87;
  const double _t134 = _t133*_t2;
  const double _t135 = 0.011148712965*_t118 - 0.13117399424999998*_t119;
  const double _t136 = _t135*_t65;
  const double _t137 = _t56*_t75;
  const double _t138 = _t132*_t137;
  const double _t139 = _t109*_t138;
  const double _t140 = _t109*_t71;
  const double _t141 = _t137*_t140;
  const double _t142 = _t58*_t85;
  const double _t143 = _t142*_t71;
  const double _t144 = 0.2e1*_t84;
  const double _t145 = _t143*_t144;
  const double _t146 = _t16*_t93;
  const double _t147 = -0.61119931440000008*_t46 - 0.94463163480000001*_t47 - 0.24521596064000001*rs - 0.89233657280000001;
  const double _t148 = pow(_t6, -0.5e1);
  const double _t149 = _t148*_t77;
  const double _t150 = _t149*_t2;
  const double _t151 = _t147*_t150;
  const double _t152 = _t149*_t84;
  const double _t153 = (_t52 * _t52 * _t52);
  const double _t154 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t155 = pow(_t10, -0.6e1);
  const double _t156 = _t154*_t155;
  const double _t157 = _t153*_t156;
  const double _t158 = 1.1696446794910409*_t13;
  const double _t159 = _t157*_t158;
  const double _t160 = 0.006592159813231138*_t98;
  const double _t161 = -0.04459485186*_t69 + 0.17489865899999998*_t70 - 0.067103534159999992;
  const double _t162 = _t89*_t90;
  const double _t163 = _t14*_t52;
  const double _t164 = _t162*_t163;
  const double _t165 = _t161*_t164;
  const double _t166 = _t162*_t81;
  const double _t167 = _t163*_t166;
  const double _t168 = _t161*_t95;
  const double _t169 = _t163*_t168;
  const double _t170 = _t95*_t96;
  const double _t171 = _t170*_t81;
  const double _t172 = _t158*_t171;
  const double _t173 = -0.45839948580000006*_t46 - 0.70847372610000003*_t47 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t174 = _t173*_t83;
  const double _t175 = _t174*_t86;
  const double _t176 = _t109*_t175;
  const double _t177 = -0.17837940744*_t46 - 0.69959463599999994*_t47 - 0.13420706831999998*rs - 0.48946631759999998;
  const double _t178 = pow(_t10, -0.5e1);
  const double _t179 = _t178*_t92;
  const double _t180 = _t14*_t179;
  const double _t181 = _t177*_t180;
  const double _t182 = _t180*_t96;
  const double _t183 = -0.13378455557999999*_t46 - 0.52469597699999992*_t47 - 0.10065530123999999*rs - 0.36709973819999997;
  const double _t184 = _t183*_t55*_t89;
  const double _t185 = _t184*_t97;
  const double _t186 = _t14*_t185;
  const double _t187 = 0.039245684249999996*_t118 - 0.16460872537499999*_t119;
  const double _t188 = (_t48 * _t48 * _t48);
  const double _t189 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t190 = pow(_t21, -0.6e1);
  const double _t191 = _t189*_t190;
  const double _t192 = _t188*_t191;
  const double _t193 = -0.15698273699999998*_t69 + 0.2194783005*_t70 - 0.077746141199999994;
  const double _t194 = _t193*_t20;
  const double _t195 = _t104*_t105;
  const double _t196 = _t195*_t48;
  const double _t197 = _t101*_t20;
  const double _t198 = _t112*_t51;
  const double _t199 = _t101*_t198;
  const double _t200 = 0.2e1*_t111;
  const double _t201 = -0.62793094799999993*_t46 - 0.877913202*_t47 - 0.15549228239999999*rs - 0.77074597200000006;
  const double _t202 = pow(_t21, -0.5e1);
  const double _t203 = _t107*_t202;
  const double _t204 = _t20*_t203;
  const double _t205 = -0.47094821099999995*_t46 - 0.65843490149999995*_t47 - 0.11661921179999998*rs - 0.57805947899999999;
  const double _t206 = _t111*_t205;
  const double _t207 = _t104*_t48*_t51;
  const double _t208 = _t100*(0.0015042964648701725*_t69 - 0.0021031639393436202*_t70 + 0.00074500704726824379) + _t102*_t187 + 0.019165119600000002*_t108 - 0.019165119600000002*_t110*_t113 - _t111*_t203 + _t113*_t194 - _t122 - _t123 + _t124*_t129 + _t131 - _t134 + _t136 + _t139 + _t141 - _t145 + _t151 + _t152 + _t157*(-0.0043947732088207587*rs - 0.039503579405130412) - _t160 - _t165 - _t167 + _t169 + _t172 - _t176 - _t181 - _t182 + _t186 + _t192*(-0.0127767464*rs - 0.062179999999999999) - _t194*_t196 - _t196*_t197 + _t199*_t200 - _t201*_t204 + _t206*_t207 + _t59*(-0.0030456734308597672*_t69 + 0.0047072033693040189*_t70 - 0.0024438762235103788) + _t64*(0.00014698819515424394*_t69 - 0.00057647995562390821*_t70 + 0.00022117861060766742) + 0.006592159813231138*_t93;
  const double _t209 = _t18*_t208;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t210 = pow(rs, -2.5);
  const double _t211 = pow(rs, -0.7e1 / 0.2e1);
  const double _t212 = _t2*_t59*(-0.057299935725000008*_t210 + 0.44279607881250005*_t211);
  const double _t213 = 0.1063063472*_t129;
  const double _t214 = (_t71 * _t71)*_t75;
  const double _t215 = 0.079729760400000002*rs + 0.37309199999999998;
  const double _t216 = (_t56 * _t56 * _t56 * _t56)/((_t57 * _t57 * _t57 * _t57)*pow(_t6, 0.8e1));
  const double _t217 = 0.053153173599999999*_t74;
  const double _t218 = _t138*_t217;
  const double _t219 = _t137*_t71;
  const double _t220 = _t217*_t219;
  const double _t221 = 0.053153173599999999*_t133;
  const double _t222 = 0.1063063472*_t143*_t83;
  const double _t223 = _t132*_t140*_t75;
  const double _t224 = _t132*_t2;
  const double _t225 = 0.3e1*_t143*_t224;
  const double _t226 = 0.07639991430000001*_t118 - 0.35423686305000002*_t119;
  const double _t227 = _t2*_t226*_t87;
  const double _t228 = 0.032487183262504181*_t46 + 0.050210169272576204*_t47 + 0.013034006525388686*rs + 0.047430520763667439;
  const double _t229 = 0.01624359163125209*_t46 + 0.025105084636288102*_t47 + 0.0065170032626943432*rs + 0.023715260381833719;
  const double _t230 = _t109*_t137;
  const double _t231 = 0.2e1*_t120*_t230;
  const double _t232 = _t226*_t230;
  const double _t233 = 0.3e1*_t120*_t142*_t84;
  const double _t234 = _t65*(-0.016723069447499999*_t210 + 0.32793498562499995*_t211);
  const double _t235 = -0.22919974290000003*_t69 + 0.35423686305000002*_t70 - 0.18391197048000002;
  const double _t236 = 0.2e1*_t2;
  const double _t237 = _t128*_t76;
  const double _t238 = _t236*_t237;
  const double _t239 = _t235*_t238;
  const double _t240 = 0.2e1*_t224*_t237;
  const double _t241 = _t238*_t71;
  const double _t242 = _t150*(-0.30559965720000004*_t69 + 0.4723158174*_t70 - 0.24521596064000001);
  const double _t243 = 0.2e1*_t132;
  const double _t244 = _t150*_t243;
  const double _t245 = _t162*(_t81 * _t81);
  const double _t246 = _t125*_t126/pow(_t6, 0.7e1);
  const double _t247 = _t236*_t246;
  const double _t248 = _t247*(-0.91679897160000012*_t46 - 1.4169474522000001*_t47 - 0.36782394096000004*rs - 1.3385048592);
  const double _t249 = _t147*_t247;
  const double _t250 = _t144*_t246;
  const double _t251 = (_t52 * _t52 * _t52 * _t52)/(pow(_t10, 0.8e1)*(_t54 * _t54 * _t54 * _t54));
  const double _t252 = 0.0087895464176415174*_t52;
  const double _t253 = _t161*_t252;
  const double _t254 = _t162*_t253;
  const double _t255 = _t166*_t252;
  const double _t256 = _t253*_t95;
  const double _t257 = 0.017579092835283035*_t171;
  const double _t258 = _t14*_t161;
  const double _t259 = _t166*_t258;
  const double _t260 = 1.7544670192365612*_t13;
  const double _t261 = _t260*_t81;
  const double _t262 = _t168*_t261;
  const double _t263 = _t175*_t217;
  const double _t264 = _t109*_t86;
  const double _t265 = _t235*_t264*_t83;
  const double _t266 = _t135*_t158*_t162*_t52;
  const double _t267 = 0.02229742593*_t118 - 0.26234798849999996*_t119;
  const double _t268 = _t164*_t267;
  const double _t269 = _t135*_t170*_t260;
  const double _t270 = _t163*_t267*_t95;
  const double _t271 = _t138*_t148;
  const double _t272 = _t147*_t236*_t271;
  const double _t273 = _t271*_t84;
  const double _t274 = _t147*_t2;
  const double _t275 = _t148*_t219;
  const double _t276 = _t274*_t275;
  const double _t277 = _t144*_t275;
  const double _t278 = _t173*_t243*_t264;
  const double _t279 = 0.3e1*_t140*_t174*_t58;
  const double _t280 = 0.0087895464176415174*_t17*_t179;
  const double _t281 = -0.066892277789999996*_t69 + 0.26234798849999996*_t70 - 0.10065530123999999;
  const double _t282 = _t156*_t158*_t91;
  const double _t283 = _t281*_t282;
  const double _t284 = _t161*_t282;
  const double _t285 = _t282*_t81;
  const double _t286 = _t180*(-0.089189703719999999*_t69 + 0.34979731799999997*_t70 - 0.13420706831999998);
  const double _t287 = _t158*_t161;
  const double _t288 = _t179*_t287;
  const double _t289 = _t127*_t77*(-0.76399914300000016*_t46 - 1.1807895435*_t47 - 0.3065199508*rs - 1.115420716);
  const double _t290 = _t274*_t289;
  const double _t291 = _t289*_t84;
  const double _t292 = _t173*_t84;
  const double _t293 = _t127*_t292*_t77;
  const double _t294 = _t153*_t154*_t158/pow(_t10, 0.7e1);
  const double _t295 = _t294*(-0.26756911115999998*_t46 - 1.0493919539999998*_t47 - 0.20131060247999999*rs - 0.73419947639999994);
  const double _t296 = _t177*_t294;
  const double _t297 = _t294*_t96;
  const double _t298 = 0.0087895464176415174*_t185;
  const double _t299 = _t287*_t52;
  const double _t300 = _t178*_t90;
  const double _t301 = _t177*_t299*_t300;
  const double _t302 = _t258*_t300*_t97;
  const double _t303 = _t300*_t81;
  const double _t304 = _t163*_t177*_t303;
  const double _t305 = _t158*_t303*_t97;
  const double _t306 = _t14*_t55*_t97;
  const double _t307 = _t281*_t306*_t89;
  const double _t308 = _t184*_t299;
  const double _t309 = _t184*_t261*_t96;
  const double _t310 = _t147*_t148*_t292*_t86;
  const double _t311 = _t14*_t155*_t92*(-0.22297425930000001*_t46 - 0.87449329499999995*_t47 - 0.16775883539999997*rs - 0.61183289699999999);
  const double _t312 = _t177*_t311;
  const double _t313 = _t311*_t96;
  const double _t314 = _t14*_t155*_t183*_t92*_t96;
  const double _t315 = _t177*_t178*_t183*_t306;
  const double _t316 = 0.025553492800000001*_t196;
  const double _t317 = _t20*(0.078491368499999992*_t118 - 0.32921745074999997*_t119);
  const double _t318 = 0.2e1*_t20;
  const double _t319 = -0.23547410549999997*_t69 + 0.32921745074999997*_t70 - 0.11661921179999998;
  const double _t320 = _t106*_t191;
  const double _t321 = 0.2e1*_t194;
  const double _t322 = _t188*_t189/pow(_t21, 0.7e1);
  const double _t323 = _t318*_t322;
  const double _t324 = _t205*_t207;
  const double _t325 = _t105*_t202*_t48;
  const double _t326 = _t201*_t325;
  const double _t327 = _t206*_t51;
  const double _t328 = _t107*_t190;
  const double _t329 = _t328*(-0.78491368499999992*_t46 - 1.0973915025000001*_t47 - 0.19436535299999999*rs - 0.96343246500000013);
#endif

  const double f = -_t15*_t17 + _t17*_t25 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t28*_t30;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_t15*_t33 + _t28*_t35 + _t31*_t32 + _t36*_t37;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = -_t15*_t39 + _t31*_t38 + _t36*_t41 + _t40*zeta + _t42*_t43;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = -_t15*_t16*_t44 + 0.96e2*_t24*_t27*zeta + _t31*_t44 + 0.72e2*_t33*_t42 + 0.16e2*_t36*_t39 + _t40;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t45 + _t17*_t63 - _t17*_t66 + _t61;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t27*_t45 + _t27*_t63 - _t27*_t66 + _t30*_t67;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _t33*_t45 + _t33*_t63 - _t33*_t66 + _t35*_t67 + _t37*_t68;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _t34*_t43*_t62 + _t39*_t45 + _t39*_t63 - _t39*_t66 + _t41*_t68 + 0.24e2*_t67*zeta;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t78 + _t115*_t17 - _t17*_t82 + _t17*_t94 - _t17*_t99 - 0.0265765868*_t60 + _t73 + _t79*_t80 + _t88;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t115*_t27 + _t116*_t27 + _t117*_t30 - _t27*_t82 + _t27*_t94 - _t27*_t99;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _t114*_t29*_t37 + _t115*_t33 + _t116*_t33 + _t117*_t35 - _t33*_t82 + _t33*_t94 - _t33*_t99;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t122 + _t123 - _t124*_t129 + _t130*_t79 - _t131 + _t134 - _t136*_t17 - _t139 - _t141 + _t145 + _t146*(-0.006592159813231138*_hc0[0] - 0.006592159813231138*_hc1[0] + 0.013184319626462276) - _t151 - _t152 - _t159*_t17 + _t160*_t17 + _t165*_t17 + _t167*_t17 - _t169*_t17 - _t17*_t172 + _t17*_t181 + _t17*_t182 - _t17*_t186 + _t17*_t209 + _t176 - 0.039864880200000001*_t72;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _t130*_t27*_t64 - _t136*_t27 + _t146*(-0.006592159813231138*_hc0[1] + 0.006592159813231138*_hc1[1]) - _t159*_t27 + _t160*_t27 + _t165*_t27 + _t167*_t27 - _t169*_t27 + _t17*_t208*_t30 - _t172*_t27 + _t181*_t27 + _t182*_t27 - _t186*_t27 + _t209*_t27;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t1*_t214*_t74 - 0.053153173599999999*_t121 + 3.5089340384731225*_t13*_t17*_t251 + 0.0087895464176415174*_t135*_t79 + _t14*_t17*_t245 - _t149*_t228 - _t149*_t229 + _t157*_t16*(0.017579092835283035*_hc0[0] + 0.017579092835283035*_hc1[0] - 0.035158185670566069) + _t17*_t18*(_t100*(-0.0010028643099134484*_t118 + 0.0042063278786872394*_t119) + (_t101 * _t101)*_t19*_t195 + 0.3e1*_t101*_t104*_t327 - _t101*_t194*_t195 - _t101*_t200*_t325 + _t101*_t316 + _t102*(-0.058868526374999994*_t210 + 0.41152181343749994*_t211) + _t103*_t245 + _t109*_t214 - 0.051106985600000002*_t110*_t199 - 0.025553492800000001*_t110*_t324 + 0.3e1*_t111*_t187*_t198 - _t111*_t193*_t325 + _t111*_t207*_t319 - _t111*_t329 - 0.025553492800000001*_t113*_t193 + _t113*_t317 + _t149*_t228 + _t149*_t229 - 0.017579092835283035*_t157 + _t179*(-0.0015678740816452686*_t46 - 0.0061491195266550206*_t47 - 0.0011796192565742263*rs - 0.0043021869184172654) + _t179*(-0.00078393704082263429*_t46 - 0.0030745597633275103*_t47 - 0.00058980962828711315*rs - 0.0021510934592086327) - _t187*_t196*_t318 - 0.051106985600000002*_t192 + _t193*_t316 + 0.3e1*_t194*_t199 - _t196*_t317 + 0.2e1*_t197*_t320 - _t197*_t326 - _t20*_t201*_t329 + _t200*_t322 + _t201*_t202*_t327*_t48 + _t201*_t323 - _t203*_t321 + _t203*(-0.016045828958615175*_t46 - 0.022433748686331946*_t47 - 0.0039733709187639663*rs - 0.019695251646131003) + _t203*(-0.0080229144793075875*_t46 - 0.011216874343165973*_t47 - 0.0019866854593819832*rs - 0.0098476258230655016) - _t204*(-0.31396547399999997*_t69 + 0.438956601*_t70 - 0.15549228239999999) - _t206*_t328 - _t212 + _t213 - _t215*_t216 - _t218 - _t220 + _t221 + _t222 + _t223 - _t225 - _t227 + _t231 + _t232 - _t233 + _t234 - _t239 - _t240 - _t241 + _t242 + _t244 - _t248 - _t249 - _t250 + _t251*(0.013184319626462274*rs + 0.11851073821539124) + _t254 + _t255 - _t256 - _t257 - _t259 + _t262 + _t263 - _t265 - _t266 - _t268 + _t269 + _t270 + _t272 + _t273 + _t276 + _t277 - _t278 - _t279 + _t283 + _t284 + _t285 - _t286 - _t288 + _t290 + _t291 + _t293 + _t295 + _t296 + _t297 - _t298 - _t301 - _t302 - _t304 - _t305 + _t307 + _t308 + _t309 - _t310 - _t312 - _t313 - _t314 + _t315 + _t318*_t319*_t320 + _t320*_t321 + _t321*_t324 - _t321*_t326 + _t323*(-0.9418964219999999*_t46 - 1.3168698029999999*_t47 - 0.23323842359999997*rs - 1.156118958) + _t59*(0.0020304489539065113*_t118 - 0.0094144067386080377*_t119) + _t64*(-9.7992130102829287e-5*_t118 + 0.0011529599112478164*_t119) + (_t48 * _t48 * _t48 * _t48)*(0.038330239200000005*rs + 0.18653999999999998)/(pow(_t21, 0.8e1)*(_t50 * _t50 * _t50 * _t50))) - _t17*_t234 - _t17*_t254 - _t17*_t255 + _t17*_t256 + _t17*_t257 + _t17*_t259 - _t17*_t262 + _t17*_t266 + _t17*_t268 - _t17*_t269 - _t17*_t270 - _t17*_t283 - _t17*_t284 - _t17*_t285 + _t17*_t286 + _t17*_t288 - _t17*_t295 - _t17*_t296 - _t17*_t297 + _t17*_t298 + _t17*_t301 + _t17*_t302 + _t17*_t304 + _t17*_t305 - _t17*_t307 - _t17*_t308 - _t17*_t309 + _t17*_t312 + _t17*_t313 + _t17*_t314 - _t17*_t315 - _t177*_t280 + _t212 - _t213 + _t215*_t216 + _t218 + _t220 - _t221 - _t222 - _t223 + _t225 + _t227 - _t231 - _t232 + _t233 + _t239 + _t240 + _t241 - _t242 - _t244 + _t248 + _t249 + _t250 - _t263 + _t265 - _t272 - _t273 - _t276 - _t277 + _t278 + _t279 - _t280*_t96 - _t290 - _t291 - _t293 + _t310;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void wb97_fx(const xc_func_type *p, double xs, double *out) {
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  double _hc0[15];
  b97_u(p, 0.0040000000000000001, xs, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.2e1*params->c_x[2];
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = _hc0[1]*params->c_x[3];
  const double _t6 = 0.3e1*_t1;
  const double _t7 = _hc0[1]*params->c_x[4];
  const double _t8 = 0.4e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = ((_hc0[1]) * (_hc0[1]));
  const double _t10 = 0.6e1*params->c_x[3];
  const double _t11 = _hc0[0]*_t9;
  const double _t12 = _t6*params->c_x[3];
  const double _t13 = _t8*params->c_x[4];
  const double _t14 = _t1*params->c_x[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = 0.6e1*params->c_x[2];
  const double _t16 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t17 = 0.18e2*_hc0[0];
  const double _t18 = 0.24e2*params->c_x[4];
  const double _t19 = 0.36e2*_hc0[2];
  const double _t20 = _t1*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = ((_hc0[2]) * (_hc0[2]));
#endif

  const double f = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c_x[4] + _hc0[0]*params->c_x[1] + _t1*params->c_x[2] + _t2*params->c_x[3] + params->c_x[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _hc0[1]*_t4 + _hc0[1]*params->c_x[1] + _t5*_t6 + _t7*_t8;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs2 = _hc0[2]*_t12 + _hc0[2]*_t13 + _hc0[2]*_t4 + _hc0[2]*params->c_x[1] + _t10*_t11 + 0.12e2*_t14*_t9 + _t3*_t9;
  out[2] = d2f_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs3 = _hc0[0]*_t16*_t18 + _hc0[1]*_hc0[2]*_t15 + _hc0[2]*_t17*_t5 + _hc0[3]*_t12 + _hc0[3]*_t13 + _hc0[3]*_t4 + _hc0[3]*params->c_x[1] + _t10*_t16 + _t19*_t20;
  out[3] = d3f_dxs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs4 = 0.24e2*_hc0[0]*_hc0[3]*_t5 + ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t18 + 0.8e1*_hc0[1]*_hc0[3]*params->c_x[2] + 0.144e3*_hc0[2]*_t11*params->c_x[4] + 0.48e2*_hc0[3]*_t20 + _hc0[4]*_t12 + _hc0[4]*_t13 + _hc0[4]*_t4 + _hc0[4]*params->c_x[1] + 0.36e2*_t14*_t21 + _t15*_t21 + _t17*_t21*params->c_x[3] + _t19*_t9*params->c_x[3];
  out[4] = d4f_dxs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void wb97_x_z1(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {

  double _hc0[15];
  lda_x_erf_spin(p, rs, 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[5];
  wb97_fx(p, xs0, _hc1);
  const double _t1 = -p->dens_threshold + (0.3e1 / 0.4e1)/(M_PI*(rs * rs * rs)) <= 0;

  const double f = my_piecewise3(_t1, 0, _hc0[0]*_hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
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
  const double df_dxs0 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[1]);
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
  const double d2f_dxs02 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[2]);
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
  const double d3f_dxs03 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[3]);
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[4]);
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t1, 0, _hc0[5]*_hc1[0]);
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = my_piecewise3(_t1, 0, _hc0[5]*_hc1[1]);
  out[19] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[20] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[21] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = my_piecewise3(_t1, 0, _hc0[5]*_hc1[2]);
  out[22] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[23] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = my_piecewise3(_t1, 0, _hc0[5]*_hc1[3]);
  out[24] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t1, 0, _hc0[9]*_hc1[0]);
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = my_piecewise3(_t1, 0, _hc0[9]*_hc1[1]);
  out[28] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[29] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = my_piecewise3(_t1, 0, _hc0[9]*_hc1[2]);
  out[30] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t1, 0, _hc0[12]*_hc1[0]);
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = my_piecewise3(_t1, 0, _hc0[12]*_hc1[1]);
  out[33] = d4f_drs3_dxs0;
  const double d4f_drs4 = my_piecewise3(_t1, 0, _hc0[14]*_hc1[0]);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(n_s);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t6 = sqrt(sigma_ss);
  const double _t7 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = (0.1e1 / (_t6));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = pow(sigma_ss, -0.3e1 / 0.2e1);
  const double _t12 = (0.1e1 / 0.4e1)*_t11;
  const double _t14 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t15 = (0.1e1 / (sigma_ss));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = pow(sigma_ss, -0.5e1 / 0.2e1);
  const double _t17 = (0.3e1 / 0.8e1)*_t16;
  const double _t18 = (0.1e1 / (sigma_ss * sigma_ss));
  const double _t19 = (0.1e1 / 0.4e1)*_t14;
  const double _t20 = _t18*_t19;
  const double _t21 = _t15*_t19;
  const double _t22 = _t12*_t5;
  const double _t25 = (0.1e1 / 0.2e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _t17*_t5;
  const double _t29 = _t25*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t33 = (0.4e1 / 0.3e1)*_t6;
  const double _t35 = (0.1e1 / 0.6e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = (0.1e1 / 0.2e1)*_t5;
  const double _t37 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t38 = (0.2e1 / 0.3e1)*_t37;
  const double _t40 = (0.2e1 / 0.3e1)*_t31;
  const double _t41 = _t4*_t8;
  const double _t43 = (0.1e1 / 0.12e2)*_t14;
  const double _t46 = _t35*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = 0.2e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = _t31*_t33;
  const double _t50 = (0.8e1 / 0.3e1)*_t6;
  const double _t51 = (0.1e1 / 0.3e1)*_t5;
  const double _t52 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t54 = (0.28e2 / 0.9e1)*_t6;
  const double _t55 = (0.2e1 / 0.9e1)*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = (0.4e1 / 0.3e1)*_t31;
  const double _t60 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t61 = (0.14e2 / 0.9e1)*_t60;
  const double _t62 = (0.14e2 / 0.9e1)*_t52;
  const double _t63 = (0.1e1 / 0.9e1)*_t37;
  const double _t64 = _t40*_t8;
  const double _t66 = _t41*_t43;
  const double _t70 = (0.28e2 / 0.3e1)*_t6;
  const double _t71 = 0.4e1*_t31;
  const double _t73 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t74 = _t6*_t73;
  const double _t75 = (0.280e3 / 0.27e2)*_t74;
  const double _t76 = (0.14e2 / 0.27e2)*_t52;
  const double _t77 = _t52*_t54;
  const double _t78 = _t4*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _t62*_t8;
  const double _t85 = _t41*_t63;
  const double _t88 = _t4*_t76;
#endif
  double _hc0[35];
  wb97_x_z1(p, _t1*_t4, _t5*_t6, 0, _hc0);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc0[5]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc0[5]*_t5;
  const double _t13 = _t10*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _hc0[12]*_t21 - _hc0[9]*_t22;
  const double _t24 = _t23*_t5;
  const double _t26 = -_hc0[9]*_t20 + _t10*_t17 + _t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = -_hc0[12]*_t22 + (0.1e1 / 0.4e1)*_hc0[14]*_t14*_t15;
  const double _t30 = -_hc0[12]*_t20 + _hc0[9]*_t27 + _t28*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _hc0[5]*_t31;
  const double _t34 = _hc0[15]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _hc0[9]*_t38;
  const double _t42 = _hc0[19]*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _t23*_t31;
  const double _t45 = -_hc0[19]*_t22 + (0.1e1 / 0.4e1)*_hc0[22]*_t14*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = -_hc0[22]*_t22 + (0.1e1 / 0.4e1)*_hc0[24]*_t14*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _hc0[5]*_t52;
  const double _t56 = -_hc0[19]*_t46 - _hc0[9]*_t48;
  const double _t57 = -_hc0[19]*_t48 - _hc0[25]*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = (0.4e1 / 0.3e1)*_hc0[9]*_t37;
  const double _t65 = _hc0[12]*_t38;
  const double _t67 = -_hc0[22]*_t66 - _hc0[9]*_t64 - _t65;
  const double _t68 = _hc0[22]*_t38;
  const double _t69 = -_hc0[19]*_t64 - _hc0[28]*_t66 - _t68;
  const double _t72 = _t4*_t57;
  const double _t79 = -_hc0[12]*_t48 - _hc0[22]*_t46;
  const double _t80 = -_hc0[22]*_t48 - _hc0[28]*_t46;
  const double _t81 = _hc0[19]*_t78 + _hc0[9]*_t77 - _t46*_t80 - _t48*_t79;
  const double _t82 = -_hc0[28]*_t48 - _hc0[31]*_t46;
  const double _t83 = _hc0[19]*_t77 + _hc0[25]*_t78 - _t46*_t82 - _t48*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = -_hc0[22]*_t64 - _hc0[24]*_t38 - _hc0[30]*_t66;
  const double _t87 = _t4*_t83;
  const double _t89 = -_hc0[24]*_t48 - _hc0[30]*_t46;
  const double _t90 = -_hc0[30]*_t48 - _hc0[33]*_t46;
  const double _t91 = _hc0[22]*_t77 + _hc0[28]*_t78 - _t46*_t90 - _t48*_t89;
#endif

  const double f = my_piecewise3(_t7, 0, _hc0[0]*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t7, 0, _t1*_t9);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t7, 0, n_s*((0.1e1 / 0.4e1)*_hc0[9]*_t14*_t15 - _t13));
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t7, 0, _t26*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t7, 0, n_s*((0.9e1 / 0.16e2)*_hc0[9]*_t14/(sigma_ss * sigma_ss * sigma_ss) - 0.15e2 / 0.16e2*_t10/pow(sigma_ss, 0.7e1 / 0.2e1) - 0.3e1 / 0.4e1*_t11*_t24 + (0.1e1 / 0.2e1)*_t30*_t5*_t8));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t7, 0, _hc0[0] + n_s*(-_t32*_t33 - _t34*_t35));
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t7, 0, _t36*_t9 + n_s*(-_t39 - _t40*_t9 - _t42*_t43));
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t7, 0, _hc0[9]*_t21 - _t13 + n_s*((0.1e1 / 0.3e1)*_hc0[5]*_t11*_t31 - _t15*_t39 - _t33*_t44 - _t45*_t46));
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t7, 0, _t26 + n_s*((0.1e1 / 0.2e1)*_hc0[9]*_t18*_t37 - 0.1e1 / 0.2e1*_t16*_t32 - _t30*_t48 - _t44*_t47 - _t46*(_hc0[19]*_t27 - _hc0[22]*_t20 + _t29*_t49)));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t7, 0, -_t32*_t50 - _t34*_t51 + n_s*(_t34*_t55 - _t46*_t57 - _t48*_t56 + _t53*_t54));
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t14*_t42 - _t58 - _t59*_t9 + n_s*(_hc0[9]*_t61 + _t42*_t63 - _t46*_t69 - _t48*_t67 - _t56*_t64 + _t62*_t9));
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t7, 0, (0.2e1 / 0.3e1)*_hc0[5]*_t11*_t31 - _t15*_t58 - _t4*_t45*_t51 - _t44*_t50 + n_s*((0.14e2 / 0.9e1)*_hc0[9]*_t15*_t60 + (0.1e1 / 0.3e1)*_t11*_t31*_t56 - 0.7e1 / 0.9e1*_t11*_t53 + (0.2e1 / 0.9e1)*_t2*_t3*_t31*_t45 + (0.28e2 / 0.9e1)*_t23*_t52*_t6 - _t46*((0.1e1 / 0.3e1)*_hc0[19]*_t11*_t31 - _t15*_t68 - _t46*(-_hc0[28]*_t22 + (0.1e1 / 0.4e1)*_hc0[30]*_t14*_t15) - _t48*_t49) - _t48*((0.1e1 / 0.3e1)*_hc0[9]*_t11*_t31 - _t15*_t65 - _t28*_t48 - _t46*_t49) - _t59*_t67*_t8));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t7, 0, _t34*_t40 - _t36*_t72 + _t53*_t70 - _t56*_t6*_t71 + n_s*(-_hc0[5]*_t75 + (0.4e1 / 0.9e1)*_t2*_t3*_t31*_t57 - _t34*_t76 - _t46*_t83 - _t48*_t81 + (0.56e2 / 0.9e1)*_t52*_t56*_t6));
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t7, 0, (0.14e2 / 0.3e1)*_hc0[9]*_t60 - _t31*_t47*_t56 - _t36*_t4*_t69 + (0.1e1 / 0.3e1)*_t37*_t42 + (0.14e2 / 0.3e1)*_t52*_t9 - _t6*_t67*_t71 + n_s*(-0.140e3 / 0.27e2*_hc0[9]/(n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) + (0.4e1 / 0.9e1)*_t2*_t3*_t31*_t69 - 0.7e1 / 0.27e2*_t42*_t60 - _t46*(_hc0[19]*_t84 + _hc0[22]*_t61 + _hc0[28]*_t85 - _t46*(-_hc0[28]*_t64 - _hc0[30]*_t38 - _hc0[33]*_t66) - _t48*_t86 - _t64*_t80) - _t48*(_hc0[12]*_t61 + _hc0[22]*_t85 + _hc0[9]*_t84 - _t46*_t86 - _t48*(-_hc0[12]*_t64 - _hc0[14]*_t38 - _hc0[24]*_t66) - _t64*_t79) + (0.28e2 / 0.9e1)*_t52*_t56*_t8 + (0.56e2 / 0.9e1)*_t52*_t6*_t67 - _t64*_t81 - 0.140e3 / 0.27e2*_t73*_t9));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t7, 0, -0.1120e4 / 0.27e2*_hc0[5]*_t74 + (0.16e2 / 0.9e1)*_t2*_t3*_t31*_t57 - 0.16e2 / 0.3e1*_t31*_t6*_t81 - 0.56e2 / 0.27e2*_t34*_t52 - 0.2e1 / 0.3e1*_t5*_t87 + (0.224e3 / 0.9e1)*_t52*_t56*_t6 + n_s*((0.3640e4 / 0.81e2)*_hc0[5]*_t6/(n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.140e3 / 0.81e2)*_t34*_t73 + _t40*_t87 - _t46*(-_hc0[19]*_t75 - _hc0[25]*_t88 + (0.4e1 / 0.9e1)*_t2*_t3*_t31*_t82 - _t46*(_hc0[28]*_t77 + _hc0[31]*_t78 - _t46*(-_hc0[33]*_t48 - _hc0[34]*_t46) - _t48*_t90) - _t48*_t91 + (0.56e2 / 0.9e1)*_t52*_t6*_t80) - _t48*(-_hc0[19]*_t88 - _hc0[9]*_t75 + (0.4e1 / 0.9e1)*_t2*_t3*_t31*_t80 - _t46*_t91 - _t48*(_hc0[12]*_t77 + _hc0[22]*_t78 - _t46*_t89 - _t48*(-_hc0[14]*_t48 - _hc0[24]*_t46)) + (0.56e2 / 0.9e1)*_t52*_t6*_t79) + _t52*_t70*_t81 - 0.280e3 / 0.9e1*_t56*_t74 - _t62*_t72));
  out[14] = d4f_dn_s4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = (rs * rs);
  const double _t6 = 0.1018665524*_t3 + 0.4723158174*_t4 + 0.030651995080000001*_t5 + 0.2230841432*rs;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t2*_t8;
  const double _t10 = 0.029729901239999999*_t3 + 0.34979731799999997*_t4 + 0.016775883539999998*_t5 + 0.12236657939999999*rs;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = -0.0037573575*rs - 0.033773999999999998;
  const double _t14 = 0.58482233974552045*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = M_CBRT2;
  const double _t17 = (0.1e1 / ((0.2e1*_t16 - 0.2e1)));
  const double _t18 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = _t17*(0.2e1*_t16 + _t18 - 0.2e1);
  const double _t20 = 0.0063883732000000002*rs + 0.03109;
  const double _t21 = -_t20;
  const double _t22 = 0.104655158*_t3 + 0.438956601*_t4 + 0.019436535299999998*_t5 + 0.19268649300000001*rs;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = xc_log1p(_t23);
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.0021973866044103793*_t12;
  const double _t26 = sqrt(rs);
  const double _t27 = (0.1e1 / (_t4));
  const double _t28 = -0.15698273699999998*_t26 - 0.2194783005*_t27 - 0.038873070599999997*rs - 0.19268649300000001;
  const double _t29 = (0.1e1 / (_t22 * _t22));
  const double _t30 = _t23 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = -0.04459485186*_t26 - 0.17489865899999998*_t27 - 0.033551767079999996*rs - 0.12236657939999999;
  const double _t33 = (0.1e1 / (_t10 * _t10));
  const double _t34 = _t11 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.15279982860000002*_t26 - 0.2361579087*_t27 - 0.061303990160000002*rs - 0.2230841432;
  const double _t37 = _t7 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t38/(_t6 * _t6);
  const double _t40 = _t2*_t39;
  const double _t41 = _t36*_t40 - 0.0132882934*_t8;
  const double _t42 = _t33*_t35;
  const double _t43 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (_t26));
  const double _t45 = pow(rs, -0.3e1 / 0.2e1);
  const double _t46 = -0.07639991430000001*_t44 + 0.11807895435*_t45 - 0.061303990160000002;
  const double _t47 = _t40*_t46;
  const double _t48 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t49 = (0.1e1 / (_t37 * _t37));
  const double _t50 = (_t36 * _t36);
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
  const double _t53 = -0.30559965720000004*_t26 - 0.4723158174*_t27 - 0.12260798032*rs - 0.4461682864;
  const double _t54 = _t2*_t53;
  const double _t55 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t56 = _t36*_t38;
  const double _t57 = _t55*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = _t19*_t42;
  const double _t60 = -0.02229742593*_t44 + 0.087449329499999992*_t45 - 0.033551767079999996;
  const double _t61 = _t43*_t60;
  const double _t62 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t63 = (0.1e1 / (_t34 * _t34));
  const double _t64 = (_t32 * _t32);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t14*_t19;
  const double _t68 = _t35/(_t10 * _t10 * _t10);
  const double _t69 = -0.089189703719999999*_t26 - 0.34979731799999997*_t27 - 0.067103534159999992*rs - 0.24473315879999999;
  const double _t70 = _t32*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _t14*_t71;
  const double _t73 = _t29*_t31;
  const double _t74 = -0.078491368499999992*_t44 + 0.10973915025*_t45 - 0.038873070599999997;
  const double _t75 = _t21*_t73;
  const double _t76 = 0.0021973866044103793*rs + 0.019751789702565206;
  const double _t77 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t78 = (0.1e1 / (_t30 * _t30));
  const double _t79 = (_t28 * _t28);
  const double _t80 = _t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = _t2*_t48;
  const double _t83 = -0.31396547399999997*_t26 - 0.438956601*_t27 - 0.077746141199999994*rs - 0.38537298600000003;
  const double _t84 = _t21*_t83;
  const double _t85 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t86 = _t28*_t31*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = (0.1e1 / (_t3));
  const double _t88 = pow(rs, -0.5e1 / 0.2e1);
  const double _t89 = 0.038199957150000005*_t87 - 0.17711843152500001*_t88;
  const double _t90 = _t40*_t89;
  const double _t91 = 0.039864880200000001*_t52;
  const double _t92 = 0.0265765868*rs + 0.124364;
  const double _t93 = (_t36 * _t36 * _t36);
  const double _t94 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t95 = pow(_t6, -0.6e1);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = 0.039864880200000001*_t53*_t57;
  const double _t99 = -0.15279982860000002*_t44 + 0.2361579087*_t45 - 0.12260798032;
  const double _t100 = _t57*_t99;
  const double _t101 = _t100*_t2;
  const double _t102 = _t36*_t49;
  const double _t103 = _t102*_t99;
  const double _t104 = _t103*_t82;
  const double _t105 = _t46*_t82;
  const double _t106 = _t102*_t105;
  const double _t107 = _t38*_t55;
  const double _t108 = _t107*_t46;
  const double _t109 = 0.2e1*_t54;
  const double _t110 = _t108*_t109;
  const double _t111 = -0.61119931440000008*_t26 - 0.94463163480000001*_t27 - 0.24521596064000001*rs - 0.89233657280000001;
  const double _t112 = pow(_t6, -0.5e1);
  const double _t113 = _t112*_t51;
  const double _t114 = _t113*_t2;
  const double _t115 = _t111*_t114;
  const double _t116 = _t113*_t54;
  const double _t117 = 0.011148712965*_t87 - 0.13117399424999998*_t88;
  const double _t118 = _t117*_t43;
  const double _t119 = (_t32 * _t32 * _t32);
  const double _t120 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t121 = pow(_t10, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = 1.1696446794910409*_t13;
  const double _t125 = _t124*_t19;
  const double _t126 = -0.45839948580000006*_t26 - 0.70847372610000003*_t27 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t127 = _t126*_t53;
  const double _t128 = _t127*_t56;
  const double _t129 = _t128*_t82;
  const double _t130 = 0.006592159813231138*_t71;
  const double _t131 = -0.04459485186*_t44 + 0.17489865899999998*_t45 - 0.067103534159999992;
  const double _t132 = _t62*_t63;
  const double _t133 = _t14*_t32;
  const double _t134 = _t132*_t133;
  const double _t135 = _t131*_t134;
  const double _t136 = _t132*_t60;
  const double _t137 = _t133*_t136;
  const double _t138 = _t131*_t68;
  const double _t139 = _t133*_t138;
  const double _t140 = _t68*_t69;
  const double _t141 = _t140*_t60;
  const double _t142 = _t124*_t141;
  const double _t143 = -0.17837940744*_t26 - 0.69959463599999994*_t27 - 0.13420706831999998*rs - 0.48946631759999998;
  const double _t144 = pow(_t10, -0.5e1);
  const double _t145 = _t144*_t65;
  const double _t146 = _t14*_t145;
  const double _t147 = _t143*_t146;
  const double _t148 = _t146*_t69;
  const double _t149 = -0.13378455557999999*_t26 - 0.52469597699999992*_t27 - 0.10065530123999999*rs - 0.36709973819999997;
  const double _t150 = _t149*_t35*_t62;
  const double _t151 = _t150*_t70;
  const double _t152 = 0.039245684249999996*_t87 - 0.16460872537499999*_t88;
  const double _t153 = (_t28 * _t28 * _t28);
  const double _t154 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t155 = pow(_t22, -0.6e1);
  const double _t156 = _t154*_t155;
  const double _t157 = _t153*_t156;
  const double _t158 = -0.15698273699999998*_t44 + 0.2194783005*_t45 - 0.077746141199999994;
  const double _t159 = _t158*_t21;
  const double _t160 = _t77*_t78;
  const double _t161 = _t160*_t28;
  const double _t162 = _t21*_t74;
  const double _t163 = _t31*_t85;
  const double _t164 = _t163*_t74;
  const double _t165 = 0.2e1*_t84;
  const double _t166 = -0.62793094799999993*_t26 - 0.877913202*_t27 - 0.15549228239999999*rs - 0.77074597200000006;
  const double _t167 = pow(_t22, -0.5e1);
  const double _t168 = _t167*_t80;
  const double _t169 = _t168*_t21;
  const double _t170 = -0.47094821099999995*_t26 - 0.65843490149999995*_t27 - 0.11661921179999998*rs - 0.57805947899999999;
  const double _t171 = _t170*_t84;
  const double _t172 = _t28*_t31*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = pow(rs, -2.5);
  const double _t174 = pow(rs, -0.7e1 / 0.2e1);
  const double _t175 = _t40*(-0.057299935725000008*_t173 + 0.44279607881250005*_t174);
  const double _t176 = 0.1063063472*_t97;
  const double _t177 = (_t46 * _t46)*_t49;
  const double _t178 = 0.079729760400000002*rs + 0.37309199999999998;
  const double _t179 = (_t36 * _t36 * _t36 * _t36)/((_t37 * _t37 * _t37 * _t37)*pow(_t6, 0.8e1));
  const double _t180 = 0.053153173599999999*_t48;
  const double _t181 = _t103*_t180;
  const double _t182 = _t102*_t46;
  const double _t183 = _t180*_t182;
  const double _t184 = 0.053153173599999999*_t100;
  const double _t185 = 0.1063063472*_t108*_t53;
  const double _t186 = _t105*_t49*_t99;
  const double _t187 = _t2*_t99;
  const double _t188 = 0.3e1*_t108*_t187;
  const double _t189 = 0.07639991430000001*_t87 - 0.35423686305000002*_t88;
  const double _t190 = _t189*_t2*_t57;
  const double _t191 = 0.032487183262504181*_t26 + 0.050210169272576204*_t27 + 0.013034006525388686*rs + 0.047430520763667439;
  const double _t192 = 0.01624359163125209*_t26 + 0.025105084636288102*_t27 + 0.0065170032626943432*rs + 0.023715260381833719;
  const double _t193 = _t102*_t82;
  const double _t194 = 0.2e1*_t193*_t89;
  const double _t195 = _t189*_t193;
  const double _t196 = 0.3e1*_t107*_t54*_t89;
  const double _t197 = -0.22919974290000003*_t44 + 0.35423686305000002*_t45 - 0.18391197048000002;
  const double _t198 = 0.2e1*_t2;
  const double _t199 = _t50*_t96;
  const double _t200 = _t198*_t199;
  const double _t201 = _t197*_t200;
  const double _t202 = 0.2e1*_t187*_t199;
  const double _t203 = _t200*_t46;
  const double _t204 = _t114*(-0.30559965720000004*_t44 + 0.4723158174*_t45 - 0.24521596064000001);
  const double _t205 = 0.2e1*_t99;
  const double _t206 = _t114*_t205;
  const double _t207 = _t93*_t94/pow(_t6, 0.7e1);
  const double _t208 = _t198*_t207;
  const double _t209 = _t208*(-0.91679897160000012*_t26 - 1.4169474522000001*_t27 - 0.36782394096000004*rs - 1.3385048592);
  const double _t210 = _t111*_t208;
  const double _t211 = _t109*_t207;
  const double _t212 = _t43*(-0.016723069447499999*_t173 + 0.32793498562499995*_t174);
  const double _t213 = _t132*(_t60 * _t60);
  const double _t214 = _t128*_t180;
  const double _t215 = (_t32 * _t32 * _t32 * _t32)/(pow(_t10, 0.8e1)*(_t34 * _t34 * _t34 * _t34));
  const double _t216 = _t56*_t82;
  const double _t217 = _t197*_t216*_t53;
  const double _t218 = _t103*_t112;
  const double _t219 = _t111*_t198*_t218;
  const double _t220 = _t218*_t54;
  const double _t221 = _t111*_t2;
  const double _t222 = _t112*_t182;
  const double _t223 = _t221*_t222;
  const double _t224 = _t109*_t222;
  const double _t225 = _t126*_t205*_t216;
  const double _t226 = 0.3e1*_t105*_t127*_t38;
  const double _t227 = 0.0087895464176415174*_t32;
  const double _t228 = _t131*_t227;
  const double _t229 = _t132*_t228;
  const double _t230 = _t136*_t227;
  const double _t231 = _t228*_t68;
  const double _t232 = 0.017579092835283035*_t141;
  const double _t233 = _t131*_t14;
  const double _t234 = _t136*_t233;
  const double _t235 = 1.7544670192365612*_t13;
  const double _t236 = _t235*_t60;
  const double _t237 = _t138*_t236;
  const double _t238 = _t51*_t95*(-0.76399914300000016*_t26 - 1.1807895435*_t27 - 0.3065199508*rs - 1.115420716);
  const double _t239 = _t221*_t238;
  const double _t240 = _t238*_t54;
  const double _t241 = _t126*_t54;
  const double _t242 = _t241*_t51*_t95;
  const double _t243 = _t117*_t124*_t132*_t32;
  const double _t244 = 0.02229742593*_t87 - 0.26234798849999996*_t88;
  const double _t245 = _t134*_t244;
  const double _t246 = _t117*_t140*_t235;
  const double _t247 = _t133*_t244*_t68;
  const double _t248 = 0.0087895464176415174*_t145*_t19;
  const double _t249 = -0.066892277789999996*_t44 + 0.26234798849999996*_t45 - 0.10065530123999999;
  const double _t250 = _t122*_t124*_t64;
  const double _t251 = _t249*_t250;
  const double _t252 = _t131*_t250;
  const double _t253 = _t250*_t60;
  const double _t254 = _t146*(-0.089189703719999999*_t44 + 0.34979731799999997*_t45 - 0.13420706831999998);
  const double _t255 = _t124*_t131;
  const double _t256 = _t145*_t255;
  const double _t257 = _t119*_t120*_t124/pow(_t10, 0.7e1);
  const double _t258 = _t257*(-0.26756911115999998*_t26 - 1.0493919539999998*_t27 - 0.20131060247999999*rs - 0.73419947639999994);
  const double _t259 = _t143*_t257;
  const double _t260 = _t257*_t69;
  const double _t261 = _t111*_t112*_t241*_t56;
  const double _t262 = 0.0087895464176415174*_t151;
  const double _t263 = _t255*_t32;
  const double _t264 = _t144*_t63;
  const double _t265 = _t143*_t263*_t264;
  const double _t266 = _t233*_t264*_t70;
  const double _t267 = _t264*_t60;
  const double _t268 = _t133*_t143*_t267;
  const double _t269 = _t267*_t70;
  const double _t270 = _t249*_t62;
  const double _t271 = _t35*_t70;
  const double _t272 = _t271*_t67;
  const double _t273 = _t150*_t263;
  const double _t274 = _t150*_t236*_t69;
  const double _t275 = _t121*_t65*(-0.22297425930000001*_t26 - 0.87449329499999995*_t27 - 0.16775883539999997*rs - 0.61183289699999999);
  const double _t276 = _t275*_t67;
  const double _t277 = _t121*_t149*_t65*_t69;
  const double _t278 = _t143*_t144*_t149;
  const double _t279 = 0.025553492800000001*_t161;
  const double _t280 = _t21*(0.078491368499999992*_t87 - 0.32921745074999997*_t88);
  const double _t281 = 0.2e1*_t21;
  const double _t282 = -0.23547410549999997*_t44 + 0.32921745074999997*_t45 - 0.11661921179999998;
  const double _t283 = _t156*_t79;
  const double _t284 = 0.2e1*_t159;
  const double _t285 = _t153*_t154/pow(_t22, 0.7e1);
  const double _t286 = _t281*_t285;
  const double _t287 = _t170*_t172;
  const double _t288 = _t14*_t271;
  const double _t289 = _t167*_t28*_t78;
  const double _t290 = _t166*_t289;
  const double _t291 = _t171*_t31;
  const double _t292 = _t14*_t275;
  const double _t293 = _t155*_t80;
  const double _t294 = _t293*(-0.78491368499999992*_t26 - 1.0973915025000001*_t27 - 0.19436535299999999*rs - 0.96343246500000013);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482233974552045*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063883732000000002*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t52 - _t19*_t61 - _t19*_t72 + _t19*(_t20*_t81 + _t39*(-0.0040608979078130226*_t26 - 0.0062762711590720255*_t27 - 0.0016292508156735858*rs - 0.0059288150954584298) + _t42*(0.00019598426020565857*_t26 + 0.00076863994083187757*_t27 + 0.00014745240707177829*rs + 0.00053777336480215817) - _t47 + _t51*_t82 - _t58 + _t61 + _t66*_t76 + _t72 + _t73*(0.0020057286198268969*_t26 + 0.0028042185857914933*_t27 + 0.00049667136484549579*rs + 0.0024619064557663754) + _t74*_t75 + _t84*_t86) + 0.0043947732088207587*_t32*_t59 - 0.0265765868*_t36*_t39 + _t47 + _t58 + _t66*_t67;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t101 - _t104 - _t106 + _t110 - _t115 - _t116 - _t118*_t19 - _t123*_t125 + _t129 + _t130*_t19 + _t135*_t19 + _t137*_t19 - _t139*_t19 - _t142*_t19 + _t147*_t19 + _t148*_t19 - _t151*_t67 + _t17*_t66*(-0.013184319626462276*_t16 - 0.006592159813231138*_t18 + 0.013184319626462276) + _t19*(-_t101 + _t104 + _t106 - _t110 + _t115 + _t116 + _t118 + _t123*(-0.0043947732088207587*rs - 0.039503579405130412) - _t129 - _t130 - _t135 - _t137 + _t139 + _t14*_t151 + _t142 - _t147 - _t148 + _t152*_t75 + _t157*(-0.0127767464*rs - 0.062179999999999999) - _t159*_t161 + _t159*_t86 - _t161*_t162 + _t164*_t165 - _t166*_t169 - _t168*_t84 + _t171*_t172 + _t39*(-0.0030456734308597672*_t44 + 0.0047072033693040189*_t45 - 0.0024438762235103788) + _t42*(0.00014698819515424394*_t44 - 0.00057647995562390821*_t45 + 0.00022117861060766742) + 0.006592159813231138*_t66 + _t73*(0.0015042964648701725*_t44 - 0.0021031639393436202*_t45 + 0.00074500704726824379) + 0.019165119600000002*_t81 - 0.019165119600000002*_t83*_t86 - _t90 - _t91 + _t92*_t97 + _t98) - 0.039864880200000001*_t39*_t46 + 0.006592159813231138*_t59*_t60 + _t90 + _t91 - _t92*_t97 - _t98;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*_t177*_t48 - _t113*_t191 - _t113*_t192 + 0.0087895464176415174*_t117*_t59 + _t123*_t17*(0.035158185670566069*_t16 + 0.017579092835283035*_t18 - 0.035158185670566069) + _t125*_t269 + 3.5089340384731225*_t13*_t19*_t215 - _t143*_t248 + _t143*_t276 + _t175 - _t176 + _t178*_t179 + _t181 + _t183 - _t184 - _t185 - _t186 + _t188 - _t19*_t212 - _t19*_t229 - _t19*_t230 + _t19*_t231 + _t19*_t232 + _t19*_t234 - _t19*_t237 + _t19*_t243 + _t19*_t245 - _t19*_t246 - _t19*_t247 - _t19*_t251 - _t19*_t252 - _t19*_t253 + _t19*_t254 + _t19*_t256 - _t19*_t258 - _t19*_t259 - _t19*_t260 + _t19*_t262 + _t19*_t265 + _t19*_t266 + _t19*_t268 - _t19*_t273 - _t19*_t274 + _t19*(_t113*_t191 + _t113*_t192 - 0.017579092835283035*_t123 - _t124*_t269 - _t14*_t277 - _t143*_t292 + _t145*(-0.0015678740816452686*_t26 - 0.0061491195266550206*_t27 - 0.0011796192565742263*rs - 0.0043021869184172654) + _t145*(-0.00078393704082263429*_t26 - 0.0030745597633275103*_t27 - 0.00058980962828711315*rs - 0.0021510934592086327) - _t152*_t161*_t281 + 0.3e1*_t152*_t163*_t84 - 0.051106985600000002*_t157 + _t158*_t279 - _t158*_t289*_t84 - 0.025553492800000001*_t158*_t86 - _t159*_t160*_t74 + 0.3e1*_t159*_t164 + _t160*_t20*(_t74 * _t74) - _t161*_t280 + 0.2e1*_t162*_t283 - _t162*_t290 - 0.051106985600000002*_t164*_t83 + _t165*_t285 - _t165*_t289*_t74 + _t166*_t167*_t28*_t291 - _t166*_t21*_t294 + _t166*_t286 - _t168*_t284 + _t168*(-0.016045828958615175*_t26 - 0.022433748686331946*_t27 - 0.0039733709187639663*rs - 0.019695251646131003) + _t168*(-0.0080229144793075875*_t26 - 0.011216874343165973*_t27 - 0.0019866854593819832*rs - 0.0098476258230655016) - _t169*(-0.31396547399999997*_t44 + 0.438956601*_t45 - 0.15549228239999999) - _t171*_t293 + _t172*_t282*_t84 - _t175 + _t176 + _t177*_t82 - _t178*_t179 - _t181 - _t183 + _t184 + _t185 + _t186 - _t188 - _t190 + _t194 + _t195 - _t196 - _t201 - _t202 - _t203 + _t204 + _t206 - _t209 - _t210 - _t211 + _t212 + _t213*_t76 + _t214 + _t215*(0.013184319626462274*rs + 0.11851073821539124) - _t217 + _t219 + _t220 + _t223 + _t224 - _t225 - _t226 + _t229 + _t230 - _t231 - _t232 - _t234 + _t237 + _t239 + _t240 + _t242 - _t243 - _t245 + _t246 + _t247 + _t251 + _t252 + _t253 - _t254 - _t256 + _t258 + _t259 + _t260 - _t261 - _t262 - _t265 - _t266 - _t268 + _t270*_t288 + _t273 + _t274 + _t278*_t288 + _t279*_t74 + _t280*_t86 + _t281*_t282*_t283 + _t283*_t284 + _t284*_t287 - _t284*_t290 + _t286*(-0.9418964219999999*_t26 - 1.3168698029999999*_t27 - 0.23323842359999997*rs - 1.156118958) - 0.025553492800000001*_t287*_t83 + 0.3e1*_t291*_t74*_t77 - _t292*_t69 - _t294*_t84 + _t39*(0.0020304489539065113*_t87 - 0.0094144067386080377*_t88) + _t42*(-9.7992130102829287e-5*_t87 + 0.0011529599112478164*_t88) + _t73*(-0.0010028643099134484*_t87 + 0.0042063278786872394*_t88) + _t75*(-0.058868526374999994*_t173 + 0.41152181343749994*_t174) + (_t28 * _t28 * _t28 * _t28)*(0.038330239200000005*rs + 0.18653999999999998)/(pow(_t22, 0.8e1)*(_t30 * _t30 * _t30 * _t30))) + _t190 - _t194 - _t195 + _t196 + _t201 + _t202 + _t203 - _t204 - _t206 + _t209 + _t210 + _t211 + _t213*_t67 - _t214 + _t217 - _t219 - _t220 - _t223 - _t224 + _t225 + _t226 - _t239 - _t240 - _t242 - _t248*_t69 + _t261 - _t270*_t272 - _t272*_t278 + _t276*_t69 + _t277*_t67 - 0.053153173599999999*_t39*_t89;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0132882934*rs + 0.062182000000000001;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = 0.1018665524*_t3 + 0.4723158174*_t4 + 0.030651995080000001*(rs * rs) + 0.2230841432*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = sqrt(rs);
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = -0.15279982860000002*_t8 - 0.2361579087*_t9 - 0.061303990160000002*rs - 0.2230841432;
  const double _t11 = (0.1e1 / (_t5 * _t5));
  const double _t12 = _t6 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (_t8));
  const double _t16 = pow(rs, -0.3e1 / 0.2e1);
  const double _t17 = -0.07639991430000001*_t15 + 0.11807895435*_t16 - 0.061303990160000002;
  const double _t18 = _t14*_t17;
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t20 = (0.1e1 / (_t12 * _t12));
  const double _t21 = (_t10 * _t10);
  const double _t22 = _t20*_t21;
  const double _t23 = _t19*_t22;
  const double _t24 = _t13/(_t5 * _t5 * _t5);
  const double _t25 = -0.30559965720000004*_t8 - 0.4723158174*_t9 - 0.12260798032*rs - 0.4461682864;
  const double _t26 = _t10*_t2;
  const double _t27 = _t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = (0.1e1 / (_t3));
  const double _t29 = pow(rs, -0.5e1 / 0.2e1);
  const double _t30 = 0.038199957150000005*_t28 - 0.17711843152500001*_t29;
  const double _t31 = _t14*_t30;
  const double _t32 = (_t10 * _t10 * _t10);
  const double _t33 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t34 = pow(_t5, -0.6e1);
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = _t10*_t24;
  const double _t38 = -0.15279982860000002*_t15 + 0.2361579087*_t16 - 0.12260798032;
  const double _t39 = _t26*_t38;
  const double _t40 = _t19*_t20;
  const double _t41 = _t17*_t40;
  const double _t42 = _t24*_t25;
  const double _t43 = _t17*_t42;
  const double _t44 = 0.2e1*_t2;
  const double _t45 = -0.61119931440000008*_t8 - 0.94463163480000001*_t9 - 0.24521596064000001*rs - 0.89233657280000001;
  const double _t46 = pow(_t5, -0.5e1);
  const double _t47 = _t22*_t46;
  const double _t48 = _t2*_t47;
  const double _t49 = -0.45839948580000006*_t8 - 0.70847372610000003*_t9 - 0.18391197048000002*rs - 0.66925242959999998;
  const double _t50 = _t13*_t19*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = 0.053153173599999999*_t10;
  const double _t52 = _t2*_t38;
  const double _t53 = _t26*(0.07639991430000001*_t28 - 0.35423686305000002*_t29);
  const double _t54 = 0.3e1*_t2;
  const double _t55 = -0.22919974290000003*_t15 + 0.35423686305000002*_t16 - 0.18391197048000002;
  const double _t56 = _t21*_t35;
  const double _t57 = _t44*_t56;
  const double _t58 = _t32*_t33*_t44/pow(_t5, 0.7e1);
  const double _t59 = _t25*_t50;
  const double _t60 = _t13*_t27;
  const double _t61 = _t20*_t46;
  const double _t62 = 0.2e1*_t39;
  const double _t63 = _t17*_t61;
  const double _t64 = _t2*_t22*_t34*(-0.76399914300000016*_t8 - 1.1807895435*_t9 - 0.3065199508*rs - 1.115420716);
#endif

  const double f = _t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t13*_t2 - 0.0132882934*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t23 - 0.0265765868*_t10*_t14 + _t18*_t2 + _t24*_t27;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.039864880200000001*_t18 + _t2*_t31 + 0.039864880200000001*_t23 + _t24*_t39 - 0.039864880200000001*_t25*_t37 - _t25*_t48 - _t26*_t41 + _t27*_t50 + _t36*(-0.0265765868*rs - 0.124364) - _t39*_t40 + _t43*_t44 - _t45*_t48;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*(_t17 * _t17)*_t40 + (_t10 * _t10 * _t10 * _t10)*(0.079729760400000002*rs + 0.37309199999999998)/((_t12 * _t12 * _t12 * _t12)*pow(_t5, 0.8e1)) + _t14*_t2*(-0.057299935725000008*pow(rs, -2.5) + 0.44279607881250005/pow(rs, 0.7e1 / 0.2e1)) + 0.3e1*_t17*_t24*_t52 + _t17*_t54*_t59 + _t17*_t57 + _t19*_t55*_t60 - _t2*_t22*_t25*_t34*_t49 + _t24*_t53 + _t25*_t58 - _t25*_t64 - 0.2e1*_t26*_t30*_t40 - _t26*_t45*_t63 - _t27*_t38*_t61 - 0.2e1*_t27*_t63 + _t30*_t42*_t54 - 0.053153173599999999*_t31 - 0.1063063472*_t36 - 0.053153173599999999*_t37*_t38 + _t38*_t40*_t51 - 0.2e1*_t38*_t48 - _t40*_t53 + _t41*_t51 - _t41*_t52 - 0.1063063472*_t43 + _t45*_t46*_t49*_t60 + _t45*_t58 - _t45*_t61*_t62 - _t45*_t64 + _t47*(-0.032487183262504181*_t8 - 0.050210169272576204*_t9 - 0.013034006525388686*rs - 0.047430520763667439) + _t47*(-0.01624359163125209*_t8 - 0.025105084636288102*_t9 - 0.0065170032626943432*rs - 0.023715260381833719) - _t48*(-0.30559965720000004*_t15 + 0.4723158174*_t16 - 0.24521596064000001) + _t50*_t62 - _t51*_t59 + 0.2e1*_t52*_t56 + _t55*_t57 + _t58*(-0.91679897160000012*_t8 - 1.4169474522000001*_t9 - 0.36782394096000004*rs - 1.3385048592);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97_u_mgamma0p00600000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.0060000000000000001*_t1;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (x * x * x);
  const double _t6 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (x * x * x * x);
  const double _t8 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.00086399999999999997*_t6;
  const double _t10 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.012*_t4*x - 7.2000000000000002e-5*_t5*_t6;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.00035999999999999997*_t1*_t6 + 0.012*_t4 + 1.728e-6*_t7*_t8;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -6.220800000000001e-8*_t10*pow(x, 0.5e1) + 1.5551999999999999e-5*_t5*_t8 - _t9*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 6.7391999999999994e-5*_t1*_t8 - 8.7091200000000012e-7*_t10*_t7 - _t9 + 2.9859840000000005e-9*pow(x, 0.6e1)/pow(_t3, 0.5e1);
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97_u_mgamma0p200000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.20000000000000001*_t1;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (x * x * x);
  const double _t6 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (x * x * x * x);
  const double _t8 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.96000000000000019*_t6;
  const double _t10 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.40000000000000002*_t4*x - 0.080000000000000016*_t5*_t6;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.40000000000000008*_t1*_t6 + 0.40000000000000002*_t4 + 0.064000000000000015*_t7*_t8;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -0.076800000000000035*_t10*pow(x, 0.5e1) + 0.57600000000000007*_t5*_t8 - _t9*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 2.4960000000000004*_t1*_t8 - 1.0752000000000004*_t10*_t7 - _t9 + 0.12288000000000006*pow(x, 0.6e1)/pow(_t3, 0.5e1);
  out[4] = d4f_dx4;
#endif
}

/* ---- top-level dispatch ---- */

#define _HYB_GGA_XC_WB97_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "hyb_gga_xc_wb97.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "hyb_gga_xc_wb97.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "hyb_gga_xc_wb97.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "hyb_gga_xc_wb97.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "hyb_gga_xc_wb97.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "hyb_gga_xc_wb97.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "hyb_gga_xc_wb97.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "hyb_gga_xc_wb97.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "hyb_gga_xc_wb97.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "hyb_gga_xc_wb97.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_xc_wb97_params *params = (const gga_xc_wb97_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = POW_1_3(0.12e2);
  const double _t5 = xc_log1p(0);
  const double _t6 = xc_expm1(-0.1e1 / 0.3e1*_t5) + 0.1e1;
  const double _t7 = _t3*_t4*_t6;
  const double _t8 = POW_1_3(0.6e1);
  const double _t9 = _t3*_t8;
  const double _t10 = (0.1e1 / (na * POW_1_3(na)));
  const double _t11 = M_CBRT2;
  const double _t12 = sqrt(gaa);
  const double _t13 = _t11*_t12;
  const double _t14 = _t10*_t13;
  const double _t18 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t19 = (0.1e1 / 0.2e1)*xc_expm1(_t5) + 0.1e1 / 0.2e1;
  double _hc0[15];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, _hc0);
  double _hc1[5];
  f_pw_zeta1(p, _t2*_t7, _hc1);
  double _hc2[5];
  f_pw_zeta0(p, _t2*_t9, _hc2);
  double _hc3[5];
  b97_u_mgamma0p00600000000000000(p, _t14, _hc3);
  double _hc4[5];
  b97_u_mgamma0p200000000000000(p, _t14, _hc4);
  const double _t15 = ((_hc4[0]) * (_hc4[0]));
  const double _t16 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t17 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + _hc4[0]*params->c_ss[1] + _t15*params->c_ss[2] + _t16*params->c_ss[3] + params->c_ss[0];
  const double _t20 = my_piecewise3(_t18, 0, _hc1[0]*_t19);
  const double _t21 = 0.2e1*_t20;
  const double _t22 = ((_hc3[0]) * (_hc3[0]));
  const double _t23 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t24 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + _hc3[0]*params->c_ab[1] + _t22*params->c_ab[2] + _t23*params->c_ab[3] + params->c_ab[0];
  const double _t25 = _hc2[0] - _t21;
  const double _t26 = _t17*_t21 + _t24*_t25;
  const double zk = (0.2e1*_hc0[0] + _t26*na)/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t27 = (0.1e1 / 0.6e1)*_t10;
  const double _t34 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t35 = _t13*_t34;
  const double _t36 = (0.4e1 / 0.3e1)*_t35;
  const double _t40 = (0.8e1 / 0.3e1)*_t35;
  const double _t43 = 0.4e1*_t35;
  const double _t46 = (0.16e2 / 0.3e1)*_t35;
  const double _t57 = (0.1e1 / (_t12));
  const double _t58 = _t11*_t57;
  const double _t59 = _t10*_t58;
  const double _t28 = _hc1[1]*_t19*_t7;
  const double _t29 = my_piecewise3(_t18, 0, -_t27*_t28);
  const double _t30 = 0.2e1*_t29;
  const double _t31 = _hc2[1]*_t9;
  const double _t32 = -_t27*_t31 - _t30;
  const double _t33 = _t24*_t32;
  const double _t37 = _hc4[1]*params->c_ss[1];
  const double _t38 = _hc4[0]*params->c_ss[2];
  const double _t39 = _hc4[1]*_t38;
  const double _t41 = _t15*params->c_ss[3];
  const double _t42 = _hc4[1]*_t41;
  const double _t44 = _t16*params->c_ss[4];
  const double _t45 = _hc4[1]*_t44;
  const double _t47 = -_t36*_t37 - _t39*_t40 - _t42*_t43 - _t45*_t46;
  const double _t48 = _hc3[1]*params->c_ab[1];
  const double _t49 = _hc3[1]*params->c_ab[2];
  const double _t50 = _hc3[0]*_t49;
  const double _t51 = _t22*params->c_ab[3];
  const double _t52 = _hc3[1]*_t51;
  const double _t53 = _t23*params->c_ab[4];
  const double _t54 = _hc3[1]*_t53;
  const double _t55 = -_t36*_t48 - _t40*_t50 - _t43*_t52 - _t46*_t54;
  const double _t56 = _t25*_t55;
  const double _t60 = (0.1e1 / 0.2e1)*_t37;
  const double _t61 = _hc4[1]*_t59;
  const double _t62 = _t38*_t61 + (0.3e1 / 0.2e1)*_t41*_t61 + 0.2e1*_t44*_t61 + _t59*_t60;
  const double _t63 = (0.1e1 / 0.2e1)*_t48;
  const double _t64 = (0.3e1 / 0.2e1)*_t52;
  const double _t65 = 0.2e1*_t54;
  const double _t66 = _t50*_t59 + _t59*_t63 + _t59*_t64 + _t59*_t65;
  const double _t67 = _t21*_t62 + _t25*_t66;
  const double dF_dna = _hc0[5] + _t26 + na*(_t17*_t30 + _t21*_t47 + _t33 + _t56);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1] + _t67*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t70 = (0.2e1 / 0.9e1)*_t34;
  const double _t71 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t72 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t73 = _t71*_t72;
  const double _t74 = (0.1e1 / 0.18e2)*_t19;
  const double _t83 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t84 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t85 = _t83*_t84;
  const double _t86 = _t85*gaa;
  const double _t87 = (0.16e2 / 0.9e1)*_t86;
  const double _t88 = (0.32e2 / 0.9e1)*_t86;
  const double _t90 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t91 = (0.28e2 / 0.9e1)*_t90;
  const double _t95 = _t13*_t90;
  const double _t96 = (0.56e2 / 0.9e1)*_t95;
  const double _t100 = (0.16e2 / 0.3e1)*_t86;
  const double _t102 = (0.64e2 / 0.9e1)*_t86;
  const double _t103 = (0.28e2 / 0.3e1)*_t95;
  const double _t104 = (0.112e3 / 0.9e1)*_t95;
  const double _t121 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t122 = _t121*_t83;
  const double _t123 = (0.2e1 / 0.3e1)*_t122;
  const double _t124 = (0.4e1 / 0.3e1)*_t122;
  const double _t125 = (0.2e1 / 0.3e1)*_t34;
  const double _t133 = _t34*_t58;
  const double _t138 = (0.4e1 / 0.3e1)*params->c_ab[2];
  const double _t149 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t150 = (0.1e1 / (_t149));
  const double _t151 = _t11*_t150;
  const double _t152 = _t10*_t151;
  const double _t153 = (0.1e1 / 0.4e1)*_t152;
  const double _t154 = (0.1e1 / (gaa));
  const double _t155 = _t72*_t83;
  const double _t156 = _t154*_t155;
  const double _t157 = (0.1e1 / 0.4e1)*_t156;
  const double _t159 = (0.1e1 / 0.2e1)*_t155;
  const double _t160 = _t154*_t159;
  const double _t162 = (0.3e1 / 0.4e1)*_t152;
  const double _t164 = (0.3e1 / 0.4e1)*_t156;
  const double _t68 = 0.4e1*_t29;
  const double _t69 = 0.4e1*_t47;
  const double _t75 = POW_1_3(0.18e2)*_hc1[2]*(_t6 * _t6);
  const double _t76 = my_piecewise3(_t18, 0, _t28*_t70 + _t73*_t74*_t75);
  const double _t77 = 0.2e1*_t76;
  const double _t78 = _t32*_t55;
  const double _t79 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2];
  const double _t80 = _t31*_t70 + (0.1e1 / 0.36e2)*_t73*_t79 - _t77;
  const double _t81 = _t24*_t80;
  const double _t82 = _hc4[2]*params->c_ss[1];
  const double _t89 = _hc4[2]*_t38;
  const double _t92 = _t13*_t37;
  const double _t93 = ((_hc4[1]) * (_hc4[1]));
  const double _t94 = _t93*params->c_ss[2];
  const double _t97 = _hc4[0]*params->c_ss[3];
  const double _t98 = _t86*_t93;
  const double _t99 = _hc4[2]*_t41;
  const double _t101 = _hc4[2]*_t44;
  const double _t105 = _t15*params->c_ss[4];
  const double _t106 = _t100*_t99 + _t101*_t102 + _t103*_t42 + _t104*_t45 + (0.64e2 / 0.3e1)*_t105*_t98 + _t39*_t96 + _t82*_t87 + _t88*_t89 + _t88*_t94 + _t91*_t92 + (0.32e2 / 0.3e1)*_t97*_t98;
  const double _t107 = _hc3[2]*params->c_ab[1];
  const double _t108 = _hc3[0]*params->c_ab[2];
  const double _t109 = _hc3[2]*_t108;
  const double _t110 = _t13*_t48;
  const double _t111 = ((_hc3[1]) * (_hc3[1]));
  const double _t112 = _t111*params->c_ab[2];
  const double _t113 = _hc3[0]*params->c_ab[3];
  const double _t114 = _t111*_t86;
  const double _t115 = _hc3[2]*_t51;
  const double _t116 = _hc3[2]*_t53;
  const double _t117 = _t22*params->c_ab[4];
  const double _t118 = _t100*_t115 + _t102*_t116 + _t103*_t52 + _t104*_t54 + _t107*_t87 + _t109*_t88 + _t110*_t91 + _t112*_t88 + (0.32e2 / 0.3e1)*_t113*_t114 + (0.64e2 / 0.3e1)*_t114*_t117 + _t50*_t96;
  const double _t119 = _t118*_t25;
  const double _t120 = _t32*_t66;
  const double _t126 = _t37*_t58;
  const double _t127 = _t122*_t93;
  const double _t128 = _t127*_t97;
  const double _t129 = _hc4[2]*_t122;
  const double _t130 = 0.2e1*_t41;
  const double _t131 = (0.8e1 / 0.3e1)*_t44;
  const double _t132 = (0.4e1 / 0.3e1)*_t38;
  const double _t134 = _hc4[1]*_t133;
  const double _t135 = _t105*_t127;
  const double _t136 = -_t123*_t82 - _t124*_t89 - _t124*_t94 - _t125*_t126 - 0.4e1*_t128 - _t129*_t130 - _t129*_t131 - _t130*_t134 - _t131*_t134 - _t132*_t134 - 0.8e1*_t135;
  const double _t137 = _hc3[2]*_t122;
  const double _t139 = _hc3[0]*_t138;
  const double _t140 = _t111*_t122;
  const double _t141 = _t48*_t58;
  const double _t142 = _t113*_t140;
  const double _t143 = 0.2e1*_t51;
  const double _t144 = (0.8e1 / 0.3e1)*_t53;
  const double _t145 = _hc3[1]*_t133;
  const double _t146 = _t117*_t140;
  const double _t147 = -_t107*_t123 - _t125*_t141 - _t137*_t139 - _t137*_t143 - _t137*_t144 - _t138*_t140 - _t139*_t145 - 0.4e1*_t142 - _t143*_t145 - _t144*_t145 - 0.8e1*_t146;
  const double _t148 = _t147*_t25;
  const double _t158 = (0.1e1 / 0.2e1)*_t38;
  const double _t161 = _t154*_t94;
  const double _t163 = _t156*_t93;
  const double _t165 = -_hc4[1]*_t152*_t158 + _t101*_t156 + 0.3e1*_t105*_t163 - _t152*_t45 - _t153*_t37 + _t157*_t82 + _t159*_t161 + _t160*_t89 - _t162*_t42 + (0.3e1 / 0.2e1)*_t163*_t97 + _t164*_t99;
  const double _t166 = _t112*_t154;
  const double _t167 = _t111*_t156;
  const double _t168 = _t107*_t157 + _t109*_t160 + (0.3e1 / 0.2e1)*_t113*_t167 + _t115*_t164 + _t116*_t156 + 0.3e1*_t117*_t167 - 0.1e1 / 0.2e1*_t152*_t50 - _t152*_t54 - _t153*_t48 + _t159*_t166 - _t162*_t52;
  const double _t169 = _t165*_t21 + _t168*_t25;
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9] + _t17*_t68 + _t20*_t69 + 0.2e1*_t33 + 0.2e1*_t56 + na*(_t106*_t21 + _t119 + _t17*_t77 + _t29*_t69 + 0.2e1*_t78 + _t81);
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6] + _t67 + na*(_t120 + _t136*_t21 + _t148 + _t30*_t62);
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2] + _t169*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t173 = (0.1e1 / (na * na * na * na));
  const double _t174 = (0.1e1 / (M_PI));
  const double _t176 = (0.14e2 / 0.27e2)*_t90;
  const double _t186 = pow(na, -0.7e1);
  const double _t187 = _t149*_t186;
  const double _t188 = (0.128e3 / 0.27e2)*_t187;
  const double _t190 = _t83/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t191 = _t190*gaa;
  const double _t192 = (0.112e3 / 0.9e1)*_t191;
  const double _t194 = (0.256e3 / 0.9e1)*_t187;
  const double _t199 = (0.224e3 / 0.9e1)*_t191;
  const double _t200 = (0.256e3 / 0.3e1)*_t187;
  const double _t203 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t204 = (0.280e3 / 0.27e2)*_t203;
  const double _t207 = _t13*_t203;
  const double _t208 = (0.560e3 / 0.27e2)*_t207;
  const double _t210 = (0.112e3 / 0.3e1)*_t191;
  const double _t211 = (0.448e3 / 0.9e1)*_t191;
  const double _t212 = (0.512e3 / 0.3e1)*_t187;
  const double _t214 = (0.280e3 / 0.9e1)*_t207;
  const double _t215 = (0.1120e4 / 0.27e2)*_t207;
  const double _t234 = (0.10e2 / 0.3e1)*_t85;
  const double _t235 = pow(na, -0.6e1);
  const double _t236 = _t12*_t235;
  const double _t237 = (0.16e2 / 0.9e1)*_t236;
  const double _t238 = (0.20e2 / 0.3e1)*_t85;
  const double _t240 = (0.32e2 / 0.3e1)*_t236;
  const double _t241 = 0.32e2*_t236;
  const double _t242 = (0.14e2 / 0.9e1)*_t90;
  const double _t245 = 0.10e2*_t85;
  const double _t246 = (0.40e2 / 0.3e1)*_t85;
  const double _t247 = _t58*_t91;
  const double _t248 = 0.64e2*_t236;
  const double _t250 = _t58*_t90;
  const double _t251 = (0.14e2 / 0.3e1)*_t250;
  const double _t252 = (0.56e2 / 0.9e1)*_t250;
  const double _t262 = pow(na, -0.5e1);
  const double _t263 = _t262*_t57;
  const double _t264 = (0.2e1 / 0.3e1)*_t263;
  const double _t266 = 0.4e1*_t263;
  const double _t267 = 0.12e2*_t263;
  const double _t268 = (0.1e1 / 0.3e1)*_t122;
  const double _t270 = 0.16e2*_t263;
  const double _t271 = _t123*_t154;
  const double _t272 = 0.24e2*_t263;
  const double _t274 = 0.2e1*_t154;
  const double _t275 = _t124*_t154;
  const double _t276 = 0.4e1*_t154;
  const double _t281 = (0.2e1 / 0.3e1)*_t154;
  const double _t285 = _t150*_t173;
  const double _t286 = (0.1e1 / 0.4e1)*_t285;
  const double _t288 = (0.3e1 / 0.2e1)*_t285;
  const double _t289 = (0.9e1 / 0.2e1)*_t285;
  const double _t290 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t291 = _t11*_t290;
  const double _t292 = (0.3e1 / 0.8e1)*_t291;
  const double _t294 = (gaa * gaa);
  const double _t295 = (0.1e1 / (_t294));
  const double _t296 = _t155*_t295;
  const double _t297 = (0.3e1 / 0.8e1)*_t296;
  const double _t298 = 0.6e1*_t285;
  const double _t299 = _t10*_t291;
  const double _t300 = (0.3e1 / 0.4e1)*_t299;
  const double _t301 = (0.3e1 / 0.4e1)*_t296;
  const double _t302 = 0.9e1*_t285;
  const double _t303 = (0.9e1 / 0.8e1)*_t299;
  const double _t304 = (0.3e1 / 0.2e1)*_t299;
  const double _t306 = (0.9e1 / 0.8e1)*_t296;
  const double _t307 = (0.3e1 / 0.2e1)*_t296;
  const double _t170 = 0.6e1*_t76;
  const double _t171 = 0.12e2*_t29;
  const double _t172 = 0.6e1*_t106;
  const double _t175 = _hc1[3]*_t174*(_t6 * _t6 * _t6);
  const double _t177 = _t19*_t71*_t75;
  const double _t178 = my_piecewise3(_t18, 0, -0.2e1 / 0.9e1*_t121*_t177 - _t173*_t175*_t74 - _t176*_t28);
  const double _t179 = 0.2e1*_t178;
  const double _t180 = _hc2[3]*_t174;
  const double _t181 = _t71*_t79;
  const double _t182 = -0.1e1 / 0.9e1*_t121*_t181 - 0.1e1 / 0.36e2*_t173*_t180 - _t176*_t31 - _t179;
  const double _t183 = _t182*_t24;
  const double _t184 = _t55*_t80;
  const double _t185 = _t118*_t32;
  const double _t189 = _hc4[3]*params->c_ss[1];
  const double _t193 = _hc4[3]*_t187;
  const double _t195 = _hc4[1]*params->c_ss[2];
  const double _t196 = _hc4[2]*_t195;
  const double _t197 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t198 = _t197*params->c_ss[3];
  const double _t201 = _hc4[1]*_hc4[2];
  const double _t202 = _t201*_t97;
  const double _t205 = _hc4[0]*params->c_ss[4];
  const double _t206 = _t197*_t205;
  const double _t209 = _t191*_t93;
  const double _t213 = _t105*_t201;
  const double _t216 = -_t101*_t211 - 0.448e3 / 0.3e1*_t105*_t209 - 0.1024e4 / 0.9e1*_t187*_t206 - _t188*_t189 - _t192*_t82 - 0.256e3 / 0.27e2*_t193*_t38 - 0.128e3 / 0.9e1*_t193*_t41 - 0.512e3 / 0.27e2*_t193*_t44 - _t194*_t196 - _t194*_t198 - _t199*_t89 - _t199*_t94 - _t200*_t202 - _t204*_t92 - _t208*_t39 - 0.224e3 / 0.3e1*_t209*_t97 - _t210*_t99 - _t212*_t213 - _t214*_t42 - _t215*_t45;
  const double _t217 = _hc3[3]*params->c_ab[1];
  const double _t218 = _hc3[0]*_t187;
  const double _t219 = _hc3[3]*params->c_ab[2];
  const double _t220 = _hc3[2]*_t49;
  const double _t221 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t222 = _t221*params->c_ab[3];
  const double _t223 = _hc3[1]*_hc3[2];
  const double _t224 = _t113*_t223;
  const double _t225 = _t221*params->c_ab[4];
  const double _t226 = _hc3[3]*_t187;
  const double _t227 = _t111*_t191;
  const double _t228 = _t117*_t223;
  const double _t229 = -_t107*_t192 - _t109*_t199 - _t110*_t204 - _t112*_t199 - 0.224e3 / 0.3e1*_t113*_t227 - _t115*_t210 - _t116*_t211 - 0.448e3 / 0.3e1*_t117*_t227 - _t188*_t217 - _t194*_t220 - _t194*_t222 - _t200*_t224 - _t208*_t50 - _t212*_t228 - _t214*_t52 - _t215*_t54 - 0.256e3 / 0.27e2*_t218*_t219 - 0.1024e4 / 0.9e1*_t218*_t225 - 0.128e3 / 0.9e1*_t226*_t51 - 0.512e3 / 0.27e2*_t226*_t53;
  const double _t230 = _t229*_t25;
  const double _t231 = 0.4e1*_t20;
  const double _t232 = _t66*_t80;
  const double _t233 = _t147*_t32;
  const double _t239 = _hc4[3]*_t236;
  const double _t243 = _t85*_t93;
  const double _t244 = _t243*_t97;
  const double _t249 = _t105*_t243;
  const double _t253 = _t101*_t246 + _t126*_t242 + _t189*_t237 + _t196*_t240 + _t198*_t240 + _t202*_t241 + (0.128e3 / 0.3e1)*_t206*_t236 + _t213*_t248 + _t234*_t82 + _t238*_t89 + _t238*_t94 + (0.32e2 / 0.9e1)*_t239*_t38 + (0.16e2 / 0.3e1)*_t239*_t41 + (0.64e2 / 0.9e1)*_t239*_t44 + 0.20e2*_t244 + _t245*_t99 + _t247*_t39 + 0.40e2*_t249 + _t251*_t42 + _t252*_t45;
  const double _t254 = _hc3[0]*_t236;
  const double _t255 = _t111*_t85;
  const double _t256 = _t113*_t255;
  const double _t257 = _hc3[3]*_t236;
  const double _t258 = _t117*_t255;
  const double _t259 = _t107*_t234 + _t109*_t238 + _t112*_t238 + _t115*_t245 + _t116*_t246 + _t141*_t242 + _t217*_t237 + (0.32e2 / 0.9e1)*_t219*_t254 + _t220*_t240 + _t222*_t240 + _t224*_t241 + (0.128e3 / 0.3e1)*_t225*_t254 + _t228*_t248 + _t247*_t50 + _t251*_t52 + _t252*_t54 + 0.20e2*_t256 + (0.16e2 / 0.3e1)*_t257*_t51 + (0.64e2 / 0.9e1)*_t257*_t53 + 0.40e2*_t258;
  const double _t260 = _t25*_t259;
  const double _t261 = _t168*_t32;
  const double _t265 = _hc4[3]*_t263;
  const double _t269 = _t154*_t82;
  const double _t273 = _t154*_t41;
  const double _t277 = (0.2e1 / 0.3e1)*_hc4[0]*_hc4[1]*_t11*_t150*_t34*params->c_ss[2] + _hc4[1]*_t11*_t15*_t150*_t34*params->c_ss[3] + (0.4e1 / 0.3e1)*_hc4[1]*_t11*_t150*_t16*_t34*params->c_ss[4] + (0.1e1 / 0.3e1)*_hc4[1]*_t11*_t150*_t34*params->c_ss[1] - _t101*_t275 - _t123*_t161 - _t128*_t274 - _t129*_t273 - _t130*_t265 - _t131*_t265 - _t132*_t265 - _t135*_t276 - _t189*_t264 - _t196*_t266 - _t198*_t266 - _t202*_t267 - _t206*_t270 - _t213*_t272 - _t268*_t269 - _t271*_t89;
  const double _t278 = _hc3[3]*_t263;
  const double _t279 = _t107*_t154;
  const double _t280 = _hc3[0]*_t225;
  const double _t282 = _t154*_t51;
  const double _t283 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t11*_t150*_t34*params->c_ab[2] + _hc3[1]*_t11*_t150*_t22*_t34*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t11*_t150*_t23*_t34*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t11*_t150*_t34*params->c_ab[1] - _t109*_t271 - _t116*_t275 - _t137*_t282 - _t139*_t278 - _t140*_t281*params->c_ab[2] - _t142*_t274 - _t143*_t278 - _t144*_t278 - _t146*_t276 - _t217*_t264 - _t220*_t266 - _t222*_t266 - _t224*_t267 - _t228*_t272 - _t268*_t279 - _t270*_t280;
  const double _t284 = _t25*_t283;
  const double _t287 = _hc4[3]*_t285;
  const double _t293 = _t10*_t37;
  const double _t305 = _t296*_t93;
  const double _t308 = -_t101*_t307 - 0.9e1 / 0.2e1*_t105*_t305 - 0.3e1 / 0.4e1*_t155*_t295*_t94 + _t158*_t287 + _t189*_t286 + _t196*_t288 + _t198*_t288 + _t202*_t289 + _t206*_t298 + _t213*_t302 + (0.3e1 / 0.4e1)*_t287*_t41 + _t287*_t44 + _t292*_t293 - _t297*_t82 + _t300*_t39 - _t301*_t89 + _t303*_t42 + _t304*_t45 - 0.9e1 / 0.4e1*_t305*_t97 - _t306*_t99;
  const double _t309 = _hc3[3]*_t285;
  const double _t310 = _t10*_t48;
  const double _t311 = _t111*_t296;
  const double _t312 = (0.9e1 / 0.4e1)*_t113;
  const double _t313 = (0.9e1 / 0.2e1)*_t117;
  const double _t314 = -_t107*_t297 + (0.1e1 / 0.2e1)*_t108*_t309 - _t109*_t301 - _t112*_t301 - _t115*_t306 - _t116*_t307 + _t217*_t286 + _t220*_t288 + _t222*_t288 + _t224*_t289 + _t228*_t302 + _t280*_t298 + _t292*_t310 + _t300*_t50 + _t303*_t52 + _t304*_t54 + (0.3e1 / 0.4e1)*_t309*_t51 + _t309*_t53 - _t311*_t312 - _t311*_t313;
  const double _t315 = _t21*_t308 + _t25*_t314;
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12] + 0.3e1*_t119 + _t17*_t170 + _t171*_t47 + _t172*_t20 + 0.6e1*_t78 + 0.3e1*_t81 + na*(_t17*_t179 + _t170*_t47 + _t172*_t29 + _t183 + 0.3e1*_t184 + 0.3e1*_t185 + _t21*_t216 + _t230);
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10] + 0.2e1*_t120 + _t136*_t231 + 0.2e1*_t148 + _t62*_t68 + na*(_t136*_t68 + _t21*_t253 + _t232 + 0.2e1*_t233 + _t260 + _t62*_t77);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7] + _t169 + na*(_t165*_t30 + _t21*_t277 + _t261 + _t284);
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3] + _t315*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t318 = (0.140e3 / 0.81e2)*_t203;
  const double _t319 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t320 = _t319/(M_PI * M_CBRTPI);
  const double _t322 = _t149/pow(na, 0.8e1);
  const double _t323 = (0.1792e4 / 0.27e2)*_t322;
  const double _t324 = _t83*gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t325 = (0.6832e4 / 0.81e2)*_t324;
  const double _t326 = (0.3584e4 / 0.27e2)*_t322;
  const double _t328 = (0.3584e4 / 0.9e1)*_t322;
  const double _t329 = (0.13664e5 / 0.81e2)*_t324;
  const double _t330 = (0.3584e4 / 0.3e1)*_t322;
  const double _t331 = (0.3640e4 / 0.81e2)*_t319;
  const double _t332 = _t294/(na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t333 = (0.512e3 / 0.81e2)*_t332;
  const double _t336 = (0.14336e5 / 0.9e1)*_t322;
  const double _t338 = _t13*_t319;
  const double _t339 = (0.7280e4 / 0.81e2)*_t338;
  const double _t340 = _t11*_t332;
  const double _t343 = (0.4096e4 / 0.81e2)*_t340;
  const double _t345 = (0.6832e4 / 0.27e2)*_t324;
  const double _t346 = (0.27328e5 / 0.81e2)*_t324;
  const double _t347 = (0.7168e4 / 0.3e1)*_t322;
  const double _t349 = (0.4096e4 / 0.27e2)*_t340;
  const double _t352 = (0.1024e4 / 0.27e2)*_t340;
  const double _t356 = (0.3640e4 / 0.27e2)*_t338;
  const double _t357 = (0.14560e5 / 0.81e2)*_t338;
  const double _t360 = (0.2048e4 / 0.9e1)*_t340;
  const double _t362 = (0.8192e4 / 0.9e1)*_t340;
  const double _t364 = (0.8192e4 / 0.27e2)*_t340;
  const double _t384 = (0.476e3 / 0.27e2)*_t190;
  const double _t385 = _t12*_t186;
  const double _t386 = (0.176e3 / 0.9e1)*_t385;
  const double _t387 = gaa/(na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t388 = (0.64e2 / 0.27e2)*_t387;
  const double _t389 = (0.952e3 / 0.27e2)*_t190;
  const double _t390 = (0.352e3 / 0.9e1)*_t385;
  const double _t391 = (0.352e3 / 0.3e1)*_t385;
  const double _t392 = _t11*_t387;
  const double _t394 = (0.512e3 / 0.27e2)*_t392;
  const double _t395 = 0.352e3*_t385;
  const double _t396 = (0.140e3 / 0.27e2)*_t203;
  const double _t397 = (0.512e3 / 0.9e1)*_t387;
  const double _t399 = (0.128e3 / 0.9e1)*_t387;
  const double _t402 = (0.476e3 / 0.9e1)*_t190;
  const double _t403 = (0.1904e4 / 0.27e2)*_t190;
  const double _t404 = (0.1408e4 / 0.3e1)*_t385;
  const double _t406 = _t11*_t397;
  const double _t407 = _t204*_t58;
  const double _t408 = (0.128e3 / 0.3e1)*_t392;
  const double _t409 = (0.256e3 / 0.3e1)*_t392;
  const double _t410 = 0.704e3*_t385;
  const double _t411 = (0.1024e4 / 0.3e1)*_t392;
  const double _t412 = (0.1024e4 / 0.9e1)*_t392;
  const double _t413 = _t203*_t58;
  const double _t414 = (0.140e3 / 0.9e1)*_t413;
  const double _t415 = (0.560e3 / 0.27e2)*_t413;
  const double _t423 = _t11/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t424 = (0.8e1 / 0.9e1)*_t423;
  const double _t425 = _t235*_t57;
  const double _t426 = (0.38e2 / 0.9e1)*_t425;
  const double _t428 = (0.64e2 / 0.9e1)*_t423;
  const double _t429 = (0.76e2 / 0.9e1)*_t425;
  const double _t430 = (0.76e2 / 0.3e1)*_t425;
  const double _t431 = (0.64e2 / 0.3e1)*_t423;
  const double _t432 = (0.16e2 / 0.3e1)*_t423;
  const double _t433 = 0.76e2*_t425;
  const double _t434 = _t151*_t90;
  const double _t435 = (0.7e1 / 0.9e1)*_t434;
  const double _t436 = 0.32e2*_t423;
  const double _t437 = (0.7e1 / 0.9e1)*_t85;
  const double _t438 = (0.304e3 / 0.3e1)*_t425;
  const double _t440 = _t151*_t242;
  const double _t441 = 0.128e3*_t423;
  const double _t442 = (0.128e3 / 0.3e1)*_t423;
  const double _t443 = (0.14e2 / 0.9e1)*_t85;
  const double _t444 = _t154*_t443;
  const double _t445 = 0.152e3*_t425;
  const double _t446 = (0.7e1 / 0.3e1)*_t434;
  const double _t447 = _t151*_t91;
  const double _t448 = (0.14e2 / 0.3e1)*_t154;
  const double _t449 = _t154*_t85;
  const double _t450 = (0.7e1 / 0.3e1)*_t449;
  const double _t451 = (0.28e2 / 0.9e1)*_t449;
  const double _t452 = (0.28e2 / 0.3e1)*_t154;
  const double _t456 = _t291*_t34;
  const double _t457 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t458 = _t154*_t457;
  const double _t459 = (0.1e1 / 0.3e1)*_t458;
  const double _t460 = _t11*_t457;
  const double _t462 = _t11*_t458;
  const double _t463 = (0.8e1 / 0.3e1)*_t462;
  const double _t464 = 0.8e1*_t458;
  const double _t465 = 0.2e1*_t458;
  const double _t466 = _t11*_t464;
  const double _t467 = 0.6e1*_t462;
  const double _t468 = (0.4e1 / 0.3e1)*_t462;
  const double _t470 = 0.12e2*_t462;
  const double _t471 = 0.48e2*_t462;
  const double _t472 = 0.16e2*_t462;
  const double _t475 = _t173*_t290;
  const double _t476 = (0.3e1 / 0.4e1)*_t475;
  const double _t477 = (0.3e1 / 0.2e1)*_t475;
  const double _t478 = (0.9e1 / 0.2e1)*_t475;
  const double _t479 = (0.27e2 / 0.2e1)*_t475;
  const double _t480 = _t11/pow(gaa, 0.7e1 / 0.2e1);
  const double _t481 = (0.15e2 / 0.16e2)*_t480;
  const double _t482 = _t295*_t319;
  const double _t483 = (0.1e1 / 0.8e1)*_t482;
  const double _t484 = _t155/(gaa * gaa * gaa);
  const double _t485 = (0.15e2 / 0.16e2)*_t484;
  const double _t486 = 0.18e2*_t475;
  const double _t488 = _t11*_t482;
  const double _t489 = _t10*_t480;
  const double _t490 = (0.15e2 / 0.8e1)*_t489;
  const double _t492 = (0.15e2 / 0.8e1)*_t484;
  const double _t493 = 0.27e2*_t475;
  const double _t494 = 0.3e1*_t482;
  const double _t495 = (0.3e1 / 0.4e1)*_t482;
  const double _t496 = _t11*_t494;
  const double _t497 = (0.45e2 / 0.16e2)*_t489;
  const double _t498 = (0.15e2 / 0.4e1)*_t489;
  const double _t499 = (0.1e1 / 0.2e1)*_t11*_t295*_t319;
  const double _t500 = (0.9e1 / 0.2e1)*_t488;
  const double _t502 = (0.45e2 / 0.16e2)*_t484;
  const double _t503 = (0.15e2 / 0.4e1)*_t484;
  const double _t504 = 0.18e2*_t488;
  const double _t505 = 0.6e1*_t488;
  const double _t316 = 0.8e1*_t178;
  const double _t317 = 0.8e1*_t216;
  const double _t321 = 0.2e1*my_piecewise3(_t18, 0, (0.1e1 / 0.108e3)*_hc1[4]*_t19*_t320*_t4*(_t6 * _t6 * _t6 * _t6) + (0.4e1 / 0.9e1)*_t175*_t19*_t262 + (0.80e2 / 0.81e2)*_t177*_t84 + _t28*_t318);
  const double _t327 = _hc4[3]*_t38;
  const double _t334 = _hc4[4]*params->c_ss[1];
  const double _t335 = _t11*_t334;
  const double _t337 = _hc4[3]*_t322;
  const double _t341 = _hc4[4]*_t340;
  const double _t342 = _hc4[3]*_t195;
  const double _t344 = _t324*_t93;
  const double _t348 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]))*params->c_ss[4];
  const double _t350 = ((_hc4[2]) * (_hc4[2]));
  const double _t351 = _t350*params->c_ss[2];
  const double _t353 = _hc4[1]*_hc4[3];
  const double _t354 = _t353*_t97;
  const double _t355 = _t350*_t97;
  const double _t358 = _hc4[2]*_t93;
  const double _t359 = _t358*params->c_ss[3];
  const double _t361 = _t205*_t358;
  const double _t363 = _t105*_t353;
  const double _t365 = _t105*_t350;
  const double _t366 = _hc3[0]*_t219;
  const double _t367 = _hc3[4]*params->c_ab[1];
  const double _t368 = _t11*_t367;
  const double _t369 = _hc3[3]*_t322;
  const double _t370 = _hc3[4]*_t340;
  const double _t371 = _hc3[3]*_t49;
  const double _t372 = _t111*_t324;
  const double _t373 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]))*params->c_ab[4];
  const double _t374 = ((_hc3[2]) * (_hc3[2]));
  const double _t375 = _t374*params->c_ab[2];
  const double _t376 = _hc3[1]*_hc3[3];
  const double _t377 = _t113*_t376;
  const double _t378 = _t340*_t374;
  const double _t379 = _hc3[2]*_t111;
  const double _t380 = _t379*params->c_ab[3];
  const double _t381 = _hc3[0]*_t379*params->c_ab[4];
  const double _t382 = _t117*_t376;
  const double _t383 = 0.6e1*_t253;
  const double _t393 = _hc4[4]*_t392;
  const double _t398 = _t11*_t348;
  const double _t400 = _t11*_t351;
  const double _t401 = _t190*_t93;
  const double _t405 = _hc4[3]*_t385;
  const double _t416 = _hc3[4]*_t392;
  const double _t417 = _t11*_t373;
  const double _t418 = _t11*_t375;
  const double _t419 = _t111*_t190;
  const double _t420 = _hc3[3]*_t385;
  const double _t421 = _t113*_t374;
  const double _t422 = _t117*_t374;
  const double _t427 = _hc4[4]*_t423;
  const double _t439 = _hc4[3]*_t425;
  const double _t453 = _hc3[4]*_t423;
  const double _t454 = _t374*_t423;
  const double _t455 = _hc3[3]*_t425;
  const double _t461 = _hc4[4]*_t460;
  const double _t469 = _hc4[4]*_t44;
  const double _t473 = _hc3[4]*_t460;
  const double _t474 = _hc3[4]*_t53;
  const double _t487 = _hc4[3]*_t475;
  const double _t491 = _hc4[4]*_t488;
  const double _t501 = _t484*_t93;
  const double _t506 = _hc3[3]*_t475;
  const double _t507 = _hc3[4]*_t488;
  const double _t508 = _t374*_t488;
  const double _t509 = _t111*_t484;
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[14] + 0.24e2*_t106*_t29 + _t17*_t316 + 0.4e1*_t183 + 0.12e2*_t184 + 0.12e2*_t185 + _t20*_t317 + 0.4e1*_t230 + 0.24e2*_t47*_t76 + na*(0.12e2*_t106*_t76 + 0.6e1*_t118*_t80 + _t17*_t321 + 0.4e1*_t182*_t55 + _t21*(_t101*_t346 + (0.27328e5 / 0.27e2)*_t105*_t344 + _t189*_t323 + _t196*_t328 + _t198*_t328 + _t202*_t330 + _t206*_t336 + _t213*_t347 + _t325*_t82 + _t326*_t327 + _t329*_t89 + _t329*_t94 + _t331*_t92 + _t333*_t335 + (0.1792e4 / 0.9e1)*_t337*_t41 + (0.7168e4 / 0.27e2)*_t337*_t44 + _t339*_t39 + (0.1024e4 / 0.9e1)*_t340*_t355 + (0.1024e4 / 0.81e2)*_t341*_t38 + (0.512e3 / 0.27e2)*_t341*_t41 + (0.2048e4 / 0.81e2)*_t341*_t44 + _t342*_t343 + (0.13664e5 / 0.27e2)*_t344*_t97 + _t345*_t99 + _t348*_t349 + _t349*_t354 + _t351*_t352 + _t356*_t42 + _t357*_t45 + _t359*_t360 + _t360*_t365 + _t361*_t362 + _t363*_t364) + 0.4e1*_t229*_t32 + _t24*((0.1e1 / 0.216e3)*_hc2[4]*_t320*_t8 + (0.2e1 / 0.9e1)*_t180*_t262 + (0.40e2 / 0.81e2)*_t181*_t84 + _t31*_t318 - _t321) + _t25*(_t107*_t325 + (0.1024e4 / 0.81e2)*_t108*_t370 + _t109*_t329 + _t110*_t331 + _t112*_t329 + (0.13664e5 / 0.27e2)*_t113*_t372 + (0.1024e4 / 0.9e1)*_t113*_t378 + _t115*_t345 + _t116*_t346 + (0.27328e5 / 0.27e2)*_t117*_t372 + (0.2048e4 / 0.9e1)*_t117*_t378 + _t217*_t323 + _t220*_t328 + _t222*_t328 + _t224*_t330 + _t228*_t347 + _t280*_t336 + _t326*_t366 + _t333*_t368 + _t339*_t50 + _t343*_t371 + _t349*_t373 + _t349*_t377 + _t352*_t375 + _t356*_t52 + _t357*_t54 + _t360*_t380 + _t362*_t381 + _t364*_t382 + (0.1792e4 / 0.9e1)*_t369*_t51 + (0.7168e4 / 0.27e2)*_t369*_t53 + (0.512e3 / 0.27e2)*_t370*_t51 + (0.2048e4 / 0.81e2)*_t370*_t53) + _t29*_t317 + _t316*_t47);
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[13] + _t136*_t171 + _t170*_t62 + _t20*_t383 + 0.3e1*_t232 + 0.6e1*_t233 + 0.3e1*_t260 + na*(_t136*_t170 + 0.3e1*_t147*_t80 + _t179*_t62 + _t182*_t66 + _t21*(-_t101*_t403 - 0.1904e4 / 0.9e1*_t105*_t401 - _t126*_t396 - _t189*_t386 - _t196*_t391 - _t198*_t391 - _t202*_t395 - _t206*_t404 - _t213*_t410 - _t327*_t390 - _t335*_t388 - _t342*_t394 - _t354*_t406 - _t355*_t408 - _t359*_t409 - _t361*_t411 - _t363*_t412 - _t365*_t409 - 0.128e3 / 0.27e2*_t38*_t393 - _t384*_t82 - _t389*_t89 - _t389*_t94 - _t39*_t407 - 0.64e2 / 0.9e1*_t393*_t41 - 0.256e3 / 0.27e2*_t393*_t44 - _t397*_t398 - _t399*_t400 - 0.952e3 / 0.9e1*_t401*_t97 - _t402*_t99 - 0.176e3 / 0.3e1*_t405*_t41 - 0.704e3 / 0.9e1*_t405*_t44 - _t414*_t42 - _t415*_t45) + _t25*(-_t107*_t384 - 0.128e3 / 0.27e2*_t108*_t416 - _t109*_t389 - _t112*_t389 - 0.952e3 / 0.9e1*_t113*_t419 - _t115*_t402 - _t116*_t403 - 0.1904e4 / 0.9e1*_t117*_t419 - _t141*_t396 - _t217*_t386 - _t220*_t391 - _t222*_t391 - _t224*_t395 - _t228*_t410 - _t280*_t404 - _t366*_t390 - _t368*_t388 - _t371*_t394 - _t377*_t406 - _t380*_t409 - _t381*_t411 - _t382*_t412 - _t397*_t417 - _t399*_t418 - _t407*_t50 - _t408*_t421 - _t409*_t422 - _t414*_t52 - _t415*_t54 - 0.64e2 / 0.9e1*_t416*_t51 - 0.256e3 / 0.27e2*_t416*_t53 - 0.176e3 / 0.3e1*_t420*_t51 - 0.704e3 / 0.9e1*_t420*_t53) + 0.3e1*_t259*_t32 + _t29*_t383);
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[11] + _t165*_t68 + _t231*_t277 + 0.2e1*_t261 + 0.2e1*_t284 + na*(_t165*_t77 + _t168*_t80 + _t21*(_t101*_t451 + _t161*_t443 + _t189*_t426 + _t196*_t430 + _t198*_t430 + _t202*_t433 + _t206*_t438 + _t213*_t445 + _t244*_t448 + _t249*_t452 + _t269*_t437 + _t327*_t429 + _t334*_t424 + _t342*_t428 + _t348*_t431 + _t351*_t432 + _t354*_t431 + 0.16e2*_t355*_t423 + _t359*_t436 + _t361*_t441 + _t363*_t442 + _t365*_t436 - _t37*_t435 + (0.16e2 / 0.9e1)*_t38*_t427 - _t39*_t440 + (0.8e1 / 0.3e1)*_t41*_t427 + (0.38e2 / 0.3e1)*_t41*_t439 - _t42*_t446 + (0.32e2 / 0.9e1)*_t427*_t44 + (0.152e3 / 0.9e1)*_t439*_t44 + _t444*_t89 - _t447*_t45 + _t450*_t99) + _t25*((0.16e2 / 0.9e1)*_t108*_t453 + _t109*_t444 + 0.16e2*_t113*_t454 + _t115*_t450 + _t116*_t451 + 0.32e2*_t117*_t454 + _t166*_t443 + _t217*_t426 + _t220*_t430 + _t222*_t430 + _t224*_t433 + _t228*_t445 + _t256*_t448 + _t258*_t452 + _t279*_t437 + _t280*_t438 + _t366*_t429 + _t367*_t424 + _t371*_t428 + _t373*_t431 + _t375*_t432 + _t377*_t431 + _t380*_t436 + _t381*_t441 + _t382*_t442 - _t435*_t48 - _t440*_t50 - _t446*_t52 - _t447*_t54 + (0.8e1 / 0.3e1)*_t453*_t51 + (0.32e2 / 0.9e1)*_t453*_t53 + (0.38e2 / 0.3e1)*_t455*_t51 + (0.152e3 / 0.9e1)*_t455*_t53) + _t277*_t68 + 0.2e1*_t283*_t32);
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[8] + _t315 + na*(_t21*(_hc4[0]*_hc4[2]*_t121*_t295*_t83*params->c_ss[2] + 0.3e1*_hc4[0]*_t121*_t295*_t83*_t93*params->c_ss[3] + (0.3e1 / 0.2e1)*_hc4[2]*_t121*_t15*_t295*_t83*params->c_ss[3] + 0.2e1*_hc4[2]*_t121*_t16*_t295*_t83*params->c_ss[4] + (0.1e1 / 0.2e1)*_hc4[2]*_t121*_t295*_t83*params->c_ss[1] + 0.6e1*_t121*_t15*_t295*_t83*_t93*params->c_ss[4] + _t121*_t295*_t83*_t93*params->c_ss[2] - _t273*_t461 - _t281*_t38*_t461 - _t335*_t459 - _t342*_t463 - _t354*_t466 - _t355*_t467 - _t359*_t470 - _t361*_t471 - _t363*_t472 - _t365*_t470 - _t39*_t456 - _t398*_t464 - _t400*_t465 - 0.3e1 / 0.2e1*_t42*_t456 - 0.2e1*_t45*_t456 - _t456*_t60 - _t468*_t469) + _t25*(_hc3[0]*_hc3[2]*_t121*_t295*_t83*params->c_ab[2] + 0.3e1*_hc3[0]*_t111*_t121*_t295*_t83*params->c_ab[3] + (0.3e1 / 0.2e1)*_hc3[2]*_t121*_t22*_t295*_t83*params->c_ab[3] + 0.2e1*_hc3[2]*_t121*_t23*_t295*_t83*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t121*_t295*_t83*params->c_ab[1] - _t108*_t281*_t473 + 0.6e1*_t111*_t121*_t22*_t295*_t83*params->c_ab[4] + _t111*_t121*_t295*_t83*params->c_ab[2] - _t282*_t473 - _t368*_t459 - _t371*_t463 - _t377*_t466 - _t380*_t470 - _t381*_t471 - _t382*_t472 - _t417*_t464 - _t418*_t465 - _t421*_t467 - _t422*_t470 - _t456*_t50 - _t456*_t63 - _t456*_t64 - _t456*_t65 - _t468*_t474) + _t30*_t308 + _t314*_t32);
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[4] + na*(_t21*(_t101*_t503 + (0.45e2 / 0.4e1)*_t105*_t501 - _t189*_t476 - _t196*_t478 - _t198*_t478 - _t202*_t479 - _t206*_t486 - _t213*_t493 - _t293*_t481 - _t327*_t477 + _t335*_t483 + _t342*_t488 + _t354*_t496 + (0.9e1 / 0.4e1)*_t355*_t488 + _t359*_t500 + _t361*_t504 + _t363*_t505 + _t365*_t500 + (0.1e1 / 0.4e1)*_t38*_t491 - _t39*_t490 + _t398*_t494 + _t400*_t495 - 0.9e1 / 0.4e1*_t41*_t487 + (0.3e1 / 0.8e1)*_t41*_t491 - _t42*_t497 - 0.3e1*_t44*_t487 - _t45*_t498 + _t469*_t499 + _t485*_t82 + _t492*_t89 + _t492*_t94 + (0.45e2 / 0.8e1)*_t501*_t97 + _t502*_t99) + _t25*(_t107*_t485 + (0.1e1 / 0.4e1)*_t108*_t507 + _t109*_t492 + _t112*_t492 + (0.45e2 / 0.8e1)*_t113*_t509 + _t115*_t502 + _t116*_t503 + (0.45e2 / 0.4e1)*_t117*_t509 - _t217*_t476 - _t220*_t478 - _t222*_t478 - _t224*_t479 - _t228*_t493 - _t280*_t486 - _t310*_t481 + _t312*_t508 + _t313*_t508 - _t366*_t477 + _t368*_t483 + _t371*_t488 + _t377*_t496 + _t380*_t500 + _t381*_t504 + _t382*_t505 + _t417*_t494 + _t418*_t495 + _t474*_t499 - _t490*_t50 - _t497*_t52 - _t498*_t54 - 0.9e1 / 0.4e1*_t506*_t51 - 0.3e1*_t506*_t53 + (0.3e1 / 0.8e1)*_t507*_t51));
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
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na);
  const double _t5 = _t4 <= 0;
  const double _t6 = -0.1e1 + (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = _t4 > 0;
  const double _t8 = na - nb;
  const double _t9 = _t2*_t8;
  const double _t10 = p->zeta_threshold - 0.1e1;
  const double _t11 = my_piecewise3(_t7, _t9, _t10);
  const double _t12 = xc_log1p(_t11);
  const double _t13 = xc_expm1(-0.1e1 / 0.3e1*_t12);
  const double _t14 = my_piecewise3(_t5, _t6, _t13) + 0.1e1;
  const double _t15 = POW_1_3(0.12e2);
  const double _t16 = (0.1e1 / (M_CBRTPI));
  const double _t17 = _t16/POW_1_3(_t1);
  const double _t18 = (0.1e1 / 0.2e1)*_t17;
  const double _t19 = _t15*_t18;
  const double _t20 = _t2*(-_t3 + 0.2e1*nb);
  const double _t21 = _t20 <= 0;
  const double _t22 = _t20 > 0;
  const double _t23 = my_piecewise3(_t22, -_t9, _t10);
  const double _t24 = xc_log1p(_t23);
  const double _t25 = xc_expm1(-0.1e1 / 0.3e1*_t24);
  const double _t26 = my_piecewise3(_t21, _t6, _t25) + 0.1e1;
  const double _t27 = POW_1_3(0.6e1);
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t30 = _t28*gaa + _t29*gbb;
  const double _t31 = sqrt(_t30);
  const double _t32 = M_SQRT2;
  const double _t33 = (0.1e1 / 0.2e1)*_t32;
  const double _t34 = sqrt(gaa);
  const double _t35 = (0.1e1 / (na * POW_1_3(na)));
  const double _t36 = sqrt(gbb);
  const double _t37 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t41 = na <= p->dens_threshold || 0.2e1*_t2*na <= p->zeta_threshold;
  const double _t42 = xc_expm1(_t12);
  const double _t43 = (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t10, _t42) + 0.1e1 / 0.2e1;
  const double _t48 = nb <= p->dens_threshold || 0.2e1*_t2*nb <= p->zeta_threshold;
  const double _t49 = xc_expm1(_t24);
  const double _t50 = (0.1e1 / 0.2e1)*my_piecewise3(_t21, _t10, _t49) + 0.1e1 / 0.2e1;
  double _hc0[15];
  f_pw(p, _t14*_t19, 0.1e1, _hc0);
  double _hc1[15];
  f_pw(p, _t19*_t26, 0.1e1, _hc1);
  double _hc2[15];
  f_pw(p, _t18*_t27, _t9, _hc2);
  double _hc3[15];
  b97_u(p, 0.0060000000000000001, _t31*_t33, _hc3);
  double _hc4[15];
  b97_u(p, 0.20000000000000001, _t34*_t35, _hc4);
  double _hc5[15];
  b97_u(p, 0.20000000000000001, _t36*_t37, _hc5);
  double _hc6[15];
  xchan(p, na, gaa, _hc6);
  double _hc7[15];
  xchan(p, nb, gbb, _hc7);
  const double _t38 = ((_hc4[0]) * (_hc4[0]));
  const double _t39 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t40 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4] + _hc4[0]*params->c_ss[1] + _t38*params->c_ss[2] + _t39*params->c_ss[3] + params->c_ss[0];
  const double _t44 = my_piecewise3(_t41, 0, _hc0[0]*_t43);
  const double _t45 = ((_hc5[0]) * (_hc5[0]));
  const double _t46 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t47 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[4] + _hc5[0]*params->c_ss[1] + _t45*params->c_ss[2] + _t46*params->c_ss[3] + params->c_ss[0];
  const double _t51 = my_piecewise3(_t48, 0, _hc1[0]*_t50);
  const double _t52 = ((_hc3[0]) * (_hc3[0]));
  const double _t53 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t54 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ab[4] + _hc3[0]*params->c_ab[1] + _t52*params->c_ab[2] + _t53*params->c_ab[3] + params->c_ab[0];
  const double _t55 = _hc2[0] - _t44 - _t51;
  const double _t56 = _t40*_t44 + _t47*_t51 + _t54*_t55;
  const double zk = _t2*(_hc6[0] + _hc7[0] + _t1*_t56);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t57 = (0.4e1 / 0.3e1)*params->c_ss[1];
  const double _t58 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t61 = (0.8e1 / 0.3e1)*params->c_ss[2];
  const double _t62 = 0.4e1*params->c_ss[3];
  const double _t66 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t67 = _t32*params->c_ab[1];
  const double _t87 = (0.1e1 / (_t1 * _t1));
  const double _t88 = _t8*_t87;
  const double _t89 = -_t2 + _t88;
  const double _t90 = -_t89;
  const double _t91 = my_piecewise3(_t7, _t90, 0);
  const double _t92 = _t11 + 0.1e1;
  const double _t93 = (0.1e1 / (_t92));
  const double _t94 = _t93*(_t42 + 0.1e1);
  const double _t95 = my_piecewise3(_t5, 0, _t91*_t94);
  const double _t97 = _t16/(_t1 * POW_1_3(_t1));
  const double _t98 = _t15*_t97;
  const double _t99 = (0.1e1 / 0.6e1)*_t98;
  const double _t100 = -_t14*_t99;
  const double _t101 = _t13 + 0.1e1;
  const double _t102 = _t101*_t91;
  const double _t103 = (0.1e1 / 0.3e1)*_t93;
  const double _t104 = _t15*my_piecewise3(_t5, 0, -_t102*_t103);
  const double _t105 = _t100 + _t104*_t18;
  const double _t109 = my_piecewise3(_t22, _t89, 0);
  const double _t110 = _t23 + 0.1e1;
  const double _t111 = (0.1e1 / (_t110));
  const double _t112 = _t111*(_t49 + 0.1e1);
  const double _t113 = my_piecewise3(_t21, 0, _t109*_t112);
  const double _t115 = -_t26*_t99;
  const double _t116 = _t25 + 0.1e1;
  const double _t117 = _t109*_t116;
  const double _t118 = (0.1e1 / 0.3e1)*_t111;
  const double _t119 = my_piecewise3(_t21, 0, -_t117*_t118);
  const double _t120 = _t115 + _t119*_t19;
  const double _t125 = (0.1e1 / 0.6e1)*_t97;
  const double _t130 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t136 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t144 = _t2 + _t88;
  const double _t145 = -_t144;
  const double _t146 = my_piecewise3(_t7, _t145, 0);
  const double _t147 = my_piecewise3(_t5, 0, _t146*_t94);
  const double _t148 = _t101*_t103;
  const double _t149 = my_piecewise3(_t5, 0, -_t146*_t148);
  const double _t150 = _t100 + _t149*_t19;
  const double _t153 = my_piecewise3(_t22, _t144, 0);
  const double _t154 = my_piecewise3(_t21, 0, _t112*_t153);
  const double _t155 = _t116*_t118;
  const double _t156 = my_piecewise3(_t21, 0, -_t153*_t155);
  const double _t157 = _t115 + _t156*_t19;
  const double _t163 = (0.1e1 / 0.2e1)*params->c_ss[1];
  const double _t164 = (0.1e1 / (_t34));
  const double _t172 = (0.1e1 / 0.4e1)*_t28;
  const double _t178 = (0.1e1 / (_t36));
  const double _t186 = (0.1e1 / 0.4e1)*_t29;
  const double _t59 = _hc4[1]*_t58;
  const double _t60 = _t34*_t59;
  const double _t63 = _t39*params->c_ss[4];
  const double _t64 = -_hc4[0]*_t60*_t61 - _t38*_t60*_t62 - _t57*_t60 - 0.16e2 / 0.3e1*_t60*_t63;
  const double _t65 = _t44*_t64;
  const double _t68 = _hc3[1]/_t31;
  const double _t69 = _t67*_t68;
  const double _t70 = (0.2e1 / 0.3e1)*_t69;
  const double _t71 = _t66*_t70;
  const double _t72 = _t66*_t68;
  const double _t73 = _hc3[0]*params->c_ab[2];
  const double _t74 = (0.4e1 / 0.3e1)*_t73;
  const double _t75 = _t32*_t74;
  const double _t76 = _t72*_t75;
  const double _t77 = _t52*params->c_ab[3];
  const double _t78 = _t32*_t77;
  const double _t79 = 0.2e1*_t78;
  const double _t80 = _t72*_t79;
  const double _t81 = _t53*params->c_ab[4];
  const double _t82 = _t32*_t81;
  const double _t83 = (0.8e1 / 0.3e1)*_t82;
  const double _t84 = _t72*_t83;
  const double _t85 = -_t71*gaa - _t76*gaa - _t80*gaa - _t84*gaa;
  const double _t86 = _t55*_t85;
  const double _t96 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t106 = _hc0[5]*_t43;
  const double _t107 = my_piecewise3(_t41, 0, _t105*_t106 + _t95*_t96);
  const double _t108 = _t107*_t40;
  const double _t114 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t121 = _hc1[5]*_t50;
  const double _t122 = my_piecewise3(_t48, 0, _t113*_t114 + _t120*_t121);
  const double _t123 = _t122*_t47;
  const double _t124 = _hc2[5]*_t27;
  const double _t126 = _t124*_t125;
  const double _t127 = _hc2[1]*_t90 - _t107 - _t122 - _t126;
  const double _t128 = _t127*_t54;
  const double _t129 = _t108 + _t123 + _t128 + _t65 + _t86;
  const double _t131 = _hc5[1]*_t36;
  const double _t132 = _t130*_t131;
  const double _t133 = _t46*params->c_ss[4];
  const double _t134 = -_hc5[0]*_t132*_t61 - 0.16e2 / 0.3e1*_t132*_t133 - _t132*_t45*_t62 - _t132*_t57;
  const double _t135 = _t134*_t51;
  const double _t137 = _t136*_t70;
  const double _t138 = _t136*_t68;
  const double _t139 = _t138*_t75;
  const double _t140 = _t138*_t79;
  const double _t141 = _t138*_t83;
  const double _t142 = -_t137*gbb - _t139*gbb - _t140*gbb - _t141*gbb;
  const double _t143 = _t142*_t55;
  const double _t151 = my_piecewise3(_t41, 0, _t106*_t150 + _t147*_t96);
  const double _t152 = _t151*_t40;
  const double _t158 = my_piecewise3(_t48, 0, _t114*_t154 + _t121*_t157);
  const double _t159 = _t158*_t47;
  const double _t160 = _hc2[1]*_t145 - _t126 - _t151 - _t158;
  const double _t161 = _t160*_t54;
  const double _t162 = _t135 + _t143 + _t152 + _t159 + _t161;
  const double _t165 = _hc4[1]*_t35;
  const double _t166 = _t164*_t165;
  const double _t167 = _hc4[0]*params->c_ss[2];
  const double _t168 = _t38*params->c_ss[3];
  const double _t169 = (0.3e1 / 0.2e1)*_t168;
  const double _t170 = 0.2e1*_t63;
  const double _t171 = _t163*_t166 + _t166*_t167 + _t166*_t169 + _t166*_t170;
  const double _t173 = _t28*_t68;
  const double _t174 = _t33*_t73;
  const double _t175 = (0.3e1 / 0.4e1)*_t78;
  const double _t176 = _t172*_t69 + _t173*_t174 + _t173*_t175 + _t173*_t82;
  const double _t177 = _t171*_t44 + _t176*_t55;
  const double _t179 = _hc5[1]*_t178;
  const double _t180 = _t179*_t37;
  const double _t181 = _hc5[0]*params->c_ss[2];
  const double _t182 = _t45*params->c_ss[3];
  const double _t183 = (0.3e1 / 0.2e1)*_t182;
  const double _t184 = 0.2e1*_t133;
  const double _t185 = _t163*_t180 + _t180*_t181 + _t180*_t183 + _t180*_t184;
  const double _t187 = _t29*_t68;
  const double _t188 = _t174*_t187 + _t175*_t187 + _t186*_t69 + _t187*_t82;
  const double _t189 = _t185*_t51 + _t188*_t55;
  const double dF_dna = _hc6[5] + _t1*_t129 + _t56;
  const double dF_dnb = _hc7[5] + _t1*_t162 + _t56;
  const double dF_dgaa = _hc6[1] + _t1*_t177;
  const double dF_dgbb = _hc7[1] + _t1*_t189;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t190 = (0.16e2 / 0.9e1)*params->c_ss[1];
  const double _t191 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t194 = (0.28e2 / 0.9e1)*params->c_ss[1];
  const double _t195 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t198 = (0.32e2 / 0.9e1)*params->c_ss[2];
  const double _t202 = (0.32e2 / 0.3e1)*params->c_ss[3];
  const double _t204 = (0.16e2 / 0.3e1)*params->c_ss[3];
  const double _t205 = (0.64e2 / 0.3e1)*params->c_ss[4];
  const double _t210 = (gaa * gaa);
  const double _t211 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t212 = (0.1e1 / (_t30));
  const double _t213 = _t211*_t212;
  const double _t214 = _t210*_t213;
  const double _t228 = pow(_t30, -0.3e1 / 0.2e1);
  const double _t229 = _t228*_t67;
  const double _t232 = _t210*_t211;
  const double _t240 = _t228*_t32;
  const double _t258 = 0.2e1*_t87;
  const double _t259 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t260 = 0.2e1*_t259;
  const double _t261 = _t260*_t8;
  const double _t262 = -_t258 + _t261;
  const double _t263 = my_piecewise3(_t7, _t262, 0);
  const double _t264 = my_piecewise3(_t5, 0, _t263*_t94);
  const double _t265 = (_t105 * _t105);
  const double _t268 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t269 = _t16*_t268;
  const double _t270 = (0.2e1 / 0.9e1)*_t269;
  const double _t271 = _t14*_t15;
  const double _t272 = _t270*_t271;
  const double _t273 = _t104*_t97;
  const double _t274 = -0.1e1 / 0.3e1*_t273;
  const double _t275 = (0.1e1 / (_t92 * _t92));
  const double _t276 = (_t91 * _t91);
  const double _t277 = my_piecewise3(_t5, 0, (0.4e1 / 0.9e1)*_t101*_t275*_t276 - _t148*_t263);
  const double _t278 = _t19*_t277 + _t272 + _t274;
  const double _t281 = my_piecewise3(_t22, -_t262, 0);
  const double _t282 = my_piecewise3(_t21, 0, _t112*_t281);
  const double _t283 = (_t120 * _t120);
  const double _t286 = _t15*_t26;
  const double _t287 = _t270*_t286;
  const double _t288 = _t119*_t98;
  const double _t289 = -0.1e1 / 0.3e1*_t288;
  const double _t290 = (0.1e1 / (_t110 * _t110));
  const double _t291 = (_t109 * _t109);
  const double _t292 = my_piecewise3(_t21, 0, (0.4e1 / 0.9e1)*_t116*_t290*_t291 - _t155*_t281);
  const double _t293 = _t19*_t292 + _t287 + _t289;
  const double _t297 = _t125*_t27;
  const double _t305 = _t136*_t212;
  const double _t306 = _t305*_t66;
  const double _t313 = _t136*_t66;
  const double _t337 = my_piecewise3(_t7, _t261, 0);
  const double _t338 = my_piecewise3(_t5, 0, _t337*_t94);
  const double _t341 = (0.1e1 / 0.2e1)*_t147;
  const double _t343 = _t149*_t98;
  const double _t344 = my_piecewise3(_t5, 0, (0.4e1 / 0.9e1)*_t101*_t146*_t275*_t91 - _t148*_t337);
  const double _t345 = _t19*_t344 + _t272 - 0.1e1 / 0.6e1*_t273 - 0.1e1 / 0.6e1*_t343;
  const double _t348 = my_piecewise3(_t22, -_t261, 0);
  const double _t349 = my_piecewise3(_t21, 0, _t112*_t348);
  const double _t350 = (0.1e1 / 0.2e1)*_t154;
  const double _t354 = _t156*_t98;
  const double _t355 = my_piecewise3(_t21, 0, (0.4e1 / 0.9e1)*_t109*_t116*_t153*_t290 - _t155*_t348);
  const double _t356 = _t19*_t355 + _t287 - 0.1e1 / 0.6e1*_t288 - 0.1e1 / 0.6e1*_t354;
  const double _t364 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t367 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t377 = (gbb * gbb);
  const double _t378 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t379 = _t212*_t378;
  const double _t380 = _t377*_t379;
  const double _t384 = _t377*_t378;
  const double _t391 = _t258 + _t261;
  const double _t392 = my_piecewise3(_t7, _t391, 0);
  const double _t393 = my_piecewise3(_t5, 0, _t392*_t94);
  const double _t394 = (_t150 * _t150);
  const double _t395 = -0.1e1 / 0.3e1*_t343;
  const double _t396 = (_t146 * _t146);
  const double _t397 = my_piecewise3(_t5, 0, (0.4e1 / 0.9e1)*_t101*_t275*_t396 - _t148*_t392);
  const double _t398 = _t19*_t397 + _t272 + _t395;
  const double _t401 = my_piecewise3(_t22, -_t391, 0);
  const double _t402 = my_piecewise3(_t21, 0, _t112*_t401);
  const double _t403 = (_t157 * _t157);
  const double _t404 = -0.1e1 / 0.3e1*_t354;
  const double _t405 = (_t153 * _t153);
  const double _t406 = my_piecewise3(_t21, 0, (0.4e1 / 0.9e1)*_t116*_t290*_t405 - _t155*_t401);
  const double _t407 = _t19*_t406 + _t287 + _t404;
  const double _t413 = (0.2e1 / 0.3e1)*params->c_ss[1];
  const double _t415 = (0.4e1 / 0.3e1)*params->c_ss[2];
  const double _t419 = 0.2e1*params->c_ss[3];
  const double _t421 = (0.8e1 / 0.3e1)*params->c_ss[4];
  const double _t424 = 0.8e1*params->c_ss[4];
  const double _t429 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t430 = _t212*_t429;
  const double _t431 = _t430*gaa;
  const double _t442 = _t212*_t29;
  const double _t443 = _t442*_t66;
  const double _t459 = _t28*_t305;
  const double _t484 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t485 = _t212*_t484;
  const double _t486 = _t485*gbb;
  const double _t492 = (0.1e1 / 0.4e1)*params->c_ss[1];
  const double _t493 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t494 = (0.1e1 / (_t493));
  const double _t496 = (0.1e1 / (gaa));
  const double _t499 = _t496*params->c_ss[2];
  const double _t500 = (0.1e1 / 0.2e1)*_t499;
  const double _t502 = _t496*params->c_ss[3];
  const double _t505 = 0.3e1*params->c_ss[4];
  const double _t508 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t509 = _t212*_t508;
  const double _t515 = _t229*_t508;
  const double _t529 = _t28*_t442;
  const double _t532 = _t28*_t29;
  const double _t537 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t538 = (0.1e1 / (_t537));
  const double _t541 = (0.1e1 / (gbb));
  const double _t544 = _t541*params->c_ss[2];
  const double _t545 = (0.1e1 / 0.2e1)*_t544;
  const double _t547 = _t541*params->c_ss[3];
  const double _t552 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t553 = _t212*_t552;
  const double _t192 = _hc4[2]*_t191;
  const double _t193 = _t192*gaa;
  const double _t196 = _hc4[1]*_t34;
  const double _t197 = _t195*_t196;
  const double _t199 = ((_hc4[1]) * (_hc4[1]));
  const double _t200 = _t191*_t199;
  const double _t201 = _t200*gaa;
  const double _t203 = _hc4[0]*_t202;
  const double _t206 = _t205*_t38;
  const double _t207 = (0.32e2 / 0.9e1)*_t167*_t193 + (0.56e2 / 0.9e1)*_t167*_t197 + (0.28e2 / 0.3e1)*_t168*_t197 + _t190*_t193 + _t193*_t204*_t38 + (0.64e2 / 0.9e1)*_t193*_t63 + _t194*_t197 + (0.112e3 / 0.9e1)*_t197*_t63 + _t198*_t201 + _t201*_t203 + _t201*_t206;
  const double _t208 = _t207*_t44;
  const double _t209 = _t107*_t64;
  const double _t215 = _hc3[2]*params->c_ab[1];
  const double _t216 = (0.8e1 / 0.9e1)*_t215;
  const double _t217 = (0.22e2 / 0.9e1)*_t69;
  const double _t218 = _t191*_t217;
  const double _t219 = _hc3[2]*_t73;
  const double _t220 = (0.16e2 / 0.9e1)*_t219;
  const double _t221 = ((_hc3[1]) * (_hc3[1]));
  const double _t222 = _t221*params->c_ab[2];
  const double _t223 = (0.16e2 / 0.9e1)*_t222;
  const double _t224 = _t191*_t68;
  const double _t225 = _t32*_t73;
  const double _t226 = (0.44e2 / 0.9e1)*_t225;
  const double _t227 = _t224*_t226;
  const double _t230 = _hc3[1]*_t229;
  const double _t231 = (0.8e1 / 0.9e1)*_t230;
  const double _t233 = _t214*_t221;
  const double _t234 = _hc3[0]*params->c_ab[3];
  const double _t235 = (0.16e2 / 0.3e1)*_t234;
  const double _t236 = _hc3[2]*_t77;
  const double _t237 = (0.8e1 / 0.3e1)*_t236;
  const double _t238 = _hc3[2]*_t81;
  const double _t239 = (0.32e2 / 0.9e1)*_t238;
  const double _t241 = _hc3[1]*_t240;
  const double _t242 = _t241*_t73;
  const double _t243 = (0.16e2 / 0.9e1)*_t242;
  const double _t244 = (0.22e2 / 0.3e1)*_t78;
  const double _t245 = _t224*_t244;
  const double _t246 = (0.88e2 / 0.9e1)*_t82;
  const double _t247 = _t224*_t246;
  const double _t248 = _t52*params->c_ab[4];
  const double _t249 = (0.32e2 / 0.3e1)*_t248;
  const double _t250 = _t241*_t77;
  const double _t251 = (0.8e1 / 0.3e1)*_t250;
  const double _t252 = _t228*_t82;
  const double _t253 = _hc3[1]*_t252;
  const double _t254 = (0.32e2 / 0.9e1)*_t253;
  const double _t255 = _t214*_t216 + _t214*_t220 + _t214*_t223 + _t214*_t237 + _t214*_t239 + _t218*gaa + _t227*gaa - _t231*_t232 - _t232*_t243 - _t232*_t251 - _t232*_t254 + _t233*_t235 + _t233*_t249 + _t245*gaa + _t247*gaa;
  const double _t256 = _t255*_t55;
  const double _t257 = _t127*_t85;
  const double _t266 = _hc0[9]*_t43;
  const double _t267 = _hc0[5]*_t105;
  const double _t279 = my_piecewise3(_t41, 0, _t106*_t278 + _t264*_t96 + _t265*_t266 + _t267*_t95);
  const double _t280 = _t279*_t40;
  const double _t284 = _hc1[9]*_t50;
  const double _t285 = _hc1[5]*_t120;
  const double _t294 = my_piecewise3(_t48, 0, _t113*_t285 + _t114*_t282 + _t121*_t293 + _t283*_t284);
  const double _t295 = _t294*_t47;
  const double _t296 = _t124*_t270;
  const double _t298 = -_hc2[9]*_t297;
  const double _t299 = _hc2[6]*_t90 + _t298;
  const double _t300 = -_hc2[6]*_t297;
  const double _t301 = _hc2[2]*_t90 + _t300;
  const double _t302 = _hc2[1]*_t262 - _t279 - _t294 + _t296 - _t297*_t299 + _t301*_t90;
  const double _t303 = _t302*_t54;
  const double _t304 = _t208 + 0.2e1*_t209 + _t256 + 0.2e1*_t257 + _t280 + _t295 + _t303;
  const double _t307 = _t216*_t306;
  const double _t308 = _t307*gbb;
  const double _t309 = _t220*_t306;
  const double _t310 = _t309*gbb;
  const double _t311 = _t223*_t306;
  const double _t312 = _t311*gbb;
  const double _t314 = _t231*_t313;
  const double _t315 = _t314*gbb;
  const double _t316 = _t221*_t306;
  const double _t317 = _t235*_t316;
  const double _t318 = _t317*gbb;
  const double _t319 = _t237*_t306;
  const double _t320 = _t319*gbb;
  const double _t321 = _t239*_t306;
  const double _t322 = _t321*gbb;
  const double _t323 = _t243*_t313;
  const double _t324 = _t323*gbb;
  const double _t325 = _t249*_t316;
  const double _t326 = _t325*gbb;
  const double _t327 = _t251*_t313;
  const double _t328 = _t327*gbb;
  const double _t329 = _t254*_t313;
  const double _t330 = _t329*gbb;
  const double _t331 = _t308*gaa + _t310*gaa + _t312*gaa - _t315*gaa + _t318*gaa + _t320*gaa + _t322*gaa - _t324*gaa + _t326*gaa - _t328*gaa - _t330*gaa;
  const double _t332 = _t331*_t55;
  const double _t333 = _t151*_t64;
  const double _t334 = _t122*_t134;
  const double _t335 = _t127*_t142;
  const double _t336 = _t160*_t85;
  const double _t339 = _hc0[5]*_t150;
  const double _t340 = (0.1e1 / 0.2e1)*_t339;
  const double _t342 = _t105*_t266;
  const double _t346 = my_piecewise3(_t41, 0, _t106*_t345 + _t150*_t342 + _t267*_t341 + _t338*_t96 + _t340*_t95);
  const double _t347 = _t346*_t40;
  const double _t351 = _hc1[5]*_t157;
  const double _t352 = (0.1e1 / 0.2e1)*_t351;
  const double _t353 = _t120*_t284;
  const double _t357 = my_piecewise3(_t48, 0, _t113*_t352 + _t114*_t349 + _t121*_t356 + _t157*_t353 + _t285*_t350);
  const double _t358 = _t357*_t47;
  const double _t359 = _hc2[2]*_t145 + _t300;
  const double _t360 = _hc2[6]*_t145 + _t298;
  const double _t361 = _t296 - _t297*_t360;
  const double _t362 = _hc2[1]*_t261 - _t346 - _t357 + _t359*_t90 + _t361;
  const double _t363 = _t362*_t54;
  const double _t365 = _hc5[2]*_t364;
  const double _t366 = _t365*gbb;
  const double _t368 = _t131*_t367;
  const double _t369 = ((_hc5[1]) * (_hc5[1]));
  const double _t370 = _t364*_t369;
  const double _t371 = _t370*gbb;
  const double _t372 = _hc5[0]*_t202;
  const double _t373 = _t205*_t45;
  const double _t374 = (0.64e2 / 0.9e1)*_t133*_t366 + (0.112e3 / 0.9e1)*_t133*_t368 + (0.32e2 / 0.9e1)*_t181*_t366 + (0.56e2 / 0.9e1)*_t181*_t368 + (0.28e2 / 0.3e1)*_t182*_t368 + _t190*_t366 + _t194*_t368 + _t198*_t371 + _t204*_t366*_t45 + _t371*_t372 + _t371*_t373;
  const double _t375 = _t374*_t51;
  const double _t376 = 0.2e1*_t134;
  const double _t381 = _t217*_t364;
  const double _t382 = _t364*_t68;
  const double _t383 = _t226*_t382;
  const double _t385 = _t221*_t380;
  const double _t386 = _t244*_t382;
  const double _t387 = _t246*_t382;
  const double _t388 = _t216*_t380 + _t220*_t380 + _t223*_t380 - _t231*_t384 + _t235*_t385 + _t237*_t380 + _t239*_t380 - _t243*_t384 + _t249*_t385 - _t251*_t384 - _t254*_t384 + _t381*gbb + _t383*gbb + _t386*gbb + _t387*gbb;
  const double _t389 = _t388*_t55;
  const double _t390 = 0.2e1*_t160;
  const double _t399 = my_piecewise3(_t41, 0, _t106*_t398 + _t147*_t339 + _t266*_t394 + _t393*_t96);
  const double _t400 = _t399*_t40;
  const double _t408 = my_piecewise3(_t48, 0, _t114*_t402 + _t121*_t407 + _t154*_t351 + _t284*_t403);
  const double _t409 = _t408*_t47;
  const double _t410 = _hc2[1]*_t391 + _t145*_t359 + _t361 - _t399 - _t408;
  const double _t411 = _t410*_t54;
  const double _t412 = _t142*_t390 + _t158*_t376 + _t375 + _t389 + _t400 + _t409 + _t411;
  const double _t414 = _hc4[2]*_t66;
  const double _t416 = _hc4[0]*_t415;
  const double _t417 = _t199*_t66;
  const double _t418 = _hc4[0]*_t417;
  const double _t420 = _t38*_t414;
  const double _t422 = _t39*_t421;
  const double _t423 = _t164*_t59;
  const double _t425 = _t38*_t417;
  const double _t426 = -_t38*_t419*_t423 - _t413*_t414 - _t413*_t423 - _t414*_t416 - _t414*_t422 - _t415*_t417 - _t416*_t423 - _t418*_t62 - _t419*_t420 - _t422*_t423 - _t424*_t425;
  const double _t427 = _t426*_t44;
  const double _t428 = _t107*_t171;
  const double _t432 = (0.1e1 / 0.3e1)*_t215;
  const double _t433 = _hc3[2]*_t431;
  const double _t434 = (0.2e1 / 0.3e1)*_t222;
  const double _t435 = _t221*_t431;
  const double _t436 = 0.2e1*_t234;
  const double _t437 = 0.4e1*_t248;
  const double _t438 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t228*_t32*_t429*gaa*params->c_ab[2] + _hc3[1]*_t228*_t32*_t429*_t52*gaa*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t228*_t32*_t429*_t53*gaa*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t228*_t32*_t429*gaa*params->c_ab[1] - _t431*_t432 - _t431*_t434 - 0.2e1 / 0.3e1*_t433*_t73 - _t433*_t77 - 0.4e1 / 0.3e1*_t433*_t81 - _t435*_t436 - _t435*_t437 - _t71 - _t76 - _t80 - _t84;
  const double _t439 = _t438*_t55;
  const double _t440 = _t127*_t176;
  const double _t441 = _t427 + _t428 + _t439 + _t440;
  const double _t444 = _t432*_t443;
  const double _t445 = (0.2e1 / 0.3e1)*_t219;
  const double _t446 = _t443*_t445;
  const double _t447 = _t434*_t443;
  const double _t448 = _t236*_t443;
  const double _t449 = _t221*_t443;
  const double _t450 = _t436*_t449;
  const double _t451 = (0.4e1 / 0.3e1)*_t238;
  const double _t452 = _t443*_t451;
  const double _t453 = _t437*_t449;
  const double _t454 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t228*_t29*_t32*_t66*gaa*params->c_ab[2] + _hc3[1]*_t228*_t29*_t32*_t52*_t66*gaa*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t228*_t29*_t32*_t53*_t66*gaa*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t228*_t29*_t32*_t66*gaa*params->c_ab[1] - _t444*gaa - _t446*gaa - _t447*gaa - _t448*gaa - _t450*gaa - _t452*gaa - _t453*gaa;
  const double _t455 = _t454*_t55;
  const double _t456 = _t122*_t185;
  const double _t457 = _t127*_t188;
  const double _t458 = _t455 + _t456 + _t457;
  const double _t460 = _t432*_t459;
  const double _t461 = _t445*_t459;
  const double _t462 = _t434*_t459;
  const double _t463 = _t236*_t459;
  const double _t464 = _t221*_t459;
  const double _t465 = _t436*_t464;
  const double _t466 = _t451*_t459;
  const double _t467 = _t437*_t464;
  const double _t468 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t136*_t228*_t28*_t32*gbb*params->c_ab[2] + _hc3[1]*_t136*_t228*_t28*_t32*_t52*gbb*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t136*_t228*_t28*_t32*_t53*gbb*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t136*_t228*_t28*_t32*gbb*params->c_ab[1] - _t460*gbb - _t461*gbb - _t462*gbb - _t463*gbb - _t465*gbb - _t466*gbb - _t467*gbb;
  const double _t469 = _t468*_t55;
  const double _t470 = _t151*_t171;
  const double _t471 = _t160*_t176;
  const double _t472 = _t469 + _t470 + _t471;
  const double _t473 = _hc5[2]*_t136;
  const double _t474 = _hc5[0]*_t415;
  const double _t475 = _t136*_t369;
  const double _t476 = _hc5[0]*_t475;
  const double _t477 = _t45*_t473;
  const double _t478 = _t421*_t46;
  const double _t479 = _t130*_t179;
  const double _t480 = _t45*_t475;
  const double _t481 = -_t413*_t473 - _t413*_t479 - _t415*_t475 - _t419*_t45*_t479 - _t419*_t477 - _t424*_t480 - _t473*_t474 - _t473*_t478 - _t474*_t479 - _t476*_t62 - _t478*_t479;
  const double _t482 = _t481*_t51;
  const double _t483 = _t158*_t185;
  const double _t487 = _t221*_t486;
  const double _t488 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t228*_t32*_t484*gbb*params->c_ab[2] + _hc3[1]*_t228*_t32*_t484*_t52*gbb*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t228*_t32*_t484*_t53*gbb*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t228*_t32*_t484*gbb*params->c_ab[1] - _t137 - _t139 - _t140 - _t141 - _t236*_t486 - _t432*_t486 - _t434*_t486 - _t436*_t487 - _t437*_t487 - _t445*_t486 - _t451*_t486;
  const double _t489 = _t488*_t55;
  const double _t490 = _t160*_t188;
  const double _t491 = _t482 + _t483 + _t489 + _t490;
  const double _t495 = _t165*_t494;
  const double _t497 = _hc4[2]*_t28;
  const double _t498 = _t496*_t497;
  const double _t501 = _t199*_t28;
  const double _t503 = _hc4[0]*_t502;
  const double _t504 = (0.3e1 / 0.4e1)*_t168;
  const double _t506 = _t38*_t496;
  const double _t507 = _hc4[0]*_t497*_t500 - 0.1e1 / 0.2e1*_t167*_t495 - _t492*_t495 + _t492*_t498 - _t495*_t504 - _t495*_t63 + _t498*_t504 + _t498*_t63 + _t500*_t501 + (0.3e1 / 0.2e1)*_t501*_t503 + _t501*_t505*_t506;
  const double _t510 = (0.1e1 / 0.8e1)*_t215;
  const double _t511 = _hc3[2]*_t509;
  const double _t512 = (0.1e1 / 0.4e1)*_t73;
  const double _t513 = (0.1e1 / 0.4e1)*_t222;
  const double _t514 = (0.1e1 / 0.8e1)*_hc3[1];
  const double _t516 = _t221*_t509;
  const double _t517 = (0.3e1 / 0.4e1)*_t234;
  const double _t518 = (0.3e1 / 0.8e1)*_t236;
  const double _t519 = (0.1e1 / 0.2e1)*_t81;
  const double _t520 = _t241*_t512;
  const double _t521 = (0.3e1 / 0.2e1)*_t52;
  const double _t522 = _t521*params->c_ab[4];
  const double _t523 = (0.3e1 / 0.8e1)*_t250;
  const double _t524 = _hc3[1]*_t33;
  const double _t525 = _t228*_t524;
  const double _t526 = _t525*_t81;
  const double _t527 = -_t508*_t520 - _t508*_t523 - _t508*_t526 + _t509*_t510 + _t509*_t513 + _t509*_t518 + _t511*_t512 + _t511*_t519 - _t514*_t515 + _t516*_t517 + _t516*_t522;
  const double _t528 = _t44*_t507 + _t527*_t55;
  const double _t530 = _t219*_t442;
  const double _t531 = _t229*_t514;
  const double _t533 = _t221*_t529;
  const double _t534 = _t242*_t29;
  const double _t535 = _hc3[2]*_t519*_t529 + _t172*_t530 - _t172*_t534 + _t510*_t529 + _t513*_t529 + _t517*_t533 + _t518*_t529 + _t522*_t533 - _t523*_t532 - _t526*_t532 - _t531*_t532;
  const double _t536 = _t535*_t55;
  const double _t539 = _hc5[1]*_t538;
  const double _t540 = _t37*_t539;
  const double _t542 = _hc5[2]*_t29;
  const double _t543 = _t541*_t542;
  const double _t546 = _t29*_t369;
  const double _t548 = _hc5[0]*_t547;
  const double _t549 = (0.3e1 / 0.4e1)*_t182;
  const double _t550 = _t45*_t541;
  const double _t551 = _hc5[0]*_t542*_t545 - _t133*_t540 + _t133*_t543 - 0.1e1 / 0.2e1*_t181*_t540 - _t492*_t540 + _t492*_t543 + _t505*_t546*_t550 - _t540*_t549 + _t543*_t549 + _t545*_t546 + (0.3e1 / 0.2e1)*_t546*_t548;
  const double _t554 = _hc3[2]*_t553;
  const double _t555 = _t221*_t553;
  const double _t556 = _t510*_t553 + _t512*_t554 + _t513*_t553 + _t517*_t555 + _t518*_t553 + _t519*_t554 - _t520*_t552 + _t522*_t555 - _t523*_t552 - _t526*_t552 - _t531*_t552;
  const double _t557 = _t51*_t551 + _t55*_t556;
  const double d2F_dna2 = _hc6[9] + _t1*_t304 + 0.2e1*_t108 + 0.2e1*_t123 + 0.2e1*_t128 + 0.2e1*_t65 + 0.2e1*_t86;
  const double d2F_dna_dnb = _t1*(_t332 + _t333 + _t334 + _t335 + _t336 + _t347 + _t358 + _t363) + _t129 + _t162;
  const double d2F_dnb2 = _hc7[9] + _t1*_t412 + 0.2e1*_t135 + 0.2e1*_t143 + 0.2e1*_t152 + 0.2e1*_t159 + 0.2e1*_t161;
  const double d2F_dna_dgaa = _hc6[6] + _t1*_t441 + _t177;
  const double d2F_dna_dgbb = _t1*_t458 + _t189;
  const double d2F_dnb_dgaa = _t1*_t472 + _t177;
  const double d2F_dnb_dgbb = _hc7[6] + _t1*_t491 + _t189;
  const double d2F_dgaa2 = _hc6[2] + _t1*_t528;
  const double d2F_dgaa_dgbb = _t1*_t536;
  const double d2F_dgbb2 = _hc7[2] + _t1*_t557;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t558 = (0.112e3 / 0.9e1)*params->c_ss[1];
  const double _t559 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t562 = (0.280e3 / 0.27e2)*params->c_ss[1];
  const double _t563 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t565 = (0.224e3 / 0.9e1)*params->c_ss[2];
  const double _t568 = (0.64e2 / 0.27e2)*params->c_ss[1];
  const double _t569 = pow(na, -0.7e1);
  const double _t570 = _t493*_t569;
  const double _t572 = (0.224e3 / 0.3e1)*params->c_ss[3];
  const double _t573 = (0.128e3 / 0.9e1)*params->c_ss[2];
  const double _t576 = (0.128e3 / 0.9e1)*params->c_ss[3];
  const double _t580 = (0.512e3 / 0.9e1)*params->c_ss[4];
  const double _t581 = (0.448e3 / 0.3e1)*params->c_ss[4];
  const double _t587 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t588 = _t210*_t587;
  const double _t589 = (0.88e2 / 0.9e1)*_t588;
  const double _t590 = (gaa * gaa * gaa);
  const double _t591 = pow(na, -0.11e2);
  const double _t592 = (0.1e1 / (_t30 * _t30));
  const double _t595 = _t212*_t588;
  const double _t602 = pow(_t30, -0.5e1 / 0.2e1);
  const double _t605 = _t590*_t591;
  const double _t606 = (0.32e2 / 0.9e1)*_t605;
  const double _t635 = (0.128e3 / 0.9e1)*_t605;
  const double _t651 = 0.6e1*_t259;
  const double _t652 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t653 = _t652*_t8;
  const double _t654 = 0.6e1*_t653;
  const double _t655 = -_t651 + _t654;
  const double _t656 = -_t655;
  const double _t657 = my_piecewise3(_t7, _t656, 0);
  const double _t658 = my_piecewise3(_t5, 0, _t657*_t94);
  const double _t659 = (_t105 * _t105 * _t105);
  const double _t665 = (0.3e1 / 0.2e1)*_t278;
  const double _t666 = (0.4e1 / 0.9e1)*_t269;
  const double _t667 = _t271*_t666;
  const double _t668 = _t15*_t17;
  const double _t669 = _t277*_t668;
  const double _t670 = -0.2e1 / 0.3e1*_t273 + _t667 + _t669;
  const double _t671 = _t16/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t672 = (0.14e2 / 0.27e2)*_t671;
  const double _t673 = -_t271*_t672;
  const double _t674 = (0.2e1 / 0.3e1)*_t269;
  const double _t675 = _t277*_t98;
  const double _t676 = (0.1e1 / (_t92 * _t92 * _t92));
  const double _t677 = (0.28e2 / 0.27e2)*_t676;
  const double _t678 = _t101*(_t91 * _t91 * _t91);
  const double _t679 = my_piecewise3(_t5, 0, (0.4e1 / 0.3e1)*_t101*_t263*_t275*_t91 - _t148*_t657 - _t677*_t678);
  const double _t680 = _t104*_t674 + _t19*_t679 + _t673 - 0.1e1 / 0.2e1*_t675;
  const double _t683 = my_piecewise3(_t22, _t655, 0);
  const double _t684 = my_piecewise3(_t21, 0, _t112*_t683);
  const double _t685 = (_t120 * _t120 * _t120);
  const double _t691 = (0.3e1 / 0.2e1)*_t293;
  const double _t692 = _t286*_t666;
  const double _t693 = _t292*_t668;
  const double _t694 = -0.2e1 / 0.3e1*_t288 + _t692 + _t693;
  const double _t695 = -_t286*_t672;
  const double _t696 = _t119*_t15;
  const double _t697 = _t292*_t98;
  const double _t698 = (0.1e1 / (_t110 * _t110 * _t110));
  const double _t699 = (0.28e2 / 0.27e2)*_t698;
  const double _t700 = (_t109 * _t109 * _t109)*_t116;
  const double _t701 = my_piecewise3(_t21, 0, (0.4e1 / 0.3e1)*_t109*_t116*_t281*_t290 - _t155*_t683 - _t699*_t700);
  const double _t702 = _t19*_t701 + _t674*_t696 + _t695 - 0.1e1 / 0.2e1*_t697;
  const double _t707 = _t27*_t666;
  const double _t708 = 0.2e1*_t262;
  const double _t709 = _t27*_t270;
  const double _t724 = _t136*_t191;
  const double _t725 = _t724*gbb;
  const double _t729 = _t191*gaa;
  const double _t730 = _t305*gbb;
  const double _t731 = _t729*_t730;
  const double _t737 = _t136*_t232;
  const double _t738 = (0.32e2 / 0.9e1)*_t737;
  const double _t747 = (0.128e3 / 0.9e1)*_t737;
  const double _t763 = -_t260 + _t654;
  const double _t764 = -_t763;
  const double _t765 = my_piecewise3(_t7, _t764, 0);
  const double _t766 = my_piecewise3(_t5, 0, _t765*_t94);
  const double _t769 = _t105*_t150;
  const double _t774 = _t344*_t668;
  const double _t775 = _t274 + _t395 + _t667 + _t774;
  const double _t776 = _t101*_t677;
  const double _t777 = _t276*_t776;
  const double _t778 = my_piecewise3(_t5, 0, (0.4e1 / 0.9e1)*_t101*_t146*_t263*_t275 + (0.8e1 / 0.9e1)*_t101*_t275*_t337*_t91 - _t146*_t777 - _t148*_t765);
  const double _t779 = _t15*_t270;
  const double _t780 = _t104*_t666;
  const double _t781 = (0.1e1 / 0.3e1)*_t98;
  const double _t782 = -_t344*_t781 + _t673;
  const double _t783 = _t149*_t779 + _t19*_t778 - 0.1e1 / 0.6e1*_t675 + _t780 + _t782;
  const double _t786 = my_piecewise3(_t22, _t763, 0);
  const double _t787 = my_piecewise3(_t21, 0, _t112*_t786);
  const double _t790 = _t120*_t157;
  const double _t795 = _t355*_t668;
  const double _t796 = _t289 + _t404 + _t692 + _t795;
  const double _t797 = _t116*_t699;
  const double _t798 = _t291*_t797;
  const double _t799 = my_piecewise3(_t21, 0, (0.8e1 / 0.9e1)*_t109*_t116*_t290*_t348 + (0.4e1 / 0.9e1)*_t116*_t153*_t281*_t290 - _t153*_t798 - _t155*_t786);
  const double _t800 = _t666*_t696;
  const double _t801 = -_t355*_t781 + _t695;
  const double _t802 = _t156*_t779 + _t19*_t799 - 0.1e1 / 0.6e1*_t697 + _t800 + _t801;
  const double _t816 = _t364*_t66;
  const double _t817 = _t816*gbb;
  const double _t823 = _t212*_t817;
  const double _t827 = _t384*_t66;
  const double _t828 = (0.32e2 / 0.9e1)*_t827;
  const double _t837 = (0.128e3 / 0.9e1)*_t827;
  const double _t849 = _t260 + _t654;
  const double _t850 = my_piecewise3(_t7, -_t849, 0);
  const double _t851 = my_piecewise3(_t5, 0, _t850*_t94);
  const double _t852 = (0.1e1 / 0.2e1)*_t393;
  const double _t853 = (0.1e1 / 0.2e1)*_t394;
  const double _t856 = (0.1e1 / 0.2e1)*_t398;
  const double _t858 = my_piecewise3(_t5, 0, (0.8e1 / 0.9e1)*_t101*_t146*_t275*_t337 + (0.4e1 / 0.9e1)*_t101*_t275*_t392*_t91 - _t102*_t396*_t677 - _t148*_t850);
  const double _t859 = _t397*_t98;
  const double _t860 = _t15*_t666;
  const double _t861 = _t149*_t860;
  const double _t862 = _t104*_t270 + _t19*_t858 + _t782 - 0.1e1 / 0.6e1*_t859 + _t861;
  const double _t865 = my_piecewise3(_t22, _t849, 0);
  const double _t866 = my_piecewise3(_t21, 0, _t112*_t865);
  const double _t867 = (0.1e1 / 0.2e1)*_t403;
  const double _t868 = (0.1e1 / 0.2e1)*_t402;
  const double _t871 = (0.1e1 / 0.2e1)*_t407;
  const double _t873 = my_piecewise3(_t21, 0, (0.4e1 / 0.9e1)*_t109*_t116*_t290*_t401 + (0.8e1 / 0.9e1)*_t116*_t153*_t290*_t348 - _t117*_t405*_t699 - _t155*_t865);
  const double _t874 = _t406*_t98;
  const double _t875 = _t156*_t860;
  const double _t876 = _t19*_t873 + _t270*_t696 + _t801 - 0.1e1 / 0.6e1*_t874 + _t875;
  const double _t886 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t889 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t893 = pow(nb, -0.7e1);
  const double _t894 = _t537*_t893;
  const double _t905 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t906 = _t377*_t905;
  const double _t907 = (0.88e2 / 0.9e1)*_t906;
  const double _t908 = (gbb * gbb * gbb);
  const double _t909 = pow(nb, -0.11e2);
  const double _t911 = _t212*_t906;
  const double _t912 = _t886*gbb;
  const double _t914 = _t908*_t909;
  const double _t915 = (0.32e2 / 0.9e1)*_t914;
  const double _t916 = (0.128e3 / 0.9e1)*_t914;
  const double _t922 = _t651 + _t654;
  const double _t923 = -_t922;
  const double _t924 = my_piecewise3(_t7, _t923, 0);
  const double _t925 = my_piecewise3(_t5, 0, _t924*_t94);
  const double _t926 = (_t150 * _t150 * _t150);
  const double _t928 = (0.3e1 / 0.2e1)*_t394;
  const double _t929 = (0.3e1 / 0.2e1)*_t398;
  const double _t930 = _t397*_t668;
  const double _t931 = -0.2e1 / 0.3e1*_t343 + _t667 + _t930;
  const double _t932 = _t15*_t674;
  const double _t933 = (_t146 * _t146 * _t146);
  const double _t934 = my_piecewise3(_t5, 0, (0.4e1 / 0.3e1)*_t101*_t146*_t275*_t392 - _t148*_t924 - _t776*_t933);
  const double _t935 = _t149*_t932 + _t19*_t934 + _t673 - 0.1e1 / 0.2e1*_t859;
  const double _t938 = my_piecewise3(_t22, _t922, 0);
  const double _t939 = my_piecewise3(_t21, 0, _t112*_t938);
  const double _t940 = (_t157 * _t157 * _t157);
  const double _t941 = (0.3e1 / 0.2e1)*_t403;
  const double _t943 = (0.3e1 / 0.2e1)*_t407;
  const double _t944 = _t406*_t668;
  const double _t945 = -0.2e1 / 0.3e1*_t354 + _t692 + _t944;
  const double _t946 = (_t153 * _t153 * _t153);
  const double _t947 = my_piecewise3(_t21, 0, (0.4e1 / 0.3e1)*_t116*_t153*_t290*_t401 - _t155*_t938 - _t797*_t946);
  const double _t948 = _t156*_t932 + _t19*_t947 + _t695 - 0.1e1 / 0.2e1*_t874;
  const double _t955 = (0.10e2 / 0.3e1)*params->c_ss[1];
  const double _t956 = (0.20e2 / 0.3e1)*params->c_ss[2];
  const double _t958 = 0.20e2*params->c_ss[3];
  const double _t960 = 0.10e2*params->c_ss[3];
  const double _t963 = (0.14e2 / 0.9e1)*params->c_ss[1];
  const double _t966 = (0.8e1 / 0.9e1)*params->c_ss[1];
  const double _t967 = pow(na, -0.6e1);
  const double _t968 = _t34*_t967;
  const double _t970 = (0.16e2 / 0.3e1)*params->c_ss[2];
  const double _t973 = 0.40e2*params->c_ss[4];
  const double _t976 = 0.16e2*params->c_ss[3];
  const double _t980 = _t213*gaa;
  const double _t984 = pow(na, -0.10e2);
  const double _t985 = _t210*_t984;
  const double _t989 = _t211*gaa;
  const double _t998 = (0.4e1 / 0.3e1)*_t985;
  const double _t1006 = _t592*params->c_ab[4];
  const double _t1018 = (0.16e2 / 0.3e1)*_t985;
  const double _t1028 = _t191*_t442;
  const double _t1030 = (0.22e2 / 0.9e1)*_t1028;
  const double _t1033 = _t232*_t29;
  const double _t1034 = (0.11e2 / 0.9e1)*_t191;
  const double _t1043 = (0.4e1 / 0.3e1)*_t1033;
  const double _t1048 = _t29*_t729;
  const double _t1051 = (0.16e2 / 0.3e1)*_t1033;
  const double _t1058 = _t429*gaa;
  const double _t1059 = _t1058*_t136;
  const double _t1083 = _t136*gbb;
  const double _t1084 = (0.2e1 / 0.3e1)*_t429*gaa;
  const double _t1098 = _t484*gbb;
  const double _t1099 = _t1098*_t66;
  const double _t1126 = _t28*_t364;
  const double _t1127 = (0.11e2 / 0.9e1)*_t1126;
  const double _t1129 = (0.22e2 / 0.9e1)*_t1126;
  const double _t1132 = _t28*_t384;
  const double _t1134 = _t1126*_t212;
  const double _t1139 = (0.4e1 / 0.3e1)*_t1132;
  const double _t1145 = (0.16e2 / 0.3e1)*_t1132;
  const double _t1156 = pow(nb, -0.6e1);
  const double _t1157 = _t1156*_t36;
  const double _t1166 = _t379*gbb;
  const double _t1167 = pow(nb, -0.10e2);
  const double _t1168 = _t1167*_t377;
  const double _t1169 = _t378*gbb;
  const double _t1170 = (0.4e1 / 0.3e1)*_t1168;
  const double _t1173 = (0.16e2 / 0.3e1)*_t1168;
  const double _t1179 = (0.1e1 / 0.3e1)*params->c_ss[1];
  const double _t1181 = pow(na, -0.5e1);
  const double _t1182 = _t1181*_t164;
  const double _t1185 = 0.2e1*params->c_ss[2];
  const double _t1188 = (0.2e1 / 0.3e1)*_t496;
  const double _t1191 = 0.4e1*params->c_ss[4];
  const double _t1197 = pow(na, -0.9e1);
  const double _t1202 = _t1197*gaa;
  const double _t1203 = _t1202*_t602;
  const double _t1208 = _t228*_t33;
  const double _t1224 = _t29*_t429;
  const double _t1225 = _t1224*gaa;
  const double _t1233 = _t552*_t66;
  const double _t1252 = _t136*_t508;
  const double _t1264 = (0.1e1 / 0.3e1)*gbb;
  const double _t1271 = _t28*_t484;
  const double _t1272 = _t1271*gbb;
  const double _t1278 = pow(nb, -0.5e1);
  const double _t1279 = _t1278*_t178;
  const double _t1284 = (0.2e1 / 0.3e1)*_t541;
  const double _t1291 = pow(nb, -0.9e1);
  const double _t1293 = _t1291*gbb;
  const double _t1294 = _t1293*_t602;
  const double _t1299 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t1300 = (0.3e1 / 0.8e1)*params->c_ss[1];
  const double _t1301 = _t1299*_t1300;
  const double _t1302 = (0.1e1 / (_t210));
  const double _t1304 = (0.1e1 / 0.8e1)*params->c_ss[1];
  const double _t1305 = (0.1e1 / (na * na * na * na));
  const double _t1306 = _t1305*_t494;
  const double _t1310 = (0.3e1 / 0.4e1)*params->c_ss[2];
  const double _t1313 = (0.3e1 / 0.4e1)*params->c_ss[3];
  const double _t1315 = (0.9e1 / 0.4e1)*params->c_ss[3];
  const double _t1319 = (0.9e1 / 0.2e1)*params->c_ss[4];
  const double _t1322 = pow(na, -0.8e1);
  const double _t1323 = (0.3e1 / 0.16e2)*_t1322;
  const double _t1326 = _t1323*_t602;
  const double _t1327 = (0.1e1 / 0.32e2)*_t1322;
  const double _t1330 = (0.9e1 / 0.16e2)*_t1322;
  const double _t1331 = (0.3e1 / 0.4e1)*_t1322;
  const double _t1333 = _t1322*_t240;
  const double _t1335 = _t1323*_t240;
  const double _t1345 = _t29*_t508;
  const double _t1346 = (0.3e1 / 0.16e2)*_t1345;
  const double _t1351 = _t1345*_t240;
  const double _t1354 = (0.3e1 / 0.4e1)*_t1345;
  const double _t1355 = (0.9e1 / 0.16e2)*_t32;
  const double _t1360 = _t28*_t552;
  const double _t1361 = (0.3e1 / 0.16e2)*_t1360;
  const double _t1364 = _t1360*_t240;
  const double _t1365 = (0.3e1 / 0.4e1)*_t1360;
  const double _t1368 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t1371 = (0.1e1 / (_t377));
  const double _t1373 = (0.1e1 / (nb * nb * nb * nb));
  const double _t1374 = _t1373*_t538;
  const double _t1386 = pow(nb, -0.8e1);
  const double _t1387 = (0.3e1 / 0.16e2)*_t1386;
  const double _t1389 = _t1386*_t240;
  const double _t1390 = (0.3e1 / 0.4e1)*_t1386;
  const double _t560 = _hc4[2]*_t559;
  const double _t561 = _t560*gaa;
  const double _t564 = _t196*_t563;
  const double _t566 = _t199*_t559;
  const double _t567 = _t566*gaa;
  const double _t571 = _hc4[3]*_t570;
  const double _t574 = _hc4[1]*_hc4[2];
  const double _t575 = _t570*_t574;
  const double _t577 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t578 = _t570*_t577;
  const double _t579 = _hc4[0]*params->c_ss[3];
  const double _t582 = _t38*params->c_ss[4];
  const double _t583 = -_hc4[0]*_t567*_t572 - _hc4[0]*_t578*_t580 - 0.224e3 / 0.9e1*_t167*_t561 - 0.560e3 / 0.27e2*_t167*_t564 - 0.128e3 / 0.27e2*_t167*_t571 - 0.112e3 / 0.3e1*_t168*_t561 - 0.280e3 / 0.9e1*_t168*_t564 - 0.64e2 / 0.9e1*_t168*_t571 - _t38*_t567*_t581 - _t558*_t561 - 0.448e3 / 0.9e1*_t561*_t63 - _t562*_t564 - 0.1120e4 / 0.27e2*_t564*_t63 - _t565*_t567 - _t568*_t571 - 0.256e3 / 0.27e2*_t571*_t63 - _t573*_t575 - 0.128e3 / 0.3e1*_t575*_t579 - 0.256e3 / 0.3e1*_t575*_t582 - _t576*_t578;
  const double _t584 = _t44*_t583;
  const double _t585 = _t107*_t207;
  const double _t586 = _t212*_t215;
  const double _t593 = (0.308e3 / 0.27e2)*_t69;
  const double _t594 = _t559*_t593;
  const double _t596 = (0.176e3 / 0.9e1)*_t219;
  const double _t597 = _t212*_t222;
  const double _t598 = (0.176e3 / 0.9e1)*_t597;
  const double _t599 = _t559*_t68;
  const double _t600 = (0.616e3 / 0.27e2)*_t225;
  const double _t601 = _t599*_t600;
  const double _t603 = _hc3[1]*_t67;
  const double _t604 = _t602*_t603;
  const double _t607 = _hc3[3]*_t229;
  const double _t608 = (0.16e2 / 0.27e2)*_t607;
  const double _t609 = _t221*_t234;
  const double _t610 = (0.176e3 / 0.3e1)*_t609;
  const double _t611 = (0.88e2 / 0.3e1)*_t236;
  const double _t612 = (0.352e3 / 0.9e1)*_t238;
  const double _t613 = _hc3[1]*_t225;
  const double _t614 = _t602*_t613;
  const double _t615 = (0.64e2 / 0.9e1)*_t614;
  const double _t616 = _hc3[3]*_t73;
  const double _t617 = _t240*_t616;
  const double _t618 = (0.32e2 / 0.27e2)*_t617;
  const double _t619 = (0.308e3 / 0.9e1)*_t78;
  const double _t620 = _t599*_t619;
  const double _t621 = (0.1232e4 / 0.27e2)*_t82;
  const double _t622 = _t599*_t621;
  const double _t623 = _hc3[2]*params->c_ab[2];
  const double _t624 = _t241*_t623;
  const double _t625 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t626 = _t625*params->c_ab[3];
  const double _t627 = _t240*_t626;
  const double _t628 = _t221*_t248;
  const double _t629 = (0.352e3 / 0.3e1)*_t628;
  const double _t630 = _hc3[2]*_t241;
  const double _t631 = _t234*_t630;
  const double _t632 = (0.32e2 / 0.3e1)*_t631;
  const double _t633 = _hc3[0]*_t625*params->c_ab[4];
  const double _t634 = _t240*_t633;
  const double _t636 = _hc3[1]*_t602;
  const double _t637 = _t636*_t78;
  const double _t638 = (0.32e2 / 0.3e1)*_t637;
  const double _t639 = _t240*_t77;
  const double _t640 = _hc3[3]*_t639;
  const double _t641 = _t636*_t82;
  const double _t642 = _hc3[3]*_t252;
  const double _t643 = (0.64e2 / 0.27e2)*_t642;
  const double _t644 = _t248*_t630;
  const double _t645 = (0.64e2 / 0.3e1)*_t644;
  const double _t646 = (0.176e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t210*_t228*_t32*_t587*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t590*_t591*_t592*params->c_ab[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t221*_t590*_t591*_t592*params->c_ab[3] + (0.88e2 / 0.3e1)*_hc3[1]*_t210*_t228*_t32*_t52*_t587*params->c_ab[3] + (0.352e3 / 0.9e1)*_hc3[1]*_t210*_t228*_t32*_t53*_t587*params->c_ab[4] + (0.88e2 / 0.9e1)*_hc3[1]*_t210*_t228*_t32*_t587*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t52*_t590*_t591*_t592*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t53*_t590*_t591*_t592*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t590*_t591*_t592*params->c_ab[1] + (0.128e3 / 0.3e1)*_t221*_t52*_t590*_t591*_t592*params->c_ab[4] + (0.64e2 / 0.9e1)*_t221*_t590*_t591*_t592*params->c_ab[2] - _t586*_t589 - _t588*_t598 - _t594*gaa - _t595*_t596 - _t595*_t610 - _t595*_t611 - _t595*_t612 - _t595*_t629 - _t601*gaa - _t604*_t606 - _t605*_t608 - _t605*_t615 - _t605*_t618 - _t605*_t632 - _t605*_t638 - 0.16e2 / 0.9e1*_t605*_t640 - _t605*_t643 - _t605*_t645 - _t606*_t624 - _t606*_t627 - _t620*gaa - _t622*gaa - _t634*_t635 - _t635*_t641;
  const double _t647 = _t55*_t646;
  const double _t648 = _t127*_t255;
  const double _t649 = _t279*_t64;
  const double _t650 = _t302*_t85;
  const double _t660 = _hc0[12]*_t43;
  const double _t661 = (0.3e1 / 0.2e1)*_t267;
  const double _t662 = _hc0[9]*_t265;
  const double _t663 = (0.3e1 / 0.2e1)*_t662;
  const double _t664 = _hc0[5]*_t95;
  const double _t681 = my_piecewise3(_t41, 0, _t106*_t680 + _t264*_t661 + _t278*_t342 + _t342*_t670 + _t658*_t96 + _t659*_t660 + _t663*_t95 + _t664*_t665);
  const double _t682 = _t40*_t681;
  const double _t686 = _hc1[12]*_t50;
  const double _t687 = (0.3e1 / 0.2e1)*_t285;
  const double _t688 = _hc1[9]*_t283;
  const double _t689 = (0.3e1 / 0.2e1)*_t688;
  const double _t690 = _hc1[5]*_t113;
  const double _t703 = my_piecewise3(_t48, 0, _t113*_t689 + _t114*_t684 + _t121*_t702 + _t282*_t687 + _t293*_t353 + _t353*_t694 + _t685*_t686 + _t690*_t691);
  const double _t704 = _t47*_t703;
  const double _t705 = _t124*_t672;
  const double _t706 = -_t705;
  const double _t710 = _hc2[9]*_t709;
  const double _t711 = -_hc2[12]*_t297;
  const double _t712 = _hc2[10]*_t90 + _t711;
  const double _t713 = _hc2[10]*_t297;
  const double _t714 = _hc2[7]*_t90 - _t713;
  const double _t715 = _hc2[6]*_t262 - _t297*_t712 + _t710 + _t714*_t90;
  const double _t716 = _hc2[6]*_t709;
  const double _t717 = -_hc2[7]*_t297;
  const double _t718 = _hc2[3]*_t90 + _t717;
  const double _t719 = _hc2[2]*_t262 - _t297*_t714 + _t716 + _t718*_t90;
  const double _t720 = _hc2[1]*_t656 - _t297*_t715 + _t299*_t707 + _t301*_t708 - _t681 - _t703 + _t706 + _t719*_t90;
  const double _t721 = _t54*_t720;
  const double _t722 = _t584 + 0.3e1*_t585 + _t647 + 0.3e1*_t648 + 0.3e1*_t649 + 0.3e1*_t650 + _t682 + _t704 + _t721;
  const double _t723 = _t151*_t207;
  const double _t726 = (0.88e2 / 0.27e2)*_t586;
  const double _t727 = _t725*_t726;
  const double _t728 = (0.176e3 / 0.27e2)*_t219;
  const double _t732 = (0.176e3 / 0.27e2)*_t597;
  const double _t733 = _t725*_t732;
  const double _t734 = (0.176e3 / 0.9e1)*_t609;
  const double _t735 = (0.88e2 / 0.9e1)*_t236;
  const double _t736 = (0.352e3 / 0.27e2)*_t238;
  const double _t739 = _t604*_t738;
  const double _t740 = _t608*_t737;
  const double _t741 = (0.352e3 / 0.9e1)*_t628;
  const double _t742 = _t615*_t737;
  const double _t743 = _t618*_t737;
  const double _t744 = _t624*_t738;
  const double _t745 = _t627*_t738;
  const double _t746 = _t632*_t737;
  const double _t748 = _t634*_t747;
  const double _t749 = _t638*_t737;
  const double _t750 = (0.16e2 / 0.9e1)*_t640;
  const double _t751 = _t737*_t750;
  const double _t752 = _t641*_t747;
  const double _t753 = _t643*_t737;
  const double _t754 = _t645*_t737;
  const double _t755 = (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t136*_t191*_t228*_t32*gaa*gbb*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t136*_t210*_t211*_t592*gbb*params->c_ab[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t136*_t210*_t211*_t221*_t592*gbb*params->c_ab[3] + (0.88e2 / 0.9e1)*_hc3[1]*_t136*_t191*_t228*_t32*_t52*gaa*gbb*params->c_ab[3] + (0.352e3 / 0.27e2)*_hc3[1]*_t136*_t191*_t228*_t32*_t53*gaa*gbb*params->c_ab[4] + (0.88e2 / 0.27e2)*_hc3[1]*_t136*_t191*_t228*_t32*gaa*gbb*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t136*_t210*_t211*_t52*_t592*gbb*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t136*_t210*_t211*_t53*_t592*gbb*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t136*_t210*_t211*_t592*gbb*params->c_ab[1] + (0.128e3 / 0.3e1)*_t136*_t210*_t211*_t221*_t52*_t592*gbb*params->c_ab[4] + (0.64e2 / 0.9e1)*_t136*_t210*_t211*_t221*_t592*gbb*params->c_ab[2] - _t727*gaa - _t728*_t731 - _t731*_t734 - _t731*_t735 - _t731*_t736 - _t731*_t741 - _t733*gaa - _t739*gbb - _t740*gbb - _t742*gbb - _t743*gbb - _t744*gbb - _t745*gbb - _t746*gbb - _t748*gbb - _t749*gbb - _t751*gbb - _t752*gbb - _t753*gbb - _t754*gbb;
  const double _t756 = _t55*_t755;
  const double _t757 = 0.2e1*_t127;
  const double _t758 = _t160*_t255;
  const double _t759 = _t134*_t294;
  const double _t760 = _t346*_t64;
  const double _t761 = _t142*_t302;
  const double _t762 = 0.2e1*_t362;
  const double _t767 = _t265*_t660;
  const double _t768 = _hc0[9]*_t95;
  const double _t770 = _hc0[5]*_t147;
  const double _t771 = (0.1e1 / 0.2e1)*_t770;
  const double _t772 = _t150*_t266;
  const double _t773 = _hc0[5]*_t345;
  const double _t784 = my_piecewise3(_t41, 0, _t106*_t783 + _t150*_t767 + _t264*_t340 + _t267*_t338 + _t278*_t771 + _t278*_t772 + _t341*_t662 + _t342*_t775 + _t766*_t96 + _t768*_t769 + _t773*_t95);
  const double _t785 = _t40*_t784;
  const double _t788 = _t283*_t686;
  const double _t789 = _hc1[9]*_t113;
  const double _t791 = _hc1[5]*_t154;
  const double _t792 = (0.1e1 / 0.2e1)*_t791;
  const double _t793 = _t157*_t284;
  const double _t794 = _hc1[5]*_t356;
  const double _t803 = my_piecewise3(_t48, 0, _t113*_t794 + _t114*_t787 + _t121*_t802 + _t157*_t788 + _t282*_t352 + _t285*_t349 + _t293*_t792 + _t293*_t793 + _t350*_t688 + _t353*_t796 + _t789*_t790);
  const double _t804 = _t47*_t803;
  const double _t805 = _hc2[7]*_t145 - _t713;
  const double _t806 = _hc2[10]*_t145 + _t711;
  const double _t807 = -_t297*_t806 + _t710;
  const double _t808 = _hc2[6]*_t261 + _t805*_t90 + _t807;
  const double _t809 = _hc2[3]*_t145 + _t717;
  const double _t810 = -_t297*_t805 + _t716;
  const double _t811 = _hc2[2]*_t261 + _t809*_t90 + _t810;
  const double _t812 = _hc2[1]*_t764 + _t261*_t301 + _t262*_t359 - _t297*_t808 + _t299*_t709 + _t360*_t709 + _t706 - _t784 - _t803 + _t811*_t90;
  const double _t813 = _t54*_t812;
  const double _t814 = 0.2e1*_t332 + 0.2e1*_t333 + 0.2e1*_t334 + 0.2e1*_t335 + 0.2e1*_t336 + 0.2e1*_t347 + 0.2e1*_t358 + 0.2e1*_t363;
  const double _t815 = _t122*_t374;
  const double _t818 = _t726*_t817;
  const double _t819 = _t212*_t219;
  const double _t820 = (0.176e3 / 0.27e2)*_t819;
  const double _t821 = _t817*_t820;
  const double _t822 = _t732*_t817;
  const double _t824 = _t734*_t823;
  const double _t825 = _t735*_t823;
  const double _t826 = _t736*_t823;
  const double _t829 = _t604*_t828;
  const double _t830 = _t608*_t827;
  const double _t831 = _t741*_t823;
  const double _t832 = _t615*_t827;
  const double _t833 = _t618*_t827;
  const double _t834 = _t624*_t828;
  const double _t835 = _t627*_t828;
  const double _t836 = _t632*_t827;
  const double _t838 = _t634*_t837;
  const double _t839 = _t638*_t827;
  const double _t840 = _t750*_t827;
  const double _t841 = _t641*_t837;
  const double _t842 = _t643*_t827;
  const double _t843 = _t645*_t827;
  const double _t844 = (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t228*_t32*_t364*_t66*gaa*gbb*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t377*_t378*_t592*_t66*gaa*params->c_ab[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t221*_t377*_t378*_t592*_t66*gaa*params->c_ab[3] + (0.88e2 / 0.9e1)*_hc3[1]*_t228*_t32*_t364*_t52*_t66*gaa*gbb*params->c_ab[3] + (0.352e3 / 0.27e2)*_hc3[1]*_t228*_t32*_t364*_t53*_t66*gaa*gbb*params->c_ab[4] + (0.88e2 / 0.27e2)*_hc3[1]*_t228*_t32*_t364*_t66*gaa*gbb*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t377*_t378*_t52*_t592*_t66*gaa*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t377*_t378*_t53*_t592*_t66*gaa*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t377*_t378*_t592*_t66*gaa*params->c_ab[1] + (0.128e3 / 0.3e1)*_t221*_t377*_t378*_t52*_t592*_t66*gaa*params->c_ab[4] + (0.64e2 / 0.9e1)*_t221*_t377*_t378*_t592*_t66*gaa*params->c_ab[2] - _t818*gaa - _t821*gaa - _t822*gaa - _t824*gaa - _t825*gaa - _t826*gaa - _t829*gaa - _t830*gaa - _t831*gaa - _t832*gaa - _t833*gaa - _t834*gaa - _t835*gaa - _t836*gaa - _t838*gaa - _t839*gaa - _t840*gaa - _t841*gaa - _t842*gaa - _t843*gaa;
  const double _t845 = _t55*_t844;
  const double _t846 = _t127*_t388;
  const double _t847 = _t399*_t64;
  const double _t848 = _t410*_t85;
  const double _t854 = _t394*_t660;
  const double _t855 = _hc0[9]*_t147;
  const double _t857 = 0.2e1*_t772;
  const double _t863 = my_piecewise3(_t41, 0, _t105*_t854 + _t106*_t862 + _t147*_t773 + _t267*_t852 + _t338*_t339 + _t342*_t398 + _t345*_t857 + _t664*_t856 + _t768*_t853 + _t769*_t855 + _t851*_t96);
  const double _t864 = _t40*_t863;
  const double _t869 = _t403*_t686;
  const double _t870 = _hc1[9]*_t154;
  const double _t872 = 0.2e1*_t793;
  const double _t877 = my_piecewise3(_t48, 0, _t114*_t866 + _t120*_t869 + _t121*_t876 + _t154*_t794 + _t285*_t868 + _t349*_t351 + _t353*_t407 + _t356*_t872 + _t690*_t871 + _t789*_t867 + _t790*_t870);
  const double _t878 = _t47*_t877;
  const double _t879 = _hc2[6]*_t391 + _t145*_t805 + _t807;
  const double _t880 = _t297*_t879;
  const double _t881 = _hc2[2]*_t391 + _t145*_t809 + _t810;
  const double _t882 = -_hc2[1]*_t260 - _hc2[1]*_t654 + (0.4e1 / 0.9e1)*_t16*_t268*_t27*_t360 + 0.4e1*_t259*_t359*_t8 - _t705 - _t863 - _t877 - _t880 + _t881*_t90;
  const double _t883 = _t54*_t882;
  const double _t884 = 0.6e1*_t134;
  const double _t885 = 0.6e1*_t160;
  const double _t887 = _hc5[2]*_t886;
  const double _t888 = _t887*gbb;
  const double _t890 = _t131*_t889;
  const double _t891 = _t369*_t886;
  const double _t892 = _t891*gbb;
  const double _t895 = _hc5[3]*_t894;
  const double _t896 = _hc5[1]*_hc5[2];
  const double _t897 = _t894*_t896;
  const double _t898 = ((_hc5[1]) * (_hc5[1]) * (_hc5[1]));
  const double _t899 = _t894*_t898;
  const double _t900 = _hc5[0]*params->c_ss[3];
  const double _t901 = _t45*params->c_ss[4];
  const double _t902 = -_hc5[0]*_t572*_t892 - _hc5[0]*_t580*_t899 - 0.448e3 / 0.9e1*_t133*_t888 - 0.1120e4 / 0.27e2*_t133*_t890 - 0.256e3 / 0.27e2*_t133*_t895 - 0.224e3 / 0.9e1*_t181*_t888 - 0.560e3 / 0.27e2*_t181*_t890 - 0.128e3 / 0.27e2*_t181*_t895 - 0.112e3 / 0.3e1*_t182*_t888 - 0.280e3 / 0.9e1*_t182*_t890 - 0.64e2 / 0.9e1*_t182*_t895 - _t45*_t581*_t892 - _t558*_t888 - _t562*_t890 - _t565*_t892 - _t568*_t895 - _t573*_t897 - _t576*_t899 - 0.128e3 / 0.3e1*_t897*_t900 - 0.256e3 / 0.3e1*_t897*_t901;
  const double _t903 = _t51*_t902;
  const double _t904 = 0.3e1*_t374;
  const double _t910 = _t593*_t886;
  const double _t913 = _t68*_t912;
  const double _t917 = (0.176e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t228*_t32*_t377*_t905*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t592*_t908*_t909*params->c_ab[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t221*_t592*_t908*_t909*params->c_ab[3] + (0.88e2 / 0.3e1)*_hc3[1]*_t228*_t32*_t377*_t52*_t905*params->c_ab[3] + (0.352e3 / 0.9e1)*_hc3[1]*_t228*_t32*_t377*_t53*_t905*params->c_ab[4] + (0.88e2 / 0.9e1)*_hc3[1]*_t228*_t32*_t377*_t905*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t52*_t592*_t908*_t909*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t53*_t592*_t908*_t909*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t592*_t908*_t909*params->c_ab[1] + (0.128e3 / 0.3e1)*_t221*_t52*_t592*_t908*_t909*params->c_ab[4] + (0.64e2 / 0.9e1)*_t221*_t592*_t908*_t909*params->c_ab[2] - _t586*_t907 - _t596*_t911 - _t598*_t906 - _t600*_t913 - _t604*_t915 - _t608*_t914 - _t610*_t911 - _t611*_t911 - _t612*_t911 - _t615*_t914 - _t618*_t914 - _t619*_t913 - _t621*_t913 - _t624*_t915 - _t627*_t915 - _t629*_t911 - _t632*_t914 - _t634*_t916 - _t638*_t914 - _t641*_t916 - _t643*_t914 - _t645*_t914 - _t750*_t914 - _t910*gbb;
  const double _t918 = _t55*_t917;
  const double _t919 = 0.3e1*_t160;
  const double _t920 = 0.3e1*_t134;
  const double _t921 = 0.3e1*_t142;
  const double _t927 = (0.3e1 / 0.2e1)*_t339;
  const double _t936 = my_piecewise3(_t41, 0, _t106*_t935 + _t393*_t927 + _t398*_t772 + _t660*_t926 + _t770*_t929 + _t772*_t931 + _t855*_t928 + _t925*_t96);
  const double _t937 = _t40*_t936;
  const double _t942 = (0.3e1 / 0.2e1)*_t351;
  const double _t949 = my_piecewise3(_t48, 0, _t114*_t939 + _t121*_t948 + _t402*_t942 + _t407*_t793 + _t686*_t940 + _t791*_t943 + _t793*_t945 + _t870*_t941);
  const double _t950 = _t47*_t949;
  const double _t951 = 0.2e1*_t359;
  const double _t952 = _hc2[1]*_t923 + _t145*_t881 + _t360*_t707 + _t391*_t951 + _t706 - _t880 - _t936 - _t949;
  const double _t953 = _t54*_t952;
  const double _t954 = _t158*_t904 + _t388*_t919 + _t408*_t920 + _t410*_t921 + _t903 + _t918 + _t937 + _t950 + _t953;
  const double _t957 = _hc4[0]*_t192;
  const double _t959 = _hc4[0]*_t200;
  const double _t961 = _t192*_t38;
  const double _t962 = _t192*_t63;
  const double _t964 = _hc4[1]*_t164;
  const double _t965 = _t195*_t964;
  const double _t969 = _hc4[3]*_t968;
  const double _t971 = _hc4[2]*_t196;
  const double _t972 = _t967*_t971;
  const double _t974 = _t200*_t38;
  const double _t975 = _t577*_t968;
  const double _t977 = _hc4[0]*_t205*_t975 + _hc4[0]*_t972*_t976 + (0.28e2 / 0.9e1)*_t167*_t965 + (0.16e2 / 0.9e1)*_t167*_t969 + (0.14e2 / 0.3e1)*_t168*_t965 + (0.8e1 / 0.3e1)*_t168*_t969 + _t192*_t955 + _t200*_t956 + _t204*_t975 + 0.32e2*_t582*_t972 + (0.56e2 / 0.9e1)*_t63*_t965 + (0.32e2 / 0.9e1)*_t63*_t969 + _t956*_t957 + _t958*_t959 + _t960*_t961 + (0.40e2 / 0.3e1)*_t962 + _t963*_t965 + _t966*_t969 + _t970*_t972 + _t973*_t974;
  const double _t978 = _t44*_t977;
  const double _t979 = _t107*_t426;
  const double _t981 = 0.3e1*_t215;
  const double _t982 = 0.6e1*_t219;
  const double _t983 = 0.6e1*_t222;
  const double _t986 = _t215*_t592;
  const double _t987 = (0.4e1 / 0.3e1)*_t986;
  const double _t988 = 0.3e1*_t230;
  const double _t990 = 0.18e2*_t609;
  const double _t991 = _t219*_t592;
  const double _t992 = (0.8e1 / 0.3e1)*_t991;
  const double _t993 = 0.9e1*_t236;
  const double _t994 = 0.12e2*_t238;
  const double _t995 = _t222*_t592;
  const double _t996 = (0.8e1 / 0.3e1)*_t995;
  const double _t997 = 0.6e1*_t242;
  const double _t999 = (0.2e1 / 0.9e1)*_t607;
  const double _t1000 = _t221*_t985;
  const double _t1001 = _t234*_t592;
  const double _t1002 = 0.8e1*_t1001;
  const double _t1003 = 0.36e2*_t628;
  const double _t1004 = _t236*_t592;
  const double _t1005 = 0.4e1*_t1004;
  const double _t1007 = _t1006*_t53;
  const double _t1008 = _hc3[2]*_t1007;
  const double _t1009 = (0.16e2 / 0.3e1)*_t1008;
  const double _t1010 = (0.8e1 / 0.3e1)*_t614;
  const double _t1011 = (0.4e1 / 0.9e1)*_t617;
  const double _t1012 = 0.9e1*_t250;
  const double _t1013 = 0.12e2*_t253;
  const double _t1014 = _t1006*_t52;
  const double _t1015 = 0.16e2*_t1014;
  const double _t1016 = 0.4e1*_t234;
  const double _t1017 = _t630*_t985;
  const double _t1019 = 0.4e1*_t637;
  const double _t1020 = (0.2e1 / 0.3e1)*_t640;
  const double _t1021 = (0.8e1 / 0.9e1)*_t642;
  const double _t1022 = 0.8e1*_t248;
  const double _t1023 = -_t1000*_t1002 - _t1000*_t1015 + _t1003*_t980 - _t1005*_t985 - _t1009*_t985 + _t1010*_t985 + _t1011*_t985 - _t1012*_t989 - _t1013*_t989 + _t1016*_t1017 + _t1017*_t1022 + _t1018*_t634 + _t1018*_t641 + _t1019*_t985 + _t1020*_t985 + _t1021*_t985 + _t218 + _t227 + _t245 + _t247 + _t604*_t998 + _t624*_t998 + _t627*_t998 + _t980*_t981 + _t980*_t982 + _t980*_t983 + _t980*_t990 + _t980*_t993 + _t980*_t994 - _t985*_t987 - _t985*_t992 - _t985*_t996 + _t985*_t999 - _t988*_t989 - _t989*_t997;
  const double _t1024 = _t1023*_t55;
  const double _t1025 = _t171*_t279;
  const double _t1026 = _t176*_t302;
  const double _t1027 = _t1024 + _t1025 + _t1026 + _t438*_t757 + _t978 + 0.2e1*_t979;
  const double _t1029 = (0.11e2 / 0.9e1)*_t1028*_t215;
  const double _t1031 = _t1030*_t219;
  const double _t1032 = _t1030*_t222;
  const double _t1035 = _t1034*_t230*_t29;
  const double _t1036 = (0.22e2 / 0.3e1)*_t609;
  const double _t1037 = _t1028*_t1036;
  const double _t1038 = (0.11e2 / 0.3e1)*_t236;
  const double _t1039 = _t1028*_t1038;
  const double _t1040 = (0.44e2 / 0.9e1)*_t238;
  const double _t1041 = _t1028*_t1040;
  const double _t1042 = (0.22e2 / 0.9e1)*_t534;
  const double _t1044 = _t1033*_t221;
  const double _t1045 = (0.44e2 / 0.3e1)*_t628;
  const double _t1046 = _t1028*_t1045;
  const double _t1047 = (0.11e2 / 0.3e1)*_t250;
  const double _t1049 = (0.44e2 / 0.9e1)*_t253;
  const double _t1050 = _t1033*_t630;
  const double _t1052 = -_t1002*_t1044 - _t1005*_t1033 - _t1009*_t1033 + _t1010*_t1033 + _t1011*_t1033 - _t1015*_t1044 + _t1016*_t1050 + _t1019*_t1033 + _t1020*_t1033 + _t1021*_t1033 + _t1022*_t1050 + _t1029*gaa + _t1031*gaa + _t1032*gaa - _t1033*_t987 - _t1033*_t992 - _t1033*_t996 + _t1033*_t999 - _t1035*gaa + _t1037*gaa + _t1039*gaa + _t1041*gaa - _t1042*_t729 + _t1043*_t604 + _t1043*_t624 + _t1043*_t627 + _t1046*gaa - _t1047*_t1048 - _t1048*_t1049 + _t1051*_t634 + _t1051*_t641;
  const double _t1053 = _t1052*_t55;
  const double _t1054 = _t185*_t294;
  const double _t1055 = _t188*_t302;
  const double _t1056 = _t1053 + _t1054 + _t1055 + _t454*_t757;
  const double _t1057 = _t151*_t426;
  const double _t1060 = _t1059*_t987;
  const double _t1061 = _t1059*_t992;
  const double _t1062 = _t1059*_t996;
  const double _t1063 = (0.4e1 / 0.3e1)*_t604;
  const double _t1064 = _t1059*_t1063;
  const double _t1065 = _t1059*_t999;
  const double _t1066 = _t1002*_t221;
  const double _t1067 = _t1059*_t1066;
  const double _t1068 = _t1005*_t1059;
  const double _t1069 = _t1009*_t1059;
  const double _t1070 = _t1010*_t1059;
  const double _t1071 = _t1011*_t1059;
  const double _t1072 = (0.4e1 / 0.3e1)*_t624;
  const double _t1073 = _t1059*_t1072;
  const double _t1074 = (0.4e1 / 0.3e1)*_t627;
  const double _t1075 = _t1059*_t1074;
  const double _t1076 = _t1015*_t221;
  const double _t1077 = _t1059*_t1076;
  const double _t1078 = _t1016*_t630;
  const double _t1079 = _t1059*_t1078;
  const double _t1080 = (0.16e2 / 0.3e1)*_t634;
  const double _t1081 = _t1059*_t1080;
  const double _t1082 = _t1019*_t1059;
  const double _t1085 = _t1084*_t640;
  const double _t1086 = (0.16e2 / 0.3e1)*_t641;
  const double _t1087 = _t1059*_t1086;
  const double _t1088 = _t1021*_t1059;
  const double _t1089 = _t1022*_t630;
  const double _t1090 = _t1059*_t1089;
  const double _t1091 = -_t1060*gbb - _t1061*gbb - _t1062*gbb + _t1064*gbb + _t1065*gbb - _t1067*gbb - _t1068*gbb - _t1069*gbb + _t1070*gbb + _t1071*gbb + _t1073*gbb + _t1075*gbb - _t1077*gbb + _t1079*gbb + _t1081*gbb + _t1082*gbb + _t1083*_t1085 + _t1087*gbb + _t1088*gbb + _t1090*gbb + _t308 + _t310 + _t312 - _t315 + _t318 + _t320 + _t322 - _t324 + _t326 - _t328 - _t330;
  const double _t1092 = _t1091*_t55;
  const double _t1093 = _t127*_t468;
  const double _t1094 = _t160*_t438;
  const double _t1095 = _t171*_t346;
  const double _t1096 = _t176*_t362;
  const double _t1097 = _t122*_t481;
  const double _t1100 = _t1099*_t987;
  const double _t1101 = _t1099*_t992;
  const double _t1102 = _t1099*_t996;
  const double _t1103 = _t1063*_t1099;
  const double _t1104 = _t1099*_t999;
  const double _t1105 = _t1066*_t1099;
  const double _t1106 = _t1005*_t1099;
  const double _t1107 = _t1009*_t1099;
  const double _t1108 = _t1010*_t1099;
  const double _t1109 = _t1011*_t1099;
  const double _t1110 = _t1072*_t1099;
  const double _t1111 = _t1074*_t1099;
  const double _t1112 = _t1076*_t1099;
  const double _t1113 = _t1078*_t1099;
  const double _t1114 = _t1080*_t1099;
  const double _t1115 = _t1019*_t1099;
  const double _t1116 = _t1020*_t1099;
  const double _t1117 = _t1086*_t1099;
  const double _t1118 = _t1021*_t1099;
  const double _t1119 = _t1089*_t1099;
  const double _t1120 = -_t1100*gaa - _t1101*gaa - _t1102*gaa + _t1103*gaa + _t1104*gaa - _t1105*gaa - _t1106*gaa - _t1107*gaa + _t1108*gaa + _t1109*gaa + _t1110*gaa + _t1111*gaa - _t1112*gaa + _t1113*gaa + _t1114*gaa + _t1115*gaa + _t1116*gaa + _t1117*gaa + _t1118*gaa + _t1119*gaa + _t307*gaa + _t309*gaa + _t311*gaa - _t314*gaa + _t317*gaa + _t319*gaa + _t321*gaa - _t323*gaa + _t325*gaa - _t327*gaa - _t329*gaa;
  const double _t1121 = _t1120*_t55;
  const double _t1122 = _t160*_t454;
  const double _t1123 = _t127*_t488;
  const double _t1124 = _t185*_t357;
  const double _t1125 = _t188*_t362;
  const double _t1128 = _t1127*_t586;
  const double _t1130 = _t1129*_t819;
  const double _t1131 = _t1129*_t597;
  const double _t1133 = _t1127*_t230;
  const double _t1135 = _t1036*_t1134;
  const double _t1136 = _t1038*_t1134;
  const double _t1137 = _t1040*_t1134;
  const double _t1138 = _t1129*_t242;
  const double _t1140 = _t1132*_t221;
  const double _t1141 = _t1045*_t1134;
  const double _t1142 = _t1047*_t1126;
  const double _t1143 = _t1049*_t1126;
  const double _t1144 = _t1132*_t630;
  const double _t1146 = -_t1002*_t1140 - _t1005*_t1132 - _t1009*_t1132 + _t1010*_t1132 + _t1011*_t1132 - _t1015*_t1140 + _t1016*_t1144 + _t1019*_t1132 + _t1020*_t1132 + _t1021*_t1132 + _t1022*_t1144 + _t1128*gbb + _t1130*gbb + _t1131*gbb - _t1132*_t987 - _t1132*_t992 - _t1132*_t996 + _t1132*_t999 - _t1133*gbb + _t1135*gbb + _t1136*gbb + _t1137*gbb - _t1138*gbb + _t1139*_t604 + _t1139*_t624 + _t1139*_t627 + _t1141*gbb - _t1142*gbb - _t1143*gbb + _t1145*_t634 + _t1145*_t641;
  const double _t1147 = _t1146*_t55;
  const double _t1148 = _t171*_t399;
  const double _t1149 = _t176*_t410;
  const double _t1150 = _t1147 + _t1148 + _t1149 + _t390*_t468;
  const double _t1151 = _hc5[0]*_t365;
  const double _t1152 = _hc5[0]*_t370;
  const double _t1153 = _t365*_t45;
  const double _t1154 = _t133*_t365;
  const double _t1155 = _t179*_t367;
  const double _t1158 = _hc5[3]*_t1157;
  const double _t1159 = _hc5[2]*_t131;
  const double _t1160 = _t1156*_t1159;
  const double _t1161 = _t370*_t45;
  const double _t1162 = _t1157*_t898;
  const double _t1163 = _hc5[0]*_t1160*_t976 + _hc5[0]*_t1162*_t205 + _t1151*_t956 + _t1152*_t958 + _t1153*_t960 + (0.40e2 / 0.3e1)*_t1154 + (0.56e2 / 0.9e1)*_t1155*_t133 + (0.28e2 / 0.9e1)*_t1155*_t181 + (0.14e2 / 0.3e1)*_t1155*_t182 + _t1155*_t963 + (0.32e2 / 0.9e1)*_t1158*_t133 + (0.16e2 / 0.9e1)*_t1158*_t181 + (0.8e1 / 0.3e1)*_t1158*_t182 + _t1158*_t966 + 0.32e2*_t1160*_t901 + _t1160*_t970 + _t1161*_t973 + _t1162*_t204 + _t365*_t955 + _t370*_t956;
  const double _t1164 = _t1163*_t51;
  const double _t1165 = 0.2e1*_t481;
  const double _t1171 = _t1168*_t221;
  const double _t1172 = _t1168*_t630;
  const double _t1174 = -_t1002*_t1171 + _t1003*_t1166 - _t1005*_t1168 - _t1009*_t1168 + _t1010*_t1168 + _t1011*_t1168 - _t1012*_t1169 - _t1013*_t1169 - _t1015*_t1171 + _t1016*_t1172 + _t1019*_t1168 + _t1020*_t1168 + _t1021*_t1168 + _t1022*_t1172 + _t1166*_t981 + _t1166*_t982 + _t1166*_t983 + _t1166*_t990 + _t1166*_t993 + _t1166*_t994 - _t1168*_t987 - _t1168*_t992 - _t1168*_t996 + _t1168*_t999 - _t1169*_t988 - _t1169*_t997 + _t1170*_t604 + _t1170*_t624 + _t1170*_t627 + _t1173*_t634 + _t1173*_t641 + _t381 + _t383 + _t386 + _t387;
  const double _t1175 = _t1174*_t55;
  const double _t1176 = _t185*_t408;
  const double _t1177 = _t188*_t410;
  const double _t1178 = _t1164 + _t1165*_t158 + _t1175 + _t1176 + _t1177 + _t390*_t488;
  const double _t1180 = _t414*_t496;
  const double _t1183 = _hc4[3]*_t1182;
  const double _t1184 = _hc4[0]*_t499;
  const double _t1186 = _hc4[2]*_t964;
  const double _t1187 = _t1181*_t1186;
  const double _t1189 = _t1182*_t577;
  const double _t1190 = (0.4e1 / 0.3e1)*_t63;
  const double _t1192 = (0.2e1 / 0.3e1)*_hc4[0]*_hc4[1]*_t494*_t58*params->c_ss[2] - _hc4[0]*_t1189*_t424 + _hc4[1]*_t38*_t494*_t58*params->c_ss[3] + (0.4e1 / 0.3e1)*_hc4[1]*_t39*_t494*_t58*params->c_ss[4] + (0.1e1 / 0.3e1)*_hc4[1]*_t494*_t58*params->c_ss[1] - _t1179*_t1180 - _t1179*_t1183 - _t1180*_t1190 - _t1183*_t1190 - 0.2e1 / 0.3e1*_t1183*_t167 - _t1183*_t168 - 0.2e1 / 0.3e1*_t1184*_t414 - _t1185*_t1187 - 0.6e1*_t1187*_t579 - 0.12e2*_t1187*_t582 - _t1188*_t417*params->c_ss[2] - _t1189*_t419 - _t1191*_t425*_t496 - _t418*_t419*_t496 - _t420*_t502;
  const double _t1193 = _t1192*_t44;
  const double _t1194 = _t107*_t507;
  const double _t1195 = (0.2e1 / 0.3e1)*_t215;
  const double _t1196 = _hc3[2]*_t430;
  const double _t1198 = (0.4e1 / 0.3e1)*_t222;
  const double _t1199 = _t221*_t430;
  const double _t1200 = 0.2e1*_t236;
  const double _t1201 = (0.8e1 / 0.3e1)*_t81;
  const double _t1204 = _t524*params->c_ab[1];
  const double _t1205 = (0.1e1 / 0.12e2)*_t607;
  const double _t1206 = (0.1e1 / 0.6e1)*_t617;
  const double _t1207 = _t525*_t623;
  const double _t1209 = _t1208*_t626;
  const double _t1210 = (0.3e1 / 0.2e1)*_t631;
  const double _t1211 = 0.2e1*_t634;
  const double _t1212 = _hc3[1]*_t78;
  const double _t1213 = (0.3e1 / 0.2e1)*_t1212;
  const double _t1214 = (0.1e1 / 0.4e1)*_t640;
  const double _t1215 = _hc3[1]*_t82;
  const double _t1216 = 0.2e1*_t1215;
  const double _t1217 = (0.1e1 / 0.3e1)*_t642;
  const double _t1218 = 0.3e1*_t644;
  const double _t1219 = (0.4e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t228*_t32*_t429*params->c_ab[2] + _hc3[0]*_hc3[2]*_t1197*_t592*gaa*params->c_ab[2] + 0.3e1*_hc3[0]*_t1197*_t221*_t592*gaa*params->c_ab[3] + 0.2e1*_hc3[1]*_t228*_t32*_t429*_t52*params->c_ab[3] + (0.8e1 / 0.3e1)*_hc3[1]*_t228*_t32*_t429*_t53*params->c_ab[4] + (0.2e1 / 0.3e1)*_hc3[1]*_t228*_t32*_t429*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t1197*_t52*_t592*gaa*params->c_ab[3] + 0.2e1*_hc3[2]*_t1197*_t53*_t592*gaa*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t1197*_t592*gaa*params->c_ab[1] - _t1016*_t1199 - _t1022*_t1199 - _t1195*_t430 - _t1196*_t1201 - _t1196*_t74 + 0.6e1*_t1197*_t221*_t52*_t592*gaa*params->c_ab[4] + _t1197*_t221*_t592*gaa*params->c_ab[2] - _t1198*_t430 - _t1200*_t430 - _t1202*_t1205 - _t1202*_t1206 - _t1202*_t1207 - _t1202*_t1209 - _t1202*_t1210 - _t1202*_t1211 - _t1202*_t1214 - _t1202*_t1217 - _t1202*_t1218 - _t1203*_t1204 - _t1203*_t1213 - _t1203*_t1216 - _t1203*_t613;
  const double _t1220 = _t1219*_t55;
  const double _t1221 = _t127*_t527;
  const double _t1222 = _t1193 + _t1194 + _t1220 + _t1221;
  const double _t1223 = _t1204*_t602;
  const double _t1226 = (0.3e1 / 0.2e1)*_t637;
  const double _t1227 = 0.2e1*_t641;
  const double _t1228 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t228*_t29*_t32*_t66*params->c_ab[2] + _hc3[0]*_hc3[2]*_t29*_t429*_t592*gaa*params->c_ab[2] + 0.3e1*_hc3[0]*_t221*_t29*_t429*_t592*gaa*params->c_ab[3] + _hc3[1]*_t228*_t29*_t32*_t52*_t66*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t228*_t29*_t32*_t53*_t66*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t228*_t29*_t32*_t66*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t29*_t429*_t52*_t592*gaa*params->c_ab[3] + 0.2e1*_hc3[2]*_t29*_t429*_t53*_t592*gaa*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t29*_t429*_t592*gaa*params->c_ab[1] - _t1205*_t1225 - _t1206*_t1225 - _t1207*_t1225 - _t1209*_t1225 - _t1210*_t1225 - _t1211*_t1225 - _t1214*_t1225 - _t1217*_t1225 - _t1218*_t1225 - _t1223*_t1225 - _t1225*_t1226 - _t1225*_t1227 - _t1225*_t614 + 0.6e1*_t221*_t29*_t429*_t52*_t592*gaa*params->c_ab[4] + _t221*_t29*_t429*_t592*gaa*params->c_ab[2] - _t444 - _t446 - _t447 - _t448 - _t450 - _t452 - _t453;
  const double _t1229 = _t1228*_t55;
  const double _t1230 = _t127*_t535;
  const double _t1231 = _t1229 + _t1230;
  const double _t1232 = _t122*_t551;
  const double _t1234 = _t1223*_t1233;
  const double _t1235 = _t1205*_t1233;
  const double _t1236 = _t1233*_t614;
  const double _t1237 = _t1206*_t1233;
  const double _t1238 = _t1207*_t1233;
  const double _t1239 = _t1209*_t1233;
  const double _t1240 = _t1210*_t1233;
  const double _t1241 = _t1211*_t1233;
  const double _t1242 = _t1226*_t1233;
  const double _t1243 = _t1214*_t1233;
  const double _t1244 = _t1227*_t1233;
  const double _t1245 = _t1217*_t1233;
  const double _t1246 = _t1218*_t1233;
  const double _t1247 = _hc3[0]*_hc3[2]*_t552*_t592*_t66*gaa*params->c_ab[2] + 0.3e1*_hc3[0]*_t221*_t552*_t592*_t66*gaa*params->c_ab[3] + (0.3e1 / 0.2e1)*_hc3[2]*_t52*_t552*_t592*_t66*gaa*params->c_ab[3] + 0.2e1*_hc3[2]*_t53*_t552*_t592*_t66*gaa*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t552*_t592*_t66*gaa*params->c_ab[1] - _t1234*gaa - _t1235*gaa - _t1236*gaa - _t1237*gaa - _t1238*gaa - _t1239*gaa - _t1240*gaa - _t1241*gaa - _t1242*gaa - _t1243*gaa - _t1244*gaa - _t1245*gaa - _t1246*gaa + 0.6e1*_t221*_t52*_t552*_t592*_t66*gaa*params->c_ab[4] + _t221*_t552*_t592*_t66*gaa*params->c_ab[2];
  const double _t1248 = _t1247*_t55;
  const double _t1249 = _t127*_t556;
  const double _t1250 = _t1232 + _t1248 + _t1249;
  const double _t1251 = _t151*_t507;
  const double _t1253 = _t1223*_t1252;
  const double _t1254 = _t1205*_t1252;
  const double _t1255 = _t1252*_t614;
  const double _t1256 = _t1206*_t1252;
  const double _t1257 = _t1207*_t1252;
  const double _t1258 = _t1209*_t1252;
  const double _t1259 = _t1210*_t1252;
  const double _t1260 = _t1211*_t1252;
  const double _t1261 = _t1226*_t1252;
  const double _t1262 = _t1214*_t1252;
  const double _t1263 = _t1227*_t1252;
  const double _t1265 = _t1264*_t642;
  const double _t1266 = _t1218*_t1252;
  const double _t1267 = _hc3[0]*_hc3[2]*_t136*_t508*_t592*gbb*params->c_ab[2] + 0.3e1*_hc3[0]*_t136*_t221*_t508*_t592*gbb*params->c_ab[3] + (0.3e1 / 0.2e1)*_hc3[2]*_t136*_t508*_t52*_t592*gbb*params->c_ab[3] + 0.2e1*_hc3[2]*_t136*_t508*_t53*_t592*gbb*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t136*_t508*_t592*gbb*params->c_ab[1] - _t1252*_t1265 - _t1253*gbb - _t1254*gbb - _t1255*gbb - _t1256*gbb - _t1257*gbb - _t1258*gbb - _t1259*gbb - _t1260*gbb - _t1261*gbb - _t1262*gbb - _t1263*gbb - _t1266*gbb + 0.6e1*_t136*_t221*_t508*_t52*_t592*gbb*params->c_ab[4] + _t136*_t221*_t508*_t592*gbb*params->c_ab[2];
  const double _t1268 = _t1267*_t55;
  const double _t1269 = _t160*_t527;
  const double _t1270 = _t1251 + _t1268 + _t1269;
  const double _t1273 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t136*_t228*_t28*_t32*params->c_ab[2] + _hc3[0]*_hc3[2]*_t28*_t484*_t592*gbb*params->c_ab[2] + 0.3e1*_hc3[0]*_t221*_t28*_t484*_t592*gbb*params->c_ab[3] + _hc3[1]*_t136*_t228*_t28*_t32*_t52*params->c_ab[3] + (0.4e1 / 0.3e1)*_hc3[1]*_t136*_t228*_t28*_t32*_t53*params->c_ab[4] + (0.1e1 / 0.3e1)*_hc3[1]*_t136*_t228*_t28*_t32*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t28*_t484*_t52*_t592*gbb*params->c_ab[3] + 0.2e1*_hc3[2]*_t28*_t484*_t53*_t592*gbb*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t28*_t484*_t592*gbb*params->c_ab[1] - _t1205*_t1272 - _t1206*_t1272 - _t1207*_t1272 - _t1209*_t1272 - _t1210*_t1272 - _t1211*_t1272 - _t1214*_t1272 - _t1218*_t1272 - _t1223*_t1272 - _t1226*_t1272 - _t1227*_t1272 - _t1265*_t1271 - _t1272*_t614 + 0.6e1*_t221*_t28*_t484*_t52*_t592*gbb*params->c_ab[4] + _t221*_t28*_t484*_t592*gbb*params->c_ab[2] - _t460 - _t461 - _t462 - _t463 - _t465 - _t466 - _t467;
  const double _t1274 = _t1273*_t55;
  const double _t1275 = _t160*_t535;
  const double _t1276 = _t1274 + _t1275;
  const double _t1277 = _t473*_t541;
  const double _t1280 = _hc5[3]*_t1279;
  const double _t1281 = _hc5[0]*_t544;
  const double _t1282 = _hc5[2]*_t179;
  const double _t1283 = _t1278*_t1282;
  const double _t1285 = _t1279*_t898;
  const double _t1286 = (0.4e1 / 0.3e1)*_t133;
  const double _t1287 = (0.2e1 / 0.3e1)*_hc5[0]*_hc5[1]*_t130*_t538*params->c_ss[2] - _hc5[0]*_t1285*_t424 + _hc5[1]*_t130*_t45*_t538*params->c_ss[3] + (0.4e1 / 0.3e1)*_hc5[1]*_t130*_t46*_t538*params->c_ss[4] + (0.1e1 / 0.3e1)*_hc5[1]*_t130*_t538*params->c_ss[1] - _t1179*_t1277 - _t1179*_t1280 - _t1185*_t1283 - _t1191*_t480*_t541 - _t1277*_t1286 - _t1280*_t1286 - 0.2e1 / 0.3e1*_t1280*_t181 - _t1280*_t182 - 0.2e1 / 0.3e1*_t1281*_t473 - 0.6e1*_t1283*_t900 - 0.12e2*_t1283*_t901 - _t1284*_t475*params->c_ss[2] - _t1285*_t419 - _t419*_t476*_t541 - _t477*_t547;
  const double _t1288 = _t1287*_t51;
  const double _t1289 = _t158*_t551;
  const double _t1290 = _hc3[2]*_t485;
  const double _t1292 = _t221*_t485;
  const double _t1295 = (0.4e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t228*_t32*_t484*params->c_ab[2] + _hc3[0]*_hc3[2]*_t1291*_t592*gbb*params->c_ab[2] + 0.3e1*_hc3[0]*_t1291*_t221*_t592*gbb*params->c_ab[3] + 0.2e1*_hc3[1]*_t228*_t32*_t484*_t52*params->c_ab[3] + (0.8e1 / 0.3e1)*_hc3[1]*_t228*_t32*_t484*_t53*params->c_ab[4] + (0.2e1 / 0.3e1)*_hc3[1]*_t228*_t32*_t484*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t1291*_t52*_t592*gbb*params->c_ab[3] + 0.2e1*_hc3[2]*_t1291*_t53*_t592*gbb*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t1291*_t592*gbb*params->c_ab[1] - _t1016*_t1292 - _t1022*_t1292 - _t1195*_t485 - _t1198*_t485 - _t1200*_t485 - _t1201*_t1290 - _t1204*_t1294 - _t1205*_t1293 - _t1206*_t1293 - _t1207*_t1293 - _t1209*_t1293 - _t1210*_t1293 - _t1211*_t1293 - _t1213*_t1294 - _t1214*_t1293 - _t1216*_t1294 - _t1217*_t1293 - _t1290*_t74 + 0.6e1*_t1291*_t221*_t52*_t592*gbb*params->c_ab[4] + _t1291*_t221*_t592*gbb*params->c_ab[2] - 0.3e1*_t1293*_t644 - _t1294*_t613;
  const double _t1296 = _t1295*_t55;
  const double _t1297 = _t160*_t556;
  const double _t1298 = _t1288 + _t1289 + _t1296 + _t1297;
  const double _t1303 = _t1302*_t497;
  const double _t1307 = _hc4[3]*_t1306;
  const double _t1308 = (0.3e1 / 0.4e1)*_t167;
  const double _t1309 = _t1299*_t165;
  const double _t1311 = _t1306*_t574;
  const double _t1312 = _t1302*_t501;
  const double _t1314 = _t1306*_t577;
  const double _t1316 = _hc4[0]*_t1315;
  const double _t1317 = (0.9e1 / 0.8e1)*_t168;
  const double _t1318 = (0.3e1 / 0.2e1)*_t63;
  const double _t1320 = _t1319*_t38;
  const double _t1321 = _hc4[0]*_t1314*_t505 - _t1300*_t1303 + _t1301*_t165 - _t1303*_t1308 - _t1303*_t1317 - _t1303*_t1318 + _t1304*_t1307 + (0.1e1 / 0.4e1)*_t1307*_t167 + (0.3e1 / 0.8e1)*_t1307*_t168 + (0.1e1 / 0.2e1)*_t1307*_t63 + _t1308*_t1309 + _t1309*_t1317 + _t1309*_t1318 + _t1310*_t1311 - _t1310*_t1312 + _t1311*_t1316 + _t1311*_t1320 - _t1312*_t1316 - _t1312*_t1320 + _t1313*_t1314;
  const double _t1324 = (0.3e1 / 0.8e1)*_t991;
  const double _t1325 = (0.3e1 / 0.8e1)*_t995;
  const double _t1328 = _t1322*_t221;
  const double _t1329 = (0.9e1 / 0.8e1)*_t1001;
  const double _t1332 = (0.3e1 / 0.8e1)*_t614;
  const double _t1334 = (0.1e1 / 0.16e2)*_t616;
  const double _t1336 = _hc3[1]*_t623;
  const double _t1337 = (0.9e1 / 0.4e1)*_t1014;
  const double _t1338 = (0.3e1 / 0.32e2)*_hc3[3];
  const double _t1339 = _t1338*_t77;
  const double _t1340 = (0.1e1 / 0.8e1)*_t642;
  const double _t1341 = (0.9e1 / 0.8e1)*_t644;
  const double _t1342 = -_t1004*_t1330 - _t1008*_t1331 - _t1322*_t1324 - _t1322*_t1325 + _t1322*_t1332 + _t1322*_t1340 + _t1322*_t1341 - _t1323*_t986 + _t1326*_t603 + _t1327*_t607 - _t1328*_t1329 - _t1328*_t1337 + _t1330*_t631 + _t1330*_t637 + _t1331*_t634 + _t1331*_t641 + _t1333*_t1334 + _t1333*_t1339 + _t1335*_t1336 + _t1335*_t626;
  const double _t1343 = _t1321*_t44 + _t1342*_t55;
  const double _t1344 = (0.3e1 / 0.16e2)*_t986;
  const double _t1347 = _hc3[3]*_t29;
  const double _t1348 = _t1345*_t221;
  const double _t1349 = (0.9e1 / 0.16e2)*_t1004;
  const double _t1350 = (0.3e1 / 0.4e1)*_t1008;
  const double _t1352 = (0.9e1 / 0.16e2)*_hc3[2];
  const double _t1353 = _t1352*_t234*_t241;
  const double _t1356 = _t1355*_t636;
  const double _t1357 = _t1356*_t77;
  const double _t1358 = -_t1324*_t1345 - _t1325*_t1345 - _t1329*_t1348 + _t1332*_t1345 + _t1334*_t1351 - _t1337*_t1348 + _t1339*_t1351 + _t1340*_t1345 + _t1341*_t1345 - _t1344*_t1345 - _t1345*_t1349 - _t1345*_t1350 + _t1345*_t1353 + _t1345*_t1357 + _t1346*_t604 + _t1346*_t624 + _t1346*_t627 + (0.1e1 / 0.32e2)*_t1347*_t515 + _t1354*_t634 + _t1354*_t641;
  const double _t1359 = _t1358*_t55;
  const double _t1362 = (0.1e1 / 0.32e2)*_t607;
  const double _t1363 = _t1360*_t221;
  const double _t1366 = -_t1324*_t1360 - _t1325*_t1360 - _t1329*_t1363 + _t1332*_t1360 + _t1334*_t1364 - _t1337*_t1363 + _t1339*_t1364 + _t1340*_t1360 + _t1341*_t1360 - _t1344*_t1360 - _t1349*_t1360 - _t1350*_t1360 + _t1353*_t1360 + _t1357*_t1360 + _t1360*_t1362 + _t1361*_t604 + _t1361*_t624 + _t1361*_t627 + _t1365*_t634 + _t1365*_t641;
  const double _t1367 = _t1366*_t55;
  const double _t1369 = _hc5[1]*_t1368;
  const double _t1370 = _t1369*_t37;
  const double _t1372 = _t1371*_t542;
  const double _t1375 = _hc5[3]*_t1374;
  const double _t1376 = (0.3e1 / 0.4e1)*_t181;
  const double _t1377 = _hc5[2]*_t1373;
  const double _t1378 = _t1377*_t539;
  const double _t1379 = _t1371*_t546;
  const double _t1380 = _t1374*_t898;
  const double _t1381 = _hc5[0]*_t1315;
  const double _t1382 = (0.9e1 / 0.8e1)*_t182;
  const double _t1383 = (0.3e1 / 0.2e1)*_t133;
  const double _t1384 = _t1319*_t45;
  const double _t1385 = _hc5[0]*_t1380*_t505 + _t1300*_t1370 - _t1300*_t1372 + _t1304*_t1375 + _t1310*_t1378 - _t1310*_t1379 + _t1313*_t1380 + (0.1e1 / 0.2e1)*_t133*_t1375 + _t1370*_t1376 + _t1370*_t1382 + _t1370*_t1383 - _t1372*_t1376 - _t1372*_t1382 - _t1372*_t1383 + (0.1e1 / 0.4e1)*_t1375*_t181 + (0.3e1 / 0.8e1)*_t1375*_t182 + _t1378*_t1381 + _t1378*_t1384 - _t1379*_t1381 - _t1379*_t1384;
  const double _t1388 = _t1386*_t221;
  const double _t1391 = -_t1324*_t1386 - _t1325*_t1386 - _t1329*_t1388 + _t1332*_t1386 + _t1334*_t1389 - _t1337*_t1388 + _t1339*_t1389 + _t1340*_t1386 + _t1341*_t1386 - _t1344*_t1386 - _t1349*_t1386 - _t1350*_t1386 + _t1353*_t1386 + _t1357*_t1386 + _t1362*_t1386 + _t1387*_t604 + _t1387*_t624 + _t1387*_t627 + _t1390*_t634 + _t1390*_t641;
  const double _t1392 = _t1385*_t51 + _t1391*_t55;
  const double d3F_dna3 = _hc6[12] + _t1*_t722 + 0.3e1*_t208 + 0.6e1*_t209 + 0.3e1*_t256 + 0.6e1*_t257 + 0.3e1*_t280 + 0.3e1*_t295 + 0.3e1*_t303;
  const double d3F_dna2_dnb = _t1*(_t331*_t757 + _t723 + _t756 + _t758 + _t759 + 0.2e1*_t760 + _t761 + _t762*_t85 + _t785 + _t804 + _t813) + _t304 + _t814;
  const double d3F_dna_dnb2 = _t1*(_t142*_t762 + _t331*_t390 + _t357*_t376 + _t815 + _t845 + _t846 + _t847 + _t848 + _t864 + _t878 + _t883) + _t412 + _t814;
  const double d3F_dnb3 = _hc7[12] + _t1*_t954 + _t142*_t885 + _t158*_t884 + 0.3e1*_t375 + 0.3e1*_t389 + 0.3e1*_t400 + 0.3e1*_t409 + 0.3e1*_t411;
  const double d3F_dna2_dgaa = _hc6[10] + _t1*_t1027 + 0.2e1*_t427 + 0.2e1*_t428 + 0.2e1*_t439 + 0.2e1*_t440;
  const double d3F_dna2_dgbb = _t1*_t1056 + 0.2e1*_t455 + 0.2e1*_t456 + 0.2e1*_t457;
  const double d3F_dna_dnb_dgaa = _t1*(_t1057 + _t1092 + _t1093 + _t1094 + _t1095 + _t1096) + _t441 + _t472;
  const double d3F_dna_dnb_dgbb = _t1*(_t1097 + _t1121 + _t1122 + _t1123 + _t1124 + _t1125) + _t458 + _t491;
  const double d3F_dnb2_dgaa = _t1*_t1150 + 0.2e1*_t469 + 0.2e1*_t470 + 0.2e1*_t471;
  const double d3F_dnb2_dgbb = _hc7[10] + _t1*_t1178 + 0.2e1*_t482 + 0.2e1*_t483 + 0.2e1*_t489 + 0.2e1*_t490;
  const double d3F_dna_dgaa2 = _hc6[7] + _t1*_t1222 + _t528;
  const double d3F_dna_dgaa_dgbb = _t1*_t1231 + _t536;
  const double d3F_dna_dgbb2 = _t1*_t1250 + _t557;
  const double d3F_dnb_dgaa2 = _t1*_t1270 + _t528;
  const double d3F_dnb_dgaa_dgbb = _t1*_t1276 + _t536;
  const double d3F_dnb_dgbb2 = _hc7[7] + _t1*_t1298 + _t557;
  const double d3F_dgaa3 = _hc6[3] + _t1*_t1343;
  const double d3F_dgaa2_dgbb = _t1*_t1359;
  const double d3F_dgaa_dgbb2 = _t1*_t1367;
  const double d3F_dgbb3 = _hc7[3] + _t1*_t1392;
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
  const double _t1393 = (0.6832e4 / 0.81e2)*params->c_ss[1];
  const double _t1394 = gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1396 = (0.3640e4 / 0.81e2)*params->c_ss[1];
  const double _t1398 = (0.13664e5 / 0.81e2)*params->c_ss[2];
  const double _t1400 = (0.896e3 / 0.27e2)*params->c_ss[1];
  const double _t1401 = _t1322*_t493;
  const double _t1403 = (0.256e3 / 0.81e2)*params->c_ss[1];
  const double _t1404 = _t210/(na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t1406 = (0.1792e4 / 0.9e1)*params->c_ss[2];
  const double _t1408 = (0.2048e4 / 0.81e2)*params->c_ss[2];
  const double _t1411 = (0.1792e4 / 0.9e1)*params->c_ss[3];
  const double _t1414 = (0.2048e4 / 0.27e2)*params->c_ss[4];
  const double _t1415 = (0.512e3 / 0.27e2)*params->c_ss[2];
  const double _t1418 = (0.7168e4 / 0.9e1)*params->c_ss[4];
  const double _t1419 = (0.1024e4 / 0.9e1)*params->c_ss[3];
  const double _t1425 = _t590/pow(na, 0.12e2);
  const double _t1427 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t1428 = (gaa * gaa * gaa * gaa)/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1429 = _t1427*_t1428;
  const double _t1435 = _t1404*_t212;
  const double _t1439 = _t1428*_t592;
  const double _t1453 = (0.128e3 / 0.27e2)*_t1428;
  const double _t1458 = (0.512e3 / 0.27e2)*_t1428;
  const double _t1460 = (0.704e3 / 0.9e1)*_t1425;
  const double _t1461 = pow(_t30, -0.7e1 / 0.2e1);
  const double _t1472 = (0.128e3 / 0.9e1)*_t1428;
  const double _t1483 = (0.256e3 / 0.9e1)*_t1428;
  const double _t1489 = _t1428*_t1461;
  const double _t1500 = (0.1024e4 / 0.9e1)*_t1428;
  const double _t1503 = _t32*_t602;
  const double _t1514 = (0.2816e4 / 0.9e1)*_t1425;
  const double _t1528 = 0.24e2*_t652;
  const double _t1529 = 0.24e2*_t8/pow(_t1, 0.5e1);
  const double _t1530 = -_t1528 + _t1529;
  const double _t1531 = my_piecewise3(_t7, _t1530, 0);
  const double _t1534 = 0.3e1*_t264;
  const double _t1536 = _t271*_t674;
  const double _t1540 = 0.2e1*_t680;
  const double _t1541 = (0.28e2 / 0.27e2)*_t671;
  const double _t1542 = -_t1541*_t271;
  const double _t1543 = (0.4e1 / 0.3e1)*_t269;
  const double _t1544 = (0.140e3 / 0.81e2)*_t16/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1545 = _t1544*_t271;
  const double _t1546 = (0.56e2 / 0.27e2)*_t671;
  const double _t1547 = _t15*_t1543;
  const double _t1548 = (0.2e1 / 0.3e1)*_t98;
  const double _t1549 = (0.280e3 / 0.81e2)/(_t92 * _t92 * _t92 * _t92);
  const double _t1550 = _t101*_t1549;
  const double _t1551 = _t101*_t275;
  const double _t1552 = (0.4e1 / 0.3e1)*_t1551;
  const double _t1553 = _t102*_t275;
  const double _t1554 = _t101*_t676;
  const double _t1555 = _t1554*_t276;
  const double _t1557 = my_piecewise3(_t22, -_t1530, 0);
  const double _t1560 = 0.3e1*_t282;
  const double _t1562 = _t286*_t674;
  const double _t1566 = 0.2e1*_t702;
  const double _t1567 = -_t1541*_t286;
  const double _t1568 = _t1544*_t286;
  const double _t1569 = (0.280e3 / 0.81e2)/(_t110 * _t110 * _t110 * _t110);
  const double _t1570 = _t116*_t1569;
  const double _t1571 = _t116*_t290;
  const double _t1572 = (0.4e1 / 0.3e1)*_t1571;
  const double _t1573 = _t117*_t290;
  const double _t1574 = _t116*_t698;
  const double _t1575 = _t1574*_t291;
  const double _t1578 = (0.14e2 / 0.9e1)*_t671;
  const double _t1580 = _t27*_t674;
  const double _t1581 = _t27*_t672;
  const double _t1598 = _t559*gaa;
  const double _t1599 = _t136*_t1598;
  const double _t1600 = (0.1232e4 / 0.81e2)*_t1599;
  const double _t1601 = _t1598*_t730;
  const double _t1603 = (0.2464e4 / 0.81e2)*_t1599;
  const double _t1606 = (0.352e3 / 0.9e1)*_t588;
  const double _t1607 = _t136*_t605;
  const double _t1608 = _t1607*gbb;
  const double _t1609 = _t1427*_t1608;
  const double _t1612 = (0.704e3 / 0.9e1)*_t588;
  const double _t1615 = _t1608*_t592;
  const double _t1622 = (0.512e3 / 0.27e2)*_t1608;
  const double _t1623 = _t1083*_t1606;
  const double _t1624 = _t1083*_t588;
  const double _t1628 = _t1083*_t635;
  const double _t1632 = (0.256e3 / 0.9e1)*_t1608;
  const double _t1634 = _t1461*_t1608;
  const double _t1636 = _t1599*gbb;
  const double _t1639 = (0.1024e4 / 0.9e1)*_t1608;
  const double _t1643 = (0.1408e4 / 0.9e1)*_t1624;
  const double _t1650 = 0.12e2*_t652;
  const double _t1651 = _t1529 - _t1650;
  const double _t1652 = my_piecewise3(_t7, _t1651, 0);
  const double _t1653 = _t150*_t265;
  const double _t1656 = (0.3e1 / 0.2e1)*_t769;
  const double _t1663 = (0.8e1 / 0.9e1)*_t269;
  const double _t1664 = _t1542 - _t1548*_t344;
  const double _t1665 = (0.28e2 / 0.9e1)*_t337;
  const double _t1666 = (0.4e1 / 0.9e1)*_t1551;
  const double _t1667 = _t102*_t146*_t676;
  const double _t1668 = (0.28e2 / 0.9e1)*_t1667;
  const double _t1669 = _t15*_t672;
  const double _t1670 = (0.1e1 / 0.2e1)*_t98;
  const double _t1671 = _t1545 + _t344*_t932;
  const double _t1673 = my_piecewise3(_t22, -_t1651, 0);
  const double _t1675 = (0.3e1 / 0.2e1)*_t790;
  const double _t1677 = _t157*_t283;
  const double _t1684 = -_t1548*_t355 + _t1567;
  const double _t1685 = (0.28e2 / 0.9e1)*_t348;
  const double _t1686 = (0.4e1 / 0.9e1)*_t1571;
  const double _t1687 = _t117*_t153*_t698;
  const double _t1688 = (0.28e2 / 0.9e1)*_t1687;
  const double _t1689 = _t1568 + _t355*_t932;
  const double _t1704 = _t364*_t729;
  const double _t1705 = (0.968e3 / 0.81e2)*_t1704;
  const double _t1706 = (0.1936e4 / 0.81e2)*_t1704;
  const double _t1707 = _t1706*gbb;
  const double _t1709 = _t191*_t384;
  const double _t1710 = (0.352e3 / 0.27e2)*_t1709;
  const double _t1711 = _t232*_t364;
  const double _t1712 = (0.352e3 / 0.27e2)*_t1711;
  const double _t1713 = _t1704*gbb;
  const double _t1714 = _t1713*_t212;
  const double _t1716 = (0.704e3 / 0.27e2)*_t1709;
  const double _t1717 = (0.704e3 / 0.27e2)*_t1711;
  const double _t1719 = _t232*_t384;
  const double _t1720 = _t1427*_t1719;
  const double _t1721 = _t1710*gaa;
  const double _t1722 = _t1712*gbb;
  const double _t1723 = _t1709*gaa;
  const double _t1725 = _t1711*gbb;
  const double _t1727 = _t1719*_t592;
  const double _t1733 = (0.512e3 / 0.27e2)*_t1719;
  const double _t1734 = (0.128e3 / 0.9e1)*_t1719;
  const double _t1736 = (0.256e3 / 0.9e1)*_t1719;
  const double _t1738 = _t1461*_t1719;
  const double _t1744 = (0.1024e4 / 0.9e1)*_t1719;
  const double _t1747 = my_piecewise3(_t7, _t1529, 0);
  const double _t1748 = 0.2e1*_t338;
  const double _t1753 = _t149*_t15;
  const double _t1754 = _t15*_t1663;
  const double _t1755 = (0.8e1 / 0.9e1)*_t1551;
  const double _t1757 = my_piecewise3(_t22, -_t1529, 0);
  const double _t1758 = 0.2e1*_t349;
  const double _t1763 = _t15*_t156;
  const double _t1764 = (0.8e1 / 0.9e1)*_t1571;
  const double _t1772 = _t66*gaa;
  const double _t1773 = _t1772*_t912;
  const double _t1774 = (0.1232e4 / 0.81e2)*_t1773;
  const double _t1775 = (0.2464e4 / 0.81e2)*_t1773;
  const double _t1777 = (0.352e3 / 0.9e1)*_t906;
  const double _t1778 = _t1772*_t914;
  const double _t1779 = _t1427*_t1778;
  const double _t1780 = _t1773*_t212;
  const double _t1781 = (0.704e3 / 0.9e1)*_t906;
  const double _t1783 = _t1778*_t592;
  const double _t1785 = (0.512e3 / 0.27e2)*_t1778;
  const double _t1786 = _t1772*_t1777;
  const double _t1787 = _t1772*_t906;
  const double _t1788 = _t1772*_t916;
  const double _t1789 = (0.256e3 / 0.9e1)*_t1778;
  const double _t1791 = _t1461*_t1778;
  const double _t1792 = (0.1024e4 / 0.9e1)*_t1778;
  const double _t1794 = (0.1408e4 / 0.9e1)*_t1787;
  const double _t1795 = _t1529 + _t1650;
  const double _t1796 = my_piecewise3(_t7, _t1795, 0);
  const double _t1797 = 0.3e1*_t345;
  const double _t1798 = _t1554*_t396;
  const double _t1800 = my_piecewise3(_t22, -_t1795, 0);
  const double _t1801 = 0.3e1*_t356;
  const double _t1802 = _t1574*_t405;
  const double _t1804 = 0.2e1*_t391;
  const double _t1807 = gbb/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t1811 = _t1386*_t537;
  const double _t1813 = _t377/(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t1825 = _t908/pow(nb, 0.12e2);
  const double _t1826 = (gbb * gbb * gbb * gbb)/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t1827 = _t1427*_t1826;
  const double _t1828 = _t1813*_t212;
  const double _t1829 = _t1826*_t592;
  const double _t1830 = (0.128e3 / 0.27e2)*_t1826;
  const double _t1832 = (0.512e3 / 0.27e2)*_t1826;
  const double _t1833 = (0.704e3 / 0.9e1)*_t1825;
  const double _t1834 = (0.128e3 / 0.9e1)*_t1826;
  const double _t1835 = (0.256e3 / 0.9e1)*_t1826;
  const double _t1836 = _t1461*_t1826;
  const double _t1837 = (0.1024e4 / 0.9e1)*_t1826;
  const double _t1839 = (0.2816e4 / 0.9e1)*_t1825;
  const double _t1840 = _t1528 + _t1529;
  const double _t1841 = my_piecewise3(_t7, _t1840, 0);
  const double _t1842 = 0.3e1*_t393;
  const double _t1844 = 0.2e1*_t935;
  const double _t1846 = my_piecewise3(_t22, -_t1840, 0);
  const double _t1847 = 0.3e1*_t402;
  const double _t1849 = 0.2e1*_t948;
  const double _t1851 = (0.476e3 / 0.27e2)*params->c_ss[1];
  const double _t1852 = (0.952e3 / 0.27e2)*params->c_ss[2];
  const double _t1853 = (0.32e2 / 0.27e2)*params->c_ss[1];
  const double _t1854 = _t587*gaa;
  const double _t1856 = (0.256e3 / 0.27e2)*params->c_ss[2];
  const double _t1858 = (0.952e3 / 0.9e1)*params->c_ss[3];
  const double _t1859 = (0.140e3 / 0.27e2)*params->c_ss[1];
  const double _t1861 = (0.256e3 / 0.9e1)*params->c_ss[4];
  const double _t1862 = (0.64e2 / 0.9e1)*params->c_ss[2];
  const double _t1864 = (0.88e2 / 0.9e1)*params->c_ss[1];
  const double _t1865 = _t34*_t569;
  const double _t1867 = (0.176e3 / 0.3e1)*params->c_ss[2];
  const double _t1869 = (0.128e3 / 0.3e1)*params->c_ss[3];
  const double _t1871 = (0.1904e4 / 0.9e1)*params->c_ss[4];
  const double _t1872 = (0.176e3 / 0.3e1)*params->c_ss[3];
  const double _t1874 = (0.704e3 / 0.3e1)*params->c_ss[4];
  const double _t1876 = _t1854*_t212;
  const double _t1880 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1881 = _t1880*_t590;
  const double _t1884 = _t1427*_t1881;
  const double _t1886 = _t1881*_t592;
  const double _t1895 = _t210*_t591;
  const double _t1896 = (0.76e2 / 0.3e1)*_t1895;
  const double _t1905 = (0.32e2 / 0.3e1)*_t1881;
  const double _t1911 = (0.304e3 / 0.3e1)*_t1895;
  const double _t1917 = _t1598*_t442;
  const double _t1919 = _t29*_t605;
  const double _t1921 = _t1427*_t1919;
  const double _t1922 = _t1919*_t592;
  const double _t1927 = _t29*_t588;
  const double _t1928 = (0.44e2 / 0.3e1)*_t1927;
  const double _t1931 = (0.32e2 / 0.3e1)*_t1919;
  const double _t1936 = (0.176e3 / 0.3e1)*_t1927;
  const double _t1940 = _t191*_t730;
  const double _t1941 = _t1083*_t985;
  const double _t1942 = 0.12e2*_t1083*_t989;
  const double _t1943 = _t1083*_t989;
  const double _t1945 = _t1427*_t1941;
  const double _t1946 = _t1941*_t592;
  const double _t1948 = 0.24e2*_t1083;
  const double _t1950 = (0.32e2 / 0.3e1)*_t1941;
  const double _t1952 = 0.48e2*_t1943;
  const double _t1958 = _t724*gaa;
  const double _t1959 = _t305*_t729;
  const double _t1960 = _t1098*_t232;
  const double _t1961 = _t1098*_t729;
  const double _t1962 = (0.44e2 / 0.9e1)*_t1961;
  const double _t1964 = _t1427*_t1960;
  const double _t1965 = _t1960*_t592;
  const double _t1967 = (0.32e2 / 0.3e1)*_t1960;
  const double _t1969 = (0.176e3 / 0.9e1)*_t1961;
  const double _t1974 = _t1058*_t384;
  const double _t1975 = _t1058*_t364;
  const double _t1976 = (0.44e2 / 0.9e1)*_t1975*gbb;
  const double _t1977 = _t1975*gbb;
  const double _t1978 = _t1427*_t1974;
  const double _t1979 = _t1974*_t592;
  const double _t1982 = (0.32e2 / 0.3e1)*_t1974;
  const double _t1983 = (0.176e3 / 0.9e1)*_t1977;
  const double _t1985 = _t816*gaa;
  const double _t1986 = _t1985*_t212;
  const double _t1987 = _t1168*_t1772;
  const double _t1988 = 0.12e2*_t1169*_t1772;
  const double _t1989 = _t1169*_t1772;
  const double _t1990 = _t1427*_t1987;
  const double _t1991 = _t1987*_t592;
  const double _t1992 = (0.32e2 / 0.3e1)*_t1987;
  const double _t1993 = 0.48e2*_t1989;
  const double _t1994 = _t28*_t912;
  const double _t1995 = (0.308e3 / 0.27e2)*_t1994;
  const double _t1996 = _t28*_t914;
  const double _t1997 = _t1994*_t212;
  const double _t1998 = _t1427*_t1996;
  const double _t1999 = _t1996*_t592;
  const double _t2000 = _t28*_t906;
  const double _t2001 = (0.44e2 / 0.3e1)*_t2000;
  const double _t2002 = (0.32e2 / 0.3e1)*_t1996;
  const double _t2003 = (0.176e3 / 0.3e1)*_t2000;
  const double _t2005 = _t905*gbb;
  const double _t2010 = _t36*_t893;
  const double _t2015 = _t2005*_t212;
  const double _t2016 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t2017 = _t2016*_t908;
  const double _t2019 = _t1427*_t2017;
  const double _t2020 = _t2017*_t592;
  const double _t2021 = _t377*_t909;
  const double _t2022 = (0.76e2 / 0.3e1)*_t2021;
  const double _t2023 = (0.32e2 / 0.3e1)*_t2017;
  const double _t2024 = (0.304e3 / 0.3e1)*_t2021;
  const double _t2025 = (0.4e1 / 0.9e1)*params->c_ss[1];
  const double _t2028 = (0.32e2 / 0.3e1)*params->c_ss[4];
  const double _t2030 = 0.8e1*params->c_ss[3];
  const double _t2031 = (0.7e1 / 0.9e1)*params->c_ss[1];
  const double _t2034 = (0.19e2 / 0.9e1)*params->c_ss[1];
  const double _t2035 = _t164*_t967;
  const double _t2037 = (0.14e2 / 0.9e1)*_t499;
  const double _t2038 = (0.38e2 / 0.3e1)*params->c_ss[2];
  const double _t2040 = 0.16e2*params->c_ss[4];
  const double _t2041 = (0.38e2 / 0.3e1)*params->c_ss[3];
  const double _t2043 = (0.28e2 / 0.3e1)*params->c_ss[4];
  const double _t2047 = _t984*gaa;
  const double _t2049 = (0.43e2 / 0.3e1)*_t984;
  const double _t2055 = _t210/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t2059 = (0.43e2 / 0.6e1)*_t2047;
  const double _t2062 = _t1427*_t2055;
  const double _t2064 = _t2055*_t592;
  const double _t2086 = 0.4e1*_t2055;
  const double _t2088 = _t1461*_t2055;
  const double _t2090 = (0.86e2 / 0.3e1)*_t2047;
  const double _t2095 = 0.16e2*_t2055;
  const double _t2105 = _t29*_t989;
  const double _t2106 = 0.9e1*_t29;
  const double _t2107 = _t2106*_t989;
  const double _t2108 = _t29*_t985;
  const double _t2109 = (0.9e1 / 0.2e1)*_t2105;
  const double _t2112 = _t1427*_t2108;
  const double _t2113 = _t2108*_t592;
  const double _t2117 = _t191*_t29;
  const double _t2120 = 0.4e1*_t2108;
  const double _t2122 = _t1461*_t2108;
  const double _t2123 = 0.18e2*_t2105;
  const double _t2127 = 0.16e2*_t2108;
  const double _t2130 = _t191*_t552;
  const double _t2131 = (0.11e2 / 0.6e1)*_t2130;
  const double _t2132 = (0.11e2 / 0.3e1)*_t2130;
  const double _t2133 = _t232*_t552;
  const double _t2134 = _t2131*gaa;
  const double _t2135 = _t2130*gaa;
  const double _t2137 = _t1427*_t2133;
  const double _t2138 = _t2133*_t592;
  const double _t2143 = 0.4e1*_t2133;
  const double _t2145 = _t1461*_t2133;
  const double _t2146 = (0.22e2 / 0.3e1)*_t2135;
  const double _t2150 = _t552*gaa;
  const double _t2151 = 0.16e2*_t2133;
  const double _t2154 = (0.8e1 / 0.3e1)*_t429;
  const double _t2155 = (0.16e2 / 0.3e1)*_t429;
  const double _t2156 = _t1083*_t1202;
  const double _t2157 = _t1202*_t592;
  const double _t2159 = _t1427*_t2156;
  const double _t2160 = _t1083*_t2157;
  const double _t2161 = _t1083*_t2154;
  const double _t2162 = _t1083*_t429;
  const double _t2168 = (0.2e1 / 0.3e1)*_t1083;
  const double _t2171 = 0.4e1*_t1083;
  const double _t2174 = _t1461*_t2156;
  const double _t2175 = _t1083*_t1203;
  const double _t2177 = _t1203*_t2171;
  const double _t2180 = (0.32e2 / 0.3e1)*_t2162;
  const double _t2192 = _t1058*_t1098;
  const double _t2193 = _t1427*_t2192;
  const double _t2194 = _t2192*_t592;
  const double _t2195 = (0.8e1 / 0.3e1)*_t484;
  const double _t2196 = _t1084*_t1098;
  const double _t2197 = _t1264*_t592;
  const double _t2198 = 0.4e1*_t2192;
  const double _t2199 = _t1461*_t2192;
  const double _t2202 = (0.16e2 / 0.3e1)*_t484;
  const double _t2203 = _t1293*_t1772;
  const double _t2204 = _t1427*_t2203;
  const double _t2205 = _t2203*_t592;
  const double _t2206 = _t1772*_t2195;
  const double _t2207 = _t1772*_t484;
  const double _t2209 = _t1461*_t2203;
  const double _t2210 = _t1294*_t1772;
  const double _t2212 = 0.4e1*_t2210;
  const double _t2213 = (0.32e2 / 0.3e1)*_t2207;
  const double _t2214 = _t364*_t508;
  const double _t2215 = (0.11e2 / 0.6e1)*_t2214;
  const double _t2216 = (0.11e2 / 0.3e1)*_t2214;
  const double _t2217 = _t384*_t508;
  const double _t2218 = _t2215*gbb;
  const double _t2219 = _t2214*gbb;
  const double _t2220 = _t1427*_t2217;
  const double _t2221 = _t2217*_t592;
  const double _t2222 = 0.4e1*_t2217;
  const double _t2223 = _t1461*_t2217;
  const double _t2224 = (0.22e2 / 0.3e1)*_t2219;
  const double _t2226 = 0.16e2*_t2217;
  const double _t2228 = _t1169*_t28;
  const double _t2229 = 0.9e1*_t28;
  const double _t2230 = _t1169*_t2229;
  const double _t2231 = _t1168*_t28;
  const double _t2232 = (0.9e1 / 0.2e1)*_t2228;
  const double _t2233 = _t1427*_t2231;
  const double _t2234 = _t2231*_t592;
  const double _t2235 = 0.4e1*_t2231;
  const double _t2236 = _t1461*_t2231;
  const double _t2237 = 0.18e2*_t2228;
  const double _t2239 = 0.16e2*_t2231;
  const double _t2246 = _t1156*_t178;
  const double _t2248 = (0.14e2 / 0.9e1)*_t544;
  const double _t2251 = _t1167*gbb;
  const double _t2252 = (0.43e2 / 0.3e1)*_t1167;
  const double _t2254 = _t377/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t2255 = (0.43e2 / 0.6e1)*_t2251;
  const double _t2256 = _t1427*_t2254;
  const double _t2257 = _t2254*_t592;
  const double _t2258 = 0.4e1*_t2254;
  const double _t2259 = _t1461*_t2254;
  const double _t2260 = (0.86e2 / 0.3e1)*_t2251;
  const double _t2262 = 0.16e2*_t2254;
  const double _t2265 = (0.1e1 / 0.6e1)*params->c_ss[1];
  const double _t2266 = _t429*_t496;
  const double _t2271 = 0.6e1*_t429;
  const double _t2272 = 0.6e1*params->c_ss[4];
  const double _t2273 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2274 = _t2273*gaa;
  const double _t2277 = _t1427*_t2274;
  const double _t2279 = _t2274*_t592;
  const double _t2282 = (0.3e1 / 0.2e1)*_t1197;
  const double _t2297 = 0.6e1*_t1197;
  const double _t2303 = _t1202*_t29;
  const double _t2304 = _t1427*_t2303;
  const double _t2305 = _t2157*_t29;
  const double _t2310 = 0.4e1*_t1224;
  const double _t2316 = _t429*_t552;
  const double _t2317 = _t2316*gaa;
  const double _t2319 = _t1427*_t2317;
  const double _t2320 = _t2317*_t592;
  const double _t2323 = _t1386*_t66;
  const double _t2324 = _t2323*gaa;
  const double _t2325 = _t1427*_t2324;
  const double _t2326 = _t2324*_t592;
  const double _t2331 = (0.3e1 / 0.2e1)*_t592*params->c_ab[3];
  const double _t2334 = _t1322*_t136;
  const double _t2335 = _t2334*gbb;
  const double _t2336 = _t1427*_t2335;
  const double _t2337 = _t2335*_t592;
  const double _t2342 = _t484*_t508;
  const double _t2343 = _t2342*gbb;
  const double _t2344 = _t1427*_t2343;
  const double _t2345 = _t2343*_t592;
  const double _t2347 = _t1293*_t28;
  const double _t2348 = _t1427*_t2347;
  const double _t2349 = _t2347*_t592;
  const double _t2350 = 0.4e1*_t1271;
  const double _t2352 = _t484*_t541;
  const double _t2357 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t2358 = _t2357*gbb;
  const double _t2359 = _t1427*_t2358;
  const double _t2360 = _t2358*_t592;
  const double _t2361 = (0.3e1 / 0.2e1)*_t1291;
  const double _t2364 = 0.6e1*_t1291;
  const double _t2365 = (0.15e2 / 0.16e2)*params->c_ss[1];
  const double _t2367 = (0.1e1 / (_t590));
  const double _t2369 = (0.1e1 / 0.16e2)*params->c_ss[1];
  const double _t2370 = _t1302*_t508;
  const double _t2373 = _t1299*_t1305;
  const double _t2375 = (0.9e1 / 0.4e1)*params->c_ss[2];
  const double _t2377 = (0.1e1 / 0.2e1)*params->c_ss[2];
  const double _t2379 = (0.15e2 / 0.8e1)*params->c_ss[2];
  const double _t2382 = (0.3e1 / 0.2e1)*params->c_ss[4];
  const double _t2383 = (0.3e1 / 0.8e1)*params->c_ss[2];
  const double _t2389 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2390 = _t1427*_t2389;
  const double _t2392 = _t2389*_t592;
  const double _t2404 = _t2389*_t602;
  const double _t2414 = _t1461*_t2389;
  const double _t2424 = _t2404*_t32;
  const double _t2434 = _t1322*_t29;
  const double _t2435 = _t1427*_t2434;
  const double _t2437 = _t29*_t592;
  const double _t2438 = _t2434*_t592;
  const double _t2440 = (0.3e1 / 0.8e1)*_t2434;
  const double _t2447 = _t1461*_t2434;
  const double _t2448 = _t1330*_t29;
  const double _t2456 = _t508*_t552;
  const double _t2457 = _t1427*_t2456;
  const double _t2458 = _t2456*_t592;
  const double _t2460 = (0.3e1 / 0.8e1)*_t2456;
  const double _t2462 = _t1461*_t2456;
  const double _t2466 = _t1386*_t28;
  const double _t2467 = _t1427*_t2466;
  const double _t2468 = _t2466*_t592;
  const double _t2469 = (0.3e1 / 0.8e1)*_t2466;
  const double _t2471 = _t1461*_t2466;
  const double _t2474 = (0.1e1 / (_t908));
  const double _t2476 = _t1368*_t1373;
  const double _t2478 = _t1371*_t552;
  const double _t2490 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t2491 = _t1427*_t2490;
  const double _t2492 = _t2490*_t592;
  const double _t2495 = _t2490*_t602;
  const double _t2497 = _t1461*_t2490;
  const double _t2499 = _t2495*_t32;
  const double _t1395 = _hc4[2]*_t1394;
  const double _t1397 = _t196*_t508;
  const double _t1399 = _t1394*_t199;
  const double _t1402 = _hc4[3]*_t1401;
  const double _t1405 = _hc4[4]*_t1404;
  const double _t1407 = _t1401*_t574;
  const double _t1409 = _hc4[1]*_hc4[3];
  const double _t1410 = _t1404*_t1409;
  const double _t1412 = _t1401*_t577;
  const double _t1413 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t1416 = ((_hc4[2]) * (_hc4[2]));
  const double _t1417 = _t1404*_t1416;
  const double _t1420 = _hc4[2]*_t199;
  const double _t1421 = _t1404*_t1420;
  const double _t1422 = _hc4[0]*params->c_ss[4];
  const double _t1423 = 0.4e1*_t127;
  const double _t1424 = (0.7832e4 / 0.81e2)*_t586;
  const double _t1426 = (0.704e3 / 0.9e1)*_t986;
  const double _t1430 = (0.640e3 / 0.27e2)*_t215;
  const double _t1431 = _hc3[4]*params->c_ab[1];
  const double _t1432 = _t1431*_t592;
  const double _t1433 = (0.64e2 / 0.81e2)*_t1432;
  const double _t1434 = (0.5236e4 / 0.81e2)*_t69;
  const double _t1436 = (0.15664e5 / 0.81e2)*_t219;
  const double _t1437 = (0.1408e4 / 0.9e1)*_t991;
  const double _t1438 = (0.1280e4 / 0.27e2)*_t219;
  const double _t1440 = _hc3[4]*_t73;
  const double _t1441 = (0.128e3 / 0.81e2)*_t1440;
  const double _t1442 = _hc3[3]*params->c_ab[2];
  const double _t1443 = _hc3[1]*_t1442;
  const double _t1444 = (0.512e3 / 0.81e2)*_t1443;
  const double _t1445 = (0.15664e5 / 0.81e2)*_t597;
  const double _t1446 = (0.1408e4 / 0.9e1)*_t995;
  const double _t1447 = (0.1280e4 / 0.27e2)*_t222;
  const double _t1448 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t1006;
  const double _t1449 = (0.512e3 / 0.27e2)*_t1448;
  const double _t1450 = ((_hc3[2]) * (_hc3[2]));
  const double _t1451 = _t1450*params->c_ab[2];
  const double _t1452 = _t1451*_t592;
  const double _t1454 = _t1394*_t68;
  const double _t1455 = (0.10472e5 / 0.81e2)*_t225;
  const double _t1456 = _hc3[1]*_hc3[3];
  const double _t1457 = _t1001*_t1456;
  const double _t1459 = (0.7832e4 / 0.81e2)*_t230;
  const double _t1462 = _t1461*_t603;
  const double _t1463 = (0.640e3 / 0.27e2)*_t1462;
  const double _t1464 = (0.352e3 / 0.27e2)*_t607;
  const double _t1465 = _hc3[3]*_t602;
  const double _t1466 = _t1465*_t67;
  const double _t1467 = (0.15664e5 / 0.27e2)*_t609;
  const double _t1468 = _t1001*_t221;
  const double _t1469 = (0.1408e4 / 0.3e1)*_t1468;
  const double _t1470 = (0.1280e4 / 0.9e1)*_t609;
  const double _t1471 = _t1001*_t1450;
  const double _t1473 = (0.7832e4 / 0.27e2)*_t236;
  const double _t1474 = (0.704e3 / 0.3e1)*_t1004;
  const double _t1475 = (0.640e3 / 0.9e1)*_t236;
  const double _t1476 = _hc3[4]*_t77;
  const double _t1477 = (0.64e2 / 0.27e2)*_t1476;
  const double _t1478 = (0.31328e5 / 0.81e2)*_t238;
  const double _t1479 = (0.2816e4 / 0.9e1)*_t1008;
  const double _t1480 = (0.2560e4 / 0.27e2)*_t238;
  const double _t1481 = _hc3[4]*_t1007;
  const double _t1482 = (0.256e3 / 0.81e2)*_t1481;
  const double _t1484 = _hc3[2]*_t221;
  const double _t1485 = _t1484*params->c_ab[3];
  const double _t1486 = _t1485*_t592;
  const double _t1487 = (0.15664e5 / 0.81e2)*_t242;
  const double _t1488 = (0.1408e4 / 0.9e1)*_t614;
  const double _t1490 = (0.1280e4 / 0.27e2)*_t613;
  const double _t1491 = (0.704e3 / 0.27e2)*_t617;
  const double _t1492 = _t1465*_t225;
  const double _t1493 = (0.256e3 / 0.27e2)*_t1492;
  const double _t1494 = (0.5236e4 / 0.27e2)*_t78;
  const double _t1495 = (0.20944e5 / 0.81e2)*_t82;
  const double _t1496 = _t32*_t636;
  const double _t1497 = _t1496*_t623;
  const double _t1498 = _hc3[0]*_t1006;
  const double _t1499 = _t1484*_t1498;
  const double _t1501 = _t1014*_t1456;
  const double _t1502 = (0.1024e4 / 0.27e2)*_t1501;
  const double _t1504 = _t1503*_t626;
  const double _t1505 = (0.31328e5 / 0.27e2)*_t628;
  const double _t1506 = _t1014*_t221;
  const double _t1507 = (0.2816e4 / 0.3e1)*_t1506;
  const double _t1508 = (0.2560e4 / 0.9e1)*_t628;
  const double _t1509 = _t1014*_t1450;
  const double _t1510 = (0.704e3 / 0.3e1)*_t631;
  const double _t1511 = _hc3[2]*_t1496;
  const double _t1512 = _t1428*_t1511;
  const double _t1513 = (0.256e3 / 0.3e1)*_t234;
  const double _t1515 = _t1503*_t633;
  const double _t1516 = (0.7832e4 / 0.27e2)*_t250;
  const double _t1517 = (0.704e3 / 0.3e1)*_t637;
  const double _t1518 = (0.640e3 / 0.9e1)*_t1212;
  const double _t1519 = (0.352e3 / 0.9e1)*_t640;
  const double _t1520 = _t1465*_t78;
  const double _t1521 = (0.31328e5 / 0.81e2)*_t253;
  const double _t1522 = (0.2560e4 / 0.27e2)*_t1215;
  const double _t1523 = (0.1408e4 / 0.27e2)*_t642;
  const double _t1524 = _t1465*_t82;
  const double _t1525 = (0.1408e4 / 0.3e1)*_t644;
  const double _t1526 = (0.512e3 / 0.3e1)*_t248;
  const double _t1527 = 0.4e1*_t85;
  const double _t1532 = _hc0[14]*_t43;
  const double _t1533 = _hc0[12]*_t659;
  const double _t1535 = _hc0[5]*_t278;
  const double _t1537 = _t105*_t768;
  const double _t1538 = 0.2e1*_t1537;
  const double _t1539 = _t266*_t670;
  const double _t1556 = my_piecewise3(_t41, 0, (_t105 * _t105 * _t105 * _t105)*_t1532 + _t106*(-_t104*_t1546 + _t1545 + _t1547*_t277 - _t1548*_t679 + _t19*my_piecewise3(_t5, 0, -_t148*_t1531 + _t1550*(_t91 * _t91 * _t91 * _t91) + _t1552*(_t263 * _t263) + (0.16e2 / 0.9e1)*_t1553*_t657 - 0.56e2 / 0.9e1*_t1555*_t263)) + 0.2e1*_t1533*_t95 + _t1534*_t1535 + _t1534*_t662 + _t1538*_t278 + _t1538*_t670 + _t1539*_t278 + _t1540*_t342 + _t1540*_t664 + _t266*(_t278 * _t278) + 0.2e1*_t267*_t658 + _t278*_t767 + _t342*(_t104*_t1543 + _t1542 + _t668*_t679 - _t675) + _t670*_t767 + _t767*(_t1536 - _t273 + (0.3e1 / 0.2e1)*_t669) + _t96*my_piecewise3(_t5, 0, _t1531*_t94));
  const double _t1558 = _hc1[14]*_t50;
  const double _t1559 = _hc1[12]*_t685;
  const double _t1561 = _hc1[5]*_t293;
  const double _t1563 = _t120*_t789;
  const double _t1564 = 0.2e1*_t1563;
  const double _t1565 = _t284*_t694;
  const double _t1576 = my_piecewise3(_t48, 0, 0.2e1*_t113*_t1559 + _t114*my_piecewise3(_t21, 0, _t112*_t1557) + (_t120 * _t120 * _t120 * _t120)*_t1558 + _t121*(-_t1546*_t696 + _t1547*_t292 - _t1548*_t701 + _t1568 + _t19*my_piecewise3(_t21, 0, (_t109 * _t109 * _t109 * _t109)*_t1570 - _t155*_t1557 + _t1572*(_t281 * _t281) + (0.16e2 / 0.9e1)*_t1573*_t683 - 0.56e2 / 0.9e1*_t1575*_t281)) + _t1560*_t1561 + _t1560*_t688 + _t1564*_t293 + _t1564*_t694 + _t1565*_t293 + _t1566*_t353 + _t1566*_t690 + _t284*(_t293 * _t293) + 0.2e1*_t285*_t684 + _t293*_t788 + _t353*(_t1543*_t696 + _t1567 + _t668*_t701 - _t697) + _t694*_t788 + _t788*(_t1562 - _t288 + (0.3e1 / 0.2e1)*_t693));
  const double _t1577 = _t124*_t1544;
  const double _t1579 = _t27*_t299;
  const double _t1582 = _hc2[9]*_t1581;
  const double _t1583 = -_t1582;
  const double _t1584 = _hc2[12]*_t709;
  const double _t1585 = -_hc2[14]*_t297;
  const double _t1586 = -_hc2[13]*_t297;
  const double _t1587 = _hc2[11]*_t90 + _t1586;
  const double _t1588 = _hc2[10]*_t709;
  const double _t1589 = _hc2[11]*_t297;
  const double _t1590 = _hc2[8]*_t90 - _t1589;
  const double _t1591 = _hc2[7]*_t262 - _t1587*_t297 + _t1588 + _t1590*_t90;
  const double _t1592 = _hc2[6]*_t1581;
  const double _t1593 = -_t1592;
  const double _t1594 = _hc2[7]*_t709;
  const double _t1595 = -_hc2[8]*_t297;
  const double _t1596 = 0.3e1*_t127;
  const double _t1597 = _t586*gbb;
  const double _t1602 = _t597*gbb;
  const double _t1604 = _t986*gbb;
  const double _t1605 = _t136*_t1604;
  const double _t1610 = _t230*gbb;
  const double _t1611 = (0.2464e4 / 0.27e2)*_t609;
  const double _t1613 = _t991*gbb;
  const double _t1614 = _t136*_t1613;
  const double _t1616 = (0.1232e4 / 0.27e2)*_t236;
  const double _t1617 = (0.4928e4 / 0.81e2)*_t238;
  const double _t1618 = _t995*gbb;
  const double _t1619 = _t136*_t1618;
  const double _t1620 = _t1448*gbb;
  const double _t1621 = (0.128e3 / 0.27e2)*_t1452;
  const double _t1625 = (0.176e3 / 0.27e2)*_t607;
  const double _t1626 = (0.128e3 / 0.27e2)*_t1466;
  const double _t1627 = (0.704e3 / 0.3e1)*_t1468;
  const double _t1629 = (0.4928e4 / 0.27e2)*_t628;
  const double _t1630 = (0.352e3 / 0.3e1)*_t1004;
  const double _t1631 = (0.1408e4 / 0.9e1)*_t1008;
  const double _t1633 = _t1083*_t614;
  const double _t1635 = (0.352e3 / 0.27e2)*_t617;
  const double _t1637 = (0.1232e4 / 0.27e2)*_t250;
  const double _t1638 = (0.4928e4 / 0.81e2)*_t253;
  const double _t1640 = (0.1408e4 / 0.3e1)*_t1506;
  const double _t1641 = (0.352e3 / 0.3e1)*_t631;
  const double _t1642 = _t1511*_t1608;
  const double _t1644 = (0.352e3 / 0.3e1)*_t637;
  const double _t1645 = (0.176e3 / 0.9e1)*_t640;
  const double _t1646 = (0.704e3 / 0.27e2)*_t642;
  const double _t1647 = (0.704e3 / 0.3e1)*_t644;
  const double _t1648 = 0.3e1*_t331;
  const double _t1649 = 0.3e1*_t362;
  const double _t1654 = _hc0[12]*_t95;
  const double _t1655 = _hc0[9]*_t264;
  const double _t1657 = _hc0[5]*_t338;
  const double _t1658 = (0.3e1 / 0.2e1)*_t773;
  const double _t1659 = _hc0[9]*_t105*_t341;
  const double _t1660 = _t150*_t768;
  const double _t1661 = _t660*_t769;
  const double _t1662 = _t266*_t278;
  const double _t1672 = my_piecewise3(_t41, 0, _t106*(-_t104*_t1578 - _t149*_t1669 - _t1670*_t778 + _t1671 + _t19*my_piecewise3(_t5, 0, _t146*_t1549*_t678 + _t146*_t1666*_t657 - _t148*_t1652 + _t1552*_t263*_t337 + (0.4e1 / 0.3e1)*_t1553*_t765 - _t1555*_t1665 - _t1668*_t263) + _t277*_t932 - _t679*_t99) + _t150*_t1532*_t659 + _t1533*_t341 + (0.3e1 / 0.2e1)*_t1537*_t775 + _t1539*_t345 + (0.3e1 / 0.2e1)*_t1653*_t1654 + _t1655*_t1656 + _t1657*_t665 + _t1658*_t264 + _t1659*_t278 + _t1659*_t670 + _t1660*_t665 + _t1661*_t278 + _t1661*_t670 + _t1662*_t345 + _t338*_t663 + _t340*_t658 + _t342*_t783 + _t342*(_t104*_t1663 + _t1664 + _t668*_t778 - 0.1e1 / 0.3e1*_t675 + _t861) + _t661*_t766 + (0.3e1 / 0.2e1)*_t664*_t783 + _t680*_t771 + _t680*_t772 + _t767*(_t1536 - 0.1e1 / 0.2e1*_t273 - 0.1e1 / 0.2e1*_t343 + (0.3e1 / 0.2e1)*_t774) + _t96*my_piecewise3(_t5, 0, _t1652*_t94));
  const double _t1674 = _hc1[9]*_t282;
  const double _t1676 = _hc1[12]*_t113;
  const double _t1678 = _hc1[5]*_t349;
  const double _t1679 = (0.3e1 / 0.2e1)*_t794;
  const double _t1680 = _hc1[9]*_t120*_t350;
  const double _t1681 = _t157*_t789;
  const double _t1682 = _t686*_t790;
  const double _t1683 = _t284*_t293;
  const double _t1690 = my_piecewise3(_t48, 0, _t114*my_piecewise3(_t21, 0, _t112*_t1673) + _t121*(-_t156*_t1669 - _t1578*_t696 - _t1670*_t799 + _t1689 + _t19*my_piecewise3(_t21, 0, _t153*_t1569*_t700 + _t153*_t1686*_t683 - _t155*_t1673 + _t1572*_t281*_t348 + (0.4e1 / 0.3e1)*_t1573*_t786 - _t1575*_t1685 - _t1688*_t281) + _t292*_t932 - _t701*_t99) + _t1558*_t157*_t685 + _t1559*_t350 + (0.3e1 / 0.2e1)*_t1563*_t796 + _t1565*_t356 + _t1674*_t1675 + (0.3e1 / 0.2e1)*_t1676*_t1677 + _t1678*_t691 + _t1679*_t282 + _t1680*_t293 + _t1680*_t694 + _t1681*_t691 + _t1682*_t293 + _t1682*_t694 + _t1683*_t356 + _t349*_t689 + _t352*_t684 + _t353*_t802 + _t353*(_t1663*_t696 + _t1684 + _t668*_t799 - 0.1e1 / 0.3e1*_t697 + _t875) + _t687*_t787 + (0.3e1 / 0.2e1)*_t690*_t802 + _t702*_t792 + _t702*_t793 + _t788*(_t1562 - 0.1e1 / 0.2e1*_t288 - 0.1e1 / 0.2e1*_t354 + (0.3e1 / 0.2e1)*_t795));
  const double _t1691 = _hc2[8]*_t145 - _t1589;
  const double _t1692 = _hc2[11]*_t145 + _t1586;
  const double _t1693 = _t1588 - _t1692*_t297;
  const double _t1694 = _hc2[7]*_t261 + _t1691*_t90 + _t1693;
  const double _t1695 = _hc2[4]*_t145 + _t1595;
  const double _t1696 = _t1594 - _t1691*_t297;
  const double _t1697 = _t1584 - _t297*(_hc2[13]*_t145 + _t1585);
  const double _t1698 = _t1577 + _t707*_t808;
  const double _t1699 = 0.6e1*_t127;
  const double _t1700 = 0.6e1*_t362;
  const double _t1701 = 0.4e1*_t331;
  const double _t1702 = 0.4e1*_t134;
  const double _t1703 = 0.4e1*_t142;
  const double _t1708 = _t986*gaa;
  const double _t1715 = _t991*gaa;
  const double _t1718 = _t995*gaa;
  const double _t1724 = (0.176e3 / 0.81e2)*_t607;
  const double _t1726 = (0.704e3 / 0.9e1)*_t1468;
  const double _t1728 = (0.352e3 / 0.9e1)*_t1004;
  const double _t1729 = (0.1408e4 / 0.27e2)*_t1008;
  const double _t1730 = _t614*gaa;
  const double _t1731 = _t614*gbb;
  const double _t1732 = (0.352e3 / 0.81e2)*_t617;
  const double _t1735 = (0.1408e4 / 0.9e1)*_t1506;
  const double _t1737 = (0.352e3 / 0.9e1)*_t631;
  const double _t1739 = (0.1408e4 / 0.27e2)*_t634;
  const double _t1740 = (0.352e3 / 0.9e1)*_t637;
  const double _t1741 = (0.176e3 / 0.27e2)*_t640;
  const double _t1742 = (0.1408e4 / 0.27e2)*_t641;
  const double _t1743 = (0.704e3 / 0.81e2)*_t642;
  const double _t1745 = _t1511*_t1719;
  const double _t1746 = (0.704e3 / 0.9e1)*_t644;
  const double _t1749 = _hc0[12]*_t147;
  const double _t1750 = _t150*_t855;
  const double _t1751 = _t105*_t855;
  const double _t1752 = _t266*_t345;
  const double _t1756 = my_piecewise3(_t41, 0, _hc0[5]*_t264*_t856 + _hc0[9]*_t1748*_t769 + _t105*_t1654*_t394 + _t106*(-_t104*_t1541 - _t1541*_t1753 + _t1545 + _t1754*_t344 + _t19*my_piecewise3(_t5, 0, _t146*_t1755*_t765 - _t148*_t1747 + _t1550*_t276*_t396 + (0.8e1 / 0.9e1)*_t1553*_t850 + _t1666*_t263*_t392 - 0.112e3 / 0.27e2*_t1667*_t337 + _t1755*(_t337 * _t337) - _t263*_t396*_t776 - _t392*_t777) + _t277*_t779 + _t397*_t779 - _t778*_t781 - _t781*_t858) + _t1532*_t265*_t394 + _t1535*_t852 + _t1537*_t398 + _t1653*_t1749 + _t1655*_t853 + 0.2e1*_t1660*_t345 + 0.2e1*_t1661*_t775 + _t1662*_t398 + _t1748*_t773 + _t1750*_t278 + _t1751*_t775 + _t1752*_t775 + _t267*_t851 + _t278*_t854 + _t339*_t766 + _t342*(_t1663*_t1753 + _t1664 + _t668*_t858 + _t780 - 0.1e1 / 0.3e1*_t859) + _t398*_t767 + _t662*_t852 + _t664*_t862 + _t770*_t783 + _t783*_t857 + _t96*my_piecewise3(_t5, 0, _t1747*_t94));
  const double _t1759 = _hc1[12]*_t154;
  const double _t1760 = _t157*_t870;
  const double _t1761 = _t120*_t870;
  const double _t1762 = _t284*_t356;
  const double _t1765 = my_piecewise3(_t48, 0, _hc1[5]*_t282*_t871 + _hc1[9]*_t1758*_t790 + _t114*my_piecewise3(_t21, 0, _t112*_t1757) + _t120*_t1676*_t403 + _t121*(-_t1541*_t1763 - _t1541*_t696 + _t1568 + _t1754*_t355 + _t19*my_piecewise3(_t21, 0, _t153*_t1764*_t786 - _t155*_t1757 + _t1570*_t291*_t405 + (0.8e1 / 0.9e1)*_t1573*_t865 + _t1686*_t281*_t401 - 0.112e3 / 0.27e2*_t1687*_t348 + _t1764*(_t348 * _t348) - _t281*_t405*_t797 - _t401*_t798) + _t292*_t779 + _t406*_t779 - _t781*_t799 - _t781*_t873) + _t1558*_t283*_t403 + _t1561*_t868 + _t1563*_t407 + _t1674*_t867 + _t1677*_t1759 + 0.2e1*_t1681*_t356 + 0.2e1*_t1682*_t796 + _t1683*_t407 + _t1758*_t794 + _t1760*_t293 + _t1761*_t796 + _t1762*_t796 + _t285*_t866 + _t293*_t869 + _t351*_t787 + _t353*(_t156*_t1754 + _t1684 + _t668*_t873 + _t800 - 0.1e1 / 0.3e1*_t874) + _t407*_t788 + _t688*_t868 + _t690*_t876 + _t791*_t802 + _t802*_t872);
  const double _t1766 = _hc2[1]*_t1529;
  const double _t1767 = _hc2[7]*_t391 + _t145*_t1691 + _t1693;
  const double _t1768 = _t1767*_t297;
  const double _t1769 = _hc2[3]*_t391 + _t145*_t1695 + _t1696;
  const double _t1770 = _t27*_t360;
  const double _t1771 = _t297*(_hc2[10]*_t391 + _t145*_t1692 + _t1697);
  const double _t1776 = _t1708*_t66;
  const double _t1782 = _t1715*_t66;
  const double _t1784 = _t1718*_t66;
  const double _t1790 = _t1772*_t614;
  const double _t1793 = _t1511*_t1778;
  const double _t1799 = my_piecewise3(_t41, 0, _hc0[9]*_t1656*_t393 + _hc0[9]*_t338*_t928 + _t105*_t1532*_t926 + _t105*_t1749*_t928 + _t106*(-_t104*_t672 - _t1578*_t1753 - _t1670*_t858 + _t1671 + _t19*my_piecewise3(_t5, 0, _t102*_t1549*_t933 + _t146*_t1552*_t850 - _t148*_t1796 + _t1552*_t337*_t392 + (0.4e1 / 0.9e1)*_t1553*_t924 - _t1665*_t1798 - _t1668*_t392) + _t397*_t932 - _t934*_t99) + (0.1e1 / 0.2e1)*_t1654*_t926 + _t1657*_t929 + _t1658*_t393 + _t1660*_t856 + (0.1e1 / 0.2e1)*_t1660*_t931 + _t1661*_t398 + _t1661*_t931 + _t1750*_t1797 + _t1751*_t929 + 0.3e1*_t1752*_t398 + _t1797*_t854 + (0.1e1 / 0.2e1)*_t267*_t925 + _t342*_t935 + (0.1e1 / 0.2e1)*_t664*_t935 + (0.3e1 / 0.2e1)*_t770*_t862 + 0.3e1*_t772*_t862 + _t851*_t927 + _t96*my_piecewise3(_t5, 0, _t1796*_t94));
  const double _t1803 = my_piecewise3(_t48, 0, _hc1[9]*_t1675*_t402 + _hc1[9]*_t349*_t941 + _t114*my_piecewise3(_t21, 0, _t112*_t1800) + _t120*_t1558*_t940 + _t120*_t1759*_t941 + _t121*(-_t1578*_t1763 - _t1670*_t873 + _t1689 + _t19*my_piecewise3(_t21, 0, _t117*_t1569*_t946 + _t153*_t1572*_t865 - _t155*_t1800 + _t1572*_t348*_t401 + (0.4e1 / 0.9e1)*_t1573*_t938 - _t1685*_t1802 - _t1688*_t401) + _t406*_t932 - _t672*_t696 - _t947*_t99) + (0.1e1 / 0.2e1)*_t1676*_t940 + _t1678*_t943 + _t1679*_t402 + _t1681*_t871 + (0.1e1 / 0.2e1)*_t1681*_t945 + _t1682*_t407 + _t1682*_t945 + _t1760*_t1801 + _t1761*_t943 + 0.3e1*_t1762*_t407 + _t1801*_t869 + (0.1e1 / 0.2e1)*_t285*_t939 + _t353*_t948 + (0.1e1 / 0.2e1)*_t690*_t948 + (0.3e1 / 0.2e1)*_t791*_t876 + 0.3e1*_t793*_t876 + _t866*_t942);
  const double _t1805 = _hc2[2]*_t923 + _t145*_t1769 + _t1593 - _t1768 + _t1804*_t809 + _t707*_t805;
  const double _t1806 = _t1577 - _t1578*_t1770 + _t1580*_t879 - _t297*(_hc2[6]*_t923 + _t145*_t1767 + _t1583 - _t1771 + _t1804*_t805 + _t707*_t806);
  const double _t1808 = _hc5[2]*_t1807;
  const double _t1809 = _t131*_t552;
  const double _t1810 = _t1807*_t369;
  const double _t1812 = _hc5[3]*_t1811;
  const double _t1814 = _hc5[4]*_t1813;
  const double _t1815 = _t1811*_t896;
  const double _t1816 = _hc5[1]*_hc5[3];
  const double _t1817 = _t1813*_t1816;
  const double _t1818 = _t1811*_t898;
  const double _t1819 = ((_hc5[1]) * (_hc5[1]) * (_hc5[1]) * (_hc5[1]));
  const double _t1820 = ((_hc5[2]) * (_hc5[2]));
  const double _t1821 = _t1813*_t1820;
  const double _t1822 = _hc5[2]*_t369;
  const double _t1823 = _t1813*_t1822;
  const double _t1824 = _hc5[0]*params->c_ss[4];
  const double _t1831 = _t1807*_t68;
  const double _t1838 = _t1511*_t1826;
  const double _t1843 = 0.2e1*_t1750;
  const double _t1845 = my_piecewise3(_t41, 0, _hc0[5]*_t1842*_t398 + _hc0[9]*_t1842*_t394 + _t106*(_t1545 - _t1546*_t1753 + _t1547*_t397 - _t1548*_t934 + _t19*my_piecewise3(_t5, 0, (_t146 * _t146 * _t146 * _t146)*_t1550 + (0.16e2 / 0.9e1)*_t146*_t1551*_t924 - _t148*_t1841 + _t1552*(_t392 * _t392) - 0.56e2 / 0.9e1*_t1798*_t392)) + (_t150 * _t150 * _t150 * _t150)*_t1532 + 0.2e1*_t1749*_t926 + _t1843*_t398 + _t1843*_t931 + _t1844*_t770 + _t1844*_t772 + _t266*(_t398 * _t398) + _t266*_t398*_t931 + 0.2e1*_t339*_t925 + _t398*_t854 + _t772*(_t149*_t1547 + _t1542 + _t668*_t934 - _t859) + _t854*_t931 + _t854*(_t1536 - _t343 + (0.3e1 / 0.2e1)*_t930) + _t96*my_piecewise3(_t5, 0, _t1841*_t94));
  const double _t1848 = 0.2e1*_t1760;
  const double _t1850 = my_piecewise3(_t48, 0, _hc1[5]*_t1847*_t407 + _hc1[9]*_t1847*_t403 + _t114*my_piecewise3(_t21, 0, _t112*_t1846) + _t121*(-_t1546*_t1763 + _t1547*_t406 - _t1548*_t947 + _t1568 + _t19*my_piecewise3(_t21, 0, (_t153 * _t153 * _t153 * _t153)*_t1570 + (0.16e2 / 0.9e1)*_t153*_t1571*_t938 - _t155*_t1846 + _t1572*(_t401 * _t401) - 0.56e2 / 0.9e1*_t1802*_t401)) + _t1558*(_t157 * _t157 * _t157 * _t157) + 0.2e1*_t1759*_t940 + _t1848*_t407 + _t1848*_t945 + _t1849*_t791 + _t1849*_t793 + _t284*(_t407 * _t407) + _t284*_t407*_t945 + 0.2e1*_t351*_t939 + _t407*_t869 + _t793*(_t1547*_t156 + _t1567 + _t668*_t947 - _t874) + _t869*_t945 + _t869*(_t1562 - _t354 + (0.3e1 / 0.2e1)*_t944));
  const double _t1855 = _hc4[4]*_t1854;
  const double _t1857 = _t1409*_t1854;
  const double _t1860 = _t563*_t964;
  const double _t1863 = _t1416*_t1854;
  const double _t1866 = _hc4[3]*_t1865;
  const double _t1868 = _t569*_t971;
  const double _t1870 = _t1420*_t1854;
  const double _t1873 = _t1865*_t577;
  const double _t1875 = (0.682e3 / 0.27e2)*_t586;
  const double _t1877 = (0.1364e4 / 0.27e2)*_t219;
  const double _t1878 = (0.1364e4 / 0.27e2)*_t597;
  const double _t1879 = _t1427*_t215;
  const double _t1882 = (0.8e1 / 0.27e2)*_t1432;
  const double _t1883 = (0.1364e4 / 0.9e1)*_t609;
  const double _t1885 = (0.160e3 / 0.9e1)*_t219;
  const double _t1887 = (0.16e2 / 0.27e2)*_t1440;
  const double _t1888 = (0.682e3 / 0.9e1)*_t236;
  const double _t1889 = (0.2728e4 / 0.27e2)*_t238;
  const double _t1890 = (0.64e2 / 0.27e2)*_t1443;
  const double _t1891 = _t1427*_t222;
  const double _t1892 = (0.160e3 / 0.9e1)*_t1891;
  const double _t1893 = (0.64e2 / 0.9e1)*_t1448;
  const double _t1894 = (0.16e2 / 0.9e1)*_t1452;
  const double _t1897 = (0.38e2 / 0.9e1)*_t607;
  const double _t1898 = (0.160e3 / 0.3e1)*_t609;
  const double _t1899 = (0.16e2 / 0.3e1)*_t1471;
  const double _t1900 = (0.2728e4 / 0.9e1)*_t628;
  const double _t1901 = (0.80e2 / 0.3e1)*_t236;
  const double _t1902 = (0.8e1 / 0.9e1)*_t1476;
  const double _t1903 = (0.320e3 / 0.9e1)*_t238;
  const double _t1904 = (0.32e2 / 0.27e2)*_t1481;
  const double _t1906 = (0.152e3 / 0.3e1)*_t614;
  const double _t1907 = (0.76e2 / 0.9e1)*_t617;
  const double _t1908 = (0.128e3 / 0.9e1)*_t1501;
  const double _t1909 = (0.320e3 / 0.3e1)*_t628;
  const double _t1910 = 0.76e2*_t631;
  const double _t1912 = 0.76e2*_t637;
  const double _t1913 = (0.38e2 / 0.3e1)*_t640;
  const double _t1914 = (0.152e3 / 0.9e1)*_t642;
  const double _t1915 = 0.152e3*_t644;
  const double _t1916 = 0.3e1*_t302;
  const double _t1918 = (0.80e2 / 0.9e1)*_t1879;
  const double _t1920 = (0.308e3 / 0.9e1)*_t609;
  const double _t1923 = (0.154e3 / 0.9e1)*_t236;
  const double _t1924 = (0.616e3 / 0.27e2)*_t238;
  const double _t1925 = _hc3[1]*_t1347;
  const double _t1926 = _t1001*_t1925;
  const double _t1929 = (0.22e2 / 0.9e1)*_t607;
  const double _t1930 = (0.616e3 / 0.9e1)*_t628;
  const double _t1932 = (0.88e2 / 0.3e1)*_t614;
  const double _t1933 = (0.44e2 / 0.9e1)*_t617;
  const double _t1934 = _t1014*_t1925;
  const double _t1935 = 0.44e2*_t631;
  const double _t1937 = 0.44e2*_t637;
  const double _t1938 = _t1347*_t639;
  const double _t1939 = 0.88e2*_t644;
  const double _t1944 = 0.2e1*_t607;
  const double _t1947 = (0.64e2 / 0.9e1)*_t1620;
  const double _t1949 = 0.4e1*_t617;
  const double _t1951 = 0.36e2*_t631;
  const double _t1953 = 0.36e2*_t637;
  const double _t1954 = 0.6e1*_t640;
  const double _t1955 = 0.8e1*_t642;
  const double _t1956 = 0.72e2*_t644;
  const double _t1957 = 0.2e1*_t1057 + 0.2e1*_t1092 + 0.2e1*_t1093 + 0.2e1*_t1094 + 0.2e1*_t1095 + 0.2e1*_t1096;
  const double _t1963 = (0.22e2 / 0.27e2)*_t607;
  const double _t1966 = (0.44e2 / 0.27e2)*_t617;
  const double _t1968 = (0.44e2 / 0.3e1)*_t631;
  const double _t1970 = (0.44e2 / 0.3e1)*_t637;
  const double _t1971 = (0.88e2 / 0.27e2)*_t642;
  const double _t1972 = (0.88e2 / 0.3e1)*_t644;
  const double _t1973 = 0.2e1*_t1097 + 0.2e1*_t1121 + 0.2e1*_t1122 + 0.2e1*_t1123 + 0.2e1*_t1124 + 0.2e1*_t1125;
  const double _t1980 = _t1058*_t77;
  const double _t1981 = _hc3[4]*_t1980;
  const double _t1984 = _hc3[3]*_t364*gbb;
  const double _t2004 = 0.3e1*_t410;
  const double _t2006 = _hc5[4]*_t2005;
  const double _t2007 = _t1816*_t2005;
  const double _t2008 = _t179*_t889;
  const double _t2009 = _t1820*_t2005;
  const double _t2011 = _hc5[3]*_t2010;
  const double _t2012 = _t1159*_t893;
  const double _t2013 = _t1822*_t2005;
  const double _t2014 = _t2010*_t898;
  const double _t2018 = _t68*_t886;
  const double _t2026 = _hc4[4]*_t211;
  const double _t2027 = _t1409*_t211;
  const double _t2029 = _t1416*_t211;
  const double _t2032 = _hc4[1]*_t195*_t494;
  const double _t2033 = _t1420*_t211;
  const double _t2036 = _hc4[3]*_t2035;
  const double _t2039 = _t1186*_t967;
  const double _t2042 = _t2035*_t577;
  const double _t2044 = (0.38e2 / 0.9e1)*_t215;
  const double _t2045 = (0.76e2 / 0.9e1)*_t219;
  const double _t2046 = (0.43e2 / 0.6e1)*_t986;
  const double _t2048 = (0.76e2 / 0.9e1)*_t222;
  const double _t2050 = (0.38e2 / 0.9e1)*_t230;
  const double _t2051 = _t213*_t221;
  const double _t2052 = (0.76e2 / 0.3e1)*_t234;
  const double _t2053 = (0.38e2 / 0.3e1)*_t236;
  const double _t2054 = (0.152e3 / 0.9e1)*_t238;
  const double _t2056 = (0.10e2 / 0.3e1)*_t1879;
  const double _t2057 = (0.1e1 / 0.9e1)*_t1432;
  const double _t2058 = (0.76e2 / 0.9e1)*_t242;
  const double _t2060 = (0.43e2 / 0.36e2)*_t607;
  const double _t2061 = 0.43e2*_t1468;
  const double _t2063 = (0.20e2 / 0.3e1)*_t219;
  const double _t2065 = (0.2e1 / 0.9e1)*_t1440;
  const double _t2066 = (0.43e2 / 0.2e1)*_t1004;
  const double _t2067 = (0.86e2 / 0.3e1)*_t1008;
  const double _t2068 = (0.8e1 / 0.9e1)*_t1443;
  const double _t2069 = (0.152e3 / 0.3e1)*_t248;
  const double _t2070 = (0.20e2 / 0.3e1)*_t1891;
  const double _t2071 = (0.8e1 / 0.3e1)*_t1448;
  const double _t2072 = (0.2e1 / 0.3e1)*_t1452;
  const double _t2073 = (0.43e2 / 0.18e2)*_t617;
  const double _t2074 = (0.8e1 / 0.3e1)*_t1457;
  const double _t2075 = (0.38e2 / 0.3e1)*_t250;
  const double _t2076 = (0.152e3 / 0.9e1)*_t253;
  const double _t2077 = (0.10e2 / 0.3e1)*_t1462;
  const double _t2078 = (0.2e1 / 0.3e1)*_t1466;
  const double _t2079 = 0.20e2*_t609;
  const double _t2080 = 0.2e1*_t1471;
  const double _t2081 = 0.86e2*_t1506;
  const double _t2082 = 0.10e2*_t236;
  const double _t2083 = (0.1e1 / 0.3e1)*_t1476;
  const double _t2084 = (0.40e2 / 0.3e1)*_t238;
  const double _t2085 = (0.4e1 / 0.9e1)*_t1481;
  const double _t2087 = (0.43e2 / 0.2e1)*_t631;
  const double _t2089 = (0.20e2 / 0.3e1)*_t613;
  const double _t2091 = _t1465*_t2055;
  const double _t2092 = (0.43e2 / 0.2e1)*_t637;
  const double _t2093 = (0.43e2 / 0.12e2)*_t640;
  const double _t2094 = (0.43e2 / 0.9e1)*_t642;
  const double _t2096 = (0.16e2 / 0.3e1)*_t1501;
  const double _t2097 = 0.40e2*_t628;
  const double _t2098 = _t1511*_t2055;
  const double _t2099 = 0.12e2*_t234;
  const double _t2100 = 0.43e2*_t644;
  const double _t2101 = 0.10e2*_t1212;
  const double _t2102 = (0.40e2 / 0.3e1)*_t1215;
  const double _t2103 = 0.24e2*_t248;
  const double _t2104 = (0.9e1 / 0.2e1)*_t986;
  const double _t2110 = (0.3e1 / 0.4e1)*_t607;
  const double _t2111 = 0.27e2*_t1468;
  const double _t2114 = (0.27e2 / 0.2e1)*_t1004;
  const double _t2115 = 0.18e2*_t1008;
  const double _t2116 = (0.3e1 / 0.2e1)*_t617;
  const double _t2118 = _t1347*_t602;
  const double _t2119 = 0.54e2*_t1506;
  const double _t2121 = (0.27e2 / 0.2e1)*_t631;
  const double _t2124 = _t2118*_t985;
  const double _t2125 = (0.27e2 / 0.2e1)*_t637;
  const double _t2126 = 0.3e1*_t642;
  const double _t2128 = _t1511*_t2108;
  const double _t2129 = 0.27e2*_t644;
  const double _t2136 = 0.11e2*_t1468;
  const double _t2139 = (0.11e2 / 0.2e1)*_t1004;
  const double _t2140 = (0.22e2 / 0.3e1)*_t1008;
  const double _t2141 = (0.11e2 / 0.18e2)*_t617;
  const double _t2142 = 0.22e2*_t1506;
  const double _t2144 = (0.11e2 / 0.2e1)*_t631;
  const double _t2147 = _t1465*_t2133;
  const double _t2148 = (0.11e2 / 0.2e1)*_t637;
  const double _t2149 = (0.11e2 / 0.12e2)*_t640;
  const double _t2152 = _t1511*_t2133;
  const double _t2153 = 0.11e2*_t644;
  const double _t2158 = _t1431*_t2157;
  const double _t2163 = (0.4e1 / 0.9e1)*_t607;
  const double _t2164 = 0.16e2*_t1468;
  const double _t2165 = 0.8e1*_t1004;
  const double _t2166 = (0.32e2 / 0.3e1)*_t1008;
  const double _t2167 = _t1451*_t2157;
  const double _t2169 = (0.8e1 / 0.9e1)*_t617;
  const double _t2170 = _hc3[3]*_t67;
  const double _t2172 = 0.32e2*_t1506;
  const double _t2173 = 0.8e1*_t631;
  const double _t2176 = _hc3[3]*_t2175;
  const double _t2178 = _t1336*_t32;
  const double _t2179 = 0.16e2*_t1499;
  const double _t2181 = 0.8e1*_t637;
  const double _t2182 = (0.4e1 / 0.3e1)*_t640;
  const double _t2183 = (0.16e2 / 0.9e1)*_t642;
  const double _t2184 = _t32*_t626;
  const double _t2185 = 0.4e1*_t1509;
  const double _t2186 = _hc3[1]*_t234;
  const double _t2187 = _hc3[2]*_t32;
  const double _t2188 = 0.12e2*_t2186*_t2187;
  const double _t2189 = 0.16e2*_t32*_t633;
  const double _t2190 = 0.16e2*_t644;
  const double _t2191 = _hc3[1]*_t2187;
  const double _t2200 = _t1465*_t2192;
  const double _t2201 = _t1511*_t2192;
  const double _t2208 = _t1291*_t1620;
  const double _t2211 = _hc3[3]*_t2210;
  const double _t2225 = _t1465*_t2217;
  const double _t2227 = _t1511*_t2217;
  const double _t2238 = _t1465*_t2231;
  const double _t2240 = _t1511*_t2231;
  const double _t2241 = _hc5[4]*_t378;
  const double _t2242 = _t1816*_t378;
  const double _t2243 = _t1820*_t378;
  const double _t2244 = _t367*_t539;
  const double _t2245 = _t1822*_t378;
  const double _t2247 = _hc5[3]*_t2246;
  const double _t2249 = _t1156*_t1282;
  const double _t2250 = _t2246*_t898;
  const double _t2253 = _t221*_t379;
  const double _t2261 = _t1465*_t2254;
  const double _t2263 = _t1511*_t2254;
  const double _t2264 = _t1299*_t59;
  const double _t2267 = _hc4[4]*_t2266;
  const double _t2268 = _t1416*_t429;
  const double _t2269 = _hc4[4]*_t429;
  const double _t2270 = _t1409*_t2266;
  const double _t2275 = (0.5e1 / 0.4e1)*_t1879;
  const double _t2276 = (0.1e1 / 0.24e2)*_t1432;
  const double _t2278 = (0.5e1 / 0.2e1)*_t219;
  const double _t2280 = (0.1e1 / 0.12e2)*_t1440;
  const double _t2281 = (0.1e1 / 0.3e1)*_t1443;
  const double _t2283 = (0.1e1 / 0.4e1)*_t607;
  const double _t2284 = (0.5e1 / 0.2e1)*_t1891;
  const double _t2285 = (0.1e1 / 0.4e1)*_t1452;
  const double _t2286 = _hc3[3]*_t1197;
  const double _t2287 = _t174*_t228;
  const double _t2288 = (0.15e2 / 0.2e1)*_t609;
  const double _t2289 = _t1450*_t2274;
  const double _t2290 = _t517*_t592;
  const double _t2291 = (0.15e2 / 0.4e1)*_t236;
  const double _t2292 = (0.1e1 / 0.8e1)*_t1476;
  const double _t2293 = 0.5e1*_t238;
  const double _t2294 = (0.1e1 / 0.6e1)*_t1481;
  const double _t2295 = (0.9e1 / 0.2e1)*_t631;
  const double _t2296 = 0.2e1*_t1501;
  const double _t2298 = (0.9e1 / 0.2e1)*_t637;
  const double _t2299 = (0.3e1 / 0.4e1)*_t639;
  const double _t2300 = 0.15e2*_t628;
  const double _t2301 = _t1006*_t521;
  const double _t2302 = 0.9e1*_t644;
  const double _t2306 = (0.1e1 / 0.6e1)*_t607;
  const double _t2307 = 0.2e1*_t614;
  const double _t2308 = (0.1e1 / 0.3e1)*_t617;
  const double _t2309 = 0.3e1*_t631;
  const double _t2311 = 0.3e1*_t637;
  const double _t2312 = _hc3[3]*_t1208*_t77;
  const double _t2313 = (0.2e1 / 0.3e1)*_t642;
  const double _t2314 = _t1450*_t2301;
  const double _t2315 = 0.6e1*_t644;
  const double _t2318 = _t1448*gaa;
  const double _t2321 = _t1450*_t2290;
  const double _t2322 = (0.3e1 / 0.2e1)*_t1486;
  const double _t2327 = _t1388*_t1772;
  const double _t2328 = _t1427*_t2327;
  const double _t2329 = (0.15e2 / 0.2e1)*_t234;
  const double _t2330 = _hc3[2]*_t2327;
  const double _t2332 = 0.6e1*_t1498;
  const double _t2333 = 0.15e2*_t248;
  const double _t2338 = _t1443*_t2197;
  const double _t2339 = _t1083*_t1328;
  const double _t2340 = _t1427*_t2339;
  const double _t2341 = _hc3[2]*_t2339;
  const double _t2346 = 0.6e1*_t1499;
  const double _t2351 = _t130*_t1369;
  const double _t2353 = _hc5[4]*_t2352;
  const double _t2354 = _t1820*_t484;
  const double _t2355 = _hc5[4]*_t484;
  const double _t2356 = _t1816*_t2352;
  const double _t2362 = _hc3[3]*_t1291;
  const double _t2363 = _t1450*_t2358;
  const double _t2366 = _t165/pow(gaa, 0.7e1 / 0.2e1);
  const double _t2368 = _t2367*_t497;
  const double _t2371 = _hc4[4]*_t2370;
  const double _t2372 = (0.15e2 / 0.8e1)*_t167;
  const double _t2374 = _hc4[3]*_t2373;
  const double _t2376 = _t2373*_t574;
  const double _t2378 = _t1409*_t2370;
  const double _t2380 = _t2367*_t501;
  const double _t2381 = _t2373*_t577;
  const double _t2384 = _t1416*_t2370;
  const double _t2385 = 0.9e1*_t1422;
  const double _t2386 = (0.45e2 / 0.16e2)*_t168;
  const double _t2387 = (0.15e2 / 0.4e1)*_t63;
  const double _t2388 = _t1420*_t2370;
  const double _t2391 = (0.15e2 / 0.32e2)*_t215;
  const double _t2393 = (0.1e1 / 0.64e2)*_t1431;
  const double _t2394 = (0.15e2 / 0.16e2)*_t219;
  const double _t2395 = _hc3[4]*_t2392;
  const double _t2396 = (0.1e1 / 0.32e2)*_t73;
  const double _t2397 = _t1442*_t514;
  const double _t2398 = (0.15e2 / 0.16e2)*_t222;
  const double _t2399 = (0.3e1 / 0.8e1)*_t1448;
  const double _t2400 = (0.3e1 / 0.32e2)*_t1451;
  const double _t2401 = _t234*_t2392;
  const double _t2402 = (0.3e1 / 0.8e1)*_t1456;
  const double _t2403 = (0.15e2 / 0.32e2)*_t1462;
  const double _t2405 = _t1338*_t67;
  const double _t2406 = _t221*_t2390;
  const double _t2407 = (0.45e2 / 0.16e2)*_t234;
  const double _t2408 = (0.9e1 / 0.32e2)*_t1450;
  const double _t2409 = (0.45e2 / 0.32e2)*_t236;
  const double _t2410 = (0.3e1 / 0.64e2)*_t77;
  const double _t2411 = (0.15e2 / 0.8e1)*_t238;
  const double _t2412 = (0.1e1 / 0.16e2)*_t1481;
  const double _t2413 = (0.9e1 / 0.16e2)*_t1485;
  const double _t2415 = (0.15e2 / 0.16e2)*_t613;
  const double _t2416 = _hc3[3]*_t2404;
  const double _t2417 = (0.3e1 / 0.16e2)*_t225;
  const double _t2418 = _t1336*_t1355;
  const double _t2419 = (0.9e1 / 0.4e1)*_t1499;
  const double _t2420 = (0.3e1 / 0.4e1)*_t1501;
  const double _t2421 = _t1355*_t626;
  const double _t2422 = (0.45e2 / 0.8e1)*_t248;
  const double _t2423 = (0.9e1 / 0.16e2)*_t1509;
  const double _t2425 = _hc3[2]*_t2424;
  const double _t2426 = (0.27e2 / 0.16e2)*_t2186;
  const double _t2427 = (0.9e1 / 0.4e1)*_t633;
  const double _t2428 = (0.45e2 / 0.32e2)*_t1212;
  const double _t2429 = (0.9e1 / 0.32e2)*_t78;
  const double _t2430 = (0.15e2 / 0.8e1)*_t1215;
  const double _t2431 = (0.3e1 / 0.8e1)*_t82;
  const double _t2432 = (0.27e2 / 0.8e1)*_t248;
  const double _t2433 = _hc3[1]*_t2432;
  const double _t2436 = _t2393*_t592;
  const double _t2439 = _t2400*_t592;
  const double _t2441 = _t2405*_t602;
  const double _t2442 = _t1328*_t29;
  const double _t2443 = _t1427*_t2407;
  const double _t2444 = _t1001*_t2408;
  const double _t2445 = _hc3[4]*_t2410;
  const double _t2446 = _t1352*params->c_ab[3];
  const double _t2449 = (0.9e1 / 0.4e1)*_hc3[2]*_t1498;
  const double _t2450 = _t1427*_t2422;
  const double _t2451 = _t1511*_t2434;
  const double _t2452 = (0.27e2 / 0.16e2)*_t234;
  const double _t2453 = _t1503*_t2427;
  const double _t2454 = _t1465*_t2429;
  const double _t2455 = _t1*_t55;
  const double _t2459 = _hc3[4]*_t2396;
  const double _t2461 = _t221*_t2457;
  const double _t2463 = _t1356*_t623;
  const double _t2464 = _t2421*_t602;
  const double _t2465 = _t1511*_t2456;
  const double _t2470 = _t1388*_t28;
  const double _t2472 = _t1511*_t2466;
  const double _t2473 = _hc5[1]*_t37/pow(gbb, 0.7e1 / 0.2e1);
  const double _t2475 = _t2474*_t542;
  const double _t2477 = _hc5[3]*_t2476;
  const double _t2479 = _hc5[4]*_t2478;
  const double _t2480 = (0.15e2 / 0.8e1)*_t181;
  const double _t2481 = _t1369*_t1377;
  const double _t2482 = _t1816*_t2478;
  const double _t2483 = _t2474*_t546;
  const double _t2484 = _t2476*_t898;
  const double _t2485 = _t1820*_t2478;
  const double _t2486 = 0.9e1*_t1824;
  const double _t2487 = (0.45e2 / 0.16e2)*_t182;
  const double _t2488 = (0.15e2 / 0.4e1)*_t133;
  const double _t2489 = _t1822*_t2478;
  const double _t2493 = _hc3[4]*_t2492;
  const double _t2494 = _t234*_t2492;
  const double _t2496 = _t221*_t2491;
  const double _t2498 = _hc3[3]*_t2495;
  const double _t2500 = _hc3[2]*_t2499;
  const double d4F_dna4 = _hc6[14] + _t1*(0.4e1*_t107*_t583 + _t1423*_t646 + _t1527*_t720 + _t1556*_t40 + _t1576*_t47 + 0.6e1*_t207*_t279 + 0.6e1*_t255*_t302 + _t44*(_hc4[0]*_t1412*_t1418 + _t1393*_t1395 + (0.13664e5 / 0.81e2)*_t1395*_t167 + (0.6832e4 / 0.27e2)*_t1395*_t168 + (0.27328e5 / 0.81e2)*_t1395*_t63 + _t1396*_t1397 + (0.7280e4 / 0.81e2)*_t1397*_t167 + (0.3640e4 / 0.27e2)*_t1397*_t168 + (0.14560e5 / 0.81e2)*_t1397*_t63 + _t1398*_t1399 + (0.13664e5 / 0.27e2)*_t1399*_t579 + (0.27328e5 / 0.27e2)*_t1399*_t582 + _t1400*_t1402 + (0.1792e4 / 0.27e2)*_t1402*_t167 + (0.896e3 / 0.9e1)*_t1402*_t168 + (0.3584e4 / 0.27e2)*_t1402*_t63 + _t1403*_t1405 + _t1404*_t1413*_t1414 + (0.512e3 / 0.81e2)*_t1405*_t167 + (0.256e3 / 0.27e2)*_t1405*_t168 + (0.1024e4 / 0.81e2)*_t1405*_t63 + _t1406*_t1407 + (0.1792e4 / 0.3e1)*_t1407*_t579 + (0.3584e4 / 0.3e1)*_t1407*_t582 + _t1408*_t1410 + (0.2048e4 / 0.27e2)*_t1410*_t579 + (0.4096e4 / 0.27e2)*_t1410*_t582 + _t1411*_t1412 + _t1415*_t1417 + (0.512e3 / 0.9e1)*_t1417*_t579 + (0.1024e4 / 0.9e1)*_t1417*_t582 + _t1419*_t1421 + (0.4096e4 / 0.9e1)*_t1421*_t1422) + _t54*(_hc2[1]*_t1530 - _t1556 - _t1576 + _t1577 - _t1578*_t1579 + _t1580*_t715 + 0.3e1*_t262*_t719 - _t297*(_hc2[6]*_t656 + _t1583 + _t1591*_t90 - _t297*(_hc2[10]*_t262 + _t1584 + _t1587*_t90 - _t297*(_hc2[13]*_t90 + _t1585)) + _t707*_t712 + _t708*_t714) + 0.3e1*_t301*_t656 + _t90*(_hc2[2]*_t656 - _t1591*_t297 + _t1593 + _t707*_t714 + _t708*_t718 + _t90*(_hc2[3]*_t262 - _t1590*_t297 + _t1594 + _t90*(_hc2[4]*_t90 + _t1595)))) + _t55*(_t1394*_t1434 + _t1404*_t1424 + _t1404*_t1445 - _t1404*_t1459 - _t1404*_t1487 - _t1404*_t1516 - _t1404*_t1521 - _t1425*_t1426 - _t1425*_t1437 - _t1425*_t1446 + _t1425*_t1464 - _t1425*_t1469 - _t1425*_t1474 - _t1425*_t1479 + _t1425*_t1488 + _t1425*_t1491 - _t1425*_t1507 + _t1425*_t1510 + _t1425*_t1517 + _t1425*_t1519 + _t1425*_t1523 + _t1425*_t1525 + _t1428*_t1433 + _t1428*_t1449 - _t1428*_t1463 + _t1428*_t1482 - _t1428*_t1493 + _t1428*_t1502 + _t1429*_t1430 + _t1429*_t1438 + _t1429*_t1447 + _t1429*_t1470 + _t1429*_t1475 + _t1429*_t1480 + _t1429*_t1508 + _t1435*_t1436 + _t1435*_t1467 + _t1435*_t1473 + _t1435*_t1478 + _t1435*_t1505 + _t1439*_t1441 + _t1439*_t1444 + _t1439*_t1477 + _t1452*_t1453 - _t1453*_t1466 + _t1454*_t1455 + _t1454*_t1494 + _t1454*_t1495 + _t1457*_t1458 - _t1458*_t1524 + _t1460*_t604 + _t1460*_t624 + _t1460*_t627 + _t1471*_t1472 - _t1472*_t1520 + _t1483*_t1486 - _t1483*_t1497 - _t1483*_t1504 + _t1483*_t1509 - _t1489*_t1490 - _t1489*_t1518 - _t1489*_t1522 + _t1499*_t1500 - _t1500*_t1515 - _t1512*_t1513 - _t1512*_t1526 + _t1514*_t634 + _t1514*_t641) + 0.4e1*_t64*_t681) + 0.4e1*_t584 + 0.12e2*_t585 + 0.4e1*_t647 + 0.12e2*_t648 + 0.12e2*_t649 + 0.12e2*_t650 + 0.4e1*_t682 + 0.4e1*_t704 + 0.4e1*_t721;
  const double d4F_dna3_dnb = _t1*(_t134*_t703 + _t142*_t720 + _t151*_t583 + _t1596*_t755 + _t160*_t646 + _t1648*_t302 + _t1649*_t255 + _t1672*_t40 + _t1690*_t47 + 0.3e1*_t207*_t346 + _t54*(_hc2[1]*_t1651 - _t1541*_t1579 - _t1581*_t360 - _t1672 - _t1690 + _t1698 + _t261*_t719 - _t297*(_hc2[6]*_t764 + _t1583 + _t1694*_t90 + _t261*_t714 + _t262*_t805 - _t297*(_hc2[10]*_t261 + _t1692*_t90 + _t1697) + _t709*_t712 + _t709*_t806) + 0.2e1*_t301*_t764 + _t359*_t656 + _t708*_t811 + _t709*_t715 + _t90*(_hc2[2]*_t764 + _t1593 - _t1694*_t297 + _t261*_t718 + _t262*_t809 + _t709*_t714 + _t709*_t805 + _t90*(_hc2[3]*_t261 + _t1695*_t90 + _t1696))) + _t55*(_t1430*_t1609 + _t1433*_t1608 + _t1438*_t1609 + _t1441*_t1615 + _t1444*_t1615 + _t1447*_t1609 + _t1457*_t1622 - _t1463*_t1608 + _t1470*_t1609 + _t1471*_t1628 + _t1475*_t1609 + _t1477*_t1615 + _t1480*_t1609 + _t1482*_t1608 + _t1486*_t1632 - _t1490*_t1634 - _t1493*_t1608 - _t1497*_t1632 + _t1499*_t1639 + _t1502*_t1608 - _t1504*_t1632 + _t1508*_t1609 + _t1509*_t1632 - _t1513*_t1642 - _t1515*_t1639 - _t1518*_t1634 - _t1520*_t1628 - _t1522*_t1634 - _t1524*_t1622 - _t1526*_t1642 + _t1597*_t1600 - _t1600*_t1610 + _t1601*_t1611 + _t1601*_t1616 + _t1601*_t1617 + _t1601*_t1629 + (0.2464e4 / 0.81e2)*_t1601*_t219 + _t1602*_t1603 - _t1603*_t242*gbb - _t1605*_t1606 + (0.512e3 / 0.27e2)*_t1607*_t1620 + _t1608*_t1621 - _t1608*_t1626 - _t1612*_t1614 - _t1612*_t1619 + _t1612*_t1633 + _t1623*_t604 + _t1623*_t624 + _t1623*_t627 + _t1624*_t1625 - _t1624*_t1627 - _t1624*_t1630 - _t1624*_t1631 + _t1624*_t1635 - _t1624*_t1640 + _t1624*_t1641 + _t1624*_t1644 + _t1624*_t1645 + _t1624*_t1646 + _t1624*_t1647 - _t1636*_t1637 - _t1636*_t1638 + _t1643*_t634 + _t1643*_t641) + 0.3e1*_t64*_t784 + 0.3e1*_t812*_t85) + _t1699*_t331 + _t1700*_t85 + _t722 + 0.3e1*_t723 + 0.3e1*_t756 + 0.3e1*_t758 + 0.3e1*_t759 + 0.6e1*_t760 + 0.3e1*_t761 + 0.3e1*_t785 + 0.3e1*_t804 + 0.3e1*_t813;
  const double d4F_dna2_dnb2 = _t1*(0.2e1*_t142*_t812 + _t1701*_t362 + _t1756*_t40 + _t1765*_t47 + _t207*_t399 + _t255*_t410 + _t294*_t374 + _t302*_t388 + _t376*_t803 + _t390*_t755 + _t54*(-_t1541*_t1770 - _t1581*_t299 + _t1698 - _t1756 - _t1765 + _t1766 + 0.4e1*_t259*_t8*_t811 - _t260*_t301 + _t262*_t881 - _t297*(-_hc2[6]*_t260 - _hc2[6]*_t654 - _t1582 + (0.4e1 / 0.9e1)*_t16*_t268*_t27*_t806 + _t1767*_t90 - _t1771 + 0.4e1*_t259*_t8*_t805) - _t301*_t654 + _t709*_t879 + _t764*_t951 + _t90*(-_hc2[2]*_t260 - _hc2[2]*_t654 - _t1592 + (0.4e1 / 0.9e1)*_t16*_t268*_t27*_t805 - _t1768 + _t1769*_t90 + 0.4e1*_t259*_t8*_t809)) + _t55*(_t1430*_t1720 + _t1433*_t1719 + _t1438*_t1720 + _t1441*_t1727 + _t1444*_t1727 + _t1447*_t1720 + _t1449*_t1719 + _t1457*_t1733 - _t1463*_t1719 + _t1470*_t1720 + _t1471*_t1734 + _t1475*_t1720 + _t1477*_t1727 + _t1480*_t1720 + _t1482*_t1719 + _t1486*_t1736 - _t1490*_t1738 - _t1493*_t1719 - _t1497*_t1736 + _t1499*_t1744 + _t1502*_t1719 - _t1504*_t1736 + _t1508*_t1720 + _t1509*_t1736 - _t1513*_t1745 - _t1515*_t1744 - _t1518*_t1738 - _t1520*_t1734 - _t1522*_t1738 - _t1524*_t1733 - _t1526*_t1745 + _t1597*_t1705 + _t1602*_t1706 - _t1604*_t1712 - _t1610*_t1705 - _t1613*_t1717 - _t1618*_t1717 + _t1621*_t1719 - _t1626*_t1719 - _t1707*_t242 + _t1707*_t819 - _t1708*_t1710 - 0.968e3 / 0.27e2*_t1713*_t250 - 0.3872e4 / 0.81e2*_t1713*_t253 + (0.968e3 / 0.27e2)*_t1714*_t236 + (0.3872e4 / 0.81e2)*_t1714*_t238 + (0.1936e4 / 0.27e2)*_t1714*_t609 + (0.3872e4 / 0.27e2)*_t1714*_t628 - _t1715*_t1716 - _t1716*_t1718 + _t1716*_t1730 + _t1717*_t1731 + _t1721*_t604 + _t1721*_t624 + _t1721*_t627 + _t1722*_t604 + _t1722*_t624 + _t1722*_t627 + _t1723*_t1724 - _t1723*_t1726 - _t1723*_t1728 - _t1723*_t1729 + _t1723*_t1732 - _t1723*_t1735 + _t1723*_t1737 + _t1723*_t1739 + _t1723*_t1740 + _t1723*_t1741 + _t1723*_t1742 + _t1723*_t1743 + _t1723*_t1746 + _t1724*_t1725 - _t1725*_t1726 - _t1725*_t1728 - _t1725*_t1729 + _t1725*_t1732 - _t1725*_t1735 + _t1725*_t1737 + _t1725*_t1739 + _t1725*_t1740 + _t1725*_t1741 + _t1725*_t1742 + _t1725*_t1743 + _t1725*_t1746) + 0.2e1*_t64*_t863 + _t757*_t844 + 0.2e1*_t85*_t882) + _t1423*_t331 + _t1527*_t362 + _t160*_t1701 + _t1702*_t357 + _t1703*_t362 + 0.2e1*_t723 + 0.2e1*_t756 + 0.2e1*_t758 + 0.2e1*_t759 + 0.4e1*_t760 + 0.2e1*_t761 + 0.2e1*_t785 + 0.2e1*_t804 + 0.2e1*_t813 + 0.2e1*_t815 + 0.2e1*_t845 + 0.2e1*_t846 + 0.2e1*_t847 + 0.2e1*_t848 + 0.2e1*_t864 + 0.2e1*_t878 + 0.2e1*_t883;
  const double d4F_dna_dnb3 = _t1*(_t122*_t902 + _t127*_t917 + _t1648*_t410 + _t1649*_t388 + _t1799*_t40 + _t1803*_t47 + _t357*_t904 + _t54*(_hc2[1]*_t1650 + _t1766 - _t1799 - _t1803 + _t1805*_t90 + _t1806 - _t359*_t651 - 0.18e2*_t359*_t653 + _t651*_t8*_t881) + _t55*(_t1430*_t1779 + _t1433*_t1778 + _t1438*_t1779 + _t1441*_t1783 + _t1444*_t1783 + _t1447*_t1779 + _t1449*_t1778 + _t1457*_t1785 - _t1463*_t1778 + _t1470*_t1779 + _t1471*_t1788 + _t1475*_t1779 + _t1477*_t1783 + _t1480*_t1779 + _t1482*_t1778 + _t1486*_t1789 - _t1490*_t1791 - _t1493*_t1778 - _t1497*_t1789 + _t1499*_t1792 + _t1502*_t1778 - _t1504*_t1789 + _t1508*_t1779 + _t1509*_t1789 - _t1513*_t1793 - _t1515*_t1792 - _t1518*_t1791 - _t1520*_t1788 - _t1522*_t1791 - _t1524*_t1785 - _t1526*_t1793 + _t1611*_t1780 + _t1616*_t1780 + _t1617*_t1780 + _t1621*_t1778 + _t1625*_t1787 - _t1626*_t1778 - _t1627*_t1787 + _t1629*_t1780 - _t1630*_t1787 - _t1631*_t1787 + _t1635*_t1787 - _t1637*_t1773 - _t1638*_t1773 - _t1640*_t1787 + _t1641*_t1787 + _t1644*_t1787 + _t1645*_t1787 + _t1646*_t1787 + _t1647*_t1787 - _t1774*_t230 + _t1774*_t586 - _t1775*_t242 + _t1775*_t597 + _t1775*_t819 - _t1776*_t1777 - _t1781*_t1782 - _t1781*_t1784 + _t1781*_t1790 + _t1786*_t604 + _t1786*_t624 + _t1786*_t627 + _t1794*_t634 + _t1794*_t641) + _t64*_t936 + _t844*_t919 + _t85*_t952 + _t877*_t920 + _t882*_t921) + _t142*_t1700 + _t331*_t885 + _t357*_t884 + 0.3e1*_t815 + 0.3e1*_t845 + 0.3e1*_t846 + 0.3e1*_t847 + 0.3e1*_t848 + 0.3e1*_t864 + 0.3e1*_t878 + 0.3e1*_t883 + _t954;
  const double d4F_dnb4 = _hc7[14] + _t1*(0.4e1*_t158*_t902 + 0.4e1*_t160*_t917 + _t1702*_t949 + _t1703*_t952 + _t1845*_t40 + _t1850*_t47 + 0.6e1*_t374*_t408 + 0.6e1*_t388*_t410 + _t51*(_hc5[0]*_t1418*_t1818 + (0.27328e5 / 0.81e2)*_t133*_t1808 + (0.14560e5 / 0.81e2)*_t133*_t1809 + (0.3584e4 / 0.27e2)*_t133*_t1812 + (0.1024e4 / 0.81e2)*_t133*_t1814 + _t1393*_t1808 + _t1396*_t1809 + _t1398*_t1810 + _t1400*_t1812 + _t1403*_t1814 + _t1406*_t1815 + _t1408*_t1817 + _t1411*_t1818 + _t1414*_t1813*_t1819 + _t1415*_t1821 + _t1419*_t1823 + (0.13664e5 / 0.81e2)*_t1808*_t181 + (0.6832e4 / 0.27e2)*_t1808*_t182 + (0.7280e4 / 0.81e2)*_t1809*_t181 + (0.3640e4 / 0.27e2)*_t1809*_t182 + (0.1792e4 / 0.27e2)*_t181*_t1812 + (0.512e3 / 0.81e2)*_t181*_t1814 + (0.13664e5 / 0.27e2)*_t1810*_t900 + (0.27328e5 / 0.27e2)*_t1810*_t901 + (0.896e3 / 0.9e1)*_t1812*_t182 + (0.256e3 / 0.27e2)*_t1814*_t182 + (0.1792e4 / 0.3e1)*_t1815*_t900 + (0.3584e4 / 0.3e1)*_t1815*_t901 + (0.2048e4 / 0.27e2)*_t1817*_t900 + (0.4096e4 / 0.27e2)*_t1817*_t901 + (0.512e3 / 0.9e1)*_t1821*_t900 + (0.1024e4 / 0.9e1)*_t1821*_t901 + (0.4096e4 / 0.9e1)*_t1823*_t1824) + _t54*(_hc2[1]*_t1840 + _t145*_t1805 + _t1806 - _t1845 - _t1850 + 0.3e1*_t359*_t923 + 0.3e1*_t391*_t881) + _t55*(_t1424*_t1813 - _t1426*_t1825 + _t1430*_t1827 + _t1433*_t1826 + _t1434*_t1807 + _t1436*_t1828 - _t1437*_t1825 + _t1438*_t1827 + _t1441*_t1829 + _t1444*_t1829 + _t1445*_t1813 - _t1446*_t1825 + _t1447*_t1827 + _t1449*_t1826 + _t1452*_t1830 + _t1455*_t1831 + _t1457*_t1832 - _t1459*_t1813 - _t1463*_t1826 + _t1464*_t1825 - _t1466*_t1830 + _t1467*_t1828 - _t1469*_t1825 + _t1470*_t1827 + _t1471*_t1834 + _t1473*_t1828 - _t1474*_t1825 + _t1475*_t1827 + _t1477*_t1829 + _t1478*_t1828 - _t1479*_t1825 + _t1480*_t1827 + _t1482*_t1826 + _t1486*_t1835 - _t1487*_t1813 + _t1488*_t1825 - _t1490*_t1836 + _t1491*_t1825 - _t1493*_t1826 + _t1494*_t1831 + _t1495*_t1831 - _t1497*_t1835 + _t1499*_t1837 + _t1502*_t1826 - _t1504*_t1835 + _t1505*_t1828 - _t1507*_t1825 + _t1508*_t1827 + _t1509*_t1835 + _t1510*_t1825 - _t1513*_t1838 - _t1515*_t1837 - _t1516*_t1813 + _t1517*_t1825 - _t1518*_t1836 + _t1519*_t1825 - _t1520*_t1834 - _t1521*_t1813 - _t1522*_t1836 + _t1523*_t1825 - _t1524*_t1832 + _t1525*_t1825 - _t1526*_t1838 + _t1833*_t604 + _t1833*_t624 + _t1833*_t627 + _t1839*_t634 + _t1839*_t641)) + 0.12e2*_t134*_t408 + 0.12e2*_t142*_t410 + 0.12e2*_t158*_t374 + 0.12e2*_t160*_t388 + 0.4e1*_t903 + 0.4e1*_t918 + 0.4e1*_t937 + 0.4e1*_t950 + 0.4e1*_t953;
  const double d4F_dna3_dgaa = _hc6[13] + _t1*(_t1023*_t1596 + 0.3e1*_t107*_t977 + _t171*_t681 + _t176*_t720 + _t1916*_t438 + 0.3e1*_t279*_t426 + _t44*(-_hc4[0]*_t1852*_t560 - _hc4[0]*_t1858*_t566 - _hc4[0]*_t1873*_t1874 - _t1413*_t1854*_t1861 - 0.512e3 / 0.3e1*_t1422*_t1870 - 0.64e2 / 0.27e2*_t167*_t1855 - 0.280e3 / 0.27e2*_t167*_t1860 - 0.176e3 / 0.9e1*_t167*_t1866 - 0.32e2 / 0.9e1*_t168*_t1855 - 0.140e3 / 0.9e1*_t168*_t1860 - 0.88e2 / 0.3e1*_t168*_t1866 - 0.476e3 / 0.9e1*_t168*_t560 - _t1851*_t560 - _t1852*_t566 - _t1853*_t1855 - 0.128e3 / 0.27e2*_t1855*_t63 - _t1856*_t1857 - _t1857*_t38*_t580 - 0.256e3 / 0.9e1*_t1857*_t579 - _t1859*_t1860 - 0.560e3 / 0.27e2*_t1860*_t63 - _t1862*_t1863 - 0.64e2 / 0.3e1*_t1863*_t579 - 0.128e3 / 0.3e1*_t1863*_t582 - _t1864*_t1866 - 0.352e3 / 0.9e1*_t1866*_t63 - _t1867*_t1868 - 0.176e3*_t1868*_t579 - 0.352e3*_t1868*_t582 - _t1869*_t1870 - _t1871*_t38*_t566 - _t1872*_t1873 - 0.1904e4 / 0.27e2*_t560*_t63) + _t55*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t1880*_t32*_t590*_t602*params->c_ab[3] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1461*_t1880*_t32*_t590*params->c_ab[2] + (0.1364e4 / 0.27e2)*_hc3[0]*_hc3[1]*_t228*_t32*_t587*gaa*params->c_ab[2] + (0.152e3 / 0.3e1)*_hc3[0]*_hc3[2]*_t210*_t591*_t592*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t1880*_t32*_t590*_t602*params->c_ab[2] + (0.128e3 / 0.3e1)*_hc3[0]*_t1880*_t32*_t590*_t602*_t625*params->c_ab[4] + 0.152e3*_hc3[0]*_t210*_t221*_t591*_t592*params->c_ab[3] + 0.64e2*_hc3[1]*_hc3[2]*_t1880*_t32*_t52*_t590*_t602*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t1880*_t32*_t590*_t602*params->c_ab[2] + (0.80e2 / 0.3e1)*_hc3[1]*_t1461*_t1880*_t32*_t52*_t590*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t1461*_t1880*_t32*_t53*_t590*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t1461*_t1880*_t32*_t590*params->c_ab[1] + (0.682e3 / 0.9e1)*_hc3[1]*_t228*_t32*_t52*_t587*gaa*params->c_ab[3] + (0.2728e4 / 0.27e2)*_hc3[1]*_t228*_t32*_t53*_t587*gaa*params->c_ab[4] + (0.682e3 / 0.27e2)*_hc3[1]*_t228*_t32*_t587*gaa*params->c_ab[1] + 0.76e2*_hc3[2]*_t210*_t52*_t591*_t592*params->c_ab[3] + (0.304e3 / 0.3e1)*_hc3[2]*_t210*_t53*_t591*_t592*params->c_ab[4] + (0.76e2 / 0.3e1)*_hc3[2]*_t210*_t591*_t592*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t1880*_t32*_t52*_t590*_t602*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t1880*_t32*_t53*_t590*_t602*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t1880*_t32*_t590*_t602*params->c_ab[1] - 0.64e2 / 0.9e1*_t1457*_t1881 - _t1486*_t1905 - 0.128e3 / 0.3e1*_t1499*_t1881 - _t1509*_t1905 - _t1854*_t1875 - _t1854*_t1878 - _t1876*_t1877 - _t1876*_t1883 - _t1876*_t1888 - _t1876*_t1889 - _t1876*_t1900 - 0.80e2 / 0.9e1*_t1879*_t1881 + (0.32e2 / 0.3e1)*_t1880*_t32*_t590*_t602*_t625*params->c_ab[3] - _t1881*_t1882 - _t1881*_t1892 - _t1881*_t1893 - _t1881*_t1894 - _t1881*_t1899 - _t1881*_t1904 - _t1881*_t1908 - _t1884*_t1885 - _t1884*_t1898 - _t1884*_t1901 - _t1884*_t1903 - _t1884*_t1909 - _t1886*_t1887 - _t1886*_t1890 - _t1886*_t1902 - _t1895*_t1897 - _t1895*_t1906 - _t1895*_t1907 - _t1895*_t1910 - _t1895*_t1912 - _t1895*_t1913 - _t1895*_t1914 - _t1895*_t1915 - _t1896*_t604 - _t1896*_t624 - _t1896*_t627 - _t1911*_t634 - _t1911*_t641 + 0.304e3*_t210*_t221*_t52*_t591*_t592*params->c_ab[4] + (0.152e3 / 0.3e1)*_t210*_t221*_t591*_t592*params->c_ab[2] - _t594 - _t601 - _t620 - _t622)) + 0.3e1*_t1024 + 0.3e1*_t1025 + 0.3e1*_t1026 + _t1699*_t438 + 0.3e1*_t978 + 0.6e1*_t979;
  const double d4F_dna3_dgbb = _t1*(_t1052*_t1596 + _t185*_t703 + _t188*_t720 + _t1916*_t454 + _t55*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t29*_t32*_t590*_t591*_t602*params->c_ab[3] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1461*_t29*_t32*_t590*_t591*params->c_ab[2] + (0.308e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t228*_t29*_t32*_t559*gaa*params->c_ab[2] + (0.88e2 / 0.3e1)*_hc3[0]*_hc3[2]*_t210*_t29*_t587*_t592*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t29*_t32*_t590*_t591*_t602*params->c_ab[2] + 0.88e2*_hc3[0]*_t210*_t221*_t29*_t587*_t592*params->c_ab[3] + (0.128e3 / 0.3e1)*_hc3[0]*_t29*_t32*_t590*_t591*_t602*_t625*params->c_ab[4] + 0.64e2*_hc3[1]*_hc3[2]*_t29*_t32*_t52*_t590*_t591*_t602*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t29*_t32*_t590*_t591*_t602*params->c_ab[2] + (0.80e2 / 0.3e1)*_hc3[1]*_t1461*_t29*_t32*_t52*_t590*_t591*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t1461*_t29*_t32*_t53*_t590*_t591*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t1461*_t29*_t32*_t590*_t591*params->c_ab[1] + (0.154e3 / 0.9e1)*_hc3[1]*_t228*_t29*_t32*_t52*_t559*gaa*params->c_ab[3] + (0.616e3 / 0.27e2)*_hc3[1]*_t228*_t29*_t32*_t53*_t559*gaa*params->c_ab[4] + (0.154e3 / 0.27e2)*_hc3[1]*_t228*_t29*_t32*_t559*gaa*params->c_ab[1] + 0.44e2*_hc3[2]*_t210*_t29*_t52*_t587*_t592*params->c_ab[3] + (0.176e3 / 0.3e1)*_hc3[2]*_t210*_t29*_t53*_t587*_t592*params->c_ab[4] + (0.44e2 / 0.3e1)*_hc3[2]*_t210*_t29*_t587*_t592*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t29*_t32*_t52*_t590*_t591*_t602*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t29*_t32*_t53*_t590*_t591*_t602*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t29*_t32*_t590*_t591*_t602*params->c_ab[1] - _t1486*_t1931 - 0.128e3 / 0.3e1*_t1499*_t1919 - _t1509*_t1931 - 0.308e3 / 0.27e2*_t1598*_t530 - _t1882*_t1919 - _t1885*_t1921 - _t1887*_t1922 - _t1890*_t1922 - _t1892*_t1919 - _t1893*_t1919 - _t1894*_t1919 - _t1898*_t1921 - _t1899*_t1919 - _t1901*_t1921 - _t1902*_t1922 - _t1903*_t1921 - _t1904*_t1919 - _t1909*_t1921 - _t1917*_t1920 - _t1917*_t1923 - _t1917*_t1924 - _t1917*_t1930 - 0.154e3 / 0.27e2*_t1917*_t215 - 0.308e3 / 0.27e2*_t1917*_t222 - _t1918*_t1919 - 0.64e2 / 0.9e1*_t1926*_t605 - _t1927*_t1929 - _t1927*_t1932 - _t1927*_t1933 - _t1927*_t1935 - _t1927*_t1937 - _t1927*_t1939 - _t1928*_t604 - _t1928*_t624 - _t1928*_t627 - _t1934*_t635 - _t1936*_t634 - _t1936*_t641 - 0.22e2 / 0.3e1*_t1938*_t588 + 0.176e3*_t210*_t221*_t29*_t52*_t587*_t592*params->c_ab[4] + (0.88e2 / 0.3e1)*_t210*_t221*_t29*_t587*_t592*params->c_ab[2] + (0.32e2 / 0.3e1)*_t29*_t32*_t590*_t591*_t602*_t625*params->c_ab[3] - _t29*_t589*_t642)) + 0.3e1*_t1053 + 0.3e1*_t1054 + 0.3e1*_t1055 + _t1699*_t454;
  const double d4F_dna2_dnb_dgaa = _t1*(_t1023*_t160 + _t1091*_t757 + _t151*_t977 + _t171*_t784 + _t176*_t812 + _t302*_t468 + 0.2e1*_t346*_t426 + _t438*_t762 + _t55*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t136*_t210*_t32*_t602*_t984*gbb*params->c_ab[3] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t136*_t1461*_t210*_t32*_t984*gbb*params->c_ab[2] + (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t136*_t191*_t228*_t32*gbb*params->c_ab[2] + 0.24e2*_hc3[0]*_hc3[2]*_t136*_t211*_t592*gaa*gbb*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t136*_t210*_t32*_t602*_t984*gbb*params->c_ab[2] + (0.128e3 / 0.3e1)*_hc3[0]*_t136*_t210*_t32*_t602*_t625*_t984*gbb*params->c_ab[4] + 0.72e2*_hc3[0]*_t136*_t211*_t221*_t592*gaa*gbb*params->c_ab[3] + 0.64e2*_hc3[1]*_hc3[2]*_t136*_t210*_t32*_t52*_t602*_t984*gbb*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t136*_t210*_t32*_t602*_t984*gbb*params->c_ab[2] + (0.80e2 / 0.3e1)*_hc3[1]*_t136*_t1461*_t210*_t32*_t52*_t984*gbb*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t136*_t1461*_t210*_t32*_t53*_t984*gbb*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t136*_t1461*_t210*_t32*_t984*gbb*params->c_ab[1] + (0.88e2 / 0.9e1)*_hc3[1]*_t136*_t191*_t228*_t32*_t52*gbb*params->c_ab[3] + (0.352e3 / 0.27e2)*_hc3[1]*_t136*_t191*_t228*_t32*_t53*gbb*params->c_ab[4] + (0.88e2 / 0.27e2)*_hc3[1]*_t136*_t191*_t228*_t32*gbb*params->c_ab[1] + 0.36e2*_hc3[2]*_t136*_t211*_t52*_t592*gaa*gbb*params->c_ab[3] + 0.48e2*_hc3[2]*_t136*_t211*_t53*_t592*gaa*gbb*params->c_ab[4] + 0.12e2*_hc3[2]*_t136*_t211*_t592*gaa*gbb*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t136*_t210*_t32*_t52*_t602*_t984*gbb*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t136*_t210*_t32*_t53*_t602*_t984*gbb*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t136*_t210*_t32*_t602*_t984*gbb*params->c_ab[1] - _t136*_t1947*_t985 + (0.32e2 / 0.3e1)*_t136*_t210*_t32*_t602*_t625*_t984*gbb*params->c_ab[3] + 0.144e3*_t136*_t211*_t221*_t52*_t592*gaa*gbb*params->c_ab[4] + 0.24e2*_t136*_t211*_t221*_t592*gaa*gbb*params->c_ab[2] - 0.64e2 / 0.9e1*_t1457*_t1941 - _t1486*_t1950 - 0.128e3 / 0.3e1*_t1499*_t1941 - _t1509*_t1950 - _t1882*_t1941 - _t1885*_t1945 - _t1887*_t1946 - _t1890*_t1946 - _t1892*_t1941 - _t1894*_t1941 - _t1898*_t1945 - _t1899*_t1941 - _t1901*_t1945 - _t1902*_t1946 - _t1903*_t1945 - _t1904*_t1941 - _t1908*_t1941 - _t1909*_t1945 - _t1918*_t1941 - _t1940*_t728 - _t1940*_t734 - _t1940*_t735 - _t1940*_t736 - _t1940*_t741 - _t1942*_t604 - _t1942*_t624 - _t1942*_t627 - _t1943*_t1944 - _t1943*_t1949 - _t1943*_t1951 - _t1943*_t1953 - _t1943*_t1954 - _t1943*_t1955 - _t1943*_t1956 - _t1948*_t614*_t989 - _t1952*_t634 - _t1952*_t641 - _t727 - _t733)) + _t1027 + _t1957;
  const double d4F_dna2_dnb_dgbb = _t1*(_t1052*_t160 + _t1120*_t757 + _t185*_t803 + _t188*_t812 + _t294*_t481 + _t302*_t488 + _t454*_t762 + _t55*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t210*_t211*_t32*_t484*_t602*gbb*params->c_ab[3] + (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t136*_t191*_t228*_t32*gaa*params->c_ab[2] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1461*_t210*_t211*_t32*_t484*gbb*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t136*_t210*_t211*_t592*params->c_ab[2] + (0.88e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t191*_t484*_t592*gaa*gbb*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t210*_t211*_t32*_t484*_t602*gbb*params->c_ab[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t136*_t210*_t211*_t221*_t592*params->c_ab[3] + (0.88e2 / 0.3e1)*_hc3[0]*_t191*_t221*_t484*_t592*gaa*gbb*params->c_ab[3] + (0.128e3 / 0.3e1)*_hc3[0]*_t210*_t211*_t32*_t484*_t602*_t625*gbb*params->c_ab[4] + 0.64e2*_hc3[1]*_hc3[2]*_t210*_t211*_t32*_t484*_t52*_t602*gbb*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t210*_t211*_t32*_t484*_t602*gbb*params->c_ab[2] + (0.88e2 / 0.9e1)*_hc3[1]*_t136*_t191*_t228*_t32*_t52*gaa*params->c_ab[3] + (0.352e3 / 0.27e2)*_hc3[1]*_t136*_t191*_t228*_t32*_t53*gaa*params->c_ab[4] + (0.88e2 / 0.27e2)*_hc3[1]*_t136*_t191*_t228*_t32*gaa*params->c_ab[1] + (0.80e2 / 0.3e1)*_hc3[1]*_t1461*_t210*_t211*_t32*_t484*_t52*gbb*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t1461*_t210*_t211*_t32*_t484*_t53*gbb*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t1461*_t210*_t211*_t32*_t484*gbb*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t136*_t210*_t211*_t52*_t592*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t136*_t210*_t211*_t53*_t592*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t136*_t210*_t211*_t592*params->c_ab[1] + (0.44e2 / 0.3e1)*_hc3[2]*_t191*_t484*_t52*_t592*gaa*gbb*params->c_ab[3] + (0.176e3 / 0.9e1)*_hc3[2]*_t191*_t484*_t53*_t592*gaa*gbb*params->c_ab[4] + (0.44e2 / 0.9e1)*_hc3[2]*_t191*_t484*_t592*gaa*gbb*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t210*_t211*_t32*_t484*_t52*_t602*gbb*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t210*_t211*_t32*_t484*_t53*_t602*gbb*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t210*_t211*_t32*_t484*_t602*gbb*params->c_ab[1] + (0.128e3 / 0.3e1)*_t136*_t210*_t211*_t221*_t52*_t592*params->c_ab[4] + (0.64e2 / 0.9e1)*_t136*_t210*_t211*_t221*_t592*params->c_ab[2] - 0.64e2 / 0.9e1*_t1457*_t1960 - _t1486*_t1967 - 0.128e3 / 0.3e1*_t1499*_t1960 - _t1509*_t1967 - _t1882*_t1960 - _t1885*_t1964 - _t1887*_t1965 - _t1890*_t1965 - _t1892*_t1960 - _t1894*_t1960 - _t1898*_t1964 - _t1899*_t1960 - _t1901*_t1964 - _t1902*_t1965 - _t1903*_t1964 - _t1904*_t1960 - _t1908*_t1960 - _t1909*_t1964 + (0.176e3 / 0.3e1)*_t191*_t221*_t484*_t52*_t592*gaa*gbb*params->c_ab[4] + (0.88e2 / 0.9e1)*_t191*_t221*_t484*_t592*gaa*gbb*params->c_ab[2] - _t1918*_t1960 - _t1947*_t232*_t484 - _t1958*_t726 - _t1958*_t732 - _t1959*_t728 - _t1959*_t734 - _t1959*_t735 - _t1959*_t736 - _t1959*_t741 - _t1961*_t1963 - _t1961*_t1966 - _t1961*_t1968 - _t1961*_t1970 - _t1961*_t1971 - _t1961*_t1972 - 0.88e2 / 0.9e1*_t1961*_t614 - 0.22e2 / 0.9e1*_t1961*_t640 - _t1962*_t604 - _t1962*_t624 - _t1962*_t627 - _t1969*_t634 - _t1969*_t641 + (0.32e2 / 0.3e1)*_t210*_t211*_t32*_t484*_t602*_t625*gbb*params->c_ab[3] - _t739 - _t740 - _t742 - _t743 - _t744 - _t745 - _t746 - _t748 - _t749 - _t751 - _t752 - _t753 - _t754)) + _t1056 + _t1973;
  const double d4F_dna_dnb2_dgaa = _t1*(_t1091*_t390 + _t1146*_t127 + _t171*_t863 + _t176*_t882 + _t399*_t426 + _t410*_t438 + _t468*_t762 + _t55*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t32*_t377*_t378*_t429*_t602*gaa*params->c_ab[3] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1461*_t32*_t377*_t378*_t429*gaa*params->c_ab[2] + (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t228*_t32*_t364*_t66*gbb*params->c_ab[2] + (0.88e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t364*_t429*_t592*gaa*gbb*params->c_ab[2] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t377*_t378*_t592*_t66*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t32*_t377*_t378*_t429*_t602*gaa*params->c_ab[2] + (0.88e2 / 0.3e1)*_hc3[0]*_t221*_t364*_t429*_t592*gaa*gbb*params->c_ab[3] + (0.64e2 / 0.3e1)*_hc3[0]*_t221*_t377*_t378*_t592*_t66*params->c_ab[3] + (0.128e3 / 0.3e1)*_hc3[0]*_t32*_t377*_t378*_t429*_t602*_t625*gaa*params->c_ab[4] + 0.64e2*_hc3[1]*_hc3[2]*_t32*_t377*_t378*_t429*_t52*_t602*gaa*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t32*_t377*_t378*_t429*_t602*gaa*params->c_ab[2] + (0.80e2 / 0.3e1)*_hc3[1]*_t1461*_t32*_t377*_t378*_t429*_t52*gaa*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t1461*_t32*_t377*_t378*_t429*_t53*gaa*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t1461*_t32*_t377*_t378*_t429*gaa*params->c_ab[1] + (0.88e2 / 0.9e1)*_hc3[1]*_t228*_t32*_t364*_t52*_t66*gbb*params->c_ab[3] + (0.352e3 / 0.27e2)*_hc3[1]*_t228*_t32*_t364*_t53*_t66*gbb*params->c_ab[4] + (0.88e2 / 0.27e2)*_hc3[1]*_t228*_t32*_t364*_t66*gbb*params->c_ab[1] + (0.44e2 / 0.3e1)*_hc3[2]*_t364*_t429*_t52*_t592*gaa*gbb*params->c_ab[3] + (0.176e3 / 0.9e1)*_hc3[2]*_t364*_t429*_t53*_t592*gaa*gbb*params->c_ab[4] + (0.44e2 / 0.9e1)*_hc3[2]*_t364*_t429*_t592*gaa*gbb*params->c_ab[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t377*_t378*_t52*_t592*_t66*params->c_ab[3] + (0.128e3 / 0.9e1)*_hc3[2]*_t377*_t378*_t53*_t592*_t66*params->c_ab[4] + (0.32e2 / 0.9e1)*_hc3[2]*_t377*_t378*_t592*_t66*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t32*_t377*_t378*_t429*_t52*_t602*gaa*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t32*_t377*_t378*_t429*_t53*_t602*gaa*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t32*_t377*_t378*_t429*_t602*gaa*params->c_ab[1] - 0.64e2 / 0.9e1*_t1457*_t1974 - _t1486*_t1982 - 0.128e3 / 0.3e1*_t1499*_t1974 - _t1509*_t1982 - 0.88e2 / 0.9e1*_t1731*_t1975 - _t1882*_t1974 - _t1885*_t1978 - _t1887*_t1979 - _t1890*_t1979 - _t1892*_t1974 - _t1893*_t1974 - _t1894*_t1974 - _t1898*_t1978 - _t1899*_t1974 - _t1901*_t1978 - _t1903*_t1978 - _t1904*_t1974 - _t1908*_t1974 - _t1909*_t1978 - _t1918*_t1974 - _t1963*_t1977 - _t1966*_t1977 - _t1968*_t1977 - _t1970*_t1977 - _t1971*_t1977 - _t1972*_t1977 - _t1976*_t604 - _t1976*_t624 - _t1976*_t627 - 0.22e2 / 0.9e1*_t1980*_t1984*_t240 - 0.8e1 / 0.9e1*_t1981*_t384*_t592 - _t1983*_t634 - _t1983*_t641 + (0.176e3 / 0.3e1)*_t221*_t364*_t429*_t52*_t592*gaa*gbb*params->c_ab[4] + (0.88e2 / 0.9e1)*_t221*_t364*_t429*_t592*gaa*gbb*params->c_ab[2] + (0.128e3 / 0.3e1)*_t221*_t377*_t378*_t52*_t592*_t66*params->c_ab[4] + (0.64e2 / 0.9e1)*_t221*_t377*_t378*_t592*_t66*params->c_ab[2] + (0.32e2 / 0.3e1)*_t32*_t377*_t378*_t429*_t602*_t625*gaa*params->c_ab[3] - _t818 - _t821 - _t822 - _t824 - _t825 - _t826 - _t829 - _t830 - _t831 - _t832 - _t833 - _t834 - _t835 - _t836 - _t838 - _t839 - _t840 - _t841 - _t842 - _t843)) + _t1150 + _t1957;
  const double d4F_dna_dnb2_dgbb = _t1*(_t1120*_t390 + _t1163*_t122 + _t1165*_t357 + _t1174*_t127 + _t185*_t877 + _t188*_t882 + _t410*_t454 + _t488*_t762 + _t55*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t1167*_t32*_t377*_t602*_t66*gaa*params->c_ab[3] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1167*_t1461*_t32*_t377*_t66*gaa*params->c_ab[2] + (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t228*_t32*_t364*_t66*gaa*params->c_ab[2] + 0.24e2*_hc3[0]*_hc3[2]*_t378*_t592*_t66*gaa*gbb*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t1167*_t32*_t377*_t602*_t66*gaa*params->c_ab[2] + (0.128e3 / 0.3e1)*_hc3[0]*_t1167*_t32*_t377*_t602*_t625*_t66*gaa*params->c_ab[4] + 0.72e2*_hc3[0]*_t221*_t378*_t592*_t66*gaa*gbb*params->c_ab[3] + 0.64e2*_hc3[1]*_hc3[2]*_t1167*_t32*_t377*_t52*_t602*_t66*gaa*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t1167*_t32*_t377*_t602*_t66*gaa*params->c_ab[2] + (0.80e2 / 0.3e1)*_hc3[1]*_t1167*_t1461*_t32*_t377*_t52*_t66*gaa*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t1167*_t1461*_t32*_t377*_t53*_t66*gaa*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t1167*_t1461*_t32*_t377*_t66*gaa*params->c_ab[1] + (0.88e2 / 0.9e1)*_hc3[1]*_t228*_t32*_t364*_t52*_t66*gaa*params->c_ab[3] + (0.352e3 / 0.27e2)*_hc3[1]*_t228*_t32*_t364*_t53*_t66*gaa*params->c_ab[4] + (0.88e2 / 0.27e2)*_hc3[1]*_t228*_t32*_t364*_t66*gaa*params->c_ab[1] + 0.36e2*_hc3[2]*_t378*_t52*_t592*_t66*gaa*gbb*params->c_ab[3] + 0.48e2*_hc3[2]*_t378*_t53*_t592*_t66*gaa*gbb*params->c_ab[4] + 0.12e2*_hc3[2]*_t378*_t592*_t66*gaa*gbb*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t1167*_t32*_t377*_t52*_t602*_t66*gaa*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t1167*_t32*_t377*_t53*_t602*_t66*gaa*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t1167*_t32*_t377*_t602*_t66*gaa*params->c_ab[1] + (0.32e2 / 0.3e1)*_t1167*_t32*_t377*_t602*_t625*_t66*gaa*params->c_ab[3] - 0.24e2*_t1169*_t1790 - 0.64e2 / 0.9e1*_t1457*_t1987 - _t1486*_t1992 - 0.128e3 / 0.3e1*_t1499*_t1987 - _t1509*_t1992 - _t1882*_t1987 - _t1885*_t1990 - _t1887*_t1991 - _t1890*_t1991 - _t1892*_t1987 - _t1893*_t1987 - _t1894*_t1987 - _t1898*_t1990 - _t1899*_t1987 - _t1901*_t1990 - _t1902*_t1991 - _t1903*_t1990 - _t1904*_t1987 - _t1908*_t1987 - _t1909*_t1990 - _t1918*_t1987 - _t1944*_t1989 - _t1949*_t1989 - _t1951*_t1989 - _t1953*_t1989 - _t1954*_t1989 - _t1955*_t1989 - _t1956*_t1989 - _t1985*_t726 - _t1985*_t732 - _t1985*_t820 - _t1986*_t734 - _t1986*_t735 - _t1986*_t736 - _t1986*_t741 - _t1988*_t604 - _t1988*_t624 - _t1988*_t627 - _t1993*_t634 - _t1993*_t641 + 0.144e3*_t221*_t378*_t52*_t592*_t66*gaa*gbb*params->c_ab[4] + 0.24e2*_t221*_t378*_t592*_t66*gaa*gbb*params->c_ab[2])) + _t1178 + _t1973;
  const double d4F_dnb3_dgaa = _t1*(_t1146*_t919 + _t171*_t936 + _t176*_t952 + _t2004*_t468 + _t55*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t28*_t32*_t602*_t908*_t909*params->c_ab[3] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1461*_t28*_t32*_t908*_t909*params->c_ab[2] + (0.308e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t228*_t28*_t32*_t886*gbb*params->c_ab[2] + (0.88e2 / 0.3e1)*_hc3[0]*_hc3[2]*_t28*_t377*_t592*_t905*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t28*_t32*_t602*_t908*_t909*params->c_ab[2] + 0.88e2*_hc3[0]*_t221*_t28*_t377*_t592*_t905*params->c_ab[3] + (0.128e3 / 0.3e1)*_hc3[0]*_t28*_t32*_t602*_t625*_t908*_t909*params->c_ab[4] + 0.64e2*_hc3[1]*_hc3[2]*_t28*_t32*_t52*_t602*_t908*_t909*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t28*_t32*_t602*_t908*_t909*params->c_ab[2] + (0.80e2 / 0.3e1)*_hc3[1]*_t1461*_t28*_t32*_t52*_t908*_t909*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t1461*_t28*_t32*_t53*_t908*_t909*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t1461*_t28*_t32*_t908*_t909*params->c_ab[1] + (0.154e3 / 0.9e1)*_hc3[1]*_t228*_t28*_t32*_t52*_t886*gbb*params->c_ab[3] + (0.616e3 / 0.27e2)*_hc3[1]*_t228*_t28*_t32*_t53*_t886*gbb*params->c_ab[4] + (0.154e3 / 0.27e2)*_hc3[1]*_t228*_t28*_t32*_t886*gbb*params->c_ab[1] + 0.44e2*_hc3[2]*_t28*_t377*_t52*_t592*_t905*params->c_ab[3] + (0.176e3 / 0.3e1)*_hc3[2]*_t28*_t377*_t53*_t592*_t905*params->c_ab[4] + (0.44e2 / 0.3e1)*_hc3[2]*_t28*_t377*_t592*_t905*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t28*_t32*_t52*_t602*_t908*_t909*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t28*_t32*_t53*_t602*_t908*_t909*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t28*_t32*_t602*_t908*_t909*params->c_ab[1] - 0.64e2 / 0.9e1*_t1457*_t1996 - _t1486*_t2002 - 0.128e3 / 0.3e1*_t1499*_t1996 - _t1509*_t2002 - _t1882*_t1996 - _t1885*_t1998 - _t1887*_t1999 - _t1890*_t1999 - _t1892*_t1996 - _t1893*_t1996 - _t1894*_t1996 - _t1898*_t1998 - _t1899*_t1996 - _t1901*_t1998 - _t1902*_t1999 - _t1903*_t1998 - _t1904*_t1996 - _t1908*_t1996 - _t1909*_t1998 - _t1918*_t1996 - _t1920*_t1997 - _t1923*_t1997 - _t1924*_t1997 - _t1929*_t2000 - _t1930*_t1997 - _t1932*_t2000 - _t1933*_t2000 - _t1935*_t2000 - _t1937*_t2000 - _t1939*_t2000 - 0.154e3 / 0.27e2*_t1994*_t586 - _t1995*_t597 - _t1995*_t819 - 0.22e2 / 0.3e1*_t2000*_t640 - _t2001*_t604 - _t2001*_t624 - _t2001*_t627 - _t2003*_t634 - _t2003*_t641 + 0.176e3*_t221*_t28*_t377*_t52*_t592*_t905*params->c_ab[4] + (0.88e2 / 0.3e1)*_t221*_t28*_t377*_t592*_t905*params->c_ab[2] + (0.32e2 / 0.3e1)*_t28*_t32*_t602*_t625*_t908*_t909*params->c_ab[3] - _t28*_t642*_t907)) + 0.3e1*_t1147 + 0.3e1*_t1148 + 0.3e1*_t1149 + _t468*_t885;
  const double d4F_dnb3_dgbb = _hc7[13] + _t1*(0.3e1*_t1163*_t158 + _t1174*_t919 + _t185*_t949 + _t188*_t952 + _t2004*_t488 + 0.3e1*_t408*_t481 + _t51*(-_hc5[0]*_t1852*_t887 - _hc5[0]*_t1858*_t891 - _hc5[0]*_t1874*_t2014 - 0.128e3 / 0.27e2*_t133*_t2006 - 0.560e3 / 0.27e2*_t133*_t2008 - 0.352e3 / 0.9e1*_t133*_t2011 - 0.1904e4 / 0.27e2*_t133*_t887 - 0.64e2 / 0.27e2*_t181*_t2006 - 0.280e3 / 0.27e2*_t181*_t2008 - 0.176e3 / 0.9e1*_t181*_t2011 - _t1819*_t1861*_t2005 - 0.32e2 / 0.9e1*_t182*_t2006 - 0.140e3 / 0.9e1*_t182*_t2008 - 0.88e2 / 0.3e1*_t182*_t2011 - 0.476e3 / 0.9e1*_t182*_t887 - 0.512e3 / 0.3e1*_t1824*_t2013 - _t1851*_t887 - _t1852*_t891 - _t1853*_t2006 - _t1856*_t2007 - _t1859*_t2008 - _t1862*_t2009 - _t1864*_t2011 - _t1867*_t2012 - _t1869*_t2013 - _t1871*_t45*_t891 - _t1872*_t2014 - _t2007*_t45*_t580 - 0.256e3 / 0.9e1*_t2007*_t900 - 0.64e2 / 0.3e1*_t2009*_t900 - 0.128e3 / 0.3e1*_t2009*_t901 - 0.176e3*_t2012*_t900 - 0.352e3*_t2012*_t901) + _t55*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t2016*_t32*_t602*_t908*params->c_ab[3] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1461*_t2016*_t32*_t908*params->c_ab[2] + (0.1364e4 / 0.27e2)*_hc3[0]*_hc3[1]*_t228*_t32*_t905*gbb*params->c_ab[2] + (0.152e3 / 0.3e1)*_hc3[0]*_hc3[2]*_t377*_t592*_t909*params->c_ab[2] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t2016*_t32*_t602*_t908*params->c_ab[2] + (0.128e3 / 0.3e1)*_hc3[0]*_t2016*_t32*_t602*_t625*_t908*params->c_ab[4] + 0.152e3*_hc3[0]*_t221*_t377*_t592*_t909*params->c_ab[3] + 0.64e2*_hc3[1]*_hc3[2]*_t2016*_t32*_t52*_t602*_t908*params->c_ab[4] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t2016*_t32*_t602*_t908*params->c_ab[2] + (0.80e2 / 0.3e1)*_hc3[1]*_t1461*_t2016*_t32*_t52*_t908*params->c_ab[3] + (0.320e3 / 0.9e1)*_hc3[1]*_t1461*_t2016*_t32*_t53*_t908*params->c_ab[4] + (0.80e2 / 0.9e1)*_hc3[1]*_t1461*_t2016*_t32*_t908*params->c_ab[1] + (0.682e3 / 0.9e1)*_hc3[1]*_t228*_t32*_t52*_t905*gbb*params->c_ab[3] + (0.2728e4 / 0.27e2)*_hc3[1]*_t228*_t32*_t53*_t905*gbb*params->c_ab[4] + (0.682e3 / 0.27e2)*_hc3[1]*_t228*_t32*_t905*gbb*params->c_ab[1] + 0.76e2*_hc3[2]*_t377*_t52*_t592*_t909*params->c_ab[3] + (0.304e3 / 0.3e1)*_hc3[2]*_t377*_t53*_t592*_t909*params->c_ab[4] + (0.76e2 / 0.3e1)*_hc3[2]*_t377*_t592*_t909*params->c_ab[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t2016*_t32*_t52*_t602*_t908*params->c_ab[3] + (0.64e2 / 0.9e1)*_hc3[3]*_t2016*_t32*_t53*_t602*_t908*params->c_ab[4] + (0.16e2 / 0.9e1)*_hc3[3]*_t2016*_t32*_t602*_t908*params->c_ab[1] - 0.64e2 / 0.9e1*_t1457*_t2017 - _t1486*_t2023 - 0.128e3 / 0.3e1*_t1499*_t2017 - _t1509*_t2023 - _t1875*_t2005 - _t1877*_t2015 - _t1878*_t2005 - _t1882*_t2017 - _t1883*_t2015 - _t1885*_t2019 - _t1887*_t2020 - _t1888*_t2015 - _t1889*_t2015 - _t1890*_t2020 - _t1892*_t2017 - _t1893*_t2017 - _t1894*_t2017 - _t1897*_t2021 - _t1898*_t2019 - _t1899*_t2017 - _t1900*_t2015 - _t1901*_t2019 - _t1902*_t2020 - _t1903*_t2019 - _t1904*_t2017 - _t1906*_t2021 - _t1907*_t2021 - _t1908*_t2017 - _t1909*_t2019 - _t1910*_t2021 - _t1912*_t2021 - _t1913*_t2021 - _t1914*_t2021 - _t1915*_t2021 - _t1918*_t2017 + (0.32e2 / 0.3e1)*_t2016*_t32*_t602*_t625*_t908*params->c_ab[3] - _t2018*_t600 - _t2018*_t619 - _t2018*_t621 - _t2022*_t604 - _t2022*_t624 - _t2022*_t627 - _t2024*_t634 - _t2024*_t641 + 0.304e3*_t221*_t377*_t52*_t592*_t909*params->c_ab[4] + (0.152e3 / 0.3e1)*_t221*_t377*_t592*_t909*params->c_ab[2] - _t910)) + 0.3e1*_t1164 + 0.3e1*_t1175 + 0.3e1*_t1176 + 0.3e1*_t1177 + 0.6e1*_t158*_t481 + _t488*_t885;
  const double d4F_dna2_dgaa2 = _hc6[11] + _t1*(0.2e1*_t107*_t1192 + _t1219*_t757 + _t279*_t507 + _t302*_t527 + _t44*(_hc4[0]*_t2029*_t2030 + _t1413*_t2028*_t211 + 0.64e2*_t1422*_t2033 + (0.152e3 / 0.3e1)*_t1422*_t2042 + (0.8e1 / 0.9e1)*_t167*_t2026 - 0.14e2 / 0.9e1*_t167*_t2032 + (0.38e2 / 0.9e1)*_t167*_t2036 + (0.4e1 / 0.3e1)*_t168*_t2026 - 0.7e1 / 0.3e1*_t168*_t2032 + (0.19e2 / 0.3e1)*_t168*_t2036 + _t192*_t2031*_t496 + _t198*_t2027 + _t200*_t2037 + _t2025*_t2026 + (0.16e2 / 0.9e1)*_t2026*_t63 + _t2027*_t203 + _t2027*_t206 + _t2029*_t2040*_t38 + _t2029*_t61 - _t2031*_t2032 - 0.28e2 / 0.9e1*_t2032*_t63 + _t2033*_t976 + _t2034*_t2036 + (0.76e2 / 0.9e1)*_t2036*_t63 + _t2037*_t957 + _t2038*_t2039 + 0.38e2*_t2039*_t579 + 0.76e2*_t2039*_t582 + _t2041*_t2042 + _t2043*_t496*_t974 + (0.28e2 / 0.9e1)*_t496*_t962 + (0.14e2 / 0.3e1)*_t502*_t959 + (0.7e1 / 0.3e1)*_t502*_t961) + _t55*(_t1486*_t2086 - _t1497*_t2086 + _t1499*_t2095 - _t1504*_t2086 + _t1509*_t2086 - _t1515*_t2095 - _t1715*_t2049 - _t1718*_t2049 + _t1730*_t2049 + _t2044*_t213 + _t2045*_t213 - _t2046*_t2047 + _t2047*_t2060 - _t2047*_t2061 - _t2047*_t2066 - _t2047*_t2067 + _t2047*_t2073 - _t2047*_t2081 + _t2047*_t2087 + _t2047*_t2092 + _t2047*_t2093 + _t2047*_t2094 + _t2047*_t2100 + _t2048*_t213 - _t2050*_t211 + _t2051*_t2052 + _t2051*_t2069 + _t2053*_t213 + _t2054*_t213 + _t2055*_t2056 + _t2055*_t2057 + _t2055*_t2070 + _t2055*_t2071 + _t2055*_t2072 + _t2055*_t2074 - _t2055*_t2077 - _t2055*_t2078 + _t2055*_t2080 + _t2055*_t2085 + _t2055*_t2096 - _t2058*_t211 + _t2059*_t604 + _t2059*_t624 + _t2059*_t627 + _t2062*_t2063 + _t2062*_t2079 + _t2062*_t2082 + _t2062*_t2084 + _t2062*_t2097 + _t2064*_t2065 + _t2064*_t2068 + _t2064*_t2083 - _t2075*_t211 - _t2076*_t211 - _t2088*_t2089 - _t2088*_t2101 - _t2088*_t2102 + _t2090*_t634 + _t2090*_t641 - _t2091*_t75 - _t2091*_t79 - _t2091*_t83 - _t2098*_t2099 - _t2098*_t2103)) + 0.2e1*_t1193 + 0.2e1*_t1194 + 0.2e1*_t1220 + 0.2e1*_t1221;
  const double d4F_dna2_dgaa_dgbb = _t1*(_t1228*_t757 + _t302*_t535 + _t55*(_t1018*_t1934 + _t1029 + _t1031 + _t1032 - _t1035 + _t1037 + _t1039 + _t1041 - _t1042*_t191 + _t1046 - _t1047*_t2117 - _t1049*_t2117 + _t1486*_t2120 - _t1497*_t2120 + _t1499*_t2127 - _t1504*_t2120 + _t1509*_t2120 - _t1515*_t2127 - _t1718*_t2106*_t211 + (0.8e1 / 0.3e1)*_t1926*_t985 + (0.9e1 / 0.4e1)*_t1938*_t989 + _t2056*_t2108 + _t2057*_t2108 + _t2063*_t2112 + _t2065*_t2113 + _t2068*_t2113 + _t2070*_t2108 + _t2071*_t2108 + _t2072*_t2108 - _t2077*_t2108 + _t2079*_t2112 + _t2080*_t2108 + _t2082*_t2112 + _t2083*_t2113 + _t2084*_t2112 + _t2085*_t2108 - _t2089*_t2122 + _t2097*_t2112 - _t2099*_t2128 - _t2101*_t2122 - _t2102*_t2122 - _t2103*_t2128 - _t2104*_t2105 + _t2105*_t2110 - _t2105*_t2111 - _t2105*_t2114 - _t2105*_t2115 + _t2105*_t2116 - _t2105*_t2119 + _t2105*_t2121 + _t2105*_t2125 + _t2105*_t2126 + _t2105*_t2129 + _t2107*_t614 - _t2107*_t991 + _t2109*_t604 + _t2109*_t624 + _t2109*_t627 - 0.2e1 / 0.3e1*_t2118*_t67*_t985 + _t2123*_t634 + _t2123*_t641 - _t2124*_t75 - _t2124*_t79 - _t2124*_t83)) + 0.2e1*_t1229 + 0.2e1*_t1230;
  const double d4F_dna2_dgbb2 = _t1*(_t1247*_t757 + _t294*_t551 + _t302*_t556 + _t55*(_t1034*_t2150*_t642 + _t1486*_t2143 - _t1497*_t2143 + _t1499*_t2151 - _t1504*_t2143 + _t1509*_t2143 - _t1515*_t2151 - _t1708*_t2131 - _t1715*_t2132 - _t1718*_t2132 + _t1730*_t2132 + _t2056*_t2133 + _t2057*_t2133 + _t2063*_t2137 + _t2065*_t2138 + _t2068*_t2138 + _t2070*_t2133 + _t2071*_t2133 + _t2072*_t2133 + _t2074*_t2133 - _t2077*_t2133 - _t2078*_t2133 + _t2079*_t2137 + _t2080*_t2133 + _t2082*_t2137 + _t2083*_t2138 + _t2084*_t2137 + _t2085*_t2133 - _t2089*_t2145 + _t2096*_t2133 + _t2097*_t2137 - _t2099*_t2152 - _t2101*_t2145 - _t2102*_t2145 - _t2103*_t2152 + _t2134*_t604 + _t2134*_t624 + _t2134*_t627 - _t2135*_t2136 - _t2135*_t2139 - _t2135*_t2140 + _t2135*_t2141 - _t2135*_t2142 + _t2135*_t2144 + _t2135*_t2148 + _t2135*_t2149 + _t2135*_t2153 + (0.11e2 / 0.36e2)*_t2135*_t607 + _t2146*_t634 + _t2146*_t641 - _t2147*_t75 - _t2147*_t79 - _t2147*_t83)) + 0.2e1*_t1232 + 0.2e1*_t1248 + 0.2e1*_t1249;
  const double d4F_dna_dnb_dgaa2 = _t1*(_t1192*_t151 + _t1219*_t160 + _t1267*_t127 + _t346*_t507 + _t362*_t527 + _t55*((0.1e1 / 0.9e1)*_t1083*_t2158 + (0.8e1 / 0.3e1)*_t1202*_t136*_t1620 - _t1203*_t1948*_t2191*_t248 - _t1203*_t2168*_t2170 + _t1264*_t136*_t1476*_t2157 + _t1450*_t2160*_t436 + (0.8e1 / 0.3e1)*_t1456*_t2160*_t234 + _t1485*_t2157*_t2171 - _t1605*_t2154 - _t1614*_t2155 - _t1619*_t2155 + _t1633*_t2155 + _t2056*_t2156 + _t2063*_t2159 + _t2065*_t2160 + _t2068*_t2160 + _t2070*_t2156 - _t2077*_t2156 + _t2079*_t2159 + _t2082*_t2159 + _t2084*_t2159 + _t2085*_t2156 - _t2089*_t2174 + _t2096*_t2156 + _t2097*_t2159 - _t2101*_t2174 - _t2102*_t2174 + _t2156*_t2179 + _t2156*_t2185 + _t2161*_t604 + _t2161*_t624 + _t2161*_t627 + _t2162*_t2163 - _t2162*_t2164 - _t2162*_t2165 - _t2162*_t2166 + _t2162*_t2169 - _t2162*_t2172 + _t2162*_t2173 + _t2162*_t2181 + _t2162*_t2182 + _t2162*_t2183 + _t2162*_t2190 + _t2167*_t2168 - _t2175*_t2188 - _t2175*_t2189 - _t2176*_t75 - _t2176*_t79 - _t2176*_t83 - _t2177*_t2178 - _t2177*_t2184 + _t2180*_t634 + _t2180*_t641)) + _t1222 + _t1270;
  const double d4F_dna_dnb_dgaa_dgbb = _t1*(_t1228*_t160 + _t127*_t1273 + _t362*_t535 + _t55*(_t1058*_t1620*_t2195 - _t1060 - _t1061 - _t1062 + _t1064 + _t1065 - _t1067 - _t1068 - _t1069 + _t1070 + _t1071 + _t1073 + _t1075 - _t1077 + _t1079 + _t1081 + _t1082 + _t1085*_t136 + _t1087 + _t1088 + _t1090 - _t1100 - _t1101 - _t1102 + _t1103 + _t1104 - _t1105 - _t1106 - _t1107 + _t1108 + _t1109 + _t1110 + _t1111 - _t1112 + _t1113 + _t1114 + _t1115 + _t1116 + _t1117 + _t1118 + _t1119 + _t1452*_t2196 - _t1466*_t2196 + _t1486*_t2198 - _t1497*_t2198 - _t1504*_t2198 - 0.16e2*_t1515*_t2192 + _t1981*_t2197*_t484 + _t2056*_t2192 + _t2057*_t2192 + _t2063*_t2193 + _t2065*_t2194 + _t2068*_t2194 + _t2070*_t2192 + _t2074*_t2192 - _t2077*_t2192 + _t2079*_t2193 + _t2080*_t2192 + _t2082*_t2193 + _t2084*_t2193 + _t2085*_t2192 - _t2089*_t2199 + _t2096*_t2192 + _t2097*_t2193 - _t2099*_t2201 - _t2101*_t2199 - _t2102*_t2199 - _t2103*_t2201 + _t2179*_t2192 + _t2185*_t2192 - _t2200*_t75 - _t2200*_t79 - _t2200*_t83 + _t307 + _t309 + _t311 - _t314 + _t317 + _t319 + _t321 - _t323 + _t325 - _t327 - _t329)) + _t1231 + _t1276;
  const double d4F_dna_dnb_dgbb2 = _t1*(_t122*_t1287 + _t1247*_t160 + _t127*_t1295 + _t357*_t551 + _t362*_t556 + _t55*(-0.2e1 / 0.3e1*_t1294*_t1772*_t2170 + 0.4e1*_t1486*_t2203 + (0.8e1 / 0.3e1)*_t1772*_t2208 - _t1776*_t2195 - _t1782*_t2202 - _t1784*_t2202 + _t1790*_t2202 + _t2056*_t2203 + _t2057*_t2203 + _t2063*_t2204 + _t2065*_t2205 + _t2068*_t2205 + _t2070*_t2203 + _t2072*_t2203 + _t2074*_t2203 - _t2077*_t2203 + _t2079*_t2204 + _t2080*_t2203 + _t2082*_t2204 + _t2083*_t2205 + _t2084*_t2204 + _t2085*_t2203 - _t2089*_t2209 + _t2096*_t2203 + _t2097*_t2204 - _t2101*_t2209 - _t2102*_t2209 - _t2103*_t2191*_t2210 + _t2163*_t2207 - _t2164*_t2207 - _t2165*_t2207 - _t2166*_t2207 + _t2169*_t2207 - _t2172*_t2207 + _t2173*_t2207 - _t2178*_t2212 + _t2179*_t2203 + _t2181*_t2207 + _t2182*_t2207 + _t2183*_t2207 - _t2184*_t2212 + _t2185*_t2203 - _t2188*_t2210 - _t2189*_t2210 + _t2190*_t2207 + _t2206*_t604 + _t2206*_t624 + _t2206*_t627 - _t2211*_t75 - _t2211*_t79 - _t2211*_t83 + _t2213*_t634 + _t2213*_t641)) + _t1250 + _t1298;
  const double d4F_dnb2_dgaa2 = _t1*(_t1267*_t390 + _t399*_t507 + _t410*_t527 + _t55*(_t1486*_t2222 - _t1497*_t2222 + _t1499*_t2226 - _t1504*_t2222 + _t1509*_t2222 - _t1515*_t2226 - _t1604*_t2215 - _t1613*_t2216 - _t1618*_t2216 + _t1731*_t2216 + (0.11e2 / 0.36e2)*_t1984*_t515 + _t2056*_t2217 + _t2057*_t2217 + _t2063*_t2220 + _t2065*_t2221 + _t2068*_t2221 + _t2070*_t2217 + _t2071*_t2217 + _t2072*_t2217 + _t2074*_t2217 - _t2077*_t2217 - _t2078*_t2217 + _t2079*_t2220 + _t2080*_t2217 + _t2082*_t2220 + _t2083*_t2221 + _t2084*_t2220 + _t2085*_t2217 - _t2089*_t2223 + _t2096*_t2217 + _t2097*_t2220 - _t2099*_t2227 - _t2101*_t2223 - _t2102*_t2223 - _t2103*_t2227 - _t2136*_t2219 - _t2139*_t2219 - _t2140*_t2219 + _t2141*_t2219 - _t2142*_t2219 + _t2144*_t2219 + _t2148*_t2219 + _t2149*_t2219 + _t2153*_t2219 + _t2218*_t604 + _t2218*_t624 + _t2218*_t627 + (0.11e2 / 0.9e1)*_t2219*_t642 + _t2224*_t634 + _t2224*_t641 - _t2225*_t75 - _t2225*_t79 - _t2225*_t83)) + 0.2e1*_t1251 + 0.2e1*_t1268 + 0.2e1*_t1269;
  const double d4F_dnb2_dgaa_dgbb = _t1*(_t1273*_t390 + _t410*_t535 + _t55*(_t1128 + _t1130 + _t1131 - _t1133 + _t1135 + _t1136 + _t1137 - _t1138 + _t1141 - _t1142 - _t1143 + _t1486*_t2235 - _t1497*_t2235 + _t1499*_t2239 - _t1504*_t2235 + _t1509*_t2235 - _t1515*_t2239 - _t1618*_t2229*_t378 + _t2056*_t2231 + _t2057*_t2231 + _t2063*_t2233 + _t2065*_t2234 + _t2068*_t2234 + _t2070*_t2231 + _t2071*_t2231 + _t2072*_t2231 + _t2074*_t2231 - _t2077*_t2231 - _t2078*_t2231 + _t2079*_t2233 + _t2080*_t2231 + _t2082*_t2233 + _t2083*_t2234 + _t2084*_t2233 + _t2085*_t2231 - _t2089*_t2236 + _t2096*_t2231 + _t2097*_t2233 - _t2099*_t2240 - _t2101*_t2236 - _t2102*_t2236 - _t2103*_t2240 - _t2104*_t2228 + _t2110*_t2228 - _t2111*_t2228 - _t2114*_t2228 - _t2115*_t2228 + _t2116*_t2228 - _t2119*_t2228 + _t2121*_t2228 + _t2125*_t2228 + _t2126*_t2228 + _t2129*_t2228 + (0.9e1 / 0.4e1)*_t2228*_t640 + _t2230*_t614 - _t2230*_t991 + _t2232*_t604 + _t2232*_t624 + _t2232*_t627 + _t2237*_t634 + _t2237*_t641 - _t2238*_t75 - _t2238*_t79 - _t2238*_t83)) + 0.2e1*_t1274 + 0.2e1*_t1275;
  const double d4F_dnb2_dgbb2 = _hc7[11] + _t1*(0.2e1*_t1287*_t158 + _t1295*_t390 + _t408*_t551 + _t410*_t556 + _t51*(_hc5[0]*_t2030*_t2243 + _t1151*_t2248 + (0.14e2 / 0.3e1)*_t1152*_t547 + (0.7e1 / 0.3e1)*_t1153*_t547 + (0.28e2 / 0.9e1)*_t1154*_t541 + _t1161*_t2043*_t541 + (0.16e2 / 0.9e1)*_t133*_t2241 - 0.28e2 / 0.9e1*_t133*_t2244 + (0.76e2 / 0.9e1)*_t133*_t2247 + (0.8e1 / 0.9e1)*_t181*_t2241 - 0.14e2 / 0.9e1*_t181*_t2244 + (0.38e2 / 0.9e1)*_t181*_t2247 + _t1819*_t2028*_t378 + (0.4e1 / 0.3e1)*_t182*_t2241 - 0.7e1 / 0.3e1*_t182*_t2244 + (0.19e2 / 0.3e1)*_t182*_t2247 + 0.64e2*_t1824*_t2245 + (0.152e3 / 0.3e1)*_t1824*_t2250 + _t198*_t2242 + _t2025*_t2241 - _t2031*_t2244 + _t2031*_t365*_t541 + _t2034*_t2247 + _t2038*_t2249 + _t2040*_t2243*_t45 + _t2041*_t2250 + _t2242*_t372 + _t2242*_t373 + _t2243*_t61 + _t2245*_t976 + _t2248*_t370 + 0.38e2*_t2249*_t900 + 0.76e2*_t2249*_t901) + _t55*(_t1486*_t2258 - _t1497*_t2258 + _t1499*_t2262 - _t1504*_t2258 + _t1509*_t2258 - _t1515*_t2262 - _t1613*_t2252 - _t1618*_t2252 + _t1731*_t2252 + _t2044*_t379 + _t2045*_t379 - _t2046*_t2251 + _t2048*_t379 - _t2050*_t378 + _t2052*_t2253 + _t2053*_t379 + _t2054*_t379 + _t2056*_t2254 + _t2057*_t2254 - _t2058*_t378 + _t2060*_t2251 - _t2061*_t2251 + _t2063*_t2256 + _t2065*_t2257 - _t2066*_t2251 - _t2067*_t2251 + _t2068*_t2257 + _t2069*_t2253 + _t2070*_t2254 + _t2071*_t2254 + _t2072*_t2254 + _t2073*_t2251 + _t2074*_t2254 - _t2075*_t378 - _t2076*_t378 - _t2077*_t2254 - _t2078*_t2254 + _t2079*_t2256 + _t2080*_t2254 - _t2081*_t2251 + _t2082*_t2256 + _t2083*_t2257 + _t2084*_t2256 + _t2085*_t2254 + _t2087*_t2251 - _t2089*_t2259 + _t2092*_t2251 + _t2093*_t2251 + _t2094*_t2251 + _t2096*_t2254 + _t2097*_t2256 - _t2099*_t2263 + _t2100*_t2251 - _t2101*_t2259 - _t2102*_t2259 - _t2103*_t2263 + _t2255*_t604 + _t2255*_t624 + _t2255*_t627 + _t2260*_t634 + _t2260*_t641 - _t2261*_t75 - _t2261*_t79 - _t2261*_t83)) + 0.2e1*_t1288 + 0.2e1*_t1289 + 0.2e1*_t1296 + 0.2e1*_t1297;
  const double d4F_dna_dgaa3 = _hc6[8] + _t1*(_t107*_t1321 + _t127*_t1342 + _t44*(_hc4[0]*_hc4[2]*_t1302*_t66*params->c_ss[2] + 0.3e1*_hc4[0]*_t1302*_t199*_t66*params->c_ss[3] - _hc4[0]*_t2270*_t62 + (0.3e1 / 0.2e1)*_hc4[2]*_t1302*_t38*_t66*params->c_ss[3] + 0.2e1*_hc4[2]*_t1302*_t39*_t66*params->c_ss[4] + (0.1e1 / 0.2e1)*_hc4[2]*_t1302*_t66*params->c_ss[1] - 0.1e1 / 0.3e1*_t1184*_t2269 - _t1188*_t2269*_t63 - _t1191*_t1413*_t2266 + 0.6e1*_t1302*_t199*_t38*_t66*params->c_ss[4] + _t1302*_t199*_t66*params->c_ss[2] - 0.24e2*_t1420*_t1422*_t2266 - _t1420*_t2271*_t502 - _t163*_t2264 - _t167*_t2264 - 0.1e1 / 0.2e1*_t168*_t2267 - _t169*_t2264 - _t170*_t2264 - _t2265*_t2267 - _t2268*_t2272*_t506 - _t2268*_t499 - 0.3e1*_t2268*_t503 - _t2270*_t38*_t424 - _t2270*_t415) + _t55*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t2273*_t32*_t602*gaa*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1461*_t2273*_t32*gaa*params->c_ab[2] + 0.3e1*_hc3[0]*_hc3[2]*_t1197*_t592*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t2273*_t32*_t602*gaa*params->c_ab[2] + 0.9e1*_hc3[0]*_t1197*_t221*_t592*params->c_ab[3] + 0.6e1*_hc3[0]*_t2273*_t32*_t602*_t625*gaa*params->c_ab[4] + 0.9e1*_hc3[1]*_hc3[2]*_t2273*_t32*_t52*_t602*gaa*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t2273*_t32*_t602*gaa*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1461*_t2273*_t32*_t52*gaa*params->c_ab[3] + 0.5e1*_hc3[1]*_t1461*_t2273*_t32*_t53*gaa*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1461*_t2273*_t32*gaa*params->c_ab[1] + (0.9e1 / 0.2e1)*_hc3[2]*_t1197*_t52*_t592*params->c_ab[3] + 0.6e1*_hc3[2]*_t1197*_t53*_t592*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[2]*_t1197*_t592*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t2273*_t32*_t52*_t602*gaa*params->c_ab[3] + _hc3[3]*_t2273*_t32*_t53*_t602*gaa*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t2273*_t32*_t602*gaa*params->c_ab[1] + 0.18e2*_t1197*_t221*_t52*_t592*params->c_ab[4] + 0.3e1*_t1197*_t221*_t592*params->c_ab[2] - _t1197*_t2283 - _t1197*_t2295 - _t1197*_t2298 - _t1197*_t2302 - 0.3e1*_t1197*_t614 - _t1448*_t2274 - _t1457*_t2274 - 0.3e1 / 0.2e1*_t1486*_t2274 - 0.6e1*_t1499*_t2274 + (0.3e1 / 0.2e1)*_t2273*_t32*_t602*_t625*gaa*params->c_ab[3] - _t2274*_t2275 - _t2274*_t2276 - _t2274*_t2284 - _t2274*_t2285 - _t2274*_t2294 - _t2274*_t2296 - _t2277*_t2278 - _t2277*_t2288 - _t2277*_t2291 - _t2277*_t2293 - _t2277*_t2300 - _t2279*_t2280 - _t2279*_t2281 - _t2279*_t2292 - _t2282*_t604 - _t2282*_t624 - _t2282*_t627 - _t2286*_t2287 - _t2286*_t2299 - _t2286*_t252 - _t2289*_t2290 - _t2289*_t2301 - _t2297*_t634 - _t2297*_t641)) + _t1343;
  const double d4F_dna_dgaa2_dgbb = _t1*(_t127*_t1358 + _t55*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t1197*_t29*_t32*_t602*gaa*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1197*_t1461*_t29*_t32*gaa*params->c_ab[2] + 0.2e1*_hc3[0]*_hc3[2]*_t29*_t429*_t592*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t1197*_t29*_t32*_t602*gaa*params->c_ab[2] + 0.6e1*_hc3[0]*_t1197*_t29*_t32*_t602*_t625*gaa*params->c_ab[4] + 0.6e1*_hc3[0]*_t221*_t29*_t429*_t592*params->c_ab[3] + 0.9e1*_hc3[1]*_hc3[2]*_t1197*_t29*_t32*_t52*_t602*gaa*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t1197*_t29*_t32*_t602*gaa*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1197*_t1461*_t29*_t32*_t52*gaa*params->c_ab[3] + 0.5e1*_hc3[1]*_t1197*_t1461*_t29*_t32*_t53*gaa*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1197*_t1461*_t29*_t32*gaa*params->c_ab[1] + 0.3e1*_hc3[2]*_t29*_t429*_t52*_t592*params->c_ab[3] + 0.4e1*_hc3[2]*_t29*_t429*_t53*_t592*params->c_ab[4] + _hc3[2]*_t29*_t429*_t592*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t1197*_t29*_t32*_t52*_t602*gaa*params->c_ab[3] + _hc3[3]*_t1197*_t29*_t32*_t53*_t602*gaa*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t1197*_t29*_t32*_t602*gaa*params->c_ab[1] + (0.3e1 / 0.2e1)*_t1197*_t29*_t32*_t602*_t625*gaa*params->c_ab[3] - _t1224*_t2306 - _t1224*_t2307 - _t1224*_t2308 - _t1224*_t2309 - _t1224*_t2311 - _t1224*_t2312 - _t1224*_t2313 - _t1224*_t2315 - _t1224*_t604 - _t1224*_t624 - _t1224*_t627 - _t1347*_t2157*_t2186 - _t1448*_t2303 - _t1450*_t2305*_t517 - 0.3e1 / 0.2e1*_t1485*_t2157*_t29 - 0.6e1*_t1499*_t2303 - _t186*_t2167 - 0.1e1 / 0.24e2*_t2158*_t29 + 0.12e2*_t221*_t29*_t429*_t52*_t592*params->c_ab[4] + 0.2e1*_t221*_t29*_t429*_t592*params->c_ab[2] - _t2275*_t2303 - _t2278*_t2304 - _t2280*_t2305 - _t2281*_t2305 - _t2284*_t2303 - _t2288*_t2304 - _t2291*_t2304 - _t2292*_t2305 - _t2293*_t2304 - _t2294*_t2303 - _t2296*_t2303 - _t2300*_t2304 - _t2303*_t2314 - _t2310*_t634 - _t2310*_t641)) + _t1359;
  const double d4F_dna_dgaa_dgbb2 = _t1*(_t127*_t1366 + _t55*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t32*_t429*_t552*_t602*gaa*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1461*_t32*_t429*_t552*gaa*params->c_ab[2] + _hc3[0]*_hc3[2]*_t552*_t592*_t66*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t32*_t429*_t552*_t602*gaa*params->c_ab[2] + 0.3e1*_hc3[0]*_t221*_t552*_t592*_t66*params->c_ab[3] + 0.6e1*_hc3[0]*_t32*_t429*_t552*_t602*_t625*gaa*params->c_ab[4] + 0.9e1*_hc3[1]*_hc3[2]*_t32*_t429*_t52*_t552*_t602*gaa*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t32*_t429*_t552*_t602*gaa*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1461*_t32*_t429*_t52*_t552*gaa*params->c_ab[3] + 0.5e1*_hc3[1]*_t1461*_t32*_t429*_t53*_t552*gaa*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1461*_t32*_t429*_t552*gaa*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t52*_t552*_t592*_t66*params->c_ab[3] + 0.2e1*_hc3[2]*_t53*_t552*_t592*_t66*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t552*_t592*_t66*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t32*_t429*_t52*_t552*_t602*gaa*params->c_ab[3] + _hc3[3]*_t32*_t429*_t53*_t552*_t602*gaa*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t32*_t429*_t552*_t602*gaa*params->c_ab[1] - _t1234 - _t1235 - _t1236 - _t1237 - _t1238 - _t1239 - _t1240 - _t1241 - _t1242 - _t1243 - _t1244 - _t1245 - _t1246 - _t1457*_t2317 - _t1499*_t2150*_t2271 + 0.6e1*_t221*_t52*_t552*_t592*_t66*params->c_ab[4] + _t221*_t552*_t592*_t66*params->c_ab[2] - _t2275*_t2317 - _t2276*_t2317 - _t2278*_t2319 - _t2280*_t2320 - _t2281*_t2320 - _t2284*_t2317 - _t2285*_t2317 - _t2288*_t2319 - _t2291*_t2319 - _t2292*_t2320 - _t2293*_t2319 - _t2294*_t2317 - _t2296*_t2317 - _t2300*_t2319 - _t2314*_t2317 - _t2316*_t2318 - _t2317*_t2321 - _t2317*_t2322 + (0.3e1 / 0.2e1)*_t32*_t429*_t552*_t602*_t625*gaa*params->c_ab[3])) + _t1367;
  const double d4F_dna_dgbb3 = _t1*(_t122*_t1385 + _t127*_t1391 + _t55*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t1386*_t32*_t602*_t66*gaa*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1386*_t1461*_t32*_t66*gaa*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t1386*_t32*_t602*_t66*gaa*params->c_ab[2] + 0.6e1*_hc3[0]*_t1386*_t32*_t602*_t625*_t66*gaa*params->c_ab[4] + 0.9e1*_hc3[1]*_hc3[2]*_t1386*_t32*_t52*_t602*_t66*gaa*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t1386*_t32*_t602*_t66*gaa*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1386*_t1461*_t32*_t52*_t66*gaa*params->c_ab[3] + 0.5e1*_hc3[1]*_t1386*_t1461*_t32*_t53*_t66*gaa*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1386*_t1461*_t32*_t66*gaa*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t1386*_t32*_t52*_t602*_t66*gaa*params->c_ab[3] + _hc3[3]*_t1386*_t32*_t53*_t602*_t66*gaa*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t1386*_t32*_t602*_t66*gaa*params->c_ab[1] + (0.3e1 / 0.2e1)*_t1386*_t32*_t602*_t625*_t66*gaa*params->c_ab[3] - _t1457*_t2324 - _t2275*_t2324 - _t2276*_t2324 - _t2278*_t2325 - _t2280*_t2326 - _t2281*_t2326 - _t2284*_t2324 - _t2285*_t2324 - _t2291*_t2325 - _t2292*_t2326 - _t2293*_t2325 - _t2294*_t2324 - _t2296*_t2324 - _t2314*_t2324 - _t2318*_t2323 - _t2321*_t2324 - _t2328*_t2329 - _t2328*_t2333 - _t2330*_t2331 - _t2330*_t2332)) + _t1392;
  const double d4F_dnb_dgaa3 = _t1*(_t1321*_t151 + _t1342*_t160 + _t55*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t1322*_t136*_t32*_t602*gbb*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1322*_t136*_t1461*_t32*gbb*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t1322*_t136*_t32*_t602*gbb*params->c_ab[2] + 0.6e1*_hc3[0]*_t1322*_t136*_t32*_t602*_t625*gbb*params->c_ab[4] + 0.9e1*_hc3[1]*_hc3[2]*_t1322*_t136*_t32*_t52*_t602*gbb*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t1322*_t136*_t32*_t602*gbb*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1322*_t136*_t1461*_t32*_t52*gbb*params->c_ab[3] + 0.5e1*_hc3[1]*_t1322*_t136*_t1461*_t32*_t53*gbb*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1322*_t136*_t1461*_t32*gbb*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t1322*_t136*_t32*_t52*_t602*gbb*params->c_ab[3] + _hc3[3]*_t1322*_t136*_t32*_t53*_t602*gbb*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t1322*_t136*_t32*_t602*gbb*params->c_ab[1] + (0.3e1 / 0.2e1)*_t1322*_t136*_t32*_t602*_t625*gbb*params->c_ab[3] - _t1457*_t2335 - _t1620*_t2334 - _t2275*_t2335 - _t2276*_t2335 - _t2278*_t2336 - _t2280*_t2337 - _t2284*_t2335 - _t2285*_t2335 - _t2291*_t2336 - _t2292*_t2337 - _t2293*_t2336 - _t2294*_t2335 - _t2296*_t2335 - _t2314*_t2335 - _t2321*_t2335 - _t2329*_t2340 - _t2331*_t2341 - _t2332*_t2341 - _t2333*_t2340 - _t2334*_t2338)) + _t1343;
  const double d4F_dnb_dgaa2_dgbb = _t1*(_t1358*_t160 + _t55*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t32*_t484*_t508*_t602*gbb*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1461*_t32*_t484*_t508*gbb*params->c_ab[2] + _hc3[0]*_hc3[2]*_t136*_t508*_t592*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t32*_t484*_t508*_t602*gbb*params->c_ab[2] + 0.3e1*_hc3[0]*_t136*_t221*_t508*_t592*params->c_ab[3] + 0.6e1*_hc3[0]*_t32*_t484*_t508*_t602*_t625*gbb*params->c_ab[4] + 0.9e1*_hc3[1]*_hc3[2]*_t32*_t484*_t508*_t52*_t602*gbb*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t32*_t484*_t508*_t602*gbb*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1461*_t32*_t484*_t508*_t52*gbb*params->c_ab[3] + 0.5e1*_hc3[1]*_t1461*_t32*_t484*_t508*_t53*gbb*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1461*_t32*_t484*_t508*gbb*params->c_ab[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t136*_t508*_t52*_t592*params->c_ab[3] + 0.2e1*_hc3[2]*_t136*_t508*_t53*_t592*params->c_ab[4] + (0.1e1 / 0.2e1)*_hc3[2]*_t136*_t508*_t592*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t32*_t484*_t508*_t52*_t602*gbb*params->c_ab[3] + _hc3[3]*_t32*_t484*_t508*_t53*_t602*gbb*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t32*_t484*_t508*_t602*gbb*params->c_ab[1] - _t1217*_t1252 - _t1253 - _t1254 - _t1255 - _t1256 - _t1257 - _t1258 - _t1259 - _t1260 - _t1261 - _t1262 - _t1263 - _t1266 + 0.6e1*_t136*_t221*_t508*_t52*_t592*params->c_ab[4] + _t136*_t221*_t508*_t592*params->c_ab[2] - _t1457*_t2343 - _t1620*_t2342 - _t2275*_t2343 - _t2276*_t2343 - _t2278*_t2344 - _t2280*_t2345 - _t2284*_t2343 - _t2285*_t2343 - _t2288*_t2344 - _t2291*_t2344 - _t2292*_t2345 - _t2293*_t2344 - _t2294*_t2343 - _t2296*_t2343 - _t2300*_t2344 - _t2314*_t2343 - _t2321*_t2343 - _t2322*_t2343 - _t2338*_t2342 - _t2343*_t2346 + (0.3e1 / 0.2e1)*_t32*_t484*_t508*_t602*_t625*gbb*params->c_ab[3])) + _t1359;
  const double d4F_dnb_dgaa_dgbb2 = _t1*(_t1366*_t160 + _t55*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t1291*_t28*_t32*_t602*gbb*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1291*_t1461*_t28*_t32*gbb*params->c_ab[2] + 0.2e1*_hc3[0]*_hc3[2]*_t28*_t484*_t592*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t1291*_t28*_t32*_t602*gbb*params->c_ab[2] + 0.6e1*_hc3[0]*_t1291*_t28*_t32*_t602*_t625*gbb*params->c_ab[4] + 0.6e1*_hc3[0]*_t221*_t28*_t484*_t592*params->c_ab[3] + 0.9e1*_hc3[1]*_hc3[2]*_t1291*_t28*_t32*_t52*_t602*gbb*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t1291*_t28*_t32*_t602*gbb*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1291*_t1461*_t28*_t32*_t52*gbb*params->c_ab[3] + 0.5e1*_hc3[1]*_t1291*_t1461*_t28*_t32*_t53*gbb*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1291*_t1461*_t28*_t32*gbb*params->c_ab[1] + 0.3e1*_hc3[2]*_t28*_t484*_t52*_t592*params->c_ab[3] + 0.4e1*_hc3[2]*_t28*_t484*_t53*_t592*params->c_ab[4] + _hc3[2]*_t28*_t484*_t592*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t1291*_t28*_t32*_t52*_t602*gbb*params->c_ab[3] + _hc3[3]*_t1291*_t28*_t32*_t53*_t602*gbb*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t1291*_t28*_t32*_t602*gbb*params->c_ab[1] - _t1271*_t2306 - _t1271*_t2307 - _t1271*_t2308 - _t1271*_t2309 - _t1271*_t2311 - _t1271*_t2312 - _t1271*_t2313 - _t1271*_t2315 - _t1271*_t604 - _t1271*_t624 - _t1271*_t627 + (0.3e1 / 0.2e1)*_t1291*_t28*_t32*_t602*_t625*gbb*params->c_ab[3] - _t1293*_t1452*_t172 - _t1457*_t2347 - _t2208*_t28 + 0.12e2*_t221*_t28*_t484*_t52*_t592*params->c_ab[4] + 0.2e1*_t221*_t28*_t484*_t592*params->c_ab[2] - _t2275*_t2347 - _t2276*_t2347 - _t2278*_t2348 - _t2280*_t2349 - _t2281*_t2349 - _t2284*_t2347 - _t2288*_t2348 - _t2291*_t2348 - _t2292*_t2349 - _t2293*_t2348 - _t2294*_t2347 - _t2296*_t2347 - _t2300*_t2348 - _t2314*_t2347 - _t2321*_t2347 - _t2322*_t2347 - _t2346*_t2347 - _t2350*_t634 - _t2350*_t641)) + _t1367;
  const double d4F_dnb_dgbb3 = _hc7[8] + _t1*(_t1385*_t158 + _t1391*_t160 + _t51*(_hc5[0]*_hc5[2]*_t136*_t1371*params->c_ss[2] + 0.3e1*_hc5[0]*_t136*_t1371*_t369*params->c_ss[3] - _hc5[0]*_t2356*_t62 + (0.3e1 / 0.2e1)*_hc5[2]*_t136*_t1371*_t45*params->c_ss[3] + 0.2e1*_hc5[2]*_t136*_t1371*_t46*params->c_ss[4] + (0.1e1 / 0.2e1)*_hc5[2]*_t136*_t1371*params->c_ss[1] - _t1191*_t1819*_t2352 - 0.1e1 / 0.3e1*_t1281*_t2355 - _t1284*_t133*_t2355 + 0.6e1*_t136*_t1371*_t369*_t45*params->c_ss[4] + _t136*_t1371*_t369*params->c_ss[2] - _t163*_t2351 - _t181*_t2351 - 0.1e1 / 0.2e1*_t182*_t2353 - 0.24e2*_t1822*_t1824*_t2352 - 0.6e1*_t1822*_t484*_t547 - _t183*_t2351 - _t184*_t2351 - _t2265*_t2353 - _t2272*_t2354*_t550 - _t2354*_t544 - 0.3e1*_t2354*_t548 - _t2356*_t415 - _t2356*_t424*_t45) + _t55*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t2357*_t32*_t602*gbb*params->c_ab[3] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1461*_t2357*_t32*gbb*params->c_ab[2] + 0.3e1*_hc3[0]*_hc3[2]*_t1291*_t592*params->c_ab[2] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t2357*_t32*_t602*gbb*params->c_ab[2] + 0.9e1*_hc3[0]*_t1291*_t221*_t592*params->c_ab[3] + 0.6e1*_hc3[0]*_t2357*_t32*_t602*_t625*gbb*params->c_ab[4] + 0.9e1*_hc3[1]*_hc3[2]*_t2357*_t32*_t52*_t602*gbb*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t2357*_t32*_t602*gbb*params->c_ab[2] + (0.15e2 / 0.4e1)*_hc3[1]*_t1461*_t2357*_t32*_t52*gbb*params->c_ab[3] + 0.5e1*_hc3[1]*_t1461*_t2357*_t32*_t53*gbb*params->c_ab[4] + (0.5e1 / 0.4e1)*_hc3[1]*_t1461*_t2357*_t32*gbb*params->c_ab[1] + (0.9e1 / 0.2e1)*_hc3[2]*_t1291*_t52*_t592*params->c_ab[3] + 0.6e1*_hc3[2]*_t1291*_t53*_t592*params->c_ab[4] + (0.3e1 / 0.2e1)*_hc3[2]*_t1291*_t592*params->c_ab[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t2357*_t32*_t52*_t602*gbb*params->c_ab[3] + _hc3[3]*_t2357*_t32*_t53*_t602*gbb*params->c_ab[4] + (0.1e1 / 0.4e1)*_hc3[3]*_t2357*_t32*_t602*gbb*params->c_ab[1] + 0.18e2*_t1291*_t221*_t52*_t592*params->c_ab[4] + 0.3e1*_t1291*_t221*_t592*params->c_ab[2] - _t1291*_t2283 - _t1291*_t2295 - _t1291*_t2298 - _t1291*_t2302 - 0.3e1*_t1291*_t614 - _t1291*_t642 - _t1457*_t2358 - 0.3e1 / 0.2e1*_t1486*_t2358 - 0.6e1*_t1499*_t2358 - _t1620*_t2357 - _t2275*_t2358 - _t2276*_t2358 - _t2278*_t2359 - _t2280*_t2360 - _t2281*_t2360 - _t2284*_t2358 - _t2285*_t2358 - _t2287*_t2362 - _t2288*_t2359 - _t2290*_t2363 - _t2291*_t2359 - _t2292*_t2360 - _t2293*_t2359 - _t2294*_t2358 - _t2296*_t2358 - _t2299*_t2362 - _t2300*_t2359 - _t2301*_t2363 + (0.3e1 / 0.2e1)*_t2357*_t32*_t602*_t625*gbb*params->c_ab[3] - _t2361*_t604 - _t2361*_t624 - _t2361*_t627 - _t2364*_t634 - _t2364*_t641)) + _t1392;
  const double d4F_dgaa4 = _hc6[4] + _t1*(_t44*(-_hc4[3]*_t1301*_t1305 - _t1308*_t2374 - _t1315*_t2381 + _t1315*_t2388 - _t1317*_t2374 - _t1318*_t2374 + _t1413*_t2370*_t2382 + (0.1e1 / 0.8e1)*_t167*_t2371 + (0.3e1 / 0.16e2)*_t168*_t2371 - _t2365*_t2366 + _t2365*_t2368 - _t2366*_t2372 - _t2366*_t2386 - _t2366*_t2387 + _t2368*_t2372 + _t2368*_t2386 + _t2368*_t2387 + _t2369*_t2371 + (0.1e1 / 0.4e1)*_t2371*_t63 - _t2375*_t2376 - 0.27e2 / 0.4e1*_t2376*_t579 - 0.27e2 / 0.2e1*_t2376*_t582 + _t2377*_t2378 + _t2378*_t38*_t505 + (0.3e1 / 0.2e1)*_t2378*_t579 + _t2379*_t2380 + (0.45e2 / 0.8e1)*_t2380*_t579 + (0.45e2 / 0.4e1)*_t2380*_t582 - _t2381*_t2385 + _t2383*_t2384 + (0.9e1 / 0.8e1)*_t2384*_t579 + (0.9e1 / 0.4e1)*_t2384*_t582 + _t2385*_t2388) + _t55*(_t2389*_t2399 - _t2389*_t2403 + _t2389*_t2412 + _t2389*_t2419 + _t2389*_t2420 + _t2389*_t2423 + _t2390*_t2391 + _t2390*_t2394 + _t2390*_t2398 + _t2390*_t2409 + _t2390*_t2411 + _t2392*_t2393 + _t2392*_t2397 + _t2392*_t2400 + _t2392*_t2413 + _t2395*_t2396 + _t2395*_t2410 + _t2401*_t2402 + _t2401*_t2408 - _t2404*_t2405 - _t2404*_t2418 - _t2404*_t2421 + _t2406*_t2407 + _t2406*_t2422 - _t2414*_t2415 - _t2414*_t2428 - _t2414*_t2430 - _t2416*_t2417 - _t2416*_t2429 - _t2416*_t2431 - _t2424*_t2427 - _t2425*_t2426 - _t2425*_t2433));
  const double d4F_dgaa3_dgbb = _t2455*(-_t1326*_t1347*_t225 + _t1327*_t1440*_t2437 + _t1328*_t2437*_t2446 + _t1331*_t1934 + _t1457*_t2440 - _t1497*_t2448 - _t1504*_t2448 + _t1509*_t2448 - _t1524*_t2440 + _t2391*_t2435 + _t2394*_t2435 + _t2397*_t2438 + _t2398*_t2435 + _t2399*_t2434 - _t2403*_t2434 + _t2409*_t2435 + _t2411*_t2435 + _t2412*_t2434 - _t2415*_t2447 - _t2428*_t2447 - _t2430*_t2447 - _t2432*_t2451 + _t2434*_t2436 + _t2434*_t2439 - _t2434*_t2441 + _t2434*_t2444 - _t2434*_t2453 - _t2434*_t2454 + _t2438*_t2445 + _t2442*_t2443 + _t2442*_t2449 + _t2442*_t2450 - _t2451*_t2452);
  const double d4F_dgaa2_dgbb2 = _t2455*(_t1457*_t2460 - _t1465*_t2417*_t2456 - _t1524*_t2460 + _t2391*_t2457 + _t2394*_t2457 + _t2397*_t2458 + _t2398*_t2457 + _t2399*_t2456 - _t2403*_t2456 + _t2407*_t2461 + _t2409*_t2457 + _t2411*_t2457 + _t2412*_t2456 + _t2413*_t2458 - _t2415*_t2462 + _t2419*_t2456 + _t2420*_t2456 + _t2422*_t2461 + _t2423*_t2456 - _t2428*_t2462 - _t2430*_t2462 - _t2432*_t2465 + _t2436*_t2456 + _t2439*_t2456 - _t2441*_t2456 + _t2444*_t2456 + _t2445*_t2458 - _t2452*_t2465 - _t2453*_t2456 - _t2454*_t2456 - _t2456*_t2463 - _t2456*_t2464 + _t2458*_t2459);
  const double d4F_dgaa_dgbb3 = _t2455*(-_t1387*_t1492*_t28 + _t1457*_t2469 - _t1524*_t2469 + _t2391*_t2467 + _t2394*_t2467 + _t2397*_t2468 + _t2398*_t2467 + _t2399*_t2466 - _t2403*_t2466 + _t2409*_t2467 + _t2411*_t2467 + _t2412*_t2466 - _t2415*_t2471 + _t2420*_t2466 + _t2423*_t2466 - _t2428*_t2471 - _t2430*_t2471 - _t2432*_t2472 + _t2436*_t2466 + _t2439*_t2466 - _t2441*_t2466 + _t2443*_t2470 + _t2444*_t2466 + _t2445*_t2468 + _t2446*_t2470*_t592 + _t2449*_t2470 + _t2450*_t2470 - _t2452*_t2472 - _t2453*_t2466 - _t2454*_t2466 + _t2459*_t2468 - _t2463*_t2466 - _t2464*_t2466);
  const double d4F_dgbb4 = _hc7[4] + _t1*(_t51*(-_t1300*_t2477 - _t1315*_t2484 + _t1315*_t2489 + (0.1e1 / 0.4e1)*_t133*_t2479 - _t1376*_t2477 - _t1382*_t2477 - _t1383*_t2477 + (0.1e1 / 0.8e1)*_t181*_t2479 + _t1819*_t2382*_t2478 + (0.3e1 / 0.16e2)*_t182*_t2479 - _t2365*_t2473 + _t2365*_t2475 + _t2369*_t2479 - _t2375*_t2481 + _t2377*_t2482 + _t2379*_t2483 + _t2383*_t2485 - _t2473*_t2480 - _t2473*_t2487 - _t2473*_t2488 + _t2475*_t2480 + _t2475*_t2487 + _t2475*_t2488 - 0.27e2 / 0.4e1*_t2481*_t900 - 0.27e2 / 0.2e1*_t2481*_t901 + _t2482*_t45*_t505 + (0.3e1 / 0.2e1)*_t2482*_t900 + (0.45e2 / 0.8e1)*_t2483*_t900 + (0.45e2 / 0.4e1)*_t2483*_t901 - _t2484*_t2486 + (0.9e1 / 0.8e1)*_t2485*_t900 + (0.9e1 / 0.4e1)*_t2485*_t901 + _t2486*_t2489) + _t55*(_t2391*_t2491 + _t2393*_t2492 + _t2394*_t2491 + _t2396*_t2493 + _t2397*_t2492 + _t2398*_t2491 + _t2399*_t2490 + _t2400*_t2492 + _t2402*_t2494 - _t2403*_t2490 - _t2405*_t2495 + _t2407*_t2496 + _t2408*_t2494 + _t2409*_t2491 + _t2410*_t2493 + _t2411*_t2491 + _t2412*_t2490 + _t2413*_t2492 - _t2415*_t2497 - _t2417*_t2498 - _t2418*_t2495 + _t2419*_t2490 + _t2420*_t2490 - _t2421*_t2495 + _t2422*_t2496 + _t2423*_t2490 - _t2426*_t2500 - _t2427*_t2499 - _t2428*_t2497 - _t2429*_t2498 - _t2430*_t2497 - _t2431*_t2498 - _t2433*_t2500));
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