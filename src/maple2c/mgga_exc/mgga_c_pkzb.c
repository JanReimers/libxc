/*
  Generated from python/mgga_exc/mgga_c_pkzb.py via
  python/libxc_codegen.py with SymPy 1.14.0.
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


  const double f = 0.06672455060314922;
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t4*(_hc1[2] - _t2*(_hc0[0]*_hc1[2] + _hc0[2]*_hc1[0]));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
  const double _t14 = _hc0[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = 0.016562500000000001*_t12/(_t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc0[0]*_t2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = 0.033125000000000002*_t11*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (POW_1_3(_t1) * POW_1_3(_t1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (POW_1_3(_t3) * POW_1_3(_t3));
#endif

  const double f = _hc0[0]*_t13;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = -_t14*_t15;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = -_t15*_t16;
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1]*_t13 + _t14*_t17*xs1;
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[2]*_t13 + _t16*_t17*xs0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[3]*_t13;
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.128e3*_hc0[0]*_t6*(3.5333333333333337*_t10 + 3.5333333333333337*_t8)*(_t11*(_t18*ts0 - _t19*ts1)/_t5 - _t18*_t7 + _t19*_t9) + _hc0[4]*_t13;
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t13;
  out[7] = df_drs;
#endif
}

static inline void pkzb_par(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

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
  const double _t16 = (0.1e1 / (ts0 * ts0));
  const double _t17 = (xs0 * xs0 * xs0 * xs0);
  const double _t18 = _t16*_t17;
  const double _t19 = _t9 || -_t11*_t7 <= p->dens_threshold;
  const double _t20 = my_piecewise3(_t9, p->zeta_threshold, _t8);
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t23 = (0.1e1 / (ts1 * ts1));
  const double _t24 = (xs1 * xs1 * xs1 * xs1);
  const double _t25 = _t23*_t24;
  double _hc0[6];
  f_pbe(p, _t4*_t6, 0.1e1, xs0, xs0, 0, _hc0);
  double _hc1[6];
  f_pbe(p, _t10*_t6, -0.1e1, xs1, 0, xs1, _hc1);
  const double _t15 = my_piecewise3(_t12, 0, _hc0[0]*_t14);
  const double _t22 = my_piecewise3(_t19, 0, _hc1[0]*_t21);

  const double f = -0.02390625*_t15*_t18 - 0.02390625*_t22*_t25;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = 0.047812500000000001*_t22*_t24/(ts1 * ts1 * ts1);
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = 0.047812500000000001*_t15*_t17/(ts0 * ts0 * ts0);
  out[2] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t23*(xs1 * xs1 * xs1)*(0.095625000000000002*_t22 + 0.02390625*xs1*my_piecewise3(_t19, 0, _t21*(_hc1[1] + _hc1[3])));
  out[3] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t16*(xs0 * xs0 * xs0)*(0.095625000000000002*_t15 + 0.02390625*xs0*my_piecewise3(_t12, 0, _t14*(_hc0[2] + _hc0[3])));
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0;
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.02390625*_t18*my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t2, 0, 0.1e1) + (0.1e1 / 0.2e1)*_hc0[5]*_t13*_t6*my_piecewise3(_t2, 0, -(0.1e1 / 0.3e1)/(_t1 * POW_1_3(_t1)))) - 0.02390625*_t25*my_piecewise3(_t19, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t9, 0, -0.1e1) + (0.1e1 / 0.2e1)*_hc1[5]*_t20*_t6*my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)/(_t8 * POW_1_3(_t8))));
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.02390625*_t18*my_piecewise3(_t12, 0, _hc0[5]*_t14*_t4*_t5) - 0.02390625*_t25*my_piecewise3(_t19, 0, _hc1[5]*_t10*_t21*_t5);
  out[7] = df_drs;
#endif
}

static inline void pkzb_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[8];
  pkzb_par(p, rs, z, 0, xs0, xs1, ts0, ts1, _hc0);
  double _hc1[8];
  pkzb_perp(p, rs, z, xt, xs0, xs1, ts0, ts1, _hc1);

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
  const double df_dxt = _hc1[5];
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[6] + _hc1[6];
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[7] + _hc1[7];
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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t4 = my_piecewise3(_t3, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t5 = POW_1_3(0.12e2)*_t2*_t4;
  const double _t6 = (gaa * gaa)/((na * na)*(ta * ta));
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = my_piecewise3(_t3, _t7, 0.1e1);
  const double _t9 = (_t8 * _t8 * _t8);
  const double _t10 = (M_PI * M_PI);
  const double _t11 = 0.1e1 - M_LN2;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
  const double _t17 = M_CBRT3;
  const double _t19 = _t11/_t10;
  const double _t20 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t21 = _t7 + my_piecewise3(0.2e1 - p->zeta_threshold <= 0, _t7, (POW_1_3(0.2e1) * POW_1_3(0.2e1)));
  const double _t22 = (_t21 * _t21 * _t21);
  const double _t23 = 0.8e1*_t13/_t22;
  const double _t25 = 0.4e1*_t17;
  const double _t30 = (0.1e1 / 0.8e1)*_t19*_t22;
  const double _t31 = (0.1e1 / 0.2e1)*my_piecewise3(_t3, p->zeta_threshold, 0.1e1);
  const double _t32 = 0.02390625*_t6;
  double _hc0[3];
  f_pw(p, _t1*_t2, 0, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[3];
  f_pw(p, _t5, 0.1e1, _hc2);
  double _hc3[3];
  f_pw(p, _t5, -0.1e1, _hc3);
  const double _t14 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t12*gaa/(na * na * POW_1_3(na));
  const double _t15 = _t14/(_t8 * _t8);
  const double _t16 = _t15/xc_expm1(-_hc0[0]*_t13/_t9);
  const double _t18 = (0.1e1 / 0.768e3)*_t17*(_t16 + 0.16e2*_t17);
  const double _t24 = (0.1e1 / ((xc_expm1(-_hc2[0]*_t23))));
  const double _t26 = _t14/((_t21 * _t21)*_t4);
  const double _t27 = M_CBRT2*_t26;
  const double _t28 = (0.1e1 / 0.48e2)*_t1*_t26;
  const double _t29 = _t28*(_t24*_t27 + _t25);
  const double _t33 = (0.1e1 / ((xc_expm1(-_hc3[0]*_t23))));
  const double _t34 = _t28*(_t25 + _t27*_t33);

  const double zk = -_t32*my_piecewise3(_t20, 0, _t31*(_hc2[0] + _t30*xc_log1p(_t29/(_t24*_t29 + 0.1e1)))) - _t32*my_piecewise3(_t20, 0, _t31*(_hc3[0] + _t30*xc_log1p(_t34/(_t33*_t34 + 0.1e1)))) + (_hc0[0] + _t19*_t9*xc_log1p(_t15*_t18/(_t16*_t18 + 0.1e1)))*(0.0082812500000000004*_t6 + 0.1e1);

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
  const double _t6 = POW_1_3(0.12e2);
  const double _t7 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t8 = my_piecewise3(_t7, (0.1e1 / (POW_1_3(p->zeta_threshold))), 0.1e1);
  const double _t9 = _t3*_t5*_t6*_t8;
  const double _t10 = (0.1e1 / (na * na));
  const double _t11 = (gaa * gaa);
  const double _t12 = (0.1e1 / (ta * ta));
  const double _t13 = _t11*_t12;
  const double _t14 = _t10*_t13;
  const double _t15 = 0.0082812500000000004*_t14 + 0.1e1;
  const double _t16 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t17 = my_piecewise3(_t7, _t16, 0.1e1);
  const double _t18 = (_t17 * _t17 * _t17);
  const double _t19 = 0.1e1 - M_LN2;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = (0.1e1 / (_t18));
  const double _t22 = (M_PI * M_PI);
  const double _t23 = _t20*_t22;
  const double _t27 = (M_PI * M_PI * M_CBRTPI);
  const double _t28 = (0.1e1 / (_t17 * _t17));
  const double _t29 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t34 = M_CBRT3;
  const double _t39 = _t19/_t22;
  const double _t43 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t44 = 0.4e1*_t34;
  const double _t45 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t46 = _t16 + my_piecewise3(0.2e1 - p->zeta_threshold <= 0, _t16, _t45);
  const double _t47 = (_t46 * _t46 * _t46);
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = 0.8e1*_t23*_t48;
  const double _t53 = M_CBRT2;
  const double _t54 = (0.1e1 / (_t8));
  const double _t55 = _t27*_t54;
  const double _t56 = (0.1e1 / (_t46 * _t46));
  const double _t66 = (0.1e1 / 0.8e1)*_t39*_t47;
  const double _t67 = my_piecewise3(_t7, p->zeta_threshold, 0.1e1);
  const double _t68 = (0.1e1 / 0.2e1)*_t67;
  const double _t70 = 0.02390625*_t14;
  const double _t80 = 0.023906249999999997*_t14;
  const double _t81 = (0.1e1 / (na * na * na));
  const double _t82 = (0.1e1 / (na * POW_1_3(na)));
  const double _t84 = (M_PI * M_PI * M_PI * M_PI);
  const double _t85 = _t84/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t86 = POW_1_3(0.18e2);
  const double _t88 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t89 = _t88/(na * na * na * POW_1_3(na));
  const double _t97 = _t48*_t85*_t88;
  const double _t98 = 0.14e2*_t53*_t89;
  const double _t102 = _t46*_t54;
  const double _t105 = (0.1e1 / 0.24e2)*_t67;
  const double _t106 = 0.1434375*_t14;
  const double _t111 = _t10*_t12*gaa;
  const double _t112 = 14100.48*_t111;
  const double _t114 = 0.2e1*_t34;
  const double _t116 = 7050.2399999999998*_t14;
  double _hc0[3];
  f_pw(p, _t4*_t5, 0, _hc0);
  double _hc1[3];
  mbeta(p, 0, 0, _hc1);
  double _hc2[3];
  f_pw(p, _t9, 0.1e1, _hc2);
  double _hc3[3];
  f_pw(p, _t9, -0.1e1, _hc3);
  const double _t24 = xc_expm1(-_hc0[0]*_t21*_t23);
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = _t20*_t25;
  const double _t30 = _hc1[0]*gaa;
  const double _t31 = _t29*_t30;
  const double _t32 = _t27*_t28*_t31;
  const double _t33 = _t26*_t32;
  const double _t35 = _t33 + 0.16e2*_t34;
  const double _t36 = _t34*_t35;
  const double _t37 = _t33*_t36;
  const double _t38 = _t20*_t32;
  const double _t40 = _t18*_t39*xc_log1p((0.1e1 / 0.768e3)*_t36*_t38/((0.1e1 / 0.768e3)*_t37 + 0.1e1));
  const double _t41 = _hc0[0] + _t40;
  const double _t42 = -_t15*_t41;
  const double _t50 = xc_expm1(-_hc2[0]*_t49);
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = _t20*_t51;
  const double _t57 = _t31*_t55*_t56;
  const double _t58 = _t53*_t57;
  const double _t59 = _t52*_t58;
  const double _t60 = _t44 + _t59;
  const double _t61 = _t52*_t60;
  const double _t62 = _t1*_t57;
  const double _t63 = _t61*_t62;
  const double _t64 = _t20*_t62;
  const double _t65 = _t60*_t64;
  const double _t69 = my_piecewise3(_t43, 0, _t68*(_hc2[0] + _t66*xc_log1p((0.1e1 / 0.48e2)*_t65/((0.1e1 / 0.48e2)*_t63 + 0.1e1))));
  const double _t71 = xc_expm1(-_hc3[0]*_t49);
  const double _t72 = (0.1e1 / (_t71));
  const double _t73 = _t20*_t72;
  const double _t74 = _t58*_t73;
  const double _t75 = _t44 + _t74;
  const double _t76 = _t73*_t75;
  const double _t77 = _t62*_t76;
  const double _t78 = _t64*_t75;
  const double _t79 = my_piecewise3(_t43, 0, _t68*(_hc3[0] + _t66*xc_log1p((0.1e1 / 0.48e2)*_t78/((0.1e1 / 0.48e2)*_t77 + 0.1e1))));
  const double _t83 = (0.1e1 / ((_t37 + 0.768e3)));
  const double _t87 = _hc0[2]*_t86*(_t24 + 0.1e1);
  const double _t90 = _t30*_t34/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t91 = _t30*_t84/((_t19 * _t19)*pow(na, 0.6e1));
  const double _t92 = 0.28e2*_t26*_t27*_t28*_t90 + 0.224e3*_t89 + _t87*_t91/(pow(_t17, 0.5e1)*(_t24 * _t24));
  const double _t93 = _t2*_t30;
  const double _t94 = _t17*_t83/(_t36*_t38*_t83 + 0.1e1);
  const double _t95 = (0.1e1 / ((_t63 + 0.48e2)));
  const double _t96 = 0.4e1*_hc2[2]*(_t50 + 0.1e1);
  const double _t99 = 0.7e1*_t45*_t55*_t56*_t90;
  const double _t100 = _t86*_t91/pow(_t46, 0.5e1);
  const double _t101 = _t100*_t96/(_t50 * _t50) + _t52*_t99 + _t98;
  const double _t103 = _t102*_t93;
  const double _t104 = _t95/(_t65*_t95 + 0.1e1);
  const double _t107 = (0.1e1 / ((_t77 + 0.48e2)));
  const double _t108 = 0.4e1*_hc3[2]*(_t71 + 0.1e1);
  const double _t109 = _t100*_t108/(_t71 * _t71) + _t73*_t99 + _t98;
  const double _t110 = _t107/(_t107*_t78 + 0.1e1);
  const double _t113 = _hc1[0]*_t2*_t29;
  const double _t115 = (0.1e1 / 0.8e1)*_t1*_t102*_t113*_t67;

  const double zk = -_t42 - _t69*_t70 - _t70*_t79;
  const double dF_dna = -_t42 - _t69*_t80 - _t79*_t80 + (0.1e1 / 0.6e1)*na*(-_t106*my_piecewise3(_t43, 0, -_t105*(0.2e1*_hc2[2]*_t3*_t6*_t8*_t82 - _t103*_t104*(_hc1[0]*_t1*_t20*_t29*_t51*_t56*_t60*_t95*gaa*(_t101*_t55 + _t61*_t96*_t97) - _t101))) - _t106*my_piecewise3(_t43, 0, -_t105*(0.2e1*_hc3[2]*_t3*_t6*_t8*_t82 - _t103*_t110*(_hc1[0]*_t1*_t107*_t20*_t29*_t56*_t72*_t75*gaa*(_t108*_t76*_t97 + _t109*_t55) - _t109))) + 0.28687499999999999*_t11*_t12*_t69*_t81 + 0.28687499999999999*_t11*_t12*_t79*_t81 - 0.099375000000000005*_t13*_t41*_t81 - _t15*(_hc0[2]*_t4*_t82 - _t93*_t94*(_hc1[0]*_t20*_t25*_t28*_t29*_t34*_t35*_t83*gaa*(_t21*_t26*_t35*_t85*_t87 + _t27*_t92) - _t92)));
  const double dF_dgaa = -0.1e1 / 0.294912e6*na*(-4884.4800000000005*_t111*_t41 + _t112*_t69 + _t112*_t79 + 0.589824e6*_t113*_t15*_t34*_t94*(_t33 + 0.8e1*_t34)*(_t37*_t83 - 0.1e1) + _t116*my_piecewise3(_t43, 0, -_t104*_t115*(_t114 + _t59)*(_t63*_t95 - 0.1e1)) + _t116*my_piecewise3(_t43, 0, -_t110*_t115*(_t114 + _t74)*(_t107*_t77 - 0.1e1)));
  const double dF_dla = 0;
  const double dF_dta = _t11*(-0.016562500000000001*_hc0[0] - 0.016562500000000001*_t40 + 0.047812500000000001*_t69 + 0.047812500000000001*_t79)/(na*(ta * ta * ta));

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
  pkzb_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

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
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t16 = (0.1e1 / 0.6e1)*_t1;
  const double _t19 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[8];
  pkzb_f(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, _t8*_t9, _t10*_t11, _t12*ta, _t13*tb, _hc0);
  const double _t14 = 0.6e1*_hc0[6]*_t4;
  const double _t15 = 0.8e1*_hc0[5]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + _hc0[7]*_t3*_t6;
  const double _t17 = _hc0[5]/_t7;
  const double _t18 = _t17*_t6;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t16*(0.10e2*_hc0[2]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.8e1*_hc0[4]*_t8/(na * na * POW_1_3(na)) - _t14*(0.1e1 - _t5) + _t15);
  const double dF_dnb = _hc0[0] - _t16*(0.10e2*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.8e1*_hc0[3]*_t10/(nb * nb * POW_1_3(nb)) + _t14*(_t5 + 0.1e1) + _t15);
  const double dF_dgaa = _t19*(_hc0[4]*_t9/_t8 + _t18);
  const double dF_dgab = _t17*_t2;
  const double dF_dgbb = _t19*(_hc0[3]*_t11/_t10 + _t18);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[2]*_t1*_t12;
  const double dF_dtb = _hc0[1]*_t1*_t13;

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
