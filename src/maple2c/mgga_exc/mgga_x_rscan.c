/*
  Generated from python/mgga_exc/mgga_x_rscan.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_rscan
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
  mgga_x_rscan_params *params = (mgga_x_rscan_params *)(p->params);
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
  mgga_x_rscan_params *params = (mgga_x_rscan_params *)(p->params);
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

static inline void np53(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*((_t1/(rs * rs * rs)) * POW_1_3(_t1/(rs * rs * rs)) * POW_1_3(_t1/(rs * rs * rs)))/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t3 = _t2/_t1;
  const double _t4 = (0.1e1 / (rs));

  const double f = (0.3e1 / 0.32e2)*_t2;
  const double df_dz = (0.5e1 / 0.32e2)*_t3;
  const double d2f_dz2 = (0.5e1 / 0.48e2)*_t2/(_t1 * _t1);
  const double df_drs = -0.15e2 / 0.32e2*_t2*_t4;
  const double d2f_drs_dz = -0.25e2 / 0.32e2*_t3*_t4;
  const double d2f_drs2 = (0.45e2 / 0.16e2)*_t2/(rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void rscan_alpha0(const xc_func_type *p, double rs, double z, double x, double t, double *out) {
  mgga_x_rscan_params *params = (mgga_x_rscan_params *)(p->params);
  double _hc0[6];
  np53(p, rs, z, _hc0);
  const double _t1 = t - 0.1e1 / 0.8e1*(x * x);
  const double _t2 = _t1 > 0;
  const double _t3 = my_piecewise3(_t2, _t1, 0);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t5 = 0.3e1*_hc0[0]*_t4;
  const double _t6 = _t5 + 0.5e1*params->taur;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = 0.10e2*_t7;
  const double _t9 = _hc0[0]*_t8;
  const double _t10 = my_piecewise3(_t2, 0.1e1, 0);
  const double _t11 = _t9*my_piecewise3(_t2, 0, 0);
  const double _t12 = my_piecewise3(_t2, -0.1e1 / 0.4e1*x, 0);
  const double _t13 = _t3*_t8;
  const double _t14 = _t5*_t7;
  const double _t15 = 0.1e1 - _t14;
  const double _t16 = _hc0[1]*_t15;
  const double _t17 = _t16*_t8;
  const double _t18 = ((_hc0[1]) * (_hc0[1]));
  const double _t19 = 0.6e1*_t4*_t7;
  const double _t20 = 0.108e3*POW_1_3(0.6e1)*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc0[0]/(_t6 * _t6);
  const double _t21 = _hc0[3]*_t15;
  const double _t22 = _t21*_t8;
  const double _t23 = _hc0[1]*_hc0[3];
  const double _t24 = ((_hc0[3]) * (_hc0[3]));

  const double f = _t3*_t9;
  const double df_dt = _t10*_t9;
  const double d2f_dt2 = _t11;
  const double df_dx = _t12*_t9;
  const double d2f_dx_dt = _t11;
  const double d2f_dx2 = _t9*my_piecewise3(_t2, -0.1e1 / 0.4e1, 0);
  const double df_dz = _t13*_t16;
  const double d2f_dz_dt = _t10*_t17;
  const double d2f_dz_dx = _t12*_t17;
  const double d2f_dz2 = _t13*(-_hc0[2]*_t14 + _hc0[2] - _t18*_t19 + _t18*_t20);
  const double df_drs = _t13*_t21;
  const double d2f_drs_dt = _t10*_t22;
  const double d2f_drs_dx = _t12*_t22;
  const double d2f_drs_dz = _t13*(-_hc0[4]*_t14 + _hc0[4] - _t19*_t23 + _t20*_t23);
  const double d2f_drs2 = _t13*(-_hc0[5]*_t14 + _hc0[5] - _t19*_t24 + _t20*_t24);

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

static inline void rscan_alpha(const xc_func_type *p, double rs, double z, double x, double t, double *out) {
  mgga_x_rscan_params *params = (mgga_x_rscan_params *)(p->params);
  double _hc0[15];
  rscan_alpha0(p, rs, z, x, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = _t1 + params->alphar;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t3;
  const double _t5 = _t1*_t3;
  const double _t6 = _t5*(0.3e1 - 0.2e1*_t5);
  const double _t7 = 0.3e1*_hc0[0];
  const double _t8 = ((_hc0[1]) * (_hc0[1]));
  const double _t9 = 0.2e1*_t4;
  const double _t10 = 0.14e2*_t5;
  const double _t11 = 0.8e1*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))/(_t2 * _t2);
  const double _t12 = _hc0[0]*_t3;
  const double _t13 = 0.6e1*_hc0[1];
  const double _t14 = _hc0[1]*_hc0[3];
  const double _t15 = ((_hc0[3]) * (_hc0[3]));
  const double _t16 = _hc0[1]*_hc0[6];
  const double _t17 = 0.6e1*_hc0[3];
  const double _t18 = _hc0[3]*_hc0[6];
  const double _t19 = ((_hc0[6]) * (_hc0[6]));
  const double _t20 = _hc0[1]*_hc0[10];
  const double _t21 = _hc0[10]*_hc0[3];
  const double _t22 = _hc0[10]*_hc0[6];
  const double _t23 = ((_hc0[10]) * (_hc0[10]));

  const double f = _t4;
  const double df_dt = _hc0[1]*_t6;
  const double d2f_dt2 = _t12*(_hc0[2]*_t7 - _hc0[2]*_t9 - _t10*_t8 + _t11*_t8 + 0.6e1*_t8);
  const double df_dx = _hc0[3]*_t6;
  const double d2f_dx_dt = _t12*(_hc0[3]*_t13 + _hc0[4]*_t7 - _hc0[4]*_t9 - _t10*_t14 + _t11*_t14);
  const double d2f_dx2 = _t12*(_hc0[5]*_t7 - _hc0[5]*_t9 - _t10*_t15 + _t11*_t15 + 0.6e1*_t15);
  const double df_dz = _hc0[6]*_t6;
  const double d2f_dz_dt = _t12*(_hc0[6]*_t13 + _hc0[7]*_t7 - _hc0[7]*_t9 - _t10*_t16 + _t11*_t16);
  const double d2f_dz_dx = _t12*(_hc0[6]*_t17 + _hc0[8]*_t7 - _hc0[8]*_t9 - _t10*_t18 + _t11*_t18);
  const double d2f_dz2 = _t12*(_hc0[9]*_t7 - _hc0[9]*_t9 - _t10*_t19 + _t11*_t19 + 0.6e1*_t19);
  const double df_drs = _hc0[10]*_t6;
  const double d2f_drs_dt = _t12*(_hc0[10]*_t13 + _hc0[11]*_t7 - _hc0[11]*_t9 - _t10*_t20 + _t11*_t20);
  const double d2f_drs_dx = _t12*(_hc0[10]*_t17 + _hc0[12]*_t7 - _hc0[12]*_t9 - _t10*_t21 + _t11*_t21);
  const double d2f_drs_dz = _t12*(_hc0[13]*_t7 - _hc0[13]*_t9 - _t10*_t22 + _t11*_t22 + 0.6e1*_t22);
  const double d2f_drs2 = _t12*(_hc0[14]*_t7 - _hc0[14]*_t9 - _t10*_t23 + _t11*_t23 + 0.6e1*_t23);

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

static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {
  mgga_x_rscan_params *params = (mgga_x_rscan_params *)(p->params);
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

static inline void rscan_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {
  double _hc0[15];
  rscan_alpha(p, rs, z, x, t, _hc0);
  const double _t1 = _hc0[0] > 2.5;
  const double _t2 = _hc0[0] <= 2.5;
  const double _t3 = my_piecewise3(_t1, 2.5, _hc0[0]);
  const double _t4 = (_t3 * _t3);
  const double _t5 = (_t3 * _t3 * _t3);
  const double _t6 = (_t3 * _t3 * _t3 * _t3);
  const double _t7 = pow(_t3, 0.5e1);
  const double _t8 = pow(_t3, 0.6e1);
  const double _t12 = my_piecewise3(_t1, 0, _hc0[1]);
  const double _t13 = 0.88911099999999998*_t3;
  const double _t14 = 1.9892598031469999*_t4;
  const double _t15 = 4.4399902079849998*_t6;
  const double _t16 = 0.16230090325400001*_t8;
  const double _t17 = -_t13 - _t14 - _t15 - _t16 + 5.8051881779599999*_t5 + 1.4071736488740001*_t7 - 0.66700000000000004;
  const double _t18 = my_piecewise3(_t1, _hc0[1], 0);
  const double _t23 = ((_hc0[1]) * (_hc0[1]));
  const double _t29 = my_piecewise3(_t1, 0, _hc0[2]);
  const double _t30 = (_t12 * _t12);
  const double _t31 = 3.9785196062939998*_t3;
  const double _t32 = 17.759960831939999*_t5;
  const double _t33 = 0.97380541952400002*_t7;
  const double _t35 = my_piecewise3(_t1, 0, _hc0[3]);
  const double _t36 = my_piecewise3(_t1, _hc0[3], 0);
  const double _t44 = my_piecewise3(_t1, 0, _hc0[4]);
  const double _t45 = 0.88911099999999998*_t12;
  const double _t46 = _t12*_t35;
  const double _t50 = my_piecewise3(_t1, 0, _hc0[5]);
  const double _t51 = (_t35 * _t35);
  const double _t53 = my_piecewise3(_t1, 0, _hc0[6]);
  const double _t54 = my_piecewise3(_t1, _hc0[6], 0);
  const double _t57 = _hc0[1]*_hc0[6];
  const double _t59 = my_piecewise3(_t1, 0, _hc0[7]);
  const double _t60 = _t12*_t53;
  const double _t64 = my_piecewise3(_t1, 0, _hc0[8]);
  const double _t65 = 0.88911099999999998*_t35;
  const double _t66 = _t35*_t53;
  const double _t69 = ((_hc0[6]) * (_hc0[6]));
  const double _t70 = my_piecewise3(_t1, 0, _hc0[9]);
  const double _t71 = (_t53 * _t53);
  const double _t73 = my_piecewise3(_t1, 0, _hc0[10]);
  const double _t74 = my_piecewise3(_t1, _hc0[10], 0);
  const double _t77 = _hc0[1]*_hc0[10];
  const double _t79 = my_piecewise3(_t1, 0, _hc0[11]);
  const double _t80 = _t12*_t73;
  const double _t82 = my_piecewise3(_t1, 0, _hc0[12]);
  const double _t83 = _t35*_t73;
  const double _t85 = _hc0[10]*_hc0[6];
  const double _t86 = my_piecewise3(_t1, 0, _hc0[13]);
  const double _t87 = _t53*_t73;
  const double _t89 = ((_hc0[10]) * (_hc0[10]));
  const double _t90 = my_piecewise3(_t1, 0, _hc0[14]);
  const double _t91 = (_t73 * _t73);
  double _hc1[3];
  rscan_f_alpha_large(p, my_piecewise3(_t1, _hc0[0], 2.5), _hc1);
  double _hc2[6];
  scan_y(p, x, _hc0[0], _hc2);
  double _hc3[3];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[3];
  scan_gx(p, x, _hc4);
  const double _t9 = my_piecewise3(_t2, -0.023185843322000001*pow(_t3, 0.7e1) - 0.66700000000000004*_t3 - 0.44455549999999999*_t4 - 0.66308660104899997*_t5 + 1.45129704449*_t6 - 0.88799804159700002*_t7 + 0.234528941479*_t8 + 0.1e1, _hc1[0]);
  const double _t10 = _t9 - 0.1e1;
  const double _t11 = _hc3[0]*_t10 - 1.1739999999999999*_t9;
  const double _t19 = my_piecewise3(_t2, _t12*_t17, _hc1[1]*_t18);
  const double _t20 = _hc3[1]*_t10;
  const double _t21 = _hc2[1]*_t20;
  const double _t22 = _hc0[1]*_t21 + _hc3[0]*_t19 - 1.1739999999999999*_t19;
  const double _t24 = _hc2[2]*_t20;
  const double _t25 = _hc2[1]*_hc3[1];
  const double _t26 = _hc0[1]*_t25;
  const double _t27 = _hc3[2]*_t10;
  const double _t28 = ((_hc2[1]) * (_hc2[1]))*_t27;
  const double _t34 = my_piecewise3(_t2, -_t13*_t29 - _t14*_t29 - _t15*_t29 - _t16*_t29 + 5.8051881779599999*_t29*_t5 + 1.4071736488740001*_t29*_t7 - 0.66700000000000004*_t29 - _t30*_t31 - _t30*_t32 - _t30*_t33 + 17.415564533880001*_t30*_t4 + 7.0358682443700005*_t30*_t6 - 0.88911099999999998*_t30, _hc1[1]*my_piecewise3(_t1, _hc0[2], 0) + _hc1[2]*(_t18 * _t18));
  const double _t37 = my_piecewise3(_t2, _t17*_t35, _hc1[1]*_t36);
  const double _t38 = _hc0[3]*_hc2[1] + _hc2[3];
  const double _t39 = _hc3[1]*_t38;
  const double _t40 = _hc3[0]*_t37 + _t10*_t39 - 1.1739999999999999*_t37;
  const double _t41 = -_t10;
  const double _t42 = _hc2[1]*_t38;
  const double _t43 = _hc0[3]*_hc2[2];
  const double _t47 = _hc1[2]*_t18;
  const double _t48 = my_piecewise3(_t2, 17.415564533880001*_t12*_t35*_t4 + 7.0358682443700005*_t12*_t35*_t6 - _t13*_t44 - _t14*_t44 - _t15*_t44 - _t16*_t44 - _t31*_t46 - _t32*_t46 - _t33*_t46 - _t35*_t45 + 5.8051881779599999*_t44*_t5 + 1.4071736488740001*_t44*_t7 - 0.66700000000000004*_t44, _hc1[1]*my_piecewise3(_t1, _hc0[4], 0) + _t36*_t47);
  const double _t49 = _hc2[4] + _t43;
  const double _t52 = my_piecewise3(_t2, -_t13*_t50 - _t14*_t50 - _t15*_t50 - _t16*_t50 - _t31*_t51 - _t32*_t51 - _t33*_t51 + 17.415564533880001*_t4*_t51 + 5.8051881779599999*_t5*_t50 + 1.4071736488740001*_t50*_t7 - 0.66700000000000004*_t50 + 7.0358682443700005*_t51*_t6 - 0.88911099999999998*_t51, _hc1[1]*my_piecewise3(_t1, _hc0[5], 0) + _hc1[2]*(_t36 * _t36));
  const double _t55 = my_piecewise3(_t2, _t17*_t53, _hc1[1]*_t54);
  const double _t56 = _hc0[6]*_t21 + _hc3[0]*_t55 - 1.1739999999999999*_t55;
  const double _t58 = _hc0[6]*_t25;
  const double _t61 = my_piecewise3(_t2, 17.415564533880001*_t12*_t4*_t53 + 7.0358682443700005*_t12*_t53*_t6 - _t13*_t59 - _t14*_t59 - _t15*_t59 - _t16*_t59 - _t31*_t60 - _t32*_t60 - _t33*_t60 - _t45*_t53 + 5.8051881779599999*_t5*_t59 + 1.4071736488740001*_t59*_t7 - 0.66700000000000004*_t59, _hc1[1]*my_piecewise3(_t1, _hc0[7], 0) + _t47*_t54);
  const double _t62 = _t20*_t49;
  const double _t63 = _t27*_t42;
  const double _t67 = _hc1[2]*_t36;
  const double _t68 = my_piecewise3(_t2, -_t13*_t64 - _t14*_t64 - _t15*_t64 - _t16*_t64 - _t31*_t66 - _t32*_t66 - _t33*_t66 + 17.415564533880001*_t35*_t4*_t53 + 7.0358682443700005*_t35*_t53*_t6 + 5.8051881779599999*_t5*_t64 - _t53*_t65 + 1.4071736488740001*_t64*_t7 - 0.66700000000000004*_t64, _hc1[1]*my_piecewise3(_t1, _hc0[8], 0) + _t54*_t67);
  const double _t72 = my_piecewise3(_t2, -_t13*_t70 - _t14*_t70 - _t15*_t70 - _t16*_t70 - _t31*_t71 - _t32*_t71 - _t33*_t71 + 17.415564533880001*_t4*_t71 + 5.8051881779599999*_t5*_t70 + 7.0358682443700005*_t6*_t71 + 1.4071736488740001*_t7*_t70 - 0.66700000000000004*_t70 - 0.88911099999999998*_t71, _hc1[1]*my_piecewise3(_t1, _hc0[9], 0) + _hc1[2]*(_t54 * _t54));
  const double _t75 = my_piecewise3(_t2, _t17*_t73, _hc1[1]*_t74);
  const double _t76 = _hc0[10]*_t21 + _hc3[0]*_t75 - 1.1739999999999999*_t75;
  const double _t78 = _hc0[10]*_t25;
  const double _t81 = my_piecewise3(_t2, 17.415564533880001*_t12*_t4*_t73 + 7.0358682443700005*_t12*_t6*_t73 - _t13*_t79 - _t14*_t79 - _t15*_t79 - _t16*_t79 - _t31*_t80 - _t32*_t80 - _t33*_t80 - _t45*_t73 + 5.8051881779599999*_t5*_t79 + 1.4071736488740001*_t7*_t79 - 0.66700000000000004*_t79, _hc1[1]*my_piecewise3(_t1, _hc0[11], 0) + _t47*_t74);
  const double _t84 = my_piecewise3(_t2, -_t13*_t82 - _t14*_t82 - _t15*_t82 - _t16*_t82 - _t31*_t83 - _t32*_t83 - _t33*_t83 + 17.415564533880001*_t35*_t4*_t73 + 7.0358682443700005*_t35*_t6*_t73 + 5.8051881779599999*_t5*_t82 - _t65*_t73 + 1.4071736488740001*_t7*_t82 - 0.66700000000000004*_t82, _hc1[1]*my_piecewise3(_t1, _hc0[12], 0) + _t67*_t74);
  const double _t88 = my_piecewise3(_t2, -_t13*_t86 - _t14*_t86 - _t15*_t86 - _t16*_t86 - _t31*_t87 - _t32*_t87 - _t33*_t87 + 17.415564533880001*_t4*_t53*_t73 + 5.8051881779599999*_t5*_t86 + 7.0358682443700005*_t53*_t6*_t73 + 1.4071736488740001*_t7*_t86 - 0.66700000000000004*_t86 - 0.88911099999999998*_t87, _hc1[1]*my_piecewise3(_t1, _hc0[13], 0) + _hc1[2]*_t54*_t74);
  const double _t92 = my_piecewise3(_t2, -_t13*_t90 - _t14*_t90 - _t15*_t90 - _t16*_t90 - _t31*_t91 - _t32*_t91 - _t33*_t91 + 17.415564533880001*_t4*_t91 + 5.8051881779599999*_t5*_t90 + 7.0358682443700005*_t6*_t91 + 1.4071736488740001*_t7*_t90 - 0.66700000000000004*_t90 - 0.88911099999999998*_t91, _hc1[1]*my_piecewise3(_t1, _hc0[14], 0) + _hc1[2]*(_t74 * _t74));

  const double f = -_hc4[0]*_t11;
  const double df_dt = -_hc4[0]*_t22;
  const double d2f_dt2 = -_hc4[0]*(_hc0[2]*_t21 + _hc3[0]*_t34 + 0.2e1*_t19*_t26 + _t23*_t24 + _t23*_t28 - 1.1739999999999999*_t34);
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = -_hc4[0]*_t40 - _hc4[1]*_t11;
  const double d2f_dx_dt = -_hc4[0]*(-_hc0[1]*_hc3[2]*_t41*_t42 + _hc3[0]*_t48 - _hc3[1]*_t41*(_hc0[1]*_hc2[4] + _hc0[1]*_t43 + _hc0[4]*_hc2[1]) + _t19*_t39 + _t26*_t37 - 1.1739999999999999*_t48) - _hc4[1]*_t22;
  const double d2f_dx_du = 0;
  const double d2f_dx2 = -_hc4[0]*(_hc3[0]*_t52 + _t20*(_hc0[3]*_hc2[4] + _hc0[3]*_t49 + _hc0[5]*_hc2[1] + _hc2[5]) + _t27*(_t38 * _t38) + 0.2e1*_t37*_t39 - 1.1739999999999999*_t52) - 0.2e1*_hc4[1]*_t40 - _hc4[2]*_t11;
  const double df_dz = -_hc4[0]*_t56;
  const double d2f_dz_dt = -_hc4[0]*(_hc0[7]*_t21 + _hc3[0]*_t61 + _t19*_t58 + _t24*_t57 + _t26*_t55 + _t28*_t57 - 1.1739999999999999*_t61);
  const double d2f_dz_du = 0;
  const double d2f_dz_dx = -_hc4[0]*(_hc0[6]*_t62 + _hc0[6]*_t63 + _hc0[8]*_t21 + _hc3[0]*_t68 + _t37*_t58 + _t39*_t55 - 1.1739999999999999*_t68) - _hc4[1]*_t56;
  const double d2f_dz2 = -_hc4[0]*(_hc0[9]*_t21 + _hc3[0]*_t72 + _t24*_t69 + _t28*_t69 + 0.2e1*_t55*_t58 - 1.1739999999999999*_t72);
  const double df_drs = -_hc4[0]*_t76;
  const double d2f_drs_dt = -_hc4[0]*(_hc0[11]*_t21 + _hc3[0]*_t81 + _t19*_t78 + _t24*_t77 + _t26*_t75 + _t28*_t77 - 1.1739999999999999*_t81);
  const double d2f_drs_du = 0;
  const double d2f_drs_dx = -_hc4[0]*(_hc0[10]*_t62 + _hc0[10]*_t63 + _hc0[12]*_t21 + _hc3[0]*_t84 + _t37*_t78 + _t39*_t75 - 1.1739999999999999*_t84) - _hc4[1]*_t76;
  const double d2f_drs_dz = -_hc4[0]*(_hc0[13]*_t21 + _hc3[0]*_t88 + _t24*_t85 + _t28*_t85 + _t55*_t78 + _t58*_t75 - 1.1739999999999999*_t88);
  const double d2f_drs2 = -_hc4[0]*(_hc0[14]*_t21 + _hc3[0]*_t92 + _t24*_t89 + _t28*_t89 + 0.2e1*_t75*_t78 - 1.1739999999999999*_t92);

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
  mgga_x_rscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc1[6];
  lda_x_spin(p, _t1, _hc0[0], _hc1);
  double _hc2[21];
  rscan_f(p, _t1, _hc0[0], M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_rscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1/POW_1_3(na);
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = M_CBRT2;
  const double _t5 = sqrt(gaa);
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t11 = 0.2e1*na;
  double _hc1[6];
  lda_x_spin(p, _t2, _hc0[0], _hc1);
  double _hc2[21];
  rscan_f(p, _t2, _hc0[0], _t3*_t6, 0, _t8*ta, _hc2);
  const double _t10 = my_piecewise3(_t9, 0, _hc1[0]*_hc2[0]);

  const double zk = 0.2e1*_t10;
  const double dF_dna = 0.2e1*_t10 + 0.2e1*na*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t3*(_hc1[0]*(0.10e2*_hc2[1]*_t3*_t7*ta + _hc2[15]*_t1 + 0.8e1*_hc2[6]*_t6/na) + _hc1[3]*_hc2[0]*_t1));
  const double dF_dgaa = _t11*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[6]*_t3*_t4/_t5);
  const double dF_dla = _t11*my_piecewise3(_t9, 0, 0);
  const double dF_dta = _t11*my_piecewise3(_t9, 0, _hc1[0]*_hc2[1]*_t8);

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
  mgga_x_rscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = sqrt(gaa);
  const double _t5 = M_CBRT2;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8/(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t16 = 0.10e2*ta;
  const double _t17 = _t16*_t6;
  const double _t18 = 0.8e1*_t4;
  const double _t19 = _t5/na;
  const double _t20 = _t18*_t19;
  const double _t23 = (0.1e1 / (_t4));
  const double _t26 = 0.2e1*na;
  const double _t27 = my_piecewise3(_t10, 0, 0);
  const double _t28 = _t26*_t27;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = 0.8e1/(na * na * POW_1_3(na));
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t33 = _t32*_t8;
  const double _t34 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t36 = (0.1e1 / (na * na * na * na));
  const double _t37 = _t17*_t8;
  const double _t39 = POW_1_3(0.12e2)*_t1*_t23*_t30;
  const double _t41 = (0.1e1 / (na * na * na));
  const double _t42 = M_CBRT3*_t1*_t41;
  double _hc1[6];
  lda_x_spin(p, _t3, _hc0[0], _hc1);
  double _hc2[21];
  rscan_f(p, _t3, _hc0[0], _t4*_t7, 0, _t9*ta, _hc2);
  const double _t11 = my_piecewise3(_t10, 0, _hc1[0]*_hc2[0]);
  const double _t12 = _hc1[3]*_t2;
  const double _t13 = _hc2[0]*_t12;
  const double _t14 = _hc2[15]*_t2;
  const double _t15 = _hc2[1]*_t8;
  const double _t21 = _hc2[6]*_t20 + _t14 + _t15*_t17;
  const double _t22 = my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_t6*(_hc1[0]*_t21 + _t13));
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = my_piecewise3(_t10, 0, (0.1e1 / 0.2e1)*_hc2[6]*_t24*_t7);
  const double _t29 = my_piecewise3(_t10, 0, _hc1[0]*_hc2[1]*_t9);
  const double _t35 = _hc2[6]*_t5;
  const double _t38 = 0.8e1*_hc2[9];
  const double _t40 = _hc2[7]*_t36;
  const double _t43 = _hc2[2]*_t5;

  const double zk = 0.2e1*_t11;
  const double dF_dna = 0.2e1*_t11 + 0.2e1*_t22*na;
  const double dF_dgaa = _t25*_t26;
  const double dF_dla = _t28;
  const double dF_dta = _t26*_t29;
  const double d2F_dna2 = 0.4e1*_t22 + 0.2e1*na*my_piecewise3(_t10, 0, (0.1e1 / 0.36e2)*_hc1[0]*(0.160e3*_hc2[1]*_t33*ta + _t14*_t31 + _t16*_t36*_t8*(_hc2[16]*_t2 + _hc2[2]*_t37 + _hc2[7]*_t20) + _t18*_t32*_t5*(_hc2[18]*_t2 + _hc2[7]*_t37 + _t19*_t38*_t4) + _t2*_t30*(_hc2[16]*_t37 + _hc2[18]*_t20 + _hc2[20]*_t2) + 0.112e3*_t34*_t35*_t4) + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[5]*_hc2[0]*_t30/(M_CBRTPI * M_CBRTPI) + (0.1e1 / 0.18e2)*_t12*_t21*_t30 + (0.1e1 / 0.36e2)*_t13*_t31);
  const double d2F_dna_dgaa = 0.2e1*_t25 + 0.2e1*na*my_piecewise3(_t10, 0, -0.1e1 / 0.12e2*_hc1[0]*(_hc2[18]*_t39 + _t23*_t31*_t35 + 0.20e2*_t23*_t40*ta + _t33*_t38) - 0.1e1 / 0.12e2*_hc1[3]*_hc2[6]*_t39);
  const double d2F_dna_dla = 0.2e1*_t27*(na + 0.1e1);
  const double d2F_dna_dta = 0.2e1*_t29 + 0.2e1*na*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*_hc1[0]*(_hc2[16]*_t42 + 0.5e1*_t15*_t30 + _t16*_t43/(na * na * na * na * POW_1_3(na)) + _t18*_t40) - 0.1e1 / 0.3e1*_hc1[3]*_hc2[1]*_t42);
  const double d2F_dgaa2 = _t26*my_piecewise3(_t10, 0, (0.1e1 / 0.4e1)*_hc1[0]*_t7*(-_hc2[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[9]*_t5*_t6/gaa));
  const double d2F_dgaa_dla = _t28;
  const double d2F_dgaa_dta = _t26*my_piecewise3(_t10, 0, _hc2[7]*_t24*_t41);
  const double d2F_dla2 = _t28;
  const double d2F_dla_dta = _t28;
  const double d2F_dta2 = _t26*my_piecewise3(_t10, 0, 0.2e1*_hc1[0]*_t34*_t43);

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
  mgga_x_rscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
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
  rscan_f(p, _t4, _hc0[0], sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[3];
  z_thr(p, -_t3, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t4, _hc3[0], _hc4);
  double _hc5[21];
  rscan_f(p, _t4, _hc3[0], sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc5);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc4[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_rscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5/POW_1_3(_t2);
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t14 = -_t1 - p->dens_threshold <= 0;
  const double _t16 = _t5/(_t2 * POW_1_3(_t2));
  const double _t18 = _t4 - 0.1e1;
  const double _t19 = 0.6e1*_t3;
  const double _t28 = _t4 + 0.1e1;
  double _hc0[3];
  z_thr(p, _t4, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t6, _hc0[0], _hc1);
  double _hc2[21];
  rscan_f(p, _t6, _hc0[0], _t7*_t8, 0, _t9*ta, _hc2);
  double _hc3[3];
  z_thr(p, -_t4, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t6, _hc3[0], _hc4);
  double _hc5[21];
  rscan_f(p, _t6, _hc3[0], _t10*_t11, 0, _t12*tb, _hc5);
  const double _t15 = my_piecewise3(_t13, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t14, 0, _hc4[0]*_hc5[0]);
  const double _t17 = _hc5[15]*_t16;
  const double _t20 = _hc3[1]*_t19;
  const double _t21 = _t18*_t20;
  const double _t22 = -_hc4[3]*_t16;
  const double _t23 = _hc1[3]*_t16;
  const double _t24 = _hc0[1]*_t19;
  const double _t25 = _hc1[1]*_t24;
  const double _t26 = _hc2[15]*_t16;
  const double _t27 = _hc2[10]*_t24;
  const double _t29 = _t20*_t28;

  const double zk = _t15;
  const double dF_dna = _t15 + _t2*(my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc1[0]*(0.10e2*_hc2[1]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.8e1*_hc2[6]*_t7/(na * na * POW_1_3(na)) + _t18*_t27 + _t26) - 0.1e1 / 0.6e1*_hc2[0]*(_t18*_t25 + _t23)) + my_piecewise3(_t14, 0, (0.1e1 / 0.6e1)*_hc4[0]*(_hc5[10]*_t21 - _t17) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[1]*_t21 + _t22)));
  const double dF_dnb = _t15 + _t2*(my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc1[0]*(_t26 + _t27*_t28) - 0.1e1 / 0.6e1*_hc2[0]*(_t23 + _t25*_t28)) + my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc4[0]*(0.10e2*_hc5[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _hc5[10]*_t29 + 0.8e1*_hc5[6]*_t10/(nb * nb * POW_1_3(nb)) + _t17) + (0.1e1 / 0.6e1)*_hc5[0]*(_hc4[1]*_t29 + _t22)));
  const double dF_dgaa = _t2*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[6]*_t8/_t7);
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc4[0]*_hc5[6]*_t11/_t10);
  const double dF_dla = _t2*my_piecewise3(_t13, 0, 0);
  const double dF_dlb = _t2*my_piecewise3(_t14, 0, 0);
  const double dF_dta = _t2*my_piecewise3(_t13, 0, _hc1[0]*_hc2[1]*_t9);
  const double dF_dtb = _t2*my_piecewise3(_t14, 0, _hc4[0]*_hc5[1]*_t12);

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
  mgga_x_rscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rscan_params *)(p->params);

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
  const double _t17 = _t6/(_t3 * POW_1_3(_t3));
  const double _t19 = _t5 - 0.1e1;
  const double _t20 = 0.6e1*_t4;
  const double _t21 = _t19*_t20;
  const double _t30 = -_t19;
  const double _t34 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t35 = _t34*_t8;
  const double _t36 = 0.8e1*_t35;
  const double _t37 = 0.10e2/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t42 = _t5 + 0.1e1;
  const double _t44 = _t20*_t42;
  const double _t49 = 0.10e2/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t51 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t52 = _t11*_t51;
  const double _t53 = 0.8e1*_t52;
  const double _t57 = (0.1e1 / (_t8));
  const double _t62 = (0.1e1 / (_t11));
  const double _t63 = _t12*_t62;
  const double _t66 = my_piecewise3(_t14, 0, 0);
  const double _t67 = _t3*_t66;
  const double _t68 = my_piecewise3(_t15, 0, 0);
  const double _t69 = _t3*_t68;
  const double _t73 = 0.8e1*_t6/(_t3 * _t3 * POW_1_3(_t3));
  const double _t75 = (0.1e1 / (_t3 * _t3));
  const double _t76 = _t19*_t75;
  const double _t77 = 0.72e2*_t76;
  const double _t79 = 0.36e2*_t75;
  const double _t80 = (_t19 * _t19)*_t79;
  const double _t93 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t94 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t97 = _t37*ta;
  const double _t103 = _t2/(_t3 * _t3 * _t3);
  const double _t104 = 0.72e2*_t103;
  const double _t107 = _t19*_t42*_t79;
  const double _t110 = _t49*tb;
  const double _t121 = (_t42 * _t42)*_t79;
  const double _t123 = _t42*_t75;
  const double _t124 = 0.72e2*_t123;
  const double _t132 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t133 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t135 = 0.10e2*ta;
  const double _t136 = _t57*_t9;
  const double _t139 = 0.10e2*tb;
  const double _t140 = _t3 + 0.1e1;
  const double _t141 = _t140*_t66;
  const double _t142 = _t140*_t68;
  double _hc0[3];
  z_thr(p, _t5, _hc0);
  double _hc1[6];
  lda_x_spin(p, _t7, _hc0[0], _hc1);
  double _hc2[21];
  rscan_f(p, _t7, _hc0[0], _t8*_t9, 0, _t10*ta, _hc2);
  double _hc3[3];
  z_thr(p, -_t5, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t7, _hc3[0], _hc4);
  double _hc5[21];
  rscan_f(p, _t7, _hc3[0], _t11*_t12, 0, _t13*tb, _hc5);
  const double _t16 = my_piecewise3(_t14, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t15, 0, _hc4[0]*_hc5[0]);
  const double _t18 = _hc5[15]*_t17;
  const double _t22 = _hc3[1]*_t21;
  const double _t23 = _hc5[10]*_t22 - _t18;
  const double _t24 = -_hc4[3]*_t17;
  const double _t25 = _hc4[1]*_t22 + _t24;
  const double _t26 = my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_hc4[0]*_t23 + (0.1e1 / 0.6e1)*_hc5[0]*_t25);
  const double _t27 = _hc1[3]*_t17;
  const double _t28 = _hc0[1]*_hc1[1];
  const double _t29 = _t21*_t28 + _t27;
  const double _t31 = _hc0[1]*_hc2[10];
  const double _t32 = _t20*_t31;
  const double _t33 = _hc2[15]*_t17;
  const double _t38 = _hc2[1]*_t37;
  const double _t39 = _hc2[6]*_t36 + _t33 + _t38*ta;
  const double _t40 = my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc1[0]*(-_t30*_t32 + _t39) - 0.1e1 / 0.6e1*_hc2[0]*_t29);
  const double _t41 = _t26 + _t40;
  const double _t43 = _t32*_t42 + _t33;
  const double _t45 = _t27 + _t28*_t44;
  const double _t46 = my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc1[0]*_t43 - 0.1e1 / 0.6e1*_hc2[0]*_t45);
  const double _t47 = _hc3[1]*_t44;
  const double _t48 = _hc4[1]*_t47 + _t24;
  const double _t50 = _hc5[1]*_t49;
  const double _t54 = -_hc5[10]*_t47 + _hc5[6]*_t53 + _t18 + _t50*tb;
  const double _t55 = my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_hc4[0]*_t54 + (0.1e1 / 0.6e1)*_hc5[0]*_t48);
  const double _t56 = _t46 + _t55;
  const double _t58 = _hc2[6]*_t57;
  const double _t59 = _t58*_t9;
  const double _t60 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t61 = my_piecewise3(_t14, 0, _t59*_t60);
  const double _t64 = (0.1e1 / 0.2e1)*_hc4[0];
  const double _t65 = my_piecewise3(_t15, 0, _hc5[6]*_t63*_t64);
  const double _t70 = _hc2[1]*_t10;
  const double _t71 = my_piecewise3(_t14, 0, _hc1[0]*_t70);
  const double _t72 = my_piecewise3(_t15, 0, _hc4[0]*_hc5[1]*_t13);
  const double _t74 = _hc5[15]*_t73;
  const double _t78 = _hc3[1]*_t77;
  const double _t81 = _hc3[2]*_t80;
  const double _t82 = _hc5[20]*_t17;
  const double _t83 = _hc5[19]*_t17;
  const double _t84 = _hc4[3]*_t73;
  const double _t85 = -_hc4[5]*_t17;
  const double _t86 = -_hc4[4]*_t17;
  const double _t87 = _t19*_t32 + _t39;
  const double _t88 = _hc1[3]*_t73;
  const double _t89 = _hc0[2]*_t80;
  const double _t90 = _hc1[5]*_t17;
  const double _t91 = _hc0[1]*_t21;
  const double _t92 = _hc1[4]*_t17;
  const double _t95 = _hc2[15]*_t73;
  const double _t96 = 0.72e2*_t31;
  const double _t98 = _hc2[16]*_t17;
  const double _t99 = 0.8e1*_hc2[9];
  const double _t100 = _hc2[18]*_t17;
  const double _t101 = _hc2[20]*_t17;
  const double _t102 = _hc2[19]*_t17;
  const double _t105 = _hc3[1]*_t104;
  const double _t106 = _hc4[2]*_t47 + _t86;
  const double _t108 = _hc3[2]*_t107;
  const double _t109 = -_t17*(_hc4[4]*_t47 + _t85) + _t84;
  const double _t111 = _hc5[11]*_t110 + _hc5[13]*_t53 - _hc5[14]*_t47 + _t83;
  const double _t112 = _t17*(_hc5[16]*_t110 + _hc5[18]*_t53 - _hc5[19]*_t47 + _t82) + _t74;
  const double _t113 = _hc0[1]*_t44;
  const double _t114 = _hc1[2]*_t113 + _t92;
  const double _t115 = _hc0[2]*_t107;
  const double _t116 = _t17*(_hc1[4]*_t113 + _t90) + _t88;
  const double _t117 = _hc2[13]*_t113 + _t100;
  const double _t118 = _hc2[11]*_t113 + _t98;
  const double _t119 = _hc2[14]*_t113 + _t102;
  const double _t120 = _t17*(_hc2[19]*_t113 + _t101) + _t95;
  const double _t122 = _hc0[2]*_t121;
  const double _t125 = _hc3[1]*_t124;
  const double _t126 = _hc3[2]*_t121;
  const double _t127 = 0.8e1*_hc5[9];
  const double _t128 = _hc5[18]*_t17;
  const double _t129 = _hc5[13]*_t47;
  const double _t130 = _hc5[16]*_t17;
  const double _t131 = _hc5[11]*_t47;
  const double _t134 = _hc2[7]/(na * na * na * na);
  const double _t137 = _hc0[1]*_t20*_t30;
  const double _t138 = _hc5[7]/(nb * nb * nb * nb);

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*_t41;
  const double dF_dnb = _t16 + _t3*_t56;
  const double dF_dgaa = _t3*_t61;
  const double dF_dgab = 0;
  const double dF_dgbb = _t3*_t65;
  const double dF_dla = _t67;
  const double dF_dlb = _t69;
  const double dF_dta = _t3*_t71;
  const double dF_dtb = _t3*_t72;
  const double d2F_dna2 = 0.2e1*_t26 + _t3*(my_piecewise3(_t14, 0, (0.1e1 / 0.36e2)*_hc1[0]*(0.160e3*_hc2[1]*_t93*ta + _hc2[10]*_t89 + 0.112e3*_hc2[6]*_t8*_t94 + _t17*(_hc2[16]*_t97 + _hc2[18]*_t36 + _hc2[19]*_t91 + _t101) + _t36*(_hc2[13]*_t91 + _hc2[7]*_t97 + _t100 + _t35*_t99) + _t76*_t96 + _t91*(_hc2[11]*_t97 + _hc2[13]*_t36 + _hc2[14]*_t91 + _t102) + _t95 + _t97*(_hc2[11]*_t91 + _hc2[2]*_t97 + _hc2[7]*_t36 + _t98)) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[1]*_t89 + _t17*(_hc1[4]*_t91 + _t90) + _t28*_t77 + _t88 + _t91*(_hc1[2]*_t91 + _t92)) + (0.1e1 / 0.18e2)*_t29*_t87) + my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_hc4[0]*(-_hc5[10]*_t78 + _hc5[10]*_t81 - _t17*(_hc5[19]*_t22 - _t82) + _t22*(_hc5[14]*_t22 - _t83) + _t74) + (0.1e1 / 0.36e2)*_hc5[0]*(-_hc4[1]*_t78 + _hc4[1]*_t81 - _t17*(_hc4[4]*_t22 + _t85) + _t22*(_hc4[2]*_t22 + _t86) + _t84) + (0.1e1 / 0.18e2)*_t23*_t25)) + 0.2e1*_t40;
  const double d2F_dna_dnb = _t3*(my_piecewise3(_t14, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_hc2[10]*_t115 + _t103*_t96 + _t117*_t36 + _t118*_t97 + _t119*_t91 + _t120) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[1]*_t115 + _t104*_t28 + _t114*_t91 + _t116) + (0.1e1 / 0.36e2)*_t29*_t43 + (0.1e1 / 0.36e2)*_t45*_t87) + my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_hc4[0]*(-_hc5[10]*_t105 + _hc5[10]*_t108 - _t111*_t22 + _t112) + (0.1e1 / 0.36e2)*_hc5[0]*(-_hc4[1]*_t105 + _hc4[1]*_t108 + _t106*_t22 + _t109) + (0.1e1 / 0.36e2)*_t23*_t48 - 0.1e1 / 0.36e2*_t25*_t54)) + _t41 + _t56;
  const double d2F_dnb2 = _t3*(my_piecewise3(_t14, 0, (0.1e1 / 0.36e2)*_hc1[0]*(_hc2[10]*_t122 + _t113*_t119 + _t120 + _t123*_t96) + (0.1e1 / 0.36e2)*_hc2[0]*(_hc1[1]*_t122 + _t113*_t114 + _t116 + _t124*_t28) + (0.1e1 / 0.18e2)*_t43*_t45) + my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_hc4[0]*(0.160e3*_hc5[1]*_t133*tb - _hc5[10]*_t125 + _hc5[10]*_t126 + 0.112e3*_hc5[6]*_t11*_t132 + _t110*(_hc5[2]*_t110 + _hc5[7]*_t53 + _t130 - _t131) - _t111*_t47 + _t112 + _t53*(_hc5[7]*_t110 + _t127*_t52 + _t128 - _t129)) + (0.1e1 / 0.36e2)*_hc5[0]*(-_hc4[1]*_t125 + _hc4[1]*_t126 + _t106*_t47 + _t109) - 0.1e1 / 0.18e2*_t48*_t54)) + 0.2e1*_t46 + 0.2e1*_t55;
  const double d2F_dna_dgaa = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.12e2*_hc1[0]*(-_hc2[13]*_t136*_t137 + _t100*_t136 + _t134*_t135*_t57 + 0.8e1*_t34*_t58 + _t93*_t99) - 0.1e1 / 0.12e2*_t29*_t59) + _t61;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.12e2)*_t63*(_hc4[0]*(_hc5[13]*_t22 - _t128) + _hc5[6]*_t25)) + _t65;
  const double d2F_dnb_dgaa = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.12e2*_t136*(_hc1[0]*_t117 + _hc2[6]*_t45)) + _t61;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t3*my_piecewise3(_t15, 0, -0.1e1 / 0.12e2*_hc4[0]*(0.8e1*_hc5[6]*_t51*_t62 + _t127*_t133 + _t128*_t63 - _t129*_t63 + _t138*_t139*_t62) + (0.1e1 / 0.12e2)*_hc5[6]*_t12*_t48*_t62) + _t65;
  const double d2F_dna_dla = _t141;
  const double d2F_dna_dlb = _t142;
  const double d2F_dnb_dla = _t141;
  const double d2F_dnb_dlb = _t142;
  const double d2F_dna_dta = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc1[0]*(-_hc2[11]*_t10*_t137 + _hc2[2]*_t135/(na * na * na * na * POW_1_3(na)) + _t10*_t98 + 0.8e1*_t134*_t8 + _t38) - 0.1e1 / 0.6e1*_t29*_t70) + _t71;
  const double d2F_dna_dtb = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_t13*(_hc4[0]*(_hc5[11]*_t22 - _t130) + _hc5[1]*_t25)) + _t72;
  const double d2F_dnb_dta = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_t10*(_hc1[0]*_t118 + _hc2[1]*_t45)) + _t71;
  const double d2F_dnb_dtb = _t3*my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_hc4[0]*(_hc5[2]*_t139/(nb * nb * nb * nb * POW_1_3(nb)) + 0.8e1*_t11*_t138 + _t13*_t130 - _t13*_t131 + _t50) + (0.1e1 / 0.6e1)*_hc5[1]*_t13*_t48) + _t72;
  const double d2F_dgaa2 = _t3*my_piecewise3(_t14, 0, (0.1e1 / 0.4e1)*_hc1[0]*_t9*(-_hc2[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[9]*_t9/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_hc4[0]*_t12*(-_hc5[6]/pow(gbb, 0.3e1 / 0.2e1) + _hc5[9]*_t12/gbb));
  const double d2F_dgaa_dla = _t67;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t69;
  const double d2F_dgaa_dta = _t3*my_piecewise3(_t14, 0, _hc2[7]*_t57*_t60/(na * na * na));
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t3*my_piecewise3(_t15, 0, _hc5[7]*_t62*_t64/(nb * nb * nb));
  const double d2F_dla2 = _t67;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t69;
  const double d2F_dla_dta = _t67;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t69;
  const double d2F_dta2 = _t3*my_piecewise3(_t14, 0, _hc1[0]*_hc2[2]*_t94);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t3*my_piecewise3(_t15, 0, _hc4[0]*_hc5[2]*_t132);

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
