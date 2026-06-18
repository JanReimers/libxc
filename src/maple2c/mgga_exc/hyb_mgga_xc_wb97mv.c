/*
  Generated from python/mgga_exc/hyb_mgga_xc_wb97mv.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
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
  const double _t25 = sqrt(rs);
  const double _t26 = (0.1e1 / (_t3));
  const double _t27 = _t11*(0.044594587781999998*_t25 + 0.1748976233*_t26 + 0.033551568396000001*rs + 0.12236585478000001)/((_t8 * _t8)*(_t9 + 0.1e1));
  const double _t28 = _t1*(0.15279835421999999*_t25 + 0.23615562998999998*_t26 + 0.061303398631999996*rs + 0.22308199064000001)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.01328816518*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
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
  const double df_dmgamma = _hc0[2];
  out[2] = df_dmgamma;
#endif
}

static inline void b97mv_p(const xc_func_type *p, double t, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 0.10e2*t;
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
  const double _t4 = 0.3e1*_t1;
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
  const double df_dts0 = _t1*(_hc0[1]*_hc2[0] - _hc0[1]*_t2 + _hc1[0]*_hc3[1]);
  out[2] = df_dts0;
#endif
}

static inline void wb97mv_fx(const xc_func_type *p, double xs, double u, double ts, double *out) {
  const hyb_mgga_xc_wb97_mv_params *params = (const hyb_mgga_xc_wb97_mv_params *)(p->params);

  double _hc0[3];
  b97mv_ux_ss(p, 0.0040000000000000001, xs, _hc0);
  double _hc1[3];
  b97mv_wx_ss(p, ts, 0, _hc1);

  const double f = _hc0[0]*params->c_x[1] + _hc1[0]*params->c_x[2] + params->c_x[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = _hc1[2]*params->c_x[2];
  out[1] = df_dts;
  const double df_du = 0;
  out[2] = df_du;
  const double df_dxs = _hc0[1]*params->c_x[1];
  out[3] = df_dxs;
#endif
}

static inline void b97_u_mgamma0p00400000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.0040000000000000001*_t1;
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t3*x*(-3.1999999999999999e-5*_t1*_t3 + 0.0080000000000000002);
  out[1] = df_dx;
#endif
}

static inline void b97mv_ux_ss_mgamma0p00400000000000000(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  b97_u_mgamma0p00400000000000000(p, x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1];
  out[1] = df_dx;
#endif
}

static inline void b97mv_wx_ss_dummy0(const xc_func_type *p, double t, double *out) {

  double _hc0[2];
  b97mv_ww(p, t, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[1] = df_dt;
#endif
}

static inline void wb97mv_fx_u0(const xc_func_type *p, double xs, double ts, double *out) {
  const hyb_mgga_xc_wb97_mv_params *params = (const hyb_mgga_xc_wb97_mv_params *)(p->params);

  double _hc0[2];
  b97mv_ux_ss_mgamma0p00400000000000000(p, xs, _hc0);
  double _hc1[2];
  b97mv_wx_ss_dummy0(p, ts, _hc1);

  const double f = _hc0[0]*params->c_x[1] + _hc1[0]*params->c_x[2] + params->c_x[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = _hc1[1]*params->c_x[2];
  out[1] = df_dts;
  const double df_dxs = _hc0[1]*params->c_x[1];
  out[2] = df_dxs;
#endif
}

static inline void wb97mv_f_z1(const xc_func_type *p, double rs, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[3];
  lda_x_erf_spin(p, rs, 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[3];
  wb97mv_fx_u0(p, xs0, ts0, _hc1);
  const double _t1 = -p->dens_threshold + (0.3e1 / 0.4e1)/(M_PI*(rs * rs * rs)) <= 0;

  const double f = my_piecewise3(_t1, 0, _hc0[0]*_hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = 0;
  out[1] = df_dts1;
  const double df_dts0 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[1]);
  out[2] = df_dts0;
  const double df_dxs1 = 0;
  out[3] = df_dxs1;
  const double df_dxs0 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[2]);
  out[4] = df_dxs0;
  const double df_drs = my_piecewise3(_t1, 0, _hc0[2]*_hc1[0]);
  out[5] = df_drs;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const hyb_mgga_xc_wb97_mv_params *params = (const hyb_mgga_xc_wb97_mv_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(n_s)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t5 = sqrt(sigma_ss);
  const double _t6 = -p->dens_threshold + n_s <= 0;
  double _hc0[6];
  wb97mv_f_z1(p, _t1*_t3, _t4*_t5, 0, tau_s/(n_s * POW_1_3(n_s) * POW_1_3(n_s)), 0, _hc0);

  const double f = my_piecewise3(_t6, 0, _hc0[0]*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t6, 0, _hc0[2]/(POW_1_3(n_s) * POW_1_3(n_s)));
  out[1] = df_dtau_s;
  const double df_dlapl_s = 0;
  out[2] = df_dlapl_s;
  const double df_dsigma_ss = my_piecewise3(_t6, 0, _hc0[4]*_t3/_t5);
  out[3] = df_dsigma_ss;
  const double df_dn_s = my_piecewise3(_t6, 0, _hc0[0] - 0.1e1 / 0.6e1*_t2*(0.10e2*_hc0[2]*_t4*tau_s + 0.8e1*_hc0[4]*_t5/n_s + _hc0[5]*_t1));
  out[4] = df_dn_s;
#endif
}

static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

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
  const double _t13 = M_CBRT2;
  const double _t14 = (0.2e1*_t13 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.1e1 - _t13);
  const double _t15 = 0.29241118113173231*_t14;
  const double _t16 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t17 = 0.10465751433999999*_t2 + 0.43896648423000001*_t3 + 0.019436972918999998*_t4 + 0.19269083139000001*rs;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = xc_log1p(_t18);
  const double _t20 = (0.1e1 / 0.2e1)*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = sqrt(rs);
  const double _t22 = (0.1e1 / (_t3));
  const double _t23 = _t11*(0.044594587781999998*_t21 + 0.1748976233*_t22 + 0.033551568396000001*rs + 0.12236585478000001)/((_t8 * _t8)*(_t9 + 0.1e1));
  const double _t24 = _t1*(0.15279835421999999*_t21 + 0.23615562998999998*_t22 + 0.061303398631999996*rs + 0.22308199064000001)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.01328816518*_t7;
#endif

  const double f = -_t1*_t7 - _t12*_t15 - _t20*(_t1*_t7 - 0.58482236226346462*_t12 - _t16*_t19);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0010986868383603927*_t10*_t14 + _t15*_t23 + _t20*(0.0021973736767207854*_t10 - _t16*(0.15698627151*_t21 + 0.219483242115*_t22 + 0.038873945837999996*rs + 0.19269083139000001)/((_t17 * _t17)*(_t18 + 0.1e1)) + 0.0063885170359999997*_t19 - 0.58482236226346462*_t23 + _t24) + _t24;
  out[1] = df_drs;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = sqrt(rs);
  const double _t3 = 0.47231125997999995*_t2 + 0.030651699315999998*(rs * rs) + 0.22308199064000001*rs + 0.10186556948*pow(rs, 1.5);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = xc_log1p(_t4);

  const double f = -_t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(0.15279835421999999*sqrt(rs) + 0.061303398631999996*rs + 0.22308199064000001 + 0.23615562998999998/_t2)/((_t3 * _t3)*(_t4 + 0.1e1)) - 0.01328816518*_t5;
  out[1] = df_drs;
#endif
}

static inline void b97_u_mgamma0p00600000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.0060000000000000001*_t1;
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t3*x*(-7.2000000000000002e-5*_t1*_t3 + 0.012);
  out[1] = df_dx;
#endif
}

static inline void b97mv_ux_os_mgamma0p00600000000000000(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  b97_u_mgamma0p00600000000000000(p, x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1];
  out[1] = df_dx;
#endif
}

static inline void b97_u_mgamma0p200000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.20000000000000001*_t1;
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t3*x*(-0.080000000000000016*_t1*_t3 + 0.40000000000000002);
  out[1] = df_dx;
#endif
}

static inline void b97mv_ux_ss_mgamma0p200000000000000(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  b97_u_mgamma0p200000000000000(p, x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1];
  out[1] = df_dx;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const hyb_mgga_xc_wb97_mv_params *params = (const hyb_mgga_xc_wb97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t4 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[5];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);
  double _hc1[2];
  f_pw_zeta1(p, POW_1_3(0.12e2)*_t2, _hc1);
  double _hc2[2];
  f_pw_zeta0(p, POW_1_3(0.6e1)*_t2, _hc2);
  double _hc3[3];
  b97mv_wx_os(p, _t3, _t3, _hc3);
  double _hc4[2];
  b97mv_ux_os_mgamma0p00600000000000000(p, _t4, _hc4);
  double _hc5[2];
  b97mv_ux_ss_mgamma0p200000000000000(p, _t4, _hc5);
  double _hc6[2];
  b97mv_wx_ss_dummy0(p, _t3, _hc6);
  const double _t5 = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]);
  const double _t6 = ((_hc3[0]) * (_hc3[0]));
  const double _t7 = pow(_hc3[0], 0.6e1);

  const double zk = (0.2e1*_hc0[0] + na*(_t5*(((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[1] + ((_hc5[0]) * (_hc5[0]) * (_hc5[0]))*((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4] + ((_hc6[0]) * (_hc6[0]))*params->c_ss[3] + _hc6[0]*params->c_ss[2] + params->c_ss[0]) + (_hc2[0] - _t5)*(_hc3[0]*params->c_os[1] + _hc4[0]*_t6*params->c_os[3] + _hc4[0]*_t7*params->c_os[5] + _t6*params->c_os[2] + _t7*params->c_os[4] + params->c_os[0])))/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const hyb_mgga_xc_wb97_mv_params *params = (const hyb_mgga_xc_wb97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = POW_1_3(0.12e2)*_t4;
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = POW_1_3(0.6e1)*_t4;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = M_CBRT2;
  const double _t12 = sqrt(gaa);
  const double _t13 = (0.1e1 / (na * POW_1_3(na)));
  const double _t14 = _t11*_t12*_t13;
  const double _t18 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t30 = _t11*_t6;
  const double _t31 = _t30*ta;
  const double _t32 = 0.5e1*_t31;
  const double _t34 = 0.10e2*_t31;
  const double _t37 = _t11/(na * na * POW_1_3(na));
  const double _t39 = 0.4e1*_t12;
  double _hc0[5];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[2];
  f_pw_zeta1(p, _t5*_t7, _hc1);
  double _hc2[2];
  f_pw_zeta0(p, _t7*_t8, _hc2);
  double _hc3[3];
  b97mv_wx_os(p, _t10, _t10, _hc3);
  double _hc4[2];
  b97mv_ux_os_mgamma0p00600000000000000(p, _t14, _hc4);
  double _hc5[2];
  b97mv_ux_ss_mgamma0p200000000000000(p, _t14, _hc5);
  double _hc6[2];
  b97mv_wx_ss_dummy0(p, _t10, _hc6);
  double _hc7[5];
  xchan(p, _t1, _t2, 0, 0, _hc7);
  double _hc8[5];
  xchan(p, _t1, 0, 0, _t3, _hc8);
  const double _t15 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t16 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4];
  const double _t17 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[1] + ((_hc6[0]) * (_hc6[0]))*params->c_ss[3] + _hc6[0]*params->c_ss[2] + _t15*_t16 + params->c_ss[0];
  const double _t19 = my_piecewise3(_t18, 0, (0.1e1 / 0.2e1)*_hc1[0]);
  const double _t20 = 0.2e1*_t19;
  const double _t21 = _hc2[0] - _t20;
  const double _t22 = ((_hc3[0]) * (_hc3[0]));
  const double _t23 = pow(_hc3[0], 0.6e1);
  const double _t24 = _hc4[0]*params->c_os[3];
  const double _t25 = _hc4[0]*params->c_os[5];
  const double _t26 = _hc3[0]*params->c_os[1] + _t22*_t24 + _t22*params->c_os[2] + _t23*_t25 + _t23*params->c_os[4] + params->c_os[0];
  const double _t27 = _t17*_t20 + _t21*_t26;
  const double _t28 = my_piecewise3(_t18, 0, -0.1e1 / 0.12e2*_hc1[1]*_t13*_t5);
  const double _t29 = _hc5[1]*_t12;
  const double _t33 = _hc6[0]*params->c_ss[3];
  const double _t35 = ((_hc5[0]) * (_hc5[0]));
  const double _t36 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t15*params->c_ss[4];
  const double _t38 = _hc4[1]*_t22;
  const double _t40 = _hc3[1] + _hc3[2];
  const double _t41 = _hc3[0]*_t34*_t40;
  const double _t42 = pow(_hc3[0], 0.5e1);
  const double _t43 = 0.30e2*_t31*_t40*_t42;
  const double _t44 = 0.2e1*_hc3[0];
  const double _t45 = 0.6e1*_t42;

  const double zk = (0.2e1*_hc0[0] + _t27*na)/na;
  const double dF_dna = _hc0[4] + _t27 + (0.1e1 / 0.6e1)*na*(0.12e2*_t17*_t28 - 0.4e1*_t19*_t37*(0.20e2*_hc6[1]*_t31*_t36 + _hc6[1]*_t32*params->c_ss[2] + _hc6[1]*_t33*_t34 + 0.16e2*_t15*_t29*params->c_ss[1] + 0.12e2*_t16*_t29*_t35) - 0.2e1*_t21*_t37*(_hc4[1]*_t23*_t39*params->c_os[5] + _t24*_t41 + _t25*_t43 + _t32*_t40*params->c_os[1] + _t38*_t39*params->c_os[3] + _t41*params->c_os[2] + _t43*params->c_os[4]) - _t26*(_hc2[1]*_t13*_t8 + 0.12e2*_t28));
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc7[3] + (0.1e1 / 0.2e1)*_t30*(_hc5[1]*_t20*_t35*(0.4e1*_hc5[0]*params->c_ss[1] + 0.3e1*_t16) + _t21*_t38*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[5] + params->c_os[3]))/_t12;
  const double dF_dla = 0;
  const double dF_dta = _hc8[1] + _t9*(_hc6[1]*_t20*(0.2e1*_t33 + 0.4e1*_t36 + params->c_ss[2]) + _t21*_t40*(_t24*_t44 + _t25*_t45 + _t44*params->c_os[2] + _t45*params->c_os[4] + params->c_os[1]))/(POW_1_3(na) * POW_1_3(na));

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
  assert(p->params != NULL);
  const hyb_mgga_xc_wb97_mv_params *params = (const hyb_mgga_xc_wb97_mv_params *)(p->params);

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
  const double _t7 = POW_1_3(_t1);
  const double _t8 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t7;
  const double _t9 = (0.1e1 / 0.2e1)/(M_CBRTPI*_t7);
  const double _t10 = POW_1_3(0.12e2)*_t9;
  const double _t11 = 0.2e1*nb;
  const double _t12 = -_t2*(-_t11 + _t4) <= 0;
  const double _t13 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = _t2*_t3;
  const double _t17 = _t11*_t2;
  double _hc0[3];
  f_pw(p, _t10*my_piecewise3(_t5, _t6, _t8/POW_1_3(na)), 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t10*my_piecewise3(_t12, _t6, _t8/POW_1_3(nb)), 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, POW_1_3(0.6e1)*_t9, _t2*(na - nb), _hc2);
  double _hc3[3];
  b97mv_wx_os(p, _t13, _t14, _hc3);
  double _hc4[3];
  b97mv_ux_os(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*M_SQRT2*sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))), _hc4);
  double _hc5[3];
  b97mv_ux_ss(p, 0.20000000000000001, sqrt(gaa)/(na * POW_1_3(na)), _hc5);
  double _hc6[3];
  b97mv_wx_ss(p, _t13, 0, _hc6);
  double _hc7[3];
  b97mv_ux_ss(p, 0.20000000000000001, sqrt(gbb)/(nb * POW_1_3(nb)), _hc7);
  double _hc8[3];
  b97mv_wx_ss(p, _t14, 0, _hc8);
  double _hc9[5];
  xchan(p, na, gaa, 0, ta, _hc9);
  double _hc10[5];
  xchan(p, nb, gbb, 0, tb, _hc10);
  const double _t16 = my_piecewise3(_t15 <= p->zeta_threshold || na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t5, p->zeta_threshold, _t15));
  const double _t18 = my_piecewise3(_t17 <= p->zeta_threshold || nb <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t12, p->zeta_threshold, _t17));
  const double _t19 = ((_hc3[0]) * (_hc3[0]));
  const double _t20 = pow(_hc3[0], 0.6e1);

  const double zk = _t2*(_hc10[0] + _hc9[0] + _t1*(_t16*(((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[1] + ((_hc5[0]) * (_hc5[0]) * (_hc5[0]))*((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4] + ((_hc6[0]) * (_hc6[0]))*params->c_ss[3] + _hc6[0]*params->c_ss[2] + params->c_ss[0]) + _t18*(((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]))*params->c_ss[1] + ((_hc7[0]) * (_hc7[0]) * (_hc7[0]))*((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4] + ((_hc8[0]) * (_hc8[0]))*params->c_ss[3] + _hc8[0]*params->c_ss[2] + params->c_ss[0]) - (-_hc2[0] + _t16 + _t18)*(_hc3[0]*params->c_os[1] + _hc4[0]*_t19*params->c_os[3] + _hc4[0]*_t20*params->c_os[5] + _t19*params->c_os[2] + _t20*params->c_os[4] + params->c_os[0])));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const hyb_mgga_xc_wb97_mv_params *params = (const hyb_mgga_xc_wb97_mv_params *)(p->params);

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
  const double _t5 = -_t3 + _t4;
  const double _t6 = -_t2*_t5 <= 0;
  const double _t7 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = (0.1e1 / (POW_1_3(na)));
  const double _t10 = _t8*_t9;
  const double _t11 = POW_1_3(_t1);
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t13 = my_piecewise3(_t6, _t7, _t10*_t12);
  const double _t14 = (0.1e1 / (_t11));
  const double _t15 = (0.1e1 / 0.2e1)*_t14;
  const double _t16 = (0.1e1 / (M_CBRTPI));
  const double _t17 = POW_1_3(0.12e2)*_t16;
  const double _t18 = _t15*_t17;
  const double _t19 = 0.2e1*nb;
  const double _t20 = -_t19 + _t4;
  const double _t21 = -_t2*_t20 <= 0;
  const double _t22 = (0.1e1 / (POW_1_3(nb)));
  const double _t23 = _t22*_t8;
  const double _t24 = my_piecewise3(_t21, _t7, _t12*_t23);
  const double _t25 = POW_1_3(0.6e1)*_t16;
  const double _t26 = _t2*(na - nb);
  const double _t27 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = _t27*ta;
  const double _t29 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t30 = _t29*tb;
  const double _t31 = M_SQRT2;
  const double _t32 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t33 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t34 = sqrt(_t32*gaa + _t33*gbb);
  const double _t35 = sqrt(gaa);
  const double _t36 = (0.1e1 / (na * POW_1_3(na)));
  const double _t37 = sqrt(gbb);
  const double _t38 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t42 = _t2*_t3;
  const double _t43 = _t42 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t44 = my_piecewise3(_t6, p->zeta_threshold, _t42);
  const double _t50 = _t19*_t2;
  const double _t51 = _t50 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t52 = my_piecewise3(_t21, p->zeta_threshold, _t50);
  const double _t63 = 0.5e1*params->c_ss[2];
  const double _t65 = 0.10e2*params->c_ss[3];
  const double _t66 = 0.16e2*params->c_ss[1];
  const double _t70 = 0.20e2*params->c_ss[4];
  const double _t71 = 0.5e1*params->c_os[1];
  const double _t80 = (0.1e1 / (na));
  const double _t81 = 0.2e1*_t80*gaa;
  const double _t87 = (0.1e1 / (_t1 * _t1));
  const double _t89 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t90 = (0.1e1 / 0.6e1)*_t23;
  const double _t91 = -_t2*_t24;
  const double _t92 = _t14*_t17;
  const double _t95 = 0.2e1*_t2;
  const double _t97 = -_t13*_t2;
  const double _t98 = (0.1e1 / 0.6e1)*_t10;
  const double _t103 = (0.1e1 / 0.6e1)*_t1;
  const double _t109 = (0.1e1 / (nb));
  const double _t110 = 0.2e1*_t109*gbb;
  const double _t113 = 0.4e1*params->c_ss[1];
  const double _t115 = (0.1e1 / 0.4e1)*_t1;
  const double _t116 = 0.2e1*params->c_ss[3];
  const double _t117 = 0.4e1*params->c_ss[4];
  double _hc0[3];
  f_pw(p, _t13*_t18, 0.1e1, _hc0);
  double _hc1[3];
  f_pw(p, _t18*_t24, 0.1e1, _hc1);
  double _hc2[3];
  f_pw(p, _t15*_t25, _t26, _hc2);
  double _hc3[3];
  b97mv_wx_os(p, _t28, _t30, _hc3);
  double _hc4[3];
  b97mv_ux_os(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t31*_t34, _hc4);
  double _hc5[3];
  b97mv_ux_ss(p, 0.20000000000000001, _t35*_t36, _hc5);
  double _hc6[3];
  b97mv_wx_ss(p, _t28, 0, _hc6);
  double _hc7[3];
  b97mv_ux_ss(p, 0.20000000000000001, _t37*_t38, _hc7);
  double _hc8[3];
  b97mv_wx_ss(p, _t30, 0, _hc8);
  double _hc9[5];
  xchan(p, na, gaa, 0, ta, _hc9);
  double _hc10[5];
  xchan(p, nb, gbb, 0, tb, _hc10);
  double _hc11[5];
  xchan(p, na, gaa, 0, 0, _hc11);
  double _hc12[5];
  xchan(p, nb, gbb, 0, 0, _hc12);
  double _hc13[5];
  xchan(p, na, 0, 0, ta, _hc13);
  double _hc14[5];
  xchan(p, nb, 0, 0, tb, _hc14);
  const double _t39 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t40 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4];
  const double _t41 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*params->c_ss[1] + ((_hc6[0]) * (_hc6[0]))*params->c_ss[3] + _hc6[0]*params->c_ss[2] + _t39*_t40 + params->c_ss[0];
  const double _t45 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t46 = my_piecewise3(_t43, 0, _t44*_t45);
  const double _t47 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]));
  const double _t48 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4];
  const double _t49 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]))*params->c_ss[1] + ((_hc8[0]) * (_hc8[0]))*params->c_ss[3] + _hc8[0]*params->c_ss[2] + _t47*_t48 + params->c_ss[0];
  const double _t53 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t54 = my_piecewise3(_t51, 0, _t52*_t53);
  const double _t55 = ((_hc3[0]) * (_hc3[0]));
  const double _t56 = pow(_hc3[0], 0.6e1);
  const double _t57 = _hc4[0]*params->c_os[3];
  const double _t58 = _hc4[0]*params->c_os[5];
  const double _t59 = _hc3[0]*params->c_os[1] + _t55*_t57 + _t55*params->c_os[2] + _t56*_t58 + _t56*params->c_os[4] + params->c_os[0];
  const double _t60 = -_hc2[0];
  const double _t61 = _t46 + _t54 + _t60;
  const double _t62 = _t41*_t46 + _t49*_t54 - _t59*_t61;
  const double _t64 = _hc6[2]*_t9*ta;
  const double _t67 = _hc5[1]*_t35;
  const double _t68 = ((_hc5[0]) * (_hc5[0]));
  const double _t69 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t39;
  const double _t72 = _hc3[2]*ta;
  const double _t73 = 0.10e2*_hc3[0];
  const double _t74 = _t73*params->c_os[2];
  const double _t75 = _t57*_t73;
  const double _t76 = pow(_hc3[0], 0.5e1);
  const double _t77 = 0.30e2*_t76;
  const double _t78 = _t77*params->c_os[4];
  const double _t79 = _t58*_t77;
  const double _t82 = _hc4[1]*_t31/_t34;
  const double _t83 = _t55*_t82;
  const double _t84 = _t83*params->c_os[3];
  const double _t85 = _t56*_t82*params->c_os[5];
  const double _t86 = 0.2e1*_t61;
  const double _t88 = 0.6e1*_hc1[0];
  const double _t93 = _hc1[2]*_t52*_t92;
  const double _t94 = 0.6e1*my_piecewise3(_t51, 0, (0.1e1 / 0.12e2)*_t88*my_piecewise3(_t21, 0, -_t19*_t87) + (0.1e1 / 0.12e2)*_t93*(_t91 + 0.3e1*my_piecewise3(_t21, 0, _t89*_t90)));
  const double _t96 = 0.6e1*_hc0[0];
  const double _t99 = _hc0[2]*_t44*_t92;
  const double _t100 = 0.6e1*my_piecewise3(_t43, 0, (0.1e1 / 0.12e2)*_t96*my_piecewise3(_t6, 0, _t95*(-_t2*na + 0.1e1)) + (0.1e1 / 0.12e2)*_t99*(_t97 + 0.3e1*my_piecewise3(_t6, 0, _t98*(-_t11*_t80 + _t89))));
  const double _t101 = _hc2[2]*_t25/(_t1 * POW_1_3(_t1));
  const double _t102 = 0.6e1*_hc2[1]*_t2;
  const double _t104 = _hc8[2]*_t22*tb;
  const double _t105 = _hc7[1]*_t37;
  const double _t106 = ((_hc7[0]) * (_hc7[0]));
  const double _t107 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]))*_t47;
  const double _t108 = _hc3[1]*tb;
  const double _t111 = 0.6e1*my_piecewise3(_t43, 0, (0.1e1 / 0.12e2)*_t96*my_piecewise3(_t6, 0, -_t3*_t87) + (0.1e1 / 0.12e2)*_t99*(_t97 + 0.3e1*my_piecewise3(_t6, 0, _t89*_t98)));
  const double _t112 = 0.6e1*my_piecewise3(_t51, 0, (0.1e1 / 0.12e2)*_t88*my_piecewise3(_t21, 0, _t95*(-_t2*nb + 0.1e1)) + (0.1e1 / 0.12e2)*_t93*(_t91 + 0.3e1*my_piecewise3(_t21, 0, _t90*(-_t109*_t11 + _t89))));
  const double _t114 = _t61*_t83*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[5] + params->c_os[3]);
  const double _t118 = 0.2e1*_hc3[0];
  const double _t119 = 0.6e1*_t76;
  const double _t120 = (_t60 + my_piecewise3(_t43, 0, _t45*my_piecewise3(-_t2*_t5 <= 0, p->zeta_threshold, _t42)) + my_piecewise3(_t51, 0, _t53*my_piecewise3(-_t2*_t20 <= 0, p->zeta_threshold, _t50)))*(_t118*_t57 + _t118*params->c_os[2] + _t119*_t58 + _t119*params->c_os[4] + params->c_os[1]);

  const double zk = _t2*(_hc10[0] + _hc9[0] + _t1*_t62);
  const double dF_dna = _hc9[4] + _t103*(_t100*_t41 + _t32*_t86*(_t71*_t72 + _t72*_t74 + _t72*_t75 + _t72*_t78 + _t72*_t79 + _t81*_t84 + _t81*_t85) - 0.2e1*_t46*(_hc6[0]*_t64*_t65 + _t39*_t66*_t67 + 0.12e2*_t40*_t67*_t68 + _t63*_t64 + _t64*_t69*_t70)/(na * na * POW_1_3(na)) + _t49*_t94 - _t59*(_t100 + _t101 + _t102*(_t26 - 0.1e1) + _t94)) + _t62;
  const double dF_dnb = _hc10[4] + _t103*(_t111*_t41 + _t112*_t49 + _t33*_t86*(_t108*_t71 + _t108*_t74 + _t108*_t75 + _t108*_t78 + _t108*_t79 + _t110*_t84 + _t110*_t85) - 0.2e1*_t54*(_hc8[0]*_t104*_t65 + _t104*_t107*_t70 + _t104*_t63 + 0.12e2*_t105*_t106*_t48 + _t105*_t47*_t66)/(nb * nb * POW_1_3(nb)) - _t59*(_t101 + _t102*(_t26 + 0.1e1) + _t111 + _t112)) + _t62;
  const double dF_dgaa = _hc11[3] + _t115*_t36*(0.2e1*_hc5[1]*_t46*_t68*(_hc5[0]*_t113 + 0.3e1*_t40)/_t35 - _t114*_t36);
  const double dF_dgab = 0;
  const double dF_dgbb = _hc12[3] + _t115*_t38*(0.2e1*_hc7[1]*_t106*_t54*(_hc7[0]*_t113 + 0.3e1*_t48)/_t37 - _t114*_t38);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc13[1] - _t1*_t27*(_hc3[2]*_t120 - _hc6[2]*_t46*(_hc6[0]*_t116 + _t117*_t69 + params->c_ss[2]));
  const double dF_dtb = _hc14[1] - _t1*_t29*(_hc3[1]*_t120 - _hc8[2]*_t54*(_hc8[0]*_t116 + _t107*_t117 + params->c_ss[2]));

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
