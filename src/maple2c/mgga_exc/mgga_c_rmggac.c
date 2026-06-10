/*
  Generated from python/mgga_exc/mgga_c_rmggac.py via
  python/libxc_codegen.py with SymPy 1.14.0.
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


  const double f = 0.066725000000000007;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11*(-0.3e1*_hc0[0]*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6)))/_t8 + _hc0[1]);
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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

static inline void rmggac_g(const xc_func_type *p, double alpha, double s, double *out) {

  const double _t1 = alpha + 0.29999999999999999*(s * s) + 0.080000000000000002;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*alpha;

  const double f = 1.0800000000000001*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -0.64800000000000002*alpha*s/(_t1 * _t1);
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.3e1*((_hc0[0]) * (_hc0[0]))*_t4*(-_t4*(0.2e1*_t1 + 0.1e1) + 0.2e1);
#endif

  const double f = (_t2 * _t2)*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_t5;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t10*_t9;
#endif

  const double f = _t2*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_hc1[1]*_t11;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.8e1)*(_t8 * _t8)*(0.031091000000000001*_t10*_t8*(_hc0[0]*_hc1[2] + _hc0[1]*_hc1[0]) + 0.093272999999999995*_t2*(my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3)) + my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6))));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] + _hc1[2];
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _t8*_t9;
#endif

  const double f = _t1*_t8*(_t2*_t4*ts0 + _t2*_t6*ts1 - (xt * xt));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t10*_t6;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t10*_t4;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -0.5e1 / 0.18e2*_t1*_t7*xt;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc5[2]*_hc6[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t1 + _t2;
#endif

  const double f = _hc1[0]*_hc4[0] + _hc5[0]*_hc6[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc2[1]*_t3;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc2[2]*_t3;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1]*_hc4[0] + _hc1[0]*(_hc2[3]*_hc4[2] + _hc3[1]*_hc4[1]) + _hc3[1]*_hc5[0]*_hc6[1] + _hc6[0]*(_hc2[3]*_hc5[2] + _hc3[1]*_hc5[1]);
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[4]*_t1 + _hc2[4]*_t2 + _hc4[0]*(_hc0[2]*_hc1[1] + _hc1[2]) + _hc5[0]*_hc6[2];
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc4[0]*(_hc0[3]*_hc1[1] + _hc1[3]) + _hc5[0]*_hc6[3];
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
  const double _t3 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t4 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t5 = (_t4 * _t4 * _t4);
  const double _t7 = (0.1e1 / ((0.1e1 - M_LN2)));
  double _hc0[3];
  f_pw(p, _t1, 0, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[5];
  rmggac_alpha(p, 0, _t2, _t3, _t3, _hc2);
  double _hc3[2];
  gga_s_total(p, _t2, _hc3);
  double _hc4[3];
  rmggac_f2(p, _hc2[0], _hc3[0], _hc4);
  double _hc5[2];
  opz_pow_n_4_3(p, 0, _hc5);
  double _hc6[3];
  scan_H0(p, _t1, _hc3[0], _hc6);
  double _hc7[2];
  scan_eclda0(p, _t1, _hc7);
  double _hc8[3];
  rmggac_f1(p, _hc2[0], _hc3[0], _hc8);
  const double _t6 = _hc0[0]/_t5;

  const double zk = _hc4[0]*(_hc0[0] + 0.031091000000000001*_t5*xc_log1p(-xc_expm1(-32.163648644302206*_t6)*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t7*gaa/((_t4 * _t4)*(na * na * POW_1_3(na))*xc_expm1(-(M_PI * M_PI)*_t6*_t7)))))) - _hc8[0]*(2.363*_hc5[0] - 3.363)*(_hc6[0] + _hc7[0]);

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
  const double _t14 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t15 = (_t14 * _t14 * _t14);
  const double _t16 = (0.1e1 / (_t15));
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI);
  const double _t20 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t28 = (0.1e1 / (na));
  const double _t31 = 0.2e1*_t5;
  const double _t32 = 0.5e1*_t2*_t8;
  const double _t35 = 0.4e1*_t28;
  const double _t40 = (0.1e1 / (_t5));
  double _hc0[3];
  f_pw(p, _t4, 0, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[5];
  rmggac_alpha(p, 0, _t6, _t9, _t9, _hc2);
  double _hc3[2];
  gga_s_total(p, _t6, _hc3);
  double _hc4[3];
  rmggac_f2(p, _hc2[0], _hc3[0], _hc4);
  double _hc5[2];
  opz_pow_n_4_3(p, 0, _hc5);
  double _hc6[3];
  scan_H0(p, _t4, _hc3[0], _hc6);
  double _hc7[2];
  scan_eclda0(p, _t4, _hc7);
  double _hc8[3];
  rmggac_f1(p, _hc2[0], _hc3[0], _hc8);
  const double _t10 = _hc6[0] + _hc7[0];
  const double _t11 = 2.363*_hc5[0] - 3.363;
  const double _t12 = _hc8[0]*_t11;
  const double _t13 = _t10*_t12;
  const double _t17 = _hc0[0]*_t16;
  const double _t18 = xc_expm1(-32.163648644302206*_t17);
  const double _t21 = xc_expm1(-(M_PI * M_PI)*_t17*_t20);
  const double _t22 = _t20/_t21;
  const double _t23 = _hc1[0]*_t22*gaa;
  const double _t24 = _t19*_t23/((_t14 * _t14)*(na * na * POW_1_3(na)));
  const double _t25 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*_t24));
  const double _t26 = _t18*_t25;
  const double _t27 = _hc0[0] + 0.031091000000000001*_t15*xc_log1p(-_t26);
  const double _t29 = _hc3[1]*_hc6[1];
  const double _t30 = _hc3[1]*_hc8[1];
  const double _t33 = _hc2[1]*_t32 + _hc2[2]*_t32 + _hc2[3]*_t31;
  const double _t34 = _t10*_t11;
  const double _t36 = _hc3[1]*_hc4[1];
  const double _t37 = _hc0[2]*_t1;
  const double _t38 = _t26 - 0.1e1;
  const double _t39 = _t18*(_t25 + 0.1e1)/(_t24 + 0.12e2);

  const double zk = _hc4[0]*_t27 - _t13;
  const double dF_dna = _hc4[0]*_t27 - _t13 - 0.1e1 / 0.6e1*_t2*(_hc4[0]*(-0.6e1*_t14*(0.0012954583333333334*_t23*_t39*(0.3e1*M_CBRT2*(M_PI * M_PI * M_PI * M_PI)*_hc0[2]*_t16*_t2*_t22*(_t21 + 0.1e1) + 0.14e2*_t19)/(na * na) + 0.16666666666666666*_t25*_t37*(_t18 + 0.1e1)/_t14)/_t38 + _t37) - _t12*(_hc6[2]*_t1 + _hc7[1]*_t1 + 0.8e1*_t28*_t29*_t5) + _t27*_t35*(_hc4[2]*_t33 + _t31*_t36) - _t34*_t35*(_hc8[2]*_t33 + _t30*_t31));
  const double dF_dgaa = -_t3*(0.0155455*_hc1[0]*_hc4[0]*_t14*_t19*_t22*_t28*_t39/_t38 + _t12*_t29*_t40 - _t27*_t40*(_hc2[3]*_hc4[2] + _t36) + _t34*_t40*(_hc2[3]*_hc8[2] + _t30));
  const double dF_dla = 0;
  const double dF_dta = 0.2e1*_t7*(_hc2[1] + _hc2[2])*(_hc4[2]*_t27 - _hc8[2]*_t34)/(POW_1_3(na) * POW_1_3(na));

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
  const double _t13 = 0.2e1*na;
  const double _t14 = (0.1e1 / (_t1 * _t1));
  const double _t17 = _t14*(_t5 * _t5);
  const double _t18 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t19 = _t18*(_t5 * _t5 * _t5 * _t5);
  const double _t20 = pow(_t5, 0.6e1)/pow(_t1, 0.6e1);
  const double _t21 = pow(_t5, 0.8e1)/pow(_t1, 0.8e1);
  const double _t22 = _t17 + _t19 + _t20 + _t21 + 0.1e1 + pow(_t5, 0.10e2)/pow(_t1, 0.10e2);
  const double _t25 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t26 = -_t13 + _t25;
  const double _t27 = -_t26*_t6 <= 0;
  const double _t28 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t29 = (POW_1_3(na) * POW_1_3(na));
  const double _t30 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t31 = _t30/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t32 = _t29*_t31;
  const double _t33 = 0.2e1*nb;
  const double _t34 = _t25 - _t33;
  const double _t35 = -_t34*_t6 <= 0;
  const double _t36 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t37 = _t31*_t36;
  const double _t38 = my_piecewise3(_t27, _t28, _t32) + my_piecewise3(_t35, _t28, _t37);
  const double _t39 = (_t38 * _t38 * _t38);
  const double _t40 = (0.1e1 / (_t39));
  const double _t43 = (_t38 * _t38);
  const double _t44 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t45 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t46 = (M_PI * M_PI * M_CBRTPI);
  const double _t47 = (M_PI * M_PI)*_t44;
  const double _t50 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t51 = _t50*_t9;
  const double _t60 = _t7 - 0.1e1;
  const double _t63 = (0.2e1 / 0.3e1)*_t30/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t64 = -_t36*_t63;
  const double _t65 = (0.2e1 / 0.3e1)*_t31;
  const double _t66 = _t65*(-_t29*_t6 + (0.1e1 / (POW_1_3(na))));
  const double _t67 = -_t26*_t6 <= 0;
  const double _t68 = -_t34*_t6 <= 0;
  const double _t69 = my_piecewise3(_t67, _t28, _t32) + my_piecewise3(_t68, _t28, _t37);
  const double _t70 = (0.1e1 / (_t69 * _t69));
  const double _t73 = -_t5*_t6;
  const double _t74 = _t73 + 0.1e1;
  const double _t76 = my_piecewise3(_t67, 0, _t66) + my_piecewise3(_t68, 0, _t64);
  const double _t77 = (0.1e1 / (_t69));
  const double _t81 = 0.7e1*_t6;
  const double _t82 = 0.6e1*_t77;
  const double _t83 = (0.1e1 / (_t69 * _t69 * _t69));
  const double _t91 = 0.4e1*_t10*_t50;
  const double _t102 = 0.5e1*_t21;
  const double _t103 = 0.4e1*_t20;
  const double _t104 = 0.3e1*_t19;
  const double _t105 = 0.2e1*_t17;
  const double _t106 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t107 = 0.2e1*_t106*(_t5 * _t5 * _t5) + 0.3e1*pow(_t5, 0.5e1)/pow(_t1, 0.5e1) + 0.4e1*pow(_t5, 0.7e1)/pow(_t1, 0.7e1) + 0.5e1*pow(_t5, 0.9e1)/pow(_t1, 0.9e1);
  const double _t116 = (0.1e1 / 0.24e2)*_t1;
  const double _t117 = _t7 + 0.1e1;
  const double _t118 = -_t29*_t63;
  const double _t119 = _t65*(-_t36*_t6 + (0.1e1 / (POW_1_3(nb))));
  const double _t120 = _t73 - 0.1e1;
  const double _t122 = my_piecewise3(_t67, 0, _t118) + my_piecewise3(_t68, 0, _t119);
  const double _t125 = (0.1e1 / (_t10));
  const double _t133 = 0.2e1*_t1;
  double _hc0[3];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[5];
  rmggac_alpha(p, _t7, _t11, 0.2e1*ta/(na * POW_1_3(na) * POW_1_3(na)), 0.2e1*tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc2);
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
  const double _t12 = _hc9[0]*nb;
  const double _t15 = _hc7[0] + _hc8[0];
  const double _t16 = 2.363*_hc5[0] + 2.363*_hc6[0] - 6.726;
  const double _t23 = _t14*_t15*_t16*_t22;
  const double _t24 = _t13*_t23;
  const double _t41 = 257.30918915441765*_hc0[0];
  const double _t42 = xc_expm1(-_t40*_t41);
  const double _t48 = 0.8e1*_hc0[0]*_t47;
  const double _t49 = _hc1[0]*_t44*_t45*_t46/xc_expm1(-_t40*_t48);
  const double _t52 = _t49*_t51/_t43;
  const double _t53 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.3e1)*_t52));
  const double _t54 = _t42*_t53;
  const double _t55 = xc_log1p(-_t54);
  const double _t56 = _hc0[0] + 0.0038863750000000001*_t39*_t55;
  const double _t57 = _hc4[0]*_t56 - _t12*_t24;
  const double _t58 = _hc0[2]*_t3*_t8;
  const double _t59 = 0.4e1*_t58;
  const double _t61 = _hc0[1]*_t6;
  const double _t62 = 0.24e2*_t61;
  const double _t71 = (0.1e1 / ((_t54 - 0.1e1)));
  const double _t72 = 42.884864859069609*_t58;
  const double _t75 = _t61*_t74;
  const double _t78 = _hc0[0]*_t77;
  const double _t79 = _t76*_t78;
  const double _t80 = 0.031091000000000001*_t53*_t77*(_t42 + 0.1e1);
  const double _t84 = xc_expm1(-_t48*_t83);
  const double _t85 = (0.1e1 / (_t84));
  const double _t86 = 0.4e1*_t47*_t83*_t85*(_t84 + 0.1e1);
  const double _t87 = _hc1[0]*_t44*_t45*_t46*_t51*_t85;
  const double _t88 = _t42*(_t53 + 0.1e1)/(_t52 + 0.3e1);
  const double _t89 = 0.0025909166666666667*_t87*_t88;
  const double _t90 = _hc3[1]*_hc4[1];
  const double _t92 = _t90*_t91;
  const double _t93 = _hc2[3]*_t91;
  const double _t94 = 0.3e1*_hc2[4]*_t6;
  const double _t95 = 0.10e2*_hc2[2]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - _t74*_t94 + _t93;
  const double _t96 = 0.8e1*_t56;
  const double _t97 = 0.48e2*_t23;
  const double _t98 = _hc3[1]*_hc9[1];
  const double _t99 = _t91*_t98;
  const double _t100 = _t23*na*nb;
  const double _t101 = 0.16e2*_t100;
  const double _t108 = _t12*_t16*na;
  const double _t109 = 0.96e2*_t15;
  const double _t110 = _t108*_t109*_t18*_t5;
  const double _t111 = _t12*_t22;
  const double _t112 = 113.42400000000001*_t106*_t111*_t15*na*(-_hc5[1] + _hc6[1]);
  const double _t113 = _hc3[1]*_hc7[1];
  const double _t114 = _t108*_t22;
  const double _t115 = _t106*_t109*_t114 + 0.8e1*_t114*(_hc7[2]*_t3 + _hc8[1]*_t3 + 0.8e1*_t10*_t113*_t6)/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t121 = _t120*_t61;
  const double _t123 = _t122*_t78;
  const double _t124 = 0.10e2*_hc2[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t120*_t94 + _t93;
  const double _t126 = _t113*_t125*_t14;
  const double _t127 = _t125*(_hc2[3]*_hc9[2] + _t98);
  const double _t128 = _t125*_t56*(_hc2[3]*_hc4[2] + _t90);
  const double _t129 = _hc4[0]*_t38*_t49*_t6*_t88/(xc_expm1(-_t41*_t83)*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.3e1)*_t70*_t87)) - 0.1e1);
  const double _t130 = -_t2*(_t100*_t127 + _t114*_t126 - 0.1e1 / 0.2e1*_t128 + 0.00097159375000000002*_t129);
  const double _t131 = _hc9[2]*_t23;
  const double _t132 = _hc4[2]*_t56;

  const double zk = _t57;
  const double dF_dna = _t116*(_hc4[0]*(0.3e1*_t39*_t70*_t71*(_t80*(_t72 - 257.30918915441765*_t75 + 771.9275674632529*_t79) + _t89*(_t76*_t82 + _t81 + _t86*(_t58 - 0.6e1*_t75 + 0.18e2*_t79))) + 0.27981899999999998*_t43*_t55*(my_piecewise3(_t27, 0, _t66) + my_piecewise3(_t35, 0, _t64)) - _t59 - _t60*_t62) + _t101*(_hc9[2]*_t95 + _t99) + _t110*(-_t102 - _t103 - _t104 - _t105 + _t107 + _t60) - _t112*_t60 + _t115 - _t12*_t97 - _t96*(_hc4[2]*_t95 + _t92)) + _t57;
  const double dF_dnb = _t116*(_hc4[0]*(-_t117*_t62 + 0.3e1*_t39*_t70*_t71*(_t80*(-257.30918915441765*_t121 + 771.9275674632529*_t123 + _t72) + _t89*(_t122*_t82 + _t81 + _t86*(-0.6e1*_t121 + 0.18e2*_t123 + _t58))) + 0.27981899999999998*_t43*_t55*(my_piecewise3(_t27, 0, _t118) + my_piecewise3(_t35, 0, _t119)) - _t59) - _hc9[0]*_t97*na + _t101*(_hc9[2]*_t124 + _t99) + _t110*(_t102 + _t103 + _t104 + _t105 + _t107 + _t117) - _t112*_t117 + _t115 - _t96*(_hc4[2]*_t124 + _t92)) + _t57;
  const double dF_dgaa = _t130;
  const double dF_dgab = -_t2*(_t111*_t126*_t13*_t16 + _t127*_t24*nb - _t128 + 0.0019431875*_t129);
  const double dF_dgbb = _t130;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc2[2]*_t133*(-_t131*_t33 + _t132/na)/_t29;
  const double dF_dtb = _hc2[1]*_t133*(-_t13*_t131 + _t132/nb)/_t36;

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
