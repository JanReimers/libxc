/*
  Generated from python/mgga_exc/hyb_mgga_xc_coach.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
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

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {

  const double _t1 = (0.1e1 / ((0.17780000000000001*rs + 0.1e1)));

  const double f = _t1*(0.0066724550603149224*rs + 0.06672455060314922);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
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
  const double df_dz = (M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t13*(-0.3e1*_hc0[0]*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6)))/_t8 + _hc0[1])/((_t1 * _t1)*(_t10 * _t10));
  out[2] = df_dz;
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
  const double _t5 = _t1*_t4;
#endif

  const double f = -_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t4*t*(0.2e1*_hc0[0] + _hc0[1]*t);
  out[1] = df_dt;
  const double df_dz = _hc0[2]*_t5;
  out[2] = df_dz;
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
  const double _t3 = (0.1e1 / (((0.3e1 / 0.10e2)*_t2 + ts)));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / ((0.3e1*_t2 + 0.10e2*ts)));
#endif

  const double f = _t3*(-0.1e1 / 0.8e1*_t1 + ts);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = 0.5e1*_t4*(-0.5e1 / 0.2e1*_t4*(-_t1 + 0.8e1*ts) + 0.2e1);
  out[1] = df_dts;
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
  const double _t12 = _t10*_t11;
#endif

  const double f = _t10*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_hc1[1]*_t12;
  out[1] = df_dt;
  const double df_dz = (_t8 * _t8)*_t9*(_t11*_t8*(_hc0[0]*_hc1[2] + _hc0[1]*_hc1[0]) + 0.3e1*_t2*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6))));
  out[2] = df_dz;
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
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
  const double df_dxt = _t11*_t8;
  out[3] = df_dxt;
  const double df_dz = _hc0[2] + _hc1[1] - _t11*xt*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/(_t7 * _t7);
  out[4] = df_dz;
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
  const double df_dxs0 = _t4*xs0;
  out[2] = df_dxs0;
#endif
}

static inline void coach_p(const xc_func_type *p, double t, double *out) {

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
  const double _t17 = -_t10;
#endif

  const double f = -_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t1*(-0.10e2*_hc0[0]*_t16/(_t6 * _t6) + _hc1[1]*_t1*_t14 + _hc1[1]*_t12*_t17 - 0.10e2*_t8);
  out[1] = df_dts1;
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
  const double _t35 = 3.3921662773550131*_t3;
  const double _t36 = 1.0105194626982195*_t4;
  const double _t37 = 17.310636225108109*_t5;
  const double _t38 = 52.978536847637507*_t6;
  const double _t39 = 55.960163623062283*_t7;
  const double _t40 = 119.47433487696971*_t8;
  const double _t41 = 201.35867741320748*_t9;
  const double _t42 = 63.055898962845124*_t10;
  const double _t43 = 131.26076479958366*_t11;
  const double _t44 = 16.473951012318126*_t17;
  const double _t45 = 19.975546549834077*_t22;
  const double _t46 = _hc0[0]*(13.79847930425193*_t3 - 2.759695860850386);
  const double _t47 = _t1*(56.321409981570428*_t3 - 11.264281996314085);
  const double _t48 = _t19*(91.042717646300153*_t3 - 18.208543529260031);
  const double _t49 = _t2*(139.90885191898085*_t3 - 27.981770383796169);
  const double _t50 = _t14*(-68.204210256989942*_t3 + 75.024631282688937*_t5 + 11.36736837616499);
  const double _t51 = _t1*(-90.914177802141541*_t3 + 136.37126670321231*_t5 + 6.4938698430101101);
  const double _t52 = _t2*(-98.572606405020025*_t3 + 147.85890960753005*_t5 + 7.0409004575014311);
  const double _t53 = _hc0[0]*(33.415926189310435*_t3 - 122.52506269413826*_t5 + 106.18838766825316*_t7 - 1.2376268959003865);
  const double _t54 = _t14*(94.392711285617479*_t3 - 245.42104934260544*_t5 + 175.30074953043246*_t7 - 8.5811555714197708);
  const double _t55 = _t20*(214.21233027437889*_t3 - 556.95205871338513*_t5 + 397.82289908098937*_t7 - 19.473848206761718);
  const double _t56 = _hc0[0]*(-27.690506668994519*_t3 + 179.98829334846437*_t5 - 359.97658669692875*_t7 + 218.55721335170674*_t9 + 0.62932969702260272);
  const double _t57 = _t1*(-77.654319631159238*_t3 + 504.75307760253504*_t5 - 1009.5061552050701*_t7 + 612.91445137450684*_t9 + 1.7648709007081645);
  const double _t58 = _hc0[0]*(759.72038680133844*_t11 + 35.281132513994045*_t3 - 352.81132513994045*_t5 + 1199.5585054757975*_t7 - 1627.9722574314395*_t9 - 0.54278665406144685);
  const double _t59 = _t1*(1429.7469043948341*_t11 + 66.396915064775577*_t3 - 663.96915064775577*_t5 + 2257.4951122023696*_t7 - 3063.7433665603588*_t9 - 1.0214910009965473);
  const double _t60 = _hc0[0]*_hc0[1];
  const double _t61 = _hc0[1]*_t1;
  const double _t62 = _hc0[1]*_hc1[0];
  const double _t63 = 0.2e1*_hc0[1]*_t14;
  const double _t64 = 0.3e1*_hc0[1]*_t17;
  const double _t65 = 0.4e1*_hc0[1];
#endif

  const double f = -_hc2[0]*_t33;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = -_hc1[1]*_hc2[0]*(-_t34 - _t35 - _t36 + _t37 + _t38 + _t39 - _t40 - _t41 + _t42 + _t43 - _t44 + _t45 - _t46 + _t47 + _t48 - _t49 + _t50 + _t51 - _t52 + _t53 + _t54 - _t55 - _t56 + _t57 - _t58 + _t59 + 0.083725404263204335);
  out[1] = df_dts;
  const double df_du = 0;
  out[2] = df_du;
  const double df_dxs = -_hc2[0]*(93.122622928521676*pow(_hc0[0], 0.6e1)*_hc0[1] - 125.0*_hc0[1]*_t19 + _hc0[1]*_t25 + _hc0[1]*_t27 - _hc1[2]*_t34 - _hc1[2]*_t35 - _hc1[2]*_t36 + _hc1[2]*_t37 + _hc1[2]*_t38 + _hc1[2]*_t39 - _hc1[2]*_t40 - _hc1[2]*_t41 + _hc1[2]*_t42 + _hc1[2]*_t43 - _hc1[2]*_t44 + _hc1[2]*_t45 - _hc1[2]*_t46 + _hc1[2]*_t47 + _hc1[2]*_t48 - _hc1[2]*_t49 + _hc1[2]*_t50 + _hc1[2]*_t51 - _hc1[2]*_t52 + _hc1[2]*_t53 + _hc1[2]*_t54 - _hc1[2]*_t55 - _hc1[2]*_t56 + _hc1[2]*_t57 - _hc1[2]*_t58 + _hc1[2]*_t59 + 0.083725404263204335*_hc1[2] + 0.3e1*_t12*_t61 - _t13*_t62 - 0.2e1*_t15*_t60 + _t16*_t63 + _t18*_t22*_t65 - _t2*_t29*_t65 - _t21*_t64 + _t23*_t63 - _t24*_t64 + _t26*_t62 - _t28*_t62 + _t30*_t63 - _t31*_t62 + _t32*_t63 - 11.946847109737944*_t60 + 52.004314085412029*_t61) - _hc2[1]*_t33;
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

static inline void coach_fx_enh_u0(const xc_func_type *p, double xs, double ts, double *out) {

  double _hc0[2];
  b97_u_mgamma0p00400000000000000(p, xs, _hc0);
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
  const double _t35 = 3.3921662773550131*_t3;
  const double _t36 = 1.0105194626982195*_t4;
  const double _t37 = 17.310636225108109*_t5;
  const double _t38 = 52.978536847637507*_t6;
  const double _t39 = 55.960163623062283*_t7;
  const double _t40 = 119.47433487696971*_t8;
  const double _t41 = 201.35867741320748*_t9;
  const double _t42 = 63.055898962845124*_t10;
  const double _t43 = 131.26076479958366*_t11;
  const double _t44 = 16.473951012318126*_t17;
  const double _t45 = 19.975546549834077*_t22;
  const double _t46 = _hc0[0]*(13.79847930425193*_t3 - 2.759695860850386);
  const double _t47 = _t1*(56.321409981570428*_t3 - 11.264281996314085);
  const double _t48 = _t19*(91.042717646300153*_t3 - 18.208543529260031);
  const double _t49 = _t2*(139.90885191898085*_t3 - 27.981770383796169);
  const double _t50 = _t14*(-68.204210256989942*_t3 + 75.024631282688937*_t5 + 11.36736837616499);
  const double _t51 = _t1*(-90.914177802141541*_t3 + 136.37126670321231*_t5 + 6.4938698430101101);
  const double _t52 = _t2*(-98.572606405020025*_t3 + 147.85890960753005*_t5 + 7.0409004575014311);
  const double _t53 = _hc0[0]*(33.415926189310435*_t3 - 122.52506269413826*_t5 + 106.18838766825316*_t7 - 1.2376268959003865);
  const double _t54 = _t14*(94.392711285617479*_t3 - 245.42104934260544*_t5 + 175.30074953043246*_t7 - 8.5811555714197708);
  const double _t55 = _t20*(214.21233027437889*_t3 - 556.95205871338513*_t5 + 397.82289908098937*_t7 - 19.473848206761718);
  const double _t56 = _hc0[0]*(-27.690506668994519*_t3 + 179.98829334846437*_t5 - 359.97658669692875*_t7 + 218.55721335170674*_t9 + 0.62932969702260272);
  const double _t57 = _t1*(-77.654319631159238*_t3 + 504.75307760253504*_t5 - 1009.5061552050701*_t7 + 612.91445137450684*_t9 + 1.7648709007081645);
  const double _t58 = _hc0[0]*(759.72038680133844*_t11 + 35.281132513994045*_t3 - 352.81132513994045*_t5 + 1199.5585054757975*_t7 - 1627.9722574314395*_t9 - 0.54278665406144685);
  const double _t59 = _t1*(1429.7469043948341*_t11 + 66.396915064775577*_t3 - 663.96915064775577*_t5 + 2257.4951122023696*_t7 - 3063.7433665603588*_t9 - 1.0214910009965473);
  const double _t60 = _hc0[0]*_hc0[1];
  const double _t61 = _hc0[1]*_t1;
  const double _t62 = _hc0[1]*_hc1[0];
  const double _t63 = 0.2e1*_hc0[1]*_t14;
  const double _t64 = 0.3e1*_hc0[1]*_t17;
  const double _t65 = 0.4e1*_hc0[1];
#endif

  const double f = -_hc2[0]*_t33;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts = -_hc1[1]*_hc2[0]*(-_t34 - _t35 - _t36 + _t37 + _t38 + _t39 - _t40 - _t41 + _t42 + _t43 - _t44 + _t45 - _t46 + _t47 + _t48 - _t49 + _t50 + _t51 - _t52 + _t53 + _t54 - _t55 - _t56 + _t57 - _t58 + _t59 + 0.083725404263204335);
  out[1] = df_dts;
  const double df_dxs = -_hc2[0]*(93.122622928521676*pow(_hc0[0], 0.6e1)*_hc0[1] - 125.0*_hc0[1]*_t19 + _hc0[1]*_t25 + _hc0[1]*_t27 - _hc1[2]*_t34 - _hc1[2]*_t35 - _hc1[2]*_t36 + _hc1[2]*_t37 + _hc1[2]*_t38 + _hc1[2]*_t39 - _hc1[2]*_t40 - _hc1[2]*_t41 + _hc1[2]*_t42 + _hc1[2]*_t43 - _hc1[2]*_t44 + _hc1[2]*_t45 - _hc1[2]*_t46 + _hc1[2]*_t47 + _hc1[2]*_t48 - _hc1[2]*_t49 + _hc1[2]*_t50 + _hc1[2]*_t51 - _hc1[2]*_t52 + _hc1[2]*_t53 + _hc1[2]*_t54 - _hc1[2]*_t55 - _hc1[2]*_t56 + _hc1[2]*_t57 - _hc1[2]*_t58 + _hc1[2]*_t59 + 0.083725404263204335*_hc1[2] + 0.3e1*_t12*_t61 - _t13*_t62 - 0.2e1*_t15*_t60 + _t16*_t63 + _t18*_t22*_t65 - _t2*_t29*_t65 - _t21*_t64 + _t23*_t63 - _t24*_t64 + _t26*_t62 - _t28*_t62 + _t30*_t63 - _t31*_t62 + _t32*_t63 - 11.946847109737944*_t60 + 52.004314085412029*_t61) - _hc2[1]*_t33;
  out[2] = df_dxs;
#endif
}

static inline void coach_fx_z1(const xc_func_type *p, double rs, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[3];
  coach_fx_enh_u0(p, xs0, ts0, _hc0);
  double _hc1[3];
  lda_x_erf_spin(p, rs, 0.1e1 - p->zeta_threshold, _hc1);
  const double _t1 = -p->dens_threshold + (0.3e1 / 0.4e1)/(M_PI*(rs * rs * rs)) <= 0;

  const double f = my_piecewise3(_t1, 0, _hc0[0]*_hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = 0;
  out[1] = df_dts1;
  const double df_dts0 = my_piecewise3(_t1, 0, _hc0[1]*_hc1[0]);
  out[2] = df_dts0;
  const double df_dxs1 = 0;
  out[3] = df_dxs1;
  const double df_dxs0 = my_piecewise3(_t1, 0, _hc0[2]*_hc1[0]);
  out[4] = df_dxs0;
  const double df_drs = my_piecewise3(_t1, 0, _hc0[0]*_hc1[2]);
  out[5] = df_drs;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(n_s)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t5 = sqrt(sigma_ss);
  const double _t6 = -p->dens_threshold + n_s <= 0;
  double _hc0[6];
  coach_fx_z1(p, _t1*_t3, _t4*_t5, 0, tau_s/(n_s * POW_1_3(n_s) * POW_1_3(n_s)), 0, _hc0);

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

static inline void f_pw_zetam1(const xc_func_type *p, double rs, double *out) {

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

static inline void b97_u_mgamma0p0100000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.01*_t1;
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t3*x*(-0.00020000000000000001*_t1*_t3 + 0.02);
  out[1] = df_dx;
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

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = POW_1_3(0.6e1)*_t2;
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = _t5*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = M_CBRT2;
  const double _t8 = _t7*sqrt(gaa)/(na * POW_1_3(na));
  const double _t9 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t11 = _t5 + (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (_t11 * _t11 * _t11);
  const double _t13 = (M_PI * M_PI);
  const double _t14 = 0.1e1 - M_LN2;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t13*_t15;
  const double _t17 = _t16/_t12;
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_t15*gaa/(na * na * POW_1_3(na));
  const double _t21 = _t14/_t13;
  const double _t22 = _t12*_t21;
  double _hc0[5];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);
  double _hc1[2];
  f_pw_zeta1(p, _t3, _hc1);
  double _hc2[3];
  mbeta(p, _t3, 0, _hc2);
  double _hc3[2];
  f_pw_zetam1(p, _t3, _hc3);
  double _hc4[2];
  f_pw_zeta0(p, _t4, _hc4);
  double _hc5[3];
  mbeta(p, _t4, 0, _hc5);
  double _hc6[3];
  coach_wos(p, _t6, _t6, _hc6);
  double _hc7[3];
  coach_uos(p, _t8, _t8, _hc7);
  double _hc8[3];
  coach_v(p, _t8, _t6, _hc8);
  double _hc9[2];
  b97_u_mgamma0p0100000000000000(p, _t8, _hc9);
  double _hc10[3];
  coach_beta(p, _t8, _t6, _hc10);
  const double _t10 = 0.8e1*_hc1[0];
  const double _t18 = xc_expm1(-_t10*_t17);
  const double _t20 = (0.1e1 / 0.3e1)*_hc2[0]*_t19*_t7/(_t11 * _t11);
  const double _t23 = my_piecewise3(_t9, 0, (0.1e1 / 0.16e2)*_t10 + (0.1e1 / 0.16e2)*_t22*xc_log1p(-_t18*xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t20/_t18))));
  const double _t24 = _hc8[0]*_hc9[0];
  const double _t25 = ((_hc8[0]) * (_hc8[0]));
  const double _t26 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t27 = pow(_hc8[0], 0.6e1);
  const double _t28 = pow(_hc8[0], 0.8e1);
  const double _t29 = ((_hc9[0]) * (_hc9[0]) * (_hc9[0]) * (_hc9[0]));
  const double _t30 = ((_hc9[0]) * (_hc9[0]));
  const double _t31 = _hc8[0]*_t30;
  const double _t32 = ((_hc9[0]) * (_hc9[0]) * (_hc9[0]));
  const double _t33 = 0.2e1*_hc10[0]*(22.383829369486489*pow(_hc8[0], 0.7e1) - 24.634519446776477*pow(_hc8[0], 0.5e1) + 3.6312631853467784*((_hc8[0]) * (_hc8[0]) * (_hc8[0])) - _hc8[0]*_t32*(539.98063087775307*pow(_hc8[0], 0.10e2) + 91.947166248533805*_t25 - 551.68299749120283*_t26 + 1339.8015653357783*_t27 - 1414.2349856322104*_t28 - 4.2437153653169449) + 2.7887803634301906*_hc8[0] + 13.929080028872658*pow(_hc9[0], 0.7e1) - _hc9[0]*(10.492497027868044*_t25 - 3.497499009289348) + _hc9[0]*(-32.921665064702127*_t25 + 181.0691578558617*_t26 - 313.85320695016028*_t27 + 168.13564658044301*_t28 + 0.91449069624172575) + 1.2900096158738523*_hc9[0] + _t24*(5.5666918275065049*_t25 - 3.340015096503903) + 10.122833804966692*_t24 + 7.4846539418692013*_t25 - 26.085787534396765*_t26 + 45.215365059621059*_t27 - 24.222516996225568*_t28 + _t29*(12.523711511549914*_t25 - 4.1745705038499715) + _t29*(-246.09375*_t25 + 1353.515625*_t26 - 2346.09375*_t27 + 1256.8359375*_t28 + 6.8359375) - 17.715459474491766*_t29 - _t30*(-68.771797657860189*_t25 + 378.24488711823104*_t26 - 655.62447100493381*_t27 + 351.22739518121454*_t28 + 1.9103277127183386) + _t31*(6.827792512147549*_t25 - 4.0966755072885294) - 22.05988705553151*_t31 - _t32*(-147.46906693688943*_t25 + 811.07986815289189*_t26 - 1405.8717714650126*_t27 + 753.14559185625675*_t28 + 4.0963629704691509) - 0.741733663187089);
  const double _t34 = 0.8e1*_hc3[0];
  const double _t35 = xc_expm1(-_t17*_t34);
  const double _t36 = my_piecewise3(_t9, 0, (0.1e1 / 0.16e2)*_t22*xc_log1p(-_t35*xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t20/_t35))) + (0.1e1 / 0.16e2)*_t34);
  const double _t37 = xc_expm1(-_hc4[0]*_t16);
  const double _t38 = _hc6[0]*_hc7[0];
  const double _t39 = ((_hc6[0]) * (_hc6[0]));
  const double _t40 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t41 = pow(_hc6[0], 0.6e1);
  const double _t42 = pow(_hc6[0], 0.8e1);
  const double _t43 = pow(_hc6[0], 0.10e2);
  const double _t44 = 0.16e2*_t38;
  const double _t45 = ((_hc7[0]) * (_hc7[0]));
  const double _t46 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]));
  const double _t47 = -0.60e2*_t45 + 0.70e2*_t46 + 0.6e1;
  const double _t48 = pow(_hc7[0], 0.6e1);
  const double _t49 = 0.315e3*_t45 - 0.693e3*_t46 + 0.429e3*_t48 - 0.35e2;
  const double _t50 = _t38*_t49;
  const double _t51 = _hc6[0]*(0.105e3*_t45 - 0.315e3*_t46 + 0.231e3*_t48 - 0.5e1);

  const double zk = (0.2e1*_hc0[0] + (0.1e1 / 0.16e2)*na*((_hc4[0] + _t21*xc_log1p(-_t37*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*_hc5[0]*_t19/_t37))) - _t23 - _t36)*(-_hc6[0]*_t47*(-181.72388305495366*_t39 + 163.5514947494583*_t40 + 38.940832083204357) - 0.8e1*_hc6[0]*(0.3e1*_t45 - 0.1e1)*(-55.17463738212705*_t39 + 215.1810857902955*_t40 - 307.40155112899356*_t41 + 145.16184358869141*_t42 + 3.7619070942359352) - 49.986723974708128*_hc6[0] - 843.91768445787381*pow(_hc7[0], 0.7e1) + 976.24605902446504*pow(_hc7[0], 0.5e1) - 189.65363257186267*((_hc7[0]) * (_hc7[0]) * (_hc7[0])) - _hc7[0]*_t49*(-9.660856042406724*_t39 + 11.270998716141178*_t40 + 0.9660856042406724) - 0.8e1*_hc7[0]*(0.5e1*_t45 - 0.3e1)*(26.022442225495344*_t39 - 225.52783262095965*_t40 + 676.58349786287894*_t41 - 821.565675976353*_t42 + 346.88328541223793*_t43 - 0.47313531319082443) - 23.293093790933288*_hc7[0] + 0.2e1*_t38*(-218.75*_t39 + 196.875*_t40 + 46.875)*(-0.70e2*_t45 + 0.63e2*_t46 + 0.15e2) + 121.51546320658139*_t38 + 171.00598176198401*_t39 - 1482.0518419371948*_t40 + 4446.1555258115843*_t41 - 5398.9031384854952*_t42 + 2279.5368806938758*_t43 - _t44*(-12.512105244475082*_t39 + 11.260894720027574*_t40 + 2.6811654095303747) + _t44*(130.75429245295251*_t39 - 784.52575471771505*_t40 + 1905.2768328858794*_t41 - 2011.1255458239838*_t42 + 767.88429931461201*_t43 - 6.0348134978285773) + _t47*(6.9280111350953355*_t39 - 2.3093370450317785) - _t47*(-4.20020760839241*_t39 + 4.900242209791145*_t40 + 0.420020760839241) + _t47*(28.998694465148746*_t39 - 86.996083395446237*_t40 + 63.797127823327241*_t41 - 1.3808902126261307) + _t47*(-42.263892297001965*_t39 + 232.4514076335108*_t40 - 402.91577323141873*_t41 + 215.84773565968861*_t42 + 1.1739970082500546) + _t50*(6.4310789987725649*_t39 - 3.858647399263539) + _t50*(-83.91658965464552*_t39 + 75.524930689180968*_t40 + 17.982126354566897) + _t50*(-85.020354845677063*_t39 + 331.57938389814055*_t40 - 473.68483414020078*_t41 + 223.68450501065037*_t42 + 5.796842375841618) + _t50*(67.193395610302868*_t39 - 403.16037366181721*_t40 + 979.10376460727036*_t41 - 1033.4984181965632*_t42 + 394.60848694777866*_t43 - 3.1012336435524401) - _t51*(-197.17151588062168*_t39 + 177.45436429255951*_t40 + 42.251039117276074) - _t51*(92.735240160062216*_t39 - 556.4114409603733*_t40 + 1351.2849280466209*_t41 - 1426.3563129380998*_t42 + 544.60877403091084*_t43 - 4.2800880073874869) + 29.420134045186539) + 0.16e2*my_piecewise3(_t9, 0, -_t23*_t33) + 0.16e2*my_piecewise3(_t9, 0, -_t33*_t36)))/na;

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

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = POW_1_3(0.12e2);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t5*_t7;
  const double _t9 = POW_1_3(0.6e1);
  const double _t10 = _t4*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t12/(na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = _t13*ta;
  const double _t15 = sqrt(gaa);
  const double _t16 = M_CBRT2;
  const double _t17 = (0.1e1 / (na * POW_1_3(na)));
  const double _t18 = _t16*_t17;
  const double _t19 = _t15*_t18;
  const double _t20 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t22 = _t12 + (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t23 = (_t22 * _t22 * _t22);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = (M_PI * M_PI);
  const double _t26 = 0.1e1 - M_LN2;
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = _t25*_t27;
  const double _t29 = _t24*_t28;
  const double _t32 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t33 = (M_PI * M_PI * M_CBRTPI)*_t32;
  const double _t36 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t37 = _t36*gaa;
  const double _t43 = (0.1e1 / (_t25));
  const double _t44 = _t26*_t43;
  const double _t45 = _t23*_t44;
  const double _t140 = (0.1e1 / 0.16e2)*na;
  const double _t143 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t145 = 0.3e1*_t6;
  const double _t146 = _t145*_t25;
  const double _t147 = (M_PI * M_PI * M_PI * M_PI);
  const double _t148 = gaa/(na * na);
  const double _t150 = 0.16e2*_t5;
  const double _t154 = 0.16e2*_t143*_t2/_t22;
  const double _t159 = _t22*_t43;
  const double _t160 = (0.1e1 / 0.192e3)*_t17;
  const double _t166 = 93.172375163733152*_t15;
  const double _t170 = _t16*ta;
  const double _t171 = _t170*_t6;
  const double _t172 = 249.93361987354065*_t171;
  const double _t192 = 0.6e1*_t171;
  const double _t199 = _t145*_t170;
  const double _t202 = 0.24e2*_t171;
  const double _t203 = 0.28e2*_t15;
  const double _t213 = _t16*_t36;
  const double _t215 = 0.4e1*_t15;
  const double _t216 = (0.1e1 / 0.3e1)*_t213;
  const double _t245 = _t18/_t15;
  const double _t246 = _t3*_t32*_t36;
  double _hc0[5];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);
  double _hc1[2];
  f_pw_zeta1(p, _t8, _hc1);
  double _hc2[3];
  mbeta(p, _t8, 0, _hc2);
  double _hc3[2];
  f_pw_zetam1(p, _t8, _hc3);
  double _hc4[2];
  f_pw_zeta0(p, _t11, _hc4);
  double _hc5[3];
  mbeta(p, _t11, 0, _hc5);
  double _hc6[3];
  coach_wos(p, _t14, _t14, _hc6);
  double _hc7[3];
  coach_uos(p, _t19, _t19, _hc7);
  double _hc8[3];
  coach_v(p, _t19, _t14, _hc8);
  double _hc9[2];
  b97_u_mgamma0p0100000000000000(p, _t19, _hc9);
  double _hc10[3];
  coach_beta(p, _t19, _t14, _hc10);
  const double _t21 = 0.8e1*_hc1[0];
  const double _t30 = xc_expm1(-_t21*_t29);
  const double _t31 = _t27/_t30;
  const double _t34 = _hc2[0]*_t16;
  const double _t35 = _t33*_t34;
  const double _t38 = _t35*_t37/(_t22 * _t22);
  const double _t39 = _t31*_t38;
  const double _t40 = (0.1e1 / 0.3e1)*_t39;
  const double _t41 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t40));
  const double _t42 = _t30*_t41;
  const double _t46 = my_piecewise3(_t20, 0, (0.1e1 / 0.16e2)*_t21 + (0.1e1 / 0.16e2)*_t45*xc_log1p(-_t42));
  const double _t47 = 10.122833804966692*_hc9[0];
  const double _t48 = ((_hc8[0]) * (_hc8[0]));
  const double _t49 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t50 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t51 = pow(_hc8[0], 0.5e1);
  const double _t52 = pow(_hc8[0], 0.6e1);
  const double _t53 = pow(_hc8[0], 0.7e1);
  const double _t54 = pow(_hc8[0], 0.8e1);
  const double _t55 = ((_hc9[0]) * (_hc9[0]) * (_hc9[0]) * (_hc9[0]));
  const double _t56 = ((_hc9[0]) * (_hc9[0]));
  const double _t57 = 22.05988705553151*_t56;
  const double _t58 = 10.492497027868044*_t48 - 3.497499009289348;
  const double _t59 = 5.5666918275065049*_t48;
  const double _t60 = _t59 - 3.340015096503903;
  const double _t61 = _hc8[0]*_t60;
  const double _t62 = 12.523711511549914*_t48 - 4.1745705038499715;
  const double _t63 = 6.827792512147549*_t48;
  const double _t64 = _t63 - 4.0966755072885294;
  const double _t65 = _hc8[0]*_t56;
  const double _t66 = -32.921665064702127*_t48 + 181.0691578558617*_t50 - 313.85320695016028*_t52 + 168.13564658044301*_t54 + 0.91449069624172575;
  const double _t67 = -246.09375*_t48 + 1353.515625*_t50 - 2346.09375*_t52 + 1256.8359375*_t54 + 6.8359375;
  const double _t68 = -68.771797657860189*_t48 + 378.24488711823104*_t50 - 655.62447100493381*_t52 + 351.22739518121454*_t54 + 1.9103277127183386;
  const double _t69 = ((_hc9[0]) * (_hc9[0]) * (_hc9[0]));
  const double _t70 = -147.46906693688943*_t48 + 811.07986815289189*_t50 - 1405.8717714650126*_t52 + 753.14559185625675*_t54 + 4.0963629704691509;
  const double _t71 = 91.947166248533805*_t48;
  const double _t72 = pow(_hc8[0], 0.10e2);
  const double _t73 = -551.68299749120283*_t50 + 1339.8015653357783*_t52 - 1414.2349856322104*_t54 + _t71 + 539.98063087775307*_t72 - 4.2437153653169449;
  const double _t74 = _hc8[0]*_t69;
  const double _t75 = _hc8[0]*_t47 - _hc8[0]*_t57 + 2.7887803634301906*_hc8[0] + 13.929080028872658*pow(_hc9[0], 0.7e1) - _hc9[0]*_t58 + _hc9[0]*_t61 + _hc9[0]*_t66 + 1.2900096158738523*_hc9[0] + 7.4846539418692013*_t48 + 3.6312631853467784*_t49 - 26.085787534396765*_t50 - 24.634519446776477*_t51 + 45.215365059621059*_t52 + 22.383829369486489*_t53 - 24.222516996225568*_t54 + _t55*_t62 + _t55*_t67 - 17.715459474491766*_t55 - _t56*_t68 + _t64*_t65 - _t69*_t70 - _t73*_t74 - 0.741733663187089;
  const double _t76 = _hc10[0]*_t75;
  const double _t77 = 0.2e1*_t76;
  const double _t78 = my_piecewise3(_t20, 0, -_t46*_t77);
  const double _t79 = 0.8e1*_hc3[0];
  const double _t80 = xc_expm1(-_t29*_t79);
  const double _t81 = _t27/_t80;
  const double _t82 = _t38*_t81;
  const double _t83 = (0.1e1 / 0.3e1)*_t82;
  const double _t84 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t83));
  const double _t85 = _t80*_t84;
  const double _t86 = my_piecewise3(_t20, 0, (0.1e1 / 0.16e2)*_t45*xc_log1p(-_t85) + (0.1e1 / 0.16e2)*_t79);
  const double _t87 = my_piecewise3(_t20, 0, -_t77*_t86);
  const double _t88 = xc_expm1(-_hc4[0]*_t28);
  const double _t89 = _hc5[0]*_t33;
  const double _t90 = _t27/_t88;
  const double _t91 = _t37*_t89*_t90;
  const double _t92 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*_t91));
  const double _t93 = _t88*_t92;
  const double _t94 = _hc4[0] + _t44*xc_log1p(-_t93) - _t46 - _t86;
  const double _t95 = 121.51546320658139*_hc6[0];
  const double _t96 = ((_hc6[0]) * (_hc6[0]));
  const double _t97 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t98 = pow(_hc6[0], 0.6e1);
  const double _t99 = pow(_hc6[0], 0.8e1);
  const double _t100 = pow(_hc6[0], 0.10e2);
  const double _t101 = -12.512105244475082*_t96 + 11.260894720027574*_t97 + 2.6811654095303747;
  const double _t102 = 0.16e2*_hc7[0];
  const double _t103 = _hc6[0]*_t102;
  const double _t104 = 6.9280111350953355*_t96 - 2.3093370450317785;
  const double _t105 = ((_hc7[0]) * (_hc7[0]));
  const double _t106 = -0.30e2*_t105;
  const double _t107 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]));
  const double _t108 = _t106 + 0.35e2*_t107 + 0.3e1;
  const double _t109 = 0.2e1*_t108;
  const double _t110 = -4.20020760839241*_t96 + 4.900242209791145*_t97 + 0.420020760839241;
  const double _t111 = _hc6[0]*(-181.72388305495366*_t96 + 163.5514947494583*_t97 + 38.940832083204357);
  const double _t112 = 6.4310789987725649*_t96 - 3.858647399263539;
  const double _t113 = pow(_hc7[0], 0.6e1);
  const double _t114 = 0.429e3*_t113;
  const double _t115 = _hc7[0]*(0.315e3*_t105 - 0.693e3*_t107 + _t114 - 0.35e2);
  const double _t116 = _hc6[0]*_t115;
  const double _t117 = _hc6[0]*(-218.75*_t96 + 196.875*_t97 + 46.875);
  const double _t118 = _hc7[0]*(-0.70e2*_t105 + 0.63e2*_t107 + 0.15e2);
  const double _t119 = 0.2e1*_t118;
  const double _t120 = 767.88429931461201*_t100 + 130.75429245295251*_t96 - 784.52575471771505*_t97 + 1905.2768328858794*_t98 - 2011.1255458239838*_t99 - 6.0348134978285773;
  const double _t121 = 28.998694465148746*_t96 - 86.996083395446237*_t97 + 63.797127823327241*_t98 - 1.3808902126261307;
  const double _t122 = 0.3e1*_t105 - 0.1e1;
  const double _t123 = 0.8e1*_t122;
  const double _t124 = _hc6[0]*(-55.17463738212705*_t96 + 215.1810857902955*_t97 - 307.40155112899356*_t98 + 145.16184358869141*_t99 + 3.7619070942359352);
  const double _t125 = -197.17151588062168*_t96 + 177.45436429255951*_t97 + 42.251039117276074;
  const double _t126 = 0.105e3*_t105 - 0.315e3*_t107 + 0.231e3*_t113 - 0.5e1;
  const double _t127 = _hc6[0]*_t126;
  const double _t128 = -9.660856042406724*_t96 + 11.270998716141178*_t97 + 0.9660856042406724;
  const double _t129 = -83.91658965464552*_t96 + 75.524930689180968*_t97 + 17.982126354566897;
  const double _t130 = -42.263892297001965*_t96 + 232.4514076335108*_t97 - 402.91577323141873*_t98 + 215.84773565968861*_t99 + 1.1739970082500546;
  const double _t131 = 346.88328541223793*_t100 + 26.022442225495344*_t96 - 225.52783262095965*_t97 + 676.58349786287894*_t98 - 821.565675976353*_t99 - 0.47313531319082443;
  const double _t132 = 0.5e1*_t105;
  const double _t133 = _hc7[0]*(_t132 - 0.3e1);
  const double _t134 = 0.8e1*_t133;
  const double _t135 = -85.020354845677063*_t96 + 331.57938389814055*_t97 - 473.68483414020078*_t98 + 223.68450501065037*_t99 + 5.796842375841618;
  const double _t136 = 544.60877403091084*_t100 + 92.735240160062216*_t96 - 556.4114409603733*_t97 + 1351.2849280466209*_t98 - 1426.3563129380998*_t99 - 4.2800880073874869;
  const double _t137 = 394.60848694777866*_t100 + 67.193395610302868*_t96 - 403.16037366181721*_t97 + 979.10376460727036*_t98 - 1033.4984181965632*_t99 - 3.1012336435524401;
  const double _t138 = -49.986723974708128*_hc6[0] - 843.91768445787381*pow(_hc7[0], 0.7e1) + 976.24605902446504*pow(_hc7[0], 0.5e1) - 189.65363257186267*((_hc7[0]) * (_hc7[0]) * (_hc7[0])) + _hc7[0]*_t95 - 23.293093790933288*_hc7[0] + 2279.5368806938758*_t100 - _t101*_t103 + _t103*_t120 + _t104*_t109 - _t109*_t110 - _t109*_t111 + _t109*_t121 + _t109*_t130 + _t112*_t116 - _t115*_t128 + _t116*_t129 + _t116*_t135 + _t116*_t137 + _t117*_t119 - _t123*_t124 - _t125*_t127 - _t127*_t136 - _t131*_t134 + 171.00598176198401*_t96 - 1482.0518419371948*_t97 + 4446.1555258115843*_t98 - 5398.9031384854952*_t99 + 29.420134045186539;
  const double _t139 = _t138*_t94;
  const double _t141 = 0.4e1*_hc4[1];
  const double _t142 = (0.1e1 / ((_t93 - 0.1e1)));
  const double _t144 = _t88 + 0.1e1;
  const double _t149 = (_t92 + 0.1e1)/(_t91 + 0.12e2);
  const double _t151 = _hc1[1]*_t150;
  const double _t152 = _t42 - 0.1e1;
  const double _t153 = _hc1[1]*(_t30 + 0.1e1);
  const double _t155 = _t41 + 0.1e1;
  const double _t156 = 0.24e2*_hc2[0]*_t147*_t24*_t6;
  const double _t157 = _hc2[2]*_t146 + 0.7e1*_t35;
  const double _t158 = _t148*_t155*(_t153*_t156*_t31 + _t157)/(_t39 + 0.3e1) + _t153*_t154*_t41;
  const double _t161 = _hc3[1]*_t150;
  const double _t162 = _t85 - 0.1e1;
  const double _t163 = _hc3[1]*(_t80 + 0.1e1);
  const double _t164 = _t84 + 0.1e1;
  const double _t165 = _t148*_t164*(_t156*_t163*_t81 + _t157)/(_t82 + 0.3e1) + _t154*_t163*_t84;
  const double _t167 = _hc7[1] + _hc7[2];
  const double _t168 = _hc6[0]*_t167;
  const double _t169 = _t15*_t168;
  const double _t173 = _t105*_t167;
  const double _t174 = _t107*_t167;
  const double _t175 = _t113*_t167;
  const double _t176 = _hc6[1] + _hc6[2];
  const double _t177 = _hc6[0]*_t176;
  const double _t178 = _hc7[0]*_t176;
  const double _t179 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t176;
  const double _t180 = pow(_hc6[0], 0.5e1)*_t176;
  const double _t181 = pow(_hc6[0], 0.7e1)*_t176;
  const double _t182 = pow(_hc6[0], 0.9e1)*_t176;
  const double _t183 = 0.64e2*_t169;
  const double _t184 = _hc7[0]*_t167;
  const double _t185 = _t184*(0.7e1*_t105 - 0.3e1);
  const double _t186 = 0.160e3*_t15*_t185;
  const double _t187 = _t108*_t177;
  const double _t188 = _t124*_t184;
  const double _t189 = _t176*_t96;
  const double _t190 = _t176*_t97;
  const double _t191 = 0.48e2*_hc7[0]*_t171;
  const double _t193 = _t187*_t192;
  const double _t194 = _hc7[0]*(_t106 + 0.33e2*_t107 + 0.5e1);
  const double _t195 = _t125*_t194;
  const double _t196 = 0.168e3*_t169;
  const double _t197 = _t117*(_t167 - 0.14e2*_t173 + 0.21e2*_t174);
  const double _t198 = _t115*_t177;
  const double _t200 = _t131*(-_t132*_t167 + _t167);
  const double _t201 = _t115*_t199;
  const double _t204 = 0.5e1*_hc7[1] + 0.5e1*_hc7[2] - _t114*_t167 - 0.135e3*_t173 + 0.495e3*_t174;
  const double _t205 = _hc6[0]*_t204;
  const double _t206 = _t203*_t205;
  const double _t207 = _t136*_t194;
  const double _t208 = _t128*_t204;
  const double _t209 = _t126*_t199;
  const double _t210 = _t176*_t98;
  const double _t211 = _t176*_t99;
  const double _t212 = _t100*_t176;
  const double _t214 = _t46*_t75;
  const double _t217 = _t216*(0.5e1*_hc10[1]*_t171 + _hc10[2]*_t215);
  const double _t218 = (0.1e1 / (_t152));
  const double _t219 = _hc10[0]*_t46;
  const double _t220 = _hc9[1]*_t15;
  const double _t221 = _hc8[0]*_hc9[0];
  const double _t222 = pow(_hc9[0], 0.6e1);
  const double _t223 = _hc9[1]*_t58;
  const double _t224 = _hc8[2]*_t15;
  const double _t225 = _hc8[1]*_t171;
  const double _t226 = 0.4e1*_t224 + 0.5e1*_t225;
  const double _t227 = 20.984994055736088*_t221;
  const double _t228 = 123.17259723388238*_t50;
  const double _t229 = 193.78013596980454*_t53;
  const double _t230 = _hc9[0]*_t68;
  const double _t231 = 0.12e2*_t220;
  const double _t232 = _t65*_t73;
  const double _t233 = 0.3e1*_hc9[0];
  const double _t234 = 0.3e1*_t226;
  const double _t235 = _hc8[0]*_t55;
  const double _t236 = 0.3e1*_t56;
  const double _t237 = _t216*(0.8e1*_hc8[0]*_hc9[0]*_hc9[1]*_t15*_t64 + 0.4e1*_hc8[0]*_hc9[1]*_t15*_t60 + 40.491335219866768*_hc8[0]*_hc9[1]*_t15 - _hc8[0]*_t226*_t233*(-241.4255438078156*_t48 + 627.70641390032056*_t50 - 448.36172421451468*_t52 + 21.947776709801418) + 25.047423023099829*_hc8[0]*_t226*_t55 + 14.969307883738403*_hc8[0]*_t226 + 13.943901817150953*_hc8[1]*_t16*_t6*ta + 11.155121453720762*_hc8[2]*_t15 + 10.122833804966692*_hc9[0]*_t226 + 390.01424080843442*_hc9[1]*_t15*_t222 + 0.16e2*_hc9[1]*_t15*_t62*_t69 + 0.4e1*_hc9[1]*_t15*_t66 + 0.16e2*_hc9[1]*_t15*_t67*_t69 + 5.1600384634954092*_hc9[1]*_t15 - _t215*_t223 - 176.47909644425208*_t220*_t221 - 0.8e1*_t220*_t230 - 283.44735159186826*_t220*_t69 - _t226*_t227 - _t226*_t228 - _t226*_t229 + 10.893789556040335*_t226*_t48 - 104.34315013758706*_t226*_t49 + 271.29219035772635*_t226*_t51 + 156.68680558640543*_t226*_t52 - _t226*_t57 - _t231*_t232 - _t231*_t56*_t70 - _t233*(4.453353462005204*_t224 + 5.5666918275065049*_t225 - _t226*_t59) - _t234*_t235*(-1804.6875*_t48 + 4692.1875*_t50 - 3351.5625*_t52 + 164.0625) - _t234*_t65*(504.32651615764139*_t48 - 1311.2489420098676*_t50 + 936.60638714990544*_t52 - 45.847865105240126) - _t234*_t74*(1081.4398242038558*_t48 - 2811.7435429300252*_t50 + 2008.388244950018*_t52 - 98.312711291259623) - _t236*(5.4622340097180392*_t224 + 6.827792512147549*_t225 - _t226*_t63) + 0.3e1*_t69*(5.6582871537559265*_t224 + 7.0728589421949081*_t225 + 919.47166248533805*_t226*_t50 - 3126.2036524501494*_t226*_t52 + 4242.7049568966313*_t226*_t54 - _t226*_t71 - 1979.9289798850946*_t226*_t72));
  const double _t238 = _t75*_t86;
  const double _t239 = (0.1e1 / (_t162));
  const double _t240 = _hc10[0]*_t86;
  const double _t241 = 0.16e2*_t168;
  const double _t242 = 0.40e2*_t185;
  const double _t243 = 0.42e2*_t168;
  const double _t244 = 0.7e1*_t205;
  const double _t247 = (0.1e1 / 0.192e3)*_t22*_t246*_t34;
  const double _t248 = my_piecewise3(_t20, 0, -_t155*_t218*_t247/(_t40 + 0.1e1));
  const double _t249 = my_piecewise3(_t20, 0, -_t164*_t239*_t247/(_t83 + 0.1e1));
  const double _t250 = _hc10[2]*_t245;
  const double _t251 = 14.969307883738403*_hc8[0];
  const double _t252 = _hc8[0]*_hc9[1];
  const double _t253 = _hc9[0]*_t252;
  const double _t254 = 10.893789556040335*_t48;
  const double _t255 = 104.34315013758706*_t49;
  const double _t256 = 271.29219035772635*_t51;
  const double _t257 = 156.68680558640543*_t52;
  const double _t258 = _hc9[1]*_t69;
  const double _t259 = 25.047423023099829*_t235;
  const double _t260 = 0.2e1*_hc8[2];
  const double _t261 = 0.4e1*_t258;
  const double _t262 = _t245*(-_hc8[2]*_t227 - _hc8[2]*_t228 - _hc8[2]*_t229 + _hc8[2]*_t251 + _hc8[2]*_t254 - _hc8[2]*_t255 + _hc8[2]*_t256 + _hc8[2]*_t257 + _hc8[2]*_t259 + _hc8[2]*_t47 - _hc8[2]*_t57 + 2.7887803634301906*_hc8[2] + _hc9[0]*_t260*(8.3500377412597575*_t48 - 1.6700075482519515) + 97.503560202108606*_hc9[1]*_t222 - 0.2e1*_hc9[1]*_t230 - 0.3e1*_hc9[1]*_t232 - _hc9[1]*_t236*_t70 + _hc9[1]*_t61 + _hc9[1]*_t66 + 1.2900096158738523*_hc9[1] + _t221*_t260*(362.1383157117234*_t48 - 941.55962085048083*_t50 + 672.54258632177202*_t52 - 32.921665064702127) - _t223 + _t235*_t260*(2707.03125*_t48 - 7038.28125*_t50 + 5027.34375*_t52 - 246.09375) + 10.122833804966692*_t252 + 0.2e1*_t253*_t64 - 44.11977411106302*_t253 - 70.861837897967064*_t258 + _t260*_t56*(10.241688768221323*_t48 - 2.0483377536442647) - _t260*_t65*(756.48977423646208*_t48 - 1966.8734130148014*_t50 + 1404.9095807248582*_t52 - 68.771797657860189) - _t260*_t69*(137.92074937280071*_t48 - 1379.2074937280071*_t50 + 4689.3054786752241*_t52 - 6364.0574353449469*_t54 + 2969.8934698276419*_t72 - 2.1218576826584724) - _t260*_t74*(1622.1597363057838*_t48 - 4217.6153143950378*_t50 + 3012.582367425027*_t52 - 147.46906693688943) + _t261*_t62 + _t261*_t67);
  const double _t263 = 0.2e1*_t13*(_hc10[0]*_hc8[1]*(_hc9[0]*(16.700075482519515*_t48 - 3.340015096503903) + _t221*(724.27663142344679*_t48 - 1883.1192417009617*_t50 + 1345.085172643544*_t52 - 65.843330129404254) - _t227 - _t228 - _t229 + _t235*(5414.0625*_t48 - 14076.5625*_t50 + 10054.6875*_t52 - 492.1875) + _t251 + _t254 - _t255 + _t256 + _t257 + _t259 + _t47 + _t56*(20.483377536442647*_t48 - 4.0966755072885294) - _t57 - _t65*(1512.9795484729242*_t48 - 3933.7468260296029*_t50 + 2809.8191614497163*_t52 - 137.54359531572038) - _t69*(275.84149874560142*_t48 - 2758.4149874560142*_t50 + 9378.6109573504481*_t52 - 12728.114870689894*_t54 + 5939.7869396552838*_t72 - 4.2437153653169449) - _t74*(3244.3194726115675*_t48 - 8435.2306287900756*_t50 + 6025.164734850054*_t52 - 294.93813387377887) + 2.7887803634301906) + _hc10[1]*_t75);
  const double _t264 = _t109*_t177;

  const double zk = (0.2e1*_hc0[0] + _t140*(_t139 + 0.16e2*_t78 + 0.16e2*_t87))/na;
  const double dF_dna = _hc0[4] + (0.1e1 / 0.16e2)*_t139 + _t78 + _t87 + (0.1e1 / 0.384e3)*na*(-_t138*(_t10*_t141*_t17 - _t142*_t17*_t43*(_t141*_t143*_t144*_t9*_t92 + _t148*_t149*(_hc4[1]*_hc5[0]*_t144*_t145*_t147*_t16*_t90 + _hc5[2]*_t146*_t16 + 0.14e2*_t89)) + 0.24e2*my_piecewise3(_t20, 0, -_t160*(_t151 - _t158*_t159/_t152)) + 0.24e2*my_piecewise3(_t20, 0, -_t160*(-_t159*_t165/_t162 + _t161))) + 0.8e1*_t213*_t94*(_hc6[1]*_t172 + _hc6[2]*_t172 + _hc7[1]*_t166 + _hc7[2]*_t166 + _t101*_t183 - _t104*_t186 + _t108*_t192*(64.901386805340595*_hc6[1] + 64.901386805340595*_hc6[2] - 908.61941527476831*_t189 + 1362.9291229121525*_t190) + _t110*_t186 + _t111*_t186 + _t112*_t206 - _t118*_t192*(78.125*_hc6[1] + 78.125*_hc6[2] - 1093.75*_t189 + 1640.6250000000002*_t190) - _t120*_t183 - _t121*_t186 + _t122*_t202*(6.269845157059892*_hc6[1] + 6.269845157059892*_hc6[2] - 275.87318691063525*_t189 + 1793.1757149191291*_t190 - 3586.3514298382583*_t210 + 2177.4276538303711*_t211) + _t129*_t206 - _t130*_t186 - _t133*_t177*_t202*(1503.518884139731*_t96 - 6765.8349786287894*_t97 + 10954.20901301804*_t98 - 5781.3880902039655*_t99 - 86.741474084984479) + _t135*_t206 + _t137*_t206 + 2275.8435908623521*_t15*_t173 - 19524.921180489301*_t15*_t174 + 23629.695164820467*_t15*_t175 + 0.192e3*_t15*_t188 - 0.120e3*_t15*_t197 - 0.96e2*_t15*_t200 - 486.06185282632557*_t169 - 1710.0598176198401*_t171*_t177 - 607.57731603290696*_t171*_t178 + 29641.036838743896*_t171*_t179 - 133384.66577434753*_t171*_t180 + 215956.12553941981*_t171*_t181 - 113976.84403469379*_t171*_t182 - 138.56022270190671*_t171*_t187 + _t191*(4.4686090158839578*_hc6[1] + 4.4686090158839578*_hc6[2] - 62.560526222375409*_t189 + 93.840789333563114*_t190) + _t191*(10.058022496380962*_hc6[1] + 10.058022496380962*_hc6[2] - 653.77146226476255*_t189 + 6537.7146226476253*_t190 - 22228.229717001926*_t210 + 30166.883187359757*_t211 - 14077.878820767887*_t212) - _t193*(14.0006920279747 - 32.668281398607633*_t96) - _t193*(-579.97388930297491*_t96 + 637.97127823327241*_t97 + 96.662314883829152) - _t193*(1549.676050890072*_t96 - 4029.1577323141873*_t97 + 2877.9698087958481*_t98 - 140.87964099000655) + _t195*_t196 + _t196*_t207 - _t198*_t199*(32.20285347468908 - 75.139991440941187*_t96) + _t201*(6.4310789987725649*_hc6[1] + 6.4310789987725649*_hc6[2] - 32.155394993862824*_t189) - _t201*(29.970210590944828*_hc6[1] + 29.970210590944828*_hc6[2] - 419.5829482732276*_t189 + 629.37442240984139*_t190) - _t201*(9.6614039597360299*_hc6[1] + 9.6614039597360299*_hc6[2] - 425.10177422838532*_t189 + 2763.1615324845046*_t190 - 5526.3230649690091*_t210 + 3355.2675751597555*_t211) + _t201*(5.1687227392540668*_hc6[1] + 5.1687227392540668*_hc6[2] - 335.96697805151434*_t189 + 3359.6697805151434*_t190 - 11422.877253751488*_t210 + 15502.476272948447*_t211 - 7234.4889273759421*_t212) - _t203*_t208 + _t209*(70.418398528793456*_hc6[1] + 70.418398528793456*_hc6[2] - 985.85757940310839*_t189 + 1478.7863691046626*_t190) - _t209*(7.1334800123124782*_hc6[1] + 7.1334800123124782*_hc6[2] - 463.67620080031108*_t189 + 4636.7620080031108*_t190 - 15764.990827210577*_t210 + 21395.344694071497*_t211 - 9984.4941905666986*_t212)) + 0.384e3*my_piecewise3(_t20, 0, 0.2e1*_t214*_t217 + 0.2e1*_t219*_t237 - 0.2e1*_t76*my_piecewise3(_t20, 0, _t160*(-_t151 + _t158*_t218*_t22*_t43))) + 0.384e3*my_piecewise3(_t20, 0, 0.2e1*_t217*_t238 + 0.2e1*_t237*_t240 - 0.2e1*_t76*my_piecewise3(_t20, 0, _t160*(-_t161 + _t165*_t22*_t239*_t43))));
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[3] + (0.1e1 / 0.64e2)*na*(-_t138*(_hc5[0]*_t142*_t149*_t246 + 0.4e1*_t248 + 0.4e1*_t249) - 0.2e1*_t245*_t94*(23.293093790933288*_hc7[1] + 23.293093790933288*_hc7[2] + _t101*_t241 - _t104*_t242 + _t110*_t242 + _t111*_t242 + _t112*_t244 - _t120*_t241 - _t121*_t242 + _t129*_t244 - _t130*_t242 + _t135*_t244 + _t137*_t244 - _t167*_t95 + 568.96089771558802*_t173 - 4881.2302951223252*_t174 + 5907.4237912051167*_t175 + 0.48e2*_t188 + _t195*_t243 - 0.30e2*_t197 - 0.24e2*_t200 + _t207*_t243 - 0.7e1*_t208) + 0.64e2*my_piecewise3(_t20, 0, -_t214*_t250 - _t219*_t262 - _t248*_t77) + 0.64e2*my_piecewise3(_t20, 0, -_t238*_t250 - _t240*_t262 - _t249*_t77));
  const double dF_dla = 0;
  const double dF_dta = _hc0[1] + _t140*(-_t13*_t94*(49.986723974708128*_hc6[1] + 49.986723974708128*_hc6[2] + _t102*(2.6811654095303747*_hc6[1] + 2.6811654095303747*_hc6[2] - 37.536315733425246*_t189 + 56.304473600137868*_t190) + _t102*(6.0348134978285773*_hc6[1] + 6.0348134978285773*_hc6[2] - 392.26287735885752*_t189 + 3922.6287735885752*_t190 - 13336.937830201156*_t210 + 18100.129912415855*_t211 - 8446.7272924607321*_t212) + _t109*(38.940832083204357*_hc6[1] + 38.940832083204357*_hc6[2] - 545.17164916486099*_t189 + 817.75747374729148*_t190) + _t115*(3.858647399263539*_hc6[1] + 3.858647399263539*_hc6[2] - 19.293236996317695*_t189) - _t115*(17.982126354566897*_hc6[1] + 17.982126354566897*_hc6[2] - 251.74976896393656*_t189 + 377.62465344590484*_t190) - _t115*(5.796842375841618*_hc6[1] + 5.796842375841618*_hc6[2] - 255.06106453703119*_t189 + 1657.8969194907027*_t190 - 3315.7938389814055*_t210 + 2013.1605450958533*_t211) + _t115*(3.1012336435524401*_hc6[1] + 3.1012336435524401*_hc6[2] - 201.5801868309086*_t189 + 2015.801868309086*_t190 - 6853.7263522508926*_t210 + 9301.4857637690685*_t211 - 4340.6933564255653*_t212) - _t119*(46.875*_hc6[1] + 46.875*_hc6[2] - 656.25*_t189 + 984.375*_t190) + _t123*(3.7619070942359352*_hc6[1] + 3.7619070942359352*_hc6[2] - 165.52391214638115*_t189 + 1075.9054289514775*_t190 - 2151.810857902955*_t210 + 1306.4565922982227*_t211) + _t126*(42.251039117276074*_hc6[1] + 42.251039117276074*_hc6[2] - 591.51454764186503*_t189 + 887.27182146279755*_t190) - _t126*(4.2800880073874869*_hc6[1] + 4.2800880073874869*_hc6[2] - 278.20572048018665*_t189 + 2782.0572048018665*_t190 - 9458.9944963263461*_t210 + 12837.206816442898*_t211 - 5990.6965143400192*_t212) + _t134*_t177*(-902.11133048383858*_t96 + 4059.5009871772736*_t97 - 6572.525407810824*_t98 + 3468.8328541223793*_t99 + 52.044884450990688) - 342.01196352396802*_t177 - 121.51546320658139*_t178 + 5928.2073677487791*_t179 - 26676.933154869506*_t180 + 43191.225107883962*_t181 - 22795.368806938758*_t182 - 27.712044540381342*_t187 + _t198*(45.083994864564712*_t96 - 19.321712084813448) + _t264*(19.60096883916458*_t96 - 8.4004152167848201) - _t264*(-347.98433358178495*_t96 + 382.78276693996344*_t97 + 57.997388930297491) - _t264*(929.80563053404322*_t96 - 2417.4946393885124*_t97 + 1726.7818852775088*_t98 - 84.527784594003929)) + 0.16e2*my_piecewise3(_t20, 0, -_t263*_t46) + 0.16e2*my_piecewise3(_t20, 0, -_t263*_t86));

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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.2e1*na;
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = -_t2*(-_t3 + _t4) <= 0;
  const double _t6 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = POW_1_3(_t1);
  const double _t9 = (0.1e1 / 0.2e1)*_t7*_t8;
  const double _t10 = my_piecewise3(_t5, _t6, _t9/POW_1_3(na));
  const double _t11 = (0.1e1 / 0.2e1)/(M_CBRTPI*_t8);
  const double _t12 = POW_1_3(0.12e2)*_t11;
  const double _t13 = _t10*_t12;
  const double _t14 = 0.2e1*nb;
  const double _t15 = -_t2*(-_t14 + _t4) <= 0;
  const double _t16 = my_piecewise3(_t15, _t6, _t9/POW_1_3(nb));
  const double _t17 = _t12*_t16;
  const double _t18 = POW_1_3(0.6e1)*_t11;
  const double _t19 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t20 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t22 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t23 = _t2*_t3;
  const double _t24 = _t23 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t25 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t26 = _t25 + _t7;
  const double _t27 = (_t26 * _t26 * _t26);
  const double _t28 = (M_PI * M_PI);
  const double _t29 = 0.1e1 - M_LN2;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = _t28*_t30;
  const double _t32 = 0.8e1*_t31/_t27;
  const double _t34 = (M_PI * M_PI * M_CBRTPI)*_t30;
  const double _t35 = (0.1e1 / 0.6e1)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t34*_t8/(_t26 * _t26);
  const double _t36 = _t29/_t28;
  const double _t37 = (0.1e1 / 0.8e1)*_t27*_t36;
  const double _t48 = _t14*_t2;
  const double _t49 = _t48 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t76 = _t7/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t77 = my_piecewise3(_t15, _t25, _t76*(POW_1_3(nb) * POW_1_3(nb))) + my_piecewise3(_t5, _t25, _t76*(POW_1_3(na) * POW_1_3(na)));
  const double _t78 = (_t77 * _t77 * _t77);
  double _hc0[3];
  f_pw(p, _t13, 0.1e1, _hc0);
  double _hc1[3];
  mbeta(p, _t13, 0, _hc1);
  double _hc2[3];
  f_pw(p, _t17, -0.1e1, _hc2);
  double _hc3[3];
  mbeta(p, _t17, 0, _hc3);
  double _hc4[3];
  f_pw(p, _t18, _t2*(na - nb), _hc4);
  double _hc5[3];
  mbeta(p, _t18, 0, _hc5);
  double _hc6[3];
  coach_wos(p, _t19, _t20, _hc6);
  double _hc7[3];
  coach_uos(p, _t21, _t22, _hc7);
  double _hc8[3];
  coach_v(p, _t21, _t19, _hc8);
  double _hc9[3];
  b97_u(p, 0.01, _t21, _hc9);
  double _hc10[3];
  coach_beta(p, _t21, _t19, _hc10);
  double _hc11[3];
  coach_v(p, _t22, _t20, _hc11);
  double _hc12[3];
  b97_u(p, 0.01, _t22, _hc12);
  double _hc13[3];
  coach_beta(p, _t22, _t20, _hc13);
  double _hc14[5];
  xchan(p, na, gaa, 0, ta, _hc14);
  double _hc15[5];
  xchan(p, nb, gbb, 0, tb, _hc15);
  const double _t33 = xc_expm1(-_hc0[0]*_t32);
  const double _t38 = my_piecewise3(_t24, 0, (0.1e1 / 0.2e1)*(_hc0[0] + _t37*xc_log1p(-_t33*xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_hc1[0]*_t35*gaa/(_t10*_t33*(na * na * POW_1_3(na) * POW_1_3(na)))))))*my_piecewise3(_t5, p->zeta_threshold, _t23));
  const double _t39 = _hc8[0]*_hc9[0];
  const double _t40 = ((_hc8[0]) * (_hc8[0]));
  const double _t41 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t42 = pow(_hc8[0], 0.6e1);
  const double _t43 = pow(_hc8[0], 0.8e1);
  const double _t44 = ((_hc9[0]) * (_hc9[0]) * (_hc9[0]) * (_hc9[0]));
  const double _t45 = ((_hc9[0]) * (_hc9[0]));
  const double _t46 = _hc8[0]*_t45;
  const double _t47 = ((_hc9[0]) * (_hc9[0]) * (_hc9[0]));
  const double _t50 = xc_expm1(-_hc2[0]*_t32);
  const double _t51 = my_piecewise3(_t49, 0, (0.1e1 / 0.2e1)*(_hc2[0] + _t37*xc_log1p(-_t50*xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_hc3[0]*_t35*gbb/(_t16*_t50*(nb * nb * POW_1_3(nb) * POW_1_3(nb)))))))*my_piecewise3(_t15, p->zeta_threshold, _t48));
  const double _t52 = _hc11[0]*_hc12[0];
  const double _t53 = ((_hc11[0]) * (_hc11[0]));
  const double _t54 = ((_hc11[0]) * (_hc11[0]) * (_hc11[0]) * (_hc11[0]));
  const double _t55 = pow(_hc11[0], 0.6e1);
  const double _t56 = pow(_hc11[0], 0.8e1);
  const double _t57 = ((_hc12[0]) * (_hc12[0]) * (_hc12[0]) * (_hc12[0]));
  const double _t58 = ((_hc12[0]) * (_hc12[0]));
  const double _t59 = _hc11[0]*_t58;
  const double _t60 = ((_hc12[0]) * (_hc12[0]) * (_hc12[0]));
  const double _t61 = _hc6[0]*_hc7[0];
  const double _t62 = ((_hc6[0]) * (_hc6[0]));
  const double _t63 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t64 = pow(_hc6[0], 0.6e1);
  const double _t65 = pow(_hc6[0], 0.8e1);
  const double _t66 = pow(_hc6[0], 0.10e2);
  const double _t67 = 0.16e2*_t61;
  const double _t68 = ((_hc7[0]) * (_hc7[0]));
  const double _t69 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]));
  const double _t70 = -0.60e2*_t68 + 0.70e2*_t69 + 0.6e1;
  const double _t71 = pow(_hc7[0], 0.6e1);
  const double _t72 = 0.315e3*_t68 - 0.693e3*_t69 + 0.429e3*_t71 - 0.35e2;
  const double _t73 = _t61*_t72;
  const double _t74 = _hc6[0]*(0.105e3*_t68 - 0.315e3*_t69 + 0.231e3*_t71 - 0.5e1);
  const double _t75 = 0.8e1*_hc4[0];
  const double _t79 = xc_expm1(-_t31*_t75/_t78);

  const double zk = _t2*(_hc14[0] + _hc15[0] + (0.1e1 / 0.128e3)*_t1*((_t36*_t78*xc_log1p(-_t79*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.3e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc5[0]*_t34*(gaa + 0.2e1*gab + gbb)/((_t1 * _t1 * POW_1_3(_t1))*(_t77 * _t77)*_t79)))) - 0.8e1*_t38 - 0.8e1*_t51 + _t75)*(-_hc6[0]*_t70*(-181.72388305495366*_t62 + 163.5514947494583*_t63 + 38.940832083204357) - 0.8e1*_hc6[0]*(0.3e1*_t68 - 0.1e1)*(-55.17463738212705*_t62 + 215.1810857902955*_t63 - 307.40155112899356*_t64 + 145.16184358869141*_t65 + 3.7619070942359352) - 49.986723974708128*_hc6[0] - 843.91768445787381*pow(_hc7[0], 0.7e1) + 976.24605902446504*pow(_hc7[0], 0.5e1) - 189.65363257186267*((_hc7[0]) * (_hc7[0]) * (_hc7[0])) - _hc7[0]*_t72*(-9.660856042406724*_t62 + 11.270998716141178*_t63 + 0.9660856042406724) - 0.8e1*_hc7[0]*(0.5e1*_t68 - 0.3e1)*(26.022442225495344*_t62 - 225.52783262095965*_t63 + 676.58349786287894*_t64 - 821.565675976353*_t65 + 346.88328541223793*_t66 - 0.47313531319082443) - 23.293093790933288*_hc7[0] + 0.2e1*_t61*(-218.75*_t62 + 196.875*_t63 + 46.875)*(-0.70e2*_t68 + 0.63e2*_t69 + 0.15e2) + 121.51546320658139*_t61 + 171.00598176198401*_t62 - 1482.0518419371948*_t63 + 4446.1555258115843*_t64 - 5398.9031384854952*_t65 + 2279.5368806938758*_t66 - _t67*(-12.512105244475082*_t62 + 11.260894720027574*_t63 + 2.6811654095303747) + _t67*(130.75429245295251*_t62 - 784.52575471771505*_t63 + 1905.2768328858794*_t64 - 2011.1255458239838*_t65 + 767.88429931461201*_t66 - 6.0348134978285773) + _t70*(6.9280111350953355*_t62 - 2.3093370450317785) - _t70*(-4.20020760839241*_t62 + 4.900242209791145*_t63 + 0.420020760839241) + _t70*(28.998694465148746*_t62 - 86.996083395446237*_t63 + 63.797127823327241*_t64 - 1.3808902126261307) + _t70*(-42.263892297001965*_t62 + 232.4514076335108*_t63 - 402.91577323141873*_t64 + 215.84773565968861*_t65 + 1.1739970082500546) + _t73*(6.4310789987725649*_t62 - 3.858647399263539) + _t73*(-83.91658965464552*_t62 + 75.524930689180968*_t63 + 17.982126354566897) + _t73*(-85.020354845677063*_t62 + 331.57938389814055*_t63 - 473.68483414020078*_t64 + 223.68450501065037*_t65 + 5.796842375841618) + _t73*(67.193395610302868*_t62 - 403.16037366181721*_t63 + 979.10376460727036*_t64 - 1033.4984181965632*_t65 + 394.60848694777866*_t66 - 3.1012336435524401) - _t74*(-197.17151588062168*_t62 + 177.45436429255951*_t63 + 42.251039117276074) - _t74*(92.735240160062216*_t62 - 556.4114409603733*_t63 + 1351.2849280466209*_t64 - 1426.3563129380998*_t65 + 544.60877403091084*_t66 - 4.2800880073874869) + 29.420134045186539) + 0.128e3*my_piecewise3(_t24, 0, -0.2e1*_hc10[0]*_t38*(22.383829369486489*pow(_hc8[0], 0.7e1) - 24.634519446776477*pow(_hc8[0], 0.5e1) + 3.6312631853467784*((_hc8[0]) * (_hc8[0]) * (_hc8[0])) - _hc8[0]*_t47*(539.98063087775307*pow(_hc8[0], 0.10e2) + 91.947166248533805*_t40 - 551.68299749120283*_t41 + 1339.8015653357783*_t42 - 1414.2349856322104*_t43 - 4.2437153653169449) + 2.7887803634301906*_hc8[0] + 13.929080028872658*pow(_hc9[0], 0.7e1) - _hc9[0]*(10.492497027868044*_t40 - 3.497499009289348) + _hc9[0]*(-32.921665064702127*_t40 + 181.0691578558617*_t41 - 313.85320695016028*_t42 + 168.13564658044301*_t43 + 0.91449069624172575) + 1.2900096158738523*_hc9[0] + _t39*(5.5666918275065049*_t40 - 3.340015096503903) + 10.122833804966692*_t39 + 7.4846539418692013*_t40 - 26.085787534396765*_t41 + 45.215365059621059*_t42 - 24.222516996225568*_t43 + _t44*(12.523711511549914*_t40 - 4.1745705038499715) + _t44*(-246.09375*_t40 + 1353.515625*_t41 - 2346.09375*_t42 + 1256.8359375*_t43 + 6.8359375) - 17.715459474491766*_t44 - _t45*(-68.771797657860189*_t40 + 378.24488711823104*_t41 - 655.62447100493381*_t42 + 351.22739518121454*_t43 + 1.9103277127183386) + _t46*(6.827792512147549*_t40 - 4.0966755072885294) - 22.05988705553151*_t46 - _t47*(-147.46906693688943*_t40 + 811.07986815289189*_t41 - 1405.8717714650126*_t42 + 753.14559185625675*_t43 + 4.0963629704691509) - 0.741733663187089)) + 0.128e3*my_piecewise3(_t49, 0, -0.2e1*_hc13[0]*_t51*(22.383829369486489*pow(_hc11[0], 0.7e1) - 24.634519446776477*pow(_hc11[0], 0.5e1) + 3.6312631853467784*((_hc11[0]) * (_hc11[0]) * (_hc11[0])) - _hc11[0]*_t60*(539.98063087775307*pow(_hc11[0], 0.10e2) + 91.947166248533805*_t53 - 551.68299749120283*_t54 + 1339.8015653357783*_t55 - 1414.2349856322104*_t56 - 4.2437153653169449) + 2.7887803634301906*_hc11[0] + 13.929080028872658*pow(_hc12[0], 0.7e1) - _hc12[0]*(10.492497027868044*_t53 - 3.497499009289348) + _hc12[0]*(-32.921665064702127*_t53 + 181.0691578558617*_t54 - 313.85320695016028*_t55 + 168.13564658044301*_t56 + 0.91449069624172575) + 1.2900096158738523*_hc12[0] + _t52*(5.5666918275065049*_t53 - 3.340015096503903) + 10.122833804966692*_t52 + 7.4846539418692013*_t53 - 26.085787534396765*_t54 + 45.215365059621059*_t55 - 24.222516996225568*_t56 + _t57*(12.523711511549914*_t53 - 4.1745705038499715) + _t57*(-246.09375*_t53 + 1353.515625*_t54 - 2346.09375*_t55 + 1256.8359375*_t56 + 6.8359375) - 17.715459474491766*_t57 - _t58*(-68.771797657860189*_t53 + 378.24488711823104*_t54 - 655.62447100493381*_t55 + 351.22739518121454*_t56 + 1.9103277127183386) + _t59*(6.827792512147549*_t53 - 4.0966755072885294) - 22.05988705553151*_t59 - _t60*(-147.46906693688943*_t53 + 811.07986815289189*_t54 - 1405.8717714650126*_t55 + 753.14559185625675*_t56 + 4.0963629704691509) - 0.741733663187089))));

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
  const double gab = sigma[1];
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
  const double _t13 = _t10*_t12;
  const double _t14 = my_piecewise3(_t6, _t7, _t13);
  const double _t15 = (0.1e1 / (_t11));
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = M_CBRTPI;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = POW_1_3(0.12e2);
  const double _t20 = _t18*_t19;
  const double _t21 = _t16*_t20;
  const double _t22 = _t14*_t21;
  const double _t23 = 0.2e1*nb;
  const double _t24 = -_t23 + _t4;
  const double _t25 = -_t2*_t24 <= 0;
  const double _t26 = (0.1e1 / (POW_1_3(nb)));
  const double _t27 = _t26*_t8;
  const double _t28 = _t12*_t27;
  const double _t29 = my_piecewise3(_t25, _t7, _t28);
  const double _t30 = _t21*_t29;
  const double _t31 = POW_1_3(0.6e1)*_t18;
  const double _t32 = _t16*_t31;
  const double _t33 = na - nb;
  const double _t34 = _t2*_t33;
  const double _t35 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t36 = _t35*ta;
  const double _t37 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t38 = _t37*tb;
  const double _t39 = sqrt(gaa);
  const double _t40 = (0.1e1 / (na * POW_1_3(na)));
  const double _t41 = _t39*_t40;
  const double _t42 = sqrt(gbb);
  const double _t43 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t44 = _t42*_t43;
  const double _t45 = _t2*_t3;
  const double _t46 = _t45 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t47 = my_piecewise3(_t6, p->zeta_threshold, _t45);
  const double _t49 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t50 = _t49 + _t8;
  const double _t51 = (_t50 * _t50 * _t50);
  const double _t52 = (0.1e1 / (_t51));
  const double _t53 = (M_PI * M_PI);
  const double _t54 = 0.1e1 - M_LN2;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = _t53*_t55;
  const double _t57 = _t52*_t56;
  const double _t59 = (0.1e1 / (_t14));
  const double _t60 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t61 = _t60*gaa;
  const double _t62 = _t59*_t61;
  const double _t63 = (0.1e1 / (_t50 * _t50));
  const double _t64 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t65 = (M_PI * M_PI * M_CBRTPI);
  const double _t66 = _t64*_t65;
  const double _t67 = _t11*_t66;
  const double _t75 = (0.1e1 / (_t53));
  const double _t76 = _t54*_t75;
  const double _t77 = _t51*_t76;
  const double _t112 = _t2*_t23;
  const double _t113 = _t112 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t114 = my_piecewise3(_t25, p->zeta_threshold, _t112);
  const double _t117 = (0.1e1 / (_t29));
  const double _t118 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t119 = _t118*gbb;
  const double _t120 = _t117*_t119;
  const double _t221 = (POW_1_3(na) * POW_1_3(na));
  const double _t222 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t223 = _t222*_t8;
  const double _t224 = _t221*_t223;
  const double _t225 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t226 = _t223*_t225;
  const double _t227 = my_piecewise3(_t25, _t49, _t226) + my_piecewise3(_t6, _t49, _t224);
  const double _t228 = (_t227 * _t227 * _t227);
  const double _t231 = (_t227 * _t227);
  const double _t234 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t235 = _t234*(gaa + 0.2e1*gab + gbb);
  const double _t244 = (0.1e1 / 0.128e3)*_t1;
  const double _t245 = (0.1e1 / (_t1 * _t1));
  const double _t248 = (0.1e1 / 0.6e1)*_t223;
  const double _t249 = 0.3e1*my_piecewise3(_t25, 0, _t248*_t26);
  const double _t250 = -_t2*_t29;
  const double _t251 = _t249 + _t250;
  const double _t252 = 0.16e2*_t15;
  const double _t253 = _t20*_t252;
  const double _t259 = (M_PI * M_CBRTPI * M_CBRTPI)*_t19*_t252/_t50;
  const double _t261 = _t222*_t66;
  const double _t264 = M_CBRT2;
  const double _t265 = 0.3e1*_t53;
  const double _t266 = _t264*_t265;
  const double _t268 = 0.24e2*(M_PI * M_PI * M_PI * M_PI)*_t52;
  const double _t272 = _t50*_t75;
  const double _t274 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t277 = _t9*ta;
  const double _t342 = 0.4e1*_t39;
  const double _t343 = (0.1e1 / 0.3e1)*_t274;
  const double _t363 = 0.2e1*_t2;
  const double _t366 = -_t14*_t2;
  const double _t367 = _t11/na;
  const double _t368 = 0.3e1*my_piecewise3(_t6, 0, (0.1e1 / 0.6e1)*_t10*(_t222 - _t367));
  const double _t369 = _t366 + _t368;
  const double _t376 = 0.8e1*_t66;
  const double _t378 = _t264*_t369;
  const double _t384 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t389 = (0.2e1 / 0.3e1)*_t8/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t390 = -_t225*_t389;
  const double _t391 = (0.2e1 / 0.3e1)*_t223;
  const double _t392 = _t391*(-_t2*_t221 + _t9);
  const double _t394 = -_t2*_t24 <= 0;
  const double _t396 = -_t2*_t5 <= 0;
  const double _t398 = my_piecewise3(_t394, _t49, _t226) + my_piecewise3(_t396, _t49, _t224);
  const double _t399 = (0.1e1 / (_t398 * _t398 * _t398));
  const double _t402 = -_t2*_t33;
  const double _t404 = (0.1e1 / (_t398));
  const double _t405 = _t404*(my_piecewise3(_t394, 0, _t390) + my_piecewise3(_t396, 0, _t392));
  const double _t408 = (0.1e1 / (_t398 * _t398));
  const double _t419 = (0.1e1 / 0.3072e4)*_t1;
  const double _t422 = 0.3e1*my_piecewise3(_t6, 0, _t248*_t9);
  const double _t423 = _t366 + _t422;
  const double _t425 = _t264*_t423;
  const double _t427 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t429 = _t26*tb;
  const double _t441 = 0.4e1*_t42;
  const double _t442 = (0.1e1 / 0.3e1)*_t427;
  const double _t463 = _t11/nb;
  const double _t464 = 0.3e1*my_piecewise3(_t25, 0, (0.1e1 / 0.6e1)*_t27*(_t222 - _t463));
  const double _t465 = _t250 + _t464;
  const double _t469 = -_t221*_t389;
  const double _t470 = _t391*(-_t2*_t225 + _t26);
  const double _t471 = _t404*(my_piecewise3(_t394, 0, _t470) + my_piecewise3(_t396, 0, _t469));
  const double _t473 = _t40/_t39;
  const double _t488 = (0.1e1 / 0.384e3)*_t11*_t17*_t50*_t64;
  const double _t492 = (0.1e1 / 0.512e3)*_t1;
  const double _t494 = _t43/_t42;
  double _hc0[3];
  f_pw(p, _t22, 0.1e1, _hc0);
  double _hc1[3];
  mbeta(p, _t22, 0, _hc1);
  double _hc2[3];
  f_pw(p, _t30, -0.1e1, _hc2);
  double _hc3[3];
  mbeta(p, _t30, 0, _hc3);
  double _hc4[3];
  f_pw(p, _t32, _t34, _hc4);
  double _hc5[3];
  mbeta(p, _t32, 0, _hc5);
  double _hc6[3];
  coach_wos(p, _t36, _t38, _hc6);
  double _hc7[3];
  coach_uos(p, _t41, _t44, _hc7);
  double _hc8[3];
  coach_v(p, _t41, _t36, _hc8);
  double _hc9[3];
  b97_u(p, 0.01, _t41, _hc9);
  double _hc10[3];
  coach_beta(p, _t41, _t36, _hc10);
  double _hc11[3];
  coach_v(p, _t44, _t38, _hc11);
  double _hc12[3];
  b97_u(p, 0.01, _t44, _hc12);
  double _hc13[3];
  coach_beta(p, _t44, _t38, _hc13);
  double _hc14[5];
  xchan(p, na, gaa, 0, ta, _hc14);
  double _hc15[5];
  xchan(p, nb, gbb, 0, tb, _hc15);
  const double _t48 = 0.8e1*_hc0[0];
  const double _t58 = xc_expm1(-_t48*_t57);
  const double _t68 = _hc1[0]*_t67;
  const double _t69 = _t55/_t58;
  const double _t70 = _t63*_t68*_t69;
  const double _t71 = _t62*_t70;
  const double _t72 = (0.1e1 / 0.6e1)*_t71;
  const double _t73 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t72));
  const double _t74 = _t58*_t73;
  const double _t78 = _t77*xc_log1p(-_t74);
  const double _t79 = my_piecewise3(_t46, 0, (0.1e1 / 0.2e1)*_t47*(_hc0[0] + (0.1e1 / 0.8e1)*_t78));
  const double _t80 = 10.122833804966692*_hc9[0];
  const double _t81 = ((_hc8[0]) * (_hc8[0]));
  const double _t82 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t83 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t84 = pow(_hc8[0], 0.5e1);
  const double _t85 = pow(_hc8[0], 0.6e1);
  const double _t86 = pow(_hc8[0], 0.7e1);
  const double _t87 = pow(_hc8[0], 0.8e1);
  const double _t88 = ((_hc9[0]) * (_hc9[0]) * (_hc9[0]) * (_hc9[0]));
  const double _t89 = ((_hc9[0]) * (_hc9[0]));
  const double _t90 = 22.05988705553151*_t89;
  const double _t91 = 10.492497027868044*_t81 - 3.497499009289348;
  const double _t92 = 5.5666918275065049*_t81;
  const double _t93 = _t92 - 3.340015096503903;
  const double _t94 = _hc8[0]*_t93;
  const double _t95 = 12.523711511549914*_t81 - 4.1745705038499715;
  const double _t96 = 6.827792512147549*_t81;
  const double _t97 = _t96 - 4.0966755072885294;
  const double _t98 = _hc8[0]*_t89;
  const double _t99 = -32.921665064702127*_t81 + 181.0691578558617*_t83 - 313.85320695016028*_t85 + 168.13564658044301*_t87 + 0.91449069624172575;
  const double _t100 = -246.09375*_t81 + 1353.515625*_t83 - 2346.09375*_t85 + 1256.8359375*_t87 + 6.8359375;
  const double _t101 = -68.771797657860189*_t81 + 378.24488711823104*_t83 - 655.62447100493381*_t85 + 351.22739518121454*_t87 + 1.9103277127183386;
  const double _t102 = ((_hc9[0]) * (_hc9[0]) * (_hc9[0]));
  const double _t103 = -147.46906693688943*_t81 + 811.07986815289189*_t83 - 1405.8717714650126*_t85 + 753.14559185625675*_t87 + 4.0963629704691509;
  const double _t104 = 91.947166248533805*_t81;
  const double _t105 = pow(_hc8[0], 0.10e2);
  const double _t106 = _t104 + 539.98063087775307*_t105 - 551.68299749120283*_t83 + 1339.8015653357783*_t85 - 1414.2349856322104*_t87 - 4.2437153653169449;
  const double _t107 = _hc8[0]*_t102;
  const double _t108 = _hc8[0]*_t80 - _hc8[0]*_t90 + 2.7887803634301906*_hc8[0] + 13.929080028872658*pow(_hc9[0], 0.7e1) - _hc9[0]*_t91 + _hc9[0]*_t94 + _hc9[0]*_t99 + 1.2900096158738523*_hc9[0] + _t100*_t88 - _t101*_t89 - _t102*_t103 - _t106*_t107 + 7.4846539418692013*_t81 + 3.6312631853467784*_t82 - 26.085787534396765*_t83 - 24.634519446776477*_t84 + 45.215365059621059*_t85 + 22.383829369486489*_t86 - 24.222516996225568*_t87 + _t88*_t95 - 17.715459474491766*_t88 + _t97*_t98 - 0.741733663187089;
  const double _t109 = _hc10[0]*_t108;
  const double _t110 = 0.2e1*_t109;
  const double _t111 = my_piecewise3(_t46, 0, -_t110*_t79);
  const double _t115 = 0.8e1*_hc2[0];
  const double _t116 = xc_expm1(-_t115*_t57);
  const double _t121 = _hc3[0]*_t67;
  const double _t122 = _t55/_t116;
  const double _t123 = _t121*_t122*_t63;
  const double _t124 = _t120*_t123;
  const double _t125 = (0.1e1 / 0.6e1)*_t124;
  const double _t126 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t125));
  const double _t127 = _t116*_t126;
  const double _t128 = _t77*xc_log1p(-_t127);
  const double _t129 = my_piecewise3(_t113, 0, (0.1e1 / 0.2e1)*_t114*(_hc2[0] + (0.1e1 / 0.8e1)*_t128));
  const double _t130 = 10.122833804966692*_hc12[0];
  const double _t131 = ((_hc11[0]) * (_hc11[0]));
  const double _t132 = ((_hc11[0]) * (_hc11[0]) * (_hc11[0]));
  const double _t133 = ((_hc11[0]) * (_hc11[0]) * (_hc11[0]) * (_hc11[0]));
  const double _t134 = pow(_hc11[0], 0.5e1);
  const double _t135 = pow(_hc11[0], 0.6e1);
  const double _t136 = pow(_hc11[0], 0.7e1);
  const double _t137 = pow(_hc11[0], 0.8e1);
  const double _t138 = ((_hc12[0]) * (_hc12[0]) * (_hc12[0]) * (_hc12[0]));
  const double _t139 = ((_hc12[0]) * (_hc12[0]));
  const double _t140 = 22.05988705553151*_t139;
  const double _t141 = 10.492497027868044*_t131 - 3.497499009289348;
  const double _t142 = 5.5666918275065049*_t131;
  const double _t143 = _t142 - 3.340015096503903;
  const double _t144 = _hc11[0]*_t143;
  const double _t145 = 12.523711511549914*_t131 - 4.1745705038499715;
  const double _t146 = 6.827792512147549*_t131;
  const double _t147 = _t146 - 4.0966755072885294;
  const double _t148 = _hc11[0]*_t139;
  const double _t149 = -32.921665064702127*_t131 + 181.0691578558617*_t133 - 313.85320695016028*_t135 + 168.13564658044301*_t137 + 0.91449069624172575;
  const double _t150 = -246.09375*_t131 + 1353.515625*_t133 - 2346.09375*_t135 + 1256.8359375*_t137 + 6.8359375;
  const double _t151 = -68.771797657860189*_t131 + 378.24488711823104*_t133 - 655.62447100493381*_t135 + 351.22739518121454*_t137 + 1.9103277127183386;
  const double _t152 = ((_hc12[0]) * (_hc12[0]) * (_hc12[0]));
  const double _t153 = -147.46906693688943*_t131 + 811.07986815289189*_t133 - 1405.8717714650126*_t135 + 753.14559185625675*_t137 + 4.0963629704691509;
  const double _t154 = 91.947166248533805*_t131;
  const double _t155 = pow(_hc11[0], 0.10e2);
  const double _t156 = -551.68299749120283*_t133 + 1339.8015653357783*_t135 - 1414.2349856322104*_t137 + _t154 + 539.98063087775307*_t155 - 4.2437153653169449;
  const double _t157 = _hc11[0]*_t152;
  const double _t158 = _hc11[0]*_t130 - _hc11[0]*_t140 + 2.7887803634301906*_hc11[0] + 13.929080028872658*pow(_hc12[0], 0.7e1) - _hc12[0]*_t141 + _hc12[0]*_t144 + _hc12[0]*_t149 + 1.2900096158738523*_hc12[0] + 7.4846539418692013*_t131 + 3.6312631853467784*_t132 - 26.085787534396765*_t133 - 24.634519446776477*_t134 + 45.215365059621059*_t135 + 22.383829369486489*_t136 - 24.222516996225568*_t137 + _t138*_t145 + _t138*_t150 - 17.715459474491766*_t138 - _t139*_t151 + _t147*_t148 - _t152*_t153 - _t156*_t157 - 0.741733663187089;
  const double _t159 = _hc13[0]*_t158;
  const double _t160 = 0.2e1*_t159;
  const double _t161 = my_piecewise3(_t113, 0, -_t129*_t160);
  const double _t162 = ((_hc6[0]) * (_hc6[0]));
  const double _t163 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t164 = pow(_hc6[0], 0.6e1);
  const double _t165 = pow(_hc6[0], 0.8e1);
  const double _t166 = pow(_hc6[0], 0.10e2);
  const double _t167 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]));
  const double _t168 = pow(_hc7[0], 0.5e1);
  const double _t169 = pow(_hc7[0], 0.7e1);
  const double _t170 = -12.512105244475082*_t162 + 11.260894720027574*_t163 + 2.6811654095303747;
  const double _t171 = 0.16e2*_hc6[0];
  const double _t172 = _t170*_t171;
  const double _t173 = 6.9280111350953355*_t162 - 2.3093370450317785;
  const double _t174 = ((_hc7[0]) * (_hc7[0]));
  const double _t175 = -0.30e2*_t174;
  const double _t176 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]));
  const double _t177 = _t175 + 0.35e2*_t176 + 0.3e1;
  const double _t178 = 0.2e1*_t177;
  const double _t179 = -4.20020760839241*_t162 + 4.900242209791145*_t163 + 0.420020760839241;
  const double _t180 = -181.72388305495366*_t162 + 163.5514947494583*_t163 + 38.940832083204357;
  const double _t181 = _hc6[0]*_t180;
  const double _t182 = 6.4310789987725649*_t162 - 3.858647399263539;
  const double _t183 = pow(_hc7[0], 0.6e1);
  const double _t184 = 0.429e3*_t183;
  const double _t185 = _hc7[0]*(0.315e3*_t174 - 0.693e3*_t176 + _t184 - 0.35e2);
  const double _t186 = _hc6[0]*_t185;
  const double _t187 = _t182*_t186;
  const double _t188 = -0.70e2*_t174 + 0.63e2*_t176 + 0.15e2;
  const double _t189 = 0.2e1*_t188;
  const double _t190 = -218.75*_t162 + 196.875*_t163 + 46.875;
  const double _t191 = _hc6[0]*_hc7[0];
  const double _t192 = _t190*_t191;
  const double _t193 = 130.75429245295251*_t162 - 784.52575471771505*_t163 + 1905.2768328858794*_t164 - 2011.1255458239838*_t165 + 767.88429931461201*_t166 - 6.0348134978285773;
  const double _t194 = 28.998694465148746*_t162 - 86.996083395446237*_t163 + 63.797127823327241*_t164 - 1.3808902126261307;
  const double _t195 = 0.3e1*_t174 - 0.1e1;
  const double _t196 = 0.8e1*_t195;
  const double _t197 = -55.17463738212705*_t162 + 215.1810857902955*_t163 - 307.40155112899356*_t164 + 145.16184358869141*_t165 + 3.7619070942359352;
  const double _t198 = _hc6[0]*_t197;
  const double _t199 = -197.17151588062168*_t162 + 177.45436429255951*_t163 + 42.251039117276074;
  const double _t200 = 0.105e3*_t174 - 0.315e3*_t176 + 0.231e3*_t183 - 0.5e1;
  const double _t201 = _hc6[0]*_t200;
  const double _t202 = _t199*_t201;
  const double _t203 = -9.660856042406724*_t162 + 11.270998716141178*_t163 + 0.9660856042406724;
  const double _t204 = _t185*_t203;
  const double _t205 = -83.91658965464552*_t162 + 75.524930689180968*_t163 + 17.982126354566897;
  const double _t206 = _t186*_t205;
  const double _t207 = -42.263892297001965*_t162 + 232.4514076335108*_t163 - 402.91577323141873*_t164 + 215.84773565968861*_t165 + 1.1739970082500546;
  const double _t208 = 0.5e1*_t174;
  const double _t209 = _t208 - 0.3e1;
  const double _t210 = 0.8e1*_t209;
  const double _t211 = 26.022442225495344*_t162 - 225.52783262095965*_t163 + 676.58349786287894*_t164 - 821.565675976353*_t165 + 346.88328541223793*_t166 - 0.47313531319082443;
  const double _t212 = _hc7[0]*_t211;
  const double _t213 = -85.020354845677063*_t162 + 331.57938389814055*_t163 - 473.68483414020078*_t164 + 223.68450501065037*_t165 + 5.796842375841618;
  const double _t214 = _t186*_t213;
  const double _t215 = 92.735240160062216*_t162 - 556.4114409603733*_t163 + 1351.2849280466209*_t164 - 1426.3563129380998*_t165 + 544.60877403091084*_t166 - 4.2800880073874869;
  const double _t216 = _t201*_t215;
  const double _t217 = 67.193395610302868*_t162 - 403.16037366181721*_t163 + 979.10376460727036*_t164 - 1033.4984181965632*_t165 + 394.60848694777866*_t166 - 3.1012336435524401;
  const double _t218 = _t186*_t217;
  const double _t219 = 121.51546320658139*_hc6[0]*_hc7[0] - 49.986723974708128*_hc6[0] + _hc7[0]*_t171*_t193 - _hc7[0]*_t172 - 23.293093790933288*_hc7[0] + 171.00598176198401*_t162 - 1482.0518419371948*_t163 + 4446.1555258115843*_t164 - 5398.9031384854952*_t165 + 2279.5368806938758*_t166 - 189.65363257186267*_t167 + 976.24605902446504*_t168 - 843.91768445787381*_t169 + _t173*_t178 - _t178*_t179 - _t178*_t181 + _t178*_t194 + _t178*_t207 + _t187 + _t189*_t192 - _t196*_t198 - _t202 - _t204 + _t206 - _t210*_t212 + _t214 - _t216 + _t218 + 29.420134045186539;
  const double _t220 = 0.8e1*_hc4[0];
  const double _t229 = _t220*_t56;
  const double _t230 = xc_expm1(-_t229/_t228);
  const double _t232 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc5[0];
  const double _t233 = _t232*_t65;
  const double _t236 = _t233*_t235;
  const double _t237 = _t236*_t55/(_t230*_t231);
  const double _t238 = (0.1e1 / 0.3e1)*_t237;
  const double _t239 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t238));
  const double _t240 = _t230*_t239;
  const double _t241 = _t76*xc_log1p(-_t240);
  const double _t242 = -0.8e1*_t129 + _t220 + _t228*_t241 - 0.8e1*_t79;
  const double _t243 = _t219*_t242;
  const double _t246 = 0.12e2*_t115 + 0.12e2*_t128;
  const double _t247 = _t246*my_piecewise3(_t25, 0, -_t23*_t245);
  const double _t254 = _hc2[2]*_t253;
  const double _t255 = _t251*_t254;
  const double _t256 = (0.1e1 / ((_t127 - 0.1e1)));
  const double _t257 = _hc2[2]*(_t116 + 0.1e1);
  const double _t258 = _t251*_t257;
  const double _t260 = _t126*_t259;
  const double _t262 = _hc3[0]*_t261;
  const double _t263 = _t117*_t121;
  const double _t267 = _hc3[2]*_t266;
  const double _t269 = _hc3[0]*_t122*_t264*_t268;
  const double _t270 = _t126 + 0.1e1;
  const double _t271 = _t120*_t270/(_t124 + 0.6e1);
  const double _t273 = _t272*(_t258*_t260 + _t271*(-_t249*_t263 + _t251*_t267 + _t258*_t269 + _t262));
  const double _t275 = _hc7[2]*_t39;
  const double _t276 = 486.06185282632557*_hc6[0];
  const double _t278 = _hc6[2]*_t277;
  const double _t279 = 1710.0598176198401*_hc6[0];
  const double _t280 = 607.57731603290696*_hc7[0];
  const double _t281 = 2275.8435908623521*_t174;
  const double _t282 = 19524.921180489301*_t176;
  const double _t283 = 23629.695164820467*_t183;
  const double _t284 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t285 = 29641.036838743896*_t284;
  const double _t286 = pow(_hc6[0], 0.5e1);
  const double _t287 = 133384.66577434753*_t286;
  const double _t288 = pow(_hc6[0], 0.7e1);
  const double _t289 = 215956.12553941981*_t288;
  const double _t290 = pow(_hc6[0], 0.9e1);
  const double _t291 = 113976.84403469379*_t290;
  const double _t292 = 0.64e2*_hc6[0];
  const double _t293 = _t275*_t292;
  const double _t294 = -62.560526222375409*_t162 + 93.840789333563114*_t163 + 4.4686090158839578;
  const double _t295 = 0.48e2*_hc7[0];
  const double _t296 = _t278*_t295;
  const double _t297 = _hc6[0]*_t177;
  const double _t298 = 138.56022270190671*_t297;
  const double _t299 = 0.7e1*_t174 - 0.3e1;
  const double _t300 = 0.160e3*_t299;
  const double _t301 = _hc7[0]*_t300;
  const double _t302 = _t275*_t301;
  const double _t303 = _t180*_t191;
  const double _t304 = _t300*_t303;
  const double _t305 = 32.668281398607633*_t162 - 14.0006920279747;
  const double _t306 = 0.6e1*_t278;
  const double _t307 = _t297*_t306;
  const double _t308 = _t191*_t197;
  const double _t309 = 0.192e3*_t308;
  const double _t310 = -0.14e2*_t174 + 0.21e2*_t176 + 0.1e1;
  const double _t311 = 0.120e3*_hc6[0]*_t190*_t310;
  const double _t312 = _t177*(-908.61941527476831*_t162 + 1362.9291229121525*_t163 + 64.901386805340595);
  const double _t313 = 0.135e3*_t174 - 0.495e3*_t176 + _t184 - 0.5e1;
  const double _t314 = 0.28e2*_t313;
  const double _t315 = _hc6[0]*_t314;
  const double _t316 = _t275*_t315;
  const double _t317 = -579.97388930297491*_t162 + 637.97127823327241*_t163 + 96.662314883829152;
  const double _t318 = _t191*(_t175 + 0.33e2*_t176 + 0.5e1);
  const double _t319 = 0.168e3*_t318;
  const double _t320 = _t275*_t319;
  const double _t321 = _hc7[0]*_t188*(-1093.75*_t162 + 1640.6250000000002*_t163 + 78.125);
  const double _t322 = 32.155394993862824*_t162 - 6.4310789987725649;
  const double _t323 = 0.3e1*_t185;
  const double _t324 = _t278*_t323;
  const double _t325 = 653.77146226476255*_t162 - 6537.7146226476253*_t163 + 22228.229717001926*_t164 - 30166.883187359757*_t165 + 14077.878820767887*_t166 - 10.058022496380962;
  const double _t326 = 0.3e1*_t186*(75.139991440941187*_t162 - 32.20285347468908);
  const double _t327 = _t203*_t314;
  const double _t328 = 0.24e2*_t278;
  const double _t329 = _t195*(-275.87318691063525*_t162 + 1793.1757149191291*_t163 - 3586.3514298382583*_t164 + 2177.4276538303711*_t165 + 6.269845157059892);
  const double _t330 = -985.85757940310839*_t162 + 1478.7863691046626*_t163 + 70.418398528793456;
  const double _t331 = 0.3e1*_t200;
  const double _t332 = _t278*_t331;
  const double _t333 = 1549.676050890072*_t162 - 4029.1577323141873*_t163 + 2877.9698087958481*_t164 - 140.87964099000655;
  const double _t334 = -419.5829482732276*_t162 + 629.37442240984139*_t163 + 29.970210590944828;
  const double _t335 = _t191*_t209*(-1503.518884139731*_t162 + 6765.8349786287894*_t163 - 10954.20901301804*_t164 + 5781.3880902039655*_t165 + 86.741474084984479);
  const double _t336 = _t211*(_t208 - 0.1e1);
  const double _t337 = 0.96e2*_t336;
  const double _t338 = -425.10177422838532*_t162 + 2763.1615324845046*_t163 - 5526.3230649690091*_t164 + 3355.2675751597555*_t165 + 9.6614039597360299;
  const double _t339 = 463.67620080031108*_t162 - 4636.7620080031108*_t163 + 15764.990827210577*_t164 - 21395.344694071497*_t165 + 9984.4941905666986*_t166 - 7.1334800123124782;
  const double _t340 = 335.96697805151434*_t162 - 3359.6697805151434*_t163 + 11422.877253751488*_t164 - 15502.476272948447*_t165 + 7234.4889273759421*_t166 - 5.1687227392540668;
  const double _t341 = 0.8e1*_t242;
  const double _t344 = _t108*_t79;
  const double _t345 = _hc9[1]*_t39;
  const double _t346 = _hc8[0]*_hc9[0];
  const double _t347 = pow(_hc9[0], 0.6e1);
  const double _t348 = _hc9[1]*_t91;
  const double _t349 = _hc8[2]*_t39;
  const double _t350 = _hc8[1]*_t277;
  const double _t351 = 0.4e1*_t349 + 0.5e1*_t350;
  const double _t352 = 20.984994055736088*_t346;
  const double _t353 = 123.17259723388238*_t83;
  const double _t354 = 193.78013596980454*_t86;
  const double _t355 = _hc9[0]*_t101;
  const double _t356 = 0.12e2*_t345;
  const double _t357 = 0.3e1*_hc9[0];
  const double _t358 = _t106*_t98;
  const double _t359 = 0.3e1*_t351;
  const double _t360 = _hc8[0]*_t88;
  const double _t361 = 0.3e1*_t89;
  const double _t362 = _hc10[0]*_t79;
  const double _t364 = 0.12e2*_t48 + 0.12e2*_t78;
  const double _t365 = _t364*my_piecewise3(_t6, 0, _t363*(-_t2*na + 0.1e1));
  const double _t370 = _hc0[2]*_t253;
  const double _t371 = _t369*_t370;
  const double _t372 = (0.1e1 / ((_t74 - 0.1e1)));
  const double _t373 = _hc0[2]*(_t58 + 0.1e1);
  const double _t374 = _t259*_t373*_t73;
  const double _t375 = _hc1[0]*_t261;
  const double _t377 = _t59*_t68;
  const double _t379 = _hc1[2]*_t265;
  const double _t380 = _hc1[0]*_t268*_t373*_t69;
  const double _t381 = _t73 + 0.1e1;
  const double _t382 = _t381*_t62/(_t71 + 0.6e1);
  const double _t383 = _t272*(_t369*_t374 + _t382*(-_hc1[0]*_t367*_t376 - _t368*_t377 + _t375 + _t378*_t379 + _t378*_t380));
  const double _t385 = _hc4[2]*_t31*_t384;
  const double _t386 = 0.32e2*_t385;
  const double _t387 = _hc4[1]*_t2;
  const double _t388 = 0.192e3*_t387;
  const double _t393 = 0.72e2*_t231*_t241;
  const double _t395 = (0.1e1 / ((_t116*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.6e1)*_t119*_t123/my_piecewise3(_t394, _t7, _t28))) - 0.1e1)));
  const double _t397 = (0.1e1 / ((_t58*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.6e1)*_t61*_t70/my_piecewise3(_t396, _t7, _t13))) - 0.1e1)));
  const double _t400 = xc_expm1(-_t229*_t399);
  const double _t401 = _t400 + 0.1e1;
  const double _t403 = 0.6e1*_t387;
  const double _t406 = 0.18e2*_hc4[0];
  const double _t407 = _t401*(_t385 - _t403*(_t402 + 0.1e1) + _t405*_t406);
  const double _t409 = _t55/_t400;
  const double _t410 = _t236*_t408*_t409;
  const double _t411 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.3e1)*_t410));
  const double _t412 = 0.32e2*_t404*_t411*_t53;
  const double _t413 = 0.12e2*_t233;
  const double _t414 = 0.8e1*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t232*_t399*_t409;
  const double _t415 = _hc5[2]*_t266*_t384 + 0.14e2*_t2*_t233;
  const double _t416 = _t235*(_t411 + 0.1e1)/(_t410 + 0.3e1);
  const double _t417 = (0.1e1 / ((_t400*_t411 - 0.1e1)));
  const double _t418 = _t228*_t408*_t417*_t75;
  const double _t420 = _t111 + _t161 + (0.1e1 / 0.128e3)*_t243;
  const double _t421 = _t364*my_piecewise3(_t6, 0, -_t245*_t3);
  const double _t424 = _t370*_t423;
  const double _t426 = _t272*(_t374*_t423 + _t382*(_t375 - _t377*_t422 + _t379*_t425 + _t380*_t425));
  const double _t428 = _hc7[1]*_t42;
  const double _t430 = _hc6[1]*_t429;
  const double _t431 = _t292*_t428;
  const double _t432 = _t295*_t430;
  const double _t433 = _t301*_t428;
  const double _t434 = 0.6e1*_t430;
  const double _t435 = _t297*_t434;
  const double _t436 = _t315*_t428;
  const double _t437 = _t319*_t428;
  const double _t438 = _t323*_t430;
  const double _t439 = 0.24e2*_t430;
  const double _t440 = _t331*_t430;
  const double _t443 = _t129*_t158;
  const double _t444 = _hc12[1]*_t42;
  const double _t445 = _hc11[0]*_hc12[0];
  const double _t446 = pow(_hc12[0], 0.6e1);
  const double _t447 = _hc12[1]*_t141;
  const double _t448 = _hc11[2]*_t42;
  const double _t449 = _hc11[1]*_t429;
  const double _t450 = 0.4e1*_t448 + 0.5e1*_t449;
  const double _t451 = 20.984994055736088*_t445;
  const double _t452 = 123.17259723388238*_t133;
  const double _t453 = 193.78013596980454*_t136;
  const double _t454 = _hc12[0]*_t151;
  const double _t455 = 0.12e2*_t444;
  const double _t456 = 0.3e1*_hc12[0];
  const double _t457 = _t148*_t156;
  const double _t458 = 0.3e1*_t450;
  const double _t459 = _hc11[0]*_t138;
  const double _t460 = 0.3e1*_t139;
  const double _t461 = _hc13[0]*_t129;
  const double _t462 = _t246*my_piecewise3(_t25, 0, _t363*(-_t2*nb + 0.1e1));
  const double _t466 = _t254*_t465;
  const double _t467 = _t257*_t465;
  const double _t468 = _t272*(_t260*_t467 + _t271*(-_hc3[0]*_t376*_t463 + _t262 - _t263*_t464 + _t267*_t465 + _t269*_t467));
  const double _t472 = _t401*(_t385 - _t403*(_t402 - 0.1e1) + _t406*_t471);
  const double _t474 = 0.40e2*_t299;
  const double _t475 = 0.42e2*_t318;
  const double _t476 = 0.2e1*_t242*(0.7e1*_hc6[0]*_t182*_t313 + 0.30e2*_hc6[0]*_t190*_t310 + 0.16e2*_hc6[0]*_t193 + 0.7e1*_hc6[0]*_t205*_t313 + 0.7e1*_hc6[0]*_t213*_t313 + 0.7e1*_hc6[0]*_t217*_t313 + 121.51546320658139*_hc6[0] + 0.40e2*_hc7[0]*_t173*_t299 - _hc7[0]*_t179*_t474 + 0.40e2*_hc7[0]*_t194*_t299 + 0.40e2*_hc7[0]*_t207*_t299 - _t172 - 568.96089771558802*_t174 + 4881.2302951223252*_t176 - 5907.4237912051167*_t183 - _t199*_t475 - 0.7e1*_t203*_t313 - _t215*_t475 - _t303*_t474 - 0.48e2*_t308 - 0.24e2*_t336 - 23.293093790933288);
  const double _t477 = 14.969307883738403*_hc8[0];
  const double _t478 = _hc8[0]*_hc9[1];
  const double _t479 = _hc9[0]*_t478;
  const double _t480 = 10.893789556040335*_t81;
  const double _t481 = 104.34315013758706*_t82;
  const double _t482 = 271.29219035772635*_t84;
  const double _t483 = 156.68680558640543*_t85;
  const double _t484 = _hc9[1]*_t102;
  const double _t485 = 25.047423023099829*_t360;
  const double _t486 = 0.2e1*_hc8[2];
  const double _t487 = 0.4e1*_t484;
  const double _t489 = _hc1[0]*_t381*_t47*_t488*_t59*_t60/(_t72 + 0.1e1);
  const double _t490 = _t17*_t227*_t232*(_t239 + 0.1e1);
  const double _t491 = _t234*_t417*_t490/(_t237 + 0.3e1);
  const double _t493 = (0.1e1 / 0.8e1)*_t177;
  const double _t495 = 14.969307883738403*_hc11[0];
  const double _t496 = _hc11[0]*_hc12[1];
  const double _t497 = _hc12[0]*_t496;
  const double _t498 = 10.893789556040335*_t131;
  const double _t499 = 104.34315013758706*_t132;
  const double _t500 = 271.29219035772635*_t134;
  const double _t501 = 156.68680558640543*_t135;
  const double _t502 = _hc12[1]*_t152;
  const double _t503 = 25.047423023099829*_t459;
  const double _t504 = 0.2e1*_hc11[2];
  const double _t505 = 0.4e1*_t502;
  const double _t506 = _hc3[0]*_t114*_t117*_t118*_t270*_t488/(_t125 + 0.1e1);
  const double _t507 = 0.16e2*_hc7[0];
  const double _t508 = _hc6[0]*_t178;
  const double _t509 = _t242*(342.01196352396802*_hc6[0] + _hc7[0]*_t189*(-656.25*_t162 + 984.375*_t163 + 46.875) + 121.51546320658139*_hc7[0] - _t178*(-545.17164916486099*_t162 + 817.75747374729148*_t163 + 38.940832083204357) + _t185*(19.293236996317695*_t162 - 3.858647399263539) + _t185*(-251.74976896393656*_t162 + 377.62465344590484*_t163 + 17.982126354566897) + _t185*(-255.06106453703119*_t162 + 1657.8969194907027*_t163 - 3315.7938389814055*_t164 + 2013.1605450958533*_t165 + 5.796842375841618) + _t185*(201.5801868309086*_t162 - 2015.801868309086*_t163 + 6853.7263522508926*_t164 - 9301.4857637690685*_t165 + 4340.6933564255653*_t166 - 3.1012336435524401) - _t186*(45.083994864564712*_t162 - 19.321712084813448) - _t191*_t210*(-902.11133048383858*_t162 + 4059.5009871772736*_t163 - 6572.525407810824*_t164 + 3468.8328541223793*_t165 + 52.044884450990688) - _t196*(-165.52391214638115*_t162 + 1075.9054289514775*_t163 - 2151.810857902955*_t164 + 1306.4565922982227*_t165 + 3.7619070942359352) - _t200*(-591.51454764186503*_t162 + 887.27182146279755*_t163 + 42.251039117276074) - _t200*(278.20572048018665*_t162 - 2782.0572048018665*_t163 + 9458.9944963263461*_t164 - 12837.206816442898*_t165 + 5990.6965143400192*_t166 - 4.2800880073874869) - 5928.2073677487791*_t284 + 26676.933154869506*_t286 - 43191.225107883962*_t288 + 22795.368806938758*_t290 + 27.712044540381342*_t297 - _t507*(-37.536315733425246*_t162 + 56.304473600137868*_t163 + 2.6811654095303747) + _t507*(392.26287735885752*_t162 - 3922.6287735885752*_t163 + 13336.937830201156*_t164 - 18100.129912415855*_t165 + 8446.7272924607321*_t166 - 6.0348134978285773) - _t508*(19.60096883916458*_t162 - 8.4004152167848201) + _t508*(-347.98433358178495*_t162 + 382.78276693996344*_t163 + 57.997388930297491) + _t508*(929.80563053404322*_t162 - 2417.4946393885124*_t163 + 1726.7818852775088*_t164 - 84.527784594003929) - 49.986723974708128);

  const double zk = _t2*(_hc14[0] + _hc15[0] + _t244*(0.128e3*_t111 + 0.128e3*_t161 + _t243));
  const double dF_dna = _hc14[4] + _t419*(-_t219*(_t386 + _t388*(_t34 - 0.1e1) - _t393*(my_piecewise3(_t25, 0, _t390) + my_piecewise3(_t6, 0, _t392)) - _t418*(_t407*_t412 + _t416*(_t405*_t413 + _t407*_t414 + _t415)) + 0.192e3*my_piecewise3(_t113, 0, (0.1e1 / 0.192e3)*_t114*(_t255 - _t273*_t395) + (0.1e1 / 0.192e3)*_t247) + 0.192e3*my_piecewise3(_t46, 0, (0.1e1 / 0.192e3)*_t365 + (0.1e1 / 0.192e3)*_t47*(_t371 - _t383*_t397))) - _t274*_t341*(-_t170*_t293 + _t173*_t302 - _t179*_t302 + _t182*_t316 + _t193*_t293 + _t194*_t302 - _t199*_t320 + _t205*_t316 + _t207*_t302 + _t213*_t316 - _t215*_t320 + _t217*_t316 + _t275*_t276 - _t275*_t281 + _t275*_t282 - _t275*_t283 - _t275*_t304 - _t275*_t309 + _t275*_t311 - _t275*_t327 - _t275*_t337 - 93.172375163733152*_t275 + _t278*_t279 + _t278*_t280 - _t278*_t285 + _t278*_t287 - _t278*_t289 + _t278*_t291 + _t278*_t298 - _t278*_t326 - 249.93361987354065*_t278 - _t294*_t296 + _t296*_t325 - _t305*_t307 - _t306*_t312 + _t306*_t321 + _t307*_t317 + _t307*_t333 + _t322*_t324 + _t324*_t334 + _t324*_t338 + _t324*_t340 - _t328*_t329 - _t328*_t335 - _t330*_t332 - _t332*_t339) + 0.3072e4*my_piecewise3(_t113, 0, -_t160*my_piecewise3(_t113, 0, (0.1e1 / 0.192e3)*_t114*(_t255 - _t256*_t273) + (0.1e1 / 0.192e3)*_t247)) + 0.3072e4*my_piecewise3(_t46, 0, -0.2e1*_t109*my_piecewise3(_t46, 0, (0.1e1 / 0.192e3)*_t365 + (0.1e1 / 0.192e3)*_t47*(_t371 - _t372*_t383)) + 0.2e1*_t343*_t344*(0.5e1*_hc10[1]*_t277 + _hc10[2]*_t342) + 0.2e1*_t343*_t362*(0.8e1*_hc8[0]*_hc9[0]*_hc9[1]*_t39*_t97 + 0.4e1*_hc8[0]*_hc9[1]*_t39*_t93 + 40.491335219866768*_hc8[0]*_hc9[1]*_t39 - _hc8[0]*_t351*_t357*(-241.4255438078156*_t81 + 627.70641390032056*_t83 - 448.36172421451468*_t85 + 21.947776709801418) + 25.047423023099829*_hc8[0]*_t351*_t88 + 14.969307883738403*_hc8[0]*_t351 + 13.943901817150953*_hc8[1]*_t9*ta + 11.155121453720762*_hc8[2]*_t39 + 10.122833804966692*_hc9[0]*_t351 + 0.16e2*_hc9[1]*_t100*_t102*_t39 + 0.16e2*_hc9[1]*_t102*_t39*_t95 + 390.01424080843442*_hc9[1]*_t347*_t39 + 0.4e1*_hc9[1]*_t39*_t99 + 5.1600384634954092*_hc9[1]*_t39 - 283.44735159186826*_t102*_t345 + 0.3e1*_t102*(-_t104*_t351 - 1979.9289798850946*_t105*_t351 + 5.6582871537559265*_t349 + 7.0728589421949081*_t350 + 919.47166248533805*_t351*_t83 - 3126.2036524501494*_t351*_t85 + 4242.7049568966313*_t351*_t87) - _t103*_t356*_t89 - _t107*_t359*(1081.4398242038558*_t81 - 2811.7435429300252*_t83 + 2008.388244950018*_t85 - 98.312711291259623) - _t342*_t348 - 176.47909644425208*_t345*_t346 - 0.8e1*_t345*_t355 - _t351*_t352 - _t351*_t353 - _t351*_t354 + 10.893789556040335*_t351*_t81 - 104.34315013758706*_t351*_t82 + 271.29219035772635*_t351*_t84 + 156.68680558640543*_t351*_t85 - _t351*_t90 - _t356*_t358 - _t357*(4.453353462005204*_t349 + 5.5666918275065049*_t350 - _t351*_t92) - _t359*_t360*(-1804.6875*_t81 + 4692.1875*_t83 - 3351.5625*_t85 + 164.0625) - _t359*_t98*(504.32651615764139*_t81 - 1311.2489420098676*_t83 + 936.60638714990544*_t85 - 45.847865105240126) - _t361*(5.4622340097180392*_t349 + 6.827792512147549*_t350 - _t351*_t96)))) + _t420;
  const double dF_dnb = _hc15[4] + _t419*(-_t219*(_t386 + _t388*(_t34 + 0.1e1) - _t393*(my_piecewise3(_t25, 0, _t470) + my_piecewise3(_t6, 0, _t469)) - _t418*(_t412*_t472 + _t416*(_t413*_t471 + _t414*_t472 + _t415)) + 0.192e3*my_piecewise3(_t113, 0, (0.1e1 / 0.192e3)*_t114*(-_t395*_t468 + _t466) + (0.1e1 / 0.192e3)*_t462) + 0.192e3*my_piecewise3(_t46, 0, (0.1e1 / 0.192e3)*_t421 + (0.1e1 / 0.192e3)*_t47*(-_t397*_t426 + _t424))) - _t341*_t427*(-_t170*_t431 + _t173*_t433 - _t179*_t433 + _t182*_t436 + _t193*_t431 + _t194*_t433 - _t199*_t437 + _t205*_t436 + _t207*_t433 + _t213*_t436 - _t215*_t437 + _t217*_t436 + _t276*_t428 + _t279*_t430 + _t280*_t430 - _t281*_t428 + _t282*_t428 - _t283*_t428 - _t285*_t430 + _t287*_t430 - _t289*_t430 + _t291*_t430 - _t294*_t432 + _t298*_t430 - _t304*_t428 - _t305*_t435 - _t309*_t428 + _t311*_t428 - _t312*_t434 + _t317*_t435 + _t321*_t434 + _t322*_t438 + _t325*_t432 - _t326*_t430 - _t327*_t428 - _t329*_t439 - _t330*_t440 + _t333*_t435 + _t334*_t438 - _t335*_t439 - _t337*_t428 + _t338*_t438 - _t339*_t440 + _t340*_t438 - 93.172375163733152*_t428 - 249.93361987354065*_t430) + 0.3072e4*my_piecewise3(_t113, 0, -0.2e1*_t159*my_piecewise3(_t113, 0, (0.1e1 / 0.192e3)*_t114*(-_t256*_t468 + _t466) + (0.1e1 / 0.192e3)*_t462) + 0.2e1*_t442*_t443*(0.5e1*_hc13[1]*_t429 + _hc13[2]*_t441) + 0.2e1*_t442*_t461*(0.8e1*_hc11[0]*_hc12[0]*_hc12[1]*_t147*_t42 + 0.4e1*_hc11[0]*_hc12[1]*_t143*_t42 + 40.491335219866768*_hc11[0]*_hc12[1]*_t42 + 25.047423023099829*_hc11[0]*_t138*_t450 - _hc11[0]*_t450*_t456*(-241.4255438078156*_t131 + 627.70641390032056*_t133 - 448.36172421451468*_t135 + 21.947776709801418) + 14.969307883738403*_hc11[0]*_t450 + 13.943901817150953*_hc11[1]*_t26*tb + 11.155121453720762*_hc11[2]*_t42 + 10.122833804966692*_hc12[0]*_t450 + 0.16e2*_hc12[1]*_t145*_t152*_t42 + 0.4e1*_hc12[1]*_t149*_t42 + 0.16e2*_hc12[1]*_t150*_t152*_t42 + 390.01424080843442*_hc12[1]*_t42*_t446 + 5.1600384634954092*_hc12[1]*_t42 + 10.893789556040335*_t131*_t450 - 104.34315013758706*_t132*_t450 + 271.29219035772635*_t134*_t450 + 156.68680558640543*_t135*_t450 - _t139*_t153*_t455 - _t140*_t450 - _t148*_t458*(504.32651615764139*_t131 - 1311.2489420098676*_t133 + 936.60638714990544*_t135 - 45.847865105240126) - 283.44735159186826*_t152*_t444 + 0.3e1*_t152*(919.47166248533805*_t133*_t450 - 3126.2036524501494*_t135*_t450 + 4242.7049568966313*_t137*_t450 - _t154*_t450 - 1979.9289798850946*_t155*_t450 + 5.6582871537559265*_t448 + 7.0728589421949081*_t449) - _t157*_t458*(1081.4398242038558*_t131 - 2811.7435429300252*_t133 + 2008.388244950018*_t135 - 98.312711291259623) - _t441*_t447 - 176.47909644425208*_t444*_t445 - 0.8e1*_t444*_t454 - _t450*_t451 - _t450*_t452 - _t450*_t453 - _t455*_t457 - _t456*(-_t142*_t450 + 4.453353462005204*_t448 + 5.5666918275065049*_t449) - _t458*_t459*(-1804.6875*_t131 + 4692.1875*_t133 - 3351.5625*_t135 + 164.0625) - _t460*(-_t146*_t450 + 5.4622340097180392*_t448 + 6.827792512147549*_t449))) + 0.3072e4*my_piecewise3(_t46, 0, -_t110*my_piecewise3(_t46, 0, (0.1e1 / 0.192e3)*_t421 + (0.1e1 / 0.192e3)*_t47*(-_t372*_t426 + _t424)))) + _t420;
  const double dF_dgaa = _hc14[3] + _t492*(_hc7[2]*_t473*_t476 - _t219*(_t491 + 0.32e2*my_piecewise3(_t46, 0, -_t397*_t489)) + 0.512e3*my_piecewise3(_t46, 0, -_hc10[2]*_t344*_t473 - _t110*my_piecewise3(_t46, 0, -_t372*_t489) - _t362*_t473*(-_hc8[2]*_t352 - _hc8[2]*_t353 - _hc8[2]*_t354 + _hc8[2]*_t477 + _hc8[2]*_t480 - _hc8[2]*_t481 + _hc8[2]*_t482 + _hc8[2]*_t483 + _hc8[2]*_t485 + _hc8[2]*_t80 - _hc8[2]*_t90 + 2.7887803634301906*_hc8[2] + _hc9[0]*_t486*(8.3500377412597575*_t81 - 1.6700075482519515) - _hc9[1]*_t103*_t361 + 97.503560202108606*_hc9[1]*_t347 - 0.2e1*_hc9[1]*_t355 - 0.3e1*_hc9[1]*_t358 + _hc9[1]*_t94 + _hc9[1]*_t99 + 1.2900096158738523*_hc9[1] + _t100*_t487 - _t102*_t486*(2969.8934698276419*_t105 + 137.92074937280071*_t81 - 1379.2074937280071*_t83 + 4689.3054786752241*_t85 - 6364.0574353449469*_t87 - 2.1218576826584724) - _t107*_t486*(1622.1597363057838*_t81 - 4217.6153143950378*_t83 + 3012.582367425027*_t85 - 147.46906693688943) + _t346*_t486*(362.1383157117234*_t81 - 941.55962085048083*_t83 + 672.54258632177202*_t85 - 32.921665064702127) - _t348 + _t360*_t486*(2707.03125*_t81 - 7038.28125*_t83 + 5027.34375*_t85 - 246.09375) + 10.122833804966692*_t478 + 0.2e1*_t479*_t97 - 44.11977411106302*_t479 - 70.861837897967064*_t484 + _t486*_t89*(10.241688768221323*_t81 - 2.0483377536442647) - _t486*_t98*(756.48977423646208*_t81 - 1966.8734130148014*_t83 + 1404.9095807248582*_t85 - 68.771797657860189) + _t487*_t95)));
  const double dF_dgab = -0.1e1 / 0.48e2*_t384*_t490*(-3.124170248419258*_hc6[0] - 1.4558183619333305*_hc7[0] + 10.687873860124001*_t162 - 92.628240121074674*_t163 + 277.88472036322402*_t164 - 337.43144615534345*_t165 + 142.47105504336724*_t166 - 11.853352035741417*_t167 + 61.015378689029065*_t168 - 52.744855278617113*_t169 - _t170*_t191 + _t173*_t493 - _t179*_t493 - _t181*_t493 + (0.1e1 / 0.16e2)*_t187 + (0.1e1 / 0.8e1)*_t188*_t192 + _t191*_t193 + 7.594716450411337*_t191 + _t194*_t493 - 0.1e1 / 0.2e1*_t195*_t198 - 0.1e1 / 0.16e2*_t202 - 0.1e1 / 0.16e2*_t204 + (0.1e1 / 0.16e2)*_t206 + _t207*_t493 - 0.1e1 / 0.2e1*_t209*_t212 + (0.1e1 / 0.16e2)*_t214 - 0.1e1 / 0.16e2*_t216 + (0.1e1 / 0.16e2)*_t218 + 1.8387583778241587)/((_t238 + 0.1e1)*(_t240 - 0.1e1));
  const double dF_dgbb = _hc15[3] + _t492*(_hc7[1]*_t476*_t494 - _t219*(_t491 + 0.32e2*my_piecewise3(_t113, 0, -_t395*_t506)) + 0.512e3*my_piecewise3(_t113, 0, -_hc13[2]*_t443*_t494 - _t160*my_piecewise3(_t113, 0, -_t256*_t506) - _t461*_t494*(_hc11[2]*_t130 - _hc11[2]*_t140 - _hc11[2]*_t451 - _hc11[2]*_t452 - _hc11[2]*_t453 + _hc11[2]*_t495 + _hc11[2]*_t498 - _hc11[2]*_t499 + _hc11[2]*_t500 + _hc11[2]*_t501 + _hc11[2]*_t503 + 2.7887803634301906*_hc11[2] + _hc12[0]*_t504*(8.3500377412597575*_t131 - 1.6700075482519515) + _hc12[1]*_t144 + _hc12[1]*_t149 - _hc12[1]*_t153*_t460 + 97.503560202108606*_hc12[1]*_t446 - 0.2e1*_hc12[1]*_t454 - 0.3e1*_hc12[1]*_t457 + 1.2900096158738523*_hc12[1] + _t139*_t504*(10.241688768221323*_t131 - 2.0483377536442647) + _t145*_t505 + 0.2e1*_t147*_t497 - _t148*_t504*(756.48977423646208*_t131 - 1966.8734130148014*_t133 + 1404.9095807248582*_t135 - 68.771797657860189) + _t150*_t505 - _t152*_t504*(137.92074937280071*_t131 - 1379.2074937280071*_t133 + 4689.3054786752241*_t135 - 6364.0574353449469*_t137 + 2969.8934698276419*_t155 - 2.1218576826584724) - _t157*_t504*(1622.1597363057838*_t131 - 4217.6153143950378*_t133 + 3012.582367425027*_t135 - 147.46906693688943) + _t445*_t504*(362.1383157117234*_t131 - 941.55962085048083*_t133 + 672.54258632177202*_t135 - 32.921665064702127) - _t447 + _t459*_t504*(2707.03125*_t131 - 7038.28125*_t133 + 5027.34375*_t135 - 246.09375) + 10.122833804966692*_t496 - 44.11977411106302*_t497 - 70.861837897967064*_t502)));
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc14[1] + _t244*(_hc6[2]*_t35*_t509 + 0.128e3*my_piecewise3(_t46, 0, -0.2e1*_t35*_t79*(_hc10[0]*_hc8[1]*(_hc9[0]*(16.700075482519515*_t81 - 3.340015096503903) - _t102*(5939.7869396552838*_t105 + 275.84149874560142*_t81 - 2758.4149874560142*_t83 + 9378.6109573504481*_t85 - 12728.114870689894*_t87 - 4.2437153653169449) - _t107*(3244.3194726115675*_t81 - 8435.2306287900756*_t83 + 6025.164734850054*_t85 - 294.93813387377887) + _t346*(724.27663142344679*_t81 - 1883.1192417009617*_t83 + 1345.085172643544*_t85 - 65.843330129404254) - _t352 - _t353 - _t354 + _t360*(5414.0625*_t81 - 14076.5625*_t83 + 10054.6875*_t85 - 492.1875) + _t477 + _t480 - _t481 + _t482 + _t483 + _t485 + _t80 + _t89*(20.483377536442647*_t81 - 4.0966755072885294) - _t90 - _t98*(1512.9795484729242*_t81 - 3933.7468260296029*_t83 + 2809.8191614497163*_t85 - 137.54359531572038) + 2.7887803634301906) + _hc10[1]*_t108)));
  const double dF_dtb = _hc15[1] + _t244*(_hc6[1]*_t37*_t509 + 0.128e3*my_piecewise3(_t113, 0, -0.2e1*_t129*_t37*(_hc11[1]*_hc13[0]*(_hc12[0]*(16.700075482519515*_t131 - 3.340015096503903) + _t130 + _t139*(20.483377536442647*_t131 - 4.0966755072885294) - _t140 - _t148*(1512.9795484729242*_t131 - 3933.7468260296029*_t133 + 2809.8191614497163*_t135 - 137.54359531572038) - _t152*(275.84149874560142*_t131 - 2758.4149874560142*_t133 + 9378.6109573504481*_t135 - 12728.114870689894*_t137 + 5939.7869396552838*_t155 - 4.2437153653169449) - _t157*(3244.3194726115675*_t131 - 8435.2306287900756*_t133 + 6025.164734850054*_t135 - 294.93813387377887) + _t445*(724.27663142344679*_t131 - 1883.1192417009617*_t133 + 1345.085172643544*_t135 - 65.843330129404254) - _t451 - _t452 - _t453 + _t459*(5414.0625*_t131 - 14076.5625*_t133 + 10054.6875*_t135 - 492.1875) + _t495 + _t498 - _t499 + _t500 + _t501 + _t503 + 2.7887803634301906) + _hc13[1]*_t158)));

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
