/*
  Generated from python/gga_exc/gga_c_chachiyo.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_chachiyo
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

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

static inline void e0(const xc_func_type *p, double rs, double *out) {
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

static inline void e1(const xc_func_type *p, double rs, double *out) {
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

static inline void g(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.56e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.56e2 / 0.81e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4)));
  out[4] = d4f_dz4;
#endif
}

static inline void g_zeta(const xc_func_type *p, double zeta, double *out) {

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

static inline void f_chachiyo(const xc_func_type *p, double rs, double zeta, double *out) {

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

static inline void cha_t(const xc_func_type *p, double rs, double xt, double *out) {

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

static inline void f_chachiyo_gga(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[15];
  cha_t(p, _t1, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[5];
  e0(p, _t1, _hc1);
  double _hc2[5];
  e1(p, _t1, _hc2);
  const double _t2 = _hc1[0] - 0.6e1*(-_hc1[0] + _hc2[0])*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0));

  const double zk = _t2*pow(((_hc0[0]) * (_hc0[0])) + 0.1e1, params->h/_t2);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t1*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = 0.6e1*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0));
  const double _t12 = _t2*_t5;
  const double _t13 = (0.1e1 / 0.6e1)*_t12;
  double _hc0[15];
  cha_t(p, _t3, _t4*_t5, _hc0);
  double _hc1[5];
  e0(p, _t3, _hc1);
  double _hc2[5];
  e1(p, _t3, _hc2);
  double _hc3[15];
  cha_t(p, _t3, 0, _hc3);
  const double _t7 = _hc1[0] - _t6*(-_hc1[0] + _hc2[0]);
  const double _t8 = ((_hc0[0]) * (_hc0[0])) + 0.1e1;
  const double _t9 = params->h/_t7;
  const double _t10 = pow(_t8, _t9);
  const double _t11 = _t10*_t7;
  const double _t14 = _hc1[1]*_t13;
  const double _t15 = _t14 + _t6*(-_hc2[1]*_t13 + _t14);
  const double _t16 = _hc0[0]/_t8;

  const double zk = _t11;
  const double dF_dna = -_t10*_t15*na + _t11*na*(_t15*params->h*log(_t8)/(_t7 * _t7) + _t16*_t9*(-0.1e1 / 0.3e1*_hc0[5]*_t12 - 0.8e1 / 0.3e1*_hc3[1]*_t4/(na * na * POW_1_3(na)))) + _t11;
  const double dF_dgaa = _hc3[1]*_t1*_t10*_t16*params->h/_t4;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);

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
  const double _t10 = 0.6e1*_t9;
  const double _t18 = _t3*_t8;
  const double _t19 = (0.1e1 / 0.6e1)*_t18;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t31 = (0.1e1 / 0.3e1)*_t18;
  const double _t40 = (0.1e1 / (_t7));
  const double _t45 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t46 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t47 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t55 = (0.4e1 / 0.9e1)*_t28;
  double _hc0[15];
  cha_t(p, _t6, _t7*_t8, _hc0);
  double _hc1[5];
  e0(p, _t6, _hc1);
  double _hc2[5];
  e1(p, _t6, _hc2);
  double _hc3[15];
  cha_t(p, _t6, 0, _hc3);
  const double _t11 = _hc1[0] - _t10*(-_hc1[0] + _hc2[0]);
  const double _t12 = ((_hc0[0]) * (_hc0[0]));
  const double _t13 = _t12 + 0.1e1;
  const double _t14 = (0.1e1 / (_t11));
  const double _t15 = _t14*params->h;
  const double _t16 = pow(_t13, _t15);
  const double _t17 = _t11*_t16;
  const double _t20 = _hc1[1]*_t19;
  const double _t21 = -_hc2[1]*_t19 + _t20;
  const double _t22 = _t10*_t21 + _t20;
  const double _t23 = -_t22;
  const double _t24 = _t16*_t23;
  const double _t25 = _t24*na;
  const double _t26 = (0.1e1 / (_t13));
  const double _t27 = _hc0[0]*_t26;
  const double _t29 = _hc3[1]*_t7;
  const double _t30 = _t28*_t29;
  const double _t32 = -_hc0[5]*_t31 - 0.8e1 / 0.3e1*_t30;
  const double _t33 = _t15*_t32;
  const double _t34 = (0.1e1 / (_t11 * _t11));
  const double _t35 = log(_t13);
  const double _t36 = _t34*_t35*params->h;
  const double _t37 = _t22*_t36 + _t27*_t33;
  const double _t38 = _t17*_t37;
  const double _t39 = _t16*params->h;
  const double _t41 = _hc3[1]*_t40;
  const double _t42 = _t27*_t41;
  const double _t43 = _t39*_t42;
  const double _t44 = _t4*_t43;
  const double _t48 = (0.2e1 / 0.9e1)*_hc1[1]*_t28*_t3 + (0.1e1 / 0.36e2)*_hc1[2]*_t45*_t46*_t47;
  const double _t49 = -_t10*((0.2e1 / 0.9e1)*_hc2[1]*_t1*_t2*_t28 + (0.1e1 / 0.36e2)*_hc2[2]*_t45*_t46*_t47 - _t48) + _t48;
  const double _t50 = _t17*na;
  const double _t51 = _t12/(_t13 * _t13);
  const double _t52 = _t26*_t33;
  const double _t53 = _t22*params->h;
  const double _t54 = _t34*_t53;
  const double _t56 = _hc3[6]*_t7;
  const double _t57 = _t15*_t27;
  const double _t58 = _t41*_t8;
  const double _t59 = ((_hc3[1]) * (_hc3[1]))/(gaa*(na * POW_1_3(na) * POW_1_3(na)));
  const double _t60 = _t39*_t59;

  const double zk = _t17;
  const double dF_dna = _t17 + _t25 + _t38*na;
  const double dF_dgaa = _t44;
  const double d2F_dna2 = _t16*_t49*na + 0.2e1*_t24 + 0.2e1*_t25*_t37 + (_t37 * _t37)*_t50 + 0.2e1*_t38 + _t50*(-_t15*(_t32 * _t32)*_t51 + 0.2e1*_t27*_t32*_t54 - _t36*_t49 + _t52*(-_hc0[5]*_t19 - 0.4e1 / 0.3e1*_t30) + _t57*(_hc0[5]*_t3*_t55 + _t18*((0.1e1 / 0.18e2)*_hc0[9]*_t18 + _t55*_t56) + (0.56e2 / 0.9e1)*_t29/(na * na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t3*_t56/(na * na * na * POW_1_3(na) * POW_1_3(na))) + _t35*_t53*(_hc1[1]*_t31 + 0.12e2*_t21*_t9)/(_t11 * _t11 * _t11));
  const double d2F_dna_dgaa = _hc0[0]*pow(_t13, _t15 - 0.1e1)*_t15*_t23*_t4*_t41 + _t37*_t44 + _t43*_t8 + _t50*(-_t33*_t51*_t58 + _t42*_t54*_t8 + (0.1e1 / 0.2e1)*_t52*_t58 + _t57*(-0.1e1 / 0.6e1*_hc3[6]*_t3*_t40*_t47 - 0.4e1 / 0.3e1*_t28*_t41));
  const double d2F_dgaa2 = -_hc3[1]*_t27*_t39*_t5/pow(gaa, 0.3e1 / 0.2e1) + _t12*pow(_t13, _t15 - 0.2e1)*_t14*_t59*((params->h) * (params->h)) + (0.1e1 / 0.2e1)*_t26*_t60 - _t51*_t60;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);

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
  const double _t10 = 0.6e1*_t9;
  const double _t18 = _t3*_t8;
  const double _t19 = (0.1e1 / 0.6e1)*_t18;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t29 = _t28*_t7;
  const double _t31 = (0.1e1 / 0.3e1)*_t18;
  const double _t40 = (0.1e1 / (_t7));
  const double _t47 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t48 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t49 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t50 = (0.1e1 / 0.36e2)*_t49;
  const double _t51 = _t47*_t48;
  const double _t53 = _t28*_t3;
  const double _t54 = (0.2e1 / 0.9e1)*_t53;
  const double _t74 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t77 = (0.4e1 / 0.9e1)*_t53;
  const double _t79 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = _t3*_t79;
  const double _t102 = _t3*_t49;
  const double _t112 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t116 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t128 = ((params->h) * (params->h));
  const double _t132 = (0.1e1 / 0.36e2)/(M_PI*(na * na * na * na));
  const double _t133 = (0.14e2 / 0.27e2)*_t3*_t74;
  const double _t134 = (0.1e1 / 0.9e1)*_t79;
  const double _t153 = (0.28e2 / 0.27e2)*_t74;
  double _hc0[15];
  cha_t(p, _t6, _t7*_t8, _hc0);
  double _hc1[5];
  e0(p, _t6, _hc1);
  double _hc2[5];
  e1(p, _t6, _hc2);
  double _hc3[15];
  cha_t(p, _t6, 0, _hc3);
  const double _t11 = _hc1[0] - _t10*(-_hc1[0] + _hc2[0]);
  const double _t12 = ((_hc0[0]) * (_hc0[0]));
  const double _t13 = _t12 + 0.1e1;
  const double _t14 = (0.1e1 / (_t11));
  const double _t15 = _t14*params->h;
  const double _t16 = pow(_t13, _t15);
  const double _t17 = _t11*_t16;
  const double _t20 = _hc1[1]*_t19;
  const double _t21 = -_hc2[1]*_t19 + _t20;
  const double _t22 = _t10*_t21 + _t20;
  const double _t23 = -_t22;
  const double _t24 = _t16*_t23;
  const double _t25 = _t24*na;
  const double _t26 = _hc0[0]*_t15;
  const double _t27 = (0.1e1 / (_t13));
  const double _t30 = _hc3[1]*_t29;
  const double _t32 = -_hc0[5]*_t31 - 0.8e1 / 0.3e1*_t30;
  const double _t33 = _t27*_t32;
  const double _t34 = (0.1e1 / (_t11 * _t11));
  const double _t35 = params->h*log(_t13);
  const double _t36 = _t34*_t35;
  const double _t37 = _t22*_t36 + _t26*_t33;
  const double _t38 = _t17*_t37;
  const double _t39 = _t38*na;
  const double _t41 = _hc3[1]*_t40;
  const double _t42 = _t4*_t41;
  const double _t43 = _hc0[0]*params->h;
  const double _t44 = _t16*_t27;
  const double _t45 = _t43*_t44;
  const double _t46 = _t42*_t45;
  const double _t52 = _hc1[2]*_t51;
  const double _t55 = _hc1[1]*_t54 + _t50*_t52;
  const double _t56 = (0.2e1 / 0.9e1)*_hc2[1]*_t1*_t2*_t28 + (0.1e1 / 0.36e2)*_hc2[2]*_t47*_t48*_t49 - _t55;
  const double _t57 = -_t10*_t56 + _t55;
  const double _t58 = _t16*_t57;
  const double _t59 = _t58*na;
  const double _t60 = (_t37 * _t37);
  const double _t61 = _t17*na;
  const double _t62 = 0.2e1*_t37;
  const double _t63 = (0.1e1 / (_t13 * _t13));
  const double _t64 = (_t32 * _t32);
  const double _t65 = _t63*_t64;
  const double _t66 = _t12*_t15;
  const double _t67 = _t65*_t66;
  const double _t68 = -_hc0[5]*_t19 - 0.4e1 / 0.3e1*_t30;
  const double _t69 = _t15*_t33;
  const double _t70 = _t68*_t69;
  const double _t71 = _t22*_t34;
  const double _t72 = _t43*_t71;
  const double _t73 = _t33*_t72;
  const double _t75 = _hc3[1]*_t7;
  const double _t76 = _t74*_t75;
  const double _t78 = _hc3[6]*_t7;
  const double _t81 = _t78*_t80;
  const double _t82 = _hc3[6]*_t29;
  const double _t83 = _hc0[9]*_t18;
  const double _t84 = _hc0[5]*_t77 + _t18*((0.4e1 / 0.9e1)*_t82 + (0.1e1 / 0.18e2)*_t83) + (0.56e2 / 0.9e1)*_t76 + (0.4e1 / 0.9e1)*_t81;
  const double _t85 = _t26*_t27;
  const double _t86 = _t84*_t85;
  const double _t87 = -_t57;
  const double _t88 = _t36*_t87;
  const double _t89 = _hc1[1]*_t31 + 0.12e2*_t21*_t9;
  const double _t90 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t91 = _t22*_t35*_t90;
  const double _t92 = _t89*_t91;
  const double _t93 = -_t67 + _t70 + 0.2e1*_t73 + _t86 + _t88 + _t92;
  const double _t94 = _t41*_t8;
  const double _t95 = _t45*_t94;
  const double _t96 = pow(_t13, _t15 - 0.1e1);
  const double _t97 = _t23*_t96;
  const double _t98 = _t26*_t42;
  const double _t99 = _t97*_t98;
  const double _t100 = _t28*_t41;
  const double _t101 = _hc3[6]*_t40;
  const double _t103 = _t101*_t102;
  const double _t104 = -0.4e1 / 0.3e1*_t100 - 0.1e1 / 0.6e1*_t103;
  const double _t105 = _t104*_t85;
  const double _t106 = _t69*_t94;
  const double _t107 = _t63*_t66;
  const double _t108 = _t107*_t32;
  const double _t109 = _t108*_t94;
  const double _t110 = _t27*_t94;
  const double _t111 = _t105 + (0.1e1 / 0.2e1)*_t106 - _t109 + _t110*_t72;
  const double _t113 = _hc3[1]*_t112;
  const double _t114 = _t113*_t45;
  const double _t115 = _t114*_t5;
  const double _t117 = ((_hc3[1]) * (_hc3[1]));
  const double _t118 = _t117/gaa;
  const double _t119 = _t116*_t118;
  const double _t120 = _t119*params->h;
  const double _t121 = (0.1e1 / 0.2e1)*_t44;
  const double _t122 = _t120*_t121;
  const double _t123 = _t12*_t63;
  const double _t124 = _t123*_t16;
  const double _t125 = _t120*_t124;
  const double _t126 = pow(_t13, _t15 - 0.2e1);
  const double _t127 = _t119*_t126;
  const double _t129 = _t128*_t14;
  const double _t130 = _t12*_t129;
  const double _t131 = _t127*_t130;
  const double _t135 = _hc1[1]*_t133 + _hc1[3]*_t132 + _t134*_t52;
  const double _t136 = _t10*(-_hc2[1]*_t133 - _hc2[2]*_t134*_t51 - _hc2[3]*_t132 + _t135) + _t135;
  const double _t137 = 0.3e1*_t17;
  const double _t138 = 0.3e1*_t25;
  const double _t139 = (_t32 * _t32 * _t32);
  const double _t140 = _t26*_t63;
  const double _t141 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t142 = 0.2e1*_t141/(_t13 * _t13 * _t13);
  const double _t143 = _t142*_t15;
  const double _t144 = _t26*_t65;
  const double _t145 = _t71*params->h;
  const double _t146 = 0.3e1*_t145;
  const double _t147 = _t15*_t68;
  const double _t148 = _t27*_t84;
  const double _t149 = 0.3e1*_t33*_t43;
  const double _t150 = _t34*_t87;
  const double _t151 = _t22*_t89*_t90;
  const double _t152 = _t35*_t89;
  const double _t154 = (0.2e1 / 0.27e2)*_hc3[10];
  const double _t155 = _t26*_t97;
  const double _t156 = 0.2e1*_t111;
  const double _t157 = 0.2e1*_t72;
  const double _t158 = _t104*_t27;
  const double _t159 = _t140*_t32;
  const double _t160 = _t145*_t94;
  const double _t161 = _t15*_t94;
  const double _t162 = _t107*_t94;
  const double _t163 = _t110*_t43;
  const double _t164 = _t118*_t49;
  const double _t165 = _t164*params->h;
  const double _t166 = _t126*_t130;
  const double _t167 = _t127*_t23;
  const double _t168 = _t113*_t8;
  const double _t169 = (0.1e1 / 0.2e1)*_t27;
  const double _t170 = _t145*_t164;
  const double _t171 = _t116*_t117/(gaa * gaa);
  const double _t172 = _t171*params->h;
  const double _t173 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t112/(na * na * na);
  const double _t174 = _t16*_t173;
  const double _t175 = pow(_t13, _t15 - 0.3e1)*_t141*_t173;

  const double zk = _t17;
  const double dF_dna = _t17 + _t25 + _t39;
  const double dF_dgaa = _t46;
  const double d2F_dna2 = 0.2e1*_t24 + _t25*_t62 + 0.2e1*_t38 + _t59 + _t60*_t61 + _t61*_t93;
  const double d2F_dna_dgaa = _t111*_t61 + _t37*_t46 + _t95 + _t99;
  const double d2F_dgaa2 = -_t115 + _t122 - _t125 + _t131;
  const double d3F_dna3 = -_t136*_t16*na + _t137*_t60 + _t137*_t93 + _t138*_t60 + _t138*_t93 + 0.6e1*_t24*_t37 + (_t37 * _t37 * _t37)*_t61 + 0.3e1*_t37*_t59 + _t39*_t93 + _t39*(-0.2e1*_t67 + 0.2e1*_t70 + 0.4e1*_t73 + 0.2e1*_t86 + 0.2e1*_t88 + 0.2e1*_t92) + 0.3e1*_t58 + _t61*(-_t108*_t84 - _t108*((0.8e1 / 0.9e1)*_hc0[5]*_t53 + _t18*((0.8e1 / 0.9e1)*_t82 + (0.1e1 / 0.9e1)*_t83) + (0.112e3 / 0.9e1)*_t76 + (0.8e1 / 0.9e1)*_t81) - _t12*_t146*_t65 + _t136*_t36 - _t139*_t140 + _t139*_t143 - _t144*_t68 + _t146*_t33*_t68 + 0.2e1*_t147*_t148 + 0.3e1*_t148*_t72 + _t149*_t150 + _t149*_t151 + 0.2e1*_t152*_t87*_t90 + _t69*(_hc0[5]*_t54 + _t18*((0.2e1 / 0.9e1)*_t82 + (0.1e1 / 0.36e2)*_t83) + (0.28e2 / 0.9e1)*_t76 + (0.2e1 / 0.9e1)*_t81) + _t85*(-_hc0[5]*_t153*_t3 + _t1*_t2*_t28*(-0.32e2 / 0.27e2*_t82 - 0.4e1 / 0.27e2*_t83) + _t1*_t2*_t8*(-0.2e1 / 0.27e2*_hc0[9]*_t53 + _t1*_t2*_t8*(-0.1e1 / 0.108e3*_hc0[12]*_t18 - _t154*_t29) - _t153*_t78 - _t154*_t7*_t80) + _t28*_t7*(-0.16e2 / 0.27e2*_hc3[6]*_t53 - _t154*_t49*_t51) - 0.56e2 / 0.27e2*_t3*_t78/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.560e3 / 0.27e2*_t75/(na * na * na * na * POW_1_3(na))) + _t91*(-_hc1[1]*_t77 - 0.1e1 / 0.18e2*_t49*_t52 + 0.12e2*_t56*_t9) + _t152*_t22*((0.1e1 / 0.2e1)*_hc1[1]*_t18 + 0.18e2*_t21*_t9)/(_t11 * _t11 * _t11 * _t11));
  const double d3F_dna2_dgaa = 0.2e1*_t155*_t94 + _t156*_t17 + _t156*_t25 + _t39*(0.2e1*_t105 + _t106 - 0.2e1*_t109 + _t110*_t157) + _t46*_t60 + _t46*_t93 + _t57*_t96*_t98 + _t61*(-_t108*(-0.8e1 / 0.3e1*_t100 - 0.1e1 / 0.3e1*_t103) - 0.2e1*_t123*_t160*_t32 + _t143*_t64*_t94 - _t144*_t94 + _t147*_t158 + (0.1e1 / 0.2e1)*_t148*_t161 + _t150*_t163 + _t151*_t163 + _t157*_t158 - _t159*_t68*_t94 + _t160*_t33 - _t162*_t84 + _t69*(-0.2e1 / 0.3e1*_t100 - 0.1e1 / 0.12e2*_t103) + _t85*((0.4e1 / 0.9e1)*_t101*_t80 + _t18*(_hc3[10]*_t3*_t40*_t50 + (0.2e1 / 0.9e1)*_t101*_t28) + (0.28e2 / 0.9e1)*_t41*_t74)) + _t62*_t95 + _t62*_t99;
  const double d3F_dna_dgaa2 = -_t113*_t155*_t5 - 0.1e1 / 0.2e1*_t114*_t8 - _t115*_t37 + (0.1e1 / 0.2e1)*_t119*_t15*_t97 + _t12*_t128*_t167*_t34 + _t121*_t165 + _t122*_t37 - _t124*_t165 - _t125*_t37 + _t131*_t37 + _t156*_t46 + _t164*_t166 - _t167*_t66 + _t61*(-0.2e1*_t104*_t162 + (0.1e1 / 0.2e1)*_t108*_t168 - _t123*_t170 + _t143*_t164*_t32 + _t158*_t161 - 0.3e1 / 0.2e1*_t159*_t164 - _t168*_t169*_t72 - 0.1e1 / 0.4e1*_t168*_t69 + _t169*_t170 + _t85*((0.1e1 / 0.12e2)*_hc3[6]*_t102*_t112 + (0.2e1 / 0.3e1)*_t113*_t28));
  const double d3F_dgaa3 = (0.3e1 / 0.2e1)*_hc0[0]*_t126*_t129*_t173 + (0.3e1 / 0.4e1)*_hc3[1]*_t4*_t45/pow(gaa, 0.5e1 / 0.2e1) + (0.3e1 / 0.2e1)*_t124*_t172 - 0.3e1*_t129*_t175 + _t142*_t174*params->h - 0.3e1 / 0.2e1*_t166*_t171 - 0.3e1 / 0.4e1*_t172*_t44 - 0.3e1 / 0.2e1*_t174*_t43*_t63 + _t175*_t34*((params->h) * (params->h) * (params->h));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);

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
  const double _t10 = 0.6e1*_t9;
  const double _t18 = _t3*_t8;
  const double _t19 = (0.1e1 / 0.6e1)*_t18;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t29 = _t28*_t7;
  const double _t31 = (0.1e1 / 0.3e1)*_t18;
  const double _t42 = (0.1e1 / (_t7));
  const double _t49 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t50 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t51 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t52 = (0.1e1 / 0.36e2)*_t51;
  const double _t53 = _t49*_t50;
  const double _t55 = _t28*_t3;
  const double _t56 = (0.2e1 / 0.9e1)*_t55;
  const double _t79 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t80 = _t7*_t79;
  const double _t82 = (0.4e1 / 0.9e1)*_t55;
  const double _t84 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t85 = _t3*_t84;
  const double _t95 = 0.12e2*_t9;
  const double _t108 = _t28*_t42;
  const double _t111 = _t3*_t51;
  const double _t122 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t126 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t128 = (0.1e1 / (gaa));
  const double _t131 = (0.1e1 / 0.2e1)*params->h;
  const double _t139 = ((params->h) * (params->h));
  const double _t143 = (0.1e1 / (M_PI));
  const double _t144 = (0.1e1 / (na * na * na * na));
  const double _t145 = (0.1e1 / 0.36e2)*_t144;
  const double _t146 = _t3*_t79;
  const double _t147 = (0.14e2 / 0.27e2)*_t146;
  const double _t148 = (0.1e1 / 0.9e1)*_t84;
  const double _t178 = (0.2e1 / 0.9e1)*_t84;
  const double _t202 = (0.1e1 / 0.2e1)*_t18;
  const double _t207 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t210 = (0.28e2 / 0.27e2)*_t146;
  const double _t211 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t214 = _t51*_t53;
  const double _t218 = _t7*_t85;
  const double _t293 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t297 = (0.1e1 / (gaa * gaa));
  const double _t298 = (0.3e1 / 0.4e1)*_t297;
  const double _t303 = (0.1e1 / (na * na * na));
  const double _t321 = ((params->h) * (params->h) * (params->h));
  const double _t329 = pow(na, -0.5e1);
  const double _t330 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t331 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t380 = (0.280e3 / 0.81e2)*_t207;
  const double _t398 = _t111*_t42;
  const double _t437 = (0.1e1 / (gaa * gaa * gaa));
  double _hc0[15];
  cha_t(p, _t6, _t7*_t8, _hc0);
  double _hc1[5];
  e0(p, _t6, _hc1);
  double _hc2[5];
  e1(p, _t6, _hc2);
  double _hc3[15];
  cha_t(p, _t6, 0, _hc3);
  const double _t11 = _hc1[0] - _t10*(-_hc1[0] + _hc2[0]);
  const double _t12 = ((_hc0[0]) * (_hc0[0]));
  const double _t13 = _t12 + 0.1e1;
  const double _t14 = (0.1e1 / (_t11));
  const double _t15 = _t14*params->h;
  const double _t16 = pow(_t13, _t15);
  const double _t17 = _t11*_t16;
  const double _t20 = _hc1[1]*_t19;
  const double _t21 = -_hc2[1]*_t19 + _t20;
  const double _t22 = _t10*_t21 + _t20;
  const double _t23 = -_t22;
  const double _t24 = _t16*_t23;
  const double _t25 = _t24*na;
  const double _t26 = _hc0[0]*_t15;
  const double _t27 = (0.1e1 / (_t13));
  const double _t30 = _hc3[1]*_t29;
  const double _t32 = -_hc0[5]*_t31 - 0.8e1 / 0.3e1*_t30;
  const double _t33 = _t27*_t32;
  const double _t34 = _t26*_t33;
  const double _t35 = (0.1e1 / (_t11 * _t11));
  const double _t36 = params->h*log(_t13);
  const double _t37 = _t35*_t36;
  const double _t38 = _t22*_t37;
  const double _t39 = _t34 + _t38;
  const double _t40 = _t17*_t39;
  const double _t41 = _t40*na;
  const double _t43 = _hc3[1]*_t42;
  const double _t44 = _t4*_t43;
  const double _t45 = _hc0[0]*params->h;
  const double _t46 = _t16*_t27;
  const double _t47 = _t45*_t46;
  const double _t48 = _t44*_t47;
  const double _t54 = _hc1[2]*_t53;
  const double _t57 = _hc1[1]*_t56 + _t52*_t54;
  const double _t58 = (0.2e1 / 0.9e1)*_hc2[1]*_t1*_t2*_t28 + (0.1e1 / 0.36e2)*_hc2[2]*_t49*_t50*_t51 - _t57;
  const double _t59 = -_t10*_t58 + _t57;
  const double _t60 = _t16*_t59;
  const double _t61 = _t60*na;
  const double _t62 = (_t39 * _t39);
  const double _t63 = _t17*na;
  const double _t64 = _t62*_t63;
  const double _t65 = 0.2e1*_t25;
  const double _t66 = (_t32 * _t32);
  const double _t67 = (0.1e1 / (_t13 * _t13));
  const double _t68 = _t15*_t67;
  const double _t69 = _t12*_t68;
  const double _t70 = _t66*_t69;
  const double _t71 = -_hc0[5]*_t19 - 0.4e1 / 0.3e1*_t30;
  const double _t72 = _t15*_t33;
  const double _t73 = _t71*_t72;
  const double _t74 = _t33*_t45;
  const double _t75 = _t22*_t35;
  const double _t76 = 0.2e1*_t75;
  const double _t77 = _hc3[6]*_t29;
  const double _t78 = _hc0[9]*_t18;
  const double _t81 = _hc3[1]*_t80;
  const double _t83 = _hc3[6]*_t7;
  const double _t86 = _t83*_t85;
  const double _t87 = _hc0[5]*_t82 + (0.56e2 / 0.9e1)*_t81 + (0.4e1 / 0.9e1)*_t86;
  const double _t88 = _t18*((0.4e1 / 0.9e1)*_t77 + (0.1e1 / 0.18e2)*_t78) + _t87;
  const double _t89 = _t26*_t27;
  const double _t90 = _t88*_t89;
  const double _t91 = -_t59;
  const double _t92 = _t37*_t91;
  const double _t93 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t94 = _t36*_t93;
  const double _t96 = _hc1[1]*_t31 + _t21*_t95;
  const double _t97 = _t22*_t96;
  const double _t98 = _t94*_t97;
  const double _t99 = -_t70 + _t73 + _t74*_t76 + _t90 + _t92 + _t98;
  const double _t100 = _t63*_t99;
  const double _t101 = _t43*_t8;
  const double _t102 = _t101*_t47;
  const double _t103 = pow(_t13, _t15 - 0.1e1);
  const double _t104 = _t103*_t23;
  const double _t105 = _t26*_t44;
  const double _t106 = _t104*_t105;
  const double _t107 = _t39*_t48;
  const double _t109 = _hc3[1]*_t108;
  const double _t110 = _hc3[6]*_t42;
  const double _t112 = _t110*_t111;
  const double _t113 = -0.4e1 / 0.3e1*_t109 - 0.1e1 / 0.6e1*_t112;
  const double _t114 = _t113*_t89;
  const double _t115 = _t101*_t72;
  const double _t116 = _t32*_t69;
  const double _t117 = _t101*_t116;
  const double _t118 = _t27*_t45;
  const double _t119 = _t101*_t118;
  const double _t120 = _t114 + (0.1e1 / 0.2e1)*_t115 - _t117 + _t119*_t75;
  const double _t121 = _t120*_t63;
  const double _t123 = _hc3[1]*_t122;
  const double _t124 = _t123*_t47;
  const double _t125 = _t124*_t5;
  const double _t127 = ((_hc3[1]) * (_hc3[1]));
  const double _t129 = _t127*_t128;
  const double _t130 = _t126*_t129;
  const double _t132 = _t131*_t46;
  const double _t133 = _t130*_t132;
  const double _t134 = _t12*_t130;
  const double _t135 = _t67*params->h;
  const double _t136 = _t135*_t16;
  const double _t137 = _t134*_t136;
  const double _t138 = pow(_t13, _t15 - 0.2e1);
  const double _t140 = _t139*_t14;
  const double _t141 = _t138*_t140;
  const double _t142 = _t134*_t141;
  const double _t149 = _hc1[3]*_t143;
  const double _t150 = _hc1[1]*_t147 + _t145*_t149 + _t148*_t54;
  const double _t151 = -_hc2[1]*_t147 - _hc2[2]*_t148*_t53 - _hc2[3]*_t143*_t145 + _t150;
  const double _t152 = _t10*_t151 + _t150;
  const double _t153 = -_t152;
  const double _t154 = _t153*_t16;
  const double _t155 = _t154*na;
  const double _t156 = 0.3e1*_t17;
  const double _t157 = (_t39 * _t39 * _t39);
  const double _t158 = 0.6e1*_t24;
  const double _t159 = 0.3e1*_t25;
  const double _t160 = 0.3e1*_t61;
  const double _t161 = 0.4e1*_t75;
  const double _t162 = _t161*_t74 - 0.2e1*_t70 + 0.2e1*_t73 + 0.2e1*_t90 + 0.2e1*_t92 + 0.2e1*_t98;
  const double _t163 = (_t32 * _t32 * _t32);
  const double _t164 = _t26*_t67;
  const double _t165 = _t163*_t164;
  const double _t166 = _t15*_t163;
  const double _t167 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t168 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t169 = _t167*_t168;
  const double _t170 = 0.2e1*_t169;
  const double _t171 = _t164*_t66;
  const double _t172 = _t171*_t71;
  const double _t173 = 0.3e1*_t75;
  const double _t174 = _t12*_t135;
  const double _t175 = _t174*_t66;
  const double _t176 = _t33*params->h;
  const double _t177 = _t173*_t71;
  const double _t179 = _t3*_t83;
  const double _t180 = _hc0[5]*_t56 + _t178*_t179 + _t18*((0.2e1 / 0.9e1)*_t77 + (0.1e1 / 0.36e2)*_t78) + (0.28e2 / 0.9e1)*_t81;
  const double _t181 = _t180*_t72;
  const double _t182 = _t15*_t27;
  const double _t183 = _t182*_t71;
  const double _t184 = _t183*_t88;
  const double _t185 = _t116*_t88;
  const double _t186 = _hc0[5]*_t55;
  const double _t187 = _t18*((0.8e1 / 0.9e1)*_t77 + (0.1e1 / 0.9e1)*_t78) + (0.8e1 / 0.9e1)*_t186 + (0.112e3 / 0.9e1)*_t81 + (0.8e1 / 0.9e1)*_t86;
  const double _t188 = _t116*_t187;
  const double _t189 = 0.3e1*_t91;
  const double _t190 = _t35*_t74;
  const double _t191 = _t152*_t37;
  const double _t192 = _t93*_t97;
  const double _t193 = _t192*_t74;
  const double _t194 = 0.3e1*_t88;
  const double _t195 = _t194*_t75;
  const double _t196 = _t51*_t54;
  const double _t197 = -_hc1[1]*_t82 - 0.1e1 / 0.18e2*_t196 + 0.12e2*_t58*_t9;
  const double _t198 = _t22*_t94;
  const double _t199 = _t197*_t198;
  const double _t200 = _t94*_t96;
  const double _t201 = 0.2e1*_t91;
  const double _t203 = _hc1[1]*_t202 + 0.18e2*_t21*_t9;
  const double _t204 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t205 = _t204*_t36*_t97;
  const double _t206 = _t203*_t205;
  const double _t208 = _hc3[1]*_t7;
  const double _t209 = _t207*_t208;
  const double _t212 = _t179*_t211;
  const double _t213 = _hc3[6]*_t55;
  const double _t215 = (0.2e1 / 0.27e2)*_hc3[10];
  const double _t216 = _hc3[6]*_t80;
  const double _t217 = _hc0[9]*_t55;
  const double _t219 = _hc3[10]*_t29;
  const double _t220 = _hc0[12]*_t18;
  const double _t221 = -_hc0[5]*_t210 + _t1*_t2*_t28*(-0.32e2 / 0.27e2*_t77 - 0.4e1 / 0.27e2*_t78) + _t1*_t2*_t8*(_t1*_t2*_t8*(-0.2e1 / 0.27e2*_t219 - 0.1e1 / 0.108e3*_t220) - _t215*_t218 - 0.28e2 / 0.27e2*_t216 - 0.2e1 / 0.27e2*_t217) - 0.560e3 / 0.27e2*_t209 - 0.56e2 / 0.27e2*_t212 + _t28*_t7*(-0.16e2 / 0.27e2*_t213 - _t214*_t215);
  const double _t222 = _t221*_t89;
  const double _t223 = _t118*_t195 - _t165 + _t166*_t170 - _t172 - _t173*_t175 + _t176*_t177 + _t181 + 0.2e1*_t184 - _t185 - _t188 + _t189*_t190 + _t191 + 0.3e1*_t193 + _t199 + _t200*_t201 + _t206 + _t222;
  const double _t224 = _t104*_t26;
  const double _t225 = 0.2e1*_t101;
  const double _t226 = _t103*_t105;
  const double _t227 = _t226*_t59;
  const double _t228 = 0.2e1*_t39;
  const double _t229 = 0.2e1*_t17;
  const double _t230 = 0.2e1*_t116;
  const double _t231 = _t101*_t118*_t76 - _t101*_t230 + 0.2e1*_t114 + _t115;
  const double _t232 = _t15*_t66;
  const double _t233 = _t170*_t232;
  const double _t234 = _t113*_t71;
  const double _t235 = _t182*_t234;
  const double _t236 = -0.2e1 / 0.3e1*_t109 - 0.1e1 / 0.12e2*_t112;
  const double _t237 = _t236*_t72;
  const double _t238 = -0.8e1 / 0.3e1*_t109 - 0.1e1 / 0.3e1*_t112;
  const double _t239 = _t116*_t238;
  const double _t240 = _t164*_t71;
  const double _t241 = _t101*_t32;
  const double _t242 = _t240*_t241;
  const double _t243 = _t43*_t79;
  const double _t244 = _t110*_t85;
  const double _t245 = _hc3[6]*_t108;
  const double _t246 = _hc3[10]*_t3;
  const double _t247 = _t18*((0.2e1 / 0.9e1)*_t245 + _t246*_t42*_t52) + (0.28e2 / 0.9e1)*_t243 + (0.4e1 / 0.9e1)*_t244;
  const double _t248 = _t247*_t89;
  const double _t249 = _t113*_t118;
  const double _t250 = _t101*_t176;
  const double _t251 = _t182*_t88;
  const double _t252 = _t101*_t251;
  const double _t253 = _t174*_t241;
  const double _t254 = _t69*_t88;
  const double _t255 = _t101*_t254;
  const double _t256 = _t35*_t91;
  const double _t257 = _t119*_t192;
  const double _t258 = -_t101*_t171 + _t101*_t233 + _t119*_t256 + _t235 + _t237 - _t239 - _t242 + _t248 + _t249*_t76 + _t250*_t75 + (0.1e1 / 0.2e1)*_t252 - _t253*_t76 - _t255 + _t257;
  const double _t259 = _t124*_t8;
  const double _t260 = _t129*_t51;
  const double _t261 = _t12*_t260;
  const double _t262 = _t136*_t261;
  const double _t263 = _t141*_t261;
  const double _t264 = _t123*_t5;
  const double _t265 = _t104*_t15;
  const double _t266 = (0.1e1 / 0.2e1)*_t130;
  const double _t267 = _t134*_t138;
  const double _t268 = _t23*_t267;
  const double _t269 = _t15*_t268;
  const double _t270 = _t139*_t35;
  const double _t271 = _t268*_t270;
  const double _t272 = 0.2e1*_t48;
  const double _t273 = _hc3[1]*_t28;
  const double _t274 = _t122*_t273;
  const double _t275 = _hc3[6]*_t122;
  const double _t276 = _t111*_t275;
  const double _t277 = (0.2e1 / 0.3e1)*_t274 + (0.1e1 / 0.12e2)*_t276;
  const double _t278 = _t277*_t89;
  const double _t279 = _t123*_t8;
  const double _t280 = (0.1e1 / 0.4e1)*_t279;
  const double _t281 = _t113*_t182;
  const double _t282 = _t101*_t281;
  const double _t283 = _t164*_t32;
  const double _t284 = (0.3e1 / 0.2e1)*_t260;
  const double _t285 = (0.1e1 / 0.2e1)*_t279;
  const double _t286 = _t15*_t260;
  const double _t287 = _t113*_t69;
  const double _t288 = _t118*_t75;
  const double _t289 = _t260*_t27;
  const double _t290 = _t174*_t260;
  const double _t291 = _t116*_t285 + _t131*_t289*_t75 + _t170*_t286*_t32 - _t225*_t287 + _t278 - _t280*_t72 + _t282 - _t283*_t284 - _t285*_t288 - _t290*_t75;
  const double _t292 = _t4*_t47;
  const double _t294 = _hc3[1]*_t293;
  const double _t295 = (0.3e1 / 0.4e1)*_t294;
  const double _t296 = _t292*_t295;
  const double _t299 = _t46*params->h;
  const double _t300 = _t126*_t127;
  const double _t301 = _t299*_t300;
  const double _t302 = _t298*_t301;
  const double _t304 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t305 = _t122*_t304;
  const double _t306 = _t303*_t305;
  const double _t307 = _t16*_t306;
  const double _t308 = _t45*_t67;
  const double _t309 = (0.3e1 / 0.2e1)*_t308;
  const double _t310 = _t307*_t309;
  const double _t311 = _t12*_t300;
  const double _t312 = _t297*_t311;
  const double _t313 = (0.3e1 / 0.2e1)*_t136;
  const double _t314 = _t312*_t313;
  const double _t315 = _t170*params->h;
  const double _t316 = _t307*_t315;
  const double _t317 = (0.3e1 / 0.2e1)*_t141;
  const double _t318 = _hc0[0]*_t317;
  const double _t319 = _t306*_t318;
  const double _t320 = pow(_t13, _t15 - 0.3e1);
  const double _t322 = _t321*_t35;
  const double _t323 = _t320*_t322;
  const double _t324 = _t167*_t306;
  const double _t325 = _t323*_t324;
  const double _t326 = _t320*_t324;
  const double _t327 = 0.3e1*_t140;
  const double _t328 = 0.4e1*_t17;
  const double _t332 = (0.140e3 / 0.81e2)*_hc1[1]*_t207*_t3 + (0.1e1 / 0.216e3)*_hc1[4]*_t1*_t330*_t331 + (0.2e1 / 0.9e1)*_t149*_t329 + (0.40e2 / 0.81e2)*_t211*_t54;
  const double _t333 = -_t10*((0.140e3 / 0.81e2)*_hc2[1]*_t1*_t2*_t207 + (0.40e2 / 0.81e2)*_hc2[2]*_t211*_t49*_t50 + (0.2e1 / 0.9e1)*_hc2[3]*_t143*_t329 + (0.1e1 / 0.216e3)*_hc2[4]*_t1*_t330*_t331 - _t332) + _t332;
  const double _t334 = 0.12e2*_t24;
  const double _t335 = 0.4e1*_t25;
  const double _t336 = 0.6e1*_t61;
  const double _t337 = 0.4e1*_t40;
  const double _t338 = 0.6e1*_t75;
  const double _t339 = _t335*_t39;
  const double _t340 = 0.4e1*_t169;
  const double _t341 = 0.6e1*_t175;
  const double _t342 = _t176*_t71;
  const double _t343 = _t118*_t88;
  const double _t344 = _t15*(_t32 * _t32 * _t32 * _t32);
  const double _t345 = _t12*_t168;
  const double _t346 = 0.2e1*_t345;
  const double _t347 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t348 = 0.6e1*_t347;
  const double _t349 = _t348/(_t13 * _t13 * _t13 * _t13);
  const double _t350 = _t163*_t71;
  const double _t351 = _t66*_t68;
  const double _t352 = _t15*_t346;
  const double _t353 = _t161*_t308;
  const double _t354 = _t75*params->h;
  const double _t355 = 0.8e1*_t354;
  const double _t356 = _hc0[9]*_t19 + (0.4e1 / 0.3e1)*_t77;
  const double _t357 = _t66*_t71;
  const double _t358 = 0.2e1*_t171;
  const double _t359 = _t18*_t356 + (0.4e1 / 0.3e1)*_t186 + (0.56e2 / 0.3e1)*_t81 + (0.4e1 / 0.3e1)*_t86;
  const double _t360 = _t71*_t88;
  const double _t361 = 0.2e1*_t360;
  const double _t362 = _t187*_t32;
  const double _t363 = 0.6e1*_t256;
  const double _t364 = 0.6e1*_t192;
  const double _t365 = _t180*_t182;
  const double _t366 = _t161*_t174;
  const double _t367 = _t32*_t88;
  const double _t368 = _t197*_t22;
  const double _t369 = _t74*_t93;
  const double _t370 = _t203*_t204*_t97;
  const double _t371 = (0.2e1 / 0.3e1)*_hc1[1];
  const double _t372 = _t203*_t36;
  const double _t373 = _t204*_t372;
  const double _t374 = _t21*_t9;
  const double _t375 = (0.1e1 / 0.27e2)*_hc3[10];
  const double _t376 = -0.8e1 / 0.27e2*_t213 - _t214*_t375;
  const double _t377 = _hc3[10]*_t214;
  const double _t378 = _hc3[10]*_t84;
  const double _t379 = _t3*_t378*_t7;
  const double _t381 = (0.1e1 / 0.81e2)*_hc3[13];
  const double _t382 = (0.8e1 / 0.81e2)*_hc3[10]*_t55 + _t214*_t381;
  const double _t383 = _t103*_t26*_t59;
  const double _t384 = 0.3e1*_t102;
  const double _t385 = 0.3e1*_t106;
  const double _t386 = _t118*_t173;
  const double _t387 = _t101*_t386 + 0.3e1*_t114 + (0.3e1 / 0.2e1)*_t115 - 0.3e1*_t117;
  const double _t388 = _t231*_t39;
  const double _t389 = _t119*_t35;
  const double _t390 = (0.1e1 / 0.2e1)*_t101;
  const double _t391 = _t101*_t166;
  const double _t392 = -0.4e1*_t109 - 0.1e1 / 0.2e1*_t112;
  const double _t393 = _t238*_t32;
  const double _t394 = _t101*_t66;
  const double _t395 = _t173*_t308;
  const double _t396 = 0.6e1*_t169;
  const double _t397 = _t110*_t3;
  const double _t399 = _hc3[10]*_t398;
  const double _t400 = 0.2e1*_t247;
  const double _t401 = 0.2e1*_t236;
  const double _t402 = _t101*_t283;
  const double _t403 = _t101*_t164;
  const double _t404 = _t101*_t15*_t170;
  const double _t405 = _t189*_t35;
  const double _t406 = (0.3e1 / 0.2e1)*_t250;
  const double _t407 = 0.3e1*_t192;
  const double _t408 = _t27*_t354;
  const double _t409 = _t119*_t93;
  const double _t410 = _t101*_t182;
  const double _t411 = _t101*_t69;
  const double _t412 = 0.2e1*_t15;
  const double _t413 = _t138*_t23;
  const double _t414 = _t138*_t270;
  const double _t415 = _t15*_t59;
  const double _t416 = _t224*_t4;
  const double _t417 = 0.4e1*_t120;
  const double _t418 = (0.1e1 / 0.2e1)*_t260;
  const double _t419 = _t32*_t68;
  const double _t420 = _t164*_t225;
  const double _t421 = _t118*_t285;
  const double _t422 = _t295*_t8;
  const double _t423 = _t127*_t51;
  const double _t424 = _t298*_t423;
  const double _t425 = _t144*_t305;
  const double _t426 = _t16*_t425;
  const double _t427 = _t297*_t423;
  const double _t428 = _t12*_t427;
  const double _t429 = _t167*_t323;
  const double _t430 = _t167*_t320;
  const double _t431 = (0.3e1 / 0.2e1)*_t306;
  const double _t432 = _t23*_t326;
  const double _t433 = (0.3e1 / 0.2e1)*_t120;
  const double _t434 = 0.6e1*_t345;
  const double _t435 = _t15*_t32;
  const double _t436 = _t425*_t435;
  const double _t438 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t207;
  const double _t439 = _t298*_t438;
  const double _t440 = _t293*_t303*_t304;
  const double _t441 = (0.9e1 / 0.2e1)*_t440;
  const double _t442 = (0.15e2 / 0.4e1)*_t311*_t437;
  const double _t443 = _t297*_t438;
  const double _t444 = _t16*params->h;
  const double _t445 = _t443*_t444;
  const double _t446 = pow(_t13, _t15 - 0.4e1)*_t443;
  const double _t447 = _t347*_t446;
  const double _t448 = _t12*_t443;
  const double _t449 = 0.9e1*_t140;

  const double zk = _t17;
  const double dF_dna = _t17 + _t25 + _t41;
  const double dF_dgaa = _t48;
  const double d2F_dna2 = _t100 + 0.2e1*_t24 + _t39*_t65 + 0.2e1*_t40 + _t61 + _t64;
  const double d2F_dna_dgaa = _t102 + _t106 + _t107 + _t121;
  const double d2F_dgaa2 = -_t125 + _t133 - _t137 + _t142;
  const double d3F_dna3 = _t155 + _t156*_t62 + _t156*_t99 + _t157*_t63 + _t158*_t39 + _t159*_t62 + _t159*_t99 + _t160*_t39 + _t162*_t41 + _t223*_t63 + _t41*_t99 + 0.3e1*_t60;
  const double d3F_dna2_dgaa = _t102*_t228 + _t106*_t228 + _t120*_t229 + _t120*_t65 + _t224*_t225 + _t227 + _t231*_t41 + _t258*_t63 + _t48*_t62 + _t48*_t99;
  const double d3F_dna_dgaa2 = _t120*_t272 - _t125*_t39 + _t132*_t260 + _t133*_t39 - _t137*_t39 + _t142*_t39 - _t224*_t264 - 0.1e1 / 0.2e1*_t259 - _t262 + _t263 + _t265*_t266 - _t269 + _t271 + _t291*_t63;
  const double d3F_dgaa3 = _t296 - _t302 - _t310 - _t312*_t317 + _t314 + _t316 + _t319 + _t325 - _t326*_t327;
  const double d4F_dna4 = _t100*_t162 + 0.4e1*_t154 + 0.4e1*_t155*_t39 + _t157*_t328 + _t157*_t335 + _t16*_t333*na + _t162*_t337 + _t162*_t339 + _t162*_t64 + _t223*_t328 + _t223*_t335 + 0.2e1*_t223*_t41 + _t334*_t62 + _t334*_t99 + _t336*_t62 + _t336*_t99 + _t337*_t99 + _t339*_t99 + (_t39 * _t39 * _t39 * _t39)*_t63 + 0.12e2*_t39*_t60 + _t41*(-0.2e1*_t165 + _t166*_t340 - 0.2e1*_t172 + 0.2e1*_t181 + 0.4e1*_t184 - 0.2e1*_t185 - 0.2e1*_t188 + 0.6e1*_t190*_t91 + 0.2e1*_t191 + 0.6e1*_t193 + 0.2e1*_t199 + 0.4e1*_t200*_t91 + 0.2e1*_t206 + 0.2e1*_t222 + _t338*_t342 + _t338*_t343 - _t341*_t75) + _t63*(_t99 * _t99) + _t63*(-_t116*(-0.56e2 / 0.27e2*_hc0[5]*_t146 + _t1*_t2*_t28*(-0.64e2 / 0.27e2*_t77 - 0.8e1 / 0.27e2*_t78) + _t1*_t2*_t8*(_t1*_t2*_t8*(-0.4e1 / 0.27e2*_t219 - 0.1e1 / 0.54e2*_t220) - 0.56e2 / 0.27e2*_t216 - 0.4e1 / 0.27e2*_t217 - 0.4e1 / 0.27e2*_t379) - 0.1120e4 / 0.27e2*_t209 - 0.112e3 / 0.27e2*_t212 + _t28*_t7*(-0.32e2 / 0.27e2*_t213 - 0.4e1 / 0.27e2*_t377)) + _t118*_t161*_t221 + 0.4e1*_t152*_t190 + 0.3e1*_t152*_t200 + _t161*_t176*_t180 + _t163*_t169*_t355 - _t163*_t353 + _t166*_t346*(-_hc0[5]*_t202 - 0.4e1*_t30) - _t171*_t187 - _t171*_t359 - _t171*_t88 - _t180*_t358 + 0.3e1*_t183*_t221 + _t187*_t233 - _t187*_t254 + _t189*_t197*_t94 + _t189*_t373*_t96 - _t192*_t341 + _t194*_t365 + _t198*(_hc1[1]*_t210 + (0.1e1 / 0.18e2)*_t144*_t149 + _t151*_t95 + _t178*_t54) + _t205*(-0.1e1 / 0.12e2*_t196 - _t371*_t55 + 0.18e2*_t58*_t9) - _t221*_t230 + _t233*_t359 + _t233*_t88 - _t240*_t362 - _t256*_t341 + _t27*_t355*_t360 - _t283*_t361 - _t333*_t37 + _t342*_t363 + _t342*_t364 + _t343*_t363 + _t343*_t364 + _t344*_t346 - _t344*_t349 + _t350*_t352 - _t350*_t68 - _t351*(_t71 * _t71) - _t353*_t357 - _t362*_t366 - _t366*_t367 + 0.4e1*_t368*_t369 + 0.2e1*_t368*_t373 + 0.8e1*_t369*_t91*_t96 + 0.4e1*_t370*_t74 - _t69*((_t31*_t356 + _t87) * (_t31*_t356 + _t87)) + _t72*(-_hc0[5]*_t147 + _t1*_t2*_t28*(-0.16e2 / 0.27e2*_t77 - 0.2e1 / 0.27e2*_t78) + _t1*_t2*_t8*(_t1*_t2*_t8*(-0.1e1 / 0.27e2*_t219 - 0.1e1 / 0.216e3*_t220) - 0.14e2 / 0.27e2*_t216 - 0.1e1 / 0.27e2*_t217 - _t218*_t375) - 0.280e3 / 0.27e2*_t209 - 0.28e2 / 0.27e2*_t212 + _t28*_t376*_t7) + _t89*(_hc0[5]*_t3*_t380 + _t146*((0.112e3 / 0.27e2)*_t77 + (0.14e2 / 0.27e2)*_t78) + (0.280e3 / 0.27e2)*_t179/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t18*((0.14e2 / 0.81e2)*_hc0[9]*_t146 + _t18*((0.1e1 / 0.81e2)*_hc0[12]*_t55 + (0.14e2 / 0.81e2)*_hc3[10]*_t80 + _t218*_t381 - _t31*(-0.1e1 / 0.216e3*_hc0[14]*_t18 - 0.1e1 / 0.27e2*_hc3[13]*_t29)) + (0.28e2 / 0.81e2)*_t211*_t246*_t7 + _t29*_t382 + _t380*_t83 + _t55*((0.16e2 / 0.81e2)*_t219 + (0.2e1 / 0.81e2)*_t220)) + (0.7280e4 / 0.81e2)*_t208*_t331 + _t29*((0.112e3 / 0.81e2)*_hc3[6]*_t146 + _t18*_t382 + (0.16e2 / 0.81e2)*_t378*_t53) + _t55*(_t18*((0.8e1 / 0.27e2)*_t219 + (0.1e1 / 0.27e2)*_t220) + (0.112e3 / 0.27e2)*_t216 + (0.8e1 / 0.27e2)*_t217 + (0.8e1 / 0.27e2)*_t379) + _t80*((0.112e3 / 0.27e2)*_t213 + (0.14e2 / 0.27e2)*_t377)) + _t372*_t97*(_t18*_t371 + 0.24e2*_t374)/pow(_t11, 0.5e1)) + _t64*_t99 + _t64*(_t338*_t74 - 0.3e1*_t70 + 0.3e1*_t73 + 0.3e1*_t90 + 0.3e1*_t92 + 0.3e1*_t98);
  const double d4F_dna3_dgaa = _t100*_t120 + 0.6e1*_t101*_t224*_t39 + 0.3e1*_t101*_t383 + _t107*_t162 + _t107*_t99 + _t120*_t158 + _t120*_t160 + _t121*_t162 + _t153*_t226 + _t156*_t258 + _t157*_t48 + _t159*_t258 + _t159*_t388 + _t223*_t48 + 0.3e1*_t227*_t39 + 0.3e1*_t231*_t40 + _t258*_t41 + _t384*_t62 + _t384*_t99 + _t385*_t62 + _t385*_t99 + _t387*_t64 + _t41*(_t101*_t232*_t340 - _t101*_t358 + _t161*_t249 + _t201*_t389 + 0.2e1*_t235 + 0.2e1*_t237 - 0.2e1*_t239 - _t241*_t366 - 0.2e1*_t242 + 0.2e1*_t248 + _t250*_t76 + _t252 - 0.2e1*_t255 + 0.2e1*_t257) + _t63*(-_t101*_t174*_t195 + _t101*_t352*_t357 + (0.3e1 / 0.2e1)*_t101*_t408*_t88 - _t113*_t254 + _t113*_t365 - _t116*_t247 - _t116*(_t18*((0.4e1 / 0.9e1)*_t245 + (0.1e1 / 0.18e2)*_t399) + (0.56e2 / 0.9e1)*_t243 + (0.8e1 / 0.9e1)*_t244) + _t119*_t370 + _t152*_t389 - _t163*_t390*_t68 - _t171*_t236 - _t171*_t392 - _t173*_t174*_t393 + _t173*_t176*_t236 + _t173*_t234*_t27*params->h - _t177*_t241*_t308 - _t180*_t402 + _t183*_t400 - _t187*_t287 + _t192*_t406 + _t201*_t409*_t96 + (0.1e1 / 0.2e1)*_t221*_t410 - _t221*_t411 + _t233*_t392 - _t240*_t393 + _t247*_t386 + _t249*_t405 + _t249*_t407 + _t251*_t401 - _t253*_t405 - _t253*_t407 + _t256*_t406 + 0.5e1*_t345*_t391 - _t349*_t391 - _t351*_t390*_t71 + _t354*_t394*_t396 - _t361*_t403 - _t362*_t403 + _t362*_t404 - _t367*_t403 + _t367*_t404 + _t368*_t409 - _t394*_t395 + _t72*(_t178*_t397 + _t18*((0.1e1 / 0.9e1)*_t245 + (0.1e1 / 0.72e2)*_t399) + (0.14e2 / 0.9e1)*_t243) + _t89*(_t108*_t376 + _t18*(_t1*_t2*_t8*(-0.1e1 / 0.216e3*_hc3[13]*_t398 - _t108*_t375) - 0.14e2 / 0.27e2*_t110*_t79 - _t215*_t42*_t85) - 0.280e3 / 0.27e2*_t207*_t43 - 0.14e2 / 0.9e1*_t211*_t397 + _t55*(-_t215*_t398 - 0.16e2 / 0.27e2*_t245)));
  const double d4F_dna2_dgaa2 = _t102*_t417 + _t103*_t266*_t415 + _t104*_t286 + _t106*_t417 + _t121*_t231 - _t123*_t39*_t416 - _t125*_t62 - _t125*_t99 + _t130*_t265*_t39 + _t133*_t62 + _t133*_t99 - _t137*_t62 - _t137*_t99 + _t142*_t62 + _t142*_t99 - _t224*_t279 - _t228*_t262 - _t228*_t269 + _t228*_t271 + _t229*_t291 + _t258*_t272 - _t259*_t39 + _t260*_t299*_t39 - _t261*_t412*_t413 - _t261*_t414*_t96 + _t263*(0.2e1*_t34 + 0.2e1*_t38) - _t264*_t383 + _t267*_t270*_t59 - _t267*_t415 + _t272*_t388 + _t291*_t65 + _t41*(-0.4e1*_t101*_t287 + _t116*_t279 - 0.3e1*_t260*_t283 + 0.2e1*_t278 - _t279*_t288 + 0.2e1*_t282 - _t285*_t72 + _t286*_t32*_t340 + _t289*_t354 - _t290*_t76) + _t63*((0.1e1 / 0.2e1)*_hc0[0]*_hc3[1]*_t122*_t14*_t32*_t67*_t71*_t8*params->h + (0.1e1 / 0.2e1)*_hc0[0]*_hc3[1]*_t122*_t14*_t66*_t67*_t8*params->h + _hc0[0]*_t14*_t27*params->h*(_t1*_t2*_t8*(-0.1e1 / 0.72e2*_hc3[10]*_t111*_t122 - 0.1e1 / 0.9e1*_t275*_t28) - 0.14e2 / 0.9e1*_t123*_t79 - _t178*_t275*_t3) + 0.2e1*_hc0[0]*_t22*_t27*_t277*_t35*params->h + 0.2e1*_hc3[1]*_t113*_t22*_t27*_t35*_t42*_t8*params->h + (0.1e1 / 0.2e1)*_hc3[1]*_t12*_t122*_t14*_t67*_t8*_t88*params->h + _hc3[1]*_t12*_t122*_t22*_t32*_t35*_t67*_t8*params->h + 0.4e1*_hc3[1]*_t14*_t167*_t168*_t238*_t32*_t42*_t8*params->h + _hc3[1]*_t14*_t247*_t27*_t42*_t8*params->h - _t101*_t113*_t366 + 0.2e1*_t113*_t14*_t236*_t27*params->h - _t116*((0.4e1 / 0.3e1)*_t274 + (0.1e1 / 0.6e1)*_t276) + 0.2e1*_t12*_t127*_t128*_t14*_t168*_t32*_t51*_t71*params->h + 0.5e1*_t12*_t127*_t128*_t14*_t168*_t51*_t66*params->h + 0.2e1*_t127*_t128*_t14*_t167*_t168*_t51*_t88*params->h + 0.4e1*_t127*_t128*_t167*_t168*_t22*_t32*_t35*_t51*params->h + (0.1e1 / 0.2e1)*_t127*_t128*_t22*_t27*_t51*_t93*_t96*params->h + (0.1e1 / 0.2e1)*_t127*_t128*_t27*_t35*_t51*_t91*params->h - _t131*_t279*_t33*_t75 + _t14*_t27*_t277*_t71*params->h + _t14*_t27*_t32*params->h*((0.1e1 / 0.3e1)*_t274 + (0.1e1 / 0.24e2)*_t276) - _t164*_t284*_t88 - _t169*_t232*_t279 - _t192*_t290 - _t192*_t421 - _t232*_t260*_t349 - _t234*_t420 - _t238*_t287 - _t251*_t280 - _t256*_t290 - _t256*_t421 - _t260*_t32*_t395 - _t351*_t418 - _t393*_t420 - _t400*_t411 - _t401*_t402 - _t418*_t419*_t71);
  const double d4F_dna_dgaa3 = _hc0[0]*_t23*_t414*_t431 - 0.3e1*_t120*_t137 - _t124*_t4*_t433 + _t130*_t299*_t433 + _t140*_t326*(-0.3e1*_t34 - 0.3e1*_t38) + _t141*_t312*(-0.3e1 / 0.2e1*_t34 - 0.3e1 / 0.2e1*_t38) + _t142*_t387 + (0.3e1 / 0.2e1)*_t15*_t312*_t413 + _t203*_t270*_t326 - _t26*_t413*_t431 - _t265*_t298*_t300 + 0.3e1*_t291*_t48 + _t295*_t416 + _t296*_t39 - _t299*_t424 - _t302*_t39 - _t309*_t426 - _t310*_t39 + _t312*_t414*((0.1e1 / 0.4e1)*_hc1[1]*_t18 + 0.9e1*_t374) + _t313*_t428 + _t314*_t39 + _t315*_t426 + _t316*_t39 - _t317*_t428 + _t318*_t425 + _t319*_t39 + _t321*_t432*_t93 + _t325*_t39 - _t327*_t425*_t430 + _t412*_t432 + _t422*_t47 + _t425*_t429 + _t63*(-0.9e1 / 0.2e1*_t113*_t164*_t260 + _t113*_t286*_t396 - _t116*_t422 - 0.3e1*_t169*_t427*_t435 + _t170*_t354*_t425 + (0.3e1 / 0.2e1)*_t174*_t427*_t75 + (0.3e1 / 0.2e1)*_t277*_t410 - 0.3e1*_t277*_t411 - 0.3e1 / 0.4e1*_t279*_t281 + (0.3e1 / 0.2e1)*_t279*_t287 + (0.9e1 / 0.4e1)*_t283*_t427 + _t288*_t422 + (0.3e1 / 0.8e1)*_t294*_t72*_t8 - _t309*_t425*_t75 - _t349*_t436 - _t408*_t424 - 0.3e1 / 0.4e1*_t419*_t425 + _t434*_t436 + _t89*(-0.1e1 / 0.8e1*_hc3[6]*_t111*_t293 - _t273*_t293));
  const double d4F_dgaa4 = -_hc0[0]*_t141*_t441 - 0.15e2 / 0.8e1*_hc3[1]*_t292/pow(gaa, 0.7e1 / 0.2e1) - _t136*_t439 - _t136*_t442 + 0.11e2*_t140*_t447 + _t141*_t439 + _t141*_t442 + _t16*_t308*_t441 + (0.15e2 / 0.8e1)*_t301*_t437 - _t320*_t448*_t449 - _t322*_t348*_t446 + 0.3e1*_t323*_t448 - _t349*_t445 - _t396*_t440*_t444 - 0.3e1*_t429*_t440 + _t430*_t440*_t449 + _t434*_t445 + _t447*_t93*((params->h) * (params->h) * (params->h) * (params->h));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = _t3*(-_t4 + 0.2e1*na);
  const double _t6 = _t5 <= 0;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = _t7 - 0.1e1;
  const double _t9 = _t3*(na - nb);
  const double _t10 = p->zeta_threshold - 0.1e1;
  const double _t11 = _t3*(-_t4 + 0.2e1*nb);
  const double _t12 = _t11 <= 0;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t14 = (0.1e1 / 0.2e1)*my_piecewise3(_t12, _t7, _t13*(POW_1_3(nb) * POW_1_3(nb))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t7, _t13*(POW_1_3(na) * POW_1_3(na)));
  double _hc0[15];
  cha_t(p, _t2, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);
  double _hc1[5];
  e0(p, _t2, _hc1);
  double _hc2[5];
  e1(p, _t2, _hc2);
  const double _t15 = _hc1[0] + (-_hc1[0] + _hc2[0])*(-my_piecewise3(_t12, _t8, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t11 > 0, -_t9, _t10)))) - my_piecewise3(_t6, _t8, xc_expm1((0.2e1 / 0.3e1)*xc_log1p(my_piecewise3(_t5 > 0, _t9, _t10)))))*((_t14 * _t14) + _t14 + 0.1e1);

  const double zk = _t15*pow(((_hc0[0]) * (_hc0[0])) + 0.1e1, params->h/_t15);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t2*_t3;
  const double _t5 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t6 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t7*(-_t8 + 0.2e1*na);
  const double _t10 = _t9 <= 0;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = _t11 - 0.1e1;
  const double _t13 = _t9 > 0;
  const double _t14 = na - nb;
  const double _t15 = _t14*_t7;
  const double _t16 = p->zeta_threshold - 0.1e1;
  const double _t17 = my_piecewise3(_t13, _t15, _t16);
  const double _t18 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t17));
  const double _t19 = _t7*(-_t8 + 0.2e1*nb);
  const double _t20 = _t19 <= 0;
  const double _t21 = _t19 > 0;
  const double _t22 = my_piecewise3(_t21, -_t15, _t16);
  const double _t23 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t22));
  const double _t24 = -my_piecewise3(_t10, _t12, _t18) - my_piecewise3(_t20, _t12, _t23);
  const double _t26 = (POW_1_3(na) * POW_1_3(na));
  const double _t27 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t28 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t29 = _t27*_t28;
  const double _t30 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t31 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, _t11, _t26*_t29) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, _t11, _t29*_t30);
  const double _t32 = (_t31 * _t31) + _t31 + 0.1e1;
  const double _t39 = _t14/(_t1 * _t1);
  const double _t40 = _t39 - _t7;
  const double _t41 = (0.2e1 / 0.3e1)*(_t18 + 0.1e1)/(_t17 + 0.1e1);
  const double _t42 = (0.2e1 / 0.3e1)*(_t23 + 0.1e1)/(_t22 + 0.1e1);
  const double _t43 = (0.2e1 / 0.3e1)*_t27/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t44 = _t30*_t43;
  const double _t45 = my_piecewise3(_t20, 0, -_t44);
  const double _t46 = _t26*_t43;
  const double _t47 = my_piecewise3(_t10, 0, (0.2e1 / 0.3e1)*_t27*_t28/POW_1_3(na) - _t46);
  const double _t49 = _t3*_t5;
  const double _t50 = (0.1e1 / 0.6e1)*_t49;
  const double _t59 = _t39 + _t7;
  const double _t60 = my_piecewise3(_t10, 0, -_t46);
  const double _t61 = my_piecewise3(_t20, 0, (0.2e1 / 0.3e1)*_t27*_t28/POW_1_3(nb) - _t44);
  double _hc0[15];
  cha_t(p, _t4, _t5*_t6, _hc0);
  double _hc1[5];
  e0(p, _t4, _hc1);
  double _hc2[5];
  e1(p, _t4, _hc2);
  double _hc3[15];
  cha_t(p, _t4, 0, _hc3);
  const double _t25 = -_hc1[0] + _hc2[0];
  const double _t33 = _t25*_t32;
  const double _t34 = _hc1[0] + _t24*_t33;
  const double _t35 = ((_hc0[0]) * (_hc0[0])) + 0.1e1;
  const double _t36 = params->h/_t34;
  const double _t37 = pow(_t35, _t36);
  const double _t38 = _t34*_t37;
  const double _t48 = _t24*_t25;
  const double _t51 = _hc1[1]*_t50;
  const double _t52 = _t24*_t32*(-_hc2[1]*_t50 + _t51) - _t51;
  const double _t53 = _t33*(-my_piecewise3(_t10, 0, _t41*my_piecewise3(_t13, -_t40, 0)) - my_piecewise3(_t20, 0, _t42*my_piecewise3(_t21, _t40, 0))) + _t48*(_t31*(_t45 + _t47) + (0.1e1 / 0.2e1)*_t45 + (0.1e1 / 0.2e1)*_t47) + _t52;
  const double _t54 = _t1*_t37;
  const double _t55 = _hc0[0]/_t35;
  const double _t56 = _t36*_t55*(-0.1e1 / 0.3e1*_hc0[5]*_t49 - 0.8e1 / 0.3e1*_hc3[1]*_t6/(_t1 * _t1 * POW_1_3(_t1)));
  const double _t57 = params->h*log(_t35)/(_t34 * _t34);
  const double _t58 = _t1*_t38;
  const double _t62 = _t33*(-my_piecewise3(_t10, 0, _t41*my_piecewise3(_t13, -_t59, 0)) - my_piecewise3(_t20, 0, _t42*my_piecewise3(_t21, _t59, 0))) + _t48*(_t31*(_t60 + _t61) + (0.1e1 / 0.2e1)*_t60 + (0.1e1 / 0.2e1)*_t61) + _t52;
  const double _t63 = _hc3[1]*_t2*_t37*_t55*params->h/_t6;

  const double zk = _t38;
  const double dF_dna = _t38 + _t53*_t54 + _t58*(-_t53*_t57 + _t56);
  const double dF_dnb = _t38 + _t54*_t62 + _t58*(_t56 - _t57*_t62);
  const double dF_dgaa = _t63;
  const double dF_dgab = 0.2e1*_t63;
  const double dF_dgbb = _t63;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);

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
  const double _t15 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t16 = _t15 - 0.1e1;
  const double _t17 = _t13 > 0;
  const double _t18 = na - nb;
  const double _t19 = _t11*_t18;
  const double _t20 = p->zeta_threshold - 0.1e1;
  const double _t21 = my_piecewise3(_t17, _t19, _t20);
  const double _t22 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t21));
  const double _t23 = _t11*(-_t12 + 0.2e1*nb);
  const double _t24 = _t23 <= 0;
  const double _t25 = _t23 > 0;
  const double _t26 = my_piecewise3(_t25, -_t19, _t20);
  const double _t27 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t26));
  const double _t28 = -my_piecewise3(_t14, _t16, _t22) - my_piecewise3(_t24, _t16, _t27);
  const double _t30 = (POW_1_3(na) * POW_1_3(na));
  const double _t31 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t32 = (0.1e1 / (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t33 = _t31*_t32;
  const double _t34 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t35 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t15, _t30*_t33) + (0.1e1 / 0.2e1)*my_piecewise3(_t24, _t15, _t33*_t34);
  const double _t36 = (_t35 * _t35) + _t35 + 0.1e1;
  const double _t45 = _t22 + 0.1e1;
  const double _t46 = (0.1e1 / (_t4 * _t4));
  const double _t47 = _t18*_t46;
  const double _t48 = -_t11 + _t47;
  const double _t49 = my_piecewise3(_t17, -_t48, 0);
  const double _t50 = _t45*_t49;
  const double _t51 = _t21 + 0.1e1;
  const double _t52 = (0.2e1 / 0.3e1)/_t51;
  const double _t53 = _t27 + 0.1e1;
  const double _t54 = my_piecewise3(_t25, _t48, 0);
  const double _t55 = _t53*_t54;
  const double _t56 = _t26 + 0.1e1;
  const double _t57 = (0.2e1 / 0.3e1)/_t56;
  const double _t58 = -my_piecewise3(_t14, 0, _t50*_t52) - my_piecewise3(_t24, 0, _t55*_t57);
  const double _t60 = (0.1e1 / (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t61 = _t31*_t60;
  const double _t62 = (0.2e1 / 0.3e1)*_t61;
  const double _t63 = _t34*_t62;
  const double _t64 = my_piecewise3(_t24, 0, -_t63);
  const double _t65 = (0.1e1 / (POW_1_3(na)));
  const double _t66 = _t30*_t62;
  const double _t67 = my_piecewise3(_t14, 0, (0.2e1 / 0.3e1)*_t31*_t32*_t65 - _t66);
  const double _t68 = _t64 + _t67;
  const double _t69 = (0.1e1 / 0.2e1)*_t64 + (0.1e1 / 0.2e1)*_t67;
  const double _t70 = _t35*_t68 + _t69;
  const double _t73 = _t3*_t8;
  const double _t74 = (0.1e1 / 0.6e1)*_t73;
  const double _t77 = _t28*_t36;
  const double _t85 = (0.1e1 / 0.3e1)*_t73;
  const double _t86 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t99 = _t11 + _t47;
  const double _t100 = my_piecewise3(_t25, _t99, 0);
  const double _t101 = _t53*_t57;
  const double _t102 = my_piecewise3(_t17, -_t99, 0);
  const double _t103 = _t45*_t52;
  const double _t104 = -my_piecewise3(_t14, 0, _t102*_t103) - my_piecewise3(_t24, 0, _t100*_t101);
  const double _t106 = my_piecewise3(_t14, 0, -_t66);
  const double _t107 = (0.1e1 / (POW_1_3(nb)));
  const double _t108 = my_piecewise3(_t24, 0, (0.2e1 / 0.3e1)*_t107*_t31*_t32 - _t63);
  const double _t109 = _t106 + _t108;
  const double _t110 = (0.1e1 / 0.2e1)*_t106 + (0.1e1 / 0.2e1)*_t108;
  const double _t111 = _t109*_t35 + _t110;
  const double _t121 = (0.1e1 / (_t10));
  const double _t128 = (0.2e1 / 0.9e1)/(_t51 * _t51);
  const double _t129 = _t128*_t45;
  const double _t130 = 0.2e1*_t46;
  const double _t131 = 0.2e1*_t18/(_t4 * _t4 * _t4);
  const double _t132 = -_t130 + _t131;
  const double _t133 = (0.2e1 / 0.9e1)/(_t56 * _t56);
  const double _t134 = _t133*_t53;
  const double _t135 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t136 = (0.10e2 / 0.9e1)*_t135*_t31;
  const double _t137 = _t136*_t34;
  const double _t138 = my_piecewise3(_t24, 0, _t137);
  const double _t139 = (0.2e1 / 0.9e1)*_t33;
  const double _t140 = _t61*_t65;
  const double _t141 = my_piecewise3(_t14, 0, (0.10e2 / 0.9e1)*_t135*_t30*_t31 - _t139/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t140);
  const double _t147 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t148 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t149 = _t3*_t86;
  const double _t161 = (0.4e1 / 0.3e1)*_t86;
  const double _t167 = _t136*_t30;
  const double _t168 = my_piecewise3(_t14, 0, -0.4e1 / 0.9e1*_t140 + _t167);
  const double _t169 = _t107*_t61;
  const double _t170 = my_piecewise3(_t24, 0, _t137 - 0.4e1 / 0.9e1*_t169);
  const double _t178 = _t130 + _t131;
  const double _t179 = my_piecewise3(_t14, 0, _t167);
  const double _t180 = my_piecewise3(_t24, 0, (0.10e2 / 0.9e1)*_t135*_t31*_t34 - _t139/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t169);
  double _hc0[15];
  cha_t(p, _t7, _t10*_t8, _hc0);
  double _hc1[5];
  e0(p, _t7, _hc1);
  double _hc2[5];
  e1(p, _t7, _hc2);
  double _hc3[15];
  cha_t(p, _t7, 0, _hc3);
  const double _t29 = -_hc1[0] + _hc2[0];
  const double _t37 = _t29*_t36;
  const double _t38 = _hc1[0] + _t28*_t37;
  const double _t39 = ((_hc0[0]) * (_hc0[0]));
  const double _t40 = _t39 + 0.1e1;
  const double _t41 = (0.1e1 / (_t38));
  const double _t42 = _t41*params->h;
  const double _t43 = pow(_t40, _t42);
  const double _t44 = _t38*_t43;
  const double _t59 = _t37*_t58;
  const double _t71 = _t28*_t29;
  const double _t72 = _t70*_t71;
  const double _t75 = _hc1[1]*_t74;
  const double _t76 = -_hc2[1]*_t74 + _t75;
  const double _t78 = _t76*_t77;
  const double _t79 = -_t75 + _t78;
  const double _t80 = _t59 + _t72 + _t79;
  const double _t81 = _t43*_t80;
  const double _t82 = _t4*_t81;
  const double _t83 = (0.1e1 / (_t40));
  const double _t84 = _hc0[0]*_t83;
  const double _t87 = _hc3[1]*_t10;
  const double _t88 = _t86*_t87;
  const double _t89 = -_hc0[5]*_t85 - 0.8e1 / 0.3e1*_t88;
  const double _t90 = _t42*_t89;
  const double _t91 = _t84*_t90;
  const double _t92 = -_t80;
  const double _t93 = (0.1e1 / (_t38 * _t38));
  const double _t94 = params->h*log(_t40);
  const double _t95 = _t93*_t94;
  const double _t96 = _t91 + _t92*_t95;
  const double _t97 = _t44*_t96;
  const double _t98 = _t4*_t97;
  const double _t105 = _t104*_t37;
  const double _t112 = _t111*_t71;
  const double _t113 = _t105 + _t112 + _t79;
  const double _t114 = _t113*_t43;
  const double _t115 = _t114*_t4;
  const double _t116 = -_t113;
  const double _t117 = _t116*_t95 + _t91;
  const double _t118 = _t117*_t44;
  const double _t119 = _t84*params->h;
  const double _t120 = _t119*_t43;
  const double _t122 = _hc3[1]*_t121;
  const double _t123 = _t122*_t5;
  const double _t124 = _t120*_t123;
  const double _t125 = 0.2e1*_t81;
  const double _t126 = _t4*_t44;
  const double _t127 = 0.2e1*_t96;
  const double _t142 = _t29*_t58;
  const double _t143 = _t36*_t76;
  const double _t144 = _t143*_t58;
  const double _t145 = _t28*_t76;
  const double _t146 = _t145*_t70;
  const double _t150 = (0.2e1 / 0.9e1)*_hc1[1]*_t149 + (0.1e1 / 0.36e2)*_hc1[2]*_t135*_t147*_t148;
  const double _t151 = _t150 + _t77*((0.2e1 / 0.9e1)*_hc2[1]*_t1*_t2*_t86 + (0.1e1 / 0.36e2)*_hc2[2]*_t135*_t147*_t148 - _t150);
  const double _t152 = 0.2e1*_t142*_t70 + 0.2e1*_t144 + 0.2e1*_t146 + _t151 + _t37*(-my_piecewise3(_t14, 0, _t103*my_piecewise3(_t17, _t132, 0) - _t129*(_t49 * _t49)) - my_piecewise3(_t24, 0, _t101*my_piecewise3(_t25, -_t132, 0) - _t134*(_t54 * _t54))) + _t71*((0.1e1 / 0.2e1)*_t138 + (0.1e1 / 0.2e1)*_t141 + _t35*(_t138 + _t141) + _t68*_t69);
  const double _t153 = _t4*_t43;
  const double _t154 = -0.1e1 / 0.3e1*_hc1[1]*_t1*_t2*_t8 + 0.2e1*_t78;
  const double _t155 = _t94/(_t38 * _t38 * _t38);
  const double _t156 = _t155*_t92;
  const double _t157 = _t119*_t93;
  const double _t158 = _t157*_t89;
  const double _t159 = _t158*_t92;
  const double _t160 = _hc3[6]*_t10;
  const double _t162 = _t42*_t84;
  const double _t163 = _t83*_t90;
  const double _t164 = _t39/(_t40 * _t40);
  const double _t165 = _t162*((0.4e1 / 0.9e1)*_hc0[5]*_t149 + (0.4e1 / 0.9e1)*_t160*_t3/(_t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)) - _t85*(-_hc0[9]*_t74 - _t160*_t161) + (0.56e2 / 0.9e1)*_t87/(_t4 * _t4 * _t4 * POW_1_3(_t4))) + _t163*(-_hc0[5]*_t74 - 0.4e1 / 0.3e1*_t88) - _t164*_t42*(_t89 * _t89);
  const double _t166 = _t104*_t29;
  const double _t171 = _t104*_t143;
  const double _t172 = _t111*_t145;
  const double _t173 = _t111*_t142 + _t144 + _t146 + _t151 + _t166*_t70 + _t171 + _t172 + _t37*(-my_piecewise3(_t14, 0, -_t102*_t128*_t50 + _t103*my_piecewise3(_t17, _t131, 0)) - my_piecewise3(_t24, 0, -_t100*_t133*_t55 + _t101*my_piecewise3(_t25, -_t131, 0))) + _t71*(_t110*_t68 + (0.1e1 / 0.2e1)*_t168 + (0.1e1 / 0.2e1)*_t170 + _t35*(_t168 + _t170));
  const double _t174 = -0.2e1*_t105 - 0.2e1*_t112 - _t154;
  const double _t175 = _t116*_t158;
  const double _t176 = 0.2e1*_t114;
  const double _t177 = 0.2e1*_t117;
  const double _t181 = 0.2e1*_t111*_t166 + _t151 + 0.2e1*_t171 + 0.2e1*_t172 + _t37*(-my_piecewise3(_t14, 0, -(_t102 * _t102)*_t129 + _t103*my_piecewise3(_t17, _t178, 0)) - my_piecewise3(_t24, 0, -(_t100 * _t100)*_t134 + _t101*my_piecewise3(_t25, -_t178, 0))) + _t71*(_t109*_t110 + (0.1e1 / 0.2e1)*_t179 + (0.1e1 / 0.2e1)*_t180 + _t35*(_t179 + _t180));
  const double _t182 = _t122*_t8;
  const double _t183 = _t120*_t182;
  const double _t184 = _t123*_t162;
  const double _t185 = _t157*_t182;
  const double _t186 = _t185*_t92;
  const double _t187 = _hc3[6]*_t121*_t135*_t3;
  const double _t188 = _t163*_t182;
  const double _t189 = _t164*_t182*_t90;
  const double _t190 = _t162*(-_t122*_t161 - 0.1e1 / 0.6e1*_t187) + (0.1e1 / 0.2e1)*_t188 - _t189;
  const double _t191 = _t124*_t96 + _t126*(_t186 + _t190) + _t183 + _t184*_t81;
  const double _t192 = 0.2e1*_t183;
  const double _t193 = _t162*(-0.8e1 / 0.3e1*_t122*_t86 - 0.1e1 / 0.3e1*_t187) + _t188 - 0.2e1*_t189;
  const double _t194 = _t116*_t185;
  const double _t195 = _t114*_t184 + _t117*_t124 + _t126*(_t190 + _t194) + _t183;
  const double _t196 = _hc3[1]*_t120/pow(_t9, 0.3e1 / 0.2e1);
  const double _t197 = ((_hc3[1]) * (_hc3[1]))*_t43*_t60/_t9;
  const double _t198 = _t197*params->h;
  const double _t199 = _t198*_t83;
  const double _t200 = _t164*_t198;
  const double _t201 = _t164*_t197*_t41*((params->h) * (params->h));
  const double _t202 = -_t196*_t6 + (0.1e1 / 0.2e1)*_t199 - _t200 + _t201;
  const double _t203 = _t196*_t5;
  const double _t204 = _t199 - 0.2e1*_t200 + 0.2e1*_t201 - _t203;

  const double zk = _t44;
  const double dF_dna = _t44 + _t82 + _t98;
  const double dF_dnb = _t115 + _t118*_t4 + _t44;
  const double dF_dgaa = _t124;
  const double dF_dgab = 0.2e1*_t124;
  const double dF_dgbb = _t124;
  const double d2F_dna2 = _t125 + _t126*(_t96 * _t96) + _t126*(-_t152*_t95 + _t156*(-_t154 - 0.2e1*_t59 - 0.2e1*_t72) + 0.2e1*_t159 + _t165) + _t127*_t82 + _t152*_t153 + 0.2e1*_t97;
  const double d2F_dna_dnb = _t114 + _t115*_t96 + _t117*_t82 + _t117*_t98 + _t118 + _t126*(_t156*_t174 + _t159 + _t165 - _t173*_t95 + _t175) + _t153*_t173 + _t81 + _t97;
  const double d2F_dnb2 = _t115*_t177 + (_t117 * _t117)*_t126 + 0.2e1*_t118 + _t126*(_t116*_t155*_t174 + _t165 + 0.2e1*_t175 - _t181*_t95) + _t153*_t181 + _t176;
  const double d2F_dna_dgaa = _t191;
  const double d2F_dna_dgab = _t124*_t127 + _t125*_t184 + _t126*(0.2e1*_t186 + _t193) + _t192;
  const double d2F_dna_dgbb = _t191;
  const double d2F_dnb_dgaa = _t195;
  const double d2F_dnb_dgab = _t124*_t177 + _t126*(_t193 + 0.2e1*_t194) + _t176*_t184 + _t192;
  const double d2F_dnb_dgbb = _t195;
  const double d2F_dgaa2 = _t202;
  const double d2F_dgaa_dgab = _t204;
  const double d2F_dgaa_dgbb = _t202;
  const double d2F_dgab2 = 0.2e1*_t199 - 0.4e1*_t200 + 0.4e1*_t201 - 0.2e1*_t203;
  const double d2F_dgab_dgbb = _t204;
  const double d2F_dgbb2 = _t202;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);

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
  const double _t15 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t16 = _t15 - 0.1e1;
  const double _t17 = _t13 > 0;
  const double _t18 = na - nb;
  const double _t19 = _t11*_t18;
  const double _t20 = p->zeta_threshold - 0.1e1;
  const double _t21 = my_piecewise3(_t17, _t19, _t20);
  const double _t22 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t21));
  const double _t23 = _t11*(-_t12 + 0.2e1*nb);
  const double _t24 = _t23 <= 0;
  const double _t25 = _t23 > 0;
  const double _t26 = my_piecewise3(_t25, -_t19, _t20);
  const double _t27 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t26));
  const double _t28 = -my_piecewise3(_t14, _t16, _t22) - my_piecewise3(_t24, _t16, _t27);
  const double _t30 = (POW_1_3(na) * POW_1_3(na));
  const double _t31 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t32 = (0.1e1 / (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t33 = _t31*_t32;
  const double _t34 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t35 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t15, _t30*_t33) + (0.1e1 / 0.2e1)*my_piecewise3(_t24, _t15, _t33*_t34);
  const double _t36 = (_t35 * _t35) + _t35 + 0.1e1;
  const double _t45 = _t22 + 0.1e1;
  const double _t46 = (0.1e1 / (_t4 * _t4));
  const double _t47 = _t18*_t46;
  const double _t48 = -_t11 + _t47;
  const double _t49 = my_piecewise3(_t17, -_t48, 0);
  const double _t50 = _t45*_t49;
  const double _t51 = _t21 + 0.1e1;
  const double _t52 = (0.2e1 / 0.3e1)/_t51;
  const double _t53 = _t27 + 0.1e1;
  const double _t54 = my_piecewise3(_t25, _t48, 0);
  const double _t55 = _t53*_t54;
  const double _t56 = _t26 + 0.1e1;
  const double _t57 = (0.2e1 / 0.3e1)/_t56;
  const double _t58 = -my_piecewise3(_t14, 0, _t50*_t52) - my_piecewise3(_t24, 0, _t55*_t57);
  const double _t60 = (0.1e1 / (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t61 = _t31*_t60;
  const double _t62 = (0.2e1 / 0.3e1)*_t61;
  const double _t63 = _t34*_t62;
  const double _t64 = my_piecewise3(_t24, 0, -_t63);
  const double _t65 = (0.1e1 / (POW_1_3(na)));
  const double _t66 = _t30*_t62;
  const double _t67 = my_piecewise3(_t14, 0, (0.2e1 / 0.3e1)*_t31*_t32*_t65 - _t66);
  const double _t68 = _t64 + _t67;
  const double _t69 = (0.1e1 / 0.2e1)*_t64 + (0.1e1 / 0.2e1)*_t67;
  const double _t70 = _t35*_t68 + _t69;
  const double _t73 = _t3*_t8;
  const double _t74 = (0.1e1 / 0.6e1)*_t73;
  const double _t77 = _t28*_t36;
  const double _t85 = (0.1e1 / 0.3e1)*_t73;
  const double _t86 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t99 = _t11 + _t47;
  const double _t100 = my_piecewise3(_t25, _t99, 0);
  const double _t101 = _t53*_t57;
  const double _t102 = my_piecewise3(_t17, -_t99, 0);
  const double _t103 = _t45*_t52;
  const double _t104 = -my_piecewise3(_t14, 0, _t102*_t103) - my_piecewise3(_t24, 0, _t100*_t101);
  const double _t106 = my_piecewise3(_t14, 0, -_t66);
  const double _t107 = (0.1e1 / (POW_1_3(nb)));
  const double _t108 = my_piecewise3(_t24, 0, (0.2e1 / 0.3e1)*_t107*_t31*_t32 - _t63);
  const double _t109 = _t106 + _t108;
  const double _t110 = (0.1e1 / 0.2e1)*_t106 + (0.1e1 / 0.2e1)*_t108;
  const double _t111 = _t109*_t35 + _t110;
  const double _t123 = (0.1e1 / (_t10));
  const double _t136 = (0.1e1 / (_t51 * _t51));
  const double _t137 = (0.2e1 / 0.9e1)*_t136;
  const double _t138 = _t45*(_t49 * _t49);
  const double _t139 = 0.2e1*_t46;
  const double _t140 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t141 = 0.2e1*_t140;
  const double _t142 = _t141*_t18;
  const double _t143 = -_t139 + _t142;
  const double _t144 = my_piecewise3(_t17, _t143, 0);
  const double _t145 = my_piecewise3(_t25, -_t143, 0);
  const double _t146 = (0.1e1 / (_t56 * _t56));
  const double _t147 = (0.2e1 / 0.9e1)*_t146;
  const double _t148 = _t53*(_t54 * _t54);
  const double _t149 = -my_piecewise3(_t14, 0, _t103*_t144 - _t137*_t138) - my_piecewise3(_t24, 0, _t101*_t145 - _t147*_t148);
  const double _t151 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t152 = (0.10e2 / 0.9e1)*_t151;
  const double _t153 = _t31*_t34;
  const double _t154 = _t152*_t153;
  const double _t155 = my_piecewise3(_t24, 0, _t154);
  const double _t156 = (0.1e1 / (na * POW_1_3(na)));
  const double _t157 = (0.2e1 / 0.9e1)*_t33;
  const double _t158 = _t61*_t65;
  const double _t159 = my_piecewise3(_t14, 0, (0.10e2 / 0.9e1)*_t151*_t30*_t31 - _t156*_t157 - 0.8e1 / 0.9e1*_t158);
  const double _t160 = _t155 + _t159;
  const double _t161 = (0.1e1 / 0.2e1)*_t155 + (0.1e1 / 0.2e1)*_t159;
  const double _t162 = _t160*_t35 + _t161 + _t68*_t69;
  const double _t166 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t167 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t168 = _t166*_t167;
  const double _t170 = (0.1e1 / 0.36e2)*_t151;
  const double _t171 = _t3*_t86;
  const double _t172 = (0.2e1 / 0.9e1)*_t171;
  const double _t198 = (0.4e1 / 0.9e1)*_t171;
  const double _t199 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t202 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t203 = _t202*_t3;
  const double _t205 = (0.4e1 / 0.3e1)*_t86;
  const double _t227 = my_piecewise3(_t17, _t142, 0);
  const double _t228 = _t137*_t50;
  const double _t229 = my_piecewise3(_t25, -_t142, 0);
  const double _t230 = _t147*_t55;
  const double _t231 = -my_piecewise3(_t14, 0, -_t102*_t228 + _t103*_t227) - my_piecewise3(_t24, 0, -_t100*_t230 + _t101*_t229);
  const double _t233 = _t30*_t31;
  const double _t234 = _t152*_t233;
  const double _t235 = my_piecewise3(_t14, 0, -0.4e1 / 0.9e1*_t158 + _t234);
  const double _t236 = _t107*_t61;
  const double _t237 = my_piecewise3(_t24, 0, _t154 - 0.4e1 / 0.9e1*_t236);
  const double _t238 = _t235 + _t237;
  const double _t239 = (0.1e1 / 0.2e1)*_t235 + (0.1e1 / 0.2e1)*_t237;
  const double _t240 = _t110*_t68 + _t238*_t35 + _t239;
  const double _t258 = _t139 + _t142;
  const double _t259 = my_piecewise3(_t17, _t258, 0);
  const double _t260 = (_t102 * _t102);
  const double _t261 = _t137*_t45;
  const double _t262 = (_t100 * _t100);
  const double _t263 = _t147*_t53;
  const double _t264 = my_piecewise3(_t25, -_t258, 0);
  const double _t265 = -my_piecewise3(_t14, 0, _t103*_t259 - _t260*_t261) - my_piecewise3(_t24, 0, _t101*_t264 - _t262*_t263);
  const double _t267 = my_piecewise3(_t14, 0, _t234);
  const double _t268 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t269 = my_piecewise3(_t24, 0, (0.10e2 / 0.9e1)*_t151*_t31*_t34 - _t157*_t268 - 0.8e1 / 0.9e1*_t236);
  const double _t270 = _t267 + _t269;
  const double _t271 = (0.1e1 / 0.2e1)*_t267 + (0.1e1 / 0.2e1)*_t269;
  const double _t272 = _t109*_t110 + _t270*_t35 + _t271;
  const double _t274 = 0.2e1*_t104;
  const double _t295 = _t151*_t3;
  const double _t310 = (0.8e1 / 0.3e1)*_t86;
  const double _t326 = pow(_t9, -0.3e1 / 0.2e1);
  const double _t339 = ((params->h) * (params->h));
  const double _t357 = (0.8e1 / 0.27e2)/(_t51 * _t51 * _t51);
  const double _t358 = _t357*_t45;
  const double _t359 = 0.6e1*_t140;
  const double _t360 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t361 = 0.6e1*_t18*_t360;
  const double _t362 = -_t359 + _t361;
  const double _t363 = _t136*_t50;
  const double _t364 = (0.8e1 / 0.27e2)/(_t56 * _t56 * _t56);
  const double _t365 = _t364*_t53;
  const double _t366 = _t146*_t55;
  const double _t367 = (0.80e2 / 0.27e2)*_t202;
  const double _t368 = _t153*_t367;
  const double _t369 = -_t368;
  const double _t370 = my_piecewise3(_t24, 0, _t369);
  const double _t371 = (0.8e1 / 0.27e2)*_t33;
  const double _t372 = _t156*_t61;
  const double _t373 = _t151*_t31;
  const double _t374 = _t373*_t65;
  const double _t375 = _t233*_t367;
  const double _t376 = -_t375;
  const double _t377 = my_piecewise3(_t14, 0, _t371/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t372 + (0.20e2 / 0.9e1)*_t374 + _t376);
  const double _t387 = (0.1e1 / 0.36e2)*_t360/M_PI;
  const double _t389 = _t199*_t3;
  const double _t390 = (0.14e2 / 0.27e2)*_t389;
  const double _t392 = (0.1e1 / 0.9e1)*_t202;
  const double _t416 = (0.28e2 / 0.9e1)*_t199;
  const double _t428 = -_t141 + _t361;
  const double _t429 = (0.4e1 / 0.9e1)*_t227;
  const double _t430 = (0.4e1 / 0.9e1)*_t229;
  const double _t431 = my_piecewise3(_t24, 0, (0.20e2 / 0.27e2)*_t107*_t151*_t31 - _t368);
  const double _t432 = my_piecewise3(_t14, 0, (0.4e1 / 0.27e2)*_t372 + (0.40e2 / 0.27e2)*_t374 + _t376);
  const double _t435 = 0.2e1*_t240;
  const double _t436 = 0.2e1*_t231;
  const double _t457 = _t141 + _t361;
  const double _t458 = _t102*_t136*_t45;
  const double _t459 = _t100*_t146*_t53;
  const double _t460 = my_piecewise3(_t14, 0, (0.20e2 / 0.27e2)*_t151*_t31*_t65 - _t375);
  const double _t461 = _t268*_t61;
  const double _t462 = _t107*_t373;
  const double _t463 = my_piecewise3(_t24, 0, _t369 + (0.4e1 / 0.27e2)*_t461 + (0.40e2 / 0.27e2)*_t462);
  const double _t464 = 0.2e1*_t110;
  const double _t477 = _t359 + _t361;
  const double _t478 = my_piecewise3(_t14, 0, _t376);
  const double _t479 = my_piecewise3(_t24, 0, _t369 + _t371/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t461 + (0.20e2 / 0.9e1)*_t462);
  const double _t493 = (0.2e1 / 0.3e1)*_t86;
  const double _t494 = (0.1e1 / 0.12e2)*_t295;
  const double _t514 = (0.1e1 / 0.6e1)*_t295;
  double _hc0[15];
  cha_t(p, _t7, _t10*_t8, _hc0);
  double _hc1[5];
  e0(p, _t7, _hc1);
  double _hc2[5];
  e1(p, _t7, _hc2);
  double _hc3[15];
  cha_t(p, _t7, 0, _hc3);
  const double _t29 = -_hc1[0] + _hc2[0];
  const double _t37 = _t29*_t36;
  const double _t38 = _hc1[0] + _t28*_t37;
  const double _t39 = ((_hc0[0]) * (_hc0[0]));
  const double _t40 = _t39 + 0.1e1;
  const double _t41 = (0.1e1 / (_t38));
  const double _t42 = _t41*params->h;
  const double _t43 = pow(_t40, _t42);
  const double _t44 = _t38*_t43;
  const double _t59 = _t37*_t58;
  const double _t71 = _t28*_t29;
  const double _t72 = _t70*_t71;
  const double _t75 = _hc1[1]*_t74;
  const double _t76 = -_hc2[1]*_t74 + _t75;
  const double _t78 = _t76*_t77;
  const double _t79 = -_t75 + _t78;
  const double _t80 = _t59 + _t72 + _t79;
  const double _t81 = _t43*_t80;
  const double _t82 = _t4*_t81;
  const double _t83 = _hc0[0]*_t42;
  const double _t84 = (0.1e1 / (_t40));
  const double _t87 = _hc3[1]*_t10;
  const double _t88 = _t86*_t87;
  const double _t89 = -_hc0[5]*_t85 - 0.8e1 / 0.3e1*_t88;
  const double _t90 = _t84*_t89;
  const double _t91 = _t83*_t90;
  const double _t92 = -_t80;
  const double _t93 = (0.1e1 / (_t38 * _t38));
  const double _t94 = params->h*log(_t40);
  const double _t95 = _t93*_t94;
  const double _t96 = _t91 + _t92*_t95;
  const double _t97 = _t44*_t96;
  const double _t98 = _t4*_t97;
  const double _t105 = _t104*_t37;
  const double _t112 = _t111*_t71;
  const double _t113 = _t105 + _t112 + _t79;
  const double _t114 = _t113*_t43;
  const double _t115 = _t114*_t4;
  const double _t116 = -_t113;
  const double _t117 = _t116*_t95 + _t91;
  const double _t118 = _t117*_t44;
  const double _t119 = _t118*_t4;
  const double _t120 = _t84*params->h;
  const double _t121 = _t120*_t43;
  const double _t122 = _hc0[0]*_t121;
  const double _t124 = _hc3[1]*_t123;
  const double _t125 = _t124*_t5;
  const double _t126 = _t122*_t125;
  const double _t127 = 0.2e1*_t43;
  const double _t128 = _t120*_t127;
  const double _t129 = _hc0[0]*_t128;
  const double _t130 = _t125*_t129;
  const double _t131 = 0.2e1*_t81;
  const double _t132 = 0.2e1*_t97;
  const double _t133 = (_t96 * _t96);
  const double _t134 = _t133*_t44;
  const double _t135 = 0.2e1*_t96;
  const double _t150 = _t149*_t37;
  const double _t163 = _t162*_t71;
  const double _t164 = _t29*_t58;
  const double _t165 = _t164*_t70;
  const double _t169 = _hc1[2]*_t168;
  const double _t173 = _hc1[1]*_t172 + _t169*_t170;
  const double _t174 = (0.2e1 / 0.9e1)*_hc2[1]*_t1*_t2*_t86 + (0.1e1 / 0.36e2)*_hc2[2]*_t151*_t166*_t167 - _t173;
  const double _t175 = _t174*_t77;
  const double _t176 = _t173 + _t175;
  const double _t177 = _t36*_t76;
  const double _t178 = _t177*_t58;
  const double _t179 = _t28*_t76;
  const double _t180 = _t179*_t70;
  const double _t181 = 0.2e1*_t178 + 0.2e1*_t180;
  const double _t182 = _t150 + _t163 + 0.2e1*_t165 + _t176 + _t181;
  const double _t183 = _t182*_t43;
  const double _t184 = _t183*_t4;
  const double _t185 = -_t182;
  const double _t186 = _t185*_t95;
  const double _t187 = -0.1e1 / 0.3e1*_hc1[1]*_t1*_t2*_t8 + 0.2e1*_t78;
  const double _t188 = -_t187 - 0.2e1*_t59 - 0.2e1*_t72;
  const double _t189 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t190 = _t189*_t94;
  const double _t191 = _t190*_t92;
  const double _t192 = _t188*_t191;
  const double _t193 = _t93*params->h;
  const double _t194 = _hc0[0]*_t193;
  const double _t195 = _t194*_t90;
  const double _t196 = _t195*_t92;
  const double _t197 = 0.2e1*_t196;
  const double _t200 = _t199*_t87;
  const double _t201 = _hc3[6]*_t10;
  const double _t204 = _t201*_t203;
  const double _t206 = -_hc0[9]*_t74 - _t201*_t205;
  const double _t207 = _hc0[5]*_t198 + (0.56e2 / 0.9e1)*_t200 + (0.4e1 / 0.9e1)*_t204 - _t206*_t85;
  const double _t208 = _t83*_t84;
  const double _t209 = _t207*_t208;
  const double _t210 = -_hc0[5]*_t74 - 0.4e1 / 0.3e1*_t88;
  const double _t211 = _t42*_t90;
  const double _t212 = _t210*_t211;
  const double _t213 = (0.1e1 / (_t40 * _t40));
  const double _t214 = (_t89 * _t89);
  const double _t215 = _t213*_t214;
  const double _t216 = _t39*_t42;
  const double _t217 = _t215*_t216;
  const double _t218 = _t209 + _t212 - _t217;
  const double _t219 = _t186 + _t192 + _t197 + _t218;
  const double _t220 = _t219*_t44;
  const double _t221 = _t117*_t82;
  const double _t222 = _t115*_t96;
  const double _t223 = _t111*_t29;
  const double _t224 = _t223*_t58;
  const double _t225 = _t104*_t29;
  const double _t226 = _t225*_t70;
  const double _t232 = _t231*_t37;
  const double _t241 = _t240*_t71;
  const double _t242 = _t104*_t177;
  const double _t243 = _t111*_t179;
  const double _t244 = _t176 + _t178 + _t180 + _t224 + _t226 + _t232 + _t241 + _t242 + _t243;
  const double _t245 = _t4*_t43;
  const double _t246 = _t244*_t245;
  const double _t247 = -_t244;
  const double _t248 = _t247*_t95;
  const double _t249 = -0.2e1*_t105 - 0.2e1*_t112 - _t187;
  const double _t250 = _t191*_t249;
  const double _t251 = _t116*_t195;
  const double _t252 = _t196 + _t218 + _t248 + _t250 + _t251;
  const double _t253 = _t4*_t44;
  const double _t254 = 0.2e1*_t114;
  const double _t255 = (_t117 * _t117);
  const double _t256 = _t255*_t44;
  const double _t257 = 0.2e1*_t117;
  const double _t266 = _t265*_t37;
  const double _t273 = _t272*_t71;
  const double _t275 = 0.2e1*_t242 + 0.2e1*_t243;
  const double _t276 = _t176 + _t223*_t274 + _t266 + _t273 + _t275;
  const double _t277 = _t276*_t43;
  const double _t278 = _t277*_t4;
  const double _t279 = -_t276;
  const double _t280 = _t279*_t95;
  const double _t281 = _t190*_t249;
  const double _t282 = _t116*_t281;
  const double _t283 = 0.2e1*_t251;
  const double _t284 = _t218 + _t280 + _t282 + _t283;
  const double _t285 = _t284*_t44;
  const double _t286 = _t124*_t8;
  const double _t287 = _t122*_t286;
  const double _t288 = _t125*_t208;
  const double _t289 = _t288*_t81;
  const double _t290 = _t126*_t96;
  const double _t291 = _t194*_t92;
  const double _t292 = _t286*_t84;
  const double _t293 = _t291*_t292;
  const double _t294 = _hc3[6]*_t123;
  const double _t296 = _t294*_t295;
  const double _t297 = -_t124*_t205 - 0.1e1 / 0.6e1*_t296;
  const double _t298 = _t208*_t297;
  const double _t299 = _t211*_t286;
  const double _t300 = _t213*_t216;
  const double _t301 = _t300*_t89;
  const double _t302 = _t286*_t301;
  const double _t303 = _t298 + (0.1e1 / 0.2e1)*_t299 - _t302;
  const double _t304 = _t293 + _t303;
  const double _t305 = _t304*_t44;
  const double _t306 = _t287 + _t289 + _t290 + _t305*_t4;
  const double _t307 = _t129*_t286;
  const double _t308 = _t130*_t96;
  const double _t309 = 0.2e1*_t293;
  const double _t311 = -_t124*_t310 - 0.1e1 / 0.3e1*_t296;
  const double _t312 = _t208*_t311;
  const double _t313 = _t299 - 0.2e1*_t302;
  const double _t314 = _t312 + _t313;
  const double _t315 = _t309 + _t314;
  const double _t316 = _t315*_t44;
  const double _t317 = _t114*_t288;
  const double _t318 = _t116*_t194;
  const double _t319 = _t292*_t318;
  const double _t320 = _t303 + _t319;
  const double _t321 = _t320*_t44;
  const double _t322 = _t117*_t126 + _t287 + _t317 + _t321*_t4;
  const double _t323 = 0.2e1*_t319;
  const double _t324 = _t314 + _t323;
  const double _t325 = _t324*_t44;
  const double _t327 = _hc3[1]*_t326;
  const double _t328 = _t122*_t327;
  const double _t329 = _t328*_t6;
  const double _t330 = ((_hc3[1]) * (_hc3[1]));
  const double _t331 = _t330/_t9;
  const double _t332 = _t331*_t60;
  const double _t333 = _t121*_t332;
  const double _t334 = (0.1e1 / 0.2e1)*_t333;
  const double _t335 = _t43*params->h;
  const double _t336 = _t213*_t39;
  const double _t337 = _t332*_t336;
  const double _t338 = _t335*_t337;
  const double _t340 = _t337*_t339;
  const double _t341 = _t41*_t43;
  const double _t342 = _t340*_t341;
  const double _t343 = -_t329 + _t334 - _t338 + _t342;
  const double _t344 = _t328*_t5;
  const double _t345 = _t127*params->h;
  const double _t346 = _t337*_t345;
  const double _t347 = _t127*_t41;
  const double _t348 = _t340*_t347;
  const double _t349 = _t333 - _t344 - _t346 + _t348;
  const double _t350 = _t327*_t5;
  const double _t351 = _t129*_t350;
  const double _t352 = _t128*_t332;
  const double _t353 = 0.4e1*_t338;
  const double _t354 = 0.4e1*_t342;
  const double _t355 = _t81*_t96;
  const double _t356 = 0.3e1*_t82;
  const double _t378 = _t29*_t70;
  const double _t379 = _t174*_t36;
  const double _t380 = _t379*_t58;
  const double _t381 = _t149*_t177;
  const double _t382 = _t162*_t179;
  const double _t383 = _t174*_t28;
  const double _t384 = _t383*_t70;
  const double _t385 = _t58*_t76;
  const double _t386 = _t385*_t70;
  const double _t388 = _hc1[3]*_t387;
  const double _t391 = _hc1[1]*_t390;
  const double _t393 = _t169*_t392;
  const double _t394 = -_t388 - _t391 - _t393 + _t77*(-_hc2[1]*_t390 - _hc2[2]*_t168*_t392 - _hc2[3]*_t387 + _t388 + _t391 + _t393);
  const double _t395 = 0.3e1*_t149*_t378 + 0.3e1*_t162*_t164 + _t37*(-my_piecewise3(_t14, 0, _t103*my_piecewise3(_t17, -_t362, 0) - 0.2e1 / 0.3e1*_t144*_t363 + _t358*(_t49 * _t49 * _t49)) - my_piecewise3(_t24, 0, _t101*my_piecewise3(_t25, _t362, 0) - 0.2e1 / 0.3e1*_t145*_t366 + _t365*(_t54 * _t54 * _t54))) + 0.3e1*_t380 + 0.3e1*_t381 + 0.3e1*_t382 + 0.3e1*_t384 + 0.6e1*_t386 + _t394 + _t71*(0.2e1*_t160*_t69 + _t161*_t68 + _t35*(_t370 + _t377) + (0.1e1 / 0.2e1)*_t370 + (0.1e1 / 0.2e1)*_t377);
  const double _t396 = 0.2e1*_t209 + 0.2e1*_t212 - 0.2e1*_t217;
  const double _t397 = _hc1[1]*_t198 + (0.1e1 / 0.18e2)*_t151*_t169 + 0.2e1*_t175;
  const double _t398 = _t188*_t190;
  const double _t399 = 0.2e1*_t185;
  const double _t400 = -0.1e1 / 0.2e1*_hc1[1]*_t1*_t2*_t8 + 0.3e1*_t78;
  const double _t401 = _t94/(_t38 * _t38 * _t38 * _t38);
  const double _t402 = _t188*_t92;
  const double _t403 = _t401*_t402;
  const double _t404 = _t215*_t39;
  const double _t405 = _t193*_t92;
  const double _t406 = _t404*_t405;
  const double _t407 = _t185*_t195;
  const double _t408 = _t207*_t84;
  const double _t409 = _t291*_t408;
  const double _t410 = _t210*_t90;
  const double _t411 = _t405*_t410;
  const double _t412 = _hc0[0]*_t189;
  const double _t413 = _t402*_t412;
  const double _t414 = _t90*params->h;
  const double _t415 = _t413*_t414;
  const double _t417 = _hc3[10]*_t10;
  const double _t418 = (_t89 * _t89 * _t89);
  const double _t419 = _t213*_t83;
  const double _t420 = 0.2e1*_t42;
  const double _t421 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))/(_t40 * _t40 * _t40);
  const double _t422 = _t420*_t421;
  const double _t423 = _t210*_t42;
  const double _t424 = _t423*_t84;
  const double _t425 = 0.2e1*_t207;
  const double _t426 = _t215*_t83;
  const double _t427 = -_t207*_t301 + _t208*(-0.28e2 / 0.27e2*_hc0[5]*_t389 + (0.8e1 / 0.9e1)*_t1*_t2*_t206*_t86 - _t10*_t310*(_hc3[10]*_t168*_t170 + _hc3[6]*_t172) - 0.56e2 / 0.27e2*_t201*_t3/(_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)) - _t85*(_hc0[9]*_t172 + _t201*_t416 + (0.2e1 / 0.9e1)*_t203*_t417 - _t74*(-_hc0[12]*_t74 - _t205*_t417)) - 0.560e3 / 0.27e2*_t87/(_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4))) - _t210*_t426 + _t211*(_hc0[5]*_t172 + (0.28e2 / 0.9e1)*_t200 + (0.2e1 / 0.9e1)*_t204 - _t206*_t74) - _t301*((0.8e1 / 0.9e1)*_hc0[5]*_t171 + (0.112e3 / 0.9e1)*_t200 + (0.8e1 / 0.9e1)*_t204 - 0.2e1 / 0.3e1*_t206*_t73) - _t418*_t419 + _t418*_t422 + _t424*_t425;
  const double _t433 = _t104*_t379;
  const double _t434 = _t111*_t383;
  const double _t437 = _t274*_t76;
  const double _t438 = 0.2e1*_t111*_t385 + _t177*_t436 + _t179*_t435 + _t394 + _t437*_t70;
  const double _t439 = _t149*_t223 + _t162*_t225 + _t164*_t435 + _t37*(-my_piecewise3(_t14, 0, _t102*_t138*_t357 - _t102*_t144*_t261 + _t103*my_piecewise3(_t17, -_t428, 0) - _t363*_t429) - my_piecewise3(_t24, 0, -_t100*_t145*_t263 + _t100*_t148*_t364 + _t101*my_piecewise3(_t25, _t428, 0) - _t366*_t430)) + _t378*_t436 + 0.2e1*_t380 + _t381 + _t382 + 0.2e1*_t384 + 0.2e1*_t386 + _t433 + _t434 + _t438 + _t71*(_t110*_t160 + _t238*_t69 + _t239*_t68 + _t35*(_t431 + _t432) + (0.1e1 / 0.2e1)*_t431 + (0.1e1 / 0.2e1)*_t432);
  const double _t440 = _t131*_t96;
  const double _t441 = _t318*_t408;
  const double _t442 = _t116*_t193;
  const double _t443 = _t410*_t442;
  const double _t444 = -0.3e1*_t105 - 0.3e1*_t112 - _t400;
  const double _t445 = _t404*_t442;
  const double _t446 = _t425*_t84;
  const double _t447 = 0.2e1*_t247;
  const double _t448 = _t412*_t414;
  const double _t449 = _t249*_t92;
  const double _t450 = 0.2e1*_t449;
  const double _t451 = _t195*_t447 + _t427 + _t448*_t450;
  const double _t452 = 0.2e1*_t252;
  const double _t453 = _t127*_t244;
  const double _t454 = _t254*_t96;
  const double _t455 = _t117*_t131;
  const double _t456 = _t117*_t132 + _t44*_t452 + _t453 + _t454 + _t455;
  const double _t465 = _t177*_t265;
  const double _t466 = _t179*_t272;
  const double _t467 = _t111*_t437 + _t164*_t272 + _t223*_t436 + _t225*_t435 + _t265*_t378 + _t37*(-my_piecewise3(_t14, 0, _t103*my_piecewise3(_t17, -_t457, 0) - _t228*_t259 + _t260*_t357*_t50 - _t429*_t458) - my_piecewise3(_t24, 0, _t101*my_piecewise3(_t25, _t457, 0) - _t230*_t264 + _t262*_t364*_t55 - _t430*_t459)) + _t380 + _t384 + 0.2e1*_t433 + 0.2e1*_t434 + _t438 + _t465 + _t466 + _t71*(_t238*_t464 + _t271*_t68 + _t35*(_t460 + _t463) + (0.1e1 / 0.2e1)*_t460 + (0.1e1 / 0.2e1)*_t463);
  const double _t468 = _t117*_t254;
  const double _t469 = -0.4e1*_t104*_t223 - 0.4e1*_t242 - 0.4e1*_t243 - 0.2e1*_t266 - 0.2e1*_t273 - _t397;
  const double _t470 = 0.2e1*_t281;
  const double _t471 = _t195*_t279;
  const double _t472 = _t401*_t444;
  const double _t473 = _t116*_t249;
  const double _t474 = _t448*_t473;
  const double _t475 = _t114*_t117;
  const double _t476 = 0.3e1*_t115;
  const double _t480 = 0.6e1*_t104*_t111*_t76 + 0.3e1*_t223*_t265 + 0.3e1*_t225*_t272 + _t37*(-my_piecewise3(_t14, 0, (_t102 * _t102 * _t102)*_t358 + _t103*my_piecewise3(_t17, -_t477, 0) - 0.2e1 / 0.3e1*_t259*_t458) - my_piecewise3(_t24, 0, (_t100 * _t100 * _t100)*_t365 + _t101*my_piecewise3(_t25, _t477, 0) - 0.2e1 / 0.3e1*_t264*_t459)) + _t394 + 0.3e1*_t433 + 0.3e1*_t434 + 0.3e1*_t465 + 0.3e1*_t466 + _t71*(_t109*_t271 + _t270*_t464 + _t35*(_t478 + _t479) + (0.1e1 / 0.2e1)*_t478 + (0.1e1 / 0.2e1)*_t479);
  const double _t481 = _t297*_t84;
  const double _t482 = _t291*_t481;
  const double _t483 = _t194*_t292;
  const double _t484 = _t120*_t286;
  const double _t485 = _t413*_t484;
  const double _t486 = _t286*_t90;
  const double _t487 = _t405*_t486;
  const double _t488 = _t286*_t89;
  const double _t489 = _t336*_t488;
  const double _t490 = _t405*_t489;
  const double _t491 = _t487 - 0.2e1*_t490;
  const double _t492 = _t203*_t294;
  const double _t495 = _hc3[10]*_t123;
  const double _t496 = _t286*_t42;
  const double _t497 = _t408*_t496;
  const double _t498 = _t286*_t426;
  const double _t499 = _t286*_t300;
  const double _t500 = _t210*_t419*_t488;
  const double _t501 = -_t207*_t499 + _t208*(_t124*_t416 + (0.4e1 / 0.9e1)*_t492 - _t85*(-_t294*_t493 - _t494*_t495)) + _t211*(-_t124*_t493 - 0.1e1 / 0.12e2*_t296) + _t214*_t286*_t422 - _t301*_t311 + _t423*_t481 + (0.1e1 / 0.2e1)*_t497 - _t498 - _t500;
  const double _t502 = 0.2e1*_t82;
  const double _t503 = 0.2e1*_t298 + _t313;
  const double _t504 = _t183*_t288;
  const double _t505 = _t208*_t286;
  const double _t506 = _t131*_t505 + _t307*_t96;
  const double _t507 = _t126*_t133 + _t126*_t219 + _t253*(_t185*_t483 + 0.2e1*_t482 + _t485 + _t491 + _t501) + _t288*_t440 + _t304*_t502 + 0.2e1*_t305 + _t504 + _t506 + _t98*(_t309 + _t503);
  const double _t508 = _t505*_t81;
  const double _t509 = _t287*_t96;
  const double _t510 = 0.4e1*_t288;
  const double _t511 = 0.2e1*_t299 - 0.4e1*_t302 + 0.2e1*_t312;
  const double _t512 = _t311*_t84;
  const double _t513 = _t291*_t512;
  const double _t515 = 0.4e1*_t421;
  const double _t516 = _t208*((0.56e2 / 0.9e1)*_t124*_t199 + (0.8e1 / 0.9e1)*_t492 - _t85*(-_t205*_t294 - _t495*_t514)) + _t211*_t297 + _t214*_t496*_t515 - _t301*(-0.16e2 / 0.3e1*_t124*_t86 - 0.2e1 / 0.3e1*_t296) + _t311*_t424 - _t425*_t499 + _t497 - 0.2e1*_t498 - 0.2e1*_t500;
  const double _t517 = _t114*_t505;
  const double _t518 = _t117*_t287;
  const double _t519 = _t318*_t481;
  const double _t520 = _t442*_t486;
  const double _t521 = _t412*_t484;
  const double _t522 = _t442*_t489;
  const double _t523 = _t115*_t304 + _t117*_t289 + _t117*_t290 + _t119*_t304 + _t126*_t252 + _t244*_t288*_t43 + _t253*(_t247*_t483 + _t449*_t521 + _t482 + (0.1e1 / 0.2e1)*_t487 - _t490 + _t501 + _t519 + (0.1e1 / 0.2e1)*_t520 - _t522) + _t305 + _t317*_t96 + _t320*_t82 + _t320*_t98 + _t321 + _t508 + _t509 + _t517 + _t518;
  const double _t524 = _t318*_t512;
  const double _t525 = _t520 - 0.2e1*_t522;
  const double _t526 = _t117*_t307 + _t254*_t505;
  const double _t527 = _t279*_t483;
  const double _t528 = _t473*_t521;
  const double _t529 = 0.2e1*_t115;
  const double _t530 = _t277*_t288;
  const double _t531 = _t119*(_t323 + _t503) + _t126*_t255 + _t126*_t284 + _t253*(_t501 + 0.2e1*_t519 + _t525 + _t527 + _t528) + _t288*_t468 + _t320*_t529 + 0.2e1*_t321 + _t526 + _t530;
  const double _t532 = _t151*_t331;
  const double _t533 = _t532*_t84;
  const double _t534 = _t405*_t533;
  const double _t535 = _t336*_t532;
  const double _t536 = _t405*_t535;
  const double _t537 = _t327*_t8;
  const double _t538 = _t537*_t84;
  const double _t539 = _t291*_t538;
  const double _t540 = _hc3[6]*_t326;
  const double _t541 = _t211*_t537;
  const double _t542 = _t301*_t537;
  const double _t543 = _t532*_t89;
  const double _t544 = _t419*_t543;
  const double _t545 = -0.2e1*_t297*_t499 + _t481*_t496;
  const double _t546 = _t208*(_t327*_t493 + _t494*_t540) + _t422*_t543 - 0.1e1 / 0.4e1*_t541 + (0.1e1 / 0.2e1)*_t542 - 0.3e1 / 0.2e1*_t544 + _t545;
  const double _t547 = _t332*_t81;
  const double _t548 = _t42*_t84;
  const double _t549 = _t547*_t548;
  const double _t550 = _t130*_t304;
  const double _t551 = _t340*_t93;
  const double _t552 = _t551*_t81;
  const double _t553 = _t300*_t547;
  const double _t554 = _t208*_t327*_t6;
  const double _t555 = _t121*_t532;
  const double _t556 = _t335*_t535;
  const double _t557 = _t328*_t8;
  const double _t558 = _t339*_t535;
  const double _t559 = _t341*_t558;
  const double _t560 = (0.1e1 / 0.2e1)*_t555 - _t556 - 0.1e1 / 0.2e1*_t557 + _t559;
  const double _t561 = _t253*((0.1e1 / 0.2e1)*_t534 - _t536 - 0.1e1 / 0.2e1*_t539 + _t546) - _t329*_t96 + _t334*_t96 - _t338*_t96 + _t342*_t96 + (0.1e1 / 0.2e1)*_t549 + _t550 + _t552 - _t553 - _t554*_t81 + _t560;
  const double _t562 = _t311*_t499;
  const double _t563 = _t42*_t543;
  const double _t564 = _t208*(_t205*_t327 + _t514*_t540) + (0.1e1 / 0.2e1)*_t496*_t512 + _t515*_t563 - 0.1e1 / 0.2e1*_t541 + _t542 - 0.3e1*_t544 + _t545 - _t562;
  const double _t565 = _t126*_t315;
  const double _t566 = _t208*_t350;
  const double _t567 = _t300*_t332;
  const double _t568 = -_t345*_t535 + _t347*_t558 + _t555 - _t557;
  const double _t569 = _t131*_t551 - _t131*_t567 + _t253*(_t534 - 0.2e1*_t536 - _t539 + _t564) + _t333*_t96 - _t344*_t96 - _t346*_t96 + _t348*_t96 + _t549 + _t550 + _t565 - _t566*_t81 + _t568;
  const double _t570 = _t208*((0.1e1 / 0.3e1)*_t295*_t540 + _t310*_t327) + _t286*_t420*_t512 + 0.8e1*_t421*_t563 - _t541 + 0.2e1*_t542 - 0.6e1*_t544 - 0.4e1*_t562;
  const double _t571 = _t332*_t548;
  const double _t572 = _t128*_t532 - _t129*_t537 - 0.4e1*_t556 + 0.4e1*_t559;
  const double _t573 = _t442*_t533;
  const double _t574 = _t442*_t535;
  const double _t575 = _t318*_t538;
  const double _t576 = _t114*_t571;
  const double _t577 = _t130*_t320;
  const double _t578 = _t114*_t551;
  const double _t579 = _t114*_t567;
  const double _t580 = -_t114*_t554 - _t117*_t329 + _t117*_t334 - _t117*_t338 + _t117*_t342 + _t253*(_t546 + (0.1e1 / 0.2e1)*_t573 - _t574 - 0.1e1 / 0.2e1*_t575) + _t560 + (0.1e1 / 0.2e1)*_t576 + _t577 + _t578 - _t579;
  const double _t581 = _t126*_t324;
  const double _t582 = -_t114*_t566 + _t117*_t333 - _t117*_t344 - _t117*_t346 + _t117*_t348 + _t253*(_t564 + _t573 - 0.2e1*_t574 - _t575) + _t254*_t551 - _t254*_t567 + _t568 + _t576 + _t577 + _t581;
  const double _t583 = _hc3[1]*_t122*_t5/pow(_t9, 0.5e1 / 0.2e1);
  const double _t584 = _t330*_t60/(_t9 * _t9);
  const double _t585 = _t121*_t584;
  const double _t586 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t326;
  const double _t587 = _t335*_t586;
  const double _t588 = _hc0[0]*_t213;
  const double _t589 = _t587*_t588;
  const double _t590 = _t140*_t589;
  const double _t591 = _t336*_t584;
  const double _t592 = _t335*_t591;
  const double _t593 = _t421*_t587;
  const double _t594 = _t339*_t341;
  const double _t595 = (0.3e1 / 0.2e1)*_t594;
  const double _t596 = _t140*_t586;
  const double _t597 = _t588*_t596;
  const double _t598 = _t421*_t596;
  const double _t599 = _t43*_t93*((params->h) * (params->h) * (params->h));
  const double _t600 = _t598*_t599;
  const double _t601 = 0.3e1*_t594;
  const double _t602 = _t141*_t593 + (0.3e1 / 0.4e1)*_t583 - 0.3e1 / 0.4e1*_t585 - 0.3e1 / 0.2e1*_t590 - _t591*_t595 + (0.3e1 / 0.2e1)*_t592 + _t595*_t597 - _t598*_t601 + _t600;
  const double _t603 = _t140*_t593;
  const double _t604 = _t421*_t586;
  const double _t605 = _t359*_t594;
  const double _t606 = _t141*_t599*_t604 + (0.3e1 / 0.2e1)*_t583 - 0.3e1 / 0.2e1*_t585 - 0.3e1*_t590 - _t591*_t601 + 0.3e1*_t592 + _t597*_t601 + 0.4e1*_t603 - _t604*_t605;
  const double _t607 = _t591*_t594;
  const double _t608 = _t594*_t598;
  const double _t609 = -_t359*_t589 + 0.3e1*_t583 - 0.3e1*_t585 + _t586*_t588*_t605 + 0.6e1*_t592 + 0.4e1*_t600 + 0.8e1*_t603 - 0.6e1*_t607 - 0.12e2*_t608;

  const double zk = _t44;
  const double dF_dna = _t44 + _t82 + _t98;
  const double dF_dnb = _t115 + _t119 + _t44;
  const double dF_dgaa = _t126;
  const double dF_dgab = _t130;
  const double dF_dgbb = _t126;
  const double d2F_dna2 = _t131 + _t132 + _t134*_t4 + _t135*_t82 + _t184 + _t220*_t4;
  const double d2F_dna_dnb = _t114 + _t117*_t98 + _t118 + _t221 + _t222 + _t246 + _t252*_t253 + _t81 + _t97;
  const double d2F_dnb2 = _t115*_t257 + 0.2e1*_t118 + _t254 + _t256*_t4 + _t278 + _t285*_t4;
  const double d2F_dna_dgaa = _t306;
  const double d2F_dna_dgab = _t131*_t288 + _t307 + _t308 + _t316*_t4;
  const double d2F_dna_dgbb = _t306;
  const double d2F_dnb_dgaa = _t322;
  const double d2F_dnb_dgab = _t117*_t130 + _t254*_t288 + _t307 + _t325*_t4;
  const double d2F_dnb_dgbb = _t322;
  const double d2F_dgaa2 = _t343;
  const double d2F_dgaa_dgab = _t349;
  const double d2F_dgaa_dgbb = _t343;
  const double d2F_dgab2 = -_t351 + _t352 - _t353 + _t354;
  const double d2F_dgab_dgbb = _t349;
  const double d2F_dgbb2 = _t343;
  const double d3F_dna3 = _t133*_t356 + 0.3e1*_t134 + 0.3e1*_t183 + 0.3e1*_t184*_t96 + _t219*_t356 + _t219*_t98 + 0.3e1*_t220 + _t245*_t395 + _t253*(_t96 * _t96 * _t96) + _t253*(_t191*(-0.2e1*_t150 - 0.2e1*_t163 - 0.4e1*_t165 - 0.4e1*_t178 - 0.4e1*_t180 - _t397) - _t395*_t95 + _t398*_t399 + _t403*(-_t400 - 0.3e1*_t59 - 0.3e1*_t72) - 0.3e1*_t406 + 0.3e1*_t407 + 0.3e1*_t409 + 0.3e1*_t411 + 0.3e1*_t415 + _t427) + 0.6e1*_t355 + _t98*(0.2e1*_t186 + 0.2e1*_t192 + 0.4e1*_t196 + _t396);
  const double d3F_dna2_dnb = _t115*_t133 + _t115*_t219 + _t117*_t184 + _t119*_t133 + _t119*_t219 + _t134 + _t135*_t221 + _t135*_t246 + _t183 + _t220 + _t245*_t439 + _t253*(_t185*_t281 + _t191*(-_t181 - 0.2e1*_t224 - 0.2e1*_t226 - 0.2e1*_t232 - 0.2e1*_t241 - _t275 - _t397) + _t247*_t398 + _t291*_t446 + _t403*_t444 - 0.2e1*_t406 + _t407 + 0.2e1*_t411 + _t415 - _t439*_t95 + _t441 + _t443 - _t445 + _t451) + _t440 + _t452*_t82 + _t456 + _t98*(_t197 + 0.2e1*_t248 + 0.2e1*_t250 + _t283 + _t396);
  const double d3F_dna_dnb2 = _t115*_t452 + _t119*_t452 + _t222*_t257 + _t245*_t467 + _t246*_t257 + _t253*(_t191*_t469 + _t247*_t470 + _t318*_t446 - _t406 + _t409 + _t411 + 0.2e1*_t443 - 0.2e1*_t445 + _t449*_t472 + _t451 - _t467*_t95 + _t471 + _t474) + _t255*_t82 + _t255*_t98 + _t256 + _t277 + _t278*_t96 + _t284*_t82 + _t284*_t98 + _t285 + _t456 + _t468;
  const double d3F_dnb3 = (_t117 * _t117 * _t117)*_t253 + 0.3e1*_t117*_t278 + _t119*_t284 + _t119*(0.4e1*_t251 + 0.2e1*_t280 + 0.2e1*_t282 + _t396) + _t245*_t480 + _t253*(_t116*_t190*_t469 + _t279*_t470 + _t427 + 0.3e1*_t441 + 0.3e1*_t443 - 0.3e1*_t445 + 0.3e1*_t471 + _t472*_t473 + 0.3e1*_t474 - _t480*_t95) + _t255*_t476 + 0.3e1*_t256 + 0.3e1*_t277 + _t284*_t476 + 0.3e1*_t285 + 0.6e1*_t475;
  const double d3F_dna2_dgaa = _t507;
  const double d3F_dna2_dgab = _t130*_t133 + _t130*_t219 + _t253*(_t399*_t483 + 0.2e1*_t485 + 0.2e1*_t487 - 0.4e1*_t490 + 0.2e1*_t513 + _t516) + _t315*_t502 + 0.2e1*_t316 + _t355*_t510 + 0.2e1*_t504 + 0.4e1*_t508 + 0.4e1*_t509 + _t98*(0.4e1*_t293 + _t511);
  const double d3F_dna2_dgbb = _t507;
  const double d3F_dna_dnb_dgaa = _t523;
  const double d3F_dna_dnb_dgab = _t115*_t315 + _t117*_t308 + _t119*_t315 + _t130*_t252 + _t253*(_t447*_t483 + _t450*_t521 + _t491 + _t513 + _t516 + _t524 + _t525) + _t288*_t453 + _t288*_t454 + _t288*_t455 + _t316 + _t324*_t82 + _t324*_t98 + _t325 + _t506 + _t526;
  const double d3F_dna_dnb_dgbb = _t523;
  const double d3F_dnb2_dgaa = _t531;
  const double d3F_dnb2_dgab = _t119*(0.4e1*_t319 + _t511) + _t130*_t255 + _t130*_t284 + _t253*(_t516 + 0.2e1*_t520 - 0.4e1*_t522 + 0.2e1*_t524 + 0.2e1*_t527 + 0.2e1*_t528) + _t324*_t529 + 0.2e1*_t325 + _t475*_t510 + 0.4e1*_t517 + 0.4e1*_t518 + 0.2e1*_t530;
  const double d3F_dnb2_dgbb = _t531;
  const double d3F_dna_dgaa2 = _t561;
  const double d3F_dna_dgaa_dgab = _t569;
  const double d3F_dna_dgaa_dgbb = _t561;
  const double d3F_dna_dgab2 = -_t131*_t566 + _t131*_t571 + _t253*(0.2e1*_t534 - 0.4e1*_t536 - 0.2e1*_t539 + _t570) - _t351*_t96 + _t352*_t96 - _t353*_t96 + _t354*_t96 + 0.4e1*_t552 - 0.4e1*_t553 + 0.4e1*_t565 + _t572;
  const double d3F_dna_dgab_dgbb = _t569;
  const double d3F_dna_dgbb2 = _t561;
  const double d3F_dnb_dgaa2 = _t580;
  const double d3F_dnb_dgaa_dgab = _t582;
  const double d3F_dnb_dgaa_dgbb = _t580;
  const double d3F_dnb_dgab2 = -_t117*_t351 + _t117*_t352 - _t117*_t353 + _t117*_t354 + _t253*(_t570 + 0.2e1*_t573 - 0.4e1*_t574 - 0.2e1*_t575) - _t254*_t566 + _t254*_t571 + _t572 + 0.4e1*_t578 - 0.4e1*_t579 + 0.4e1*_t581;
  const double d3F_dnb_dgab_dgbb = _t582;
  const double d3F_dnb_dgbb2 = _t580;
  const double d3F_dgaa3 = _t602;
  const double d3F_dgaa2_dgab = _t606;
  const double d3F_dgaa2_dgbb = _t602;
  const double d3F_dgaa_dgab2 = _t609;
  const double d3F_dgaa_dgab_dgbb = _t606;
  const double d3F_dgaa_dgbb2 = _t602;
  const double d3F_dgab3 = 0.6e1*_t583 - 0.6e1*_t585 - 0.12e2*_t590 + 0.12e2*_t592 + 0.12e2*_t594*_t597 + 0.8e1*_t600 + 0.16e2*_t603 - 0.12e2*_t607 - 0.24e2*_t608;
  const double d3F_dgab2_dgbb = _t609;
  const double d3F_dgab_dgbb2 = _t606;
  const double d3F_dgbb3 = _t602;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_chachiyo_params *params = (const gga_c_chachiyo_params *)(p->params);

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
  const double _t15 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t16 = _t15 - 0.1e1;
  const double _t17 = _t13 > 0;
  const double _t18 = na - nb;
  const double _t19 = _t11*_t18;
  const double _t20 = p->zeta_threshold - 0.1e1;
  const double _t21 = my_piecewise3(_t17, _t19, _t20);
  const double _t22 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t21));
  const double _t23 = _t11*(-_t12 + 0.2e1*nb);
  const double _t24 = _t23 <= 0;
  const double _t25 = _t23 > 0;
  const double _t26 = my_piecewise3(_t25, -_t19, _t20);
  const double _t27 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t26));
  const double _t28 = -my_piecewise3(_t14, _t16, _t22) - my_piecewise3(_t24, _t16, _t27);
  const double _t30 = (POW_1_3(na) * POW_1_3(na));
  const double _t31 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t32 = (0.1e1 / (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t33 = _t31*_t32;
  const double _t34 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t35 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t15, _t30*_t33) + (0.1e1 / 0.2e1)*my_piecewise3(_t24, _t15, _t33*_t34);
  const double _t36 = (_t35 * _t35) + _t35 + 0.1e1;
  const double _t45 = (0.1e1 / (_t4 * _t4));
  const double _t46 = _t18*_t45;
  const double _t47 = -_t11 + _t46;
  const double _t48 = my_piecewise3(_t17, -_t47, 0);
  const double _t49 = _t21 + 0.1e1;
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = _t22 + 0.1e1;
  const double _t52 = (0.2e1 / 0.3e1)*_t51;
  const double _t53 = _t50*_t52;
  const double _t54 = my_piecewise3(_t25, _t47, 0);
  const double _t55 = _t26 + 0.1e1;
  const double _t56 = (0.1e1 / (_t55));
  const double _t57 = _t27 + 0.1e1;
  const double _t58 = (0.2e1 / 0.3e1)*_t57;
  const double _t59 = _t56*_t58;
  const double _t60 = -my_piecewise3(_t14, 0, _t48*_t53) - my_piecewise3(_t24, 0, _t54*_t59);
  const double _t62 = (0.1e1 / (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t63 = _t31*_t62;
  const double _t64 = (0.2e1 / 0.3e1)*_t63;
  const double _t65 = _t34*_t64;
  const double _t66 = my_piecewise3(_t24, 0, -_t65);
  const double _t67 = (0.1e1 / (POW_1_3(na)));
  const double _t68 = _t30*_t64;
  const double _t69 = my_piecewise3(_t14, 0, (0.2e1 / 0.3e1)*_t31*_t32*_t67 - _t68);
  const double _t70 = _t66 + _t69;
  const double _t71 = (0.1e1 / 0.2e1)*_t66 + (0.1e1 / 0.2e1)*_t69;
  const double _t72 = _t35*_t70 + _t71;
  const double _t75 = _t3*_t8;
  const double _t76 = (0.1e1 / 0.6e1)*_t75;
  const double _t79 = _t28*_t36;
  const double _t85 = (0.1e1 / 0.3e1)*_t75;
  const double _t86 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t101 = _t11 + _t46;
  const double _t102 = my_piecewise3(_t25, _t101, 0);
  const double _t103 = my_piecewise3(_t17, -_t101, 0);
  const double _t104 = -my_piecewise3(_t14, 0, _t103*_t53) - my_piecewise3(_t24, 0, _t102*_t59);
  const double _t106 = my_piecewise3(_t14, 0, -_t68);
  const double _t107 = (0.1e1 / (POW_1_3(nb)));
  const double _t108 = my_piecewise3(_t24, 0, (0.2e1 / 0.3e1)*_t107*_t31*_t32 - _t65);
  const double _t109 = _t106 + _t108;
  const double _t110 = (0.1e1 / 0.2e1)*_t106 + (0.1e1 / 0.2e1)*_t108;
  const double _t111 = _t109*_t35 + _t110;
  const double _t123 = (0.1e1 / (_t10));
  const double _t134 = (_t48 * _t48);
  const double _t135 = (0.1e1 / (_t49 * _t49));
  const double _t136 = _t135*_t51;
  const double _t137 = (0.2e1 / 0.9e1)*_t136;
  const double _t138 = 0.2e1*_t45;
  const double _t139 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t140 = 0.2e1*_t139;
  const double _t141 = _t140*_t18;
  const double _t142 = -_t138 + _t141;
  const double _t143 = my_piecewise3(_t17, _t142, 0);
  const double _t144 = my_piecewise3(_t25, -_t142, 0);
  const double _t145 = (_t54 * _t54);
  const double _t146 = (0.1e1 / (_t55 * _t55));
  const double _t147 = _t146*_t57;
  const double _t148 = (0.2e1 / 0.9e1)*_t147;
  const double _t149 = -my_piecewise3(_t14, 0, -_t134*_t137 + _t143*_t53) - my_piecewise3(_t24, 0, _t144*_t59 - _t145*_t148);
  const double _t151 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t152 = (0.10e2 / 0.9e1)*_t151;
  const double _t153 = _t31*_t34;
  const double _t154 = _t152*_t153;
  const double _t155 = my_piecewise3(_t24, 0, _t154);
  const double _t156 = (0.1e1 / (na * POW_1_3(na)));
  const double _t157 = (0.2e1 / 0.9e1)*_t33;
  const double _t158 = _t63*_t67;
  const double _t159 = my_piecewise3(_t14, 0, (0.10e2 / 0.9e1)*_t151*_t30*_t31 - _t156*_t157 - 0.8e1 / 0.9e1*_t158);
  const double _t160 = _t155 + _t159;
  const double _t161 = (0.1e1 / 0.2e1)*_t155 + (0.1e1 / 0.2e1)*_t159;
  const double _t162 = _t160*_t35 + _t161 + _t70*_t71;
  const double _t166 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t167 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t168 = _t166*_t167;
  const double _t170 = (0.1e1 / 0.36e2)*_t151;
  const double _t171 = _t3*_t86;
  const double _t172 = (0.2e1 / 0.9e1)*_t171;
  const double _t198 = _t10*_t86;
  const double _t199 = (0.4e1 / 0.3e1)*_t198;
  const double _t202 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t205 = (0.4e1 / 0.9e1)*_t171;
  const double _t206 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t232 = my_piecewise3(_t17, _t141, 0);
  const double _t233 = _t103*_t137;
  const double _t234 = my_piecewise3(_t25, -_t141, 0);
  const double _t235 = _t102*_t148;
  const double _t236 = -my_piecewise3(_t14, 0, _t232*_t53 - _t233*_t48) - my_piecewise3(_t24, 0, _t234*_t59 - _t235*_t54);
  const double _t238 = _t30*_t31;
  const double _t239 = _t152*_t238;
  const double _t240 = my_piecewise3(_t14, 0, -0.4e1 / 0.9e1*_t158 + _t239);
  const double _t241 = _t107*_t63;
  const double _t242 = my_piecewise3(_t24, 0, _t154 - 0.4e1 / 0.9e1*_t241);
  const double _t243 = _t240 + _t242;
  const double _t244 = (0.1e1 / 0.2e1)*_t240 + (0.1e1 / 0.2e1)*_t242;
  const double _t245 = _t110*_t70 + _t243*_t35 + _t244;
  const double _t269 = _t138 + _t141;
  const double _t270 = my_piecewise3(_t17, _t269, 0);
  const double _t271 = (_t103 * _t103);
  const double _t272 = (_t102 * _t102);
  const double _t273 = my_piecewise3(_t25, -_t269, 0);
  const double _t274 = -my_piecewise3(_t14, 0, -_t137*_t271 + _t270*_t53) - my_piecewise3(_t24, 0, -_t148*_t272 + _t273*_t59);
  const double _t276 = my_piecewise3(_t14, 0, _t239);
  const double _t277 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t278 = my_piecewise3(_t24, 0, (0.10e2 / 0.9e1)*_t151*_t31*_t34 - _t157*_t277 - 0.8e1 / 0.9e1*_t241);
  const double _t279 = _t276 + _t278;
  const double _t280 = (0.1e1 / 0.2e1)*_t276 + (0.1e1 / 0.2e1)*_t278;
  const double _t281 = _t109*_t110 + _t279*_t35 + _t280;
  const double _t283 = 0.2e1*_t104;
  const double _t304 = _t151*_t3;
  const double _t343 = pow(_t9, -0.3e1 / 0.2e1);
  const double _t348 = (0.1e1 / (_t9));
  const double _t357 = ((params->h) * (params->h));
  const double _t378 = (_t48 * _t48 * _t48);
  const double _t379 = (0.1e1 / (_t49 * _t49 * _t49));
  const double _t380 = (0.8e1 / 0.27e2)*_t379*_t51;
  const double _t381 = 0.6e1*_t139;
  const double _t382 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t383 = 0.6e1*_t382;
  const double _t384 = _t18*_t383;
  const double _t385 = -_t381 + _t384;
  const double _t386 = my_piecewise3(_t17, -_t385, 0);
  const double _t387 = _t135*_t52;
  const double _t388 = _t143*_t387;
  const double _t389 = my_piecewise3(_t25, _t385, 0);
  const double _t390 = (_t54 * _t54 * _t54);
  const double _t391 = (0.1e1 / (_t55 * _t55 * _t55));
  const double _t392 = (0.8e1 / 0.27e2)*_t391*_t57;
  const double _t393 = _t146*_t58;
  const double _t394 = _t144*_t393;
  const double _t395 = -my_piecewise3(_t14, 0, _t378*_t380 + _t386*_t53 - _t388*_t48) - my_piecewise3(_t24, 0, _t389*_t59 + _t390*_t392 - _t394*_t54);
  const double _t397 = (0.80e2 / 0.27e2)*_t206;
  const double _t398 = _t153*_t397;
  const double _t399 = -_t398;
  const double _t400 = my_piecewise3(_t24, 0, _t399);
  const double _t401 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t402 = (0.8e1 / 0.27e2)*_t33;
  const double _t403 = _t156*_t63;
  const double _t404 = _t151*_t31;
  const double _t405 = _t404*_t67;
  const double _t406 = _t238*_t397;
  const double _t407 = -_t406;
  const double _t408 = my_piecewise3(_t14, 0, _t401*_t402 + (0.4e1 / 0.9e1)*_t403 + (0.20e2 / 0.9e1)*_t405 + _t407);
  const double _t409 = _t400 + _t408;
  const double _t410 = 0.2e1*_t160;
  const double _t411 = (0.1e1 / 0.2e1)*_t400 + (0.1e1 / 0.2e1)*_t408;
  const double _t412 = _t161*_t70 + _t35*_t409 + _t410*_t71 + _t411;
  const double _t425 = (0.1e1 / 0.36e2)*_t382;
  const double _t426 = (0.1e1 / (M_PI));
  const double _t429 = _t202*_t3;
  const double _t430 = (0.14e2 / 0.27e2)*_t429;
  const double _t432 = (0.1e1 / 0.9e1)*_t206;
  const double _t469 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t471 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t475 = (0.8e1 / 0.3e1)*_t198;
  const double _t476 = (0.28e2 / 0.9e1)*_t202;
  const double _t478 = (0.2e1 / 0.9e1)*_t206;
  const double _t479 = _t3*_t478;
  const double _t501 = (0.2e1 / 0.3e1)*_t75;
  const double _t510 = -_t140 + _t384;
  const double _t511 = my_piecewise3(_t17, -_t510, 0);
  const double _t512 = (0.4e1 / 0.9e1)*_t136;
  const double _t513 = _t232*_t512;
  const double _t514 = my_piecewise3(_t25, _t510, 0);
  const double _t515 = (0.4e1 / 0.9e1)*_t147;
  const double _t516 = _t234*_t515;
  const double _t517 = -my_piecewise3(_t14, 0, _t103*_t134*_t380 - _t143*_t233 - _t48*_t513 + _t511*_t53) - my_piecewise3(_t24, 0, _t102*_t145*_t392 - _t144*_t235 + _t514*_t59 - _t516*_t54);
  const double _t519 = my_piecewise3(_t24, 0, (0.20e2 / 0.27e2)*_t107*_t151*_t31 - _t398);
  const double _t520 = my_piecewise3(_t14, 0, (0.4e1 / 0.27e2)*_t403 + (0.40e2 / 0.27e2)*_t405 + _t407);
  const double _t521 = _t519 + _t520;
  const double _t522 = (0.1e1 / 0.2e1)*_t519 + (0.1e1 / 0.2e1)*_t520;
  const double _t523 = _t110*_t160 + _t243*_t71 + _t244*_t70 + _t35*_t521 + _t522;
  const double _t527 = 0.2e1*_t245;
  const double _t528 = 0.2e1*_t236;
  const double _t571 = _t140 + _t384;
  const double _t572 = my_piecewise3(_t17, -_t571, 0);
  const double _t573 = _t137*_t270;
  const double _t574 = my_piecewise3(_t25, _t571, 0);
  const double _t575 = _t148*_t273;
  const double _t576 = -my_piecewise3(_t14, 0, -_t103*_t513 + _t271*_t380*_t48 - _t48*_t573 + _t53*_t572) - my_piecewise3(_t24, 0, -_t102*_t516 + _t272*_t392*_t54 - _t54*_t575 + _t574*_t59);
  const double _t578 = my_piecewise3(_t14, 0, (0.20e2 / 0.27e2)*_t151*_t31*_t67 - _t406);
  const double _t579 = _t277*_t63;
  const double _t580 = _t107*_t404;
  const double _t581 = my_piecewise3(_t24, 0, _t399 + (0.4e1 / 0.27e2)*_t579 + (0.40e2 / 0.27e2)*_t580);
  const double _t582 = _t578 + _t581;
  const double _t583 = 0.2e1*_t110;
  const double _t584 = (0.1e1 / 0.2e1)*_t578 + (0.1e1 / 0.2e1)*_t581;
  const double _t585 = _t243*_t583 + _t280*_t70 + _t35*_t582 + _t584;
  const double _t596 = 0.4e1*_t104;
  const double _t617 = _t381 + _t384;
  const double _t618 = my_piecewise3(_t17, -_t617, 0);
  const double _t619 = (_t103 * _t103 * _t103);
  const double _t620 = _t270*_t387;
  const double _t621 = (_t102 * _t102 * _t102);
  const double _t622 = my_piecewise3(_t25, _t617, 0);
  const double _t623 = _t273*_t393;
  const double _t624 = -my_piecewise3(_t14, 0, -_t103*_t620 + _t380*_t619 + _t53*_t618) - my_piecewise3(_t24, 0, -_t102*_t623 + _t392*_t621 + _t59*_t622);
  const double _t626 = my_piecewise3(_t14, 0, _t407);
  const double _t627 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t628 = my_piecewise3(_t24, 0, _t399 + _t402*_t627 + (0.4e1 / 0.9e1)*_t579 + (0.20e2 / 0.9e1)*_t580);
  const double _t629 = _t626 + _t628;
  const double _t630 = (0.1e1 / 0.2e1)*_t626 + (0.1e1 / 0.2e1)*_t628;
  const double _t631 = _t109*_t280 + _t279*_t583 + _t35*_t629 + _t630;
  const double _t667 = _t123*_t86;
  const double _t669 = _t123*_t304;
  const double _t713 = (0.4e1 / 0.3e1)*_t667;
  const double _t883 = pow(_t9, -0.5e1 / 0.2e1);
  const double _t888 = (0.1e1 / (_t9 * _t9));
  const double _t889 = (0.3e1 / 0.4e1)*_t888;
  const double _t908 = ((params->h) * (params->h) * (params->h));
  const double _t951 = (0.56e2 / 0.81e2)*_t51/(_t49 * _t49 * _t49 * _t49);
  const double _t952 = 0.24e2*_t382;
  const double _t953 = pow(_t4, -0.5e1);
  const double _t954 = 0.24e2*_t18*_t953;
  const double _t955 = -_t952 + _t954;
  const double _t956 = (0.8e1 / 0.9e1)*_t136;
  const double _t957 = (0.56e2 / 0.81e2)*_t57/(_t55 * _t55 * _t55 * _t55);
  const double _t958 = (0.8e1 / 0.9e1)*_t147;
  const double _t959 = (0.880e3 / 0.81e2)*_t471;
  const double _t960 = _t153*_t959;
  const double _t961 = my_piecewise3(_t24, 0, _t960);
  const double _t962 = (0.56e2 / 0.81e2)*_t33;
  const double _t963 = _t401*_t63;
  const double _t964 = _t156*_t404;
  const double _t965 = _t206*_t31;
  const double _t966 = _t67*_t965;
  const double _t967 = -0.880e3 / 0.81e2*_t30*_t31*_t471;
  const double _t968 = my_piecewise3(_t14, 0, -_t962/(na * na * na * POW_1_3(na)) - 0.64e2 / 0.81e2*_t963 - 0.40e2 / 0.27e2*_t964 - 0.640e3 / 0.81e2*_t966 - _t967);
  const double _t981 = 0.12e2*_t72;
  const double _t984 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t985 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t986 = _t3*_t469;
  const double _t1037 = (0.4e1 / 0.3e1)*_t171;
  const double _t1038 = (0.280e3 / 0.27e2)*_t469;
  const double _t1062 = 0.12e2*_t382;
  const double _t1063 = -_t1062 + _t954;
  const double _t1064 = _t107*_t965;
  const double _t1065 = my_piecewise3(_t24, 0, -0.160e3 / 0.81e2*_t1064 + _t960);
  const double _t1066 = my_piecewise3(_t14, 0, -0.16e2 / 0.81e2*_t963 - 0.20e2 / 0.27e2*_t964 - 0.160e3 / 0.27e2*_t966 - _t967);
  const double _t1069 = 0.3e1*_t523;
  const double _t1070 = 0.3e1*_t245;
  const double _t1071 = 0.3e1*_t162;
  const double _t1073 = 0.3e1*_t517;
  const double _t1074 = 0.3e1*_t111;
  const double _t1075 = 0.3e1*_t72;
  const double _t1077 = 0.6e1*_t72;
  const double _t1087 = 0.4e1*_t236;
  const double _t1088 = 0.4e1*_t245;
  const double _t1133 = my_piecewise3(_t14, 0, -0.20e2 / 0.81e2*_t964 - 0.320e3 / 0.81e2*_t966 - _t967);
  const double _t1134 = _t277*_t404;
  const double _t1135 = -0.880e3 / 0.81e2*_t31*_t34*_t471;
  const double _t1136 = my_piecewise3(_t24, 0, -0.320e3 / 0.81e2*_t1064 - 0.20e2 / 0.81e2*_t1134 - _t1135);
  const double _t1139 = 0.2e1*_t585;
  const double _t1140 = 0.2e1*_t523;
  const double _t1141 = 0.2e1*_t576;
  const double _t1142 = 0.2e1*_t517;
  const double _t1144 = 0.4e1*_t111;
  const double _t1174 = _t1062 + _t954;
  const double _t1175 = _t238*_t959;
  const double _t1176 = my_piecewise3(_t14, 0, _t1175 - 0.160e3 / 0.81e2*_t966);
  const double _t1177 = _t627*_t63;
  const double _t1178 = my_piecewise3(_t24, 0, -0.160e3 / 0.27e2*_t1064 - 0.20e2 / 0.27e2*_t1134 - _t1135 - 0.16e2 / 0.81e2*_t1177);
  const double _t1179 = 0.3e1*_t280;
  const double _t1180 = 0.3e1*_t110;
  const double _t1185 = 0.6e1*_t111;
  const double _t1188 = 0.12e2*_t111;
  const double _t1204 = _t952 + _t954;
  const double _t1205 = my_piecewise3(_t14, 0, _t1175);
  const double _t1206 = my_piecewise3(_t24, 0, -0.640e3 / 0.81e2*_t1064 - 0.40e2 / 0.27e2*_t1134 - _t1135 - 0.64e2 / 0.81e2*_t1177 - _t962/(nb * nb * nb * POW_1_3(nb)));
  const double _t1249 = (0.14e2 / 0.9e1)*_t202;
  const double _t1290 = _t206*_t3;
  const double _t1291 = (0.4e1 / 0.9e1)*_t1290;
  const double _t1376 = _t343*_t86;
  const double _t1378 = _t304*_t343;
  const double _t1612 = (0.1e1 / (_t9 * _t9 * _t9));
  double _hc0[15];
  cha_t(p, _t7, _t10*_t8, _hc0);
  double _hc1[5];
  e0(p, _t7, _hc1);
  double _hc2[5];
  e1(p, _t7, _hc2);
  double _hc3[15];
  cha_t(p, _t7, 0, _hc3);
  const double _t29 = -_hc1[0] + _hc2[0];
  const double _t37 = _t29*_t36;
  const double _t38 = _hc1[0] + _t28*_t37;
  const double _t39 = ((_hc0[0]) * (_hc0[0]));
  const double _t40 = _t39 + 0.1e1;
  const double _t41 = (0.1e1 / (_t38));
  const double _t42 = _t41*params->h;
  const double _t43 = pow(_t40, _t42);
  const double _t44 = _t38*_t43;
  const double _t61 = _t37*_t60;
  const double _t73 = _t28*_t29;
  const double _t74 = _t72*_t73;
  const double _t77 = _hc1[1]*_t76;
  const double _t78 = -_hc2[1]*_t76 + _t77;
  const double _t80 = _t78*_t79;
  const double _t81 = -_t77 + _t80;
  const double _t82 = _t61 + _t74 + _t81;
  const double _t83 = _t43*_t82;
  const double _t84 = _t4*_t83;
  const double _t87 = _hc3[1]*_t86;
  const double _t88 = _t10*_t87;
  const double _t89 = -_hc0[5]*_t85 - 0.8e1 / 0.3e1*_t88;
  const double _t90 = (0.1e1 / (_t40));
  const double _t91 = _t42*_t90;
  const double _t92 = _hc0[0]*_t91;
  const double _t93 = _t89*_t92;
  const double _t94 = -_t82;
  const double _t95 = (0.1e1 / (_t38 * _t38));
  const double _t96 = params->h*log(_t40);
  const double _t97 = _t95*_t96;
  const double _t98 = _t93 + _t94*_t97;
  const double _t99 = _t44*_t98;
  const double _t100 = _t4*_t99;
  const double _t105 = _t104*_t37;
  const double _t112 = _t111*_t73;
  const double _t113 = _t105 + _t112 + _t81;
  const double _t114 = _t113*_t43;
  const double _t115 = _t114*_t4;
  const double _t116 = -_t113;
  const double _t117 = _t116*_t97 + _t93;
  const double _t118 = _t117*_t44;
  const double _t119 = _t118*_t4;
  const double _t120 = _t90*params->h;
  const double _t121 = _t120*_t43;
  const double _t122 = _hc0[0]*_t121;
  const double _t124 = _hc3[1]*_t123;
  const double _t125 = _t124*_t5;
  const double _t126 = _t122*_t125;
  const double _t127 = 0.2e1*_t126;
  const double _t128 = 0.2e1*_t83;
  const double _t129 = 0.2e1*_t99;
  const double _t130 = (_t98 * _t98);
  const double _t131 = _t130*_t44;
  const double _t132 = _t131*_t4;
  const double _t133 = 0.2e1*_t98;
  const double _t150 = _t149*_t37;
  const double _t163 = _t162*_t73;
  const double _t164 = _t29*_t60;
  const double _t165 = _t164*_t72;
  const double _t169 = _hc1[2]*_t168;
  const double _t173 = _hc1[1]*_t172 + _t169*_t170;
  const double _t174 = (0.2e1 / 0.9e1)*_hc2[1]*_t1*_t2*_t86 + (0.1e1 / 0.36e2)*_hc2[2]*_t151*_t166*_t167 - _t173;
  const double _t175 = _t174*_t79;
  const double _t176 = _t173 + _t175;
  const double _t177 = _t36*_t78;
  const double _t178 = _t177*_t60;
  const double _t179 = _t28*_t78;
  const double _t180 = _t179*_t72;
  const double _t181 = 0.2e1*_t178 + 0.2e1*_t180;
  const double _t182 = _t150 + _t163 + 0.2e1*_t165 + _t176 + _t181;
  const double _t183 = _t182*_t43;
  const double _t184 = _t183*_t4;
  const double _t185 = -_t182;
  const double _t186 = _t185*_t97;
  const double _t187 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t188 = _t187*_t96;
  const double _t189 = -0.1e1 / 0.3e1*_hc1[1]*_t1*_t2*_t8 + 0.2e1*_t80;
  const double _t190 = -_t189 - 0.2e1*_t61 - 0.2e1*_t74;
  const double _t191 = _t190*_t94;
  const double _t192 = _t188*_t191;
  const double _t193 = _hc0[0]*_t89;
  const double _t194 = _t94*_t95;
  const double _t195 = _t120*_t194;
  const double _t196 = _t193*_t195;
  const double _t197 = 0.2e1*_t196;
  const double _t200 = _hc0[9]*_t76 + _hc3[6]*_t199;
  const double _t201 = -_t200;
  const double _t203 = _hc3[1]*_t10;
  const double _t204 = _t202*_t203;
  const double _t207 = _hc3[6]*_t10;
  const double _t208 = _t207*_t3;
  const double _t209 = _t206*_t208;
  const double _t210 = _hc0[5]*_t205 + (0.56e2 / 0.9e1)*_t204 + (0.4e1 / 0.9e1)*_t209;
  const double _t211 = -_t201*_t85 + _t210;
  const double _t212 = _t211*_t92;
  const double _t213 = -_hc0[5]*_t76 - 0.4e1 / 0.3e1*_t88;
  const double _t214 = _t89*_t91;
  const double _t215 = _t213*_t214;
  const double _t216 = (_t89 * _t89);
  const double _t217 = (0.1e1 / (_t40 * _t40));
  const double _t218 = _t217*_t42;
  const double _t219 = _t218*_t39;
  const double _t220 = _t216*_t219;
  const double _t221 = _t212 + _t215 - _t220;
  const double _t222 = _t186 + _t192 + _t197 + _t221;
  const double _t223 = _t222*_t44;
  const double _t224 = _t223*_t4;
  const double _t225 = _t117*_t84;
  const double _t226 = _t115*_t98;
  const double _t227 = _t100*_t117;
  const double _t228 = _t111*_t29;
  const double _t229 = _t228*_t60;
  const double _t230 = _t104*_t29;
  const double _t231 = _t230*_t72;
  const double _t237 = _t236*_t37;
  const double _t246 = _t245*_t73;
  const double _t247 = _t104*_t177;
  const double _t248 = _t111*_t179;
  const double _t249 = _t176 + _t178 + _t180 + _t229 + _t231 + _t237 + _t246 + _t247 + _t248;
  const double _t250 = _t249*_t43;
  const double _t251 = _t250*_t4;
  const double _t252 = -_t249;
  const double _t253 = _t252*_t97;
  const double _t254 = -0.2e1*_t105 - 0.2e1*_t112 - _t189;
  const double _t255 = _t188*_t254;
  const double _t256 = _t255*_t94;
  const double _t257 = _t116*_t95;
  const double _t258 = _t120*_t193;
  const double _t259 = _t257*_t258;
  const double _t260 = _t196 + _t221 + _t253 + _t256 + _t259;
  const double _t261 = _t260*_t44;
  const double _t262 = _t261*_t4;
  const double _t263 = 0.2e1*_t114;
  const double _t264 = 0.2e1*_t118;
  const double _t265 = (_t117 * _t117);
  const double _t266 = _t265*_t44;
  const double _t267 = _t266*_t4;
  const double _t268 = 0.2e1*_t117;
  const double _t275 = _t274*_t37;
  const double _t282 = _t281*_t73;
  const double _t284 = 0.2e1*_t247 + 0.2e1*_t248;
  const double _t285 = _t176 + _t228*_t283 + _t275 + _t282 + _t284;
  const double _t286 = _t285*_t43;
  const double _t287 = _t286*_t4;
  const double _t288 = -_t285;
  const double _t289 = _t288*_t97;
  const double _t290 = _t116*_t255;
  const double _t291 = 0.2e1*_t259;
  const double _t292 = _t221 + _t289 + _t290 + _t291;
  const double _t293 = _t292*_t44;
  const double _t294 = _t293*_t4;
  const double _t295 = _t124*_t8;
  const double _t296 = _t122*_t295;
  const double _t297 = _t125*_t92;
  const double _t298 = _t297*_t83;
  const double _t299 = _t126*_t98;
  const double _t300 = _hc0[0]*_t195;
  const double _t301 = _t295*_t300;
  const double _t302 = _t123*_t87;
  const double _t303 = _hc3[6]*_t123;
  const double _t305 = _t303*_t304;
  const double _t306 = -0.4e1 / 0.3e1*_t302 - 0.1e1 / 0.6e1*_t305;
  const double _t307 = _t306*_t92;
  const double _t308 = _t214*_t295;
  const double _t309 = _t219*_t89;
  const double _t310 = _t295*_t309;
  const double _t311 = _t307 + (0.1e1 / 0.2e1)*_t308 - _t310;
  const double _t312 = _t301 + _t311;
  const double _t313 = _t312*_t44;
  const double _t314 = _t313*_t4;
  const double _t315 = _t296 + _t298 + _t299 + _t314;
  const double _t316 = 0.2e1*_t296;
  const double _t317 = _t128*_t297;
  const double _t318 = _t126*_t133;
  const double _t319 = 0.2e1*_t301;
  const double _t320 = -0.8e1 / 0.3e1*_t302 - 0.1e1 / 0.3e1*_t305;
  const double _t321 = _t320*_t92;
  const double _t322 = 0.2e1*_t309;
  const double _t323 = -_t295*_t322 + _t308;
  const double _t324 = _t321 + _t323;
  const double _t325 = _t319 + _t324;
  const double _t326 = _t325*_t44;
  const double _t327 = _t326*_t4;
  const double _t328 = _t114*_t297;
  const double _t329 = _t117*_t126;
  const double _t330 = _t120*_t257;
  const double _t331 = _hc0[0]*_t330;
  const double _t332 = _t295*_t331;
  const double _t333 = _t311 + _t332;
  const double _t334 = _t333*_t44;
  const double _t335 = _t334*_t4;
  const double _t336 = _t296 + _t328 + _t329 + _t335;
  const double _t337 = _t263*_t297;
  const double _t338 = _t126*_t268;
  const double _t339 = 0.2e1*_t332;
  const double _t340 = _t324 + _t339;
  const double _t341 = _t340*_t44;
  const double _t342 = _t341*_t4;
  const double _t344 = _hc3[1]*_t343;
  const double _t345 = _t122*_t344;
  const double _t346 = _t345*_t6;
  const double _t347 = ((_hc3[1]) * (_hc3[1]));
  const double _t349 = _t347*_t348;
  const double _t350 = _t349*_t62;
  const double _t351 = _t121*_t350;
  const double _t352 = (0.1e1 / 0.2e1)*_t351;
  const double _t353 = _t217*params->h;
  const double _t354 = _t353*_t43;
  const double _t355 = _t350*_t39;
  const double _t356 = _t354*_t355;
  const double _t358 = _t217*_t357;
  const double _t359 = _t355*_t358;
  const double _t360 = _t41*_t43;
  const double _t361 = _t359*_t360;
  const double _t362 = -_t346 + _t352 - _t356 + _t361;
  const double _t363 = _t345*_t5;
  const double _t364 = 0.2e1*_t356;
  const double _t365 = 0.2e1*_t361;
  const double _t366 = _t351 - _t363 - _t364 + _t365;
  const double _t367 = 0.2e1*_t363;
  const double _t368 = 0.2e1*_t351;
  const double _t369 = 0.4e1*_t356;
  const double _t370 = 0.4e1*_t361;
  const double _t371 = (_t98 * _t98 * _t98);
  const double _t372 = _t371*_t44;
  const double _t373 = 0.6e1*_t98;
  const double _t374 = _t373*_t83;
  const double _t375 = 0.3e1*_t130;
  const double _t376 = 0.3e1*_t183;
  const double _t377 = 0.3e1*_t98;
  const double _t396 = _t37*_t395;
  const double _t413 = _t412*_t73;
  const double _t414 = _t162*_t164;
  const double _t415 = _t29*_t72;
  const double _t416 = _t149*_t415;
  const double _t417 = _t174*_t36;
  const double _t418 = _t417*_t60;
  const double _t419 = _t149*_t177;
  const double _t420 = _t162*_t179;
  const double _t421 = _t174*_t28;
  const double _t422 = _t421*_t72;
  const double _t423 = _t60*_t78;
  const double _t424 = _t423*_t72;
  const double _t427 = _hc1[3]*_t426;
  const double _t428 = _t425*_t427;
  const double _t431 = _hc1[1]*_t430;
  const double _t433 = _t169*_t432;
  const double _t434 = -_hc2[1]*_t430 - _hc2[2]*_t168*_t432 - _hc2[3]*_t425*_t426 + _t428 + _t431 + _t433;
  const double _t435 = _t434*_t79;
  const double _t436 = -_t428 - _t431 - _t433 + _t435;
  const double _t437 = _t396 + _t413 + 0.3e1*_t414 + 0.3e1*_t416 + 0.3e1*_t418 + 0.3e1*_t419 + 0.3e1*_t420 + 0.3e1*_t422 + 0.6e1*_t424 + _t436;
  const double _t438 = _t43*_t437;
  const double _t439 = _t4*_t438;
  const double _t440 = 0.3e1*_t222;
  const double _t441 = 0.2e1*_t212 + 0.2e1*_t215 - 0.2e1*_t220;
  const double _t442 = 0.2e1*_t186 + 0.2e1*_t192 + 0.4e1*_t196 + _t441;
  const double _t443 = -_t437;
  const double _t444 = _t443*_t97;
  const double _t445 = _t151*_t169;
  const double _t446 = _hc1[1]*_t205 + 0.2e1*_t175 + (0.1e1 / 0.18e2)*_t445;
  const double _t447 = -0.2e1*_t150 - 0.2e1*_t163 - 0.4e1*_t165 - 0.4e1*_t178 - 0.4e1*_t180 - _t446;
  const double _t448 = _t188*_t94;
  const double _t449 = _t447*_t448;
  const double _t450 = _t188*_t190;
  const double _t451 = _t185*_t450;
  const double _t452 = -0.1e1 / 0.2e1*_hc1[1]*_t1*_t2*_t8 + 0.3e1*_t80;
  const double _t453 = -_t452 - 0.3e1*_t61 - 0.3e1*_t74;
  const double _t454 = (0.1e1 / (_t38 * _t38 * _t38 * _t38));
  const double _t455 = _t454*_t96;
  const double _t456 = _t191*_t455;
  const double _t457 = _t453*_t456;
  const double _t458 = _t216*_t39;
  const double _t459 = _t353*_t458;
  const double _t460 = _t194*_t459;
  const double _t461 = _t258*_t95;
  const double _t462 = _t185*_t461;
  const double _t463 = _hc0[0]*_t211;
  const double _t464 = _t195*_t463;
  const double _t465 = _t213*_t89;
  const double _t466 = _t195*_t465;
  const double _t467 = _t187*_t258;
  const double _t468 = _t191*_t467;
  const double _t470 = _t203*_t469;
  const double _t472 = _t208*_t471;
  const double _t473 = _hc3[10]*_t168;
  const double _t474 = _hc3[6]*_t172 + _t170*_t473;
  const double _t477 = _hc3[10]*_t10;
  const double _t480 = -_hc0[12]*_t76 - _hc3[10]*_t199;
  const double _t481 = _hc0[9]*_t172 + _t207*_t476 + _t477*_t479 - _t480*_t76;
  const double _t482 = -0.28e2 / 0.27e2*_hc0[5]*_t429 + (0.8e1 / 0.9e1)*_t1*_t2*_t201*_t86 - 0.560e3 / 0.27e2*_t470 - 0.56e2 / 0.27e2*_t472 - _t474*_t475 - _t481*_t85;
  const double _t483 = _t482*_t92;
  const double _t484 = _hc0[5]*_t172 + (0.28e2 / 0.9e1)*_t204 + _t208*_t478;
  const double _t485 = -_t201*_t76 + _t484;
  const double _t486 = _t214*_t485;
  const double _t487 = (_t89 * _t89 * _t89);
  const double _t488 = _t218*_t487;
  const double _t489 = _hc0[0]*_t488;
  const double _t490 = 0.2e1*_t487;
  const double _t491 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t492 = (0.1e1 / (_t40 * _t40 * _t40));
  const double _t493 = _t491*_t492;
  const double _t494 = _t42*_t493;
  const double _t495 = _t213*_t91;
  const double _t496 = _t211*_t495;
  const double _t497 = _t216*_t218;
  const double _t498 = _hc0[0]*_t497;
  const double _t499 = _t213*_t498;
  const double _t500 = _t211*_t309;
  const double _t502 = (0.8e1 / 0.9e1)*_hc0[5]*_t171 + (0.112e3 / 0.9e1)*_t204 + (0.8e1 / 0.9e1)*_t209;
  const double _t503 = -_t201*_t501 + _t502;
  const double _t504 = _t309*_t503;
  const double _t505 = _t483 + _t486 - _t489 + _t490*_t494 + 0.2e1*_t496 - _t499 - _t500 - _t504;
  const double _t506 = _t444 + _t449 + 0.2e1*_t451 + _t457 - 0.3e1*_t460 + 0.3e1*_t462 + 0.3e1*_t464 + 0.3e1*_t466 + 0.3e1*_t468 + _t505;
  const double _t507 = _t44*_t506;
  const double _t508 = _t162*_t230;
  const double _t509 = _t149*_t228;
  const double _t518 = _t37*_t517;
  const double _t524 = _t523*_t73;
  const double _t525 = _t104*_t417;
  const double _t526 = _t111*_t421;
  const double _t529 = 0.2e1*_t418 + 0.2e1*_t422;
  const double _t530 = _t111*_t423;
  const double _t531 = _t283*_t78;
  const double _t532 = _t177*_t528 + _t179*_t527 + _t436 + 0.2e1*_t530 + _t531*_t72;
  const double _t533 = _t164*_t527 + _t415*_t528 + _t419 + _t420 + 0.2e1*_t424 + _t508 + _t509 + _t518 + _t524 + _t525 + _t526 + _t529 + _t532;
  const double _t534 = _t4*_t43;
  const double _t535 = _t533*_t534;
  const double _t536 = _t128*_t98;
  const double _t537 = _t115*_t130;
  const double _t538 = -_t533;
  const double _t539 = _t538*_t97;
  const double _t540 = -_t181 - 0.2e1*_t229 - 0.2e1*_t231 - 0.2e1*_t237 - 0.2e1*_t246 - _t284 - _t446;
  const double _t541 = _t448*_t540;
  const double _t542 = _t188*_t252;
  const double _t543 = _t190*_t542;
  const double _t544 = _t185*_t255;
  const double _t545 = _t330*_t463;
  const double _t546 = _t330*_t465;
  const double _t547 = -0.3e1*_t105 - 0.3e1*_t112 - _t452;
  const double _t548 = _t456*_t547;
  const double _t549 = _t257*_t353;
  const double _t550 = _t458*_t549;
  const double _t551 = _t252*_t461;
  const double _t552 = _t467*_t94;
  const double _t553 = _t254*_t552;
  const double _t554 = _t505 + 0.2e1*_t551 + 0.2e1*_t553;
  const double _t555 = -0.2e1*_t460 + 0.2e1*_t464 + 0.2e1*_t466;
  const double _t556 = _t462 + _t468 + _t539 + _t541 + _t543 + _t544 + _t545 + _t546 + _t548 - _t550 + _t554 + _t555;
  const double _t557 = _t4*_t44;
  const double _t558 = _t117*_t184;
  const double _t559 = _t115*_t222;
  const double _t560 = 0.2e1*_t260;
  const double _t561 = _t197 + 0.2e1*_t253 + 0.2e1*_t256 + _t291 + _t441;
  const double _t562 = _t100*_t561;
  const double _t563 = 0.2e1*_t250;
  const double _t564 = _t263*_t98;
  const double _t565 = _t117*_t128;
  const double _t566 = _t117*_t129 + 0.2e1*_t261 + _t563 + _t564 + _t565;
  const double _t567 = _t281*_t29;
  const double _t568 = _t567*_t60;
  const double _t569 = _t274*_t29;
  const double _t570 = _t569*_t72;
  const double _t577 = _t37*_t576;
  const double _t586 = _t585*_t73;
  const double _t587 = _t177*_t274;
  const double _t588 = _t179*_t281;
  const double _t589 = 0.2e1*_t525 + 0.2e1*_t526;
  const double _t590 = _t111*_t531 + _t228*_t528 + _t230*_t527 + _t418 + _t422 + _t532 + _t568 + _t570 + _t577 + _t586 + _t587 + _t588 + _t589;
  const double _t591 = _t534*_t590;
  const double _t592 = _t117*_t263;
  const double _t593 = _t265*_t84;
  const double _t594 = -_t590;
  const double _t595 = _t594*_t97;
  const double _t597 = -_t228*_t596 - 0.4e1*_t247 - 0.4e1*_t248 - 0.2e1*_t275 - 0.2e1*_t282 - _t446;
  const double _t598 = _t448*_t597;
  const double _t599 = 0.2e1*_t255;
  const double _t600 = _t288*_t461;
  const double _t601 = _t455*_t94;
  const double _t602 = _t254*_t547;
  const double _t603 = _t601*_t602;
  const double _t604 = _t116*_t254;
  const double _t605 = _t467*_t604;
  const double _t606 = 0.2e1*_t545 + 0.2e1*_t546 - 0.2e1*_t550;
  const double _t607 = _t252*_t599 - _t460 + _t464 + _t466 + _t554 + _t595 + _t598 + _t600 + _t603 + _t605 + _t606;
  const double _t608 = _t287*_t98;
  const double _t609 = _t292*_t84;
  const double _t610 = (_t117 * _t117 * _t117);
  const double _t611 = _t44*_t610;
  const double _t612 = 0.6e1*_t117;
  const double _t613 = _t114*_t612;
  const double _t614 = 0.3e1*_t265;
  const double _t615 = 0.3e1*_t286;
  const double _t616 = 0.3e1*_t117;
  const double _t625 = _t37*_t624;
  const double _t632 = _t631*_t73;
  const double _t633 = 0.3e1*_t230;
  const double _t634 = 0.3e1*_t228;
  const double _t635 = _t104*_t78;
  const double _t636 = 0.6e1*_t635;
  const double _t637 = _t111*_t636 + _t274*_t634 + _t281*_t633 + _t436 + 0.3e1*_t525 + 0.3e1*_t526 + 0.3e1*_t587 + 0.3e1*_t588 + _t625 + _t632;
  const double _t638 = _t43*_t637;
  const double _t639 = _t4*_t638;
  const double _t640 = 0.3e1*_t292;
  const double _t641 = 0.4e1*_t259 + 0.2e1*_t289 + 0.2e1*_t290 + _t441;
  const double _t642 = -_t637;
  const double _t643 = _t642*_t97;
  const double _t644 = _t188*_t597;
  const double _t645 = _t116*_t644;
  const double _t646 = _t455*_t602;
  const double _t647 = _t116*_t646;
  const double _t648 = _t288*_t599 + _t505 + 0.3e1*_t545 + 0.3e1*_t546 - 0.3e1*_t550 + 0.3e1*_t600 + 0.3e1*_t605 + _t643 + _t645 + _t647;
  const double _t649 = _t44*_t648;
  const double _t650 = _t120*_t95;
  const double _t651 = _t185*_t650;
  const double _t652 = _hc0[0]*_t295;
  const double _t653 = _t651*_t652;
  const double _t654 = _t120*_t187;
  const double _t655 = _t191*_t654;
  const double _t656 = _t652*_t655;
  const double _t657 = _hc0[0]*_t306;
  const double _t658 = _t195*_t657;
  const double _t659 = _t195*_t89;
  const double _t660 = _t295*_t659;
  const double _t661 = _t194*_t353;
  const double _t662 = _t39*_t89;
  const double _t663 = _t661*_t662;
  const double _t664 = _t295*_t663;
  const double _t665 = _t660 - 0.2e1*_t664;
  const double _t666 = 0.2e1*_t658 + _t665;
  const double _t668 = (0.2e1 / 0.3e1)*_hc3[6];
  const double _t670 = _hc3[10]*_t669;
  const double _t671 = -_t667*_t668 - 0.1e1 / 0.12e2*_t670;
  const double _t672 = _t3*_t303;
  const double _t673 = _t206*_t672;
  const double _t674 = _t124*_t476 + (0.4e1 / 0.9e1)*_t673;
  const double _t675 = -_t671*_t85 + _t674;
  const double _t676 = _t675*_t92;
  const double _t677 = -0.2e1 / 0.3e1*_t302 - 0.1e1 / 0.12e2*_t305;
  const double _t678 = _t214*_t677;
  const double _t679 = _t306*_t495;
  const double _t680 = _t309*_t320;
  const double _t681 = _t295*_t91;
  const double _t682 = _t211*_t681;
  const double _t683 = _t295*_t498;
  const double _t684 = _t211*_t219;
  const double _t685 = _t295*_t684;
  const double _t686 = 0.2e1*_t216;
  const double _t687 = _t494*_t686;
  const double _t688 = _t193*_t218;
  const double _t689 = _t213*_t688;
  const double _t690 = _t295*_t689;
  const double _t691 = _t295*_t687 + _t676 + _t678 + _t679 - _t680 + (0.1e1 / 0.2e1)*_t682 - _t683 - _t685 - _t690;
  const double _t692 = _t653 + _t656 + _t666 + _t691;
  const double _t693 = _t44*_t692;
  const double _t694 = 0.2e1*_t84;
  const double _t695 = 0.2e1*_t307 + _t323;
  const double _t696 = _t319 + _t695;
  const double _t697 = _t126*_t130;
  const double _t698 = _t126*_t222;
  const double _t699 = _t183*_t297;
  const double _t700 = _t297*_t536;
  const double _t701 = _t295*_t92;
  const double _t702 = _t128*_t701 + _t133*_t296;
  const double _t703 = _t100*_t696 + _t312*_t694 + 0.2e1*_t313 + _t4*_t693 + _t697 + _t698 + _t699 + _t700 + _t702;
  const double _t704 = _t701*_t83;
  const double _t705 = 0.4e1*_t98;
  const double _t706 = 0.2e1*_t308 - 0.4e1*_t310 + 0.2e1*_t321;
  const double _t707 = 0.4e1*_t301 + _t706;
  const double _t708 = _hc0[0]*_t320;
  const double _t709 = _t195*_t708;
  const double _t710 = 0.2e1*_t660;
  const double _t711 = -0.4e1*_t664;
  const double _t712 = 0.2e1*_t709 + _t710 + _t711;
  const double _t714 = -_hc3[6]*_t713 - 0.1e1 / 0.6e1*_t670;
  const double _t715 = _t124*_t202;
  const double _t716 = (0.8e1 / 0.9e1)*_t673 + (0.56e2 / 0.9e1)*_t715;
  const double _t717 = -_t714*_t85 + _t716;
  const double _t718 = _t717*_t92;
  const double _t719 = _t214*_t306;
  const double _t720 = _t320*_t495;
  const double _t721 = -0.16e2 / 0.3e1*_t302 - _t668*_t669;
  const double _t722 = _t309*_t721;
  const double _t723 = 0.2e1*_t498;
  const double _t724 = _t216*_t494;
  const double _t725 = _t295*_t724;
  const double _t726 = -_t295*_t723 + _t682 - 0.2e1*_t685 - 0.2e1*_t690 + 0.4e1*_t725;
  const double _t727 = _t718 + _t719 + _t720 - _t722 + _t726;
  const double _t728 = 0.2e1*_t653 + 0.2e1*_t656;
  const double _t729 = _t712 + _t727 + _t728;
  const double _t730 = _t44*_t729;
  const double _t731 = _t114*_t701;
  const double _t732 = _t117*_t296;
  const double _t733 = _t115*_t312;
  const double _t734 = _t333*_t84;
  const double _t735 = _t126*_t260;
  const double _t736 = _t330*_t657;
  const double _t737 = _t252*_t650;
  const double _t738 = _t330*_t89;
  const double _t739 = _t295*_t738;
  const double _t740 = _t254*_t94;
  const double _t741 = _t654*_t740;
  const double _t742 = _t549*_t662;
  const double _t743 = _t295*_t742;
  const double _t744 = _t652*_t737 + _t652*_t741 + _t658 + (0.1e1 / 0.2e1)*_t660 - _t664 + _t691 + _t736 + (0.1e1 / 0.2e1)*_t739 - _t743;
  const double _t745 = _t100*_t333 + _t117*_t298 + _t117*_t299 + _t119*_t312 + _t250*_t297 + _t296*_t98 + _t313 + _t328*_t98 + _t334 + _t557*_t744 + _t704 + _t731 + _t732 + _t733 + _t734 + _t735;
  const double _t746 = _t330*_t708;
  const double _t747 = _t739 - 0.2e1*_t743;
  const double _t748 = 0.2e1*_t252;
  const double _t749 = _t650*_t652;
  const double _t750 = 0.2e1*_t741;
  const double _t751 = _t652*_t750 + _t748*_t749;
  const double _t752 = _t665 + _t709 + _t727 + _t746 + _t747 + _t751;
  const double _t753 = _t340*_t84;
  const double _t754 = _t115*_t325;
  const double _t755 = _t297*_t563;
  const double _t756 = _t297*_t564;
  const double _t757 = _t263*_t701 + _t268*_t296;
  const double _t758 = _t288*_t650;
  const double _t759 = _t652*_t758;
  const double _t760 = _t604*_t654;
  const double _t761 = _t652*_t760;
  const double _t762 = 0.2e1*_t736 + _t747;
  const double _t763 = _t691 + _t759 + _t761 + _t762;
  const double _t764 = _t44*_t763;
  const double _t765 = 0.2e1*_t115;
  const double _t766 = _t339 + _t695;
  const double _t767 = _t126*_t265;
  const double _t768 = _t126*_t292;
  const double _t769 = _t286*_t297;
  const double _t770 = _t119*_t766 + _t297*_t592 + _t333*_t765 + 0.2e1*_t334 + _t4*_t764 + _t757 + _t767 + _t768 + _t769;
  const double _t771 = 0.4e1*_t117;
  const double _t772 = _t114*_t117;
  const double _t773 = 0.4e1*_t772;
  const double _t774 = 0.4e1*_t332 + _t706;
  const double _t775 = 0.2e1*_t739;
  const double _t776 = -0.4e1*_t743;
  const double _t777 = 0.2e1*_t746 + _t775 + _t776;
  const double _t778 = 0.2e1*_t759 + 0.2e1*_t761;
  const double _t779 = _t727 + _t777 + _t778;
  const double _t780 = _t44*_t779;
  const double _t781 = _t151*_t349;
  const double _t782 = _t195*_t781;
  const double _t783 = _t39*_t781;
  const double _t784 = _t661*_t783;
  const double _t785 = _t344*_t8;
  const double _t786 = _t300*_t785;
  const double _t787 = _t343*_t87;
  const double _t788 = _hc3[6]*_t304;
  const double _t789 = _t343*_t788;
  const double _t790 = (0.2e1 / 0.3e1)*_t787 + (0.1e1 / 0.12e2)*_t789;
  const double _t791 = _t790*_t92;
  const double _t792 = _t214*_t785;
  const double _t793 = _t309*_t785;
  const double _t794 = _t494*_t781;
  const double _t795 = _t794*_t89;
  const double _t796 = _t688*_t781;
  const double _t797 = _t306*_t91;
  const double _t798 = _t295*_t797;
  const double _t799 = 0.2e1*_t306;
  const double _t800 = _t219*_t295;
  const double _t801 = _t798 - _t799*_t800;
  const double _t802 = _t791 - 0.1e1 / 0.4e1*_t792 + (0.1e1 / 0.2e1)*_t793 + 0.2e1*_t795 - 0.3e1 / 0.2e1*_t796 + _t801;
  const double _t803 = (0.1e1 / 0.2e1)*_t782 - _t784 - 0.1e1 / 0.2e1*_t786 + _t802;
  const double _t804 = _t44*_t803;
  const double _t805 = _t352*_t98;
  const double _t806 = _t350*_t91;
  const double _t807 = _t806*_t83;
  const double _t808 = (0.1e1 / 0.2e1)*_t807;
  const double _t809 = _t356*_t98;
  const double _t810 = _t127*_t312;
  const double _t811 = _t346*_t98;
  const double _t812 = _t361*_t98;
  const double _t813 = _t359*_t95;
  const double _t814 = _t813*_t83;
  const double _t815 = _t219*_t350;
  const double _t816 = _t815*_t83;
  const double _t817 = _t83*_t92;
  const double _t818 = _t344*_t6;
  const double _t819 = _t817*_t818;
  const double _t820 = _t121*_t781;
  const double _t821 = (0.1e1 / 0.2e1)*_t820;
  const double _t822 = _t354*_t783;
  const double _t823 = _t345*_t8;
  const double _t824 = (0.1e1 / 0.2e1)*_t823;
  const double _t825 = _t358*_t360;
  const double _t826 = _t783*_t825;
  const double _t827 = _t821 - _t822 - _t824 + _t826;
  const double _t828 = _t4*_t804 + _t805 + _t808 - _t809 + _t810 - _t811 + _t812 + _t814 - _t816 - _t819 + _t827;
  const double _t829 = _t782 - 0.2e1*_t784 - _t786;
  const double _t830 = (0.4e1 / 0.3e1)*_t787 + (0.1e1 / 0.6e1)*_t789;
  const double _t831 = _t830*_t92;
  const double _t832 = _t320*_t681;
  const double _t833 = _t219*_t320;
  const double _t834 = _t295*_t833;
  const double _t835 = -0.1e1 / 0.2e1*_t792 + _t793 + 0.4e1*_t795 - 0.3e1*_t796;
  const double _t836 = _t801 + _t831 + (0.1e1 / 0.2e1)*_t832 - _t834 + _t835;
  const double _t837 = _t829 + _t836;
  const double _t838 = _t44*_t837;
  const double _t839 = _t351*_t98;
  const double _t840 = _t126*_t325;
  const double _t841 = _t363*_t98;
  const double _t842 = _t344*_t5;
  const double _t843 = _t817*_t842;
  const double _t844 = _t820 - 0.2e1*_t822 - _t823 + 0.2e1*_t826;
  const double _t845 = _t128*_t813 - _t128*_t815 - _t133*_t356 + _t133*_t361 + _t4*_t838 + _t807 + _t810 + _t839 + _t840 - _t841 - _t843 + _t844;
  const double _t846 = (0.8e1 / 0.3e1)*_t787 + (0.1e1 / 0.3e1)*_t789;
  const double _t847 = _t846*_t92;
  const double _t848 = 0.2e1*_t320;
  const double _t849 = _t322*_t785 - _t792 + 0.8e1*_t795 - 0.6e1*_t796;
  const double _t850 = _t681*_t848 - 0.4e1*_t834 + _t847 + _t849;
  const double _t851 = 0.2e1*_t782 - 0.4e1*_t784 - 0.2e1*_t786;
  const double _t852 = _t850 + _t851;
  const double _t853 = _t44*_t852;
  const double _t854 = _t842*_t92;
  const double _t855 = 0.2e1*_t820 - 0.4e1*_t822 - 0.2e1*_t823 + 0.4e1*_t826;
  const double _t856 = _t330*_t781;
  const double _t857 = _t549*_t783;
  const double _t858 = _t331*_t785;
  const double _t859 = _t802 + (0.1e1 / 0.2e1)*_t856 - _t857 - 0.1e1 / 0.2e1*_t858;
  const double _t860 = _t44*_t859;
  const double _t861 = _t114*_t806;
  const double _t862 = (0.1e1 / 0.2e1)*_t861;
  const double _t863 = _t117*_t356;
  const double _t864 = 0.2e1*_t333;
  const double _t865 = _t126*_t864;
  const double _t866 = _t117*_t361;
  const double _t867 = _t114*_t813;
  const double _t868 = _t114*_t815;
  const double _t869 = _t114*_t92;
  const double _t870 = _t818*_t869;
  const double _t871 = -_t117*_t346 + _t117*_t352 + _t4*_t860 + _t827 + _t862 - _t863 + _t865 + _t866 + _t867 - _t868 - _t870;
  const double _t872 = _t856 - 0.2e1*_t857 - _t858;
  const double _t873 = _t836 + _t872;
  const double _t874 = _t44*_t873;
  const double _t875 = _t117*_t351;
  const double _t876 = _t126*_t340;
  const double _t877 = _t117*_t363;
  const double _t878 = _t114*_t854;
  const double _t879 = _t263*_t813 - _t263*_t815 - _t268*_t356 + _t268*_t361 + _t4*_t874 + _t844 + _t861 + _t865 + _t875 + _t876 - _t877 - _t878;
  const double _t880 = 0.2e1*_t856 - 0.4e1*_t857 - 0.2e1*_t858;
  const double _t881 = _t850 + _t880;
  const double _t882 = _t44*_t881;
  const double _t884 = _hc3[1]*_t883;
  const double _t885 = (0.3e1 / 0.4e1)*_t884;
  const double _t886 = _t122*_t5;
  const double _t887 = _t885*_t886;
  const double _t890 = _t347*_t62;
  const double _t891 = _t121*_t890;
  const double _t892 = _t889*_t891;
  const double _t893 = (0.3e1 / 0.2e1)*_t354;
  const double _t894 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t895 = _t343*_t894;
  const double _t896 = _t139*_t895;
  const double _t897 = _hc0[0]*_t896;
  const double _t898 = _t893*_t897;
  const double _t899 = _t39*_t888;
  const double _t900 = _t890*_t899;
  const double _t901 = _t893*_t900;
  const double _t902 = _t493*params->h;
  const double _t903 = _t43*_t895;
  const double _t904 = _t902*_t903;
  const double _t905 = _t140*_t904;
  const double _t906 = (0.3e1 / 0.2e1)*_t825;
  const double _t907 = _t897*_t906;
  const double _t909 = _t493*_t908;
  const double _t910 = _t909*_t95;
  const double _t911 = _t903*_t910;
  const double _t912 = _t139*_t911;
  const double _t913 = _t900*_t906;
  const double _t914 = _t357*_t360;
  const double _t915 = _t493*_t914;
  const double _t916 = _t896*_t915;
  const double _t917 = _t887 - _t892 - _t898 + _t901 + _t905 + _t907 + _t912 - _t913 - 0.3e1*_t916;
  const double _t918 = _t884*_t886;
  const double _t919 = (0.3e1 / 0.2e1)*_t918;
  const double _t920 = _t888*_t891;
  const double _t921 = (0.3e1 / 0.2e1)*_t920;
  const double _t922 = 0.3e1*_t354;
  const double _t923 = _t139*_t904;
  const double _t924 = 0.3e1*_t825;
  const double _t925 = _t895*_t915;
  const double _t926 = _t381*_t925;
  const double _t927 = _t140*_t911;
  const double _t928 = -_t897*_t922 + _t897*_t924 + _t900*_t922 - _t900*_t924 + _t919 - _t921 + 0.4e1*_t923 - _t926 + _t927;
  const double _t929 = _hc0[0]*_t895;
  const double _t930 = _t354*_t929;
  const double _t931 = _t381*_t930;
  const double _t932 = _t354*_t900;
  const double _t933 = 0.8e1*_t923;
  const double _t934 = _t825*_t929;
  const double _t935 = _t381*_t934;
  const double _t936 = _t825*_t900;
  const double _t937 = 0.4e1*_t912 - 0.12e2*_t916 + 0.3e1*_t918 - 0.3e1*_t920 - _t931 + 0.6e1*_t932 + _t933 + _t935 - 0.6e1*_t936;
  const double _t938 = 0.12e2*_t354;
  const double _t939 = 0.16e2*_t923;
  const double _t940 = 0.12e2*_t825;
  const double _t941 = 0.24e2*_t916;
  const double _t942 = 0.8e1*_t912;
  const double _t943 = 0.12e2*_t83;
  const double _t944 = 0.4e1*_t84;
  const double _t945 = 0.12e2*_t98;
  const double _t946 = 0.6e1*_t184;
  const double _t947 = _t222*_t99;
  const double _t948 = _t442*_t99;
  const double _t949 = 0.3e1*_t212 + 0.3e1*_t215 - 0.3e1*_t220;
  const double _t950 = _t944*_t98;
  const double _t969 = 0.4e1*_t164;
  const double _t970 = 0.4e1*_t415;
  const double _t971 = _t36*_t434;
  const double _t972 = _t60*_t971;
  const double _t973 = _t177*_t395;
  const double _t974 = _t179*_t412;
  const double _t975 = _t28*_t434;
  const double _t976 = _t72*_t975;
  const double _t977 = _t149*_t29;
  const double _t978 = _t149*_t417;
  const double _t979 = _t162*_t421;
  const double _t980 = _t162*_t423;
  const double _t982 = _t174*_t60;
  const double _t983 = _t149*_t78;
  const double _t987 = (0.140e3 / 0.81e2)*_hc1[1]*_t986 + (0.1e1 / 0.216e3)*_hc1[4]*_t1*_t984*_t985 + (0.40e2 / 0.81e2)*_t169*_t471 + (0.2e1 / 0.9e1)*_t427*_t953;
  const double _t988 = _t79*((0.140e3 / 0.81e2)*_hc2[1]*_t1*_t2*_t469 + (0.40e2 / 0.81e2)*_hc2[2]*_t166*_t167*_t471 + (0.2e1 / 0.9e1)*_hc2[3]*_t426*_t953 + (0.1e1 / 0.216e3)*_hc2[4]*_t1*_t984*_t985 - _t987) + _t987;
  const double _t989 = 0.6e1*_t162*_t977 + _t37*(-my_piecewise3(_t14, 0, (0.16e2 / 0.9e1)*_t134*_t143*_t379*_t51 - (_t143 * _t143)*_t387 - _t386*_t48*_t956 - (_t48 * _t48 * _t48 * _t48)*_t951 + (0.2e1 / 0.3e1)*_t50*_t51*my_piecewise3(_t17, _t955, 0)) - my_piecewise3(_t24, 0, -(_t144 * _t144)*_t393 + (0.16e2 / 0.9e1)*_t144*_t145*_t391*_t57 - _t389*_t54*_t958 - (_t54 * _t54 * _t54 * _t54)*_t957 + (0.2e1 / 0.3e1)*_t56*_t57*my_piecewise3(_t25, -_t955, 0))) + _t395*_t970 + _t412*_t969 + _t73*(0.3e1*_t160*_t161 + _t35*(_t961 + _t968) + 0.3e1*_t409*_t71 + _t411*_t70 + (0.1e1 / 0.2e1)*_t961 + (0.1e1 / 0.2e1)*_t968) + 0.4e1*_t972 + 0.4e1*_t973 + 0.4e1*_t974 + 0.4e1*_t976 + 0.6e1*_t978 + 0.6e1*_t979 + 0.12e2*_t980 + _t981*_t982 + _t981*_t983 + _t988;
  const double _t990 = 0.2e1*_t506;
  const double _t991 = 0.4e1*_t487;
  const double _t992 = 0.2e1*_t483 + 0.2e1*_t486 - 0.2e1*_t489 + _t494*_t991 + 0.4e1*_t496 - 0.2e1*_t499 - 0.2e1*_t500 - 0.2e1*_t504;
  const double _t993 = -0.28e2 / 0.27e2*_hc1[1]*_t1*_t2*_t202 - 0.2e1 / 0.9e1*_hc1[2]*_t166*_t167*_t206 - 0.1e1 / 0.18e2*_hc1[3]*_t382*_t426 + 0.2e1*_t435;
  const double _t994 = _t185*_t188;
  const double _t995 = (0.2e1 / 0.3e1)*_hc1[1]*_t171 + 0.3e1*_t175 + (0.1e1 / 0.12e2)*_t445;
  const double _t996 = _t459*_t95;
  const double _t997 = _t185*_t996;
  const double _t998 = _hc0[0]*_t661;
  const double _t999 = _t453*_t601;
  const double _t1000 = 0.2e1*_t447;
  const double _t1001 = _t190*_t455;
  const double _t1002 = _t1001*_t453;
  const double _t1003 = 0.3e1*_t185;
  const double _t1004 = _t443*_t461;
  const double _t1005 = _hc0[0]*_t482;
  const double _t1006 = _t1005*_t195;
  const double _t1007 = _t485*_t89;
  const double _t1008 = _t1007*_t195;
  const double _t1009 = _t463*_t650;
  const double _t1010 = _t1009*_t185;
  const double _t1011 = _t465*_t650;
  const double _t1012 = _t1011*_t185;
  const double _t1013 = _t194*_t902;
  const double _t1014 = _t1013*_t487;
  const double _t1015 = _t195*_t213;
  const double _t1016 = _t1015*_t211;
  const double _t1017 = -0.2e1 / 0.3e1*_hc1[1]*_t1*_t2*_t8 + 0.4e1*_t80;
  const double _t1018 = _t96/pow(_t38, 0.5e1);
  const double _t1019 = _t191*_t453;
  const double _t1020 = _t1018*_t1019;
  const double _t1021 = _t187*_t459;
  const double _t1022 = _t1021*_t191;
  const double _t1023 = _t213*_t216;
  const double _t1024 = _t1023*_t998;
  const double _t1025 = _t211*_t663;
  const double _t1026 = _t503*_t663;
  const double _t1027 = _t447*_t552;
  const double _t1028 = _t463*_t654;
  const double _t1029 = _t1028*_t191;
  const double _t1030 = _t465*_t654;
  const double _t1031 = _t1030*_t191;
  const double _t1032 = _t190*_t467;
  const double _t1033 = _t1032*_t185;
  const double _t1034 = _t258*_t454;
  const double _t1035 = _t1019*_t1034;
  const double _t1036 = _hc3[10]*_t172 + _hc3[13]*_t168*_t170;
  const double _t1039 = _t42*(_t89 * _t89 * _t89 * _t89);
  const double _t1040 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))/(_t40 * _t40 * _t40 * _t40);
  const double _t1041 = 0.6e1*_t1040;
  const double _t1042 = _t39*_t492;
  const double _t1043 = 0.3e1*_t482;
  const double _t1044 = _t485*_t91;
  const double _t1045 = 0.3e1*_t211;
  const double _t1046 = _hc0[5]*_t1037 + _t200*_t75 + (0.56e2 / 0.3e1)*_t204 + (0.4e1 / 0.3e1)*_t209;
  const double _t1047 = _hc0[9]*_t75;
  const double _t1048 = _hc3[6]*_t198;
  const double _t1049 = _t210 + _t75*((0.1e1 / 0.18e2)*_t1047 + (0.4e1 / 0.9e1)*_t1048);
  const double _t1050 = _t502 + _t75*((0.1e1 / 0.9e1)*_t1047 + (0.8e1 / 0.9e1)*_t1048);
  const double _t1051 = _t1042*_t42;
  const double _t1052 = _t1051*_t490;
  const double _t1053 = 0.2e1*_t211;
  const double _t1054 = -_t1039*_t1041 + 0.2e1*_t1039*_t1042 + _t1043*_t495 + _t1044*_t1045 - _t1046*_t498 + _t1046*_t687 - _t1049*_t498 + _t1049*_t687 - _t1050*_t498 + _t1050*_t687 + _t1052*_t213 + _t1052*(-0.1e1 / 0.2e1*_hc0[5]*_t75 - 0.4e1*_t88) - _t1053*_t689 - (_t211 * _t211)*_t219 - (_t213 * _t213)*_t497 - _t213*_t488 + _t214*(-_hc0[5]*_t430 + (0.4e1 / 0.9e1)*_t1*_t2*_t201*_t86 - _t199*_t474 - 0.280e3 / 0.27e2*_t470 - 0.28e2 / 0.27e2*_t472 - _t481*_t76) - _t309*(-0.56e2 / 0.27e2*_hc0[5]*_t429 + (0.16e2 / 0.9e1)*_t1*_t2*_t201*_t86 - 0.16e2 / 0.3e1*_t198*_t474 - 0.1120e4 / 0.27e2*_t470 - 0.112e3 / 0.27e2*_t472 - _t481*_t501) - _t322*_t482 - _t503*_t684 - _t503*_t689 - _t723*(_t484 + _t75*((0.1e1 / 0.36e2)*_t1047 + (0.2e1 / 0.9e1)*_t1048)) + _t92*((0.280e3 / 0.81e2)*_hc0[5]*_t986 + (0.56e2 / 0.3e1)*_t10*_t202*_t474 + _t1037*_t481 - _t201*_t3*_t476 + (0.7280e4 / 0.81e2)*_t203*_t985 + (0.280e3 / 0.27e2)*_t208/(_t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)) - _t475*(-_hc3[6]*_t430 - _t1036*_t76 - 0.2e1 / 0.27e2*_t206*_t473) - _t85*(-_hc0[9]*_t430 + (0.4e1 / 0.9e1)*_t1*_t2*_t480*_t86 - _t1036*_t199 - _t1038*_t207 - 0.28e2 / 0.27e2*_t3*_t471*_t477 - _t76*(_hc0[12]*_t172 + _hc3[13]*_t10*_t479 + _t476*_t477 - _t76*(-_hc0[14]*_t76 - _hc3[13]*_t199))));
  const double _t1055 = _t375*_t83;
  const double _t1056 = _t376*_t98;
  const double _t1057 = _t440*_t83;
  const double _t1058 = _t43*_t533;
  const double _t1059 = _t260*_t83;
  const double _t1060 = _t377*_t84;
  const double _t1061 = 0.3e1*_t260;
  const double _t1067 = _t104*_t971;
  const double _t1068 = _t111*_t975;
  const double _t1072 = _t236*_t29;
  const double _t1076 = _t245*_t423;
  const double _t1078 = _t236*_t78;
  const double _t1079 = _t104*_t174;
  const double _t1080 = _t236*_t417;
  const double _t1081 = _t1070*_t421 + _t1074*_t982 + _t1075*_t1079 + 0.3e1*_t1080 + _t988;
  const double _t1082 = _t1067 + _t1068 + _t1069*_t164 + _t1069*_t179 + _t1070*_t977 + _t1071*_t1072 + _t1071*_t635 + _t1073*_t177 + _t1073*_t415 + _t1074*_t983 + _t1075*_t983 + 0.6e1*_t1076 + _t1077*_t1078 + _t1077*_t982 + _t1081 + _t228*_t395 + _t230*_t412 + _t37*(-my_piecewise3(_t14, 0, (0.8e1 / 0.9e1)*_t103*_t143*_t379*_t48*_t51 - _t103*_t378*_t951 + (0.8e1 / 0.9e1)*_t134*_t232*_t379*_t51 - _t232*_t388 - _t233*_t386 - _t387*_t48*_t511 + (0.2e1 / 0.3e1)*_t50*_t51*my_piecewise3(_t17, _t1063, 0)) - my_piecewise3(_t24, 0, (0.8e1 / 0.9e1)*_t102*_t144*_t391*_t54*_t57 - _t102*_t390*_t957 + (0.8e1 / 0.9e1)*_t145*_t234*_t391*_t57 - _t234*_t394 - _t235*_t389 - _t393*_t514*_t54 + (0.2e1 / 0.3e1)*_t56*_t57*my_piecewise3(_t25, -_t1063, 0))) + _t73*((0.1e1 / 0.2e1)*_t1065 + (0.1e1 / 0.2e1)*_t1066 + _t110*_t409 + _t161*_t243 + _t244*_t410 + _t35*(_t1065 + _t1066) + 0.2e1*_t521*_t71 + _t522*_t70) + 0.3e1*_t972 + _t973 + _t974 + 0.3e1*_t976 + 0.3e1*_t978 + 0.3e1*_t979 + 0.3e1*_t980;
  const double _t1083 = _t44*_t556;
  const double _t1084 = 0.3e1*_t84;
  const double _t1085 = 0.4e1*_t551 + 0.4e1*_t553 + _t992;
  const double _t1086 = _t72*_t78;
  const double _t1089 = _t1086*_t596 + _t1087*_t177 + _t1088*_t179 + 0.4e1*_t530 + _t993;
  const double _t1090 = 0.2e1*_t538;
  const double _t1091 = 0.2e1*_t540;
  const double _t1092 = _t1005*_t330;
  const double _t1093 = _t1007*_t330;
  const double _t1094 = _t547*_t601;
  const double _t1095 = _hc0[0]*_t487;
  const double _t1096 = _t1095*_t549;
  const double _t1097 = _t1095*_t661;
  const double _t1098 = _t257*_t902;
  const double _t1099 = _t213*_t330;
  const double _t1100 = 0.2e1*_t547;
  const double _t1101 = _t1001*_t1100;
  const double _t1102 = 0.3e1*_t461;
  const double _t1103 = -_t1017 - 0.4e1*_t105 - 0.4e1*_t112;
  const double _t1104 = _hc0[0]*_t549;
  const double _t1105 = _t1023*_t1104;
  const double _t1106 = _t211*_t742;
  const double _t1107 = _t503*_t742;
  const double _t1108 = 0.3e1*_t252;
  const double _t1109 = _t254*_t467;
  const double _t1110 = _t191*_t547;
  const double _t1111 = 0.3e1*_t740;
  const double _t1112 = _t1009*_t1108 + _t1011*_t1108 - _t1021*_t1111 + _t1028*_t1111 + _t1030*_t1111 + _t1054 - _t1108*_t996;
  const double _t1113 = _t128*_t265;
  const double _t1114 = _t130*_t263;
  const double _t1115 = _t117*_t705;
  const double _t1116 = _t1115*_t114;
  const double _t1117 = _t1115*_t83;
  const double _t1118 = _t183*_t268;
  const double _t1119 = _t133*_t286;
  const double _t1120 = 0.4e1*_t250;
  const double _t1121 = _t1120*_t117;
  const double _t1122 = _t1120*_t98;
  const double _t1123 = _t222*_t263;
  const double _t1124 = _t128*_t292;
  const double _t1125 = _t43*_t590;
  const double _t1126 = 0.2e1*_t1125;
  const double _t1127 = 0.2e1*_t1058;
  const double _t1128 = _t114*_t260;
  const double _t1129 = 0.4e1*_t1128;
  const double _t1130 = 0.4e1*_t1059;
  const double _t1131 = 0.4e1*_t260;
  const double _t1132 = 0.2e1*_t226;
  const double _t1137 = _t274*_t417;
  const double _t1138 = _t281*_t421;
  const double _t1143 = _t281*_t423;
  const double _t1145 = _t596*_t78;
  const double _t1146 = 0.2e1*_t1067 + 0.2e1*_t1068 + _t1072*_t1088 + 0.4e1*_t1076 + _t1078*_t1144 + 0.4e1*_t1078*_t72 + 0.4e1*_t1080 + 0.2e1*_t1086*_t274 + _t1088*_t421 + _t111*_t174*_t283 + 0.2e1*_t111*_t983 + _t1137 + _t1138 + _t1139*_t164 + _t1139*_t179 + _t1140*_t179 + _t1140*_t230 + _t1141*_t177 + _t1141*_t415 + _t1142*_t177 + _t1142*_t228 + 0.2e1*_t1143 + _t1144*_t982 + _t1145*_t245 + _t149*_t567 + _t162*_t531 + _t162*_t569 + _t174*_t596*_t72 + _t37*(-my_piecewise3(_t14, 0, (0.32e2 / 0.27e2)*_t103*_t232*_t379*_t48*_t51 - _t103*_t511*_t512 + (0.8e1 / 0.27e2)*_t134*_t270*_t379*_t51 - _t134*_t271*_t951 + (0.8e1 / 0.27e2)*_t143*_t271*_t379*_t51 - _t143*_t573 - (_t232 * _t232)*_t512 - _t48*_t512*_t572 + (0.2e1 / 0.3e1)*_t50*_t51*my_piecewise3(_t17, _t954, 0)) - my_piecewise3(_t24, 0, (0.32e2 / 0.27e2)*_t102*_t234*_t391*_t54*_t57 - _t102*_t514*_t515 + (0.8e1 / 0.27e2)*_t144*_t272*_t391*_t57 - _t144*_t575 - _t145*_t272*_t957 + (0.8e1 / 0.27e2)*_t145*_t273*_t391*_t57 - (_t234 * _t234)*_t515 - _t515*_t54*_t574 + (0.2e1 / 0.3e1)*_t56*_t57*my_piecewise3(_t25, -_t954, 0))) + 0.2e1*_t72*_t982 + _t73*((0.1e1 / 0.2e1)*_t1133 + (0.1e1 / 0.2e1)*_t1136 + _t160*_t280 + 0.2e1*_t243*_t244 + _t35*(_t1133 + _t1136) + _t521*_t583 + _t582*_t71 + _t584*_t70) + 0.2e1*_t972 + 0.2e1*_t976 + _t978 + _t979 + _t988;
  const double _t1147 = _t44*_t607;
  const double _t1148 = 0.4e1*_t255;
  const double _t1149 = 0.2e1*_t119;
  const double _t1150 = _t1009*_t288;
  const double _t1151 = _t1011*_t288;
  const double _t1152 = 0.6e1*_t228;
  const double _t1153 = -_t104*_t1152 - 0.6e1*_t247 - 0.6e1*_t248 - 0.3e1*_t275 - 0.3e1*_t282 - _t995;
  const double _t1154 = _t288*_t996;
  const double _t1155 = 0.4e1*_t252;
  const double _t1156 = 0.2e1*_t594;
  const double _t1157 = _t1099*_t211;
  const double _t1158 = _t1028*_t604;
  const double _t1159 = _t1030*_t604;
  const double _t1160 = _t1018*_t1103;
  const double _t1161 = _t1021*_t604;
  const double _t1162 = 0.4e1*_t740;
  const double _t1163 = _t213*_t686;
  const double _t1164 = 0.2e1*_t597;
  const double _t1165 = 0.2e1*_t1109;
  const double _t1166 = _t1100*_t191;
  const double _t1167 = _t1034*_t602;
  const double _t1168 = _t1167*_t94;
  const double _t1169 = _t114*_t614;
  const double _t1170 = _t117*_t615;
  const double _t1171 = _t114*_t640;
  const double _t1172 = _t118*_t292;
  const double _t1173 = _t118*_t641;
  const double _t1181 = _t177*_t624;
  const double _t1182 = _t179*_t631;
  const double _t1183 = _t281*_t635;
  const double _t1184 = _t274*_t78;
  const double _t1186 = 0.3e1*_t1067 + 0.3e1*_t1068 + _t1070*_t569 + _t1074*_t1184 + _t1075*_t1184 + _t1078*_t1185 + _t1079*_t1185 + _t1081 + 0.3e1*_t1137 + 0.3e1*_t1138 + 0.3e1*_t1143 + _t1181 + _t1182 + 0.3e1*_t1183 + _t164*_t631 + 0.3e1*_t177*_t576 + 0.3e1*_t179*_t585 + 0.3e1*_t236*_t567 + _t245*_t636 + _t37*(-my_piecewise3(_t14, 0, (0.8e1 / 0.9e1)*_t103*_t270*_t379*_t48*_t51 - _t103*_t387*_t572 - _t137*_t48*_t618 + (0.8e1 / 0.9e1)*_t232*_t271*_t379*_t51 - _t232*_t620 - _t48*_t619*_t951 + (0.2e1 / 0.3e1)*_t50*_t51*my_piecewise3(_t17, _t1174, 0)) - my_piecewise3(_t24, 0, (0.8e1 / 0.9e1)*_t102*_t273*_t391*_t54*_t57 - _t102*_t393*_t574 - _t148*_t54*_t622 + (0.8e1 / 0.9e1)*_t234*_t272*_t391*_t57 - _t234*_t623 - _t54*_t621*_t957 + (0.2e1 / 0.3e1)*_t56*_t57*my_piecewise3(_t25, -_t1174, 0))) + _t415*_t624 + _t576*_t634 + _t585*_t633 + _t73*((0.1e1 / 0.2e1)*_t1176 + (0.1e1 / 0.2e1)*_t1178 + _t1179*_t243 + _t1180*_t582 + _t35*(_t1176 + _t1178) + _t630*_t70) + _t972 + _t976;
  const double _t1187 = 0.3e1*_t115;
  const double _t1189 = -_t1152*_t274 - _t1188*_t635 - 0.6e1*_t230*_t281 - 0.6e1*_t525 - 0.6e1*_t526 - 0.6e1*_t587 - 0.6e1*_t588 - 0.2e1*_t625 - 0.2e1*_t632 - _t993;
  const double _t1190 = 0.3e1*_t255;
  const double _t1191 = 0.3e1*_t597;
  const double _t1192 = _t461*_t642;
  const double _t1193 = _t1153*_t254;
  const double _t1194 = _t1098*_t487;
  const double _t1195 = _t116*_t597;
  const double _t1196 = _t1195*_t467;
  const double _t1197 = _t1160*_t602;
  const double _t1198 = _t116*_t1167;
  const double _t1199 = 0.12e2*_t114;
  const double _t1200 = 0.4e1*_t115;
  const double _t1201 = 0.12e2*_t117;
  const double _t1202 = 0.6e1*_t287;
  const double _t1203 = _t117*_t1200;
  const double _t1207 = 0.4e1*_t1067 + 0.4e1*_t1068 + _t1079*_t1188 + 0.6e1*_t1137 + 0.6e1*_t1138 + 0.4e1*_t1181 + 0.4e1*_t1182 + 0.12e2*_t1183 + _t1184*_t1188 + 0.4e1*_t228*_t624 + 0.4e1*_t230*_t631 + 0.6e1*_t274*_t567 + _t37*(-my_piecewise3(_t14, 0, -(_t103 * _t103 * _t103 * _t103)*_t951 - _t103*_t618*_t956 - (_t270 * _t270)*_t387 + (0.16e2 / 0.9e1)*_t270*_t271*_t379*_t51 + (0.2e1 / 0.3e1)*_t50*_t51*my_piecewise3(_t17, _t1204, 0)) - my_piecewise3(_t24, 0, -(_t102 * _t102 * _t102 * _t102)*_t957 - _t102*_t622*_t958 + (0.16e2 / 0.9e1)*_t272*_t273*_t391*_t57 - (_t273 * _t273)*_t393 + (0.2e1 / 0.3e1)*_t56*_t57*my_piecewise3(_t25, -_t1204, 0))) + _t73*(_t109*_t630 + _t1179*_t279 + _t1180*_t629 + (0.1e1 / 0.2e1)*_t1205 + (0.1e1 / 0.2e1)*_t1206 + _t35*(_t1205 + _t1206)) + _t988;
  const double _t1208 = 0.3e1*_t288;
  const double _t1209 = _t116*_t455;
  const double _t1210 = 0.6e1*_t83;
  const double _t1211 = _t696*_t99;
  const double _t1212 = 0.3e1*_t307 + (0.3e1 / 0.2e1)*_t308 - 0.3e1*_t310;
  const double _t1213 = 0.3e1*_t184;
  const double _t1214 = _t297*_t438;
  const double _t1215 = 0.2e1*_t676 + 0.2e1*_t678 + 0.2e1*_t679 - 0.2e1*_t680 + _t726;
  const double _t1216 = _t651*_t657;
  const double _t1217 = _t300*_t675;
  const double _t1218 = _t659*_t677;
  const double _t1219 = _t1015*_t306;
  const double _t1220 = _t320*_t663;
  const double _t1221 = _t655*_t657;
  const double _t1222 = _t443*_t749;
  const double _t1223 = _t295*_t89;
  const double _t1224 = _t1223*_t651;
  const double _t1225 = _t211*_t295;
  const double _t1226 = _t1225*_t195;
  const double _t1227 = _t652*_t654;
  const double _t1228 = _t1227*_t94;
  const double _t1229 = _t216*_t295;
  const double _t1230 = _t1229*_t998;
  const double _t1231 = _t353*_t95;
  const double _t1232 = _t295*_t662;
  const double _t1233 = _t1231*_t1232;
  const double _t1234 = _t295*_t39;
  const double _t1235 = _t1234*_t661;
  const double _t1236 = _t1227*_t190;
  const double _t1237 = _t1236*_t185;
  const double _t1238 = _t1013*_t1229;
  const double _t1239 = _t1223*_t655;
  const double _t1240 = _t120*_t454*_t652;
  const double _t1241 = _t1019*_t1240;
  const double _t1242 = _t213*_t295;
  const double _t1243 = _t1242*_t193;
  const double _t1244 = _t1243*_t661;
  const double _t1245 = _t187*_t353;
  const double _t1246 = _t1232*_t1245;
  const double _t1247 = _t1246*_t191;
  const double _t1248 = _t471*_t672;
  const double _t1250 = _hc3[10]*_t123;
  const double _t1251 = _hc3[13]*_t669;
  const double _t1252 = 0.2e1*_t495;
  const double _t1253 = -0.4e1*_t302 - 0.1e1 / 0.2e1*_t305;
  const double _t1254 = _t219*_t503;
  const double _t1255 = _t482*_t681;
  const double _t1256 = _t295*_t488;
  const double _t1257 = _t482*_t800;
  const double _t1258 = _t295*_t487;
  const double _t1259 = _t1041*_t42;
  const double _t1260 = _t1051*_t1258;
  const double _t1261 = _t1242*_t497;
  const double _t1262 = _t295*_t688;
  const double _t1263 = _t1262*_t485;
  const double _t1264 = _t1262*_t503;
  const double _t1265 = _t1242*_t218;
  const double _t1266 = _t1265*_t463;
  const double _t1267 = 0.2e1*_t1242;
  const double _t1268 = _t42*_t458*_t492;
  const double _t1269 = _t1223*_t494;
  const double _t1270 = _t1269*_t503;
  const double _t1271 = _t1044*_t306 + _t1053*_t1269 + _t1053*_t677*_t91 - _t1225*_t688 + _t1252*_t675 - _t1253*_t498 + _t1253*_t687 - _t1254*_t306 + (0.1e1 / 0.2e1)*_t1255 - 0.1e1 / 0.2e1*_t1256 - _t1257 - _t1258*_t1259 + 0.5e1*_t1260 - 0.1e1 / 0.2e1*_t1261 - _t1263 - _t1264 - 0.2e1*_t1266 + _t1267*_t1268 + 0.2e1*_t1270 + _t214*(_t303*_t479 - _t671*_t76 + (0.14e2 / 0.9e1)*_t715) - _t306*_t684 - _t309*_t675 - _t309*(-_t501*_t671 + _t716) - _t320*_t689 - _t498*_t677 + _t92*((0.8e1 / 0.9e1)*_t1*_t2*_t671*_t86 - _t1038*_t124 - 0.14e2 / 0.9e1*_t1248 - _t474*_t713 - _t85*(_t1249*_t303 + _t1250*_t479 - _t76*(-0.2e1 / 0.3e1*_hc3[10]*_t667 - 0.1e1 / 0.12e2*_t1251)));
  const double _t1272 = _t100*_t692 + _t100*(_t1215 + 0.4e1*_t658 + _t710 + _t711 + _t728) + _t1055*_t297 + _t1056*_t297 + _t1057*_t297 + _t1060*_t696 + _t1084*_t692 + _t1210*_t312 + 0.3e1*_t1211 + _t1213*_t312 + _t1214 + _t126*_t371 + _t126*_t506 + _t132*(_t1212 + 0.3e1*_t301) + _t222*_t299 + _t224*_t312 + _t296*_t375 + _t296*_t440 + _t299*_t442 + _t314*_t442 + _t374*_t701 + _t376*_t701 + _t557*(-_t1003*_t1233 - _t1045*_t1235 + 0.3e1*_t1216 + 0.3e1*_t1217 + 0.3e1*_t1218 + 0.3e1*_t1219 - 0.3e1*_t1220 + 0.3e1*_t1221 + _t1222 + (0.3e1 / 0.2e1)*_t1224 + (0.3e1 / 0.2e1)*_t1226 + _t1228*_t447 - 0.3e1*_t1230 + 0.2e1*_t1237 + 0.6e1*_t1238 + (0.3e1 / 0.2e1)*_t1239 + _t1241 - 0.3e1*_t1244 - 0.3e1*_t1247 + _t1271) + 0.3e1*_t693;
  const double _t1273 = _t130*_t296;
  const double _t1274 = _t1210*_t297;
  const double _t1275 = _t183*_t701;
  const double _t1276 = _t707*_t99;
  const double _t1277 = 0.3e1*_t308 - 0.6e1*_t310 + 0.3e1*_t321;
  const double _t1278 = _t222*_t296;
  const double _t1279 = _t1053*_t681 - 0.4e1*_t683 - 0.4e1*_t685 - 0.4e1*_t690 + 0.2e1*_t718 + 0.2e1*_t719 + 0.2e1*_t720 - 0.2e1*_t722 + 0.8e1*_t725;
  const double _t1280 = _t651*_t708;
  const double _t1281 = _t300*_t717;
  const double _t1282 = _t306*_t659;
  const double _t1283 = _t1015*_t320;
  const double _t1284 = _t663*_t721;
  const double _t1285 = _t655*_t708;
  const double _t1286 = _t195*_t295;
  const double _t1287 = _t1233*_t185;
  const double _t1288 = _t1225*_t39;
  const double _t1289 = _t1288*_t661;
  const double _t1292 = -0.8e1*_t302 - _t305;
  const double _t1293 = _t1040*_t42;
  const double _t1294 = 0.12e2*_t1293;
  const double _t1295 = 0.4e1*_t1242;
  const double _t1296 = _t1044*_t320 - _t1053*_t1262 + _t1053*_t797 + _t1252*_t717 - _t1254*_t320 + _t1255 - _t1256 - 0.2e1*_t1257 - _t1258*_t1294 + 0.10e2*_t1260 - _t1261 - 0.2e1*_t1263 - 0.2e1*_t1264 - 0.4e1*_t1266 + _t1268*_t1295 + 0.4e1*_t1269*_t211 + 0.4e1*_t1270 - _t1292*_t498 + _t1292*_t687 + _t214*(_t674 - _t714*_t76) - _t306*_t498 - _t309*_t717 - _t309*(-_t501*_t714 + (0.16e2 / 0.9e1)*_t673 + (0.112e3 / 0.9e1)*_t715) - _t320*_t684 - _t689*_t721 + _t92*((0.8e1 / 0.9e1)*_t1*_t2*_t714*_t86 - 0.560e3 / 0.27e2*_t124*_t469 - 0.28e2 / 0.9e1*_t1248 - 0.8e1 / 0.3e1*_t474*_t667 - _t85*(_t1250*_t1291 + _t303*_t476 - _t76*(-_hc3[10]*_t713 - 0.1e1 / 0.6e1*_t1251)));
  const double _t1297 = _t331*_t675;
  const double _t1298 = _t677*_t738;
  const double _t1299 = _t1099*_t306;
  const double _t1300 = _t320*_t742;
  const double _t1301 = _t1225*_t330;
  const double _t1302 = _t1227*_t254;
  const double _t1303 = _t1302*_t185;
  const double _t1304 = _t1104*_t1229;
  const double _t1305 = _t1288*_t549;
  const double _t1306 = _t295*_t686;
  const double _t1307 = _t1243*_t549;
  const double _t1308 = _t650*_t657;
  const double _t1309 = 0.2e1*_t657;
  const double _t1310 = _t1223*_t737 + _t1223*_t741 - _t1233*_t748 - 0.2e1*_t1246*_t740 + _t1271 + _t1308*_t748 + _t1309*_t741;
  const double _t1311 = _t193*_t661;
  const double _t1312 = -_t1053*_t1235 + _t1226 + 0.4e1*_t1238 - _t1267*_t1311 - _t1306*_t998;
  const double _t1313 = 0.2e1*_t251;
  const double _t1314 = 0.2e1*_t225;
  const double _t1315 = 0.2e1*_t44;
  const double _t1316 = _t128*_t333;
  const double _t1317 = _t263*_t312;
  const double _t1318 = _t129*_t333 + _t1315*_t744 + _t1316 + _t1317 + _t133*_t732 + _t264*_t312 + _t296*_t560 + _t563*_t701 + _t564*_t701 + _t565*_t701;
  const double _t1319 = _t100*(_t1215 + _t666 + _t751 + _t762) + _t1058*_t297 + _t115*_t692 + _t117*_t699 + _t117*_t700 + _t119*_t692 + _t1211 + _t126*_t556 + _t1273 + _t1275 + _t1278 + _t128*_t312 + _t130*_t328 + _t130*_t329 + _t1313*_t312 + _t1314*_t312 + _t1318 + _t132*_t333 + _t133*_t734 + _t184*_t333 + _t222*_t328 + _t222*_t329 + _t224*_t333 + _t226*_t696 + _t227*_t696 + _t260*_t317 + _t299*_t561 + _t314*_t561 + _t536*_t701 + _t557*(_t1098*_t1306 + _t1110*_t1240 + _t1216 + 0.2e1*_t1217 + 0.2e1*_t1218 + 0.2e1*_t1219 + _t1221 + (0.1e1 / 0.2e1)*_t1224 + _t1228*_t540 + _t1236*_t252 + (0.1e1 / 0.2e1)*_t1239 - _t1247 - _t1287 + _t1297 + _t1298 + _t1299 - _t1300 + (0.1e1 / 0.2e1)*_t1301 + _t1303 - _t1304 - _t1305 - _t1307 + _t1310 + _t1312 + _t538*_t749 - _t663*_t848) + _t693 + _t694*_t744 + _t755*_t98;
  const double _t1320 = _t128*_t325;
  const double _t1321 = _t331*_t717;
  const double _t1322 = _t306*_t738;
  const double _t1323 = _t1099*_t320;
  const double _t1324 = _t721*_t742;
  const double _t1325 = _t1234*_t549;
  const double _t1326 = _t1098*_t1229;
  const double _t1327 = _t193*_t549;
  const double _t1328 = -_t1053*_t1325 - _t1104*_t1306 - _t1267*_t1327 + _t1301 + 0.4e1*_t1326;
  const double _t1329 = _t650*_t708;
  const double _t1330 = _t650*_t748;
  const double _t1331 = -_t1155*_t1233 - _t1162*_t1246 + _t1223*_t1330 + _t1223*_t750 + _t1296 + _t1329*_t748 + _t708*_t750;
  const double _t1332 = _t1115*_t296 + _t1120*_t701 + _t1131*_t296 + _t128*_t340 + _t129*_t340 + _t1315*_t752 + _t263*_t325 + _t264*_t325 + _t704*_t771 + _t705*_t731;
  const double _t1333 = _t657*_t760;
  const double _t1334 = _t1223*_t758;
  const double _t1335 = _t1223*_t760;
  const double _t1336 = _t1233*_t288;
  const double _t1337 = _t1240*_t602;
  const double _t1338 = _t1337*_t94;
  const double _t1339 = _t1246*_t604;
  const double _t1340 = _t118*_t766;
  const double _t1341 = _t265*_t296;
  const double _t1342 = _t292*_t296;
  const double _t1343 = _t286*_t701;
  const double _t1344 = _t100*_t763 + _t1125*_t297 + _t1132*_t333 + _t1149*_t744 + _t117*_t755 + _t117*_t756 + _t126*_t607 + _t1313*_t333 + _t1318 + _t1340 + _t1341 + _t1342 + _t1343 + _t225*_t766 + _t227*_t766 + _t260*_t337 + _t263*_t333 + _t265*_t298 + _t265*_t299 + _t267*_t312 + _t268*_t733 + _t268*_t735 + _t287*_t312 + _t292*_t298 + _t292*_t299 + _t294*_t312 + _t335*_t560 + _t557*(_t1013*_t1306 + _t1217 + _t1218 + _t1219 - _t1220 + (0.1e1 / 0.2e1)*_t1226 + _t1228*_t597 - _t1230 - _t1244 - _t1289 + 0.2e1*_t1297 + 0.2e1*_t1298 + 0.2e1*_t1299 + _t1302*_t748 + _t1310 + _t1328 + _t1333 + (0.1e1 / 0.2e1)*_t1334 + (0.1e1 / 0.2e1)*_t1335 - _t1336 + _t1338 - _t1339 + _t594*_t749 + _t657*_t758 - _t742*_t848) + _t592*_t701 + _t744*_t765 + _t763*_t84 + _t764 + _t769*_t98;
  const double _t1345 = _t263*_t340;
  const double _t1346 = _t708*_t760;
  const double _t1347 = _t295*_t330;
  const double _t1348 = _t118*_t774;
  const double _t1349 = 0.6e1*_t114;
  const double _t1350 = _t115*_t616;
  const double _t1351 = 0.3e1*_t287;
  const double _t1352 = _t297*_t638;
  const double _t1353 = _t642*_t749;
  const double _t1354 = _t1302*_t288;
  const double _t1355 = _t116*_t1337;
  const double _t1356 = _t1169*_t297 + _t1170*_t297 + _t1171*_t297 + _t1187*_t763 + _t119*_t763 + _t119*(_t1215 + 0.4e1*_t736 + _t775 + _t776 + _t778) + _t126*_t610 + _t126*_t648 + 0.3e1*_t1340 + _t1349*_t333 + _t1350*_t766 + _t1351*_t333 + _t1352 + _t267*(_t1212 + 0.3e1*_t332) + _t292*_t329 + _t294*_t333 + _t296*_t614 + _t296*_t640 + _t329*_t641 + _t335*_t641 + _t557*(-_t1045*_t1325 + _t1195*_t1227 - _t1208*_t1233 + _t1208*_t1308 + _t1271 + 0.3e1*_t1297 + 0.3e1*_t1298 + 0.3e1*_t1299 - 0.3e1*_t1300 + (0.3e1 / 0.2e1)*_t1301 - 0.3e1*_t1304 - 0.3e1*_t1307 + 0.6e1*_t1326 + 0.3e1*_t1333 + (0.3e1 / 0.2e1)*_t1334 + (0.3e1 / 0.2e1)*_t1335 - 0.3e1*_t1339 + _t1353 + 0.2e1*_t1354 + _t1355) + _t613*_t701 + _t615*_t701 + 0.3e1*_t764;
  const double _t1357 = _t1349*_t297;
  const double _t1358 = _t1231*_t783;
  const double _t1359 = _t1358*_t185;
  const double _t1360 = _hc0[0]*_t785;
  const double _t1361 = _t1360*_t651;
  const double _t1362 = _t1245*_t783;
  const double _t1363 = _t1362*_t191;
  const double _t1364 = _t1360*_t655;
  const double _t1365 = 0.4e1*_t295;
  const double _t1366 = _t1365*_t39;
  const double _t1367 = _t1366*_t661;
  const double _t1368 = 0.2e1*_t800;
  const double _t1369 = -0.4e1*_hc3[1]*_t123*_t320*_t41*_t491*_t492*_t8*_t89*params->h - _hc3[1]*_t123*_t41*_t675*_t8*_t90*params->h + 0.2e1*_t1262*_t677 + _t1262*_t848 + _t1265*_t1309 + _t1368*_t675;
  const double _t1370 = -0.2e1*_hc3[1]*_t123*_t306*_t8*_t90*_t94*_t95*params->h + _t1367*_t306 + _t1369;
  const double _t1371 = _t659*_t785;
  const double _t1372 = _t193*_t781;
  const double _t1373 = _t1372*_t661;
  const double _t1374 = -_hc3[1]*_t217*_t343*_t39*_t8*_t89*_t94*_t95*params->h + (0.1e1 / 0.2e1)*_t1371 + 0.3e1*_t1373 - 0.4e1*_t151*_t347*_t348*_t491*_t492*_t89*_t94*_t95*params->h;
  const double _t1375 = _hc3[6]*_t343;
  const double _t1377 = _hc3[6]*_t1376;
  const double _t1379 = _hc3[10]*_t1378;
  const double _t1380 = _t497*_t781;
  const double _t1381 = _t785*_t91;
  const double _t1382 = _t1381*_t211;
  const double _t1383 = _t724*_t785;
  const double _t1384 = _t218*_t781;
  const double _t1385 = _t1384*_t465;
  const double _t1386 = _t216*_t781;
  const double _t1387 = _t1384*_t463;
  const double _t1388 = -0.1e1 / 0.2e1*_hc0[0]*_hc3[1]*_t213*_t217*_t343*_t41*_t8*_t89*params->h - 0.1e1 / 0.2e1*_hc0[0]*_hc3[1]*_t216*_t217*_t343*_t41*_t8*params->h - _hc0[0]*_t41*_t90*params->h*(-_t1249*_t344 - _t1375*_t479 - _t85*((0.1e1 / 0.3e1)*_t1377 + (0.1e1 / 0.24e2)*_t1379)) - 0.1e1 / 0.2e1*_hc3[1]*_t211*_t217*_t343*_t39*_t41*_t8*params->h + _t1259*_t1386 + (0.1e1 / 0.2e1)*_t1380 + (0.1e1 / 0.4e1)*_t1382 + _t1383 + (0.1e1 / 0.2e1)*_t1385 + (0.3e1 / 0.2e1)*_t1387 - 0.2e1*_t151*_t211*_t347*_t348*_t41*_t491*_t492*params->h - 0.2e1*_t151*_t213*_t347*_t348*_t39*_t41*_t492*_t89*params->h - 0.5e1*_t151*_t216*_t347*_t348*_t39*_t41*_t492*params->h - _t213*_t41*_t790*_t90*params->h - 0.2e1*_t306*_t41*_t677*_t90*params->h + _t306*_t833 + _t309*_t830 - _t41*_t89*_t90*params->h*((0.1e1 / 0.3e1)*_t787 + (0.1e1 / 0.24e2)*_t789);
  const double _t1389 = _t219*_t306;
  const double _t1390 = -_t1365*_t1389 + 0.2e1*_t798;
  const double _t1391 = _t1390 + 0.2e1*_t791 + _t835;
  const double _t1392 = _t183*_t806;
  const double _t1393 = _t183*_t813;
  const double _t1394 = _t183*_t815;
  const double _t1395 = _t818*_t92;
  const double _t1396 = 0.4e1*_t296;
  const double _t1397 = _t127*_t692 + _t1396*_t312 + 0.4e1*_t298*_t312 + _t318*_t696;
  const double _t1398 = _t781*_t91;
  const double _t1399 = _t1398*_t83;
  const double _t1400 = _t785*_t817;
  const double _t1401 = _t219*_t781;
  const double _t1402 = _t358*_t783;
  const double _t1403 = _t1402*_t95;
  const double _t1404 = -_t128*_t1401 + _t128*_t1403 - _t133*_t822 + _t133*_t826 + _t1399 - _t1400 + _t820*_t98 - _t823*_t98;
  const double _t1405 = _t100*(_t1391 + _t829) - _t130*_t346 + _t130*_t352 - _t130*_t356 + _t130*_t361 + (0.1e1 / 0.2e1)*_t1392 + _t1393 - _t1394 - _t1395*_t183 + _t1397 + _t1404 - _t222*_t346 + _t222*_t352 - _t222*_t356 + _t222*_t361 + _t314*_t696 + _t536*_t813 - _t536*_t815 + _t557*(0.2e1*_hc0[0]*_t790*_t90*_t94*_t95*params->h - _t1359 - 0.1e1 / 0.2e1*_t1361 - _t1363 - 0.1e1 / 0.2e1*_t1364 - _t1370 - _t1374 - _t1388 + (0.1e1 / 0.2e1)*_t151*_t185*_t347*_t348*_t90*_t95*params->h + (0.1e1 / 0.2e1)*_t151*_t187*_t190*_t347*_t348*_t90*_t94*params->h) + _t694*_t803 + 0.2e1*_t804 + _t807*_t98 - _t843*_t98;
  const double _t1406 = _t717*_t800;
  const double _t1407 = _t1262*_t721;
  const double _t1408 = _t1262*_t306;
  const double _t1409 = _t1265*_t708;
  const double _t1410 = -_hc0[0]*_hc3[1]*_t213*_t217*_t343*_t41*_t8*_t89*params->h - _hc0[0]*_hc3[1]*_t216*_t217*_t343*_t41*_t8*params->h - _hc0[0]*_t41*_t90*params->h*(-_t1291*_t1375 - _t344*_t476 - _t85*(_t1376*_t668 + (0.1e1 / 0.12e2)*_t1379)) - 0.2e1*_hc3[1]*_t123*_t41*_t491*_t492*_t721*_t8*_t89*params->h - 0.1e1 / 0.2e1*_hc3[1]*_t123*_t41*_t717*_t8*_t90*params->h - _hc3[1]*_t211*_t217*_t343*_t39*_t41*_t8*params->h + _t1294*_t1386 + _t1380 + (0.1e1 / 0.2e1)*_t1382 + _t1385 + 0.3e1*_t1387 + _t1406 + _t1407 + _t1408 + _t1409 - 0.4e1*_t151*_t211*_t347*_t348*_t41*_t491*_t492*params->h - 0.4e1*_t151*_t213*_t347*_t348*_t39*_t41*_t492*_t89*params->h - 0.10e2*_t151*_t216*_t347*_t348*_t39*_t41*_t492*params->h - _t213*_t41*_t830*_t90*params->h - (_t306 * _t306)*_t41*_t90*params->h + _t309*_t846 - _t320*_t41*_t677*_t90*params->h - _t41*_t790*_t89*_t90*params->h + _t687*_t785;
  const double _t1411 = _t1410 + _t219*(_t320 * _t320);
  const double _t1412 = -0.2e1*_hc3[1]*_t217*_t343*_t39*_t8*_t89*_t94*_t95*params->h + _t1371 + 0.6e1*_t1373 - 0.8e1*_t151*_t347*_t348*_t491*_t492*_t89*_t94*_t95*params->h;
  const double _t1413 = -0.2e1*_hc0[0]*_t830*_t90*_t94*_t95*params->h - _hc3[1]*_t123*_t320*_t8*_t90*_t94*_t95*params->h + _t1235*_t848 + 0.2e1*_t1359 + _t1361 + 0.2e1*_t1363 + _t1364 + _t1370 + _t1412 - _t151*_t185*_t347*_t348*_t90*_t95*params->h - _t151*_t187*_t190*_t347*_t348*_t90*_t94*params->h;
  const double _t1414 = _t1390 + 0.2e1*_t831 + _t832 - 0.2e1*_t834 + _t849;
  const double _t1415 = _t126*_t729;
  const double _t1416 = _t183*_t854;
  const double _t1417 = _t1401*_t83;
  const double _t1418 = _t785*_t92;
  const double _t1419 = _t83*_t95;
  const double _t1420 = _t1402*_t1419;
  const double _t1421 = _t128*_t1398 - _t128*_t1418 + _t133*_t820 - _t133*_t823 - 0.4e1*_t1417 + 0.4e1*_t1420 - _t705*_t822 + _t705*_t826;
  const double _t1422 = _t100*(_t1414 + _t851) + _t130*_t351 - _t130*_t363 - _t130*_t364 + _t130*_t365 + _t1320*_t297 + _t1392 + 0.2e1*_t1393 - 0.2e1*_t1394 + _t1397 + _t1415 - _t1416 + _t1421 + _t222*_t351 - _t222*_t363 - _t222*_t364 + _t222*_t365 + _t299*_t707 + _t316*_t325 + _t536*_t806 - _t536*_t854 + _t694*_t837 + _t705*_t814 - _t705*_t816 + 0.2e1*_t838;
  const double _t1423 = _t822*_t98;
  const double _t1424 = _t826*_t98;
  const double _t1425 = _t296*_t325;
  const double _t1426 = 0.8e1*_t98;
  const double _t1427 = -0.2e1*_t792 + 0.4e1*_t793 + 0.16e2*_t795 - 0.12e2*_t796 + 0.4e1*_t832 - 0.8e1*_t834 + 0.2e1*_t847;
  const double _t1428 = _t1234*_t320;
  const double _t1429 = _t1428*_t661;
  const double _t1430 = -0.2e1*_hc0[0]*_hc3[1]*_t213*_t217*_t343*_t41*_t8*_t89*params->h - 0.2e1*_hc0[0]*_hc3[1]*_t216*_t217*_t343*_t41*_t8*params->h - _hc0[0]*_t41*_t90*params->h*(-0.8e1 / 0.9e1*_t1290*_t1375 - 0.56e2 / 0.9e1*_t202*_t344 - _t85*((0.4e1 / 0.3e1)*_t1377 + (0.1e1 / 0.6e1)*_t1379)) - 0.8e1*_hc3[1]*_t123*_t41*_t491*_t492*_t721*_t8*_t89*params->h - 0.2e1*_hc3[1]*_t123*_t41*_t717*_t8*_t90*params->h - 0.2e1*_hc3[1]*_t211*_t217*_t343*_t39*_t41*_t8*params->h + 0.24e2*_t1293*_t1386 + 0.2e1*_t1380 + _t1382 + 0.4e1*_t1383 + 0.2e1*_t1385 + 0.6e1*_t1387 + 0.4e1*_t1406 + 0.4e1*_t1407 + 0.4e1*_t1408 + 0.4e1*_t1409 - 0.8e1*_t151*_t211*_t347*_t348*_t41*_t491*_t492*params->h - 0.8e1*_t151*_t213*_t347*_t348*_t39*_t41*_t492*_t89*params->h - 0.20e2*_t151*_t216*_t347*_t348*_t39*_t41*_t492*params->h - _t213*_t41*_t846*_t90*params->h - 0.2e1*_t306*_t320*_t41*_t90*params->h + _t309*(_t1378*_t668 + (0.16e2 / 0.3e1)*_t787) - _t41*_t830*_t89*_t90*params->h + _t721*_t833;
  const double _t1431 = _t1389*_t721 + _t1410;
  const double _t1432 = _t1360*_t737;
  const double _t1433 = _t738*_t785;
  const double _t1434 = _t1362*_t740;
  const double _t1435 = _t1360*_t741;
  const double _t1436 = _t1372*_t549;
  const double _t1437 = _t1369 + _t1388;
  const double _t1438 = -_hc3[1]*_t116*_t123*_t306*_t8*_t90*_t95*params->h - _hc3[1]*_t123*_t306*_t8*_t90*_t94*_t95*params->h + _t1235*_t799 + _t1325*_t799;
  const double _t1439 = _t114*_t1398;
  const double _t1440 = _t250*_t806;
  const double _t1441 = _t117*_t822;
  const double _t1442 = _t117*_t826;
  const double _t1443 = _t114*_t1403;
  const double _t1444 = _t114*_t1401;
  const double _t1445 = _t785*_t869;
  const double _t1446 = _t127*_t744 + _t1316*_t297 + _t1317*_t297 + _t296*_t864 + _t312*_t316 + _t312*_t338 + _t318*_t333;
  const double _t1447 = _t100*_t859 + _t115*_t803 + _t117*_t805 + _t117*_t808 - _t117*_t809 - _t117*_t811 + _t117*_t812 + _t117*_t814 - _t117*_t816 - _t117*_t819 + _t117*_t821 - _t117*_t824 + _t119*_t803 - _t1395*_t250 + (0.1e1 / 0.2e1)*_t1399 - 0.1e1 / 0.2e1*_t1400 - _t1417 + _t1420 - _t1423 + _t1424 + (0.1e1 / 0.2e1)*_t1439 + (0.1e1 / 0.2e1)*_t1440 - _t1441 + _t1442 + _t1443 - _t1444 - 0.1e1 / 0.2e1*_t1445 + _t1446 + _t250*_t813 - _t250*_t815 - _t260*_t346 + _t260*_t352 - _t260*_t356 + _t260*_t361 + _t314*_t864 + _t557*(_hc0[0]*_t116*_t790*_t90*_t95*params->h + _hc0[0]*_t790*_t90*_t94*_t95*params->h + (0.1e1 / 0.2e1)*_hc3[1]*_t116*_t217*_t343*_t39*_t8*_t89*_t95*params->h + (0.1e1 / 0.2e1)*_hc3[1]*_t217*_t343*_t39*_t8*_t89*_t94*_t95*params->h + 0.2e1*_t116*_t151*_t347*_t348*_t491*_t492*_t89*_t95*params->h - _t1358*_t252 - 0.1e1 / 0.4e1*_t1371 - 0.3e1 / 0.2e1*_t1373 - 0.1e1 / 0.2e1*_t1432 - 0.1e1 / 0.4e1*_t1433 - _t1434 - 0.1e1 / 0.2e1*_t1435 - 0.3e1 / 0.2e1*_t1436 - _t1437 - _t1438 + (0.1e1 / 0.2e1)*_t151*_t187*_t254*_t347*_t348*_t90*_t94*params->h + (0.1e1 / 0.2e1)*_t151*_t252*_t347*_t348*_t90*_t95*params->h + 0.2e1*_t151*_t347*_t348*_t491*_t492*_t89*_t94*_t95*params->h) + _t804 + _t821*_t98 - _t824*_t98 + _t84*_t859 + _t860 + _t862*_t98 + _t867*_t98 - _t868*_t98 - _t870*_t98;
  const double _t1448 = _t1369 + _t1411;
  const double _t1449 = _t1428*_t549;
  const double _t1450 = -_hc3[1]*_t116*_t217*_t343*_t39*_t8*_t89*_t95*params->h - 0.4e1*_t116*_t151*_t347*_t348*_t491*_t492*_t89*_t95*params->h + (0.1e1 / 0.2e1)*_t1433 + 0.3e1*_t1436;
  const double _t1451 = -_hc0[0]*_t116*_t830*_t90*_t95*params->h - _hc0[0]*_t830*_t90*_t94*_t95*params->h - 0.1e1 / 0.2e1*_hc3[1]*_t116*_t123*_t320*_t8*_t90*_t95*params->h - 0.1e1 / 0.2e1*_hc3[1]*_t123*_t320*_t8*_t90*_t94*_t95*params->h + _t1358*_t748 + _t1374 + _t1429 + _t1432 + 0.2e1*_t1434 + _t1435 + _t1438 + _t1449 + _t1450 - _t151*_t187*_t254*_t347*_t348*_t90*_t94*params->h - _t151*_t252*_t347*_t348*_t90*_t95*params->h;
  const double _t1452 = _t296*_t340;
  const double _t1453 = _t126*_t752;
  const double _t1454 = _t298*_t340;
  const double _t1455 = _t325*_t328;
  const double _t1456 = _t117*_t820 - _t117*_t823 - _t1401*_t263 + _t1403*_t263 + _t1439 - _t1445 - _t268*_t822 + _t268*_t826;
  const double _t1457 = _t100*_t873 + _t115*_t837 + _t117*_t807 + _t117*_t839 - _t117*_t841 - _t117*_t843 + _t119*_t837 - _t133*_t863 + _t133*_t866 + _t1404 + _t1425 + _t1440 + _t1446 + _t1452 + _t1453 + _t1454 + _t1455 + _t1456 - _t250*_t854 + _t260*_t351 - _t260*_t363 + _t299*_t340 + _t314*_t340 + _t325*_t329 + _t325*_t335 - _t356*_t560 + _t361*_t560 + _t563*_t813 - _t563*_t815 + _t564*_t813 - _t564*_t815 + _t565*_t813 - _t565*_t815 + _t838 + _t84*_t873 + _t861*_t98 + _t874 - _t878*_t98;
  const double _t1458 = _t1366*_t549;
  const double _t1459 = -0.2e1*_hc3[1]*_t116*_t217*_t343*_t39*_t8*_t89*_t95*params->h - 0.8e1*_t116*_t151*_t347*_t348*_t491*_t492*_t89*_t95*params->h + _t1433 + 0.6e1*_t1436;
  const double _t1460 = 0.2e1*_t340;
  const double _t1461 = _t1398*_t263 - _t1418*_t263 + 0.4e1*_t1443 - 0.4e1*_t1444 + _t268*_t820 - _t268*_t823 - _t771*_t822 + _t771*_t826;
  const double _t1462 = _t1369 + _t1431;
  const double _t1463 = _t1358*_t288;
  const double _t1464 = _t1360*_t758;
  const double _t1465 = _t1362*_t604;
  const double _t1466 = _t1360*_t760;
  const double _t1467 = -0.2e1*_hc3[1]*_t116*_t123*_t306*_t8*_t90*_t95*params->h + _t1458*_t306;
  const double _t1468 = _t286*_t806;
  const double _t1469 = _t286*_t813;
  const double _t1470 = _t772*_t806;
  const double _t1471 = _t286*_t815;
  const double _t1472 = _t772*_t854;
  const double _t1473 = _t127*_t763 + _t1396*_t333 + 0.4e1*_t328*_t333 + _t338*_t766;
  const double _t1474 = _t119*(_t1391 + _t872) - _t1395*_t286 + _t1456 + (0.1e1 / 0.2e1)*_t1468 + _t1469 + _t1470 - _t1471 - _t1472 + _t1473 - _t265*_t346 + _t265*_t352 - _t265*_t356 + _t265*_t361 - _t292*_t346 + _t292*_t352 - _t292*_t356 + _t292*_t361 + _t335*_t766 + _t557*(0.2e1*_hc0[0]*_t116*_t790*_t90*_t95*params->h + (0.1e1 / 0.2e1)*_t116*_t151*_t187*_t254*_t347*_t348*_t90*params->h - _t1437 - _t1450 - _t1463 - 0.1e1 / 0.2e1*_t1464 - _t1465 - 0.1e1 / 0.2e1*_t1466 - _t1467 + (0.1e1 / 0.2e1)*_t151*_t288*_t347*_t348*_t90*_t95*params->h) + _t592*_t813 - _t592*_t815 + _t765*_t859 + 0.2e1*_t860;
  const double _t1475 = -0.2e1*_hc0[0]*_t116*_t830*_t90*_t95*params->h - _hc3[1]*_t116*_t123*_t320*_t8*_t90*_t95*params->h - _t116*_t151*_t187*_t254*_t347*_t348*_t90*params->h + _t1325*_t848 + _t1459 + 0.2e1*_t1463 + _t1464 + 0.2e1*_t1465 + _t1466 + _t1467 - _t151*_t288*_t347*_t348*_t90*_t95*params->h;
  const double _t1476 = _t126*_t779;
  const double _t1477 = _t286*_t854;
  const double _t1478 = _t119*(_t1414 + _t880) + _t1345*_t297 + _t1460*_t296 + _t1461 + _t1468 + 0.2e1*_t1469 - 0.2e1*_t1471 + _t1473 + _t1476 - _t1477 + _t265*_t351 - _t265*_t363 - _t265*_t364 + _t265*_t365 + _t292*_t351 - _t292*_t363 - _t292*_t364 + _t292*_t365 + _t329*_t774 + _t592*_t806 - _t592*_t854 + _t765*_t873 + _t773*_t813 - _t773*_t815 + 0.2e1*_t874;
  const double _t1479 = 0.8e1*_t772;
  const double _t1480 = _t151*_t347;
  const double _t1481 = _t1480*_t195;
  const double _t1482 = _t382*_t895;
  const double _t1483 = _t1482*_t998;
  const double _t1484 = _t1480*_t899;
  const double _t1485 = _t1484*_t661;
  const double _t1486 = _t8*_t885;
  const double _t1487 = _t87*_t883;
  const double _t1488 = _t788*_t883;
  const double _t1489 = _t785*_t797;
  const double _t1490 = _t89*_t895;
  const double _t1491 = _t1490*_t218;
  const double _t1492 = _t1491*_t382;
  const double _t1493 = _t681*_t790;
  const double _t1494 = _t214*_t8;
  const double _t1495 = _t1494*_t884;
  const double _t1496 = _t1490*_t383;
  const double _t1497 = _t1480*_t888;
  const double _t1498 = _t1497*_t494*_t89;
  const double _t1499 = _t306*_t794;
  const double _t1500 = _t1384*_t657;
  const double _t1501 = _t1497*_t688;
  const double _t1502 = _t1051*_t1496 - _t1293*_t1496 + (0.3e1 / 0.2e1)*_t1389*_t785 - _t1486*_t309 - 0.3e1 / 0.4e1*_t1489 - 0.3e1 / 0.4e1*_t1492 + (0.3e1 / 0.2e1)*_t1493 + (0.3e1 / 0.8e1)*_t1495 - 0.3e1*_t1498 + 0.6e1*_t1499 - 0.9e1 / 0.2e1*_t1500 + (0.9e1 / 0.4e1)*_t1501 - 0.3e1*_t790*_t800 + _t92*(-_t1487 - 0.1e1 / 0.8e1*_t1488);
  const double _t1503 = (0.3e1 / 0.2e1)*_t351;
  const double _t1504 = 0.3e1*_t356;
  const double _t1505 = 0.3e1*_t126;
  const double _t1506 = (0.3e1 / 0.2e1)*_t363;
  const double _t1507 = _t890*_t91;
  const double _t1508 = _t1507*_t83;
  const double _t1509 = _t83*_t896;
  const double _t1510 = _t187*_t909;
  const double _t1511 = _t1509*_t1510;
  const double _t1512 = 0.3e1*_t1419;
  const double _t1513 = _t357*_t493;
  const double _t1514 = _t1513*_t896;
  const double _t1515 = _t140*_t895;
  const double _t1516 = _t1515*_t83;
  const double _t1517 = 0.3e1*_t361;
  const double _t1518 = (0.3e1 / 0.2e1)*_t897;
  const double _t1519 = _t218*_t83;
  const double _t1520 = _t1419*_t358;
  const double _t1521 = (0.3e1 / 0.2e1)*_t900;
  const double _t1522 = _t219*_t888*_t890;
  const double _t1523 = _t1522*_t83;
  const double _t1524 = _t5*_t817;
  const double _t1525 = _t121*_t1480;
  const double _t1526 = _t382*_t904;
  const double _t1527 = _t382*_t929;
  const double _t1528 = _t122*_t8;
  const double _t1529 = _t382*_t911;
  const double _t1530 = _t1484*_t893 - _t1484*_t906 - _t1525*_t889 + 0.2e1*_t1526 - _t1527*_t893 + _t1527*_t906 + _t1528*_t885 + _t1529 - 0.3e1*_t382*_t925;
  const double _t1531 = _t1503*_t312 - _t1504*_t312 + _t1505*_t803 - _t1506*_t312 - _t1508*_t889 + _t1511 - _t1512*_t1514 + _t1516*_t494 + _t1517*_t312 - _t1518*_t1519 + _t1518*_t1520 - _t1520*_t1521 + (0.3e1 / 0.2e1)*_t1523 + _t1524*_t885 + _t1530 - _t377*_t916 + _t557*(0.2e1*_t1013*_t1482 - _t1481*_t889 - 0.3e1 / 0.2e1*_t1483 + (0.3e1 / 0.2e1)*_t1485 + _t1486*_t300 + _t1502) + _t887*_t98 - _t892*_t98 - _t898*_t98 + _t901*_t98 + _t905*_t98 + _t907*_t98 + _t912*_t98 - _t913*_t98;
  const double _t1532 = _t1481*_t888;
  const double _t1533 = _t1013*_t1482;
  const double _t1534 = _t8*_t884;
  const double _t1535 = (0.3e1 / 0.2e1)*_t1534;
  const double _t1536 = _t681*_t830;
  const double _t1537 = _t1381*_t320;
  const double _t1538 = _t785*_t833;
  const double _t1539 = _t1062*_t1490;
  const double _t1540 = _t1384*_t708;
  const double _t1541 = -_t1489 + 0.8e1*_t1499 - 0.6e1*_t1500 + _t219*_t785*_t799;
  const double _t1542 = _t1051*_t1539 - _t1293*_t1539 - _t1368*_t790 - _t1368*_t830 - 0.3e1 / 0.2e1*_t1492 + _t1493 + _t1494*_t885 - 0.6e1*_t1498 + (0.9e1 / 0.2e1)*_t1501 - _t1535*_t309 + _t1536 - 0.1e1 / 0.4e1*_t1537 + (0.1e1 / 0.2e1)*_t1538 - 0.3e1 / 0.2e1*_t1540 + _t1541 + _t794*_t848 + _t92*(-0.2e1*_t1487 - 0.1e1 / 0.4e1*_t1488);
  const double _t1543 = _t325*_t356;
  const double _t1544 = _t354*_t897;
  const double _t1545 = _t1508*_t888;
  const double _t1546 = _t325*_t361;
  const double _t1547 = _t1513*_t381*_t895;
  const double _t1548 = 0.3e1*_t897;
  const double _t1549 = _t1512*_t358;
  const double _t1550 = _t825*_t897;
  const double _t1551 = _t1509*_t494;
  const double _t1552 = _t1524*_t884;
  const double _t1553 = -_t312*_t367 + _t312*_t368 - _t312*_t369 + _t312*_t370;
  const double _t1554 = _t1525*_t888;
  const double _t1555 = _t1528*_t884;
  const double _t1556 = _t1484*_t922 - _t1484*_t924 + 0.4e1*_t1526 - _t1527*_t922 + _t1527*_t924 + 0.2e1*_t1529 - 0.3e1 / 0.2e1*_t1554 + (0.3e1 / 0.2e1)*_t1555 - _t383*_t925;
  const double _t1557 = _t127*_t803 + _t127*_t837 - _t1419*_t1547 + _t1510*_t1516 - _t1519*_t1548 + 0.3e1*_t1523 - _t1543 - _t1544*_t377 - 0.3e1 / 0.2e1*_t1545 + _t1546 + _t1549*_t897 - _t1549*_t900 + _t1550*_t377 + 0.4e1*_t1551 + (0.3e1 / 0.2e1)*_t1552 + _t1553 + _t1556 - _t325*_t346 + _t325*_t352 + _t377*_t932 - _t377*_t936 + _t557*(-0.3e1*_t1483 + 0.3e1*_t1485 - 0.3e1 / 0.2e1*_t1532 + 0.4e1*_t1533 + _t1535*_t300 + _t1542) + _t705*_t923 + _t919*_t98 - _t921*_t98 - _t926*_t98 + _t927*_t98;
  const double _t1558 = _t895*_t998;
  const double _t1559 = 0.3e1*_t1534;
  const double _t1560 = 0.6e1*_t1484;
  const double _t1561 = _t681*_t846;
  const double _t1562 = _t800*_t846;
  const double _t1563 = _t1490*_t952;
  const double _t1564 = _t320*_t794;
  const double _t1565 = _t1051*_t1563 - _t1293*_t1563 - 0.3e1*_t1492 + (0.3e1 / 0.2e1)*_t1495 - 0.12e2*_t1498 + 0.9e1*_t1501 + 0.2e1*_t1536 - _t1537 + 0.2e1*_t1538 - 0.6e1*_t1540 + _t1541 - _t1559*_t309 + (0.1e1 / 0.2e1)*_t1561 - _t1562 + 0.8e1*_t1564 - 0.4e1*_t800*_t830 + _t92*(-0.4e1*_t1487 - 0.1e1 / 0.2e1*_t1488);
  const double _t1566 = _t126*_t852;
  const double _t1567 = 0.4e1*_t126;
  const double _t1568 = _t943*_t95;
  const double _t1569 = _t381*_t929;
  const double _t1570 = _t358*_t900;
  const double _t1571 = _t1570*_t95;
  const double _t1572 = -_t1062*_t925 + 0.8e1*_t1526 + 0.4e1*_t1529 - 0.3e1*_t1554 + 0.3e1*_t1555 + _t1560*_t354 - _t1560*_t825 - _t383*_t930 + _t383*_t934;
  const double _t1573 = _t1210*_t1522 - _t1210*_t1571 + 0.4e1*_t1511 - _t1514*_t1568 - _t1519*_t1569 + _t1520*_t1569 - 0.3e1*_t1545 + 0.8e1*_t1551 + 0.3e1*_t1552 + _t1553 + _t1566 + _t1567*_t837 + _t1572 - _t325*_t367 + _t325*_t368 - _t325*_t369 + _t325*_t370 + _t373*_t932 - _t373*_t936 + _t377*_t918 - _t377*_t920 + _t557*(-0.3e1*_t1532 + 0.8e1*_t1533 - _t1558*_t383 + _t1559*_t300 + _t1560*_t661 + _t1565) + _t705*_t912 - _t916*_t945 - _t931*_t98 + _t933*_t98 + _t935*_t98;
  const double _t1574 = 0.6e1*_t1534;
  const double _t1575 = 0.48e2*_t1490*_t382;
  const double _t1576 = _t1051*_t1575 - _t1293*_t1575 - _t1491*_t383 + 0.3e1*_t1495 - 0.24e2*_t1498 + 0.18e2*_t1501 - 0.3e1*_t1537 + 0.6e1*_t1538 - 0.18e2*_t1540 + 0.3e1*_t1561 - 0.6e1*_t1562 + 0.24e2*_t1564 - _t1574*_t309 + _t92*(-0.8e1*_t1487 - _t1488);
  const double _t1577 = 0.6e1*_t351;
  const double _t1578 = 0.6e1*_t363;
  const double _t1579 = _t1507*_t888;
  const double _t1580 = _t218*_t897;
  const double _t1581 = _t5*_t884;
  const double _t1582 = _t1581*_t92;
  const double _t1583 = _t358*_t897;
  const double _t1584 = -_t1062*_t930 + _t1062*_t934 + _t1484*_t938 - _t1484*_t940 + 0.16e2*_t1526 + 0.8e1*_t1529 - 0.6e1*_t1554 + 0.6e1*_t1555 - _t925*_t952;
  const double _t1585 = _t1480*_t330;
  const double _t1586 = _t1098*_t1482;
  const double _t1587 = _t1104*_t1482;
  const double _t1588 = _t1484*_t549;
  const double _t1589 = _t114*_t896;
  const double _t1590 = _t1510*_t1589;
  const double _t1591 = _t1513*_t1589*_t95;
  const double _t1592 = _t114*_t1515;
  const double _t1593 = _t114*_t1518;
  const double _t1594 = _t358*_t95;
  const double _t1595 = _t114*_t1594;
  const double _t1596 = _t114*_t1522;
  const double _t1597 = -_t114*_t1507*_t889 + _t117*_t887 - _t117*_t892 - _t117*_t898 + _t117*_t901 + _t117*_t905 + _t117*_t907 + _t117*_t912 - _t117*_t913 + _t1503*_t333 - _t1504*_t333 + _t1505*_t859 - _t1506*_t333 + _t1517*_t333 - _t1521*_t1595 + _t1530 + _t1590 - 0.3e1*_t1591 + _t1592*_t494 + _t1593*_t1594 - _t1593*_t218 + (0.3e1 / 0.2e1)*_t1596 + _t5*_t869*_t885 + _t557*(_t1486*_t331 + _t1502 - _t1585*_t889 + 0.2e1*_t1586 - 0.3e1 / 0.2e1*_t1587 + (0.3e1 / 0.2e1)*_t1588) - _t616*_t916;
  const double _t1598 = _t1585*_t888;
  const double _t1599 = _t340*_t356;
  const double _t1600 = _t114*_t1579;
  const double _t1601 = _t340*_t361;
  const double _t1602 = _t114*_t218;
  const double _t1603 = _t1589*_t494;
  const double _t1604 = _t1581*_t869;
  const double _t1605 = -_t333*_t369 + _t333*_t370 + _t351*_t864 - _t363*_t864;
  const double _t1606 = -_t114*_t1547*_t95 - 0.3e1*_t114*_t1571 + _t117*_t919 - _t117*_t921 - _t117*_t926 + _t117*_t927 + _t127*_t859 + _t127*_t873 + _t1510*_t1592 - _t1544*_t616 + _t1548*_t1595 - _t1548*_t1602 + _t1550*_t616 + _t1556 + 0.3e1*_t1596 - _t1599 - 0.3e1 / 0.2e1*_t1600 + _t1601 + 0.4e1*_t1603 + (0.3e1 / 0.2e1)*_t1604 + _t1605 - _t340*_t346 + _t340*_t352 + _t557*(_t1535*_t331 + _t1542 + 0.4e1*_t1586 - 0.3e1*_t1587 + 0.3e1*_t1588 - 0.3e1 / 0.2e1*_t1598) + _t616*_t932 - _t616*_t936 + _t771*_t923;
  const double _t1607 = _t1104*_t895;
  const double _t1608 = _t126*_t881;
  const double _t1609 = _t1199*_t95;
  const double _t1610 = -_t117*_t931 + _t117*_t933 + _t117*_t935 - _t1201*_t916 + _t1349*_t1522 - _t1349*_t1571 + _t1460*_t351 - _t1460*_t363 - _t1514*_t1609 + _t1567*_t873 + _t1569*_t1595 - _t1569*_t1602 + _t1572 + 0.4e1*_t1590 - 0.3e1*_t1600 + 0.8e1*_t1603 + 0.3e1*_t1604 + _t1605 + _t1608 - _t340*_t369 + _t340*_t370 + _t557*(_t1559*_t331 + _t1560*_t549 + _t1565 + 0.8e1*_t1586 - 0.3e1*_t1598 - _t1607*_t383) + _t612*_t932 - _t612*_t936 + _t616*_t918 - _t616*_t920 + _t771*_t912;
  const double _t1611 = _hc3[1]*_t886/pow(_t9, 0.7e1 / 0.2e1);
  const double _t1613 = _t1612*_t891;
  const double _t1614 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t469;
  const double _t1615 = _t1614*_t354;
  const double _t1616 = _t883*_t894;
  const double _t1617 = _t139*_t1616;
  const double _t1618 = _hc0[0]*_t1617;
  const double _t1619 = _t1618*_t354;
  const double _t1620 = _t1612*_t39*_t890;
  const double _t1621 = _t1620*_t354;
  const double _t1622 = _t1614*_t888;
  const double _t1623 = _t1622*_t43;
  const double _t1624 = _t1623*params->h;
  const double _t1625 = _t1042*_t1624;
  const double _t1626 = _t1616*_t43;
  const double _t1627 = _t1626*_t902;
  const double _t1628 = _t1618*_t825;
  const double _t1629 = _t1040*_t1623;
  const double _t1630 = _t1629*_t187*((params->h) * (params->h) * (params->h) * (params->h));
  const double _t1631 = _t1620*_t825;
  const double _t1632 = _t1622*_t914;
  const double _t1633 = _t1042*_t1632;
  const double _t1634 = _t908*_t95;
  const double _t1635 = _t1623*_t1634;
  const double _t1636 = _t1042*_t1635;
  const double _t1637 = _t1617*_t915;
  const double _t1638 = _t1626*_t910;
  const double _t1639 = _t139*_t1638;
  const double _t1640 = _t1040*_t1632;
  const double _t1641 = -_t1041*_t1624 - _t1041*_t1635 - 0.15e2 / 0.8e1*_t1611 + (0.15e2 / 0.8e1)*_t1613 + _t1614*_t825*_t889 - _t1615*_t889 + (0.9e1 / 0.2e1)*_t1619 - 0.15e2 / 0.4e1*_t1621 + 0.6e1*_t1625 - _t1627*_t381 - 0.9e1 / 0.2e1*_t1628 + _t1630 + (0.15e2 / 0.4e1)*_t1631 - 0.9e1*_t1633 + 0.3e1*_t1636 + 0.9e1*_t1637 - 0.3e1*_t1639 + 0.11e2*_t1640;
  const double _t1642 = _t1615*_t888;
  const double _t1643 = _t139*_t1627;
  const double _t1644 = _t1040*_t1624;
  const double _t1645 = _t1622*_t825;
  const double _t1646 = _t1629*_t1634;
  const double _t1647 = -0.15e2 / 0.4e1*_t1611 + (0.15e2 / 0.4e1)*_t1613 + 0.9e1*_t1619 - 0.15e2 / 0.2e1*_t1621 + 0.12e2*_t1625 - 0.9e1*_t1628 + 0.2e1*_t1630 + (0.15e2 / 0.2e1)*_t1631 - 0.18e2*_t1633 + 0.6e1*_t1636 + 0.18e2*_t1637 - _t1638*_t381 + 0.22e2*_t1640 - 0.3e1 / 0.2e1*_t1642 - 0.12e2*_t1643 - 0.12e2*_t1644 + (0.3e1 / 0.2e1)*_t1645 - 0.12e2*_t1646;
  const double _t1648 = -0.15e2 / 0.2e1*_t1611 + (0.15e2 / 0.2e1)*_t1613 + 0.18e2*_t1619 - 0.15e2*_t1621 + 0.24e2*_t1625 - 0.18e2*_t1628 + 0.4e1*_t1630 + 0.15e2*_t1631 - 0.36e2*_t1633 + 0.12e2*_t1636 + 0.36e2*_t1637 - 0.12e2*_t1639 + 0.44e2*_t1640 - 0.3e1*_t1642 - 0.24e2*_t1643 - 0.24e2*_t1644 + 0.3e1*_t1645 - 0.24e2*_t1646;
  const double _t1649 = -0.15e2*_t1611 + 0.15e2*_t1613 + 0.36e2*_t1619 - 0.30e2*_t1621 + 0.48e2*_t1625 - 0.36e2*_t1628 + 0.8e1*_t1630 + 0.30e2*_t1631 - 0.72e2*_t1633 + 0.24e2*_t1636 + 0.72e2*_t1637 - 0.24e2*_t1639 + 0.88e2*_t1640 - 0.6e1*_t1642 - 0.48e2*_t1643 - 0.48e2*_t1644 + 0.6e1*_t1645 - 0.48e2*_t1646;

  const double zk = _t44;
  const double dF_dna = _t100 + _t44 + _t84;
  const double dF_dnb = _t115 + _t119 + _t44;
  const double dF_dgaa = _t126;
  const double dF_dgab = _t127;
  const double dF_dgbb = _t126;
  const double d2F_dna2 = _t128 + _t129 + _t132 + _t133*_t84 + _t184 + _t224;
  const double d2F_dna_dnb = _t114 + _t118 + _t225 + _t226 + _t227 + _t251 + _t262 + _t83 + _t99;
  const double d2F_dnb2 = _t115*_t268 + _t263 + _t264 + _t267 + _t287 + _t294;
  const double d2F_dna_dgaa = _t315;
  const double d2F_dna_dgab = _t316 + _t317 + _t318 + _t327;
  const double d2F_dna_dgbb = _t315;
  const double d2F_dnb_dgaa = _t336;
  const double d2F_dnb_dgab = _t316 + _t337 + _t338 + _t342;
  const double d2F_dnb_dgbb = _t336;
  const double d2F_dgaa2 = _t362;
  const double d2F_dgaa_dgab = _t366;
  const double d2F_dgaa_dgbb = _t362;
  const double d2F_dgab2 = -_t367 + _t368 - _t369 + _t370;
  const double d2F_dgab_dgbb = _t366;
  const double d2F_dgbb2 = _t362;
  const double d3F_dna3 = _t100*_t222 + _t100*_t442 + 0.3e1*_t131 + _t184*_t377 + 0.3e1*_t223 + _t372*_t4 + _t374 + _t375*_t84 + _t376 + _t4*_t507 + _t439 + _t440*_t84;
  const double d3F_dna2_dnb = _t119*_t130 + _t119*_t222 + _t131 + _t133*_t225 + _t133*_t251 + _t183 + _t223 + _t535 + _t536 + _t537 + _t556*_t557 + _t558 + _t559 + _t560*_t84 + _t562 + _t566;
  const double d3F_dna_dnb2 = _t100*_t265 + _t100*_t292 + _t115*_t560 + _t119*_t560 + _t226*_t268 + _t251*_t268 + _t266 + _t286 + _t293 + _t557*_t607 + _t566 + _t591 + _t592 + _t593 + _t608 + _t609;
  const double d3F_dnb3 = _t115*_t614 + _t115*_t640 + _t119*_t292 + _t119*_t641 + 0.3e1*_t266 + _t287*_t616 + 0.3e1*_t293 + _t4*_t611 + _t4*_t649 + _t613 + _t615 + _t639;
  const double d3F_dna2_dgaa = _t703;
  const double d3F_dna2_dgab = _t100*_t707 + _t127*_t130 + _t127*_t222 + _t296*_t705 + _t298*_t705 + _t325*_t694 + 0.2e1*_t326 + _t4*_t730 + 0.2e1*_t699 + 0.4e1*_t704;
  const double d3F_dna2_dgbb = _t703;
  const double d3F_dna_dnb_dgaa = _t745;
  const double d3F_dna_dnb_dgab = _t100*_t340 + _t119*_t325 + _t126*_t560 + _t133*_t329 + _t297*_t565 + _t326 + _t341 + _t557*_t752 + _t702 + _t753 + _t754 + _t755 + _t756 + _t757;
  const double d3F_dna_dnb_dgbb = _t745;
  const double d3F_dnb2_dgaa = _t770;
  const double d3F_dnb2_dgab = _t119*_t774 + _t127*_t265 + _t127*_t292 + _t296*_t771 + _t297*_t773 + _t340*_t765 + 0.2e1*_t341 + _t4*_t780 + 0.4e1*_t731 + 0.2e1*_t769;
  const double d3F_dnb2_dgbb = _t770;
  const double d3F_dna_dgaa2 = _t828;
  const double d3F_dna_dgaa_dgab = _t845;
  const double d3F_dna_dgaa_dgbb = _t828;
  const double d3F_dna_dgab2 = _t128*_t806 - _t128*_t854 + _t133*_t351 - _t133*_t363 - _t356*_t705 + _t361*_t705 + _t4*_t853 + 0.4e1*_t814 - 0.4e1*_t816 + 0.4e1*_t840 + _t855;
  const double d3F_dna_dgab_dgbb = _t845;
  const double d3F_dna_dgbb2 = _t828;
  const double d3F_dnb_dgaa2 = _t871;
  const double d3F_dnb_dgaa_dgab = _t879;
  const double d3F_dnb_dgaa_dgbb = _t871;
  const double d3F_dnb_dgab2 = _t263*_t806 - _t263*_t854 + _t268*_t351 - _t268*_t363 - _t356*_t771 + _t361*_t771 + _t4*_t882 + _t855 + 0.4e1*_t867 - 0.4e1*_t868 + 0.4e1*_t876;
  const double d3F_dnb_dgab_dgbb = _t879;
  const double d3F_dnb_dgbb2 = _t871;
  const double d3F_dgaa3 = _t917;
  const double d3F_dgaa2_dgab = _t928;
  const double d3F_dgaa2_dgbb = _t917;
  const double d3F_dgaa_dgab2 = _t937;
  const double d3F_dgaa_dgab_dgbb = _t928;
  const double d3F_dgaa_dgbb2 = _t917;
  const double d3F_dgab3 = -_t897*_t938 + _t897*_t940 + 0.6e1*_t918 - 0.6e1*_t920 + 0.12e2*_t932 - 0.12e2*_t936 + _t939 - _t941 + _t942;
  const double d3F_dgab2_dgbb = _t937;
  const double d3F_dgab_dgbb2 = _t928;
  const double d3F_dgbb3 = _t917;
  const double d4F_dna4 = _t100*_t990 + _t100*(0.2e1*_t444 + 0.2e1*_t449 + 0.4e1*_t451 + 0.2e1*_t457 - 0.6e1*_t460 + 0.6e1*_t462 + 0.6e1*_t464 + 0.6e1*_t466 + 0.6e1*_t468 + _t992) + _t130*_t943 + _t130*_t946 + _t132*_t222 + _t132*_t442 + _t132*(0.3e1*_t186 + 0.3e1*_t192 + 0.6e1*_t196 + _t949) + _t183*_t945 + (_t222 * _t222)*_t557 + _t222*_t943 + _t222*_t946 + _t222*_t950 + _t224*_t442 + _t371*_t944 + 0.4e1*_t372 + 0.4e1*_t438 + _t439*_t705 + _t442*_t950 + _t506*_t944 + 0.4e1*_t507 + _t534*_t989 + _t557*(_t98 * _t98 * _t98 * _t98) + _t557*(_t1000*_t999 + _t1002*_t1003 + 0.4e1*_t1004 + 0.4e1*_t1006 + 0.4e1*_t1008 + 0.6e1*_t1010 + 0.6e1*_t1012 + 0.8e1*_t1014 + 0.8e1*_t1016 + _t1020*(-_t1017 - 0.4e1*_t61 - 0.4e1*_t74) - 0.6e1*_t1022 - 0.4e1*_t1024 - 0.4e1*_t1025 - 0.4e1*_t1026 + 0.4e1*_t1027 + 0.6e1*_t1029 + 0.6e1*_t1031 + 0.8e1*_t1033 + 0.4e1*_t1035 + _t1054 + 0.3e1*_t443*_t450 + 0.3e1*_t447*_t994 + _t448*(-0.2e1*_t396 - 0.2e1*_t413 - 0.6e1*_t414 - 0.6e1*_t416 - 0.6e1*_t418 - 0.6e1*_t419 - 0.6e1*_t420 - 0.6e1*_t422 - 0.12e2*_t424 - _t993) + _t456*(-0.3e1*_t150 - 0.3e1*_t163 - 0.6e1*_t165 - 0.6e1*_t178 - 0.6e1*_t180 - _t995) - _t97*_t989 - _t991*_t998 - 0.6e1*_t997) + 0.4e1*_t947 + 0.4e1*_t948;
  const double d4F_dna3_dnb = _t100*_t556 + _t100*(_t1085 - 0.4e1*_t460 + 0.2e1*_t462 + 0.4e1*_t464 + 0.4e1*_t466 + 0.2e1*_t468 + 0.2e1*_t539 + 0.2e1*_t541 + 0.2e1*_t543 + 0.2e1*_t544 + 0.2e1*_t548 + _t606) + _t1055 + _t1056 + _t1057 + 0.3e1*_t1058 + 0.6e1*_t1059 + _t1060*_t561 + _t1061*_t184 + _t1082*_t534 + 0.3e1*_t1083 + _t1084*_t556 + _t114*_t375 + _t114*_t440 + _t115*_t371 + _t115*_t506 + _t117*_t374 + _t117*_t376 + _t117*_t439 + _t118*_t375 + _t118*_t440 + _t119*_t371 + _t119*_t506 + _t132*(0.3e1*_t196 + 0.3e1*_t253 + 0.3e1*_t256 + 0.3e1*_t259 + _t949) + _t222*_t226 + _t222*_t227 + _t224*_t260 + _t225*_t375 + _t225*_t440 + _t226*_t442 + _t227*_t442 + _t250*_t373 + _t251*_t375 + _t251*_t440 + _t262*_t442 + _t372 + _t377*_t535 + _t377*_t558 + _t438 + _t507 + _t557*(_t1002*_t252 + _t1003*_t1109 + _t1004 + 0.3e1*_t1008 + 0.3e1*_t1010 + 0.3e1*_t1012 + 0.6e1*_t1014 + 0.6e1*_t1016 + _t1020*_t1103 - 0.3e1*_t1022 - 0.3e1*_t1024 - 0.3e1*_t1026 + _t1027 + 0.3e1*_t1029 + 0.3e1*_t1031 + _t1032*_t1108 + 0.2e1*_t1033 + 0.3e1*_t1034*_t1110 + _t1035 + _t1043*_t300 - _t1045*_t663 + _t1053*_t1099 - _t1082*_t97 + _t1090*_t450 + _t1091*_t994 + _t1092 + _t1093 + _t1094*_t447 - _t1096 - 0.3e1*_t1097 + _t1098*_t490 + _t1101*_t185 + _t1102*_t538 - _t1105 - _t1106 - _t1107 + _t1112 + _t255*_t443 + _t447*_t542 + _t448*(-_t1089 - _t236*_t970 - _t245*_t969 - 0.4e1*_t418 - 0.2e1*_t419 - 0.2e1*_t420 - 0.4e1*_t422 - 0.4e1*_t424 - 0.2e1*_t508 - 0.2e1*_t509 - 0.2e1*_t518 - 0.2e1*_t524 - _t589) + _t456*(-0.3e1*_t178 - 0.3e1*_t180 - 0.3e1*_t229 - 0.3e1*_t231 - 0.3e1*_t237 - 0.3e1*_t246 - 0.3e1*_t247 - 0.3e1*_t248 - _t995) + 0.3e1*_t540*_t552 + _t540*_t999 - 0.3e1*_t997) + 0.3e1*_t561*_t99 + _t947 + _t948;
  const double d4F_dna2_dnb2 = _t100*(_t1085 + _t1148*_t252 + 0.4e1*_t545 + 0.4e1*_t546 - 0.4e1*_t550 + _t555 + 0.2e1*_t595 + 0.2e1*_t598 + 0.2e1*_t600 + 0.2e1*_t603 + 0.2e1*_t605) + 0.2e1*_t1083 + _t1113 + _t1114 + _t1115*_t251 + _t1116 + _t1117 + _t1118 + _t1119 + _t1121 + _t1122 + _t1123 + _t1124 + _t1126 + _t1127 + _t1129 + _t1130 + _t1131*_t118 + _t1131*_t225 + _t1131*_t251 + _t1132*_t561 + _t1146*_t534 + 0.2e1*_t1147 + _t1149*_t556 + _t129*_t265 + _t129*_t292 + _t129*_t561 + _t130*_t264 + _t130*_t287 + _t132*_t265 + _t132*_t292 + _t133*_t591 + _t133*_t593 + _t133*_t609 + _t184*_t265 + _t184*_t292 + _t222*_t264 + _t222*_t287 + _t224*_t265 + _t224*_t292 + _t262*_t561 + _t268*_t535 + _t268*_t537 + _t268*_t559 + _t268*_t562 + _t556*_t765 + _t557*(0.2e1*_t1006 + 0.2e1*_t1008 + _t1009*_t1155 + _t1010 + _t1011*_t1155 + _t1012 + _t1013*_t991 + 0.4e1*_t1016 - _t1021*_t1162 - _t1022 - 0.2e1*_t1026 + _t1028*_t1162 + _t1029 + _t1030*_t1162 + _t1031 + _t1032*_t748 + _t1034*_t1166 - _t1053*_t663 - _t1053*_t742 + _t1054 + _t1090*_t461 + _t1091*_t1094 + _t1091*_t542 + _t1091*_t552 + 0.2e1*_t1092 + 0.2e1*_t1093 + _t1098*_t991 + _t1101*_t252 - _t1104*_t1163 - _t1104*_t490 - 0.2e1*_t1107 + _t1109*_t1155 + _t1110*_t1160 - _t1146*_t97 + _t1150 + _t1151 + _t1153*_t456 - _t1154 - _t1155*_t996 + _t1156*_t461 + 0.4e1*_t1157 + _t1158 + _t1159 - _t1161 - _t1163*_t998 + _t1164*_t552 + _t1165*_t185 + 0.2e1*_t1168 + _t185*_t644 + _t185*_t646 + _t448*(-_t1087*_t228 - _t1088*_t230 - _t1089 - _t111*_t1145 - 0.4e1*_t525 - 0.4e1*_t526 - _t529 - 0.2e1*_t568 - 0.2e1*_t570 - 0.2e1*_t577 - 0.2e1*_t586 - 0.2e1*_t587 - 0.2e1*_t588) + _t450*_t594 - _t490*_t998 + _t538*_t599 - _t997) + _t607*_t694;
  const double d4F_dna_dnb3 = _t100*_t610 + _t100*_t648 + _t1061*_t267 + _t1061*_t287 + _t1061*_t294 + 0.3e1*_t1125 + 0.6e1*_t1128 + 0.3e1*_t1147 + _t115*_t260*_t612 + _t1169 + _t1170 + _t1171 + _t1172 + _t1173 + 0.6e1*_t118*_t260 + _t1186*_t534 + _t1187*_t607 + 0.3e1*_t119*_t607 + _t225*_t292 + _t225*_t641 + _t226*_t614 + _t226*_t640 + _t227*_t292 + _t227*_t641 + _t250*_t612 + _t251*_t614 + _t251*_t640 + _t373*_t772 + _t557*(_t1006 + _t1008 + _t1013*_t490 + _t1015*_t1053 - _t1024 - _t1025 - _t1026 + _t1043*_t331 - _t1045*_t742 + 0.3e1*_t1093 + _t1094*_t1164 - 0.3e1*_t1096 - _t1097 + _t1102*_t594 - 0.3e1*_t1105 - 0.3e1*_t1107 + _t1108*_t646 + 0.6e1*_t1109*_t252 + _t1112 + 0.3e1*_t1150 + 0.3e1*_t1151 - 0.3e1*_t1154 + 0.6e1*_t1157 + 0.3e1*_t1158 + 0.3e1*_t1159 - 0.3e1*_t1161 + _t1165*_t288 + 0.3e1*_t1168 - _t1186*_t97 + _t1189*_t448 + _t1190*_t594 + _t1191*_t542 + _t1191*_t552 + _t1192 + _t1193*_t601 + 0.6e1*_t1194 + _t1196 + _t1197*_t94 + _t1198) + _t591*_t616 + _t608*_t616 + _t610*_t84 + _t611 + _t614*_t83 + _t614*_t99 + _t615*_t98 + _t638 + _t639*_t98 + _t640*_t83 + _t640*_t99 + _t648*_t84 + _t649;
  const double d4F_dnb4 = _t1149*_t648 + (_t117 * _t117 * _t117 * _t117)*_t557 + 0.4e1*_t1172 + 0.4e1*_t1173 + _t119*(_t1148*_t288 + 0.6e1*_t545 + 0.6e1*_t546 - 0.6e1*_t550 + 0.6e1*_t600 + 0.6e1*_t605 + 0.2e1*_t643 + 0.2e1*_t645 + 0.2e1*_t647 + _t992) + _t1199*_t265 + _t1199*_t292 + _t1200*_t610 + _t1200*_t648 + _t1201*_t286 + _t1202*_t265 + _t1202*_t292 + _t1203*_t292 + _t1203*_t641 + _t1207*_t534 + _t267*_t292 + _t267*_t641 + _t267*(0.6e1*_t259 + 0.3e1*_t289 + 0.3e1*_t290 + _t949) + (_t292 * _t292)*_t557 + _t294*_t641 + _t557*(_t1054 + 0.4e1*_t1092 + 0.4e1*_t1093 + _t1100*_t1209*_t597 - _t1104*_t991 - 0.4e1*_t1105 - 0.4e1*_t1106 - 0.4e1*_t1107 + 0.8e1*_t1109*_t288 + 0.6e1*_t1150 + 0.6e1*_t1151 - 0.6e1*_t1154 + 0.8e1*_t1157 + 0.6e1*_t1158 + 0.6e1*_t1159 + _t116*_t1189*_t188 + _t116*_t1197 - 0.6e1*_t1161 + _t1190*_t642 + 0.4e1*_t1192 + _t1193*_t1209 + 0.8e1*_t1194 + 0.4e1*_t1196 + 0.4e1*_t1198 - _t1207*_t97 + _t1208*_t644 + _t1208*_t646) + 0.4e1*_t611 + 0.4e1*_t638 + _t639*_t771 + 0.4e1*_t649;
  const double d4F_dna3_dgaa = _t1272;
  const double d4F_dna3_dgab = _t100*_t729 + _t100*(_t1279 + 0.4e1*_t653 + 0.4e1*_t656 + 0.4e1*_t660 - 0.8e1*_t664 + 0.4e1*_t709) + _t1060*_t707 + _t1084*_t729 + _t1210*_t325 + _t1213*_t325 + 0.2e1*_t1214 + _t126*_t990 + _t127*_t371 + 0.6e1*_t1273 + _t1274*_t130 + _t1274*_t222 + 0.6e1*_t1275 + 0.3e1*_t1276 + 0.6e1*_t1278 + _t132*(_t1277 + 0.6e1*_t301) + _t133*_t698 + _t224*_t325 + _t318*_t442 + _t327*_t442 + _t373*_t699 + _t557*(_t1000*_t1228 + _t1045*_t1286 + 0.2e1*_t1222 + 0.3e1*_t1224 - 0.6e1*_t1230 + 0.4e1*_t1237 + 0.12e2*_t1238 + 0.3e1*_t1239 + 0.2e1*_t1241 - 0.6e1*_t1244 - 0.6e1*_t1247 + 0.3e1*_t1280 + 0.3e1*_t1281 + 0.3e1*_t1282 + 0.3e1*_t1283 - 0.3e1*_t1284 + 0.3e1*_t1285 - 0.6e1*_t1287 - 0.6e1*_t1289 + _t1296) + _t701*_t943*_t98 + 0.3e1*_t730;
  const double d4F_dna3_dgbb = _t1272;
  const double d4F_dna2_dnb_dgaa = _t1319;
  const double d4F_dna2_dnb_dgab = _t100*(_t1155*_t749 + _t1162*_t1227 + _t1279 + _t712 + _t777) + _t1114*_t297 + _t1117*_t297 + _t1118*_t297 + _t1122*_t297 + _t1123*_t297 + _t1127*_t297 + _t1130*_t297 + _t115*_t729 + _t119*_t729 + _t127*_t556 + 0.2e1*_t1275 + _t1276 + _t130*_t316 + _t1313*_t325 + _t1314*_t325 + _t132*_t340 + _t1320 + _t133*_t753 + _t1332 + _t184*_t340 + _t222*_t316 + _t224*_t340 + _t226*_t707 + _t227*_t707 + _t268*_t697 + _t268*_t698 + _t318*_t561 + _t327*_t561 + _t557*(_t1053*_t1286 + _t1090*_t749 + _t1091*_t1228 + _t1166*_t1240 + _t1224 - 0.4e1*_t1230 + _t1236*_t748 + 0.8e1*_t1238 + _t1239 - 0.2e1*_t1247 + _t1280 + 0.2e1*_t1281 + 0.2e1*_t1282 + 0.2e1*_t1283 - 0.2e1*_t1284 + _t1285 - 0.2e1*_t1287 - 0.4e1*_t1289 - _t1295*_t1311 + 0.2e1*_t1303 + _t1321 + _t1322 + _t1323 - _t1324 + _t1328 + _t1331) + _t694*_t752 + _t704*_t705 + _t730;
  const double d4F_dna2_dnb_dgbb = _t1319;
  const double d4F_dna_dnb2_dgaa = _t1344;
  const double d4F_dna_dnb2_dgab = _t100*_t779 + _t1113*_t297 + _t1116*_t297 + _t1119*_t297 + _t1121*_t297 + _t1124*_t297 + _t1126*_t297 + _t1129*_t297 + _t1131*_t329 + _t1132*_t340 + _t1149*_t752 + _t127*_t607 + _t1313*_t340 + _t133*_t767 + _t133*_t768 + _t1332 + 0.2e1*_t1343 + _t1345 + _t1348 + _t225*_t774 + _t227*_t774 + _t265*_t316 + _t267*_t325 + _t268*_t754 + _t287*_t325 + _t292*_t316 + _t294*_t325 + _t342*_t560 + _t557*(_t1053*_t1347 + _t1155*_t1302 + _t1156*_t749 + _t1164*_t1228 + _t1281 + _t1282 + _t1283 - _t1284 - _t1295*_t1327 - 0.4e1*_t1304 - 0.4e1*_t1305 + _t1312 + 0.2e1*_t1321 + 0.2e1*_t1322 + 0.2e1*_t1323 - 0.2e1*_t1324 + 0.8e1*_t1326 + _t1331 + _t1334 + _t1335 - 0.2e1*_t1336 + 0.2e1*_t1338 - 0.2e1*_t1339 + _t1346 + _t708*_t758) + _t701*_t773 + _t752*_t765 + _t779*_t84 + _t780;
  const double d4F_dna_dnb2_dgbb = _t1344;
  const double d4F_dnb3_dgaa = _t1356;
  const double d4F_dnb3_dgab = _t117*_t1199*_t701 + _t1187*_t779 + _t119*_t779 + _t119*(_t1279 + 0.4e1*_t739 - 0.8e1*_t743 + 0.4e1*_t746 + 0.4e1*_t759 + 0.4e1*_t761) + _t127*_t610 + _t127*_t648 + 0.6e1*_t1341 + 0.6e1*_t1342 + 0.6e1*_t1343 + 0.3e1*_t1348 + _t1349*_t340 + _t1350*_t774 + _t1351*_t340 + 0.2e1*_t1352 + _t1357*_t265 + _t1357*_t292 + _t267*(_t1277 + 0.6e1*_t332) + _t268*_t768 + _t294*_t340 + _t338*_t641 + _t342*_t641 + _t557*(_t1045*_t1347 + _t116*_t1164*_t1227 + _t1208*_t1223*_t650 + _t1208*_t1329 + _t1296 - 0.6e1*_t1304 - 0.6e1*_t1305 - 0.6e1*_t1307 + 0.3e1*_t1321 + 0.3e1*_t1322 + 0.3e1*_t1323 - 0.3e1*_t1324 + 0.12e2*_t1326 + 0.3e1*_t1335 - 0.6e1*_t1336 - 0.6e1*_t1339 + 0.3e1*_t1346 + 0.2e1*_t1353 + 0.4e1*_t1354 + 0.2e1*_t1355) + _t612*_t769 + 0.3e1*_t780;
  const double d4F_dnb3_dgbb = _t1356;
  const double d4F_dna2_dgaa2 = _t1405;
  const double d4F_dna2_dgaa_dgab = _t1422 + _t327*_t696 + _t557*(-_t1411 - _t1413);
  const double d4F_dna2_dgaa_dgbb = _t1405;
  const double d4F_dna2_dgab2 = _t100*(_t1427 + 0.4e1*_t782 - 0.8e1*_t784 - 0.4e1*_t786) + _t126*_t705*_t707 - _t130*_t367 + _t130*_t368 - _t130*_t369 + _t130*_t370 + 0.2e1*_t1392 + 0.4e1*_t1393 - 0.4e1*_t1394 + 0.4e1*_t1399 - 0.4e1*_t1400 + 0.4e1*_t1415 - 0.2e1*_t1416 - 0.8e1*_t1417 + 0.8e1*_t1420 - 0.8e1*_t1423 + 0.8e1*_t1424 + 0.8e1*_t1425 + _t1426*_t814 - _t1426*_t816 - _t222*_t367 + _t222*_t368 - _t222*_t369 + _t222*_t370 + 0.8e1*_t298*_t325 + _t327*_t707 + _t557*(0.2e1*_hc0[0]*_t846*_t90*_t94*_t95*params->h + 0.4e1*_hc3[1]*_t123*_t320*_t8*_t90*_t94*_t95*params->h + 0.4e1*_hc3[1]*_t217*_t343*_t39*_t8*_t89*_t94*_t95*params->h - 0.4e1*_t1359 - 0.2e1*_t1361 - 0.4e1*_t1363 - 0.2e1*_t1364 - 0.2e1*_t1371 - 0.12e2*_t1373 - 0.8e1*_t1429 - _t1430 + 0.2e1*_t151*_t185*_t347*_t348*_t90*_t95*params->h + 0.2e1*_t151*_t187*_t190*_t347*_t348*_t90*_t94*params->h + 0.16e2*_t151*_t347*_t348*_t491*_t492*_t89*_t94*_t95*params->h) + _t694*_t852 + _t705*_t807 + _t705*_t820 - _t705*_t823 - _t705*_t843 + 0.2e1*_t853;
  const double d4F_dna2_dgab_dgbb = _t1422 + _t314*_t707 + _t557*(-_t1413 - _t1431);
  const double d4F_dna2_dgbb2 = _t1405;
  const double d4F_dna_dnb_dgaa2 = _t1447;
  const double d4F_dna_dnb_dgaa_dgab = _t1457 + _t557*(-_t1448 - _t1451);
  const double d4F_dna_dnb_dgaa_dgbb = _t1447;
  const double d4F_dna_dnb_dgab2 = _t100*_t881 - _t1115*_t356 + _t1115*_t361 + _t1120*_t813 - _t1120*_t815 - _t1131*_t356 + _t1131*_t361 + _t115*_t852 + _t119*_t852 + _t133*_t875 - _t133*_t877 + _t1421 + 0.4e1*_t1425 + 0.4e1*_t1452 + 0.4e1*_t1453 + 0.4e1*_t1454 + 0.4e1*_t1455 + _t1460*_t327 + _t1461 + _t351*_t560 - _t363*_t560 + _t557*(_hc0[0]*_t116*_t846*_t90*_t95*params->h + _hc0[0]*_t846*_t90*_t94*_t95*params->h + 0.2e1*_hc3[1]*_t116*_t123*_t320*_t8*_t90*_t95*params->h + 0.2e1*_hc3[1]*_t123*_t320*_t8*_t90*_t94*_t95*params->h - _t1155*_t1358 - _t1162*_t1362 - _t1330*_t1360 - _t1360*_t750 - _t1367*_t320 - _t1412 - _t1430 - _t1458*_t320 - _t1459 + 0.2e1*_t151*_t187*_t254*_t347*_t348*_t90*_t94*params->h + 0.2e1*_t151*_t252*_t347*_t348*_t90*_t95*params->h) + _t563*_t806 - _t563*_t854 + _t564*_t806 - _t564*_t854 + _t565*_t806 - _t565*_t854 + _t705*_t867 - _t705*_t868 + _t705*_t876 + _t771*_t814 - _t771*_t816 + _t771*_t840 + _t84*_t881 + _t853 + _t882;
  const double d4F_dna_dnb_dgab_dgbb = _t1457 + _t557*(-_t1451 - _t1462);
  const double d4F_dna_dnb_dgbb2 = _t1447;
  const double d4F_dnb2_dgaa2 = _t1474;
  const double d4F_dnb2_dgaa_dgab = _t1478 + _t342*_t766 + _t557*(-_t1448 - _t1475);
  const double d4F_dnb2_dgaa_dgbb = _t1474;
  const double d4F_dnb2_dgab2 = _t119*(_t1427 + 0.4e1*_t856 - 0.8e1*_t857 - 0.4e1*_t858) + _t126*_t771*_t774 + 0.4e1*_t1439 - 0.8e1*_t1441 + 0.8e1*_t1442 + 0.8e1*_t1443 - 0.8e1*_t1444 - 0.4e1*_t1445 + 0.8e1*_t1452 + 0.2e1*_t1468 + 0.4e1*_t1469 + 0.4e1*_t1470 - 0.4e1*_t1471 - 0.4e1*_t1472 + 0.4e1*_t1476 - 0.2e1*_t1477 + _t1479*_t813 - _t1479*_t815 - _t265*_t367 + _t265*_t368 - _t265*_t369 + _t265*_t370 - _t292*_t367 + _t292*_t368 - _t292*_t369 + _t292*_t370 + 0.8e1*_t328*_t340 + _t342*_t774 + _t557*(0.2e1*_hc0[0]*_t116*_t846*_t90*_t95*params->h + 0.4e1*_hc3[1]*_t116*_t123*_t320*_t8*_t90*_t95*params->h + 0.4e1*_hc3[1]*_t116*_t217*_t343*_t39*_t8*_t89*_t95*params->h + 0.2e1*_t116*_t151*_t187*_t254*_t347*_t348*_t90*params->h + 0.16e2*_t116*_t151*_t347*_t348*_t491*_t492*_t89*_t95*params->h - _t1430 - 0.2e1*_t1433 - 0.12e2*_t1436 - 0.8e1*_t1449 - 0.4e1*_t1463 - 0.2e1*_t1464 - 0.4e1*_t1465 - 0.2e1*_t1466 + 0.2e1*_t151*_t288*_t347*_t348*_t90*_t95*params->h) + _t765*_t881 + _t771*_t820 - _t771*_t823 + 0.2e1*_t882;
  const double d4F_dnb2_dgab_dgbb = _t1478 + _t335*_t774 + _t557*(-_t1462 - _t1475);
  const double d4F_dnb2_dgbb2 = _t1474;
  const double d4F_dna_dgaa3 = _t1531;
  const double d4F_dna_dgaa2_dgab = _t1557;
  const double d4F_dna_dgaa2_dgbb = _t1531;
  const double d4F_dna_dgaa_dgab2 = _t1573;
  const double d4F_dna_dgaa_dgab_dgbb = _t1557;
  const double d4F_dna_dgaa_dgbb2 = _t1531;
  const double d4F_dna_dgab3 = -_t1210*_t1579 + _t1210*_t1582 - 0.24e2*_t1419*_t1514 + 0.8e1*_t1511 + _t1522*_t943 - 0.12e2*_t1543 - _t1544*_t945 + 0.12e2*_t1546 + _t1550*_t945 + 0.16e2*_t1551 + 0.6e1*_t1566 - _t1568*_t1570 + _t1568*_t1583 + _t1577*_t325 - _t1578*_t325 - _t1580*_t943 + _t1584 + _t373*_t918 - _t373*_t920 + _t557*(-_t1062*_t1558 + 0.12e2*_t1485 - 0.6e1*_t1532 + 0.16e2*_t1533 + _t1574*_t300 + _t1576) + _t932*_t945 - _t936*_t945 + _t939*_t98 - _t941*_t98 + _t942*_t98;
  const double d4F_dna_dgab2_dgbb = _t1573;
  const double d4F_dna_dgab_dgbb2 = _t1557;
  const double d4F_dna_dgbb3 = _t1531;
  const double d4F_dnb_dgaa3 = _t1597;
  const double d4F_dnb_dgaa2_dgab = _t1606;
  const double d4F_dnb_dgaa2_dgbb = _t1597;
  const double d4F_dnb_dgaa_dgab2 = _t1610;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1606;
  const double d4F_dnb_dgaa_dgbb2 = _t1597;
  const double d4F_dnb_dgab3 = _t117*_t939 - _t117*_t941 + _t117*_t942 + _t1199*_t1522 - _t1199*_t1571 - _t1199*_t1580 - _t1201*_t1544 + _t1201*_t1550 + _t1201*_t932 - _t1201*_t936 - _t1349*_t1579 + _t1349*_t1582 + _t1577*_t340 - _t1578*_t340 + _t1583*_t1609 + _t1584 + 0.8e1*_t1590 - 0.24e2*_t1591 - 0.12e2*_t1599 + 0.12e2*_t1601 + 0.16e2*_t1603 + 0.6e1*_t1608 + _t557*(-_t1062*_t1607 + _t1574*_t331 + _t1576 + 0.16e2*_t1586 + 0.12e2*_t1588 - 0.6e1*_t1598) + _t612*_t918 - _t612*_t920;
  const double d4F_dnb_dgab2_dgbb = _t1610;
  const double d4F_dnb_dgab_dgbb2 = _t1606;
  const double d4F_dnb_dgbb3 = _t1597;
  const double d4F_dgaa4 = _t1641;
  const double d4F_dgaa3_dgab = _t1647;
  const double d4F_dgaa3_dgbb = _t1641;
  const double d4F_dgaa2_dgab2 = _t1648;
  const double d4F_dgaa2_dgab_dgbb = _t1647;
  const double d4F_dgaa2_dgbb2 = _t1641;
  const double d4F_dgaa_dgab3 = _t1649;
  const double d4F_dgaa_dgab2_dgbb = _t1648;
  const double d4F_dgaa_dgab_dgbb2 = _t1647;
  const double d4F_dgaa_dgbb3 = _t1641;
  const double d4F_dgab4 = -0.30e2*_t1611 + 0.30e2*_t1613 + 0.72e2*_t1619 - 0.60e2*_t1621 + 0.96e2*_t1625 - 0.72e2*_t1628 + 0.16e2*_t1630 + 0.60e2*_t1631 - 0.144e3*_t1633 + 0.48e2*_t1636 + 0.144e3*_t1637 - 0.48e2*_t1639 + 0.176e3*_t1640 - 0.12e2*_t1642 - 0.96e2*_t1643 - 0.96e2*_t1644 + 0.12e2*_t1645 - 0.96e2*_t1646;
  const double d4F_dgab3_dgbb = _t1649;
  const double d4F_dgab2_dgbb2 = _t1648;
  const double d4F_dgab_dgbb3 = _t1647;
  const double d4F_dgbb4 = _t1641;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
}
#endif
