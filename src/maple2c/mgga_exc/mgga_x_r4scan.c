/*
  Generated from python/mgga_exc/mgga_x_r4scan.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_r4scan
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
  mgga_x_r4scan_params *params = (mgga_x_r4scan_params *)(p->params);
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
  mgga_x_r4scan_params *params = (mgga_x_r4scan_params *)(p->params);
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
  mgga_x_r4scan_params *params = (mgga_x_r4scan_params *)(p->params);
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
  mgga_x_r4scan_params *params = (mgga_x_r4scan_params *)(p->params);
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

static inline void r4scan_dFdamp(const xc_func_type *p, double p_, double a, double *out) {
  mgga_x_r4scan_params *params = (mgga_x_r4scan_params *)(p->params);
  const double _t1 = (a * a);
  const double _t2 = 0.2e1*_t1;
  const double _t3 = (a * a * a * a);
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = (0.1e1 / ((params->dp4) * (params->dp4) * (params->dp4) * (params->dp4)));
  const double _t7 = _t6*(p_ * p_);
  const double _t8 = (0.1e1 / ((params->da4) * (params->da4)));
  const double _t9 = a - 0.1e1;
  const double _t10 = _t5*exp(-_t7 - _t8*(_t9 * _t9));
  const double _t11 = _t8*_t9;
  const double _t12 = _t11*a;
  const double _t13 = _t3*_t5;
  const double _t14 = _t12 + 0.2e1*_t13 - 0.1e1;
  const double _t15 = 0.4e1*_t10;
  const double _t16 = _t6*p_;
  const double _t17 = _t1*_t15;

  const double f = _t10*_t2;
  const double df_da = -_t14*_t15*a;
  const double d2f_da2 = _t15*(-_t1*_t8 + 0.8e1*_t11*_t5*pow(a, 0.5e1) - 0.4e1*_t12 - 0.14e2*_t13 + _t2*(_t9 * _t9)/((params->da4) * (params->da4) * (params->da4) * (params->da4)) + 0.1e1 + 0.16e2*pow(a, 0.8e1)/(_t4 * _t4));
  const double df_dp_ = -_t16*_t17;
  const double d2f_dp__da = 0.8e1*_t10*_t14*_t16*a;
  const double d2f_dp_2 = _t17*_t6*(0.2e1*_t7 - 0.1e1);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
  out[3] = df_dp_;
  out[4] = d2f_dp__da;
  out[5] = d2f_dp_2;
}

static inline void r4scan_f(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_r4scan_params *params = (mgga_x_r4scan_params *)(p->params);
  double _hc0[3];
  scan_p(p, x, _hc0);
  const double _t1 = 0.27123702538979005*params->eta;
  const double _t2 = _t1 + 0.1205497890621289;
  const double _t3 = ((_hc0[0]) * (_hc0[0]));
  const double _t4 = (0.1e1 / ((params->dp2) * (params->dp2) * (params->dp2) * (params->dp2)));
  const double _t5 = _t3*_t4;
  const double _t6 = exp(-_t5);
  const double _t7 = _t2*_t6;
  const double _t11 = 0.9e1*params->eta;
  const double _t12 = _t11 + 0.4e1;
  const double _t13 = 0.30235468026081025*params->eta - 0.040570770199022665;
  const double _t14 = _hc0[0]*_t13;
  const double _t15 = _t1 - 0.0029070010613278796;
  const double _t16 = 0.145800e6/params->k1;
  const double _t17 = 0.19710e5*params->eta - 0.73e2*((_t11 + 0.8e1) * (_t11 + 0.8e1)) + 0.17520e5;
  const double _t50 = 0.81e2*_t7;
  const double _t51 = 0.162e3*_t5*_t7 - _t50 + 0.10e2;
  const double _t54 = 2197.0199056572992*_t12;
  const double _t55 = 0.72900e5*_t14;
  const double _t56 = _hc0[1]*_t13;
  const double _t58 = -(_t15 * _t15)*_t16 + _t17;
  const double _t59 = _hc0[0]*_t58;
  const double _t73 = ((_hc0[1]) * (_hc0[1]));
  const double _t74 = (_t51 * _t51);
  const double _t75 = -0.81e2*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t6*_t73*(1.0849481015591602*params->eta + 0.48219915624851561)/pow(params->dp2, 0.8e1) + 0.486e3*_hc0[0]*_t2*_t4*_t6*_t73 + 0.162e3*_hc0[2]*_t2*_t3*_t4*_t6 - _hc0[2]*(_t50 - 0.10e2);
  double _hc1[3];
  scan_h1x(p, -_hc0[0]*(_t7 - 0.10e2 / 0.81e2), _hc1);
  double _hc2[6];
  r2scan_alpha(p, x, t, _hc2);
  const double _t8 = _hc2[0] > 0;
  const double _t9 = _hc2[0] > 2.5;
  const double _t10 = _hc2[0] - 0.1e1;
  const double _t18 = -4394.0398113145984*_hc0[0]*_t12 - 23727.814981098833*_hc2[0] + 8653.6856370728419*(_t10 * _t10) - 0.145800e6*_t10*_t14 + _t3*(-(_t15 * _t15)*_t16 + _t17) + 23727.814981098833;
  const double _t20 = _hc1[0] - 1.1739999999999999;
  const double _t21 = _hc2[0] <= 0;
  const double _t22 = _hc2[0] <= 2.5;
  const double _t23 = my_piecewise3(_t9, 2.5, _hc2[0]);
  const double _t24 = (_t23 * _t23);
  const double _t25 = (_t23 * _t23 * _t23);
  const double _t26 = (_t23 * _t23 * _t23 * _t23);
  const double _t27 = pow(_t23, 0.5e1);
  const double _t28 = pow(_t23, 0.6e1);
  const double _t31 = -0.11870625016560826*_hc2[0] + _t14 + 0.28144846539948232;
  const double _t33 = my_piecewise3(_t8, 0, _hc2[1]);
  const double _t34 = my_piecewise3(_t9, 0, _hc2[1]);
  const double _t35 = 0.88911099999999998*_t23;
  const double _t36 = 1.9892598031469999*_t24;
  const double _t37 = 4.4399902079849998*_t26;
  const double _t38 = 0.16230090325400001*_t28;
  const double _t39 = 5.8051881779599999*_t25 + 1.4071736488740001*_t27 - _t35 - _t36 - _t37 - _t38 - 0.66700000000000004;
  const double _t40 = my_piecewise3(_t9, _hc2[1], 0);
  const double _t43 = ((_hc2[1]) * (_hc2[1]));
  const double _t44 = my_piecewise3(_t9, 0, 0);
  const double _t45 = (_t34 * _t34);
  const double _t46 = 3.9785196062939998*_t23;
  const double _t47 = 17.759960831939999*_t25;
  const double _t48 = 0.97380541952400002*_t27;
  const double _t53 = 8653.6856370728419*_t10;
  const double _t57 = 0.72900e5*_t10;
  const double _t60 = _hc0[1]*_t54 - _hc0[1]*_t59 - _hc2[3]*_t53 + _hc2[3]*_t55 + 11863.907490549416*_hc2[3] + _t56*_t57;
  const double _t61 = my_piecewise3(_t8, 0, _hc2[3]);
  const double _t62 = my_piecewise3(_t9, 0, _hc2[3]);
  const double _t63 = my_piecewise3(_t9, _hc2[3], 0);
  const double _t65 = 0.145800e6*_t20;
  const double _t66 = _hc0[1]*_hc1[1]*_t51;
  const double _t67 = 0.1800e4*_t66;
  const double _t71 = my_piecewise3(_t9, 0, _hc2[4]);
  const double _t72 = _t34*_t62;
  const double _t76 = my_piecewise3(_t9, 0, _hc2[5]);
  const double _t77 = (_t62 * _t62);
  double _hc3[3];
  r2scan_f_alpha_neg(p, my_piecewise3(_t8, 0, _hc2[0]), _hc3);
  double _hc4[3];
  rscan_f_alpha_large(p, my_piecewise3(_t9, _hc2[0], 2.5), _hc4);
  double _hc5[6];
  r4scan_dFdamp(p, _hc0[0], _hc2[0], _hc5);
  double _hc6[3];
  scan_gx(p, x, _hc6);
  const double _t19 = _hc5[0]*_t18;
  const double _t29 = my_piecewise5(_t21, _hc3[0], _t22, -0.023185843322000001*pow(_t23, 0.7e1) - 0.66700000000000004*_t23 - 0.44455549999999999*_t24 - 0.66308660104899997*_t25 + 1.45129704449*_t26 - 0.88799804159700002*_t27 + 0.234528941479*_t28 + 0.1e1, _hc4[0]);
  const double _t30 = _t20*_t29;
  const double _t32 = _hc2[1]*_hc5[1]*_t18;
  const double _t41 = my_piecewise5(_t21, _hc3[1]*_t33, _t22, _t34*_t39, _hc4[1]*_t40);
  const double _t42 = _t20*_t41;
  const double _t49 = 0.145800e6*_hc1[0] - _t19 - 0.145800e6*_t30;
  const double _t52 = _hc0[1]*_hc5[3] + _hc2[3]*_hc5[1];
  const double _t64 = my_piecewise5(_t21, _hc3[1]*_t61, _t22, _t39*_t62, _hc4[1]*_t63);
  const double _t68 = 0.1800e4*_hc0[1]*_hc1[1]*_t51 + 0.2e1*_hc5[0]*_t60 - _t18*_t52 - _t29*_t67 - _t64*_t65;
  const double _t69 = _hc0[1]*_hc5[4];
  const double _t70 = _hc2[3]*_hc5[2];

  const double f = _hc6[0]*(_hc1[0] - 0.1e1 / 0.145800e6*_t19 - _t30);
  const double df_dt = _hc6[0]*(_hc2[1]*_hc5[0]*_t31 - 0.1e1 / 0.145800e6*_t32 - _t42);
  const double d2f_dt2 = -_hc6[0]*(0.11870625016560826*_hc5[0]*_t43 - 0.2e1*_hc5[1]*_t31*_t43 + (0.1e1 / 0.145800e6)*_hc5[2]*_t18*_t43 + _t20*my_piecewise5(_t21, _hc3[1]*my_piecewise3(_t8, 0, 0) + _hc3[2]*(_t33 * _t33), _t22, 17.415564533880001*_t24*_t45 + 5.8051881779599999*_t25*_t44 + 7.0358682443700005*_t26*_t45 + 1.4071736488740001*_t27*_t44 - _t35*_t44 - _t36*_t44 - _t37*_t44 - _t38*_t44 - 0.66700000000000004*_t44 - _t45*_t46 - _t45*_t47 - _t45*_t48 - 0.88911099999999998*_t45, _hc4[1]*_t44 + _hc4[2]*(_t40 * _t40)));
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = (0.1e1 / 0.145800e6)*_hc6[0]*_t68 + (0.1e1 / 0.145800e6)*_hc6[1]*_t49;
  const double d2f_dx_dt = (0.1e1 / 0.145800e6)*_hc6[0]*(0.2e1*_hc2[1]*_hc5[1]*_t60 + 0.145800e6*_hc2[1]*_t31*_t52 - 0.145800e6*_hc5[0]*(0.11870625016560826*_hc2[1]*_hc2[3] - _hc2[1]*_t56 + 0.11870625016560826*_hc2[4]*_t10 - _hc2[4]*_t14 - 0.16274221523387403*_hc2[4]) - _t18*(_hc2[1]*_t69 + _hc2[1]*_t70 + _hc2[4]*_hc5[1]) - _t41*_t67 - _t65*my_piecewise5(_t21, _hc3[1]*my_piecewise3(_t8, 0, _hc2[4]) + _hc3[2]*_t33*_t61, _t22, 17.415564533880001*_t24*_t34*_t62 + 5.8051881779599999*_t25*_t71 + 7.0358682443700005*_t26*_t34*_t62 + 1.4071736488740001*_t27*_t71 - _t35*_t71 - _t36*_t71 - _t37*_t71 - _t38*_t71 - _t46*_t72 - _t47*_t72 - _t48*_t72 - 0.66700000000000004*_t71 - 0.88911099999999998*_t72, _hc4[1]*my_piecewise3(_t9, _hc2[4], 0) + _hc4[2]*_t40*_t63)) + (0.1e1 / 0.145800e6)*_hc6[1]*(0.145800e6*_hc2[1]*_hc5[0]*_t31 - _t32 - 0.145800e6*_t42);
  const double d2f_dx_du = 0;
  const double d2f_dx2 = (0.1e1 / 0.1312200e7)*_hc6[0]*(-0.16200e5*_hc1[1]*_t29*_t75 + 0.16200e5*_hc1[1]*_t75 - 0.200e3*_hc1[2]*_t29*_t73*_t74 + 0.200e3*_hc1[2]*_t73*_t74 + 0.18e2*_hc5[0]*(_hc0[2]*_t13*_t57 + _hc0[2]*_t54 - _hc0[2]*_t59 - 8653.6856370728419*((_hc2[3]) * (_hc2[3])) + 0.145800e6*_hc2[3]*_t56 - _hc2[5]*_t53 + _hc2[5]*_t55 + 11863.907490549416*_hc2[5] - _t58*_t73) - 0.9e1*_t18*(_hc0[1]*(_hc0[1]*_hc5[5] + _hc2[3]*_hc5[4]) + _hc0[2]*_hc5[3] + _hc2[3]*(_t69 + _t70) + _hc2[5]*_hc5[1]) - 0.1312200e7*_t20*my_piecewise5(_t21, _hc3[1]*my_piecewise3(_t8, 0, _hc2[5]) + _hc3[2]*(_t61 * _t61), _t22, 17.415564533880001*_t24*_t77 + 5.8051881779599999*_t25*_t76 + 7.0358682443700005*_t26*_t77 + 1.4071736488740001*_t27*_t76 - _t35*_t76 - _t36*_t76 - _t37*_t76 - _t38*_t76 - _t46*_t77 - _t47*_t77 - _t48*_t77 - 0.66700000000000004*_t76 - 0.88911099999999998*_t77, _hc4[1]*my_piecewise3(_t9, _hc2[5], 0) + _hc4[2]*(_t63 * _t63)) + 0.36e2*_t52*_t60 - 0.32400e5*_t64*_t66) + (0.1e1 / 0.72900e5)*_hc6[1]*_t68 + (0.1e1 / 0.145800e6)*_hc6[2]*_t49;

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
  mgga_x_r4scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_r4scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  double _hc2[10];
  r4scan_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_r4scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_r4scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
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
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, _hc0[0], _hc1);
  double _hc2[10];
  r4scan_f(p, _t3*_t6, 0, _t7*ta, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc1[0]*_hc2[0]);

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*_t4*(0.5e1*_hc2[1]*_t1*_t4*ta + 0.4e1*_hc2[6]*_t3)/na + _hc1[3]*_hc2[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[6]*_t6/_t3);
  const double dF_dla = na*my_piecewise3(_t8, 0, 0);
  const double dF_dta = na*my_piecewise3(_t8, 0, _hc1[0]*_hc2[1]*_t7);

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
  mgga_x_r4scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_r4scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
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
  const double _t14 = 0.5e1*ta;
  const double _t15 = _t1*_t14*_t5;
  const double _t20 = (0.1e1 / (_t4));
  const double _t23 = my_piecewise3(_t10, 0, 0);
  const double _t24 = _t23*na;
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t34 = 0.2e1*_t8;
  const double _t36 = (0.1e1 / (na * na * na));
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t3, _hc0[0], _hc1);
  double _hc2[10];
  r4scan_f(p, _t4*_t7, 0, _t9*ta, _hc2);
  const double _t11 = my_piecewise3(_t10, 0, _hc1[0]*_hc2[0]);
  const double _t12 = _hc1[3]*_hc2[0]*_t3;
  const double _t16 = _hc2[1]*_t15 + _hc2[6]*_t13;
  const double _t17 = 0.2e1*_hc1[0];
  const double _t18 = _t17*_t5;
  const double _t19 = my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_t6*(_t12 + _t16*_t18/na));
  const double _t21 = _hc1[0]*_t20;
  const double _t22 = my_piecewise3(_t10, 0, (0.1e1 / 0.2e1)*_hc2[6]*_t21*_t7);
  const double _t25 = my_piecewise3(_t10, 0, _hc1[0]*_hc2[1]*_t9);
  const double _t29 = _hc1[3]*_t2;
  const double _t30 = M_CBRT3*_t29;
  const double _t31 = _hc2[1]*_t8;
  const double _t33 = _hc2[6]*_t5;
  const double _t35 = _hc2[7]/(na * na * na * na);

  const double zk = _t11;
  const double dF_dna = _t11 + _t19*na;
  const double dF_dgaa = _t22*na;
  const double dF_dla = _t24;
  const double dF_dta = _t25*na;
  const double d2F_dna2 = 0.2e1*_t19 + na*my_piecewise3(_t10, 0, (0.2e1 / 0.9e1)*_hc1[0]*(_t14*(_hc2[2]*_t15 + _hc2[7]*_t13)/pow(na, 0.5e1) + 0.20e2*_t28*_t31*ta + 0.14e2*_t32*_t33*_t4 + _t34*_t4*(_hc2[7]*_t15 + _hc2[9]*_t13)/(na * na * na * na * POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.18e2)*POW_1_3(0.18e2)*_hc1[5]*_hc2[0]*_t26/(M_CBRTPI * M_CBRTPI) + (0.2e1 / 0.9e1)*_t12*_t27 + (0.2e1 / 0.9e1)*_t16*_t28*_t30);
  const double d2F_dna_dgaa = _t22 + na*my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_hc2[6]*_t20*_t26*_t30 - 0.1e1 / 0.6e1*_t17*(_hc2[9]*_t28*_t34 + _t14*_t20*_t35 + 0.2e1*_t20*_t27*_t33));
  const double d2F_dna_dla = _t23*(na + 0.1e1);
  const double d2F_dna_dta = _t25 + na*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*_hc1[0]*(0.10e2*_hc2[2]*_t5*ta/(na * na * na * na * POW_1_3(na)) + 0.5e1*_t26*_t31 + 0.8e1*_t35*_t4) - 0.1e1 / 0.3e1*POW_1_3(0.6e1)*_hc2[1]*_t29*_t36);
  const double d2F_dgaa2 = na*my_piecewise3(_t10, 0, (0.1e1 / 0.4e1)*_hc1[0]*_t7*(-_hc2[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[9]*_t5*_t6/gaa));
  const double d2F_dgaa_dla = _t24;
  const double d2F_dgaa_dta = na*my_piecewise3(_t10, 0, _hc2[7]*_t21*_t36);
  const double d2F_dla2 = _t24;
  const double d2F_dla_dta = _t24;
  const double d2F_dta2 = na*my_piecewise3(_t10, 0, _hc2[2]*_t18*_t32);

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
  mgga_x_r4scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_r4scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc1[6];
  lda_x_spin(p, _t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[10];
  r4scan_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[6];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[10];
  r4scan_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_r4scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_r4scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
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
  double _hc1[6];
  lda_x_spin(p, _t1*_t3, _hc0[0], _hc1);
  double _hc2[10];
  r4scan_f(p, _t4*_t5, 0, _t6*ta, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[10];
  r4scan_f(p, _t8*_t9, 0, _t10*tb, _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*(0.5e1*_hc2[1]*_t1*ta + 0.4e1*_hc2[6]*_t4)/na + _hc1[3]*_hc2[0]*_t2));
  const double dF_dnb = _t14 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t9*(0.2e1*_hc3[0]*(0.5e1*_hc4[1]*_t7*tb + 0.4e1*_hc4[6]*_t8)/nb + _hc3[3]*_hc4[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[6]*_t5/_t4);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc3[0]*_hc4[6]*_t9/_t8);
  const double dF_dla = na*my_piecewise3(_t11, 0, 0);
  const double dF_dlb = nb*my_piecewise3(_t13, 0, 0);
  const double dF_dta = na*my_piecewise3(_t11, 0, _hc1[0]*_hc2[1]*_t6);
  const double dF_dtb = nb*my_piecewise3(_t13, 0, _hc3[0]*_hc4[1]*_t10);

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
  mgga_x_r4scan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_r4scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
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
  const double _t19 = _t1*ta;
  const double _t25 = 0.4e1*_t8;
  const double _t27 = _t7*tb;
  const double _t31 = (0.1e1 / (_t4));
  const double _t35 = (0.1e1 / (_t8));
  const double _t39 = my_piecewise3(_t11, 0, 0);
  const double _t40 = _t39*na;
  const double _t41 = my_piecewise3(_t13, 0, 0);
  const double _t42 = _t41*nb;
  const double _t45 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t46 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t47 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t48 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t49 = 0.4e1*_t48;
  const double _t50 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t52 = 0.5e1*_t19;
  const double _t53 = 0.5e1*ta;
  const double _t54 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t55 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t56 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t57 = 0.4e1*_t56;
  const double _t58 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t60 = 0.5e1*_t27;
  const double _t61 = 0.5e1*tb;
  const double _t62 = (0.1e1 / (na * na * na * na));
  const double _t64 = (0.1e1 / (nb * nb * nb * nb));
  const double _t66 = (0.1e1 / (na * na * na));
  const double _t67 = (0.1e1 / (nb * nb * nb));
  double _hc1[6];
  lda_x_spin(p, _t1*_t3, _hc0[0], _hc1);
  double _hc2[10];
  r4scan_f(p, _t4*_t5, 0, _t6*ta, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[10];
  r4scan_f(p, _t8*_t9, 0, _t10*tb, _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);
  const double _t15 = _hc1[3]*_t2;
  const double _t16 = _hc2[0]*_t15;
  const double _t18 = 0.5e1*_hc2[1];
  const double _t20 = _hc2[6]*_t17 + _t18*_t19;
  const double _t21 = 0.2e1*_hc1[0];
  const double _t22 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t5*(_t16 + _t20*_t21/na));
  const double _t23 = _hc3[3]*_t2;
  const double _t24 = _hc4[0]*_t23;
  const double _t26 = 0.5e1*_hc4[1];
  const double _t28 = _hc4[6]*_t25 + _t26*_t27;
  const double _t29 = 0.2e1*_hc3[0];
  const double _t30 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t9*(_t24 + _t28*_t29/nb));
  const double _t32 = _hc2[6]*_t31;
  const double _t33 = _hc1[0]*_t5;
  const double _t34 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t32*_t33);
  const double _t36 = _hc4[6]*_t35;
  const double _t37 = _hc3[0]*_t9;
  const double _t38 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t36*_t37);
  const double _t43 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[1]*_t6);
  const double _t44 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[1]*_t10);
  const double _t51 = _hc2[7]*_t17;
  const double _t59 = _hc4[7]*_t25;
  const double _t63 = _hc2[7]*_t31;
  const double _t65 = _hc4[7]*_t35;

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + _t22*na;
  const double dF_dnb = _t14 + _t30*nb;
  const double dF_dgaa = _t34*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t38*nb;
  const double dF_dla = _t40;
  const double dF_dlb = _t42;
  const double dF_dta = _t43*na;
  const double dF_dtb = _t44*nb;
  const double d2F_dna2 = 0.2e1*_t22 + na*my_piecewise3(_t11, 0, (0.1e1 / 0.9e1)*_hc1[0]*(0.40e2*_hc2[1]*_t48*ta + 0.28e2*_hc2[6]*_t4*_t50 + _t17*(_hc2[7]*_t52 + _hc2[9]*_t17)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t53*(_hc2[2]*_t52 + _t51)/pow(na, 0.5e1)) + (0.1e1 / 0.36e2)*_hc1[5]*_hc2[0]*_t45*_t46 + (0.1e1 / 0.36e2)*_t15*_t20*_t49 + (0.2e1 / 0.9e1)*_t16*_t47);
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t30 + nb*my_piecewise3(_t13, 0, (0.1e1 / 0.9e1)*_hc3[0]*(0.40e2*_hc4[1]*_t56*tb + 0.28e2*_hc4[6]*_t58*_t8 + _t25*(_hc4[7]*_t60 + _hc4[9]*_t25)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t61*(_hc4[2]*_t60 + _t59)/pow(nb, 0.5e1)) + (0.1e1 / 0.36e2)*_hc3[5]*_hc4[0]*_t46*_t54 + (0.1e1 / 0.36e2)*_t23*_t28*_t57 + (0.2e1 / 0.9e1)*_t24*_t55);
  const double d2F_dna_dgaa = _t34 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_t15*_t32*_t45 - 0.1e1 / 0.12e2*_t21*(_hc2[9]*_t49 + 0.4e1*_t32*_t47 + _t53*_t62*_t63));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t38 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t23*_t36*_t54 - 0.1e1 / 0.12e2*_t29*(_hc4[9]*_t57 + 0.4e1*_t36*_t55 + _t61*_t64*_t65));
  const double d2F_dna_dla = _t39*(na + 0.1e1);
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = _t41*(nb + 0.1e1);
  const double d2F_dna_dta = _t43 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc2[1]*_t15*_t66 - 0.1e1 / 0.6e1*_t21*(_hc2[2]*_t53/(na * na * na * na * POW_1_3(na)) + _t18*_t45 + _t51*_t62));
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _t44 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc4[1]*_t23*_t67 - 0.1e1 / 0.6e1*_t29*(_hc4[2]*_t61/(nb * nb * nb * nb * POW_1_3(nb)) + _t26*_t54 + _t59*_t64));
  const double d2F_dgaa2 = na*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t33*(-_hc2[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[9]*_t5/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t37*(-_hc4[6]/pow(gbb, 0.3e1 / 0.2e1) + _hc4[9]*_t9/gbb));
  const double d2F_dgaa_dla = _t40;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t42;
  const double d2F_dgaa_dta = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t63*_t66);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc3[0]*_t65*_t67);
  const double d2F_dla2 = _t40;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t42;
  const double d2F_dla_dta = _t40;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t42;
  const double d2F_dta2 = na*my_piecewise3(_t11, 0, _hc1[0]*_hc2[2]*_t50);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = nb*my_piecewise3(_t13, 0, _hc3[0]*_hc4[2]*_t58);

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
