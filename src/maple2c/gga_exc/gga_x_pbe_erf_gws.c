/*
  Generated from python/gga_exc/gga_x_pbe_erf_gws.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_pbe_erf_gws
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

static inline void lda_x_erf_spin(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = my_piecewise3(_t3, POW_1_3(p->zeta_threshold), POW_1_3(_t2));
  const double _t5 = _t1*p->cam_omega/_t4;
  const double _t6 = (0.1e1 / (rs));
  const double _t8 = M_CBRT3*_t1/M_CBRTPI;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / 0.16e2)*_t8;
#endif
  double _hc0[2];
  attenuation_erf(p, (0.1e1 / 0.6e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*_t5*rs, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, z, _hc1);
  const double _t7 = POW_1_3(0.6e1)*_hc0[0]*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.3e1*_t7;
#endif

  const double f = -0.3e1 / 0.16e2*_hc1[0]*_t7*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11*(_hc0[1]*_hc1[0]*_t1*_t10*p->cam_omega*my_piecewise3(_t3, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t2) * POW_1_3(_t2)))/(_t4 * _t4) - _hc1[1]*_t9);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t11*_t6*(-_hc0[1]*_t10*_t5 + _t9);
  out[2] = df_drs;
#endif
}

static inline void pbe_x_erf_gws_c1_b(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);

  const double f = 0.22e2*_t1 + 0.144e3*(x * x * x * x) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.4e1*x*(0.144e3*_t1 + 0.11e2);
  out[1] = df_dx;
#endif
}

static inline void pbe_x_erf_gws_c2_b(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);

  const double f = 0.2e1*_t1*(0.72e2*_t1 - 0.7e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.4e1*x*(0.144e3*_t1 - 0.7e1);
  out[1] = df_dx;
#endif
}

static inline void pbe_x_erf_gws_c3_b(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);

  const double f = -0.864e3*(x * x * x * x)*(0.2e1*_t1 - 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -0.3456e4*(x * x * x)*(0.3e1*_t1 - 0.1e1);
  out[1] = df_dx;
#endif
}

static inline void pbe_x_erf_gws_c4_b(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = (0.1e1 / (x));
  const double _t3 = sqrt(M_PI)*erf((0.1e1 / 0.2e1)*_t2);
  const double _t4 = -0.24e2*_t1 + 0.8e1*_t3*x + 0.32e2*(x * x * x * x) - 0.3e1;

  const double f = _t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*x*(_t4 + 0.4e1*x*(-_t2*exp(-(0.1e1 / 0.4e1)/_t1) + _t3 + 0.16e2*(x * x * x) - 0.6e1*x));
  out[1] = df_dx;
#endif
}

static inline void invexp_b(const xc_func_type *p, double mu_t, double *out) {

  const double _t1 = 0.4e1*(mu_t * mu_t);
  const double _t2 = -0.1e1/log(XC_EPSILON);
  const double _t3 = _t1 <= _t2;
  const double _t4 = _t2 > _t1;
  const double _t5 = my_piecewise3(_t4, _t2, _t1);
  const double _t6 = exp(-0.1e1/_t5);

  const double f = my_piecewise3(_t3, 0, _t6);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmu_t = my_piecewise3(_t3, 0, _t6*my_piecewise3(_t4, 0, 0.8e1*mu_t)/(_t5 * _t5));
  out[1] = df_dmu_t;
#endif
}

static inline void pbe_x_erf_gws_bb(const xc_func_type *p, double mu_t, double ie, double *out) {

  double _hc0[2];
  pbe_x_erf_gws_c4_b(p, mu_t, _hc0);
  double _hc1[2];
  pbe_x_erf_gws_c3_b(p, mu_t, _hc1);
  double _hc2[2];
  pbe_x_erf_gws_c1_b(p, mu_t, _hc2);
  double _hc3[2];
  pbe_x_erf_gws_c2_b(p, mu_t, _hc3);
  const double _t1 = (0.1e1 / ((0.54e2*_hc0[0] + _hc1[0]*ie)));
  const double _t2 = _t1*(_hc2[0]*ie - _hc3[0]);

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_die = _t1*(_hc1[0]*_t2 - _hc2[0]);
  out[1] = df_die;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmu_t = _t1*(-_hc2[1]*ie + _hc3[1] + _t2*(0.54e2*_hc0[1] + _hc1[1]*ie));
  out[2] = df_dmu_t;
#endif
}

static inline void pbe_x_erf_gws_b(const xc_func_type *p, double mu_t, double *out) {

  double _hc0[2];
  invexp_b(p, mu_t, _hc0);
  double _hc1[3];
  pbe_x_erf_gws_bb(p, mu_t, _hc0[0], _hc1);

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmu_t = _hc0[1]*_hc1[1] + _hc1[2];
  out[1] = df_dmu_t;
#endif
}

static inline void pbe_x_erf_gws_kappa_fx(const xc_func_type *p, double rs, double z, double *out) {
  gga_x_pbe_erf_gws_params *params = (gga_x_pbe_erf_gws_params *)(p->params);


  const double f = params->kappa;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[2] = df_drs;
#endif
}

static inline void pbe_x_erf_gws_b_asymp(const xc_func_type *p, double a, double *out) {

  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = 0.623087515283e12/pow(a, 0.14e2);
  const double _t3 = pow(a, -0.12e2);
  const double _t4 = pow(a, -0.10e2);
  const double _t5 = pow(a, -0.8e1);
  const double _t6 = pow(a, -0.6e1);
  const double _t7 = (0.1e1 / (a * a * a * a));

  const double f = (0.1e1 / 0.305948098151055360000000e24)*_t1*(-0.17705329754112000000e20*_t1 + _t2 - 0.57855124481520e14*_t3 + 0.2650846507948800e16*_t4 - 0.81343446492672000e17*_t5 + 0.1685036256583680000e19*_t6 - 0.19633946030899200000e20*_t7 + 0.4249279140986880000000e22);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = (0.1e1 / 0.19121756134440960000000e23)*(0.4426332438528000000e19*_t1 - _t2 + 0.50623233921330e14*_t3 - 0.1988134880961600e16*_t4 + 0.50839654057920000e17*_t5 - 0.842518128291840000e18*_t6 + 0.7362729761587200000e19*_t7 - 0.531159892623360000000e21)/(a * a * a);
  out[1] = df_da;
#endif
}

static inline void pbe_x_erf_gws_b_smooth(const xc_func_type *p, double mu_t, double *out) {

  const double _t1 = mu_t > 0.2e1;
  const double _t2 = mu_t >= 0.2e1;
  double _hc0[2];
  pbe_x_erf_gws_b_asymp(p, my_piecewise3(_t1, mu_t, 0.2e1), _hc0);
  double _hc1[2];
  pbe_x_erf_gws_b(p, my_piecewise3(_t1, 0.2e1, mu_t), _hc1);

  const double f = my_piecewise3(_t2, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmu_t = my_piecewise3(_t2, _hc0[1]*my_piecewise3(_t1, 0.1e1, 0), _hc1[1]*my_piecewise3(_t1, 0, 0.1e1));
  out[1] = df_dmu_t;
#endif
}

static inline void pbe_x_erf_gws_b_mod(const xc_func_type *p, double mu_t, double *out) {
  gga_x_pbe_erf_gws_params *params = (gga_x_pbe_erf_gws_params *)(p->params);

  double _hc0[2];
  pbe_x_erf_gws_b_smooth(p, mu_t, _hc0);
  const double _t1 = (0.81e2 / 0.7e1)*params->b_PBE*exp(-(mu_t * mu_t)*params->ax);

  const double f = _hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmu_t = _t1*(-0.2e1*_hc0[0]*mu_t*params->ax + _hc0[1]);
  out[1] = df_dmu_t;
#endif
}

static inline void nu_2(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = my_piecewise3(_t2, POW_1_3(p->zeta_threshold), POW_1_3(_t1));
  const double _t4 = (0.1e1 / 0.6e1)*POW_1_3(0.12e2)*p->cam_omega/M_CBRTPI;
  const double _t5 = _t4/_t3;

  const double f = _t5*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t4*rs*my_piecewise3(_t2, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t1) * POW_1_3(_t1)))/(_t3 * _t3);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t5;
  out[2] = df_drs;
#endif
}

static inline void pbe_x_erf_gws_Fx(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[3];
  nu_2(p, rs, z, _hc0);
  double _hc1[2];
  pbe_x_erf_gws_b_mod(p, _hc0[0], _hc1);
  double _hc2[3];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc2);
  const double _t1 = (s * s);
  const double _t2 = _hc1[0]*_t1 + _hc2[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = ((_hc2[0]) * (_hc2[0]))/(_t2 * _t2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc1[1]*_t1*_t3;
#endif

  const double f = -_hc2[0]*(_hc2[0]/_t2 - 0.1e1) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2e1*_hc1[0]*_t3*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t4;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[2]*_t4;
  out[3] = df_drs;
#endif
}

static inline void f_pbe_x_erf_gws_spin(const xc_func_type *p, double rs, double z, double xs, double *out) {

  double _hc0[3];
  lda_x_erf_spin(p, rs, z, _hc0);
  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  double _hc1[4];
  pbe_x_erf_gws_Fx(p, rs, z, _t1*xs, _hc1);

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _hc0[0]*_hc1[1]*_t1;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0]*_hc1[2] + _hc0[1]*_hc1[0];
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_hc1[3] + _hc0[2]*_hc1[0];
  out[3] = df_drs;
#endif
}

static inline void rs_a(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = M_CBRT2/POW_1_3(_t1/(rs * rs * rs));

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.3e1*_t2/_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2/rs;
  out[2] = df_drs;
#endif
}

static inline void rs_b(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z - 0.1e1;
  const double _t2 = M_CBRT2/POW_1_3(-_t1/(rs * rs * rs));

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.3e1*_t2/_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2/rs;
  out[2] = df_drs;
#endif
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
  double _hc0[2];
  pbe_x_erf_gws_b_mod(p, _t1, _hc0);
  double _hc1[3];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[2];
  attenuation_erf(p, _t1, _hc2);
  double _hc3[2];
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
  double _hc0[2];
  pbe_x_erf_gws_b_mod(p, _t5, _hc0);
  double _hc1[3];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[2];
  attenuation_erf(p, _t5, _hc2);
  double _hc3[2];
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
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(0.2e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), M_CBRT2));
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = _t1/POW_1_3(nb);
  const double _t5 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  double _hc0[2];
  pbe_x_erf_gws_b_mod(p, _t2, _hc0);
  double _hc1[3];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[2];
  attenuation_erf(p, _t2, _hc2);
  double _hc3[2];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[2];
  pbe_x_erf_gws_b_mod(p, _t3, _hc4);
  double _hc5[2];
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
  double _hc0[2];
  pbe_x_erf_gws_b_mod(p, _t6, _hc0);
  double _hc1[3];
  pbe_x_erf_gws_kappa_fx(p, 0, 0, _hc1);
  double _hc2[2];
  attenuation_erf(p, _t6, _hc2);
  double _hc3[2];
  opz_pow_n_4_3(p, 0.1e1, _hc3);
  double _hc4[2];
  pbe_x_erf_gws_b_mod(p, _t8, _hc4);
  double _hc5[2];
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
