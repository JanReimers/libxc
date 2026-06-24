/*
  Generated from python/mgga_exc/mgga_x_mscan.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mscan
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

static inline void scan_f_alpha_left0(const xc_func_type *p, double a, double *out) {
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double _t1 = 0.1e1 - a;
  const double _t2 = params->c1/_t1;
  const double _t3 = exp(-_t2*a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = params->c1/(_t1 * _t1);
  const double _t5 = -_t2 - _t4*a;
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t3*_t5;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t3*(_t5 * _t5) + _t3*(-0.2e1*_t4 - 0.2e1*a*params->c1/(_t1 * _t1 * _t1));
  out[2] = d2f_da2;
#endif
}

static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double _t1 = log(XC_EPSILON);
  const double _t2 = -_t1/(-_t1 + params->c1);
  const double _t3 = _t2 > a;
  const double _t4 = a > _t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = my_piecewise3(_t3, 0.1e1, 0);
#endif
  double _hc0[3];
  scan_f_alpha_left0(p, my_piecewise3(_t3, a, _t2), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*_t5);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t4, 0, _hc0[2]*(_t5 * _t5));
  out[2] = d2f_da2;
#endif
}

static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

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

static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double _t1 = log(XC_EPSILON/my_piecewise3(params->d >= 0, params->d, -params->d));
  const double _t2 = -(-_t1 + params->c2)/_t1;
  const double _t3 = _t2 > a;
  const double _t4 = a < _t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = my_piecewise3(_t3, 0, 0.1e1);
#endif
  double _hc0[3];
  scan_f_alpha_right0(p, my_piecewise3(_t3, _t2, a), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*_t5);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t4, 0, _hc0[2]*(_t5 * _t5));
  out[2] = d2f_da2;
#endif
}

static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {

  double _hc0[3];
  scan_f_alpha_left(p, a, _hc0);
  double _hc1[3];
  scan_f_alpha_right(p, a, _hc1);
  const double _t1 = a <= 0.1e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t1, _hc0[2], _hc1[2]);
  out[2] = d2f_da2;
#endif
}

static inline void scan_h1x(const xc_func_type *p, double x, double *out) {
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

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
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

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

  const double _t1 = M_SQRT2;
  const double _t2 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = _t1*_t2*_t3;
  const double _t5 = xc_expm1(-4.9478999999999997*_t4/sqrt(x));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t5 + 0.1e1;
#endif

  const double f = -_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -2.4739499999999999*_t4*_t6/pow(x, 0.3e1 / 0.2e1);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 3.7109249999999996*_t1*_t2*_t3*_t6/pow(x, 0.5e1 / 0.2e1) - 12.240857204999999*M_CBRT3*(M_CBRTPI * M_CBRTPI)*_t6/(x * x * x);
  out[2] = d2f_dx2;
#endif
}

static inline void mscan_sigma1(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t3 = (xt * xt);
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = _t2*_t6;
  const double _t8 = (0.9e1 / 0.512e3)*_t7;
  const double _t9 = z + 0.1e1;
  const double _t10 = ((_t4*_t9) * (_t4*_t9) * POW_1_3(_t4*_t9) * POW_1_3(_t4*_t9));
  const double _t11 = _t10*(xs0 * xs0);
  const double _t12 = 0.1e1 - z;
  const double _t13 = ((_t12*_t4) * (_t12*_t4) * POW_1_3(_t12*_t4) * POW_1_3(_t12*_t4));
  const double _t14 = (xs1 * xs1);
  const double _t15 = _t13*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.9e1 / 0.256e3)*_t7;
  const double _t17 = _t13*_t16;
  const double _t18 = _t10*_t16;
  const double _t19 = _t1*_t2*_t5;
  const double _t20 = (0.9e1 / 0.64e2)*_t19;
  const double _t21 = (0.1e1 / (_t9));
  const double _t22 = _t11*_t21;
  const double _t23 = (0.1e1 / (_t12));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = (0.3e1 / 0.32e2)*_t7;
  const double _t25 = _t13*xs1;
  const double _t26 = _t10*xs0;
  const double _t27 = (0.5e1 / 0.64e2)*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = (0.1e1 / (rs));
  const double _t29 = _t28*_t7;
  const double _t30 = (0.9e1 / 0.64e2)*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (0.9e1 / 0.32e2)*_t29;
  const double _t32 = (0.3e1 / 0.8e1)*_t29;
  const double _t33 = (0.1e1 / (rs * rs));
  const double _t34 = (0.81e2 / 0.64e2)*_t33*_t7;
#endif

  const double f = (0.9e1 / 0.128e3)*_t1*_t2*_t3*_t5 - _t11*_t8 - _t15*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_t17*xs1;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_t17;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_t18*xs0;
  out[3] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[4] = d2f_dxs0_dxs1;
  const double d2f_dxs02 = -_t18;
  out[5] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t20*xt;
  out[6] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[7] = d2f_dxt_dxs1;
  const double d2f_dxt_dxs0 = 0;
  out[8] = d2f_dxt_dxs0;
  const double d2f_dxt2 = _t20;
  out[9] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.3e1 / 0.64e2)*_t13*_t14*_t2*_t23*_t6 - 0.3e1 / 0.64e2*_t22*_t7;
  out[10] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _t23*_t24*_t25;
  out[11] = d2f_dz_dxs1;
  const double d2f_dz_dxs0 = -_t21*_t24*_t26;
  out[12] = d2f_dz_dxs0;
  const double d2f_dz_dxt = 0;
  out[13] = d2f_dz_dxt;
  const double d2f_dz2 = -_t11*_t27/(_t9 * _t9) - _t15*_t27/(_t12 * _t12);
  out[14] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t11*_t30 + _t15*_t30 - 0.9e1 / 0.16e2*_t19*_t28*_t3;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _t25*_t31;
  out[16] = d2f_drs_dxs1;
  const double d2f_drs_dxs0 = _t26*_t31;
  out[17] = d2f_drs_dxs0;
  const double d2f_drs_dxt = -0.9e1 / 0.8e1*_t19*_t28*xt;
  out[18] = d2f_drs_dxt;
  const double d2f_drs_dz = -_t15*_t23*_t32 + _t22*_t32;
  out[19] = d2f_drs_dz;
  const double d2f_drs2 = (0.81e2 / 0.16e2)*_t1*_t2*_t3*_t33*_t5 - _t11*_t34 - _t15*_t34;
  out[20] = d2f_drs2;
#endif
}

static inline void mscan_alpha(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double t0, double t1, double *out) {

  double _hc0[21];
  mscan_sigma1(p, rs, z, xt, xs0, xs1, _hc0);
  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = z + 0.1e1;
  const double _t3 = ((_t1*_t2) * (_t1*_t2) * POW_1_3(_t1*_t2) * POW_1_3(_t1*_t2));
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t5 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.9e1 / 0.256e3)*_t6;
  const double _t8 = _t3*_t7;
  const double _t9 = 0.1e1 - z;
  const double _t10 = ((_t1*_t9) * (_t1*_t9) * POW_1_3(_t1*_t9) * POW_1_3(_t1*_t9));
  const double _t11 = _t10*_t7;
  const double _t12 = -0.1e1 / 0.4e1*_hc0[0] + _t11*t1 + _t8*t0;
  const double _t13 = _t11 + _t8;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t16 = _t14*_t15;
  const double _t17 = (0.5e1 / 0.9e1)*_t16;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = M_CBRT2;
  const double _t19 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t20 = _t14*_t18*_t19;
  const double _t21 = (0.15e2 / 0.256e3)*_t20;
  const double _t22 = (0.5e1 / 0.36e2)*_t16;
  const double _t23 = (0.1e1 / (_t2));
  const double _t24 = (0.3e1 / 0.32e2)*_t6;
  const double _t25 = (0.1e1 / (_t9));
  const double _t26 = _t10*_t25;
  const double _t27 = _t24*_t26;
  const double _t28 = -0.1e1 / 0.4e1*_hc0[10] + (0.3e1 / 0.32e2)*_t23*_t3*_t4*_t5*t0 - _t27*t1;
  const double _t29 = (0.1e1 / (_t13 * _t13));
  const double _t30 = _t23*_t3;
  const double _t31 = -_t24*_t30 + _t27;
  const double _t32 = _t29*_t31;
  const double _t33 = _t15*_t32;
  const double _t34 = (0.5e1 / 0.9e1)*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = (0.5e1 / 0.32e2)*_t20;
  const double _t36 = (0.15e2 / 0.256e3)*_t18*_t19;
  const double _t37 = _t32*_t36;
  const double _t38 = (0.5e1 / 0.36e2)*_t33;
  const double _t39 = (0.5e1 / 0.32e2)*_t6;
  const double _t40 = _t3*_t39/(_t2 * _t2);
  const double _t41 = _t10*_t39/(_t9 * _t9);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = _t15*_t29;
  const double _t43 = _t34*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.3e1 / 0.16e2)*_t6;
  const double _t45 = _t15*_t34/(_t13 * _t13 * _t13);
  const double _t46 = _t45*(_t26*_t44 - _t30*_t44);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = _t3*_t6;
  const double _t48 = (0.1e1 / (rs));
  const double _t49 = (0.9e1 / 0.32e2)*_t48;
  const double _t50 = _t47*_t49;
  const double _t51 = _t10*_t6;
  const double _t52 = _t49*_t51;
  const double _t53 = -0.1e1 / 0.4e1*_hc0[15] - _t50*t0 - _t52*t1;
  const double _t54 = _t50 + _t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = (0.15e2 / 0.32e2)*_t20*_t48;
  const double _t56 = _t29*_t36*_t54;
  const double _t57 = _t42*_t54;
  const double _t58 = (0.5e1 / 0.36e2)*_t57;
  const double _t59 = (0.3e1 / 0.4e1)*_t48*_t6;
  const double _t60 = (0.81e2 / 0.32e2)/(rs * rs);
  const double _t61 = _t47*_t60;
  const double _t62 = _t51*_t60;
  const double _t63 = (0.9e1 / 0.16e2)*_t48;
#endif

  const double f = _t12*_t17;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = _t10*_t21;
  out[1] = df_dt1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt12 = 0;
  out[2] = d2f_dt12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt0 = _t21*_t3;
  out[3] = df_dt0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt0_dt1 = 0;
  out[4] = d2f_dt0_dt1;
  const double d2f_dt02 = 0;
  out[5] = d2f_dt02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_t22;
  out[6] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dt1 = 0;
  out[7] = d2f_dxs1_dt1;
  const double d2f_dxs1_dt0 = 0;
  out[8] = d2f_dxs1_dt0;
  const double d2f_dxs12 = -_hc0[2]*_t22;
  out[9] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[3]*_t22;
  out[10] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dt1 = 0;
  out[11] = d2f_dxs0_dt1;
  const double d2f_dxs0_dt0 = 0;
  out[12] = d2f_dxs0_dt0;
  const double d2f_dxs0_dxs1 = 0;
  out[13] = d2f_dxs0_dxs1;
  const double d2f_dxs02 = -_hc0[5]*_t22;
  out[14] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_hc0[6]*_t22;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dt1 = 0;
  out[16] = d2f_dxt_dt1;
  const double d2f_dxt_dt0 = 0;
  out[17] = d2f_dxt_dt0;
  const double d2f_dxt_dxs1 = 0;
  out[18] = d2f_dxt_dxs1;
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
  const double d2f_dxt2 = -_hc0[9]*_t22;
  out[20] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t17*_t28 + _t33*_t34;
  out[21] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt1 = _t10*_t37 - _t26*_t35;
  out[22] = d2f_dz_dt1;
  const double d2f_dz_dt0 = _t3*_t37 + _t30*_t35;
  out[23] = d2f_dz_dt0;
  const double d2f_dz_dxs1 = -_hc0[1]*_t38 - _hc0[11]*_t22;
  out[24] = d2f_dz_dxs1;
  const double d2f_dz_dxs0 = -_hc0[12]*_t22 - _hc0[3]*_t38;
  out[25] = d2f_dz_dxs0;
  const double d2f_dz_dxt = -_hc0[6]*_t38;
  out[26] = d2f_dz_dxt;
  const double d2f_dz2 = _t17*(-0.1e1 / 0.4e1*_hc0[14] + _t40*t0 + _t41*t1) + (0.10e2 / 0.9e1)*_t28*_t33 + _t31*_t46 + _t43*(-_t40 - _t41);
  out[27] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t53 + _t43*_t54;
  out[28] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt1 = -_t10*_t55 + _t10*_t56;
  out[29] = d2f_drs_dt1;
  const double d2f_drs_dt0 = -_t3*_t55 + _t3*_t56;
  out[30] = d2f_drs_dt0;
  const double d2f_drs_dxs1 = -_hc0[1]*_t58 - _hc0[16]*_t22;
  out[31] = d2f_drs_dxs1;
  const double d2f_drs_dxs0 = -_hc0[17]*_t22 - _hc0[3]*_t58;
  out[32] = d2f_drs_dxs0;
  const double d2f_drs_dxt = -_hc0[18]*_t22 - _hc0[6]*_t58;
  out[33] = d2f_drs_dxt;
  const double d2f_drs_dz = _t17*(-0.1e1 / 0.4e1*_hc0[19] + (0.3e1 / 0.4e1)*_t10*_t25*_t4*_t48*_t5*t1 - _t30*_t59*t0) + (0.5e1 / 0.9e1)*_t28*_t57 + (0.5e1 / 0.9e1)*_t33*_t53 + _t43*((0.3e1 / 0.4e1)*_t23*_t3*_t4*_t48*_t5 - _t26*_t59) + _t46*_t54;
  out[34] = d2f_drs_dz;
  const double d2f_drs2 = _t17*(-0.1e1 / 0.4e1*_hc0[20] + _t61*t0 + _t62*t1) + _t43*(-_t61 - _t62) + _t45*_t54*(_t47*_t63 + _t51*_t63) + (0.10e2 / 0.9e1)*_t53*_t57;
  out[35] = d2f_drs2;
#endif
}

static inline void mscan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double u0, double u1, double t0, double t1, double *out) {

  double _hc0[36];
  mscan_alpha(p, rs, z, xt, xs0, xs1, t0, t1, _hc0);
  double _hc1[3];
  scan_f_alpha(p, _hc0[0], _hc1);
  double _hc2[6];
  scan_y(p, xt, _hc0[0], _hc2);
  double _hc3[3];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[3];
  scan_gx(p, xt, _hc4);
  const double _t1 = 0.1e1 - _hc1[0];
  const double _t2 = 1.1739999999999999*_hc1[0] + _hc3[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _hc0[1]*_hc1[1];
  const double _t4 = _hc3[1]*_t1;
  const double _t5 = _hc2[1]*_t4;
  const double _t6 = _hc0[1]*_t5 - _hc3[0]*_t3 + 1.1739999999999999*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = _hc1[2]*_t7;
  const double _t9 = 0.2e1*_hc2[1]*_hc3[1];
  const double _t10 = _hc1[1]*_t9;
  const double _t11 = _hc2[2]*_t4;
  const double _t12 = _hc3[2]*_t1;
  const double _t13 = ((_hc2[1]) * (_hc2[1]))*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _hc0[3]*_hc1[1];
  const double _t15 = _hc0[3]*_t5 - _hc3[0]*_t14 + 1.1739999999999999*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[1]*_hc1[2];
  const double _t17 = _hc0[3]*_t16;
  const double _t18 = _t3*_t9;
  const double _t19 = _hc0[1]*_hc0[3];
  const double _t20 = ((_hc0[3]) * (_hc0[3]));
  const double _t21 = _hc1[2]*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _hc0[6]*_hc1[1];
  const double _t23 = _hc0[6]*_t5 - _hc3[0]*_t22 + 1.1739999999999999*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = _hc0[6]*_t16;
  const double _t25 = _hc0[1]*_hc0[6];
  const double _t26 = _hc0[3]*_hc1[2];
  const double _t27 = _hc0[6]*_t26;
  const double _t28 = _t14*_t9;
  const double _t29 = _hc0[3]*_hc0[6];
  const double _t30 = _hc0[9]*_hc1[1];
  const double _t31 = ((_hc0[6]) * (_hc0[6]));
  const double _t32 = _hc1[2]*_t31;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = _hc0[10]*_hc1[1];
  const double _t34 = _hc0[10]*_t5 - _hc3[0]*_t33 + 1.1739999999999999*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _hc0[10]*_t16;
  const double _t36 = _hc0[1]*_hc0[10];
  const double _t37 = _hc0[10]*_t26;
  const double _t38 = _hc0[10]*_hc0[3];
  const double _t39 = _hc0[13]*_hc1[1];
  const double _t40 = _hc0[6]*_hc1[2];
  const double _t41 = _hc0[10]*_t40;
  const double _t42 = _t22*_t9;
  const double _t43 = _hc0[10]*_hc0[6];
  const double _t44 = _hc0[14]*_hc1[1];
  const double _t45 = ((_hc0[10]) * (_hc0[10]));
  const double _t46 = _hc1[2]*_t45;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = _hc0[15]*_hc1[1];
  const double _t48 = _hc0[15]*_hc2[1];
  const double _t49 = _hc2[3] + _t48;
  const double _t50 = -_hc3[0]*_t47 + _t4*_t49 + 1.1739999999999999*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = _hc3[1]*_t48;
  const double _t52 = _hc3[1]*_t49;
  const double _t53 = _hc0[15]*_hc2[2];
  const double _t54 = _hc0[10]*_hc1[2];
  const double _t55 = _hc0[20]*_hc1[1];
  const double _t56 = ((_hc0[15]) * (_hc0[15]))*_hc1[2];
  const double _t57 = _hc2[4] + _t53;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = _hc0[21]*_hc1[1];
  const double _t59 = _hc0[21]*_t5 - _hc3[0]*_t58 + 1.1739999999999999*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = _hc0[22]*_hc1[1];
  const double _t61 = _hc0[21]*_t16;
  const double _t62 = _hc0[1]*_hc0[21];
  const double _t63 = _hc0[23]*_hc1[1];
  const double _t64 = _hc0[21]*_t26;
  const double _t65 = _hc0[21]*_hc0[3];
  const double _t66 = _hc0[24]*_hc1[1];
  const double _t67 = _hc0[21]*_t40;
  const double _t68 = _hc0[21]*_hc0[6];
  const double _t69 = _hc0[25]*_hc1[1];
  const double _t70 = _hc0[21]*_t54;
  const double _t71 = _t33*_t9;
  const double _t72 = _hc0[10]*_hc0[21];
  const double _t73 = _hc0[26]*_hc1[1];
  const double _t74 = _hc0[15]*_hc1[2];
  const double _t75 = _hc0[21]*_t74;
  const double _t76 = _t4*_t57;
  const double _t77 = _hc2[1]*_t12*_t49;
  const double _t78 = _hc0[27]*_hc1[1];
  const double _t79 = ((_hc0[21]) * (_hc0[21]));
  const double _t80 = _hc1[2]*_t79;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t81 = _hc0[28]*_hc1[1];
  const double _t82 = _hc0[28]*_t5 - _hc3[0]*_t81 + 1.1739999999999999*_t81;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = _hc0[29]*_hc1[1];
  const double _t84 = _hc0[28]*_t16;
  const double _t85 = _hc0[1]*_hc0[28];
  const double _t86 = _hc0[30]*_hc1[1];
  const double _t87 = _hc0[28]*_t26;
  const double _t88 = _hc0[28]*_hc0[3];
  const double _t89 = _hc0[31]*_hc1[1];
  const double _t90 = _hc0[28]*_t40;
  const double _t91 = _hc0[28]*_hc0[6];
  const double _t92 = _hc0[32]*_hc1[1];
  const double _t93 = _hc0[28]*_t54;
  const double _t94 = _hc0[10]*_hc0[28];
  const double _t95 = _hc0[33]*_hc1[1];
  const double _t96 = _hc0[28]*_t74;
  const double _t97 = _hc0[34]*_hc1[1];
  const double _t98 = _hc0[21]*_hc0[28];
  const double _t99 = _hc1[2]*_t98;
  const double _t100 = _hc0[35]*_hc1[1];
  const double _t101 = ((_hc0[28]) * (_hc0[28]));
  const double _t102 = _hc1[2]*_t101;
#endif

  const double f = _hc4[0]*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = _hc4[0]*_t6;
  out[1] = df_dt1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt12 = _hc4[0]*(-_hc3[0]*_t8 - _t10*_t7 + _t11*_t7 + _t13*_t7 + 1.1739999999999999*_t8);
  out[2] = d2f_dt12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt0 = _hc4[0]*_t15;
  out[3] = df_dt0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt0_dt1 = _hc4[0]*(-_hc0[3]*_t18 - _hc3[0]*_t17 + _t11*_t19 + _t13*_t19 + 1.1739999999999999*_t17);
  out[4] = d2f_dt0_dt1;
  const double d2f_dt02 = _hc4[0]*(-_hc3[0]*_t21 - _t10*_t20 + _t11*_t20 + _t13*_t20 + 1.1739999999999999*_t21);
  out[5] = d2f_dt02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du1 = 0;
  out[6] = df_du1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du1_dt1 = 0;
  out[7] = d2f_du1_dt1;
  const double d2f_du1_dt0 = 0;
  out[8] = d2f_du1_dt0;
  const double d2f_du12 = 0;
  out[9] = d2f_du12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du0 = 0;
  out[10] = df_du0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du0_dt1 = 0;
  out[11] = d2f_du0_dt1;
  const double d2f_du0_dt0 = 0;
  out[12] = d2f_du0_dt0;
  const double d2f_du0_du1 = 0;
  out[13] = d2f_du0_du1;
  const double d2f_du02 = 0;
  out[14] = d2f_du02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc4[0]*_t23;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dt1 = _hc4[0]*(-_hc0[6]*_t18 - _hc3[0]*_t24 + _t11*_t25 + _t13*_t25 + 1.1739999999999999*_t24);
  out[16] = d2f_dxs1_dt1;
  const double d2f_dxs1_dt0 = _hc4[0]*(-_hc0[6]*_t28 - _hc3[0]*_t27 + _t11*_t29 + _t13*_t29 + 1.1739999999999999*_t27);
  out[17] = d2f_dxs1_dt0;
  const double d2f_dxs1_du1 = 0;
  out[18] = d2f_dxs1_du1;
  const double d2f_dxs1_du0 = 0;
  out[19] = d2f_dxs1_du0;
  const double d2f_dxs12 = _hc4[0]*(_hc0[9]*_t5 - _hc3[0]*_t30 - _hc3[0]*_t32 - _t10*_t31 + _t11*_t31 + _t13*_t31 + 1.1739999999999999*_t30 + 1.1739999999999999*_t32);
  out[20] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc4[0]*_t34;
  out[21] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dt1 = _hc4[0]*(-_hc0[10]*_t18 - _hc3[0]*_t35 + _t11*_t36 + _t13*_t36 + 1.1739999999999999*_t35);
  out[22] = d2f_dxs0_dt1;
  const double d2f_dxs0_dt0 = _hc4[0]*(-_hc0[10]*_t28 - _hc3[0]*_t37 + _t11*_t38 + _t13*_t38 + 1.1739999999999999*_t37);
  out[23] = d2f_dxs0_dt0;
  const double d2f_dxs0_du1 = 0;
  out[24] = d2f_dxs0_du1;
  const double d2f_dxs0_du0 = 0;
  out[25] = d2f_dxs0_du0;
  const double d2f_dxs0_dxs1 = _hc4[0]*(-_hc0[10]*_t42 + _hc0[13]*_t5 - _hc3[0]*_t39 - _hc3[0]*_t41 + _t11*_t43 + _t13*_t43 + 1.1739999999999999*_t39 + 1.1739999999999999*_t41);
  out[26] = d2f_dxs0_dxs1;
  const double d2f_dxs02 = _hc4[0]*(_hc0[14]*_t5 - _hc3[0]*_t44 - _hc3[0]*_t46 - _t10*_t45 + _t11*_t45 + _t13*_t45 + 1.1739999999999999*_t44 + 1.1739999999999999*_t46);
  out[27] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc4[0]*_t50 + _hc4[1]*_t2;
  out[28] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dt1 = _hc4[0]*(1.1739999999999999*_hc0[1]*_hc0[15]*_hc1[2] + _hc0[1]*_hc2[1]*_hc3[2]*_t1*_t49 - _hc0[15]*_hc3[0]*_t16 + _hc3[1]*_t1*(_hc0[1]*_hc2[4] + _hc0[1]*_t53) - _t3*_t51 - _t3*_t52) + _hc4[1]*_t6;
  out[29] = d2f_dxt_dt1;
  const double d2f_dxt_dt0 = _hc4[0]*(1.1739999999999999*_hc0[15]*_hc0[3]*_hc1[2] - _hc0[15]*_hc3[0]*_t26 + _hc0[3]*_hc2[1]*_hc3[2]*_t1*_t49 + _hc3[1]*_t1*(_hc0[3]*_hc2[4] + _hc0[3]*_t53) - _t14*_t51 - _t14*_t52) + _hc4[1]*_t15;
  out[30] = d2f_dxt_dt0;
  const double d2f_dxt_du1 = 0;
  out[31] = d2f_dxt_du1;
  const double d2f_dxt_du0 = 0;
  out[32] = d2f_dxt_du0;
  const double d2f_dxt_dxs1 = _hc4[0]*(1.1739999999999999*_hc0[15]*_hc0[6]*_hc1[2] - _hc0[15]*_hc3[0]*_t40 - _hc0[18]*_hc1[1]*_hc3[0] + 1.1739999999999999*_hc0[18]*_hc1[1] + _hc0[6]*_hc2[1]*_hc3[2]*_t1*_t49 + _hc3[1]*_t1*(_hc0[18]*_hc2[1] + _hc0[6]*_hc2[4] + _hc0[6]*_t53) - _t22*_t51 - _t22*_t52) + _hc4[1]*_t23;
  out[33] = d2f_dxt_dxs1;
  const double d2f_dxt_dxs0 = _hc4[0]*(1.1739999999999999*_hc0[10]*_hc0[15]*_hc1[2] + _hc0[10]*_hc2[1]*_hc3[2]*_t1*_t49 - _hc0[15]*_hc3[0]*_t54 - _hc0[19]*_hc1[1]*_hc3[0] + 1.1739999999999999*_hc0[19]*_hc1[1] + _hc3[1]*_t1*(_hc0[10]*_hc2[4] + _hc0[10]*_t53 + _hc0[19]*_hc2[1]) - _t33*_t51 - _t33*_t52) + _hc4[1]*_t34;
  out[34] = d2f_dxt_dxs0;
  const double d2f_dxt2 = _hc4[0]*(-_hc3[0]*_t55 - _hc3[0]*_t56 + _t12*(_t49 * _t49) + _t4*(_hc0[15]*_hc2[4] + _hc0[15]*_t57 + _hc0[20]*_hc2[1] + _hc2[5]) - 0.2e1*_t47*_t52 + 1.1739999999999999*_t55 + 1.1739999999999999*_t56) + 0.2e1*_hc4[1]*_t50 + _hc4[2]*_t2;
  out[35] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc4[0]*_t59;
  out[36] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt1 = _hc4[0]*(-_hc0[21]*_t18 + _hc0[22]*_t5 - _hc3[0]*_t60 - _hc3[0]*_t61 + _t11*_t62 + _t13*_t62 + 1.1739999999999999*_t60 + 1.1739999999999999*_t61);
  out[37] = d2f_dz_dt1;
  const double d2f_dz_dt0 = _hc4[0]*(-_hc0[21]*_t28 + _hc0[23]*_t5 - _hc3[0]*_t63 - _hc3[0]*_t64 + _t11*_t65 + _t13*_t65 + 1.1739999999999999*_t63 + 1.1739999999999999*_t64);
  out[38] = d2f_dz_dt0;
  const double d2f_dz_du1 = 0;
  out[39] = d2f_dz_du1;
  const double d2f_dz_du0 = 0;
  out[40] = d2f_dz_du0;
  const double d2f_dz_dxs1 = _hc4[0]*(-_hc0[21]*_t42 + _hc0[24]*_t5 - _hc3[0]*_t66 - _hc3[0]*_t67 + _t11*_t68 + _t13*_t68 + 1.1739999999999999*_t66 + 1.1739999999999999*_t67);
  out[41] = d2f_dz_dxs1;
  const double d2f_dz_dxs0 = _hc4[0]*(-_hc0[21]*_t71 + _hc0[25]*_t5 - _hc3[0]*_t69 - _hc3[0]*_t70 + _t11*_t72 + _t13*_t72 + 1.1739999999999999*_t69 + 1.1739999999999999*_t70);
  out[42] = d2f_dz_dxs0;
  const double d2f_dz_dxt = _hc4[0]*(_hc0[21]*_t76 + _hc0[21]*_t77 + _hc0[26]*_t5 - _hc3[0]*_t73 - _hc3[0]*_t75 - _t51*_t58 - _t52*_t58 + 1.1739999999999999*_t73 + 1.1739999999999999*_t75) + _hc4[1]*_t59;
  out[43] = d2f_dz_dxt;
  const double d2f_dz2 = _hc4[0]*(_hc0[27]*_t5 - _hc3[0]*_t78 - _hc3[0]*_t80 - _t10*_t79 + _t11*_t79 + _t13*_t79 + 1.1739999999999999*_t78 + 1.1739999999999999*_t80);
  out[44] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc4[0]*_t82;
  out[45] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt1 = _hc4[0]*(-_hc0[28]*_t18 + _hc0[29]*_t5 - _hc3[0]*_t83 - _hc3[0]*_t84 + _t11*_t85 + _t13*_t85 + 1.1739999999999999*_t83 + 1.1739999999999999*_t84);
  out[46] = d2f_drs_dt1;
  const double d2f_drs_dt0 = _hc4[0]*(-_hc0[28]*_t28 + _hc0[30]*_t5 - _hc3[0]*_t86 - _hc3[0]*_t87 + _t11*_t88 + _t13*_t88 + 1.1739999999999999*_t86 + 1.1739999999999999*_t87);
  out[47] = d2f_drs_dt0;
  const double d2f_drs_du1 = 0;
  out[48] = d2f_drs_du1;
  const double d2f_drs_du0 = 0;
  out[49] = d2f_drs_du0;
  const double d2f_drs_dxs1 = _hc4[0]*(-_hc0[28]*_t42 + _hc0[31]*_t5 - _hc3[0]*_t89 - _hc3[0]*_t90 + _t11*_t91 + _t13*_t91 + 1.1739999999999999*_t89 + 1.1739999999999999*_t90);
  out[50] = d2f_drs_dxs1;
  const double d2f_drs_dxs0 = _hc4[0]*(-_hc0[28]*_t71 + _hc0[32]*_t5 - _hc3[0]*_t92 - _hc3[0]*_t93 + _t11*_t94 + _t13*_t94 + 1.1739999999999999*_t92 + 1.1739999999999999*_t93);
  out[51] = d2f_drs_dxs0;
  const double d2f_drs_dxt = _hc4[0]*(_hc0[28]*_t76 + _hc0[28]*_t77 + _hc0[33]*_t5 - _hc3[0]*_t95 - _hc3[0]*_t96 - _t51*_t81 - _t52*_t81 + 1.1739999999999999*_t95 + 1.1739999999999999*_t96) + _hc4[1]*_t82;
  out[52] = d2f_drs_dxt;
  const double d2f_drs_dz = _hc4[0]*(-_hc0[28]*_t58*_t9 + _hc0[34]*_t5 - _hc3[0]*_t97 - _hc3[0]*_t99 + _t11*_t98 + _t13*_t98 + 1.1739999999999999*_t97 + 1.1739999999999999*_t99);
  out[53] = d2f_drs_dz;
  const double d2f_drs2 = _hc4[0]*(_hc0[35]*_t5 - _hc3[0]*_t100 - _hc3[0]*_t102 - _t10*_t101 + 1.1739999999999999*_t100 + _t101*_t11 + _t101*_t13 + 1.1739999999999999*_t102);
  out[54] = d2f_drs2;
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.20e2 / 0.9e1)*M_CBRT3*(-0.1e1 / 0.16e2*gaa + (0.1e1 / 0.2e1)*na*ta)/((M_PI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[3];
  scan_f_alpha(p, _t1, _hc0);
  double _hc1[6];
  scan_y(p, _t2, _t1, _hc1);
  double _hc2[3];
  scan_h1x(p, _hc1[0], _hc2);
  double _hc3[3];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc3);
  double _hc4[3];
  scan_gx(p, _t2, _hc4);

  const double zk = 0.2e1*_hc4[0]*(1.1739999999999999*_hc0[0] + _hc2[0]*(0.1e1 - _hc0[0]))*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc3[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = M_CBRT3/(M_PI * M_CBRTPI);
  const double _t3 = _t2*(-0.1e1 / 0.16e2*gaa + (0.1e1 / 0.2e1)*na*ta);
  const double _t4 = (0.20e2 / 0.9e1)*_t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (POW_1_3(na)));
  const double _t9 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t12 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t19 = _t1*_t2;
  const double _t20 = (0.10e2 / 0.9e1)*_t19*ta - 0.160e3 / 0.27e2*_t3/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t24 = (0.1e1 / (_t5));
  const double _t25 = (0.5e1 / 0.36e2)*_t19;
  const double _t26 = _t2/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[3];
  scan_f_alpha(p, _t4, _hc0);
  double _hc1[6];
  scan_y(p, _t7, _t4, _hc1);
  double _hc2[3];
  scan_h1x(p, _hc1[0], _hc2);
  double _hc3[3];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*_t8*_t9, _hc3);
  double _hc4[3];
  scan_gx(p, _t7, _hc4);
  const double _t10 = 0.1e1 - _hc0[0];
  const double _t11 = 1.1739999999999999*_hc0[0] + _hc2[0]*_t10;
  const double _t13 = my_piecewise3(_t12, 0, _hc3[0]);
  const double _t14 = _t11*_t13;
  const double _t15 = 0.2e1*_hc4[0];
  const double _t16 = _t14*_t15;
  const double _t17 = _hc4[1]*_t14;
  const double _t18 = _t15*na;
  const double _t21 = _hc0[1]*_t20;
  const double _t22 = _hc2[1]*_t10;
  const double _t23 = _t13*_t18;
  const double _t27 = _hc0[1]*_t26;

  const double zk = _t16;
  const double dF_dna = _t11*_t18*my_piecewise3(_t12, 0, -0.1e1 / 0.6e1*_hc3[1]*_t6*_t9) + _t16 - 0.8e1 / 0.3e1*_t17*_t7 + _t23*(-_hc2[0]*_t21 + 1.1739999999999999*_t21 + _t22*(_hc1[1]*_t20 - 0.4e1 / 0.3e1*_hc1[3]*_t5/(na * na * POW_1_3(na))));
  const double dF_dgaa = _t17*_t24*_t8 + _t23*(_hc0[1]*_hc2[0]*_t25 - 0.16305555555555556*_hc0[1]*_t19 + _t22*(-_hc1[1]*_t25 + (0.1e1 / 0.2e1)*_hc1[3]*_t24*_t6));
  const double dF_dla = 0;
  const double dF_dta = _t23*((0.10e2 / 0.9e1)*_hc1[1]*_t22*_t26 - 0.10e2 / 0.9e1*_hc2[0]*_t27 + 1.3044444444444445*_t27);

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
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = -0.1e1 / 0.16e2*gaa + (0.1e1 / 0.2e1)*na*ta;
  const double _t3 = M_CBRT3;
  const double _t4 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = (0.20e2 / 0.9e1)*_t1*_t6;
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = _t8*_t9;
  const double _t11 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t12 = (0.1e1 / (POW_1_3(na)));
  const double _t13 = (0.1e1 / 0.2e1)*_t12;
  const double _t17 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t23 = (0.8e1 / 0.3e1)*_t10;
  const double _t27 = 0.2e1*na;
  const double _t28 = _t1*_t5;
  const double _t29 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = (0.160e3 / 0.27e2)*_t29;
  const double _t31 = (0.10e2 / 0.9e1)*_t28*ta - _t30*_t6;
  const double _t34 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t35 = (0.4e1 / 0.3e1)*_t34;
  const double _t41 = (0.1e1 / (_t8));
  const double _t42 = _t12*_t41;
  const double _t44 = (0.5e1 / 0.36e2)*_t28;
  const double _t50 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t62 = (0.1760e4 / 0.81e2)*_t2*_t3*_t4/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t30*_t5*ta;
  const double _t67 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t68 = _t35*_t8;
  const double _t74 = (0.10e2 / 0.27e2)*_t29;
  const double _t80 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t81 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t85 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t86 = (0.25e2 / 0.162e3)*_t85;
  const double _t90 = (0.100e3 / 0.81e2)*_t67;
  double _hc0[3];
  scan_f_alpha(p, _t7, _hc0);
  double _hc1[6];
  scan_y(p, _t10, _t7, _hc1);
  double _hc2[3];
  scan_h1x(p, _hc1[0], _hc2);
  double _hc3[3];
  lda_x_spin_z0(p, _t11*_t13, _hc3);
  double _hc4[3];
  scan_gx(p, _t10, _hc4);
  const double _t14 = 0.1e1 - _hc0[0];
  const double _t15 = 1.1739999999999999*_hc0[0] + _hc2[0]*_t14;
  const double _t16 = _hc4[0]*_t15;
  const double _t18 = my_piecewise3(_t17, 0, _hc3[0]);
  const double _t19 = 0.2e1*_t18;
  const double _t20 = _t16*_t19;
  const double _t21 = _t15*_t18;
  const double _t22 = _hc4[1]*_t21;
  const double _t24 = _hc3[1]*_t11;
  const double _t25 = my_piecewise3(_t17, 0, -0.1e1 / 0.6e1*_t24*_t9);
  const double _t26 = _t16*_t25;
  const double _t32 = _hc0[1]*_t31;
  const double _t33 = _hc1[3]*_t8;
  const double _t36 = _hc1[1]*_t31;
  const double _t37 = -_t33*_t35 + _t36;
  const double _t38 = _hc2[1]*_t14;
  const double _t39 = -_hc2[0]*_t32 + 1.1739999999999999*_t32 + _t37*_t38;
  const double _t40 = _hc4[0]*_t39;
  const double _t43 = _hc0[1]*_t28;
  const double _t45 = _hc0[1]*_t44;
  const double _t46 = -_hc1[1]*_t44 + (0.1e1 / 0.2e1)*_hc1[3]*_t41*_t9;
  const double _t47 = _hc2[0]*_t45 + _t38*_t46 - 0.16305555555555556*_t43;
  const double _t48 = _hc4[0]*_t19;
  const double _t49 = _t47*_t48;
  const double _t51 = _hc0[1]*_t5;
  const double _t52 = _t50*_t51;
  const double _t53 = (0.10e2 / 0.9e1)*_t52;
  const double _t54 = _hc1[1]*_t5;
  const double _t55 = (0.10e2 / 0.9e1)*_t50*_t54;
  const double _t56 = -_hc2[0]*_t53 + _t38*_t55 + 1.3044444444444445*_t52;
  const double _t57 = _t48*_t56;
  const double _t58 = _hc4[2]*_t21;
  const double _t59 = _t15*_t25;
  const double _t60 = (0.16e2 / 0.3e1)*_hc4[1]*_t10;
  const double _t61 = 0.4e1*_t40;
  const double _t63 = _hc0[1]*_t62;
  const double _t64 = _hc0[2]*(_t31 * _t31);
  const double _t65 = _hc2[2]*_t14;
  const double _t66 = _hc2[1]*_t32;
  const double _t69 = _t48*na;
  const double _t70 = _hc4[1]*_t42;
  const double _t71 = _hc4[1]*_t18*_t23;
  const double _t72 = _hc4[0]*_t25*_t27;
  const double _t73 = _t18*_t70;
  const double _t75 = _hc0[2]*_t31;
  const double _t76 = _hc2[0]*_t75;
  const double _t77 = _hc2[1]*_t37;
  const double _t78 = -_hc1[4]*_t44 + (0.1e1 / 0.2e1)*_hc1[5]*_t41*_t9;
  const double _t79 = -_hc1[2]*_t44 + (0.1e1 / 0.2e1)*_hc1[4]*_t41*_t9;
  const double _t82 = _hc0[2]*_t81;
  const double _t83 = _t82/(na * na * na * na * na * POW_1_3(na));
  const double _t84 = _hc2[1]*_t46;
  const double _t87 = _hc0[1]*_hc1[1]*_hc2[1]*_t81;
  const double _t88 = _hc1[2]*_t81;
  const double _t89 = _t67*_t82;

  const double zk = _t20;
  const double dF_dna = _t19*_t40*na + _t20 - _t22*_t23 + _t26*_t27;
  const double dF_dgaa = _t22*_t42 + _t49*na;
  const double dF_dla = 0;
  const double dF_dta = _t57*na;
  const double d2F_dna2 = _t16*_t27*my_piecewise3(_t17, 0, (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc3[2]*_t1/(M_CBRTPI * M_CBRTPI) + (0.2e1 / 0.9e1)*_t24*_t34) - _t18*_t39*_t60 + _t18*_t61 + (0.8e1 / 0.9e1)*_t22*_t34*_t8 + _t25*_t61*na + 0.4e1*_t26 + (0.32e2 / 0.9e1)*_t29*_t58*gaa - _t59*_t60 + _t69*(-_hc2[0]*_t63 - _hc2[0]*_t64 + (_t37 * _t37)*_t65 - 0.2e1*_t37*_t66 + _t38*(_hc1[1]*_t62 + _t31*(_hc1[2]*_t31 - _hc1[4]*_t68) + (0.28e2 / 0.9e1)*_t33*_t67 - _t68*(_hc1[4]*_t31 - _hc1[5]*_t68)) + 1.1739999999999999*_t63 + 1.1739999999999999*_t64);
  const double d2F_dna_dgaa = -0.4e1 / 0.3e1*_t1*_t58 - 0.1e1 / 0.3e1*_t22*_t41*_t9 + _t39*_t73 - _t47*_t71 + _t47*_t72 + _t49 + _t59*_t70 + _t69*(-_hc2[0]*_t51*_t74 - 0.16305555555555556*_t28*_t75 + 0.43481481481481477*_t29*_t51 + _t37*_t46*_t65 + _t38*(-0.2e1 / 0.3e1*_hc1[3]*_t34*_t41 + _t31*_t79 + _t54*_t74 - _t68*_t78) + _t44*_t76 + _t45*_t77 - _t46*_t66);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = -_t56*_t71 + _t56*_t72 + _t57 + _t69*((0.50e2 / 0.27e2)*_hc0[1]*_hc2[0]*_t1*_t3*_t4 + 1.3044444444444445*_hc0[2]*_t3*_t31*_t4*_t50 + (0.10e2 / 0.9e1)*_hc1[1]*_hc2[2]*_t14*_t3*_t37*_t4*_t50 + _hc2[1]*_t14*(-0.50e2 / 0.27e2*_hc1[1]*_t28 + (0.10e2 / 0.9e1)*_hc1[2]*_t3*_t31*_t4*_t50 - 0.40e2 / 0.27e2*_hc1[4]*_t5*_t8/(na * na * na * na)) - _hc2[1]*_t36*_t53 - 2.174074074074074*_t43 - 0.10e2 / 0.9e1*_t5*_t50*_t76 - _t53*_t77);
  const double d2F_dgaa2 = -_t13*_t22*_t80 + _t19*_t47*_t70 + (0.1e1 / 0.2e1)*_t50*_t58/gaa + _t69*(-0.25e2 / 0.1296e4*_hc2[0]*_t83 + _t38*(-0.1e1 / 0.4e1*_hc1[3]*_t80*_t9 + (0.1e1 / 0.2e1)*_t41*_t78*_t9 - _t44*_t79) + (0.5e1 / 0.18e2)*_t43*_t84 + (_t46 * _t46)*_t65 + 0.022646604938271607*_t83);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t56*_t73 + _t69*(_hc2[0]*_t82*_t86 + _t38*((0.5e1 / 0.9e1)*_hc1[4]*_t3*_t4*_t41/(na * na * na) - _t86*_t88) + _t46*_t55*_t65 - _t53*_t84 - 0.18117283950617286*_t82*_t85 + _t86*_t87);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t69*(((_hc1[1]) * (_hc1[1]))*_t65*_t81*_t90 - 0.100e3 / 0.81e2*_hc2[0]*_t89 + _t38*_t88*_t90 - 0.200e3 / 0.81e2*_t67*_t87 + 1.4493827160493828*_t89);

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
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = POW_1_3(0.6e1);
  const double _t6 = M_CBRT2*(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t7 = (0.1e1 / 0.8e1)*_t6;
  const double _t11 = (0.1e1 / 0.64e2)*_t6;
  const double _t13 = sqrt(gaa + 0.2e1*gab + gbb)/(_t2 * POW_1_3(_t2));
  const double _t14 = (0.1e1 / 0.2e1)*_t4/(M_CBRTPI*POW_1_3(_t2));
  double _hc0[3];
  z_thr(p, _t3, _hc0);
  const double _t5 = ((_hc0[0] + 0.1e1) * (_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1) * POW_1_3(_hc0[0] + 0.1e1));
  const double _t8 = _t5*_t7;
  const double _t9 = ((0.1e1 - _hc0[0]) * (0.1e1 - _hc0[0]) * POW_1_3(0.1e1 - _hc0[0]) * POW_1_3(0.1e1 - _hc0[0]));
  const double _t10 = _t7*_t9;
  const double _t12 = (0.5e1 / 0.9e1)*_t4*(_t10*tb/(nb * POW_1_3(nb) * POW_1_3(nb)) + _t11*_t5*gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + _t11*_t9*gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t8*ta/(na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.8e1*gaa - 0.1e1 / 0.4e1*gab - 0.1e1 / 0.8e1*gbb)/((M_PI * M_CBRTPI)*(_t10 + _t8));
  double _hc1[3];
  scan_f_alpha(p, _t12, _hc1);
  double _hc2[6];
  scan_y(p, _t13, _t12, _hc2);
  double _hc3[3];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[6];
  lda_x_spin(p, _t14, _hc0[0], _hc4);
  double _hc5[3];
  z_thr(p, -_t3, _hc5);
  double _hc6[6];
  lda_x_spin(p, _t14, _hc5[0], _hc6);
  double _hc7[3];
  scan_gx(p, _t13, _hc7);

  const double zk = _hc7[0]*(1.1739999999999999*_hc1[0] + _hc3[0]*(0.1e1 - _hc1[0]))*(my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc6[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc4[0]));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t7 = (0.1e1 / 0.64e2)*_t6;
  const double _t8 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = M_CBRT2;
  const double _t14 = (0.1e1 / 0.8e1)*_t6;
  const double _t16 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = _t16*ta;
  const double _t18 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t24 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t25 = _t24*tb;
  const double _t27 = POW_1_3(0.6e1);
  const double _t28 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t34 = (0.1e1 / (_t3 * POW_1_3(_t3)));
  const double _t35 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t36 = _t34*_t35;
  const double _t37 = _t27/M_CBRTPI;
  const double _t38 = (0.1e1 / (POW_1_3(_t3)));
  const double _t39 = (0.1e1 / 0.2e1)*_t38;
  const double _t40 = _t37*_t39;
  const double _t41 = -p->dens_threshold + na <= 0;
  const double _t42 = -_t1 - p->dens_threshold <= 0;
  const double _t48 = (0.1e1 / 0.6e1)*_t34*_t37;
  const double _t50 = -_t4;
  const double _t51 = (0.1e1 / (_t3 * _t3));
  const double _t52 = _t2*_t51;
  const double _t53 = _t50 + _t52;
  const double _t54 = -_t53;
  const double _t60 = -_t2*_t51;
  const double _t61 = _t4 + _t60;
  const double _t67 = (_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t68 = (0.1e1 / 0.3e1)*_t67;
  const double _t73 = (0.5e1 / 0.24e2)*_t6;
  const double _t74 = (0.1e1 / 0.24e2)*gaa;
  const double _t75 = _t6*_t74;
  const double _t77 = (0.1e1 / 0.24e2)*gbb;
  const double _t88 = _t4 + _t52;
  const double _t89 = -_t88;
  const double _t90 = _t50 + _t60;
  const double _t95 = (0.1e1 / (_t35));
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  const double _t10 = _hc0[0] + 0.1e1;
  const double _t11 = (_t10 * _t10 * POW_1_3(_t10) * POW_1_3(_t10));
  const double _t12 = _t11*_t9;
  const double _t13 = _t12*_t8;
  const double _t15 = _t12*_t14;
  const double _t19 = 0.1e1 - _hc0[0];
  const double _t20 = (_t19 * _t19 * POW_1_3(_t19) * POW_1_3(_t19));
  const double _t21 = _t20*_t9;
  const double _t22 = _t18*_t21;
  const double _t23 = _t14*_t21;
  const double _t26 = _t13*_t7*gaa + _t15*_t17 + _t22*_t7*gbb + _t23*_t25 - 0.1e1 / 0.8e1*gaa - 0.1e1 / 0.4e1*gab - 0.1e1 / 0.8e1*gbb;
  const double _t29 = _t15 + _t23;
  const double _t30 = _t28/_t29;
  const double _t31 = _t27*_t30;
  const double _t32 = (0.5e1 / 0.9e1)*_t31;
  const double _t33 = _t26*_t32;
  const double _t59 = (_t19 * POW_1_3(_t19) * POW_1_3(_t19));
  const double _t62 = _hc0[1]*_t6*_t9;
  const double _t63 = (0.1e1 / 0.3e1)*_t62;
  const double _t64 = (_t10 * POW_1_3(_t10) * POW_1_3(_t10));
  const double _t65 = _t54*_t64;
  const double _t66 = _t63*_t65;
  const double _t69 = _t12*_t68;
  const double _t70 = _t21*_t68;
  const double _t71 = _t69 + _t70;
  const double _t72 = (0.5e1 / 0.9e1)*_t26*_t27*_t28/(_t29 * _t29);
  const double _t76 = _t59*_t63;
  const double _t78 = _t18*_t59*_t62*_t77;
  const double _t79 = _hc0[1]*_t75*_t8*_t9;
  const double _t80 = _t13*_t67*_t74 + _t17*_t69 + _t22*_t67*_t77 + _t25*_t70;
  const double _t81 = _t32*(-_t12*_t75/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t13*_t73*ta + _t17*_t66 - _t25*_t61*_t76 - _t61*_t78 + _t65*_t79 + _t80) + _t72*((0.1e1 / 0.3e1)*_hc0[1]*_t59*_t6*_t61*_t9 - _t66 - _t71);
  const double _t91 = _t64*_t89;
  const double _t92 = _t63*_t91;
  const double _t93 = _t32*(_t17*_t92 - _t21*_t6*_t77/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t22*_t73*tb - _t25*_t76*_t90 - _t78*_t90 + _t79*_t91 + _t80) + _t72*((0.1e1 / 0.3e1)*_hc0[1]*_t59*_t6*_t9*_t90 - _t71 - _t92);
  const double _t98 = (0.1e1 / 0.64e2)*_t11*_t6*_t8*_t9 - 0.1e1 / 0.8e1;
  const double _t105 = (0.5e1 / 0.36e2)*_t31;
  const double _t106 = (0.1e1 / 0.64e2)*_t18*_t20*_t6*_t9 - 0.1e1 / 0.8e1;
  const double _t107 = POW_1_3(0.12e2)*_t30*_t6;
  const double _t109 = _t11*_t16;
  const double _t110 = (0.5e1 / 0.72e2)*_t107;
  const double _t113 = _t20*_t24;
  double _hc1[3];
  scan_f_alpha(p, _t33, _hc1);
  double _hc2[6];
  scan_y(p, _t36, _t33, _hc2);
  double _hc3[3];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[6];
  lda_x_spin(p, _t40, _hc0[0], _hc4);
  double _hc5[3];
  z_thr(p, -_t5, _hc5);
  double _hc6[6];
  lda_x_spin(p, _t40, _hc5[0], _hc6);
  double _hc7[3];
  scan_gx(p, _t36, _hc7);
  const double _t43 = my_piecewise3(_t41, 0, _hc4[0]) + my_piecewise3(_t42, 0, _hc6[0]);
  const double _t44 = 0.1e1 - _hc1[0];
  const double _t45 = 1.1739999999999999*_hc1[0] + _hc3[0]*_t44;
  const double _t46 = _hc7[0]*_t45;
  const double _t47 = _t43*_t46;
  const double _t49 = -_hc4[3]*_t48;
  const double _t55 = _hc0[1]*_hc4[1];
  const double _t56 = -_hc6[3]*_t48;
  const double _t57 = _hc5[1]*_hc6[1];
  const double _t58 = _t3*_t46;
  const double _t82 = _hc1[1]*_t81;
  const double _t83 = -0.4e1 / 0.3e1*_hc2[3]*_t35/(_t3 * _t3 * POW_1_3(_t3));
  const double _t84 = _hc3[1]*_t44;
  const double _t85 = _hc7[0]*_t3*_t43;
  const double _t86 = _hc7[1]*_t43*_t45;
  const double _t87 = -0.4e1 / 0.3e1*_t36*_t86 + _t47;
  const double _t94 = _hc1[1]*_t93;
  const double _t96 = _t86*_t95;
  const double _t97 = _t39*_t96;
  const double _t99 = _hc1[1]*_t31;
  const double _t100 = 0.65222222222222226*_t99;
  const double _t101 = _hc1[1]*_hc3[0];
  const double _t102 = _t101*_t32;
  const double _t103 = (0.1e1 / 0.2e1)*_hc2[3]*_t34*_t95;
  const double _t104 = _hc2[1]*_t32;
  const double _t108 = 0.081527777777777782*_hc1[1]*_t107;
  const double _t111 = _t101*_t110;
  const double _t112 = _hc2[1]*_t110*_t84;

  const double zk = _t47;
  const double dF_dna = _t58*(my_piecewise3(_t41, 0, _t49 + _t54*_t55) + my_piecewise3(_t42, 0, _t53*_t57 + _t56)) + _t85*(-_hc3[0]*_t82 + 1.1739999999999999*_t82 + _t84*(_hc2[1]*_t81 + _t83)) + _t87;
  const double dF_dnb = _t58*(my_piecewise3(_t41, 0, _t49 + _t55*_t89) + my_piecewise3(_t42, 0, _t56 + _t57*_t88)) + _t85*(-_hc3[0]*_t94 + _t84*(_hc2[1]*_t93 + _t83) + 1.1739999999999999*_t94) + _t87;
  const double dF_dgaa = _t85*(_t100*_t98 - _t102*_t98 + _t84*(_t103 + _t104*_t98)) + _t97;
  const double dF_dgab = _t38*_t96 + _t85*(_t101*_t105 + _t84*(-_hc2[1]*_t105 + _hc2[3]*_t34*_t95) - 0.16305555555555556*_t99);
  const double dF_dgbb = _t85*(_t100*_t106 - _t102*_t106 + _t84*(_t103 + _t104*_t106)) + _t97;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t85*(_t108*_t109 - _t109*_t111 + _t109*_t112);
  const double dF_dtb = _t85*(_t108*_t113 - _t111*_t113 + _t112*_t113);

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
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t7 = (0.1e1 / 0.64e2)*_t6;
  const double _t8 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = M_CBRT2;
  const double _t14 = (0.1e1 / 0.8e1)*_t6;
  const double _t16 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = _t16*ta;
  const double _t18 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t24 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t25 = _t24*tb;
  const double _t29 = POW_1_3(0.6e1);
  const double _t30 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t31 = _t29*_t30;
  const double _t35 = (_t3 * POW_1_3(_t3));
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = gaa + 0.2e1*gab + gbb;
  const double _t38 = sqrt(_t37);
  const double _t39 = _t36*_t38;
  const double _t40 = _t29/M_CBRTPI;
  const double _t41 = POW_1_3(_t3);
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = (0.1e1 / 0.2e1)*_t42;
  const double _t44 = _t40*_t43;
  const double _t45 = -p->dens_threshold + na <= 0;
  const double _t46 = -_t1 - p->dens_threshold <= 0;
  const double _t53 = (0.1e1 / 0.6e1)*_t36;
  const double _t55 = -_t4;
  const double _t56 = (0.1e1 / (_t3 * _t3));
  const double _t57 = _t2*_t56;
  const double _t58 = _t55 + _t57;
  const double _t59 = -_t58;
  const double _t61 = _t40*_t53;
  const double _t66 = _t6*_t9;
  const double _t67 = (0.1e1 / 0.3e1)*_t66;
  const double _t73 = -_t2*_t56;
  const double _t74 = _t4 + _t73;
  const double _t75 = (_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t76 = (0.1e1 / 0.3e1)*_t75;
  const double _t86 = (0.5e1 / 0.24e2)*_t6;
  const double _t88 = (0.1e1 / 0.24e2)*_t6;
  const double _t89 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t95 = _t18*gbb;
  const double _t97 = _t88*_t9;
  const double _t99 = _t8*gaa;
  const double _t100 = _t97*_t99;
  const double _t102 = (0.1e1 / 0.24e2)*_t75;
  const double _t109 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3)));
  const double _t110 = (0.4e1 / 0.3e1)*_t109;
  const double _t120 = (0.4e1 / 0.3e1)*_t39;
  const double _t122 = _t4 + _t57;
  const double _t123 = -_t122;
  const double _t129 = _t55 + _t73;
  const double _t134 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t152 = (0.1e1 / (_t38));
  const double _t153 = _t152*_t43;
  const double _t160 = _t152*_t36;
  const double _t166 = _t152*_t42;
  const double _t177 = POW_1_3(0.12e2);
  const double _t178 = _t177*_t30;
  const double _t179 = _t178*_t6;
  const double _t193 = (0.2e1 / 0.9e1)*_t109;
  const double _t195 = 0.2e1*_t56;
  const double _t196 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t197 = 0.2e1*_t196*_t2;
  const double _t198 = -_t195 + _t197;
  const double _t199 = (_t59 * _t59);
  const double _t212 = (0.2e1 / 0.3e1)*_t66;
  const double _t213 = (0.2e1 / 0.3e1)*_t75;
  const double _t217 = 0.2e1*na - 0.2e1*nb;
  const double _t218 = -_t195 + _t196*_t217;
  const double _t225 = (0.5e1 / 0.9e1)*_t66;
  const double _t231 = _t75*_t9;
  const double _t232 = (0.16e2 / 0.9e1)*_t231;
  const double _t234 = (POW_1_3(_t3) * POW_1_3(_t3));
  const double _t235 = (0.5e1 / 0.9e1)*_t234;
  const double _t239 = (0.10e2 / 0.9e1)*_t75;
  const double _t241 = (0.2e1 / 0.9e1)*_t75;
  const double _t243 = (0.5e1 / 0.9e1)*_t6;
  const double _t244 = (0.11e2 / 0.72e2)*_t6;
  const double _t246 = (0.10e2 / 0.9e1)*_t66;
  const double _t247 = (0.2e1 / 0.9e1)*_t66;
  const double _t248 = _t89*gaa;
  const double _t249 = _t241*_t9;
  const double _t253 = _t95*_t97;
  const double _t265 = (0.5e1 / 0.72e2)*_t234;
  const double _t270 = _t110*_t38;
  const double _t277 = (0.8e1 / 0.3e1)*_t39;
  const double _t288 = _t123*_t59;
  const double _t296 = _t2*_t42;
  const double _t297 = (0.2e1 / 0.3e1)*_t296;
  const double _t299 = (0.8e1 / 0.9e1)*_t231;
  const double _t308 = (0.5e1 / 0.9e1)*_t75;
  const double _t310 = (0.1e1 / 0.9e1)*_t75;
  const double _t314 = (0.1e1 / 0.9e1)*_t231;
  const double _t315 = (0.1e1 / 0.12e2)*_t296;
  const double _t317 = _t134*gbb;
  const double _t319 = _t18*tb;
  const double _t328 = _t195 + _t197;
  const double _t329 = (_t123 * _t123);
  const double _t331 = _t195 + _t196*_t217;
  const double _t388 = (0.5e1 / 0.54e2)*_t38;
  const double _t394 = (0.5e1 / 0.216e3)*_t66;
  const double _t397 = (0.5e1 / 0.216e3)*_t75;
  const double _t403 = (0.25e2 / 0.216e3)*_t6;
  const double _t404 = (0.5e1 / 0.216e3)*_t6;
  const double _t405 = (0.5e1 / 0.27e2)*_t25;
  const double _t407 = (0.5e1 / 0.27e2)*_t75;
  const double _t425 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t426 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t435 = pow(_t37, -0.3e1 / 0.2e1);
  const double _t455 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t456 = _t455*_t6;
  const double _t463 = (0.5e1 / 0.144e3)*_t152*_t35;
  const double _t478 = POW_1_3(0.18e2)*(_t3 * _t3 * _t3 * _t3 * _t3 * POW_1_3(_t3));
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  const double _t10 = _hc0[0] + 0.1e1;
  const double _t11 = (_t10 * _t10 * POW_1_3(_t10) * POW_1_3(_t10));
  const double _t12 = _t11*_t9;
  const double _t13 = _t12*_t8;
  const double _t15 = _t12*_t14;
  const double _t19 = 0.1e1 - _hc0[0];
  const double _t20 = (_t19 * _t19 * POW_1_3(_t19) * POW_1_3(_t19));
  const double _t21 = _t20*_t9;
  const double _t22 = _t18*_t21;
  const double _t23 = _t14*_t21;
  const double _t26 = _t13*_t7*gaa + _t15*_t17 + _t22*_t7*gbb + _t23*_t25 - 0.1e1 / 0.8e1*gaa - 0.1e1 / 0.4e1*gab - 0.1e1 / 0.8e1*gbb;
  const double _t27 = _t15 + _t23;
  const double _t28 = (0.1e1 / (_t27));
  const double _t32 = _t28*_t31;
  const double _t33 = (0.5e1 / 0.9e1)*_t32;
  const double _t34 = _t26*_t33;
  const double _t68 = (_t10 * POW_1_3(_t10) * POW_1_3(_t10));
  const double _t69 = _hc0[1]*_t59;
  const double _t70 = _t68*_t69;
  const double _t71 = _t67*_t70;
  const double _t72 = (_t19 * POW_1_3(_t19) * POW_1_3(_t19));
  const double _t77 = _t12*_t76;
  const double _t78 = _t21*_t76;
  const double _t79 = _t77 + _t78;
  const double _t80 = -0.1e1 / 0.3e1*_hc0[1]*_t6*_t72*_t74*_t9 + _t79;
  const double _t81 = -_t71 - _t80;
  const double _t82 = (0.1e1 / (_t27 * _t27));
  const double _t83 = _t31*_t82;
  const double _t84 = _t81*_t83;
  const double _t85 = (0.5e1 / 0.9e1)*_t26;
  const double _t87 = _t13*_t86;
  const double _t90 = _t12*_t89;
  const double _t91 = _t88*_t90;
  const double _t92 = _hc0[1]*_t67;
  const double _t93 = _t72*_t74;
  const double _t94 = _t92*_t93;
  const double _t96 = _hc0[1]*_t93;
  const double _t98 = _t96*_t97;
  const double _t101 = _t16*_t77;
  const double _t103 = _t102*_t13;
  const double _t104 = _t101*ta + _t102*_t22*gbb + _t103*gaa + _t24*_t78*tb;
  const double _t105 = _t100*_t70 + _t104 + _t17*_t71 - _t25*_t94 - _t87*ta - _t91*gaa - _t95*_t98;
  const double _t106 = _t105*_t33 + _t84*_t85;
  const double _t126 = _hc0[1]*_t123;
  const double _t127 = _t67*_t68;
  const double _t128 = _t126*_t127;
  const double _t130 = -0.1e1 / 0.3e1*_hc0[1]*_t129*_t6*_t72*_t9 + _t79;
  const double _t131 = -_t128 - _t130;
  const double _t132 = _t83*_t85;
  const double _t133 = _t22*_t86;
  const double _t135 = _t134*_t21;
  const double _t136 = _t135*_t88;
  const double _t137 = _t72*_t92;
  const double _t138 = _t129*_t137;
  const double _t139 = _hc0[1]*_t72;
  const double _t140 = _t139*_t9;
  const double _t141 = _t140*_t88;
  const double _t142 = _t129*_t141;
  const double _t143 = _t126*_t68;
  const double _t144 = _t143*_t97;
  const double _t145 = _t104 + _t128*_t17 - _t133*tb - _t136*gbb - _t138*_t25 - _t142*_t95 + _t144*_t99;
  const double _t146 = _t131*_t132 + _t145*_t33;
  const double _t155 = (0.1e1 / 0.64e2)*_t11*_t6*_t8*_t9 - 0.1e1 / 0.8e1;
  const double _t159 = _t155*_t33;
  const double _t167 = (0.5e1 / 0.36e2)*_t32;
  const double _t171 = (0.1e1 / 0.64e2)*_t18*_t20*_t6*_t9 - 0.1e1 / 0.8e1;
  const double _t172 = _t171*_t33;
  const double _t176 = _t11*_t16;
  const double _t180 = _t179*_t28;
  const double _t182 = (0.5e1 / 0.72e2)*_t176;
  const double _t184 = _t180*_t182;
  const double _t188 = _t20*_t24;
  const double _t189 = (0.5e1 / 0.72e2)*_t188;
  const double _t190 = _t180*_t189;
  const double _t214 = _t12*_t213 + _t21*_t213;
  const double _t215 = _t31*_t85/(_t27 * _t27 * _t27);
  const double _t216 = _t215*_t81;
  const double _t219 = _t68*_t92;
  const double _t220 = _t198*_t219;
  const double _t221 = _hc0[2]*_t199;
  const double _t222 = _t127*_t221;
  const double _t223 = (POW_1_3(_t10) * POW_1_3(_t10));
  const double _t224 = ((_hc0[1]) * (_hc0[1]));
  const double _t226 = _t224*_t225;
  const double _t227 = _t199*_t226;
  const double _t228 = _t223*_t227;
  const double _t229 = (POW_1_3(_t19) * POW_1_3(_t19));
  const double _t230 = _t227*_t229;
  const double _t233 = _t232*_t70;
  const double _t236 = _t12*_t235;
  const double _t237 = _t21*_t235;
  const double _t238 = _t236 + _t237;
  const double _t240 = _t13*ta;
  const double _t242 = _t90*gaa;
  const double _t245 = _t70*_t8;
  const double _t250 = _t95*_t96;
  const double _t251 = _t67*_t72;
  const double _t252 = _t141*_t95;
  const double _t254 = _t253*_t72;
  const double _t255 = _hc0[1]*_t68;
  const double _t256 = _t255*_t9;
  const double _t257 = _t256*_t99;
  const double _t258 = _t257*_t88;
  const double _t259 = _t100*_t68;
  const double _t260 = _t70*_t99;
  const double _t261 = (0.5e1 / 0.72e2)*_t224*_t66;
  const double _t262 = _t199*_t261;
  const double _t263 = _t223*_t99;
  const double _t264 = _t229*_t95;
  const double _t266 = _t13*_t265*gaa + _t17*_t236 + _t22*_t265*gbb + _t237*_t25;
  const double _t267 = (0.10e2 / 0.9e1)*_t105*_t84 + _t132*((0.1e1 / 0.3e1)*_hc0[1]*_t218*_t6*_t72*_t9 + (0.16e2 / 0.9e1)*_hc0[1]*_t72*_t74*_t75*_t9 + (0.1e1 / 0.3e1)*_hc0[2]*_t199*_t6*_t72*_t9 - _t220 - _t222 - _t228 - _t230 - _t233 - _t238) + _t216*((0.2e1 / 0.3e1)*_hc0[1]*_t6*_t72*_t74*_t9 - _t212*_t70 - _t214) + _t33*(_t12*_t244*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t137*_t218*_t25 + _t17*_t220 + _t17*_t222 + _t17*_t228 + _t17*_t233 + _t198*_t258 - _t218*_t252 - _t221*_t25*_t251 - _t221*_t254 + _t221*_t259 + _t230*_t25 - _t232*_t25*_t96 - _t239*_t240 - _t241*_t242 + _t243*_t90*ta - _t245*_t246*ta - _t247*_t248*_t70 - _t249*_t250 + _t249*_t260 + _t262*_t263 + _t262*_t264 + _t266);
  const double _t292 = (0.2e1 / 0.3e1)*_hc0[1]*_t129*_t6*_t72*_t9 - _t143*_t212 - _t214;
  const double _t293 = _t131*_t83;
  const double _t294 = (0.5e1 / 0.9e1)*_t293;
  const double _t295 = (0.5e1 / 0.9e1)*_t84;
  const double _t298 = _t256*_t297;
  const double _t300 = _t299*_t70;
  const double _t301 = _t143*_t299;
  const double _t302 = _hc0[2]*_t288;
  const double _t303 = _t127*_t302;
  const double _t304 = _t223*_t288;
  const double _t305 = _t226*_t304;
  const double _t306 = _t129*_t229*_t74;
  const double _t307 = _t226*_t306;
  const double _t309 = _t22*tb;
  const double _t311 = _t135*gbb;
  const double _t312 = _t129*_t139;
  const double _t313 = (0.1e1 / 0.9e1)*_t143;
  const double _t316 = _t140*_t95;
  const double _t318 = _t66*_t96;
  const double _t320 = _hc0[2]*_t129*_t93;
  const double _t321 = _t105*_t294 + _t132*((0.8e1 / 0.9e1)*_hc0[1]*_t129*_t72*_t75*_t9 + (0.2e1 / 0.3e1)*_hc0[1]*_t2*_t42*_t72*_t9 + (0.8e1 / 0.9e1)*_hc0[1]*_t72*_t74*_t75*_t9 + (0.1e1 / 0.3e1)*_hc0[2]*_t129*_t6*_t72*_t74*_t9 - _t238 - _t298 - _t300 - _t301 - _t303 - _t305 - _t307) + _t145*_t295 + _t216*_t292 + _t33*(-_t140*_t25*_t297 - _t143*_t225*_t8*ta + _t17*_t298 + _t17*_t300 + _t17*_t301 + _t17*_t303 + _t17*_t305 + _t225*_t319*_t96 + _t231*_t313*_t99 - _t240*_t308 - _t242*_t310 - _t248*_t313*_t66 - _t25*_t299*_t312 - _t25*_t299*_t96 + _t25*_t307 - _t25*_t320*_t67 - _t250*_t314 - _t253*_t320 + _t257*_t315 + _t259*_t302 + _t260*_t314 + _t261*_t304*_t99 + _t261*_t306*_t95 + _t266 - _t308*_t309 - _t310*_t311 - _t312*_t314*_t95 - _t315*_t316 + (0.1e1 / 0.9e1)*_t317*_t318);
  const double _t332 = _t219*_t328;
  const double _t333 = _hc0[2]*_t329;
  const double _t334 = _t127*_t333;
  const double _t335 = _t226*_t329;
  const double _t336 = _t223*_t335;
  const double _t337 = _t229*_t335;
  const double _t338 = _t143*_t232;
  const double _t339 = _t261*_t329;
  const double _t340 = _t131*_t215*_t292 + _t132*((0.16e2 / 0.9e1)*_hc0[1]*_t129*_t72*_t75*_t9 + (0.1e1 / 0.3e1)*_hc0[1]*_t331*_t6*_t72*_t9 + (0.1e1 / 0.3e1)*_hc0[2]*_t329*_t6*_t72*_t9 - _t238 - _t332 - _t334 - _t336 - _t337 - _t338) + (0.10e2 / 0.9e1)*_t145*_t293 + _t33*(-_t129*_t241*_t316 + _t135*_t243*tb - _t137*_t25*_t331 + _t143*_t249*_t99 + _t17*_t332 + _t17*_t334 + _t17*_t336 + _t17*_t338 + _t21*_t244*gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t232*_t25*_t312 - _t239*_t309 - _t241*_t311 + _t246*_t312*_t319 + _t247*_t312*_t317 - _t25*_t251*_t333 + _t25*_t337 - _t252*_t331 - _t254*_t333 + _t258*_t328 + _t259*_t333 + _t263*_t339 + _t264*_t339 + _t266);
  const double _t342 = _t155*_t295 + _t33*(_t103 + _t245*_t97 - _t91);
  const double _t361 = 0.16305555555555556*_t32;
  const double _t372 = -0.1e1 / 0.24e2*_t18*_t20*_t75*_t9;
  const double _t373 = _t171*_t295 + _t33*(-_t18*_t98 - _t372);
  const double _t378 = _t155*_t294 + _t33*(_t103 + _t144*_t8);
  const double _t383 = _t171*_t294 + _t33*(-_t136 - _t142*_t18 - _t372);
  const double _t384 = _t179*_t82;
  const double _t385 = _t182*_t384;
  const double _t386 = _t33*(_t101 + _t16*_t71 - _t87) + _t385*_t81;
  const double _t393 = -0.1e1 / 0.3e1*_t20*_t24*_t75*_t9;
  const double _t395 = _t255*_t394;
  const double _t396 = _t395*_t74;
  const double _t398 = _t12*_t397;
  const double _t399 = _t21*_t397;
  const double _t400 = _t398 + _t399;
  const double _t401 = _t188*_t384;
  const double _t402 = _t33*(-_t24*_t94 - _t393) + _t401*((0.5e1 / 0.216e3)*_hc0[1]*_t6*_t72*_t74*_t9 - _t396 - _t400);
  const double _t406 = (0.5e1 / 0.27e2)*_t17*_t255*_t66;
  const double _t408 = _t12*_t17*_t407 + _t21*_t25*_t407 + _t398*_t99 + _t399*_t95;
  const double _t409 = _t132*(-_t219*_t74 - _t80) + _t32*(-_t240*_t403 - _t242*_t404 - _t318*_t405 - _t394*_t95*_t96 + _t396*_t99 + _t406*_t74 + _t408);
  const double _t418 = _t131*_t385 + _t33*(_t101 + _t128*_t16);
  const double _t419 = _t129*_t395;
  const double _t420 = _t33*(-_t133 - _t138*_t24 - _t393) + _t401*((0.5e1 / 0.216e3)*_hc0[1]*_t129*_t6*_t72*_t9 - _t400 - _t419);
  const double _t421 = _t132*(-_t129*_t219 - _t130) + _t32*(_t129*_t406 - _t309*_t403 - _t311*_t404 - _t312*_t394*_t95 - _t312*_t405*_t66 + _t408 + _t419*_t99);
  const double _t424 = (_t155 * _t155);
  const double _t427 = _t426*_t82;
  const double _t453 = (_t171 * _t171);
  const double _t457 = _t176*_t456;
  const double _t458 = _t155*_t457;
  const double _t468 = _t188*_t456;
  const double _t469 = _t155*_t468;
  const double _t473 = (0.25e2 / 0.1296e4)*_t427;
  const double _t476 = _t171*_t457;
  const double _t477 = _t171*_t468;
  const double _t481 = (_t10 * _t10 * _t10 * _t10 * _t10 * POW_1_3(_t10))/(na * na * na * POW_1_3(na));
  const double _t482 = (0.25e2 / 0.2592e4)*_t481;
  const double _t485 = _t478*_t482;
  const double _t488 = _t176*_t188;
  const double _t489 = (0.25e2 / 0.2592e4)*_t488;
  const double _t490 = _t478*_t489;
  const double _t491 = (_t19 * _t19 * _t19 * _t19 * _t19 * POW_1_3(_t19))/(nb * nb * nb * POW_1_3(nb));
  const double _t492 = (0.25e2 / 0.2592e4)*_t491;
  const double _t493 = _t478*_t492;
  double _hc1[3];
  scan_f_alpha(p, _t34, _hc1);
  double _hc2[6];
  scan_y(p, _t39, _t34, _hc2);
  double _hc3[3];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[6];
  lda_x_spin(p, _t44, _hc0[0], _hc4);
  double _hc5[3];
  z_thr(p, -_t5, _hc5);
  double _hc6[6];
  lda_x_spin(p, _t44, _hc5[0], _hc6);
  double _hc7[3];
  scan_gx(p, _t39, _hc7);
  const double _t47 = my_piecewise3(_t45, 0, _hc4[0]) + my_piecewise3(_t46, 0, _hc6[0]);
  const double _t48 = 0.1e1 - _hc1[0];
  const double _t49 = 1.1739999999999999*_hc1[0] + _hc3[0]*_t48;
  const double _t50 = _hc7[0]*_t49;
  const double _t51 = _t47*_t50;
  const double _t52 = _hc4[3]*_t40;
  const double _t54 = -_t52*_t53;
  const double _t60 = _hc0[1]*_hc4[1];
  const double _t62 = -_hc6[3]*_t61;
  const double _t63 = _hc5[1]*_hc6[1];
  const double _t64 = my_piecewise3(_t45, 0, _t54 + _t59*_t60) + my_piecewise3(_t46, 0, _t58*_t63 + _t62);
  const double _t65 = _t50*_t64;
  const double _t107 = _hc1[1]*_t106;
  const double _t108 = _hc2[3]*_t38;
  const double _t111 = -_t108*_t110;
  const double _t112 = _hc2[1]*_t106;
  const double _t113 = _t111 + _t112;
  const double _t114 = _hc3[1]*_t48;
  const double _t115 = -_hc3[0]*_t107 + 1.1739999999999999*_t107 + _t113*_t114;
  const double _t116 = _hc7[0]*_t47;
  const double _t117 = _t115*_t116;
  const double _t118 = _t47*_t49;
  const double _t119 = _hc7[1]*_t118;
  const double _t121 = -_t119*_t120 + _t51;
  const double _t124 = my_piecewise3(_t45, 0, _t123*_t60 + _t54) + my_piecewise3(_t46, 0, _t122*_t63 + _t62);
  const double _t125 = _t124*_t50;
  const double _t147 = _hc1[1]*_t146;
  const double _t148 = _hc2[1]*_t146;
  const double _t149 = _t111 + _t148;
  const double _t150 = -_hc3[0]*_t147 + _t114*_t149 + 1.1739999999999999*_t147;
  const double _t151 = _t116*_t150;
  const double _t154 = _t119*_t153;
  const double _t156 = _hc1[1]*_t32;
  const double _t157 = 0.65222222222222226*_t156;
  const double _t158 = _hc1[1]*_hc3[0];
  const double _t161 = (0.1e1 / 0.2e1)*_hc2[3]*_t160;
  const double _t162 = _hc2[1]*_t33;
  const double _t163 = _t155*_t162 + _t161;
  const double _t164 = _t114*_t163 + _t155*_t157 - _t158*_t159;
  const double _t165 = _t116*_t164;
  const double _t168 = -_hc2[1]*_t167 + _hc2[3]*_t152*_t36;
  const double _t169 = _t114*_t168 - 0.16305555555555556*_t156 + _t158*_t167;
  const double _t170 = _t116*_t169;
  const double _t173 = _t161 + _t162*_t171;
  const double _t174 = _t114*_t173 + _t157*_t171 - _t158*_t172;
  const double _t175 = _t116*_t174;
  const double _t181 = 0.081527777777777782*_hc1[1]*_t180;
  const double _t183 = _t158*_t180;
  const double _t185 = _hc2[1]*_t114;
  const double _t186 = _t176*_t181 - _t182*_t183 + _t184*_t185;
  const double _t187 = _t116*_t186;
  const double _t191 = _t181*_t188 - _t183*_t189 + _t185*_t190;
  const double _t192 = _t116*_t191;
  const double _t194 = _t193*_t52;
  const double _t200 = _hc0[2]*_hc4[1];
  const double _t201 = -_hc4[5]*_t61;
  const double _t202 = -_hc4[4]*_t61;
  const double _t203 = _hc6[3]*_t193*_t40;
  const double _t204 = _hc5[2]*_hc6[1];
  const double _t205 = -_hc6[5]*_t61;
  const double _t206 = _hc5[1]*_t58;
  const double _t207 = -_hc6[4]*_t61;
  const double _t208 = _t3*_t50;
  const double _t209 = _hc1[2]*(_t106 * _t106);
  const double _t210 = _hc3[2]*_t48;
  const double _t211 = _hc3[1]*_t107;
  const double _t268 = _hc1[1]*_t267;
  const double _t269 = (0.28e2 / 0.9e1)*_t108/(_t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t271 = -_hc2[5]*_t270;
  const double _t272 = -_hc2[4]*_t270;
  const double _t273 = _hc2[2]*_t106;
  const double _t274 = _t116*_t3;
  const double _t275 = _hc7[0]*_t3;
  const double _t276 = _t275*_t64;
  const double _t278 = _hc7[1]*_t49;
  const double _t279 = _t278*_t64;
  const double _t280 = _hc7[1]*_t47;
  const double _t281 = _t115*_t280;
  const double _t282 = _hc7[2]*_t118;
  const double _t283 = (0.4e1 / 0.9e1)*_t109*_t119*_t38 + (0.16e2 / 0.9e1)*_t282*_t37/(_t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t284 = _hc5[1]*_t122;
  const double _t285 = _hc6[2]*_t284 + _t207;
  const double _t286 = _t203 - _t61*(_hc6[4]*_t284 + _t205);
  const double _t287 = _hc4[2]*_t126 + _t202;
  const double _t289 = _t194 - _t61*(_hc4[4]*_t126 + _t201);
  const double _t290 = _hc1[2]*_t106;
  const double _t291 = _hc3[1]*_t147;
  const double _t322 = _hc2[2]*_t146;
  const double _t323 = _t272 + _t322;
  const double _t324 = _t269 - _t270*(_hc2[4]*_t146 + _t271);
  const double _t325 = _t124*_t275;
  const double _t326 = _t124*_t278;
  const double _t327 = _t150*_t280;
  const double _t330 = _hc1[2]*(_t146 * _t146);
  const double _t341 = _hc1[1]*_t340;
  const double _t343 = _hc3[0]*_t290;
  const double _t344 = _hc1[1]*_hc3[1];
  const double _t345 = _t113*_t344;
  const double _t346 = (0.1e1 / 0.2e1)*_hc2[4]*_t160;
  const double _t347 = _hc2[2]*_t159 + _t346;
  const double _t348 = (0.1e1 / 0.2e1)*_hc2[5]*_t160;
  const double _t349 = _hc2[4]*_t159 + _t348;
  const double _t350 = _hc2[3]*_t152;
  const double _t351 = -0.2e1 / 0.3e1*_t109*_t350;
  const double _t352 = -_t270*_t349 + _t351;
  const double _t353 = _t282/_t6;
  const double _t354 = _t119*_t160;
  const double _t355 = -0.2e1 / 0.3e1*_t353 - 0.1e1 / 0.6e1*_t354;
  const double _t356 = _t153*_t279 + _t153*_t281 + _t355;
  const double _t357 = _t120*_t280;
  const double _t358 = -_t164*_t357 + _t165;
  const double _t359 = 0.16305555555555556*_hc1[1];
  const double _t360 = (0.5e1 / 0.36e2)*_t158;
  const double _t362 = _hc3[0]*_t167;
  const double _t363 = _t167*_t344;
  const double _t364 = -_hc2[2]*_t167 + _hc2[4]*_t152*_t36;
  const double _t365 = (0.5e1 / 0.36e2)*_hc2[1];
  const double _t366 = -_hc2[4]*_t167 + _hc2[5]*_t152*_t36;
  const double _t367 = _t110*_t350 + _t270*_t366;
  const double _t368 = _hc7[1]*_t166;
  const double _t369 = _t368*_t49;
  const double _t370 = _t368*_t47;
  const double _t371 = -_t169*_t357 + _t170 - 0.4e1 / 0.3e1*_t353 - 0.1e1 / 0.3e1*_t354;
  const double _t374 = _hc2[2]*_t172 + _t346;
  const double _t375 = _hc2[4]*_t172 + _t348;
  const double _t376 = -_t270*_t375 + _t351;
  const double _t377 = -_t174*_t357 + _t175;
  const double _t379 = _hc1[2]*_t146;
  const double _t380 = _hc3[0]*_t379;
  const double _t381 = _t149*_t344;
  const double _t382 = _t153*_t326 + _t153*_t327 + _t355;
  const double _t387 = _t184*_t344;
  const double _t389 = _hc2[4]*_t28;
  const double _t390 = _t176*_t178*_t389;
  const double _t391 = -_t388*_t390*_t41;
  const double _t392 = -_t186*_t357 + _t187;
  const double _t410 = _hc3[0]*_t190;
  const double _t411 = _hc2[1]*_t409;
  const double _t412 = _t190*_t344;
  const double _t413 = _t111 + _t411;
  const double _t414 = _t188*_t389;
  const double _t415 = -_t30*_t388*_t414*POW_1_3(0.12e2*na + 0.12e2*nb);
  const double _t416 = _hc2[2]*_t190;
  const double _t417 = -_t191*_t357 + _t192;
  const double _t422 = _hc2[1]*_t421;
  const double _t423 = _t111 + _t422;
  const double _t428 = _hc1[2]*_t427;
  const double _t429 = _t425*_t428;
  const double _t430 = 0.36234567901234571*_t429;
  const double _t431 = _hc3[0]*_t429;
  const double _t432 = (0.25e2 / 0.81e2)*_t431;
  const double _t433 = _hc3[1]*_t156;
  const double _t434 = (0.10e2 / 0.9e1)*_t433;
  const double _t436 = _hc2[3]*_t36*_t435;
  const double _t437 = -0.1e1 / 0.4e1*_t436;
  const double _t438 = _t164*_t370;
  const double _t439 = _t119*_t435;
  const double _t440 = _t42*_t439;
  const double _t441 = _t282/(_t37*_t75);
  const double _t442 = -0.1e1 / 0.4e1*_t440 + (0.1e1 / 0.4e1)*_t441;
  const double _t443 = 0.090586419753086428*_t429;
  const double _t444 = (0.25e2 / 0.324e3)*_t431;
  const double _t445 = _t159*_t344;
  const double _t446 = (0.1e1 / 0.2e1)*_t436;
  const double _t447 = _t153*_t280;
  const double _t448 = _t169*_t447 - _t43*_t439 + (0.1e1 / 0.2e1)*_t441;
  const double _t449 = _t172*_t344;
  const double _t450 = (0.1e1 / 0.2e1)*_t160*_t375 + _t437;
  const double _t451 = _t174*_t370;
  const double _t452 = _t168*_t210;
  const double _t454 = _t186*_t447;
  const double _t459 = _hc3[0]*_t428;
  const double _t460 = (0.25e2 / 0.324e3)*_t459;
  const double _t461 = _hc2[1]*_t344;
  const double _t462 = (0.25e2 / 0.324e3)*_t427*_t461;
  const double _t464 = _t390*_t463;
  const double _t465 = _hc2[2]*_t427;
  const double _t466 = (0.25e2 / 0.324e3)*_t465;
  const double _t467 = _t191*_t447;
  const double _t470 = _t178*_t414*_t463;
  const double _t471 = 0.022646604938271607*_t428;
  const double _t472 = (0.25e2 / 0.1296e4)*_t459;
  const double _t474 = _t461*_t473;
  const double _t475 = _hc2[2]*_t473;
  const double _t479 = _t428*_t478;
  const double _t480 = 0.011323302469135803*_t479;
  const double _t483 = _hc3[0]*_t479;
  const double _t484 = _t474*_t478;
  const double _t486 = _t114*_t465;
  const double _t487 = ((_hc2[1]) * (_hc2[1]))*_t210*_t427;

  const double zk = _t51;
  const double dF_dna = _t117*_t3 + _t121 + _t3*_t65;
  const double dF_dnb = _t121 + _t125*_t3 + _t151*_t3;
  const double dF_dgaa = _t154 + _t165*_t3;
  const double dF_dgab = _t119*_t166 + _t170*_t3;
  const double dF_dgbb = _t154 + _t175*_t3;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t187*_t3;
  const double dF_dtb = _t192*_t3;
  const double d2F_dna2 = 0.2e1*_t115*_t276 + 0.2e1*_t117 + _t208*(my_piecewise3(_t45, 0, _t194 + _t198*_t60 + _t199*_t200 - _t61*(_hc4[4]*_t69 + _t201) + _t69*(_hc4[2]*_t69 + _t202)) + my_piecewise3(_t46, 0, -_t198*_t63 + _t203 + _t204*(_t58 * _t58) + _t206*(_hc6[2]*_t206 + _t207) - _t61*(_hc6[4]*_t206 + _t205))) + _t274*(-_hc3[0]*_t209 - _hc3[0]*_t268 + (_t113 * _t113)*_t210 - 0.2e1*_t113*_t211 + _t114*(_hc2[1]*_t267 + _t106*(_t272 + _t273) + _t269 - _t270*(_hc2[4]*_t106 + _t271)) + 1.1739999999999999*_t209 + 1.1739999999999999*_t268) - _t277*_t279 - _t277*_t281 + _t283 + 0.2e1*_t65;
  const double d2F_dna_dnb = _t115*_t325 + _t117 - _t120*_t279 - _t120*_t281 - _t120*_t326 - _t120*_t327 + _t125 + _t150*_t276 + _t151 + _t208*(my_piecewise3(_t45, 0, _t197*_t60 + _t200*_t288 + _t287*_t69 + _t289) + my_piecewise3(_t46, 0, _t122*_t204*_t58 - _t197*_t63 + _t206*_t285 + _t286)) + _t274*(-_hc1[1]*_hc3[0]*_t321 + 1.1739999999999999*_hc1[1]*_t321 + 1.1739999999999999*_hc1[2]*_t106*_t146 - _hc3[0]*_t146*_t290 + _hc3[1]*_t48*(_hc2[1]*_t321 + _t106*_t323 + _t324) + _hc3[2]*_t113*_t149*_t48 - _t113*_t291 - _t149*_t211) + _t283 + _t65;
  const double d2F_dnb2 = 0.2e1*_t125 + 0.2e1*_t150*_t325 + 0.2e1*_t151 + _t208*(my_piecewise3(_t45, 0, _t126*_t287 + _t200*_t329 + _t289 + _t328*_t60) + my_piecewise3(_t46, 0, (_t122 * _t122)*_t204 + _t284*_t285 + _t286 - _t328*_t63)) + _t274*(-_hc3[0]*_t330 - _hc3[0]*_t341 + _t114*(_hc2[1]*_t340 + _t146*_t323 + _t324) + (_t149 * _t149)*_t210 - 0.2e1*_t149*_t291 + 1.1739999999999999*_t330 + 1.1739999999999999*_t341) - _t277*_t326 - _t277*_t327 + _t283;
  const double d2F_dna_dgaa = _t164*_t276 + _t274*(-_hc1[1]*_hc3[0]*_t342 + 1.1739999999999999*_hc1[1]*_t342 + 0.65222222222222226*_hc1[2]*_t106*_t155*_t28*_t29*_t30 + _hc3[1]*_t48*(_hc2[1]*_t342 + _t106*_t347 + _t352) + _hc3[2]*_t113*_t163*_t48 - _t159*_t343 - _t159*_t345 - _t163*_t211) + _t356 + _t358;
  const double d2F_dna_dgab = _t115*_t370 + _t169*_t276 + _t274*(_t113*_t168*_t210 + _t113*_t363 + _t114*(_t106*_t364 - _t365*_t84 - _t367) - _t168*_t211 - _t290*_t361 + _t290*_t362 - _t359*_t84 + _t360*_t84) + _t369*_t64 + _t371;
  const double d2F_dna_dgbb = _t174*_t276 + _t274*(-_hc1[1]*_hc3[0]*_t373 + 1.1739999999999999*_hc1[1]*_t373 + 0.65222222222222226*_hc1[2]*_t106*_t171*_t28*_t29*_t30 + _hc3[1]*_t48*(_hc2[1]*_t373 + _t106*_t374 + _t376) + _hc3[2]*_t113*_t173*_t48 - _t172*_t343 - _t172*_t345 - _t173*_t211) + _t356 + _t377;
  const double d2F_dnb_dgaa = _t164*_t325 + _t274*(-_hc1[1]*_hc3[0]*_t378 + 1.1739999999999999*_hc1[1]*_t378 + 0.65222222222222226*_hc1[2]*_t146*_t155*_t28*_t29*_t30 + _hc3[1]*_t48*(_hc2[1]*_t378 + _t146*_t347 + _t352) + _hc3[2]*_t149*_t163*_t48 - _t159*_t380 - _t159*_t381 - _t163*_t291) + _t358 + _t382;
  const double d2F_dnb_dgab = _t124*_t369 + _t150*_t370 + _t169*_t325 + _t274*(_t114*(_t146*_t364 - _t293*_t365 - _t367) + _t149*_t168*_t210 + _t149*_t363 - _t168*_t291 - _t293*_t359 + _t293*_t360 - _t361*_t379 + _t362*_t379) + _t371;
  const double d2F_dnb_dgbb = _t174*_t325 + _t274*(-_hc1[1]*_hc3[0]*_t383 + 1.1739999999999999*_hc1[1]*_t383 + 0.65222222222222226*_hc1[2]*_t146*_t171*_t28*_t29*_t30 + _hc3[1]*_t48*(_hc2[1]*_t383 + _t146*_t374 + _t376) + _hc3[2]*_t149*_t173*_t48 - _t172*_t380 - _t172*_t381 - _t173*_t291) + _t377 + _t382;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t186*_t276 + _t274*(-_hc1[1]*_hc3[0]*_t386 + 1.1739999999999999*_hc1[1]*_t386 + 0.081527777777777782*_hc1[2]*_t106*_t11*_t16*_t177*_t28*_t30*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t113*_t16*_t177*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_hc2[1]*_t386 + _t184*_t273 + _t391) - _t112*_t387 - _t184*_t343 - _t184*_t345) + _t392;
  const double d2F_dna_dtb = _t191*_t276 + _t274*(-_hc1[1]*_hc3[0]*_t402 + 1.1739999999999999*_hc1[1]*_t402 + 0.081527777777777782*_hc1[2]*_t177*_t20*_t24*_t28*_t30*_t409*_t6 - _hc1[2]*_t409*_t410 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t177*_t20*_t24*_t28*_t30*_t413*_t48*_t6 + _hc3[1]*_t48*(_hc2[1]*_t402 + _t409*_t416 + _t415) - _t411*_t412 - _t412*_t413) + _t417;
  const double d2F_dnb_dta = _t186*_t325 + _t274*(-_hc1[1]*_hc3[0]*_t418 + 1.1739999999999999*_hc1[1]*_t418 + 0.081527777777777782*_hc1[2]*_t11*_t146*_t16*_t177*_t28*_t30*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t149*_t16*_t177*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_hc2[1]*_t418 + _t184*_t322 + _t391) - _t148*_t387 - _t184*_t380 - _t184*_t381) + _t392;
  const double d2F_dnb_dtb = _t191*_t325 + _t274*(-_hc1[1]*_hc3[0]*_t420 + 1.1739999999999999*_hc1[1]*_t420 + 0.081527777777777782*_hc1[2]*_t177*_t20*_t24*_t28*_t30*_t421*_t6 - _hc1[2]*_t410*_t421 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t177*_t20*_t24*_t28*_t30*_t423*_t48*_t6 + _hc3[1]*_t48*(_hc2[1]*_t420 + _t415 + _t416*_t421) - _t412*_t422 - _t412*_t423) + _t417;
  const double d2F_dgaa2 = _t274*(_t114*(_t159*_t347 + (0.1e1 / 0.2e1)*_t160*_t349 + _t437) - _t155*_t163*_t434 + (_t163 * _t163)*_t210 + _t424*_t430 - _t424*_t432) + _t438 + _t442;
  const double d2F_dgaa_dgab = _t274*(_t114*(_t159*_t364 + (0.1e1 / 0.2e1)*_t160*_t366 - _t446) - _t155*_t443 + _t155*_t444 + _t163*_t168*_t210 + _t163*_t363 - _t168*_t445) + _t438 + _t448;
  const double d2F_dgaa_dgbb = _t164*_t447 + _t174*_t447 + _t274*(0.36234567901234571*_hc1[2]*_t155*_t171*_t425*_t426*_t82 + _hc3[1]*_t48*(_t159*_t374 + _t450) + _hc3[2]*_t163*_t173*_t48 - _t155*_t171*_t432 - _t163*_t449 - _t173*_t445) + _t442;
  const double d2F_dgab2 = 0.2e1*_t169*_t370 + _t274*(_t114*(_t152*_t36*_t366 - _t167*_t364 - _t436) + (_t168 * _t168)*_t210 + (0.5e1 / 0.18e2)*_t168*_t433 + 0.022646604938271607*_t429 - 0.25e2 / 0.1296e4*_t431) - _t440 + _t441;
  const double d2F_dgab_dgbb = _t274*(_t114*(_t152*_t36*_t375 - _t167*_t374 - _t446) - _t168*_t449 - _t171*_t443 + _t171*_t444 + _t173*_t363 + _t173*_t452) + _t448 + _t451;
  const double d2F_dgbb2 = _t274*(_t114*(_t172*_t374 + _t450) - _t171*_t173*_t434 + (_t173 * _t173)*_t210 + _t430*_t453 - _t432*_t453) + _t442 + _t451;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t274*(0.090586419753086428*_hc1[2]*_t11*_t155*_t16*_t426*_t455*_t6*_t82 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t163*_t177*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_t458*_t466 + _t464) - _t163*_t387 - _t458*_t460 - _t458*_t462) + _t454;
  const double d2F_dgaa_dtb = _t274*(0.090586419753086428*_hc1[2]*_t155*_t20*_t24*_t426*_t455*_t6*_t82 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t163*_t177*_t20*_t24*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_t466*_t469 + _t470) - _t163*_t412 - _t460*_t469 - _t462*_t469) + _t467;
  const double d2F_dgab_dta = _t186*_t370 + _t274*(_hc2[1]*_t184*_t452 + _t114*((0.5e1 / 0.72e2)*_hc2[4]*_t11*_t152*_t16*_t177*_t28*_t30*_t35 - _t457*_t475) - _t168*_t387 - _t457*_t471 + _t457*_t472 + _t457*_t474);
  const double d2F_dgab_dtb = _t191*_t370 + _t274*(_hc2[1]*_t190*_t452 + _t114*((0.5e1 / 0.72e2)*_hc2[4]*_t152*_t177*_t20*_t24*_t28*_t30*_t35 - _t468*_t475) - _t168*_t412 - _t468*_t471 + _t468*_t472 + _t468*_t474);
  const double d2F_dgbb_dta = _t274*(0.090586419753086428*_hc1[2]*_t11*_t16*_t171*_t426*_t455*_t6*_t82 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t173*_t177*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_t464 + _t466*_t476) - _t173*_t387 - _t460*_t476 - _t462*_t476) + _t454;
  const double d2F_dgbb_dtb = _t274*(0.090586419753086428*_hc1[2]*_t171*_t20*_t24*_t426*_t455*_t6*_t82 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t173*_t177*_t20*_t24*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_t466*_t477 + _t470) - _t173*_t412 - _t460*_t477 - _t462*_t477) + _t467;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t274*(_t480*_t481 - _t481*_t484 - _t482*_t483 + _t485*_t486 + _t485*_t487);
  const double d2F_dta_dtb = _t274*(_t480*_t488 - _t483*_t489 - _t484*_t488 + _t486*_t490 + _t487*_t490);
  const double d2F_dtb2 = _t274*(_t480*_t491 - _t483*_t492 - _t484*_t491 + _t486*_t493 + _t487*_t493);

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
