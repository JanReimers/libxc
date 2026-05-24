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

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[6];
  ec_opp(p, _t1, 0, _hc0);
  double _hc1[6];
  ec_par(p, _t1, 0, _hc1);

  const double zk = na*(_hc0[0] + _hc1[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  double _hc0[6];
  ec_opp(p, _t2, 0, _hc0);
  double _hc1[6];
  ec_par(p, _t2, 0, _hc1);
  const double _t3 = _hc0[0] + _hc1[0];

  const double zk = _t3*na;
  const double dF_dna = -0.1e1 / 0.6e1*_t1*(POW_1_3(na) * POW_1_3(na))*(_hc0[3] + _hc1[3]) + 0.2e1*_t3*na;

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  double _hc0[6];
  ec_opp(p, _t3, 0, _hc0);
  double _hc1[6];
  ec_par(p, _t3, 0, _hc1);
  const double _t4 = _hc0[0] + _hc1[0];
  const double _t5 = _hc0[3] + _hc1[3];

  const double zk = _t4*na;
  const double dF_dna = -0.1e1 / 0.6e1*_t1*_t5*(POW_1_3(na) * POW_1_3(na)) + 0.2e1*_t4*na;
  const double d2F_dna2 = 0.2e1*_hc0[0] + 0.2e1*_hc1[0] - 0.2e1 / 0.3e1*_t2*_t5 + (0.1e1 / 0.36e2)*_t2*(0.8e1*_hc0[3] + _hc0[5]*_t2 + 0.8e1*_hc1[3] + _hc1[5]*_t2);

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
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (na - nb)/_t1;
  double _hc0[6];
  ec_opp(p, _t2, _t3, _hc0);
  double _hc1[6];
  ec_par(p, _t2, _t3, _hc1);

  const double zk = _t1*(_hc0[0] + _hc1[0]);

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (0.1e1 / 0.6e1)*na + (0.1e1 / 0.6e1)*nb;
  const double _t7 = 0.6e1*_t4;
  const double _t8 = _t7*(_t5 - 0.1e1);
  const double _t9 = _t2/(_t1 * POW_1_3(_t1));
  const double _t12 = _t7*(_t5 + 0.1e1);
  double _hc0[6];
  ec_opp(p, _t3, _t5, _hc0);
  double _hc1[6];
  ec_par(p, _t3, _t5, _hc1);
  const double _t10 = _hc0[3]*_t9 + _hc1[3]*_t9;
  const double _t11 = 0.12e2*_hc0[0] + 0.12e2*_hc1[0];

  const double zk = _t1*(_hc0[0] + _hc1[0]);
  const double dF_dna = _t6*(-_t1*(_hc0[1]*_t8 + _hc1[1]*_t8 + _t10) + _t11);
  const double dF_dnb = _t6*(-_t1*(_hc0[1]*_t12 + _hc1[1]*_t12 + _t10) + _t11);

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / 0.6e1)*na + (0.1e1 / 0.6e1)*nb;
  const double _t8 = _t6 - 0.1e1;
  const double _t9 = 0.6e1*_t5;
  const double _t10 = _t8*_t9;
  const double _t11 = _t2/(_t1 * POW_1_3(_t1));
  const double _t15 = _t6 + 0.1e1;
  const double _t16 = _t15*_t9;
  const double _t18 = 0.8e1*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t22 = -_t8;
  const double _t23 = (_t1 * _t1);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t22*_t24;
  const double _t28 = _t9*(-_t4*_t5 + 0.1e1);
  const double _t31 = _t22*_t9;
  const double _t33 = (0.1e1 / 0.36e2)*_t23;
  const double _t37 = _t4/(_t1 * _t1 * _t1);
  const double _t39 = _t15*_t24;
  double _hc0[6];
  ec_opp(p, _t3, _t6, _hc0);
  double _hc1[6];
  ec_par(p, _t3, _t6, _hc1);
  const double _t12 = _hc0[3]*_t11 + _hc1[3]*_t11;
  const double _t13 = _t1*(_hc0[1]*_t10 + _hc1[1]*_t10 + _t12);
  const double _t14 = 0.12e2*_hc0[0] + 0.12e2*_hc1[0];
  const double _t17 = _t1*(_hc0[1]*_t16 + _hc1[1]*_t16 + _t12);
  const double _t19 = _hc0[3]*_t18;
  const double _t20 = _hc1[3]*_t18;
  const double _t21 = 0.72e2*_hc0[1];
  const double _t26 = 0.72e2*_hc1[1];
  const double _t27 = _hc0[5]*_t11;
  const double _t29 = _hc1[5]*_t11;
  const double _t30 = _hc0[4]*_t11;
  const double _t32 = _hc1[4]*_t11;
  const double _t34 = 0.2e1*_hc0[0] + 0.2e1*_hc1[0];
  const double _t35 = _hc0[2]*_t16 + _t30;
  const double _t36 = _hc1[2]*_t16 + _t32;
  const double _t38 = _t11*(_hc0[4]*_t16 + _t27) + _t11*(_hc1[4]*_t16 + _t29) + _t19 + _t20;

  const double zk = _t1*(_hc0[0] + _hc1[0]);
  const double dF_dna = _t7*(-_t13 + _t14);
  const double dF_dnb = _t7*(_t14 - _t17);
  const double d2F_dna2 = -0.2e1 / 0.3e1*_t13 - _t33*(_t11*(_hc0[4]*_t28 - _t27) + _t11*(_hc1[4]*_t28 - _t29) - _t19 - _t20 + _t21*_t25 + _t25*_t26 - _t31*(_hc0[2]*_t31 - _t30) - _t31*(_hc1[2]*_t31 - _t32)) + _t34;
  const double d2F_dna_dnb = -0.1e1 / 0.3e1*_t13 - 0.1e1 / 0.3e1*_t17 + _t33*(_t10*_t35 + _t10*_t36 + _t21*_t37 + _t26*_t37 + _t38) + _t34;
  const double d2F_dnb2 = -0.2e1 / 0.3e1*_t17 + _t33*(_t16*_t35 + _t16*_t36 + _t21*_t39 + _t26*_t39 + _t38) + _t34;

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
