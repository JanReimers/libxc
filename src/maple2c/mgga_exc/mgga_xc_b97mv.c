/*
  Generated from python/mgga_exc/mgga_xc_b97mv.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_b97mv
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#endif
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void b97_u(const xc_func_type *p, double mgamma, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = _t1*mgamma;
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));
  const double _t4 = _t2*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3*(0.1e1 - _t4);
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_t5*mgamma*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _t1*_t5;
  out[2] = df_dmgamma;
#endif
}

static inline void f_lda_x(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  lda_x_spin(p, rs, z, _hc0);
  double _hc1[3];
  lda_x_spin(p, rs, -z, _hc1);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc1[0]) + my_piecewise3(_t3, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, -_hc1[1]) + my_piecewise3(_t3, 0, _hc0[1]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t2, 0, _hc1[2]) + my_piecewise3(_t3, 0, _hc0[2]);
  out[2] = df_drs;
#endif
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.10186556948*_t2 + 0.47231125997999995*_t3 + 0.030651699315999998*_t4 + 0.22308199064000001*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
  const double _t8 = 0.029729725187999999*_t2 + 0.3497952466*_t3 + 0.016775784198*_t4 + 0.12236585478000001*rs;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = xc_log1p(_t9);
  const double _t11 = 0.00375733525*rs + 0.0337738;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241118113173231*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t18 = 0.10465751433999999*_t2 + 0.43896648423000001*_t3 + 0.019436972918999998*_t4 + 0.19269083139000001*rs;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = xc_log1p(_t19);
  const double _t21 = _t1*_t7 - 0.58482236226346462*_t12 - _t17*_t20;
  const double _t22 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t23 = _t21*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[1] - _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = sqrt(rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = _t11*(0.044594587781999998*_t25 + 0.1748976233*_t26 + 0.033551568396000001*rs + 0.12236585478000001)/((_t8 * _t8)*(_t9 + 0.1e1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t1*(0.15279835421999999*_t25 + 0.23615562998999998*_t26 + 0.061303398631999996*rs + 0.22308199064000001)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.01328816518*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0010986868383603927*_t10*_t16 + _t16*_t22*(0.0021973736767207854*_t10 - _t17*(0.15698627151*_t25 + 0.219483242115*_t26 + 0.038873945837999996*rs + 0.19269083139000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063885170359999997*_t20 - 0.58482236226346462*_t27 + _t28) + 0.29241118113173231*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void b97mv_ux_ss(const xc_func_type *p, double mgamma, double x, double *out) {

  double _hc0[3];
  b97_u(p, mgamma, x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _hc0[2];
  out[2] = df_dmgamma;
#endif
}

static inline void b97mv_ux_os(const xc_func_type *p, double mgamma, double x, double *out) {

  double _hc0[3];
  b97_u(p, mgamma, x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _hc0[2];
  out[2] = df_dmgamma;
#endif
}

static inline void b97mv_p(const xc_func_type *p, double t, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 0.10e2*t;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / ((0.3e1*_t1 + _t2)));
#endif

  const double f = t/((0.3e1 / 0.10e2)*_t1 + t);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.10e2*_t3*(-_t2*_t3 + 0.1e1);
  out[1] = df_dt;
#endif
}

static inline void b97mv_ww(const xc_func_type *p, double t, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t2 = (0.3e1 / 0.10e2)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.10e2*t;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = 0.3e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / ((_t3 + _t4)));
#endif

  const double f = -(-_t2 + t)/(_t2 + t);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.10e2*_t5*(_t5*(_t3 - _t4) - 0.1e1);
  out[1] = df_dt;
#endif
}

static inline void b97mv_wx_ss(const xc_func_type *p, double t, double dummy, double *out) {

  double _hc0[2];
  b97mv_ww(p, t, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ddummy = 0;
  out[1] = df_ddummy;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[2] = df_dt;
#endif
}

static inline void b97mv_wx_os(const xc_func_type *p, double ts0, double ts1, double *out) {

  double _hc0[2];
  b97mv_p(p, ts0, _hc0);
  double _hc1[2];
  b97mv_p(p, ts1, _hc1);
  double _hc2[2];
  b97mv_ww(p, ts1, _hc2);
  double _hc3[2];
  b97mv_ww(p, ts0, _hc3);
  const double _t1 = (0.1e1 / ((_hc0[0] + _hc1[0])));
  const double _t2 = _t1*(_hc0[0]*_hc2[0] + _hc1[0]*_hc3[0]);

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t1*(_hc0[0]*_hc2[1] + _hc1[1]*_hc3[0] - _hc1[1]*_t2);
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t1*(_hc0[1]*_hc2[0] - _hc0[1]*_t2 + _hc1[0]*_hc3[1]);
  out[2] = df_dts0;
#endif
}

static inline void b97mv_fpar(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  mgga_xc_b97_mv_params *params = (mgga_xc_b97_mv_params *)(p->params);

  double _hc0[3];
  b97mv_ux_ss(p, 0.20000000000000001, xs0, _hc0);
  double _hc1[3];
  b97mv_wx_ss(p, ts0, 0, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t4 = my_piecewise3(_t2, _t3, (0.1e1 / (POW_1_3(_t1))));
  const double _t5 = M_CBRT2;
  const double _t6 = _t5*rs;
  const double _t7 = z - 0.1e1;
  const double _t8 = -_t7;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = my_piecewise3(_t9, _t3, (0.1e1 / (POW_1_3(_t8))));
  const double _t11 = ((_hc0[0]) * (_hc0[0]));
  const double _t12 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t13 = _t12*params->c_ss[3];
  const double _t14 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*params->c_ss[4];
  const double _t15 = _hc1[0]*params->c_ss[2] + _t11*_t13 + _t11*_t14 + _t11*params->c_ss[1] + params->c_ss[0];
  const double _t16 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t17 = _t2 || _t1*_t16 <= p->dens_threshold;
  const double _t18 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t19 = (0.1e1 / 0.2e1)*_t18;
  const double _t26 = _t9 || -_t16*_t7 <= p->dens_threshold;
  const double _t27 = my_piecewise3(_t9, p->zeta_threshold, _t8);
  const double _t28 = (0.1e1 / 0.2e1)*_t27;
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = 0.3e1*params->c_ss[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = 0.4e1*params->c_ss[4];
#endif
  double _hc2[3];
  f_pw(p, _t4*_t6, 0.1e1, _hc2);
  double _hc3[3];
  b97mv_ux_ss(p, 0.20000000000000001, xs1, _hc3);
  double _hc4[3];
  b97mv_wx_ss(p, ts1, 0, _hc4);
  double _hc5[3];
  f_pw(p, _t10*_t6, 0.1e1, _hc5);
  const double _t20 = my_piecewise3(_t17, 0, _hc2[0]*_t19);
  const double _t21 = ((_hc3[0]) * (_hc3[0]));
  const double _t22 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t23 = _t22*params->c_ss[3];
  const double _t24 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4];
  const double _t25 = _hc4[0]*params->c_ss[2] + _t21*_t23 + _t21*_t24 + _t21*params->c_ss[1] + params->c_ss[0];
  const double _t29 = my_piecewise3(_t26, 0, _hc5[0]*_t28);

  const double f = _t15*_t20 + _t25*_t29;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc4[2]*_t29*(((_hc4[0]) * (_hc4[0]))*_t21*_t30 + _t21*_t22*_t31 + params->c_ss[2]);
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc1[2]*_t20*(((_hc1[0]) * (_hc1[0]))*_t11*_t30 + _t11*_t12*_t31 + params->c_ss[2]);
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0.2e1*_hc3[0]*_hc3[1]*_t29*(_t23 + _t24 + params->c_ss[1]);
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0.2e1*_hc0[0]*_hc0[1]*_t20*(_t13 + _t14 + params->c_ss[1]);
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t15*my_piecewise3(_t17, 0, (0.1e1 / 0.2e1)*_hc2[0]*my_piecewise3(_t2, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc2[2]*_t18*_t6*my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)))) + _t25*my_piecewise3(_t26, 0, (0.1e1 / 0.2e1)*_hc5[0]*my_piecewise3(_t9, 0, -0.1e1) + (0.1e1 / 0.2e1)*_hc5[2]*_t27*_t6*my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)/(_t8 * POW_1_3(_t8))));
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t15*my_piecewise3(_t17, 0, _hc2[2]*_t19*_t4*_t5) + _t25*my_piecewise3(_t26, 0, _hc5[2]*_t10*_t28*_t5);
  out[6] = df_drs;
#endif
}

static inline void b97mv_fos(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  mgga_xc_b97_mv_params *params = (mgga_xc_b97_mv_params *)(p->params);

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t4 = my_piecewise3(_t2, _t3, (0.1e1 / (POW_1_3(_t1))));
  const double _t5 = M_CBRT2;
  const double _t6 = _t5*rs;
  const double _t7 = z - 0.1e1;
  const double _t8 = -_t7;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = my_piecewise3(_t9, _t3, (0.1e1 / (POW_1_3(_t8))));
  const double _t11 = M_SQRT2;
  const double _t12 = sqrt((xs0 * xs0) + (xs1 * xs1));
  const double _t16 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t17 = _t2 || _t1*_t16 <= p->dens_threshold;
  const double _t18 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t19 = (0.1e1 / 0.2e1)*_t18;
  const double _t20 = _t9 || -_t16*_t7 <= p->dens_threshold;
  const double _t21 = my_piecewise3(_t9, p->zeta_threshold, _t8);
  const double _t22 = (0.1e1 / 0.2e1)*_t21;
  double _hc0[3];
  f_pw(p, _t4*_t6, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t10*_t6, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, rs, z, _hc2);
  double _hc3[3];
  b97mv_ux_os(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t11*_t12, _hc3);
  double _hc4[3];
  b97mv_wx_os(p, ts0, ts1, _hc4);
  const double _t13 = ((_hc3[0]) * (_hc3[0]));
  const double _t14 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_os[4];
  const double _t15 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + _t13*_t14 + params->c_os[0];
  const double _t23 = -_hc2[0] + my_piecewise3(_t17, 0, _hc0[0]*_t19) + my_piecewise3(_t20, 0, _hc1[0]*_t22);
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _t23*(0.3e1*((_hc4[0]) * (_hc4[0]))*_t13*params->c_os[4] + params->c_os[3]);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _hc3[1]*_t11*_t23*(_hc3[0]*_t14 + (0.3e1 / 0.2e1)*_t13*params->c_os[2] + (0.1e1 / 0.2e1)*params->c_os[1])/_t12;
#endif

  const double f = -_t15*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = -_hc4[1]*_t24;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = -_hc4[2]*_t24;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t25*xs1;
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t25*xs0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t15*(-_hc2[1] + my_piecewise3(_t17, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t2, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc0[2]*_t18*_t6*my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)))) + my_piecewise3(_t20, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t9, 0, -0.1e1) + (0.1e1 / 0.2e1)*_hc1[2]*_t21*_t6*my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)/(_t8 * POW_1_3(_t8)))));
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t15*(-_hc2[2] + my_piecewise3(_t17, 0, _hc0[2]*_t19*_t4*_t5) + my_piecewise3(_t20, 0, _hc1[2]*_t10*_t22*_t5));
  out[6] = df_drs;
#endif
}

static inline void b97mv_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[7];
  b97mv_fos(p, rs, z, xs0, xs1, ts0, ts1, _hc0);
  double _hc1[7];
  b97mv_fpar(p, rs, z, xs0, xs1, ts0, ts1, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[1] + _hc1[1];
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[2] + _hc1[2];
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[3] + _hc1[3];
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[4] + _hc1[4];
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5] + _hc1[5];
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[6] + _hc1[6];
  out[6] = df_drs;
#endif
}

static inline void b97mv_f_aux(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  mgga_xc_b97_mv_params *params = (mgga_xc_b97_mv_params *)(p->params);

  double _hc0[3];
  b97mv_ux_ss(p, 0.0040000000000000001, xs0, _hc0);
  double _hc1[3];
  b97mv_wx_ss(p, ts0, 0, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = z - 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = POW_1_3(-_t8);
  const double _t10 = _t5*_t9;
  const double _t11 = _t1 <= p->zeta_threshold;
  const double _t12 = my_piecewise3(_t11, p->zeta_threshold, _t1);
  const double _t13 = _hc0[0]*params->c_x[4];
  const double _t14 = ((_hc0[0]) * (_hc0[0]))*params->c_x[2] + _hc0[0]*params->c_x[1] + _hc1[0]*_t13 + _hc1[0]*params->c_x[3] + params->c_x[0];
  const double _t16 = -_t7;
  const double _t17 = _t16 <= p->zeta_threshold;
  const double _t18 = my_piecewise3(_t17, p->zeta_threshold, _t16);
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = 0.2e1*params->c_x[2];
#endif
  double _hc2[3];
  f_lda_x(p, _t6, 0.1e1, _hc2);
  double _hc3[3];
  b97mv_ux_ss(p, 0.0040000000000000001, xs1, _hc3);
  double _hc4[3];
  b97mv_wx_ss(p, ts1, 0, _hc4);
  double _hc5[3];
  f_lda_x(p, _t10, 0.1e1, _hc5);
  const double _t15 = _hc2[0]*_t14;
  const double _t19 = _hc3[0]*params->c_x[4];
  const double _t20 = ((_hc3[0]) * (_hc3[0]))*params->c_x[2] + _hc3[0]*params->c_x[1] + _hc4[0]*_t19 + _hc4[0]*params->c_x[3] + params->c_x[0];
  const double _t21 = _hc5[0]*_t20;
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = (0.1e1 / 0.2e1)*_hc5[0]*_t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = (0.1e1 / 0.2e1)*_hc2[0]*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _hc2[2]*_t12*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc5[2]*_t18*_t20;
#endif

  const double f = (0.1e1 / 0.2e1)*_t12*_t15 + (0.1e1 / 0.2e1)*_t18*_t21;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc4[2]*_t22*(_t19 + params->c_x[3]);
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc1[2]*_t23*(_t13 + params->c_x[3]);
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc3[1]*_t22*(_hc3[0]*_t24 + _hc4[0]*params->c_x[4] + params->c_x[1]);
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[1]*_t23*(_hc0[0]*_t24 + _hc1[0]*params->c_x[4] + params->c_x[1]);
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.6e1*_t10*_t26*_t8 + (0.1e1 / 0.2e1)*_t15*my_piecewise3(_t11, 0, 0.1e1) - 0.1e1 / 0.6e1*_t2*_t25*_t6 + (0.1e1 / 0.2e1)*_t21*my_piecewise3(_t17, 0, -0.1e1);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.2e1)*_t4*(_t25*_t3 + _t26*_t9);
  out[6] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_xc_b97_mv_params *params;

  assert(p->params != NULL);
  params = (mgga_xc_b97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = my_piecewise3(_t1, p->zeta_threshold, 0.1e1);
  double _hc0[3];
  f_pw(p, _t3*my_piecewise3(_t1, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1), 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, POW_1_3(0.6e1)*_t2, 0, _hc1);
  double _hc2[3];
  b97mv_ux_os(p, 0.0060000000000000001, _t4, _hc2);
  double _hc3[3];
  b97mv_wx_os(p, _t5, _t5, _hc3);
  double _hc4[3];
  b97mv_ux_ss(p, 0.20000000000000001, _t4, _hc4);
  double _hc5[3];
  b97mv_wx_ss(p, _t5, 0, _hc5);
  double _hc6[3];
  b97mv_ux_ss(p, 0.0040000000000000001, _t4, _hc6);
  double _hc7[3];
  lda_x_spin(p, _t3, 0.1e1, _hc7);
  const double _t7 = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t6);
  const double _t8 = ((_hc4[0]) * (_hc4[0]));

  const double zk = _t6*(_hc5[0]*_hc6[0]*params->c_x[4] + _hc5[0]*params->c_x[3] + ((_hc6[0]) * (_hc6[0]))*params->c_x[2] + _hc6[0]*params->c_x[1] + params->c_x[0])*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc7[0]) + _t7*(((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*_t8*params->c_ss[4] + ((_hc5[0]) * (_hc5[0]) * (_hc5[0]))*_t8*params->c_ss[3] + _hc5[0]*params->c_ss[2] + _t8*params->c_ss[1] + params->c_ss[0]) + (_hc1[0] - _t7)*(((_hc2[0]) * (_hc2[0]) * (_hc2[0]))*params->c_os[2] + ((_hc2[0]) * (_hc2[0]))*((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[4] + _hc2[0]*params->c_os[1] + _hc3[0]*params->c_os[3] + params->c_os[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_xc_b97_mv_params *params;

  assert(p->params != NULL);
  params = (mgga_xc_b97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t2 = my_piecewise3(_t1, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = POW_1_3(0.12e2)*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = POW_1_3(0.6e1)*_t5;
  const double _t9 = M_CBRT2;
  const double _t10 = sqrt(gaa);
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = _t10*_t11*_t9;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = _t13*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t15 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t17 = my_piecewise3(_t1, p->zeta_threshold, 0.1e1);
  const double _t23 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t24 = (0.1e1 / 0.2e1)*_t17;
  const double _t34 = _t11*_t6;
  const double _t36 = 0.4e1*_t10;
  const double _t39 = 0.8e1*_t10;
  const double _t40 = _t3*_t9;
  const double _t41 = _t40*ta;
  const double _t42 = 0.5e1*_t41;
  const double _t46 = _t9/(na * na * POW_1_3(na));
  const double _t47 = 0.2e1*_t46;
  const double _t52 = 0.15e2*_t41;
  double _hc0[3];
  f_pw(p, _t2*_t7, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t4*_t8, 0, _hc1);
  double _hc2[3];
  b97mv_ux_os(p, 0.0060000000000000001, _t12, _hc2);
  double _hc3[3];
  b97mv_wx_os(p, _t14, _t14, _hc3);
  double _hc4[3];
  b97mv_ux_ss(p, 0.20000000000000001, _t12, _hc4);
  double _hc5[3];
  b97mv_wx_ss(p, _t14, 0, _hc5);
  double _hc6[3];
  b97mv_ux_ss(p, 0.0040000000000000001, _t12, _hc6);
  double _hc7[3];
  lda_x_spin(p, _t7, 0.1e1, _hc7);
  const double _t16 = my_piecewise3(_t15, 0, _hc7[0]);
  const double _t18 = _hc5[0]*params->c_x[4];
  const double _t19 = _t17*(_hc5[0]*params->c_x[3] + ((_hc6[0]) * (_hc6[0]))*params->c_x[2] + _hc6[0]*_t18 + _hc6[0]*params->c_x[1] + params->c_x[0]);
  const double _t20 = ((_hc2[0]) * (_hc2[0]));
  const double _t21 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[4];
  const double _t22 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]))*params->c_os[2] + _hc2[0]*params->c_os[1] + _hc3[0]*params->c_os[3] + _t20*_t21 + params->c_os[0];
  const double _t25 = my_piecewise3(_t23, 0, _hc0[0]*_t24);
  const double _t26 = 0.2e1*_t25;
  const double _t27 = _hc1[0] - _t26;
  const double _t28 = ((_hc4[0]) * (_hc4[0]));
  const double _t29 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t30 = _t29*params->c_ss[3];
  const double _t31 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[4];
  const double _t32 = _hc5[0]*params->c_ss[2] + _t28*_t30 + _t28*_t31 + _t28*params->c_ss[1] + params->c_ss[0];
  const double _t33 = _t16*_t19 + _t22*_t27 + _t26*_t32;
  const double _t35 = 0.12e2*my_piecewise3(_t23, 0, -0.1e1 / 0.12e2*_hc0[2]*_t17*_t2*_t34);
  const double _t37 = _hc6[1]*_t36;
  const double _t38 = _hc6[0]*params->c_x[2];
  const double _t43 = _hc5[2]*_t42;
  const double _t44 = _hc6[0]*params->c_x[4];
  const double _t45 = _t16*_t17;
  const double _t48 = _hc2[1]*_t10;
  const double _t49 = _hc2[0]*_t21;
  const double _t50 = _hc3[1] + _hc3[2];
  const double _t51 = ((_hc3[0]) * (_hc3[0]))*params->c_os[4];
  const double _t53 = _hc4[0]*_hc4[1];
  const double _t54 = _t39*_t53;
  const double _t55 = ((_hc5[0]) * (_hc5[0]))*_t28*params->c_ss[3];
  const double _t56 = _t28*_t29*params->c_ss[4];
  const double _t57 = 0.3e1*_t20;

  const double zk = _t33;
  const double dF_dna = _t33 - 0.1e1 / 0.6e1*na*(-0.6e1*_t19*my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_hc7[2]*_t34) + _t22*(_hc1[2]*_t11*_t8 + _t35) + 0.4e1*_t25*_t46*(0.20e2*_hc5[2]*_t41*_t56 + _hc5[2]*_t52*_t55 + _t30*_t54 + _t31*_t54 + _t43*params->c_ss[2] + _t54*params->c_ss[1]) + _t27*_t47*(_hc2[1]*_t36*params->c_os[1] + 0.12e2*_t20*_t48*params->c_os[2] + _t20*_t50*_t51*_t52 + _t42*_t50*params->c_os[3] + 0.8e1*_t48*_t49) - _t32*_t35 + _t45*_t47*(_hc6[1]*_t38*_t39 + _t18*_t37 + _t37*params->c_x[1] + _t43*_t44 + _t43*params->c_x[3]));
  const double dF_dgaa = _t40*((0.1e1 / 0.2e1)*_hc2[1]*_t27*(0.2e1*_t49 + _t57*params->c_os[2] + params->c_os[1]) + _hc6[1]*_t16*_t24*(_t18 + 0.2e1*_t38 + params->c_x[1]) + _t26*_t53*(_t30 + _t31 + params->c_ss[1]))/_t10;
  const double dF_dla = 0;
  const double dF_dta = _t13*(_hc5[2]*_t26*(0.3e1*_t55 + 0.4e1*_t56 + params->c_ss[2]) + _hc5[2]*_t45*(_t44 + params->c_x[3]) + _t27*_t50*(_t51*_t57 + params->c_os[3]))/(POW_1_3(na) * POW_1_3(na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_xc_b97_mv_params *params;

  assert(p->params != NULL);
  params = (mgga_xc_b97_mv_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t2*(-_t3 + _t4) <= 0;
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t8 = POW_1_3(_t1);
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t8;
  const double _t10 = (0.1e1 / (M_CBRTPI));
  const double _t11 = (0.1e1 / 0.2e1)/_t8;
  const double _t12 = POW_1_3(0.12e2)*_t10*_t11;
  const double _t13 = 0.2e1*nb;
  const double _t14 = -_t2*(-_t13 + _t4) <= 0;
  const double _t15 = (0.1e1 / 0.2e1)/POW_1_3(nb);
  const double _t16 = POW_1_3(0.6e1)*_t10;
  const double _t17 = -nb;
  const double _t18 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t19 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t21 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t22 = _t13*_t2;
  const double _t23 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, p->zeta_threshold, _t22);
  const double _t24 = _t2*_t3;
  const double _t25 = (0.1e1 / 0.2e1)*my_piecewise3(_t5, p->zeta_threshold, _t24);
  double _hc0[3];
  f_pw(p, _t12*my_piecewise3(_t5, _t6, _t7*_t9), 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t12*my_piecewise3(_t14, _t6, _t15*_t9), 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, _t11*_t16, _t2*(_t17 + na), _hc2);
  double _hc3[3];
  b97mv_ux_os(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*M_SQRT2*sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))), _hc3);
  double _hc4[3];
  b97mv_wx_os(p, _t18, _t19, _hc4);
  double _hc5[3];
  b97mv_ux_ss(p, 0.20000000000000001, _t20, _hc5);
  double _hc6[3];
  b97mv_wx_ss(p, _t18, 0, _hc6);
  double _hc7[3];
  b97mv_ux_ss(p, 0.20000000000000001, _t21, _hc7);
  double _hc8[3];
  b97mv_wx_ss(p, _t19, 0, _hc8);
  double _hc9[3];
  b97mv_ux_ss(p, 0.0040000000000000001, _t20, _hc9);
  double _hc10[3];
  lda_x_spin(p, _t16*_t7, 0.1e1, _hc10);
  double _hc11[3];
  b97mv_ux_ss(p, 0.0040000000000000001, _t21, _hc11);
  double _hc12[3];
  lda_x_spin(p, _t15*_t16, 0.1e1, _hc12);
  const double _t26 = ((_hc5[0]) * (_hc5[0]));
  const double _t27 = my_piecewise3(_t24 <= p->zeta_threshold || na <= p->dens_threshold, 0, _hc0[0]*_t25);
  const double _t28 = ((_hc7[0]) * (_hc7[0]));
  const double _t29 = my_piecewise3(_t22 <= p->zeta_threshold || nb <= p->dens_threshold, 0, _hc1[0]*_t23);

  const double zk = _t23*(((_hc11[0]) * (_hc11[0]))*params->c_x[2] + _hc11[0]*_hc8[0]*params->c_x[4] + _hc11[0]*params->c_x[1] + _hc8[0]*params->c_x[3] + params->c_x[0])*my_piecewise3(-_t17 - p->dens_threshold <= 0, 0, _hc12[0]) + _t25*(_hc6[0]*_hc9[0]*params->c_x[4] + _hc6[0]*params->c_x[3] + ((_hc9[0]) * (_hc9[0]))*params->c_x[2] + _hc9[0]*params->c_x[1] + params->c_x[0])*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc10[0]) + _t27*(((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t26*params->c_ss[4] + ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t26*params->c_ss[3] + _hc6[0]*params->c_ss[2] + _t26*params->c_ss[1] + params->c_ss[0]) + _t29*(((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*_t28*params->c_ss[4] + ((_hc8[0]) * (_hc8[0]) * (_hc8[0]))*_t28*params->c_ss[3] + _hc8[0]*params->c_ss[2] + _t28*params->c_ss[1] + params->c_ss[0]) - (-_hc2[0] + _t27 + _t29)*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + ((_hc3[0]) * (_hc3[0]))*((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_os[4] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + params->c_os[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_xc_b97_mv_params *params;

  assert(p->params != NULL);
  params = (mgga_xc_b97_mv_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t2*(-_t3 + _t4) <= 0;
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = POW_1_3(_t1);
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10*_t9;
  const double _t12 = my_piecewise3(_t5, _t6, _t11*_t8);
  const double _t13 = (0.1e1 / (_t9));
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = (0.1e1 / (M_CBRTPI));
  const double _t16 = POW_1_3(0.12e2)*_t15;
  const double _t17 = _t14*_t16;
  const double _t18 = 0.2e1*nb;
  const double _t19 = -_t2*(-_t18 + _t4) <= 0;
  const double _t20 = (0.1e1 / (POW_1_3(nb)));
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t22 = my_piecewise3(_t19, _t6, _t11*_t21);
  const double _t23 = POW_1_3(0.6e1)*_t15;
  const double _t24 = -nb;
  const double _t25 = _t2*(_t24 + na);
  const double _t26 = M_SQRT2;
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t29 = sqrt(_t27*gaa + _t28*gbb);
  const double _t30 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = _t30*ta;
  const double _t32 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t33 = _t32*tb;
  const double _t34 = sqrt(gaa);
  const double _t35 = (0.1e1 / (na * POW_1_3(na)));
  const double _t36 = _t34*_t35;
  const double _t37 = sqrt(gbb);
  const double _t38 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t39 = _t37*_t38;
  const double _t40 = _t18*_t2;
  const double _t41 = my_piecewise3(_t19, p->zeta_threshold, _t40);
  const double _t42 = (0.1e1 / 0.2e1)*_t41;
  const double _t45 = -_t24 - p->dens_threshold <= 0;
  const double _t48 = _t2*_t3;
  const double _t49 = my_piecewise3(_t5, p->zeta_threshold, _t48);
  const double _t50 = (0.1e1 / 0.2e1)*_t49;
  const double _t53 = -p->dens_threshold + na <= 0;
  const double _t61 = _t48 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t68 = _t40 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t75 = (0.1e1 / (_t1 * _t1));
  const double _t76 = my_piecewise3(_t19, 0, -_t18*_t75);
  const double _t78 = 0.2e1*_t2;
  const double _t79 = my_piecewise3(_t5, 0, _t78*(-_t2*na + 0.1e1));
  const double _t81 = (0.1e1 / 0.6e1)*_t23;
  const double _t82 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t83 = 0.4e1*params->c_x[1];
  const double _t86 = 0.5e1*params->c_x[3];
  const double _t87 = 0.8e1*params->c_x[2];
  const double _t90 = 0.8e1*params->c_ss[1];
  const double _t93 = 0.5e1*params->c_ss[2];
  const double _t96 = 0.15e2*params->c_ss[3];
  const double _t98 = 0.20e2*params->c_ss[4];
  const double _t100 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t101 = (0.1e1 / 0.6e1)*_t10;
  const double _t102 = _t101*_t20;
  const double _t103 = -_t2*_t22;
  const double _t104 = _t13*_t16;
  const double _t107 = 0.5e1*params->c_os[3];
  const double _t113 = (0.1e1 / (na));
  const double _t114 = _t113*gaa;
  const double _t121 = -_t12*_t2;
  const double _t122 = _t101*_t7;
  const double _t127 = (0.1e1 / 0.6e1)*_t1;
  const double _t128 = my_piecewise3(_t5, 0, -_t3*_t75);
  const double _t129 = my_piecewise3(_t19, 0, _t78*(-_t2*nb + 0.1e1));
  const double _t130 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t142 = (0.1e1 / (nb));
  const double _t143 = _t142*gbb;
  const double _t146 = (0.1e1 / (_t34));
  const double _t147 = 0.2e1*params->c_x[2];
  const double _t150 = (0.1e1 / (_t37));
  const double _t151 = 0.3e1*params->c_ss[3];
  const double _t152 = 0.4e1*params->c_ss[4];
  double _hc0[3];
  f_pw(p, _t12*_t17, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t17*_t22, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, _t14*_t23, _t25, _hc2);
  double _hc3[3];
  b97mv_ux_os(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t26*_t29, _hc3);
  double _hc4[3];
  b97mv_wx_os(p, _t31, _t33, _hc4);
  double _hc5[3];
  b97mv_ux_ss(p, 0.20000000000000001, _t36, _hc5);
  double _hc6[3];
  b97mv_wx_ss(p, _t31, 0, _hc6);
  double _hc7[3];
  b97mv_ux_ss(p, 0.20000000000000001, _t39, _hc7);
  double _hc8[3];
  b97mv_wx_ss(p, _t33, 0, _hc8);
  double _hc9[3];
  b97mv_ux_ss(p, 0.0040000000000000001, _t36, _hc9);
  double _hc10[3];
  lda_x_spin(p, _t23*_t8, 0.1e1, _hc10);
  double _hc11[3];
  b97mv_ux_ss(p, 0.0040000000000000001, _t39, _hc11);
  double _hc12[3];
  lda_x_spin(p, _t21*_t23, 0.1e1, _hc12);
  const double _t43 = _hc8[0]*params->c_x[4];
  const double _t44 = ((_hc11[0]) * (_hc11[0]))*params->c_x[2] + _hc11[0]*_t43 + _hc11[0]*params->c_x[1] + _hc8[0]*params->c_x[3] + params->c_x[0];
  const double _t46 = my_piecewise3(_t45, 0, _hc12[0]);
  const double _t47 = _t44*_t46;
  const double _t51 = _hc6[0]*params->c_x[4];
  const double _t52 = _hc6[0]*params->c_x[3] + ((_hc9[0]) * (_hc9[0]))*params->c_x[2] + _hc9[0]*_t51 + _hc9[0]*params->c_x[1] + params->c_x[0];
  const double _t54 = my_piecewise3(_t53, 0, _hc10[0]);
  const double _t55 = _t52*_t54;
  const double _t56 = ((_hc5[0]) * (_hc5[0]));
  const double _t57 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t58 = _t57*params->c_ss[3];
  const double _t59 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4];
  const double _t60 = _hc6[0]*params->c_ss[2] + _t56*_t58 + _t56*_t59 + _t56*params->c_ss[1] + params->c_ss[0];
  const double _t62 = my_piecewise3(_t61, 0, _hc0[0]*_t50);
  const double _t63 = ((_hc7[0]) * (_hc7[0]));
  const double _t64 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t65 = _t64*params->c_ss[3];
  const double _t66 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4];
  const double _t67 = _hc8[0]*params->c_ss[2] + _t63*_t65 + _t63*_t66 + _t63*params->c_ss[1] + params->c_ss[0];
  const double _t69 = my_piecewise3(_t68, 0, _hc1[0]*_t42);
  const double _t70 = ((_hc3[0]) * (_hc3[0]));
  const double _t71 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_os[4];
  const double _t72 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + _t70*_t71 + params->c_os[0];
  const double _t73 = -_hc2[0] + _t62 + _t69;
  const double _t74 = _t42*_t47 + _t50*_t55 + _t60*_t62 + _t67*_t69 - _t72*_t73;
  const double _t77 = 0.3e1*_t47;
  const double _t80 = 0.3e1*_t55;
  const double _t84 = _hc9[1]*_t34;
  const double _t85 = _hc6[2]*_t7*ta;
  const double _t88 = _hc9[0]*params->c_x[4];
  const double _t89 = _t49*_t54;
  const double _t91 = _hc5[0]*_hc5[1];
  const double _t92 = _t34*_t91;
  const double _t94 = 0.8e1*_t92;
  const double _t95 = ((_hc6[0]) * (_hc6[0]))*_t56;
  const double _t97 = _t56*_t57;
  const double _t99 = 0.6e1*_hc1[0];
  const double _t105 = _hc1[2]*_t104*_t41;
  const double _t106 = 0.6e1*my_piecewise3(_t68, 0, (0.1e1 / 0.12e2)*_t105*(_t103 + 0.3e1*my_piecewise3(_t19, 0, _t100*_t102)) + (0.1e1 / 0.12e2)*_t76*_t99);
  const double _t108 = _hc4[2]*ta;
  const double _t109 = ((_hc4[0]) * (_hc4[0]))*params->c_os[4];
  const double _t110 = 0.15e2*_t109*_t70;
  const double _t111 = _hc3[1]*_t26/_t29;
  const double _t112 = 0.2e1*_t111*params->c_os[1];
  const double _t115 = _t111*_t114;
  const double _t116 = 0.6e1*_t70*params->c_os[2];
  const double _t117 = _hc3[0]*_t71;
  const double _t118 = 0.4e1*_t117;
  const double _t119 = 0.2e1*_t73;
  const double _t120 = 0.6e1*_hc0[0];
  const double _t123 = _hc0[2]*_t104*_t49;
  const double _t124 = 0.6e1*my_piecewise3(_t61, 0, (0.1e1 / 0.12e2)*_t120*_t79 + (0.1e1 / 0.12e2)*_t123*(_t121 + 0.3e1*my_piecewise3(_t5, 0, _t122*(_t100 - _t113*_t9))));
  const double _t125 = _hc2[2]*_t23/(_t1 * POW_1_3(_t1));
  const double _t126 = 0.6e1*_hc2[1]*_t2;
  const double _t131 = _hc11[1]*_t37;
  const double _t132 = _hc8[2]*_t20*tb;
  const double _t133 = _hc11[0]*params->c_x[4];
  const double _t134 = _t41*_t46;
  const double _t135 = _hc7[0]*_hc7[1];
  const double _t136 = _t135*_t37;
  const double _t137 = 0.8e1*_t136;
  const double _t138 = ((_hc8[0]) * (_hc8[0]))*_t63;
  const double _t139 = _t63*_t64;
  const double _t140 = 0.6e1*my_piecewise3(_t61, 0, (0.1e1 / 0.12e2)*_t120*_t128 + (0.1e1 / 0.12e2)*_t123*(_t121 + 0.3e1*my_piecewise3(_t5, 0, _t100*_t122)));
  const double _t141 = _hc4[1]*tb;
  const double _t144 = _t111*_t143;
  const double _t145 = 0.6e1*my_piecewise3(_t68, 0, (0.1e1 / 0.12e2)*_t105*(_t103 + 0.3e1*my_piecewise3(_t19, 0, _t102*(_t100 - _t142*_t9))) + (0.1e1 / 0.12e2)*_t129*_t99);
  const double _t148 = 0.3e1*_t70;
  const double _t149 = (0.1e1 / 0.4e1)*_t111*_t73*(0.2e1*_t117 + _t148*params->c_os[2] + params->c_os[1]);
  const double _t153 = _t73*(_t109*_t148 + params->c_os[3]);

  const double zk = _t74;
  const double dF_dna = _t127*(_t106*_t67 + _t119*_t27*(_t107*_t108 + _t108*_t110 + _t112*_t114 + _t115*_t116 + _t115*_t118) + _t124*_t60 + 0.3e1*_t49*_t52*my_piecewise3(_t53, 0, -_hc10[2]*_t35*_t81) - 0.2e1*_t62*_t82*(_t58*_t94 + _t59*_t94 + _t85*_t93 + _t85*_t95*_t96 + _t85*_t97*_t98 + _t90*_t92) - _t72*(_t106 + _t124 + _t125 - _t126*(0.1e1 - _t25)) + _t76*_t77 + _t79*_t80 - _t82*_t89*(_hc9[0]*_t84*_t87 + 0.4e1*_t51*_t84 + _t83*_t84 + _t85*_t86 + 0.5e1*_t85*_t88)) + _t74;
  const double dF_dnb = _t127*(_t119*_t28*(_t107*_t141 + _t110*_t141 + _t112*_t143 + _t116*_t144 + _t118*_t144) + _t128*_t80 + _t129*_t77 - _t130*_t134*(_hc11[0]*_t131*_t87 + 0.4e1*_t131*_t43 + _t131*_t83 + 0.5e1*_t132*_t133 + _t132*_t86) - 0.2e1*_t130*_t69*(_t132*_t138*_t96 + _t132*_t139*_t98 + _t132*_t93 + _t136*_t90 + _t137*_t65 + _t137*_t66) + _t140*_t60 + _t145*_t67 + 0.3e1*_t41*_t44*my_piecewise3(_t45, 0, -_hc12[2]*_t38*_t81) - _t72*(_t125 + _t126*(_t25 + 0.1e1) + _t140 + _t145)) + _t74;
  const double dF_dgaa = _t1*_t35*((0.1e1 / 0.4e1)*_hc9[1]*_t146*_t89*(_hc9[0]*_t147 + _t51 + params->c_x[1]) + _t146*_t62*_t91*(_t58 + _t59 + params->c_ss[1]) - _t149*_t35);
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*_t38*((0.1e1 / 0.4e1)*_hc11[1]*_t134*_t150*(_hc11[0]*_t147 + _t43 + params->c_x[1]) + _t135*_t150*_t69*(_t65 + _t66 + params->c_ss[1]) - _t149*_t38);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*_t30*(-_hc4[2]*_t153 + _hc6[2]*_t50*_t54*(_t88 + params->c_x[3]) + _hc6[2]*_t62*(_t151*_t95 + _t152*_t97 + params->c_ss[2]));
  const double dF_dtb = _t1*_t32*(-_hc4[1]*_t153 + _hc8[2]*_t42*_t46*(_t133 + params->c_x[3]) + _hc8[2]*_t69*(_t138*_t151 + _t139*_t152 + params->c_ss[2]));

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif
