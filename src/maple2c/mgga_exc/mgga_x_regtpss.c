/*
  Generated from python/mgga_exc/mgga_x_regtpss.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_regtpss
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

static inline void tpss_ff(const xc_func_type *p, double z, double *out) {

  const double f = 3.0;
  const double df_dz = 0;
  const double d2f_dz2 = 0;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void tpss_kappa(const xc_func_type *p, double x, double t, double *out) {

  const double f = 0.80400000000000005;
  const double df_dt = 0;
  const double d2f_dt2 = 0;
  const double df_dx = 0;
  const double d2f_dx_dt = 0;
  const double d2f_dx2 = 0;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void tpss_p(const xc_func_type *p, double x, double *out) {
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.1e1 / 0.12e2)*_t1;

  const double f = (0.1e1 / 0.24e2)*_t1*(x * x);
  const double df_dx = _t2*x;
  const double d2f_dx2 = _t2;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void tpss_z(const xc_func_type *p, double x, double t, double *out) {
  const double _t1 = (0.1e1 / (t));
  const double _t2 = (x * x);
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
  const double _t4 = (0.1e1 / (t * t));
  const double _t5 = (0.1e1 / 0.4e1)*_t1;

  const double f = _t1*_t3;
  const double df_dt = -_t3*_t4;
  const double d2f_dt2 = (0.1e1 / 0.4e1)*_t2/(t * t * t);
  const double df_dx = _t5*x;
  const double d2f_dx_dt = -0.1e1 / 0.4e1*_t4*x;
  const double d2f_dx2 = _t5;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void tpss_alpha(const xc_func_type *p, double x, double t, double *out) {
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

static inline void tpss_qb(const xc_func_type *p, double x, double t, double *out) {
  double _hc0[3];
  tpss_p(p, x, _hc0);
  double _hc1[6];
  tpss_alpha(p, x, t, _hc1);
  const double _t1 = _hc1[0] - 0.1e1;
  const double _t2 = 0.40000000000000002*_hc1[0]*_t1 + 0.1e1;
  const double _t3 = pow(_t2, -0.1e1 / 0.2e1);
  const double _t4 = 0.27e2*_t3;
  const double _t5 = 0.2e1*_hc1[0] - 0.1e1;
  const double _t6 = _t1/_t2;
  const double _t7 = pow(_t2, -0.3e1 / 0.2e1);
  const double _t8 = (_t5 * _t5);
  const double _t9 = (0.1e1 / 0.20e2)*_t7*(-10.800000000000001*_hc1[0] + 1.0800000000000003*_t6*_t8 + 7.2000000000000011);
  const double _t10 = _t1*_t7;
  const double _t11 = ((_hc1[3]) * (_hc1[3]));
  const double _t12 = 0.20000000000000001*_hc1[5];

  const double f = (0.2e1 / 0.3e1)*_hc0[0] + (0.1e1 / 0.60e2)*_t1*_t4;
  const double df_dt = (0.9e1 / 0.20e2)*_hc1[1]*_t3*(-0.20000000000000001*_t5*_t6 + 0.1e1);
  const double d2f_dt2 = ((_hc1[1]) * (_hc1[1]))*_t9;
  const double df_dx = (0.2e1 / 0.3e1)*_hc0[1] - 0.090000000000000011*_hc1[3]*_t10*_t5 + (0.1e1 / 0.60e2)*_hc1[3]*_t4;
  const double d2f_dx_dt = _hc1[1]*_hc1[3]*_t9;
  const double d2f_dx2 = (0.2e1 / 0.3e1)*_hc0[2] + (0.1e1 / 0.60e2)*_hc1[5]*_t4 + 0.054000000000000013*_t1*_t11*_t8/pow(_t2, 0.5e1 / 0.2e1) - 0.9e1 / 0.20e2*_t10*(_hc1[0]*_t12 + _t1*_t12 + 0.40000000000000002*_t11) - 0.18000000000000002*_t11*_t5*_t7;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void tpss_fxnum(const xc_func_type *p, double x, double t, double *out) {
  double _hc0[6];
  tpss_qb(p, x, t, _hc0);
  double _hc1[6];
  tpss_z(p, x, t, _hc1);
  double _hc2[3];
  tpss_p(p, x, _hc2);
  double _hc3[3];
  tpss_ff(p, 0, _hc3);
  double _hc4[6];
  tpss_kappa(p, 0, 0, _hc4);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = ((_hc2[0]) * (_hc2[0]));
  const double _t3 = (0.1e1 / ((_hc4[0])));
  const double _t4 = pow(_hc1[0], _hc3[0]);
  const double _t5 = _t1 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = 190.51519625999998*_t4*_t6 + 0.10e2;
  const double _t8 = M_SQRT2;
  const double _t9 = 0.9e1*_t1 + 0.25e2*_t2;
  const double _t10 = sqrt(_t9);
  const double _t11 = _t10*_t8;
  const double _t12 = (0.73e2 / 0.4050e4)*_t11;
  const double _t13 = _t8/_t10;
  const double _t14 = _hc0[0]*_t13;
  const double _t15 = (0.73e2 / 0.450e3)*_t14;
  const double _t16 = _hc1[0]*_hc1[1];
  const double _t17 = (0.1e1 / ((_hc1[0])));
  const double _t18 = 2.3520394599999999*_t4;
  const double _t19 = _hc3[0]*_t17*_t18;
  const double _t20 = pow(_hc1[0], _hc3[0] + 0.1e1);
  const double _t21 = (0.1e1 / (_t5));
  const double _t22 = 9.4081578399999994*_t21;
  const double _t23 = _t20*_t22;
  const double _t24 = -_t19 + _t23;
  const double _t25 = _hc2[0]*_t6;
  const double _t26 = _t24*_t25;
  const double _t27 = (0.292e3 / 0.2025e4)*_hc0[0];
  const double _t28 = ((_hc1[1]) * (_hc1[1]));
  const double _t29 = _hc0[1]*_t13;
  const double _t30 = pow(_t9, -0.3e1 / 0.2e1);
  const double _t31 = _hc0[0]*_t30*_t8;
  const double _t32 = ((_hc3[0]) * (_hc3[0]))*_t18/_t1;
  const double _t33 = _t22*_t4;
  const double _t34 = 56.448947039999993*pow(_hc1[0], _hc3[0] + 0.2e1)*_t6;
  const double _t35 = _t17*_t28;
  const double _t36 = 18.816315679999999*_hc3[0]*_t20*_t21;
  const double _t37 = _hc1[0]*_hc1[3];
  const double _t38 = 0.91043347080000014*_t2;
  const double _t39 = (0.200e3 / 0.6561e4)*_t3;
  const double _t40 = _hc2[0]*_t39;
  const double _t41 = (0.1e1 / 0.81e2)*_t7;
  const double _t42 = 0.25e2*_hc2[0];
  const double _t43 = _hc2[1]*_t42 + 0.9e1*_t37;
  const double _t44 = (0.73e2 / 0.4050e4)*_t43;
  const double _t45 = _hc0[3]*_t13;
  const double _t46 = _hc1[1]*_hc1[3];
  const double _t47 = _hc2[1]*_t24*_t6;
  const double _t48 = _t17*_t46;
  const double _t49 = _hc1[0]*_hc1[5];
  const double _t50 = ((_hc1[3]) * (_hc1[3]));
  const double _t51 = ((_hc2[1]) * (_hc2[1]));
  const double _t52 = _t17*_t50;

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - 0.73e2 / 0.4050e4*_hc0[0]*_t11 + 0.30347782360000003*((_hc2[0]) * (_hc2[0]) * (_hc2[0])) + (0.1e1 / 0.81e2)*_hc2[0]*_t7 + 0.13087206049147371*_t1 + (0.100e3 / 0.6561e4)*_t2*_t3;
  const double df_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[1] - _hc0[1]*_t12 + 0.26174412098294736*_hc1[0]*_hc1[1] - _hc1[1]*_t26 - _t15*_t16;
  const double d2f_dt2 = (0.292e3 / 0.2025e4)*((_hc0[1]) * (_hc0[1])) - _hc0[2]*_t12 + _hc0[2]*_t27 - _hc1[0]*_hc1[2]*_t15 + 0.26174412098294736*_hc1[0]*_hc1[2] + (0.73e2 / 0.50e2)*_t1*_t28*_t31 - _t15*_t28 - 0.73e2 / 0.225e3*_t16*_t29 - _t25*(_hc1[2]*_t23 - _t19*(_hc1[2] - _t35) - _t28*_t32 + _t28*_t33 - _t28*_t34 + _t35*_t36) + 0.26174412098294736*_t28;
  const double df_dx = -_hc0[3]*_t12 + _hc0[3]*_t27 - _hc1[3]*_t26 + _hc2[1]*_t38 + _hc2[1]*_t40 + _hc2[1]*_t41 - _t14*_t44 + 0.26174412098294741*_t37;
  const double d2f_dx_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[4] + (0.73e2 / 0.450e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t30*_t43*_t8 + (0.292e3 / 0.2025e4)*_hc0[1]*_hc0[3] - _hc0[4]*_t12 + 0.26174412098294736*_hc1[0]*_hc1[4] + 0.26174412098294736*_hc1[1]*_hc1[3] - _hc1[1]*_t47 - _t15*(_hc1[0]*_hc1[4] + _t46) - 0.73e2 / 0.450e3*_t16*_t45 - _t25*(_hc1[4]*_t23 - _t19*(_hc1[4] - _t48) - _t32*_t46 + _t33*_t46 - _t34*_t46 + _t36*_t48) - _t29*_t44;
  const double d2f_dx2 = (0.292e3 / 0.2025e4)*((_hc0[3]) * (_hc0[3])) - _hc0[5]*_t12 + _hc0[5]*_t27 - 0.2e1*_hc1[3]*_t47 + 1.8208669416000003*_hc2[0]*_t51 + _hc2[2]*_t38 + _hc2[2]*_t40 + _hc2[2]*_t41 - 0.73e2 / 0.4050e4*_t14*(_hc2[2]*_t42 + 0.9e1*_t49 + 0.9e1*_t50 + 0.25e2*_t51) - _t25*(_hc1[5]*_t23 - _t19*(_hc1[5] - _t52) - _t32*_t50 + _t33*_t50 - _t34*_t50 + _t36*_t52) + (0.73e2 / 0.4050e4)*_t31*(_t43 * _t43) + _t39*_t51 - 0.73e2 / 0.2025e4*_t43*_t45 + 0.26174412098294741*_t49 + 0.26174412098294741*_t50;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void tpss_fxden(const xc_func_type *p, double x, double *out) {
  double _hc0[3];
  tpss_p(p, x, _hc0);
  const double _t1 = 1.4723106805290791*_hc0[0] + 0.1e1;
  const double _t2 = 2.9446213610581582*_t1;

  const double f = (_t1 * _t1);
  const double df_dx = _hc0[1]*_t2;
  const double d2f_dx2 = 4.3353974800000001*((_hc0[1]) * (_hc0[1])) + _hc0[2]*_t2;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void tpss_fx(const xc_func_type *p, double x, double t, double *out) {
  double _hc0[3];
  tpss_fxden(p, x, _hc0);
  double _hc1[6];
  tpss_fxnum(p, x, t, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc1[0]*_t1;
  const double _t3 = _hc1[1]*_t1;

  const double f = _t2;
  const double df_dt = _t3;
  const double d2f_dt2 = _hc1[2]*_t1;
  const double df_dx = _t1*(-_hc0[1]*_t2 + _hc1[3]);
  const double d2f_dx_dt = _t1*(-_hc0[1]*_t3 + _hc1[4]);
  const double d2f_dx2 = _t1*(-0.2e1*_hc0[1]*_hc1[3]*_t1 - _hc0[2]*_t2 + _hc1[5] + 0.2e1*((_hc0[1]) * (_hc0[1]))*_hc1[0]/((_hc0[0]) * (_hc0[0])));

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void tpss_a1(const xc_func_type *p, double x, double t, double *out) {
  double _hc0[6];
  tpss_fx(p, x, t, _hc0);
  double _hc1[6];
  tpss_kappa(p, 0, 0, _hc1);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc1[0]/(_t1 * _t1);
  const double _t4 = 0.2e1*_t2;

  const double f = _hc1[0]*_t2;
  const double df_dt = -_hc0[1]*_t3;
  const double d2f_dt2 = _t3*(((_hc0[1]) * (_hc0[1]))*_t4 - _hc0[2]);
  const double df_dx = -_hc0[3]*_t3;
  const double d2f_dx_dt = _t3*(_hc0[1]*_hc0[3]*_t4 - _hc0[4]);
  const double d2f_dx2 = _t3*(((_hc0[3]) * (_hc0[3]))*_t4 - _hc0[5]);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void tpss_f(const xc_func_type *p, double x, double u, double t, double *out) {
  double _hc0[6];
  tpss_a1(p, x, t, _hc0);
  double _hc1[6];
  tpss_kappa(p, 0, 0, _hc1);

  const double f = -_hc1[0]*(_hc0[0] - 0.1e1) + 0.1e1;
  const double df_dt = -_hc0[1]*_hc1[0];
  const double d2f_dt2 = -_hc0[2]*_hc1[0];
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = -_hc0[3]*_hc1[0];
  const double d2f_dx_dt = -_hc0[4]*_hc1[0];
  const double d2f_dx_du = 0;
  const double d2f_dx2 = -_hc0[5]*_hc1[0];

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

static inline void reg_f_a(const xc_func_type *p, double a, double *out) {
  const double _t1 = a - 0.1e1;
  const double _t2 = (a * a);
  const double _t3 = 2.1756250000000001*_t2 + 0.1e1;
  const double _t4 = pow(_t3, -0.3e1 / 0.2e1);
  const double _t5 = (_t1 * _t1);
  const double _t6 = (0.1e1 / (_t3));

  const double f = -(_t1 * _t1 * _t1)*_t4;
  const double df_da = _t4*_t5*(6.5268750000000004*_t1*_t6*a - 0.3e1);
  const double d2f_da2 = _t1*_t4*(39.161250000000003*_t1*_t6*a - 71.000162109375012*_t2*_t5/(_t3 * _t3) + 6.5268750000000004*_t5*_t6 - 0.6e1);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void reg_f(const xc_func_type *p, double x, double u, double t, double *out) {
  double _hc0[10];
  tpss_f(p, x, 0, t, _hc0);
  const double _t1 = (x * x);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t4 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t5 = exp(-_t2*_t4);
  const double _t18 = (0.1e1 / 0.4e1)*_t4;
  const double _t20 = _t18*x;
  const double _t21 = _t4*x;
  double _hc1[10];
  tpss_f(p, x, 0, _t2, _hc1);
  double _hc2[6];
  tpss_alpha(p, x, t, _hc2);
  double _hc3[3];
  reg_f_a(p, _hc2[0], _hc3);
  const double _t3 = _hc0[0] - _hc1[0];
  const double _t6 = _hc3[0]*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = _hc0[1]*_t6;
  const double _t9 = _t3*_t5;
  const double _t10 = _hc3[1]*_t9;
  const double _t11 = _hc2[1]*_t10;
  const double _t12 = _hc3[1]*_t5;
  const double _t13 = _hc0[1]*_t12;
  const double _t14 = _hc3[2]*_t9;
  const double _t15 = _hc2[3]*_t10;
  const double _t16 = -0.4e1*_hc0[6] + _hc1[1]*x + 0.4e1*_hc1[6];
  const double _t17 = (0.1e1 / 0.4e1)*_t16;
  const double _t19 = _t18*_t7;
  const double _t22 = 0.4e1*_hc1[7];

  const double f = _hc0[0] - _t7;
  const double df_dt = _hc0[1] - _t11 - _t8;
  const double d2f_dt2 = -_hc0[2]*_t6 + _hc0[2] - ((_hc2[1]) * (_hc2[1]))*_t14 - 0.2e1*_hc2[1]*_t13;
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = _hc0[6] - _t15 + _t17*_t6 + _t19*x;
  const double d2f_dx_dt = -_hc0[7]*_t6 + _hc0[7] - _hc2[1]*_hc2[3]*_t14 + _hc2[1]*_t12*_t17 - _hc2[3]*_t13 + _t11*_t20 + _t20*_t8;
  const double d2f_dx_du = 0;
  const double d2f_dx2 = _hc0[9] - ((_hc2[3]) * (_hc2[3]))*_t14 + (0.1e1 / 0.2e1)*_hc2[3]*_t12*_t16 - _hc2[5]*_t10 - 0.1e1 / 0.16e2*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1*_t7/(M_PI * M_PI * M_CBRTPI * M_CBRTPI) + (0.1e1 / 0.2e1)*_t15*_t21 - 0.1e1 / 0.8e1*_t16*_t21*_t6 + _t19 + (0.1e1 / 0.16e2)*_t6*(-0.16e2*_hc0[9] + 0.4e1*_hc1[1] + 0.16e2*_hc1[9] + _t22*x + x*(_hc1[2]*x + _t22));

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
  z_thr(p, 0.1e1, _hc0);
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  double _hc2[10];
  reg_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _t1*la, _t1*ta, _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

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
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = M_CBRT2;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t10 = 0.5e1*_t1*_t4;
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, _hc0[0], _hc1);
  double _hc2[10];
  reg_f(p, _t3*_t6, _t7*la, _t7*ta, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc1[0]*_hc2[0]);
  const double _t11 = _hc1[0]*_t7;

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*_t4*(_hc2[1]*_t10*ta + _hc2[3]*_t10*la + 0.4e1*_hc2[6]*_t3)/na + _hc1[3]*_hc2[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[6]*_t6/_t3);
  const double dF_dla = na*my_piecewise3(_t8, 0, _hc2[3]*_t11);
  const double dF_dta = na*my_piecewise3(_t8, 0, _hc2[1]*_t11);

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
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = M_CBRT2;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8/(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t13 = 0.4e1*_t4;
  const double _t15 = _t1*_t5;
  const double _t16 = _t15*ta;
  const double _t18 = _t15*la;
  const double _t23 = (0.1e1 / (_t4));
  const double _t29 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t31 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = 0.20e2*_t31*_t8;
  const double _t35 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t37 = 0.5e1*_t16;
  const double _t38 = 0.5e1*_t18;
  const double _t39 = 0.5e1/pow(na, 0.5e1);
  const double _t40 = 0.2e1*_t8;
  const double _t41 = (0.1e1 / (na * na * na * na));
  const double _t43 = 0.5e1*_t23;
  const double _t45 = (0.1e1 / (na * na * na));
  const double _t47 = _t29*_t8;
  const double _t48 = 0.8e1*_t4;
  const double _t49 = 0.10e2*_t5/(na * na * na * na * POW_1_3(na));
  const double _t50 = _t49*ta;
  const double _t51 = _t49*la;
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t3, _hc0[0], _hc1);
  double _hc2[10];
  reg_f(p, _t4*_t7, _t9*la, _t9*ta, _hc2);
  const double _t11 = my_piecewise3(_t10, 0, _hc1[0]*_hc2[0]);
  const double _t12 = _hc1[3]*_hc2[0]*_t3;
  const double _t14 = 0.5e1*_hc2[1];
  const double _t17 = 0.5e1*_hc2[3];
  const double _t19 = _hc2[6]*_t13 + _t14*_t16 + _t17*_t18;
  const double _t20 = 0.2e1*_hc1[0];
  const double _t21 = _t20*_t5;
  const double _t22 = my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_t6*(_t12 + _t19*_t21/na));
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = my_piecewise3(_t10, 0, (0.1e1 / 0.2e1)*_hc2[6]*_t24*_t7);
  const double _t26 = _hc1[0]*_t9;
  const double _t27 = my_piecewise3(_t10, 0, _hc2[3]*_t26);
  const double _t28 = my_piecewise3(_t10, 0, _hc2[1]*_t26);
  const double _t32 = _hc1[3]*_t2;
  const double _t33 = M_CBRT3*_t32;
  const double _t36 = _hc2[6]*_t5;
  const double _t42 = _hc2[7]*_t41;
  const double _t44 = _hc2[8]*_t41;
  const double _t46 = POW_1_3(0.6e1)*_t32*_t45;
  const double _t52 = _t24*_t45;
  const double _t53 = _t21*_t35;

  const double zk = _t11;
  const double dF_dna = _t11 + _t22*na;
  const double dF_dgaa = _t25*na;
  const double dF_dla = _t27*na;
  const double dF_dta = _t28*na;
  const double d2F_dna2 = 0.2e1*_t22 + na*my_piecewise3(_t10, 0, (0.2e1 / 0.9e1)*_hc1[0]*(_hc2[1]*_t34*ta + _hc2[3]*_t34*la + 0.14e2*_t35*_t36*_t4 + _t39*la*(_hc2[4]*_t37 + _hc2[5]*_t38 + _hc2[8]*_t13) + _t39*ta*(_hc2[2]*_t37 + _hc2[4]*_t38 + _hc2[7]*_t13) + _t4*_t40*(_hc2[7]*_t37 + _hc2[8]*_t38 + _hc2[9]*_t13)/(na * na * na * na * POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.18e2)*POW_1_3(0.18e2)*_hc1[5]*_hc2[0]*_t29/(M_CBRTPI * M_CBRTPI) + (0.2e1 / 0.9e1)*_t12*_t30 + (0.2e1 / 0.9e1)*_t19*_t31*_t33);
  const double d2F_dna_dgaa = _t25 + na*my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_hc2[6]*_t23*_t29*_t33 - 0.1e1 / 0.6e1*_t20*(_hc2[9]*_t31*_t40 + 0.2e1*_t23*_t30*_t36 + _t42*_t43*ta + _t43*_t44*la));
  const double d2F_dna_dla = _t27 + na*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*_hc1[0]*(_hc2[4]*_t50 + _hc2[5]*_t51 + _t17*_t47 + _t44*_t48) - 0.1e1 / 0.3e1*_hc2[3]*_t46);
  const double d2F_dna_dta = _t28 + na*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*_hc1[0]*(_hc2[2]*_t50 + _hc2[4]*_t51 + _t14*_t47 + _t42*_t48) - 0.1e1 / 0.3e1*_hc2[1]*_t46);
  const double d2F_dgaa2 = na*my_piecewise3(_t10, 0, (0.1e1 / 0.4e1)*_hc1[0]*_t7*(-_hc2[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[9]*_t5*_t6/gaa));
  const double d2F_dgaa_dla = na*my_piecewise3(_t10, 0, _hc2[8]*_t52);
  const double d2F_dgaa_dta = na*my_piecewise3(_t10, 0, _hc2[7]*_t52);
  const double d2F_dla2 = na*my_piecewise3(_t10, 0, _hc2[5]*_t53);
  const double d2F_dla_dta = na*my_piecewise3(_t10, 0, _hc2[4]*_t53);
  const double d2F_dta2 = na*my_piecewise3(_t10, 0, _hc2[2]*_t53);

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

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc1[6];
  lda_x_spin(p, _t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[10];
  reg_f(p, sqrt(gaa)/(na * POW_1_3(na)), _t2*la, _t2*ta, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[10];
  reg_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _t3*lb, _t3*tb, _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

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

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (0.1e1 / (POW_1_3(nb)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t15 = 0.5e1*_t1;
  const double _t16 = 0.5e1*_t7;
  double _hc1[6];
  lda_x_spin(p, _t1*_t3, _hc0[0], _hc1);
  double _hc2[10];
  reg_f(p, _t4*_t5, _t6*la, _t6*ta, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[10];
  reg_f(p, _t8*_t9, _t10*lb, _t10*tb, _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);
  const double _t17 = _hc1[0]*_t6;
  const double _t18 = _hc3[0]*_t10;

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*(_hc2[1]*_t15*ta + _hc2[3]*_t15*la + 0.4e1*_hc2[6]*_t4)/na + _hc1[3]*_hc2[0]*_t2));
  const double dF_dnb = _t14 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t9*(0.2e1*_hc3[0]*(_hc4[1]*_t16*tb + _hc4[3]*_t16*lb + 0.4e1*_hc4[6]*_t8)/nb + _hc3[3]*_hc4[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[6]*_t5/_t4);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc3[0]*_hc4[6]*_t9/_t8);
  const double dF_dla = na*my_piecewise3(_t11, 0, _hc2[3]*_t17);
  const double dF_dlb = nb*my_piecewise3(_t13, 0, _hc4[3]*_t18);
  const double dF_dta = na*my_piecewise3(_t11, 0, _hc2[1]*_t17);
  const double dF_dtb = nb*my_piecewise3(_t13, 0, _hc4[1]*_t18);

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

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (0.1e1 / (POW_1_3(nb)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t17 = 0.4e1*_t4;
  const double _t18 = 0.5e1*_t1;
  const double _t20 = _t18*la;
  const double _t26 = 0.4e1*_t8;
  const double _t27 = 0.5e1*_t7;
  const double _t29 = _t27*lb;
  const double _t33 = (0.1e1 / (_t4));
  const double _t37 = (0.1e1 / (_t8));
  const double _t47 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t48 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t49 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t50 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t51 = 0.4e1*_t50;
  const double _t52 = 0.40e2*_t50;
  const double _t53 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t55 = _t18*ta;
  const double _t56 = 0.5e1/pow(na, 0.5e1);
  const double _t58 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t59 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t60 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t61 = 0.4e1*_t60;
  const double _t62 = 0.40e2*_t60;
  const double _t63 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t65 = _t27*tb;
  const double _t66 = 0.5e1/pow(nb, 0.5e1);
  const double _t69 = (0.1e1 / (na * na * na * na));
  const double _t70 = 0.5e1*_t69;
  const double _t73 = (0.1e1 / (nb * nb * nb * nb));
  const double _t74 = 0.5e1*_t73;
  const double _t76 = (0.1e1 / (na * na * na));
  const double _t78 = 0.5e1*_t47;
  const double _t79 = 0.5e1/(na * na * na * na * POW_1_3(na));
  const double _t80 = _t79*ta;
  const double _t81 = _t79*la;
  const double _t82 = (0.1e1 / (nb * nb * nb));
  const double _t84 = 0.5e1*_t58;
  const double _t85 = 0.5e1/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t86 = _t85*tb;
  const double _t87 = _t85*lb;
  double _hc1[6];
  lda_x_spin(p, _t1*_t3, _hc0[0], _hc1);
  double _hc2[10];
  reg_f(p, _t4*_t5, _t6*la, _t6*ta, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[10];
  reg_f(p, _t8*_t9, _t10*lb, _t10*tb, _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);
  const double _t15 = _hc1[3]*_t2;
  const double _t16 = _hc2[0]*_t15;
  const double _t19 = _hc2[1]*ta;
  const double _t21 = _hc2[3]*_t20 + _hc2[6]*_t17 + _t18*_t19;
  const double _t22 = 0.2e1*_hc1[0];
  const double _t23 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t5*(_t16 + _t21*_t22/na));
  const double _t24 = _hc3[3]*_t2;
  const double _t25 = _hc4[0]*_t24;
  const double _t28 = _hc4[1]*tb;
  const double _t30 = _hc4[3]*_t29 + _hc4[6]*_t26 + _t27*_t28;
  const double _t31 = 0.2e1*_hc3[0];
  const double _t32 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t9*(_t25 + _t30*_t31/nb));
  const double _t34 = _hc2[6]*_t33;
  const double _t35 = _hc1[0]*_t5;
  const double _t36 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t34*_t35);
  const double _t38 = _hc4[6]*_t37;
  const double _t39 = _hc3[0]*_t9;
  const double _t40 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t38*_t39);
  const double _t41 = _hc1[0]*_t6;
  const double _t42 = my_piecewise3(_t11, 0, _hc2[3]*_t41);
  const double _t43 = _hc3[0]*_t10;
  const double _t44 = my_piecewise3(_t13, 0, _hc4[3]*_t43);
  const double _t45 = my_piecewise3(_t11, 0, _hc2[1]*_t41);
  const double _t46 = my_piecewise3(_t13, 0, _hc4[1]*_t43);
  const double _t54 = _hc2[8]*_t17;
  const double _t57 = _hc2[7]*_t17;
  const double _t64 = _hc4[8]*_t26;
  const double _t67 = _hc4[7]*_t26;
  const double _t68 = _hc2[7]*_t33;
  const double _t71 = _hc2[8]*_t33;
  const double _t72 = _hc4[7]*_t37;
  const double _t75 = _hc4[8]*_t37;
  const double _t77 = _t15*_t76;
  const double _t83 = _t24*_t82;
  const double _t88 = (0.1e1 / 0.2e1)*_hc1[0]*_t76;
  const double _t89 = (0.1e1 / 0.2e1)*_hc3[0]*_t82;
  const double _t90 = _hc1[0]*_t53;
  const double _t91 = _hc3[0]*_t63;

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + _t23*na;
  const double dF_dnb = _t14 + _t32*nb;
  const double dF_dgaa = _t36*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t40*nb;
  const double dF_dla = _t42*na;
  const double dF_dlb = _t44*nb;
  const double dF_dta = _t45*na;
  const double dF_dtb = _t46*nb;
  const double d2F_dna2 = 0.2e1*_t23 + na*my_piecewise3(_t11, 0, (0.1e1 / 0.9e1)*_hc1[0]*(_hc2[3]*_t52*la + 0.28e2*_hc2[6]*_t4*_t53 + _t17*(_hc2[7]*_t55 + _hc2[8]*_t20 + _hc2[9]*_t17)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t19*_t52 + _t56*la*(_hc2[4]*_t55 + _hc2[5]*_t20 + _t54) + _t56*ta*(_hc2[2]*_t55 + _hc2[4]*_t20 + _t57)) + (0.1e1 / 0.36e2)*_hc1[5]*_hc2[0]*_t47*_t48 + (0.1e1 / 0.36e2)*_t15*_t21*_t51 + (0.2e1 / 0.9e1)*_t16*_t49);
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t32 + nb*my_piecewise3(_t13, 0, (0.1e1 / 0.9e1)*_hc3[0]*(_hc4[3]*_t62*lb + 0.28e2*_hc4[6]*_t63*_t8 + _t26*(_hc4[7]*_t65 + _hc4[8]*_t29 + _hc4[9]*_t26)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t28*_t62 + _t66*lb*(_hc4[4]*_t65 + _hc4[5]*_t29 + _t64) + _t66*tb*(_hc4[2]*_t65 + _hc4[4]*_t29 + _t67)) + (0.1e1 / 0.36e2)*_hc3[5]*_hc4[0]*_t48*_t58 + (0.1e1 / 0.36e2)*_t24*_t30*_t61 + (0.2e1 / 0.9e1)*_t25*_t59);
  const double d2F_dna_dgaa = _t36 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_t15*_t34*_t47 - 0.1e1 / 0.12e2*_t22*(_hc2[9]*_t51 + 0.4e1*_t34*_t49 + _t68*_t70*ta + _t70*_t71*la));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t40 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t24*_t38*_t58 - 0.1e1 / 0.12e2*_t31*(_hc4[9]*_t61 + 0.4e1*_t38*_t59 + _t72*_t74*tb + _t74*_t75*lb));
  const double d2F_dna_dla = _t42 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc2[3]*_t77 - 0.1e1 / 0.6e1*_t22*(_hc2[3]*_t78 + _hc2[4]*_t80 + _hc2[5]*_t81 + _t54*_t69));
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = _t44 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc4[3]*_t83 - 0.1e1 / 0.6e1*_t31*(_hc4[3]*_t84 + _hc4[4]*_t86 + _hc4[5]*_t87 + _t64*_t73));
  const double d2F_dna_dta = _t45 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc2[1]*_t77 - 0.1e1 / 0.6e1*_t22*(_hc2[1]*_t78 + _hc2[2]*_t80 + _hc2[4]*_t81 + _t57*_t69));
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _t46 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc4[1]*_t83 - 0.1e1 / 0.6e1*_t31*(_hc4[1]*_t84 + _hc4[2]*_t86 + _hc4[4]*_t87 + _t67*_t73));
  const double d2F_dgaa2 = na*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t35*(-_hc2[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[9]*_t5/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t39*(-_hc4[6]/pow(gbb, 0.3e1 / 0.2e1) + _hc4[9]*_t9/gbb));
  const double d2F_dgaa_dla = na*my_piecewise3(_t11, 0, _t71*_t88);
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = nb*my_piecewise3(_t13, 0, _t75*_t89);
  const double d2F_dgaa_dta = na*my_piecewise3(_t11, 0, _t68*_t88);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = nb*my_piecewise3(_t13, 0, _t72*_t89);
  const double d2F_dla2 = na*my_piecewise3(_t11, 0, _hc2[5]*_t90);
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = nb*my_piecewise3(_t13, 0, _hc4[5]*_t91);
  const double d2F_dla_dta = na*my_piecewise3(_t11, 0, _hc2[4]*_t90);
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = nb*my_piecewise3(_t13, 0, _hc4[4]*_t91);
  const double d2F_dta2 = na*my_piecewise3(_t11, 0, _hc2[2]*_t90);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = nb*my_piecewise3(_t13, 0, _hc4[2]*_t91);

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
