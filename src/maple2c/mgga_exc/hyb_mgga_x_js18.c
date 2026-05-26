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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = POW_1_3(p->zeta_threshold);
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega;
  const double _t7 = (M_CBRTPI * M_CBRTPI);
  const double _t8 = POW_1_3(na);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t9/_t7;
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[3];
  tm_f0(p, _t1, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t4 = POW_1_3(_t2);
  const double _t5 = my_piecewise3(_t2 <= p->zeta_threshold, _t3, _t4);
  const double _t11 = _t10/_hc0[0];
  const double _t12 = (0.1e1 / 0.6e1)*_t6/my_piecewise3(_t2 - p->zeta_threshold <= 0, _t3, _t4);
  const double _t13 = my_piecewise3(0.16666666666666666*_t11*(6.0e-10*_hc0[0]*_t5*_t7*_t8 - 1.0*_t6)/_t5 > 0, 1.0e-10, _t11*_t12);
  const double _t15 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  double _hc2[3];
  attenuation_erf(p, _t13, _hc2);
  double _hc3[3];
  attenuation_erf_f2(p, _t13, _hc3);
  double _hc4[6];
  js18_G(p, _t1, _t14, _hc4);
  double _hc5[3];
  attenuation_erf_f3(p, _t13, _hc5);
  double _hc6[3];
  js18_H(p, _t1, _hc6);
  double _hc7[6];
  tm_w(p, _t1, _t14, _hc7);
  double _hc8[3];
  attenuation_erf(p, _t10*_t12, _hc8);
  double _hc9[6];
  tm_fx_SC(p, _t1, _t14, _hc9);
  double _hc10[10];
  tm_f(p, _t1, 0, _t14, _hc10);
  double _hc11[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t9/M_CBRTPI, _hc1[0], _hc11);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc11[0]*(_hc10[0] - 0.1e1 / 0.54e2*p->cam_beta*(_hc7[0]*_t15*(0.54e2*_hc2[0] + 0.42e2*_hc3[0]*_hc4[0]*_t15 + 0.245e3*_hc5[0]*_hc6[0]*_t15) - 0.54e2*_hc8[0]*_hc9[0]*(_hc7[0] - 0.1e1))));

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega;
  const double _t7 = (M_CBRTPI * M_CBRTPI);
  const double _t8 = POW_1_3(na);
  const double _t10 = POW_1_3(p->zeta_threshold);
  const double _t15 = (0.1e1 / (_t8));
  const double _t16 = (0.1e1 / (_t7));
  const double _t17 = _t15*_t16;
  const double _t24 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t25 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = _t24*_t25;
  const double _t27 = _t26*ta;
  const double _t28 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t31 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t41 = (0.1e1 / 0.54e2)*p->cam_beta;
  const double _t44 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t45 = _t4*_t44;
  const double _t46 = 0.4e1*_t3;
  const double _t47 = 0.5e1*_t15*_t2*ta;
  const double _t50 = _t2*_t44;
  const double _t65 = (0.1e1 / (_t3));
  const double _t66 = _t2*_t65;
  const double _t67 = _t1*_t66;
  const double _t71 = 0.2e1*na;
  double _hc0[3];
  tm_f0(p, _t5, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t9 = _hc1[0] + 0.1e1;
  const double _t11 = POW_1_3(_t9);
  const double _t12 = my_piecewise3(_t9 <= p->zeta_threshold, _t10, _t11);
  const double _t13 = _hc0[0]*_t12*_t7*_t8;
  const double _t14 = (0.1e1 / ((_hc0[0])));
  const double _t18 = _t14*_t17;
  const double _t19 = _t18/_t12;
  const double _t20 = _t6/my_piecewise3(_t9 - p->zeta_threshold <= 0, _t10, _t11);
  const double _t21 = (0.1e1 / 0.6e1)*_t20;
  const double _t22 = _t18*_t21;
  const double _t23 = my_piecewise3(0.16666666666666666*_t19*(6.0e-10*_t13 - 1.0*_t6) > 0, 1.0e-10, _t22);
  const double _t29 = 1.0*_t19*(9.9999999999999991e-11*_t13 - 0.16666666666666666*_t6) > 0;
  const double _t30 = my_piecewise3(_t29, 1.0e-10, _t22);
  const double _t36 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t51 = _t16*_t20;
  const double _t52 = _t1*_t51;
  const double _t57 = _hc0[1]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t62 = my_piecewise3(_t29, 0, (0.1e1 / 0.18e2)*_t14*_t52*(0.4e1*_hc0[1]*_t1*_t14*_t2*_t3 - 0.1e1));
  const double _t70 = my_piecewise3(_t29, 0, -0.1e1 / 0.12e2*_hc0[1]*_t25*_t36*_t51*_t66);
  double _hc2[3];
  attenuation_erf(p, _t23, _hc2);
  double _hc3[3];
  attenuation_erf_f2(p, _t23, _hc3);
  double _hc4[6];
  js18_G(p, _t5, _t27, _hc4);
  double _hc5[3];
  attenuation_erf_f3(p, _t23, _hc5);
  double _hc6[3];
  js18_H(p, _t5, _hc6);
  double _hc7[6];
  tm_w(p, _t5, _t27, _hc7);
  double _hc8[3];
  attenuation_erf(p, _t17*_t21, _hc8);
  double _hc9[6];
  tm_fx_SC(p, _t5, _t27, _hc9);
  double _hc10[10];
  tm_f(p, _t5, 0, _t27, _hc10);
  double _hc11[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t15*_t28, _hc1[0], _hc11);
  double _hc12[3];
  attenuation_erf(p, _t30, _hc12);
  double _hc13[3];
  attenuation_erf_f2(p, _t30, _hc13);
  double _hc14[3];
  attenuation_erf_f3(p, _t30, _hc14);
  const double _t32 = _hc7[0] - 0.1e1;
  const double _t33 = 0.54e2*_hc8[0];
  const double _t34 = _hc9[0]*_t33;
  const double _t35 = _t32*_t34;
  const double _t37 = _hc4[0]*_t36;
  const double _t38 = 0.42e2*_t37;
  const double _t39 = _hc6[0]*_t36;
  const double _t40 = 0.245e3*_t39;
  const double _t42 = 0.54e2*_hc12[0] + _hc13[0]*_t38 + _hc14[0]*_t40;
  const double _t43 = p->cam_beta*(_hc7[0]*_t36*_t42 - _t35);
  const double _t48 = _hc7[1]*_t47 + _hc7[3]*_t46;
  const double _t49 = -_t32;
  const double _t53 = _t36*_t42;
  const double _t54 = _hc14[0]*_t45;
  const double _t55 = _hc6[1]*_t36;
  const double _t56 = _hc0[1]*_hc12[0]*_t14;
  const double _t58 = _hc13[0]*_hc4[0]*_t57;
  const double _t59 = _hc6[0]*_t57;
  const double _t60 = 0.42e2*_hc13[0];
  const double _t61 = _t36*_t60;
  const double _t63 = _hc13[1]*_t37;
  const double _t64 = _hc14[1]*_t39;
  const double _t68 = _t32*_t33;
  const double _t69 = _hc14[0]*_t67;

  const double zk = 0.2e1*my_piecewise3(_t31, 0, _hc11[0]*(_hc10[0] - _t41*(_hc7[0]*_t36*(0.54e2*_hc2[0] + _hc3[0]*_t38 + _hc5[0]*_t40) - _t35)));
  const double dF_dna = 0.2e1*na*my_piecewise3(_t31, 0, -0.1e1 / 0.162e3*_hc11[0]*(0.270e3*_hc10[1]*_t24*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.216e3*_hc10[6]*_t45 + p->cam_beta*(_hc7[0]*_t36*(0.162e3*_hc12[1]*_t62 + 0.432e3*_t45*_t56 + 0.672e3*_t45*_t58 - _t50*_t61*(_hc4[1]*_t47 + _hc4[3]*_t46) - 0.980e3*_t54*_t55 + 0.3920e4*_t54*_t59 + 0.126e3*_t62*_t63 + 0.735e3*_t62*_t64) + 0.54e2*_hc8[0]*_hc9[0]*_t2*_t44*_t48 - 0.9e1*_hc8[1]*_hc9[0]*_t49*_t52 - _t33*_t49*_t50*(_hc9[1]*_t47 + _hc9[3]*_t46) - _t48*_t50*_t53)) - 0.1e1 / 0.324e3*_hc11[3]*_t1*_t28*(0.54e2*_hc10[0] - _t43)) + 0.2e1*my_piecewise3(_t31, 0, _hc11[0]*(_hc10[0] - 0.1e1 / 0.54e2*_t43));
  const double dF_dgaa = _t71*my_piecewise3(_t31, 0, (0.1e1 / 0.108e3)*_hc11[0]*(0.54e2*_hc10[6]*_t67 - p->cam_beta*(_hc7[0]*_t36*(0.108e3*_hc12[1]*_t70 + _hc4[3]*_t61*_t67 + 0.245e3*_t55*_t69 - 0.108e3*_t56*_t67 - 0.168e3*_t58*_t67 - 0.980e3*_t59*_t69 + 0.84e2*_t63*_t70 + 0.490e3*_t64*_t70) + _hc7[3]*_t1*_t2*_t36*_t42*_t65 - _hc7[3]*_t34*_t67 - _hc9[3]*_t67*_t68)));
  const double dF_dla = _t71*my_piecewise3(_t31, 0, 0);
  const double dF_dta = _t71*my_piecewise3(_t31, 0, _hc11[0]*_t26*(_hc10[1] + _t41*(_hc7[1]*_t34 - _hc7[1]*_t53 + _hc9[1]*_t68 - _hc4[1]*_hc7[0]*_t60/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])))));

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = _t6*p->cam_omega;
  const double _t8 = (M_CBRTPI * M_CBRTPI);
  const double _t9 = POW_1_3(na);
  const double _t11 = POW_1_3(p->zeta_threshold);
  const double _t16 = (0.1e1 / (_t9));
  const double _t17 = (0.1e1 / (_t8));
  const double _t18 = _t16*_t17;
  const double _t27 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t28 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = _t27*_t28;
  const double _t30 = _t29*ta;
  const double _t31 = (0.1e1 / (M_CBRTPI));
  const double _t32 = POW_1_3(0.6e1)*_t31;
  const double _t35 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t45 = (0.1e1 / 0.54e2)*p->cam_beta;
  const double _t50 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t51 = 0.4e1*_t1;
  const double _t53 = _t16*_t2;
  const double _t54 = _t53*ta;
  const double _t59 = 0.5e1*ta;
  const double _t60 = _t53*_t59;
  const double _t62 = _t2*_t50;
  const double _t100 = 0.216e3*_t62;
  const double _t101 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t102 = _t101*_t27;
  const double _t107 = (0.1e1 / (_t1));
  const double _t109 = 0.54e2*_t4;
  const double _t118 = _t107*_t4;
  const double _t138 = 0.2e1*na;
  const double _t139 = my_piecewise3(_t35, 0, 0);
  const double _t140 = _t138*_t139;
  const double _t145 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t146 = _t145*_t17;
  const double _t149 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t150 = _t149*_t27;
  const double _t151 = _t150*ta;
  const double _t152 = _t2/(na * na * na * POW_1_3(na));
  const double _t153 = pow(na, -0.5e1);
  const double _t154 = _t153*ta;
  const double _t155 = _t27/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t156 = _t1*_t155;
  const double _t157 = _t50*_t6;
  const double _t160 = M_CBRT3;
  const double _t162 = 0.36e2*_t149;
  const double _t164 = 0.20e2*_t151;
  const double _t165 = _t1*_t152;
  const double _t166 = 0.14e2*_t165;
  const double _t167 = 0.5e1*_t154;
  const double _t168 = 0.2e1*_t156;
  const double _t171 = _t155*gaa;
  const double _t203 = _t153*gaa;
  const double _t205 = _t2*_t6;
  const double _t207 = (0.1e1 / (na * na * na * na));
  const double _t209 = 0.540e3*ta;
  const double _t210 = 0.54e2*_t150;
  const double _t211 = 0.2e1*_t150;
  const double _t212 = _t207*_t59;
  const double _t214 = 0.2e1*_t62;
  const double _t233 = (0.1e1 / (na * na * na));
  const double _t234 = _t1*_t207;
  const double _t235 = _t2/(na * na * na * na * POW_1_3(na));
  const double _t241 = 0.8e1*_t234;
  const double _t242 = 0.10e2*_t235*ta;
  const double _t245 = 0.5e1*_t102;
  const double _t246 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t247 = (0.1e1 / (gaa));
  const double _t248 = _t102*_t247;
  const double _t249 = _t246*_t4;
  const double _t258 = _t233*_t247;
  double _hc0[3];
  tm_f0(p, _t5, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t10 = _hc1[0] + 0.1e1;
  const double _t12 = POW_1_3(_t10);
  const double _t13 = my_piecewise3(_t10 <= p->zeta_threshold, _t11, _t12);
  const double _t14 = _hc0[0]*_t13*_t8*_t9;
  const double _t15 = (0.1e1 / ((_hc0[0])));
  const double _t19 = _t15*_t18;
  const double _t20 = _t19/_t13;
  const double _t21 = my_piecewise3(_t10 - p->zeta_threshold <= 0, _t11, _t12);
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t22*_t7;
  const double _t24 = (0.1e1 / 0.6e1)*_t23;
  const double _t25 = _t19*_t24;
  const double _t26 = my_piecewise3(0.16666666666666666*_t20*(6.0e-10*_t14 - 1.0*_t7) > 0, 1.0e-10, _t25);
  const double _t33 = 1.0*_t20*(9.9999999999999991e-11*_t14 - 0.16666666666666666*_t7) > 0;
  const double _t34 = my_piecewise3(_t33, 1.0e-10, _t25);
  const double _t40 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t65 = _t23*_t3;
  const double _t72 = _t40*_t62;
  const double _t75 = _hc0[1]*_t15;
  const double _t76 = _t1*_t75;
  const double _t82 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t83 = _hc0[1]*_t82;
  const double _t84 = _t1*_t83;
  const double _t91 = _t15*_t17;
  const double _t92 = my_piecewise3(_t33, 0, (0.1e1 / 0.18e2)*_t65*_t91*(0.4e1*_hc0[1]*_t1*_t15*_t2*_t3 - 0.1e1));
  const double _t95 = 0.126e3*_t92;
  const double _t97 = 0.735e3*_t92;
  const double _t123 = _hc0[1]*_t107;
  const double _t124 = _t123*_t82;
  const double _t125 = _t124*_t4;
  const double _t129 = _t2*_t23;
  const double _t130 = _t129*_t17;
  const double _t131 = my_piecewise3(_t33, 0, -0.1e1 / 0.12e2*_t123*_t130*_t28*_t40);
  const double _t141 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t158 = _t22*p->cam_omega;
  const double _t159 = _t158*_t17;
  const double _t177 = _hc0[2]*_t82;
  const double _t178 = _t171*_t177;
  const double _t180 = ((_hc0[1]) * (_hc0[1]));
  const double _t183 = _t165*_t83;
  const double _t186 = _t171*_t180;
  const double _t190 = (_t92 * _t92);
  const double _t195 = _t62*_t76;
  const double _t196 = _t62*_t84;
  const double _t201 = _hc0[2]*_t145;
  const double _t202 = 0.4e1*_t201;
  const double _t204 = 0.8e1*_t145*_t180;
  const double _t206 = my_piecewise3(_t33, 0, (0.2e1 / 0.27e2)*_t158*_t91*(-0.9e1*_t149*_t205*_t76 - _t15*_t202*_t203 + _t157 + _t203*_t204*_t40));
  const double _t220 = _t150*_t40;
  const double _t221 = _hc0[2]*_t150;
  const double _t222 = _t150*_t83;
  const double _t223 = _t221*_t82;
  const double _t224 = _t150*_t180;
  const double _t229 = _t118*_t75;
  const double _t230 = _t159*_t40;
  const double _t231 = my_piecewise3(_t33, 0, (0.1e1 / 0.36e2)*_t230*(0.5e1*_t101*_t123*_t205 - _t15*_t204*_t207 + _t202*_t207));
  const double _t232 = _t131*_t92;
  const double _t244 = _t146*_t158*_t233;
  const double _t252 = _hc0[1]*_t246;
  const double _t253 = _t252*_t4;
  const double _t254 = _t253*_t82;
  const double _t255 = _t177*_t248;
  const double _t256 = _t180*_t248;
  const double _t257 = (_t131 * _t131);
  const double _t259 = my_piecewise3(_t33, 0, (0.1e1 / 0.24e2)*_t230*(0.2e1*_t145*_t15*_t180*_t258 - _t201*_t258 + _t205*_t252*_t28));
  double _hc2[3];
  attenuation_erf(p, _t26, _hc2);
  double _hc3[3];
  attenuation_erf_f2(p, _t26, _hc3);
  double _hc4[6];
  js18_G(p, _t5, _t30, _hc4);
  double _hc5[3];
  attenuation_erf_f3(p, _t26, _hc5);
  double _hc6[3];
  js18_H(p, _t5, _hc6);
  double _hc7[6];
  tm_w(p, _t5, _t30, _hc7);
  double _hc8[3];
  attenuation_erf(p, _t18*_t24, _hc8);
  double _hc9[6];
  tm_fx_SC(p, _t5, _t30, _hc9);
  double _hc10[10];
  tm_f(p, _t5, 0, _t30, _hc10);
  double _hc11[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t16*_t32, _hc1[0], _hc11);
  double _hc12[3];
  attenuation_erf(p, _t34, _hc12);
  double _hc13[3];
  attenuation_erf_f2(p, _t34, _hc13);
  double _hc14[3];
  attenuation_erf_f3(p, _t34, _hc14);
  const double _t36 = _hc7[0] - 0.1e1;
  const double _t37 = _hc8[0]*_hc9[0];
  const double _t38 = 0.54e2*_t37;
  const double _t39 = _t36*_t38;
  const double _t41 = _hc4[0]*_t40;
  const double _t42 = 0.42e2*_t41;
  const double _t43 = _hc6[0]*_t40;
  const double _t44 = 0.245e3*_t43;
  const double _t46 = 0.54e2*_hc12[0] + _hc13[0]*_t42 + _hc14[0]*_t44;
  const double _t47 = p->cam_beta*(_hc7[0]*_t40*_t46 - _t39);
  const double _t48 = 0.54e2*_hc10[0] - _t47;
  const double _t49 = _hc11[3]*_t3*_t32;
  const double _t52 = 0.5e1*_hc7[1];
  const double _t55 = _hc7[3]*_t51 + _t52*_t54;
  const double _t56 = -_t36;
  const double _t57 = _hc8[0]*_t56;
  const double _t58 = 0.54e2*_t57;
  const double _t61 = _hc9[1]*_t60 + _hc9[3]*_t51;
  const double _t63 = _t61*_t62;
  const double _t64 = 0.9e1*_t56;
  const double _t66 = _hc8[1]*_hc9[0];
  const double _t67 = _t17*_t66;
  const double _t68 = _t65*_t67;
  const double _t69 = _t40*_t46;
  const double _t70 = _t55*_t62;
  const double _t71 = _t69*_t70;
  const double _t73 = 0.980e3*_hc14[0];
  const double _t74 = _hc6[1]*_t72*_t73;
  const double _t77 = 0.432e3*_hc12[0];
  const double _t78 = _t62*_t77;
  const double _t79 = 0.672e3*_hc13[0];
  const double _t80 = _hc4[0]*_t79;
  const double _t81 = _t62*_t80;
  const double _t85 = _hc14[0]*_hc6[0];
  const double _t86 = 0.3920e4*_t85;
  const double _t87 = _t62*_t86;
  const double _t88 = 0.42e2*_hc13[0];
  const double _t89 = _hc4[1]*_t60 + _hc4[3]*_t51;
  const double _t90 = _t72*_t89;
  const double _t93 = _hc12[1]*_t92;
  const double _t94 = _hc13[1]*_t41;
  const double _t96 = _hc14[1]*_t43;
  const double _t98 = -_t1*_t74 + _t76*_t78 + _t81*_t84 + _t84*_t87 - _t88*_t90 + 0.162e3*_t93 + _t94*_t95 + _t96*_t97;
  const double _t99 = _hc10[6]*_t1;
  const double _t103 = 0.270e3*_hc10[1]*_t102;
  const double _t104 = _t100*_t99 + _t103*ta;
  const double _t105 = 0.2e1*_hc11[0];
  const double _t106 = my_piecewise3(_t35, 0, -0.1e1 / 0.324e3*_t105*(_t104 + p->cam_beta*(_hc7[0]*_t40*_t98 + 0.54e2*_hc8[0]*_hc9[0]*_t2*_t50*_t55 - _t58*_t63 - _t64*_t68 - _t71)) - 0.1e1 / 0.324e3*_t48*_t49);
  const double _t108 = _hc10[6]*_t107;
  const double _t110 = _hc7[3]*_t107;
  const double _t111 = _t110*_t4;
  const double _t112 = _hc8[0]*_t36;
  const double _t113 = 0.54e2*_t112;
  const double _t114 = _hc9[3]*_t107;
  const double _t115 = _t40*_t88;
  const double _t116 = _hc4[3]*_t107;
  const double _t117 = _t116*_t4;
  const double _t119 = _hc14[0]*_t40;
  const double _t120 = _hc6[1]*_t119;
  const double _t121 = 0.245e3*_t120;
  const double _t122 = _hc12[0]*_t75;
  const double _t126 = 0.168e3*_hc13[0];
  const double _t127 = _hc4[0]*_t126;
  const double _t128 = _hc6[0]*_t73;
  const double _t132 = _hc12[1]*_t131;
  const double _t133 = _hc13[1]*_t131;
  const double _t134 = 0.84e2*_t133;
  const double _t135 = _t115*_t117 + _t118*_t121 - 0.108e3*_t118*_t122 - _t125*_t127 - _t125*_t128 + 0.490e3*_t131*_t96 + 0.108e3*_t132 + _t134*_t41;
  const double _t136 = _t108*_t109 - p->cam_beta*(_hc7[0]*_t135*_t40 + _hc7[3]*_t107*_t2*_t3*_t40*_t46 - _t111*_t38 - _t113*_t114*_t4);
  const double _t137 = my_piecewise3(_t35, 0, (0.1e1 / 0.108e3)*_hc11[0]*_t136);
  const double _t142 = _hc4[1]*_hc7[0]*_t141;
  const double _t143 = _hc7[1]*_t38 - _hc7[1]*_t69 + _hc9[1]*_t113 - _t142*_t88;
  const double _t144 = my_piecewise3(_t35, 0, _hc11[0]*_t29*(_hc10[1] + _t143*_t45));
  const double _t147 = 0.9e1*_t36;
  const double _t148 = _hc7[0]*_t40;
  const double _t161 = _hc8[0]*_t61;
  const double _t163 = _t129*_t67;
  const double _t169 = _hc7[1]*_t164 + _hc7[3]*_t166 + _t167*(_hc7[2]*_t60 + _hc7[4]*_t51) + _t168*(_hc7[4]*_t60 + _hc7[5]*_t51);
  const double _t170 = _t40*_t98;
  const double _t172 = _hc6[2]*_t119;
  const double _t173 = _hc12[0]*_t15;
  const double _t174 = _hc0[2]*_t173;
  const double _t175 = _hc14[0]*_hc6[1];
  const double _t176 = _t175*_t83;
  const double _t179 = _hc13[0]*_hc4[0];
  const double _t181 = _hc12[0]*_t180;
  const double _t182 = _t181*_t40;
  const double _t184 = _hc13[0]*_t141;
  const double _t185 = _hc4[0]*_t184;
  const double _t187 = _t141*_t85;
  const double _t188 = _hc13[0]*_t83;
  const double _t189 = _hc4[5]*_t4;
  const double _t191 = _hc13[2]*_t41;
  const double _t192 = _hc14[2]*_t43;
  const double _t193 = _hc14[1]*_hc6[1];
  const double _t194 = _t1*_t193*_t72;
  const double _t197 = _hc13[1]*_t92;
  const double _t198 = _hc4[0]*_t197;
  const double _t199 = _hc14[1]*_hc6[0];
  const double _t200 = _t199*_t92;
  const double _t208 = _hc10[7]*_t107;
  const double _t213 = _hc7[4]*_t107;
  const double _t215 = _hc7[5]*_t211 + _t110*_t214 + _t212*_t213;
  const double _t216 = 0.108e3*_t37;
  const double _t217 = _hc9[4]*_t107;
  const double _t218 = _hc8[1]*_t64;
  const double _t219 = _t135*_t40;
  const double _t225 = _hc4[0]*_t133;
  const double _t226 = _t131*_t199;
  const double _t227 = _t117*_t40;
  const double _t228 = _t118*_t193*_t40;
  const double _t236 = 0.108e3*_hc8[0];
  const double _t237 = _hc7[1]*_t236;
  const double _t238 = _t207*_t55;
  const double _t239 = _hc9[1]*_t236;
  const double _t240 = 0.84e2*_hc4[1]*_t184;
  const double _t243 = _hc7[2]*_t242 + _hc7[4]*_t241 + _t102*_t52;
  const double _t250 = _hc7[3]*_t249;
  const double _t251 = _hc7[5]*_t248;

  const double zk = 0.2e1*my_piecewise3(_t35, 0, _hc11[0]*(_hc10[0] - _t45*(_hc7[0]*_t40*(0.54e2*_hc2[0] + _hc3[0]*_t42 + _hc5[0]*_t44) - _t39)));
  const double dF_dna = 0.2e1*_t106*na + 0.2e1*my_piecewise3(_t35, 0, _hc11[0]*(_hc10[0] - 0.1e1 / 0.54e2*_t47));
  const double dF_dgaa = _t137*_t138;
  const double dF_dla = _t140;
  const double dF_dta = _t138*_t144;
  const double d2F_dna2 = 0.4e1*_t106 + 0.2e1*na*my_piecewise3(_t35, 0, (0.1e1 / 0.243e3)*_hc11[3]*_t32*_t48*_t50 + (0.1e1 / 0.1944e4)*_hc11[5]*_t101*_t146*_t48 - 0.1e1 / 0.1944e4*_t105*(-0.4320e4*_hc10[1]*_t151 - 0.3024e4*_t152*_t99 - 0.1080e4*_t154*(_hc10[2]*_t60 + _hc10[7]*_t51) - 0.432e3*_t156*(_hc10[7]*_t60 + _hc10[9]*_t51) + p->cam_beta*(0.2e1*_hc7[0]*_t40*(0.486e3*_hc12[1]*_t206 + 0.486e3*_hc12[2]*_t190 + 0.6860e4*_t120*_t165 - 0.3024e4*_t122*_t165 + _t126*_t152*_t40*(0.10e2*_hc4[1]*_t54 + 0.7e1*_hc4[3]*_t1 + 0.4e1*_t189*gaa) - 0.1344e4*_t156*_t188*_t89 + 0.3920e4*_t171*_t172 - 0.1728e4*_t171*_t174 - 0.31360e5*_t171*_t176 + 0.5184e4*_t171*_t182 - 0.2688e4*_t178*_t179 - 0.15680e5*_t178*_t85 - 0.4704e4*_t179*_t183 - 0.27440e5*_t183*_t85 + 0.13440e5*_t185*_t186 + 0.78400e5*_t186*_t187 + 0.378e3*_t190*_t191 + 0.2205e4*_t190*_t192 - 0.5880e4*_t194*_t92 + 0.2592e4*_t195*_t93 + 0.4032e4*_t196*_t198 + 0.23520e5*_t196*_t200 - 0.252e3*_t197*_t90 + 0.378e3*_t206*_t94 + 0.2205e4*_t206*_t96) - _hc8[1]*_t130*_t162*_t36*_t61 - _hc8[2]*_hc9[0]*_t101*_t147*_t160*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(_t21 * _t21)) - 0.216e3*_t112*(_hc9[1]*_t164 + _hc9[3]*_t166 + _t167*(_hc9[2]*_t60 + _hc9[4]*_t51) + _t168*(_hc9[4]*_t60 + _hc9[5]*_t51)) - 0.216e3*_t155*_t161*_t55 - 0.72e2*_t157*_t159*_t36*_t66 - _t162*_t163*_t55 - 0.216e3*_t169*_t37 + 0.4e1*_t169*_t40*_t46 - 0.4e1*_t170*_t70)) + (0.1e1 / 0.486e3)*_t49*(_t104 + p->cam_beta*(_t113*_t63 + _t147*_t68 + _t148*_t98 + _t38*_t70 - _t71)));
  const double d2F_dna_dgaa = 0.2e1*_t137 + 0.2e1*na*my_piecewise3(_t35, 0, -0.1e1 / 0.648e3*_t105*(0.216e3*_hc10[9]*_t150 + _t100*_t108 + _t207*_t208*_t209 + p->cam_beta*(_hc8[0]*_t114*_t210*_t55 + 0.9e1*_t101*_t110*_t163 - _t101*_t114*_t130*_t218 + _t110*_t161*_t210 + _t111*_t170 + _t148*(0.324e3*_hc12[1]*_t231 + 0.324e3*_hc12[2]*_t232 + _hc13[1]*_t227*_t95 + _hc4[3]*_t222*_t79 - _hc6[2]*_t220*_t73 - _t107*_t74 + _t107*_t75*_t78 + _t124*_t126*_t150*_t89 + _t124*_t81 + _t124*_t87 - 0.504e3*_t125*_t198 - 0.2940e4*_t125*_t200 - _t126*_t72*(_t116 + _t189) - 0.1960e4*_t131*_t194 + 0.864e3*_t132*_t195 - _t134*_t90 + _t15*_t221*_t77 + 0.7840e4*_t175*_t222 - 0.1296e4*_t181*_t220 - 0.3360e4*_t185*_t224 - 0.19600e5*_t187*_t224 + 0.252e3*_t191*_t232 + 0.1470e4*_t192*_t232 + 0.1344e4*_t196*_t225 + 0.7840e4*_t196*_t226 + _t223*_t80 + _t223*_t86 + _t228*_t97 - 0.324e3*_t229*_t93 + 0.252e3*_t231*_t94 + 0.1470e4*_t231*_t96) + _t215*_t216 - 0.2e1*_t215*_t69 - _t219*_t70 - 0.108e3*_t57*(_hc9[5]*_t211 + _t114*_t214 + _t212*_t217))) - 0.1e1 / 0.648e3*_t136*_t49);
  const double d2F_dna_dla = 0.2e1*_t139*(na + 0.1e1);
  const double d2F_dna_dta = 0.2e1*_t144 + 0.2e1*na*my_piecewise3(_t35, 0, -0.1e1 / 0.162e3*_hc11[0]*(_hc10[2]*_t209*_t235 + 0.432e3*_hc10[7]*_t234 + _t103 + p->cam_beta*(_hc7[1]*_t170*_t29 + 0.9e1*_hc7[1]*_t244*_t66 - _hc9[1]*_t218*_t244 + 0.42e2*_t142*(0.32e2*_hc13[0]*_t234*_t75 - _hc13[0]*_t245 + 0.3e1*_t197*_t29) + _t207*_t237*_t61 + _t238*_t239 - _t238*_t240 + _t243*_t38 - _t243*_t69 - _t58*(_hc9[1]*_t245 + _hc9[2]*_t242 + _hc9[4]*_t241))) - 0.1e1 / 0.162e3*_hc11[3]*_t160*_t233*_t31*(0.54e2*_hc10[1] + _t143*p->cam_beta));
  const double d2F_dgaa2 = _t138*my_piecewise3(_t35, 0, -0.1e1 / 0.216e3*_hc11[0]*(_hc10[6]*_t109*_t246 - 0.54e2*_hc10[9]*_t248 + p->cam_beta*(-_hc7[3]*_hc9[3]*_t236*_t248 + _hc9[3]*_t113*_t249 - _hc9[5]*_t113*_t248 + 0.2e1*_t111*_t219 + _t148*(0.216e3*_hc12[1]*_t259 + 0.216e3*_hc12[2]*_t257 - _hc4[3]*_t115*_t249 - 0.336e3*_hc4[3]*_t188*_t248 + _hc4[5]*_t115*_t248 - _t121*_t249 - 0.672e3*_t125*_t225 - 0.3920e4*_t125*_t226 + _t127*_t254 - _t127*_t255 + _t128*_t254 - _t128*_t255 + 0.980e3*_t131*_t228 - 0.432e3*_t132*_t229 + 0.168e3*_t133*_t227 + 0.245e3*_t172*_t248 + 0.108e3*_t173*_t253 - 0.108e3*_t174*_t248 - 0.1960e4*_t176*_t248 + 0.324e3*_t182*_t248 + 0.840e3*_t185*_t256 + 0.4900e4*_t187*_t256 + 0.168e3*_t191*_t257 + 0.980e3*_t192*_t257 + 0.168e3*_t259*_t94 + 0.980e3*_t259*_t96) + _t250*_t38 - _t250*_t69 - _t251*_t38 + _t251*_t69)));
  const double d2F_dgaa_dla = _t140;
  const double d2F_dgaa_dta = _t138*my_piecewise3(_t35, 0, _hc11[0]*(_t208*_t233 - 0.1e1 / 0.108e3*p->cam_beta*(0.84e2*_hc13[0]*_hc4[1]*_hc7[3]*_t107*_t141*_t233 + 0.84e2*_hc4[1]*_hc7[0]*_t141*(-0.4e1*_hc13[0]*_t107*_t233*_t75 + _t133*_t29) + _hc7[1]*_t135*_t27*_t28*_t40 + 0.2e1*_hc7[4]*_t107*_t233*_t40*_t46 - _t110*_t233*_t239 - 0.108e3*_t112*_t217*_t233 - _t114*_t233*_t237 - _t213*_t216*_t233)));
  const double d2F_dla2 = _t140;
  const double d2F_dla_dta = _t140;
  const double d2F_dta2 = _t138*my_piecewise3(_t35, 0, _t105*_t152*(_hc10[2] + _t45*(-_hc7[1]*_t240 + _hc7[2]*_t38 - _hc7[2]*_t69 + _hc9[1]*_t237 + _hc9[2]*_t113)));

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
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = -nb;
  const double _t3 = _t2 + na;
  const double _t4 = na + nb;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t9 = POW_1_3(p->zeta_threshold);
  const double _t11 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega;
  const double _t12 = -1.0*_t11;
  const double _t13 = (M_CBRTPI * M_CBRTPI);
  const double _t14 = POW_1_3(_t4);
  const double _t15 = 6.0e-10*_t13*_t14;
  const double _t16 = (0.1e1 / (_t14));
  const double _t17 = _t16/_t13;
  const double _t18 = 0.16666666666666666*_t17;
  const double _t19 = -p->zeta_threshold;
  const double _t20 = (0.1e1 / 0.6e1)*_t11*_t17;
  const double _t23 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t24 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t16/M_CBRTPI;
  const double _t25 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t31 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t33 = (0.1e1 / 0.54e2)*p->cam_beta;
  double _hc0[3];
  tm_f0(p, _t1, _hc0);
  double _hc1[3];
  z_thr(p, _t6, _hc1);
  double _hc2[3];
  z_thr(p, _t6, _hc2);
  const double _t7 = (0.1e1 / ((_hc0[0])));
  const double _t8 = _hc1[0] + 0.1e1;
  const double _t10 = my_piecewise3(_t8 <= p->zeta_threshold, _t9, POW_1_3(_t8));
  const double _t21 = _t20/my_piecewise3(_t19 + _t8 <= 0, _t9, POW_1_3(_hc2[0] + 0.1e1));
  const double _t22 = my_piecewise3(_t18*_t7*(_hc0[0]*_t10*_t15 + _t12)/_t10 > 0, 1.0e-10, _t21*_t7);
  const double _t34 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  double _hc3[3];
  attenuation_erf(p, _t22, _hc3);
  double _hc4[3];
  attenuation_erf_f2(p, _t22, _hc4);
  double _hc5[6];
  js18_G(p, _t1, _t23, _hc5);
  double _hc6[3];
  attenuation_erf_f3(p, _t22, _hc6);
  double _hc7[3];
  js18_H(p, _t1, _hc7);
  double _hc8[6];
  tm_w(p, _t1, _t23, _hc8);
  double _hc9[3];
  attenuation_erf(p, _t21, _hc9);
  double _hc10[6];
  tm_fx_SC(p, _t1, _t23, _hc10);
  double _hc11[10];
  tm_f(p, _t1, 0, _t23, _hc11);
  double _hc12[6];
  lda_x_spin(p, _t24, _hc2[0], _hc12);
  double _hc13[3];
  tm_f0(p, _t25, _hc13);
  double _hc14[3];
  z_thr(p, -_t3*_t5, _hc14);
  double _hc15[3];
  z_thr(p, -_t6, _hc15);
  const double _t26 = (0.1e1 / ((_hc13[0])));
  const double _t27 = _hc14[0] + 0.1e1;
  const double _t28 = my_piecewise3(_t27 <= p->zeta_threshold, _t9, POW_1_3(_t27));
  const double _t29 = _t20/my_piecewise3(_t19 + _t27 <= 0, _t9, POW_1_3(_hc15[0] + 0.1e1));
  const double _t30 = my_piecewise3(_t18*_t26*(_hc13[0]*_t15*_t28 + _t12)/_t28 > 0, 1.0e-10, _t26*_t29);
  const double _t32 = (0.1e1 / ((_hc13[0]) * (_hc13[0])));
  double _hc16[3];
  attenuation_erf(p, _t30, _hc16);
  double _hc17[3];
  attenuation_erf_f2(p, _t30, _hc17);
  double _hc18[6];
  js18_G(p, _t25, _t31, _hc18);
  double _hc19[3];
  attenuation_erf_f3(p, _t30, _hc19);
  double _hc20[3];
  js18_H(p, _t25, _hc20);
  double _hc21[6];
  tm_w(p, _t25, _t31, _hc21);
  double _hc22[3];
  attenuation_erf(p, _t29, _hc22);
  double _hc23[6];
  tm_fx_SC(p, _t25, _t31, _hc23);
  double _hc24[10];
  tm_f(p, _t25, 0, _t31, _hc24);
  double _hc25[6];
  lda_x_spin(p, _t24, _hc15[0], _hc25);

  const double zk = my_piecewise3(-_t2 - p->dens_threshold <= 0, 0, _hc25[0]*(_hc24[0] - _t33*(_hc21[0]*_t32*(0.54e2*_hc16[0] + 0.42e2*_hc17[0]*_hc18[0]*_t32 + 0.245e3*_hc19[0]*_hc20[0]*_t32) - 0.54e2*_hc22[0]*_hc23[0]*(_hc21[0] - 0.1e1)))) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc12[0]*(_hc11[0] + _t33*(0.54e2*_hc10[0]*_hc9[0]*(_hc8[0] - 0.1e1) - _hc8[0]*_t34*(0.54e2*_hc3[0] + 0.42e2*_hc4[0]*_hc5[0]*_t34 + 0.245e3*_hc6[0]*_hc7[0]*_t34))));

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
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = na + nb;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega;
  const double _t10 = -1.0*_t9;
  const double _t11 = (M_CBRTPI * M_CBRTPI);
  const double _t12 = POW_1_3(_t6);
  const double _t13 = _t11*_t12;
  const double _t14 = 6.0e-10*_t13;
  const double _t16 = POW_1_3(p->zeta_threshold);
  const double _t19 = (0.1e1 / (_t12));
  const double _t20 = _t19/_t11;
  const double _t21 = 0.16666666666666666*_t20;
  const double _t24 = -p->zeta_threshold;
  const double _t28 = _t20*_t9;
  const double _t29 = (0.1e1 / 0.6e1)*_t28;
  const double _t33 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = _t33*ta;
  const double _t35 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t36 = (0.1e1 / 0.2e1)*_t19*_t35;
  const double _t37 = sqrt(gbb);
  const double _t38 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t39 = _t37*_t38;
  const double _t51 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t52 = _t51*tb;
  const double _t53 = -0.16666666666666666*_t9;
  const double _t54 = 9.9999999999999991e-11*_t13;
  const double _t55 = 1.0*_t20;
  const double _t60 = -_t4 - p->dens_threshold <= 0;
  const double _t70 = (0.1e1 / 0.54e2)*p->cam_beta;
  const double _t71 = -p->dens_threshold + na <= 0;
  const double _t82 = _t35/(_t6 * POW_1_3(_t6));
  const double _t84 = _t8 - 0.1e1;
  const double _t85 = 0.6e1*_t84;
  const double _t95 = (0.1e1 / 0.18e2)*_t28;
  const double _t97 = 0.6e1*p->cam_beta;
  const double _t104 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t105 = _t1*_t104;
  const double _t106 = 0.4e1*_t1;
  const double _t107 = 0.5e1*ta/POW_1_3(na);
  const double _t127 = _t8 + 0.1e1;
  const double _t128 = 0.6e1*_t127;
  const double _t130 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t131 = _t130*_t37;
  const double _t132 = 0.4e1*_t37;
  const double _t133 = 0.5e1*tb/POW_1_3(nb);
  const double _t148 = _t2/_t1;
  const double _t153 = (0.1e1 / 0.12e2)*_t28;
  const double _t155 = (0.1e1 / (_t37));
  const double _t156 = _t155*_t38;
  double _hc0[3];
  tm_f0(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, _t8, _hc1);
  double _hc2[3];
  z_thr(p, _t8, _hc2);
  const double _t15 = _hc1[0] + 0.1e1;
  const double _t17 = my_piecewise3(_t15 <= p->zeta_threshold, _t16, POW_1_3(_t15));
  const double _t18 = _hc0[0]*_t17;
  const double _t22 = (0.1e1 / ((_hc0[0])));
  const double _t23 = _t22/_t17;
  const double _t25 = _t15 + _t24 <= 0;
  const double _t26 = _hc2[0] + 0.1e1;
  const double _t27 = (0.1e1 / ((my_piecewise3(_t25, _t16, POW_1_3(_t26)))));
  const double _t30 = _t27*_t29;
  const double _t31 = _t22*_t30;
  const double _t32 = my_piecewise3(_t21*_t23*(_t10 + _t14*_t18) > 0, 1.0e-10, _t31);
  const double _t56 = _t23*_t55*(_t18*_t54 + _t53) > 0;
  const double _t57 = my_piecewise3(_t56, 1.0e-10, _t31);
  const double _t76 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t77 = 0.42e2*_t76;
  const double _t99 = _hc2[1]*_t7;
  const double _t111 = (0.1e1 / 0.3e1)*_t99/(POW_1_3(_t26) * POW_1_3(_t26));
  const double _t112 = 0.3e1*_t27;
  const double _t113 = _t112*my_piecewise3(_t25, 0, -_t111*_t84) + _t7;
  const double _t118 = _hc0[1]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t122 = _t22*_t27*_t95;
  const double _t123 = my_piecewise3(_t56, 0, _t122*(0.4e1*_hc0[1]*_t1*_t104*_t22 - _t113));
  const double _t129 = _t112*my_piecewise3(_t25, 0, -_t111*_t127) + _t7;
  const double _t154 = my_piecewise3(_t56, 0, -_hc0[1]*_t148*_t153*_t27*_t76);
  double _hc3[3];
  attenuation_erf(p, _t32, _hc3);
  double _hc4[3];
  attenuation_erf_f2(p, _t32, _hc4);
  double _hc5[6];
  js18_G(p, _t3, _t34, _hc5);
  double _hc6[3];
  attenuation_erf_f3(p, _t32, _hc6);
  double _hc7[3];
  js18_H(p, _t3, _hc7);
  double _hc8[6];
  tm_w(p, _t3, _t34, _hc8);
  double _hc9[3];
  attenuation_erf(p, _t30, _hc9);
  double _hc10[6];
  tm_fx_SC(p, _t3, _t34, _hc10);
  double _hc11[10];
  tm_f(p, _t3, 0, _t34, _hc11);
  double _hc12[6];
  lda_x_spin(p, _t36, _hc2[0], _hc12);
  double _hc13[3];
  tm_f0(p, _t39, _hc13);
  double _hc14[3];
  z_thr(p, -_t5*_t7, _hc14);
  double _hc15[3];
  z_thr(p, -_t8, _hc15);
  const double _t40 = _hc14[0] + 0.1e1;
  const double _t41 = my_piecewise3(_t40 <= p->zeta_threshold, _t16, POW_1_3(_t40));
  const double _t42 = _hc13[0]*_t41;
  const double _t43 = (0.1e1 / ((_hc13[0])));
  const double _t44 = _t43/_t41;
  const double _t45 = _t24 + _t40 <= 0;
  const double _t46 = _hc15[0] + 0.1e1;
  const double _t47 = (0.1e1 / ((my_piecewise3(_t45, _t16, POW_1_3(_t46)))));
  const double _t48 = _t29*_t47;
  const double _t49 = _t43*_t48;
  const double _t50 = my_piecewise3(_t21*_t44*(_t10 + _t14*_t42) > 0, 1.0e-10, _t49);
  const double _t58 = _t44*_t55*(_t42*_t54 + _t53) > 0;
  const double _t59 = my_piecewise3(_t58, 1.0e-10, _t49);
  const double _t65 = (0.1e1 / ((_hc13[0]) * (_hc13[0])));
  const double _t66 = 0.42e2*_t65;
  const double _t72 = 0.54e2*_hc9[0];
  const double _t73 = _hc8[0] - 0.1e1;
  const double _t74 = _hc10[0]*_t73;
  const double _t75 = _t72*_t74;
  const double _t78 = _hc5[0]*_t77;
  const double _t79 = _hc7[0]*_t76;
  const double _t80 = 0.245e3*_t79;
  const double _t81 = _hc8[0]*_t76;
  const double _t86 = _hc15[1]*_t7;
  const double _t91 = (0.1e1 / 0.3e1)*_t86/(POW_1_3(_t46) * POW_1_3(_t46));
  const double _t92 = 0.3e1*_t47;
  const double _t93 = _t7 + _t92*my_piecewise3(_t45, 0, _t84*_t91);
  const double _t96 = _t43*_t47*_t95;
  const double _t98 = _hc12[3]*_t82;
  const double _t100 = _hc12[1]*_t99;
  const double _t108 = _hc8[1]*_t107 + _hc8[3]*_t106;
  const double _t109 = -_t73;
  const double _t114 = _hc9[1]*_t28;
  const double _t116 = _hc7[1]*_t76;
  const double _t120 = _hc7[0]*_t118;
  const double _t137 = _t7 + _t92*my_piecewise3(_t45, 0, _t127*_t91);
  const double _t141 = _hc13[1]/((_hc13[0]) * (_hc13[0]) * (_hc13[0]));
  const double _t145 = my_piecewise3(_t58, 0, _t96*(0.4e1*_hc13[1]*_t130*_t37*_t43 - _t137));
  const double _t149 = _hc10[0]*_t72;
  const double _t150 = _hc8[3]*_t148;
  const double _t151 = _t72*_t73;
  const double _t160 = my_piecewise3(_t58, 0, -_hc13[1]*_t153*_t156*_t47*_t65);
  double _hc16[3];
  attenuation_erf(p, _t50, _hc16);
  double _hc17[3];
  attenuation_erf_f2(p, _t50, _hc17);
  double _hc18[6];
  js18_G(p, _t39, _t52, _hc18);
  double _hc19[3];
  attenuation_erf_f3(p, _t50, _hc19);
  double _hc20[3];
  js18_H(p, _t39, _hc20);
  double _hc21[6];
  tm_w(p, _t39, _t52, _hc21);
  double _hc22[3];
  attenuation_erf(p, _t48, _hc22);
  double _hc23[6];
  tm_fx_SC(p, _t39, _t52, _hc23);
  double _hc24[10];
  tm_f(p, _t39, 0, _t52, _hc24);
  double _hc25[6];
  lda_x_spin(p, _t36, _hc15[0], _hc25);
  double _hc26[3];
  attenuation_erf(p, _t57, _hc26);
  double _hc27[3];
  attenuation_erf_f2(p, _t57, _hc27);
  double _hc28[3];
  attenuation_erf_f3(p, _t57, _hc28);
  double _hc29[3];
  attenuation_erf(p, _t59, _hc29);
  double _hc30[3];
  attenuation_erf_f2(p, _t59, _hc30);
  double _hc31[3];
  attenuation_erf_f3(p, _t59, _hc31);
  const double _t61 = 0.54e2*_hc22[0];
  const double _t62 = _hc21[0] - 0.1e1;
  const double _t63 = _hc23[0]*_t62;
  const double _t64 = _t61*_t63;
  const double _t67 = _hc18[0]*_t66;
  const double _t68 = _hc20[0]*_t65;
  const double _t69 = 0.245e3*_t68;
  const double _t83 = -_hc25[3]*_t82;
  const double _t87 = _hc25[1]*_t86;
  const double _t88 = 0.54e2*_hc29[0] + _hc30[0]*_t67 + _hc31[0]*_t69;
  const double _t89 = p->cam_beta*(_hc21[0]*_t65*_t88 - _t64);
  const double _t90 = 0.54e2*_hc24[0] - _t89;
  const double _t94 = _hc22[1]*_t28;
  const double _t101 = 0.54e2*_hc26[0] + _hc27[0]*_t78 + _hc28[0]*_t80;
  const double _t102 = -_hc8[0]*_t101*_t76 + _t75;
  const double _t103 = 0.54e2*_hc11[0] + _t102*p->cam_beta;
  const double _t110 = _t101*_t76;
  const double _t115 = _hc28[0]*_t105;
  const double _t117 = _hc0[1]*_hc26[0]*_t22;
  const double _t119 = _hc27[0]*_hc5[0]*_t118;
  const double _t121 = _hc27[0]*_t77;
  const double _t124 = _hc27[1]*_hc5[0]*_t76;
  const double _t125 = _hc28[1]*_t79;
  const double _t126 = my_piecewise3(_t60, 0, _hc25[0]*(_hc24[0] - 0.1e1 / 0.54e2*_t89)) + my_piecewise3(_t71, 0, _hc12[0]*(_hc11[0] + _t102*_t70));
  const double _t134 = _hc21[1]*_t133 + _hc21[3]*_t132;
  const double _t135 = -_t62;
  const double _t136 = _t65*_t88;
  const double _t138 = _hc31[0]*_t131;
  const double _t139 = _hc20[1]*_t65;
  const double _t140 = _hc13[1]*_hc29[0]*_t43;
  const double _t142 = _hc18[0]*_hc30[0]*_t141;
  const double _t143 = _hc20[0]*_t141;
  const double _t144 = _hc30[0]*_t66;
  const double _t146 = _hc18[0]*_hc30[1]*_t65;
  const double _t147 = _hc31[1]*_t68;
  const double _t152 = _hc28[0]*_t148;
  const double _t157 = _hc23[0]*_t61;
  const double _t158 = _t61*_t62;
  const double _t159 = _hc31[0]*_t156;

  const double zk = my_piecewise3(_t60, 0, _hc25[0]*(_hc24[0] - _t70*(_hc21[0]*_t65*(0.54e2*_hc16[0] + _hc17[0]*_t67 + _hc19[0]*_t69) - _t64))) + my_piecewise3(_t71, 0, _hc12[0]*(_hc11[0] + _t70*(_t75 - _t81*(0.54e2*_hc3[0] + _hc4[0]*_t78 + _hc6[0]*_t80))));
  const double dF_dna = _t126 + _t6*(my_piecewise3(_t60, 0, -0.1e1 / 0.324e3*_hc25[0]*_t97*(_hc21[0]*_t65*(0.54e2*_hc29[1] + _hc30[1]*_t67 + _hc31[1]*_t69)*my_piecewise3(_t58, 0, -_t93*_t96) + _t63*_t92*_t93*_t94) + (0.1e1 / 0.324e3)*_t90*(_t83 + _t85*_t87)) + my_piecewise3(_t71, 0, -0.1e1 / 0.162e3*_hc12[0]*(0.270e3*_hc11[1]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.216e3*_hc11[6]*_t105 + p->cam_beta*(0.54e2*_hc10[0]*_hc9[0]*_t104*_t108 - 0.9e1*_hc10[0]*_t109*_t113*_t114*_t27 + _hc8[0]*_t76*(0.162e3*_hc26[1]*_t123 - _t104*_t121*(_hc5[1]*_t107 + _hc5[3]*_t106) + 0.432e3*_t105*_t117 + 0.672e3*_t105*_t119 - 0.980e3*_t115*_t116 + 0.3920e4*_t115*_t120 + 0.126e3*_t123*_t124 + 0.735e3*_t123*_t125) - _t104*_t108*_t110 - _t104*_t109*_t72*(_hc10[1]*_t107 + _hc10[3]*_t106))) - 0.1e1 / 0.324e3*_t103*(_t100*_t85 + _t98)));
  const double dF_dnb = _t126 + _t6*(my_piecewise3(_t60, 0, -0.1e1 / 0.162e3*_hc25[0]*(0.270e3*_hc24[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.216e3*_hc24[6]*_t131 + p->cam_beta*(_hc21[0]*_t65*(0.162e3*_hc29[1]*_t145 - _t130*_t144*(_hc18[1]*_t133 + _hc18[3]*_t132) + 0.432e3*_t131*_t140 + 0.672e3*_t131*_t142 - 0.980e3*_t138*_t139 + 0.3920e4*_t138*_t143 + 0.126e3*_t145*_t146 + 0.735e3*_t145*_t147) + 0.54e2*_hc22[0]*_hc23[0]*_t130*_t134 - 0.9e1*_hc23[0]*_t135*_t137*_t47*_t94 - _t130*_t134*_t136 - _t130*_t135*_t61*(_hc23[1]*_t133 + _hc23[3]*_t132))) + (0.1e1 / 0.324e3)*_t90*(_t128*_t87 + _t83)) + my_piecewise3(_t71, 0, -0.1e1 / 0.324e3*_hc12[0]*_t97*(_t112*_t114*_t129*_t74 + _t81*(0.54e2*_hc26[1] + _hc27[1]*_t78 + _hc28[1]*_t80)*my_piecewise3(_t56, 0, -_t122*_t129)) - 0.1e1 / 0.324e3*_t103*(_t100*_t128 + _t98)));
  const double dF_dgaa = _t6*my_piecewise3(_t71, 0, (0.1e1 / 0.108e3)*_hc12[0]*(0.54e2*_hc11[6]*_t148 + p->cam_beta*(_hc10[3]*_t148*_t151 - _t110*_t150 + _t149*_t150 - _t81*(0.108e3*_hc26[1]*_t154 + _hc5[3]*_t121*_t148 + 0.245e3*_t116*_t152 - 0.108e3*_t117*_t148 - 0.168e3*_t119*_t148 - 0.980e3*_t120*_t152 + 0.84e2*_t124*_t154 + 0.490e3*_t125*_t154))));
  const double dF_dgab = 0;
  const double dF_dgbb = _t6*my_piecewise3(_t60, 0, (0.1e1 / 0.108e3)*_hc25[0]*(0.54e2*_hc24[6]*_t156 - p->cam_beta*(_hc21[0]*_t65*(_hc18[3]*_t144*_t156 + 0.108e3*_hc29[1]*_t160 + 0.245e3*_t139*_t159 - 0.108e3*_t140*_t156 - 0.168e3*_t142*_t156 - 0.980e3*_t143*_t159 + 0.84e2*_t146*_t160 + 0.490e3*_t147*_t160) + _hc21[3]*_t155*_t38*_t65*_t88 - _hc21[3]*_t156*_t157 - _hc23[3]*_t156*_t158)));
  const double dF_dla = _t6*my_piecewise3(_t71, 0, 0);
  const double dF_dlb = _t6*my_piecewise3(_t60, 0, 0);
  const double dF_dta = _t6*my_piecewise3(_t71, 0, _hc12[0]*_t33*(_hc11[1] + _t70*(_hc10[1]*_t151 - _hc8[1]*_t110 + _hc8[1]*_t149 - 0.42e2*_hc27[0]*_hc5[1]*_hc8[0]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])))));
  const double dF_dtb = _t6*my_piecewise3(_t60, 0, _hc25[0]*_t51*(_hc24[1] + _t70*(-_hc21[1]*_t136 + _hc21[1]*_t157 + _hc23[1]*_t158 - 0.42e2*_hc18[1]*_hc21[0]*_hc30[0]/((_hc13[0]) * (_hc13[0]) * (_hc13[0]) * (_hc13[0])))));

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
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = na + nb;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega;
  const double _t10 = -1.0*_t9;
  const double _t11 = (M_CBRTPI * M_CBRTPI);
  const double _t12 = POW_1_3(_t6);
  const double _t13 = _t11*_t12;
  const double _t14 = 6.0e-10*_t13;
  const double _t16 = POW_1_3(p->zeta_threshold);
  const double _t19 = (0.1e1 / (_t12));
  const double _t20 = _t19/_t11;
  const double _t21 = 0.16666666666666666*_t20;
  const double _t24 = -p->zeta_threshold;
  const double _t29 = _t20*_t9;
  const double _t30 = (0.1e1 / 0.6e1)*_t29;
  const double _t34 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = _t34*ta;
  const double _t36 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t37 = (0.1e1 / 0.2e1)*_t19*_t36;
  const double _t38 = sqrt(gbb);
  const double _t39 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t40 = _t38*_t39;
  const double _t53 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t54 = _t53*tb;
  const double _t55 = -0.16666666666666666*_t9;
  const double _t56 = 9.9999999999999991e-11*_t13;
  const double _t57 = 1.0*_t20;
  const double _t62 = -_t4 - p->dens_threshold <= 0;
  const double _t72 = (0.1e1 / 0.54e2)*p->cam_beta;
  const double _t73 = -p->dens_threshold + na <= 0;
  const double _t84 = _t36/(_t6 * POW_1_3(_t6));
  const double _t86 = _t8 - 0.1e1;
  const double _t98 = (0.1e1 / 0.3e1)*_t7;
  const double _t109 = (0.1e1 / 0.18e2)*_t29;
  const double _t115 = 0.6e1*p->cam_beta;
  const double _t126 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t129 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t130 = 0.216e3*_t129;
  const double _t131 = 0.4e1*_t1;
  const double _t132 = (0.1e1 / (POW_1_3(na)));
  const double _t133 = 0.5e1*ta;
  const double _t134 = _t132*_t133;
  const double _t146 = -_t86;
  const double _t155 = _t1*_t129;
  const double _t159 = 0.432e3*_t1;
  const double _t190 = _t8 + 0.1e1;
  const double _t209 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t212 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t213 = 0.216e3*_t212;
  const double _t214 = 0.4e1*_t38;
  const double _t215 = (0.1e1 / (POW_1_3(nb)));
  const double _t216 = 0.5e1*tb;
  const double _t217 = _t215*_t216;
  const double _t233 = _t212*_t38;
  const double _t237 = 0.432e3*_t38;
  const double _t265 = (0.1e1 / (_t1));
  const double _t267 = 0.54e2*_t2;
  const double _t269 = _t2*_t265;
  const double _t288 = (0.1e1 / 0.12e2)*_t29;
  const double _t299 = (0.1e1 / (_t38));
  const double _t301 = 0.54e2*_t39;
  const double _t302 = _t299*_t39;
  const double _t331 = my_piecewise3(_t73, 0, 0);
  const double _t332 = _t331*_t6;
  const double _t333 = my_piecewise3(_t62, 0, 0);
  const double _t334 = _t333*_t6;
  const double _t348 = 0.8e1*_t36/(_t6 * _t6 * POW_1_3(_t6));
  const double _t351 = (0.1e1 / (_t6 * _t6));
  const double _t353 = 0.36e2*(_t86 * _t86);
  const double _t359 = 0.12e2*p->cam_beta;
  const double _t361 = M_CBRT3*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t364 = 0.4e1*_t351;
  const double _t366 = 0.6e1*_t7;
  const double _t370 = (0.1e1 / 0.9e1)*_t351;
  const double _t375 = (0.1e1 / 0.54e2)*_t29;
  const double _t378 = 0.18e2*p->cam_beta;
  const double _t387 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t388 = _t387*ta;
  const double _t389 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t390 = pow(na, -0.5e1);
  const double _t391 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t392 = 0.40e2*_t388;
  const double _t393 = _t1*_t389;
  const double _t394 = 0.28e2*_t393;
  const double _t396 = _t133*_t390;
  const double _t397 = _t131*_t391;
  const double _t409 = (_t146 * _t146);
  const double _t414 = 0.4e1*_t129;
  const double _t416 = _t391*gaa;
  const double _t447 = -0.4e1*_t351;
  const double _t451 = _t5/(_t6 * _t6 * _t6);
  const double _t453 = 0.36e2*_t190;
  const double _t493 = 0.36e2*(_t190 * _t190);
  const double _t497 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t498 = _t497*tb;
  const double _t499 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t500 = pow(nb, -0.5e1);
  const double _t501 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t502 = 0.40e2*_t498;
  const double _t503 = _t38*_t499;
  const double _t504 = 0.28e2*_t503;
  const double _t506 = _t216*_t500;
  const double _t507 = _t214*_t501;
  const double _t514 = 0.4e1*_t212;
  const double _t516 = _t501*gbb;
  const double _t541 = (0.1e1 / (na * na * na * na));
  const double _t543 = 0.270e3*ta;
  const double _t545 = 0.4e1*_t387;
  const double _t546 = _t265*_t414;
  const double _t547 = _t133*_t265*_t541;
  const double _t566 = (0.1e1 / 0.36e2)*_t29;
  const double _t582 = (0.1e1 / (nb * nb * nb * nb));
  const double _t584 = 0.270e3*tb;
  const double _t586 = 0.4e1*_t497;
  const double _t587 = _t299*_t514;
  const double _t588 = _t216*_t299*_t582;
  const double _t607 = _t6 + 0.1e1;
  const double _t608 = _t331*_t607;
  const double _t609 = _t333*_t607;
  const double _t611 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t615 = 0.5e1*_t126;
  const double _t616 = _t133*_t611;
  const double _t625 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t628 = 0.5e1*_t209;
  const double _t629 = _t216*_t625;
  const double _t632 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t633 = _t267*_t632;
  const double _t634 = (0.1e1 / (gaa));
  const double _t635 = _t126*_t634;
  const double _t636 = _t2*_t632;
  const double _t645 = _t2*_t634;
  const double _t647 = (0.1e1 / 0.24e2)*_t29;
  const double _t649 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t650 = _t301*_t649;
  const double _t651 = (0.1e1 / (gbb));
  const double _t652 = _t209*_t651;
  const double _t653 = _t39*_t649;
  const double _t662 = _t39*_t651;
  const double _t665 = (0.1e1 / (na * na * na));
  const double _t666 = _t265*_t665;
  const double _t669 = (0.1e1 / (nb * nb * nb));
  const double _t670 = _t299*_t669;
  double _hc0[3];
  tm_f0(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, _t8, _hc1);
  double _hc2[3];
  z_thr(p, _t8, _hc2);
  const double _t15 = _hc1[0] + 0.1e1;
  const double _t17 = my_piecewise3(_t15 <= p->zeta_threshold, _t16, POW_1_3(_t15));
  const double _t18 = _hc0[0]*_t17;
  const double _t22 = (0.1e1 / ((_hc0[0])));
  const double _t23 = _t22/_t17;
  const double _t25 = _t15 + _t24 <= 0;
  const double _t26 = _hc2[0] + 0.1e1;
  const double _t27 = my_piecewise3(_t25, _t16, POW_1_3(_t26));
  const double _t28 = (0.1e1 / (_t27));
  const double _t31 = _t28*_t30;
  const double _t32 = _t22*_t31;
  const double _t33 = my_piecewise3(_t21*_t23*(_t10 + _t14*_t18) > 0, 1.0e-10, _t32);
  const double _t58 = _t23*_t57*(_t18*_t56 + _t55) > 0;
  const double _t59 = my_piecewise3(_t58, 1.0e-10, _t32);
  const double _t78 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t79 = 0.42e2*_t78;
  const double _t119 = 0.6e1*_hc2[1];
  const double _t120 = _t119*_t86;
  const double _t147 = (0.1e1 / (POW_1_3(_t26) * POW_1_3(_t26)));
  const double _t148 = _hc2[1]*_t147*_t98;
  const double _t149 = my_piecewise3(_t25, 0, _t146*_t148);
  const double _t150 = 0.3e1*_t28;
  const double _t151 = _t149*_t150;
  const double _t152 = _t151 + _t7;
  const double _t153 = 0.9e1*_t28;
  const double _t154 = _t152*_t153;
  const double _t160 = _t129*_t22;
  const double _t161 = _hc0[1]*_t160;
  const double _t162 = _t159*_t161;
  const double _t163 = _hc0[1]*_t1;
  const double _t165 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t171 = _hc0[1]*_t165;
  const double _t172 = _t155*_t171;
  const double _t175 = _t22*_t28;
  const double _t176 = _t109*_t175;
  const double _t177 = my_piecewise3(_t58, 0, _t176*(0.4e1*_hc0[1]*_t1*_t129*_t22 - _t152));
  const double _t191 = _t119*_t190;
  const double _t195 = my_piecewise3(_t25, 0, -_t148*_t190);
  const double _t196 = _t150*_t195;
  const double _t197 = _t196 + _t7;
  const double _t198 = _t150*_t197;
  const double _t202 = my_piecewise3(_t58, 0, -_t176*_t197);
  const double _t278 = _hc0[1]*_t265;
  const double _t280 = _t2*_t22;
  const double _t281 = 0.108e3*_t280;
  const double _t285 = _t2*_t278;
  const double _t289 = _t28*_t78;
  const double _t290 = _t285*_t289;
  const double _t291 = my_piecewise3(_t58, 0, -_t288*_t290);
  const double _t336 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t381 = 0.72e2*_hc2[1];
  const double _t385 = _t120*_t7;
  const double _t401 = (0.1e1 / (_t27 * _t27));
  const double _t406 = (_t149 * _t149);
  const double _t407 = 0.18e2*_t401;
  const double _t408 = _t149*_t28;
  const double _t410 = 0.3e1*_hc2[2];
  const double _t411 = 0.2e1*((_hc2[1]) * (_hc2[1]))/_t26;
  const double _t412 = _t147*_t370;
  const double _t413 = _t153*my_piecewise3(_t25, 0, _t412*(_t120 + _t409*_t410 - _t409*_t411));
  const double _t418 = _hc0[2]*_t22;
  const double _t419 = _t416*_t418;
  const double _t422 = _hc0[2]*_t416;
  const double _t424 = ((_hc0[1]) * (_hc0[1]));
  const double _t425 = _t424*_t78;
  const double _t426 = _hc0[1]*_t22;
  const double _t428 = _t416*_t424;
  const double _t431 = 0.168e3*_t78;
  const double _t432 = (_t177 * _t177);
  const double _t435 = _t177*_t78;
  const double _t438 = _t1*_t161;
  const double _t440 = _hc0[1]*_t155;
  const double _t444 = 0.252e3*_t177;
  const double _t448 = 0.8e1*_t160;
  const double _t449 = _t175*_t375;
  const double _t450 = my_piecewise3(_t58, 0, _t449*(0.6e1*_t149*_t28*_t7 - _t163*_t448*_t7 + 0.32e2*_t391*_t424*_t78*gaa - _t394*_t426 + 0.18e2*_t401*_t406 - 0.24e2*_t408*_t438 - _t413 - 0.16e2*_t419 - _t447));
  const double _t475 = _t191*_t7;
  const double _t481 = my_piecewise3(_t25, 0, -_t148*_t86);
  const double _t482 = _t190*_t410;
  const double _t483 = _t190*_t411;
  const double _t484 = _t150*_t481*_t7 - _t153*my_piecewise3(_t25, 0, _t412*(_t119*_t8 + _t482*_t86 - _t483*_t86)) + _t195*_t407*_t481 + _t196*_t7 + _t364;
  const double _t487 = 0.980e3*_t202;
  const double _t490 = _t177*_t202;
  const double _t491 = _t195*_t28;
  const double _t492 = my_piecewise3(_t58, 0, _t449*(-_t131*_t161*_t7 - 0.12e2*_t438*_t491 + _t484));
  const double _t494 = -_t153*my_piecewise3(_t25, 0, _t190*_t412*(_t119 + _t482 - _t483)) + (_t195 * _t195)*_t407 + _t364 + _t366*_t491;
  const double _t495 = (_t202 * _t202);
  const double _t496 = my_piecewise3(_t58, 0, _t449*_t494);
  const double _t555 = _t165*_t387;
  const double _t556 = _hc0[1]*_t555;
  const double _t558 = _hc0[2]*_t555;
  const double _t559 = _t387*_t424;
  const double _t564 = _t278*_t280;
  const double _t567 = _t2*_t289;
  const double _t568 = my_piecewise3(_t58, 0, _t566*_t567*(_hc0[2]*_t414 + _t151*_t278 + _t278*_t7 + 0.4e1*_t278/na - _t424*_t448));
  const double _t579 = my_piecewise3(_t58, 0, _t197*_t290*_t566);
  const double _t581 = _t202*_t291;
  const double _t640 = _hc0[1]*_t632;
  const double _t642 = _hc0[2]*_t635;
  const double _t643 = _t424*_t635;
  const double _t644 = (_t291 * _t291);
  const double _t646 = 0.2e1*_t22;
  const double _t648 = my_piecewise3(_t58, 0, _t567*_t647*(-_hc0[2]*_t645 + _t424*_t645*_t646 + _t640));
  double _hc3[3];
  attenuation_erf(p, _t33, _hc3);
  double _hc4[3];
  attenuation_erf_f2(p, _t33, _hc4);
  double _hc5[6];
  js18_G(p, _t3, _t35, _hc5);
  double _hc6[3];
  attenuation_erf_f3(p, _t33, _hc6);
  double _hc7[3];
  js18_H(p, _t3, _hc7);
  double _hc8[6];
  tm_w(p, _t3, _t35, _hc8);
  double _hc9[3];
  attenuation_erf(p, _t31, _hc9);
  double _hc10[6];
  tm_fx_SC(p, _t3, _t35, _hc10);
  double _hc11[10];
  tm_f(p, _t3, 0, _t35, _hc11);
  double _hc12[6];
  lda_x_spin(p, _t37, _hc2[0], _hc12);
  double _hc13[3];
  tm_f0(p, _t40, _hc13);
  double _hc14[3];
  z_thr(p, -_t5*_t7, _hc14);
  double _hc15[3];
  z_thr(p, -_t8, _hc15);
  const double _t41 = _hc14[0] + 0.1e1;
  const double _t42 = my_piecewise3(_t41 <= p->zeta_threshold, _t16, POW_1_3(_t41));
  const double _t43 = _hc13[0]*_t42;
  const double _t44 = (0.1e1 / ((_hc13[0])));
  const double _t45 = _t44/_t42;
  const double _t46 = _t24 + _t41 <= 0;
  const double _t47 = _hc15[0] + 0.1e1;
  const double _t48 = my_piecewise3(_t46, _t16, POW_1_3(_t47));
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = _t30*_t49;
  const double _t51 = _t44*_t50;
  const double _t52 = my_piecewise3(_t21*_t45*(_t10 + _t14*_t43) > 0, 1.0e-10, _t51);
  const double _t60 = _t45*_t57*(_t43*_t56 + _t55) > 0;
  const double _t61 = my_piecewise3(_t60, 1.0e-10, _t51);
  const double _t67 = (0.1e1 / ((_hc13[0]) * (_hc13[0])));
  const double _t68 = 0.42e2*_t67;
  const double _t74 = _hc8[0] - 0.1e1;
  const double _t75 = _hc10[0]*_hc9[0];
  const double _t76 = 0.54e2*_t75;
  const double _t77 = _t74*_t76;
  const double _t80 = _hc5[0]*_t79;
  const double _t81 = _hc7[0]*_t78;
  const double _t82 = 0.245e3*_t81;
  const double _t83 = _hc8[0]*_t78;
  const double _t88 = 0.6e1*_hc15[1];
  const double _t89 = _t7*_t88;
  const double _t97 = (0.1e1 / (POW_1_3(_t47) * POW_1_3(_t47)));
  const double _t99 = _hc15[1]*_t97*_t98;
  const double _t100 = my_piecewise3(_t46, 0, _t86*_t99);
  const double _t101 = 0.3e1*_t49;
  const double _t102 = _t100*_t101;
  const double _t103 = _t102 + _t7;
  const double _t104 = _t101*_t103;
  const double _t110 = _t44*_t49;
  const double _t111 = _t109*_t110;
  const double _t112 = my_piecewise3(_t60, 0, -_t103*_t111);
  const double _t118 = _hc12[3]*_t84;
  const double _t121 = _hc12[1]*_t7;
  const double _t122 = _t118 + _t120*_t121;
  const double _t127 = 0.270e3*_hc11[1]*_t126;
  const double _t128 = _hc11[6]*_t1;
  const double _t135 = _hc8[1]*_t134 + _hc8[3]*_t131;
  const double _t136 = -_t74;
  const double _t137 = 0.54e2*_hc9[0];
  const double _t138 = _t136*_t137;
  const double _t139 = _hc10[1]*_t134 + _hc10[3]*_t131;
  const double _t140 = _t129*_t139;
  const double _t142 = _t129*_t135;
  const double _t143 = _hc9[1]*_t29;
  const double _t144 = _hc10[0]*_t136;
  const double _t145 = _t143*_t144;
  const double _t166 = _hc5[0]*_t165;
  const double _t167 = 0.672e3*_t166;
  const double _t173 = _hc5[1]*_t134 + _hc5[3]*_t131;
  const double _t174 = _t173*_t79;
  const double _t179 = _hc5[0]*_t78;
  const double _t186 = 0.2e1*_hc12[0];
  const double _t192 = _t118 + _t121*_t191;
  const double _t193 = _hc10[0]*_t74;
  const double _t194 = _t143*_t193;
  const double _t205 = _hc12[0]*_t115;
  const double _t207 = _t190*_t89;
  const double _t228 = my_piecewise3(_t46, 0, _t190*_t99);
  const double _t229 = _t101*_t228;
  const double _t230 = _t229 + _t7;
  const double _t231 = 0.9e1*_t49;
  const double _t232 = _t230*_t231;
  const double _t238 = _t212*_t44;
  const double _t239 = _hc13[1]*_t238;
  const double _t240 = _t237*_t239;
  const double _t241 = _hc13[1]*_t38;
  const double _t243 = (0.1e1 / ((_hc13[0]) * (_hc13[0]) * (_hc13[0])));
  const double _t249 = _hc13[1]*_t243;
  const double _t250 = _t233*_t249;
  const double _t253 = my_piecewise3(_t60, 0, _t111*(0.4e1*_hc13[1]*_t212*_t38*_t44 - _t230));
  const double _t266 = _hc11[6]*_t265;
  const double _t268 = _t266*_t267;
  const double _t270 = _hc8[3]*_t269;
  const double _t271 = _hc10[3]*_t265;
  const double _t272 = _hc9[0]*_t74;
  const double _t274 = _hc5[3]*_t265;
  const double _t275 = _t2*_t274;
  const double _t284 = _t166*_t2;
  const double _t297 = (0.1e1 / 0.108e3)*_hc12[0];
  const double _t311 = _hc13[1]*_t299;
  const double _t313 = _t39*_t44;
  const double _t314 = 0.108e3*_t313;
  const double _t318 = _t311*_t39;
  const double _t321 = _t49*_t67;
  const double _t322 = _t318*_t321;
  const double _t323 = my_piecewise3(_t60, 0, -_t288*_t322);
  const double _t335 = _hc10[1]*_t74;
  const double _t338 = _hc5[1]*_hc8[0];
  const double _t339 = 0.42e2*_t338;
  const double _t343 = (0.1e1 / ((_hc13[0]) * (_hc13[0]) * (_hc13[0]) * (_hc13[0])));
  const double _t350 = 0.72e2*_hc15[1];
  const double _t357 = _t86*_t89;
  const double _t360 = (0.1e1 / (_t48 * _t48));
  const double _t365 = 0.18e2*_t360;
  const double _t367 = _t366*_t49;
  const double _t368 = 0.2e1*((_hc15[1]) * (_hc15[1]))/_t47;
  const double _t369 = _t368*_t86;
  const double _t371 = _t370*_t97;
  const double _t372 = (_t100 * _t100)*_t365 + _t100*_t367 - _t231*my_piecewise3(_t46, 0, _t371*_t86*(0.3e1*_hc15[2]*_t86 - _t369 - _t88)) + _t364;
  const double _t374 = (_t112 * _t112);
  const double _t376 = _t110*_t375;
  const double _t377 = my_piecewise3(_t60, 0, _t372*_t376);
  const double _t379 = _hc12[3]*_t348;
  const double _t380 = _hc12[1]*_t351;
  const double _t382 = _t380*_t381;
  const double _t383 = _hc2[2]*_t380;
  const double _t384 = _hc12[5]*_t84;
  const double _t386 = _hc12[4]*_t84;
  const double _t395 = _hc8[4]*_t131;
  const double _t398 = _hc8[1]*_t392 + _hc8[3]*_t394 + _t396*(_hc8[2]*_t134 + _t395) + _t397*(_hc8[4]*_t134 + _hc8[5]*_t131);
  const double _t399 = _hc10[4]*_t131;
  const double _t400 = 0.108e3*_hc9[0];
  const double _t402 = _hc9[2]*_t361*_t401;
  const double _t403 = _t143*_t28;
  const double _t404 = 0.36e2*_t152*_t403;
  const double _t405 = _hc10[0]*_t142;
  const double _t430 = _hc5[5]*_t2;
  const double _t459 = _t100*_t228*_t365 + _t102*_t7 + _t229*_t7 - _t231*my_piecewise3(_t46, 0, _t371*(0.3e1*_hc15[2]*_t190*_t86 - _t190*_t369 - _t8*_t88)) + _t364;
  const double _t462 = 0.980e3*_t112;
  const double _t464 = _hc13[1]*_t233;
  const double _t470 = _t112*_t253;
  const double _t472 = _t239*_t38;
  const double _t473 = _t472*_t49;
  const double _t474 = my_piecewise3(_t60, 0, _t376*(-0.12e2*_t100*_t473 - _t214*_t239*_t7 + _t459));
  const double _t476 = _hc12[2]*_t475 + _t386;
  const double _t477 = _t379 + _t84*(_hc12[4]*_t475 + _t384);
  const double _t478 = 0.6e1*_t197*_t403;
  const double _t479 = _t193*_t402;
  const double _t485 = _t194*_t28;
  const double _t512 = (_t228 * _t228);
  const double _t513 = _t231*my_piecewise3(_t46, 0, _t190*_t371*(0.3e1*_hc15[2]*_t190 - _t190*_t368 - _t88));
  const double _t518 = _hc13[2]*_t44;
  const double _t519 = _t516*_t518;
  const double _t522 = _hc13[2]*_t516;
  const double _t524 = ((_hc13[1]) * (_hc13[1]));
  const double _t525 = _t524*_t67;
  const double _t526 = _hc13[1]*_t44;
  const double _t528 = _t516*_t524;
  const double _t531 = 0.168e3*_t67;
  const double _t532 = (_t253 * _t253);
  const double _t533 = _t253*_t67;
  const double _t537 = 0.8e1*_t238;
  const double _t538 = my_piecewise3(_t60, 0, _t376*(-0.24e2*_t228*_t473 + 0.6e1*_t228*_t49*_t7 - _t241*_t537*_t7 + 0.18e2*_t360*_t512 - _t447 + 0.32e2*_t501*_t524*_t67*gbb - _t504*_t526 - _t513 - 0.16e2*_t519));
  const double _t542 = _hc11[7]*_t541;
  const double _t544 = _t137*_t387;
  const double _t548 = _hc8[3]*_t546 + _hc8[4]*_t547 + _hc8[5]*_t545;
  const double _t549 = _t143*_t154;
  const double _t550 = _hc10[0]*_t549;
  const double _t551 = _t136*_t549;
  const double _t552 = _hc10[3]*_t269;
  const double _t572 = my_piecewise3(_t60, 0, _t103*_t322*_t566);
  const double _t574 = _t311*_t313;
  const double _t576 = _t112*_t323;
  const double _t577 = _t143*_t198;
  const double _t578 = _hc10[0]*_t577;
  const double _t595 = _t243*_t497;
  const double _t596 = _hc13[1]*_t595;
  const double _t598 = _hc13[2]*_t595;
  const double _t599 = _t497*_t524;
  const double _t600 = _t323*_t67;
  const double _t604 = _t321*_t39;
  const double _t605 = my_piecewise3(_t60, 0, _t566*_t604*(_hc13[2]*_t514 + _t229*_t311 + _t311*_t7 + 0.4e1*_t311/nb - _t524*_t537));
  const double _t606 = _t253*_t323;
  const double _t612 = _t137*_t541;
  const double _t617 = _hc8[1]*_t615 + _hc8[2]*_t616 + _t395*_t541;
  const double _t618 = _hc8[1]*_t34;
  const double _t620 = _t336*_t339;
  const double _t621 = _hc8[1]*_t78;
  const double _t637 = _hc8[3]*_t636;
  const double _t638 = _hc8[5]*_t635;
  const double _t639 = _t137*_t74;
  const double _t657 = _hc13[1]*_t649;
  const double _t659 = _hc13[2]*_t652;
  const double _t660 = _t524*_t652;
  const double _t661 = (_t323 * _t323);
  const double _t663 = 0.2e1*_t44;
  const double _t664 = my_piecewise3(_t60, 0, _t604*_t647*(-_hc13[2]*_t662 + _t524*_t662*_t663 + _t657));
  const double _t667 = _hc8[4]*_t666;
  const double _t668 = _t137*_t666;
  double _hc16[3];
  attenuation_erf(p, _t52, _hc16);
  double _hc17[3];
  attenuation_erf_f2(p, _t52, _hc17);
  double _hc18[6];
  js18_G(p, _t40, _t54, _hc18);
  double _hc19[3];
  attenuation_erf_f3(p, _t52, _hc19);
  double _hc20[3];
  js18_H(p, _t40, _hc20);
  double _hc21[6];
  tm_w(p, _t40, _t54, _hc21);
  double _hc22[3];
  attenuation_erf(p, _t50, _hc22);
  double _hc23[6];
  tm_fx_SC(p, _t40, _t54, _hc23);
  double _hc24[10];
  tm_f(p, _t40, 0, _t54, _hc24);
  double _hc25[6];
  lda_x_spin(p, _t37, _hc15[0], _hc25);
  double _hc26[3];
  attenuation_erf(p, _t59, _hc26);
  double _hc27[3];
  attenuation_erf_f2(p, _t59, _hc27);
  double _hc28[3];
  attenuation_erf_f3(p, _t59, _hc28);
  double _hc29[3];
  attenuation_erf(p, _t61, _hc29);
  double _hc30[3];
  attenuation_erf_f2(p, _t61, _hc30);
  double _hc31[3];
  attenuation_erf_f3(p, _t61, _hc31);
  const double _t63 = _hc21[0] - 0.1e1;
  const double _t64 = _hc22[0]*_hc23[0];
  const double _t65 = 0.54e2*_t64;
  const double _t66 = _t63*_t65;
  const double _t69 = _hc18[0]*_t68;
  const double _t70 = _hc20[0]*_t67;
  const double _t71 = 0.245e3*_t70;
  const double _t85 = -_hc25[3]*_t84;
  const double _t87 = _hc25[1]*_t86;
  const double _t90 = _t85 + _t87*_t89;
  const double _t91 = 0.54e2*_hc29[0] + _hc30[0]*_t69 + _hc31[0]*_t71;
  const double _t92 = p->cam_beta*(_hc21[0]*_t67*_t91 - _t66);
  const double _t93 = 0.54e2*_hc24[0] - _t92;
  const double _t94 = _hc23[0]*_t63;
  const double _t95 = _hc22[1]*_t29;
  const double _t96 = _t94*_t95;
  const double _t105 = _hc21[0]*_t67;
  const double _t106 = 0.54e2*_hc29[1];
  const double _t107 = _hc30[1]*_t69;
  const double _t108 = _hc31[1]*_t71;
  const double _t113 = _t112*(_t106 + _t107 + _t108);
  const double _t114 = _t104*_t96 + _t105*_t113;
  const double _t116 = _hc25[0]*_t115;
  const double _t117 = my_piecewise3(_t62, 0, -0.1e1 / 0.324e3*_t114*_t116 + (0.1e1 / 0.324e3)*_t90*_t93);
  const double _t123 = 0.54e2*_hc26[0] + _hc27[0]*_t80 + _hc28[0]*_t82;
  const double _t124 = -_hc8[0]*_t123*_t78 + _t77;
  const double _t125 = 0.54e2*_hc11[0] + _t124*p->cam_beta;
  const double _t141 = _t123*_t78;
  const double _t156 = _hc28[0]*_t78;
  const double _t157 = 0.980e3*_t156;
  const double _t158 = _hc7[1]*_t157;
  const double _t164 = _hc27[0]*_t129;
  const double _t168 = _t164*_t167;
  const double _t169 = _hc28[0]*_hc7[0];
  const double _t170 = 0.3920e4*_t169;
  const double _t178 = 0.162e3*_hc26[1];
  const double _t180 = _hc27[1]*_t179;
  const double _t181 = 0.126e3*_t180;
  const double _t182 = _hc28[1]*_t81;
  const double _t183 = 0.735e3*_t182;
  const double _t184 = _hc26[0]*_t162 - _t155*_t158 + _t163*_t168 - _t164*_t174 + _t170*_t172 + _t177*_t178 + _t177*_t181 + _t177*_t183;
  const double _t185 = _t127*ta + _t128*_t130 + p->cam_beta*(0.54e2*_hc10[0]*_hc9[0]*_t129*_t135 + _hc8[0]*_t184*_t78 - _t138*_t140 - _t141*_t142 - _t145*_t154);
  const double _t187 = my_piecewise3(_t73, 0, -0.1e1 / 0.324e3*_t122*_t125 - 0.1e1 / 0.324e3*_t185*_t186);
  const double _t188 = _t117 + _t187;
  const double _t189 = my_piecewise3(_t62, 0, _hc25[0]*(_hc24[0] - 0.1e1 / 0.54e2*_t92)) + my_piecewise3(_t73, 0, _hc12[0]*(_hc11[0] + _t124*_t72));
  const double _t199 = 0.54e2*_hc26[1];
  const double _t200 = _hc27[1]*_t80;
  const double _t201 = _hc28[1]*_t82;
  const double _t203 = _t202*(_t199 + _t200 + _t201);
  const double _t204 = _t194*_t198 + _t203*_t83;
  const double _t206 = my_piecewise3(_t73, 0, -0.1e1 / 0.324e3*_t125*_t192 - 0.1e1 / 0.324e3*_t204*_t205);
  const double _t208 = _hc25[1]*_t207 + _t85;
  const double _t210 = 0.270e3*_hc24[1]*_t209;
  const double _t211 = _hc24[6]*_t38;
  const double _t218 = _hc21[1]*_t217 + _hc21[3]*_t214;
  const double _t219 = -_t63;
  const double _t220 = 0.54e2*_hc22[0];
  const double _t221 = _t219*_t220;
  const double _t222 = _hc23[1]*_t217 + _hc23[3]*_t214;
  const double _t223 = _t212*_t222;
  const double _t224 = _t67*_t91;
  const double _t225 = _t212*_t218;
  const double _t226 = _hc23[0]*_t219;
  const double _t227 = _t226*_t95;
  const double _t234 = _hc31[0]*_t67;
  const double _t235 = 0.980e3*_t234;
  const double _t236 = _hc20[1]*_t235;
  const double _t242 = _hc30[0]*_t212;
  const double _t244 = _hc18[0]*_t243;
  const double _t245 = 0.672e3*_t244;
  const double _t246 = _t242*_t245;
  const double _t247 = _hc20[0]*_hc31[0];
  const double _t248 = 0.3920e4*_t247;
  const double _t251 = _hc18[1]*_t217 + _hc18[3]*_t214;
  const double _t252 = _t251*_t68;
  const double _t254 = 0.162e3*_hc29[1];
  const double _t255 = _hc18[0]*_t67;
  const double _t256 = _hc30[1]*_t255;
  const double _t257 = 0.126e3*_t256;
  const double _t258 = _hc31[1]*_t70;
  const double _t259 = 0.735e3*_t258;
  const double _t260 = _hc29[0]*_t240 - _t233*_t236 + _t241*_t246 - _t242*_t252 + _t248*_t250 + _t253*_t254 + _t253*_t257 + _t253*_t259;
  const double _t261 = _t210*tb + _t211*_t213 + p->cam_beta*(_hc21[0]*_t260*_t67 + 0.54e2*_hc22[0]*_hc23[0]*_t212*_t218 - _t221*_t223 - _t224*_t225 - _t227*_t232);
  const double _t262 = 0.2e1*_t261;
  const double _t263 = my_piecewise3(_t62, 0, -0.1e1 / 0.324e3*_hc25[0]*_t262 + (0.1e1 / 0.324e3)*_t208*_t93);
  const double _t264 = _t206 + _t263;
  const double _t273 = _hc27[0]*_t79;
  const double _t276 = _hc7[1]*_t156;
  const double _t277 = 0.245e3*_t276;
  const double _t279 = _hc26[0]*_t278;
  const double _t282 = _hc27[0]*_t278;
  const double _t283 = 0.168e3*_t282;
  const double _t286 = _t165*_t169;
  const double _t287 = 0.980e3*_t286;
  const double _t292 = 0.108e3*_hc26[1];
  const double _t293 = 0.84e2*_t180;
  const double _t294 = 0.490e3*_t182;
  const double _t295 = _t269*_t277 + _t273*_t275 - _t279*_t281 - _t283*_t284 - _t285*_t287 + _t291*_t292 + _t291*_t293 + _t291*_t294;
  const double _t296 = -_t141*_t270 + _t267*_t271*_t272 + _t270*_t76 - _t295*_t83;
  const double _t298 = my_piecewise3(_t73, 0, _t297*(_t268 + _t296*p->cam_beta));
  const double _t300 = _hc24[6]*_t299;
  const double _t303 = _hc21[3]*_t302;
  const double _t304 = _hc23[3]*_t299;
  const double _t305 = _hc22[0]*_t63;
  const double _t306 = _hc30[0]*_t68;
  const double _t307 = _hc18[3]*_t299;
  const double _t308 = _t307*_t39;
  const double _t309 = _hc20[1]*_t234;
  const double _t310 = 0.245e3*_t309;
  const double _t312 = _hc29[0]*_t311;
  const double _t315 = _hc30[0]*_t311;
  const double _t316 = 0.168e3*_t315;
  const double _t317 = _t244*_t39;
  const double _t319 = _t243*_t247;
  const double _t320 = 0.980e3*_t319;
  const double _t324 = 0.108e3*_hc29[1];
  const double _t325 = 0.84e2*_t256;
  const double _t326 = 0.490e3*_t258;
  const double _t327 = _t302*_t310 + _t306*_t308 - _t312*_t314 - _t316*_t317 - _t318*_t320 + _t323*_t324 + _t323*_t325 + _t323*_t326;
  const double _t328 = _t300*_t301 - p->cam_beta*(_hc21[0]*_t327*_t67 + _hc21[3]*_t299*_t39*_t67*_t91 - _t301*_t304*_t305 - _t303*_t65);
  const double _t329 = (0.1e1 / 0.108e3)*_hc25[0];
  const double _t330 = my_piecewise3(_t62, 0, _t328*_t329);
  const double _t337 = _hc27[0]*_t336;
  const double _t340 = -_hc8[1]*_t141 + _hc8[1]*_t76 + _t137*_t335 - _t337*_t339;
  const double _t341 = my_piecewise3(_t73, 0, _hc12[0]*_t34*(_hc11[1] + _t340*_t72));
  const double _t342 = _hc23[1]*_t63;
  const double _t344 = _hc30[0]*_t343;
  const double _t345 = 0.42e2*_hc18[1]*_hc21[0];
  const double _t346 = -_hc21[1]*_t224 + _hc21[1]*_t65 + _t220*_t342 - _t344*_t345;
  const double _t347 = my_piecewise3(_t62, 0, _hc25[0]*_t53*(_hc24[1] + _t346*_t72));
  const double _t349 = _hc25[3]*_t348;
  const double _t352 = _t351*_t87;
  const double _t354 = _hc25[1]*_t351;
  const double _t355 = _hc15[2]*_t354;
  const double _t356 = -_hc25[5]*_t84;
  const double _t358 = -_hc25[4]*_t84;
  const double _t362 = _hc22[2]*_t360*_t361;
  const double _t363 = _t362*_t94;
  const double _t373 = _t49*_t96;
  const double _t415 = _t184*_t78;
  const double _t417 = _hc7[2]*_t156;
  const double _t420 = _hc28[0]*_hc7[1];
  const double _t421 = _t171*_t420;
  const double _t423 = _hc27[0]*_t166;
  const double _t427 = _hc5[0]*_t337;
  const double _t429 = _t169*_t336;
  const double _t433 = _hc27[2]*_t179;
  const double _t434 = _hc28[2]*_t81;
  const double _t436 = _hc28[1]*_hc7[1];
  const double _t437 = _t155*_t436;
  const double _t439 = _hc26[1]*_t438;
  const double _t441 = _hc27[1]*_t166*_t177;
  const double _t442 = _hc28[1]*_hc7[0];
  const double _t443 = _t172*_t442;
  const double _t445 = _hc27[1]*_t129;
  const double _t446 = _t173*_t445*_t78;
  const double _t452 = _hc25[2]*_t207 + _t358;
  const double _t454 = _t349 - _t84*(_hc25[4]*_t207 + _t356);
  const double _t455 = _t49*_t95;
  const double _t456 = 0.6e1*_t103*_t455;
  const double _t457 = _hc23[0]*_t225;
  const double _t458 = _t113*_t67;
  const double _t460 = _hc20[1]*_hc31[1];
  const double _t461 = _t233*_t460;
  const double _t463 = _hc30[1]*_t112;
  const double _t465 = _hc20[0]*_hc31[1];
  const double _t466 = _t250*_t465;
  const double _t467 = _hc30[1]*_t212;
  const double _t468 = _hc29[2]*_t112;
  const double _t469 = _hc30[2]*_t255;
  const double _t471 = _hc31[2]*_t70;
  const double _t480 = _t203*_t78;
  const double _t486 = _t437*_t78;
  const double _t488 = _hc27[1]*_t202;
  const double _t489 = _hc26[2]*_t177;
  const double _t505 = _hc21[4]*_t214;
  const double _t508 = _hc21[1]*_t502 + _hc21[3]*_t504 + _t506*(_hc21[2]*_t217 + _t505) + _t507*(_hc21[4]*_t217 + _hc21[5]*_t214);
  const double _t509 = _hc23[4]*_t214;
  const double _t510 = 0.108e3*_hc22[0];
  const double _t511 = 0.36e2*_t230*_t455;
  const double _t515 = _t260*_t67;
  const double _t517 = _hc20[2]*_t234;
  const double _t520 = _hc20[1]*_hc31[0];
  const double _t521 = _t249*_t520;
  const double _t523 = _hc30[0]*_t244;
  const double _t527 = _hc18[0]*_t344;
  const double _t529 = _t247*_t343;
  const double _t530 = _hc18[5]*_t39;
  const double _t534 = _hc29[1]*_t472;
  const double _t535 = _hc30[1]*_t244*_t253;
  const double _t536 = _t251*_t467;
  const double _t539 = 0.2e1*_hc25[0];
  const double _t540 = _t268 + _t296*p->cam_beta;
  const double _t553 = _t295*_t78;
  const double _t554 = _hc26[0]*_t387;
  const double _t557 = 0.672e3*_hc27[0];
  const double _t560 = _hc27[1]*_t291;
  const double _t561 = _hc27[1]*_t275;
  const double _t562 = _t269*_t436;
  const double _t563 = 0.324e3*_hc26[1];
  const double _t565 = _t165*_t285*_t442;
  const double _t569 = _t104*_t95;
  const double _t570 = _hc23[0]*_t569;
  const double _t571 = _hc23[3]*_t302;
  const double _t573 = _t302*_t460;
  const double _t575 = _t243*_t318*_t465;
  const double _t580 = _t562*_t78;
  const double _t583 = _hc24[7]*_t582;
  const double _t585 = _t220*_t497;
  const double _t589 = _hc21[3]*_t587 + _hc21[4]*_t588 + _hc21[5]*_t586;
  const double _t590 = _t232*_t95;
  const double _t591 = _hc23[0]*_t590;
  const double _t592 = _t219*_t590;
  const double _t593 = _t327*_t67;
  const double _t594 = _hc29[0]*_t497;
  const double _t597 = 0.672e3*_hc30[0];
  const double _t601 = _hc30[1]*_t323;
  const double _t602 = _hc30[1]*_t308;
  const double _t603 = 0.324e3*_hc29[1];
  const double _t610 = 0.54e2*_hc11[1] + _t340*p->cam_beta;
  const double _t613 = _hc5[1]*_t337;
  const double _t614 = 0.42e2*_t613;
  const double _t619 = _hc27[1]*_t34;
  const double _t622 = 0.54e2*_hc24[1] + _t346*p->cam_beta;
  const double _t623 = _t343*_t345;
  const double _t624 = _hc21[1]*_t67;
  const double _t626 = _t220*_t582;
  const double _t627 = _hc18[1]*_t344;
  const double _t630 = _hc21[1]*_t628 + _hc21[2]*_t629 + _t505*_t582;
  const double _t631 = _hc30[1]*_t53;
  const double _t641 = _hc26[0]*_t635;
  const double _t654 = _hc21[3]*_t653;
  const double _t655 = _hc21[5]*_t652;
  const double _t656 = _t220*_t63;
  const double _t658 = _hc29[0]*_t652;
  const double _t671 = _t220*_t670;

  const double zk = my_piecewise3(_t62, 0, _hc25[0]*(_hc24[0] - _t72*(_hc21[0]*_t67*(0.54e2*_hc16[0] + _hc17[0]*_t69 + _hc19[0]*_t71) - _t66))) + my_piecewise3(_t73, 0, _hc12[0]*(_hc11[0] + _t72*(_t77 - _t83*(0.54e2*_hc3[0] + _hc4[0]*_t80 + _hc6[0]*_t82))));
  const double dF_dna = _t188*_t6 + _t189;
  const double dF_dnb = _t189 + _t264*_t6;
  const double dF_dgaa = _t298*_t6;
  const double dF_dgab = 0;
  const double dF_dgbb = _t330*_t6;
  const double dF_dla = _t332;
  const double dF_dlb = _t334;
  const double dF_dta = _t341*_t6;
  const double dF_dtb = _t347*_t6;
  const double d2F_dna2 = 0.2e1*_t117 + 0.2e1*_t187 + _t6*(my_piecewise3(_t62, 0, -0.1e1 / 0.1944e4*_hc25[0]*_t378*(0.2e1*_hc21[0]*_t67*(0.54e2*_hc29[2]*_t374 + _hc30[2]*_t374*_t69 + _hc31[2]*_t374*_t71 + _t106*_t377 + _t107*_t377 + _t108*_t377) - (_t103 * _t103)*_t363 - 0.2e1*_t372*_t373) - 0.1e1 / 0.1944e4*_t114*_t359*_t90 + (0.1e1 / 0.1944e4)*_t93*(_t349 - _t350*_t352 + _t353*_t355 + _t357*(_hc25[2]*_t357 + _t358) - _t84*(_hc25[4]*_t357 + _t356))) + my_piecewise3(_t73, 0, (0.1e1 / 0.486e3)*_t122*_t185 + (0.1e1 / 0.1944e4)*_t125*(_t353*_t383 + _t379 + _t382*_t86 + _t385*(_hc12[2]*_t385 + _t386) + _t84*(_hc12[4]*_t385 + _t384)) - 0.1e1 / 0.1944e4*_t186*(-0.4320e4*_hc11[1]*_t388 - 0.3024e4*_t128*_t389 - _t159*_t391*(_hc11[7]*_t134 + _hc11[9]*_t131) - 0.540e3*_t390*ta*(_hc11[2]*_t134 + _hc11[7]*_t131) + p->cam_beta*(-0.216e3*_hc9[0]*_t135*_t139*_t391 - _t135*_t414*_t415 + _t136*_t140*_t404 + _t136*_t400*(_hc10[1]*_t392 + _hc10[3]*_t394 + _t396*(_hc10[2]*_t134 + _t399) + _t397*(_hc10[4]*_t134 + _hc10[5]*_t131)) + 0.2e1*_t141*_t398 + 0.9e1*_t144*(_t152 * _t152)*_t402 + 0.18e2*_t145*_t28*(_t364 + _t366*_t408 + _t406*_t407 - _t413) - 0.108e3*_t398*_t75 - _t404*_t405 + 0.2e1*_t83*(-0.4704e4*_hc0[1]*_t393*_t423 - 0.3024e4*_hc26[0]*_t393*_t426 + 0.5184e4*_hc26[0]*_t416*_t425 - 0.1728e4*_hc26[0]*_t419 + 0.486e3*_hc26[1]*_t450 + 0.486e3*_hc26[2]*_t432 - 0.1344e4*_hc27[0]*_t163*_t165*_t173*_t391 + _hc27[0]*_t389*_t431*(0.10e2*_hc5[1]*_t132*ta + 0.7e1*_hc5[3]*_t1 + 0.4e1*_t430*gaa) - 0.27440e5*_t169*_t171*_t393 + 0.2592e4*_t177*_t439 + 0.23520e5*_t177*_t443 + 0.378e3*_t180*_t450 + 0.2205e4*_t182*_t450 + 0.6860e4*_t276*_t393 - 0.15680e5*_t286*_t422 + 0.3920e4*_t416*_t417 - 0.31360e5*_t416*_t421 - 0.2688e4*_t422*_t423 + 0.13440e5*_t427*_t428 + 0.78400e5*_t428*_t429 + 0.378e3*_t432*_t433 + 0.2205e4*_t432*_t434 - 0.5880e4*_t435*_t437 + 0.4032e4*_t440*_t441 - _t444*_t446)))));
  const double d2F_dna_dnb = _t188 + _t264 + _t6*(my_piecewise3(_t62, 0, -0.1e1 / 0.1944e4*_t114*_t115*_t208 - 0.1e1 / 0.1944e4*_t116*(0.2e1*_hc21[0]*_t67*(_hc29[1]*_t112*_t240 - _t112*_t252*_t467 + 0.3920e4*_t112*_t466 + _t245*_t463*_t464 + 0.162e3*_t253*_t468 + _t254*_t474 + _t257*_t474 + _t259*_t474 - _t461*_t462*_t67 + 0.126e3*_t469*_t470 + 0.735e3*_t470*_t471) - 0.3e1*_t103*_t230*_t363 - _t223*_t456*_t63 - 0.2e1*_t225*_t458 - 0.6e1*_t373*_t459 - _t456*_t457) - 0.1e1 / 0.1944e4*_t262*_t90 + (0.1e1 / 0.1944e4)*_t93*(_hc15[2]*_t352*_t453 - _hc25[1]*_t350*_t451 + _t357*_t452 + _t454)) + my_piecewise3(_t73, 0, (0.1e1 / 0.1944e4)*_t115*_t122*_t204 + (0.1e1 / 0.1944e4)*_t125*(_hc12[1]*_t381*_t451 + _t383*_t453*_t86 + _t385*_t476 + _t477) + (0.1e1 / 0.972e3)*_t185*_t192 - 0.1e1 / 0.1944e4*_t205*(0.2e1*_hc8[0]*_t78*(_hc26[1]*_t162*_t202 + _t167*_t440*_t488 - _t174*_t202*_t445 + _t178*_t492 + _t181*_t492 + _t183*_t492 + 0.3920e4*_t202*_t443 + 0.162e3*_t202*_t489 + 0.126e3*_t433*_t490 + 0.735e3*_t434*_t490 - _t486*_t487) - _t140*_t478*_t74 - 0.2e1*_t142*_t480 - 0.3e1*_t152*_t197*_t479 - _t405*_t478 - 0.6e1*_t484*_t485)));
  const double d2F_dnb2 = 0.2e1*_t206 + 0.2e1*_t263 + _t6*(my_piecewise3(_t62, 0, -0.1e1 / 0.486e3*_t208*_t261 - 0.1e1 / 0.1944e4*_t539*(-0.4320e4*_hc24[1]*_t498 - 0.3024e4*_t211*_t499 - _t237*_t501*(_hc24[7]*_t217 + _hc24[9]*_t214) - 0.540e3*_t500*tb*(_hc24[2]*_t217 + _hc24[7]*_t214) + p->cam_beta*(-0.216e3*_hc22[0]*_t218*_t222*_t501 + 0.2e1*_t105*(-0.4704e4*_hc13[1]*_t503*_t523 - 0.3024e4*_hc29[0]*_t503*_t526 + 0.5184e4*_hc29[0]*_t516*_t525 - 0.1728e4*_hc29[0]*_t519 + 0.486e3*_hc29[1]*_t538 + 0.486e3*_hc29[2]*_t532 - 0.1344e4*_hc30[0]*_t241*_t243*_t251*_t501 + _hc30[0]*_t499*_t531*(0.10e2*_hc18[1]*_t215*tb + 0.7e1*_hc18[3]*_t38 + 0.4e1*_t530*gbb) - 0.27440e5*_t247*_t249*_t503 + 0.23520e5*_t253*_t466 + 0.2592e4*_t253*_t534 + 0.378e3*_t256*_t538 + 0.2205e4*_t258*_t538 + 0.6860e4*_t309*_t503 - 0.15680e5*_t319*_t522 - 0.5880e4*_t461*_t533 + 0.4032e4*_t464*_t535 + 0.378e3*_t469*_t532 + 0.2205e4*_t471*_t532 + 0.3920e4*_t516*_t517 - 0.31360e5*_t516*_t521 - 0.2688e4*_t522*_t523 + 0.13440e5*_t527*_t528 + 0.78400e5*_t528*_t529 - 0.252e3*_t533*_t536) - _t218*_t514*_t515 + _t219*_t223*_t511 + _t219*_t510*(_hc23[1]*_t502 + _hc23[3]*_t504 + _t506*(_hc23[2]*_t217 + _t509) + _t507*(_hc23[4]*_t217 + _hc23[5]*_t214)) + 0.2e1*_t224*_t508 + 0.9e1*_t226*(_t230 * _t230)*_t362 + 0.18e2*_t227*_t49*(_t228*_t367 + _t364 + _t365*_t512 - _t513) - _t457*_t511 - 0.108e3*_t508*_t64)) + (0.1e1 / 0.1944e4)*_t93*(-_t190*_t350*_t354 + _t207*_t452 + _t355*_t493 + _t454)) + my_piecewise3(_t73, 0, -0.1e1 / 0.1944e4*_hc12[0]*_t378*(0.2e1*_hc8[0]*_t78*(0.54e2*_hc26[2]*_t495 + _hc27[2]*_t495*_t80 + _hc28[2]*_t495*_t82 + _t199*_t496 + _t200*_t496 + _t201*_t496) - (_t197 * _t197)*_t479 - 0.2e1*_t485*_t494) + (0.1e1 / 0.1944e4)*_t125*(_t190*_t382 + _t383*_t493 + _t475*_t476 + _t477) + (0.1e1 / 0.1944e4)*_t192*_t204*_t359));
  const double d2F_dna_dgaa = _t298 + _t6*my_piecewise3(_t73, 0, -0.1e1 / 0.648e3*_t122*_t540 - 0.1e1 / 0.648e3*_t186*(0.216e3*_hc11[9]*_t387 + _t130*_t266 + _t265*_t542*_t543 + p->cam_beta*(_hc8[3]*_t139*_t265*_t544 + _t135*_t271*_t544 - _t138*(_hc10[3]*_t546 + _hc10[4]*_t547 + _hc10[5]*_t545) - _t141*_t548 - _t142*_t553 + _t270*_t415 + _t270*_t550 + _t548*_t76 - _t551*_t552 + _t83*(_hc5[0]*_t557*_t558 + _hc5[3]*_t556*_t557 - _hc7[2]*_t157*_t387 - _t129*_t158*_t265 + _t129*_t165*_t170*_t278 + 0.432e3*_t160*_t279 - _t164*_t431*(_t274 + _t430) + 0.1344e4*_t166*_t440*_t560 + _t168*_t278 + _t170*_t558 + _t173*_t283*_t555 + 0.1470e4*_t177*_t291*_t434 - _t177*_t563*_t564 - 0.2940e4*_t177*_t565 + 0.252e3*_t180*_t568 + 0.1470e4*_t182*_t568 - 0.504e3*_t285*_t441 + _t291*_t433*_t444 + 0.864e3*_t291*_t439 + 0.7840e4*_t291*_t443 - 0.84e2*_t291*_t446 - 0.1960e4*_t291*_t486 + 0.324e3*_t291*_t489 + 0.432e3*_t418*_t554 + 0.7840e4*_t420*_t556 - 0.1296e4*_t425*_t554 - 0.3360e4*_t427*_t559 - 0.19600e5*_t429*_t559 + 0.126e3*_t435*_t561 + 0.735e3*_t435*_t562 + _t563*_t568))));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t330 + _t6*my_piecewise3(_t62, 0, -0.1e1 / 0.648e3*_t116*(_t105*(-_t112*_t324*_t574 + 0.245e3*_t112*_t573*_t67 - 0.168e3*_t244*_t318*_t463 + _t308*_t463*_t68 + 0.108e3*_t323*_t468 + _t324*_t572 + _t325*_t572 + _t326*_t572 - _t462*_t575 + 0.84e2*_t469*_t576 + 0.490e3*_t471*_t576) + _t303*_t458 + _t303*_t570 + _t569*_t571*_t63) + (0.1e1 / 0.648e3)*_t328*_t90);
  const double d2F_dnb_dgaa = _t298 + _t6*my_piecewise3(_t73, 0, -0.1e1 / 0.648e3*_t192*_t540 - 0.1e1 / 0.648e3*_t205*(_t270*_t480 + _t270*_t578 + _t552*_t577*_t74 + _t83*(0.108e3*_hc26[2]*_t581 - 0.168e3*_t166*_t285*_t488 - _t202*_t292*_t564 + 0.245e3*_t202*_t580 + _t275*_t488*_t79 + _t292*_t579 + _t293*_t579 + _t294*_t579 + 0.84e2*_t433*_t581 + 0.490e3*_t434*_t581 - _t487*_t565)));
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t330 + _t6*my_piecewise3(_t62, 0, (0.1e1 / 0.648e3)*_t208*_t328 - 0.1e1 / 0.648e3*_t539*(0.216e3*_hc24[9]*_t497 + _t213*_t300 + _t299*_t583*_t584 + p->cam_beta*(_hc21[3]*_t222*_t299*_t585 + _t105*(_hc18[0]*_t597*_t598 + _hc18[3]*_t596*_t597 - _hc20[2]*_t235*_t497 + 0.324e3*_hc29[2]*_t606 - _t212*_t236*_t299 + _t212*_t243*_t248*_t311 + 0.432e3*_t238*_t312 - _t242*_t531*(_t307 + _t530) + 0.1344e4*_t244*_t464*_t601 + _t246*_t311 + _t248*_t598 + _t251*_t316*_t595 - _t253*_t574*_t603 - 0.2940e4*_t253*_t575 + 0.252e3*_t256*_t605 + 0.1470e4*_t258*_t605 - 0.504e3*_t318*_t535 + 0.7840e4*_t323*_t466 + 0.864e3*_t323*_t534 - 0.1960e4*_t461*_t600 + 0.252e3*_t469*_t606 + 0.1470e4*_t471*_t606 + 0.432e3*_t518*_t594 + 0.7840e4*_t520*_t596 - 0.1296e4*_t525*_t594 - 0.3360e4*_t527*_t599 - 0.19600e5*_t529*_t599 + 0.735e3*_t533*_t573 + 0.126e3*_t533*_t602 - 0.84e2*_t536*_t600 + _t603*_t605) + _t218*_t304*_t585 - _t221*(_hc23[3]*_t587 + _hc23[4]*_t588 + _hc23[5]*_t586) - _t224*_t589 - _t225*_t593 + _t303*_t515 + _t303*_t591 - _t571*_t592 + _t589*_t65)));
  const double d2F_dna_dla = _t608;
  const double d2F_dna_dlb = _t609;
  const double d2F_dnb_dla = _t608;
  const double d2F_dnb_dlb = _t609;
  const double d2F_dna_dta = _t341 + _t6*my_piecewise3(_t73, 0, -0.1e1 / 0.324e3*_t122*_t34*_t610 - 0.1e1 / 0.324e3*_t186*(_hc11[2]*_t543*_t611 + 0.216e3*_t1*_t542 + _t127 + p->cam_beta*(_hc10[1]*_t135*_t612 - _hc10[1]*_t34*_t551 + _hc8[1]*_t139*_t612 - _t135*_t541*_t614 - _t138*(_hc10[1]*_t615 + _hc10[2]*_t616 + _t399*_t541) - _t141*_t617 + _t184*_t34*_t621 + _t550*_t618 + _t617*_t76 + _t620*(0.16e2*_hc27[0]*_t1*_t426*_t541 - _hc27[0]*_t615 + 0.3e1*_t177*_t619))));
  const double d2F_dna_dtb = _t347 + _t6*my_piecewise3(_t62, 0, (0.1e1 / 0.324e3)*_t53*(-_t116*(_hc21[1]*_t570 + _t113*_t624 + _t342*_t569 + _t463*_t623) + _t622*_t90));
  const double d2F_dnb_dta = _t341 + _t6*my_piecewise3(_t73, 0, -0.1e1 / 0.324e3*_t34*(_t192*_t610 + _t205*(_hc8[1]*_t578 + _t203*_t621 + _t335*_t577 + _t488*_t620)));
  const double d2F_dnb_dtb = _t347 + _t6*my_piecewise3(_t62, 0, (0.1e1 / 0.324e3)*_t208*_t53*_t622 - 0.1e1 / 0.324e3*_t539*(_hc24[2]*_t584*_t625 + _t210 + 0.216e3*_t38*_t583 + p->cam_beta*(_hc21[1]*_t222*_t626 + _hc21[1]*_t53*_t591 + _hc23[1]*_t218*_t626 - _hc23[1]*_t53*_t592 - 0.42e2*_t218*_t582*_t627 - _t221*(_hc23[1]*_t628 + _hc23[2]*_t629 + _t509*_t582) - _t224*_t630 + _t260*_t53*_t624 + _t623*(0.16e2*_hc30[0]*_t38*_t526*_t582 - _hc30[0]*_t628 + 0.3e1*_t253*_t631) + _t630*_t65)));
  const double d2F_dgaa2 = _t6*my_piecewise3(_t73, 0, -0.1e1 / 0.216e3*_hc12[0]*(_hc11[6]*_t633 - 0.54e2*_hc11[9]*_t635 + p->cam_beta*(-_hc10[3]*_hc8[3]*_t400*_t635 + _hc10[3]*_t272*_t633 - _hc10[5]*_t635*_t639 - _t141*_t637 + _t141*_t638 + 0.2e1*_t270*_t553 + _t637*_t76 - _t638*_t76 + _t83*(_hc26[0]*_t281*_t640 - 0.432e3*_hc26[1]*_t291*_t564 + 0.216e3*_hc26[1]*_t648 + 0.216e3*_hc26[2]*_t644 - 0.336e3*_hc27[0]*_hc5[3]*_t171*_t635 + 0.168e3*_hc27[0]*_t284*_t640 - _hc5[3]*_t273*_t636 + _hc5[5]*_t273*_t635 - _t167*_t285*_t560 + 0.168e3*_t180*_t648 + 0.980e3*_t182*_t648 + _t2*_t287*_t640 - _t277*_t636 - _t287*_t642 + _t291*_t431*_t561 - 0.3920e4*_t291*_t565 + 0.980e3*_t291*_t580 + 0.245e3*_t417*_t635 - 0.108e3*_t418*_t641 - 0.1960e4*_t421*_t635 - 0.168e3*_t423*_t642 + 0.324e3*_t425*_t641 + 0.840e3*_t427*_t643 + 0.4900e4*_t429*_t643 + 0.168e3*_t433*_t644 + 0.980e3*_t434*_t644))));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t6*my_piecewise3(_t62, 0, -0.1e1 / 0.216e3*_hc25[0]*(_hc24[6]*_t650 - 0.54e2*_hc24[9]*_t652 + p->cam_beta*(-_hc21[3]*_hc23[3]*_t510*_t652 + _hc23[3]*_t305*_t650 - _hc23[5]*_t652*_t656 + _t105*(-0.336e3*_hc18[3]*_hc30[0]*_t249*_t652 - _hc18[3]*_t306*_t653 + _hc18[5]*_t306*_t652 + _hc29[0]*_t314*_t657 - 0.432e3*_hc29[1]*_t323*_t574 + 0.216e3*_hc29[1]*_t664 + 0.216e3*_hc29[2]*_t661 + 0.168e3*_hc30[0]*_t317*_t657 - _t245*_t318*_t601 + 0.168e3*_t256*_t664 + 0.980e3*_t258*_t664 - _t310*_t653 + _t320*_t39*_t657 - _t320*_t659 + _t323*_t531*_t602 - 0.3920e4*_t323*_t575 + 0.168e3*_t469*_t661 + 0.980e3*_t471*_t661 + 0.245e3*_t517*_t652 - 0.108e3*_t518*_t658 - 0.1960e4*_t521*_t652 - 0.168e3*_t523*_t659 + 0.324e3*_t525*_t658 + 0.840e3*_t527*_t660 + 0.4900e4*_t529*_t660 + 0.980e3*_t573*_t600) - _t224*_t654 + _t224*_t655 + 0.2e1*_t303*_t593 + _t65*_t654 - _t65*_t655)));
  const double d2F_dgaa_dla = _t332;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t334;
  const double d2F_dgaa_dta = _t6*my_piecewise3(_t73, 0, _t297*(0.54e2*_hc11[7]*_t666 + p->cam_beta*(_hc10[1]*_hc8[3]*_t668 + _hc10[3]*_hc8[1]*_t668 + _hc10[4]*_t639*_t666 - _hc8[3]*_t614*_t666 - _t141*_t667 - 0.84e2*_t336*_t338*(-_t282*_t646*_t665 + _t291*_t619) - _t553*_t618 + _t667*_t76)));
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t6*my_piecewise3(_t62, 0, _t329*(0.54e2*_hc24[7]*_t670 - p->cam_beta*(0.84e2*_hc18[1]*_hc21[0]*_t343*(-_t315*_t663*_t669 + _t323*_t631) + 0.42e2*_hc18[1]*_hc21[3]*_hc30[0]*_t299*_t343*_t669 - _hc21[1]*_hc23[3]*_t671 + _hc21[1]*_t327*_t53*_t67 - _hc21[3]*_hc23[1]*_t671 + _hc21[4]*_t299*_t669*_t67*_t91 - _hc21[4]*_t65*_t670 - _hc23[4]*_t656*_t670)));
  const double d2F_dla2 = _t332;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t334;
  const double d2F_dla_dta = _t332;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t334;
  const double d2F_dta2 = _t6*my_piecewise3(_t73, 0, _hc12[0]*_t389*(_hc11[2] + _t72*(_hc10[1]*_hc8[1]*_t400 + _hc10[2]*_t639 - 0.84e2*_hc8[1]*_t613 - _hc8[2]*_t141 + _hc8[2]*_t76)));
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t6*my_piecewise3(_t62, 0, _hc25[0]*_t499*(_hc24[2] + _t72*(_hc21[1]*_hc23[1]*_t510 - 0.84e2*_hc21[1]*_t627 - _hc21[2]*_t224 + _hc21[2]*_t65 + _hc23[2]*_t656)));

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
