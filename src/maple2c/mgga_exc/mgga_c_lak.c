/*
  Generated from python/mgga_exc/mgga_c_lak.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_lak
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

static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t1;
  out[1] = df_dxt;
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

static inline void mgga_alpha_total(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {

  const double _t1 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t2 = z + 0.1e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = 0.2e1*M_CBRT2;
  const double _t5 = 0.1e1 - z;
  const double _t6 = (_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t7 = (0.1e1 / ((_t3 + _t6)));
  const double _t8 = M_CBRT3*_t7;
  const double _t9 = _t8*(_t3*_t4*ts0 + _t4*_t6*ts1 - (xt * xt));
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = POW_1_3(0.6e1);
  const double _t11 = _t1*_t7;
  const double _t12 = (0.5e1 / 0.9e1)*_t10*_t11;
  const double _t13 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t14 = (POW_1_3(_t5) * POW_1_3(_t5));
#endif

  const double f = (0.5e1 / 0.18e2)*_t1*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t12*_t6;
  out[1] = df_dts1;
  const double df_dts0 = _t12*_t3;
  out[2] = df_dts0;
  const double df_dxt = -0.5e1 / 0.9e1*_t1*_t8*xt;
  out[3] = df_dxt;
  const double df_dz = (0.25e2 / 0.54e2)*_t11*(0.2e1*_t10*(_t13*ts0 - _t14*ts1) + _t9*(-_t13 + _t14));
  out[4] = df_dz;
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

static inline void lak_gnum(const xc_func_type *p, double s, double *out) {

  double _hc0[2];
  m_one_minus_recexp(p, (0.1e1 / 0.25e2)*(s * s), _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = (0.2e1 / 0.25e2)*_hc0[1]*s;
  out[1] = df_ds;
#endif
}

static inline void lak_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.20560100000000001*rs + 0.1e1;

  const double f = -0.046800000000000001/_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.0096221268000000002/(_t1 * _t1);
  out[1] = df_drs;
#endif
}

static inline void lak_w0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lak_eclda0(p, rs, _hc0);
  const double _t1 = xc_expm1(-21.367521367521366*_hc0[0]);

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -21.367521367521366*_hc0[1]*(_t1 + 0.1e1);
  out[1] = df_drs;
#endif
}

static inline void lak_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[2];
  lak_w0(p, rs, _hc0);
  const double _t1 = 6.2137599999999997*(s * s);
  const double _t2 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t1));
  const double _t3 = -_hc0[0]*_t2 + 0.1e1;
  const double _t4 = XC_MIN > _t3;
  const double _t5 = my_piecewise3(_t4, XC_MIN, _t3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.046800000000000001/_t5;
#endif

  const double f = 0.046800000000000001*log(_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t6*my_piecewise3(_t4, 0, 3.1068799999999999*_hc0[0]*s*(_t2 + 0.1e1)/(_t1 + 0.1e1));
  out[1] = df_ds;
  const double df_drs = _t6*my_piecewise3(_t4, 0, -_hc0[1]*_t2);
  out[2] = df_drs;
#endif
}

static inline void lak_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = z - 0.1e1;
  const double _t2 = z + 0.1e1;
  const double _t3 = (z * z);
  const double _t4 = (z * z * z * z);
  const double _t5 = pow(z, 0.6e1);
  const double _t6 = pow(z, 0.8e1);
  const double _t7 = _t3 + _t4 + _t5 + _t6 + pow(z, 0.10e2) + 0.1e1;
  const double _t8 = _t2*_t7;
  const double _t9 = 2.3631000000000002*_hc0[0] + 2.3631000000000002*_hc1[0] - 6.7262000000000004;
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = _t10*_t8;

  const double f = _t1*_t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*_t10*_t7 + _t1*_t2*_t9*z*(0.2e1*_t3 + 0.3e1*_t4 + 0.4e1*_t5 + 0.5e1*_t6 + 0.1e1) + 1.1815500000000001*_t1*_t8*(_hc0[1] - _hc1[1]) + _t11;
  out[1] = df_dz;
#endif
}

static inline void lak_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[3];
  lak_H0(p, rs, s, _hc0);
  double _hc1[2];
  lak_eclda0(p, rs, _hc1);
  double _hc2[2];
  lak_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];

  const double f = _hc2[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_hc2[0];
  out[1] = df_ds;
  const double df_dz = _hc2[1]*_t1;
  out[2] = df_dz;
  const double df_drs = _hc2[0]*(_hc0[2] + _hc1[1]);
  out[3] = df_drs;
#endif
}

static inline void lak_fc0(const xc_func_type *p, double x, double *out) {


  const double f = 0.2e1*atan((0.1e1 / 0.2e1)*M_PI*x)/M_PI;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / (((0.1e1 / 0.4e1)*(M_PI * M_PI)*(x * x) + 0.1e1)));
  out[1] = df_dx;
#endif
}

static inline void lak_fc_taylor(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t2 = 0.4e1/(M_PI * M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2/(x * x);
#endif

  const double f = (0.16e2 / 0.3e1)*_t1/(x * x * x) - _t2/x + 0.1e1 - (0.64e2 / 0.5e1)/(pow(M_PI, 0.6e1)*pow(x, 0.5e1));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t3*(0.16e2*_t1/(x * x * x * x) - _t3 + 0.1e1);
  out[1] = df_dx;
#endif
}

static inline void lak_fc_piecewise(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / (XC_EPSILON));
  const double _t2 = x > _t1;
  const double _t3 = x >= _t1;
  double _hc0[2];
  lak_fc_taylor(p, my_piecewise3(_t2, x, _t1), _hc0);
  double _hc1[2];
  lak_fc0(p, my_piecewise3(_t2, _t1, x), _hc1);

  const double f = my_piecewise3(_t3, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t3, _hc0[1]*my_piecewise3(_t2, 0.1e1, 0), _hc1[1]*my_piecewise3(_t2, 0, 0.1e1));
  out[1] = df_dx;
#endif
}

static inline void lak_at(const xc_func_type *p, double rs, double a, double *out) {

  const double _t1 = a - 0.1e1;
  const double _t2 = a*rs;
  const double _t3 = _t2 > XC_EPSILON;
  const double _t4 = my_piecewise3(_t3, _t2, XC_EPSILON);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t1*_t5;

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t5*(-_t6*my_piecewise3(_t3, rs, 0) + 0.1e1);
  out[1] = df_da;
  const double df_drs = -_t1*my_piecewise3(_t3, a, 0)/(_t4 * _t4);
  out[2] = df_drs;
#endif
}

static inline void lak_ct(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);

  const double f = (0.1e1 / 0.2e1)*_t7/(_t6 * _t6);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t7*(my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4)))/(_t6 * _t6 * _t6);
  out[1] = df_dz;
#endif
}

static inline void lak_w1(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void lak_Cma(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.1e1 / ((0.029999999999999999*pow(rs, 1.2) + 0.1e1)));
  const double _t2 = 0.10000000000000001*pow(rs, 0.65000000000000002) + 0.1e1;
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / ((0.065000000000000002*pow(rs, 0.90000000000000002) + 0.1e1)));
  const double _t5 = M_CBRT3*(M_PI * M_CBRTPI * M_CBRTPI)*_t4;

  const double f = -0.11093760000000001*_t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t5*(0.0064898496000000009*_t2*_t4*pow(rs, -0.099999999999999978) + 0.0039937536000000003*_t3*pow(rs, 0.19999999999999996) - 0.0072109440000000012*pow(rs, -0.34999999999999998));
  out[1] = df_drs;
#endif
}

static inline void lak_mu_ac(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lak_Cma(p, rs, _hc0);

  const double f = 0.10494868456192302*_hc0[0] + 0.20989736912384604;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.10494868456192302*_hc0[1];
  out[1] = df_drs;
#endif
}

static inline void lak_beta_at(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lak_mu_ac(p, rs, _hc0);
  const double _t1 = (0.3e1 / 0.8e1)*POW_1_3(0.18e2)/(M_CBRTPI * M_CBRTPI);

  const double f = _hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1]*_t1;
  out[1] = df_drs;
#endif
}

static inline void lak_fcGE2(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lak_eclda0(p, rs, _hc0);
  double _hc1[3];
  f_pw(p, rs, 0, _hc1);
  double _hc2[2];
  lak_beta_at(p, rs, _hc2);
  const double _t1 = -_hc0[0] + _hc1[0];
  const double _t2 = -XC_EPSILON;
  const double _t3 = _t1 > _t2;
  const double _t4 = (0.1e1 / ((my_piecewise3(_t3, _t2, _t1))));
  const double _t5 = _hc2[0]*_t4;

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t4*(_hc2[1] - _t5*my_piecewise3(_t3, 0, -_hc0[1] + _hc1[2]));
  out[1] = df_drs;
#endif
}

static inline void lak_fc(const xc_func_type *p, double rs, double a, double *out) {

  double _hc0[2];
  lak_fcGE2(p, rs, _hc0);
  double _hc1[3];
  lak_at(p, rs, a, _hc1);
  const double _t1 = _hc1[0] >= 0;
  const double _t2 = my_piecewise3(_t1, _hc1[0], -_hc1[0]);
  const double _t3 = a < 0;
  double _hc2[2];
  lak_fc_piecewise(p, _hc0[0]*_t2, _hc2);
  double _hc3[2];
  lak_fc_piecewise(p, _hc0[0]*_hc1[0], _hc3);

  const double f = my_piecewise3(_t3, _hc2[0] + 0.2e1, _hc3[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t3, _hc0[0]*_hc2[1]*my_piecewise3(_t1, _hc1[1], -_hc1[1]), _hc0[0]*_hc1[1]*_hc3[1]);
  out[1] = df_da;
  const double df_drs = my_piecewise3(_t3, _hc2[1]*(_hc0[0]*my_piecewise3(_t1, _hc1[2], -_hc1[2]) + _hc0[1]*_t2), _hc3[1]*(_hc0[0]*_hc1[2] + _hc0[1]*_hc1[0]));
  out[2] = df_drs;
#endif
}

static inline void lak_mu_sc(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lak_Cma(p, rs, _hc0);

  const double f = 0.20119655646562198*_hc0[0] + 0.032022742560873611;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.20119655646562198*_hc0[1];
  out[1] = df_drs;
#endif
}

static inline void lak_beta_t(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lak_ct(p, 0, _hc0);
  double _hc1[2];
  lak_mu_sc(p, rs, _hc1);
  const double _t1 = (0.3e1 / 0.8e1)*POW_1_3(0.18e2)/((M_CBRTPI * M_CBRTPI)*_hc0[0]);

  const double f = -_hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc1[1]*_t1;
  out[1] = df_drs;
#endif
}

static inline void lak_A(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  lak_w1(p, rs, z, _hc0);
  double _hc1[2];
  lak_beta_t(p, rs, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = (M_PI * M_PI)/(0.1e1 - M_LN2);

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_hc1[0]*_t3/((_hc0[0]) * (_hc0[0]));
  out[1] = df_dz;
  const double df_drs = _t1*_t3*(-_hc0[2]*_t2 + _hc1[1]);
  out[2] = df_drs;
#endif
}

static inline void lak_one_minus_g1p(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  lak_A(p, rs, z, _hc0);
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
  const double df_dt = 0.2e1*_hc0[0]*_t4*t;
  out[1] = df_dt;
  const double df_dz = _hc0[1]*_t5;
  out[2] = df_dz;
  const double df_drs = _hc0[2]*_t5;
  out[3] = df_drs;
#endif
}

static inline void lak_g1m(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  lak_A(p, rs, z, _hc0);
  const double _t1 = 0.4e1*(t * t);
  const double _t2 = -_hc0[0]*_t1 + 0.1e1;
  const double _t3 = _t2 > XC_EPSILON;
  const double _t4 = my_piecewise3(_t3, _t2, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / 0.4e1)/pow(_t4, 0.5e1 / 0.4e1);
#endif

  const double f = pow(_t4, -0.1e1 / 0.4e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t5*my_piecewise3(_t3, -0.8e1*_hc0[0]*t, 0);
  out[1] = df_dt;
  const double df_dz = -_t5*my_piecewise3(_t3, -_hc0[1]*_t1, 0);
  out[2] = df_dz;
  const double df_drs = -_t5*my_piecewise3(_t3, -_hc0[2]*_t1, 0);
  out[3] = df_drs;
#endif
}

static inline void lak_one_minus_g2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  lak_A(p, rs, z, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = (t * t * t * t);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / ((_t3 + 0.1e1)));
  const double _t5 = _t3*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t4*(0.1e1 - _t5);
  const double _t7 = 0.2e1*_hc0[0]*_t2*_t6;
#endif

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.4e1*_t1*_t6*(t * t * t);
  out[1] = df_dt;
  const double df_dz = _hc0[1]*_t7;
  out[2] = df_dz;
  const double df_drs = _hc0[2]*_t7;
  out[3] = df_drs;
#endif
}

static inline void lak_g3p(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  lak_A(p, rs, z, _hc0);
  const double _t1 = 0.10e2*(t * t);
  const double _t2 = _hc0[0]*_t1 + 0.1e1;
  const double _t3 = _t2 > XC_EPSILON;
  const double _t4 = my_piecewise3(_t3, _t2, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / (_t4 * _t4));
#endif

  const double f = (0.1e1 / (_t4));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t5*my_piecewise3(_t3, 0.20e2*_hc0[0]*t, 0);
  out[1] = df_dt;
  const double df_dz = -_t5*my_piecewise3(_t3, _hc0[1]*_t1, 0);
  out[2] = df_dz;
  const double df_drs = -_t5*my_piecewise3(_t3, _hc0[2]*_t1, 0);
  out[3] = df_drs;
#endif
}

static inline void lak_H1p(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[4];
  lak_g3p(p, rs, z, t, _hc0);
  double _hc1[4];
  lak_one_minus_g2(p, rs, z, t, _hc1);
  double _hc2[4];
  lak_one_minus_g1p(p, rs, z, t, _hc2);
  double _hc3[3];
  lak_w1(p, rs, z, _hc3);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = _hc2[0]*_hc3[0];
  const double _t3 = _t1*_t2 + 0.1e1;
  const double _t4 = _t3 > XC_MIN;
  const double _t5 = my_piecewise3(_t4, _t3, XC_MIN);
  const double _t6 = log(_t5);
  const double _t7 = z + 0.1e1;
  const double _t8 = _t7 <= p->zeta_threshold;
  const double _t9 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = 0.1e1 - z;
  const double _t11 = _t10 <= p->zeta_threshold;
  const double _t12 = my_piecewise3(_t11, _t9, (POW_1_3(_t10) * POW_1_3(_t10))) + my_piecewise3(_t8, _t9, (POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t13 = (0.1e1 / 0.8e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t14 = (_t12 * _t12 * _t12)*_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / (_t5));
  const double _t16 = _t14*_t15;
  const double _t17 = _hc2[0]*_t1;
  const double _t18 = _hc3[0]*_t1;
#endif

  const double f = _t14*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t16*my_piecewise3(_t4, _hc3[0]*(_hc2[0]*(_hc0[1] + _hc1[1]) + _hc2[1]*_t1), 0);
  out[1] = df_dt;
  const double df_dz = (_t12 * _t12)*_t13*(_t12*_t15*my_piecewise3(_t4, _hc2[2]*_t18 + _hc3[1]*_t17 + _t2*(_hc0[2] + _hc1[2]), 0) + 0.3e1*_t6*(my_piecewise3(_t11, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t10)) + my_piecewise3(_t8, 0, (0.2e1 / 0.3e1)/POW_1_3(_t7))));
  out[2] = df_dz;
  const double df_drs = _t16*my_piecewise3(_t4, _hc2[3]*_t18 + _hc3[2]*_t17 + _t2*(_hc0[3] + _hc1[3]), 0);
  out[3] = df_drs;
#endif
}

static inline void lak_g3m(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  lak_w1(p, rs, z, _hc0);
  double _hc1[3];
  lak_A(p, rs, z, _hc1);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0] + 2.8500000000000001;
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = -_t1*_t3 + 0.1e1;
  const double _t5 = _t4 > XC_EPSILON;
  const double _t6 = my_piecewise3(_t5, _t4, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (0.1e1 / (_t6 * _t6));
#endif

  const double f = (0.1e1 / (_t6));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t7*my_piecewise3(_t5, -0.2e1*_t3*t, 0);
  out[1] = df_dt;
  const double df_dz = -_t7*my_piecewise3(_t5, -_t1*(_hc0[1]*_hc1[0] + _hc1[1]*_t2), 0);
  out[2] = df_dz;
  const double df_drs = -_t7*my_piecewise3(_t5, -_t1*(_hc0[2]*_hc1[0] + _hc1[2]*_t2), 0);
  out[3] = df_drs;
#endif
}

static inline void lak_H1m(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[4];
  lak_g1m(p, rs, z, t, _hc0);
  double _hc1[4];
  lak_g3m(p, rs, z, t, _hc1);
  double _hc2[4];
  lak_one_minus_g2(p, rs, z, t, _hc2);
  double _hc3[3];
  lak_w1(p, rs, z, _hc3);
  const double _t1 = _hc0[0] - 0.1e1;
  const double _t2 = _hc1[0] - _hc2[0];
  const double _t3 = _hc3[0]*_t2;
  const double _t4 = _t1*_t3 + 0.1e1;
  const double _t5 = _t4 > XC_MIN;
  const double _t6 = my_piecewise3(_t5, _t4, XC_MIN);
  const double _t7 = log(_t6);
  const double _t8 = z + 0.1e1;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = 0.1e1 - z;
  const double _t12 = _t11 <= p->zeta_threshold;
  const double _t13 = my_piecewise3(_t12, _t10, (POW_1_3(_t11) * POW_1_3(_t11))) + my_piecewise3(_t9, _t10, (POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t14 = (0.1e1 / 0.8e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t15 = (_t13 * _t13 * _t13)*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / (_t6));
  const double _t17 = _t15*_t16;
  const double _t18 = _hc3[0]*_t1;
  const double _t19 = _t1*_t2;
#endif

  const double f = _t15*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t17*my_piecewise3(_t5, _hc3[0]*(_hc0[1]*_t2 + _t1*(_hc1[1] - _hc2[1])), 0);
  out[1] = df_dt;
  const double df_dz = (_t13 * _t13)*_t14*(_t13*_t16*my_piecewise3(_t5, _hc0[2]*_t3 + _hc3[1]*_t19 + _t18*(_hc1[2] - _hc2[2]), 0) + 0.3e1*_t7*(my_piecewise3(_t12, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t11)) + my_piecewise3(_t9, 0, (0.2e1 / 0.3e1)/POW_1_3(_t8))));
  out[2] = df_dz;
  const double df_drs = _t17*my_piecewise3(_t5, _hc0[3]*_t3 + _hc3[2]*_t19 + _t18*(_hc1[3] - _hc2[3]), 0);
  out[3] = df_drs;
#endif
}

static inline void lak_H1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[2];
  lak_beta_t(p, rs, _hc0);
  double _hc1[4];
  lak_H1p(p, rs, z, t, _hc1);
  double _hc2[4];
  lak_H1m(p, rs, z, t, _hc2);
  const double _t1 = _hc0[0] >= 0;

  const double f = my_piecewise3(_t1, _hc1[0], _hc2[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = my_piecewise3(_t1, _hc1[1], _hc2[1]);
  out[1] = df_dt;
  const double df_dz = my_piecewise3(_t1, _hc1[2], _hc2[2]);
  out[2] = df_dz;
  const double df_drs = my_piecewise3(_t1, _hc1[3], _hc2[3]);
  out[3] = df_drs;
#endif
}

static inline void lak_e1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  f_pw(p, rs, z, _hc0);
  double _hc1[4];
  lak_H1(p, rs, z, t, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1];
  out[1] = df_dt;
  const double df_dz = _hc0[1] + _hc1[2];
  out[2] = df_dz;
  const double df_drs = _hc0[2] + _hc1[3];
  out[3] = df_drs;
#endif
}

static inline void lak_ec_rszta(const xc_func_type *p, double rs, double z, double xt, double a, double *out) {

  double _hc0[3];
  lak_fc(p, rs, a, _hc0);
  double _hc1[2];
  gga_s_total(p, xt, _hc1);
  double _hc2[4];
  lak_e0(p, rs, z, _hc1[0], _hc2);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = pow(rs, -0.1e1 / 0.2e1);
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t1*_t2*_t9;
  const double _t11 = _hc0[0] - 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _hc1[1]*_hc2[1];
#endif
  double _hc3[4];
  lak_e1(p, rs, z, (0.1e1 / 0.4e1)*_t10*xt, _hc3);
  double _hc4[2];
  lak_gnum(p, _hc1[0], _hc4);
  const double _t12 = _hc2[0] - _hc3[0];
  const double _t13 = _hc4[0]*_t12;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _hc4[0]*_t11;
  const double _t16 = (0.1e1 / 0.4e1)*_t15;
  const double _t17 = _hc3[1]*_t1*xt;
#endif

  const double f = _hc2[0] + _t11*_t13;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _hc0[1]*_t13;
  out[1] = df_da;
  const double df_dxt = _hc1[1]*_hc4[1]*_t11*_t12 + _t14 + _t16*(-_hc3[1]*_t10 + 0.4e1*_t14);
  out[2] = df_dxt;
  const double df_dz = _hc2[2] + _t16*(0.4e1*_hc2[2] - 0.4e1*_hc3[2] + _t17*_t2*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6)))/(_t8 * _t8));
  out[3] = df_dz;
  const double df_drs = _hc0[2]*_t13 + _hc2[3] + (0.1e1 / 0.8e1)*_t15*(0.8e1*_hc2[3] - 0.8e1*_hc3[3] + _t17*_t9/pow(rs, 0.3e1 / 0.2e1));
  out[4] = df_drs;
#endif
}

static inline void lak_ec(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[5];
  mgga_alpha_total(p, z, xt, ts0, ts1, _hc0);
  double _hc1[5];
  lak_ec_rszta(p, rs, z, xt, _hc0[0], _hc1);

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[1]*_hc1[1];
  out[1] = df_dts1;
  const double df_dts0 = _hc0[2]*_hc1[1];
  out[2] = df_dts0;
  const double df_dxs1 = 0;
  out[3] = df_dxs1;
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
  const double df_dxt = _hc0[3]*_hc1[1] + _hc1[2];
  out[5] = df_dxt;
  const double df_dz = _hc0[4]*_hc1[1] + _hc1[3];
  out[6] = df_dz;
  const double df_drs = _hc1[4];
  out[7] = df_drs;
#endif
}

static inline void mgga_alpha_total_z0(const xc_func_type *p, double xt, double ts0, double ts1, double *out) {

  const double _t1 = M_CBRT3;
  const double _t2 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t3 = 0.2e1*M_CBRT2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.5e1 / 0.18e2)*_t2;
  const double _t5 = POW_1_3(0.6e1)*_t4;
#endif

  const double f = (0.5e1 / 0.36e2)*_t1*_t2*(_t3*ts0 + _t3*ts1 - (xt * xt));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t5;
  out[1] = df_dts1;
  const double df_dts0 = _t5;
  out[2] = df_dts0;
  const double df_dxt = -_t1*_t4*xt;
  out[3] = df_dxt;
#endif
}

static inline void lak_e0_z0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[3];
  lak_H0(p, rs, s, _hc0);
  double _hc1[2];
  lak_eclda0(p, rs, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1];
  out[1] = df_ds;
  const double df_drs = _hc0[2] + _hc1[1];
  out[2] = df_drs;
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

static inline void lak_w1_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  f_pw_zeta0(p, rs, _hc0);
  const double _t1 = (M_PI * M_PI)/(0.1e1 - M_LN2);
  const double _t2 = xc_expm1(-_hc0[0]*_t1);

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t1*(_t2 + 0.1e1);
  out[1] = df_drs;
#endif
}

static inline void lak_A_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  lak_w1_z0(p, rs, _hc0);
  double _hc1[2];
  lak_beta_t(p, rs, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = (M_PI * M_PI)/(0.1e1 - M_LN2);

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t3*(-_hc0[1]*_t2 + _hc1[1]);
  out[1] = df_drs;
#endif
}

static inline void lak_g3p_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[2];
  lak_A_z0(p, rs, _hc0);
  const double _t1 = 0.10e2*(t * t);
  const double _t2 = _hc0[0]*_t1 + 0.1e1;
  const double _t3 = -XC_EPSILON + _t2 > 0;
  const double _t4 = my_piecewise3(_t3, _t2, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / (_t4 * _t4));
#endif

  const double f = (0.1e1 / (_t4));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t5*my_piecewise3(_t3, 0.20e2*_hc0[0]*t, 0);
  out[1] = df_dt;
  const double df_drs = -_t5*my_piecewise3(_t3, _hc0[1]*_t1, 0);
  out[2] = df_drs;
#endif
}

static inline void lak_one_minus_g1p_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[2];
  lak_A_z0(p, rs, _hc0);
  const double _t1 = (t * t);
  const double _t2 = 0.4e1*_hc0[0]*_t1;
  const double _t3 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (_t3 + 0.1e1)/(_t2 + 0.1e1);
#endif

  const double f = -_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.2e1*_hc0[0]*_t4*t;
  out[1] = df_dt;
  const double df_drs = _hc0[1]*_t1*_t4;
  out[2] = df_drs;
#endif
}

static inline void lak_one_minus_g2_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[2];
  lak_A_z0(p, rs, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = (t * t * t * t);
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / ((_t3 + 0.1e1)));
  const double _t5 = _t3*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t4*(0.1e1 - _t5);
#endif

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.4e1*_t1*_t6*(t * t * t);
  out[1] = df_dt;
  const double df_drs = 0.2e1*_hc0[0]*_hc0[1]*_t2*_t6;
  out[2] = df_drs;
#endif
}

static inline void lak_H1p_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[3];
  lak_g3p_z0(p, rs, t, _hc0);
  double _hc1[3];
  lak_one_minus_g1p_z0(p, rs, t, _hc1);
  double _hc2[2];
  lak_w1_z0(p, rs, _hc2);
  double _hc3[3];
  lak_one_minus_g2_z0(p, rs, t, _hc3);
  const double _t1 = _hc1[0]*_hc2[0];
  const double _t2 = -XC_MIN + _hc0[0]*_t1 + _hc3[0]*_t1 + 0.1e1 > 0;
  const double _t3 = _hc0[0] + _hc3[0];
  const double _t4 = my_piecewise3(_t2, _t1*_t3 + 0.1e1, XC_MIN);
  const double _t5 = (0.1e1 - M_LN2)/(M_PI * M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t5/_t4;
#endif

  const double f = _t5*log(_t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t6*my_piecewise3(_t2, _hc2[0]*(_hc1[0]*(_hc0[1] + _hc3[1]) + _hc1[1]*_t3), 0);
  out[1] = df_dt;
  const double df_drs = _t6*my_piecewise3(_t2, _hc1[0]*_hc2[1]*_t3 + _hc1[2]*_hc2[0]*_t3 + _t1*(_hc0[2] + _hc3[2]), 0);
  out[2] = df_drs;
#endif
}

static inline void lak_g3m_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[2];
  lak_A_z0(p, rs, _hc0);
  double _hc1[2];
  lak_w1_z0(p, rs, _hc1);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = -1.0*XC_EPSILON - 1.0*_hc1[0]*_t2 - 2.8500000000000001*_t2 + 1.0 > 0;
  const double _t4 = _hc1[0] + 2.8500000000000001;
  const double _t5 = my_piecewise3(_t3, -_t2*_t4 + 0.1e1, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (_t5 * _t5));
#endif

  const double f = (0.1e1 / (_t5));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t6*my_piecewise3(_t3, -0.2e1*_hc0[0]*_t4*t, 0);
  out[1] = df_dt;
  const double df_drs = -_t6*my_piecewise3(_t3, -_t1*(_hc0[0]*_hc1[1] + _hc0[1]*_t4), 0);
  out[2] = df_drs;
#endif
}

static inline void lak_g1m_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[2];
  lak_A_z0(p, rs, _hc0);
  const double _t1 = 0.4e1*(t * t);
  const double _t2 = _hc0[0]*_t1 - 0.1e1;
  const double _t3 = -XC_EPSILON - _t2 > 0;
  const double _t4 = my_piecewise3(_t3, -_t2, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / 0.4e1)/pow(_t4, 0.5e1 / 0.4e1);
#endif

  const double f = pow(_t4, -0.1e1 / 0.4e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t5*my_piecewise3(_t3, -0.8e1*_hc0[0]*t, 0);
  out[1] = df_dt;
  const double df_drs = -_t5*my_piecewise3(_t3, -_hc0[1]*_t1, 0);
  out[2] = df_drs;
#endif
}

static inline void lak_H1m_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[3];
  lak_one_minus_g2_z0(p, rs, t, _hc0);
  double _hc1[2];
  lak_w1_z0(p, rs, _hc1);
  double _hc2[3];
  lak_g3m_z0(p, rs, t, _hc2);
  double _hc3[3];
  lak_g1m_z0(p, rs, t, _hc3);
  const double _t1 = -XC_MIN - _hc0[0]*_hc1[0]*_hc3[0] + _hc0[0]*_hc1[0] + _hc1[0]*_hc2[0]*_hc3[0] - _hc1[0]*_hc2[0] + 0.1e1 > 0;
  const double _t2 = _hc3[0] - 0.1e1;
  const double _t3 = _hc0[0] - _hc2[0];
  const double _t4 = _hc1[0]*_t3;
  const double _t5 = my_piecewise3(_t1, -_t2*_t4 + 0.1e1, XC_MIN);
  const double _t6 = (0.1e1 - M_LN2)/(M_PI * M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t6/_t5;
#endif

  const double f = _t6*log(_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t7*my_piecewise3(_t1, -_hc1[0]*(_hc3[1]*_t3 + _t2*(_hc0[1] - _hc2[1])), 0);
  out[1] = df_dt;
  const double df_drs = _t7*my_piecewise3(_t1, -_hc1[0]*_t2*(_hc0[2] - _hc2[2]) - _hc1[1]*_t2*_t3 - _hc3[2]*_t4, 0);
  out[2] = df_drs;
#endif
}

static inline void lak_H1_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[2];
  lak_beta_t(p, rs, _hc0);
  double _hc1[3];
  lak_H1p_z0(p, rs, t, _hc1);
  double _hc2[3];
  lak_H1m_z0(p, rs, t, _hc2);
  const double _t1 = _hc0[0] >= 0;

  const double f = my_piecewise3(_t1, _hc1[0], _hc2[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = my_piecewise3(_t1, _hc1[1], _hc2[1]);
  out[1] = df_dt;
  const double df_drs = my_piecewise3(_t1, _hc1[2], _hc2[2]);
  out[2] = df_drs;
#endif
}

static inline void lak_e1_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[2];
  f_pw_zeta0(p, rs, _hc0);
  double _hc1[3];
  lak_H1_z0(p, rs, t, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1];
  out[1] = df_dt;
  const double df_drs = _hc0[1] + _hc1[2];
  out[2] = df_drs;
#endif
}

static inline void lak_ec_rszta_z0(const xc_func_type *p, double rs, double xt, double a, double *out) {

  double _hc0[3];
  lak_fc(p, rs, a, _hc0);
  double _hc1[2];
  gga_s_total(p, xt, _hc1);
  double _hc2[3];
  lak_e0_z0(p, rs, _hc1[0], _hc2);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = _t1/sqrt(rs);
  const double _t3 = _hc0[0] - 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc1[1]*_hc2[1];
#endif
  double _hc3[3];
  lak_e1_z0(p, rs, (0.1e1 / 0.8e1)*_t2*xt, _hc3);
  double _hc4[2];
  lak_gnum(p, _hc1[0], _hc4);
  const double _t4 = _hc2[0] - _hc3[0];
  const double _t5 = _hc4[0]*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc4[0]*_t3;
#endif

  const double f = _hc2[0] + _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _hc0[1]*_t5;
  out[1] = df_da;
  const double df_dxt = _hc1[1]*_hc4[1]*_t3*_t4 + _t6 + (0.1e1 / 0.8e1)*_t7*(-_hc3[1]*_t2 + 0.8e1*_t6);
  out[2] = df_dxt;
  const double df_drs = _hc0[2]*_t5 + _hc2[2] + (0.1e1 / 0.16e2)*_t7*(0.16e2*_hc2[2] + _hc3[1]*_t1*xt/pow(rs, 0.3e1 / 0.2e1) - 0.16e2*_hc3[2]);
  out[3] = df_drs;
#endif
}

static inline void lak_ec_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[4];
  mgga_alpha_total_z0(p, xt, ts0, ts1, _hc0);
  double _hc1[4];
  lak_ec_rszta_z0(p, rs, xt, _hc0[0], _hc1);

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[1]*_hc1[1];
  out[1] = df_dts1;
  const double df_dts0 = _hc0[2]*_hc1[1];
  out[2] = df_dts0;
  const double df_dxs1 = 0;
  out[3] = df_dxs1;
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
  const double df_dxt = _hc0[3]*_hc1[1] + _hc1[2];
  out[5] = df_dxt;
  const double df_drs = _hc1[3];
  out[6] = df_drs;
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

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[7];
  lak_ec_z0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), sqrt(gaa)/(na * POW_1_3(na)), 0, 0, _t1, _t1, _hc0);

  const double zk = _hc0[0];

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = _t6*ta;
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = 0.10e2*_t5*_t7;
  double _hc0[7];
  lak_ec_z0(p, _t1*_t3, _t4*_t5, 0, 0, _t8, _t8, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t9 + _hc0[2]*_t9 + 0.8e1*_hc0[5]*_t4/na + _hc0[6]*_t1);
  const double dF_dgaa = _hc0[5]*_t3/_t4;
  const double dF_dla = 0;
  const double dF_dta = _t6*(_hc0[1] + _hc0[2])/(POW_1_3(na) * POW_1_3(na));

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
  double _hc0[8];
  lak_ec(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), 0, 0, ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t12 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[8];
  lak_ec(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, 0, 0, _t8*ta, _t9*tb, _hc0);
  const double _t10 = 0.6e1*_hc0[6]*_t4;
  const double _t11 = 0.8e1*_hc0[5]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + _hc0[7]*_t3*_t6;
  const double _t13 = _hc0[5]*_t2/_t7;
  const double _t14 = (0.1e1 / 0.2e1)*_t13;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t12*(0.10e2*_hc0[2]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + _t10*(_t5 - 0.1e1) + _t11);
  const double dF_dnb = _hc0[0] - _t12*(0.10e2*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t10*(_t5 + 0.1e1) + _t11);
  const double dF_dgaa = _t14;
  const double dF_dgab = _t13;
  const double dF_dgbb = _t14;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[2]*_t1*_t8;
  const double dF_dtb = _hc0[1]*_t1*_t9;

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
