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

GPU_DEVICE_FUNCTION static inline void f_chachiyo_zeta0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  e0(p, rs, _hc0);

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

GPU_DEVICE_FUNCTION static inline void f_chachiyo_gga_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double *out) {
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);

  double _hc0[15];
  cha_t(p, rs, xt, _hc0);
  double _hc1[5];
  f_chachiyo_zeta0(p, rs, _hc1);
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
  const double _t21 = _t20*_t3;
  const double _t22 = _t21*_t5;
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
  const double _t39 = _t37*_t38;
  const double _t40 = _t25*_t31;
  const double _t41 = 0.8e1*_t40;
  const double _t42 = _t39*_t41*_t5;
  const double _t43 = 0.24e2*_t40;
  const double _t44 = _t22*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t46 = _t45*_t7;
  const double _t47 = 0.96e2*_t46;
  const double _t48 = _t1*_t30;
  const double _t49 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))/(_t2 * _t2 * _t2 * _t2);
  const double _t50 = _t45*_t5;
  const double _t51 = _t21*_t50;
  const double _t52 = _t39*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = 0.96e2*_t49;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = _hc1[1]*_t5;
  const double _t56 = log(_t2);
  const double _t57 = _t56*params->h;
  const double _t58 = _t37*_t57;
  const double _t59 = _hc0[5]*_t4;
  const double _t60 = _hc0[0]*_t10;
  const double _t61 = -_hc1[1]*_t58 + _t59*_t60;
  const double _t62 = _t6*_t61;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = 0.2e1*_t55;
  const double _t64 = _t63*_t9;
  const double _t65 = _hc0[0]*_hc0[1];
  const double _t66 = _t4*_t65;
  const double _t67 = _t12*_t61;
  const double _t68 = _hc1[1]*_t37;
  const double _t69 = _hc0[0]*params->h;
  const double _t70 = _t68*_t69;
  const double _t71 = _hc0[1]*_t18;
  const double _t72 = 0.2e1*_hc0[0]*_hc0[6]*_t3*_t9*params->h + 0.2e1*_hc0[1]*_hc0[5]*_t3*_t9*params->h - _t11*_t70 - _t59*_t71;
  const double _t73 = _t6*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _t13*_t4;
  const double _t75 = 0.4e1*_t55;
  const double _t76 = _t17*_t75;
  const double _t77 = _t20*_t37;
  const double _t78 = _t13*_t77;
  const double _t79 = 0.4e1*_t61;
  const double _t80 = _t17*_t79;
  const double _t81 = _t13*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t82 = 0.4e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _hc0[1]*_t82;
  const double _t84 = _t8*_t83;
  const double _t85 = _hc0[6]*_t4;
  const double _t86 = _t13*params->h;
  const double _t87 = _t10*_t86;
  const double _t88 = _t26*_t4;
  const double _t89 = _hc0[5]*_t88;
  const double _t90 = 0.8e1*_t17;
  const double _t91 = _hc0[1]*_t85;
  const double _t92 = -_hc0[0]*_t13*_t89 + _hc0[1]*_t82*_t85 + _t13*_t32*_t59 + _t18*_t68*_t86 - _t68*_t87 - _t90*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = _t55*_t77;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = 0.6e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = _t14*_t72;
  const double _t96 = _t1*_t26;
  const double _t97 = _hc0[1]*_t94;
  const double _t98 = _hc0[0]*_t16;
  const double _t99 = 0.36e2*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = _t68*params->h;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t101 = _hc1[2]*_t5;
  const double _t102 = (_t61 * _t61);
  const double _t103 = _t102*_t6;
  const double _t104 = _hc1[2]*_t58;
  const double _t105 = ((_hc1[1]) * (_hc1[1]));
  const double _t106 = ((_hc0[5]) * (_hc0[5]));
  const double _t107 = _t70*_t82;
  const double _t108 = _t106*_t4;
  const double _t109 = 0.2e1*_hc0[0]*_hc0[9]*_t3*_t9*params->h - _hc0[5]*_t107 - _t104 + 0.2e1*_t105*_t53*_t56*params->h + 0.2e1*_t106*_t3*_t9*params->h - _t108*_t18;
  const double _t110 = _t109*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = _t101*_t4;
  const double _t112 = _hc0[0]*_t11;
  const double _t113 = -_t3*params->h;
  const double _t114 = pow(_t2, -_t113 - 0.1e1);
  const double _t115 = _t102*_t114;
  const double _t116 = 0.2e1*_t115;
  const double _t117 = _hc0[1]*_t69;
  const double _t118 = _t61*_t75;
  const double _t119 = _t118*_t9;
  const double _t120 = _t117*_t82;
  const double _t121 = _t59*_t90;
  const double _t122 = 0.4e1*_hc0[0]*_hc0[6]*_t3*_t9*params->h + 0.4e1*_hc0[1]*_hc0[5]*_t3*_t9*params->h - _hc0[1]*_t121 - _t120*_t68;
  const double _t123 = _hc0[9]*_t4;
  const double _t124 = _hc1[2]*_t37;
  const double _t125 = _t124*_t69;
  const double _t126 = _hc0[5]*_t100;
  const double _t127 = _t108*_t26;
  const double _t128 = _t105*_t53;
  const double _t129 = _hc0[1]*_t90;
  const double _t130 = _hc0[1]*_t108;
  const double _t131 = _hc0[10]*_t4*_t60 - _hc0[6]*_t107 - _hc0[6]*_t121 + _hc0[6]*_t59*_t82 + _t11*_t123 - _t11*_t125 + _t120*_t128 - _t123*_t71 + _t126*_t129 - _t126*_t83 - _t127*_t65 + _t130*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t132 = 0.4e1*_t1*_t102*pow(_t2, -_t113 - 0.2e1);
  const double _t133 = _t55*_t61*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = 0.8e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = 0.24e2*_t98;
  const double _t136 = _t13*_t59;
  const double _t137 = 0.16e2*_t17;
  const double _t138 = _t86*_t90;
  const double _t139 = 0.32e2*_t31;
  const double _t140 = ((_hc0[6]) * (_hc0[6]));
  const double _t141 = _hc0[6]*_t134;
  const double _t142 = _hc0[1]*_t59;
  const double _t143 = _hc0[0]*_hc0[9];
  const double _t144 = _hc0[10]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t145 = _hc1[3]*_t5;
  const double _t146 = 0.3e1*_t101;
  const double _t147 = (_t61 * _t61 * _t61);
  const double _t148 = 0.3e1*_t55;
  const double _t149 = _t134*_t70;
  const double _t150 = 0.4e1*_hc0[0]*_hc0[9]*_t3*_t9*params->h - _hc0[5]*_t149 - 0.2e1*_t104 + 0.4e1*_t105*_t53*_t56*params->h + 0.4e1*_t106*_t3*_t9*params->h - _t108*_t90;
  const double _t151 = _hc1[3]*_t58;
  const double _t152 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t153 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t154 = _t153*_t57;
  const double _t155 = _t152*_t154;
  const double _t156 = _t125*_t94;
  const double _t157 = _t68*_t94;
  const double _t158 = _t157*_t69;
  const double _t159 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t160 = _t159*_t88;
  const double _t161 = _t106*params->h;
  const double _t162 = _t1*_t89;
  const double _t163 = 0.2e1*_hc0[0]*_hc0[12]*_t3*_t9*params->h + 0.12e2*_hc0[0]*_hc0[5]*_t105*_t53*_t9*params->h - _hc0[0]*_t160 + 0.6e1*_hc0[5]*_hc0[9]*_t3*_t9*params->h - _hc0[5]*_t156 - _hc0[9]*_t158 - _hc0[9]*_t162 + 0.6e1*_hc1[1]*_hc1[2]*_t53*_t56*params->h + 0.12e2*_hc1[1]*_t1*_t106*_t16*_t37*params->h - _t151 - 0.6e1*_t155 - _t157*_t161 + 0.16e2*_t159*_t29*_t3*_t30*params->h;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t164 = 0.6e1*_t101;
  const double _t165 = _hc0[1]*_t126;
  const double _t166 = _t137*_t59;
  const double _t167 = _hc1[3]*_t37;
  const double _t168 = _hc0[5]*params->h;
  const double _t169 = 0.12e2*_t9;
  const double _t170 = _t143*_t16;
  const double _t171 = _t152*_t153;
  const double _t172 = _t1*_t88;
  const double _t173 = _t159*_t4;
  const double _t174 = _t169*_t70;
  const double _t175 = _t125*_t169;
  const double _t176 = 0.12e2*_t161*_t9;
  const double _t177 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t178 = ((_hc0[9]) * (_hc0[9]));
  const double _t179 = _hc0[5]*_t69;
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
  const double d3f_dxt3 = -_t28 + _t34 + _t36 + _t42 - _t44;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = -_t26*_t46 + _t26*_t51 + _t47*_t48 - _t47*_t49 - 0.144e3*_t48*_t51 + 0.48e2*_t48*_t52 + 0.16e2*_t49*_t50*_t53*((params->h) * (params->h) * (params->h) * (params->h)) + 0.176e3*_t49*_t51 - _t52*_t54;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t55 + _t62;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[38] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[39] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[40] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[41] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[42] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[43] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[44] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _t64*_t66 + _t67 + _t73;
  out[45] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[46] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[47] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[48] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[50] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_t14*_t80 + _t15*_t61 + _t6*_t92 + _t64*_t74 + _t72*_t84 - _t74*_t76 + _t76*_t78 + _t80*_t81;
  out[51] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[52] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[53] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = -_hc0[0]*_t25*_t55*_t88 - _t28*_t61 + _t33*_t4*_t55 + _t34*_t61 + _t35*_t93 + _t36*_t61 + _t38*_t41*_t53*_t55 + _t42*_t61 - _t43*_t93 - _t44*_t61 + _t6*(0.12e2*_hc0[0]*_hc1[1]*_t16*_t25*_t37*params->h + 0.96e2*_hc0[5]*_t1*_t25*_t3*_t30*params->h + 0.48e2*_hc0[6]*_t13*_t29*_t3*_t30*params->h - _t100*_t33 - _t13*_t85*_t99 - _t25*_t54*_t59 - _t25*_t89) + _t72*_t81*_t96 + _t8*_t92*_t97 + _t94*_t95 - _t95*_t96;
  out[54] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t101 + _t103 + _t110 + _t61*_t63;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[56] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[57] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[58] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[59] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[60] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t109*_t12 + _t111*_t112 + _t116*_t117 + _t119*_t66 + _t122*_t62 + _t131*_t6 + _t63*_t72;
  out[61] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[62] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[63] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[1]*_t122*_t79*_t8*_t9 + _t10*_t101*_t74 + _t101*_t23*_t77 + _t109*_t15 - _t109*_t19 + _t109*_t24 - _t111*_t23 + _t116*_t86 + _t119*_t74 + _t122*_t73 + _t13*_t132*_t21 + _t131*_t84 - _t132*_t86 - _t133*_t74 + _t133*_t78 + _t134*_t55*_t66*_t72 + _t6*(0.24e2*_hc0[0]*_hc0[5]*_hc1[1]*_t13*_t16*_t37*params->h + 0.4e1*_hc0[1]*_hc0[10]*_t3*_t9*params->h + 0.64e2*_hc0[1]*_hc0[5]*_hc0[6]*_t29*_t3*_t30*params->h + 0.16e2*_hc0[1]*_hc0[6]*_hc1[1]*_t1*_t16*_t37*params->h - _hc0[1]*_t100*_t141 - _hc0[5]*_t139*_t68*_t86 - 0.48e2*_hc0[6]*_t142*_t98 + 0.16e2*_hc0[9]*_t13*_t29*_t3*_t30*params->h + 0.4e1*_hc1[2]*_t1*_t13*_t16*_t37*params->h + 0.96e2*_t1*_t106*_t13*_t3*_t30*params->h + 0.4e1*_t105*_t13*_t53*_t9*params->h - _t108*_t13*_t54 - _t124*_t87 - _t127*_t13 - _t128*_t138 - _t129*_t144 - _t13*_t143*_t88 + 0.4e1*_t140*_t3*_t9*params->h - _t140*_t4*_t90) + _t62*(_t134*_t91 - _t135*_t136 + _t136*_t139 - _t137*_t91 + _t138*_t68 - _t68*_t82*_t86) + _t63*_t92;
  out[64] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t102*_t148 + _t109*_t148 + _t109*_t62 + _t145 + _t146*_t61 + _t147*_t6 + _t150*_t62 + _t163*_t6;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = 0.6e1*_hc1[1]*_t115*_t66 + _t103*(0.6e1*_hc0[0]*_hc0[6]*_t3*_t9*params->h + 0.6e1*_hc0[1]*_hc0[5]*_t3*_t9*params->h - _hc0[1]*_t162 - _t117*_t157) + _t109*_t4*_t55*_t65*_t94 + _t109*_t67 + _t109*_t73 + _t112*_t145*_t4 + 0.2e1*_t114*_t117*_t147 + _t12*_t163 + _t122*_t148*_t61 + _t131*_t148 + _t131*_t62 + _t146*_t72 + _t150*_t67 + _t150*_t73 + _t164*_t61*_t66*_t9 + _t6*(0.12e2*_hc0[0]*_hc0[1]*_hc1[1]*_hc1[2]*_t53*_t9*params->h + 0.36e2*_hc0[0]*_hc0[1]*_hc1[1]*_t106*_t16*_t37*params->h + 0.2e1*_hc0[0]*_hc0[13]*_t3*_t9*params->h + 0.12e2*_hc0[0]*_hc0[6]*_t105*_t53*_t9*params->h + 0.2e1*_hc0[1]*_hc0[12]*_t3*_t9*params->h + 0.48e2*_hc0[1]*_hc0[5]*_hc0[9]*_t29*_t3*_t30*params->h + 0.12e2*_hc0[1]*_hc0[5]*_hc1[2]*_t1*_t16*_t37*params->h + 0.12e2*_hc0[1]*_hc0[5]*_t105*_t53*_t9*params->h + 0.12e2*_hc0[1]*_hc0[9]*_hc1[1]*_t1*_t16*_t37*params->h - _hc0[1]*_hc0[9]*_t157*params->h + 0.96e2*_hc0[1]*_t1*_t159*_t3*_t30*params->h - 0.24e2*_hc0[1]*_t128*_t168*_t17 - _hc0[1]*_t160 - 0.48e2*_hc0[1]*_t161*_t31*_t68 - _hc0[1]*_t173*_t54 + 0.6e1*_hc0[10]*_hc0[5]*_t3*_t9*params->h - _hc0[10]*_t158 - _hc0[10]*_t162 - _hc0[12]*_t4*_t71 + 0.24e2*_hc0[5]*_hc0[6]*_hc1[1]*_t1*_t16*_t37*params->h - _hc0[6]*_hc0[9]*_t172 + 0.6e1*_hc0[6]*_hc0[9]*_t3*_t9*params->h + 0.48e2*_hc0[6]*_t106*_t29*_t3*_t30*params->h - _hc0[6]*_t108*_t99 - _hc0[6]*_t126*_t169 - _hc0[6]*_t156 - _t11*_t167*_t69 - _t117*_t169*_t171 - _t124*_t168*_t97 - 0.36e2*_t142*_t170) + _t62*(_hc0[0]*_t144*_t82 + _hc0[6]*_t134*_t59 - _hc0[6]*_t166 + _t117*_t128*_t134 - _t120*_t124 - _t123*_t129 + _t123*_t83 - _t130*_t135 + _t130*_t139 - _t134*_t165 + _t137*_t165 - _t141*_t70);
  out[68] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc1[4]*_t5 + _t102*_t164 + _t103*_t109 + _t103*_t150 + _t103*(0.6e1*_hc0[0]*_hc0[9]*_t3*_t9*params->h - _hc0[5]*_t174 - _t1*_t127 - 0.3e1*_t104 + 0.6e1*_t105*_t53*_t56*params->h + 0.6e1*_t106*_t3*_t9*params->h) + (_t109 * _t109)*_t6 + _t109*_t118 + _t109*_t164 + _t110*_t150 + _t118*_t150 + _t145*_t79 + _t147*_t75 + 0.2e1*_t163*_t62 + _t163*_t75 + _t6*(_t61 * _t61 * _t61 * _t61) + _t6*(0.2e1*_hc0[0]*_hc0[14]*_t3*_t9*params->h + 0.48e2*_hc0[0]*_hc0[5]*_hc1[1]*_hc1[2]*_t53*_t9*params->h + 0.24e2*_hc0[0]*_hc0[9]*_t105*_t53*_t9*params->h + 0.48e2*_hc0[0]*_hc1[1]*_t159*_t16*_t37*params->h + 0.8e1*_hc0[12]*_hc0[5]*_t3*_t9*params->h - _hc0[12]*_t149 - _hc0[12]*_t166 + 0.48e2*_hc0[5]*_hc0[9]*_hc1[1]*_t1*_t16*_t37*params->h + 0.96e2*_hc0[9]*_t106*_t29*_t3*_t30*params->h - 0.24e2*_hc0[9]*_t126*_t9 - _hc0[9]*_t175 + 0.8e1*_hc1[1]*_hc1[3]*_t53*_t56*params->h + 0.6e1*((_hc1[2]) * (_hc1[2]))*_t53*_t56*params->h + 0.24e2*_hc1[2]*_t1*_t106*_t16*_t37*params->h - 0.36e2*_hc1[2]*_t105*_t154 - _hc1[4]*_t58 + 0.96e2*_t1*_t177*_t3*_t30*params->h - 0.64e2*_t100*_t159*_t31 + 0.24e2*_t105*_t106*_t53*_t9*params->h - 0.72e2*_t108*_t170 - _t124*_t176 - 0.48e2*_t128*_t161*_t17 - _t134*_t167*_t179 - 0.48e2*_t171*_t179*_t9 - _t172*_t178 - _t177*_t4*_t54 - _t177*_t88 + 0.6e1*_t178*_t3*_t9*params->h + 0.24e2*((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t56*params->h/pow(_hc1[0], 0.5e1)) + _t62*(0.4e1*_hc0[0]*_hc0[12]*_t3*_t9*params->h + 0.24e2*_hc0[0]*_hc0[5]*_t105*_t53*_t9*params->h + 0.12e2*_hc0[5]*_hc0[9]*_t3*_t9*params->h - _hc0[5]*_t175 - 0.24e2*_hc0[9]*_t17*_t59 - _hc0[9]*_t174 + 0.12e2*_hc1[1]*_hc1[2]*_t53*_t56*params->h + 0.24e2*_hc1[1]*_t1*_t106*_t16*_t37*params->h - _t135*_t173 - 0.2e1*_t151 - 0.12e2*_t155 + 0.32e2*_t159*_t29*_t3*_t30*params->h - _t176*_t68);
  out[69] = d4f_drs4;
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

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  double _hc0[70];
  f_chachiyo_gga_z0(p, _t1*_t4, _t5*_t6, 0, 0, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t7 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t8 = _t5*_t7;
  const double _t9 = (0.4e1 / 0.3e1)*_t8;
  const double _t11 = (0.1e1 / 0.6e1)*_t6;
  const double _t12 = (0.1e1 / (_t5));
  const double _t10 = _hc0[35]*_t4;
  const double _t13 = _hc0[15]*_t12;
  const double dF_dna = _hc0[0] + na*(-_hc0[15]*_t9 - _t10*_t11);
  const double dF_dgaa = _t1*_t13;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t14 = (0.8e1 / 0.3e1)*_t8;
  const double _t15 = (0.1e1 / 0.3e1)*_t6;
  const double _t17 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t18 = (0.28e2 / 0.9e1)*_t17;
  const double _t19 = (0.2e1 / 0.9e1)*_t7;
  const double _t21 = _t11*_t4;
  const double _t24 = (0.1e1 / 0.2e1)*_t6;
  const double _t25 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = (0.2e1 / 0.3e1)*_t25;
  const double _t28 = (0.2e1 / 0.3e1)*_t7;
  const double _t29 = _t12*_t4;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = (0.1e1 / 0.12e2)*_t31;
  const double _t33 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t35 = (0.1e1 / 0.4e1)*_t6;
  const double _t37 = (0.1e1 / (gaa));
  const double _t16 = _hc0[15]*_t5;
  const double _t20 = (0.4e1 / 0.3e1)*_hc0[25];
  const double _t22 = -_hc0[45]*_t21 - _t20*_t8;
  const double _t23 = -_hc0[45]*_t9 - _hc0[55]*_t21;
  const double _t27 = _hc0[25]*_t26;
  const double _t30 = _hc0[45]*_t29;
  const double _t34 = _hc0[15]*_t33;
  const double _t36 = _t34*_t35;
  const double d2F_dna2 = -_hc0[15]*_t14 - _t10*_t15 + na*(_t10*_t19 + _t16*_t18 - _t21*_t23 - _t22*_t9);
  const double d2F_dna_dgaa = _t13*_t24 + na*(-_t13*_t28 - _t27 - _t30*_t32);
  const double d2F_dgaa2 = na*((0.1e1 / 0.4e1)*_hc0[25]*_t31*_t37 - _t36);
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t38 = (0.28e2 / 0.3e1)*_t17;
  const double _t39 = 0.4e1*_t8;
  const double _t41 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t42 = (0.280e3 / 0.27e2)*_t41;
  const double _t43 = (0.14e2 / 0.27e2)*_t17;
  const double _t44 = _t18*_t5;
  const double _t45 = _t19*_t4;
  const double _t52 = (0.4e1 / 0.3e1)*_t7;
  const double _t53 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t54 = (0.14e2 / 0.9e1)*_t53;
  const double _t55 = (0.14e2 / 0.9e1)*_t17;
  const double _t56 = (0.1e1 / 0.9e1)*_t25;
  const double _t57 = _t12*_t28;
  const double _t59 = _t29*_t32;
  const double _t63 = (0.1e1 / 0.4e1)*_t31;
  const double _t64 = _t33*_t35;
  const double _t67 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t69 = (0.3e1 / 0.8e1)*_t6;
  const double _t70 = (0.1e1 / (gaa * gaa));
  const double _t40 = _t23*_t4;
  const double _t46 = -_hc0[31]*_t9 - _hc0[51]*_t21;
  const double _t47 = -_hc0[51]*_t9 - _hc0[61]*_t21;
  const double _t48 = _hc0[25]*_t44 + _hc0[45]*_t45 - _t21*_t47 - _t46*_t9;
  const double _t49 = -_hc0[61]*_t9 - _hc0[65]*_t21;
  const double _t50 = _hc0[45]*_t44 + _hc0[55]*_t45 - _t21*_t49 - _t47*_t9;
  const double _t51 = _t20*_t25;
  const double _t58 = _hc0[31]*_t26;
  const double _t60 = -_hc0[25]*_t57 - _hc0[51]*_t59 - _t58;
  const double _t61 = _hc0[51]*_t26;
  const double _t62 = -_hc0[45]*_t57 - _hc0[61]*_t59 - _t61;
  const double _t65 = -_hc0[25]*_t64 + (0.1e1 / 0.4e1)*_hc0[31]*_t31*_t37;
  const double _t66 = -_hc0[45]*_t64 + (0.1e1 / 0.4e1)*_hc0[51]*_t31*_t37;
  const double _t68 = _hc0[15]*_t67;
  const double _t71 = _t12*_t65;
  const double _t72 = -_hc0[25]*_t63*_t70 + _t24*_t71 + _t68*_t69;
  const double d3F_dna3 = _t10*_t28 + _t16*_t38 - _t22*_t39 - _t24*_t40 + na*(-_t10*_t43 - _t16*_t42 + (0.56e2 / 0.9e1)*_t17*_t22*_t5 + (0.4e1 / 0.9e1)*_t2*_t23*_t3*_t7 - _t21*_t50 - _t48*_t9);
  const double d3F_dna2_dgaa = -_t13*_t52 - 0.1e1 / 0.6e1*_t30*_t31 - _t51 + na*(_hc0[25]*_t54 + _t13*_t55 - _t21*_t62 - _t22*_t57 + _t30*_t56 - _t60*_t9);
  const double d3F_dna_dgaa2 = _hc0[25]*_t37*_t63 - _t36 + na*((0.1e1 / 0.3e1)*_hc0[15]*_t33*_t7 - _t21*_t66 - _t27*_t37 - _t65*_t9);
  const double d3F_dgaa3 = _t72*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t74 = _t42*_t5;
  const double _t75 = _t4*_t43;
  const double _t79 = 0.2e1*_t7;
  const double _t80 = _t12*_t55;
  const double _t81 = _t29*_t56;
  const double _t85 = _t67*_t69;
  const double _t86 = _t63*_t70;
  const double _t87 = _t12*_t24;
  const double _t73 = _t4*_t50;
  const double _t76 = -_hc0[54]*_t9 - _hc0[64]*_t21;
  const double _t77 = -_hc0[64]*_t9 - _hc0[68]*_t21;
  const double _t78 = _hc0[51]*_t44 + _hc0[61]*_t45 - _t21*_t77 - _t76*_t9;
  const double _t82 = -_hc0[51]*_t57 - _hc0[54]*_t26 - _hc0[64]*_t59;
  const double _t83 = -_hc0[31]*_t64 + (0.1e1 / 0.4e1)*_hc0[34]*_t31*_t37;
  const double _t84 = -_hc0[51]*_t64 + (0.1e1 / 0.4e1)*_hc0[54]*_t31*_t37;
  const double _t88 = _hc0[25]*_t85 - _hc0[31]*_t86 + _t83*_t87;
  const double d4F_dna4 = -0.56e2 / 0.27e2*_t10*_t17 - 0.1120e4 / 0.27e2*_t16*_t41 + (0.224e3 / 0.9e1)*_t17*_t22*_t5 + (0.16e2 / 0.9e1)*_t2*_t23*_t3*_t7 - 0.16e2 / 0.3e1*_t48*_t8 - 0.2e1 / 0.3e1*_t6*_t73 + na*((0.140e3 / 0.81e2)*_t10*_t41 + (0.3640e4 / 0.81e2)*_t16/(na * na * na * na * na * POW_1_3(na)) - _t21*(-_hc0[45]*_t74 - _hc0[55]*_t75 + (0.56e2 / 0.9e1)*_t17*_t47*_t5 + (0.4e1 / 0.9e1)*_t2*_t3*_t49*_t7 - _t21*(_hc0[61]*_t44 + _hc0[65]*_t45 - _t21*(-_hc0[68]*_t9 - _hc0[69]*_t21) - _t77*_t9) - _t78*_t9) - 0.280e3 / 0.9e1*_t22*_t41*_t5 + _t28*_t73 + _t38*_t48*_t5 - _t40*_t55 - _t9*(-_hc0[25]*_t74 - _hc0[45]*_t75 + (0.56e2 / 0.9e1)*_t17*_t46*_t5 + (0.4e1 / 0.9e1)*_t2*_t3*_t47*_t7 - _t21*_t78 - _t9*(_hc0[31]*_t44 + _hc0[51]*_t45 - _t21*_t76 - _t9*(-_hc0[34]*_t9 - _hc0[54]*_t21))));
  const double d4F_dna3_dgaa = (0.14e2 / 0.3e1)*_hc0[25]*_t53 - _t12*_t22*_t79 + (0.14e2 / 0.3e1)*_t13*_t17 - _t24*_t4*_t62 + (0.1e1 / 0.3e1)*_t25*_t30 - _t39*_t60 + na*(-0.140e3 / 0.27e2*_hc0[25]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.28e2 / 0.9e1)*_t12*_t17*_t22 - 0.140e3 / 0.27e2*_t13*_t41 + (0.56e2 / 0.9e1)*_t17*_t5*_t60 + (0.4e1 / 0.9e1)*_t2*_t3*_t62*_t7 - _t21*(_hc0[45]*_t80 + _hc0[51]*_t54 + _hc0[61]*_t81 - _t21*(-_hc0[61]*_t57 - _hc0[64]*_t26 - _hc0[68]*_t59) - _t47*_t57 - _t82*_t9) - 0.7e1 / 0.27e2*_t30*_t53 - _t48*_t57 - _t9*(_hc0[25]*_t80 + _hc0[31]*_t54 + _hc0[51]*_t81 - _t21*_t82 - _t46*_t57 - _t9*(-_hc0[31]*_t57 - _hc0[34]*_t26 - _hc0[54]*_t59)));
  const double d4F_dna2_dgaa2 = (0.2e1 / 0.3e1)*_hc0[15]*_t33*_t7 - _t14*_t65 - _t15*_t4*_t66 - _t37*_t51 + na*((0.14e2 / 0.9e1)*_hc0[25]*_t37*_t53 - _t12*_t52*_t60 - 0.7e1 / 0.9e1*_t17*_t34 + (0.28e2 / 0.9e1)*_t17*_t5*_t65 + (0.2e1 / 0.9e1)*_t2*_t3*_t66*_t7 - _t21*((0.1e1 / 0.3e1)*_hc0[45]*_t33*_t7 - _t21*(-_hc0[61]*_t64 + (0.1e1 / 0.4e1)*_hc0[64]*_t31*_t37) - _t37*_t61 - _t84*_t9) + (0.1e1 / 0.3e1)*_t22*_t33*_t7 - _t9*((0.1e1 / 0.3e1)*_hc0[25]*_t33*_t7 - _t21*_t84 - _t37*_t58 - _t83*_t9));
  const double d4F_dna_dgaa3 = _t72 + na*((0.1e1 / 0.2e1)*_hc0[25]*_t25*_t70 - _t21*(_hc0[45]*_t85 - _hc0[51]*_t86 + _t84*_t87) - 0.1e1 / 0.2e1*_t68*_t7 - _t71*_t79 - _t88*_t9);
  const double d4F_dgaa4 = na*(-0.15e2 / 0.16e2*_hc0[15]*_t6/pow(gaa, 0.7e1 / 0.2e1) + (0.9e1 / 0.16e2)*_hc0[25]*_t31/(gaa * gaa * gaa) + (0.1e1 / 0.2e1)*_t12*_t6*_t88 - 0.3e1 / 0.4e1*_t33*_t6*_t65);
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

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  double _hc0[126];
  f_chachiyo_gga(p, _t2*_t6, _t7*_t8, _t11*_t9, 0, 0, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = _t12*_t7;
  const double _t14 = -_t13 + _t8;
  const double _t15 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t17 = (0.4e1 / 0.3e1)*_t11;
  const double _t19 = (0.1e1 / 0.6e1)*_t9;
  const double _t21 = -_t13 - _t8;
  const double _t22 = (0.1e1 / (_t11));
  const double _t16 = _hc0[15]*_t15;
  const double _t18 = _hc0[70]*_t5;
  const double _t20 = _t16*_t17 + _t18*_t19;
  const double _t23 = _hc0[15]*_t22;
  const double _t24 = _t2*_t23;
  const double _t25 = (0.1e1 / 0.2e1)*_t24;
  const double dF_dna = _hc0[0] + _t1*(_hc0[35]*_t14 - _t20);
  const double dF_dnb = _hc0[0] + _t1*(_hc0[35]*_t21 - _t20);
  const double dF_dgaa = _t25;
  const double dF_dgab = _t24;
  const double dF_dgbb = _t25;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t27 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t28 = (0.28e2 / 0.9e1)*_t27;
  const double _t29 = (0.2e1 / 0.9e1)*_t15;
  const double _t31 = 0.2e1*_t12;
  const double _t32 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t33 = 0.2e1*_t32;
  const double _t34 = _t33*_t7;
  const double _t35 = -_t31 + _t34;
  const double _t37 = _t15*_t17;
  const double _t38 = _t19*_t5;
  const double _t47 = (0.8e1 / 0.3e1)*_t11;
  const double _t49 = (0.1e1 / 0.3e1)*_t9;
  const double _t57 = _t31 + _t34;
  const double _t64 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t68 = (0.1e1 / 0.12e2)*_t5;
  const double _t69 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t76 = (0.1e1 / 0.6e1)*_t5;
  const double _t83 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t87 = (0.1e1 / (_t10));
  const double _t91 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t26 = _hc0[15]*_t11;
  const double _t30 = _t18*_t29 + _t26*_t28;
  const double _t36 = _hc0[35]*_t35;
  const double _t39 = _hc0[45]*_t37 + _hc0[90]*_t38;
  const double _t40 = _hc0[55]*_t14 - _t39;
  const double _t41 = _t14*_t40;
  const double _t42 = _hc0[25]*_t37 + _hc0[80]*_t38;
  const double _t43 = _hc0[45]*_t14 - _t42;
  const double _t44 = _hc0[105]*_t38 + _hc0[80]*_t37;
  const double _t45 = _hc0[90]*_t14 - _t44;
  const double _t46 = _t36 - _t37*_t43 - _t38*_t45 + _t41;
  const double _t48 = _t16*_t47;
  const double _t50 = _t18*_t49;
  const double _t51 = _t48 + _t50;
  const double _t52 = _hc0[55]*_t21 - _t39;
  const double _t53 = _t14*_t52;
  const double _t54 = _hc0[45]*_t21 - _t42;
  const double _t55 = _hc0[90]*_t21 - _t44;
  const double _t56 = _t30 - _t37*_t54 - _t38*_t55;
  const double _t58 = _hc0[35]*_t57;
  const double _t59 = _t21*_t52;
  const double _t60 = _t58 + _t59;
  const double _t61 = _t23*_t9;
  const double _t62 = (0.1e1 / 0.2e1)*_t61;
  const double _t63 = -0.1e1 / 0.2e1*_hc0[45]*_t14*_t22*_t9;
  const double _t65 = _hc0[25]*_t64;
  const double _t66 = (0.2e1 / 0.3e1)*_t65;
  const double _t67 = _t15*_t23;
  const double _t70 = _hc0[80]*_t69;
  const double _t71 = _t22*_t70;
  const double _t72 = _t66 + (0.2e1 / 0.3e1)*_t67 + _t68*_t71;
  const double _t73 = _t1*(-_t63 - _t72) + _t62;
  const double _t74 = -_hc0[45]*_t14*_t22*_t9;
  const double _t75 = (0.4e1 / 0.3e1)*_t65;
  const double _t77 = (0.4e1 / 0.3e1)*_t67 + _t71*_t76 + _t75;
  const double _t78 = _t74 + _t77;
  const double _t79 = -0.1e1 / 0.2e1*_hc0[45]*_t21*_t22*_t9;
  const double _t80 = _t1*(-_t72 - _t79) + _t62;
  const double _t81 = -_hc0[45]*_t21*_t22*_t9;
  const double _t82 = _t77 + _t81;
  const double _t84 = _hc0[15]*_t83;
  const double _t85 = _t84*_t9;
  const double _t86 = (0.1e1 / 0.4e1)*_t85;
  const double _t88 = _t1*((0.1e1 / 0.4e1)*_hc0[25]*_t69*_t87 - _t86);
  const double _t89 = (0.1e1 / 0.2e1)*_t85;
  const double _t90 = _t2*_t84;
  const double d2F_dna2 = 0.2e1*_hc0[35]*_t14 + _t1*(_t30 + _t46) - _t51;
  const double d2F_dna_dnb = _hc0[35]*_t14 + _hc0[35]*_t21 + _t1*(_hc0[35]*_t34 + _t53 + _t56) - _t48 - _t50;
  const double d2F_dnb2 = 0.2e1*_hc0[35]*_t21 + _t1*(_t56 + _t60) - _t51;
  const double d2F_dna_dgaa = _t73;
  const double d2F_dna_dgab = -_t1*_t78 + _t61;
  const double d2F_dna_dgbb = _t73;
  const double d2F_dnb_dgaa = _t80;
  const double d2F_dnb_dgab = -_t1*_t82 + _t61;
  const double d2F_dnb_dgbb = _t80;
  const double d2F_dgaa2 = _t88;
  const double d2F_dgaa_dgab = _t1*((0.1e1 / 0.2e1)*_hc0[25]*_t69*_t87 - _t89);
  const double d2F_dgaa_dgbb = _t88;
  const double d2F_dgab2 = _hc0[25]*_t87*_t91 - _t90;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc0[25]*_t87*_t91 - 0.1e1 / 0.2e1*_t90;
  const double d2F_dgbb2 = _t88;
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
  const double _t92 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t93 = (0.280e3 / 0.27e2)*_t92;
  const double _t95 = (0.14e2 / 0.27e2)*_t27;
  const double _t99 = (0.56e2 / 0.9e1)*_t27;
  const double _t101 = (0.4e1 / 0.9e1)*_t15;
  const double _t103 = 0.6e1*_t32;
  const double _t104 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t105 = _t104*_t7;
  const double _t106 = 0.6e1*_t105;
  const double _t107 = _t103 - _t106;
  const double _t115 = _t11*_t28;
  const double _t116 = _t29*_t5;
  const double _t120 = 0.2e1*_t35;
  const double _t133 = 0.4e1*_t15;
  const double _t134 = _t6*_t9;
  const double _t135 = (0.28e2 / 0.3e1)*_t27;
  const double _t136 = (0.2e1 / 0.3e1)*_t15;
  const double _t138 = -_t106 + 0.2e1*_t32;
  const double _t156 = 0.4e1*_t32;
  const double _t167 = -_t103 - _t106;
  const double _t172 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t174 = (0.14e2 / 0.9e1)*_t27;
  const double _t175 = (0.1e1 / 0.9e1)*_t5;
  const double _t179 = (0.2e1 / 0.3e1)*_t64;
  const double _t182 = _t22*_t69;
  const double _t183 = _t182*_t68;
  const double _t188 = _t136*_t22;
  const double _t191 = _t22*_t9;
  const double _t200 = (0.4e1 / 0.3e1)*_t64;
  const double _t202 = (0.4e1 / 0.3e1)*_t15;
  const double _t203 = _t182*_t76;
  const double _t208 = _t202*_t22;
  const double _t216 = (0.1e1 / 0.3e1)*_t5;
  const double _t241 = _t83*_t9;
  const double _t242 = (0.1e1 / 0.4e1)*_t241;
  const double _t252 = (0.1e1 / 0.2e1)*_t241;
  const double _t262 = pow(_t1, -0.5e1);
  const double _t265 = _t104*_t87;
  const double _t276 = pow(_t10, -0.5e1 / 0.2e1);
  const double _t279 = (0.1e1 / (_t10 * _t10));
  const double _t281 = (0.1e1 / 0.4e1)*_t69;
  const double _t286 = (0.1e1 / 0.2e1)*_t191;
  const double _t94 = _t26*_t93;
  const double _t96 = _t18*_t95;
  const double _t97 = -_t94 - _t96;
  const double _t98 = _t11*_t43;
  const double _t100 = _t45*_t5;
  const double _t102 = _t100*_t101 + _t98*_t99;
  const double _t108 = _hc0[35]*_t107;
  const double _t109 = _hc0[100]*_t38 + _hc0[61]*_t37;
  const double _t110 = _hc0[65]*_t14 - _t109;
  const double _t111 = _hc0[51]*_t37 + _hc0[96]*_t38;
  const double _t112 = _hc0[61]*_t14 - _t111;
  const double _t113 = _hc0[115]*_t38 + _hc0[96]*_t37;
  const double _t114 = _hc0[100]*_t14 - _t113;
  const double _t117 = _hc0[45]*_t115 + _hc0[90]*_t116;
  const double _t118 = _hc0[55]*_t35 + _t110*_t14 - _t112*_t37 - _t114*_t38 + _t117;
  const double _t119 = _t118*_t14;
  const double _t121 = _hc0[45]*_t35;
  const double _t122 = _hc0[31]*_t37 + _hc0[86]*_t38;
  const double _t123 = _hc0[51]*_t14 - _t122;
  const double _t124 = _hc0[111]*_t38 + _hc0[86]*_t37;
  const double _t125 = _hc0[96]*_t14 - _t124;
  const double _t126 = _hc0[25]*_t115 + _hc0[80]*_t116;
  const double _t127 = _t112*_t14 + _t121 - _t123*_t37 - _t125*_t38 + _t126;
  const double _t128 = _hc0[111]*_t37 + _hc0[120]*_t38;
  const double _t129 = _hc0[115]*_t14 - _t128;
  const double _t130 = _hc0[105]*_t116 + _hc0[80]*_t115;
  const double _t131 = _hc0[90]*_t35 + _t114*_t14 - _t125*_t37 - _t129*_t38 + _t130;
  const double _t132 = _t108 + _t119 + _t120*_t40 - _t127*_t37 - _t131*_t38;
  const double _t137 = _t135*_t26 + _t136*_t18;
  const double _t139 = _hc0[35]*_t138;
  const double _t140 = _hc0[65]*_t21 - _t109;
  const double _t141 = _hc0[61]*_t21 - _t111;
  const double _t142 = _hc0[100]*_t21 - _t113;
  const double _t143 = _t117 - _t141*_t37 - _t142*_t38;
  const double _t144 = _hc0[55]*_t34 + _t14*_t140 + _t143;
  const double _t145 = _t14*_t144;
  const double _t146 = _t35*_t52;
  const double _t147 = _hc0[51]*_t21 - _t122;
  const double _t148 = _hc0[96]*_t21 - _t124;
  const double _t149 = _t126 - _t147*_t37 - _t148*_t38;
  const double _t150 = _hc0[45]*_t34 + _t14*_t141 + _t149;
  const double _t151 = _hc0[115]*_t21 - _t128;
  const double _t152 = _t130 - _t148*_t37 - _t151*_t38;
  const double _t153 = _hc0[90]*_t34 + _t14*_t142 + _t152;
  const double _t154 = _t15*_t54;
  const double _t155 = _t5*_t55;
  const double _t157 = _hc0[35]*_t156;
  const double _t158 = _t157*_t7 + 0.2e1*_t53;
  const double _t159 = _hc0[90]*_t57 + _t142*_t21 + _t152;
  const double _t160 = _t159*_t38;
  const double _t161 = _hc0[45]*_t57;
  const double _t162 = _t141*_t21 + _t149 + _t161;
  const double _t163 = _t162*_t37;
  const double _t164 = _hc0[55]*_t57 + _t140*_t21 + _t143;
  const double _t165 = _t11*_t54;
  const double _t166 = -_t133*_t165 - _t134*_t55 + _t137;
  const double _t168 = _hc0[35]*_t167;
  const double _t169 = _t164*_t21;
  const double _t170 = 0.2e1*_t52;
  const double _t171 = _t168 + _t169 + _t170*_t57;
  const double _t173 = _hc0[25]*_t172;
  const double _t176 = _hc0[80]*_t22;
  const double _t177 = _t176*_t64;
  const double _t178 = (0.14e2 / 0.9e1)*_t173 + _t174*_t23 + _t175*_t177;
  const double _t180 = _hc0[51]*_t179;
  const double _t181 = _hc0[45]*_t22;
  const double _t184 = _hc0[96]*_t183 + _t136*_t181 + _t180;
  const double _t185 = (0.1e1 / 0.2e1)*_hc0[61]*_t14*_t22*_t9 - _t184;
  const double _t186 = _t14*_t185;
  const double _t187 = _hc0[31]*_t179;
  const double _t189 = _hc0[25]*_t188 + _hc0[86]*_t183 + _t187;
  const double _t190 = (0.1e1 / 0.2e1)*_hc0[51]*_t14*_t22*_t9 - _t189;
  const double _t192 = _t121*_t191;
  const double _t193 = _hc0[86]*_t179;
  const double _t194 = _hc0[111]*_t183 + _hc0[80]*_t188 + _t193;
  const double _t195 = (0.1e1 / 0.2e1)*_hc0[96]*_t14*_t22*_t9 - _t194;
  const double _t196 = _t186 - _t188*_t43 - _t190*_t37 + (0.1e1 / 0.2e1)*_t192 - _t195*_t38;
  const double _t197 = _t1*(_t178 + _t196) - _t78;
  const double _t198 = _t177*_t5;
  const double _t199 = (0.28e2 / 0.9e1)*_t173 + (0.2e1 / 0.9e1)*_t198 + _t23*_t28;
  const double _t201 = _hc0[51]*_t200;
  const double _t204 = _hc0[96]*_t203 + _t181*_t202 + _t201;
  const double _t205 = _hc0[61]*_t14*_t22*_t9 - _t204;
  const double _t206 = _t14*_t205;
  const double _t207 = _hc0[31]*_t200;
  const double _t209 = _hc0[25]*_t208 + _hc0[86]*_t203 + _t207;
  const double _t210 = _hc0[51]*_t14*_t22*_t9 - _t209;
  const double _t211 = _hc0[86]*_t200;
  const double _t212 = _hc0[111]*_t203 + _hc0[80]*_t208 + _t211;
  const double _t213 = _hc0[96]*_t14*_t22*_t9 - _t212;
  const double _t214 = _t192 + _t206 - _t208*_t43 - _t210*_t37 - _t213*_t38;
  const double _t215 = (0.8e1 / 0.3e1)*_t65;
  const double _t217 = _t215 + _t216*_t71 + (0.8e1 / 0.3e1)*_t67;
  const double _t218 = (0.1e1 / 0.2e1)*_hc0[61]*_t21*_t22*_t9 - _t184;
  const double _t219 = _t14*_t218;
  const double _t220 = _t181*_t92;
  const double _t221 = _t220*_t7;
  const double _t222 = (0.1e1 / 0.2e1)*_hc0[51]*_t21*_t22*_t9 - _t189;
  const double _t223 = _t154*_t22;
  const double _t224 = (0.1e1 / 0.2e1)*_hc0[96]*_t21*_t22*_t9 - _t194;
  const double _t225 = _t178 - _t222*_t37 - 0.2e1 / 0.3e1*_t223 - _t224*_t38;
  const double _t226 = _t1*(_t219 + _t221 + _t225) - _t63 - _t77 - _t79;
  const double _t227 = _hc0[61]*_t21*_t22*_t9 - _t204;
  const double _t228 = _t14*_t227;
  const double _t229 = -0.4e1 / 0.3e1*_t223;
  const double _t230 = 0.2e1*_t221;
  const double _t231 = _t229 + _t230;
  const double _t232 = _hc0[51]*_t21*_t22*_t9 - _t209;
  const double _t233 = _hc0[96]*_t21*_t22*_t9 - _t212;
  const double _t234 = _t199 - _t232*_t37 - _t233*_t38;
  const double _t235 = _t21*_t218;
  const double _t236 = _t161*_t191;
  const double _t237 = _t235 + (0.1e1 / 0.2e1)*_t236;
  const double _t238 = _t1*(_t225 + _t237) - _t82;
  const double _t239 = _t21*_t227;
  const double _t240 = _t236 + _t239;
  const double _t243 = -_hc0[45]*_t242 + (0.1e1 / 0.4e1)*_hc0[51]*_t69*_t87;
  const double _t244 = _t66*_t87;
  const double _t245 = -_hc0[25]*_t242 + (0.1e1 / 0.4e1)*_hc0[31]*_t69*_t87;
  const double _t246 = -_hc0[80]*_t242 + (0.1e1 / 0.4e1)*_hc0[86]*_t69*_t87;
  const double _t247 = -0.1e1 / 0.3e1*_hc0[15]*_t15*_t83 + _t244 + _t245*_t37 + _t246*_t38;
  const double _t248 = _hc0[25]*_t87;
  const double _t249 = _t248*_t69;
  const double _t250 = (0.1e1 / 0.4e1)*_t249 - _t86;
  const double _t251 = _t1*(_t14*_t243 - _t247) + _t250;
  const double _t253 = -_hc0[45]*_t252 + (0.1e1 / 0.2e1)*_hc0[51]*_t69*_t87;
  const double _t254 = -0.2e1 / 0.3e1*_hc0[15]*_t15*_t83;
  const double _t255 = _t75*_t87;
  const double _t256 = -_hc0[25]*_t252 + (0.1e1 / 0.2e1)*_hc0[31]*_t69*_t87;
  const double _t257 = -_hc0[80]*_t252 + (0.1e1 / 0.2e1)*_hc0[86]*_t69*_t87;
  const double _t258 = _t254 + _t255 + _t256*_t37 + _t257*_t38;
  const double _t259 = (0.1e1 / 0.2e1)*_t249 - _t89;
  const double _t260 = _hc0[45]*_t14;
  const double _t261 = _t241*_t260;
  const double _t263 = _hc0[31]*_t22*_t262;
  const double _t264 = (0.4e1 / 0.3e1)*_t263;
  const double _t266 = _hc0[86]*_t265*_t76;
  const double _t267 = -0.4e1 / 0.3e1*_hc0[15]*_t15*_t83 - 0.1e1 / 0.6e1*_hc0[80]*_t3*_t4*_t69*_t83 + _t255 + _t264 + _t266;
  const double _t268 = _t249 - _t85;
  const double _t269 = _t252*_t260;
  const double _t270 = _hc0[86]*_t265;
  const double _t271 = -0.1e1 / 0.12e2*_hc0[80]*_t3*_t4*_t69*_t83 + _t244 + _t254 + (0.2e1 / 0.3e1)*_t263 + _t270*_t68;
  const double _t272 = _t1*(_t21*_t243 - _t247) + _t250;
  const double _t273 = _hc0[45]*_t21;
  const double _t274 = _t241*_t273;
  const double _t275 = _t252*_t273;
  const double _t277 = _hc0[15]*_t276;
  const double _t278 = _t277*_t9;
  const double _t280 = _hc0[25]*_t279;
  const double _t282 = _t22*_t245;
  const double _t283 = _t282*_t9;
  const double _t284 = (0.3e1 / 0.8e1)*_t278 - _t280*_t281 + (0.1e1 / 0.2e1)*_t283;
  const double _t285 = _t1*_t284;
  const double _t287 = _t280*_t69;
  const double _t288 = (0.3e1 / 0.4e1)*_t278;
  const double _t289 = -0.1e1 / 0.2e1*_t287 + _t288;
  const double _t290 = _t256*_t286 + _t289;
  const double _t291 = _hc0[31]*_t83;
  const double _t292 = _t104*_t291;
  const double _t293 = (0.3e1 / 0.2e1)*_t278 - 0.3e1 / 0.2e1*_t287 + (0.1e1 / 0.2e1)*_t292;
  const double _t294 = -0.3e1 / 0.4e1*_t287 + _t288 + (0.1e1 / 0.4e1)*_t292;
  const double _t295 = _t291*_t32;
  const double _t296 = _t2*_t277;
  const double _t297 = _t280*_t91;
  const double d3F_dna3 = _t1*(_t102 + _t132 + _t97) - _t133*_t98 - _t134*_t45 + _t137 + 0.3e1*_t36 + 0.3e1*_t41;
  const double d3F_dna2_dnb = _t1*(_t115*_t43 + _t115*_t54 + _t116*_t45 + _t116*_t55 + _t139 + _t145 + _t146 - _t150*_t37 - _t153*_t38 + _t34*_t40 + _t97) + _t137 - _t154*_t47 - _t155*_t49 + _t158 + _t46;
  const double d3F_dna_dnb2 = _t1*(-_hc0[35]*_t106 - _hc0[35]*_t33 + (0.56e2 / 0.9e1)*_t11*_t27*_t54 + _t14*_t164 + (0.4e1 / 0.9e1)*_t15*_t3*_t4*_t55 - _t160 - _t163 + 0.4e1*_t32*_t52*_t7 - _t94 - _t96) + _t158 + _t166 + _t60;
  const double d3F_dnb3 = _t1*(_t101*_t155 - _t160 - _t163 + _t165*_t99 + _t171 + _t97) + _t166 + 0.3e1*_t58 + 0.3e1*_t59;
  const double d3F_dna2_dgaa = _t197;
  const double d3F_dna2_dgab = 0.2e1*_hc0[45]*_t14*_t22*_t9 + _t1*(_t199 + _t214) - _t217;
  const double d3F_dna2_dgbb = _t197;
  const double d3F_dna_dnb_dgaa = _t226;
  const double d3F_dna_dnb_dgab = _t1*(_t228 + _t231 + _t234) - _t217 - _t74 - _t81;
  const double d3F_dna_dnb_dgbb = _t226;
  const double d3F_dnb2_dgaa = _t238;
  const double d3F_dnb2_dgab = 0.2e1*_hc0[45]*_t21*_t22*_t9 + _t1*(_t229 + _t234 + _t240) - _t217;
  const double d3F_dnb2_dgbb = _t238;
  const double d3F_dna_dgaa2 = _t251;
  const double d3F_dna_dgaa_dgab = _t1*(_t14*_t253 - _t258) + _t259;
  const double d3F_dna_dgaa_dgbb = _t251;
  const double d3F_dna_dgab2 = _t1*(_hc0[51]*_t14*_t69*_t87 - _t261 - _t267) + _t268;
  const double d3F_dna_dgab_dgbb = _t1*((0.1e1 / 0.2e1)*_hc0[51]*_t14*_t69*_t87 - _t269 - _t271) + _t259;
  const double d3F_dna_dgbb2 = _t251;
  const double d3F_dnb_dgaa2 = _t272;
  const double d3F_dnb_dgaa_dgab = _t1*(_t21*_t253 - _t258) + _t259;
  const double d3F_dnb_dgaa_dgbb = _t272;
  const double d3F_dnb_dgab2 = _t1*(_hc0[51]*_t21*_t69*_t87 - _t267 - _t274) + _t268;
  const double d3F_dnb_dgab_dgbb = _t1*((0.1e1 / 0.2e1)*_hc0[51]*_t21*_t69*_t87 - _t271 - _t275) + _t259;
  const double d3F_dnb_dgbb2 = _t272;
  const double d3F_dgaa3 = _t285;
  const double d3F_dgaa2_dgab = _t1*_t290;
  const double d3F_dgaa2_dgbb = _t285;
  const double d3F_dgaa_dgab2 = _t1*_t293;
  const double d3F_dgaa_dgab_dgbb = _t1*_t294;
  const double d3F_dgaa_dgbb2 = _t285;
  const double d3F_dgab3 = _t295 + 0.3e1*_t296 - 0.3e1*_t297;
  const double d3F_dgab2_dgbb = (0.1e1 / 0.2e1)*_t295 + (0.3e1 / 0.2e1)*_t296 - 0.3e1 / 0.2e1*_t297;
  const double d3F_dgab_dgbb2 = _t2*_t282 + (0.3e1 / 0.4e1)*_t296 - 0.1e1 / 0.2e1*_t297;
  const double d3F_dgbb3 = _t285;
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
  const double _t298 = 0.24e2*_t104;
  const double _t299 = 0.24e2*_t262*_t7;
  const double _t313 = _t11*_t99;
  const double _t318 = _t101*_t5;
  const double _t319 = _t11*_t93;
  const double _t321 = _t5*_t95;
  const double _t345 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t347 = (0.16e2 / 0.3e1)*_t15;
  const double _t349 = (0.2e1 / 0.3e1)*_t9;
  const double _t352 = 0.12e2*_t104;
  const double _t370 = (0.28e2 / 0.27e2)*_t27;
  const double _t373 = _t11*_t133;
  const double _t374 = _t103*_t7;
  const double _t382 = _t156*_t7;
  const double _t394 = _t32*_t7;
  const double _t395 = _t15*_t47;
  const double _t397 = _t49*_t5;
  const double _t398 = 0.2e1*_t57;
  const double _t400 = 0.18e2*_t105;
  const double _t410 = (0.14e2 / 0.9e1)*_t172;
  const double _t411 = _t22*_t64;
  const double _t412 = _t175*_t411;
  const double _t417 = _t174*_t22;
  const double _t421 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t430 = 0.2e1*_t15;
  const double _t438 = (0.28e2 / 0.9e1)*_t172;
  const double _t439 = (0.2e1 / 0.9e1)*_t5;
  const double _t440 = _t411*_t439;
  const double _t445 = _t22*_t28;
  const double _t456 = _t7*_t92;
  const double _t457 = _t22*_t456;
  const double _t526 = _t22*_t262;
  const double _t527 = (0.4e1 / 0.3e1)*_t526;
  const double _t528 = _t265*_t76;
  const double _t532 = (0.8e1 / 0.3e1)*_t15;
  const double _t533 = _t22*_t532;
  const double _t536 = pow(_t1, -0.6e1);
  const double _t539 = _t69*_t87;
  const double _t543 = (0.2e1 / 0.3e1)*_t526;
  const double _t544 = _t265*_t68;
  const double _t572 = (0.1e1 / 0.2e1)*_t539;
  const double _t574 = _t276*_t9;
  const double _t575 = (0.3e1 / 0.8e1)*_t574;
  const double _t576 = _t279*_t281;
  const double _t582 = (0.3e1 / 0.4e1)*_t574;
  const double _t584 = _t279*_t69;
  const double _t585 = (0.1e1 / 0.2e1)*_t584;
  const double _t592 = (0.3e1 / 0.2e1)*_t574;
  const double _t593 = (0.3e1 / 0.2e1)*_t584;
  const double _t594 = _t104*_t83;
  const double _t595 = (0.1e1 / 0.2e1)*_t594;
  const double _t601 = (0.3e1 / 0.4e1)*_t584;
  const double _t602 = (0.1e1 / 0.4e1)*_t594;
  const double _t606 = 0.3e1*_t584;
  const double _t618 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t300 = _hc0[104]*_t38 + _hc0[68]*_t37;
  const double _t301 = _hc0[103]*_t38 + _hc0[64]*_t37;
  const double _t302 = _hc0[68]*_t14 - _t301;
  const double _t303 = _hc0[103]*_t37 + _hc0[119]*_t38;
  const double _t304 = _hc0[104]*_t14 - _t303;
  const double _t305 = _hc0[100]*_t116 + _hc0[61]*_t115;
  const double _t306 = _hc0[61]*_t35;
  const double _t307 = _hc0[54]*_t37 + _hc0[99]*_t38;
  const double _t308 = _hc0[64]*_t14 - _t307;
  const double _t309 = _hc0[118]*_t38 + _hc0[99]*_t37;
  const double _t310 = _hc0[103]*_t14 - _t309;
  const double _t311 = _hc0[51]*_t115 + _hc0[96]*_t116;
  const double _t312 = _t14*_t302 + _t306 - _t308*_t37 - _t310*_t38 + _t311;
  const double _t314 = _hc0[118]*_t37 + _hc0[124]*_t38;
  const double _t315 = _hc0[119]*_t14 - _t314;
  const double _t316 = _hc0[115]*_t116 + _hc0[96]*_t115;
  const double _t317 = _hc0[100]*_t35 + _t14*_t304 - _t310*_t37 - _t315*_t38 + _t316;
  const double _t320 = _hc0[45]*_t319;
  const double _t322 = _hc0[90]*_t321;
  const double _t323 = -_t320 - _t322;
  const double _t324 = _t92*_t98;
  const double _t325 = _hc0[51]*_t35;
  const double _t326 = _hc0[34]*_t37 + _hc0[89]*_t38;
  const double _t327 = _hc0[114]*_t38 + _hc0[89]*_t37;
  const double _t328 = _hc0[99]*_t14 - _t327;
  const double _t329 = _hc0[31]*_t115 + _hc0[86]*_t116;
  const double _t330 = _hc0[96]*_t35;
  const double _t331 = _hc0[114]*_t37 + _hc0[123]*_t38;
  const double _t332 = _hc0[118]*_t14 - _t331;
  const double _t333 = _hc0[111]*_t116 + _hc0[86]*_t115;
  const double _t334 = _t14*_t310 - _t328*_t37 + _t330 - _t332*_t38 + _t333;
  const double _t335 = _hc0[25]*_t319;
  const double _t336 = _hc0[80]*_t321;
  const double _t337 = -_t335 - _t336;
  const double _t338 = _t11*_t127;
  const double _t339 = _hc0[123]*_t37 + _hc0[125]*_t38;
  const double _t340 = _hc0[111]*_t115 + _hc0[120]*_t116;
  const double _t341 = _hc0[80]*_t319;
  const double _t342 = _hc0[105]*_t321;
  const double _t343 = -_t341 - _t342;
  const double _t344 = _t131*_t5;
  const double _t346 = (0.140e3 / 0.81e2)*_t18*_t92 + (0.3640e4 / 0.81e2)*_t26*_t345;
  const double _t348 = _t27*_t98;
  const double _t350 = _t100*_t15;
  const double _t351 = -0.56e2 / 0.27e2*_t18*_t27 - 0.1120e4 / 0.27e2*_t26*_t92;
  const double _t353 = _hc0[69]*_t21 - _t300;
  const double _t354 = _hc0[68]*_t21 - _t301;
  const double _t355 = _hc0[104]*_t21 - _t303;
  const double _t356 = _t305 - _t354*_t37 - _t355*_t38;
  const double _t357 = _hc0[64]*_t21 - _t307;
  const double _t358 = _hc0[103]*_t21 - _t309;
  const double _t359 = _t311 - _t357*_t37 - _t358*_t38;
  const double _t360 = _hc0[61]*_t34 + _t14*_t354 + _t359;
  const double _t361 = _hc0[119]*_t21 - _t314;
  const double _t362 = _t316 - _t358*_t37 - _t361*_t38;
  const double _t363 = _hc0[100]*_t34 + _t14*_t355 + _t362;
  const double _t364 = _hc0[45]*_t138;
  const double _t365 = _hc0[99]*_t21 - _t327;
  const double _t366 = _t329 - _t365*_t38 - _t37*(_hc0[54]*_t21 - _t326);
  const double _t367 = _hc0[118]*_t21 - _t331;
  const double _t368 = _t333 - _t365*_t37 - _t367*_t38;
  const double _t369 = _hc0[96]*_t34 + _t14*_t358 + _t368;
  const double _t371 = _t340 - _t367*_t37 - _t38*(_hc0[124]*_t21 - _t339);
  const double _t372 = _t150*_t313 + _t153*_t318 + _t346;
  const double _t375 = _hc0[35]*_t299;
  const double _t376 = _hc0[100]*_t57 + _t21*_t355 + _t362;
  const double _t377 = _t376*_t38;
  const double _t378 = _hc0[61]*_t57;
  const double _t379 = _t21*_t354 + _t359 + _t378;
  const double _t380 = _t37*_t379;
  const double _t381 = _hc0[65]*_t57 + _t21*_t353 + _t356;
  const double _t383 = _t165*_t92;
  const double _t384 = _hc0[96]*_t57;
  const double _t385 = _t21*_t358 + _t368 + _t384;
  const double _t386 = _t38*_t385;
  const double _t387 = _hc0[51]*_t57;
  const double _t388 = _t37*(_t21*_t357 + _t366 + _t387);
  const double _t389 = _t38*(_hc0[115]*_t57 + _t21*_t361 + _t371);
  const double _t390 = _t37*_t385;
  const double _t391 = _t14*_t164;
  const double _t392 = _hc0[35]*_t352;
  const double _t393 = 0.8e1*_t52;
  const double _t396 = _t165*_t27;
  const double _t399 = _hc0[55]*_t167 + _t140*_t398 + _t141*_t313 + _t142*_t318 + _t21*_t381 + _t323 - _t377 - _t380;
  const double _t401 = _t11*_t162;
  const double _t402 = _t159*_t5;
  const double _t403 = _t135*_t401 + _t136*_t402 - _t155*_t174 + _t346 - _t37*(_hc0[45]*_t167 + _t141*_t398 + _t147*_t313 + _t148*_t318 + _t21*_t379 + _t337 - _t386 - _t388) - _t38*(_hc0[90]*_t167 + _t142*_t398 + _t148*_t313 + _t151*_t318 + _t21*_t376 + _t343 - _t389 - _t390) - 0.280e3 / 0.9e1*_t383;
  const double _t404 = (0.16e2 / 0.9e1)*_t15*_t155 - _t347*_t401 - _t349*_t402 + _t351 + (0.224e3 / 0.9e1)*_t396;
  const double _t405 = _hc0[103]*_t183 + _hc0[61]*_t188 + _hc0[64]*_t179;
  const double _t406 = _hc0[51]*_t188 + _hc0[54]*_t179 + _hc0[99]*_t183;
  const double _t407 = (0.1e1 / 0.2e1)*_hc0[64]*_t14*_t22*_t9 - _t406;
  const double _t408 = _hc0[118]*_t183 + _hc0[96]*_t188 + _hc0[99]*_t179;
  const double _t409 = (0.1e1 / 0.2e1)*_hc0[103]*_t14*_t22*_t9 - _t408;
  const double _t413 = _hc0[51]*_t410 + _hc0[96]*_t412 + _t174*_t181;
  const double _t414 = _hc0[31]*_t188 + _hc0[34]*_t179 + _hc0[89]*_t183;
  const double _t415 = _hc0[114]*_t183 + _hc0[86]*_t188 + _hc0[89]*_t179;
  const double _t416 = (0.1e1 / 0.2e1)*_hc0[99]*_t14*_t22*_t9 - _t415;
  const double _t418 = _hc0[25]*_t417 + _hc0[31]*_t410 + _hc0[86]*_t412;
  const double _t419 = _hc0[111]*_t188 + _hc0[114]*_t179 + _hc0[123]*_t183;
  const double _t420 = _hc0[111]*_t412 + _hc0[80]*_t417 + _hc0[86]*_t410;
  const double _t422 = _hc0[25]*_t421;
  const double _t423 = (0.140e3 / 0.27e2)*_t422;
  const double _t424 = (0.140e3 / 0.27e2)*_t23*_t92;
  const double _t425 = _t176*_t5;
  const double _t426 = _t172*_t425;
  const double _t427 = (0.7e1 / 0.27e2)*_t426;
  const double _t428 = _t423 + _t424 + _t427;
  const double _t429 = _t22*_t43;
  const double _t431 = (0.14e2 / 0.3e1)*_t173 + (0.1e1 / 0.3e1)*_t198 + (0.14e2 / 0.3e1)*_t23*_t27;
  const double _t432 = _t1*((0.1e1 / 0.2e1)*_hc0[45]*_t107*_t22*_t9 + (0.56e2 / 0.9e1)*_t11*_t190*_t27 - _t127*_t188 + _t14*(-_t112*_t188 + _t14*((0.1e1 / 0.2e1)*_hc0[68]*_t14*_t22*_t9 - _t405) + _t286*_t306 - _t37*_t407 - _t38*_t409 + _t413) + (0.4e1 / 0.9e1)*_t15*_t195*_t3*_t4 + 0.2e1*_t185*_t35 + (0.28e2 / 0.9e1)*_t22*_t27*_t43 - _t37*(-_t123*_t188 + _t14*_t407 + _t286*_t325 - _t37*((0.1e1 / 0.2e1)*_hc0[54]*_t14*_t22*_t9 - _t414) - _t38*_t416 + _t418) - _t38*(-_t125*_t188 + _t14*_t409 + _t286*_t330 - _t37*_t416 - _t38*((0.1e1 / 0.2e1)*_hc0[118]*_t14*_t22*_t9 - _t419) + _t420) - _t428) - _t134*_t195 + 0.3e1*_t186 - _t190*_t373 + (0.3e1 / 0.2e1)*_t192 - _t429*_t430 + _t431;
  const double _t433 = _hc0[103]*_t203 + _hc0[61]*_t208 + _hc0[64]*_t200;
  const double _t434 = _hc0[51]*_t208 + _hc0[54]*_t200 + _hc0[99]*_t203;
  const double _t435 = _hc0[64]*_t14*_t22*_t9 - _t434;
  const double _t436 = _hc0[118]*_t203 + _hc0[96]*_t208 + _hc0[99]*_t200;
  const double _t437 = _hc0[103]*_t14*_t22*_t9 - _t436;
  const double _t441 = _hc0[51]*_t438 + _hc0[96]*_t440 + _t181*_t28;
  const double _t442 = _hc0[31]*_t208 + _hc0[34]*_t200 + _hc0[89]*_t203;
  const double _t443 = _hc0[114]*_t203 + _hc0[86]*_t208 + _hc0[89]*_t200;
  const double _t444 = _hc0[99]*_t14*_t22*_t9 - _t443;
  const double _t446 = _hc0[25]*_t445 + _hc0[31]*_t438 + _hc0[86]*_t440;
  const double _t447 = _hc0[111]*_t208 + _hc0[114]*_t200 + _hc0[123]*_t203;
  const double _t448 = _hc0[111]*_t440 + _hc0[80]*_t445 + _hc0[86]*_t438;
  const double _t449 = (0.280e3 / 0.27e2)*_t422;
  const double _t450 = _t23*_t93;
  const double _t451 = (0.14e2 / 0.27e2)*_t426;
  const double _t452 = _t449 + _t450 + _t451;
  const double _t453 = _t135*_t23 + (0.28e2 / 0.3e1)*_t173 + _t179*_t425;
  const double _t454 = 0.2e1*_t219;
  const double _t455 = (0.1e1 / 0.2e1)*_hc0[103]*_t21*_t22*_t9 - _t408;
  const double _t458 = _hc0[96]*_t457;
  const double _t459 = (0.1e1 / 0.2e1)*_hc0[99]*_t21*_t22*_t9 - _t415;
  const double _t460 = -_t148*_t188 - _t37*_t459 - _t38*((0.1e1 / 0.2e1)*_hc0[118]*_t21*_t22*_t9 - _t419) + _t420;
  const double _t461 = (0.1e1 / 0.2e1)*_hc0[64]*_t21*_t22*_t9 - _t406;
  const double _t462 = _hc0[51]*_t457;
  const double _t463 = -_t147*_t188 - _t37*((0.1e1 / 0.2e1)*_hc0[54]*_t21*_t22*_t9 - _t414) - _t38*_t459 + _t418;
  const double _t464 = (0.1e1 / 0.2e1)*_hc0[68]*_t21*_t22*_t9 - _t405;
  const double _t465 = _hc0[61]*_t457;
  const double _t466 = -_t141*_t188 - _t37*_t461 - _t38*_t455 + _t413;
  const double _t467 = _t1*(_t115*_t190 + _t115*_t222 + _t116*_t195 + _t116*_t224 + _t14*(_t14*_t464 + _t465 + _t466) - _t150*_t188 + _t185*_t34 + _t218*_t35 + _t286*_t364 - _t37*(_t14*_t461 + _t462 + _t463) - _t38*(_t14*_t455 + _t458 + _t460) + _t417*_t43 + _t417*_t54 - _t423 - _t424 - _t427) + _t196 - _t222*_t395 - _t224*_t397 + _t231 + _t431 + _t454;
  const double _t468 = _hc0[103]*_t21*_t22*_t9 - _t436;
  const double _t469 = _hc0[99]*_t21*_t22*_t9 - _t443;
  const double _t470 = -_t148*_t208 - _t37*_t469 - _t38*(_hc0[118]*_t21*_t22*_t9 - _t447) + _t448;
  const double _t471 = _hc0[64]*_t21*_t22*_t9 - _t434;
  const double _t472 = -_t147*_t208 - _t37*(_hc0[54]*_t21*_t22*_t9 - _t442) - _t38*_t469 + _t446;
  const double _t473 = _hc0[68]*_t21*_t22*_t9 - _t433;
  const double _t474 = -_t141*_t208 - _t37*_t471 - _t38*_t468 + _t441;
  const double _t475 = 0.4e1*_t221 + 0.2e1*_t228;
  const double _t476 = _t21*_t464 + _t286*_t378 + _t466;
  const double _t477 = _t181*_t345*_t7;
  const double _t478 = -0.56e2 / 0.9e1*_t11*_t222*_t27 - 0.4e1 / 0.9e1*_t15*_t224*_t3*_t4 + _t162*_t188 - 0.28e2 / 0.9e1*_t22*_t27*_t54 + _t37*(_t21*_t461 + _t286*_t387 + _t463) + _t38*(_t21*_t455 + _t286*_t384 + _t460) + _t428;
  const double _t479 = -_t134*_t224 - _t222*_t373 - 0.2e1*_t223 + _t431;
  const double _t480 = _t1*(_t14*_t476 + 0.4e1*_t218*_t32*_t7 - _t220 - 0.3e1*_t477 - _t478) + _t230 + _t237 + _t454 + _t479;
  const double _t481 = _t191*_t378 + _t21*_t473 + _t474;
  const double _t482 = -0.56e2 / 0.9e1*_t11*_t232*_t27 - 0.4e1 / 0.9e1*_t15*_t233*_t3*_t4 + _t162*_t208 - 0.56e2 / 0.9e1*_t22*_t27*_t54 + _t37*(_t191*_t387 + _t21*_t471 + _t472) + _t38*(_t191*_t384 + _t21*_t468 + _t470) + _t452;
  const double _t483 = -_t133*_t22*_t54 - _t134*_t233 - _t232*_t373 + _t453;
  const double _t484 = _t1*((0.1e1 / 0.2e1)*_hc0[45]*_t167*_t22*_t9 + _t21*_t476 + 0.2e1*_t218*_t57 - _t478) + 0.3e1*_t235 + (0.3e1 / 0.2e1)*_t236 + _t479;
  const double _t485 = -_hc0[61]*_t242 + (0.1e1 / 0.4e1)*_hc0[64]*_t69*_t87;
  const double _t486 = _t180*_t87;
  const double _t487 = -_hc0[51]*_t242 + (0.1e1 / 0.4e1)*_hc0[54]*_t69*_t87;
  const double _t488 = -_hc0[96]*_t242 + (0.1e1 / 0.4e1)*_hc0[99]*_t69*_t87;
  const double _t489 = -0.1e1 / 0.3e1*_hc0[45]*_t15*_t83 + _t37*_t487 + _t38*_t488 + _t486;
  const double _t490 = _t187*_t87;
  const double _t491 = _t291*_t9;
  const double _t492 = (0.1e1 / 0.4e1)*_hc0[34]*_t69*_t87 - 0.1e1 / 0.4e1*_t491;
  const double _t493 = -_hc0[86]*_t242 + (0.1e1 / 0.4e1)*_hc0[89]*_t69*_t87;
  const double _t494 = -0.1e1 / 0.3e1*_hc0[25]*_t15*_t83 + _t37*_t492 + _t38*_t493 + _t490;
  const double _t495 = _t190*_t208;
  const double _t496 = -_t495;
  const double _t497 = _t193*_t87;
  const double _t498 = -0.1e1 / 0.3e1*_hc0[80]*_t15*_t83 + _t37*_t493 + _t38*(-_hc0[111]*_t242 + (0.1e1 / 0.4e1)*_hc0[114]*_t69*_t87) + _t497;
  const double _t499 = _t115*_t245 + _t116*_t246 + _t248*_t410 - 0.7e1 / 0.9e1*_t27*_t84;
  const double _t500 = _t14*_t243;
  const double _t501 = -_t255;
  const double _t502 = _t136*_t84 - _t245*_t395 - _t246*_t397 + _t501;
  const double _t503 = _t1*(_t14*(_t14*_t485 - _t489) + (0.1e1 / 0.3e1)*_t15*_t43*_t83 + _t243*_t35 - _t37*(_t14*_t487 - _t494) - _t38*(_t14*_t488 - _t498) + _t496 + _t499) + 0.2e1*_t500 + _t502;
  const double _t504 = -_hc0[61]*_t252 + (0.1e1 / 0.2e1)*_hc0[64]*_t69*_t87;
  const double _t505 = -0.2e1 / 0.3e1*_hc0[45]*_t15*_t83;
  const double _t506 = _t201*_t87;
  const double _t507 = -_hc0[51]*_t252 + (0.1e1 / 0.2e1)*_hc0[54]*_t69*_t87;
  const double _t508 = -_hc0[96]*_t252 + (0.1e1 / 0.2e1)*_hc0[99]*_t69*_t87;
  const double _t509 = _t37*_t507 + _t38*_t508 + _t505 + _t506;
  const double _t510 = -0.2e1 / 0.3e1*_hc0[25]*_t15*_t83;
  const double _t511 = _t207*_t87;
  const double _t512 = (0.1e1 / 0.2e1)*_hc0[34]*_t69*_t87 - 0.1e1 / 0.2e1*_t491;
  const double _t513 = -_hc0[86]*_t252 + (0.1e1 / 0.2e1)*_hc0[89]*_t69*_t87;
  const double _t514 = _t37*_t512 + _t38*_t513 + _t510 + _t511;
  const double _t515 = _t188*_t210;
  const double _t516 = -0.2e1 / 0.3e1*_hc0[80]*_t15*_t83;
  const double _t517 = _t211*_t87;
  const double _t518 = _t37*_t513 + _t38*(-_hc0[111]*_t252 + (0.1e1 / 0.2e1)*_hc0[114]*_t69*_t87) + _t516 + _t517;
  const double _t519 = _t174*_t84;
  const double _t520 = _t115*_t256 + _t116*_t257 + _t248*_t438 - _t519;
  const double _t521 = _t14*_t253;
  const double _t522 = -_t215*_t87;
  const double _t523 = _t202*_t84;
  const double _t524 = -_t256*_t395 - _t257*_t397 + _t522 + _t523;
  const double _t525 = _hc0[61]*_t14;
  const double _t529 = -0.4e1 / 0.3e1*_hc0[45]*_t15*_t83 + _hc0[54]*_t527 - 0.1e1 / 0.6e1*_hc0[96]*_t3*_t4*_t69*_t83 + _hc0[99]*_t528 + _t506;
  const double _t530 = _hc0[51]*_t14;
  const double _t531 = -0.4e1 / 0.3e1*_hc0[25]*_t15*_t83 + _hc0[34]*_t527 - 0.1e1 / 0.6e1*_hc0[86]*_t3*_t4*_t69*_t83 + _hc0[89]*_t528 + _t511;
  const double _t534 = _hc0[96]*_t14;
  const double _t535 = -0.1e1 / 0.6e1*_hc0[111]*_t3*_t4*_t69*_t83 + _hc0[114]*_t528 - 0.4e1 / 0.3e1*_hc0[80]*_t15*_t83 + _hc0[89]*_t527 + _t517;
  const double _t537 = _hc0[80]*_t64*_t83;
  const double _t538 = -0.28e2 / 0.9e1*_hc0[25]*_t172*_t87 - 0.28e2 / 0.9e1*_hc0[31]*_t22*_t536 - 0.2e1 / 0.9e1*_hc0[86]*_t262*_t3*_t4*_t87 + _t28*_t84 + _t439*_t537;
  const double _t540 = _t530*_t539;
  const double _t541 = _t70*_t83;
  const double _t542 = -_t216*_t270 + _t216*_t541 - 0.8e1 / 0.3e1*_t263 + _t522 + _t532*_t84;
  const double _t545 = _hc0[54]*_t543 - 0.1e1 / 0.12e2*_hc0[96]*_t3*_t4*_t69*_t83 + _hc0[99]*_t544 + _t486 + _t505;
  const double _t546 = _hc0[34]*_t543 - 0.1e1 / 0.12e2*_hc0[86]*_t3*_t4*_t69*_t83 + _hc0[89]*_t544 + _t490 + _t510;
  const double _t547 = -0.1e1 / 0.12e2*_hc0[111]*_t3*_t4*_t69*_t83 + _hc0[114]*_t544 + _hc0[89]*_t543 + _t497 + _t516;
  const double _t548 = -0.14e2 / 0.9e1*_hc0[25]*_t172*_t87 - 0.14e2 / 0.9e1*_hc0[31]*_t22*_t536 - 0.1e1 / 0.9e1*_hc0[86]*_t262*_t3*_t4*_t87 + _t175*_t537 + _t519;
  const double _t549 = -_t261 + _t540;
  const double _t550 = -_t264 - _t266 + _t501 + _t523 + _t541*_t76;
  const double _t551 = _t21*_t485 - _t489;
  const double _t552 = _t208*_t222;
  const double _t553 = -_t552;
  const double _t554 = _t154*_t83;
  const double _t555 = -_t37*(_t21*_t487 - _t494) - _t38*(_t21*_t488 - _t498) + _t499 + _t553 + (0.1e1 / 0.3e1)*_t554;
  const double _t556 = _t21*_t243;
  const double _t557 = _t1*(_t14*_t551 + _t243*_t34 + _t555) + _t500 + _t502 + _t556;
  const double _t558 = _t21*_t504 - _t509;
  const double _t559 = _t188*_t232;
  const double _t560 = -_t37*(_t21*_t507 - _t514) - _t38*(_t21*_t508 - _t518) + _t520 + _t553 + (0.2e1 / 0.3e1)*_t554 - _t559;
  const double _t561 = _t21*_t253;
  const double _t562 = _hc0[61]*_t21;
  const double _t563 = _hc0[64]*_t21*_t69*_t87 - _t241*_t562 - _t529;
  const double _t564 = _hc0[45]*_t456*_t83;
  const double _t565 = _hc0[51]*_t21;
  const double _t566 = _hc0[96]*_t21;
  const double _t567 = -0.4e1 / 0.3e1*_t15*_t54*_t83 + _t232*_t533 + _t37*(_hc0[54]*_t21*_t69*_t87 - _t241*_t565 - _t531) + _t38*(_hc0[99]*_t21*_t69*_t87 - _t241*_t566 - _t535) + _t538;
  const double _t568 = _t539*_t565;
  const double _t569 = -_t274 + _t568;
  const double _t570 = (0.1e1 / 0.2e1)*_hc0[64]*_t21*_t69*_t87 - _t252*_t562 - _t545;
  const double _t571 = -0.2e1 / 0.3e1*_t15*_t54*_t83 + _t37*((0.1e1 / 0.2e1)*_hc0[54]*_t21*_t69*_t87 - _t252*_t565 - _t546) + _t38*((0.1e1 / 0.2e1)*_hc0[99]*_t21*_t69*_t87 - _t252*_t566 - _t547) + _t548 + _t552 + _t559;
  const double _t573 = _t1*(_t21*_t551 + _t243*_t57 + _t555) + _t502 + 0.2e1*_t556;
  const double _t577 = _hc0[45]*_t575 - _hc0[51]*_t576 + _t286*_t487;
  const double _t578 = _t16*_t276;
  const double _t579 = _hc0[25]*_t575 - _hc0[31]*_t576 + _t286*_t492;
  const double _t580 = -0.1e1 / 0.2e1*_hc0[25]*_t279*_t64 + _t282*_t430 + _t37*_t579 + _t38*(_hc0[80]*_t575 - _hc0[86]*_t576 + _t286*_t493) + (0.1e1 / 0.2e1)*_t578;
  const double _t581 = _t1*(_t14*_t577 - _t580) + _t284;
  const double _t583 = _hc0[45]*_t582;
  const double _t586 = -_hc0[51]*_t585 + _t286*_t507 + _t583;
  const double _t587 = _hc0[25]*_t582;
  const double _t588 = -_hc0[31]*_t585 + _t286*_t512 + _t587;
  const double _t589 = _hc0[80]*_t582;
  const double _t590 = _t202*_t282 + _t578;
  const double _t591 = -_hc0[25]*_t279*_t64 + _t208*_t256 + _t37*_t588 + _t38*(-_hc0[86]*_t585 + _t286*_t513 + _t589) + _t590;
  const double _t596 = _hc0[45]*_t592 - _hc0[51]*_t593 + _hc0[54]*_t595;
  const double _t597 = 0.2e1*_t578;
  const double _t598 = _t262*_t291;
  const double _t599 = _hc0[25]*_t592 - _hc0[31]*_t593 + _hc0[34]*_t595;
  const double _t600 = -0.8e1 / 0.3e1*_hc0[25]*_t279*_t64 + _t256*_t533 + _t37*_t599 + _t38*(_hc0[80]*_t592 - _hc0[86]*_t593 + _hc0[89]*_t595) + _t597 + (0.2e1 / 0.3e1)*_t598;
  const double _t603 = -_hc0[51]*_t601 + _hc0[54]*_t602 + _t583;
  const double _t604 = -_hc0[31]*_t601 + _hc0[34]*_t602 + _t587;
  const double _t605 = -0.4e1 / 0.3e1*_hc0[25]*_t279*_t64 + _t188*_t256 + _t37*_t604 + _t38*(-_hc0[86]*_t601 + _hc0[89]*_t602 + _t589) + _t590 + (0.1e1 / 0.3e1)*_t598;
  const double _t607 = _hc0[34]*_t87/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t608 = _t276*_t70;
  const double _t609 = _hc0[89]*_t345*_t83;
  const double _t610 = -0.4e1*_hc0[25]*_t279*_t64 - 0.1e1 / 0.2e1*_hc0[86]*_t104*_t279*_t3*_t4 + 0.4e1*_t578 + _t6*_t608 + (0.4e1 / 0.3e1)*_t607 + _t609*_t76;
  const double _t611 = 0.3e1*_t278 - 0.3e1*_t287 + _t292;
  const double _t612 = -0.2e1*_hc0[25]*_t279*_t64 + _hc0[80]*_t276*_t281*_t5 - 0.1e1 / 0.4e1*_hc0[86]*_t104*_t279*_t3*_t4 + _t597 + (0.2e1 / 0.3e1)*_t607 + _t609*_t68;
  const double _t613 = -0.2e1 / 0.3e1*_hc0[25]*_t279*_t64 - 0.1e1 / 0.12e2*_hc0[86]*_t104*_t279*_t3*_t4 + _t200*_t492 + _t203*_t493 + (0.1e1 / 0.8e1)*_t5*_t608 + _t590;
  const double _t614 = _t283 + _t289;
  const double _t615 = _t1*(_t21*_t577 - _t580) + _t284;
  const double _t616 = _hc0[15]/pow(_t10, 0.7e1 / 0.2e1);
  const double _t617 = _t616*_t9;
  const double _t619 = _t1*((0.9e1 / 0.16e2)*_hc0[25]*_t618*_t69 + (0.1e1 / 0.2e1)*_t22*_t579*_t9 - 0.3e1 / 0.4e1*_t241*_t245 - 0.15e2 / 0.16e2*_t617);
  const double _t620 = _t241*_t256;
  const double _t621 = _t245*_t252 + (0.15e2 / 0.8e1)*_t617;
  const double _t622 = (0.15e2 / 0.4e1)*_t617;
  const double _t623 = _hc0[31]*_t276;
  const double _t624 = _t104*_t623;
  const double _t625 = _t2*_t616;
  const double _t626 = _t32*_t623;
  const double _t627 = _t2*_t245*_t83;
  const double d4F_dna4 = _t1*(_hc0[35]*(-_t298 + _t299) - _t100*_t174 + 0.3e1*_t107*_t40 + 0.3e1*_t118*_t35 + _t135*_t338 + _t136*_t344 + _t14*(_hc0[55]*_t107 + _t110*_t120 + _t112*_t313 + _t114*_t318 + _t14*(_hc0[65]*_t35 + _t14*(_hc0[69]*_t14 - _t300) - _t302*_t37 - _t304*_t38 + _t305) - _t312*_t37 - _t317*_t38 + _t323) - 0.280e3 / 0.9e1*_t324 + _t346 - _t37*(_hc0[45]*_t107 + _t112*_t120 + _t123*_t313 + _t125*_t318 + _t14*_t312 - _t334*_t38 + _t337 - _t37*(_t14*_t308 + _t325 - _t328*_t38 + _t329 - _t37*(_hc0[54]*_t14 - _t326))) - _t38*(_hc0[90]*_t107 + _t114*_t120 + _t125*_t313 + _t129*_t318 + _t14*_t317 - _t334*_t37 + _t343 - _t38*(_hc0[115]*_t35 + _t14*_t315 - _t332*_t37 + _t340 - _t38*(_hc0[124]*_t14 - _t339)))) + 0.4e1*_t108 + 0.4e1*_t119 - _t338*_t347 - _t344*_t349 + (0.224e3 / 0.9e1)*_t348 + 0.8e1*_t35*_t40 + (0.16e2 / 0.9e1)*_t350 + _t351;
  const double d4F_dna3_dnb = _t1*(_hc0[35]*(_t299 - _t352) - _t100*_t370 + _t107*_t52 + _t115*_t127 + _t116*_t131 + _t118*_t34 + _t120*_t144 + 0.2e1*_t138*_t40 + _t14*(_hc0[55]*_t138 + _t110*_t34 + _t112*_t115 + _t114*_t116 + _t115*_t141 + _t116*_t142 + _t14*(_hc0[65]*_t34 + _t14*_t353 + _t356) + _t140*_t35 + _t323 - _t360*_t37 - _t363*_t38) - _t155*_t95 - _t165*_t93 - 0.560e3 / 0.27e2*_t324 - _t37*(_t112*_t34 + _t115*_t123 + _t115*_t147 + _t116*_t125 + _t116*_t148 + _t14*_t360 + _t141*_t35 + _t337 + _t364 - _t369*_t38 - _t37*(_hc0[51]*_t34 + _t14*_t357 + _t366)) + _t372 - _t38*(_hc0[90]*_t138 + _t114*_t34 + _t115*_t125 + _t115*_t148 + _t116*_t129 + _t116*_t151 + _t14*_t363 + _t142*_t35 + _t343 - _t369*_t37 - _t38*(_hc0[115]*_t34 + _t14*_t361 + _t371))) + _t132 - _t134*_t153 + _t135*_t165 + _t136*_t155 + 0.3e1*_t139 + 0.3e1*_t145 + 0.3e1*_t146 - _t150*_t373 + (0.140e3 / 0.9e1)*_t348 + (0.10e2 / 0.9e1)*_t350 + _t351 + _t374*_t40;
  const double d4F_dna2_dnb2 = _t1*(-_t100*_t95 - _t106*_t40 + _t115*_t162 + _t116*_t159 + _t138*_t170 + _t14*(-_hc0[55]*_t106 - _hc0[55]*_t33 + (0.56e2 / 0.9e1)*_t11*_t141*_t27 + _t14*_t381 + 0.4e1*_t140*_t32*_t7 + (0.4e1 / 0.9e1)*_t142*_t15*_t3*_t4 - _t320 - _t322 - _t377 - _t380) + _t144*_t382 - _t155*_t370 + _t164*_t35 - _t33*_t40 - _t37*(-_hc0[45]*_t106 - _hc0[45]*_t33 + (0.56e2 / 0.9e1)*_t11*_t147*_t27 + _t14*_t379 + 0.4e1*_t141*_t32*_t7 + (0.4e1 / 0.9e1)*_t148*_t15*_t3*_t4 - _t335 - _t336 - _t386 - _t388) + _t372 + _t375 - _t38*(-_hc0[90]*_t106 - _hc0[90]*_t33 + (0.56e2 / 0.9e1)*_t11*_t148*_t27 + _t14*_t376 + 0.4e1*_t142*_t32*_t7 + (0.4e1 / 0.9e1)*_t15*_t151*_t3*_t4 - _t341 - _t342 - _t389 - _t390) - 0.560e3 / 0.27e2*_t383 - _t93*_t98) + _t102 + 0.2e1*_t139 + 0.2e1*_t145 + 0.2e1*_t146 - _t150*_t395 - _t153*_t397 + _t155*_t202 - _t157 - _t159*_t397 - _t162*_t395 + _t351 + _t382*_t40 + 0.2e1*_t391 - _t392*_t7 + _t393*_t394 + (0.56e2 / 0.3e1)*_t396;
  const double d4F_dna_dnb3 = -_hc0[35]*_t103 - _hc0[35]*_t400 + _t1*(-_t103*_t52 + _t14*_t399 + _t164*_t374 + _t375 + _t392 - _t400*_t52 + _t403) + _t171 + 0.3e1*_t391 + 0.12e2*_t394*_t52 + _t404;
  const double d4F_dnb4 = _t1*(_hc0[35]*(_t298 + _t299) + 0.3e1*_t164*_t57 + 0.3e1*_t167*_t52 + _t21*_t399 + _t403) + 0.4e1*_t168 + 0.4e1*_t169 + _t393*_t57 + _t404;
  const double d4F_dna3_dgaa = _t432;
  const double d4F_dna3_dgab = _t1*(_hc0[45]*_t107*_t22*_t9 + (0.56e2 / 0.9e1)*_t11*_t210*_t27 - _t127*_t208 + _t14*(-_t112*_t208 + _t14*(_hc0[68]*_t14*_t22*_t9 - _t433) + _t191*_t306 - _t37*_t435 - _t38*_t437 + _t441) + (0.4e1 / 0.9e1)*_t15*_t213*_t3*_t4 + 0.2e1*_t205*_t35 + (0.56e2 / 0.9e1)*_t22*_t27*_t43 - _t37*(-_t123*_t208 + _t14*_t435 + _t191*_t325 - _t37*(_hc0[54]*_t14*_t22*_t9 - _t442) - _t38*_t444 + _t446) - _t38*(-_t125*_t208 + _t14*_t437 + _t191*_t330 - _t37*_t444 - _t38*(_hc0[118]*_t14*_t22*_t9 - _t447) + _t448) - _t452) - _t133*_t429 - _t134*_t213 + 0.3e1*_t192 + 0.3e1*_t206 - _t210*_t373 + _t453;
  const double d4F_dna3_dgbb = _t432;
  const double d4F_dna2_dnb_dgaa = _t467;
  const double d4F_dna2_dnb_dgab = _t1*(_t115*_t210 + _t115*_t232 + _t116*_t213 + _t116*_t233 + _t14*(_t14*_t473 + 0.2e1*_t465 + _t474) - _t150*_t208 + _t191*_t364 + _t205*_t34 + _t227*_t35 + _t28*_t429 - _t37*(_t14*_t471 + 0.2e1*_t462 + _t472) - _t38*(_t14*_t468 + 0.2e1*_t458 + _t470) + _t445*_t54 - _t449 - _t450 - _t451) + _t214 - 0.8e1 / 0.3e1*_t223 - _t232*_t395 - _t233*_t397 + _t453 + _t475;
  const double d4F_dna2_dnb_dgbb = _t467;
  const double d4F_dna_dnb2_dgaa = _t480;
  const double d4F_dna_dnb2_dgab = _t1*(_t14*_t481 - 0.2e1*_t220 + 0.4e1*_t227*_t32*_t7 - 0.6e1*_t477 - _t482) + _t240 + _t475 + _t483;
  const double d4F_dna_dnb2_dgbb = _t480;
  const double d4F_dnb3_dgaa = _t484;
  const double d4F_dnb3_dgab = _t1*(_hc0[45]*_t167*_t22*_t9 + _t21*_t481 + 0.2e1*_t227*_t57 - _t482) + 0.3e1*_t236 + 0.3e1*_t239 + _t483;
  const double d4F_dnb3_dgbb = _t484;
  const double d4F_dna2_dgaa2 = _t503;
  const double d4F_dna2_dgaa_dgab = _t1*(_t136*_t43*_t83 + _t14*(_t14*_t504 - _t509) + _t253*_t35 - _t37*(_t14*_t507 - _t514) - _t38*(_t14*_t508 - _t518) + _t496 - _t515 + _t520) + 0.2e1*_t521 + _t524;
  const double d4F_dna2_dgaa_dgbb = _t503;
  const double d4F_dna2_dgab2 = _t1*(_hc0[51]*_t35*_t69*_t87 - _t121*_t241 + _t14*(_hc0[64]*_t14*_t69*_t87 - _t241*_t525 - _t529) + (0.4e1 / 0.3e1)*_t15*_t43*_t83 - _t210*_t533 - _t37*(_hc0[54]*_t14*_t69*_t87 - _t241*_t530 - _t531) - _t38*(_hc0[99]*_t14*_t69*_t87 - _t241*_t534 - _t535) - _t538) - 0.2e1*_t261 + 0.2e1*_t540 + _t542;
  const double d4F_dna2_dgab_dgbb = _t1*((0.1e1 / 0.2e1)*_hc0[51]*_t35*_t69*_t87 - _t121*_t252 + _t14*((0.1e1 / 0.2e1)*_hc0[64]*_t14*_t69*_t87 - _t252*_t525 - _t545) + (0.2e1 / 0.3e1)*_t15*_t43*_t83 - _t37*((0.1e1 / 0.2e1)*_hc0[54]*_t14*_t69*_t87 - _t252*_t530 - _t546) - _t38*((0.1e1 / 0.2e1)*_hc0[99]*_t14*_t69*_t87 - _t252*_t534 - _t547) - _t495 - _t515 - _t548) + _t549 + _t550;
  const double d4F_dna2_dgbb2 = _t503;
  const double d4F_dna_dnb_dgaa2 = _t557;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_t14*_t558 + _t253*_t34 + _t560) + _t521 + _t524 + _t561;
  const double d4F_dna_dnb_dgaa_dgbb = _t557;
  const double d4F_dna_dnb_dgab2 = _t1*(0.2e1*_hc0[51]*_t421*_t7*_t87 + _t14*_t563 - 0.2e1*_t564 - _t567) + _t542 + _t549 + _t569;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_hc0[51]*_t421*_t7*_t87 + _t14*_t570 - _t564 - _t571) - _t269 - _t275 + _t530*_t572 + _t550 + _t565*_t572;
  const double d4F_dna_dnb_dgbb2 = _t557;
  const double d4F_dnb2_dgaa2 = _t573;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t21*_t558 + _t253*_t57 + _t560) + _t524 + 0.2e1*_t561;
  const double d4F_dnb2_dgaa_dgbb = _t573;
  const double d4F_dnb2_dgab2 = _t1*(_hc0[51]*_t57*_t69*_t87 - _t161*_t241 + _t21*_t563 - _t567) - 0.2e1*_t274 + _t542 + 0.2e1*_t568;
  const double d4F_dnb2_dgab_dgbb = _t1*((0.1e1 / 0.2e1)*_hc0[51]*_t57*_t69*_t87 - _t161*_t252 + _t21*_t570 - _t571) + _t550 + _t569;
  const double d4F_dnb2_dgbb2 = _t573;
  const double d4F_dna_dgaa3 = _t581;
  const double d4F_dna_dgaa2_dgab = _t1*(_t14*_t586 - _t591) + _t290;
  const double d4F_dna_dgaa2_dgbb = _t581;
  const double d4F_dna_dgaa_dgab2 = _t1*(_t14*_t596 - _t600) + _t293;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*(_t14*_t603 - _t605) + _t294;
  const double d4F_dna_dgaa_dgbb2 = _t581;
  const double d4F_dna_dgab3 = _t1*(0.3e1*_hc0[45]*_t14*_t276*_t9 + _hc0[54]*_t104*_t14*_t83 - _t530*_t606 - _t610) + _t611;
  const double d4F_dna_dgab2_dgbb = _t1*((0.3e1 / 0.2e1)*_hc0[45]*_t14*_t276*_t9 + (0.1e1 / 0.2e1)*_hc0[54]*_t104*_t14*_t83 - _t530*_t593 - _t612) + _t293;
  const double d4F_dna_dgab_dgbb2 = _t1*((0.3e1 / 0.4e1)*_hc0[45]*_t14*_t276*_t9 + _t14*_t22*_t487*_t9 - _t530*_t585 - _t613) + _t614;
  const double d4F_dna_dgbb3 = _t581;
  const double d4F_dnb_dgaa3 = _t615;
  const double d4F_dnb_dgaa2_dgab = _t1*(_t21*_t586 - _t591) + _t290;
  const double d4F_dnb_dgaa2_dgbb = _t615;
  const double d4F_dnb_dgaa_dgab2 = _t1*(_t21*_t596 - _t600) + _t293;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(_t21*_t603 - _t605) + _t294;
  const double d4F_dnb_dgaa_dgbb2 = _t615;
  const double d4F_dnb_dgab3 = _t1*(0.3e1*_hc0[45]*_t21*_t276*_t9 + _hc0[54]*_t104*_t21*_t83 - _t565*_t606 - _t610) + _t611;
  const double d4F_dnb_dgab2_dgbb = _t1*((0.3e1 / 0.2e1)*_hc0[45]*_t21*_t276*_t9 + (0.1e1 / 0.2e1)*_hc0[54]*_t104*_t21*_t83 - _t565*_t593 - _t612) + _t293;
  const double d4F_dnb_dgab_dgbb2 = _t1*((0.3e1 / 0.4e1)*_hc0[45]*_t21*_t276*_t9 + _t21*_t22*_t487*_t9 - _t565*_t585 - _t613) + _t614;
  const double d4F_dnb_dgbb3 = _t615;
  const double d4F_dgaa4 = _t619;
  const double d4F_dgaa3_dgab = _t1*((0.9e1 / 0.8e1)*_hc0[25]*_t618*_t69 + (0.1e1 / 0.2e1)*_t22*_t588*_t9 - 0.1e1 / 0.2e1*_t620 - _t621);
  const double d4F_dgaa3_dgbb = _t619;
  const double d4F_dgaa2_dgab2 = _t1*((0.5e1 / 0.2e1)*_hc0[25]*_t618*_t69 + (0.1e1 / 0.2e1)*_t22*_t599*_t9 - _t620 - _t622 - 0.1e1 / 0.4e1*_t624);
  const double d4F_dgaa2_dgab_dgbb = _t1*((0.5e1 / 0.4e1)*_hc0[25]*_t618*_t69 + (0.1e1 / 0.2e1)*_t22*_t604*_t9 - 0.1e1 / 0.4e1*_t620 - _t621 - 0.1e1 / 0.8e1*_t624);
  const double d4F_dgaa2_dgbb2 = _t619;
  const double d4F_dgaa_dgab3 = _t1*((0.15e2 / 0.2e1)*_hc0[25]*_t618*_t69 + (0.1e1 / 0.2e1)*_hc0[34]*_t279*_t345 - 0.15e2 / 0.2e1*_t617 - 0.3e1*_t624);
  const double d4F_dgaa_dgab2_dgbb = _t1*((0.15e2 / 0.4e1)*_hc0[25]*_t618*_t69 + (0.1e1 / 0.4e1)*_hc0[34]*_t279*_t345 - _t622 - 0.3e1 / 0.2e1*_t624);
  const double d4F_dgaa_dgab_dgbb2 = _t1*((0.7e1 / 0.4e1)*_hc0[25]*_t618*_t69 + (0.1e1 / 0.2e1)*_t492*_t69*_t87 - _t621 - 0.1e1 / 0.2e1*_t624);
  const double d4F_dgaa_dgbb3 = _t619;
  const double d4F_dgab4 = 0.15e2*_hc0[25]*_t618*_t91 + _hc0[34]*_t279*_t92 - _t103*_t623 - 0.15e2*_t625;
  const double d4F_dgab3_dgbb = (0.15e2 / 0.2e1)*_hc0[25]*_t618*_t91 + (0.1e1 / 0.2e1)*_hc0[34]*_t279*_t92 - 0.15e2 / 0.2e1*_t625 - 0.3e1*_t626;
  const double d4F_dgab2_dgbb2 = (0.7e1 / 0.2e1)*_hc0[25]*_t618*_t91 + _t492*_t87*_t91 - 0.15e2 / 0.4e1*_t625 - _t626 - _t627;
  const double d4F_dgab_dgbb3 = (0.9e1 / 0.8e1)*_hc0[25]*_t618*_t91 + _t2*_t22*_t579 - 0.15e2 / 0.8e1*_t625 - 0.3e1 / 0.2e1*_t627;
  const double d4F_dgbb4 = _t619;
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