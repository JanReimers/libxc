/*
  Generated from python/mgga_exc/mgga_x_rppscan.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_rppscan
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);
  out[2] = d2f_dz2;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t4/(rs * rs);
#endif

  const double f = -_hc0[0]*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t5;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t5;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t6;
  out[3] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t6;
  out[4] = d2f_drs_dz;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);
  out[5] = d2f_drs2;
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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0;
  out[2] = d2f_dx2;
#endif
}

static inline void mgga_alpha_reg(const xc_func_type *p, double x, double t, double eta, double *out) {

  const double _t1 = (0.1e1 / 0.8e1)*(x * x);
  const double _t2 = -_t1 + t;
  const double _t3 = _t1*eta;
  const double _t4 = _t3 + (0.3e1 / 0.10e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (_t4 * _t4));
  const double _t7 = _t1*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _t2/(_t4 * _t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / 0.4e1)*_t5;
  const double _t10 = (0.1e1 / 0.4e1)*_t6*x;
  const double _t11 = _t10*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (x * x * x);
#endif

  const double f = _t2*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_deta = -_t2*_t7;
  out[1] = df_deta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_deta2 = (0.1e1 / 0.32e2)*_t8*(x * x * x * x);
  out[2] = d2f_deta2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t5;
  out[3] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt_deta = -_t7;
  out[4] = d2f_dt_deta;
  const double d2f_dt2 = 0;
  out[5] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t11*eta - _t9*x;
  out[6] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_deta = -_t11 + (0.1e1 / 0.32e2)*_t12*_t6 + (0.1e1 / 0.16e2)*_t12*_t8*eta;
  out[7] = d2f_dx_deta;
  const double d2f_dx_dt = -_t10*eta;
  out[8] = d2f_dx_dt;
  const double d2f_dx2 = _t1*_t8*(eta * eta) - 0.1e1 / 0.4e1*_t2*_t6*eta + _t3*_t6 - _t9;
  out[9] = d2f_dx2;
#endif
}

static inline void mgga_p(const xc_func_type *p, double x, double *out) {

  double _hc0[3];
  gga_s(p, x, _hc0);

  const double f = ((_hc0[0]) * (_hc0[0]));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_hc0[0]*_hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.2e1*((_hc0[1]) * (_hc0[1]));
  out[2] = d2f_dx2;
#endif
}

static inline void scan_h1x(const xc_func_type *p, double x, double *out) {
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  const double _t1 = params->k1 + x;
  const double _t2 = (0.1e1 / (_t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = params->k1/(_t1 * _t1);
#endif

  const double f = _t2*params->k1*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t2*params->k1 - _t3*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.2e1*_t3 + 0.2e1*params->k1*x/(_t1 * _t1 * _t1);
  out[2] = d2f_dx2;
#endif
}

static inline void scan_y(const xc_func_type *p, double x, double a, double *out) {
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  double _hc0[3];
  mgga_p(p, x, _hc0);
  const double _t1 = 0.73e2 / 0.648e3 - (0.100e3 / 0.6561e4)/params->k1;
  const double _t2 = (0.81e2 / 0.10e2)*_t1;
  const double _t3 = -_t1*exp(_hc0[0]*_t2);
  const double _t4 = ((_hc0[0]) * (_hc0[0]))*_t3;
  const double _t5 = sqrt(0.146e3);
  const double _t6 = 0.1e1 - a;
  const double _t7 = (_t6 * _t6);
  const double _t8 = _t5*exp(-0.1e1 / 0.2e1*_t7);
  const double _t9 = (0.1e1 / 0.100e3)*_t8;
  const double _t10 = (0.7e1 / 0.540e3)*_hc0[0]*_t5 + _t6*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / 0.50e2)*_t8;
  const double _t12 = _t11*_t7 - _t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _t7*_t9 - _t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = 0.2e1*_t3;
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = _t2*_t4;
  const double _t17 = (0.7e1 / 0.270e3)*_hc0[1]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = ((_hc0[1]) * (_hc0[1]));
#endif

  const double f = (0.10e2 / 0.81e2)*_hc0[0] + (_t10 * _t10) + _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t10*_t12;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t10*(_t11*(_t6 * _t6 * _t6) - _t11*_t6 + _t11*(0.2e1*a - 0.2e1)) + _t12*_t13;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t15 + _hc0[1]*_t16 + (0.10e2 / 0.81e2)*_hc0[1] + _t10*_t17;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_da = _t13*_t17;
  out[4] = d2f_dx_da;
  const double d2f_dx2 = (0.162e3 / 0.5e1)*_hc0[0]*_t1*_t18*_t3 + (0.7e1 / 0.270e3)*_hc0[2]*_t10*_t5 + _hc0[2]*_t15 + _hc0[2]*_t16 + (0.10e2 / 0.81e2)*_hc0[2] + (0.6561e4 / 0.100e3)*(_t1 * _t1)*_t18*_t4 + _t14*_t18 + (0.3577e4 / 0.72900e5)*_t18;
  out[5] = d2f_dx2;
#endif
}

static inline void scan_gx(const xc_func_type *p, double x, double *out) {

  double _hc0[3];
  gga_s(p, x, _hc0);
  const double _t1 = xc_expm1(-4.9478999999999997/sqrt(_hc0[0]));
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = ((_hc0[1]) * (_hc0[1]));
#endif

  const double f = -_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -2.4739499999999999*_hc0[1]*_t2/pow(_hc0[0], 0.3e1 / 0.2e1);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -6.1204286024999996*_t2*_t3/((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 3.7109249999999996*_t2*_t3/pow(_hc0[0], 0.5e1 / 0.2e1);
  out[2] = d2f_dx2;
#endif
}

static inline void rscan_alpha(const xc_func_type *p, double rs, double z, double x, double t, double *out) {
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  double _hc0[10];
  mgga_alpha_reg(p, x, t, params->eta, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[3];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[6];
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[8];
  out[4] = d2f_dx_dt;
  const double d2f_dx2 = _hc0[9];
  out[5] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[7] = d2f_dz_dt;
  const double d2f_dz_dx = 0;
  out[8] = d2f_dz_dx;
  const double d2f_dz2 = 0;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[11] = d2f_drs_dt;
  const double d2f_drs_dx = 0;
  out[12] = d2f_drs_dx;
  const double d2f_drs_dz = 0;
  out[13] = d2f_drs_dz;
  const double d2f_drs2 = 0;
  out[14] = d2f_drs2;
#endif
}

static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  const double _t1 = 0.1e1 - a;
  const double _t2 = params->d*exp(params->c2/_t1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2*params->c2;
#endif

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t3/(_t1 * _t1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -0.2e1*_t3/(_t1 * _t1 * _t1) - _t2*((params->c2) * (params->c2))/(_t1 * _t1 * _t1 * _t1);
  out[2] = d2f_da2;
#endif
}

static inline void rscan_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {

  double _hc0[15];
  rscan_alpha(p, 0, 0, x, t, _hc0);
  const double _t1 = _hc0[0] > 2.5;
  const double _t2 = _hc0[0] <= 2.5;
  const double _t3 = my_piecewise3(_t1, 2.5, _hc0[0]);
  const double _t4 = (_t3 * _t3);
  const double _t5 = (_t3 * _t3 * _t3);
  const double _t6 = (_t3 * _t3 * _t3 * _t3);
  const double _t7 = pow(_t3, 0.5e1);
  const double _t8 = pow(_t3, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = my_piecewise3(_t1, 0, _hc0[1]);
  const double _t15 = 0.88911099999999998*_t3;
  const double _t16 = 1.9892598031469999*_t4;
  const double _t17 = 4.4399902079849998*_t6;
  const double _t18 = 0.16230090325400001*_t8;
  const double _t19 = my_piecewise3(_t1, _hc0[1], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = ((_hc0[1]) * (_hc0[1]));
  const double _t25 = my_piecewise3(_t1, 0, _hc0[2]);
  const double _t26 = (_t14 * _t14);
  const double _t27 = 3.9785196062939998*_t3;
  const double _t28 = 17.759960831939999*_t5;
  const double _t29 = 0.97380541952400002*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = my_piecewise3(_t1, 0, _hc0[3]);
  const double _t33 = my_piecewise3(_t1, _hc0[3], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = my_piecewise3(_t1, 0, _hc0[4]);
  const double _t39 = _t14*_t32;
  const double _t41 = my_piecewise3(_t1, 0, _hc0[5]);
  const double _t42 = (_t32 * _t32);
#endif
  double _hc1[3];
  rscan_f_alpha_large(p, my_piecewise3(_t1, _hc0[0], 2.5), _hc1);
  double _hc2[6];
  scan_y(p, x, _hc0[0], _hc2);
  double _hc3[3];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[3];
  scan_gx(p, x, _hc4);
  const double _t9 = my_piecewise3(_t2, -0.023185843322000001*pow(_t3, 0.7e1) - 0.66700000000000004*_t3 - 0.44455549999999999*_t4 - 0.66308660104899997*_t5 + 1.45129704449*_t6 - 0.88799804159700002*_t7 + 0.234528941479*_t8 + 0.1e1, _hc1[0]);
  const double _t10 = 0.1e1 - _t9;
  const double _t11 = _hc3[0]*_t10 + 1.1739999999999999*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc3[1]*_t10;
  const double _t13 = _hc2[1]*_t12;
  const double _t20 = my_piecewise3(_t2, -_t14*_t15 - _t14*_t16 - _t14*_t17 - _t14*_t18 + 5.8051881779599999*_t14*_t5 + 1.4071736488740001*_t14*_t7 - 0.66700000000000004*_t14, _hc1[1]*_t19);
  const double _t21 = _hc0[1]*_t13 - _hc3[0]*_t20 + 1.1739999999999999*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _hc3[2]*_t10;
  const double _t24 = _hc0[1]*_hc2[1]*_hc3[1];
  const double _t30 = my_piecewise3(_t2, -_t15*_t25 - _t16*_t25 - _t17*_t25 - _t18*_t25 + 5.8051881779599999*_t25*_t5 + 1.4071736488740001*_t25*_t7 - 0.66700000000000004*_t25 - _t26*_t27 - _t26*_t28 - _t26*_t29 + 17.415564533880001*_t26*_t4 + 7.0358682443700005*_t26*_t6 - 0.88911099999999998*_t26, _hc1[1]*my_piecewise3(_t1, _hc0[2], 0) + _hc1[2]*(_t19 * _t19));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _hc0[3]*_hc2[1] + _hc2[3];
  const double _t34 = my_piecewise3(_t2, -_t15*_t32 - _t16*_t32 - _t17*_t32 - _t18*_t32 + 5.8051881779599999*_t32*_t5 + 1.4071736488740001*_t32*_t7 - 0.66700000000000004*_t32, _hc1[1]*_t33);
  const double _t35 = -_hc3[0]*_t34 + _t12*_t31 + 1.1739999999999999*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _hc0[3]*_hc2[2];
  const double _t37 = _hc3[1]*_t31;
  const double _t40 = my_piecewise3(_t2, 17.415564533880001*_t14*_t32*_t4 + 7.0358682443700005*_t14*_t32*_t6 - _t15*_t38 - _t16*_t38 - _t17*_t38 - _t18*_t38 - _t27*_t39 - _t28*_t39 - _t29*_t39 + 5.8051881779599999*_t38*_t5 + 1.4071736488740001*_t38*_t7 - 0.66700000000000004*_t38 - 0.88911099999999998*_t39, _hc1[1]*my_piecewise3(_t1, _hc0[4], 0) + _hc1[2]*_t19*_t33);
  const double _t43 = my_piecewise3(_t2, -_t15*_t41 - _t16*_t41 - _t17*_t41 - _t18*_t41 - _t27*_t42 - _t28*_t42 - _t29*_t42 + 17.415564533880001*_t4*_t42 + 5.8051881779599999*_t41*_t5 + 1.4071736488740001*_t41*_t7 - 0.66700000000000004*_t41 + 7.0358682443700005*_t42*_t6 - 0.88911099999999998*_t42, _hc1[1]*my_piecewise3(_t1, _hc0[5], 0) + _hc1[2]*(_t33 * _t33));
#endif

  const double f = _hc4[0]*_t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc4[0]*_t21;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc4[0]*(_hc0[2]*_t13 + ((_hc2[1]) * (_hc2[1]))*_t22*_t23 + _hc2[2]*_t12*_t22 - _hc3[0]*_t30 - 0.2e1*_t20*_t24 + 1.1739999999999999*_t30);
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[3] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[4] = d2f_du_dt;
  const double d2f_du2 = 0;
  out[5] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc4[0]*_t35 + _hc4[1]*_t11;
  out[6] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc4[0]*(_hc0[1]*_hc2[1]*_hc3[2]*_t10*_t31 - _hc3[0]*_t40 + _hc3[1]*_t10*(_hc0[1]*_hc2[4] + _hc0[1]*_t36 + _hc0[4]*_hc2[1]) - _t20*_t37 - _t24*_t34 + 1.1739999999999999*_t40) + _hc4[1]*_t21;
  out[7] = d2f_dx_dt;
  const double d2f_dx_du = 0;
  out[8] = d2f_dx_du;
  const double d2f_dx2 = _hc4[0]*(-_hc3[0]*_t43 + _t12*(_hc0[3]*_hc2[4] + _hc0[3]*(_hc2[4] + _t36) + _hc0[5]*_hc2[1] + _hc2[5]) + _t23*(_t31 * _t31) - 0.2e1*_t34*_t37 + 1.1739999999999999*_t43) + 0.2e1*_hc4[1]*_t35 + _hc4[2]*_t11;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[10] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[11] = d2f_dz_dt;
  const double d2f_dz_du = 0;
  out[12] = d2f_dz_du;
  const double d2f_dz_dx = 0;
  out[13] = d2f_dz_dx;
  const double d2f_dz2 = 0;
  out[14] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[16] = d2f_drs_dt;
  const double d2f_drs_du = 0;
  out[17] = d2f_drs_du;
  const double d2f_drs_dx = 0;
  out[18] = d2f_drs_dx;
  const double d2f_drs_dz = 0;
  out[19] = d2f_drs_dz;
  const double d2f_drs2 = 0;
  out[20] = d2f_drs2;
#endif
}

static inline void lda_x_spin_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;

  const double f = -_t2/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2/(rs * rs);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.3e1 / 0.8e1*_t1/(rs * rs * rs);
  out[2] = d2f_drs2;
#endif
}

static inline void rscan_alpha_z0(const xc_func_type *p, double rs, double x, double t, double *out) {
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  double _hc0[10];
  mgga_alpha_reg(p, x, t, params->eta, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[3];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[6];
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[8];
  out[4] = d2f_dx_dt;
  const double d2f_dx2 = _hc0[9];
  out[5] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[6] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[7] = d2f_drs_dt;
  const double d2f_drs_dx = 0;
  out[8] = d2f_drs_dx;
  const double d2f_drs2 = 0;
  out[9] = d2f_drs2;
#endif
}

static inline void rscan_f_z0(const xc_func_type *p, double rs, double x, double u, double t, double *out) {

  double _hc0[10];
  rscan_alpha_z0(p, 0, x, t, _hc0);
  const double _t1 = 1.0*_hc0[0] - 2.5;
  const double _t2 = _t1 > 0;
  const double _t3 = _t1 <= 0;
  const double _t4 = my_piecewise3(_t2, 2.5, _hc0[0]);
  const double _t5 = (_t4 * _t4);
  const double _t6 = (_t4 * _t4 * _t4);
  const double _t7 = (_t4 * _t4 * _t4 * _t4);
  const double _t8 = pow(_t4, 0.5e1);
  const double _t9 = pow(_t4, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = my_piecewise3(_t2, 0, _hc0[1]);
  const double _t16 = 0.88911099999999998*_t4;
  const double _t17 = 1.9892598031469999*_t5;
  const double _t18 = 4.4399902079849998*_t7;
  const double _t19 = 0.16230090325400001*_t9;
  const double _t20 = my_piecewise3(_t2, _hc0[1], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = ((_hc0[1]) * (_hc0[1]));
  const double _t26 = my_piecewise3(_t2, 0, _hc0[2]);
  const double _t27 = (_t15 * _t15);
  const double _t28 = 3.9785196062939998*_t4;
  const double _t29 = 17.759960831939999*_t6;
  const double _t30 = 0.97380541952400002*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = my_piecewise3(_t2, 0, _hc0[3]);
  const double _t34 = my_piecewise3(_t2, _hc0[3], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = my_piecewise3(_t2, 0, _hc0[4]);
  const double _t40 = _t15*_t33;
  const double _t42 = my_piecewise3(_t2, 0, _hc0[5]);
  const double _t43 = (_t33 * _t33);
#endif
  double _hc1[3];
  rscan_f_alpha_large(p, my_piecewise3(_t2, _hc0[0], 2.5), _hc1);
  double _hc2[6];
  scan_y(p, x, _hc0[0], _hc2);
  double _hc3[3];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[3];
  scan_gx(p, x, _hc4);
  const double _t10 = my_piecewise3(_t3, -0.023185843322000001*pow(_t4, 0.7e1) - 0.66700000000000004*_t4 - 0.44455549999999999*_t5 - 0.66308660104899997*_t6 + 1.45129704449*_t7 - 0.88799804159700002*_t8 + 0.234528941479*_t9 + 0.1e1, _hc1[0]);
  const double _t11 = 0.1e1 - _t10;
  const double _t12 = _hc3[0]*_t11 + 1.1739999999999999*_t10;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc3[1]*_t11;
  const double _t14 = _hc2[1]*_t13;
  const double _t21 = my_piecewise3(_t3, -_t15*_t16 - _t15*_t17 - _t15*_t18 - _t15*_t19 + 5.8051881779599999*_t15*_t6 + 1.4071736488740001*_t15*_t8 - 0.66700000000000004*_t15, _hc1[1]*_t20);
  const double _t22 = _hc0[1]*_t14 - _hc3[0]*_t21 + 1.1739999999999999*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = _hc3[2]*_t11;
  const double _t25 = _hc0[1]*_hc2[1]*_hc3[1];
  const double _t31 = my_piecewise3(_t3, -_t16*_t26 - _t17*_t26 - _t18*_t26 - _t19*_t26 + 5.8051881779599999*_t26*_t6 + 1.4071736488740001*_t26*_t8 - 0.66700000000000004*_t26 - _t27*_t28 - _t27*_t29 - _t27*_t30 + 17.415564533880001*_t27*_t5 + 7.0358682443700005*_t27*_t7 - 0.88911099999999998*_t27, _hc1[1]*my_piecewise3(_t2, _hc0[2], 0) + _hc1[2]*(_t20 * _t20));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _hc0[3]*_hc2[1] + _hc2[3];
  const double _t35 = my_piecewise3(_t3, -_t16*_t33 - _t17*_t33 - _t18*_t33 - _t19*_t33 + 5.8051881779599999*_t33*_t6 + 1.4071736488740001*_t33*_t8 - 0.66700000000000004*_t33, _hc1[1]*_t34);
  const double _t36 = -_hc3[0]*_t35 + _t13*_t32 + 1.1739999999999999*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _hc0[3]*_hc2[2];
  const double _t38 = _hc3[1]*_t32;
  const double _t41 = my_piecewise3(_t3, 17.415564533880001*_t15*_t33*_t5 + 7.0358682443700005*_t15*_t33*_t7 - _t16*_t39 - _t17*_t39 - _t18*_t39 - _t19*_t39 - _t28*_t40 - _t29*_t40 - _t30*_t40 + 5.8051881779599999*_t39*_t6 + 1.4071736488740001*_t39*_t8 - 0.66700000000000004*_t39 - 0.88911099999999998*_t40, _hc1[1]*my_piecewise3(_t2, _hc0[4], 0) + _hc1[2]*_t20*_t34);
  const double _t44 = my_piecewise3(_t3, -_t16*_t42 - _t17*_t42 - _t18*_t42 - _t19*_t42 - _t28*_t43 - _t29*_t43 - _t30*_t43 + 5.8051881779599999*_t42*_t6 + 1.4071736488740001*_t42*_t8 - 0.66700000000000004*_t42 + 17.415564533880001*_t43*_t5 + 7.0358682443700005*_t43*_t7 - 0.88911099999999998*_t43, _hc1[1]*my_piecewise3(_t2, _hc0[5], 0) + _hc1[2]*(_t34 * _t34));
#endif

  const double f = _hc4[0]*_t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc4[0]*_t22;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc4[0]*(_hc0[2]*_t14 + ((_hc2[1]) * (_hc2[1]))*_t23*_t24 + _hc2[2]*_t13*_t23 - _hc3[0]*_t31 - 0.2e1*_t21*_t25 + 1.1739999999999999*_t31);
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[3] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[4] = d2f_du_dt;
  const double d2f_du2 = 0;
  out[5] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc4[0]*_t36 + _hc4[1]*_t12;
  out[6] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc4[0]*(_hc0[1]*_hc2[1]*_hc3[2]*_t11*_t32 - _hc3[0]*_t41 + _hc3[1]*_t11*(_hc0[1]*_hc2[4] + _hc0[1]*_t37 + _hc0[4]*_hc2[1]) - _t21*_t38 - _t25*_t35 + 1.1739999999999999*_t41) + _hc4[1]*_t22;
  out[7] = d2f_dx_dt;
  const double d2f_dx_du = 0;
  out[8] = d2f_dx_du;
  const double d2f_dx2 = _hc4[0]*(-_hc3[0]*_t44 + _t13*(_hc0[3]*_hc2[4] + _hc0[3]*(_hc2[4] + _t37) + _hc0[5]*_hc2[1] + _hc2[5]) + _t24*(_t32 * _t32) - 0.2e1*_t35*_t38 + 1.1739999999999999*_t44) + 0.2e1*_hc4[1]*_t36 + _hc4[2]*_t12;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[11] = d2f_drs_dt;
  const double d2f_drs_du = 0;
  out[12] = d2f_drs_du;
  const double d2f_drs_dx = 0;
  out[13] = d2f_drs_dx;
  const double d2f_drs2 = 0;
  out[14] = d2f_drs2;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[3];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0);
  double _hc1[15];
  rscan_f_z0(p, 0, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc1);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc1[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = M_CBRT2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t3*_t4;
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = _t6/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t10 = 0.2e1*na;
  double _hc0[3];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(na), _hc0);
  double _hc1[15];
  rscan_f_z0(p, 0, _t2*_t5, 0, _t7*ta, _hc1);
  const double _t9 = 0.2e1*my_piecewise3(_t8, 0, _hc0[0]*_hc1[0]);

  const double zk = _t9;
  const double dF_dna = _t10*my_piecewise3(_t8, 0, _hc0[0]*(-0.5e1 / 0.3e1*_hc1[1]*_t6*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_hc1[6]*_t5/(na * na * POW_1_3(na))) - 0.1e1 / 0.6e1*_hc0[1]*_hc1[0]*_t1*_t2) + _t9;
  const double dF_dgaa = _t10*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc0[0]*_hc1[6]*_t2*_t3/_t4);
  const double dF_dla = 0;
  const double dF_dta = _t10*my_piecewise3(_t8, 0, _hc0[0]*_hc1[1]*_t7);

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
  assert(p->params != NULL);
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = M_CBRT2;
  const double _t5 = sqrt(gaa);
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (0.5e1 / 0.3e1)*_t12*_t7;
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t17 = (0.4e1 / 0.3e1)*_t16;
  const double _t20 = 0.2e1*na;
  const double _t21 = (0.1e1 / (_t5));
  const double _t27 = _t7/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t28 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t29 = _t13*ta;
  const double _t30 = _t17*_t6;
  const double _t33 = (0.1e1 / (na * na * na));
  double _hc0[3];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), _hc0);
  double _hc1[15];
  rscan_f_z0(p, 0, _t3*_t6, 0, _t8*ta, _hc1);
  const double _t10 = 0.2e1*my_piecewise3(_t9, 0, _hc0[0]*_hc1[0]);
  const double _t11 = _hc0[1]*_t2*_t3;
  const double _t14 = _hc1[1]*_t13;
  const double _t15 = _hc1[6]*_t6;
  const double _t18 = -_t14*ta - _t15*_t17;
  const double _t19 = my_piecewise3(_t9, 0, _hc0[0]*_t18 - 0.1e1 / 0.6e1*_hc1[0]*_t11);
  const double _t22 = _hc0[0]*_t21;
  const double _t23 = _hc1[6]*_t4;
  const double _t24 = _t23*_t3;
  const double _t25 = 0.2e1*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_t22*_t24);
  const double _t26 = 0.2e1*my_piecewise3(_t9, 0, _hc0[0]*_hc1[1]*_t8);
  const double _t31 = _hc0[1]*_t1;
  const double _t32 = _hc1[7]/(na * na * na * na);
  const double _t34 = _hc1[2]*_t4;

  const double zk = _t10;
  const double dF_dna = _t10 + _t19*_t20;
  const double dF_dgaa = _t25*na;
  const double dF_dla = 0;
  const double dF_dta = _t26*na;
  const double d2F_dna2 = 0.4e1*_t19 + _t20*my_piecewise3(_t9, 0, _hc0[0]*((0.40e2 / 0.9e1)*_hc1[1]*_t27*ta + (0.28e2 / 0.9e1)*_t15*_t28 - _t29*(-_hc1[2]*_t29 - _hc1[7]*_t30) - _t30*(-_hc1[7]*_t29 - _hc1[9]*_t30)) + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t16*_t2 + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]*_hc1[0]*_t12/(M_CBRTPI * M_CBRTPI) - 0.1e1 / 0.3e1*_t11*_t18);
  const double d2F_dna_dgaa = _t20*my_piecewise3(_t9, 0, _hc0[0]*(-0.2e1 / 0.3e1*_hc1[9]*_t27 - 0.2e1 / 0.3e1*_t16*_t21*_t23 - 0.5e1 / 0.3e1*_t21*_t32*ta) - 0.1e1 / 0.12e2*POW_1_3(0.12e2)*_hc1[6]*_t12*_t21*_t31) + _t25;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _t20*my_piecewise3(_t9, 0, _hc0[0]*(-_t14 - 0.8e1 / 0.3e1*_t32*_t5 - 0.10e2 / 0.3e1*_t34*ta/(na * na * na * na * POW_1_3(na))) - 0.1e1 / 0.3e1*M_CBRT3*_hc1[1]*_t31*_t33) + _t26;
  const double d2F_dgaa2 = _t20*my_piecewise3(_t9, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[9]*_t12*_t7/gaa - 0.1e1 / 0.4e1*_hc0[0]*_t24/pow(gaa, 0.3e1 / 0.2e1));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t20*my_piecewise3(_t9, 0, _hc1[7]*_t22*_t33);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t20*my_piecewise3(_t9, 0, 0.2e1*_hc0[0]*_t28*_t34);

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
  assert(p->params != NULL);
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t4, _hc0[0], _hc1);
  double _hc2[21];
  rscan_f(p, 0, 0, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[3];
  z_thr(p, -_t3, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t4, _hc3[0], _hc4);
  double _hc5[21];
  rscan_f(p, 0, 0, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc5);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc4[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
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
  const double _t17 = (0.1e1 / 0.6e1)*_t6/(_t3 * POW_1_3(_t3));
  const double _t19 = _t2/(_t3 * _t3);
  const double _t20 = _t19 - _t4;
  const double _t24 = _t19 + _t4;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t7, _hc0[0], _hc1);
  double _hc2[21];
  rscan_f(p, 0, 0, _t8*_t9, 0, _t10*ta, _hc2);
  double _hc3[3];
  z_thr(p, -_t5, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t7, _hc3[0], _hc4);
  double _hc5[21];
  rscan_f(p, 0, 0, _t11*_t12, 0, _t13*tb, _hc5);
  const double _t16 = my_piecewise3(_t14, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t15, 0, _hc4[0]*_hc5[0]);
  const double _t18 = -_hc4[3]*_t17;
  const double _t21 = _hc3[1]*_hc4[1];
  const double _t22 = -_hc1[3]*_t17;
  const double _t23 = _hc0[1]*_hc1[1];

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*(my_piecewise3(_t14, 0, _hc1[0]*(-0.5e1 / 0.3e1*_hc2[1]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_hc2[6]*_t8/(na * na * POW_1_3(na))) + _hc2[0]*(-_t20*_t23 + _t22)) + my_piecewise3(_t15, 0, _hc5[0]*(_t18 + _t20*_t21)));
  const double dF_dnb = _t16 + _t3*(my_piecewise3(_t14, 0, _hc2[0]*(_t22 - _t23*_t24)) + my_piecewise3(_t15, 0, _hc4[0]*(-0.5e1 / 0.3e1*_hc5[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.4e1 / 0.3e1*_hc5[6]*_t11/(nb * nb * POW_1_3(nb))) + _hc5[0]*(_t18 + _t21*_t24)));
  const double dF_dgaa = _t3*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[6]*_t9/_t8);
  const double dF_dgab = 0;
  const double dF_dgbb = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_hc4[0]*_hc5[6]*_t12/_t11);
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t3*my_piecewise3(_t14, 0, _hc1[0]*_hc2[1]*_t10);
  const double dF_dtb = _t3*my_piecewise3(_t15, 0, _hc4[0]*_hc5[1]*_t13);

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
  assert(p->params != NULL);
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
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
  const double _t17 = (0.1e1 / 0.6e1)/(_t3 * POW_1_3(_t3));
  const double _t18 = _t17*_t6;
  const double _t20 = (0.1e1 / (_t3 * _t3));
  const double _t21 = _t2*_t20;
  const double _t22 = _t21 - _t4;
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t27 = (0.5e1 / 0.3e1)*_t26;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t31 = (0.4e1 / 0.3e1)*_t30;
  const double _t35 = -_t22;
  const double _t40 = _t21 + _t4;
  const double _t41 = -_t40;
  const double _t44 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t45 = (0.5e1 / 0.3e1)*_t44;
  const double _t48 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t49 = (0.4e1 / 0.3e1)*_t48;
  const double _t55 = (0.1e1 / (_t8));
  const double _t60 = (0.1e1 / (_t11));
  const double _t68 = (0.2e1 / 0.9e1)/(_t3 * _t3 * POW_1_3(_t3));
  const double _t70 = 0.2e1*_t20;
  const double _t71 = 0.2e1*_t2/(_t3 * _t3 * _t3);
  const double _t72 = -_t70 + _t71;
  const double _t77 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t78 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t79 = _t27*ta;
  const double _t80 = _t31*_t8;
  const double _t92 = _t70 + _t71;
  const double _t93 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t94 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t95 = _t45*tb;
  const double _t96 = _t11*_t49;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t7, _hc0[0], _hc1);
  double _hc2[21];
  rscan_f(p, 0, 0, _t8*_t9, 0, _t10*ta, _hc2);
  double _hc3[3];
  z_thr(p, -_t5, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t7, _hc3[0], _hc4);
  double _hc5[21];
  rscan_f(p, 0, 0, _t11*_t12, 0, _t13*tb, _hc5);
  const double _t16 = my_piecewise3(_t14, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t15, 0, _hc4[0]*_hc5[0]);
  const double _t19 = -_hc4[3]*_t18;
  const double _t23 = _hc3[1]*_hc4[1];
  const double _t24 = _t19 + _t22*_t23;
  const double _t25 = my_piecewise3(_t15, 0, _hc5[0]*_t24);
  const double _t28 = _hc2[1]*_t27;
  const double _t29 = _hc2[6]*_t8;
  const double _t32 = -_t28*ta - _t29*_t31;
  const double _t33 = _hc1[3]*_t6;
  const double _t34 = -_t17*_t33;
  const double _t36 = _hc0[1]*_hc1[1];
  const double _t37 = _t34 + _t35*_t36;
  const double _t38 = my_piecewise3(_t14, 0, _hc1[0]*_t32 + _hc2[0]*_t37);
  const double _t39 = _t25 + _t38;
  const double _t42 = _t34 + _t36*_t41;
  const double _t43 = my_piecewise3(_t14, 0, _hc2[0]*_t42);
  const double _t46 = _hc5[1]*_t45;
  const double _t47 = _hc5[6]*_t11;
  const double _t50 = -_t46*tb - _t47*_t49;
  const double _t51 = _t19 + _t23*_t40;
  const double _t52 = my_piecewise3(_t15, 0, _hc4[0]*_t50 + _hc5[0]*_t51);
  const double _t53 = _t43 + _t52;
  const double _t54 = _hc1[0]*_t9;
  const double _t56 = _hc2[6]*_t55;
  const double _t57 = (0.1e1 / 0.2e1)*_t56;
  const double _t58 = my_piecewise3(_t14, 0, _t54*_t57);
  const double _t59 = _hc4[0]*_t12;
  const double _t61 = _hc5[6]*_t60;
  const double _t62 = (0.1e1 / 0.2e1)*_t61;
  const double _t63 = my_piecewise3(_t15, 0, _t59*_t62);
  const double _t64 = _hc2[1]*_t10;
  const double _t65 = my_piecewise3(_t14, 0, _hc1[0]*_t64);
  const double _t66 = _hc5[1]*_t13;
  const double _t67 = my_piecewise3(_t15, 0, _hc4[0]*_t66);
  const double _t69 = _hc4[3]*_t6*_t68;
  const double _t73 = _hc3[2]*_hc4[1];
  const double _t74 = -_hc4[5]*_t18;
  const double _t75 = _hc3[1]*_t22;
  const double _t76 = -_hc4[4]*_t18;
  const double _t81 = _t33*_t68;
  const double _t82 = _hc0[2]*_hc1[1];
  const double _t83 = -_hc1[5]*_t18;
  const double _t84 = _hc0[1]*_t35;
  const double _t85 = -_hc1[4]*_t18;
  const double _t86 = _hc3[1]*_t40;
  const double _t87 = _hc4[2]*_t86 + _t76;
  const double _t88 = -_t18*(_hc4[4]*_t86 + _t74) + _t69;
  const double _t89 = _hc0[1]*_t41;
  const double _t90 = _hc1[2]*_t89 + _t85;
  const double _t91 = -_t18*(_hc1[4]*_t89 + _t83) + _t81;
  const double _t97 = _hc2[7]/(na * na * na * na);
  const double _t98 = _t57*_t9;
  const double _t99 = _t12*_t62;
  const double _t100 = _hc5[7]/(nb * nb * nb * nb);

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*_t39;
  const double dF_dnb = _t16 + _t3*_t53;
  const double dF_dgaa = _t3*_t58;
  const double dF_dgab = 0;
  const double dF_dgbb = _t3*_t63;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t3*_t65;
  const double dF_dtb = _t3*_t67;
  const double d2F_dna2 = 0.2e1*_t25 + _t3*(my_piecewise3(_t14, 0, _hc1[0]*((0.40e2 / 0.9e1)*_hc2[1]*_t77*ta + (0.28e2 / 0.9e1)*_t29*_t78 - _t79*(-_hc2[2]*_t79 - _hc2[7]*_t80) - _t80*(-_hc2[7]*_t79 - _hc2[9]*_t80)) + _hc2[0]*(-_t18*(_hc1[4]*_t84 + _t83) + (_t35 * _t35)*_t82 + _t36*_t72 + _t81 + _t84*(_hc1[2]*_t84 + _t85)) + 0.2e1*_t32*_t37) + my_piecewise3(_t15, 0, _hc5[0]*(-_t18*(_hc4[4]*_t75 + _t74) + (_t22 * _t22)*_t73 - _t23*_t72 + _t69 + _t75*(_hc4[2]*_t75 + _t76)))) + 0.2e1*_t38;
  const double d2F_dna_dnb = _t3*(my_piecewise3(_t14, 0, _hc2[0]*(_t35*_t41*_t82 + _t36*_t71 + _t84*_t90 + _t91) + _t32*_t42) + my_piecewise3(_t15, 0, _hc5[0]*(_t22*_t40*_t73 - _t23*_t71 + _t75*_t87 + _t88) + _t24*_t50)) + _t39 + _t53;
  const double d2F_dnb2 = _t3*(my_piecewise3(_t14, 0, _hc2[0]*(_t36*_t92 + (_t41 * _t41)*_t82 + _t89*_t90 + _t91)) + my_piecewise3(_t15, 0, _hc4[0]*((0.40e2 / 0.9e1)*_hc5[1]*_t93*tb + (0.28e2 / 0.9e1)*_t47*_t94 - _t95*(-_hc5[2]*_t95 - _hc5[7]*_t96) - _t96*(-_hc5[7]*_t95 - _hc5[9]*_t96)) + _hc5[0]*(-_t23*_t92 + (_t40 * _t40)*_t73 + _t86*_t87 + _t88) + 0.2e1*_t50*_t51)) + 0.2e1*_t43 + 0.2e1*_t52;
  const double d2F_dna_dgaa = _t3*my_piecewise3(_t14, 0, _hc1[0]*(-0.2e1 / 0.3e1*_hc2[9]*_t77 - 0.2e1 / 0.3e1*_t30*_t56 - 0.5e1 / 0.6e1*_t55*_t97*ta) + _t37*_t98) + _t58;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t3*my_piecewise3(_t15, 0, _t24*_t99) + _t63;
  const double d2F_dnb_dgaa = _t3*my_piecewise3(_t14, 0, _t42*_t98) + _t58;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t3*my_piecewise3(_t15, 0, _hc4[0]*(-0.2e1 / 0.3e1*_hc5[9]*_t93 - 0.5e1 / 0.6e1*_t100*_t60*tb - 0.2e1 / 0.3e1*_t48*_t61) + _t51*_t99) + _t63;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t3*my_piecewise3(_t14, 0, _hc1[0]*(-0.5e1 / 0.3e1*_hc2[2]*ta/(na * na * na * na * POW_1_3(na)) - _t28 - 0.4e1 / 0.3e1*_t8*_t97) + _t37*_t64) + _t65;
  const double d2F_dna_dtb = _t3*my_piecewise3(_t15, 0, _t24*_t66) + _t67;
  const double d2F_dnb_dta = _t3*my_piecewise3(_t14, 0, _t42*_t64) + _t65;
  const double d2F_dnb_dtb = _t3*my_piecewise3(_t15, 0, _hc4[0]*(-0.5e1 / 0.3e1*_hc5[2]*tb/(nb * nb * nb * nb * POW_1_3(nb)) - 0.4e1 / 0.3e1*_t100*_t11 - _t46) + _t51*_t66) + _t67;
  const double d2F_dgaa2 = _t3*my_piecewise3(_t14, 0, (0.1e1 / 0.4e1)*_hc1[0]*_hc2[9]*_t26/gaa - 0.1e1 / 0.4e1*_hc2[6]*_t54/pow(gaa, 0.3e1 / 0.2e1));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_hc4[0]*_hc5[9]*_t44/gbb - 0.1e1 / 0.4e1*_hc5[6]*_t59/pow(gbb, 0.3e1 / 0.2e1));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t3*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[7]*_t55/(na * na * na));
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_hc4[0]*_hc5[7]*_t60/(nb * nb * nb));
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t3*my_piecewise3(_t14, 0, _hc1[0]*_hc2[2]*_t78);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t3*my_piecewise3(_t15, 0, _hc4[0]*_hc5[2]*_t94);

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
