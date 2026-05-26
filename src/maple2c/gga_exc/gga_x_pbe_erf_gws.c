/*
  Generated from python/gga_exc/gga_x_pbe_erf_gws.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_pbe_erf_gws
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

static inline void lda_x_erf_spin(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = my_piecewise3(_t4, POW_1_3(p->zeta_threshold), POW_1_3(_t3));
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t2*_t6*p->cam_omega;
  const double _t8 = (0.1e1 / (rs));
  const double _t11 = M_CBRT3/M_CBRTPI;
  const double _t12 = _t11*_t2;
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = my_piecewise3(_t4, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t16 = (0.1e1 / (_t5 * _t5));
  const double _t17 = (0.1e1 / 0.16e2)*_t12;
  const double _t18 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t24 = (0.1e1 / 0.32e2)*_t11;
  double _hc0[3];
  attenuation_erf(p, (0.1e1 / 0.6e1)*M_CBRT3*_t1*_t7*rs, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, z, _hc1);
  const double _t9 = POW_1_3(0.6e1)*_hc0[0];
  const double _t10 = _t8*_t9;
  const double _t13 = 0.3e1*_t10;
  const double _t20 = _hc0[1]*_t14;
  const double _t21 = _t20*p->cam_omega;
  const double _t22 = _hc1[0]*(_t15 * _t15);
  const double _t23 = _hc0[2]*_t1*((p->cam_omega) * (p->cam_omega))/M_PI;
  const double _t25 = _hc1[0]*_t8;
  const double _t26 = _t2*_t9/(rs * rs);

  const double f = -0.3e1 / 0.16e2*_hc1[0]*_t10*_t12;
  const double df_dz = _t17*(_hc0[1]*_hc1[0]*_t14*_t15*_t16*_t2*p->cam_omega - _hc1[1]*_t13);
  const double d2f_dz2 = _t24*(0.2e1*_hc0[1]*_hc1[0]*_t14*_t16*_t18*p->cam_omega*my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3) * POW_1_3(_t3))) + 0.4e1*_hc0[1]*_hc1[1]*_t14*_t15*_t16*_t18*p->cam_omega - 0.6e1*_hc1[2]*_t10*_t2 - 0.4e1*_t18*_t19*_t21*_t22 - _t22*_t23*rs/(_t5 * _t5 * _t5 * _t5));
  const double df_drs = _t17*_t25*(_t13 - _t20*_t7);
  const double d2f_drs_dz = _t24*(_hc1[0]*_t15*_t19*_t23 - 0.2e1*_hc1[1]*_t18*_t21*_t6*_t8 + 0.6e1*_hc1[1]*_t26);
  const double d2f_drs2 = _t24*_t25*(0.4e1*_hc0[1]*_t14*_t18*_t6*_t8*p->cam_omega - _t16*_t23 - 0.12e2*_t26);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pbe_x_erf_gws_c1_b(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);

  const double f = 0.22e2*_t1 + 0.144e3*(x * x * x * x) + 0.1e1;
  const double df_dx = 0.4e1*x*(0.144e3*_t1 + 0.11e2);
  const double d2f_dx2 = 0.1728e4*_t1 + 0.44e2;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void pbe_x_erf_gws_c2_b(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);

  const double f = 0.2e1*_t1*(0.72e2*_t1 - 0.7e1);
  const double df_dx = 0.4e1*x*(0.144e3*_t1 - 0.7e1);
  const double d2f_dx2 = 0.1728e4*_t1 - 0.28e2;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void pbe_x_erf_gws_c3_b(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);

  const double f = -0.864e3*(x * x * x * x)*(0.2e1*_t1 - 0.1e1);
  const double df_dx = -0.3456e4*(x * x * x)*(0.3e1*_t1 - 0.1e1);
  const double d2f_dx2 = -0.10368e5*_t1*(0.5e1*_t1 - 0.1e1);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void pbe_x_erf_gws_c4_b(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = (x * x * x * x);
  const double _t3 = (0.1e1 / (x));
  const double _t4 = sqrt(M_PI)*erf((0.1e1 / 0.2e1)*_t3);
  const double _t5 = -0.24e2*_t1 + 0.32e2*_t2 + 0.8e1*_t4*x - 0.3e1;
  const double _t6 = exp(-(0.1e1 / 0.4e1)/_t1);
  const double _t7 = x*(-_t3*_t6 + _t4 + 0.16e2*(x * x * x) - 0.6e1*x);

  const double f = _t1*_t5;
  const double df_dx = 0.2e1*x*(_t5 + 0.4e1*_t7);
  const double d2f_dx2 = -0.4e1*_t1*(-0.96e2*_t1 + 0.12e2 + _t6/_t2) + 0.2e1*_t5 + 0.32e2*_t7;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void invexp_b(const xc_func_type *p, double mu_t, double *out) {
  const double _t1 = 0.4e1*(mu_t * mu_t);
  const double _t2 = -0.1e1/log(DBL_EPSILON);
  const double _t3 = _t1 <= _t2;
  const double _t4 = _t2 > _t1;
  const double _t5 = my_piecewise3(_t4, _t2, _t1);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = exp(-_t6);
  const double _t8 = my_piecewise3(_t4, 0, 0.8e1*mu_t);
  const double _t9 = (0.1e1 / (_t5 * _t5));
  const double _t10 = _t7*_t9;
  const double _t11 = (_t8 * _t8);

  const double f = my_piecewise3(_t3, 0, _t7);
  const double df_dmu_t = my_piecewise3(_t3, 0, _t10*_t8);
  const double d2f_dmu_t2 = my_piecewise3(_t3, 0, _t10*(-0.2e1*_t11*_t6 + _t11*_t9 + my_piecewise3(_t4, 0, 0.8e1)));

  out[0] = f;
  out[1] = df_dmu_t;
  out[2] = d2f_dmu_t2;
}

static inline void pbe_x_erf_gws_b(const xc_func_type *p, double mu_t, double *out) {
  double _hc0[3];
  pbe_x_erf_gws_c4_b(p, mu_t, _hc0);
  double _hc1[3];
  invexp_b(p, mu_t, _hc1);
  double _hc2[3];
  pbe_x_erf_gws_c3_b(p, mu_t, _hc2);
  double _hc3[3];
  pbe_x_erf_gws_c1_b(p, mu_t, _hc3);
  double _hc4[3];
  pbe_x_erf_gws_c2_b(p, mu_t, _hc4);
  const double _t1 = _hc1[0]*_hc3[0] - _hc4[0];
  const double _t2 = 0.54e2*_hc0[0] + _hc1[0]*_hc2[0];
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.54e2*_hc0[1] + _hc1[0]*_hc2[1] + _hc1[1]*_hc2[0];
  const double _t5 = _hc1[0]*_hc3[1] + _hc1[1]*_hc3[0] - _hc4[1];
  const double _t6 = 0.2e1*_hc1[1];

  const double f = -_t1*_t3;
  const double df_dmu_t = _t3*(_t1*_t3*_t4 - _t5);
  const double d2f_dmu_t2 = _t3*(-_hc1[0]*_hc3[2] - _hc1[2]*_hc3[0] - _hc3[1]*_t6 + _hc4[2] + _t1*_t3*(0.54e2*_hc0[2] + _hc1[0]*_hc2[2] + _hc1[2]*_hc2[0] + _hc2[1]*_t6) - 0.2e1*_t1*(_t4 * _t4)/(_t2 * _t2) + 0.2e1*_t3*_t4*_t5);

  out[0] = f;
  out[1] = df_dmu_t;
  out[2] = d2f_dmu_t2;
}

static inline void pbe_x_erf_gws_kappa_fx(const xc_func_type *p, double rs, double z, double *out) {
  gga_x_pbe_erf_gws_params *params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double f = params->kappa;
  const double df_dz = 0;
  const double d2f_dz2 = 0;
  const double df_drs = 0;
  const double d2f_drs_dz = 0;
  const double d2f_drs2 = 0;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pbe_x_erf_gws_b_mod(const xc_func_type *p, double mu_t, double *out) {
  gga_x_pbe_erf_gws_params *params = (gga_x_pbe_erf_gws_params *)(p->params);
  double _hc0[3];
  pbe_x_erf_gws_b(p, mu_t, _hc0);
  const double _t1 = (mu_t * mu_t);
  const double _t2 = (0.81e2 / 0.7e1)*params->b_PBE*exp(-_t1*params->ax);
  const double _t3 = 0.2e1*_hc0[0]*params->ax;

  const double f = _hc0[0]*_t2;
  const double df_dmu_t = _t2*(_hc0[1] - _t3*mu_t);
  const double d2f_dmu_t2 = _t2*(0.4e1*_hc0[0]*_t1*((params->ax) * (params->ax)) - 0.4e1*_hc0[1]*mu_t*params->ax + _hc0[2] - _t3);

  out[0] = f;
  out[1] = df_dmu_t;
  out[2] = d2f_dmu_t2;
}

static inline void nu_2(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = my_piecewise3(_t2, POW_1_3(p->zeta_threshold), POW_1_3(_t1));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / 0.6e1)*POW_1_3(0.12e2)*p->cam_omega/M_CBRTPI;
  const double _t6 = _t4*_t5;
  const double _t7 = my_piecewise3(_t2, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t8 = _t5/(_t3 * _t3);
  const double _t9 = _t7*_t8;

  const double f = _t6*rs;
  const double df_dz = -_t9*rs;
  const double d2f_dz2 = _t8*rs*(0.2e1*_t4*(_t7 * _t7) - my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1))));
  const double df_drs = _t6;
  const double d2f_drs_dz = -_t9;
  const double d2f_drs2 = 0;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void pbe_x_erf_gws_Fx(const xc_func_type *p, double rs, double z, double s, double *out) {
  double _hc0[6];
  nu_2(p, rs, z, _hc0);
  double _hc1[3];
  pbe_x_erf_gws_b_mod(p, _hc0[0], _hc1);
  double _hc2[6];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc2);
  const double _t1 = (s * s);
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = _hc2[0] + _t2;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = ((_hc2[0]) * (_hc2[0]))/(_t3 * _t3);
  const double _t6 = 0.2e1*_hc1[0]*_t5;
  const double _t7 = _t2*_t4;
  const double _t8 = _t1*_t5;
  const double _t9 = _hc1[1]*_t8;
  const double _t10 = 0.2e1*_hc1[1]*_t5*s*(0.2e1*_t7 - 0.1e1);
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc1[1]) * (_hc1[1]));

  const double f = -_hc2[0]*(_hc2[0]*_t4 - 0.1e1) + 0.1e1;
  const double df_ds = _t6*s;
  const double d2f_ds2 = _t6*(0.1e1 - 0.4e1*_t7);
  const double df_dz = _hc0[1]*_t9;
  const double d2f_dz_ds = -_hc0[1]*_t10;
  const double d2f_dz2 = -_t8*(-_hc0[2]*_hc1[1] - _hc1[2]*_t11 + 0.2e1*_t1*_t11*_t12*_t4);
  const double df_drs = _hc0[3]*_t9;
  const double d2f_drs_ds = -_hc0[3]*_t10;
  const double d2f_drs_dz = -_t8*(-_hc0[1]*_hc0[3]*_hc1[2] + 0.2e1*_hc0[1]*_hc0[3]*_t1*_t12*_t4 - _hc0[4]*_hc1[1]);
  const double d2f_drs2 = -((_hc0[3]) * (_hc0[3]))*_t8*(-_hc1[2] + 0.2e1*_t1*_t12*_t4);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
  out[3] = df_dz;
  out[4] = d2f_dz_ds;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_ds;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void f_pbe_x_erf_gws_spin(const xc_func_type *p, double rs, double z, double xs, double *out) {
  double _hc0[6];
  lda_x_erf_spin(p, rs, z, _hc0);
  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  double _hc1[10];
  pbe_x_erf_gws_Fx(p, rs, z, _t1*xs, _hc1);

  const double f = _hc0[0]*_hc1[0];
  const double df_dxs = _hc0[0]*_hc1[1]*_t1;
  const double d2f_dxs2 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)*_hc0[0]*_hc1[2]/(M_PI * M_CBRTPI);
  const double df_dz = _hc0[0]*_hc1[3] + _hc0[1]*_hc1[0];
  const double d2f_dz_dxs = _t1*(_hc0[0]*_hc1[4] + _hc0[1]*_hc1[1]);
  const double d2f_dz2 = _hc0[0]*_hc1[5] + 0.2e1*_hc0[1]*_hc1[3] + _hc0[2]*_hc1[0];
  const double df_drs = _hc0[0]*_hc1[6] + _hc0[3]*_hc1[0];
  const double d2f_drs_dxs = _t1*(_hc0[0]*_hc1[7] + _hc0[3]*_hc1[1]);
  const double d2f_drs_dz = _hc0[0]*_hc1[8] + _hc0[1]*_hc1[6] + _hc0[3]*_hc1[3] + _hc0[4]*_hc1[0];
  const double d2f_drs2 = _hc0[0]*_hc1[9] + 0.2e1*_hc0[3]*_hc1[6] + _hc0[5]*_hc1[0];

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

static inline void rs_a(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = M_CBRT2/POW_1_3(_t1/(rs * rs * rs));
  const double _t3 = (0.1e1 / 0.3e1)/_t1;
  const double _t4 = _t2/rs;

  const double f = _t2;
  const double df_dz = -_t2*_t3;
  const double d2f_dz2 = (0.4e1 / 0.9e1)*_t2/(_t1 * _t1);
  const double df_drs = _t4;
  const double d2f_drs_dz = -_t3*_t4;
  const double d2f_drs2 = 0;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void rs_b(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = z - 0.1e1;
  const double _t2 = M_CBRT2/POW_1_3(-_t1/(rs * rs * rs));
  const double _t3 = (0.1e1 / 0.3e1)/_t1;
  const double _t4 = _t2/rs;

  const double f = _t2;
  const double df_dz = -_t2*_t3;
  const double d2f_dz2 = (0.4e1 / 0.9e1)*_t2/(_t1 * _t1);
  const double df_drs = _t4;
  const double d2f_drs_dz = -_t3*_t4;
  const double d2f_drs2 = 0;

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
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.6e1)*POW_1_3(0.18e2)*p->cam_omega/((M_CBRTPI * M_CBRTPI)*POW_1_3(na)*my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), M_CBRT2));
  double _hc0[3];
  pbe_x_erf_gws_b_mod(p, _t1, _hc0);
  double _hc1[6];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[3];
  attenuation_erf(p, _t1, _hc2);
  double _hc3[3];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  const double _t2 = 0.12e2*_hc1[0];

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, (0.3e1 / 0.32e2)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_hc2[0]*_hc3[0]*(na * POW_1_3(na))*(_hc1[0]*(_t2/(M_CBRT3*_hc0[0]*gaa/((M_PI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na))) + _t2) - 0.1e1) - 0.1e1)/M_CBRTPI)/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = M_CBRT2;
  const double _t3 = p->cam_omega/my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), _t2);
  const double _t4 = _t3/(M_CBRTPI * M_CBRTPI);
  const double _t5 = (0.1e1 / 0.6e1)*POW_1_3(0.18e2)*_t4/_t1;
  const double _t6 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t7 = (na * POW_1_3(na));
  double _hc0[3];
  pbe_x_erf_gws_b_mod(p, _t5, _hc0);
  double _hc1[6];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[3];
  attenuation_erf(p, _t5, _hc2);
  double _hc3[3];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  const double _t8 = 0.12e2*_hc1[0];
  const double _t9 = M_CBRT3*_hc0[0]/(M_PI * M_CBRTPI);
  const double _t10 = _t9*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10 + _t8;
  const double _t12 = _hc1[0]*(-0.1e1 + _t8/_t11) - 0.1e1;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc2[0];
  const double _t14 = _t12*_t13;
  const double _t15 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t16 = ((_hc1[0]) * (_hc1[0]))*_t13;

  const double zk = 0.2e1*my_piecewise3(_t6, 0, (0.3e1 / 0.32e2)*_t14*_t15*_t7)/na;
  const double dF_dna = 0.2e1*my_piecewise3(_t6, 0, (0.1e1 / 0.96e2)*_t15*(-(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[1]*_t12*_t4 + 0.12e2*_t1*_t14 + 0.18e2*_t16*_t7*gaa*(_hc0[1]*_t2*_t3/((M_PI * M_PI)*(na * na * na * na)) + 0.16e2*_t9/(na * na * na * POW_1_3(na) * POW_1_3(na)))/(_t11 * _t11)));
  const double dF_dgaa = 0.2e1*my_piecewise3(_t6, 0, -0.1e1 / 0.128e3*_t15*_t16*_t9/(_t7*((_hc1[0] + (0.1e1 / 0.12e2)*_t10) * (_hc1[0] + (0.1e1 / 0.12e2)*_t10))));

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
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = M_CBRT2;
  const double _t3 = my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), _t2);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t4*p->cam_omega;
  const double _t6 = _t5/(M_CBRTPI * M_CBRTPI);
  const double _t7 = (0.1e1 / 0.6e1)*POW_1_3(0.18e2)*_t6/_t1;
  const double _t8 = (0.1e1 / (na));
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t10 = (na * POW_1_3(na));
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t14 = M_CBRT3*_t13;
  const double _t25 = (0.1e1 / (na * na * na * na));
  const double _t26 = (0.1e1 / (M_PI * M_PI));
  const double _t34 = (0.1e1 / (_t10));
  const double _t39 = ((p->cam_omega) * (p->cam_omega))/(_t3 * _t3);
  const double _t41 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  double _hc0[3];
  pbe_x_erf_gws_b_mod(p, _t7, _hc0);
  double _hc1[6];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[3];
  attenuation_erf(p, _t7, _hc2);
  double _hc3[3];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  const double _t11 = 0.12e2*_hc1[0];
  const double _t15 = _hc0[0]*_t12*_t14;
  const double _t16 = _t15*gaa;
  const double _t17 = _t11 + _t16;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _hc1[0]*(_t11*_t18 - 0.1e1) - 0.1e1;
  const double _t20 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc2[0];
  const double _t21 = _t19*_t20;
  const double _t22 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t23 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc2[1]*_t6;
  const double _t24 = _hc0[0]*_t14;
  const double _t27 = _hc0[1]*_t2*_t26*_t5;
  const double _t28 = 0.16e2*_t24/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t25*_t27;
  const double _t29 = _t10*_t20;
  const double _t30 = _t28*_t29;
  const double _t31 = ((_hc1[0]) * (_hc1[0]));
  const double _t32 = _t31/(_t17 * _t17);
  const double _t33 = _t32*gaa;
  const double _t35 = _hc1[0] + (0.1e1 / 0.12e2)*_t16;
  const double _t36 = _t20*_t24;
  const double _t37 = _t22*_t31;
  const double _t38 = -_t19;
  const double _t40 = _t28*_t33;

  const double zk = 0.2e1*_t8*my_piecewise3(_t9, 0, (0.3e1 / 0.32e2)*_t10*_t21*_t22);
  const double dF_dna = 0.2e1*my_piecewise3(_t9, 0, (0.1e1 / 0.96e2)*_t22*(0.12e2*_t1*_t21 - _t19*_t23 + 0.18e2*_t30*_t33));
  const double dF_dgaa = 0.2e1*my_piecewise3(_t9, 0, -0.1e1 / 0.128e3*_t34*_t36*_t37/(_t35 * _t35));
  const double d2F_dna2 = 0.2e1*my_piecewise3(_t9, 0, (0.1e1 / 0.576e3)*_t22*(-POW_1_3(0.6e1)*_hc2[2]*_t13*_t34*_t38*_t39 + 0.288e3*_t1*_t20*_t40 - 0.24e2*_t20*_t38/(POW_1_3(na) * POW_1_3(na)) + 0.8e1*_t23*_t38*_t8 - 0.24e2*_t23*_t40 + 0.6e1*_t29*_t33*(-_hc0[2]*_t39*_t41/(na * na * na * na * na * POW_1_3(na)) + 0.6e1*_t18*(_t28 * _t28)*gaa - 0.1056e4*_t24/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.120e3*_t27/pow(na, 0.5e1))));
  const double d2F_dna_dgaa = 0.2e1*my_piecewise3(_t9, 0, (0.3e1 / 0.16e2)*_t22*_t32*(0.2e1*_hc0[0]*_hc2[1]*_t12*_t26*_t4*p->cam_omega - _t30*(0.2e1*_t15*_t18*gaa - 0.1e1) - 0.8e1*_t36/(na * na * POW_1_3(na))));
  const double d2F_dgaa2 = 0.2e1*my_piecewise3(_t9, 0, (0.1e1 / 0.768e3)*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t25*_t37*_t41/(_t35 * _t35 * _t35));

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
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), M_CBRT2));
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = _t1/POW_1_3(nb);
  const double _t5 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  double _hc0[3];
  pbe_x_erf_gws_b_mod(p, _t2, _hc0);
  double _hc1[6];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[3];
  attenuation_erf(p, _t2, _hc2);
  double _hc3[3];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[3];
  pbe_x_erf_gws_b_mod(p, _t3, _hc4);
  double _hc5[3];
  attenuation_erf(p, _t3, _hc5);
  const double _t4 = 0.24e2*_hc1[0];
  const double _t6 = (0.3e1 / 0.8e1)*M_CBRT3*_hc3[0]/M_CBRTPI;

  const double zk = (my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc2[0]*_t6*(na * POW_1_3(na))*(_hc1[0]*(_t4/(_hc0[0]*_t5*gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + _t4) - 0.1e1) - 0.1e1)) + my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc5[0]*_t6*(nb * POW_1_3(nb))*(_hc1[0]*(_t4/(_hc4[0]*_t5*gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t4) - 0.1e1) - 0.1e1)))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(na);
  const double _t2 = M_CBRT2;
  const double _t3 = p->cam_omega/my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), _t2);
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t3/(M_CBRTPI * M_CBRTPI);
  const double _t5 = (0.1e1 / 0.6e1)*_t4;
  const double _t6 = _t5/_t1;
  const double _t7 = POW_1_3(nb);
  const double _t8 = _t5/_t7;
  const double _t9 = -p->dens_threshold + na <= 0;
  const double _t10 = (na * POW_1_3(na));
  const double _t12 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t20 = -p->dens_threshold + nb <= 0;
  const double _t21 = (nb * POW_1_3(nb));
  const double _t27 = _t2*_t3/(M_PI * M_PI);
  double _hc0[3];
  pbe_x_erf_gws_b_mod(p, _t6, _hc0);
  double _hc1[6];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[3];
  attenuation_erf(p, _t6, _hc2);
  double _hc3[3];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[3];
  pbe_x_erf_gws_b_mod(p, _t8, _hc4);
  double _hc5[3];
  attenuation_erf(p, _t8, _hc5);
  const double _t11 = 0.24e2*_hc1[0];
  const double _t13 = _hc0[0]*_t12;
  const double _t14 = _t13*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t15 = _t11 + _t14;
  const double _t16 = _hc1[0]*(_t11/_t15 - 0.1e1) - 0.1e1;
  const double _t17 = _hc2[0]*_t16;
  const double _t18 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t19 = (0.3e1 / 0.8e1)*_t18;
  const double _t22 = _hc4[0]*_t12;
  const double _t23 = _t22*gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = _t11 + _t23;
  const double _t25 = _hc1[0]*(_t11/_t24 - 0.1e1) - 0.1e1;
  const double _t26 = _hc5[0]*_t25;
  const double _t28 = ((_hc1[0]) * (_hc1[0]));
  const double _t29 = 0.72e2*_t28;
  const double _t30 = (0.1e1 / 0.48e2)*_t18;
  const double _t31 = (0.1e1 / 0.64e2)*_t18*_t28;

  const double zk = (my_piecewise3(_t20, 0, _t19*_t21*_t26) + my_piecewise3(_t9, 0, _t10*_t17*_t19))/(na + nb);
  const double dF_dna = my_piecewise3(_t9, 0, _t30*(_hc2[0]*_t10*_t29*gaa*(_hc0[1]*_t27/(na * na * na * na) + 0.16e2*_t13/(na * na * na * POW_1_3(na) * POW_1_3(na)))/(_t15 * _t15) - _hc2[1]*_t16*_t4 + 0.24e2*_t1*_t17));
  const double dF_dnb = my_piecewise3(_t20, 0, _t30*(_hc5[0]*_t21*_t29*gbb*(_hc4[1]*_t27/(nb * nb * nb * nb) + 0.16e2*_t22/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))/(_t24 * _t24) - _hc5[1]*_t25*_t4 + 0.24e2*_t26*_t7));
  const double dF_dgaa = my_piecewise3(_t9, 0, -_hc2[0]*_t13*_t31/(_t10*((_hc1[0] + (0.1e1 / 0.24e2)*_t14) * (_hc1[0] + (0.1e1 / 0.24e2)*_t14))));
  const double dF_dgab = 0;
  const double dF_dgbb = my_piecewise3(_t20, 0, -_hc5[0]*_t22*_t31/(_t21*((_hc1[0] + (0.1e1 / 0.24e2)*_t23) * (_hc1[0] + (0.1e1 / 0.24e2)*_t23))));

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
  gga_x_pbe_erf_gws_params *params;

  assert(p->params != NULL);
  params = (gga_x_pbe_erf_gws_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = POW_1_3(na);
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = M_CBRT2;
  const double _t4 = my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), _t3);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t5*p->cam_omega;
  const double _t7 = _t2*_t6/(M_CBRTPI * M_CBRTPI);
  const double _t8 = (0.1e1 / 0.6e1)*_t7;
  const double _t9 = _t8/_t1;
  const double _t10 = POW_1_3(nb);
  const double _t11 = _t8/_t10;
  const double _t12 = -p->dens_threshold + na <= 0;
  const double _t13 = (na * POW_1_3(na));
  const double _t15 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t16 = POW_1_3(0.6e1)*_t15;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = -p->dens_threshold + nb <= 0;
  const double _t27 = (nb * POW_1_3(nb));
  const double _t28 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t38 = (0.1e1 / (na * na * na * na));
  const double _t39 = (0.1e1 / (M_PI * M_PI));
  const double _t40 = _t3*_t39*_t6;
  const double _t51 = (0.1e1 / (nb * nb * nb * nb));
  const double _t58 = (0.1e1 / (_t13));
  const double _t63 = (0.1e1 / (_t27));
  const double _t67 = ((p->cam_omega) * (p->cam_omega))/(_t4 * _t4);
  const double _t68 = M_CBRT3*_t15*_t67;
  const double _t71 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t72 = _t2*_t3*_t67*_t71;
  double _hc0[3];
  pbe_x_erf_gws_b_mod(p, _t9, _hc0);
  double _hc1[6];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[3];
  attenuation_erf(p, _t9, _hc2);
  double _hc3[3];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[3];
  pbe_x_erf_gws_b_mod(p, _t11, _hc4);
  double _hc5[3];
  attenuation_erf(p, _t11, _hc5);
  const double _t14 = 0.24e2*_hc1[0];
  const double _t18 = _hc0[0]*_t16*_t17;
  const double _t19 = _t18*gaa;
  const double _t20 = _t14 + _t19;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _hc1[0]*(_t14*_t21 - 0.1e1) - 0.1e1;
  const double _t23 = _hc2[0]*_t22;
  const double _t24 = M_CBRT3*_hc3[0]/M_CBRTPI;
  const double _t25 = (0.3e1 / 0.8e1)*_t24;
  const double _t29 = _hc4[0]*_t16;
  const double _t30 = _t28*_t29;
  const double _t31 = _t30*gbb;
  const double _t32 = _t14 + _t31;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = _hc1[0]*(_t14*_t33 - 0.1e1) - 0.1e1;
  const double _t35 = _hc5[0]*_t34;
  const double _t36 = _hc2[1]*_t7;
  const double _t37 = _hc0[0]*_t16;
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = 0.16e2*_t37/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t38*_t41;
  const double _t43 = _hc2[0]*_t13;
  const double _t44 = _t42*_t43;
  const double _t45 = ((_hc1[0]) * (_hc1[0]));
  const double _t46 = 0.72e2*_t45;
  const double _t47 = (0.1e1 / (_t20 * _t20));
  const double _t48 = _t47*gaa;
  const double _t49 = (0.1e1 / 0.48e2)*_t24;
  const double _t50 = _hc5[1]*_t7;
  const double _t52 = _hc4[1]*_t40;
  const double _t53 = 0.16e2*_t29/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t51*_t52;
  const double _t54 = _hc5[0]*_t27;
  const double _t55 = _t53*_t54;
  const double _t56 = (0.1e1 / (_t32 * _t32));
  const double _t57 = _t56*gbb;
  const double _t59 = _hc1[0] + (0.1e1 / 0.24e2)*_t19;
  const double _t60 = _hc2[0]*_t37;
  const double _t61 = _t24*_t45;
  const double _t62 = (0.1e1 / 0.64e2)*_t61;
  const double _t64 = _hc1[0] + (0.1e1 / 0.24e2)*_t31;
  const double _t65 = _hc5[0]*_t29;
  const double _t66 = -_t22;
  const double _t69 = _t45*_t48;
  const double _t70 = _t42*_t69;
  const double _t73 = (0.1e1 / 0.288e3)*_t24;
  const double _t74 = -_t34;
  const double _t75 = _t45*_t57;
  const double _t76 = _t53*_t75;
  const double _t77 = (0.3e1 / 0.2e1)*_t61;
  const double _t78 = (0.1e1 / 0.768e3)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t61*_t71;

  const double zk = (my_piecewise3(_t12, 0, _t13*_t23*_t25) + my_piecewise3(_t26, 0, _t25*_t27*_t35))/(na + nb);
  const double dF_dna = my_piecewise3(_t12, 0, _t49*(0.24e2*_t1*_t23 - _t22*_t36 + _t44*_t46*_t48));
  const double dF_dnb = my_piecewise3(_t26, 0, _t49*(0.24e2*_t10*_t35 - _t34*_t50 + _t46*_t55*_t57));
  const double dF_dgaa = my_piecewise3(_t12, 0, -_t58*_t60*_t62/(_t59 * _t59));
  const double dF_dgab = 0;
  const double dF_dgbb = my_piecewise3(_t26, 0, -_t62*_t63*_t65/(_t64 * _t64));
  const double d2F_dna2 = my_piecewise3(_t12, 0, _t73*(0.1152e4*_hc2[0]*_t1*_t70 - 0.48e2*_hc2[0]*_t66/(POW_1_3(na) * POW_1_3(na)) - _hc2[2]*_t58*_t66*_t68 + 0.8e1*_t36*_t66/na - 0.48e2*_t36*_t70 + 0.24e2*_t43*_t69*(-_hc0[2]*_t72/(na * na * na * na * na * POW_1_3(na)) + 0.6e1*_t21*(_t42 * _t42)*gaa - 0.1056e4*_t37/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.120e3*_t41/pow(na, 0.5e1))));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = my_piecewise3(_t26, 0, _t73*(0.1152e4*_hc5[0]*_t10*_t76 - 0.48e2*_hc5[0]*_t74/(POW_1_3(nb) * POW_1_3(nb)) - _hc5[2]*_t63*_t68*_t74 + 0.8e1*_t50*_t74/nb - 0.48e2*_t50*_t76 + 0.24e2*_t54*_t75*(-_hc4[2]*_t72/(nb * nb * nb * nb * nb * POW_1_3(nb)) - 0.1056e4*_t29/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.6e1*_t33*(_t53 * _t53)*gbb - 0.120e3*_t52/pow(nb, 0.5e1))));
  const double d2F_dna_dgaa = my_piecewise3(_t12, 0, _t47*_t77*(_hc0[0]*_hc2[1]*_t17*_t3*_t39*_t5*p->cam_omega - _t44*(0.2e1*_t18*_t21*gaa - 0.1e1) - 0.8e1*_t60/(na * na * POW_1_3(na))));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = my_piecewise3(_t26, 0, _t56*_t77*(_hc4[0]*_hc5[1]*_t28*_t3*_t39*_t5*p->cam_omega - _t55*(0.2e1*_t30*_t33*gbb - 0.1e1) - 0.8e1*_t65/(nb * nb * POW_1_3(nb))));
  const double d2F_dgaa2 = my_piecewise3(_t12, 0, ((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t38*_t78/(_t59 * _t59 * _t59));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = my_piecewise3(_t26, 0, ((_hc4[0]) * (_hc4[0]))*_hc5[0]*_t51*_t78/(_t64 * _t64 * _t64));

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
