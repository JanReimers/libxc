/*
  Generated from python/lda_exc/lda_c_pk09.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pk09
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

static inline void f_r(const xc_func_type *p, double rs, double *out) {
  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);
  const double _t3 = (rs * rs * rs * rs);
  const double _t4 = 54.403433137390837*_t1 - 25.15400990418799*_t2 + 1.0*_t3 + 16.266312944424241*rs - 109.7426349321691;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = 49.341312958396707*_t1 - 23.82423721683793*_t2 + 0.94408074169510479*_t3 + 0.00029303914417833798*pow(rs, 0.5e1) + 24.005021512787114*rs - 113.69336978972719;
  const double _t7 = _t5*_t6;
  const double _t8 = -75.46202971256397*_t1 + 4.0*_t2 + 108.80686627478167*rs + 16.266312944424241;
  const double _t9 = -71.472711650513791*_t1 + 3.7763229667804192*_t2 + 0.00146519572089169*_t3 + 98.682625916793415*rs + 24.005021512787114;

  const double f = _t7;
  const double df_drs = _t5*(-_t7*_t8 + _t9);
  const double d2f_drs2 = _t5*(11.328968900341258*_t1 + 0.0058607828835667598*_t2 - 0.2e1*_t5*_t8*_t9 - _t7*(12.0*_t1 - 150.92405942512794*rs + 108.80686627478167) - 142.94542330102758*rs + 98.682625916793415 + _t6*_t8*(-150.92405942512794*_t1 + 8.0*_t2 + 217.61373254956335*rs + 32.532625888848483)/(_t4 * _t4));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void f_s(const xc_func_type *p, double z, double *out) {
  const double _t1 = (z * z);
  const double _t2 = (z * z * z);
  const double _t3 = -2.5218818358694818*_t1 + 1.0*_t2 + 2.0970850588349074*z - 0.5778610319323943;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = 1.4269304149842164*_t1 - 0.58034406381224798*_t2 + 0.0109912236729144*(z * z * z * z) - 1.1801314654631911*z + 0.32481568604919886;
  const double _t6 = _t4*_t5;
  const double _t7 = 2.8538608299684328*z;
  const double _t8 = 1.7410321914367439*_t1;
  const double _t9 = 0.0439648946916576*_t2;
  const double _t10 = 3.0*_t1 - 5.0437636717389636*z + 2.0970850588349074;

  const double f = -_t6;
  const double df_dz = _t4*(_t10*_t6 - _t7 + _t8 - _t9 + 1.1801314654631911);
  const double d2f_dz2 = _t4*(-0.1318946840749728*_t1 + 0.2e1*_t10*_t4*(_t7 - _t8 + _t9 - 1.1801314654631911) - _t10*_t5*(6.0*_t1 - 10.087527343477927*z + 4.1941701176698147)/(_t3 * _t3) + _t4*_t5*(6.0*z - 5.0437636717389636) + 3.4820643828734879*z - 2.8538608299684328);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void ss(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  f_r(p, rs, _hc0);
  double _hc1[3];
  f_s(p, z, _hc1);
  const double _t1 = 1.28*_hc0[0];
  const double _t2 = 1.28*_hc0[1];

  const double f = _hc1[0]*_t1;
  const double df_dz = _hc1[1]*_t1;
  const double d2f_dz2 = _hc1[2]*_t1;
  const double df_drs = _hc1[0]*_t2;
  const double d2f_drs_dz = _hc1[1]*_t2;
  const double d2f_drs2 = 1.28*_hc0[2]*_hc1[0];

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void alpha_z(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  ss(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = pow(p->zeta_threshold, _hc0[0]);
  const double _t4 = pow(_t1, _hc0[0]);
  const double _t5 = z - 0.1e1;
  const double _t6 = -_t5;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = pow(_t6, _hc0[0]);
  const double _t9 = my_piecewise3(_t2, _t3, _t4) + my_piecewise3(_t7, _t3, _t8);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = log(p->zeta_threshold);
  const double _t12 = _t11*_t3;
  const double _t13 = _hc0[1]*_t12;
  const double _t14 = log(_t1);
  const double _t15 = (0.1e1 / (_t1));
  const double _t16 = _hc0[0]*_t15 + _hc0[1]*_t14;
  const double _t17 = (0.1e1 / (_t6));
  const double _t18 = log(_t6);
  const double _t19 = _hc0[0]*_t17 - _hc0[1]*_t18;
  const double _t20 = my_piecewise3(_t2, _t13, _t16*_t4) + my_piecewise3(_t7, _t13, -_t19*_t8);
  const double _t21 = 0.2e1/(_t9 * _t9);
  const double _t22 = _t12*(((_hc0[1]) * (_hc0[1]))*_t11 + _hc0[2]);
  const double _t23 = 0.2e1*_hc0[1];
  const double _t24 = _hc0[3]*_t12;
  const double _t25 = _hc0[3]*_t14;
  const double _t26 = _hc0[3]*_t18;
  const double _t27 = my_piecewise3(_t2, _t24, _t25*_t4) + my_piecewise3(_t7, _t24, _t26*_t8);
  const double _t28 = _t12*(_hc0[1]*_hc0[3]*_t11 + _hc0[4]);
  const double _t29 = ((_hc0[3]) * (_hc0[3]));
  const double _t30 = _t12*(_hc0[5] + _t11*_t29);

  const double f = 0.2e1*_t10;
  const double df_dz = -_t20*_t21;
  const double d2f_dz2 = _t21*(0.2e1*_t10*(_t20 * _t20) - my_piecewise3(_t2, _t22, _t4*(-_hc0[0]/(_t1 * _t1) + _hc0[2]*_t14 + _t15*_t23 + (_t16 * _t16))) - my_piecewise3(_t7, _t22, _t8*(-_hc0[0]/(_t6 * _t6) + _hc0[2]*_t18 - _t17*_t23 + (_t19 * _t19))));
  const double df_drs = -_t21*_t27;
  const double d2f_drs_dz = _t21*(0.2e1*_t10*_t20*_t27 - my_piecewise3(_t2, _t28, _t4*(_hc0[3]*_t15 + _hc0[4]*_t14 + _t16*_t25)) - my_piecewise3(_t7, _t28, _t8*(_hc0[3]/_t5 + _hc0[4]*_t18 - _t19*_t26)));
  const double d2f_drs2 = _t21*(0.2e1*_t10*(_t27 * _t27) - my_piecewise3(_t2, _t30, _t14*_t4*(_hc0[5] + _t14*_t29)) - my_piecewise3(_t7, _t30, _t18*_t8*(_hc0[5] + _t18*_t29)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void alpha_n(const xc_func_type *p, double rs, double *out) {
  const double _t1 = POW_1_3(rs);
  const double _t2 = exp(-0.46958449007619002*_t1);
  const double _t3 = (POW_1_3(rs) * POW_1_3(rs));
  const double _t4 = exp(-1.7093947680216799*_t1);
  const double _t5 = (0.1e1 / (_t3));
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = (0.1e1 / (rs));

  const double f = 0.077123208419481004*_t1*_t2 + 0.59934325690351498*_t3*_t4 + 0.41081146652127998;
  const double df_drs = 0.025707736139826999*_t2*_t5 - 0.012071954166233903*_t2*_t6 + 0.39956217126900995*_t4*_t6 - 0.34150474253331398*_t4;
  const double d2f_drs2 = 0.0018896008137913613*_t2*_t7 - 0.017138490759884665*_t2/(rs * POW_1_3(rs) * POW_1_3(rs)) + 0.19458880671367923*_t4*_t5 - 0.22766982835554264*_t4*_t7 - 0.13318739042300332*_t4/(rs * POW_1_3(rs));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void alpha_eff(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  alpha_n(p, rs, _hc0);
  double _hc1[6];
  alpha_z(p, rs, z, _hc1);

  const double f = _hc0[0]*_hc1[0];
  const double df_dz = _hc0[0]*_hc1[1];
  const double d2f_dz2 = _hc0[0]*_hc1[2];
  const double df_drs = _hc0[0]*_hc1[3] + _hc0[1]*_hc1[0];
  const double d2f_drs_dz = _hc0[0]*_hc1[4] + _hc0[1]*_hc1[1];
  const double d2f_drs2 = _hc0[0]*_hc1[5] + 0.2e1*_hc0[1]*_hc1[3] + _hc0[2]*_hc1[0];

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void beta_eff(const xc_func_type *p, double rs, double *out) {
  const double _t1 = POW_1_3(rs);
  const double _t2 = exp(-0.837303782322808*_t1);
  const double _t3 = exp(-1.03665759464352*_t1);

  const double f = 2.619709858963178*_t1*_t3 - 2.22609499098519*_t2*pow(rs, 0.1e1 / 0.4e1) + 0.53807448350043696;
  const double df_drs = -0.5565237477462975*_t2/pow(rs, 0.3e1 / 0.4e1) + 0.62130591858725225*_t2/pow(rs, 0.5e1 / 0.12e2) + 0.87323661965439267*_t3/(POW_1_3(rs) * POW_1_3(rs)) - 0.90524737368556105*_t3/_t1;
  const double d2f_drs2 = 0.41739281080972312*_t2/pow(rs, 0.7e1 / 0.4e1) - 0.17340726520421764*_t2/pow(rs, 0.13e2 / 0.12e2) - 0.10355098643120871*_t2/pow(rs, 0.17e2 / 0.12e2) + 0.31281052165407915*_t3/rs - 6.9388939039072284e-18*_t3/(rs * POW_1_3(rs)) - 0.58215774643626178*_t3/(rs * POW_1_3(rs) * POW_1_3(rs));

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void k_fs(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = POW_1_3(0.18e2)*M_CBRTPI;
  const double _t4 = _t3*my_piecewise3(_t2, POW_1_3(p->zeta_threshold), POW_1_3(_t1));
  const double _t5 = (0.1e1 / 0.2e1)/rs;
  const double _t6 = my_piecewise3(_t2, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t7 = _t3*_t5;
  const double _t8 = (0.1e1 / 0.2e1)/(rs * rs);

  const double f = _t4*_t5;
  const double df_dz = _t6*_t7;
  const double d2f_dz2 = _t7*my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double df_drs = -_t4*_t8;
  const double d2f_drs_dz = -_t3*_t6*_t8;
  const double d2f_drs2 = _t4/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void k_uu(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  alpha_eff(p, rs, z, _hc0);
  double _hc1[6];
  k_fs(p, rs, z, _hc1);

  const double f = _hc0[0]*_hc1[0];
  const double df_dz = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0];
  const double d2f_dz2 = _hc0[0]*_hc1[2] + 0.2e1*_hc0[1]*_hc1[1] + _hc0[2]*_hc1[0];
  const double df_drs = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0];
  const double d2f_drs_dz = _hc0[0]*_hc1[4] + _hc0[1]*_hc1[3] + _hc0[3]*_hc1[1] + _hc0[4]*_hc1[0];
  const double d2f_drs2 = _hc0[0]*_hc1[5] + 0.2e1*_hc0[3]*_hc1[3] + _hc0[5]*_hc1[0];

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void k_dd(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = -z;
  double _hc0[6];
  alpha_eff(p, rs, _t1, _hc0);
  double _hc1[6];
  k_fs(p, rs, _t1, _hc1);

  const double f = _hc0[0]*_hc1[0];
  const double df_dz = -_hc0[0]*_hc1[1] - _hc0[1]*_hc1[0];
  const double d2f_dz2 = _hc0[0]*_hc1[2] + 0.2e1*_hc0[1]*_hc1[1] + _hc0[2]*_hc1[0];
  const double df_drs = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0];
  const double d2f_drs_dz = -_hc0[0]*_hc1[4] - _hc0[1]*_hc1[3] - _hc0[3]*_hc1[1] - _hc0[4]*_hc1[0];
  const double d2f_drs2 = _hc0[0]*_hc1[5] + 0.2e1*_hc0[3]*_hc1[3] + _hc0[5]*_hc1[0];

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void k_ud(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  k_fs(p, rs, z, _hc0);
  double _hc1[6];
  k_fs(p, rs, -z, _hc1);
  double _hc2[3];
  beta_eff(p, rs, _hc2);
  const double _t1 = _hc0[0]*_hc1[0];
  const double _t2 = _hc0[0] + _hc1[0];
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.2e1*_t3;
  const double _t5 = _hc2[0]*_t4;
  const double _t6 = _hc0[0]*_hc1[1];
  const double _t7 = _hc0[1] - _hc1[1];
  const double _t8 = _t1*_t3;
  const double _t9 = _t4*_t7;
  const double _t10 = _hc0[1]*_hc1[0];
  const double _t11 = (0.1e1 / (_t2 * _t2));
  const double _t12 = 0.2e1*_t1*_t11;
  const double _t13 = _hc2[1]*_t1;
  const double _t14 = _hc1[3]*_hc2[0];
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = _hc1[0]*_hc2[0];
  const double _t17 = _hc0[3]*_t16;
  const double _t18 = _hc0[3] + _hc1[3];
  const double _t19 = _hc2[0]*_t18;
  const double _t20 = _hc0[0]*_hc2[0];
  const double _t21 = _hc2[0]*_t8;
  const double _t22 = _t3*_t7;
  const double _t23 = 0.2e1*_hc2[1];
  const double _t24 = _t18*_t4;

  const double f = _t1*_t5;
  const double df_dz = _t5*(_hc0[1]*_hc1[0] - _t6 - _t7*_t8);
  const double d2f_dz2 = _t5*(_hc0[0]*_hc1[2] - 0.2e1*_hc0[1]*_hc1[1] + _hc0[2]*_hc1[0] - _t10*_t9 + _t12*(_t7 * _t7) + _t6*_t9 - _t8*(_hc0[2] + _hc1[2]));
  const double df_drs = _t4*(_t13 + _t15 + _t17 - _t19*_t8);
  const double d2f_drs_dz = _t4*(0.2e1*_hc0[0]*_hc1[0]*_hc2[0]*_t11*_t18*_t7 + _hc0[0]*_hc1[1]*_hc2[0]*_t18*_t3 + _hc0[1]*_hc1[0]*_hc2[1] + _hc0[1]*_hc1[3]*_hc2[0] - _hc0[3]*_hc1[1]*_hc2[0] + _hc0[4]*_hc1[0]*_hc2[0] - _hc1[4]*_t20 - _hc2[1]*_t6 - _t10*_t19*_t3 - _t13*_t22 - _t15*_t22 - _t17*_t22 - _t21*(_hc0[4] - _hc1[4]));
  const double d2f_drs2 = _t4*(_hc0[0]*_hc1[3]*_t23 + _hc0[3]*_hc1[0]*_t23 + 0.2e1*_hc0[3]*_t14 + _hc0[5]*_t16 + _hc1[5]*_t20 + _hc2[0]*_t12*(_t18 * _t18) + _hc2[2]*_t1 - _t13*_t24 - _t15*_t24 - _t17*_t24 - _t21*(_hc0[5] + _hc1[5]));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void D_1(const xc_func_type *p, double k, double *out) {

  const double f = 0.028359261614488257*(k * k) + 0.022627416997969521*k + 0.0053173615527165481;
  const double df_dk = 0.056718523228976513*k + 0.022627416997969521;
  const double d2f_dk2 = 0.056718523228976513;

  out[0] = f;
  out[1] = df_dk;
  out[2] = d2f_dk2;
}

static inline void D_2(const xc_func_type *p, double k, double *out) {

  const double f = 0.1846304394851914*(k * k) + 0.1473137771194929*k + 0.0346182074034769;
  const double df_dk = 0.3692608789703828*k + 0.1473137771194929;
  const double d2f_dk2 = 0.3692608789703828;

  out[0] = f;
  out[1] = df_dk;
  out[2] = d2f_dk2;
}

static inline void D_3(const xc_func_type *p, double k, double *out) {

  const double f = 0.09576892532004281*(k * k) + 0.076412546917544731*k + 0.01795667349750801;
  const double df_dk = 0.19153785064008562*k + 0.076412546917544731;
  const double d2f_dk2 = 0.19153785064008562;

  out[0] = f;
  out[1] = df_dk;
  out[2] = d2f_dk2;
}

static inline void D_4(const xc_func_type *p, double k, double *out) {

  const double f = 0.1915378506400854*(k * k) + 0.1528250938350897*k + 0.03591334699501599;
  const double df_dk = 0.3830757012801708*k + 0.1528250938350897;
  const double d2f_dk2 = 0.3830757012801708;

  out[0] = f;
  out[1] = df_dk;
  out[2] = d2f_dk2;
}

static inline void D_5(const xc_func_type *p, double k, double *out) {

  const double f = 0.40106052394096008*(k * k) + 0.32000000000000001*k + 0.075198848238930015;
  const double df_dk = 0.80212104788192016*k + 0.32000000000000001;
  const double d2f_dk2 = 0.80212104788192016;

  out[0] = f;
  out[1] = df_dk;
  out[2] = d2f_dk2;
}

static inline void D_6(const xc_func_type *p, double k, double *out) {

  const double f = 0.5*(k * k) + 0.41070969677818546*k + 0.10532352447676886;
  const double df_dk = 1.0*k + 0.41070969677818546;
  const double d2f_dk2 = 1.0;

  out[0] = f;
  out[1] = df_dk;
  out[2] = d2f_dk2;
}

static inline void D_7(const xc_func_type *p, double k, double *out) {

  const double f = 0.78125*(k * k) + 0.62334731312723856*k + 0.146484375;
  const double df_dk = 1.5625*k + 0.62334731312723856;
  const double d2f_dk2 = 1.5625;

  out[0] = f;
  out[1] = df_dk;
  out[2] = d2f_dk2;
}

static inline void D_8(const xc_func_type *p, double k, double *out) {
  const double _t1 = 0.25*(k * k) + 0.25288291961698951*k + 0.072048583112714978;
  const double _t2 = sqrt(_t1);
  const double _t3 = 0.25*k + 0.12644145980849475;
  const double _t4 = (0.1e1 / (_t2));

  const double f = _t2;
  const double df_dk = _t3*_t4;
  const double d2f_dk2 = _t4*(0.25 - (_t3 * _t3)/_t1);

  out[0] = f;
  out[1] = df_dk;
  out[2] = d2f_dk2;
}

static inline void Q_1ud(const xc_func_type *p, double k, double *out) {
  double _hc0[3];
  D_1(p, k, _hc0);
  double _hc1[3];
  D_4(p, k, _hc1);
  double _hc2[3];
  D_2(p, k, _hc2);
  double _hc3[3];
  D_3(p, k, _hc3);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (0.1e1 / (k * k));
  const double _t3 = (0.1e1 / (k));
  const double _t4 = log(k);
  const double _t5 = _t3*_t4;
  const double _t6 = _hc1[0]*_t5;
  const double _t7 = log(_hc0[0]);
  const double _t8 = _t3*_t7;
  const double _t9 = _hc3[0]*_t8;
  const double _t10 = 5.939656549519008*k + 2.3695801286664182;
  const double _t11 = atan(_t10);
  const double _t12 = _t11*_t3;
  const double _t13 = _hc2[0]*_t12;
  const double _t14 = _t1*(-_t13 + 0.2220173534761558*_t2 + 0.89853746026347341*_t3 + _t6 - _t9 - 0.05118886552595877*k + 1.0150830754383912);
  const double _t15 = (0.1e1 / (k * k * k));
  const double _t16 = _hc1[0]*_t2;
  const double _t17 = _t16*_t4;
  const double _t18 = _hc3[1]*_t8;
  const double _t19 = _hc1[1]*_t5;
  const double _t20 = _hc3[0]*_t2*_t7;
  const double _t21 = _hc3[0]*_t1;
  const double _t22 = _hc0[1]*_t21;
  const double _t23 = _hc2[1]*_t12;
  const double _t24 = _hc2[0]*_t11*_t2;
  const double _t25 = (_t10 * _t10) + 0.1e1;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = 5.939656549519008*_hc2[0];
  const double _t28 = 0.4440347069523116*_t15 - _t16 + _t17 + _t18 - _t19 + 0.89853746026347341*_t2 - _t20 + _t22*_t3 + _t23 - _t24 + _t26*_t27*_t3 + 0.05118886552595877;
  const double _t29 = ((_hc0[1]) * (_hc0[1]))/((_hc0[0]) * (_hc0[0]));
  const double _t30 = 0.2e1*_hc0[1]*_t1;
  const double _t31 = 0.2e1*_t3;
  const double _t32 = 11.879313099038016*_t26;

  const double f = _t14;
  const double df_dk = -_t1*(_hc0[1]*_t14 + _t28);
  const double d2f_dk2 = _t1*(-_hc0[2]*_t14 + _t28*_t30 + _t29*(-0.2e1*_t13 + 0.4440347069523116*_t2 + 1.7970749205269468*_t3 + 0.2e1*_t6 - 0.2e1*_t9 - 0.10237773105191754*k + 2.0301661508767823) + _t3*(-_hc0[2]*_t21 + _hc1[1]*_t31 + _hc1[2]*_t4 + _hc2[0]*_t3*_t32 - _hc2[1]*_t32 - _hc2[2]*_t11 + _hc3[0]*_t29 - _hc3[1]*_t30 - _hc3[2]*_t7 + 1.3321041208569348*_t15 - 0.3e1*_t16 + 0.2e1*_t17 + 0.2e1*_t18 - 0.2e1*_t19 + 1.7970749205269468*_t2 - 0.2e1*_t20 + _t22*_t31 + 0.2e1*_t23 - 0.2e1*_t24 + _t27*(70.559039852488096*k + 28.148984261687169)/(_t25 * _t25)));

  out[0] = f;
  out[1] = df_dk;
  out[2] = d2f_dk2;
}

static inline void Q_2ud(const xc_func_type *p, double k, double *out) {
  double _hc0[3];
  D_5(p, k, _hc0);
  double _hc1[3];
  D_6(p, k, _hc1);
  const double _t1 = (0.1e1 / (k));
  const double _t2 = log(_hc0[0]);
  const double _t3 = log(_hc1[0]);
  const double _t4 = 0.24690398117909756*_t3;
  const double _t5 = log(k);
  const double _t6 = 22.566445316250381*_t5;
  const double _t7 = k + 0.48225718199447272;
  const double _t8 = log(_t7);
  const double _t9 = 5.939656549519008*k + 2.3695801286664182;
  const double _t10 = atan(_t9);
  const double _t11 = (0.1e1 / (k * k));
  const double _t12 = (0.1e1 / ((_hc0[0])));
  const double _t13 = (0.1e1 / ((_hc1[0])));
  const double _t14 = 0.24690398117909756*_t13;
  const double _t15 = (0.1e1 / (_t7));
  const double _t16 = (_t9 * _t9) + 0.1e1;
  const double _t17 = (0.1e1 / (_t16));

  const double f = _t1*(-32.401470851677137*_t1 + 116.93504264748091*_t10 + 11.28322265812519*_t2 - _t4 - _t6 + 29.624002304690129*_t8 - 132.47909028779436);
  const double df_dk = _t1*(11.28322265812519*_hc0[1]*_t12 - _hc1[1]*_t14 - 116.93504264748091*_t1*_t10 - 11.28322265812519*_t1*_t2 + _t1*_t4 + _t1*_t6 - 29.624002304690129*_t1*_t8 + 109.91264497154397*_t1 + 64.802941703354274*_t11 + 29.624002304690129*_t15 + 694.55399192939451*_t17);
  const double d2f_dk2 = _t1*(-22.566445316250381*_hc0[1]*_t1*_t12 + 11.28322265812519*_hc0[2]*_t12 + 0.49380796235819511*_hc1[1]*_t1*_t13 - _hc1[2]*_t14 - 59.248004609380258*_t1*_t15 - 1389.107983858789*_t1*_t17 + 233.87008529496182*_t10*_t11 + 22.566445316250381*_t11*_t2 - 0.49380796235819511*_t11*_t3 - 45.132890632500761*_t11*_t5 + 59.248004609380258*_t11*_t8 - 197.25884462683757*_t11 - 194.40882511006282/(k * k * k) - 29.624002304690129/(_t7 * _t7) - (49007.062796250842*k + 19550.989387712523)/(_t16 * _t16) + 0.24690398117909756*((_hc1[1]) * (_hc1[1]))/((_hc1[0]) * (_hc1[0])) - 11.28322265812519*((_hc0[1]) * (_hc0[1]))/((_hc0[0]) * (_hc0[0])));

  out[0] = f;
  out[1] = df_dk;
  out[2] = d2f_dk2;
}

static inline void Q_3ud(const xc_func_type *p, double k, double *out) {
  double _hc0[3];
  D_7(p, k, _hc0);
  double _hc1[3];
  D_8(p, k, _hc1);
  const double _t1 = (0.1e1 / (k));
  const double _t2 = log(_hc0[0]);
  const double _t3 = 42.649054489103107*_t1;
  const double _t4 = 0.78125*k + 0.32086695060795739;
  const double _t5 = atan(0.16004110557090127/_t4);
  const double _t6 = (0.1e1 / ((_hc1[0])));
  const double _t7 = 0.47106059793499186*k + 0.26841867131910734;
  const double _t8 = _t6*_t7;
  const double _t9 = atanh(_t8);
  const double _t10 = (0.1e1 / ((_hc0[0])));
  const double _t11 = 14.565097171165967*_t10;
  const double _t12 = (0.1e1 / (k * k));
  const double _t13 = (0.1e1 / (_t4 * _t4));
  const double _t14 = 0.025613155472356366*_t13 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t13*_t15;
  const double _t17 = _hc1[1]*_t8;
  const double _t18 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t19 = (_t7 * _t7);
  const double _t20 = -_t18*_t19 + 0.1e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t21*_t6;

  const double f = _t1*(-_hc1[0]*_t3 - 14.565097171165967*_t2 + 111.81154810579779*_t5 - 13.284449507299844*_t9);
  const double df_dk = _t1*(-_hc0[1]*_t11 + 85.298108978206215*_hc1[0]*_t12 - _hc1[1]*_t3 + 14.565097171165967*_t1*_t2 - 111.81154810579779*_t1*_t5 + 13.284449507299844*_t1*_t9 - 13.980034198785852*_t16 - _t22*(6.2577807281458724 - 13.284449507299844*_t17));
  const double d2f_dk2 = _t1*(29.130194342331934*_hc0[1]*_t1*_t10 - _hc0[2]*_t11 - 255.89432693461864*_hc1[0]/(k * k * k) + 170.59621795641243*_hc1[1]*_t12 - _hc1[2]*_t3 + 27.960068397571703*_t1*_t16 + _t1*_t22*(12.515561456291745 - 26.568899014599687*_t17) - 29.130194342331934*_t12*_t2 + 223.62309621159558*_t12*_t5 - 26.568899014599687*_t12*_t9 + 21.843803435602893*_t15/(_t4 * _t4 * _t4) + _t18*_t21*(-13.284449507299844*((_hc1[1]) * (_hc1[1]))*_t6*(0.94212119586998372*k + 0.53683734263821468) + 12.515561456291745*_hc1[1] + 13.284449507299844*_hc1[2]*_t7) - 0.55948873350368903/((_t14 * _t14)*pow(_t4, 0.5e1)) - 13.284449507299844*(0.47106059793499186 - _t17)*(-0.2e1*_hc1[1]*_t19*_t6 + 0.44379617385374412*k + 0.25288291961698951)/(((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*(_t20 * _t20)) + 14.565097171165967*((_hc0[1]) * (_hc0[1]))/((_hc0[0]) * (_hc0[0])));

  out[0] = f;
  out[1] = df_dk;
  out[2] = d2f_dk2;
}

static inline void ec_opp(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  k_ud(p, rs, z, _hc0);
  double _hc1[3];
  Q_1ud(p, _hc0[0], _hc1);
  double _hc2[3];
  Q_2ud(p, _hc0[0], _hc2);
  double _hc3[3];
  Q_3ud(p, _hc0[0], _hc3);
  const double _t1 = _hc1[0] + _hc2[0] + _hc3[0];
  const double _t2 = (z * z) - 0.1e1;
  const double _t3 = (0.1e1 / 0.4e1)*_t2;
  const double _t4 = 0.2e1*z;
  const double _t5 = _hc1[1] + _hc2[1] + _hc3[1];
  const double _t6 = _hc0[1]*_t5;
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = _hc0[3]*_t5;
  const double _t9 = _hc0[1]*_hc0[3];
  const double _t10 = ((_hc0[3]) * (_hc0[3]));

  const double f = -_t1*_t3;
  const double df_dz = -0.1e1 / 0.4e1*_t1*_t4 - 0.1e1 / 0.4e1*_t2*_t6;
  const double d2f_dz2 = -0.1e1 / 0.2e1*_hc1[0] - 0.1e1 / 0.2e1*_hc2[0] - 0.1e1 / 0.2e1*_hc3[0] - _t3*(_hc0[2]*_hc1[1] + _hc0[2]*_hc2[1] + _hc0[2]*_hc3[1] + _hc1[2]*_t7 + _hc2[2]*_t7 + _hc3[2]*_t7) - _t6*z;
  const double df_drs = -_t3*_t8;
  const double d2f_drs_dz = -0.1e1 / 0.4e1*_t2*(_hc0[4]*_hc1[1] + _hc0[4]*_hc2[1] + _hc0[4]*_hc3[1] + _hc1[2]*_t9 + _hc2[2]*_t9 + _hc3[2]*_t9) - 0.1e1 / 0.4e1*_t4*_t8;
  const double d2f_drs2 = -_t3*(_hc0[5]*_hc1[1] + _hc0[5]*_hc2[1] + _hc0[5]*_hc3[1] + _hc1[2]*_t10 + _hc2[2]*_t10 + _hc3[2]*_t10);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void ec_par(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  k_dd(p, rs, z, _hc0);
  double _hc1[3];
  Q_1ud(p, _hc0[0], _hc1);
  double _hc2[3];
  Q_2ud(p, _hc0[0], _hc2);
  double _hc3[3];
  Q_3ud(p, _hc0[0], _hc3);
  double _hc4[6];
  k_uu(p, rs, z, _hc4);
  double _hc5[3];
  Q_1ud(p, _hc4[0], _hc5);
  double _hc6[3];
  Q_2ud(p, _hc4[0], _hc6);
  double _hc7[3];
  Q_3ud(p, _hc4[0], _hc7);
  const double _t1 = _hc5[0] + _hc6[0] + _hc7[0];
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t5 = my_piecewise3(_t3, _t4, (_t2 * _t2));
  const double _t6 = _hc1[0] + _hc2[0] + _hc3[0];
  const double _t7 = z - 0.1e1;
  const double _t8 = -_t7 <= p->zeta_threshold;
  const double _t9 = my_piecewise3(_t8, _t4, (_t7 * _t7));
  const double _t10 = my_piecewise3(_t3, 0, 0.2e1*_t2);
  const double _t11 = my_piecewise3(_t8, 0, 0.2e1*_t7);
  const double _t12 = _hc5[1] + _hc6[1] + _hc7[1];
  const double _t13 = _t12*_t5;
  const double _t14 = _hc1[1] + _hc2[1] + _hc3[1];
  const double _t15 = _t14*_t9;
  const double _t16 = _t10*_t12;
  const double _t17 = _t11*_t14;
  const double _t18 = ((_hc4[1]) * (_hc4[1]));
  const double _t19 = ((_hc0[1]) * (_hc0[1]));
  const double _t20 = _hc4[1]*_hc4[3];
  const double _t21 = _hc0[1]*_hc0[3];
  const double _t22 = ((_hc4[3]) * (_hc4[3]));
  const double _t23 = ((_hc0[3]) * (_hc0[3]));

  const double f = (0.1e1 / 0.8e1)*_t1*_t5 + (0.1e1 / 0.8e1)*_t6*_t9;
  const double df_dz = (0.1e1 / 0.8e1)*_hc0[1]*_t15 + (0.1e1 / 0.8e1)*_hc4[1]*_t13 + (0.1e1 / 0.8e1)*_t1*_t10 + (0.1e1 / 0.8e1)*_t11*_t6;
  const double d2f_dz2 = (0.1e1 / 0.4e1)*_hc0[1]*_t17 + (0.1e1 / 0.4e1)*_hc4[1]*_t16 + (0.1e1 / 0.8e1)*_t1*my_piecewise3(_t3, 0, 0.2e1) + (0.1e1 / 0.8e1)*_t5*(_hc4[2]*_hc5[1] + _hc4[2]*_hc6[1] + _hc4[2]*_hc7[1] + _hc5[2]*_t18 + _hc6[2]*_t18 + _hc7[2]*_t18) + (0.1e1 / 0.8e1)*_t6*my_piecewise3(_t8, 0, 0.2e1) + (0.1e1 / 0.8e1)*_t9*(_hc0[2]*_hc1[1] + _hc0[2]*_hc2[1] + _hc0[2]*_hc3[1] + _hc1[2]*_t19 + _hc2[2]*_t19 + _hc3[2]*_t19);
  const double df_drs = (0.1e1 / 0.8e1)*_hc0[3]*_t15 + (0.1e1 / 0.8e1)*_hc4[3]*_t13;
  const double d2f_drs_dz = (0.1e1 / 0.8e1)*_hc0[3]*_t17 + (0.1e1 / 0.8e1)*_hc4[3]*_t16 + (0.1e1 / 0.8e1)*_t5*(_hc4[4]*_hc5[1] + _hc4[4]*_hc6[1] + _hc4[4]*_hc7[1] + _hc5[2]*_t20 + _hc6[2]*_t20 + _hc7[2]*_t20) + (0.1e1 / 0.8e1)*_t9*(_hc0[4]*_hc1[1] + _hc0[4]*_hc2[1] + _hc0[4]*_hc3[1] + _hc1[2]*_t21 + _hc2[2]*_t21 + _hc3[2]*_t21);
  const double d2f_drs2 = (0.1e1 / 0.8e1)*_t5*(_hc4[5]*_hc5[1] + _hc4[5]*_hc6[1] + _hc4[5]*_hc7[1] + _hc5[2]*_t22 + _hc6[2]*_t22 + _hc7[2]*_t22) + (0.1e1 / 0.8e1)*_t9*(_hc0[5]*_hc1[1] + _hc0[5]*_hc2[1] + _hc0[5]*_hc3[1] + _hc1[2]*_t23 + _hc2[2]*_t23 + _hc3[2]*_t23);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*_t1);
  const double _t3 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t4 = M_CBRT3*(M_CBRTPI * M_CBRTPI)*_t1*my_piecewise3(_t3, POW_1_3(p->zeta_threshold), 0.1e1);
  double _hc0[3];
  beta_eff(p, _t2, _hc0);
  const double _t5 = _hc0[0]*_t4;
  double _hc1[3];
  Q_1ud(p, _t5, _hc1);
  double _hc2[3];
  Q_2ud(p, _t5, _hc2);
  double _hc3[3];
  Q_3ud(p, _t5, _hc3);
  double _hc4[6];
  ss(p, _t2, 0, _hc4);
  double _hc5[3];
  alpha_n(p, _t2, _hc5);
  const double _t6 = _hc5[0]*_t4/my_piecewise3(_t3, pow(p->zeta_threshold, _hc4[0]), 0.1e1);
  double _hc6[3];
  Q_1ud(p, _t6, _hc6);
  double _hc7[3];
  Q_2ud(p, _t6, _hc7);
  double _hc8[3];
  Q_3ud(p, _t6, _hc8);

  const double zk = (0.1e1 / 0.4e1)*na*(_hc1[0] + _hc2[0] + _hc3[0] + (_hc6[0] + _hc7[0] + _hc8[0])*my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/_t1;
  const double _t5 = M_CBRT3;
  const double _t7 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t8 = my_piecewise3(_t7, POW_1_3(p->zeta_threshold), 0.1e1);
  const double _t9 = (M_CBRTPI * M_CBRTPI)*_t1*_t8;
  const double _t16 = my_piecewise3(_t7, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1);
  const double _t18 = POW_1_3(0.18e2)/na;
  const double _t19 = 0.2e1*_t2/(POW_1_3(na) * POW_1_3(na));
  double _hc0[3];
  beta_eff(p, _t4, _hc0);
  const double _t6 = _hc0[0]*_t5;
  const double _t10 = _t6*_t9;
  const double _t20 = -_hc0[1]*_t18 + _t19*_t6;
  double _hc1[3];
  Q_1ud(p, _t10, _hc1);
  double _hc2[3];
  Q_2ud(p, _t10, _hc2);
  double _hc3[3];
  Q_3ud(p, _t10, _hc3);
  double _hc4[6];
  ss(p, _t4, 0, _hc4);
  double _hc5[3];
  alpha_n(p, _t4, _hc5);
  const double _t11 = pow(p->zeta_threshold, _hc4[0]);
  const double _t12 = (0.1e1 / ((my_piecewise3(_t7, _t11, 0.1e1))));
  const double _t13 = _hc5[0]*_t5;
  const double _t14 = _t12*_t13;
  const double _t15 = _t14*_t9;
  double _hc6[3];
  Q_1ud(p, _t15, _hc6);
  double _hc7[3];
  Q_2ud(p, _t15, _hc7);
  double _hc8[3];
  Q_3ud(p, _t15, _hc8);
  const double _t17 = _t16*(_hc6[0] + _hc7[0] + _hc8[0]);

  const double zk = (0.1e1 / 0.4e1)*na*(_hc1[0] + _hc2[0] + _hc3[0] + _t17);
  const double dF_dna = (0.1e1 / 0.24e2)*na*(0.12e2*_hc1[0] + 0.12e2*_hc2[0] + 0.12e2*_hc3[0] + 0.12e2*_t17 + _t2*_t8*na*(_hc1[1]*_t20 + _hc2[1]*_t20 + _hc3[1]*_t20 - _t12*_t16*(_hc6[1] + _hc7[1] + _hc8[1])*(_hc5[1]*_t18 + 0.6e1*_t1*_t14*_t2*my_piecewise3(_t7, -0.1e1 / 0.6e1*_hc4[3]*_t11*_t3*log(p->zeta_threshold)/(na * POW_1_3(na)), 0) - _t13*_t19)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = _t3/_t1;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = M_CBRT3;
  const double _t8 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t9 = my_piecewise3(_t8, POW_1_3(p->zeta_threshold), 0.1e1);
  const double _t10 = (M_CBRTPI * M_CBRTPI);
  const double _t11 = _t10*_t9;
  const double _t12 = _t1*_t11;
  const double _t20 = my_piecewise3(_t8, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1);
  const double _t22 = POW_1_3(0.18e2);
  const double _t23 = _t22/na;
  const double _t24 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t25 = 0.2e1*_t2*_t24;
  const double _t29 = log(p->zeta_threshold);
  const double _t36 = (na * na);
  const double _t37 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t38 = 0.3e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t37;
  const double _t39 = 0.4e1*_t2*_t22/_t36;
  const double _t40 = 0.8e1*_t10/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[3];
  beta_eff(p, _t5, _hc0);
  const double _t7 = _hc0[0]*_t6;
  const double _t13 = _t12*_t7;
  const double _t26 = -_hc0[1]*_t23 + _t25*_t7;
  const double _t41 = _hc0[1]*_t39 + _hc0[2]*_t38 - _t40*_t7;
  const double _t42 = _t11*(_t26 * _t26);
  double _hc1[3];
  Q_1ud(p, _t13, _hc1);
  double _hc2[3];
  Q_2ud(p, _t13, _hc2);
  double _hc3[3];
  Q_3ud(p, _t13, _hc3);
  double _hc4[6];
  ss(p, _t5, 0, _hc4);
  double _hc5[3];
  alpha_n(p, _t5, _hc5);
  const double _t14 = pow(p->zeta_threshold, _hc4[0]);
  const double _t15 = my_piecewise3(_t8, _t14, 0.1e1);
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _hc5[0]*_t6;
  const double _t18 = _t16*_t17;
  const double _t19 = _t12*_t18;
  const double _t27 = _hc5[1]*_t23;
  const double _t28 = _t1*_t18;
  const double _t30 = _t14*_t29*_t3;
  const double _t31 = my_piecewise3(_t8, -0.1e1 / 0.6e1*_hc4[3]*_t30/(na * POW_1_3(na)), 0);
  const double _t32 = _t2*_t31;
  const double _t33 = -_t17*_t25 + _t27 + 0.6e1*_t28*_t32;
  const double _t34 = _t16*_t20;
  const double _t43 = _t11*_t16*(_t33 * _t33);
  const double _t44 = _hc5[1]*_t39 + _hc5[2]*_t38 + 0.72e2*_t1*_t10*_t17*(_t31 * _t31)/(_t15 * _t15) - 0.24e2*_t10*_t18*_t24*_t31 - 0.36e2*_t10*_t28*my_piecewise3(_t8, (0.1e1 / 0.36e2)*_t30*_t37*(((_hc4[3]) * (_hc4[3]))*_t29*_t4 + 0.8e1*_hc4[3] + _hc4[5]*_t4), 0) + 0.12e2*_t16*_t27*_t32 - _t17*_t40;
  double _hc6[3];
  Q_1ud(p, _t19, _hc6);
  double _hc7[3];
  Q_2ud(p, _t19, _hc7);
  double _hc8[3];
  Q_3ud(p, _t19, _hc8);
  const double _t21 = _t20*(_hc6[0] + _hc7[0] + _hc8[0]);
  const double _t35 = _t2*_t9*na*(_hc1[1]*_t26 + _hc2[1]*_t26 + _hc3[1]*_t26 - _t33*_t34*(_hc6[1] + _hc7[1] + _hc8[1]));

  const double zk = (0.1e1 / 0.4e1)*na*(_hc1[0] + _hc2[0] + _hc3[0] + _t21);
  const double dF_dna = (0.1e1 / 0.24e2)*na*(0.12e2*_hc1[0] + 0.12e2*_hc2[0] + 0.12e2*_hc3[0] + 0.12e2*_t21 + _t35);
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[0] + (0.1e1 / 0.2e1)*_hc2[0] + (0.1e1 / 0.2e1)*_hc3[0] + (0.1e1 / 0.2e1)*_t21 + (0.1e1 / 0.6e1)*_t35 + (0.1e1 / 0.144e3)*_t36*_t9*(_hc1[1]*_t41 + _hc1[2]*_t42 + _hc2[1]*_t41 + _hc2[2]*_t42 + _hc3[1]*_t41 + _hc3[2]*_t42 + _t34*(_hc6[1]*_t44 + _hc6[2]*_t43 + _hc7[1]*_t44 + _hc7[2]*_t43 + _hc8[1]*_t44 + _hc8[2]*_t43));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t3/M_CBRTPI;
  const double _t5 = M_CBRT3;
  const double _t6 = (M_CBRTPI * M_CBRTPI);
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = 0.2e1*na;
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = -_t7*(-_t8 + _t9) <= 0;
  const double _t11 = POW_1_3(p->zeta_threshold);
  const double _t12 = M_CBRT2*_t3;
  const double _t13 = my_piecewise3(_t10, _t11, _t12*POW_1_3(na));
  const double _t14 = 0.2e1*nb;
  const double _t15 = -_t7*(-_t14 + _t9) <= 0;
  const double _t16 = my_piecewise3(_t15, _t11, _t12*POW_1_3(nb));
  const double _t18 = na - nb;
  const double _t19 = _t18*_t7;
  const double _t21 = _t7*_t8;
  const double _t22 = _t14*_t7;
  const double _t27 = (0.1e1 / (_t1 * _t1));
  const double _t28 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t29 = 0.4e1*_t27;
  double _hc0[3];
  beta_eff(p, _t4, _hc0);
  const double _t17 = 0.2e1*_hc0[0]*_t13*_t16*_t2*_t5*_t6/(_t13 + _t16);
  double _hc1[3];
  Q_1ud(p, _t17, _hc1);
  double _hc2[3];
  Q_2ud(p, _t17, _hc2);
  double _hc3[3];
  Q_3ud(p, _t17, _hc3);
  double _hc4[6];
  ss(p, _t4, _t19, _hc4);
  double _hc5[3];
  alpha_n(p, _t4, _hc5);
  const double _t20 = pow(p->zeta_threshold, _hc4[0]);
  const double _t23 = 0.2e1*_hc5[0]*_t2*_t5*_t6;
  const double _t24 = _t13*_t23/(my_piecewise3(_t10, _t20, pow(_t21, _hc4[0])) + my_piecewise3(_t15, _t20, pow(_t22, _hc4[0])));
  double _hc6[3];
  Q_1ud(p, _t24, _hc6);
  double _hc7[3];
  Q_2ud(p, _t24, _hc7);
  double _hc8[3];
  Q_3ud(p, _t24, _hc8);
  double _hc9[6];
  ss(p, _t4, -_t19, _hc9);
  const double _t25 = pow(p->zeta_threshold, _hc9[0]);
  const double _t26 = _t16*_t23/(my_piecewise3(_t10, _t25, pow(_t21, _hc9[0])) + my_piecewise3(_t15, _t25, pow(_t22, _hc9[0])));
  double _hc10[3];
  Q_1ud(p, _t26, _hc10);
  double _hc11[3];
  Q_2ud(p, _t26, _hc11);
  double _hc12[3];
  Q_3ud(p, _t26, _hc12);

  const double zk = (0.1e1 / 0.8e1)*_t1*(-0.2e1*((_t18 * _t18)*_t27 - 0.1e1)*(_hc1[0] + _hc2[0] + _hc3[0]) + (_hc10[0] + _hc11[0] + _hc12[0])*my_piecewise3(_t15, _t28, _t29*(nb * nb)) + (_hc6[0] + _hc7[0] + _hc8[0])*my_piecewise3(_t10, _t28, _t29*(na * na)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = M_CBRTPI;
  const double _t6 = _t4/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t3*_t6;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = 0.2e1*nb;
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t10 - _t9;
  const double _t12 = -_t11*_t8 <= 0;
  const double _t13 = POW_1_3(p->zeta_threshold);
  const double _t14 = POW_1_3(nb);
  const double _t15 = M_CBRT2;
  const double _t16 = _t15*_t3;
  const double _t17 = my_piecewise3(_t12, _t13, _t14*_t16);
  const double _t18 = M_CBRT3;
  const double _t19 = (M_CBRTPI * M_CBRTPI);
  const double _t20 = 0.2e1*na;
  const double _t21 = _t10 - _t20;
  const double _t22 = -_t21*_t8 <= 0;
  const double _t23 = POW_1_3(na);
  const double _t24 = my_piecewise3(_t22, _t13, _t16*_t23);
  const double _t25 = (0.1e1 / ((_t17 + _t24)));
  const double _t26 = 0.2e1*_t24;
  const double _t27 = _t25*_t26;
  const double _t29 = na - nb;
  const double _t30 = _t29*_t8;
  const double _t32 = _t20*_t8;
  const double _t34 = _t8*_t9;
  const double _t45 = (0.1e1 / (_t1 * _t1));
  const double _t46 = (_t29 * _t29)*_t45 - 0.1e1;
  const double _t50 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t51 = (nb * nb);
  const double _t52 = 0.4e1*_t45;
  const double _t53 = my_piecewise3(_t12, _t50, _t51*_t52);
  const double _t56 = (na * na);
  const double _t57 = my_piecewise3(_t22, _t50, _t52*_t56);
  const double _t59 = _t30 - 0.1e1;
  const double _t60 = -_t59;
  const double _t62 = 0.8e1/(_t1 * _t1 * _t1);
  const double _t63 = -_t8*na + 0.1e1;
  const double _t64 = 0.8e1*_t45;
  const double _t65 = _t18*_t5;
  const double _t67 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t68 = (0.1e1 / 0.3e1)*_t15*_t67;
  const double _t69 = my_piecewise3(_t12, 0, -_t14*_t68);
  const double _t70 = 0.6e1*_t2;
  const double _t71 = _t69*_t70;
  const double _t72 = -_t11*_t8 <= 0;
  const double _t73 = _t6*_t67;
  const double _t78 = log(p->zeta_threshold);
  const double _t82 = log(_t34);
  const double _t85 = -_t21*_t8 <= 0;
  const double _t86 = _t63/na;
  const double _t87 = log(_t32);
  const double _t92 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t93 = _t17*_t92;
  const double _t97 = (0.1e1 / 0.3e1)*_t16;
  const double _t98 = my_piecewise3(_t22, 0, _t97*(-_t23*_t8 + (0.1e1 / (POW_1_3(na) * POW_1_3(na)))));
  const double _t99 = _t70*_t98;
  const double _t110 = _t24*_t8;
  const double _t111 = _t24*_t92;
  const double _t117 = 0.3e1*_t2;
  const double _t118 = _t111 + _t93;
  const double _t123 = (0.1e1 / 0.24e2)*na + (0.1e1 / 0.24e2)*nb;
  const double _t124 = _t30 + 0.1e1;
  const double _t125 = -_t8*nb + 0.1e1;
  const double _t126 = my_piecewise3(_t22, 0, -_t23*_t68);
  const double _t131 = _t125/nb;
  const double _t132 = my_piecewise3(_t12, 0, _t97*(-_t14*_t8 + (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)))));
  double _hc0[3];
  beta_eff(p, _t7, _hc0);
  const double _t28 = _hc0[0]*_t17*_t18*_t19*_t2*_t27;
  const double _t114 = _hc0[0]*_t5;
  const double _t115 = _t114*_t17;
  const double _t116 = _t114*_t24;
  const double _t119 = _t115*_t27;
  const double _t120 = -_hc0[1]*_t110*_t17*_t4 + 0.4e1*_t111*_t115;
  double _hc1[3];
  Q_1ud(p, _t28, _hc1);
  double _hc2[3];
  Q_2ud(p, _t28, _hc2);
  double _hc3[3];
  Q_3ud(p, _t28, _hc3);
  double _hc4[6];
  ss(p, _t7, _t30, _hc4);
  double _hc5[3];
  alpha_n(p, _t7, _hc5);
  const double _t31 = pow(p->zeta_threshold, _hc4[0]);
  const double _t33 = pow(_t32, _hc4[0]);
  const double _t35 = pow(_t34, _hc4[0]);
  const double _t36 = (0.1e1 / ((my_piecewise3(_t12, _t31, _t35) + my_piecewise3(_t22, _t31, _t33))));
  const double _t37 = _hc5[0]*_t18;
  const double _t38 = _t19*_t2*_t37;
  const double _t39 = _t26*_t36*_t38;
  const double _t47 = _hc1[0] + _hc2[0] + _hc3[0];
  const double _t48 = _t46*_t47;
  const double _t61 = 0.12e2*_t29*_t45*_t47;
  const double _t66 = _hc5[0]*_t65;
  const double _t89 = _t37*_t70;
  const double _t91 = POW_1_3(0.18e2)*_hc5[1];
  const double _t94 = 0.2e1*_t66;
  const double _t95 = _t17*_t8*_t91 - _t93*_t94;
  const double _t100 = _hc4[3]*_t73;
  const double _t101 = (0.1e1 / 0.6e1)*_t100;
  const double _t102 = _hc4[1]*_t8;
  const double _t103 = _t102*_t60;
  const double _t104 = _t31*_t78;
  const double _t105 = _t104*(-_t101 + _t103);
  const double _t106 = _hc4[0]*_t8;
  const double _t107 = -_t100 + 0.6e1*_t103;
  const double _t108 = _t36*_t5;
  const double _t109 = _t108*_t24*_t89;
  const double _t112 = _t110*_t91 - _t111*_t94;
  const double _t121 = 0.2e1*_t25*_t46*_t65*(_hc1[1] + _hc2[1] + _hc3[1]);
  const double _t127 = _t66*_t70;
  const double _t128 = _t102*_t124;
  const double _t129 = -_t104*(_t101 + _t128);
  const double _t130 = (0.1e1 / 0.6e1)*_t100 + _t128;
  double _hc6[3];
  Q_1ud(p, _t39, _hc6);
  double _hc7[3];
  Q_2ud(p, _t39, _hc7);
  double _hc8[3];
  Q_3ud(p, _t39, _hc8);
  double _hc9[6];
  ss(p, _t7, -_t30, _hc9);
  const double _t40 = pow(p->zeta_threshold, _hc9[0]);
  const double _t41 = pow(_t32, _hc9[0]);
  const double _t42 = pow(_t34, _hc9[0]);
  const double _t43 = (0.1e1 / ((my_piecewise3(_t12, _t40, _t42) + my_piecewise3(_t22, _t40, _t41))));
  const double _t44 = 0.2e1*_t17*_t38*_t43;
  const double _t55 = _hc6[0] + _hc7[0] + _hc8[0];
  const double _t58 = _t55*_t57;
  const double _t74 = _hc9[3]*_t73;
  const double _t75 = -0.1e1 / 0.6e1*_t74;
  const double _t76 = _hc9[1]*_t8;
  const double _t77 = _t59*_t76;
  const double _t79 = _t40*_t78;
  const double _t80 = _t79*(_t75 + _t77);
  const double _t81 = _hc9[0]*_t8;
  const double _t83 = -_t74;
  const double _t84 = 0.6e1*_t77 + _t83;
  const double _t88 = _t43*_t5;
  const double _t90 = _t17*_t88*_t89;
  const double _t113 = _t108*_t57*(_hc6[1] + _hc7[1] + _hc8[1]);
  const double _t133 = _t124*_t76;
  const double _t134 = _t79*(_t133 + _t75);
  const double _t135 = 0.6e1*_t133 + _t83;
  double _hc10[3];
  Q_1ud(p, _t44, _hc10);
  double _hc11[3];
  Q_2ud(p, _t44, _hc11);
  double _hc12[3];
  Q_3ud(p, _t44, _hc12);
  const double _t49 = _hc10[0] + _hc11[0] + _hc12[0];
  const double _t54 = _t49*_t53;
  const double _t96 = _t53*_t88*(_hc10[1] + _hc11[1] + _hc12[1]);
  const double _t122 = -0.12e2*_t48 + 0.6e1*_t54 + 0.6e1*_t58;

  const double zk = (0.1e1 / 0.8e1)*_t1*(-0.2e1*_t48 + _t54 + _t58);
  const double dF_dna = _t123*(_t1*(-_t113*(_t109*(my_piecewise3(_t72, _t105, _t35*(-_t106 + (0.1e1 / 0.6e1)*_t107*_t82)) + my_piecewise3(_t85, _t105, _t33*(_hc4[0]*_t86 + (0.1e1 / 0.6e1)*_t107*_t87))) + _t112 - _t66*_t99) - _t121*(_t115*_t99 + _t116*_t71 - _t119*(_t117*_t69 + _t117*_t98 + _t118) + _t120) + 0.3e1*_t49*my_piecewise3(_t12, 0, -_t51*_t62) + 0.3e1*_t55*my_piecewise3(_t22, 0, _t63*_t64*na) - _t60*_t61 - _t96*(-_t66*_t71 + _t90*(my_piecewise3(_t72, _t80, _t42*(-_t81 + (0.1e1 / 0.6e1)*_t82*_t84)) + my_piecewise3(_t85, _t80, _t41*(_hc9[0]*_t86 + (0.1e1 / 0.6e1)*_t84*_t87))) + _t95)) + _t122);
  const double dF_dnb = _t123*(_t1*(-_t113*(_t109*(my_piecewise3(_t72, _t129, _t35*(_hc4[0]*_t131 - _t130*_t82)) + my_piecewise3(_t85, _t129, -_t33*(_t106 + _t130*_t87))) + _t112 - _t126*_t127) - _t121*(_t115*_t126*_t70 + _t116*_t132*_t70 - _t119*(_t117*_t126 + _t117*_t132 + _t118) + _t120) + _t124*_t61 + 0.3e1*_t49*my_piecewise3(_t12, 0, _t125*_t64*nb) + 0.3e1*_t55*my_piecewise3(_t22, 0, -_t56*_t62) - _t96*(-_t127*_t132 + _t90*(my_piecewise3(_t72, _t134, _t42*(_hc9[0]*_t131 + (0.1e1 / 0.6e1)*_t135*_t82)) + my_piecewise3(_t85, _t134, _t41*((0.1e1 / 0.6e1)*_t135*_t87 - _t81))) + _t95)) + _t122);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = M_CBRTPI;
  const double _t6 = _t4/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t3*_t6;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = 0.2e1*na;
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t10 - _t9;
  const double _t12 = -_t11*_t8 <= 0;
  const double _t13 = POW_1_3(p->zeta_threshold);
  const double _t14 = POW_1_3(na);
  const double _t15 = M_CBRT2;
  const double _t16 = _t15*_t3;
  const double _t17 = my_piecewise3(_t12, _t13, _t14*_t16);
  const double _t18 = M_CBRT3;
  const double _t19 = 0.2e1*nb;
  const double _t20 = _t10 - _t19;
  const double _t21 = -_t20*_t8 <= 0;
  const double _t22 = POW_1_3(nb);
  const double _t23 = my_piecewise3(_t21, _t13, _t16*_t22);
  const double _t25 = (M_CBRTPI * M_CBRTPI);
  const double _t26 = _t17 + _t23;
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = 0.2e1*_t27;
  const double _t29 = _t25*_t28;
  const double _t31 = na - nb;
  const double _t32 = _t31*_t8;
  const double _t34 = _t8*_t9;
  const double _t36 = _t19*_t8;
  const double _t40 = 0.2e1*_t25;
  const double _t52 = (_t1 * _t1);
  const double _t53 = (0.1e1 / (_t52));
  const double _t54 = (_t31 * _t31)*_t53;
  const double _t55 = _t54 - 0.1e1;
  const double _t59 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t60 = (nb * nb);
  const double _t61 = 0.4e1*_t53;
  const double _t62 = my_piecewise3(_t21, _t59, _t60*_t61);
  const double _t65 = (na * na);
  const double _t66 = my_piecewise3(_t12, _t59, _t61*_t65);
  const double _t68 = _t32 - 0.1e1;
  const double _t69 = -_t68;
  const double _t70 = _t31*_t53;
  const double _t71 = _t69*_t70;
  const double _t73 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t74 = 0.8e1*_t73;
  const double _t75 = my_piecewise3(_t21, 0, -_t60*_t74);
  const double _t76 = _t8*na;
  const double _t77 = _t76 - 0.1e1;
  const double _t78 = -_t77;
  const double _t79 = 0.8e1*_t53;
  const double _t80 = my_piecewise3(_t12, 0, _t78*_t79*na);
  const double _t82 = _t15*_t22;
  const double _t83 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t84 = (0.1e1 / 0.3e1)*_t83;
  const double _t85 = my_piecewise3(_t21, 0, -_t82*_t84);
  const double _t86 = 0.6e1*_t2;
  const double _t87 = _t85*_t86;
  const double _t88 = -_t20*_t8 <= 0;
  const double _t89 = _t6*_t83;
  const double _t94 = log(p->zeta_threshold);
  const double _t98 = log(_t36);
  const double _t102 = -_t11*_t8 <= 0;
  const double _t103 = (0.1e1 / (na));
  const double _t104 = _t103*_t78;
  const double _t105 = log(_t34);
  const double _t109 = POW_1_3(0.18e2);
  const double _t113 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t114 = _t113*_t23;
  const double _t121 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t122 = -_t121;
  const double _t123 = _t14*_t8;
  const double _t124 = (0.1e1 / 0.3e1)*_t16;
  const double _t125 = my_piecewise3(_t12, 0, _t124*(-_t122 - _t123));
  const double _t126 = _t125*_t5;
  const double _t127 = _t126*_t86;
  const double _t141 = _t17*_t8;
  const double _t143 = _t113*_t17;
  const double _t149 = _t17*_t5;
  const double _t151 = 0.3e1*_t2;
  const double _t152 = _t114 + _t143;
  const double _t153 = _t125*_t151 + _t151*_t85 + _t152;
  const double _t155 = _t149*_t28;
  const double _t157 = 0.4e1*_t5;
  const double _t160 = _t28*_t55;
  const double _t166 = (0.1e1 / 0.24e2)*na + (0.1e1 / 0.24e2)*nb;
  const double _t167 = _t32 + 0.1e1;
  const double _t168 = _t167*_t70;
  const double _t169 = my_piecewise3(_t12, 0, -_t65*_t74);
  const double _t170 = _t8*nb;
  const double _t171 = _t170 - 0.1e1;
  const double _t172 = -_t171;
  const double _t173 = my_piecewise3(_t21, 0, _t172*_t79*nb);
  const double _t174 = _t14*_t15;
  const double _t175 = my_piecewise3(_t12, 0, -_t174*_t84);
  const double _t181 = (0.1e1 / (nb));
  const double _t182 = _t172*_t181;
  const double _t188 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t189 = -_t188;
  const double _t190 = _t22*_t8;
  const double _t191 = my_piecewise3(_t21, 0, _t124*(-_t189 - _t190));
  const double _t197 = _t175*_t5;
  const double _t198 = _t151*_t175 + _t151*_t191 + _t152;
  const double _t202 = 0.24e2/(_t1 * _t1 * _t1 * _t1);
  const double _t203 = 0.4e1*_t32;
  const double _t204 = 0.3e1*_t54;
  const double _t205 = _t204 + 0.1e1;
  const double _t206 = 0.72e2*_t53;
  const double _t208 = 0.3e1*_t53;
  const double _t216 = _t5*_t85;
  const double _t220 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t221 = (0.4e1 / 0.9e1)*_t220;
  const double _t222 = my_piecewise3(_t21, 0, _t221*_t82);
  const double _t223 = 0.36e2*_t2;
  const double _t225 = 0.72e2*_t2;
  const double _t231 = _t220*_t6;
  const double _t234 = 0.2e1*_t53;
  const double _t236 = (0.1e1 / 0.36e2)*_t94;
  const double _t238 = 0.6e1*_t8;
  const double _t239 = _t238*_t68;
  const double _t243 = (0.1e1 / 0.6e1)*_t8;
  const double _t244 = _t243*_t68;
  const double _t247 = (0.1e1 / 0.3e1)*_t8;
  const double _t252 = (0.1e1 / (_t65));
  const double _t253 = _t103*_t77;
  const double _t255 = (0.1e1 / 0.3e1)*_t253;
  const double _t264 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t266 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t267 = 0.8e1*_t266;
  const double _t272 = 0.24e2*_t125;
  const double _t273 = (0.2e1 / 0.9e1)*_t16;
  const double _t274 = my_piecewise3(_t12, 0, _t273*(-_t121*_t8 + 0.2e1*_t14*_t53 - 0.1e1/(na * POW_1_3(na) * POW_1_3(na))));
  const double _t275 = _t125*_t225;
  const double _t300 = 0.24e2*_t143;
  const double _t306 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t307 = _t29*_t306;
  const double _t309 = _t18*_t25;
  const double _t317 = _t143*_t85;
  const double _t319 = _t27*_t309;
  const double _t321 = _t17*_t27;
  const double _t324 = _t15*_t306;
  const double _t325 = 0.12e2*_t324;
  const double _t326 = _t325*_t8;
  const double _t329 = 0.6e1*_t113;
  const double _t330 = 0.9e1*_t2;
  const double _t331 = 0.2e1*_t266;
  const double _t332 = -_t17*_t331 - _t23*_t331;
  const double _t336 = 0.8e1*_t3/(_t26 * _t26);
  const double _t338 = _t153*_t321;
  const double _t339 = _t15*_t83;
  const double _t351 = _t191*_t5;
  const double _t353 = (0.1e1 / 0.9e1)*_t339;
  const double _t354 = my_piecewise3(_t21, 0, _t353*(_t189 + 0.4e1*_t190));
  const double _t355 = _t171*_t181;
  const double _t359 = _t31*_t73;
  const double _t361 = _t167*_t238;
  const double _t369 = _t34 - 0.1e1;
  const double _t375 = my_piecewise3(_t12, 0, _t353*(_t122 + 0.4e1*_t123));
  const double _t389 = 0.24e2*_t175;
  const double _t391 = _t143*_t191;
  const double _t394 = _t238*_t324;
  const double _t396 = 0.6e1*_t324;
  const double _t398 = 0.3e1*_t113;
  const double _t404 = my_piecewise3(_t12, 0, _t174*_t221);
  const double _t405 = _t175*_t225;
  const double _t410 = _t167*_t243;
  const double _t413 = _t171/_t60;
  const double _t414 = (0.1e1 / 0.3e1)*_t355;
  const double _t417 = my_piecewise3(_t21, 0, _t273*(-_t188*_t8 + 0.2e1*_t22*_t53 - 0.1e1/(nb * POW_1_3(nb) * POW_1_3(nb))));
  const double _t423 = _t198*_t321;
  double _hc0[3];
  beta_eff(p, _t7, _hc0);
  const double _t24 = _hc0[0]*_t23;
  const double _t30 = _t17*_t18*_t2*_t24*_t29;
  const double _t150 = _hc0[0]*_t149;
  const double _t154 = _t153*_t24;
  const double _t156 = _hc0[1]*_t23;
  const double _t158 = -_t141*_t156*_t4 + _t143*_t157*_t24;
  const double _t159 = _t127*_t24 + _t150*_t87 - _t154*_t155 + _t158;
  const double _t199 = _t198*_t24;
  const double _t200 = _t150*_t191*_t86 - _t155*_t199 + _t158 + _t197*_t24*_t86;
  const double _t308 = (_t159 * _t159)*_t307;
  const double _t310 = _t24*_t309;
  const double _t311 = _t223*_t310;
  const double _t312 = _hc0[0]*_t309;
  const double _t313 = _t223*_t312;
  const double _t314 = _t17*_t313;
  const double _t315 = 0.48e2*_t312;
  const double _t316 = _t114*_t315;
  const double _t318 = _t312*_t85;
  const double _t320 = _t154*_t319;
  const double _t322 = _t318*_t321;
  const double _t323 = _t126*_t156;
  const double _t327 = _hc0[1]*_t141;
  const double _t328 = _t216*_t327;
  const double _t333 = _t17*_t310;
  const double _t334 = 0.4e1*_t27*_t333;
  const double _t335 = _t141*_t320;
  const double _t337 = _t333*_t336;
  const double _t340 = _t156*_t306*_t339;
  const double _t341 = _t157*_t340;
  const double _t342 = 0.3e1*_hc0[2]*_t17*_t220*_t23*_t264 - _t267*_t333;
  const double _t343 = _t125*_t316 + (_t153 * _t153)*_t337 - 0.24e2*_t153*_t322 + _t222*_t314 - _t272*_t320 + _t274*_t311 + _t275*_t318 + _t315*_t317 - _t323*_t326 - _t325*_t328 - _t334*(_t125*_t329 + _t222*_t330 + _t274*_t330 + _t329*_t85 + _t332) - 0.16e2*_t335 + _t338*_t341 + _t342;
  const double _t387 = _t159*_t200*_t307;
  const double _t388 = _t114*_t312;
  const double _t390 = 0.24e2*_t312;
  const double _t392 = _t199*_t319;
  const double _t393 = _t191*_t312;
  const double _t395 = _t156*_t197;
  const double _t397 = _t327*_t351;
  const double _t399 = _t141*_t392;
  const double _t400 = _t155*_t340;
  const double _t401 = _t125*_t191*_t313 - 0.12e2*_t125*_t392 + _t153*_t400 + _t154*_t17*_t198*_t309*_t336 + _t175*_t313*_t85 - 0.12e2*_t175*_t320 - 0.12e2*_t198*_t322 + _t198*_t400 + _t272*_t388 + _t311*_t375 + _t314*_t354 + _t317*_t390 - _t323*_t394 - _t328*_t396 - _t334*(_t125*_t398 + _t175*_t398 + _t191*_t398 + _t330*_t354 + _t330*_t375 + _t332 + _t398*_t85) - 0.8e1*_t335 - 0.12e2*_t338*_t393 + _t342 + _t388*_t389 + _t390*_t391 - _t394*_t395 - _t396*_t397 - 0.8e1*_t399;
  const double _t422 = (_t200 * _t200)*_t307;
  const double _t424 = _t175*_t316 - _t191*_t390*_t423 + (_t198 * _t198)*_t337 + _t311*_t404 + _t314*_t417 + _t315*_t391 - _t325*_t397 - _t326*_t395 - _t334*(_t175*_t329 + _t191*_t329 + _t330*_t404 + _t330*_t417 + _t332) + _t341*_t423 + _t342 - _t389*_t392 + _t393*_t405 - 0.16e2*_t399;
  double _hc1[3];
  Q_1ud(p, _t30, _hc1);
  double _hc2[3];
  Q_2ud(p, _t30, _hc2);
  double _hc3[3];
  Q_3ud(p, _t30, _hc3);
  double _hc4[6];
  ss(p, _t7, _t32, _hc4);
  double _hc5[3];
  alpha_n(p, _t7, _hc5);
  const double _t33 = pow(p->zeta_threshold, _hc4[0]);
  const double _t35 = pow(_t34, _hc4[0]);
  const double _t37 = pow(_t36, _hc4[0]);
  const double _t38 = my_piecewise3(_t12, _t33, _t35) + my_piecewise3(_t21, _t33, _t37);
  const double _t39 = (0.1e1 / (_t38));
  const double _t41 = _t39*_t40;
  const double _t42 = _hc5[0]*_t18;
  const double _t43 = _t2*_t42;
  const double _t44 = _t17*_t41*_t43;
  const double _t56 = _hc1[0] + _hc2[0] + _hc3[0];
  const double _t57 = _t55*_t56;
  const double _t72 = 0.12e2*_t56;
  const double _t81 = _t42*_t5;
  const double _t106 = _t81*_t86;
  const double _t110 = _hc5[1]*_t109;
  const double _t111 = _t110*_t8;
  const double _t112 = _t111*_t23;
  const double _t115 = 0.2e1*_t81;
  const double _t116 = _t112 - _t114*_t115;
  const double _t128 = _hc4[3]*_t89;
  const double _t129 = (0.1e1 / 0.6e1)*_t128;
  const double _t130 = _hc4[1]*_t8;
  const double _t131 = _t130*_t69;
  const double _t132 = _t33*_t94;
  const double _t133 = _t132*(-_t129 + _t131);
  const double _t134 = _hc4[0]*_t8;
  const double _t135 = -_t128 + 0.6e1*_t131;
  const double _t136 = _t134 - 0.1e1 / 0.6e1*_t135*_t98;
  const double _t137 = _hc4[0]*_t104;
  const double _t138 = _t105*_t135;
  const double _t139 = my_piecewise3(_t102, _t133, _t35*(_t137 + (0.1e1 / 0.6e1)*_t138)) + my_piecewise3(_t88, _t133, -_t136*_t37);
  const double _t140 = _t106*_t17;
  const double _t142 = _t110*_t141;
  const double _t144 = -_t115*_t143 + _t142;
  const double _t145 = -_t127*_t42 + _t139*_t140*_t39 + _t144;
  const double _t146 = _t39*_t66;
  const double _t161 = _hc1[1] + _hc2[1] + _hc3[1];
  const double _t162 = _t161*_t18*_t5;
  const double _t163 = _t160*_t162;
  const double _t176 = _t130*_t167;
  const double _t177 = -_t132*(_t129 + _t176);
  const double _t178 = _t128 + 0.6e1*_t176;
  const double _t179 = _t105*_t178;
  const double _t180 = -_t35*(_t134 + (0.1e1 / 0.6e1)*_t179);
  const double _t183 = _hc4[0]*_t182;
  const double _t184 = _t178*_t98;
  const double _t185 = (0.1e1 / 0.6e1)*_t184;
  const double _t186 = my_piecewise3(_t102, _t177, _t180) + my_piecewise3(_t88, _t177, _t37*(_t183 - _t185));
  const double _t187 = -_t106*_t175 + _t140*_t186*_t39 + _t144;
  const double _t207 = _t206*_t56;
  const double _t211 = 0.12e2*_t39;
  const double _t213 = _t162*_t27*_t71;
  const double _t215 = 0.12e2*_t111;
  const double _t217 = _t25*_t42;
  const double _t218 = _t113*_t217;
  const double _t219 = _t218*_t85;
  const double _t224 = _t217*_t223;
  const double _t260 = _t112*_t5;
  const double _t262 = _t217*_t23;
  const double _t265 = 0.3e1*_hc5[2]*_t220*_t264;
  const double _t268 = _t110*_t61;
  const double _t269 = _t23*_t265 + _t23*_t268*_t5 - _t262*_t267;
  const double _t271 = (_t145 * _t145)*_t41;
  const double _t276 = _t130*_t68;
  const double _t277 = -_t132*(_t129 + _t276);
  const double _t278 = _hc4[0]*_t77;
  const double _t279 = _t103*_t278;
  const double _t280 = _t128 + 0.6e1*_t276;
  const double _t281 = _t105*_t280;
  const double _t282 = my_piecewise3(_t12, _t277, -_t35*(_t279 + (0.1e1 / 0.6e1)*_t281)) + my_piecewise3(_t21, _t277, -_t136*_t37);
  const double _t283 = _t217*_t39;
  const double _t284 = _t282*_t283;
  const double _t285 = _hc4[3]*_t231;
  const double _t286 = (0.2e1 / 0.9e1)*_t285;
  const double _t287 = _hc4[1]*_t68;
  const double _t288 = _hc4[5]*_t89;
  const double _t289 = _t89*(_hc4[4]*_t239 + _t288);
  const double _t290 = _hc4[4]*_t89;
  const double _t291 = _hc4[2]*_t239 + _t290;
  const double _t292 = _t132*(_t234*_t287 + _t236*(_t280 * _t280) + _t244*_t291 + _t286 + (0.1e1 / 0.36e2)*_t289);
  const double _t293 = _hc4[0]*_t53;
  const double _t294 = 0.6e1*_t134;
  const double _t295 = -_t135*_t98 + _t294;
  const double _t296 = 0.8e1*_t285;
  const double _t297 = (0.1e1 / 0.36e2)*_t206*_t287 + (0.1e1 / 0.36e2)*_t239*_t291 + (0.1e1 / 0.36e2)*_t289 + (0.1e1 / 0.36e2)*_t296;
  const double _t298 = _t17*_t217;
  const double _t299 = _t223*_t298*_t39;
  const double _t301 = _t142*_t5;
  const double _t302 = _t211*_t301;
  const double _t303 = _t225*_t298/(_t38 * _t38);
  const double _t304 = _t149*_t268 + _t17*_t265 - _t267*_t298;
  const double _t305 = -_t126*_t215 + _t218*_t272 + _t224*_t274 - _t275*_t284 + (_t282 * _t282)*_t303 + _t282*_t302 - _t284*_t300 - _t299*(my_piecewise3(_t12, _t292, _t35*(_t105*_t297 + _t134*_t253 + _t252*_t278 + _t255*_t280 + (0.1e1 / 0.36e2)*((0.6e1*_t279 + _t281) * (0.6e1*_t279 + _t281)))) + my_piecewise3(_t21, _t292, _t37*(_t247*_t280 + _t293 + (0.1e1 / 0.36e2)*(_t295 * _t295) + _t297*_t98))) + _t304;
  const double _t345 = 0.6e1*_t39;
  const double _t350 = 0.6e1*_t111;
  const double _t352 = 0.12e2*_t218;
  const double _t376 = _hc4[1]*_t359;
  const double _t377 = _hc4[2]*_t361 + _t290;
  const double _t378 = _t377*_t69;
  const double _t379 = _t89*(_hc4[4]*_t361 + _t288);
  const double _t380 = _t286 + (0.1e1 / 0.36e2)*_t379;
  const double _t381 = _t132*(-_t135*_t178*_t236 - _t243*_t378 + 0.2e1*_t376 + _t380);
  const double _t382 = _t296 + _t379;
  const double _t383 = -0.1e1 / 0.36e2*_t238*_t378 + 0.2e1*_t376 + (0.1e1 / 0.36e2)*_t382;
  const double _t384 = _t179 + _t294;
  const double _t385 = _t301*_t345;
  const double _t386 = 0.12e2*_hc5[0]*_t113*_t139*_t17*_t18*_t25*_t39 + 0.12e2*_hc5[0]*_t113*_t17*_t18*_t186*_t25*_t39 + 0.36e2*_hc5[0]*_t125*_t18*_t186*_t2*_t25*_t39 + 0.36e2*_hc5[0]*_t139*_t175*_t18*_t2*_t25*_t39 + 0.36e2*_hc5[0]*_t17*_t18*_t2*_t25*_t39*(my_piecewise3(_t102, _t381, _t35*(_t103*_t134*_t369 + _t104*_t134 - 0.1e1 / 0.6e1*_t104*_t178 + _t105*_t383 - _t135*_t243 - 0.1e1 / 0.36e2*_t384*(0.6e1*_t137 + _t138))) + my_piecewise3(_t88, _t381, _t37*((0.1e1 / 0.6e1)*_t135*_t182 + _t178*_t243 + _t293 - 0.1e1 / 0.36e2*_t295*(0.6e1*_t183 - _t184) + _t383*_t98))) + 0.6e1*_hc5[1]*_t109*_t125*_t5*_t8 + 0.6e1*_hc5[1]*_t109*_t175*_t5*_t8 - _t125*_t352 - _t139*_t186*_t303 - _t139*_t385 - _t175*_t352 - _t186*_t385 - _t224*_t375 - _t304;
  const double _t402 = (_t187 * _t187)*_t41;
  const double _t403 = 0.24e2*_t218;
  const double _t406 = _hc4[0]*_t355;
  const double _t407 = my_piecewise3(_t12, _t177, _t180) + my_piecewise3(_t21, _t177, -_t37*(_t185 + _t406));
  const double _t408 = _t283*_t407;
  const double _t409 = _hc4[1]*_t167;
  const double _t411 = _t132*((_t178 * _t178)*_t236 + _t234*_t409 + _t377*_t410 + _t380);
  const double _t412 = (0.1e1 / 0.36e2)*_t206*_t409 + (0.1e1 / 0.36e2)*_t361*_t377 + (0.1e1 / 0.36e2)*_t382;
  const double _t415 = _t175*_t403 - _t197*_t215 + _t224*_t404 - _t299*(my_piecewise3(_t12, _t411, _t35*(_t105*_t412 + _t178*_t247 + _t293 + (0.1e1 / 0.36e2)*(_t384 * _t384))) + my_piecewise3(_t21, _t411, _t37*(_hc4[0]*_t413 + _t134*_t355 + _t178*_t414 + _t412*_t98 + (0.1e1 / 0.36e2)*((_t184 + 0.6e1*_t406) * (_t184 + 0.6e1*_t406))))) - _t300*_t408 + _t302*_t407 + _t303*(_t407 * _t407) + _t304 - _t405*_t408;
  double _hc6[3];
  Q_1ud(p, _t44, _hc6);
  double _hc7[3];
  Q_2ud(p, _t44, _hc7);
  double _hc8[3];
  Q_3ud(p, _t44, _hc8);
  double _hc9[6];
  ss(p, _t7, -_t32, _hc9);
  const double _t45 = pow(p->zeta_threshold, _hc9[0]);
  const double _t46 = pow(_t34, _hc9[0]);
  const double _t47 = pow(_t36, _hc9[0]);
  const double _t48 = my_piecewise3(_t12, _t45, _t46) + my_piecewise3(_t21, _t45, _t47);
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = _t40*_t49;
  const double _t51 = _t23*_t43*_t50;
  const double _t64 = _hc6[0] + _hc7[0] + _hc8[0];
  const double _t67 = _t64*_t66;
  const double _t90 = _hc9[3]*_t89;
  const double _t91 = -0.1e1 / 0.6e1*_t90;
  const double _t92 = _hc9[1]*_t8;
  const double _t93 = _t68*_t92;
  const double _t95 = _t45*_t94;
  const double _t96 = _t95*(_t91 + _t93);
  const double _t97 = _hc9[0]*_t8;
  const double _t99 = -_t90;
  const double _t100 = 0.6e1*_t93 + _t99;
  const double _t101 = -0.1e1 / 0.6e1*_t100*_t98 + _t97;
  const double _t107 = _t23*_t49;
  const double _t108 = _t106*_t107;
  const double _t117 = _t108*(my_piecewise3(_t102, _t96, _t46*(_hc9[0]*_t104 + (0.1e1 / 0.6e1)*_t100*_t105)) + my_piecewise3(_t88, _t96, -_t101*_t47)) + _t116 - _t81*_t87;
  const double _t118 = _t49*_t62;
  const double _t147 = _t5*(_hc6[1] + _hc7[1] + _hc8[1]);
  const double _t148 = _t146*_t147;
  const double _t192 = _t167*_t92;
  const double _t193 = _t95*(_t192 + _t91);
  const double _t194 = 0.6e1*_t192 + _t99;
  const double _t195 = -0.1e1 / 0.6e1*_t105*_t194 + _t97;
  const double _t196 = -_t106*_t191 + _t108*(my_piecewise3(_t102, _t193, -_t195*_t46) + my_piecewise3(_t88, _t193, _t47*(_hc9[0]*_t182 + (0.1e1 / 0.6e1)*_t194*_t98))) + _t116;
  const double _t209 = 0.12e2*_t49;
  const double _t212 = _t147*_t80;
  const double _t214 = (_t117 * _t117)*_t50;
  const double _t226 = _t49*_t85;
  const double _t227 = _hc9[0]*_t77;
  const double _t228 = _t103*_t227;
  const double _t229 = my_piecewise3(_t12, _t96, _t46*((0.1e1 / 0.6e1)*_t100*_t105 - _t228)) + my_piecewise3(_t21, _t96, -_t101*_t47);
  const double _t230 = _t217*_t229;
  const double _t232 = _hc9[3]*_t231;
  const double _t233 = (0.2e1 / 0.9e1)*_t232;
  const double _t235 = _hc9[1]*_t68;
  const double _t237 = -_hc9[5]*_t89;
  const double _t240 = _t89*(_hc9[4]*_t239 + _t237);
  const double _t241 = -_hc9[4]*_t89;
  const double _t242 = _hc9[2]*_t239 + _t241;
  const double _t245 = _t95*((_t100 * _t100)*_t236 + _t233 - _t234*_t235 - 0.1e1 / 0.36e2*_t240 + _t242*_t244);
  const double _t246 = _hc9[0]*_t53;
  const double _t248 = 0.6e1*_t97;
  const double _t249 = -_t100*_t98 + _t248;
  const double _t250 = -0.8e1*_t232;
  const double _t251 = -0.1e1 / 0.36e2*_t206*_t235 - 0.1e1 / 0.36e2*_t240 + (0.1e1 / 0.6e1)*_t242*_t68*_t8 - 0.1e1 / 0.36e2*_t250;
  const double _t254 = _t253*_t97;
  const double _t256 = _t100*_t105 - 0.6e1*_t228;
  const double _t257 = _t107*_t224;
  const double _t258 = _t114*_t230;
  const double _t259 = 0.24e2*_t49;
  const double _t261 = _t229*_t260;
  const double _t263 = _t225*_t262/(_t48 * _t48);
  const double _t270 = _t209*_t261 - _t215*_t216 + 0.24e2*_t219 + _t222*_t224 - _t225*_t226*_t230 + (_t229 * _t229)*_t263 - _t257*(my_piecewise3(_t12, _t245, _t46*(-_t100*_t255 + _t105*_t251 + _t227*_t252 + _t254 + (0.1e1 / 0.36e2)*(_t256 * _t256))) + my_piecewise3(_t21, _t245, _t47*(-_t100*_t247 + _t246 + (0.1e1 / 0.36e2)*(_t249 * _t249) + _t251*_t98))) - _t258*_t259 + _t269;
  const double _t346 = 0.6e1*_t49;
  const double _t348 = _t147*_t169;
  const double _t349 = _t117*_t196*_t50;
  const double _t356 = _hc9[0]*_t355;
  const double _t357 = my_piecewise3(_t12, _t193, -_t195*_t46) + my_piecewise3(_t21, _t193, _t47*((0.1e1 / 0.6e1)*_t194*_t98 - _t356));
  const double _t358 = _t191*_t49;
  const double _t360 = _hc9[1]*_t359;
  const double _t362 = _hc9[2]*_t361 + _t241;
  const double _t363 = _t89*(_hc9[4]*_t361 + _t237);
  const double _t364 = _t233 - 0.1e1 / 0.36e2*_t363;
  const double _t365 = _t95*(_t100*_t194*_t236 + _t244*_t362 - 0.2e1*_t360 + _t364);
  const double _t366 = _t194*_t98 - 0.6e1*_t356;
  const double _t367 = _t250 + _t363;
  const double _t368 = -0.1e1 / 0.36e2*_t239*_t362 + 0.2e1*_t360 + (0.1e1 / 0.36e2)*_t367;
  const double _t370 = -_t105*_t194 + _t248;
  const double _t371 = _t217*_t357;
  const double _t372 = _t114*_t371;
  const double _t373 = _t260*_t357;
  const double _t374 = _t191*_t352 - _t209*_t258 - _t209*_t372 - _t216*_t350 + 0.12e2*_t219 - _t224*_t226*_t357 - _t224*_t229*_t358 + _t224*_t354 + _t229*_t263*_t357 - _t257*(my_piecewise3(_t12, _t365, _t46*(_hc9[0]*_t103*_t369*_t8 - _t100*_t243 - _t105*_t368 - 0.1e1 / 0.6e1*_t194*_t253 - _t254 - 0.1e1 / 0.36e2*_t256*_t370)) + my_piecewise3(_t21, _t365, _t47*(_hc9[0]*_t53 - 0.1e1 / 0.6e1*_t100*_t355 - _t194*_t243 - 0.1e1 / 0.36e2*_t249*_t366 - _t368*_t98))) + _t261*_t346 + _t269 + _t346*_t373 - _t350*_t351;
  const double _t416 = (_t196 * _t196)*_t50;
  const double _t418 = _hc9[1]*_t167;
  const double _t419 = _t95*((_t194 * _t194)*_t236 - _t234*_t418 + _t362*_t410 + _t364);
  const double _t420 = (0.1e1 / 0.6e1)*_t167*_t362*_t8 - 0.1e1 / 0.36e2*_t206*_t418 - 0.1e1 / 0.36e2*_t367;
  const double _t421 = _t191*_t403 + _t209*_t373 - _t215*_t351 + _t224*_t417 - _t225*_t358*_t371 - _t257*(my_piecewise3(_t12, _t419, _t46*(_t105*_t420 - _t194*_t247 + _t246 + (0.1e1 / 0.36e2)*(_t370 * _t370))) + my_piecewise3(_t21, _t419, _t47*(_hc9[0]*_t413 - _t194*_t414 + _t355*_t97 + (0.1e1 / 0.36e2)*(_t366 * _t366) + _t420*_t98))) - _t259*_t372 + _t263*(_t357 * _t357) + _t269;
  double _hc10[3];
  Q_1ud(p, _t51, _hc10);
  double _hc11[3];
  Q_2ud(p, _t51, _hc11);
  double _hc12[3];
  Q_3ud(p, _t51, _hc12);
  const double _t58 = _hc10[0] + _hc11[0] + _hc12[0];
  const double _t63 = _t58*_t62;
  const double _t119 = _t5*(_hc10[1] + _hc11[1] + _hc12[1]);
  const double _t120 = _t118*_t119;
  const double _t164 = _t1*(-_t117*_t120 - _t145*_t148 - _t159*_t163 + 0.3e1*_t58*_t75 + 0.3e1*_t64*_t80 - _t71*_t72);
  const double _t165 = -0.12e2*_t57 + 0.6e1*_t63 + 0.6e1*_t67;
  const double _t201 = _t1*(-_t120*_t196 - _t148*_t187 - _t163*_t200 + _t168*_t72 + 0.3e1*_t169*_t64 + 0.3e1*_t173*_t58);
  const double _t210 = _t117*_t119;
  const double _t344 = -0.72e2*_t57 + 0.36e2*_t63 + 0.36e2*_t67;
  const double _t347 = _t119*_t196;

  const double zk = (0.1e1 / 0.8e1)*_t1*(-0.2e1*_t57 + _t63 + _t67);
  const double dF_dna = _t166*(_t164 + _t165);
  const double dF_dnb = _t166*(_t165 + _t201);
  const double d2F_dna2 = (0.1e1 / 0.6e1)*_t164 + (0.1e1 / 0.144e3)*_t344 + (0.1e1 / 0.144e3)*_t52*(-_t145*_t211*_t212 - 0.48e2*_t159*_t213 - _t160*(_hc1[1]*_t343 + _hc1[2]*_t308 + _hc2[1]*_t343 + _hc2[2]*_t308 + _hc3[1]*_t343 + _hc3[2]*_t308) - _t207*(-_t203 + _t205) - _t209*_t210*_t75 + _t39*_t66*(_hc6[1]*_t305 + _hc6[2]*_t271 + _hc7[1]*_t305 + _hc7[2]*_t271 + _hc8[1]*_t305 + _hc8[2]*_t271) + _t49*_t62*(_hc10[1]*_t270 + _hc10[2]*_t214 + _hc11[1]*_t270 + _hc11[2]*_t214 + _hc12[1]*_t270 + _hc12[2]*_t214) + 0.18e2*_t58*my_piecewise3(_t21, 0, _t202*_t60) + 0.18e2*_t64*my_piecewise3(_t12, 0, _t79*(_t208*_t65 - 0.4e1*_t76 + 0.1e1)));
  const double d2F_dna_dnb = (0.1e1 / 0.12e2)*_t164 + (0.1e1 / 0.12e2)*_t201 + (0.1e1 / 0.144e3)*_t52*(-_t145*_t345*_t348 + 0.24e2*_t159*_t161*_t167*_t18*_t27*_t31*_t5*_t53 - _t160*(_hc1[1]*_t401 + _hc1[2]*_t387 + _hc2[1]*_t401 + _hc2[2]*_t387 + _hc3[1]*_t401 + _hc3[2]*_t387) - _t173*_t210*_t346 - _t187*_t212*_t345 - 0.24e2*_t200*_t213 - _t207*(_t204 - 0.1e1) - _t346*_t347*_t75 + _t39*_t66*(-_hc6[1]*_t386 + 0.2e1*_hc6[2]*_t145*_t187*_t25*_t39 - _hc7[1]*_t386 + 0.2e1*_hc7[2]*_t145*_t187*_t25*_t39 - _hc8[1]*_t386 + 0.2e1*_hc8[2]*_t145*_t187*_t25*_t39) + _t49*_t62*(_hc10[1]*_t374 + _hc10[2]*_t349 + _hc11[1]*_t374 + _hc11[2]*_t349 + _hc12[1]*_t374 + _hc12[2]*_t349) + 0.18e2*_t58*my_piecewise3(_t21, 0, _t74*nb*(0.3e1*_t170 - 0.2e1)) + 0.18e2*_t64*my_piecewise3(_t12, 0, _t74*na*(0.3e1*_t76 - 0.2e1))) - 0.1e1 / 0.2e1*_t57 + (0.1e1 / 0.4e1)*_t63 + (0.1e1 / 0.4e1)*_t67;
  const double d2F_dnb2 = (0.1e1 / 0.6e1)*_t201 + (0.1e1 / 0.144e3)*_t344 + (0.1e1 / 0.144e3)*_t52*(_t118*(_hc10[1]*_t421 + _hc10[2]*_t416 + _hc11[1]*_t421 + _hc11[2]*_t416 + _hc12[1]*_t421 + _hc12[2]*_t416) + _t146*(_hc6[1]*_t415 + _hc6[2]*_t402 + _hc7[1]*_t415 + _hc7[2]*_t402 + _hc8[1]*_t415 + _hc8[2]*_t402) - _t160*(_hc1[1]*_t424 + _hc1[2]*_t422 + _hc2[1]*_t424 + _hc2[2]*_t422 + _hc3[1]*_t424 + _hc3[2]*_t422) + 0.48e2*_t162*_t168*_t200*_t27 - _t173*_t209*_t347 - _t187*_t211*_t348 - _t207*(_t203 + _t205) + 0.18e2*_t58*my_piecewise3(_t21, 0, _t79*(-0.4e1*_t170 + _t208*_t60 + 0.1e1)) + 0.18e2*_t64*my_piecewise3(_t12, 0, _t202*_t65));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
}
#endif
