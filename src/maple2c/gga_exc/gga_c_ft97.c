/*
  Generated from python/gga_exc/gga_c_ft97.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_ft97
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

static inline void kssp0(const xc_func_type *p, double rs, double *out) {
  const double _t1 = pow(rs, 0.4e1 / 0.5e1);
  const double _t2 = exp(-0.083275879999999997*_t1);

  const double f = 0.34906417299999998*_t2 + 0.9424869010000001;
  const double df_drs = -0.023254900946437791*_t2/pow(rs, 0.1e1 / 0.5e1);
  const double d2f_drs2 = _t2*(0.001549257872501952 + 0.0046509801892875586/_t1)/pow(rs, 0.2e1 / 0.5e1);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void fssp(const xc_func_type *p, double rs, double gr, double *out) {
  const double _t1 = (gr * gr);
  const double _t2 = 0.24005891623762179*_t1;
  const double _t3 = _t2 + 1.6221187669999999*gr + 0.1e1;
  const double _t4 = (0.1e1 / (rs));
  const double _t5 = _t4*gr;
  const double _t6 = 1.379021941*_t5 + 0.1e1;
  const double _t7 = exp(-_t2);
  const double _t8 = _t7/sqrt(_t6);
  const double _t9 = 0.48011783247524359*gr;
  const double _t10 = 0.16552325631218082*_t1 + 1.1184686853004333*gr + 0.68951097049999999;
  const double _t11 = (0.1e1 / (_t6));
  const double _t12 = _t11*_t4;
  const double _t13 = gr*(_t9 + 1.6221187669999999);
  const double _t14 = (0.1e1 / (rs * rs));
  const double _t15 = 0.34239030330039616*_t1 + 2.3135892860260827*gr + 1.4262761353195557;
  const double _t16 = _t7/pow(_t6, 0.3e1 / 0.2e1);
  const double _t17 = _t14*_t16;

  const double f = _t3*_t8;
  const double df_dgr = _t8*(-_t10*_t12 - _t3*_t9 + 0.48011783247524359*gr + 1.6221187669999999);
  const double d2f_dgr2 = _t8*(_t1*(0.055336732901096607*_t1 + 0.37391967917777191*gr + 0.23051313306072607) - 0.11525656653036304*_t1 + 0.66209302524872327*_t11*_t3*_t4*gr - _t12*(0.66209302524872327*gr + 2.2369373706008666) - 0.96023566495048718*_t13 + _t14*_t15/(_t6 * _t6) - 0.77880814642945462*gr);
  const double df_drs = 0.68951097049999999*_t17*_t3*gr;
  const double d2f_drs_dgr = _t17*(-_t1*(0.079470667044848439*_t1 + 0.5369967608778794*gr + 0.33104651262436163) + _t10 - 1.4262761353195557*_t11*_t3*_t5 + 0.68951097049999999*_t13);
  const double d2f_drs2 = _t16*gr*(-0.33104651262436163*_t1 + _t11*_t15*_t4*gr - 2.2369373706008666*gr - 1.379021941)/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dgr;
  out[2] = d2f_dgr2;
  out[3] = df_drs;
  out[4] = d2f_drs_dgr;
  out[5] = d2f_drs2;
}

static inline void f_factor(const xc_func_type *p, double rs, double *out) {
  const double _t1 = (rs * rs);
  const double _t2 = sqrt(rs);
  const double _t3 = 0.93901599999999996*_t2 + 1.7331700000000001*rs;
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = _t1*_t4;
  const double _t6 = exp(-_t5);
  const double _t7 = (0.1e1 / (_t2));
  const double _t8 = 0.93901599999999996*_t7 + 3.4663400000000002;
  const double _t9 = (0.1e1 / (_t3));
  const double _t10 = _t8*_t9*rs - 0.2e1;
  const double _t11 = _t4*_t6;

  const double f = _t6;
  const double df_drs = _t10*_t11*rs;
  const double d2f_drs2 = _t11*(_t1*(_t10 * _t10)*_t4 - 0.46950799999999998*_t2*_t9 - _t5*_t8*(1.4085239999999999*_t7 + 5.1995100000000001) + 0.4e1*_t8*_t9*rs - 0.2e1);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void kss0(const xc_func_type *p, double rs, double *out) {
  const double _t1 = exp(-0.65563882299999998*pow(rs, 0.2e1 / 0.5e1));
  const double _t2 = sqrt(rs);
  const double _t3 = exp(-1.0893388479999999*_t2);

  const double f = 0.81290434499999997*_t1 - 0.85961444499999995*_t3 + 1.247511874;
  const double df_drs = -0.21318865918695437*_t1/pow(rs, 0.3e1 / 0.5e1) + 0.46820570462022959*_t3/_t2;
  const double d2f_drs2 = 0.055909904634513161*_t1/pow(rs, 0.6e1 / 0.5e1) + 0.12791319551217262*_t1/pow(rs, 0.8e1 / 0.5e1) - 0.25501733144901456*_t3/rs - 0.2341028523101148*_t3/pow(rs, 0.3e1 / 0.2e1);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void fss(const xc_func_type *p, double rs, double gr, double *out) {
  const double _t1 = (gr * gr);
  const double _t2 = 24.465699223035507*_t1;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (rs));
  const double _t5 = _t4*gr;
  const double _t6 = 3.6006120589999999*_t5 + 0.1e1;
  const double _t7 = exp(-_t2);
  const double _t8 = _t7/sqrt(_t6);
  const double _t9 = (0.1e1 / (_t6));
  const double _t10 = _t5*_t9;
  const double _t11 = 176.18298330865716*_t10;
  const double _t12 = (0.1e1 / (rs * rs));
  const double _t13 = 237.88746535940501*_t1 + 9.7233053995621646;
  const double _t14 = _t7/pow(_t6, 0.3e1 / 0.2e1);
  const double _t15 = _t12*_t14;

  const double f = _t3*_t8;
  const double df_dgr = _t8*(-48.931398446071015*_t3*gr - _t4*_t9*(44.045745827164289*_t1 + 1.8003060295) + 48.931398446071015*gr);
  const double d2f_dgr2 = _t8*(_t1*(58577.777245829668*_t1 + 2394.2817538881609) - 5985.7043847204022*_t1 + _t11*_t3 - _t11 + _t12*_t13/(_t6 * _t6));
  const double df_drs = 1.8003060295*_t15*_t3*gr;
  const double d2f_drs_dgr = _t15*(-_t1*(2155.2199389233456*_t1 + 88.091491654328578) + 132.13723748149286*_t1 - 9.7233053995621646*_t10*_t3 + 1.8003060295);
  const double d2f_drs2 = _t14*gr*(-88.091491654328578*_t1 + _t13*_t4*_t9*gr - 3.6006120589999999)/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dgr;
  out[2] = d2f_dgr2;
  out[3] = df_drs;
  out[4] = d2f_drs_dgr;
  out[5] = d2f_drs2;
}

static inline void eq15(const xc_func_type *p, double mu, double *out) {
  const double _t1 = sqrt(mu);
  const double _t2 = 0.2e1*_t1 + 0.2e1*mu;
  const double _t3 = _t2 + 0.3e1;
  const double _t4 = _t2 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = 0.2e1 + (0.1e1 / (_t1));
  const double _t8 = pow(mu, -0.3e1 / 0.2e1);
  const double _t9 = (_t7 * _t7);

  const double f = (0.1e1 / 0.3e1)*_t6;
  const double df_dmu = (0.1e1 / 0.3e1)*_t5*_t7*(0.1e1 - _t6);
  const double d2f_dmu2 = (0.1e1 / 0.6e1)*_t5*(_t3*_t5*_t8 + 0.4e1*_t3*_t9/(_t4 * _t4) - 0.4e1*_t5*_t9 - _t8);

  out[0] = f;
  out[1] = df_dmu;
  out[2] = d2f_dmu2;
}

static inline void f_eab(const xc_func_type *p, double mu, double *out) {
  double _hc0[3];
  eq15(p, mu, _hc0);
  const double _t1 = 0.2e1*_hc0[0];
  const double _t2 = xc_E1_scaled(mu);
  const double _t3 = _t1*mu + 0.1e1;
  const double _t4 = (0.1e1 / 0.2e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t5 = 0.2e1*_hc0[1];
  const double _t6 = _hc0[0] + _hc0[1]*mu;
  const double _t7 = 0.2e1*_t2;
  const double _t8 = _t2 - 0.1e1/mu;

  const double f = _t4*(_t1 - _t2*_t3);
  const double df_dmu = -_t4*(_t3*_t8 - _t5 + _t6*_t7);
  const double d2f_dmu2 = -_t4*(-0.2e1*_hc0[2] + _t3*(_t8 + (0.1e1 / (mu * mu))) + 0.4e1*_t6*_t8 + _t7*(_hc0[2]*mu + _t5));

  out[0] = f;
  out[1] = df_dmu;
  out[2] = d2f_dmu2;
}

static inline void mu_ba(const xc_func_type *p, double rsa, double ga2, double *out) {
  double _hc0[6];
  fssp(p, rsa, ga2, _hc0);
  double _hc1[3];
  kssp0(p, rsa, _hc1);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc1[0]) * (_hc1[0]));
  const double _t3 = _t1*_t2;
  const double _t4 = _t3 > 9.9999999999999997e-61;
  const double _t5 = my_piecewise3(_t4, _t3, 9.9999999999999997e-61);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*rsa;
  const double _t8 = (0.2e1 / 0.3e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t9 = 0.2e1*_t2;
  const double _t10 = my_piecewise3(_t4, _hc0[0]*_hc0[1]*_t9, 0);
  const double _t11 = _t8/(_t5 * _t5);
  const double _t12 = _t11*rsa;
  const double _t13 = _hc0[0]*_hc1[1];
  const double _t14 = _hc0[3]*_hc1[0];
  const double _t15 = _hc0[0]*_hc1[0];
  const double _t16 = my_piecewise3(_t4, 0.2e1*_t15*(_t13 + _t14), 0);

  const double f = _t7*_t8;
  const double df_dga2 = -_t10*_t12;
  const double d2f_dga22 = _t12*(0.2e1*(_t10 * _t10)*_t6 - my_piecewise3(_t4, _t9*(_hc0[0]*_hc0[2] + ((_hc0[1]) * (_hc0[1]))), 0));
  const double df_drsa = _t6*_t8*(-_t16*_t7 + 0.1e1);
  const double d2f_drsa_dga2 = _t11*(0.2e1*_t10*_t16*_t6*rsa - _t10 - rsa*my_piecewise3(_t4, 0.2e1*_hc1[0]*(0.2e1*_hc0[1]*_t13 + _hc0[1]*_t14 + _hc0[4]*_t15), 0));
  const double d2f_drsa2 = _t11*(0.2e1*(_t16 * _t16)*_t6*rsa - 0.2e1*_t16 - rsa*my_piecewise3(_t4, 0.2e1*_hc0[0]*_hc0[5]*_t2 + 0.2e1*((_hc0[3]) * (_hc0[3]))*_t2 + 0.2e1*_hc1[0]*_hc1[2]*_t1 + 0.2e1*((_hc1[1]) * (_hc1[1]))*_t1 + 0.8e1*_t13*_t14, 0));

  out[0] = f;
  out[1] = df_dga2;
  out[2] = d2f_dga22;
  out[3] = df_drsa;
  out[4] = d2f_drsa_dga2;
  out[5] = d2f_drsa2;
}

static inline void term1(const xc_func_type *p, double rsa, double z, double ga2, double *out) {
  double _hc0[6];
  mu_ba(p, rsa, ga2, _hc0);
  double _hc1[3];
  f_eab(p, _hc0[0], _hc1);
  const double _t1 = _hc0[0] >= 10000000.0;
  const double _t2 = z - 0.1e1;
  const double _t3 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t4 = (0.1e1 / 0.2e1)*_t2;
  const double _t5 = _hc1[1]*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_hc1[1];

  const double f = my_piecewise3(_t1, 0, -_t2*_t3);
  const double df_dga2 = my_piecewise3(_t1, 0, -_hc0[1]*_t5);
  const double d2f_dga22 = my_piecewise3(_t1, 0, -_t4*(((_hc0[1]) * (_hc0[1]))*_hc1[2] + _hc0[2]*_hc1[1]));
  const double df_dz = my_piecewise3(_t1, 0, -_t3);
  const double d2f_dz_dga2 = my_piecewise3(_t1, 0, -_hc0[1]*_t6);
  const double d2f_dz2 = 0;
  const double df_drsa = my_piecewise3(_t1, 0, -_hc0[3]*_t5);
  const double d2f_drsa_dga2 = my_piecewise3(_t1, 0, -_t4*(_hc0[1]*_hc0[3]*_hc1[2] + _hc0[4]*_hc1[1]));
  const double d2f_drsa_dz = my_piecewise3(_t1, 0, -_hc0[3]*_t6);
  const double d2f_drsa2 = my_piecewise3(_t1, 0, -_t4*(((_hc0[3]) * (_hc0[3]))*_hc1[2] + _hc0[5]*_hc1[1]));

  out[0] = f;
  out[1] = df_dga2;
  out[2] = d2f_dga22;
  out[3] = df_dz;
  out[4] = d2f_dz_dga2;
  out[5] = d2f_dz2;
  out[6] = df_drsa;
  out[7] = d2f_drsa_dga2;
  out[8] = d2f_drsa_dz;
  out[9] = d2f_drsa2;
}

static inline void mu_aa(const xc_func_type *p, double rsa, double ga2, double *out) {
  double _hc0[6];
  fss(p, rsa, ga2, _hc0);
  double _hc1[3];
  kss0(p, rsa, _hc1);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc1[0]) * (_hc1[0]));
  const double _t3 = _t1*_t2;
  const double _t4 = _t3 > 9.9999999999999997e-61;
  const double _t5 = my_piecewise3(_t4, _t3, 9.9999999999999997e-61);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*rsa;
  const double _t8 = (0.2e1 / 0.3e1)*(0.1e1 - M_LN2)/(M_PI * M_PI);
  const double _t9 = 0.2e1*_t2;
  const double _t10 = my_piecewise3(_t4, _hc0[0]*_hc0[1]*_t9, 0);
  const double _t11 = _t8/(_t5 * _t5);
  const double _t12 = _t11*rsa;
  const double _t13 = _hc0[0]*_hc1[1];
  const double _t14 = _hc0[3]*_hc1[0];
  const double _t15 = _hc0[0]*_hc1[0];
  const double _t16 = my_piecewise3(_t4, 0.2e1*_t15*(_t13 + _t14), 0);

  const double f = _t7*_t8;
  const double df_dga2 = -_t10*_t12;
  const double d2f_dga22 = _t12*(0.2e1*(_t10 * _t10)*_t6 - my_piecewise3(_t4, _t9*(_hc0[0]*_hc0[2] + ((_hc0[1]) * (_hc0[1]))), 0));
  const double df_drsa = _t6*_t8*(-_t16*_t7 + 0.1e1);
  const double d2f_drsa_dga2 = _t11*(0.2e1*_t10*_t16*_t6*rsa - _t10 - rsa*my_piecewise3(_t4, 0.2e1*_hc1[0]*(0.2e1*_hc0[1]*_t13 + _hc0[1]*_t14 + _hc0[4]*_t15), 0));
  const double d2f_drsa2 = _t11*(0.2e1*(_t16 * _t16)*_t6*rsa - 0.2e1*_t16 - rsa*my_piecewise3(_t4, 0.2e1*_hc0[0]*_hc0[5]*_t2 + 0.2e1*((_hc0[3]) * (_hc0[3]))*_t2 + 0.2e1*_hc1[0]*_hc1[2]*_t1 + 0.2e1*((_hc1[1]) * (_hc1[1]))*_t1 + 0.8e1*_t13*_t14, 0));

  out[0] = f;
  out[1] = df_dga2;
  out[2] = d2f_dga22;
  out[3] = df_drsa;
  out[4] = d2f_drsa_dga2;
  out[5] = d2f_drsa2;
}

static inline void term2(const xc_func_type *p, double rsa, double z, double ga2, double *out) {
  double _hc0[6];
  mu_aa(p, rsa, ga2, _hc0);
  double _hc1[3];
  f_eab(p, _hc0[0], _hc1);
  double _hc2[3];
  f_factor(p, rsa, _hc2);
  const double _t1 = _hc0[0] >= 10000000.0;
  const double _t2 = z + 0.1e1;
  const double _t3 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t4 = _hc1[0]*_t3;
  const double _t5 = _hc0[1]*_hc1[1];
  const double _t6 = _t2*_t3;
  const double _t7 = _hc1[1]*_hc2[0];
  const double _t8 = _hc0[3]*_t7 + _hc1[0]*_hc2[1];
  const double _t9 = (0.1e1 / 0.2e1)*_t2;
  const double _t10 = _hc1[2]*_hc2[0];

  const double f = my_piecewise3(_t1, 0, _t2*_t4);
  const double df_dga2 = my_piecewise3(_t1, 0, _t5*_t6);
  const double d2f_dga22 = my_piecewise3(_t1, 0, _t6*(((_hc0[1]) * (_hc0[1]))*_hc1[2] + _hc0[2]*_hc1[1]));
  const double df_dz = my_piecewise3(_t1, 0, _t4);
  const double d2f_dz_dga2 = my_piecewise3(_t1, 0, _t3*_t5);
  const double d2f_dz2 = 0;
  const double df_drsa = my_piecewise3(_t1, 0, _t8*_t9);
  const double d2f_drsa_dga2 = my_piecewise3(_t1, 0, _t9*(_hc0[1]*_hc0[3]*_t10 + _hc0[4]*_t7 + _hc2[1]*_t5));
  const double d2f_drsa_dz = my_piecewise3(_t1, 0, (0.1e1 / 0.2e1)*_t8);
  const double d2f_drsa2 = my_piecewise3(_t1, 0, ((0.1e1 / 0.2e1)*z + 0.1e1 / 0.2e1)*(((_hc0[3]) * (_hc0[3]))*_t10 + 0.2e1*_hc0[3]*_hc1[1]*_hc2[1] + _hc0[5]*_t7 + _hc1[0]*_hc2[2]));

  out[0] = f;
  out[1] = df_dga2;
  out[2] = d2f_dga22;
  out[3] = df_dz;
  out[4] = d2f_dz_dga2;
  out[5] = d2f_dz2;
  out[6] = df_drsa;
  out[7] = d2f_drsa_dga2;
  out[8] = d2f_drsa_dz;
  out[9] = d2f_drsa2;
}

static inline void f_ft97(const xc_func_type *p, double rs, double z, double xs, double *out) {
  const double _t1 = (0.1e1 / ((z + 0.1e1)));
  const double _t2 = POW_1_3(_t1);
  const double _t3 = M_CBRT2*_t2;
  const double _t4 = _t3*rs;
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t7 = _t6*(xs * xs);
  const double _t8 = (0.1e1 / 0.36e2)*_t5*_t7;
  const double _t9 = _t6*xs;
  const double _t10 = POW_1_3(0.6e1);
  const double _t11 = 0.3e1*_t10;
  const double _t12 = (0.1e1 / 0.54e2)*_t6;
  const double _t13 = (0.1e1 / 0.3e1)*_t1;
  const double _t16 = 0.3e1*_t5;
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t18 = 0.2e1*_t1*_t17*rs;
  const double _t19 = 0.4e1*_t1;
  const double _t20 = _t1*_t4;
  const double _t21 = _t13*_t4;
  double _hc0[10];
  term1(p, _t4, z, _t8, _hc0);
  double _hc1[10];
  term2(p, _t4, z, _t8, _hc1);
  const double _t14 = _hc0[6]*_t13;
  const double _t15 = _hc1[6]*_t13;

  const double f = _hc0[0] + _hc1[0];
  const double df_dxs = (0.1e1 / 0.18e2)*_t5*_t9*(_hc0[1] + _hc1[1]);
  const double d2f_dxs2 = _t10*_t12*(_hc0[1]*_t11 + _hc0[2]*_t7 + _hc1[1]*_t11 + _hc1[2]*_t7);
  const double df_dz = _hc0[3] + _hc1[3] - _t14*_t4 - _t15*_t4;
  const double d2f_dz_dxs = _t12*xs*(_hc0[4]*_t16 - _hc0[7]*_t18 + _hc1[4]*_t16 - _hc1[7]*_t18);
  const double d2f_dz2 = (0.1e1 / 0.9e1)*_t20*(_hc0[6]*_t19 - 0.6e1*_hc0[8] + _hc0[9]*_t20 + _hc1[6]*_t19 - 0.6e1*_hc1[8] + _hc1[9]*_t20);
  const double df_drs = _t3*(_hc0[6] + _hc1[6]);
  const double d2f_drs_dxs = (0.1e1 / 0.9e1)*_t17*_t9*(_hc0[7] + _hc1[7]);
  const double d2f_drs_dz = _t3*(_hc0[8] - _hc0[9]*_t21 + _hc1[8] - _hc1[9]*_t21 - _t14 - _t15);
  const double d2f_drs2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*(POW_1_3(_t1) * POW_1_3(_t1))*(_hc0[9] + _hc1[9]);

  out[0] = f;
  out[1] = df_dxs;
  out[2] = d2f_dxs2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxs;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxs;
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

  double _hc0[10];
  f_ft97(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);

  const double zk = 0.2e1*_hc0[0];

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = M_CBRT2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t3*_t4;
  double _hc0[10];
  f_ft97(p, (0.1e1 / 0.2e1)*_t1*_t2, 0, _t5/(na * POW_1_3(na)), _hc0);
  const double _t6 = 0.2e1*_hc0[0];

  const double zk = _t6;
  const double dF_dna = -0.1e1 / 0.3e1*_t1*(0.8e1*_hc0[1]*_t5/na + _hc0[6]*_t2) + _t6;
  const double dF_dgaa = _hc0[1]*_t1*_t3/_t4;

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.6e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = M_CBRT2;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t5*_t6*_t7;
  const double _t11 = _t5*_t6/na;
  const double _t12 = 0.8e1*_t11;
  const double _t13 = _t1*_t6;
  const double _t14 = (0.1e1 / (_t5));
  double _hc0[10];
  f_ft97(p, (0.1e1 / 0.2e1)*_t4, 0, _t8, _hc0);
  const double _t9 = 0.2e1*_hc0[0];
  const double _t10 = _hc0[6]*_t3;
  const double _t15 = _hc0[1]*_t14;
  const double _t16 = 0.8e1*_hc0[2];

  const double zk = _t9;
  const double dF_dna = -0.1e1 / 0.3e1*_t1*(_hc0[1]*_t12 + _t10) + _t9;
  const double dF_dgaa = _t13*_t15;
  const double d2F_dna2 = (0.1e1 / 0.18e2)*_t7*(0.16e2*_hc0[1]*_t11 - 0.4e1*_t10 + _t4*(_hc0[7]*_t12 + _hc0[9]*_t3) + 0.8e1*_t8*(_hc0[7]*_t3 + _t11*_t16));
  const double d2F_dna_dgaa = (0.1e1 / 0.6e1)*_t7*(-POW_1_3(0.12e2)*_hc0[7]*_t1*_t14*_t2 - 0.2e1*_t15*_t6 - (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t16*_t7);
  const double d2F_dgaa2 = (0.1e1 / 0.2e1)*_t13*(-_hc0[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t6*_t7/gaa);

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

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (na - nb)/_t1;
  double _hc0[10];
  f_ft97(p, _t2, _t3, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[10];
  f_ft97(p, _t2, -_t3, sqrt(gbb)/(nb * POW_1_3(nb)), _hc1);

  const double zk = _hc0[0] + _hc1[0];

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

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = _t5 - 0.1e1;
  const double _t12 = 0.6e1*_t4;
  const double _t15 = _t2/(_t1 * POW_1_3(_t1));
  const double _t17 = (0.1e1 / 0.6e1)*_t1;
  const double _t18 = _t5 + 0.1e1;
  const double _t19 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[10];
  f_ft97(p, _t3, _t5, _t6*_t7, _hc0);
  double _hc1[10];
  f_ft97(p, _t3, -_t5, _t8*_t9, _hc1);
  const double _t10 = _hc0[0] + _hc1[0];
  const double _t13 = _hc0[3]*_t12;
  const double _t14 = _hc1[3]*_t12;
  const double _t16 = _hc0[6]*_t15 + _hc1[6]*_t15;

  const double zk = _t10;
  const double dF_dna = _t10 - _t17*(0.8e1*_hc0[1]*_t6/(na * na * POW_1_3(na)) + _t11*_t13 - _t11*_t14 + _t16);
  const double dF_dnb = _t10 - _t17*(0.8e1*_hc1[1]*_t8/(nb * nb * POW_1_3(nb)) + _t13*_t18 - _t14*_t18 + _t16);
  const double dF_dgaa = _hc0[1]*_t19*_t7/_t6;
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[1]*_t19*_t9/_t8;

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

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = _t6 - 0.1e1;
  const double _t14 = -_t13;
  const double _t15 = 0.6e1*_t14;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t18 = 0.8e1*_t17;
  const double _t19 = _t18*_t7;
  const double _t20 = _t2/(_t1 * POW_1_3(_t1));
  const double _t24 = (0.1e1 / 0.6e1)*_t1;
  const double _t25 = _t6 + 0.1e1;
  const double _t27 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t28 = 0.8e1*_t27;
  const double _t29 = _t28*_t9;
  const double _t30 = (0.1e1 / (_t7));
  const double _t32 = (0.1e1 / 0.2e1)*_t1;
  const double _t33 = (0.1e1 / (_t9));
  const double _t36 = (0.1e1 / (_t1 * _t1));
  const double _t37 = _t14*_t36;
  const double _t39 = 0.6e1*_t5;
  const double _t41 = _t15*_t5;
  const double _t43 = _t13*_t39;
  const double _t51 = 0.8e1*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t55 = _t4/(_t1 * _t1 * _t1);
  const double _t56 = _t25*_t39;
  const double _t63 = _t25*_t36;
  const double _t68 = (0.1e1 / 0.12e2)*_t8;
  const double _t70 = (0.1e1 / 0.12e2)*_t10;
  const double _t71 = (0.1e1 / 0.4e1)*_t1;
  double _hc0[10];
  f_ft97(p, _t3, _t6, _t7*_t8, _hc0);
  double _hc1[10];
  f_ft97(p, _t3, -_t6, _t10*_t9, _hc1);
  const double _t11 = _hc0[0] + _hc1[0];
  const double _t12 = _hc0[3]*_t5;
  const double _t16 = _hc1[3]*_t5;
  const double _t21 = _hc0[6]*_t20;
  const double _t22 = _hc1[6]*_t20;
  const double _t23 = _t21 + _t22;
  const double _t26 = _t12*_t25;
  const double _t31 = _hc0[1]*_t30;
  const double _t34 = _hc1[1]*_t33;
  const double _t35 = 0.72e2*_hc0[3];
  const double _t38 = _hc0[8]*_t20;
  const double _t40 = _hc0[5]*_t39;
  const double _t42 = _hc1[8]*_t20;
  const double _t44 = _hc0[2]*_t18;
  const double _t45 = _hc0[7]*_t20;
  const double _t46 = _hc0[4]*_t41;
  const double _t47 = 0.72e2*_hc1[3];
  const double _t48 = _hc0[1]*_t7;
  const double _t49 = _hc0[9]*_t20;
  const double _t50 = _hc1[9]*_t20;
  const double _t52 = _hc0[6]*_t51 + _hc1[6]*_t51;
  const double _t53 = _t17*_t48;
  const double _t54 = (0.1e1 / 0.3e1)*_t21 + (0.1e1 / 0.3e1)*_t22;
  const double _t57 = _hc1[4]*_t29 - _hc1[5]*_t56 + _t42;
  const double _t58 = _t25*_t40 + _t38;
  const double _t59 = _hc0[4]*_t56 + _t45;
  const double _t60 = _t20*(_hc0[8]*_t56 + _t49) + _t20*(_hc1[7]*_t29 - _hc1[8]*_t56 + _t50) + _t52;
  const double _t61 = _hc1[1]*_t9;
  const double _t62 = _t27*_t61;
  const double _t64 = _hc1[2]*_t28;
  const double _t65 = _hc1[7]*_t20;
  const double _t66 = _hc1[4]*_t56;
  const double _t67 = 0.6e1*_hc0[1];
  const double _t69 = 0.6e1*_hc1[1];

  const double zk = _t11;
  const double dF_dna = _t11 - _t24*(_hc0[1]*_t19 - _t12*_t15 - 0.6e1*_t13*_t16 + _t23);
  const double dF_dnb = _t11 - _t24*(_hc1[1]*_t29 - 0.6e1*_t16*_t25 + _t23 + 0.6e1*_t26);
  const double dF_dgaa = _t31*_t32*_t8;
  const double dF_dgab = 0;
  const double dF_dgbb = _t10*_t32*_t34;
  const double d2F_dna2 = 0.2e1*_hc0[3]*_t14*_t5 + 0.2e1*_hc1[3]*_t13*_t5 + (0.1e1 / 0.36e2)*_t1*(_t19*(_t44*_t7 + _t45 - _t46) - _t20*(_hc1[8]*_t43 - _t50) + _t20*(_hc0[7]*_t19 - _hc0[8]*_t41 + _t49) - _t35*_t37 + _t37*_t47 - _t41*(_hc0[4]*_t19 + _t38 - _t40*(-_t4*_t5 + 0.1e1)) + _t43*(_hc1[5]*_t43 - _t42) + 0.112e3*_t48/(na * na * na * POW_1_3(na)) + _t52) - 0.8e1 / 0.3e1*_t53 - _t54;
  const double d2F_dna_dnb = _hc1[3]*_t13*_t5 + _hc1[3]*_t25*_t5 + (0.1e1 / 0.36e2)*_t1*(_t19*_t59 + _t35*_t55 - _t43*_t57 + _t43*_t58 - _t47*_t55 + _t60) - _t12*_t13 - _t26 - 0.4e1 / 0.3e1*_t53 - _t54 - 0.4e1 / 0.3e1*_t62;
  const double d2F_dnb2 = 0.2e1*_hc1[3]*_t25*_t5 + (0.1e1 / 0.36e2)*_t1*(_t29*(_t64*_t9 + _t65 - _t66) + _t35*_t63 - _t47*_t63 - _t56*_t57 + _t56*_t58 + _t60 + 0.112e3*_t61/(nb * nb * nb * POW_1_3(nb))) - 0.2e1*_t26 - _t54 - 0.8e1 / 0.3e1*_t62;
  const double d2F_dna_dgaa = _t68*(-_t1*(_t30*_t45 - _t30*_t46 + 0.8e1*_t31/na + _t44) + _t30*_t67);
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t33*_t70*(_t1*(_hc1[4]*_t43 - _t65) + _t69);
  const double d2F_dnb_dgaa = _t30*_t68*(-_t1*_t59 + _t67);
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t70*(-_t1*(_t33*_t65 - _t33*_t66 + 0.8e1*_t34/nb + _t64) + _t33*_t69);
  const double d2F_dgaa2 = _t71*_t8*(-_hc0[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t8/gaa);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t10*_t71*(-_hc1[1]/pow(gbb, 0.3e1 / 0.2e1) + _hc1[2]*_t10/gbb);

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
