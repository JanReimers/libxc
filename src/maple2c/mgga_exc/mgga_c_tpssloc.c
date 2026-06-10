/*
  Generated from python/mgga_exc/mgga_c_tpssloc.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_tpssloc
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

  const double _t1 = (t * t);
  const double _t2 = xc_expm1(-(rs * rs));

  const double f = -0.080000000000000002*_t1*_t2 + 0.037499999999999999;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.16*_t2*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.16*_t1*rs*(_t2 + 0.1e1);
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
  mbeta(p, rs, t, _hc1);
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
  const double df_dt = _hc1[1]*_t11;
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2]*_t3;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
  mbeta(p, rs, t, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0]*_hc1[0] + 0.1e1)));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = _hc2[0]*_t2;
  const double _t4 = (M_PI * M_PI)/(0.1e1 - M_LN2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t1*_t4;
#endif

  const double f = _t3*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t5*(_hc1[0]*_hc2[1] + _hc1[1]*_hc2[0] - _t3*(_hc0[0]*_hc1[1] + _hc0[1]*_hc1[0]));
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[0]*_t5*(_hc1[2] - _t2*(_hc0[0]*_hc1[2] + _hc0[2]*_hc1[0]));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t5*(_hc1[0]*_hc2[2] + _hc1[3]*_hc2[0] - _t3*(_hc0[0]*_hc1[3] + _hc0[3]*_hc1[0]));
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

static inline void tpss_xi2(const xc_func_type *p, double z, double xt, double xs0, double xs1, double *out) {

  const double _t1 = (xt * xt);
  const double _t2 = M_CBRT2;
  const double _t3 = (xs0 * xs0);
  const double _t4 = z + 0.1e1;
  const double _t5 = _t2*_t3*(_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = (xs1 * xs1);
  const double _t7 = z - 0.1e1;
  const double _t8 = -_t7;
  const double _t9 = (_t8 * POW_1_3(_t8) * POW_1_3(_t8));
  const double _t10 = _t2*_t6*_t9;
  const double _t11 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t12 = M_CBRT3;
  const double _t13 = _t12*_t4;
  const double _t14 = _t11*_t13*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = POW_1_3(0.6e1)*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _t15*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (0.1e1 / 0.24e2)*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = -0.12e2*_t1 + 0.3e1*_t10 + 0.3e1*_t5;
#endif

  const double f = -0.1e1 / 0.12e2*_t14*(-_t1 + (0.1e1 / 0.4e1)*_t10 + (0.1e1 / 0.4e1)*_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t16*_t17*_t9*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t15*_t17*(_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4))*xs0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = (0.1e1 / 0.6e1)*_t14*xt;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.144e3*_t11*(_t12*_t18*_t7 + _t13*_t18 + 0.5e1*_t16*(_t3*(POW_1_3(_t4) * POW_1_3(_t4)) - _t6*(POW_1_3(_t8) * POW_1_3(_t8))));
  out[4] = df_dz;
#endif
}

static inline void tpss_C0_den(const xc_func_type *p, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[5];
  tpss_xi2(p, z, xt, xs0, xs1, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (0.1e1 / ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t2, _t3, (0.1e1 / (_t1 * POW_1_3(_t1)))) + my_piecewise3(_t5, _t3, (0.1e1 / (_t4 * POW_1_3(_t4))));
  const double _t7 = (0.1e1 / 0.2e1)*_t6;

  const double f = _hc0[0]*_t7 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1]*_t7;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[2]*_t7;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[3]*_t7;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[0]*(my_piecewise3(_t2, 0, -(0.4e1 / 0.3e1)/(_t1 * _t1 * POW_1_3(_t1))) + my_piecewise3(_t5, 0, (0.4e1 / 0.3e1)/(_t4 * _t4 * POW_1_3(_t4)))) + (0.1e1 / 0.2e1)*_hc0[4]*_t6;
  out[4] = df_dz;
#endif
}

static inline void tpss_aux(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = 0.1e1 - z;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = _t3*ts0 + _t5*ts1;
  const double _t7 = _t1/_t6;
  const double _t8 = (xt * xt);
  const double _t9 = (0.1e1 / 0.4e1)*_t8;
  const double _t10 = _t7*_t9;
  const double _t11 = _t10 > 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t1/(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t12*_t9;
#endif

  const double f = my_piecewise3(_t11, 0.1e1, _t10);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = my_piecewise3(_t11, 0, -_t13*_t5);
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = my_piecewise3(_t11, 0, -_t13*_t3);
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t7*xt);
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t11, 0, -0.5e1 / 0.12e2*_t12*_t8*((POW_1_3(_t2) * POW_1_3(_t2))*ts0 - (POW_1_3(_t4) * POW_1_3(_t4))*ts1));
  out[4] = df_dz;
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

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = M_CBRT2*_t1;
  const double _t4 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t5 = POW_1_3(0.6e1)*_t4;
  const double _t7 = POW_1_3(0.12e2)*_t4;
  const double _t12 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  double _hc0[5];
  tpss_aux(p, 0, _t1, _t2, _t2, _hc0);
  double _hc1[2];
  z_thr(p, 0, _hc1);
  double _hc2[5];
  tpss_C0_den(p, _hc1[0], _t1, _t3, _t3, _hc2);
  double _hc3[6];
  f_pbe(p, _t5, 0, _t1, _t3, _t3, _hc3);
  double _hc4[6];
  f_pbe(p, _t5, _hc1[0], _t1, _t3, _t3, _hc4);
  const double _t6 = _hc1[0] - 0.1e1;
  const double _t8 = _t7*POW_1_3(-0.1e1/_t6);
  const double _t9 = _hc1[0] + 0.1e1;
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = 0.34999999999999998/((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t13 = (0.1e1 / 0.2e1)*_hc4[0];
  double _hc5[6];
  f_pbe(p, _t8, -0.1e1, _t3, 0, _t3, _hc5);
  double _hc6[6];
  f_pbe(p, _t8, -0.1e1, _t3, 0, _t3, _hc6);
  double _hc7[6];
  f_pbe(p, _t7*POW_1_3((0.1e1 / (_t9))), 0.1e1, _t3, _t3, 0, _hc7);
  const double _t14 = -_hc3[0]*(_t10*_t11 + 0.1e1) + _t10*(_t11 + 0.1e1)*(my_piecewise3(_t12, _t13, -0.1e1 / 0.2e1*_t6*my_piecewise3(-_hc4[0] + _hc5[0] > 0, _hc6[0], _hc4[0])) + my_piecewise3(_t12, _t13, (0.1e1 / 0.2e1)*_t9*my_piecewise3(-_hc4[0] + _hc7[0] > 0, _hc7[0], _hc4[0])));

  const double zk = -_t14*(-4.5*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t14 + 0.1e1);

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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = _t4*ta;
  const double _t6 = _t5/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = M_CBRT2;
  const double _t8 = _t3*_t7;
  const double _t9 = (0.1e1 / (M_CBRTPI));
  const double _t10 = POW_1_3(0.6e1)*_t9;
  const double _t11 = (0.1e1 / (POW_1_3(na)));
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t13 = _t10*_t12;
  const double _t15 = POW_1_3(0.12e2)*_t9;
  const double _t25 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t37 = 0.8e1*_t1/na;
  const double _t39 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t41 = _t11*_t5;
  const double _t42 = 1.1666666666666665*_t41;
  const double _t50 = 0.5e1*_t41;
  const double _t56 = _t37*_t7;
  const double _t57 = (0.1e1 / 0.6e1)*_t2;
  const double _t62 = (0.1e1 / (_t1));
  const double _t63 = _t2*_t62;
  const double _t69 = (0.1e1 / 0.2e1)*_t63*_t7;
  double _hc0[5];
  tpss_aux(p, 0, _t3, _t6, _t6, _hc0);
  double _hc1[2];
  z_thr(p, 0, _hc1);
  double _hc2[5];
  tpss_C0_den(p, _hc1[0], _t3, _t8, _t8, _hc2);
  double _hc3[6];
  f_pbe(p, _t13, 0, _t3, _t8, _t8, _hc3);
  double _hc4[6];
  f_pbe(p, _t13, _hc1[0], _t3, _t8, _t8, _hc4);
  const double _t14 = _hc1[0] - 0.1e1;
  const double _t16 = _t12*_t15*POW_1_3(-0.1e1/_t14);
  const double _t17 = _hc1[0] + 0.1e1;
  const double _t18 = _t15*POW_1_3((0.1e1 / (_t17)));
  const double _t19 = ((_hc0[0]) * (_hc0[0]));
  const double _t20 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t21 = 0.34999999999999998*_t20;
  const double _t22 = _t19*_t21 + 0.1e1;
  const double _t23 = _hc3[0]*_t22;
  const double _t24 = _t21 + 0.1e1;
  const double _t26 = (0.1e1 / 0.2e1)*_hc4[0];
  const double _t28 = (0.1e1 / 0.2e1)*_t14;
  const double _t30 = (0.1e1 / 0.2e1)*_t17;
  const double _t38 = _t2*_t22*(_hc3[3]*_t37 + _hc3[5]*_t10);
  const double _t40 = _hc0[3]*_t1;
  const double _t43 = (0.1e1 / ((_hc2[0])));
  const double _t44 = _hc2[1]*_t7 + _hc2[2]*_t7 + _hc2[3];
  const double _t45 = _hc3[0]*_t20;
  const double _t46 = _hc0[0]*_t45;
  const double _t47 = _t39*_t46*(1.8666666666666665*_hc0[0]*_t1*_t43*_t44 - _hc0[1]*_t42 - _hc0[2]*_t42 - 0.93333333333333324*_t40);
  const double _t48 = pow(_hc2[0], -0.5e1);
  const double _t51 = _hc0[1]*_t50 + _hc0[2]*_t50 + 0.4e1*_t40;
  const double _t54 = _t2*(_hc4[3]*_t37 + _hc4[5]*_t10);
  const double _t55 = -0.1e1 / 0.12e2*_t54;
  const double _t58 = -0.1e1 / 0.6e1*_t54;
  const double _t59 = _t19*_t24;
  const double _t64 = _t46*_t63*(0.69999999999999996*_hc0[0]*_t43*_t44 - 0.34999999999999998*_hc0[3]);
  const double _t66 = _hc0[3]*_t63;
  const double _t67 = _hc4[3]*_t63;
  const double _t68 = (0.1e1 / 0.4e1)*_t67;
  const double _t70 = (0.1e1 / 0.2e1)*_t67;
  double _hc5[6];
  f_pbe(p, _t16, -0.1e1, _t8, 0, _t8, _hc5);
  double _hc6[6];
  f_pbe(p, _t16, -0.1e1, _t8, 0, _t8, _hc6);
  double _hc7[6];
  f_pbe(p, _t12*_t18, 0.1e1, _t8, _t8, 0, _hc7);
  const double _t27 = -_hc4[0] + _hc5[0] > 0;
  const double _t29 = -_hc4[0] + _hc7[0] > 0;
  const double _t31 = my_piecewise3(_t25, _t26, -_t28*my_piecewise3(_t27, _hc6[0], _hc4[0])) + my_piecewise3(_t25, _t26, _t30*my_piecewise3(_t29, _hc7[0], _hc4[0]));
  const double _t32 = _t24*_t31;
  const double _t33 = _t19*_t32;
  const double _t34 = -_t23 + _t33;
  const double _t35 = -4.5*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t34 + 0.1e1;
  const double _t36 = _t34*_t35;
  const double _t49 = _t1*_t19*_t31*_t39*_t44*_t48;
  const double _t52 = _hc0[0]*_t32;
  const double _t53 = _t39*_t51*_t52;
  const double _t60 = _t59*(my_piecewise3(_t25, _t55, -_t28*my_piecewise3(_t27, -_t57*(_hc6[3]*_t56 + _hc6[5]*_t15*POW_1_3(-0.1e1/_t14)), _t58)) + my_piecewise3(_t25, _t55, _t30*my_piecewise3(_t29, -_t57*(_hc7[3]*_t56 + _hc7[5]*_t18), _t58)));
  const double _t61 = _t19*_t34;
  const double _t65 = 0.2e1*_t32;
  const double _t71 = _t59*(my_piecewise3(_t25, _t68, -_t28*my_piecewise3(_t27, _hc6[3]*_t69, _t70)) + my_piecewise3(_t25, _t68, _t30*my_piecewise3(_t29, _hc7[3]*_t69, _t70)));

  const double zk = -_t36;
  const double dF_dna = -0.1e1 / 0.6e1*_t35*na*(_t38 - 0.6e1*_t47 + 11.199999999999999*_t49 - 0.4e1*_t53 + 0.6e1*_t60) - _t36 - _t61*na*(-_hc0[0]*(0.75*_t38 - 4.5*_t47 + 8.3999999999999986*_t49 - 3.0*_t53 + 4.5*_t60) + 4.5*_t34*_t39*_t51);
  const double dF_dgaa = na*((0.1e1 / 0.2e1)*_t35*(-_hc0[0]*_t65*_t66 + _hc3[3]*_t2*_t22*_t62 + 1.3999999999999999*_t19*_t2*_t31*_t44*_t48*_t62 - 0.2e1*_t64 - 0.2e1*_t71) - _t61*(_hc0[0]*(2.25*_hc3[3]*_t2*_t22*_t62 + 3.1499999999999999*_t19*_t2*_t31*_t44*_t48*_t62 - 4.5*_t52*_t66 - 4.5*_t64 - 4.5*_t71) - 6.75*_t34*_t66));
  const double dF_dla = 0;
  const double dF_dta = _hc0[0]*_t4*(_hc0[1] + _hc0[2])*(_hc0[0]*_t34*(_t19*(9.0*_t32 - 3.1499999999999999*_t45) - 13.5*_t23 + 13.5*_t33) - _t35*(-0.69999999999999996*_t45 + _t65))/(POW_1_3(na) * POW_1_3(na));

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa + 0.2e1*gab + gbb)/(_t2 * POW_1_3(_t2));
  const double _t6 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t7 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t8 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(_t2));
  const double _t9 = POW_1_3(0.6e1)*_t8;
  const double _t10 = POW_1_3(0.12e2)*_t8;
  const double _t15 = _t3*na;
  const double _t16 = _t3*nb;
  double _hc0[5];
  tpss_aux(p, _t4, _t5, ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);
  double _hc1[2];
  z_thr(p, _t4, _hc1);
  double _hc2[5];
  tpss_C0_den(p, _hc1[0], _t5, _t6, _t7, _hc2);
  double _hc3[6];
  f_pbe(p, _t9, _t4, _t5, _t6, _t7, _hc3);
  double _hc4[6];
  f_pbe(p, _t9, _hc1[0], _t5, _t6, _t7, _hc4);
  double _hc5[2];
  z_thr(p, _t4, _hc5);
  double _hc6[6];
  f_pbe(p, _t9, _hc5[0], _t5, _t6, _t7, _hc6);
  double _hc7[6];
  f_pbe(p, _t10*POW_1_3((0.1e1 / ((_hc5[0] + 0.1e1)))), 0.1e1, _t6, _t6, 0, _hc7);
  const double _t11 = _hc1[0] + 0.1e1;
  const double _t12 = _hc1[0] - 0.1e1;
  const double _t13 = ((_hc0[0]) * (_hc0[0]));
  const double _t14 = my_piecewise3(0.99999999999900002 - 1.0*my_piecewise3(_t4 >= 0, _t4, -_t1*_t3) <= 0, 3.9799999999999995, (2.2599999999999998*pow(_t1, 0.6e1)/pow(_t2, 0.6e1) + 0.5*(_t1 * _t1 * _t1 * _t1)/(_t2 * _t2 * _t2 * _t2) + 0.87*(_t1 * _t1)/(_t2 * _t2) + 0.34999999999999998)/((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  double _hc8[6];
  f_pbe(p, _t10*POW_1_3((0.1e1 / (_t11))), 0.1e1, _t6, _t6, 0, _hc8);
  double _hc9[6];
  f_pbe(p, _t10*POW_1_3(-0.1e1/(_hc5[0] - 0.1e1)), -0.1e1, _t7, 0, _t7, _hc9);
  double _hc10[6];
  f_pbe(p, _t10*POW_1_3(-0.1e1/_t12), -0.1e1, _t7, 0, _t7, _hc10);
  const double _t17 = -_hc3[0]*(_t13*_t14 + 0.1e1) + _t13*(_t14 + 0.1e1)*(my_piecewise3(0.2e1*_t15 <= p->zeta_threshold || na <= p->dens_threshold, _hc4[0]*_t15, (0.1e1 / 0.2e1)*_t11*my_piecewise3(-_hc6[0] + _hc7[0] > 0, _hc8[0], _hc4[0])) + my_piecewise3(0.2e1*_t16 <= p->zeta_threshold || nb <= p->dens_threshold, _hc4[0]*_t16, -0.1e1 / 0.2e1*_t12*my_piecewise3(-_hc6[0] + _hc9[0] > 0, _hc10[0], _hc4[0])));

  const double zk = -_t17*(-4.5*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t17 + 0.1e1);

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = sqrt(gaa);
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = _t10*_t11;
  const double _t13 = sqrt(gbb);
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t15 = _t13*_t14;
  const double _t16 = (0.1e1 / (M_CBRTPI));
  const double _t17 = POW_1_3(0.6e1)*_t16;
  const double _t18 = (0.1e1 / 0.2e1)/POW_1_3(_t2);
  const double _t19 = _t17*_t18;
  const double _t20 = POW_1_3(0.12e2)*_t16;
  const double _t21 = _t18*_t20;
  const double _t27 = -_t1*_t3;
  const double _t28 = 0.99999999999900002 - 1.0*my_piecewise3(_t4 >= 0, _t4, _t27) <= 0;
  const double _t30 = (0.1e1 / (_t2 * _t2));
  const double _t31 = (_t1 * _t1);
  const double _t32 = _t30*_t31;
  const double _t33 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t34 = (_t1 * _t1 * _t1 * _t1);
  const double _t35 = _t33*_t34;
  const double _t36 = pow(_t1, 0.6e1);
  const double _t37 = 0.87*_t32 + 0.5*_t35 + 0.34999999999999998 + 2.2599999999999998*_t36/pow(_t2, 0.6e1);
  const double _t41 = 0.2e1*_t3;
  const double _t42 = na <= p->dens_threshold || _t41*na <= p->zeta_threshold;
  const double _t48 = nb <= p->dens_threshold || _t41*nb <= p->zeta_threshold;
  const double _t60 = _t3*(_t27 + 0.1e1);
  const double _t62 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t63 = _t6*_t62;
  const double _t64 = 0.8e1*_t63;
  const double _t65 = _t17*_t5;
  const double _t69 = 0.4e1*_t63;
  const double _t75 = 1.74*na - 1.74*nb;
  const double _t76 = (_t1 * _t1 * _t1);
  const double _t77 = 2.0/(_t2 * _t2 * _t2);
  const double _t78 = pow(_t1, 0.5e1);
  const double _t79 = 13.559999999999999/pow(_t2, 0.5e1);
  const double _t81 = _t10/(na * na * POW_1_3(na));
  const double _t83 = _t4 - 0.1e1;
  const double _t93 = -_t83;
  const double _t101 = _t20*_t5;
  const double _t110 = (0.1e1 / 0.6e1)*_t2;
  const double _t115 = _t27 - 0.1e1;
  const double _t120 = _t13/(nb * nb * POW_1_3(nb));
  const double _t121 = _t4 + 0.1e1;
  const double _t131 = (0.1e1 / 0.2e1)*na;
  const double _t132 = (0.1e1 / 0.2e1)*nb;
  const double _t133 = _t131 + _t132;
  const double _t134 = (0.1e1 / (_t6));
  const double _t135 = _t134*_t5;
  const double _t138 = _t11/_t10;
  const double _t162 = _t14/_t13;
  double _hc0[5];
  tpss_aux(p, _t4, _t7, _t8*ta, _t9*tb, _hc0);
  double _hc1[2];
  z_thr(p, _t4, _hc1);
  double _hc2[5];
  tpss_C0_den(p, _hc1[0], _t7, _t12, _t15, _hc2);
  double _hc3[6];
  f_pbe(p, _t19, _t4, _t7, _t12, _t15, _hc3);
  double _hc4[6];
  f_pbe(p, _t19, _hc1[0], _t7, _t12, _t15, _hc4);
  double _hc5[2];
  z_thr(p, _t4, _hc5);
  double _hc6[6];
  f_pbe(p, _t19, _hc5[0], _t7, _t12, _t15, _hc6);
  double _hc7[6];
  f_pbe(p, _t21*POW_1_3((0.1e1 / ((_hc5[0] + 0.1e1)))), 0.1e1, _t12, _t12, 0, _hc7);
  const double _t22 = _hc1[0] + 0.1e1;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = POW_1_3(_t23);
  const double _t25 = _hc1[0] - 0.1e1;
  const double _t26 = ((_hc0[0]) * (_hc0[0]));
  const double _t29 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t38 = my_piecewise3(_t28, 3.9799999999999995, _t29*_t37);
  const double _t39 = _t26*_t38 + 0.1e1;
  const double _t40 = _hc3[0]*_t39;
  const double _t43 = _hc4[0]*_t3;
  const double _t44 = _t43*na;
  const double _t45 = -_hc6[0] + _hc7[0] > 0;
  const double _t47 = (0.1e1 / 0.2e1)*_t22;
  const double _t49 = _t43*nb;
  const double _t52 = (0.1e1 / 0.2e1)*_t25;
  const double _t54 = _t38 + 0.1e1;
  const double _t61 = 0.6e1*_hc3[4];
  const double _t66 = _hc3[3]*_t64 + _hc3[5]*_t65;
  const double _t67 = _t39*(-_t60*_t61 + _t66);
  const double _t68 = 0.3e1*_hc0[4];
  const double _t70 = _hc0[3]*_t69;
  const double _t71 = 0.5e1*_hc0[2]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + _t70;
  const double _t72 = -_t60*_t68 + _t71;
  const double _t80 = (0.1e1 / ((_hc2[0])));
  const double _t82 = _hc2[3]*_t69;
  const double _t84 = _hc1[1]*_t83;
  const double _t85 = 0.3e1*_hc2[4];
  const double _t86 = my_piecewise3(_t28, 0, _t29*(-_t1*_t30*(_t3*_t75 - 2.0*_t32 - 13.559999999999999*_t35 + _t76*_t77 + _t78*_t79 - 1.74) + (0.4e1 / 0.3e1)*_t37*_t80*(0.4e1*_hc2[2]*_t81 + _t3*_t84*_t85 + _t82)));
  const double _t89 = 0.2e1*_t38;
  const double _t90 = 0.3e1*_hc0[0];
  const double _t91 = _hc0[0]*_hc3[0];
  const double _t92 = _t91*(-_t72*_t89 + _t86*_t90);
  const double _t94 = _hc4[5]*_t65;
  const double _t95 = (0.4e1 / 0.3e1)*_hc4[3]*_t63 + (0.1e1 / 0.6e1)*_t94;
  const double _t96 = -_hc1[1]*_hc4[4]*_t3*_t93 + _t95;
  const double _t97 = _hc1[1]*_t93;
  const double _t98 = _t3*_t97;
  const double _t99 = -_t25;
  const double _t100 = (0.1e1 / (_t99));
  const double _t103 = -_t96;
  const double _t104 = -_hc4[0];
  const double _t105 = _hc4[3]*_t64 + _t94;
  const double _t108 = _t26*_t54;
  const double _t112 = _t3*_t68;
  const double _t116 = _t39*(-_t115*_t3*_t61 + _t66);
  const double _t117 = 0.5e1*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t70;
  const double _t118 = -_t112*_t115 + _t117;
  const double _t122 = _hc1[1]*_t121;
  const double _t123 = _t122*_t3;
  const double _t124 = my_piecewise3(_t28, 0, _t29*(-_t30*(1.74*_t3*_t31 + 2.0*_t30*_t76 + 13.559999999999999*_t33*_t78 + _t34*_t77 + _t36*_t79 + _t75) + (0.4e1 / 0.3e1)*_t37*_t80*(0.4e1*_hc2[1]*_t120 + _t123*_t85 + _t82)));
  const double _t126 = _t91*(-_t118*_t89 + _t124*_t90);
  const double _t127 = _hc4[4]*_t123;
  const double _t128 = _t127 + _t95;
  const double _t129 = -_t128;
  const double _t136 = _hc0[3]*_t135;
  const double _t137 = _t136*_t38;
  const double _t139 = _hc2[3]*_t135;
  const double _t140 = _t37/pow(_hc2[0], 0.5e1);
  const double _t141 = 0.2e1*_t140;
  const double _t142 = my_piecewise3(_t28, 0, -_t141*(_hc2[2]*_t138 + _t139));
  const double _t143 = _t91*(_hc0[0]*_t142 + _t137);
  const double _t144 = _hc4[3]*_t134*_t62;
  const double _t145 = _t132*_t144;
  const double _t146 = _hc4[3]*_t135;
  const double _t147 = (0.1e1 / 0.2e1)*_t146;
  const double _t148 = _t131*_t144;
  const double _t151 = _hc3[3]*_t135*_t39;
  const double _t159 = my_piecewise3(_t28, 0, -0.4e1*_t139*_t140);
  const double _t161 = _t91*(_hc0[0]*_t159 + _t136*_t89);
  const double _t163 = my_piecewise3(_t28, 0, -_t141*(_hc2[1]*_t162 + _t139));
  const double _t164 = _t91*(_hc0[0]*_t163 + _t137);
  double _hc8[6];
  f_pbe(p, _t21*_t24, 0.1e1, _t12, _t12, 0, _hc8);
  double _hc9[6];
  f_pbe(p, _t21*POW_1_3(-0.1e1/(_hc5[0] - 0.1e1)), -0.1e1, _t15, 0, _t15, _hc9);
  double _hc10[6];
  f_pbe(p, _t21*POW_1_3(-0.1e1/_t25), -0.1e1, _t15, 0, _t15, _hc10);
  const double _t46 = my_piecewise3(_t45, _hc8[0], _hc4[0]);
  const double _t50 = -_hc6[0] + _hc9[0] > 0;
  const double _t51 = my_piecewise3(_t50, _hc10[0], _hc4[0]);
  const double _t53 = my_piecewise3(_t42, _t44, _t46*_t47) + my_piecewise3(_t48, _t49, -_t51*_t52);
  const double _t55 = _t53*_t54;
  const double _t56 = _t26*_t55;
  const double _t57 = -_t40 + _t56;
  const double _t58 = -4.5*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t57 + 0.1e1;
  const double _t59 = _t57*_t58;
  const double _t73 = _hc0[0]*_t55;
  const double _t74 = _t72*_t73;
  const double _t87 = _t26*_t53;
  const double _t88 = _t86*_t87;
  const double _t102 = _hc10[5]*POW_1_3(_t100)*_t101;
  const double _t106 = _t3*_t46;
  const double _t107 = _hc8[5]*_t101*_t24;
  const double _t109 = _t108*(my_piecewise3(_t42, _t3*(-_t104 - _t44 - 0.1e1 / 0.6e1*na*(-0.6e1*_hc4[4]*_t98 + _t105)), -0.1e1 / 0.2e1*_t106*_t84 + (0.1e1 / 0.2e1)*_t22*my_piecewise3(_t45, -0.4e1 / 0.3e1*_hc8[3]*_t81 - 0.1e1 / 0.6e1*_t107*(_t23*_t97 + 0.1e1), _t103)) + my_piecewise3(_t48, _t3*nb*(-_t43 - _t96), -0.1e1 / 0.2e1*_t51*_t98 + (0.1e1 / 0.2e1)*_t99*my_piecewise3(_t50, (0.1e1 / 0.6e1)*_t102*(_t100*_t97 - 0.1e1), _t103)));
  const double _t111 = _t110*_t58;
  const double _t113 = _t26*_t57;
  const double _t114 = _t110*_t113;
  const double _t119 = _t118*_t73;
  const double _t125 = _t124*_t87;
  const double _t130 = _t108*(my_piecewise3(_t42, -_t3*na*(_t128 + _t43), -0.1e1 / 0.2e1*_t106*_t122 + (0.1e1 / 0.2e1)*_t22*my_piecewise3(_t45, -0.1e1 / 0.6e1*_t107*(-_t122*_t23 + 0.1e1), _t129)) + my_piecewise3(_t48, _t3*(-_t104 - _t49 - 0.1e1 / 0.6e1*nb*(_t105 + 0.6e1*_t127)), (0.1e1 / 0.2e1)*_t123*_t51 + (0.1e1 / 0.2e1)*_t99*my_piecewise3(_t50, -0.4e1 / 0.3e1*_hc10[3]*_t120 - 0.1e1 / 0.6e1*_t102*(_t100*_t122 + 0.1e1), _t129)));
  const double _t149 = _t108*(my_piecewise3(_t42, _t148, _t47*my_piecewise3(_t45, (0.1e1 / 0.2e1)*_hc8[3]*_t138, _t147)) + my_piecewise3(_t48, _t145, -_t52*my_piecewise3(_t50, 0, _t147)));
  const double _t150 = _t142*_t87;
  const double _t152 = _t136*_t73;
  const double _t153 = -_t151 + 0.2e1*_t152;
  const double _t154 = _t136*_t57;
  const double _t155 = 6.75*_t154;
  const double _t156 = -2.25*_t151 + 4.5*_t152;
  const double _t157 = 0.2e1*_t113;
  const double _t158 = _t108*(my_piecewise3(_t42, _t144*na, _t47*my_piecewise3(_t45, 0, _t146)) + my_piecewise3(_t48, _t144*nb, -_t52*my_piecewise3(_t50, 0, _t146)));
  const double _t160 = _t159*_t87;
  const double _t165 = _t108*(my_piecewise3(_t42, _t148, _t47*my_piecewise3(_t45, 0, _t147)) + my_piecewise3(_t48, _t145, -_t52*my_piecewise3(_t50, (0.1e1 / 0.2e1)*_hc10[3]*_t162, _t147)));
  const double _t166 = _t163*_t87;
  const double _t167 = _hc3[0]*_t38 - _t55;
  const double _t168 = _hc0[0]*_t2*(-_hc0[0]*_t57*(9.0*_t167*_t26 + 13.5*_t40 - 13.5*_t56) + 0.2e1*_t167*_t58);

  const double zk = -_t59;
  const double dF_dna = -_t111*(0.6e1*_t109 + _t67 - 0.4e1*_t74 + 0.6e1*_t88 - 0.2e1*_t92) - _t114*(-_hc0[0]*(27.0*_t109 + 4.5*_t67 - 18.0*_t74 + 27.0*_t88 - 9.0*_t92) + 27.0*_t57*(-_t112*_t93 + _t71)) - _t59;
  const double dF_dnb = -_t111*(_t116 - 0.4e1*_t119 + 0.6e1*_t125 - 0.2e1*_t126 + 0.6e1*_t130) - _t114*(-_hc0[0]*(4.5*_t116 - 18.0*_t119 + 27.0*_t125 - 9.0*_t126 + 27.0*_t130) + 27.0*_t57*(_t112*_t121 + _t117)) - _t59;
  const double dF_dgaa = _t133*(_t157*(_hc0[0]*(-4.5*_t143 + 4.5*_t149 + 4.5*_t150 + _t156) + _t155) - _t58*(-0.2e1*_t143 + 0.2e1*_t149 + 0.2e1*_t150 + _t153));
  const double dF_dgab = _t2*(_t113*(_hc0[0]*(-4.5*_t151 + 9.0*_t152 + 4.5*_t158 + 4.5*_t160 - 4.5*_t161) + 13.5*_t154) - _t58*(_t153 + _t158 + _t160 - _t161));
  const double dF_dgbb = _t133*(_t157*(_hc0[0]*(_t156 - 4.5*_t164 + 4.5*_t165 + 4.5*_t166) + _t155) - _t58*(_t153 - 0.2e1*_t164 + 0.2e1*_t165 + 0.2e1*_t166));
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[2]*_t168*_t8;
  const double dF_dtb = _hc0[1]*_t168*_t9;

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
