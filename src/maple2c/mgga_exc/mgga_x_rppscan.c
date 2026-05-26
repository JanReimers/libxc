/*
  Generated from python/mgga_exc/mgga_x_rppscan.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_rppscan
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
  mgga_x_rppscan_params *params = (mgga_x_rppscan_params *)(p->params);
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
  mgga_x_rppscan_params *params = (mgga_x_rppscan_params *)(p->params);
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

static inline void r2scan_alpha(const xc_func_type *p, double x, double t, double *out) {
  mgga_x_rppscan_params *params = (mgga_x_rppscan_params *)(p->params);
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

static inline void rscan_alpha(const xc_func_type *p, double rs, double z, double x, double t, double *out) {
  double _hc0[6];
  r2scan_alpha(p, x, t, _hc0);

  const double f = _hc0[0];
  const double df_dt = _hc0[1];
  const double d2f_dt2 = 0;
  const double df_dx = _hc0[3];
  const double d2f_dx_dt = _hc0[4];
  const double d2f_dx2 = _hc0[5];
  const double df_dz = 0;
  const double d2f_dz_dt = 0;
  const double d2f_dz_dx = 0;
  const double d2f_dz2 = 0;
  const double df_drs = 0;
  const double d2f_drs_dt = 0;
  const double d2f_drs_dx = 0;
  const double d2f_drs_dz = 0;
  const double d2f_drs2 = 0;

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
  mgga_x_rppscan_params *params = (mgga_x_rppscan_params *)(p->params);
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
  rscan_alpha(p, 0, 0, x, t, _hc0);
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
  const double _t17 = _t13 + _t14 + _t15 + _t16 - 5.8051881779599999*_t5 - 1.4071736488740001*_t7 + 0.66700000000000004;
  const double _t18 = -_t17;
  const double _t19 = my_piecewise3(_t1, _hc0[1], 0);
  const double _t24 = ((_hc0[1]) * (_hc0[1]));
  const double _t28 = my_piecewise3(_t1, 0, _hc0[2]);
  const double _t29 = (_t12 * _t12);
  const double _t30 = 3.9785196062939998*_t3;
  const double _t31 = 17.759960831939999*_t5;
  const double _t32 = 0.97380541952400002*_t7;
  const double _t34 = my_piecewise3(_t1, 0, _hc0[3]);
  const double _t35 = my_piecewise3(_t1, _hc0[3], 0);
  const double _t42 = my_piecewise3(_t1, 0, _hc0[4]);
  const double _t43 = 0.88911099999999998*_t12;
  const double _t44 = _t12*_t30;
  const double _t45 = _t12*_t31;
  const double _t46 = _t12*_t32;
  const double _t49 = my_piecewise3(_t1, 0, _hc0[5]);
  const double _t50 = (_t34 * _t34);
  const double _t53 = my_piecewise3(_t1, 0, 0);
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
  const double _t20 = my_piecewise3(_t2, _t12*_t18, _hc1[1]*_t19);
  const double _t21 = _hc3[1]*_t10;
  const double _t22 = _hc2[1]*_t21;
  const double _t23 = _hc0[1]*_t22 + _hc3[0]*_t20 - 1.1739999999999999*_t20;
  const double _t25 = _hc0[1]*_hc2[1];
  const double _t26 = _hc3[1]*_t25;
  const double _t27 = _hc3[2]*_t10;
  const double _t33 = my_piecewise3(_t2, -_t13*_t28 - _t14*_t28 - _t15*_t28 - _t16*_t28 + 5.8051881779599999*_t28*_t5 + 1.4071736488740001*_t28*_t7 - 0.66700000000000004*_t28 - _t29*_t30 - _t29*_t31 - _t29*_t32 + 17.415564533880001*_t29*_t4 + 7.0358682443700005*_t29*_t6 - 0.88911099999999998*_t29, _hc1[1]*my_piecewise3(_t1, _hc0[2], 0) + _hc1[2]*(_t19 * _t19));
  const double _t36 = my_piecewise3(_t2, _t18*_t34, _hc1[1]*_t35);
  const double _t37 = _hc0[3]*_hc2[1] + _hc2[3];
  const double _t38 = _hc3[1]*_t37;
  const double _t39 = _hc3[0]*_t36 + _t10*_t38 - 1.1739999999999999*_t36;
  const double _t40 = -_t10;
  const double _t41 = _hc0[3]*_hc2[2];
  const double _t47 = _hc1[2]*_t19;
  const double _t48 = my_piecewise3(_t2, 17.415564533880001*_t12*_t34*_t4 + 7.0358682443700005*_t12*_t34*_t6 - _t13*_t42 - _t14*_t42 - _t15*_t42 - _t16*_t42 - _t34*_t43 - _t34*_t44 - _t34*_t45 - _t34*_t46 + 5.8051881779599999*_t42*_t5 + 1.4071736488740001*_t42*_t7 - 0.66700000000000004*_t42, _hc1[1]*my_piecewise3(_t1, _hc0[4], 0) + _t35*_t47);
  const double _t51 = my_piecewise3(_t2, -_t13*_t49 - _t14*_t49 - _t15*_t49 - _t16*_t49 - _t30*_t50 - _t31*_t50 - _t32*_t50 + 17.415564533880001*_t4*_t50 + 5.8051881779599999*_t49*_t5 + 1.4071736488740001*_t49*_t7 - 0.66700000000000004*_t49 + 7.0358682443700005*_t50*_t6 - 0.88911099999999998*_t50, _hc1[1]*my_piecewise3(_t1, _hc0[5], 0) + _hc1[2]*(_t35 * _t35));
  const double _t52 = _hc3[0] - 1.1739999999999999;
  const double _t54 = my_piecewise3(_t2, _t18*_t53, _hc1[1]*_t53);
  const double _t55 = _t52*_t54;
  const double _t56 = -_hc4[0]*_t55;
  const double _t57 = my_piecewise3(_t2, _t53*(17.415564533880001*_t12*_t4 + 7.0358682443700005*_t12*_t6 - _t17 - _t43 - _t44 - _t45 - _t46), _t53*(_hc1[1] + _t47));
  const double _t58 = -_hc4[0]*(_hc3[0]*_t57 + _t26*_t54 - 1.1739999999999999*_t57);
  const double _t59 = my_piecewise3(_t2, _t53*(-_t17 - _t30*_t34 - _t31*_t34 - _t32*_t34 + 17.415564533880001*_t34*_t4 + 7.0358682443700005*_t34*_t6 - 0.88911099999999998*_t34), _t53*(_hc1[1] + _hc1[2]*_t35));
  const double _t60 = -_hc4[0]*(_hc3[0]*_t59 + _t38*_t54 - 1.1739999999999999*_t59) - _hc4[1]*_t55;
  const double _t61 = -_hc4[0]*_t52*my_piecewise3(_t2, _t53*(-_t17 - _t30*_t53 - _t31*_t53 - _t32*_t53 + 17.415564533880001*_t4*_t53 + 7.0358682443700005*_t53*_t6 - 0.88911099999999998*_t53), _t53*(_hc1[1] + _hc1[2]*_t53));

  const double f = -_hc4[0]*_t11;
  const double df_dt = -_hc4[0]*_t23;
  const double d2f_dt2 = -_hc4[0]*(_hc0[2]*_t22 + ((_hc2[1]) * (_hc2[1]))*_t24*_t27 + _hc2[2]*_t21*_t24 + _hc3[0]*_t33 + 0.2e1*_t20*_t26 - 1.1739999999999999*_t33);
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = -_hc4[0]*_t39 - _hc4[1]*_t11;
  const double d2f_dx_dt = -_hc4[0]*(_hc3[0]*_t48 - _hc3[1]*_t40*(_hc0[1]*_hc2[4] + _hc0[1]*_t41 + _hc0[4]*_hc2[1]) - _hc3[2]*_t25*_t37*_t40 + _t20*_t38 + _t26*_t36 - 1.1739999999999999*_t48) - _hc4[1]*_t23;
  const double d2f_dx_du = 0;
  const double d2f_dx2 = -_hc4[0]*(_hc3[0]*_t51 + _t21*(_hc0[3]*_hc2[4] + _hc0[3]*(_hc2[4] + _t41) + _hc0[5]*_hc2[1] + _hc2[5]) + _t27*(_t37 * _t37) + 0.2e1*_t36*_t38 - 1.1739999999999999*_t51) - 0.2e1*_hc4[1]*_t39 - _hc4[2]*_t11;
  const double df_dz = _t56;
  const double d2f_dz_dt = _t58;
  const double d2f_dz_du = 0;
  const double d2f_dz_dx = _t60;
  const double d2f_dz2 = _t61;
  const double df_drs = _t56;
  const double d2f_drs_dt = _t58;
  const double d2f_drs_du = 0;
  const double d2f_drs_dx = _t60;
  const double d2f_drs_dz = _t61;
  const double d2f_drs2 = _t61;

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
  mgga_x_rppscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rppscan_params *)(p->params);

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
  mgga_x_rppscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rppscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t1*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = M_CBRT2;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t11 = 0.2e1*na;
  double _hc1[6];
  lda_x_spin(p, _t3, _hc0[0], _hc1);
  double _hc2[21];
  rscan_f(p, _t3, _hc0[0], _t4*_t7, 0, _t8*ta, _hc2);
  const double _t10 = my_piecewise3(_t9, 0, _hc1[0]*_hc2[0]);

  const double zk = 0.2e1*_t10;
  const double dF_dna = 0.2e1*_t10 + 0.2e1*na*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t6*(0.2e1*_hc1[0]*_t5*(0.5e1*_hc2[1]*_t1*_t5*ta + 0.4e1*_hc2[6]*_t4)/na + _hc1[3]*_hc2[0]*_t2));
  const double dF_dgaa = _t11*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[6]*_t7/_t4);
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
  mgga_x_rppscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rppscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.6e1)*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = M_CBRT2;
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t14 = 0.4e1*_t5;
  const double _t15 = 0.5e1*ta;
  const double _t16 = _t1*_t15*_t6;
  const double _t18 = 0.2e1*_t6;
  const double _t21 = (0.1e1 / (_t5));
  const double _t24 = 0.2e1*na;
  const double _t25 = my_piecewise3(_t11, 0, 0);
  const double _t26 = _t24*_t25;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t30 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t35 = 0.2e1*_t9;
  const double _t38 = (0.1e1 / (na * na * na));
  double _hc1[6];
  lda_x_spin(p, _t4, _hc0[0], _hc1);
  double _hc2[21];
  rscan_f(p, _t4, _hc0[0], _t5*_t8, 0, _t10*ta, _hc2);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t13 = _hc1[3]*_hc2[0]*_t3;
  const double _t17 = _hc2[1]*_t16 + _hc2[6]*_t14;
  const double _t19 = _hc1[0]*_t18;
  const double _t20 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t7*(_t13 + _t17*_t19/na));
  const double _t22 = _hc1[0]*_t21;
  const double _t23 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc2[6]*_t22*_t8);
  const double _t27 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[1]*_t10);
  const double _t31 = _hc1[3]*_t2;
  const double _t32 = POW_1_3(0.12e2)*_t31;
  const double _t33 = _hc2[1]*_t9;
  const double _t36 = _hc2[6]*_t21;
  const double _t37 = _hc2[7]/(na * na * na * na);

  const double zk = 0.2e1*_t12;
  const double dF_dna = 0.2e1*_t12 + 0.2e1*_t20*na;
  const double dF_dgaa = _t23*_t24;
  const double dF_dla = _t26;
  const double dF_dta = _t24*_t27;
  const double d2F_dna2 = 0.4e1*_t20 + 0.2e1*na*my_piecewise3(_t11, 0, (0.2e1 / 0.9e1)*_hc1[0]*(0.14e2*_hc2[6]*_t34*_t5*_t6 + _t15*(_hc2[2]*_t16 + _hc2[7]*_t14)/pow(na, 0.5e1) + 0.20e2*_t30*_t33*ta + _t35*_t5*(_hc2[7]*_t16 + _hc2[9]*_t14)/(na * na * na * na * POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[5]*_hc2[0]*_t28/(M_CBRTPI * M_CBRTPI) + (0.2e1 / 0.9e1)*_t13*_t29 + (0.1e1 / 0.9e1)*_t17*_t30*_t32);
  const double d2F_dna_dgaa = 0.2e1*_t23 + 0.2e1*na*my_piecewise3(_t11, 0, -0.1e1 / 0.3e1*_hc1[0]*(_hc2[9]*_t30*_t35 + _t15*_t21*_t37 + _t18*_t29*_t36) - 0.1e1 / 0.12e2*_t28*_t32*_t36);
  const double d2F_dna_dla = 0.2e1*_t25*(na + 0.1e1);
  const double d2F_dna_dta = 0.2e1*_t27 + 0.2e1*na*my_piecewise3(_t11, 0, -0.1e1 / 0.3e1*_hc1[0]*(0.10e2*_hc2[2]*_t6*ta/(na * na * na * na * POW_1_3(na)) + 0.5e1*_t28*_t33 + 0.8e1*_t37*_t5) - 0.1e1 / 0.3e1*M_CBRT3*_hc2[1]*_t31*_t38);
  const double d2F_dgaa2 = _t24*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_hc1[0]*_t8*(-_hc2[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[9]*_t6*_t7/gaa));
  const double d2F_dgaa_dla = _t26;
  const double d2F_dgaa_dta = _t24*my_piecewise3(_t11, 0, _hc2[7]*_t22*_t38);
  const double d2F_dla2 = _t26;
  const double d2F_dla_dta = _t26;
  const double d2F_dta2 = _t24*my_piecewise3(_t11, 0, _hc2[2]*_t19*_t34);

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
  mgga_x_rppscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rppscan_params *)(p->params);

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
  mgga_x_rppscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rppscan_params *)(p->params);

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
  const double _t18 = _t3*(_t4 - 0.1e1);
  const double _t22 = _t3*(_t4 + 0.1e1);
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
  const double _t17 = _hc4[3]*_t16;
  const double _t19 = _hc3[1]*_hc4[1];
  const double _t20 = _hc1[3]*_t16;
  const double _t21 = _hc0[1]*_hc1[1];

  const double zk = _t15;
  const double dF_dna = _t15 + _t2*(my_piecewise3(_t13, 0, -0.1e1 / 0.3e1*_hc1[0]*(0.5e1*_hc2[1]*ta/POW_1_3(na) + 0.4e1*_hc2[6]*_t7)/(na * na * POW_1_3(na)) - 0.1e1 / 0.6e1*_hc2[0]*(0.6e1*_t18*_t21 + _t20)) + my_piecewise3(_t14, 0, _hc5[0]*(-0.1e1 / 0.6e1*_t17 + _t18*_t19)));
  const double dF_dnb = _t15 + _t2*(my_piecewise3(_t13, 0, -_hc2[0]*((0.1e1 / 0.6e1)*_t20 + _t21*_t22)) + my_piecewise3(_t14, 0, -0.1e1 / 0.3e1*_hc4[0]*(0.5e1*_hc5[1]*tb/POW_1_3(nb) + 0.4e1*_hc5[6]*_t10)/(nb * nb * POW_1_3(nb)) + (0.1e1 / 0.6e1)*_hc5[0]*(-_t17 + 0.6e1*_t19*_t22)));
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
  mgga_x_rppscan_params *params;

  assert(p->params != NULL);
  params = (mgga_x_rppscan_params *)(p->params);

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
  const double _t20 = _t19*_t4;
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t27 = 0.4e1*_t8;
  const double _t29 = ta/POW_1_3(na);
  const double _t33 = 0.6e1*_t20;
  const double _t37 = _t5 + 0.1e1;
  const double _t38 = _t37*_t4;
  const double _t43 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t44 = 0.4e1*_t11;
  const double _t46 = tb/POW_1_3(nb);
  const double _t49 = 0.6e1*_t38;
  const double _t54 = (0.1e1 / (_t8));
  const double _t59 = (0.1e1 / (_t11));
  const double _t63 = my_piecewise3(_t14, 0, 0);
  const double _t64 = _t3*_t63;
  const double _t65 = my_piecewise3(_t15, 0, 0);
  const double _t66 = _t3*_t65;
  const double _t71 = _t6/(_t3 * _t3 * POW_1_3(_t3));
  const double _t72 = (0.2e1 / 0.9e1)*_t71;
  const double _t73 = (0.1e1 / (_t3 * _t3));
  const double _t74 = _t19*_t73;
  const double _t75 = (_t19 * _t19)*_t73;
  const double _t80 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t81 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t83 = 0.5e1*_t29;
  const double _t84 = 0.5e1*ta;
  const double _t85 = 0.8e1*_t71;
  const double _t93 = _t2/(_t3 * _t3 * _t3);
  const double _t94 = _t37*_t74;
  const double _t103 = _t37*_t73;
  const double _t104 = (_t37 * _t37)*_t73;
  const double _t105 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t106 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t108 = 0.5e1*_t46;
  const double _t109 = 0.5e1*tb;
  const double _t110 = (0.1e1 / (na * na * na * na));
  const double _t113 = (0.1e1 / (nb * nb * nb * nb));
  const double _t115 = _t3 + 0.1e1;
  const double _t116 = _t115*_t63;
  const double _t117 = _t115*_t65;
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
  const double _t18 = _hc4[3]*_t17;
  const double _t21 = _hc3[1]*_hc4[1];
  const double _t22 = _t20*_t21;
  const double _t23 = -0.1e1 / 0.6e1*_t18 + _t22;
  const double _t24 = my_piecewise3(_t15, 0, _hc5[0]*_t23);
  const double _t25 = 0.2e1*_hc1[0];
  const double _t28 = 0.5e1*_hc2[1];
  const double _t30 = _t26*(_hc2[6]*_t27 + _t28*_t29);
  const double _t31 = _hc1[3]*_t17;
  const double _t32 = _hc0[1]*_hc1[1];
  const double _t34 = _t31 + _t32*_t33;
  const double _t35 = my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc2[0]*_t34 - 0.1e1 / 0.6e1*_t25*_t30);
  const double _t36 = _t24 + _t35;
  const double _t39 = _t32*_t38;
  const double _t40 = (0.1e1 / 0.6e1)*_t31 + _t39;
  const double _t41 = my_piecewise3(_t14, 0, -_hc2[0]*_t40);
  const double _t42 = 0.2e1*_hc4[0];
  const double _t45 = 0.5e1*_hc5[1];
  const double _t47 = _t43*(_hc5[6]*_t44 + _t45*_t46);
  const double _t48 = -_t18;
  const double _t50 = _t21*_t49 + _t48;
  const double _t51 = my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_hc5[0]*_t50 - 0.1e1 / 0.6e1*_t42*_t47);
  const double _t52 = _t41 + _t51;
  const double _t53 = _hc1[0]*_t9;
  const double _t55 = _hc2[6]*_t54;
  const double _t56 = (0.1e1 / 0.2e1)*_t55;
  const double _t57 = my_piecewise3(_t14, 0, _t53*_t56);
  const double _t58 = _hc4[0]*_t12;
  const double _t60 = _hc5[6]*_t59;
  const double _t61 = (0.1e1 / 0.2e1)*_t60;
  const double _t62 = my_piecewise3(_t15, 0, _t58*_t61);
  const double _t67 = _hc2[1]*_t10;
  const double _t68 = my_piecewise3(_t14, 0, _hc1[0]*_t67);
  const double _t69 = _hc5[1]*_t13;
  const double _t70 = my_piecewise3(_t15, 0, _hc4[0]*_t69);
  const double _t76 = _hc3[2]*_hc4[1];
  const double _t77 = -_hc4[5]*_t17;
  const double _t78 = _hc3[1]*_t33;
  const double _t79 = -_hc4[4]*_t17;
  const double _t82 = _hc2[7]*_t27;
  const double _t86 = _hc1[3]*_t85;
  const double _t87 = 0.72e2*_t32;
  const double _t88 = _hc0[2]*_hc1[1];
  const double _t89 = 0.36e2*_t88;
  const double _t90 = _hc1[5]*_t17;
  const double _t91 = _hc0[1]*_t33;
  const double _t92 = _hc1[4]*_t17;
  const double _t95 = _hc0[1]*_t49;
  const double _t96 = _t17*(_hc1[4]*_t95 + _t90);
  const double _t97 = _hc1[2]*_t95 + _t92;
  const double _t98 = 0.72e2*_t21;
  const double _t99 = _hc3[1]*_t49;
  const double _t100 = _hc4[2]*_t99 + _t79;
  const double _t101 = 0.36e2*_t76;
  const double _t102 = _hc4[3]*_t85 - _t17*(_hc4[4]*_t99 + _t77);
  const double _t107 = _hc5[7]*_t44;
  const double _t111 = _hc2[7]*_t54;
  const double _t112 = _t56*_t9;
  const double _t114 = _hc5[7]*_t59;

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*_t36;
  const double dF_dnb = _t16 + _t3*_t52;
  const double dF_dgaa = _t3*_t57;
  const double dF_dgab = 0;
  const double dF_dgbb = _t3*_t62;
  const double dF_dla = _t64;
  const double dF_dlb = _t66;
  const double dF_dta = _t3*_t68;
  const double dF_dtb = _t3*_t70;
  const double d2F_dna2 = 0.2e1*_t24 + _t3*(my_piecewise3(_t14, 0, (0.1e1 / 0.9e1)*_hc1[0]*(0.40e2*_hc2[1]*_t80*ta + 0.28e2*_hc2[6]*_t8*_t81 + _t27*(_hc2[7]*_t83 + _hc2[9]*_t27)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t84*(_hc2[2]*_t83 + _t82)/pow(na, 0.5e1)) + (0.1e1 / 0.36e2)*_hc2[0]*(_t17*(_hc1[4]*_t91 + _t90) + _t74*_t87 + _t75*_t89 + _t86 + _t91*(_hc1[2]*_t91 + _t92)) + (0.1e1 / 0.9e1)*_t30*_t34) + my_piecewise3(_t15, 0, _hc5[0]*((0.1e1 / 0.6e1)*_hc3[1]*_t20*(_hc4[2]*_t78 + _t79) + _hc4[3]*_t72 - 0.1e1 / 0.36e2*_t17*(_hc4[4]*_t78 + _t77) - 0.2e1*_t21*_t74 + _t75*_t76))) + 0.2e1*_t35;
  const double d2F_dna_dnb = _t3*(my_piecewise3(_t14, 0, (0.1e1 / 0.36e2)*_hc2[0]*(_t86 + _t87*_t93 + _t89*_t94 + _t91*_t97 + _t96) + (0.1e1 / 0.18e2)*_t30*(_t31 + 0.6e1*_t39)) + my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_hc5[0]*(_t100*_t78 + _t101*_t94 + _t102 - _t93*_t98) - 0.1e1 / 0.18e2*_t47*(0.6e1*_t22 + _t48))) + _t36 + _t52;
  const double d2F_dnb2 = _t3*(my_piecewise3(_t14, 0, _hc2[0]*((0.1e1 / 0.6e1)*_hc0[1]*_t38*_t97 + _hc1[3]*_t72 + 0.2e1*_t103*_t32 + _t104*_t88 + (0.1e1 / 0.36e2)*_t96)) + my_piecewise3(_t15, 0, (0.1e1 / 0.9e1)*_hc4[0]*(0.40e2*_hc5[1]*_t105*tb + 0.28e2*_hc5[6]*_t106*_t11 + _t109*(_hc5[2]*_t108 + _t107)/pow(nb, 0.5e1) + _t44*(_hc5[7]*_t108 + _hc5[9]*_t44)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + (0.1e1 / 0.36e2)*_hc5[0]*(_t100*_t99 + _t101*_t104 + _t102 - _t103*_t98) - 0.1e1 / 0.9e1*_t47*_t50)) + 0.2e1*_t41 + 0.2e1*_t51;
  const double d2F_dna_dgaa = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc1[0]*(0.4e1*_hc2[9]*_t80 + _t110*_t111*_t84 + 0.4e1*_t26*_t55) - 0.1e1 / 0.6e1*_t112*_t34) + _t57;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t3*my_piecewise3(_t15, 0, _t12*_t23*_t61) + _t62;
  const double d2F_dnb_dgaa = _t3*my_piecewise3(_t14, 0, -_t112*_t40) + _t57;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t3*my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_hc4[0]*(0.4e1*_hc5[9]*_t105 + _t109*_t113*_t114 + 0.4e1*_t43*_t60) + (0.1e1 / 0.12e2)*_hc5[6]*_t12*_t50*_t59) + _t62;
  const double d2F_dna_dla = _t116;
  const double d2F_dna_dlb = _t117;
  const double d2F_dnb_dla = _t116;
  const double d2F_dnb_dlb = _t117;
  const double d2F_dna_dta = _t3*my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_t25*(_hc2[2]*_t84/(na * na * na * na * POW_1_3(na)) + _t110*_t82 + _t28/(na * na * POW_1_3(na) * POW_1_3(na))) - 0.1e1 / 0.6e1*_t34*_t67) + _t68;
  const double d2F_dna_dtb = _t3*my_piecewise3(_t15, 0, _t23*_t69) + _t70;
  const double d2F_dnb_dta = _t3*my_piecewise3(_t14, 0, -_t40*_t67) + _t68;
  const double d2F_dnb_dtb = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_hc5[1]*_t13*_t50 - 0.1e1 / 0.6e1*_t42*(_hc5[2]*_t109/(nb * nb * nb * nb * POW_1_3(nb)) + _t107*_t113 + _t45/(nb * nb * POW_1_3(nb) * POW_1_3(nb)))) + _t70;
  const double d2F_dgaa2 = _t3*my_piecewise3(_t14, 0, (0.1e1 / 0.4e1)*_t53*(-_hc2[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[9]*_t9/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_t58*(-_hc5[6]/pow(gbb, 0.3e1 / 0.2e1) + _hc5[9]*_t12/gbb));
  const double d2F_dgaa_dla = _t64;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t66;
  const double d2F_dgaa_dta = _t3*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t111/(na * na * na));
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_hc4[0]*_t114/(nb * nb * nb));
  const double d2F_dla2 = _t64;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t66;
  const double d2F_dla_dta = _t64;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t66;
  const double d2F_dta2 = _t3*my_piecewise3(_t14, 0, _hc1[0]*_hc2[2]*_t81);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t3*my_piecewise3(_t15, 0, _hc4[0]*_hc5[2]*_t106);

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
