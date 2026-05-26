/*
  Generated from python/mgga_exc/mgga_x_mscan.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mscan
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
  const double _t1 = M_CBRT3/(M_PI * M_CBRTPI);
  const double _t2 = (0.1e1 / 0.6e1)*_t1;

  const double f = (0.1e1 / 0.12e2)*_t1*(x * x);
  const double df_dx = _t2*x;
  const double d2f_dx2 = _t2;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void scan_f_alpha_left0(const xc_func_type *p, double a, double *out) {
  mgga_x_mscan_params *params = (mgga_x_mscan_params *)(p->params);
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

static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {
  mgga_x_mscan_params *params = (mgga_x_mscan_params *)(p->params);
  const double _t1 = log(DBL_EPSILON);
  const double _t2 = -_t1/(-_t1 + params->c1);
  const double _t3 = _t2 > a;
  const double _t4 = a > _t2;
  const double _t5 = my_piecewise3(_t3, 0.1e1, 0);
  double _hc0[3];
  scan_f_alpha_left0(p, my_piecewise3(_t3, a, _t2), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*_t5);
  const double d2f_da2 = my_piecewise3(_t4, 0, _hc0[1]*my_piecewise3(_t3, 0, 0) + _hc0[2]*(_t5 * _t5));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {
  mgga_x_mscan_params *params = (mgga_x_mscan_params *)(p->params);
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

static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {
  mgga_x_mscan_params *params = (mgga_x_mscan_params *)(p->params);
  const double _t1 = log(DBL_EPSILON/my_piecewise3(params->d >= 0, params->d, -params->d));
  const double _t2 = -(-_t1 + params->c2)/_t1;
  const double _t3 = _t2 > a;
  const double _t4 = a < _t2;
  const double _t5 = my_piecewise3(_t3, 0, 0.1e1);
  double _hc0[3];
  scan_f_alpha_right0(p, my_piecewise3(_t3, _t2, a), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*_t5);
  const double d2f_da2 = my_piecewise3(_t4, 0, _hc0[1]*my_piecewise3(_t3, 0, 0) + _hc0[2]*(_t5 * _t5));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  scan_f_alpha_left(p, a, _hc0);
  double _hc1[3];
  scan_f_alpha_right(p, a, _hc1);
  const double _t1 = a <= 0.1e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  const double df_da = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  const double d2f_da2 = my_piecewise3(_t1, _hc0[2], _hc1[2]);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void scan_h1x(const xc_func_type *p, double x, double *out) {
  mgga_x_mscan_params *params = (mgga_x_mscan_params *)(p->params);
  const double _t1 = params->k1 + x;
  const double _t2 = ((params->k1) * (params->k1));

  const double f = -params->k1*(-0.1e1 + params->k1/_t1) + 0.1e1;
  const double df_dx = _t2/(_t1 * _t1);
  const double d2f_dx2 = -0.2e1*_t2/(_t1 * _t1 * _t1);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void scan_y(const xc_func_type *p, double x, double a, double *out) {
  mgga_x_mscan_params *params = (mgga_x_mscan_params *)(p->params);
  double _hc0[3];
  scan_p(p, x, _hc0);
  const double _t1 = a - 0.1e1;
  const double _t2 = (_t1 * _t1);
  const double _t3 = exp(-0.1e1 / 0.2e1*_t2);
  const double _t4 = _t1*_t3;
  const double _t5 = 0.35e2*_hc0[0] - 0.27e2*_t4;
  const double _t6 = 0.5913e4 - 0.800e3/params->k1;
  const double _t7 = _hc0[0]*_t6;
  const double _t8 = exp((0.1e1 / 0.6480e4)*_t7);
  const double _t9 = ((_hc0[0]) * (_hc0[0]))*_t8;
  const double _t10 = _t2 - 0.1e1;
  const double _t11 = _t10*_t3;
  const double _t12 = _t7*_t8;
  const double _t13 = (_t6 * _t6);
  const double _t14 = _t13*_t9;
  const double _t15 = ((_hc0[1]) * (_hc0[1]));
  const double _t16 = _t15*_t8;

  const double f = (0.10e2 / 0.81e2)*_hc0[0] + (0.73e2 / 0.3645000e7)*(_t5 * _t5) - 0.1e1 / 0.52488e5*_t6*_t9;
  const double df_da = (0.73e2 / 0.67500e5)*_t11*_t5;
  const double d2f_da2 = (0.73e2 / 0.2500e4)*(_t10 * _t10)*exp(-_t2) + (0.73e2 / 0.67500e5)*_t4*_t5*(0.3e1 - _t2);
  const double df_dx = (0.1e1 / 0.8503056000e10)*_hc0[1]*(0.417221280e9*_hc0[0] - 0.324000e6*_t12 - 0.25e2*_t14 - 0.321856416e9*_t4 + 0.1049760000e10);
  const double d2f_dx_da = (0.511e3 / 0.13500e5)*_hc0[1]*_t11;
  const double d2f_dx2 = -0.1e1 / 0.85030560e8*_hc0[0]*_t13*_t16 - 0.1e1 / 0.26244e5*_hc0[2]*_t12 - 0.1e1 / 0.340122240e9*_hc0[2]*_t14 + (0.511e3 / 0.364500e6)*_hc0[2]*_t5 + (0.10e2 / 0.81e2)*_hc0[2] - 0.1e1 / 0.2203992115200e13*_t15*(_t6 * _t6 * _t6)*_t9 + (0.3577e4 / 0.72900e5)*_t15 - 0.1e1 / 0.26244e5*_t16*_t6;

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
  out[3] = df_dx;
  out[4] = d2f_dx_da;
  out[5] = d2f_dx2;
}

static inline void scan_gx(const xc_func_type *p, double x, double *out) {
  const double _t1 = M_CBRTPI;
  const double _t2 = M_SQRT2;
  const double _t3 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t4 = _t2*_t3;
  const double _t5 = exp(-4.9478999999999997*_t1*_t4/sqrt(x));
  const double _t6 = _t1*_t5;

  const double f = 0.1e1 - _t5;
  const double df_dx = -2.4739499999999999*_t4*_t6/pow(x, 0.3e1 / 0.2e1);
  const double d2f_dx2 = _t6*(-12.240857204999999*M_CBRT3*_t1/(x * x * x) + 3.7109249999999996*_t2*_t3/pow(x, 0.5e1 / 0.2e1));

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void mscan_sigma1(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  const double _t1 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t3 = (0.1e1 / (rs * rs * rs));
  const double _t4 = (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t6 = z + 0.1e1;
  const double _t7 = ((_t3*_t6) * (_t3*_t6) * POW_1_3(_t3*_t6) * POW_1_3(_t3*_t6));
  const double _t8 = _t7*(xs0 * xs0);
  const double _t9 = z - 0.1e1;
  const double _t10 = ((-_t3*_t9) * (-_t3*_t9) * POW_1_3(-_t3*_t9) * POW_1_3(-_t3*_t9));
  const double _t11 = _t10*(xs1 * xs1);
  const double _t12 = _t11*_t5 - 0.4e1*_t2*_t4*(xt * xt) + _t5*_t8;
  const double _t13 = -_t1*_t12;
  const double _t14 = _t1*_t5;
  const double _t15 = (0.9e1 / 0.256e3)*_t14;
  const double _t16 = _t10*_t15;
  const double _t17 = _t15*_t7;
  const double _t18 = _t2*_t4;
  const double _t19 = (0.9e1 / 0.64e2)*_t1;
  const double _t20 = _t18*_t19;
  const double _t21 = (0.1e1 / (_t6));
  const double _t22 = (0.1e1 / (_t9));
  const double _t23 = _t14*(_t11*_t22 + _t21*_t8);
  const double _t24 = (0.3e1 / 0.32e2)*_t14;
  const double _t25 = _t10*xs1;
  const double _t26 = _t7*xs0;
  const double _t27 = (0.1e1 / (rs));
  const double _t28 = (0.9e1 / 0.32e2)*_t14*_t27;

  const double f = (0.9e1 / 0.512e3)*_t13;
  const double df_dxs1 = -_t16*xs1;
  const double d2f_dxs12 = -_t16;
  const double df_dxs0 = -_t17*xs0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = -_t17;
  const double df_dxt = _t20*xt;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _t20;
  const double df_dz = -0.3e1 / 0.64e2*_t23;
  const double d2f_dz_dxs1 = -_t22*_t24*_t25;
  const double d2f_dz_dxs0 = -_t21*_t24*_t26;
  const double d2f_dz_dxt = 0;
  const double d2f_dz2 = -0.5e1 / 0.64e2*_t14*(_t11/(_t9 * _t9) + _t8/(_t6 * _t6));
  const double df_drs = _t12*_t19*_t27;
  const double d2f_drs_dxs1 = _t25*_t28;
  const double d2f_drs_dxs0 = _t26*_t28;
  const double d2f_drs_dxt = -0.9e1 / 0.8e1*_t1*_t18*_t27*xt;
  const double d2f_drs_dz = (0.3e1 / 0.8e1)*_t23*_t27;
  const double d2f_drs2 = (0.81e2 / 0.64e2)*_t13/(rs * rs);

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dxs1;
  out[8] = d2f_dxt_dxs0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dxs1;
  out[12] = d2f_dz_dxs0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dxs1;
  out[17] = d2f_drs_dxs0;
  out[18] = d2f_drs_dxt;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

static inline void mscan_alpha(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double t0, double t1, double *out) {
  double _hc0[21];
  mscan_sigma1(p, rs, z, xt, xs0, xs1, _hc0);
  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = z + 0.1e1;
  const double _t3 = ((_t1*_t2) * (_t1*_t2) * POW_1_3(_t1*_t2) * POW_1_3(_t1*_t2));
  const double _t4 = z - 0.1e1;
  const double _t5 = ((-_t1*_t4) * (-_t1*_t4) * POW_1_3(-_t1*_t4) * POW_1_3(-_t1*_t4));
  const double _t6 = _t3 + _t5;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (M_PI * M_CBRTPI);
  const double _t9 = _t7*_t8;
  const double _t10 = POW_1_3(0.18e2);
  const double _t11 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t12 = _t11/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t13 = 0.9e1*_t12;
  const double _t14 = _t3*t0;
  const double _t15 = _t13*_t14;
  const double _t16 = _t13*t1;
  const double _t17 = _t16*_t5;
  const double _t18 = -0.64e2*_hc0[0] + _t15 + _t17;
  const double _t19 = _t10*_t18;
  const double _t20 = POW_1_3(0.6e1)*_t7/_t8;
  const double _t21 = (0.5e1 / 0.9e1)*_t20;
  const double _t22 = (0.320e3 / 0.243e3)*_t9;
  const double _t23 = _t10*_t22;
  const double _t24 = (0.1e1 / (_t2));
  const double _t25 = _t24*_t3;
  const double _t26 = 0.3e1*_t12;
  const double _t27 = _t25*_t26*t0;
  const double _t28 = -_t4;
  const double _t29 = ((_t1*_t28) * (_t1*_t28) * POW_1_3(_t1*_t28) * POW_1_3(_t1*_t28));
  const double _t30 = _t29/_t28;
  const double _t31 = _t26*t1;
  const double _t32 = _t30*_t31;
  const double _t33 = 0.8e1*_hc0[10] - _t27 + _t32;
  const double _t34 = M_CBRT2;
  const double _t35 = _t11*_t34;
  const double _t36 = _t18*_t35;
  const double _t37 = (0.1e1 / (_t4));
  const double _t38 = _t37*_t5;
  const double _t39 = _t25 + _t38;
  const double _t40 = _t39*_t7;
  const double _t41 = (0.40e2 / 0.243e3)*_t9;
  const double _t42 = (0.40e2 / 0.27e2)*_t20;
  const double _t43 = _t35*_t40;
  const double _t44 = (0.1e1 / (_t6 * _t6));
  const double _t45 = _t3/(_t2 * _t2);
  const double _t46 = 0.5e1*_t12;
  const double _t47 = _t5/(_t4 * _t4);
  const double _t48 = (0.16e2 / 0.3e1)*_t19;
  const double _t49 = (0.1e1 / (rs));
  const double _t50 = 0.8e1*_hc0[15] + _t15*_t49;
  const double _t51 = _t16*_t29*_t49 + _t50;
  const double _t52 = _t35*_t49;
  const double _t53 = 0.8e1*_t52;
  const double _t54 = _t18*_t52;
  const double _t55 = (0.1e1 / (rs * rs));
  const double _t56 = 0.81e2*_t12*_t55;

  const double f = (0.5e1 / 0.243e3)*_t19*_t9;
  const double df_dt1 = _t21*_t5;
  const double d2f_dt12 = 0;
  const double df_dt0 = _t21*_t3;
  const double d2f_dt0_dt1 = 0;
  const double d2f_dt02 = 0;
  const double df_dxs1 = -_hc0[1]*_t23;
  const double d2f_dxs1_dt1 = 0;
  const double d2f_dxs1_dt0 = 0;
  const double d2f_dxs12 = -_hc0[2]*_t23;
  const double df_dxs0 = -_hc0[3]*_t23;
  const double d2f_dxs0_dt1 = 0;
  const double d2f_dxs0_dt0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = -_hc0[5]*_t23;
  const double df_dxt = -_hc0[6]*_t23;
  const double d2f_dxt_dt1 = 0;
  const double d2f_dxt_dt0 = 0;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = -_hc0[9]*_t23;
  const double df_dz = -_t41*(_t10*_t33 + (0.1e1 / 0.3e1)*_t36*_t40);
  const double d2f_dz_dt1 = _t42*_t5*(_t37 - _t40);
  const double d2f_dz_dt0 = _t3*_t42*(_t24 - _t40);
  const double d2f_dz_dxs1 = _t22*((0.8e1 / 0.3e1)*_hc0[1]*_t43 - _hc0[11]*_t10);
  const double d2f_dz_dxs0 = _t22*(-_hc0[12]*_t10 + (0.8e1 / 0.3e1)*_hc0[3]*_t11*_t34*_t39*_t7);
  const double d2f_dz_dxt = (0.2560e4 / 0.729e3)*_hc0[6]*_t35*_t39*_t44*_t8;
  const double d2f_dz2 = (0.40e2 / 0.729e3)*_t9*(0.3e1*_t10*(-0.8e1*_hc0[14] + _t45*_t46*t0 + _t46*_t47*t1) - 0.5e1 / 0.3e1*_t36*_t7*(_t45 + _t47) + (_t39 * _t39)*_t44*_t48 + 0.16e2*_t43*(0.8e1*_hc0[10] - _t27 - _t31*_t38));
  const double df_drs = _t41*(-_t10*_t51 + _t11*_t18*_t34*_t49);
  const double d2f_drs_dt1 = 0;
  const double d2f_drs_dt0 = 0;
  const double d2f_drs_dxs1 = -_t22*(_hc0[1]*_t53 + _hc0[16]*_t10);
  const double d2f_drs_dxs0 = -_t22*(_hc0[17]*_t10 + _hc0[3]*_t53);
  const double d2f_drs_dxt = -_t22*(_hc0[18]*_t10 + _hc0[6]*_t53);
  const double d2f_drs_dz = _t22*(-_t10*(_hc0[19] + _t27*_t49 - _t32*_t49) + (0.1e1 / 0.3e1)*_t11*_t34*_t39*_t51*_t7 - _t33*_t52 - 0.2e1 / 0.3e1*_t40*_t54 - 0.1e1 / 0.3e1*_t54*_t7*(-_t25 + _t30));
  const double d2f_drs2 = (0.40e2 / 0.81e2)*_t9*((0.1e1 / 0.3e1)*_t10*(-0.8e1*_hc0[20] + _t14*_t56 + _t5*_t56*t1) - 0.3e1*_t36*_t55 + _t48*_t55 - 0.16e2 / 0.3e1*_t52*(_t17*_t49 + _t50));

  out[0] = f;
  out[1] = df_dt1;
  out[2] = d2f_dt12;
  out[3] = df_dt0;
  out[4] = d2f_dt0_dt1;
  out[5] = d2f_dt02;
  out[6] = df_dxs1;
  out[7] = d2f_dxs1_dt1;
  out[8] = d2f_dxs1_dt0;
  out[9] = d2f_dxs12;
  out[10] = df_dxs0;
  out[11] = d2f_dxs0_dt1;
  out[12] = d2f_dxs0_dt0;
  out[13] = d2f_dxs0_dxs1;
  out[14] = d2f_dxs02;
  out[15] = df_dxt;
  out[16] = d2f_dxt_dt1;
  out[17] = d2f_dxt_dt0;
  out[18] = d2f_dxt_dxs1;
  out[19] = d2f_dxt_dxs0;
  out[20] = d2f_dxt2;
  out[21] = df_dz;
  out[22] = d2f_dz_dt1;
  out[23] = d2f_dz_dt0;
  out[24] = d2f_dz_dxs1;
  out[25] = d2f_dz_dxs0;
  out[26] = d2f_dz_dxt;
  out[27] = d2f_dz2;
  out[28] = df_drs;
  out[29] = d2f_drs_dt1;
  out[30] = d2f_drs_dt0;
  out[31] = d2f_drs_dxs1;
  out[32] = d2f_drs_dxs0;
  out[33] = d2f_drs_dxt;
  out[34] = d2f_drs_dz;
  out[35] = d2f_drs2;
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
  const double _t1 = _hc1[0] - 0.1e1;
  const double _t2 = 1.1739999999999999*_hc1[0] - _hc3[0]*_t1;
  const double _t3 = 1.1739999999999999*_hc1[1];
  const double _t4 = _hc1[1]*_hc3[0];
  const double _t5 = _hc3[1]*_t1;
  const double _t6 = _hc2[1]*_t5;
  const double _t7 = -_t3 + _t4 + _t6;
  const double _t8 = _hc4[0]*_t7;
  const double _t9 = 1.1739999999999999*_hc1[2];
  const double _t10 = _hc1[2]*_hc3[0];
  const double _t11 = _hc1[1]*_hc3[1];
  const double _t12 = 0.2e1*_hc2[1]*_t11;
  const double _t13 = _hc2[2]*_t5;
  const double _t14 = _hc3[2]*_t1;
  const double _t15 = ((_hc2[1]) * (_hc2[1]))*_t14;
  const double _t16 = _hc4[0]*(_t10 + _t12 + _t13 + _t15 - _t9);
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = _hc0[3]*_t16;
  const double _t19 = ((_hc0[6]) * (_hc0[6]));
  const double _t20 = _hc0[10]*_hc0[6];
  const double _t21 = ((_hc0[10]) * (_hc0[10]));
  const double _t22 = _hc0[15]*_hc2[1];
  const double _t23 = _hc2[3] + _t22;
  const double _t24 = -_hc0[15]*_t3 + _hc0[15]*_t4 + _t23*_t5;
  const double _t25 = -_t7;
  const double _t26 = _hc0[15]*_t9;
  const double _t27 = _hc0[15]*_t10;
  const double _t28 = _t11*_t22;
  const double _t29 = _t11*_t23;
  const double _t30 = _hc0[15]*_hc2[2];
  const double _t31 = _hc2[4] + _t30;
  const double _t32 = -_t1;
  const double _t33 = _hc3[1]*_t32;
  const double _t34 = _hc2[1]*_t23;
  const double _t35 = _hc3[2]*_t32*_t34;
  const double _t36 = -_hc4[0]*(-_t26 + _t27 + _t28 + _t29 - _t31*_t33 - _t35) + _hc4[1]*_t25;
  const double _t37 = _hc4[1]*_t25;
  const double _t38 = ((_hc0[15]) * (_hc0[15]));
  const double _t39 = _hc0[1]*_hc0[21];
  const double _t40 = _hc0[21]*_hc0[3];
  const double _t41 = _hc0[21]*_hc0[6];
  const double _t42 = _hc0[10]*_hc0[21];
  const double _t43 = _hc4[1]*_t7;
  const double _t44 = _t31*_t5;
  const double _t45 = _t14*_t34;
  const double _t46 = ((_hc0[21]) * (_hc0[21]));
  const double _t47 = _hc0[1]*_hc0[28];
  const double _t48 = _hc0[28]*_hc0[3];
  const double _t49 = _hc0[28]*_hc0[6];
  const double _t50 = _hc0[10]*_hc0[28];
  const double _t51 = _hc0[21]*_hc0[28];
  const double _t52 = ((_hc0[28]) * (_hc0[28]));

  const double f = _hc4[0]*_t2;
  const double df_dt1 = -_hc0[1]*_t8;
  const double d2f_dt12 = -((_hc0[1]) * (_hc0[1]))*_t16;
  const double df_dt0 = -_hc0[3]*_t8;
  const double d2f_dt0_dt1 = -_hc0[3]*_t17;
  const double d2f_dt02 = -((_hc0[3]) * (_hc0[3]))*_t16;
  const double df_du1 = 0;
  const double d2f_du1_dt1 = 0;
  const double d2f_du1_dt0 = 0;
  const double d2f_du12 = 0;
  const double df_du0 = 0;
  const double d2f_du0_dt1 = 0;
  const double d2f_du0_dt0 = 0;
  const double d2f_du0_du1 = 0;
  const double d2f_du02 = 0;
  const double df_dxs1 = -_hc0[6]*_t8;
  const double d2f_dxs1_dt1 = -_hc0[6]*_t17;
  const double d2f_dxs1_dt0 = -_hc0[6]*_t18;
  const double d2f_dxs1_du1 = 0;
  const double d2f_dxs1_du0 = 0;
  const double d2f_dxs12 = -_hc4[0]*(-_hc0[9]*_t3 + _hc0[9]*_t4 + _hc0[9]*_t6 + _t10*_t19 + _t12*_t19 + _t13*_t19 + _t15*_t19 - _t19*_t9);
  const double df_dxs0 = -_hc0[10]*_t8;
  const double d2f_dxs0_dt1 = -_hc0[10]*_t17;
  const double d2f_dxs0_dt0 = -_hc0[10]*_t18;
  const double d2f_dxs0_du1 = 0;
  const double d2f_dxs0_du0 = 0;
  const double d2f_dxs0_dxs1 = -_hc4[0]*(-_hc0[13]*_t3 + _hc0[13]*_t4 + _hc0[13]*_t6 + _t10*_t20 + _t12*_t20 + _t13*_t20 + _t15*_t20 - _t20*_t9);
  const double d2f_dxs02 = -_hc4[0]*(-_hc0[14]*_t3 + _hc0[14]*_t4 + _hc0[14]*_t6 + _t10*_t21 + _t12*_t21 + _t13*_t21 + _t15*_t21 - _t21*_t9);
  const double df_dxt = -_hc4[0]*_t24 + _hc4[1]*_t2;
  const double d2f_dxt_dt1 = _hc0[1]*_t36;
  const double d2f_dxt_dt0 = _hc0[3]*_t36;
  const double d2f_dxt_du1 = 0;
  const double d2f_dxt_du0 = 0;
  const double d2f_dxt_dxs1 = _hc0[6]*_t37 - _hc4[0]*(-_hc0[18]*_t3 + _hc0[18]*_t4 - _hc0[6]*_t26 + _hc0[6]*_t27 + _hc0[6]*_t28 + _hc0[6]*_t29 - _hc0[6]*_t35 - _t33*(_hc0[18]*_hc2[1] + _hc0[6]*_hc2[4] + _hc0[6]*_t30));
  const double d2f_dxt_dxs0 = _hc0[10]*_t37 - _hc4[0]*(-_hc0[10]*_t26 + _hc0[10]*_t27 + _hc0[10]*_t28 + _hc0[10]*_t29 - _hc0[10]*_t35 - _hc0[19]*_t3 + _hc0[19]*_t4 - _t33*(_hc0[10]*_hc2[4] + _hc0[10]*_t30 + _hc0[19]*_hc2[1]));
  const double d2f_dxt2 = -_hc4[0]*(0.2e1*_hc0[15]*_t29 - _hc0[20]*_t3 + _hc0[20]*_t4 + _t10*_t38 + _t14*(_t23 * _t23) - _t38*_t9 + _t5*(_hc0[15]*_hc2[4] + _hc0[15]*_t31 + _hc0[20]*_hc2[1] + _hc2[5])) - 0.2e1*_hc4[1]*_t24 + _hc4[2]*_t2;
  const double df_dz = -_hc0[21]*_t8;
  const double d2f_dz_dt1 = -_hc4[0]*(-_hc0[22]*_t3 + _hc0[22]*_t4 + _hc0[22]*_t6 + _t10*_t39 + _t12*_t39 + _t13*_t39 + _t15*_t39 - _t39*_t9);
  const double d2f_dz_dt0 = -_hc4[0]*(-_hc0[23]*_t3 + _hc0[23]*_t4 + _hc0[23]*_t6 + _t10*_t40 + _t12*_t40 + _t13*_t40 + _t15*_t40 - _t40*_t9);
  const double d2f_dz_du1 = 0;
  const double d2f_dz_du0 = 0;
  const double d2f_dz_dxs1 = -_hc4[0]*(-_hc0[24]*_t3 + _hc0[24]*_t4 + _hc0[24]*_t6 + _t10*_t41 + _t12*_t41 + _t13*_t41 + _t15*_t41 - _t41*_t9);
  const double d2f_dz_dxs0 = -_hc4[0]*(-_hc0[25]*_t3 + _hc0[25]*_t4 + _hc0[25]*_t6 + _t10*_t42 + _t12*_t42 + _t13*_t42 + _t15*_t42 - _t42*_t9);
  const double d2f_dz_dxt = -_hc0[21]*_t43 - _hc4[0]*(-_hc0[21]*_t26 + _hc0[21]*_t27 + _hc0[21]*_t28 + _hc0[21]*_t29 + _hc0[21]*_t44 + _hc0[21]*_t45 - _hc0[26]*_t3 + _hc0[26]*_t4 + _hc0[26]*_t6);
  const double d2f_dz2 = -_hc4[0]*(-_hc0[27]*_t3 + _hc0[27]*_t4 + _hc0[27]*_t6 + _t10*_t46 + _t12*_t46 + _t13*_t46 + _t15*_t46 - _t46*_t9);
  const double df_drs = -_hc0[28]*_t8;
  const double d2f_drs_dt1 = -_hc4[0]*(-_hc0[29]*_t3 + _hc0[29]*_t4 + _hc0[29]*_t6 + _t10*_t47 + _t12*_t47 + _t13*_t47 + _t15*_t47 - _t47*_t9);
  const double d2f_drs_dt0 = -_hc4[0]*(-_hc0[30]*_t3 + _hc0[30]*_t4 + _hc0[30]*_t6 + _t10*_t48 + _t12*_t48 + _t13*_t48 + _t15*_t48 - _t48*_t9);
  const double d2f_drs_du1 = 0;
  const double d2f_drs_du0 = 0;
  const double d2f_drs_dxs1 = -_hc4[0]*(-_hc0[31]*_t3 + _hc0[31]*_t4 + _hc0[31]*_t6 + _t10*_t49 + _t12*_t49 + _t13*_t49 + _t15*_t49 - _t49*_t9);
  const double d2f_drs_dxs0 = -_hc4[0]*(-_hc0[32]*_t3 + _hc0[32]*_t4 + _hc0[32]*_t6 + _t10*_t50 + _t12*_t50 + _t13*_t50 + _t15*_t50 - _t50*_t9);
  const double d2f_drs_dxt = -_hc0[28]*_t43 - _hc4[0]*(-_hc0[28]*_t26 + _hc0[28]*_t27 + _hc0[28]*_t28 + _hc0[28]*_t29 + _hc0[28]*_t44 + _hc0[28]*_t45 - _hc0[33]*_t3 + _hc0[33]*_t4 + _hc0[33]*_t6);
  const double d2f_drs_dz = -_hc4[0]*(-_hc0[34]*_t3 + _hc0[34]*_t4 + _hc0[34]*_t6 + _t10*_t51 + _t12*_t51 + _t13*_t51 + _t15*_t51 - _t51*_t9);
  const double d2f_drs2 = -_hc4[0]*(-_hc0[35]*_t3 + _hc0[35]*_t4 + _hc0[35]*_t6 + _t10*_t52 + _t12*_t52 + _t13*_t52 + _t15*_t52 - _t52*_t9);

  out[0] = f;
  out[1] = df_dt1;
  out[2] = d2f_dt12;
  out[3] = df_dt0;
  out[4] = d2f_dt0_dt1;
  out[5] = d2f_dt02;
  out[6] = df_du1;
  out[7] = d2f_du1_dt1;
  out[8] = d2f_du1_dt0;
  out[9] = d2f_du12;
  out[10] = df_du0;
  out[11] = d2f_du0_dt1;
  out[12] = d2f_du0_dt0;
  out[13] = d2f_du0_du1;
  out[14] = d2f_du02;
  out[15] = df_dxs1;
  out[16] = d2f_dxs1_dt1;
  out[17] = d2f_dxs1_dt0;
  out[18] = d2f_dxs1_du1;
  out[19] = d2f_dxs1_du0;
  out[20] = d2f_dxs12;
  out[21] = df_dxs0;
  out[22] = d2f_dxs0_dt1;
  out[23] = d2f_dxs0_dt0;
  out[24] = d2f_dxs0_du1;
  out[25] = d2f_dxs0_du0;
  out[26] = d2f_dxs0_dxs1;
  out[27] = d2f_dxs02;
  out[28] = df_dxt;
  out[29] = d2f_dxt_dt1;
  out[30] = d2f_dxt_dt0;
  out[31] = d2f_dxt_du1;
  out[32] = d2f_dxt_du0;
  out[33] = d2f_dxt_dxs1;
  out[34] = d2f_dxt_dxs0;
  out[35] = d2f_dxt2;
  out[36] = df_dz;
  out[37] = d2f_dz_dt1;
  out[38] = d2f_dz_dt0;
  out[39] = d2f_dz_du1;
  out[40] = d2f_dz_du0;
  out[41] = d2f_dz_dxs1;
  out[42] = d2f_dz_dxs0;
  out[43] = d2f_dz_dxt;
  out[44] = d2f_dz2;
  out[45] = df_drs;
  out[46] = d2f_drs_dt1;
  out[47] = d2f_drs_dt0;
  out[48] = d2f_drs_du1;
  out[49] = d2f_drs_du0;
  out[50] = d2f_drs_dxs1;
  out[51] = d2f_drs_dxs0;
  out[52] = d2f_drs_dxt;
  out[53] = d2f_drs_dz;
  out[54] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc1[55];
  mscan_f(p, _t1, _hc0[0], 0, _t2, _t2, 0, 0, _t3, _t3, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t1, _hc0[0], _hc2);

  const double zk = _hc1[0]*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = M_CBRT2;
  const double _t7 = sqrt(gaa);
  const double _t8 = _t6*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10*ta;
  const double _t12 = _t11/(na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t16 = 0.10e2*_t11*_t5;
  const double _t17 = 0.8e1*_t8/na;
  double _hc1[55];
  mscan_f(p, _t4, _hc0[0], 0, _t9, _t9, 0, 0, _t12, _t12, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t4, _hc0[0], _hc2);
  const double _t14 = my_piecewise3(_t13, 0, _hc2[0]);
  const double _t15 = _hc1[0]*_t14;

  const double zk = _t15;
  const double dF_dna = _hc1[0]*na*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc2[3]*_t1*_t5) - 0.1e1 / 0.6e1*_t14*_t2*(_hc1[1]*_t16 + _hc1[15]*_t17 + _hc1[21]*_t17 + _hc1[3]*_t16 + _hc1[45]*_t1) + _t15;
  const double dF_dgaa = _t14*_t3*_t6*(_hc1[15] + _hc1[21])/_t7;
  const double dF_dla = 0;
  const double dF_dta = _t10*_t14*(_hc1[1] + _hc1[3])/(POW_1_3(na) * POW_1_3(na));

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
  mgga_x_mscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t3*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = M_CBRT2;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t12/(na * POW_1_3(na) * POW_1_3(na));
  const double _t14 = _t13*ta;
  const double _t15 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t22 = 0.10e2*ta;
  const double _t23 = _t22*_t9;
  const double _t25 = 0.8e1*_t7;
  const double _t26 = _t25*_t8;
  const double _t27 = _t26/na;
  const double _t31 = (0.1e1 / (_t7));
  const double _t36 = _t12/(POW_1_3(na) * POW_1_3(na));
  const double _t37 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t39 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t40 = _t12*_t39;
  const double _t41 = 0.160e3*_t40*ta;
  const double _t43 = 0.112e3*_t7/(na * na * na * POW_1_3(na));
  const double _t45 = _t12*_t23;
  const double _t47 = (0.1e1 / (na * na * na * na));
  const double _t48 = _t22*_t47;
  const double _t49 = _t12*_t48;
  const double _t50 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t52 = _t26*_t39;
  const double _t55 = 0.4e1*_t40;
  const double _t57 = 0.4e1*_t31*_t37;
  const double _t59 = _t31*_t48;
  const double _t61 = 0.5e1*_t50;
  const double _t62 = _t25*_t47;
  const double _t63 = _t22*_t8/(na * na * na * na * POW_1_3(na));
  const double _t64 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t65 = _t10/gaa;
  double _hc1[55];
  mscan_f(p, _t6, _hc0[0], 0, _t11, _t11, 0, 0, _t14, _t14, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t6, _hc0[0], _hc2);
  const double _t16 = my_piecewise3(_t15, 0, _hc2[0]);
  const double _t17 = _hc1[0]*_t16;
  const double _t18 = my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_hc2[3]*_t3*_t9);
  const double _t19 = _hc1[0]*_t18;
  const double _t20 = _hc1[45]*_t3;
  const double _t21 = _hc1[1]*_t12;
  const double _t24 = _hc1[3]*_t12;
  const double _t28 = _hc1[15]*_t27 + _hc1[21]*_t27 + _t20 + _t21*_t23 + _t23*_t24;
  const double _t29 = _t16*_t28;
  const double _t30 = _hc1[15] + _hc1[21];
  const double _t32 = _t16*_t31;
  const double _t33 = _t30*_t32;
  const double _t34 = _hc1[1] + _hc1[3];
  const double _t35 = _t16*_t34;
  const double _t38 = _t18*_t4;
  const double _t42 = _hc1[15]*_t8;
  const double _t44 = _hc1[21]*_t8;
  const double _t46 = _hc1[4]*_t45;
  const double _t51 = _hc1[26]*_t27;
  const double _t53 = _t16*na;
  const double _t54 = _hc1[20] + _hc1[26];
  const double _t56 = _hc1[26] + _hc1[27];
  const double _t58 = _hc1[16] + _hc1[22];
  const double _t60 = _hc1[17] + _hc1[23];
  const double _t66 = _t16*_t8;

  const double zk = _t17;
  const double dF_dna = _t17 + _t19*na - 0.1e1 / 0.6e1*_t29*_t4;
  const double dF_dgaa = _t33*_t5*_t8;
  const double dF_dla = 0;
  const double dF_dta = _t35*_t36;
  const double d2F_dna2 = _hc1[0]*na*my_piecewise3(_t15, 0, (0.1e1 / 0.18e2)*_t2*_t37*(0.4e1*_hc2[3]*_t1 + POW_1_3(0.18e2)*_hc2[5]*_t2*_t4)) + 0.2e1*_t19 - 0.1e1 / 0.3e1*_t28*_t38 - 0.1e1 / 0.3e1*_t29*_t9 + (0.1e1 / 0.36e2)*_t53*(_hc1[1]*_t41 + _hc1[3]*_t41 + 0.8e1*_t20*_t37 + _t3*_t50*(_hc1[46]*_t45 + _hc1[47]*_t45 + _hc1[50]*_t27 + _hc1[51]*_t27 + _hc1[54]*_t3) + _t42*_t43 + _t43*_t44 + _t49*(_hc1[16]*_t27 + _hc1[2]*_t45 + _hc1[22]*_t27 + _hc1[46]*_t3 + _t46) + _t49*(_hc1[17]*_t27 + _hc1[23]*_t27 + _hc1[47]*_t3 + _hc1[5]*_t45 + _t46) + _t52*(_hc1[16]*_t45 + _hc1[17]*_t45 + _hc1[20]*_t27 + _hc1[50]*_t3 + _t51) + _t52*(_hc1[22]*_t45 + _hc1[23]*_t45 + _hc1[27]*_t27 + _hc1[51]*_t3 + _t51));
  const double d2F_dna_dgaa = (0.1e1 / 0.2e1)*_t10*_t33 + (0.1e1 / 0.2e1)*_t30*_t31*_t38*_t8 - 0.1e1 / 0.6e1*_t53*(M_CBRT3*_t2*_t31*_t50*(_hc1[50] + _hc1[51]) + _t42*_t57 + _t44*_t57 + _t54*_t55 + _t55*_t56 + _t58*_t59 + _t59*_t60);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _t13*_t35 + _t18*_t34*_t36 - 0.1e1 / 0.3e1*_t53*(POW_1_3(0.6e1)*_t2*(_hc1[46] + _hc1[47])/(na * na * na) + _t21*_t61 + _t24*_t61 + _t62*(_hc1[16] + _hc1[17]) + _t62*(_hc1[22] + _hc1[23]) + _t63*(_hc1[2] + _hc1[4]) + _t63*(_hc1[4] + _hc1[5]));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t4*_t66*(_hc1[15]*_t64 + _hc1[21]*_t64 - _t54*_t65 - _t56*_t65);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t32*(_t58 + _t60)/(na * na);
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0.2e1*_t37*_t66*(_hc1[2] + 0.2e1*_hc1[4] + _hc1[5]);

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
  mgga_x_mscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mscan_params *)(p->params);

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
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t4 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t5 = _t1/POW_1_3(nb);
  const double _t6 = sqrt(gbb)/(nb * POW_1_3(nb));
  const double _t7 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  double _hc1[55];
  mscan_f(p, _t2, _hc0[0], 0, _t3, _t3, 0, 0, _t4, _t4, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t2, _hc0[0], _hc2);
  double _hc3[55];
  mscan_f(p, _t5, _hc0[0], 0, _t6, _t6, 0, 0, _t7, _t7, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t5, _hc0[0], _hc4);

  const double zk = (_hc1[0]*na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc2[0]) + _hc3[0]*nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc4[0]))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_mscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mscan_params *)(p->params);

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
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = (0.1e1 / (POW_1_3(nb)));
  const double _t10 = _t3*_t9;
  const double _t11 = sqrt(gbb);
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = _t11*_t12;
  const double _t14 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = -p->dens_threshold + na <= 0;
  const double _t18 = -p->dens_threshold + nb <= 0;
  const double _t21 = (0.1e1 / 0.6e1)*_t2;
  const double _t22 = 0.10e2*_t6*ta;
  const double _t23 = 0.8e1*_t5/na;
  const double _t25 = 0.10e2*_t12*tb;
  const double _t26 = 0.8e1*_t11/nb;
  double _hc1[55];
  mscan_f(p, _t4, _hc0[0], 0, _t7, _t7, 0, 0, _t8, _t8, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t4, _hc0[0], _hc2);
  double _hc3[55];
  mscan_f(p, _t10, _hc0[0], 0, _t13, _t13, 0, 0, _t14, _t14, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t10, _hc0[0], _hc4);
  const double _t16 = my_piecewise3(_t15, 0, _hc2[0]);
  const double _t17 = _hc1[0]*_t16;
  const double _t19 = my_piecewise3(_t18, 0, _hc4[0]);
  const double _t20 = _hc3[0]*_t19;
  const double _t24 = _t1*_t16;
  const double _t27 = _t19*_t9;

  const double zk = (_t17*na + _t20*nb)/(na + nb);
  const double dF_dna = _hc1[0]*na*my_piecewise3(_t15, 0, -_hc2[3]*_t21*_t6) + _t17 - 0.1e1 / 0.6e1*_t24*(_hc1[1]*_t22 + _hc1[15]*_t23 + _hc1[21]*_t23 + _hc1[3]*_t22 + _hc1[45]*_t2);
  const double dF_dnb = _hc3[0]*nb*my_piecewise3(_t18, 0, -_hc4[3]*_t12*_t21) + _t20 - 0.1e1 / 0.6e1*_t27*(_hc3[1]*_t25 + _hc3[15]*_t26 + _hc3[21]*_t26 + _hc3[3]*_t25 + _hc3[45]*_t2);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_t24*(_hc1[15] + _hc1[21])/_t5;
  const double dF_dgab = 0;
  const double dF_dgbb = (0.1e1 / 0.2e1)*_t27*(_hc3[15] + _hc3[21])/_t11;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t16*(_hc1[1] + _hc1[3])/(POW_1_3(na) * POW_1_3(na));
  const double dF_dtb = _t19*(_hc3[1] + _hc3[3])/(POW_1_3(nb) * POW_1_3(nb));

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
  mgga_x_mscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_mscan_params *)(p->params);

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
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = _t8*ta;
  const double _t10 = (0.1e1 / (POW_1_3(nb)));
  const double _t11 = _t10*_t3;
  const double _t12 = sqrt(gbb);
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t14 = _t12*_t13;
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t16 = _t15*tb;
  const double _t17 = -p->dens_threshold + na <= 0;
  const double _t20 = -p->dens_threshold + nb <= 0;
  const double _t23 = (0.1e1 / 0.6e1)*_t2;
  const double _t26 = 0.10e2*ta;
  const double _t27 = _t26*_t6;
  const double _t30 = 0.8e1/na;
  const double _t31 = _t30*_t5;
  const double _t36 = 0.10e2*tb;
  const double _t37 = _t13*_t36;
  const double _t40 = 0.8e1/nb;
  const double _t41 = _t12*_t40;
  const double _t45 = (0.1e1 / (_t5));
  const double _t48 = (0.1e1 / (_t12));
  const double _t50 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t53 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t56 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t57 = (0.1e1 / 0.36e2)*_t2;
  const double _t59 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t60 = 0.160e3*_t59*ta;
  const double _t61 = 0.112e3/(na * na * na * POW_1_3(na));
  const double _t62 = 0.8e1*_t56;
  const double _t64 = (0.1e1 / (na * na * na * na));
  const double _t65 = _t26*_t64;
  const double _t67 = 0.8e1*_t59;
  const double _t68 = _t5*_t67;
  const double _t69 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t70 = _t2*_t69;
  const double _t72 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t74 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t75 = 0.160e3*_t74*tb;
  const double _t76 = 0.112e3/(nb * nb * nb * POW_1_3(nb));
  const double _t77 = 0.8e1*_t72;
  const double _t79 = (0.1e1 / (nb * nb * nb * nb));
  const double _t80 = _t36*_t79;
  const double _t82 = 0.8e1*_t74;
  const double _t83 = _t12*_t82;
  const double _t84 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t85 = _t2*_t84;
  const double _t90 = _t45*_t62;
  const double _t92 = _t45*_t65;
  const double _t97 = _t48*_t77;
  const double _t99 = _t48*_t80;
  const double _t101 = 0.10e2*_t69;
  const double _t102 = _t26/(na * na * na * na * POW_1_3(na));
  const double _t103 = 0.8e1*_t5*_t64;
  const double _t104 = 0.10e2*_t84;
  const double _t105 = _t36/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t106 = 0.8e1*_t12*_t79;
  const double _t107 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t108 = _t6/gaa;
  const double _t109 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t110 = _t13/gbb;
  double _hc1[55];
  mscan_f(p, _t4, _hc0[0], 0, _t7, _t7, 0, 0, _t9, _t9, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t4, _hc0[0], _hc2);
  double _hc3[55];
  mscan_f(p, _t11, _hc0[0], 0, _t14, _t14, 0, 0, _t16, _t16, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t11, _hc0[0], _hc4);
  const double _t18 = my_piecewise3(_t17, 0, _hc2[0]);
  const double _t19 = _hc1[0]*_t18;
  const double _t21 = my_piecewise3(_t20, 0, _hc4[0]);
  const double _t22 = _hc3[0]*_t21;
  const double _t24 = my_piecewise3(_t17, 0, -_hc2[3]*_t23*_t6);
  const double _t25 = _hc1[0]*_t24;
  const double _t28 = _hc1[45]*_t2;
  const double _t29 = _hc1[15]*_t5;
  const double _t32 = _hc1[1]*_t27 + _hc1[21]*_t31 + _hc1[3]*_t27 + _t28 + _t29*_t30;
  const double _t33 = _t18*_t32;
  const double _t34 = my_piecewise3(_t20, 0, -_hc4[3]*_t13*_t23);
  const double _t35 = _hc3[0]*_t34;
  const double _t38 = _hc3[45]*_t2;
  const double _t39 = _hc3[15]*_t12;
  const double _t42 = _hc3[1]*_t37 + _hc3[21]*_t41 + _hc3[3]*_t37 + _t38 + _t39*_t40;
  const double _t43 = _t21*_t42;
  const double _t44 = _t1*_t18;
  const double _t46 = _t45*(_hc1[15] + _hc1[21]);
  const double _t47 = _t10*_t21;
  const double _t49 = _t48*(_hc3[15] + _hc3[21]);
  const double _t51 = _hc1[1] + _hc1[3];
  const double _t52 = _t18*_t51;
  const double _t54 = _hc3[1] + _hc3[3];
  const double _t55 = _t21*_t54;
  const double _t58 = _t1*_t24;
  const double _t63 = _hc1[4]*_t27;
  const double _t66 = _hc1[26]*_t31;
  const double _t71 = _t18*na;
  const double _t73 = _t10*_t34;
  const double _t78 = _hc3[4]*_t37;
  const double _t81 = _hc3[26]*_t41;
  const double _t86 = _t21*nb;
  const double _t87 = 0.6e1*_t46;
  const double _t88 = _hc1[20] + _hc1[26];
  const double _t89 = _hc1[26] + _hc1[27];
  const double _t91 = _hc1[16] + _hc1[22];
  const double _t93 = _hc1[17] + _hc1[23];
  const double _t94 = 0.6e1*_t49;
  const double _t95 = _hc3[20] + _hc3[26];
  const double _t96 = _hc3[26] + _hc3[27];
  const double _t98 = _hc3[16] + _hc3[22];
  const double _t100 = _hc3[17] + _hc3[23];

  const double zk = (_t19*na + _t22*nb)/(na + nb);
  const double dF_dna = -0.1e1 / 0.6e1*_t1*_t33 + _t19 + _t25*na;
  const double dF_dnb = -0.1e1 / 0.6e1*_t10*_t43 + _t22 + _t35*nb;
  const double dF_dgaa = (0.1e1 / 0.2e1)*_t44*_t46;
  const double dF_dgab = 0;
  const double dF_dgbb = (0.1e1 / 0.2e1)*_t47*_t49;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t50*_t52;
  const double dF_dtb = _t53*_t55;
  const double d2F_dna2 = _hc1[0]*na*my_piecewise3(_t17, 0, _t56*_t57*(0.8e1*_hc2[3] + _hc2[5]*_t1*_t2)) + 0.2e1*_t25 - 0.1e1 / 0.3e1*_t32*_t58 - 0.1e1 / 0.3e1*_t33*_t6 + (0.1e1 / 0.36e2)*_t71*(_hc1[1]*_t60 + _hc1[21]*_t5*_t61 + _hc1[3]*_t60 + _t28*_t62 + _t29*_t61 + _t65*(_hc1[16]*_t31 + _hc1[2]*_t27 + _hc1[22]*_t31 + _hc1[46]*_t2 + _t63) + _t65*(_hc1[17]*_t31 + _hc1[23]*_t31 + _hc1[47]*_t2 + _hc1[5]*_t27 + _t63) + _t68*(_hc1[16]*_t27 + _hc1[17]*_t27 + _hc1[20]*_t31 + _hc1[50]*_t2 + _t66) + _t68*(_hc1[22]*_t27 + _hc1[23]*_t27 + _hc1[27]*_t31 + _hc1[51]*_t2 + _t66) + _t70*(_hc1[46]*_t27 + _hc1[47]*_t27 + _hc1[50]*_t31 + _hc1[51]*_t31 + _hc1[54]*_t2));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc3[0]*nb*my_piecewise3(_t20, 0, _t57*_t72*(0.8e1*_hc4[3] + _hc4[5]*_t10*_t2)) - 0.1e1 / 0.3e1*_t13*_t43 + 0.2e1*_t35 - 0.1e1 / 0.3e1*_t42*_t73 + (0.1e1 / 0.36e2)*_t86*(_hc3[1]*_t75 + _hc3[21]*_t12*_t76 + _hc3[3]*_t75 + _t38*_t77 + _t39*_t76 + _t80*(_hc3[16]*_t41 + _hc3[2]*_t37 + _hc3[22]*_t41 + _hc3[46]*_t2 + _t78) + _t80*(_hc3[17]*_t41 + _hc3[23]*_t41 + _hc3[47]*_t2 + _hc3[5]*_t37 + _t78) + _t83*(_hc3[16]*_t37 + _hc3[17]*_t37 + _hc3[20]*_t41 + _hc3[50]*_t2 + _t81) + _t83*(_hc3[22]*_t37 + _hc3[23]*_t37 + _hc3[27]*_t41 + _hc3[51]*_t2 + _t81) + _t85*(_hc3[46]*_t37 + _hc3[47]*_t37 + _hc3[50]*_t41 + _hc3[51]*_t41 + _hc3[54]*_t2));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t18*_t6*_t87 + (0.1e1 / 0.12e2)*_t58*_t87 - 0.1e1 / 0.12e2*_t71*(_hc1[15]*_t90 + _hc1[21]*_t90 + _t45*_t70*(_hc1[50] + _hc1[51]) + _t67*_t88 + _t67*_t89 + _t91*_t92 + _t92*_t93);
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = (0.1e1 / 0.12e2)*_t13*_t21*_t94 + (0.1e1 / 0.12e2)*_t73*_t94 - 0.1e1 / 0.12e2*_t86*(_hc3[15]*_t97 + _hc3[21]*_t97 + _t100*_t99 + _t48*_t85*(_hc3[50] + _hc3[51]) + _t82*_t95 + _t82*_t96 + _t98*_t99);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t24*_t50*_t51 + _t52*_t8 - 0.1e1 / 0.6e1*_t71*(_hc1[1]*_t101 + _hc1[3]*_t101 + _t102*(_hc1[2] + _hc1[4]) + _t102*(_hc1[4] + _hc1[5]) + _t103*(_hc1[16] + _hc1[17]) + _t103*(_hc1[22] + _hc1[23]) + _t2*(_hc1[46] + _hc1[47])/(na * na * na));
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _t15*_t55 + _t34*_t53*_t54 - 0.1e1 / 0.6e1*_t86*(_hc3[1]*_t104 + _hc3[3]*_t104 + _t105*(_hc3[2] + _hc3[4]) + _t105*(_hc3[4] + _hc3[5]) + _t106*(_hc3[16] + _hc3[17]) + _t106*(_hc3[22] + _hc3[23]) + _t2*(_hc3[46] + _hc3[47])/(nb * nb * nb));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t44*(_hc1[15]*_t107 + _hc1[21]*_t107 - _t108*_t88 - _t108*_t89);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = -0.1e1 / 0.4e1*_t47*(_hc3[15]*_t109 + _hc3[21]*_t109 - _t110*_t95 - _t110*_t96);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.2e1)*_t18*_t45*(_t91 + _t93)/(na * na);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = (0.1e1 / 0.2e1)*_t21*_t48*(_t100 + _t98)/(nb * nb);
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t18*_t56*(_hc1[2] + 0.2e1*_hc1[4] + _hc1[5]);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t21*_t72*(_hc3[2] + 0.2e1*_hc3[4] + _hc3[5]);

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
