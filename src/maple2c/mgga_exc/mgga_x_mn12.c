/*
  Generated from python/mgga_exc/mgga_x_mn12.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mn12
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

static inline void mn12_vx(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = M_CBRTPI*POW_1_3(_t2);
  const double _t4 = _t3*rs;
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t6 = 0.26666666666666666*_t5;
  const double _t7 = _t4*_t6 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = (0.1e1 / (_t7 * _t7));
  const double _t10 = _t4*_t9;
  const double _t11 = M_CBRT3;
  const double _t12 = _t4*_t8;
  const double _t13 = _t3*_t9;

  const double f = _t8;
  const double df_dz = 0.088888888888888878*_t10*_t2*_t5;
  const double d2f_dz2 = _t10*_t11*(-0.1185185185185185*_t11 + 0.047407407407407398*_t12)/(_t1 * _t1);
  const double df_drs = -_t13*_t6;
  const double d2f_drs_dz = _t11*_t13*_t2*(0.088888888888888878*_t11 - 0.14222222222222219*_t12);
  const double d2f_drs2 = 0.42666666666666664*(M_CBRTPI * M_CBRTPI)*_t11*(POW_1_3(_t2) * POW_1_3(_t2))/(_t7 * _t7 * _t7);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void mn12_ux(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = 0.0040000000000000001*_t1;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t1*_t4;

  const double f = _t2*_t4;
  const double df_dx = _t4*x*(0.0080000000000000002 - 3.1999999999999999e-5*_t5);
  const double d2f_dx2 = _t4*(-0.00015999999999999999*_t5 + 0.0080000000000000002 + 5.1200000000000003e-7*(x * x * x * x)/(_t3 * _t3));

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void mn12_wx(const xc_func_type *p, double t, double *out) {
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t2 = (0.3e1 / 0.10e2)*_t1;
  const double _t3 = 0.10e2*t;
  const double _t4 = 0.3e1*_t1;
  const double _t5 = _t3 + _t4;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*(_t3 - _t4) - 0.1e1;

  const double f = -(-_t2 + t)/(_t2 + t);
  const double df_dt = 0.10e2*_t6*_t7;
  const double d2f_dt2 = -0.200e3*_t7/(_t5 * _t5);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
}

static inline void mn12_pol1(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);
  double _hc0[3];
  mn12_wx(p, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = 0.2e1*params->c[2];
  const double _t5 = _hc0[0]*_t4;
  const double _t6 = 0.3e1*_t1*params->c[3];
  const double _t7 = 0.4e1*_t2*params->c[4];
  const double _t8 = 0.5e1*_t3*params->c[5];
  const double _t9 = ((_hc0[1]) * (_hc0[1]));

  const double f = pow(_hc0[0], 0.5e1)*params->c[5] + _hc0[0]*params->c[1] + _t1*params->c[2] + _t2*params->c[3] + _t3*params->c[4] + params->c[0];
  const double df_dt = _hc0[1]*(_t5 + _t6 + _t7 + _t8 + params->c[1]);
  const double d2f_dt2 = 0.6e1*_hc0[0]*_t9*params->c[3] + _hc0[2]*_t5 + _hc0[2]*_t6 + _hc0[2]*_t7 + _hc0[2]*_t8 + _hc0[2]*params->c[1] + 0.12e2*_t1*_t9*params->c[4] + 0.20e2*_t2*_t9*params->c[5] + _t4*_t9;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
}

static inline void mn12_pol2(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);
  double _hc0[3];
  mn12_wx(p, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = 0.2e1*params->c[8];
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = 0.3e1*_t1*params->c[9];
  const double _t6 = 0.4e1*_t2*params->c[10];
  const double _t7 = ((_hc0[1]) * (_hc0[1]));

  const double f = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c[10] + _hc0[0]*params->c[7] + _t1*params->c[8] + _t2*params->c[9] + params->c[6];
  const double df_dt = _hc0[1]*(_t4 + _t5 + _t6 + params->c[7]);
  const double d2f_dt2 = 0.6e1*_hc0[0]*_t7*params->c[9] + _hc0[2]*_t4 + _hc0[2]*_t5 + _hc0[2]*_t6 + _hc0[2]*params->c[7] + 0.12e2*_t1*_t7*params->c[10] + _t3*_t7;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
}

static inline void mn12_pol3(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);
  double _hc0[3];
  mn12_wx(p, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = 0.2e1*params->c[13];
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = 0.3e1*_t1*params->c[14];
  const double _t5 = ((_hc0[1]) * (_hc0[1]));

  const double f = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c[14] + _hc0[0]*params->c[12] + _t1*params->c[13] + params->c[11];
  const double df_dt = _hc0[1]*(_t3 + _t4 + params->c[12]);
  const double d2f_dt2 = 0.6e1*_hc0[0]*_t5*params->c[14] + _hc0[2]*_t3 + _hc0[2]*_t4 + _hc0[2]*params->c[12] + _t2*_t5;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
}

static inline void mn12_pol4(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);
  double _hc0[3];
  mn12_wx(p, t, _hc0);
  const double _t1 = 0.2e1*params->c[17];
  const double _t2 = _hc0[0]*_t1;

  const double f = ((_hc0[0]) * (_hc0[0]))*params->c[17] + _hc0[0]*params->c[16] + params->c[15];
  const double df_dt = _hc0[1]*(_t2 + params->c[16]);
  const double d2f_dt2 = ((_hc0[1]) * (_hc0[1]))*_t1 + _hc0[2]*_t2 + _hc0[2]*params->c[16];

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
}

static inline void mn12_pol5(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);
  double _hc0[3];
  mn12_wx(p, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = 0.2e1*params->c[20];
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = 0.3e1*_t1*params->c[21];
  const double _t6 = 0.4e1*_t2*params->c[22];
  const double _t7 = ((_hc0[1]) * (_hc0[1]));

  const double f = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c[22] + _hc0[0]*params->c[19] + _t1*params->c[20] + _t2*params->c[21] + params->c[18];
  const double df_dt = _hc0[1]*(_t4 + _t5 + _t6 + params->c[19]);
  const double d2f_dt2 = 0.6e1*_hc0[0]*_t7*params->c[21] + _hc0[2]*_t4 + _hc0[2]*_t5 + _hc0[2]*_t6 + _hc0[2]*params->c[19] + 0.12e2*_t1*_t7*params->c[22] + _t3*_t7;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
}

static inline void mn12_pol6(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);
  double _hc0[3];
  mn12_wx(p, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = 0.2e1*params->c[25];
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = 0.3e1*_t1*params->c[26];
  const double _t5 = ((_hc0[1]) * (_hc0[1]));

  const double f = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c[26] + _hc0[0]*params->c[24] + _t1*params->c[25] + params->c[23];
  const double df_dt = _hc0[1]*(_t3 + _t4 + params->c[24]);
  const double d2f_dt2 = 0.6e1*_hc0[0]*_t5*params->c[26] + _hc0[2]*_t3 + _hc0[2]*_t4 + _hc0[2]*params->c[24] + _t2*_t5;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
}

static inline void mn12_pol7(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);
  double _hc0[3];
  mn12_wx(p, t, _hc0);
  const double _t1 = 0.2e1*params->c[29];
  const double _t2 = _hc0[0]*_t1;

  const double f = ((_hc0[0]) * (_hc0[0]))*params->c[29] + _hc0[0]*params->c[28] + params->c[27];
  const double df_dt = _hc0[1]*(_t2 + params->c[28]);
  const double d2f_dt2 = ((_hc0[1]) * (_hc0[1]))*_t1 + _hc0[2]*_t2 + _hc0[2]*params->c[28];

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
}

static inline void mn12_pol8(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);
  double _hc0[3];
  mn12_wx(p, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = 0.2e1*params->c[32];
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = 0.3e1*_t1*params->c[33];
  const double _t5 = ((_hc0[1]) * (_hc0[1]));

  const double f = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*params->c[33] + _hc0[0]*params->c[31] + _t1*params->c[32] + params->c[30];
  const double df_dt = _hc0[1]*(_t3 + _t4 + params->c[31]);
  const double d2f_dt2 = 0.6e1*_hc0[0]*_t5*params->c[33] + _hc0[2]*_t3 + _hc0[2]*_t4 + _hc0[2]*params->c[31] + _t2*_t5;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
}

static inline void mn12_pol9(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);
  double _hc0[3];
  mn12_wx(p, t, _hc0);
  const double _t1 = 0.2e1*params->c[36];
  const double _t2 = _hc0[0]*_t1;

  const double f = ((_hc0[0]) * (_hc0[0]))*params->c[36] + _hc0[0]*params->c[35] + params->c[34];
  const double df_dt = _hc0[1]*(_t2 + params->c[35]);
  const double d2f_dt2 = ((_hc0[1]) * (_hc0[1]))*_t1 + _hc0[2]*_t2 + _hc0[2]*params->c[35];

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
}

static inline void mn12_pol10(const xc_func_type *p, double t, double *out) {
  mgga_x_mn12_params *params = (mgga_x_mn12_params *)(p->params);
  double _hc0[3];
  mn12_wx(p, t, _hc0);
  const double _t1 = 0.2e1*params->c[39];
  const double _t2 = _hc0[0]*_t1;

  const double f = ((_hc0[0]) * (_hc0[0]))*params->c[39] + _hc0[0]*params->c[38] + params->c[37];
  const double df_dt = _hc0[1]*(_t2 + params->c[38]);
  const double d2f_dt2 = ((_hc0[1]) * (_hc0[1]))*_t1 + _hc0[2]*_t2 + _hc0[2]*params->c[38];

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
}

static inline void mn12_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {
  double _hc0[3];
  mn12_ux(p, x, _hc0);
  double _hc1[3];
  mn12_pol3(p, t, _hc1);
  double _hc2[3];
  mn12_pol4(p, t, _hc2);
  double _hc3[6];
  mn12_vx(p, rs, z, _hc3);
  double _hc4[3];
  mn12_pol8(p, t, _hc4);
  double _hc5[3];
  mn12_pol10(p, t, _hc5);
  double _hc6[3];
  mn12_pol2(p, t, _hc6);
  double _hc7[3];
  mn12_pol5(p, t, _hc7);
  double _hc8[3];
  mn12_pol7(p, t, _hc8);
  double _hc9[3];
  mn12_pol9(p, t, _hc9);
  double _hc10[3];
  mn12_pol6(p, t, _hc10);
  double _hc11[3];
  mn12_pol1(p, t, _hc11);
  const double _t1 = _hc10[0]*_hc3[0];
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = ((_hc3[0]) * (_hc3[0]));
  const double _t5 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t6 = _hc9[0]*_t4;
  const double _t7 = _hc8[0]*_t2;
  const double _t8 = _hc10[1]*_hc3[0];
  const double _t9 = _hc9[1]*_t4;
  const double _t10 = _hc8[1]*_t2;
  const double _t11 = _hc0[0]*_hc3[0];
  const double _t12 = 0.2e1*_hc0[0];
  const double _t13 = _hc1[0]*_t12;
  const double _t14 = 0.2e1*_t11;
  const double _t15 = _hc8[0]*_t14;
  const double _t16 = 0.3e1*_t2;
  const double _t17 = _hc2[0]*_t16;
  const double _t18 = ((_hc0[1]) * (_hc0[1]));
  const double _t19 = 0.2e1*_t18;
  const double _t20 = _hc0[0]*_hc10[0];
  const double _t21 = 0.2e1*_hc3[0];
  const double _t22 = _hc4[0]*_t21;
  const double _t23 = _hc9[0]*_t14;
  const double _t24 = 0.3e1*_t4;
  const double _t25 = _hc5[0]*_t24;
  const double _t26 = _hc7[0] + _t20 + _t22 + _t23 + _t25 + _t7;
  const double _t27 = _hc0[0]*_hc10[1] + _hc4[1]*_t21 + _hc5[1]*_t24 + _hc7[1] + _hc9[1]*_t14 + _t10;
  const double _t28 = _hc0[1]*(_hc10[0] + _hc8[0]*_t12 + _hc9[0]*_t21);
  const double _t29 = ((_hc3[1]) * (_hc3[1]));
  const double _t30 = 0.2e1*_hc4[0];
  const double _t31 = _hc9[0]*_t12;
  const double _t32 = 0.6e1*_hc3[0]*_hc5[0];
  const double _t33 = _hc3[1]*_hc3[3];
  const double _t34 = ((_hc3[3]) * (_hc3[3]));

  const double f = _hc0[0]*_hc6[0] + _hc0[0]*_t1 + _hc0[0]*_t6 + _hc11[0] + _hc1[0]*_t2 + _hc2[0]*_t3 + _hc3[0]*_hc7[0] + _hc3[0]*_t7 + _hc4[0]*_t4 + _hc5[0]*_t5;
  const double df_dt = _hc0[0]*_hc6[1] + _hc0[0]*_t8 + _hc0[0]*_t9 + _hc11[1] + _hc1[1]*_t2 + _hc2[1]*_t3 + _hc3[0]*_hc7[1] + _hc3[0]*_t10 + _hc4[1]*_t4 + _hc5[1]*_t5;
  const double d2f_dt2 = _hc0[0]*_hc6[2] + _hc0[0]*_hc9[2]*_t4 + _hc10[2]*_t11 + _hc11[2] + _hc1[2]*_t2 + _hc2[2]*_t3 + _hc3[0]*_hc7[2] + _hc3[0]*_hc8[2]*_t2 + _hc4[2]*_t4 + _hc5[2]*_t5;
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = _hc0[1]*(_hc6[0] + _t1 + _t13 + _t15 + _t17 + _t6);
  const double d2f_dx_dt = _hc0[1]*(_hc1[1]*_t12 + _hc2[1]*_t16 + _hc6[1] + _hc8[1]*_t14 + _t8 + _t9);
  const double d2f_dx_du = 0;
  const double d2f_dx2 = 0.6e1*_hc0[0]*_hc2[0]*_t18 + _hc0[2]*_hc6[0] + _hc0[2]*_t1 + _hc0[2]*_t13 + _hc0[2]*_t15 + _hc0[2]*_t17 + _hc0[2]*_t6 + _hc1[0]*_t19 + _hc3[0]*_hc8[0]*_t19;
  const double df_dz = _hc3[1]*_t26;
  const double d2f_dz_dt = _hc3[1]*_t27;
  const double d2f_dz_du = 0;
  const double d2f_dz_dx = _hc3[1]*_t28;
  const double d2f_dz2 = _hc3[2]*_hc7[0] + _hc3[2]*_t20 + _hc3[2]*_t22 + _hc3[2]*_t23 + _hc3[2]*_t25 + _hc3[2]*_t7 + _t29*_t30 + _t29*_t31 + _t29*_t32;
  const double df_drs = _hc3[3]*_t26;
  const double d2f_drs_dt = _hc3[3]*_t27;
  const double d2f_drs_du = 0;
  const double d2f_drs_dx = _hc3[3]*_t28;
  const double d2f_drs_dz = _hc3[4]*_hc7[0] + _hc3[4]*_t20 + _hc3[4]*_t22 + _hc3[4]*_t23 + _hc3[4]*_t25 + _hc3[4]*_t7 + _t30*_t33 + _t31*_t33 + _t32*_t33;
  const double d2f_drs2 = _hc3[5]*_hc7[0] + _hc3[5]*_t20 + _hc3[5]*_t22 + _hc3[5]*_t23 + _hc3[5]*_t25 + _hc3[5]*_t7 + _t30*_t34 + _t31*_t34 + _t32*_t34;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dx;
  out[7] = d2f_dx_dt;
  out[8] = d2f_dx_du;
  out[9] = d2f_dx2;
  out[10] = df_dz;
  out[11] = d2f_dz_dt;
  out[12] = d2f_dz_du;
  out[13] = d2f_dz_dx;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dt;
  out[17] = d2f_drs_du;
  out[18] = d2f_drs_dx;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mn12_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mn12_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = 0.40000000000000002*_t2*_t3*POW_1_3((0.1e1 / ((_hc0[0] + 0.1e1)))) + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = (0.1e1 / (_t5 * _t5));
  double _hc1[3];
  mn12_pol5(p, _t1, _hc1);
  double _hc2[3];
  mn12_pol10(p, _t1, _hc2);
  double _hc3[3];
  mn12_pol8(p, _t1, _hc3);
  double _hc4[3];
  mn12_ux(p, _t2*sqrt(gaa)/(na * POW_1_3(na)), _hc4);
  double _hc5[3];
  mn12_pol3(p, _t1, _hc5);
  double _hc6[3];
  mn12_pol4(p, _t1, _hc6);
  double _hc7[3];
  mn12_pol2(p, _t1, _hc7);
  double _hc8[3];
  mn12_pol7(p, _t1, _hc8);
  double _hc9[3];
  mn12_pol6(p, _t1, _hc9);
  double _hc10[3];
  mn12_pol9(p, _t1, _hc10);
  double _hc11[3];
  mn12_pol1(p, _t1, _hc11);
  double _hc12[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t3/M_CBRTPI, _hc0[0], _hc12);
  const double _t4 = ((_hc4[0]) * (_hc4[0]));

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc12[0]*(_hc10[0]*_hc4[0]*_t7 + _hc11[0] + _hc1[0]*_t6 + _hc2[0]/(_t5 * _t5 * _t5) + _hc3[0]*_t7 + ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*_hc6[0] + _hc4[0]*_hc7[0] + _hc4[0]*_hc9[0]*_t6 + _hc5[0]*_t4 + _hc8[0]*_t4*_t6));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mn12_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mn12_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t2 = _t1*ta;
  const double _t3 = sqrt(gaa);
  const double _t4 = M_CBRT2;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t12 = POW_1_3((0.1e1 / ((_hc0[0] + 0.1e1))));
  const double _t13 = 0.40000000000000002*_t12;
  const double _t14 = _t13*_t4*_t7 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t17 = (0.1e1 / (_t14 * _t14));
  const double _t23 = 0.5e1*_t6*ta;
  const double _t32 = _t13*_t17;
  const double _t33 = 0.80000000000000004*_t12*_t16;
  const double _t42 = 0.2e1*na;
  double _hc1[3];
  mn12_pol5(p, _t2, _hc1);
  double _hc2[3];
  mn12_pol10(p, _t2, _hc2);
  double _hc3[3];
  mn12_pol8(p, _t2, _hc3);
  double _hc4[3];
  mn12_ux(p, _t3*_t6, _hc4);
  double _hc5[3];
  mn12_pol3(p, _t2, _hc5);
  double _hc6[3];
  mn12_pol4(p, _t2, _hc6);
  double _hc7[3];
  mn12_pol2(p, _t2, _hc7);
  double _hc8[3];
  mn12_pol7(p, _t2, _hc8);
  double _hc9[3];
  mn12_pol6(p, _t2, _hc9);
  double _hc10[3];
  mn12_pol9(p, _t2, _hc10);
  double _hc11[3];
  mn12_pol1(p, _t2, _hc11);
  double _hc12[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t7*_t8, _hc0[0], _hc12);
  const double _t10 = ((_hc4[0]) * (_hc4[0]));
  const double _t11 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t18 = _hc10[0]*_t17;
  const double _t19 = _hc9[0]*_t15;
  const double _t20 = _hc8[0]*_t15;
  const double _t21 = _hc11[0] + _hc1[0]*_t15 + _hc2[0]*_t16 + _hc3[0]*_t17 + _hc4[0]*_hc7[0] + _hc4[0]*_t18 + _hc4[0]*_t19 + _hc5[0]*_t10 + _hc6[0]*_t11 + _t10*_t20;
  const double _t22 = my_piecewise3(_t9, 0, _hc12[0]*_t21);
  const double _t24 = _hc4[1]*_t3/na;
  const double _t25 = 0.4e1*_t24;
  const double _t26 = _hc4[0]*_hc7[1];
  const double _t27 = _hc4[0]*_hc5[0];
  const double _t28 = 0.8e1*_t24;
  const double _t29 = _hc5[1]*_t10;
  const double _t30 = _hc6[1]*_t11;
  const double _t31 = _hc6[0]*_t10;
  const double _t34 = _hc1[1]*_t15;
  const double _t35 = _hc2[1]*_t16;
  const double _t36 = _hc3[1]*_t17;
  const double _t37 = _hc4[0]*_t17;
  const double _t38 = _hc10[1]*_t37;
  const double _t39 = _hc4[0]*_hc9[1]*_t15;
  const double _t40 = _hc4[0]*_t20;
  const double _t41 = _hc8[1]*_t10*_t15;

  const double zk = 0.2e1*_t22;
  const double dF_dna = 0.2e1*_t22 + 0.2e1*na*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc12[0]*_t4*(-_hc10[0]*_hc4[0]*_t33 + _hc11[1]*_t23 - _hc1[0]*_t32 - 1.2000000000000002*_hc2[0]*_t12/(_t14 * _t14 * _t14 * _t14) - _hc3[0]*_t33 + _hc7[0]*_t25 - _hc8[0]*_t10*_t32 - _hc9[0]*_t13*_t37 + _t18*_t25 + _t19*_t25 + _t23*_t26 + _t23*_t29 + _t23*_t30 + _t23*_t34 + _t23*_t35 + _t23*_t36 + _t23*_t38 + _t23*_t39 + _t23*_t41 + 0.12e2*_t24*_t31 + _t27*_t28 + _t28*_t40) + _hc12[3]*_t21*_t8));
  const double dF_dgaa = _t42*my_piecewise3(_t9, 0, _hc12[0]*_hc4[1]*_t6*((0.1e1 / 0.2e1)*_hc7[0] + (0.1e1 / 0.2e1)*_t18 + (0.1e1 / 0.2e1)*_t19 + _t27 + (0.3e1 / 0.2e1)*_t31 + _t40)/_t3);
  const double dF_dla = 0;
  const double dF_dta = _t42*my_piecewise3(_t9, 0, _hc12[0]*_t1*(_hc11[1] + _t26 + _t29 + _t30 + _t34 + _t35 + _t36 + _t38 + _t39 + _t41));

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mn12_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mn12_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = _t1/(na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = _t2*ta;
  const double _t4 = sqrt(gaa);
  const double _t5 = M_CBRT2;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (POW_1_3(na)));
  const double _t9 = (0.1e1 / (M_CBRTPI));
  const double _t10 = POW_1_3(0.6e1)*_t9;
  const double _t11 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t14 = (0.1e1 / ((_hc0[0] + 0.1e1)));
  const double _t15 = POW_1_3(_t14);
  const double _t16 = 0.40000000000000002*_t15;
  const double _t17 = _t16*_t5*_t8 + 0.1e1;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t20 = (0.1e1 / (_t17 * _t17));
  const double _t28 = _t7*ta;
  const double _t33 = 0.5e1*_t28;
  const double _t39 = _t16*_t20;
  const double _t40 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t41 = _t15*_t40;
  const double _t43 = 0.80000000000000004*_t15;
  const double _t44 = _t19*_t43;
  const double _t60 = 0.2e1*_t5;
  const double _t66 = 0.2e1*na;
  const double _t69 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t70 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t73 = _t1/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t74 = 0.40e2*_t73*ta;
  const double _t76 = _t1*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t77 = 0.16e2*_t76;
  const double _t79 = ta/pow(na, 0.5e1);
  const double _t80 = 0.80e2*_t79;
  const double _t82 = 0.50e2*(ta * ta)/(na * na * na * na * na * POW_1_3(na));
  const double _t83 = 0.32e2*_t76;
  const double _t89 = _t5*_t82;
  const double _t90 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t113 = (0.1e1 / (na * na * na * na));
  const double _t114 = _t113*ta;
  const double _t115 = 8.0*_t114*_t15;
  const double _t117 = _t15*_t19;
  const double _t119 = 16.0*_t114;
  const double _t123 = _t15*_t20;
  const double _t124 = _t5*_t70;
  const double _t125 = 1.5999999999999999*_t124;
  const double _t126 = _t123*_t125;
  const double _t127 = 3.1999999999999997*_t117*_t124;
  const double _t128 = _t1*_t69;
  const double _t129 = _t128*(POW_1_3(_t14) * POW_1_3(_t14));
  const double _t130 = 0.32000000000000001*_t129*_t19;
  const double _t131 = 0.96000000000000008*_t129*_t40;
  const double _t141 = 0.2e1*_t73;
  const double _t142 = 0.4e1*_t73;
  const double _t145 = 0.10e2*ta;
  const double _t153 = (0.1e1 / (na * na * na));
  const double _t154 = _t145/(na * na * na * na * POW_1_3(na));
  const double _t155 = 0.5e1*_t128;
  const double _t156 = 0.8e1*_t113;
  const double _t157 = _t154*_t5;
  const double _t161 = _t153*_t43;
  const double _t162 = 1.6000000000000001*_t153;
  const double _t164 = _t7/gaa;
  const double _t166 = 0.2e1*_t164;
  double _hc1[3];
  mn12_pol5(p, _t3, _hc1);
  double _hc2[3];
  mn12_pol10(p, _t3, _hc2);
  double _hc3[3];
  mn12_pol8(p, _t3, _hc3);
  double _hc4[3];
  mn12_ux(p, _t4*_t7, _hc4);
  double _hc5[3];
  mn12_pol3(p, _t3, _hc5);
  double _hc6[3];
  mn12_pol4(p, _t3, _hc6);
  double _hc7[3];
  mn12_pol2(p, _t3, _hc7);
  double _hc8[3];
  mn12_pol7(p, _t3, _hc8);
  double _hc9[3];
  mn12_pol6(p, _t3, _hc9);
  double _hc10[3];
  mn12_pol9(p, _t3, _hc10);
  double _hc11[3];
  mn12_pol1(p, _t3, _hc11);
  double _hc12[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t10*_t8, _hc0[0], _hc12);
  const double _t12 = ((_hc4[0]) * (_hc4[0]));
  const double _t13 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t21 = _hc10[0]*_t20;
  const double _t22 = _hc9[0]*_t18;
  const double _t23 = _hc8[0]*_t18;
  const double _t24 = _hc11[0] + _hc1[0]*_t18 + _hc2[0]*_t19 + _hc3[0]*_t20 + _hc4[0]*_hc7[0] + _hc4[0]*_t21 + _hc4[0]*_t22 + _hc5[0]*_t12 + _hc6[0]*_t13 + _t12*_t23;
  const double _t25 = my_piecewise3(_t11, 0, _hc12[0]*_t24);
  const double _t26 = _hc12[3]*_t10*_t24;
  const double _t27 = 0.5e1*_hc11[1];
  const double _t29 = _hc4[1]*_t4;
  const double _t30 = _t29/na;
  const double _t31 = 0.4e1*_t30;
  const double _t32 = _hc4[0]*_hc7[1];
  const double _t34 = _hc4[0]*_hc5[0];
  const double _t35 = 0.8e1*_t30;
  const double _t36 = _hc5[1]*_t12;
  const double _t37 = _hc6[1]*_t13;
  const double _t38 = _hc6[0]*_t12;
  const double _t42 = _hc2[0]*_t41;
  const double _t45 = _hc1[1]*_t18;
  const double _t46 = _hc2[1]*_t19;
  const double _t47 = _hc3[1]*_t20;
  const double _t48 = _hc10[0]*_hc4[0];
  const double _t49 = _hc4[0]*_t20;
  const double _t50 = _hc9[0]*_t49;
  const double _t51 = _hc10[1]*_t20;
  const double _t52 = _hc4[0]*_t51;
  const double _t53 = _hc9[1]*_t18;
  const double _t54 = _hc4[0]*_t53;
  const double _t55 = _hc4[0]*_t23;
  const double _t56 = _hc8[0]*_t12;
  const double _t57 = _t12*_t18;
  const double _t58 = _hc8[1]*_t57;
  const double _t59 = -_hc1[0]*_t39 - _hc3[0]*_t44 + _hc7[0]*_t31 - _t16*_t50 + _t21*_t31 + _t22*_t31 + _t27*_t28 + 0.12e2*_t30*_t38 + _t32*_t33 + _t33*_t36 + _t33*_t37 + _t33*_t45 + _t33*_t46 + _t33*_t47 + _t33*_t52 + _t33*_t54 + _t33*_t58 + _t34*_t35 + _t35*_t55 - _t39*_t56 - 1.2000000000000002*_t42 - _t44*_t48;
  const double _t61 = _hc12[0]*_t60;
  const double _t62 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t6*(_t26 + _t59*_t61));
  const double _t63 = _hc12[0]*_t7;
  const double _t64 = _hc4[1]/_t4;
  const double _t65 = my_piecewise3(_t11, 0, _t63*_t64*((0.1e1 / 0.2e1)*_hc7[0] + (0.1e1 / 0.2e1)*_t21 + (0.1e1 / 0.2e1)*_t22 + _t34 + (0.3e1 / 0.2e1)*_t38 + _t55));
  const double _t67 = _hc11[1] + _t32 + _t36 + _t37 + _t45 + _t46 + _t47 + _t52 + _t54 + _t58;
  const double _t68 = my_piecewise3(_t11, 0, _hc12[0]*_t2*_t67);
  const double _t71 = _hc12[3]*_t9;
  const double _t72 = POW_1_3(0.12e2)*_t69*_t71;
  const double _t75 = _hc4[2]*_hc7[0];
  const double _t78 = _hc7[1]*_t29;
  const double _t81 = _hc11[2]*_t5;
  const double _t84 = _hc4[2]*_t34;
  const double _t85 = _hc4[0]*_hc5[1];
  const double _t86 = _t29*_t79;
  const double _t87 = 0.160e3*_t86;
  const double _t88 = _hc4[0]*_hc7[2];
  const double _t91 = _t29*_t5*_t90;
  const double _t92 = 0.28e2*_t91;
  const double _t93 = ((_hc4[1]) * (_hc4[1]));
  const double _t94 = _hc5[0]*_t93;
  const double _t95 = 0.56e2*_t91;
  const double _t96 = _hc4[0]*_hc6[0]*_t93;
  const double _t97 = _hc4[2]*_t38;
  const double _t98 = _hc6[1]*_t12;
  const double _t99 = _hc5[2]*_t12;
  const double _t100 = _hc6[2]*_t13;
  const double _t101 = _hc4[2]*_t77;
  const double _t102 = _t29*_t80;
  const double _t103 = _hc1[2]*_t18;
  const double _t104 = _hc2[2]*_t19;
  const double _t105 = _hc3[2]*_t20;
  const double _t106 = _hc4[2]*_t55;
  const double _t107 = _hc4[0]*_t18;
  const double _t108 = _hc8[1]*_t107;
  const double _t109 = _hc10[2]*_t49;
  const double _t110 = _hc9[2]*_t107;
  const double _t111 = _t23*_t93;
  const double _t112 = _hc1[1]*_t20;
  const double _t116 = _hc2[1]*_t41;
  const double _t118 = _hc3[1]*_t117;
  const double _t120 = _hc10[1]*_hc4[0]*_t117;
  const double _t121 = _hc9[1]*_t49;
  const double _t122 = _hc8[2]*_t57;
  const double _t132 = _hc8[1]*_t12*_t20;
  const double _t133 = _t29*_t73;
  const double _t134 = 6.3999999999999995*_t133;
  const double _t135 = _hc9[0]*_t123;
  const double _t136 = _hc8[0]*_t49;
  const double _t137 = 0.4e1*_hc12[0];
  const double _t138 = 0.2e1*_t34;
  const double _t139 = 0.3e1*_t38;
  const double _t140 = 0.2e1*_t55;
  const double _t143 = _t114*_t64;
  const double _t144 = 0.5e1*_t143;
  const double _t146 = _t113*_t145*_t64;
  const double _t147 = _t60*_t64*_t70;
  const double _t148 = _t124*_t64;
  const double _t149 = 0.4e1*_t148;
  const double _t150 = _hc4[2]*_t141;
  const double _t151 = _t128*_t64;
  const double _t152 = _t151*_t16;
  const double _t158 = _t113*_t29;
  const double _t159 = 0.16e2*_t158;
  const double _t160 = _t156*_t29;
  const double _t163 = _hc4[1]/pow(gaa, 0.3e1 / 0.2e1);
  const double _t165 = _hc4[2]*_t164;
  const double _t167 = 0.2e1*_hc4[0];

  const double zk = 0.2e1*_t25;
  const double dF_dna = 0.2e1*_t25 + 0.2e1*_t62*na;
  const double dF_dgaa = _t65*_t66;
  const double dF_dla = 0;
  const double dF_dta = _t66*_t68;
  const double d2F_dna2 = 0.4e1*_t62 + 0.2e1*na*my_piecewise3(_t11, 0, (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc12[5]*_t24*_t69/(M_CBRTPI * M_CBRTPI) + (0.1e1 / 0.36e2)*_t137*(-_hc10[0]*_t117*_t134 + _hc11[1]*_t74 - _hc1[0]*_t126 + _hc1[0]*_t130 + 1.9200000000000002*_hc2[0]*_t129/pow(_t17, 0.5e1) - _hc3[0]*_t127 + _hc3[0]*_t131 + _hc4[0]*_hc9[0]*_t130 + _hc7[0]*_t92 + _t100*_t89 + _t101*_t21 + _t101*_t22 + _t102*_t51 + _t102*_t53 + _t103*_t89 + _t104*_t89 + _t105*_t89 + _t106*_t83 + _t108*_t87 + _t109*_t89 + _t110*_t89 + _t111*_t83 - _t112*_t115 - 24.000000000000004*_t114*_t116 - _t115*_t121 - _t115*_t132 - _t118*_t119 - _t119*_t120 + _t122*_t89 - 4.7999999999999998*_t124*_t42 - _t125*_t15*_t50 - _t126*_t56 - _t127*_t48 + _t130*_t56 + _t131*_t48 - 3.1999999999999997*_t133*_t135 - _t134*_t136*_t15 + _t21*_t92 + _t22*_t92 + _t32*_t74 + _t34*_t95 + _t36*_t74 + _t37*_t74 + 0.84e2*_t38*_t91 + _t45*_t74 + _t46*_t74 + _t47*_t74 + _t52*_t74 + _t54*_t74 + _t55*_t95 + _t58*_t74 + _t75*_t77 + 0.96e2*_t76*_t96 + 0.48e2*_t76*_t97 + _t78*_t80 + _t81*_t82 + _t83*_t84 + _t83*_t94 + _t85*_t87 + 0.240e3*_t86*_t98 + _t88*_t89 + _t89*_t99) + (0.2e1 / 0.9e1)*_t26*_t70 + (0.1e1 / 0.9e1)*_t59*_t72);
  const double d2F_dna_dgaa = 0.2e1*_t65 + 0.2e1*na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_t137*(-_hc10[0]*_t152*_t19 + _hc7[0]*_t147 + _hc7[1]*_t144 + _t106*_t142 + _t108*_t146 + _t111*_t142 - 0.20000000000000001*_t135*_t151 - _t136*_t152 + _t141*_t75 + _t142*_t84 + _t142*_t94 + 0.15e2*_t143*_t98 + _t144*_t51 + _t144*_t53 + _t146*_t85 + _t147*_t21 + _t147*_t22 + 0.6e1*_t148*_t38 + _t149*_t34 + _t149*_t55 + _t150*_t21 + _t150*_t22 + 0.12e2*_t73*_t96 + 0.6e1*_t73*_t97) - 0.1e1 / 0.12e2*_t64*_t72*(_hc7[0] + _t138 + _t139 + _t140 + _t21 + _t22));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = 0.2e1*_t68 + 0.2e1*na*my_piecewise3(_t11, 0, -0.1e1 / 0.3e1*_hc12[0]*(_t100*_t157 + _t103*_t157 + _t104*_t157 + _t105*_t157 + _t108*_t159 + _t109*_t157 + _t110*_t157 - _t112*_t161 - 2.4000000000000004*_t116*_t153 - _t118*_t162 - _t120*_t162 - _t121*_t161 + _t122*_t157 + _t128*_t27 - _t132*_t161 + _t154*_t81 + _t155*_t32 + _t155*_t36 + _t155*_t37 + _t155*_t45 + _t155*_t46 + _t155*_t47 + _t155*_t52 + _t155*_t54 + _t155*_t58 + _t156*_t78 + _t157*_t88 + _t157*_t99 + 0.24e2*_t158*_t98 + _t159*_t85 + _t160*_t51 + _t160*_t53) - 0.1e1 / 0.3e1*M_CBRT3*_t153*_t67*_t71);
  const double d2F_dgaa2 = _t66*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t63*(-_hc7[0]*_t163 + _t111*_t166 - _t138*_t163 + _t138*_t165 - _t139*_t163 + _t139*_t165 - _t140*_t163 + _t140*_t165 - _t163*_t21 - _t163*_t22 + _t164*_t75 + 0.6e1*_t164*_t96 + _t165*_t21 + _t165*_t22 + _t166*_t94));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t66*my_piecewise3(_t11, 0, _hc12[0]*_t153*_t64*(_hc5[1]*_t167 + _hc7[1] + _hc8[1]*_t167*_t18 + _t51 + _t53 + 0.3e1*_t98));
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t66*my_piecewise3(_t11, 0, _t61*_t90*(_hc11[2] + _t100 + _t103 + _t104 + _t105 + _t109 + _t110 + _t122 + _t88 + _t99));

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mn12_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mn12_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t5 = (0.1e1 / (POW_1_3(_t2)));
  const double _t6 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t5/M_CBRTPI;
  const double _t7 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t9 = 0.40000000000000002*M_CBRT2*_t5;
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  mn12_pol5(p, _t4, _hc1);
  double _hc2[3];
  mn12_pol10(p, _t4, _hc2);
  double _hc3[3];
  mn12_pol8(p, _t4, _hc3);
  double _hc4[3];
  mn12_ux(p, sqrt(gaa)/(na * POW_1_3(na)), _hc4);
  double _hc5[3];
  mn12_pol3(p, _t4, _hc5);
  double _hc6[3];
  mn12_pol4(p, _t4, _hc6);
  double _hc7[3];
  mn12_pol2(p, _t4, _hc7);
  double _hc8[3];
  mn12_pol7(p, _t4, _hc8);
  double _hc9[3];
  mn12_pol6(p, _t4, _hc9);
  double _hc10[3];
  mn12_pol9(p, _t4, _hc10);
  double _hc11[3];
  mn12_pol1(p, _t4, _hc11);
  double _hc12[6];
  lda_x_spin(p, _t6, _hc0[0], _hc12);
  double _hc13[3];
  z_thr(p, -_t3, _hc13);
  double _hc14[3];
  mn12_pol5(p, _t7, _hc14);
  double _hc15[3];
  mn12_pol10(p, _t7, _hc15);
  double _hc16[3];
  mn12_pol8(p, _t7, _hc16);
  double _hc17[3];
  mn12_ux(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc17);
  double _hc18[3];
  mn12_pol3(p, _t7, _hc18);
  double _hc19[3];
  mn12_pol4(p, _t7, _hc19);
  double _hc20[3];
  mn12_pol2(p, _t7, _hc20);
  double _hc21[3];
  mn12_pol7(p, _t7, _hc21);
  double _hc22[3];
  mn12_pol6(p, _t7, _hc22);
  double _hc23[3];
  mn12_pol9(p, _t7, _hc23);
  double _hc24[3];
  mn12_pol1(p, _t7, _hc24);
  double _hc25[6];
  lda_x_spin(p, _t6, _hc13[0], _hc25);
  const double _t8 = ((_hc4[0]) * (_hc4[0]));
  const double _t10 = _t9*POW_1_3((0.1e1 / ((_hc0[0] + 0.1e1)))) + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = (0.1e1 / (_t10 * _t10));
  const double _t13 = ((_hc17[0]) * (_hc17[0]));
  const double _t14 = _t9*POW_1_3((0.1e1 / ((_hc13[0] + 0.1e1)))) + 0.1e1;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = (0.1e1 / (_t14 * _t14));

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc25[0]*(_hc14[0]*_t15 + _hc15[0]/(_t14 * _t14 * _t14) + _hc16[0]*_t16 + ((_hc17[0]) * (_hc17[0]) * (_hc17[0]))*_hc19[0] + _hc17[0]*_hc20[0] + _hc17[0]*_hc22[0]*_t15 + _hc17[0]*_hc23[0]*_t16 + _hc18[0]*_t13 + _hc21[0]*_t13*_t15 + _hc24[0])) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc12[0]*(_hc10[0]*_hc4[0]*_t12 + _hc11[0] + _hc1[0]*_t11 + _hc2[0]/(_t10 * _t10 * _t10) + _hc3[0]*_t12 + ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*_hc6[0] + _hc4[0]*_hc7[0] + _hc4[0]*_hc9[0]*_t11 + _hc5[0]*_t8 + _hc8[0]*_t11*_t8));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mn12_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mn12_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t6 = _t5*ta;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = (0.1e1 / (POW_1_3(_t2)));
  const double _t10 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t11 = (0.1e1 / 0.2e1)*_t10*_t9;
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = _t12*tb;
  const double _t14 = sqrt(gbb);
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t16 = -p->dens_threshold + na <= 0;
  const double _t19 = M_CBRT2;
  const double _t22 = 0.40000000000000002*_t9;
  const double _t31 = -_t1 - p->dens_threshold <= 0;
  const double _t45 = _t4 - 0.1e1;
  const double _t50 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t52 = _t10*_t50;
  const double _t54 = 0.6e1*_t3;
  const double _t55 = _t45*_t54;
  const double _t59 = 0.5e1*ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t84 = _t4 + 0.1e1;
  const double _t86 = _t54*_t84;
  const double _t87 = 0.5e1*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[3];
  mn12_pol5(p, _t6, _hc1);
  double _hc2[3];
  mn12_pol10(p, _t6, _hc2);
  double _hc3[3];
  mn12_pol8(p, _t6, _hc3);
  double _hc4[3];
  mn12_ux(p, _t7*_t8, _hc4);
  double _hc5[3];
  mn12_pol3(p, _t6, _hc5);
  double _hc6[3];
  mn12_pol4(p, _t6, _hc6);
  double _hc7[3];
  mn12_pol2(p, _t6, _hc7);
  double _hc8[3];
  mn12_pol7(p, _t6, _hc8);
  double _hc9[3];
  mn12_pol6(p, _t6, _hc9);
  double _hc10[3];
  mn12_pol9(p, _t6, _hc10);
  double _hc11[3];
  mn12_pol1(p, _t6, _hc11);
  double _hc12[6];
  lda_x_spin(p, _t11, _hc0[0], _hc12);
  double _hc13[3];
  z_thr(p, -_t4, _hc13);
  double _hc14[3];
  mn12_pol5(p, _t13, _hc14);
  double _hc15[3];
  mn12_pol10(p, _t13, _hc15);
  double _hc16[3];
  mn12_pol8(p, _t13, _hc16);
  double _hc17[3];
  mn12_ux(p, _t14*_t15, _hc17);
  double _hc18[3];
  mn12_pol3(p, _t13, _hc18);
  double _hc19[3];
  mn12_pol4(p, _t13, _hc19);
  double _hc20[3];
  mn12_pol2(p, _t13, _hc20);
  double _hc21[3];
  mn12_pol7(p, _t13, _hc21);
  double _hc22[3];
  mn12_pol6(p, _t13, _hc22);
  double _hc23[3];
  mn12_pol9(p, _t13, _hc23);
  double _hc24[3];
  mn12_pol1(p, _t13, _hc24);
  double _hc25[6];
  lda_x_spin(p, _t11, _hc13[0], _hc25);
  const double _t17 = ((_hc4[0]) * (_hc4[0]));
  const double _t18 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t20 = (0.1e1 / ((_hc0[0] + 0.1e1)));
  const double _t21 = _t19*POW_1_3(_t20);
  const double _t23 = _t21*_t22 + 0.1e1;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t26 = (0.1e1 / (_t23 * _t23));
  const double _t27 = _hc10[0]*_t26;
  const double _t28 = _hc4[0]*_hc9[0];
  const double _t29 = _hc8[0]*_t17;
  const double _t30 = _hc11[0] + _hc1[0]*_t24 + _hc2[0]*_t25 + _hc3[0]*_t26 + _hc4[0]*_hc7[0] + _hc4[0]*_t27 + _hc5[0]*_t17 + _hc6[0]*_t18 + _t24*_t28 + _t24*_t29;
  const double _t32 = ((_hc17[0]) * (_hc17[0]));
  const double _t33 = ((_hc17[0]) * (_hc17[0]) * (_hc17[0]));
  const double _t34 = (0.1e1 / ((_hc13[0] + 0.1e1)));
  const double _t35 = _t19*POW_1_3(_t34);
  const double _t36 = _t22*_t35 + 0.1e1;
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = (0.1e1 / (_t36 * _t36 * _t36));
  const double _t39 = (0.1e1 / (_t36 * _t36));
  const double _t40 = _hc17[0]*_hc22[0];
  const double _t41 = _hc23[0]*_t39;
  const double _t42 = _hc21[0]*_t32;
  const double _t43 = _hc14[0]*_t37 + _hc15[0]*_t38 + _hc16[0]*_t39 + _hc17[0]*_hc20[0] + _hc17[0]*_t41 + _hc18[0]*_t32 + _hc19[0]*_t33 + _hc24[0] + _t37*_t40 + _t37*_t42;
  const double _t44 = my_piecewise3(_t16, 0, _hc12[0]*_t30) + my_piecewise3(_t31, 0, _hc25[0]*_t43);
  const double _t46 = _hc13[1]*_t34;
  const double _t47 = 0.40000000000000002*_t39;
  const double _t48 = 0.26666666666666666*_t37;
  const double _t49 = _hc17[0]*_hc23[0];
  const double _t51 = _t35*_t50;
  const double _t53 = -_hc25[3]*_t52;
  const double _t56 = _hc13[1]*_hc25[1];
  const double _t57 = _hc12[3]*_t52;
  const double _t58 = _hc0[1]*_hc12[1];
  const double _t60 = _hc4[0]*_hc7[1];
  const double _t61 = _hc5[1]*_t17;
  const double _t62 = _hc6[1]*_t18;
  const double _t63 = _hc4[1]*_t7/(na * na * POW_1_3(na));
  const double _t64 = 0.4e1*_t63;
  const double _t65 = _hc4[0]*_hc5[0];
  const double _t66 = 0.8e1*_t63;
  const double _t67 = _hc6[0]*_t17;
  const double _t68 = _hc1[1]*_t24;
  const double _t69 = _hc2[1]*_t25;
  const double _t70 = _hc3[1]*_t26;
  const double _t71 = _hc10[1]*_hc4[0]*_t26;
  const double _t72 = _hc4[0]*_t24;
  const double _t73 = _hc9[1]*_t72;
  const double _t74 = _hc8[1]*_t17*_t24;
  const double _t75 = _hc9[0]*_t24;
  const double _t76 = _hc8[0]*_t72;
  const double _t77 = 0.40000000000000002*_t26;
  const double _t78 = _hc0[1]*_t20;
  const double _t79 = _t21*_t50;
  const double _t80 = _t79*(-_t45*_t78 + 0.1e1);
  const double _t81 = _t77*_t80;
  const double _t82 = 0.80000000000000004*_t25*_t80;
  const double _t83 = _hc10[0]*_hc4[0];
  const double _t85 = 0.26666666666666666*_t24;
  const double _t88 = _hc17[0]*_hc20[1];
  const double _t89 = _hc18[1]*_t32;
  const double _t90 = _hc19[1]*_t33;
  const double _t91 = _hc17[1]*_t14/(nb * nb * POW_1_3(nb));
  const double _t92 = 0.4e1*_t91;
  const double _t93 = _hc17[0]*_hc18[0];
  const double _t94 = 0.8e1*_t91;
  const double _t95 = _hc19[0]*_t32;
  const double _t96 = _hc14[1]*_t37;
  const double _t97 = _hc15[1]*_t38;
  const double _t98 = _hc16[1]*_t39;
  const double _t99 = _hc17[0]*_t37;
  const double _t100 = _hc22[1]*_t99;
  const double _t101 = _hc17[0]*_hc23[1]*_t39;
  const double _t102 = _hc21[1]*_t32*_t37;
  const double _t103 = _hc22[0]*_t37;
  const double _t104 = _hc21[0]*_t99;
  const double _t105 = _t51*(_t46*_t84 + 0.1e1);
  const double _t106 = _t105*_t47;
  const double _t107 = 0.80000000000000004*_t105*_t38;

  const double zk = _t44;
  const double dF_dna = _t2*(my_piecewise3(_t16, 0, -0.1e1 / 0.3e1*_hc12[0]*(_hc11[1]*_t59 - _hc1[0]*_t81 - 1.2000000000000002*_hc2[0]*_t80/(_t23 * _t23 * _t23 * _t23) - _hc3[0]*_t82 + _hc7[0]*_t64 + _t27*_t64 - _t28*_t81 - _t29*_t81 + _t59*_t60 + _t59*_t61 + _t59*_t62 + _t59*_t68 + _t59*_t69 + _t59*_t70 + _t59*_t71 + _t59*_t73 + _t59*_t74 + 0.12e2*_t63*_t67 + _t64*_t75 + _t65*_t66 + _t66*_t76 - _t82*_t83) - 0.1e1 / 0.6e1*_t30*(_t55*_t58 + _t57)) + my_piecewise3(_t31, 0, _hc25[0]*_t39*_t51*(_t45*_t46 + 0.1e1)*(0.13333333333333333*_hc14[0] + _hc15[0]*_t47 + _hc16[0]*_t48 + 0.13333333333333333*_t40 + 0.13333333333333333*_t42 + _t48*_t49) + (0.1e1 / 0.6e1)*_t43*(_t53 + _t55*_t56))) + _t44;
  const double dF_dnb = _t2*(my_piecewise3(_t16, 0, -_hc12[0]*_t26*_t79*(_t78*_t84 - 0.1e1)*(0.13333333333333333*_hc1[0] + _hc2[0]*_t77 + _hc3[0]*_t85 + 0.13333333333333333*_t28 + 0.13333333333333333*_t29 + _t83*_t85) - 0.1e1 / 0.6e1*_t30*(_t57 + _t58*_t86)) + my_piecewise3(_t31, 0, -0.1e1 / 0.3e1*_hc25[0]*(-_hc14[0]*_t106 - 1.2000000000000002*_hc15[0]*_t105/(_t36 * _t36 * _t36 * _t36) - _hc16[0]*_t107 + _hc20[0]*_t92 + _hc24[1]*_t87 + _t100*_t87 + _t101*_t87 + _t102*_t87 + _t103*_t92 + _t104*_t94 - _t106*_t40 - _t106*_t42 - _t107*_t49 + _t41*_t92 + _t87*_t88 + _t87*_t89 + _t87*_t90 + _t87*_t96 + _t87*_t97 + _t87*_t98 + 0.12e2*_t91*_t95 + _t93*_t94) + (0.1e1 / 0.6e1)*_t43*(_t53 + _t56*_t86))) + _t44;
  const double dF_dgaa = _t2*my_piecewise3(_t16, 0, _hc12[0]*_hc4[1]*_t8*((0.1e1 / 0.2e1)*_hc7[0] + (0.1e1 / 0.2e1)*_t27 + _t65 + (0.3e1 / 0.2e1)*_t67 + (0.1e1 / 0.2e1)*_t75 + _t76)/_t7);
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t31, 0, _hc17[1]*_hc25[0]*_t15*((0.1e1 / 0.2e1)*_hc20[0] + (0.1e1 / 0.2e1)*_t103 + _t104 + (0.1e1 / 0.2e1)*_t41 + _t93 + (0.3e1 / 0.2e1)*_t95)/_t14);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t2*my_piecewise3(_t16, 0, _hc12[0]*_t5*(_hc11[1] + _t60 + _t61 + _t62 + _t68 + _t69 + _t70 + _t71 + _t73 + _t74));
  const double dF_dtb = _t2*my_piecewise3(_t31, 0, _hc25[0]*_t12*(_hc24[1] + _t100 + _t101 + _t102 + _t88 + _t89 + _t90 + _t96 + _t97 + _t98));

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mn12_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mn12_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = _t6*ta;
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = (0.1e1 / (POW_1_3(_t3)));
  const double _t11 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t12 = (0.1e1 / 0.2e1)*_t10*_t11;
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = _t13*tb;
  const double _t15 = sqrt(gbb);
  const double _t16 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t17 = -p->dens_threshold + na <= 0;
  const double _t20 = M_CBRT2;
  const double _t24 = 0.40000000000000002*_t10;
  const double _t39 = -_t1 - p->dens_threshold <= 0;
  const double _t67 = _t5 - 0.1e1;
  const double _t71 = (0.1e1 / (_t3 * POW_1_3(_t3)));
  const double _t76 = _t11*_t71;
  const double _t78 = 0.6e1*_t4;
  const double _t79 = _t67*_t78;
  const double _t87 = -_t67;
  const double _t102 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t103 = 0.5e1*_t102;
  const double _t105 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t106 = 0.4e1*_t105;
  const double _t146 = _t5 + 0.1e1;
  const double _t152 = _t146*_t78;
  const double _t157 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t158 = 0.5e1*_t157;
  const double _t166 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t167 = 0.4e1*_t166;
  const double _t221 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3)));
  const double _t222 = 0.8e1*_t11*_t221;
  const double _t224 = (0.1e1 / (_t3 * _t3));
  const double _t225 = _t224*_t67;
  const double _t227 = (_t67 * _t67);
  const double _t228 = 0.36e2*_t224;
  const double _t229 = _t227*_t228;
  const double _t234 = 0.035555555555555556*_t10;
  const double _t243 = 0.13333333333333333*_t227;
  const double _t245 = 0.17777777777777776*_t227;
  const double _t265 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t266 = 0.40e2*ta;
  const double _t267 = _t265*_t266;
  const double _t269 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t270 = 0.16e2*_t269;
  const double _t271 = 0.25e2*(ta * ta)/(na * na * na * na * na * POW_1_3(na));
  const double _t272 = 0.32e2*_t269;
  const double _t275 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t276 = 0.28e2*_t275;
  const double _t283 = pow(na, -0.5e1);
  const double _t284 = _t266*_t283;
  const double _t308 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t309 = 0.32000000000000001*_t308;
  const double _t315 = _t102*ta;
  const double _t336 = _t2/(_t3 * _t3 * _t3);
  const double _t339 = _t146*_t67;
  const double _t340 = _t228*_t339;
  const double _t342 = _t157*tb;
  const double _t383 = (_t146 * _t146);
  const double _t384 = _t228*_t383;
  const double _t385 = _t146*_t224;
  const double _t393 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t394 = 0.40e2*tb;
  const double _t395 = _t393*_t394;
  const double _t397 = gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t398 = 0.16e2*_t397;
  const double _t399 = 0.25e2*(tb * tb)/(nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t400 = 0.32e2*_t397;
  const double _t403 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t404 = 0.28e2*_t403;
  const double _t411 = pow(nb, -0.5e1);
  const double _t412 = _t394*_t411;
  const double _t440 = 4.0*_t342;
  const double _t452 = 0.9e1*_t221;
  const double _t461 = 0.4e1*_t265;
  const double _t462 = 0.8e1*_t265;
  const double _t465 = 0.5e1*ta;
  const double _t466 = (0.1e1 / (na * na * na * na));
  const double _t477 = 0.4e1*_t393;
  const double _t478 = 0.8e1*_t393;
  const double _t481 = 0.5e1*tb;
  const double _t482 = (0.1e1 / (nb * nb * nb * nb));
  const double _t487 = _t465/(na * na * na * na * POW_1_3(na));
  const double _t488 = 0.4e1*_t466;
  const double _t494 = _t481/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t495 = 0.4e1*_t482;
  const double _t502 = _t9/gaa;
  const double _t504 = 0.2e1*_t502;
  const double _t506 = _t16/gbb;
  const double _t508 = 0.2e1*_t506;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[3];
  mn12_pol5(p, _t7, _hc1);
  double _hc2[3];
  mn12_pol10(p, _t7, _hc2);
  double _hc3[3];
  mn12_pol8(p, _t7, _hc3);
  double _hc4[3];
  mn12_ux(p, _t8*_t9, _hc4);
  double _hc5[3];
  mn12_pol3(p, _t7, _hc5);
  double _hc6[3];
  mn12_pol4(p, _t7, _hc6);
  double _hc7[3];
  mn12_pol2(p, _t7, _hc7);
  double _hc8[3];
  mn12_pol7(p, _t7, _hc8);
  double _hc9[3];
  mn12_pol6(p, _t7, _hc9);
  double _hc10[3];
  mn12_pol9(p, _t7, _hc10);
  double _hc11[3];
  mn12_pol1(p, _t7, _hc11);
  double _hc12[6];
  lda_x_spin(p, _t12, _hc0[0], _hc12);
  double _hc13[3];
  z_thr(p, -_t5, _hc13);
  double _hc14[3];
  mn12_pol5(p, _t14, _hc14);
  double _hc15[3];
  mn12_pol10(p, _t14, _hc15);
  double _hc16[3];
  mn12_pol8(p, _t14, _hc16);
  double _hc17[3];
  mn12_ux(p, _t15*_t16, _hc17);
  double _hc18[3];
  mn12_pol3(p, _t14, _hc18);
  double _hc19[3];
  mn12_pol4(p, _t14, _hc19);
  double _hc20[3];
  mn12_pol2(p, _t14, _hc20);
  double _hc21[3];
  mn12_pol7(p, _t14, _hc21);
  double _hc22[3];
  mn12_pol6(p, _t14, _hc22);
  double _hc23[3];
  mn12_pol9(p, _t14, _hc23);
  double _hc24[3];
  mn12_pol1(p, _t14, _hc24);
  double _hc25[6];
  lda_x_spin(p, _t12, _hc13[0], _hc25);
  const double _t18 = ((_hc4[0]) * (_hc4[0]));
  const double _t19 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t21 = _hc0[0] + 0.1e1;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t20*POW_1_3(_t22);
  const double _t25 = _t23*_t24 + 0.1e1;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = _hc1[0]*_t26;
  const double _t28 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t29 = _hc2[0]*_t28;
  const double _t30 = (0.1e1 / (_t25 * _t25));
  const double _t31 = _hc3[0]*_t30;
  const double _t32 = _hc10[0]*_t30;
  const double _t33 = _hc4[0]*_t32;
  const double _t34 = _hc9[0]*_t26;
  const double _t35 = _hc4[0]*_t34;
  const double _t36 = _hc8[0]*_t18;
  const double _t37 = _t26*_t36;
  const double _t38 = _hc11[0] + _hc4[0]*_hc7[0] + _hc5[0]*_t18 + _hc6[0]*_t19 + _t27 + _t29 + _t31 + _t33 + _t35 + _t37;
  const double _t40 = ((_hc17[0]) * (_hc17[0]));
  const double _t41 = ((_hc17[0]) * (_hc17[0]) * (_hc17[0]));
  const double _t42 = _hc13[0] + 0.1e1;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = POW_1_3(_t43);
  const double _t45 = _t20*_t44;
  const double _t46 = _t24*_t45 + 0.1e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _hc14[0]*_t47;
  const double _t49 = (0.1e1 / (_t46 * _t46 * _t46));
  const double _t50 = _hc15[0]*_t49;
  const double _t51 = (0.1e1 / (_t46 * _t46));
  const double _t52 = _hc16[0]*_t51;
  const double _t53 = _hc22[0]*_t47;
  const double _t54 = _hc17[0]*_t53;
  const double _t55 = _hc23[0]*_t51;
  const double _t56 = _hc17[0]*_t55;
  const double _t57 = _hc21[0]*_t40;
  const double _t58 = _t47*_t57;
  const double _t59 = _hc17[0]*_hc20[0] + _hc18[0]*_t40 + _hc19[0]*_t41 + _hc24[0] + _t48 + _t50 + _t52 + _t54 + _t56 + _t58;
  const double _t60 = my_piecewise3(_t17, 0, _hc12[0]*_t38) + my_piecewise3(_t39, 0, _hc25[0]*_t59);
  const double _t61 = _hc17[0]*_hc22[0];
  const double _t62 = _hc15[0]*_t51;
  const double _t63 = _hc16[0]*_t47;
  const double _t64 = _hc17[0]*_t47;
  const double _t65 = _hc23[0]*_t64;
  const double _t66 = 0.13333333333333333*_hc14[0] + 0.13333333333333333*_t57 + 0.13333333333333333*_t61 + 0.40000000000000002*_t62 + 0.26666666666666666*_t63 + 0.26666666666666666*_t65;
  const double _t68 = _hc13[1]*_t43;
  const double _t69 = _t67*_t68;
  const double _t70 = _t69 + 0.1e1;
  const double _t72 = _t45*_t51;
  const double _t73 = _hc25[0]*_t72;
  const double _t74 = _t71*_t73;
  const double _t75 = _t70*_t74;
  const double _t77 = -_hc25[3]*_t76;
  const double _t80 = _hc13[1]*_hc25[1];
  const double _t81 = _t77 + _t79*_t80;
  const double _t82 = (0.1e1 / 0.6e1)*_t81;
  const double _t83 = my_piecewise3(_t39, 0, _t59*_t82 + _t66*_t75);
  const double _t84 = _hc12[3]*_t76;
  const double _t85 = _hc0[1]*_hc12[1];
  const double _t86 = _t79*_t85 + _t84;
  const double _t88 = _hc0[1]*_t22;
  const double _t89 = _t23*_t71;
  const double _t90 = _t89*(_t87*_t88 + 0.1e1);
  const double _t91 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
  const double _t92 = _hc2[0]*_t91;
  const double _t93 = 1.2000000000000002*_t92;
  const double _t94 = _hc1[0]*_t30;
  const double _t95 = 0.40000000000000002*_t90;
  const double _t96 = _hc3[0]*_t28;
  const double _t97 = 0.80000000000000004*_t90;
  const double _t98 = _hc4[0]*_hc9[0];
  const double _t99 = _t30*_t95;
  const double _t100 = _hc10[0]*_hc4[0];
  const double _t101 = _t28*_t97;
  const double _t104 = _hc11[1]*_t103;
  const double _t107 = _hc4[1]*_t8;
  const double _t108 = _hc7[0]*_t107;
  const double _t109 = _hc1[1]*_t26;
  const double _t110 = _t103*_t109;
  const double _t111 = _hc2[1]*_t28;
  const double _t112 = _t103*_t111;
  const double _t113 = _hc3[1]*_t30;
  const double _t114 = _t103*_t113;
  const double _t115 = _hc4[0]*_hc7[1];
  const double _t116 = _t103*_t115;
  const double _t117 = _hc5[1]*_t18;
  const double _t118 = _t103*_t117;
  const double _t119 = _hc6[1]*_t19;
  const double _t120 = _t103*_t119;
  const double _t121 = _t106*_t107;
  const double _t122 = _hc10[1]*_t30;
  const double _t123 = _hc4[0]*_t122;
  const double _t124 = _t103*_t123;
  const double _t125 = _hc4[0]*_t26;
  const double _t126 = _hc9[1]*_t125;
  const double _t127 = _t103*_t126;
  const double _t128 = _hc8[1]*_t18;
  const double _t129 = _t128*_t26;
  const double _t130 = _t103*_t129;
  const double _t131 = _t105*_t107;
  const double _t132 = _hc4[0]*_hc5[0];
  const double _t133 = 0.8e1*_t132;
  const double _t134 = _hc6[0]*_t18;
  const double _t135 = 0.12e2*_t134;
  const double _t136 = _hc8[0]*_t125;
  const double _t137 = 0.8e1*_t136;
  const double _t138 = _t104*ta + _t106*_t108 + _t110*ta + _t112*ta + _t114*ta + _t116*ta + _t118*ta + _t120*ta + _t121*_t32 + _t121*_t34 + _t124*ta + _t127*ta + _t130*ta + _t131*_t133 + _t131*_t135 + _t131*_t137;
  const double _t139 = 0.2e1*_hc12[0];
  const double _t140 = my_piecewise3(_t17, 0, -0.1e1 / 0.6e1*_t139*(-_t100*_t101 + _t138 - _t36*_t99 - _t90*_t93 - _t94*_t95 - _t96*_t97 - _t98*_t99) - 0.1e1 / 0.6e1*_t38*_t86);
  const double _t141 = _t140 + _t83;
  const double _t142 = _hc2[0]*_t30;
  const double _t143 = _hc3[0]*_t26;
  const double _t144 = _hc10[0]*_t125;
  const double _t145 = 0.13333333333333333*_hc1[0] + 0.40000000000000002*_t142 + 0.26666666666666666*_t143 + 0.26666666666666666*_t144 + 0.13333333333333333*_t36 + 0.13333333333333333*_t98;
  const double _t147 = _t146*_t88;
  const double _t148 = _t147 - 0.1e1;
  const double _t149 = _hc12[0]*_t30;
  const double _t150 = _t149*_t89;
  const double _t151 = _t148*_t150;
  const double _t153 = _t152*_t85 + _t84;
  const double _t154 = (0.1e1 / 0.6e1)*_t153;
  const double _t155 = my_piecewise3(_t17, 0, -_t145*_t151 - _t154*_t38);
  const double _t156 = _t152*_t80 + _t77;
  const double _t159 = _hc24[1]*_t158;
  const double _t160 = _hc17[0]*_hc20[1];
  const double _t161 = _t158*_t160;
  const double _t162 = _hc18[1]*_t40;
  const double _t163 = _t158*_t162;
  const double _t164 = _hc19[1]*_t41;
  const double _t165 = _t158*_t164;
  const double _t168 = _hc17[1]*_t15;
  const double _t169 = _hc20[0]*_t168;
  const double _t170 = _t166*_t168;
  const double _t171 = _hc17[0]*_hc18[0];
  const double _t172 = 0.8e1*_t171;
  const double _t173 = _hc19[0]*_t40;
  const double _t174 = 0.12e2*_t173;
  const double _t175 = _hc14[1]*_t47;
  const double _t176 = _t158*_t175;
  const double _t177 = _hc15[1]*_t49;
  const double _t178 = _t158*_t177;
  const double _t179 = _hc16[1]*_t51;
  const double _t180 = _t158*_t179;
  const double _t181 = _hc22[1]*_t64;
  const double _t182 = _t158*_t181;
  const double _t183 = _hc23[1]*_t51;
  const double _t184 = _hc17[0]*_t183;
  const double _t185 = _t158*_t184;
  const double _t186 = _hc21[1]*_t40;
  const double _t187 = _t186*_t47;
  const double _t188 = _t158*_t187;
  const double _t189 = _t167*_t168;
  const double _t190 = _hc21[0]*_t64;
  const double _t191 = 0.8e1*_t190;
  const double _t192 = _hc14[0]*_t72;
  const double _t193 = _t146*_t68;
  const double _t194 = _t193 + 0.1e1;
  const double _t195 = _t194*_t71;
  const double _t196 = 0.40000000000000002*_t195;
  const double _t197 = (0.1e1 / (_t46 * _t46 * _t46 * _t46));
  const double _t198 = _hc15[0]*_t197;
  const double _t199 = _t195*_t45;
  const double _t200 = 1.2000000000000002*_t199;
  const double _t201 = _hc16[0]*_t49;
  const double _t202 = 0.80000000000000004*_t199;
  const double _t203 = _t196*_t72;
  const double _t204 = _hc17[0]*_hc23[0];
  const double _t205 = _t202*_t49;
  const double _t206 = _t159*tb + _t161*tb + _t163*tb + _t165*tb + _t167*_t169 + _t170*_t172 + _t170*_t174 + _t170*_t191 + _t176*tb + _t178*tb + _t180*tb + _t182*tb + _t185*tb + _t188*tb + _t189*_t53 + _t189*_t55 - _t192*_t196 - _t198*_t200 - _t201*_t202 - _t203*_t57 - _t203*_t61 - _t204*_t205;
  const double _t207 = 0.2e1*_hc25[0];
  const double _t208 = my_piecewise3(_t39, 0, (0.1e1 / 0.6e1)*_t156*_t59 - 0.1e1 / 0.6e1*_t206*_t207);
  const double _t209 = _t155 + _t208;
  const double _t210 = _hc4[1]/_t8;
  const double _t211 = _t210*_t9;
  const double _t212 = my_piecewise3(_t17, 0, _hc12[0]*_t211*((0.1e1 / 0.2e1)*_hc7[0] + _t132 + (0.3e1 / 0.2e1)*_t134 + _t136 + (0.1e1 / 0.2e1)*_t32 + (0.1e1 / 0.2e1)*_t34));
  const double _t213 = _hc17[1]/_t15;
  const double _t214 = _t16*_t213;
  const double _t215 = my_piecewise3(_t39, 0, _hc25[0]*_t214*((0.1e1 / 0.2e1)*_hc20[0] + _t171 + (0.3e1 / 0.2e1)*_t173 + _t190 + (0.1e1 / 0.2e1)*_t53 + (0.1e1 / 0.2e1)*_t55));
  const double _t216 = _hc11[1] + _t109 + _t111 + _t113 + _t115 + _t117 + _t119 + _t123 + _t126 + _t129;
  const double _t217 = _t216*_t6;
  const double _t218 = my_piecewise3(_t17, 0, _hc12[0]*_t217);
  const double _t219 = _hc24[1] + _t160 + _t162 + _t164 + _t175 + _t177 + _t179 + _t181 + _t184 + _t187;
  const double _t220 = my_piecewise3(_t39, 0, _hc25[0]*_t13*_t219);
  const double _t223 = _hc25[3]*_t222;
  const double _t226 = 0.72e2*_t80;
  const double _t230 = _hc13[2]*_hc25[1];
  const double _t231 = -_hc25[5]*_t76;
  const double _t232 = _hc13[1]*_t79;
  const double _t233 = -_hc25[4]*_t76;
  const double _t235 = _t45*(_t70 * _t70);
  const double _t236 = _t234*_t235;
  const double _t237 = _t10*_t235;
  const double _t238 = 0.21333333333333335*_t50;
  const double _t239 = 0.10666666666666667*_t52;
  const double _t240 = 0.10666666666666667*_t56;
  const double _t241 = 0.088888888888888878*_t69;
  const double _t242 = _t68*_t87;
  const double _t244 = _hc13[2]*_t43;
  const double _t246 = ((_hc13[1]) * (_hc13[1]))/(_t42 * _t42);
  const double _t247 = _t241 - 0.26666666666666666*_t242 - _t243*_t244 + _t245*_t246 + 0.17777777777777776;
  const double _t248 = _t227*_t244;
  const double _t249 = _t227*_t246;
  const double _t250 = -0.53333333333333333*_t242 - 0.26666666666666666*_t248 + 0.35555555555555551*_t249 + 0.17777777777777776*_t69 + 0.35555555555555551;
  const double _t251 = _hc12[3]*_t222;
  const double _t252 = 0.72e2*_t85;
  const double _t253 = _hc0[2]*_hc12[1];
  const double _t254 = _hc12[5]*_t76;
  const double _t255 = _hc0[1]*_t79;
  const double _t256 = _hc12[4]*_t76;
  const double _t257 = _t67*_t88;
  const double _t258 = _t257 - 0.1e1;
  const double _t259 = -_t258*_t89;
  const double _t260 = 0.40000000000000002*_t259;
  const double _t261 = 0.80000000000000004*_t259;
  const double _t262 = _t260*_t30;
  const double _t263 = _t100*_t28;
  const double _t264 = _t138 - _t259*_t93 - _t260*_t94 - _t261*_t263 - _t261*_t96 - _t262*_t36 - _t262*_t98;
  const double _t268 = _hc4[2]*_hc7[0];
  const double _t273 = _hc4[2]*_t132;
  const double _t274 = _hc4[0]*_hc7[2];
  const double _t277 = ((_hc4[1]) * (_hc4[1]));
  const double _t278 = _hc5[0]*_t277;
  const double _t279 = _t107*_t275;
  const double _t280 = 0.56e2*_t279;
  const double _t281 = _hc4[0]*_hc6[0]*_t277;
  const double _t282 = _hc7[1]*_t107;
  const double _t285 = _hc5[2]*_t18;
  const double _t286 = _hc6[2]*_t19;
  const double _t287 = _hc4[0]*_hc5[1];
  const double _t288 = _t287*ta;
  const double _t289 = _t107*_t283;
  const double _t290 = 0.80e2*_t289;
  const double _t291 = _hc6[1]*_t18;
  const double _t292 = _t291*ta;
  const double _t293 = _hc4[2]*_t270;
  const double _t294 = _hc1[2]*_t26;
  const double _t295 = _hc2[2]*_t28;
  const double _t296 = _hc3[2]*_t30;
  const double _t297 = _hc4[2]*_t136;
  const double _t298 = _t107*_t276;
  const double _t299 = _hc4[0]*_t30;
  const double _t300 = _hc10[2]*_t299;
  const double _t301 = _hc9[2]*_t125;
  const double _t302 = _hc8[0]*_t26*_t277;
  const double _t303 = _t107*_t284;
  const double _t304 = _hc9[1]*_t26;
  const double _t305 = _hc8[2]*_t18*_t26;
  const double _t306 = _hc8[1]*_t125;
  const double _t307 = _t306*ta;
  const double _t310 = (POW_1_3(_t22) * POW_1_3(_t22))*(_t258 * _t258);
  const double _t311 = _t28*_t309*_t310;
  const double _t312 = _t308*_t310;
  const double _t313 = 0.96000000000000008*_t312*_t91;
  const double _t314 = _t30*_t89;
  const double _t316 = _t258*_t315;
  const double _t317 = 4.0*_t316;
  const double _t318 = _t314*_t317;
  const double _t319 = _hc2[1]*_t91;
  const double _t320 = _t316*_t89;
  const double _t321 = 8.0*_t28*_t320;
  const double _t322 = _hc10[1]*_hc4[0];
  const double _t323 = _hc9[1]*_t299;
  const double _t324 = _t131*_t258;
  const double _t325 = 6.3999999999999995*_t324*_t89;
  const double _t326 = _hc8[0]*_t299;
  const double _t327 = _hc0[2]*_t22;
  const double _t328 = ((_hc0[1]) * (_hc0[1]))/(_t21 * _t21);
  const double _t329 = _t221*_t23;
  const double _t330 = 0.9e1*_t329;
  const double _t331 = _t330*(-_t243*_t327 + _t245*_t328 - 0.35555555555555551*_t257 + 0.17777777777777776);
  const double _t332 = _t227*_t327;
  const double _t333 = _t227*_t328;
  const double _t334 = _t330*(-0.71111111111111103*_t257 - 0.26666666666666666*_t332 + 0.35555555555555551*_t333 + 0.35555555555555551);
  const double _t335 = _t30*_t331;
  const double _t337 = _hc13[1]*_t152;
  const double _t338 = _hc25[2]*_t337 + _t233;
  const double _t341 = _t223 - _t76*(_hc25[4]*_t337 + _t231);
  const double _t343 = _t342*_t70;
  const double _t344 = 0.22222222222222224*_t343;
  const double _t345 = _t170*_t70;
  const double _t346 = 0.35555555555555551*_t345;
  const double _t347 = _hc15[1]*_t51;
  const double _t348 = _hc16[1]*_t47;
  const double _t349 = 0.44444444444444448*_t343;
  const double _t350 = _hc23[1]*_t64;
  const double _t351 = _hc23[0]*_t47;
  const double _t352 = _t199*_t70;
  const double _t353 = 0.035555555555555556*_t352;
  const double _t354 = _t5*_t68;
  const double _t355 = _t244*_t339;
  const double _t356 = _t246*_t339;
  const double _t357 = _t4*(0.044444444444444439*_t193 + 0.26666666666666666*_t354 - 0.13333333333333333*_t355 + 0.17777777777777776*_t356 + 0.044444444444444439*_t69 + 0.17777777777777776);
  const double _t358 = _t4*(0.088888888888888878*_t193 + _t241 + 0.53333333333333333*_t354 - 0.26666666666666666*_t355 + 0.35555555555555551*_t356 + 0.35555555555555551);
  const double _t359 = _t145*_t148*_t314;
  const double _t360 = _hc0[1]*_t152;
  const double _t361 = _hc12[2]*_t360 + _t256;
  const double _t362 = _t251 + _t76*(_hc12[4]*_t360 + _t254);
  const double _t363 = (0.1e1 / 0.36e2)*_t38;
  const double _t364 = -_t148;
  const double _t365 = _t315*_t364;
  const double _t366 = 0.22222222222222224*_t365;
  const double _t367 = _t131*_t364;
  const double _t368 = 0.35555555555555551*_t367;
  const double _t369 = _hc2[1]*_t30;
  const double _t370 = _hc3[1]*_t26;
  const double _t371 = 0.44444444444444448*_t365;
  const double _t372 = _hc10[1]*_t125;
  const double _t373 = _hc10[0]*_t26;
  const double _t374 = _t259*_t364;
  const double _t375 = 0.035555555555555556*_t374;
  const double _t376 = 0.21333333333333335*_t29;
  const double _t377 = 0.10666666666666667*_t31;
  const double _t378 = 0.10666666666666667*_t33;
  const double _t379 = _t5*_t88;
  const double _t380 = _t146*_t328*_t87;
  const double _t381 = _t4*(0.044444444444444439*_hc0[1]*_t22*_t87 + 0.13333333333333333*_hc0[2]*_t146*_t22*_t87 - 0.044444444444444439*_t147 - 0.26666666666666666*_t379 - 0.17777777777777776*_t380 + 0.17777777777777776);
  const double _t382 = _t4*(0.088888888888888878*_hc0[1]*_t22*_t87 + 0.26666666666666666*_hc0[2]*_t146*_t22*_t87 - 0.088888888888888878*_t147 - 0.53333333333333333*_t379 - 0.35555555555555551*_t380 + 0.35555555555555551);
  const double _t386 = _t23*(_t364 * _t364);
  const double _t387 = _t234*_t386;
  const double _t388 = _t10*_t386;
  const double _t389 = _t327*_t383;
  const double _t390 = _t328*_t383;
  const double _t391 = -0.35555555555555551*_t147 - 0.13333333333333333*_t389 + 0.17777777777777776*_t390 + 0.17777777777777776;
  const double _t392 = -0.71111111111111103*_t147 - 0.26666666666666666*_t389 + 0.35555555555555551*_t390 + 0.35555555555555551;
  const double _t396 = _hc17[2]*_hc20[0];
  const double _t401 = _hc17[2]*_t171;
  const double _t402 = _hc17[0]*_hc20[2];
  const double _t405 = ((_hc17[1]) * (_hc17[1]));
  const double _t406 = _hc18[0]*_t405;
  const double _t407 = _t168*_t403;
  const double _t408 = 0.56e2*_t407;
  const double _t409 = _hc17[0]*_hc19[0]*_t405;
  const double _t410 = _hc20[1]*_t168;
  const double _t413 = _hc18[2]*_t40;
  const double _t414 = _hc19[2]*_t41;
  const double _t415 = _hc17[0]*_hc18[1];
  const double _t416 = _t415*tb;
  const double _t417 = _t168*_t411;
  const double _t418 = 0.80e2*_t417;
  const double _t419 = _hc19[1]*_t40;
  const double _t420 = _t419*tb;
  const double _t421 = _hc17[2]*_t398;
  const double _t422 = _hc14[2]*_t47;
  const double _t423 = _hc15[2]*_t49;
  const double _t424 = _hc16[2]*_t51;
  const double _t425 = _hc17[2]*_t190;
  const double _t426 = _hc22[2]*_t64;
  const double _t427 = _hc17[0]*_t51;
  const double _t428 = _hc23[2]*_t427;
  const double _t429 = _t168*_t404;
  const double _t430 = _hc21[0]*_t405*_t47;
  const double _t431 = _hc22[1]*_t47;
  const double _t432 = _t168*_t412;
  const double _t433 = _hc21[2]*_t40*_t47;
  const double _t434 = _hc21[1]*_t64;
  const double _t435 = _t434*tb;
  const double _t436 = (_t194 * _t194)*(POW_1_3(_t43) * POW_1_3(_t43));
  const double _t437 = _t309*_t436*_t49;
  const double _t438 = _t308*_t436;
  const double _t439 = 0.96000000000000008*_t197*_t438;
  const double _t441 = _t195*_t72;
  const double _t442 = _t440*_t441;
  const double _t443 = _hc15[1]*_t197;
  const double _t444 = _t199*_t342;
  const double _t445 = 8.0*_t444*_t49;
  const double _t446 = _t199*_t427;
  const double _t447 = _hc22[1]*_t446;
  const double _t448 = _hc17[0]*_hc23[1];
  const double _t449 = 6.3999999999999995*_t170;
  const double _t450 = _t244*_t383;
  const double _t451 = _t246*_t383;
  const double _t453 = _t452*(0.35555555555555551*_t193 - 0.13333333333333333*_t450 + 0.17777777777777776*_t451 + 0.17777777777777776);
  const double _t454 = _t45*_t452;
  const double _t455 = _t454*(0.71111111111111103*_t193 - 0.26666666666666666*_t450 + 0.35555555555555551*_t451 + 0.35555555555555551);
  const double _t456 = _t453*_t72;
  const double _t457 = 0.2e1*_t132;
  const double _t458 = 0.3e1*_t134;
  const double _t459 = 0.2e1*_t136;
  const double _t460 = _hc7[0] + _t32 + _t34 + _t457 + _t458 + _t459;
  const double _t463 = _t106*_t210;
  const double _t464 = _t105*_t210;
  const double _t467 = _t210*_t466;
  const double _t468 = _t465*_t467;
  const double _t469 = 0.10e2*_t467;
  const double _t470 = _hc4[2]*_t461;
  const double _t471 = 0.13333333333333333*_hc17[0];
  const double _t472 = 0.2e1*_t171;
  const double _t473 = 0.3e1*_t173;
  const double _t474 = 0.2e1*_t190;
  const double _t475 = _hc20[0] + _t472 + _t473 + _t474 + _t53 + _t55;
  const double _t476 = 0.13333333333333333*_hc4[0];
  const double _t479 = _t167*_t213;
  const double _t480 = _t166*_t213;
  const double _t483 = _t213*_t482;
  const double _t484 = _t481*_t483;
  const double _t485 = 0.10e2*_t483;
  const double _t486 = _hc17[2]*_t477;
  const double _t489 = _t107*_t466;
  const double _t490 = 0.8e1*_t489;
  const double _t491 = _t107*_t488;
  const double _t492 = _t6*_t99;
  const double _t493 = _t101*_t6;
  const double _t496 = _t168*_t482;
  const double _t497 = 0.8e1*_t496;
  const double _t498 = _t168*_t495;
  const double _t499 = _t13*_t203;
  const double _t500 = _t13*_t205;
  const double _t501 = _hc4[1]/pow(gaa, 0.3e1 / 0.2e1);
  const double _t503 = _hc4[2]*_t502;
  const double _t505 = _hc17[1]/pow(gbb, 0.3e1 / 0.2e1);
  const double _t507 = _hc17[2]*_t506;

  const double zk = _t60;
  const double dF_dna = _t141*_t3 + _t60;
  const double dF_dnb = _t209*_t3 + _t60;
  const double dF_dgaa = _t212*_t3;
  const double dF_dgab = 0;
  const double dF_dgbb = _t215*_t3;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t218*_t3;
  const double dF_dtb = _t220*_t3;
  const double d2F_dna2 = 0.2e1*_t140 + _t3*(my_piecewise3(_t17, 0, (0.1e1 / 0.9e1)*_hc12[0]*(_hc10[0]*_t28*_t325 + _hc11[1]*_t267 + _hc11[2]*_t271 + _hc1[0]*_t311 + _hc1[1]*_t318 + 1.9200000000000002*_hc2[0]*_t312/pow(_t25, 0.5e1) + _hc3[0]*_t313 + _hc3[1]*_t321 + 0.48e2*_hc4[2]*_t134*_t269 + 3.1999999999999997*_hc9[0]*_t314*_t324 + _t100*_t313 + _t108*_t276 + _t109*_t267 + _t111*_t267 + _t113*_t267 + _t115*_t267 + _t117*_t267 + _t119*_t267 + _t122*_t303 + _t123*_t267 + _t126*_t267 + _t128*_t318 + _t129*_t267 + _t132*_t280 + 0.84e2*_t134*_t279 + _t136*_t280 - _t263*_t334 + _t268*_t270 + 0.96e2*_t269*_t281 + _t271*_t274 + _t271*_t285 + _t271*_t286 + _t271*_t294 + _t271*_t295 + _t271*_t296 + _t271*_t300 + _t271*_t301 + _t271*_t305 + _t272*_t273 + _t272*_t278 + _t272*_t297 + _t272*_t302 + _t282*_t284 + _t288*_t290 + 0.120e3*_t289*_t292 + _t290*_t307 + _t293*_t32 + _t293*_t34 + _t298*_t32 + _t298*_t34 + _t303*_t304 + _t311*_t36 + _t311*_t98 + _t317*_t323*_t89 + 12.000000000000002*_t319*_t320 + _t321*_t322 + _t325*_t326 - _t330*_t92*(-1.0666666666666667*_t257 - 0.40000000000000002*_t332 + 0.53333333333333333*_t333 + 0.53333333333333333) - _t331*_t94 - _t334*_t96 - _t335*_t36 - _t335*_t98) + (0.1e1 / 0.9e1)*_t264*_t86 + (0.1e1 / 0.36e2)*_t38*(_t225*_t252 + _t229*_t253 + _t251 + _t255*(_hc12[2]*_t255 + _t256) + _t76*(_hc12[4]*_t255 + _t254))) + my_piecewise3(_t39, 0, -_t221*_t73*(_hc14[0]*_t247 - _t236*_t48 - _t236*_t54 - _t236*_t58 - _t237*_t238 - _t237*_t239 - _t237*_t240 + _t247*_t57 + _t247*_t61 + _t250*_t63 + _t250*_t65 + _t62*(-0.80000000000000004*_t242 - 0.40000000000000002*_t248 + 0.53333333333333333*_t249 + 0.26666666666666666*_t69 + 0.53333333333333333)) + (0.1e1 / 0.36e2)*_t59*(_t223 - _t225*_t226 + _t229*_t230 + _t232*(_hc25[2]*_t232 + _t233) - _t76*(_hc25[4]*_t232 + _t231)) + (0.1e1 / 0.3e1)*_t66*_t70*_t71*_t72*_t81)) + 0.2e1*_t83;
  const double d2F_dna_dnb = _t141 + _t209 + _t3*(my_piecewise3(_t17, 0, -_t150*(_hc1[0]*_t381 + _hc1[1]*_t366 + _hc4[0]*_hc8[0]*_t368 + _hc4[0]*_hc9[1]*_t366 + 0.17777777777777776*_hc9[0]*_t367 + _t128*_t366 + _t142*_t4*(0.13333333333333333*_hc0[1]*_t22*_t87 + 0.40000000000000002*_hc0[2]*_t146*_t22*_t87 - 0.13333333333333333*_t147 - 0.80000000000000004*_t379 - 0.53333333333333333*_t380 + 0.53333333333333333) + _t143*_t382 + _t144*_t382 - _t27*_t375 - _t35*_t375 + _t36*_t381 + 0.66666666666666674*_t365*_t369 + _t368*_t373 - _t37*_t375 + _t370*_t371 + _t371*_t372 - _t374*_t376 - _t374*_t377 - _t374*_t378 + _t381*_t98) + (0.1e1 / 0.18e2)*_t153*_t264 + (0.1e1 / 0.6e1)*_t359*_t86 + _t363*(_t252*_t336 + _t253*_t340 + _t255*_t361 + _t362)) + my_piecewise3(_t39, 0, (0.1e1 / 0.6e1)*_t156*_t20*_t44*_t51*_t66*_t70*_t71 - 0.1e1 / 0.18e2*_t206*_t81 + (0.1e1 / 0.36e2)*_t59*(-_t226*_t336 + _t230*_t340 + _t232*_t338 + _t341) - _t74*(_hc14[0]*_t357 + _hc14[1]*_t344 + _hc17[0]*_hc21[0]*_t346 + _hc17[0]*_hc22[1]*_t344 + 0.17777777777777776*_hc22[0]*_t345 + _t186*_t344 - _t238*_t352 - _t239*_t352 - _t240*_t352 + 0.66666666666666674*_t343*_t347 + _t346*_t351 + _t348*_t349 + _t349*_t350 - _t353*_t48 - _t353*_t54 - _t353*_t58 + _t357*_t57 + _t357*_t61 + _t358*_t63 + _t358*_t65 + _t4*_t62*(0.13333333333333333*_t193 + 0.80000000000000004*_t354 - 0.40000000000000002*_t355 + 0.53333333333333333*_t356 + 0.13333333333333333*_t69 + 0.53333333333333333))));
  const double d2F_dnb2 = 0.2e1*_t155 + 0.2e1*_t208 + _t3*(my_piecewise3(_t17, 0, -_t149*_t329*(_hc1[0]*_t391 + _t142*(-1.0666666666666667*_t147 - 0.40000000000000002*_t389 + 0.53333333333333333*_t390 + 0.53333333333333333) + _t143*_t392 + _t144*_t392 - _t27*_t387 - _t35*_t387 + _t36*_t391 - _t37*_t387 - _t376*_t388 - _t377*_t388 - _t378*_t388 + _t391*_t98) + (0.1e1 / 0.3e1)*_t153*_t359 + _t363*(_t252*_t385 + _t253*_t384 + _t360*_t361 + _t362)) + my_piecewise3(_t39, 0, (0.1e1 / 0.9e1)*_hc25[0]*(_hc14[0]*_t437 - _hc14[1]*_t442 + 1.9200000000000002*_hc15[0]*_t438/pow(_t46, 0.5e1) + _hc16[0]*_t439 - _hc16[1]*_t445 + 0.48e2*_hc17[2]*_t173*_t397 - _hc21[0]*_t446*_t449 - 3.1999999999999997*_hc22[0]*_t170*_t441 - _hc23[0]*_t199*_t449*_t49 + _hc24[1]*_t395 + _hc24[2]*_t399 + _t160*_t395 + _t162*_t395 + _t164*_t395 + _t169*_t404 + _t171*_t408 + 0.84e2*_t173*_t407 + _t175*_t395 + _t177*_t395 + _t179*_t395 + _t181*_t395 + _t183*_t432 + _t184*_t395 - _t186*_t442 + _t187*_t395 + _t190*_t408 - _t192*_t453 - _t198*_t454*(1.0666666666666667*_t193 - 0.40000000000000002*_t450 + 0.53333333333333333*_t451 + 0.53333333333333333) - _t201*_t455 + _t204*_t439 - _t204*_t455*_t49 + _t396*_t398 + 0.96e2*_t397*_t409 + _t399*_t402 + _t399*_t413 + _t399*_t414 + _t399*_t422 + _t399*_t423 + _t399*_t424 + _t399*_t426 + _t399*_t428 + _t399*_t433 + _t400*_t401 + _t400*_t406 + _t400*_t425 + _t400*_t430 + _t410*_t412 + _t416*_t418 + 0.120e3*_t417*_t420 + _t418*_t435 + _t421*_t53 + _t421*_t55 + _t429*_t53 + _t429*_t55 + _t431*_t432 + _t437*_t57 + _t437*_t61 - _t440*_t447 - 12.000000000000002*_t443*_t444 - _t445*_t448 - _t456*_t57 - _t456*_t61) - 0.1e1 / 0.9e1*_t156*_t206 + (0.1e1 / 0.36e2)*_t59*(-_t226*_t385 + _t230*_t384 + _t337*_t338 + _t341)));
  const double d2F_dna_dgaa = _t212 + _t3*my_piecewise3(_t17, 0, -0.1e1 / 0.12e2*_t139*(-_hc10[0]*_t101*_t211 + _hc4[2]*_t135*_t265 + _hc7[0]*_t463 + _hc7[1]*_t468 - _hc9[0]*_t211*_t99 + _t122*_t468 + _t133*_t464 + _t135*_t464 + _t137*_t464 - _t211*_t326*_t97 + 0.24e2*_t265*_t281 + _t268*_t461 + _t273*_t462 + _t278*_t462 + _t288*_t469 + 0.15e2*_t292*_t467 + _t297*_t462 + _t302*_t462 + _t304*_t468 + _t307*_t469 + _t32*_t463 + _t32*_t470 + _t34*_t463 + _t34*_t470) - 0.1e1 / 0.12e2*_t211*_t460*_t86);
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t215 + _t3*my_piecewise3(_t39, 0, _t214*((0.1e1 / 0.12e2)*_t475*_t81 + _t75*(_hc21[0]*_t471 + 0.066666666666666666*_hc22[0] + 0.13333333333333333*_t351)));
  const double d2F_dnb_dgaa = _t212 + _t3*my_piecewise3(_t17, 0, -_t211*(_t151*(_hc8[0]*_t476 + 0.066666666666666666*_hc9[0] + 0.13333333333333333*_t373) + (0.1e1 / 0.12e2)*_t153*_t460));
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t215 + _t3*my_piecewise3(_t39, 0, (0.1e1 / 0.12e2)*_t156*_t214*_t475 - 0.1e1 / 0.12e2*_t207*(_hc17[2]*_t174*_t393 + _hc20[0]*_t479 + _hc20[1]*_t484 - _hc21[0]*_t202*_t214*_t427 - _hc22[0]*_t203*_t214 - _hc23[0]*_t205*_t214 + _t172*_t480 + _t174*_t480 + _t183*_t484 + _t191*_t480 + 0.24e2*_t393*_t409 + _t396*_t477 + _t401*_t478 + _t406*_t478 + _t416*_t485 + 0.15e2*_t420*_t483 + _t425*_t478 + _t430*_t478 + _t431*_t484 + _t435*_t485 + _t479*_t53 + _t479*_t55 + _t486*_t53 + _t486*_t55));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t218 + _t3*my_piecewise3(_t17, 0, -0.1e1 / 0.6e1*_t139*(_hc11[2]*_t487 - _hc1[1]*_t492 - _hc3[1]*_t493 + _t104 + _t110 + _t112 + _t114 + _t116 + _t118 + _t120 + _t122*_t491 + _t124 + _t127 - _t128*_t492 + _t130 + _t274*_t487 + _t282*_t488 + _t285*_t487 + _t286*_t487 + _t287*_t490 + 0.12e2*_t291*_t489 + _t294*_t487 + _t295*_t487 + _t296*_t487 + _t300*_t487 + _t301*_t487 + _t304*_t491 + _t305*_t487 + _t306*_t490 - 1.2000000000000002*_t319*_t6*_t90 - _t322*_t493 - _t323*_t6*_t95) - 0.1e1 / 0.6e1*_t217*_t86);
  const double d2F_dna_dtb = _t220 + _t3*my_piecewise3(_t39, 0, _t13*(_t219*_t82 + _t75*(0.13333333333333333*_hc14[1] + _hc22[1]*_t471 + 0.13333333333333333*_t186 + 0.40000000000000002*_t347 + 0.26666666666666666*_t348 + 0.26666666666666666*_t350)));
  const double d2F_dnb_dta = _t218 + _t3*my_piecewise3(_t17, 0, -_t6*(_t151*(0.13333333333333333*_hc1[1] + _hc9[1]*_t476 + 0.13333333333333333*_t128 + 0.40000000000000002*_t369 + 0.26666666666666666*_t370 + 0.26666666666666666*_t372) + _t154*_t216));
  const double d2F_dnb_dtb = _t220 + _t3*my_piecewise3(_t39, 0, (0.1e1 / 0.6e1)*_t13*_t156*_t219 - 0.1e1 / 0.6e1*_t207*(-_hc14[1]*_t499 - _hc16[1]*_t500 + _hc24[2]*_t494 - _t13*_t200*_t443 - 0.40000000000000002*_t13*_t447 + _t159 + _t161 + _t163 + _t165 + _t176 + _t178 + _t180 + _t182 + _t183*_t498 + _t185 - _t186*_t499 + _t188 + _t402*_t494 + _t410*_t495 + _t413*_t494 + _t414*_t494 + _t415*_t497 + 0.12e2*_t419*_t496 + _t422*_t494 + _t423*_t494 + _t424*_t494 + _t426*_t494 + _t428*_t494 + _t431*_t498 + _t433*_t494 + _t434*_t497 - _t448*_t500));
  const double d2F_dgaa2 = _t3*my_piecewise3(_t17, 0, (0.1e1 / 0.4e1)*_hc12[0]*_t9*(-_hc7[0]*_t501 + _t268*_t502 + _t278*_t504 + 0.6e1*_t281*_t502 + _t302*_t504 - _t32*_t501 + _t32*_t503 - _t34*_t501 + _t34*_t503 - _t457*_t501 + _t457*_t503 - _t458*_t501 + _t458*_t503 - _t459*_t501 + _t459*_t503));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t3*my_piecewise3(_t39, 0, (0.1e1 / 0.4e1)*_hc25[0]*_t16*(-_hc20[0]*_t505 + _t396*_t506 + _t406*_t508 + 0.6e1*_t409*_t506 + _t430*_t508 - _t472*_t505 + _t472*_t507 - _t473*_t505 + _t473*_t507 - _t474*_t505 + _t474*_t507 - _t505*_t53 - _t505*_t55 + _t507*_t53 + _t507*_t55));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t3*my_piecewise3(_t17, 0, _hc12[0]*_t210*((0.1e1 / 0.2e1)*_hc7[1] + (0.1e1 / 0.2e1)*_t122 + _t287 + (0.3e1 / 0.2e1)*_t291 + (0.1e1 / 0.2e1)*_t304 + _t306)/(na * na * na));
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t3*my_piecewise3(_t39, 0, _hc25[0]*_t213*((0.1e1 / 0.2e1)*_hc20[1] + (0.1e1 / 0.2e1)*_t183 + _t415 + (0.3e1 / 0.2e1)*_t419 + (0.1e1 / 0.2e1)*_t431 + _t434)/(nb * nb * nb));
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t3*my_piecewise3(_t17, 0, _hc12[0]*_t275*(_hc11[2] + _t274 + _t285 + _t286 + _t294 + _t295 + _t296 + _t300 + _t301 + _t305));
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t3*my_piecewise3(_t39, 0, _hc25[0]*_t403*(_hc24[2] + _t402 + _t413 + _t414 + _t422 + _t423 + _t424 + _t426 + _t428 + _t433));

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
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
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
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif
