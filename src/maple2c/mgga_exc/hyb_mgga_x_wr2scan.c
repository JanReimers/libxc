/*
  Generated from python/mgga_exc/hyb_mgga_x_wr2scan.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_x_wr2scan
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

static inline void scan_p(const xc_func_type *p, double x, double *out) {
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.1e1 / 0.12e2)*_t1;

  const double f = (0.1e1 / 0.24e2)*_t1*(x * x);
  const double df_dx = _t2*x;
  const double d2f_dx2 = _t2;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void scan_h1x(const xc_func_type *p, double x, double *out) {
  mgga_x_wr2scan_params *params = (mgga_x_wr2scan_params *)(p->params);
  const double _t1 = params->k1 + x;
  const double _t2 = ((params->k1) * (params->k1));

  const double f = -params->k1*(-0.1e1 + params->k1/_t1) + 0.1e1;
  const double df_dx = _t2/(_t1 * _t1);
  const double d2f_dx2 = -0.2e1*_t2/(_t1 * _t1 * _t1);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void scan_gx(const xc_func_type *p, double x, double *out) {
  const double _t1 = M_CBRTPI;
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t4 = _t2*_t3;
  const double _t5 = exp(-4.9478999999999997*_t1*_t4/sqrt(x));
  const double _t6 = _t1*_t5;

  const double f = 0.1e1 - _t5;
  const double df_dx = -2.4739499999999999*_t4*_t6/pow(x, 0.3e1 / 0.2e1);
  const double d2f_dx2 = _t6*(-12.240857204999999*POW_1_3(0.6e1)*_t1/(x * x * x) + 3.7109249999999996*_t2*_t3/pow(x, 0.5e1 / 0.2e1));

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {
  mgga_x_wr2scan_params *params = (mgga_x_wr2scan_params *)(p->params);
  const double _t1 = a - 0.1e1;
  const double _t2 = params->c2/_t1;
  const double _t3 = params->d*exp(-_t2);
  const double _t4 = _t3*params->c2;

  const double f = -_t3;
  const double df_da = -_t4/(_t1 * _t1);
  const double d2f_da2 = _t4*(0.2e1 - _t2)/(_t1 * _t1 * _t1);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void r2scan_alpha(const xc_func_type *p, double x, double t, double *out) {
  mgga_x_wr2scan_params *params = (mgga_x_wr2scan_params *)(p->params);
  const double _t1 = (x * x);
  const double _t2 = 0.5e1*params->eta;
  const double _t3 = _t1*_t2 + 0.12e2*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = 0.40e2*_t4;
  const double _t6 = -_t1 + 0.8e1*t;
  const double _t7 = _t2*_t4*_t6;
  const double _t8 = 0.10e2*_t4;
  const double _t9 = (0.1e1 / (_t3 * _t3));

  const double f = _t5*(-0.1e1 / 0.8e1*_t1 + t);
  const double df_dt = _t5;
  const double d2f_dt2 = 0;
  const double df_dx = -_t8*x*(_t7 + 0.1e1);
  const double d2f_dx_dt = -0.400e3*_t9*params->eta*x;
  const double d2f_dx2 = _t8*(0.20e2*_t1*_t4*params->eta + 0.100e3*_t1*_t6*_t9*((params->eta) * (params->eta)) - _t7 - 0.1e1);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void r2scan_f_alpha_neg(const xc_func_type *p, double a, double *out) {
  mgga_x_wr2scan_params *params = (mgga_x_wr2scan_params *)(p->params);
  const double _t1 = a - 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*a;
  const double _t4 = exp(_t3*params->c1);
  const double _t5 = -_t1;
  const double _t6 = params->c1*(0.1e1 + a/_t5);

  const double f = _t4;
  const double df_da = -_t2*_t4*params->c1*(_t3 - 0.1e1);
  const double d2f_da2 = _t4*_t6*(_t6 - 0.2e1)/(_t5 * _t5);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void r2scan_f(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_wr2scan_params *params = (mgga_x_wr2scan_params *)(p->params);
  double _hc0[3];
  scan_p(p, x, _hc0);
  const double _t1 = (0.1e1 / ((params->dp2) * (params->dp2) * (params->dp2) * (params->dp2)));
  const double _t2 = ((_hc0[0]) * (_hc0[0]))*_t1;
  const double _t3 = exp(-_t2);
  const double _t4 = _t3*(0.27123702538979005*params->eta + 0.1205497890621289);
  const double _t33 = 0.81e2*_t4;
  const double _t34 = 0.162e3*_t2*_t4;
  const double _t35 = -_t33 + _t34 + 0.10e2;
  const double _t45 = ((_hc0[1]) * (_hc0[1]));
  double _hc1[3];
  scan_h1x(p, -_hc0[0]*(_t4 - 0.10e2 / 0.81e2), _hc1);
  double _hc2[6];
  r2scan_alpha(p, x, t, _hc2);
  const double _t5 = _hc2[0] > 0;
  const double _t6 = _hc2[0] > 2.5;
  const double _t7 = _hc1[0] - 1.1739999999999999;
  const double _t8 = _hc2[0] <= 0;
  const double _t9 = _hc2[0] <= 2.5;
  const double _t10 = my_piecewise3(_t6, 2.5, _hc2[0]);
  const double _t11 = (_t10 * _t10);
  const double _t12 = (_t10 * _t10 * _t10);
  const double _t13 = (_t10 * _t10 * _t10 * _t10);
  const double _t14 = pow(_t10, 0.5e1);
  const double _t15 = pow(_t10, 0.6e1);
  const double _t18 = my_piecewise3(_t5, 0, _hc2[1]);
  const double _t19 = my_piecewise3(_t6, 0, _hc2[1]);
  const double _t20 = 0.88911099999999998*_t10;
  const double _t21 = 1.9892598031469999*_t11;
  const double _t22 = 4.4399902079849998*_t13;
  const double _t23 = 0.16230090325400001*_t15;
  const double _t24 = 5.8051881779599999*_t12 + 1.4071736488740001*_t14 - _t20 - _t21 - _t22 - _t23 - 0.66700000000000004;
  const double _t25 = my_piecewise3(_t6, _hc2[1], 0);
  const double _t28 = my_piecewise3(_t6, 0, 0);
  const double _t29 = (_t19 * _t19);
  const double _t30 = 3.9785196062939998*_t10;
  const double _t31 = 17.759960831939999*_t12;
  const double _t32 = 0.97380541952400002*_t14;
  const double _t36 = _hc0[1]*_hc1[1]*_t35;
  const double _t37 = my_piecewise3(_t5, 0, _hc2[3]);
  const double _t38 = my_piecewise3(_t6, 0, _hc2[3]);
  const double _t39 = my_piecewise3(_t6, _hc2[3], 0);
  const double _t43 = my_piecewise3(_t6, 0, _hc2[4]);
  const double _t44 = _t19*_t38;
  const double _t46 = _hc1[2]*(_t35 * _t35)*_t45;
  const double _t47 = 0.81e2*_hc1[1]*(-0.81e2*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t3*_t45*(1.0849481015591602*params->eta + 0.48219915624851561)/pow(params->dp2, 0.8e1) + 0.486e3*_hc0[0]*_t1*_t4*_t45 + _hc0[2]*_t34 + _hc0[2]*(0.10e2 - _t33));
  const double _t48 = my_piecewise3(_t6, 0, _hc2[5]);
  const double _t49 = (_t38 * _t38);
  double _hc3[3];
  r2scan_f_alpha_neg(p, my_piecewise3(_t5, 0, _hc2[0]), _hc3);
  double _hc4[3];
  rscan_f_alpha_large(p, my_piecewise3(_t6, _hc2[0], 2.5), _hc4);
  double _hc5[3];
  scan_gx(p, x, _hc5);
  const double _t16 = my_piecewise5(_t8, _hc3[0], _t9, -0.023185843322000001*pow(_t10, 0.7e1) - 0.66700000000000004*_t10 - 0.44455549999999999*_t11 - 0.66308660104899997*_t12 + 1.45129704449*_t13 - 0.88799804159700002*_t14 + 0.234528941479*_t15 + 0.1e1, _hc4[0]);
  const double _t17 = _hc1[0] - _t16*_t7;
  const double _t26 = my_piecewise5(_t8, _hc3[1]*_t18, _t9, _t19*_t24, _hc4[1]*_t25);
  const double _t27 = _hc5[0]*_t7;
  const double _t40 = my_piecewise5(_t8, _hc3[1]*_t37, _t9, _t24*_t38, _hc4[1]*_t39);
  const double _t41 = _t16*_t36 - _t36 + 0.81e2*_t40*_t7;
  const double _t42 = (0.1e1 / 0.81e2)*_hc5[0];

  const double f = _hc5[0]*_t17;
  const double df_dt = -_t26*_t27;
  const double d2f_dt2 = -_t27*my_piecewise5(_t8, _hc3[1]*my_piecewise3(_t5, 0, 0) + _hc3[2]*(_t18 * _t18), _t9, 17.415564533880001*_t11*_t29 + 5.8051881779599999*_t12*_t28 + 7.0358682443700005*_t13*_t29 + 1.4071736488740001*_t14*_t28 - _t20*_t28 - _t21*_t28 - _t22*_t28 - _t23*_t28 - 0.66700000000000004*_t28 - _t29*_t30 - _t29*_t31 - _t29*_t32 - 0.88911099999999998*_t29, _hc4[1]*_t28 + _hc4[2]*(_t25 * _t25));
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = _hc5[1]*_t17 - _t41*_t42;
  const double d2f_dx_dt = -_hc5[1]*_t26*_t7 - _t42*(_t26*_t36 + 0.81e2*_t7*my_piecewise5(_t8, _hc3[1]*my_piecewise3(_t5, 0, _hc2[4]) + _hc3[2]*_t18*_t37, _t9, 17.415564533880001*_t11*_t19*_t38 + 5.8051881779599999*_t12*_t43 + 7.0358682443700005*_t13*_t19*_t38 + 1.4071736488740001*_t14*_t43 - _t20*_t43 - _t21*_t43 - _t22*_t43 - _t23*_t43 - _t30*_t44 - _t31*_t44 - _t32*_t44 - 0.66700000000000004*_t43 - 0.88911099999999998*_t44, _hc4[1]*my_piecewise3(_t6, _hc2[4], 0) + _hc4[2]*_t25*_t39));
  const double d2f_dx_du = 0;
  const double d2f_dx2 = -0.1e1 / 0.6561e4*_hc5[0]*(_t16*_t46 + _t16*_t47 + 0.162e3*_t36*_t40 - _t46 - _t47 + 0.6561e4*_t7*my_piecewise5(_t8, _hc3[1]*my_piecewise3(_t5, 0, _hc2[5]) + _hc3[2]*(_t37 * _t37), _t9, 17.415564533880001*_t11*_t49 + 5.8051881779599999*_t12*_t48 + 7.0358682443700005*_t13*_t49 + 1.4071736488740001*_t14*_t48 - _t20*_t48 - _t21*_t48 - _t22*_t48 - _t23*_t48 - _t30*_t49 - _t31*_t49 - _t32*_t49 - 0.66700000000000004*_t48 - 0.88911099999999998*_t49, _hc4[1]*my_piecewise3(_t6, _hc2[5], 0) + _hc4[2]*(_t39 * _t39))) - 0.2e1 / 0.81e2*_hc5[1]*_t41 + _hc5[2]*_t17;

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

static inline void wr2scan_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {
  const double _t1 = p->cam_omega/M_CBRTPI;
  const double _t2 = _t1*rs;
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = my_piecewise3(_t4, POW_1_3(p->zeta_threshold), POW_1_3(_t3));
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = M_CBRT3;
  const double _t8 = _t6*_t7;
  const double _t9 = _t2*_t8;
  const double _t10 = (0.1e1 / 0.6e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = p->cam_alpha + p->cam_beta - 1.0;
  const double _t16 = my_piecewise3(_t4, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t17 = (0.1e1 / (_t5 * _t5));
  const double _t18 = _t17*_t2;
  const double _t19 = _t18*_t7;
  const double _t20 = _t16*_t19;
  const double _t23 = M_CBRT2;
  const double _t24 = (_t16 * _t16);
  const double _t28 = _t1*_t8;
  double _hc0[3];
  attenuation_erf(p, _t10*_t9, _hc0);
  double _hc1[10];
  r2scan_f(p, x, 0, t, _hc1);
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = _hc1[0]*_t11;
  const double _t14 = _hc0[1]*_t10;
  const double _t15 = _t13*_t14;
  const double _t21 = _t11*_t14;
  const double _t22 = _t20*_t21;
  const double _t25 = _hc0[1]*_t23;
  const double _t26 = (0.1e1 / 0.18e2)*_t13;
  const double _t27 = POW_1_3(0.6e1)*_t26;
  const double _t29 = _t21*_t28;

  const double f = -_hc1[0]*_t12;
  const double df_dt = -_hc1[1]*_t12;
  const double d2f_dt2 = -_hc1[2]*_t12;
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = -_hc1[6]*_t12;
  const double d2f_dx_dt = -_hc1[7]*_t12;
  const double d2f_dx_du = 0;
  const double d2f_dx2 = -_hc1[9]*_t12;
  const double df_dz = _t15*_t20;
  const double d2f_dz_dt = _hc1[1]*_t22;
  const double d2f_dz_du = 0;
  const double d2f_dz_dx = _hc1[6]*_t22;
  const double d2f_dz2 = _t18*_t27*(0.3e1*_hc0[1]*_t23*my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3) * POW_1_3(_t3))) - _hc0[2]*_t19*_t24 - 0.6e1*_t24*_t25*_t6);
  const double df_drs = -_t15*_t28;
  const double d2f_drs_dt = -_hc1[1]*_t29;
  const double d2f_drs_du = 0;
  const double d2f_drs_dx = -_hc1[6]*_t29;
  const double d2f_drs_dz = _t1*_t16*_t17*_t27*(_hc0[2]*_t9 + 0.3e1*_t25);
  const double d2f_drs2 = -(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_hc0[2]*_t17*_t23*_t26*((p->cam_omega) * (p->cam_omega))/(M_CBRTPI * M_CBRTPI);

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
  mgga_x_wr2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = _hc0[0] + 0.1e1;
  double _hc1[3];
  attenuation_erf(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(_t2 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t2))), _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t1/M_CBRTPI, _hc0[0], _hc2);
  double _hc3[10];
  r2scan_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc3);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, -_hc1[0]*_hc2[0]*_hc3[0]*(p->cam_alpha + p->cam_beta - 1.0));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_wr2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/((M_CBRTPI * M_CBRTPI)*my_piecewise3(_t2 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t2)));
  const double _t4 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t5 = sqrt(gaa);
  const double _t6 = M_CBRT2;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t12 = p->cam_alpha + p->cam_beta - 1.0;
  const double _t16 = 0.2e1*na;
  double _hc1[3];
  attenuation_erf(p, (0.1e1 / 0.6e1)*_t1*_t3, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t4, _hc0[0], _hc2);
  double _hc3[10];
  r2scan_f(p, _t5*_t8, 0, _t9*ta, _hc3);
  const double _t11 = _hc1[0]*_hc3[0];
  const double _t13 = _hc2[0]*_t12;
  const double _t14 = my_piecewise3(_t10, 0, -_t11*_t13);
  const double _t15 = _hc1[0]*_t13;

  const double zk = 0.2e1*_t14;
  const double dF_dna = 0.2e1*_t14 + 0.2e1*na*my_piecewise3(_t10, 0, (0.1e1 / 0.18e2)*_t12*_t7*(0.6e1*_hc1[0]*_hc2[0]*_t6*(0.5e1*_hc3[1]*_t1*_t6*ta + 0.4e1*_hc3[6]*_t5)/na + _hc1[1]*_hc2[0]*_hc3[0]*_t3 + 0.3e1*_hc2[3]*_t11*_t4));
  const double dF_dgaa = _t16*my_piecewise3(_t10, 0, -0.1e1 / 0.2e1*_hc3[6]*_t15*_t8/_t5);
  const double dF_dla = _t16*my_piecewise3(_t10, 0, 0);
  const double dF_dta = _t16*my_piecewise3(_t10, 0, -_hc3[1]*_t15*_t9);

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
  mgga_x_wr2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = _hc0[0] + 0.1e1;
  const double _t4 = my_piecewise3(_t3 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), POW_1_3(_t3));
  const double _t5 = p->cam_omega/_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t6;
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = POW_1_3(0.6e1)*_t8;
  const double _t10 = sqrt(gaa);
  const double _t11 = M_CBRT2;
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = _t15*ta;
  const double _t17 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t18 = p->cam_alpha + p->cam_beta - 1.0;
  const double _t26 = 0.4e1*_t10;
  const double _t27 = 0.5e1*ta;
  const double _t28 = _t1*_t11*_t27;
  const double _t34 = (0.1e1 / 0.18e2)*_t18;
  const double _t36 = (0.1e1 / (_t10));
  const double _t39 = 0.2e1*na;
  const double _t40 = my_piecewise3(_t17, 0, 0);
  const double _t41 = _t39*_t40;
  const double _t44 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t45 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t46 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t47 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t50 = M_CBRT3;
  const double _t52 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t54 = 0.2e1*_t15;
  const double _t57 = (0.1e1 / (na * na * na));
  double _hc1[3];
  attenuation_erf(p, (0.1e1 / 0.6e1)*_t1*_t7, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t9, _hc0[0], _hc2);
  double _hc3[10];
  r2scan_f(p, _t10*_t13, 0, _t14*_t16, _hc3);
  const double _t19 = _hc1[0]*_hc2[0];
  const double _t20 = _t18*_t19;
  const double _t21 = my_piecewise3(_t17, 0, -_hc3[0]*_t20);
  const double _t22 = 0.3e1*_hc3[0];
  const double _t23 = _hc1[0]*_hc2[3];
  const double _t24 = _t23*_t9;
  const double _t25 = 0.6e1*_t19;
  const double _t29 = _hc3[1]*_t28 + _hc3[6]*_t26;
  const double _t30 = _t11*_t29;
  const double _t31 = _hc2[0]*_hc3[0];
  const double _t32 = _hc1[1]*_t7;
  const double _t33 = _t31*_t32;
  const double _t35 = my_piecewise3(_t17, 0, _t12*_t34*(_t22*_t24 + _t25*_t30/na + _t33));
  const double _t37 = _t20*_t36;
  const double _t38 = my_piecewise3(_t17, 0, -0.1e1 / 0.2e1*_hc3[6]*_t13*_t37);
  const double _t42 = _hc3[1]*_t15;
  const double _t43 = my_piecewise3(_t17, 0, -_t14*_t20*_t42);
  const double _t48 = _t23*_t8;
  const double _t49 = POW_1_3(0.12e2)*_t48;
  const double _t51 = _hc2[0]*_t32;
  const double _t53 = _hc3[6]*_t11;
  const double _t55 = _hc3[7]/(na * na * na * na);
  const double _t56 = _t36*_t53;
  const double _t58 = _hc3[1]*_t57;
  const double _t59 = _hc3[2]*_t11;

  const double zk = 0.2e1*_t21;
  const double dF_dna = 0.2e1*_t21 + 0.2e1*_t35*na;
  const double dF_dgaa = _t38*_t39;
  const double dF_dla = _t41;
  const double dF_dta = _t39*_t43;
  const double d2F_dna2 = 0.4e1*_t35 + 0.2e1*na*my_piecewise3(_t17, 0, -0.1e1 / 0.108e3*_t18*(_hc1[0]*_hc2[5]*_t2*_t22*_t45*_t46 + 0.6e1*_hc1[1]*_hc2[3]*_hc3[0]*_t11*_t45*_t5/M_PI + _hc1[2]*_t31*_t45*_t50*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(_t4 * _t4)) + 0.24e2*_hc3[0]*_t24*_t44 + 0.24e2*_t19*(0.20e2*_hc3[1]*_t16*_t47 + 0.14e2*_t10*_t52*_t53 + _t10*_t54*(_hc3[7]*_t28 + _hc3[9]*_t26)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t27*(_hc3[2]*_t28 + _hc3[7]*_t26)/pow(na, 0.5e1)) + 0.12e2*_t29*_t47*_t49 + 0.4e1*_t30*_t47*_t51 + 0.8e1*_t33*_t44));
  const double d2F_dna_dgaa = 0.2e1*_t38 + 0.2e1*na*my_piecewise3(_t17, 0, (0.1e1 / 0.36e2)*_t18*(0.3e1*_hc3[6]*_t36*_t45*_t49 + 0.12e2*_t19*(_hc3[9]*_t47*_t54 + _t27*_t36*_t55 + 0.2e1*_t44*_t56) + _t45*_t51*_t56));
  const double d2F_dna_dla = 0.2e1*_t40*(na + 0.1e1);
  const double d2F_dna_dta = 0.2e1*_t43 + 0.2e1*na*my_piecewise3(_t17, 0, _t34*(_hc1[1]*_hc2[0]*_t46*_t58*_t6 + _t25*(0.8e1*_t10*_t55 + 0.5e1*_t42*_t45 + 0.10e2*_t59*ta/(na * na * na * na * POW_1_3(na))) + 0.6e1*_t48*_t50*_t58));
  const double d2F_dgaa2 = _t39*my_piecewise3(_t17, 0, (0.1e1 / 0.4e1)*_t13*_t20*(_hc3[6]/pow(gaa, 0.3e1 / 0.2e1) - _hc3[9]*_t13/gaa));
  const double d2F_dgaa_dla = _t41;
  const double d2F_dgaa_dta = _t39*my_piecewise3(_t17, 0, -_hc3[7]*_t37*_t57);
  const double d2F_dla2 = _t41;
  const double d2F_dla_dta = _t41;
  const double d2F_dta2 = _t39*my_piecewise3(_t17, 0, -0.2e1*_t20*_t52*_t59);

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
  mgga_x_wr2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = 0.1e1 - p->zeta_threshold;
  const double _t7 = POW_1_3(p->zeta_threshold);
  const double _t8 = (0.1e1 / (POW_1_3(_t3)));
  const double _t9 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t8*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t10 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t8/M_CBRTPI;
  const double _t11 = p->cam_alpha + p->cam_beta - 1.0;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[3];
  z_thr(p, _t5, _hc1);
  double _hc2[3];
  attenuation_erf(p, _t9/my_piecewise3(_hc0[0] + _t6 <= 0, _t7, POW_1_3(_hc1[0] + 0.1e1)), _hc2);
  double _hc3[6];
  lda_x_spin(p, _t10, _hc1[0], _hc3);
  double _hc4[10];
  r2scan_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc4);
  double _hc5[3];
  z_thr(p, -_t2*_t4, _hc5);
  double _hc6[3];
  z_thr(p, -_t5, _hc6);
  double _hc7[3];
  attenuation_erf(p, _t9/my_piecewise3(_hc5[0] + _t6 <= 0, _t7, POW_1_3(_hc6[0] + 0.1e1)), _hc7);
  double _hc8[6];
  lda_x_spin(p, _t10, _hc6[0], _hc8);
  double _hc9[10];
  r2scan_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc9);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, -_hc7[0]*_hc8[0]*_hc9[0]*_t11) + my_piecewise3(-p->dens_threshold + na <= 0, 0, -_hc2[0]*_hc3[0]*_hc4[0]*_t11);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_wr2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = 0.1e1 - p->zeta_threshold;
  const double _t8 = POW_1_3(p->zeta_threshold);
  const double _t11 = (0.1e1 / (POW_1_3(_t3)));
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t13 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t14 = _t11*_t12*_t13*p->cam_omega;
  const double _t15 = (0.1e1 / 0.6e1)*_t14;
  const double _t16 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t17 = (0.1e1 / 0.2e1)*_t11*_t16;
  const double _t18 = sqrt(gaa);
  const double _t19 = (0.1e1 / (na * POW_1_3(na)));
  const double _t20 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = sqrt(gbb);
  const double _t25 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t26 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t27 = -p->dens_threshold + na <= 0;
  const double _t28 = p->cam_alpha + p->cam_beta - 1.0;
  const double _t31 = -_t1 - p->dens_threshold <= 0;
  const double _t35 = _t16/(_t3 * POW_1_3(_t3));
  const double _t37 = _t4*(_t5 - 0.1e1);
  const double _t43 = (0.1e1 / 0.18e2)*p->cam_alpha + (0.1e1 / 0.18e2)*p->cam_beta - 0.055555555555555552;
  const double _t51 = _t4*(_t5 + 0.1e1);
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[3];
  z_thr(p, _t5, _hc1);
  const double _t7 = _hc0[0] + _t6 <= 0;
  const double _t9 = _hc1[0] + 0.1e1;
  const double _t10 = (0.1e1 / ((my_piecewise3(_t7, _t8, POW_1_3(_t9)))));
  const double _t45 = _hc1[1]*_t37;
  const double _t48 = (0.1e1 / 0.3e1)/(POW_1_3(_t9) * POW_1_3(_t9));
  const double _t49 = 0.3e1*_t10;
  const double _t52 = _hc1[1]*_t51;
  double _hc2[3];
  attenuation_erf(p, _t10*_t15, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t17, _hc1[0], _hc3);
  double _hc4[10];
  r2scan_f(p, _t18*_t19, 0, _t20*ta, _hc4);
  double _hc5[3];
  z_thr(p, -_t2*_t4, _hc5);
  double _hc6[3];
  z_thr(p, -_t5, _hc6);
  const double _t21 = _hc5[0] + _t6 <= 0;
  const double _t22 = _hc6[0] + 0.1e1;
  const double _t23 = (0.1e1 / ((my_piecewise3(_t21, _t8, POW_1_3(_t22)))));
  const double _t29 = _hc4[0]*_t28;
  const double _t30 = _hc2[0]*_hc3[0];
  const double _t38 = _hc6[1]*_t37;
  const double _t41 = (0.1e1 / 0.3e1)/(POW_1_3(_t22) * POW_1_3(_t22));
  const double _t42 = 0.3e1*_t23;
  const double _t44 = _hc3[3]*_t35;
  const double _t46 = 0.6e1*_hc3[1];
  const double _t47 = 0.3e1*_hc2[0];
  const double _t50 = _hc2[1]*_hc3[0]*_t10*_t14;
  const double _t53 = _hc6[1]*_t51;
  const double _t54 = _t28*_t30;
  double _hc7[3];
  attenuation_erf(p, _t15*_t23, _hc7);
  double _hc8[6];
  lda_x_spin(p, _t17, _hc6[0], _hc8);
  double _hc9[10];
  r2scan_f(p, _t24*_t25, 0, _t26*tb, _hc9);
  const double _t32 = _hc9[0]*_t28;
  const double _t33 = _hc7[0]*_hc8[0];
  const double _t34 = my_piecewise3(_t27, 0, -_t29*_t30) + my_piecewise3(_t31, 0, -_t32*_t33);
  const double _t36 = -_hc8[3]*_t35;
  const double _t39 = 0.6e1*_hc8[1];
  const double _t40 = 0.3e1*_hc7[0];
  const double _t55 = _t28*_t33;

  const double zk = _t34;
  const double dF_dna = _t3*(my_piecewise3(_t27, 0, _t43*(_hc4[0]*_t47*(_t44 + _t45*_t46) + _hc4[0]*_t50*(_t4 + _t49*my_piecewise3(_t7, 0, -_t45*_t48)) + 0.6e1*_t30*(0.5e1*_hc4[1]*ta/POW_1_3(na) + 0.4e1*_hc4[6]*_t18)/(na * na * POW_1_3(na)))) + my_piecewise3(_t31, 0, (0.1e1 / 0.18e2)*_t32*(_hc7[1]*_hc8[0]*_t11*_t12*_t13*_t23*p->cam_omega*(_t4 + _t42*my_piecewise3(_t21, 0, _t38*_t41)) - _t40*(_t36 + _t38*_t39)))) + _t34;
  const double dF_dnb = _t3*(my_piecewise3(_t27, 0, (0.1e1 / 0.18e2)*_t29*(_t47*(_t44 + _t46*_t52) + _t50*(_t4 + _t49*my_piecewise3(_t7, 0, -_t48*_t52)))) + my_piecewise3(_t31, 0, _t43*(_hc7[1]*_hc8[0]*_hc9[0]*_t14*_t23*(_t4 + _t42*my_piecewise3(_t21, 0, _t41*_t53)) - _hc9[0]*_t40*(_t36 + _t39*_t53) + 0.6e1*_t33*(0.5e1*_hc9[1]*tb/POW_1_3(nb) + 0.4e1*_hc9[6]*_t24)/(nb * nb * POW_1_3(nb))))) + _t34;
  const double dF_dgaa = _t3*my_piecewise3(_t27, 0, -0.1e1 / 0.2e1*_hc4[6]*_t19*_t54/_t18);
  const double dF_dgab = 0;
  const double dF_dgbb = _t3*my_piecewise3(_t31, 0, -0.1e1 / 0.2e1*_hc9[6]*_t25*_t55/_t24);
  const double dF_dla = _t3*my_piecewise3(_t27, 0, 0);
  const double dF_dlb = _t3*my_piecewise3(_t31, 0, 0);
  const double dF_dta = _t3*my_piecewise3(_t27, 0, -_hc4[1]*_t20*_t54);
  const double dF_dtb = _t3*my_piecewise3(_t31, 0, -_hc9[1]*_t26*_t55);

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
  mgga_x_wr2scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_wr2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = 0.1e1 - p->zeta_threshold;
  const double _t8 = POW_1_3(p->zeta_threshold);
  const double _t12 = (0.1e1 / (POW_1_3(_t3)));
  const double _t13 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t14 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t15 = _t12*_t13*_t14*p->cam_omega;
  const double _t16 = (0.1e1 / 0.6e1)*_t15;
  const double _t17 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t18 = (0.1e1 / 0.2e1)*_t12*_t17;
  const double _t19 = sqrt(gaa);
  const double _t20 = (0.1e1 / (na * POW_1_3(na)));
  const double _t21 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = sqrt(gbb);
  const double _t27 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t28 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t29 = -p->dens_threshold + na <= 0;
  const double _t30 = p->cam_alpha + p->cam_beta - 1.0;
  const double _t33 = -_t1 - p->dens_threshold <= 0;
  const double _t37 = _t17/(_t3 * POW_1_3(_t3));
  const double _t39 = _t5 - 0.1e1;
  const double _t40 = _t39*_t4;
  const double _t45 = (0.1e1 / 0.3e1)*_t40;
  const double _t55 = (0.1e1 / 0.18e2)*p->cam_alpha + (0.1e1 / 0.18e2)*p->cam_beta - 0.055555555555555552;
  const double _t57 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t58 = 0.4e1*_t19;
  const double _t60 = ta/POW_1_3(na);
  const double _t80 = _t5 + 0.1e1;
  const double _t81 = _t4*_t80;
  const double _t83 = (0.1e1 / 0.3e1)*_t81;
  const double _t93 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t94 = 0.4e1*_t26;
  const double _t96 = tb/POW_1_3(nb);
  const double _t109 = (0.1e1 / (_t19));
  const double _t115 = (0.1e1 / (_t26));
  const double _t121 = my_piecewise3(_t29, 0, 0);
  const double _t122 = _t121*_t3;
  const double _t123 = my_piecewise3(_t33, 0, 0);
  const double _t124 = _t123*_t3;
  const double _t130 = M_CBRT3*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t133 = 0.8e1*_t17/(_t3 * _t3 * POW_1_3(_t3));
  const double _t135 = 0.72e2*_t39;
  const double _t136 = (0.1e1 / (_t3 * _t3));
  const double _t139 = 0.36e2*(_t39 * _t39);
  const double _t144 = 0.4e1*_t136;
  const double _t146 = 0.6e1*_t4;
  const double _t148 = 0.2e1*_t39;
  const double _t151 = (0.1e1 / 0.9e1)*_t136;
  const double _t155 = (0.1e1 / 0.108e3)*p->cam_alpha + (0.1e1 / 0.108e3)*p->cam_beta - 0.0092592592592592587;
  const double _t157 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t158 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t160 = 0.5e1*_t60;
  const double _t161 = 0.5e1*ta;
  const double _t166 = 0.4e1*_t57;
  const double _t186 = 0.72e2*_t2/(_t3 * _t3 * _t3);
  const double _t187 = 0.36e2*_t39*_t80;
  const double _t195 = 0.36e2*(_t80 * _t80);
  const double _t196 = 0.72e2*_t80;
  const double _t197 = 0.2e1*_t80;
  const double _t198 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t199 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t201 = 0.5e1*_t96;
  const double _t202 = 0.5e1*tb;
  const double _t203 = 0.4e1*_t93;
  const double _t205 = (0.1e1 / (na * na * na * na));
  const double _t209 = (0.1e1 / 0.36e2)*_t30;
  const double _t210 = (0.1e1 / (nb * nb * nb * nb));
  const double _t213 = _t3 + 0.1e1;
  const double _t214 = _t121*_t213;
  const double _t215 = _t123*_t213;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[3];
  z_thr(p, _t5, _hc1);
  const double _t7 = _hc0[0] + _t6 <= 0;
  const double _t9 = _hc1[0] + 0.1e1;
  const double _t10 = my_piecewise3(_t7, _t8, POW_1_3(_t9));
  const double _t11 = (0.1e1 / (_t10));
  const double _t64 = 0.6e1*_hc1[1];
  const double _t69 = (0.1e1 / (POW_1_3(_t9) * POW_1_3(_t9)));
  const double _t70 = _hc1[1]*_t69;
  const double _t71 = my_piecewise3(_t7, 0, -_t45*_t70);
  const double _t72 = 0.3e1*_t11;
  const double _t73 = _t71*_t72;
  const double _t74 = _t4 + _t73;
  const double _t84 = my_piecewise3(_t7, 0, -_t70*_t83);
  const double _t85 = _t72*_t84;
  const double _t86 = _t4 + _t85;
  const double _t162 = _t4 + _t72*my_piecewise3(_t7, 0, -0.1e1 / 0.3e1*_t39*_t4*_t70);
  const double _t163 = (0.1e1 / (_t10 * _t10));
  const double _t174 = _t40*_t64;
  const double _t176 = 0.18e2*_t163;
  const double _t177 = _t11*_t146;
  const double _t178 = 0.3e1*_hc1[2]*_t39;
  const double _t179 = ((_hc1[1]) * (_hc1[1]))/_t9;
  const double _t180 = _t148*_t179;
  const double _t181 = _t151*_t69;
  const double _t182 = 0.9e1*_t11;
  const double _t184 = _t64*_t81;
  double _hc2[3];
  attenuation_erf(p, _t11*_t16, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t18, _hc1[0], _hc3);
  double _hc4[10];
  r2scan_f(p, _t19*_t20, 0, _t21*ta, _hc4);
  double _hc5[3];
  z_thr(p, -_t2*_t4, _hc5);
  double _hc6[3];
  z_thr(p, -_t5, _hc6);
  const double _t22 = _hc5[0] + _t6 <= 0;
  const double _t23 = _hc6[0] + 0.1e1;
  const double _t24 = my_piecewise3(_t22, _t8, POW_1_3(_t23));
  const double _t25 = (0.1e1 / (_t24));
  const double _t31 = _hc4[0]*_t30;
  const double _t32 = _hc2[0]*_hc3[0];
  const double _t41 = 0.6e1*_hc6[1];
  const double _t46 = (0.1e1 / (POW_1_3(_t23) * POW_1_3(_t23)));
  const double _t47 = _hc6[1]*_t46;
  const double _t48 = my_piecewise3(_t22, 0, _t45*_t47);
  const double _t49 = 0.3e1*_t25;
  const double _t50 = _t48*_t49;
  const double _t51 = _t4 + _t50;
  const double _t56 = 0.6e1*_t32;
  const double _t59 = 0.5e1*_hc4[1];
  const double _t61 = _hc4[6]*_t58 + _t59*_t60;
  const double _t62 = _t57*_t61;
  const double _t63 = _hc3[3]*_t37;
  const double _t65 = _hc3[1]*_t64;
  const double _t66 = _t40*_t65 + _t63;
  const double _t67 = 0.3e1*_hc2[0];
  const double _t68 = _hc4[0]*_t67;
  const double _t75 = _hc2[1]*_t11*_t15;
  const double _t76 = _hc4[0]*_t75;
  const double _t77 = _hc3[0]*_t76;
  const double _t78 = my_piecewise3(_t29, 0, _t55*(_t56*_t62 + _t66*_t68 + _t74*_t77));
  const double _t82 = _t63 + _t65*_t81;
  const double _t87 = _hc3[0]*_t86;
  const double _t88 = _t75*_t87;
  const double _t89 = _t67*_t82 + _t88;
  const double _t90 = (0.1e1 / 0.18e2)*_t89;
  const double _t91 = my_piecewise3(_t29, 0, _t31*_t90);
  const double _t103 = my_piecewise3(_t22, 0, _t47*_t83);
  const double _t104 = _t103*_t49;
  const double _t105 = _t104 + _t4;
  const double _t110 = _hc4[6]*_t109;
  const double _t111 = _t110*_t20;
  const double _t112 = _t30*_t32;
  const double _t113 = (0.1e1 / 0.2e1)*_t112;
  const double _t114 = my_piecewise3(_t29, 0, -_t111*_t113);
  const double _t125 = _hc4[1]*_t21;
  const double _t126 = my_piecewise3(_t29, 0, -_t112*_t125);
  const double _t129 = (0.1e1 / (_t24 * _t24));
  const double _t142 = _t40*_t41;
  const double _t145 = 0.18e2*_t129;
  const double _t147 = _t146*_t25;
  const double _t149 = ((_hc6[1]) * (_hc6[1]))/_t23;
  const double _t150 = _t148*_t149;
  const double _t152 = _t151*_t46;
  const double _t153 = 0.9e1*_t25;
  const double _t156 = _hc2[0]*_t62;
  const double _t159 = _hc4[7]*_t58;
  const double _t164 = _hc2[2]*_t130*_t163;
  const double _t165 = _hc3[0]*_t164;
  const double _t167 = _hc3[0]*_t75;
  const double _t168 = _t66*_t76;
  const double _t169 = _hc3[3]*_t133;
  const double _t170 = _hc3[1]*_t136;
  const double _t171 = _hc1[1]*_t170;
  const double _t172 = _hc1[2]*_t170;
  const double _t173 = _hc3[5]*_t37;
  const double _t175 = _hc3[4]*_t37;
  const double _t183 = 0.2e1*_t77;
  const double _t185 = _hc3[2]*_t184 + _t175;
  const double _t188 = _t169 + _t37*(_hc3[4]*_t184 + _t173);
  const double _t190 = _t41*_t81;
  const double _t194 = 0.2e1*_t75;
  const double _t206 = _hc4[7]*_t109;
  const double _t207 = _t66*_t67;
  const double _t208 = _t167*_t74;
  double _hc7[3];
  attenuation_erf(p, _t16*_t25, _hc7);
  double _hc8[6];
  lda_x_spin(p, _t18, _hc6[0], _hc8);
  double _hc9[10];
  r2scan_f(p, _t26*_t27, 0, _t28*tb, _hc9);
  const double _t34 = _hc9[0]*_t30;
  const double _t35 = _hc7[0]*_hc8[0];
  const double _t36 = my_piecewise3(_t29, 0, -_t31*_t32) + my_piecewise3(_t33, 0, -_t34*_t35);
  const double _t38 = -_hc8[3]*_t37;
  const double _t42 = _hc8[1]*_t41;
  const double _t43 = _t38 + _t40*_t42;
  const double _t44 = 0.3e1*_hc7[0];
  const double _t52 = _hc7[1]*_hc8[0]*_t12*_t13*_t14*_t25*_t51*p->cam_omega - _t43*_t44;
  const double _t53 = (0.1e1 / 0.18e2)*_t52;
  const double _t54 = my_piecewise3(_t33, 0, _t34*_t53);
  const double _t79 = _t54 + _t78;
  const double _t92 = 0.6e1*_t35;
  const double _t95 = 0.5e1*_hc9[1];
  const double _t97 = _hc9[6]*_t94 + _t95*_t96;
  const double _t98 = _t93*_t97;
  const double _t99 = _t38 + _t42*_t81;
  const double _t100 = _hc9[0]*_t44;
  const double _t101 = _hc7[1]*_t15*_t25;
  const double _t102 = _hc8[0]*_t101;
  const double _t106 = _hc9[0]*_t105;
  const double _t107 = my_piecewise3(_t33, 0, _t55*(-_t100*_t99 + _t102*_t106 + _t92*_t98));
  const double _t108 = _t107 + _t91;
  const double _t116 = _hc9[6]*_t115;
  const double _t117 = _t116*_t27;
  const double _t118 = _t30*_t35;
  const double _t119 = (0.1e1 / 0.2e1)*_t118;
  const double _t120 = my_piecewise3(_t33, 0, -_t117*_t119);
  const double _t127 = _hc9[1]*_t28;
  const double _t128 = my_piecewise3(_t33, 0, -_t118*_t127);
  const double _t131 = _hc7[2]*_t129*_t130;
  const double _t132 = _hc8[0]*_t131;
  const double _t134 = _hc8[3]*_t133;
  const double _t137 = _hc8[1]*_t136;
  const double _t138 = _hc6[1]*_t137;
  const double _t140 = _hc6[2]*_t137;
  const double _t141 = -_hc8[5]*_t37;
  const double _t143 = -_hc8[4]*_t37;
  const double _t154 = 0.2e1*_t102;
  const double _t189 = _hc8[0]*_t51;
  const double _t191 = _hc8[2]*_t190 + _t143;
  const double _t192 = _t134 - _t37*(_hc8[4]*_t190 + _t141);
  const double _t193 = _hc9[0]*_t154;
  const double _t200 = _hc9[7]*_t94;
  const double _t204 = _t102*_t105;
  const double _t211 = _hc9[7]*_t115;
  const double _t212 = _t44*_t99;

  const double zk = _t36;
  const double dF_dna = _t3*_t79 + _t36;
  const double dF_dnb = _t108*_t3 + _t36;
  const double dF_dgaa = _t114*_t3;
  const double dF_dgab = 0;
  const double dF_dgbb = _t120*_t3;
  const double dF_dla = _t122;
  const double dF_dlb = _t124;
  const double dF_dta = _t126*_t3;
  const double dF_dtb = _t128*_t3;
  const double d2F_dna2 = _t3*(my_piecewise3(_t29, 0, -_t155*(_hc4[0]*(_t162 * _t162)*_t165 + 0.12e2*_t156*_t66 + _t162*_t166*_t167*_t61 + 0.2e1*_t162*_t168 + _t183*(_t144 + _t176*(_t71 * _t71) + _t177*_t71 - _t182*my_piecewise3(_t7, 0, _t181*_t39*(_t178 - _t180 + _t64))) + 0.12e2*_t32*(0.40e2*_hc4[1]*_t157*ta + 0.28e2*_hc4[6]*_t158*_t19 + _t161*(_hc4[2]*_t160 + _t159)/pow(na, 0.5e1) + _t58*(_hc4[7]*_t160 + _hc4[9]*_t58)/(na * na * na * na * POW_1_3(na) * POW_1_3(na))) + _t68*(_t135*_t171 + _t139*_t172 + _t169 + _t174*(_hc3[2]*_t174 + _t175) + _t37*(_hc3[4]*_t174 + _t173)))) + my_piecewise3(_t33, 0, (0.1e1 / 0.108e3)*_t34*(0.2e1*_hc7[1]*_t12*_t13*_t14*_t25*_t43*_t51*p->cam_omega - _t132*(_t51 * _t51) - _t154*(_t144 + _t145*(_t48 * _t48) + _t147*_t48 - _t153*my_piecewise3(_t22, 0, _t152*_t39*(0.3e1*_hc6[2]*_t39 - _t150 - _t41))) - _t44*(_t134 - _t135*_t138 + _t139*_t140 + _t142*(_hc8[2]*_t142 + _t143) - _t37*(_hc8[4]*_t142 + _t141))))) + 0.2e1*_t54 + 0.2e1*_t78;
  const double d2F_dna_dnb = _t108 + _t3*(my_piecewise3(_t29, 0, -_t155*(_hc4[0]*_t162*_t164*_t87 + 0.6e1*_t156*_t82 + _t162*_t76*_t82 + _t168*_t86 + _t183*(_t144 + _t176*_t71*_t84 - _t182*my_piecewise3(_t7, 0, _t181*(_t178*_t80 - _t180*_t80 + _t5*_t64)) + _t4*_t73 + _t4*_t85) + 0.2e1*_t62*_t88 + _t68*(_hc1[1]*_hc3[1]*_t186 + _t172*_t187 + _t174*_t185 + _t188))) + my_piecewise3(_t33, 0, _t155*(0.6e1*_hc7[0]*_t43*_t93*_t97 + _hc7[1]*_hc9[0]*_t105*_t12*_t13*_t14*_t25*_t43*p->cam_omega + _hc7[1]*_hc9[0]*_t12*_t13*_t14*_t25*_t51*_t99*p->cam_omega - _t100*(-_hc6[1]*_hc8[1]*_t186 + _t140*_t187 + _t142*_t191 + _t192) - 0.2e1*_t101*_t189*_t98 - _t106*_t131*_t189 - _t193*(_t103*_t145*_t48 + _t104*_t4 + _t144 - _t153*my_piecewise3(_t22, 0, _t152*(0.3e1*_hc6[2]*_t39*_t80 - _t150*_t80 - _t41*_t5)) + _t4*_t50)))) + _t79;
  const double d2F_dnb2 = 0.2e1*_t107 + _t3*(my_piecewise3(_t29, 0, -0.1e1 / 0.108e3*_t31*(_hc3[0]*_t194*(_t144 + _t176*(_t84 * _t84) + _t177*_t84 - _t182*my_piecewise3(_t7, 0, _t181*_t80*(0.3e1*_hc1[2]*_t80 - _t179*_t197 + _t64))) + _t165*(_t86 * _t86) + _t194*_t82*_t86 + _t67*(_t171*_t196 + _t172*_t195 + _t184*_t185 + _t188))) + my_piecewise3(_t33, 0, _t155*(0.12e2*_hc7[0]*_t93*_t97*_t99 + 0.2e1*_hc7[1]*_hc9[0]*_t105*_t12*_t13*_t14*_t25*_t99*p->cam_omega - _hc9[0]*(_t105 * _t105)*_t132 - _t100*(-_t138*_t196 + _t140*_t195 + _t190*_t191 + _t192) - _t193*((_t103 * _t103)*_t145 + _t103*_t147 + _t144 - _t153*my_piecewise3(_t22, 0, _t152*_t80*(0.3e1*_hc6[2]*_t80 - _t149*_t197 - _t41))) - _t203*_t204*_t97 - 0.12e2*_t35*(0.40e2*_hc9[1]*_t198*tb + 0.28e2*_hc9[6]*_t199*_t26 + _t202*(_hc9[2]*_t201 + _t200)/pow(nb, 0.5e1) + _t94*(_hc9[7]*_t201 + _hc9[9]*_t94)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))))) + 0.2e1*_t91;
  const double d2F_dna_dgaa = _t114 + _t3*my_piecewise3(_t29, 0, _t209*(_t111*_t207 + _t111*_t208 + _t56*(0.4e1*_hc4[9]*_t157 + _t110*_t166 + _t161*_t205*_t206)));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t120 + _t3*my_piecewise3(_t33, 0, _t117*_t209*_t52);
  const double d2F_dnb_dgaa = _t114 + _t3*my_piecewise3(_t29, 0, _t111*_t209*_t89);
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t120 + _t3*my_piecewise3(_t33, 0, _t209*(_t117*_t204 - _t117*_t212 + _t92*(0.4e1*_hc9[9]*_t198 + _t116*_t203 + _t202*_t210*_t211)));
  const double d2F_dna_dla = _t214;
  const double d2F_dna_dlb = _t215;
  const double d2F_dnb_dla = _t214;
  const double d2F_dnb_dlb = _t215;
  const double d2F_dna_dta = _t126 + _t3*my_piecewise3(_t29, 0, _t55*(_t125*_t207 + _t125*_t208 + _t56*(_hc4[2]*_t161/(na * na * na * na * POW_1_3(na)) + _t159*_t205 + _t59/(na * na * POW_1_3(na) * POW_1_3(na)))));
  const double d2F_dna_dtb = _t128 + _t3*my_piecewise3(_t33, 0, _t127*_t30*_t53);
  const double d2F_dnb_dta = _t126 + _t3*my_piecewise3(_t29, 0, _t125*_t30*_t90);
  const double d2F_dnb_dtb = _t128 + _t3*my_piecewise3(_t33, 0, _t55*(_t127*_t204 - _t127*_t212 + _t92*(_hc9[2]*_t202/(nb * nb * nb * nb * POW_1_3(nb)) + _t200*_t210 + _t95/(nb * nb * POW_1_3(nb) * POW_1_3(nb)))));
  const double d2F_dgaa2 = _t3*my_piecewise3(_t29, 0, (0.1e1 / 0.4e1)*_t112*_t20*(_hc4[6]/pow(gaa, 0.3e1 / 0.2e1) - _hc4[9]*_t20/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t3*my_piecewise3(_t33, 0, (0.1e1 / 0.4e1)*_t118*_t27*(_hc9[6]/pow(gbb, 0.3e1 / 0.2e1) - _hc9[9]*_t27/gbb));
  const double d2F_dgaa_dla = _t122;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t124;
  const double d2F_dgaa_dta = _t3*my_piecewise3(_t29, 0, -_t113*_t206/(na * na * na));
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t3*my_piecewise3(_t33, 0, -_t119*_t211/(nb * nb * nb));
  const double d2F_dla2 = _t122;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t124;
  const double d2F_dla_dta = _t122;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t124;
  const double d2F_dta2 = _t3*my_piecewise3(_t29, 0, -_hc4[2]*_t112*_t158);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t3*my_piecewise3(_t33, 0, -_hc9[2]*_t118*_t199);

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
