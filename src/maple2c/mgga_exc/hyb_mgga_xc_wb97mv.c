/*
  Generated from python/mgga_exc/hyb_mgga_xc_wb97mv.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_xc_wb97mv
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

static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {

#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / (a * a));
#endif

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t1*exp(-0.1e1 / 0.4e1*_t1);
  out[1] = df_da;
#endif
}

static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {

  const double _t1 = xc_expm1(-(0.1e1 / 0.4e1)/(a * a));

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.1e1 / 0.2e1)*(_t1 + 0.1e1)/(a * a * a);
  out[1] = df_da;
#endif
}

static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = 0.2e1*_hc0[0];

  const double f = _t1*(a * a) + 0.1e1 / 0.2e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = 0.2e1*a*(_hc0[1]*a + _t1);
  out[1] = df_da;
#endif
}

static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  att_erf_aux3(p, a, _hc0);
  double _hc1[2];
  att_erf_aux2(p, a, _hc1);
  double _hc2[2];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = 0.2e1*a;
  const double _t2 = _hc2[0] - _t1*(_hc0[0] - _hc1[0]);

  const double f = -0.8e1 / 0.3e1*_t2*a + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.8e1 / 0.3e1*_t2 - 0.8e1 / 0.3e1*a*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] - _t1*(_hc0[1] - _hc1[1]));
  out[1] = df_da;
#endif
}

static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = xc_expm1(0);
  const double _t4 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t5 = (_t4 * _t4);
  const double _t6 = (_t4 * _t4 * _t4 * _t4);
  const double _t7 = 0.7e1*_t3 - 0.1e1;
  const double _t8 = 0.15e2*_t3 - 0.1e1;
  const double _t9 = 0.39e2*_t3 - 0.1e1;
  const double _t10 = 0.55e2*_t3 - 0.1e1;
  const double _t11 = 0.77e2*_t3 - 0.3e1;
  const double _t12 = 0.95e2*_t3 - 0.1e1;
  const double _t13 = 0.221e3*_t3 - 0.3e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (_t4 * _t4 * _t4);
#endif
  double _hc0[2];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, -0.1e1 / 0.28385280e8*_t10/pow(_t4, 0.10e2) - 0.1e1 / 0.80640e5*_t11/pow(_t4, 0.6e1) - 0.1e1 / 0.44590694400e11*_t12/pow(_t4, 0.14e2) + (0.1e1 / 0.3220439040e10)*_t13/pow(_t4, 0.12e2) - 0.8e1*_t3*_t5 + (0.32e2 / 0.3e1)*_t3*_t6 + (0.5e1 / 0.3e1)*_t3 + (0.1e1 / 0.960e3)*_t8/_t6 - 0.1e1 / 0.36e2*_t7/_t5 + (0.1e1 / 0.829440e6)*_t9/pow(_t4, 0.8e1), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, ((0.1e1 / 0.2838528e7)*_t10/pow(_t4, 0.11e2) + (0.1e1 / 0.13440e5)*_t11/pow(_t4, 0.7e1) + (0.1e1 / 0.3185049600e10)*_t12/pow(_t4, 0.15e2) - 0.1e1 / 0.268369920e9*_t13/pow(_t4, 0.13e2) + (0.128e3 / 0.3e1)*_t14*_t3 - 0.16e2*_t3*_t4 - 0.1e1 / 0.240e3*_t8/pow(_t4, 0.5e1) - 0.1e1 / 0.103680e6*_t9/pow(_t4, 0.9e1) + (0.1e1 / 0.18e2)*_t7/_t14)*my_piecewise3(_t1, 0.1e1, 0), _hc0[1]*my_piecewise3(_t1, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void lda_x_erf_spin(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = my_piecewise3(_t3, POW_1_3(p->zeta_threshold), POW_1_3(_t2));
  const double _t5 = _t1*p->cam_omega/_t4;
  const double _t6 = (0.1e1 / (rs));
  const double _t8 = M_CBRT3*_t1/M_CBRTPI;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / 0.16e2)*_t8;
#endif
  double _hc0[2];
  attenuation_erf(p, (0.1e1 / 0.6e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t5*rs, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, z, _hc1);
  const double _t7 = POW_1_3(0.6e1)*_hc0[0]*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.3e1*_t7;
#endif

  const double f = -0.3e1 / 0.16e2*_hc1[0]*_t7*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11*(_hc0[1]*_hc1[0]*_t1*_t10*p->cam_omega*my_piecewise3(_t3, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t2) * POW_1_3(_t2)))/(_t4 * _t4) - _hc1[1]*_t9);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t11*_t6*(-_hc0[1]*_t10*_t5 + _t9);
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
  hyb_mgga_xc_wb97_mv_params *params = (hyb_mgga_xc_wb97_mv_params *)(p->params);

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
  const double _t11 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t12 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*params->c_ss[4];
  const double _t13 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c_ss[1] + ((_hc1[0]) * (_hc1[0]))*params->c_ss[3] + _hc1[0]*params->c_ss[2] + _t11*_t12 + params->c_ss[0];
  const double _t14 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t15 = _t2 || _t1*_t14 <= p->dens_threshold;
  const double _t16 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  const double _t22 = _t9 || -_t14*_t7 <= p->dens_threshold;
  const double _t23 = my_piecewise3(_t9, p->zeta_threshold, _t8);
  const double _t24 = (0.1e1 / 0.2e1)*_t23;
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = 0.2e1*params->c_ss[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = 0.4e1*params->c_ss[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = 0.4e1*params->c_ss[1];
#endif
  double _hc2[3];
  f_pw(p, _t4*_t6, 0.1e1, _hc2);
  double _hc3[3];
  b97mv_ux_ss(p, 0.20000000000000001, xs1, _hc3);
  double _hc4[3];
  b97mv_wx_ss(p, ts1, 0, _hc4);
  double _hc5[3];
  f_pw(p, _t10*_t6, 0.1e1, _hc5);
  const double _t18 = my_piecewise3(_t15, 0, _hc2[0]*_t17);
  const double _t19 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t20 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_ss[4];
  const double _t21 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_ss[1] + ((_hc4[0]) * (_hc4[0]))*params->c_ss[3] + _hc4[0]*params->c_ss[2] + _t19*_t20 + params->c_ss[0];
  const double _t25 = my_piecewise3(_t22, 0, _hc5[0]*_t24);

  const double f = _t13*_t18 + _t21*_t25;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc4[2]*_t25*(((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*_t19*_t27 + _hc4[0]*_t26 + params->c_ss[2]);
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc1[2]*_t18*(((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t11*_t27 + _hc1[0]*_t26 + params->c_ss[2]);
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = ((_hc3[0]) * (_hc3[0]))*_hc3[1]*_t25*(_hc3[0]*_t28 + 0.3e1*_t20);
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = ((_hc0[0]) * (_hc0[0]))*_hc0[1]*_t18*(_hc0[0]*_t28 + 0.3e1*_t12);
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t13*my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_hc2[0]*my_piecewise3(_t2, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc2[2]*_t16*_t6*my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)))) + _t21*my_piecewise3(_t22, 0, (0.1e1 / 0.2e1)*_hc5[0]*my_piecewise3(_t9, 0, -0.1e1) + (0.1e1 / 0.2e1)*_hc5[2]*_t23*_t6*my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)/(_t8 * POW_1_3(_t8))));
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t13*my_piecewise3(_t15, 0, _hc2[2]*_t17*_t4*_t5) + _t21*my_piecewise3(_t22, 0, _hc5[2]*_t10*_t24*_t5);
  out[6] = df_drs;
#endif
}

static inline void b97mv_fos(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {
  hyb_mgga_xc_wb97_mv_params *params = (hyb_mgga_xc_wb97_mv_params *)(p->params);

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
  const double _t11 = sqrt((xs0 * xs0) + (xs1 * xs1));
  const double _t12 = M_SQRT1_2;
  const double _t18 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t19 = _t2 || _t1*_t18 <= p->dens_threshold;
  const double _t20 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t22 = _t9 || -_t18*_t7 <= p->dens_threshold;
  const double _t23 = my_piecewise3(_t9, p->zeta_threshold, _t8);
  const double _t24 = (0.1e1 / 0.2e1)*_t23;
  double _hc0[3];
  f_pw(p, _t4*_t6, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t10*_t6, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, rs, z, _hc2);
  double _hc3[3];
  b97mv_wx_os(p, ts0, ts1, _hc3);
  double _hc4[3];
  b97mv_ux_os(p, 0.0060000000000000001, _t11*_t12, _hc4);
  const double _t13 = ((_hc3[0]) * (_hc3[0]));
  const double _t14 = pow(_hc3[0], 0.6e1);
  const double _t15 = _hc4[0]*params->c_os[3];
  const double _t16 = _hc4[0]*params->c_os[5];
  const double _t17 = _hc3[0]*params->c_os[1] + _t13*_t15 + _t13*params->c_os[2] + _t14*_t16 + _t14*params->c_os[4] + params->c_os[0];
  const double _t25 = -_hc2[0] + my_piecewise3(_t19, 0, _hc0[0]*_t21) + my_piecewise3(_t22, 0, _hc1[0]*_t24);
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = 0.2e1*_hc3[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = 0.6e1*pow(_hc3[0], 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t25*(_t15*_t26 + _t16*_t27 + _t26*params->c_os[2] + _t27*params->c_os[4] + params->c_os[1]);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = _hc4[1]*_t12*_t13*_t25*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[5] + params->c_os[3])/_t11;
#endif

  const double f = -_t17*_t25;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = -_hc3[1]*_t28;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = -_hc3[2]*_t28;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t29*xs1;
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t29*xs0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t17*(-_hc2[1] + my_piecewise3(_t19, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t2, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc0[2]*_t20*_t6*my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)))) + my_piecewise3(_t22, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t9, 0, -0.1e1) + (0.1e1 / 0.2e1)*_hc1[2]*_t23*_t6*my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)/(_t8 * POW_1_3(_t8)))));
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t17*(-_hc2[2] + my_piecewise3(_t19, 0, _hc0[2]*_t21*_t4*_t5) + my_piecewise3(_t22, 0, _hc1[2]*_t10*_t24*_t5));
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

static inline void wb97mv_fx(const xc_func_type *p, double xs, double u, double ts, double *out) {
  hyb_mgga_xc_wb97_mv_params *params = (hyb_mgga_xc_wb97_mv_params *)(p->params);

  double _hc0[3];
  b97mv_ux_ss(p, 0.0040000000000000001, xs, _hc0);
  double _hc1[3];
  b97mv_wx_ss(p, ts, 0, _hc1);

  const double f = _hc0[0]*params->c_x[1] + _hc1[0]*params->c_x[2] + params->c_x[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = _hc1[2]*params->c_x[2];
  out[1] = df_dts;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _hc0[1]*params->c_x[1];
  out[3] = df_dxs;
#endif
}

static inline void wb97mv_f(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[2];
  z_thr(p, z, _hc0);
  double _hc1[3];
  lda_x_erf_spin(p, rs, _hc0[0], _hc1);
  double _hc2[4];
  wb97mv_fx(p, xs0, 0, ts0, _hc2);
  double _hc3[2];
  z_thr(p, -z, _hc3);
  double _hc4[3];
  lda_x_erf_spin(p, rs, _hc3[0], _hc4);
  double _hc5[4];
  wb97mv_fx(p, xs1, 0, ts1, _hc5);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc4[0]*_hc5[0]) + my_piecewise3(_t3, 0, _hc1[0]*_hc2[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = my_piecewise3(_t2, 0, _hc4[0]*_hc5[1]);
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = my_piecewise3(_t3, 0, _hc1[0]*_hc2[1]);
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = my_piecewise3(_t2, 0, _hc4[0]*_hc5[3]);
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = my_piecewise3(_t3, 0, _hc1[0]*_hc2[3]);
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, -_hc3[1]*_hc4[1]*_hc5[0]) + my_piecewise3(_t3, 0, _hc0[1]*_hc1[1]*_hc2[0]);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t2, 0, _hc4[2]*_hc5[0]) + my_piecewise3(_t3, 0, _hc1[2]*_hc2[0]);
  out[6] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  hyb_mgga_xc_wb97_mv_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_wb97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc0[0] + 0.1e1;
  const double _t4 = POW_1_3(p->zeta_threshold);
  const double _t5 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t8 = (0.1e1 / 0.2e1)*_t2/M_CBRTPI;
  double _hc1[2];
  attenuation_erf(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(_t3 - p->zeta_threshold <= 0, _t4, POW_1_3(_t3))), _hc1);
  double _hc2[2];
  opz_pow_n_4_3(p, _hc0[0], _hc2);
  double _hc3[4];
  wb97mv_fx(p, _t5, 0, _t6, _hc3);
  double _hc4[3];
  f_pw(p, POW_1_3(0.12e2)*_t8*my_piecewise3(_t7, (0.1e1 / (_t4)), 0.1e1), 0.1e1, _hc4);
  double _hc5[3];
  f_pw(p, POW_1_3(0.6e1)*_t8, 0, _hc5);
  double _hc6[3];
  b97mv_wx_os(p, _t6, _t6, _hc6);
  double _hc7[3];
  b97mv_ux_os(p, 0.0060000000000000001, _t5, _hc7);
  double _hc8[3];
  b97mv_ux_ss(p, 0.20000000000000001, _t5, _hc8);
  double _hc9[3];
  b97mv_wx_ss(p, _t6, 0, _hc9);
  const double _t9 = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc4[0]*my_piecewise3(_t7, p->zeta_threshold, 0.1e1));
  const double _t10 = ((_hc6[0]) * (_hc6[0]));
  const double _t11 = pow(_hc6[0], 0.6e1);

  const double zk = _t9*(((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[1] + ((_hc8[0]) * (_hc8[0]) * (_hc8[0]))*((_hc9[0]) * (_hc9[0]) * (_hc9[0]) * (_hc9[0]))*params->c_ss[4] + ((_hc9[0]) * (_hc9[0]))*params->c_ss[3] + _hc9[0]*params->c_ss[2] + params->c_ss[0]) + (_hc5[0] - _t9)*(_hc6[0]*params->c_os[1] + _hc7[0]*_t10*params->c_os[3] + _hc7[0]*_t11*params->c_os[5] + _t10*params->c_os[2] + _t11*params->c_os[4] + params->c_os[0]) + 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, -0.3e1 / 0.8e1*M_CBRT3*_hc1[0]*_hc2[0]*_hc3[0]*_t1/M_CBRTPI);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  hyb_mgga_xc_wb97_mv_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_wb97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc0[0] + 0.1e1;
  const double _t4 = POW_1_3(p->zeta_threshold);
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(_t3 - p->zeta_threshold <= 0, _t4, POW_1_3(_t3)));
  const double _t6 = sqrt(gaa);
  const double _t7 = M_CBRT2;
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = _t11/(na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = _t12*ta;
  const double _t14 = (0.1e1 / 0.2e1)*_t2;
  const double _t15 = (0.1e1 / (M_CBRTPI));
  const double _t16 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t17 = POW_1_3(0.12e2)*_t15*my_piecewise3(_t16, (0.1e1 / (_t4)), 0.1e1);
  const double _t18 = POW_1_3(0.6e1)*_t15;
  const double _t19 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t26 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t27 = my_piecewise3(_t16, p->zeta_threshold, 0.1e1);
  const double _t39 = 0.4e1*_t6;
  const double _t40 = _t2*_t7*ta;
  const double _t41 = 0.5e1*_t40;
  const double _t42 = (0.1e1 / (na));
  const double _t45 = 0.10e2*_t40;
  const double _t48 = _t7/(na * na * POW_1_3(na));
  const double _t54 = (0.1e1 / (_t6));
  const double _t55 = _t54*_t9;
  double _hc1[2];
  attenuation_erf(p, (0.1e1 / 0.6e1)*_t2*_t5, _hc1);
  double _hc2[2];
  opz_pow_n_4_3(p, _hc0[0], _hc2);
  double _hc3[4];
  wb97mv_fx(p, _t10, 0, _t13, _hc3);
  double _hc4[3];
  f_pw(p, _t14*_t17, 0.1e1, _hc4);
  double _hc5[3];
  f_pw(p, _t14*_t18, 0, _hc5);
  double _hc6[3];
  b97mv_wx_os(p, _t13, _t13, _hc6);
  double _hc7[3];
  b97mv_ux_os(p, 0.0060000000000000001, _t10, _hc7);
  double _hc8[3];
  b97mv_ux_ss(p, 0.20000000000000001, _t10, _hc8);
  double _hc9[3];
  b97mv_wx_ss(p, _t13, 0, _hc9);
  const double _t20 = M_CBRT3*_hc2[0]/M_CBRTPI;
  const double _t21 = _hc1[0]*_t20;
  const double _t22 = (0.3e1 / 0.8e1)*_t21;
  const double _t23 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t24 = ((_hc9[0]) * (_hc9[0]) * (_hc9[0]) * (_hc9[0]))*params->c_ss[4];
  const double _t25 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[1] + ((_hc9[0]) * (_hc9[0]))*params->c_ss[3] + _hc9[0]*params->c_ss[2] + _t23*_t24 + params->c_ss[0];
  const double _t28 = my_piecewise3(_t26, 0, (0.1e1 / 0.2e1)*_hc4[0]*_t27);
  const double _t29 = 0.2e1*_t28;
  const double _t30 = ((_hc6[0]) * (_hc6[0]));
  const double _t31 = pow(_hc6[0], 0.6e1);
  const double _t32 = _hc7[0]*params->c_os[3];
  const double _t33 = _hc7[0]*params->c_os[5];
  const double _t34 = _hc6[0]*params->c_os[1] + _t30*_t32 + _t30*params->c_os[2] + _t31*_t33 + _t31*params->c_os[4] + params->c_os[0];
  const double _t35 = _hc5[0] - _t29;
  const double _t36 = _t25*_t29 + _t34*_t35 + 0.2e1*my_piecewise3(_t19, 0, -_hc3[0]*_t1*_t22);
  const double _t37 = my_piecewise3(_t26, 0, -0.1e1 / 0.12e2*_hc4[2]*_t17*_t27*_t8);
  const double _t38 = 0.6e1*_hc1[0];
  const double _t43 = _hc8[1]*_t6;
  const double _t44 = _hc9[0]*params->c_ss[3];
  const double _t46 = ((_hc8[0]) * (_hc8[0]));
  const double _t47 = ((_hc9[0]) * (_hc9[0]) * (_hc9[0]))*_t23*params->c_ss[4];
  const double _t49 = _hc7[1]*_t39;
  const double _t50 = _hc6[1] + _hc6[2];
  const double _t51 = _hc6[0]*_t45*_t50;
  const double _t52 = pow(_hc6[0], 0.5e1);
  const double _t53 = 0.30e2*_t40*_t50*_t52;
  const double _t56 = 0.2e1*_hc6[0];
  const double _t57 = 0.6e1*_t52;

  const double zk = _t36;
  const double dF_dna = _t36 + (0.1e1 / 0.6e1)*na*(0.12e2*_t25*_t37 - 0.4e1*_t28*_t48*(0.20e2*_hc9[2]*_t40*_t47 + _hc9[2]*_t41*params->c_ss[2] + _hc9[2]*_t44*_t45 + 0.16e2*_t23*_t43*params->c_ss[1] + 0.12e2*_t24*_t43*_t46) - _t34*(_hc5[2]*_t18*_t8 + 0.12e2*_t37) - 0.2e1*_t35*_t48*(_t30*_t49*params->c_os[3] + _t31*_t49*params->c_os[5] + _t32*_t51 + _t33*_t53 + _t41*_t50*params->c_os[1] + _t51*params->c_os[2] + _t53*params->c_os[4]) + 0.12e2*my_piecewise3(_t19, 0, (0.1e1 / 0.48e2)*_t20*(_hc1[1]*_hc3[0]*_t42*_t5 - _hc3[0]*_t38/(POW_1_3(na) * POW_1_3(na)) + _t38*_t7*(_hc3[1]*_t41 + _hc3[3]*_t39)/(na * na))));
  const double dF_dgaa = na*((0.1e1 / 0.2e1)*_hc7[1]*_t30*_t35*_t55*(((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_os[5] + params->c_os[3]) + _hc8[1]*_t28*_t46*_t55*(0.4e1*_hc8[0]*params->c_ss[1] + 0.3e1*_t24) + 0.2e1*my_piecewise3(_t19, 0, -0.3e1 / 0.16e2*_hc3[3]*_t21*_t42*_t54*_t7));
  const double dF_dla = 0;
  const double dF_dta = na*(_hc9[2]*_t12*_t29*(0.2e1*_t44 + 0.4e1*_t47 + params->c_ss[2]) + _t12*_t35*_t50*(_t32*_t56 + _t33*_t57 + _t56*params->c_os[2] + _t57*params->c_os[4] + params->c_os[1]) + 0.2e1*my_piecewise3(_t19, 0, -_hc3[1]*_t11*_t22*_t8));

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
  hyb_mgga_xc_wb97_mv_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_wb97_mv_params *)(p->params);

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
  const double _t6 = POW_1_3(p->zeta_threshold);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = POW_1_3(_t1);
  const double _t9 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t8;
  const double _t10 = (0.1e1 / (_t8));
  const double _t11 = (0.1e1 / 0.2e1)*_t10/M_CBRTPI;
  const double _t12 = POW_1_3(0.12e2)*_t11;
  const double _t13 = 0.2e1*nb;
  const double _t14 = -_t2*(-_t13 + _t4) <= 0;
  const double _t15 = -nb;
  const double _t16 = _t15 + na;
  const double _t17 = _t16*_t2;
  const double _t18 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t19 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t21 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t22 = 0.1e1 - p->zeta_threshold;
  const double _t23 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t10*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t24 = (0.3e1 / 0.8e1)*M_CBRT3*_t8/M_CBRTPI;
  const double _t25 = _t2*_t3;
  const double _t27 = _t13*_t2;
  double _hc0[3];
  f_pw(p, _t12*my_piecewise3(_t5, _t7, _t9/POW_1_3(na)), 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t12*my_piecewise3(_t14, _t7, _t9/POW_1_3(nb)), 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, POW_1_3(0.6e1)*_t11, _t17, _hc2);
  double _hc3[3];
  b97mv_wx_os(p, _t18, _t19, _hc3);
  double _hc4[3];
  b97mv_ux_os(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*M_SQRT2*sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))), _hc4);
  double _hc5[3];
  b97mv_ux_ss(p, 0.20000000000000001, _t20, _hc5);
  double _hc6[3];
  b97mv_wx_ss(p, _t18, 0, _hc6);
  double _hc7[3];
  b97mv_ux_ss(p, 0.20000000000000001, _t21, _hc7);
  double _hc8[3];
  b97mv_wx_ss(p, _t19, 0, _hc8);
  double _hc9[2];
  z_thr(p, _t17, _hc9);
  double _hc10[2];
  z_thr(p, _t17, _hc10);
  double _hc11[2];
  attenuation_erf(p, _t23/my_piecewise3(_hc9[0] + _t22 <= 0, _t6, POW_1_3(_hc10[0] + 0.1e1)), _hc11);
  double _hc12[2];
  opz_pow_n_4_3(p, _hc10[0], _hc12);
  double _hc13[4];
  wb97mv_fx(p, _t20, 0, _t18, _hc13);
  double _hc14[2];
  z_thr(p, -_t16*_t2, _hc14);
  double _hc15[2];
  z_thr(p, -_t17, _hc15);
  double _hc16[2];
  attenuation_erf(p, _t23/my_piecewise3(_hc14[0] + _t22 <= 0, _t6, POW_1_3(_hc15[0] + 0.1e1)), _hc16);
  double _hc17[2];
  opz_pow_n_4_3(p, _hc15[0], _hc17);
  double _hc18[4];
  wb97mv_fx(p, _t21, 0, _t19, _hc18);
  const double _t26 = my_piecewise3(_t25 <= p->zeta_threshold || na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t5, p->zeta_threshold, _t25));
  const double _t28 = my_piecewise3(_t27 <= p->zeta_threshold || nb <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t14, p->zeta_threshold, _t27));
  const double _t29 = ((_hc3[0]) * (_hc3[0]));
  const double _t30 = pow(_hc3[0], 0.6e1);

  const double zk = _t26*(((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[1] + ((_hc5[0]) * (_hc5[0]) * (_hc5[0]))*((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4] + ((_hc6[0]) * (_hc6[0]))*params->c_ss[3] + _hc6[0]*params->c_ss[2] + params->c_ss[0]) + _t28*(((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]))*params->c_ss[1] + ((_hc7[0]) * (_hc7[0]) * (_hc7[0]))*((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4] + ((_hc8[0]) * (_hc8[0]))*params->c_ss[3] + _hc8[0]*params->c_ss[2] + params->c_ss[0]) - (-_hc2[0] + _t26 + _t28)*(_hc3[0]*params->c_os[1] + _hc4[0]*_t29*params->c_os[3] + _hc4[0]*_t30*params->c_os[5] + _t29*params->c_os[2] + _t30*params->c_os[4] + params->c_os[0]) + my_piecewise3(-_t15 - p->dens_threshold <= 0, 0, -_hc16[0]*_hc17[0]*_hc18[0]*_t24) + my_piecewise3(-p->dens_threshold + na <= 0, 0, -_hc11[0]*_hc12[0]*_hc13[0]*_t24);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  hyb_mgga_xc_wb97_mv_params *params;

  assert(p->params != NULL);
  params = (hyb_mgga_xc_wb97_mv_params *)(p->params);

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
  const double _t6 = POW_1_3(p->zeta_threshold);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = (0.1e1 / (POW_1_3(na)));
  const double _t10 = _t8*_t9;
  const double _t11 = POW_1_3(_t1);
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t13 = my_piecewise3(_t5, _t7, _t10*_t12);
  const double _t14 = (0.1e1 / (_t11));
  const double _t15 = (0.1e1 / 0.2e1)*_t14;
  const double _t16 = (0.1e1 / (M_CBRTPI));
  const double _t17 = POW_1_3(0.12e2)*_t16;
  const double _t18 = _t15*_t17;
  const double _t19 = 0.2e1*nb;
  const double _t20 = -_t2*(-_t19 + _t4) <= 0;
  const double _t21 = (0.1e1 / (POW_1_3(nb)));
  const double _t22 = _t21*_t8;
  const double _t23 = my_piecewise3(_t20, _t7, _t12*_t22);
  const double _t24 = POW_1_3(0.6e1)*_t16;
  const double _t25 = -nb;
  const double _t26 = _t25 + na;
  const double _t27 = _t2*_t26;
  const double _t28 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = _t28*ta;
  const double _t30 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t31 = _t30*tb;
  const double _t32 = M_SQRT2;
  const double _t33 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t35 = sqrt(_t33*gaa + _t34*gbb);
  const double _t36 = sqrt(gaa);
  const double _t37 = (0.1e1 / (na * POW_1_3(na)));
  const double _t38 = _t36*_t37;
  const double _t39 = sqrt(gbb);
  const double _t40 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t41 = _t39*_t40;
  const double _t42 = 0.1e1 - p->zeta_threshold;
  const double _t46 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t47 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t48 = _t46*_t47*p->cam_omega;
  const double _t50 = (0.1e1 / 0.6e1)*_t14;
  const double _t54 = -p->dens_threshold + na <= 0;
  const double _t56 = M_CBRT3/M_CBRTPI;
  const double _t57 = _t11*_t56;
  const double _t58 = (0.3e1 / 0.8e1)*_t57;
  const double _t60 = -_t25 - p->dens_threshold <= 0;
  const double _t66 = _t2*_t3;
  const double _t67 = _t66 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t68 = my_piecewise3(_t5, p->zeta_threshold, _t66);
  const double _t73 = _t19*_t2;
  const double _t74 = _t73 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t75 = my_piecewise3(_t20, p->zeta_threshold, _t73);
  const double _t84 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t85 = 0.5e1*ta;
  const double _t86 = _t85*_t9;
  const double _t87 = 0.10e2*params->c_ss[3];
  const double _t89 = 0.16e2*params->c_ss[1];
  const double _t93 = 0.20e2*params->c_ss[4];
  const double _t94 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t95 = 0.6e1*_t94;
  const double _t97 = _t27 - 0.1e1;
  const double _t99 = 0.18e2*_t94;
  const double _t103 = (0.1e1 / 0.48e2)*_t56;
  const double _t106 = -_t2*_t97;
  const double _t118 = (0.1e1 / (na));
  const double _t119 = (0.1e1 / (_t35));
  const double _t125 = (0.1e1 / (_t1 * _t1));
  const double _t127 = (0.1e1 / 0.6e1)*_t22;
  const double _t128 = -_t2*_t23;
  const double _t129 = _t14*_t17;
  const double _t132 = 0.2e1*_t2;
  const double _t134 = -_t13*_t2;
  const double _t135 = (0.1e1 / 0.6e1)*_t10;
  const double _t140 = (0.1e1 / 0.6e1)*_t1;
  const double _t141 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t142 = 0.5e1*tb;
  const double _t143 = _t142*_t21;
  const double _t148 = _t27 + 0.1e1;
  const double _t149 = _t148*_t2;
  const double _t151 = (0.1e1 / (nb));
  const double _t155 = _t37/_t36;
  const double _t156 = (0.3e1 / 0.16e2)*_t57;
  const double _t157 = 0.4e1*params->c_ss[1];
  const double _t159 = _t40/_t39;
  const double _t160 = 0.2e1*params->c_ss[3];
  const double _t161 = 0.4e1*params->c_ss[4];
  double _hc0[3];
  f_pw(p, _t13*_t18, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t18*_t23, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, _t15*_t24, _t27, _hc2);
  double _hc3[3];
  b97mv_wx_os(p, _t29, _t31, _hc3);
  double _hc4[3];
  b97mv_ux_os(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t32*_t35, _hc4);
  double _hc5[3];
  b97mv_ux_ss(p, 0.20000000000000001, _t38, _hc5);
  double _hc6[3];
  b97mv_wx_ss(p, _t29, 0, _hc6);
  double _hc7[3];
  b97mv_ux_ss(p, 0.20000000000000001, _t41, _hc7);
  double _hc8[3];
  b97mv_wx_ss(p, _t31, 0, _hc8);
  double _hc9[2];
  z_thr(p, _t27, _hc9);
  double _hc10[2];
  z_thr(p, _t27, _hc10);
  const double _t43 = _hc9[0] + _t42 <= 0;
  const double _t44 = _hc10[0] + 0.1e1;
  const double _t45 = (0.1e1 / ((my_piecewise3(_t43, _t6, POW_1_3(_t44)))));
  const double _t49 = _t45*_t48;
  const double _t63 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t64 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4];
  const double _t65 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[1] + ((_hc6[0]) * (_hc6[0]))*params->c_ss[3] + _hc6[0]*params->c_ss[2] + _t63*_t64 + params->c_ss[0];
  const double _t69 = my_piecewise3(_t67, 0, (0.1e1 / 0.2e1)*_hc0[0]*_t68);
  const double _t70 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]));
  const double _t71 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4];
  const double _t72 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]))*params->c_ss[1] + ((_hc8[0]) * (_hc8[0]))*params->c_ss[3] + _hc8[0]*params->c_ss[2] + _t70*_t71 + params->c_ss[0];
  const double _t76 = my_piecewise3(_t74, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t75);
  const double _t77 = ((_hc3[0]) * (_hc3[0]));
  const double _t78 = pow(_hc3[0], 0.6e1);
  const double _t79 = _hc4[0]*params->c_os[3];
  const double _t80 = _hc4[0]*params->c_os[5];
  const double _t81 = _hc3[0]*params->c_os[1] + _t77*_t79 + _t77*params->c_os[2] + _t78*_t80 + _t78*params->c_os[4] + params->c_os[0];
  const double _t82 = -_hc2[0] + _t69 + _t76;
  const double _t88 = _hc6[2]*_t9*ta;
  const double _t90 = _hc5[1]*_t36;
  const double _t91 = ((_hc5[0]) * (_hc5[0]));
  const double _t92 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t63;
  const double _t107 = (0.1e1 / 0.3e1)*_hc10[1]/(POW_1_3(_t44) * POW_1_3(_t44));
  const double _t108 = 0.3e1*_t45;
  const double _t110 = _hc3[2]*ta;
  const double _t111 = 0.10e2*_hc3[0];
  const double _t112 = _t111*params->c_os[2];
  const double _t113 = _t111*_t79;
  const double _t114 = pow(_hc3[0], 0.5e1);
  const double _t115 = 0.30e2*_t114;
  const double _t116 = _t115*params->c_os[4];
  const double _t117 = _t115*_t80;
  const double _t120 = 0.2e1*_hc4[1]*_t119*_t32;
  const double _t121 = _t118*_t120*gaa;
  const double _t122 = _t77*params->c_os[3];
  const double _t123 = _t78*params->c_os[5];
  const double _t124 = 0.2e1*_t82;
  const double _t126 = 0.6e1*_hc1[0];
  const double _t130 = _hc1[2]*_t129*_t75;
  const double _t131 = 0.6e1*my_piecewise3(_t74, 0, (0.1e1 / 0.12e2)*_t126*my_piecewise3(_t20, 0, -_t125*_t19) + (0.1e1 / 0.12e2)*_t130*(_t128 + 0.3e1*my_piecewise3(_t20, 0, _t127*_t94)));
  const double _t133 = 0.6e1*_hc0[0];
  const double _t136 = _hc0[2]*_t129*_t68;
  const double _t137 = 0.6e1*my_piecewise3(_t67, 0, (0.1e1 / 0.12e2)*_t133*my_piecewise3(_t5, 0, _t132*(-_t2*na + 0.1e1)) + (0.1e1 / 0.12e2)*_t136*(_t134 + 0.3e1*my_piecewise3(_t5, 0, _t135*(-_t11*_t118 + _t94))));
  const double _t138 = _hc2[2]*_t24/(_t1 * POW_1_3(_t1));
  const double _t139 = 0.6e1*_hc2[1];
  const double _t144 = _hc8[2]*_t21*tb;
  const double _t145 = _hc7[1]*_t39;
  const double _t146 = ((_hc7[0]) * (_hc7[0]));
  const double _t147 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]))*_t70;
  const double _t150 = _hc3[1]*tb;
  const double _t152 = _t120*_t151*gbb;
  const double _t153 = 0.6e1*my_piecewise3(_t67, 0, (0.1e1 / 0.12e2)*_t133*my_piecewise3(_t5, 0, -_t125*_t3) + (0.1e1 / 0.12e2)*_t136*(_t134 + 0.3e1*my_piecewise3(_t5, 0, _t135*_t94)));
  const double _t154 = 0.6e1*my_piecewise3(_t74, 0, (0.1e1 / 0.12e2)*_t126*my_piecewise3(_t20, 0, _t132*(-_t2*nb + 0.1e1)) + (0.1e1 / 0.12e2)*_t130*(_t128 + 0.3e1*my_piecewise3(_t20, 0, _t127*(-_t11*_t151 + _t94))));
  const double _t158 = (0.1e1 / 0.4e1)*_hc4[1]*_t119*_t32*_t77*_t82*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[5] + params->c_os[3]);
  const double _t162 = 0.2e1*_hc3[0];
  const double _t163 = 0.6e1*_t114;
  const double _t164 = _t82*(_t162*_t79 + _t162*params->c_os[2] + _t163*_t80 + _t163*params->c_os[4] + params->c_os[1]);
  double _hc11[2];
  attenuation_erf(p, _t49*_t50, _hc11);
  double _hc12[2];
  opz_pow_n_4_3(p, _hc10[0], _hc12);
  double _hc13[4];
  wb97mv_fx(p, _t38, 0, _t29, _hc13);
  double _hc14[2];
  z_thr(p, -_t2*_t26, _hc14);
  double _hc15[2];
  z_thr(p, -_t27, _hc15);
  const double _t51 = _hc14[0] + _t42 <= 0;
  const double _t52 = _hc15[0] + 0.1e1;
  const double _t53 = (0.1e1 / ((my_piecewise3(_t51, _t6, POW_1_3(_t52)))));
  const double _t55 = _hc11[0]*_hc12[0];
  const double _t59 = _t55*_t58;
  const double _t98 = _hc15[1]*_t97;
  const double _t101 = (0.1e1 / 0.3e1)/(POW_1_3(_t52) * POW_1_3(_t52));
  const double _t102 = 0.3e1*_t53;
  const double _t104 = _t55*_t95;
  const double _t105 = _hc10[1]*_hc11[0]*_hc12[1]*_t99;
  const double _t109 = _hc11[1]*_hc12[0]*_t49;
  double _hc16[2];
  attenuation_erf(p, _t48*_t50*_t53, _hc16);
  double _hc17[2];
  opz_pow_n_4_3(p, _hc15[0], _hc17);
  double _hc18[4];
  wb97mv_fx(p, _t41, 0, _t31, _hc18);
  const double _t61 = _hc16[0]*_hc17[0];
  const double _t62 = _t58*_t61;
  const double _t83 = _t65*_t69 + _t72*_t76 - _t81*_t82 + my_piecewise3(_t54, 0, -_hc13[0]*_t59) + my_piecewise3(_t60, 0, -_hc18[0]*_t62);
  const double _t96 = _t61*_t95;
  const double _t100 = _hc16[0]*_hc17[1]*_t99;

  const double zk = _t83;
  const double dF_dna = _t140*(_t124*_t33*(_hc3[2]*_t85*params->c_os[1] + _t110*_t112 + _t110*_t113 + _t110*_t116 + _t110*_t117 + _t121*_t122 + _t121*_t123) + _t131*_t72 + _t137*_t65 - 0.2e1*_t69*_t84*(_hc6[0]*_t87*_t88 + _hc6[2]*_t86*params->c_ss[2] + _t63*_t89*_t90 + 0.12e2*_t64*_t90*_t91 + _t88*_t92*_t93) - _t81*(-_t106*_t139 + _t131 + _t137 + _t138) + 0.6e1*my_piecewise3(_t54, 0, _t103*(-_hc13[0]*_t104 + _hc13[0]*_t105*_t97 + _hc13[0]*_t109*(_t108*my_piecewise3(_t43, 0, _t106*_t107) + _t2) + 0.6e1*_t11*_t55*_t84*(_hc13[1]*_t86 + 0.4e1*_hc13[3]*_t36))) + 0.6e1*my_piecewise3(_t60, 0, _hc18[0]*_t103*(_hc16[1]*_hc17[0]*_t46*_t47*_t53*p->cam_omega*(_t102*my_piecewise3(_t51, 0, _t101*_t2*_t98) + _t2) - _t100*_t98 - _t96))) + _t83;
  const double dF_dnb = _t140*(_t124*_t34*(_hc3[1]*_t142*params->c_os[1] + _t112*_t150 + _t113*_t150 + _t116*_t150 + _t117*_t150 + _t122*_t152 + _t123*_t152) - 0.2e1*_t141*_t76*(_hc8[0]*_t144*_t87 + _hc8[2]*_t143*params->c_ss[2] + _t144*_t147*_t93 + 0.12e2*_t145*_t146*_t71 + _t145*_t70*_t89) + _t153*_t65 + _t154*_t72 - _t81*(_t138 + _t139*_t149 + _t153 + _t154) + 0.6e1*my_piecewise3(_t54, 0, _hc13[0]*_t103*(-_t104 + _t105*_t148 + _t109*(_t108*my_piecewise3(_t43, 0, -_t107*_t149) + _t2))) + 0.6e1*my_piecewise3(_t60, 0, _t103*(-_hc15[1]*_hc18[0]*_t100*_t148 + 0.6e1*_hc16[0]*_hc17[0]*_t11*_t141*(_hc18[1]*_t143 + 0.4e1*_hc18[3]*_t39) + _hc16[1]*_hc17[0]*_hc18[0]*_t46*_t47*_t53*p->cam_omega*(_t102*my_piecewise3(_t51, 0, _hc15[1]*_t101*_t149) + _t2) - _hc18[0]*_t96))) + _t83;
  const double dF_dgaa = _t1*((0.1e1 / 0.2e1)*_hc5[1]*_t155*_t69*_t91*(_hc5[0]*_t157 + 0.3e1*_t64) - _t158*_t33 + my_piecewise3(_t54, 0, -_hc13[3]*_t155*_t156*_t55));
  const double dF_dgab = 0;
  const double dF_dgbb = _t1*((0.1e1 / 0.2e1)*_hc7[1]*_t146*_t159*_t76*(_hc7[0]*_t157 + 0.3e1*_t71) - _t158*_t34 + my_piecewise3(_t60, 0, -_hc18[3]*_t156*_t159*_t61));
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*(-_hc3[2]*_t164*_t28 + _hc6[2]*_t28*_t69*(_hc6[0]*_t160 + _t161*_t92 + params->c_ss[2]) + my_piecewise3(_t54, 0, -_hc13[1]*_t28*_t59));
  const double dF_dtb = _t1*(-_hc3[1]*_t164*_t30 + _hc8[2]*_t30*_t76*(_hc8[0]*_t160 + _t147*_t161 + params->c_ss[2]) + my_piecewise3(_t60, 0, -_hc18[1]*_t30*_t62));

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
