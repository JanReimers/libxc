/*
  Generated from python/mgga_exc/mgga_c_scan.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_scan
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

static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t1;
  out[1] = df_dxt;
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t1*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.5e1 / 0.9e1)*_t10*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = (POW_1_3(_t2) * POW_1_3(_t2));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (POW_1_3(_t5) * POW_1_3(_t5));
#endif

  const double f = (0.5e1 / 0.18e2)*_t1*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t12*_t6;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t12*_t3;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -0.5e1 / 0.9e1*_t1*_t8*xt;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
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

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = _t1/_t7;
  const double _t9 = (0.1e1 / 0.4e1)/sqrt(rs);
  const double _t10 = _t8*_t9;

  const double f = _t10*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t10;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*_t9*xt*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/(_t7 * _t7);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.1e1 / 0.8e1*_t8*xt/pow(rs, 0.3e1 / 0.2e1);
  out[3] = df_drs;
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

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[4];
  A(p, rs, z, t, _hc0);
  double _hc1[3];
  mbeta(p, rs, 0, _hc1);
  double _hc2[4];
  scan_e0_one_minus_g(p, rs, z, t, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc2[0]*_t1;
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = (M_PI * M_PI)/(0.1e1 - M_LN2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t1*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc1[0]*_t5;
#endif

  const double f = _t3*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t6*(-_hc0[1]*_t2 + _hc2[1]);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t6*(-_hc0[2]*_t2 + _hc2[2]);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t5*(-_hc0[3]*_t3 + _hc1[0]*_hc2[3] + _hc1[2]*_hc2[0]);
  out[3] = df_drs;
#endif
}

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[4];
  f2(p, rs, z, t, _hc0);
  const double _t1 = xc_log1p(_hc0[0]);
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (0.1e1 / 0.8e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t9 = (_t7 * _t7 * _t7)*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / ((_hc0[0] + 0.1e1)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t10*_t9;
#endif

  const double f = _t1*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t11;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (_t7 * _t7)*_t8*(_hc0[2]*_t10*_t7 + 0.3e1*_t1*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5))));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_t11;
  out[3] = df_drs;
#endif
}

static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[4];
  tp(p, rs, z, xt, _hc0);
  double _hc1[4];
  fH(p, rs, z, _hc0[0], _hc1);

  const double f = _hc1[0];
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
  const double df_dxt = _hc0[1]*_hc1[1];
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2]*_hc1[1] + _hc1[2];
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_hc1[1] + _hc1[3];
  out[5] = df_drs;
#endif
}

static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[6];
  f_pbe_grad(p, rs, z, xt, 0, 0, _hc0);
  double _hc1[3];
  f_pw(p, rs, z, _hc1);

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
  const double df_dxt = _hc0[3];
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4] + _hc1[1];
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[2];
  out[5] = df_drs;
#endif
}

static inline void scan_f_alpha_left0(const xc_func_type *p, double a, double *out) {

  const double _t1 = (0.1e1 / ((a - 0.1e1)));
  const double _t2 = _t1*a;
  const double _t3 = exp(0.64000000000000001*_t2);

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.64000000000000001*_t1*_t3*(_t2 - 0.1e1);
  out[1] = df_da;
#endif
}

static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {

  const double _t1 = log(XC_EPSILON);
  const double _t2 = _t1/(_t1 - 0.64000000000000001);
  const double _t3 = _t2 > a;
  const double _t4 = a > _t2;
  double _hc0[2];
  scan_f_alpha_left0(p, my_piecewise3(_t3, a, _t2), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*my_piecewise3(_t3, 0.1e1, 0));
  out[1] = df_da;
#endif
}

static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {

  const double _t1 = a - 0.1e1;
  const double _t2 = exp(-1.5/_t1);

  const double f = -0.69999999999999996*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -1.0499999999999998*_t2/(_t1 * _t1);
  out[1] = df_da;
#endif
}

static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {

  const double _t1 = log(1.4285714285714286*XC_EPSILON);
  const double _t2 = (_t1 - 1.5)/_t1;
  const double _t3 = _t2 > a;
  const double _t4 = a < _t2;
  double _hc0[2];
  scan_f_alpha_right0(p, my_piecewise3(_t3, _t2, a), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*my_piecewise3(_t3, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  scan_f_alpha_left(p, a, _hc0);
  double _hc1[2];
  scan_f_alpha_right(p, a, _hc1);
  const double _t1 = a <= 0.1e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  out[1] = df_da;
#endif
}

static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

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
  const double _t9 = 2.363*_hc0[0] + 2.363*_hc1[0] - 6.726;
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = _t10*_t8;

  const double f = _t1*_t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*_t10*_t7 + _t1*_t2*_t9*z*(0.2e1*_t3 + 0.3e1*_t4 + 0.4e1*_t5 + 0.5e1*_t6 + 0.1e1) + 1.1815*_t1*_t8*(_hc0[1] - _hc1[1]) + _t11;
  out[1] = df_dz;
#endif
}

static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

  const double _t1 = 0.5121034105050326*(s * s);
  const double _t2 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t1));

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2560517052525163*s*(_t2 + 0.1e1)/(_t1 + 0.1e1);
  out[1] = df_ds;
#endif
}

static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;

  const double f = -0.028576399999999998/_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.0035875098324000001 + 0.0012702209800000001/_t1)/(_t2 * _t2);
  out[1] = df_drs;
#endif
}

static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[2];
  scan_one_minus_g_infty(p, s, _hc0);
  double _hc1[2];
  scan_eclda0(p, rs, _hc1);
  const double _t1 = xc_expm1(-34.99391105947565*_hc1[0]);
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / ((_t2 + 0.1e1)));
#endif

  const double f = 0.028576399999999998*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.028576399999999998*_hc0[1]*_t1*_t3;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.99999999999999989*_hc0[0]*_hc1[1]*_t3*(_t1 + 0.1e1);
  out[2] = df_drs;
#endif
}

static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[3];
  scan_H0(p, rs, s, _hc0);
  double _hc1[2];
  scan_eclda0(p, rs, _hc1);
  double _hc2[2];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];

  const double f = _hc2[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_hc2[0];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[1]*_t1;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*(_hc0[2] + _hc1[1]);
  out[3] = df_drs;
#endif
}

static inline void scan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[6];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  double _hc1[2];
  gga_s_total(p, xt, _hc1);
  double _hc2[4];
  scan_e0(p, rs, z, _hc1[0], _hc2);
  double _hc3[5];
  mgga_alpha_total(p, z, xt, ts0, ts1, _hc3);
  double _hc4[2];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t1 = _hc0[0] - _hc2[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc4[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.1e1 - _hc4[0];
#endif

  const double f = _hc0[0] - _hc4[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = -_hc3[1]*_t2;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = -_hc3[2]*_t2;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1]*_t3;
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[2]*_t3;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[3] - _hc3[3]*_t2 - _hc4[0]*(_hc0[3] - _hc1[1]*_hc2[1]);
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4] - _hc3[4]*_t2 - _hc4[0]*(_hc0[4] - _hc2[2]);
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] - _hc4[0]*(_hc0[5] - _hc2[3]);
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

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t4 = (M_PI * M_PI);
  const double _t5 = 0.1e1 - M_LN2;
  const double _t6 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t7 = (_t6 * _t6 * _t6);
  const double _t8 = (0.1e1 / (_t5));
  double _hc0[3];
  f_pw(p, _t1, 0, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, 0, _hc1);
  double _hc2[2];
  gga_s_total(p, _t2, _hc2);
  double _hc3[3];
  scan_H0(p, _t1, _hc2[0], _hc3);
  double _hc4[2];
  scan_eclda0(p, _t1, _hc4);
  double _hc5[3];
  mbeta(p, _t1, 0, _hc5);
  double _hc6[5];
  mgga_alpha_total(p, 0, _t2, _t3, _t3, _hc6);
  double _hc7[2];
  scan_f_alpha(p, _hc6[0], _hc7);
  const double _t9 = xc_expm1(-_hc0[0]*_t4*_t8/_t7);
  const double _t10 = _hc0[0] + _t5*_t7*xc_log1p(-_t9*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc5[0]*_t8*gaa/((_t6 * _t6)*_t9*(na * na * POW_1_3(na))))))/_t4;

  const double zk = -_hc7[0]*(_t10 + (2.363*_hc1[0] - 3.363)*(_hc3[0] + _hc4[0])) + _t10;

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = _t2/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t1*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = _t6/(na * POW_1_3(na));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8*ta;
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = (M_PI * M_PI);
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = 0.1e1 - M_LN2;
  const double _t16 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t17 = (_t16 * _t16 * _t16);
  const double _t18 = (0.1e1 / (_t15));
  const double _t19 = _t18/_t17;
  const double _t22 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t33 = 0.5e1*_t1*_t9;
  const double _t34 = (0.1e1 / (na));
  const double _t35 = 0.8e1*_t34;
  const double _t38 = 0.3e1*M_CBRT2*_t1;
  const double _t46 = 0.2e1/_t6;
  double _hc0[3];
  f_pw(p, _t5, 0, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, 0, _hc1);
  double _hc2[2];
  gga_s_total(p, _t7, _hc2);
  double _hc3[3];
  scan_H0(p, _t5, _hc2[0], _hc3);
  double _hc4[2];
  scan_eclda0(p, _t5, _hc4);
  double _hc5[3];
  mbeta(p, _t5, 0, _hc5);
  double _hc6[5];
  mgga_alpha_total(p, 0, _t7, _t10, _t10, _hc6);
  double _hc7[2];
  scan_f_alpha(p, _hc6[0], _hc7);
  const double _t11 = _hc3[0] + _hc4[0];
  const double _t12 = 2.363*_hc1[0] - 3.363;
  const double _t20 = xc_expm1(-_hc0[0]*_t13*_t19);
  const double _t21 = (0.1e1 / (_t20));
  const double _t23 = _hc5[0]*_t22;
  const double _t24 = (M_PI * M_PI * M_CBRTPI)*_t23;
  const double _t25 = _t18*_t21*_t24*gaa/((_t16 * _t16)*(na * na * POW_1_3(na)));
  const double _t26 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*_t25));
  const double _t27 = _t20*_t26;
  const double _t28 = _hc0[0] + _t14*_t15*_t17*xc_log1p(-_t27);
  const double _t29 = _t11*_t12 + _t28;
  const double _t30 = -_hc7[0]*_t29 + _t28;
  const double _t31 = 0.4e1*_hc0[2];
  const double _t32 = _t31*_t4;
  const double _t36 = _hc7[1]*_t29;
  const double _t37 = _t20 + 0.1e1;
  const double _t39 = (0.1e1 / ((_t25 + 0.12e2)));
  const double _t40 = _t26 + 0.1e1;
  const double _t41 = _t39*_t40;
  const double _t42 = (0.1e1 / ((_t27 - 0.1e1)));
  const double _t43 = _t16*_t42;
  const double _t44 = _t14*_t43*(_t41*gaa*((M_PI * M_PI * M_PI * M_PI)*_hc0[2]*_hc5[0]*_t19*_t21*_t37*_t38 + _hc5[2]*_t13*_t38 + 0.14e2*_t24)/(na * na) + (M_PI * M_CBRTPI * M_CBRTPI)*_t2*_t26*_t31*_t37/_t16);
  const double _t45 = _hc2[1]*_hc3[1];

  const double zk = _t30;
  const double dF_dna = (0.1e1 / 0.24e2)*_t1*(_hc7[0]*(0.4e1*_t12*(_hc3[2]*_t4 + _hc4[1]*_t4 + _t35*_t45*_t6) + _t32 - _t44) - _t32 + _t35*_t36*(_hc6[1]*_t33 + _hc6[2]*_t33 + 0.4e1*_hc6[3]*_t6) + _t44) + _t30;
  const double dF_dgaa = -0.1e1 / 0.4e1*_t1*(_hc6[3]*_hc7[1]*_t46*(_t11*_t12 + _t28) - _hc7[0]*(_hc5[0]*_t16*_t22*_t3*_t34*_t39*_t40*_t42 - _t12*_t45*_t46) + _t23*_t3*_t34*_t41*_t43);
  const double dF_dla = 0;
  const double dF_dta = -_t36*_t8*(_hc6[1] + _hc6[2])/(POW_1_3(na) * POW_1_3(na));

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
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6)/(_t1 * POW_1_3(_t1));
  const double _t8 = (M_PI * M_PI);
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t13 = my_piecewise3(-_t4*(_t10 - 0.2e1*na) <= 0, _t11, _t12*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t10 - 0.2e1*nb) <= 0, _t11, _t12*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = (_t13 * _t13 * _t13);
  const double _t15 = (0.1e1 / (_t9));
  const double _t19 = (0.1e1 / (_t1 * _t1));
  double _hc0[3];
  f_pw(p, _t2, _t5, _hc0);
  double _hc1[3];
  mbeta(p, _t2, 0, _hc1);
  double _hc2[2];
  opz_pow_n_4_3(p, _t5, _hc2);
  double _hc3[2];
  opz_pow_n_4_3(p, -_t5, _hc3);
  double _hc4[2];
  gga_s_total(p, _t7, _hc4);
  double _hc5[3];
  scan_H0(p, _t2, _hc4[0], _hc5);
  double _hc6[2];
  scan_eclda0(p, _t2, _hc6);
  double _hc7[5];
  mgga_alpha_total(p, _t5, _t7, ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc7);
  double _hc8[2];
  scan_f_alpha(p, _hc7[0], _hc8);
  const double _t16 = 0.8e1*_hc0[0];
  const double _t17 = xc_expm1(-_t15*_t16*_t8/_t14);
  const double _t18 = _t14*_t9*xc_log1p(-_t17*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.3e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t15*_t6/((_t1 * _t1 * POW_1_3(_t1))*(_t13 * _t13)*_t17))))/_t8;

  const double zk = _hc0[0] - 0.1e1 / 0.8e1*_hc8[0]*(_t16 + _t18 + 0.16e2*_t19*na*nb*(_hc5[0] + _hc6[0])*(2.363*_hc2[0] + 2.363*_hc3[0] - 6.726)*(_t19*(_t3 * _t3) + 0.1e1 + (_t3 * _t3 * _t3 * _t3)/(_t1 * _t1 * _t1 * _t1) + pow(_t3, 0.6e1)/pow(_t1, 0.6e1) + pow(_t3, 0.8e1)/pow(_t1, 0.8e1) + pow(_t3, 0.10e2)/pow(_t1, 0.10e2))) + (0.1e1 / 0.8e1)*_t18;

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
  const double _t3 = M_CBRTPI;
  const double _t4 = POW_1_3(0.6e1)/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t2*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  const double _t12 = _t11*_t9;
  const double _t13 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t18 = (0.1e1 / (_t1 * _t1));
  const double _t19 = (_t6 * _t6);
  const double _t20 = _t18*_t19;
  const double _t21 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t22 = (_t6 * _t6 * _t6 * _t6);
  const double _t23 = _t21*_t22;
  const double _t24 = pow(_t1, -0.6e1);
  const double _t25 = pow(_t6, 0.6e1);
  const double _t26 = _t24*_t25;
  const double _t27 = pow(_t1, -0.8e1);
  const double _t28 = pow(_t6, 0.8e1);
  const double _t29 = _t27*_t28;
  const double _t30 = pow(_t6, 0.10e2);
  const double _t31 = _t20 + _t23 + _t26 + _t29 + 0.1e1 + _t30/pow(_t1, 0.10e2);
  const double _t32 = _t31*nb;
  const double _t36 = 0.16e2*_t18;
  const double _t37 = 0.2e1*na;
  const double _t38 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t39 = -_t37 + _t38;
  const double _t40 = -_t39*_t7 <= 0;
  const double _t41 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t42 = (POW_1_3(na) * POW_1_3(na));
  const double _t43 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t44 = _t43/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t45 = _t42*_t44;
  const double _t46 = _t38 - 0.2e1*nb;
  const double _t47 = -_t46*_t7 <= 0;
  const double _t48 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t49 = _t44*_t48;
  const double _t50 = my_piecewise3(_t40, _t41, _t45) + my_piecewise3(_t47, _t41, _t49);
  const double _t51 = (_t50 * _t50 * _t50);
  const double _t52 = (M_PI * M_PI);
  const double _t53 = 0.1e1 - M_LN2;
  const double _t54 = (0.1e1 / (_t53));
  const double _t57 = (_t50 * _t50);
  const double _t60 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t61 = _t10*_t60;
  const double _t67 = (0.1e1 / (_t52));
  const double _t68 = _t53*_t67;
  const double _t76 = _t8 - 0.1e1;
  const double _t79 = (0.2e1 / 0.3e1)*_t43/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t80 = -_t48*_t79;
  const double _t81 = (0.2e1 / 0.3e1)*_t44;
  const double _t82 = _t81*(-_t42*_t7 + (0.1e1 / (POW_1_3(na))));
  const double _t83 = my_piecewise3(_t40, 0, _t82) + my_piecewise3(_t47, 0, _t80);
  const double _t85 = -_t76;
  const double _t87 = -_t39*_t7 <= 0;
  const double _t88 = -_t46*_t7 <= 0;
  const double _t89 = my_piecewise3(_t87, _t41, _t45) + my_piecewise3(_t88, _t41, _t49);
  const double _t90 = (0.1e1 / (_t89 * _t89));
  const double _t92 = -_t6*_t7;
  const double _t94 = (0.1e1 / (_t89));
  const double _t95 = _t94*(my_piecewise3(_t87, 0, _t82) + my_piecewise3(_t88, 0, _t80));
  const double _t98 = 0.32e2*_t52*_t94;
  const double _t101 = (_t89 * _t89 * _t89);
  const double _t102 = (0.1e1 / (_t101));
  const double _t113 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t119 = (_t6 * _t6 * _t6);
  const double _t120 = 0.2e1*_t113;
  const double _t121 = pow(_t6, 0.5e1);
  const double _t122 = 0.3e1/pow(_t1, 0.5e1);
  const double _t123 = pow(_t6, 0.7e1);
  const double _t124 = 0.4e1/pow(_t1, 0.7e1);
  const double _t125 = pow(_t6, 0.9e1);
  const double _t126 = 0.5e1/pow(_t1, 0.9e1);
  const double _t135 = (0.1e1 / 0.192e3)*_t1;
  const double _t136 = -_t42*_t79;
  const double _t137 = _t81*(-_t48*_t7 + (0.1e1 / (POW_1_3(nb))));
  const double _t138 = _t94*(my_piecewise3(_t87, 0, _t136) + my_piecewise3(_t88, 0, _t137));
  const double _t142 = _t8 + 0.1e1;
  const double _t144 = (0.1e1 / (_t11));
  double _hc0[3];
  f_pw(p, _t5, _t8, _hc0);
  double _hc1[3];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[2];
  opz_pow_n_4_3(p, _t8, _hc2);
  double _hc3[2];
  opz_pow_n_4_3(p, -_t8, _hc3);
  double _hc4[2];
  gga_s_total(p, _t12, _hc4);
  double _hc5[3];
  scan_H0(p, _t5, _hc4[0], _hc5);
  double _hc6[2];
  scan_eclda0(p, _t5, _hc6);
  double _hc7[5];
  mgga_alpha_total(p, _t8, _t12, _t13*ta, _t14*tb, _hc7);
  double _hc8[2];
  scan_f_alpha(p, _hc7[0], _hc8);
  const double _t15 = 0.8e1*_hc0[0];
  const double _t16 = _hc5[0] + _hc6[0];
  const double _t17 = 2.363*_hc2[0] + 2.363*_hc3[0] - 6.726;
  const double _t33 = _t17*_t32;
  const double _t34 = _t16*_t33;
  const double _t35 = _t34*na;
  const double _t55 = _t15*_t52*_t54;
  const double _t56 = xc_expm1(-_t55/_t51);
  const double _t58 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc1[0];
  const double _t59 = (M_PI * M_PI * M_CBRTPI)*_t58;
  const double _t62 = _t59*_t61;
  const double _t63 = _t54*_t62/(_t56*_t57);
  const double _t64 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.3e1)*_t63));
  const double _t65 = _t56*_t64;
  const double _t66 = xc_log1p(-_t65);
  const double _t69 = _t66*_t68;
  const double _t70 = _t51*_t69;
  const double _t71 = _t15 + _t35*_t36 + _t70;
  const double _t72 = _hc0[0] + (0.1e1 / 0.8e1)*_t70;
  const double _t73 = -0.1e1 / 0.8e1*_hc8[0]*_t71 + _t72;
  const double _t74 = _hc0[2]*_t4*_t9;
  const double _t75 = 0.32e2*_t74;
  const double _t77 = _hc0[1]*_t7;
  const double _t78 = 0.192e3*_t77;
  const double _t84 = 0.4e1*_hc7[3]*_t11*_t60;
  const double _t86 = 0.3e1*_hc7[4]*_t7;
  const double _t91 = (0.1e1 / ((_t65 - 0.1e1)));
  const double _t93 = 0.6e1*_t77;
  const double _t96 = 0.18e2*_hc0[0];
  const double _t97 = _t74 - _t93*(_t92 + 0.1e1) + _t95*_t96;
  const double _t99 = _t64*_t98*(_t56 + 0.1e1);
  const double _t100 = 0.12e2*_t59;
  const double _t103 = xc_expm1(-_t102*_t55);
  const double _t104 = _t103 + 0.1e1;
  const double _t105 = _t104*_t97;
  const double _t106 = (0.1e1 / (_t103));
  const double _t107 = _t106*_t54;
  const double _t108 = 0.8e1*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t102*_t107*_t58;
  const double _t109 = 0.3e1*M_CBRT2*_hc1[2]*_t52*_t9 + 0.14e2*_t59*_t7;
  const double _t110 = _t61*(_t100*_t95 + _t105*_t108 + _t109);
  const double _t111 = (_t64 + 0.1e1)/(_t63 + 0.3e1);
  const double _t112 = _t106*_t111*_t56;
  const double _t114 = 0.768e3*_t113*_t35;
  const double _t115 = _t16*na;
  const double _t116 = _t115*_t32;
  const double _t117 = _hc4[1]*_hc5[1]*_t7;
  const double _t118 = 0.64e2*_t33*na*(_hc5[2]*_t4 + _hc6[1]*_t4 + 0.8e1*_t11*_t117)/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t127 = 0.768e3*_t115*_t17*_t21*nb;
  const double _t128 = _t107*_t62*_t90;
  const double _t129 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.3e1)*_t128));
  const double _t130 = _t129*_t98;
  const double _t131 = (_t129 + 0.1e1)/(_t128 + 0.3e1);
  const double _t132 = _t103*_t129;
  const double _t133 = _t132 - 0.1e1;
  const double _t134 = (0.1e1 / (_t133));
  const double _t139 = _t138*_t96 + _t74 - _t93*(_t92 - 0.1e1);
  const double _t140 = _t104*_t139;
  const double _t141 = _t61*(_t100*_t138 + _t108*_t140 + _t109);
  const double _t143 = _t142*_t78 - 0.72e2*_t53*_t57*_t66*_t67*(my_piecewise3(_t40, 0, _t136) + my_piecewise3(_t47, 0, _t137)) + _t75;
  const double _t145 = -_t17;
  const double _t146 = _t3*_t58;
  const double _t147 = _t2*(0.2e1*_hc7[3]*_hc8[1]*_t144*(_t101*_t68*xc_log1p(-_t132) - _t116*_t145*_t36 + _t15) + _hc8[0]*_t7*(-0.32e2*_t117*_t144*_t145*_t32*na - _t131*_t146*_t89/_t133) + _t111*_t134*_t146*_t50*_t7);
  const double _t148 = -0.1e1 / 0.32e2*_t147;
  const double _t149 = _hc8[1]*_t1*(_t18*_t34*_t37 + _t72);

  const double zk = _t73;
  const double dF_dna = _t135*(-_hc8[0]*(907.39200000000005*_t113*_t116*(_hc2[1]*_t85 + _hc3[1]*_t76) - _t114 - _t118 - _t127*_t6*(_t119*_t120 + _t121*_t122 + _t123*_t124 + _t125*_t126 - 0.2e1*_t20 - 0.3e1*_t23 - 0.4e1*_t26 - 0.5e1*_t29 + _t76) + _t134*_t51*_t67*_t90*(_t105*_t130 + _t110*_t131) + 0.384e3*_t18*_t34 + 0.72e2*_t57*_t69*_t83 - _t75 + _t78*_t85) + 0.8e1*_hc8[1]*_t71*(0.5e1*_hc7[2]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + _t84 - _t85*_t86) + _t51*_t67*_t90*_t91*(_t110*_t112 + _t97*_t99) + 0.72e2*_t53*_t57*_t66*_t67*_t83 - _t75 - _t76*_t78) + _t73;
  const double dF_dnb = _t135*(-_hc8[0]*(907.39200000000005*_t113*_t142*_t16*_t31*na*nb*(-_hc2[1] + _hc3[1]) - _t114 - _t118 - _t127*(0.2e1*_t119*_t18 + _t120*_t22 + 0.3e1*_t121*_t21 + _t122*_t25 + 0.4e1*_t123*_t24 + _t124*_t28 + 0.5e1*_t125*_t27 + _t126*_t30 + _t19*_t7 + _t6) + _t134*_t51*_t67*_t90*(_t130*_t140 + _t131*_t141) - _t143 + 0.384e3*_t16*_t17*_t18*_t31*na) + 0.8e1*_hc8[1]*_t71*(0.5e1*_hc7[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t142*_t86 + _t84) - _t143 + _t51*_t67*_t90*_t91*(_t112*_t141 + _t139*_t99)) + _t73;
  const double dF_dgaa = _t148;
  const double dF_dgab = -0.1e1 / 0.16e2*_t147;
  const double dF_dgbb = _t148;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = -_hc7[2]*_t13*_t149;
  const double dF_dtb = -_hc7[1]*_t14*_t149;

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
