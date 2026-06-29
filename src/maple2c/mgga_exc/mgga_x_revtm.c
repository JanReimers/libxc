/*
  Generated from python/mgga_exc/mgga_x_revtm.py via
  python/libxc_codegen.py with Python 3.14.6, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_revtm
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t4;
  out[4] = d4f_dz4;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);
#endif

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t5*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

static inline void mgga_alpha(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.9e1)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.5e1 / 0.36e2)*_t1;
#endif

  const double f = _t2*(t - 0.1e1 / 0.8e1*(x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t3*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_t3;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
#endif
}

static inline void tm_p(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  gga_s(p, x, _hc0);

  const double f = ((_hc0[0]) * (_hc0[0]));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_hc0[0]*_hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.2e1*((_hc0[1]) * (_hc0[1]));
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

static inline void tm_y(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  tm_p(p, x, _hc0);

  const double f = 0.13927823999999997*_hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.13927823999999997*_hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.13927823999999997*_hc0[2];
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.13927823999999997*_hc0[3];
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.13927823999999997*_hc0[4];
  out[4] = d4f_dx4;
#endif
}

static inline void tm_f0(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  tm_y(p, x, _hc0);
  const double _t1 = 79.873000000000005*((_hc0[0]) * (_hc0[0])) + (0.700e3 / 0.27e2)*_hc0[0] + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 15.974600000000002*_hc0[0];
  const double _t3 = _hc0[1]*_t2 + (0.70e2 / 0.27e2)*_hc0[1];
  const double _t4 = pow(_t1, -0.9e1 / 0.10e2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = ((_hc0[1]) * (_hc0[1]));
  const double _t6 = _hc0[2]*_t2 + (0.70e2 / 0.27e2)*_hc0[2] + 15.974600000000002*_t5;
  const double _t7 = 143.7714*_hc0[0];
  const double _t8 = -_hc0[1]*_t7 - 0.70e2 / 0.3e1*_hc0[1];
  const double _t9 = pow(_t1, -0.19e2 / 0.10e2);
  const double _t10 = _t3*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[1]*_hc0[2];
  const double _t12 = _hc0[3]*_t2 + (0.70e2 / 0.27e2)*_hc0[3] + 47.923800000000007*_t11;
  const double _t13 = -_hc0[2]*_t7 - 0.70e2 / 0.3e1*_hc0[2] - 143.7714*_t5;
  const double _t14 = _t8*_t9;
  const double _t15 = 303.51740000000001*_hc0[0];
  const double _t16 = -_hc0[1]*_t15 - 0.1330e4 / 0.27e2*_hc0[1];
  const double _t17 = pow(_t1, -0.29e2 / 0.10e2);
  const double _t18 = _t17*_t3*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = 0.3e1*_t6;
  const double _t20 = _t16*_t17;
#endif

  const double f = pow(_t1, 0.1e1 / 0.10e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t3*_t4;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t10*_t8 + _t4*_t6;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t10*_t13 + _t12*_t4 + 0.2e1*_t14*_t6 + _t16*_t18;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _t10*(-_hc0[3]*_t7 - 0.70e2 / 0.3e1*_hc0[3] - 431.31420000000003*_t11) + 0.3e1*_t12*_t14 + _t13*_t19*_t9 + 0.2e1*_t13*_t20*_t3 + _t18*(-_hc0[2]*_t15 - 0.1330e4 / 0.27e2*_hc0[2] - 303.51740000000001*_t5) + _t19*_t20*_t8 + _t4*(63.898400000000009*_hc0[1]*_hc0[3] + 47.923800000000007*((_hc0[2]) * (_hc0[2])) + _hc0[4]*_t2 + (0.70e2 / 0.27e2)*_hc0[4]) + _t16*_t3*_t8*(-463.26339999999999*_hc0[0]*_hc0[1] - 0.2030e4 / 0.27e2*_hc0[1])/pow(_t1, 0.39e2 / 0.10e2);
  out[4] = d4f_dx4;
#endif
}

static inline void tm_R(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[5];
  tm_p(p, x, _hc0);
  const double _t1 = (M_PI * M_CBRTPI);
  const double _t2 = POW_1_3(0.6e1)/_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.013186090740740739*_t2;
#endif

  const double f = 1.5346398666666663*_hc0[0] - 0.0065930453703703694*_t2*(x * x) + (0.5e1 / 0.9e1)*_t2*(0.043662396000000027*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1 - 0.14554132000000009*t);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.080856288888888933*_t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 1.5346398666666663*_hc0[1] - _t3*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 1.5346398666666663*_hc0[2] - _t3;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 1.5346398666666663*_hc0[3];
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 1.5346398666666663*_hc0[4];
  out[14] = d4f_dx4;
#endif
}

static inline void tm_fx_DME(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[5];
  tm_f0(p, x, _hc0);
  double _hc1[15];
  tm_R(p, x, t, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t2 = (0.7e1 / 0.9e1)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.2e1/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = pow(_hc0[0], -0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = (0.28e2 / 0.9e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _hc0[2]*_t4;
  const double _t8 = (0.28e2 / 0.9e1)*_t7;
  const double _t9 = ((_hc0[1]) * (_hc0[1]));
  const double _t10 = pow(_hc0[0], -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[3]*_t4;
  const double _t12 = (0.28e2 / 0.9e1)*_t11;
  const double _t13 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t14 = pow(_hc0[0], -0.7e1);
  const double _t15 = _t13*_t14;
  const double _t16 = (0.280e3 / 0.3e1)*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = _hc0[1]*_hc0[3];
  const double _t18 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t19 = ((_hc0[2]) * (_hc0[2]));
#endif

  const double f = _hc1[0]*_t2 + (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[1]*_t3 - _hc1[0]*_t6 + (0.7e1 / 0.9e1)*_hc1[5]*_t1;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc1[1]*_t6;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_hc0[2]*_t3 + (0.140e3 / 0.9e1)*_hc1[0]*_t10*_t9 - _hc1[0]*_t8 - 0.56e2 / 0.9e1*_hc1[5]*_t5 + (0.7e1 / 0.9e1)*_hc1[9]*_t1 + 0.6e1*_t1*_t9;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = (0.140e3 / 0.9e1)*_hc1[1]*_t10*_t9 - _hc1[1]*_t8;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (0.140e3 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t10 + 0.18e2*_hc0[1]*_hc0[2]*_t1 - _hc0[3]*_t3 - _hc1[0]*_t12 - _hc1[0]*_t16 + (0.7e1 / 0.9e1)*_hc1[12]*_t1 + (0.140e3 / 0.3e1)*_hc1[5]*_t10*_t9 - 0.28e2 / 0.3e1*_hc1[5]*_t7 - 0.28e2 / 0.3e1*_hc1[9]*_t5 - 0.24e2*_t13*_t4;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = (0.140e3 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[1]*_t10 - _hc1[1]*_t12 - _hc1[1]*_t16;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.560e3 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[5]*_t10 - 0.560e3*_hc0[2]*_hc1[0]*_t14*_t9 - 0.28e2 / 0.9e1*_hc0[4]*_hc1[0]*_t4 - _hc0[4]*_t3 + (0.560e3 / 0.9e1)*_hc1[0]*_t10*_t17 + (0.140e3 / 0.3e1)*_hc1[0]*_t10*_t19 - 0.112e3 / 0.9e1*_hc1[12]*_t5 + _hc1[14]*_t2 - 0.112e3 / 0.9e1*_hc1[5]*_t11 - 0.1120e4 / 0.3e1*_hc1[5]*_t15 + (0.280e3 / 0.3e1)*_hc1[9]*_t10*_t9 - 0.56e2 / 0.3e1*_hc1[9]*_t7 + 0.24e2*_t1*_t17 + 0.18e2*_t1*_t19 + 0.120e3*_t10*_t18 - 0.144e3*_t7*_t9 + (0.1960e4 / 0.3e1)*_hc1[0]*_t18/pow(_hc0[0], 0.8e1);
  out[14] = d4f_dx4;
#endif
}

static inline void tm_qtilde(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[5];
  tm_p(p, x, _hc0);
  double _hc1[15];
  mgga_alpha(p, x, t, _hc1);
  const double _t1 = (0.9e1 / 0.20e2)*_hc1[0] - 0.9e1 / 0.20e2;
  const double _t2 = _hc1[0] - 0.1e1;
  const double _t3 = 0.40000000000000002*_hc1[0]*_t2 + 0.1e1;
  const double _t4 = pow(_t3, -0.1e1 / 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.9e1 / 0.20e2)*_t4;
  const double _t6 = 0.20000000000000001*_hc1[1];
  const double _t7 = -_hc1[0]*_t6 - _t2*_t6;
  const double _t8 = pow(_t3, -0.3e1 / 0.2e1);
  const double _t9 = _t1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = ((_hc1[1]) * (_hc1[1]));
  const double _t11 = 0.40000000000000002*_t9;
  const double _t12 = _hc1[1]*_t8;
  const double _t13 = pow(_t3, -0.5e1 / 0.2e1);
  const double _t14 = _t1*_t13;
  const double _t15 = 0.60000000000000009*_hc1[1];
  const double _t16 = -_hc1[0]*_t15 - _t15*_t2;
  const double _t17 = _t16*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t19 = 0.54000000000000004*_t8;
  const double _t20 = _t14*_t16;
  const double _t21 = 0.80000000000000004*_t20;
  const double _t22 = 1.2000000000000002*_t10;
  const double _t23 = _t14*_t22;
  const double _t24 = pow(_t3, -0.7e1 / 0.2e1);
  const double _t25 = 1.0*_hc1[1];
  const double _t26 = -_hc1[0]*_t25 - _t2*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _t13*_t18;
  const double _t28 = 1.4400000000000002*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = _t1*_t24;
  const double _t30 = _t26*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t16*_t30;
  const double _t32 = 2.4000000000000004*_t10;
  const double _t33 = 2.0*_t10;
  const double _t34 = _t29*_t33;
  const double _t35 = pow(_t3, -0.9e1 / 0.2e1);
  const double _t36 = 1.4000000000000001*_hc1[1];
  const double _t37 = -_hc1[0]*_t36 - _t2*_t36;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = 0.20000000000000001*_hc1[5];
  const double _t39 = -_hc1[0]*_t38 - _t2*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _hc1[1]*_t11;
  const double _t41 = (0.9e1 / 0.20e2)*_t12;
  const double _t42 = _hc1[5]*_t8;
  const double _t43 = (0.9e1 / 0.20e2)*_t7;
  const double _t44 = _t14*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t10*_t19;
  const double _t46 = _hc1[1]*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = 1.6200000000000003*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc1[5]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _t10*_t48;
  const double _t50 = 1.2000000000000002*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t30*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = (0.9e1 / 0.10e2)*_t39;
  const double _t53 = 0.20000000000000001*_hc1[9];
  const double _t54 = ((_hc1[5]) * (_hc1[5]));
  const double _t55 = -_hc1[0]*_t53 - _t2*_t53 - 0.40000000000000002*_t54;
  const double _t56 = 0.60000000000000009*_hc1[5];
  const double _t57 = -_hc1[0]*_t56 - _t2*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc1[9]*_t8;
  const double _t59 = _t14*_t57;
  const double _t60 = 0.40000000000000002*_t46;
  const double _t61 = 1.2000000000000002*_t44;
  const double _t62 = _t39*_t57;
  const double _t63 = _hc1[1]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _hc1[1]*_hc1[9];
  const double _t65 = 2.4000000000000004*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _t29*_t62;
  const double _t67 = 1.2*_t9;
  const double _t68 = _hc1[5]*_hc1[9];
  const double _t69 = (0.27e2 / 0.20e2)*_t39;
  const double _t70 = _t48*_t57;
  const double _t71 = 0.60000000000000009*_hc1[9];
  const double _t72 = -_hc1[0]*_t71 - _t2*_t71 - 1.2000000000000002*_t54;
  const double _t73 = _t14*_t55;
  const double _t74 = 1.0*_hc1[5];
  const double _t75 = -_hc1[0]*_t74 - _t2*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _t29*_t75;
  const double _t77 = _t57*_t76;
  const double _t78 = _t39*_t72;
  const double _t79 = _t62*_t75;
  const double _t80 = 1.0*_hc1[9];
  const double _t81 = 1.4000000000000001*_hc1[5];
#endif

  const double f = (0.2e1 / 0.3e1)*_hc0[0] + _t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t5 + _t7*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t10*_t11 + (0.9e1 / 0.10e2)*_t12*_t7 + _t14*_t17;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = (0.27e2 / 0.20e2)*_hc1[1]*_t13*_t16*_t7 + _t1*_t16*_t24*_t26*_t7 - _t10*_t21 - _t18*_t19 - _t23*_t7;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 1.4400000000000004*((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t1*_t13 + (0.9e1 / 0.5e1)*_hc1[1]*_t16*_t24*_t26*_t7 + _t1*_t16*_t26*_t35*_t37*_t7 - _t17*_t34 - _t22*_t31 - _t27*_t28 - 2.1600000000000006*_t27*_t7 - _t30*_t32*_t7;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.2e1 / 0.3e1)*_hc0[1] + _hc1[5]*_t5 + _t39*_t9;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc1[5]*_t40 + _t16*_t44 + _t39*_t41 + _t42*_t43;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = (0.9e1 / 0.10e2)*_hc1[1]*_t13*_t16*_t39 + (0.9e1 / 0.20e2)*_hc1[5]*_t13*_t16*_t7 - _hc1[5]*_t45 + _t1*_t16*_t24*_t26*_t39 - _t21*_t46 - _t22*_t44;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = (0.27e2 / 0.20e2)*_hc1[1]*_t16*_t24*_t26*_t39 + 1.4400000000000004*_hc1[5]*_t1*_t13*_t18 + (0.9e1 / 0.20e2)*_hc1[5]*_t16*_t24*_t26*_t7 + _t1*_t16*_t26*_t35*_t37*_t39 - _t16*_t34*_t39 - _t27*_t47 - _t28*_t49 - _t31*_t50 - _t32*_t51 - 0.54000000000000015*_t49*_t7;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.2e1 / 0.3e1)*_hc0[2] + _hc1[9]*_t5 + _t42*_t52 + _t44*_t57 + _t55*_t9;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_hc1[9]*_t40 - 0.36000000000000004*_t12*_t54 + _t16*_t48*_t52 + _t20*_t55 + _t41*_t55 + _t43*_t58 - _t46*_t61 + _t51*_t57 - _t59*_t60 + (0.9e1 / 0.20e2)*_t62*_t63;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = (0.9e1 / 0.10e2)*_hc1[1]*_t13*_t16*_t55 + (0.9e1 / 0.10e2)*_hc1[1]*_t24*_t26*_t39*_t57 + (0.9e1 / 0.10e2)*_hc1[5]*_t16*_t24*_t26*_t39 + (0.9e1 / 0.20e2)*_hc1[9]*_t13*_t16*_t7 - _hc1[9]*_t45 + 0.96000000000000019*_t1*_t10*_t13*_t54 + _t1*_t16*_t24*_t26*_t55 + _t1*_t26*_t35*_t37*_t39*_t57 - 0.72000000000000008*_t16*_t54*_t63 - _t21*_t64 - _t23*_t55 - 0.80000000000000004*_t30*_t46*_t57 - _t33*_t66 - 2.1600000000000006*_t39*_t49 - 0.36000000000000004*_t49*_t57 - _t51*_t65;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (0.2e1 / 0.3e1)*_hc0[3] + (0.27e2 / 0.20e2)*_t42*_t55 + _t44*_t72 + 0.2e1*_t57*_t73 + _t58*_t69 + _t66*_t75 - _t67*_t68 + _t69*_t70;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = (0.9e1 / 0.20e2)*_hc1[1]*_t13*_t39*_t72 + (0.9e1 / 0.10e2)*_hc1[1]*_t13*_t55*_t57 + (0.9e1 / 0.20e2)*_hc1[1]*_t24*_t39*_t57*_t75 + (0.27e2 / 0.20e2)*_hc1[5]*_t13*_t16*_t55 + (0.27e2 / 0.20e2)*_hc1[5]*_t24*_t26*_t39*_t57 + (0.27e2 / 0.20e2)*_hc1[9]*_t13*_t16*_t39 + _t1*_t24*_t26*_t39*_t72 + 0.2e1*_t1*_t24*_t26*_t55*_t57 + _t1*_t35*_t37*_t39*_t57*_t75 - 1.6200000000000001*_t12*_t68 - _t14*_t60*_t72 - 1.2*_t20*_t68 - _t39*_t50*_t76 - 2.0*_t46*_t66 - _t47*_t54*_t63 - 0.54000000000000004*_t54*_t57*_t63 - 0.80000000000000004*_t59*_t64 - _t60*_t77 - _t61*_t64 - _t65*_t73;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.2e1 / 0.3e1)*_hc0[4] + (0.9e1 / 0.5e1)*_hc1[5]*_t24*_t79 - ((_hc1[9]) * (_hc1[9]))*_t67 + (0.27e2 / 0.10e2)*_hc1[9]*_t13*_t62 + _t1*_t35*_t79*(-_hc1[0]*_t81 - _t2*_t81) - 3.6000000000000005*_t44*_t68 + (0.9e1 / 0.5e1)*_t48*_t78 - 2.1600000000000001*_t54*_t58 + (0.27e2 / 0.10e2)*_t55*_t58 + (0.18e2 / 0.5e1)*_t55*_t70 + 0.3e1*_t55*_t77 - 3.5999999999999996*_t59*_t68 + _t66*(-_hc1[0]*_t80 - _t2*_t80 - 2.0*_t54) + 0.3e1*_t72*_t73 + 0.2e1*_t76*_t78;
  out[14] = d4f_dx4;
#endif
}

static inline void tm_tratio(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (0.1e1 / (t));
  const double _t2 = (x * x);
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = 1.0 > _t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (t * t));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / (t * t * t));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = (0.1e1 / (t * t * t * t));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / 0.4e1)*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (0.1e1 / 0.2e1)*_t7;
#endif

  const double f = my_piecewise3(_t5, _t4, 1.0);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = my_piecewise3(_t5, -_t3*_t6, 0);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = my_piecewise3(_t5, (0.1e1 / 0.4e1)*_t2*_t7, 0);
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = my_piecewise3(_t5, -0.3e1 / 0.4e1*_t2*_t8, 0);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = my_piecewise3(_t5, 0.3e1*_t2/pow(t, 0.5e1), 0);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t5, _t9*x, 0);
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = my_piecewise3(_t5, -_t10*x, 0);
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = my_piecewise3(_t5, _t11*x, 0);
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = my_piecewise3(_t5, -0.3e1 / 0.2e1*_t8*x, 0);
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = my_piecewise3(_t5, _t9, 0);
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = my_piecewise3(_t5, -_t10, 0);
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = my_piecewise3(_t5, _t11, 0);
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
#endif
}

static inline void tm_fx_SC(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[15];
  tm_qtilde(p, x, t, _hc0);
  double _hc1[5];
  tm_p(p, x, _hc1);
  double _hc2[15];
  tm_tratio(p, x, t, _hc2);
  const double _t1 = (0.50e2 / 0.729e3)*_hc1[0];
  const double _t2 = _t1 + 0.10e2 / 0.81e2;
  const double _t3 = 0.1e1 - _hc2[0];
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = (0.292e3 / 0.405e3)*((_hc0[0]) * (_hc0[0])) + 0.10e2*_hc1[0]*_t2 - 0.146e3 / 0.135e3*_hc2[0]*_t4 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = pow(_t5, -0.9e1 / 0.10e2);
  const double _t7 = (0.292e3 / 0.2025e4)*_hc0[0];
  const double _t8 = (0.73e2 / 0.675e3)*_hc2[1];
  const double _t9 = _hc0[0]*_hc2[0];
  const double _t10 = _hc0[1]*_t3;
  const double _t11 = (0.73e2 / 0.675e3)*_hc2[0];
  const double _t12 = _hc0[1]*_t7 - _t10*_t11 - _t4*_t8 + _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _hc0[0]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = (0.146e3 / 0.675e3)*_hc2[1];
  const double _t16 = _hc0[1]*_hc2[0];
  const double _t17 = ((_hc2[1]) * (_hc2[1]));
  const double _t18 = _hc0[0]*_t17;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.73e2 / 0.675e3)*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc0[2]*_t3;
  const double _t21 = _hc0[2]*_t7 + _hc2[2]*_t14 - _hc2[2]*_t19 - _t10*_t15 - _t11*_t20 + (0.292e3 / 0.2025e4)*_t13 + _t15*_t16 + (0.146e3 / 0.675e3)*_t18;
  const double _t22 = (0.292e3 / 0.225e3)*_hc0[0];
  const double _t23 = (0.73e2 / 0.75e2)*_hc2[1];
  const double _t24 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[1]*_t3 + (0.73e2 / 0.75e2)*_hc0[1]*_hc2[0]*_t3 - _hc0[1]*_t22 - _t23*_t9;
  const double _t25 = pow(_t5, -0.19e2 / 0.10e2);
  const double _t26 = _t12*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _hc0[1]*_hc0[2];
  const double _t28 = (0.146e3 / 0.225e3)*_hc0[0];
  const double _t29 = _hc2[1]*_hc2[2];
  const double _t30 = (0.73e2 / 0.225e3)*_hc2[2];
  const double _t31 = (0.73e2 / 0.225e3)*_hc2[1];
  const double _t32 = _hc0[2]*_hc2[0];
  const double _t33 = _hc0[1]*_t17;
  const double _t34 = _hc0[3]*_t3;
  const double _t35 = _hc0[3]*_t7 + _hc2[3]*_t14 - _hc2[3]*_t19 - _t10*_t30 - _t11*_t34 + _t16*_t30 - _t20*_t31 + (0.292e3 / 0.675e3)*_t27 + _t28*_t29 + _t31*_t32 + (0.146e3 / 0.225e3)*_t33;
  const double _t36 = (0.146e3 / 0.75e2)*_hc2[1];
  const double _t37 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[2]*_t3 + (0.146e3 / 0.75e2)*_hc0[1]*_hc2[1]*_t3 + (0.73e2 / 0.75e2)*_hc0[2]*_hc2[0]*_t3 - _hc0[2]*_t22 - 0.73e2 / 0.75e2*_hc2[2]*_t9 - 0.292e3 / 0.225e3*_t13 - _t16*_t36 - 0.146e3 / 0.75e2*_t18;
  const double _t38 = _t24*_t25;
  const double _t39 = 0.2e1*_t38;
  const double _t40 = (0.5548e4 / 0.2025e4)*_hc0[0];
  const double _t41 = (0.1387e4 / 0.675e3)*_hc2[1];
  const double _t42 = (0.1387e4 / 0.675e3)*_hc0[0]*_hc2[1]*_t3 + (0.1387e4 / 0.675e3)*_hc0[1]*_hc2[0]*_t3 - _hc0[1]*_t40 - _t41*_t9;
  const double _t43 = pow(_t5, -0.29e2 / 0.10e2);
  const double _t44 = _t24*_t43;
  const double _t45 = _t12*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = (0.146e3 / 0.25e2)*_hc0[0];
  const double _t47 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[3]*_t3 + (0.73e2 / 0.25e2)*_hc0[1]*_hc2[2]*_t3 + (0.73e2 / 0.25e2)*_hc0[2]*_hc2[1]*_t3 + (0.73e2 / 0.75e2)*_hc0[3]*_hc2[0]*_t3 - _hc0[3]*_t22 - 0.73e2 / 0.25e2*_hc2[1]*_t32 - 0.73e2 / 0.25e2*_hc2[2]*_t16 - 0.73e2 / 0.75e2*_hc2[3]*_t9 - 0.292e3 / 0.75e2*_t27 - _t29*_t46 - 0.146e3 / 0.25e2*_t33;
  const double _t48 = 0.3e1*_t38;
  const double _t49 = _hc0[0]*_hc2[3];
  const double _t50 = (0.584e3 / 0.675e3)*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = (0.292e3 / 0.675e3)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _hc2[3]*_t51;
  const double _t53 = (0.146e3 / 0.225e3)*_hc2[2];
  const double _t54 = (0.292e3 / 0.675e3)*_hc2[1];
  const double _t55 = (0.292e3 / 0.225e3)*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = _t11*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = 0.3e1*_t37;
  const double _t58 = (0.1387e4 / 0.675e3)*_hc0[0]*_hc2[2]*_t3 + (0.2774e4 / 0.675e3)*_hc0[1]*_hc2[1]*_t3 + (0.1387e4 / 0.675e3)*_hc0[2]*_hc2[0]*_t3 - _hc0[2]*_t40 - 0.2774e4 / 0.675e3*_hc2[1]*_t16 - 0.1387e4 / 0.675e3*_hc2[2]*_t9 - 0.5548e4 / 0.2025e4*_t13 - 0.2774e4 / 0.675e3*_t18;
  const double _t59 = _t42*_t44;
  const double _t60 = 0.3e1*_t59;
  const double _t61 = _t12*_t42;
  const double _t62 = 0.2e1*_t37;
  const double _t63 = pow(_t5, -0.39e2 / 0.10e2);
  const double _t64 = (0.8468e4 / 0.2025e4)*_hc0[0];
  const double _t65 = _t63*((0.2117e4 / 0.675e3)*_hc0[0]*_hc2[1]*_t3 + (0.2117e4 / 0.675e3)*_hc0[1]*_hc2[0]*_t3 - _hc0[1]*_t64 - 0.2117e4 / 0.675e3*_hc2[1]*_t9);
  const double _t66 = _t24*_t65;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = _hc1[1]*_t2;
  const double _t68 = -_hc0[5]*_t56 + _hc0[5]*_t7 + _hc1[1]*_t1 + _hc2[5]*_t14 - _hc2[5]*_t19 + _t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = (0.292e3 / 0.2025e4)*_hc0[5];
  const double _t70 = _hc0[0]*_hc2[5];
  const double _t71 = _hc2[5]*_t11;
  const double _t72 = _hc0[5]*_t8;
  const double _t73 = (0.73e2 / 0.675e3)*_hc2[5];
  const double _t74 = _hc0[1]*_t69 + _hc0[1]*_t71 - _hc0[6]*_t56 + _hc0[6]*_t7 + _hc2[0]*_t72 + _hc2[6]*_t14 - _hc2[6]*_t19 - _t10*_t73 + _t15*_t70 - _t3*_t72;
  const double _t75 = _t25*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _t44*_t68;
  const double _t77 = (0.584e3 / 0.2025e4)*_hc0[6];
  const double _t78 = (0.292e3 / 0.675e3)*_hc0[0];
  const double _t79 = _hc2[1]*_hc2[6];
  const double _t80 = (0.146e3 / 0.675e3)*_hc2[2];
  const double _t81 = (0.146e3 / 0.675e3)*_hc2[6];
  const double _t82 = _hc2[1]*_hc2[5];
  const double _t83 = _hc0[5]*_hc2[2];
  const double _t84 = _hc0[6]*_t15;
  const double _t85 = (0.146e3 / 0.675e3)*_t17;
  const double _t86 = (0.73e2 / 0.675e3)*_t3;
  const double _t87 = _hc0[1]*_t77 + _hc0[2]*_t69 + _hc0[2]*_t71 + _hc0[5]*_t85 - _hc0[7]*_t56 + _hc0[7]*_t7 + _hc2[0]*_t84 + _hc2[7]*_t14 - _hc2[7]*_t19 - _t10*_t81 + _t11*_t83 + _t16*_t81 - _t20*_t73 - _t3*_t84 + _t51*_t82 + _t70*_t80 + _t78*_t79 - _t83*_t86;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _t25*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = _t43*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _t42*_t89;
  const double _t91 = _t42*_t68;
  const double _t92 = (0.292e3 / 0.675e3)*_hc0[6];
  const double _t93 = _hc2[6]*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = (0.146e3 / 0.675e3)*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = (0.73e2 / 0.225e3)*_hc2[7];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = (0.292e3 / 0.225e3)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = _hc0[1]*_hc2[5];
  const double _t98 = (0.73e2 / 0.225e3)*_hc2[6];
  const double _t99 = (0.146e3 / 0.225e3)*_t82;
  const double _t100 = _hc0[5]*_hc2[3];
  const double _t101 = (0.146e3 / 0.225e3)*_hc0[5];
  const double _t102 = _hc0[6]*_t30;
  const double _t103 = _hc0[7]*_t31;
  const double _t104 = (0.146e3 / 0.225e3)*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t105 = ((_hc0[5]) * (_hc0[5]));
  const double _t106 = ((_hc1[1]) * (_hc1[1]));
  const double _t107 = _hc0[5]*_t94;
  const double _t108 = ((_hc2[5]) * (_hc2[5]));
  const double _t109 = (0.146e3 / 0.675e3)*_t108;
  const double _t110 = _hc1[2]*_t2;
  const double _t111 = _hc0[0]*_t109 - _hc0[9]*_t56 + _hc0[9]*_t7 + _hc1[2]*_t1 + _hc2[0]*_t107 + _hc2[9]*_t14 - _hc2[9]*_t19 + (0.292e3 / 0.2025e4)*_t105 + (0.100e3 / 0.729e3)*_t106 - _t107*_t3 + _t110;
  const double _t112 = (0.50e2 / 0.81e2)*_hc1[0];
  const double _t113 = (0.73e2 / 0.75e2)*_hc2[5];
  const double _t114 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[5]*_t3 + (0.73e2 / 0.75e2)*_hc0[5]*_hc2[0]*_t3 - _hc0[5]*_t22 - _hc1[1]*_t112 - _t113*_t9 - 0.9e1*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _t111*_t25;
  const double _t116 = _hc0[5]*_hc2[0];
  const double _t117 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[6]*_t3 + (0.73e2 / 0.75e2)*_hc0[1]*_hc2[5]*_t3 + (0.73e2 / 0.75e2)*_hc0[5]*_hc2[1]*_t3 - _hc0[5]*_t96 + (0.73e2 / 0.75e2)*_hc0[6]*_hc2[0]*_t3 - _hc0[6]*_t22 - 0.73e2 / 0.75e2*_hc2[6]*_t9 - _t113*_t16 - _t116*_t23 - _t36*_t70;
  const double _t118 = _t114*_t25;
  const double _t119 = _t114*_t89;
  const double _t120 = (0.292e3 / 0.2025e4)*_hc0[9];
  const double _t121 = _hc0[0]*_hc2[9];
  const double _t122 = _hc2[5]*_t78;
  const double _t123 = _hc2[9]*_t11;
  const double _t124 = (0.292e3 / 0.675e3)*_hc0[5];
  const double _t125 = _hc0[6]*_t94;
  const double _t126 = _hc0[9]*_t8;
  const double _t127 = (0.73e2 / 0.675e3)*_hc2[9];
  const double _t128 = _hc0[5]*_t3;
  const double _t129 = _hc0[1]*_t109 + _hc0[1]*_t120 + _hc0[1]*_t123 - _hc0[10]*_t56 + _hc0[10]*_t7 + _hc0[5]*_t77 + _hc2[0]*_t125 + _hc2[0]*_t126 + _hc2[10]*_t14 - _hc2[10]*_t19 + _hc2[6]*_t122 - _t10*_t127 + _t116*_t81 + _t121*_t15 + _t124*_t82 - _t125*_t3 - _t126*_t3 - _t128*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = 0.2e1*_t117;
  const double _t131 = _t43*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = 0.2e1*_t114;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t133 = _t132*_t42;
  const double _t134 = (0.584e3 / 0.225e3)*_hc0[6];
  const double _t135 = (0.73e2 / 0.75e2)*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = (0.146e3 / 0.75e2)*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = (0.146e3 / 0.675e3)*_hc2[10];
  const double _t138 = _hc2[1]*_hc2[9];
  const double _t139 = _hc0[10]*_t15;
  const double _t140 = (0.146e3 / 0.675e3)*_hc2[7];
  const double _t141 = _hc0[5]*_hc2[6];
  const double _t142 = _hc2[6]*_t92;
  const double _t143 = _hc0[6]*_hc2[5];
  const double _t144 = _hc0[7]*_t94;
  const double _t145 = _hc0[9]*_hc2[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = _hc1[1]*_hc1[2];
  const double _t147 = _hc2[5]*_t28;
  const double _t148 = (0.73e2 / 0.225e3)*_hc2[9];
  const double _t149 = (0.73e2 / 0.225e3)*_hc0[9];
  const double _t150 = _hc2[0]*_hc2[5];
  const double _t151 = _hc0[5]*_t108;
  const double _t152 = _hc1[3]*_t2;
  const double _t153 = _hc2[5]*_t3;
  const double _t154 = -_hc0[12]*_t56 + _hc0[12]*_t7 + _hc0[9]*_t124 + _hc1[3]*_t1 + _hc2[9]*_t147 + _t116*_t148 - _t128*_t148 + (0.100e3 / 0.243e3)*_t146 + _t149*_t150 - _t149*_t153 + (0.146e3 / 0.225e3)*_t151 + _t152;
  const double _t155 = (0.73e2 / 0.75e2)*_hc2[9];
  const double _t156 = (0.146e3 / 0.75e2)*_t108;
  const double _t157 = (0.73e2 / 0.75e2)*_hc0[0]*_hc2[9]*_t3 - _hc0[0]*_t156 + (0.146e3 / 0.75e2)*_hc0[5]*_hc2[5]*_t3 + (0.73e2 / 0.75e2)*_hc0[9]*_hc2[0]*_t3 - _hc0[9]*_t22 - _hc1[2]*_t112 - 0.292e3 / 0.225e3*_t105 - 0.100e3 / 0.81e2*_t106 - 0.9e1*_t110 - _t136*_t150 - _t155*_t9;
  const double _t158 = (0.950e3 / 0.729e3)*_hc1[0];
  const double _t159 = (0.1387e4 / 0.675e3)*_hc2[5];
  const double _t160 = (0.1387e4 / 0.675e3)*_hc0[0]*_hc2[5]*_t3 + (0.1387e4 / 0.675e3)*_hc0[5]*_hc2[0]*_t3 - _hc0[5]*_t40 - _hc1[1]*_t158 - _t159*_t9 - 0.19e2*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t161 = (0.146e3 / 0.225e3)*_hc2[9];
  const double _t162 = (0.73e2 / 0.225e3)*_hc0[10];
  const double _t163 = _hc0[12]*_t8;
  const double _t164 = (0.73e2 / 0.225e3)*_hc2[10];
  const double _t165 = _hc0[6]*_t148;
  const double _t166 = _hc0[9]*_t98;
  const double _t167 = _t111*_t43;
  const double _t168 = _t160*_t89;
  const double _t169 = (0.2774e4 / 0.675e3)*_hc0[0];
  const double _t170 = _t114*_t160;
  const double _t171 = _t170*_t68;
  const double _t172 = (0.292e3 / 0.75e2)*_hc0[5];
  const double _t173 = (0.292e3 / 0.675e3)*_hc0[12];
  const double _t174 = _hc2[5]*_hc2[9];
  const double _t175 = _hc0[9]*_t161;
#endif

  const double f = pow(_t5, 0.1e1 / 0.10e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t12*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t21*_t6 + _t24*_t26;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t21*_t39 + _t26*_t37 + _t35*_t6 + _t42*_t45;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t21*_t25*_t57 + _t21*_t60 + _t26*_t47 + _t35*_t48 + _t43*_t61*_t62 + _t45*_t58 + _t6*((0.1168e4 / 0.2025e4)*_hc0[1]*_hc0[3] + (0.584e3 / 0.225e3)*_hc0[1]*_t29 + (0.292e3 / 0.675e3)*((_hc0[2]) * (_hc0[2])) + _hc0[3]*_hc2[0]*_t54 - _hc0[4]*_t56 + _hc0[4]*_t7 + _hc2[0]*_t52 + ((_hc2[2]) * (_hc2[2]))*_t28 + _hc2[4]*_t14 - _hc2[4]*_t19 + _t17*_t55 - _t20*_t53 - _t3*_t52 + _t32*_t53 - _t34*_t54 + _t49*_t50) + _t61*_t66;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t6*_t68;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t24*_t75 + _t6*_t74;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _t37*_t75 + _t39*_t74 + _t42*_t76 + _t6*_t87;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _t47*_t75 + _t48*_t87 + _t57*_t88 + _t58*_t76 + _t6*(_hc0[2]*_t92 + _hc0[2]*_t99 + _hc0[3]*_t69 + _hc0[3]*_t71 + _hc0[7]*_t51 - _hc0[8]*_t56 + _hc0[8]*_t7 + _hc2[0]*_t102 + _hc2[0]*_t103 + _hc2[1]*_hc2[7]*_t28 + _hc2[2]*_t93 + _hc2[8]*_t14 - _hc2[8]*_t19 - _t10*_t95 + _t100*_t11 - _t100*_t86 + _t101*_t29 - _t102*_t3 - _t103*_t3 + _t104*_t17 + _t16*_t95 - _t20*_t98 + _t32*_t98 - _t34*_t73 + _t49*_t94 + _t53*_t97 + _t79*_t96) + _t60*_t74 + _t62*_t90 + _t66*_t91;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t111*_t6 + _t114*_t75;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _t115*_t24 + _t117*_t75 + _t118*_t74 + _t119*_t42 + _t129*_t6;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _t111*_t59 + _t114*_t65*_t91 + _t115*_t37 + _t118*_t87 + _t119*_t58 + _t129*_t39 + _t130*_t88 + _t130*_t90 + _t131*_t133 + _t6*((0.584e3 / 0.2025e4)*_hc0[1]*_hc0[10] - _hc0[11]*_t56 + _hc0[11]*_t7 + _hc0[2]*_t109 + _hc0[2]*_t120 + _hc0[2]*_t123 + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[7] + (0.584e3 / 0.2025e4)*((_hc0[6]) * (_hc0[6])) + _hc0[9]*_t85 + _hc2[0]*_t139 + _hc2[0]*_t142 + _hc2[0]*_t144 + _hc2[1]*_hc2[10]*_t78 + _hc2[11]*_t14 - _hc2[11]*_t19 + _hc2[2]*_hc2[5]*_t124 + ((_hc2[6]) * (_hc2[6]))*_t78 + (0.584e3 / 0.675e3)*_hc2[6]*_t97 + _hc2[7]*_t122 - _t10*_t137 + _t11*_t145 + _t116*_t140 + _t121*_t80 - _t127*_t20 - _t128*_t140 + _t137*_t16 + _t138*_t51 - _t139*_t3 + _t141*_t50 - _t142*_t3 + _t143*_t50 - _t144*_t3 - _t145*_t86) + _t75*((0.73e2 / 0.75e2)*_hc0[0]*_hc2[7]*_t3 - 0.292e3 / 0.75e2*_hc0[0]*_t79 + (0.146e3 / 0.75e2)*_hc0[1]*_hc2[6]*_t3 - _hc0[1]*_t134 - 0.292e3 / 0.75e2*_hc0[1]*_t82 - _hc0[2]*_hc2[5]*_t135 + (0.73e2 / 0.75e2)*_hc0[2]*_hc2[5]*_t3 + (0.73e2 / 0.75e2)*_hc0[5]*_hc2[2]*_t3 - _hc0[5]*_t55 - _hc0[6]*_hc2[0]*_t36 + (0.146e3 / 0.75e2)*_hc0[6]*_hc2[1]*_t3 + (0.73e2 / 0.75e2)*_hc0[7]*_hc2[0]*_t3 - _hc0[7]*_t22 - 0.146e3 / 0.75e2*_hc2[2]*_t70 - 0.146e3 / 0.75e2*_hc2[6]*_t16 - 0.73e2 / 0.75e2*_hc2[7]*_t9 - _t135*_t83 - _t136*_t17);
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t115*_t132 + _t119*_t160 + _t154*_t6 + _t157*_t75;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _t115*_t130 + _t117*_t168 + 0.2e1*_t118*_t129 + _t119*((0.1387e4 / 0.675e3)*_hc0[0]*_hc2[6]*_t3 - 0.5548e4 / 0.2025e4*_hc0[1]*_hc0[5] + (0.1387e4 / 0.675e3)*_hc0[1]*_hc2[5]*_t3 + (0.1387e4 / 0.675e3)*_hc0[5]*_hc2[1]*_t3 + (0.1387e4 / 0.675e3)*_hc0[6]*_hc2[0]*_t3 - _hc0[6]*_t40 - 0.1387e4 / 0.675e3*_hc2[6]*_t9 - _t116*_t41 - _t159*_t16 - _t169*_t82) + _t131*_t170 + _t133*_t167 + _t154*_t38 + _t157*_t88 + _t157*_t90 + _t171*_t65 + _t6*((0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + _hc0[10]*_t124 - _hc0[13]*_t56 + _hc0[13]*_t7 + _hc0[9]*_t92 + _hc0[9]*_t99 + _hc2[0]*_t163 + _hc2[0]*_t165 + _hc2[0]*_t166 + _hc2[10]*_t147 + (0.292e3 / 0.225e3)*_hc2[5]*_t141 + _hc2[9]*_t93 + _t101*_t138 + _t104*_t108 + _t116*_t164 - _t128*_t164 + _t150*_t162 - _t153*_t162 + _t161*_t97 - _t163*_t3 - _t165*_t3 - _t166*_t3) + _t75*((0.73e2 / 0.75e2)*_hc0[0]*_hc2[10]*_t3 + (0.73e2 / 0.75e2)*_hc0[1]*_hc2[9]*_t3 - _hc0[1]*_t156 + (0.73e2 / 0.75e2)*_hc0[10]*_hc2[0]*_t3 - _hc0[10]*_t22 + (0.146e3 / 0.75e2)*_hc0[5]*_hc2[6]*_t3 - _hc0[5]*_t134 + (0.146e3 / 0.75e2)*_hc0[6]*_hc2[5]*_t3 - _hc0[9]*_hc2[0]*_t23 + (0.73e2 / 0.75e2)*_hc0[9]*_hc2[1]*_t3 - _hc0[9]*_t96 - _hc2[0]*_hc2[6]*_t136 - 0.146e3 / 0.75e2*_hc2[0]*_t143 - 0.73e2 / 0.75e2*_hc2[10]*_t9 - 0.292e3 / 0.75e2*_hc2[6]*_t70 - _t121*_t36 - _t155*_t16 - _t172*_t82);
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0.3e1*_t115*_t157 + 0.3e1*_t118*_t154 + _t119*((0.1387e4 / 0.675e3)*_hc0[0]*_hc2[9]*_t3 + (0.2774e4 / 0.675e3)*_hc0[5]*_hc2[5]*_t3 + (0.1387e4 / 0.675e3)*_hc0[9]*_hc2[0]*_t3 - _hc0[9]*_t40 - _hc1[2]*_t158 - 0.2774e4 / 0.675e3*_hc2[5]*_t116 - 0.1387e4 / 0.675e3*_hc2[9]*_t9 - 0.5548e4 / 0.2025e4*_t105 - 0.1900e4 / 0.729e3*_t106 - _t108*_t169 - 0.19e2*_t110) + 0.2e1*_t157*_t168 + 0.3e1*_t167*_t170 + _t171*_t63*((0.2117e4 / 0.675e3)*_hc0[0]*_hc2[5]*_t3 + (0.2117e4 / 0.675e3)*_hc0[5]*_hc2[0]*_t3 - _hc0[5]*_t64 - 0.1450e4 / 0.729e3*_hc1[0]*_hc1[1] - 0.2117e4 / 0.675e3*_hc2[5]*_t9 - 0.29e2*_t67) + _t6*((0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] - _hc0[14]*_t56 + _hc0[14]*_t7 + (0.584e3 / 0.225e3)*_hc0[5]*_t174 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) + (0.292e3 / 0.225e3)*_hc0[9]*_t108 + (0.400e3 / 0.729e3)*_hc1[1]*_hc1[3] + (0.100e3 / 0.243e3)*((_hc1[2]) * (_hc1[2])) + _hc1[4]*_t1 + _hc1[4]*_t2 + _hc2[0]*_t175 + ((_hc2[9]) * (_hc2[9]))*_t28 + _t150*_t173 - _t153*_t173 - _t175*_t3) + _t75*((0.73e2 / 0.75e2)*_hc0[12]*_hc2[0]*_t3 - _hc0[12]*_t22 + (0.73e2 / 0.25e2)*_hc0[5]*_hc2[9]*_t3 + (0.73e2 / 0.25e2)*_hc0[9]*_hc2[5]*_t3 - 0.73e2 / 0.25e2*_hc0[9]*_t150 - _hc0[9]*_t172 - _hc1[3]*_t112 - 0.73e2 / 0.25e2*_hc2[9]*_t116 - 0.100e3 / 0.27e2*_t146 - 0.146e3 / 0.25e2*_t151 - 0.9e1*_t152 - _t174*_t46);
  out[14] = d4f_dx4;
#endif
}

static inline void tm_w(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[15];
  tm_tratio(p, x, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = ((_hc0[0]) * (_hc0[0]));
  const double _t5 = 0.3e1*_t1 + _t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.2e1*_hc0[0];
  const double _t7 = 0.9e1*_t4;
  const double _t8 = _hc0[1]*_t6 + _hc0[1]*_t7;
  const double _t9 = 0.6e1*_hc0[1];
  const double _t10 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t11 = _t10*_t5;
  const double _t12 = _t11*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
  const double _t14 = _t11*_t13;
  const double _t15 = 0.12e2*_hc0[0];
  const double _t16 = 0.6e1*_t12;
  const double _t17 = 0.12e2*_hc0[1];
  const double _t18 = _t10*_t8;
  const double _t19 = _t18*_t4;
  const double _t20 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t21 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t22 = 0.18e2*_t13;
  const double _t23 = _hc0[0]*_t22 + _hc0[2]*_t6 + _hc0[2]*_t7 + 0.2e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t25 = _t10*_t24;
  const double _t26 = 0.12e2*_t25;
  const double _t27 = 0.36e2*_hc0[0];
  const double _t28 = _t11*_t27;
  const double _t29 = _hc0[1]*_hc0[2];
  const double _t30 = _t13*_t27;
  const double _t31 = 0.18e2*_hc0[2];
  const double _t32 = pow(_t2, -0.5e1);
  const double _t33 = _t32*_t5;
  const double _t34 = pow(_hc0[0], 0.6e1);
  const double _t35 = _t24*_t34;
  const double _t36 = 0.648e3*_t35;
  const double _t37 = 0.54e2*_hc0[0];
  const double _t38 = _hc0[1]*_t37;
  const double _t39 = _hc0[2]*_t38 + _hc0[2]*_t9 + _hc0[3]*_t6 + _hc0[3]*_t7 + 0.18e2*_t24;
  const double _t40 = _t10*_t23;
  const double _t41 = _hc0[1]*_t4;
  const double _t42 = 0.18e2*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t43 = _hc0[1]*_hc0[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc0[0]*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = ((_hc0[2]) * (_hc0[2]));
  const double _t46 = _hc0[2]*_t13;
  const double _t47 = 0.72e2*_t11;
  const double _t48 = 0.48e2*_t8;
  const double _t49 = 0.144e3*_hc0[0];
  const double _t50 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t51 = 0.7776e4*pow(_hc0[0], 0.5e1)*_t33;
  const double _t52 = pow(_hc0[0], 0.8e1);
  const double _t53 = pow(_t2, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _t33*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = 0.3888e4*_t54;
  const double _t56 = _t32*_t8;
  const double _t57 = 0.72e2*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc0[2]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _t10*_t39;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = _hc0[5]*_t6 + _hc0[5]*_t7;
  const double _t61 = 0.6e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _hc0[1]*_hc0[5];
  const double _t63 = _t11*_t15;
  const double _t64 = 0.6e1*_hc0[6];
  const double _t65 = _t10*_t60;
  const double _t66 = _t4*_t65;
  const double _t67 = 0.2e1*_hc0[5];
  const double _t68 = 0.18e2*_hc0[0];
  const double _t69 = _hc0[1]*_t67 + _hc0[6]*_t6 + _hc0[6]*_t7 + _t62*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = 0.24e2*_t44;
  const double _t71 = _hc0[1]*_hc0[6];
  const double _t72 = _hc0[2]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = 0.12e2*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = 0.24e2*_t18;
  const double _t75 = _hc0[0]*_t62;
  const double _t76 = _t13*_t65;
  const double _t77 = 0.6e1*_t58;
  const double _t78 = 0.12e2*_hc0[6];
  const double _t79 = _hc0[5]*_t13;
  const double _t80 = 0.648e3*_t54;
  const double _t81 = _t10*_t69;
  const double _t82 = _t4*_t81;
  const double _t83 = _t4*_t40;
  const double _t84 = 0.4e1*_hc0[6];
  const double _t85 = _hc0[6]*_t27;
  const double _t86 = _hc0[5]*_t68;
  const double _t87 = _hc0[1]*_t84 + _hc0[1]*_t85 + _hc0[2]*_t67 + _hc0[2]*_t86 + _hc0[5]*_t22 + _hc0[7]*_t6 + _hc0[7]*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _hc0[2]*_t11;
  const double _t89 = 0.36e2*_hc0[6];
  const double _t90 = _t27*_t65;
  const double _t91 = _t18*_t27;
  const double _t92 = 0.1944e4*_t54;
  const double _t93 = _t32*_t60;
  const double _t94 = _t34*_t56;
  const double _t95 = _t27*_t62;
  const double _t96 = 0.18e2*_hc0[6];
  const double _t97 = _t10*_t87;
  const double _t98 = _hc0[6]*_t37;
  const double _t99 = 0.54e2*_t62;
  const double _t100 = 0.54e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t101 = ((_hc0[5]) * (_hc0[5]));
  const double _t102 = _t101*_t15;
  const double _t103 = 0.18e2*_t101;
  const double _t104 = _hc0[0]*_t103 + _hc0[9]*_t6 + _hc0[9]*_t7 + 0.2e1*_t101;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc0[1]*_hc0[9];
  const double _t106 = _hc0[5]*_hc0[6];
  const double _t107 = _t101*_t11;
  const double _t108 = 0.6e1*_hc0[9];
  const double _t109 = _hc0[1]*_t101;
  const double _t110 = _t10*_t104;
  const double _t111 = _t110*_t4;
  const double _t112 = 0.2e1*_hc0[9];
  const double _t113 = _hc0[9]*_t68;
  const double _t114 = _hc0[1]*_t103 + _hc0[1]*_t112 + _hc0[1]*_t113 + _hc0[10]*_t6 + _hc0[10]*_t7 + _hc0[5]*_t84 + _hc0[5]*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t115 = _hc0[1]*_hc0[10];
  const double _t116 = _hc0[5]*_hc0[7];
  const double _t117 = _hc0[6]*_t62;
  const double _t118 = ((_hc0[6]) * (_hc0[6]));
  const double _t119 = 0.48e2*_t60;
  const double _t120 = _hc0[0]*_t10;
  const double _t121 = 0.24e2*_hc0[5];
  const double _t122 = _t34*_t93;
  const double _t123 = _t10*_t4;
  const double _t124 = _t114*_t123;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t126 = _t10*_t125;
  const double _t127 = 0.12e2*_t126;
  const double _t128 = _hc0[5]*_hc0[9];
  const double _t129 = _hc0[5]*_t37;
  const double _t130 = _hc0[9]*_t129 + _hc0[9]*_t61 + 0.18e2*_t125;
  const double _t131 = _t101*_t27;
  const double _t132 = 0.18e2*_t66;
  const double _t133 = _t125*_t34;
  const double _t134 = 0.648e3*_t133;
  const double _t135 = 0.18e2*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t136 = 0.36e2*_hc0[9];
  const double _t137 = _t123*_t130;
  const double _t138 = ((_hc0[9]) * (_hc0[9]));
  const double _t139 = _hc0[9]*_t101;
  const double _t140 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif

  const double f = _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t12*_t9 + _t3*_t8;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*_t16 + 0.54e2*_t13*_t20*_t21*_t5 - _t14*_t15 - _t17*_t19 + _t23*_t3;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.162e3*_hc0[1]*_hc0[2]*_t20*_t21*_t5 - _hc0[3]*_t16 + 0.324e3*_t1*_t21*_t24*_t5 + 0.162e3*_t13*_t20*_t21*_t8 - _t18*_t30 - _t19*_t31 - _t26*_t5 - _t28*_t29 + _t3*_t39 - _t33*_t36 - _t40*_t42;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.648e3*_hc0[1]*_hc0[2]*_t20*_t21*_t8 + 0.216e3*_hc0[1]*_hc0[3]*_t20*_t21*_t5 + 0.1944e4*_hc0[2]*_t1*_t13*_t21*_t5 - 0.24e2*_hc0[3]*_t19 - _hc0[4]*_t16 + 0.1296e4*_t1*_t21*_t24*_t8 + 0.324e3*_t13*_t20*_t21*_t23 - _t13*_t40*_t57 - _t18*_t29*_t49 + 0.162e3*_t20*_t21*_t45*_t5 + 0.1080e4*_t21*_t4*_t5*_t50 - _t25*_t48 - _t28*_t45 + _t3*(_hc0[4]*_t6 + _hc0[4]*_t7 + _t37*_t45 + _t43*_t57 + 0.8e1*_t43 + 0.6e1*_t45 + 0.108e3*_t46) - 0.2592e4*_t35*_t56 - 0.36e2*_t40*_t58 - 0.24e2*_t41*_t59 - 0.48e2*_t43*_t44 - _t46*_t47 - _t46*_t55 + 0.9720e4*_t5*_t50*_t52*_t53 - _t50*_t51;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t12*_t61 + _t3*_t60;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0.54e2*_hc0[1]*_hc0[5]*_t20*_t21*_t5 - _t12*_t64 - _t19*_t61 + _t3*_t69 - _t62*_t63 - _t66*_t9;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0.108e3*_hc0[1]*_hc0[5]*_t20*_t21*_t8 + 0.108e3*_hc0[1]*_hc0[6]*_t20*_t21*_t5 + 0.54e2*_hc0[2]*_hc0[5]*_t20*_t21*_t5 + 0.324e3*_hc0[5]*_t1*_t13*_t21*_t5 - _hc0[7]*_t16 + 0.54e2*_t13*_t20*_t21*_t60 - _t14*_t73 - _t15*_t76 - _t17*_t82 - _t19*_t78 + _t3*_t87 - _t61*_t83 - _t63*_t72 - _t65*_t77 - _t70*_t71 - _t74*_t75 - _t79*_t80;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0.972e3*_hc0[1]*_hc0[2]*_hc0[5]*_t1*_t21*_t5 + 0.162e3*_hc0[1]*_hc0[2]*_t20*_t21*_t60 + 0.162e3*_hc0[1]*_hc0[5]*_t20*_t21*_t23 + 0.324e3*_hc0[1]*_hc0[6]*_t20*_t21*_t8 + 0.162e3*_hc0[1]*_hc0[7]*_t20*_t21*_t5 - _hc0[1]*_hc0[7]*_t28 + 0.162e3*_hc0[2]*_hc0[5]*_t20*_t21*_t8 + 0.162e3*_hc0[2]*_hc0[6]*_t20*_t21*_t5 - _hc0[2]*_t62*_t92 + 0.54e2*_hc0[3]*_hc0[5]*_t20*_t21*_t5 - _hc0[3]*_hc0[5]*_t63 - 0.6e1*_hc0[3]*_t66 + 0.972e3*_hc0[5]*_t1*_t13*_t21*_t8 + 0.1080e4*_hc0[5]*_t21*_t24*_t4*_t5 + 0.9720e4*_hc0[5]*_t24*_t5*_t52*_t53 - _hc0[5]*_t24*_t51 + 0.972e3*_hc0[6]*_t1*_t13*_t21*_t5 - _hc0[6]*_t13*_t92 - 0.18e2*_hc0[7]*_t19 - _hc0[8]*_t16 + 0.324e3*_t1*_t21*_t24*_t60 + 0.162e3*_t13*_t20*_t21*_t69 - _t14*_t89 - _t18*_t57*_t71 - 0.36e2*_t18*_t79 - _t26*_t60 - _t29*_t90 + _t3*(_hc0[2]*_t64 + _hc0[2]*_t98 + _hc0[2]*_t99 + _hc0[3]*_t67 + _hc0[3]*_t86 + _hc0[7]*_t38 + _hc0[7]*_t9 + _hc0[8]*_t6 + _hc0[8]*_t7 + _t100*_t13) - _t30*_t81 - _t31*_t82 - _t36*_t93 - _t4*_t59*_t61 - _t40*_t95 - _t42*_t97 - 0.36e2*_t62*_t88 - _t72*_t91 - 0.1944e4*_t79*_t94 - _t83*_t96 - _t85*_t88;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_hc0[9]*_t16 + 0.54e2*_t101*_t20*_t21*_t5 - _t102*_t11 + _t104*_t3 - _t66*_t73;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0.108e3*_hc0[1]*_hc0[5]*_t20*_t21*_t60 + 0.54e2*_hc0[1]*_hc0[9]*_t20*_t21*_t5 + 0.324e3*_hc0[1]*_t1*_t101*_t21*_t5 - _hc0[10]*_t16 + 0.108e3*_hc0[5]*_hc0[6]*_t20*_t21*_t5 + 0.54e2*_t101*_t20*_t21*_t8 - _t102*_t18 - _t105*_t63 - _t106*_t70 - _t107*_t17 - _t108*_t19 - _t109*_t80 - _t111*_t9 + _t114*_t3 - 0.24e2*_t65*_t75 - _t66*_t78 - _t73*_t82;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = -_hc0[0]*_hc0[2]*_t121*_t65 - _hc0[0]*_t105*_t74 + 0.108e3*_hc0[1]*_hc0[10]*_t20*_t21*_t5 + 0.1296e4*_hc0[1]*_hc0[5]*_hc0[6]*_t1*_t21*_t5 + 0.216e3*_hc0[1]*_hc0[5]*_t20*_t21*_t69 + 0.216e3*_hc0[1]*_hc0[6]*_t20*_t21*_t60 + 0.108e3*_hc0[1]*_hc0[9]*_t20*_t21*_t8 + 0.648e3*_hc0[1]*_t1*_t101*_t21*_t8 - 0.12e2*_hc0[10]*_t19 - _hc0[11]*_t16 + 0.108e3*_hc0[2]*_hc0[5]*_t20*_t21*_t60 + 0.54e2*_hc0[2]*_hc0[9]*_t20*_t21*_t5 - _hc0[2]*_hc0[9]*_t63 + 0.324e3*_hc0[2]*_t1*_t101*_t21*_t5 - _hc0[2]*_t101*_t80 - 0.12e2*_hc0[2]*_t107 + 0.216e3*_hc0[5]*_hc0[6]*_t20*_t21*_t8 + 0.108e3*_hc0[5]*_hc0[7]*_t20*_t21*_t5 + 0.648e3*_hc0[5]*_t1*_t13*_t21*_t60 - 0.24e2*_hc0[6]*_t82 - 0.12e2*_hc0[7]*_t66 + 0.324e3*_hc0[9]*_t1*_t13*_t21*_t5 - _hc0[9]*_t13*_t80 - 0.12e2*_hc0[9]*_t14 + 0.1080e4*_t101*_t13*_t21*_t4*_t5 + 0.9720e4*_t101*_t13*_t5*_t52*_t53 - _t101*_t13*_t51 + 0.54e2*_t101*_t20*_t21*_t23 - _t102*_t40 + 0.54e2*_t104*_t13*_t20*_t21 - _t106*_t120*_t48 - _t108*_t83 - _t109*_t74 - 0.1296e4*_t109*_t94 - 0.48e2*_t11*_t117 - _t110*_t13*_t15 - _t110*_t77 - _t115*_t70 - _t116*_t70 - 0.2592e4*_t117*_t54 + 0.108e3*_t118*_t20*_t21*_t5 - _t118*_t70 - _t119*_t120*_t71 - _t121*_t76 - 0.1296e4*_t122*_t79 - _t124*_t17 + _t3*(_hc0[11]*_t6 + _hc0[11]*_t7 + _hc0[2]*_t103 + _hc0[2]*_t112 + _hc0[2]*_t113 + _hc0[9]*_t22 + _t115*_t27 + 0.4e1*_t115 + _t116*_t27 + 0.4e1*_t116 + 0.72e2*_t117 + _t118*_t27 + 0.4e1*_t118) - _t4*_t73*_t97 - 0.48e2*_t75*_t81;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.162e3*_hc0[5]*_hc0[9]*_t20*_t21*_t5 - _hc0[9]*_t132 + 0.324e3*_t1*_t125*_t21*_t5 + 0.162e3*_t101*_t20*_t21*_t60 - _t111*_t135 - _t127*_t5 - _t128*_t28 + _t130*_t3 - _t131*_t65 - _t134*_t33;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0.972e3*_hc0[1]*_hc0[5]*_hc0[9]*_t1*_t21*_t5 + 0.162e3*_hc0[1]*_hc0[5]*_t104*_t20*_t21 + 0.162e3*_hc0[1]*_hc0[9]*_t20*_t21*_t60 + 0.972e3*_hc0[1]*_t1*_t101*_t21*_t60 + 0.1080e4*_hc0[1]*_t125*_t21*_t4*_t5 + 0.9720e4*_hc0[1]*_t125*_t5*_t52*_t53 - _hc0[1]*_t125*_t51 + 0.162e3*_hc0[10]*_hc0[5]*_t20*_t21*_t5 - _hc0[10]*_hc0[5]*_t28 - _hc0[10]*_t132 + 0.324e3*_hc0[5]*_hc0[6]*_t20*_t21*_t60 + 0.162e3*_hc0[5]*_hc0[9]*_t20*_t21*_t8 + 0.162e3*_hc0[6]*_hc0[9]*_t20*_t21*_t5 + 0.972e3*_hc0[6]*_t1*_t101*_t21*_t5 - _hc0[6]*_t101*_t92 - _hc0[9]*_t11*_t85 - _hc0[9]*_t62*_t92 - 0.18e2*_hc0[9]*_t82 + 0.324e3*_t1*_t125*_t21*_t8 + 0.162e3*_t101*_t20*_t21*_t69 - _t105*_t90 - _t106*_t57*_t65 - _t107*_t89 - 0.1944e4*_t109*_t122 - 0.36e2*_t109*_t65 - _t11*_t136*_t62 - _t110*_t95 - _t111*_t96 - _t124*_t135 - _t127*_t8 - _t128*_t91 - _t131*_t81 - _t134*_t56 - _t137*_t9 + _t3*(_hc0[10]*_t129 + _hc0[10]*_t61 + _hc0[9]*_t64 + _hc0[9]*_t98 + _hc0[9]*_t99 + _t100*_t101);
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0.648e3*_hc0[5]*_hc0[9]*_t20*_t21*_t60 + 0.1944e4*_hc0[9]*_t1*_t101*_t21*_t5 + 0.1296e4*_t1*_t125*_t21*_t60 + 0.324e3*_t101*_t104*_t20*_t21 - _t101*_t110*_t57 - _t111*_t136 - _t119*_t126 - _t121*_t137 - _t128*_t49*_t65 - 0.2592e4*_t133*_t93 + 0.162e3*_t138*_t20*_t21*_t5 - _t138*_t28 - _t139*_t47 - _t139*_t55 + 0.1080e4*_t140*_t21*_t4*_t5 + 0.9720e4*_t140*_t5*_t52*_t53 - _t140*_t51 + _t3*(_t138*_t37 + 0.6e1*_t138 + 0.108e3*_t139);
  out[14] = d4f_dx4;
#endif
}

static inline void tm_one_minus_w(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[15];
  tm_tratio(p, x, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = pow(_hc0[0], 0.5e1);
  const double _t4 = _hc0[0] - _t1 - _t2 - _t3 + 0.1e1;
  const double _t5 = _t1 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = 0.1e1 - _hc0[0];
  const double _t8 = _t6*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t4*_t6;
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = 0.3e1*_t10;
  const double _t12 = 0.4e1*_t1;
  const double _t13 = 0.5e1*_t2;
  const double _t14 = -_hc0[1]*_t11 - _hc0[1]*_t12 - _hc0[1]*_t13 + _hc0[1];
  const double _t15 = _hc0[1]*_t10;
  const double _t16 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t17 = _t16*_t4;
  const double _t18 = _t17*_t7;
  const double _t19 = 0.6e1*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc0[1]*_t6;
  const double _t21 = 0.2e1*_t20;
  const double _t22 = ((_hc0[1]) * (_hc0[1]));
  const double _t23 = 0.12e2*_hc0[0];
  const double _t24 = _t22*_t23;
  const double _t25 = _hc0[2]*_t10;
  const double _t26 = _t14*_t16;
  const double _t27 = _t26*_t7;
  const double _t28 = 0.12e2*_t10;
  const double _t29 = _hc0[1]*_t28;
  const double _t30 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t31 = 0.6e1*_t22;
  const double _t32 = 0.20e2*_t1;
  const double _t33 = -_hc0[0]*_t31 - _hc0[2]*_t11 - _hc0[2]*_t12 - _hc0[2]*_t13 + _hc0[2] - _t22*_t28 - _t22*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _hc0[2]*_t6;
  const double _t35 = 0.3e1*_t34;
  const double _t36 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t37 = _t30*_t4;
  const double _t38 = _t2*_t36;
  const double _t39 = 0.162e3*_t38;
  const double _t40 = 0.12e2*_t7;
  const double _t41 = 0.36e2*_hc0[2];
  const double _t42 = _hc0[0]*_t41;
  const double _t43 = _hc0[1]*_t42;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = _t10*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = 0.36e2*_hc0[0];
  const double _t46 = 0.18e2*_t25;
  const double _t47 = _t36*_t7;
  const double _t48 = pow(_hc0[0], 0.6e1);
  const double _t49 = pow(_t5, -0.5e1);
  const double _t50 = _t48*_t49;
  const double _t51 = 0.648e3*_t50;
  const double _t52 = _t4*_t51;
  const double _t53 = 0.3e1*_t20;
  const double _t54 = _t16*_t33;
  const double _t55 = _t54*_t7;
  const double _t56 = 0.18e2*_t15;
  const double _t57 = 0.18e2*_hc0[0];
  const double _t58 = _hc0[1]*_hc0[2];
  const double _t59 = 0.24e2*_t36;
  const double _t60 = 0.60e2*_t1;
  const double _t61 = 0.60e2*_t10;
  const double _t62 = -_hc0[0]*_t59 - _hc0[3]*_t11 - _hc0[3]*_t12 - _hc0[3]*_t13 + _hc0[3] - _t15*_t41 - _t36*_t61 - 0.6e1*_t36 - _t57*_t58 - _t58*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t14*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = ((_hc0[2]) * (_hc0[2]));
  const double _t66 = _t1*_t37;
  const double _t67 = 0.1296e4*_t66;
  const double _t68 = _hc0[2]*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = _t2*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = 0.972e3*_t69;
  const double _t71 = _t14*_t30;
  const double _t72 = _hc0[1]*_hc0[3];
  const double _t73 = 0.48e2*_t17;
  const double _t74 = _t7*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _t18*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = 0.72e2*_t18;
  const double _t77 = 0.48e2*_t7;
  const double _t78 = 0.144e3*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = 0.24e2*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 0.7776e4*_t3*_t49;
  const double _t81 = pow(_hc0[0], 0.8e1);
  const double _t82 = pow(_t5, -0.6e1);
  const double _t83 = _t4*_t7;
  const double _t84 = _t50*_t83;
  const double _t85 = 0.3888e4*_t84;
  const double _t86 = 0.2592e4*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = 0.6e1*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = 0.72e2*_hc0[0];
  const double _t89 = _t7*_t88;
  const double _t90 = _t10*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = _t16*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = _t62*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = 0.24e2*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = 0.120e3*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = 0.36e2*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = 0.360e3*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = -_hc0[5]*_t11 - _hc0[5]*_t12 - _hc0[5]*_t13 + _hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t98 = _t6*_t97;
  const double _t99 = _hc0[5]*_t6;
  const double _t100 = _hc0[1]*_hc0[5];
  const double _t101 = _t18*_t23;
  const double _t102 = _t16*_t97;
  const double _t103 = _t102*_t7;
  const double _t104 = 0.6e1*_t15;
  const double _t105 = _hc0[5]*_t10;
  const double _t106 = 0.6e1*_t105;
  const double _t107 = 0.6e1*_hc0[0];
  const double _t108 = -_hc0[6]*_t11 - _hc0[6]*_t12 - _hc0[6]*_t13 + _hc0[6] - _t100*_t107 - _t100*_t28 - _t100*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = 0.2e1*_hc0[6];
  const double _t110 = 0.162e3*_t69;
  const double _t111 = _hc0[5]*_t22;
  const double _t112 = _hc0[1]*_hc0[6];
  const double _t113 = _t18*_t93;
  const double _t114 = _hc0[2]*_hc0[5];
  const double _t115 = _t17*_t40;
  const double _t116 = _t100*_t93;
  const double _t117 = 0.6e1*_t25;
  const double _t118 = _hc0[6]*_t28;
  const double _t119 = _t22*_t7;
  const double _t120 = _hc0[5]*_t119;
  const double _t121 = _t108*_t16;
  const double _t122 = _t121*_t7;
  const double _t123 = _t87*_t91;
  const double _t124 = 0.24e2*_t22;
  const double _t125 = _hc0[0]*_t124;
  const double _t126 = 0.40e2*_t1;
  const double _t127 = _t22*_t61;
  const double _t128 = -_hc0[5]*_t125 - _hc0[5]*_t127 - _hc0[5]*_t31 - _hc0[7]*_t11 - _hc0[7]*_t12 - _hc0[7]*_t13 + _hc0[7] - _t107*_t114 - _t112*_t126 - _t112*_t23 - _t112*_t79 - _t114*_t28 - _t114*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t129 = _hc0[5]*_t58;
  const double _t130 = 0.486e3*_t69;
  const double _t131 = _hc0[5]*_t36;
  const double _t132 = _hc0[6]*_t22;
  const double _t133 = _t30*_t97;
  const double _t134 = _hc0[1]*_hc0[7];
  const double _t135 = _hc0[3]*_hc0[5];
  const double _t136 = _t2*_t71;
  const double _t137 = 0.36e2*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t138 = _t10*_t7;
  const double _t139 = _t102*_t138;
  const double _t140 = _t10*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t141 = 0.1944e4*_t84;
  const double _t142 = _t14*_t50;
  const double _t143 = _hc0[6]*_t6;
  const double _t144 = _t100*_t45;
  const double _t145 = 0.18e2*_hc0[6];
  const double _t146 = _t128*_t91;
  const double _t147 = _hc0[2]*_hc0[6];
  const double _t148 = 0.180e3*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t149 = 0.2e1*_t98;
  const double _t150 = ((_hc0[5]) * (_hc0[5]));
  const double _t151 = _t150*_t23;
  const double _t152 = 0.6e1*_hc0[9];
  const double _t153 = _hc0[5]*_t28;
  const double _t154 = 0.6e1*_t150;
  const double _t155 = -_hc0[0]*_t154 - _hc0[9]*_t11 - _hc0[9]*_t12 - _hc0[9]*_t13 + _hc0[9] - _t150*_t28 - _t150*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t156 = _hc0[9]*_t6;
  const double _t157 = _hc0[1]*_t150;
  const double _t158 = _hc0[1]*_hc0[9];
  const double _t159 = _hc0[5]*_hc0[6];
  const double _t160 = _t157*_t7;
  const double _t161 = 0.2e1*_t99;
  const double _t162 = _t155*_t6;
  const double _t163 = _t155*_t16;
  const double _t164 = _t163*_t7;
  const double _t165 = -_hc0[1]*_t154 - _hc0[10]*_t11 - _hc0[10]*_t12 - _hc0[10]*_t13 + _hc0[10] - _t107*_t158 - _t126*_t159 - _t157*_t61 - _t157*_t93 - _t158*_t28 - _t158*_t32 - _t159*_t23 - _t159*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t166 = ((_hc0[6]) * (_hc0[6]));
  const double _t167 = _hc0[6]*_t100;
  const double _t168 = _hc0[9]*_t22;
  const double _t169 = _hc0[2]*_t150;
  const double _t170 = _hc0[1]*_hc0[10];
  const double _t171 = _hc0[2]*_hc0[9];
  const double _t172 = _hc0[5]*_hc0[7];
  const double _t173 = _t150*_t22;
  const double _t174 = _t133*_t2;
  const double _t175 = _hc0[0]*_t77;
  const double _t176 = _t4*_t86;
  const double _t177 = _t50*_t97;
  const double _t178 = _t165*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t179 = 0.3e1*_t98;
  const double _t180 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t181 = _t180*_t2;
  const double _t182 = 0.162e3*_t181;
  const double _t183 = _hc0[5]*_hc0[9];
  const double _t184 = _t150*_t45;
  const double _t185 = 0.18e2*_t139;
  const double _t186 = _t180*_t7;
  const double _t187 = 0.3e1*_t99;
  const double _t188 = 0.24e2*_t180;
  const double _t189 = -_hc0[0]*_t188 - _t180*_t61 - 0.6e1*_t180 - _t183*_t57 - _t183*_t60 - _t183*_t95;
  const double _t190 = _t138*_t163;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _hc0[9]*_t100;
  const double _t192 = _hc0[1]*_t180;
  const double _t193 = _hc0[6]*_t150;
  const double _t194 = _hc0[10]*_hc0[5];
  const double _t195 = _hc0[6]*_hc0[9];
  const double _t196 = _t189*_t91;
  const double _t197 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t198 = _hc0[9]*_t150;
  const double _t199 = _t102*_t180;
  const double _t200 = ((_hc0[9]) * (_hc0[9]));
  const double _t201 = _t200*_t95;
  const double _t202 = 0.648e3*_t133;
  const double _t203 = _t197*_t83;
  const double _t204 = _t150*_t163;
#endif

  const double f = _t4*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t9 + _t14*_t6*_t7 - _t15*_t19;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*_t9 + 0.12e2*_t10*_t16*_t22*_t4 - _t14*_t21 - _t18*_t24 - _t19*_t25 + 0.54e2*_t2*_t22*_t30*_t4*_t7 - _t27*_t29 + _t33*_t6*_t7;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.36e2*_hc0[0]*_t16*_t36*_t4 + 0.36e2*_hc0[1]*_hc0[2]*_t10*_t16*_t4 + 0.162e3*_hc0[1]*_hc0[2]*_t2*_t30*_t4*_t7 - _hc0[3]*_t44 - _hc0[3]*_t9 + 0.324e3*_t1*_t30*_t36*_t4*_t7 + 0.36e2*_t10*_t14*_t16*_t22 + 0.162e3*_t14*_t2*_t22*_t30*_t7 - _t14*_t35 - _t17*_t36*_t40 - _t18*_t43 - _t22*_t27*_t45 - _t27*_t46 - _t33*_t53 - _t37*_t39 - _t47*_t52 - _t55*_t56 + _t6*_t62*_t7;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.216e3*_hc0[0]*_hc0[2]*_t16*_t22*_t4 + 0.144e3*_hc0[0]*_t14*_t16*_t36 - _hc0[0]*_t72*_t74 + 0.144e3*_hc0[1]*_hc0[2]*_t10*_t14*_t16 + 0.648e3*_hc0[1]*_hc0[2]*_t14*_t2*_t30*_t7 + 0.48e2*_hc0[1]*_hc0[3]*_t10*_t16*_t4 + 0.216e3*_hc0[1]*_hc0[3]*_t2*_t30*_t4*_t7 - _hc0[1]*_t79*_t92 + 0.1944e4*_hc0[2]*_t1*_t22*_t30*_t4*_t7 - _hc0[3]*_t27*_t79 - 0.4e1*_hc0[3]*_t64 - _hc0[4]*_t44 - _hc0[4]*_t9 + 0.1296e4*_t1*_t14*_t30*_t36*_t7 + 0.72e2*_t10*_t16*_t22*_t33 + 0.36e2*_t10*_t16*_t4*_t65 + 0.1080e4*_t10*_t30*_t4*_t63*_t7 - _t14*_t47*_t86 + 0.48e2*_t16*_t4*_t63 + 0.324e3*_t2*_t22*_t30*_t33*_t7 + 0.162e3*_t2*_t30*_t4*_t65*_t7 - 0.4e1*_t20*_t62 - _t22*_t54*_t89 - _t26*_t36*_t77 - _t27*_t58*_t78 - _t34*_t87 - 0.648e3*_t38*_t71 + 0.2592e4*_t4*_t48*_t49*_t63 - _t4*_t63*_t7*_t80 + 0.9720e4*_t4*_t63*_t7*_t81*_t82 - _t55*_t90 + _t6*_t7*(-0.48e2*_hc0[3]*_t15 - _hc0[4]*_t11 - _hc0[4]*_t12 - _hc0[4]*_t13 + _hc0[4] - 0.80e2*_t1*_t72 - _t22*_t41 - _t57*_t65 - _t60*_t65 - _t63*_t94 - 0.24e2*_t63 - _t65*_t95 - _t68*_t78 - _t68*_t96 - _t72*_t93) - _t63*_t67 - _t65*_t75 - _t68*_t70 - _t68*_t76 - _t68*_t85;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[5]*_t44 - _hc0[5]*_t9 + _t6*_t7*_t97;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0.12e2*_hc0[1]*_hc0[5]*_t10*_t16*_t4 + 0.54e2*_hc0[1]*_hc0[5]*_t2*_t30*_t4*_t7 - _hc0[1]*_t98 - _hc0[6]*_t44 - _hc0[6]*_t9 - _t100*_t101 - _t103*_t104 - _t106*_t27 + _t108*_t6*_t7 - _t14*_t99;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0.36e2*_hc0[0]*_hc0[5]*_t16*_t22*_t4 + 0.24e2*_hc0[1]*_hc0[5]*_t10*_t14*_t16 + 0.108e3*_hc0[1]*_hc0[5]*_t14*_t2*_t30*_t7 + 0.24e2*_hc0[1]*_hc0[6]*_t10*_t16*_t4 + 0.108e3*_hc0[1]*_hc0[6]*_t2*_t30*_t4*_t7 + 0.12e2*_hc0[2]*_hc0[5]*_t10*_t16*_t4 + 0.54e2*_hc0[2]*_hc0[5]*_t2*_t30*_t4*_t7 - _hc0[2]*_t98 + 0.324e3*_hc0[5]*_t1*_t22*_t30*_t4*_t7 - _hc0[7]*_t44 - _hc0[7]*_t9 + 0.12e2*_t10*_t16*_t22*_t97 - _t101*_t114 - _t103*_t117 - _t103*_t24 - _t105*_t123 - _t108*_t21 - _t109*_t64 - _t110*_t111 - _t111*_t115 - _t112*_t113 - _t116*_t27 - _t118*_t27 - _t120*_t52 - _t122*_t29 + _t128*_t6*_t7 + 0.54e2*_t2*_t22*_t30*_t7*_t97 - _t33*_t99;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0.108e3*_hc0[0]*_hc0[1]*_hc0[2]*_hc0[5]*_t16*_t4 + 0.108e3*_hc0[0]*_hc0[5]*_t14*_t16*_t22 + 0.108e3*_hc0[0]*_hc0[6]*_t16*_t22*_t4 + 0.36e2*_hc0[0]*_t16*_t36*_t97 + 0.972e3*_hc0[1]*_hc0[2]*_hc0[5]*_t1*_t30*_t4*_t7 + 0.36e2*_hc0[1]*_hc0[2]*_t10*_t16*_t97 + 0.162e3*_hc0[1]*_hc0[2]*_t2*_t30*_t7*_t97 + 0.36e2*_hc0[1]*_hc0[5]*_t10*_t16*_t33 + 0.162e3*_hc0[1]*_hc0[5]*_t2*_t30*_t33*_t7 + 0.72e2*_hc0[1]*_hc0[6]*_t10*_t14*_t16 + 0.324e3*_hc0[1]*_hc0[6]*_t14*_t2*_t30*_t7 + 0.36e2*_hc0[1]*_hc0[7]*_t10*_t16*_t4 + 0.162e3*_hc0[1]*_hc0[7]*_t2*_t30*_t4*_t7 + 0.36e2*_hc0[2]*_hc0[5]*_t10*_t14*_t16 + 0.162e3*_hc0[2]*_hc0[5]*_t14*_t2*_t30*_t7 + 0.36e2*_hc0[2]*_hc0[6]*_t10*_t16*_t4 + 0.162e3*_hc0[2]*_hc0[6]*_t2*_t30*_t4*_t7 + 0.12e2*_hc0[3]*_hc0[5]*_t10*_t16*_t4 + 0.54e2*_hc0[3]*_hc0[5]*_t2*_t30*_t4*_t7 - 0.6e1*_hc0[3]*_t139 - _hc0[3]*_t98 + 0.972e3*_hc0[5]*_t1*_t14*_t22*_t30*_t7 + 0.1080e4*_hc0[5]*_t10*_t30*_t36*_t4*_t7 + 0.48e2*_hc0[5]*_t16*_t36*_t4 - _hc0[5]*_t27*_t42 + 0.2592e4*_hc0[5]*_t36*_t4*_t48*_t49 + 0.9720e4*_hc0[5]*_t36*_t4*_t7*_t81*_t82 + 0.972e3*_hc0[6]*_t1*_t22*_t30*_t4*_t7 - _hc0[6]*_t18*_t42 - 0.18e2*_hc0[7]*_t140 - 0.3e1*_hc0[7]*_t64 - _hc0[8]*_t44 - _hc0[8]*_t9 + 0.324e3*_t1*_t30*_t36*_t7*_t97 + 0.36e2*_t10*_t108*_t16*_t22 - _t10*_t145*_t55 - _t100*_t18*_t41 - _t101*_t135 - _t102*_t36*_t40 - _t103*_t43 - _t106*_t92 + 0.162e3*_t108*_t2*_t22*_t30*_t7 - _t108*_t35 - 0.486e3*_t111*_t136 - 0.36e2*_t111*_t27 - _t112*_t27*_t88 - _t119*_t121*_t45 - 0.1944e4*_t120*_t142 - _t122*_t46 - _t128*_t53 - _t129*_t130 - _t129*_t141 - _t130*_t132 - _t131*_t67 - _t131*_t80*_t83 - _t132*_t137 - _t132*_t141 - _t133*_t39 - _t134*_t75 - 0.3e1*_t143*_t33 - _t144*_t55 - _t146*_t56 - _t47*_t51*_t97 + _t6*_t7*(-_hc0[5]*_t59 - _hc0[6]*_t90 - _hc0[8]*_t11 - _hc0[8]*_t12 - _hc0[8]*_t13 + _hc0[8] - _t107*_t135 - _t129*_t148 - _t129*_t88 - 0.18e2*_t129 - _t131*_t94 - _t132*_t148 - _t132*_t88 - _t134*_t57 - _t134*_t60 - _t134*_t95 - _t135*_t28 - _t135*_t32 - _t145*_t22 - _t147*_t57 - _t147*_t60) - _t62*_t99;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_hc0[5]*_t149 - _hc0[9]*_t9 + 0.12e2*_t10*_t150*_t16*_t4 - _t10*_t152*_t18 - _t103*_t153 + 0.54e2*_t150*_t2*_t30*_t4*_t7 - _t151*_t18 + _t155*_t6*_t7;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0.36e2*_hc0[0]*_hc0[1]*_t150*_t16*_t4 + 0.24e2*_hc0[1]*_hc0[5]*_t10*_t16*_t97 + 0.108e3*_hc0[1]*_hc0[5]*_t2*_t30*_t7*_t97 + 0.12e2*_hc0[1]*_hc0[9]*_t10*_t16*_t4 + 0.54e2*_hc0[1]*_hc0[9]*_t2*_t30*_t4*_t7 + 0.324e3*_hc0[1]*_t1*_t150*_t30*_t4*_t7 - _hc0[1]*_t162 - _hc0[10]*_t44 - _hc0[10]*_t9 + 0.24e2*_hc0[5]*_hc0[6]*_t10*_t16*_t4 + 0.108e3*_hc0[5]*_hc0[6]*_t2*_t30*_t4*_t7 + 0.12e2*_t10*_t14*_t150*_t16 - _t101*_t158 - _t103*_t116 - _t103*_t118 - _t104*_t164 - _t108*_t161 - _t109*_t98 - _t110*_t157 - _t113*_t159 - _t115*_t157 - _t122*_t153 + 0.54e2*_t14*_t150*_t2*_t30*_t7 - _t14*_t156 - _t140*_t152 - _t151*_t27 - _t160*_t52 + _t165*_t6*_t7;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0.144e3*_hc0[0]*_hc0[1]*_hc0[5]*_hc0[6]*_t16*_t4 + 0.72e2*_hc0[0]*_hc0[1]*_t14*_t150*_t16 + 0.36e2*_hc0[0]*_hc0[2]*_t150*_t16*_t4 + 0.72e2*_hc0[0]*_hc0[5]*_t16*_t22*_t97 + 0.36e2*_hc0[0]*_hc0[9]*_t16*_t22*_t4 + 0.24e2*_hc0[1]*_hc0[10]*_t10*_t16*_t4 + 0.108e3*_hc0[1]*_hc0[10]*_t2*_t30*_t4*_t7 + 0.1296e4*_hc0[1]*_hc0[5]*_hc0[6]*_t1*_t30*_t4*_t7 + 0.48e2*_hc0[1]*_hc0[5]*_t10*_t108*_t16 + 0.216e3*_hc0[1]*_hc0[5]*_t108*_t2*_t30*_t7 + 0.48e2*_hc0[1]*_hc0[6]*_t10*_t16*_t97 + 0.216e3*_hc0[1]*_hc0[6]*_t2*_t30*_t7*_t97 + 0.24e2*_hc0[1]*_hc0[9]*_t10*_t14*_t16 + 0.108e3*_hc0[1]*_hc0[9]*_t14*_t2*_t30*_t7 + 0.648e3*_hc0[1]*_t1*_t14*_t150*_t30*_t7 - _hc0[10]*_t27*_t28 - 0.2e1*_hc0[10]*_t64 - _hc0[11]*_t44 - _hc0[11]*_t9 + 0.24e2*_hc0[2]*_hc0[5]*_t10*_t16*_t97 + 0.108e3*_hc0[2]*_hc0[5]*_t2*_t30*_t7*_t97 + 0.12e2*_hc0[2]*_hc0[9]*_t10*_t16*_t4 + 0.54e2*_hc0[2]*_hc0[9]*_t2*_t30*_t4*_t7 + 0.324e3*_hc0[2]*_t1*_t150*_t30*_t4*_t7 - _hc0[2]*_t162 + 0.48e2*_hc0[5]*_hc0[6]*_t10*_t14*_t16 + 0.216e3*_hc0[5]*_hc0[6]*_t14*_t2*_t30*_t7 + 0.24e2*_hc0[5]*_hc0[7]*_t10*_t16*_t4 + 0.108e3*_hc0[5]*_hc0[7]*_t2*_t30*_t4*_t7 + 0.648e3*_hc0[5]*_t1*_t22*_t30*_t7*_t97 - _hc0[5]*_t103*_t124 - _hc0[6]*_t122*_t79 - _hc0[7]*_t103*_t28 - _hc0[7]*_t149 + 0.324e3*_hc0[9]*_t1*_t22*_t30*_t4*_t7 - _hc0[9]*_t10*_t123 - _hc0[9]*_t119*_t52 + 0.12e2*_t10*_t150*_t16*_t33 + 0.1080e4*_t10*_t150*_t22*_t30*_t4*_t7 + 0.12e2*_t10*_t155*_t16*_t22 + 0.24e2*_t10*_t16*_t166*_t4 - _t100*_t121*_t175 - _t101*_t171 - _t102*_t112*_t175 - _t103*_t114*_t93 - 0.4e1*_t108*_t143 - _t110*_t168 - _t110*_t169 - 0.324e3*_t111*_t174 - _t113*_t166 - _t113*_t170 - _t113*_t172 - _t115*_t168 - _t115*_t169 - _t117*_t164 - 0.1296e4*_t120*_t177 - _t128*_t161 - 0.324e3*_t136*_t157 - 0.1296e4*_t142*_t160 - _t146*_t153 + 0.48e2*_t150*_t16*_t22*_t4 + 0.54e2*_t150*_t2*_t30*_t33*_t7 + 0.2592e4*_t150*_t22*_t4*_t48*_t49 + 0.9720e4*_t150*_t22*_t4*_t7*_t81*_t82 - _t151*_t55 + 0.54e2*_t155*_t2*_t22*_t30*_t7 - _t156*_t33 - 0.24e2*_t157*_t27 - _t158*_t27*_t93 - _t159*_t175*_t26 - _t164*_t24 - _t165*_t21 + 0.108e3*_t166*_t2*_t30*_t4*_t7 - _t167*_t176*_t7 - 0.648e3*_t167*_t69 - _t167*_t74 - _t169*_t52*_t7 - _t173*_t67 - _t173*_t80*_t83 - _t178*_t29 + _t6*_t7*(-0.96e2*_hc0[0]*_t167 - _hc0[11]*_t11 - _hc0[11]*_t12 - _hc0[11]*_t13 + _hc0[11] - _hc0[2]*_t154 - _hc0[9]*_t125 - _hc0[9]*_t127 - _hc0[9]*_t31 - _t107*_t171 - _t124*_t150 - _t126*_t166 - _t126*_t170 - _t126*_t172 - 0.240e3*_t15*_t159 - _t166*_t23 - _t166*_t79 - 0.24e2*_t167 - _t169*_t61 - _t169*_t93 - _t170*_t23 - _t170*_t79 - _t171*_t28 - _t171*_t32 - _t172*_t23 - _t172*_t79 - _t173*_t94);
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.36e2*_hc0[0]*_t16*_t180*_t4 + 0.36e2*_hc0[5]*_hc0[9]*_t10*_t16*_t4 + 0.162e3*_hc0[5]*_hc0[9]*_t2*_t30*_t4*_t7 - 0.18e2*_hc0[5]*_t190 - _hc0[9]*_t179 - _hc0[9]*_t185 + 0.324e3*_t1*_t180*_t30*_t4*_t7 + 0.36e2*_t10*_t150*_t16*_t97 - _t103*_t184 + 0.162e3*_t150*_t2*_t30*_t7*_t97 - _t155*_t187 - _t17*_t180*_t40 - _t182*_t37 - _t183*_t75 - _t186*_t52 + _t189*_t6*_t7;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0.108e3*_hc0[0]*_hc0[1]*_hc0[5]*_hc0[9]*_t16*_t4 + 0.108e3*_hc0[0]*_hc0[1]*_t150*_t16*_t97 + 0.108e3*_hc0[0]*_hc0[6]*_t150*_t16*_t4 + 0.36e2*_hc0[0]*_t14*_t16*_t180 + 0.972e3*_hc0[1]*_hc0[5]*_hc0[9]*_t1*_t30*_t4*_t7 + 0.36e2*_hc0[1]*_hc0[5]*_t10*_t155*_t16 + 0.162e3*_hc0[1]*_hc0[5]*_t155*_t2*_t30*_t7 + 0.36e2*_hc0[1]*_hc0[9]*_t10*_t16*_t97 + 0.162e3*_hc0[1]*_hc0[9]*_t2*_t30*_t7*_t97 + 0.972e3*_hc0[1]*_t1*_t150*_t30*_t7*_t97 + 0.1080e4*_hc0[1]*_t10*_t180*_t30*_t4*_t7 + 0.48e2*_hc0[1]*_t16*_t180*_t4 + 0.2592e4*_hc0[1]*_t180*_t4*_t48*_t49 + 0.9720e4*_hc0[1]*_t180*_t4*_t7*_t81*_t82 + 0.36e2*_hc0[10]*_hc0[5]*_t10*_t16*_t4 + 0.162e3*_hc0[10]*_hc0[5]*_t2*_t30*_t4*_t7 - _hc0[10]*_t179 - _hc0[10]*_t185 + 0.72e2*_hc0[5]*_hc0[6]*_t10*_t16*_t97 + 0.324e3*_hc0[5]*_hc0[6]*_t2*_t30*_t7*_t97 + 0.36e2*_hc0[5]*_hc0[9]*_t10*_t14*_t16 + 0.162e3*_hc0[5]*_hc0[9]*_t14*_t2*_t30*_t7 + 0.36e2*_hc0[6]*_hc0[9]*_t10*_t16*_t4 + 0.162e3*_hc0[6]*_hc0[9]*_t2*_t30*_t4*_t7 + 0.972e3*_hc0[6]*_t1*_t150*_t30*_t4*_t7 - 0.3e1*_hc0[6]*_t162 - 0.18e2*_hc0[9]*_t121*_t138 + 0.324e3*_t1*_t14*_t180*_t30*_t7 + 0.36e2*_t10*_t108*_t150*_t16 - _t102*_t159*_t89 - 0.36e2*_t103*_t157 - _t103*_t158*_t45 - _t104*_t196 - 0.18e2*_t105*_t178 + 0.162e3*_t108*_t150*_t2*_t30*_t7 - 0.3e1*_t108*_t156 - _t122*_t184 - _t130*_t191 - _t130*_t193 - _t137*_t191 - _t137*_t193 - _t14*_t186*_t51 - _t141*_t191 - _t141*_t193 - _t144*_t164 - _t145*_t190 - 0.486e3*_t157*_t174 - 0.1944e4*_t160*_t177 - _t165*_t187 - _t180*_t26*_t40 - _t182*_t71 - _t183*_t27*_t45 - _t189*_t20 - _t192*_t67 - _t192*_t80*_t83 - _t194*_t75 - _t195*_t75 + _t6*_t7*(-_hc0[1]*_t188 - _t145*_t150 - _t148*_t193 - 0.180e3*_t15*_t183 - _t191*_t88 - 0.18e2*_t191 - _t192*_t94 - _t193*_t88 - _t194*_t57 - _t194*_t60 - _t194*_t95 - _t195*_t57 - _t195*_t60 - _t195*_t95);
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0.216e3*_hc0[0]*_t17*_t198 - _hc0[5]*_t196*_t79 - _hc0[9]*_t164*_t95 + 0.1296e4*_t1*_t133*_t186 + 0.144e3*_t10*_t102*_t183 + 0.72e2*_t10*_t204 - _t103*_t183*_t78 + _t110*_t200*_t7 + 0.1080e4*_t138*_t197*_t37 + 0.324e3*_t150*_t155*_t2*_t30*_t7 - _t152*_t162 + _t17*_t201 + _t176*_t197 - _t181*_t202 + _t183*_t2*_t202*_t7 - _t186*_t86*_t97 - 0.4e1*_t189*_t99 - _t197*_t67 + _t197*_t73 + 0.1944e4*_t198*_t66*_t7 - _t198*_t70 - _t198*_t76 - _t198*_t85 - _t199*_t77 + _t199*_t78 - _t200*_t75 - _t203*_t80 + 0.9720e4*_t203*_t81*_t82 - _t204*_t89 + _t8*(-_t197*_t94 - 0.24e2*_t197 - _t198*_t78 - _t198*_t96 - 0.36e2*_t198 - _t200*_t57 - _t200*_t60 - _t201);
  out[14] = d4f_dx4;
#endif
}

static inline void tm_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[15];
  tm_fx_DME(p, x, t, _hc0);
  double _hc1[15];
  tm_w(p, x, t, _hc1);
  double _hc2[15];
  tm_fx_SC(p, x, t, _hc2);
  double _hc3[15];
  tm_one_minus_w(p, x, t, _hc3);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = 0.2e1*_hc0[1];
  const double _t2 = 0.2e1*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = 0.3e1*_hc0[1];
  const double _t4 = 0.3e1*_hc0[2];
  const double _t5 = 0.3e1*_hc2[1];
  const double _t6 = 0.3e1*_hc2[2];
  const double _t7 = 0.2e1*_hc0[6];
  const double _t8 = 0.2e1*_hc2[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t9 = 0.3e1*_hc0[6];
  const double _t10 = 0.3e1*_hc2[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = 0.2e1*_hc0[5];
  const double _t12 = 0.2e1*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = 0.3e1*_hc0[5];
  const double _t14 = 0.3e1*_hc1[5];
  const double _t15 = 0.3e1*_hc2[5];
  const double _t16 = 0.3e1*_hc3[5];
#endif

  const double f = _hc0[0]*_hc1[0] + _hc2[0]*_hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0] + _hc2[0]*_hc3[1] + _hc2[1]*_hc3[0];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0] + _hc1[1]*_t1 + _hc2[0]*_hc3[2] + _hc2[2]*_hc3[0] + _hc3[1]*_t2;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0] + _hc1[1]*_t4 + _hc1[2]*_t3 + _hc2[0]*_hc3[3] + _hc2[3]*_hc3[0] + _hc3[1]*_t6 + _hc3[2]*_t5;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc0[0]*_hc1[4] + 0.4e1*_hc0[1]*_hc1[3] + 0.6e1*_hc0[2]*_hc1[2] + 0.4e1*_hc0[3]*_hc1[1] + _hc0[4]*_hc1[0] + _hc2[0]*_hc3[4] + 0.4e1*_hc2[1]*_hc3[3] + 0.6e1*_hc2[2]*_hc3[2] + 0.4e1*_hc2[3]*_hc3[1] + _hc2[4]*_hc3[0];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = 0;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = 0;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = 0;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = 0;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = 0;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = 0;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[0]*_hc1[5] + _hc0[5]*_hc1[0] + _hc2[0]*_hc3[5] + _hc2[5]*_hc3[0];
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[0]*_hc1[6] + _hc0[1]*_hc1[5] + _hc0[5]*_hc1[1] + _hc0[6]*_hc1[0] + _hc2[0]*_hc3[6] + _hc2[1]*_hc3[5] + _hc2[5]*_hc3[1] + _hc2[6]*_hc3[0];
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc0[0]*_hc1[7] + _hc0[2]*_hc1[5] + _hc0[5]*_hc1[2] + _hc0[7]*_hc1[0] + _hc1[1]*_t7 + _hc1[6]*_t1 + _hc2[0]*_hc3[7] + _hc2[2]*_hc3[5] + _hc2[5]*_hc3[2] + _hc2[7]*_hc3[0] + _hc3[1]*_t8 + _hc3[6]*_t2;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc0[0]*_hc1[8] + _hc0[3]*_hc1[5] + _hc0[5]*_hc1[3] + 0.3e1*_hc0[7]*_hc1[1] + _hc0[8]*_hc1[0] + _hc1[2]*_t9 + _hc1[6]*_t4 + _hc1[7]*_t3 + _hc2[0]*_hc3[8] + _hc2[3]*_hc3[5] + _hc2[5]*_hc3[3] + 0.3e1*_hc2[7]*_hc3[1] + _hc2[8]*_hc3[0] + _hc3[2]*_t10 + _hc3[6]*_t6 + _hc3[7]*_t5;
  out[18] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[19] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du_dt = 0;
  out[20] = d3f_dx_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du_dt2 = 0;
  out[21] = d4f_dx_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[22] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du2_dt = 0;
  out[23] = d4f_dx_du2_dt;
  const double d4f_dx_du3 = 0;
  out[24] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[0]*_hc1[9] + _hc0[9]*_hc1[0] + _hc1[5]*_t11 + _hc2[0]*_hc3[9] + _hc2[9]*_hc3[0] + _hc3[5]*_t12;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[0]*_hc1[10] + _hc0[1]*_hc1[9] + _hc0[10]*_hc1[0] + _hc0[9]*_hc1[1] + _hc1[5]*_t7 + _hc1[6]*_t11 + _hc2[0]*_hc3[10] + _hc2[1]*_hc3[9] + _hc2[10]*_hc3[0] + _hc2[9]*_hc3[1] + _hc3[5]*_t8 + _hc3[6]*_t12;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc0[0]*_hc1[11] + 0.2e1*_hc0[10]*_hc1[1] + _hc0[11]*_hc1[0] + _hc0[2]*_hc1[9] + 0.4e1*_hc0[6]*_hc1[6] + 0.2e1*_hc0[7]*_hc1[5] + _hc0[9]*_hc1[2] + _hc1[10]*_t1 + _hc1[7]*_t11 + _hc2[0]*_hc3[11] + 0.2e1*_hc2[10]*_hc3[1] + _hc2[11]*_hc3[0] + _hc2[2]*_hc3[9] + 0.4e1*_hc2[6]*_hc3[6] + 0.2e1*_hc2[7]*_hc3[5] + _hc2[9]*_hc3[2] + _hc3[10]*_t2 + _hc3[7]*_t12;
  out[27] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[28] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt = 0;
  out[29] = d4f_dx2_du_dt;
  const double d4f_dx2_du2 = 0;
  out[30] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[0]*_hc1[12] + _hc0[12]*_hc1[0] + _hc0[9]*_t14 + _hc1[9]*_t13 + _hc2[0]*_hc3[12] + _hc2[12]*_hc3[0] + _hc2[9]*_t16 + _hc3[9]*_t15;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc0[0]*_hc1[13] + _hc0[1]*_hc1[12] + _hc0[10]*_t14 + _hc0[12]*_hc1[1] + _hc0[13]*_hc1[0] + 0.3e1*_hc0[9]*_hc1[6] + _hc1[10]*_t13 + _hc1[9]*_t9 + _hc2[0]*_hc3[13] + _hc2[1]*_hc3[12] + _hc2[10]*_t16 + _hc2[12]*_hc3[1] + _hc2[13]*_hc3[0] + 0.3e1*_hc2[9]*_hc3[6] + _hc3[10]*_t15 + _hc3[9]*_t10;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[0]*_hc1[14] + 0.4e1*_hc0[12]*_hc1[5] + _hc0[14]*_hc1[0] + 0.4e1*_hc0[5]*_hc1[12] + 0.6e1*_hc0[9]*_hc1[9] + _hc2[0]*_hc3[14] + 0.4e1*_hc2[12]*_hc3[5] + _hc2[14]*_hc3[0] + 0.4e1*_hc2[5]*_hc3[12] + 0.6e1*_hc2[9]*_hc3[9];
  out[34] = d4f_dx4;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t6 = sqrt(sigma_ss);
  const double _t7 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t8 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = pow(n_s, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / (_t6));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (0.1e1 / (n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = pow(sigma_ss, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = (0.1e1 / (sigma_ss));
  const double _t35 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = pow(n_s, -0.6e1);
  const double _t38 = pow(sigma_ss, -0.5e1 / 0.2e1);
  const double _t42 = (0.1e1 / (sigma_ss * sigma_ss));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (n_s * n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t49 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = (0.5e1 / 0.3e1)*_t31;
  const double _t54 = (0.4e1 / 0.3e1)*_t6;
  const double _t55 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = (0.5e1 / 0.3e1)*tau_s;
  const double _t60 = _t35*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = (0.10e2 / 0.3e1)*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = (0.1e1 / 0.6e1)*_t27;
  const double _t71 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t75 = (0.2e1 / 0.3e1)*_t74;
  const double _t76 = (0.2e1 / 0.3e1)*_t16;
  const double _t77 = (0.5e1 / 0.6e1)*tau_s;
  const double _t78 = _t16*_t77;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = (0.2e1 / 0.3e1)*_t49;
  const double _t84 = (0.3e1 / 0.2e1)*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _t16*_t37;
  const double _t89 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = (0.1e1 / 0.3e1)*_t32;
  const double _t95 = (0.1e1 / 0.3e1)*_t16;
  const double _t96 = _t13*_t95;
  const double _t99 = (0.5e1 / 0.12e2)*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t32*_t99;
  const double _t106 = _t29*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t110 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t114 = (0.1e1 / 0.3e1)*_t5;
  const double _t115 = (0.40e2 / 0.9e1)*_t74;
  const double _t117 = (0.28e2 / 0.9e1)*_t6;
  const double _t120 = _t54*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = (0.40e2 / 0.9e1)*tau_s;
  const double _t133 = _t44*_t54;
  const double _t135 = _t52*tau_s;
  const double _t144 = (0.14e2 / 0.9e1)*_t24;
  const double _t145 = (0.14e2 / 0.9e1)*_t16;
  const double _t146 = (0.20e2 / 0.9e1)*tau_s;
  const double _t147 = _t55*_t76;
  const double _t148 = _t44*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t154 = (0.1e1 / 0.72e2)*_t16;
  const double _t155 = _t44*_t84;
  const double _t156 = _t48*tau_s;
  const double _t157 = (0.1e1 / 0.18e2)*_t13;
  const double _t158 = (0.4e1 / 0.3e1)*_t55;
  const double _t159 = _t74*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = (0.440e3 / 0.27e2)*_t24;
  const double _t167 = (0.280e3 / 0.27e2)*_t6;
  const double _t170 = _t11*_t117;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _t11*_t145;
  const double _t192 = _t146*_t16;
  const double _t194 = _t115*tau_s;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[35];
  tm_f(p, _t5*_t6, 0, _t7*tau_s, _hc1);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[1]*_t7);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[2]*_t11);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[3]*_t13);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc1[15]*_t16;
  const double _t18 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t19 = my_piecewise3(_t8, 0, _t17*_t18*_t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _t16*_t18;
  const double _t22 = _hc1[16]*_t21;
  const double _t23 = my_piecewise3(_t8, 0, _t20*_t22);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc1[17]*_t24;
  const double _t26 = my_piecewise3(_t8, 0, _t20*_t25);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (0.1e1 / 0.4e1)*_hc0[0];
  const double _t30 = _hc1[15]*_t29;
  const double _t33 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[25]*_t31*_t32 - _t28*_t30*_t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t28*_t29;
  const double _t36 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[26]*_t32*_t35 - _t22*_t34);
  const double _t39 = (0.3e1 / 0.8e1)*_hc0[0];
  const double _t40 = _t38*_t39;
  const double _t41 = _hc1[15]*_t5;
  const double _t43 = _hc1[25]*_t42;
  const double _t45 = _hc1[31]*_t44;
  const double _t46 = (0.1e1 / 0.8e1)*_hc0[0]*_t29;
  const double _t47 = my_piecewise3(_t8, 0, -_t31*_t39*_t43 + _t40*_t41 + _t45*_t46);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = _hc0[5]*_t3;
  const double _t51 = (0.1e1 / 0.6e1)*_t50;
  const double _t53 = _hc1[1]*_t52;
  const double _t56 = _hc1[15]*_t55;
  const double _t57 = -_t53*tau_s - _t54*_t56;
  const double _t58 = my_piecewise3(_t8, 0, _hc0[0]*_t57 - _hc1[0]*_t5*_t51);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc1[16]*_t44;
  const double _t62 = -_hc1[2]*_t60 - _t53 - _t54*_t61;
  const double _t63 = my_piecewise3(_t8, 0, _hc0[0]*_t62 - _hc1[1]*_t21*_t51);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _hc1[3]*_t37;
  const double _t66 = _hc1[17]*_t48;
  const double _t67 = -_hc1[2]*_t64 - _t54*_t66 - _t59*_t65;
  const double _t68 = my_piecewise3(_t8, 0, _hc0[0]*_t67 - _hc1[2]*_t24*_t51);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _hc1[4]*_t59;
  const double _t72 = _hc1[18]*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = (0.1e1 / 0.12e2)*_t50;
  const double _t79 = -_hc1[25]*_t75 - _t56*_t76 - _t61*_t78;
  const double _t80 = my_piecewise3(_t8, 0, _hc0[0]*_t79 - _t17*_t31*_t73);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = _t35*_t50;
  const double _t82 = _hc1[16]*_t81;
  const double _t85 = _t16*_t66;
  const double _t86 = -_hc1[26]*_t83 - _t61*_t84 - _t77*_t85;
  const double _t87 = my_piecewise3(_t8, 0, _hc0[0]*_t86 - 0.1e1 / 0.12e2*_t16*_t82);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _hc1[27]*_t89;
  const double _t91 = _hc1[18]*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = (0.1e1 / 0.24e2)*_t50;
  const double _t93 = _hc1[25]*_t32;
  const double _t97 = _hc1[26]*_t32;
  const double _t98 = _t49*_t97;
  const double _t100 = (0.1e1 / 0.3e1)*_hc1[15]*_t29*_t55 + (0.5e1 / 0.12e2)*_hc1[16]*_t29*_t44*tau_s - _hc1[25]*_t74*_t94 - _hc1[31]*_t96 - _t98*_t99;
  const double _t101 = my_piecewise3(_t8, 0, _hc0[0]*_t100 + _t30*_t31*_t92 - _t44*_t92*_t93);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _hc1[32]*_t15;
  const double _t104 = (0.1e1 / 0.16e2)*_t50;
  const double _t105 = _t49*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t107 = (0.2e1 / 0.9e1)*_hc1[0];
  const double _t108 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t111 = _hc0[9]*_t109*_t110;
  const double _t112 = _t111*_t31;
  const double _t113 = _t50*_t57;
  const double _t116 = _hc1[1]*_t115;
  const double _t118 = _hc1[15]*_t11;
  const double _t119 = _hc1[2]*_t52;
  const double _t121 = -_hc1[16]*_t120 - _t119*tau_s;
  const double _t122 = _t121*_t52;
  const double _t123 = _hc1[16]*_t52;
  const double _t124 = -_hc1[25]*_t120 - _t123*tau_s;
  const double _t125 = _t116*tau_s + _t117*_t118 - _t120*_t124 - _t122*tau_s;
  const double _t126 = my_piecewise3(_t8, 0, _hc0[0]*_t125 + _t107*_t50*_t55 + _t108*_t112 - _t113*_t114);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = (0.2e1 / 0.9e1)*_t50;
  const double _t128 = (0.1e1 / 0.36e2)*_hc1[1];
  const double _t129 = _t114*_t50;
  const double _t130 = _hc1[2]*_t49;
  const double _t132 = _hc1[16]*_t13;
  const double _t134 = -_hc1[17]*_t133 - _hc1[3]*_t60 - _t119;
  const double _t136 = -_hc1[17]*_t60 - _hc1[26]*_t133 - _t123;
  const double _t137 = _t116 + _t117*_t132 - _t120*_t136 - _t122 + _t130*_t131 - _t134*_t135;
  const double _t138 = my_piecewise3(_t8, 0, _hc0[0]*_t137 + _hc1[1]*_t127*_t44 + _t111*_t128*_t35 - _t129*_t62);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _hc1[3]*_t131;
  const double _t140 = _hc1[17]*_t117;
  const double _t141 = _hc1[27]*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = _t50*_t74;
  const double _t143 = _t111*_t44;
  const double _t149 = -_hc1[16]*_t147 - _hc1[17]*_t148 - _hc1[26]*_t75;
  const double _t150 = _t149*_t52;
  const double _t151 = -_hc1[25]*_t147 - _hc1[26]*_t148 - _hc1[31]*_t75;
  const double _t152 = _hc1[25]*_t144 + _t118*_t145 - _t120*_t151 - _t124*_t147 + _t132*_t146*_t16 - _t150*tau_s;
  const double _t153 = my_piecewise3(_t8, 0, _hc0[0]*_t152 - _t129*_t79 + (0.1e1 / 0.9e1)*_t142*_t17 + (0.1e1 / 0.72e2)*_t143*_t17);
  const double _t160 = _hc0[12]/M_PI;
  const double _t161 = _t160*_t44;
  const double _t162 = (0.14e2 / 0.27e2)*_t50;
  const double _t163 = (0.1e1 / 0.9e1)*_t111;
  const double _t164 = _hc0[5]*_t4*_t5;
  const double _t166 = _hc1[1]*_t165;
  const double _t168 = _hc1[15]*_t35;
  const double _t169 = _hc1[2]*_t115;
  const double _t171 = _hc1[3]*_t52;
  const double _t172 = -_hc1[17]*_t120 - _t171*tau_s;
  const double _t173 = _t172*_t52;
  const double _t174 = _hc1[17]*_t52;
  const double _t175 = -_hc1[26]*_t120 - _t174*tau_s;
  const double _t176 = _hc1[16]*_t170 - _t120*_t175 + _t169*tau_s - _t173*tau_s;
  const double _t177 = _t176*_t52;
  const double _t178 = _hc1[16]*_t115;
  const double _t179 = _t175*_t52;
  const double _t180 = _hc1[26]*_t52;
  const double _t181 = -_hc1[31]*_t120 - _t180*tau_s;
  const double _t182 = _hc1[25]*_t170 - _t120*_t181 + _t178*tau_s - _t179*tau_s;
  const double _t183 = (0.56e2 / 0.9e1)*_t11*_t124*_t6 - _t120*_t182 + (0.80e2 / 0.9e1)*_t121*_t74*tau_s - _t166*tau_s - _t167*_t168 - _t177*tau_s;
  const double _t184 = my_piecewise3(_t8, 0, _hc0[0]*_t183 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t55*_t57 + (0.1e1 / 0.12e2)*_hc0[9]*_t109*_t110*_t31*_t57 - _hc1[0]*_t11*_t162 - _hc1[0]*_t163*_t74 - _t108*_t161 - _t125*_t164);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = _hc1[2]*tau_s;
  const double _t186 = _hc1[16]*_t167;
  const double _t187 = -_hc1[18]*_t60 - _hc1[27]*_t133 - _t174;
  const double _t188 = _hc1[26]*_t13;
  const double _t189 = _hc1[15]*_t49;
  const double _t190 = _hc1[16]*tau_s;
  const double _t193 = -_hc1[26]*_t147 - _hc1[27]*_t148 - _hc1[32]*_t75;
  const double _t195 = -_hc1[18]*_t135 - _hc1[27]*_t120;
  const double _t196 = -_hc1[27]*_t135 - _hc1[32]*_t120;
  const double _t197 = _hc1[17]*_t194 + _hc1[26]*_t170 - _t120*_t196 - _t135*_t195;
#endif

  const double f = my_piecewise3(_t8, 0, _t9*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t8, 0, _t10*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t8, 0, _t12*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t8, 0, _t14*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc0[0]*_hc1[4]*_t15));
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = 0;
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = 0;
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = 0;
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = 0;
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = 0;
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = 0;
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = 0;
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = 0;
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = 0;
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t8, 0, _t19*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, _t23*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t8, 0, _t26*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc1[18]*_t20*_t27));
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = 0;
  out[19] = d2f_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s_dtau_s = 0;
  out[20] = d3f_dsigma_ss_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s_dtau_s2 = 0;
  out[21] = d4f_dsigma_ss_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s2 = 0;
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = 0;
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t8, 0, _t33*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t8, 0, _t36*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[27]*_t32*_t37 - _t25*_t34));
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = 0;
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = 0;
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t8, 0, _t47*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, -_hc1[26]*_t35*_t39*_t42 + _hc1[32]*_t46*_t48 + _t22*_t40));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, (0.15e2 / 0.16e2)*_hc0[0]*_hc1[25]*_t31/(sigma_ss * sigma_ss * sigma_ss) + (0.1e1 / 0.16e2)*_hc0[0]*_hc1[34]*_t42*_t49 - 0.15e2 / 0.16e2*_hc0[0]*_t41/pow(sigma_ss, 0.7e1 / 0.2e1) - _t40*_t45));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t8, 0, _t58*n_s + _t9);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t8, 0, _t10 + _t63*n_s);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t8, 0, _t12 + _t68*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t8, 0, _t14 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-0.5e1*_t65 - _t70/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - _t71*_t72) - _hc1[3]*_t50*_t69));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = 0;
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = 0;
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = 0;
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = 0;
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = 0;
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t8, 0, _t19 + _t80*n_s);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, _t23 + _t87*n_s);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t8, 0, _t26 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_t71*_t91 - 0.7e1 / 0.3e1*_t85 - 0.2e1 / 0.3e1*_t90) - _hc1[17]*_t73*_t88));
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = 0;
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = 0;
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t8, 0, _t101*n_s + _t33);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t8, 0, _t36 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.3e1 / 0.4e1)*_hc1[16]*_t29*_t44 + (0.5e1 / 0.12e2)*_hc1[17]*_t29*_t48*tau_s - _t102*_t95 - _t103*_t90 - 0.3e1 / 0.4e1*_t98) + (0.1e1 / 0.24e2)*_t29*_t82 - _t48*_t92*_t97));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t8, 0, _t47 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.1e1 / 0.2e1)*_hc1[25]*_t42*_t74 + (0.5e1 / 0.8e1)*_hc1[26]*_t42*_t49*tau_s - _hc1[34]*_t32*_t69 - 0.5e1 / 0.24e2*_t102*_t106 - 0.1e1 / 0.2e1*_t38*_t56 - 0.5e1 / 0.8e1*_t38*_t61*tau_s) - _hc1[15]*_t104*_t31*_t38 - 0.1e1 / 0.48e2*_hc1[31]*_t105*_t29 + _t104*_t43*_t44));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t8, 0, _t126*n_s + 0.2e1*_t58);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t8, 0, _t138*n_s + 0.2e1*_t63);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t8, 0, 0.2e1*_t68 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_t120*(-_hc1[17]*_t64 - _hc1[18]*_t37*_t59 - _t141*_t54) + (0.80e2 / 0.9e1)*_t130 - 0.10e2 / 0.3e1*_t134*_t31 - _t135*(-_hc1[3]*_t64 - _t37*_t70 - _t48*_t72) + _t139*_t89 + _t140*_t15) + (0.1e1 / 0.36e2)*_hc1[2]*_t111*_t37 + _hc1[2]*_t127*_t48 - _t129*_t67));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = 0;
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = 0;
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t8, 0, _t153*n_s + 0.2e1*_t80);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, 0.2e1*_t87 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.34e2 / 0.9e1)*_hc1[16]*_t13*_t16 + (0.20e2 / 0.9e1)*_hc1[17]*_t15*_t16*tau_s + (0.14e2 / 0.9e1)*_hc1[26]*_t27 - _t120*(-_hc1[26]*_t155 - _hc1[32]*_t83 - _t141*_t78) - _t135*(-_hc1[17]*_t155 - 0.5e1 / 0.6e1*_hc1[18]*_t156*_t16 - _hc1[27]*_t83) - _t136*_t147 - _t150) + (0.1e1 / 0.9e1)*_hc1[16]*_t105*_t16 + _hc1[16]*_t111*_t154*_t48 - _t129*_t86));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t8, 0, 0.2e1*_t101 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.7e1 / 0.9e1)*_hc1[25]*_t24*_t32 + (0.10e2 / 0.9e1)*_hc1[26]*_t27*_t32*tau_s + (0.7e1 / 0.9e1)*_hc1[31]*_t16*_t37 - 0.10e2 / 0.9e1*_t106*_t132 - 0.7e1 / 0.9e1*_t118*_t29 - _t120*((0.1e1 / 0.3e1)*_hc1[25]*_t29*_t55 + (0.5e1 / 0.12e2)*_hc1[26]*_t29*_t44*tau_s - _hc1[31]*_t159 - _hc1[32]*_t103*_t49 - _hc1[34]*_t96) + (0.1e1 / 0.3e1)*_t124*_t29*_t55 - _t135*((0.1e1 / 0.3e1)*_hc1[16]*_t29*_t55 + (0.5e1 / 0.12e2)*_hc1[17]*_t29*_t44*tau_s - _hc1[26]*_t159 - _hc1[27]*_t32*_t49*_t99 - _hc1[32]*_t96) - _t151*_t158*_t16) - _t100*_t129 + (0.1e1 / 0.144e3)*_t111*_t49*_t93 - 0.1e1 / 0.18e2*_t142*_t30 - 0.1e1 / 0.144e3*_t143*_t30 + _t157*_t50*_t93));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t8, 0, 0.3e1*_t126 + _t184*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t8, 0, 0.3e1*_t138 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.56e2 / 0.9e1)*_t11*_t136*_t6 - _t120*(_hc1[17]*_t131*_t49 + _t117*_t188 - _t120*(-_hc1[27]*_t60 - _hc1[32]*_t133 - _t180) - _t135*_t187 + _t178 - _t179) + (0.80e2 / 0.9e1)*_t121*_t74 + (0.80e2 / 0.9e1)*_t134*_t74*tau_s - _t135*(-_t120*_t187 + _t13*_t140 - _t135*(-_hc1[4]*_t60 - _t171 - _t44*_t72) + _t139*_t49 + _t169 - _t173) - _t166 - _t177 - 0.440e3 / 0.27e2*_t185*_t27 - _t186*_t37) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t55*_t62 + (0.1e1 / 0.12e2)*_hc0[9]*_t109*_t110*_t31*_t62 - _hc1[1]*_t13*_t162 - _hc1[1]*_t163*_t49 - _t128*_t160*_t48 - _t137*_t164));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t8, 0, 0.3e1*_t153 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-0.140e3 / 0.27e2*_hc1[25]*_t48 + (0.28e2 / 0.9e1)*_t11*_t124*_t16 + (0.56e2 / 0.9e1)*_t11*_t151*_t6 - _t120*(_hc1[25]*_t191 + _hc1[31]*_t144 - _t120*(-_hc1[31]*_t147 - _hc1[32]*_t148 - _hc1[34]*_t75) - _t135*_t193 - _t147*_t181 + _t188*_t192) - _t135*(_hc1[16]*_t191 + _hc1[17]*_t13*_t192 + _hc1[26]*_t144 - _t120*_t193 - _t135*(-_hc1[17]*_t147 - _hc1[27]*_t75 - _t44*_t91) - _t147*_t175) - _t147*_t182 + (0.80e2 / 0.9e1)*_t149*_t74*tau_s - 0.140e3 / 0.27e2*_t16*_t168 - 0.220e3 / 0.27e2*_t190*_t88) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t55*_t79 + (0.1e1 / 0.12e2)*_hc0[9]*_t109*_t110*_t31*_t79 - _t111*_t157*_t17 - _t152*_t164 - _t154*_t160*_t189 - 0.7e1 / 0.27e2*_t17*_t24*_t50));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t8, 0, 0.4e1*_t184 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.6160e4 / 0.81e2)*_hc1[1]*_t156 + (0.28e2 / 0.3e1)*_t11*_t182*_t6 - _t120*(-_hc1[25]*_t167*_t35 + (0.56e2 / 0.9e1)*_t11*_t181*_t6 - _t120*(_hc1[26]*_t194 + _hc1[31]*_t170 - _t120*(-_hc1[32]*_t135 - _hc1[34]*_t120) - _t135*_t196) - _t135*_t197 - _t165*_t190 + (0.80e2 / 0.9e1)*_t175*_t74*tau_s) - 0.440e3 / 0.9e1*_t121*_t24*tau_s - 0.280e3 / 0.9e1*_t124*_t35*_t6 - _t135*((0.56e2 / 0.9e1)*_t11*_t175*_t6 - _t120*_t197 - _t135*(_hc1[3]*_t194 + _t11*_t140 - _t120*_t195 - _t135*(-_hc1[4]*_t135 - _t55*_t72)) - _t165*_t185 + (0.80e2 / 0.9e1)*_t172*_t74*tau_s - _t186*_t35) + (0.40e2 / 0.3e1)*_t176*_t74*tau_s + (0.3640e4 / 0.81e2)*_t189*_t6) + (0.1e1 / 0.216e3)*_hc0[14]*_hc1[0]*_t1*_t49/(M_PI * M_CBRTPI) + (0.40e2 / 0.81e2)*_hc1[0]*_t111*_t24 + (0.140e3 / 0.81e2)*_hc1[0]*_t81 + _t107*_t13*_t160 - 0.56e2 / 0.27e2*_t11*_t113 - 0.4e1 / 0.9e1*_t111*_t57*_t74 + (0.1e1 / 0.6e1)*_t112*_t125 + _t125*_t158*_t50 - 0.1e1 / 0.9e1*_t161*_t57 - 0.2e1 / 0.3e1*_t183*_t5*_t50));
  out[69] = d4f_dn_s4;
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

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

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

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc1[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc1[61];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc1[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc1[61];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc1[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc1[68];
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc1[66];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc1[64];
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc1[62];
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc1[57];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc0[52];
  const double d4F_dna_dgaa_dta2 = (0.1e1 / 0.16e2)*_hc0[47];
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34];
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc0[32];
  const double d4F_dgaa2_dta2 = (0.1e1 / 0.32e2)*_hc0[27];
  const double d4F_dgaa_dta3 = (0.1e1 / 0.16e2)*_hc0[18];
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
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

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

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

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  const double d3F_dna3 = _hc2[65];
  const double d3F_dnb3 = _hc3[65];
  const double d3F_dna2_dgaa = _hc2[61];
  const double d3F_dnb2_dgbb = _hc3[61];
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  const double d3F_dna3 = _hc2[65];
  const double d3F_dnb3 = _hc3[65];
  const double d3F_dna2_dgaa = _hc2[61];
  const double d3F_dnb2_dgbb = _hc3[61];
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];
  const double d4F_dna4 = _hc2[69];
  const double d4F_dnb4 = _hc3[69];
  const double d4F_dna3_dgaa = _hc2[68];
  const double d4F_dnb3_dgbb = _hc3[68];
  const double d4F_dna3_dta = _hc2[66];
  const double d4F_dnb3_dtb = _hc3[66];
  const double d4F_dna2_dgaa2 = _hc2[64];
  const double d4F_dnb2_dgbb2 = _hc3[64];
  const double d4F_dna2_dgaa_dta = _hc2[62];
  const double d4F_dnb2_dgbb_dtb = _hc3[62];
  const double d4F_dna2_dta2 = _hc2[57];
  const double d4F_dnb2_dtb2 = _hc3[57];
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dta = _hc0[52];
  const double d4F_dnb_dgbb2_dtb = _hc1[52];
  const double d4F_dna_dgaa_dta2 = _hc0[47];
  const double d4F_dnb_dgbb_dtb2 = _hc1[47];
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dgaa4 = _hc0[34];
  const double d4F_dgbb4 = _hc1[34];
  const double d4F_dgaa3_dta = _hc0[32];
  const double d4F_dgbb3_dtb = _hc1[32];
  const double d4F_dgaa2_dta2 = _hc0[27];
  const double d4F_dgbb2_dtb2 = _hc1[27];
  const double d4F_dgaa_dta3 = _hc0[18];
  const double d4F_dgbb_dtb3 = _hc1[18];
  const double d4F_dta4 = _hc0[4];
  const double d4F_dtb4 = _hc1[4];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
}
#endif
