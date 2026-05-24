/*
  Generated from python/mgga_exc/hyb_mgga_x_js18.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_x_js18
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

static inline void tm_p(const xc_func_type *p, double x, double *out) {
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.1e1 / 0.12e2)*_t1;

  const double f = (0.1e1 / 0.24e2)*_t1*(x * x);
  const double df_dx = _t2*x;
  const double d2f_dx2 = _t2;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void tm_y(const xc_func_type *p, double x, double *out) {
  double _hc0[3];
  tm_p(p, x, _hc0);

  const double f = 0.13927823999999997*_hc0[0];
  const double df_dx = 0.13927823999999997*_hc0[1];
  const double d2f_dx2 = 0.13927823999999997*_hc0[2];

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void tm_f0(const xc_func_type *p, double x, double *out) {
  double _hc0[3];
  tm_y(p, x, _hc0);
  const double _t1 = 79.87299999999999*((_hc0[0]) * (_hc0[0])) + (0.700e3 / 0.27e2)*_hc0[0] + 0.1e1;
  const double _t2 = 431.31420000000008*_hc0[0] + 0.70e2;
  const double _t3 = pow(_t1, -0.9e1 / 0.10e2);
  const double _t4 = ((_hc0[1]) * (_hc0[1]));

  const double f = pow(_t1, 0.1e1 / 0.10e2);
  const double df_dx = (0.1e1 / 0.27e2)*_hc0[1]*_t2*_t3;
  const double d2f_dx2 = (0.1e1 / 0.81e2)*_t3*(1293.9426000000003*_hc0[0]*_hc0[2] + 0.210e3*_hc0[2] + 1293.9426000000003*_t4 - _t2*_t4*(431.31420000000003*_hc0[0] + 0.70e2)/_t1);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void tm_R(const xc_func_type *p, double x, double t, double *out) {
  double _hc0[3];
  tm_p(p, x, _hc0);
  const double _t1 = (M_PI * M_CBRTPI);
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = 0.013186090740740741*_t2;

  const double f = 1.5346398666666663*_hc0[0] - _t2*(0.14240977999999999*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1 + 0.080856288888888933*t + 0.0065930453703703703*(x * x)) + 0.1e1;
  const double df_dt = -0.080856288888888933*_t2;
  const double d2f_dt2 = 0;
  const double df_dx = 1.5346398666666663*_hc0[1] - _t3*x;
  const double d2f_dx_dt = 0;
  const double d2f_dx2 = 1.5346398666666663*_hc0[2] - _t3;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void tm_fx_DME(const xc_func_type *p, double x, double t, double *out) {
  double _hc0[3];
  tm_f0(p, x, _hc0);
  double _hc1[6];
  tm_R(p, x, t, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t4 = (0.1e1 / ((_hc0[0])));
  const double _t5 = (0.28e2 / 0.9e1)*_hc0[1];
  const double _t6 = ((_hc0[1]) * (_hc0[1]));

  const double f = _t1*((0.7e1 / 0.9e1)*_t2 + 0.1e1);
  const double df_dt = (0.7e1 / 0.9e1)*_hc1[1]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double d2f_dt2 = 0;
  const double df_dx = _t3*(-0.2e1*_hc0[1] + (0.7e1 / 0.9e1)*_hc1[3]*_t4 - _t2*_t5);
  const double d2f_dx_dt = -_hc1[1]*_t5/pow(_hc0[0], 0.5e1);
  const double d2f_dx2 = _t3*(-0.56e2 / 0.9e1*_hc0[1]*_hc1[3]*_t1 - 0.28e2 / 0.9e1*_hc0[2]*_t2 - 0.2e1*_hc0[2] + (0.140e3 / 0.9e1)*_hc1[0]*_t3*_t6 + (0.7e1 / 0.9e1)*_hc1[5]*_t4 + 0.6e1*_t4*_t6);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void tm_alpha(const xc_func_type *p, double x, double t, double *out) {
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.36e2)*_t1;

  const double f = (0.5e1 / 0.72e2)*_t1*(0.8e1*t - (x * x));
  const double df_dt = (0.5e1 / 0.9e1)*_t1;
  const double d2f_dt2 = 0;
  const double df_dx = -_t2*x;
  const double d2f_dx_dt = 0;
  const double d2f_dx2 = -_t2;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void tm_qtilde(const xc_func_type *p, double x, double t, double *out) {
  double _hc0[3];
  tm_p(p, x, _hc0);
  double _hc1[6];
  tm_alpha(p, x, t, _hc1);

  const double f = (0.1e1 / 0.60e2)*(0.40e2*_hc0[0] + 0.27e2*_hc1[0] - 0.27e2);
  const double df_dt = (0.9e1 / 0.20e2)*_hc1[1];
  const double d2f_dt2 = 0;
  const double df_dx = (0.1e1 / 0.60e2)*(0.40e2*_hc0[1] + 0.27e2*_hc1[3]);
  const double d2f_dx_dt = 0;
  const double d2f_dx2 = (0.1e1 / 0.60e2)*(0.40e2*_hc0[2] + 0.27e2*_hc1[5]);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void tm_tratio(const xc_func_type *p, double x, double t, double *out) {
  const double _t1 = (0.1e1 / (t));
  const double _t2 = (x * x);
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = 1.0 > _t4;
  const double _t6 = (0.1e1 / (t * t));
  const double _t7 = (0.1e1 / 0.4e1)*_t1;

  const double f = my_piecewise3(_t5, _t4, 1.0);
  const double df_dt = my_piecewise3(_t5, -_t3*_t6, 0);
  const double d2f_dt2 = my_piecewise3(_t5, (0.1e1 / 0.4e1)*_t2/(t * t * t), 0);
  const double df_dx = my_piecewise3(_t5, _t7*x, 0);
  const double d2f_dx_dt = my_piecewise3(_t5, -0.1e1 / 0.4e1*_t6*x, 0);
  const double d2f_dx2 = my_piecewise3(_t5, _t7, 0);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void tm_fx_SC(const xc_func_type *p, double x, double t, double *out) {
  double _hc0[6];
  tm_qtilde(p, x, t, _hc0);
  double _hc1[3];
  tm_p(p, x, _hc1);
  double _hc2[6];
  tm_tratio(p, x, t, _hc2);
  const double _t1 = _hc2[0] - 0.1e1;
  const double _t2 = _hc0[0]*_hc2[0];
  const double _t3 = 0.5e1*_hc1[0] + 0.9e1;
  const double _t4 = (0.292e3 / 0.405e3)*((_hc0[0]) * (_hc0[0])) + (0.100e3 / 0.729e3)*_hc1[0]*_t3 + (0.146e3 / 0.135e3)*_t1*_t2 + 0.1e1;
  const double _t5 = pow(_t4, -0.9e1 / 0.10e2);
  const double _t6 = 0.3e1*_hc2[1];
  const double _t7 = _hc0[0]*_t1;
  const double _t8 = _hc2[0]*_t1;
  const double _t9 = 0.4e1*_hc0[0]*_hc0[1] + 0.3e1*_hc0[1]*_t8 + _t2*_t6 + _t6*_t7;
  const double _t10 = 0.675e3*_hc2[2];
  const double _t11 = _hc0[1]*_hc2[0];
  const double _t12 = 0.1350e4*_hc2[1];
  const double _t13 = _hc0[1]*_t1;
  const double _t14 = (0.1e1 / (_t4));
  const double _t15 = 0.1971e4*_hc2[3];
  const double _t16 = 0.2628e4*_hc0[0]*_hc0[3] + 0.1971e4*_hc0[3]*_t8 + 0.1250e4*_hc1[0]*_hc1[1] + 0.250e3*_hc1[1]*_t3 + _t15*_t2 + _t15*_t7;
  const double _t17 = 0.6075e4*_hc2[4];
  const double _t18 = 0.6075e4*_hc2[3];
  const double _t19 = _hc0[3]*_hc2[0];
  const double _t20 = 0.6075e4*_hc2[1];
  const double _t21 = _hc0[3]*_t1;
  const double _t22 = 0.3991275e7*_hc2[5];
  const double _t23 = 0.7982550e7*_hc2[3];

  const double f = pow(_t4, 0.1e1 / 0.10e2);
  const double df_dt = (0.73e2 / 0.2025e4)*_t5*_t9;
  const double d2f_dt2 = (0.73e2 / 0.455625e6)*_t5*(0.900e3*_hc0[0]*_hc0[2] + 0.1350e4*_hc0[0]*((_hc2[1]) * (_hc2[1])) + 0.900e3*((_hc0[1]) * (_hc0[1])) + 0.675e3*_hc0[2]*_t8 + _t10*_t2 + _t10*_t7 + _t11*_t12 + _t12*_t13 - 0.73e2*_t14*(_t9 * _t9));
  const double df_dx = (0.1e1 / 0.18225e5)*_t16*_t5;
  const double d2f_dx_dt = (0.73e2 / 0.4100625e7)*_t5*(0.8100e4*_hc0[0]*_hc0[4] + 0.12150e5*_hc0[0]*_hc2[1]*_hc2[3] + 0.8100e4*_hc0[1]*_hc0[3] + 0.6075e4*_hc0[4]*_t8 + _t11*_t18 + _t13*_t18 - _t14*_t16*_t9 + _t17*_t2 + _t17*_t7 + _t19*_t20 + _t20*_t21);
  const double d2f_dx2 = (0.1e1 / 0.36905625e8)*_t5*(0.5321700e7*_hc0[0]*_hc0[5] + 0.7982550e7*_hc0[0]*((_hc2[3]) * (_hc2[3])) + 0.5321700e7*((_hc0[3]) * (_hc0[3])) + 0.3991275e7*_hc0[5]*_t8 + 0.2531250e7*_hc1[0]*_hc1[2] + 0.5062500e7*((_hc1[1]) * (_hc1[1])) + 0.506250e6*_hc1[2]*_t3 - _t14*(_t16 * _t16) + _t19*_t23 + _t2*_t22 + _t21*_t23 + _t22*_t7);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void tm_w(const xc_func_type *p, double x, double t, double *out) {
  double _hc0[6];
  tm_tratio(p, x, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = 0.3e1*_hc0[0] + 0.1e1;
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (_t3));
  const double _t8 = _t2*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = 0.9e1*_hc0[0] + 0.2e1;
  const double _t11 = _hc0[0]*_t4*(_t10 - 0.6e1*_t9);
  const double _t12 = 0.2e1*_hc0[0];
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
  const double _t14 = 0.18e2*_hc0[0];
  const double _t15 = 0.9e1*_t1;
  const double _t16 = 0.6e1*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t5*_t7;
  const double _t17 = 0.12e2*_t13;
  const double _t18 = _t10*_t8;
  const double _t19 = 0.54e2*pow(_hc0[0], 0.6e1)*_t6;
  const double _t20 = _hc0[1]*_hc0[3];
  const double _t21 = 0.12e2*_t20;
  const double _t22 = ((_hc0[3]) * (_hc0[3]));
  const double _t23 = 0.12e2*_t22;

  const double f = _t1*_t6;
  const double df_dt = _hc0[1]*_t11;
  const double d2f_dt2 = _t4*(_hc0[2]*_t12 + _hc0[2]*_t15 - _hc0[2]*_t16 + _t13*_t14 + _t13*_t19 + 0.2e1*_t13 - _t17*_t18 - _t17*_t9);
  const double df_dx = _hc0[3]*_t11;
  const double d2f_dx_dt = _t4*(_hc0[4]*_t12 + _hc0[4]*_t15 - _hc0[4]*_t16 + _t14*_t20 - _t18*_t21 + _t19*_t20 + 0.2e1*_t20 - _t21*_t9);
  const double d2f_dx2 = _t4*(_hc0[5]*_t12 + _hc0[5]*_t15 - _hc0[5]*_t16 + _t14*_t22 - _t18*_t23 + _t19*_t22 + 0.2e1*_t22 - _t23*_t9);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void tm_f(const xc_func_type *p, double x, double u, double t, double *out) {
  double _hc0[6];
  tm_w(p, x, t, _hc0);
  double _hc1[6];
  tm_fx_SC(p, x, t, _hc1);
  double _hc2[6];
  tm_fx_DME(p, x, t, _hc2);
  const double _t1 = _hc0[0] - 0.1e1;
  const double _t2 = 0.2e1*_hc0[1];
  const double _t3 = 0.2e1*_hc0[3];

  const double f = _hc0[0]*_hc2[0] - _hc1[0]*_t1;
  const double df_dt = _hc0[0]*_hc2[1] - _hc0[1]*_hc1[0] + _hc0[1]*_hc2[0] - _hc1[1]*_t1;
  const double d2f_dt2 = _hc0[0]*_hc2[2] - _hc0[2]*_hc1[0] + _hc0[2]*_hc2[0] - _hc1[1]*_t2 - _hc1[2]*_t1 + _hc2[1]*_t2;
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = _hc0[0]*_hc2[3] - _hc0[3]*_hc1[0] + _hc0[3]*_hc2[0] - _hc1[3]*_t1;
  const double d2f_dx_dt = _hc0[0]*_hc2[4] - _hc0[1]*_hc1[3] + _hc0[1]*_hc2[3] - _hc0[3]*_hc1[1] + _hc0[3]*_hc2[1] - _hc0[4]*_hc1[0] + _hc0[4]*_hc2[0] - _hc1[4]*_t1;
  const double d2f_dx_du = 0;
  const double d2f_dx2 = _hc0[0]*_hc2[5] - _hc0[5]*_hc1[0] + _hc0[5]*_hc2[0] - _hc1[3]*_t3 - _hc1[5]*_t1 + _hc2[3]*_t3;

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
}

static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  const double df_da = -_t1*_t2;
  const double d2f_da2 = _t2*(0.2e1 - 0.1e1 / 0.2e1*_t1)/(a * a * a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);

  const double f = _t2 - 0.1e1;
  const double df_da = (0.1e1 / 0.2e1)*_t2/(a * a * a);
  const double d2f_da2 = (0.1e1 / 0.4e1)*_t2*(_t1 - 0.6e1)/(a * a * a * a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = (a * a);
  const double _t2 = 0.2e1*_hc0[0];
  const double _t3 = _hc0[1]*a;

  const double f = _t1*_t2 + 0.1e1 / 0.2e1;
  const double df_da = 0.2e1*a*(_t2 + _t3);
  const double d2f_da2 = 0.2e1*_hc0[2]*_t1 + 0.2e1*_t2 + 0.8e1*_t3;

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  att_erf_aux3(p, a, _hc0);
  double _hc1[3];
  att_erf_aux2(p, a, _hc1);
  double _hc2[3];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = 0.2e1*a;
  const double _t2 = _hc2[0] - _t1*(_hc0[0] - _hc1[0]);
  const double _t3 = _hc0[1] - _hc1[1];

  const double f = -0.8e1 / 0.3e1*_t2*a + 0.1e1;
  const double df_da = -0.8e1 / 0.3e1*_t2 - 0.8e1 / 0.3e1*a*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] - _t1*_t3);
  const double d2f_da2 = (0.32e2 / 0.3e1)*_hc0[0] - 0.32e2 / 0.3e1*_hc1[0] - 0.16e2 / 0.3e1*_hc2[1] + (0.32e2 / 0.3e1)*_t3*a - 0.8e1 / 0.3e1*a*(-0.4e1*_hc0[1] + 0.4e1*_hc1[1] + _hc2[2] - _t1*(_hc0[2] - _hc1[2]));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {
  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = pow(_t3, -0.12e2);
  const double _t6 = pow(_t3, -0.10e2);
  const double _t7 = pow(_t3, -0.8e1);
  const double _t8 = pow(_t3, -0.6e1);
  const double _t9 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t10 = 0.1001e4*_t5;
  const double _t11 = 0.1123200e7*_t7;
  const double _t12 = 0.711659520e9*_t9;
  const double _t13 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = (0.1e1 / 0.3188234649600e13)*_t14;
  const double _t16 = my_piecewise3(_t1, 0, 0.1e1);
  const double _t17 = my_piecewise3(_t1, 0, 0);
  const double _t18 = (_t13 * _t13);
  double _hc0[3];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.6376469299200e13)*_t4*(-0.6642155520e10*_t4 + 0.143e3*_t5 - 0.5940e4*_t6 + 0.224640e6*_t7 - 0.7687680e7*_t8 + 0.237219840e9*_t9 + 0.177124147200e12), _hc0[0]);
  const double df_da = my_piecewise3(_t2, _t13*_t15*(-_t10 - _t11 - _t12 + 0.13284311040e11*_t4 + 0.35640e5*_t6 + 0.30750720e8*_t8 - 0.177124147200e12), _hc0[1]*_t16);
  const double d2f_da2 = my_piecewise3(_t2, _t15*(-_t10*_t17 - _t11*_t17 - _t12*_t17 - 0.66421555200e11*_t14*_t18 + 0.13284311040e11*_t17*_t4 + 0.35640e5*_t17*_t6 + 0.30750720e8*_t17*_t8 - 0.177124147200e12*_t17 + 0.531372441600e12*_t18/_t3 + 0.4981616640e10*_t18/pow(_t3, 0.5e1) - 0.276756480e9*_t18/pow(_t3, 0.7e1) + 0.12355200e8*_t18/pow(_t3, 0.9e1) - 0.463320e6*_t18/pow(_t3, 0.11e2) + 0.15015e5*_t18/pow(_t3, 0.13e2)), _hc0[1]*_t17 + _hc0[2]*(_t16 * _t16));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf_f20(const xc_func_type *p, double a, double *out) {
  const double _t1 = (a * a);
  const double _t2 = (a * a * a * a);
  const double _t3 = sqrt(M_PI);
  const double _t4 = (0.1e1 / (a));
  const double _t5 = erf((0.1e1 / 0.2e1)*_t4);
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = exp(-0.1e1 / 0.4e1*_t7);
  const double _t9 = 0.4e1*_t8;
  const double _t10 = 0.16e2*_t1 - 0.5e1;
  const double _t11 = _t1*_t10;
  const double _t12 = 0.36e2*_t1 + _t11*_t9 - 0.64e2*_t2 - 0.10e2*_t6*a + 0.3e1;
  const double _t13 = _t4*_t8;
  const double _t14 = 0.32e2*_t1 - 0.5e1;
  const double _t15 = a*(_t10*_t13 + 0.5e1*_t13 + _t14*_t9*a - 0.5e1*_t6 - 0.128e3*(a * a * a) + 0.36e2*a);
  const double _t16 = 0.8e1*_t8;
  const double _t17 = _t8/_t2;

  const double f = -0.24e2*_t1*_t12 + 0.1e1;
  const double df_da = -0.48e2*a*(_t12 + _t15);
  const double d2f_da2 = -0.24e2*_t1*(-0.768e3*_t1 + _t10*_t17 - 0.6e1*_t10*_t7*_t8 + _t14*_t16*_t7 + _t16*(0.96e2*_t1 - 0.5e1) + 0.5e1*_t17 + 0.72e2) - 0.1728e4*_t1 - 0.24e2*_t11*_t16 - 0.192e3*_t15 + 0.3072e4*_t2 + 0.480e3*_t3*_t5*a - 0.144e3;

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf_f2(const xc_func_type *p, double a, double *out) {
  const double _t1 = a > 0.27000000000000002;
  const double _t2 = a >= 0.27000000000000002;
  const double _t3 = my_piecewise3(_t1, a, 0.27000000000000002);
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t5 = pow(_t3, -0.40e2);
  const double _t6 = pow(_t3, -0.38e2);
  const double _t7 = pow(_t3, -0.36e2);
  const double _t8 = pow(_t3, -0.34e2);
  const double _t9 = pow(_t3, -0.32e2);
  const double _t10 = pow(_t3, -0.30e2);
  const double _t11 = pow(_t3, -0.28e2);
  const double _t12 = pow(_t3, -0.26e2);
  const double _t13 = pow(_t3, -0.24e2);
  const double _t14 = pow(_t3, -0.22e2);
  const double _t15 = pow(_t3, -0.20e2);
  const double _t16 = pow(_t3, -0.18e2);
  const double _t17 = pow(_t3, -0.16e2);
  const double _t18 = pow(_t3, -0.14e2);
  const double _t19 = pow(_t3, -0.12e2);
  const double _t20 = pow(_t3, -0.10e2);
  const double _t21 = 0.19734162509526922983026736900970905600000e41/pow(_t3, 0.8e1);
  const double _t22 = pow(_t3, -0.6e1);
  const double _t23 = (0.1e1 / (_t3 * _t3));
  const double _t24 = 0.528311805021e12*_t5;
  const double _t25 = 0.4559661171936000e16*_t7;
  const double _t26 = 0.32775154634676326400e20*_t9;
  const double _t27 = 0.192486555219181436928000e24*_t11;
  const double _t28 = 0.901805720445581779795968000e27*_t13;
  const double _t29 = 0.3268152739741874529509572608000e31*_t15;
  const double _t30 = 0.8789134877946132133906376294400000e34*_t17;
  const double _t31 = 0.16523820283096705847031956735262720000e38*_t19;
  const double _t32 = 0.12400230115077281059880073223591899955200000e44*_t4;
  const double _t33 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t34 = pow(_t3, -0.5e1);
  const double _t35 = (0.1e1 / 0.407388893380672273753926672305739219861504000000e48)*_t34;
  const double _t36 = my_piecewise3(_t1, 0, 0.1e1);
  const double _t37 = my_piecewise3(_t1, 0, 0);
  const double _t38 = (_t33 * _t33);
  double _hc0[3];
  attenuation_erf_f20(p, my_piecewise3(_t1, 0.27000000000000002, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.4888666720568067285047120067668870638338048000000e49)*_t4*(-0.910409382793425715200e21*_t10 + 0.72182458207193038848000e23*_t11 - 0.5430454027547209629696000e25*_t12 + 0.386488165905249334198272000e27*_t13 - 0.25932638314958056121696256000e29*_t14 + 0.1634076369870937264754786304000e31*_t15 - 0.96261953425124304323736502272000e32*_t16 + 0.5273480926767679280343825776640000e34*_t17 - 0.266966484165678070657829232967680000e36*_t18 + 0.12392865212322529385273967551447040000e38*_t19 - 0.522374889958065608374237153260994560000e39*_t20 + _t21 - 0.655781400316586979128273103170725478400000e42*_t22 - 0.424363430604866951827006950318478354022400000e45*_t23 + 0.18600345172615921589820109835387849932800000e44*_t4 + 0.144085037733e12*_t5 - 0.14332268303600e14*_t6 + 0.1367898351580800e16*_t7 - 0.125038903490841600e18*_t8 + 0.10925051544892108800e20*_t9 + 0.6547321500760804399616678662056523176345600000e46), _hc0[0]);
  const double df_da = my_piecewise3(_t2, _t33*_t35*(0.2579493251248039526400e22*_t10 + 0.13576135068868024074240000e26*_t12 + 0.56187383015742454930341888000e29*_t14 + 0.176480247946061224593516920832000e33*_t16 + 0.400449726248517105986743849451520000e36*_t18 + 0.609437371617743209769943345471160320000e39*_t20 - _t21 + 0.546484500263822482606894252642271232000000e42*_t22 + 0.212181715302433475913503475159239177011200000e45*_t23 - _t24 - _t25 - _t26 - _t27 - _t28 - _t29 - _t30 - _t31 - _t32 + 0.50162939062600e14*_t6 + 0.395956527720998400e18*_t8 - 0.2182440500253601466538892887352174392115200000e46), _hc0[1]*_t36);
  const double d2f_da2 = my_piecewise3(_t2, _t35*(0.2579493251248039526400e22*_t10*_t37 + 0.13576135068868024074240000e26*_t12*_t37 + 0.56187383015742454930341888000e29*_t14*_t37 + 0.176480247946061224593516920832000e33*_t16*_t37 + 0.400449726248517105986743849451520000e36*_t18*_t37 + 0.609437371617743209769943345471160320000e39*_t20*_t37 - _t21*_t37 + 0.546484500263822482606894252642271232000000e42*_t22*_t37 + 0.212181715302433475913503475159239177011200000e45*_t23*_t37 - _t24*_t37 - _t25*_t37 - _t26*_t37 - _t27*_t37 - _t28*_t37 - _t29*_t37 - _t30*_t37 - _t31*_t37 - _t32*_t37 + 0.111602071035695529538920659012327099596800000e45*_t34*_t38 + 0.50162939062600e14*_t37*_t6 + 0.395956527720998400e18*_t37*_t8 - 0.2182440500253601466538892887352174392115200000e46*_t37 + 0.10912202501268007332694464436760871960576000000e47*_t38/_t3 - 0.1485272007117034331394524326114674239078400000e46*_t38/(_t3 * _t3 * _t3) - 0.6011329502902047308675836779064983552000000e43*_t38/pow(_t3, 0.7e1) + 0.256544112623849998779347579712621772800000e42*_t38/pow(_t3, 0.9e1) - 0.9141560574266148146549150182067404800000e40*_t38/pow(_t3, 0.11e2) + 0.280904944812643999399543264499466240000e39*_t38/pow(_t3, 0.13e2) - 0.7608544798721825013748133139578880000e37*_t38/pow(_t3, 0.15e2) + 0.184571832436868774812033902182400000e36*_t38/pow(_t3, 0.17e2) - 0.4059045702759408165650889179136000e34*_t38/pow(_t3, 0.19e2) + 0.81703818493546863237739315200000e32*_t38/pow(_t3, 0.21e2) - 0.1517059341425046283119230976000e31*_t38/pow(_t3, 0.23e2) + 0.26152365892921871614083072000e29*_t38/pow(_t3, 0.25e2) - 0.420860187134908746301440000e27*_t38/pow(_t3, 0.27e2) + 0.6352056322232987418624000e25*_t38/pow(_t3, 0.29e2) - 0.90282263793681383424000e23*_t38/pow(_t3, 0.31e2) + 0.1212680721483024076800e22*_t38/pow(_t3, 0.33e2) - 0.15442304581118937600e20*_t38/pow(_t3, 0.35e2) + 0.186946108049376000e18*_t38/pow(_t3, 0.37e2) - 0.2157006379691800e16*_t38/pow(_t3, 0.39e2) + 0.23774031225945e14*_t38/pow(_t3, 0.41e2)), _hc0[1]*_t37 + _hc0[2]*(_t36 * _t36));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf_f30(const xc_func_type *p, double a, double *out) {
  const double _t1 = (a * a);
  const double _t2 = 0.30e2*_t1 - 0.1e1;
  const double _t3 = (0.1e1 / (a));
  const double _t4 = sqrt(M_PI)*erf((0.1e1 / 0.2e1)*_t3);
  const double _t5 = (a * a * a);
  const double _t6 = (a * a * a * a);
  const double _t7 = pow(a, 0.6e1);
  const double _t8 = 0.224e3*_t1 - 0.1440e4*_t6 + 0.5120e4*_t7 - 0.35e2;
  const double _t9 = pow(a, 0.8e1);
  const double _t10 = -0.32e2*_t1 + 0.72e2*_t6 - 0.480e3*_t7 + 0.15360e5*_t9 + 0.1e1;
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = exp(-0.1e1 / 0.4e1*_t11);
  const double _t13 = _t12*a;
  const double _t14 = -0.2e1*_t10*_t13 + _t2*_t4 + 0.6e1*_t5*_t8;
  const double _t15 = _t4*a;
  const double _t16 = -0.90e2*_t1 + 0.480e3*_t6 + 0.7e1;
  const double _t17 = _t16*_t6;
  const double _t18 = _t11*_t12;
  const double _t19 = _t18*_t2;
  const double _t20 = _t1*_t8;
  const double _t21 = _t12*(-0.96e2*_t1 + 0.360e3*_t6 - 0.3360e4*_t7 + 0.138240e6*_t9 + 0.1e1);
  const double _t22 = _t10*_t18;
  const double _t23 = _t12/pow(a, 0.5e1);
  const double _t24 = (0.1e1 / (_t5));
  const double _t25 = 0.4e1*_t24;

  const double f = (0.32e2 / 0.7e1)*_t14*a + 0.1e1;
  const double df_da = (0.32e2 / 0.7e1)*_t14 + (0.32e2 / 0.7e1)*a*(0.60e2*_t15 + 0.384e3*_t17 - _t19 + 0.18e2*_t20 - 0.2e1*_t21 - _t22);
  const double d2f_da2 = (0.3840e4 / 0.7e1)*_t15 + (0.24576e5 / 0.7e1)*_t17 - 0.64e2 / 0.7e1*_t19 + (0.1152e4 / 0.7e1)*_t20 - 0.128e3 / 0.7e1*_t21 - 0.64e2 / 0.7e1*_t22 + (0.16e2 / 0.7e1)*a*(0.6e1*_t10*_t12*_t24 - _t10*_t23 + _t12*_t2*_t25 - 0.240e3*_t12*_t3 - 0.384e3*_t13*(0.15e2*_t1 - 0.210e3*_t6 + 0.11520e5*_t7 - 0.2e1) + 0.4608e4*_t16*_t5 - _t2*_t23 - _t21*_t25 + 0.120e3*_t4 + 0.768e3*_t5*(-0.270e3*_t1 + 0.2400e4*_t6 + 0.7e1) + 0.72e2*_t8*a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf_f3(const xc_func_type *p, double a, double *out) {
  const double _t1 = a > 0.32000000000000001;
  const double _t2 = a >= 0.32000000000000001;
  const double _t3 = my_piecewise3(_t1, a, 0.32000000000000001);
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t5 = pow(_t3, -0.32e2);
  const double _t6 = pow(_t3, -0.30e2);
  const double _t7 = pow(_t3, -0.28e2);
  const double _t8 = pow(_t3, -0.26e2);
  const double _t9 = pow(_t3, -0.24e2);
  const double _t10 = pow(_t3, -0.22e2);
  const double _t11 = pow(_t3, -0.20e2);
  const double _t12 = pow(_t3, -0.18e2);
  const double _t13 = pow(_t3, -0.16e2);
  const double _t14 = pow(_t3, -0.14e2);
  const double _t15 = pow(_t3, -0.12e2);
  const double _t16 = pow(_t3, -0.10e2);
  const double _t17 = pow(_t3, -0.8e1);
  const double _t18 = pow(_t3, -0.6e1);
  const double _t19 = (0.1e1 / (_t3 * _t3));
  const double _t20 = 0.91468755e8*_t5;
  const double _t21 = 0.649251183360e12*_t7;
  const double _t22 = 0.3750652249344000e16*_t9;
  const double _t23 = 0.17181593643434508288e20*_t11;
  const double _t24 = 0.60287445636590075904000e23*_t13;
  const double _t25 = 0.154207718192618095509504000e27*_t15;
  const double _t26 = 0.265648495873150105864372224000e30*_t17;
  const double _t27 = 0.263118510198167723903759155200000e33*_t4;
  const double _t28 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t29 = pow(_t3, -0.5e1);
  const double _t30 = (0.1e1 / 0.56015194388683847474781725046865920000e38)*_t29;
  const double _t31 = my_piecewise3(_t1, 0, 0.1e1);
  const double _t32 = my_piecewise3(_t1, 0, 0);
  const double _t33 = (_t28 * _t28);
  double _hc0[3];
  attenuation_erf_f30(p, my_piecewise3(_t1, 0.32000000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.224060777554735389899126900187463680000e39)*_t4*(-0.40280509171302400e17*_t10 + 0.2863598940572418048e19*_t11 - 0.191823690661877514240e21*_t12 + 0.12057489127318015180800e23*_t13 - 0.707680382592189726720000e24*_t14 + 0.38551929548154523877376000e26*_t15 - 0.1934694927927703852233523200e28*_t16 + 0.88549498624383368621457408000e29*_t17 - 0.3643179371974630023282819072000e31*_t18 - 0.3969330668132358806319566684160000e34*_t19 + 0.131559255099083861951879577600000e33*_t4 + 0.10163195e8*_t5 - 0.928976256e9*_t6 + 0.81156397920e11*_t7 - 0.6761082531840e13*_t8 + 0.535807464192000e15*_t9 + 0.85737542431658950216502640377856000e35), _hc0[0]);
  const double df_da = my_piecewise3(_t2, _t28*_t30*(0.261823309613465600e18*_t10 + 0.1055030298640326328320e22*_t12 + 0.3184561721664853770240000e25*_t14 + 0.6771432247746963482817331200e28*_t16 + 0.9107948429936575058207047680000e31*_t18 + 0.5953996002198538209479350026240000e34*_t19 - _t20 - _t21 - _t22 - _t23 - _t24 - _t25 - _t26 - _t27 + 0.7896298176e10*_t6 + 0.50708118988800e14*_t8 - 0.85737542431658950216502640377856000e35), _hc0[1]*_t31);
  const double d2f_da2 = my_piecewise3(_t2, _t30*(0.261823309613465600e18*_t10*_t32 + 0.1055030298640326328320e22*_t12*_t32 + 0.3184561721664853770240000e25*_t14*_t32 + 0.6771432247746963482817331200e28*_t16*_t32 + 0.9107948429936575058207047680000e31*_t18*_t32 + 0.5953996002198538209479350026240000e34*_t19*_t32 - _t20*_t32 - _t21*_t32 - _t22*_t32 - _t23*_t32 - _t24*_t32 - _t25*_t32 - _t26*_t32 - _t27*_t32 + 0.2368066591783509515133832396800000e34*_t29*_t33 + 0.7896298176e10*_t32*_t6 + 0.50708118988800e14*_t32*_t8 - 0.85737542431658950216502640377856000e35*_t32 + 0.428687712158294751082513201889280000e36*_t33/_t3 - 0.41677972015389767466355450183680000e35*_t33/(_t3 * _t3 * _t3) - 0.100187432729302325640277524480000e33*_t33/pow(_t3, 0.7e1) + 0.3453430446350951376236838912000e31*_t33/pow(_t3, 0.9e1) - 0.101571483716204452242259968000e30*_t33/pow(_t3, 0.11e2) + 0.2621531209274507623661568000e28*_t33/pow(_t3, 0.13e2) - 0.60506672711632221634560000e26*_t33/pow(_t3, 0.15e2) + 0.1266036358368391593984000e25*_t33/pow(_t3, 0.17e2) - 0.24265696868727505551360e23*_t33/pow(_t3, 0.19e2) + 0.429539841085862707200e21*_t33/pow(_t3, 0.21e2) - 0.7069229359563571200e19*_t33/pow(_t3, 0.23e2) + 0.108768915230976000e18*_t33/pow(_t3, 0.25e2) - 0.1571951688652800e16*_t33/pow(_t3, 0.27e2) + 0.21425289050880e14*_t33/pow(_t3, 0.29e2) - 0.276370436160e12*_t33/pow(_t3, 0.31e2) + 0.3384343935e10*_t33/pow(_t3, 0.33e2)), _hc0[1]*_t32 + _hc0[2]*(_t31 * _t31));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void js18_H(const xc_func_type *p, double x, double *out) {
  double _hc0[3];
  tm_p(p, x, _hc0);

  const double f = 0.13927823999999997*_hc0[0];
  const double df_dx = 0.13927823999999997*_hc0[1];
  const double d2f_dx2 = 0.13927823999999997*_hc0[2];

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void js18_G(const xc_func_type *p, double x, double t, double *out) {
  const double _t1 = (M_PI * M_CBRTPI);
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = 0.046995864814814811*_t2;

  const double f = _t2*(0.024256886666666696*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1 - 0.080856288888888933*t + 0.023497932407407406*(x * x));
  const double df_dt = -0.080856288888888933*_t2;
  const double d2f_dt2 = 0;
  const double df_dx = _t3*x;
  const double d2f_dx_dt = 0;
  const double d2f_dx2 = _t3;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void js18_A(const xc_func_type *p, double rs, double z, double x, double *out) {
  double _hc0[3];
  tm_f0(p, x, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = my_piecewise3(_t3, POW_1_3(p->zeta_threshold), POW_1_3(_t2));
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = (0.1e1 / 0.6e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*p->cam_omega/M_CBRTPI;
  const double _t7 = _t5*_t6;
  const double _t8 = _t1*_t7;
  const double _t9 = _t8*rs;
  const double _t10 = 1.0e-10 > _t9;
  const double _t11 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t12 = _t11*_t7;
  const double _t13 = _hc0[1]*_t12;
  const double _t14 = my_piecewise3(_t3, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t15 = (0.1e1 / (_t4 * _t4));
  const double _t16 = _t1*_t15*_t6;
  const double _t17 = _t14*_t16;

  const double f = my_piecewise3(_t10, 1.0e-10, _t9);
  const double df_dx = my_piecewise3(_t10, 0, -_t13*rs);
  const double d2f_dx2 = my_piecewise3(_t10, 0, _t12*rs*(0.2e1*((_hc0[1]) * (_hc0[1]))*_t1 - _hc0[2]));
  const double df_dz = my_piecewise3(_t10, 0, -_t17*rs);
  const double d2f_dz_dx = my_piecewise3(_t10, 0, _hc0[1]*_t11*_t14*_t15*_t6*rs);
  const double d2f_dz2 = my_piecewise3(_t10, 0, _t16*rs*(0.2e1*(_t14 * _t14)*_t5 - my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2) * POW_1_3(_t2)))));
  const double df_drs = my_piecewise3(_t10, 0, _t8);
  const double d2f_drs_dx = my_piecewise3(_t10, 0, -_t13);
  const double d2f_drs_dz = my_piecewise3(_t10, 0, -_t17);
  const double d2f_drs2 = my_piecewise3(_t10, 0, 0);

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

static inline void js18_DME_SR(const xc_func_type *p, double rs, double z, double x, double t, double *out) {
  double _hc0[3];
  tm_f0(p, x, _hc0);
  double _hc1[10];
  js18_A(p, rs, z, x, _hc1);
  double _hc2[3];
  attenuation_erf(p, _hc1[0], _hc2);
  double _hc3[3];
  attenuation_erf_f2(p, _hc1[0], _hc3);
  double _hc4[6];
  js18_G(p, x, t, _hc4);
  double _hc5[3];
  attenuation_erf_f3(p, _hc1[0], _hc5);
  double _hc6[3];
  js18_H(p, x, _hc6);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t2 = (0.7e1 / 0.9e1)*_hc3[0];
  const double _t3 = _t1*_t2;
  const double _t4 = _hc5[0]*_hc6[0];
  const double _t5 = (0.245e3 / 0.54e2)*_t1;
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t7 = _hc4[1]*_t6;
  const double _t8 = _hc1[1]*_hc2[1];
  const double _t9 = _hc5[0]*_t5;
  const double _t10 = (0.1e1 / ((_hc0[0])));
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = 0.2e1*_hc2[0];
  const double _t13 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t14 = _hc0[1]*_t13;
  const double _t15 = _hc3[0]*_t14;
  const double _t16 = (0.28e2 / 0.9e1)*_hc4[0];
  const double _t17 = (0.490e3 / 0.27e2)*_t4;
  const double _t18 = _hc1[1]*_hc3[1];
  const double _t19 = (0.7e1 / 0.9e1)*_t1;
  const double _t20 = _hc4[0]*_t19;
  const double _t21 = _hc6[0]*_t5;
  const double _t22 = _hc5[1]*_t21;
  const double _t23 = 0.4e1*_t11;
  const double _t24 = (0.7e1 / 0.9e1)*_t7;
  const double _t25 = ((_hc1[1]) * (_hc1[1]));
  const double _t26 = (0.980e3 / 0.27e2)*_t14;
  const double _t27 = _hc0[2]*_t13;
  const double _t28 = _hc5[1]*_hc6[1];
  const double _t29 = _hc3[1]*_hc4[0];
  const double _t30 = _t19*_t29;
  const double _t31 = ((_hc0[1]) * (_hc0[1]));
  const double _t32 = _hc5[1]*_hc6[0];
  const double _t33 = _t31*_t6;
  const double _t34 = _hc3[2]*_t20;
  const double _t35 = _hc5[2]*_t21;
  const double _t36 = _t1*(_hc2[1] + _t22 + _t30);
  const double _t37 = _hc1[3]*_hc3[1];
  const double _t38 = _hc1[1]*_hc2[2];
  const double _t39 = _hc4[3]*_t19;
  const double _t40 = _t28*_t5;
  const double _t41 = 0.2e1*_hc2[1]*_t11;
  const double _t42 = _hc1[3]*_t14;
  const double _t43 = (0.28e2 / 0.9e1)*_t29;
  const double _t44 = (0.490e3 / 0.27e2)*_t32;
  const double _t45 = _hc1[1]*_hc1[3];
  const double _t46 = ((_hc1[3]) * (_hc1[3]));
  const double _t47 = _hc1[6]*_hc3[1];
  const double _t48 = _hc1[6]*_t14;
  const double _t49 = _hc1[1]*_hc1[6];
  const double _t50 = _hc1[3]*_hc1[6];
  const double _t51 = ((_hc1[6]) * (_hc1[6]));

  const double f = _t1*(_hc2[0] + _hc4[0]*_t3 + _t4*_t5);
  const double df_dt = _t2*_t7;
  const double d2f_dt2 = 0;
  const double df_dx = _t1*(_hc1[1]*_t22 + _hc4[3]*_t3 + _hc6[1]*_t9 - _t11*_t12 - _t14*_t17 - _t15*_t16 + _t18*_t20 + _t8);
  const double d2f_dx_dt = _t24*(-_hc3[0]*_t23 + _t18);
  const double d2f_dx2 = _t1*(-_hc0[2]*_t10*_t12 + (0.245e3 / 0.27e2)*_hc1[1]*_t1*_t28 - _hc1[1]*_t26*_t32 + _hc1[2]*_hc2[1] + _hc1[2]*_t22 + _hc1[2]*_t30 + 0.6e1*_hc2[0]*_t1*_t31 + _hc2[2]*_t25 + (0.140e3 / 0.9e1)*_hc3[0]*_hc4[0]*_t33 - _hc3[0]*_t16*_t27 - 0.56e2 / 0.9e1*_hc4[0]*_t14*_t18 + (0.14e2 / 0.9e1)*_hc4[3]*_t1*_t18 - 0.56e2 / 0.9e1*_hc4[3]*_t15 + _hc4[5]*_t3 - _hc5[0]*_hc6[1]*_t26 + _hc6[2]*_t9 - _t17*_t27 - _t23*_t8 + _t25*_t34 + _t25*_t35 + (0.2450e4 / 0.27e2)*_t33*_t4);
  const double df_dz = _hc1[3]*_t36;
  const double d2f_dz_dt = _t24*_t37;
  const double d2f_dz_dx = _t1*(_hc1[3]*_t38 + _hc1[3]*_t40 - _hc1[3]*_t41 + _hc1[4]*_hc2[1] + _hc1[4]*_t22 + _hc1[4]*_t30 + _t34*_t45 + _t35*_t45 + _t37*_t39 - _t42*_t43 - _t42*_t44);
  const double d2f_dz2 = _t1*(_hc1[5]*_hc2[1] + _hc1[5]*_t22 + _hc1[5]*_t30 + _hc2[2]*_t46 + _t34*_t46 + _t35*_t46);
  const double df_drs = _hc1[6]*_t36;
  const double d2f_drs_dt = _t24*_t47;
  const double d2f_drs_dx = _t1*(_hc1[6]*_t38 + _hc1[6]*_t40 - _hc1[6]*_t41 + _hc1[7]*_hc2[1] + _hc1[7]*_t22 + _hc1[7]*_t30 + _t34*_t49 + _t35*_t49 + _t39*_t47 - _t43*_t48 - _t44*_t48);
  const double d2f_drs_dz = _t1*(_hc1[8]*_hc2[1] + _hc1[8]*_t22 + _hc1[8]*_t30 + _hc2[2]*_t50 + _t34*_t50 + _t35*_t50);
  const double d2f_drs2 = _t1*(_hc1[9]*_hc2[1] + _hc1[9]*_t22 + _hc1[9]*_t30 + _hc2[2]*_t51 + _t34*_t51 + _t35*_t51);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
  out[6] = df_dz;
  out[7] = d2f_dz_dt;
  out[8] = d2f_dz_dx;
  out[9] = d2f_dz2;
  out[10] = df_drs;
  out[11] = d2f_drs_dt;
  out[12] = d2f_drs_dx;
  out[13] = d2f_drs_dz;
  out[14] = d2f_drs2;
}

static inline void js18_f_SR(const xc_func_type *p, double rs, double z, double x, double t, double *out) {
  double _hc0[15];
  js18_DME_SR(p, rs, z, x, t, _hc0);
  double _hc1[6];
  tm_w(p, x, t, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = my_piecewise3(_t2, POW_1_3(p->zeta_threshold), POW_1_3(_t1));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = M_CBRT3;
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = (0.1e1 / 0.6e1)*_t4*_t5*_t6*p->cam_omega;
  const double _t8 = _t7/_t3;
  const double _t9 = _hc1[0] - 0.1e1;
  const double _t12 = 0.2e1*_hc1[1];
  const double _t15 = 0.2e1*_hc1[3];
  const double _t16 = (0.1e1 / (_t3 * _t3));
  const double _t19 = my_piecewise3(_t2, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t26 = (0.1e1 / (_t3 * _t3 * _t3));
  double _hc2[3];
  attenuation_erf(p, _t8*rs, _hc2);
  double _hc3[6];
  tm_fx_SC(p, x, t, _hc3);
  const double _t10 = _hc2[0]*_hc3[0];
  const double _t11 = _hc2[0]*_t9;
  const double _t13 = _hc2[0]*_hc3[1];
  const double _t14 = _hc2[0]*_hc3[3];
  const double _t17 = _hc3[0]*_t9;
  const double _t18 = _t16*_t17;
  const double _t20 = _hc2[1]*_t19*_t7;
  const double _t21 = _t18*_t20;
  const double _t22 = _t16*_t20*rs;
  const double _t23 = _hc3[0]*_t22;
  const double _t24 = _t22*_t9;
  const double _t25 = _hc2[1]*rs;
  const double _t27 = _t17*(_t19 * _t19);
  const double _t28 = (0.1e1 / 0.18e2)*M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[2]*((p->cam_omega) * (p->cam_omega))/(M_CBRTPI * M_CBRTPI);
  const double _t29 = _hc2[1]*_t8;
  const double _t30 = _hc3[0]*_t29;
  const double _t31 = _t29*_t9;

  const double f = _hc0[0]*_hc1[0] - _t10*_t9;
  const double df_dt = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0] - _hc1[1]*_t10 - _hc3[1]*_t11;
  const double d2f_dt2 = _hc0[0]*_hc1[2] + _hc0[1]*_t12 + _hc0[2]*_hc1[0] - _hc1[2]*_t10 - _hc3[2]*_t11 - _t12*_t13;
  const double df_dx = _hc0[0]*_hc1[3] + _hc0[3]*_hc1[0] - _hc1[3]*_t10 - _hc3[3]*_t11;
  const double d2f_dx_dt = _hc0[0]*_hc1[4] + _hc0[1]*_hc1[3] + _hc0[3]*_hc1[1] + _hc0[4]*_hc1[0] - _hc1[1]*_t14 - _hc1[3]*_t13 - _hc1[4]*_t10 - _hc3[4]*_t11;
  const double d2f_dx2 = _hc0[0]*_hc1[5] + _hc0[3]*_t15 + _hc0[5]*_hc1[0] - _hc1[5]*_t10 - _hc3[5]*_t11 - _t14*_t15;
  const double df_dz = _hc0[6]*_hc1[0] + _t21*rs;
  const double d2f_dz_dt = _hc0[6]*_hc1[1] + _hc0[7]*_hc1[0] + _hc1[1]*_t23 + _hc3[1]*_t24;
  const double d2f_dz_dx = _hc0[6]*_hc1[3] + _hc0[8]*_hc1[0] + _hc1[3]*_t23 + _hc3[3]*_t24;
  const double d2f_dz2 = _hc0[9]*_hc1[0] + _t18*_t25*_t7*my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1))) - 0.1e1 / 0.3e1*_t25*_t26*_t27*_t4*_t5*_t6*p->cam_omega - _t27*_t28*(rs * rs)/(_t3 * _t3 * _t3 * _t3);
  const double df_drs = _hc0[10]*_hc1[0] - _t17*_t29;
  const double d2f_drs_dt = _hc0[10]*_hc1[1] + _hc0[11]*_hc1[0] - _hc1[1]*_t30 - _hc3[1]*_t31;
  const double d2f_drs_dx = _hc0[10]*_hc1[3] + _hc0[12]*_hc1[0] - _hc1[3]*_t30 - _hc3[3]*_t31;
  const double d2f_drs_dz = _hc0[13]*_hc1[0] + _t17*_t19*_t26*_t28*rs + _t21;
  const double d2f_drs2 = _hc0[14]*_hc1[0] - _t18*_t28;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
  out[6] = df_dz;
  out[7] = d2f_dz_dt;
  out[8] = d2f_dz_dx;
  out[9] = d2f_dz2;
  out[10] = df_drs;
  out[11] = d2f_drs_dt;
  out[12] = d2f_drs_dx;
  out[13] = d2f_drs_dz;
  out[14] = d2f_drs2;
}

static inline void js18_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {
  double _hc0[15];
  js18_f_SR(p, rs, z, x, t, _hc0);
  double _hc1[10];
  tm_f(p, x, 0, t, _hc1);

  const double f = -_hc0[0]*p->cam_beta + _hc1[0];
  const double df_dt = -_hc0[1]*p->cam_beta + _hc1[1];
  const double d2f_dt2 = -_hc0[2]*p->cam_beta + _hc1[2];
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = -_hc0[3]*p->cam_beta + _hc1[6];
  const double d2f_dx_dt = -_hc0[4]*p->cam_beta + _hc1[7];
  const double d2f_dx_du = 0;
  const double d2f_dx2 = -_hc0[5]*p->cam_beta + _hc1[9];
  const double df_dz = -_hc0[6]*p->cam_beta;
  const double d2f_dz_dt = -_hc0[7]*p->cam_beta;
  const double d2f_dz_du = 0;
  const double d2f_dz_dx = -_hc0[8]*p->cam_beta;
  const double d2f_dz2 = -_hc0[9]*p->cam_beta;
  const double df_drs = -_hc0[10]*p->cam_beta;
  const double d2f_drs_dt = -_hc0[11]*p->cam_beta;
  const double d2f_drs_du = 0;
  const double d2f_drs_dx = -_hc0[12]*p->cam_beta;
  const double d2f_drs_dz = -_hc0[13]*p->cam_beta;
  const double d2f_drs2 = -_hc0[14]*p->cam_beta;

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
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  double _hc1[21];
  js18_f(p, _t1, _hc0[0], M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _t2*la, _t2*ta, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t1, _hc0[0], _hc2);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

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
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = M_CBRT2;
  const double _t5 = sqrt(gaa);
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t11 = 0.10e2*_t3*_t7;
  const double _t12 = 0.2e1*na;
  double _hc1[21];
  js18_f(p, _t2, _hc0[0], _t3*_t6, _t8*la, _t8*ta, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t2, _hc0[0], _hc2);
  const double _t10 = my_piecewise3(_t9, 0, _hc1[0]*_hc2[0]);
  const double _t13 = _hc2[0]*_t8;

  const double zk = 0.2e1*_t10;
  const double dF_dna = 0.2e1*_t10 + 0.2e1*na*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t3*(_hc1[0]*_hc2[3]*_t1 + _hc2[0]*(_hc1[1]*_t11*ta + _hc1[15]*_t1 + _hc1[3]*_t11*la + 0.8e1*_hc1[6]*_t6/na)));
  const double dF_dgaa = _t12*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_hc1[6]*_hc2[0]*_t3*_t4/_t5);
  const double dF_dla = _t12*my_piecewise3(_t9, 0, _hc1[3]*_t13);
  const double dF_dta = _t12*my_piecewise3(_t9, 0, _hc1[1]*_t13);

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
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.6e1)*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = M_CBRT2;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t17 = 0.10e2*_t7;
  const double _t18 = _t17*ta;
  const double _t20 = _t17*la;
  const double _t21 = (0.1e1 / (na));
  const double _t22 = _t21*_t5*_t6;
  const double _t26 = (0.1e1 / (_t5));
  const double _t29 = 0.2e1*na;
  const double _t33 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t35 = 0.8e1*_t34;
  const double _t36 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t37 = _t36*_t9;
  const double _t38 = 0.160e3*_t37;
  const double _t39 = _t6/(na * na * na * POW_1_3(na));
  const double _t41 = 0.5e1*_t1;
  const double _t42 = _t6*ta;
  const double _t44 = _t6*la;
  const double _t46 = _t18*_t9;
  const double _t47 = _t20*_t9;
  const double _t49 = 0.8e1*_t6;
  const double _t50 = (0.1e1 / (na * na * na * na));
  const double _t51 = _t50*ta;
  const double _t53 = POW_1_3(0.12e2)*_t2*_t26*_t33;
  const double _t56 = (0.1e1 / (na * na * na));
  const double _t57 = M_CBRT3*_t2*_t56;
  const double _t59 = 0.5e1*_t33;
  const double _t60 = 0.8e1*_t50;
  const double _t61 = 0.10e2/(na * na * na * na * POW_1_3(na));
  double _hc1[21];
  js18_f(p, _t4, _hc0[0], _t5*_t8, _t10*la, _t10*ta, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t4, _hc0[0], _hc2);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t13 = _hc2[3]*_t3;
  const double _t14 = _hc1[0]*_t13;
  const double _t15 = _hc1[15]*_t3;
  const double _t16 = _hc1[1]*_t9;
  const double _t19 = _hc1[3]*_t9;
  const double _t23 = 0.8e1*_hc1[6];
  const double _t24 = _t15 + _t16*_t18 + _t19*_t20 + _t22*_t23;
  const double _t25 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t7*(_hc2[0]*_t24 + _t14));
  const double _t27 = _hc2[0]*_t8;
  const double _t28 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[6]*_t26*_t27);
  const double _t30 = _hc2[0]*_t10;
  const double _t31 = my_piecewise3(_t11, 0, _hc1[3]*_t30);
  const double _t32 = my_piecewise3(_t11, 0, _hc1[1]*_t30);
  const double _t40 = _hc1[8]*_t5;
  const double _t43 = _hc1[4]*_t42;
  const double _t45 = _hc1[5]*_t44;
  const double _t48 = _hc1[7]*_t5;
  const double _t52 = 0.8e1*_hc1[9];
  const double _t54 = _hc1[7]*_t26;
  const double _t55 = _hc1[8]*_t26;
  const double _t58 = _hc2[3]*_t57;
  const double _t62 = _hc2[0]*_t56;
  const double _t63 = 0.2e1*_hc2[0]*_t39;

  const double zk = 0.2e1*_t12;
  const double dF_dna = 0.2e1*_t12 + 0.2e1*_t25*na;
  const double dF_dgaa = _t28*_t29;
  const double dF_dla = _t29*_t31;
  const double dF_dta = _t29*_t32;
  const double d2F_dna2 = 0.4e1*_t25 + 0.2e1*na*my_piecewise3(_t11, 0, (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[0]*_hc2[5]*_t33/(M_CBRTPI * M_CBRTPI) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[1]*_t38*ta + _hc1[3]*_t38*la + 0.112e3*_hc1[6]*_t39*_t5 + _t15*_t35 + _t3*_t33*(_hc1[16]*_t46 + 0.8e1*_hc1[18]*_t22 + _hc1[20]*_t3) + _t36*_t49*_t5*(_hc1[18]*_t3 + _hc1[7]*_t46 + _hc1[8]*_t47 + _t22*_t52) + 0.10e2*_t51*_t9*(_hc1[16]*_t3 + _hc1[2]*_t46 + _hc1[4]*_t47 + _t21*_t48*_t49) + 0.40e2*la*(0.4e1*_t40 + _t41*_t43 + _t41*_t45)/pow(na, 0.5e1)) + (0.1e1 / 0.18e2)*_t13*_t24*_t33 + (0.1e1 / 0.36e2)*_t14*_t35);
  const double d2F_dna_dgaa = 0.2e1*_t28 + 0.2e1*na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_hc1[6]*_hc2[3]*_t53 - 0.1e1 / 0.12e2*_hc2[0]*(_hc1[18]*_t53 + _t23*_t26*_t34*_t6 + _t37*_t52 + 0.20e2*_t50*_t55*la + 0.20e2*_t51*_t54));
  const double d2F_dna_dla = 0.2e1*_t31 + 0.2e1*na*my_piecewise3(_t11, 0, -0.1e1 / 0.3e1*_hc1[3]*_t58 - 0.1e1 / 0.3e1*_hc2[0]*(_t19*_t59 + _t40*_t60 + _t43*_t61 + _t45*_t61));
  const double d2F_dna_dta = 0.2e1*_t32 + 0.2e1*na*my_piecewise3(_t11, 0, -0.1e1 / 0.3e1*_hc1[1]*_t58 - 0.1e1 / 0.3e1*_hc2[0]*(_hc1[16]*_t57 + _hc1[2]*_t42*_t61 + _hc1[4]*_t44*_t61 + _t16*_t59 + _t48*_t60));
  const double d2F_dgaa2 = _t29*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t27*(-_hc1[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc1[9]*_t6*_t7/gaa));
  const double d2F_dgaa_dla = _t29*my_piecewise3(_t11, 0, _t55*_t62);
  const double d2F_dgaa_dta = _t29*my_piecewise3(_t11, 0, _t54*_t62);
  const double d2F_dla2 = _t29*my_piecewise3(_t11, 0, _hc1[5]*_t63);
  const double d2F_dla_dta = _t29*my_piecewise3(_t11, 0, _hc1[4]*_t63);
  const double d2F_dta2 = _t29*my_piecewise3(_t11, 0, _hc1[2]*_t63);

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
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  const double _t5 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[21];
  js18_f(p, _t4, _hc0[0], sqrt(gaa)/(na * POW_1_3(na)), _t5*la, _t5*ta, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t4, _hc0[0], _hc2);
  double _hc3[3];
  z_thr(p, -_t3, _hc3);
  double _hc4[21];
  js18_f(p, _t4, _hc3[0], sqrt(gbb)/(nb * POW_1_3(nb)), _t6*lb, _t6*tb, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t4, _hc3[0], _hc5);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc4[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]);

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
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5/POW_1_3(_t2);
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t14 = -_t1 - p->dens_threshold <= 0;
  const double _t16 = _t5/(_t2 * POW_1_3(_t2));
  const double _t18 = 0.6e1*_t3;
  const double _t19 = _t18*(_t4 - 0.1e1);
  const double _t24 = 0.10e2/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t26 = _t18*(_t4 + 0.1e1);
  const double _t29 = 0.10e2/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[21];
  js18_f(p, _t6, _hc0[0], _t7*_t8, _t9*la, _t9*ta, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t6, _hc0[0], _hc2);
  double _hc3[3];
  z_thr(p, -_t4, _hc3);
  double _hc4[21];
  js18_f(p, _t6, _hc3[0], _t10*_t11, _t12*lb, _t12*tb, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t6, _hc3[0], _hc5);
  const double _t15 = my_piecewise3(_t13, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t14, 0, _hc4[0]*_hc5[0]);
  const double _t17 = -_hc5[3]*_t16;
  const double _t20 = _hc3[1]*_t19;
  const double _t21 = _hc4[15]*_t16;
  const double _t22 = _hc2[3]*_t16;
  const double _t23 = _hc0[1]*_t19;
  const double _t25 = _hc1[15]*_t16;
  const double _t27 = _hc0[1]*_t26;
  const double _t28 = _hc3[1]*_t26;
  const double _t30 = _hc2[0]*_t9;
  const double _t31 = _hc5[0]*_t12;

  const double zk = _t15;
  const double dF_dna = _t15 + _t2*(my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc1[0]*(_hc2[1]*_t23 + _t22) - 0.1e1 / 0.6e1*_hc2[0]*(_hc1[1]*_t24*ta + _hc1[10]*_t23 + _hc1[3]*_t24*la + 0.8e1*_hc1[6]*_t7/(na * na * POW_1_3(na)) + _t25)) + my_piecewise3(_t14, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[1]*_t20 + _t17) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[10]*_t20 - _t21)));
  const double dF_dnb = _t15 + _t2*(my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc1[0]*(_hc2[1]*_t27 + _t22) - 0.1e1 / 0.6e1*_hc2[0]*(_hc1[10]*_t27 + _t25)) + my_piecewise3(_t14, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[1]*_t28 + _t17) - 0.1e1 / 0.6e1*_hc5[0]*(_hc4[1]*_t29*tb - _hc4[10]*_t28 + _hc4[3]*_t29*lb + 0.8e1*_hc4[6]*_t10/(nb * nb * POW_1_3(nb)) + _t21)));
  const double dF_dgaa = _t2*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc1[6]*_hc2[0]*_t8/_t7);
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc4[6]*_hc5[0]*_t11/_t10);
  const double dF_dla = _t2*my_piecewise3(_t13, 0, _hc1[3]*_t30);
  const double dF_dlb = _t2*my_piecewise3(_t14, 0, _hc4[3]*_t31);
  const double dF_dta = _t2*my_piecewise3(_t13, 0, _hc1[1]*_t30);
  const double dF_dtb = _t2*my_piecewise3(_t14, 0, _hc4[1]*_t31);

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
  const double _t6 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t7 = (0.1e1 / 0.2e1)*_t6/POW_1_3(_t3);
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = sqrt(gbb);
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = -p->dens_threshold + na <= 0;
  const double _t15 = -_t1 - p->dens_threshold <= 0;
  const double _t17 = _t6/(_t3 * POW_1_3(_t3));
  const double _t20 = _t5 - 0.1e1;
  const double _t21 = _t20*_t4;
  const double _t26 = 0.6e1*_t21;
  const double _t33 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = 0.10e2*_t33;
  const double _t37 = 0.10e2*la;
  const double _t38 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t39 = _t38*_t8;
  const double _t40 = 0.8e1*_t39;
  const double _t46 = _t5 + 0.1e1;
  const double _t47 = _t4*_t46;
  const double _t50 = 0.6e1*_t47;
  const double _t54 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t55 = 0.10e2*_t54;
  const double _t58 = 0.10e2*lb;
  const double _t59 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t60 = _t11*_t59;
  const double _t61 = 0.8e1*_t60;
  const double _t65 = (0.1e1 / (_t8));
  const double _t70 = (0.1e1 / (_t11));
  const double _t71 = _t12*_t70;
  const double _t81 = 0.8e1*_t6/(_t3 * _t3 * POW_1_3(_t3));
  const double _t83 = (0.1e1 / (_t3 * _t3));
  const double _t84 = _t20*_t83;
  const double _t85 = 0.72e2*_t84;
  const double _t86 = 0.36e2*_t83;
  const double _t87 = (_t20 * _t20)*_t86;
  const double _t101 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t102 = 0.160e3*_t101;
  const double _t103 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t106 = 0.5e1/POW_1_3(na);
  const double _t109 = _t34*ta;
  const double _t111 = _t34*la;
  const double _t118 = _t2/(_t3 * _t3 * _t3);
  const double _t119 = 0.72e2*_t118;
  const double _t122 = _t20*_t46*_t86;
  const double _t125 = _t55*tb;
  const double _t136 = (_t46 * _t46)*_t86;
  const double _t138 = _t46*_t83;
  const double _t139 = 0.72e2*_t138;
  const double _t141 = _t55*lb;
  const double _t148 = 0.5e1/POW_1_3(nb);
  const double _t151 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t152 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t153 = 0.160e3*_t152;
  const double _t154 = (0.1e1 / (na * na * na * na));
  const double _t156 = 0.10e2*ta;
  const double _t158 = _t65*_t9;
  const double _t159 = (0.1e1 / (nb * nb * nb * nb));
  const double _t161 = 0.10e2*tb;
  const double _t163 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t164 = 0.5e1*_t163;
  const double _t167 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t168 = 0.5e1*_t167;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[21];
  js18_f(p, _t7, _hc0[0], _t8*_t9, _t10*la, _t10*ta, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t7, _hc0[0], _hc2);
  double _hc3[3];
  z_thr(p, -_t5, _hc3);
  double _hc4[21];
  js18_f(p, _t7, _hc3[0], _t11*_t12, _t13*lb, _t13*tb, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t7, _hc3[0], _hc5);
  const double _t16 = my_piecewise3(_t14, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t15, 0, _hc4[0]*_hc5[0]);
  const double _t18 = _hc5[3]*_t17;
  const double _t19 = -_t18;
  const double _t22 = _hc3[1]*_hc5[1];
  const double _t23 = _t21*_t22;
  const double _t24 = _t19 + 0.6e1*_t23;
  const double _t25 = _hc4[15]*_t17;
  const double _t27 = _hc3[1]*_hc4[10];
  const double _t28 = -_t25 + _t26*_t27;
  const double _t29 = my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_hc4[0]*_t24 + (0.1e1 / 0.6e1)*_hc5[0]*_t28);
  const double _t30 = _hc2[3]*_t17;
  const double _t31 = _hc0[1]*_hc2[1];
  const double _t32 = _t26*_t31 + _t30;
  const double _t35 = _hc1[1]*_t34;
  const double _t36 = _hc1[3]*_t33;
  const double _t41 = _hc1[15]*_t17;
  const double _t42 = _hc0[1]*_hc1[10];
  const double _t43 = _hc1[6]*_t40 + _t26*_t42 + _t35*ta + _t36*_t37 + _t41;
  const double _t44 = my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc1[0]*_t32 - 0.1e1 / 0.6e1*_hc2[0]*_t43);
  const double _t45 = _t29 + _t44;
  const double _t48 = _t31*_t47;
  const double _t49 = _t30 + 0.6e1*_t48;
  const double _t51 = _t41 + _t42*_t50;
  const double _t52 = my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc1[0]*_t49 - 0.1e1 / 0.6e1*_hc2[0]*_t51);
  const double _t53 = _t19 + _t22*_t50;
  const double _t56 = _hc4[1]*_t55;
  const double _t57 = _hc4[3]*_t54;
  const double _t62 = _hc4[6]*_t61 + _t25 - _t27*_t50 + _t56*tb + _t57*_t58;
  const double _t63 = my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_hc4[0]*_t53 - 0.1e1 / 0.6e1*_hc5[0]*_t62);
  const double _t64 = _t52 + _t63;
  const double _t66 = _hc1[6]*_t65;
  const double _t67 = _t66*_t9;
  const double _t68 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t69 = my_piecewise3(_t14, 0, _t67*_t68);
  const double _t72 = _hc4[6]*_t71;
  const double _t73 = (0.1e1 / 0.2e1)*_hc5[0];
  const double _t74 = my_piecewise3(_t15, 0, _t72*_t73);
  const double _t75 = _hc2[0]*_t10;
  const double _t76 = my_piecewise3(_t14, 0, _hc1[3]*_t75);
  const double _t77 = _hc5[0]*_t13;
  const double _t78 = my_piecewise3(_t15, 0, _hc4[3]*_t77);
  const double _t79 = my_piecewise3(_t14, 0, _hc1[1]*_t75);
  const double _t80 = my_piecewise3(_t15, 0, _hc4[1]*_t77);
  const double _t82 = _hc5[3]*_t81;
  const double _t88 = _hc3[2]*_t87;
  const double _t89 = -_hc5[5]*_t17;
  const double _t90 = _hc3[1]*_t26;
  const double _t91 = -_hc5[4]*_t17;
  const double _t92 = _hc4[15]*_t81;
  const double _t93 = _hc4[20]*_t17;
  const double _t94 = _hc4[19]*_t17;
  const double _t95 = _hc2[3]*_t81;
  const double _t96 = 0.72e2*_t31;
  const double _t97 = _hc0[2]*_t87;
  const double _t98 = _hc2[5]*_t17;
  const double _t99 = _hc0[1]*_t26;
  const double _t100 = _hc2[4]*_t17;
  const double _t104 = _hc1[15]*_t81;
  const double _t105 = 0.4e1*_hc1[8]*_t8;
  const double _t107 = _hc1[4]*ta;
  const double _t108 = _hc1[5]*la;
  const double _t110 = _hc1[20]*_t17;
  const double _t112 = _hc1[16]*_t17;
  const double _t113 = _hc1[11]*_t99;
  const double _t114 = 0.8e1*_hc1[9];
  const double _t115 = _hc1[18]*_t17;
  const double _t116 = _hc1[13]*_t99;
  const double _t117 = _hc1[19]*_t17;
  const double _t120 = _hc3[1]*_t50;
  const double _t121 = _hc5[2]*_t120 + _t91;
  const double _t123 = _hc3[2]*_t122;
  const double _t124 = -_t17*(_hc5[4]*_t120 + _t89) + _t82;
  const double _t126 = _hc4[11]*_t125 + _hc4[13]*_t61 - _hc4[14]*_t120 + _t94;
  const double _t127 = _t17*(_hc4[16]*_t125 + _hc4[18]*_t61 - _hc4[19]*_t120 + _t93) + _t92;
  const double _t128 = _hc0[1]*_t50;
  const double _t129 = _hc2[2]*_t128 + _t100;
  const double _t130 = _hc0[2]*_t122;
  const double _t131 = _t17*(_hc2[4]*_t128 + _t98) + _t95;
  const double _t132 = _hc1[13]*_t128 + _t115;
  const double _t133 = _hc1[11]*_t128 + _t112;
  const double _t134 = _hc1[14]*_t128 + _t117;
  const double _t135 = _t104 + _t17*(_hc1[19]*_t128 + _t110);
  const double _t137 = _hc0[2]*_t136;
  const double _t140 = _hc3[2]*_t136;
  const double _t142 = 0.8e1*_hc4[9];
  const double _t143 = _hc4[18]*_t17;
  const double _t144 = _hc4[13]*_t120;
  const double _t145 = _hc4[16]*_t17;
  const double _t146 = _hc4[11]*_t120;
  const double _t147 = 0.4e1*_hc4[8]*_t11;
  const double _t149 = _hc4[4]*tb;
  const double _t150 = _hc4[5]*lb;
  const double _t155 = _hc1[7]*_t154;
  const double _t157 = _hc1[8]*_t65;
  const double _t160 = _hc4[7]*_t159;
  const double _t162 = _hc4[8]*_t70;
  const double _t165 = _hc1[3]*_t10;
  const double _t166 = _hc4[3]*_t13;
  const double _t169 = _t68/(na * na * na);
  const double _t170 = _t73/(nb * nb * nb);
  const double _t171 = _hc2[0]*_t103;
  const double _t172 = _hc5[0]*_t151;

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*_t45;
  const double dF_dnb = _t16 + _t3*_t64;
  const double dF_dgaa = _t3*_t69;
  const double dF_dgab = 0;
  const double dF_dgbb = _t3*_t74;
  const double dF_dla = _t3*_t76;
  const double dF_dlb = _t3*_t78;
  const double dF_dta = _t3*_t79;
  const double dF_dtb = _t3*_t80;
  const double d2F_dna2 = 0.2e1*_t29 + _t3*(my_piecewise3(_t14, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_hc2[1]*_t97 + _t17*(_hc2[4]*_t99 + _t98) + _t84*_t96 + _t95 + _t99*(_hc2[2]*_t99 + _t100)) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[1]*_t102*ta + _hc1[10]*_t97 + _hc1[3]*_t102*la + 0.112e3*_hc1[6]*_t103*_t8 + _t104 + _t109*(_hc1[2]*_t109 + _hc1[4]*_t111 + _hc1[7]*_t40 + _t112 + _t113) + _t17*(_hc1[16]*_t109 + _hc1[18]*_t40 + _hc1[19]*_t99 + _t110) + _t40*(_hc1[7]*_t109 + _hc1[8]*_t111 + _t114*_t39 + _t115 + _t116) + _t42*_t85 + _t99*(_hc1[11]*_t109 + _hc1[13]*_t40 + _hc1[14]*_t99 + _t117) + 0.20e2*la*(_t105 + _t106*_t107 + _t106*_t108)/pow(na, 0.5e1)) + (0.1e1 / 0.18e2)*_t32*_t43) + my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_hc4[0]*(_hc5[1]*_t88 - _t17*(_hc5[4]*_t90 + _t89) - _t22*_t85 + _t82 + _t90*(_hc5[2]*_t90 + _t91)) + (0.1e1 / 0.36e2)*_hc5[0]*(_hc4[10]*_t88 - _t17*(_hc4[19]*_t90 - _t93) - _t27*_t85 + _t90*(_hc4[14]*_t90 - _t94) + _t92) + (0.1e1 / 0.18e2)*_t24*_t28)) + 0.2e1*_t44;
  const double d2F_dna_dnb = _t3*(my_piecewise3(_t14, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_hc2[1]*_t130 + _t118*_t96 + _t129*_t99 + _t131) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[10]*_t130 + _t109*_t133 + _t119*_t42 + _t132*_t40 + _t134*_t99 + _t135) + (0.1e1 / 0.36e2)*_t32*_t51 + (0.1e1 / 0.36e2)*_t43*_t49) + my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_hc4[0]*(_hc5[1]*_t123 - _t119*_t22 + _t121*_t90 + _t124) + (0.1e1 / 0.36e2)*_hc5[0]*(_hc4[10]*_t123 - _t119*_t27 - _t126*_t90 + _t127) - 0.1e1 / 0.36e2*_t24*_t62 + (0.1e1 / 0.36e2)*_t28*_t53)) + _t45 + _t64;
  const double d2F_dnb2 = _t3*(my_piecewise3(_t14, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_hc2[1]*_t137 + _t128*_t129 + _t131 + _t138*_t96) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[10]*_t137 + _t128*_t134 + _t135 + _t139*_t42) + (0.1e1 / 0.18e2)*_t49*_t51) + my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_hc4[0]*(_hc5[1]*_t140 + _t120*_t121 + _t124 - _t139*_t22) + (0.1e1 / 0.36e2)*_hc5[0]*(_hc4[1]*_t153*tb + _hc4[10]*_t140 + _hc4[3]*_t153*lb + 0.112e3*_hc4[6]*_t11*_t151 - _t120*_t126 + _t125*(_hc4[2]*_t125 + _hc4[4]*_t141 + _hc4[7]*_t61 + _t145 - _t146) + _t127 - _t139*_t27 + _t61*(_hc4[7]*_t125 + _hc4[8]*_t141 + _t142*_t60 + _t143 - _t144) + 0.20e2*lb*(_t147 + _t148*_t149 + _t148*_t150)/pow(nb, 0.5e1)) - 0.1e1 / 0.18e2*_t53*_t62)) + 0.2e1*_t52 + 0.2e1*_t63;
  const double d2F_dna_dgaa = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.12e2*_hc2[0]*(_t101*_t114 + _t115*_t158 + _t116*_t158 + _t154*_t157*_t37 + _t155*_t156*_t65 + 0.8e1*_t38*_t66) - 0.1e1 / 0.12e2*_t32*_t67) + _t69;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.12e2)*_t71*(_hc4[6]*_t24 + _hc5[0]*(_hc4[13]*_t90 - _t143))) + _t74;
  const double d2F_dnb_dgaa = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.12e2*_t158*(_hc1[6]*_t49 + _hc2[0]*_t132)) + _t69;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t3*my_piecewise3(_t15, 0, -0.1e1 / 0.12e2*_hc5[0]*(0.8e1*_hc4[6]*_t59*_t70 + _t142*_t152 + _t143*_t71 - _t144*_t71 + _t159*_t162*_t58 + _t160*_t161*_t70) + (0.1e1 / 0.12e2)*_t53*_t72) + _t74;
  const double d2F_dna_dla = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.3e1*_hc2[0]*(_t105*_t154 + _t107*_t164 + _t108*_t164 + 0.5e1*_t36) - 0.1e1 / 0.6e1*_t165*_t32) + _t76;
  const double d2F_dna_dlb = _t3*my_piecewise3(_t15, 0, _t166*(-0.1e1 / 0.6e1*_t18 + _t23)) + _t78;
  const double d2F_dnb_dla = _t3*my_piecewise3(_t14, 0, -_t165*((0.1e1 / 0.6e1)*_t30 + _t48)) + _t76;
  const double d2F_dnb_dlb = _t3*my_piecewise3(_t15, 0, -0.1e1 / 0.3e1*_hc5[0]*(_t147*_t159 + _t149*_t168 + _t150*_t168 + 0.5e1*_t57) + (0.1e1 / 0.6e1)*_t166*_t53) + _t78;
  const double d2F_dna_dta = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc1[1]*_t10*_t32 - 0.1e1 / 0.6e1*_hc2[0]*(_hc1[2]*_t156*_t163 + _hc1[4]*_t163*_t37 + _t10*_t112 + _t10*_t113 + 0.8e1*_t155*_t8 + _t35)) + _t79;
  const double d2F_dna_dtb = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_t13*(_hc4[1]*_t24 + _hc5[0]*(_hc4[11]*_t90 - _t145))) + _t80;
  const double d2F_dnb_dta = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_t10*(_hc1[1]*_t49 + _hc2[0]*_t133)) + _t79;
  const double d2F_dnb_dtb = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_hc4[1]*_t13*_t53 - 0.1e1 / 0.6e1*_hc5[0]*(_hc4[2]*_t161*_t167 + _hc4[4]*_t167*_t58 + 0.8e1*_t11*_t160 + _t13*_t145 - _t13*_t146 + _t56)) + _t80;
  const double d2F_dgaa2 = _t3*my_piecewise3(_t14, 0, (0.1e1 / 0.4e1)*_hc2[0]*_t9*(-_hc1[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc1[9]*_t9/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_hc5[0]*_t12*(-_hc4[6]/pow(gbb, 0.3e1 / 0.2e1) + _hc4[9]*_t12/gbb));
  const double d2F_dgaa_dla = _t3*my_piecewise3(_t14, 0, _t157*_t169);
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t3*my_piecewise3(_t15, 0, _t162*_t170);
  const double d2F_dgaa_dta = _t3*my_piecewise3(_t14, 0, _hc1[7]*_t169*_t65);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t3*my_piecewise3(_t15, 0, _hc4[7]*_t170*_t70);
  const double d2F_dla2 = _t3*my_piecewise3(_t14, 0, _hc1[5]*_t171);
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t3*my_piecewise3(_t15, 0, _hc4[5]*_t172);
  const double d2F_dla_dta = _t3*my_piecewise3(_t14, 0, _hc1[4]*_t171);
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t3*my_piecewise3(_t15, 0, _hc4[4]*_t172);
  const double d2F_dta2 = _t3*my_piecewise3(_t14, 0, _hc1[2]*_t171);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t3*my_piecewise3(_t15, 0, _hc4[2]*_t172);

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
