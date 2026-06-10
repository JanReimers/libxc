/*
  Generated from python/mgga_exc/hyb_mgga_xc_coach.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_xc_coach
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

static inline void m_one_minus_recexp(const xc_func_type *p, double x, double *out) {

  const double _t1 = -0.1e1/log(XC_EPSILON);
  const double _t2 = x <= _t1;
  const double _t3 = _t1 > x;
  const double _t4 = my_piecewise3(_t3, _t1, x);
  const double _t5 = xc_expm1(-0.1e1/_t4);

  const double f = my_piecewise3(_t2, 0.1e1, -_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t2, 0, -(_t5 + 0.1e1)*my_piecewise3(_t3, 0, 0.1e1)/(_t4 * _t4));
  out[1] = df_dx;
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

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {

  const double _t1 = (0.1e1 / ((0.17780000000000001*rs + 0.1e1)));

  const double f = _t1*(0.0066724550603149224*rs + 0.06672455060314922);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(-_t1*(0.0011863625097239933*rs + 0.011863625097239932) + 0.0066724550603149224);
  out[2] = df_drs;
#endif
}

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  f_pw(p, rs, z, _hc0);
  double _hc1[3];
  mbeta(p, rs, 0, _hc1);
  const double _t1 = 0.1e1 - M_LN2;
  const double _t2 = (M_PI * M_PI)/_t1;
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = 0.8e1/(_t8 * _t8 * _t8);
  const double _t10 = xc_expm1(-_hc0[0]*_t2*_t9);
  const double _t11 = _t2/_t10;
  const double _t12 = _hc1[0]*_t11;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t9*(_t10 + 0.1e1);
#endif

  const double f = _t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t13*(-0.3e1*_hc0[0]*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6)))/_t8 + _hc0[1])/((_t1 * _t1)*(_t10 * _t10));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t11*(_hc0[2]*_t12*_t13 + _hc1[2]);
  out[3] = df_drs;
#endif
}

static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[4];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = 0.4e1*_hc0[0]*_t1;
  const double _t3 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (_t3 + 0.1e1)/(_t2 + 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t1*_t4;
#endif

  const double f = -_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t4*t*(0.2e1*_hc0[0] + _hc0[1]*t);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2]*_t5;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_t5;
  out[3] = df_drs;
#endif
}

static inline void coach_nusc(const xc_func_type *p, double xs, double *out) {

  const double _t1 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t2 = xs > _t1;
  const double _t3 = sqrt(my_piecewise3(_t2, xs, _t1));
  double _hc0[2];
  m_one_minus_recexp(p, 0.072385088671733627*_t3, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = 0.036192544335866814*_hc0[1]*my_piecewise3(_t2, 0.1e1, 0)/_t3;
  out[1] = df_dxs;
#endif
}

static inline void coach_beta(const xc_func_type *p, double xs, double ts, double *out) {

  const double _t1 = (xs * xs);
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t3 = (0.1e1 / ((0.3e1 / 0.10e2)*_t2 + ts));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / ((0.3e1*_t2 + 0.10e2*ts)));
#endif

  const double f = _t3*(-0.1e1 / 0.8e1*_t1 + ts);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = 0.5e1*_t4*(-0.5e1 / 0.2e1*_t4*(-_t1 + 0.8e1*ts) + 0.2e1);
  out[1] = df_dts;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = -0.1e1 / 0.4e1*_t3*xs;
  out[2] = df_dxs;
#endif
}

static inline void coach_v(const xc_func_type *p, double xs, double ts, double *out) {

  double _hc0[3];
  coach_beta(p, xs, ts, _hc0);

  const double f = 0.2e1*_hc0[0] - 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = 0.2e1*_hc0[1];
  out[1] = df_dts;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = 0.2e1*_hc0[2];
  out[2] = df_dxs;
#endif
}

static inline void coach_w1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  f_pw(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = 0.8e1*(M_PI * M_PI)/((_t6 * _t6 * _t6)*(0.1e1 - M_LN2));
  const double _t8 = xc_expm1(-_hc0[0]*_t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t7*(_t8 + 0.1e1);
#endif

  const double f = _t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t9*(-0.3e1*_hc0[0]*(my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4)))/_t6 + _hc0[1]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[2]*_t9;
  out[2] = df_drs;
#endif
}

static inline void coach_H1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  coach_w1(p, rs, z, _hc0);
  double _hc1[4];
  scan_e0_one_minus_g(p, rs, z, t, _hc1);
  const double _t1 = _hc0[0]*_hc1[0];
  const double _t2 = xc_log1p(_t1);
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = (0.1e1 / 0.8e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t10 = (_t8 * _t8 * _t8)*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / ((_t1 + 0.1e1)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t10*_t11;
#endif

  const double f = _t10*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_hc1[1]*_t12;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (_t8 * _t8)*_t9*(_t11*_t8*(_hc0[0]*_hc1[2] + _hc0[1]*_hc1[0]) + 0.3e1*_t2*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6))));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t12*(_hc0[0]*_hc1[3] + _hc0[2]*_hc1[0]);
  out[3] = df_drs;
#endif
}

static inline void coach_ec1(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t1*_t8*xt;
  const double _t10 = (0.1e1 / 0.4e1)/sqrt(rs);
  double _hc0[4];
  coach_H1(p, rs, z, _t10*_t9, _hc0);
  double _hc1[3];
  f_pw(p, rs, z, _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _hc0[1]*_t1*_t10;
#endif

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t11*_t8;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2] + _hc1[1] - _t11*xt*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/(_t7 * _t7);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.1e1 / 0.8e1*_hc0[1]*_t9/pow(rs, 0.3e1 / 0.2e1) + _hc0[3] + _hc1[2];
  out[5] = df_drs;
#endif
}

static inline void coach_uos(const xc_func_type *p, double xs0, double xs1, double *out) {

  const double _t1 = (xs0 * xs0);
  const double _t2 = (xs1 * xs1);
  const double _t3 = (0.1e1 / ((0.0030000000000000001*_t1 + 0.0030000000000000001*_t2 + 0.1e1)));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t3*(-_t3*(1.8e-5*_t1 + 1.8e-5*_t2) + 0.0060000000000000001);
#endif

  const double f = 0.0030000000000000001*_t3*(_t1 + _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t4*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t4*xs0;
  out[2] = df_dxs0;
#endif
}

static inline void coach_p(const xc_func_type *p, double t, double *out) {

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

static inline void coach_wos(const xc_func_type *p, double ts0, double ts1, double *out) {

  double _hc0[2];
  coach_p(p, ts0, _hc0);
  double _hc1[2];
  coach_p(p, ts1, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0] + _hc1[0])));
  const double _t2 = 0.10e2*ts1;
  const double _t3 = 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t4 = -_t3;
  const double _t5 = _t2 + _t4;
  const double _t6 = _t2 + _t3;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _hc0[0]*_t7;
  const double _t9 = 0.10e2*ts0;
  const double _t10 = _t4 + _t9;
  const double _t11 = _t3 + _t9;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _hc1[0]*_t12;
  const double _t14 = _t10*_t13 + _t5*_t8;
  const double _t15 = _t1*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = -_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = -_t10;
#endif

  const double f = -_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t1*(-0.10e2*_hc0[0]*_t16/(_t6 * _t6) + _hc1[1]*_t1*_t14 + _hc1[1]*_t12*_t17 - 0.10e2*_t8);
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t1*(_hc0[1]*_t15 + _hc0[1]*_t16*_t7 - 0.10e2*_hc1[0]*_t17/(_t11 * _t11) - 0.10e2*_t13);
  out[2] = df_dts0;
#endif
}

static inline void coach_fx_enh(const xc_func_type *p, double xs, double u, double ts, double *out) {

  double _hc0[3];
  b97_u(p, 0.0040000000000000001, xs, _hc0);
  double _hc1[3];
  coach_v(p, xs, ts, _hc1);
  double _hc2[2];
  coach_nusc(p, xs, _hc2);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc1[0]) * (_hc1[0]));
  const double _t4 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t5 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t6 = pow(_hc1[0], 0.5e1);
  const double _t7 = pow(_hc1[0], 0.6e1);
  const double _t8 = pow(_hc1[0], 0.7e1);
  const double _t9 = pow(_hc1[0], 0.8e1);
  const double _t10 = pow(_hc1[0], 0.9e1);
  const double _t11 = pow(_hc1[0], 0.10e2);
  const double _t12 = 9.9877732749170385*_t3 - 3.3292577583056795;
  const double _t13 = 4.59949310141731*_t3 - 2.759695860850386;
  const double _t14 = _hc0[0]*_hc1[0];
  const double _t15 = 8.2369755061590628*_t3 - 2.745658502053021;
  const double _t16 = 18.773803327190143*_t3 - 11.264281996314085;
  const double _t17 = _hc1[0]*_t1;
  const double _t18 = 30.347572548766718*_t3 - 18.208543529260031;
  const double _t19 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t20 = _hc1[0]*_t19;
  const double _t21 = 46.636283972993615*_t3 - 27.981770383796169;
  const double _t22 = _hc1[0]*_t2;
  const double _t23 = -30.30472593404718*_t3 + 27.274253340642462*_t5 + 6.4938698430101101;
  const double _t24 = -32.857535468340011*_t3 + 29.571781921506009*_t5 + 7.0409004575014311;
  const double _t25 = 5.6836841880824952*_t3 - 17.051052564247485*_t5 + 12.504105213781489*_t7 - 0.27065162800392834;
  const double _t26 = 11.138642063103478*_t3 - 24.505012538827652*_t5 + 15.169769666893308*_t7 - 1.2376268959003865;
  const double _t27 = -4.2905777857098854*_t3 + 23.59817782140437*_t5 - 40.903508223767574*_t7 + 21.912593691304058*_t9 + 0.11918271626971904;
  const double _t28 = -9.2301688896648397*_t3 + 35.997658669692875*_t5 - 51.425226670989821*_t7 + 24.284134816856305*_t9 + 0.62932969702260272;
  const double _t29 = -9.7369241033808589*_t3 + 53.553082568594723*_t5 - 92.825343118897521*_t7 + 49.727862385123672*_t9 + 0.27047011398280164;
  const double _t30 = -25.884773210386413*_t3 + 100.95061552050701*_t5 - 144.21516502929573*_t7 + 68.101605708278537*_t9 + 1.7648709007081645;
  const double _t31 = 69.065489709212585*_t11 + 11.760377504664682*_t3 - 70.56226502798809*_t5 + 171.36550078225679*_t7 - 180.88580638127106*_t9 - 0.54278665406144685;
  const double _t32 = 129.97699130862128*_t11 + 22.132305021591859*_t3 - 132.79383012955115*_t5 + 322.49930174319566*_t7 - 340.41592961781764*_t9 - 1.0214910009965473;
  const double _t33 = 13.303231846931668*pow(_hc0[0], 0.7e1) - 25.0*pow(_hc0[0], 0.5e1) + _hc0[0]*_t25 + _hc0[0]*_t27 + 11.932796799962151*pow(_hc1[0], 0.11e2) + 0.083725404263204335*_hc1[0] - _t1*_t15 - 5.973423554868972*_t1 - 22.373186379245276*_t10 + 6.3055898962845124*_t11 + _t12*_t2 - _t13*_t14 + _t14*_t26 - _t14*_t28 - _t14*_t31 + _t16*_t17 + _t17*_t23 + _t17*_t30 + _t17*_t32 + _t18*_t20 - _t19*_t29 + 17.33477136180401*_t2 - _t21*_t22 - _t22*_t24 - 0.18477675582276122*_t3 - 1.130722092451671*_t4 - 0.25262986567455487*_t5 + 3.4621272450216218*_t6 + 8.8297561412729178*_t7 + 7.9943090890088975*_t8 - 14.934291859621213*_t9 - 0.77121019283359301;
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = 0.36955351164552243*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = 3.3921662773550131*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = 1.0105194626982195*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = 17.310636225108109*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = 52.978536847637507*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = 55.960163623062283*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t40 = 119.47433487696971*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t41 = 201.35867741320748*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = 63.055898962845124*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = 131.26076479958366*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = 16.473951012318126*_t17;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = 19.975546549834077*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t46 = _hc0[0]*(13.79847930425193*_t3 - 2.759695860850386);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = _t1*(56.321409981570428*_t3 - 11.264281996314085);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = _t19*(91.042717646300153*_t3 - 18.208543529260031);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = _t2*(139.90885191898085*_t3 - 27.981770383796169);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = _t14*(-68.204210256989942*_t3 + 75.024631282688937*_t5 + 11.36736837616499);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _t1*(-90.914177802141541*_t3 + 136.37126670321231*_t5 + 6.4938698430101101);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = _t2*(-98.572606405020025*_t3 + 147.85890960753005*_t5 + 7.0409004575014311);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = _hc0[0]*(33.415926189310435*_t3 - 122.52506269413826*_t5 + 106.18838766825316*_t7 - 1.2376268959003865);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t54 = _t14*(94.392711285617479*_t3 - 245.42104934260544*_t5 + 175.30074953043246*_t7 - 8.5811555714197708);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = _t20*(214.21233027437889*_t3 - 556.95205871338513*_t5 + 397.82289908098937*_t7 - 19.473848206761718);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = _hc0[0]*(-27.690506668994519*_t3 + 179.98829334846437*_t5 - 359.97658669692875*_t7 + 218.55721335170674*_t9 + 0.62932969702260272);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _t1*(-77.654319631159238*_t3 + 504.75307760253504*_t5 - 1009.5061552050701*_t7 + 612.91445137450684*_t9 + 1.7648709007081645);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = _hc0[0]*(759.72038680133844*_t11 + 35.281132513994045*_t3 - 352.81132513994045*_t5 + 1199.5585054757975*_t7 - 1627.9722574314395*_t9 - 0.54278665406144685);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t59 = _t1*(1429.7469043948341*_t11 + 66.396915064775577*_t3 - 663.96915064775577*_t5 + 2257.4951122023696*_t7 - 3063.7433665603588*_t9 - 1.0214910009965473);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = _hc0[0]*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = _hc0[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t62 = _hc0[1]*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t63 = 0.2e1*_hc0[1]*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = 0.3e1*_hc0[1]*_t17;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = 0.4e1*_hc0[1];
#endif

  const double f = -_hc2[0]*_t33;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = -_hc1[1]*_hc2[0]*(-_t34 - _t35 - _t36 + _t37 + _t38 + _t39 - _t40 - _t41 + _t42 + _t43 - _t44 + _t45 - _t46 + _t47 + _t48 - _t49 + _t50 + _t51 - _t52 + _t53 + _t54 - _t55 - _t56 + _t57 - _t58 + _t59 + 0.083725404263204335);
  out[1] = df_dts;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = -_hc2[0]*(93.122622928521676*pow(_hc0[0], 0.6e1)*_hc0[1] - 125.0*_hc0[1]*_t19 + _hc0[1]*_t25 + _hc0[1]*_t27 - _hc1[2]*_t34 - _hc1[2]*_t35 - _hc1[2]*_t36 + _hc1[2]*_t37 + _hc1[2]*_t38 + _hc1[2]*_t39 - _hc1[2]*_t40 - _hc1[2]*_t41 + _hc1[2]*_t42 + _hc1[2]*_t43 - _hc1[2]*_t44 + _hc1[2]*_t45 - _hc1[2]*_t46 + _hc1[2]*_t47 + _hc1[2]*_t48 - _hc1[2]*_t49 + _hc1[2]*_t50 + _hc1[2]*_t51 - _hc1[2]*_t52 + _hc1[2]*_t53 + _hc1[2]*_t54 - _hc1[2]*_t55 - _hc1[2]*_t56 + _hc1[2]*_t57 - _hc1[2]*_t58 + _hc1[2]*_t59 + 0.083725404263204335*_hc1[2] + 0.3e1*_t12*_t61 - _t13*_t62 - 0.2e1*_t15*_t60 + _t16*_t63 + _t18*_t22*_t65 - _t2*_t29*_t65 - _t21*_t64 + _t23*_t63 - _t24*_t64 + _t26*_t62 - _t28*_t62 + _t30*_t63 - _t31*_t62 + _t32*_t63 - 11.946847109737944*_t60 + 52.004314085412029*_t61) - _hc2[1]*_t33;
  out[3] = df_dxs;
#endif
}

static inline void coach_fx(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[4];
  coach_fx_enh(p, xs0, 0, ts0, _hc0);
  double _hc1[2];
  z_thr(p, z, _hc1);
  double _hc2[3];
  lda_x_erf_spin(p, rs, _hc1[0], _hc2);
  double _hc3[4];
  coach_fx_enh(p, xs1, 0, ts1, _hc3);
  double _hc4[2];
  z_thr(p, -z, _hc4);
  double _hc5[3];
  lda_x_erf_spin(p, rs, _hc4[0], _hc5);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc3[0]*_hc5[0]) + my_piecewise3(_t3, 0, _hc0[0]*_hc2[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = my_piecewise3(_t2, 0, _hc3[1]*_hc5[0]);
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = my_piecewise3(_t3, 0, _hc0[1]*_hc2[0]);
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = my_piecewise3(_t2, 0, _hc3[3]*_hc5[0]);
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = my_piecewise3(_t3, 0, _hc0[3]*_hc2[0]);
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, -_hc3[0]*_hc4[1]*_hc5[1]) + my_piecewise3(_t3, 0, _hc0[0]*_hc1[1]*_hc2[1]);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t2, 0, _hc3[0]*_hc5[2]) + my_piecewise3(_t3, 0, _hc0[0]*_hc2[2]);
  out[6] = df_drs;
#endif
}

static inline void coach_fss(const xc_func_type *p, double rs, double z, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[3];
  coach_v(p, xs0, ts0, _hc0);
  double _hc1[3];
  b97_u(p, 0.01, xs0, _hc1);
  double _hc2[3];
  coach_beta(p, xs0, ts0, _hc2);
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
  const double _t11 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t12 = _t2 || _t1*_t11 <= p->dens_threshold;
  const double _t13 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t17 = 10.122833804966692*_hc1[0];
  const double _t18 = ((_hc0[0]) * (_hc0[0]));
  const double _t19 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t20 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t21 = pow(_hc0[0], 0.5e1);
  const double _t22 = pow(_hc0[0], 0.6e1);
  const double _t23 = pow(_hc0[0], 0.7e1);
  const double _t24 = pow(_hc0[0], 0.8e1);
  const double _t25 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t26 = ((_hc1[0]) * (_hc1[0]));
  const double _t27 = 22.05988705553151*_t26;
  const double _t28 = 10.492497027868044*_t18 - 3.497499009289348;
  const double _t29 = 5.5666918275065049*_t18 - 3.340015096503903;
  const double _t30 = _hc0[0]*_hc1[0];
  const double _t31 = 12.523711511549914*_t18 - 4.1745705038499715;
  const double _t32 = 6.827792512147549*_t18 - 4.0966755072885294;
  const double _t33 = _hc0[0]*_t26;
  const double _t34 = -32.921665064702127*_t18 + 181.0691578558617*_t20 - 313.85320695016028*_t22 + 168.13564658044301*_t24 + 0.91449069624172575;
  const double _t35 = -246.09375*_t18 + 1353.515625*_t20 - 2346.09375*_t22 + 1256.8359375*_t24 + 6.8359375;
  const double _t36 = -68.771797657860189*_t18 + 378.24488711823104*_t20 - 655.62447100493381*_t22 + 351.22739518121454*_t24 + 1.9103277127183386;
  const double _t37 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t38 = -147.46906693688943*_t18 + 811.07986815289189*_t20 - 1405.8717714650126*_t22 + 753.14559185625675*_t24 + 4.0963629704691509;
  const double _t39 = pow(_hc0[0], 0.10e2);
  const double _t40 = 91.947166248533805*_t18 - 551.68299749120283*_t20 + 1339.8015653357783*_t22 - 1414.2349856322104*_t24 + 539.98063087775307*_t39 - 4.2437153653169449;
  const double _t41 = _hc0[0]*_t37;
  const double _t42 = _hc0[0]*_t17 - _hc0[0]*_t27 + 2.7887803634301906*_hc0[0] + 13.929080028872658*pow(_hc1[0], 0.7e1) - _hc1[0]*_t28 + _hc1[0]*_t34 + 1.2900096158738523*_hc1[0] + 7.4846539418692013*_t18 + 3.6312631853467784*_t19 - 26.085787534396765*_t20 - 24.634519446776477*_t21 + 45.215365059621059*_t22 + 22.383829369486489*_t23 - 24.222516996225568*_t24 + _t25*_t31 + _t25*_t35 - 17.715459474491766*_t25 - _t26*_t36 + _t29*_t30 + _t32*_t33 - _t37*_t38 - _t40*_t41 - 0.741733663187089;
  const double _t43 = _hc2[0]*_t42;
  const double _t44 = _t9 || -_t11*_t7 <= p->dens_threshold;
  const double _t45 = my_piecewise3(_t9, p->zeta_threshold, _t8);
  const double _t46 = (0.1e1 / 0.2e1)*_t45;
#ifndef XC_DONT_COMPILE_VXC
  const double _t93 = 14.969307883738403*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t94 = 20.984994055736088*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t95 = 10.893789556040335*_t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t96 = 104.34315013758706*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = 123.17259723388238*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t98 = 271.29219035772635*_t21;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t99 = 156.68680558640543*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t100 = 193.78013596980454*_t23;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t101 = _hc0[0]*_t25;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t102 = 25.047423023099829*_t101;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t103 = _hc1[0]*(16.700075482519515*_t18 - 3.340015096503903);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t104 = _t26*(20.483377536442647*_t18 - 4.0966755072885294);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t105 = _t30*(724.27663142344679*_t18 - 1883.1192417009617*_t20 + 1345.085172643544*_t22 - 65.843330129404254);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t106 = _t101*(5414.0625*_t18 - 14076.5625*_t20 + 10054.6875*_t22 - 492.1875);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t107 = _t33*(1512.9795484729242*_t18 - 3933.7468260296029*_t20 + 2809.8191614497163*_t22 - 137.54359531572038);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t108 = _t41*(3244.3194726115675*_t18 - 8435.2306287900756*_t20 + 6025.164734850054*_t22 - 294.93813387377887);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t109 = _t37*(275.84149874560142*_t18 - 2758.4149874560142*_t20 + 9378.6109573504481*_t22 - 12728.114870689894*_t24 + 5939.7869396552838*_t39 - 4.2437153653169449);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t115 = _hc0[0]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t116 = _hc1[1]*_t37;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t117 = 0.2e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t118 = 0.4e1*_t116;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t119 = 0.3e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t120 = 0.2e1*_t43;
#endif
  double _hc3[6];
  coach_ec1(p, _t4*_t6, 0.1e1, xs0, 0, 0, _hc3);
  double _hc4[3];
  coach_v(p, xs1, ts1, _hc4);
  double _hc5[3];
  b97_u(p, 0.01, xs1, _hc5);
  double _hc6[3];
  coach_beta(p, xs1, ts1, _hc6);
  double _hc7[6];
  coach_ec1(p, _t10*_t6, -0.1e1, xs1, 0, 0, _hc7);
  const double _t15 = my_piecewise3(_t12, 0, _hc3[0]*_t14);
  const double _t16 = 0.2e1*_t15;
  const double _t47 = my_piecewise3(_t44, 0, _hc7[0]*_t46);
  const double _t48 = 0.2e1*_t47;
  const double _t49 = 10.122833804966692*_hc5[0];
  const double _t50 = ((_hc4[0]) * (_hc4[0]));
  const double _t51 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t52 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t53 = pow(_hc4[0], 0.5e1);
  const double _t54 = pow(_hc4[0], 0.6e1);
  const double _t55 = pow(_hc4[0], 0.7e1);
  const double _t56 = pow(_hc4[0], 0.8e1);
  const double _t57 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t58 = ((_hc5[0]) * (_hc5[0]));
  const double _t59 = 22.05988705553151*_t58;
  const double _t60 = 10.492497027868044*_t50 - 3.497499009289348;
  const double _t61 = 5.5666918275065049*_t50 - 3.340015096503903;
  const double _t62 = _hc4[0]*_hc5[0];
  const double _t63 = 12.523711511549914*_t50 - 4.1745705038499715;
  const double _t64 = 6.827792512147549*_t50 - 4.0966755072885294;
  const double _t65 = _hc4[0]*_t58;
  const double _t66 = -32.921665064702127*_t50 + 181.0691578558617*_t52 - 313.85320695016028*_t54 + 168.13564658044301*_t56 + 0.91449069624172575;
  const double _t67 = -246.09375*_t50 + 1353.515625*_t52 - 2346.09375*_t54 + 1256.8359375*_t56 + 6.8359375;
  const double _t68 = -68.771797657860189*_t50 + 378.24488711823104*_t52 - 655.62447100493381*_t54 + 351.22739518121454*_t56 + 1.9103277127183386;
  const double _t69 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t70 = -147.46906693688943*_t50 + 811.07986815289189*_t52 - 1405.8717714650126*_t54 + 753.14559185625675*_t56 + 4.0963629704691509;
  const double _t71 = pow(_hc4[0], 0.10e2);
  const double _t72 = 91.947166248533805*_t50 - 551.68299749120283*_t52 + 1339.8015653357783*_t54 - 1414.2349856322104*_t56 + 539.98063087775307*_t71 - 4.2437153653169449;
  const double _t73 = _hc4[0]*_t69;
  const double _t74 = _hc4[0]*_t49 - _hc4[0]*_t59 + 2.7887803634301906*_hc4[0] + 13.929080028872658*pow(_hc5[0], 0.7e1) - _hc5[0]*_t60 + _hc5[0]*_t66 + 1.2900096158738523*_hc5[0] + 7.4846539418692013*_t50 + 3.6312631853467784*_t51 - 26.085787534396765*_t52 - 24.634519446776477*_t53 + 45.215365059621059*_t54 + 22.383829369486489*_t55 - 24.222516996225568*_t56 + _t57*_t63 + _t57*_t67 - 17.715459474491766*_t57 - _t58*_t68 + _t61*_t62 + _t64*_t65 - _t69*_t70 - _t72*_t73 - 0.741733663187089;
  const double _t75 = _hc6[0]*_t74;
#ifndef XC_DONT_COMPILE_VXC
  const double _t76 = 14.969307883738403*_hc4[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t77 = 20.984994055736088*_t62;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t78 = 10.893789556040335*_t50;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t79 = 104.34315013758706*_t51;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t80 = 123.17259723388238*_t52;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t81 = 271.29219035772635*_t53;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t82 = 156.68680558640543*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t83 = 193.78013596980454*_t55;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t84 = _hc4[0]*_t57;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t85 = 25.047423023099829*_t84;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t86 = _hc5[0]*(16.700075482519515*_t50 - 3.340015096503903);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = _t58*(20.483377536442647*_t50 - 4.0966755072885294);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t88 = _t62*(724.27663142344679*_t50 - 1883.1192417009617*_t52 + 1345.085172643544*_t54 - 65.843330129404254);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t89 = _t84*(5414.0625*_t50 - 14076.5625*_t52 + 10054.6875*_t54 - 492.1875);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t90 = _t65*(1512.9795484729242*_t50 - 3933.7468260296029*_t52 + 2809.8191614497163*_t54 - 137.54359531572038);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t91 = _t73*(3244.3194726115675*_t50 - 8435.2306287900756*_t52 + 6025.164734850054*_t54 - 294.93813387377887);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t92 = _t69*(275.84149874560142*_t50 - 2758.4149874560142*_t52 + 9378.6109573504481*_t54 - 12728.114870689894*_t56 + 5939.7869396552838*_t71 - 4.2437153653169449);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t110 = _hc4[0]*_hc5[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t111 = _hc5[1]*_t69;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t112 = 0.2e1*_hc5[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t113 = 0.4e1*_t111;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t114 = 0.3e1*_hc5[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t121 = 0.2e1*_t75;
#endif

  const double f = my_piecewise3(_t12, 0, -_t16*_t43) + my_piecewise3(_t44, 0, -_t48*_t75);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = my_piecewise3(_t44, 0, -_t48*(_hc4[1]*_hc6[0]*(_t49 - _t59 + _t76 - _t77 + _t78 - _t79 - _t80 + _t81 + _t82 - _t83 + _t85 + _t86 + _t87 + _t88 + _t89 - _t90 - _t91 - _t92 + 2.7887803634301906) + _hc6[1]*_t74));
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = my_piecewise3(_t12, 0, -_t16*(_hc0[1]*_hc2[0]*(-_t100 + _t102 + _t103 + _t104 + _t105 + _t106 - _t107 - _t108 - _t109 + _t17 - _t27 + _t93 - _t94 + _t95 - _t96 - _t97 + _t98 + _t99 + 2.7887803634301906) + _hc2[1]*_t42));
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = my_piecewise3(_t44, 0, -0.2e1*_hc6[0]*_t47*(_hc4[2]*_t49 - _hc4[2]*_t59 + _hc4[2]*_t76 - _hc4[2]*_t77 + _hc4[2]*_t78 - _hc4[2]*_t79 - _hc4[2]*_t80 + _hc4[2]*_t81 + _hc4[2]*_t82 - _hc4[2]*_t83 + _hc4[2]*_t85 + _hc4[2]*_t86 + _hc4[2]*_t87 + _hc4[2]*_t88 + _hc4[2]*_t89 - _hc4[2]*_t90 - _hc4[2]*_t91 - _hc4[2]*_t92 + 2.7887803634301906*_hc4[2] + 97.503560202108606*pow(_hc5[0], 0.6e1)*_hc5[1] - _hc5[0]*_t112*_t68 - _hc5[1]*_t60 - 44.11977411106302*_hc5[1]*_t62 + _hc5[1]*_t66 + 1.2900096158738523*_hc5[1] + _t110*_t61 + 10.122833804966692*_t110 - 70.861837897967064*_t111 + _t112*_t62*_t64 + _t113*_t63 + _t113*_t67 - _t114*_t58*_t70 - _t114*_t65*_t72) - 0.2e1*_hc6[2]*_t47*_t74 - 0.2e1*_t75*my_piecewise3(_t44, 0, _hc7[3]*_t46));
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = my_piecewise3(_t12, 0, -0.2e1*_hc2[0]*_t15*(-_hc0[2]*_t100 + _hc0[2]*_t102 + _hc0[2]*_t103 + _hc0[2]*_t104 + _hc0[2]*_t105 + _hc0[2]*_t106 - _hc0[2]*_t107 - _hc0[2]*_t108 - _hc0[2]*_t109 + _hc0[2]*_t17 - _hc0[2]*_t27 + _hc0[2]*_t93 - _hc0[2]*_t94 + _hc0[2]*_t95 - _hc0[2]*_t96 - _hc0[2]*_t97 + _hc0[2]*_t98 + _hc0[2]*_t99 + 2.7887803634301906*_hc0[2] + 97.503560202108606*pow(_hc1[0], 0.6e1)*_hc1[1] - _hc1[0]*_t117*_t36 - _hc1[1]*_t28 - 44.11977411106302*_hc1[1]*_t30 + _hc1[1]*_t34 + 1.2900096158738523*_hc1[1] + _t115*_t29 + 10.122833804966692*_t115 - 70.861837897967064*_t116 + _t117*_t30*_t32 + _t118*_t31 + _t118*_t35 - _t119*_t26*_t38 - _t119*_t33*_t40) - 0.2e1*_hc2[2]*_t15*_t42 - 0.2e1*_t43*my_piecewise3(_t12, 0, _hc3[3]*_t14));
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t12, 0, -_t120*my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_hc3[0]*my_piecewise3(_t2, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc3[5]*_t13*_t6*my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1))))) + my_piecewise3(_t44, 0, -_t121*my_piecewise3(_t44, 0, (0.1e1 / 0.2e1)*_hc7[0]*my_piecewise3(_t9, 0, -0.1e1) + (0.1e1 / 0.2e1)*_hc7[5]*_t45*_t6*my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)/(_t8 * POW_1_3(_t8)))));
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t12, 0, -_t120*my_piecewise3(_t12, 0, _hc3[5]*_t14*_t4*_t5)) + my_piecewise3(_t44, 0, -_t121*my_piecewise3(_t44, 0, _hc7[5]*_t10*_t46*_t5));
  out[6] = df_drs;
#endif
}

static inline void coach_ec_os(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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
  const double _t11 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t12 = _t2 || _t1*_t11 <= p->dens_threshold;
  const double _t13 = my_piecewise3(_t2, p->zeta_threshold, _t1);
  const double _t14 = (0.1e1 / 0.2e1)*_t13;
  const double _t15 = _t9 || -_t11*_t7 <= p->dens_threshold;
  const double _t16 = my_piecewise3(_t9, p->zeta_threshold, _t8);
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  double _hc0[6];
  coach_ec1(p, _t4*_t6, 0.1e1, xs0, 0, 0, _hc0);
  double _hc1[6];
  coach_ec1(p, _t10*_t6, -0.1e1, xs1, 0, 0, _hc1);
  double _hc2[6];
  coach_ec1(p, rs, z, xt, 0, 0, _hc2);

  const double f = _hc2[0] - my_piecewise3(_t12, 0, _hc0[0]*_t14) - my_piecewise3(_t15, 0, _hc1[0]*_t17);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -my_piecewise3(_t15, 0, _hc1[3]*_t17);
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -my_piecewise3(_t12, 0, _hc0[3]*_t14);
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[3];
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[4] - my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t2, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc0[5]*_t13*_t6*my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)))) - my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t9, 0, -0.1e1) + (0.1e1 / 0.2e1)*_hc1[5]*_t16*_t6*my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)/(_t8 * POW_1_3(_t8))));
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[5] - my_piecewise3(_t12, 0, _hc0[5]*_t14*_t4*_t5) - my_piecewise3(_t15, 0, _hc1[5]*_t10*_t17*_t5);
  out[5] = df_drs;
#endif
}

static inline void coach_fos(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[3];
  coach_wos(p, ts0, ts1, _hc0);
  double _hc1[3];
  coach_uos(p, xs0, xs1, _hc1);
  double _hc2[6];
  coach_ec_os(p, rs, z, xt, xs0, xs1, _hc2);
  const double _t1 = 7.594716450411337*_hc1[0];
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = pow(_hc0[0], 0.6e1);
  const double _t5 = pow(_hc0[0], 0.8e1);
  const double _t6 = pow(_hc0[0], 0.10e2);
  const double _t7 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t8 = pow(_hc1[0], 0.5e1);
  const double _t9 = pow(_hc1[0], 0.7e1);
  const double _t10 = -12.512105244475082*_t2 + 11.260894720027574*_t3 + 2.6811654095303747;
  const double _t11 = _hc0[0]*_hc1[0];
  const double _t12 = _t10*_t11;
  const double _t13 = 6.9280111350953355*_t2 - 2.3093370450317785;
  const double _t14 = ((_hc1[0]) * (_hc1[0]));
  const double _t15 = -0.30e2*_t14;
  const double _t16 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t17 = _t15 + 0.35e2*_t16 + 0.3e1;
  const double _t18 = (0.1e1 / 0.8e1)*_t17;
  const double _t19 = -4.20020760839241*_t2 + 4.900242209791145*_t3 + 0.420020760839241;
  const double _t20 = -181.72388305495366*_t2 + 163.5514947494583*_t3 + 38.940832083204357;
  const double _t21 = _hc0[0]*_t18;
  const double _t22 = -0.70e2*_t14 + 0.63e2*_t16 + 0.15e2;
  const double _t23 = (0.1e1 / 0.8e1)*_t22;
  const double _t24 = -218.75*_t2 + 196.875*_t3 + 46.875;
  const double _t25 = _t11*_t24;
  const double _t26 = 130.75429245295251*_t2 - 784.52575471771505*_t3 + 1905.2768328858794*_t4 - 2011.1255458239838*_t5 + 767.88429931461201*_t6 - 6.0348134978285773;
  const double _t27 = _t11*_t26;
  const double _t28 = 6.4310789987725649*_t2 - 3.858647399263539;
  const double _t29 = pow(_hc1[0], 0.6e1);
  const double _t30 = 0.429e3*_t29;
  const double _t31 = 0.315e3*_t14 - 0.693e3*_t16 + _t30 - 0.35e2;
  const double _t32 = _t11*_t31;
  const double _t33 = _t28*_t32;
  const double _t34 = 28.998694465148746*_t2 - 86.996083395446237*_t3 + 63.797127823327241*_t4 - 1.3808902126261307;
  const double _t35 = 0.3e1*_t14 - 0.1e1;
  const double _t36 = (0.1e1 / 0.2e1)*_t35;
  const double _t37 = -55.17463738212705*_t2 + 215.1810857902955*_t3 - 307.40155112899356*_t4 + 145.16184358869141*_t5 + 3.7619070942359352;
  const double _t38 = _hc0[0]*_t37;
  const double _t39 = -197.17151588062168*_t2 + 177.45436429255951*_t3 + 42.251039117276074;
  const double _t40 = 0.105e3*_t14 - 0.315e3*_t16 + 0.231e3*_t29 - 0.5e1;
  const double _t41 = (0.1e1 / 0.16e2)*_t40;
  const double _t42 = _hc0[0]*_t41;
  const double _t43 = -9.660856042406724*_t2 + 11.270998716141178*_t3 + 0.9660856042406724;
  const double _t44 = _hc1[0]*_t31;
  const double _t45 = _t43*_t44;
  const double _t46 = -83.91658965464552*_t2 + 75.524930689180968*_t3 + 17.982126354566897;
  const double _t47 = _t32*_t46;
  const double _t48 = -42.263892297001965*_t2 + 232.4514076335108*_t3 - 402.91577323141873*_t4 + 215.84773565968861*_t5 + 1.1739970082500546;
  const double _t49 = 0.5e1*_t14;
  const double _t50 = _t49 - 0.3e1;
  const double _t51 = (0.1e1 / 0.2e1)*_t50;
  const double _t52 = 26.022442225495344*_t2 - 225.52783262095965*_t3 + 676.58349786287894*_t4 - 821.565675976353*_t5 + 346.88328541223793*_t6 - 0.47313531319082443;
  const double _t53 = _hc1[0]*_t52;
  const double _t54 = -85.020354845677063*_t2 + 331.57938389814055*_t3 - 473.68483414020078*_t4 + 223.68450501065037*_t5 + 5.796842375841618;
  const double _t55 = _t32*_t54;
  const double _t56 = 92.735240160062216*_t2 - 556.4114409603733*_t3 + 1351.2849280466209*_t4 - 1426.3563129380998*_t5 + 544.60877403091084*_t6 - 4.2800880073874869;
  const double _t57 = 67.193395610302868*_t2 - 403.16037366181721*_t3 + 979.10376460727036*_t4 - 1033.4984181965632*_t5 + 394.60848694777866*_t6 - 3.1012336435524401;
  const double _t58 = _t32*_t57;
  const double _t59 = _hc0[0]*_t1 - 3.124170248419258*_hc0[0] - 1.4558183619333305*_hc1[0] - _t12 + _t13*_t18 - _t18*_t19 + _t18*_t34 + _t18*_t48 + 10.687873860124001*_t2 - _t20*_t21 + _t23*_t25 + _t27 - 92.628240121074674*_t3 + (0.1e1 / 0.16e2)*_t33 - _t36*_t38 - _t39*_t42 + 277.88472036322402*_t4 - _t42*_t56 - 0.1e1 / 0.16e2*_t45 + (0.1e1 / 0.16e2)*_t47 - 337.43144615534345*_t5 - _t51*_t53 + (0.1e1 / 0.16e2)*_t55 + (0.1e1 / 0.16e2)*_t58 + 142.47105504336724*_t6 - 11.853352035741417*_t7 + 61.015378689029065*_t8 - 52.744855278617113*_t9 + 1.8387583778241587;
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = _hc0[0]*_t17;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = (0.1e1 / 0.16e2)*_t44;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t62 = _hc2[0]*(1424.7105504336724*pow(_hc0[0], 0.9e1) - 2699.4515692427476*pow(_hc0[0], 0.7e1) + 1667.3083221793441*pow(_hc0[0], 0.5e1) - 370.5129604842987*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 21.375747720248001*_hc0[0] + _hc1[0]*_t23*(-656.25*_t2 + 984.375*_t3 + 46.875) - _hc1[0]*(-37.536315733425246*_t2 + 56.304473600137868*_t3 + 2.6811654095303747) + _hc1[0]*(392.26287735885752*_t2 - 3922.6287735885752*_t3 + 13336.937830201156*_t4 - 18100.129912415855*_t5 + 8446.7272924607321*_t6 - 6.0348134978285773) + _t1 - _t11*_t51*(-902.11133048383858*_t2 + 4059.5009871772736*_t3 - 6572.525407810824*_t4 + 3468.8328541223793*_t5 + 52.044884450990688) - _t18*(-545.17164916486099*_t2 + 817.75747374729148*_t3 + 38.940832083204357) - _t21*(19.60096883916458*_t2 - 8.4004152167848201) + _t21*(-347.98433358178495*_t2 + 382.78276693996344*_t3 + 57.997388930297491) + _t21*(929.80563053404322*_t2 - 2417.4946393885124*_t3 + 1726.7818852775088*_t4 - 84.527784594003929) - 0.1e1 / 0.16e2*_t32*(45.083994864564712*_t2 - 19.321712084813448) - _t36*(-165.52391214638115*_t2 + 1075.9054289514775*_t3 - 2151.810857902955*_t4 + 1306.4565922982227*_t5 + 3.7619070942359352) - _t41*(-591.51454764186503*_t2 + 887.27182146279755*_t3 + 42.251039117276074) - _t41*(278.20572048018665*_t2 - 2782.0572048018665*_t3 + 9458.9944963263461*_t4 - 12837.206816442898*_t5 + 5990.6965143400192*_t6 - 4.2800880073874869) + 1.7320027837738339*_t60 + _t61*(19.293236996317695*_t2 - 3.858647399263539) + _t61*(-251.74976896393656*_t2 + 377.62465344590484*_t3 + 17.982126354566897) + _t61*(-255.06106453703119*_t2 + 1657.8969194907027*_t3 - 3315.7938389814055*_t4 + 2013.1605450958533*_t5 + 5.796842375841618) + _t61*(201.5801868309086*_t2 - 2015.801868309086*_t3 + 6853.7263522508926*_t4 - 9301.4857637690685*_t5 + 4340.6933564255653*_t6 - 3.1012336435524401) - 3.124170248419258);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t63 = 0.7e1*_t14 - 0.3e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = 0.40e2*_t63;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = 0.135e3*_t14 - 0.495e3*_t16 + _t30 - 0.5e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t66 = 0.42e2*_t11*(_t15 + 0.33e2*_t16 + 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = _hc2[0]*(-0.16e2*_hc0[0]*_t10 + 0.30e2*_hc0[0]*_t24*(-0.14e2*_t14 + 0.21e2*_t16 + 0.1e1) + 0.16e2*_hc0[0]*_t26 + 0.7e1*_hc0[0]*_t28*_t65 + 0.7e1*_hc0[0]*_t46*_t65 + 0.7e1*_hc0[0]*_t54*_t65 + 0.7e1*_hc0[0]*_t57*_t65 + 121.51546320658139*_hc0[0] + 0.40e2*_hc1[0]*_t13*_t63 - _hc1[0]*_t19*_t64 + 0.40e2*_hc1[0]*_t34*_t63 + 0.40e2*_hc1[0]*_t48*_t63 - _t11*_t20*_t64 - 0.48e2*_t11*_t37 - 568.96089771558802*_t14 + 4881.2302951223252*_t16 - 5907.4237912051167*_t29 - _t39*_t66 - 0.7e1*_t43*_t65 - 0.24e2*_t52*(_t49 - 0.1e1) - _t56*_t66 - 23.293093790933288);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = 0.2e1*_t17;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t69 = _hc0[0]*_t40;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t70 = 121.51546320658139*_hc0[0]*_hc1[0] - 49.986723974708128*_hc0[0] - 23.293093790933288*_hc1[0] - 0.16e2*_t12 + _t13*_t68 - _t19*_t68 + 171.00598176198401*_t2 - 0.2e1*_t20*_t60 + 0.2e1*_t22*_t25 + 0.16e2*_t27 - 1482.0518419371948*_t3 + _t33 + _t34*_t68 - 0.8e1*_t35*_t38 - _t39*_t69 + 4446.1555258115843*_t4 - _t45 + _t47 + _t48*_t68 - 5398.9031384854952*_t5 - 0.8e1*_t50*_t53 + _t55 - _t56*_t69 + _t58 + 2279.5368806938758*_t6 - 189.65363257186267*_t7 + 976.24605902446504*_t8 - 843.91768445787381*_t9 + 29.420134045186539;
#endif

  const double f = _hc2[0]*_t59;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[1]*_t62;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[2]*_t62;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = (0.1e1 / 0.16e2)*_hc1[1]*_t67 + (0.1e1 / 0.16e2)*_hc2[1]*_t70;
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = (0.1e1 / 0.16e2)*_hc1[2]*_t67 + (0.1e1 / 0.16e2)*_hc2[2]*_t70;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[3]*_t59;
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[4]*_t59;
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[5]*_t59;
  out[7] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[8];
  coach_fos(p, _t1, 0.1e1, 0, _t2, _t2, _t3, _t3, _hc0);
  double _hc1[7];
  coach_fss(p, _t1, 0.1e1, _t2, _t2, _t3, _t3, _hc1);
  double _hc2[7];
  coach_fx(p, _t1, 0.1e1, _t2, _t2, _t3, _t3, _hc2);

  const double zk = _hc0[0] + _hc1[0] + _hc2[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = M_CBRT2;
  const double _t7 = sqrt(gaa);
  const double _t8 = _t6*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10*ta;
  const double _t12 = _t11/(na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = 0.10e2*_t11*_t5;
  const double _t15 = 0.8e1*_t8/na;
  double _hc0[8];
  coach_fos(p, _t4, 0.1e1, 0, _t9, _t9, _t12, _t12, _hc0);
  double _hc1[7];
  coach_fss(p, _t4, 0.1e1, _t9, _t9, _t12, _t12, _hc1);
  double _hc2[7];
  coach_fx(p, _t4, 0.1e1, _t9, _t9, _t12, _t12, _hc2);
  const double _t13 = _hc0[0] + _hc1[0] + _hc2[0];

  const double zk = _t13;
  const double dF_dna = _t13 - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t14 + _hc0[2]*_t14 + _hc0[3]*_t15 + _hc0[4]*_t15 + _hc0[7]*_t1 + _hc1[1]*_t14 + _hc1[2]*_t14 + _hc1[3]*_t15 + _hc1[4]*_t15 + _hc1[6]*_t1 + _hc2[1]*_t14 + _hc2[2]*_t14 + _hc2[3]*_t15 + _hc2[4]*_t15 + _hc2[6]*_t1);
  const double dF_dgaa = _t3*_t6*(_hc0[3] + _hc0[4] + _hc1[3] + _hc1[4] + _hc2[3] + _hc2[4])/_t7;
  const double dF_dla = 0;
  const double dF_dta = _t10*(_hc0[1] + _hc0[2] + _hc1[1] + _hc1[2] + _hc2[1] + _hc2[2])/(POW_1_3(na) * POW_1_3(na));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t4 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t5 = _t1/POW_1_3(nb);
  const double _t6 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t7 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  double _hc0[8];
  coach_fos(p, _t2, 0.1e1, 0, _t3, _t3, _t4, _t4, _hc0);
  double _hc1[7];
  coach_fss(p, _t2, 0.1e1, _t3, _t3, _t4, _t4, _hc1);
  double _hc2[7];
  coach_fx(p, _t2, 0.1e1, _t3, _t3, _t4, _t4, _hc2);
  double _hc3[8];
  coach_fos(p, _t5, 0.1e1, 0, _t6, _t6, _t7, _t7, _hc3);
  double _hc4[7];
  coach_fss(p, _t5, 0.1e1, _t6, _t6, _t7, _t7, _hc4);
  double _hc5[7];
  coach_fx(p, _t5, 0.1e1, _t6, _t6, _t7, _t7, _hc5);

  const double zk = (na*(_hc0[0] + _hc1[0] + _hc2[0]) + nb*(_hc3[0] + _hc4[0] + _hc5[0]))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = (0.1e1 / (POW_1_3(nb)));
  const double _t10 = _t3*_t9;
  const double _t11 = sqrt(gbb);
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = _t11*_t12;
  const double _t14 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = 0.10e2*_t6*ta;
  const double _t18 = 0.8e1*_t5/na;
  const double _t19 = 0.10e2*_t12*tb;
  const double _t20 = 0.8e1*_t11/nb;
  double _hc0[8];
  coach_fos(p, _t4, 0.1e1, 0, _t7, _t7, _t8, _t8, _hc0);
  double _hc1[7];
  coach_fss(p, _t4, 0.1e1, _t7, _t7, _t8, _t8, _hc1);
  double _hc2[7];
  coach_fx(p, _t4, 0.1e1, _t7, _t7, _t8, _t8, _hc2);
  double _hc3[8];
  coach_fos(p, _t10, 0.1e1, 0, _t13, _t13, _t14, _t14, _hc3);
  double _hc4[7];
  coach_fss(p, _t10, 0.1e1, _t13, _t13, _t14, _t14, _hc4);
  double _hc5[7];
  coach_fx(p, _t10, 0.1e1, _t13, _t13, _t14, _t14, _hc5);
  const double _t15 = _hc0[0] + _hc1[0] + _hc2[0];
  const double _t16 = _hc3[0] + _hc4[0] + _hc5[0];

  const double zk = (_t15*na + _t16*nb)/(na + nb);
  const double dF_dna = -0.1e1 / 0.6e1*_t1*(_hc0[1]*_t17 + _hc0[2]*_t17 + _hc0[3]*_t18 + _hc0[4]*_t18 + _hc0[7]*_t2 + _hc1[1]*_t17 + _hc1[2]*_t17 + _hc1[3]*_t18 + _hc1[4]*_t18 + _hc1[6]*_t2 + _hc2[1]*_t17 + _hc2[2]*_t17 + _hc2[3]*_t18 + _hc2[4]*_t18 + _hc2[6]*_t2) + _t15;
  const double dF_dnb = _t16 - 0.1e1 / 0.6e1*_t9*(_hc3[1]*_t19 + _hc3[2]*_t19 + _hc3[3]*_t20 + _hc3[4]*_t20 + _hc3[7]*_t2 + _hc4[1]*_t19 + _hc4[2]*_t19 + _hc4[3]*_t20 + _hc4[4]*_t20 + _hc4[6]*_t2 + _hc5[1]*_t19 + _hc5[2]*_t19 + _hc5[3]*_t20 + _hc5[4]*_t20 + _hc5[6]*_t2);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_t1*(_hc0[3] + _hc0[4] + _hc1[3] + _hc1[4] + _hc2[3] + _hc2[4])/_t5;
  const double dF_dgab = 0;
  const double dF_dgbb = (0.1e1 / 0.2e1)*_t9*(_hc3[3] + _hc3[4] + _hc4[3] + _hc4[4] + _hc5[3] + _hc5[4])/_t11;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = (_hc0[1] + _hc0[2] + _hc1[1] + _hc1[2] + _hc2[1] + _hc2[2])/(POW_1_3(na) * POW_1_3(na));
  const double dF_dtb = (_hc3[1] + _hc3[2] + _hc4[1] + _hc4[2] + _hc5[1] + _hc5[2])/(POW_1_3(nb) * POW_1_3(nb));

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
