/*
  Generated from python/gga_exc/gga_c_chachiyo.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_chachiyo
*/

#ifndef _GGA_C_CHACHIYO_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void e0(const xc_func_type *p, double rs, double *out) {
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);

  const double _t1 = (0.1e1 / (rs * rs));
  const double _t2 = _t1*params->cp + params->bp/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t1*params->bp;
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = 0.2e1*_t4;
  const double _t6 = _t3 + _t5*params->cp;
  const double _t7 = -_t6;
  const double _t8 = _t2 + 0.1e1;
  const double _t9 = params->ap/_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / (rs * rs * rs * rs));
  const double _t11 = 0.6e1*_t10;
  const double _t12 = _t11*params->cp + _t5*params->bp;
  const double _t13 = params->ap/(_t8 * _t8);
  const double _t14 = _t13*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = 0.24e2/pow(rs, 0.5e1);
  const double _t16 = _t11*params->bp + _t15*params->cp;
  const double _t17 = -_t16;
  const double _t18 = -_t12;
  const double _t19 = _t13*_t6;
  const double _t20 = 0.4e1*_t4;
  const double _t21 = _t20*params->cp + 0.2e1*_t3;
  const double _t22 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t23 = _t22*_t6*_t7*params->ap;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = 0.3e1*_t12;
  const double _t25 = _t21*_t22*params->ap;
#endif

  const double f = params->ap*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t7*_t9;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t12*_t9 + _t14*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.2e1*_t12*_t19 + _t14*_t18 + _t17*_t9 + _t21*_t23;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t13*_t18*_t24 + _t14*_t16 + 0.3e1*_t17*_t19 + 0.2e1*_t18*_t25*_t7 + _t21*_t6*_t7*params->ap*(0.3e1*_t3 + 0.6e1*_t4*params->cp)/(_t8 * _t8 * _t8 * _t8) + _t23*(-0.12e2*_t10*params->cp - _t20*params->bp) + _t24*_t25*_t6 + _t9*(_t15*params->bp + 0.120e3*params->cp/pow(rs, 0.6e1));
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void e1(const xc_func_type *p, double rs, double *out) {
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);

  const double _t1 = (0.1e1 / (rs * rs));
  const double _t2 = _t1*params->cf + params->bf/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t1*params->bf;
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = 0.2e1*_t4;
  const double _t6 = _t3 + _t5*params->cf;
  const double _t7 = -_t6;
  const double _t8 = _t2 + 0.1e1;
  const double _t9 = params->af/_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / (rs * rs * rs * rs));
  const double _t11 = 0.6e1*_t10;
  const double _t12 = _t11*params->cf + _t5*params->bf;
  const double _t13 = params->af/(_t8 * _t8);
  const double _t14 = _t13*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = 0.24e2/pow(rs, 0.5e1);
  const double _t16 = _t11*params->bf + _t15*params->cf;
  const double _t17 = -_t16;
  const double _t18 = -_t12;
  const double _t19 = _t13*_t6;
  const double _t20 = 0.4e1*_t4;
  const double _t21 = _t20*params->cf + 0.2e1*_t3;
  const double _t22 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t23 = _t22*_t6*_t7*params->af;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = 0.3e1*_t12;
  const double _t25 = _t21*_t22*params->af;
#endif

  const double f = params->af*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t7*_t9;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t12*_t9 + _t14*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.2e1*_t12*_t19 + _t14*_t18 + _t17*_t9 + _t21*_t23;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t13*_t18*_t24 + _t14*_t16 + 0.3e1*_t17*_t19 + 0.2e1*_t18*_t25*_t7 + _t21*_t6*_t7*params->af*(0.3e1*_t3 + 0.6e1*_t4*params->cf)/(_t8 * _t8 * _t8 * _t8) + _t23*(-0.12e2*_t10*params->cf - _t20*params->bf) + _t24*_t25*_t6 + _t9*(_t15*params->bf + 0.120e3*params->cf/pow(rs, 0.6e1));
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void g(const xc_func_type *p, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.2e1)*_hc0[12] - 0.1e1 / 0.2e1*_hc1[12];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.2e1)*_hc0[14] + (0.1e1 / 0.2e1)*_hc1[14];
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void g_zeta(const xc_func_type *p, double zeta, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, zeta, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -zeta, 0.2e1 / 0.3e1, _hc1);
  double _hc2[5];
  g(p, zeta, _hc2);
  const double _t1 = ((_hc2[0]) * (_hc2[0])) + _hc2[0] + 0.1e1;
  const double _t2 = -_hc0[0] - _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = -_hc0[5] + _hc1[5];
  const double _t4 = 0.2e1*_hc2[0];
  const double _t5 = _hc2[1]*_t4 + _hc2[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = -_hc0[9] - _hc1[9];
  const double _t7 = 0.2e1*((_hc2[1]) * (_hc2[1])) + _hc2[2]*_t4 + _hc2[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = -_hc0[12] + _hc1[12];
  const double _t9 = 0.6e1*_hc2[1]*_hc2[2] + _hc2[3]*_t4 + _hc2[3];
#endif

  const double f = _t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _t1*_t3 + _t2*_t5;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = _t1*_t6 + _t2*_t7 + 0.2e1*_t3*_t5;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = _t1*_t8 + _t2*_t9 + 0.3e1*_t3*_t7 + 0.3e1*_t5*_t6;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = _t1*(-_hc0[14] - _hc1[14]) + _t2*(0.8e1*_hc2[1]*_hc2[3] + 0.6e1*((_hc2[2]) * (_hc2[2])) + _hc2[4]*_t4 + _hc2[4]) + 0.4e1*_t3*_t9 + 0.4e1*_t5*_t8 + 0.6e1*_t6*_t7;
  out[4] = d4f_dzeta4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_chachiyo(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  e0(p, rs, _hc0);
  double _hc1[5];
  e1(p, rs, _hc1);
  double _hc2[5];
  g_zeta(p, zeta, _hc2);
  const double _t1 = -_hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = -_hc0[1] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = -_hc0[2] + _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = -_hc0[3] + _hc1[3];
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
  const double df_drs = _hc0[1] + _hc2[0]*_t2;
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
  const double d2f_drs2 = _hc0[2] + _hc2[0]*_t3;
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
  const double d3f_drs3 = _hc0[3] + _hc2[0]*_t4;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _hc2[1]*_t4;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _hc0[4] + _hc2[0]*(-_hc0[4] + _hc1[4]);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void cha_t(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(_t1, 0.1e1 / 0.6e1);
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / 0.16e2)*_t2/rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.3e1 / 0.32e2)*_t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.15e2 / 0.64e2)*_t1*_t2;
#endif

  const double f = _t3*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t3;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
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
  const double df_drs = -_t4*xt;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t4;
  out[6] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[7] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[8] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t5*xt;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t5;
  out[10] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[11] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t6*xt;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t6;
  out[13] = d4f_drs3_dxt;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t2*xt/(rs * rs * rs * rs);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_chachiyo_gga(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);

  double _hc0[15];
  cha_t(p, rs, xt, _hc0);
  double _hc1[15];
  f_chachiyo(p, rs, z, _hc1);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / ((_hc1[0])));
  const double _t4 = _t3*params->h;
  const double _t5 = pow(_t2, _t4);
  const double _t6 = _hc1[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t5*params->h;
  const double _t8 = _hc0[0]*_t7;
  const double _t9 = (0.1e1 / (_t2));
  const double _t10 = 0.2e1*_t9;
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = _t11*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
  const double _t14 = _t13*_t7;
  const double _t15 = _t10*_t14;
  const double _t16 = (0.1e1 / (_t2 * _t2));
  const double _t17 = _t1*_t16;
  const double _t18 = 0.4e1*_t17;
  const double _t19 = _t14*_t18;
  const double _t20 = ((params->h) * (params->h));
  const double _t21 = _t20*_t5;
  const double _t22 = _t21*_t3;
  const double _t23 = _t13*_t18;
  const double _t24 = _t22*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t26 = 0.12e2*_t16;
  const double _t27 = _t25*_t26;
  const double _t28 = _t27*_t8;
  const double _t29 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t30 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t31 = _t29*_t30;
  const double _t32 = 0.16e2*_t31;
  const double _t33 = _t25*_t32;
  const double _t34 = _t33*_t7;
  const double _t35 = _hc0[0]*_t27;
  const double _t36 = _t22*_t35;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = ((params->h) * (params->h) * (params->h));
  const double _t39 = _t38*_t5;
  const double _t40 = _t37*_t39;
  const double _t41 = _t25*_t31;
  const double _t42 = 0.8e1*_t41;
  const double _t43 = _t40*_t42;
  const double _t44 = 0.24e2*_t41;
  const double _t45 = _t22*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t47 = _t46*_t7;
  const double _t48 = 0.96e2*_t47;
  const double _t49 = _t1*_t30;
  const double _t50 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))/(_t2 * _t2 * _t2 * _t2);
  const double _t51 = _t22*_t46;
  const double _t52 = _t40*_t46;
  const double _t53 = ((params->h) * (params->h) * (params->h) * (params->h));
  const double _t54 = _t5*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = 0.16e2*_t55;
  const double _t57 = 0.96e2*_t50;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = _hc1[1]*_t5;
  const double _t59 = log(_t2);
  const double _t60 = _t4*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = 0.2e1*_t58;
  const double _t62 = _t37*_t9;
  const double _t63 = _t61*_t62;
  const double _t64 = _hc0[0]*_hc0[1];
  const double _t65 = _t20*_t59;
  const double _t66 = _t64*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _t20*_t37;
  const double _t68 = _t23*_t58;
  const double _t69 = _t13*_t20;
  const double _t70 = _t59*_t69;
  const double _t71 = _t38*_t55;
  const double _t72 = _t59*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = _t33*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = _t59*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t76 = _hc1[2]*_t5;
  const double _t77 = ((_hc1[1]) * (_hc1[1]));
  const double _t78 = _t55*_t77;
  const double _t79 = (_t59 * _t59);
  const double _t80 = _t21*_t79;
  const double _t81 = _t78*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _t11*_t37;
  const double _t83 = _hc0[0]*_t65;
  const double _t84 = _t82*_t83;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = 0.4e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = _hc0[1]*_t85;
  const double _t87 = _hc0[0]*_t86;
  const double _t88 = _t21*_t59;
  const double _t89 = _t78*_t88;
  const double _t90 = _t74*_t77;
  const double _t91 = _t39*_t79;
  const double _t92 = _t90*_t91;
  const double _t93 = _hc0[0]*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = _t23*_t67;
  const double _t95 = _t76*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = 0.8e1*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = _t78*_t96;
  const double _t98 = _t13*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _t10*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = _t70*_t99;
  const double _t101 = _t78*_t85;
  const double _t102 = _t59*_t98;
  const double _t103 = _t23*_t72;
  const double _t104 = 0.16e2*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = pow(_hc1[0], -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = _t105*_t77;
  const double _t107 = _t106*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = _hc1[3]*_t5;
  const double _t109 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t110 = _t105*_t109;
  const double _t111 = (_t59 * _t59 * _t59);
  const double _t112 = _t111*_t39;
  const double _t113 = _t110*_t112;
  const double _t114 = 0.3e1*_t80;
  const double _t115 = _t109*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = 0.12e2*_t9;
  const double _t117 = _t115*_t116;
  const double _t118 = pow(_hc1[0], -0.6e1);
  const double _t119 = _hc1[4]*_t5;
  const double _t120 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t121 = _t20*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = _t121*_t55;
  const double _t123 = _t111*_t38;
  const double _t124 = _t121*_t90;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t125 = _hc1[5]*_t5;
  const double _t126 = _t59*params->h;
  const double _t127 = _t126*_t37;
  const double _t128 = _hc1[5]*_t127;
  const double _t129 = _hc0[5]*_t4;
  const double _t130 = _hc0[0]*_t10;
  const double _t131 = -_t128 + _t129*_t130;
  const double _t132 = _t131*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t133 = 0.2e1*_t125;
  const double _t134 = _t133*_t9;
  const double _t135 = _t4*_t64;
  const double _t136 = 0.2e1*_t131;
  const double _t137 = _t136*_t9;
  const double _t138 = _hc0[1]*_t8;
  const double _t139 = _t137*_t138;
  const double _t140 = _hc0[0]*params->h;
  const double _t141 = _hc1[5]*_t37;
  const double _t142 = _t140*_t141;
  const double _t143 = _t11*_t142;
  const double _t144 = _hc0[1]*_t18;
  const double _t145 = 0.2e1*_hc0[0]*_hc0[6]*_t3*_t9*params->h + 0.2e1*_hc0[1]*_hc0[5]*_t3*_t9*params->h - _t129*_t144 - _t143;
  const double _t146 = _t145*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t147 = _t13*_t4;
  const double _t148 = 0.4e1*_t125;
  const double _t149 = _t148*_t17;
  const double _t150 = _t37*_t69;
  const double _t151 = 0.4e1*_t131;
  const double _t152 = _t14*_t17;
  const double _t153 = _t13*_t22;
  const double _t154 = _t8*_t86;
  const double _t155 = _hc0[6]*_t4;
  const double _t156 = _t13*params->h;
  const double _t157 = _hc1[5]*_t156;
  const double _t158 = _t26*_t4;
  const double _t159 = _hc0[5]*_t158;
  const double _t160 = _hc0[1]*_t155;
  const double _t161 = -_hc0[0]*_t13*_t159 + _hc0[1]*_t155*_t85 + _t129*_t13*_t32 + _t157*_t18*_t37 - _t157*_t99 - _t160*_t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t162 = _t125*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t163 = 0.6e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t164 = _t14*_t145;
  const double _t165 = _t1*_t26;
  const double _t166 = _hc0[0]*_t16;
  const double _t167 = 0.36e2*_t166;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t168 = _t141*params->h;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t169 = _hc1[6]*_t5;
  const double _t170 = _t128*_t58;
  const double _t171 = _t131*_t58;
  const double _t172 = _hc1[6]*_t127;
  const double _t173 = _hc0[5]*params->h;
  const double _t174 = _hc1[1]*_t37;
  const double _t175 = _t130*_t174;
  const double _t176 = 0.2e1*_hc1[1]*_hc1[5]*_t55*_t59*params->h - _t172 - _t173*_t175;
  const double _t177 = _t176*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t178 = 0.2e1*_t169;
  const double _t179 = _hc0[1]*_t140;
  const double _t180 = _t141*_t179;
  const double _t181 = _t61*_t9;
  const double _t182 = _hc1[5]*_t55;
  const double _t183 = _t181*_t182;
  const double _t184 = _t145*_t58;
  const double _t185 = _hc1[6]*_t140;
  const double _t186 = _hc0[6]*params->h;
  const double _t187 = _t11*_t174;
  const double _t188 = 0.4e1*_hc0[0]*_hc0[1]*_hc1[1]*_hc1[5]*_t55*_t9*params->h + 0.4e1*_hc0[1]*_hc0[5]*_hc1[1]*_t1*_t16*_t37*params->h - _t173*_t187 - _t175*_t186 - _t185*_t82;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t189 = _t157*_t37;
  const double _t190 = _t23*_t4;
  const double _t191 = _t55*_t96;
  const double _t192 = _hc1[5]*_t74;
  const double _t193 = 0.4e1*_t176;
  const double _t194 = _t174*_t86;
  const double _t195 = _t156*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t196 = _hc1[7]*_t5;
  const double _t197 = _t126*_t78;
  const double _t198 = _t121*_t125;
  const double _t199 = _t131*_t76;
  const double _t200 = _t176*_t61;
  const double _t201 = _hc1[7]*_t127;
  const double _t202 = _t126*_t74;
  const double _t203 = _t202*_t77;
  const double _t204 = 0.6e1*_hc1[5];
  const double _t205 = _hc1[2]*_t173;
  const double _t206 = _t130*_t37;
  const double _t207 = 0.4e1*_hc0[0]*_hc0[5]*_t55*_t77*_t9*params->h + 0.4e1*_hc1[1]*_hc1[6]*_t55*_t59*params->h + 0.2e1*_hc1[2]*_hc1[5]*_t55*_t59*params->h - _t201 - _t203*_t204 - _t205*_t206;
  const double _t208 = _t4*_t93;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t209 = _t37*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t210 = _t179*_t209;
  const double _t211 = _hc1[6]*_t210;
  const double _t212 = _t179*_t9;
  const double _t213 = _t83*_t86;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t214 = 0.8e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = _t151*_t9;
  const double _t216 = _t145*_t76;
  const double _t217 = _t188*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t218 = _t140*_t82;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t219 = _hc1[2]*_t206;
  const double _t220 = _hc1[1]*_hc1[6];
  const double _t221 = _t179*_t214;
  const double _t222 = _hc1[2]*_hc1[5];
  const double _t223 = _t101*_t140;
  const double _t224 = _t173*_t86;
  const double _t225 = 0.12e2*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t226 = _hc0[1]*_t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t227 = 0.3e1*_t58;
  const double _t228 = 0.3e1*_t172;
  const double _t229 = _t126*_t55;
  const double _t230 = _t109*_t125;
  const double _t231 = 0.3e1*_t169;
  const double _t232 = _t108*_t131;
  const double _t233 = 0.3e1*_t176;
  const double _t234 = _t233*_t76;
  const double _t235 = 0.3e1*_t131;
  const double _t236 = _t207*_t227;
  const double _t237 = _hc1[1]*_hc1[5];
  const double _t238 = _t202*_t237;
  const double _t239 = 0.18e2*_t238;
  const double _t240 = 0.18e2*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t241 = _hc0[5]*_t140;
  const double _t242 = _hc1[9]*_t5;
  const double _t243 = _t131*_t133;
  const double _t244 = (_t131 * _t131);
  const double _t245 = _t244*_t6;
  const double _t246 = _hc1[9]*_t127;
  const double _t247 = ((_hc1[5]) * (_hc1[5]));
  const double _t248 = ((_hc0[5]) * (_hc0[5]));
  const double _t249 = _hc1[5]*_t209;
  const double _t250 = _t248*_t4;
  const double _t251 = 0.2e1*_hc0[0]*_hc0[9]*_t3*_t9*params->h - _t18*_t250 - _t241*_t249 - _t246 + 0.2e1*_t247*_t55*_t59*params->h + 0.2e1*_t248*_t3*_t9*params->h;
  const double _t252 = _t251*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t253 = -_t3*params->h;
  const double _t254 = pow(_t2, -_t253 - 0.1e1);
  const double _t255 = _t244*_t254;
  const double _t256 = 0.2e1*_t255;
  const double _t257 = _t125*_t151;
  const double _t258 = _t257*_t9;
  const double _t259 = _t179*_t249;
  const double _t260 = _t129*_t96;
  const double _t261 = 0.4e1*_hc0[0]*_hc0[6]*_t3*_t9*params->h + 0.4e1*_hc0[1]*_hc0[5]*_t3*_t9*params->h - _hc0[1]*_t260 - _t259;
  const double _t262 = _hc0[9]*_t4;
  const double _t263 = _hc0[6]*_t140;
  const double _t264 = _hc0[5]*_t168;
  const double _t265 = _t250*_t26;
  const double _t266 = _t247*_t55;
  const double _t267 = _hc0[1]*_t250;
  const double _t268 = _hc0[10]*_t130*_t4 + _hc0[6]*_t129*_t85 - _hc0[6]*_t260 - _hc1[9]*_t218 + _t11*_t262 - _t144*_t262 + _t179*_t266*_t85 + _t226*_t264 - _t249*_t263 - _t264*_t86 - _t265*_t64 + _t267*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t269 = 0.4e1*_t1*pow(_t2, -_t253 - 0.2e1)*_t244;
  const double _t270 = _t125*_t131*_t96;
  const double _t271 = _t125*_t135;
  const double _t272 = 0.24e2*_t166;
  const double _t273 = _t129*_t13;
  const double _t274 = 0.32e2*_t31;
  const double _t275 = ((_hc0[6]) * (_hc0[6]));
  const double _t276 = _hc0[1]*_t168;
  const double _t277 = _hc0[6]*_t214;
  const double _t278 = _hc0[1]*_t129;
  const double _t279 = _hc0[0]*_hc0[9];
  const double _t280 = _hc0[10]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t281 = _hc1[10]*_t5;
  const double _t282 = _t244*_t58;
  const double _t283 = 0.2e1*_t171;
  const double _t284 = _hc1[1]*_t209;
  const double _t285 = 0.4e1*_hc1[1]*_hc1[5]*_t55*_t59*params->h - 0.2e1*_t172 - _t241*_t284;
  const double _t286 = _t251*_t58;
  const double _t287 = _hc1[10]*_t127;
  const double _t288 = _t202*_t247;
  const double _t289 = 0.6e1*_t288;
  const double _t290 = _t185*_t209;
  const double _t291 = _t175*params->h;
  const double _t292 = _t248*params->h;
  const double _t293 = _t292*_t99;
  const double _t294 = 0.8e1*_hc0[0]*_hc0[5]*_hc1[1]*_hc1[5]*_t55*_t9*params->h - _hc0[5]*_t290 - _hc0[9]*_t291 + 0.2e1*_hc1[1]*_hc1[9]*_t55*_t59*params->h + 0.4e1*_hc1[1]*_t1*_t16*_t248*_t37*params->h - _hc1[1]*_t289 - _hc1[1]*_t293 + 0.4e1*_hc1[5]*_hc1[6]*_t55*_t59*params->h - _t287;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t295 = 0.2e1*_t128;
  const double _t296 = _t171*_t261;
  const double _t297 = _t268*_t58;
  const double _t298 = _hc0[9]*params->h;
  const double _t299 = _hc0[6]*_t173;
  const double _t300 = 0.12e2*_hc1[1];
  const double _t301 = _t247*_t74;
  const double _t302 = _hc0[1]*_t173;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t303 = _t292*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t304 = _t244*_t76;
  const double _t305 = _t283*_t285;
  const double _t306 = _t251*_t76;
  const double _t307 = _t209*_t241;
  const double _t308 = _t294*_t61;
  const double _t309 = 0.4e1*_t229;
  const double _t310 = _t241*_t9;
  const double _t311 = _t214*_t241;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t312 = _hc1[12]*_t5;
  const double _t313 = 0.3e1*_t242;
  const double _t314 = (_t131 * _t131 * _t131);
  const double _t315 = 0.3e1*_t125;
  const double _t316 = _hc0[5]*_t214;
  const double _t317 = 0.4e1*_hc0[0]*_hc0[9]*_t3*_t9*params->h - _t142*_t316 - 0.2e1*_t246 + 0.4e1*_t247*_t55*_t59*params->h + 0.4e1*_t248*_t3*_t9*params->h - _t250*_t96;
  const double _t318 = _hc1[12]*_t127;
  const double _t319 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t320 = _t202*_t319;
  const double _t321 = _t163*_t37;
  const double _t322 = _t142*_t163;
  const double _t323 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t324 = _t158*_t323;
  const double _t325 = _t163*_t303;
  const double _t326 = _t1*_t159;
  const double _t327 = 0.2e1*_hc0[0]*_hc0[12]*_t3*_t9*params->h + 0.12e2*_hc0[0]*_hc0[5]*_t247*_t55*_t9*params->h - _hc0[0]*_t324 + 0.6e1*_hc0[5]*_hc0[9]*_t3*_t9*params->h - _hc0[9]*_t322 - _hc0[9]*_t326 + 0.6e1*_hc1[5]*_hc1[9]*_t55*_t59*params->h + 0.12e2*_hc1[5]*_t1*_t16*_t248*_t37*params->h - _hc1[5]*_t325 - _hc1[9]*_t241*_t321 + 0.16e2*_t29*_t3*_t30*_t323*params->h - _t318 - 0.6e1*_t320;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t328 = 0.6e1*_t242;
  const double _t329 = _t131*_t315;
  const double _t330 = _hc0[1]*_t264;
  const double _t331 = _t104*_t129;
  const double _t332 = _hc1[9]*_t321;
  const double _t333 = _hc0[9]*_t163;
  const double _t334 = _t225*_t62;
  const double _t335 = _t16*_t279;
  const double _t336 = _t319*_t74;
  const double _t337 = _t1*_t158;
  const double _t338 = _t323*_t4;
  const double _t339 = _t17*_t266;
  const double _t340 = _t314*_t58;
  const double _t341 = 0.3e1*_t246;
  const double _t342 = 0.3e1*_t128;
  const double _t343 = _t171*_t317;
  const double _t344 = _t171*_t251;
  const double _t345 = _hc0[9]*_t140;
  const double _t346 = _t327*_t58;
  const double _t347 = 0.12e2*_hc1[9];
  const double _t348 = _t347*_t62;
  const double _t349 = _t303*_t9;
  const double _t350 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t351 = ((_hc0[9]) * (_hc0[9]));
#endif

  const double f = _t6;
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
  const double df_dxs0 = 0;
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
  const double d2f_dxs02 = 0;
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
  const double df_dxt = _t12;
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
  const double d2f_dxt2 = _t15 - _t19 + _t24;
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
  const double d3f_dxt3 = -_t28 + _t34 + _t36 + _t43 - _t45;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = -_t26*_t47 + _t26*_t51 + _t46*_t50*_t54*_t56 + _t48*_t49 - _t48*_t50 - 0.144e3*_t49*_t51 + 0.48e2*_t49*_t52 + 0.176e3*_t50*_t51 - _t52*_t57;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t58*_t60 + _t58;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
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
  const double d3f_dz_dxs02 = 0;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_t63*_t66;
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
  const double d3f_dz_dxt2 = 0.4e1*_hc1[1]*_t1*_t13*_t16*_t20*_t37*_t5*_t59 - _t63*_t70 - _t67*_t68 - _t68*_t72;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = 0.12e2*_hc0[0]*_hc1[1]*_t16*_t20*_t25*_t37*_t5*_t59 + 0.24e2*_hc1[1]*_t20*_t25*_t29*_t30*_t37*_t5 + 0.24e2*_hc1[1]*_t25*_t29*_t30*_t38*_t5*_t55*_t59 - _t35*_t58*_t67 - _t35*_t58*_t72 - _t42*_t53*_t58*_t59*_t74 - _t71*_t73 - _t73*_t75;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t60*_t76 + _t76 + _t81;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = 0;
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = -_t76*_t84 + _t87*_t89 + _t92*_t93;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _t10*_t13*_t92 - _t100*_t76 + _t101*_t102 - _t102*_t97 - _t103*_t76 + _t104*_t13*_t39*_t59*_t90 + _t107*_t23*_t54 - _t23*_t92 + _t59*_t95 - _t95 + _t97*_t98;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.3e1*_hc1[1]*_hc1[2]*_t20*_t5*_t55*_t79 + _hc1[3]*_t5 - _t108*_t60 - _t113 - _t114*_t115;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0.12e2*_hc0[0]*_hc0[1]*_hc1[1]*_hc1[2]*_t20*_t5*_t55*_t59*_t9 + 0.6e1*_hc0[0]*_hc0[1]*_hc1[1]*_hc1[2]*_t38*_t5*_t74*_t79*_t9 - _t108*_t84 - _t109*_t111*_t118*_t54*_t93 - _t110*_t116*_t64*_t91 - _t117*_t64*_t88;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = ((_hc1[2]) * (_hc1[2]))*_t114*_t55 + 0.4e1*_hc1[3]*_t122*_t58 + 0.12e2*_t105*_t120*_t80 - 0.6e1*_t106*_t123*_t76 + 0.8e1*_t112*_t118*_t120 - _t119*_t60 + _t119 - 0.18e2*_t124*_t76 + _t120*_t54*(_t59 * _t59 * _t59 * _t59)/pow(_hc1[0], 0.7e1);
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t125 + _t132;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _t134*_t135 + _t139 + _t146;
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
  const double d3f_drs_dxt2 = _t134*_t147 + _t137*_t14 + _t145*_t154 - _t147*_t149 + _t149*_t150 - _t151*_t152 + _t151*_t153*_t17 + _t161*_t6;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = -_hc0[0]*_t125*_t158*_t25 + _t125*_t33*_t4 + _t125*_t42*_t71 - _t131*_t28 + _t131*_t34 + _t131*_t36 + _t131*_t43 - _t131*_t45 + _t138*_t161*_t163 + _t145*_t153*_t165 + _t162*_t35 - _t162*_t44 + _t163*_t164 - _t164*_t165 + _t6*(0.12e2*_hc0[0]*_hc1[5]*_t16*_t25*_t37*params->h + 0.96e2*_hc0[5]*_t1*_t25*_t3*_t30*params->h + 0.48e2*_hc0[6]*_t13*_t29*_t3*_t30*params->h - _t129*_t25*_t57 - _t13*_t155*_t167 - _t159*_t25 - _t168*_t33);
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t169 - _t170 - _t171*_t60 + _t171 + _t177;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = 0;
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _t12*_t176 + _t135*_t178*_t9 - _t171*_t84 - _t180*_t181 - _t183*_t66 - _t184*_t60 + _t184 + _t188*_t6;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = 0.4e1*_hc0[0]*_hc0[1]*_t188*_t5*_t9*params->h + _hc1[0]*_t5*(0.12e2*_hc0[0]*_hc0[5]*_hc1[1]*_t13*_t16*_t37*params->h + 0.8e1*_hc0[1]*_hc0[6]*_hc1[1]*_t1*_t16*_t37*params->h - _hc0[5]*_t156*_t174*_t32 + 0.4e1*_hc1[1]*_hc1[5]*_t13*_t55*_t9*params->h - _hc1[1]*_t157*_t191 + 0.4e1*_hc1[6]*_t1*_t13*_t16*_t37*params->h - _hc1[6]*_t195 - _t186*_t194) + 0.4e1*_hc1[1]*_hc1[5]*_t1*_t13*_t16*_t20*_t5*_t55*_t59 + 0.4e1*_hc1[1]*_hc1[5]*_t1*_t13*_t16*_t37*_t5*params->h + 0.4e1*_hc1[1]*_t1*_t13*_t131*_t16*_t20*_t37*_t5*_t59 + _hc1[1]*_t161*_t5 - _hc1[5]*_t191*_t58*_t69 + 0.4e1*_hc1[6]*_t1*_t13*_t16*_t20*_t37*_t5 + 0.2e1*_hc1[6]*_t13*_t3*_t5*_t9*params->h + 0.4e1*_t1*_t13*_t16*_t176*_t20*_t3*_t5 - _t100*_t171 - _t103*_t171 + 0.2e1*_t13*_t176*_t5*_t9*params->h - _t152*_t193 - _t161*_t58*_t60 - _t169*_t190 - _t171*_t94 - _t181*_t189 - _t183*_t70 - _t184*_t75*_t87 - _t192*_t38*_t59*_t68;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t128*_t76 + _t131*_t81 + _t133*_t197 - _t172*_t61 + _t196 + _t198*_t90 - _t199*_t60 + _t199 - _t200*_t60 + _t200 + _t207*_t6;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = -_hc1[6]*_t213*_t55*_t58 + _t107*_t134*_t38*_t64 + _t12*_t207 + _t125*_t214*_t66*_t90 + _t137*_t64*_t92 - _t143*_t76 + _t145*_t81 + _t148*_t212*_t78 - _t182*_t65*_t76*_t93 - _t193*_t58*_t62*_t66 + _t196*_t208 - _t199*_t84 - _t211*_t58 + _t215*_t64*_t89 - _t216*_t60 + _t216 - _t217*_t60 + _t217 + _t6*(_hc0[6]*_t223 - _hc1[7]*_t218 + _t144*_t205*_t37 - _t173*_t226*_t78 + _t179*_t222*_t55*_t85 - _t186*_t219 - _t205*_t82 - _t212*_t225*_t90 + _t220*_t221*_t55 + _t224*_t78);
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = 0.6e1*_hc1[2]*_hc1[5]*_t229*_t58 + _hc1[2]*_t121*_t192*_t227 + 0.3e1*_hc1[2]*_t122*_t171 + _hc1[8]*_t5 - _t108*_t128 - 0.6e1*_t110*_t198 - _t113*_t131 - _t115*_t235*_t80 - _t118*_t123*_t230 + _t124*_t231 + 0.6e1*_t169*_t197 - _t201*_t227 - 0.6e1*_t202*_t230 - _t228*_t76 - _t232*_t60 + _t232 + _t233*_t81 - _t234*_t60 + _t234 - _t236*_t60 + _t236 + _t6*(0.12e2*_hc0[0]*_hc0[5]*_hc1[1]*_hc1[2]*_t55*_t9*params->h + 0.6e1*_hc1[1]*_hc1[7]*_t55*_t59*params->h + 0.6e1*_hc1[2]*_hc1[6]*_t55*_t59*params->h - _hc1[2]*_t239 + 0.2e1*_hc1[3]*_hc1[5]*_t55*_t59*params->h - _hc1[3]*_t173*_t206 + 0.24e2*_hc1[5]*_t105*_t109*_t59*params->h - _hc1[8]*_t127 - _t117*_t241 - _t203*_t240);
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t242 + _t243 + _t245 + _t252;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t12*_t251 + _t132*_t261 + _t133*_t145 + _t135*_t258 + _t179*_t256 + _t208*_t242 + _t268*_t6;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _t10*_t147*_t242 + _t132*(-_t104*_t160 - _t157*_t209 + _t160*_t214 + _t189*_t96 - _t272*_t273 + _t273*_t274) + _t133*_t161 + _t138*_t215*_t261 + _t145*_t214*_t271 + _t146*_t261 + _t147*_t258 - _t147*_t270 + _t15*_t251 + _t150*_t270 + _t154*_t268 + _t156*_t256 - _t156*_t269 - _t19*_t251 - _t190*_t242 + _t24*_t251 + _t242*_t94 + _t269*_t3*_t69 + _t6*(0.24e2*_hc0[0]*_hc0[5]*_hc1[5]*_t13*_t16*_t37*params->h + 0.4e1*_hc0[1]*_hc0[10]*_t3*_t9*params->h + 0.64e2*_hc0[1]*_hc0[5]*_hc0[6]*_t29*_t3*_t30*params->h + 0.16e2*_hc0[1]*_hc0[6]*_hc1[5]*_t1*_t16*_t37*params->h - _hc0[5]*_t189*_t274 - 0.48e2*_hc0[6]*_t166*_t278 + 0.16e2*_hc0[9]*_t13*_t29*_t3*_t30*params->h + 0.4e1*_hc1[9]*_t1*_t13*_t16*_t37*params->h - _hc1[9]*_t195 + 0.96e2*_t1*_t13*_t248*_t3*_t30*params->h - _t13*_t158*_t279 + 0.4e1*_t13*_t247*_t55*_t9*params->h - _t13*_t250*_t57 - _t13*_t265 - _t156*_t266*_t96 - _t226*_t280 + 0.4e1*_t275*_t3*_t9*params->h - _t275*_t4*_t96 - _t276*_t277);
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_t128*_t283 + _t131*_t178 + _t132*_t285 + _t133*_t176 - _t246*_t58 + _t281 - _t282*_t60 + _t282 - _t286*_t60 + _t286 + _t294*_t6;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = -_hc1[9]*_t179*_t63 - _hc1[9]*_t181*_t55*_t66 + _t12*_t294 + _t132*(0.8e1*_hc0[0]*_hc0[1]*_hc1[1]*_hc1[5]*_t55*_t9*params->h + 0.8e1*_hc0[1]*_hc0[5]*_hc1[1]*_t1*_t16*_t37*params->h - _t173*_t194 - _t211 - _t263*_t284) + _t133*_t188 + _t135*_t169*_t215 + _t139*_t285 + _t145*_t178 + _t146*_t285 - _t171*_t182*_t213 - _t171*_t259 - _t174*_t256*_t66 - _t184*_t295 + _t193*_t271*_t9 + _t208*_t281 - _t286*_t84 - _t296*_t60 + _t296 - _t297*_t60 + _t297 + _t6*(0.4e1*_hc0[0]*_hc0[1]*_hc1[1]*_hc1[9]*_t55*_t9*params->h + 0.12e2*_hc0[0]*_hc0[1]*_hc1[1]*_t16*_t248*_t37*params->h + 0.8e1*_hc0[0]*_hc0[1]*_hc1[5]*_hc1[6]*_t55*_t9*params->h + 0.8e1*_hc0[0]*_hc0[6]*_hc1[1]*_hc1[5]*_t55*_t9*params->h + 0.8e1*_hc0[1]*_hc0[5]*_hc1[1]*_hc1[5]*_t55*_t9*params->h + 0.8e1*_hc0[1]*_hc0[5]*_hc1[6]*_t1*_t16*_t37*params->h + 0.4e1*_hc0[1]*_hc0[9]*_hc1[1]*_t1*_t16*_t37*params->h - _hc0[1]*_hc1[1]*_t303*_t32 - _hc0[10]*_t291 + 0.8e1*_hc0[5]*_hc0[6]*_hc1[1]*_t1*_t16*_t37*params->h - _hc0[6]*_t290 - _hc1[10]*_t218 - _hc1[6]*_t224*_t37 - _t17*_t237*_t302*_t56 - _t187*_t298 - _t212*_t300*_t301 - _t284*_t299);
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc1[11]*_t5 + _t124*_t242 + _t124*_t243 + _t132*(0.8e1*_hc0[0]*_hc0[5]*_t55*_t77*_t9*params->h + 0.8e1*_hc1[1]*_hc1[6]*_t55*_t59*params->h + 0.4e1*_hc1[2]*_hc1[5]*_t55*_t59*params->h - _hc1[2]*_t307 - 0.2e1*_t201 - _t203*_t225) + _t133*_t207 + _t136*_t196 + _t169*_t193 - _t170*_t193 - 0.4e1*_t171*_t172 + _t177*_t285 + 0.2e1*_t197*_t242 + _t197*_t257 - _t199*_t295 + _t244*_t81 - _t246*_t76 + _t251*_t81 - _t287*_t61 - _t304*_t60 + _t304 - _t305*_t60 + _t305 - _t306*_t60 + _t306 - _t308*_t60 + _t308 + _t6*(_hc0[9]*_t223 + _hc1[1]*_hc1[10]*_t309 - _hc1[11]*_t127 + 0.2e1*_hc1[2]*_hc1[9]*_t229 + _hc1[2]*_t18*_t303 - _hc1[2]*_t289 - _hc1[2]*_t293 + _hc1[5]*_hc1[7]*_t309 - 0.24e2*_hc1[5]*_t310*_t90 + ((_hc1[6]) * (_hc1[6]))*_t309 - 0.24e2*_hc1[6]*_t238 - _hc1[7]*_t307 - 0.6e1*_hc1[9]*_t203 + _t101*_t292 + 0.24e2*_t105*_t126*_t247*_t77 - _t219*_t298 + _t220*_t310*_t56 + _t222*_t311*_t55 - _t292*_t97);
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t131*_t313 + _t132*_t251 + _t132*_t317 + _t244*_t315 + _t251*_t315 + _t312 + _t314*_t6 + _t327*_t6;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _t12*_t327 + _t125*_t163*_t251*_t4*_t64 + _t131*_t135*_t328*_t9 + _t132*_t268 + _t132*(_hc0[0]*_t280*_t85 + _hc0[6]*_t129*_t214 - _hc0[6]*_t331 - _hc1[9]*_t210 + _t104*_t330 - _t142*_t277 - _t214*_t330 + _t221*_t266 - _t226*_t262 + _t262*_t86 - _t267*_t272 + _t267*_t274) + _t135*_t204*_t255 + _t139*_t251 + _t139*_t317 + _t145*_t313 + _t146*_t251 + _t146*_t317 + 0.2e1*_t179*_t254*_t314 + _t208*_t312 + _t245*(0.6e1*_hc0[0]*_hc0[6]*_t3*_t9*params->h + 0.6e1*_hc0[1]*_hc0[5]*_t3*_t9*params->h - _hc0[1]*_t326 - _t163*_t180) + _t261*_t329 + _t268*_t315 + _t6*(0.12e2*_hc0[0]*_hc0[1]*_hc1[5]*_hc1[9]*_t55*_t9*params->h + 0.36e2*_hc0[0]*_hc0[1]*_hc1[5]*_t16*_t248*_t37*params->h + 0.2e1*_hc0[0]*_hc0[13]*_t3*_t9*params->h + 0.12e2*_hc0[0]*_hc0[6]*_t247*_t55*_t9*params->h + 0.2e1*_hc0[1]*_hc0[12]*_t3*_t9*params->h + 0.48e2*_hc0[1]*_hc0[5]*_hc0[9]*_t29*_t3*_t30*params->h + 0.12e2*_hc0[1]*_hc0[5]*_hc1[9]*_t1*_t16*_t37*params->h + 0.12e2*_hc0[1]*_hc0[5]*_t247*_t55*_t9*params->h + 0.12e2*_hc0[1]*_hc0[9]*_hc1[5]*_t1*_t16*_t37*params->h - 0.48e2*_hc0[1]*_hc1[5]*_t303*_t31 + 0.96e2*_hc0[1]*_t1*_t3*_t30*_t323*params->h - _hc0[1]*_t324 - _hc0[1]*_t338*_t57 + 0.6e1*_hc0[10]*_hc0[5]*_t3*_t9*params->h - _hc0[10]*_t322 - _hc0[10]*_t326 - _hc0[12]*_t144*_t4 + 0.24e2*_hc0[5]*_hc0[6]*_hc1[5]*_t1*_t16*_t37*params->h + 0.6e1*_hc0[6]*_hc0[9]*_t3*_t9*params->h - _hc0[6]*_hc0[9]*_t337 - _hc0[6]*_t167*_t250 + 0.48e2*_hc0[6]*_t248*_t29*_t3*_t30*params->h - _hc1[12]*_t218 - _t116*_t179*_t336 - _t263*_t332 - _t276*_t333 - 0.36e2*_t278*_t335 - _t299*_t334 - _t302*_t332 - 0.24e2*_t302*_t339);
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc1[13]*_t5 + _t132*_t294 + _t132*(0.16e2*_hc0[0]*_hc0[5]*_hc1[1]*_hc1[5]*_t55*_t9*params->h + 0.4e1*_hc1[1]*_hc1[9]*_t55*_t59*params->h + 0.8e1*_hc1[1]*_t1*_t16*_t248*_t37*params->h + 0.8e1*_hc1[5]*_hc1[6]*_t55*_t59*params->h - _t185*_t316*_t37 - _t284*_t292 - _t284*_t345 - 0.2e1*_t287 - _t288*_t300) - _t171*_t341 + _t177*_t251 + _t177*_t317 + _t231*_t244 + _t231*_t251 + _t233*_t242 + _t235*_t281 + _t245*(0.6e1*_hc1[1]*_hc1[5]*_t55*_t59*params->h - _t163*_t174*_t241 - _t228) - _t282*_t342 + _t285*_t329 - _t286*_t342 + _t294*_t315 - _t318*_t58 - _t340*_t60 + _t340 - _t343*_t60 + _t343 - _t344*_t60 + _t344 - _t346*_t60 + _t346 + _t6*(0.12e2*_hc0[0]*_hc0[5]*_hc1[1]*_hc1[9]*_t55*_t9*params->h + 0.24e2*_hc0[0]*_hc0[5]*_hc1[5]*_hc1[6]*_t55*_t9*params->h + 0.12e2*_hc0[0]*_hc0[9]*_hc1[1]*_hc1[5]*_t55*_t9*params->h + 0.12e2*_hc0[0]*_hc1[1]*_t16*_t323*_t37*params->h - _hc0[12]*_t291 + 0.12e2*_hc0[5]*_hc0[9]*_hc1[1]*_t1*_t16*_t37*params->h - _hc0[9]*_t185*_t321 + 0.2e1*_hc1[1]*_hc1[12]*_t55*_t59*params->h + 0.12e2*_hc1[1]*_hc1[5]*_t248*_t55*_t9*params->h + 0.24e2*_hc1[1]*_t105*_t319*_t59*params->h - 0.36e2*_hc1[1]*_t301*_t310 + 0.6e1*_hc1[10]*_hc1[5]*_t55*_t59*params->h - _hc1[10]*_t241*_t321 - _hc1[13]*_t127 + 0.6e1*_hc1[6]*_hc1[9]*_t55*_t59*params->h + 0.12e2*_hc1[6]*_t1*_t16*_t248*_t37*params->h - _hc1[6]*_t325 - _hc1[9]*_t239 - 0.24e2*_t17*_t237*_t292*_t55 - _t173*_t174*_t333 - _t174*_t32*_t323*params->h - _t240*_t288);
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[14]*_t5 + (_t131 * _t131 * _t131 * _t131)*_t6 + 0.2e1*_t132*_t327 + _t132*(0.4e1*_hc0[0]*_hc0[12]*_t3*_t9*params->h + 0.24e2*_hc0[0]*_hc0[5]*_t247*_t55*_t9*params->h + 0.12e2*_hc0[5]*_hc0[9]*_t3*_t9*params->h - 0.24e2*_hc0[9]*_t129*_t17 + 0.12e2*_hc1[5]*_hc1[9]*_t55*_t59*params->h + 0.24e2*_hc1[5]*_t1*_t16*_t248*_t37*params->h - _t225*_t349 - _t241*_t348 - _t272*_t338 + 0.32e2*_t29*_t3*_t30*_t323*params->h - 0.2e1*_t318 - 0.12e2*_t320 - _t334*_t345) + _t148*_t314 + _t148*_t327 + _t151*_t312 + _t244*_t328 + _t245*_t251 + _t245*_t317 + _t245*(0.6e1*_hc0[0]*_hc0[9]*_t3*_t9*params->h - _t1*_t265 - _t241*_t334 + 0.6e1*_t247*_t55*_t59*params->h + 0.6e1*_t248*_t3*_t9*params->h - _t341) + (_t251 * _t251)*_t6 + _t251*_t257 + _t251*_t328 + _t252*_t317 + _t257*_t317 + _t6*(0.2e1*_hc0[0]*_hc0[14]*_t3*_t9*params->h + 0.48e2*_hc0[0]*_hc0[5]*_hc1[5]*_hc1[9]*_t55*_t9*params->h + 0.24e2*_hc0[0]*_hc0[9]*_t247*_t55*_t9*params->h + 0.48e2*_hc0[0]*_hc1[5]*_t16*_t323*_t37*params->h + 0.8e1*_hc0[12]*_hc0[5]*_t3*_t9*params->h - _hc0[12]*_t142*_t214 - _hc0[12]*_t331 + 0.48e2*_hc0[5]*_hc0[9]*_hc1[5]*_t1*_t16*_t37*params->h + 0.96e2*_hc0[9]*_t248*_t29*_t3*_t30*params->h - 0.24e2*_hc0[9]*_t264*_t9 + 0.8e1*_hc1[12]*_hc1[5]*_t55*_t59*params->h - _hc1[12]*_t311*_t37 - _hc1[14]*_t127 + 0.24e2*((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]))*_t105*_t59*params->h + 0.6e1*((_hc1[9]) * (_hc1[9]))*_t55*_t59*params->h + 0.24e2*_hc1[9]*_t1*_t16*_t248*_t37*params->h - 0.36e2*_hc1[9]*_t288 + 0.96e2*_t1*_t3*_t30*_t350*params->h - _t158*_t350 - 0.64e2*_t168*_t31*_t323 + 0.24e2*_t247*_t248*_t55*_t9*params->h - 0.72e2*_t250*_t335 - 0.48e2*_t292*_t339 + 0.6e1*_t3*_t351*_t9*params->h - 0.48e2*_t310*_t336 - _t337*_t351 - _t345*_t348 - _t347*_t349 - _t350*_t4*_t57);
  out[125] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_C_CHACHIYO_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_chachiyo.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_chachiyo.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_chachiyo.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_chachiyo.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_chachiyo.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_chachiyo.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_chachiyo.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_chachiyo.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_chachiyo.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_chachiyo.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t3*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0));
  const double _t10 = _t9 + ((_t9 + 0.1e1) * (_t9 + 0.1e1)) + 0.2e1;
  const double _t11 = _t10*_t9;
  const double _t12 = 0.2e1*_t11;
  double _hc0[15];
  cha_t(p, _t6, _t7*_t8, _hc0);
  double _hc1[5];
  e0(p, _t6, _hc1);
  double _hc2[5];
  e1(p, _t6, _hc2);
  const double _t13 = _hc1[0] - _t12*(-_hc1[0] + _hc2[0]);
  const double _t14 = ((_hc0[0]) * (_hc0[0]));
  const double _t15 = _t14 + 0.1e1;
  const double _t16 = (0.1e1 / (_t13));
  const double _t17 = _t16*params->h;
  const double _t18 = pow(_t15, _t17);
  const double _t19 = _t13*_t18;
  const double zk = _t19;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t20 = _t3*_t8;
  const double _t21 = (0.1e1 / 0.6e1)*_t20;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t31 = _t30*_t7;
  const double _t33 = (0.1e1 / 0.3e1)*_t20;
  const double _t44 = (0.1e1 / (_t7));
  double _hc3[15];
  cha_t(p, _t6, 0, _hc3);
  const double _t22 = _hc1[1]*_t21;
  const double _t23 = -_hc2[1]*_t21 + _t22;
  const double _t24 = _t12*_t23 + _t22;
  const double _t25 = -_t24;
  const double _t26 = _t18*_t25;
  const double _t27 = _t26*na;
  const double _t28 = _hc0[0]*_t17;
  const double _t29 = (0.1e1 / (_t15));
  const double _t32 = _hc3[1]*_t31;
  const double _t34 = -_hc0[5]*_t33 - 0.8e1 / 0.3e1*_t32;
  const double _t35 = _t29*_t34;
  const double _t36 = _t28*_t35;
  const double _t37 = (0.1e1 / (_t13 * _t13));
  const double _t38 = params->h*log(_t15);
  const double _t39 = _t37*_t38;
  const double _t40 = _t24*_t39;
  const double _t41 = _t36 + _t40;
  const double _t42 = _t19*_t41;
  const double _t43 = _t42*na;
  const double _t45 = _hc3[1]*_t44;
  const double _t46 = _t4*_t45;
  const double _t47 = _hc0[0]*params->h;
  const double _t48 = _t18*_t29;
  const double _t49 = _t47*_t48;
  const double _t50 = _t46*_t49;
  const double dF_dna = _t19 + _t27 + _t43;
  const double dF_dgaa = _t50;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t51 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t52 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t53 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t54 = (0.1e1 / 0.36e2)*_t53;
  const double _t55 = _t51*_t52;
  const double _t57 = _t3*_t30;
  const double _t58 = (0.2e1 / 0.9e1)*_t57;
  const double _t78 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t79 = _t7*_t78;
  const double _t81 = (0.4e1 / 0.9e1)*_t57;
  const double _t83 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t84 = _t3*_t83;
  const double _t97 = 0.4e1*_t11;
  const double _t110 = _t30*_t44;
  const double _t113 = _t3*_t53;
  const double _t124 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t128 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t130 = (0.1e1 / (gaa));
  const double _t133 = (0.1e1 / 0.2e1)*params->h;
  const double _t141 = ((params->h) * (params->h));
  const double _t56 = _hc1[2]*_t55;
  const double _t59 = _hc1[1]*_t58 + _t54*_t56;
  const double _t60 = (0.2e1 / 0.9e1)*_hc2[1]*_t1*_t2*_t30 + (0.1e1 / 0.36e2)*_hc2[2]*_t51*_t52*_t53 - _t59;
  const double _t61 = -_t12*_t60 + _t59;
  const double _t62 = _t18*_t61;
  const double _t63 = _t62*na;
  const double _t64 = (_t41 * _t41);
  const double _t65 = _t19*na;
  const double _t66 = _t64*_t65;
  const double _t67 = 0.2e1*_t27;
  const double _t68 = (_t34 * _t34);
  const double _t69 = (0.1e1 / (_t15 * _t15));
  const double _t70 = _t17*_t69;
  const double _t71 = _t14*_t70;
  const double _t72 = _t68*_t71;
  const double _t73 = -_hc0[5]*_t21 - 0.4e1 / 0.3e1*_t32;
  const double _t74 = _t17*_t35;
  const double _t75 = _t73*_t74;
  const double _t76 = _hc3[6]*_t31;
  const double _t77 = _hc0[9]*_t20;
  const double _t80 = _hc3[1]*_t79;
  const double _t82 = _hc3[6]*_t7;
  const double _t85 = _t82*_t84;
  const double _t86 = _hc0[5]*_t81 + (0.56e2 / 0.9e1)*_t80 + (0.4e1 / 0.9e1)*_t85;
  const double _t87 = _t20*((0.4e1 / 0.9e1)*_t76 + (0.1e1 / 0.18e2)*_t77) + _t86;
  const double _t88 = _t28*_t29;
  const double _t89 = _t87*_t88;
  const double _t90 = _t35*_t47;
  const double _t91 = _t24*_t37;
  const double _t92 = 0.2e1*_t91;
  const double _t93 = -_t61;
  const double _t94 = _t39*_t93;
  const double _t95 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t96 = _t38*_t95;
  const double _t98 = _hc1[1]*_t33 + _t23*_t97;
  const double _t99 = _t24*_t98;
  const double _t100 = _t96*_t99;
  const double _t101 = _t100 - _t72 + _t75 + _t89 + _t90*_t92 + _t94;
  const double _t102 = _t101*_t65;
  const double _t103 = _t45*_t8;
  const double _t104 = _t103*_t49;
  const double _t105 = pow(_t15, _t17 - 0.1e1);
  const double _t106 = _t105*_t25;
  const double _t107 = _t28*_t46;
  const double _t108 = _t106*_t107;
  const double _t109 = _t41*_t50;
  const double _t111 = _hc3[1]*_t110;
  const double _t112 = _hc3[6]*_t44;
  const double _t114 = _t112*_t113;
  const double _t115 = -0.4e1 / 0.3e1*_t111 - 0.1e1 / 0.6e1*_t114;
  const double _t116 = _t115*_t88;
  const double _t117 = _t103*_t74;
  const double _t118 = _t34*_t71;
  const double _t119 = _t103*_t118;
  const double _t120 = _t29*_t47;
  const double _t121 = _t103*_t120;
  const double _t122 = _t116 + (0.1e1 / 0.2e1)*_t117 - _t119 + _t121*_t91;
  const double _t123 = _t122*_t65;
  const double _t125 = _hc3[1]*_t124;
  const double _t126 = _t125*_t49;
  const double _t127 = _t126*_t5;
  const double _t129 = ((_hc3[1]) * (_hc3[1]));
  const double _t131 = _t129*_t130;
  const double _t132 = _t128*_t131;
  const double _t134 = _t133*_t48;
  const double _t135 = _t132*_t134;
  const double _t136 = _t132*_t14;
  const double _t137 = _t69*params->h;
  const double _t138 = _t137*_t18;
  const double _t139 = _t136*_t138;
  const double _t140 = pow(_t15, _t17 - 0.2e1);
  const double _t142 = _t141*_t16;
  const double _t143 = _t140*_t142;
  const double _t144 = _t136*_t143;
  const double d2F_dna2 = _t102 + 0.2e1*_t26 + _t41*_t67 + 0.2e1*_t42 + _t63 + _t66;
  const double d2F_dna_dgaa = _t104 + _t108 + _t109 + _t123;
  const double d2F_dgaa2 = -_t127 + _t135 - _t139 + _t144;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t145 = (0.1e1 / (M_PI));
  const double _t146 = (0.1e1 / (na * na * na * na));
  const double _t147 = (0.1e1 / 0.36e2)*_t146;
  const double _t148 = _t3*_t78;
  const double _t149 = (0.14e2 / 0.27e2)*_t148;
  const double _t150 = (0.1e1 / 0.9e1)*_t83;
  const double _t178 = (0.2e1 / 0.9e1)*_t83;
  const double _t204 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t207 = (0.28e2 / 0.27e2)*_t148;
  const double _t208 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t211 = _t53*_t55;
  const double _t215 = _t7*_t84;
  const double _t220 = (0.1e1 / 0.2e1)*_t20;
  const double _t295 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t299 = (0.1e1 / (gaa * gaa));
  const double _t300 = (0.3e1 / 0.4e1)*_t299;
  const double _t305 = (0.1e1 / (na * na * na));
  const double _t323 = ((params->h) * (params->h) * (params->h));
  const double _t151 = _hc1[3]*_t145;
  const double _t152 = _hc1[1]*_t149 + _t147*_t151 + _t150*_t56;
  const double _t153 = -_hc2[1]*_t149 - _hc2[2]*_t150*_t55 - _hc2[3]*_t145*_t147 + _t152;
  const double _t154 = _t12*_t153 + _t152;
  const double _t155 = -_t154;
  const double _t156 = _t155*_t18;
  const double _t157 = _t156*na;
  const double _t158 = 0.3e1*_t19;
  const double _t159 = (_t41 * _t41 * _t41);
  const double _t160 = 0.6e1*_t26;
  const double _t161 = 0.3e1*_t27;
  const double _t162 = 0.3e1*_t63;
  const double _t163 = 0.4e1*_t91;
  const double _t164 = 0.2e1*_t100 + _t163*_t90 - 0.2e1*_t72 + 0.2e1*_t75 + 0.2e1*_t89 + 0.2e1*_t94;
  const double _t165 = (_t34 * _t34 * _t34);
  const double _t166 = _t28*_t69;
  const double _t167 = _t165*_t166;
  const double _t168 = _t165*_t17;
  const double _t169 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t170 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t171 = _t169*_t170;
  const double _t172 = 0.2e1*_t171;
  const double _t173 = _t166*_t68;
  const double _t174 = _t173*_t73;
  const double _t175 = 0.3e1*_t91;
  const double _t176 = _t137*_t14;
  const double _t177 = _t176*_t68;
  const double _t179 = _t3*_t82;
  const double _t180 = _hc0[5]*_t58 + _t178*_t179 + _t20*((0.2e1 / 0.9e1)*_t76 + (0.1e1 / 0.36e2)*_t77) + (0.28e2 / 0.9e1)*_t80;
  const double _t181 = _t180*_t74;
  const double _t182 = _t17*_t29;
  const double _t183 = _t182*_t73;
  const double _t184 = _t183*_t87;
  const double _t185 = _t118*_t87;
  const double _t186 = _hc0[5]*_t57;
  const double _t187 = (0.8e1 / 0.9e1)*_t186 + _t20*((0.8e1 / 0.9e1)*_t76 + (0.1e1 / 0.9e1)*_t77) + (0.112e3 / 0.9e1)*_t80 + (0.8e1 / 0.9e1)*_t85;
  const double _t188 = _t118*_t187;
  const double _t189 = _t35*params->h;
  const double _t190 = _t175*_t73;
  const double _t191 = 0.3e1*_t93;
  const double _t192 = _t37*_t90;
  const double _t193 = _t154*_t39;
  const double _t194 = 0.3e1*_t87;
  const double _t195 = _t194*_t91;
  const double _t196 = _t95*_t99;
  const double _t197 = _t196*_t90;
  const double _t198 = _t53*_t56;
  const double _t199 = -_hc1[1]*_t81 + 0.4e1*_t10*_t60*_t9 - 0.1e1 / 0.18e2*_t198;
  const double _t200 = _t24*_t96;
  const double _t201 = _t199*_t200;
  const double _t202 = _t96*_t98;
  const double _t203 = 0.2e1*_t93;
  const double _t205 = _hc3[1]*_t7;
  const double _t206 = _t204*_t205;
  const double _t209 = _t179*_t208;
  const double _t210 = _hc3[6]*_t57;
  const double _t212 = (0.2e1 / 0.27e2)*_hc3[10];
  const double _t213 = _hc3[6]*_t79;
  const double _t214 = _hc0[9]*_t57;
  const double _t216 = _hc3[10]*_t31;
  const double _t217 = _hc0[12]*_t20;
  const double _t218 = -_hc0[5]*_t207 + _t1*_t2*_t30*(-0.32e2 / 0.27e2*_t76 - 0.4e1 / 0.27e2*_t77) + _t1*_t2*_t8*(_t1*_t2*_t8*(-0.2e1 / 0.27e2*_t216 - 0.1e1 / 0.108e3*_t217) - _t212*_t215 - 0.28e2 / 0.27e2*_t213 - 0.2e1 / 0.27e2*_t214) - 0.560e3 / 0.27e2*_t206 - 0.56e2 / 0.27e2*_t209 + _t30*_t7*(-0.16e2 / 0.27e2*_t210 - _t211*_t212);
  const double _t219 = _t218*_t88;
  const double _t221 = _hc1[1]*_t220 + 0.6e1*_t11*_t23;
  const double _t222 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t223 = _t222*_t38*_t99;
  const double _t224 = _t221*_t223;
  const double _t225 = _t120*_t195 - _t167 + _t168*_t172 - _t174 - _t175*_t177 + _t181 + 0.2e1*_t184 - _t185 - _t188 + _t189*_t190 + _t191*_t192 + _t193 + 0.3e1*_t197 + _t201 + _t202*_t203 + _t219 + _t224;
  const double _t226 = _t106*_t28;
  const double _t227 = 0.2e1*_t103;
  const double _t228 = _t105*_t107;
  const double _t229 = _t228*_t61;
  const double _t230 = 0.2e1*_t41;
  const double _t231 = 0.2e1*_t19;
  const double _t232 = 0.2e1*_t118;
  const double _t233 = _t103*_t120*_t92 - _t103*_t232 + 0.2e1*_t116 + _t117;
  const double _t234 = _t17*_t68;
  const double _t235 = _t172*_t234;
  const double _t236 = _t115*_t73;
  const double _t237 = _t182*_t236;
  const double _t238 = -0.2e1 / 0.3e1*_t111 - 0.1e1 / 0.12e2*_t114;
  const double _t239 = _t238*_t74;
  const double _t240 = -0.8e1 / 0.3e1*_t111 - 0.1e1 / 0.3e1*_t114;
  const double _t241 = _t118*_t240;
  const double _t242 = _t166*_t73;
  const double _t243 = _t103*_t34;
  const double _t244 = _t242*_t243;
  const double _t245 = _t45*_t78;
  const double _t246 = _t112*_t84;
  const double _t247 = _hc3[6]*_t110;
  const double _t248 = _hc3[10]*_t3;
  const double _t249 = _t20*((0.2e1 / 0.9e1)*_t247 + _t248*_t44*_t54) + (0.28e2 / 0.9e1)*_t245 + (0.4e1 / 0.9e1)*_t246;
  const double _t250 = _t249*_t88;
  const double _t251 = _t182*_t87;
  const double _t252 = _t103*_t251;
  const double _t253 = _t71*_t87;
  const double _t254 = _t103*_t253;
  const double _t255 = _t115*_t120;
  const double _t256 = _t103*_t189;
  const double _t257 = _t176*_t243;
  const double _t258 = _t37*_t93;
  const double _t259 = _t121*_t196;
  const double _t260 = -_t103*_t173 + _t103*_t235 + _t121*_t258 + _t237 + _t239 - _t241 - _t244 + _t250 + (0.1e1 / 0.2e1)*_t252 - _t254 + _t255*_t92 + _t256*_t91 - _t257*_t92 + _t259;
  const double _t261 = _t126*_t8;
  const double _t262 = _t131*_t53;
  const double _t263 = _t14*_t262;
  const double _t264 = _t138*_t263;
  const double _t265 = _t143*_t263;
  const double _t266 = _t125*_t5;
  const double _t267 = _t106*_t17;
  const double _t268 = (0.1e1 / 0.2e1)*_t132;
  const double _t269 = _t136*_t140;
  const double _t270 = _t25*_t269;
  const double _t271 = _t17*_t270;
  const double _t272 = _t141*_t37;
  const double _t273 = _t270*_t272;
  const double _t274 = 0.2e1*_t50;
  const double _t275 = _hc3[1]*_t30;
  const double _t276 = _t124*_t275;
  const double _t277 = _hc3[6]*_t124;
  const double _t278 = _t113*_t277;
  const double _t279 = (0.2e1 / 0.3e1)*_t276 + (0.1e1 / 0.12e2)*_t278;
  const double _t280 = _t279*_t88;
  const double _t281 = _t125*_t8;
  const double _t282 = (0.1e1 / 0.4e1)*_t281;
  const double _t283 = _t115*_t182;
  const double _t284 = _t103*_t283;
  const double _t285 = _t166*_t34;
  const double _t286 = (0.3e1 / 0.2e1)*_t262;
  const double _t287 = (0.1e1 / 0.2e1)*_t281;
  const double _t288 = _t17*_t262;
  const double _t289 = _t115*_t71;
  const double _t290 = _t120*_t91;
  const double _t291 = _t262*_t29;
  const double _t292 = _t176*_t262;
  const double _t293 = _t118*_t287 + _t133*_t291*_t91 + _t172*_t288*_t34 - _t227*_t289 + _t280 - _t282*_t74 + _t284 - _t285*_t286 - _t287*_t290 - _t292*_t91;
  const double _t294 = _t4*_t49;
  const double _t296 = _hc3[1]*_t295;
  const double _t297 = (0.3e1 / 0.4e1)*_t296;
  const double _t298 = _t294*_t297;
  const double _t301 = _t48*params->h;
  const double _t302 = _t128*_t129;
  const double _t303 = _t301*_t302;
  const double _t304 = _t300*_t303;
  const double _t306 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t307 = _t124*_t306;
  const double _t308 = _t305*_t307;
  const double _t309 = _t18*_t308;
  const double _t310 = _t47*_t69;
  const double _t311 = (0.3e1 / 0.2e1)*_t310;
  const double _t312 = _t309*_t311;
  const double _t313 = _t14*_t302;
  const double _t314 = _t299*_t313;
  const double _t315 = (0.3e1 / 0.2e1)*_t138;
  const double _t316 = _t314*_t315;
  const double _t317 = _t172*params->h;
  const double _t318 = _t309*_t317;
  const double _t319 = (0.3e1 / 0.2e1)*_t143;
  const double _t320 = _hc0[0]*_t319;
  const double _t321 = _t308*_t320;
  const double _t322 = pow(_t15, _t17 - 0.3e1);
  const double _t324 = _t323*_t37;
  const double _t325 = _t322*_t324;
  const double _t326 = _t169*_t308;
  const double _t327 = _t325*_t326;
  const double _t328 = _t322*_t326;
  const double _t329 = 0.3e1*_t142;
  const double d3F_dna3 = _t101*_t158 + _t101*_t161 + _t101*_t43 + _t157 + _t158*_t64 + _t159*_t65 + _t160*_t41 + _t161*_t64 + _t162*_t41 + _t164*_t43 + _t225*_t65 + 0.3e1*_t62;
  const double d3F_dna2_dgaa = _t101*_t50 + _t104*_t230 + _t108*_t230 + _t122*_t231 + _t122*_t67 + _t226*_t227 + _t229 + _t233*_t43 + _t260*_t65 + _t50*_t64;
  const double d3F_dna_dgaa2 = _t122*_t274 - _t127*_t41 + _t134*_t262 + _t135*_t41 - _t139*_t41 + _t144*_t41 - _t226*_t266 - 0.1e1 / 0.2e1*_t261 - _t264 + _t265 + _t267*_t268 - _t271 + _t273 + _t293*_t65;
  const double d3F_dgaa3 = _t298 - _t304 - _t312 - _t314*_t319 + _t316 + _t318 + _t321 + _t327 - _t328*_t329;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t330 = pow(na, -0.5e1);
  const double _t331 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t332 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t382 = (0.280e3 / 0.81e2)*_t204;
  const double _t397 = _t113*_t44;
  const double _t439 = (0.1e1 / (gaa * gaa * gaa));
  const double _t333 = (0.140e3 / 0.81e2)*_hc1[1]*_t204*_t3 + (0.1e1 / 0.216e3)*_hc1[4]*_t1*_t331*_t332 + (0.2e1 / 0.9e1)*_t151*_t330 + (0.40e2 / 0.81e2)*_t208*_t56;
  const double _t334 = -_t12*((0.140e3 / 0.81e2)*_hc2[1]*_t1*_t2*_t204 + (0.40e2 / 0.81e2)*_hc2[2]*_t208*_t51*_t52 + (0.2e1 / 0.9e1)*_hc2[3]*_t145*_t330 + (0.1e1 / 0.216e3)*_hc2[4]*_t1*_t331*_t332 - _t333) + _t333;
  const double _t335 = 0.4e1*_t19;
  const double _t336 = 0.12e2*_t26;
  const double _t337 = 0.4e1*_t27;
  const double _t338 = 0.6e1*_t63;
  const double _t339 = 0.4e1*_t42;
  const double _t340 = 0.6e1*_t91;
  const double _t341 = _t337*_t41;
  const double _t342 = 0.4e1*_t171;
  const double _t343 = 0.6e1*_t177;
  const double _t344 = _t189*_t73;
  const double _t345 = _t120*_t87;
  const double _t346 = _t17*(_t34 * _t34 * _t34 * _t34);
  const double _t347 = _t14*_t170;
  const double _t348 = 0.2e1*_t347;
  const double _t349 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t350 = 0.6e1*_t349;
  const double _t351 = _t350/(_t15 * _t15 * _t15 * _t15);
  const double _t352 = _t165*_t73;
  const double _t353 = _t68*_t70;
  const double _t354 = _t17*_t348;
  const double _t355 = _hc0[9]*_t21 + (0.4e1 / 0.3e1)*_t76;
  const double _t356 = _t163*_t310;
  const double _t357 = _t91*params->h;
  const double _t358 = 0.8e1*_t357;
  const double _t359 = 0.2e1*_t173;
  const double _t360 = (0.4e1 / 0.3e1)*_t186 + _t20*_t355 + (0.56e2 / 0.3e1)*_t80 + (0.4e1 / 0.3e1)*_t85;
  const double _t361 = _t68*_t73;
  const double _t362 = _t73*_t87;
  const double _t363 = 0.2e1*_t362;
  const double _t364 = _t187*_t34;
  const double _t365 = _t180*_t182;
  const double _t366 = 0.6e1*_t258;
  const double _t367 = _t163*_t176;
  const double _t368 = _t34*_t87;
  const double _t369 = 0.6e1*_t196;
  const double _t370 = _t199*_t24;
  const double _t371 = _t90*_t95;
  const double _t372 = (0.1e1 / 0.27e2)*_hc3[10];
  const double _t373 = -0.8e1 / 0.27e2*_t210 - _t211*_t372;
  const double _t374 = _hc3[10]*_t211;
  const double _t375 = _hc3[10]*_t83;
  const double _t376 = _t3*_t375*_t7;
  const double _t377 = _t221*_t222*_t99;
  const double _t378 = (0.2e1 / 0.3e1)*_hc1[1];
  const double _t379 = _t221*_t38;
  const double _t380 = _t222*_t379;
  const double _t381 = _t11*_t23;
  const double _t383 = (0.1e1 / 0.81e2)*_hc3[13];
  const double _t384 = (0.8e1 / 0.81e2)*_hc3[10]*_t57 + _t211*_t383;
  const double _t385 = _t105*_t28*_t61;
  const double _t386 = 0.3e1*_t104;
  const double _t387 = 0.3e1*_t108;
  const double _t388 = _t120*_t175;
  const double _t389 = _t103*_t388 + 0.3e1*_t116 + (0.3e1 / 0.2e1)*_t117 - 0.3e1*_t119;
  const double _t390 = _t233*_t41;
  const double _t391 = _t121*_t37;
  const double _t392 = (0.1e1 / 0.2e1)*_t103;
  const double _t393 = _t103*_t168;
  const double _t394 = -0.4e1*_t111 - 0.1e1 / 0.2e1*_t114;
  const double _t395 = _t240*_t34;
  const double _t396 = _t112*_t3;
  const double _t398 = _hc3[10]*_t397;
  const double _t399 = 0.2e1*_t249;
  const double _t400 = _t103*_t68;
  const double _t401 = _t175*_t310;
  const double _t402 = 0.2e1*_t238;
  const double _t403 = 0.6e1*_t171;
  const double _t404 = _t103*_t285;
  const double _t405 = _t103*_t166;
  const double _t406 = _t103*_t17*_t172;
  const double _t407 = _t191*_t37;
  const double _t408 = (0.3e1 / 0.2e1)*_t256;
  const double _t409 = _t29*_t357;
  const double _t410 = 0.3e1*_t196;
  const double _t411 = _t121*_t95;
  const double _t412 = _t103*_t182;
  const double _t413 = _t103*_t71;
  const double _t414 = 0.2e1*_t17;
  const double _t415 = _t140*_t25;
  const double _t416 = _t140*_t272;
  const double _t417 = _t17*_t61;
  const double _t418 = _t226*_t4;
  const double _t419 = 0.4e1*_t122;
  const double _t420 = (0.1e1 / 0.2e1)*_t262;
  const double _t421 = _t34*_t70;
  const double _t422 = _t166*_t227;
  const double _t423 = _t120*_t287;
  const double _t424 = _t297*_t8;
  const double _t425 = _t129*_t53;
  const double _t426 = _t300*_t425;
  const double _t427 = _t146*_t307;
  const double _t428 = _t18*_t427;
  const double _t429 = _t299*_t425;
  const double _t430 = _t14*_t429;
  const double _t431 = _t169*_t325;
  const double _t432 = _t169*_t322;
  const double _t433 = (0.3e1 / 0.2e1)*_t308;
  const double _t434 = _t25*_t328;
  const double _t435 = (0.3e1 / 0.2e1)*_t122;
  const double _t436 = 0.6e1*_t347;
  const double _t437 = _t17*_t34;
  const double _t438 = _t427*_t437;
  const double _t440 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t204;
  const double _t441 = _t300*_t440;
  const double _t442 = _t295*_t305*_t306;
  const double _t443 = (0.9e1 / 0.2e1)*_t442;
  const double _t444 = (0.15e2 / 0.4e1)*_t313*_t439;
  const double _t445 = _t299*_t440;
  const double _t446 = _t18*params->h;
  const double _t447 = _t445*_t446;
  const double _t448 = pow(_t15, _t17 - 0.4e1)*_t445;
  const double _t449 = _t349*_t448;
  const double _t450 = _t14*_t445;
  const double _t451 = 0.9e1*_t142;
  const double d4F_dna4 = (_t101 * _t101)*_t65 + _t101*_t336 + _t101*_t338 + _t101*_t339 + _t101*_t341 + _t101*_t66 + _t102*_t164 + 0.4e1*_t156 + 0.4e1*_t157*_t41 + _t159*_t335 + _t159*_t337 + _t164*_t339 + _t164*_t341 + _t164*_t66 + _t18*_t334*na + _t225*_t335 + _t225*_t337 + 0.2e1*_t225*_t43 + _t336*_t64 + _t338*_t64 + (_t41 * _t41 * _t41 * _t41)*_t65 + 0.12e2*_t41*_t62 + _t43*(-0.2e1*_t167 + _t168*_t342 - 0.2e1*_t174 + 0.2e1*_t181 + 0.4e1*_t184 - 0.2e1*_t185 - 0.2e1*_t188 + 0.6e1*_t192*_t93 + 0.2e1*_t193 + 0.6e1*_t197 + 0.2e1*_t201 + 0.4e1*_t202*_t93 + 0.2e1*_t219 + 0.2e1*_t224 + _t340*_t344 + _t340*_t345 - _t343*_t91) + _t65*(-_t118*(-0.56e2 / 0.27e2*_hc0[5]*_t148 + _t1*_t2*_t30*(-0.64e2 / 0.27e2*_t76 - 0.8e1 / 0.27e2*_t77) + _t1*_t2*_t8*(_t1*_t2*_t8*(-0.4e1 / 0.27e2*_t216 - 0.1e1 / 0.54e2*_t217) - 0.56e2 / 0.27e2*_t213 - 0.4e1 / 0.27e2*_t214 - 0.4e1 / 0.27e2*_t376) - 0.1120e4 / 0.27e2*_t206 - 0.112e3 / 0.27e2*_t209 + _t30*_t7*(-0.32e2 / 0.27e2*_t210 - 0.4e1 / 0.27e2*_t374)) + _t120*_t163*_t218 + 0.4e1*_t154*_t192 + 0.3e1*_t154*_t202 + _t163*_t180*_t189 + _t165*_t171*_t358 - _t165*_t356 + _t168*_t348*(-_hc0[5]*_t220 - 0.4e1*_t32) - _t173*_t187 - _t173*_t360 - _t173*_t87 - _t180*_t359 + 0.3e1*_t183*_t218 + _t187*_t235 - _t187*_t253 + _t191*_t199*_t96 + _t191*_t380*_t98 + _t194*_t365 - _t196*_t343 + _t200*(_hc1[1]*_t207 + (0.1e1 / 0.18e2)*_t146*_t151 + _t153*_t97 + _t178*_t56) - _t218*_t232 + _t223*(0.6e1*_t10*_t60*_t9 - 0.1e1 / 0.12e2*_t198 - _t378*_t57) + _t235*_t360 + _t235*_t87 - _t242*_t364 - _t258*_t343 - _t285*_t363 + _t29*_t358*_t362 - _t334*_t39 + _t344*_t366 + _t344*_t369 + _t345*_t366 + _t345*_t369 + _t346*_t348 - _t346*_t351 + _t352*_t354 - _t352*_t70 - _t353*(_t73 * _t73) - _t356*_t361 - _t364*_t367 - _t367*_t368 + 0.4e1*_t370*_t371 + 0.2e1*_t370*_t380 + 0.8e1*_t371*_t93*_t98 + 0.4e1*_t377*_t90 - _t71*((_t33*_t355 + _t86) * (_t33*_t355 + _t86)) + _t74*(-_hc0[5]*_t149 + _t1*_t2*_t30*(-0.16e2 / 0.27e2*_t76 - 0.2e1 / 0.27e2*_t77) + _t1*_t2*_t8*(_t1*_t2*_t8*(-0.1e1 / 0.27e2*_t216 - 0.1e1 / 0.216e3*_t217) - 0.14e2 / 0.27e2*_t213 - 0.1e1 / 0.27e2*_t214 - _t215*_t372) - 0.280e3 / 0.27e2*_t206 - 0.28e2 / 0.27e2*_t209 + _t30*_t373*_t7) + _t88*(_hc0[5]*_t3*_t382 + _t148*((0.112e3 / 0.27e2)*_t76 + (0.14e2 / 0.27e2)*_t77) + (0.280e3 / 0.27e2)*_t179/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t20*((0.14e2 / 0.81e2)*_hc0[9]*_t148 + _t20*((0.1e1 / 0.81e2)*_hc0[12]*_t57 + (0.14e2 / 0.81e2)*_hc3[10]*_t79 + _t215*_t383 - _t33*(-0.1e1 / 0.216e3*_hc0[14]*_t20 - 0.1e1 / 0.27e2*_hc3[13]*_t31)) + (0.28e2 / 0.81e2)*_t208*_t248*_t7 + _t31*_t384 + _t382*_t82 + _t57*((0.16e2 / 0.81e2)*_t216 + (0.2e1 / 0.81e2)*_t217)) + (0.7280e4 / 0.81e2)*_t205*_t332 + _t31*((0.112e3 / 0.81e2)*_hc3[6]*_t148 + _t20*_t384 + (0.16e2 / 0.81e2)*_t375*_t55) + _t57*(_t20*((0.8e1 / 0.27e2)*_t216 + (0.1e1 / 0.27e2)*_t217) + (0.112e3 / 0.27e2)*_t213 + (0.8e1 / 0.27e2)*_t214 + (0.8e1 / 0.27e2)*_t376) + _t79*((0.112e3 / 0.27e2)*_t210 + (0.14e2 / 0.27e2)*_t374)) + _t379*_t99*(_t20*_t378 + 0.8e1*_t381)/pow(_t13, 0.5e1)) + _t66*(0.3e1*_t100 + _t340*_t90 - 0.3e1*_t72 + 0.3e1*_t75 + 0.3e1*_t89 + 0.3e1*_t94);
  const double d4F_dna3_dgaa = _t101*_t109 + _t101*_t386 + _t101*_t387 + _t102*_t122 + 0.6e1*_t103*_t226*_t41 + 0.3e1*_t103*_t385 + _t109*_t164 + _t122*_t160 + _t122*_t162 + _t123*_t164 + _t155*_t228 + _t158*_t260 + _t159*_t50 + _t161*_t260 + _t161*_t390 + _t225*_t50 + 0.3e1*_t229*_t41 + 0.3e1*_t233*_t42 + _t260*_t43 + _t386*_t64 + _t387*_t64 + _t389*_t66 + _t43*(_t103*_t234*_t342 - _t103*_t359 + _t163*_t255 + _t203*_t391 + 0.2e1*_t237 + 0.2e1*_t239 - 0.2e1*_t241 - _t243*_t367 - 0.2e1*_t244 + 0.2e1*_t250 + _t252 - 0.2e1*_t254 + _t256*_t92 + 0.2e1*_t259) + _t65*(-_t103*_t176*_t195 + _t103*_t354*_t361 + (0.3e1 / 0.2e1)*_t103*_t409*_t87 - _t115*_t253 + _t115*_t365 - _t118*_t249 - _t118*(_t20*((0.4e1 / 0.9e1)*_t247 + (0.1e1 / 0.18e2)*_t398) + (0.56e2 / 0.9e1)*_t245 + (0.8e1 / 0.9e1)*_t246) + _t121*_t377 + _t154*_t391 - _t165*_t392*_t70 - _t173*_t238 - _t173*_t394 - _t175*_t176*_t395 + _t175*_t189*_t238 + _t175*_t236*_t29*params->h - _t180*_t404 + _t183*_t399 - _t187*_t289 - _t190*_t243*_t310 + _t196*_t408 + _t203*_t411*_t98 + (0.1e1 / 0.2e1)*_t218*_t412 - _t218*_t413 + _t235*_t394 - _t242*_t395 + _t249*_t388 + _t251*_t402 + _t255*_t407 + _t255*_t410 - _t257*_t407 - _t257*_t410 + _t258*_t408 + 0.5e1*_t347*_t393 - _t351*_t393 - _t353*_t392*_t73 + _t357*_t400*_t403 - _t363*_t405 - _t364*_t405 + _t364*_t406 - _t368*_t405 + _t368*_t406 + _t370*_t411 - _t400*_t401 + _t74*(_t178*_t396 + _t20*((0.1e1 / 0.9e1)*_t247 + (0.1e1 / 0.72e2)*_t398) + (0.14e2 / 0.9e1)*_t245) + _t88*(_t110*_t373 + _t20*(_t1*_t2*_t8*(-0.1e1 / 0.216e3*_hc3[13]*_t397 - _t110*_t372) - 0.14e2 / 0.27e2*_t112*_t78 - _t212*_t44*_t84) - 0.280e3 / 0.27e2*_t204*_t45 - 0.14e2 / 0.9e1*_t208*_t396 + _t57*(-_t212*_t397 - 0.16e2 / 0.27e2*_t247)));
  const double d4F_dna2_dgaa2 = -_t101*_t127 + _t101*_t135 - _t101*_t139 + _t101*_t144 + _t104*_t419 + _t105*_t268*_t417 + _t106*_t288 + _t108*_t419 + _t123*_t233 - _t125*_t41*_t418 - _t127*_t64 + _t132*_t267*_t41 + _t135*_t64 - _t139*_t64 + _t144*_t64 - _t226*_t281 - _t230*_t264 - _t230*_t271 + _t230*_t273 + _t231*_t293 + _t260*_t274 - _t261*_t41 + _t262*_t301*_t41 - _t263*_t414*_t415 - _t263*_t416*_t98 + _t265*(0.2e1*_t36 + 0.2e1*_t40) - _t266*_t385 + _t269*_t272*_t61 - _t269*_t417 + _t274*_t390 + _t293*_t67 + _t43*(-0.4e1*_t103*_t289 + _t118*_t281 - 0.3e1*_t262*_t285 + 0.2e1*_t280 - _t281*_t290 + 0.2e1*_t284 - _t287*_t74 + _t288*_t34*_t342 + _t291*_t357 - _t292*_t92) + _t65*((0.1e1 / 0.2e1)*_hc0[0]*_hc3[1]*_t124*_t16*_t34*_t69*_t73*_t8*params->h + (0.1e1 / 0.2e1)*_hc0[0]*_hc3[1]*_t124*_t16*_t68*_t69*_t8*params->h + _hc0[0]*_t16*_t29*params->h*(_t1*_t2*_t8*(-0.1e1 / 0.72e2*_hc3[10]*_t113*_t124 - 0.1e1 / 0.9e1*_t277*_t30) - 0.14e2 / 0.9e1*_t125*_t78 - _t178*_t277*_t3) + 0.2e1*_hc0[0]*_t24*_t279*_t29*_t37*params->h + 0.2e1*_hc3[1]*_t115*_t24*_t29*_t37*_t44*_t8*params->h + (0.1e1 / 0.2e1)*_hc3[1]*_t124*_t14*_t16*_t69*_t8*_t87*params->h + _hc3[1]*_t124*_t14*_t24*_t34*_t37*_t69*_t8*params->h + 0.4e1*_hc3[1]*_t16*_t169*_t170*_t240*_t34*_t44*_t8*params->h + _hc3[1]*_t16*_t249*_t29*_t44*_t8*params->h - _t103*_t115*_t367 + 0.2e1*_t115*_t16*_t238*_t29*params->h - _t118*((0.4e1 / 0.3e1)*_t276 + (0.1e1 / 0.6e1)*_t278) + 0.2e1*_t129*_t130*_t14*_t16*_t170*_t34*_t53*_t73*params->h + 0.5e1*_t129*_t130*_t14*_t16*_t170*_t53*_t68*params->h + 0.2e1*_t129*_t130*_t16*_t169*_t170*_t53*_t87*params->h + 0.4e1*_t129*_t130*_t169*_t170*_t24*_t34*_t37*_t53*params->h + (0.1e1 / 0.2e1)*_t129*_t130*_t24*_t29*_t53*_t95*_t98*params->h + (0.1e1 / 0.2e1)*_t129*_t130*_t29*_t37*_t53*_t93*params->h - _t133*_t281*_t35*_t91 + _t16*_t279*_t29*_t73*params->h + _t16*_t29*_t34*params->h*((0.1e1 / 0.3e1)*_t276 + (0.1e1 / 0.24e2)*_t278) - _t166*_t286*_t87 - _t171*_t234*_t281 - _t196*_t292 - _t196*_t423 - _t234*_t262*_t351 - _t236*_t422 - _t240*_t289 - _t251*_t282 - _t258*_t292 - _t258*_t423 - _t262*_t34*_t401 - _t353*_t420 - _t395*_t422 - _t399*_t413 - _t402*_t404 - _t420*_t421*_t73);
  const double d4F_dna_dgaa3 = _hc0[0]*_t25*_t416*_t433 - 0.3e1*_t122*_t139 - _t126*_t4*_t435 + _t132*_t301*_t435 + _t142*_t328*(-0.3e1*_t36 - 0.3e1*_t40) + _t143*_t314*(-0.3e1 / 0.2e1*_t36 - 0.3e1 / 0.2e1*_t40) + _t144*_t389 + (0.3e1 / 0.2e1)*_t17*_t314*_t415 + _t221*_t272*_t328 - _t267*_t300*_t302 - _t28*_t415*_t433 + 0.3e1*_t293*_t50 + _t297*_t418 + _t298*_t41 - _t301*_t426 - _t304*_t41 - _t311*_t428 - _t312*_t41 + _t314*_t416*((0.1e1 / 0.4e1)*_hc1[1]*_t20 + 0.3e1*_t381) + _t315*_t430 + _t316*_t41 + _t317*_t428 + _t318*_t41 - _t319*_t430 + _t320*_t427 + _t321*_t41 + _t323*_t434*_t95 + _t327*_t41 - _t329*_t427*_t432 + _t414*_t434 + _t424*_t49 + _t427*_t431 + _t65*(-0.9e1 / 0.2e1*_t115*_t166*_t262 + _t115*_t288*_t403 - _t118*_t424 - 0.3e1*_t171*_t429*_t437 + _t172*_t357*_t427 + (0.3e1 / 0.2e1)*_t176*_t429*_t91 + (0.3e1 / 0.2e1)*_t279*_t412 - 0.3e1*_t279*_t413 - 0.3e1 / 0.4e1*_t281*_t283 + (0.3e1 / 0.2e1)*_t281*_t289 + (0.9e1 / 0.4e1)*_t285*_t429 + _t290*_t424 + (0.3e1 / 0.8e1)*_t296*_t74*_t8 - _t311*_t427*_t91 - _t351*_t438 - _t409*_t426 - 0.3e1 / 0.4e1*_t421*_t427 + _t436*_t438 + _t88*(-0.1e1 / 0.8e1*_hc3[6]*_t113*_t295 - _t275*_t295));
  const double d4F_dgaa4 = -_hc0[0]*_t143*_t443 - 0.15e2 / 0.8e1*_hc3[1]*_t294/pow(gaa, 0.7e1 / 0.2e1) - _t138*_t441 - _t138*_t444 + 0.11e2*_t142*_t449 + _t143*_t441 + _t143*_t444 + _t18*_t310*_t443 + (0.15e2 / 0.8e1)*_t303*_t439 - _t322*_t450*_t451 - _t324*_t350*_t448 + 0.3e1*_t325*_t450 - _t351*_t447 - _t403*_t442*_t446 - 0.3e1*_t431*_t442 + _t432*_t442*_t451 + _t436*_t447 + _t449*_t95*((params->h) * (params->h) * (params->h) * (params->h));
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
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = na + nb;
  const double _t5 = (0.1e1 / (POW_1_3(_t4)));
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = (0.1e1 / (_t4));
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t11*(-_t12 + 0.2e1*na);
  const double _t14 = _t13 <= 0;
  const double _t15 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t16 = _t13 > 0;
  const double _t17 = na - nb;
  const double _t18 = _t11*_t17;
  const double _t19 = p->zeta_threshold - 0.1e1;
  const double _t20 = my_piecewise3(_t16, _t18, _t19);
  const double _t21 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t20));
  const double _t22 = my_piecewise3(_t14, _t15, _t21);
  const double _t23 = _t11*(-_t12 + 0.2e1*nb);
  const double _t24 = _t23 <= 0;
  const double _t25 = _t23 > 0;
  const double _t26 = my_piecewise3(_t25, -_t18, _t19);
  const double _t27 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t26));
  const double _t28 = my_piecewise3(_t24, _t15, _t27);
  const double _t29 = -_t22 - _t28;
  const double _t31 = (0.1e1 / 0.2e1)*_t22 + (0.1e1 / 0.2e1)*_t28;
  const double _t32 = _t31 + 0.1e1;
  const double _t33 = _t31 + (_t32 * _t32) + 0.2e1;
  double _hc0[15];
  cha_t(p, _t7, _t10*_t8, _hc0);
  double _hc1[5];
  e0(p, _t7, _hc1);
  double _hc2[5];
  e1(p, _t7, _hc2);
  const double _t30 = -_hc1[0] + _hc2[0];
  const double _t34 = _t30*_t33;
  const double _t35 = _hc1[0] + _t29*_t34;
  const double _t36 = ((_hc0[0]) * (_hc0[0]));
  const double _t37 = _t36 + 0.1e1;
  const double _t38 = (0.1e1 / (_t35));
  const double _t39 = _t38*params->h;
  const double _t40 = pow(_t37, _t39);
  const double _t41 = _t35*_t40;
  const double zk = _t41;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t42 = (0.1e1 / (_t4 * _t4));
  const double _t43 = _t17*_t42;
  const double _t44 = -_t11 + _t43;
  const double _t45 = my_piecewise3(_t16, -_t44, 0);
  const double _t46 = _t20 + 0.1e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t21 + 0.1e1;
  const double _t49 = (0.2e1 / 0.3e1)*_t48;
  const double _t50 = _t47*_t49;
  const double _t51 = my_piecewise3(_t14, 0, _t45*_t50);
  const double _t52 = my_piecewise3(_t25, _t44, 0);
  const double _t53 = _t26 + 0.1e1;
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = _t27 + 0.1e1;
  const double _t56 = (0.2e1 / 0.3e1)*_t55;
  const double _t57 = _t54*_t56;
  const double _t58 = my_piecewise3(_t24, 0, _t52*_t57);
  const double _t59 = _t51 + _t58;
  const double _t60 = -_t59;
  const double _t62 = (0.1e1 / 0.2e1)*_t51 + (0.1e1 / 0.2e1)*_t58;
  const double _t63 = _t32*_t59 + _t62;
  const double _t66 = _t3*_t8;
  const double _t67 = (0.1e1 / 0.6e1)*_t66;
  const double _t70 = _t29*_t33;
  const double _t76 = (0.1e1 / 0.3e1)*_t66;
  const double _t77 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t92 = _t11 + _t43;
  const double _t93 = my_piecewise3(_t25, _t92, 0);
  const double _t94 = my_piecewise3(_t24, 0, _t57*_t93);
  const double _t95 = my_piecewise3(_t16, -_t92, 0);
  const double _t96 = my_piecewise3(_t14, 0, _t50*_t95);
  const double _t97 = _t94 + _t96;
  const double _t98 = -_t97;
  const double _t100 = (0.1e1 / 0.2e1)*_t94 + (0.1e1 / 0.2e1)*_t96;
  const double _t101 = _t100 + _t32*_t97;
  const double _t113 = (0.1e1 / (_t10));
  double _hc3[15];
  cha_t(p, _t7, 0, _hc3);
  const double _t61 = _t34*_t60;
  const double _t64 = _t29*_t30;
  const double _t65 = _t63*_t64;
  const double _t68 = _hc1[1]*_t67;
  const double _t69 = -_hc2[1]*_t67 + _t68;
  const double _t71 = _t69*_t70;
  const double _t72 = -_t68 + _t71;
  const double _t73 = _t61 + _t65 + _t72;
  const double _t74 = _t40*_t73;
  const double _t75 = _t4*_t74;
  const double _t78 = _hc3[1]*_t77;
  const double _t79 = _t10*_t78;
  const double _t80 = -_hc0[5]*_t76 - 0.8e1 / 0.3e1*_t79;
  const double _t81 = (0.1e1 / (_t37));
  const double _t82 = _t39*_t81;
  const double _t83 = _hc0[0]*_t82;
  const double _t84 = _t80*_t83;
  const double _t85 = -_t73;
  const double _t86 = (0.1e1 / (_t35 * _t35));
  const double _t87 = params->h*log(_t37);
  const double _t88 = _t86*_t87;
  const double _t89 = _t84 + _t85*_t88;
  const double _t90 = _t41*_t89;
  const double _t91 = _t4*_t90;
  const double _t99 = _t34*_t98;
  const double _t102 = _t101*_t64;
  const double _t103 = _t102 + _t72 + _t99;
  const double _t104 = _t103*_t40;
  const double _t105 = _t104*_t4;
  const double _t106 = -_t103;
  const double _t107 = _t106*_t88 + _t84;
  const double _t108 = _t107*_t41;
  const double _t109 = _t108*_t4;
  const double _t110 = _t81*params->h;
  const double _t111 = _t110*_t40;
  const double _t112 = _hc0[0]*_t111;
  const double _t114 = _hc3[1]*_t113;
  const double _t115 = _t114*_t5;
  const double _t116 = _t112*_t115;
  const double _t117 = 0.2e1*_t116;
  const double dF_dna = _t41 + _t75 + _t91;
  const double dF_dnb = _t105 + _t109 + _t41;
  const double dF_dgaa = _t116;
  const double dF_dgab = _t117;
  const double dF_dgbb = _t116;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t124 = (_t45 * _t45);
  const double _t125 = (0.1e1 / (_t46 * _t46));
  const double _t126 = _t125*_t48;
  const double _t127 = (0.2e1 / 0.9e1)*_t126;
  const double _t128 = 0.2e1*_t42;
  const double _t129 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t130 = 0.2e1*_t129;
  const double _t131 = _t130*_t17;
  const double _t132 = -_t128 + _t131;
  const double _t133 = my_piecewise3(_t16, _t132, 0);
  const double _t134 = my_piecewise3(_t14, 0, -_t124*_t127 + _t133*_t50);
  const double _t135 = my_piecewise3(_t25, -_t132, 0);
  const double _t136 = (_t52 * _t52);
  const double _t137 = (0.1e1 / (_t53 * _t53));
  const double _t138 = _t137*_t55;
  const double _t139 = (0.2e1 / 0.9e1)*_t138;
  const double _t140 = my_piecewise3(_t24, 0, _t135*_t57 - _t136*_t139);
  const double _t141 = _t134 + _t140;
  const double _t142 = -_t141;
  const double _t144 = (0.1e1 / 0.2e1)*_t134 + (0.1e1 / 0.2e1)*_t140;
  const double _t145 = _t141*_t32 + _t144 + _t59*_t62;
  const double _t149 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t150 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t151 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t152 = _t149*_t150;
  const double _t154 = (0.1e1 / 0.36e2)*_t151;
  const double _t155 = _t3*_t77;
  const double _t156 = (0.2e1 / 0.9e1)*_t155;
  const double _t182 = _t10*_t77;
  const double _t183 = (0.4e1 / 0.3e1)*_t182;
  const double _t186 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t189 = (0.4e1 / 0.9e1)*_t155;
  const double _t190 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t216 = my_piecewise3(_t16, _t131, 0);
  const double _t217 = _t127*_t95;
  const double _t218 = my_piecewise3(_t14, 0, _t216*_t50 - _t217*_t45);
  const double _t219 = my_piecewise3(_t25, -_t131, 0);
  const double _t220 = _t139*_t93;
  const double _t221 = my_piecewise3(_t24, 0, _t219*_t57 - _t220*_t52);
  const double _t222 = _t218 + _t221;
  const double _t223 = -_t222;
  const double _t225 = (0.1e1 / 0.2e1)*_t218 + (0.1e1 / 0.2e1)*_t221;
  const double _t226 = _t100*_t59 + _t222*_t32 + _t225;
  const double _t250 = _t128 + _t131;
  const double _t251 = my_piecewise3(_t16, _t250, 0);
  const double _t252 = (_t95 * _t95);
  const double _t253 = my_piecewise3(_t14, 0, -_t127*_t252 + _t251*_t50);
  const double _t254 = (_t93 * _t93);
  const double _t255 = my_piecewise3(_t25, -_t250, 0);
  const double _t256 = my_piecewise3(_t24, 0, -_t139*_t254 + _t255*_t57);
  const double _t257 = _t253 + _t256;
  const double _t258 = -_t257;
  const double _t260 = (0.1e1 / 0.2e1)*_t253 + (0.1e1 / 0.2e1)*_t256;
  const double _t261 = _t100*_t97 + _t257*_t32 + _t260;
  const double _t263 = 0.2e1*_t98;
  const double _t284 = _t151*_t3;
  const double _t323 = pow(_t9, -0.3e1 / 0.2e1);
  const double _t327 = (0.1e1 / (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t329 = (0.1e1 / (_t9));
  const double _t338 = ((params->h) * (params->h));
  const double _t118 = 0.2e1*_t74;
  const double _t119 = 0.2e1*_t90;
  const double _t120 = (_t89 * _t89);
  const double _t121 = _t120*_t41;
  const double _t122 = _t121*_t4;
  const double _t123 = 0.2e1*_t89;
  const double _t143 = _t142*_t34;
  const double _t146 = _t145*_t64;
  const double _t147 = _t30*_t60;
  const double _t148 = _t147*_t63;
  const double _t153 = _hc1[2]*_t152;
  const double _t157 = _hc1[1]*_t156 + _t153*_t154;
  const double _t158 = (0.2e1 / 0.9e1)*_hc2[1]*_t1*_t2*_t77 + (0.1e1 / 0.36e2)*_hc2[2]*_t149*_t150*_t151 - _t157;
  const double _t159 = _t158*_t70;
  const double _t160 = _t157 + _t159;
  const double _t161 = _t33*_t69;
  const double _t162 = _t161*_t60;
  const double _t163 = _t29*_t69;
  const double _t164 = _t163*_t63;
  const double _t165 = 0.2e1*_t162 + 0.2e1*_t164;
  const double _t166 = _t143 + _t146 + 0.2e1*_t148 + _t160 + _t165;
  const double _t167 = _t166*_t40;
  const double _t168 = _t167*_t4;
  const double _t169 = -_t166;
  const double _t170 = _t169*_t88;
  const double _t171 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t172 = _t171*_t87;
  const double _t173 = -0.1e1 / 0.3e1*_hc1[1]*_t1*_t2*_t8 + 0.2e1*_t71;
  const double _t174 = -_t173 - 0.2e1*_t61 - 0.2e1*_t65;
  const double _t175 = _t174*_t85;
  const double _t176 = _t172*_t175;
  const double _t177 = _hc0[0]*_t80;
  const double _t178 = _t85*_t86;
  const double _t179 = _t110*_t178;
  const double _t180 = _t177*_t179;
  const double _t181 = 0.2e1*_t180;
  const double _t184 = _hc0[9]*_t67 + _hc3[6]*_t183;
  const double _t185 = -_t184;
  const double _t187 = _hc3[1]*_t10;
  const double _t188 = _t186*_t187;
  const double _t191 = _hc3[6]*_t10;
  const double _t192 = _t191*_t3;
  const double _t193 = _t190*_t192;
  const double _t194 = _hc0[5]*_t189 + (0.56e2 / 0.9e1)*_t188 + (0.4e1 / 0.9e1)*_t193;
  const double _t195 = -_t185*_t76 + _t194;
  const double _t196 = _t195*_t83;
  const double _t197 = -_hc0[5]*_t67 - 0.4e1 / 0.3e1*_t79;
  const double _t198 = _t80*_t82;
  const double _t199 = _t197*_t198;
  const double _t200 = (_t80 * _t80);
  const double _t201 = (0.1e1 / (_t37 * _t37));
  const double _t202 = _t201*_t39;
  const double _t203 = _t202*_t36;
  const double _t204 = _t200*_t203;
  const double _t205 = _t196 + _t199 - _t204;
  const double _t206 = _t170 + _t176 + _t181 + _t205;
  const double _t207 = _t206*_t41;
  const double _t208 = _t207*_t4;
  const double _t209 = _t107*_t75;
  const double _t210 = _t105*_t89;
  const double _t211 = _t107*_t91;
  const double _t212 = _t101*_t30;
  const double _t213 = _t212*_t60;
  const double _t214 = _t30*_t98;
  const double _t215 = _t214*_t63;
  const double _t224 = _t223*_t34;
  const double _t227 = _t226*_t64;
  const double _t228 = _t161*_t98;
  const double _t229 = _t101*_t163;
  const double _t230 = _t160 + _t162 + _t164 + _t213 + _t215 + _t224 + _t227 + _t228 + _t229;
  const double _t231 = _t230*_t40;
  const double _t232 = _t231*_t4;
  const double _t233 = -_t230;
  const double _t234 = _t233*_t88;
  const double _t235 = -0.2e1*_t102 - _t173 - 0.2e1*_t99;
  const double _t236 = _t172*_t235;
  const double _t237 = _t236*_t85;
  const double _t238 = _t106*_t86;
  const double _t239 = _t110*_t177;
  const double _t240 = _t238*_t239;
  const double _t241 = _t180 + _t205 + _t234 + _t237 + _t240;
  const double _t242 = _t241*_t41;
  const double _t243 = _t242*_t4;
  const double _t244 = 0.2e1*_t104;
  const double _t245 = 0.2e1*_t108;
  const double _t246 = (_t107 * _t107);
  const double _t247 = _t246*_t41;
  const double _t248 = _t247*_t4;
  const double _t249 = 0.2e1*_t107;
  const double _t259 = _t258*_t34;
  const double _t262 = _t261*_t64;
  const double _t264 = 0.2e1*_t228 + 0.2e1*_t229;
  const double _t265 = _t160 + _t212*_t263 + _t259 + _t262 + _t264;
  const double _t266 = _t265*_t40;
  const double _t267 = _t266*_t4;
  const double _t268 = -_t265;
  const double _t269 = _t268*_t88;
  const double _t270 = _t106*_t236;
  const double _t271 = 0.2e1*_t240;
  const double _t272 = _t205 + _t269 + _t270 + _t271;
  const double _t273 = _t272*_t41;
  const double _t274 = _t273*_t4;
  const double _t275 = _t114*_t8;
  const double _t276 = _t112*_t275;
  const double _t277 = _t115*_t83;
  const double _t278 = _t277*_t74;
  const double _t279 = _t116*_t89;
  const double _t280 = _hc0[0]*_t179;
  const double _t281 = _t275*_t280;
  const double _t282 = _t113*_t78;
  const double _t283 = _hc3[6]*_t113;
  const double _t285 = _t283*_t284;
  const double _t286 = -0.4e1 / 0.3e1*_t282 - 0.1e1 / 0.6e1*_t285;
  const double _t287 = _t286*_t83;
  const double _t288 = _t198*_t275;
  const double _t289 = _t203*_t80;
  const double _t290 = _t275*_t289;
  const double _t291 = _t287 + (0.1e1 / 0.2e1)*_t288 - _t290;
  const double _t292 = _t281 + _t291;
  const double _t293 = _t292*_t41;
  const double _t294 = _t293*_t4;
  const double _t295 = _t276 + _t278 + _t279 + _t294;
  const double _t296 = 0.2e1*_t276;
  const double _t297 = _t118*_t277;
  const double _t298 = _t116*_t123;
  const double _t299 = 0.2e1*_t281;
  const double _t300 = -0.8e1 / 0.3e1*_t282 - 0.1e1 / 0.3e1*_t285;
  const double _t301 = _t300*_t83;
  const double _t302 = 0.2e1*_t289;
  const double _t303 = -_t275*_t302 + _t288;
  const double _t304 = _t301 + _t303;
  const double _t305 = _t299 + _t304;
  const double _t306 = _t305*_t41;
  const double _t307 = _t306*_t4;
  const double _t308 = _t104*_t277;
  const double _t309 = _t107*_t116;
  const double _t310 = _t110*_t238;
  const double _t311 = _hc0[0]*_t310;
  const double _t312 = _t275*_t311;
  const double _t313 = _t291 + _t312;
  const double _t314 = _t313*_t41;
  const double _t315 = _t314*_t4;
  const double _t316 = _t276 + _t308 + _t309 + _t315;
  const double _t317 = _t244*_t277;
  const double _t318 = _t116*_t249;
  const double _t319 = 0.2e1*_t312;
  const double _t320 = _t304 + _t319;
  const double _t321 = _t320*_t41;
  const double _t322 = _t321*_t4;
  const double _t324 = _hc3[1]*_t323;
  const double _t325 = _t112*_t324;
  const double _t326 = _t325*_t6;
  const double _t328 = ((_hc3[1]) * (_hc3[1]));
  const double _t330 = _t328*_t329;
  const double _t331 = _t327*_t330;
  const double _t332 = _t111*_t331;
  const double _t333 = (0.1e1 / 0.2e1)*_t332;
  const double _t334 = _t201*params->h;
  const double _t335 = _t334*_t40;
  const double _t336 = _t331*_t36;
  const double _t337 = _t335*_t336;
  const double _t339 = _t201*_t338;
  const double _t340 = _t336*_t339;
  const double _t341 = _t38*_t40;
  const double _t342 = _t340*_t341;
  const double _t343 = -_t326 + _t333 - _t337 + _t342;
  const double _t344 = _t325*_t5;
  const double _t345 = 0.2e1*_t337;
  const double _t346 = 0.2e1*_t342;
  const double _t347 = _t332 - _t344 - _t345 + _t346;
  const double _t348 = 0.2e1*_t344;
  const double _t349 = 0.2e1*_t332;
  const double _t350 = 0.4e1*_t337;
  const double _t351 = 0.4e1*_t342;
  const double d2F_dna2 = _t118 + _t119 + _t122 + _t123*_t75 + _t168 + _t208;
  const double d2F_dna_dnb = _t104 + _t108 + _t209 + _t210 + _t211 + _t232 + _t243 + _t74 + _t90;
  const double d2F_dnb2 = _t105*_t249 + _t244 + _t245 + _t248 + _t267 + _t274;
  const double d2F_dna_dgaa = _t295;
  const double d2F_dna_dgab = _t296 + _t297 + _t298 + _t307;
  const double d2F_dna_dgbb = _t295;
  const double d2F_dnb_dgaa = _t316;
  const double d2F_dnb_dgab = _t296 + _t317 + _t318 + _t322;
  const double d2F_dnb_dgbb = _t316;
  const double d2F_dgaa2 = _t343;
  const double d2F_dgaa_dgab = _t347;
  const double d2F_dgaa_dgbb = _t343;
  const double d2F_dgab2 = -_t348 + _t349 - _t350 + _t351;
  const double d2F_dgab_dgbb = _t347;
  const double d2F_dgbb2 = _t343;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t359 = (_t45 * _t45 * _t45);
  const double _t360 = (0.1e1 / (_t46 * _t46 * _t46));
  const double _t361 = (0.8e1 / 0.27e2)*_t360*_t48;
  const double _t362 = 0.6e1*_t129;
  const double _t363 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t364 = 0.6e1*_t363;
  const double _t365 = _t17*_t364;
  const double _t366 = -_t362 + _t365;
  const double _t367 = my_piecewise3(_t16, -_t366, 0);
  const double _t368 = _t125*_t49;
  const double _t369 = _t133*_t368;
  const double _t370 = my_piecewise3(_t14, 0, _t359*_t361 + _t367*_t50 - _t369*_t45);
  const double _t371 = my_piecewise3(_t25, _t366, 0);
  const double _t372 = (_t52 * _t52 * _t52);
  const double _t373 = (0.1e1 / (_t53 * _t53 * _t53));
  const double _t374 = (0.8e1 / 0.27e2)*_t373*_t55;
  const double _t375 = _t137*_t56;
  const double _t376 = _t135*_t375;
  const double _t377 = my_piecewise3(_t24, 0, _t371*_t57 + _t372*_t374 - _t376*_t52);
  const double _t378 = _t370 + _t377;
  const double _t379 = -_t378;
  const double _t381 = 0.2e1*_t62;
  const double _t382 = (0.1e1 / 0.2e1)*_t370 + (0.1e1 / 0.2e1)*_t377;
  const double _t383 = _t141*_t381 + _t144*_t59 + _t32*_t378 + _t382;
  const double _t396 = (0.1e1 / 0.36e2)*_t363;
  const double _t397 = (0.1e1 / (M_PI));
  const double _t400 = _t186*_t3;
  const double _t401 = (0.14e2 / 0.27e2)*_t400;
  const double _t403 = (0.1e1 / 0.9e1)*_t190;
  const double _t440 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t442 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t446 = (0.8e1 / 0.3e1)*_t182;
  const double _t447 = (0.28e2 / 0.9e1)*_t186;
  const double _t449 = (0.2e1 / 0.9e1)*_t190;
  const double _t450 = _t3*_t449;
  const double _t472 = (0.2e1 / 0.3e1)*_t66;
  const double _t481 = -_t130 + _t365;
  const double _t482 = my_piecewise3(_t16, -_t481, 0);
  const double _t483 = (0.4e1 / 0.9e1)*_t126;
  const double _t484 = _t216*_t483;
  const double _t485 = my_piecewise3(_t14, 0, _t124*_t361*_t95 - _t133*_t217 - _t45*_t484 + _t482*_t50);
  const double _t486 = my_piecewise3(_t25, _t481, 0);
  const double _t487 = (0.4e1 / 0.9e1)*_t138;
  const double _t488 = _t219*_t487;
  const double _t489 = my_piecewise3(_t24, 0, -_t135*_t220 + _t136*_t374*_t93 + _t486*_t57 - _t488*_t52);
  const double _t490 = _t485 + _t489;
  const double _t491 = -_t490;
  const double _t493 = (0.1e1 / 0.2e1)*_t485 + (0.1e1 / 0.2e1)*_t489;
  const double _t494 = _t100*_t141 + _t222*_t62 + _t225*_t59 + _t32*_t490 + _t493;
  const double _t498 = 0.2e1*_t226;
  const double _t499 = 0.2e1*_t223;
  const double _t542 = _t130 + _t365;
  const double _t543 = my_piecewise3(_t16, -_t542, 0);
  const double _t544 = _t127*_t251;
  const double _t545 = my_piecewise3(_t14, 0, _t252*_t361*_t45 - _t45*_t544 - _t484*_t95 + _t50*_t543);
  const double _t546 = my_piecewise3(_t25, _t542, 0);
  const double _t547 = _t139*_t255;
  const double _t548 = my_piecewise3(_t24, 0, _t254*_t374*_t52 - _t488*_t93 - _t52*_t547 + _t546*_t57);
  const double _t549 = _t545 + _t548;
  const double _t550 = -_t549;
  const double _t552 = 0.2e1*_t100;
  const double _t553 = (0.1e1 / 0.2e1)*_t545 + (0.1e1 / 0.2e1)*_t548;
  const double _t554 = _t222*_t552 + _t260*_t59 + _t32*_t549 + _t553;
  const double _t565 = 0.4e1*_t98;
  const double _t586 = _t362 + _t365;
  const double _t587 = my_piecewise3(_t16, -_t586, 0);
  const double _t588 = (_t95 * _t95 * _t95);
  const double _t589 = _t251*_t368;
  const double _t590 = my_piecewise3(_t14, 0, _t361*_t588 + _t50*_t587 - _t589*_t95);
  const double _t591 = (_t93 * _t93 * _t93);
  const double _t592 = my_piecewise3(_t25, _t586, 0);
  const double _t593 = _t255*_t375;
  const double _t594 = my_piecewise3(_t24, 0, _t374*_t591 + _t57*_t592 - _t593*_t93);
  const double _t595 = _t590 + _t594;
  const double _t596 = -_t595;
  const double _t598 = (0.1e1 / 0.2e1)*_t590 + (0.1e1 / 0.2e1)*_t594;
  const double _t599 = _t257*_t552 + _t260*_t97 + _t32*_t595 + _t598;
  const double _t635 = _t113*_t77;
  const double _t637 = _t113*_t284;
  const double _t681 = (0.4e1 / 0.3e1)*_t635;
  const double _t851 = pow(_t9, -0.5e1 / 0.2e1);
  const double _t856 = (0.1e1 / (_t9 * _t9));
  const double _t857 = (0.3e1 / 0.4e1)*_t856;
  const double _t876 = ((params->h) * (params->h) * (params->h));
  const double _t352 = (_t89 * _t89 * _t89);
  const double _t353 = _t352*_t41;
  const double _t354 = 0.6e1*_t89;
  const double _t355 = _t354*_t74;
  const double _t356 = 0.3e1*_t120;
  const double _t357 = 0.3e1*_t167;
  const double _t358 = 0.3e1*_t89;
  const double _t380 = _t34*_t379;
  const double _t384 = _t383*_t64;
  const double _t385 = _t145*_t147;
  const double _t386 = _t30*_t63;
  const double _t387 = _t142*_t386;
  const double _t388 = _t158*_t33;
  const double _t389 = _t388*_t60;
  const double _t390 = _t142*_t161;
  const double _t391 = _t145*_t163;
  const double _t392 = _t158*_t29;
  const double _t393 = _t392*_t63;
  const double _t394 = _t60*_t69;
  const double _t395 = _t394*_t63;
  const double _t398 = _hc1[3]*_t397;
  const double _t399 = _t396*_t398;
  const double _t402 = _hc1[1]*_t401;
  const double _t404 = _t153*_t403;
  const double _t405 = -_hc2[1]*_t401 - _hc2[2]*_t152*_t403 - _hc2[3]*_t396*_t397 + _t399 + _t402 + _t404;
  const double _t406 = _t405*_t70;
  const double _t407 = -_t399 - _t402 - _t404 + _t406;
  const double _t408 = _t380 + _t384 + 0.3e1*_t385 + 0.3e1*_t387 + 0.3e1*_t389 + 0.3e1*_t390 + 0.3e1*_t391 + 0.3e1*_t393 + 0.6e1*_t395 + _t407;
  const double _t409 = _t40*_t408;
  const double _t410 = _t4*_t409;
  const double _t411 = 0.3e1*_t206;
  const double _t412 = 0.2e1*_t196 + 0.2e1*_t199 - 0.2e1*_t204;
  const double _t413 = 0.2e1*_t170 + 0.2e1*_t176 + 0.4e1*_t180 + _t412;
  const double _t414 = -_t408;
  const double _t415 = _t414*_t88;
  const double _t416 = _t151*_t153;
  const double _t417 = _hc1[1]*_t189 + 0.2e1*_t159 + (0.1e1 / 0.18e2)*_t416;
  const double _t418 = -0.2e1*_t143 - 0.2e1*_t146 - 0.4e1*_t148 - 0.4e1*_t162 - 0.4e1*_t164 - _t417;
  const double _t419 = _t172*_t85;
  const double _t420 = _t418*_t419;
  const double _t421 = _t172*_t174;
  const double _t422 = _t169*_t421;
  const double _t423 = -0.1e1 / 0.2e1*_hc1[1]*_t1*_t2*_t8 + 0.3e1*_t71;
  const double _t424 = -_t423 - 0.3e1*_t61 - 0.3e1*_t65;
  const double _t425 = (0.1e1 / (_t35 * _t35 * _t35 * _t35));
  const double _t426 = _t425*_t87;
  const double _t427 = _t175*_t426;
  const double _t428 = _t424*_t427;
  const double _t429 = _t200*_t36;
  const double _t430 = _t334*_t429;
  const double _t431 = _t178*_t430;
  const double _t432 = _t239*_t86;
  const double _t433 = _t169*_t432;
  const double _t434 = _hc0[0]*_t195;
  const double _t435 = _t179*_t434;
  const double _t436 = _t197*_t80;
  const double _t437 = _t179*_t436;
  const double _t438 = _t171*_t239;
  const double _t439 = _t175*_t438;
  const double _t441 = _t187*_t440;
  const double _t443 = _t192*_t442;
  const double _t444 = _hc3[10]*_t152;
  const double _t445 = _hc3[6]*_t156 + _t154*_t444;
  const double _t448 = _hc3[10]*_t10;
  const double _t451 = -_hc0[12]*_t67 - _hc3[10]*_t183;
  const double _t452 = _hc0[9]*_t156 + _t191*_t447 + _t448*_t450 - _t451*_t67;
  const double _t453 = -0.28e2 / 0.27e2*_hc0[5]*_t400 + (0.8e1 / 0.9e1)*_t1*_t185*_t2*_t77 - 0.560e3 / 0.27e2*_t441 - 0.56e2 / 0.27e2*_t443 - _t445*_t446 - _t452*_t76;
  const double _t454 = _t453*_t83;
  const double _t455 = _hc0[5]*_t156 + (0.28e2 / 0.9e1)*_t188 + _t192*_t449;
  const double _t456 = -_t185*_t67 + _t455;
  const double _t457 = _t198*_t456;
  const double _t458 = (_t80 * _t80 * _t80);
  const double _t459 = _t202*_t458;
  const double _t460 = _hc0[0]*_t459;
  const double _t461 = 0.2e1*_t458;
  const double _t462 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t463 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t464 = _t462*_t463;
  const double _t465 = _t39*_t464;
  const double _t466 = _t197*_t82;
  const double _t467 = _t195*_t466;
  const double _t468 = _t200*_t202;
  const double _t469 = _hc0[0]*_t468;
  const double _t470 = _t197*_t469;
  const double _t471 = _t195*_t289;
  const double _t473 = (0.8e1 / 0.9e1)*_hc0[5]*_t155 + (0.112e3 / 0.9e1)*_t188 + (0.8e1 / 0.9e1)*_t193;
  const double _t474 = -_t185*_t472 + _t473;
  const double _t475 = _t289*_t474;
  const double _t476 = _t454 + _t457 - _t460 + _t461*_t465 + 0.2e1*_t467 - _t470 - _t471 - _t475;
  const double _t477 = _t415 + _t420 + 0.2e1*_t422 + _t428 - 0.3e1*_t431 + 0.3e1*_t433 + 0.3e1*_t435 + 0.3e1*_t437 + 0.3e1*_t439 + _t476;
  const double _t478 = _t41*_t477;
  const double _t479 = _t145*_t214;
  const double _t480 = _t142*_t212;
  const double _t492 = _t34*_t491;
  const double _t495 = _t494*_t64;
  const double _t496 = _t388*_t98;
  const double _t497 = _t101*_t392;
  const double _t500 = 0.2e1*_t389 + 0.2e1*_t393;
  const double _t501 = _t101*_t394;
  const double _t502 = _t263*_t69;
  const double _t503 = _t161*_t499 + _t163*_t498 + _t407 + 0.2e1*_t501 + _t502*_t63;
  const double _t504 = _t147*_t498 + _t386*_t499 + _t390 + _t391 + 0.2e1*_t395 + _t479 + _t480 + _t492 + _t495 + _t496 + _t497 + _t500 + _t503;
  const double _t505 = _t4*_t40;
  const double _t506 = _t504*_t505;
  const double _t507 = _t118*_t89;
  const double _t508 = _t105*_t120;
  const double _t509 = -_t504;
  const double _t510 = _t509*_t88;
  const double _t511 = -_t165 - 0.2e1*_t213 - 0.2e1*_t215 - 0.2e1*_t224 - 0.2e1*_t227 - _t264 - _t417;
  const double _t512 = _t419*_t511;
  const double _t513 = _t172*_t233;
  const double _t514 = _t174*_t513;
  const double _t515 = _t169*_t236;
  const double _t516 = _t310*_t434;
  const double _t517 = _t310*_t436;
  const double _t518 = -0.3e1*_t102 - _t423 - 0.3e1*_t99;
  const double _t519 = _t427*_t518;
  const double _t520 = _t238*_t334;
  const double _t521 = _t429*_t520;
  const double _t522 = _t233*_t432;
  const double _t523 = _t438*_t85;
  const double _t524 = _t235*_t523;
  const double _t525 = _t476 + 0.2e1*_t522 + 0.2e1*_t524;
  const double _t526 = -0.2e1*_t431 + 0.2e1*_t435 + 0.2e1*_t437;
  const double _t527 = _t433 + _t439 + _t510 + _t512 + _t514 + _t515 + _t516 + _t517 + _t519 - _t521 + _t525 + _t526;
  const double _t528 = _t4*_t41;
  const double _t529 = _t107*_t168;
  const double _t530 = _t105*_t206;
  const double _t531 = 0.2e1*_t241;
  const double _t532 = _t181 + 0.2e1*_t234 + 0.2e1*_t237 + _t271 + _t412;
  const double _t533 = _t532*_t91;
  const double _t534 = 0.2e1*_t231;
  const double _t535 = _t244*_t89;
  const double _t536 = _t107*_t118;
  const double _t537 = _t107*_t119 + 0.2e1*_t242 + _t534 + _t535 + _t536;
  const double _t538 = _t261*_t30;
  const double _t539 = _t538*_t60;
  const double _t540 = _t258*_t30;
  const double _t541 = _t540*_t63;
  const double _t551 = _t34*_t550;
  const double _t555 = _t554*_t64;
  const double _t556 = _t161*_t258;
  const double _t557 = _t163*_t261;
  const double _t558 = 0.2e1*_t496 + 0.2e1*_t497;
  const double _t559 = _t101*_t502 + _t212*_t499 + _t214*_t498 + _t389 + _t393 + _t503 + _t539 + _t541 + _t551 + _t555 + _t556 + _t557 + _t558;
  const double _t560 = _t505*_t559;
  const double _t561 = _t107*_t244;
  const double _t562 = _t246*_t75;
  const double _t563 = -_t559;
  const double _t564 = _t563*_t88;
  const double _t566 = -_t212*_t565 - 0.4e1*_t228 - 0.4e1*_t229 - 0.2e1*_t259 - 0.2e1*_t262 - _t417;
  const double _t567 = _t419*_t566;
  const double _t568 = 0.2e1*_t236;
  const double _t569 = _t268*_t432;
  const double _t570 = _t426*_t85;
  const double _t571 = _t235*_t518;
  const double _t572 = _t570*_t571;
  const double _t573 = _t106*_t235;
  const double _t574 = _t438*_t573;
  const double _t575 = 0.2e1*_t516 + 0.2e1*_t517 - 0.2e1*_t521;
  const double _t576 = _t233*_t568 - _t431 + _t435 + _t437 + _t525 + _t564 + _t567 + _t569 + _t572 + _t574 + _t575;
  const double _t577 = _t267*_t89;
  const double _t578 = _t272*_t75;
  const double _t579 = (_t107 * _t107 * _t107);
  const double _t580 = _t41*_t579;
  const double _t581 = 0.6e1*_t107;
  const double _t582 = _t104*_t581;
  const double _t583 = 0.3e1*_t246;
  const double _t584 = 0.3e1*_t266;
  const double _t585 = 0.3e1*_t107;
  const double _t597 = _t34*_t596;
  const double _t600 = _t599*_t64;
  const double _t601 = 0.3e1*_t214;
  const double _t602 = 0.3e1*_t212;
  const double _t603 = _t69*_t98;
  const double _t604 = 0.6e1*_t603;
  const double _t605 = _t101*_t604 + _t258*_t602 + _t261*_t601 + _t407 + 0.3e1*_t496 + 0.3e1*_t497 + 0.3e1*_t556 + 0.3e1*_t557 + _t597 + _t600;
  const double _t606 = _t40*_t605;
  const double _t607 = _t4*_t606;
  const double _t608 = 0.3e1*_t272;
  const double _t609 = 0.4e1*_t240 + 0.2e1*_t269 + 0.2e1*_t270 + _t412;
  const double _t610 = -_t605;
  const double _t611 = _t610*_t88;
  const double _t612 = _t172*_t566;
  const double _t613 = _t106*_t612;
  const double _t614 = _t426*_t571;
  const double _t615 = _t106*_t614;
  const double _t616 = _t268*_t568 + _t476 + 0.3e1*_t516 + 0.3e1*_t517 - 0.3e1*_t521 + 0.3e1*_t569 + 0.3e1*_t574 + _t611 + _t613 + _t615;
  const double _t617 = _t41*_t616;
  const double _t618 = _t110*_t86;
  const double _t619 = _t169*_t618;
  const double _t620 = _hc0[0]*_t275;
  const double _t621 = _t619*_t620;
  const double _t622 = _t110*_t171;
  const double _t623 = _t175*_t622;
  const double _t624 = _t620*_t623;
  const double _t625 = _hc0[0]*_t286;
  const double _t626 = _t179*_t625;
  const double _t627 = _t179*_t80;
  const double _t628 = _t275*_t627;
  const double _t629 = _t178*_t334;
  const double _t630 = _t36*_t80;
  const double _t631 = _t629*_t630;
  const double _t632 = _t275*_t631;
  const double _t633 = _t628 - 0.2e1*_t632;
  const double _t634 = 0.2e1*_t626 + _t633;
  const double _t636 = (0.2e1 / 0.3e1)*_hc3[6];
  const double _t638 = _hc3[10]*_t637;
  const double _t639 = -_t635*_t636 - 0.1e1 / 0.12e2*_t638;
  const double _t640 = _t283*_t3;
  const double _t641 = _t190*_t640;
  const double _t642 = _t114*_t447 + (0.4e1 / 0.9e1)*_t641;
  const double _t643 = -_t639*_t76 + _t642;
  const double _t644 = _t643*_t83;
  const double _t645 = -0.2e1 / 0.3e1*_t282 - 0.1e1 / 0.12e2*_t285;
  const double _t646 = _t198*_t645;
  const double _t647 = _t286*_t466;
  const double _t648 = _t289*_t300;
  const double _t649 = _t275*_t82;
  const double _t650 = _t195*_t649;
  const double _t651 = _t275*_t469;
  const double _t652 = _t195*_t203;
  const double _t653 = _t275*_t652;
  const double _t654 = 0.2e1*_t200;
  const double _t655 = _t465*_t654;
  const double _t656 = _t177*_t202;
  const double _t657 = _t197*_t656;
  const double _t658 = _t275*_t657;
  const double _t659 = _t275*_t655 + _t644 + _t646 + _t647 - _t648 + (0.1e1 / 0.2e1)*_t650 - _t651 - _t653 - _t658;
  const double _t660 = _t621 + _t624 + _t634 + _t659;
  const double _t661 = _t41*_t660;
  const double _t662 = 0.2e1*_t75;
  const double _t663 = 0.2e1*_t287 + _t303;
  const double _t664 = _t299 + _t663;
  const double _t665 = _t116*_t120;
  const double _t666 = _t116*_t206;
  const double _t667 = _t167*_t277;
  const double _t668 = _t277*_t507;
  const double _t669 = _t275*_t83;
  const double _t670 = _t118*_t669 + _t123*_t276;
  const double _t671 = _t292*_t662 + 0.2e1*_t293 + _t4*_t661 + _t664*_t91 + _t665 + _t666 + _t667 + _t668 + _t670;
  const double _t672 = _t669*_t74;
  const double _t673 = 0.4e1*_t89;
  const double _t674 = 0.2e1*_t288 - 0.4e1*_t290 + 0.2e1*_t301;
  const double _t675 = 0.4e1*_t281 + _t674;
  const double _t676 = _hc0[0]*_t300;
  const double _t677 = _t179*_t676;
  const double _t678 = 0.2e1*_t628;
  const double _t679 = -0.4e1*_t632;
  const double _t680 = 0.2e1*_t677 + _t678 + _t679;
  const double _t682 = -_hc3[6]*_t681 - 0.1e1 / 0.6e1*_t638;
  const double _t683 = _t114*_t186;
  const double _t684 = (0.8e1 / 0.9e1)*_t641 + (0.56e2 / 0.9e1)*_t683;
  const double _t685 = -_t682*_t76 + _t684;
  const double _t686 = _t685*_t83;
  const double _t687 = _t198*_t286;
  const double _t688 = _t300*_t466;
  const double _t689 = -0.16e2 / 0.3e1*_t282 - _t636*_t637;
  const double _t690 = _t289*_t689;
  const double _t691 = 0.2e1*_t469;
  const double _t692 = _t200*_t465;
  const double _t693 = _t275*_t692;
  const double _t694 = -_t275*_t691 + _t650 - 0.2e1*_t653 - 0.2e1*_t658 + 0.4e1*_t693;
  const double _t695 = _t686 + _t687 + _t688 - _t690 + _t694;
  const double _t696 = 0.2e1*_t621 + 0.2e1*_t624;
  const double _t697 = _t680 + _t695 + _t696;
  const double _t698 = _t41*_t697;
  const double _t699 = _t104*_t669;
  const double _t700 = _t107*_t276;
  const double _t701 = _t105*_t292;
  const double _t702 = _t313*_t75;
  const double _t703 = _t116*_t241;
  const double _t704 = _t310*_t625;
  const double _t705 = _t233*_t618;
  const double _t706 = _t310*_t80;
  const double _t707 = _t275*_t706;
  const double _t708 = _t235*_t85;
  const double _t709 = _t622*_t708;
  const double _t710 = _t520*_t630;
  const double _t711 = _t275*_t710;
  const double _t712 = _t620*_t705 + _t620*_t709 + _t626 + (0.1e1 / 0.2e1)*_t628 - _t632 + _t659 + _t704 + (0.1e1 / 0.2e1)*_t707 - _t711;
  const double _t713 = _t107*_t278 + _t107*_t279 + _t109*_t292 + _t231*_t277 + _t276*_t89 + _t293 + _t308*_t89 + _t313*_t91 + _t314 + _t528*_t712 + _t672 + _t699 + _t700 + _t701 + _t702 + _t703;
  const double _t714 = _t310*_t676;
  const double _t715 = _t707 - 0.2e1*_t711;
  const double _t716 = 0.2e1*_t233;
  const double _t717 = _t618*_t620;
  const double _t718 = 0.2e1*_t709;
  const double _t719 = _t620*_t718 + _t716*_t717;
  const double _t720 = _t633 + _t677 + _t695 + _t714 + _t715 + _t719;
  const double _t721 = _t320*_t75;
  const double _t722 = _t105*_t305;
  const double _t723 = _t277*_t534;
  const double _t724 = _t277*_t535;
  const double _t725 = _t244*_t669 + _t249*_t276;
  const double _t726 = _t268*_t618;
  const double _t727 = _t620*_t726;
  const double _t728 = _t573*_t622;
  const double _t729 = _t620*_t728;
  const double _t730 = 0.2e1*_t704 + _t715;
  const double _t731 = _t659 + _t727 + _t729 + _t730;
  const double _t732 = _t41*_t731;
  const double _t733 = 0.2e1*_t105;
  const double _t734 = _t319 + _t663;
  const double _t735 = _t116*_t246;
  const double _t736 = _t116*_t272;
  const double _t737 = _t266*_t277;
  const double _t738 = _t109*_t734 + _t277*_t561 + _t313*_t733 + 0.2e1*_t314 + _t4*_t732 + _t725 + _t735 + _t736 + _t737;
  const double _t739 = 0.4e1*_t107;
  const double _t740 = _t104*_t107;
  const double _t741 = 0.4e1*_t740;
  const double _t742 = 0.4e1*_t312 + _t674;
  const double _t743 = 0.2e1*_t707;
  const double _t744 = -0.4e1*_t711;
  const double _t745 = 0.2e1*_t714 + _t743 + _t744;
  const double _t746 = 0.2e1*_t727 + 0.2e1*_t729;
  const double _t747 = _t695 + _t745 + _t746;
  const double _t748 = _t41*_t747;
  const double _t749 = _t151*_t330;
  const double _t750 = _t179*_t749;
  const double _t751 = _t36*_t749;
  const double _t752 = _t629*_t751;
  const double _t753 = _t324*_t8;
  const double _t754 = _t280*_t753;
  const double _t755 = _t323*_t78;
  const double _t756 = _hc3[6]*_t284;
  const double _t757 = _t323*_t756;
  const double _t758 = (0.2e1 / 0.3e1)*_t755 + (0.1e1 / 0.12e2)*_t757;
  const double _t759 = _t758*_t83;
  const double _t760 = _t198*_t753;
  const double _t761 = _t289*_t753;
  const double _t762 = _t465*_t749;
  const double _t763 = _t762*_t80;
  const double _t764 = _t656*_t749;
  const double _t765 = _t286*_t82;
  const double _t766 = _t275*_t765;
  const double _t767 = 0.2e1*_t286;
  const double _t768 = _t203*_t275;
  const double _t769 = _t766 - _t767*_t768;
  const double _t770 = _t759 - 0.1e1 / 0.4e1*_t760 + (0.1e1 / 0.2e1)*_t761 + 0.2e1*_t763 - 0.3e1 / 0.2e1*_t764 + _t769;
  const double _t771 = (0.1e1 / 0.2e1)*_t750 - _t752 - 0.1e1 / 0.2e1*_t754 + _t770;
  const double _t772 = _t41*_t771;
  const double _t773 = _t333*_t89;
  const double _t774 = _t331*_t82;
  const double _t775 = _t74*_t774;
  const double _t776 = (0.1e1 / 0.2e1)*_t775;
  const double _t777 = _t337*_t89;
  const double _t778 = _t117*_t292;
  const double _t779 = _t326*_t89;
  const double _t780 = _t342*_t89;
  const double _t781 = _t340*_t86;
  const double _t782 = _t74*_t781;
  const double _t783 = _t203*_t331;
  const double _t784 = _t74*_t783;
  const double _t785 = _t74*_t83;
  const double _t786 = _t324*_t6;
  const double _t787 = _t785*_t786;
  const double _t788 = _t111*_t749;
  const double _t789 = (0.1e1 / 0.2e1)*_t788;
  const double _t790 = _t335*_t751;
  const double _t791 = _t325*_t8;
  const double _t792 = (0.1e1 / 0.2e1)*_t791;
  const double _t793 = _t339*_t341;
  const double _t794 = _t751*_t793;
  const double _t795 = _t789 - _t790 - _t792 + _t794;
  const double _t796 = _t4*_t772 + _t773 + _t776 - _t777 + _t778 - _t779 + _t780 + _t782 - _t784 - _t787 + _t795;
  const double _t797 = _t750 - 0.2e1*_t752 - _t754;
  const double _t798 = (0.4e1 / 0.3e1)*_t755 + (0.1e1 / 0.6e1)*_t757;
  const double _t799 = _t798*_t83;
  const double _t800 = _t300*_t649;
  const double _t801 = _t203*_t300;
  const double _t802 = _t275*_t801;
  const double _t803 = -0.1e1 / 0.2e1*_t760 + _t761 + 0.4e1*_t763 - 0.3e1*_t764;
  const double _t804 = _t769 + _t799 + (0.1e1 / 0.2e1)*_t800 - _t802 + _t803;
  const double _t805 = _t797 + _t804;
  const double _t806 = _t41*_t805;
  const double _t807 = _t332*_t89;
  const double _t808 = _t116*_t305;
  const double _t809 = _t344*_t89;
  const double _t810 = _t324*_t5;
  const double _t811 = _t785*_t810;
  const double _t812 = _t788 - 0.2e1*_t790 - _t791 + 0.2e1*_t794;
  const double _t813 = _t118*_t781 - _t118*_t783 - _t123*_t337 + _t123*_t342 + _t4*_t806 + _t775 + _t778 + _t807 + _t808 - _t809 - _t811 + _t812;
  const double _t814 = (0.8e1 / 0.3e1)*_t755 + (0.1e1 / 0.3e1)*_t757;
  const double _t815 = _t814*_t83;
  const double _t816 = 0.2e1*_t300;
  const double _t817 = _t302*_t753 - _t760 + 0.8e1*_t763 - 0.6e1*_t764;
  const double _t818 = _t649*_t816 - 0.4e1*_t802 + _t815 + _t817;
  const double _t819 = 0.2e1*_t750 - 0.4e1*_t752 - 0.2e1*_t754;
  const double _t820 = _t818 + _t819;
  const double _t821 = _t41*_t820;
  const double _t822 = _t810*_t83;
  const double _t823 = 0.2e1*_t788 - 0.4e1*_t790 - 0.2e1*_t791 + 0.4e1*_t794;
  const double _t824 = _t310*_t749;
  const double _t825 = _t520*_t751;
  const double _t826 = _t311*_t753;
  const double _t827 = _t770 + (0.1e1 / 0.2e1)*_t824 - _t825 - 0.1e1 / 0.2e1*_t826;
  const double _t828 = _t41*_t827;
  const double _t829 = _t104*_t774;
  const double _t830 = (0.1e1 / 0.2e1)*_t829;
  const double _t831 = _t107*_t337;
  const double _t832 = 0.2e1*_t313;
  const double _t833 = _t116*_t832;
  const double _t834 = _t107*_t342;
  const double _t835 = _t104*_t781;
  const double _t836 = _t104*_t783;
  const double _t837 = _t104*_t83;
  const double _t838 = _t786*_t837;
  const double _t839 = -_t107*_t326 + _t107*_t333 + _t4*_t828 + _t795 + _t830 - _t831 + _t833 + _t834 + _t835 - _t836 - _t838;
  const double _t840 = _t824 - 0.2e1*_t825 - _t826;
  const double _t841 = _t804 + _t840;
  const double _t842 = _t41*_t841;
  const double _t843 = _t107*_t332;
  const double _t844 = _t116*_t320;
  const double _t845 = _t107*_t344;
  const double _t846 = _t104*_t822;
  const double _t847 = _t244*_t781 - _t244*_t783 - _t249*_t337 + _t249*_t342 + _t4*_t842 + _t812 + _t829 + _t833 + _t843 + _t844 - _t845 - _t846;
  const double _t848 = 0.2e1*_t824 - 0.4e1*_t825 - 0.2e1*_t826;
  const double _t849 = _t818 + _t848;
  const double _t850 = _t41*_t849;
  const double _t852 = _hc3[1]*_t851;
  const double _t853 = (0.3e1 / 0.4e1)*_t852;
  const double _t854 = _t112*_t5;
  const double _t855 = _t853*_t854;
  const double _t858 = _t327*_t328;
  const double _t859 = _t111*_t858;
  const double _t860 = _t857*_t859;
  const double _t861 = (0.3e1 / 0.2e1)*_t335;
  const double _t862 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t863 = _t323*_t862;
  const double _t864 = _t129*_t863;
  const double _t865 = _hc0[0]*_t864;
  const double _t866 = _t861*_t865;
  const double _t867 = _t36*_t856;
  const double _t868 = _t858*_t867;
  const double _t869 = _t861*_t868;
  const double _t870 = _t464*params->h;
  const double _t871 = _t40*_t863;
  const double _t872 = _t870*_t871;
  const double _t873 = _t130*_t872;
  const double _t874 = (0.3e1 / 0.2e1)*_t793;
  const double _t875 = _t865*_t874;
  const double _t877 = _t464*_t876;
  const double _t878 = _t86*_t877;
  const double _t879 = _t871*_t878;
  const double _t880 = _t129*_t879;
  const double _t881 = _t868*_t874;
  const double _t882 = _t338*_t341;
  const double _t883 = _t464*_t882;
  const double _t884 = _t864*_t883;
  const double _t885 = _t855 - _t860 - _t866 + _t869 + _t873 + _t875 + _t880 - _t881 - 0.3e1*_t884;
  const double _t886 = _t852*_t854;
  const double _t887 = (0.3e1 / 0.2e1)*_t886;
  const double _t888 = _t856*_t859;
  const double _t889 = (0.3e1 / 0.2e1)*_t888;
  const double _t890 = 0.3e1*_t335;
  const double _t891 = _t129*_t872;
  const double _t892 = 0.3e1*_t793;
  const double _t893 = _t863*_t883;
  const double _t894 = _t362*_t893;
  const double _t895 = _t130*_t879;
  const double _t896 = -_t865*_t890 + _t865*_t892 + _t868*_t890 - _t868*_t892 + _t887 - _t889 + 0.4e1*_t891 - _t894 + _t895;
  const double _t897 = _hc0[0]*_t863;
  const double _t898 = _t335*_t897;
  const double _t899 = _t362*_t898;
  const double _t900 = _t335*_t868;
  const double _t901 = 0.8e1*_t891;
  const double _t902 = _t793*_t897;
  const double _t903 = _t362*_t902;
  const double _t904 = _t793*_t868;
  const double _t905 = 0.4e1*_t880 - 0.12e2*_t884 + 0.3e1*_t886 - 0.3e1*_t888 - _t899 + 0.6e1*_t900 + _t901 + _t903 - 0.6e1*_t904;
  const double _t906 = 0.12e2*_t335;
  const double _t907 = 0.16e2*_t891;
  const double _t908 = 0.12e2*_t793;
  const double _t909 = 0.24e2*_t884;
  const double _t910 = 0.8e1*_t880;
  const double d3F_dna3 = 0.3e1*_t121 + _t168*_t358 + _t206*_t91 + 0.3e1*_t207 + _t353*_t4 + _t355 + _t356*_t75 + _t357 + _t4*_t478 + _t410 + _t411*_t75 + _t413*_t91;
  const double d3F_dna2_dnb = _t109*_t120 + _t109*_t206 + _t121 + _t123*_t209 + _t123*_t232 + _t167 + _t207 + _t506 + _t507 + _t508 + _t527*_t528 + _t529 + _t530 + _t531*_t75 + _t533 + _t537;
  const double d3F_dna_dnb2 = _t105*_t531 + _t109*_t531 + _t210*_t249 + _t232*_t249 + _t246*_t91 + _t247 + _t266 + _t272*_t91 + _t273 + _t528*_t576 + _t537 + _t560 + _t561 + _t562 + _t577 + _t578;
  const double d3F_dnb3 = _t105*_t583 + _t105*_t608 + _t109*_t272 + _t109*_t609 + 0.3e1*_t247 + _t267*_t585 + 0.3e1*_t273 + _t4*_t580 + _t4*_t617 + _t582 + _t584 + _t607;
  const double d3F_dna2_dgaa = _t671;
  const double d3F_dna2_dgab = _t117*_t120 + _t117*_t206 + _t276*_t673 + _t278*_t673 + _t305*_t662 + 0.2e1*_t306 + _t4*_t698 + 0.2e1*_t667 + 0.4e1*_t672 + _t675*_t91;
  const double d3F_dna2_dgbb = _t671;
  const double d3F_dna_dnb_dgaa = _t713;
  const double d3F_dna_dnb_dgab = _t109*_t305 + _t116*_t531 + _t123*_t309 + _t277*_t536 + _t306 + _t320*_t91 + _t321 + _t528*_t720 + _t670 + _t721 + _t722 + _t723 + _t724 + _t725;
  const double d3F_dna_dnb_dgbb = _t713;
  const double d3F_dnb2_dgaa = _t738;
  const double d3F_dnb2_dgab = _t109*_t742 + _t117*_t246 + _t117*_t272 + _t276*_t739 + _t277*_t741 + _t320*_t733 + 0.2e1*_t321 + _t4*_t748 + 0.4e1*_t699 + 0.2e1*_t737;
  const double d3F_dnb2_dgbb = _t738;
  const double d3F_dna_dgaa2 = _t796;
  const double d3F_dna_dgaa_dgab = _t813;
  const double d3F_dna_dgaa_dgbb = _t796;
  const double d3F_dna_dgab2 = _t118*_t774 - _t118*_t822 + _t123*_t332 - _t123*_t344 - _t337*_t673 + _t342*_t673 + _t4*_t821 + 0.4e1*_t782 - 0.4e1*_t784 + 0.4e1*_t808 + _t823;
  const double d3F_dna_dgab_dgbb = _t813;
  const double d3F_dna_dgbb2 = _t796;
  const double d3F_dnb_dgaa2 = _t839;
  const double d3F_dnb_dgaa_dgab = _t847;
  const double d3F_dnb_dgaa_dgbb = _t839;
  const double d3F_dnb_dgab2 = _t244*_t774 - _t244*_t822 + _t249*_t332 - _t249*_t344 - _t337*_t739 + _t342*_t739 + _t4*_t850 + _t823 + 0.4e1*_t835 - 0.4e1*_t836 + 0.4e1*_t844;
  const double d3F_dnb_dgab_dgbb = _t847;
  const double d3F_dnb_dgbb2 = _t839;
  const double d3F_dgaa3 = _t885;
  const double d3F_dgaa2_dgab = _t896;
  const double d3F_dgaa2_dgbb = _t885;
  const double d3F_dgaa_dgab2 = _t905;
  const double d3F_dgaa_dgab_dgbb = _t896;
  const double d3F_dgaa_dgbb2 = _t885;
  const double d3F_dgab3 = -_t865*_t906 + _t865*_t908 + 0.6e1*_t886 - 0.6e1*_t888 + 0.12e2*_t900 - 0.12e2*_t904 + _t907 - _t909 + _t910;
  const double d3F_dgab2_dgbb = _t905;
  const double d3F_dgab_dgbb2 = _t896;
  const double d3F_dgbb3 = _t885;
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
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
#endif
#if _KMAX >= 4
  const double _t919 = (0.56e2 / 0.81e2)*_t48/(_t46 * _t46 * _t46 * _t46);
  const double _t920 = 0.24e2*_t363;
  const double _t921 = pow(_t4, -0.5e1);
  const double _t922 = 0.24e2*_t17*_t921;
  const double _t923 = -_t920 + _t922;
  const double _t924 = (0.8e1 / 0.9e1)*_t126;
  const double _t925 = my_piecewise3(_t14, 0, (0.16e2 / 0.9e1)*_t124*_t133*_t360*_t48 - (_t133 * _t133)*_t368 - _t367*_t45*_t924 - (_t45 * _t45 * _t45 * _t45)*_t919 + (0.2e1 / 0.3e1)*_t47*_t48*my_piecewise3(_t16, _t923, 0));
  const double _t926 = (0.56e2 / 0.81e2)*_t55/(_t53 * _t53 * _t53 * _t53);
  const double _t927 = (0.8e1 / 0.9e1)*_t138;
  const double _t928 = my_piecewise3(_t24, 0, -(_t135 * _t135)*_t375 + (0.16e2 / 0.9e1)*_t135*_t136*_t373*_t55 - _t371*_t52*_t927 - (_t52 * _t52 * _t52 * _t52)*_t926 + (0.2e1 / 0.3e1)*_t54*_t55*my_piecewise3(_t25, -_t923, 0));
  const double _t929 = _t925 + _t928;
  const double _t942 = 0.12e2*_t63;
  const double _t945 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t946 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t947 = _t3*_t440;
  const double _t998 = (0.4e1 / 0.3e1)*_t155;
  const double _t999 = (0.280e3 / 0.27e2)*_t440;
  const double _t1023 = 0.12e2*_t363;
  const double _t1024 = -_t1023 + _t922;
  const double _t1025 = my_piecewise3(_t14, 0, (0.8e1 / 0.9e1)*_t124*_t216*_t360*_t48 + (0.8e1 / 0.9e1)*_t133*_t360*_t45*_t48*_t95 - _t216*_t369 - _t217*_t367 - _t359*_t919*_t95 - _t368*_t45*_t482 + (0.2e1 / 0.3e1)*_t47*_t48*my_piecewise3(_t16, _t1024, 0));
  const double _t1026 = my_piecewise3(_t24, 0, (0.8e1 / 0.9e1)*_t135*_t373*_t52*_t55*_t93 + (0.8e1 / 0.9e1)*_t136*_t219*_t373*_t55 - _t219*_t376 - _t220*_t371 - _t372*_t926*_t93 - _t375*_t486*_t52 + (0.2e1 / 0.3e1)*_t54*_t55*my_piecewise3(_t25, -_t1024, 0));
  const double _t1027 = _t1025 + _t1026;
  const double _t1028 = 0.2e1*_t225;
  const double _t1031 = 0.3e1*_t494;
  const double _t1032 = 0.3e1*_t226;
  const double _t1033 = 0.3e1*_t145;
  const double _t1035 = 0.3e1*_t491;
  const double _t1036 = 0.3e1*_t63;
  const double _t1037 = 0.3e1*_t101;
  const double _t1039 = 0.6e1*_t63;
  const double _t1049 = 0.4e1*_t223;
  const double _t1050 = 0.4e1*_t226;
  const double _t1095 = my_piecewise3(_t14, 0, (0.8e1 / 0.27e2)*_t124*_t251*_t360*_t48 - _t124*_t252*_t919 + (0.8e1 / 0.27e2)*_t133*_t252*_t360*_t48 - _t133*_t544 - (_t216 * _t216)*_t483 + (0.32e2 / 0.27e2)*_t216*_t360*_t45*_t48*_t95 - _t45*_t483*_t543 + (0.2e1 / 0.3e1)*_t47*_t48*my_piecewise3(_t16, _t922, 0) - _t482*_t483*_t95);
  const double _t1096 = my_piecewise3(_t24, 0, (0.8e1 / 0.27e2)*_t135*_t254*_t373*_t55 - _t135*_t547 - _t136*_t254*_t926 + (0.8e1 / 0.27e2)*_t136*_t255*_t373*_t55 - (_t219 * _t219)*_t487 + (0.32e2 / 0.27e2)*_t219*_t373*_t52*_t55*_t93 - _t486*_t487*_t93 - _t487*_t52*_t546 + (0.2e1 / 0.3e1)*_t54*_t55*my_piecewise3(_t25, -_t922, 0));
  const double _t1097 = _t1095 + _t1096;
  const double _t1100 = 0.2e1*_t554;
  const double _t1101 = 0.2e1*_t494;
  const double _t1102 = 0.2e1*_t550;
  const double _t1103 = 0.2e1*_t491;
  const double _t1105 = 0.4e1*_t101;
  const double _t1135 = _t1023 + _t922;
  const double _t1136 = my_piecewise3(_t14, 0, -_t127*_t45*_t587 + (0.8e1 / 0.9e1)*_t216*_t252*_t360*_t48 - _t216*_t589 + (0.8e1 / 0.9e1)*_t251*_t360*_t45*_t48*_t95 - _t368*_t543*_t95 - _t45*_t588*_t919 + (0.2e1 / 0.3e1)*_t47*_t48*my_piecewise3(_t16, _t1135, 0));
  const double _t1137 = my_piecewise3(_t24, 0, -_t139*_t52*_t592 + (0.8e1 / 0.9e1)*_t219*_t254*_t373*_t55 - _t219*_t593 + (0.8e1 / 0.9e1)*_t255*_t373*_t52*_t55*_t93 - _t375*_t546*_t93 - _t52*_t591*_t926 + (0.2e1 / 0.3e1)*_t54*_t55*my_piecewise3(_t25, -_t1135, 0));
  const double _t1138 = _t1136 + _t1137;
  const double _t1139 = 0.3e1*_t260;
  const double _t1140 = 0.3e1*_t100;
  const double _t1145 = 0.6e1*_t101;
  const double _t1148 = 0.12e2*_t101;
  const double _t1164 = _t920 + _t922;
  const double _t1165 = my_piecewise3(_t14, 0, -(_t251 * _t251)*_t368 + (0.16e2 / 0.9e1)*_t251*_t252*_t360*_t48 + (0.2e1 / 0.3e1)*_t47*_t48*my_piecewise3(_t16, _t1164, 0) - _t587*_t924*_t95 - _t919*(_t95 * _t95 * _t95 * _t95));
  const double _t1166 = my_piecewise3(_t24, 0, (0.16e2 / 0.9e1)*_t254*_t255*_t373*_t55 - (_t255 * _t255)*_t375 + (0.2e1 / 0.3e1)*_t54*_t55*my_piecewise3(_t25, -_t1164, 0) - _t592*_t927*_t93 - _t926*(_t93 * _t93 * _t93 * _t93));
  const double _t1167 = _t1165 + _t1166;
  const double _t1210 = (0.14e2 / 0.9e1)*_t186;
  const double _t1251 = _t190*_t3;
  const double _t1252 = (0.4e1 / 0.9e1)*_t1251;
  const double _t1337 = _t323*_t77;
  const double _t1339 = _t284*_t323;
  const double _t1573 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t911 = 0.12e2*_t74;
  const double _t912 = 0.4e1*_t75;
  const double _t913 = 0.12e2*_t89;
  const double _t914 = 0.6e1*_t168;
  const double _t915 = _t206*_t90;
  const double _t916 = _t413*_t90;
  const double _t917 = 0.3e1*_t196 + 0.3e1*_t199 - 0.3e1*_t204;
  const double _t918 = _t89*_t912;
  const double _t930 = 0.4e1*_t147;
  const double _t931 = 0.4e1*_t386;
  const double _t932 = _t33*_t405;
  const double _t933 = _t60*_t932;
  const double _t934 = _t161*_t379;
  const double _t935 = _t163*_t383;
  const double _t936 = _t29*_t405;
  const double _t937 = _t63*_t936;
  const double _t938 = _t142*_t30;
  const double _t939 = _t142*_t388;
  const double _t940 = _t145*_t392;
  const double _t941 = _t145*_t394;
  const double _t943 = _t158*_t60;
  const double _t944 = _t142*_t69;
  const double _t948 = (0.140e3 / 0.81e2)*_hc1[1]*_t947 + (0.1e1 / 0.216e3)*_hc1[4]*_t1*_t945*_t946 + (0.40e2 / 0.81e2)*_t153*_t442 + (0.2e1 / 0.9e1)*_t398*_t921;
  const double _t949 = _t70*((0.140e3 / 0.81e2)*_hc2[1]*_t1*_t2*_t440 + (0.40e2 / 0.81e2)*_hc2[2]*_t149*_t150*_t442 + (0.2e1 / 0.9e1)*_hc2[3]*_t397*_t921 + (0.1e1 / 0.216e3)*_hc2[4]*_t1*_t945*_t946 - _t948) + _t948;
  const double _t950 = 0.6e1*_t145*_t938 - _t34*_t929 + _t379*_t931 + _t383*_t930 + _t64*(0.3e1*_t141*_t144 + _t32*_t929 + 0.3e1*_t378*_t62 + _t382*_t59 + (0.1e1 / 0.2e1)*_t925 + (0.1e1 / 0.2e1)*_t928) + 0.4e1*_t933 + 0.4e1*_t934 + 0.4e1*_t935 + 0.4e1*_t937 + 0.6e1*_t939 + 0.6e1*_t940 + 0.12e2*_t941 + _t942*_t943 + _t942*_t944 + _t949;
  const double _t951 = 0.2e1*_t477;
  const double _t952 = 0.4e1*_t458;
  const double _t953 = 0.2e1*_t454 + 0.2e1*_t457 - 0.2e1*_t460 + _t465*_t952 + 0.4e1*_t467 - 0.2e1*_t470 - 0.2e1*_t471 - 0.2e1*_t475;
  const double _t954 = -0.28e2 / 0.27e2*_hc1[1]*_t1*_t186*_t2 - 0.2e1 / 0.9e1*_hc1[2]*_t149*_t150*_t190 - 0.1e1 / 0.18e2*_hc1[3]*_t363*_t397 + 0.2e1*_t406;
  const double _t955 = _t169*_t172;
  const double _t956 = (0.2e1 / 0.3e1)*_hc1[1]*_t155 + 0.3e1*_t159 + (0.1e1 / 0.12e2)*_t416;
  const double _t957 = _t430*_t86;
  const double _t958 = _t169*_t957;
  const double _t959 = _hc0[0]*_t629;
  const double _t960 = _t424*_t570;
  const double _t961 = 0.2e1*_t418;
  const double _t962 = _t174*_t426;
  const double _t963 = _t424*_t962;
  const double _t964 = 0.3e1*_t169;
  const double _t965 = _t414*_t432;
  const double _t966 = _hc0[0]*_t453;
  const double _t967 = _t179*_t966;
  const double _t968 = _t456*_t80;
  const double _t969 = _t179*_t968;
  const double _t970 = _t434*_t618;
  const double _t971 = _t169*_t970;
  const double _t972 = _t436*_t618;
  const double _t973 = _t169*_t972;
  const double _t974 = _t178*_t870;
  const double _t975 = _t458*_t974;
  const double _t976 = _t179*_t197;
  const double _t977 = _t195*_t976;
  const double _t978 = -0.2e1 / 0.3e1*_hc1[1]*_t1*_t2*_t8 + 0.4e1*_t71;
  const double _t979 = _t87/pow(_t35, 0.5e1);
  const double _t980 = _t175*_t424;
  const double _t981 = _t979*_t980;
  const double _t982 = _t171*_t430;
  const double _t983 = _t175*_t982;
  const double _t984 = _t197*_t200;
  const double _t985 = _t959*_t984;
  const double _t986 = _t195*_t631;
  const double _t987 = _t474*_t631;
  const double _t988 = _t418*_t523;
  const double _t989 = _t434*_t622;
  const double _t990 = _t175*_t989;
  const double _t991 = _t436*_t622;
  const double _t992 = _t175*_t991;
  const double _t993 = _t174*_t438;
  const double _t994 = _t169*_t993;
  const double _t995 = _t239*_t425;
  const double _t996 = _t980*_t995;
  const double _t997 = _hc3[10]*_t156 + _hc3[13]*_t152*_t154;
  const double _t1000 = _t39*(_t80 * _t80 * _t80 * _t80);
  const double _t1001 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))/(_t37 * _t37 * _t37 * _t37);
  const double _t1002 = 0.6e1*_t1001;
  const double _t1003 = _t36*_t463;
  const double _t1004 = 0.3e1*_t453;
  const double _t1005 = _t456*_t82;
  const double _t1006 = 0.3e1*_t195;
  const double _t1007 = _hc0[5]*_t998 + _t184*_t66 + (0.56e2 / 0.3e1)*_t188 + (0.4e1 / 0.3e1)*_t193;
  const double _t1008 = _hc0[9]*_t66;
  const double _t1009 = _hc3[6]*_t182;
  const double _t1010 = _t194 + _t66*((0.1e1 / 0.18e2)*_t1008 + (0.4e1 / 0.9e1)*_t1009);
  const double _t1011 = _t473 + _t66*((0.1e1 / 0.9e1)*_t1008 + (0.8e1 / 0.9e1)*_t1009);
  const double _t1012 = _t1003*_t39;
  const double _t1013 = _t1012*_t461;
  const double _t1014 = 0.2e1*_t195;
  const double _t1015 = -_t1000*_t1002 + 0.2e1*_t1000*_t1003 + _t1004*_t466 + _t1005*_t1006 - _t1007*_t469 + _t1007*_t655 - _t1010*_t469 + _t1010*_t655 - _t1011*_t469 + _t1011*_t655 + _t1013*_t197 + _t1013*(-0.1e1 / 0.2e1*_hc0[5]*_t66 - 0.4e1*_t79) - _t1014*_t657 - (_t195 * _t195)*_t203 - (_t197 * _t197)*_t468 - _t197*_t459 + _t198*(-_hc0[5]*_t401 + (0.4e1 / 0.9e1)*_t1*_t185*_t2*_t77 - _t183*_t445 - 0.280e3 / 0.27e2*_t441 - 0.28e2 / 0.27e2*_t443 - _t452*_t67) - _t289*(-0.56e2 / 0.27e2*_hc0[5]*_t400 + (0.16e2 / 0.9e1)*_t1*_t185*_t2*_t77 - 0.16e2 / 0.3e1*_t182*_t445 - 0.1120e4 / 0.27e2*_t441 - 0.112e3 / 0.27e2*_t443 - _t452*_t472) - _t302*_t453 - _t474*_t652 - _t474*_t657 - _t691*(_t455 + _t66*((0.1e1 / 0.36e2)*_t1008 + (0.2e1 / 0.9e1)*_t1009)) + _t83*((0.280e3 / 0.81e2)*_hc0[5]*_t947 + (0.56e2 / 0.3e1)*_t10*_t186*_t445 - _t185*_t3*_t447 + (0.7280e4 / 0.81e2)*_t187*_t946 + (0.280e3 / 0.27e2)*_t192/(_t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)) - _t446*(-_hc3[6]*_t401 - 0.2e1 / 0.27e2*_t190*_t444 - _t67*_t997) + _t452*_t998 - _t76*(-_hc0[9]*_t401 + (0.4e1 / 0.9e1)*_t1*_t2*_t451*_t77 - _t183*_t997 - _t191*_t999 - 0.28e2 / 0.27e2*_t3*_t442*_t448 - _t67*(_hc0[12]*_t156 + _hc3[13]*_t10*_t450 + _t447*_t448 - _t67*(-_hc0[14]*_t67 - _hc3[13]*_t183))));
  const double _t1016 = _t356*_t74;
  const double _t1017 = _t357*_t89;
  const double _t1018 = _t411*_t74;
  const double _t1019 = _t241*_t74;
  const double _t1020 = _t358*_t75;
  const double _t1021 = 0.3e1*_t241;
  const double _t1022 = _t40*_t504;
  const double _t1029 = _t932*_t98;
  const double _t1030 = _t101*_t936;
  const double _t1034 = _t223*_t30;
  const double _t1038 = _t226*_t394;
  const double _t1040 = _t223*_t69;
  const double _t1041 = _t158*_t98;
  const double _t1042 = _t223*_t388;
  const double _t1043 = _t1032*_t392 + _t1036*_t1041 + _t1037*_t943 + 0.3e1*_t1042 + _t949;
  const double _t1044 = -_t1027*_t34 + _t1029 + _t1030 + _t1031*_t147 + _t1031*_t163 + _t1032*_t938 + _t1033*_t1034 + _t1033*_t603 + _t1035*_t161 + _t1035*_t386 + _t1036*_t944 + _t1037*_t944 + 0.6e1*_t1038 + _t1039*_t1040 + _t1039*_t943 + _t1043 + _t212*_t379 + _t214*_t383 + _t64*(_t100*_t378 + (0.1e1 / 0.2e1)*_t1025 + (0.1e1 / 0.2e1)*_t1026 + _t1027*_t32 + _t1028*_t141 + _t144*_t222 + _t381*_t490 + _t493*_t59) + 0.3e1*_t933 + _t934 + _t935 + 0.3e1*_t937 + 0.3e1*_t939 + 0.3e1*_t940 + 0.3e1*_t941;
  const double _t1045 = _t41*_t527;
  const double _t1046 = 0.3e1*_t75;
  const double _t1047 = 0.4e1*_t522 + 0.4e1*_t524 + _t953;
  const double _t1048 = _t63*_t69;
  const double _t1051 = _t1048*_t565 + _t1049*_t161 + _t1050*_t163 + 0.4e1*_t501 + _t954;
  const double _t1052 = 0.2e1*_t509;
  const double _t1053 = 0.2e1*_t511;
  const double _t1054 = _t310*_t966;
  const double _t1055 = _t310*_t968;
  const double _t1056 = _t518*_t570;
  const double _t1057 = _hc0[0]*_t458;
  const double _t1058 = _t1057*_t520;
  const double _t1059 = _t1057*_t629;
  const double _t1060 = _t238*_t870;
  const double _t1061 = _t197*_t310;
  const double _t1062 = 0.2e1*_t518;
  const double _t1063 = _t1062*_t962;
  const double _t1064 = 0.3e1*_t432;
  const double _t1065 = -0.4e1*_t102 - _t978 - 0.4e1*_t99;
  const double _t1066 = _hc0[0]*_t520;
  const double _t1067 = _t1066*_t984;
  const double _t1068 = _t195*_t710;
  const double _t1069 = _t474*_t710;
  const double _t1070 = 0.3e1*_t233;
  const double _t1071 = _t235*_t438;
  const double _t1072 = _t175*_t518;
  const double _t1073 = 0.3e1*_t708;
  const double _t1074 = _t1015 - _t1070*_t957 + _t1070*_t970 + _t1070*_t972 - _t1073*_t982 + _t1073*_t989 + _t1073*_t991;
  const double _t1075 = _t118*_t246;
  const double _t1076 = _t120*_t244;
  const double _t1077 = _t107*_t673;
  const double _t1078 = _t104*_t1077;
  const double _t1079 = _t1077*_t74;
  const double _t1080 = _t167*_t249;
  const double _t1081 = _t123*_t266;
  const double _t1082 = 0.4e1*_t231;
  const double _t1083 = _t107*_t1082;
  const double _t1084 = _t1082*_t89;
  const double _t1085 = _t206*_t244;
  const double _t1086 = _t118*_t272;
  const double _t1087 = _t104*_t241;
  const double _t1088 = 0.4e1*_t1087;
  const double _t1089 = 0.4e1*_t1019;
  const double _t1090 = 0.4e1*_t241;
  const double _t1091 = 0.2e1*_t210;
  const double _t1092 = _t40*_t559;
  const double _t1093 = 0.2e1*_t1092;
  const double _t1094 = 0.2e1*_t1022;
  const double _t1098 = _t258*_t388;
  const double _t1099 = _t261*_t392;
  const double _t1104 = _t261*_t394;
  const double _t1106 = _t565*_t69;
  const double _t1107 = _t101*_t158*_t263 + 0.2e1*_t101*_t944 + 0.2e1*_t1029 + 0.2e1*_t1030 + _t1034*_t1050 + 0.4e1*_t1038 + _t1040*_t1105 + 0.4e1*_t1040*_t63 + 0.4e1*_t1042 + 0.2e1*_t1048*_t258 + _t1050*_t392 - _t1097*_t34 + _t1098 + _t1099 + _t1100*_t147 + _t1100*_t163 + _t1101*_t163 + _t1101*_t214 + _t1102*_t161 + _t1102*_t386 + _t1103*_t161 + _t1103*_t212 + 0.2e1*_t1104 + _t1105*_t943 + _t1106*_t226 + _t142*_t538 + _t145*_t502 + _t145*_t540 + _t158*_t565*_t63 + 0.2e1*_t63*_t943 + _t64*(_t1028*_t222 + (0.1e1 / 0.2e1)*_t1095 + (0.1e1 / 0.2e1)*_t1096 + _t1097*_t32 + _t141*_t260 + _t490*_t552 + _t549*_t62 + _t553*_t59) + 0.2e1*_t933 + 0.2e1*_t937 + _t939 + _t940 + _t949;
  const double _t1108 = _t41*_t576;
  const double _t1109 = 0.4e1*_t236;
  const double _t1110 = 0.2e1*_t109;
  const double _t1111 = _t268*_t970;
  const double _t1112 = _t268*_t972;
  const double _t1113 = 0.6e1*_t212;
  const double _t1114 = -_t1113*_t98 - 0.6e1*_t228 - 0.6e1*_t229 - 0.3e1*_t259 - 0.3e1*_t262 - _t956;
  const double _t1115 = _t268*_t957;
  const double _t1116 = 0.4e1*_t233;
  const double _t1117 = 0.2e1*_t563;
  const double _t1118 = _t1061*_t195;
  const double _t1119 = _t573*_t989;
  const double _t1120 = _t573*_t991;
  const double _t1121 = _t1065*_t979;
  const double _t1122 = _t573*_t982;
  const double _t1123 = 0.4e1*_t708;
  const double _t1124 = _t197*_t654;
  const double _t1125 = 0.2e1*_t566;
  const double _t1126 = 0.2e1*_t1071;
  const double _t1127 = _t1062*_t175;
  const double _t1128 = _t571*_t995;
  const double _t1129 = _t1128*_t85;
  const double _t1130 = _t104*_t583;
  const double _t1131 = _t107*_t584;
  const double _t1132 = _t104*_t608;
  const double _t1133 = _t108*_t272;
  const double _t1134 = _t108*_t609;
  const double _t1141 = _t161*_t596;
  const double _t1142 = _t163*_t599;
  const double _t1143 = _t261*_t603;
  const double _t1144 = _t258*_t69;
  const double _t1146 = 0.3e1*_t1029 + 0.3e1*_t1030 + _t1032*_t540 + _t1036*_t1144 + _t1037*_t1144 + _t1040*_t1145 + _t1041*_t1145 + _t1043 + 0.3e1*_t1098 + 0.3e1*_t1099 + 0.3e1*_t1104 - _t1138*_t34 + _t1141 + _t1142 + 0.3e1*_t1143 + _t147*_t599 + 0.3e1*_t161*_t550 + 0.3e1*_t163*_t554 + 0.3e1*_t223*_t538 + _t226*_t604 + _t386*_t596 + _t550*_t602 + _t554*_t601 + _t64*((0.1e1 / 0.2e1)*_t1136 + (0.1e1 / 0.2e1)*_t1137 + _t1138*_t32 + _t1139*_t222 + _t1140*_t549 + _t59*_t598) + _t933 + _t937;
  const double _t1147 = 0.3e1*_t105;
  const double _t1149 = -_t1113*_t258 - _t1148*_t603 - 0.6e1*_t214*_t261 - 0.6e1*_t496 - 0.6e1*_t497 - 0.6e1*_t556 - 0.6e1*_t557 - 0.2e1*_t597 - 0.2e1*_t600 - _t954;
  const double _t1150 = 0.3e1*_t236;
  const double _t1151 = 0.3e1*_t566;
  const double _t1152 = _t432*_t610;
  const double _t1153 = _t1114*_t235;
  const double _t1154 = _t1060*_t458;
  const double _t1155 = _t106*_t566;
  const double _t1156 = _t1155*_t438;
  const double _t1157 = _t1121*_t571;
  const double _t1158 = _t106*_t1128;
  const double _t1159 = 0.12e2*_t104;
  const double _t1160 = 0.4e1*_t105;
  const double _t1161 = 0.12e2*_t107;
  const double _t1162 = 0.6e1*_t267;
  const double _t1163 = _t107*_t1160;
  const double _t1168 = 0.4e1*_t1029 + 0.4e1*_t1030 + _t1041*_t1148 + 0.6e1*_t1098 + 0.6e1*_t1099 + 0.4e1*_t1141 + 0.4e1*_t1142 + 0.12e2*_t1143 + _t1144*_t1148 - _t1167*_t34 + 0.4e1*_t212*_t596 + 0.4e1*_t214*_t599 + 0.6e1*_t258*_t538 + _t64*(_t1139*_t257 + _t1140*_t595 + (0.1e1 / 0.2e1)*_t1165 + (0.1e1 / 0.2e1)*_t1166 + _t1167*_t32 + _t598*_t97) + _t949;
  const double _t1169 = 0.3e1*_t268;
  const double _t1170 = _t106*_t426;
  const double _t1171 = 0.6e1*_t74;
  const double _t1172 = _t664*_t90;
  const double _t1173 = 0.3e1*_t287 + (0.3e1 / 0.2e1)*_t288 - 0.3e1*_t290;
  const double _t1174 = 0.3e1*_t168;
  const double _t1175 = _t277*_t409;
  const double _t1176 = 0.2e1*_t644 + 0.2e1*_t646 + 0.2e1*_t647 - 0.2e1*_t648 + _t694;
  const double _t1177 = _t619*_t625;
  const double _t1178 = _t280*_t643;
  const double _t1179 = _t627*_t645;
  const double _t1180 = _t286*_t976;
  const double _t1181 = _t300*_t631;
  const double _t1182 = _t623*_t625;
  const double _t1183 = _t414*_t717;
  const double _t1184 = _t275*_t80;
  const double _t1185 = _t1184*_t619;
  const double _t1186 = _t195*_t275;
  const double _t1187 = _t1186*_t179;
  const double _t1188 = _t620*_t622;
  const double _t1189 = _t1188*_t85;
  const double _t1190 = _t200*_t275;
  const double _t1191 = _t1190*_t959;
  const double _t1192 = _t334*_t86;
  const double _t1193 = _t275*_t630;
  const double _t1194 = _t1192*_t1193;
  const double _t1195 = _t275*_t36;
  const double _t1196 = _t1195*_t629;
  const double _t1197 = _t1188*_t174;
  const double _t1198 = _t1197*_t169;
  const double _t1199 = _t1190*_t974;
  const double _t1200 = _t1184*_t623;
  const double _t1201 = _t110*_t425*_t620;
  const double _t1202 = _t1201*_t980;
  const double _t1203 = _t197*_t275;
  const double _t1204 = _t1203*_t177;
  const double _t1205 = _t1204*_t629;
  const double _t1206 = _t171*_t334;
  const double _t1207 = _t1193*_t1206;
  const double _t1208 = _t1207*_t175;
  const double _t1209 = _t442*_t640;
  const double _t1211 = _hc3[10]*_t113;
  const double _t1212 = _hc3[13]*_t637;
  const double _t1213 = 0.2e1*_t466;
  const double _t1214 = -0.4e1*_t282 - 0.1e1 / 0.2e1*_t285;
  const double _t1215 = _t203*_t474;
  const double _t1216 = _t453*_t649;
  const double _t1217 = _t275*_t459;
  const double _t1218 = _t453*_t768;
  const double _t1219 = _t275*_t458;
  const double _t1220 = _t1002*_t39;
  const double _t1221 = _t1012*_t1219;
  const double _t1222 = _t1203*_t468;
  const double _t1223 = _t275*_t656;
  const double _t1224 = _t1223*_t456;
  const double _t1225 = _t1223*_t474;
  const double _t1226 = _t1203*_t202;
  const double _t1227 = _t1226*_t434;
  const double _t1228 = 0.2e1*_t1203;
  const double _t1229 = _t39*_t429*_t463;
  const double _t1230 = _t1184*_t465;
  const double _t1231 = _t1230*_t474;
  const double _t1232 = _t1005*_t286 + _t1014*_t1230 + _t1014*_t645*_t82 - _t1186*_t656 + _t1213*_t643 - _t1214*_t469 + _t1214*_t655 - _t1215*_t286 + (0.1e1 / 0.2e1)*_t1216 - 0.1e1 / 0.2e1*_t1217 - _t1218 - _t1219*_t1220 + 0.5e1*_t1221 - 0.1e1 / 0.2e1*_t1222 - _t1224 - _t1225 - 0.2e1*_t1227 + _t1228*_t1229 + 0.2e1*_t1231 + _t198*(_t283*_t450 - _t639*_t67 + (0.14e2 / 0.9e1)*_t683) - _t286*_t652 - _t289*_t643 - _t289*(-_t472*_t639 + _t684) - _t300*_t657 - _t469*_t645 + _t83*((0.8e1 / 0.9e1)*_t1*_t2*_t639*_t77 - _t114*_t999 - 0.14e2 / 0.9e1*_t1209 - _t445*_t681 - _t76*(_t1210*_t283 + _t1211*_t450 - _t67*(-0.2e1 / 0.3e1*_hc3[10]*_t635 - 0.1e1 / 0.12e2*_t1212)));
  const double _t1233 = _t1016*_t277 + _t1017*_t277 + _t1018*_t277 + _t1020*_t664 + _t1046*_t660 + _t116*_t352 + _t116*_t477 + _t1171*_t292 + 0.3e1*_t1172 + _t1174*_t292 + _t1175 + _t122*(_t1173 + 0.3e1*_t281) + _t206*_t279 + _t208*_t292 + _t276*_t356 + _t276*_t411 + _t279*_t413 + _t294*_t413 + _t355*_t669 + _t357*_t669 + _t528*(-_t1006*_t1196 + 0.3e1*_t1177 + 0.3e1*_t1178 + 0.3e1*_t1179 + 0.3e1*_t1180 - 0.3e1*_t1181 + 0.3e1*_t1182 + _t1183 + (0.3e1 / 0.2e1)*_t1185 + (0.3e1 / 0.2e1)*_t1187 + _t1189*_t418 - 0.3e1*_t1191 - _t1194*_t964 + 0.2e1*_t1198 + 0.6e1*_t1199 + (0.3e1 / 0.2e1)*_t1200 + _t1202 - 0.3e1*_t1205 - 0.3e1*_t1208 + _t1232) + _t660*_t91 + 0.3e1*_t661 + _t91*(_t1176 + 0.4e1*_t626 + _t678 + _t679 + _t696);
  const double _t1234 = _t120*_t276;
  const double _t1235 = _t1171*_t277;
  const double _t1236 = _t167*_t669;
  const double _t1237 = _t675*_t90;
  const double _t1238 = 0.3e1*_t288 - 0.6e1*_t290 + 0.3e1*_t301;
  const double _t1239 = _t206*_t276;
  const double _t1240 = _t1014*_t649 - 0.4e1*_t651 - 0.4e1*_t653 - 0.4e1*_t658 + 0.2e1*_t686 + 0.2e1*_t687 + 0.2e1*_t688 - 0.2e1*_t690 + 0.8e1*_t693;
  const double _t1241 = _t619*_t676;
  const double _t1242 = _t280*_t685;
  const double _t1243 = _t286*_t627;
  const double _t1244 = _t300*_t976;
  const double _t1245 = _t631*_t689;
  const double _t1246 = _t623*_t676;
  const double _t1247 = _t179*_t275;
  const double _t1248 = _t1194*_t169;
  const double _t1249 = _t1186*_t36;
  const double _t1250 = _t1249*_t629;
  const double _t1253 = -0.8e1*_t282 - _t285;
  const double _t1254 = _t1001*_t39;
  const double _t1255 = 0.12e2*_t1254;
  const double _t1256 = 0.4e1*_t1203;
  const double _t1257 = _t1005*_t300 - _t1014*_t1223 + _t1014*_t765 + _t1213*_t685 - _t1215*_t300 + _t1216 - _t1217 - 0.2e1*_t1218 - _t1219*_t1255 + 0.10e2*_t1221 - _t1222 - 0.2e1*_t1224 - 0.2e1*_t1225 - 0.4e1*_t1227 + _t1229*_t1256 + 0.4e1*_t1230*_t195 + 0.4e1*_t1231 - _t1253*_t469 + _t1253*_t655 + _t198*(_t642 - _t67*_t682) - _t286*_t469 - _t289*_t685 - _t289*(-_t472*_t682 + (0.16e2 / 0.9e1)*_t641 + (0.112e3 / 0.9e1)*_t683) - _t300*_t652 - _t657*_t689 + _t83*((0.8e1 / 0.9e1)*_t1*_t2*_t682*_t77 - 0.560e3 / 0.27e2*_t114*_t440 - 0.28e2 / 0.9e1*_t1209 - 0.8e1 / 0.3e1*_t445*_t635 - _t76*(_t1211*_t1252 + _t283*_t447 - _t67*(-_hc3[10]*_t681 - 0.1e1 / 0.6e1*_t1212)));
  const double _t1258 = _t311*_t643;
  const double _t1259 = _t645*_t706;
  const double _t1260 = _t1061*_t286;
  const double _t1261 = _t300*_t710;
  const double _t1262 = _t1186*_t310;
  const double _t1263 = _t1188*_t235;
  const double _t1264 = _t1263*_t169;
  const double _t1265 = _t1066*_t1190;
  const double _t1266 = _t1249*_t520;
  const double _t1267 = _t275*_t654;
  const double _t1268 = _t1204*_t520;
  const double _t1269 = _t618*_t625;
  const double _t1270 = 0.2e1*_t625;
  const double _t1271 = _t1184*_t705 + _t1184*_t709 - _t1194*_t716 - 0.2e1*_t1207*_t708 + _t1232 + _t1269*_t716 + _t1270*_t709;
  const double _t1272 = _t177*_t629;
  const double _t1273 = -_t1014*_t1196 + _t1187 + 0.4e1*_t1199 - _t1228*_t1272 - _t1267*_t959;
  const double _t1274 = 0.2e1*_t232;
  const double _t1275 = 0.2e1*_t209;
  const double _t1276 = 0.2e1*_t41;
  const double _t1277 = _t118*_t313;
  const double _t1278 = _t244*_t292;
  const double _t1279 = _t119*_t313 + _t123*_t700 + _t1276*_t712 + _t1277 + _t1278 + _t245*_t292 + _t276*_t531 + _t534*_t669 + _t535*_t669 + _t536*_t669;
  const double _t1280 = _t1022*_t277 + _t105*_t660 + _t107*_t667 + _t107*_t668 + _t109*_t660 + _t116*_t527 + _t1172 + _t118*_t292 + _t120*_t308 + _t120*_t309 + _t122*_t313 + _t123*_t702 + _t1234 + _t1236 + _t1239 + _t1274*_t292 + _t1275*_t292 + _t1279 + _t168*_t313 + _t206*_t308 + _t206*_t309 + _t208*_t313 + _t210*_t664 + _t211*_t664 + _t241*_t297 + _t279*_t532 + _t294*_t532 + _t507*_t669 + _t528*(_t1060*_t1267 + _t1072*_t1201 + _t1177 + 0.2e1*_t1178 + 0.2e1*_t1179 + 0.2e1*_t1180 + _t1182 + (0.1e1 / 0.2e1)*_t1185 + _t1189*_t511 + _t1197*_t233 + (0.1e1 / 0.2e1)*_t1200 - _t1208 - _t1248 + _t1258 + _t1259 + _t1260 - _t1261 + (0.1e1 / 0.2e1)*_t1262 + _t1264 - _t1265 - _t1266 - _t1268 + _t1271 + _t1273 + _t509*_t717 - _t631*_t816) + _t661 + _t662*_t712 + _t723*_t89 + _t91*(_t1176 + _t634 + _t719 + _t730);
  const double _t1281 = _t118*_t305;
  const double _t1282 = _t311*_t685;
  const double _t1283 = _t286*_t706;
  const double _t1284 = _t1061*_t300;
  const double _t1285 = _t689*_t710;
  const double _t1286 = _t1195*_t520;
  const double _t1287 = _t1060*_t1190;
  const double _t1288 = _t177*_t520;
  const double _t1289 = -_t1014*_t1286 - _t1066*_t1267 - _t1228*_t1288 + _t1262 + 0.4e1*_t1287;
  const double _t1290 = _t618*_t676;
  const double _t1291 = _t618*_t716;
  const double _t1292 = -_t1116*_t1194 - _t1123*_t1207 + _t1184*_t1291 + _t1184*_t718 + _t1257 + _t1290*_t716 + _t676*_t718;
  const double _t1293 = _t1077*_t276 + _t1082*_t669 + _t1090*_t276 + _t118*_t320 + _t119*_t320 + _t1276*_t720 + _t244*_t305 + _t245*_t305 + _t672*_t739 + _t673*_t699;
  const double _t1294 = _t625*_t728;
  const double _t1295 = _t1184*_t726;
  const double _t1296 = _t1184*_t728;
  const double _t1297 = _t1194*_t268;
  const double _t1298 = _t1201*_t571;
  const double _t1299 = _t1298*_t85;
  const double _t1300 = _t1207*_t573;
  const double _t1301 = _t108*_t734;
  const double _t1302 = _t246*_t276;
  const double _t1303 = _t272*_t276;
  const double _t1304 = _t266*_t669;
  const double _t1305 = _t107*_t723 + _t107*_t724 + _t1091*_t313 + _t1092*_t277 + _t1110*_t712 + _t116*_t576 + _t1274*_t313 + _t1279 + _t1301 + _t1302 + _t1303 + _t1304 + _t209*_t734 + _t211*_t734 + _t241*_t317 + _t244*_t313 + _t246*_t278 + _t246*_t279 + _t248*_t292 + _t249*_t701 + _t249*_t703 + _t267*_t292 + _t272*_t278 + _t272*_t279 + _t274*_t292 + _t315*_t531 + _t528*(_t1178 + _t1179 + _t1180 - _t1181 + (0.1e1 / 0.2e1)*_t1187 + _t1189*_t566 - _t1191 - _t1205 - _t1250 + 0.2e1*_t1258 + 0.2e1*_t1259 + 0.2e1*_t1260 + _t1263*_t716 + _t1267*_t974 + _t1271 + _t1289 + _t1294 + (0.1e1 / 0.2e1)*_t1295 + (0.1e1 / 0.2e1)*_t1296 - _t1297 + _t1299 - _t1300 + _t563*_t717 + _t625*_t726 - _t710*_t816) + _t561*_t669 + _t712*_t733 + _t731*_t75 + _t731*_t91 + _t732 + _t737*_t89;
  const double _t1306 = _t244*_t320;
  const double _t1307 = _t676*_t728;
  const double _t1308 = _t275*_t310;
  const double _t1309 = _t108*_t742;
  const double _t1310 = 0.6e1*_t104;
  const double _t1311 = _t105*_t585;
  const double _t1312 = 0.3e1*_t267;
  const double _t1313 = _t277*_t606;
  const double _t1314 = _t610*_t717;
  const double _t1315 = _t1263*_t268;
  const double _t1316 = _t106*_t1298;
  const double _t1317 = _t109*_t731 + _t109*(_t1176 + 0.4e1*_t704 + _t743 + _t744 + _t746) + _t1130*_t277 + _t1131*_t277 + _t1132*_t277 + _t1147*_t731 + _t116*_t579 + _t116*_t616 + 0.3e1*_t1301 + _t1310*_t313 + _t1311*_t734 + _t1312*_t313 + _t1313 + _t248*(_t1173 + 0.3e1*_t312) + _t272*_t309 + _t274*_t313 + _t276*_t583 + _t276*_t608 + _t309*_t609 + _t315*_t609 + _t528*(-_t1006*_t1286 + _t1155*_t1188 - _t1169*_t1194 + _t1169*_t1269 + _t1232 + 0.3e1*_t1258 + 0.3e1*_t1259 + 0.3e1*_t1260 - 0.3e1*_t1261 + (0.3e1 / 0.2e1)*_t1262 - 0.3e1*_t1265 - 0.3e1*_t1268 + 0.6e1*_t1287 + 0.3e1*_t1294 + (0.3e1 / 0.2e1)*_t1295 + (0.3e1 / 0.2e1)*_t1296 - 0.3e1*_t1300 + _t1314 + 0.2e1*_t1315 + _t1316) + _t582*_t669 + _t584*_t669 + 0.3e1*_t732;
  const double _t1318 = _t1310*_t277;
  const double _t1319 = _t1192*_t751;
  const double _t1320 = _t1319*_t169;
  const double _t1321 = _hc0[0]*_t753;
  const double _t1322 = _t1321*_t619;
  const double _t1323 = _t1206*_t751;
  const double _t1324 = _t1323*_t175;
  const double _t1325 = _t1321*_t623;
  const double _t1326 = 0.4e1*_t275;
  const double _t1327 = _t1326*_t36;
  const double _t1328 = _t1327*_t629;
  const double _t1329 = 0.2e1*_t768;
  const double _t1330 = -0.4e1*_hc3[1]*_t113*_t300*_t38*_t462*_t463*_t8*_t80*params->h - _hc3[1]*_t113*_t38*_t643*_t8*_t81*params->h + 0.2e1*_t1223*_t645 + _t1223*_t816 + _t1226*_t1270 + _t1329*_t643;
  const double _t1331 = -0.2e1*_hc3[1]*_t113*_t286*_t8*_t81*_t85*_t86*params->h + _t1328*_t286 + _t1330;
  const double _t1332 = _t627*_t753;
  const double _t1333 = _t177*_t749;
  const double _t1334 = _t1333*_t629;
  const double _t1335 = -_hc3[1]*_t201*_t323*_t36*_t8*_t80*_t85*_t86*params->h + (0.1e1 / 0.2e1)*_t1332 + 0.3e1*_t1334 - 0.4e1*_t151*_t328*_t329*_t462*_t463*_t80*_t85*_t86*params->h;
  const double _t1336 = _hc3[6]*_t323;
  const double _t1338 = _hc3[6]*_t1337;
  const double _t1340 = _hc3[10]*_t1339;
  const double _t1341 = _t468*_t749;
  const double _t1342 = _t753*_t82;
  const double _t1343 = _t1342*_t195;
  const double _t1344 = _t692*_t753;
  const double _t1345 = _t202*_t749;
  const double _t1346 = _t1345*_t436;
  const double _t1347 = _t200*_t749;
  const double _t1348 = _t1345*_t434;
  const double _t1349 = -0.1e1 / 0.2e1*_hc0[0]*_hc3[1]*_t197*_t201*_t323*_t38*_t8*_t80*params->h - 0.1e1 / 0.2e1*_hc0[0]*_hc3[1]*_t200*_t201*_t323*_t38*_t8*params->h - _hc0[0]*_t38*_t81*params->h*(-_t1210*_t324 - _t1336*_t450 - _t76*((0.1e1 / 0.3e1)*_t1338 + (0.1e1 / 0.24e2)*_t1340)) - 0.1e1 / 0.2e1*_hc3[1]*_t195*_t201*_t323*_t36*_t38*_t8*params->h + _t1220*_t1347 + (0.1e1 / 0.2e1)*_t1341 + (0.1e1 / 0.4e1)*_t1343 + _t1344 + (0.1e1 / 0.2e1)*_t1346 + (0.3e1 / 0.2e1)*_t1348 - 0.2e1*_t151*_t195*_t328*_t329*_t38*_t462*_t463*params->h - 0.2e1*_t151*_t197*_t328*_t329*_t36*_t38*_t463*_t80*params->h - 0.5e1*_t151*_t200*_t328*_t329*_t36*_t38*_t463*params->h - _t197*_t38*_t758*_t81*params->h - 0.2e1*_t286*_t38*_t645*_t81*params->h + _t286*_t801 + _t289*_t798 - _t38*_t80*_t81*params->h*((0.1e1 / 0.3e1)*_t755 + (0.1e1 / 0.24e2)*_t757);
  const double _t1350 = _t203*_t286;
  const double _t1351 = -_t1326*_t1350 + 0.2e1*_t766;
  const double _t1352 = _t1351 + 0.2e1*_t759 + _t803;
  const double _t1353 = _t167*_t774;
  const double _t1354 = _t167*_t781;
  const double _t1355 = _t167*_t783;
  const double _t1356 = _t786*_t83;
  const double _t1357 = 0.4e1*_t276;
  const double _t1358 = _t117*_t660 + _t1357*_t292 + 0.4e1*_t278*_t292 + _t298*_t664;
  const double _t1359 = _t749*_t82;
  const double _t1360 = _t1359*_t74;
  const double _t1361 = _t753*_t785;
  const double _t1362 = _t203*_t749;
  const double _t1363 = _t339*_t751;
  const double _t1364 = _t1363*_t86;
  const double _t1365 = -_t118*_t1362 + _t118*_t1364 - _t123*_t790 + _t123*_t794 + _t1360 - _t1361 + _t788*_t89 - _t791*_t89;
  const double _t1366 = -_t120*_t326 + _t120*_t333 - _t120*_t337 + _t120*_t342 + (0.1e1 / 0.2e1)*_t1353 + _t1354 - _t1355 - _t1356*_t167 + _t1358 + _t1365 - _t206*_t326 + _t206*_t333 - _t206*_t337 + _t206*_t342 + _t294*_t664 + _t507*_t781 - _t507*_t783 + _t528*(0.2e1*_hc0[0]*_t758*_t81*_t85*_t86*params->h - _t1320 - 0.1e1 / 0.2e1*_t1322 - _t1324 - 0.1e1 / 0.2e1*_t1325 - _t1331 - _t1335 - _t1349 + (0.1e1 / 0.2e1)*_t151*_t169*_t328*_t329*_t81*_t86*params->h + (0.1e1 / 0.2e1)*_t151*_t171*_t174*_t328*_t329*_t81*_t85*params->h) + _t662*_t771 + 0.2e1*_t772 + _t775*_t89 - _t811*_t89 + _t91*(_t1352 + _t797);
  const double _t1367 = _t685*_t768;
  const double _t1368 = _t1223*_t689;
  const double _t1369 = _t1223*_t286;
  const double _t1370 = _t1226*_t676;
  const double _t1371 = -_hc0[0]*_hc3[1]*_t197*_t201*_t323*_t38*_t8*_t80*params->h - _hc0[0]*_hc3[1]*_t200*_t201*_t323*_t38*_t8*params->h - _hc0[0]*_t38*_t81*params->h*(-_t1252*_t1336 - _t324*_t447 - _t76*(_t1337*_t636 + (0.1e1 / 0.12e2)*_t1340)) - 0.2e1*_hc3[1]*_t113*_t38*_t462*_t463*_t689*_t8*_t80*params->h - 0.1e1 / 0.2e1*_hc3[1]*_t113*_t38*_t685*_t8*_t81*params->h - _hc3[1]*_t195*_t201*_t323*_t36*_t38*_t8*params->h + _t1255*_t1347 + _t1341 + (0.1e1 / 0.2e1)*_t1343 + _t1346 + 0.3e1*_t1348 + _t1367 + _t1368 + _t1369 + _t1370 - 0.4e1*_t151*_t195*_t328*_t329*_t38*_t462*_t463*params->h - 0.4e1*_t151*_t197*_t328*_t329*_t36*_t38*_t463*_t80*params->h - 0.10e2*_t151*_t200*_t328*_t329*_t36*_t38*_t463*params->h - _t197*_t38*_t798*_t81*params->h - (_t286 * _t286)*_t38*_t81*params->h + _t289*_t814 - _t300*_t38*_t645*_t81*params->h - _t38*_t758*_t80*_t81*params->h + _t655*_t753;
  const double _t1372 = _t1371 + _t203*(_t300 * _t300);
  const double _t1373 = -0.2e1*_hc3[1]*_t201*_t323*_t36*_t8*_t80*_t85*_t86*params->h + _t1332 + 0.6e1*_t1334 - 0.8e1*_t151*_t328*_t329*_t462*_t463*_t80*_t85*_t86*params->h;
  const double _t1374 = -0.2e1*_hc0[0]*_t798*_t81*_t85*_t86*params->h - _hc3[1]*_t113*_t300*_t8*_t81*_t85*_t86*params->h + _t1196*_t816 + 0.2e1*_t1320 + _t1322 + 0.2e1*_t1324 + _t1325 + _t1331 + _t1373 - _t151*_t169*_t328*_t329*_t81*_t86*params->h - _t151*_t171*_t174*_t328*_t329*_t81*_t85*params->h;
  const double _t1375 = _t1351 + 0.2e1*_t799 + _t800 - 0.2e1*_t802 + _t817;
  const double _t1376 = _t116*_t697;
  const double _t1377 = _t167*_t822;
  const double _t1378 = _t1362*_t74;
  const double _t1379 = _t753*_t83;
  const double _t1380 = _t74*_t86;
  const double _t1381 = _t1363*_t1380;
  const double _t1382 = _t118*_t1359 - _t118*_t1379 + _t123*_t788 - _t123*_t791 - 0.4e1*_t1378 + 0.4e1*_t1381 - _t673*_t790 + _t673*_t794;
  const double _t1383 = _t120*_t332 - _t120*_t344 - _t120*_t345 + _t120*_t346 + _t1281*_t277 + _t1353 + 0.2e1*_t1354 - 0.2e1*_t1355 + _t1358 + _t1376 - _t1377 + _t1382 + _t206*_t332 - _t206*_t344 - _t206*_t345 + _t206*_t346 + _t279*_t675 + _t296*_t305 + _t507*_t774 - _t507*_t822 + _t662*_t805 + _t673*_t782 - _t673*_t784 + 0.2e1*_t806 + _t91*(_t1375 + _t819);
  const double _t1384 = _t790*_t89;
  const double _t1385 = _t794*_t89;
  const double _t1386 = _t276*_t305;
  const double _t1387 = 0.8e1*_t89;
  const double _t1388 = -0.2e1*_t760 + 0.4e1*_t761 + 0.16e2*_t763 - 0.12e2*_t764 + 0.4e1*_t800 - 0.8e1*_t802 + 0.2e1*_t815;
  const double _t1389 = _t1195*_t300;
  const double _t1390 = _t1389*_t629;
  const double _t1391 = -0.2e1*_hc0[0]*_hc3[1]*_t197*_t201*_t323*_t38*_t8*_t80*params->h - 0.2e1*_hc0[0]*_hc3[1]*_t200*_t201*_t323*_t38*_t8*params->h - _hc0[0]*_t38*_t81*params->h*(-0.8e1 / 0.9e1*_t1251*_t1336 - 0.56e2 / 0.9e1*_t186*_t324 - _t76*((0.4e1 / 0.3e1)*_t1338 + (0.1e1 / 0.6e1)*_t1340)) - 0.8e1*_hc3[1]*_t113*_t38*_t462*_t463*_t689*_t8*_t80*params->h - 0.2e1*_hc3[1]*_t113*_t38*_t685*_t8*_t81*params->h - 0.2e1*_hc3[1]*_t195*_t201*_t323*_t36*_t38*_t8*params->h + 0.24e2*_t1254*_t1347 + 0.2e1*_t1341 + _t1343 + 0.4e1*_t1344 + 0.2e1*_t1346 + 0.6e1*_t1348 + 0.4e1*_t1367 + 0.4e1*_t1368 + 0.4e1*_t1369 + 0.4e1*_t1370 - 0.8e1*_t151*_t195*_t328*_t329*_t38*_t462*_t463*params->h - 0.8e1*_t151*_t197*_t328*_t329*_t36*_t38*_t463*_t80*params->h - 0.20e2*_t151*_t200*_t328*_t329*_t36*_t38*_t463*params->h - _t197*_t38*_t81*_t814*params->h - 0.2e1*_t286*_t300*_t38*_t81*params->h + _t289*(_t1339*_t636 + (0.16e2 / 0.3e1)*_t755) - _t38*_t798*_t80*_t81*params->h + _t689*_t801;
  const double _t1392 = _t1350*_t689 + _t1371;
  const double _t1393 = _t1321*_t705;
  const double _t1394 = _t706*_t753;
  const double _t1395 = _t1323*_t708;
  const double _t1396 = _t1321*_t709;
  const double _t1397 = _t1333*_t520;
  const double _t1398 = _t1330 + _t1349;
  const double _t1399 = -_hc3[1]*_t106*_t113*_t286*_t8*_t81*_t86*params->h - _hc3[1]*_t113*_t286*_t8*_t81*_t85*_t86*params->h + _t1196*_t767 + _t1286*_t767;
  const double _t1400 = _t104*_t1359;
  const double _t1401 = _t231*_t774;
  const double _t1402 = _t107*_t790;
  const double _t1403 = _t107*_t794;
  const double _t1404 = _t104*_t1364;
  const double _t1405 = _t104*_t1362;
  const double _t1406 = _t753*_t837;
  const double _t1407 = _t117*_t712 + _t1277*_t277 + _t1278*_t277 + _t276*_t832 + _t292*_t296 + _t292*_t318 + _t298*_t313;
  const double _t1408 = _t105*_t771 + _t107*_t773 + _t107*_t776 - _t107*_t777 - _t107*_t779 + _t107*_t780 + _t107*_t782 - _t107*_t784 - _t107*_t787 + _t107*_t789 - _t107*_t792 + _t109*_t771 - _t1356*_t231 + (0.1e1 / 0.2e1)*_t1360 - 0.1e1 / 0.2e1*_t1361 - _t1378 + _t1381 - _t1384 + _t1385 + (0.1e1 / 0.2e1)*_t1400 + (0.1e1 / 0.2e1)*_t1401 - _t1402 + _t1403 + _t1404 - _t1405 - 0.1e1 / 0.2e1*_t1406 + _t1407 + _t231*_t781 - _t231*_t783 - _t241*_t326 + _t241*_t333 - _t241*_t337 + _t241*_t342 + _t294*_t832 + _t528*(_hc0[0]*_t106*_t758*_t81*_t86*params->h + _hc0[0]*_t758*_t81*_t85*_t86*params->h + (0.1e1 / 0.2e1)*_hc3[1]*_t106*_t201*_t323*_t36*_t8*_t80*_t86*params->h + (0.1e1 / 0.2e1)*_hc3[1]*_t201*_t323*_t36*_t8*_t80*_t85*_t86*params->h + 0.2e1*_t106*_t151*_t328*_t329*_t462*_t463*_t80*_t86*params->h - _t1319*_t233 - 0.1e1 / 0.4e1*_t1332 - 0.3e1 / 0.2e1*_t1334 - 0.1e1 / 0.2e1*_t1393 - 0.1e1 / 0.4e1*_t1394 - _t1395 - 0.1e1 / 0.2e1*_t1396 - 0.3e1 / 0.2e1*_t1397 - _t1398 - _t1399 + (0.1e1 / 0.2e1)*_t151*_t171*_t235*_t328*_t329*_t81*_t85*params->h + (0.1e1 / 0.2e1)*_t151*_t233*_t328*_t329*_t81*_t86*params->h + 0.2e1*_t151*_t328*_t329*_t462*_t463*_t80*_t85*_t86*params->h) + _t75*_t827 + _t772 + _t789*_t89 - _t792*_t89 + _t827*_t91 + _t828 + _t830*_t89 + _t835*_t89 - _t836*_t89 - _t838*_t89;
  const double _t1409 = _t1330 + _t1372;
  const double _t1410 = _t1389*_t520;
  const double _t1411 = -_hc3[1]*_t106*_t201*_t323*_t36*_t8*_t80*_t86*params->h - 0.4e1*_t106*_t151*_t328*_t329*_t462*_t463*_t80*_t86*params->h + (0.1e1 / 0.2e1)*_t1394 + 0.3e1*_t1397;
  const double _t1412 = -_hc0[0]*_t106*_t798*_t81*_t86*params->h - _hc0[0]*_t798*_t81*_t85*_t86*params->h - 0.1e1 / 0.2e1*_hc3[1]*_t106*_t113*_t300*_t8*_t81*_t86*params->h - 0.1e1 / 0.2e1*_hc3[1]*_t113*_t300*_t8*_t81*_t85*_t86*params->h + _t1319*_t716 + _t1335 + _t1390 + _t1393 + 0.2e1*_t1395 + _t1396 + _t1399 + _t1410 + _t1411 - _t151*_t171*_t235*_t328*_t329*_t81*_t85*params->h - _t151*_t233*_t328*_t329*_t81*_t86*params->h;
  const double _t1413 = _t276*_t320;
  const double _t1414 = _t116*_t720;
  const double _t1415 = _t278*_t320;
  const double _t1416 = _t305*_t308;
  const double _t1417 = _t107*_t788 - _t107*_t791 - _t1362*_t244 + _t1364*_t244 + _t1400 - _t1406 - _t249*_t790 + _t249*_t794;
  const double _t1418 = _t105*_t805 + _t107*_t775 + _t107*_t807 - _t107*_t809 - _t107*_t811 + _t109*_t805 - _t123*_t831 + _t123*_t834 + _t1365 + _t1386 + _t1401 + _t1407 + _t1413 + _t1414 + _t1415 + _t1416 + _t1417 - _t231*_t822 + _t241*_t332 - _t241*_t344 + _t279*_t320 + _t294*_t320 + _t305*_t309 + _t305*_t315 - _t337*_t531 + _t342*_t531 + _t534*_t781 - _t534*_t783 + _t535*_t781 - _t535*_t783 + _t536*_t781 - _t536*_t783 + _t75*_t841 + _t806 + _t829*_t89 + _t841*_t91 + _t842 - _t846*_t89;
  const double _t1419 = _t1327*_t520;
  const double _t1420 = -0.2e1*_hc3[1]*_t106*_t201*_t323*_t36*_t8*_t80*_t86*params->h - 0.8e1*_t106*_t151*_t328*_t329*_t462*_t463*_t80*_t86*params->h + _t1394 + 0.6e1*_t1397;
  const double _t1421 = 0.2e1*_t320;
  const double _t1422 = _t1359*_t244 - _t1379*_t244 + 0.4e1*_t1404 - 0.4e1*_t1405 + _t249*_t788 - _t249*_t791 - _t739*_t790 + _t739*_t794;
  const double _t1423 = _t1330 + _t1392;
  const double _t1424 = _t1319*_t268;
  const double _t1425 = _t1321*_t726;
  const double _t1426 = _t1323*_t573;
  const double _t1427 = _t1321*_t728;
  const double _t1428 = -0.2e1*_hc3[1]*_t106*_t113*_t286*_t8*_t81*_t86*params->h + _t1419*_t286;
  const double _t1429 = _t266*_t774;
  const double _t1430 = _t266*_t781;
  const double _t1431 = _t740*_t774;
  const double _t1432 = _t266*_t783;
  const double _t1433 = _t740*_t822;
  const double _t1434 = _t117*_t731 + _t1357*_t313 + 0.4e1*_t308*_t313 + _t318*_t734;
  const double _t1435 = _t109*(_t1352 + _t840) - _t1356*_t266 + _t1417 + (0.1e1 / 0.2e1)*_t1429 + _t1430 + _t1431 - _t1432 - _t1433 + _t1434 - _t246*_t326 + _t246*_t333 - _t246*_t337 + _t246*_t342 - _t272*_t326 + _t272*_t333 - _t272*_t337 + _t272*_t342 + _t315*_t734 + _t528*(0.2e1*_hc0[0]*_t106*_t758*_t81*_t86*params->h + (0.1e1 / 0.2e1)*_t106*_t151*_t171*_t235*_t328*_t329*_t81*params->h - _t1398 - _t1411 - _t1424 - 0.1e1 / 0.2e1*_t1425 - _t1426 - 0.1e1 / 0.2e1*_t1427 - _t1428 + (0.1e1 / 0.2e1)*_t151*_t268*_t328*_t329*_t81*_t86*params->h) + _t561*_t781 - _t561*_t783 + _t733*_t827 + 0.2e1*_t828;
  const double _t1436 = -0.2e1*_hc0[0]*_t106*_t798*_t81*_t86*params->h - _hc3[1]*_t106*_t113*_t300*_t8*_t81*_t86*params->h - _t106*_t151*_t171*_t235*_t328*_t329*_t81*params->h + _t1286*_t816 + _t1420 + 0.2e1*_t1424 + _t1425 + 0.2e1*_t1426 + _t1427 + _t1428 - _t151*_t268*_t328*_t329*_t81*_t86*params->h;
  const double _t1437 = _t116*_t747;
  const double _t1438 = _t266*_t822;
  const double _t1439 = _t109*(_t1375 + _t848) + _t1306*_t277 + _t1421*_t276 + _t1422 + _t1429 + 0.2e1*_t1430 - 0.2e1*_t1432 + _t1434 + _t1437 - _t1438 + _t246*_t332 - _t246*_t344 - _t246*_t345 + _t246*_t346 + _t272*_t332 - _t272*_t344 - _t272*_t345 + _t272*_t346 + _t309*_t742 + _t561*_t774 - _t561*_t822 + _t733*_t841 + _t741*_t781 - _t741*_t783 + 0.2e1*_t842;
  const double _t1440 = 0.8e1*_t740;
  const double _t1441 = _t151*_t328;
  const double _t1442 = _t1441*_t179;
  const double _t1443 = _t363*_t863;
  const double _t1444 = _t1443*_t959;
  const double _t1445 = _t1441*_t867;
  const double _t1446 = _t1445*_t629;
  const double _t1447 = _t8*_t853;
  const double _t1448 = _t78*_t851;
  const double _t1449 = _t756*_t851;
  const double _t1450 = _t753*_t765;
  const double _t1451 = _t80*_t863;
  const double _t1452 = _t1451*_t202;
  const double _t1453 = _t1452*_t363;
  const double _t1454 = _t649*_t758;
  const double _t1455 = _t198*_t8;
  const double _t1456 = _t1455*_t852;
  const double _t1457 = _t1451*_t364;
  const double _t1458 = _t1441*_t856;
  const double _t1459 = _t1458*_t465*_t80;
  const double _t1460 = _t286*_t762;
  const double _t1461 = _t1345*_t625;
  const double _t1462 = _t1458*_t656;
  const double _t1463 = _t1012*_t1457 - _t1254*_t1457 + (0.3e1 / 0.2e1)*_t1350*_t753 - _t1447*_t289 - 0.3e1 / 0.4e1*_t1450 - 0.3e1 / 0.4e1*_t1453 + (0.3e1 / 0.2e1)*_t1454 + (0.3e1 / 0.8e1)*_t1456 - 0.3e1*_t1459 + 0.6e1*_t1460 - 0.9e1 / 0.2e1*_t1461 + (0.9e1 / 0.4e1)*_t1462 - 0.3e1*_t758*_t768 + _t83*(-_t1448 - 0.1e1 / 0.8e1*_t1449);
  const double _t1464 = (0.3e1 / 0.2e1)*_t332;
  const double _t1465 = 0.3e1*_t337;
  const double _t1466 = 0.3e1*_t116;
  const double _t1467 = (0.3e1 / 0.2e1)*_t344;
  const double _t1468 = _t82*_t858;
  const double _t1469 = _t1468*_t74;
  const double _t1470 = _t74*_t864;
  const double _t1471 = _t171*_t877;
  const double _t1472 = _t1470*_t1471;
  const double _t1473 = 0.3e1*_t1380;
  const double _t1474 = _t338*_t464;
  const double _t1475 = _t1474*_t864;
  const double _t1476 = _t130*_t863;
  const double _t1477 = _t1476*_t74;
  const double _t1478 = 0.3e1*_t342;
  const double _t1479 = (0.3e1 / 0.2e1)*_t865;
  const double _t1480 = _t202*_t74;
  const double _t1481 = _t1380*_t339;
  const double _t1482 = (0.3e1 / 0.2e1)*_t868;
  const double _t1483 = _t203*_t856*_t858;
  const double _t1484 = _t1483*_t74;
  const double _t1485 = _t5*_t785;
  const double _t1486 = _t111*_t1441;
  const double _t1487 = _t363*_t872;
  const double _t1488 = _t363*_t897;
  const double _t1489 = _t112*_t8;
  const double _t1490 = _t363*_t879;
  const double _t1491 = _t1445*_t861 - _t1445*_t874 - _t1486*_t857 + 0.2e1*_t1487 - _t1488*_t861 + _t1488*_t874 + _t1489*_t853 + _t1490 - 0.3e1*_t363*_t893;
  const double _t1492 = _t1464*_t292 - _t1465*_t292 + _t1466*_t771 - _t1467*_t292 - _t1469*_t857 + _t1472 - _t1473*_t1475 + _t1477*_t465 + _t1478*_t292 - _t1479*_t1480 + _t1479*_t1481 - _t1481*_t1482 + (0.3e1 / 0.2e1)*_t1484 + _t1485*_t853 + _t1491 - _t358*_t884 + _t528*(-_t1442*_t857 + 0.2e1*_t1443*_t974 - 0.3e1 / 0.2e1*_t1444 + (0.3e1 / 0.2e1)*_t1446 + _t1447*_t280 + _t1463) + _t855*_t89 - _t860*_t89 - _t866*_t89 + _t869*_t89 + _t873*_t89 + _t875*_t89 + _t880*_t89 - _t881*_t89;
  const double _t1493 = _t1442*_t856;
  const double _t1494 = _t1443*_t974;
  const double _t1495 = _t8*_t852;
  const double _t1496 = (0.3e1 / 0.2e1)*_t1495;
  const double _t1497 = _t649*_t798;
  const double _t1498 = _t1342*_t300;
  const double _t1499 = _t753*_t801;
  const double _t1500 = _t1023*_t1451;
  const double _t1501 = _t1345*_t676;
  const double _t1502 = -_t1450 + 0.8e1*_t1460 - 0.6e1*_t1461 + _t203*_t753*_t767;
  const double _t1503 = _t1012*_t1500 - _t1254*_t1500 - _t1329*_t758 - _t1329*_t798 - 0.3e1 / 0.2e1*_t1453 + _t1454 + _t1455*_t853 - 0.6e1*_t1459 + (0.9e1 / 0.2e1)*_t1462 - _t1496*_t289 + _t1497 - 0.1e1 / 0.4e1*_t1498 + (0.1e1 / 0.2e1)*_t1499 - 0.3e1 / 0.2e1*_t1501 + _t1502 + _t762*_t816 + _t83*(-0.2e1*_t1448 - 0.1e1 / 0.4e1*_t1449);
  const double _t1504 = _t305*_t337;
  const double _t1505 = _t335*_t865;
  const double _t1506 = _t1469*_t856;
  const double _t1507 = _t305*_t342;
  const double _t1508 = _t1474*_t362*_t863;
  const double _t1509 = 0.3e1*_t865;
  const double _t1510 = _t1473*_t339;
  const double _t1511 = _t793*_t865;
  const double _t1512 = _t1470*_t465;
  const double _t1513 = _t1485*_t852;
  const double _t1514 = -_t292*_t348 + _t292*_t349 - _t292*_t350 + _t292*_t351;
  const double _t1515 = _t1486*_t856;
  const double _t1516 = _t1489*_t852;
  const double _t1517 = _t1445*_t890 - _t1445*_t892 + 0.4e1*_t1487 - _t1488*_t890 + _t1488*_t892 + 0.2e1*_t1490 - 0.3e1 / 0.2e1*_t1515 + (0.3e1 / 0.2e1)*_t1516 - _t364*_t893;
  const double _t1518 = _t117*_t771 + _t117*_t805 - _t1380*_t1508 + _t1471*_t1477 - _t1480*_t1509 + 0.3e1*_t1484 - _t1504 - _t1505*_t358 - 0.3e1 / 0.2e1*_t1506 + _t1507 + _t1510*_t865 - _t1510*_t868 + _t1511*_t358 + 0.4e1*_t1512 + (0.3e1 / 0.2e1)*_t1513 + _t1514 + _t1517 - _t305*_t326 + _t305*_t333 + _t358*_t900 - _t358*_t904 + _t528*(-0.3e1*_t1444 + 0.3e1*_t1446 - 0.3e1 / 0.2e1*_t1493 + 0.4e1*_t1494 + _t1496*_t280 + _t1503) + _t673*_t891 + _t887*_t89 - _t889*_t89 - _t89*_t894 + _t89*_t895;
  const double _t1519 = _t863*_t959;
  const double _t1520 = 0.3e1*_t1495;
  const double _t1521 = 0.6e1*_t1445;
  const double _t1522 = _t649*_t814;
  const double _t1523 = _t768*_t814;
  const double _t1524 = _t1451*_t920;
  const double _t1525 = _t300*_t762;
  const double _t1526 = _t1012*_t1524 - _t1254*_t1524 - 0.3e1*_t1453 + (0.3e1 / 0.2e1)*_t1456 - 0.12e2*_t1459 + 0.9e1*_t1462 + 0.2e1*_t1497 - _t1498 + 0.2e1*_t1499 - 0.6e1*_t1501 + _t1502 - _t1520*_t289 + (0.1e1 / 0.2e1)*_t1522 - _t1523 + 0.8e1*_t1525 - 0.4e1*_t768*_t798 + _t83*(-0.4e1*_t1448 - 0.1e1 / 0.2e1*_t1449);
  const double _t1527 = _t116*_t820;
  const double _t1528 = 0.4e1*_t116;
  const double _t1529 = _t86*_t911;
  const double _t1530 = _t362*_t897;
  const double _t1531 = _t339*_t868;
  const double _t1532 = _t1531*_t86;
  const double _t1533 = -_t1023*_t893 + 0.8e1*_t1487 + 0.4e1*_t1490 - 0.3e1*_t1515 + 0.3e1*_t1516 + _t1521*_t335 - _t1521*_t793 - _t364*_t898 + _t364*_t902;
  const double _t1534 = _t1171*_t1483 - _t1171*_t1532 + 0.4e1*_t1472 - _t1475*_t1529 - _t1480*_t1530 + _t1481*_t1530 - 0.3e1*_t1506 + 0.8e1*_t1512 + 0.3e1*_t1513 + _t1514 + _t1527 + _t1528*_t805 + _t1533 - _t305*_t348 + _t305*_t349 - _t305*_t350 + _t305*_t351 + _t354*_t900 - _t354*_t904 + _t358*_t886 - _t358*_t888 + _t528*(-0.3e1*_t1493 + 0.8e1*_t1494 - _t1519*_t364 + _t1520*_t280 + _t1521*_t629 + _t1526) + _t673*_t880 - _t884*_t913 - _t89*_t899 + _t89*_t901 + _t89*_t903;
  const double _t1535 = 0.6e1*_t1495;
  const double _t1536 = 0.48e2*_t1451*_t363;
  const double _t1537 = _t1012*_t1536 - _t1254*_t1536 - _t1452*_t364 + 0.3e1*_t1456 - 0.24e2*_t1459 + 0.18e2*_t1462 - 0.3e1*_t1498 + 0.6e1*_t1499 - 0.18e2*_t1501 + 0.3e1*_t1522 - 0.6e1*_t1523 + 0.24e2*_t1525 - _t1535*_t289 + _t83*(-0.8e1*_t1448 - _t1449);
  const double _t1538 = 0.6e1*_t332;
  const double _t1539 = 0.6e1*_t344;
  const double _t1540 = _t1468*_t856;
  const double _t1541 = _t202*_t865;
  const double _t1542 = _t5*_t852;
  const double _t1543 = _t1542*_t83;
  const double _t1544 = _t339*_t865;
  const double _t1545 = -_t1023*_t898 + _t1023*_t902 + _t1445*_t906 - _t1445*_t908 + 0.16e2*_t1487 + 0.8e1*_t1490 - 0.6e1*_t1515 + 0.6e1*_t1516 - _t893*_t920;
  const double _t1546 = _t1441*_t310;
  const double _t1547 = _t1060*_t1443;
  const double _t1548 = _t1066*_t1443;
  const double _t1549 = _t1445*_t520;
  const double _t1550 = _t104*_t864;
  const double _t1551 = _t1471*_t1550;
  const double _t1552 = _t1474*_t1550*_t86;
  const double _t1553 = _t104*_t1476;
  const double _t1554 = _t104*_t1479;
  const double _t1555 = _t339*_t86;
  const double _t1556 = _t104*_t1555;
  const double _t1557 = _t104*_t1483;
  const double _t1558 = -_t104*_t1468*_t857 + _t107*_t855 - _t107*_t860 - _t107*_t866 + _t107*_t869 + _t107*_t873 + _t107*_t875 + _t107*_t880 - _t107*_t881 + _t1464*_t313 - _t1465*_t313 + _t1466*_t827 - _t1467*_t313 + _t1478*_t313 - _t1482*_t1556 + _t1491 + _t1551 - 0.3e1*_t1552 + _t1553*_t465 + _t1554*_t1555 - _t1554*_t202 + (0.3e1 / 0.2e1)*_t1557 + _t5*_t837*_t853 + _t528*(_t1447*_t311 + _t1463 - _t1546*_t857 + 0.2e1*_t1547 - 0.3e1 / 0.2e1*_t1548 + (0.3e1 / 0.2e1)*_t1549) - _t585*_t884;
  const double _t1559 = _t1546*_t856;
  const double _t1560 = _t320*_t337;
  const double _t1561 = _t104*_t1540;
  const double _t1562 = _t320*_t342;
  const double _t1563 = _t104*_t202;
  const double _t1564 = _t1550*_t465;
  const double _t1565 = _t1542*_t837;
  const double _t1566 = -_t313*_t350 + _t313*_t351 + _t332*_t832 - _t344*_t832;
  const double _t1567 = -_t104*_t1508*_t86 - 0.3e1*_t104*_t1532 + _t107*_t887 - _t107*_t889 - _t107*_t894 + _t107*_t895 + _t117*_t827 + _t117*_t841 + _t1471*_t1553 - _t1505*_t585 + _t1509*_t1556 - _t1509*_t1563 + _t1511*_t585 + _t1517 + 0.3e1*_t1557 - _t1560 - 0.3e1 / 0.2e1*_t1561 + _t1562 + 0.4e1*_t1564 + (0.3e1 / 0.2e1)*_t1565 + _t1566 - _t320*_t326 + _t320*_t333 + _t528*(_t1496*_t311 + _t1503 + 0.4e1*_t1547 - 0.3e1*_t1548 + 0.3e1*_t1549 - 0.3e1 / 0.2e1*_t1559) + _t585*_t900 - _t585*_t904 + _t739*_t891;
  const double _t1568 = _t1066*_t863;
  const double _t1569 = _t116*_t849;
  const double _t1570 = _t1159*_t86;
  const double _t1571 = -_t107*_t899 + _t107*_t901 + _t107*_t903 - _t1161*_t884 + _t1310*_t1483 - _t1310*_t1532 + _t1421*_t332 - _t1421*_t344 - _t1475*_t1570 + _t1528*_t841 + _t1530*_t1556 - _t1530*_t1563 + _t1533 + 0.4e1*_t1551 - 0.3e1*_t1561 + 0.8e1*_t1564 + 0.3e1*_t1565 + _t1566 + _t1569 - _t320*_t350 + _t320*_t351 + _t528*(_t1520*_t311 + _t1521*_t520 + _t1526 + 0.8e1*_t1547 - 0.3e1*_t1559 - _t1568*_t364) + _t581*_t900 - _t581*_t904 + _t585*_t886 - _t585*_t888 + _t739*_t880;
  const double _t1572 = _hc3[1]*_t854/pow(_t9, 0.7e1 / 0.2e1);
  const double _t1574 = _t1573*_t859;
  const double _t1575 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t440;
  const double _t1576 = _t1575*_t335;
  const double _t1577 = _t851*_t862;
  const double _t1578 = _t129*_t1577;
  const double _t1579 = _hc0[0]*_t1578;
  const double _t1580 = _t1579*_t335;
  const double _t1581 = _t1573*_t36*_t858;
  const double _t1582 = _t1581*_t335;
  const double _t1583 = _t1575*_t856;
  const double _t1584 = _t1583*_t40;
  const double _t1585 = _t1584*params->h;
  const double _t1586 = _t1003*_t1585;
  const double _t1587 = _t1577*_t40;
  const double _t1588 = _t1587*_t870;
  const double _t1589 = _t1579*_t793;
  const double _t1590 = _t1001*_t1584;
  const double _t1591 = _t1590*_t171*((params->h) * (params->h) * (params->h) * (params->h));
  const double _t1592 = _t1581*_t793;
  const double _t1593 = _t1583*_t882;
  const double _t1594 = _t1003*_t1593;
  const double _t1595 = _t86*_t876;
  const double _t1596 = _t1584*_t1595;
  const double _t1597 = _t1003*_t1596;
  const double _t1598 = _t1578*_t883;
  const double _t1599 = _t1587*_t878;
  const double _t1600 = _t129*_t1599;
  const double _t1601 = _t1001*_t1593;
  const double _t1602 = -_t1002*_t1585 - _t1002*_t1596 - 0.15e2 / 0.8e1*_t1572 + (0.15e2 / 0.8e1)*_t1574 + _t1575*_t793*_t857 - _t1576*_t857 + (0.9e1 / 0.2e1)*_t1580 - 0.15e2 / 0.4e1*_t1582 + 0.6e1*_t1586 - _t1588*_t362 - 0.9e1 / 0.2e1*_t1589 + _t1591 + (0.15e2 / 0.4e1)*_t1592 - 0.9e1*_t1594 + 0.3e1*_t1597 + 0.9e1*_t1598 - 0.3e1*_t1600 + 0.11e2*_t1601;
  const double _t1603 = _t1576*_t856;
  const double _t1604 = _t129*_t1588;
  const double _t1605 = _t1001*_t1585;
  const double _t1606 = _t1583*_t793;
  const double _t1607 = _t1590*_t1595;
  const double _t1608 = -0.15e2 / 0.4e1*_t1572 + (0.15e2 / 0.4e1)*_t1574 + 0.9e1*_t1580 - 0.15e2 / 0.2e1*_t1582 + 0.12e2*_t1586 - 0.9e1*_t1589 + 0.2e1*_t1591 + (0.15e2 / 0.2e1)*_t1592 - 0.18e2*_t1594 + 0.6e1*_t1597 + 0.18e2*_t1598 - _t1599*_t362 + 0.22e2*_t1601 - 0.3e1 / 0.2e1*_t1603 - 0.12e2*_t1604 - 0.12e2*_t1605 + (0.3e1 / 0.2e1)*_t1606 - 0.12e2*_t1607;
  const double _t1609 = -0.15e2 / 0.2e1*_t1572 + (0.15e2 / 0.2e1)*_t1574 + 0.18e2*_t1580 - 0.15e2*_t1582 + 0.24e2*_t1586 - 0.18e2*_t1589 + 0.4e1*_t1591 + 0.15e2*_t1592 - 0.36e2*_t1594 + 0.12e2*_t1597 + 0.36e2*_t1598 - 0.12e2*_t1600 + 0.44e2*_t1601 - 0.3e1*_t1603 - 0.24e2*_t1604 - 0.24e2*_t1605 + 0.3e1*_t1606 - 0.24e2*_t1607;
  const double _t1610 = -0.15e2*_t1572 + 0.15e2*_t1574 + 0.36e2*_t1580 - 0.30e2*_t1582 + 0.48e2*_t1586 - 0.36e2*_t1589 + 0.8e1*_t1591 + 0.30e2*_t1592 - 0.72e2*_t1594 + 0.24e2*_t1597 + 0.72e2*_t1598 - 0.24e2*_t1600 + 0.88e2*_t1601 - 0.6e1*_t1603 - 0.48e2*_t1604 - 0.48e2*_t1605 + 0.6e1*_t1606 - 0.48e2*_t1607;
  const double d4F_dna4 = _t120*_t911 + _t120*_t914 + _t122*_t206 + _t122*_t413 + _t122*(0.3e1*_t170 + 0.3e1*_t176 + 0.6e1*_t180 + _t917) + _t167*_t913 + (_t206 * _t206)*_t528 + _t206*_t911 + _t206*_t914 + _t206*_t918 + _t208*_t413 + _t352*_t912 + 0.4e1*_t353 + 0.4e1*_t409 + _t410*_t673 + _t413*_t918 + _t477*_t912 + 0.4e1*_t478 + _t505*_t950 + _t528*(_t89 * _t89 * _t89 * _t89) + _t528*(_t1015 + 0.3e1*_t414*_t421 + 0.3e1*_t418*_t955 + _t419*(-0.2e1*_t380 - 0.2e1*_t384 - 0.6e1*_t385 - 0.6e1*_t387 - 0.6e1*_t389 - 0.6e1*_t390 - 0.6e1*_t391 - 0.6e1*_t393 - 0.12e2*_t395 - _t954) + _t427*(-0.3e1*_t143 - 0.3e1*_t146 - 0.6e1*_t148 - 0.6e1*_t162 - 0.6e1*_t164 - _t956) - _t88*_t950 - _t952*_t959 - 0.6e1*_t958 + _t960*_t961 + _t963*_t964 + 0.4e1*_t965 + 0.4e1*_t967 + 0.4e1*_t969 + 0.6e1*_t971 + 0.6e1*_t973 + 0.8e1*_t975 + 0.8e1*_t977 + _t981*(-0.4e1*_t61 - 0.4e1*_t65 - _t978) - 0.6e1*_t983 - 0.4e1*_t985 - 0.4e1*_t986 - 0.4e1*_t987 + 0.4e1*_t988 + 0.6e1*_t990 + 0.6e1*_t992 + 0.8e1*_t994 + 0.4e1*_t996) + _t91*_t951 + _t91*(0.2e1*_t415 + 0.2e1*_t420 + 0.4e1*_t422 + 0.2e1*_t428 - 0.6e1*_t431 + 0.6e1*_t433 + 0.6e1*_t435 + 0.6e1*_t437 + 0.6e1*_t439 + _t953) + 0.4e1*_t915 + 0.4e1*_t916;
  const double d4F_dna3_dnb = _t1016 + _t1017 + _t1018 + 0.6e1*_t1019 + _t1020*_t532 + _t1021*_t168 + 0.3e1*_t1022 + _t104*_t356 + _t104*_t411 + _t1044*_t505 + 0.3e1*_t1045 + _t1046*_t527 + _t105*_t352 + _t105*_t477 + _t107*_t355 + _t107*_t357 + _t107*_t410 + _t108*_t356 + _t108*_t411 + _t109*_t352 + _t109*_t477 + _t122*(0.3e1*_t180 + 0.3e1*_t234 + 0.3e1*_t237 + 0.3e1*_t240 + _t917) + _t206*_t210 + _t206*_t211 + _t208*_t241 + _t209*_t356 + _t209*_t411 + _t210*_t413 + _t211*_t413 + _t231*_t354 + _t232*_t356 + _t232*_t411 + _t243*_t413 + _t353 + _t358*_t506 + _t358*_t529 + _t409 + _t478 + _t527*_t91 + _t528*(_t1004*_t280 - _t1006*_t631 + _t1014*_t1061 - _t1044*_t88 + _t1052*_t421 + _t1053*_t955 + _t1054 + _t1055 + _t1056*_t418 - _t1058 - 0.3e1*_t1059 + _t1060*_t461 + _t1063*_t169 + _t1064*_t509 + _t1065*_t981 - _t1067 - _t1068 - _t1069 + _t1070*_t993 + _t1071*_t964 + 0.3e1*_t1072*_t995 + _t1074 + _t233*_t963 + _t236*_t414 + _t418*_t513 + _t419*(-_t1051 - _t223*_t931 - _t226*_t930 - 0.4e1*_t389 - 0.2e1*_t390 - 0.2e1*_t391 - 0.4e1*_t393 - 0.4e1*_t395 - 0.2e1*_t479 - 0.2e1*_t480 - 0.2e1*_t492 - 0.2e1*_t495 - _t558) + _t427*(-0.3e1*_t162 - 0.3e1*_t164 - 0.3e1*_t213 - 0.3e1*_t215 - 0.3e1*_t224 - 0.3e1*_t227 - 0.3e1*_t228 - 0.3e1*_t229 - _t956) + 0.3e1*_t511*_t523 + _t511*_t960 - 0.3e1*_t958 + _t965 + 0.3e1*_t969 + 0.3e1*_t971 + 0.3e1*_t973 + 0.6e1*_t975 + 0.6e1*_t977 - 0.3e1*_t983 - 0.3e1*_t985 - 0.3e1*_t987 + _t988 + 0.3e1*_t990 + 0.3e1*_t992 + 0.2e1*_t994 + _t996) + 0.3e1*_t532*_t90 + _t91*(_t1047 - 0.4e1*_t431 + 0.2e1*_t433 + 0.4e1*_t435 + 0.4e1*_t437 + 0.2e1*_t439 + 0.2e1*_t510 + 0.2e1*_t512 + 0.2e1*_t514 + 0.2e1*_t515 + 0.2e1*_t519 + _t575) + _t915 + _t916;
  const double d4F_dna2_dnb2 = 0.2e1*_t1045 + _t1075 + _t1076 + _t1077*_t232 + _t1078 + _t1079 + _t108*_t1090 + _t1080 + _t1081 + _t1083 + _t1084 + _t1085 + _t1086 + _t1088 + _t1089 + _t1090*_t209 + _t1090*_t232 + _t1091*_t532 + _t1093 + _t1094 + _t1107*_t505 + 0.2e1*_t1108 + _t1110*_t527 + _t119*_t246 + _t119*_t272 + _t119*_t532 + _t120*_t245 + _t120*_t267 + _t122*_t246 + _t122*_t272 + _t123*_t560 + _t123*_t562 + _t123*_t578 + _t168*_t246 + _t168*_t272 + _t206*_t245 + _t206*_t267 + _t208*_t246 + _t208*_t272 + _t243*_t532 + _t249*_t506 + _t249*_t508 + _t249*_t530 + _t249*_t533 + _t527*_t733 + _t528*(-_t1014*_t631 - _t1014*_t710 + _t1015 + _t1052*_t432 + _t1053*_t1056 + _t1053*_t513 + _t1053*_t523 + 0.2e1*_t1054 + 0.2e1*_t1055 + _t1060*_t952 + _t1063*_t233 - _t1066*_t1124 - _t1066*_t461 - 0.2e1*_t1069 + _t1071*_t1116 + _t1072*_t1121 - _t1107*_t88 + _t1111 + _t1112 + _t1114*_t427 - _t1115 - _t1116*_t957 + _t1116*_t970 + _t1116*_t972 + _t1117*_t432 + 0.4e1*_t1118 + _t1119 + _t1120 - _t1122 - _t1123*_t982 + _t1123*_t989 + _t1123*_t991 - _t1124*_t959 + _t1125*_t523 + _t1126*_t169 + _t1127*_t995 + 0.2e1*_t1129 + _t169*_t612 + _t169*_t614 + _t419*(-_t101*_t1106 - _t1049*_t212 - _t1050*_t214 - _t1051 - 0.4e1*_t496 - 0.4e1*_t497 - _t500 - 0.2e1*_t539 - 0.2e1*_t541 - 0.2e1*_t551 - 0.2e1*_t555 - 0.2e1*_t556 - 0.2e1*_t557) + _t421*_t563 - _t461*_t959 + _t509*_t568 + _t716*_t993 + _t952*_t974 - _t958 + 0.2e1*_t967 + 0.2e1*_t969 + _t971 + _t973 + 0.4e1*_t977 - _t983 - 0.2e1*_t987 + _t990 + _t992) + _t576*_t662 + _t91*(_t1047 + _t1109*_t233 + 0.4e1*_t516 + 0.4e1*_t517 - 0.4e1*_t521 + _t526 + 0.2e1*_t564 + 0.2e1*_t567 + 0.2e1*_t569 + 0.2e1*_t572 + 0.2e1*_t574);
  const double d4F_dna_dnb3 = _t1021*_t248 + _t1021*_t267 + _t1021*_t274 + _t105*_t241*_t581 + 0.6e1*_t108*_t241 + 0.6e1*_t1087 + 0.3e1*_t109*_t576 + 0.3e1*_t1092 + 0.3e1*_t1108 + _t1130 + _t1131 + _t1132 + _t1133 + _t1134 + _t1146*_t505 + _t1147*_t576 + _t209*_t272 + _t209*_t609 + _t210*_t583 + _t210*_t608 + _t211*_t272 + _t211*_t609 + _t231*_t581 + _t232*_t583 + _t232*_t608 + _t354*_t740 + _t528*(_t1004*_t311 - _t1006*_t710 + _t1014*_t976 + 0.3e1*_t1055 + _t1056*_t1125 - 0.3e1*_t1058 - _t1059 + _t1064*_t563 - 0.3e1*_t1067 - 0.3e1*_t1069 + _t1070*_t614 + 0.6e1*_t1071*_t233 + _t1074 + 0.3e1*_t1111 + 0.3e1*_t1112 - 0.3e1*_t1115 + 0.6e1*_t1118 + 0.3e1*_t1119 + 0.3e1*_t1120 - 0.3e1*_t1122 + _t1126*_t268 + 0.3e1*_t1129 - _t1146*_t88 + _t1149*_t419 + _t1150*_t563 + _t1151*_t513 + _t1151*_t523 + _t1152 + _t1153*_t570 + 0.6e1*_t1154 + _t1156 + _t1157*_t85 + _t1158 + _t461*_t974 + _t967 + _t969 - _t985 - _t986 - _t987) + _t560*_t585 + _t577*_t585 + _t579*_t75 + _t579*_t91 + _t580 + _t583*_t74 + _t583*_t90 + _t584*_t89 + _t606 + _t607*_t89 + _t608*_t74 + _t608*_t90 + _t616*_t75 + _t616*_t91 + _t617;
  const double d4F_dnb4 = (_t107 * _t107 * _t107 * _t107)*_t528 + _t109*(_t1109*_t268 + 0.6e1*_t516 + 0.6e1*_t517 - 0.6e1*_t521 + 0.6e1*_t569 + 0.6e1*_t574 + 0.2e1*_t611 + 0.2e1*_t613 + 0.2e1*_t615 + _t953) + _t1110*_t616 + 0.4e1*_t1133 + 0.4e1*_t1134 + _t1159*_t246 + _t1159*_t272 + _t1160*_t579 + _t1160*_t616 + _t1161*_t266 + _t1162*_t246 + _t1162*_t272 + _t1163*_t272 + _t1163*_t609 + _t1168*_t505 + _t248*_t272 + _t248*_t609 + _t248*(0.6e1*_t240 + 0.3e1*_t269 + 0.3e1*_t270 + _t917) + (_t272 * _t272)*_t528 + _t274*_t609 + _t528*(_t1015 + 0.4e1*_t1054 + 0.4e1*_t1055 + _t106*_t1149*_t172 + _t106*_t1157 + _t1062*_t1170*_t566 - _t1066*_t952 - 0.4e1*_t1067 - 0.4e1*_t1068 - 0.4e1*_t1069 + 0.8e1*_t1071*_t268 + 0.6e1*_t1111 + 0.6e1*_t1112 - 0.6e1*_t1115 + 0.8e1*_t1118 + 0.6e1*_t1119 + 0.6e1*_t1120 - 0.6e1*_t1122 + _t1150*_t610 + 0.4e1*_t1152 + _t1153*_t1170 + 0.8e1*_t1154 + 0.4e1*_t1156 + 0.4e1*_t1158 - _t1168*_t88 + _t1169*_t612 + _t1169*_t614) + 0.4e1*_t580 + 0.4e1*_t606 + _t607*_t739 + 0.4e1*_t617;
  const double d4F_dna3_dgaa = _t1233;
  const double d4F_dna3_dgab = _t1020*_t675 + _t1046*_t697 + _t116*_t951 + _t117*_t352 + _t1171*_t305 + _t1174*_t305 + 0.2e1*_t1175 + _t120*_t1235 + _t122*(_t1238 + 0.6e1*_t281) + _t123*_t666 + 0.6e1*_t1234 + _t1235*_t206 + 0.6e1*_t1236 + 0.3e1*_t1237 + 0.6e1*_t1239 + _t208*_t305 + _t298*_t413 + _t307*_t413 + _t354*_t667 + _t528*(_t1006*_t1247 + 0.2e1*_t1183 + 0.3e1*_t1185 + _t1189*_t961 - 0.6e1*_t1191 + 0.4e1*_t1198 + 0.12e2*_t1199 + 0.3e1*_t1200 + 0.2e1*_t1202 - 0.6e1*_t1205 - 0.6e1*_t1208 + 0.3e1*_t1241 + 0.3e1*_t1242 + 0.3e1*_t1243 + 0.3e1*_t1244 - 0.3e1*_t1245 + 0.3e1*_t1246 - 0.6e1*_t1248 - 0.6e1*_t1250 + _t1257) + _t669*_t89*_t911 + _t697*_t91 + 0.3e1*_t698 + _t91*(_t1240 + 0.4e1*_t621 + 0.4e1*_t624 + 0.4e1*_t628 - 0.8e1*_t632 + 0.4e1*_t677);
  const double d4F_dna3_dgbb = _t1233;
  const double d4F_dna2_dnb_dgaa = _t1280;
  const double d4F_dna2_dnb_dgab = _t105*_t697 + _t1076*_t277 + _t1079*_t277 + _t1080*_t277 + _t1084*_t277 + _t1085*_t277 + _t1089*_t277 + _t109*_t697 + _t1094*_t277 + _t117*_t527 + _t120*_t296 + _t122*_t320 + _t123*_t721 + 0.2e1*_t1236 + _t1237 + _t1274*_t305 + _t1275*_t305 + _t1281 + _t1293 + _t168*_t320 + _t206*_t296 + _t208*_t320 + _t210*_t675 + _t211*_t675 + _t249*_t665 + _t249*_t666 + _t298*_t532 + _t307*_t532 + _t528*(_t1014*_t1247 + _t1052*_t717 + _t1053*_t1189 + _t1127*_t1201 + _t1185 - 0.4e1*_t1191 + _t1197*_t716 + 0.8e1*_t1199 + _t1200 - 0.2e1*_t1208 + _t1241 + 0.2e1*_t1242 + 0.2e1*_t1243 + 0.2e1*_t1244 - 0.2e1*_t1245 + _t1246 - 0.2e1*_t1248 - 0.4e1*_t1250 - _t1256*_t1272 + 0.2e1*_t1264 + _t1282 + _t1283 + _t1284 - _t1285 + _t1289 + _t1292) + _t662*_t720 + _t672*_t673 + _t698 + _t91*(_t1116*_t717 + _t1123*_t1188 + _t1240 + _t680 + _t745);
  const double d4F_dna2_dnb_dgbb = _t1280;
  const double d4F_dna_dnb2_dgaa = _t1305;
  const double d4F_dna_dnb2_dgab = _t1075*_t277 + _t1078*_t277 + _t1081*_t277 + _t1083*_t277 + _t1086*_t277 + _t1088*_t277 + _t1090*_t309 + _t1091*_t320 + _t1093*_t277 + _t1110*_t720 + _t117*_t576 + _t123*_t735 + _t123*_t736 + _t1274*_t320 + _t1293 + 0.2e1*_t1304 + _t1306 + _t1309 + _t209*_t742 + _t211*_t742 + _t246*_t296 + _t248*_t305 + _t249*_t722 + _t267*_t305 + _t272*_t296 + _t274*_t305 + _t322*_t531 + _t528*(_t1014*_t1308 + _t1116*_t1263 + _t1117*_t717 + _t1125*_t1189 + _t1242 + _t1243 + _t1244 - _t1245 - _t1256*_t1288 - 0.4e1*_t1265 - 0.4e1*_t1266 + _t1273 + 0.2e1*_t1282 + 0.2e1*_t1283 + 0.2e1*_t1284 - 0.2e1*_t1285 + 0.8e1*_t1287 + _t1292 + _t1295 + _t1296 - 0.2e1*_t1297 + 0.2e1*_t1299 - 0.2e1*_t1300 + _t1307 + _t676*_t726) + _t669*_t741 + _t720*_t733 + _t747*_t75 + _t747*_t91 + _t748;
  const double d4F_dna_dnb2_dgbb = _t1305;
  const double d4F_dnb3_dgaa = _t1317;
  const double d4F_dnb3_dgab = _t107*_t1159*_t669 + _t109*_t747 + _t109*(_t1240 + 0.4e1*_t707 - 0.8e1*_t711 + 0.4e1*_t714 + 0.4e1*_t727 + 0.4e1*_t729) + _t1147*_t747 + _t117*_t579 + _t117*_t616 + 0.6e1*_t1302 + 0.6e1*_t1303 + 0.6e1*_t1304 + 0.3e1*_t1309 + _t1310*_t320 + _t1311*_t742 + _t1312*_t320 + 0.2e1*_t1313 + _t1318*_t246 + _t1318*_t272 + _t248*(_t1238 + 0.6e1*_t312) + _t249*_t736 + _t274*_t320 + _t318*_t609 + _t322*_t609 + _t528*(_t1006*_t1308 + _t106*_t1125*_t1188 + _t1169*_t1184*_t618 + _t1169*_t1290 + _t1257 - 0.6e1*_t1265 - 0.6e1*_t1266 - 0.6e1*_t1268 + 0.3e1*_t1282 + 0.3e1*_t1283 + 0.3e1*_t1284 - 0.3e1*_t1285 + 0.12e2*_t1287 + 0.3e1*_t1296 - 0.6e1*_t1297 - 0.6e1*_t1300 + 0.3e1*_t1307 + 0.2e1*_t1314 + 0.4e1*_t1315 + 0.2e1*_t1316) + _t581*_t737 + 0.3e1*_t748;
  const double d4F_dnb3_dgbb = _t1317;
  const double d4F_dna2_dgaa2 = _t1366;
  const double d4F_dna2_dgaa_dgab = _t1383 + _t307*_t664 + _t528*(-_t1372 - _t1374);
  const double d4F_dna2_dgaa_dgbb = _t1366;
  const double d4F_dna2_dgab2 = _t116*_t673*_t675 - _t120*_t348 + _t120*_t349 - _t120*_t350 + _t120*_t351 + 0.2e1*_t1353 + 0.4e1*_t1354 - 0.4e1*_t1355 + 0.4e1*_t1360 - 0.4e1*_t1361 + 0.4e1*_t1376 - 0.2e1*_t1377 - 0.8e1*_t1378 + 0.8e1*_t1381 - 0.8e1*_t1384 + 0.8e1*_t1385 + 0.8e1*_t1386 + _t1387*_t782 - _t1387*_t784 - _t206*_t348 + _t206*_t349 - _t206*_t350 + _t206*_t351 + 0.8e1*_t278*_t305 + _t307*_t675 + _t528*(0.2e1*_hc0[0]*_t81*_t814*_t85*_t86*params->h + 0.4e1*_hc3[1]*_t113*_t300*_t8*_t81*_t85*_t86*params->h + 0.4e1*_hc3[1]*_t201*_t323*_t36*_t8*_t80*_t85*_t86*params->h - 0.4e1*_t1320 - 0.2e1*_t1322 - 0.4e1*_t1324 - 0.2e1*_t1325 - 0.2e1*_t1332 - 0.12e2*_t1334 - 0.8e1*_t1390 - _t1391 + 0.2e1*_t151*_t169*_t328*_t329*_t81*_t86*params->h + 0.2e1*_t151*_t171*_t174*_t328*_t329*_t81*_t85*params->h + 0.16e2*_t151*_t328*_t329*_t462*_t463*_t80*_t85*_t86*params->h) + _t662*_t820 + _t673*_t775 + _t673*_t788 - _t673*_t791 - _t673*_t811 + 0.2e1*_t821 + _t91*(_t1388 + 0.4e1*_t750 - 0.8e1*_t752 - 0.4e1*_t754);
  const double d4F_dna2_dgab_dgbb = _t1383 + _t294*_t675 + _t528*(-_t1374 - _t1392);
  const double d4F_dna2_dgbb2 = _t1366;
  const double d4F_dna_dnb_dgaa2 = _t1408;
  const double d4F_dna_dnb_dgaa_dgab = _t1418 + _t528*(-_t1409 - _t1412);
  const double d4F_dna_dnb_dgaa_dgbb = _t1408;
  const double d4F_dna_dnb_dgab2 = _t105*_t820 - _t1077*_t337 + _t1077*_t342 + _t1082*_t781 - _t1082*_t783 + _t109*_t820 - _t1090*_t337 + _t1090*_t342 + _t123*_t843 - _t123*_t845 + _t1382 + 0.4e1*_t1386 + 0.4e1*_t1413 + 0.4e1*_t1414 + 0.4e1*_t1415 + 0.4e1*_t1416 + _t1421*_t307 + _t1422 + _t332*_t531 - _t344*_t531 + _t528*(_hc0[0]*_t106*_t81*_t814*_t86*params->h + _hc0[0]*_t81*_t814*_t85*_t86*params->h + 0.2e1*_hc3[1]*_t106*_t113*_t300*_t8*_t81*_t86*params->h + 0.2e1*_hc3[1]*_t113*_t300*_t8*_t81*_t85*_t86*params->h - _t1116*_t1319 - _t1123*_t1323 - _t1291*_t1321 - _t1321*_t718 - _t1328*_t300 - _t1373 - _t1391 - _t1419*_t300 - _t1420 + 0.2e1*_t151*_t171*_t235*_t328*_t329*_t81*_t85*params->h + 0.2e1*_t151*_t233*_t328*_t329*_t81*_t86*params->h) + _t534*_t774 - _t534*_t822 + _t535*_t774 - _t535*_t822 + _t536*_t774 - _t536*_t822 + _t673*_t835 - _t673*_t836 + _t673*_t844 + _t739*_t782 - _t739*_t784 + _t739*_t808 + _t75*_t849 + _t821 + _t849*_t91 + _t850;
  const double d4F_dna_dnb_dgab_dgbb = _t1418 + _t528*(-_t1412 - _t1423);
  const double d4F_dna_dnb_dgbb2 = _t1408;
  const double d4F_dnb2_dgaa2 = _t1435;
  const double d4F_dnb2_dgaa_dgab = _t1439 + _t322*_t734 + _t528*(-_t1409 - _t1436);
  const double d4F_dnb2_dgaa_dgbb = _t1435;
  const double d4F_dnb2_dgab2 = _t109*(_t1388 + 0.4e1*_t824 - 0.8e1*_t825 - 0.4e1*_t826) + _t116*_t739*_t742 + 0.4e1*_t1400 - 0.8e1*_t1402 + 0.8e1*_t1403 + 0.8e1*_t1404 - 0.8e1*_t1405 - 0.4e1*_t1406 + 0.8e1*_t1413 + 0.2e1*_t1429 + 0.4e1*_t1430 + 0.4e1*_t1431 - 0.4e1*_t1432 - 0.4e1*_t1433 + 0.4e1*_t1437 - 0.2e1*_t1438 + _t1440*_t781 - _t1440*_t783 - _t246*_t348 + _t246*_t349 - _t246*_t350 + _t246*_t351 - _t272*_t348 + _t272*_t349 - _t272*_t350 + _t272*_t351 + 0.8e1*_t308*_t320 + _t322*_t742 + _t528*(0.2e1*_hc0[0]*_t106*_t81*_t814*_t86*params->h + 0.4e1*_hc3[1]*_t106*_t113*_t300*_t8*_t81*_t86*params->h + 0.4e1*_hc3[1]*_t106*_t201*_t323*_t36*_t8*_t80*_t86*params->h + 0.2e1*_t106*_t151*_t171*_t235*_t328*_t329*_t81*params->h + 0.16e2*_t106*_t151*_t328*_t329*_t462*_t463*_t80*_t86*params->h - _t1391 - 0.2e1*_t1394 - 0.12e2*_t1397 - 0.8e1*_t1410 - 0.4e1*_t1424 - 0.2e1*_t1425 - 0.4e1*_t1426 - 0.2e1*_t1427 + 0.2e1*_t151*_t268*_t328*_t329*_t81*_t86*params->h) + _t733*_t849 + _t739*_t788 - _t739*_t791 + 0.2e1*_t850;
  const double d4F_dnb2_dgab_dgbb = _t1439 + _t315*_t742 + _t528*(-_t1423 - _t1436);
  const double d4F_dnb2_dgbb2 = _t1435;
  const double d4F_dna_dgaa3 = _t1492;
  const double d4F_dna_dgaa2_dgab = _t1518;
  const double d4F_dna_dgaa2_dgbb = _t1492;
  const double d4F_dna_dgaa_dgab2 = _t1534;
  const double d4F_dna_dgaa_dgab_dgbb = _t1518;
  const double d4F_dna_dgaa_dgbb2 = _t1492;
  const double d4F_dna_dgab3 = -_t1171*_t1540 + _t1171*_t1543 - 0.24e2*_t1380*_t1475 + 0.8e1*_t1472 + _t1483*_t911 - 0.12e2*_t1504 - _t1505*_t913 + 0.12e2*_t1507 + _t1511*_t913 + 0.16e2*_t1512 + 0.6e1*_t1527 - _t1529*_t1531 + _t1529*_t1544 + _t1538*_t305 - _t1539*_t305 - _t1541*_t911 + _t1545 + _t354*_t886 - _t354*_t888 + _t528*(-_t1023*_t1519 + 0.12e2*_t1446 - 0.6e1*_t1493 + 0.16e2*_t1494 + _t1535*_t280 + _t1537) + _t89*_t907 - _t89*_t909 + _t89*_t910 + _t900*_t913 - _t904*_t913;
  const double d4F_dna_dgab2_dgbb = _t1534;
  const double d4F_dna_dgab_dgbb2 = _t1518;
  const double d4F_dna_dgbb3 = _t1492;
  const double d4F_dnb_dgaa3 = _t1558;
  const double d4F_dnb_dgaa2_dgab = _t1567;
  const double d4F_dnb_dgaa2_dgbb = _t1558;
  const double d4F_dnb_dgaa_dgab2 = _t1571;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1567;
  const double d4F_dnb_dgaa_dgbb2 = _t1558;
  const double d4F_dnb_dgab3 = _t107*_t907 - _t107*_t909 + _t107*_t910 + _t1159*_t1483 - _t1159*_t1532 - _t1159*_t1541 - _t1161*_t1505 + _t1161*_t1511 + _t1161*_t900 - _t1161*_t904 - _t1310*_t1540 + _t1310*_t1543 + _t1538*_t320 - _t1539*_t320 + _t1544*_t1570 + _t1545 + 0.8e1*_t1551 - 0.24e2*_t1552 - 0.12e2*_t1560 + 0.12e2*_t1562 + 0.16e2*_t1564 + 0.6e1*_t1569 + _t528*(-_t1023*_t1568 + _t1535*_t311 + _t1537 + 0.16e2*_t1547 + 0.12e2*_t1549 - 0.6e1*_t1559) + _t581*_t886 - _t581*_t888;
  const double d4F_dnb_dgab2_dgbb = _t1571;
  const double d4F_dnb_dgab_dgbb2 = _t1567;
  const double d4F_dnb_dgbb3 = _t1558;
  const double d4F_dgaa4 = _t1602;
  const double d4F_dgaa3_dgab = _t1608;
  const double d4F_dgaa3_dgbb = _t1602;
  const double d4F_dgaa2_dgab2 = _t1609;
  const double d4F_dgaa2_dgab_dgbb = _t1608;
  const double d4F_dgaa2_dgbb2 = _t1602;
  const double d4F_dgaa_dgab3 = _t1610;
  const double d4F_dgaa_dgab2_dgbb = _t1609;
  const double d4F_dgaa_dgab_dgbb2 = _t1608;
  const double d4F_dgaa_dgbb3 = _t1602;
  const double d4F_dgab4 = -0.30e2*_t1572 + 0.30e2*_t1574 + 0.72e2*_t1580 - 0.60e2*_t1582 + 0.96e2*_t1586 - 0.72e2*_t1589 + 0.16e2*_t1591 + 0.60e2*_t1592 - 0.144e3*_t1594 + 0.48e2*_t1597 + 0.144e3*_t1598 - 0.48e2*_t1600 + 0.176e3*_t1601 - 0.12e2*_t1603 - 0.96e2*_t1604 - 0.96e2*_t1605 + 0.12e2*_t1606 - 0.96e2*_t1607;
  const double d4F_dgab3_dgbb = _t1610;
  const double d4F_dgab2_dgbb2 = _t1609;
  const double d4F_dgab_dgbb3 = _t1608;
  const double d4F_dgbb4 = _t1602;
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
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
#endif
#endif
}
#endif