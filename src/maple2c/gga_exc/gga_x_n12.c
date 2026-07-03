/*
  Generated from python/gga_exc/gga_x_n12.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_n12
*/

#ifndef _GGA_X_N12_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void n12_rss(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, -0.1e1 / 0.3e1, _hc0);
  const double _t1 = M_CBRT2;
  const double _t2 = _t1*(_hc0[0] + 0.1e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _hc0[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = _hc0[9]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = _hc0[12]*_t1;
#endif

  const double f = _t2*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t3*rs;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4*rs;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t5*rs;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc0[14]*_t1*rs;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t3;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _t5;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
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
  const double d3f_drs3 = 0;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void n12_vx(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = 0.13333333333333333*M_CBRTPI*_t1;
  const double _t3 = _t2*rs + 0.1e1;

  const double f = (0.1e1 / (_t3));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t2/(_t3 * _t3);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.21333333333333332*POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)/(_t3 * _t3 * _t3);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.51200000000000001*M_PI/(_t3 * _t3 * _t3 * _t3);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.27306666666666668*(M_PI * M_CBRTPI)*_t1/pow(_t3, 0.5e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void n12_ux(const xc_func_type *p, double x, double *out) {

  double _hc0[15];
  b97_u(p, 0.0040000000000000001, x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[2];
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[3];
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _hc0[4];
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void n12_FN12(const xc_func_type *p, double rs, double z, double x, double *out) {
  const gga_x_n12_params *params = (const gga_x_n12_params *)(p->params);

  double _hc0[5];
  n12_ux(p, x, _hc0);
  double _hc1[15];
  n12_rss(p, rs, z, _hc1);
  double _hc2[5];
  n12_vx(p, _hc1[0], _hc2);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = _hc0[0]*params->CC[1][1] + _t1*params->CC[1][2] + _t2*params->CC[1][3] + params->CC[1][0];
  const double _t4 = ((_hc2[0]) * (_hc2[0]));
  const double _t5 = _hc0[0]*params->CC[2][1] + _t1*params->CC[2][2] + _t2*params->CC[2][3] + params->CC[2][0];
  const double _t6 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t7 = _hc0[0]*params->CC[3][1] + _t1*params->CC[3][2] + _t2*params->CC[3][3] + params->CC[3][0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = 0.2e1*_hc0[0];
  const double _t9 = _hc0[1]*_t8;
  const double _t10 = 0.3e1*_t1;
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = _hc0[1]*params->CC[1][2];
  const double _t13 = _hc0[1]*params->CC[1][3];
  const double _t14 = _hc0[1]*params->CC[1][1] + _t10*_t13 + _t12*_t8;
  const double _t15 = _hc0[1]*params->CC[2][1] + _t11*params->CC[2][3] + _t9*params->CC[2][2];
  const double _t16 = _hc0[1]*params->CC[3][1] + _t11*params->CC[3][3] + _t9*params->CC[3][2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = _hc0[2]*_t8;
  const double _t18 = ((_hc0[1]) * (_hc0[1]));
  const double _t19 = 0.2e1*_t18;
  const double _t20 = 0.6e1*_t18;
  const double _t21 = _hc0[0]*_t20;
  const double _t22 = _hc0[2]*_t10;
  const double _t23 = _hc0[0]*params->CC[1][3];
  const double _t24 = _hc0[2]*params->CC[1][1] + _t17*params->CC[1][2] + _t19*params->CC[1][2] + _t20*_t23 + _t22*params->CC[1][3];
  const double _t25 = _hc0[2]*params->CC[2][1] + _t17*params->CC[2][2] + _t19*params->CC[2][2] + _t21*params->CC[2][3] + _t22*params->CC[2][3];
  const double _t26 = _hc0[2]*params->CC[3][1] + _t17*params->CC[3][2] + _t19*params->CC[3][2] + _t21*params->CC[3][3] + _t22*params->CC[3][3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _hc0[3]*_t8;
  const double _t28 = 0.6e1*_hc0[2];
  const double _t29 = _hc0[1]*_t28;
  const double _t30 = 0.6e1*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t31 = 0.18e2*_hc0[2];
  const double _t32 = _hc0[0]*_hc0[1];
  const double _t33 = _t31*_t32;
  const double _t34 = _hc0[3]*_t10;
  const double _t35 = _hc0[0]*_t13;
  const double _t36 = _hc0[3]*params->CC[1][1] + _t12*_t28 + _t27*params->CC[1][2] + _t30*params->CC[1][3] + _t31*_t35 + _t34*params->CC[1][3];
  const double _t37 = _hc0[3]*params->CC[2][1] + _t27*params->CC[2][2] + _t29*params->CC[2][2] + _t30*params->CC[2][3] + _t33*params->CC[2][3] + _t34*params->CC[2][3];
  const double _t38 = _hc0[3]*params->CC[3][1] + _t27*params->CC[3][2] + _t29*params->CC[3][2] + _t30*params->CC[3][3] + _t33*params->CC[3][3] + _t34*params->CC[3][3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = _hc0[4]*_t8;
  const double _t40 = 0.8e1*_hc0[3];
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = ((_hc0[2]) * (_hc0[2]));
  const double _t43 = 0.6e1*_t42;
  const double _t44 = 0.24e2*_hc0[3];
  const double _t45 = _t32*_t44;
  const double _t46 = 0.18e2*_t42;
  const double _t47 = _hc0[0]*_t46;
  const double _t48 = _hc0[4]*_t10;
  const double _t49 = 0.36e2*_hc0[2]*_t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = _hc1[1]*_hc2[1];
  const double _t51 = 0.2e1*_hc2[0];
  const double _t52 = _t5*_t50;
  const double _t53 = 0.3e1*_t4;
  const double _t54 = _t50*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _t50*_t51;
  const double _t56 = _t50*_t53;
  const double _t57 = _hc1[2]*_hc2[1];
  const double _t58 = ((_hc1[1]) * (_hc1[1]));
  const double _t59 = _hc2[2]*_t58;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = _t5*_t51;
  const double _t61 = _t53*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = ((_hc2[1]) * (_hc2[1]));
  const double _t63 = _t5*_t62;
  const double _t64 = 0.2e1*_t58;
  const double _t65 = _hc2[0]*_t7;
  const double _t66 = 0.6e1*_t62;
  const double _t67 = _t58*_t66;
  const double _t68 = _t15*_t51;
  const double _t69 = _t16*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _t62*_t64;
  const double _t71 = _hc2[0]*_t67;
  const double _t72 = _t25*_t51;
  const double _t73 = _t26*_t53;
  const double _t74 = _hc1[3]*_hc2[1];
  const double _t75 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t76 = _hc2[3]*_t75;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t77 = _hc2[2]*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = 0.3e1*_t77;
  const double _t79 = _hc1[1]*_hc1[2];
  const double _t80 = 0.6e1*_t5;
  const double _t81 = _hc2[2]*_t80;
  const double _t82 = _hc2[0]*_t81;
  const double _t83 = 0.6e1*_t63;
  const double _t84 = _hc2[1]*_t75;
  const double _t85 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t86 = 0.6e1*_t85;
  const double _t87 = _t7*_t75;
  const double _t88 = 0.18e2*_t65;
  const double _t89 = _t62*_t88;
  const double _t90 = _hc2[2]*_t7;
  const double _t91 = 0.9e1*_t4;
  const double _t92 = _t90*_t91;
  const double _t93 = _hc2[0]*_hc2[2];
  const double _t94 = 0.18e2*_t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = _hc2[2]*_t14;
  const double _t96 = _t15*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = 0.6e1*_hc2[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t98 = _t15*_t97;
  const double _t99 = _t16*_t86;
  const double _t100 = _t16*_t79;
  const double _t101 = _hc2[0]*_t62;
  const double _t102 = _t16*_t94;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t103 = _hc2[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t105 = _hc2[4]*_t3;
  const double _t106 = _hc1[3]*_t77;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = 0.4e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _hc1[4]*_hc2[1];
  const double _t109 = ((_hc1[2]) * (_hc1[2]));
  const double _t110 = 0.8e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = _t5*_t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t112 = _hc1[3]*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _hc2[3]*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = _hc1[2]*_t113;
  const double _t115 = _hc2[4]*_t104;
  const double _t116 = _hc2[1]*_t104;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t117 = _hc2[3]*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t118 = 0.8e1*_t117;
  const double _t119 = ((_hc2[2]) * (_hc2[2]));
  const double _t120 = _t104*_t119;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t121 = _t62*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = _hc1[1]*_hc1[3];
  const double _t123 = _hc1[2]*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = _hc2[0]*_t117;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = _t5*_t59;
  const double _t126 = 0.24e2*_t65;
  const double _t127 = _hc2[3]*_t126;
  const double _t128 = _t7*_t85;
  const double _t129 = 0.36e2*_t62;
  const double _t130 = _t129*_t90;
  const double _t131 = _t59*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = _t4*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t133 = _hc2[3]*_t132;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t134 = _hc1[5]*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t135 = _hc1[1]*_hc1[5];
  const double _t136 = _hc1[6]*_hc2[1];
  const double _t137 = _hc2[2]*_t135;
  const double _t138 = 0.2e1*_t135;
  const double _t139 = _t135*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t140 = _t138*_t62;
  const double _t141 = _hc2[0]*_t139;
  const double _t142 = _hc1[2]*_hc1[5];
  const double _t143 = 0.2e1*_t77;
  const double _t144 = _hc1[1]*_hc1[6];
  const double _t145 = _hc1[7]*_hc2[1];
  const double _t146 = _hc1[5]*_t58;
  const double _t147 = _hc1[6]*_t107;
  const double _t148 = _hc2[2]*_t142;
  const double _t149 = 0.4e1*_t63;
  const double _t150 = 0.2e1*_t142;
  const double _t151 = 0.12e2*_t121;
  const double _t152 = _t132*_t97;
  const double _t153 = _hc1[5]*_t64;
  const double _t154 = _t134*_t59;
  const double _t155 = _t142*_t66;
  const double _t156 = _t7*_t86;
  const double _t157 = _hc2[3]*_t146;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = 0.2e1*_t95;
  const double _t159 = _hc2[3]*_t14;
  const double _t160 = _t15*_t93;
  const double _t161 = _t15*_t62;
  const double _t162 = _hc1[6]*_t161;
  const double _t163 = _t144*_t16;
  const double _t164 = 0.12e2*_t101;
  const double _t165 = _t4*_t97;
  const double _t166 = _hc2[0]*_hc2[3];
  const double _t167 = _t15*_t166;
  const double _t168 = 0.6e1*_t15;
  const double _t169 = _hc2[0]*_t16;
  const double _t170 = 0.18e2*_t169;
  const double _t171 = _hc1[1]*_hc1[7];
  const double _t172 = _hc1[2]*_hc1[6];
  const double _t173 = _hc1[8]*_hc2[1];
  const double _t174 = _hc1[5]*_t75;
  const double _t175 = _hc1[3]*_hc1[5];
  const double _t176 = _hc2[2]*_t175;
  const double _t177 = _hc1[6]*_t58;
  const double _t178 = 0.3e1*_t113;
  const double _t179 = _t166*_t80;
  const double _t180 = _hc1[2]*_t135;
  const double _t181 = 0.18e2*_t128;
  const double _t182 = 0.18e2*_t136;
  const double _t183 = _hc2[4]*_t60;
  const double _t184 = _t134*_t76;
  const double _t185 = _t54*_t93;
  const double _t186 = _t119*_t80;
  const double _t187 = _hc2[3]*_t7*_t91;
  const double _t188 = 0.54e2*_t136;
  const double _t189 = _hc1[5]*_t87;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = 0.18e2*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t191 = ((_hc1[5]) * (_hc1[5]));
  const double _t192 = _hc2[2]*_t191;
  const double _t193 = 0.2e1*_t191;
  const double _t194 = _t191*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t195 = _t193*_t62;
  const double _t196 = _hc2[0]*_t194;
  const double _t197 = _hc1[5]*_hc1[6];
  const double _t198 = _hc1[1]*_t191;
  const double _t199 = 0.4e1*_t111;
  const double _t200 = _hc1[1]*_t193;
  const double _t201 = _t192*_t50;
  const double _t202 = _hc2[3]*_t198;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t203 = 0.4e1*_hc1[5];
  const double _t204 = _t16*_t197;
  const double _t205 = _hc1[5]*_hc1[7];
  const double _t206 = ((_hc1[6]) * (_hc1[6]));
  const double _t207 = _hc1[6]*_t135;
  const double _t208 = _t191*_t58;
  const double _t209 = _t192*_t57;
  const double _t210 = _hc1[2]*_t191;
  const double _t211 = _hc2[1]*_t118;
  const double _t212 = _hc2[1]*_t127;
  const double _t213 = _t119*_t88;
  const double _t214 = _hc2[4]*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t215 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t216 = _hc2[3]*_t215;
  const double _t217 = _hc2[1]*_t215;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t218 = _hc1[1]*_t215;
  const double _t219 = _hc1[6]*_t191;
  const double _t220 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t221 = _hc2[4]*_t220;
#endif

  const double f = _hc0[0]*params->CC[0][1] + _hc2[0]*_t3 + _t1*params->CC[0][2] + _t2*params->CC[0][3] + _t4*_t5 + _t6*_t7 + params->CC[0][0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*params->CC[0][1] + _hc2[0]*_t14 + _t11*params->CC[0][3] + _t15*_t4 + _t16*_t6 + _t9*params->CC[0][2];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[2]*params->CC[0][1] + _hc2[0]*_t24 + _t17*params->CC[0][2] + _t19*params->CC[0][2] + _t21*params->CC[0][3] + _t22*params->CC[0][3] + _t25*_t4 + _t26*_t6;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[3]*params->CC[0][1] + _hc2[0]*_t36 + _t27*params->CC[0][2] + _t29*params->CC[0][2] + _t30*params->CC[0][3] + _t33*params->CC[0][3] + _t34*params->CC[0][3] + _t37*_t4 + _t38*_t6;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _hc0[4]*params->CC[0][1] + _hc2[0]*(_hc0[4]*params->CC[1][1] + _t12*_t40 + _t23*_t46 + _t35*_t44 + _t39*params->CC[1][2] + _t43*params->CC[1][2] + _t48*params->CC[1][3] + _t49*params->CC[1][3]) + _t39*params->CC[0][2] + _t4*(_hc0[4]*params->CC[2][1] + _t39*params->CC[2][2] + _t41*params->CC[2][2] + _t43*params->CC[2][2] + _t45*params->CC[2][3] + _t47*params->CC[2][3] + _t48*params->CC[2][3] + _t49*params->CC[2][3]) + _t41*params->CC[0][2] + _t43*params->CC[0][2] + _t45*params->CC[0][3] + _t47*params->CC[0][3] + _t48*params->CC[0][3] + _t49*params->CC[0][3] + _t6*(_hc0[4]*params->CC[3][1] + _t39*params->CC[3][2] + _t41*params->CC[3][2] + _t43*params->CC[3][2] + _t45*params->CC[3][3] + _t47*params->CC[3][3] + _t48*params->CC[3][3] + _t49*params->CC[3][3]);
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t3*_t50 + _t51*_t52 + _t53*_t54;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dx = _t14*_t50 + _t15*_t55 + _t16*_t56;
  out[6] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx2 = _t24*_t50 + _t25*_t55 + _t26*_t56;
  out[7] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx3 = _t36*_t50 + _t37*_t55 + _t38*_t56;
  out[8] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t3*_t57 + _t3*_t59 + _t57*_t60 + _t57*_t61 + _t59*_t60 + _t59*_t61 + _t63*_t64 + _t65*_t67;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dx = _t14*_t57 + _t14*_t59 + _t15*_t70 + _t16*_t71 + _t57*_t68 + _t57*_t69 + _t59*_t68 + _t59*_t69;
  out[10] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx2 = _t24*_t57 + _t24*_t59 + _t25*_t70 + _t26*_t71 + _t57*_t72 + _t57*_t73 + _t59*_t72 + _t59*_t73;
  out[11] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[1]*_t87*_t94 + _t3*_t74 + _t3*_t76 + _t60*_t74 + _t60*_t76 + _t61*_t74 + _t61*_t76 + _t78*_t79 + _t79*_t82 + _t79*_t83 + _t79*_t89 + _t79*_t92 + _t81*_t84 + _t86*_t87;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dx = _hc2[0]*_t96*_t97 + _hc2[2]*_t100*_t91 + 0.18e2*_t100*_t101 + _t102*_t84 + _t14*_t74 + _t14*_t76 + _t66*_t96 + _t68*_t74 + _t68*_t76 + _t69*_t74 + _t69*_t76 + _t75*_t99 + 0.3e1*_t79*_t95 + _t84*_t98;
  out[13] = d4f_dz3_dx;
  const double d4f_dz4 = _hc1[3]*_t110*_t111 + _hc1[4]*_t103 + _t104*_t105 + _t104*_t130 + _t106*_t107 + _t108*_t60 + _t108*_t61 + _t109*_t78 + _t109*_t82 + _t109*_t83 + _t109*_t89 + _t109*_t92 + _t110*_t112 + 0.6e1*_t114*_t58 + _t115*_t60 + _t115*_t61 + _t116*_t118 + _t116*_t127 + _t120*_t80 + _t120*_t88 + 0.24e2*_t121*_t122 + 0.12e2*_t122*_t4*_t90 + 0.12e2*_t123*_t124 + 0.36e2*_t123*_t128 + 0.18e2*_t123*_t133 + 0.36e2*_t125*_t57 + 0.108e3*_t131*_t57;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[5]*_t103 + _t134*_t60 + _t134*_t61;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = _t134*_t14 + _t134*_t68 + _t134*_t69;
  out[16] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = _t134*_t24 + _t134*_t72 + _t134*_t73;
  out[17] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx3 = _t134*_t36 + _t134*_t37*_t51 + _t134*_t38*_t53;
  out[18] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[6]*_t103 + _t135*_t77 + _t136*_t60 + _t136*_t61 + _t137*_t60 + _t137*_t61 + _t138*_t63 + _t139*_t65;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dx = _t136*_t14 + _t136*_t68 + _t136*_t69 + _t137*_t14 + _t137*_t68 + _t137*_t69 + _t140*_t15 + _t141*_t16;
  out[20] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx2 = _t136*_t24 + _t136*_t72 + _t136*_t73 + _t137*_t24 + _t137*_t72 + _t137*_t73 + _t140*_t25 + _t141*_t26;
  out[21] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[7]*_t103 + _t111*_t147 + _t113*_t146 + _t124*_t153 + _t142*_t77 + _t143*_t144 + _t144*_t149 + _t144*_t151 + _t144*_t152 + _t145*_t60 + _t145*_t61 + _t146*_t156 + _t148*_t60 + _t148*_t61 + _t150*_t63 + _t154*_t80 + _t154*_t88 + _t155*_t65 + _t157*_t61;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dx = _t107*_t162 + _t14*_t145 + _t142*_t95 + _t144*_t158 + _t145*_t68 + _t145*_t69 + _t146*_t159 + _t146*_t99 + _t147*_t160 + _t148*_t68 + _t148*_t69 + _t150*_t161 + _t153*_t167 + _t154*_t168 + _t154*_t170 + _t155*_t169 + _t157*_t69 + _t163*_t164 + _t163*_t165;
  out[23] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = _hc1[5]*_t106 + 0.2e1*_hc1[5]*_t112 + _hc1[8]*_t103 + _hc2[2]*_t129*_t189 + _hc2[4]*_t189*_t53 + _t105*_t174 + 0.3e1*_t114*_t135 + _t119*_t189*_t190 + _t125*_t182 + _t126*_t184 + _t131*_t188 + 0.54e2*_t142*_t185 + 0.18e2*_t148*_t52 + _t171*_t78 + _t171*_t82 + _t171*_t83 + _t171*_t89 + _t171*_t92 + _t172*_t78 + _t172*_t82 + _t172*_t83 + _t172*_t89 + _t172*_t92 + _t173*_t60 + _t173*_t61 + _t174*_t183 + _t174*_t186 + _t175*_t65*_t66 + _t176*_t60 + _t176*_t61 + _t177*_t178 + _t177*_t179 + _t177*_t181 + _t177*_t187 + _t179*_t180 + _t180*_t181 + _t180*_t187 + 0.8e1*_t184*_t5;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t192*_t3 + _t192*_t60 + _t192*_t61 + _t193*_t63 + _t194*_t65;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = _t14*_t192 + _t15*_t195 + _t16*_t196 + _t192*_t68 + _t192*_t69;
  out[26] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx2 = _t192*_t24 + _t192*_t72 + _t192*_t73 + _t195*_t25 + _t196*_t26;
  out[27] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t113*_t198 + _t124*_t200 + _t143*_t197 + _t149*_t197 + _t151*_t197 + _t152*_t197 + _t156*_t198 + _t190*_t192*_t54 + _t197*_t199 + _t201*_t80 + _t202*_t61;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dx = _t158*_t197 + _t159*_t198 + 0.4e1*_t160*_t197 + _t162*_t203 + _t164*_t204 + _t165*_t204 + _t167*_t200 + _t168*_t201 + _t170*_t201 + _t198*_t99 + _t202*_t69;
  out[29] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = _hc1[2]*_t124*_t193 + _hc1[7]*_t111*_t203 + _hc2[0]*_hc2[4]*_t191*_t5*_t64 + _hc2[0]*_t118*_t207 + 0.24e2*_hc2[2]*_t197*_t52 + _hc2[3]*_t210*_t61 + _t105*_t208 + 0.4e1*_t113*_t207 + _t114*_t191 + 0.24e2*_t128*_t207 + _t129*_t191*_t59*_t7 + 0.12e2*_t133*_t207 + _t143*_t205 + _t143*_t206 + _t149*_t205 + _t149*_t206 + _t151*_t205 + _t151*_t206 + _t152*_t205 + _t152*_t206 + _t156*_t210 + 0.72e2*_t185*_t197 + _t186*_t208 + _t199*_t206 + _t208*_t211 + _t208*_t212 + _t208*_t213 + _t208*_t214 + _t209*_t80 + _t209*_t88;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[2]*_t217*_t88 + _t156*_t215 + _t216*_t3 + _t216*_t60 + _t216*_t61 + _t217*_t81;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dx = _t102*_t217 + _t14*_t216 + _t215*_t99 + _t216*_t68 + _t216*_t69 + _t217*_t98;
  out[32] = d4f_drs3_dx;
  const double d4f_drs3_dz = 0.24e2*_hc2[0]*_t216*_t54 + _t105*_t218 + _t130*_t218 + _t178*_t219 + _t179*_t219 + _t181*_t219 + _t182*_t192*_t5 + _t183*_t218 + _t186*_t218 + _t187*_t219 + _t188*_t192*_t65 + _t213*_t218 + _t214*_t218 + 0.8e1*_t216*_t52;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _t105*_t220 + _t130*_t220 + _t186*_t220 + _t211*_t220 + _t212*_t220 + _t213*_t220 + _t221*_t60 + _t221*_t61;
  out[34] = d4f_drs4;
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

#define _GGA_X_N12_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_x_n12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_x_n12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_x_n12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_x_n12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_x_n12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_x_n12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_x_n12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_x_n12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_x_n12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_x_n12.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_n12_params *params = (const gga_x_n12_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = POW_1_3(0.12e2);
  const double _t8 = p->zeta_threshold - 0.1e1;
  const double _t9 = -_t8;
  const double _t10 = my_piecewise3(_t9 <= 0, -0.1e1 + (0.1e1 / (POW_1_3(p->zeta_threshold))), xc_expm1(-0.1e1 / 0.3e1*xc_log1p(my_piecewise3(_t9 > 0, 0, _t8)))) + 0.1e1;
  const double _t11 = _t10*_t6*_t7;
  const double _t12 = POW_1_3(0.6e1);
  const double _t13 = _t12*_t6;
  const double _t14 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[5];
  n12_ux(p, _t1*_t4, _hc0);
  double _hc1[5];
  n12_vx(p, _t11*_t5, _hc1);
  double _hc2[5];
  lda_x_spin_z0(p, _t13*_t5, _hc2);
  const double _t15 = ((_hc0[0]) * (_hc0[0]));
  const double _t16 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t17 = _hc0[0]*params->CC[1][1] + _t15*params->CC[1][2] + _t16*params->CC[1][3] + params->CC[1][0];
  const double _t18 = ((_hc1[0]) * (_hc1[0]));
  const double _t19 = _hc0[0]*params->CC[2][1] + _t15*params->CC[2][2] + _t16*params->CC[2][3] + params->CC[2][0];
  const double _t20 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t21 = _hc0[0]*params->CC[3][1] + _t15*params->CC[3][2] + _t16*params->CC[3][3] + params->CC[3][0];
  const double _t22 = _hc0[0]*params->CC[0][1] + _hc1[0]*_t17 + _t15*params->CC[0][2] + _t16*params->CC[0][3] + _t18*_t19 + _t20*_t21 + params->CC[0][0];
  const double _t23 = 0.2e1*my_piecewise3(_t14, 0, _hc2[0]*_t22);
  const double zk = _t23;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t24 = (0.1e1 / 0.6e1)*_t1;
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (0.4e1 / 0.3e1)*_t27;
  const double _t29 = _t28*_t4;
  const double _t33 = (0.8e1 / 0.3e1)*_t27;
  const double _t36 = 0.4e1*_t27;
  const double _t55 = (0.1e1 / 0.3e1)*_t1;
  const double _t58 = (0.1e1 / 0.2e1)*_t1;
  const double _t62 = 0.2e1*na;
  const double _t63 = (0.1e1 / (_t3));
  const double _t64 = _t2*_t63;
  const double _t25 = _hc2[1]*_t13;
  const double _t26 = _t22*_t25;
  const double _t30 = _hc0[1]*_t29;
  const double _t31 = _hc0[0]*params->CC[0][2];
  const double _t32 = _hc0[1]*_t4;
  const double _t34 = _t32*_t33;
  const double _t35 = _t15*params->CC[0][3];
  const double _t37 = _t32*_t36;
  const double _t38 = _hc0[1]*params->CC[1][1];
  const double _t39 = _t38*_t4;
  const double _t40 = _hc0[0]*params->CC[1][2];
  const double _t41 = _t32*_t40;
  const double _t42 = _t15*params->CC[1][3];
  const double _t43 = _t32*_t42;
  const double _t44 = -_t28*_t39 - _t33*_t41 - _t36*_t43;
  const double _t45 = _hc0[1]*params->CC[2][1];
  const double _t46 = _hc0[0]*params->CC[2][2];
  const double _t47 = _t15*params->CC[2][3];
  const double _t48 = -_t29*_t45 - _t34*_t46 - _t37*_t47;
  const double _t49 = _hc0[0]*params->CC[3][2];
  const double _t50 = _t15*params->CC[3][3];
  const double _t51 = -_t30*params->CC[3][1] - _t34*_t49 - _t37*_t50;
  const double _t52 = _hc1[1]*_t11;
  const double _t53 = _t17*_t52;
  const double _t54 = _hc1[0]*_t19;
  const double _t56 = _t52*_t55;
  const double _t57 = _t18*_t21;
  const double _t59 = _t52*_t58;
  const double _t60 = _hc1[0]*_t44 + _t18*_t48 + _t20*_t51 - _t24*_t53 - _t30*params->CC[0][1] - _t31*_t34 - _t35*_t37 - _t54*_t56 - _t57*_t59;
  const double _t61 = my_piecewise3(_t14, 0, _hc2[0]*_t60 - _t24*_t26);
  const double _t65 = _hc0[1]*_t64;
  const double _t66 = _t58*_t65;
  const double _t67 = _t1*_t65;
  const double _t68 = _hc0[0]*_t67;
  const double _t69 = (0.3e1 / 0.2e1)*_t67;
  const double _t70 = _t38*_t64;
  const double _t71 = _t40*_t67 + _t42*_t69 + _t58*_t70;
  const double _t72 = _t45*_t64;
  const double _t73 = _t47*_t69 + _t58*_t72 + _t68*params->CC[2][2];
  const double _t74 = _t50*_t69 + _t66*params->CC[3][1] + _t68*params->CC[3][2];
  const double _t75 = _hc1[0]*_t71 + _t18*_t73 + _t20*_t74 + _t35*_t69 + _t66*params->CC[0][1] + _t68*params->CC[0][2];
  const double _t76 = 0.2e1*my_piecewise3(_t14, 0, _hc2[0]*_t75);
  const double dF_dna = _t23 + _t61*_t62;
  const double dF_dgaa = _t76*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t80 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t81 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t82 = _t80*_t81;
  const double _t83 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t87 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t88 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t89 = _t87*_t88;
  const double _t90 = _t89*gaa;
  const double _t91 = (0.16e2 / 0.9e1)*_t90;
  const double _t93 = (0.32e2 / 0.9e1)*_t90;
  const double _t95 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t96 = (0.28e2 / 0.9e1)*_t95;
  const double _t97 = _t4*_t96;
  const double _t101 = (0.56e2 / 0.9e1)*_t95;
  const double _t104 = (0.32e2 / 0.3e1)*_t90;
  const double _t106 = (0.16e2 / 0.3e1)*_t90;
  const double _t108 = (0.28e2 / 0.3e1)*_t95;
  const double _t110 = (0.2e1 / 0.9e1)*_t27;
  const double _t115 = POW_1_3(0.18e2);
  const double _t116 = (_t10 * _t10);
  const double _t117 = _t115*_t116;
  const double _t118 = _t117*_t82;
  const double _t120 = (0.2e1 / 0.3e1)*_t27;
  const double _t130 = (0.2e1 / 0.3e1)*_t1;
  const double _t146 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t147 = _t146*_t87;
  const double _t148 = (0.2e1 / 0.3e1)*_t147;
  const double _t166 = (0.4e1 / 0.3e1)*params->CC[1][2];
  const double _t174 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t175 = (0.1e1 / (_t174));
  const double _t176 = _t175*_t2;
  const double _t177 = (0.1e1 / 0.4e1)*_t1;
  const double _t178 = _t176*_t177;
  const double _t180 = (0.1e1 / (gaa));
  const double _t181 = _t81*_t87;
  const double _t182 = (0.1e1 / 0.4e1)*_t181;
  const double _t183 = _t180*_t182;
  const double _t187 = (0.1e1 / 0.2e1)*_t181;
  const double _t188 = _t180*_t187;
  const double _t191 = (0.3e1 / 0.4e1)*_t1;
  const double _t193 = _t180*_t181;
  const double _t194 = (0.3e1 / 0.2e1)*_t193;
  const double _t196 = (0.3e1 / 0.4e1)*_t193;
  const double _t77 = (0.2e1 / 0.9e1)*_t22;
  const double _t78 = _t25*_t27;
  const double _t79 = (0.1e1 / 0.36e2)*_t22;
  const double _t84 = _hc2[2]*_t83;
  const double _t85 = _t82*_t84;
  const double _t86 = _t25*_t60;
  const double _t92 = _hc0[2]*_t91;
  const double _t94 = _hc0[2]*_t93;
  const double _t98 = _hc0[1]*_t97;
  const double _t99 = ((_hc0[1]) * (_hc0[1]));
  const double _t100 = _t93*_t99;
  const double _t102 = _t101*_t32;
  const double _t103 = _hc0[0]*_t99;
  const double _t105 = _t103*_t104;
  const double _t107 = _hc0[2]*_t106;
  const double _t109 = _t108*_t32;
  const double _t111 = _t27*_t52;
  const double _t112 = (0.4e1 / 0.9e1)*_t19;
  const double _t113 = _hc1[0]*_t112;
  const double _t114 = (0.1e1 / 0.18e2)*_t17;
  const double _t119 = _hc1[2]*_t118;
  const double _t121 = _t52*_t57;
  const double _t122 = (0.1e1 / 0.9e1)*_t19;
  const double _t123 = _hc1[0]*_t119;
  const double _t124 = ((_hc1[1]) * (_hc1[1]));
  const double _t125 = _t118*_t124;
  const double _t126 = (0.1e1 / 0.3e1)*_t21;
  const double _t127 = _hc1[0]*_t125;
  const double _t128 = (0.1e1 / 0.6e1)*_t119;
  const double _t129 = _t44*_t52;
  const double _t131 = _t130*_t52;
  const double _t132 = _hc1[0]*_t48;
  const double _t133 = _t1*_t52;
  const double _t134 = _t18*_t51;
  const double _t135 = _hc0[2]*params->CC[1][1];
  const double _t136 = _t99*params->CC[1][2];
  const double _t137 = _hc0[0]*params->CC[1][3];
  const double _t138 = _t137*_t99;
  const double _t139 = _hc0[2]*_t42;
  const double _t140 = _t101*_t41 + _t104*_t138 + _t106*_t139 + _t108*_t43 + _t135*_t91 + _t136*_t93 + _t39*_t96 + _t40*_t94;
  const double _t141 = _t100*params->CC[2][2] + _t102*_t46 + _t105*params->CC[2][3] + _t107*_t47 + _t109*_t47 + _t45*_t97 + _t46*_t94 + _t92*params->CC[2][1];
  const double _t142 = _t100*params->CC[3][2] + _t102*_t49 + _t105*params->CC[3][3] + _t107*_t50 + _t109*_t50 + _t49*_t94 + _t92*params->CC[3][1] + _t98*params->CC[3][1];
  const double _t143 = _hc1[0]*_t140 + _t100*params->CC[0][2] + _t102*_t31 + _t105*params->CC[0][3] + _t107*_t35 + _t109*_t35 + _t110*_t53 + _t111*_t113 + _t114*_t119 + _t120*_t121 + _t122*_t123 + _t122*_t125 + _t126*_t127 + _t128*_t57 - _t129*_t55 - _t131*_t132 - _t133*_t134 + _t141*_t18 + _t142*_t20 + _t31*_t94 + _t92*params->CC[0][1] + _t98*params->CC[0][1];
  const double _t144 = my_piecewise3(_t14, 0, _hc2[0]*_t143 - _t55*_t86 + _t77*_t78 + _t79*_t85);
  const double _t145 = _t24*_t25;
  const double _t149 = _hc0[2]*_t148;
  const double _t150 = _hc0[2]*_t147;
  const double _t151 = _hc0[0]*_t150;
  const double _t152 = (0.4e1 / 0.3e1)*_t151;
  const double _t153 = _t147*_t99;
  const double _t154 = (0.4e1 / 0.3e1)*_t153;
  const double _t155 = _t120*_t65;
  const double _t156 = 0.4e1*_t153;
  const double _t157 = _hc0[0]*_t156;
  const double _t158 = 0.2e1*_t150;
  const double _t159 = _t15*_t158;
  const double _t160 = _t28*_t65;
  const double _t161 = _t27*_t65;
  const double _t162 = 0.2e1*_t161;
  const double _t163 = _t52*_t71;
  const double _t164 = _hc1[0]*_t56;
  const double _t165 = _t18*_t74;
  const double _t167 = 0.2e1*_t42;
  const double _t168 = _hc0[0]*_t166;
  const double _t169 = -_t120*_t70 - _t135*_t148 - _t137*_t156 - _t150*_t167 - _t151*_t166 - _t153*_t166 - _t161*_t167 - _t161*_t168;
  const double _t170 = -_t120*_t72 - _t149*params->CC[2][1] - _t152*params->CC[2][2] - _t154*params->CC[2][2] - _t157*params->CC[2][3] - _t158*_t47 - _t160*_t46 - _t162*_t47;
  const double _t171 = -_t149*params->CC[3][1] - _t152*params->CC[3][2] - _t154*params->CC[3][2] - _t155*params->CC[3][1] - _t157*params->CC[3][3] - _t159*params->CC[3][3] - _t160*_t49 - _t162*_t50;
  const double _t172 = _hc1[0]*_t169 - _t149*params->CC[0][1] - _t152*params->CC[0][2] - _t154*params->CC[0][2] - _t155*params->CC[0][1] - _t157*params->CC[0][3] - _t159*params->CC[0][3] - _t160*_t31 - _t162*_t35 - _t163*_t24 - _t164*_t73 - _t165*_t59 + _t170*_t18 + _t171*_t20;
  const double _t173 = my_piecewise3(_t14, 0, _hc2[0]*_t172 - _t145*_t75);
  const double _t179 = _hc0[1]*_t178;
  const double _t184 = _hc0[2]*_t183;
  const double _t185 = _hc0[1]*_t176;
  const double _t186 = _t185*_t58;
  const double _t189 = _hc0[2]*_t188;
  const double _t190 = _t188*_t99;
  const double _t192 = _t185*_t191;
  const double _t195 = _t103*_t194;
  const double _t197 = _hc0[2]*_t196;
  const double _t198 = _t176*_t38;
  const double _t199 = _t135*_t180;
  const double _t200 = _t136*_t180;
  const double _t201 = _t185*_t42;
  const double _t202 = _t138*_t194 + _t139*_t196 - _t177*_t198 + _t182*_t199 - _t186*_t40 + _t187*_t200 + _t189*_t40 - _t191*_t201;
  const double _t203 = _hc0[2]*params->CC[2][1];
  const double _t204 = _t99*params->CC[2][2];
  const double _t205 = -_t178*_t45 + _t183*_t203 - _t186*_t46 + _t188*_t204 + _t189*_t46 - _t192*_t47 + _t195*params->CC[2][3] + _t197*_t47;
  const double _t206 = -_t179*params->CC[3][1] + _t184*params->CC[3][1] - _t186*_t49 + _t189*_t49 + _t190*params->CC[3][2] - _t192*_t50 + _t195*params->CC[3][3] + _t197*_t50;
  const double _t207 = _hc1[0]*_t202 - _t179*params->CC[0][1] + _t18*_t205 + _t184*params->CC[0][1] - _t186*_t31 + _t189*_t31 + _t190*params->CC[0][2] - _t192*_t35 + _t195*params->CC[0][3] + _t197*_t35 + _t20*_t206;
  const double _t208 = 0.2e1*my_piecewise3(_t14, 0, _hc2[0]*_t207);
  const double d2F_dna2 = _t144*_t62 + 0.4e1*_t61;
  const double d2F_dna_dgaa = _t173*_t62 + _t76;
  const double d2F_dgaa2 = _t208*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t209 = (0.1e1 / (M_PI));
  const double _t210 = (0.1e1 / (na * na * na * na));
  const double _t211 = _t209*_t210;
  const double _t213 = (0.14e2 / 0.27e2)*_t95;
  const double _t214 = _t146*_t80;
  const double _t218 = pow(na, -0.7e1);
  const double _t219 = _t174*_t218;
  const double _t220 = (0.128e3 / 0.27e2)*_t219;
  const double _t222 = _t87/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t223 = _t222*gaa;
  const double _t224 = (0.112e3 / 0.9e1)*_t223;
  const double _t229 = (0.256e3 / 0.9e1)*_t219;
  const double _t234 = (0.224e3 / 0.9e1)*_t223;
  const double _t236 = (0.256e3 / 0.3e1)*_t219;
  const double _t239 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t240 = (0.280e3 / 0.27e2)*_t239;
  const double _t241 = _t240*_t4;
  const double _t246 = (0.560e3 / 0.27e2)*_t239;
  const double _t248 = (0.224e3 / 0.3e1)*_t223;
  const double _t250 = (0.112e3 / 0.3e1)*_t223;
  const double _t252 = (0.280e3 / 0.9e1)*_t239;
  const double _t254 = (_t10 * _t10 * _t10);
  const double _t255 = _t211*_t254;
  const double _t266 = _t117*_t214;
  const double _t270 = (0.14e2 / 0.9e1)*_t95;
  const double _t291 = (0.10e2 / 0.3e1)*_t89;
  const double _t293 = pow(na, -0.6e1);
  const double _t294 = _t293*_t3;
  const double _t295 = (0.16e2 / 0.9e1)*_t294;
  const double _t297 = (0.20e2 / 0.3e1)*_t89;
  const double _t301 = (0.32e2 / 0.3e1)*_t294;
  const double _t305 = 0.32e2*_t294;
  const double _t309 = 0.20e2*_t89;
  const double _t311 = 0.10e2*_t89;
  const double _t315 = (0.14e2 / 0.3e1)*_t95;
  const double _t329 = pow(na, -0.5e1);
  const double _t330 = _t329*_t63;
  const double _t331 = (0.2e1 / 0.3e1)*_t330;
  const double _t335 = 0.4e1*_t330;
  const double _t338 = 0.12e2*_t330;
  const double _t356 = _t175*_t210;
  const double _t357 = (0.1e1 / 0.4e1)*_t356;
  const double _t361 = (0.3e1 / 0.2e1)*_t356;
  const double _t364 = (0.9e1 / 0.2e1)*_t356;
  const double _t366 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t367 = _t2*_t366;
  const double _t368 = (0.3e1 / 0.8e1)*_t1;
  const double _t369 = _t367*_t368;
  const double _t371 = (gaa * gaa);
  const double _t372 = (0.1e1 / (_t371));
  const double _t373 = _t181*_t372;
  const double _t374 = (0.3e1 / 0.8e1)*_t373;
  const double _t379 = (0.3e1 / 0.4e1)*_t373;
  const double _t383 = (0.9e1 / 0.4e1)*_t373;
  const double _t385 = (0.9e1 / 0.8e1)*_t373;
  const double _t212 = _hc2[3]*_t211;
  const double _t215 = _t214*_t84;
  const double _t216 = (0.1e1 / 0.9e1)*_t215;
  const double _t217 = _t143*_t25;
  const double _t221 = _hc0[3]*_t220;
  const double _t225 = _hc0[2]*_t224;
  const double _t226 = _hc0[3]*_t219;
  const double _t227 = (0.256e3 / 0.27e2)*_t226;
  const double _t228 = _hc0[0]*_t227;
  const double _t230 = _hc0[1]*_hc0[2];
  const double _t231 = _t229*_t230;
  const double _t232 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t233 = _t229*_t232;
  const double _t235 = _hc0[2]*_t234;
  const double _t237 = _t230*_t236;
  const double _t238 = _hc0[0]*_t237;
  const double _t242 = _hc0[1]*_t241;
  const double _t243 = _t234*_t99;
  const double _t244 = (0.128e3 / 0.9e1)*_t226;
  const double _t245 = _t15*_t244;
  const double _t247 = _t246*_t32;
  const double _t249 = _t103*_t248;
  const double _t251 = _hc0[2]*_t250;
  const double _t253 = _t252*_t32;
  const double _t256 = _hc1[3]*_t255;
  const double _t257 = _hc1[0]*_t256;
  const double _t258 = _hc1[1]*_hc1[2];
  const double _t259 = _t255*_t258;
  const double _t260 = (0.1e1 / 0.3e1)*_t259;
  const double _t261 = _hc1[0]*_t259;
  const double _t262 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t263 = _t255*_t262;
  const double _t264 = _t52*_t95;
  const double _t265 = (0.28e2 / 0.27e2)*_t264;
  const double _t267 = _hc1[2]*_t266;
  const double _t268 = (0.2e1 / 0.9e1)*_t267;
  const double _t269 = (0.1e1 / 0.6e1)*_t256;
  const double _t271 = _t124*_t266;
  const double _t272 = _hc1[0]*_t21;
  const double _t273 = (0.4e1 / 0.3e1)*_t271;
  const double _t274 = (0.2e1 / 0.3e1)*_t267;
  const double _t275 = _t140*_t52;
  const double _t276 = _hc1[0]*_t133;
  const double _t277 = _t133*_t18;
  const double _t278 = (0.3e1 / 0.2e1)*_t277;
  const double _t279 = _hc0[3]*params->CC[1][1];
  const double _t280 = _t232*params->CC[1][3];
  const double _t281 = _t137*_t230;
  const double _t282 = -_t135*_t224 - _t136*_t234 - _t138*_t248 - _t139*_t250 - _t220*_t279 - _t227*_t40 - _t229*_t280 - _t231*params->CC[1][2] - _t235*_t40 - _t236*_t281 - _t240*_t39 - _t244*_t42 - _t246*_t41 - _t252*_t43;
  const double _t283 = _hc0[0]*params->CC[2][3];
  const double _t284 = -_t203*_t224 - _t204*_t234 - _t221*params->CC[2][1] - _t228*params->CC[2][2] - _t231*params->CC[2][2] - _t233*params->CC[2][3] - _t235*_t46 - _t237*_t283 - _t241*_t45 - _t244*_t47 - _t247*_t46 - _t249*params->CC[2][3] - _t251*_t47 - _t253*_t47;
  const double _t285 = -_t221*params->CC[3][1] - _t225*params->CC[3][1] - _t228*params->CC[3][2] - _t231*params->CC[3][2] - _t233*params->CC[3][3] - _t235*_t49 - _t238*params->CC[3][3] - _t242*params->CC[3][1] - _t243*params->CC[3][2] - _t245*params->CC[3][3] - _t247*_t49 - _t249*params->CC[3][3] - _t251*_t50 - _t253*_t50;
  const double _t286 = (0.4e1 / 0.3e1)*_hc1[0]*_hc1[1]*_t10*_t27*_t48*_t6*_t7 + (0.1e1 / 0.3e1)*_hc1[0]*_hc1[2]*_t115*_t116*_t48*_t80*_t81 + _hc1[0]*_t115*_t116*_t124*_t51*_t80*_t81 + _hc1[0]*_t282 + 0.2e1*_hc1[1]*_t10*_t18*_t27*_t51*_t6*_t7 + (0.2e1 / 0.3e1)*_hc1[1]*_t10*_t27*_t44*_t6*_t7 + (0.1e1 / 0.2e1)*_hc1[2]*_t115*_t116*_t18*_t51*_t80*_t81 + (0.1e1 / 0.6e1)*_hc1[2]*_t115*_t116*_t44*_t80*_t81 - _t112*_t271 - _t113*_t267 - _t114*_t256 + (0.1e1 / 0.3e1)*_t115*_t116*_t124*_t48*_t80*_t81 - _t121*_t270 - _t122*_t257 - _t126*_t263 - _t141*_t276 - _t142*_t278 - _t17*_t268 + _t18*_t284 - _t19*_t260 + _t20*_t285 - _t21*_t261 - _t213*_t53 - _t221*params->CC[0][1] - _t225*params->CC[0][1] - _t228*params->CC[0][2] - _t231*params->CC[0][2] - _t233*params->CC[0][3] - _t235*_t31 - _t238*params->CC[0][3] - _t242*params->CC[0][1] - _t243*params->CC[0][2] - _t245*params->CC[0][3] - _t247*_t31 - _t249*params->CC[0][3] - _t251*_t35 - _t253*_t35 - _t265*_t54 - _t269*_t57 - _t272*_t273 - _t274*_t57 - _t275*_t58;
  const double _t287 = my_piecewise3(_t14, 0, _hc2[0]*_t286 + (0.2e1 / 0.3e1)*_hc2[1]*_t12*_t27*_t6*_t60 + (0.1e1 / 0.12e2)*_hc2[2]*_t60*_t80*_t81*_t83 - _t212*_t79 - _t213*_t26 - _t216*_t22 - _t217*_t58);
  const double _t288 = (0.2e1 / 0.9e1)*_t78;
  const double _t289 = (0.1e1 / 0.36e2)*_t75;
  const double _t290 = _t25*_t55;
  const double _t292 = _hc0[2]*_t291;
  const double _t296 = _hc0[3]*_t295;
  const double _t298 = _hc0[2]*_t297;
  const double _t299 = _hc0[3]*_t294;
  const double _t300 = (0.32e2 / 0.9e1)*_t299;
  const double _t302 = _t230*_t301;
  const double _t303 = _t297*_t99;
  const double _t304 = _t232*_t301;
  const double _t306 = _t230*_t305;
  const double _t307 = _hc0[0]*_t306;
  const double _t308 = _t270*_t65;
  const double _t310 = _t103*_t309;
  const double _t312 = _hc0[2]*_t311;
  const double _t313 = (0.16e2 / 0.3e1)*_t299;
  const double _t314 = _t65*_t96;
  const double _t316 = _t315*_t65;
  const double _t317 = (0.4e1 / 0.9e1)*_t73;
  const double _t318 = _hc1[0]*_t317;
  const double _t319 = (0.1e1 / 0.18e2)*_t71;
  const double _t320 = _t165*_t52;
  const double _t321 = (0.1e1 / 0.9e1)*_t73;
  const double _t322 = (0.1e1 / 0.3e1)*_t74;
  const double _t323 = _t42*_t65;
  const double _t324 = _t135*_t291 + _t136*_t297 + _t138*_t309 + _t139*_t311 + _t270*_t70 + _t279*_t295 + _t280*_t301 + _t281*_t305 + _t298*_t40 + _t300*_t40 + _t302*params->CC[1][2] + _t313*_t42 + _t314*_t40 + _t315*_t323;
  const double _t325 = _t270*_t72 + _t283*_t306 + _t292*params->CC[2][1] + _t296*params->CC[2][1] + _t298*_t46 + _t300*_t46 + _t302*params->CC[2][2] + _t303*params->CC[2][2] + _t304*params->CC[2][3] + _t310*params->CC[2][3] + _t312*_t47 + _t313*_t47 + _t314*_t46 + _t316*_t47;
  const double _t326 = _t292*params->CC[3][1] + _t296*params->CC[3][1] + _t298*_t49 + _t300*_t49 + _t302*params->CC[3][2] + _t303*params->CC[3][2] + _t304*params->CC[3][3] + _t307*params->CC[3][3] + _t308*params->CC[3][1] + _t310*params->CC[3][3] + _t312*_t50 + _t313*_t50 + _t314*_t49 + _t316*_t50;
  const double _t327 = -_hc1[0]*_t131*_t170 + _hc1[0]*_t324 + _t110*_t163 + _t111*_t318 + _t119*_t319 + _t120*_t320 + _t123*_t321 + _t125*_t321 + _t127*_t322 + _t128*_t165 - _t169*_t52*_t55 - _t171*_t277 + _t18*_t325 + _t20*_t326 + _t292*params->CC[0][1] + _t296*params->CC[0][1] + _t298*_t31 + _t300*_t31 + _t302*params->CC[0][2] + _t303*params->CC[0][2] + _t304*params->CC[0][3] + _t307*params->CC[0][3] + _t308*params->CC[0][1] + _t31*_t314 + _t310*params->CC[0][3] + _t312*_t35 + _t313*_t35 + _t316*_t35;
  const double _t328 = my_piecewise3(_t14, 0, _hc2[0]*_t327 - _t172*_t290 + _t288*_t75 + _t289*_t85);
  const double _t332 = _hc0[3]*_t331;
  const double _t333 = _hc0[3]*_t330;
  const double _t334 = (0.4e1 / 0.3e1)*_t333;
  const double _t336 = _t230*_t335;
  const double _t337 = _t232*_t335;
  const double _t339 = _t230*_t338;
  const double _t340 = _hc0[0]*params->CC[0][3];
  const double _t341 = _t150*_t180;
  const double _t342 = (0.1e1 / 0.3e1)*_t341;
  const double _t343 = 0.2e1*_t333;
  const double _t344 = _t149*_t180;
  const double _t345 = _t153*_t180;
  const double _t346 = (0.2e1 / 0.3e1)*_t345;
  const double _t347 = 0.2e1*_t345;
  const double _t348 = _t202*_t52;
  const double _t349 = _t18*_t206;
  const double _t350 = (0.2e1 / 0.3e1)*_hc0[0]*_hc0[1]*_t175*_t2*_t27*params->CC[1][2] + _hc0[1]*_t15*_t175*_t2*_t27*params->CC[1][3] + (0.1e1 / 0.3e1)*_hc0[1]*_t175*_t2*_t27*params->CC[1][1] - _t137*_t347 - 0.1e1 / 0.3e1*_t147*_t199 - _t167*_t333 - _t168*_t333 - _t279*_t331 - _t280*_t335 - _t281*_t338 - _t336*params->CC[1][2] - _t341*_t42 - _t344*_t40 - _t346*params->CC[1][2];
  const double _t351 = (0.2e1 / 0.3e1)*_hc0[0]*_hc0[1]*_t175*_t2*_t27*params->CC[2][2] + _hc0[1]*_t15*_t175*_t2*_t27*params->CC[2][3] + (0.1e1 / 0.3e1)*_hc0[1]*_t175*_t2*_t27*params->CC[2][1] - _t283*_t339 - _t283*_t347 - _t332*params->CC[2][1] - _t334*_t46 - _t336*params->CC[2][2] - _t337*params->CC[2][3] - _t341*_t47 - _t342*params->CC[2][1] - _t343*_t47 - _t344*_t46 - _t346*params->CC[2][2];
  const double _t352 = _hc0[0]*params->CC[3][3];
  const double _t353 = (0.2e1 / 0.3e1)*_hc0[0]*_hc0[1]*_t175*_t2*_t27*params->CC[3][2] + _hc0[1]*_t15*_t175*_t2*_t27*params->CC[3][3] + (0.1e1 / 0.3e1)*_hc0[1]*_t175*_t2*_t27*params->CC[3][1] - _t332*params->CC[3][1] - _t334*_t49 - _t336*params->CC[3][2] - _t337*params->CC[3][3] - _t339*_t352 - _t341*_t50 - _t342*params->CC[3][1] - _t343*_t50 - _t344*_t49 - _t346*params->CC[3][2] - _t347*_t352;
  const double _t354 = (0.2e1 / 0.3e1)*_hc0[0]*_hc0[1]*_t175*_t2*_t27*params->CC[0][2] + _hc0[1]*_t15*_t175*_t2*_t27*params->CC[0][3] + (0.1e1 / 0.3e1)*_hc0[1]*_t175*_t2*_t27*params->CC[0][1] + _hc1[0]*_t350 - _t164*_t205 + _t18*_t351 + _t20*_t353 - _t24*_t348 - _t31*_t334 - _t31*_t344 - _t332*params->CC[0][1] - _t336*params->CC[0][2] - _t337*params->CC[0][3] - _t339*_t340 - _t340*_t347 - _t341*_t35 - _t342*params->CC[0][1] - _t343*_t35 - _t346*params->CC[0][2] - _t349*_t59;
  const double _t355 = my_piecewise3(_t14, 0, _hc2[0]*_t354 - _t145*_t207);
  const double _t358 = _hc0[3]*_t357;
  const double _t359 = _hc0[3]*_t356;
  const double _t360 = (0.1e1 / 0.2e1)*_t359;
  const double _t362 = _t230*_t361;
  const double _t363 = _t232*_t361;
  const double _t365 = _t230*_t364;
  const double _t370 = _hc0[1]*_t369;
  const double _t375 = _hc0[2]*_t374;
  const double _t376 = (0.3e1 / 0.4e1)*_t359;
  const double _t377 = _hc0[1]*_t367;
  const double _t378 = _t191*_t377;
  const double _t380 = _hc0[2]*_t379;
  const double _t381 = _t379*_t99;
  const double _t382 = (0.9e1 / 0.8e1)*_t1*_t377;
  const double _t384 = _t103*_t383;
  const double _t386 = _hc0[2]*_t385;
  const double _t387 = _t367*_t38;
  const double _t388 = -_t135*_t374 - _t136*_t379 - _t138*_t383 - _t139*_t385 + _t279*_t357 + _t280*_t361 + _t281*_t364 + _t360*_t40 + _t362*params->CC[1][2] + _t368*_t387 + _t376*_t42 + _t378*_t40 - _t380*_t40 + _t382*_t42;
  const double _t389 = -_t203*_t374 - _t204*_t379 + _t283*_t365 + _t358*params->CC[2][1] + _t360*_t46 + _t362*params->CC[2][2] + _t363*params->CC[2][3] + _t369*_t45 + _t376*_t47 + _t378*_t46 - _t380*_t46 + _t382*_t47 - _t384*params->CC[2][3] - _t386*_t47;
  const double _t390 = _t352*_t365 + _t358*params->CC[3][1] + _t360*_t49 + _t362*params->CC[3][2] + _t363*params->CC[3][3] + _t370*params->CC[3][1] - _t375*params->CC[3][1] + _t376*_t50 + _t378*_t49 - _t380*_t49 - _t381*params->CC[3][2] + _t382*_t50 - _t384*params->CC[3][3] - _t386*_t50;
  const double _t391 = _hc1[0]*_t388 + _t18*_t389 + _t20*_t390 + _t31*_t360 + _t31*_t378 - _t31*_t380 + _t340*_t365 + _t35*_t376 + _t35*_t382 - _t35*_t386 + _t358*params->CC[0][1] + _t362*params->CC[0][2] + _t363*params->CC[0][3] + _t370*params->CC[0][1] - _t375*params->CC[0][1] - _t381*params->CC[0][2] - _t384*params->CC[0][3];
  const double _t392 = 0.2e1*my_piecewise3(_t14, 0, _hc2[0]*_t391);
  const double d3F_dna3 = 0.6e1*_t144 + _t287*_t62;
  const double d3F_dna2_dgaa = 0.4e1*_t173 + _t328*_t62;
  const double d3F_dna_dgaa2 = _t208 + _t355*_t62;
  const double d3F_dgaa3 = _t392*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t393 = _t209*_t329;
  const double _t394 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t395 = _t394/(M_PI * M_CBRTPI);
  const double _t396 = (0.140e3 / 0.81e2)*_t239;
  const double _t397 = _t80*_t88;
  const double _t398 = (0.56e2 / 0.27e2)*_t95;
  const double _t399 = _t174/pow(na, 0.8e1);
  const double _t400 = (0.1792e4 / 0.27e2)*_t399;
  const double _t402 = _t87*gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t403 = (0.6832e4 / 0.81e2)*_t402;
  const double _t407 = (0.3584e4 / 0.9e1)*_t399;
  const double _t410 = (0.13664e5 / 0.81e2)*_t402;
  const double _t412 = (0.3584e4 / 0.3e1)*_t399;
  const double _t414 = (0.3640e4 / 0.81e2)*_t394;
  const double _t415 = _t4*_t414;
  const double _t417 = _t371/(na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t418 = (0.512e3 / 0.81e2)*_t417;
  const double _t423 = (0.7280e4 / 0.81e2)*_t394;
  const double _t428 = _t2*_t417;
  const double _t429 = (0.4096e4 / 0.81e2)*_t428;
  const double _t431 = (0.13664e5 / 0.27e2)*_t402;
  const double _t433 = (0.6832e4 / 0.27e2)*_t402;
  const double _t435 = (0.1024e4 / 0.27e2)*_t417;
  const double _t439 = (0.4096e4 / 0.27e2)*_t428;
  const double _t441 = (0.1024e4 / 0.9e1)*_t417;
  const double _t443 = (0.3640e4 / 0.27e2)*_t394;
  const double _t447 = (0.2048e4 / 0.9e1)*_t428;
  const double _t449 = _t254*_t393;
  const double _t451 = (0.8e1 / 0.3e1)*_t449;
  const double _t452 = (_t10 * _t10 * _t10 * _t10)*_t395*_t7;
  const double _t454 = _t117*_t397;
  const double _t457 = (0.140e3 / 0.27e2)*_t239;
  const double _t471 = (0.476e3 / 0.27e2)*_t222;
  const double _t473 = _t218*_t3;
  const double _t474 = (0.176e3 / 0.9e1)*_t473;
  const double _t476 = gaa/(na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t477 = (0.64e2 / 0.27e2)*_t476;
  const double _t479 = (0.952e3 / 0.27e2)*_t222;
  const double _t483 = (0.352e3 / 0.3e1)*_t473;
  const double _t489 = _t2*_t476;
  const double _t490 = (0.512e3 / 0.27e2)*_t489;
  const double _t492 = 0.352e3*_t473;
  const double _t495 = (0.128e3 / 0.9e1)*_t476;
  const double _t497 = (0.952e3 / 0.9e1)*_t222;
  const double _t499 = (0.476e3 / 0.9e1)*_t222;
  const double _t502 = (0.512e3 / 0.9e1)*_t489;
  const double _t505 = (0.128e3 / 0.3e1)*_t476;
  const double _t508 = (0.256e3 / 0.3e1)*_t489;
  const double _t510 = (0.140e3 / 0.9e1)*_t239;
  const double _t512 = _t2/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t513 = (0.8e1 / 0.9e1)*_t512;
  const double _t515 = _t293*_t63;
  const double _t516 = (0.38e2 / 0.9e1)*_t515;
  const double _t520 = (0.64e2 / 0.9e1)*_t512;
  const double _t524 = (0.76e2 / 0.3e1)*_t515;
  const double _t526 = (0.16e2 / 0.3e1)*_t512;
  const double _t531 = 0.76e2*_t515;
  const double _t537 = (0.7e1 / 0.9e1)*_t95;
  const double _t539 = 0.32e2*_t512;
  const double _t541 = (0.7e1 / 0.9e1)*_t89;
  const double _t542 = _t180*_t541;
  const double _t546 = (0.14e2 / 0.9e1)*_t89;
  const double _t547 = _t180*_t546;
  const double _t550 = (0.7e1 / 0.3e1)*_t95;
  const double _t552 = _t180*_t89;
  const double _t553 = (0.14e2 / 0.3e1)*_t552;
  const double _t555 = (0.7e1 / 0.3e1)*_t552;
  const double _t559 = (0.1e1 / 0.2e1)*_t27;
  const double _t561 = _t180/(na * na * na * na * na * na * POW_1_3(na));
  const double _t562 = (0.1e1 / 0.3e1)*_t561;
  const double _t567 = _t2*_t561;
  const double _t568 = (0.8e1 / 0.3e1)*_t567;
  const double _t570 = 0.2e1*_t561;
  const double _t572 = 0.8e1*_t567;
  const double _t574 = 0.6e1*_t561;
  const double _t576 = 0.12e2*_t567;
  const double _t578 = _t210*_t366;
  const double _t579 = (0.3e1 / 0.4e1)*_t578;
  const double _t583 = (0.9e1 / 0.2e1)*_t578;
  const double _t586 = (0.27e2 / 0.2e1)*_t578;
  const double _t588 = _t1*_t2/pow(gaa, 0.7e1 / 0.2e1);
  const double _t589 = (0.15e2 / 0.16e2)*_t588;
  const double _t591 = _t372*_t394;
  const double _t592 = (0.1e1 / 0.8e1)*_t591;
  const double _t594 = _t181/(gaa * gaa * gaa);
  const double _t595 = (0.15e2 / 0.16e2)*_t594;
  const double _t598 = _t2*_t591;
  const double _t604 = (0.15e2 / 0.8e1)*_t594;
  const double _t606 = (0.3e1 / 0.4e1)*_t591;
  const double _t610 = (0.9e1 / 0.4e1)*_t591;
  const double _t614 = (0.9e1 / 0.2e1)*_t598;
  const double _t616 = (0.45e2 / 0.8e1)*_t594;
  const double _t618 = (0.45e2 / 0.16e2)*_t594;
  const double _t401 = _hc0[3]*_t400;
  const double _t404 = _hc0[2]*_t403;
  const double _t405 = _hc0[3]*_t399;
  const double _t406 = (0.3584e4 / 0.27e2)*_t405;
  const double _t408 = _t230*_t407;
  const double _t409 = _t232*_t407;
  const double _t411 = _hc0[2]*_t410;
  const double _t413 = _t230*_t412;
  const double _t416 = _hc0[1]*_t415;
  const double _t419 = _hc0[4]*_t2;
  const double _t420 = _t418*_t419;
  const double _t421 = _t410*_t99;
  const double _t422 = (0.1792e4 / 0.9e1)*_t405;
  const double _t424 = _t32*_t423;
  const double _t425 = _t417*_t419;
  const double _t426 = (0.1024e4 / 0.81e2)*_t425;
  const double _t427 = _hc0[1]*_hc0[3];
  const double _t430 = _t427*_t429;
  const double _t432 = _t103*_t431;
  const double _t434 = _hc0[2]*_t433;
  const double _t436 = ((_hc0[2]) * (_hc0[2]));
  const double _t437 = _t2*_t436;
  const double _t438 = _t435*_t437;
  const double _t440 = _t427*_t439;
  const double _t442 = _t437*_t441;
  const double _t444 = _t32*_t443;
  const double _t445 = (0.512e3 / 0.27e2)*_t425;
  const double _t446 = _hc0[2]*_t99;
  const double _t448 = _t446*_t447;
  const double _t450 = _hc1[3]*_t449;
  const double _t453 = _hc1[4]*_t452;
  const double _t455 = _hc1[2]*_t454;
  const double _t456 = _hc1[1]*_hc1[3]*_t452;
  const double _t458 = ((_hc1[2]) * (_hc1[2]))*_t452;
  const double _t459 = _t124*_t454;
  const double _t460 = (0.16e2 / 0.9e1)*_t48;
  const double _t461 = _t142*_t18;
  const double _t462 = (0.2e1 / 0.3e1)*_t141;
  const double _t463 = _hc0[4]*params->CC[1][1];
  const double _t464 = _t2*_t463;
  const double _t465 = _t427*params->CC[1][2];
  const double _t466 = _t436*params->CC[1][2];
  const double _t467 = _t2*_t466;
  const double _t468 = _t137*_t427;
  const double _t469 = _t137*_t437;
  const double _t470 = _t446*params->CC[1][3];
  const double _t472 = _hc0[2]*_t471;
  const double _t475 = _hc0[3]*_t474;
  const double _t478 = _t419*_t477;
  const double _t480 = _hc0[2]*_t479;
  const double _t481 = _hc0[3]*_t473;
  const double _t482 = (0.352e3 / 0.9e1)*_t481;
  const double _t484 = _t230*_t483;
  const double _t485 = _t479*_t99;
  const double _t486 = _t232*_t483;
  const double _t487 = _t419*_t476;
  const double _t488 = (0.128e3 / 0.27e2)*_t487;
  const double _t491 = _t427*_t490;
  const double _t493 = _t230*_t492;
  const double _t494 = _t457*_t65;
  const double _t496 = _t437*_t495;
  const double _t498 = _t103*_t497;
  const double _t500 = _hc0[2]*_t499;
  const double _t501 = (0.176e3 / 0.3e1)*_t481;
  const double _t503 = _t427*_t502;
  const double _t504 = _t240*_t65;
  const double _t506 = _t437*_t505;
  const double _t507 = (0.64e2 / 0.9e1)*_t487;
  const double _t509 = _t446*_t508;
  const double _t511 = _t510*_t65;
  const double _t514 = _hc0[4]*_t513;
  const double _t517 = _hc0[3]*_t516;
  const double _t518 = _hc0[4]*_t512;
  const double _t519 = (0.16e2 / 0.9e1)*_t518;
  const double _t521 = _t427*_t520;
  const double _t522 = _hc0[3]*_t515;
  const double _t523 = (0.76e2 / 0.9e1)*_t522;
  const double _t525 = _t230*_t524;
  const double _t527 = _t436*_t526;
  const double _t528 = _t232*_t524;
  const double _t529 = (0.64e2 / 0.3e1)*_t427;
  const double _t530 = _t512*_t529;
  const double _t532 = _t230*_t531;
  const double _t533 = 0.16e2*_t436;
  const double _t534 = _t512*_t533;
  const double _t535 = _hc0[0]*_t534;
  const double _t536 = (0.8e1 / 0.3e1)*_t518;
  const double _t538 = _t185*_t537;
  const double _t540 = _t446*_t539;
  const double _t543 = _hc0[2]*_t542;
  const double _t544 = (0.38e2 / 0.3e1)*_t522;
  const double _t545 = _t185*_t270;
  const double _t548 = _hc0[2]*_t547;
  const double _t549 = _t547*_t99;
  const double _t551 = _t185*_t550;
  const double _t554 = _t103*_t553;
  const double _t556 = _hc0[2]*_t555;
  const double _t557 = (0.1e1 / 0.9e1)*_t205;
  const double _t558 = _t137*_t512;
  const double _t560 = _t377*_t559;
  const double _t563 = _t419*_t562;
  const double _t564 = _t27*_t377;
  const double _t565 = _t419*_t561;
  const double _t566 = (0.2e1 / 0.3e1)*_t565;
  const double _t569 = _t427*_t568;
  const double _t571 = _t437*_t570;
  const double _t573 = _t427*_t572;
  const double _t575 = _t437*_t574;
  const double _t577 = _t446*_t576;
  const double _t580 = _hc0[3]*_t579;
  const double _t581 = _hc0[3]*_t578;
  const double _t582 = (0.3e1 / 0.2e1)*_t581;
  const double _t584 = _t230*_t583;
  const double _t585 = _t232*_t583;
  const double _t587 = _t230*_t586;
  const double _t590 = _hc0[1]*_t589;
  const double _t593 = _t419*_t592;
  const double _t596 = _hc0[2]*_t595;
  const double _t597 = (0.9e1 / 0.4e1)*_t581;
  const double _t599 = _t427*_t598;
  const double _t600 = _hc0[1]*_t588;
  const double _t601 = (0.15e2 / 0.8e1)*_t600;
  const double _t602 = _t419*_t591;
  const double _t603 = (0.1e1 / 0.4e1)*_t602;
  const double _t605 = _hc0[2]*_t604;
  const double _t607 = _t437*_t606;
  const double _t608 = _t604*_t99;
  const double _t609 = 0.3e1*_t599;
  const double _t611 = _t437*_t610;
  const double _t612 = (0.45e2 / 0.16e2)*_t600;
  const double _t613 = (0.3e1 / 0.8e1)*_t602;
  const double _t615 = _t446*_t614;
  const double _t617 = _t103*_t616;
  const double _t619 = _hc0[2]*_t618;
  const double d4F_dna4 = 0.8e1*_t287 + _t62*my_piecewise3(_t14, 0, _hc2[0]*(_hc1[0]*_t141*_t33*_t52 - _hc1[0]*_t267*_t460 - 0.16e2 / 0.3e1*_hc1[0]*_t271*_t51 + _hc1[0]*(_t135*_t403 + _t136*_t410 + _t138*_t431 + _t139*_t433 + _t279*_t400 + _t280*_t407 + _t281*_t412 + _t39*_t414 + _t40*_t406 + _t40*_t411 + _t40*_t426 + _t408*params->CC[1][2] + _t41*_t423 + _t418*_t464 + _t42*_t422 + _t42*_t445 + _t429*_t465 + _t43*_t443 + _t435*_t467 + _t439*_t468 + _t441*_t469 + _t447*_t470) + _hc1[2]*_t124*_t126*_t452 - _t101*_t134*_t52 + (0.1e1 / 0.3e1)*_t119*_t140 + _t119*_t461 + _t121*_t457 + _t123*_t462 + _t125*_t462 + 0.2e1*_t127*_t142 - _t129*_t398 - _t131*_t282 - 0.112e3 / 0.27e2*_t132*_t264 - 0.2e1 / 0.3e1*_t134*_t256 - 0.8e1 / 0.3e1*_t134*_t267 + (0.4e1 / 0.9e1)*_t17*_t450 + (0.1e1 / 0.108e3)*_t17*_t453 + (0.80e2 / 0.81e2)*_t17*_t455 + _t18*(_t203*_t403 + _t204*_t410 + _t283*_t413 + _t283*_t440 + _t283*_t442 + _t401*params->CC[2][1] + _t406*_t46 + _t408*params->CC[2][2] + _t409*params->CC[2][3] + _t411*_t46 + _t415*_t45 + _t420*params->CC[2][1] + _t422*_t47 + _t424*_t46 + _t426*_t46 + _t430*params->CC[2][2] + _t432*params->CC[2][3] + _t434*_t47 + _t438*params->CC[2][2] + _t444*_t47 + _t445*_t47 + _t448*params->CC[2][3]) + _t19*_t258*_t451 + (0.2e1 / 0.27e2)*_t19*_t456 + (0.1e1 / 0.18e2)*_t19*_t458 + (0.160e3 / 0.81e2)*_t19*_t459 + _t20*(_t352*_t413 + _t352*_t440 + _t352*_t442 + _t401*params->CC[3][1] + _t404*params->CC[3][1] + _t406*_t49 + _t408*params->CC[3][2] + _t409*params->CC[3][3] + _t411*_t49 + _t416*params->CC[3][1] + _t420*params->CC[3][1] + _t421*params->CC[3][2] + _t422*_t50 + _t424*_t49 + _t426*_t49 + _t430*params->CC[3][2] + _t432*params->CC[3][3] + _t434*_t50 + _t438*params->CC[3][2] + _t444*_t50 + _t445*_t50 + _t448*params->CC[3][3]) + _t21*_t262*_t451 + (0.280e3 / 0.81e2)*_t239*_t52*_t54 - 0.2e1 / 0.9e1*_t256*_t44 - 0.4e1 / 0.9e1*_t257*_t48 + 0.8e1*_t258*_t272*_t449 - 0.4e1 / 0.3e1*_t259*_t48 - 0.4e1*_t261*_t51 - 0.4e1 / 0.3e1*_t263*_t51 - 0.8e1 / 0.9e1*_t267*_t44 - _t271*_t460 + (0.2e1 / 0.9e1)*_t272*_t456 + (0.1e1 / 0.6e1)*_t272*_t458 + (0.160e3 / 0.27e2)*_t272*_t459 + _t275*_t28 - 0.4e1 / 0.3e1*_t276*_t284 - 0.2e1*_t277*_t285 + _t31*_t406 + _t31*_t411 + _t31*_t424 + _t31*_t426 + _t340*_t413 + _t340*_t440 + _t340*_t442 + _t35*_t422 + _t35*_t434 + _t35*_t444 + _t35*_t445 + _t36*_t461*_t52 + _t396*_t53 + _t401*params->CC[0][1] + _t404*params->CC[0][1] + _t408*params->CC[0][2] + _t409*params->CC[0][3] + _t416*params->CC[0][1] + _t420*params->CC[0][1] + _t421*params->CC[0][2] + _t430*params->CC[0][2] + _t432*params->CC[0][3] + _t438*params->CC[0][2] + _t448*params->CC[0][3] + (0.8e1 / 0.9e1)*_t450*_t54 + (0.4e1 / 0.3e1)*_t450*_t57 + (0.1e1 / 0.54e2)*_t453*_t54 + (0.1e1 / 0.36e2)*_t453*_t57 + (0.160e3 / 0.81e2)*_t455*_t54 + (0.80e2 / 0.27e2)*_t455*_t57) + _hc2[3]*_t393*_t77 + (0.1e1 / 0.216e3)*_hc2[4]*_t12*_t22*_t395 - _t130*_t25*_t286 + (0.1e1 / 0.6e1)*_t143*_t85 - 0.1e1 / 0.9e1*_t212*_t60 - 0.4e1 / 0.9e1*_t215*_t60 + _t217*_t28 + (0.40e2 / 0.81e2)*_t22*_t397*_t84 + _t26*_t396 - _t398*_t86);
  const double d4F_dna3_dgaa = 0.6e1*_t328 + _t62*my_piecewise3(_t14, 0, _hc2[0]*((0.4e1 / 0.3e1)*_hc1[0]*_hc1[1]*_t10*_t170*_t27*_t6*_t7 + (0.1e1 / 0.3e1)*_hc1[0]*_hc1[2]*_t115*_t116*_t170*_t80*_t81 + _hc1[0]*_t115*_t116*_t124*_t171*_t80*_t81 - _hc1[0]*_t265*_t73 - _hc1[0]*_t273*_t74 + _hc1[0]*(-_t135*_t471 - _t136*_t479 - _t138*_t497 - _t139*_t499 - _t279*_t474 - _t280*_t483 - _t281*_t492 - _t323*_t510 - _t40*_t480 - _t40*_t482 - _t40*_t488 - _t40*_t504 - _t42*_t501 - _t42*_t507 - _t457*_t70 - _t464*_t477 - _t465*_t490 - _t467*_t495 - _t468*_t502 - _t469*_t505 - _t470*_t508 - _t484*params->CC[1][2]) + (0.2e1 / 0.3e1)*_hc1[1]*_t10*_t169*_t27*_t6*_t7 + 0.2e1*_hc1[1]*_t10*_t171*_t18*_t27*_t6*_t7 + (0.1e1 / 0.6e1)*_hc1[2]*_t115*_t116*_t169*_t80*_t81 + (0.1e1 / 0.2e1)*_hc1[2]*_t115*_t116*_t171*_t18*_t80*_t81 + (0.1e1 / 0.3e1)*_t115*_t116*_t124*_t170*_t80*_t81 - _t163*_t213 - _t165*_t269 - _t165*_t274 + _t18*(-_t283*_t493 - _t283*_t503 - _t283*_t506 - _t457*_t72 - _t46*_t480 - _t46*_t482 - _t46*_t488 - _t46*_t504 - _t47*_t500 - _t47*_t501 - _t47*_t507 - _t47*_t511 - _t472*params->CC[2][1] - _t475*params->CC[2][1] - _t478*params->CC[2][1] - _t484*params->CC[2][2] - _t485*params->CC[2][2] - _t486*params->CC[2][3] - _t491*params->CC[2][2] - _t496*params->CC[2][2] - _t498*params->CC[2][3] - _t509*params->CC[2][3]) + _t20*(-_t352*_t493 - _t352*_t503 - _t352*_t506 - _t472*params->CC[3][1] - _t475*params->CC[3][1] - _t478*params->CC[3][1] - _t480*_t49 - _t482*_t49 - _t484*params->CC[3][2] - _t485*params->CC[3][2] - _t486*params->CC[3][3] - _t488*_t49 - _t49*_t504 - _t491*params->CC[3][2] - _t494*params->CC[3][1] - _t496*params->CC[3][2] - _t498*params->CC[3][3] - _t50*_t500 - _t50*_t501 - _t50*_t507 - _t50*_t511 - _t509*params->CC[3][3]) - _t256*_t319 - _t257*_t321 - _t260*_t73 - _t261*_t74 - _t263*_t322 - _t267*_t318 - _t268*_t71 - _t270*_t320 - _t271*_t317 - _t276*_t325 - _t278*_t326 - _t31*_t480 - _t31*_t482 - _t31*_t488 - _t31*_t504 - _t324*_t59 - _t340*_t493 - _t340*_t503 - _t340*_t506 - _t35*_t500 - _t35*_t501 - _t35*_t507 - _t35*_t511 - _t472*params->CC[0][1] - _t475*params->CC[0][1] - _t478*params->CC[0][1] - _t484*params->CC[0][2] - _t485*params->CC[0][2] - _t486*params->CC[0][3] - _t491*params->CC[0][2] - _t494*params->CC[0][1] - _t496*params->CC[0][2] - _t498*params->CC[0][3] - _t509*params->CC[0][3]) + (0.2e1 / 0.3e1)*_hc2[1]*_t12*_t172*_t27*_t6 + (0.1e1 / 0.12e2)*_hc2[2]*_t172*_t80*_t81*_t83 - _t212*_t289 - _t213*_t25*_t75 - _t216*_t75 - _t25*_t327*_t58);
  const double d4F_dna2_dgaa2 = 0.4e1*_t355 + _t62*my_piecewise3(_t14, 0, _hc2[0]*((0.4e1 / 0.9e1)*_hc1[0]*_t111*_t205 + (0.1e1 / 0.3e1)*_hc1[0]*_t125*_t206 - _hc1[0]*_t131*_t351 + _hc1[0]*(_t138*_t553 + _t139*_t555 - _t198*_t537 + _t199*_t541 + _t200*_t546 - _t201*_t550 + _t279*_t516 + _t280*_t524 + _t281*_t531 + _t40*_t519 + _t40*_t523 - _t40*_t545 + _t40*_t548 + _t42*_t536 + _t42*_t544 + _t463*_t513 + _t465*_t520 + _t466*_t526 + _t470*_t539 + _t525*params->CC[1][2] + _t529*_t558 + _t533*_t558) + _t110*_t348 + (0.1e1 / 0.18e2)*_t119*_t202 + _t120*_t349*_t52 + _t123*_t557 + _t125*_t557 + _t128*_t349 + _t18*(-_t176*_t45*_t537 + _t203*_t542 + _t204*_t547 + _t283*_t530 + _t283*_t532 + _t283*_t534 + _t46*_t519 + _t46*_t523 - _t46*_t545 + _t46*_t548 + _t47*_t536 + _t47*_t544 - _t47*_t551 + _t47*_t556 + _t514*params->CC[2][1] + _t517*params->CC[2][1] + _t521*params->CC[2][2] + _t525*params->CC[2][2] + _t527*params->CC[2][2] + _t528*params->CC[2][3] + _t540*params->CC[2][3] + _t554*params->CC[2][3]) + _t20*(_t352*_t530 + _t352*_t532 + _t49*_t519 + _t49*_t523 - _t49*_t545 + _t49*_t548 + _t50*_t536 + _t50*_t544 - _t50*_t551 + _t50*_t556 + _t514*params->CC[3][1] + _t517*params->CC[3][1] + _t521*params->CC[3][2] + _t525*params->CC[3][2] + _t527*params->CC[3][2] + _t528*params->CC[3][3] + _t535*params->CC[3][3] - _t538*params->CC[3][1] + _t540*params->CC[3][3] + _t543*params->CC[3][1] + _t549*params->CC[3][2] + _t554*params->CC[3][3]) - _t277*_t353 + _t31*_t519 + _t31*_t523 - _t31*_t545 + _t31*_t548 + _t340*_t530 + _t340*_t532 + _t35*_t536 + _t35*_t544 - _t35*_t551 + _t35*_t556 - _t350*_t56 + _t514*params->CC[0][1] + _t517*params->CC[0][1] + _t521*params->CC[0][2] + _t525*params->CC[0][2] + _t527*params->CC[0][2] + _t528*params->CC[0][3] + _t535*params->CC[0][3] - _t538*params->CC[0][1] + _t540*params->CC[0][3] + _t543*params->CC[0][1] + _t549*params->CC[0][2] + _t554*params->CC[0][3]) + _t207*_t288 + (0.1e1 / 0.36e2)*_t207*_t85 - _t290*_t354);
  const double d4F_dna_dgaa3 = _t392 + _t62*my_piecewise3(_t14, 0, _hc2[0]*(_hc0[0]*_hc0[2]*_t146*_t372*_t87*params->CC[0][2] + 0.3e1*_hc0[0]*_t146*_t372*_t87*_t99*params->CC[0][3] + (0.3e1 / 0.2e1)*_hc0[2]*_t146*_t15*_t372*_t87*params->CC[0][3] + (0.1e1 / 0.2e1)*_hc0[2]*_t146*_t372*_t87*params->CC[0][1] + _hc1[0]*(_hc0[0]*_hc0[2]*_t146*_t372*_t87*params->CC[1][2] + 0.3e1*_hc0[0]*_t146*_t372*_t87*_t99*params->CC[1][3] + (0.3e1 / 0.2e1)*_hc0[2]*_t146*_t15*_t372*_t87*params->CC[1][3] + (0.1e1 / 0.2e1)*_hc0[2]*_t146*_t372*_t87*params->CC[1][1] + _t146*_t372*_t87*_t99*params->CC[1][2] - _t387*_t559 - _t40*_t564 - _t40*_t566 - 0.3e1 / 0.2e1*_t42*_t564 - _t42*_t565 - _t464*_t562 - _t465*_t568 - _t467*_t570 - _t468*_t572 - _t469*_t574 - _t470*_t576) + _t146*_t372*_t87*_t99*params->CC[0][2] - _t164*_t389 - _t18*_t390*_t59 + _t18*(_hc0[0]*_hc0[2]*_t146*_t372*_t87*params->CC[2][2] + 0.3e1*_hc0[0]*_t146*_t372*_t87*_t99*params->CC[2][3] + (0.3e1 / 0.2e1)*_hc0[2]*_t146*_t15*_t372*_t87*params->CC[2][3] + (0.1e1 / 0.2e1)*_hc0[2]*_t146*_t372*_t87*params->CC[2][1] + _t146*_t372*_t87*_t99*params->CC[2][2] - _t283*_t573 - _t283*_t575 - _t367*_t45*_t559 - _t46*_t564 - _t46*_t566 - 0.3e1 / 0.2e1*_t47*_t564 - _t47*_t565 - _t563*params->CC[2][1] - _t569*params->CC[2][2] - _t571*params->CC[2][2] - _t577*params->CC[2][3]) + _t20*(_hc0[0]*_hc0[2]*_t146*_t372*_t87*params->CC[3][2] + 0.3e1*_hc0[0]*_t146*_t372*_t87*_t99*params->CC[3][3] + (0.3e1 / 0.2e1)*_hc0[2]*_t146*_t15*_t372*_t87*params->CC[3][3] + (0.1e1 / 0.2e1)*_hc0[2]*_t146*_t372*_t87*params->CC[3][1] + _t146*_t372*_t87*_t99*params->CC[3][2] - _t352*_t573 - _t352*_t575 - _t49*_t564 - _t49*_t566 - 0.3e1 / 0.2e1*_t50*_t564 - _t50*_t565 - _t560*params->CC[3][1] - _t563*params->CC[3][1] - _t569*params->CC[3][2] - _t571*params->CC[3][2] - _t577*params->CC[3][3]) - _t24*_t388*_t52 - _t31*_t564 - _t31*_t566 - _t340*_t573 - _t340*_t575 - 0.3e1 / 0.2e1*_t35*_t564 - _t35*_t565 - _t560*params->CC[0][1] - _t563*params->CC[0][1] - _t569*params->CC[0][2] - _t571*params->CC[0][2] - _t577*params->CC[0][3]) - _t145*_t391);
  const double d4F_dgaa4 = _t62*my_piecewise3(_t14, 0, _hc2[0]*(_hc1[0]*(_t135*_t595 + _t136*_t604 + _t137*_t609 + _t138*_t616 + _t139*_t618 - _t279*_t579 - _t280*_t583 - _t281*_t586 - _t38*_t589 - _t40*_t582 - _t40*_t601 + _t40*_t603 + _t40*_t605 - _t42*_t597 - _t42*_t612 + _t42*_t613 + _t464*_t592 + _t465*_t598 + _t467*_t606 + _t469*_t610 + _t470*_t614 - _t584*params->CC[1][2]) + _t18*(_t203*_t595 + _t204*_t604 - _t283*_t587 + _t283*_t609 + _t283*_t611 - _t45*_t589 - _t46*_t582 - _t46*_t601 + _t46*_t603 + _t46*_t605 - _t47*_t597 - _t47*_t612 + _t47*_t613 + _t47*_t619 - _t580*params->CC[2][1] - _t584*params->CC[2][2] - _t585*params->CC[2][3] + _t593*params->CC[2][1] + _t599*params->CC[2][2] + _t607*params->CC[2][2] + _t615*params->CC[2][3] + _t617*params->CC[2][3]) + _t20*(-_t352*_t587 + _t352*_t609 + _t352*_t611 - _t49*_t582 - _t49*_t601 + _t49*_t603 + _t49*_t605 - _t50*_t597 - _t50*_t612 + _t50*_t613 + _t50*_t619 - _t580*params->CC[3][1] - _t584*params->CC[3][2] - _t585*params->CC[3][3] - _t590*params->CC[3][1] + _t593*params->CC[3][1] + _t596*params->CC[3][1] + _t599*params->CC[3][2] + _t607*params->CC[3][2] + _t608*params->CC[3][2] + _t615*params->CC[3][3] + _t617*params->CC[3][3]) - _t31*_t582 - _t31*_t601 + _t31*_t603 + _t31*_t605 - _t340*_t587 + _t340*_t609 + _t340*_t611 - _t35*_t597 - _t35*_t612 + _t35*_t613 + _t35*_t619 - _t580*params->CC[0][1] - _t584*params->CC[0][2] - _t585*params->CC[0][3] - _t590*params->CC[0][1] + _t593*params->CC[0][1] + _t596*params->CC[0][1] + _t599*params->CC[0][2] + _t607*params->CC[0][2] + _t608*params->CC[0][2] + _t615*params->CC[0][3] + _t617*params->CC[0][3]));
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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t4*na - _t4*nb;
  const double _t6 = -nb;
  const double _t7 = _t6 + na;
  const double _t8 = _t4*_t7;
  const double _t9 = 0.1e1 - p->zeta_threshold;
  const double _t12 = -0.1e1 + (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t14 = p->zeta_threshold - 0.1e1;
  const double _t18 = POW_1_3(0.12e2);
  const double _t19 = (0.1e1 / (M_CBRTPI));
  const double _t20 = _t19/POW_1_3(_t3);
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t22 = _t18*_t21;
  const double _t23 = POW_1_3(0.6e1);
  const double _t24 = _t21*_t23;
  const double _t25 = sqrt(gbb);
  const double _t26 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t33 = -p->dens_threshold + na <= 0;
  const double _t42 = -_t6 - p->dens_threshold <= 0;
  double _hc0[5];
  n12_ux(p, _t1*_t2, _hc0);
  double _hc1[5];
  z_thr(p, _t5, _hc1);
  double _hc2[5];
  z_thr(p, _t8, _hc2);
  const double _t10 = _hc1[0] + _t9;
  const double _t11 = _t10 <= 0;
  const double _t13 = _t10 > 0;
  const double _t15 = my_piecewise3(_t13, _hc2[0], _t14);
  const double _t16 = xc_expm1(-0.1e1 / 0.3e1*xc_log1p(_t15));
  const double _t17 = my_piecewise3(_t11, _t12, _t16) + 0.1e1;
  const double _t34 = ((_hc0[0]) * (_hc0[0]));
  const double _t35 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t36 = _hc0[0]*params->CC[1][1] + _t34*params->CC[1][2] + _t35*params->CC[1][3] + params->CC[1][0];
  const double _t38 = _hc0[0]*params->CC[2][1] + _t34*params->CC[2][2] + _t35*params->CC[2][3] + params->CC[2][0];
  const double _t40 = _hc0[0]*params->CC[3][1] + _t34*params->CC[3][2] + _t35*params->CC[3][3] + params->CC[3][0];
  double _hc3[5];
  n12_vx(p, _t17*_t22, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t24, _hc2[0], _hc4);
  double _hc5[5];
  n12_ux(p, _t25*_t26, _hc5);
  double _hc6[5];
  z_thr(p, -_t5, _hc6);
  double _hc7[5];
  z_thr(p, -_t8, _hc7);
  const double _t27 = _hc6[0] + _t9;
  const double _t28 = _t27 <= 0;
  const double _t29 = _t27 > 0;
  const double _t30 = my_piecewise3(_t29, _hc7[0], _t14);
  const double _t31 = xc_expm1(-0.1e1 / 0.3e1*xc_log1p(_t30));
  const double _t32 = my_piecewise3(_t28, _t12, _t31) + 0.1e1;
  const double _t37 = ((_hc3[0]) * (_hc3[0]));
  const double _t39 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t41 = _hc0[0]*params->CC[0][1] + _hc3[0]*_t36 + _t34*params->CC[0][2] + _t35*params->CC[0][3] + _t37*_t38 + _t39*_t40 + params->CC[0][0];
  const double _t43 = ((_hc5[0]) * (_hc5[0]));
  const double _t44 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t45 = _hc5[0]*params->CC[1][1] + _t43*params->CC[1][2] + _t44*params->CC[1][3] + params->CC[1][0];
  const double _t47 = _hc5[0]*params->CC[2][1] + _t43*params->CC[2][2] + _t44*params->CC[2][3] + params->CC[2][0];
  const double _t49 = _hc5[0]*params->CC[3][1] + _t43*params->CC[3][2] + _t44*params->CC[3][3] + params->CC[3][0];
  double _hc8[5];
  n12_vx(p, _t22*_t32, _hc8);
  double _hc9[15];
  lda_x_spin(p, _t24, _hc7[0], _hc9);
  const double _t46 = ((_hc8[0]) * (_hc8[0]));
  const double _t48 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t50 = _hc5[0]*params->CC[0][1] + _hc8[0]*_t45 + _t43*params->CC[0][2] + _t44*params->CC[0][3] + _t46*_t47 + _t48*_t49 + params->CC[0][0];
  const double _t51 = my_piecewise3(_t33, 0, _hc4[0]*_t41) + my_piecewise3(_t42, 0, _hc9[0]*_t50);
  const double zk = _t51;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t52 = (0.1e1 / (_t3 * POW_1_3(_t3)));
  const double _t53 = _t19*_t52;
  const double _t54 = _t23*_t53;
  const double _t55 = (0.1e1 / 0.6e1)*_t54;
  const double _t57 = -_t4;
  const double _t58 = (0.1e1 / (_t3 * _t3));
  const double _t59 = _t58*_t7;
  const double _t60 = _t57 + _t59;
  const double _t63 = _t18*_t53;
  const double _t64 = (0.1e1 / 0.6e1)*_t63;
  const double _t82 = -_t60;
  const double _t85 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t93 = (0.4e1 / 0.3e1)*params->CC[1][1];
  const double _t94 = (0.8e1 / 0.3e1)*params->CC[1][2];
  const double _t95 = 0.4e1*params->CC[1][3];
  const double _t118 = _t4 + _t59;
  const double _t119 = -_t118;
  const double _t132 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t155 = (0.1e1 / (_t1));
  const double _t161 = (0.1e1 / 0.2e1)*params->CC[1][1];
  const double _t168 = (0.1e1 / (_t25));
  const double _t83 = _hc2[1]*_t82;
  const double _t86 = _hc0[1]*_t1;
  const double _t87 = _t85*_t86;
  const double _t88 = (0.4e1 / 0.3e1)*_t87;
  const double _t89 = _hc0[0]*_t87;
  const double _t90 = (0.8e1 / 0.3e1)*_t89;
  const double _t91 = _t34*params->CC[0][3];
  const double _t92 = 0.4e1*_t87;
  const double _t96 = -_t34*_t87*_t95 - _t87*_t93 - _t89*_t94;
  const double _t97 = _t34*params->CC[2][3];
  const double _t98 = -_t88*params->CC[2][1] - _t90*params->CC[2][2] - _t92*_t97;
  const double _t99 = _t34*params->CC[3][3];
  const double _t100 = -_t88*params->CC[3][1] - _t90*params->CC[3][2] - _t92*_t99;
  const double _t101 = -_t17*_t64;
  const double _t102 = _t16 + 0.1e1;
  const double _t103 = my_piecewise3(_t13, _t83, 0);
  const double _t104 = _t102*_t103;
  const double _t105 = _t15 + 0.1e1;
  const double _t106 = (0.1e1 / 0.3e1)/_t105;
  const double _t107 = my_piecewise3(_t11, 0, -_t104*_t106);
  const double _t108 = _t101 + _t107*_t22;
  const double _t111 = 0.2e1*_t38;
  const double _t120 = _hc2[1]*_t119;
  const double _t122 = my_piecewise3(_t13, _t120, 0);
  const double _t123 = _t102*_t106;
  const double _t124 = my_piecewise3(_t11, 0, -_t122*_t123);
  const double _t125 = _t101 + _t124*_t22;
  const double _t156 = _hc0[1]*_t155;
  const double _t157 = _t156*_t2;
  const double _t158 = (0.1e1 / 0.2e1)*_t157;
  const double _t159 = _hc0[0]*_t157;
  const double _t160 = (0.3e1 / 0.2e1)*_t157;
  const double _t162 = _t34*params->CC[1][3];
  const double _t163 = _t157*_t161 + _t159*params->CC[1][2] + _t160*_t162;
  const double _t164 = _t158*params->CC[2][1] + _t159*params->CC[2][2] + _t160*_t97;
  const double _t165 = _t158*params->CC[3][1] + _t159*params->CC[3][2] + _t160*_t99;
  const double _t61 = _hc7[1]*_t60;
  const double _t65 = -_t32*_t64;
  const double _t66 = _t31 + 0.1e1;
  const double _t67 = my_piecewise3(_t29, _t61, 0);
  const double _t68 = _t66*_t67;
  const double _t69 = _t30 + 0.1e1;
  const double _t70 = (0.1e1 / 0.3e1)/_t69;
  const double _t71 = my_piecewise3(_t28, 0, -_t68*_t70);
  const double _t72 = _t22*_t71 + _t65;
  const double _t81 = -_hc4[5]*_t55;
  const double _t84 = _hc4[1]*_t83 + _t81;
  const double _t109 = _hc3[1]*_t36;
  const double _t110 = _hc3[1]*_t108;
  const double _t112 = _hc3[0]*_t111;
  const double _t113 = 0.3e1*_t110;
  const double _t114 = _t37*_t40;
  const double _t115 = _hc3[0]*_t96 + _t100*_t39 + _t108*_t109 + _t110*_t112 + _t113*_t114 + _t37*_t98 - _t88*params->CC[0][1] - _t90*params->CC[0][2] - _t91*_t92;
  const double _t116 = my_piecewise3(_t33, 0, _hc4[0]*_t115 + _t41*_t84);
  const double _t121 = _hc4[1]*_t120 + _t81;
  const double _t126 = _hc3[1]*_t125;
  const double _t127 = 0.3e1*_t126;
  const double _t128 = _t109*_t125 + _t112*_t126 + _t114*_t127;
  const double _t129 = my_piecewise3(_t33, 0, _hc4[0]*_t128 + _t121*_t41);
  const double _t130 = _hc7[1]*_t118;
  const double _t133 = _hc5[1]*_t25;
  const double _t134 = _t132*_t133;
  const double _t135 = (0.4e1 / 0.3e1)*_t134;
  const double _t136 = _hc5[0]*_t134;
  const double _t137 = (0.8e1 / 0.3e1)*_t136;
  const double _t138 = _t43*params->CC[0][3];
  const double _t139 = 0.4e1*_t134;
  const double _t140 = -_t134*_t43*_t95 - _t134*_t93 - _t136*_t94;
  const double _t141 = _t43*params->CC[2][3];
  const double _t142 = -_t135*params->CC[2][1] - _t137*params->CC[2][2] - _t139*_t141;
  const double _t143 = _t43*params->CC[3][3];
  const double _t144 = -_t135*params->CC[3][1] - _t137*params->CC[3][2] - _t139*_t143;
  const double _t145 = my_piecewise3(_t29, _t130, 0);
  const double _t146 = _t66*_t70;
  const double _t147 = my_piecewise3(_t28, 0, -_t145*_t146);
  const double _t148 = _t147*_t22 + _t65;
  const double _t166 = _hc3[0]*_t163 + _t158*params->CC[0][1] + _t159*params->CC[0][2] + _t160*_t91 + _t164*_t37 + _t165*_t39;
  const double _t167 = my_piecewise3(_t33, 0, _hc4[0]*_t166);
  const double _t169 = _hc5[1]*_t168;
  const double _t170 = _t169*_t26;
  const double _t171 = (0.1e1 / 0.2e1)*_t170;
  const double _t172 = _hc5[0]*_t170;
  const double _t173 = (0.3e1 / 0.2e1)*_t170;
  const double _t174 = _t43*params->CC[1][3];
  const double _t175 = _t161*_t170 + _t172*params->CC[1][2] + _t173*_t174;
  const double _t176 = _t141*_t173 + _t171*params->CC[2][1] + _t172*params->CC[2][2];
  const double _t177 = _t143*_t173 + _t171*params->CC[3][1] + _t172*params->CC[3][2];
  const double _t56 = -_hc9[5]*_t55;
  const double _t62 = _hc9[1]*_t61 + _t56;
  const double _t73 = _hc8[1]*_t45;
  const double _t74 = _hc8[1]*_t72;
  const double _t75 = _hc8[0]*_t47;
  const double _t76 = 0.2e1*_t75;
  const double _t77 = _t46*_t49;
  const double _t78 = 0.3e1*_t77;
  const double _t79 = _t72*_t73 + _t74*_t76 + _t74*_t78;
  const double _t80 = my_piecewise3(_t42, 0, _hc9[0]*_t79 + _t50*_t62);
  const double _t117 = _t116 + _t80;
  const double _t131 = _hc9[1]*_t130 + _t56;
  const double _t149 = _hc8[1]*_t148;
  const double _t150 = 0.2e1*_t149;
  const double _t151 = 0.3e1*_t149;
  const double _t152 = _hc8[0]*_t140 - _t135*params->CC[0][1] - _t137*params->CC[0][2] - _t138*_t139 + _t142*_t46 + _t144*_t48 + _t148*_t73 + _t150*_t75 + _t151*_t77;
  const double _t153 = my_piecewise3(_t42, 0, _hc9[0]*_t152 + _t131*_t50);
  const double _t154 = _t129 + _t153;
  const double _t178 = _hc8[0]*_t175 + _t138*_t173 + _t171*params->CC[0][1] + _t172*params->CC[0][2] + _t176*_t46 + _t177*_t48;
  const double _t179 = my_piecewise3(_t42, 0, _hc9[0]*_t178);
  const double dF_dna = _t117*_t3 + _t51;
  const double dF_dnb = _t154*_t3 + _t51;
  const double dF_dgaa = _t167*_t3;
  const double dF_dgbb = _t179*_t3;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t180 = _t19/(_t3 * _t3 * POW_1_3(_t3));
  const double _t181 = (0.2e1 / 0.9e1)*_t180;
  const double _t182 = _t181*_t23;
  const double _t184 = 0.2e1*_t58;
  const double _t185 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t186 = 0.2e1*_t185;
  const double _t187 = _t186*_t7;
  const double _t188 = -_t184 + _t187;
  const double _t189 = -_t188;
  const double _t191 = (_t60 * _t60);
  const double _t222 = (_t82 * _t82);
  const double _t230 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t236 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t249 = (0.16e2 / 0.9e1)*params->CC[1][1];
  const double _t250 = (0.32e2 / 0.9e1)*params->CC[1][2];
  const double _t251 = (0.28e2 / 0.9e1)*params->CC[1][1];
  const double _t252 = (0.56e2 / 0.9e1)*params->CC[1][2];
  const double _t253 = (0.32e2 / 0.3e1)*params->CC[1][3];
  const double _t254 = (0.16e2 / 0.3e1)*params->CC[1][3];
  const double _t337 = _t184 + _t187;
  const double _t339 = (_t119 * _t119);
  const double _t355 = -_t337;
  const double _t357 = (_t118 * _t118);
  const double _t361 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t367 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t403 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t419 = (0.2e1 / 0.3e1)*params->CC[1][1];
  const double _t420 = (0.4e1 / 0.3e1)*params->CC[1][2];
  const double _t421 = 0.2e1*params->CC[1][3];
  const double _t435 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t456 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t457 = (0.1e1 / (_t456));
  const double _t460 = (0.1e1 / 0.4e1)*params->CC[0][1];
  const double _t461 = (0.1e1 / (gaa));
  const double _t462 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t475 = (0.1e1 / 0.4e1)*params->CC[1][1];
  const double _t476 = _t461*params->CC[1][2];
  const double _t477 = (0.3e1 / 0.2e1)*params->CC[1][3];
  const double _t480 = (0.1e1 / 0.4e1)*params->CC[2][1];
  const double _t483 = (0.1e1 / 0.4e1)*params->CC[3][1];
  const double _t488 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t489 = (0.1e1 / (_t488));
  const double _t492 = (0.1e1 / (gbb));
  const double _t493 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t506 = _t492*params->CC[1][2];
  const double _t221 = _hc2[1]*_t188;
  const double _t223 = _hc2[2]*_t222;
  const double _t231 = _hc0[2]*_t230;
  const double _t232 = _t231*gaa;
  const double _t233 = (0.16e2 / 0.9e1)*_t232;
  const double _t234 = _hc0[0]*_t232;
  const double _t235 = (0.32e2 / 0.9e1)*_t234;
  const double _t237 = _t236*_t86;
  const double _t238 = (0.28e2 / 0.9e1)*_t237;
  const double _t239 = ((_hc0[1]) * (_hc0[1]));
  const double _t240 = _t230*_t239;
  const double _t241 = _t240*gaa;
  const double _t242 = (0.32e2 / 0.9e1)*_t241;
  const double _t243 = _hc0[0]*_t237;
  const double _t244 = (0.56e2 / 0.9e1)*_t243;
  const double _t245 = _hc0[0]*_t241;
  const double _t246 = (0.32e2 / 0.3e1)*_t245;
  const double _t247 = (0.16e2 / 0.3e1)*_t232;
  const double _t248 = (0.28e2 / 0.3e1)*_t237;
  const double _t255 = _t162*_t248 + _t232*_t249 + _t232*_t254*_t34 + _t234*_t250 + _t237*_t251 + _t241*_t250 + _t243*_t252 + _t245*_t253;
  const double _t256 = _t233*params->CC[2][1] + _t235*params->CC[2][2] + _t238*params->CC[2][1] + _t242*params->CC[2][2] + _t244*params->CC[2][2] + _t246*params->CC[2][3] + _t247*_t97 + _t248*_t97;
  const double _t257 = _t233*params->CC[3][1] + _t235*params->CC[3][2] + _t238*params->CC[3][1] + _t242*params->CC[3][2] + _t244*params->CC[3][2] + _t246*params->CC[3][3] + _t247*_t99 + _t248*_t99;
  const double _t258 = (_t108 * _t108);
  const double _t272 = _t17*_t18;
  const double _t273 = _t181*_t272;
  const double _t274 = _t107*_t63;
  const double _t275 = -0.1e1 / 0.3e1*_t274;
  const double _t276 = (0.1e1 / (_t105 * _t105));
  const double _t277 = (_t103 * _t103);
  const double _t278 = my_piecewise3(_t13, _t221 + _t223, 0);
  const double _t279 = my_piecewise3(_t11, 0, (0.4e1 / 0.9e1)*_t102*_t276*_t277 - _t123*_t278);
  const double _t280 = _t18*_t279;
  const double _t281 = _t21*_t280 + _t273 + _t275;
  const double _t313 = _hc2[2]*_t82;
  const double _t314 = _t119*_t313;
  const double _t315 = _hc2[1]*_t187;
  const double _t325 = 0.6e1*_t40;
  const double _t330 = _t124*_t63;
  const double _t331 = my_piecewise3(_t13, _t314 + _t315, 0);
  const double _t332 = my_piecewise3(_t11, 0, (0.4e1 / 0.9e1)*_t102*_t103*_t122*_t276 - _t123*_t331);
  const double _t333 = _t22*_t332 + _t273 - 0.1e1 / 0.6e1*_t274 - 0.1e1 / 0.6e1*_t330;
  const double _t338 = _hc2[1]*_t337;
  const double _t340 = _hc2[2]*_t339;
  const double _t343 = (_t125 * _t125);
  const double _t347 = -0.1e1 / 0.3e1*_t330;
  const double _t348 = (_t122 * _t122);
  const double _t349 = my_piecewise3(_t13, _t338 + _t340, 0);
  const double _t350 = my_piecewise3(_t11, 0, (0.4e1 / 0.9e1)*_t102*_t276*_t348 - _t123*_t349);
  const double _t351 = _t22*_t350 + _t273 + _t347;
  const double _t404 = _hc0[2]*_t403;
  const double _t405 = (0.2e1 / 0.3e1)*_t404;
  const double _t406 = _hc0[0]*_t404;
  const double _t407 = (0.4e1 / 0.3e1)*_t406;
  const double _t408 = _t239*_t403;
  const double _t409 = (0.4e1 / 0.3e1)*_t408;
  const double _t410 = _hc0[0]*_t408;
  const double _t411 = 0.4e1*_t410;
  const double _t412 = _t34*_t404;
  const double _t413 = 0.2e1*_t412;
  const double _t414 = _t156*_t85;
  const double _t415 = (0.2e1 / 0.3e1)*_t414;
  const double _t416 = _hc0[0]*_t414;
  const double _t417 = (0.4e1 / 0.3e1)*_t416;
  const double _t418 = 0.2e1*_t414;
  const double _t422 = -_t34*_t414*_t421 - _t404*_t419 - _t406*_t420 - _t408*_t420 - _t410*_t95 - _t412*_t421 - _t414*_t419 - _t416*_t420;
  const double _t423 = -_t405*params->CC[2][1] - _t407*params->CC[2][2] - _t409*params->CC[2][2] - _t411*params->CC[2][3] - _t413*params->CC[2][3] - _t415*params->CC[2][1] - _t417*params->CC[2][2] - _t418*_t97;
  const double _t424 = -_t405*params->CC[3][1] - _t407*params->CC[3][2] - _t409*params->CC[3][2] - _t411*params->CC[3][3] - _t413*params->CC[3][3] - _t415*params->CC[3][1] - _t417*params->CC[3][2] - _t418*_t99;
  const double _t458 = _hc0[1]*_t457;
  const double _t459 = _t2*_t458;
  const double _t463 = _hc0[2]*_t462;
  const double _t464 = _t461*_t463;
  const double _t465 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t466 = _t459*_t465;
  const double _t467 = _t464*_t465;
  const double _t468 = _t239*_t462;
  const double _t469 = (0.1e1 / 0.2e1)*_t468;
  const double _t470 = _t461*_t469;
  const double _t471 = _hc0[0]*_t461;
  const double _t472 = _t468*_t471;
  const double _t473 = (0.3e1 / 0.2e1)*_t472;
  const double _t474 = (0.3e1 / 0.4e1)*_t91;
  const double _t478 = (0.3e1 / 0.4e1)*_t162;
  const double _t479 = -_t459*_t475 - _t459*_t478 + _t463*_t465*_t476 + _t464*_t475 + _t464*_t478 - _t466*params->CC[1][2] + _t469*_t476 + _t472*_t477;
  const double _t481 = (0.3e1 / 0.4e1)*_t97;
  const double _t482 = -_t459*_t480 - _t459*_t481 + _t464*_t480 + _t464*_t481 - _t466*params->CC[2][2] + _t467*params->CC[2][2] + _t470*params->CC[2][2] + _t473*params->CC[2][3];
  const double _t484 = (0.3e1 / 0.4e1)*_t99;
  const double _t485 = -_t459*_t483 - _t459*_t484 + _t464*_t483 + _t464*_t484 - _t466*params->CC[3][2] + _t467*params->CC[3][2] + _t470*params->CC[3][2] + _t473*params->CC[3][3];
  const double _t190 = _hc7[1]*_t189;
  const double _t192 = _hc7[2]*_t191;
  const double _t199 = (_t72 * _t72);
  const double _t204 = _t199*_t47;
  const double _t208 = _t18*_t32;
  const double _t209 = _t181*_t208;
  const double _t210 = _t63*_t71;
  const double _t211 = -0.1e1 / 0.3e1*_t210;
  const double _t212 = (0.1e1 / (_t69 * _t69));
  const double _t213 = (_t67 * _t67);
  const double _t214 = my_piecewise3(_t29, _t190 + _t192, 0);
  const double _t215 = my_piecewise3(_t28, 0, -_t146*_t214 + (0.4e1 / 0.9e1)*_t212*_t213*_t66);
  const double _t216 = _t209 + _t211 + _t215*_t22;
  const double _t220 = _hc4[5]*_t182;
  const double _t224 = -_hc4[9]*_t55;
  const double _t225 = _hc4[6]*_t83 + _t224;
  const double _t226 = -_hc4[6]*_t55;
  const double _t227 = _hc4[2]*_t83 + _t226;
  const double _t228 = _hc4[1]*_t221 + _hc4[1]*_t223 + _t220 - _t225*_t55 + _t227*_t83;
  const double _t229 = 0.2e1*_t84;
  const double _t259 = _hc3[2]*_t36;
  const double _t260 = _hc3[2]*_t258;
  const double _t261 = ((_hc3[1]) * (_hc3[1]));
  const double _t262 = _t258*_t261;
  const double _t263 = 0.6e1*_t262;
  const double _t264 = _hc3[0]*_t263;
  const double _t265 = 0.3e1*_t260;
  const double _t266 = _hc3[1]*_t96;
  const double _t267 = 0.2e1*_t266;
  const double _t268 = 0.4e1*_t110;
  const double _t269 = _hc3[0]*_t98;
  const double _t270 = _t100*_t37;
  const double _t271 = 0.6e1*_t110;
  const double _t282 = _hc3[1]*_t281;
  const double _t283 = 0.3e1*_t282;
  const double _t284 = _hc3[0]*_t255 + _t108*_t267 + _t109*_t281 + _t111*_t262 + _t112*_t260 + _t112*_t282 + _t114*_t265 + _t114*_t283 + _t233*params->CC[0][1] + _t235*params->CC[0][2] + _t238*params->CC[0][1] + _t242*params->CC[0][2] + _t244*params->CC[0][2] + _t246*params->CC[0][3] + _t247*_t91 + _t248*_t91 + _t256*_t37 + _t257*_t39 + _t258*_t259 + _t264*_t40 + _t268*_t269 + _t270*_t271;
  const double _t285 = my_piecewise3(_t33, 0, _hc4[0]*_t284 + _t115*_t229 + _t228*_t41);
  const double _t288 = _hc7[2]*_t60;
  const double _t289 = _t118*_t288;
  const double _t290 = _hc7[1]*_t187;
  const double _t303 = _t148*_t72;
  const double _t305 = _t147*_t63;
  const double _t306 = my_piecewise3(_t29, _hc7[2]*_t118*_t60 - _t290, 0);
  const double _t307 = my_piecewise3(_t28, 0, (0.4e1 / 0.9e1)*_t145*_t212*_t66*_t67 - _t146*_t306);
  const double _t308 = _t209 - 0.1e1 / 0.6e1*_t210 + _t22*_t307 - 0.1e1 / 0.6e1*_t305;
  const double _t312 = _hc4[2]*_t120 + _t226;
  const double _t316 = _hc4[6]*_t120 + _t224;
  const double _t317 = _t220 - _t316*_t55;
  const double _t318 = _hc4[1]*_t314 + _hc4[1]*_t315 + _t312*_t83 + _t317;
  const double _t319 = 0.2e1*_t126;
  const double _t320 = _t108*_t259;
  const double _t321 = _hc3[2]*_t125;
  const double _t322 = _t108*_t321;
  const double _t323 = _t111*_t261;
  const double _t324 = _t108*_t323;
  const double _t326 = _hc3[0]*_t325;
  const double _t327 = _t125*_t261;
  const double _t328 = _t108*_t327;
  const double _t329 = 0.3e1*_t114;
  const double _t334 = _hc3[1]*_t333;
  const double _t335 = _t109*_t333 + _t112*_t322 + _t112*_t334 + _t125*_t320 + _t125*_t324 + _t126*_t96 + _t127*_t270 + _t269*_t319 + _t322*_t329 + _t326*_t328 + _t329*_t334;
  const double _t336 = my_piecewise3(_t33, 0, _hc4[0]*_t335 + _t115*_t121 + _t128*_t84 + _t318*_t41);
  const double _t341 = _hc4[1]*_t338 + _hc4[1]*_t340 + _t120*_t312 + _t317;
  const double _t342 = 0.2e1*_t121;
  const double _t344 = _hc3[2]*_t343;
  const double _t345 = _t261*_t343;
  const double _t346 = _hc3[0]*_t345;
  const double _t352 = _hc3[1]*_t351;
  const double _t353 = _t109*_t351 + _t111*_t345 + _t112*_t344 + _t112*_t352 + _t259*_t343 + _t325*_t346 + _t329*_t344 + _t329*_t352;
  const double _t354 = my_piecewise3(_t33, 0, _hc4[0]*_t353 + _t128*_t342 + _t341*_t41);
  const double _t356 = _hc7[1]*_t355;
  const double _t358 = _hc7[2]*_t357;
  const double _t362 = _hc5[2]*_t361;
  const double _t363 = _t362*gbb;
  const double _t364 = (0.16e2 / 0.9e1)*_t363;
  const double _t365 = _hc5[0]*_t363;
  const double _t366 = (0.32e2 / 0.9e1)*_t365;
  const double _t368 = _t133*_t367;
  const double _t369 = (0.28e2 / 0.9e1)*_t368;
  const double _t370 = ((_hc5[1]) * (_hc5[1]));
  const double _t371 = _t361*_t370;
  const double _t372 = _t371*gbb;
  const double _t373 = (0.32e2 / 0.9e1)*_t372;
  const double _t374 = _hc5[0]*_t368;
  const double _t375 = (0.56e2 / 0.9e1)*_t374;
  const double _t376 = _hc5[0]*_t372;
  const double _t377 = (0.32e2 / 0.3e1)*_t376;
  const double _t378 = (0.16e2 / 0.3e1)*_t363;
  const double _t379 = (0.28e2 / 0.3e1)*_t368;
  const double _t380 = _t174*_t379 + _t249*_t363 + _t250*_t365 + _t250*_t372 + _t251*_t368 + _t252*_t374 + _t253*_t376 + _t254*_t363*_t43;
  const double _t381 = _t141*_t378 + _t141*_t379 + _t364*params->CC[2][1] + _t366*params->CC[2][2] + _t369*params->CC[2][1] + _t373*params->CC[2][2] + _t375*params->CC[2][2] + _t377*params->CC[2][3];
  const double _t382 = _t143*_t378 + _t143*_t379 + _t364*params->CC[3][1] + _t366*params->CC[3][2] + _t369*params->CC[3][1] + _t373*params->CC[3][2] + _t375*params->CC[3][2] + _t377*params->CC[3][3];
  const double _t383 = (_t148 * _t148);
  const double _t393 = -0.1e1 / 0.3e1*_t305;
  const double _t394 = (_t145 * _t145);
  const double _t395 = my_piecewise3(_t29, _t356 + _t358, 0);
  const double _t396 = my_piecewise3(_t28, 0, -_t146*_t395 + (0.4e1 / 0.9e1)*_t212*_t394*_t66);
  const double _t397 = _t209 + _t22*_t396 + _t393;
  const double _t425 = 0.2e1*_hc3[0]*_hc3[1]*_t108*_t164 + _hc3[0]*_t422 + _hc3[1]*_t108*_t163 + 0.3e1*_hc3[1]*_t108*_t165*_t37 + _t37*_t423 + _t39*_t424 - _t405*params->CC[0][1] - _t407*params->CC[0][2] - _t409*params->CC[0][2] - _t411*params->CC[0][3] - _t413*params->CC[0][3] - _t415*params->CC[0][1] - _t417*params->CC[0][2] - _t418*_t91;
  const double _t426 = my_piecewise3(_t33, 0, _hc4[0]*_t425 + _t166*_t84);
  const double _t431 = _hc3[0]*_t164;
  const double _t432 = _t165*_t37;
  const double _t433 = _t126*_t163 + _t127*_t432 + _t319*_t431;
  const double _t434 = my_piecewise3(_t33, 0, _hc4[0]*_t433 + _t121*_t166);
  const double _t436 = _hc5[2]*_t435;
  const double _t437 = (0.2e1 / 0.3e1)*_t436;
  const double _t438 = _hc5[0]*_t436;
  const double _t439 = (0.4e1 / 0.3e1)*_t438;
  const double _t440 = _t370*_t435;
  const double _t441 = (0.4e1 / 0.3e1)*_t440;
  const double _t442 = _hc5[0]*_t440;
  const double _t443 = 0.4e1*_t442;
  const double _t444 = _t43*_t436;
  const double _t445 = 0.2e1*_t444;
  const double _t446 = _t132*_t169;
  const double _t447 = (0.2e1 / 0.3e1)*_t446;
  const double _t448 = _hc5[0]*_t446;
  const double _t449 = (0.4e1 / 0.3e1)*_t448;
  const double _t450 = 0.2e1*_t446;
  const double _t451 = -_t419*_t436 - _t419*_t446 - _t420*_t438 - _t420*_t440 - _t420*_t448 - _t421*_t43*_t446 - _t421*_t444 - _t442*_t95;
  const double _t452 = -_t141*_t450 - _t437*params->CC[2][1] - _t439*params->CC[2][2] - _t441*params->CC[2][2] - _t443*params->CC[2][3] - _t445*params->CC[2][3] - _t447*params->CC[2][1] - _t449*params->CC[2][2];
  const double _t453 = -_t143*_t450 - _t437*params->CC[3][1] - _t439*params->CC[3][2] - _t441*params->CC[3][2] - _t443*params->CC[3][3] - _t445*params->CC[3][3] - _t447*params->CC[3][1] - _t449*params->CC[3][2];
  const double _t486 = _hc3[0]*_t479 + _t37*_t482 + _t39*_t485 - _t459*_t460 - _t459*_t474 + _t460*_t464 + _t464*_t474 - _t466*params->CC[0][2] + _t467*params->CC[0][2] + _t470*params->CC[0][2] + _t473*params->CC[0][3];
  const double _t487 = my_piecewise3(_t33, 0, _hc4[0]*_t486);
  const double _t490 = _hc5[1]*_t489;
  const double _t491 = _t26*_t490;
  const double _t494 = _hc5[2]*_t493;
  const double _t495 = _t492*_t494;
  const double _t496 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t497 = _t491*_t496;
  const double _t498 = _t495*_t496;
  const double _t499 = _t370*_t493;
  const double _t500 = (0.1e1 / 0.2e1)*_t499;
  const double _t501 = _t492*_t500;
  const double _t502 = _hc5[0]*_t492;
  const double _t503 = _t499*_t502;
  const double _t504 = (0.3e1 / 0.2e1)*_t503;
  const double _t505 = (0.3e1 / 0.4e1)*_t138;
  const double _t507 = (0.3e1 / 0.4e1)*_t174;
  const double _t508 = -_t475*_t491 + _t475*_t495 + _t477*_t503 - _t491*_t507 + _t494*_t496*_t506 + _t495*_t507 - _t497*params->CC[1][2] + _t500*_t506;
  const double _t509 = (0.3e1 / 0.4e1)*_t141;
  const double _t510 = -_t480*_t491 + _t480*_t495 - _t491*_t509 + _t495*_t509 - _t497*params->CC[2][2] + _t498*params->CC[2][2] + _t501*params->CC[2][2] + _t504*params->CC[2][3];
  const double _t511 = (0.3e1 / 0.4e1)*_t143;
  const double _t512 = -_t483*_t491 + _t483*_t495 - _t491*_t511 + _t495*_t511 - _t497*params->CC[3][2] + _t498*params->CC[3][2] + _t501*params->CC[3][2] + _t504*params->CC[3][3];
  const double _t183 = _hc9[5]*_t182;
  const double _t193 = -_hc9[9]*_t55;
  const double _t194 = _hc9[6]*_t61 + _t193;
  const double _t195 = -_hc9[6]*_t55;
  const double _t196 = _hc9[2]*_t61 + _t195;
  const double _t197 = _hc9[1]*_t190 + _hc9[1]*_t192 + _t183 - _t194*_t55 + _t196*_t61;
  const double _t198 = 0.2e1*_t62;
  const double _t200 = _hc8[2]*_t45;
  const double _t201 = _hc8[2]*_t199;
  const double _t202 = ((_hc8[1]) * (_hc8[1]));
  const double _t203 = 0.2e1*_t202;
  const double _t205 = _hc8[0]*_t49;
  const double _t206 = 0.6e1*_t202;
  const double _t207 = _t199*_t206;
  const double _t217 = _hc8[1]*_t216;
  const double _t218 = _t199*_t200 + _t201*_t76 + _t201*_t78 + _t203*_t204 + _t205*_t207 + _t216*_t73 + _t217*_t76 + _t217*_t78;
  const double _t219 = my_piecewise3(_t42, 0, _hc9[0]*_t218 + _t197*_t50 + _t198*_t79);
  const double _t286 = _t219 + _t285;
  const double _t287 = _hc9[2]*_t130 + _t195;
  const double _t291 = _hc9[6]*_t130 + _t193;
  const double _t292 = _t183 - _t291*_t55;
  const double _t293 = _hc9[1]*_t289 - _hc9[1]*_t290 + _t287*_t61 + _t292;
  const double _t294 = _hc8[0]*_t142;
  const double _t295 = 0.2e1*_t74;
  const double _t296 = _t144*_t46;
  const double _t297 = 0.3e1*_t74;
  const double _t298 = _t200*_t72;
  const double _t299 = _hc8[2]*_t72;
  const double _t300 = _t148*_t299;
  const double _t301 = _t203*_t47;
  const double _t302 = _t301*_t72;
  const double _t304 = _t205*_t206;
  const double _t309 = _hc8[1]*_t308;
  const double _t310 = _t140*_t74 + _t148*_t298 + _t148*_t302 + _t294*_t295 + _t296*_t297 + _t300*_t76 + _t300*_t78 + _t303*_t304 + _t308*_t73 + _t309*_t76 + _t309*_t78;
  const double _t311 = my_piecewise3(_t42, 0, _hc9[0]*_t310 + _t131*_t79 + _t152*_t62 + _t293*_t50);
  const double _t359 = _hc9[1]*_t356 + _hc9[1]*_t358 + _t130*_t287 + _t292;
  const double _t360 = 0.2e1*_t131;
  const double _t384 = _hc8[2]*_t383;
  const double _t385 = _t203*_t383;
  const double _t386 = _t202*_t383;
  const double _t387 = 0.6e1*_t386;
  const double _t388 = 0.3e1*_t384;
  const double _t389 = _hc8[1]*_t140;
  const double _t390 = 0.2e1*_t389;
  const double _t391 = 0.4e1*_t149;
  const double _t392 = 0.6e1*_t296;
  const double _t398 = _hc8[1]*_t397;
  const double _t399 = 0.3e1*_t398;
  const double _t400 = _hc8[0]*_t380 + _t138*_t378 + _t138*_t379 + _t148*_t390 + _t149*_t392 + _t200*_t383 + _t205*_t387 + _t294*_t391 + _t364*params->CC[0][1] + _t366*params->CC[0][2] + _t369*params->CC[0][1] + _t373*params->CC[0][2] + _t375*params->CC[0][2] + _t377*params->CC[0][3] + _t381*_t46 + _t382*_t48 + _t384*_t76 + _t385*_t47 + _t388*_t77 + _t397*_t73 + _t398*_t76 + _t399*_t77;
  const double _t401 = my_piecewise3(_t42, 0, _hc9[0]*_t400 + _t152*_t360 + _t359*_t50);
  const double _t402 = _t354 + _t401;
  const double _t427 = _hc8[0]*_t176;
  const double _t428 = _t177*_t46;
  const double _t429 = _t175*_t74 + _t295*_t427 + _t297*_t428;
  const double _t430 = my_piecewise3(_t42, 0, _hc9[0]*_t429 + _t178*_t62);
  const double _t454 = 0.2e1*_hc8[0]*_hc8[1]*_t148*_t176 + _hc8[0]*_t451 + _hc8[1]*_t148*_t175 + 0.3e1*_hc8[1]*_t148*_t177*_t46 - _t138*_t450 - _t437*params->CC[0][1] - _t439*params->CC[0][2] - _t441*params->CC[0][2] - _t443*params->CC[0][3] - _t445*params->CC[0][3] - _t447*params->CC[0][1] - _t449*params->CC[0][2] + _t452*_t46 + _t453*_t48;
  const double _t455 = my_piecewise3(_t42, 0, _hc9[0]*_t454 + _t131*_t178);
  const double _t513 = _hc8[0]*_t508 + _t46*_t510 - _t460*_t491 + _t460*_t495 + _t48*_t512 - _t491*_t505 + _t495*_t505 - _t497*params->CC[0][2] + _t498*params->CC[0][2] + _t501*params->CC[0][2] + _t504*params->CC[0][3];
  const double _t514 = my_piecewise3(_t42, 0, _hc9[0]*_t513);
  const double d2F_dna2 = 0.2e1*_t116 + _t286*_t3 + 0.2e1*_t80;
  const double d2F_dna_dnb = _t117 + _t154 + _t3*(_t311 + _t336);
  const double d2F_dnb2 = 0.2e1*_t129 + 0.2e1*_t153 + _t3*_t402;
  const double d2F_dna_dgaa = _t167 + _t3*_t426;
  const double d2F_dna_dgbb = _t179 + _t3*_t430;
  const double d2F_dnb_dgaa = _t167 + _t3*_t434;
  const double d2F_dnb_dgbb = _t179 + _t3*_t455;
  const double d2F_dgaa2 = _t3*_t487;
  const double d2F_dgbb2 = _t3*_t514;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t516 = _t19/(_t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t517 = (0.14e2 / 0.27e2)*_t516;
  const double _t518 = _t23*_t517;
  const double _t520 = 0.6e1*_t185;
  const double _t521 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t522 = _t521*_t7;
  const double _t523 = 0.6e1*_t522;
  const double _t524 = -_t520 + _t523;
  const double _t526 = (_t60 * _t60 * _t60);
  const double _t528 = 0.4e1*_t58;
  const double _t529 = 0.4e1*_t185;
  const double _t530 = _t529*_t7;
  const double _t531 = -_t528 + _t530;
  const double _t532 = -_t531;
  const double _t535 = (0.4e1 / 0.9e1)*_t180;
  const double _t536 = _t23*_t535;
  const double _t561 = _t18*_t20;
  const double _t569 = _t18*_t180;
  const double _t570 = (0.2e1 / 0.3e1)*_t569;
  const double _t582 = -_t524;
  const double _t584 = (_t82 * _t82 * _t82);
  const double _t588 = -_t58*_t7;
  const double _t589 = _t4 + _t588;
  const double _t608 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t614 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t620 = pow(na, -0.7e1);
  const double _t621 = _t456*_t620;
  const double _t640 = (0.112e3 / 0.9e1)*params->CC[1][1];
  const double _t641 = (0.224e3 / 0.9e1)*params->CC[1][2];
  const double _t642 = (0.280e3 / 0.27e2)*params->CC[1][1];
  const double _t643 = (0.64e2 / 0.27e2)*params->CC[1][1];
  const double _t645 = (0.224e3 / 0.3e1)*params->CC[1][3];
  const double _t646 = (0.128e3 / 0.9e1)*params->CC[1][2];
  const double _t647 = (0.128e3 / 0.9e1)*params->CC[1][3];
  const double _t696 = -0.2e1*_t185 + _t523;
  const double _t738 = _t18*_t181;
  const double _t739 = (0.4e1 / 0.9e1)*_t569;
  const double _t741 = (0.1e1 / 0.3e1)*_t63;
  const double _t748 = -_t696;
  const double _t751 = _t57 + _t588;
  const double _t881 = _t520 + _t523;
  const double _t882 = -_t881;
  const double _t884 = (_t119 * _t119 * _t119);
  const double _t888 = _t528 + _t530;
  const double _t908 = (_t118 * _t118 * _t118);
  const double _t910 = -_t888;
  const double _t916 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t922 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t928 = pow(nb, -0.7e1);
  const double _t929 = _t488*_t928;
  const double _t993 = pow(na, -0.6e1);
  const double _t994 = _t1*_t993;
  const double _t1007 = (0.10e2 / 0.3e1)*params->CC[1][1];
  const double _t1008 = (0.20e2 / 0.3e1)*params->CC[1][2];
  const double _t1009 = 0.20e2*params->CC[1][3];
  const double _t1010 = 0.10e2*params->CC[1][3];
  const double _t1011 = (0.14e2 / 0.9e1)*params->CC[1][1];
  const double _t1012 = (0.8e1 / 0.9e1)*params->CC[1][1];
  const double _t1013 = (0.16e2 / 0.3e1)*params->CC[1][2];
  const double _t1014 = 0.16e2*params->CC[1][3];
  const double _t1058 = pow(nb, -0.6e1);
  const double _t1059 = _t1058*_t25;
  const double _t1079 = (0.1e1 / 0.3e1)*params->CC[0][1];
  const double _t1080 = pow(na, -0.5e1);
  const double _t1081 = _t1080*_t155;
  const double _t1095 = (0.1e1 / 0.3e1)*params->CC[1][1];
  const double _t1097 = 0.2e1*params->CC[1][2];
  const double _t1099 = (0.1e1 / 0.3e1)*params->CC[2][1];
  const double _t1101 = (0.1e1 / 0.3e1)*params->CC[3][1];
  const double _t1114 = pow(nb, -0.5e1);
  const double _t1115 = _t1114*_t168;
  const double _t1135 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t1138 = (0.3e1 / 0.8e1)*params->CC[0][1];
  const double _t1139 = (gaa * gaa);
  const double _t1140 = (0.1e1 / (_t1139));
  const double _t1142 = (0.1e1 / (na * na * na * na));
  const double _t1143 = _t1142*_t457;
  const double _t1160 = (0.3e1 / 0.8e1)*params->CC[1][1];
  const double _t1161 = (0.1e1 / 0.8e1)*params->CC[1][1];
  const double _t1162 = (0.3e1 / 0.4e1)*params->CC[1][2];
  const double _t1164 = (0.3e1 / 0.4e1)*params->CC[1][3];
  const double _t1165 = (0.9e1 / 0.4e1)*params->CC[1][3];
  const double _t1168 = (0.3e1 / 0.8e1)*params->CC[2][1];
  const double _t1172 = (0.3e1 / 0.8e1)*params->CC[3][1];
  const double _t1178 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t1181 = (gbb * gbb);
  const double _t1182 = (0.1e1 / (_t1181));
  const double _t1184 = (0.1e1 / (nb * nb * nb * nb));
  const double _t1185 = _t1184*_t489;
  const double _t583 = _hc2[1]*_t582;
  const double _t585 = _hc2[3]*_t584;
  const double _t586 = _t188*_t313;
  const double _t587 = _t313*_t531;
  const double _t592 = 0.2e1*_t223;
  const double _t593 = 0.2e1*_t221;
  const double _t609 = _hc0[2]*_t608;
  const double _t610 = _t609*gaa;
  const double _t611 = (0.112e3 / 0.9e1)*_t610;
  const double _t612 = _hc0[0]*_t610;
  const double _t613 = (0.224e3 / 0.9e1)*_t612;
  const double _t615 = _t614*_t86;
  const double _t616 = (0.280e3 / 0.27e2)*_t615;
  const double _t617 = _t239*_t608;
  const double _t618 = _t617*gaa;
  const double _t619 = (0.224e3 / 0.9e1)*_t618;
  const double _t622 = _hc0[3]*_t621;
  const double _t623 = (0.64e2 / 0.27e2)*_t622;
  const double _t624 = (0.560e3 / 0.27e2)*_t615;
  const double _t625 = _hc0[0]*params->CC[0][2];
  const double _t626 = _hc0[0]*_t618;
  const double _t627 = (0.224e3 / 0.3e1)*_t626;
  const double _t628 = (0.128e3 / 0.27e2)*_t622;
  const double _t629 = (0.112e3 / 0.3e1)*_t610;
  const double _t630 = _hc0[1]*_hc0[2];
  const double _t631 = _t621*_t630;
  const double _t632 = (0.128e3 / 0.9e1)*_t631;
  const double _t633 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t634 = _t621*_t633;
  const double _t635 = (0.128e3 / 0.9e1)*_t634;
  const double _t636 = _hc0[0]*params->CC[0][3];
  const double _t637 = (0.128e3 / 0.3e1)*_t631;
  const double _t638 = (0.280e3 / 0.9e1)*_t615;
  const double _t639 = (0.64e2 / 0.9e1)*_t622;
  const double _t644 = _hc0[0]*params->CC[1][2];
  const double _t648 = _hc0[0]*params->CC[1][3];
  const double _t649 = -_t162*_t629 - _t162*_t638 - _t162*_t639 - _t610*_t640 - _t612*_t641 - _t615*_t642 - _t618*_t641 - _t622*_t643 - _t624*_t644 - _t626*_t645 - _t628*_t644 - _t631*_t646 - _t634*_t647 - _t637*_t648;
  const double _t650 = _hc0[0]*params->CC[2][2];
  const double _t651 = _hc0[0]*params->CC[2][3];
  const double _t652 = -_t611*params->CC[2][1] - _t613*params->CC[2][2] - _t616*params->CC[2][1] - _t619*params->CC[2][2] - _t623*params->CC[2][1] - _t624*_t650 - _t627*params->CC[2][3] - _t628*_t650 - _t629*_t97 - _t632*params->CC[2][2] - _t635*params->CC[2][3] - _t637*_t651 - _t638*_t97 - _t639*_t97;
  const double _t653 = _hc0[0]*params->CC[3][2];
  const double _t654 = _hc0[0]*params->CC[3][3];
  const double _t655 = -_t611*params->CC[3][1] - _t613*params->CC[3][2] - _t616*params->CC[3][1] - _t619*params->CC[3][2] - _t623*params->CC[3][1] - _t624*_t653 - _t627*params->CC[3][3] - _t628*_t653 - _t629*_t99 - _t632*params->CC[3][2] - _t635*params->CC[3][3] - _t637*_t654 - _t638*_t99 - _t639*_t99;
  const double _t656 = (_t108 * _t108 * _t108);
  const double _t659 = 0.6e1*_t38;
  const double _t670 = 0.3e1*_t255;
  const double _t675 = _t272*_t535;
  const double _t676 = _t279*_t561;
  const double _t677 = -0.2e1 / 0.3e1*_t274 + _t675 + _t676;
  const double _t683 = -_t272*_t517;
  const double _t684 = _t280*_t53;
  const double _t685 = (0.1e1 / (_t105 * _t105 * _t105));
  const double _t686 = (0.28e2 / 0.27e2)*_t685;
  const double _t687 = _t102*(_t103 * _t103 * _t103);
  const double _t688 = my_piecewise3(_t13, _t583 + _t585 + _t586 + _t587, 0);
  const double _t689 = my_piecewise3(_t11, 0, (0.4e1 / 0.3e1)*_t102*_t103*_t276*_t278 - _t123*_t688 - _t686*_t687);
  const double _t690 = _t107*_t570 + _t22*_t689 + _t683 - 0.1e1 / 0.2e1*_t684;
  const double _t749 = _hc2[1]*_t748;
  const double _t750 = _t313*_t530;
  const double _t752 = _hc2[3]*_t222;
  const double _t753 = _t751*_t752;
  const double _t754 = _hc2[2]*_t119;
  const double _t755 = _t188*_t754;
  const double _t767 = _t125*_t258;
  const double _t773 = 0.2e1*_t108;
  const double _t776 = _t108*_t98;
  const double _t785 = _t332*_t561;
  const double _t786 = _t275 + _t347 + _t675 + _t785;
  const double _t788 = _t102*_t686;
  const double _t789 = _t277*_t788;
  const double _t790 = my_piecewise3(_t13, _t749 + _t750 + _t753 + _t755, 0);
  const double _t791 = my_piecewise3(_t11, 0, (0.8e1 / 0.9e1)*_t102*_t103*_t276*_t331 + (0.4e1 / 0.9e1)*_t102*_t122*_t276*_t278 - _t122*_t789 - _t123*_t790);
  const double _t792 = _t107*_t739;
  const double _t793 = -_t332*_t741 + _t683;
  const double _t794 = _t124*_t738 + _t22*_t791 - 0.1e1 / 0.6e1*_t684 + _t792 + _t793;
  const double _t801 = _hc2[1]*_t186;
  const double _t802 = _t313*_t337;
  const double _t803 = _hc2[3]*_t339;
  const double _t804 = _t589*_t803;
  const double _t805 = _hc2[1]*_t523;
  const double _t808 = _t530*_t754;
  const double _t827 = _t333*_t40;
  const double _t830 = my_piecewise3(_t13, -_t801 + _t802 + _t804 - _t805 + _t808, 0);
  const double _t831 = my_piecewise3(_t11, 0, (0.4e1 / 0.9e1)*_t102*_t103*_t276*_t349 + (0.8e1 / 0.9e1)*_t102*_t122*_t276*_t331 - _t104*_t348*_t686 - _t123*_t830);
  const double _t832 = _t350*_t63;
  const double _t833 = _t124*_t739;
  const double _t834 = _t107*_t738 + _t22*_t831 + _t793 - 0.1e1 / 0.6e1*_t832 + _t833;
  const double _t883 = _hc2[1]*_t882;
  const double _t885 = _hc2[3]*_t884;
  const double _t886 = 0.2e1*_t340;
  const double _t887 = _t337*_t754;
  const double _t889 = _t754*_t888;
  const double _t892 = (_t125 * _t125 * _t125);
  const double _t895 = _t350*_t561;
  const double _t896 = -0.2e1 / 0.3e1*_t330 + _t675 + _t895;
  const double _t900 = (_t122 * _t122 * _t122);
  const double _t901 = my_piecewise3(_t13, _t883 + _t885 + _t887 + _t889, 0);
  const double _t902 = my_piecewise3(_t11, 0, (0.4e1 / 0.3e1)*_t102*_t122*_t276*_t349 - _t123*_t901 - _t788*_t900);
  const double _t903 = _t124*_t570 + _t22*_t902 + _t683 - 0.1e1 / 0.2e1*_t832;
  const double _t983 = (0.10e2 / 0.3e1)*_t231;
  const double _t984 = _hc0[0]*_t231;
  const double _t985 = (0.20e2 / 0.3e1)*_t984;
  const double _t986 = (0.20e2 / 0.3e1)*_t240;
  const double _t987 = _hc0[0]*_t240;
  const double _t988 = 0.20e2*_t987;
  const double _t989 = _t231*_t34;
  const double _t990 = 0.10e2*_t989;
  const double _t991 = _t156*_t236;
  const double _t992 = (0.14e2 / 0.9e1)*_t991;
  const double _t995 = _hc0[3]*_t994;
  const double _t996 = (0.8e1 / 0.9e1)*_t995;
  const double _t997 = (0.28e2 / 0.9e1)*_t991;
  const double _t998 = (0.16e2 / 0.9e1)*_t995;
  const double _t999 = _hc0[2]*_t86;
  const double _t1000 = _t993*_t999;
  const double _t1001 = (0.16e2 / 0.3e1)*_t1000;
  const double _t1002 = _t633*_t994;
  const double _t1003 = (0.16e2 / 0.3e1)*_t1002;
  const double _t1004 = 0.16e2*_t1000;
  const double _t1005 = (0.14e2 / 0.3e1)*_t991;
  const double _t1006 = (0.8e1 / 0.3e1)*_t995;
  const double _t1015 = _hc0[0]*_t1000*_t1014 + _t1000*_t1013 + _t1002*_t254 + _t1005*_t162 + _t1006*_t162 + _t1007*_t231 + _t1008*_t240 + _t1008*_t984 + _t1009*_t987 + _t1010*_t989 + _t1011*_t991 + _t1012*_t995 + _t644*_t997 + _t644*_t998;
  const double _t1016 = _t1001*params->CC[2][2] + _t1003*params->CC[2][3] + _t1004*_t651 + _t1005*_t97 + _t1006*_t97 + _t650*_t997 + _t650*_t998 + _t983*params->CC[2][1] + _t985*params->CC[2][2] + _t986*params->CC[2][2] + _t988*params->CC[2][3] + _t990*params->CC[2][3] + _t992*params->CC[2][1] + _t996*params->CC[2][1];
  const double _t1017 = _t1001*params->CC[3][2] + _t1003*params->CC[3][3] + _t1004*_t654 + _t1005*_t99 + _t1006*_t99 + _t653*_t997 + _t653*_t998 + _t983*params->CC[3][1] + _t985*params->CC[3][2] + _t986*params->CC[3][2] + _t988*params->CC[3][3] + _t990*params->CC[3][3] + _t992*params->CC[3][1] + _t996*params->CC[3][1];
  const double _t1020 = 0.2e1*_t422;
  const double _t1032 = _t108*_t163;
  const double _t1033 = _t164*_t773;
  const double _t1034 = 0.6e1*_t165;
  const double _t1078 = _t404*_t461;
  const double _t1082 = _hc0[3]*_t1081;
  const double _t1083 = _t405*_t471;
  const double _t1084 = _hc0[2]*_t156;
  const double _t1085 = _t1080*_t1084;
  const double _t1086 = 0.2e1*_t1085;
  const double _t1087 = (0.2e1 / 0.3e1)*_t408;
  const double _t1088 = _t1087*_t461;
  const double _t1089 = _t1081*_t633;
  const double _t1090 = 0.2e1*_t1089;
  const double _t1091 = _t412*_t461;
  const double _t1092 = 0.6e1*_t1085;
  const double _t1093 = _t410*_t461;
  const double _t1094 = 0.2e1*_t1093;
  const double _t1096 = _hc0[0]*_t476;
  const double _t1098 = (0.2e1 / 0.3e1)*_hc0[0]*_hc0[1]*_t457*_t85*params->CC[1][2] + _hc0[1]*_t34*_t457*_t85*params->CC[1][3] + (0.1e1 / 0.3e1)*_hc0[1]*_t457*_t85*params->CC[1][1] - _t1078*_t1095 - _t1082*_t1095 - _t1082*_t162 - 0.2e1 / 0.3e1*_t1082*_t644 - _t1085*_t1097 - _t1087*_t476 - _t1089*_t421 - _t1091*params->CC[1][3] - _t1092*_t648 - _t1093*_t421 - _t1096*_t405;
  const double _t1100 = (0.2e1 / 0.3e1)*_hc0[0]*_hc0[1]*_t457*_t85*params->CC[2][2] + _hc0[1]*_t34*_t457*_t85*params->CC[2][3] + (0.1e1 / 0.3e1)*_hc0[1]*_t457*_t85*params->CC[2][1] - _t1078*_t1099 - _t1082*_t1099 - 0.2e1 / 0.3e1*_t1082*_t650 - _t1082*_t97 - _t1083*params->CC[2][2] - _t1086*params->CC[2][2] - _t1088*params->CC[2][2] - _t1090*params->CC[2][3] - _t1091*params->CC[2][3] - _t1092*_t651 - _t1094*params->CC[2][3];
  const double _t1102 = (0.2e1 / 0.3e1)*_hc0[0]*_hc0[1]*_t457*_t85*params->CC[3][2] + _hc0[1]*_t34*_t457*_t85*params->CC[3][3] + (0.1e1 / 0.3e1)*_hc0[1]*_t457*_t85*params->CC[3][1] - _t1078*_t1101 - _t1082*_t1101 - 0.2e1 / 0.3e1*_t1082*_t653 - _t1082*_t99 - _t1083*params->CC[3][2] - _t1086*params->CC[3][2] - _t1088*params->CC[3][2] - _t1090*params->CC[3][3] - _t1091*params->CC[3][3] - _t1092*_t654 - _t1094*params->CC[3][3];
  const double _t1136 = _hc0[1]*_t1135;
  const double _t1137 = _t1136*_t2;
  const double _t1141 = _t1140*_t463;
  const double _t1144 = _hc0[3]*_t1143;
  const double _t1145 = (0.1e1 / 0.8e1)*_t1144;
  const double _t1146 = (0.3e1 / 0.4e1)*_t625;
  const double _t1147 = (0.1e1 / 0.4e1)*_t1144;
  const double _t1148 = _hc0[2]*_t1142;
  const double _t1149 = _t1148*_t458;
  const double _t1150 = (0.3e1 / 0.4e1)*_t1149;
  const double _t1151 = _t1140*_t468;
  const double _t1152 = (0.3e1 / 0.4e1)*_t1151;
  const double _t1153 = _t1143*_t633;
  const double _t1154 = (0.3e1 / 0.4e1)*_t1153;
  const double _t1155 = (0.9e1 / 0.4e1)*_t1149;
  const double _t1156 = _hc0[0]*_t1151;
  const double _t1157 = (0.9e1 / 0.4e1)*_t1156;
  const double _t1158 = (0.9e1 / 0.8e1)*_t91;
  const double _t1159 = (0.3e1 / 0.8e1)*_t1144;
  const double _t1163 = _hc0[0]*_t1162;
  const double _t1166 = (0.9e1 / 0.8e1)*_t162;
  const double _t1167 = _hc0[0]*_t1149*_t1165 + _t1137*_t1160 + _t1137*_t1163 + _t1137*_t1166 - _t1141*_t1160 - _t1141*_t1163 - _t1141*_t1166 + _t1144*_t1161 + _t1147*_t644 + _t1149*_t1162 - _t1151*_t1162 + _t1153*_t1164 - _t1156*_t1165 + _t1159*_t162;
  const double _t1169 = (0.3e1 / 0.4e1)*_t650;
  const double _t1170 = (0.9e1 / 0.8e1)*_t97;
  const double _t1171 = _t1137*_t1168 + _t1137*_t1169 + _t1137*_t1170 - _t1141*_t1168 - _t1141*_t1169 - _t1141*_t1170 + _t1145*params->CC[2][1] + _t1147*_t650 + _t1150*params->CC[2][2] - _t1152*params->CC[2][2] + _t1154*params->CC[2][3] + _t1155*_t651 - _t1157*params->CC[2][3] + _t1159*_t97;
  const double _t1173 = (0.3e1 / 0.4e1)*_t653;
  const double _t1174 = (0.9e1 / 0.8e1)*_t99;
  const double _t1175 = _t1137*_t1172 + _t1137*_t1173 + _t1137*_t1174 - _t1141*_t1172 - _t1141*_t1173 - _t1141*_t1174 + _t1145*params->CC[3][1] + _t1147*_t653 + _t1150*params->CC[3][2] - _t1152*params->CC[3][2] + _t1154*params->CC[3][3] + _t1155*_t654 - _t1157*params->CC[3][3] + _t1159*_t99;
  const double _t525 = _hc7[1]*_t524;
  const double _t527 = _hc7[3]*_t526;
  const double _t533 = _t288*_t532;
  const double _t534 = _t189*_t288;
  const double _t550 = (_t72 * _t72 * _t72);
  const double _t553 = 0.6e1*_t47;
  const double _t558 = _t49*_t550;
  const double _t560 = _t208*_t535;
  const double _t562 = _t215*_t561;
  const double _t563 = -0.2e1 / 0.3e1*_t210 + _t560 + _t562;
  const double _t565 = _t563*_t72;
  const double _t567 = _t216*_t72;
  const double _t568 = -_t208*_t517;
  const double _t571 = _t215*_t63;
  const double _t572 = (0.1e1 / (_t69 * _t69 * _t69));
  const double _t573 = (0.28e2 / 0.27e2)*_t572;
  const double _t574 = _t66*(_t67 * _t67 * _t67);
  const double _t575 = my_piecewise3(_t29, _t525 + _t527 + _t533 + _t534, 0);
  const double _t576 = my_piecewise3(_t28, 0, -_t146*_t575 + (0.4e1 / 0.3e1)*_t212*_t214*_t66*_t67 - _t573*_t574);
  const double _t577 = _t22*_t576 + _t568 + _t570*_t71 - 0.1e1 / 0.2e1*_t571;
  const double _t581 = -_hc4[5]*_t518;
  const double _t590 = _hc2[1]*_hc4[2];
  const double _t591 = _t226 + _t589*_t590;
  const double _t594 = _hc4[9]*_t182;
  const double _t595 = -_hc4[12]*_t55;
  const double _t596 = _hc4[10]*_t83 + _t595;
  const double _t597 = -_hc4[10]*_t55;
  const double _t598 = _hc4[7]*_t83 + _t597;
  const double _t599 = _hc4[6]*_t221 + _hc4[6]*_t223 - _t55*_t596 + _t594 + _t598*_t83;
  const double _t600 = -_hc4[7]*_t55;
  const double _t601 = _hc4[3]*_t83 + _t600;
  const double _t602 = _hc4[6]*_t182;
  const double _t603 = _hc4[2]*_t223 + _t602;
  const double _t604 = _hc4[2]*_t221 - _t55*_t598 + _t601*_t83 + _t603;
  const double _t605 = _hc4[1]*_t583 + _hc4[1]*_t585 + _hc4[1]*_t586 + _hc4[1]*_t587 + _t225*_t536 + _t227*_t593 - _t55*_t599 + _t581 + _t591*_t592 + _t604*_t83;
  const double _t606 = 0.3e1*_t228;
  const double _t607 = 0.3e1*_t84;
  const double _t657 = _hc3[3]*_t36;
  const double _t658 = _hc3[3]*_t656;
  const double _t660 = _hc3[1]*_hc3[2];
  const double _t661 = _t659*_t660;
  const double _t662 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t663 = _t656*_t662;
  const double _t664 = 0.18e2*_hc3[0];
  const double _t665 = _t40*_t664;
  const double _t666 = _t660*_t665;
  const double _t667 = 0.6e1*_t269;
  const double _t668 = _t262*_t664;
  const double _t669 = 0.9e1*_t270;
  const double _t671 = _hc3[0]*_t256;
  const double _t672 = _t257*_t37;
  const double _t673 = 0.9e1*_t672;
  const double _t674 = 0.3e1*_t266;
  const double _t678 = _hc3[2]*_t108;
  const double _t679 = _t112*_t678;
  const double _t680 = _t108*_t261;
  const double _t681 = _t326*_t680;
  const double _t682 = _t329*_t678;
  const double _t691 = _hc3[1]*_t690;
  const double _t692 = _hc3[0]*_t649 + _t100*_t668 + _t109*_t690 + _t110*_t670 + _t110*_t673 + _t112*_t658 + _t112*_t691 + _t260*_t667 + _t260*_t669 + _t263*_t98 + _t265*_t96 + _t271*_t671 + _t281*_t320 + _t281*_t324 + _t281*_t674 + _t281*_t679 + _t281*_t681 + _t281*_t682 + _t282*_t667 + _t282*_t669 + _t320*_t677 + _t324*_t677 + _t325*_t663 + _t329*_t658 + _t329*_t691 + _t37*_t652 + _t39*_t655 - _t611*params->CC[0][1] - _t613*params->CC[0][2] - _t616*params->CC[0][1] - _t619*params->CC[0][2] - _t623*params->CC[0][1] - _t624*_t625 - _t625*_t628 - _t627*params->CC[0][3] - _t629*_t91 - _t632*params->CC[0][2] - _t635*params->CC[0][3] - _t636*_t637 - _t638*_t91 - _t639*_t91 + _t656*_t657 + _t656*_t661 + _t656*_t666 + _t677*_t679 + _t677*_t681 + _t677*_t682;
  const double _t693 = my_piecewise3(_t33, 0, _hc4[0]*_t692 + _t115*_t606 + _t284*_t607 + _t41*_t605);
  const double _t697 = _hc7[1]*_t696;
  const double _t698 = _t288*_t530;
  const double _t699 = _hc7[2]*_t118;
  const double _t700 = _t189*_t699;
  const double _t701 = _hc7[3]*_t191;
  const double _t702 = _t118*_t701;
  const double _t716 = 0.2e1*_t148;
  const double _t721 = _t148*_t199;
  const double _t730 = _t148*_t216;
  const double _t731 = _t307*_t561;
  const double _t732 = _t211 + _t393 + _t560 + _t731;
  const double _t733 = _t72*_t732;
  const double _t734 = _t573*_t66;
  const double _t735 = _t213*_t734;
  const double _t736 = my_piecewise3(_t29, _t697 - _t698 + _t700 + _t702, 0);
  const double _t737 = my_piecewise3(_t28, 0, (0.4e1 / 0.9e1)*_t145*_t212*_t214*_t66 - _t145*_t735 - _t146*_t736 + (0.8e1 / 0.9e1)*_t212*_t306*_t66*_t67);
  const double _t740 = _t71*_t739;
  const double _t742 = -_t307*_t741 + _t568;
  const double _t743 = _t147*_t738 + _t22*_t737 - 0.1e1 / 0.6e1*_t571 + _t740 + _t742;
  const double _t747 = 0.2e1*_t318;
  const double _t756 = _t226 + _t590*_t751;
  const double _t757 = _hc4[7]*_t120 + _t597;
  const double _t758 = _hc4[10]*_t120 + _t595;
  const double _t759 = -_t55*_t758 + _t594;
  const double _t760 = _hc4[6]*_t314 + _hc4[6]*_t315 + _t757*_t83 + _t759;
  const double _t761 = _hc4[3]*_t120 + _t600;
  const double _t762 = _t187*_t590;
  const double _t763 = -_t55*_t757 + _t602;
  const double _t764 = _hc4[2]*_t314 + _t761*_t83 + _t762 + _t763;
  const double _t765 = _hc4[1]*_t749 + _hc4[1]*_t750 + _hc4[1]*_t753 + _hc4[1]*_t755 + _t182*_t225 + _t182*_t316 + _t221*_t312 + _t223*_t756 + _t227*_t314 + _t227*_t315 - _t55*_t760 + _t581 + _t764*_t83;
  const double _t766 = _t258*_t657;
  const double _t768 = _hc3[3]*_t767;
  const double _t769 = _t260*_t659;
  const double _t770 = _t325*_t662;
  const double _t771 = _t126*_t260;
  const double _t772 = _t321*_t96;
  const double _t774 = 0.4e1*_t269;
  const double _t775 = 0.4e1*_t327;
  const double _t777 = 0.12e2*_hc3[0];
  const double _t778 = _t100*_t777;
  const double _t779 = 0.6e1*_t270;
  const double _t780 = _t125*_t259;
  const double _t781 = _t281*_t321;
  const double _t782 = _t125*_t323;
  const double _t783 = _t281*_t327;
  const double _t784 = 0.6e1*_t334;
  const double _t787 = _t678*_t786;
  const double _t795 = _hc3[1]*_t794;
  const double _t796 = _t109*_t794 + _t112*_t768 + _t112*_t781 + _t112*_t787 + _t112*_t795 + _t125*_t766 + _t126*_t255 + _t126*_t769 + _t127*_t672 + _t267*_t333 + _t270*_t784 + _t281*_t780 + _t281*_t782 + _t319*_t671 + _t320*_t786 + _t322*_t774 + _t322*_t779 + _t324*_t786 + _t326*_t783 + _t328*_t778 + _t329*_t768 + _t329*_t781 + _t329*_t787 + _t329*_t795 + _t334*_t774 + _t665*_t771 + _t681*_t786 + _t767*_t770 + _t772*_t773 + _t775*_t776;
  const double _t797 = my_piecewise3(_t33, 0, _hc4[0]*_t796 + _t115*_t747 + _t121*_t284 + _t128*_t228 + _t229*_t335 + _t41*_t765);
  const double _t799 = _hc4[2]*_t340;
  const double _t800 = _hc4[2]*_t338 + _t120*_t761 + _t763 + _t799;
  const double _t806 = 0.2e1*_t312;
  const double _t807 = _hc2[1]*_t312;
  const double _t809 = _hc4[6]*_t338 + _hc4[6]*_t340 + _t120*_t757 + _t759;
  const double _t810 = _t316*_t536 - _t55*_t809 + _t581;
  const double _t811 = -_hc4[1]*_t801 + _hc4[1]*_t802 + _hc4[1]*_t804 - _hc4[1]*_t805 + _hc4[1]*_t808 + _t314*_t806 + _t530*_t807 + _t800*_t83 + _t810;
  const double _t812 = 0.2e1*_t269;
  const double _t813 = 0.2e1*_t345;
  const double _t814 = 0.6e1*_t346;
  const double _t815 = 0.3e1*_t270;
  const double _t816 = _t343*_t657;
  const double _t817 = _hc3[3]*_t343;
  const double _t818 = _t108*_t817;
  const double _t819 = _t344*_t659;
  const double _t820 = _t343*_t770;
  const double _t821 = _t344*_t665;
  const double _t822 = 0.2e1*_t780;
  const double _t823 = _t321*_t333;
  const double _t824 = 0.4e1*_t823;
  const double _t825 = _hc3[0]*_t38;
  const double _t826 = _t38*_t775;
  const double _t828 = _t327*_t777;
  const double _t829 = _t325*_t37;
  const double _t835 = _hc3[1]*_t834;
  const double _t836 = _t100*_t814 + _t108*_t816 + _t108*_t820 + _t109*_t834 + _t110*_t819 + _t110*_t821 + _t112*_t818 + _t112*_t835 + _t320*_t351 + _t324*_t351 + _t329*_t818 + _t329*_t835 + _t333*_t822 + _t333*_t826 + _t344*_t812 + _t344*_t815 + _t344*_t96 + _t351*_t679 + _t351*_t681 + _t351*_t682 + _t352*_t812 + _t352*_t815 + _t352*_t96 + _t813*_t98 + _t823*_t829 + _t824*_t825 + _t827*_t828;
  const double _t837 = my_piecewise3(_t33, 0, _hc4[0]*_t836 + _t115*_t341 + _t128*_t747 + _t335*_t342 + _t353*_t84 + _t41*_t811);
  const double _t839 = _hc7[1]*_t186;
  const double _t840 = _t288*_t355;
  const double _t841 = _hc7[3]*_t357;
  const double _t842 = _t60*_t841;
  const double _t845 = _hc7[1]*_t523;
  const double _t846 = _t530*_t699;
  const double _t853 = _t383*_t72;
  const double _t863 = _t397*_t72;
  const double _t865 = _t148*_t308;
  const double _t869 = 0.12e2*_t865;
  const double _t872 = my_piecewise3(_t29, _t839 + _t840 + _t842 + _t845 - _t846, 0);
  const double _t873 = my_piecewise3(_t28, 0, (0.8e1 / 0.9e1)*_t145*_t212*_t306*_t66 - _t146*_t872 + (0.4e1 / 0.9e1)*_t212*_t395*_t66*_t67 - _t394*_t573*_t68);
  const double _t874 = _t396*_t63;
  const double _t875 = _t147*_t739;
  const double _t876 = _t22*_t873 + _t71*_t738 + _t742 - 0.1e1 / 0.6e1*_t874 + _t875;
  const double _t880 = 0.3e1*_t128;
  const double _t890 = _hc4[1]*_t883 + _hc4[1]*_t885 + _hc4[1]*_t887 + _hc4[1]*_t889 + _t120*_t800 + _t338*_t806 + _t756*_t886 + _t810;
  const double _t891 = 0.3e1*_t121;
  const double _t893 = _hc3[3]*_t892;
  const double _t894 = _t662*_t892;
  const double _t897 = _t112*_t321;
  const double _t898 = _t326*_t327;
  const double _t899 = _t321*_t329;
  const double _t904 = _hc3[1]*_t903;
  const double _t905 = _t109*_t903 + _t112*_t893 + _t112*_t904 + _t325*_t894 + _t329*_t893 + _t329*_t904 + _t351*_t780 + _t351*_t782 + _t351*_t897 + _t351*_t898 + _t351*_t899 + _t657*_t892 + _t661*_t892 + _t666*_t892 + _t780*_t896 + _t782*_t896 + _t896*_t897 + _t896*_t898 + _t896*_t899;
  const double _t906 = my_piecewise3(_t33, 0, _hc4[0]*_t905 + _t341*_t880 + _t353*_t891 + _t41*_t890);
  const double _t907 = _hc7[1]*_t881;
  const double _t909 = _hc7[3]*_t908;
  const double _t911 = _t699*_t910;
  const double _t912 = _t355*_t699;
  const double _t917 = _hc5[2]*_t916;
  const double _t918 = _t917*gbb;
  const double _t919 = (0.112e3 / 0.9e1)*_t918;
  const double _t920 = _hc5[0]*_t918;
  const double _t921 = (0.224e3 / 0.9e1)*_t920;
  const double _t923 = _t133*_t922;
  const double _t924 = (0.280e3 / 0.27e2)*_t923;
  const double _t925 = _t370*_t916;
  const double _t926 = _t925*gbb;
  const double _t927 = (0.224e3 / 0.9e1)*_t926;
  const double _t930 = _hc5[3]*_t929;
  const double _t931 = (0.64e2 / 0.27e2)*_t930;
  const double _t932 = (0.560e3 / 0.27e2)*_t923;
  const double _t933 = _hc5[0]*params->CC[0][2];
  const double _t934 = _hc5[0]*_t926;
  const double _t935 = (0.224e3 / 0.3e1)*_t934;
  const double _t936 = (0.128e3 / 0.27e2)*_t930;
  const double _t937 = (0.112e3 / 0.3e1)*_t918;
  const double _t938 = _hc5[1]*_hc5[2];
  const double _t939 = _t929*_t938;
  const double _t940 = (0.128e3 / 0.9e1)*_t939;
  const double _t941 = ((_hc5[1]) * (_hc5[1]) * (_hc5[1]));
  const double _t942 = _t929*_t941;
  const double _t943 = (0.128e3 / 0.9e1)*_t942;
  const double _t944 = _hc5[0]*params->CC[0][3];
  const double _t945 = (0.128e3 / 0.3e1)*_t939;
  const double _t946 = (0.280e3 / 0.9e1)*_t923;
  const double _t947 = (0.64e2 / 0.9e1)*_t930;
  const double _t948 = _hc5[0]*params->CC[1][2];
  const double _t949 = _hc5[0]*params->CC[1][3];
  const double _t950 = -_t174*_t937 - _t174*_t946 - _t174*_t947 - _t640*_t918 - _t641*_t920 - _t641*_t926 - _t642*_t923 - _t643*_t930 - _t645*_t934 - _t646*_t939 - _t647*_t942 - _t932*_t948 - _t936*_t948 - _t945*_t949;
  const double _t951 = (_t148 * _t148 * _t148);
  const double _t952 = _hc5[0]*params->CC[2][2];
  const double _t953 = _hc5[0]*params->CC[2][3];
  const double _t954 = -_t141*_t937 - _t141*_t946 - _t141*_t947 - _t919*params->CC[2][1] - _t921*params->CC[2][2] - _t924*params->CC[2][1] - _t927*params->CC[2][2] - _t931*params->CC[2][1] - _t932*_t952 - _t935*params->CC[2][3] - _t936*_t952 - _t940*params->CC[2][2] - _t943*params->CC[2][3] - _t945*_t953;
  const double _t955 = _hc5[0]*params->CC[3][2];
  const double _t956 = _hc5[0]*params->CC[3][3];
  const double _t957 = -_t143*_t937 - _t143*_t946 - _t143*_t947 - _t919*params->CC[3][1] - _t921*params->CC[3][2] - _t924*params->CC[3][1] - _t927*params->CC[3][2] - _t931*params->CC[3][1] - _t932*_t955 - _t935*params->CC[3][3] - _t936*_t955 - _t940*params->CC[3][2] - _t943*params->CC[3][3] - _t945*_t956;
  const double _t961 = 0.6e1*_t142;
  const double _t965 = 0.3e1*_t380;
  const double _t969 = _t396*_t561;
  const double _t970 = -0.2e1 / 0.3e1*_t305 + _t560 + _t969;
  const double _t971 = _t148*_t970;
  const double _t973 = _t148*_t397;
  const double _t975 = (_t145 * _t145 * _t145);
  const double _t976 = my_piecewise3(_t29, _t907 + _t909 + _t911 + _t912, 0);
  const double _t977 = my_piecewise3(_t28, 0, (0.4e1 / 0.3e1)*_t145*_t212*_t395*_t66 - _t146*_t976 - _t734*_t975);
  const double _t978 = _t147*_t570 + _t22*_t977 + _t568 - 0.1e1 / 0.2e1*_t874;
  const double _t1018 = 0.2e1*_t431;
  const double _t1019 = 0.2e1*_t262;
  const double _t1021 = _hc3[0]*_t423;
  const double _t1022 = _t37*_t424;
  const double _t1023 = _hc3[1]*_t163;
  const double _t1024 = _hc3[0]*_t1015 + _t1001*params->CC[0][2] + _t1003*params->CC[0][3] + _t1004*_t636 + _t1005*_t91 + _t1006*_t91 + _t1016*_t37 + _t1017*_t39 + _t1018*_t260 + _t1018*_t282 + _t1019*_t164 + _t1020*_t110 + _t1021*_t268 + _t1022*_t271 + _t1023*_t281 + _t163*_t260 + _t165*_t264 + _t265*_t432 + _t283*_t432 + _t625*_t997 + _t625*_t998 + _t983*params->CC[0][1] + _t985*params->CC[0][2] + _t986*params->CC[0][2] + _t988*params->CC[0][3] + _t990*params->CC[0][3] + _t992*params->CC[0][1] + _t996*params->CC[0][1];
  const double _t1025 = my_piecewise3(_t33, 0, _hc4[0]*_t1024 + _t166*_t228 + _t229*_t425);
  const double _t1035 = _hc3[0]*_t1034;
  const double _t1036 = 0.3e1*_t432;
  const double _t1037 = _t1018*_t322 + _t1018*_t334 + _t1021*_t319 + _t1022*_t127 + _t1023*_t333 + _t1032*_t321 + _t1033*_t327 + _t1035*_t328 + _t1036*_t322 + _t1036*_t334 + _t126*_t422;
  const double _t1038 = my_piecewise3(_t33, 0, _hc4[0]*_t1037 + _t121*_t425 + _t166*_t318 + _t433*_t84);
  const double _t1041 = _t148*_t175;
  const double _t1046 = _t1018*_t344 + _t1018*_t352 + _t1023*_t351 + _t1034*_t346 + _t1036*_t344 + _t1036*_t352 + _t163*_t344 + _t164*_t813;
  const double _t1047 = my_piecewise3(_t33, 0, _hc4[0]*_t1046 + _t166*_t341 + _t342*_t433);
  const double _t1048 = (0.10e2 / 0.3e1)*_t362;
  const double _t1049 = _hc5[0]*_t362;
  const double _t1050 = (0.20e2 / 0.3e1)*_t1049;
  const double _t1051 = (0.20e2 / 0.3e1)*_t371;
  const double _t1052 = _hc5[0]*_t371;
  const double _t1053 = 0.20e2*_t1052;
  const double _t1054 = _t362*_t43;
  const double _t1055 = 0.10e2*_t1054;
  const double _t1056 = _t169*_t367;
  const double _t1057 = (0.14e2 / 0.9e1)*_t1056;
  const double _t1060 = _hc5[3]*_t1059;
  const double _t1061 = (0.8e1 / 0.9e1)*_t1060;
  const double _t1062 = (0.28e2 / 0.9e1)*_t1056;
  const double _t1063 = (0.16e2 / 0.9e1)*_t1060;
  const double _t1064 = _hc5[2]*_t133;
  const double _t1065 = _t1058*_t1064;
  const double _t1066 = (0.16e2 / 0.3e1)*_t1065;
  const double _t1067 = _t1059*_t941;
  const double _t1068 = (0.16e2 / 0.3e1)*_t1067;
  const double _t1069 = 0.16e2*_t1065;
  const double _t1070 = (0.14e2 / 0.3e1)*_t1056;
  const double _t1071 = (0.8e1 / 0.3e1)*_t1060;
  const double _t1072 = _hc5[0]*_t1014*_t1065 + _t1007*_t362 + _t1008*_t1049 + _t1008*_t371 + _t1009*_t1052 + _t1010*_t1054 + _t1011*_t1056 + _t1012*_t1060 + _t1013*_t1065 + _t1062*_t948 + _t1063*_t948 + _t1067*_t254 + _t1070*_t174 + _t1071*_t174;
  const double _t1073 = _t1048*params->CC[2][1] + _t1050*params->CC[2][2] + _t1051*params->CC[2][2] + _t1053*params->CC[2][3] + _t1055*params->CC[2][3] + _t1057*params->CC[2][1] + _t1061*params->CC[2][1] + _t1062*_t952 + _t1063*_t952 + _t1066*params->CC[2][2] + _t1068*params->CC[2][3] + _t1069*_t953 + _t1070*_t141 + _t1071*_t141;
  const double _t1074 = _t1048*params->CC[3][1] + _t1050*params->CC[3][2] + _t1051*params->CC[3][2] + _t1053*params->CC[3][3] + _t1055*params->CC[3][3] + _t1057*params->CC[3][1] + _t1061*params->CC[3][1] + _t1062*_t955 + _t1063*_t955 + _t1066*params->CC[3][2] + _t1068*params->CC[3][3] + _t1069*_t956 + _t1070*_t143 + _t1071*_t143;
  const double _t1075 = 0.2e1*_t451;
  const double _t1103 = (0.2e1 / 0.3e1)*_hc0[0]*_hc0[1]*_t457*_t85*params->CC[0][2] + _hc0[1]*_t34*_t457*_t85*params->CC[0][3] + (0.1e1 / 0.3e1)*_hc0[1]*_t457*_t85*params->CC[0][1] + 0.2e1*_hc3[0]*_hc3[1]*_t108*_t482 + _hc3[0]*_t1098 + 0.3e1*_hc3[1]*_t108*_t37*_t485 + _hc3[1]*_t108*_t479 - _t1078*_t1079 - _t1079*_t1082 - 0.2e1 / 0.3e1*_t1082*_t625 - _t1082*_t91 - _t1083*params->CC[0][2] - _t1086*params->CC[0][2] - _t1088*params->CC[0][2] - _t1090*params->CC[0][3] - _t1091*params->CC[0][3] - _t1092*_t636 - _t1094*params->CC[0][3] + _t1100*_t37 + _t1102*_t39;
  const double _t1104 = my_piecewise3(_t33, 0, _hc4[0]*_t1103 + _t486*_t84);
  const double _t1109 = _hc3[0]*_t482;
  const double _t1110 = _t37*_t485;
  const double _t1111 = _t1109*_t319 + _t1110*_t127 + _t126*_t479;
  const double _t1112 = my_piecewise3(_t33, 0, _hc4[0]*_t1111 + _t121*_t486);
  const double _t1113 = _t436*_t492;
  const double _t1116 = _hc5[3]*_t1115;
  const double _t1117 = _t437*_t502;
  const double _t1118 = _hc5[2]*_t169;
  const double _t1119 = _t1114*_t1118;
  const double _t1120 = 0.2e1*_t1119;
  const double _t1121 = (0.2e1 / 0.3e1)*_t440;
  const double _t1122 = _t1121*_t492;
  const double _t1123 = _t1115*_t941;
  const double _t1124 = 0.2e1*_t1123;
  const double _t1125 = _t444*_t492;
  const double _t1126 = 0.6e1*_t1119;
  const double _t1127 = _t442*_t492;
  const double _t1128 = 0.2e1*_t1127;
  const double _t1129 = _hc5[0]*_t506;
  const double _t1130 = (0.2e1 / 0.3e1)*_hc5[0]*_hc5[1]*_t132*_t489*params->CC[1][2] + _hc5[1]*_t132*_t43*_t489*params->CC[1][3] + (0.1e1 / 0.3e1)*_hc5[1]*_t132*_t489*params->CC[1][1] - _t1095*_t1113 - _t1095*_t1116 - _t1097*_t1119 - _t1116*_t174 - 0.2e1 / 0.3e1*_t1116*_t948 - _t1121*_t506 - _t1123*_t421 - _t1125*params->CC[1][3] - _t1126*_t949 - _t1127*_t421 - _t1129*_t437;
  const double _t1131 = (0.2e1 / 0.3e1)*_hc5[0]*_hc5[1]*_t132*_t489*params->CC[2][2] + _hc5[1]*_t132*_t43*_t489*params->CC[2][3] + (0.1e1 / 0.3e1)*_hc5[1]*_t132*_t489*params->CC[2][1] - _t1099*_t1113 - _t1099*_t1116 - _t1116*_t141 - 0.2e1 / 0.3e1*_t1116*_t952 - _t1117*params->CC[2][2] - _t1120*params->CC[2][2] - _t1122*params->CC[2][2] - _t1124*params->CC[2][3] - _t1125*params->CC[2][3] - _t1126*_t953 - _t1128*params->CC[2][3];
  const double _t1132 = (0.2e1 / 0.3e1)*_hc5[0]*_hc5[1]*_t132*_t489*params->CC[3][2] + _hc5[1]*_t132*_t43*_t489*params->CC[3][3] + (0.1e1 / 0.3e1)*_hc5[1]*_t132*_t489*params->CC[3][1] - _t1101*_t1113 - _t1101*_t1116 - _t1116*_t143 - 0.2e1 / 0.3e1*_t1116*_t955 - _t1117*params->CC[3][2] - _t1120*params->CC[3][2] - _t1122*params->CC[3][2] - _t1124*params->CC[3][3] - _t1125*params->CC[3][3] - _t1126*_t956 - _t1128*params->CC[3][3];
  const double _t1176 = _hc3[0]*_t1167 + _t1137*_t1138 + _t1137*_t1146 + _t1137*_t1158 - _t1138*_t1141 - _t1141*_t1146 - _t1141*_t1158 + _t1145*params->CC[0][1] + _t1147*_t625 + _t1150*params->CC[0][2] - _t1152*params->CC[0][2] + _t1154*params->CC[0][3] + _t1155*_t636 - _t1157*params->CC[0][3] + _t1159*_t91 + _t1171*_t37 + _t1175*_t39;
  const double _t1177 = my_piecewise3(_t33, 0, _hc4[0]*_t1176);
  const double _t1179 = _hc5[1]*_t1178;
  const double _t1180 = _t1179*_t26;
  const double _t1183 = _t1182*_t494;
  const double _t1186 = _hc5[3]*_t1185;
  const double _t1187 = (0.1e1 / 0.8e1)*_t1186;
  const double _t1188 = (0.3e1 / 0.4e1)*_t933;
  const double _t1189 = (0.1e1 / 0.4e1)*_t1186;
  const double _t1190 = _hc5[2]*_t1184;
  const double _t1191 = _t1190*_t490;
  const double _t1192 = (0.3e1 / 0.4e1)*_t1191;
  const double _t1193 = _t1182*_t499;
  const double _t1194 = (0.3e1 / 0.4e1)*_t1193;
  const double _t1195 = _t1185*_t941;
  const double _t1196 = (0.3e1 / 0.4e1)*_t1195;
  const double _t1197 = (0.9e1 / 0.4e1)*_t1191;
  const double _t1198 = _hc5[0]*_t1193;
  const double _t1199 = (0.9e1 / 0.4e1)*_t1198;
  const double _t1200 = (0.9e1 / 0.8e1)*_t138;
  const double _t1201 = (0.3e1 / 0.8e1)*_t1186;
  const double _t1202 = _hc5[0]*_t1162;
  const double _t1203 = (0.9e1 / 0.8e1)*_t174;
  const double _t1204 = _hc5[0]*_t1165*_t1191 + _t1160*_t1180 - _t1160*_t1183 + _t1161*_t1186 + _t1162*_t1191 - _t1162*_t1193 + _t1164*_t1195 - _t1165*_t1198 + _t1180*_t1202 + _t1180*_t1203 - _t1183*_t1202 - _t1183*_t1203 + _t1189*_t948 + _t1201*_t174;
  const double _t1205 = (0.3e1 / 0.4e1)*_t952;
  const double _t1206 = (0.9e1 / 0.8e1)*_t141;
  const double _t1207 = _t1168*_t1180 - _t1168*_t1183 + _t1180*_t1205 + _t1180*_t1206 - _t1183*_t1205 - _t1183*_t1206 + _t1187*params->CC[2][1] + _t1189*_t952 + _t1192*params->CC[2][2] - _t1194*params->CC[2][2] + _t1196*params->CC[2][3] + _t1197*_t953 - _t1199*params->CC[2][3] + _t1201*_t141;
  const double _t1208 = (0.3e1 / 0.4e1)*_t955;
  const double _t1209 = (0.9e1 / 0.8e1)*_t143;
  const double _t1210 = _t1172*_t1180 - _t1172*_t1183 + _t1180*_t1208 + _t1180*_t1209 - _t1183*_t1208 - _t1183*_t1209 + _t1187*params->CC[3][1] + _t1189*_t955 + _t1192*params->CC[3][2] - _t1194*params->CC[3][2] + _t1196*params->CC[3][3] + _t1197*_t956 - _t1199*params->CC[3][3] + _t1201*_t143;
  const double _t515 = 0.3e1*_t79;
  const double _t519 = -_hc9[5]*_t518;
  const double _t537 = 0.2e1*_t196;
  const double _t538 = _hc9[9]*_t182;
  const double _t539 = -_hc9[12]*_t55;
  const double _t540 = _hc9[10]*_t61 + _t539;
  const double _t541 = -_hc9[10]*_t55;
  const double _t542 = _hc9[7]*_t61 + _t541;
  const double _t543 = _hc9[6]*_t190 + _hc9[6]*_t192 + _t538 - _t540*_t55 + _t542*_t61;
  const double _t544 = _hc9[6]*_t182;
  const double _t545 = -_hc9[7]*_t55;
  const double _t546 = _hc9[3]*_t61 + _t545;
  const double _t547 = _hc9[2]*_t190 + _hc9[2]*_t192 - _t542*_t55 + _t544 + _t546*_t61;
  const double _t548 = _hc9[1]*_t525 + _hc9[1]*_t527 + _hc9[1]*_t533 + _hc9[1]*_t534 + _t190*_t537 + _t192*_t537 + _t194*_t536 + _t519 - _t543*_t55 + _t547*_t61;
  const double _t549 = 0.3e1*_t62;
  const double _t551 = _hc8[3]*_t45;
  const double _t552 = _hc8[3]*_t550;
  const double _t554 = _hc8[1]*_hc8[2];
  const double _t555 = _t553*_t554;
  const double _t556 = ((_hc8[1]) * (_hc8[1]) * (_hc8[1]));
  const double _t557 = 0.6e1*_t556;
  const double _t559 = 0.18e2*_hc8[0]*_t558;
  const double _t564 = _t299*_t76;
  const double _t566 = _t299*_t78;
  const double _t578 = _hc8[1]*_t577;
  const double _t579 = _t216*_t298 + _t216*_t302 + _t216*_t564 + _t216*_t566 + _t298*_t563 + _t302*_t563 + _t304*_t565 + _t304*_t567 + _t550*_t551 + _t550*_t555 + _t552*_t76 + _t552*_t78 + _t554*_t559 + _t557*_t558 + _t563*_t564 + _t563*_t566 + _t577*_t73 + _t578*_t76 + _t578*_t78;
  const double _t580 = my_piecewise3(_t42, 0, _hc9[0]*_t579 + _t197*_t515 + _t218*_t549 + _t50*_t548);
  const double _t694 = _t580 + _t693;
  const double _t695 = 0.2e1*_t293;
  const double _t703 = _hc9[7]*_t130 + _t541;
  const double _t704 = _hc9[10]*_t130 + _t539;
  const double _t705 = _t538 - _t55*_t704;
  const double _t706 = _hc9[6]*_t289 - _hc9[6]*_t290 + _t61*_t703 + _t705;
  const double _t707 = _hc9[3]*_t130 + _t545;
  const double _t708 = _t544 - _t55*_t703;
  const double _t709 = _hc9[2]*_t289 - _hc9[2]*_t290 + _t61*_t707 + _t708;
  const double _t710 = _hc9[1]*_t697 - _hc9[1]*_t698 + _hc9[1]*_t700 + _hc9[1]*_t702 + _t182*_t194 + _t182*_t291 + _t190*_t287 + _t192*_t287 + _t196*_t289 - _t196*_t290 + _t519 - _t55*_t706 + _t61*_t709;
  const double _t711 = 0.2e1*_t294;
  const double _t712 = _t199*_t203;
  const double _t713 = _hc8[0]*_t144;
  const double _t714 = 0.3e1*_t296;
  const double _t715 = _t199*_t551;
  const double _t717 = _hc8[0]*_hc8[3];
  const double _t718 = _t204*_t717;
  const double _t719 = _t201*_t553;
  const double _t720 = _t49*_t557;
  const double _t722 = 0.18e2*_t205;
  const double _t723 = _t201*_t722;
  const double _t724 = _hc8[3]*_t199;
  const double _t725 = _t724*_t78;
  const double _t726 = _t148*_t200;
  const double _t727 = _hc8[2]*_t216;
  const double _t728 = _t148*_t727;
  const double _t729 = _t148*_t301;
  const double _t744 = _hc8[1]*_t743;
  const double _t745 = _t140*_t201 + _t142*_t712 + _t148*_t715 + _t148*_t725 + _t149*_t719 + _t149*_t723 + _t201*_t711 + _t201*_t714 + _t207*_t713 + _t216*_t389 + _t216*_t726 + _t216*_t729 + _t217*_t711 + _t217*_t714 + _t298*_t732 + _t302*_t732 + _t304*_t730 + _t304*_t733 + _t564*_t732 + _t566*_t732 + _t716*_t718 + _t720*_t721 + _t728*_t76 + _t728*_t78 + _t73*_t743 + _t744*_t76 + _t744*_t78;
  const double _t746 = my_piecewise3(_t42, 0, _hc9[0]*_t745 + _t131*_t218 + _t152*_t197 + _t198*_t310 + _t50*_t710 + _t695*_t79);
  const double _t798 = 0.2e1*_t311 + 0.2e1*_t336;
  const double _t838 = _hc9[2]*_t356 + _hc9[2]*_t358 + _t130*_t707 + _t708;
  const double _t843 = _hc7[1]*_t287;
  const double _t844 = 0.2e1*_t287;
  const double _t847 = _hc9[6]*_t356 + _hc9[6]*_t358 + _t130*_t703 + _t705;
  const double _t848 = _t291*_t536 + _t519 - _t55*_t847;
  const double _t849 = _hc9[1]*_t839 + _hc9[1]*_t840 + _hc9[1]*_t842 + _hc9[1]*_t845 - _hc9[1]*_t846 + _t289*_t844 - _t530*_t843 + _t61*_t838 + _t848;
  const double _t850 = _hc8[0]*_t381;
  const double _t851 = _t382*_t46;
  const double _t852 = _t383*_t551;
  const double _t854 = _hc8[3]*_t853;
  const double _t855 = _t384*_t553;
  const double _t856 = _t384*_t74;
  const double _t857 = _t140*_t299;
  const double _t858 = 0.4e1*_t294;
  const double _t859 = 0.4e1*_t202;
  const double _t860 = _t142*_t859;
  const double _t861 = 0.12e2*_t202;
  const double _t862 = _t713*_t861;
  const double _t864 = 0.2e1*_t726;
  const double _t866 = _hc8[2]*_t865;
  const double _t867 = 0.4e1*_t75;
  const double _t868 = _t47*_t859;
  const double _t870 = _t202*_t869;
  const double _t871 = 0.6e1*_t866;
  const double _t877 = _hc8[1]*_t876;
  const double _t878 = _t205*_t870 + _t295*_t850 + _t297*_t851 + _t298*_t397 + _t300*_t392 + _t300*_t858 + _t302*_t397 + _t303*_t860 + _t303*_t862 + _t304*_t863 + _t308*_t390 + _t308*_t864 + _t309*_t392 + _t309*_t858 + _t380*_t74 + _t397*_t564 + _t397*_t566 + _t716*_t857 + _t72*_t852 + _t720*_t853 + _t722*_t856 + _t73*_t876 + _t74*_t855 + _t76*_t854 + _t76*_t877 + _t77*_t871 + _t78*_t854 + _t78*_t877 + _t865*_t868 + _t866*_t867;
  const double _t879 = my_piecewise3(_t42, 0, _hc9[0]*_t878 + _t152*_t695 + _t310*_t360 + _t359*_t79 + _t400*_t62 + _t50*_t849);
  const double _t913 = _hc9[1]*_t907 + _hc9[1]*_t909 + _hc9[1]*_t911 + _hc9[1]*_t912 + _t130*_t838 + _t356*_t844 + _t358*_t844 + _t848;
  const double _t914 = 0.3e1*_t359;
  const double _t915 = 0.3e1*_t131;
  const double _t958 = _hc8[3]*_t951;
  const double _t959 = _t557*_t951;
  const double _t960 = _t554*_t951;
  const double _t962 = _hc8[0]*_t961;
  const double _t963 = 0.18e2*_t386;
  const double _t964 = 0.9e1*_t296;
  const double _t966 = 0.6e1*_t149;
  const double _t967 = 0.9e1*_t851;
  const double _t968 = 0.3e1*_t389;
  const double _t972 = _hc8[2]*_t76;
  const double _t974 = _hc8[2]*_t78;
  const double _t979 = _hc8[1]*_t978;
  const double _t980 = _hc8[0]*_t950 - _t138*_t937 - _t138*_t946 - _t138*_t947 + _t140*_t388 + _t149*_t965 + _t149*_t967 + _t304*_t971 + _t304*_t973 + _t384*_t962 + _t384*_t964 + _t386*_t961 + _t397*_t726 + _t397*_t729 + _t397*_t968 + _t398*_t962 + _t398*_t964 + _t46*_t954 + _t48*_t957 + _t49*_t959 + _t551*_t951 + _t555*_t951 + _t713*_t963 + _t722*_t960 + _t726*_t970 + _t729*_t970 + _t73*_t978 + _t76*_t958 + _t76*_t979 + _t78*_t958 + _t78*_t979 + _t850*_t966 - _t919*params->CC[0][1] - _t921*params->CC[0][2] - _t924*params->CC[0][1] - _t927*params->CC[0][2] - _t931*params->CC[0][1] - _t932*_t933 - _t933*_t936 - _t935*params->CC[0][3] - _t940*params->CC[0][2] - _t943*params->CC[0][3] - _t944*_t945 + _t971*_t972 + _t971*_t974 + _t972*_t973 + _t973*_t974;
  const double _t981 = my_piecewise3(_t42, 0, _hc9[0]*_t980 + _t152*_t914 + _t400*_t915 + _t50*_t913);
  const double _t982 = _t906 + _t981;
  const double _t1026 = 0.2e1*_t427;
  const double _t1027 = _hc8[0]*_t177;
  const double _t1028 = 0.3e1*_t428;
  const double _t1029 = _hc8[1]*_t175;
  const double _t1030 = _t1026*_t201 + _t1026*_t217 + _t1027*_t207 + _t1028*_t201 + _t1028*_t217 + _t1029*_t216 + _t175*_t201 + _t176*_t712;
  const double _t1031 = my_piecewise3(_t42, 0, _hc9[0]*_t1030 + _t178*_t197 + _t198*_t429);
  const double _t1039 = _hc8[0]*_t452;
  const double _t1040 = _t453*_t46;
  const double _t1042 = _t176*_t203;
  const double _t1043 = _t206*_t303;
  const double _t1044 = _t1026*_t300 + _t1026*_t309 + _t1027*_t1043 + _t1028*_t300 + _t1028*_t309 + _t1029*_t308 + _t1039*_t295 + _t1040*_t297 + _t1041*_t299 + _t1042*_t303 + _t451*_t74;
  const double _t1045 = my_piecewise3(_t42, 0, _hc9[0]*_t1044 + _t131*_t429 + _t178*_t293 + _t454*_t62);
  const double _t1076 = _hc8[0]*_t1072 + _t1026*_t384 + _t1026*_t398 + _t1027*_t387 + _t1029*_t397 + _t1039*_t391 + _t1040*_t966 + _t1048*params->CC[0][1] + _t1050*params->CC[0][2] + _t1051*params->CC[0][2] + _t1053*params->CC[0][3] + _t1055*params->CC[0][3] + _t1057*params->CC[0][1] + _t1061*params->CC[0][1] + _t1062*_t933 + _t1063*_t933 + _t1066*params->CC[0][2] + _t1068*params->CC[0][3] + _t1069*_t944 + _t1070*_t138 + _t1071*_t138 + _t1073*_t46 + _t1074*_t48 + _t1075*_t149 + _t175*_t384 + _t176*_t385 + _t388*_t428 + _t399*_t428;
  const double _t1077 = my_piecewise3(_t42, 0, _hc9[0]*_t1076 + _t178*_t359 + _t360*_t454);
  const double _t1105 = _hc8[0]*_t510;
  const double _t1106 = _t46*_t512;
  const double _t1107 = _t1105*_t295 + _t1106*_t297 + _t508*_t74;
  const double _t1108 = my_piecewise3(_t42, 0, _hc9[0]*_t1107 + _t513*_t62);
  const double _t1133 = (0.2e1 / 0.3e1)*_hc5[0]*_hc5[1]*_t132*_t489*params->CC[0][2] + _hc5[1]*_t132*_t43*_t489*params->CC[0][3] + (0.1e1 / 0.3e1)*_hc5[1]*_t132*_t489*params->CC[0][1] + 0.2e1*_hc8[0]*_hc8[1]*_t148*_t510 + _hc8[0]*_t1130 + 0.3e1*_hc8[1]*_t148*_t46*_t512 + _hc8[1]*_t148*_t508 - _t1079*_t1113 - _t1079*_t1116 - _t1116*_t138 - 0.2e1 / 0.3e1*_t1116*_t933 - _t1117*params->CC[0][2] - _t1120*params->CC[0][2] - _t1122*params->CC[0][2] - _t1124*params->CC[0][3] - _t1125*params->CC[0][3] - _t1126*_t944 - _t1128*params->CC[0][3] + _t1131*_t46 + _t1132*_t48;
  const double _t1134 = my_piecewise3(_t42, 0, _hc9[0]*_t1133 + _t131*_t513);
  const double _t1211 = _hc8[0]*_t1204 + _t1138*_t1180 - _t1138*_t1183 + _t1180*_t1188 + _t1180*_t1200 - _t1183*_t1188 - _t1183*_t1200 + _t1187*params->CC[0][1] + _t1189*_t933 + _t1192*params->CC[0][2] - _t1194*params->CC[0][2] + _t1196*params->CC[0][3] + _t1197*_t944 - _t1199*params->CC[0][3] + _t1201*_t138 + _t1207*_t46 + _t1210*_t48;
  const double _t1212 = my_piecewise3(_t42, 0, _hc9[0]*_t1211);
  const double d3F_dna3 = 0.3e1*_t219 + 0.3e1*_t285 + _t3*_t694;
  const double d3F_dna2_dnb = _t286 + _t3*(_t746 + _t797) + _t798;
  const double d3F_dna_dnb2 = _t3*(_t837 + _t879) + _t402 + _t798;
  const double d3F_dnb3 = _t3*_t982 + 0.3e1*_t354 + 0.3e1*_t401;
  const double d3F_dna2_dgaa = _t1025*_t3 + 0.2e1*_t426;
  const double d3F_dna2_dgbb = _t1031*_t3 + 0.2e1*_t430;
  const double d3F_dna_dnb_dgaa = _t1038*_t3 + _t426 + _t434;
  const double d3F_dna_dnb_dgbb = _t1045*_t3 + _t430 + _t455;
  const double d3F_dnb2_dgaa = _t1047*_t3 + 0.2e1*_t434;
  const double d3F_dnb2_dgbb = _t1077*_t3 + 0.2e1*_t455;
  const double d3F_dna_dgaa2 = _t1104*_t3 + _t487;
  const double d3F_dna_dgbb2 = _t1108*_t3 + _t514;
  const double d3F_dnb_dgaa2 = _t1112*_t3 + _t487;
  const double d3F_dnb_dgbb2 = _t1134*_t3 + _t514;
  const double d3F_dgaa3 = _t1177*_t3;
  const double d3F_dgbb3 = _t1212*_t3;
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
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
#endif
#if _KMAX >= 4
  const double _t1213 = (0.140e3 / 0.81e2)*_t19/(_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t1214 = _t1213*_t23;
  const double _t1216 = 0.24e2*_t521;
  const double _t1217 = 0.24e2*_t7/pow(_t3, 0.5e1);
  const double _t1218 = -_t1216 + _t1217;
  const double _t1222 = 0.12e2*_t185;
  const double _t1223 = 0.12e2*_t521;
  const double _t1224 = _t1223*_t7;
  const double _t1225 = -_t1222 + _t1224;
  const double _t1230 = 0.6e1*_t58;
  const double _t1231 = _t520*_t7;
  const double _t1235 = (0.14e2 / 0.9e1)*_t516;
  const double _t1238 = (0.2e1 / 0.3e1)*_t180;
  const double _t1239 = _t1238*_t23;
  const double _t1279 = (0.28e2 / 0.27e2)*_t516;
  const double _t1281 = (0.4e1 / 0.3e1)*_t569;
  const double _t1289 = _t18*_t516;
  const double _t1290 = (0.56e2 / 0.27e2)*_t1289;
  const double _t1291 = (0.2e1 / 0.3e1)*_t63;
  const double _t1309 = 0.6e1*na - 0.6e1*nb;
  const double _t1311 = 0.4e1*na - 0.4e1*nb;
  const double _t1313 = 0.2e1*na - 0.2e1*nb;
  const double _t1314 = _t1313*_t185 - _t184;
  const double _t1334 = gaa/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1338 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t1343 = _t456/pow(na, 0.8e1);
  const double _t1346 = _t1139/(na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t1398 = (0.6832e4 / 0.81e2)*params->CC[1][1];
  const double _t1399 = (0.13664e5 / 0.81e2)*params->CC[1][2];
  const double _t1400 = (0.3640e4 / 0.81e2)*params->CC[1][1];
  const double _t1401 = (0.896e3 / 0.27e2)*params->CC[1][1];
  const double _t1402 = (0.256e3 / 0.81e2)*params->CC[1][1];
  const double _t1403 = (0.1792e4 / 0.9e1)*params->CC[1][2];
  const double _t1404 = (0.2048e4 / 0.81e2)*params->CC[1][2];
  const double _t1405 = (0.1792e4 / 0.9e1)*params->CC[1][3];
  const double _t1406 = (0.512e3 / 0.27e2)*params->CC[1][2];
  const double _t1407 = (0.1024e4 / 0.9e1)*params->CC[1][3];
  const double _t1455 = _t1217 - _t1223;
  const double _t1465 = _t1224 - 0.4e1*_t185;
  const double _t1473 = 0.8e1*_t185*_t7;
  const double _t1507 = (0.8e1 / 0.9e1)*_t569;
  const double _t1515 = (0.14e2 / 0.9e1)*_t1289;
  const double _t1516 = _t18*_t517;
  const double _t1517 = (0.1e1 / 0.2e1)*_t63;
  const double _t1601 = 0.8e1*(_t7 * _t7)/pow(_t3, 0.6e1);
  const double _t1603 = _t1279*_t23;
  const double _t1634 = (0.28e2 / 0.27e2)*_t1289;
  const double _t1646 = _t1313*_t185 + _t184;
  const double _t1690 = 0.18e2*_t522;
  const double _t1701 = _t1222*_t7;
  const double _t1702 = _t1235*_t23;
  const double _t1771 = _t1216 + _t1217;
  const double _t1775 = _t1222 + _t1224;
  const double _t1805 = gbb/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t1809 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1814 = _t488/pow(nb, 0.8e1);
  const double _t1817 = _t1181/(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t1877 = gaa/(na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t1891 = _t1*_t620;
  const double _t1912 = (0.476e3 / 0.27e2)*params->CC[1][1];
  const double _t1913 = (0.952e3 / 0.27e2)*params->CC[1][2];
  const double _t1914 = (0.32e2 / 0.27e2)*params->CC[1][1];
  const double _t1915 = (0.256e3 / 0.27e2)*params->CC[1][2];
  const double _t1916 = (0.952e3 / 0.9e1)*params->CC[1][3];
  const double _t1917 = (0.140e3 / 0.27e2)*params->CC[1][1];
  const double _t1918 = (0.64e2 / 0.9e1)*params->CC[1][2];
  const double _t1919 = (0.88e2 / 0.9e1)*params->CC[1][1];
  const double _t1920 = (0.176e3 / 0.3e1)*params->CC[1][2];
  const double _t1921 = (0.128e3 / 0.3e1)*params->CC[1][3];
  const double _t1922 = (0.176e3 / 0.3e1)*params->CC[1][3];
  const double _t1959 = gbb/(nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t1973 = _t25*_t928;
  const double _t1994 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t2008 = (0.7e1 / 0.9e1)*params->CC[0][1];
  const double _t2012 = _t155*_t993;
  const double _t2027 = _t461*params->CC[0][3];
  const double _t2031 = (0.4e1 / 0.9e1)*params->CC[1][1];
  const double _t2032 = (0.8e1 / 0.9e1)*params->CC[1][2];
  const double _t2033 = 0.8e1*params->CC[1][3];
  const double _t2034 = (0.7e1 / 0.9e1)*params->CC[1][1];
  const double _t2035 = (0.19e2 / 0.9e1)*params->CC[1][1];
  const double _t2036 = (0.38e2 / 0.3e1)*params->CC[1][2];
  const double _t2037 = (0.38e2 / 0.3e1)*params->CC[1][3];
  const double _t2038 = _t461*params->CC[1][3];
  const double _t2039 = (0.7e1 / 0.9e1)*params->CC[2][1];
  const double _t2040 = _t461*params->CC[2][3];
  const double _t2041 = (0.7e1 / 0.9e1)*params->CC[3][1];
  const double _t2042 = _t461*params->CC[3][3];
  const double _t2054 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t2071 = _t1058*_t168;
  const double _t2086 = _t492*params->CC[0][3];
  const double _t2090 = _t492*params->CC[1][3];
  const double _t2091 = _t492*params->CC[2][3];
  const double _t2092 = _t492*params->CC[3][3];
  const double _t2094 = (0.1e1 / 0.2e1)*params->CC[0][1];
  const double _t2095 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t2096 = _t2095*_t461;
  const double _t2110 = (0.1e1 / 0.6e1)*params->CC[1][1];
  const double _t2111 = 0.6e1*params->CC[1][3];
  const double _t2112 = (0.1e1 / 0.2e1)*params->CC[2][1];
  const double _t2113 = (0.1e1 / 0.2e1)*params->CC[3][1];
  const double _t2115 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t2116 = _t2115*_t492;
  const double _t2131 = (0.15e2 / 0.16e2)*params->CC[0][1];
  const double _t2132 = (0.1e1 / (gaa * gaa * gaa));
  const double _t2134 = _t1135*_t1142;
  const double _t2136 = _t1140*_t1338;
  const double _t2159 = (0.15e2 / 0.16e2)*params->CC[1][1];
  const double _t2160 = (0.1e1 / 0.16e2)*params->CC[1][1];
  const double _t2161 = (0.15e2 / 0.8e1)*params->CC[1][2];
  const double _t2163 = (0.9e1 / 0.4e1)*params->CC[1][2];
  const double _t2164 = (0.1e1 / 0.2e1)*params->CC[1][2];
  const double _t2165 = (0.3e1 / 0.8e1)*params->CC[1][2];
  const double _t2167 = (0.15e2 / 0.16e2)*params->CC[2][1];
  const double _t2170 = (0.15e2 / 0.16e2)*params->CC[3][1];
  const double _t2174 = (0.1e1 / (gbb * gbb * gbb));
  const double _t2176 = _t1178*_t1184;
  const double _t2178 = _t1182*_t1809;
  const double _t1302 = _hc2[1]*_t1218;
  const double _t1303 = _hc2[4]*(_t82 * _t82 * _t82 * _t82);
  const double _t1304 = _hc2[2]*(_t188 * _t188);
  const double _t1305 = -_t1225*_t313;
  const double _t1306 = 0.2e1*_t313*_t582;
  const double _t1307 = _hc2[2]*_t188;
  const double _t1308 = _t1307*_t531;
  const double _t1310 = _t752*(-_t1230 + _t1309*_t185);
  const double _t1312 = _t752*(_t1311*_t185 - _t528);
  const double _t1315 = _t1314*_t752;
  const double _t1318 = _hc2[1]*_t589;
  const double _t1335 = _hc0[2]*_t1334;
  const double _t1336 = (0.6832e4 / 0.81e2)*_t1335;
  const double _t1337 = (0.13664e5 / 0.81e2)*_t1335;
  const double _t1339 = _t1338*_t86;
  const double _t1340 = (0.3640e4 / 0.81e2)*_t1339;
  const double _t1341 = _t1334*_t239;
  const double _t1342 = (0.13664e5 / 0.81e2)*_t1341;
  const double _t1344 = _hc0[3]*_t1343;
  const double _t1345 = (0.896e3 / 0.27e2)*_t1344;
  const double _t1347 = _hc0[4]*_t1346;
  const double _t1348 = (0.256e3 / 0.81e2)*_t1347;
  const double _t1349 = (0.7280e4 / 0.81e2)*_t1339;
  const double _t1350 = (0.13664e5 / 0.27e2)*_t1341;
  const double _t1351 = (0.1792e4 / 0.27e2)*_t1344;
  const double _t1352 = (0.512e3 / 0.81e2)*_t1347;
  const double _t1353 = (0.6832e4 / 0.27e2)*_t1335;
  const double _t1354 = _t1343*_t630;
  const double _t1355 = (0.1792e4 / 0.9e1)*_t1354;
  const double _t1356 = _hc0[1]*_hc0[3];
  const double _t1357 = _t1346*_t1356;
  const double _t1358 = (0.2048e4 / 0.81e2)*_t1357;
  const double _t1359 = _t1343*_t633;
  const double _t1360 = (0.1792e4 / 0.9e1)*_t1359;
  const double _t1361 = ((_hc0[2]) * (_hc0[2]));
  const double _t1362 = _t1346*_t1361;
  const double _t1363 = (0.512e3 / 0.27e2)*_t1362;
  const double _t1364 = (0.1792e4 / 0.3e1)*_t1354;
  const double _t1365 = (0.2048e4 / 0.27e2)*_t1357;
  const double _t1366 = (0.512e3 / 0.9e1)*_t1362;
  const double _t1367 = (0.3640e4 / 0.27e2)*_t1339;
  const double _t1368 = (0.896e3 / 0.9e1)*_t1344;
  const double _t1369 = (0.256e3 / 0.27e2)*_t1347;
  const double _t1370 = _hc0[2]*_t239;
  const double _t1371 = _t1346*_t1370;
  const double _t1372 = (0.1024e4 / 0.9e1)*_t1371;
  const double _t1373 = (_t108 * _t108 * _t108 * _t108);
  const double _t1376 = 0.8e1*_t38;
  const double _t1383 = 0.36e2*_t40;
  const double _t1386 = 0.4e1*_t96;
  const double _t1389 = 0.24e2*_t100;
  const double _t1393 = 0.6e1*_t255;
  const double _t1394 = 0.12e2*_t256;
  const double _t1412 = (_t281 * _t281);
  const double _t1415 = _t1238*_t272;
  const double _t1416 = _t1415 - _t274 + (0.3e1 / 0.2e1)*_t676;
  const double _t1438 = 0.4e1*_t690;
  const double _t1439 = -_t1279*_t272;
  const double _t1440 = _t107*_t1281 + _t1439 + _t561*_t689 - _t684;
  const double _t1441 = _t1438*_t38;
  const double _t1442 = _t1213*_t272;
  const double _t1443 = _t180*_t280;
  const double _t1444 = (0.280e3 / 0.81e2)/(_t105 * _t105 * _t105 * _t105);
  const double _t1445 = _t102*_t1444;
  const double _t1446 = _t102*_t276;
  const double _t1447 = (0.4e1 / 0.3e1)*_t1446;
  const double _t1448 = _t102*_t685;
  const double _t1449 = _t1448*_t277;
  const double _t1450 = _t104*_t276;
  const double _t1451 = -_t107*_t1290 - _t1291*_t689 + _t1442 + (0.4e1 / 0.3e1)*_t1443 + _t22*my_piecewise3(_t11, 0, (_t103 * _t103 * _t103 * _t103)*_t1445 - _t123*my_piecewise3(_t13, _t1302 + _t1303 + _t1304 + _t1305 + _t1306 + _t1308 + _t1310 + _t1312 + _t1315, 0) + _t1447*(_t278 * _t278) - 0.56e2 / 0.9e1*_t1449*_t278 + (0.16e2 / 0.9e1)*_t1450*_t688);
  const double _t1522 = _hc2[1]*_t1455;
  const double _t1523 = _hc2[1]*_t751;
  const double _t1534 = _t313*_t748;
  const double _t1535 = -_t1465*_t313;
  const double _t1536 = _t582*_t754;
  const double _t1537 = _hc2[4]*_t584*_t751;
  const double _t1538 = 0.2e1*_t753;
  const double _t1541 = _hc2[3]*_t119*_t82;
  const double _t1542 = _t1541*_t531;
  const double _t1543 = _t1541*_t188;
  const double _t1544 = _hc2[2]*_t187*_t531;
  const double _t1545 = _t1307*_t187;
  const double _t1546 = _t1231*_t752;
  const double _t1547 = _t1473*_t313;
  const double _t1549 = _t125*_t656;
  const double _t1554 = 0.3e1*_t96;
  const double _t1560 = _t1415 - 0.1e1 / 0.2e1*_t274 - 0.1e1 / 0.2e1*_t330 + (0.3e1 / 0.2e1)*_t785;
  const double _t1561 = _t108*_t125;
  const double _t1577 = -_t1291*_t332 + _t1439;
  const double _t1578 = _t107*_t1507 + _t1577 + _t561*_t791 - 0.1e1 / 0.3e1*_t684 + _t833;
  const double _t1579 = (0.28e2 / 0.9e1)*_t331;
  const double _t1580 = _t104*_t122*_t685;
  const double _t1581 = (0.28e2 / 0.9e1)*_t1580;
  const double _t1582 = _t1447*_t331;
  const double _t1583 = (0.4e1 / 0.9e1)*_t1446;
  const double _t1584 = _t1442 + _t332*_t570;
  const double _t1585 = -_t107*_t1515 - _t124*_t1516 + (0.2e1 / 0.3e1)*_t1443 - _t1517*_t791 + _t1584 + _t22*my_piecewise3(_t11, 0, _t122*_t1444*_t687 + _t122*_t1583*_t688 - _t123*my_piecewise3(_t13, _t1522 + _t1534 + _t1535 + _t1536 + _t1537 + _t1542 + _t1543 + _t1544 + _t1545 + _t1546, 0) - _t1449*_t1579 + (0.4e1 / 0.3e1)*_t1450*_t790 - _t1581*_t278 + _t1582*_t278) - _t64*_t689;
  const double _t1639 = _hc2[1]*_t1217;
  const double _t1642 = 0.2e1*_t314;
  const double _t1643 = _hc2[1]*_t530;
  const double _t1648 = _t1307*_t337;
  const double _t1649 = _t1646*_t752;
  const double _t1650 = _t1314*_t803;
  const double _t1651 = _hc2[4]*_t222*_t339;
  const double _t1652 = _t313*_t529;
  const double _t1653 = 0.2e1*_t754;
  const double _t1654 = _t1653*_t748;
  const double _t1655 = _hc2[2]*_t1601;
  const double _t1657 = _t1224*_t313;
  const double _t1658 = _t1473*_t1541;
  const double _t1661 = _t258*_t343;
  const double _t1665 = _t773*_t96;
  const double _t1666 = _t108*_t343;
  const double _t1672 = _t773*_t786;
  const double _t1674 = _t1561*_t786;
  const double _t1677 = _t333*_t786;
  const double _t1679 = _t124*_t1507 + _t1577 + _t561*_t831 + _t792 - 0.1e1 / 0.3e1*_t832;
  const double _t1682 = (0.8e1 / 0.9e1)*_t1446;
  const double _t1683 = -_t107*_t1634 - _t124*_t1634 + _t1442 + _t1507*_t332 + _t181*_t280 + _t22*my_piecewise3(_t11, 0, _t122*_t1682*_t790 - _t123*my_piecewise3(_t13, _t1639 + _t1648 + _t1649 + _t1650 + _t1651 - _t1652 + _t1654 + _t1655 - _t1657 + _t1658, 0) + _t1445*_t277*_t348 + (0.8e1 / 0.9e1)*_t1450*_t830 - 0.112e3 / 0.27e2*_t1580*_t331 + _t1583*_t278*_t349 + _t1682*(_t331 * _t331) - _t278*_t348*_t788 - _t349*_t789) + _t350*_t738 - _t741*_t791 - _t741*_t831;
  const double _t1685 = 0.2e1*_t338;
  const double _t1687 = _hc2[1]*_t1223;
  const double _t1688 = _t313*_t882;
  const double _t1689 = _hc2[4]*_t589*_t884;
  const double _t1691 = _t520*_t754;
  const double _t1695 = _t1541*_t337;
  const double _t1696 = _t1541*_t888;
  const double _t1697 = _t1690*_t754;
  const double _t1698 = _hc2[2]*_t337;
  const double _t1699 = _t1231*_t1698;
  const double _t1700 = _t1231*_t803;
  const double _t1705 = 0.6e1*_t892;
  const double _t1708 = _t108*_t892;
  const double _t1714 = 0.3e1*_t333;
  const double _t1715 = _t333*_t659;
  const double _t1725 = _t659*_t834;
  const double _t1726 = _t1448*_t348;
  const double _t1727 = -_t107*_t1516 - _t124*_t1515 - _t1517*_t831 + _t1584 + _t22*my_piecewise3(_t11, 0, _t104*_t1444*_t900 + _t122*_t1447*_t830 - _t123*my_piecewise3(_t13, _t1639 + _t1687 + _t1688 + _t1689 - _t1691 + _t1695 + _t1696 - _t1697 + _t1699 + _t1700, 0) + (0.4e1 / 0.9e1)*_t1450*_t901 - _t1579*_t1726 - _t1581*_t349 + _t1582*_t349) + _t350*_t570 - _t64*_t902;
  const double _t1772 = _hc2[1]*_t1771;
  const double _t1773 = _hc2[2]*(_t337 * _t337);
  const double _t1774 = _hc2[4]*(_t119 * _t119 * _t119 * _t119);
  const double _t1776 = -_t1775*_t754;
  const double _t1777 = _t1698*_t888;
  const double _t1778 = _t1646*_t803;
  const double _t1779 = _t803*(_t1311*_t185 + _t528);
  const double _t1780 = _t803*(_t1230 + _t1309*_t185);
  const double _t1781 = _t1653*_t882;
  const double _t1782 = (_t125 * _t125 * _t125 * _t125);
  const double _t1784 = (_t351 * _t351);
  const double _t1786 = _t1415 - _t330 + (0.3e1 / 0.2e1)*_t895;
  const double _t1791 = _t351*_t896;
  const double _t1792 = _t124*_t1281 + _t1439 + _t561*_t902 - _t832;
  const double _t1794 = -_t124*_t1290 + _t1281*_t350 - _t1291*_t902 + _t1442 + _t22*my_piecewise3(_t11, 0, (_t122 * _t122 * _t122 * _t122)*_t1445 + (0.16e2 / 0.9e1)*_t122*_t1446*_t901 - _t123*my_piecewise3(_t13, _t1772 + _t1773 + _t1774 + _t1776 + _t1777 + _t1778 + _t1779 + _t1780 + _t1781, 0) + _t1447*(_t349 * _t349) - 0.56e2 / 0.9e1*_t1726*_t349);
  const double _t1874 = (0.476e3 / 0.27e2)*_t609;
  const double _t1875 = _hc0[0]*_t609;
  const double _t1876 = (0.952e3 / 0.27e2)*_t1875;
  const double _t1878 = _hc0[4]*_t1877;
  const double _t1879 = (0.32e2 / 0.27e2)*_t1878;
  const double _t1880 = (0.952e3 / 0.27e2)*_t617;
  const double _t1881 = (0.64e2 / 0.27e2)*_t1878;
  const double _t1882 = _t1356*_t1877;
  const double _t1883 = (0.256e3 / 0.27e2)*_t1882;
  const double _t1884 = _hc0[0]*_t617;
  const double _t1885 = (0.952e3 / 0.9e1)*_t1884;
  const double _t1886 = (0.476e3 / 0.9e1)*_t609;
  const double _t1887 = _t156*_t614;
  const double _t1888 = (0.140e3 / 0.27e2)*_t1887;
  const double _t1889 = _t1361*_t1877;
  const double _t1890 = (0.64e2 / 0.9e1)*_t1889;
  const double _t1892 = _hc0[3]*_t1891;
  const double _t1893 = (0.88e2 / 0.9e1)*_t1892;
  const double _t1894 = (0.256e3 / 0.9e1)*_t1882;
  const double _t1895 = (0.280e3 / 0.27e2)*_t1887;
  const double _t1896 = (0.64e2 / 0.3e1)*_t1889;
  const double _t1897 = (0.176e3 / 0.9e1)*_t1892;
  const double _t1898 = (0.32e2 / 0.9e1)*_t1878;
  const double _t1899 = _t620*_t999;
  const double _t1900 = (0.176e3 / 0.3e1)*_t1899;
  const double _t1901 = _t1370*_t1877;
  const double _t1902 = (0.128e3 / 0.3e1)*_t1901;
  const double _t1903 = _t1891*_t633;
  const double _t1904 = (0.176e3 / 0.3e1)*_t1903;
  const double _t1905 = 0.176e3*_t1899;
  const double _t1906 = (0.140e3 / 0.9e1)*_t1887;
  const double _t1907 = (0.88e2 / 0.3e1)*_t1892;
  const double _t1939 = 0.2e1*_t164;
  const double _t1995 = _hc0[4]*_t1994;
  const double _t1996 = (0.4e1 / 0.9e1)*_t1995;
  const double _t1997 = _hc0[0]*_t1995;
  const double _t1998 = (0.8e1 / 0.9e1)*_t1997;
  const double _t1999 = _t1356*_t1994;
  const double _t2000 = (0.32e2 / 0.9e1)*_t1999;
  const double _t2001 = _t1361*_t1994;
  const double _t2002 = (0.8e1 / 0.3e1)*_t2001;
  const double _t2003 = (0.32e2 / 0.3e1)*_t1999;
  const double _t2004 = _hc0[0]*_t2001;
  const double _t2005 = 0.8e1*_t2004;
  const double _t2006 = (0.4e1 / 0.3e1)*_t1995;
  const double _t2007 = _t236*_t458;
  const double _t2009 = _t1370*_t1994;
  const double _t2010 = 0.16e2*_t2009;
  const double _t2011 = _t231*_t461;
  const double _t2013 = _hc0[3]*_t2012;
  const double _t2014 = (0.19e2 / 0.9e1)*_t2013;
  const double _t2015 = (0.14e2 / 0.9e1)*_t2007;
  const double _t2016 = (0.14e2 / 0.9e1)*_t984;
  const double _t2017 = _t2016*_t461;
  const double _t2018 = (0.38e2 / 0.9e1)*_t2013;
  const double _t2019 = _t1084*_t993;
  const double _t2020 = (0.38e2 / 0.3e1)*_t2019;
  const double _t2021 = (0.14e2 / 0.9e1)*_t240;
  const double _t2022 = _t2021*_t461;
  const double _t2023 = _t2012*_t633;
  const double _t2024 = (0.38e2 / 0.3e1)*_t2023;
  const double _t2025 = 0.38e2*_t2019;
  const double _t2026 = (0.14e2 / 0.3e1)*_t987;
  const double _t2028 = (0.7e1 / 0.3e1)*_t2007;
  const double _t2029 = (0.7e1 / 0.3e1)*_t989;
  const double _t2030 = (0.19e2 / 0.3e1)*_t2013;
  const double _t2093 = _t1136*_t85;
  const double _t2097 = _hc0[4]*_t2096;
  const double _t2098 = (0.1e1 / 0.6e1)*_t2097;
  const double _t2099 = _hc0[0]*_t2093;
  const double _t2100 = _t1361*_t2095;
  const double _t2101 = _t2100*_t461;
  const double _t2102 = (0.1e1 / 0.3e1)*_t2097;
  const double _t2103 = _t1356*_t2096;
  const double _t2104 = (0.4e1 / 0.3e1)*_t2103;
  const double _t2105 = 0.4e1*_t2103;
  const double _t2106 = (0.3e1 / 0.2e1)*_t2093;
  const double _t2107 = (0.1e1 / 0.2e1)*_t2097;
  const double _t2108 = _t1370*_t2096;
  const double _t2109 = 0.6e1*_t2108;
  const double _t2130 = _hc0[1]*_t2/pow(gaa, 0.7e1 / 0.2e1);
  const double _t2133 = _t2132*_t463;
  const double _t2135 = _hc0[3]*_t2134;
  const double _t2137 = _hc0[4]*_t2136;
  const double _t2138 = (0.1e1 / 0.16e2)*_t2137;
  const double _t2139 = (0.15e2 / 0.8e1)*_t625;
  const double _t2140 = (0.1e1 / 0.8e1)*_t2137;
  const double _t2141 = _t1136*_t1148;
  const double _t2142 = (0.9e1 / 0.4e1)*_t2141;
  const double _t2143 = _t1356*_t2136;
  const double _t2144 = (0.1e1 / 0.2e1)*_t2143;
  const double _t2145 = _t2132*_t468;
  const double _t2146 = (0.15e2 / 0.8e1)*_t2145;
  const double _t2147 = _t2134*_t633;
  const double _t2148 = (0.9e1 / 0.4e1)*_t2147;
  const double _t2149 = _t1361*_t2136;
  const double _t2150 = (0.3e1 / 0.8e1)*_t2149;
  const double _t2151 = (0.27e2 / 0.4e1)*_t2141;
  const double _t2152 = (0.3e1 / 0.2e1)*_t2143;
  const double _t2153 = (0.45e2 / 0.8e1)*_t2145;
  const double _t2154 = (0.9e1 / 0.8e1)*_t2149;
  const double _t2155 = (0.45e2 / 0.16e2)*_t91;
  const double _t2156 = (0.3e1 / 0.16e2)*_t2137;
  const double _t2157 = _t1370*_t2136;
  const double _t2158 = (0.9e1 / 0.4e1)*_t2157;
  const double _t2162 = _hc0[0]*_t2161;
  const double _t2166 = (0.45e2 / 0.16e2)*_t162;
  const double _t2168 = (0.15e2 / 0.8e1)*_t650;
  const double _t2169 = (0.45e2 / 0.16e2)*_t97;
  const double _t2171 = (0.15e2 / 0.8e1)*_t653;
  const double _t2172 = (0.45e2 / 0.16e2)*_t99;
  const double _t1219 = -_hc7[1]*_t1218;
  const double _t1220 = _hc7[4]*(_t60 * _t60 * _t60 * _t60);
  const double _t1221 = _hc7[2]*(_t189 * _t189);
  const double _t1226 = _t1225*_t288;
  const double _t1227 = 0.2e1*_t288*_t524;
  const double _t1228 = _hc7[2]*_t189;
  const double _t1229 = _t1228*_t532;
  const double _t1232 = _t701*(_t1230 - _t1231);
  const double _t1233 = _t532*_t701;
  const double _t1234 = _t189*_t701;
  const double _t1255 = (_t72 * _t72 * _t72 * _t72);
  const double _t1258 = 0.8e1*_t47;
  const double _t1264 = 0.36e2*_t49;
  const double _t1267 = (_t216 * _t216);
  const double _t1269 = _t1238*_t208;
  const double _t1270 = _t1269 - _t210 + (0.3e1 / 0.2e1)*_t562;
  const double _t1280 = -_t1279*_t208;
  const double _t1282 = _t1280 + _t1281*_t71 + _t561*_t576 - _t571;
  const double _t1284 = _t577*_t72;
  const double _t1288 = _t1213*_t208;
  const double _t1292 = (0.280e3 / 0.81e2)/(_t69 * _t69 * _t69 * _t69);
  const double _t1293 = _t1292*_t66;
  const double _t1294 = _t212*_t66;
  const double _t1295 = (0.4e1 / 0.3e1)*_t1294;
  const double _t1296 = _t572*_t66;
  const double _t1297 = _t1296*_t213;
  const double _t1298 = _t212*_t68;
  const double _t1299 = _t1281*_t215 + _t1288 - _t1290*_t71 - _t1291*_t576 + _t22*my_piecewise3(_t28, 0, _t1293*(_t67 * _t67 * _t67 * _t67) + _t1295*(_t214 * _t214) - 0.56e2 / 0.9e1*_t1297*_t214 + (0.16e2 / 0.9e1)*_t1298*_t575 - _t146*my_piecewise3(_t29, _t1219 + _t1220 + _t1221 + _t1226 + _t1227 + _t1229 + _t1232 + _t1233 + _t1234, 0));
  const double _t1301 = _hc4[5]*_t1214;
  const double _t1316 = _t225*_t23;
  const double _t1317 = 0.3e1*_t227;
  const double _t1319 = _hc4[3]*_t1318 + _t600;
  const double _t1320 = -0.1e1 / 0.36e2*_hc4[10]*_t19*_t23*_t52;
  const double _t1321 = _hc4[7]*_t1318;
  const double _t1322 = -_hc4[9]*_t518;
  const double _t1323 = _hc4[12]*_t182;
  const double _t1324 = -_hc4[14]*_t55;
  const double _t1325 = -_hc4[13]*_t55;
  const double _t1326 = _hc4[11]*_t83 + _t1325;
  const double _t1327 = _hc4[10]*_t182;
  const double _t1328 = -_hc4[11]*_t55;
  const double _t1329 = _hc4[8]*_t83 + _t1328;
  const double _t1330 = _hc4[7]*_t221 + _hc4[7]*_t223 - _t1326*_t55 + _t1327 + _t1329*_t83;
  const double _t1331 = -_hc4[6]*_t518;
  const double _t1332 = _hc4[7]*_t182;
  const double _t1333 = -_hc4[8]*_t55;
  const double _t1374 = _hc3[4]*_t36;
  const double _t1375 = _hc3[4]*_t1373;
  const double _t1377 = _hc3[1]*_hc3[3];
  const double _t1378 = _t1373*_t1377;
  const double _t1379 = ((_hc3[2]) * (_hc3[2]));
  const double _t1380 = _t1373*_t1379;
  const double _t1381 = _hc3[0]*_t40;
  const double _t1382 = 0.24e2*_t1381;
  const double _t1384 = _t1383*_t261;
  const double _t1385 = _hc3[2]*_t1384;
  const double _t1387 = 0.8e1*_t269;
  const double _t1388 = _t660*_t98;
  const double _t1390 = _hc3[0]*_t100;
  const double _t1391 = _t656*_t660;
  const double _t1392 = 0.12e2*_t270;
  const double _t1395 = _hc3[0]*_t1394;
  const double _t1396 = 0.36e2*_t262;
  const double _t1397 = 0.18e2*_t672;
  const double _t1408 = _hc3[0]*_t652;
  const double _t1409 = 0.8e1*_t110;
  const double _t1410 = _t37*_t655;
  const double _t1411 = 0.12e2*_t110;
  const double _t1413 = _hc3[2]*_t1412;
  const double _t1414 = _t261*_t326;
  const double _t1417 = _t112*_t677;
  const double _t1418 = _hc3[3]*_t258;
  const double _t1419 = _hc3[1]*_t769;
  const double _t1420 = _t258*_t770;
  const double _t1421 = _t112*_t1418;
  const double _t1422 = _t260*_t665;
  const double _t1423 = _hc3[1]*_t1422;
  const double _t1424 = _t329*_t677;
  const double _t1425 = _t1418*_t329;
  const double _t1426 = _t1386*_t678;
  const double _t1427 = _t1387*_t678;
  const double _t1428 = _t261*_t776;
  const double _t1429 = 0.8e1*_t1428;
  const double _t1430 = _hc3[0]*_t1389;
  const double _t1431 = _t677*_t680;
  const double _t1432 = _t1392*_t678;
  const double _t1433 = _t281*_t680;
  const double _t1434 = _t259*_t677;
  const double _t1435 = _hc3[2]*_t281;
  const double _t1436 = _t323*_t677;
  const double _t1437 = _t1414*_t677;
  const double _t1452 = _hc3[1]*_t1451;
  const double _t1456 = -_hc7[1]*_t1455;
  const double _t1464 = _t524*_t699;
  const double _t1466 = _t1465*_t288;
  const double _t1467 = _t288*_t696;
  const double _t1468 = _hc7[4]*_t118*_t526;
  const double _t1470 = _hc7[3]*_t118*_t60;
  const double _t1471 = _t1470*_t189;
  const double _t1472 = _t1470*_t532;
  const double _t1474 = _t1473*_t288;
  const double _t1475 = _t1231*_t701;
  const double _t1476 = _t1228*_t187;
  const double _t1477 = _hc7[2]*_t187*_t532;
  const double _t1482 = _t148*_t550;
  const double _t1486 = _t148*_t558;
  const double _t1491 = _t1269 - 0.1e1 / 0.2e1*_t210 - 0.1e1 / 0.2e1*_t305 + (0.3e1 / 0.2e1)*_t731;
  const double _t1502 = _t308*_t563;
  const double _t1506 = _t148*_t577;
  const double _t1508 = _t1280 - _t1291*_t307;
  const double _t1509 = _t1507*_t71 + _t1508 + _t561*_t737 - 0.1e1 / 0.3e1*_t571 + _t875;
  const double _t1510 = (0.28e2 / 0.9e1)*_t306;
  const double _t1511 = _t145*_t572*_t68;
  const double _t1512 = (0.28e2 / 0.9e1)*_t1511;
  const double _t1513 = _t1295*_t306;
  const double _t1514 = (0.4e1 / 0.9e1)*_t1294;
  const double _t1518 = _t1288 + _t307*_t570;
  const double _t1519 = -_t147*_t1516 - _t1515*_t71 - _t1517*_t737 + _t1518 + _t215*_t570 + _t22*my_piecewise3(_t28, 0, _t1292*_t145*_t574 - _t1297*_t1510 + (0.4e1 / 0.3e1)*_t1298*_t736 + _t145*_t1514*_t575 - _t146*my_piecewise3(_t29, _t1456 + _t1464 + _t1466 + _t1467 + _t1468 + _t1471 + _t1472 - _t1475 - _t1476 - _t1477, 0) - _t1512*_t214 + _t1513*_t214) - _t576*_t64;
  const double _t1521 = 0.3e1*_t318;
  const double _t1524 = _hc4[3]*_t1523 + _t600;
  const double _t1525 = _hc4[8]*_t120 + _t1328;
  const double _t1526 = _hc4[11]*_t120 + _t1325;
  const double _t1527 = _t1327 - _t1526*_t55;
  const double _t1528 = _hc4[7]*_t314 + _hc4[7]*_t315 + _t1525*_t83 + _t1527;
  const double _t1529 = _hc4[4]*_t120 + _t1333;
  const double _t1530 = _t1332 - _t1525*_t55;
  const double _t1531 = 0.2e1*_t227;
  const double _t1532 = _hc4[7]*_t1523;
  const double _t1533 = _t54*(-_t1320 - 0.1e1 / 0.6e1*_t1532) + _t602;
  const double _t1539 = _t1532 + _t597;
  const double _t1540 = _t1323 - _t55*(_hc4[13]*_t120 + _t1324);
  const double _t1548 = _t1301 + _t536*_t760;
  const double _t1550 = _hc3[4]*_t1549;
  const double _t1551 = _t126*_t658;
  const double _t1552 = _t1379*_t659;
  const double _t1553 = _t1379*_t665;
  const double _t1555 = _t100*_t662;
  const double _t1556 = 0.6e1*_t322;
  const double _t1557 = 0.6e1*_t327;
  const double _t1558 = _t108*_t1557;
  const double _t1559 = _t100*_t664;
  const double _t1562 = _t1561*_t657;
  const double _t1563 = _hc3[3]*_t1561;
  const double _t1564 = _t126*_t659;
  const double _t1565 = _t1564*_t678;
  const double _t1566 = _t1561*_t770;
  const double _t1567 = _t112*_t281;
  const double _t1568 = _t126*_t665;
  const double _t1569 = _t1568*_t678;
  const double _t1570 = _t281*_t329;
  const double _t1571 = _t680*_t786;
  const double _t1572 = _t259*_t281;
  const double _t1573 = _hc3[2]*_t333;
  const double _t1574 = _t1435*_t333;
  const double _t1575 = _t281*_t323;
  const double _t1576 = _t1414*_t281;
  const double _t1586 = _hc3[1]*_t1585;
  const double _t1587 = _hc7[1]*_t1217;
  const double _t1590 = _hc7[1]*_t530;
  const double _t1594 = _t1228*_t355;
  const double _t1595 = _t189*_t841;
  const double _t1596 = _t355*_t701;
  const double _t1597 = _hc7[4]*_t191*_t357;
  const double _t1598 = 0.2e1*_t699;
  const double _t1599 = _t1598*_t696;
  const double _t1600 = _t288*_t529;
  const double _t1602 = _hc7[2]*_t1601;
  const double _t1606 = _t1224*_t288;
  const double _t1607 = _t1470*_t1473;
  const double _t1611 = _t199*_t383;
  const double _t1612 = _t204*_t383;
  const double _t1615 = _t140*_t716;
  const double _t1626 = _t303*_t732;
  const double _t1630 = _t308*_t732;
  const double _t1631 = _t147*_t1507 + _t1508 + _t561*_t873 + _t740 - 0.1e1 / 0.3e1*_t874;
  const double _t1632 = _t148*_t743;
  const double _t1635 = (0.8e1 / 0.9e1)*_t1294;
  const double _t1636 = -_t1587;
  const double _t1637 = _t1288 - _t147*_t1634 + _t1507*_t307 - _t1634*_t71 + _t215*_t738 + _t22*my_piecewise3(_t28, 0, _t1293*_t213*_t394 + (0.8e1 / 0.9e1)*_t1298*_t872 + _t145*_t1635*_t736 - _t146*my_piecewise3(_t29, _t1594 + _t1595 + _t1596 + _t1597 + _t1599 + _t1600 + _t1602 + _t1606 - _t1607 + _t1636, 0) - 0.112e3 / 0.27e2*_t1511*_t306 + _t1514*_t214*_t395 + _t1635*(_t306 * _t306) - _t214*_t394*_t734 - _t395*_t735) + _t396*_t738 - _t737*_t741 - _t741*_t873;
  const double _t1640 = _hc4[1]*_t1639;
  const double _t1641 = _hc4[3]*_t338 + _hc4[3]*_t340 + _t120*_t1529 + _t1530;
  const double _t1644 = _hc4[7]*_t338 + _hc4[7]*_t340 + _t120*_t1525 + _t1527;
  const double _t1645 = _t1331 - _t1644*_t55 + _t536*_t757;
  const double _t1647 = _t1523*_t1524 + _t1533 + _t1646*_t590 + _t799;
  const double _t1656 = _t1322 + _t536*_t758 - _t55*(_hc4[10]*_t338 + _hc4[10]*_t340 + _t120*_t1526 + _t1540);
  const double _t1659 = 0.2e1*_t671;
  const double _t1660 = 0.3e1*_t672;
  const double _t1662 = _hc3[4]*_t1661;
  const double _t1663 = _t1376*_t1377;
  const double _t1664 = _t1377*_t1382;
  const double _t1667 = _t110*_t344;
  const double _t1668 = _hc3[2]*_t351;
  const double _t1669 = _t351*_t678;
  const double _t1670 = _t351*_t680;
  const double _t1671 = _t327*_t98;
  const double _t1673 = 0.4e1*_t825;
  const double _t1675 = _hc3[3]*_t1674;
  const double _t1676 = _t126*_t787;
  const double _t1678 = _hc3[2]*_t1677;
  const double _t1680 = _t321*_t794;
  const double _t1681 = _t40*_t828;
  const double _t1684 = _hc3[1]*_t1683;
  const double _t1686 = _hc4[2]*_t883 + _hc4[2]*_t885 + _hc4[2]*_t887 + _hc4[2]*_t889 + _t120*_t1641 + _t1524*_t886 + _t1645 + _t1685*_t761;
  const double _t1692 = 0.3e1*_t800;
  const double _t1693 = 0.3e1*_t312;
  const double _t1694 = 0.3e1*_t756;
  const double _t1703 = _t1239*_t809 + _t1301 - _t1702*_t316 - _t55*(_hc4[6]*_t883 + _hc4[6]*_t885 + _hc4[6]*_t887 + _hc4[6]*_t889 + _t120*_t1644 + _t1539*_t886 + _t1656 + _t1685*_t757);
  const double _t1704 = 0.3e1*_t341;
  const double _t1706 = 0.6e1*_t894;
  const double _t1707 = _t660*_t892;
  const double _t1709 = _hc3[4]*_t1708;
  const double _t1710 = _t321*_t812;
  const double _t1711 = 0.2e1*_t1671;
  const double _t1712 = _t1390*_t1557;
  const double _t1713 = _t321*_t815;
  const double _t1716 = _hc3[0]*_t1715;
  const double _t1717 = _t334*_t344;
  const double _t1718 = 0.9e1*_t114;
  const double _t1719 = _t1718*_t333;
  const double _t1720 = _t112*_t896;
  const double _t1721 = _t1563*_t351;
  const double _t1722 = _t329*_t896;
  const double _t1723 = _t259*_t351;
  const double _t1724 = _t261*_t351;
  const double _t1728 = _hc3[1]*_t1727;
  const double _t1730 = _hc7[1]*_t1223;
  const double _t1731 = _t288*_t881;
  const double _t1732 = _hc7[4]*_t60*_t908;
  const double _t1735 = _t520*_t699;
  const double _t1736 = _t1470*_t910;
  const double _t1737 = _t1470*_t355;
  const double _t1738 = _hc7[2]*_t355;
  const double _t1739 = _t1231*_t1738;
  const double _t1740 = _t1231*_t841;
  const double _t1741 = _t1690*_t699;
  const double _t1743 = _t72*_t951;
  const double _t1754 = 0.3e1*_t308;
  const double _t1755 = _t308*_t383;
  const double _t1763 = _t308*_t397;
  const double _t1766 = _t148*_t876;
  const double _t1768 = _t1296*_t394;
  const double _t1769 = -_t147*_t1515 - _t1516*_t71 - _t1517*_t873 + _t1518 + _t22*my_piecewise3(_t28, 0, _t1292*_t68*_t975 + _t1295*_t145*_t872 + (0.4e1 / 0.9e1)*_t1298*_t976 - _t146*my_piecewise3(_t29, _t1636 - _t1730 + _t1731 + _t1732 + _t1735 + _t1736 + _t1737 - _t1739 - _t1740 + _t1741, 0) - _t1510*_t1768 - _t1512*_t395 + _t1513*_t395) + _t396*_t570 - _t64*_t977;
  const double _t1783 = _hc3[4]*_t1782;
  const double _t1785 = _hc3[2]*_t1784;
  const double _t1787 = _hc3[1]*_t819;
  const double _t1788 = _t112*_t817;
  const double _t1789 = _hc3[1]*_t821;
  const double _t1790 = _t329*_t817;
  const double _t1793 = _t321*_t903;
  const double _t1795 = _hc3[1]*_t1794;
  const double _t1796 = -_hc7[1]*_t1771;
  const double _t1797 = _hc7[2]*(_t355 * _t355);
  const double _t1798 = _hc7[4]*(_t118 * _t118 * _t118 * _t118);
  const double _t1799 = _t1775*_t699;
  const double _t1800 = _t1738*_t910;
  const double _t1801 = _t841*(-_t1230 - _t1231);
  const double _t1802 = _t841*_t910;
  const double _t1803 = _t355*_t841;
  const double _t1804 = _t1598*_t881;
  const double _t1806 = _hc5[2]*_t1805;
  const double _t1807 = (0.6832e4 / 0.81e2)*_t1806;
  const double _t1808 = (0.13664e5 / 0.81e2)*_t1806;
  const double _t1810 = _t133*_t1809;
  const double _t1811 = (0.3640e4 / 0.81e2)*_t1810;
  const double _t1812 = _t1805*_t370;
  const double _t1813 = (0.13664e5 / 0.81e2)*_t1812;
  const double _t1815 = _hc5[3]*_t1814;
  const double _t1816 = (0.896e3 / 0.27e2)*_t1815;
  const double _t1818 = _hc5[4]*_t1817;
  const double _t1819 = (0.256e3 / 0.81e2)*_t1818;
  const double _t1820 = (0.7280e4 / 0.81e2)*_t1810;
  const double _t1821 = (0.13664e5 / 0.27e2)*_t1812;
  const double _t1822 = (0.1792e4 / 0.27e2)*_t1815;
  const double _t1823 = (0.512e3 / 0.81e2)*_t1818;
  const double _t1824 = (0.6832e4 / 0.27e2)*_t1806;
  const double _t1825 = _t1814*_t938;
  const double _t1826 = (0.1792e4 / 0.9e1)*_t1825;
  const double _t1827 = _hc5[1]*_hc5[3];
  const double _t1828 = _t1817*_t1827;
  const double _t1829 = (0.2048e4 / 0.81e2)*_t1828;
  const double _t1830 = _t1814*_t941;
  const double _t1831 = (0.1792e4 / 0.9e1)*_t1830;
  const double _t1832 = ((_hc5[2]) * (_hc5[2]));
  const double _t1833 = _t1817*_t1832;
  const double _t1834 = (0.512e3 / 0.27e2)*_t1833;
  const double _t1835 = (0.1792e4 / 0.3e1)*_t1825;
  const double _t1836 = (0.2048e4 / 0.27e2)*_t1828;
  const double _t1837 = (0.512e3 / 0.9e1)*_t1833;
  const double _t1838 = (0.3640e4 / 0.27e2)*_t1810;
  const double _t1839 = (0.896e3 / 0.9e1)*_t1815;
  const double _t1840 = (0.256e3 / 0.27e2)*_t1818;
  const double _t1841 = _hc5[2]*_t370;
  const double _t1842 = _t1817*_t1841;
  const double _t1843 = (0.1024e4 / 0.9e1)*_t1842;
  const double _t1844 = (_t148 * _t148 * _t148 * _t148);
  const double _t1847 = 0.4e1*_t140;
  const double _t1849 = 0.24e2*_t951;
  const double _t1851 = 0.6e1*_t380;
  const double _t1852 = 0.12e2*_t381;
  const double _t1855 = (_t397 * _t397);
  const double _t1857 = _t1269 - _t305 + (0.3e1 / 0.2e1)*_t969;
  const double _t1866 = _t397*_t970;
  const double _t1867 = 0.4e1*_t978;
  const double _t1868 = _t1280 + _t1281*_t147 + _t561*_t977 - _t874;
  const double _t1869 = _t148*_t1868;
  const double _t1870 = _t148*_t1867;
  const double _t1871 = _t148*_t978;
  const double _t1872 = _t1281*_t396 + _t1288 - _t1290*_t147 - _t1291*_t977 + _t22*my_piecewise3(_t28, 0, _t1293*(_t145 * _t145 * _t145 * _t145) + (0.16e2 / 0.9e1)*_t1294*_t145*_t976 + _t1295*(_t395 * _t395) - _t146*my_piecewise3(_t29, _t1796 + _t1797 + _t1798 + _t1799 + _t1800 + _t1801 + _t1802 + _t1803 + _t1804, 0) - 0.56e2 / 0.9e1*_t1768*_t395);
  const double _t1908 = _t164*_t660;
  const double _t1909 = _t165*_t664;
  const double _t1910 = 0.6e1*_t1021;
  const double _t1911 = 0.9e1*_t1022;
  const double _t1923 = _hc3[0]*_t1016;
  const double _t1924 = _t1017*_t37;
  const double _t1925 = _hc3[2]*_t1032;
  const double _t1926 = _t431*_t773;
  const double _t1927 = _t1033*_t261;
  const double _t1928 = _t1036*_t678;
  const double _t1929 = 0.6e1*_t176;
  const double _t1935 = 0.2e1*_t1038;
  const double _t1936 = _t1034*_t662;
  const double _t1937 = 0.4e1*_t1021;
  const double _t1938 = _t163*_t321;
  const double _t1947 = 0.2e1*_t1021;
  const double _t1948 = 0.3e1*_t1022;
  const double _t1952 = _t1018*_t321;
  const double _t1953 = _t1939*_t327;
  const double _t1954 = _t1035*_t327;
  const double _t1955 = _t1036*_t321;
  const double _t1956 = (0.476e3 / 0.27e2)*_t917;
  const double _t1957 = _hc5[0]*_t917;
  const double _t1958 = (0.952e3 / 0.27e2)*_t1957;
  const double _t1960 = _hc5[4]*_t1959;
  const double _t1961 = (0.32e2 / 0.27e2)*_t1960;
  const double _t1962 = (0.952e3 / 0.27e2)*_t925;
  const double _t1963 = (0.64e2 / 0.27e2)*_t1960;
  const double _t1964 = _t1827*_t1959;
  const double _t1965 = (0.256e3 / 0.27e2)*_t1964;
  const double _t1966 = _hc5[0]*_t925;
  const double _t1967 = (0.952e3 / 0.9e1)*_t1966;
  const double _t1968 = (0.476e3 / 0.9e1)*_t917;
  const double _t1969 = _t169*_t922;
  const double _t1970 = (0.140e3 / 0.27e2)*_t1969;
  const double _t1971 = _t1832*_t1959;
  const double _t1972 = (0.64e2 / 0.9e1)*_t1971;
  const double _t1974 = _hc5[3]*_t1973;
  const double _t1975 = (0.88e2 / 0.9e1)*_t1974;
  const double _t1976 = (0.256e3 / 0.9e1)*_t1964;
  const double _t1977 = (0.280e3 / 0.27e2)*_t1969;
  const double _t1978 = (0.64e2 / 0.3e1)*_t1971;
  const double _t1979 = (0.176e3 / 0.9e1)*_t1974;
  const double _t1980 = (0.32e2 / 0.9e1)*_t1960;
  const double _t1981 = _t1064*_t928;
  const double _t1982 = (0.176e3 / 0.3e1)*_t1981;
  const double _t1983 = _t1841*_t1959;
  const double _t1984 = (0.128e3 / 0.3e1)*_t1983;
  const double _t1985 = _t1973*_t941;
  const double _t1986 = (0.176e3 / 0.3e1)*_t1985;
  const double _t1987 = 0.176e3*_t1981;
  const double _t1988 = (0.140e3 / 0.9e1)*_t1969;
  const double _t1989 = (0.88e2 / 0.3e1)*_t1974;
  const double _t2043 = 0.2e1*_t1109;
  const double _t2044 = _hc3[0]*_t1100;
  const double _t2045 = _t1102*_t37;
  const double _t2046 = _hc3[1]*_t479;
  const double _t2051 = 0.3e1*_t1110;
  const double _t2055 = _hc5[4]*_t2054;
  const double _t2056 = (0.4e1 / 0.9e1)*_t2055;
  const double _t2057 = _hc5[0]*_t2055;
  const double _t2058 = (0.8e1 / 0.9e1)*_t2057;
  const double _t2059 = _t1827*_t2054;
  const double _t2060 = (0.32e2 / 0.9e1)*_t2059;
  const double _t2061 = _t1832*_t2054;
  const double _t2062 = (0.8e1 / 0.3e1)*_t2061;
  const double _t2063 = (0.32e2 / 0.3e1)*_t2059;
  const double _t2064 = _hc5[0]*_t2061;
  const double _t2065 = 0.8e1*_t2064;
  const double _t2066 = (0.4e1 / 0.3e1)*_t2055;
  const double _t2067 = _t367*_t490;
  const double _t2068 = _t1841*_t2054;
  const double _t2069 = 0.16e2*_t2068;
  const double _t2070 = _t362*_t492;
  const double _t2072 = _hc5[3]*_t2071;
  const double _t2073 = (0.19e2 / 0.9e1)*_t2072;
  const double _t2074 = (0.14e2 / 0.9e1)*_t2067;
  const double _t2075 = (0.14e2 / 0.9e1)*_t1049;
  const double _t2076 = _t2075*_t492;
  const double _t2077 = (0.38e2 / 0.9e1)*_t2072;
  const double _t2078 = _t1058*_t1118;
  const double _t2079 = (0.38e2 / 0.3e1)*_t2078;
  const double _t2080 = (0.14e2 / 0.9e1)*_t371;
  const double _t2081 = _t2080*_t492;
  const double _t2082 = _t2071*_t941;
  const double _t2083 = (0.38e2 / 0.3e1)*_t2082;
  const double _t2084 = 0.38e2*_t2078;
  const double _t2085 = (0.14e2 / 0.3e1)*_t1052;
  const double _t2087 = (0.7e1 / 0.3e1)*_t2067;
  const double _t2088 = (0.7e1 / 0.3e1)*_t1054;
  const double _t2089 = (0.19e2 / 0.3e1)*_t2072;
  const double _t2114 = _t1179*_t132;
  const double _t2117 = _hc5[4]*_t2116;
  const double _t2118 = (0.1e1 / 0.6e1)*_t2117;
  const double _t2119 = _hc5[0]*_t2114;
  const double _t2120 = _t1832*_t2115;
  const double _t2121 = _t2120*_t492;
  const double _t2122 = (0.1e1 / 0.3e1)*_t2117;
  const double _t2123 = _t1827*_t2116;
  const double _t2124 = (0.4e1 / 0.3e1)*_t2123;
  const double _t2125 = 0.4e1*_t2123;
  const double _t2126 = (0.3e1 / 0.2e1)*_t2114;
  const double _t2127 = (0.1e1 / 0.2e1)*_t2117;
  const double _t2128 = _t1841*_t2116;
  const double _t2129 = 0.6e1*_t2128;
  const double _t2173 = _hc5[1]*_t26/pow(gbb, 0.7e1 / 0.2e1);
  const double _t2175 = _t2174*_t494;
  const double _t2177 = _hc5[3]*_t2176;
  const double _t2179 = _hc5[4]*_t2178;
  const double _t2180 = (0.1e1 / 0.16e2)*_t2179;
  const double _t2181 = (0.15e2 / 0.8e1)*_t933;
  const double _t2182 = (0.1e1 / 0.8e1)*_t2179;
  const double _t2183 = _t1179*_t1190;
  const double _t2184 = (0.9e1 / 0.4e1)*_t2183;
  const double _t2185 = _t1827*_t2178;
  const double _t2186 = (0.1e1 / 0.2e1)*_t2185;
  const double _t2187 = _t2174*_t499;
  const double _t2188 = (0.15e2 / 0.8e1)*_t2187;
  const double _t2189 = _t2176*_t941;
  const double _t2190 = (0.9e1 / 0.4e1)*_t2189;
  const double _t2191 = _t1832*_t2178;
  const double _t2192 = (0.3e1 / 0.8e1)*_t2191;
  const double _t2193 = (0.27e2 / 0.4e1)*_t2183;
  const double _t2194 = (0.3e1 / 0.2e1)*_t2185;
  const double _t2195 = (0.45e2 / 0.8e1)*_t2187;
  const double _t2196 = (0.9e1 / 0.8e1)*_t2191;
  const double _t2197 = (0.45e2 / 0.16e2)*_t138;
  const double _t2198 = (0.3e1 / 0.16e2)*_t2179;
  const double _t2199 = _t1841*_t2178;
  const double _t2200 = (0.9e1 / 0.4e1)*_t2199;
  const double _t2201 = _hc5[0]*_t2161;
  const double _t2202 = (0.45e2 / 0.16e2)*_t174;
  const double _t2203 = (0.15e2 / 0.8e1)*_t952;
  const double _t2204 = (0.45e2 / 0.16e2)*_t141;
  const double _t2205 = (0.15e2 / 0.8e1)*_t955;
  const double _t2206 = (0.45e2 / 0.16e2)*_t143;
  const double _t1215 = _hc9[5]*_t1214;
  const double _t1236 = _t194*_t23;
  const double _t1237 = 0.3e1*_t196;
  const double _t1240 = 0.3e1*_t547;
  const double _t1241 = -_hc9[9]*_t518;
  const double _t1242 = 0.2e1*_t542;
  const double _t1243 = _hc9[12]*_t182;
  const double _t1244 = -_hc9[14]*_t55;
  const double _t1245 = -_hc9[13]*_t55;
  const double _t1246 = _hc9[11]*_t61 + _t1245;
  const double _t1247 = _hc9[10]*_t182;
  const double _t1248 = -_hc9[11]*_t55;
  const double _t1249 = _hc9[8]*_t61 + _t1248;
  const double _t1250 = _hc9[7]*_t190 + _hc9[7]*_t192 - _t1246*_t55 + _t1247 + _t1249*_t61;
  const double _t1251 = -_hc9[6]*_t518;
  const double _t1252 = 0.2e1*_t546;
  const double _t1253 = _hc9[7]*_t182;
  const double _t1254 = -_hc9[8]*_t55;
  const double _t1256 = _hc8[4]*_t45;
  const double _t1257 = _hc8[4]*_t1255;
  const double _t1259 = _hc8[1]*_hc8[3];
  const double _t1260 = _t1255*_t1259;
  const double _t1261 = ((_hc8[2]) * (_hc8[2]));
  const double _t1262 = _t1255*_t1261;
  const double _t1263 = 0.24e2*_t205;
  const double _t1265 = _hc8[2]*_t202;
  const double _t1266 = _t1264*_t1265;
  const double _t1268 = _hc8[2]*_t1267;
  const double _t1271 = 0.2e1*_t718;
  const double _t1272 = _hc8[1]*_t719;
  const double _t1273 = _t199*_t720;
  const double _t1274 = _hc8[1]*_t723;
  const double _t1275 = _t200*_t563;
  const double _t1276 = _t563*_t727;
  const double _t1277 = _t301*_t563;
  const double _t1278 = _t304*_t563;
  const double _t1283 = _t299*_t577;
  const double _t1285 = _t304*_t72;
  const double _t1286 = _t205*_t861;
  const double _t1287 = 0.6e1*_t77;
  const double _t1300 = _hc8[1]*_t1299;
  const double _t1453 = 0.3e1*_t293;
  const double _t1454 = 0.3e1*_t197;
  const double _t1457 = _hc9[8]*_t130 + _t1248;
  const double _t1458 = _hc9[11]*_t130 + _t1245;
  const double _t1459 = _t1247 - _t1458*_t55;
  const double _t1460 = _hc9[7]*_t289 - _hc9[7]*_t290 + _t1457*_t61 + _t1459;
  const double _t1461 = _hc9[4]*_t130 + _t1254;
  const double _t1462 = _t1253 - _t1457*_t55;
  const double _t1463 = 0.2e1*_t709;
  const double _t1469 = _t1243 - _t55*(_hc9[13]*_t130 + _t1244);
  const double _t1478 = _t1215 + _t536*_t706;
  const double _t1479 = _t550*_t554;
  const double _t1480 = _t550*_t557;
  const double _t1481 = 0.18e2*_t713;
  const double _t1483 = _hc8[4]*_t76;
  const double _t1484 = _t149*_t552;
  const double _t1485 = _t1261*_t553;
  const double _t1487 = _t299*_t711;
  const double _t1488 = _t142*_t203;
  const double _t1489 = _t206*_t713;
  const double _t1490 = _t299*_t714;
  const double _t1492 = _t303*_t551;
  const double _t1493 = _hc8[3]*_t303;
  const double _t1494 = _t1493*_t76;
  const double _t1495 = _t553*_t74;
  const double _t1496 = _hc8[2]*_t148;
  const double _t1497 = _t1496*_t563;
  const double _t1498 = _t303*_t720;
  const double _t1499 = _t722*_t74;
  const double _t1500 = _t1493*_t78;
  const double _t1501 = _t200*_t216;
  const double _t1503 = _t308*_t727;
  const double _t1504 = _t216*_t301;
  const double _t1505 = _t216*_t304;
  const double _t1520 = _hc8[1]*_t1519;
  const double _t1588 = -_hc9[1]*_t1587;
  const double _t1589 = _hc9[3]*_t356 + _hc9[3]*_t358 + _t130*_t1461 + _t1462;
  const double _t1591 = 0.2e1*_t707;
  const double _t1592 = _hc9[7]*_t356 + _hc9[7]*_t358 + _t130*_t1457 + _t1459;
  const double _t1593 = _t1251 - _t1592*_t55 + _t536*_t703;
  const double _t1604 = 0.2e1*_t703;
  const double _t1605 = _t1241 + _t536*_t704 - _t55*(_hc9[10]*_t356 + _hc9[10]*_t358 + _t130*_t1458 + _t1469);
  const double _t1608 = 0.2e1*_t850;
  const double _t1609 = _hc8[0]*_t382;
  const double _t1610 = 0.3e1*_t851;
  const double _t1613 = _t1261*_t722;
  const double _t1614 = _hc8[4]*_t78;
  const double _t1616 = _t148*_t724;
  const double _t1617 = 0.12e2*_t149;
  const double _t1618 = _t144*_t556;
  const double _t1619 = _t149*_t201;
  const double _t1620 = _hc8[3]*_t383;
  const double _t1621 = _t1620*_t216;
  const double _t1622 = _t383*_t720;
  const double _t1623 = _t384*_t722;
  const double _t1624 = _t299*_t732;
  const double _t1625 = _t397*_t727;
  const double _t1627 = _hc8[3]*_t1626;
  const double _t1628 = _t1496*_t732*_t74;
  const double _t1629 = _t49*_t556;
  const double _t1633 = _hc8[2]*_t1632;
  const double _t1638 = _hc8[1]*_t1637;
  const double _t1729 = _hc9[2]*_t907 + _hc9[2]*_t909 + _hc9[2]*_t911 + _hc9[2]*_t912 + _t130*_t1589 + _t1591*_t356 + _t1591*_t358 + _t1593;
  const double _t1733 = 0.3e1*_t838;
  const double _t1734 = 0.3e1*_t287;
  const double _t1742 = _t1215 + _t1239*_t847 - _t1702*_t291 - _t55*(_hc9[6]*_t907 + _hc9[6]*_t909 + _hc9[6]*_t911 + _hc9[6]*_t912 + _t130*_t1592 + _t1604*_t356 + _t1604*_t358 + _t1605);
  const double _t1744 = _hc8[0]*_t954;
  const double _t1745 = _t74*_t958;
  const double _t1746 = _t46*_t957;
  const double _t1747 = 0.18e2*_t384;
  const double _t1748 = _t1747*_t74;
  const double _t1749 = 0.6e1*_t300;
  const double _t1750 = _t299*_t397;
  const double _t1751 = _t202*_t397;
  const double _t1752 = _t1751*_t72;
  const double _t1753 = 0.6e1*_t309;
  const double _t1756 = 0.9e1*_t77;
  const double _t1757 = _hc8[2]*_t1495;
  const double _t1758 = _hc8[2]*_t1499;
  const double _t1759 = _t142*_t202;
  const double _t1760 = _t202*_t713;
  const double _t1761 = _t200*_t397;
  const double _t1762 = _hc8[0]*_t553;
  const double _t1764 = _hc8[2]*_t1763;
  const double _t1765 = _t202*_t553;
  const double _t1767 = _hc8[2]*_t1766;
  const double _t1770 = _hc8[1]*_t1769;
  const double _t1845 = _hc8[4]*_t1844;
  const double _t1846 = _t1259*_t1844;
  const double _t1848 = 0.8e1*_t294;
  const double _t1850 = 0.12e2*_t296;
  const double _t1853 = _hc8[0]*_t1852;
  const double _t1854 = 0.18e2*_t851;
  const double _t1856 = _hc8[2]*_t1855;
  const double _t1858 = _t1620*_t76;
  const double _t1859 = _hc8[1]*_t855;
  const double _t1860 = _hc8[1]*_t1623;
  const double _t1861 = _t1620*_t78;
  const double _t1862 = _hc8[2]*_t1847;
  const double _t1863 = _hc8[2]*_t1848;
  const double _t1864 = _t148*_t1751;
  const double _t1865 = _hc8[2]*_t1850;
  const double _t1873 = _hc8[1]*_t1872;
  const double _t1930 = 0.18e2*_t1027;
  const double _t1931 = _t175*_t299;
  const double _t1932 = _t1026*_t299;
  const double _t1933 = _t1027*_t206;
  const double _t1934 = _t1028*_t299;
  const double _t1940 = 0.2e1*_t1045;
  const double _t1941 = 0.2e1*_t1039;
  const double _t1942 = _hc8[0]*_t453;
  const double _t1943 = 0.3e1*_t1040;
  const double _t1944 = _t427*_t716;
  const double _t1945 = _t177*_t557;
  const double _t1946 = _hc8[2]*_t1041;
  const double _t1949 = _hc8[0]*_t1073;
  const double _t1950 = _t1074*_t46;
  const double _t1951 = 0.4e1*_t1039;
  const double _t1990 = 0.6e1*_t1039;
  const double _t1991 = 0.9e1*_t1040;
  const double _t1992 = _hc8[2]*_t1944;
  const double _t1993 = _hc8[2]*_t1028;
  const double _t2047 = 0.2e1*_t1105;
  const double _t2048 = _hc8[0]*_t512;
  const double _t2049 = 0.3e1*_t1106;
  const double _t2050 = _hc8[1]*_t508;
  const double _t2052 = _hc8[0]*_t1131;
  const double _t2053 = _t1132*_t46;
  const double d4F_dna4 = _t3*(my_piecewise3(_t33, 0, _hc4[0]*(_hc3[0]*_t1396*_t257 + _hc3[0]*_t1441*_t678 + _hc3[0]*(_hc0[0]*_t1335*_t1399 + _t1335*_t1398 + _t1339*_t1400 + _t1341*_t1399 + _t1344*_t1401 + _t1347*_t1402 + _t1349*_t644 + _t1350*_t648 + _t1351*_t644 + _t1352*_t644 + _t1353*_t162 + _t1354*_t1403 + _t1357*_t1404 + _t1359*_t1405 + _t1362*_t1406 + _t1364*_t648 + _t1365*_t648 + _t1366*_t648 + _t1367*_t162 + _t1368*_t162 + _t1369*_t162 + _t1371*_t1407) + _t109*_t1451 + _t112*_t1375 + _t112*_t1413 + _t112*_t1452 + _t1336*params->CC[0][1] + _t1337*_t625 + _t1340*params->CC[0][1] + _t1342*params->CC[0][2] + _t1345*params->CC[0][1] + _t1348*params->CC[0][1] + _t1349*_t625 + _t1350*_t636 + _t1351*_t625 + _t1352*_t625 + _t1353*_t91 + _t1355*params->CC[0][2] + _t1358*params->CC[0][2] + _t1360*params->CC[0][3] + _t1363*params->CC[0][2] + _t1364*_t636 + _t1365*_t636 + _t1366*_t636 + _t1367*_t91 + _t1368*_t91 + _t1369*_t91 + _t1372*params->CC[0][3] + _t1373*_t1374 + _t1373*_t1385 + _t1375*_t329 + _t1376*_t1378 + _t1378*_t1382 + _t1380*_t659 + _t1380*_t665 + _t1386*_t658 + _t1387*_t658 + _t1387*_t691 + 0.24e2*_t1388*_t656 + _t1389*_t663 + 0.72e2*_t1390*_t1391 + _t1392*_t658 + _t1392*_t691 + _t1393*_t260 + _t1393*_t282 + _t1394*_t262 + _t1395*_t260 + _t1395*_t282 + _t1397*_t260 + _t1397*_t282 + _t1408*_t1409 + _t1410*_t1411 + _t1412*_t1414 + _t1412*_t259 + _t1412*_t323 + _t1413*_t329 + _t1416*_t1419 + _t1416*_t1420 + _t1416*_t1421 + _t1416*_t1423 + _t1416*_t1425 + _t1416*_t766 + _t1417*_t1418 + _t1417*_t1435 + _t1418*_t1424 + _t1419*_t677 + _t1420*_t281 + _t1420*_t677 + _t1421*_t281 + _t1422*_t282 + _t1423*_t677 + _t1424*_t1435 + _t1425*_t281 + _t1426*_t281 + _t1426*_t677 + _t1427*_t281 + _t1427*_t677 + _t1429*_t281 + _t1429*_t677 + _t1430*_t1431 + _t1430*_t1433 + _t1432*_t281 + _t1432*_t677 + _t1434*_t281 + _t1436*_t281 + _t1437*_t281 + _t1438*_t266 + _t1440*_t320 + _t1440*_t324 + _t1440*_t679 + _t1440*_t681 + _t1440*_t682 + _t1441*_t680 + _t1452*_t329 + _t268*_t649 + _t281*_t766 + _t282*_t769 + 0.2e1*_t320*_t690 + _t37*(_t1336*params->CC[2][1] + _t1337*_t650 + _t1340*params->CC[2][1] + _t1342*params->CC[2][2] + _t1345*params->CC[2][1] + _t1348*params->CC[2][1] + _t1349*_t650 + _t1350*_t651 + _t1351*_t650 + _t1352*_t650 + _t1353*_t97 + _t1355*params->CC[2][2] + _t1358*params->CC[2][2] + _t1360*params->CC[2][3] + _t1363*params->CC[2][2] + _t1364*_t651 + _t1365*_t651 + _t1366*_t651 + _t1367*_t97 + _t1368*_t97 + _t1369*_t97 + _t1372*params->CC[2][3]) + _t39*(_t1336*params->CC[3][1] + _t1337*_t653 + _t1340*params->CC[3][1] + _t1342*params->CC[3][2] + _t1345*params->CC[3][1] + _t1348*params->CC[3][1] + _t1349*_t653 + _t1350*_t654 + _t1351*_t653 + _t1352*_t653 + _t1353*_t99 + _t1355*params->CC[3][2] + _t1358*params->CC[3][2] + _t1360*params->CC[3][3] + _t1363*params->CC[3][2] + _t1364*_t654 + _t1365*_t654 + _t1366*_t654 + _t1367*_t99 + _t1368*_t99 + _t1369*_t99 + _t1372*params->CC[3][3]) + _t40*_t680*_t690*_t777 + _t677*_t766 + _t678*_t690*_t829) + 0.4e1*_t115*_t605 + 0.6e1*_t228*_t284 + _t41*(_hc4[1]*_t1302 + _hc4[1]*_t1303 + _hc4[1]*_t1304 + _hc4[1]*_t1305 + _hc4[1]*_t1306 + _hc4[1]*_t1308 + _hc4[1]*_t1310 + _hc4[1]*_t1312 + _hc4[1]*_t1315 - _t1235*_t1316 + _t1239*_t599 + _t1301 + _t1317*_t583 + _t1317*_t586 + _t1317*_t587 + 0.3e1*_t221*_t604 + 0.3e1*_t223*(_t1314*_t590 + _t1318*_t1319 + _t54*(-_t1320 - 0.1e1 / 0.6e1*_t1321) + _t603) - _t55*(_hc4[6]*_t583 + _hc4[6]*_t585 + _hc4[6]*_t586 + _hc4[6]*_t587 + _t1322 + _t1330*_t83 + _t536*_t596 - _t55*(_hc4[10]*_t221 + _hc4[10]*_t223 + _t1323 + _t1326*_t83 - _t55*(_hc4[13]*_t83 + _t1324)) + _t592*(_t1321 + _t597) + _t593*_t598) + 0.3e1*_t585*_t591 + _t83*(_hc4[2]*_t583 + _hc4[2]*_t585 + _hc4[2]*_t586 + _hc4[2]*_t587 + _t1319*_t592 - _t1330*_t55 + _t1331 + _t536*_t598 + _t593*_t601 + _t83*(_hc4[3]*_t221 + _hc4[3]*_t223 - _t1329*_t55 + _t1332 + _t83*(_hc4[4]*_t83 + _t1333)))) + 0.4e1*_t692*_t84) + my_piecewise3(_t42, 0, _hc9[0]*(_t1255*_t1256 + _t1255*_t1266 + _t1257*_t76 + _t1257*_t78 + _t1258*_t1260 + _t1260*_t1263 + _t1262*_t553 + _t1262*_t722 + _t1267*_t200 + _t1267*_t301 + _t1267*_t304 + _t1268*_t76 + _t1268*_t78 + _t1270*_t1271 + _t1270*_t1272 + _t1270*_t1273 + _t1270*_t1274 + _t1270*_t715 + _t1270*_t725 + _t1271*_t216 + _t1271*_t563 + _t1272*_t563 + _t1273*_t216 + _t1273*_t563 + _t1274*_t563 + _t1275*_t216 + _t1276*_t76 + _t1276*_t78 + _t1277*_t216 + _t1278*_t216 + _t1282*_t1285 + _t1282*_t298 + _t1282*_t302 + _t1282*_t564 + _t1282*_t566 + _t1283*_t1287 + _t1283*_t867 + _t1284*_t1286 + _t1284*_t868 + _t1299*_t73 + _t1300*_t76 + _t1300*_t78 + _t216*_t715 + _t216*_t725 + _t217*_t719 + _t217*_t723 + 0.2e1*_t298*_t577 + _t563*_t715 + _t563*_t725) + 0.6e1*_t197*_t218 + _t50*(_hc9[1]*_t1219 + _hc9[1]*_t1220 + _hc9[1]*_t1221 + _hc9[1]*_t1226 + _hc9[1]*_t1227 + _hc9[1]*_t1229 + _hc9[1]*_t1232 + _hc9[1]*_t1233 + _hc9[1]*_t1234 + _t1215 - _t1235*_t1236 + _t1237*_t525 + _t1237*_t527 + _t1237*_t533 + _t1237*_t534 + _t1239*_t543 + _t1240*_t190 + _t1240*_t192 - _t55*(_hc9[6]*_t525 + _hc9[6]*_t527 + _hc9[6]*_t533 + _hc9[6]*_t534 + _t1241 + _t1242*_t190 + _t1242*_t192 + _t1250*_t61 + _t536*_t540 - _t55*(_hc9[10]*_t190 + _hc9[10]*_t192 + _t1243 + _t1246*_t61 - _t55*(_hc9[13]*_t61 + _t1244))) + _t61*(_hc9[2]*_t525 + _hc9[2]*_t527 + _hc9[2]*_t533 + _hc9[2]*_t534 - _t1250*_t55 + _t1251 + _t1252*_t190 + _t1252*_t192 + _t536*_t542 + _t61*(_hc9[3]*_t190 + _hc9[3]*_t192 - _t1249*_t55 + _t1253 + _t61*(_hc9[4]*_t61 + _t1254)))) + 0.4e1*_t548*_t79 + 0.4e1*_t579*_t62)) + 0.4e1*_t580 + 0.4e1*_t693;
  const double d4F_dna3_dnb = _t3*(my_piecewise3(_t33, 0, _hc4[0]*(_t109*_t1585 + _t112*_t1550 + _t112*_t1574 + _t112*_t1586 + _t126*_t649 + _t127*_t1410 + _t1374*_t1549 + _t1376*_t1551 + _t1382*_t1551 + _t1384*_t321*_t656 + 0.54e2*_t1390*_t771 + _t1408*_t319 + _t1417*_t1563 + _t1417*_t1573 + _t1419*_t1560 + _t1420*_t1560 + _t1421*_t1560 + _t1423*_t1560 + _t1424*_t1563 + _t1424*_t1573 + _t1425*_t1560 + 0.6e1*_t1428*_t786 + _t1434*_t333 + _t1436*_t333 + _t1437*_t333 + _t1549*_t1552 + _t1549*_t1553 + _t1550*_t329 + _t1554*_t768 + _t1554*_t787 + 0.18e2*_t1555*_t767 + _t1556*_t671 + _t1557*_t281*_t98 + _t1558*_t256 + _t1559*_t1571 + _t1559*_t783 + _t1560*_t766 + _t1562*_t281 + _t1562*_t677 + _t1563*_t1567 + _t1563*_t1570 + _t1565*_t281 + _t1565*_t677 + _t1566*_t281 + _t1566*_t677 + _t1569*_t281 + _t1569*_t677 + _t1572*_t333 + _t1574*_t329 + _t1575*_t333 + _t1576*_t333 + _t1578*_t320 + _t1578*_t324 + _t1578*_t679 + _t1578*_t681 + _t1578*_t682 + _t1586*_t329 + _t257*_t328*_t664 + 0.3e1*_t281*_t772 + _t320*_t794 + _t322*_t670 + _t322*_t673 + _t324*_t794 + _t334*_t670 + _t334*_t673 + _t667*_t768 + _t667*_t781 + _t667*_t787 + _t667*_t795 + _t669*_t768 + _t669*_t781 + _t669*_t787 + _t669*_t795 + _t671*_t784 + _t674*_t794 + _t679*_t794 + _t681*_t794 + _t682*_t794 + _t690*_t780 + _t690*_t782 + _t690*_t897 + _t690*_t898 + _t690*_t899 + 0.18e2*_t771*_t98) + 0.3e1*_t115*_t765 + _t121*_t692 + _t128*_t605 + _t1521*_t284 + _t335*_t606 + _t41*(_hc4[1]*_t1522 + _hc4[1]*_t1534 + _hc4[1]*_t1535 + _hc4[1]*_t1536 + _hc4[1]*_t1537 + _hc4[1]*_t1542 + _hc4[1]*_t1543 + _hc4[1]*_t1544 + _hc4[1]*_t1545 + _hc4[1]*_t1546 - _t1279*_t1316 + _t1531*_t749 + _t1531*_t755 + _t1538*_t591 + _t1547*_t227 + _t1548 + _t182*_t599 + _t312*_t583 + _t312*_t586 + _t312*_t587 + _t314*_t604 + _t315*_t604 - _t316*_t518 - _t55*(_hc4[6]*_t749 + _hc4[6]*_t750 + _hc4[6]*_t753 + _hc4[6]*_t755 + _t1322 + _t1528*_t83 + _t1539*_t223 + _t182*_t596 + _t182*_t758 + _t221*_t757 + _t314*_t598 + _t315*_t598 - _t55*(_hc4[10]*_t314 + _hc4[10]*_t315 + _t1526*_t83 + _t1540)) + _t585*_t756 + _t592*(_hc2[2]*_hc4[2]*_t589*_t751 + _t1318*_t1524 + _t1533 + _t762) + _t593*_t764 + _t83*(_hc4[2]*_t749 + _hc4[2]*_t750 + _hc4[2]*_t753 + _hc4[2]*_t755 + _t1331 + _t1524*_t223 - _t1528*_t55 + _t182*_t598 + _t182*_t757 + _t221*_t761 + _t314*_t601 + _t315*_t601 + _t83*(_hc4[3]*_t314 + _hc4[3]*_t315 + _t1529*_t83 + _t1530))) + _t607*_t796) + my_piecewise3(_t42, 0, _hc9[0]*(0.3e1*_hc8[4]*_t1486*_t46 + _t1256*_t1482 + _t1258*_t1484 + _t1261*_t148*_t559 + _t1263*_t1484 + 0.36e2*_t1265*_t1486 + _t1271*_t1491 + _t1272*_t1491 + _t1273*_t1491 + _t1274*_t1491 + _t1275*_t308 + _t1277*_t308 + _t1278*_t308 + _t1285*_t1509 + _t1285*_t743 + _t140*_t552 + _t144*_t1480 + _t1479*_t1481 + _t1479*_t961 + _t1482*_t1483 + _t1482*_t1485 + _t1487*_t216 + _t1487*_t563 + _t1488*_t565 + _t1488*_t567 + _t1489*_t565 + _t1489*_t567 + _t1490*_t216 + _t1490*_t563 + _t1491*_t715 + _t1491*_t725 + _t1492*_t216 + _t1492*_t563 + _t1494*_t216 + _t1494*_t563 + _t1495*_t1497 + _t1495*_t728 + _t1497*_t1499 + _t1498*_t216 + _t1498*_t563 + _t1499*_t728 + _t1500*_t216 + _t1500*_t563 + _t1501*_t308 + _t1502*_t972 + _t1502*_t974 + _t1503*_t76 + _t1503*_t78 + _t1504*_t308 + _t1505*_t308 + _t1506*_t304 + _t1506*_t972 + _t1506*_t974 + _t1509*_t298 + _t1509*_t302 + _t1509*_t564 + _t1509*_t566 + _t1519*_t73 + _t1520*_t76 + _t1520*_t78 + _t216*_t857 + _t298*_t743 + _t302*_t743 + _t389*_t577 + _t552*_t711 + _t552*_t714 + _t563*_t857 + _t564*_t743 + _t566*_t743 + _t577*_t726 + _t577*_t729 + _t578*_t711 + _t578*_t714) + _t131*_t579 + _t1453*_t218 + _t1454*_t310 + _t152*_t548 + _t50*(_hc9[1]*_t1456 + _hc9[1]*_t1464 + _hc9[1]*_t1466 + _hc9[1]*_t1467 + _hc9[1]*_t1468 + _hc9[1]*_t1471 + _hc9[1]*_t1472 - _hc9[1]*_t1475 - _hc9[1]*_t1476 - _hc9[1]*_t1477 - _t1236*_t1279 + _t1463*_t190 + _t1463*_t192 - _t1474*_t196 + _t1478 + _t182*_t543 + _t287*_t525 + _t287*_t527 + _t287*_t533 + _t287*_t534 + _t289*_t547 - _t290*_t547 - _t291*_t518 + _t537*_t697 + _t537*_t700 + _t537*_t702 - _t55*(_hc9[6]*_t697 - _hc9[6]*_t698 + _hc9[6]*_t700 + _hc9[6]*_t702 + _t1241 + _t1460*_t61 + _t182*_t540 + _t182*_t704 + _t190*_t703 + _t192*_t703 + _t289*_t542 - _t290*_t542 - _t55*(_hc9[10]*_t289 - _hc9[10]*_t290 + _t1458*_t61 + _t1469)) + _t61*(_hc9[2]*_t697 - _hc9[2]*_t698 + _hc9[2]*_t700 + _hc9[2]*_t702 + _t1251 - _t1460*_t55 + _t182*_t542 + _t182*_t703 + _t190*_t707 + _t192*_t707 + _t289*_t546 - _t290*_t546 + _t61*(_hc9[3]*_t289 - _hc9[3]*_t290 + _t1461*_t61 + _t1462))) + _t515*_t710 + _t549*_t745)) + _t694 + 0.3e1*_t746 + 0.3e1*_t797;
  const double d4F_dna2_dnb2 = _t3*(my_piecewise3(_t33, 0, _hc4[0]*(_hc3[0]*_t1383*_t1676 + _t109*_t1683 + _t112*_t1662 + _t112*_t1678 + _t112*_t1684 + _t125*_t1672*_t657 + _t1374*_t1661 + _t1386*_t823 + _t1387*_t823 + 0.36e2*_t1390*_t1667 + _t1392*_t823 + _t1396*_t344*_t40 + _t1411*_t344*_t98 + _t1414*_t1677 + _t1420*_t351 + _t1421*_t351 + _t1422*_t352 + _t1425*_t351 + 0.4e1*_t1428*_t351 + _t1430*_t327*_t333 + _t1552*_t1661 + _t1553*_t1661 + 0.12e2*_t1555*_t1666 + _t1567*_t1668 + _t1567*_t817 + _t1570*_t1668 + _t1570*_t817 + _t1572*_t351 + _t1575*_t351 + _t1576*_t351 + _t1659*_t344 + _t1659*_t352 + _t1660*_t344 + _t1660*_t352 + _t1661*_t1663 + _t1661*_t1664 + _t1662*_t329 + _t1665*_t1668 + _t1665*_t817 + _t1669*_t774 + _t1669*_t779 + _t1670*_t778 + 0.8e1*_t1671*_t333 + _t1673*_t1675 + _t1673*_t1680 + 0.12e2*_t1674*_t40*_t662 + _t1675*_t829 + 0.12e2*_t1676*_t38 + _t1677*_t259 + _t1677*_t323 + _t1678*_t329 + _t1679*_t320 + _t1679*_t324 + _t1679*_t679 + _t1679*_t681 + _t1679*_t682 + _t1680*_t829 + _t1681*_t794 + _t1684*_t329 + _t255*_t344 + _t255*_t352 + _t256*_t813 + _t257*_t814 + _t267*_t834 + _t281*_t816 + _t281*_t820 + _t282*_t819 + _t282*_t821 + _t351*_t766 + _t352*_t769 + _t774*_t818 + _t774*_t835 + _t779*_t818 + _t779*_t835 + _t794*_t822 + _t794*_t826) + 0.2e1*_t115*_t811 + 0.2e1*_t128*_t765 + _t228*_t353 + _t229*_t836 + _t284*_t341 + 0.4e1*_t318*_t335 + _t342*_t796 + _t41*(_hc4[1]*_t1648 + _hc4[1]*_t1649 + _hc4[1]*_t1650 + _hc4[1]*_t1651 - _hc4[1]*_t1652 + _hc4[1]*_t1654 + _hc4[1]*_t1655 - _hc4[1]*_t1657 + _hc4[1]*_t1658 + _t1538*_t756 + _t1547*_t312 + _t1548 - _t1603*_t316 + _t1640 + _t1642*_t764 + _t1643*_t764 + _t1647*_t223 + _t182*_t809 + _t221*_t800 - _t225*_t518 - _t227*_t801 + _t227*_t802 - _t227*_t805 + _t227*_t808 - _t55*(-_hc4[6]*_t801 + _hc4[6]*_t802 + _hc4[6]*_t804 - _hc4[6]*_t805 + _hc4[6]*_t808 + _t1642*_t757 + _t1643*_t757 + _t1644*_t83 + _t1656) + _t591*_t804 + _t749*_t806 + _t755*_t806 + _t83*(_hc4[2]*_t802 + _hc4[2]*_t804 + _hc4[2]*_t808 + _t1641*_t83 + _t1642*_t761 + _t1643*_t761 + _t1645 - _t186*_t590 - _t523*_t590))) + my_piecewise3(_t42, 0, _hc9[0]*(0.2e1*_hc8[0]*_hc8[4]*_t1612 + _t1256*_t1611 + _t1259*_t1263*_t1611 + 0.8e1*_t1259*_t1612 + 0.6e1*_t1261*_t1612 + _t1264*_t201*_t386 + _t1271*_t397 + _t1273*_t397 + _t1285*_t1631 + _t1286*_t1632 + _t1287*_t1627 + _t1287*_t1633 + _t142*_t1617*_t201 + _t1501*_t397 + _t1504*_t397 + _t1505*_t397 + _t1608*_t201 + _t1608*_t217 + _t1609*_t207 + _t1610*_t201 + _t1610*_t217 + _t1611*_t1613 + _t1611*_t1614 + _t1615*_t724 + _t1615*_t727 + _t1616*_t392 + _t1616*_t858 + 0.12e2*_t1618*_t721 + 0.36e2*_t1619*_t713 + _t1621*_t76 + _t1621*_t78 + _t1622*_t216 + _t1623*_t217 + _t1624*_t392 + _t1624*_t858 + _t1625*_t76 + _t1625*_t78 + 0.12e2*_t1626*_t1629 + _t1627*_t867 + 0.36e2*_t1628*_t205 + 0.12e2*_t1628*_t47 + _t1630*_t200 + _t1630*_t301 + _t1630*_t304 + _t1630*_t972 + _t1630*_t974 + _t1631*_t298 + _t1631*_t302 + _t1631*_t564 + _t1631*_t566 + _t1632*_t868 + _t1633*_t867 + _t1637*_t73 + _t1638*_t76 + _t1638*_t78 + _t201*_t380 + _t216*_t852 + _t217*_t380 + _t217*_t855 + _t381*_t712 + _t390*_t743 + _t392*_t728 + _t392*_t744 + _t397*_t715 + _t397*_t725 + _t398*_t719 + _t398*_t723 + _t551*_t716*_t733 + _t728*_t858 + _t730*_t860 + _t730*_t862 + 0.2e1*_t732*_t857 + _t733*_t860 + _t733*_t862 + _t743*_t864 + _t744*_t858) + 0.2e1*_t152*_t710 + _t197*_t400 + _t198*_t878 + _t218*_t359 + 0.4e1*_t293*_t310 + _t360*_t745 + _t50*(_hc9[1]*_t1594 + _hc9[1]*_t1595 + _hc9[1]*_t1596 + _hc9[1]*_t1597 + _hc9[1]*_t1599 + _hc9[1]*_t1600 + _hc9[1]*_t1602 + _hc9[1]*_t1606 - _hc9[1]*_t1607 + _t1463*_t289 - _t1474*_t287 + _t1478 + _t1588 - _t1590*_t709 - _t1603*_t291 + _t182*_t847 + _t190*_t838 + _t192*_t838 - _t194*_t518 + _t196*_t839 + _t196*_t840 + _t196*_t842 + _t196*_t845 - _t196*_t846 - _t55*(_hc9[6]*_t839 + _hc9[6]*_t840 + _hc9[6]*_t842 + _hc9[6]*_t845 - _hc9[6]*_t846 - _t1590*_t703 + _t1592*_t61 + _t1604*_t289 + _t1605) + _t61*(_hc9[2]*_t839 + _hc9[2]*_t840 + _hc9[2]*_t842 + _hc9[2]*_t845 - _hc9[2]*_t846 + _t1589*_t61 - _t1590*_t707 + _t1591*_t289 + _t1593) + _t697*_t844 + _t700*_t844 + _t702*_t844) + 0.2e1*_t79*_t849)) + 0.2e1*_t746 + 0.2e1*_t797 + 0.2e1*_t837 + 0.2e1*_t879;
  const double d4F_dna_dnb3 = _t3*(my_piecewise3(_t33, 0, _hc4[0]*(_hc3[0]*_t1725*_t321 + _t100*_t1706 + _t109*_t1727 + _t110*_t1382*_t893 + _t112*_t1709 + _t112*_t1721 + _t112*_t1728 + _t1374*_t1708 + 0.54e2*_t1381*_t1717 + _t1385*_t1708 + _t1388*_t1705 + _t1409*_t38*_t893 + _t1552*_t1708 + _t1553*_t1708 + _t1559*_t1707 + _t1562*_t351 + _t1562*_t896 + _t1563*_t1720 + _t1563*_t1722 + _t1564*_t1669 + _t1565*_t896 + _t1566*_t351 + _t1566*_t896 + _t1568*_t1669 + _t1569*_t896 + _t1668*_t1716 + _t1668*_t1719 + _t1709*_t329 + _t1710*_t351 + _t1710*_t896 + _t1711*_t351 + _t1711*_t896 + _t1712*_t351 + _t1712*_t896 + _t1713*_t351 + _t1713*_t896 + _t1714*_t1723 + _t1714*_t816 + _t1715*_t1724 + _t1716*_t817 + 0.18e2*_t1717*_t38 + _t1718*_t321*_t834 + _t1719*_t817 + _t1721*_t329 + _t1724*_t333*_t665 + _t1725*_t327 + _t1728*_t329 + _t266*_t903 + _t320*_t903 + _t324*_t903 + _t327*_t665*_t834 + 0.18e2*_t343*_t662*_t827 + _t351*_t772 + _t679*_t903 + _t681*_t903 + _t682*_t903 + _t772*_t896 + 0.3e1*_t780*_t834 + _t812*_t893 + _t812*_t904 + _t815*_t893 + _t815*_t904 + _t893*_t96) + _t115*_t890 + _t1521*_t353 + _t1704*_t335 + _t41*(_hc2[1]*_t1231*_t800 + _hc4[1]*_t1687 + _hc4[1]*_t1688 + _hc4[1]*_t1689 - _hc4[1]*_t1691 + _hc4[1]*_t1695 + _hc4[1]*_t1696 - _hc4[1]*_t1697 + _hc4[1]*_t1699 + _hc4[1]*_t1700 + _t1640 + _t1686*_t83 - _t1690*_t807 + _t1692*_t314 + _t1693*_t802 + _t1694*_t804 + _t1701*_t312*_t754 + _t1703 - _t520*_t807) + _t811*_t880 + _t836*_t891 + _t84*_t905) + my_piecewise3(_t42, 0, _hc9[0]*(_hc8[3]*_t1755*_t1756 + _t1043*_t381 + _t1256*_t1743 + _t1258*_t1745 + _t1263*_t1745 + _t1264*_t202*_t299*_t951 + _t1285*_t978 + 0.3e1*_t140*_t854 + _t140*_t871 + _t142*_t1748 + _t1481*_t1752 + _t1483*_t1743 + _t1485*_t1743 + _t1492*_t397 + _t1492*_t970 + _t1494*_t397 + _t1494*_t970 + _t1498*_t397 + _t1498*_t970 + _t1500*_t397 + _t1500*_t970 + 0.18e2*_t1609*_t202*_t303 + _t1613*_t1743 + _t1614*_t1743 + 0.18e2*_t1618*_t853 + 0.18e2*_t1629*_t1755 + _t1744*_t295 + _t1746*_t297 + _t1747*_t309*_t47 + _t1749*_t850 + _t1750*_t962 + _t1750*_t964 + _t1751*_t308*_t722 + _t1752*_t961 + _t1753*_t850 + _t1754*_t1761 + _t1754*_t852 + _t1755*_t553*_t717 + _t1756*_t1764 + _t1756*_t1767 + _t1757*_t971 + _t1757*_t973 + _t1758*_t971 + _t1758*_t973 + _t1759*_t869 + 0.36e2*_t1760*_t865 + _t1762*_t1764 + _t1762*_t1767 + _t1763*_t1765 + _t1765*_t1766 + _t1766*_t202*_t722 + _t1769*_t73 + _t1770*_t76 + _t1770*_t78 + 0.54e2*_t205*_t309*_t384 + 0.12e2*_t294*_t866 + 0.18e2*_t296*_t866 + _t298*_t978 + _t300*_t965 + _t300*_t967 + _t302*_t978 + _t309*_t965 + _t309*_t967 + 0.3e1*_t397*_t857 + _t564*_t978 + _t566*_t978 + 0.54e2*_t713*_t856 + 0.3e1*_t726*_t876 + _t74*_t950 + _t854*_t962 + _t854*_t964 + _t876*_t968 + _t877*_t962 + _t877*_t964) + _t1453*_t400 + 0.3e1*_t152*_t849 + _t310*_t914 + _t50*(-_hc7[1]*_t1231*_t838 - _hc9[1]*_t1730 + _hc9[1]*_t1731 + _hc9[1]*_t1732 + _hc9[1]*_t1735 + _hc9[1]*_t1736 + _hc9[1]*_t1737 - _hc9[1]*_t1739 - _hc9[1]*_t1740 + _hc9[1]*_t1741 + _t1588 + _t1690*_t843 - _t1701*_t287*_t699 + _t1729*_t61 + _t1733*_t289 + _t1734*_t840 + _t1734*_t842 + _t1742 + _t520*_t843) + _t62*_t980 + _t79*_t913 + _t878*_t915)) + 0.3e1*_t837 + 0.3e1*_t879 + _t982;
  const double d4F_dnb4 = _t3*(my_piecewise3(_t33, 0, _hc4[0]*(_t109*_t1794 + _t112*_t1783 + _t112*_t1785 + _t112*_t1795 + _t1374*_t1782 + _t1385*_t1782 + _t1414*_t1784 + _t1414*_t1791 + _t1552*_t1782 + _t1553*_t1782 + _t1663*_t1782 + _t1664*_t1782 + _t1668*_t1720 + _t1668*_t1722 + _t1673*_t1793 + _t1681*_t903 + _t1720*_t817 + _t1722*_t817 + _t1723*_t896 + _t1783*_t329 + _t1784*_t259 + _t1784*_t323 + _t1785*_t329 + _t1786*_t1787 + _t1786*_t1788 + _t1786*_t1789 + _t1786*_t1790 + _t1786*_t816 + _t1786*_t820 + _t1787*_t896 + _t1788*_t351 + _t1789*_t896 + _t1790*_t351 + _t1791*_t323 + _t1792*_t780 + _t1792*_t782 + _t1792*_t897 + _t1792*_t898 + _t1792*_t899 + _t1793*_t829 + _t1795*_t329 + _t351*_t816 + _t351*_t820 + _t352*_t819 + _t352*_t821 + _t816*_t896 + _t820*_t896 + _t822*_t903 + _t826*_t903) + 0.4e1*_t121*_t905 + 0.4e1*_t128*_t890 + 0.6e1*_t341*_t353 + _t41*(_hc4[1]*_t1772 + _hc4[1]*_t1773 + _hc4[1]*_t1774 + _hc4[1]*_t1776 + _hc4[1]*_t1777 + _hc4[1]*_t1778 + _hc4[1]*_t1779 + _hc4[1]*_t1780 + _hc4[1]*_t1781 + _t120*_t1686 + 0.3e1*_t1647*_t340 + _t1692*_t338 + _t1693*_t883 + _t1693*_t887 + _t1693*_t889 + _t1694*_t885 + _t1703)) + my_piecewise3(_t42, 0, _hc9[0]*(_hc8[0]*(_hc5[0]*_t1399*_t1806 + _t1398*_t1806 + _t1399*_t1812 + _t1400*_t1810 + _t1401*_t1815 + _t1402*_t1818 + _t1403*_t1825 + _t1404*_t1828 + _t1405*_t1830 + _t1406*_t1833 + _t1407*_t1842 + _t174*_t1824 + _t174*_t1838 + _t174*_t1839 + _t174*_t1840 + _t1820*_t948 + _t1821*_t949 + _t1822*_t948 + _t1823*_t948 + _t1835*_t949 + _t1836*_t949 + _t1837*_t949) + _hc8[2]*_t1287*_t1871 + _hc8[2]*_t1870*_t75 + _t1256*_t1844 + _t1258*_t1846 + _t1263*_t1846 + _t1266*_t1844 + _t1286*_t1871 + _t138*_t1824 + _t138*_t1838 + _t138*_t1839 + _t138*_t1840 + _t142*_t1849*_t554 + 0.8e1*_t142*_t1864 + _t1485*_t1844 + 0.8e1*_t149*_t1744 + 0.36e2*_t1609*_t386 + _t1613*_t1844 + _t1617*_t1746 + _t1618*_t1849 + _t1622*_t1857 + _t1622*_t397 + _t1622*_t970 + _t1623*_t398 + 0.8e1*_t1759*_t971 + 0.24e2*_t1760*_t971 + _t1761*_t970 + _t1807*params->CC[0][1] + _t1808*_t933 + _t1811*params->CC[0][1] + _t1813*params->CC[0][2] + _t1816*params->CC[0][1] + _t1819*params->CC[0][1] + _t1820*_t933 + _t1821*_t944 + _t1822*_t933 + _t1823*_t933 + _t1826*params->CC[0][2] + _t1829*params->CC[0][2] + _t1831*params->CC[0][3] + _t1834*params->CC[0][2] + _t1835*_t944 + _t1836*_t944 + _t1837*_t944 + _t1843*params->CC[0][3] + _t1845*_t76 + _t1845*_t78 + _t1847*_t958 + _t1848*_t958 + _t1848*_t979 + _t1850*_t958 + _t1850*_t979 + _t1851*_t384 + _t1851*_t398 + _t1852*_t386 + _t1853*_t384 + _t1853*_t398 + _t1854*_t384 + _t1854*_t398 + _t1855*_t200 + _t1855*_t301 + _t1855*_t304 + _t1856*_t76 + _t1856*_t78 + _t1857*_t1858 + _t1857*_t1859 + _t1857*_t1860 + _t1857*_t1861 + _t1857*_t852 + _t1858*_t397 + _t1858*_t970 + _t1859*_t970 + _t1860*_t970 + _t1861*_t397 + _t1861*_t970 + _t1862*_t971 + _t1862*_t973 + _t1863*_t971 + _t1863*_t973 + 0.24e2*_t1864*_t713 + _t1865*_t971 + _t1865*_t973 + _t1866*_t301 + _t1866*_t304 + _t1866*_t972 + _t1866*_t974 + _t1867*_t389 + _t1868*_t726 + _t1868*_t729 + _t1869*_t304 + _t1869*_t972 + _t1869*_t974 + _t1870*_t202*_t47 + _t1872*_t73 + _t1873*_t76 + _t1873*_t78 + _t391*_t950 + _t397*_t852 + _t398*_t855 + _t46*(_t141*_t1824 + _t141*_t1838 + _t141*_t1839 + _t141*_t1840 + _t1807*params->CC[2][1] + _t1808*_t952 + _t1811*params->CC[2][1] + _t1813*params->CC[2][2] + _t1816*params->CC[2][1] + _t1819*params->CC[2][1] + _t1820*_t952 + _t1821*_t953 + _t1822*_t952 + _t1823*_t952 + _t1826*params->CC[2][2] + _t1829*params->CC[2][2] + _t1831*params->CC[2][3] + _t1834*params->CC[2][2] + _t1835*_t953 + _t1836*_t953 + _t1837*_t953 + _t1843*params->CC[2][3]) + _t48*(_t143*_t1824 + _t143*_t1838 + _t143*_t1839 + _t143*_t1840 + _t1807*params->CC[3][1] + _t1808*_t955 + _t1811*params->CC[3][1] + _t1813*params->CC[3][2] + _t1816*params->CC[3][1] + _t1819*params->CC[3][1] + _t1820*_t955 + _t1821*_t956 + _t1822*_t955 + _t1823*_t955 + _t1826*params->CC[3][2] + _t1829*params->CC[3][2] + _t1831*params->CC[3][3] + _t1834*params->CC[3][2] + _t1835*_t956 + _t1836*_t956 + _t1837*_t956 + _t1843*params->CC[3][3]) + 0.72e2*_t713*_t960 + _t852*_t970 + _t864*_t978) + 0.4e1*_t131*_t980 + 0.4e1*_t152*_t913 + 0.6e1*_t359*_t400 + _t50*(_hc9[1]*_t1796 + _hc9[1]*_t1797 + _hc9[1]*_t1798 + _hc9[1]*_t1799 + _hc9[1]*_t1800 + _hc9[1]*_t1801 + _hc9[1]*_t1802 + _hc9[1]*_t1803 + _hc9[1]*_t1804 + _t130*_t1729 + _t1733*_t356 + _t1733*_t358 + _t1734*_t907 + _t1734*_t909 + _t1734*_t911 + _t1734*_t912 + _t1742))) + 0.4e1*_t906 + 0.4e1*_t981;
  const double d4F_dna3_dgaa = 0.3e1*_t1025 + _t3*my_piecewise3(_t33, 0, _hc4[0]*(_hc3[0]*(-_t162*_t1886 - _t162*_t1898 - _t162*_t1906 - _t162*_t1907 - _t1875*_t1913 - _t1878*_t1914 - _t1881*_t644 - _t1882*_t1915 - _t1884*_t1916 - _t1887*_t1917 - _t1889*_t1918 - _t1892*_t1919 - _t1894*_t648 - _t1895*_t644 - _t1896*_t648 - _t1897*_t644 - _t1899*_t1920 - _t1901*_t1921 - _t1903*_t1922 - _t1905*_t648 - _t1912*_t609 - _t1913*_t617) + _hc3[2]*_t1926*_t677 + _t1015*_t113 + _t1018*_t658 + _t1018*_t691 + _t1023*_t690 + _t1034*_t663 + _t1035*_t1431 + _t1035*_t1433 + _t1036*_t658 + _t1036*_t691 + 0.9e1*_t110*_t1924 + _t1391*_t1909 + _t1435*_t1926 + _t163*_t658 - _t1874*params->CC[0][1] - _t1876*params->CC[0][2] - _t1879*params->CC[0][1] - _t1880*params->CC[0][2] - _t1881*_t625 - _t1883*params->CC[0][2] - _t1885*params->CC[0][3] - _t1886*_t91 - _t1888*params->CC[0][1] - _t1890*params->CC[0][2] - _t1893*params->CC[0][1] - _t1894*_t636 - _t1895*_t625 - _t1896*_t636 - _t1897*_t625 - _t1898*_t91 - _t1900*params->CC[0][2] - _t1902*params->CC[0][3] - _t1904*params->CC[0][3] - _t1905*_t636 - _t1906*_t91 - _t1907*_t91 + 0.6e1*_t1908*_t656 + _t1910*_t260 + _t1910*_t282 + _t1911*_t260 + _t1911*_t282 + _t1923*_t271 + _t1925*_t281 + _t1925*_t677 + _t1927*_t281 + _t1927*_t677 + _t1928*_t281 + _t1928*_t677 + _t263*_t423 + _t265*_t422 + _t283*_t422 + _t37*(-_t1874*params->CC[2][1] - _t1876*params->CC[2][2] - _t1879*params->CC[2][1] - _t1880*params->CC[2][2] - _t1881*_t650 - _t1883*params->CC[2][2] - _t1885*params->CC[2][3] - _t1886*_t97 - _t1888*params->CC[2][1] - _t1890*params->CC[2][2] - _t1893*params->CC[2][1] - _t1894*_t651 - _t1895*_t650 - _t1896*_t651 - _t1897*_t650 - _t1898*_t97 - _t1900*params->CC[2][2] - _t1902*params->CC[2][3] - _t1904*params->CC[2][3] - _t1905*_t651 - _t1906*_t97 - _t1907*_t97) + _t39*(-_t1874*params->CC[3][1] - _t1876*params->CC[3][2] - _t1879*params->CC[3][1] - _t1880*params->CC[3][2] - _t1881*_t653 - _t1883*params->CC[3][2] - _t1885*params->CC[3][3] - _t1886*_t99 - _t1888*params->CC[3][1] - _t1890*params->CC[3][2] - _t1893*params->CC[3][1] - _t1894*_t654 - _t1895*_t653 - _t1896*_t654 - _t1897*_t653 - _t1898*_t99 - _t1900*params->CC[3][2] - _t1902*params->CC[3][3] - _t1904*params->CC[3][3] - _t1905*_t654 - _t1906*_t99 - _t1907*_t99) + _t424*_t668) + _t1024*_t607 + _t166*_t605 + _t425*_t606);
  const double d4F_dna3_dgbb = 0.3e1*_t1031 + _t3*my_piecewise3(_t42, 0, _hc9[0]*(_t1026*_t552 + _t1026*_t578 + _t1028*_t552 + _t1028*_t578 + _t1029*_t577 + _t1042*_t565 + _t1042*_t567 + _t1479*_t1929 + _t1479*_t1930 + _t1480*_t177 + _t175*_t552 + _t1931*_t216 + _t1931*_t563 + _t1932*_t216 + _t1932*_t563 + _t1933*_t565 + _t1933*_t567 + _t1934*_t216 + _t1934*_t563) + _t1030*_t549 + _t1454*_t429 + _t178*_t548);
  const double d4F_dna2_dnb_dgaa = _t1025 + _t1935 + _t3*my_piecewise3(_t33, 0, _hc4[0]*(_hc3[2]*_t1672*_t431 + _t1015*_t126 + _t1018*_t768 + _t1018*_t781 + _t1018*_t795 + _t1020*_t322 + _t1020*_t334 + _t1022*_t1556 + _t1022*_t784 + _t1023*_t794 + _t1035*_t1571 + _t1035*_t783 + _t1036*_t768 + _t1036*_t781 + _t1036*_t787 + _t1036*_t795 + _t108*_t423*_t775 + _t127*_t1924 + _t163*_t768 + 0.6e1*_t164*_t771 + _t1909*_t771 + _t1923*_t319 + _t1925*_t786 + _t1927*_t786 + _t1936*_t767 + _t1937*_t322 + _t1937*_t334 + _t1938*_t281 + _t1939*_t783 + _t328*_t424*_t777) + _t1024*_t121 + _t1037*_t229 + _t166*_t765 + _t228*_t433 + _t425*_t747);
  const double d4F_dna2_dnb_dgbb = _t1031 + _t1940 + _t3*my_piecewise3(_t42, 0, _hc9[0]*(_t1026*_t1624 + _t1026*_t744 + _t1028*_t1616 + _t1028*_t1624 + _t1028*_t728 + _t1028*_t744 + _t1029*_t743 + _t1041*_t724 + _t1042*_t730 + _t1042*_t733 + _t1619*_t1930 + _t176*_t201*_t966 + _t1931*_t732 + _t1933*_t730 + _t1933*_t733 + _t1941*_t201 + _t1941*_t217 + _t1942*_t207 + _t1943*_t201 + _t1943*_t217 + _t1944*_t724 + _t1944*_t727 + _t1945*_t721 + _t1946*_t216 + _t201*_t451 + _t217*_t451 + _t452*_t712) + _t1030*_t131 + _t1044*_t198 + _t178*_t710 + _t197*_t454 + _t429*_t695);
  const double d4F_dna_dnb2_dgaa = _t1047 + _t1935 + _t3*my_piecewise3(_t33, 0, _hc4[0]*(_t1018*_t835 + _t1023*_t834 + _t1032*_t817 + _t1033*_t1724 + _t1034*_t37*_t823 + _t1035*_t1670 + _t1036*_t1669 + _t1036*_t818 + _t1036*_t835 + _t164*_t271*_t344 + _t164*_t333*_t775 + _t165*_t333*_t828 + _t1666*_t1936 + _t1667*_t1909 + _t1668*_t1926 + _t1925*_t351 + _t1926*_t817 + 0.2e1*_t1938*_t333 + _t1947*_t344 + _t1947*_t352 + _t1948*_t344 + _t1948*_t352 + _t344*_t422 + _t352*_t422 + _t423*_t813 + _t424*_t814 + _t431*_t824) + _t1037*_t342 + _t1046*_t84 + _t166*_t811 + _t341*_t425 + _t433*_t747);
  const double d4F_dna_dnb2_dgbb = _t1077 + _t1940 + _t3*my_piecewise3(_t42, 0, _hc9[0]*(_t1026*_t1750 + _t1026*_t854 + _t1026*_t877 + _t1027*_t1748 + _t1027*_t870 + _t1028*_t1750 + _t1028*_t854 + _t1028*_t877 + _t1029*_t876 + _t1040*_t1749 + _t1040*_t1753 + _t1042*_t863 + _t1072*_t74 + _t1075*_t300 + _t1075*_t309 + _t175*_t854 + _t176*_t859*_t865 + _t1929*_t856 + _t1931*_t397 + _t1933*_t863 + _t1942*_t303*_t861 + _t1945*_t853 + 0.2e1*_t1946*_t308 + _t1949*_t295 + _t1950*_t297 + _t1951*_t300 + _t1951*_t309 + _t303*_t452*_t859 + 0.4e1*_t427*_t866 + _t428*_t871) + _t1044*_t360 + _t1076*_t62 + _t178*_t849 + _t359*_t429 + _t454*_t695);
  const double d4F_dnb3_dgaa = 0.3e1*_t1047 + _t3*my_piecewise3(_t33, 0, _hc4[0]*(_t1018*_t893 + _t1018*_t904 + _t1023*_t903 + _t1036*_t893 + _t1036*_t904 + _t163*_t893 + _t165*_t1706 + _t1705*_t1908 + _t1707*_t1909 + _t1938*_t351 + _t1938*_t896 + _t1952*_t351 + _t1952*_t896 + _t1953*_t351 + _t1953*_t896 + _t1954*_t351 + _t1954*_t896 + _t1955*_t351 + _t1955*_t896) + _t1046*_t891 + _t166*_t890 + _t1704*_t433);
  const double d4F_dnb3_dgbb = 0.3e1*_t1077 + _t3*my_piecewise3(_t42, 0, _hc9[0]*(_hc8[0]*(-_t174*_t1968 - _t174*_t1980 - _t174*_t1988 - _t174*_t1989 - _t1912*_t917 - _t1913*_t1957 - _t1913*_t925 - _t1914*_t1960 - _t1915*_t1964 - _t1916*_t1966 - _t1917*_t1969 - _t1918*_t1971 - _t1919*_t1974 - _t1920*_t1981 - _t1921*_t1983 - _t1922*_t1985 - _t1963*_t948 - _t1976*_t949 - _t1977*_t948 - _t1978*_t949 - _t1979*_t948 - _t1987*_t949) + _t1026*_t958 + _t1026*_t979 + _t1028*_t958 + _t1028*_t979 + _t1029*_t978 + _t1042*_t971 + _t1042*_t973 + _t1072*_t151 - _t138*_t1968 - _t138*_t1980 - _t138*_t1988 - _t138*_t1989 + 0.9e1*_t149*_t1950 + _t175*_t958 + _t177*_t959 + _t1929*_t960 + _t1930*_t960 + _t1933*_t971 + _t1933*_t973 + _t1942*_t963 + _t1946*_t397 + _t1946*_t970 + _t1949*_t966 - _t1956*params->CC[0][1] - _t1958*params->CC[0][2] - _t1961*params->CC[0][1] - _t1962*params->CC[0][2] - _t1963*_t933 - _t1965*params->CC[0][2] - _t1967*params->CC[0][3] - _t1970*params->CC[0][1] - _t1972*params->CC[0][2] - _t1975*params->CC[0][1] - _t1976*_t944 - _t1977*_t933 - _t1978*_t944 - _t1979*_t933 - _t1982*params->CC[0][2] - _t1984*params->CC[0][3] - _t1986*params->CC[0][3] - _t1987*_t944 + _t1990*_t384 + _t1990*_t398 + _t1991*_t384 + _t1991*_t398 + _t1992*_t397 + _t1992*_t970 + _t1993*_t971 + _t1993*_t973 + _t387*_t452 + _t388*_t451 + _t399*_t451 + _t46*(-_t141*_t1968 - _t141*_t1980 - _t141*_t1988 - _t141*_t1989 - _t1956*params->CC[2][1] - _t1958*params->CC[2][2] - _t1961*params->CC[2][1] - _t1962*params->CC[2][2] - _t1963*_t952 - _t1965*params->CC[2][2] - _t1967*params->CC[2][3] - _t1970*params->CC[2][1] - _t1972*params->CC[2][2] - _t1975*params->CC[2][1] - _t1976*_t953 - _t1977*_t952 - _t1978*_t953 - _t1979*_t952 - _t1982*params->CC[2][2] - _t1984*params->CC[2][3] - _t1986*params->CC[2][3] - _t1987*_t953) + _t48*(-_t143*_t1968 - _t143*_t1980 - _t143*_t1988 - _t143*_t1989 - _t1956*params->CC[3][1] - _t1958*params->CC[3][2] - _t1961*params->CC[3][1] - _t1962*params->CC[3][2] - _t1963*_t955 - _t1965*params->CC[3][2] - _t1967*params->CC[3][3] - _t1970*params->CC[3][1] - _t1972*params->CC[3][2] - _t1975*params->CC[3][1] - _t1976*_t956 - _t1977*_t955 - _t1978*_t956 - _t1979*_t955 - _t1982*params->CC[3][2] - _t1984*params->CC[3][3] - _t1986*params->CC[3][3] - _t1987*_t956)) + _t1076*_t915 + _t178*_t913 + _t454*_t914);
  const double d4F_dna2_dgaa2 = 0.2e1*_t1104 + _t3*my_piecewise3(_t33, 0, _hc4[0]*(_hc3[0]*(_hc0[0]*_t1999*_t253 + _t1014*_t2009 + _t162*_t2006 - _t162*_t2028 + _t162*_t2030 + _t1995*_t2031 + _t1997*_t2032 + _t1999*_t250 + _t2001*_t94 + _t2004*_t2033 - _t2007*_t2034 + _t2011*_t2034 + _t2013*_t2035 - _t2015*_t644 + _t2016*_t476 + _t2018*_t644 + _t2019*_t2036 + _t2021*_t476 + _t2023*_t2037 + _t2025*_t648 + _t2026*_t2038 + _t2029*_t2038) + _t1019*_t482 + 0.2e1*_t1098*_t110 + _t1110*_t265 + _t1110*_t283 + _t1996*params->CC[0][1] + _t1998*params->CC[0][2] + _t2000*params->CC[0][2] + _t2002*params->CC[0][2] + _t2003*_t636 + _t2005*params->CC[0][3] + _t2006*_t91 - _t2007*_t2008 + _t2008*_t2011 + _t2010*params->CC[0][3] + _t2014*params->CC[0][1] - _t2015*_t625 + _t2017*params->CC[0][2] + _t2018*_t625 + _t2020*params->CC[0][2] + _t2022*params->CC[0][2] + _t2024*params->CC[0][3] + _t2025*_t636 + _t2026*_t2027 + _t2027*_t2029 - _t2028*_t91 + _t2030*_t91 + _t2043*_t260 + _t2043*_t282 + _t2044*_t268 + _t2045*_t271 + _t2046*_t281 + _t260*_t479 + _t264*_t485 + _t37*(_t1996*params->CC[2][1] + _t1998*params->CC[2][2] + _t2000*params->CC[2][2] + _t2002*params->CC[2][2] + _t2003*_t651 + _t2005*params->CC[2][3] + _t2006*_t97 - _t2007*_t2039 + _t2010*params->CC[2][3] + _t2011*_t2039 + _t2014*params->CC[2][1] - _t2015*_t650 + _t2017*params->CC[2][2] + _t2018*_t650 + _t2020*params->CC[2][2] + _t2022*params->CC[2][2] + _t2024*params->CC[2][3] + _t2025*_t651 + _t2026*_t2040 - _t2028*_t97 + _t2029*_t2040 + _t2030*_t97) + _t39*(_t1996*params->CC[3][1] + _t1998*params->CC[3][2] + _t2000*params->CC[3][2] + _t2002*params->CC[3][2] + _t2003*_t654 + _t2005*params->CC[3][3] + _t2006*_t99 - _t2007*_t2041 + _t2010*params->CC[3][3] + _t2011*_t2041 + _t2014*params->CC[3][1] - _t2015*_t653 + _t2017*params->CC[3][2] + _t2018*_t653 + _t2020*params->CC[3][2] + _t2022*params->CC[3][2] + _t2024*params->CC[3][3] + _t2025*_t654 + _t2026*_t2042 - _t2028*_t99 + _t2029*_t2042 + _t2030*_t99)) + _t1103*_t229 + _t228*_t486);
  const double d4F_dna2_dgbb2 = 0.2e1*_t1108 + _t3*my_piecewise3(_t42, 0, _hc9[0]*(_t201*_t2047 + _t201*_t2049 + _t201*_t508 + _t2047*_t217 + _t2048*_t207 + _t2049*_t217 + _t2050*_t216 + _t510*_t712) + _t1107*_t198 + _t197*_t513);
  const double d4F_dna_dnb_dgaa2 = _t1104 + _t1112 + _t3*my_piecewise3(_t33, 0, _hc4[0]*(_hc3[0]*_t1558*_t485 + _t1098*_t126 + _t127*_t2045 + _t2043*_t322 + _t2043*_t334 + _t2044*_t319 + _t2046*_t333 + _t2051*_t322 + _t2051*_t334 + _t322*_t479 + _t327*_t482*_t773) + _t1103*_t121 + _t1111*_t84 + _t318*_t486);
  const double d4F_dna_dnb_dgbb2 = _t1108 + _t1134 + _t3*my_piecewise3(_t42, 0, _hc9[0]*(_t1043*_t2048 + _t1130*_t74 + _t203*_t303*_t510 + _t2047*_t300 + _t2047*_t309 + _t2049*_t300 + _t2049*_t309 + _t2050*_t308 + _t2052*_t295 + _t2053*_t297 + _t300*_t508) + _t1107*_t131 + _t1133*_t62 + _t293*_t513);
  const double d4F_dnb2_dgaa2 = 0.2e1*_t1112 + _t3*my_piecewise3(_t33, 0, _hc4[0]*(_t2043*_t344 + _t2043*_t352 + _t2051*_t344 + _t2051*_t352 + _t344*_t479 + _t352*_t479 + _t482*_t813 + _t485*_t814) + _t1111*_t342 + _t341*_t486);
  const double d4F_dnb2_dgbb2 = 0.2e1*_t1134 + _t3*my_piecewise3(_t42, 0, _hc9[0]*(_hc8[0]*(_hc5[0]*_t2059*_t253 + _t1014*_t2068 + _t174*_t2066 - _t174*_t2087 + _t174*_t2089 + _t2031*_t2055 + _t2032*_t2057 + _t2033*_t2064 - _t2034*_t2067 + _t2034*_t2070 + _t2035*_t2072 + _t2036*_t2078 + _t2037*_t2082 + _t2059*_t250 + _t2061*_t94 - _t2074*_t948 + _t2075*_t506 + _t2077*_t948 + _t2080*_t506 + _t2084*_t949 + _t2085*_t2090 + _t2088*_t2090) + _t1106*_t388 + _t1106*_t399 + _t1130*_t150 + _t138*_t2066 - _t138*_t2087 + _t138*_t2089 - _t2008*_t2067 + _t2008*_t2070 + _t2047*_t384 + _t2047*_t398 + _t2048*_t387 + _t2050*_t397 + _t2052*_t391 + _t2053*_t966 + _t2056*params->CC[0][1] + _t2058*params->CC[0][2] + _t2060*params->CC[0][2] + _t2062*params->CC[0][2] + _t2063*_t944 + _t2065*params->CC[0][3] + _t2069*params->CC[0][3] + _t2073*params->CC[0][1] - _t2074*_t933 + _t2076*params->CC[0][2] + _t2077*_t933 + _t2079*params->CC[0][2] + _t2081*params->CC[0][2] + _t2083*params->CC[0][3] + _t2084*_t944 + _t2085*_t2086 + _t2086*_t2088 + _t384*_t508 + _t385*_t510 + _t46*(_t141*_t2066 - _t141*_t2087 + _t141*_t2089 - _t2039*_t2067 + _t2039*_t2070 + _t2056*params->CC[2][1] + _t2058*params->CC[2][2] + _t2060*params->CC[2][2] + _t2062*params->CC[2][2] + _t2063*_t953 + _t2065*params->CC[2][3] + _t2069*params->CC[2][3] + _t2073*params->CC[2][1] - _t2074*_t952 + _t2076*params->CC[2][2] + _t2077*_t952 + _t2079*params->CC[2][2] + _t2081*params->CC[2][2] + _t2083*params->CC[2][3] + _t2084*_t953 + _t2085*_t2091 + _t2088*_t2091) + _t48*(_t143*_t2066 - _t143*_t2087 + _t143*_t2089 - _t2041*_t2067 + _t2041*_t2070 + _t2056*params->CC[3][1] + _t2058*params->CC[3][2] + _t2060*params->CC[3][2] + _t2062*params->CC[3][2] + _t2063*_t956 + _t2065*params->CC[3][3] + _t2069*params->CC[3][3] + _t2073*params->CC[3][1] - _t2074*_t955 + _t2076*params->CC[3][2] + _t2077*_t955 + _t2079*params->CC[3][2] + _t2081*params->CC[3][2] + _t2083*params->CC[3][3] + _t2084*_t956 + _t2085*_t2092 + _t2088*_t2092)) + _t1133*_t360 + _t359*_t513);
  const double d4F_dna_dgaa3 = _t1177 + _t3*my_piecewise3(_t33, 0, _hc4[0]*(_hc0[0]*_hc0[2]*_t1140*_t403*params->CC[0][2] + 0.3e1*_hc0[0]*_t1140*_t239*_t403*params->CC[0][3] + (0.3e1 / 0.2e1)*_hc0[2]*_t1140*_t34*_t403*params->CC[0][3] + (0.1e1 / 0.2e1)*_hc0[2]*_t1140*_t403*params->CC[0][1] + 0.2e1*_hc3[0]*_hc3[1]*_t108*_t1171 + _hc3[0]*(_hc0[0]*_hc0[2]*_t1140*_t403*params->CC[1][2] + 0.3e1*_hc0[0]*_t1140*_t239*_t403*params->CC[1][3] - _hc0[0]*_t2103*_t95 + (0.3e1 / 0.2e1)*_hc0[2]*_t1140*_t34*_t403*params->CC[1][3] + (0.1e1 / 0.2e1)*_hc0[2]*_t1140*_t403*params->CC[1][1] - 0.1e1 / 0.3e1*_hc0[4]*_t1096*_t2095 + _t1140*_t239*_t403*params->CC[1][2] - _t161*_t2093 - _t162*_t2106 - _t162*_t2107 - _t2097*_t2110 - _t2099*params->CC[1][2] - _t2100*_t476 - 0.3e1*_t2101*_t648 - _t2103*_t420 - _t2108*_t2111) + _hc3[1]*_t108*_t1167 + 0.3e1*_hc3[1]*_t108*_t1175*_t37 + _t1140*_t239*_t403*params->CC[0][2] - _t2093*_t2094 - _t2098*params->CC[0][1] - _t2099*params->CC[0][2] - 0.3e1*_t2101*_t636 - _t2101*params->CC[0][2] - _t2102*_t625 - _t2104*params->CC[0][2] - _t2105*_t636 - _t2106*_t91 - _t2107*_t91 - _t2109*params->CC[0][3] + _t37*(_hc0[0]*_hc0[2]*_t1140*_t403*params->CC[2][2] + 0.3e1*_hc0[0]*_t1140*_t239*_t403*params->CC[2][3] + (0.3e1 / 0.2e1)*_hc0[2]*_t1140*_t34*_t403*params->CC[2][3] + (0.1e1 / 0.2e1)*_hc0[2]*_t1140*_t403*params->CC[2][1] + _t1140*_t239*_t403*params->CC[2][2] - _t2093*_t2112 - _t2098*params->CC[2][1] - _t2099*params->CC[2][2] - 0.3e1*_t2101*_t651 - _t2101*params->CC[2][2] - _t2102*_t650 - _t2104*params->CC[2][2] - _t2105*_t651 - _t2106*_t97 - _t2107*_t97 - _t2109*params->CC[2][3]) + _t39*(_hc0[0]*_hc0[2]*_t1140*_t403*params->CC[3][2] + 0.3e1*_hc0[0]*_t1140*_t239*_t403*params->CC[3][3] + (0.3e1 / 0.2e1)*_hc0[2]*_t1140*_t34*_t403*params->CC[3][3] + (0.1e1 / 0.2e1)*_hc0[2]*_t1140*_t403*params->CC[3][1] + _t1140*_t239*_t403*params->CC[3][2] - _t2093*_t2113 - _t2098*params->CC[3][1] - _t2099*params->CC[3][2] - 0.3e1*_t2101*_t654 - _t2101*params->CC[3][2] - _t2102*_t653 - _t2104*params->CC[3][2] - _t2105*_t654 - _t2106*_t99 - _t2107*_t99 - _t2109*params->CC[3][3])) + _t1176*_t84);
  const double d4F_dna_dgbb3 = _t1212 + _t3*my_piecewise3(_t42, 0, _hc9[0]*(_hc8[0]*_t1207*_t295 + _t1204*_t74 + _t1210*_t297*_t46) + _t1211*_t62);
  const double d4F_dnb_dgaa3 = _t1177 + _t3*my_piecewise3(_t33, 0, _hc4[0]*(_hc3[0]*_t1171*_t319 + _t1167*_t126 + _t1175*_t127*_t37) + _t1176*_t121);
  const double d4F_dnb_dgbb3 = _t1212 + _t3*my_piecewise3(_t42, 0, _hc9[0]*(_hc5[0]*_hc5[2]*_t1182*_t435*params->CC[0][2] + 0.3e1*_hc5[0]*_t1182*_t370*_t435*params->CC[0][3] + (0.3e1 / 0.2e1)*_hc5[2]*_t1182*_t43*_t435*params->CC[0][3] + (0.1e1 / 0.2e1)*_hc5[2]*_t1182*_t435*params->CC[0][1] + 0.2e1*_hc8[0]*_hc8[1]*_t1207*_t148 + _hc8[0]*(_hc5[0]*_hc5[2]*_t1182*_t435*params->CC[1][2] + 0.3e1*_hc5[0]*_t1182*_t370*_t435*params->CC[1][3] - _hc5[0]*_t2123*_t95 + (0.3e1 / 0.2e1)*_hc5[2]*_t1182*_t43*_t435*params->CC[1][3] + (0.1e1 / 0.2e1)*_hc5[2]*_t1182*_t435*params->CC[1][1] - 0.1e1 / 0.3e1*_hc5[4]*_t1129*_t2115 + _t1182*_t370*_t435*params->CC[1][2] - _t161*_t2114 - _t174*_t2126 - _t174*_t2127 - _t2110*_t2117 - _t2111*_t2128 - _t2119*params->CC[1][2] - _t2120*_t506 - 0.3e1*_t2121*_t949 - _t2123*_t420) + _hc8[1]*_t1204*_t148 + 0.3e1*_hc8[1]*_t1210*_t148*_t46 + _t1182*_t370*_t435*params->CC[0][2] - _t138*_t2126 - _t138*_t2127 - _t2094*_t2114 - _t2118*params->CC[0][1] - _t2119*params->CC[0][2] - 0.3e1*_t2121*_t944 - _t2121*params->CC[0][2] - _t2122*_t933 - _t2124*params->CC[0][2] - _t2125*_t944 - _t2129*params->CC[0][3] + _t46*(_hc5[0]*_hc5[2]*_t1182*_t435*params->CC[2][2] + 0.3e1*_hc5[0]*_t1182*_t370*_t435*params->CC[2][3] + (0.3e1 / 0.2e1)*_hc5[2]*_t1182*_t43*_t435*params->CC[2][3] + (0.1e1 / 0.2e1)*_hc5[2]*_t1182*_t435*params->CC[2][1] + _t1182*_t370*_t435*params->CC[2][2] - _t141*_t2126 - _t141*_t2127 - _t2112*_t2114 - _t2118*params->CC[2][1] - _t2119*params->CC[2][2] - 0.3e1*_t2121*_t953 - _t2121*params->CC[2][2] - _t2122*_t952 - _t2124*params->CC[2][2] - _t2125*_t953 - _t2129*params->CC[2][3]) + _t48*(_hc5[0]*_hc5[2]*_t1182*_t435*params->CC[3][2] + 0.3e1*_hc5[0]*_t1182*_t370*_t435*params->CC[3][3] + (0.3e1 / 0.2e1)*_hc5[2]*_t1182*_t43*_t435*params->CC[3][3] + (0.1e1 / 0.2e1)*_hc5[2]*_t1182*_t435*params->CC[3][1] + _t1182*_t370*_t435*params->CC[3][2] - _t143*_t2126 - _t143*_t2127 - _t2113*_t2114 - _t2118*params->CC[3][1] - _t2119*params->CC[3][2] - 0.3e1*_t2121*_t956 - _t2121*params->CC[3][2] - _t2122*_t955 - _t2124*params->CC[3][2] - _t2125*_t956 - _t2129*params->CC[3][3])) + _t1211*_t131);
  const double d4F_dgaa4 = _t3*my_piecewise3(_t33, 0, _hc4[0]*(_hc3[0]*(_hc0[0]*_t2143*_t477 - _t1160*_t2135 - _t1163*_t2135 - _t1165*_t2147 + _t1165*_t2157 - _t1166*_t2135 + _t162*_t2156 - _t2130*_t2159 - _t2130*_t2162 - _t2130*_t2166 + _t2133*_t2159 + _t2133*_t2162 + _t2133*_t2166 + _t2137*_t2160 + _t2140*_t644 - _t2141*_t2163 + _t2143*_t2164 + _t2145*_t2161 + _t2149*_t2165 - _t2151*_t648 + _t2153*_t648 + _t2154*_t648) - _t1138*_t2135 - _t1146*_t2135 - _t1158*_t2135 - _t2130*_t2131 - _t2130*_t2139 - _t2130*_t2155 + _t2131*_t2133 + _t2133*_t2139 + _t2133*_t2155 + _t2138*params->CC[0][1] + _t2140*_t625 - _t2142*params->CC[0][2] + _t2144*params->CC[0][2] + _t2146*params->CC[0][2] - _t2148*params->CC[0][3] + _t2150*params->CC[0][2] - _t2151*_t636 + _t2152*_t636 + _t2153*_t636 + _t2154*_t636 + _t2156*_t91 + _t2158*params->CC[0][3] + _t37*(-_t1168*_t2135 - _t1169*_t2135 - _t1170*_t2135 - _t2130*_t2167 - _t2130*_t2168 - _t2130*_t2169 + _t2133*_t2167 + _t2133*_t2168 + _t2133*_t2169 + _t2138*params->CC[2][1] + _t2140*_t650 - _t2142*params->CC[2][2] + _t2144*params->CC[2][2] + _t2146*params->CC[2][2] - _t2148*params->CC[2][3] + _t2150*params->CC[2][2] - _t2151*_t651 + _t2152*_t651 + _t2153*_t651 + _t2154*_t651 + _t2156*_t97 + _t2158*params->CC[2][3]) + _t39*(-_t1172*_t2135 - _t1173*_t2135 - _t1174*_t2135 - _t2130*_t2170 - _t2130*_t2171 - _t2130*_t2172 + _t2133*_t2170 + _t2133*_t2171 + _t2133*_t2172 + _t2138*params->CC[3][1] + _t2140*_t653 - _t2142*params->CC[3][2] + _t2144*params->CC[3][2] + _t2146*params->CC[3][2] - _t2148*params->CC[3][3] + _t2150*params->CC[3][2] - _t2151*_t654 + _t2152*_t654 + _t2153*_t654 + _t2154*_t654 + _t2156*_t99 + _t2158*params->CC[3][3])));
  const double d4F_dgbb4 = _t3*my_piecewise3(_t42, 0, _hc9[0]*(_hc8[0]*(_hc5[0]*_t2185*_t477 - _t1160*_t2177 - _t1165*_t2189 + _t1165*_t2199 - _t1202*_t2177 - _t1203*_t2177 + _t174*_t2198 - _t2159*_t2173 + _t2159*_t2175 + _t2160*_t2179 + _t2161*_t2187 - _t2163*_t2183 + _t2164*_t2185 + _t2165*_t2191 - _t2173*_t2201 - _t2173*_t2202 + _t2175*_t2201 + _t2175*_t2202 + _t2182*_t948 - _t2193*_t949 + _t2195*_t949 + _t2196*_t949) - _t1138*_t2177 - _t1188*_t2177 - _t1200*_t2177 + _t138*_t2198 - _t2131*_t2173 + _t2131*_t2175 - _t2173*_t2181 - _t2173*_t2197 + _t2175*_t2181 + _t2175*_t2197 + _t2180*params->CC[0][1] + _t2182*_t933 - _t2184*params->CC[0][2] + _t2186*params->CC[0][2] + _t2188*params->CC[0][2] - _t2190*params->CC[0][3] + _t2192*params->CC[0][2] - _t2193*_t944 + _t2194*_t944 + _t2195*_t944 + _t2196*_t944 + _t2200*params->CC[0][3] + _t46*(-_t1168*_t2177 - _t1205*_t2177 - _t1206*_t2177 + _t141*_t2198 - _t2167*_t2173 + _t2167*_t2175 - _t2173*_t2203 - _t2173*_t2204 + _t2175*_t2203 + _t2175*_t2204 + _t2180*params->CC[2][1] + _t2182*_t952 - _t2184*params->CC[2][2] + _t2186*params->CC[2][2] + _t2188*params->CC[2][2] - _t2190*params->CC[2][3] + _t2192*params->CC[2][2] - _t2193*_t953 + _t2194*_t953 + _t2195*_t953 + _t2196*_t953 + _t2200*params->CC[2][3]) + _t48*(-_t1172*_t2177 - _t1208*_t2177 - _t1209*_t2177 + _t143*_t2198 - _t2170*_t2173 + _t2170*_t2175 - _t2173*_t2205 - _t2173*_t2206 + _t2175*_t2205 + _t2175*_t2206 + _t2180*params->CC[3][1] + _t2182*_t955 - _t2184*params->CC[3][2] + _t2186*params->CC[3][2] + _t2188*params->CC[3][2] - _t2190*params->CC[3][3] + _t2192*params->CC[3][2] - _t2193*_t956 + _t2194*_t956 + _t2195*_t956 + _t2196*_t956 + _t2200*params->CC[3][3])));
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
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
#endif
#endif
}
#endif