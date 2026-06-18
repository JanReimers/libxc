/*
  Generated from python/mgga_exc/mgga_c_pkzb.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_pkzb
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


  const double f = 0.06672455060314922;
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

static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[4];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (t * t * t * t);
#endif

  const double f = _t1*(_t2 + 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = t*(_hc0[1]*(t * t * t) + 0.4e1*_t2 + 0.2e1);
  out[1] = df_dt;
  const double df_dz = _hc0[2]*_t3;
  out[2] = df_dz;
  const double df_drs = _hc0[3]*_t3;
  out[3] = df_drs;
#endif
}

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[4];
  A(p, rs, z, t, _hc0);
  double _hc1[4];
  f1(p, rs, z, t, _hc1);
  double _hc2[3];
  mbeta(p, 0, 0, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0]*_hc1[0] + 0.1e1)));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = (M_PI * M_PI)*_hc2[0]/(0.1e1 - M_LN2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t1*_t3;
#endif

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t4*(_hc1[1] - _t2*(_hc0[0]*_hc1[1] + _hc0[1]*_hc1[0]));
  out[1] = df_dt;
  const double df_dz = _t4*(_hc1[2] - _t2*(_hc0[0]*_hc1[2] + _hc0[2]*_hc1[0]));
  out[2] = df_dz;
  const double df_drs = _t4*(_hc1[3] - _t2*(_hc0[0]*_hc1[3] + _hc0[3]*_hc1[0]));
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
  const double _t11 = _t10*_t9;
#endif

  const double f = _t1*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t11;
  out[1] = df_dt;
  const double df_dz = (_t7 * _t7)*_t8*(_hc0[2]*_t10*_t7 + 0.3e1*_t1*(my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2)) + my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5))));
  out[2] = df_dz;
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
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
  const double df_dxt = _hc0[1]*_hc1[1];
  out[3] = df_dxt;
  const double df_dz = _hc0[2]*_hc1[1] + _hc1[2];
  out[4] = df_dz;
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
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
  const double df_dxt = _hc0[3];
  out[3] = df_dxt;
  const double df_dz = _hc0[4] + _hc1[1];
  out[4] = df_dz;
  const double df_drs = _hc0[5] + _hc1[2];
  out[5] = df_drs;
#endif
}

static inline void pkzb_perp(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[6];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = (_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t3 = 0.1e1 - z;
  const double _t4 = (_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t5 = _t2*ts0 + _t4*ts1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = (xs0 * xs0);
  const double _t8 = _t2*_t7;
  const double _t9 = (xs1 * xs1);
  const double _t10 = _t4*_t9;
  const double _t11 = _t10 + _t8;
  const double _t12 = (_t11 * _t11);
  const double _t13 = 0.0082812500000000004*_t12*_t6 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = 0.016562500000000001*_hc0[0]*_t12/(_t5 * _t5 * _t5);
  const double _t15 = _hc0[0]*_t6;
  const double _t16 = 0.033125000000000002*_t11*_t15;
  const double _t17 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t18 = (POW_1_3(_t3) * POW_1_3(_t3));
#endif

  const double f = _hc0[0]*_t13;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = -_t14*_t4;
  out[1] = df_dts1;
  const double df_dts0 = -_t14*_t2;
  out[2] = df_dts0;
  const double df_dxs1 = _hc0[1]*_t13 + _t16*_t4*xs1;
  out[3] = df_dxs1;
  const double df_dxs0 = _hc0[2]*_t13 + _t16*_t2*xs0;
  out[4] = df_dxs0;
  const double df_dxt = _hc0[3]*_t13;
  out[5] = df_dxt;
  const double df_dz = _hc0[4]*_t13 - _t15*(0.027604166666666669*_t10 + 0.027604166666666669*_t8)*(_t11*(_t17*ts0 - _t18*ts1)/_t5 - _t17*_t7 + _t18*_t9);
  out[6] = df_dz;
  const double df_drs = _hc0[5]*_t13;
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = (gaa * gaa)/((na * na)*(ta * ta));
  const double _t5 = (M_PI * M_PI);
  const double _t6 = 0.1e1 - M_LN2;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t11 = M_CBRT3;
  const double _t13 = _t6/_t5;
  const double _t14 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t16 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = (_t16 * _t16 * _t16);
  const double _t18 = _t8/_t17;
  const double _t20 = 0.4e1*_t11;
  const double _t25 = _t13*_t17;
  const double _t26 = 0.02390625*_t4;
  double _hc0[2];
  f_pw_zeta0(p, _t1*_t2, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[2];
  f_pw_zeta1(p, _t3, _hc2);
  double _hc3[2];
  f_pw_zetam1(p, _t3, _hc3);
  const double _t9 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t7*gaa/(na * na * POW_1_3(na));
  const double _t10 = _t9/xc_expm1(-_hc0[0]*_t8);
  const double _t12 = (0.1e1 / 0.768e3)*_t11*(_t10 + 0.16e2*_t11);
  const double _t15 = 0.8e1*_hc2[0];
  const double _t19 = (0.1e1 / ((xc_expm1(-_t15*_t18))));
  const double _t21 = _t9/(_t16 * _t16);
  const double _t22 = M_CBRT2*_t21;
  const double _t23 = (0.1e1 / 0.48e2)*_t1*_t21;
  const double _t24 = _t23*(_t19*_t22 + _t20);
  const double _t27 = 0.8e1*_hc3[0];
  const double _t28 = (0.1e1 / ((xc_expm1(-_t18*_t27))));
  const double _t29 = _t23*(_t20 + _t22*_t28);

  const double zk = -_t26*my_piecewise3(_t14, 0, (0.1e1 / 0.16e2)*_t15 + (0.1e1 / 0.16e2)*_t25*xc_log1p(_t24/(_t19*_t24 + 0.1e1))) - _t26*my_piecewise3(_t14, 0, (0.1e1 / 0.16e2)*_t25*xc_log1p(_t29/(_t28*_t29 + 0.1e1)) + (0.1e1 / 0.16e2)*_t27) + (_hc0[0] + _t13*xc_log1p(_t12*_t9/(_t10*_t12 + 0.1e1)))*(0.0082812500000000004*_t4 + 0.1e1);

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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t6 = POW_1_3(0.12e2)*_t3;
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (na * na));
  const double _t9 = (gaa * gaa);
  const double _t10 = (0.1e1 / (ta * ta));
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t13 = 0.0082812500000000004*_t12 + 0.1e1;
  const double _t14 = 0.1e1 - M_LN2;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = (M_PI * M_PI);
  const double _t17 = _t15*_t16;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = (M_PI * M_PI * M_CBRTPI);
  const double _t27 = M_CBRT3;
  const double _t33 = _t14/_t16;
  const double _t36 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t38 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t39 = _t38 + (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t40 = (0.1e1 / (_t39 * _t39));
  const double _t43 = (_t39 * _t39 * _t39);
  const double _t44 = (0.1e1 / (_t43));
  const double _t45 = _t17*_t44;
  const double _t48 = 0.4e1*_t27;
  const double _t49 = M_CBRT2;
  const double _t56 = _t33*_t43;
  const double _t58 = 0.02390625*_t12;
  const double _t68 = _t11/(na * na * na);
  const double _t69 = 169205.76000000001*_t68;
  const double _t70 = (0.1e1 / (na * POW_1_3(na)));
  const double _t73 = (M_PI * M_PI * M_PI * M_PI);
  const double _t74 = _t73/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t75 = POW_1_3(0.18e2);
  const double _t77 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t78 = _t77/(na * na * na * POW_1_3(na));
  const double _t82 = 0.589824e6*_t13;
  const double _t83 = 0.2e1*_t6*_t70;
  const double _t86 = _t15*_t44*_t74*_t77;
  const double _t87 = 0.14e2*_t49*_t78;
  const double _t93 = 84602.880000000005*_t12;
  const double _t98 = _t10*_t8*gaa;
  const double _t99 = 14100.48*_t98;
  const double _t101 = 0.2e1*_t27;
  const double _t103 = 7050.2399999999998*_t12;
  double _hc0[2];
  f_pw_zeta0(p, _t4*_t5, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[2];
  f_pw_zeta1(p, _t7, _hc2);
  double _hc3[2];
  f_pw_zetam1(p, _t7, _hc3);
  const double _t18 = xc_expm1(-_hc0[0]*_t17);
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t15*_t19;
  const double _t23 = _hc1[0]*gaa;
  const double _t24 = _t22*_t23;
  const double _t25 = _t21*_t24;
  const double _t26 = _t20*_t25;
  const double _t28 = _t26 + 0.16e2*_t27;
  const double _t29 = _t27*_t28;
  const double _t30 = _t26*_t29;
  const double _t31 = _t15*_t25;
  const double _t32 = _t29*_t31;
  const double _t34 = _t33*xc_log1p((0.1e1 / 0.768e3)*_t32/((0.1e1 / 0.768e3)*_t30 + 0.1e1));
  const double _t35 = _hc0[0] + _t34;
  const double _t37 = 0.8e1*_hc2[0];
  const double _t41 = _t31*_t40;
  const double _t42 = _t1*_t41;
  const double _t46 = xc_expm1(-_t37*_t45);
  const double _t47 = (0.1e1 / (_t46));
  const double _t50 = _t41*_t49;
  const double _t51 = _t47*_t50;
  const double _t52 = _t48 + _t51;
  const double _t53 = _t47*_t52;
  const double _t54 = _t42*_t53;
  const double _t55 = _t42*_t52;
  const double _t57 = my_piecewise3(_t36, 0, (0.1e1 / 0.16e2)*_t37 + (0.1e1 / 0.16e2)*_t56*xc_log1p((0.1e1 / 0.48e2)*_t55/((0.1e1 / 0.48e2)*_t54 + 0.1e1)));
  const double _t59 = 0.8e1*_hc3[0];
  const double _t60 = xc_expm1(-_t45*_t59);
  const double _t61 = (0.1e1 / (_t60));
  const double _t62 = _t50*_t61;
  const double _t63 = _t48 + _t62;
  const double _t64 = _t42*_t63;
  const double _t65 = _t61*_t64;
  const double _t66 = my_piecewise3(_t36, 0, (0.1e1 / 0.16e2)*_t56*xc_log1p((0.1e1 / 0.48e2)*_t64/((0.1e1 / 0.48e2)*_t65 + 0.1e1)) + (0.1e1 / 0.16e2)*_t59);
  const double _t67 = -_t13*_t35 + _t57*_t58 + _t58*_t66;
  const double _t71 = (0.1e1 / ((_t30 + 0.768e3)));
  const double _t72 = (0.1e1 / ((_t32*_t71 + 0.1e1)));
  const double _t76 = _hc0[1]*_t75*(_t18 + 0.1e1);
  const double _t79 = _t24*_t27/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t80 = _t23*_t73/((_t14 * _t14)*pow(na, 0.6e1));
  const double _t81 = 0.28e2*_t20*_t79 + 0.224e3*_t78 + _t76*_t80/(_t18 * _t18);
  const double _t84 = (0.1e1 / ((_t54 + 0.48e2)));
  const double _t85 = 0.4e1*_hc2[1]*(_t46 + 0.1e1);
  const double _t88 = 0.7e1*_t15*_t38*_t40*_t79;
  const double _t89 = _t75*_t80/pow(_t39, 0.5e1);
  const double _t90 = _t47*_t88 + _t87 + _t85*_t89/(_t46 * _t46);
  const double _t91 = _t2*_t23*_t39;
  const double _t92 = _t84/(_t55*_t84 + 0.1e1);
  const double _t94 = (0.1e1 / ((_t65 + 0.48e2)));
  const double _t95 = 0.4e1*_hc3[1]*(_t60 + 0.1e1);
  const double _t96 = _t61*_t88 + _t87 + _t89*_t95/(_t60 * _t60);
  const double _t97 = _t94/(_t64*_t94 + 0.1e1);
  const double _t100 = _hc1[0]*_t2*_t21;
  const double _t102 = (0.1e1 / 0.8e1)*_t1*_t100*_t39;

  const double zk = -_t67;
  const double dF_dna = -_t67 - 0.1e1 / 0.3538944e7*na*(58613.760000000002*_t35*_t68 - _t57*_t69 - _t66*_t69 - _t82*(-_hc0[1]*_t4*_t70 + _hc1[0]*_t2*_t71*_t72*gaa*(_hc1[0]*_t15*_t19*_t21*_t27*_t28*_t71*gaa*(_t20*_t28*_t74*_t76 + _t22*_t81) - _t81)) + _t93*my_piecewise3(_t36, 0, -0.1e1 / 0.24e2*_hc2[1]*_t83 + (0.1e1 / 0.24e2)*_t91*_t92*(_hc1[0]*_t1*_t15*_t21*_t40*_t47*_t52*_t84*gaa*(_t22*_t90 + _t53*_t85*_t86) - _t90)) + _t93*my_piecewise3(_t36, 0, -0.1e1 / 0.24e2*_hc3[1]*_t83 + (0.1e1 / 0.24e2)*_t91*_t97*(_hc1[0]*_t1*_t15*_t21*_t40*_t61*_t63*_t94*gaa*(_t22*_t96 + _t61*_t63*_t86*_t95) - _t96)));
  const double dF_dgaa = -0.1e1 / 0.294912e6*na*(_t100*_t27*_t71*_t72*_t82*(_t26 + 0.8e1*_t27)*(_t30*_t71 - 0.1e1) + _t103*my_piecewise3(_t36, 0, -_t102*_t92*(_t101 + _t51)*(_t54*_t84 - 0.1e1)) + _t103*my_piecewise3(_t36, 0, -_t102*_t97*(_t101 + _t62)*(_t65*_t94 - 0.1e1)) - 4884.4800000000005*_t35*_t98 + _t57*_t99 + _t66*_t99);
  const double dF_dla = 0;
  const double dF_dta = _t9*(-0.016562500000000001*_hc0[0] - 0.016562500000000001*_t34 + 0.047812500000000001*_t57 + 0.047812500000000001*_t66)/(na*(ta * ta * ta));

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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = na + nb;
  const double _t3 = POW_1_3(_t2);
  const double _t4 = (0.1e1 / 0.2e1)/(M_CBRTPI*_t3);
  const double _t5 = (0.1e1 / (_t2));
  const double _t6 = _t5*(na - nb);
  const double _t7 = 0.2e1*na;
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = -_t5*(-_t7 + _t8) <= 0;
  const double _t10 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = (0.1e1 / 0.2e1)*_t11*_t3;
  const double _t13 = my_piecewise3(_t9, _t10, _t12/POW_1_3(na));
  const double _t14 = POW_1_3(0.12e2)*_t4;
  const double _t15 = 0.2e1*nb;
  const double _t16 = -_t5*(-_t15 + _t8) <= 0;
  const double _t17 = my_piecewise3(_t16, _t10, _t12/POW_1_3(nb));
  const double _t18 = _t5*_t7;
  const double _t19 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t20 = _t11 + _t19;
  const double _t21 = (_t20 * _t20 * _t20);
  const double _t22 = (M_PI * M_PI);
  const double _t23 = 0.1e1 - M_LN2;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t22*_t24;
  const double _t26 = 0.8e1*_t25/_t21;
  const double _t27 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t32 = 0.4e1*_t1;
  const double _t33 = (0.1e1 / 0.96e2)*_t1;
  const double _t35 = _t23/_t22;
  const double _t36 = (0.1e1 / 0.8e1)*_t21*_t35;
  const double _t37 = _t15*_t5;
  const double _t38 = gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t42 = ((_t6 + 0.1e1) * POW_1_3(_t6 + 0.1e1) * POW_1_3(_t6 + 0.1e1));
  const double _t43 = ((0.1e1 - _t6) * POW_1_3(0.1e1 - _t6) * POW_1_3(0.1e1 - _t6));
  const double _t45 = _t11/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t46 = my_piecewise3(_t16, _t19, _t45*(POW_1_3(nb) * POW_1_3(nb))) + my_piecewise3(_t9, _t19, _t45*(POW_1_3(na) * POW_1_3(na)));
  const double _t47 = (_t46 * _t46 * _t46);
  const double _t50 = M_CBRT3;
  double _hc0[3];
  f_pw(p, _t1*_t4, _t6, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[3];
  f_pw(p, _t13*_t14, 0.1e1, _hc2);
  double _hc3[3];
  f_pw(p, _t14*_t17, -0.1e1, _hc3);
  const double _t28 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t24;
  const double _t29 = _t28*_t3/(_t20 * _t20);
  const double _t30 = _t27*_t29/_t13;
  const double _t31 = _t30/xc_expm1(-_hc2[0]*_t26);
  const double _t34 = _t33*(_t31 + _t32);
  const double _t39 = _t29*_t38/_t17;
  const double _t40 = _t39/xc_expm1(-_hc3[0]*_t26);
  const double _t41 = _t33*(_t32 + _t40);
  const double _t44 = 0.8e1*_hc0[0];
  const double _t48 = _t28*(gaa + 0.2e1*gab + gbb)/((_t2 * _t2 * POW_1_3(_t2))*(_t46 * _t46));
  const double _t49 = _t48/xc_expm1(-_t25*_t44/_t47);
  const double _t51 = (0.1e1 / 0.48e2)*_t50*(_t49 + 0.4e1*_t50);

  const double zk = -0.02390625*(gaa * gaa)*my_piecewise3(_t18 <= p->zeta_threshold || na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*(_hc2[0] + _t36*xc_log1p(_t30*_t34/(_t31*_t34 + 0.1e1)))*my_piecewise3(_t9, p->zeta_threshold, _t18))/((na * na)*(ta * ta)) - 0.02390625*(gbb * gbb)*my_piecewise3(_t37 <= p->zeta_threshold || nb <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*(_hc3[0] + _t36*xc_log1p(_t39*_t41/(_t40*_t41 + 0.1e1)))*my_piecewise3(_t16, p->zeta_threshold, _t37))/((nb * nb)*(tb * tb)) + (0.1e1 / 0.8e1)*(0.0082812500000000004*((_t27*_t42 + _t38*_t43) * (_t27*_t42 + _t38*_t43))/((_t42*ta/(na * POW_1_3(na) * POW_1_3(na)) + _t43*tb/(nb * POW_1_3(nb) * POW_1_3(nb))) * (_t42*ta/(na * POW_1_3(na) * POW_1_3(na)) + _t43*tb/(nb * POW_1_3(nb) * POW_1_3(nb)))) + 0.1e1)*(_t35*_t47*xc_log1p(_t48*_t51/(_t49*_t51 + 0.1e1)) + _t44);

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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = na + nb;
  const double _t6 = POW_1_3(_t5);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = (0.1e1 / (_t5));
  const double _t10 = _t9*(na - nb);
  const double _t11 = 0.2e1*na;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = -_t11 + _t12;
  const double _t14 = -_t13*_t9 <= 0;
  const double _t15 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = (0.1e1 / (POW_1_3(na)));
  const double _t18 = _t16*_t17;
  const double _t19 = (0.1e1 / 0.2e1)*_t6;
  const double _t20 = _t18*_t19;
  const double _t21 = my_piecewise3(_t14, _t15, _t20);
  const double _t22 = POW_1_3(0.12e2);
  const double _t23 = _t22*_t3;
  const double _t24 = _t23*_t8;
  const double _t25 = 0.2e1*nb;
  const double _t26 = _t12 - _t25;
  const double _t27 = -_t26*_t9 <= 0;
  const double _t28 = (0.1e1 / (POW_1_3(nb)));
  const double _t29 = _t16*_t28;
  const double _t30 = _t19*_t29;
  const double _t31 = my_piecewise3(_t27, _t15, _t30);
  const double _t32 = (0.1e1 / (na * na));
  const double _t33 = (gaa * gaa);
  const double _t34 = (0.1e1 / (ta * ta));
  const double _t35 = _t11*_t9;
  const double _t36 = _t35 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t37 = my_piecewise3(_t14, p->zeta_threshold, _t35);
  const double _t38 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t39 = _t16 + _t38;
  const double _t40 = (0.1e1 / (_t39 * _t39));
  const double _t41 = (M_PI * M_PI * M_CBRTPI);
  const double _t42 = 0.1e1 - M_LN2;
  const double _t43 = (0.1e1 / (_t42));
  const double _t49 = (_t39 * _t39 * _t39);
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = (M_PI * M_PI);
  const double _t52 = _t43*_t51;
  const double _t53 = _t50*_t52;
  const double _t56 = (0.1e1 / (_t21));
  const double _t57 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t58 = _t57*gaa;
  const double _t59 = _t56*_t58;
  const double _t62 = 0.4e1*_t1;
  const double _t66 = (0.1e1 / (_t51));
  const double _t67 = _t42*_t66;
  const double _t68 = _t49*_t67;
  const double _t73 = _t25*_t9;
  const double _t74 = _t73 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t75 = my_piecewise3(_t27, p->zeta_threshold, _t73);
  const double _t76 = (0.1e1 / (_t31));
  const double _t77 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t78 = _t77*gbb;
  const double _t79 = _t76*_t78;
  const double _t90 = (gbb * gbb);
  const double _t91 = (0.1e1 / (nb * nb));
  const double _t92 = (0.1e1 / (tb * tb));
  const double _t93 = _t90*_t91*_t92;
  const double _t95 = _t10 + 0.1e1;
  const double _t96 = (_t95 * POW_1_3(_t95) * POW_1_3(_t95));
  const double _t97 = _t57*_t96;
  const double _t98 = _t97*gaa;
  const double _t99 = _t10 - 0.1e1;
  const double _t100 = -_t99;
  const double _t101 = (_t100 * POW_1_3(_t100) * POW_1_3(_t100));
  const double _t102 = _t101*_t77;
  const double _t103 = _t102*gbb + _t98;
  const double _t104 = (_t103 * _t103);
  const double _t105 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t106 = _t105*ta;
  const double _t107 = _t106*_t96;
  const double _t108 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t109 = _t108*tb;
  const double _t110 = _t101*_t109 + _t107;
  const double _t111 = (0.1e1 / (_t110 * _t110));
  const double _t112 = 0.0082812500000000004*_t104*_t111 + 0.1e1;
  const double _t114 = (POW_1_3(na) * POW_1_3(na));
  const double _t115 = (POW_1_3(_t5) * POW_1_3(_t5));
  const double _t116 = (0.1e1 / (_t115));
  const double _t117 = _t116*_t16;
  const double _t118 = _t114*_t117;
  const double _t119 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t120 = _t117*_t119;
  const double _t121 = my_piecewise3(_t14, _t38, _t118) + my_piecewise3(_t27, _t38, _t120);
  const double _t122 = (_t121 * _t121 * _t121);
  const double _t123 = (_t121 * _t121);
  const double _t124 = (0.1e1 / (_t123));
  const double _t129 = (0.1e1 / (_t5 * _t5 * POW_1_3(_t5)));
  const double _t130 = gaa + 0.2e1*gab + gbb;
  const double _t131 = _t129*_t130;
  const double _t134 = M_CBRT3;
  const double _t135 = 0.4e1*_t134;
  const double _t143 = gaa/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t144 = _t9*(POW_1_3(_t95) * POW_1_3(_t95));
  const double _t145 = (POW_1_3(_t100) * POW_1_3(_t100));
  const double _t146 = 0.027604166666666669*_t103/_t110;
  const double _t149 = (0.1e1 / (_t5 * _t5));
  const double _t151 = (0.1e1 / 0.6e1)*_t117;
  const double _t152 = _t151*_t28;
  const double _t153 = my_piecewise3(_t27, 0, _t152);
  const double _t154 = 0.3e1*_t153;
  const double _t155 = -_t31*_t9;
  const double _t156 = _t154 + _t155;
  const double _t157 = 0.2e1*_t23*_t7;
  const double _t158 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t159 = 0.2e1*_t116*_t158;
  const double _t160 = 0.6e1*_t158;
  const double _t161 = _t160*_t6;
  const double _t162 = _t1*_t7;
  const double _t165 = _t1*_t115;
  const double _t170 = 0.4e1*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_PI * M_PI);
  const double _t173 = -_t26*_t9 <= 0;
  const double _t174 = my_piecewise3(_t173, 0, _t152);
  const double _t175 = 0.3e1*_t174;
  const double _t176 = my_piecewise3(_t173, _t15, _t30);
  const double _t177 = -_t176*_t9;
  const double _t179 = (0.1e1 / (_t176));
  const double _t180 = _t179*_t78;
  const double _t183 = _t170*_t43*_t50;
  const double _t185 = _t161*_t179;
  const double _t197 = 0.2e1*_t75;
  const double _t198 = 0.57374999999999998*_t93;
  const double _t199 = 0.2e1*_t9;
  const double _t201 = -_t21*_t9;
  const double _t202 = _t6/na;
  const double _t203 = (0.1e1 / 0.6e1)*_t18*(_t116 - _t202);
  const double _t204 = -_t13*_t9 <= 0;
  const double _t205 = my_piecewise3(_t204, _t15, _t20);
  const double _t206 = -_t205*_t9;
  const double _t207 = my_piecewise3(_t204, 0, _t203);
  const double _t208 = 0.3e1*_t207;
  const double _t212 = (0.1e1 / (_t205));
  const double _t213 = _t212*_t6;
  const double _t214 = _t213*_t58;
  const double _t218 = -_t159;
  const double _t219 = 0.16e2*_t158;
  const double _t220 = _t160*_t213;
  const double _t221 = 0.8e1*_t165;
  const double _t222 = _t212*_t58;
  const double _t233 = 0.2e1*_t37;
  const double _t234 = _t32*_t34;
  const double _t235 = _t234*_t33;
  const double _t236 = 0.57374999999999998*_t235;
  const double _t237 = (0.1e1 / (_t5 * POW_1_3(_t5)));
  const double _t242 = (0.2e1 / 0.3e1)*_t16/(_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t243 = -_t119*_t242;
  const double _t244 = (0.2e1 / 0.3e1)*_t117;
  const double _t245 = _t244*(-_t114*_t9 + _t17);
  const double _t246 = my_piecewise3(_t173, _t38, _t120) + my_piecewise3(_t204, _t38, _t118);
  const double _t247 = (0.1e1 / (_t246 * _t246));
  const double _t252 = (0.1e1 / (_t246));
  const double _t253 = my_piecewise3(_t173, 0, _t243) + my_piecewise3(_t204, 0, _t245);
  const double _t254 = _t252*_t253;
  const double _t258 = 0.12e2*_t134;
  const double _t259 = (0.1e1 / (_t246 * _t246 * _t246));
  const double _t269 = gbb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t270 = _t151*_t17;
  const double _t271 = my_piecewise3(_t14, 0, _t270);
  const double _t272 = 0.3e1*_t271;
  const double _t273 = _t201 + _t272;
  const double _t274 = my_piecewise3(_t204, 0, _t270);
  const double _t275 = 0.3e1*_t274;
  const double _t277 = _t6/nb;
  const double _t278 = (0.1e1 / 0.6e1)*_t29*(_t116 - _t277);
  const double _t279 = my_piecewise3(_t173, 0, _t278);
  const double _t280 = 0.3e1*_t279;
  const double _t283 = -_t114*_t242;
  const double _t284 = _t244*(-_t119*_t9 + _t28);
  const double _t285 = my_piecewise3(_t173, 0, _t284) + my_piecewise3(_t204, 0, _t283);
  const double _t286 = _t252*_t285;
  const double _t292 = 0.2e1*_t1;
  const double _t293 = (0.1e1 / 0.8e1)*_t1;
  const double _t297 = 0.2e1*_t134;
  const double _t298 = _t112*_t134;
  const double _t300 = (0.1e1 / 0.9216e4)*_t5;
  const double _t303 = _t104/(_t110 * _t110 * _t110);
  double _hc0[3];
  f_pw(p, _t4*_t8, _t10, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[3];
  f_pw(p, _t21*_t24, 0.1e1, _hc2);
  double _hc3[3];
  f_pw(p, _t24*_t31, -0.1e1, _hc3);
  const double _t44 = _hc1[0]*_t43;
  const double _t45 = _t41*_t44;
  const double _t46 = _t40*_t45;
  const double _t47 = _t46*_t6;
  const double _t48 = 0.8e1*_hc2[0];
  const double _t54 = xc_expm1(-_t48*_t53);
  const double _t55 = (0.1e1 / (_t54));
  const double _t60 = _t55*_t59;
  const double _t61 = _t47*_t60;
  const double _t63 = _t1*(_t61 + _t62);
  const double _t64 = _t61*_t63;
  const double _t65 = _t47*_t59;
  const double _t69 = _t68*xc_log1p((0.1e1 / 0.96e2)*_t63*_t65/((0.1e1 / 0.96e2)*_t64 + 0.1e1));
  const double _t70 = my_piecewise3(_t36, 0, (0.1e1 / 0.2e1)*_t37*(_hc2[0] + (0.1e1 / 0.8e1)*_t69));
  const double _t71 = _t33*_t34*_t70;
  const double _t72 = _t32*_t71;
  const double _t80 = 0.8e1*_hc3[0];
  const double _t81 = xc_expm1(-_t53*_t80);
  const double _t82 = (0.1e1 / (_t81));
  const double _t83 = _t47*_t82;
  const double _t84 = _t79*_t83;
  const double _t85 = _t1*(_t62 + _t84);
  const double _t86 = _t84*_t85;
  const double _t87 = _t47*_t85;
  const double _t88 = _t68*xc_log1p((0.1e1 / 0.96e2)*_t79*_t87/((0.1e1 / 0.96e2)*_t86 + 0.1e1));
  const double _t89 = my_piecewise3(_t74, 0, (0.1e1 / 0.2e1)*_t75*(_hc3[0] + (0.1e1 / 0.8e1)*_t88));
  const double _t94 = _t89*_t93;
  const double _t113 = 0.8e1*_hc0[0];
  const double _t125 = _t113*_t52;
  const double _t126 = xc_expm1(-_t125/_t122);
  const double _t127 = (0.1e1 / (_t126));
  const double _t128 = _t124*_t127;
  const double _t132 = _t131*_t45;
  const double _t133 = _t128*_t132;
  const double _t136 = _t133 + _t135;
  const double _t137 = _t134*_t136;
  const double _t138 = _t133*_t137;
  const double _t139 = _t124*_t132*_t137;
  const double _t140 = xc_log1p((0.1e1 / 0.48e2)*_t139/((0.1e1 / 0.48e2)*_t138 + 0.1e1));
  const double _t141 = _t122*_t140*_t67;
  const double _t142 = _t113 + _t141;
  const double _t147 = _t103*_t111*_t142;
  const double _t148 = 0.3e1*_t147;
  const double _t150 = 0.3e1*_t80 + 0.3e1*_t88;
  const double _t163 = _t162*_t46;
  const double _t164 = _t163*_t82;
  const double _t166 = _t46*_t82;
  const double _t167 = _t165*_t166*_t78;
  const double _t168 = _hc3[2]*(_t81 + 0.1e1);
  const double _t169 = _hc1[0]/(_t42 * _t42);
  const double _t171 = _t169*_t170/pow(_t39, 0.5e1);
  const double _t172 = _t171*_t6/(_t81 * _t81);
  const double _t178 = _t168*(_t175 + _t177);
  const double _t181 = _t180*_t83;
  const double _t182 = _t181 + _t62;
  const double _t184 = _t182*_t183*_t82;
  const double _t186 = _t164*_t180;
  const double _t187 = _t167/(_t176 * _t176);
  const double _t188 = _t172*_t180;
  const double _t189 = (0.1e1 / ((_t86 + 0.96e2)));
  const double _t190 = _t180*_t189;
  const double _t191 = _t40*_t44*_t6;
  const double _t192 = _t191*_t82*_t85;
  const double _t193 = _t189*_t79;
  const double _t194 = _hc1[0]*_t2;
  const double _t195 = _t194*_t39;
  const double _t196 = _t195/(_t193*_t87 + 0.1e1);
  const double _t200 = 0.3e1*_t48 + 0.3e1*_t69;
  const double _t209 = _hc2[2]*(_t54 + 0.1e1);
  const double _t210 = _t209*(_t206 + _t208);
  const double _t211 = _t46*_t55;
  const double _t215 = _t211*_t214;
  const double _t216 = _t215 + _t62;
  const double _t217 = _t183*_t216*_t55;
  const double _t223 = _t162*_t211*_t222;
  const double _t224 = _t165*_t211*_t58;
  const double _t225 = _t224/(_t205 * _t205);
  const double _t226 = _t171/(_t54 * _t54);
  const double _t227 = _t214*_t226;
  const double _t228 = _t143*_t211*_t212*_t221 + _t202*_t219 + _t207*_t220 + _t208*_t225 - _t210*_t227 + _t218 - _t223;
  const double _t229 = (0.1e1 / ((_t64 + 0.96e2)));
  const double _t230 = _t229*_t63;
  const double _t231 = _t195/(_t230*_t65 + 0.1e1);
  const double _t232 = _t229*_t231;
  const double _t238 = _hc0[2]*_t237;
  const double _t239 = _t238*_t3*_t62;
  const double _t240 = _hc0[1]*_t9;
  const double _t241 = 0.24e2*_t240;
  const double _t248 = (0.1e1 / ((_t138 + 0.48e2)));
  const double _t249 = (0.1e1 / ((_t139*_t248 + 0.1e1)));
  const double _t250 = _t238*_t4;
  const double _t251 = 0.6e1*_t240;
  const double _t255 = 0.18e2*_hc0[0];
  const double _t256 = -_t100*_t251 + _t250 + _t254*_t255;
  const double _t257 = 0.2e1*_t128*_t136*_t252*_t52*(_t126 + 0.1e1);
  const double _t260 = xc_expm1(-_t125*_t259);
  const double _t261 = (0.1e1 / (_t260));
  const double _t262 = 0.6e1*_t132*_t259*_t261;
  const double _t263 = 0.2e1*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t131*_t169*(_t260 + 0.1e1)/(pow(_t246, 0.5e1)*(_t260 * _t260));
  const double _t264 = _t247*_t261;
  const double _t265 = 0.7e1*_t130*_t264*_t45/(_t5 * _t5 * _t5 * POW_1_3(_t5)) + 0.14e2*_t134*_t9;
  const double _t266 = _t253*_t262 + _t254*_t258 + _t256*_t263 + _t265;
  const double _t267 = -0.3e1*_t112*_t142 + 0.57374999999999998*_t72 + 0.57374999999999998*_t94;
  const double _t268 = _t89*_t92;
  const double _t276 = _t209*(_t206 + _t275);
  const double _t281 = _t168*(_t177 + _t280);
  const double _t282 = _t166*_t179*_t221*_t269 + _t185*_t279 - _t186 + _t187*_t280 - _t188*_t281 + _t218 + _t219*_t277;
  const double _t287 = _t250 + _t251*_t95 + _t255*_t286;
  const double _t288 = _t258*_t286 + _t262*_t285 + _t263*_t287 + _t265;
  const double _t289 = 19.080000000000002*_t147;
  const double _t290 = _t1*_t215*_t216;
  const double _t291 = (0.1e1 / ((_t290 + 0.96e2)));
  const double _t294 = _t132*_t264;
  const double _t295 = _t134*_t294*(_t135 + _t294);
  const double _t296 = (0.1e1 / ((_t295 + 0.48e2)));
  const double _t299 = 0.2304e4*_t122*_t129*_t194*_t247*_t249*_t296*_t298*(_t294 + _t297)*(_t295*_t296 - 0.1e1);
  const double _t301 = _t1*_t181*_t182;
  const double _t302 = (0.1e1 / ((_t301 + 0.96e2)));

  const double zk = (0.1e1 / 0.8e1)*_t112*_t142 - 0.02390625*_t72 - 0.02390625*_t94;
  const double dF_dna = -0.1e1 / 0.24e2*_t267 + (0.1e1 / 0.24e2)*_t5*(_t112*(0.2e1*_hc1[0]*_t122*_t129*_t130*_t134*_t2*_t247*_t248*_t249*(_hc1[0]*_t124*_t127*_t129*_t130*_t134*_t136*_t248*_t41*_t43*(_t256*_t257 + _t266) - _t266) + 0.9e1*_t123*_t140*_t42*_t66*(my_piecewise3(_t14, 0, _t245) + my_piecewise3(_t27, 0, _t243)) - _t239 - _t241*_t99) + _t148*(-0.044166666666666667*_t143*_t96 - 0.027604166666666666*_t144*_t58*_t99 + 0.027604166666666666*_t145*_t77*_t9*_t99*gbb - _t146*(_t100*_t106*_t144 + _t109*_t145*_t9*_t99 - _t97*ta)) - _t198*my_piecewise3(_t74, 0, (0.1e1 / 0.48e2)*_t150*my_piecewise3(_t27, 0, -_t149*_t25) + (0.1e1 / 0.48e2)*_t197*(_hc3[2]*_t156*_t157 + _t193*_t196*(-_t153*_t161*_t76 - _t154*_t167/(_t31 * _t31) + _t156*_t168*_t172*_t79 + _t159 + _t164*_t79 - _t190*_t192*(_t178*_t184 + _t41*(_t159 - _t174*_t185 - _t175*_t187 + _t178*_t188 + _t186))))) - _t236*my_piecewise3(_t36, 0, (0.1e1 / 0.48e2)*_t200*my_piecewise3(_t14, 0, _t199*(-_t9*na + 0.1e1)) + (0.1e1 / 0.48e2)*_t233*(0.2e1*_hc2[2]*_t22*_t3*_t7*(_t201 + 0.3e1*my_piecewise3(_t14, 0, _t203)) - _t222*_t232*(_t191*_t230*_t60*(_t210*_t217 - _t228*_t41) + _t228))) + 1.1475*_t71/(na * na * na));
  const double dF_dnb = -0.1e1 / 0.24e2*_t267 + (0.1e1 / 0.24e2)*_t5*(_t112*(0.2e1*_hc1[0]*_t122*_t129*_t130*_t134*_t2*_t247*_t248*_t249*(_hc1[0]*_t124*_t127*_t129*_t130*_t134*_t136*_t248*_t41*_t43*(_t257*_t287 + _t288) - _t288) + 0.9e1*_t123*_t140*_t42*_t66*(my_piecewise3(_t14, 0, _t283) + my_piecewise3(_t27, 0, _t284)) - _t239 - _t241*_t95) + _t148*(-0.044166666666666667*_t101*_t269 + 0.027604166666666666*_t145*_t77*_t9*_t95*gbb - _t146*(-_t102*tb - _t107*_t9 + _t108*_t145*_t9*_t95*tb) - 0.027604166666666666*_t9*_t98) - _t198*my_piecewise3(_t74, 0, (0.1e1 / 0.48e2)*_t150*my_piecewise3(_t27, 0, _t199*(-_t9*nb + 0.1e1)) + (0.1e1 / 0.48e2)*_t197*(0.2e1*_hc3[2]*_t22*_t3*_t7*(_t155 + 0.3e1*my_piecewise3(_t27, 0, _t278)) - _t190*_t196*(_t192*_t193*(_t184*_t281 - _t282*_t41) + _t282))) - _t236*my_piecewise3(_t36, 0, (0.1e1 / 0.48e2)*_t200*my_piecewise3(_t14, 0, -_t11*_t149) + (0.1e1 / 0.48e2)*_t233*(_hc2[2]*_t157*_t273 + _t232*_t59*(_t159 - _t161*_t271*_t56 + _t163*_t60 + _t209*_t226*_t273*_t59*_t6 - _t214*_t230*_t40*_t44*_t55*(_t217*_t276 + _t41*(_t159 - _t220*_t274 + _t223 - _t225*_t275 + _t227*_t276)) - _t224*_t272/(_t21 * _t21)))) + 1.1475*_t268*_t90/(nb * nb * nb));
  const double dF_dgaa = -_t300*(440.63999999999999*_t234*_t70*gaa + 220.31999999999999*_t235*my_piecewise3(_t36, 0, -_t213*_t231*_t291*_t293*_t37*_t57*(_t215 + _t292)*(_t290*_t291 - 0.1e1)) - _t289*_t97 + _t299);
  const double dF_dgab = -0.1e1 / 0.2e1*_t121*_t194*_t237*_t248*_t249*_t298*(_t133 + _t297)*(_t138*_t248 - 0.1e1);
  const double dF_dgbb = -_t300*(-_t102*_t289 + 440.63999999999999*_t268*_t91*gbb + _t299 + 220.31999999999999*_t93*my_piecewise3(_t74, 0, -_t179*_t196*_t293*_t302*_t6*_t75*_t77*(_t181 + _t292)*(_t301*_t302 - 0.1e1)));
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = (0.1e1 / 0.8e1)*_t5*(-0.016562500000000001*_t105*_t142*_t303*_t96 + 0.38250000000000001*_t32*_t33*_t70/(ta * ta * ta));
  const double dF_dtb = (0.1e1 / 0.512e3)*_t5*(-_t101*_t108*_t303*(8.4800000000000004*_hc0[0] + 1.0600000000000001*_t141) + 24.48*_t89*_t90*_t91/(tb * tb * tb));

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
