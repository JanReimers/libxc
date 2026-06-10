/*
  Generated from python/mgga_exc/hyb_mgga_x_js18.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_x_js18
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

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
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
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
}

static inline void mgga_alpha(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);

  const double f = (0.5e1 / 0.72e2)*_t1*(0.8e1*t - (x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.5e1 / 0.9e1)*_t1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -0.5e1 / 0.36e2*_t1*x;
  out[2] = df_dx;
#endif
}

static inline void tm_p(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);

  const double f = ((_hc0[0]) * (_hc0[0]));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_hc0[0]*_hc0[1];
  out[1] = df_dx;
#endif
}

static inline void tm_y(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  tm_p(p, x, _hc0);

  const double f = 0.13927823999999997*_hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.13927823999999997*_hc0[1];
  out[1] = df_dx;
#endif
}

static inline void tm_f0(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  tm_y(p, x, _hc0);
  const double _t1 = 79.87299999999999*((_hc0[0]) * (_hc0[0])) + (0.700e3 / 0.27e2)*_hc0[0] + 0.1e1;

  const double f = pow(_t1, 0.1e1 / 0.10e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.27e2)*_hc0[1]*(431.31420000000008*_hc0[0] + 0.70e2)/pow(_t1, 0.9e1 / 0.10e2);
  out[1] = df_dx;
#endif
}

static inline void tm_R(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[2];
  tm_p(p, x, _hc0);
  const double _t1 = (M_PI * M_CBRTPI);
  const double _t2 = POW_1_3(0.6e1)/_t1;

  const double f = 1.5346398666666663*_hc0[0] - 0.0065930453703703694*_t2*(x * x) - _t2*(-0.024256886666666682*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1 + 0.080856288888888933*t);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.080856288888888933*_t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 1.5346398666666663*_hc0[1] - 0.013186090740740739*_t2*x;
  out[2] = df_dx;
#endif
}

static inline void tm_fx_DME(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[2];
  tm_f0(p, x, _hc0);
  double _hc1[3];
  tm_R(p, x, t, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t2 = _hc1[0]*_t1;

  const double f = _t1*((0.7e1 / 0.9e1)*_t2 + 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.7e1 / 0.9e1)*_hc1[1]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (-0.28e2 / 0.9e1*_hc0[1]*_t2 - 0.2e1*_hc0[1] + (0.7e1 / 0.9e1)*_hc1[2]/_hc0[0])/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[2] = df_dx;
#endif
}

static inline void tm_qtilde(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[2];
  tm_p(p, x, _hc0);
  double _hc1[3];
  mgga_alpha(p, x, t, _hc1);

  const double f = (0.1e1 / 0.60e2)*(0.40e2*_hc0[0] + 0.27e2*_hc1[0] - 0.27e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.9e1 / 0.20e2)*_hc1[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.60e2)*(0.40e2*_hc0[1] + 0.27e2*_hc1[2]);
  out[2] = df_dx;
#endif
}

static inline void tm_tratio(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (0.1e1 / (t));
  const double _t2 = (0.1e1 / 0.8e1)*(x * x);
  const double _t3 = _t1*_t2;
  const double _t4 = 1.0 > _t3;

  const double f = my_piecewise3(_t4, _t3, 1.0);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = my_piecewise3(_t4, -_t2/(t * t), 0);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t4, (0.1e1 / 0.4e1)*_t1*x, 0);
  out[2] = df_dx;
#endif
}

static inline void tm_fx_SC(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[3];
  tm_qtilde(p, x, t, _hc0);
  double _hc1[2];
  tm_p(p, x, _hc1);
  double _hc2[3];
  tm_tratio(p, x, t, _hc2);
  const double _t1 = _hc2[0] - 0.1e1;
  const double _t2 = _hc0[0]*_hc2[0];
  const double _t3 = 0.5e1*_hc1[0] + 0.9e1;
  const double _t4 = (0.292e3 / 0.405e3)*((_hc0[0]) * (_hc0[0])) + (0.100e3 / 0.729e3)*_hc1[0]*_t3 + (0.146e3 / 0.135e3)*_t1*_t2 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = pow(_t4, -0.9e1 / 0.10e2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.3e1*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc0[0]*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc2[0]*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.1971e4*_hc2[2];
#endif

  const double f = pow(_t4, 0.1e1 / 0.10e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.73e2 / 0.2025e4)*_t5*(0.4e1*_hc0[0]*_hc0[1] + 0.3e1*_hc0[1]*_t8 + _t2*_t6 + _t6*_t7);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.18225e5)*_t5*(0.2628e4*_hc0[0]*_hc0[2] + 0.1971e4*_hc0[2]*_t8 + 0.1250e4*_hc1[0]*_hc1[1] + 0.250e3*_hc1[1]*_t3 + _t2*_t9 + _t7*_t9);
  out[2] = df_dx;
#endif
}

static inline void tm_w(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[3];
  tm_tratio(p, x, t, _hc0);
  const double _t1 = 0.3e1*_hc0[0] + 0.1e1;
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3 * _t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc0[0]*_t4*(0.9e1*_hc0[0] - 0.6e1*_t1*_t2/_t3 + 0.2e1);
#endif

  const double f = ((_hc0[0]) * (_hc0[0]))*_t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t5;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[2]*_t5;
  out[2] = df_dx;
#endif
}

static inline void tm_one_minus_w(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[3];
  tm_tratio(p, x, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = _hc0[0] - 0.1e1;
  const double _t5 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t6 = pow(_hc0[0], 0.5e1) - _hc0[0] + _t1 + _t5 - 0.1e1;
  const double _t7 = _t4*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = ((_hc0[0]) * (_hc0[0]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t3*(_t4*(0.4e1*_t1 + 0.5e1*_t5 + 0.3e1*_t8 - 0.1e1) + _t6 - 0.6e1*_t7*_t8/_t2);
#endif

  const double f = _t3*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[2]*_t9;
  out[2] = df_dx;
#endif
}

static inline void tm_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[3];
  tm_fx_DME(p, x, t, _hc0);
  double _hc1[3];
  tm_w(p, x, t, _hc1);
  double _hc2[3];
  tm_fx_SC(p, x, t, _hc2);
  double _hc3[3];
  tm_one_minus_w(p, x, t, _hc3);

  const double f = _hc0[0]*_hc1[0] + _hc2[0]*_hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0] + _hc2[0]*_hc3[1] + _hc2[1]*_hc3[0];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0] + _hc2[0]*_hc3[2] + _hc2[2]*_hc3[0];
  out[3] = df_dx;
#endif
}

static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {

#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / (a * a));
#endif

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t1*exp(-0.1e1 / 0.4e1*_t1);
  out[1] = df_da;
#endif
}

static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {

  const double _t1 = xc_expm1(-(0.1e1 / 0.4e1)/(a * a));

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.1e1 / 0.2e1)*(_t1 + 0.1e1)/(a * a * a);
  out[1] = df_da;
#endif
}

static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = 0.2e1*_hc0[0];

  const double f = _t1*(a * a) + 0.1e1 / 0.2e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = 0.2e1*a*(_hc0[1]*a + _t1);
  out[1] = df_da;
#endif
}

static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {

  double _hc0[2];
  att_erf_aux3(p, a, _hc0);
  double _hc1[2];
  att_erf_aux2(p, a, _hc1);
  double _hc2[2];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = 0.2e1*a;
  const double _t2 = _hc2[0] - _t1*(_hc0[0] - _hc1[0]);

  const double f = -0.8e1 / 0.3e1*_t2*a + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.8e1 / 0.3e1*_t2 - 0.8e1 / 0.3e1*a*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] - _t1*(_hc0[1] - _hc1[1]));
  out[1] = df_da;
#endif
}

static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = xc_expm1(0);
  const double _t4 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t5 = (_t4 * _t4);
  const double _t6 = (_t4 * _t4 * _t4 * _t4);
  const double _t7 = 0.7e1*_t3 - 0.1e1;
  const double _t8 = 0.15e2*_t3 - 0.1e1;
  const double _t9 = 0.39e2*_t3 - 0.1e1;
  const double _t10 = 0.55e2*_t3 - 0.1e1;
  const double _t11 = 0.77e2*_t3 - 0.3e1;
  const double _t12 = 0.95e2*_t3 - 0.1e1;
  const double _t13 = 0.221e3*_t3 - 0.3e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (_t4 * _t4 * _t4);
#endif
  double _hc0[2];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, -0.1e1 / 0.28385280e8*_t10/pow(_t4, 0.10e2) - 0.1e1 / 0.80640e5*_t11/pow(_t4, 0.6e1) - 0.1e1 / 0.44590694400e11*_t12/pow(_t4, 0.14e2) + (0.1e1 / 0.3220439040e10)*_t13/pow(_t4, 0.12e2) - 0.8e1*_t3*_t5 + (0.32e2 / 0.3e1)*_t3*_t6 + (0.5e1 / 0.3e1)*_t3 + (0.1e1 / 0.960e3)*_t8/_t6 - 0.1e1 / 0.36e2*_t7/_t5 + (0.1e1 / 0.829440e6)*_t9/pow(_t4, 0.8e1), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, ((0.1e1 / 0.2838528e7)*_t10/pow(_t4, 0.11e2) + (0.1e1 / 0.13440e5)*_t11/pow(_t4, 0.7e1) + (0.1e1 / 0.3185049600e10)*_t12/pow(_t4, 0.15e2) - 0.1e1 / 0.268369920e9*_t13/pow(_t4, 0.13e2) + (0.128e3 / 0.3e1)*_t14*_t3 - 0.16e2*_t3*_t4 - 0.1e1 / 0.240e3*_t8/pow(_t4, 0.5e1) - 0.1e1 / 0.103680e6*_t9/pow(_t4, 0.9e1) + (0.1e1 / 0.18e2)*_t7/_t14)*my_piecewise3(_t1, 0.1e1, 0), _hc0[1]*my_piecewise3(_t1, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void attenuation_erf_f20(const xc_func_type *p, double a, double *out) {

  const double _t1 = (a * a);
  const double _t2 = (0.1e1 / (a));
  const double _t3 = sqrt(M_PI)*erf((0.1e1 / 0.2e1)*_t2);
  const double _t4 = 0.16e2*_t1 - 0.5e1;
  const double _t5 = exp(-(0.1e1 / 0.4e1)/_t1);
  const double _t6 = 0.4e1*_t5;
  const double _t7 = _t1*_t4*_t6 + 0.36e2*_t1 - 0.10e2*_t3*a - 0.64e2*(a * a * a * a) + 0.3e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t2*_t5;
#endif

  const double f = -0.24e2*_t1*_t7 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -0.48e2*a*(_t7 + a*(-0.5e1*_t3 + _t4*_t8 + _t6*a*(0.32e2*_t1 - 0.5e1) + 0.5e1*_t8 - 0.128e3*(a * a * a) + 0.36e2*a));
  out[1] = df_da;
#endif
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
  double _hc0[2];
  attenuation_erf_f20(p, my_piecewise3(_t1, 0.27000000000000002, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.4888666720568067285047120067668870638338048000000e49)*_t4*(-0.910409382793425715200e21*_t10 + 0.72182458207193038848000e23*_t11 - 0.5430454027547209629696000e25*_t12 + 0.386488165905249334198272000e27*_t13 - 0.25932638314958056121696256000e29*_t14 + 0.1634076369870937264754786304000e31*_t15 - 0.96261953425124304323736502272000e32*_t16 + 0.5273480926767679280343825776640000e34*_t17 - 0.266966484165678070657829232967680000e36*_t18 + 0.12392865212322529385273967551447040000e38*_t19 - 0.522374889958065608374237153260994560000e39*_t20 + _t21 - 0.655781400316586979128273103170725478400000e42*_t22 - 0.424363430604866951827006950318478354022400000e45*_t23 + 0.18600345172615921589820109835387849932800000e44*_t4 + 0.144085037733e12*_t5 - 0.14332268303600e14*_t6 + 0.1367898351580800e16*_t7 - 0.125038903490841600e18*_t8 + 0.10925051544892108800e20*_t9 + 0.6547321500760804399616678662056523176345600000e46), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, (0.1e1 / 0.407388893380672273753926672305739219861504000000e48)*(0.2579493251248039526400e22*_t10 - 0.192486555219181436928000e24*_t11 + 0.13576135068868024074240000e26*_t12 - 0.901805720445581779795968000e27*_t13 + 0.56187383015742454930341888000e29*_t14 - 0.3268152739741874529509572608000e31*_t15 + 0.176480247946061224593516920832000e33*_t16 - 0.8789134877946132133906376294400000e34*_t17 + 0.400449726248517105986743849451520000e36*_t18 - 0.16523820283096705847031956735262720000e38*_t19 + 0.609437371617743209769943345471160320000e39*_t20 - _t21 + 0.546484500263822482606894252642271232000000e42*_t22 + 0.212181715302433475913503475159239177011200000e45*_t23 - 0.12400230115077281059880073223591899955200000e44*_t4 - 0.528311805021e12*_t5 + 0.50162939062600e14*_t6 - 0.4559661171936000e16*_t7 + 0.395956527720998400e18*_t8 - 0.32775154634676326400e20*_t9 - 0.2182440500253601466538892887352174392115200000e46)*my_piecewise3(_t1, 0.1e1, 0)/pow(_t3, 0.5e1), _hc0[1]*my_piecewise3(_t1, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void attenuation_erf_f30(const xc_func_type *p, double a, double *out) {

  const double _t1 = (a * a);
  const double _t2 = 0.30e2*_t1 - 0.1e1;
  const double _t3 = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  const double _t4 = (a * a * a * a);
  const double _t5 = pow(a, 0.6e1);
  const double _t6 = 0.224e3*_t1 - 0.1440e4*_t4 + 0.5120e4*_t5 - 0.35e2;
  const double _t7 = pow(a, 0.8e1);
  const double _t8 = -0.32e2*_t1 + 0.72e2*_t4 - 0.480e3*_t5 + 0.15360e5*_t7 + 0.1e1;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = exp(-0.1e1 / 0.4e1*_t9);
  const double _t11 = 0.2e1*_t10;
  const double _t12 = -_t11*_t8*a + _t2*_t3 + 0.6e1*_t6*(a * a * a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t10*_t9;
#endif

  const double f = (0.32e2 / 0.7e1)*_t12*a + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.32e2 / 0.7e1)*_t12 + (0.32e2 / 0.7e1)*a*(0.18e2*_t1*_t6 - _t11*(-0.96e2*_t1 + 0.360e3*_t4 - 0.3360e4*_t5 + 0.138240e6*_t7 + 0.1e1) - _t13*_t2 - _t13*_t8 + 0.60e2*_t3*a + 0.384e3*_t4*(-0.90e2*_t1 + 0.480e3*_t4 + 0.7e1));
  out[1] = df_da;
#endif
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
  double _hc0[2];
  attenuation_erf_f30(p, my_piecewise3(_t1, 0.32000000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.224060777554735389899126900187463680000e39)*_t4*(-0.40280509171302400e17*_t10 + 0.2863598940572418048e19*_t11 - 0.191823690661877514240e21*_t12 + 0.12057489127318015180800e23*_t13 - 0.707680382592189726720000e24*_t14 + 0.38551929548154523877376000e26*_t15 - 0.1934694927927703852233523200e28*_t16 + 0.88549498624383368621457408000e29*_t17 - 0.3643179371974630023282819072000e31*_t18 - 0.3969330668132358806319566684160000e34*_t19 + 0.131559255099083861951879577600000e33*_t4 + 0.10163195e8*_t5 - 0.928976256e9*_t6 + 0.81156397920e11*_t7 - 0.6761082531840e13*_t8 + 0.535807464192000e15*_t9 + 0.85737542431658950216502640377856000e35), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, (0.1e1 / 0.56015194388683847474781725046865920000e38)*(0.261823309613465600e18*_t10 - 0.17181593643434508288e20*_t11 + 0.1055030298640326328320e22*_t12 - 0.60287445636590075904000e23*_t13 + 0.3184561721664853770240000e25*_t14 - 0.154207718192618095509504000e27*_t15 + 0.6771432247746963482817331200e28*_t16 - 0.265648495873150105864372224000e30*_t17 + 0.9107948429936575058207047680000e31*_t18 + 0.5953996002198538209479350026240000e34*_t19 - 0.263118510198167723903759155200000e33*_t4 - 0.91468755e8*_t5 + 0.7896298176e10*_t6 - 0.649251183360e12*_t7 + 0.50708118988800e14*_t8 - 0.3750652249344000e16*_t9 - 0.85737542431658950216502640377856000e35)*my_piecewise3(_t1, 0.1e1, 0)/pow(_t3, 0.5e1), _hc0[1]*my_piecewise3(_t1, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void js18_H(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  tm_p(p, x, _hc0);

  const double f = 0.13927823999999997*_hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.13927823999999997*_hc0[1];
  out[1] = df_dx;
#endif
}

static inline void js18_G(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (M_PI * M_CBRTPI);
  const double _t2 = POW_1_3(0.6e1)/_t1;

  const double f = _t2*(0.024256886666666696*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1 - 0.080856288888888933*t + 0.023497932407407406*(x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.080856288888888933*_t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.046995864814814811*_t2*x;
  out[2] = df_dx;
#endif
}

static inline void js18_A(const xc_func_type *p, double rs, double z, double x, double *out) {

  double _hc0[2];
  tm_f0(p, x, _hc0);
  const double _t1 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t2 = (0.1e1 / ((_hc0[0])));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t4 = M_CBRT3;
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = z + 0.1e1;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t7, POW_1_3(p->zeta_threshold), POW_1_3(_t6));
  const double _t9 = (0.1e1 / 0.6e1)*_t3*_t4*_t5*p->cam_omega/_t8;
  const double _t10 = _t2*_t9;
  const double _t11 = _t10*rs;
  const double _t12 = _t1 > _t11;

  const double f = my_piecewise3(_t12, _t1, _t11);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t12, 0, -_hc0[1]*_t9*rs/((_hc0[0]) * (_hc0[0])));
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t12, 0, -0.1e1 / 0.6e1*_t2*_t3*_t4*_t5*p->cam_omega*rs*my_piecewise3(_t7, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t6) * POW_1_3(_t6)))/(_t8 * _t8));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t12, 0, _t10);
  out[3] = df_drs;
#endif
}

static inline void js18_DME_SR(const xc_func_type *p, double rs, double z, double x, double t, double *out) {

  double _hc0[2];
  tm_f0(p, x, _hc0);
  double _hc1[4];
  js18_A(p, rs, z, x, _hc1);
  double _hc2[2];
  attenuation_erf(p, _hc1[0], _hc2);
  double _hc3[2];
  attenuation_erf_f2(p, _hc1[0], _hc3);
  double _hc4[3];
  js18_G(p, x, t, _hc4);
  double _hc5[2];
  attenuation_erf_f3(p, _hc1[0], _hc5);
  double _hc6[2];
  js18_H(p, x, _hc6);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t2 = (0.7e1 / 0.9e1)*_hc3[0];
  const double _t3 = _t1*_t2;
  const double _t4 = _hc5[0]*_hc6[0];
  const double _t5 = (0.245e3 / 0.54e2)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc0[1]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (0.7e1 / 0.9e1)*_hc3[1]*_hc4[0]*_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc5[1]*_hc6[0]*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t1*(_hc2[1] + _t7 + _t8);
#endif

  const double f = _t1*(_hc2[0] + _hc4[0]*_t3 + _t4*_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc4[1]*_t2/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1*(_hc1[1]*_hc2[1] + _hc1[1]*_t7 + _hc1[1]*_t8 - 0.28e2 / 0.9e1*_hc3[0]*_hc4[0]*_t6 + _hc4[2]*_t3 + _hc5[0]*_hc6[1]*_t5 - 0.490e3 / 0.27e2*_t4*_t6 - 0.2e1*_hc0[1]*_hc2[0]/_hc0[0]);
  out[2] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[2]*_t9;
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[3]*_t9;
  out[4] = df_drs;
#endif
}

static inline void js18_f_SR(const xc_func_type *p, double rs, double z, double x, double t, double *out) {

  double _hc0[5];
  js18_DME_SR(p, rs, z, x, t, _hc0);
  double _hc1[3];
  tm_w(p, x, t, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = M_CBRT3;
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = z + 0.1e1;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t5, POW_1_3(p->zeta_threshold), POW_1_3(_t4));
  const double _t7 = (0.1e1 / 0.6e1)*_t1*_t2*_t3*p->cam_omega/_t6;
  double _hc2[2];
  attenuation_erf(p, _t7*rs, _hc2);
  double _hc3[3];
  tm_fx_SC(p, x, t, _hc3);
  double _hc4[3];
  tm_one_minus_w(p, x, t, _hc4);
  const double _t8 = _hc2[0]*_hc3[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc2[0]*_hc4[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _hc2[1]*_hc3[0]*_hc4[0];
#endif

  const double f = _hc0[0]*_hc1[0] + _hc4[0]*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0] + _hc3[1]*_t9 + _hc4[1]*_t8;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0] + _hc3[2]*_t9 + _hc4[2]*_t8;
  out[2] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[3]*_hc1[0] - 0.1e1 / 0.6e1*_t1*_t10*_t2*_t3*p->cam_omega*rs*my_piecewise3(_t5, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t4) * POW_1_3(_t4)))/(_t6 * _t6);
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_hc1[0] + _t10*_t7;
  out[4] = df_drs;
#endif
}

static inline void js18_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {

  double _hc0[5];
  js18_f_SR(p, rs, z, x, t, _hc0);
  double _hc1[4];
  tm_f(p, x, 0, t, _hc1);

  const double f = -_hc0[0]*p->cam_beta + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*p->cam_beta + _hc1[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[2]*p->cam_beta + _hc1[3];
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[3]*p->cam_beta;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[4]*p->cam_beta;
  out[5] = df_drs;
#endif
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
  const double _t8 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t9 = POW_1_3(na);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = (0.1e1 / 0.6e1)*_t10/_t7;
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[2];
  tm_f0(p, _t1, _hc0);
  double _hc1[2];
  z_thr(p, 0, _hc1);
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t4 = POW_1_3(_t2);
  const double _t5 = my_piecewise3(_t2 <= p->zeta_threshold, _t3, _t4);
  const double _t12 = _t11/_hc0[0];
  const double _t13 = _t6/my_piecewise3(_t2 - p->zeta_threshold <= 0, _t3, _t4);
  const double _t14 = my_piecewise3(_t12*(0.6e1*_hc0[0]*_t5*_t7*_t8*_t9 - _t6)/_t5 > 0, _t8, _t12*_t13);
  const double _t16 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  double _hc2[2];
  attenuation_erf(p, _t14, _hc2);
  double _hc3[2];
  attenuation_erf_f2(p, _t14, _hc3);
  double _hc4[3];
  js18_G(p, _t1, _t15, _hc4);
  double _hc5[2];
  attenuation_erf_f3(p, _t14, _hc5);
  double _hc6[2];
  js18_H(p, _t1, _hc6);
  double _hc7[3];
  tm_w(p, _t1, _t15, _hc7);
  double _hc8[2];
  attenuation_erf(p, _t11*_t13, _hc8);
  double _hc9[3];
  tm_fx_SC(p, _t1, _t15, _hc9);
  double _hc10[3];
  tm_one_minus_w(p, _t1, _t15, _hc10);
  double _hc11[4];
  tm_f(p, _t1, 0, _t15, _hc11);
  double _hc12[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t10/M_CBRTPI, _hc1[0], _hc12);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc12[0]*(_hc11[0] - 0.1e1 / 0.54e2*p->cam_beta*(0.54e2*_hc10[0]*_hc8[0]*_hc9[0] + _hc7[0]*_t16*(0.54e2*_hc2[0] + 0.42e2*_hc3[0]*_hc4[0]*_t16 + 0.245e3*_hc5[0]*_hc6[0]*_t16))));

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
  const double _t7 = POW_1_3(p->zeta_threshold);
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega;
  const double _t11 = (M_CBRTPI * M_CBRTPI);
  const double _t12 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t13 = POW_1_3(na);
  const double _t14 = (0.1e1 / (_t11));
  const double _t17 = (0.1e1 / (_t13));
  const double _t18 = (0.1e1 / 0.6e1)*_t17;
  const double _t23 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t24 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = _t23*_t24;
  const double _t26 = _t25*ta;
  const double _t28 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t29 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t41 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t42 = _t4*_t41;
  const double _t43 = 0.4e1*_t3;
  const double _t44 = 0.5e1*_t17*_t2*ta;
  const double _t46 = _t2*_t41;
  const double _t59 = _t2/_t3;
  const double _t60 = _t1*_t59;
  const double _t62 = 0.2e1*na;
  double _hc0[2];
  tm_f0(p, _t5, _hc0);
  double _hc1[2];
  z_thr(p, 0, _hc1);
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t8 = POW_1_3(_t6);
  const double _t9 = my_piecewise3(_t6 <= p->zeta_threshold, _t7, _t8);
  const double _t15 = (0.1e1 / ((_hc0[0])));
  const double _t16 = _t14*_t15;
  const double _t19 = _t16*_t18;
  const double _t20 = _t19*(0.6e1*_hc0[0]*_t11*_t12*_t13*_t9 - _t10)/_t9 > 0;
  const double _t21 = _t10/my_piecewise3(_t6 - p->zeta_threshold <= 0, _t7, _t8);
  const double _t22 = my_piecewise3(_t20, _t12, _t19*_t21);
  const double _t27 = _t14*_t21;
  const double _t32 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t52 = _hc0[1]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t56 = my_piecewise3(_t20, 0, (0.1e1 / 0.18e2)*_t1*_t16*_t21*(0.4e1*_hc0[1]*_t1*_t15*_t2*_t3 - 0.1e1));
  const double _t61 = my_piecewise3(_t20, 0, -0.1e1 / 0.12e2*_hc0[1]*_t24*_t27*_t32*_t59);
  double _hc2[2];
  attenuation_erf(p, _t22, _hc2);
  double _hc3[2];
  attenuation_erf_f2(p, _t22, _hc3);
  double _hc4[3];
  js18_G(p, _t5, _t26, _hc4);
  double _hc5[2];
  attenuation_erf_f3(p, _t22, _hc5);
  double _hc6[2];
  js18_H(p, _t5, _hc6);
  double _hc7[3];
  tm_w(p, _t5, _t26, _hc7);
  double _hc8[2];
  attenuation_erf(p, _t18*_t27, _hc8);
  double _hc9[3];
  tm_fx_SC(p, _t5, _t26, _hc9);
  double _hc10[3];
  tm_one_minus_w(p, _t5, _t26, _hc10);
  double _hc11[4];
  tm_f(p, _t5, 0, _t26, _hc11);
  double _hc12[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t17*_t28, _hc1[0], _hc12);
  const double _t30 = _hc10[0]*_hc9[0];
  const double _t31 = 0.54e2*_hc8[0];
  const double _t33 = _hc4[0]*_t32;
  const double _t34 = 0.42e2*_hc3[0];
  const double _t35 = _hc6[0]*_t32;
  const double _t36 = 0.245e3*_hc5[0];
  const double _t37 = 0.54e2*_hc2[0] + _t33*_t34 + _t35*_t36;
  const double _t38 = _hc7[0]*_t32;
  const double _t39 = p->cam_beta*(_t30*_t31 + _t37*_t38);
  const double _t40 = my_piecewise3(_t29, 0, _hc12[0]*(_hc11[0] - 0.1e1 / 0.54e2*_t39));
  const double _t45 = _hc10[0]*_t31;
  const double _t47 = _hc9[0]*_t31;
  const double _t48 = _t32*_t37;
  const double _t49 = _hc6[1]*_t32;
  const double _t50 = _hc5[0]*_t42;
  const double _t51 = _hc0[1]*_hc2[0]*_t15;
  const double _t53 = _hc3[0]*_hc4[0]*_t52;
  const double _t54 = _hc6[0]*_t52;
  const double _t55 = _t32*_t34;
  const double _t57 = _hc3[1]*_t33;
  const double _t58 = _hc5[1]*_t35;

  const double zk = 0.2e1*_t40;
  const double dF_dna = 0.2e1*_t40 + 0.2e1*na*my_piecewise3(_t29, 0, -0.1e1 / 0.162e3*_hc12[0]*(0.270e3*_hc11[1]*_t23*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.216e3*_hc11[3]*_t42 + p->cam_beta*(_hc7[0]*_t32*(0.162e3*_hc2[1]*_t56 + 0.432e3*_t42*_t51 + 0.672e3*_t42*_t53 - _t46*_t55*(_hc4[1]*_t44 + _hc4[2]*_t43) - 0.980e3*_t49*_t50 + 0.3920e4*_t50*_t54 + 0.126e3*_t56*_t57 + 0.735e3*_t56*_t58) - 0.9e1*_hc8[1]*_t1*_t27*_t30 - _t45*_t46*(_hc9[1]*_t44 + _hc9[2]*_t43) - _t46*_t47*(_hc10[1]*_t44 + _hc10[2]*_t43) - _t46*_t48*(_hc7[1]*_t44 + _hc7[2]*_t43))) - 0.1e1 / 0.324e3*_hc12[2]*_t1*_t28*(0.54e2*_hc11[0] - _t39));
  const double dF_dgaa = _t62*my_piecewise3(_t29, 0, (0.1e1 / 0.108e3)*_hc12[0]*(0.54e2*_hc11[3]*_t60 - p->cam_beta*(_hc10[2]*_t47*_t60 + _hc7[2]*_t48*_t60 + _hc9[2]*_t45*_t60 + _t38*(0.108e3*_hc2[1]*_t61 + _hc4[2]*_t55*_t60 - 0.980e3*_hc5[0]*_t54*_t60 + _t36*_t49*_t60 - 0.108e3*_t51*_t60 - 0.168e3*_t53*_t60 + 0.84e2*_t57*_t61 + 0.490e3*_t58*_t61))));
  const double dF_dla = _t62*my_piecewise3(_t29, 0, 0);
  const double dF_dta = _t62*my_piecewise3(_t29, 0, _hc12[0]*_t25*(_hc11[1] - 0.1e1 / 0.54e2*p->cam_beta*(_hc10[1]*_t47 + _hc7[1]*_t48 + _hc9[1]*_t45 + _hc4[1]*_hc7[0]*_t34/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])))));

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
  const double _t8 = POW_1_3(p->zeta_threshold);
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega;
  const double _t11 = -_t10;
  const double _t12 = (M_CBRTPI * M_CBRTPI);
  const double _t13 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t14 = POW_1_3(_t4);
  const double _t15 = 0.6e1*_t12*_t13*_t14;
  const double _t16 = (0.1e1 / (_t14));
  const double _t17 = (0.1e1 / 0.6e1)*_t16/_t12;
  const double _t19 = -p->zeta_threshold;
  const double _t22 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t23 = _t10*_t17;
  const double _t24 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t16/M_CBRTPI;
  const double _t25 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t31 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t33 = (0.1e1 / 0.54e2)*p->cam_beta;
  double _hc0[2];
  tm_f0(p, _t1, _hc0);
  double _hc1[2];
  z_thr(p, _t6, _hc1);
  double _hc2[2];
  z_thr(p, _t6, _hc2);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t9 = my_piecewise3(_t7 <= p->zeta_threshold, _t8, POW_1_3(_t7));
  const double _t18 = _t17/_hc0[0];
  const double _t20 = (0.1e1 / ((my_piecewise3(_t19 + _t7 <= 0, _t8, POW_1_3(_hc2[0] + 0.1e1)))));
  const double _t21 = my_piecewise3(_t18*(_hc0[0]*_t15*_t9 + _t11)/_t9 > 0, _t13, _t10*_t18*_t20);
  const double _t32 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  double _hc3[2];
  attenuation_erf(p, _t21, _hc3);
  double _hc4[2];
  attenuation_erf_f2(p, _t21, _hc4);
  double _hc5[3];
  js18_G(p, _t1, _t22, _hc5);
  double _hc6[2];
  attenuation_erf_f3(p, _t21, _hc6);
  double _hc7[2];
  js18_H(p, _t1, _hc7);
  double _hc8[3];
  tm_w(p, _t1, _t22, _hc8);
  double _hc9[2];
  attenuation_erf(p, _t20*_t23, _hc9);
  double _hc10[3];
  tm_fx_SC(p, _t1, _t22, _hc10);
  double _hc11[3];
  tm_one_minus_w(p, _t1, _t22, _hc11);
  double _hc12[4];
  tm_f(p, _t1, 0, _t22, _hc12);
  double _hc13[3];
  lda_x_spin(p, _t24, _hc2[0], _hc13);
  double _hc14[2];
  tm_f0(p, _t25, _hc14);
  double _hc15[2];
  z_thr(p, -_t3*_t5, _hc15);
  double _hc16[2];
  z_thr(p, -_t6, _hc16);
  const double _t26 = (0.1e1 / ((_hc14[0])));
  const double _t27 = _hc15[0] + 0.1e1;
  const double _t28 = my_piecewise3(_t27 <= p->zeta_threshold, _t8, POW_1_3(_t27));
  const double _t29 = _t23/my_piecewise3(_t19 + _t27 <= 0, _t8, POW_1_3(_hc16[0] + 0.1e1));
  const double _t30 = my_piecewise3(_t17*_t26*(_hc14[0]*_t15*_t28 + _t11)/_t28 > 0, _t13, _t26*_t29);
  const double _t34 = (0.1e1 / ((_hc14[0]) * (_hc14[0])));
  double _hc17[2];
  attenuation_erf(p, _t30, _hc17);
  double _hc18[2];
  attenuation_erf_f2(p, _t30, _hc18);
  double _hc19[3];
  js18_G(p, _t25, _t31, _hc19);
  double _hc20[2];
  attenuation_erf_f3(p, _t30, _hc20);
  double _hc21[2];
  js18_H(p, _t25, _hc21);
  double _hc22[3];
  tm_w(p, _t25, _t31, _hc22);
  double _hc23[2];
  attenuation_erf(p, _t29, _hc23);
  double _hc24[3];
  tm_fx_SC(p, _t25, _t31, _hc24);
  double _hc25[3];
  tm_one_minus_w(p, _t25, _t31, _hc25);
  double _hc26[4];
  tm_f(p, _t25, 0, _t31, _hc26);
  double _hc27[3];
  lda_x_spin(p, _t24, _hc16[0], _hc27);

  const double zk = my_piecewise3(-_t2 - p->dens_threshold <= 0, 0, _hc27[0]*(_hc26[0] - _t33*(_hc22[0]*_t34*(0.54e2*_hc17[0] + 0.42e2*_hc18[0]*_hc19[0]*_t34 + 0.245e3*_hc20[0]*_hc21[0]*_t34) + 0.54e2*_hc23[0]*_hc24[0]*_hc25[0]))) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc13[0]*(_hc12[0] - _t33*(0.54e2*_hc10[0]*_hc11[0]*_hc9[0] + _hc8[0]*_t32*(0.54e2*_hc3[0] + 0.42e2*_hc4[0]*_hc5[0]*_t32 + 0.245e3*_hc6[0]*_hc7[0]*_t32))));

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
  const double _t10 = POW_1_3(p->zeta_threshold);
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega;
  const double _t13 = -_t12;
  const double _t14 = (M_CBRTPI * M_CBRTPI);
  const double _t15 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t16 = POW_1_3(_t6);
  const double _t17 = 0.6e1*_t14*_t15*_t16;
  const double _t19 = (0.1e1 / (_t16));
  const double _t20 = _t19/_t14;
  const double _t21 = (0.1e1 / 0.6e1)*_t20;
  const double _t24 = -p->zeta_threshold;
  const double _t30 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = _t30*ta;
  const double _t32 = _t12*_t21;
  const double _t33 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t34 = (0.1e1 / 0.2e1)*_t19*_t33;
  const double _t35 = sqrt(gbb);
  const double _t36 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t37 = _t35*_t36;
  const double _t47 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t48 = _t47*tb;
  const double _t49 = -p->dens_threshold + na <= 0;
  const double _t60 = -_t4 - p->dens_threshold <= 0;
  const double _t73 = _t33/(_t6 * POW_1_3(_t6));
  const double _t75 = _t8 - 0.1e1;
  const double _t76 = 0.6e1*_t75;
  const double _t84 = (0.1e1 / 0.18e2)*_t20;
  const double _t86 = 0.6e1*p->cam_beta;
  const double _t91 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t92 = _t1*_t91;
  const double _t93 = 0.4e1*_t1;
  const double _t94 = 0.5e1*ta/POW_1_3(na);
  const double _t101 = 0.9e1*_t20;
  const double _t114 = _t8 + 0.1e1;
  const double _t115 = 0.6e1*_t114;
  const double _t117 = _t12*_t20;
  const double _t118 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t119 = _t118*_t35;
  const double _t120 = 0.4e1*_t35;
  const double _t121 = 0.5e1*tb/POW_1_3(nb);
  const double _t135 = _t2/_t1;
  const double _t138 = _t36/_t35;
  const double _t141 = (0.1e1 / 0.54e2)*p->cam_beta;
  double _hc0[2];
  tm_f0(p, _t3, _hc0);
  double _hc1[2];
  z_thr(p, _t8, _hc1);
  double _hc2[2];
  z_thr(p, _t8, _hc2);
  const double _t9 = _hc1[0] + 0.1e1;
  const double _t11 = my_piecewise3(_t9 <= p->zeta_threshold, _t10, POW_1_3(_t9));
  const double _t18 = (0.1e1 / ((_hc0[0])));
  const double _t22 = _t18*_t21;
  const double _t23 = _t22*(_hc0[0]*_t11*_t17 + _t13)/_t11 > 0;
  const double _t25 = _t24 + _t9 <= 0;
  const double _t26 = _hc2[0] + 0.1e1;
  const double _t27 = (0.1e1 / ((my_piecewise3(_t25, _t10, POW_1_3(_t26)))));
  const double _t28 = _t12*_t27;
  const double _t29 = my_piecewise3(_t23, _t15, _t22*_t28);
  const double _t52 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t89 = _hc2[1]*_t7;
  const double _t98 = (0.1e1 / 0.3e1)*_t89/(POW_1_3(_t26) * POW_1_3(_t26));
  const double _t99 = 0.3e1*_t27;
  const double _t100 = _t7 + _t99*my_piecewise3(_t25, 0, -_t75*_t98);
  const double _t106 = _hc0[1]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t110 = _t18*_t28*_t84;
  const double _t111 = my_piecewise3(_t23, 0, _t110*(0.4e1*_hc0[1]*_t1*_t18*_t91 - _t100));
  const double _t116 = _t7 + _t99*my_piecewise3(_t25, 0, -_t114*_t98);
  const double _t137 = my_piecewise3(_t23, 0, -0.1e1 / 0.12e2*_hc0[1]*_t135*_t20*_t28*_t52);
  double _hc3[2];
  attenuation_erf(p, _t29, _hc3);
  double _hc4[2];
  attenuation_erf_f2(p, _t29, _hc4);
  double _hc5[3];
  js18_G(p, _t3, _t31, _hc5);
  double _hc6[2];
  attenuation_erf_f3(p, _t29, _hc6);
  double _hc7[2];
  js18_H(p, _t3, _hc7);
  double _hc8[3];
  tm_w(p, _t3, _t31, _hc8);
  double _hc9[2];
  attenuation_erf(p, _t27*_t32, _hc9);
  double _hc10[3];
  tm_fx_SC(p, _t3, _t31, _hc10);
  double _hc11[3];
  tm_one_minus_w(p, _t3, _t31, _hc11);
  double _hc12[4];
  tm_f(p, _t3, 0, _t31, _hc12);
  double _hc13[3];
  lda_x_spin(p, _t34, _hc2[0], _hc13);
  double _hc14[2];
  tm_f0(p, _t37, _hc14);
  double _hc15[2];
  z_thr(p, -_t5*_t7, _hc15);
  double _hc16[2];
  z_thr(p, -_t8, _hc16);
  const double _t38 = (0.1e1 / ((_hc14[0])));
  const double _t39 = _hc15[0] + 0.1e1;
  const double _t40 = my_piecewise3(_t39 <= p->zeta_threshold, _t10, POW_1_3(_t39));
  const double _t41 = _t21*_t38*(_hc14[0]*_t17*_t40 + _t13)/_t40 > 0;
  const double _t42 = _t24 + _t39 <= 0;
  const double _t43 = _hc16[0] + 0.1e1;
  const double _t44 = (0.1e1 / ((my_piecewise3(_t42, _t10, POW_1_3(_t43)))));
  const double _t45 = _t32*_t44;
  const double _t46 = my_piecewise3(_t41, _t15, _t38*_t45);
  const double _t50 = _hc10[0]*_hc11[0];
  const double _t51 = 0.54e2*_hc9[0];
  const double _t53 = _hc5[0]*_t52;
  const double _t54 = 0.42e2*_hc4[0];
  const double _t55 = _hc7[0]*_t52;
  const double _t56 = 0.245e3*_t55;
  const double _t57 = 0.54e2*_hc3[0] + _hc6[0]*_t56 + _t53*_t54;
  const double _t58 = _hc8[0]*_t52;
  const double _t59 = p->cam_beta*(_t50*_t51 + _t57*_t58);
  const double _t63 = (0.1e1 / ((_hc14[0]) * (_hc14[0])));
  const double _t77 = _hc16[1]*_t7;
  const double _t79 = 0.3e1*_t44;
  const double _t80 = (0.1e1 / 0.3e1)*_t77/(POW_1_3(_t43) * POW_1_3(_t43));
  const double _t81 = _t12*(_t7 + _t79*my_piecewise3(_t42, 0, _t75*_t80));
  const double _t85 = _t38*_t44*_t84;
  const double _t87 = 0.54e2*_hc12[0] - _t59;
  const double _t88 = _hc13[2]*_t73;
  const double _t90 = _hc13[1]*_t89;
  const double _t95 = _hc10[0]*_t51;
  const double _t96 = _hc11[0]*_t51;
  const double _t97 = _t52*_t57;
  const double _t102 = _hc9[1]*_t50;
  const double _t103 = _hc6[0]*_t92;
  const double _t104 = _hc7[1]*_t52;
  const double _t105 = _hc0[1]*_hc3[0]*_t18;
  const double _t107 = _hc4[0]*_hc5[0]*_t106;
  const double _t108 = _hc7[0]*_t106;
  const double _t109 = _t52*_t54;
  const double _t112 = _hc4[1]*_t53;
  const double _t113 = _hc6[1]*_t55;
  const double _t125 = _t7 + _t79*my_piecewise3(_t42, 0, _t114*_t80);
  const double _t129 = _hc14[1]/((_hc14[0]) * (_hc14[0]) * (_hc14[0]));
  const double _t133 = my_piecewise3(_t41, 0, _t12*_t85*(0.4e1*_hc14[1]*_t118*_t35*_t38 - _t125));
  const double _t136 = _hc6[0]*_t135;
  const double _t140 = my_piecewise3(_t41, 0, -0.1e1 / 0.12e2*_hc14[1]*_t117*_t138*_t44*_t63);
  double _hc17[2];
  attenuation_erf(p, _t46, _hc17);
  double _hc18[2];
  attenuation_erf_f2(p, _t46, _hc18);
  double _hc19[3];
  js18_G(p, _t37, _t48, _hc19);
  double _hc20[2];
  attenuation_erf_f3(p, _t46, _hc20);
  double _hc21[2];
  js18_H(p, _t37, _hc21);
  double _hc22[3];
  tm_w(p, _t37, _t48, _hc22);
  double _hc23[2];
  attenuation_erf(p, _t45, _hc23);
  double _hc24[3];
  tm_fx_SC(p, _t37, _t48, _hc24);
  double _hc25[3];
  tm_one_minus_w(p, _t37, _t48, _hc25);
  double _hc26[4];
  tm_f(p, _t37, 0, _t48, _hc26);
  double _hc27[3];
  lda_x_spin(p, _t34, _hc16[0], _hc27);
  const double _t61 = _hc24[0]*_hc25[0];
  const double _t62 = 0.54e2*_hc23[0];
  const double _t64 = _hc19[0]*_t63;
  const double _t65 = 0.42e2*_hc18[0];
  const double _t66 = _hc21[0]*_t63;
  const double _t67 = 0.245e3*_t66;
  const double _t68 = 0.54e2*_hc17[0] + _hc20[0]*_t67 + _t64*_t65;
  const double _t69 = _hc22[0]*_t63;
  const double _t70 = p->cam_beta*(_t61*_t62 + _t68*_t69);
  const double _t71 = my_piecewise3(_t49, 0, _hc13[0]*(_hc12[0] - 0.1e1 / 0.54e2*_t59)) + my_piecewise3(_t60, 0, _hc27[0]*(_hc26[0] - 0.1e1 / 0.54e2*_t70));
  const double _t72 = 0.54e2*_hc26[0] - _t70;
  const double _t74 = -_hc27[2]*_t73;
  const double _t78 = _hc27[1]*_t77;
  const double _t82 = _hc23[1]*_t61;
  const double _t83 = _hc18[1]*_t64;
  const double _t122 = _hc24[0]*_t62;
  const double _t123 = _hc25[0]*_t62;
  const double _t124 = _t63*_t68;
  const double _t126 = _hc20[0]*_t119;
  const double _t127 = _hc21[1]*_t63;
  const double _t128 = _hc14[1]*_hc17[0]*_t38;
  const double _t130 = _hc18[0]*_hc19[0]*_t129;
  const double _t131 = _hc21[0]*_t129;
  const double _t132 = _t63*_t65;
  const double _t134 = _hc20[1]*_t66;
  const double _t139 = _hc20[0]*_t138;

  const double zk = _t71;
  const double dF_dna = _t6*(my_piecewise3(_t49, 0, -0.1e1 / 0.162e3*_hc13[0]*(0.270e3*_hc12[1]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.216e3*_hc12[3]*_t92 + p->cam_beta*(_hc8[0]*_t52*(0.162e3*_hc3[1]*_t111 - 0.980e3*_t103*_t104 + 0.3920e4*_t103*_t108 + 0.432e3*_t105*_t92 + 0.672e3*_t107*_t92 - _t109*_t91*(_hc5[1]*_t94 + _hc5[2]*_t93) + 0.126e3*_t111*_t112 + 0.735e3*_t111*_t113) - _t100*_t101*_t102*_t28 - _t91*_t95*(_hc11[1]*_t94 + _hc11[2]*_t93) - _t91*_t96*(_hc10[1]*_t94 + _hc10[2]*_t93) - _t91*_t97*(_hc8[1]*_t94 + _hc8[2]*_t93))) - 0.1e1 / 0.324e3*_t87*(_t76*_t90 + _t88)) + my_piecewise3(_t60, 0, -0.1e1 / 0.324e3*_hc27[0]*_t86*(_hc22[0]*_t63*(0.54e2*_hc17[1] + _hc20[1]*_t67 + 0.42e2*_t83)*my_piecewise3(_t41, 0, -_t81*_t85) - _t20*_t79*_t81*_t82) + (0.1e1 / 0.324e3)*_t72*(_t74 + _t76*_t78))) + _t71;
  const double dF_dnb = _t6*(my_piecewise3(_t49, 0, -0.1e1 / 0.324e3*_hc13[0]*_t86*(_hc8[0]*_t52*(0.54e2*_hc3[1] + _hc6[1]*_t56 + 0.42e2*_t112)*my_piecewise3(_t23, 0, -_t110*_t116) - _t102*_t116*_t117*_t99) - 0.1e1 / 0.324e3*_t87*(_t115*_t90 + _t88)) + my_piecewise3(_t60, 0, -0.1e1 / 0.162e3*_hc27[0]*(0.270e3*_hc26[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.216e3*_hc26[3]*_t119 + p->cam_beta*(_hc22[0]*_t63*(0.162e3*_hc17[1]*_t133 - _t118*_t132*(_hc19[1]*_t121 + _hc19[2]*_t120) + 0.432e3*_t119*_t128 + 0.672e3*_t119*_t130 - 0.980e3*_t126*_t127 + 0.3920e4*_t126*_t131 + 0.735e3*_t133*_t134 + 0.126e3*_t133*_t83) - _t101*_t12*_t125*_t44*_t82 - _t118*_t122*(_hc25[1]*_t121 + _hc25[2]*_t120) - _t118*_t123*(_hc24[1]*_t121 + _hc24[2]*_t120) - _t118*_t124*(_hc22[1]*_t121 + _hc22[2]*_t120))) + (0.1e1 / 0.324e3)*_t72*(_t115*_t78 + _t74))) + _t71;
  const double dF_dgaa = _t6*my_piecewise3(_t49, 0, (0.1e1 / 0.108e3)*_hc13[0]*(0.54e2*_hc12[3]*_t135 - p->cam_beta*(_hc10[2]*_t135*_t96 + _hc11[2]*_t135*_t95 + _hc8[2]*_t135*_t97 + _t58*(0.108e3*_hc3[1]*_t137 + _hc5[2]*_t109*_t135 + 0.245e3*_t104*_t136 - 0.108e3*_t105*_t135 - 0.168e3*_t107*_t135 - 0.980e3*_t108*_t136 + 0.84e2*_t112*_t137 + 0.490e3*_t113*_t137))));
  const double dF_dgab = 0;
  const double dF_dgbb = _t6*my_piecewise3(_t60, 0, (0.1e1 / 0.108e3)*_hc27[0]*(0.54e2*_hc26[3]*_t138 - p->cam_beta*(_hc22[2]*_t124*_t138 + _hc24[2]*_t123*_t138 + _hc25[2]*_t122*_t138 + _t69*(0.108e3*_hc17[1]*_t140 + _hc19[2]*_t132*_t138 + 0.245e3*_t127*_t139 - 0.108e3*_t128*_t138 - 0.168e3*_t130*_t138 - 0.980e3*_t131*_t139 + 0.490e3*_t134*_t140 + 0.84e2*_t140*_t83))));
  const double dF_dla = _t6*my_piecewise3(_t49, 0, 0);
  const double dF_dlb = _t6*my_piecewise3(_t60, 0, 0);
  const double dF_dta = _t6*my_piecewise3(_t49, 0, _hc13[0]*_t30*(_hc12[1] - _t141*(_hc10[1]*_t96 + _hc11[1]*_t95 + _hc8[1]*_t97 + _hc5[1]*_hc8[0]*_t54/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])))));
  const double dF_dtb = _t6*my_piecewise3(_t60, 0, _hc27[0]*_t47*(_hc26[1] - _t141*(_hc22[1]*_t124 + _hc24[1]*_t123 + _hc25[1]*_t122 + _hc19[1]*_hc22[0]*_t65/((_hc14[0]) * (_hc14[0]) * (_hc14[0]) * (_hc14[0])))));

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
