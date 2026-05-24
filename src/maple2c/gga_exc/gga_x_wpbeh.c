/*
  Generated from python/gga_exc/gga_x_wpbeh.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_wpbeh
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
  const double _t6 = _t4/(rs * rs);

  const double f = -_hc0[0]*_t5;
  const double df_dz = -_hc0[1]*_t5;
  const double d2f_dz2 = -_hc0[2]*_t5;
  const double df_drs = _hc0[0]*_t6;
  const double d2f_drs_dz = _hc0[1]*_t6;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void s_scaling_2(const xc_func_type *p, double s, double *out) {
  const double _t1 = s < 0.1e1;
  const double _t2 = s > 0.15e2;
  const double _t3 = my_piecewise3(_t2, 0.15e2, s);
  const double _t4 = _t3 > 0.1e1;
  const double _t5 = my_piecewise3(_t4, _t3, 0.1e1);
  const double _t6 = 0.00018917387353881317*exp(_t5);
  const double _t7 = _t6 + 0.1e1;
  const double _t8 = my_piecewise3(_t4, my_piecewise3(_t2, 0, 0.1e1), 0);
  const double _t9 = _t6/_t7;
  const double _t10 = my_piecewise3(_t4, my_piecewise3(_t2, 0, 0), 0);
  const double _t11 = (_t8 * _t8);

  const double f = my_piecewise3(_t1, s, my_piecewise3(_t2, 8.5728439999999999, _t5 - log(_t7)));
  const double df_ds = my_piecewise3(_t1, 0.1e1, my_piecewise3(_t2, 0, _t8*(0.1e1 - _t9)));
  const double d2f_ds2 = my_piecewise3(_t1, 0, my_piecewise3(_t2, 0, -_t10*_t9 + _t10 - _t11*_t9 + 3.5786754429678879e-8*_t11*exp(0.2e1*_t5)/(_t7 * _t7)));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void wpbeh_H(const xc_func_type *p, double s, double *out) {
  const double _t1 = (s * s);
  const double _t2 = (s * s * s * s);
  const double _t3 = 0.18744*_t2 + 0.034718800000000001*pow(s, 0.6e1) + 0.00120824*pow(s, 0.5e1) + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = 0.041083399999999999*_t1 + 0.0097968099999999995;
  const double _t6 = _t4*_t5;
  const double _t7 = 0.20831280000000002*_t1 + 0.0060412*s + 0.74975999999999998;
  const double _t8 = _t2*_t6;
  const double _t9 = 0.1643336*_t1 + 0.019593619999999999;

  const double f = _t1*_t6;
  const double df_ds = _t4*s*(-_t7*_t8 + _t9);
  const double d2f_ds2 = _t4*(0.49300080000000002*_t1 - 0.2e1*_t2*_t4*_t7*_t9 - _t8*(1.0415640000000002*_t1 + 0.0241648*s + 2.2492799999999997) + 0.019593619999999999 + _t5*_t7*pow(s, 0.8e1)*(0.41662560000000004*_t1 + 0.0120824*s + 1.49952)/(_t3 * _t3));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void wpbeh_F(const xc_func_type *p, double s, double *out) {
  double _hc0[3];
  wpbeh_H(p, s, _hc0);

  const double f = 6.4753870999999998*_hc0[0] + 0.47965829999999998;
  const double df_ds = 6.4753870999999998*_hc0[1];
  const double d2f_ds2 = 6.4753870999999998*_hc0[2];

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void eb1(const xc_func_type *p, double w, double *out) {
  const double _t1 = w < 0.14e2;
  const double _t2 = my_piecewise3(_t1, 0, 0);

  const double f = my_piecewise3(_t1, 1.455915450052607, 0.2e1);
  const double df_dw = _t2;
  const double d2f_dw2 = _t2;

  out[0] = f;
  out[1] = df_dw;
  out[2] = d2f_dw2;
}

static inline void aux1(const xc_func_type *p, double s, double *out) {
  double _hc0[3];
  wpbeh_H(p, s, _hc0);
  const double _t1 = (s * s);
  const double _t2 = 0.2e1*_hc0[0];
  const double _t3 = _hc0[1]*s;

  const double f = _hc0[0]*_t1 + 0.57786347999999998;
  const double df_ds = s*(_t2 + _t3);
  const double d2f_ds2 = _hc0[2]*_t1 + _t2 + 0.4e1*_t3;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void aux2(const xc_func_type *p, double s, double *out) {
  double _hc0[3];
  wpbeh_H(p, s, _hc0);
  const double _t1 = 2.2143176004591609*(s * s);
  const double _t2 = 4.4286352009183219*_hc0[0];
  const double _t3 = _hc0[1]*s;

  const double f = _hc0[0]*_t1;
  const double df_ds = s*(_t2 + 2.2143176004591609*_t3);
  const double d2f_ds2 = _hc0[2]*_t1 + _t2 + 8.8572704018366437*_t3;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void aux3(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[3];
  aux1(p, s, _hc0);

  const double f = _hc0[0] + (w * w);
  const double df_ds = _hc0[1];
  const double d2f_ds2 = _hc0[2];
  const double df_dw = 0.2e1*w;
  const double d2f_dw_ds = 0;
  const double d2f_dw2 = 0.2e1;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void aux4(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[3];
  wpbeh_H(p, s, _hc0);
  double _hc1[3];
  eb1(p, w, _hc1);
  const double _t1 = (s * s);
  const double _t2 = (w * w);
  const double _t3 = 0.2e1*_hc0[0];
  const double _t4 = _hc0[1]*s;
  const double _t5 = 0.2e1*_hc1[0];
  const double _t6 = _hc1[1]*w;

  const double f = _hc0[0]*_t1 + _hc1[0]*_t2;
  const double df_ds = s*(_t3 + _t4);
  const double d2f_ds2 = _hc0[2]*_t1 + _t3 + 0.4e1*_t4;
  const double df_dw = w*(_t5 + _t6);
  const double d2f_dw_ds = 0;
  const double d2f_dw2 = _hc1[2]*_t2 + _t5 + 0.4e1*_t6;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void aux5(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  aux4(p, w, s, _hc0);

  const double f = 2.2143176004591609*_hc0[0];
  const double df_ds = 2.2143176004591609*_hc0[1];
  const double d2f_ds2 = 2.2143176004591609*_hc0[2];
  const double df_dw = 2.2143176004591609*_hc0[3];
  const double d2f_dw_ds = 0;
  const double d2f_dw2 = 2.2143176004591609*_hc0[5];

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void aux6(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  aux4(p, w, s, _hc0);

  const double f = _hc0[0] + 0.57786347999999998;
  const double df_ds = _hc0[1];
  const double d2f_ds2 = _hc0[2];
  const double df_dw = _hc0[3];
  const double d2f_dw_ds = 0;
  const double d2f_dw2 = _hc0[5];

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void Ga(const xc_func_type *p, double s, double *out) {
  double _hc0[3];
  aux1(p, s, _hc0);
  double _hc1[3];
  wpbeh_F(p, s, _hc1);
  double _hc2[3];
  aux2(p, s, _hc2);
  const double _t1 = sqrt(_hc2[0]);
  const double _t2 = M_PI*(erf(_t1) - 0.1e1)*exp(_hc2[0]);
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t5 = (s * s);
  const double _t6 = _hc1[0]*_t5 + 0.1e1;
  const double _t7 = 0.46329276600000002*_t6;
  const double _t8 = -_hc0[0]*_t7 - 1.4868334400000001*_t3 + 8.1289151999999998*_t4 - 0.77933596500000002;
  const double _t9 = sqrt(M_PI);
  const double _t10 = _t9/pow(_hc0[0], 0.7e1 / 0.2e1);
  const double _t11 = _t9/_t1;
  const double _t12 = 24.19259999255971*_hc2[1];
  const double _t13 = pow(_hc0[0], -0.9e1 / 0.2e1);
  const double _t14 = _hc0[1]*_t13*_t9;
  const double _t15 = 2.9736668800000001*_hc0[0];
  const double _t16 = 0.92658553200000005*_hc1[0];
  const double _t17 = _hc1[1]*s;
  const double _t18 = s*(_t16 + 0.46329276600000002*_t17);
  const double _t19 = -_hc0[0]*_t18 - _hc0[1]*_t15 + 24.386745599999998*_hc0[1]*_t3 - _hc0[1]*_t7;
  const double _t20 = 48.385199985119421*_t11;
  const double _t21 = ((_hc2[1]) * (_hc2[1]));
  const double _t22 = 48.385199985119421*_t2;
  const double _t23 = ((_hc0[1]) * (_hc0[1]));

  const double f = (0.1e1 / 0.16e2)*_t10*_t8 + 0.75601874976749095*_t2;
  const double df_ds = (0.1e1 / 0.16e2)*_t10*_t19 + (0.1e1 / 0.32e2)*_t11*_t12 + (0.1e1 / 0.32e2)*_t12*_t2 - 0.7e1 / 0.32e2*_t14*_t8;
  const double d2f_ds2 = -0.7e1 / 0.32e2*_hc0[2]*_t13*_t8*_t9 + (0.1e1 / 0.64e2)*_hc2[2]*_t20 + (0.1e1 / 0.64e2)*_hc2[2]*_t22 + (0.1e1 / 0.16e2)*_t10*(48.773491199999995*_hc0[0]*_t23 - _hc0[0]*(0.46329276600000002*_hc1[2]*_t5 + _t16 + 1.8531710640000001*_t17) - 0.2e1*_hc0[1]*_t18 - _hc0[2]*_t15 + 24.386745599999998*_hc0[2]*_t3 - _hc0[2]*_t7 - 2.9736668800000001*_t23) - 0.7e1 / 0.16e2*_t14*_t19 + (0.1e1 / 0.64e2)*_t20*_t21 + (0.1e1 / 0.64e2)*_t21*_t22 - 0.37800937488374547*_t21*_t9/pow(_hc2[0], 0.3e1 / 0.2e1) + (0.1e1 / 0.64e2)*_t23*_t9*(-29.187444258000003*_hc0[0]*_t6 - 93.670506720000006*_t3 + 512.12165759999993*_t4 - 49.098165795)/pow(_hc0[0], 0.11e2 / 0.2e1);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void Gb(const xc_func_type *p, double s, double *out) {
  double _hc0[3];
  aux1(p, s, _hc0);
  const double _t1 = (s * s);
  const double _t2 = sqrt(M_PI)/pow(_hc0[0], 0.7e1 / 0.2e1);
  const double _t3 = (0.1e1 / ((_hc0[0])));
  const double _t4 = _hc0[1]*_t3*s;

  const double f = (0.15e2 / 0.16e2)*_t1*_t2;
  const double df_ds = (0.15e2 / 0.32e2)*_t2*s*(0.4e1 - 0.7e1*_t4);
  const double d2f_ds2 = (0.15e2 / 0.64e2)*_t2*(-0.14e2*_hc0[2]*_t1*_t3 - 0.56e2*_t4 + 0.8e1 + 0.63e2*((_hc0[1]) * (_hc0[1]))*_t1/((_hc0[0]) * (_hc0[0])));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void wpbeh_EG(const xc_func_type *p, double s, double *out) {
  double _hc0[3];
  Gb(p, s, _hc0);
  double _hc1[3];
  Ga(p, s, _hc1);
  const double _t1 = s > 0.080000000000000002;
  const double _t2 = (0.1e1 / ((_hc0[0])));
  const double _t3 = (s * s);
  const double _t4 = 0.4e1*_hc1[0] + 0.3e1*M_PI;

  const double f = my_piecewise3(_t1, -_t2*(_hc1[0] + (0.3e1 / 0.4e1)*M_PI), -0.071176477880000005*_t3 + 0.08534541323*(s * s * s * s) - 0.026284178799999999);
  const double df_ds = my_piecewise3(_t1, _t2*((0.1e1 / 0.4e1)*_hc0[1]*_t2*_t4 - _hc1[1]), s*(0.34138165292*_t3 - 0.14235295576000001));
  const double d2f_ds2 = my_piecewise3(_t1, _t2*(0.2e1*_hc0[1]*_hc1[1]*_t2 + (0.1e1 / 0.4e1)*_hc0[2]*_t2*_t4 - _hc1[2] - 0.1e1 / 0.2e1*((_hc0[1]) * (_hc0[1]))*_t4/((_hc0[0]) * (_hc0[0]))), 1.02414495876*_t3 - 0.14235295576000001);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void term2(const xc_func_type *p, double s, double *out) {
  double _hc0[3];
  aux1(p, s, _hc0);
  double _hc1[3];
  wpbeh_EG(p, s, _hc1);
  double _hc2[3];
  wpbeh_F(p, s, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t2 = 0.0386077305*_hc0[0];
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = (s * s);
  const double _t5 = _hc1[0]*_t4;
  const double _t6 = _t2*_t4;
  const double _t7 = 0.0386077305*_hc0[1];
  const double _t8 = 0.37170836000000002*_hc0[0];
  const double _t9 = 0.077215460999999999*_hc0[0];
  const double _t10 = _hc2[0]*_t9;
  const double _t11 = _hc2[0]*_t4;
  const double _t12 = (0.1e1 / ((_hc0[0])));
  const double _t13 = _t10*_t4 + 0.37170836000000002*_t3 - 0.2e1*_t5 + _t9 + 0.103911462;
  const double _t14 = 0.0386077305*_hc0[2];
  const double _t15 = ((_hc0[1]) * (_hc0[1]));
  const double _t16 = 0.154430922*_hc0[0]*s;
  const double _t17 = 0.077215460999999999*_hc0[1];
  const double _t18 = _hc2[1]*_t4;
  const double _t19 = 0.46329276600000002*_hc0[0];

  const double f = -_t1*(_hc2[0]*_t6 + _t2 + 0.18585418000000001*_t3 - _t5 + 0.051955730999999998);
  const double df_ds = _t1*((0.3e1 / 0.2e1)*_hc0[1]*_t12*_t13 - _hc0[1]*_t8 + 0.2e1*_hc1[0]*s + _hc1[1]*_t4 - _hc2[1]*_t6 - _t10*s - _t11*_t7 - _t7);
  const double d2f_ds2 = _t1*(-0.154430922*_hc0[1]*_hc2[0]*s + 0.3e1*_hc0[1]*_t12*(0.74341672000000003*_hc0[0]*_hc0[1] - 0.4e1*_hc1[0]*s - 0.2e1*_hc1[1]*_t4 + _hc2[0]*_t16 + _t11*_t17 + _t17 + _t18*_t9) + (0.3e1 / 0.2e1)*_hc0[2]*_t12*_t13 - _hc0[2]*_t8 + 0.2e1*_hc1[0] + 0.4e1*_hc1[1]*s + _hc1[2]*_t4 - _hc2[1]*_t16 - _hc2[2]*_t6 - _t10 - _t11*_t14 - _t14 - 0.37170836000000002*_t15 - _t15*(_t11*_t19 + _t19 + 2.2302501600000002*_t3 - 0.12e2*_t5 + 0.62346877199999995)/_t3 - _t17*_t18);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void term3(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[3];
  aux1(p, s, _hc0);
  double _hc1[6];
  aux3(p, w, s, _hc1);
  double _hc2[3];
  wpbeh_EG(p, s, _hc2);
  double _hc3[3];
  wpbeh_F(p, s, _hc3);
  const double _t1 = 0.46329276600000002*_hc1[0];
  const double _t2 = ((_hc1[0]) * (_hc1[0]));
  const double _t3 = (s * s);
  const double _t4 = 0.15e2*_t3;
  const double _t5 = _hc3[0]*_t3;
  const double _t6 = -_hc2[0]*_t4 + _t1*_t5 + _t1 + 1.4868334400000001*_t2 + 0.77933596500000002;
  const double _t7 = (0.1e1 / 0.8e1)*w;
  const double _t8 = (0.1e1 / ((_hc0[0])));
  const double _t9 = _t8/pow(_hc1[0], 0.5e1 / 0.2e1);
  const double _t10 = 0.92658553200000005*_hc1[1];
  const double _t11 = _hc1[0]*_hc1[1];
  const double _t12 = _hc2[0]*s;
  const double _t13 = _hc1[0]*_hc3[0];
  const double _t14 = 0.30e2*_t3;
  const double _t15 = 0.92658553200000005*_hc1[0];
  const double _t16 = _hc3[1]*_t3;
  const double _t17 = _hc0[1]*_t8;
  const double _t18 = _t17*_t6;
  const double _t19 = (0.1e1 / ((_hc1[0])));
  const double _t20 = _hc1[1]*_t19;
  const double _t21 = _t20*_t6;
  const double _t22 = (0.1e1 / 0.16e2)*_t9;
  const double _t23 = 1.8531710640000001*_hc1[2];
  const double _t24 = 0.120e3*_hc2[0];
  const double _t25 = 3.7063421280000002*_t13;
  const double _t26 = ((_hc1[1]) * (_hc1[1]));
  const double _t27 = _hc3[0]*s;
  const double _t28 = 0.60e2*_t3;
  const double _t29 = 1.8531710640000001*_hc1[0];
  const double _t30 = _t19*_t6;
  const double _t31 = _t6/_t2;
  const double _t32 = 0.35e2*_t31;
  const double _t33 = 0.46329276600000002*_hc1[1];
  const double _t34 = 2.9736668800000001*_hc1[0];
  const double _t35 = _hc1[1]*_t34 - _hc2[1]*_t4 + _t1*_t16 - 0.30e2*_t12 + _t15*_t27 + _t33*_t5 + _t33;
  const double _t36 = (0.1e1 / 0.32e2)*_t9;
  const double _t37 = 0.46329276600000002*_t3;
  const double _t38 = _hc3[0]*_t37 + _t34 + 0.46329276600000002;
  const double _t39 = _hc1[3]*w;
  const double _t40 = _t38*_t39;
  const double _t41 = 1.8531710640000001*_hc1[1];
  const double _t42 = 0.10e2*_t19*_t39;
  const double _t43 = ((_hc1[3]) * (_hc1[3]));
  const double _t44 = _t43*w;
  const double _t45 = 0.46329276600000002*_hc1[5];

  const double f = _t6*_t7*_t9;
  const double df_ds = _t22*w*(-_hc2[1]*_t14 + _t10*_t5 + _t10 + 5.9473337600000002*_t11 - 0.60e2*_t12 + 1.8531710640000001*_t13*s + _t15*_t16 - 0.2e1*_t18 - 0.5e1*_t21);
  const double d2f_ds2 = _t36*w*(-0.4e1*_hc0[2]*_t6*_t8 + 11.89466752*_hc1[0]*_hc1[2] + 7.4126842560000004*_hc1[0]*_hc3[1]*s + 3.7063421280000002*_hc1[1]*_t16 + 7.4126842560000004*_hc1[1]*_t27 - 0.10e2*_hc1[2]*_t30 - 0.240e3*_hc2[1]*s - _hc2[2]*_t28 + _hc3[2]*_t29*_t3 + 0.20e2*_t17*_t21 - 0.8e1*_t17*_t35 - 0.20e2*_t20*_t35 + _t23*_t5 + _t23 - _t24 + _t25 + _t26*_t32 + 11.89466752*_t26 + 0.8e1*((_hc0[1]) * (_hc0[1]))*_t6/((_hc0[0]) * (_hc0[0])));
  const double df_dw = _t22*(-_hc2[0]*_t14 + _t15*_t5 + _t15 + 2.9736668800000001*_t2 - 0.5e1*_t30*_t39 + 0.2e1*_t40 + 1.55867193);
  const double d2f_dw_ds = _t36*(_hc1[1]*_t32*_t39 - _hc2[1]*_t28 + 11.89466752*_t11 + _t16*_t29 - 0.4e1*_t17*_t40 + _t18*_t42 - 0.4e1*_t18 - 0.10e2*_t20*_t40 - 0.10e2*_t21 - _t24*s + _t25*s - _t35*_t42 + 0.4e1*_t39*(2.9736668800000001*_hc1[1] + _hc3[1]*_t37 + 0.92658553200000005*_t27) + _t41*_t5 + _t41);
  const double d2f_dw2 = _t9*(-0.5e1 / 0.8e1*_hc1[3]*_t30 + _hc1[3]*(0.74341672000000003*_hc1[0] + 0.11582319150000001*_t5 + 0.11582319150000001) - 0.5e1 / 0.16e2*_hc1[5]*_t30*w - 0.5e1 / 0.8e1*_t19*_t38*_t44 + (0.35e2 / 0.32e2)*_t31*_t44 + _t7*(_hc1[5]*_t34 + 2.9736668800000001*_t43 + _t45*_t5 + _t45));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void term4(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[3];
  aux1(p, s, _hc0);
  double _hc1[6];
  aux3(p, w, s, _hc1);
  double _hc2[3];
  wpbeh_EG(p, s, _hc2);
  double _hc3[3];
  wpbeh_F(p, s, _hc3);
  const double _t1 = 0.077215460999999999*_hc1[0];
  const double _t2 = (s * s);
  const double _t3 = 0.5e1*_hc2[0];
  const double _t4 = _hc3[0]*_t2;
  const double _t5 = _t1*_t4 + _t1 - _t2*_t3 + 0.25977865499999997;
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t7 = _t6/pow(_hc1[0], 0.5e1 / 0.2e1);
  const double _t8 = _t7*(w * w * w);
  const double _t9 = 0.0386077305*_hc1[1];
  const double _t10 = _hc3[0]*_t1;
  const double _t11 = (0.5e1 / 0.2e1)*_t2;
  const double _t12 = 0.0386077305*_hc3[1];
  const double _t13 = _hc1[0]*_t2;
  const double _t14 = (0.1e1 / ((_hc0[0])));
  const double _t15 = _t14*_t5;
  const double _t16 = _hc0[1]*_t15;
  const double _t17 = (0.1e1 / ((_hc1[0])));
  const double _t18 = _hc1[1]*_t17;
  const double _t19 = (0.5e1 / 0.4e1)*_t5;
  const double _t20 = 0.0386077305*_hc1[2];
  const double _t21 = 0.10e2*s;
  const double _t22 = 0.154430922*_hc1[0];
  const double _t23 = _hc3[0]*s;
  const double _t24 = 0.077215460999999999*_hc1[1];
  const double _t25 = _hc3[1]*_t2;
  const double _t26 = _t17*_t19;
  const double _t27 = 0.23164638300000001*_hc1[0];
  const double _t28 = _hc2[0]*_t2;
  const double _t29 = _t27*_t4 + _t27 - 0.15e2*_t28 + 0.77933596499999991;
  const double _t30 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t31 = 2.7025411350000001*_hc1[0];
  const double _t32 = (0.1e1 / 0.8e1)*_t30*(-0.175e3*_t28 + _t31*_t4 + _t31 + 9.0922529249999986);
  const double _t33 = _hc2[1]*_t2;
  const double _t34 = -_hc2[0]*_t21 + _t1*_t25 + _t22*_t23 + _t24*_t4 + _t24 - 0.5e1*_t33;
  const double _t35 = _hc0[1]*_t14;
  const double _t36 = 0.46329276600000002*_hc1[0];
  const double _t37 = _t4 + 0.1e1;
  const double _t38 = _hc1[3]*w;
  const double _t39 = _t37*_t38;
  const double _t40 = _t17*_t38;
  const double _t41 = _t40*_t5;
  const double _t42 = (w * w);
  const double _t43 = _t42*_t7;
  const double _t44 = 0.11582319150000001*_hc1[1];
  const double _t45 = _hc1[5]*_t42;
  const double _t46 = ((_hc1[3]) * (_hc1[3]))*_t42;

  const double f = (0.1e1 / 0.2e1)*_t5*_t8;
  const double df_ds = _t8*(-_hc2[1]*_t11 + _t10*s + _t12*_t13 - _t16 - _t18*_t19 - _t3*s + _t4*_t9 + _t9);
  const double d2f_ds2 = _t8*(((_hc0[1]) * (_hc0[1]))*_t29*_t6 - _hc0[2]*_t15 + ((_hc1[1]) * (_hc1[1]))*_t32 + 0.154430922*_hc1[1]*_t23 - _hc1[2]*_t26 - _hc2[1]*_t21 - _hc2[2]*_t11 + _hc3[1]*_t22*s + 0.0386077305*_hc3[2]*_t13 + _t10 + 0.5e1*_t16*_t18 - 0.5e1 / 0.2e1*_t18*_t34 + _t20*_t4 + _t20 + _t24*_t25 - _t3 - 0.2e1*_t34*_t35);
  const double df_dw = (0.1e1 / 0.4e1)*_t43*(-0.30e2*_t28 + _t36*_t4 + _t36 + 0.154430922*_t39 - 0.5e1*_t41 + 1.5586719299999998);
  const double d2f_dw_ds = _t43*((0.35e2 / 0.8e1)*_hc1[1]*_t30*_t38*_t5 - 0.15e2*_hc2[0]*s + 0.11582319150000001*_hc3[1]*_t13 + (0.5e1 / 0.2e1)*_t16*_t40 - 0.3e1*_t16 - 0.096519326249999995*_t18*_t39 - 0.15e2 / 0.4e1*_t18*_t5 + _t23*_t27 - 0.15e2 / 0.2e1*_t33 - 0.5e1 / 0.4e1*_t34*_t40 - 0.077215460999999999*_t35*_t39 + _t38*s*(0.077215460999999999*_hc3[0] + _t12*s) + _t4*_t44 + _t44);
  const double d2f_dw2 = _t7*w*(-0.19303865249999999*_t17*_t37*_t46 - _t26*_t45 + _t29 + _t32*_t46 + 0.0386077305*_t37*_t45 + 0.23164638300000001*_t39 - 0.15e2 / 0.2e1*_t41);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void term5(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[3];
  aux1(p, s, _hc0);
  double _hc1[6];
  aux3(p, w, s, _hc1);
  double _hc2[3];
  wpbeh_EG(p, s, _hc2);
  const double _t1 = (s * s);
  const double _t2 = _hc2[0]*_t1;
  const double _t3 = _t2 - 0.051955730999999998;
  const double _t4 = 0.1e1/(((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*pow(_hc1[0], 0.5e1 / 0.2e1));
  const double _t5 = _t4*pow(w, 0.5e1);
  const double _t6 = 0.2e1*_hc2[0];
  const double _t7 = _hc2[1]*s;
  const double _t8 = _t6 + _t7;
  const double _t9 = _t8*s;
  const double _t10 = (0.1e1 / ((_hc0[0])));
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = (0.1e1 / ((_hc1[0])));
  const double _t13 = _hc1[1]*_t12;
  const double _t14 = (0.5e1 / 0.2e1)*_t3;
  const double _t15 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t16 = (0.1e1 / 0.4e1)*_t15*(0.35e2*_t2 - 1.8184505849999999);
  const double _t17 = _t12*_t14;
  const double _t18 = _hc1[3]*w;
  const double _t19 = _t4*(w * w * w * w);
  const double _t20 = _t12*_t18*_t3;
  const double _t21 = (w * w);

  const double f = -_t3*_t5;
  const double df_ds = _t5*(0.3e1*_t11*_t3 + _t13*_t14 - _t9);
  const double d2f_ds2 = _t5*(0.6e1*_hc0[1]*_t10*_t8*s + 0.3e1*_hc0[2]*_t10*_t3 - ((_hc1[1]) * (_hc1[1]))*_t16 + 0.5e1*_hc1[1]*_t12*_t8*s + (0.5e1 / 0.2e1)*_hc1[2]*_t12*_t3 - _hc2[2]*_t1 - 0.15e2*_t11*_t13*_t3 - _t6 - 0.4e1*_t7 - ((_hc0[1]) * (_hc0[1]))*(0.12e2*_t2 - 0.62346877199999995)/((_hc0[0]) * (_hc0[0])));
  const double df_dw = _t19*(_t17*_t18 - 0.5e1*_t2 + 0.25977865499999997);
  const double d2f_dw_ds = 0.5e1*_t19*(0.3e1*_hc0[1]*_t10*_t3 + (0.5e1 / 0.2e1)*_hc1[1]*_t12*_t3 - 0.7e1 / 0.4e1*_hc1[1]*_t15*_t18*_t3 + (0.1e1 / 0.2e1)*_hc1[3]*_t12*_t8*s*w - 0.3e1 / 0.2e1*_t11*_t20 - _t9);
  const double d2f_dw2 = _t4*(w * w * w)*(-((_hc1[3]) * (_hc1[3]))*_t16*_t21 + _hc1[5]*_t17*_t21 - 0.20e2*_t2 + 0.25e2*_t20 + 1.0391146199999999);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void t10(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  aux6(p, w, s, _hc0);
  double _hc1[6];
  aux4(p, w, s, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = (0.1e1 / ((_hc1[0])));
  const double _t4 = _hc0[1]*_t2;
  const double _t5 = _hc1[1] - _t4;
  const double _t6 = _t3*_t5;
  const double _t7 = _hc0[1]*_t1;
  const double _t8 = 0.2e1*_hc1[0]/((_hc0[0]) * (_hc0[0]));
  const double _t9 = 0.50805719999999999*_t3;
  const double _t10 = -_hc0[3]*_t2 + _hc1[3];
  const double _t11 = _t10*_t3;
  const double _t12 = _hc0[3]*_t1;

  const double f = 0.50805719999999999*log(_t2);
  const double df_ds = 0.50805719999999999*_t6;
  const double d2f_ds2 = _t9*(((_hc0[1]) * (_hc0[1]))*_t8 - _hc0[2]*_t2 - _hc1[1]*_t6 - 0.2e1*_hc1[1]*_t7 + _hc1[2] + _t5*_t7);
  const double df_dw = _t10*_t9;
  const double d2f_dw_ds = _t9*(_hc0[1]*_t1*_t10 - _hc1[1]*_t11 - _t1*(_hc0[1]*_hc1[3] + _hc0[3]*_hc1[1] - 0.2e1*_hc0[3]*_t4 + _hc0[4]*_hc1[0]));
  const double d2f_dw2 = _t9*(((_hc0[3]) * (_hc0[3]))*_t8 - _hc0[5]*_t2 - _hc1[3]*_t11 - 0.2e1*_hc1[3]*_t12 + _hc1[5] + _t10*_t12);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void term1_largew(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  aux4(p, w, s, _hc0);
  double _hc1[6];
  aux5(p, w, s, _hc1);
  double _hc2[6];
  aux6(p, w, s, _hc2);
  const double _t1 = xc_E1_scaled(_hc1[0]);
  const double _t2 = (0.1e1 / ((_hc0[0])));
  const double _t3 = (0.1e1 / ((_hc2[0])));
  const double _t4 = _t1 - 0.1e1/_hc1[0];
  const double _t5 = (0.1e1 / ((_hc2[0]) * (_hc2[0])));
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t7 = _t4 + (0.1e1 / ((_hc1[0]) * (_hc1[0])));

  const double f = 0.50805719999999999*_t1 + 0.50805719999999999*log(_hc0[0]) - 0.50805719999999999*log(_hc2[0]);
  const double df_ds = 0.50805719999999999*_hc0[1]*_t2 + 0.50805719999999999*_hc1[1]*_t4 - 0.50805719999999999*_hc2[1]*_t3;
  const double d2f_ds2 = -0.50805719999999999*((_hc0[1]) * (_hc0[1]))*_t6 + 0.50805719999999999*_hc0[2]*_t2 + 0.50805719999999999*((_hc1[1]) * (_hc1[1]))*_t7 + 0.50805719999999999*_hc1[2]*_t4 + 0.50805719999999999*((_hc2[1]) * (_hc2[1]))*_t5 - 0.50805719999999999*_hc2[2]*_t3;
  const double df_dw = 0.50805719999999999*_hc0[3]*_t2 + 0.50805719999999999*_hc1[3]*_t4 - 0.50805719999999999*_hc2[3]*_t3;
  const double d2f_dw_ds = -0.50805719999999999*_hc0[1]*_hc0[3]*_t6 + 0.50805719999999999*_hc1[1]*_hc1[3]*_t7 + 0.50805719999999999*_hc1[4]*_t4 + 0.50805719999999999*_hc2[1]*_hc2[3]*_t5 - 0.50805719999999999*_hc2[4]*_t3;
  const double d2f_dw2 = -0.50805719999999999*((_hc0[3]) * (_hc0[3]))*_t6 + 0.50805719999999999*_hc0[5]*_t2 + 0.50805719999999999*((_hc1[3]) * (_hc1[3]))*_t7 + 0.50805719999999999*_hc1[5]*_t4 + 0.50805719999999999*((_hc2[3]) * (_hc2[3]))*_t5 - 0.50805719999999999*_hc2[5]*_t3;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void np1(const xc_func_type *p, double w, double *out) {
  const double _t1 = (w * w);
  const double _t2 = (w * w * w * w);
  const double _t3 = pow(w, 0.6e1);

  const double f = w*(-4.1622705406440392*_t1 + 4.217437034869465*_t2 - 1.0676080470633098*_t3 + 1.7059169152930058);
  const double df_dw = -12.486811621932118*_t1 + 21.087185174347326*_t2 - 7.4732563294431689*_t3 + 1.7059169152930058;
  const double d2f_dw2 = w*(84.348740697389303*_t1 - 44.839537976659017*_t2 - 24.973623243864235);

  out[0] = f;
  out[1] = df_dw;
  out[2] = d2f_dw2;
}

static inline void np2(const xc_func_type *p, double w, double *out) {
  const double _t1 = (w * w);
  const double _t2 = (w * w * w * w);
  const double _t3 = pow(w, 0.6e1);

  const double f = 3.2686565979666847*_t1 - 4.8418398881417586*_t2 + 2.7236365685865662*_t3 - 0.20524577845574896*pow(w, 0.8e1) - 1.0161144;
  const double df_dw = w*(-19.367359552567034*_t1 + 16.341819411519396*_t2 - 1.6419662276459916*_t3 + 6.5373131959333695);
  const double d2f_dw2 = -58.102078657701099*_t1 + 81.709097057596978*_t2 - 11.493763593521942*_t3 + 6.5373131959333695;

  out[0] = f;
  out[1] = df_dw;
  out[2] = d2f_dw2;
}

static inline void t1(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[3];
  np2(p, w, _hc0);
  double _hc1[6];
  aux5(p, w, s, _hc1);
  double _hc2[3];
  np1(p, w, _hc2);
  const double _t1 = xc_E1_scaled(_hc1[0]);
  const double _t2 = sqrt(_hc1[0]);
  const double _t3 = xc_erfcx(_t2);
  const double _t4 = _t1 - 0.1e1/_hc1[0];
  const double _t5 = _hc0[0]*_t4;
  const double _t6 = (0.1e1 / (_t2));
  const double _t7 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t8 = _t2*_t3;
  const double _t9 = -_t7 + _t8;
  const double _t10 = 0.2e1*_t5;
  const double _t11 = ((_hc1[1]) * (_hc1[1]));
  const double _t12 = _hc0[0]*(_t4 + (0.1e1 / ((_hc1[0]) * (_hc1[0]))));
  const double _t13 = 0.2e1*_t12;
  const double _t14 = M_PI*_hc2[0]*_t9/pow(_hc1[0], 0.3e1 / 0.2e1);
  const double _t15 = _t3*_t6 - 0.2e1*_t7 + 0.2e1*_t8;
  const double _t16 = _hc0[1]*_t4;
  const double _t17 = _hc1[1]*_hc1[3];
  const double _t18 = ((_hc1[3]) * (_hc1[3]));

  const double f = -0.1e1 / 0.2e1*_hc0[0]*_t1 + (0.1e1 / 0.2e1)*M_PI*_hc2[0]*_t3;
  const double df_ds = (0.1e1 / 0.2e1)*_hc1[1]*(M_PI*_hc2[0]*_t6*_t9 - _t5);
  const double d2f_ds2 = (0.1e1 / 0.2e1)*M_PI*_hc1[2]*_hc2[0]*_t6*_t9 - 0.1e1 / 0.4e1*_hc1[2]*_t10 + (0.1e1 / 0.4e1)*M_PI*_hc2[0]*_t11*_t15*_t6 - 0.1e1 / 0.4e1*_t11*_t13 - 0.1e1 / 0.4e1*_t11*_t14;
  const double df_dw = -0.1e1 / 0.2e1*_hc0[1]*_t1 + (0.1e1 / 0.2e1)*M_PI*_hc1[3]*_hc2[0]*_t6*_t9 - 0.1e1 / 0.2e1*_hc1[3]*_t5 + (0.1e1 / 0.2e1)*M_PI*_hc2[1]*_t3;
  const double d2f_dw_ds = (0.1e1 / 0.4e1)*M_PI*_hc1[1]*_hc1[3]*_hc2[0]*_t15*_t6 + (0.1e1 / 0.2e1)*M_PI*_hc1[1]*_hc2[1]*_t6*_t9 - 0.1e1 / 0.2e1*_hc1[1]*_t16 + (0.1e1 / 0.2e1)*M_PI*_hc1[4]*_hc2[0]*_t6*_t9 - 0.1e1 / 0.4e1*_hc1[4]*_t10 - 0.1e1 / 0.4e1*_t13*_t17 - 0.1e1 / 0.4e1*_t14*_t17;
  const double d2f_dw2 = -0.1e1 / 0.2e1*_hc0[2]*_t1 + M_PI*_hc1[3]*_hc2[1]*_t6*_t9 - _hc1[3]*_t16 + (0.1e1 / 0.2e1)*M_PI*_hc1[5]*_hc2[0]*_t6*_t9 - 0.1e1 / 0.2e1*_hc1[5]*_t5 + (0.1e1 / 0.4e1)*M_PI*_hc2[0]*_t15*_t18*_t6 + (0.1e1 / 0.2e1)*M_PI*_hc2[2]*_t3 - 0.1e1 / 0.2e1*_t12*_t18 - 0.1e1 / 0.4e1*_t14*_t18;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void f2(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  aux6(p, w, s, _hc0);
  const double _t1 = sqrt(M_PI);
  const double _t2 = _t1/pow(_hc0[0], 0.3e1 / 0.2e1);
  const double _t3 = 0.28660114966822951*_t2;
  const double _t4 = 0.42990172450234426/_hc0[0];

  const double f = -0.57320229933645901*_t1/sqrt(_hc0[0]);
  const double df_ds = _hc0[1]*_t3;
  const double d2f_ds2 = _t2*(-((_hc0[1]) * (_hc0[1]))*_t4 + 0.28660114966822951*_hc0[2]);
  const double df_dw = _hc0[3]*_t3;
  const double d2f_dw_ds = _t2*(-_hc0[1]*_hc0[3]*_t4 + 0.28660114966822951*_hc0[4]);
  const double d2f_dw2 = _t2*(-((_hc0[3]) * (_hc0[3]))*_t4 + 0.28660114966822951*_hc0[5]);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void f3(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  aux6(p, w, s, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t3 = 0.73807311952199088*_t2;

  const double f = 0.73807311952199088*_t1;
  const double df_ds = -_hc0[1]*_t3;
  const double d2f_ds2 = _t2*(1.4761462390439818*((_hc0[1]) * (_hc0[1]))*_t1 - 0.73807311952199088*_hc0[2]);
  const double df_dw = -_hc0[3]*_t3;
  const double d2f_dw_ds = _t2*(1.4761462390439818*_hc0[1]*_hc0[3]*_t1 - 0.73807311952199088*_hc0[4]);
  const double d2f_dw2 = _t2*(1.4761462390439818*((_hc0[3]) * (_hc0[3]))*_t1 - 0.73807311952199088*_hc0[5]);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void f4(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  aux4(p, w, s, _hc0);
  double _hc1[6];
  aux6(p, w, s, _hc1);
  const double _t1 = sqrt(M_PI);
  const double _t2 = 0.69927879340705894/pow(_hc0[0], 0.3e1 / 0.2e1);
  const double _t3 = 0.47369816773035838/pow(_hc1[0], 0.5e1 / 0.2e1);
  const double _t4 = 1.0489181901105884/pow(_hc0[0], 0.5e1 / 0.2e1);
  const double _t5 = 1.1842454193258959/pow(_hc1[0], 0.7e1 / 0.2e1);

  const double f = -_t1*(0.31579877848690561/pow(_hc1[0], 0.3e1 / 0.2e1) - 1.3985575868141179/sqrt(_hc0[0]));
  const double df_ds = _t1*(-_hc0[1]*_t2 + _hc1[1]*_t3);
  const double d2f_ds2 = _t1*(((_hc0[1]) * (_hc0[1]))*_t4 - _hc0[2]*_t2 - ((_hc1[1]) * (_hc1[1]))*_t5 + _hc1[2]*_t3);
  const double df_dw = _t1*(-_hc0[3]*_t2 + _hc1[3]*_t3);
  const double d2f_dw_ds = _t1*(_hc0[1]*_hc0[3]*_t4 - _hc1[1]*_hc1[3]*_t5 + _hc1[4]*_t3);
  const double d2f_dw2 = _t1*(((_hc0[3]) * (_hc0[3]))*_t4 - _hc0[5]*_t2 - ((_hc1[3]) * (_hc1[3]))*_t5 + _hc1[5]*_t3);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void f5(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  aux6(p, w, s, _hc0);
  double _hc1[6];
  aux4(p, w, s, _hc1);
  const double _t1 = 0.98748521025470226/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = 1.0933029406300512/((_hc1[0]) * (_hc1[0]));
  const double _t3 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t4 = 2.962455630764107*_t3;
  const double _t5 = 2.1866058812601024/((_hc1[0]) * (_hc1[0]) * (_hc1[0]));

  const double f = -1.0933029406300512/_hc1[0] + 0.49374260512735113/((_hc0[0]) * (_hc0[0]));
  const double df_ds = -_hc0[1]*_t1 + _hc1[1]*_t2;
  const double d2f_ds2 = ((_hc0[1]) * (_hc0[1]))*_t4 - _hc0[2]*_t1 - ((_hc1[1]) * (_hc1[1]))*_t5 + _hc1[2]*_t2;
  const double df_dw = -_hc0[3]*_t1 + _hc1[3]*_t2;
  const double d2f_dw_ds = 2.962455630764107*_hc0[1]*_hc0[3]*_t3 - _hc0[4]*_t1 - _hc1[1]*_hc1[3]*_t5;
  const double d2f_dw2 = ((_hc0[3]) * (_hc0[3]))*_t4 - _hc0[5]*_t1 - ((_hc1[3]) * (_hc1[3]))*_t5 + _hc1[5]*_t2;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void f6(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  aux4(p, w, s, _hc0);
  double _hc1[6];
  aux6(p, w, s, _hc1);
  const double _t1 = pow(_hc0[0], 0.3e1 / 0.2e1);
  const double _t2 = pow(_hc1[0], 0.5e1 / 0.2e1);
  const double _t3 = _t2*(0.27e2*_hc0[0] - 6.0966863999999994);
  const double _t4 = sqrt(M_PI)/(_t1*_t2);
  const double _t5 = sqrt(_hc0[0]);
  const double _t6 = 0.32514071325181149*_t5;
  const double _t7 = 1.4170939885889453*_t2;
  const double _t8 = 0.9e1*_hc0[0] - 2.0322287999999999;
  const double _t9 = pow(_hc1[0], 0.3e1 / 0.2e1);
  const double _t10 = _hc1[1]*_t9;
  const double _t11 = _t10*_t8;
  const double _t12 = (0.1e1 / ((_hc0[0])));
  const double _t13 = 4.1299538955494395*_t1 + _t3;
  const double _t14 = (0.1e1 / ((_hc1[0])));
  const double _t15 = 7.0854699429447257*_hc0[1];
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = (0.1e1 / (_t5));
  const double _t18 = 0.16257035662590574*_t17;
  const double _t19 = _t8*_t9;
  const double _t20 = 0.39363721905248478*_t19;
  const double _t21 = ((_hc1[1]) * (_hc1[1]));
  const double _t22 = sqrt(_hc1[0]);
  const double _t23 = 0.013121240635082826*_t22*(0.405e3*_hc0[0] - 91.450295999999994);
  const double _t24 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t25 = _t24*(0.81285178312952877*_t1 + 0.19681860952624239*_t3);
  const double _t26 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t27 = _t26*(1.8966541606355674*_t1 + 0.45924342222789893*_t3);
  const double _t28 = 0.39363721905248478*_hc0[1]*_t13;
  const double _t29 = _t12*_t14;
  const double _t30 = _t28*_t29;
  const double _t31 = 12.389861686648318*_t5;
  const double _t32 = 0.54e2*_t2;
  const double _t33 = _hc0[1]*_t31 + _hc0[1]*_t32 + 0.15e2*_t11;
  const double _t34 = _hc1[3]*_t9;
  const double _t35 = 7.0854699429447257*_hc0[3];
  const double _t36 = _hc1[1]*_t13;
  const double _t37 = 0.39363721905248478*_hc0[3];
  const double _t38 = _hc0[3]*_t31 + _hc0[3]*_t32 + 0.15e2*_hc1[3]*_t19;
  const double _t39 = ((_hc0[3]) * (_hc0[3]));
  const double _t40 = ((_hc1[3]) * (_hc1[3]));

  const double f = -_t4*(0.21676047550120767*_t1 + 0.052484962540331304*_t3);
  const double df_ds = _t4*(0.078727443810496955*_hc0[1]*_t12*_t13 - _hc0[1]*_t6 - _hc0[1]*_t7 + 0.13121240635082826*_hc1[1]*_t13*_t14 - 0.39363721905248478*_t11);
  const double d2f_ds2 = _t4*(0.078727443810496955*_hc0[1]*_t12*_t33 + 0.078727443810496955*_hc0[2]*_t12*_t13 - _hc0[2]*_t6 - _hc0[2]*_t7 + 0.13121240635082826*_hc1[1]*_t14*_t33 - _hc1[1]*_t30 + 0.13121240635082826*_hc1[2]*_t13*_t14 - _hc1[2]*_t20 - _t10*_t15 - _t16*_t18 - _t16*_t25 - _t21*_t23 - _t21*_t27);
  const double df_dw = _t4*(0.078727443810496955*_hc0[3]*_t12*_t13 - _hc0[3]*_t6 - _hc0[3]*_t7 + 0.13121240635082826*_hc1[3]*_t13*_t14 - _hc1[3]*_t20);
  const double d2f_dw_ds = (0.1e1 / 0.2e1)*_t4*(-0.32514071325181149*_hc0[1]*_hc0[3]*_t17 + 0.078727443810496955*_hc0[1]*_t12*_t38 + 0.078727443810496955*_hc0[3]*_t12*_t33 - _hc0[3]*_t24*_t28 - 1.1809116571574543*_hc1[1]*_hc1[3]*_t22*_t8 + 0.13121240635082826*_hc1[1]*_t14*_t38 + 0.13121240635082826*_hc1[3]*_t14*_t33 - 0.91848684445579787*_hc1[3]*_t26*_t36 - _hc1[3]*_t30 + 0.26242481270165652*_hc1[4]*_t13*_t14 - 0.78727443810496955*_hc1[4]*_t19 - _t10*_t35 - _t15*_t34 - _t29*_t36*_t37);
  const double d2f_dw2 = _t4*(0.078727443810496955*_hc0[3]*_t12*_t38 + 0.078727443810496955*_hc0[5]*_t12*_t13 - _hc0[5]*_t6 - _hc0[5]*_t7 - _hc1[3]*_t12*_t13*_t14*_t37 + 0.13121240635082826*_hc1[3]*_t14*_t38 + 0.13121240635082826*_hc1[5]*_t13*_t14 - _hc1[5]*_t20 - _t18*_t39 - _t23*_t40 - _t25*_t39 - _t27*_t40 - _t34*_t35);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void f7(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  aux6(p, w, s, _hc0);
  double _hc1[6];
  aux4(p, w, s, _hc1);
  double _hc2[3];
  wpbeh_H(p, s, _hc2);
  const double _t1 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t2 = (s * s);
  const double _t3 = _hc2[0]*_t2;
  const double _t4 = 0.75257653856463147/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t5 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t6 = _hc1[1]*_t5;
  const double _t7 = 79.715433616529793*_t3 - 0.36e2;
  const double _t8 = 0.015430032176262*_t7;
  const double _t9 = 1.2300117056477322*_hc2[0];
  const double _t10 = _hc2[1]*s;
  const double _t11 = pow(_hc0[0], -0.5e1);
  const double _t12 = _t5*_t8;
  const double _t13 = s*(159.43086723305959*_hc2[0] + 79.715433616529793*_t10);
  const double _t14 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t15 = 3.6900351169431964*_t3 - 1.666443475036296;

  const double f = _t1*(0.61500585282386611*_t3 - 0.277740579172716) + 0.25085884618821047/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double df_ds = -_hc0[1]*_t4 + _t1*s*(0.61500585282386611*_t10 + _t9) - _t6*_t8;
  const double d2f_ds2 = 3.0103061542585259*((_hc0[1]) * (_hc0[1]))*_t11 - _hc0[2]*_t4 + ((_hc1[1]) * (_hc1[1]))*_t14*_t15 - _hc1[2]*_t12 + _t1*(0.61500585282386611*_hc2[2]*_t2 + 2.4600234112954644*_t10 + _t9) - 0.030860064352523999*_t13*_t6;
  const double df_dw = -_hc0[3]*_t4 - _hc1[3]*_t12;
  const double d2f_dw_ds = 3.0103061542585259*_hc0[1]*_hc0[3]*_t11 - _hc0[4]*_t4 + 0.046290096528785997*_hc1[1]*_hc1[3]*_t14*_t7 - 0.015430032176262*_hc1[3]*_t13*_t5;
  const double d2f_dw2 = 3.0103061542585259*((_hc0[3]) * (_hc0[3]))*_t11 - _hc0[5]*_t4 + ((_hc1[3]) * (_hc1[3]))*_t14*_t15 - _hc1[5]*_t12;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void f8(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  aux4(p, w, s, _hc0);
  double _hc1[6];
  aux6(p, w, s, _hc1);
  const double _t1 = pow(_hc0[0], 0.5e1 / 0.2e1);
  const double _t2 = pow(_hc1[0], 0.7e1 / 0.2e1);
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = _t2*(-54.870177599999991*_hc0[0] + 0.243e3*_t3 + 37.169585059944957);
  const double _t5 = sqrt(M_PI)/(_t1*_t2);
  const double _t6 = pow(_hc0[0], 0.3e1 / 0.2e1);
  const double _t7 = 0.15487575322218686*_t6;
  const double _t8 = 0.0014762353927435135*_t2;
  const double _t9 = 0.486e3*_hc0[0];
  const double _t10 = _t9 - 54.870177599999991;
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = pow(_hc1[0], 0.5e1 / 0.2e1);
  const double _t13 = -6.0966863999999994*_hc0[0] + 0.27e2*_t3 + 4.1299538955494395;
  const double _t14 = _t12*_t13;
  const double _t15 = 0.046501414871420677*_t14;
  const double _t16 = (0.1e1 / ((_hc0[0])));
  const double _t17 = 0.0036905884818587836*_t16;
  const double _t18 = 41.965056246038813*_t1 - _t4;
  const double _t19 = _hc0[1]*_t18;
  const double _t20 = (0.1e1 / ((_hc1[0])));
  const double _t21 = _t18*_t20;
  const double _t22 = 0.0051668238746022969*_t21;
  const double _t23 = ((_hc0[1]) * (_hc0[1]));
  const double _t24 = sqrt(_hc0[0]);
  const double _t25 = 0.2323136298332803*_t24;
  const double _t26 = 0.54e2*_hc0[0] - 6.0966863999999994;
  const double _t27 = pow(_hc1[0], 0.3e1 / 0.2e1);
  const double _t28 = ((_hc1[1]) * (_hc1[1]));
  const double _t29 = -1920.4562159999998*_hc0[0] + 0.8505e4*_t3 + 1300.9354770980735;
  const double _t30 = (0.1e1 / (_t3));
  const double _t31 = _t30*(0.54206513627765396*_t1 - 0.012917059686505743*_t4);
  const double _t32 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t33 = _t32*(0.9757172452997771*_t1 - 0.023250707435710335*_t4);
  const double _t34 = _hc1[1]*_t16;
  const double _t35 = 0.025834119373011485*_t19;
  const double _t36 = _t20*_t35;
  const double _t37 = 209.82528123019407*_t6;
  const double _t38 = 0.2e1*_t2;
  const double _t39 = 0.63e2*_t14;
  const double _t40 = -_hc0[1]*_t37 + _hc1[1]*_t39 + _t11*_t38;
  const double _t41 = _hc0[1]*_t17;
  const double _t42 = 0.0051668238746022969*_t20;
  const double _t43 = _hc1[1]*_t42;
  const double _t44 = _hc0[3]*_t10;
  const double _t45 = _hc1[3]*_t16;
  const double _t46 = 0.025834119373011485*_hc0[3]*_t21;
  const double _t47 = -_hc0[3]*_t37 + _hc1[3]*_t39 + _t38*_t44;
  const double _t48 = _hc0[3]*_t17;
  const double _t49 = _hc1[3]*_t42;
  const double _t50 = ((_hc0[3]) * (_hc0[3]));
  const double _t51 = ((_hc1[3]) * (_hc1[3]));

  const double f = -_t5*(0.061950301288874743*_t1 - 0.0014762353927435135*_t4);
  const double df_ds = _t5*(-_hc0[1]*_t7 + _hc1[1]*_t15 + _hc1[1]*_t22 + _t11*_t8 + _t17*_t19);
  const double d2f_ds2 = _t5*(0.093002829742841353*_hc0[1]*_hc1[1]*_t12*_t26 + 0.0036905884818587836*_hc0[2]*_t16*_t18 - _hc0[2]*_t7 + 0.046501414871420677*_hc1[2]*_t12*_t13 + 0.0051668238746022969*_hc1[2]*_t18*_t20 + 0.0014762353927435135*_t2*(_hc0[2]*_t9 - 54.870177599999991*_hc0[2] + 0.486e3*_t23) - _t23*_t25 - _t23*_t31 + 0.00036905884818587837*_t27*_t28*_t29 - _t28*_t33 - _t34*_t36 - _t40*_t41 - _t40*_t43);
  const double df_dw = _t5*(_hc0[3]*_t17*_t18 - _hc0[3]*_t7 + _hc1[3]*_t15 + _hc1[3]*_t22 + _t44*_t8);
  const double d2f_dw_ds = (0.1e1 / 0.2e1)*_t5*(1.4349008017466951*_hc0[1]*_hc0[3]*_t2 - 0.4646272596665606*_hc0[1]*_hc0[3]*_t24 + 0.093002829742841353*_hc0[1]*_hc1[3]*_t12*_t26 + 0.093002829742841353*_hc0[3]*_hc1[1]*_t12*_t26 - _hc0[3]*_t30*_t35 + 0.23250707435710338*_hc1[1]*_hc1[3]*_t13*_t27 - 0.04650141487142067*_hc1[1]*_hc1[3]*_t18*_t32 + 0.093002829742841353*_hc1[4]*_t12*_t13 + 0.010333647749204594*_hc1[4]*_t18*_t20 - _t34*_t46 - _t36*_t45 - _t40*_t48 - _t40*_t49 - _t41*_t47 - _t43*_t47);
  const double d2f_dw2 = _t5*(0.093002829742841353*_hc0[3]*_hc1[3]*_t12*_t26 + 0.0036905884818587836*_hc0[5]*_t16*_t18 - _hc0[5]*_t7 + 0.046501414871420677*_hc1[5]*_t12*_t13 + 0.0051668238746022969*_hc1[5]*_t18*_t20 + 0.0014762353927435135*_t2*(_hc0[5]*_t9 - 54.870177599999991*_hc0[5] + 0.486e3*_t50) - _t25*_t50 + 0.00036905884818587837*_t27*_t29*_t51 - _t31*_t50 - _t33*_t51 - _t45*_t46 - _t47*_t48 - _t47*_t49);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void f9(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  aux4(p, w, s, _hc0);
  double _hc1[6];
  aux6(p, w, s, _hc1);
  double _hc2[3];
  eb1(p, w, _hc2);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t3 = _hc2[0]*_t2;
  const double _t4 = 0.61500585282386622*_t3;
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = _t2*(-2.7660472546875852*_hc0[0] + 6.1249071197564637*_t5 + 2.498329285838687);
  const double _t7 = 0.1e1/(_t1*_t2);
  const double _t8 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t9 = 12.249814239512927*_hc0[0];
  const double _t10 = _t9 - 2.7660472546875852;
  const double _t11 = 0.0075666704254679267*_t2;
  const double _t12 = _t10*_t11;
  const double _t13 = -329.22106559999997*_hc0[0] + 0.729e3*_t5 + 297.35668047955966;
  const double _t14 = _t13*_t8;
  const double _t15 = _hc1[1]*_t14;
  const double _t16 = (0.1e1 / ((_hc0[0])));
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = _hc0[0]*_t3;
  const double _t19 = 3.3847844843765413*_t1 + 81.278266164980209*_t18 - _t6;
  const double _t20 = 0.022700011276403781*_t19;
  const double _t21 = (0.1e1 / ((_hc1[0])));
  const double _t22 = _hc1[1]*_t21;
  const double _t23 = 0.030266681701871707*_t19;
  const double _t24 = ((_hc0[1]) * (_hc0[1]));
  const double _t25 = 0.15366929192708806*_hc0[0];
  const double _t26 = 0.076834645963544029*_t5;
  const double _t27 = _hc0[0]*_hc2[0];
  const double _t28 = _t27*_t8;
  const double _t29 = 2.4600234112954649*_t28;
  const double _t30 = _hc1[1]*_t8;
  const double _t31 = _hc0[1]*_t30;
  const double _t32 = 4.9200468225909297*_hc2[0];
  const double _t33 = ((_hc1[1]) * (_hc1[1]));
  const double _t34 = ((_hc1[0]) * (_hc1[0]));
  const double _t35 = _t33*_t34;
  const double _t36 = 7.3800702338863946*_t27;
  const double _t37 = 0.1458e4*_hc0[0] - 329.22106559999997;
  const double _t38 = 0.00050858879080163699*_t37;
  const double _t39 = 0.00025429439540081849*_t14;
  const double _t40 = -0.25115721548989561*_hc0[0] + 0.55614184274159006*_t5 + 0.226848411842832;
  const double _t41 = _t16*_t20;
  const double _t42 = _t21*_t23;
  const double _t43 = (0.1e1 / (_t5));
  const double _t44 = _t43*(0.30733858385417617*_t1 + 7.3800702338863946*_t18 - 0.090800045105615124*_t6);
  const double _t45 = (0.1e1 / (_t34));
  const double _t46 = _t45*(0.51223097309029364*_t1 + 12.300117056477324*_t18 - 0.15133340850935853*_t6);
  const double _t47 = 0.18160009021123025*_t19;
  const double _t48 = 10.154353453129623*_t5;
  const double _t49 = 81.278266164980209*_t3;
  const double _t50 = _t10*_t2;
  const double _t51 = _hc0[1]*_t48 + _hc0[1]*_t49 - _hc0[1]*_t50 - 0.033607172124863999*_t15 + 325.11306465992084*_t27*_t30;
  const double _t52 = _hc2[1]*_t2;
  const double _t53 = 0.61500585282386622*_t52;
  const double _t54 = _hc0[1]*_hc0[3];
  const double _t55 = 2.4600234112954649*_t30;
  const double _t56 = _hc0[0]*_hc2[1];
  const double _t57 = _hc1[3]*_t8;
  const double _t58 = _hc0[1]*_t57;
  const double _t59 = _hc1[1]*_hc1[3];
  const double _t60 = _t34*_t59;
  const double _t61 = 0.00025429439540081849*_t37;
  const double _t62 = 0.090800045105615124*_t19;
  const double _t63 = _hc1[3]*_t21;
  const double _t64 = _hc0[3]*_t16;
  const double _t65 = 81.278266164980209*_hc0[0]*_t52 + _hc0[3]*_t48 + _hc0[3]*_t49 - _hc0[3]*_t50 - 0.033607172124863999*_hc1[3]*_t14 + 325.11306465992084*_hc1[3]*_t28;
  const double _t66 = ((_hc0[3]) * (_hc0[3]));
  const double _t67 = _hc0[3]*_t57;
  const double _t68 = ((_hc1[3]) * (_hc1[3]));
  const double _t69 = _t34*_t68;

  const double f = _t7*(_hc0[0]*_t4 + 0.02561154865451468*_t1 - 0.0075666704254679267*_t6);
  const double df_ds = _t7*(2.4600234112954649*_hc0[0]*_hc1[1]*_hc2[0]*_t8 + 0.61500585282386622*_hc0[1]*_hc2[0]*_t2 - _hc0[1]*_t12 + 0.076834645963544029*_hc0[1]*_t5 - 0.00025429439540081849*_t15 - _t17*_t20 - _t22*_t23);
  const double d2f_ds2 = _t7*(_hc0[2]*_t26 + _hc0[2]*_t4 - _hc0[2]*_t41 + _hc1[2]*_t29 - _hc1[2]*_t39 - _hc1[2]*_t42 - _t11*(_hc0[2]*_t9 - 2.7660472546875852*_hc0[2] + 12.249814239512927*_t24) + _t17*_t22*_t47 - 0.045400022552807562*_t17*_t51 - 0.060533363403743413*_t22*_t51 + _t24*_t25 + _t24*_t44 + _t31*_t32 - _t31*_t38 + _t33*_t46 + _t35*_t36 - _t35*_t40);
  const double df_dw = _t7*(_hc0[0]*_t53 - _hc0[3]*_t12 + _hc0[3]*_t26 + _hc0[3]*_t4 - _hc0[3]*_t41 + _hc1[3]*_t29 - _hc1[3]*_t39 - _hc1[3]*_t42);
  const double d2f_dw_ds = _t7*(_hc0[1]*_t53 + _hc0[3]*_hc2[0]*_t55 - _hc0[3]*_t30*_t61 + _hc1[4]*_t29 - _hc1[4]*_t39 - _hc1[4]*_t42 + 2.4600234112954649*_hc2[0]*_t58 - 0.00076288318620245559*_t13*_t60 + _t17*_t62*_t63 - 0.022700011276403781*_t17*_t65 + 0.15133340850935853*_t19*_t45*_t59 - 0.092690307123598353*_t2*_t54 + _t22*_t62*_t64 - 0.030266681701871707*_t22*_t65 + _t25*_t54 + _t36*_t60 + _t43*_t54*_t62 - 0.030266681701871707*_t51*_t63 - 0.022700011276403781*_t51*_t64 + _t55*_t56 - _t58*_t61);
  const double d2f_dw2 = _t7*(0.61500585282386622*_hc0[0]*_hc2[2]*_t2 + 1.2300117056477324*_hc0[3]*_t52 + _hc0[5]*_t26 + _hc0[5]*_t4 - _hc0[5]*_t41 + _hc1[5]*_t29 - _hc1[5]*_t39 - _hc1[5]*_t42 - _t11*(_hc0[5]*_t9 - 2.7660472546875852*_hc0[5] + 12.249814239512927*_t66) + _t25*_t66 + _t32*_t67 + _t36*_t69 - _t38*_t67 - _t40*_t69 + _t44*_t66 + _t46*_t68 + _t47*_t63*_t64 + 4.9200468225909297*_t56*_t57 - 0.060533363403743413*_t63*_t65 - 0.045400022552807562*_t64*_t65);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void t2t9(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  f2(p, w, s, _hc0);
  double _hc1[6];
  f3(p, w, s, _hc1);
  double _hc2[6];
  f4(p, w, s, _hc2);
  double _hc3[6];
  f5(p, w, s, _hc3);
  double _hc4[6];
  f6(p, w, s, _hc4);
  double _hc5[6];
  f7(p, w, s, _hc5);
  double _hc6[6];
  f8(p, w, s, _hc6);
  double _hc7[6];
  f9(p, w, s, _hc7);
  const double _t1 = _hc1[0]*w;
  const double _t2 = (w * w);
  const double _t3 = _hc2[0]*_t2;
  const double _t4 = (w * w * w);
  const double _t5 = _hc3[0]*_t4;
  const double _t6 = (w * w * w * w);
  const double _t7 = _hc4[0]*_t6;
  const double _t8 = pow(w, 0.5e1);
  const double _t9 = _hc5[0]*_t8;
  const double _t10 = pow(w, 0.6e1);
  const double _t11 = _hc6[0]*_t10;
  const double _t12 = pow(w, 0.7e1);
  const double _t13 = _hc7[0]*_t12;
  const double _t14 = _hc1[1]*w;
  const double _t15 = _hc2[1]*_t2;
  const double _t16 = _hc3[1]*_t4;
  const double _t17 = _hc4[1]*_t6;
  const double _t18 = _hc5[1]*_t8;
  const double _t19 = _hc6[1]*_t10;
  const double _t20 = _hc7[1]*_t12;
  const double _t21 = pow(w, 0.8e1);

  const double f = w*(_hc0[0] + _t1 + _t11 + _t13 + _t3 + _t5 + _t7 + _t9);
  const double df_ds = w*(_hc0[1] + _t14 + _t15 + _t16 + _t17 + _t18 + _t19 + _t20);
  const double d2f_ds2 = w*(_hc0[2] + _hc1[2]*w + _hc2[2]*_t2 + _hc3[2]*_t4 + _hc4[2]*_t6 + _hc5[2]*_t8 + _hc6[2]*_t10 + _hc7[2]*_t12);
  const double df_dw = _hc0[0] + _hc0[3]*w + _hc1[3]*_t2 + _hc2[3]*_t4 + _hc3[3]*_t6 + _hc4[3]*_t8 + _hc5[3]*_t10 + _hc6[3]*_t12 + _hc7[3]*_t21 + 0.2e1*_t1 + 0.7e1*_t11 + 0.8e1*_t13 + 0.3e1*_t3 + 0.4e1*_t5 + 0.5e1*_t7 + 0.6e1*_t9;
  const double d2f_dw_ds = _hc0[1] + _hc0[4]*w + _hc1[4]*_t2 + _hc2[4]*_t4 + _hc3[4]*_t6 + _hc4[4]*_t8 + _hc5[4]*_t10 + _hc6[4]*_t12 + _hc7[4]*_t21 + 0.2e1*_t14 + 0.3e1*_t15 + 0.4e1*_t16 + 0.5e1*_t17 + 0.6e1*_t18 + 0.7e1*_t19 + 0.8e1*_t20;
  const double d2f_dw2 = 0.2e1*_hc0[3] + _hc0[5]*w + 0.2e1*_hc1[0] + 0.4e1*_hc1[3]*w + _hc1[5]*_t2 + 0.6e1*_hc2[0]*w + 0.6e1*_hc2[3]*_t2 + _hc2[5]*_t4 + 0.12e2*_hc3[0]*_t2 + 0.8e1*_hc3[3]*_t4 + _hc3[5]*_t6 + 0.20e2*_hc4[0]*_t4 + 0.10e2*_hc4[3]*_t6 + _hc4[5]*_t8 + 0.30e2*_hc5[0]*_t6 + 0.12e2*_hc5[3]*_t8 + _hc5[5]*_t10 + 0.42e2*_hc6[0]*_t8 + 0.14e2*_hc6[3]*_t10 + _hc6[5]*_t12 + 0.56e2*_hc7[0]*_t10 + 0.16e2*_hc7[3]*_t12 + _hc7[5]*_t21;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void term1(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  term1_largew(p, w, s, _hc0);
  const double _t1 = w > 0.14e2;
  const double _t2 = my_piecewise3(_t1, 0.14e2, w);
  const double _t3 = my_piecewise3(_t1, 0, 0.1e1);
  const double _t4 = my_piecewise3(_t1, 0, 0);
  const double _t5 = (_t3 * _t3);
  double _hc1[6];
  t1(p, _t2, s, _hc1);
  double _hc2[6];
  t10(p, _t2, s, _hc2);
  double _hc3[6];
  t2t9(p, _t2, s, _hc3);

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0] + _hc2[0] + _hc3[0]);
  const double df_ds = my_piecewise3(_t1, _hc0[1], _hc1[1] + _hc2[1] + _hc3[1]);
  const double d2f_ds2 = my_piecewise3(_t1, _hc0[2], _hc1[2] + _hc2[2] + _hc3[2]);
  const double df_dw = my_piecewise3(_t1, _hc0[3], _t3*(_hc1[3] + _hc2[3] + _hc3[3]));
  const double d2f_dw_ds = my_piecewise3(_t1, _hc0[4], _t3*(_hc1[4] + _hc2[4] + _hc3[4]));
  const double d2f_dw2 = my_piecewise3(_t1, _hc0[5], _hc1[3]*_t4 + _hc1[5]*_t5 + _hc2[3]*_t4 + _hc2[5]*_t5 + _hc3[3]*_t4 + _hc3[5]*_t5);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void f_wpbeh0(const xc_func_type *p, double w, double s, double *out) {
  double _hc0[6];
  term1(p, w, s, _hc0);
  double _hc1[3];
  term2(p, s, _hc1);
  double _hc2[6];
  term3(p, w, s, _hc2);
  double _hc3[6];
  term4(p, w, s, _hc3);
  double _hc4[6];
  term5(p, w, s, _hc4);

  const double f = -0.8e1 / 0.9e1*(_hc0[0] + _hc1[0] + _hc2[0] + _hc3[0] + _hc4[0]);
  const double df_ds = -0.8e1 / 0.9e1*(_hc0[1] + _hc1[1] + _hc2[1] + _hc3[1] + _hc4[1]);
  const double d2f_ds2 = -0.8e1 / 0.9e1*(_hc0[2] + _hc1[2] + _hc2[2] + _hc3[2] + _hc4[2]);
  const double df_dw = -0.8e1 / 0.9e1*(_hc0[3] + _hc2[3] + _hc3[3] + _hc4[3]);
  const double d2f_dw_ds = -0.8e1 / 0.9e1*(_hc0[4] + _hc2[4] + _hc3[4] + _hc4[4]);
  const double d2f_dw2 = -0.8e1 / 0.9e1*(_hc0[5] + _hc2[5] + _hc3[5] + _hc4[5]);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dw;
  out[4] = d2f_dw_ds;
  out[5] = d2f_dw2;
}

static inline void f_wpbeh(const xc_func_type *p, double rs, double z, double x, double *out) {
  const double _t1 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t2 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1;
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = my_piecewise3(_t4, POW_1_3(p->zeta_threshold), POW_1_3(_t3));
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = p->cam_omega/M_CBRTPI;
  const double _t8 = _t7*rs;
  const double _t9 = _t6*_t8;
  const double _t10 = POW_1_3(0.12e2);
  const double _t11 = (0.1e1 / 0.3e1)*_t10;
  const double _t15 = (0.1e1 / (_t5 * _t5));
  const double _t16 = my_piecewise3(_t4, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t17 = _t15*_t16*_t8;
  const double _t20 = (_t16 * _t16);
  const double _t24 = (0.1e1 / 0.9e1)*_t15;
  double _hc0[3];
  s_scaling_2(p, _t2*x, _hc0);
  const double _t12 = 1.0000000000000001e-15 > _hc0[0];
  const double _t13 = my_piecewise3(_t12, 0, _hc0[1]*_t2);
  double _hc1[6];
  f_wpbeh0(p, _t11*_t9, my_piecewise3(_t12, 1.0000000000000001e-15, _hc0[0]), _hc1);
  const double _t14 = _hc1[3]*_t10;
  const double _t18 = _hc1[4]*_t11*_t13;
  const double _t19 = 0.3e1*_t14;
  const double _t21 = _t14*_t6;
  const double _t22 = POW_1_3(0.18e2)*_hc1[5];
  const double _t23 = _t15*_t22;

  const double f = _hc1[0];
  const double df_dx = _hc1[1]*_t13;
  const double d2f_dx2 = _hc1[1]*my_piecewise3(_t12, 0, (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*_hc0[2]/(M_PI * M_CBRTPI)) + _hc1[2]*(_t13 * _t13);
  const double df_dz = -0.1e1 / 0.3e1*_t14*_t17;
  const double d2f_dz_dx = -_t17*_t18;
  const double d2f_dz2 = _t24*_t8*(-_t19*my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3) * POW_1_3(_t3))) + 0.6e1*_t20*_t21 + 0.2e1*_t20*_t23*_t8);
  const double df_drs = (0.1e1 / 0.3e1)*_t21*_t7;
  const double d2f_drs_dx = _t18*_t6*_t7;
  const double d2f_drs_dz = -_t16*_t24*_t7*(_t19 + 0.2e1*_t22*_t9);
  const double d2f_drs2 = (0.2e1 / 0.9e1)*_t1*_t23*((p->cam_omega) * (p->cam_omega));

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = df_dz;
  out[4] = d2f_dz_dx;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dx;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc1[10];
  f_wpbeh(p, _t1, _hc0[0], M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc1);
  double _hc2[6];
  lda_x_spin(p, _t1, _hc0[0], _hc2);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = M_CBRT2;
  const double _t5 = sqrt(gaa);
  const double _t6 = _t4*_t5;
  const double _t7 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc1[10];
  f_wpbeh(p, _t2, _hc0[0], _t3*_t6, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t2, _hc0[0], _hc2);
  const double _t8 = my_piecewise3(_t7, 0, _hc1[0]*_hc2[0]);

  const double zk = 0.2e1*_t8;
  const double dF_dna = 0.2e1*_t8 + 0.2e1*na*my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t3*(_hc1[0]*_hc2[3]*_t1 + _hc2[0]*(0.8e1*_hc1[1]*_t6/na + _hc1[6]*_t1)));
  const double dF_dgaa = 0.2e1*na*my_piecewise3(_t7, 0, (0.1e1 / 0.2e1)*_hc1[1]*_hc2[0]*_t3*_t4/_t5);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.6e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = sqrt(gaa);
  const double _t7 = M_CBRT2;
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t15 = (0.1e1 / (na));
  const double _t16 = 0.8e1*_t7;
  const double _t17 = _t15*_t16*_t6;
  const double _t20 = (0.1e1 / (_t6));
  const double _t24 = 0.2e1*na;
  const double _t25 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t26 = POW_1_3(0.12e2)*_t1*_t2;
  double _hc1[10];
  f_wpbeh(p, _t5, _hc0[0], _t10, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t5, _hc0[0], _hc2);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t13 = _hc1[0]*_hc2[3]*_t3;
  const double _t14 = _hc1[6]*_t3;
  const double _t18 = _hc1[1]*_t17 + _t14;
  const double _t19 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t8*(_hc2[0]*_t18 + _t13));
  const double _t21 = _hc1[1]*_t20;
  const double _t22 = _hc2[0]*_t9;
  const double _t23 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t21*_t22);

  const double zk = 0.2e1*_t12;
  const double dF_dna = 0.2e1*_t12 + 0.2e1*_t19*na;
  const double dF_dgaa = _t23*_t24;
  const double d2F_dna2 = 0.4e1*_t19 + 0.2e1*na*my_piecewise3(_t11, 0, (0.1e1 / 0.36e2)*_t25*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[0]*_hc2[5]*_t1/(M_CBRTPI * M_CBRTPI) + _hc2[0]*(0.112e3*_hc1[1]*_t15*_t6*_t7 + 0.8e1*_t10*(_hc1[2]*_t17 + _hc1[7]*_t3) + 0.8e1*_t14 + _t4*(_hc1[7]*_t17 + _hc1[9]*_t3)) + 0.2e1*_hc2[3]*_t18*_t4 + 0.8e1*_t13));
  const double d2F_dna_dgaa = 0.2e1*_t23 + 0.2e1*na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_t25*(_hc2[0]*(0.8e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc1[2]*_t8 + _hc1[7]*_t20*_t26 + _t16*_t21) + _hc2[3]*_t21*_t26));
  const double d2F_dgaa2 = _t24*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t22*(-_hc1[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc1[2]*_t7*_t8/gaa));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[10];
  f_wpbeh(p, _t4, _hc0[0], sqrt(gaa)/(na * POW_1_3(na)), _hc1);
  double _hc2[6];
  lda_x_spin(p, _t4, _hc0[0], _hc2);
  double _hc3[3];
  z_thr(p, -_t3, _hc3);
  double _hc4[10];
  f_wpbeh(p, _t4, _hc3[0], sqrt(gbb)/(nb * POW_1_3(nb)), _hc4);
  double _hc5[6];
  lda_x_spin(p, _t4, _hc3[0], _hc5);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc4[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5/POW_1_3(_t2);
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t12 = -_t1 - p->dens_threshold <= 0;
  const double _t14 = _t5/(_t2 * POW_1_3(_t2));
  const double _t16 = 0.6e1*_t3;
  const double _t17 = _t16*(_t4 - 0.1e1);
  const double _t23 = _t16*(_t4 + 0.1e1);
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[10];
  f_wpbeh(p, _t6, _hc0[0], _t7*_t8, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t6, _hc0[0], _hc2);
  double _hc3[3];
  z_thr(p, -_t4, _hc3);
  double _hc4[10];
  f_wpbeh(p, _t6, _hc3[0], _t10*_t9, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t6, _hc3[0], _hc5);
  const double _t13 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t12, 0, _hc4[0]*_hc5[0]);
  const double _t15 = -_hc5[3]*_t14;
  const double _t18 = _hc3[1]*_t17;
  const double _t19 = _hc4[6]*_t14;
  const double _t20 = _hc2[3]*_t14;
  const double _t21 = _hc0[1]*_t17;
  const double _t22 = _hc1[6]*_t14;
  const double _t24 = _hc0[1]*_t23;
  const double _t25 = _hc3[1]*_t23;

  const double zk = _t13;
  const double dF_dna = _t13 + _t2*(my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc1[0]*(_hc2[1]*_t21 + _t20) - 0.1e1 / 0.6e1*_hc2[0]*(0.8e1*_hc1[1]*_t7/(na * na * POW_1_3(na)) + _hc1[3]*_t21 + _t22)) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[1]*_t18 + _t15) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[3]*_t18 - _t19)));
  const double dF_dnb = _t13 + _t2*(my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc1[0]*(_hc2[1]*_t24 + _t20) - 0.1e1 / 0.6e1*_hc2[0]*(_hc1[3]*_t24 + _t22)) + my_piecewise3(_t12, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[1]*_t25 + _t15) - 0.1e1 / 0.6e1*_hc5[0]*(0.8e1*_hc4[1]*_t9/(nb * nb * POW_1_3(nb)) - _hc4[3]*_t25 + _t19)));
  const double dF_dgaa = _t2*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[1]*_hc2[0]*_t8/_t7);
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_hc4[1]*_hc5[0]*_t10/_t9);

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
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t7 = (0.1e1 / 0.2e1)*_t6/POW_1_3(_t3);
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = -p->dens_threshold + na <= 0;
  const double _t13 = -_t1 - p->dens_threshold <= 0;
  const double _t15 = _t6/(_t3 * POW_1_3(_t3));
  const double _t17 = 0.6e1*_t4;
  const double _t19 = _t5 - 0.1e1;
  const double _t30 = 0.8e1/(na * na * POW_1_3(na));
  const double _t31 = _t30*_t8;
  const double _t37 = _t5 + 0.1e1;
  const double _t45 = 0.8e1/(nb * nb * POW_1_3(nb));
  const double _t46 = _t10*_t45;
  const double _t50 = (0.1e1 / (_t8));
  const double _t54 = (0.1e1 / (_t10));
  const double _t58 = 0.8e1*_t6/(_t3 * _t3 * POW_1_3(_t3));
  const double _t60 = (0.1e1 / (_t3 * _t3));
  const double _t61 = 0.72e2*_t60;
  const double _t63 = 0.36e2*(_t19 * _t19);
  const double _t87 = 0.72e2*_t2/(_t3 * _t3 * _t3);
  const double _t90 = 0.36e2*_t37;
  const double _t93 = _t19*_t90;
  const double _t102 = 0.36e2*(_t37 * _t37);
  const double _t108 = (0.1e1 / 0.12e2)*_t9;
  const double _t109 = (0.1e1 / 0.12e2)*_t11;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[10];
  f_wpbeh(p, _t7, _hc0[0], _t8*_t9, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t7, _hc0[0], _hc2);
  double _hc3[3];
  z_thr(p, -_t5, _hc3);
  double _hc4[10];
  f_wpbeh(p, _t7, _hc3[0], _t10*_t11, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t7, _hc3[0], _hc5);
  const double _t14 = my_piecewise3(_t12, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t13, 0, _hc4[0]*_hc5[0]);
  const double _t16 = -_hc5[3]*_t15;
  const double _t18 = _hc3[1]*_t17;
  const double _t20 = _hc5[1]*_t19;
  const double _t21 = _t16 + _t18*_t20;
  const double _t22 = _hc4[6]*_t15;
  const double _t23 = _hc4[3]*_t18;
  const double _t24 = _t19*_t23 - _t22;
  const double _t25 = my_piecewise3(_t13, 0, (0.1e1 / 0.6e1)*_hc4[0]*_t21 + (0.1e1 / 0.6e1)*_hc5[0]*_t24);
  const double _t26 = _hc2[3]*_t15;
  const double _t27 = _hc0[1]*_t19;
  const double _t28 = _hc2[1]*_t27;
  const double _t29 = _t17*_t28 + _t26;
  const double _t32 = _hc1[6]*_t15;
  const double _t33 = _hc1[3]*_t17;
  const double _t34 = _hc1[1]*_t31 + _t27*_t33 + _t32;
  const double _t35 = my_piecewise3(_t12, 0, -0.1e1 / 0.6e1*_hc1[0]*_t29 - 0.1e1 / 0.6e1*_hc2[0]*_t34);
  const double _t36 = _t25 + _t35;
  const double _t38 = _hc0[1]*_t37;
  const double _t39 = _t17*_t38;
  const double _t40 = _hc2[1]*_t39 + _t26;
  const double _t41 = _t32 + _t33*_t38;
  const double _t42 = my_piecewise3(_t12, 0, -0.1e1 / 0.6e1*_hc1[0]*_t40 - 0.1e1 / 0.6e1*_hc2[0]*_t41);
  const double _t43 = _t18*_t37;
  const double _t44 = _hc5[1]*_t43 + _t16;
  const double _t47 = _hc4[1]*_t46 + _t22 - _t23*_t37;
  const double _t48 = my_piecewise3(_t13, 0, (0.1e1 / 0.6e1)*_hc4[0]*_t44 - 0.1e1 / 0.6e1*_hc5[0]*_t47);
  const double _t49 = _t42 + _t48;
  const double _t51 = _hc1[1]*_t50;
  const double _t52 = _hc2[0]*_t9;
  const double _t53 = my_piecewise3(_t12, 0, (0.1e1 / 0.2e1)*_t51*_t52);
  const double _t55 = _hc4[1]*_t54;
  const double _t56 = _hc5[0]*_t11;
  const double _t57 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t55*_t56);
  const double _t59 = _hc5[3]*_t58;
  const double _t62 = _hc3[1]*_t61;
  const double _t64 = _hc3[2]*_t60;
  const double _t65 = _t63*_t64;
  const double _t66 = -_hc5[5]*_t15;
  const double _t67 = _t18*_t19;
  const double _t68 = -_hc5[4]*_t15;
  const double _t69 = _hc4[6]*_t58;
  const double _t70 = _hc4[3]*_t62;
  const double _t71 = _hc4[9]*_t15;
  const double _t72 = _hc4[8]*_t15;
  const double _t73 = _hc2[3]*_t58;
  const double _t74 = _hc2[1]*_t60;
  const double _t75 = _hc0[2]*_t63;
  const double _t76 = _hc2[5]*_t15;
  const double _t77 = _t17*_t27;
  const double _t78 = _hc2[4]*_t15;
  const double _t79 = _hc1[6]*_t58;
  const double _t80 = _hc1[3]*_t61;
  const double _t81 = _hc1[3]*_t60;
  const double _t82 = _hc1[2]*_t30;
  const double _t83 = _hc1[7]*_t15;
  const double _t84 = _hc1[4]*_t77;
  const double _t85 = _hc1[9]*_t15;
  const double _t86 = _hc1[8]*_t15;
  const double _t88 = _hc3[1]*_t87;
  const double _t89 = _hc5[2]*_t43 + _t68;
  const double _t91 = -_t15*(_hc5[4]*_t43 + _t66) + _t59;
  const double _t92 = _hc4[4]*_t46 - _hc4[5]*_t43 + _t72;
  const double _t94 = _t15*(_hc4[7]*_t46 - _hc4[8]*_t43 + _t71) + _t69;
  const double _t95 = _hc2[2]*_t39 + _t78;
  const double _t96 = _hc0[1]*_t87;
  const double _t97 = _hc0[2]*_t93;
  const double _t98 = _t15*(_hc2[4]*_t39 + _t76) + _t73;
  const double _t99 = _hc1[4]*_t39 + _t83;
  const double _t100 = _hc1[5]*_t39 + _t86;
  const double _t101 = _t15*(_hc1[8]*_t39 + _t85) + _t79;
  const double _t103 = _hc0[2]*_t102;
  const double _t104 = _t102*_t64;
  const double _t105 = _hc4[2]*_t45;
  const double _t106 = _hc4[7]*_t15;
  const double _t107 = _hc4[4]*_t43;

  const double zk = _t14;
  const double dF_dna = _t14 + _t3*_t36;
  const double dF_dnb = _t14 + _t3*_t49;
  const double dF_dgaa = _t3*_t53;
  const double dF_dgab = 0;
  const double dF_dgbb = _t3*_t57;
  const double d2F_dna2 = 0.2e1*_t25 + _t3*(my_piecewise3(_t12, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_t15*(_hc2[4]*_t77 + _t76) + _t28*_t61 + _t73 + _t74*_t75 + _t77*(_hc2[2]*_t77 + _t78)) + (0.1e1 / 0.36e2)*_hc2[0]*(0.112e3*_hc1[1]*_t8/(na * na * na * POW_1_3(na)) + _t15*(_hc1[7]*_t31 + _hc1[8]*_t77 + _t85) + _t27*_t80 + _t31*(_t8*_t82 + _t83 + _t84) + _t75*_t81 + _t77*(_hc1[4]*_t31 + _hc1[5]*_t77 + _t86) + _t79) + (0.1e1 / 0.18e2)*_t29*_t34) + my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_hc4[0]*(_hc5[1]*_t65 - _t15*(_hc5[4]*_t67 + _t66) - _t20*_t62 + _t59 + _t67*(_hc5[2]*_t67 + _t68)) + (0.1e1 / 0.36e2)*_hc5[0]*(_hc4[3]*_t65 - _t15*(_hc4[8]*_t67 - _t71) - _t19*_t70 + _t67*(_hc4[5]*_t67 - _t72) + _t69) + (0.1e1 / 0.18e2)*_t21*_t24)) + 0.2e1*_t35;
  const double d2F_dna_dnb = _t3*(my_piecewise3(_t12, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_hc2[1]*_t96 + _t74*_t97 + _t77*_t95 + _t98) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[3]*_t96 + _t100*_t77 + _t101 + _t31*_t99 + _t81*_t97) + (0.1e1 / 0.36e2)*_t29*_t41 + (0.1e1 / 0.36e2)*_t34*_t40) + my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_hc4[0]*(-_hc5[1]*_t88 + _t20*_t64*_t90 + _t67*_t89 + _t91) + (0.1e1 / 0.36e2)*_hc5[0]*(_hc4[3]*_t64*_t93 - _hc4[3]*_t88 - _t67*_t92 + _t94) - 0.1e1 / 0.36e2*_t21*_t47 + (0.1e1 / 0.36e2)*_t24*_t44)) + _t36 + _t49;
  const double d2F_dnb2 = _t3*(my_piecewise3(_t12, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_t103*_t74 + 0.72e2*_t38*_t74 + _t39*_t95 + _t98) + (0.1e1 / 0.36e2)*_hc2[0]*(_t100*_t39 + _t101 + _t103*_t81 + _t38*_t80) + (0.1e1 / 0.18e2)*_t40*_t41) + my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_hc4[0]*(_hc5[1]*_t104 - _hc5[1]*_t37*_t62 + _t43*_t89 + _t91) + (0.1e1 / 0.36e2)*_hc5[0]*(0.112e3*_hc4[1]*_t10/(nb * nb * nb * POW_1_3(nb)) + _hc4[3]*_t104 - _t37*_t70 - _t43*_t92 + _t46*(_t10*_t105 + _t106 - _t107) + _t94) - 0.1e1 / 0.18e2*_t44*_t47)) + 0.2e1*_t42 + 0.2e1*_t48;
  const double d2F_dna_dgaa = _t3*my_piecewise3(_t12, 0, -_t108*(_hc2[0]*(_t50*_t83 + _t50*_t84 + 0.8e1*_t51/na + _t82) + _t29*_t51)) + _t53;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t3*my_piecewise3(_t13, 0, _t109*_t54*(_hc4[1]*_t21 + _hc5[0]*(_hc4[4]*_t67 - _t106))) + _t57;
  const double d2F_dnb_dgaa = _t3*my_piecewise3(_t12, 0, -_t108*_t50*(_hc1[1]*_t40 + _hc2[0]*_t99)) + _t53;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t3*my_piecewise3(_t13, 0, _t109*(-_hc5[0]*(_t105 + _t106*_t54 - _t107*_t54 + 0.8e1*_t55/nb) + _t44*_t55)) + _t57;
  const double d2F_dgaa2 = _t3*my_piecewise3(_t12, 0, (0.1e1 / 0.4e1)*_t52*(-_hc1[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc1[2]*_t9/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t3*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t56*(-_hc4[1]/pow(gbb, 0.3e1 / 0.2e1) + _hc4[2]*_t11/gbb));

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
}
#endif
