/*
  Generated from python/gga_exc/gga_c_p86vwn.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_p86vwn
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

static inline void p86_DD(const xc_func_type *p, double z, double *out) {
  const double _t1 = M_SQRT2;
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = my_piecewise3(_t3, _t4, (_t2 * POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, _t4, (_t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = sqrt(_t7);
  const double _t9 = my_piecewise3(_t3, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t2) * POW_1_3(_t2))) + my_piecewise3(_t6, 0, -0.5e1 / 0.3e1*(POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t10 = _t1/_t8;

  const double f = (0.1e1 / 0.2e1)*_t1*_t8;
  const double df_dz = (0.1e1 / 0.4e1)*_t10*_t9;
  const double d2f_dz2 = (0.1e1 / 0.8e1)*_t10*(0.2e1*my_piecewise3(_t3, 0, (0.10e2 / 0.9e1)/POW_1_3(_t2)) + 0.2e1*my_piecewise3(_t6, 0, (0.10e2 / 0.9e1)/POW_1_3(_t5)) - (_t9 * _t9)/_t7);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void p86_CC(const xc_func_type *p, double rs, double *out) {
  gga_c_p86vwn_params *params = (gga_c_p86vwn_params *)(p->params);
  const double _t1 = (rs * rs);
  const double _t2 = _t1*params->mbeta;
  const double _t3 = _t2 + params->bb + params->malpha*rs;
  const double _t4 = _t1*params->mdelta + 10000.0*params->mbeta*(rs * rs * rs) + params->mgamma*rs + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = 0.2e1*params->mdelta;
  const double _t8 = 30000.0*_t2 + _t7*rs + params->mgamma;
  const double _t9 = 0.2e1*params->mbeta;
  const double _t10 = _t9*rs + params->malpha;

  const double f = _t6 + params->aa;
  const double df_drs = _t5*(_t10 - _t6*_t8);
  const double d2f_drs2 = _t5*(-0.2e1*_t10*_t5*_t8 + _t3*_t8*(60000.0*_t2 + 0.4e1*params->mdelta*rs + 0.2e1*params->mgamma)/(_t4 * _t4) - _t6*(_t7 + 60000.0*params->mbeta*rs) + _t9);

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
}

static inline void p86_x1(const xc_func_type *p, double rs, double xt, double *out) {
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)/pow(M_PI, 0.1e1 / 0.6e1);
  const double _t2 = (0.1e1 / 0.2e1)*_t1/sqrt(rs);
  const double _t3 = (0.1e1 / 0.4e1)*_t1/pow(rs, 0.3e1 / 0.2e1);

  const double f = _t2*xt;
  const double df_dxt = _t2;
  const double d2f_dxt2 = 0;
  const double df_drs = -_t3*xt;
  const double d2f_drs_dxt = -_t3;
  const double d2f_drs2 = (0.3e1 / 0.8e1)*_t1*xt/pow(rs, 0.5e1 / 0.2e1);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dxt;
  out[5] = d2f_drs2;
}

static inline void p86_mPhi(const xc_func_type *p, double rs, double xt, double *out) {
  gga_c_p86vwn_params *params = (gga_c_p86vwn_params *)(p->params);
  double _hc0[3];
  p86_CC(p, rs, _hc0);
  double _hc1[6];
  p86_x1(p, rs, xt, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = params->ftilde*(params->aa + params->bb);
  const double _t4 = _t1*_t3;
  const double _t5 = _hc0[1]*_t1;

  const double f = _t2*_t3;
  const double df_dxt = _hc1[1]*_t4;
  const double d2f_dxt2 = 0;
  const double df_drs = _t4*(-_hc1[0]*_t5 + _hc1[3]);
  const double d2f_drs_dxt = _t4*(-_hc1[1]*_t5 + _hc1[4]);
  const double d2f_drs2 = _t4*(-_hc0[2]*_t2 - 0.2e1*_hc1[3]*_t5 + _hc1[5] + 0.2e1*((_hc0[1]) * (_hc0[1]))*_hc1[0]/((_hc0[0]) * (_hc0[0])));

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_drs;
  out[4] = d2f_drs_dxt;
  out[5] = d2f_drs2;
}

static inline void p86_H(const xc_func_type *p, double rs, double z, double xt, double *out) {
  double _hc0[3];
  p86_DD(p, z, _hc0);
  double _hc1[6];
  p86_x1(p, rs, xt, _hc1);
  double _hc2[6];
  p86_mPhi(p, rs, xt, _hc2);
  double _hc3[3];
  p86_CC(p, rs, _hc3);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = _hc3[0]*_t1;
  const double _t3 = (0.1e1 / ((_hc0[0])));
  const double _t4 = exp(-_hc2[0]);
  const double _t5 = _t3*_t4;
  const double _t6 = _hc1[0]*_hc2[1];
  const double _t7 = -0.2e1*_hc1[1] + _t6;
  const double _t8 = _hc3[0]*_t5;
  const double _t9 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t10 = _t2*_t4*_t9;
  const double _t11 = _hc0[1]*_hc1[0]*_t4*_t9;
  const double _t12 = _hc1[0]*_hc3[1];
  const double _t13 = 0.2e1*_hc3[0];
  const double _t14 = _hc1[3]*_t13;
  const double _t15 = _hc2[3]*_hc3[0];
  const double _t16 = _hc1[0]*_t15;
  const double _t17 = _t12 + _t14 - _t16;
  const double _t18 = 0.2e1*_hc1[1];
  const double _t19 = _hc1[0]*_t13;
  const double _t20 = _hc2[1]*_t1;
  const double _t21 = 0.4e1*_hc1[3];

  const double f = _t2*_t5;
  const double df_dxt = -_hc1[0]*_t7*_t8;
  const double d2f_dxt2 = _t8*(0.2e1*((_hc1[1]) * (_hc1[1])) - 0.4e1*_hc1[1]*_t6 + ((_hc2[1]) * (_hc2[1]))*_t1 - _hc2[2]*_t1);
  const double df_dz = -_hc0[1]*_t10;
  const double d2f_dz_dxt = _hc3[0]*_t11*_t7;
  const double d2f_dz2 = _t10*(0.2e1*((_hc0[1]) * (_hc0[1]))*_t3 - _hc0[2]);
  const double df_drs = _hc1[0]*_t17*_t5;
  const double d2f_drs_dxt = _t5*(_hc1[3]*_hc3[0]*_t18 + _hc1[4]*_t19 - _hc2[4]*_t2 - _hc3[1]*_t20 + _t12*_t18 - _t14*_t6 + _t15*_t20 - _t16*_t18);
  const double d2f_drs_dz = -_t11*_t17;
  const double d2f_drs2 = _t5*(((_hc1[3]) * (_hc1[3]))*_t13 + _hc1[5]*_t19 + ((_hc2[3]) * (_hc2[3]))*_t2 - 0.2e1*_hc2[3]*_hc3[1]*_t1 - _hc2[5]*_t2 + _hc3[2]*_t1 + _t12*_t21 - _t16*_t21);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxt;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxt;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void fx_vwn(const xc_func_type *p, double b, double c, double rs, double *out) {
  const double _t1 = sqrt(rs);
  const double _t2 = (0.1e1 / 0.2e1)/_t1;

  const double f = _t1*b + c + rs;
  const double df_drs = _t2*b + 0.1e1;
  const double d2f_drs2 = -0.1e1 / 0.4e1*b/pow(rs, 0.3e1 / 0.2e1);
  const double df_dc = 0.1e1;
  const double d2f_dc_drs = 0;
  const double d2f_dc2 = 0;
  const double df_db = _t1;
  const double d2f_db_drs = _t2;
  const double d2f_db_dc = 0;
  const double d2f_db2 = 0;

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
  out[3] = df_dc;
  out[4] = d2f_dc_drs;
  out[5] = d2f_dc2;
  out[6] = df_db;
  out[7] = d2f_db_drs;
  out[8] = d2f_db_dc;
  out[9] = d2f_db2;
}

static inline void f2_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {
  const double _t1 = (x0 * x0);
  const double _t2 = b*x0;
  const double _t3 = _t1 + _t2 + c;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = 0.2e1*x0;
  const double _t7 = _t6 + b;
  const double _t8 = _t4*x0;
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (_t3 * _t3));
  const double _t11 = _t10*b;
  const double _t12 = 0.2e1*_t11;
  const double _t13 = _t5 - 0.1e1;
  const double _t14 = 0.2e1*_t5;

  const double f = _t5;
  const double df_dx0 = _t4*b*(0.1e1 - _t9);
  const double d2f_dx02 = _t12*(_t4*(_t7 * _t7)*x0 - b - 0.3e1*x0);
  const double df_dc = -_t10*_t2;
  const double d2f_dc_dx0 = _t11*(_t4*_t6*_t7 - 0.1e1);
  const double d2f_dc2 = 0.2e1*_t2/(_t3 * _t3 * _t3);
  const double df_db = -_t13*_t8;
  const double d2f_db_dx0 = _t4*(_t1*_t12*_t7 - _t14 - _t9 + 0.1e1);
  const double d2f_db_dc = _t10*x0*(_t14 - 0.1e1);
  const double d2f_db2 = 0.2e1*_t1*_t10*_t13;

  out[0] = f;
  out[1] = df_dx0;
  out[2] = d2f_dx02;
  out[3] = df_dc;
  out[4] = d2f_dc_dx0;
  out[5] = d2f_dc2;
  out[6] = df_db;
  out[7] = d2f_db_dx0;
  out[8] = d2f_db_dc;
  out[9] = d2f_db2;
}

static inline void Q_vwn(const xc_func_type *p, double b, double c, double *out) {
  const double _t1 = (b * b);
  const double _t2 = -_t1 + 0.4e1*c;
  const double _t3 = sqrt(_t2);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = pow(_t2, -0.3e1 / 0.2e1);

  const double f = _t3;
  const double df_dc = 0.2e1*_t4;
  const double d2f_dc2 = -0.4e1*_t5;
  const double df_db = -_t4*b;
  const double d2f_db_dc = 0.2e1*_t5*b;
  const double d2f_db2 = -_t4*(_t1/_t2 + 0.1e1);

  out[0] = f;
  out[1] = df_dc;
  out[2] = d2f_dc2;
  out[3] = df_db;
  out[4] = d2f_db_dc;
  out[5] = d2f_db2;
}

static inline void f1_vwn(const xc_func_type *p, double b, double c, double *out) {
  double _hc0[6];
  Q_vwn(p, b, c, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = 0.2e1*_t1;
  const double _t3 = 0.2e1/((_hc0[0]) * (_hc0[0]));
  const double _t4 = _t3*b;

  const double f = _t2*b;
  const double df_dc = -_hc0[1]*_t4;
  const double d2f_dc2 = _t4*(0.2e1*((_hc0[1]) * (_hc0[1]))*_t1 - _hc0[2]);
  const double df_db = _t2*(-_hc0[3]*_t1*b + 0.1e1);
  const double d2f_db_dc = _t3*(0.2e1*_hc0[1]*_hc0[3]*_t1*b - _hc0[1] - _hc0[4]*b);
  const double d2f_db2 = _t3*(0.2e1*((_hc0[3]) * (_hc0[3]))*_t1*b - 0.2e1*_hc0[3] - _hc0[5]*b);

  out[0] = f;
  out[1] = df_dc;
  out[2] = d2f_dc2;
  out[3] = df_db;
  out[4] = d2f_db_dc;
  out[5] = d2f_db2;
}

static inline void f3_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {
  double _hc0[6];
  Q_vwn(p, b, c, _hc0);
  const double _t1 = b + 0.2e1*x0;
  const double _t2 = (0.1e1 / ((_hc0[0])));
  const double _t3 = 0.2e1*_t2;
  const double _t4 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t5 = 0.2e1*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = 0.4e1*_t4;

  const double f = _t1*_t3;
  const double df_dx0 = 0.4e1*_t2;
  const double d2f_dx02 = 0;
  const double df_dc = -_hc0[1]*_t6;
  const double d2f_dc_dx0 = -_hc0[1]*_t7;
  const double d2f_dc2 = _t6*(0.2e1*((_hc0[1]) * (_hc0[1]))*_t2 - _hc0[2]);
  const double df_db = _t3*(-_hc0[3]*_t1*_t2 + 0.1e1);
  const double d2f_db_dx0 = -_hc0[3]*_t7;
  const double d2f_db_dc = _t5*(0.2e1*_hc0[1]*_hc0[3]*_t1*_t2 - _hc0[1] - _hc0[4]*_t1);
  const double d2f_db2 = _t5*(0.2e1*((_hc0[3]) * (_hc0[3]))*_t1*_t2 - 0.2e1*_hc0[3] - _hc0[5]*_t1);

  out[0] = f;
  out[1] = df_dx0;
  out[2] = d2f_dx02;
  out[3] = df_dc;
  out[4] = d2f_dc_dx0;
  out[5] = d2f_dc2;
  out[6] = df_db;
  out[7] = d2f_db_dx0;
  out[8] = d2f_db_dc;
  out[9] = d2f_db2;
}

static inline void f_aux(const xc_func_type *p, double A, double b, double c, double x0, double rs, double *out) {
  double _hc0[10];
  f2_vwn(p, b, c, x0, _hc0);
  double _hc1[10];
  f3_vwn(p, b, c, x0, _hc1);
  double _hc2[6];
  f1_vwn(p, b, c, _hc2);
  double _hc3[6];
  Q_vwn(p, b, c, _hc3);
  double _hc4[10];
  fx_vwn(p, b, c, rs, _hc4);
  const double _t1 = (0.1e1 / ((_hc4[0])));
  const double _t2 = _t1*rs;
  const double _t3 = sqrt(rs);
  const double _t4 = _t3 - x0;
  const double _t5 = (_t4 * _t4);
  const double _t6 = _t1*_t5;
  const double _t7 = log(_t6);
  const double _t8 = _hc0[0]*_hc1[0] - _hc2[0];
  const double _t9 = 0.2e1*_t3 + b;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _hc3[0]*_t10;
  const double _t12 = atan(_t11);
  const double _t13 = _hc0[0]*_t7 + _t12*_t8 - log(_t2);
  const double _t14 = (0.1e1 / (rs));
  const double _t15 = -_hc4[1]*_t2 + 0.1e1;
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / (_t4));
  const double _t18 = (0.1e1 / (_t3));
  const double _t19 = _hc4[1]*_t1;
  const double _t20 = _t19*_t4;
  const double _t21 = _t18 - _t20;
  const double _t22 = ((_hc3[0]) * (_hc3[0]));
  const double _t23 = (0.1e1 / (_t9 * _t9));
  const double _t24 = _t22*_t23 + 0.1e1;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = _t25*_t8;
  const double _t27 = _hc3[0]*_t23;
  const double _t28 = _t18*_t27;
  const double _t29 = -_hc0[0]*_t17*_t21 + _t16 + _t26*_t28;
  const double _t30 = ((_hc4[1]) * (_hc4[1]));
  const double _t31 = _hc0[0]/_t5;
  const double _t32 = _t18*_t31;
  const double _t33 = _hc0[0]*_t17;
  const double _t34 = pow(rs, -0.3e1 / 0.2e1);
  const double _t35 = 0.2e1*_t14;
  const double _t36 = _hc3[0]/(_t9 * _t9 * _t9);
  const double _t37 = _t8/(_t24 * _t24);
  const double _t38 = (0.1e1 / ((_hc4[0]) * (_hc4[0])));
  const double _t39 = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0];
  const double _t40 = _hc0[1]*_t7 + _t12*_t39 - 0.2e1*_t33;
  const double _t41 = _hc0[1]*_t17;
  const double _t42 = _hc4[3]*_t1;
  const double _t43 = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0] - _hc2[1];
  const double _t44 = _hc3[1]*_t10;
  const double _t45 = _t25*_t44;
  const double _t46 = -_hc0[0]*_t42 + _hc0[3]*_t7 + _t12*_t43 + _t42 + _t45*_t8;
  const double _t47 = _hc4[1]*_t38;
  const double _t48 = _hc4[3]*_t47;
  const double _t49 = _hc0[3]*_t17;
  const double _t50 = _hc3[1]*_t18;
  const double _t51 = _t23*_t26;
  const double _t52 = _t25*_t28;
  const double _t53 = 0.2e1*_t37;
  const double _t54 = _t22*_t53/(_t9 * _t9 * _t9 * _t9);
  const double _t55 = 0.2e1*_hc0[3];
  const double _t56 = ((_hc4[3]) * (_hc4[3]))*_t38;
  const double _t57 = _t10*_t25;
  const double _t58 = _t57*_t8;
  const double _t59 = _t36*_t53;
  const double _t60 = _hc4[6]*_t1;
  const double _t61 = _hc0[0]*_hc1[6] + _hc0[6]*_hc1[0] - _hc2[3];
  const double _t62 = -_hc3[3];
  const double _t63 = _t11 + _t62;
  const double _t64 = -_hc0[0]*_t60 + _hc0[6]*_t7 + _t12*_t61 - _t58*_t63 + _t60;
  const double _t65 = _hc4[7]*_t1;
  const double _t66 = _hc4[6]*_t47;
  const double _t67 = _hc0[6]*_t17;
  const double _t68 = _t57*_t63;
  const double _t69 = _hc4[3]*_hc4[6]*_t38;
  const double _t70 = 0.2e1*_hc0[6];
  const double _t71 = ((_hc4[6]) * (_hc4[6]))*_t38;
  const double _t72 = 0.2e1*_t10;

  const double f = -A*_t13;
  const double df_drs = A*_t29;
  const double d2f_drs2 = -A*(-((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*_t35*_t37/pow(_t9, 0.5e1) + _t1*_t14*(0.2e1*_hc4[1] + _hc4[2]*rs - 0.2e1*_t2*_t30) + _t15/(rs * rs) - _t16*_t19 + _t19*_t21*_t33 - _t21*_t32 + (0.1e1 / 0.2e1)*_t26*_t27*_t34 + _t26*_t35*_t36 + (0.1e1 / 0.2e1)*_t31*(-0.2e1*_hc4[2]*_t6 + _t14 - 0.4e1*_t18*_t20 + 0.4e1*_t30*_t38*_t5 - _t34*_t4));
  const double df_dx0 = -A*_t40;
  const double d2f_dx0_drs = A*(_hc3[0]*_t18*_t23*_t25*_t39 - _t21*_t41 - _t32);
  const double d2f_dx02 = -A*(_hc0[2]*_t7 + _t12*(0.2e1*_hc0[1]*_hc1[1] + _hc0[2]*_hc1[0]) - 0.2e1*_t31 - 0.4e1*_t41);
  const double df_dc = -A*_t46;
  const double d2f_dc_drs = -A*(_hc0[0]*_t48 + _t21*_t49 - _t43*_t52 - _t48 - _t50*_t51 + _t50*_t54);
  const double d2f_dc_dx0 = -A*(-_hc0[1]*_t42 + _hc0[4]*_t7 + _t12*(_hc0[0]*_hc1[4] + _hc0[1]*_hc1[3] + _hc0[3]*_hc1[1] + _hc0[4]*_hc1[0]) + _t39*_t45 - 0.2e1*_t49);
  const double d2f_dc2 = -A*(_hc0[0]*_t56 + _hc0[5]*_t7 - ((_hc3[1]) * (_hc3[1]))*_t59 + _hc3[2]*_t58 + _t12*(_hc0[0]*_hc1[5] + _hc0[5]*_hc1[0] + _hc1[3]*_t55 - _hc2[2]) - _t42*_t55 + 0.2e1*_t43*_t45 - _t56);
  const double df_db = -A*_t64;
  const double d2f_db_drs = A*(_hc0[0]*_t65 - _hc0[0]*_t66 - _t18*_t51*(0.2e1*_t11 + _t62) + _t18*_t54*_t63 - _t21*_t67 + _t52*_t61 - _t65 + _t66);
  const double d2f_db_dx0 = A*(_hc0[1]*_t60 - _hc0[7]*_t7 - _t12*(_hc0[0]*_hc1[7] + _hc0[1]*_hc1[6] + _hc0[6]*_hc1[1] + _hc0[7]*_hc1[0]) + _t39*_t68 + 0.2e1*_t67);
  const double d2f_db_dc = -A*(_hc0[0]*_t69 - _hc0[3]*_t60 - _hc0[6]*_t42 + _hc0[8]*_t7 + _hc3[1]*_t59*_t63 + _t12*(_hc0[0]*_hc1[8] + _hc0[3]*_hc1[6] + _hc0[6]*_hc1[3] + _hc0[8]*_hc1[0] - _hc2[4]) - _t43*_t68 + _t45*_t61 - _t58*(-_hc3[4] + _t44) - _t69);
  const double d2f_db2 = -A*(_hc0[0]*_t71 + _hc0[9]*_t7 + _t12*(_hc0[0]*_hc1[9] + _hc0[9]*_hc1[0] + _hc1[6]*_t70 - _hc2[5]) - _t25*_t61*_t63*_t72 + _t58*(-_hc3[3]*_t72 + _hc3[5] + 0.2e1*_t27) - _t59*(_t63 * _t63) - _t60*_t70 - _t71);
  const double df_dA = -_t13;
  const double d2f_dA_drs = _t29;
  const double d2f_dA_dx0 = -_t40;
  const double d2f_dA_dc = -_t46;
  const double d2f_dA_db = -_t64;
  const double d2f_dA2 = 0;

  out[0] = f;
  out[1] = df_drs;
  out[2] = d2f_drs2;
  out[3] = df_dx0;
  out[4] = d2f_dx0_drs;
  out[5] = d2f_dx02;
  out[6] = df_dc;
  out[7] = d2f_dc_drs;
  out[8] = d2f_dc_dx0;
  out[9] = d2f_dc2;
  out[10] = df_db;
  out[11] = d2f_db_drs;
  out[12] = d2f_db_dx0;
  out[13] = d2f_db_dc;
  out[14] = d2f_db2;
  out[15] = df_dA;
  out[16] = d2f_dA_drs;
  out[17] = d2f_dA_dx0;
  out[18] = d2f_dA_dc;
  out[19] = d2f_dA_db;
  out[20] = d2f_dA2;
}

static inline void DMC(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[21];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc0);
  double _hc1[21];
  f_aux(p, 0.015545349999999999, 7.0604199999999997, 18.0578, -0.32500000000000001, rs, _hc1);

  const double f = -_hc0[0] + _hc1[0];
  const double df_dz = 0;
  const double d2f_dz2 = 0;
  const double df_drs = -_hc0[1] + _hc1[1];
  const double d2f_drs_dz = 0;
  const double d2f_drs2 = -_hc0[2] + _hc1[2];

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void f_vwn(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -z, _hc1);
  double _hc2[6];
  DMC(p, rs, 0, _hc2);
  double _hc3[21];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, rs, _hc3);
  double _hc4[21];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc4);
  const double _t1 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t2 = _hc3[0]*_t1;
  const double _t3 = (z * z * z * z);
  const double _t4 = (0.9e1 / 0.8e1)*_t3 - 0.9e1 / 0.8e1;
  const double _t5 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t6 = _hc2[0]*_t5;
  const double _t7 = _t1*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t3;
  const double _t9 = (z * z * z);
  const double _t10 = (0.9e1 / 0.2e1)*_t9;
  const double _t11 = _hc0[1] - _hc1[1];
  const double _t12 = _hc3[0]*_t11;
  const double _t13 = 0.2e1*_t9;
  const double _t14 = _t6*_t8;
  const double _t15 = (z * z);
  const double _t16 = _hc0[2] + _hc1[2];
  const double _t17 = _hc3[1]*_t1;
  const double _t18 = _hc2[3]*_t5*_t8;
  const double _t19 = _t1*_t5;

  const double f = _hc4[0] - _t2*_t4 - _t7*_t8;
  const double df_dz = -_t10*_t2 - _t11*_t14 - _t12*_t4 - _t13*_t7;
  const double d2f_dz2 = -_hc3[0]*_t16*_t4 - 0.4e1*_t11*_t6*_t9 - 0.9e1*_t12*_t9 - _t14*_t16 - 0.27e2 / 0.2e1*_t15*_t2 - 0.6e1*_t15*_t7;
  const double df_drs = _hc4[1] - _t1*_t18 - _t17*_t4;
  const double d2f_drs_dz = -_hc2[3]*_t13*_t19 - _hc3[1]*_t11*_t4 - _t10*_t17 - _t11*_t18;
  const double d2f_drs2 = -_hc2[5]*_t19*_t8 - _hc3[2]*_t1*_t4 + _hc4[2];

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void f_p86(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  double _hc0[6];
  f_vwn(p, rs, z, _hc0);
  double _hc1[10];
  p86_H(p, rs, z, xt, _hc1);

  const double f = _hc0[0] + _hc1[0];
  const double df_dxs1 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = _hc1[1];
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _hc1[2];
  const double df_dz = _hc0[1] + _hc1[3];
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = _hc1[4];
  const double d2f_dz2 = _hc0[2] + _hc1[5];
  const double df_drs = _hc0[3] + _hc1[6];
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = _hc1[7];
  const double d2f_drs_dz = _hc0[4] + _hc1[8];
  const double d2f_drs2 = _hc0[5] + _hc1[9];

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dxs1;
  out[8] = d2f_dxt_dxs0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dxs1;
  out[12] = d2f_dz_dxs0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dxs1;
  out[17] = d2f_drs_dxs0;
  out[18] = d2f_drs_dxt;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_p86vwn_params *params;

  assert(p->params != NULL);
  params = (gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[6];
  p86_x1(p, _t1, _t2, _hc0);
  double _hc1[6];
  p86_mPhi(p, _t1, _t2, _hc1);
  double _hc2[3];
  p86_CC(p, _t1, _hc2);
  double _hc3[6];
  f_vwn(p, _t1, 0, _hc3);

  const double zk = ((_hc0[0]) * (_hc0[0]))*_hc2[0]*exp(-_hc1[0])/sqrt(my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) + _hc3[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_p86vwn_params *params;

  assert(p->params != NULL);
  params = (gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t1*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t4/(na * POW_1_3(na));
  const double _t7 = pow(my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1), -0.1e1 / 0.2e1);
  const double _t12 = 0.8e1*_t4/na;
  double _hc0[6];
  p86_x1(p, _t3, _t5, _hc0);
  double _hc1[6];
  p86_mPhi(p, _t3, _t5, _hc1);
  double _hc2[3];
  p86_CC(p, _t3, _hc2);
  double _hc3[6];
  f_vwn(p, _t3, 0, _hc3);
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t8 = exp(-_hc1[0]);
  const double _t9 = _hc2[0]*_t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = _hc3[0] + _t10;
  const double _t13 = _hc0[0]*_t9;

  const double zk = _t11;
  const double dF_dna = -0.1e1 / 0.6e1*_t1*(_hc2[1]*_t2*_t6*_t7*_t8 + _hc3[3]*_t2 - _t10*(_hc1[1]*_t12 + _hc1[3]*_t2) + 0.2e1*_t13*(_hc0[1]*_t12 + _hc0[3]*_t2)) + _t11;
  const double dF_dgaa = -_t1*_t13*((0.1e1 / 0.2e1)*_hc0[0]*_hc1[1] - _hc0[1])/_t4;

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
  gga_c_p86vwn_params *params;

  assert(p->params != NULL);
  params = (gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t22 = _t7/na;
  const double _t30 = (0.1e1 / 0.6e1)*_t1;
  const double _t32 = (0.1e1 / (_t7));
  const double _t35 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1/(M_CBRTPI * M_CBRTPI);
  const double _t39 = 0.112e3*_t22;
  const double _t40 = 0.8e1*_t9;
  const double _t41 = 0.8e1*_t22;
  const double _t45 = _t1*_t32;
  const double _t46 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t48 = _t8/gaa;
  double _hc0[6];
  p86_x1(p, _t6, _t9, _hc0);
  double _hc1[6];
  p86_mPhi(p, _t6, _t9, _hc1);
  double _hc2[3];
  p86_CC(p, _t6, _hc2);
  double _hc3[6];
  f_vwn(p, _t6, 0, _hc3);
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = _hc2[0]*_t10;
  const double _t12 = exp(-_hc1[0])/sqrt(my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1));
  const double _t13 = _t11*_t12;
  const double _t14 = _hc3[0] + _t13;
  const double _t15 = _hc3[3]*_t4;
  const double _t16 = _t10*_t12;
  const double _t17 = _hc2[1]*_t4;
  const double _t18 = _t16*_t17;
  const double _t19 = _hc2[0]*_t12;
  const double _t20 = _hc0[3]*_t4;
  const double _t21 = 0.8e1*_hc0[1];
  const double _t23 = _t20 + _t21*_t22;
  const double _t24 = _hc0[0]*_t23;
  const double _t25 = _t19*_t24;
  const double _t26 = _hc1[3]*_t4;
  const double _t27 = 0.8e1*_hc1[1];
  const double _t28 = _t22*_t27 + _t26;
  const double _t29 = _t13*_t28;
  const double _t31 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t33 = _hc2[0]*_t32;
  const double _t34 = _hc0[0]*_t33;
  const double _t36 = _t1*_t19;
  const double _t37 = 0.4e1*_t24;
  const double _t38 = _hc2[1]*_t5;
  const double _t42 = _hc1[4]*_t4;
  const double _t43 = 0.8e1*_hc1[2];
  const double _t44 = _hc0[0]*_hc0[1];
  const double _t47 = (0.1e1 / 0.4e1)*_t10;
  const double _t49 = _t47*_t48;

  const double zk = _t14;
  const double dF_dna = _t14 - _t30*(_t15 + _t18 + 0.2e1*_t25 - _t29);
  const double dF_dgaa = -_t1*_t12*_t34*(-_hc0[1] + _hc1[1]*_t31);
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t8*(0.2e1*_hc0[0]*_t19*(_hc0[1]*_t39 + _hc0[4]*_t4*_t40 + 0.8e1*_t20 + _t5*(_hc0[4]*_t41 + _hc0[5]*_t4)) + _hc2[2]*_t16*_t35 + _hc3[5]*_t35 + _t1*_t13*(_t28 * _t28) + _t12*_t37*_t38 - _t13*(_hc1[1]*_t39 + 0.8e1*_t26 + _t40*(_t22*_t43 + _t42) + _t5*(_hc1[4]*_t41 + _hc1[5]*_t4)) - 0.4e1*_t15 - 0.2e1*_t16*_t28*_t38 - 0.4e1*_t18 + 0.2e1*(_t23 * _t23)*_t36 - 0.24e2*_t25 - _t28*_t36*_t37 + 0.12e2*_t29);
  const double d2F_dna_dgaa = _t12*_t8*((0.1e1 / 0.6e1)*_hc0[0]*_hc0[1]*_hc2[0]*_t1*_t28*_t32 + _hc0[0]*_hc0[1]*_hc2[0]*_t32 + (0.1e1 / 0.6e1)*_hc0[0]*_hc1[1]*_hc2[0]*_t1*_t23*_t32 - _hc0[1]*_t23*_t30*_t33 + (0.1e1 / 0.12e2)*_hc1[1]*_hc2[1]*_t1*_t10*_t2*_t3*_t32 - 0.1e1 / 0.12e2*_hc1[1]*_t11*_t28*_t45 - 0.1e1 / 0.2e1*_hc1[1]*_t11*_t32 + (0.1e1 / 0.12e2)*_hc2[0]*_t10*(_t27*_t32 + _t42*_t45 + _t43*_t8) - _t17*_t30*_t32*_t44 - 0.1e1 / 0.6e1*_t34*(_hc0[4]*_t5 + _t21));
  const double d2F_dgaa2 = _t36*((0.1e1 / 0.2e1)*((_hc0[1]) * (_hc0[1]))*_t48 - _hc0[1]*_t31*_t46 + ((_hc1[1]) * (_hc1[1]))*_t49 - _hc1[1]*_t44*_t48 + _hc1[1]*_t46*_t47 - _hc1[2]*_t49);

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
  gga_c_p86vwn_params *params;

  assert(p->params != NULL);
  params = (gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1));
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[6];
  p86_x1(p, _t2, _t3, _hc0);
  double _hc1[6];
  p86_mPhi(p, _t2, _t3, _hc1);
  double _hc2[3];
  p86_CC(p, _t2, _hc2);
  double _hc3[6];
  f_vwn(p, _t2, _t4*(na - nb), _hc3);

  const double zk = M_SQRT2*((_hc0[0]) * (_hc0[0]))*_hc2[0]*exp(-_hc1[0])/sqrt(my_piecewise3(-_t4*(_t5 - 0.2e1*na) <= 0, _t6, _t7*(na * POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t4*(_t5 - 0.2e1*nb) <= 0, _t6, _t7*(nb * POW_1_3(nb) * POW_1_3(nb)))) + _hc3[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_p86vwn_params *params;

  assert(p->params != NULL);
  params = (gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = POW_1_3(0.6e1)*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t2*_t4;
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t9*(na - nb);
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t12 - 0.2e1*na;
  const double _t14 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = _t15*(na * POW_1_3(na) * POW_1_3(na));
  const double _t17 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t18 = 0.2e1*_t17;
  const double _t19 = _t12 - 0.2e1*nb;
  const double _t20 = _t15*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = my_piecewise3(-_t13*_t9 <= 0, _t14, _t16*_t18) + my_piecewise3(-_t19*_t9 <= 0, _t14, _t18*_t20);
  const double _t22 = pow(_t21, -0.1e1 / 0.2e1);
  const double _t29 = -_t19*_t9 <= 0;
  const double _t30 = (0.10e2 / 0.3e1)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t31 = -_t13*_t9 <= 0;
  const double _t32 = (0.10e2 / 0.3e1)*_t15*_t17;
  const double _t35 = 0.8e1*_t7*_t9;
  const double _t38 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[6];
  p86_x1(p, _t5, _t8, _hc0);
  double _hc1[6];
  p86_mPhi(p, _t5, _t8, _hc1);
  double _hc2[3];
  p86_CC(p, _t5, _hc2);
  double _hc3[6];
  f_vwn(p, _t5, _t10, _hc3);
  const double _t11 = ((_hc0[0]) * (_hc0[0]));
  const double _t23 = exp(-_hc1[0]);
  const double _t24 = _t11*_t22*_t23;
  const double _t25 = M_SQRT2*_hc2[0];
  const double _t26 = _t24*_t25;
  const double _t27 = _hc3[0] + _t26;
  const double _t28 = 0.6e1*_hc3[1]*_t9;
  const double _t33 = _t23*_t25;
  const double _t34 = 0.3e1*_t11*_t33/pow(_t21, 0.3e1 / 0.2e1);
  const double _t36 = _hc0[0]*_t22*_t33;
  const double _t37 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_hc2[1]*_t24*_t3*_t6 + _hc3[3]*_t4*_t6 - _t26*_t6*(_hc1[1]*_t35 + _hc1[3]*_t4) + 0.2e1*_t36*_t6*(_hc0[1]*_t35 + _hc0[3]*_t4);
  const double _t39 = _hc0[0]*_hc1[1];
  const double _t40 = _t2*_t36/_t7;
  const double _t41 = -_t40*(-_hc0[1] + (0.1e1 / 0.2e1)*_t39);

  const double zk = _t27;
  const double dF_dna = _t27 - _t38*(-_t28*(0.1e1 - _t10) + _t34*(my_piecewise3(_t29, 0, -_t20*_t30) + my_piecewise3(_t31, 0, _t32*(POW_1_3(na) * POW_1_3(na))*(-_t9*na + 0.1e1))) + _t37);
  const double dF_dnb = _t27 - _t38*(_t28*(_t10 + 0.1e1) + _t34*(my_piecewise3(_t29, 0, _t32*(POW_1_3(nb) * POW_1_3(nb))*(-_t9*nb + 0.1e1)) + my_piecewise3(_t31, 0, -_t16*_t30)) + _t37);
  const double dF_dgaa = _t41;
  const double dF_dgab = -_t40*(-0.2e1*_hc0[1] + _t39);
  const double dF_dgbb = _t41;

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
  gga_c_p86vwn_params *params;

  assert(p->params != NULL);
  params = (gga_c_p86vwn_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = POW_1_3(0.6e1)*_t3;
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t10 = _t7*_t9;
  const double _t11 = na - nb;
  const double _t12 = (0.1e1 / (_t1));
  const double _t13 = _t11*_t12;
  const double _t14 = M_SQRT2;
  const double _t17 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t18 = _t17 - 0.2e1*na;
  const double _t19 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t20 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t22 = _t20*_t21;
  const double _t23 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t24 = 0.2e1*_t23;
  const double _t25 = _t17 - 0.2e1*nb;
  const double _t26 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t27 = _t21*_t26;
  const double _t28 = my_piecewise3(-_t12*_t18 <= 0, _t19, _t22*_t24) + my_piecewise3(-_t12*_t25 <= 0, _t19, _t24*_t27);
  const double _t29 = pow(_t28, -0.1e1 / 0.2e1);
  const double _t35 = 0.1e1 - _t13;
  const double _t37 = -_t12*_t25 <= 0;
  const double _t38 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t39 = (0.10e2 / 0.3e1)*_t38;
  const double _t40 = -_t12*_t18 <= 0;
  const double _t41 = (POW_1_3(na) * POW_1_3(na));
  const double _t42 = _t12*na;
  const double _t43 = _t21*_t23;
  const double _t44 = (0.10e2 / 0.3e1)*_t43;
  const double _t45 = my_piecewise3(_t37, 0, -_t27*_t39) + my_piecewise3(_t40, 0, _t41*_t44*(0.1e1 - _t42));
  const double _t46 = pow(_t28, -0.3e1 / 0.2e1);
  const double _t52 = _t4*_t7;
  const double _t56 = _t12*_t9;
  const double _t70 = (0.1e1 / 0.6e1)*_t1;
  const double _t71 = _t13 + 0.1e1;
  const double _t73 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t74 = _t12*nb;
  const double _t75 = my_piecewise3(_t37, 0, _t44*_t73*(0.1e1 - _t74)) + my_piecewise3(_t40, 0, -_t22*_t39);
  const double _t79 = (0.1e1 / (_t9));
  const double _t84 = (0.1e1 / (_t1 * _t1));
  const double _t88 = 0.6e1*_t12;
  const double _t89 = _t35*_t88;
  const double _t91 = -_t11*_t12;
  const double _t93 = (0.80e2 / 0.9e1)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t94 = 0.5e1*_t12;
  const double _t95 = 0.4e1*_t84;
  const double _t96 = (0.20e2 / 0.9e1)*_t43;
  const double _t107 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t108 = 0.8e1*_t107;
  const double _t109 = 0.112e3*_t56;
  const double _t110 = 0.8e1*_t56;
  const double _t113 = 0.8e1*_t10;
  const double _t119 = _t71*_t88;
  const double _t121 = (0.10e2 / 0.9e1)*_t21*_t38;
  const double _t126 = (0.1e1 / (_t28));
  const double _t127 = _t126*_t45;
  const double _t136 = _t12*_t79;
  const double _t144 = (0.1e1 / 0.6e1)*_t79;
  const double _t152 = _t126*_t75;
  const double _t156 = pow(_t8, -0.3e1 / 0.2e1);
  const double _t160 = _t7/_t8;
  double _hc0[6];
  p86_x1(p, _t6, _t10, _hc0);
  double _hc1[6];
  p86_mPhi(p, _t6, _t10, _hc1);
  double _hc2[3];
  p86_CC(p, _t6, _hc2);
  double _hc3[6];
  f_vwn(p, _t6, _t13, _hc3);
  const double _t15 = _hc2[0]*_t14;
  const double _t16 = ((_hc0[0]) * (_hc0[0]));
  const double _t30 = exp(-_hc1[0]);
  const double _t31 = _t29*_t30;
  const double _t32 = _t16*_t31;
  const double _t33 = _t15*_t32;
  const double _t34 = _hc3[0] + _t33;
  const double _t36 = _hc3[1]*_t12;
  const double _t47 = _t15*_t16;
  const double _t48 = _t30*_t47;
  const double _t49 = _t46*_t48;
  const double _t50 = _t45*_t49;
  const double _t51 = 0.3e1*_t50;
  const double _t53 = _hc3[3]*_t52;
  const double _t54 = _hc1[3]*_t4;
  const double _t55 = 0.8e1*_hc1[1];
  const double _t57 = _t54 + _t55*_t56;
  const double _t58 = _t57*_t7;
  const double _t59 = _hc0[3]*_t4;
  const double _t60 = 0.8e1*_hc0[1];
  const double _t61 = _t56*_t60 + _t59;
  const double _t62 = _t61*_t7;
  const double _t63 = _hc0[0]*_t15;
  const double _t64 = 0.2e1*_t31;
  const double _t65 = _t63*_t64;
  const double _t66 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*_hc2[1]*_t3;
  const double _t67 = _t32*_t66;
  const double _t68 = _t67*_t7;
  const double _t69 = -_t33*_t58 + _t53 + _t62*_t65 + _t68;
  const double _t72 = _t36*_t71;
  const double _t76 = _t49*_t75;
  const double _t77 = 0.3e1*_t76;
  const double _t78 = _hc0[0]*_hc1[1];
  const double _t80 = _t2*_t31;
  const double _t81 = _t63*_t79*_t80;
  const double _t82 = -_t81*(-_hc0[1] + (0.1e1 / 0.2e1)*_t78);
  const double _t83 = 0.2e1*_hc0[1];
  const double _t85 = 0.72e2*_hc3[1];
  const double _t86 = _t84*_t85;
  const double _t87 = _hc3[4]*_t52;
  const double _t90 = -_hc3[5]*_t52;
  const double _t92 = _hc3[4]*_t88;
  const double _t97 = 0.18e2*_t49;
  const double _t98 = 0.27e2*_t48/pow(_t28, 0.5e1 / 0.2e1);
  const double _t99 = 0.6e1*_t58;
  const double _t100 = _t30*_t46;
  const double _t101 = _t100*_t45;
  const double _t102 = _t62*_t63;
  const double _t103 = _t101*_t102;
  const double _t104 = _t66*_t7;
  const double _t105 = _t104*_t16;
  const double _t106 = _t101*_t105;
  const double _t111 = _hc1[4]*_t4;
  const double _t112 = 0.8e1*_hc1[2];
  const double _t114 = _t31*_t63;
  const double _t115 = _t38*_t57;
  const double _t116 = 0.4e1*_t61;
  const double _t117 = _hc0[0]*_t116*_t31*_t38*_t66 + 0.2e1*pow(0.2e1, 0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[2]*_t32*_t38/(M_CBRTPI * M_CBRTPI) + _hc3[3]*_t108*_t4 - _t107*_t33*(_hc1[1]*_t109 + _t113*(_t111 + _t112*_t56) + _t5*(_hc1[4]*_t110 + _hc1[5]*_t4) + 0.8e1*_t54) + _t107*_t65*(_hc0[1]*_t109 + _hc0[4]*_t113*_t4 + _t5*(_hc0[4]*_t110 + _hc0[5]*_t4) + 0.8e1*_t59) + _t108*_t67 - _t114*_t115*_t116 - 0.2e1*_t115*_t67 + _t15*_t38*(_t61 * _t61)*_t64 + _t33*_t38*(_t57 * _t57);
  const double _t118 = -0.1e1 / 0.3e1*_hc2[0]*_t14*_t16*_t29*_t30*_t57*_t7 + (0.2e1 / 0.3e1)*_t114*_t62 + (0.1e1 / 0.3e1)*_t53 + (0.1e1 / 0.3e1)*_t68;
  const double _t120 = _hc3[2]*_t119 + _t87;
  const double _t122 = _t100*_t75;
  const double _t123 = _t102*_t122;
  const double _t124 = _t105*_t122;
  const double _t125 = _t117 - _t52*(_t90 + _t92*(_t91 - 0.1e1));
  const double _t128 = _hc0[1]*_t79;
  const double _t129 = _t128*_t63;
  const double _t130 = _t127*_t129;
  const double _t131 = _hc1[1]*_t16;
  const double _t132 = _t131*_t15;
  const double _t133 = _t132*_t79;
  const double _t134 = _t127*_t133;
  const double _t135 = _t12*_t47*(_t111*_t2*_t79 + _t112*_t7 + _t55*_t79);
  const double _t137 = _t136*_t63;
  const double _t138 = _t132*_t136;
  const double _t139 = _t137*(_hc0[4]*_t5 + _t60);
  const double _t140 = (0.1e1 / 0.6e1)*_t128;
  const double _t141 = _t15*_t62;
  const double _t142 = _t133*_t58;
  const double _t143 = _t58*_t63;
  const double _t145 = _t141*_t78;
  const double _t146 = _hc0[0]*_t104;
  const double _t147 = _t104*_t131;
  const double _t148 = _hc0[1]*_t137 + (0.1e1 / 0.12e2)*_t135 - 0.1e1 / 0.2e1*_t138 - 0.1e1 / 0.6e1*_t139 - _t140*_t141 + _t140*_t143 - _t140*_t146 - 0.1e1 / 0.12e2*_t142 + _t144*_t145 + (0.1e1 / 0.12e2)*_t147*_t79;
  const double _t149 = _t80*(-0.1e1 / 0.2e1*_t130 + (0.1e1 / 0.4e1)*_t134 + _t148);
  const double _t150 = (0.1e1 / 0.3e1)*_t128;
  const double _t151 = (0.1e1 / 0.6e1)*_t135 + _t137*_t83 - _t138 - 0.1e1 / 0.3e1*_t139 - _t141*_t150 - 0.1e1 / 0.6e1*_t142 + _t143*_t150 + _t144*_t147 + (0.1e1 / 0.3e1)*_t145*_t79 - _t146*_t150;
  const double _t153 = _t129*_t152;
  const double _t154 = _t133*_t152;
  const double _t155 = _t80*(_t148 - 0.1e1 / 0.2e1*_t153 + (0.1e1 / 0.4e1)*_t154);
  const double _t157 = _hc0[0]*_t156;
  const double _t158 = _hc0[1]*_t157;
  const double _t159 = _t131*_t156;
  const double _t161 = ((_hc0[1]) * (_hc0[1]))*_t160;
  const double _t162 = _t160*_t78;
  const double _t163 = _hc0[1]*_t162;
  const double _t164 = _t16*_t160;
  const double _t165 = _hc1[2]*_t164;
  const double _t166 = ((_hc1[1]) * (_hc1[1]))*_t164;
  const double _t167 = _t15*_t80;
  const double _t168 = _t167*(-0.1e1 / 0.2e1*_t158 + (0.1e1 / 0.4e1)*_t159 + (0.1e1 / 0.2e1)*_t161 - _t163 - 0.1e1 / 0.4e1*_t165 + (0.1e1 / 0.4e1)*_t166);
  const double _t169 = _t167*(-_t158 + (0.1e1 / 0.2e1)*_t159 + _t161 - _t162*_t83 - 0.1e1 / 0.2e1*_t165 + (0.1e1 / 0.2e1)*_t166);

  const double zk = _t34;
  const double dF_dna = _t34 - _t70*(-0.6e1*_t35*_t36 + _t51 + _t69);
  const double dF_dnb = _t34 - _t70*(_t69 + 0.6e1*_t72 + _t77);
  const double dF_dgaa = _t82;
  const double dF_dgab = -_t81*(_t78 - _t83);
  const double dF_dgbb = _t82;
  const double d2F_dna2 = 0.2e1*_hc3[1]*_t12*_t35 + (0.1e1 / 0.36e2)*_t1*(0.12e2*_t103 + 0.6e1*_t106 + _t117 - _t35*_t86 + (_t45 * _t45)*_t98 - _t50*_t99 - _t52*(_t90 + _t92*(_t91 + 0.1e1)) + _t89*(_hc3[2]*_t89 - _t87) - _t97*(my_piecewise3(_t37, 0, _t27*_t93) + my_piecewise3(_t40, 0, _t96*(_t20*_t95 - _t41*_t94 + (0.1e1 / (POW_1_3(na))))))) - _t118 - _t50;
  const double d2F_dna_dnb = _hc3[1]*_t12*_t35 + (0.1e1 / 0.36e2)*_t1*(0.6e1*_t103 + 0.3e1*_t106 - _t120*_t89 + 0.6e1*_t123 + 0.3e1*_t124 + _t125 + _t45*_t75*_t98 - _t51*_t58 - _t58*_t77 - _t97*(my_piecewise3(_t37, 0, _t121*_t73*(0.8e1*_t74 - 0.5e1)) + my_piecewise3(_t40, 0, _t121*_t41*(0.8e1*_t42 - 0.5e1))) + _t11*_t85/(_t1 * _t1 * _t1)) - _t118 - 0.1e1 / 0.2e1*_t50 - _t72 - 0.1e1 / 0.2e1*_t76;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t119*_t120 + 0.12e2*_t123 + 0.6e1*_t124 + _t125 + _t71*_t86 + (_t75 * _t75)*_t98 - _t76*_t99 - _t97*(my_piecewise3(_t37, 0, _t96*(_t26*_t95 - _t73*_t94 + (0.1e1 / (POW_1_3(nb))))) + my_piecewise3(_t40, 0, _t22*_t93))) - _t118 - 0.2e1*_t72 - _t76;
  const double d2F_dna_dgaa = _t149;
  const double d2F_dna_dgab = _t80*(-_t130 + (0.1e1 / 0.2e1)*_t134 + _t151);
  const double d2F_dna_dgbb = _t149;
  const double d2F_dnb_dgaa = _t155;
  const double d2F_dnb_dgab = _t80*(_t151 - _t153 + (0.1e1 / 0.2e1)*_t154);
  const double d2F_dnb_dgbb = _t155;
  const double d2F_dgaa2 = _t168;
  const double d2F_dgaa_dgab = _t169;
  const double d2F_dgaa_dgbb = _t168;
  const double d2F_dgab2 = _t167*(-_t157*_t83 + _t159 + 0.2e1*_t161 - 0.4e1*_t163 - _t165 + _t166);
  const double d2F_dgab_dgbb = _t169;
  const double d2F_dgbb2 = _t168;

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
