/*
  Generated from python/mgga_exc/mgga_c_rmggac.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_rmggac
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


  const double f = 0.066725000000000007;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
  const double df_drs = 0;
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
  const double df_dz = -_t1*_t9*xt*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5)))/(_t7 * _t7);
  out[2] = df_dz;
  const double df_drs = -0.1e1 / 0.8e1*_t8*xt/pow(rs, 0.3e1 / 0.2e1);
  out[3] = df_drs;
#endif
}

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  f_pw(p, rs, z, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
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
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t9*(_t10 + 0.1e1)/((_t1 * _t1)*(_t10 * _t10));
#endif

  const double f = _hc1[0]*_t2/_t10;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
  const double df_dz = _t11*(-0.3e1*_hc0[0]*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6)))/_t8 + _hc0[1]);
  out[2] = df_dz;
  const double df_drs = _hc0[2]*_t11;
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

static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;

  const double f = -0.028576399999999998/_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.028576399999999998*(0.12554100000000001 + 0.044450000000000003/_t1)/(_t2 * _t2);
  out[1] = df_drs;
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
  const double df_dz = _hc2[1]*_t1;
  out[2] = df_dz;
  const double df_drs = _hc2[0]*(_hc0[2] + _hc1[1]);
  out[3] = df_drs;
#endif
}

static inline void rmggac_g(const xc_func_type *p, double alpha, double s, double *out) {

  const double _t1 = alpha + 0.29999999999999999*(s * s) + 0.080000000000000002;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*alpha;

  const double f = 1.0800000000000001*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -0.64800000000000002*alpha*s/(_t1 * _t1);
  out[1] = df_ds;
  const double df_dalpha = 1.0800000000000001*_t2*(0.1e1 - _t3);
  out[2] = df_dalpha;
#endif
}

static inline void rmggac_f2(const xc_func_type *p, double alpha, double s, double *out) {

  double _hc0[3];
  rmggac_g(p, alpha, s, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = (0.1e1 / ((pow(_hc0[0], 0.6e1) + _t1 + 0.1e1)));
  const double _t3 = _t1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = 0.9e1*((_hc0[0]) * (_hc0[0]))*_t2*(-_t3*(0.2e1*_t1 + 0.1e1) + 0.1e1);
#endif

  const double f = 0.3e1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_t4;
  out[1] = df_ds;
  const double df_dalpha = _hc0[2]*_t4;
  out[2] = df_dalpha;
#endif
}

static inline void rmggac_f1(const xc_func_type *p, double alpha, double s, double *out) {

  double _hc0[3];
  rmggac_g(p, alpha, s, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = _t1 - 0.1e1;
  const double _t3 = (0.1e1 / ((pow(_hc0[0], 0.6e1) + _t1 + 0.1e1)));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2*_t3;
  const double _t5 = 0.3e1*((_hc0[0]) * (_hc0[0]))*_t4*(-_t4*(0.2e1*_t1 + 0.1e1) + 0.2e1);
#endif

  const double f = (_t2 * _t2)*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_t5;
  out[1] = df_ds;
  const double df_dalpha = _hc0[2]*_t5;
  out[2] = df_dalpha;
#endif
}

static inline void rmggac_w1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  f_pw(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t8 = 257.30918915441765*_t7;
  const double _t9 = xc_expm1(-_hc0[0]*_t8);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _t9 + 0.1e1;
#endif

  const double f = _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t10*_t7*(-771.9275674632529*_hc0[0]*(my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4)))/_t6 + 257.30918915441765*_hc0[1]);
  out[1] = df_dz;
  const double df_drs = -_hc0[2]*_t10*_t8;
  out[2] = df_drs;
#endif
}

static inline void rmggac_H1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  rmggac_w1(p, rs, z, _hc0);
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
  const double _t9 = 0.0038863750000000001*(_t8 * _t8 * _t8);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / ((_t1 + 0.1e1)));
  const double _t11 = _t10*_t9;
#endif

  const double f = _t2*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_hc1[1]*_t11;
  out[1] = df_dt;
  const double df_dz = (_t8 * _t8)*(0.0038863750000000001*_t10*_t8*(_hc0[0]*_hc1[2] + _hc0[1]*_hc1[0]) + 0.011659124999999999*_t2*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6))));
  out[2] = df_dz;
  const double df_drs = _t11*(_hc0[0]*_hc1[3] + _hc0[2]*_hc1[0]);
  out[3] = df_drs;
#endif
}

static inline void rmggac_eps1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[3];
  f_pw(p, rs, z, _hc0);
  double _hc1[4];
  rmggac_H1(p, rs, z, t, _hc1);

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

static inline void rmggac_alpha(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {

  const double _t1 = M_CBRT3;
  const double _t2 = M_CBRT2;
  const double _t3 = z + 0.1e1;
  const double _t4 = (_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t5 = 0.1e1 - z;
  const double _t6 = (_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t7 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t8 = (0.5e1 / 0.36e2)*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = POW_1_3(0.6e1);
  const double _t10 = _t8*_t9;
#endif

  const double f = _t1*_t8*(_t2*_t4*ts0 + _t2*_t6*ts1 - (xt * xt));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t10*_t6;
  out[1] = df_dts1;
  const double df_dts0 = _t10*_t4;
  out[2] = df_dts0;
  const double df_dxt = -0.5e1 / 0.18e2*_t1*_t7*xt;
  out[3] = df_dxt;
  const double df_dz = (0.25e2 / 0.108e3)*_t7*_t9*((POW_1_3(_t3) * POW_1_3(_t3))*ts0 - (POW_1_3(_t5) * POW_1_3(_t5))*ts1);
  out[4] = df_dz;
#endif
}

static inline void rmggac_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[4];
  tp(p, rs, z, xt, _hc0);
  double _hc1[4];
  rmggac_eps1(p, rs, z, _hc0[0], _hc1);
  double _hc2[5];
  rmggac_alpha(p, z, xt, ts0, ts1, _hc2);
  double _hc3[2];
  gga_s_total(p, xt, _hc3);
  double _hc4[3];
  rmggac_f2(p, _hc2[0], _hc3[0], _hc4);
  double _hc5[3];
  rmggac_f1(p, _hc2[0], _hc3[0], _hc5);
  double _hc6[4];
  scan_e0(p, rs, z, _hc3[0], _hc6);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc1[0]*_hc4[2];
  const double _t2 = _hc5[2]*_hc6[0];
  const double _t3 = _t1 + _t2;
#endif

  const double f = _hc1[0]*_hc4[0] + _hc5[0]*_hc6[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc2[1]*_t3;
  out[1] = df_dts1;
  const double df_dts0 = _hc2[2]*_t3;
  out[2] = df_dts0;
  const double df_dxs1 = 0;
  out[3] = df_dxs1;
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
  const double df_dxt = _hc0[1]*_hc1[1]*_hc4[0] + _hc1[0]*(_hc2[3]*_hc4[2] + _hc3[1]*_hc4[1]) + _hc3[1]*_hc5[0]*_hc6[1] + _hc6[0]*(_hc2[3]*_hc5[2] + _hc3[1]*_hc5[1]);
  out[5] = df_dxt;
  const double df_dz = _hc2[4]*_t1 + _hc2[4]*_t2 + _hc4[0]*(_hc0[2]*_hc1[1] + _hc1[2]) + _hc5[0]*_hc6[2];
  out[6] = df_dz;
  const double df_drs = _hc4[0]*(_hc0[3]*_hc1[1] + _hc1[3]) + _hc5[0]*_hc6[3];
  out[7] = df_drs;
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

static inline void rmggac_alpha_z0(const xc_func_type *p, double xt, double ts0, double ts1, double *out) {

  const double _t1 = M_CBRT3;
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t4 = (0.5e1 / 0.36e2)*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = POW_1_3(0.6e1)*_t4;
#endif

  const double f = _t1*_t4*(_t2*ts0 + _t2*ts1 - (xt * xt));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t5;
  out[1] = df_dts1;
  const double df_dts0 = _t5;
  out[2] = df_dts0;
  const double df_dxt = -0.5e1 / 0.18e2*_t1*_t3*xt;
  out[3] = df_dxt;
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
  const double _t3 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t4 = (0.1e1 / ((0.1e1 - M_LN2)));
  double _hc0[2];
  f_pw_zeta0(p, _t1, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[4];
  rmggac_alpha_z0(p, _t2, _t3, _t3, _hc2);
  double _hc3[2];
  gga_s_total(p, _t2, _hc3);
  double _hc4[3];
  rmggac_f2(p, _hc2[0], _hc3[0], _hc4);
  double _hc5[3];
  scan_H0(p, _t1, _hc3[0], _hc5);
  double _hc6[2];
  scan_eclda0(p, _t1, _hc6);
  double _hc7[3];
  rmggac_f1(p, _hc2[0], _hc3[0], _hc7);

  const double zk = _hc4[0]*(_hc0[0] + 0.031091000000000001*xc_log1p(-xc_expm1(-32.163648644302206*_hc0[0])*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t4*gaa/((na * na * POW_1_3(na))*xc_expm1(-(M_PI * M_PI)*_hc0[0]*_t4)))))) + _hc7[0]*(_hc5[0] + _hc6[0]);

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
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = _t5/(na * POW_1_3(na));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7*ta;
  const double _t9 = 0.2e1*_t8/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI);
  const double _t13 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t22 = (0.1e1 / (na));
  const double _t25 = 0.2e1*_t5;
  const double _t26 = 0.5e1*_t2*_t8;
  const double _t28 = 0.4e1*_t22;
  const double _t33 = (0.1e1 / (_t5));
  double _hc0[2];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[4];
  rmggac_alpha_z0(p, _t6, _t9, _t9, _hc2);
  double _hc3[2];
  gga_s_total(p, _t6, _hc3);
  double _hc4[3];
  rmggac_f2(p, _hc2[0], _hc3[0], _hc4);
  double _hc5[3];
  scan_H0(p, _t4, _hc3[0], _hc5);
  double _hc6[2];
  scan_eclda0(p, _t4, _hc6);
  double _hc7[3];
  rmggac_f1(p, _hc2[0], _hc3[0], _hc7);
  double _hc8[4];
  rmggac_alpha_z0(p, _t6, 0, 0, _hc8);
  double _hc9[4];
  rmggac_alpha_z0(p, 0, 0, 0, _hc9);
  double _hc10[2];
  gga_s_total(p, 0, _hc10);
  const double _t10 = _hc5[0] + _hc6[0];
  const double _t11 = xc_expm1(-32.163648644302206*_hc0[0]);
  const double _t14 = xc_expm1(-(M_PI * M_PI)*_hc0[0]*_t13);
  const double _t15 = _t13/_t14;
  const double _t16 = _hc1[0]*_t15*gaa;
  const double _t17 = _t12*_t16/(na * na * POW_1_3(na));
  const double _t18 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*_t17));
  const double _t19 = _t11*_t18;
  const double _t20 = _hc0[0] + 0.031091000000000001*xc_log1p(-_t19);
  const double _t21 = _hc4[0]*_t20 + _hc7[0]*_t10;
  const double _t23 = _hc10[1]*_hc5[1];
  const double _t24 = _hc10[1]*_hc7[1];
  const double _t27 = _hc8[3]*_t25 + _hc9[1]*_t26 + _hc9[2]*_t26;
  const double _t29 = _hc10[1]*_hc4[1];
  const double _t30 = _hc0[1]*_t1;
  const double _t31 = _t19 - 0.1e1;
  const double _t32 = _t11*(_t18 + 0.1e1)/(_t17 + 0.12e2);

  const double zk = _t21;
  const double dF_dna = -0.1e1 / 0.6e1*_t2*(_hc4[0]*(_t30 - 0.6e1*(0.0012954583333333334*_t16*_t32*(0.3e1*M_CBRT2*(M_PI * M_PI * M_PI * M_PI)*_hc0[1]*_t15*_t2*(_t14 + 0.1e1) + 0.14e2*_t12)/(na * na) + 0.16666666666666666*_t18*_t30*(_t11 + 0.1e1))/_t31) + _hc7[0]*(_hc5[2]*_t1 + _hc6[1]*_t1 + 0.8e1*_t22*_t23*_t5) + _t10*_t28*(_hc7[2]*_t27 + _t24*_t25) + _t20*_t28*(_hc4[2]*_t27 + _t25*_t29)) + _t21;
  const double dF_dgaa = _t3*(-0.0155455*_hc1[0]*_hc4[0]*_t12*_t15*_t22*_t32/_t31 + _hc7[0]*_t23*_t33 + _t10*_t33*(_hc7[2]*_hc8[3] + _t24) + _t20*_t33*(_hc4[2]*_hc8[3] + _t29));
  const double dF_dla = 0;
  const double dF_dta = 0.2e1*_t7*(_hc9[1] + _hc9[2])*(_hc4[2]*_t20 + _hc7[2]*_t10)/(POW_1_3(na) * POW_1_3(na));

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
  const double _t8 = (0.1e1 / (_t1 * _t1));
  const double _t9 = 0.2e1*na;
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t13 = my_piecewise3(-_t4*(_t10 - _t9) <= 0, _t11, _t12*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t10 - 0.2e1*nb) <= 0, _t11, _t12*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = (_t13 * _t13 * _t13);
  const double _t16 = (0.1e1 / ((0.1e1 - M_LN2)));
  double _hc0[3];
  f_pw(p, _t2, _t5, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[5];
  rmggac_alpha(p, _t5, _t7, 0.2e1*ta/(na * POW_1_3(na) * POW_1_3(na)), 0.2e1*tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc2);
  double _hc3[2];
  gga_s_total(p, _t7, _hc3);
  double _hc4[3];
  rmggac_f2(p, _hc2[0], _hc3[0], _hc4);
  double _hc5[2];
  opz_pow_n_4_3(p, _t5, _hc5);
  double _hc6[2];
  opz_pow_n_4_3(p, -_t5, _hc6);
  double _hc7[3];
  scan_H0(p, _t2, _hc3[0], _hc7);
  double _hc8[2];
  scan_eclda0(p, _t2, _hc8);
  double _hc9[3];
  rmggac_f1(p, _hc2[0], _hc3[0], _hc9);
  const double _t15 = _hc0[0]/_t14;

  const double zk = _hc4[0]*(_hc0[0] + 0.0038863750000000001*_t14*xc_log1p(-xc_expm1(-257.30918915441765*_t15)*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.3e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t16*_t6/((_t1 * _t1 * POW_1_3(_t1))*(_t13 * _t13)*xc_expm1(-0.8e1*(M_PI * M_PI)*_t15*_t16)))))) - _hc9[0]*_t8*_t9*nb*(_hc7[0] + _hc8[0])*(2.363*_hc5[0] + 2.363*_hc6[0] - 6.726)*((_t3 * _t3)*_t8 + 0.1e1 + (_t3 * _t3 * _t3 * _t3)/(_t1 * _t1 * _t1 * _t1) + pow(_t3, 0.6e1)/pow(_t1, 0.6e1) + pow(_t3, 0.8e1)/pow(_t1, 0.8e1) + pow(_t3, 0.10e2)/pow(_t1, 0.10e2));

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
  const double _t4 = (0.1e1 / 0.2e1)*_t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = _t10*_t8;
  const double _t12 = 0.2e1*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = 0.2e1*tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = 0.2e1*na;
  const double _t16 = (0.1e1 / (_t1 * _t1));
  const double _t19 = _t16*(_t5 * _t5);
  const double _t20 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t21 = _t20*(_t5 * _t5 * _t5 * _t5);
  const double _t22 = pow(_t5, 0.6e1)/pow(_t1, 0.6e1);
  const double _t23 = pow(_t5, 0.8e1)/pow(_t1, 0.8e1);
  const double _t24 = _t19 + _t21 + _t22 + _t23 + 0.1e1 + pow(_t5, 0.10e2)/pow(_t1, 0.10e2);
  const double _t27 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t28 = -_t15 + _t27;
  const double _t29 = -_t28*_t6 <= 0;
  const double _t30 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t31 = (POW_1_3(na) * POW_1_3(na));
  const double _t32 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t33 = _t32/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t34 = _t31*_t33;
  const double _t35 = 0.2e1*nb;
  const double _t36 = _t27 - _t35;
  const double _t37 = -_t36*_t6 <= 0;
  const double _t38 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t39 = _t33*_t38;
  const double _t40 = my_piecewise3(_t29, _t30, _t34) + my_piecewise3(_t37, _t30, _t39);
  const double _t41 = (_t40 * _t40 * _t40);
  const double _t42 = (0.1e1 / (_t41));
  const double _t45 = (_t40 * _t40);
  const double _t46 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t47 = (M_PI * M_PI)*_t46;
  const double _t50 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t60 = _t7 - 0.1e1;
  const double _t63 = (0.2e1 / 0.3e1)*_t32/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t64 = -_t38*_t63;
  const double _t65 = (0.2e1 / 0.3e1)*_t33;
  const double _t66 = _t65*(-_t31*_t6 + (0.1e1 / (POW_1_3(na))));
  const double _t69 = -_t5*_t6;
  const double _t71 = -_t36*_t6 <= 0;
  const double _t72 = -_t28*_t6 <= 0;
  const double _t73 = my_piecewise3(_t71, 0, _t64) + my_piecewise3(_t72, 0, _t66);
  const double _t74 = my_piecewise3(_t71, _t30, _t39) + my_piecewise3(_t72, _t30, _t34);
  const double _t75 = (0.1e1 / (_t74));
  const double _t78 = (0.1e1 / (_t74 * _t74));
  const double _t79 = (0.1e1 / (_t74 * _t74 * _t74));
  const double _t87 = 0.7e1*_t6;
  const double _t88 = 0.6e1*_t75;
  const double _t94 = 0.4e1*_t10*_t50;
  const double _t103 = 0.5e1*_t23;
  const double _t104 = 0.4e1*_t22;
  const double _t105 = 0.3e1*_t21;
  const double _t106 = 0.2e1*_t19;
  const double _t107 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t108 = 0.2e1*_t107*(_t5 * _t5 * _t5) + 0.3e1*pow(_t5, 0.5e1)/pow(_t1, 0.5e1) + 0.4e1*pow(_t5, 0.7e1)/pow(_t1, 0.7e1) + 0.5e1*pow(_t5, 0.9e1)/pow(_t1, 0.9e1);
  const double _t113 = (0.1e1 / 0.24e2)*_t1;
  const double _t114 = _t7 + 0.1e1;
  const double _t115 = -_t31*_t63;
  const double _t116 = _t65*(-_t38*_t6 + (0.1e1 / (POW_1_3(nb))));
  const double _t118 = my_piecewise3(_t71, 0, _t116) + my_piecewise3(_t72, 0, _t115);
  const double _t121 = (0.1e1 / (_t10));
  const double _t129 = 0.2e1*_t1;
  double _hc0[3];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[5];
  rmggac_alpha(p, _t7, _t11, _t12, _t13, _hc2);
  double _hc3[2];
  gga_s_total(p, _t11, _hc3);
  double _hc4[3];
  rmggac_f2(p, _hc2[0], _hc3[0], _hc4);
  double _hc5[2];
  opz_pow_n_4_3(p, _t7, _hc5);
  double _hc6[2];
  opz_pow_n_4_3(p, -_t7, _hc6);
  double _hc7[3];
  scan_H0(p, _t4, _hc3[0], _hc7);
  double _hc8[2];
  scan_eclda0(p, _t4, _hc8);
  double _hc9[3];
  rmggac_f1(p, _hc2[0], _hc3[0], _hc9);
  double _hc10[5];
  rmggac_alpha(p, _t7, 0, _t12, _t13, _hc10);
  double _hc11[5];
  rmggac_alpha(p, _t7, 0, 0, 0, _hc11);
  double _hc12[5];
  rmggac_alpha(p, 0, _t11, 0, 0, _hc12);
  double _hc13[2];
  gga_s_total(p, 0, _hc13);
  const double _t14 = _hc9[0]*nb;
  const double _t17 = _hc7[0] + _hc8[0];
  const double _t18 = 2.363*_hc5[0] + 2.363*_hc6[0] - 6.726;
  const double _t25 = _t16*_t17*_t18*_t24;
  const double _t26 = _t15*_t25;
  const double _t43 = 257.30918915441765*_hc0[0];
  const double _t44 = xc_expm1(-_t42*_t43);
  const double _t48 = 0.8e1*_hc0[0]*_t47;
  const double _t49 = (0.1e1 / ((xc_expm1(-_t42*_t48))));
  const double _t51 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t46;
  const double _t52 = _t50*_t51*_t9;
  const double _t53 = _t49*_t52/_t45;
  const double _t54 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.3e1)*_t53));
  const double _t55 = xc_log1p(-_t44*_t54);
  const double _t56 = _hc0[0] + 0.0038863750000000001*_t41*_t55;
  const double _t57 = _hc4[0]*_t56 - _t14*_t26;
  const double _t58 = _hc0[2]*_t3*_t8;
  const double _t59 = 0.4e1*_t58;
  const double _t61 = _hc0[1]*_t6;
  const double _t62 = 0.24e2*_t61;
  const double _t67 = 0.27981899999999998*_t45*_t55;
  const double _t68 = 42.884864859069609*_t58;
  const double _t70 = _t61*(_t69 + 0.1e1);
  const double _t76 = _hc0[0]*_t75;
  const double _t77 = _t73*_t76;
  const double _t80 = xc_expm1(-_t48*_t79);
  const double _t81 = (0.1e1 / (_t80));
  const double _t82 = _t52*_t81;
  const double _t83 = _t78*_t82;
  const double _t84 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.3e1)*_t83));
  const double _t85 = xc_expm1(-_t43*_t79);
  const double _t86 = 0.031091000000000001*_t75*_t84*(_t85 + 0.1e1);
  const double _t89 = 0.4e1*_t47*_t79*_t81*(_t80 + 0.1e1);
  const double _t90 = 0.0025909166666666667*_t82*_t85*(_t84 + 0.1e1)/(_t83 + 0.3e1);
  const double _t91 = (0.1e1 / ((_t84*_t85 - 0.1e1)));
  const double _t92 = 0.3e1*_t41*_t78*_t91;
  const double _t93 = _hc13[1]*_hc4[1];
  const double _t95 = _t93*_t94;
  const double _t96 = _hc12[3]*_t94;
  const double _t97 = 0.3e1*_hc10[4]*_t6;
  const double _t98 = 0.10e2*_hc11[2]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + _t60*_t97 + _t96;
  const double _t99 = 0.8e1*_t56;
  const double _t100 = 0.48e2*_t25;
  const double _t101 = _hc13[1]*_hc9[1];
  const double _t102 = _t101*_t94;
  const double _t109 = _t14*_t24;
  const double _t110 = 113.42400000000001*_t107*_t109*_t17*na*(-_hc5[1] + _hc6[1]);
  const double _t111 = _hc13[1]*_hc7[1];
  const double _t112 = -0.96e2*_hc9[0]*_t107*_t17*_t18*_t24*na*nb - 0.8e1*_hc9[0]*_t18*_t24*na*nb*(_hc7[2]*_t3 + _hc8[1]*_t3 + 0.8e1*_t10*_t111*_t6)/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t117 = _t61*(_t69 - 0.1e1);
  const double _t119 = _t118*_t76;
  const double _t120 = 0.10e2*_hc11[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t114*_t97 + _t96;
  const double _t122 = _t111*_t121*_t16;
  const double _t123 = _t121*(_hc12[3]*_hc9[2] + _t101);
  const double _t124 = _t121*_t56*(_hc12[3]*_hc4[2] + _t93);
  const double _t125 = _hc4[0]*_t40*_t44*_t49*_t51*_t6*_t91*(_t54 + 0.1e1)/(_t53 + 0.3e1);
  const double _t126 = -_t2*(_t122*_t14*_t18*_t24*na + _t123*_t25*na*nb - 0.1e1 / 0.2e1*_t124 + 0.00097159375000000002*_t125);
  const double _t127 = _hc9[2]*_t25;
  const double _t128 = _hc4[2]*_t56;

  const double zk = _t57;
  const double dF_dna = _t113*(-_hc4[0]*(_t59 + _t60*_t62 - _t67*(my_piecewise3(_t29, 0, _t66) + my_piecewise3(_t37, 0, _t64)) - _t92*(_t86*(_t68 - 257.30918915441765*_t70 + 771.9275674632529*_t77) + _t90*(_t73*_t88 + _t87 + _t89*(_t58 - 0.6e1*_t70 + 0.18e2*_t77)))) + 0.96e2*_hc9[0]*_t17*_t18*_t20*_t5*na*nb*(-_t103 - _t104 - _t105 - _t106 + _t108 + _t60) - _t100*_t14 - _t110*_t60 - _t112 + 0.16e2*_t16*_t17*_t18*_t24*na*nb*(_hc9[2]*_t98 + _t102) - _t99*(_hc4[2]*_t98 + _t95)) + _t57;
  const double dF_dnb = _t113*(-_hc4[0]*(_t114*_t62 + _t59 - _t67*(my_piecewise3(_t29, 0, _t115) + my_piecewise3(_t37, 0, _t116)) - _t92*(_t86*(-257.30918915441765*_t117 + 771.9275674632529*_t119 + _t68) + _t90*(_t118*_t88 + _t87 + _t89*(-0.6e1*_t117 + 0.18e2*_t119 + _t58)))) - _hc9[0]*_t100*na + 0.96e2*_hc9[0]*_t17*_t18*_t20*_t5*na*nb*(_t103 + _t104 + _t105 + _t106 + _t108 + _t114) - _t110*_t114 - _t112 + 0.16e2*_t16*_t17*_t18*_t24*na*nb*(_hc9[2]*_t120 + _t102) - _t99*(_hc4[2]*_t120 + _t95)) + _t57;
  const double dF_dgaa = _t126;
  const double dF_dgab = -_t2*(_t109*_t122*_t15*_t18 + _t123*_t26*nb - _t124 + 0.0019431875*_t125);
  const double dF_dgbb = _t126;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc11[2]*_t129*(-_t127*_t35 + _t128/na)/_t31;
  const double dF_dtb = _hc11[1]*_t129*(-_t127*_t15 + _t128/nb)/_t38;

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
