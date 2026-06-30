/*
  Generated from python/mgga_exc/mgga_x_rppscan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_rppscan
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t4;
  out[4] = d4f_dz4;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);
#endif

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t5*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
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
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

static inline void mgga_alpha_reg(const xc_func_type *p, double x, double t, double eta, double *out) {

  const double _t1 = (x * x);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = -_t2 + t;
  const double _t4 = _t2*eta;
  const double _t5 = _t4 + (0.3e1 / 0.10e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t6 = (0.1e1 / (_t5));
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (0.1e1 / (_t5 * _t5));
  const double _t8 = _t2*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (x * x * x * x);
  const double _t10 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / 0.32e2)*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = pow(x, 0.6e1);
  const double _t14 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t15 = (0.3e1 / 0.256e3)*_t13*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = _t3/pow(_t5, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = (0.1e1 / 0.4e1)*_t6;
  const double _t18 = (0.1e1 / 0.4e1)*_t7;
  const double _t19 = _t18*x;
  const double _t20 = _t19*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (x * x * x);
  const double _t22 = _t10*_t21;
  const double _t23 = _t22*eta;
  const double _t24 = (0.1e1 / 0.16e2)*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = pow(x, 0.5e1);
  const double _t26 = _t14*_t25;
  const double _t27 = _t26*_t3;
  const double _t28 = (0.3e1 / 0.128e3)*eta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = pow(x, 0.7e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _t18*_t3;
  const double _t31 = (eta * eta);
  const double _t32 = _t10*_t31;
  const double _t33 = _t2*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t14*_t9;
  const double _t35 = (0.3e1 / 0.64e2)*_t31*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t1*_t10;
  const double _t37 = (0.3e1 / 0.8e1)*_t3;
  const double _t38 = _t3*eta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = (eta * eta * eta);
  const double _t40 = (0.3e1 / 0.32e2)*_t39;
  const double _t41 = _t14*_t21;
  const double _t42 = _t40*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t43 = (0.3e1 / 0.8e1)*_t7;
#endif

  const double f = _t3*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_deta = -_t3*_t8;
  out[1] = df_deta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_deta2 = _t12*_t3;
  out[2] = d2f_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_deta3 = -_t15*_t3;
  out[3] = d3f_deta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_deta4 = (0.3e1 / 0.512e3)*_t16*pow(x, 0.8e1);
  out[4] = d4f_deta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t6;
  out[5] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt_deta = -_t8;
  out[6] = d2f_dt_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt_deta2 = _t12;
  out[7] = d3f_dt_deta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt_deta3 = -_t15;
  out[8] = d4f_dt_deta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[9] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt2_deta = 0;
  out[10] = d3f_dt2_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt2_deta2 = 0;
  out[11] = d4f_dt2_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[12] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt3_deta = 0;
  out[13] = d4f_dt3_deta;
  const double d4f_dt4 = 0;
  out[14] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t17*x - _t20*eta;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_deta = -_t20 + (0.1e1 / 0.32e2)*_t21*_t7 + _t24*_t3;
  out[16] = d2f_dx_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_deta2 = (0.1e1 / 0.8e1)*_t10*_t21*_t3 - 0.1e1 / 0.128e3*_t10*_t25 - _t27*_t28;
  out[17] = d3f_dx_deta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_deta3 = (0.3e1 / 0.1024e4)*_t14*_t29 + (0.3e1 / 0.256e3)*_t16*_t29*eta - 0.9e1 / 0.128e3*_t27;
  out[18] = d4f_dx_deta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_t19*eta;
  out[19] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt_deta = -_t19 + _t24;
  out[20] = d3f_dx_dt_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt_deta2 = (0.1e1 / 0.8e1)*_t10*_t21 - _t26*_t28;
  out[21] = d4f_dx_dt_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[22] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt2_deta = 0;
  out[23] = d4f_dx_dt2_deta;
  const double d4f_dx_dt3 = 0;
  out[24] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_t17 + _t3*_t33 - _t30*eta + _t4*_t7;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_deta = (0.5e1 / 0.16e2)*_t1*_t10*_t3*eta + (0.5e1 / 0.32e2)*_t1*_t7 - _t12*eta - _t3*_t35 - _t30;
  out[26] = d3f_dx2_deta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_deta2 = -0.9e1 / 0.128e3*_t11 + (0.3e1 / 0.128e3)*_t13*_t16*_t31 + _t15*eta - 0.27e2 / 0.128e3*_t34*_t38 + _t36*_t37;
  out[27] = d4f_dx2_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_t18*eta + _t33;
  out[28] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt_deta = (0.5e1 / 0.16e2)*_t1*_t10*eta - _t18 - _t35;
  out[29] = d4f_dx2_dt_deta;
  const double d4f_dx2_dt2 = 0;
  out[30] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (0.3e1 / 0.8e1)*_t10*_t3*_t31*x - 0.3e1 / 0.32e2*_t22*_t31 - _t3*_t42 + (0.3e1 / 0.8e1)*_t7*eta*x;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_deta = (0.3e1 / 0.4e1)*_t10*_t38*x + (0.3e1 / 0.64e2)*_t16*_t25*_t39 - 0.9e1 / 0.32e2*_t23 + (0.9e1 / 0.256e3)*_t26*_t31 - 0.27e2 / 0.64e2*_t3*_t31*_t41 + _t43*x;
  out[32] = d4f_dx3_deta;
  const double d4f_dx3_dt = (0.3e1 / 0.8e1)*_t10*_t31*x - _t42;
  out[33] = d4f_dx3_dt;
  const double d4f_dx4 = -0.9e1 / 0.16e2*_t1*_t14*_t3*_t39 + (0.3e1 / 0.32e2)*_t16*_t9*(eta * eta * eta * eta) - 0.9e1 / 0.16e2*_t31*_t36 + _t32*_t37 + _t34*_t40 + _t43*eta;
  out[34] = d4f_dx4;
#endif
}

static inline void mgga_p(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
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
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

static inline void scan_h1x(const xc_func_type *p, double x, double *out) {
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  const double _t1 = params->k1 + x;
  const double _t2 = (0.1e1 / (_t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = params->k1/(_t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = params->k1/(_t1 * _t1 * _t1 * _t1);
#endif

  const double f = _t2*params->k1*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t2*params->k1 - _t3*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.2e1*_t3 + 0.2e1*_t4*params->k1*x;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.6e1*_t4*params->k1 - 0.6e1*_t5*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = -0.24e2*_t5 + 0.24e2*params->k1*x/pow(_t1, 0.5e1);
  out[4] = d4f_dx4;
#endif
}

static inline void scan_y(const xc_func_type *p, double x, double a, double *out) {
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  double _hc0[5];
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
  const double _t10 = _t6*_t9;
  const double _t11 = (0.7e1 / 0.540e3)*_hc0[0]*_t5 + _t10;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.1e1 / 0.50e2)*_t8;
  const double _t13 = _t12*_t7 - _t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t7*_t9 - _t9;
  const double _t15 = _t12*_t6;
  const double _t16 = 0.2e1*a - 0.2e1;
  const double _t17 = (_t6 * _t6 * _t6);
  const double _t18 = _t12*_t16 + _t12*_t17 - _t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = -_t10 + _t16*_t9 + _t17*_t9;
  const double _t20 = _t7*_t8;
  const double _t21 = (_t6 * _t6 * _t6 * _t6);
  const double _t22 = _t12*_t21 + _t15*_t16 - 0.2e1 / 0.25e2*_t20 + (0.3e1 / 0.50e2)*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = _t10*_t16 - 0.1e1 / 0.25e2*_t20 + _t21*_t9 + (0.3e1 / 0.100e3)*_t8;
  const double _t24 = (0.1e1 / 0.10e2)*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.2e1*_t3;
  const double _t26 = _hc0[0]*_t25;
  const double _t27 = _t2*_t4;
  const double _t28 = (0.7e1 / 0.270e3)*_t5;
  const double _t29 = _hc0[1]*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = ((_hc0[1]) * (_hc0[1]));
  const double _t31 = _t1*_t3;
  const double _t32 = _hc0[0]*_t31;
  const double _t33 = _hc0[2]*_t28;
  const double _t34 = (_t1 * _t1);
  const double _t35 = _t34*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc0[1]*_hc0[2];
  const double _t37 = 0.6e1*_t3;
  const double _t38 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t39 = (0.486e3 / 0.5e1)*_t32;
  const double _t40 = _hc0[3]*_t28;
  const double _t41 = _t3*_t34;
  const double _t42 = _hc0[0]*_t41;
  const double _t43 = (0.19683e5 / 0.100e3)*_t35;
  const double _t44 = (_t1 * _t1 * _t1);
  const double _t45 = _t4*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = _hc0[1]*_hc0[3];
  const double _t47 = ((_hc0[2]) * (_hc0[2]));
  const double _t48 = _hc0[2]*_t30;
  const double _t49 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = (0.10e2 / 0.81e2)*_hc0[0] + (_t11 * _t11) + _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t11*_t13;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t11*_t18 + _t13*_t14;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t11*_t22 + _t13*_t19 + 0.2e1*_t14*_t18;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = _t11*(_t12*pow(_t6, 0.5e1) - _t16*_t24 - 0.4e1 / 0.25e2*_t17*_t8 + _t20*((0.1e1 / 0.25e2)*a - 0.1e1 / 0.25e2) + _t24*_t6) + _t13*_t23 + 0.3e1*_t14*_t22 + 0.3e1*_t18*_t19;
  out[4] = d4f_da4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t26 + _hc0[1]*_t27 + (0.10e2 / 0.81e2)*_hc0[1] + _t11*_t29;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_da = _t14*_t29;
  out[6] = d2f_dx_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_da2 = _t19*_t29;
  out[7] = d3f_dx_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_da3 = _t23*_t29;
  out[8] = d4f_dx_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[2]*_t26 + _hc0[2]*_t27 + (0.10e2 / 0.81e2)*_hc0[2] + _t11*_t33 + _t25*_t30 + (0.162e3 / 0.5e1)*_t30*_t32 + (0.6561e4 / 0.100e3)*_t30*_t35 + (0.3577e4 / 0.72900e5)*_t30;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_da = _t14*_t33;
  out[10] = d3f_dx2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_da2 = _t19*_t33;
  out[11] = d4f_dx2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[3]*_t26 + _hc0[3]*_t27 + (0.10e2 / 0.81e2)*_hc0[3] + _t11*_t40 + (0.243e3 / 0.5e1)*_t31*_t38 + _t36*_t37 + _t36*_t39 + _t36*_t43 + (0.3577e4 / 0.24300e5)*_t36 + (0.19683e5 / 0.50e2)*_t38*_t42 + (0.531441e6 / 0.1000e4)*_t38*_t45;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_da = _t14*_t40;
  out[13] = d4f_dx3_da;
  const double d4f_dx4 = (0.531441e6 / 0.125e3)*_hc0[0]*_t3*_t44*_t49 + _hc0[4]*_t11*_t28 + _hc0[4]*_t26 + _hc0[4]*_t27 + (0.10e2 / 0.81e2)*_hc0[4] + (0.43046721e8 / 0.10000e5)*(_t1 * _t1 * _t1 * _t1)*_t4*_t49 + 0.8e1*_t3*_t46 + (0.1458e4 / 0.5e1)*_t31*_t48 + (0.648e3 / 0.5e1)*_t32*_t46 + (0.6561e4 / 0.25e2)*_t35*_t46 + _t37*_t47 + _t39*_t47 + (0.19683e5 / 0.25e2)*_t41*_t49 + (0.59049e5 / 0.25e2)*_t42*_t48 + _t43*_t47 + (0.1594323e7 / 0.500e3)*_t45*_t48 + (0.3577e4 / 0.18225e5)*_t46 + (0.3577e4 / 0.24300e5)*_t47;
  out[14] = d4f_dx4;
#endif
}

static inline void scan_gx(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  gga_s(p, x, _hc0);
  const double _t1 = xc_expm1(-4.9478999999999997/sqrt(_hc0[0]));
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = pow(_hc0[0], -0.9e1 / 0.2e1);
  const double _t5 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t6 = _t2*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t8 = _t2*_t7;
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
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -15.141634341154873*_t4*_t6 + 27.541928711249998*_t2*_t5/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])) - 9.277312499999999*_t6/pow(_hc0[0], 0.7e1 / 0.2e1);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 32.470593749999999*_t2*_t4*_t7 - 133.11932210437499*_t8/pow(_hc0[0], 0.5e1) - 37.459646278300099*_t8/pow(_hc0[0], 0.6e1) + 136.27470907039387*_t2*_t7/pow(_hc0[0], 0.11e2 / 0.2e1);
  out[4] = d4f_dx4;
#endif
}

static inline void rscan_alpha(const xc_func_type *p, double rs, double z, double x, double t, double *out) {
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  double _hc0[35];
  mgga_alpha_reg(p, x, t, params->eta, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[5];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[15];
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[19];
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[25];
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[28];
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[31];
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc0[33];
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = _hc0[34];
  out[14] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[16] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[17] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0;
  out[18] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dx = 0;
  out[19] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx_dt = 0;
  out[20] = d3f_dz_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx_dt2 = 0;
  out[21] = d4f_dz_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx2 = 0;
  out[22] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx2_dt = 0;
  out[23] = d4f_dz_dx2_dt;
  const double d4f_dz_dx3 = 0;
  out[24] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[26] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0;
  out[27] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dx = 0;
  out[28] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx_dt = 0;
  out[29] = d4f_dz2_dx_dt;
  const double d4f_dz2_dx2 = 0;
  out[30] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0;
  out[32] = d4f_dz3_dt;
  const double d4f_dz3_dx = 0;
  out[33] = d4f_dz3_dx;
  const double d4f_dz4 = 0;
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[36] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[37] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[38] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = 0;
  out[39] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = 0;
  out[40] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = 0;
  out[41] = d4f_drs_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = 0;
  out[42] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = 0;
  out[43] = d4f_drs_dx2_dt;
  const double d4f_drs_dx3 = 0;
  out[44] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[46] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0;
  out[47] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dx = 0;
  out[48] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx_dt = 0;
  out[49] = d4f_drs_dz_dx_dt;
  const double d4f_drs_dz_dx2 = 0;
  out[50] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0;
  out[52] = d4f_drs_dz2_dt;
  const double d4f_drs_dz2_dx = 0;
  out[53] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = 0;
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[56] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[57] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = 0;
  out[58] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = 0;
  out[59] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx2 = 0;
  out[60] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0;
  out[62] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz_dx = 0;
  out[63] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = 0;
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[66] = d4f_drs3_dt;
  const double d4f_drs3_dx = 0;
  out[67] = d4f_drs3_dx;
  const double d4f_drs3_dz = 0;
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = 0;
  out[69] = d4f_drs4;
#endif
}

static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  const double _t1 = 0.1e1 - a;
  const double _t2 = params->d*exp(params->c2/_t1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2*params->c2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t5 = _t2*((params->c2) * (params->c2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = pow(_t1, -0.6e1);
  const double _t7 = _t2*((params->c2) * (params->c2) * (params->c2));
  const double _t8 = pow(_t1, -0.5e1);
#endif

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t3/(_t1 * _t1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -_t4*_t5 - 0.2e1*_t3/(_t1 * _t1 * _t1);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.6e1*_t3*_t4 - 0.6e1*_t5*_t8 - _t6*_t7;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.24e2*_t3*_t8 - 0.36e2*_t5*_t6 - 0.12e2*_t7/pow(_t1, 0.7e1) - _t2*((params->c2) * (params->c2) * (params->c2) * (params->c2))/pow(_t1, 0.8e1);
  out[4] = d4f_da4;
#endif
}

static inline void rscan_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {

  double _hc0[70];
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
  const double _t30 = my_piecewise3(_t1, 0, _hc0[2]);
  const double _t31 = (_t14 * _t14);
  const double _t32 = 3.9785196062939998*_t31;
  const double _t33 = 17.759960831939999*_t5;
  const double _t34 = 0.97380541952400002*_t7;
  const double _t35 = my_piecewise3(_t1, _hc0[2], 0);
  const double _t36 = (_t19 * _t19);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t42 = 0.3e1*_hc0[2];
  const double _t43 = _hc0[1]*_t42;
  const double _t56 = my_piecewise3(_t1, 0, _hc0[3]);
  const double _t57 = (_t14 * _t14 * _t14);
  const double _t58 = 2.6673330000000002*_t14;
  const double _t59 = 53.279882495819997*_t4;
  const double _t60 = 4.8690270976200001*_t6;
  const double _t61 = 11.935558818881999*_t3;
  const double _t62 = _t14*_t30;
  const double _t63 = 53.279882495819997*_t5;
  const double _t64 = 2.921416258572*_t7;
  const double _t65 = my_piecewise3(_t1, _hc0[3], 0);
  const double _t66 = (_t19 * _t19 * _t19);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t72 = 0.4e1*_hc0[1];
  const double _t73 = _hc0[3]*_t72;
  const double _t74 = 0.3e1*((_hc0[2]) * (_hc0[2]));
  const double _t76 = 0.6e1*_hc0[2]*_t22;
  const double _t78 = 0.12e2*_hc0[1]*_hc0[2];
  const double _t83 = my_piecewise3(_t1, 0, _hc0[4]);
  const double _t84 = (_t14 * _t14 * _t14 * _t14);
  const double _t85 = (_t30 * _t30);
  const double _t86 = _t14*_t56;
  const double _t87 = 106.55976499163999*_t3;
  const double _t88 = _t30*_t31;
  const double _t89 = 19.47610839048*_t5;
  const double _t90 = 15.914078425175999*_t3;
  const double _t91 = 71.039843327759996*_t5;
  const double _t92 = 3.8952216780960001*_t7;
  const double _t93 = 319.67929497491997*_t4;
  const double _t94 = 29.21416258572*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t99 = my_piecewise3(_t1, 0, _hc0[5]);
  const double _t100 = my_piecewise3(_t1, _hc0[5], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t110 = my_piecewise3(_t1, 0, _hc0[6]);
  const double _t111 = 0.88911099999999998*_t99;
  const double _t112 = _t14*_t99;
  const double _t113 = 3.9785196062939998*_t3;
  const double _t114 = my_piecewise3(_t1, _hc0[6], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = 0.2e1*_hc0[1];
  const double _t133 = my_piecewise3(_t1, 0, _hc0[7]);
  const double _t134 = 1.778222*_t110;
  const double _t135 = 7.9570392125879996*_t3;
  const double _t136 = _t110*_t14;
  const double _t137 = _t30*_t99;
  const double _t138 = 35.519921663879998*_t5;
  const double _t139 = 1.947610839048*_t7;
  const double _t140 = _t31*_t99;
  const double _t141 = my_piecewise3(_t1, _hc0[7], 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t159 = my_piecewise3(_t1, 0, _hc0[8]);
  const double _t160 = 2.6673330000000002*_t110;
  const double _t161 = 11.935558818881999*_t110;
  const double _t162 = _t133*_t14;
  const double _t163 = _t110*_t30;
  const double _t164 = _t56*_t99;
  const double _t165 = _t62*_t99;
  const double _t166 = _t57*_t99;
  const double _t167 = _t110*_t31;
  const double _t168 = 159.83964748745998*_t4;
  const double _t169 = 14.60708129286*_t6;
  const double _t171 = 0.3e1*_t114;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t184 = my_piecewise3(_t1, 0, _hc0[9]);
  const double _t185 = (_t99 * _t99);
  const double _t186 = 3.9785196062939998*_t185;
  const double _t187 = my_piecewise3(_t1, _hc0[9], 0);
  const double _t188 = (_t100 * _t100);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t205 = my_piecewise3(_t1, 0, _hc0[10]);
  const double _t206 = 0.88911099999999998*_t184;
  const double _t207 = _t14*_t184;
  const double _t208 = _t110*_t99;
  const double _t209 = _t14*_t185;
  const double _t210 = my_piecewise3(_t1, _hc0[10], 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t226 = my_piecewise3(_t1, 0, _hc0[11]);
  const double _t227 = (_t110 * _t110);
  const double _t228 = _t14*_t205;
  const double _t229 = _t133*_t99;
  const double _t230 = _t184*_t30;
  const double _t231 = _t110*_t112;
  const double _t232 = _t185*_t31;
  const double _t233 = _t184*_t31;
  const double _t234 = _t185*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t253 = my_piecewise3(_t1, 0, _hc0[12]);
  const double _t254 = (_t99 * _t99 * _t99);
  const double _t255 = 2.6673330000000002*_t99;
  const double _t256 = _t184*_t99;
  const double _t257 = my_piecewise3(_t1, _hc0[12], 0);
  const double _t258 = (_t100 * _t100 * _t100);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t267 = my_piecewise3(_t1, 0, _hc0[13]);
  const double _t268 = _t14*_t253;
  const double _t269 = _t205*_t99;
  const double _t270 = _t110*_t184;
  const double _t271 = _t112*_t184;
  const double _t272 = _t14*_t254;
  const double _t273 = _t110*_t185;
  const double _t278 = 0.2e1*_hc0[9];
  const double _t282 = my_piecewise3(_t1, 0, _hc0[14]);
  const double _t283 = (_t99 * _t99 * _t99 * _t99);
  const double _t284 = (_t184 * _t184);
  const double _t285 = _t253*_t99;
  const double _t286 = _t184*_t185;
#endif
  double _hc1[5];
  rscan_f_alpha_large(p, my_piecewise3(_t1, _hc0[0], 2.5), _hc1);
  double _hc2[15];
  scan_y(p, x, _hc0[0], _hc2);
  double _hc3[5];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[5];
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
  const double _t23 = _hc2[2]*_t22;
  const double _t24 = _hc3[2]*_t10;
  const double _t25 = ((_hc2[1]) * (_hc2[1]));
  const double _t26 = _t22*_t25;
  const double _t27 = _hc0[1]*_hc2[1];
  const double _t28 = _hc3[1]*_t20;
  const double _t29 = 0.2e1*_t28;
  const double _t37 = my_piecewise3(_t2, -_t15*_t30 - _t16*_t30 - _t17*_t30 - _t18*_t30 - _t3*_t32 + 5.8051881779599999*_t30*_t5 + 1.4071736488740001*_t30*_t7 - 0.66700000000000004*_t30 - _t31*_t33 - _t31*_t34 + 17.415564533880001*_t31*_t4 + 7.0358682443700005*_t31*_t6 - 0.88911099999999998*_t31, _hc1[1]*_t35 + _hc1[2]*_t36);
  const double _t38 = _hc0[2]*_t13 - _hc3[0]*_t37 + _t12*_t23 + _t24*_t26 - _t27*_t29 + 1.1739999999999999*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc2[3]*_t39;
  const double _t41 = _hc2[2]*_t12;
  const double _t44 = _hc3[3]*_t10;
  const double _t45 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t46 = _t39*_t45;
  const double _t47 = _t24*_t25;
  const double _t48 = 0.3e1*_t24;
  const double _t49 = _hc2[1]*_hc2[2]*_t39;
  const double _t50 = _hc2[1]*_t28;
  const double _t51 = 0.3e1*_t28;
  const double _t52 = _hc3[2]*_t26;
  const double _t53 = 0.3e1*_t20;
  const double _t54 = 0.3e1*_t37;
  const double _t55 = _hc3[1]*_t27;
  const double _t67 = 0.3e1*_hc1[2];
  const double _t68 = _t19*_t67;
  const double _t69 = my_piecewise3(_t2, 52.246693601640004*_t14*_t30*_t4 + 21.107604733110001*_t14*_t30*_t6 - _t15*_t56 - _t16*_t56 - _t17*_t56 - _t18*_t56 + 34.831129067760003*_t3*_t57 - _t30*_t58 + 5.8051881779599999*_t5*_t56 + 28.143472977480002*_t5*_t57 + 1.4071736488740001*_t56*_t7 - 0.66700000000000004*_t56 - _t57*_t59 - _t57*_t60 - 3.9785196062939998*_t57 - _t61*_t62 - _t62*_t63 - _t62*_t64, _hc1[1]*_t65 + _hc1[3]*_t66 + _t35*_t68);
  const double _t70 = _hc0[3]*_t13 - _hc3[0]*_t69 + _t12*_t40 - _t23*_t51 + _t41*_t43 - _t42*_t50 + _t43*_t47 + _t44*_t46 + _t48*_t49 - _t52*_t53 - _t54*_t55 + 1.1739999999999999*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = _hc3[4]*_t10;
  const double _t77 = _hc0[2]*_hc2[1];
  const double _t79 = _hc3[2]*_t20;
  const double _t80 = _hc3[3]*_t46;
  const double _t81 = 0.6e1*_t37;
  const double _t82 = _hc3[1]*_t81;
  const double _t95 = _hc1[2]*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc1[3]*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = my_piecewise3(_t2, 69.662258135520005*_t14*_t4*_t56 + 28.143472977480002*_t14*_t56*_t6 - _t15*_t83 - _t16*_t83 - _t17*_t83 - _t18*_t83 + 208.98677440656002*_t3*_t30*_t31 + 168.86083786488001*_t30*_t31*_t5 + 84.430418932440006*_t4*_t84 + 52.246693601640004*_t4*_t85 + 5.8051881779599999*_t5*_t83 + 21.107604733110001*_t6*_t85 - _t61*_t85 - _t63*_t85 - _t64*_t85 + 1.4071736488740001*_t7*_t83 - 0.66700000000000004*_t83 - _t84*_t87 - _t84*_t89 + 34.831129067760003*_t84 - 2.6673330000000002*_t85 - _t86*_t90 - _t86*_t91 - _t86*_t92 - 3.5564439999999999*_t86 - _t88*_t93 - _t88*_t94 - 23.871117637763998*_t88, _hc1[1]*my_piecewise3(_t1, _hc0[4], 0) + _hc1[4]*(_t19 * _t19 * _t19 * _t19) + (_t35 * _t35)*_t67 + 0.6e1*_t35*_t96 + 0.4e1*_t65*_t95);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t98 = _hc0[5]*_hc2[1] + _hc2[5];
  const double _t101 = my_piecewise3(_t2, -_t15*_t99 - _t16*_t99 - _t17*_t99 - _t18*_t99 + 5.8051881779599999*_t5*_t99 + 1.4071736488740001*_t7*_t99 - 0.66700000000000004*_t99, _hc1[1]*_t100);
  const double _t102 = -_hc3[0]*_t101 + 1.1739999999999999*_t101 + _t12*_t98;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t103 = _hc0[1]*_hc2[6];
  const double _t104 = _hc0[6]*_hc2[1];
  const double _t105 = _hc0[5]*_hc2[2];
  const double _t106 = _hc0[1]*_t105;
  const double _t107 = _t103 + _t104 + _t106;
  const double _t108 = _hc3[1]*_t101;
  const double _t109 = _hc3[1]*_t98;
  const double _t115 = _hc1[2]*_t100;
  const double _t116 = my_piecewise3(_t2, -_t110*_t15 - _t110*_t16 - _t110*_t17 - _t110*_t18 + 5.8051881779599999*_t110*_t5 + 1.4071736488740001*_t110*_t7 - 0.66700000000000004*_t110 - _t111*_t14 - _t112*_t113 - _t112*_t33 - _t112*_t34 + 17.415564533880001*_t14*_t4*_t99 + 7.0358682443700005*_t14*_t6*_t99, _hc1[1]*_t114 + _t115*_t19);
  const double _t117 = _hc0[1]*_hc2[1]*_hc3[2]*_t10*_t98 - _hc3[0]*_t116 + _hc3[1]*_t10*_t107 - _t108*_t27 - _t109*_t20 + 1.1739999999999999*_t116;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = _hc0[2]*_hc2[6];
  const double _t119 = _hc0[7]*_hc2[1];
  const double _t120 = _hc0[2]*_t105;
  const double _t121 = _hc2[7]*_t22;
  const double _t122 = _hc0[6]*_hc2[2];
  const double _t124 = _hc0[5]*_hc2[3];
  const double _t125 = _t124*_t22;
  const double _t126 = _t118 + _t119 + _t120 + _t121 + _t122*_t123 + _t125;
  const double _t127 = _hc2[1]*_t108;
  const double _t128 = _hc3[2]*_t98;
  const double _t129 = _t128*_t20;
  const double _t130 = 0.2e1*_t129;
  const double _t131 = 0.2e1*_t107;
  const double _t132 = 0.2e1*_t55;
  const double _t142 = 0.2e1*_hc1[2];
  const double _t143 = _t142*_t19;
  const double _t144 = my_piecewise3(_t2, 34.831129067760003*_t110*_t14*_t4 + 14.071736488740001*_t110*_t14*_t6 - _t111*_t30 - _t113*_t137 - _t133*_t15 - _t133*_t16 - _t133*_t17 - _t133*_t18 + 5.8051881779599999*_t133*_t5 + 1.4071736488740001*_t133*_t7 - 0.66700000000000004*_t133 - _t134*_t14 - _t135*_t136 - _t136*_t138 - _t136*_t139 - _t137*_t33 - _t137*_t34 - _t140*_t59 - _t140*_t60 + 34.831129067760003*_t3*_t31*_t99 + 17.415564533880001*_t30*_t4*_t99 + 7.0358682443700005*_t30*_t6*_t99 + 28.143472977480002*_t31*_t5*_t99 - _t32*_t99, _hc1[1]*_t141 + _t100*_t96 + _t114*_t143 + _t115*_t35);
  const double _t145 = 0.2e1*_hc0[1]*_hc2[1]*_hc3[2]*_t10*_t107 + _hc0[2]*_hc2[1]*_hc3[2]*_t10*_t98 - _hc0[2]*_t127 + _hc2[2]*_hc3[2]*_t10*_t22*_t98 - _hc3[0]*_t144 + _hc3[1]*_t10*_t126 + _hc3[3]*_t10*_t22*_t25*_t98 - _t101*_t52 - _t108*_t23 - _t109*_t37 - _t116*_t132 - _t130*_t27 - _t131*_t28 + 1.1739999999999999*_t144;
  const double _t146 = 0.3e1*_t101;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = _hc3[2]*_t146;
  const double _t148 = _hc2[1]*_t42;
  const double _t149 = _hc3[3]*_t26*_t98;
  const double _t150 = _t107*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t151 = _hc0[1]*_hc2[7];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t152 = _hc0[7]*_hc2[2];
  const double _t153 = _hc0[5]*_hc2[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t154 = _hc0[1]*_t124;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t155 = _hc0[6]*_hc2[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t156 = _t128*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t157 = _hc3[1]*_t107;
  const double _t158 = 0.3e1*_t116;
  const double _t170 = _t114*_t67;
  const double _t172 = _hc1[3]*_t100*_t19;
  const double _t173 = 0.3e1*_t172;
  const double _t174 = my_piecewise3(_t2, 104.49338720328001*_t110*_t3*_t31 + 52.246693601640004*_t110*_t30*_t4 + 21.107604733110001*_t110*_t30*_t6 + 84.430418932440006*_t110*_t31*_t5 - _t111*_t56 - _t113*_t164 + 52.246693601640004*_t133*_t14*_t4 + 21.107604733110001*_t133*_t14*_t6 - _t133*_t58 + 104.49338720328001*_t14*_t3*_t30*_t99 + 84.430418932440006*_t14*_t30*_t5*_t99 - _t15*_t159 - _t159*_t16 - _t159*_t17 - _t159*_t18 + 5.8051881779599999*_t159*_t5 + 1.4071736488740001*_t159*_t7 - 0.66700000000000004*_t159 - _t160*_t30 - _t161*_t31 - _t162*_t61 - _t162*_t63 - _t162*_t64 - _t163*_t61 - _t163*_t63 - _t163*_t64 - _t164*_t33 - _t164*_t34 - _t165*_t168 - _t165*_t169 - 11.935558818881999*_t165 - _t166*_t87 - _t166*_t89 - _t167*_t168 - _t167*_t169 + 17.415564533880001*_t4*_t56*_t99 + 84.430418932440006*_t4*_t57*_t99 + 7.0358682443700005*_t56*_t6*_t99 + 34.831129067760003*_t57*_t99, _hc1[1]*my_piecewise3(_t1, _hc0[8], 0) + _hc1[4]*_t100*_t66 + _t115*_t65 + _t141*_t68 + _t170*_t35 + _t171*_t96 + _t173*_t35);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t175 = 0.2e1*_hc4[1];
  const double _t176 = (_t98 * _t98);
  const double _t177 = _hc3[2]*_t176;
  const double _t178 = _hc0[5]*_hc2[6];
  const double _t179 = _hc0[9]*_hc2[1];
  const double _t180 = _hc2[6] + _t105;
  const double _t181 = _hc0[5]*_t180;
  const double _t182 = _hc2[9] + _t178 + _t179 + _t181;
  const double _t183 = 0.2e1*_t109;
  const double _t189 = my_piecewise3(_t2, -_t15*_t184 - _t16*_t184 - _t17*_t184 - _t18*_t184 + 5.8051881779599999*_t184*_t5 + 1.4071736488740001*_t184*_t7 - 0.66700000000000004*_t184 - _t185*_t33 - _t185*_t34 + 17.415564533880001*_t185*_t4 + 7.0358682443700005*_t185*_t6 - 0.88911099999999998*_t185 - _t186*_t3, _hc1[1]*_t187 + _hc1[2]*_t188);
  const double _t190 = -_hc3[0]*_t189 + _t10*_t177 - _t101*_t183 + _t12*_t182 + 1.1739999999999999*_t189;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t191 = 0.2e1*_t103 + 0.2e1*_t104 + 0.2e1*_t106;
  const double _t192 = _hc0[1]*_hc2[10];
  const double _t193 = _hc0[10]*_hc2[1];
  const double _t194 = _hc0[6]*_hc2[6];
  const double _t195 = _hc0[5]*_t151;
  const double _t196 = _hc0[9]*_hc2[2];
  const double _t197 = _hc0[1]*_t196;
  const double _t198 = _hc0[6]*_t180;
  const double _t199 = _t122 + _t151 + _t154;
  const double _t200 = _hc0[5]*_t199;
  const double _t201 = _t192 + _t193 + _t194 + _t195 + _t197 + _t198 + _t200;
  const double _t202 = 0.2e1*_t101;
  const double _t203 = _hc3[1]*_t182;
  const double _t204 = _hc3[1]*_t189;
  const double _t211 = _hc1[2]*_t187;
  const double _t212 = 0.2e1*_t115;
  const double _t213 = _hc1[3]*_t188;
  const double _t214 = my_piecewise3(_t2, 34.831129067760003*_t110*_t4*_t99 + 14.071736488740001*_t110*_t6*_t99 - _t113*_t207 - _t134*_t99 - _t135*_t208 - _t138*_t208 - _t139*_t208 + 17.415564533880001*_t14*_t184*_t4 + 7.0358682443700005*_t14*_t184*_t6 + 34.831129067760003*_t14*_t185*_t3 + 28.143472977480002*_t14*_t185*_t5 - _t14*_t186 - _t14*_t206 - _t15*_t205 - _t16*_t205 - _t17*_t205 - _t18*_t205 + 5.8051881779599999*_t205*_t5 + 1.4071736488740001*_t205*_t7 - 0.66700000000000004*_t205 - _t207*_t33 - _t207*_t34 - _t209*_t59 - _t209*_t60, _hc1[1]*_t210 + _t114*_t212 + _t19*_t211 + _t19*_t213);
  const double _t215 = _hc0[1]*_hc2[1]*_hc3[2]*_t10*_t182 + _hc0[1]*_hc2[1]*_hc3[3]*_t10*_t176 - _hc3[0]*_t214 + _hc3[1]*_t10*_t201 + _hc3[2]*_t10*_t191*_t98 - _t108*_t131 - _t116*_t183 - _t156*_t202 - _t177*_t20 - _t20*_t203 - _t204*_t27 + 1.1739999999999999*_t214;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t216 = _t128*_t202;
  const double _t217 = 0.2e1*_t27;
  const double _t218 = _hc3[3]*_t176;
  const double _t219 = 0.4e1*_t101;
  const double _t220 = _hc0[2]*_hc2[7];
  const double _t221 = _hc0[10]*_hc2[2];
  const double _t222 = _hc2[8]*_t22;
  const double _t223 = _hc0[9]*_hc2[3];
  const double _t224 = 0.2e1*_t199;
  const double _t225 = 0.4e1*_t116;
  const double _t235 = my_piecewise3(_t2, 139.32451627104001*_t110*_t14*_t3*_t99 + 112.57389190992001*_t110*_t14*_t5*_t99 - _t113*_t230 + 34.831129067760003*_t133*_t4*_t99 + 14.071736488740001*_t133*_t6*_t99 - _t135*_t227 - _t135*_t228 - _t135*_t229 - _t138*_t227 - _t138*_t228 - _t138*_t229 - _t139*_t227 - _t139*_t228 - _t139*_t229 + 34.831129067760003*_t14*_t205*_t4 + 14.071736488740001*_t14*_t205*_t6 - _t15*_t226 - _t16*_t226 - _t17*_t226 - _t18*_t226 + 34.831129067760003*_t184*_t3*_t31 + 17.415564533880001*_t184*_t30*_t4 + 7.0358682443700005*_t184*_t30*_t6 + 28.143472977480002*_t184*_t31*_t5 - _t184*_t32 + 34.831129067760003*_t185*_t3*_t30 + 28.143472977480002*_t185*_t30*_t5 + 84.430418932440006*_t185*_t31*_t4 + 34.831129067760003*_t185*_t31 - _t186*_t30 - _t206*_t30 + 5.8051881779599999*_t226*_t5 + 1.4071736488740001*_t226*_t7 - 0.66700000000000004*_t226 + 34.831129067760003*_t227*_t4 + 14.071736488740001*_t227*_t6 - 1.778222*_t227 - 1.778222*_t228 - 1.778222*_t229 - _t230*_t33 - _t230*_t34 - 213.11952998327999*_t231*_t4 - 19.47610839048*_t231*_t6 - 15.914078425175999*_t231 - _t232*_t87 - _t232*_t89 - _t233*_t59 - _t233*_t60 - _t234*_t59 - _t234*_t60, _hc1[1]*my_piecewise3(_t1, _hc0[11], 0) + _hc1[4]*_t188*_t36 + (_t114 * _t114)*_t142 + 0.4e1*_t114*_t172 + _t141*_t212 + _t143*_t210 + _t187*_t96 + _t211*_t35 + _t213*_t35);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t236 = 0.3e1*_hc4[2];
  const double _t237 = 0.3e1*_hc4[1];
  const double _t238 = (_t98 * _t98 * _t98);
  const double _t239 = _hc3[3]*_t238;
  const double _t240 = _t24*_t98;
  const double _t241 = 0.2e1*_hc2[9] + 0.2e1*_t178 + 0.2e1*_t179 + 0.2e1*_t181;
  const double _t242 = _hc0[12]*_hc2[1];
  const double _t243 = _hc0[5]*_hc2[10];
  const double _t244 = _hc0[9]*_hc2[6];
  const double _t245 = _hc0[5]*_hc2[7] + _hc2[10];
  const double _t246 = _hc0[5]*_t245;
  const double _t247 = 0.2e1*_t180;
  const double _t248 = _hc2[7] + _t124;
  const double _t249 = _hc0[5]*_t248 + _t196 + _t245;
  const double _t250 = _hc0[5]*_t249;
  const double _t251 = _hc0[9]*_t247 + _hc2[12] + _t242 + _t243 + _t244 + _t246 + _t250;
  const double _t252 = 0.3e1*_t109;
  const double _t259 = _t100*_t67;
  const double _t260 = my_piecewise3(_t2, -_t15*_t253 - _t16*_t253 - _t17*_t253 - _t18*_t253 - _t184*_t255 + 52.246693601640004*_t184*_t4*_t99 + 21.107604733110001*_t184*_t6*_t99 + 5.8051881779599999*_t253*_t5 + 1.4071736488740001*_t253*_t7 - 0.66700000000000004*_t253 + 34.831129067760003*_t254*_t3 + 28.143472977480002*_t254*_t5 - _t254*_t59 - _t254*_t60 - 3.9785196062939998*_t254 - _t256*_t61 - _t256*_t63 - _t256*_t64, _hc1[1]*_t257 + _hc1[3]*_t258 + _t187*_t259);
  const double _t261 = -_hc3[0]*_t260 + _t10*_t239 + _t12*_t251 - _t146*_t177 - _t146*_t203 + _t182*_t240 - _t189*_t252 + _t240*_t241 + 1.1739999999999999*_t260;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t262 = _hc0[12]*_hc2[2];
  const double _t263 = _hc0[1]*_hc2[11];
  const double _t264 = _hc0[1]*_hc2[8];
  const double _t265 = _hc0[5]*_t264 + _hc0[6]*_hc2[7] + _t263;
  const double _t266 = 0.3e1*_t189;
  const double _t274 = my_piecewise3(_t2, 52.246693601640004*_t110*_t184*_t4 + 21.107604733110001*_t110*_t184*_t6 + 104.49338720328001*_t110*_t185*_t3 + 84.430418932440006*_t110*_t185*_t5 - _t113*_t268 + 104.49338720328001*_t14*_t184*_t3*_t99 + 84.430418932440006*_t14*_t184*_t5*_t99 + 17.415564533880001*_t14*_t253*_t4 + 7.0358682443700005*_t14*_t253*_t6 + 84.430418932440006*_t14*_t254*_t4 + 34.831129067760003*_t14*_t254 - _t15*_t267 - _t16*_t267 - _t160*_t184 - _t161*_t185 - _t168*_t271 - _t168*_t273 - _t169*_t271 - _t169*_t273 - _t17*_t267 - _t18*_t267 - _t205*_t255 + 52.246693601640004*_t205*_t4*_t99 + 21.107604733110001*_t205*_t6*_t99 + 5.8051881779599999*_t267*_t5 + 1.4071736488740001*_t267*_t7 - 0.66700000000000004*_t267 - _t268*_t33 - _t268*_t34 - 0.88911099999999998*_t268 - _t269*_t61 - _t269*_t63 - _t269*_t64 - _t270*_t61 - _t270*_t63 - _t270*_t64 - 11.935558818881999*_t271 - _t272*_t87 - _t272*_t89, _hc1[1]*my_piecewise3(_t1, _hc0[13], 0) + _hc1[4]*_t19*_t258 + _t170*_t187 + _t171*_t213 + _t173*_t187 + _t210*_t259 + _t257*_t95);
  const double _t275 = _t176*_t44;
  const double _t276 = _t128*_t219;
  const double _t277 = _hc0[5]*_hc2[11] + _hc2[13];
  const double _t279 = _hc0[5]*_hc2[8] + _hc2[11];
  const double _t280 = _hc0[5]*_t279 + _hc0[9]*_hc2[7] + _t277;
  const double _t281 = 0.6e1*_t189;
  const double _t287 = my_piecewise3(_t2, -_t15*_t282 - _t16*_t282 - _t17*_t282 - _t18*_t282 + 208.98677440656002*_t184*_t185*_t3 + 168.86083786488001*_t184*_t185*_t5 + 69.662258135520005*_t253*_t4*_t99 + 28.143472977480002*_t253*_t6*_t99 + 5.8051881779599999*_t282*_t5 + 1.4071736488740001*_t282*_t7 - 0.66700000000000004*_t282 + 84.430418932440006*_t283*_t4 - _t283*_t87 - _t283*_t89 + 34.831129067760003*_t283 + 52.246693601640004*_t284*_t4 + 21.107604733110001*_t284*_t6 - _t284*_t61 - _t284*_t63 - _t284*_t64 - 2.6673330000000002*_t284 - _t285*_t90 - _t285*_t91 - _t285*_t92 - 3.5564439999999999*_t285 - _t286*_t93 - _t286*_t94 - 23.871117637763998*_t286, _hc1[1]*my_piecewise3(_t1, _hc0[14], 0) + _hc1[4]*(_t100 * _t100 * _t100 * _t100) + 0.4e1*_t115*_t257 + (_t187 * _t187)*_t67 + 0.6e1*_t187*_t213);
#endif

  const double f = _hc4[0]*_t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc4[0]*_t21;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc4[0]*_t38;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc4[0]*_t70;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc4[0]*(-0.4e1*_hc0[3]*_t50 + _hc0[4]*_t13 + ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t71*_t75 + 0.4e1*_hc2[1]*_hc2[3]*_t24*_t71 + ((_hc2[2]) * (_hc2[2]))*_t48*_t71 + 0.6e1*_hc2[2]*_t25*_t44*_t71 - _hc2[2]*_t28*_t78 + _hc2[3]*_t12*_t76 + _hc2[4]*_t12*_t71 - _hc3[0]*_t97 - 0.4e1*_t20*_t80 + 0.18e2*_t23*_t24*_t77 - _t23*_t82 - _t25*_t78*_t79 - 0.4e1*_t28*_t40 + _t41*_t73 + _t41*_t74 + _t44*_t45*_t76 + _t47*_t73 + _t47*_t74 - 0.12e2*_t49*_t79 - _t52*_t81 - 0.4e1*_t55*_t69 - _t77*_t82 + 1.1739999999999999*_t97);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = 0;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = 0;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = 0;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = 0;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = 0;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = 0;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc4[0]*_t102 + _hc4[1]*_t11;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc4[0]*_t117 + _hc4[1]*_t21;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc4[0]*_t145 + _hc4[1]*_t38;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc4[0]*(0.3e1*_hc0[1]*_hc0[2]*_hc2[2]*_hc3[2]*_t10*_t98 + 0.3e1*_hc0[1]*_hc0[2]*_hc3[3]*_t10*_t25*_t98 + 0.3e1*_hc0[1]*_hc2[1]*_hc3[2]*_t10*_t126 + 0.3e1*_hc0[2]*_hc2[1]*_hc3[2]*_t10*_t107 + _hc0[3]*_hc2[1]*_hc3[2]*_t10*_t98 - _hc0[3]*_t127 + 0.3e1*_hc2[1]*_hc2[2]*_hc3[3]*_t10*_t39*_t98 + 0.3e1*_hc2[2]*_hc3[2]*_t10*_t107*_t22 - _hc2[2]*_t108*_t43 + _hc2[3]*_hc3[2]*_t10*_t39*_t98 - _hc3[0]*_t174 + _hc3[1]*_t10*(0.3e1*_hc0[1]*_t152 + _hc0[3]*_hc2[6] + _hc0[3]*_t105 + _hc0[8]*_hc2[1] + _hc2[8]*_t39 + _t122*_t42 + _t151*_t42 + _t153*_t39 + _t154*_t42 + 0.3e1*_t155*_t22) - _hc3[1]*_t116*_t148 - _hc3[1]*_t158*_t23 - _hc3[2]*_t101*_t25*_t43 + 0.3e1*_hc3[3]*_t10*_t107*_t22*_t25 + _hc3[4]*_t10*_t39*_t45*_t98 - _t101*_t80 - _t108*_t40 - _t109*_t69 - _t126*_t51 - _t129*_t148 - 0.3e1*_t129*_t23 - 0.3e1*_t144*_t55 - _t147*_t49 - _t149*_t53 - 0.6e1*_t150*_t79 - _t156*_t54 - _t157*_t54 - _t158*_t52 + 1.1739999999999999*_t174) + _hc4[1]*_t70;
  out[18] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[19] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du_dt = 0;
  out[20] = d3f_dx_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du_dt2 = 0;
  out[21] = d4f_dx_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[22] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du2_dt = 0;
  out[23] = d4f_dx_du2_dt;
  const double d4f_dx_du3 = 0;
  out[24] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc4[0]*_t190 + _hc4[2]*_t11 + _t102*_t175;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc4[0]*_t215 + _hc4[2]*_t21 + _t117*_t175;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc4[0]*(0.2e1*_hc0[1]*_hc2[1]*_hc3[2]*_t10*_t201 + 0.2e1*_hc0[1]*_hc2[1]*_hc3[3]*_t10*_t191*_t98 + _hc0[2]*_hc2[1]*_hc3[2]*_t10*_t182 + _hc0[2]*_hc2[1]*_hc3[3]*_t10*_t176 + _hc2[2]*_hc3[2]*_t10*_t182*_t22 + _hc2[2]*_hc3[3]*_t10*_t176*_t22 - _hc3[0]*_t235 + _hc3[1]*_t10*(_hc0[11]*_hc2[1] + _hc0[2]*_hc2[10] + _hc0[2]*_t196 + _hc0[5]*_t220 + _hc0[5]*_t222 + _hc0[5]*(_hc0[2]*_t124 + _t123*_t155 + _t152 + _t153*_t22 + _t220 + _t222) + 0.2e1*_hc0[6]*_t151 + _hc0[6]*_t224 + _hc0[7]*_hc2[6] + _hc0[7]*_t180 + _hc2[11]*_t22 + _t123*_t221 + _t22*_t223) + _hc3[2]*_t10*_t107*_t191 + _hc3[2]*_t10*_t98*(0.2e1*_t118 + 0.2e1*_t119 + 0.2e1*_t120 + 0.2e1*_t121 + _t122*_t72 + 0.2e1*_t125) - _hc3[2]*_t150*_t219 + _hc3[3]*_t10*_t182*_t22*_t25 + _hc3[4]*_t10*_t176*_t22*_t25 - 0.2e1*_t108*_t126 - _t130*_t191 - _t132*_t214 - _t144*_t183 - _t149*_t202 - _t156*_t225 - _t157*_t225 - _t177*_t37 - _t182*_t217*_t79 - _t189*_t52 - _t20*_t217*_t218 - _t201*_t29 - _t203*_t37 - _t204*_t23 - _t204*_t77 - _t216*_t23 - _t216*_t77 + 1.1739999999999999*_t235) + _hc4[2]*_t38 + _t145*_t175;
  out[27] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[28] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt = 0;
  out[29] = d4f_dx2_du_dt;
  const double d4f_dx2_du2 = 0;
  out[30] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc4[0]*_t261 + _hc4[3]*_t11 + _t102*_t236 + _t190*_t237;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc4[0]*(_hc0[1]*_hc2[1]*_hc3[2]*_t10*_t251 + _hc0[1]*_hc2[1]*_hc3[3]*_t10*_t182*_t98 + _hc0[1]*_hc2[1]*_hc3[3]*_t10*_t241*_t98 + _hc0[1]*_hc2[1]*_hc3[4]*_t10*_t238 - _hc3[0]*_t274 + _hc3[1]*_t10*(_hc0[1]*_hc2[13] + _hc0[1]*_t262 + _hc0[10]*_hc2[6] + _hc0[10]*_t247 + _hc0[13]*_hc2[1] + _hc0[5]*_t263 + _hc0[5]*_t265 + _hc0[5]*(_hc0[1]*_t223 + _hc0[5]*(_hc0[1]*_t153 + _t155 + _t264) + _hc0[6]*_t248 + _t221 + _t265) + _hc0[6]*_hc2[10] + _hc0[6]*_t245 + _hc0[6]*_t249 + _hc0[9]*_t151 + _hc0[9]*_t224) + _hc3[2]*_t10*_t107*_t182 + _hc3[2]*_t10*_t107*_t241 + _hc3[2]*_t10*_t201*_t98 + _hc3[2]*_t10*_t98*(0.2e1*_t192 + 0.2e1*_t193 + 0.2e1*_t194 + 0.2e1*_t195 + 0.2e1*_t197 + 0.2e1*_t198 + 0.2e1*_t200) + _hc3[3]*_t10*_t176*(0.3e1*_t103 + 0.3e1*_t104 + 0.3e1*_t106) - 0.3e1*_t108*_t201 - _t128*_t146*_t191 - _t129*_t182 - _t129*_t241 - _t146*_t218*_t27 - _t147*_t182*_t27 - _t156*_t266 - _t157*_t266 - _t158*_t177 - _t158*_t203 - _t20*_t239 - _t214*_t252 - _t251*_t28 - _t260*_t55 + 1.1739999999999999*_t274) + _hc4[3]*_t21 + _t117*_t236 + _t215*_t237;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc4[0]*(-_hc3[0]*_t287 - 0.4e1*_t108*_t251 - 0.4e1*_t109*_t260 + _t12*(_hc0[12]*_hc2[6] + 0.3e1*_hc0[12]*_t180 + _hc0[14]*_hc2[1] + _hc0[5]*_hc2[13] + _hc0[5]*_t277 + _hc0[5]*_t280 + _hc0[5]*(_hc0[5]*(_hc0[5]*(_hc2[8] + _t153) + _t223 + _t279) + _t248*_t278 + _t262 + _t280) + _hc0[9]*_hc2[10] + 0.3e1*_hc0[9]*_t249 + _hc2[14] + _t245*_t278) - _t177*_t281 + (_t182 * _t182)*_t24 + _t182*_t24*_t241 + _t182*_t275 - _t182*_t276 - _t203*_t281 - _t219*_t239 + 0.2e1*_t240*_t251 + _t240*(0.4e1*_hc0[9]*_t180 + 0.2e1*_hc2[12] + 0.2e1*_t242 + 0.2e1*_t243 + 0.2e1*_t244 + 0.2e1*_t246 + 0.2e1*_t250) + _t241*_t275 - _t241*_t276 + _t275*(0.3e1*_hc2[9] + 0.3e1*_t178 + 0.3e1*_t179 + 0.3e1*_t181) + 1.1739999999999999*_t287 + _t75*(_t98 * _t98 * _t98 * _t98)) + 0.4e1*_hc4[1]*_t261 + 0.6e1*_hc4[2]*_t190 + 0.4e1*_hc4[3]*_t102 + _hc4[4]*_t11;
  out[34] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[36] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[37] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0;
  out[38] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_du = 0;
  out[39] = d2f_dz_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du_dt = 0;
  out[40] = d3f_dz_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du_dt2 = 0;
  out[41] = d4f_dz_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du2 = 0;
  out[42] = d3f_dz_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_du2_dt = 0;
  out[43] = d4f_dz_du2_dt;
  const double d4f_dz_du3 = 0;
  out[44] = d4f_dz_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dx = 0;
  out[45] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx_dt = 0;
  out[46] = d3f_dz_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx_dt2 = 0;
  out[47] = d4f_dz_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx_du = 0;
  out[48] = d3f_dz_dx_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx_du_dt = 0;
  out[49] = d4f_dz_dx_du_dt;
  const double d4f_dz_dx_du2 = 0;
  out[50] = d4f_dz_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx2 = 0;
  out[51] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx2_dt = 0;
  out[52] = d4f_dz_dx2_dt;
  const double d4f_dz_dx2_du = 0;
  out[53] = d4f_dz_dx2_du;
  const double d4f_dz_dx3 = 0;
  out[54] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[56] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0;
  out[57] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_du = 0;
  out[58] = d3f_dz2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_du_dt = 0;
  out[59] = d4f_dz2_du_dt;
  const double d4f_dz2_du2 = 0;
  out[60] = d4f_dz2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dx = 0;
  out[61] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx_dt = 0;
  out[62] = d4f_dz2_dx_dt;
  const double d4f_dz2_dx_du = 0;
  out[63] = d4f_dz2_dx_du;
  const double d4f_dz2_dx2 = 0;
  out[64] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0;
  out[66] = d4f_dz3_dt;
  const double d4f_dz3_du = 0;
  out[67] = d4f_dz3_du;
  const double d4f_dz3_dx = 0;
  out[68] = d4f_dz3_dx;
  const double d4f_dz4 = 0;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[71] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[72] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[73] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_du = 0;
  out[74] = d2f_drs_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du_dt = 0;
  out[75] = d3f_drs_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du_dt2 = 0;
  out[76] = d4f_drs_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du2 = 0;
  out[77] = d3f_drs_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du2_dt = 0;
  out[78] = d4f_drs_du2_dt;
  const double d4f_drs_du3 = 0;
  out[79] = d4f_drs_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = 0;
  out[80] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = 0;
  out[81] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = 0;
  out[82] = d4f_drs_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_du = 0;
  out[83] = d3f_drs_dx_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_du_dt = 0;
  out[84] = d4f_drs_dx_du_dt;
  const double d4f_drs_dx_du2 = 0;
  out[85] = d4f_drs_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = 0;
  out[86] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = 0;
  out[87] = d4f_drs_dx2_dt;
  const double d4f_drs_dx2_du = 0;
  out[88] = d4f_drs_dx2_du;
  const double d4f_drs_dx3 = 0;
  out[89] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[91] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0;
  out[92] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_du = 0;
  out[93] = d3f_drs_dz_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_du_dt = 0;
  out[94] = d4f_drs_dz_du_dt;
  const double d4f_drs_dz_du2 = 0;
  out[95] = d4f_drs_dz_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dx = 0;
  out[96] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx_dt = 0;
  out[97] = d4f_drs_dz_dx_dt;
  const double d4f_drs_dz_dx_du = 0;
  out[98] = d4f_drs_dz_dx_du;
  const double d4f_drs_dz_dx2 = 0;
  out[99] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0;
  out[101] = d4f_drs_dz2_dt;
  const double d4f_drs_dz2_du = 0;
  out[102] = d4f_drs_dz2_du;
  const double d4f_drs_dz2_dx = 0;
  out[103] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = 0;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[106] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[107] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_du = 0;
  out[108] = d3f_drs2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_du_dt = 0;
  out[109] = d4f_drs2_du_dt;
  const double d4f_drs2_du2 = 0;
  out[110] = d4f_drs2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = 0;
  out[111] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = 0;
  out[112] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx_du = 0;
  out[113] = d4f_drs2_dx_du;
  const double d4f_drs2_dx2 = 0;
  out[114] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0;
  out[116] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz_du = 0;
  out[117] = d4f_drs2_dz_du;
  const double d4f_drs2_dz_dx = 0;
  out[118] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = 0;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[121] = d4f_drs3_dt;
  const double d4f_drs3_du = 0;
  out[122] = d4f_drs3_du;
  const double d4f_drs3_dx = 0;
  out[123] = d4f_drs3_dx;
  const double d4f_drs3_dz = 0;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = 0;
  out[125] = d4f_drs4;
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
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.9e1 / 0.8e1)*_t1/(rs * rs * rs * rs);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t1/pow(rs, 0.5e1);
  out[4] = d4f_drs4;
#endif
}

static inline void rscan_alpha_z0(const xc_func_type *p, double rs, double x, double t, double *out) {
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  double _hc0[35];
  mgga_alpha_reg(p, x, t, params->eta, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[5];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[15];
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[19];
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[25];
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[28];
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[31];
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc0[33];
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = _hc0[34];
  out[14] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = 0;
  out[19] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = 0;
  out[20] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = 0;
  out[21] = d4f_drs_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = 0;
  out[22] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = 0;
  out[23] = d4f_drs_dx2_dt;
  const double d4f_drs_dx3 = 0;
  out[24] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = 0;
  out[28] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = 0;
  out[29] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx2 = 0;
  out[30] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dx = 0;
  out[33] = d4f_drs3_dx;
  const double d4f_drs4 = 0;
  out[34] = d4f_drs4;
#endif
}

static inline void rscan_f_z0(const xc_func_type *p, double rs, double x, double u, double t, double *out) {

  double _hc0[35];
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
  const double _t31 = my_piecewise3(_t2, 0, _hc0[2]);
  const double _t32 = (_t15 * _t15);
  const double _t33 = 3.9785196062939998*_t32;
  const double _t34 = 17.759960831939999*_t6;
  const double _t35 = 0.97380541952400002*_t8;
  const double _t36 = my_piecewise3(_t2, _hc0[2], 0);
  const double _t37 = (_t20 * _t20);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t43 = 0.3e1*_hc0[2];
  const double _t44 = _hc0[1]*_t43;
  const double _t57 = my_piecewise3(_t2, 0, _hc0[3]);
  const double _t58 = (_t15 * _t15 * _t15);
  const double _t59 = 2.6673330000000002*_t15;
  const double _t60 = 53.279882495819997*_t5;
  const double _t61 = 4.8690270976200001*_t7;
  const double _t62 = 11.935558818881999*_t4;
  const double _t63 = _t15*_t31;
  const double _t64 = 53.279882495819997*_t6;
  const double _t65 = 2.921416258572*_t8;
  const double _t66 = my_piecewise3(_t2, _hc0[3], 0);
  const double _t67 = (_t20 * _t20 * _t20);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t73 = 0.4e1*_hc0[1];
  const double _t74 = _hc0[3]*_t73;
  const double _t75 = 0.3e1*((_hc0[2]) * (_hc0[2]));
  const double _t77 = 0.6e1*_hc0[2]*_t23;
  const double _t79 = 0.12e2*_hc0[1]*_hc0[2];
  const double _t84 = my_piecewise3(_t2, 0, _hc0[4]);
  const double _t85 = (_t15 * _t15 * _t15 * _t15);
  const double _t86 = (_t31 * _t31);
  const double _t87 = _t15*_t57;
  const double _t88 = 106.55976499163999*_t4;
  const double _t89 = _t31*_t32;
  const double _t90 = 19.47610839048*_t6;
  const double _t91 = 15.914078425175999*_t4;
  const double _t92 = 71.039843327759996*_t6;
  const double _t93 = 3.8952216780960001*_t8;
  const double _t94 = 319.67929497491997*_t5;
  const double _t95 = 29.21416258572*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t100 = my_piecewise3(_t2, 0, _hc0[5]);
  const double _t101 = my_piecewise3(_t2, _hc0[5], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = my_piecewise3(_t2, 0, _hc0[6]);
  const double _t112 = 0.88911099999999998*_t100;
  const double _t113 = _t100*_t15;
  const double _t114 = 3.9785196062939998*_t4;
  const double _t115 = my_piecewise3(_t2, _hc0[6], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = 0.2e1*_hc0[1];
  const double _t134 = my_piecewise3(_t2, 0, _hc0[7]);
  const double _t135 = 1.778222*_t111;
  const double _t136 = 7.9570392125879996*_t4;
  const double _t137 = _t111*_t15;
  const double _t138 = _t100*_t31;
  const double _t139 = 35.519921663879998*_t6;
  const double _t140 = 1.947610839048*_t8;
  const double _t141 = _t100*_t32;
  const double _t142 = my_piecewise3(_t2, _hc0[7], 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = my_piecewise3(_t2, 0, _hc0[8]);
  const double _t161 = 2.6673330000000002*_t111;
  const double _t162 = 11.935558818881999*_t111;
  const double _t163 = _t134*_t15;
  const double _t164 = _t111*_t31;
  const double _t165 = _t100*_t57;
  const double _t166 = _t100*_t63;
  const double _t167 = _t100*_t58;
  const double _t168 = _t111*_t32;
  const double _t169 = 159.83964748745998*_t5;
  const double _t170 = 14.60708129286*_t7;
  const double _t172 = 0.3e1*_t115;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t185 = my_piecewise3(_t2, 0, _hc0[9]);
  const double _t186 = (_t100 * _t100);
  const double _t187 = 3.9785196062939998*_t186;
  const double _t188 = my_piecewise3(_t2, _hc0[9], 0);
  const double _t189 = (_t101 * _t101);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t206 = my_piecewise3(_t2, 0, _hc0[10]);
  const double _t207 = 0.88911099999999998*_t185;
  const double _t208 = _t15*_t185;
  const double _t209 = _t100*_t111;
  const double _t210 = _t15*_t186;
  const double _t211 = my_piecewise3(_t2, _hc0[10], 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t227 = my_piecewise3(_t2, 0, _hc0[11]);
  const double _t228 = (_t111 * _t111);
  const double _t229 = _t15*_t206;
  const double _t230 = _t100*_t134;
  const double _t231 = _t185*_t31;
  const double _t232 = _t111*_t113;
  const double _t233 = _t186*_t32;
  const double _t234 = _t185*_t32;
  const double _t235 = _t186*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t254 = my_piecewise3(_t2, 0, _hc0[12]);
  const double _t255 = (_t100 * _t100 * _t100);
  const double _t256 = 2.6673330000000002*_t100;
  const double _t257 = _t100*_t185;
  const double _t258 = my_piecewise3(_t2, _hc0[12], 0);
  const double _t259 = (_t101 * _t101 * _t101);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t268 = my_piecewise3(_t2, 0, _hc0[13]);
  const double _t269 = _t15*_t254;
  const double _t270 = _t100*_t206;
  const double _t271 = _t111*_t185;
  const double _t272 = _t113*_t185;
  const double _t273 = _t15*_t255;
  const double _t274 = _t111*_t186;
  const double _t279 = 0.2e1*_hc0[9];
  const double _t283 = my_piecewise3(_t2, 0, _hc0[14]);
  const double _t284 = (_t100 * _t100 * _t100 * _t100);
  const double _t285 = (_t185 * _t185);
  const double _t286 = _t100*_t254;
  const double _t287 = _t185*_t186;
#endif
  double _hc1[5];
  rscan_f_alpha_large(p, my_piecewise3(_t2, _hc0[0], 2.5), _hc1);
  double _hc2[15];
  scan_y(p, x, _hc0[0], _hc2);
  double _hc3[5];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[5];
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
  const double _t24 = _hc2[2]*_t23;
  const double _t25 = _hc3[2]*_t11;
  const double _t26 = ((_hc2[1]) * (_hc2[1]));
  const double _t27 = _t23*_t26;
  const double _t28 = _hc0[1]*_hc2[1];
  const double _t29 = _hc3[1]*_t21;
  const double _t30 = 0.2e1*_t29;
  const double _t38 = my_piecewise3(_t3, -_t16*_t31 - _t17*_t31 - _t18*_t31 - _t19*_t31 + 5.8051881779599999*_t31*_t6 + 1.4071736488740001*_t31*_t8 - 0.66700000000000004*_t31 - _t32*_t34 - _t32*_t35 + 17.415564533880001*_t32*_t5 + 7.0358682443700005*_t32*_t7 - 0.88911099999999998*_t32 - _t33*_t4, _hc1[1]*_t36 + _hc1[2]*_t37);
  const double _t39 = _hc0[2]*_t14 - _hc3[0]*_t38 + _t13*_t24 + _t25*_t27 - _t28*_t30 + 1.1739999999999999*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc2[3]*_t40;
  const double _t42 = _hc2[2]*_t13;
  const double _t45 = _hc3[3]*_t11;
  const double _t46 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t47 = _t40*_t46;
  const double _t48 = _t25*_t26;
  const double _t49 = 0.3e1*_t25;
  const double _t50 = _hc2[1]*_hc2[2]*_t40;
  const double _t51 = _hc2[1]*_t29;
  const double _t52 = 0.3e1*_t29;
  const double _t53 = _hc3[2]*_t27;
  const double _t54 = 0.3e1*_t21;
  const double _t55 = 0.3e1*_t38;
  const double _t56 = _hc3[1]*_t28;
  const double _t68 = 0.3e1*_hc1[2];
  const double _t69 = _t20*_t68;
  const double _t70 = my_piecewise3(_t3, 52.246693601640004*_t15*_t31*_t5 + 21.107604733110001*_t15*_t31*_t7 - _t16*_t57 - _t17*_t57 - _t18*_t57 - _t19*_t57 - _t31*_t59 + 34.831129067760003*_t4*_t58 + 5.8051881779599999*_t57*_t6 + 1.4071736488740001*_t57*_t8 - 0.66700000000000004*_t57 + 28.143472977480002*_t58*_t6 - _t58*_t60 - _t58*_t61 - 3.9785196062939998*_t58 - _t62*_t63 - _t63*_t64 - _t63*_t65, _hc1[1]*_t66 + _hc1[3]*_t67 + _t36*_t69);
  const double _t71 = _hc0[3]*_t14 - _hc3[0]*_t70 + _t13*_t41 - _t24*_t52 + _t42*_t44 - _t43*_t51 + _t44*_t48 + _t45*_t47 + _t49*_t50 - _t53*_t54 - _t55*_t56 + 1.1739999999999999*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _hc3[4]*_t11;
  const double _t78 = _hc0[2]*_hc2[1];
  const double _t80 = _hc3[2]*_t21;
  const double _t81 = _hc3[3]*_t47;
  const double _t82 = 0.6e1*_t38;
  const double _t83 = _hc3[1]*_t82;
  const double _t96 = _hc1[2]*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = _hc1[3]*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t98 = my_piecewise3(_t3, 69.662258135520005*_t15*_t5*_t57 + 28.143472977480002*_t15*_t57*_t7 - _t16*_t84 - _t17*_t84 - _t18*_t84 - _t19*_t84 + 208.98677440656002*_t31*_t32*_t4 + 168.86083786488001*_t31*_t32*_t6 + 84.430418932440006*_t5*_t85 + 52.246693601640004*_t5*_t86 + 5.8051881779599999*_t6*_t84 - _t62*_t86 - _t64*_t86 - _t65*_t86 + 21.107604733110001*_t7*_t86 + 1.4071736488740001*_t8*_t84 - 0.66700000000000004*_t84 - _t85*_t88 - _t85*_t90 + 34.831129067760003*_t85 - 2.6673330000000002*_t86 - _t87*_t91 - _t87*_t92 - _t87*_t93 - 3.5564439999999999*_t87 - _t89*_t94 - _t89*_t95 - 23.871117637763998*_t89, _hc1[1]*my_piecewise3(_t2, _hc0[4], 0) + _hc1[4]*(_t20 * _t20 * _t20 * _t20) + (_t36 * _t36)*_t68 + 0.6e1*_t36*_t97 + 0.4e1*_t66*_t96);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t99 = _hc0[5]*_hc2[1] + _hc2[5];
  const double _t102 = my_piecewise3(_t3, -_t100*_t16 - _t100*_t17 - _t100*_t18 - _t100*_t19 + 5.8051881779599999*_t100*_t6 + 1.4071736488740001*_t100*_t8 - 0.66700000000000004*_t100, _hc1[1]*_t101);
  const double _t103 = -_hc3[0]*_t102 + 1.1739999999999999*_t102 + _t13*_t99;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t104 = _hc0[1]*_hc2[6];
  const double _t105 = _hc0[6]*_hc2[1];
  const double _t106 = _hc0[5]*_hc2[2];
  const double _t107 = _hc0[1]*_t106;
  const double _t108 = _t104 + _t105 + _t107;
  const double _t109 = _hc3[1]*_t102;
  const double _t110 = _hc3[1]*_t99;
  const double _t116 = _hc1[2]*_t101;
  const double _t117 = my_piecewise3(_t3, 17.415564533880001*_t100*_t15*_t5 + 7.0358682443700005*_t100*_t15*_t7 - _t111*_t16 - _t111*_t17 - _t111*_t18 - _t111*_t19 + 5.8051881779599999*_t111*_t6 + 1.4071736488740001*_t111*_t8 - 0.66700000000000004*_t111 - _t112*_t15 - _t113*_t114 - _t113*_t34 - _t113*_t35, _hc1[1]*_t115 + _t116*_t20);
  const double _t118 = _hc0[1]*_hc2[1]*_hc3[2]*_t11*_t99 - _hc3[0]*_t117 + _hc3[1]*_t108*_t11 - _t109*_t28 - _t110*_t21 + 1.1739999999999999*_t117;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t119 = _hc0[2]*_hc2[6];
  const double _t120 = _hc0[7]*_hc2[1];
  const double _t121 = _hc0[2]*_t106;
  const double _t122 = _hc2[7]*_t23;
  const double _t123 = _hc0[6]*_hc2[2];
  const double _t125 = _hc0[5]*_hc2[3];
  const double _t126 = _t125*_t23;
  const double _t127 = _t119 + _t120 + _t121 + _t122 + _t123*_t124 + _t126;
  const double _t128 = _hc2[1]*_t109;
  const double _t129 = _hc3[2]*_t99;
  const double _t130 = _t129*_t21;
  const double _t131 = 0.2e1*_t130;
  const double _t132 = 0.2e1*_t108;
  const double _t133 = 0.2e1*_t56;
  const double _t143 = 0.2e1*_hc1[2];
  const double _t144 = _t143*_t20;
  const double _t145 = my_piecewise3(_t3, 17.415564533880001*_t100*_t31*_t5 + 7.0358682443700005*_t100*_t31*_t7 + 34.831129067760003*_t100*_t32*_t4 + 28.143472977480002*_t100*_t32*_t6 - _t100*_t33 + 34.831129067760003*_t111*_t15*_t5 + 14.071736488740001*_t111*_t15*_t7 - _t112*_t31 - _t114*_t138 - _t134*_t16 - _t134*_t17 - _t134*_t18 - _t134*_t19 + 5.8051881779599999*_t134*_t6 + 1.4071736488740001*_t134*_t8 - 0.66700000000000004*_t134 - _t135*_t15 - _t136*_t137 - _t137*_t139 - _t137*_t140 - _t138*_t34 - _t138*_t35 - _t141*_t60 - _t141*_t61, _hc1[1]*_t142 + _t101*_t97 + _t115*_t144 + _t116*_t36);
  const double _t146 = 0.2e1*_hc0[1]*_hc2[1]*_hc3[2]*_t108*_t11 + _hc0[2]*_hc2[1]*_hc3[2]*_t11*_t99 - _hc0[2]*_t128 + _hc2[2]*_hc3[2]*_t11*_t23*_t99 - _hc3[0]*_t145 + _hc3[1]*_t11*_t127 + _hc3[3]*_t11*_t23*_t26*_t99 - _t102*_t53 - _t109*_t24 - _t110*_t38 - _t117*_t133 - _t131*_t28 - _t132*_t29 + 1.1739999999999999*_t145;
  const double _t147 = _hc0[1]*_hc2[7];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t148 = _hc0[7]*_hc2[2];
  const double _t149 = _hc0[5]*_hc2[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = _hc0[1]*_t125;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t151 = _hc0[6]*_hc2[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t152 = 0.3e1*_t102;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t153 = _hc3[2]*_t152;
  const double _t154 = _hc2[1]*_t43;
  const double _t155 = _hc3[3]*_t27*_t99;
  const double _t156 = _t108*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _t129*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = _hc3[1]*_t108;
  const double _t159 = 0.3e1*_t117;
  const double _t171 = _t115*_t68;
  const double _t173 = _hc1[3]*_t101*_t20;
  const double _t174 = 0.3e1*_t173;
  const double _t175 = my_piecewise3(_t3, 104.49338720328001*_t100*_t15*_t31*_t4 + 84.430418932440006*_t100*_t15*_t31*_t6 + 17.415564533880001*_t100*_t5*_t57 + 84.430418932440006*_t100*_t5*_t58 + 7.0358682443700005*_t100*_t57*_t7 + 34.831129067760003*_t100*_t58 + 52.246693601640004*_t111*_t31*_t5 + 21.107604733110001*_t111*_t31*_t7 + 104.49338720328001*_t111*_t32*_t4 + 84.430418932440006*_t111*_t32*_t6 - _t112*_t57 - _t114*_t165 + 52.246693601640004*_t134*_t15*_t5 + 21.107604733110001*_t134*_t15*_t7 - _t134*_t59 - _t16*_t160 - _t160*_t17 - _t160*_t18 - _t160*_t19 + 5.8051881779599999*_t160*_t6 + 1.4071736488740001*_t160*_t8 - 0.66700000000000004*_t160 - _t161*_t31 - _t162*_t32 - _t163*_t62 - _t163*_t64 - _t163*_t65 - _t164*_t62 - _t164*_t64 - _t164*_t65 - _t165*_t34 - _t165*_t35 - _t166*_t169 - _t166*_t170 - 11.935558818881999*_t166 - _t167*_t88 - _t167*_t90 - _t168*_t169 - _t168*_t170, _hc1[1]*my_piecewise3(_t2, _hc0[8], 0) + _hc1[4]*_t101*_t67 + _t116*_t66 + _t142*_t69 + _t171*_t36 + _t172*_t97 + _t174*_t36);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t176 = 0.2e1*_hc4[1];
  const double _t177 = (_t99 * _t99);
  const double _t178 = _hc3[2]*_t177;
  const double _t179 = _hc0[5]*_hc2[6];
  const double _t180 = _hc0[9]*_hc2[1];
  const double _t181 = _hc2[6] + _t106;
  const double _t182 = _hc0[5]*_t181;
  const double _t183 = _hc2[9] + _t179 + _t180 + _t182;
  const double _t184 = 0.2e1*_t110;
  const double _t190 = my_piecewise3(_t3, -_t16*_t185 - _t17*_t185 - _t18*_t185 - _t185*_t19 + 5.8051881779599999*_t185*_t6 + 1.4071736488740001*_t185*_t8 - 0.66700000000000004*_t185 - _t186*_t34 - _t186*_t35 + 17.415564533880001*_t186*_t5 + 7.0358682443700005*_t186*_t7 - 0.88911099999999998*_t186 - _t187*_t4, _hc1[1]*_t188 + _hc1[2]*_t189);
  const double _t191 = -_hc3[0]*_t190 - _t102*_t184 + _t11*_t178 + _t13*_t183 + 1.1739999999999999*_t190;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = 0.2e1*_t104 + 0.2e1*_t105 + 0.2e1*_t107;
  const double _t193 = _hc0[1]*_hc2[10];
  const double _t194 = _hc0[10]*_hc2[1];
  const double _t195 = _hc0[6]*_hc2[6];
  const double _t196 = _hc0[5]*_t147;
  const double _t197 = _hc0[9]*_hc2[2];
  const double _t198 = _hc0[1]*_t197;
  const double _t199 = _hc0[6]*_t181;
  const double _t200 = _t123 + _t147 + _t150;
  const double _t201 = _hc0[5]*_t200;
  const double _t202 = _t193 + _t194 + _t195 + _t196 + _t198 + _t199 + _t201;
  const double _t203 = 0.2e1*_t102;
  const double _t204 = _hc3[1]*_t183;
  const double _t205 = _hc3[1]*_t190;
  const double _t212 = _hc1[2]*_t188;
  const double _t213 = 0.2e1*_t116;
  const double _t214 = _hc1[3]*_t189;
  const double _t215 = my_piecewise3(_t3, 34.831129067760003*_t100*_t111*_t5 + 14.071736488740001*_t100*_t111*_t7 - _t100*_t135 - _t114*_t208 - _t136*_t209 - _t139*_t209 - _t140*_t209 + 17.415564533880001*_t15*_t185*_t5 + 7.0358682443700005*_t15*_t185*_t7 + 34.831129067760003*_t15*_t186*_t4 + 28.143472977480002*_t15*_t186*_t6 - _t15*_t187 - _t15*_t207 - _t16*_t206 - _t17*_t206 - _t18*_t206 - _t19*_t206 + 5.8051881779599999*_t206*_t6 + 1.4071736488740001*_t206*_t8 - 0.66700000000000004*_t206 - _t208*_t34 - _t208*_t35 - _t210*_t60 - _t210*_t61, _hc1[1]*_t211 + _t115*_t213 + _t20*_t212 + _t20*_t214);
  const double _t216 = _hc0[1]*_hc2[1]*_hc3[2]*_t11*_t183 + _hc0[1]*_hc2[1]*_hc3[3]*_t11*_t177 - _hc3[0]*_t215 + _hc3[1]*_t11*_t202 + _hc3[2]*_t11*_t192*_t99 - _t109*_t132 - _t117*_t184 - _t157*_t203 - _t178*_t21 - _t204*_t21 - _t205*_t28 + 1.1739999999999999*_t215;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t217 = _t129*_t203;
  const double _t218 = 0.2e1*_t28;
  const double _t219 = _hc3[3]*_t177;
  const double _t220 = 0.4e1*_t102;
  const double _t221 = _hc0[2]*_hc2[7];
  const double _t222 = _hc0[10]*_hc2[2];
  const double _t223 = _hc2[8]*_t23;
  const double _t224 = _hc0[9]*_hc2[3];
  const double _t225 = 0.2e1*_t200;
  const double _t226 = 0.4e1*_t117;
  const double _t236 = my_piecewise3(_t3, 139.32451627104001*_t100*_t111*_t15*_t4 + 112.57389190992001*_t100*_t111*_t15*_t6 + 34.831129067760003*_t100*_t134*_t5 + 14.071736488740001*_t100*_t134*_t7 - _t114*_t231 - _t136*_t228 - _t136*_t229 - _t136*_t230 - _t139*_t228 - _t139*_t229 - _t139*_t230 - _t140*_t228 - _t140*_t229 - _t140*_t230 + 34.831129067760003*_t15*_t206*_t5 + 14.071736488740001*_t15*_t206*_t7 - _t16*_t227 - _t17*_t227 - _t18*_t227 + 17.415564533880001*_t185*_t31*_t5 + 7.0358682443700005*_t185*_t31*_t7 + 34.831129067760003*_t185*_t32*_t4 + 28.143472977480002*_t185*_t32*_t6 - _t185*_t33 + 34.831129067760003*_t186*_t31*_t4 + 28.143472977480002*_t186*_t31*_t6 + 84.430418932440006*_t186*_t32*_t5 + 34.831129067760003*_t186*_t32 - _t187*_t31 - _t19*_t227 - _t207*_t31 + 5.8051881779599999*_t227*_t6 + 1.4071736488740001*_t227*_t8 - 0.66700000000000004*_t227 + 34.831129067760003*_t228*_t5 + 14.071736488740001*_t228*_t7 - 1.778222*_t228 - 1.778222*_t229 - 1.778222*_t230 - _t231*_t34 - _t231*_t35 - 213.11952998327999*_t232*_t5 - 19.47610839048*_t232*_t7 - 15.914078425175999*_t232 - _t233*_t88 - _t233*_t90 - _t234*_t60 - _t234*_t61 - _t235*_t60 - _t235*_t61, _hc1[1]*my_piecewise3(_t2, _hc0[11], 0) + _hc1[4]*_t189*_t37 + (_t115 * _t115)*_t143 + 0.4e1*_t115*_t173 + _t142*_t213 + _t144*_t211 + _t188*_t97 + _t212*_t36 + _t214*_t36);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t237 = 0.3e1*_hc4[2];
  const double _t238 = 0.3e1*_hc4[1];
  const double _t239 = (_t99 * _t99 * _t99);
  const double _t240 = _hc3[3]*_t239;
  const double _t241 = _t25*_t99;
  const double _t242 = 0.2e1*_hc2[9] + 0.2e1*_t179 + 0.2e1*_t180 + 0.2e1*_t182;
  const double _t243 = _hc0[12]*_hc2[1];
  const double _t244 = _hc0[5]*_hc2[10];
  const double _t245 = _hc0[9]*_hc2[6];
  const double _t246 = _hc0[5]*_hc2[7] + _hc2[10];
  const double _t247 = _hc0[5]*_t246;
  const double _t248 = 0.2e1*_t181;
  const double _t249 = _hc2[7] + _t125;
  const double _t250 = _hc0[5]*_t249 + _t197 + _t246;
  const double _t251 = _hc0[5]*_t250;
  const double _t252 = _hc0[9]*_t248 + _hc2[12] + _t243 + _t244 + _t245 + _t247 + _t251;
  const double _t253 = 0.3e1*_t110;
  const double _t260 = _t101*_t68;
  const double _t261 = my_piecewise3(_t3, 52.246693601640004*_t100*_t185*_t5 + 21.107604733110001*_t100*_t185*_t7 - _t16*_t254 - _t17*_t254 - _t18*_t254 - _t185*_t256 - _t19*_t254 + 5.8051881779599999*_t254*_t6 + 1.4071736488740001*_t254*_t8 - 0.66700000000000004*_t254 + 34.831129067760003*_t255*_t4 + 28.143472977480002*_t255*_t6 - _t255*_t60 - _t255*_t61 - 3.9785196062939998*_t255 - _t257*_t62 - _t257*_t64 - _t257*_t65, _hc1[1]*_t258 + _hc1[3]*_t259 + _t188*_t260);
  const double _t262 = -_hc3[0]*_t261 + _t11*_t240 + _t13*_t252 - _t152*_t178 - _t152*_t204 + _t183*_t241 - _t190*_t253 + _t241*_t242 + 1.1739999999999999*_t261;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t263 = _hc0[12]*_hc2[2];
  const double _t264 = _hc0[1]*_hc2[11];
  const double _t265 = _hc0[1]*_hc2[8];
  const double _t266 = _hc0[5]*_t265 + _hc0[6]*_hc2[7] + _t264;
  const double _t267 = 0.3e1*_t190;
  const double _t275 = my_piecewise3(_t3, 104.49338720328001*_t100*_t15*_t185*_t4 + 84.430418932440006*_t100*_t15*_t185*_t6 + 52.246693601640004*_t100*_t206*_t5 + 21.107604733110001*_t100*_t206*_t7 + 52.246693601640004*_t111*_t185*_t5 + 21.107604733110001*_t111*_t185*_t7 + 104.49338720328001*_t111*_t186*_t4 + 84.430418932440006*_t111*_t186*_t6 - _t114*_t269 + 17.415564533880001*_t15*_t254*_t5 + 7.0358682443700005*_t15*_t254*_t7 + 84.430418932440006*_t15*_t255*_t5 + 34.831129067760003*_t15*_t255 - _t16*_t268 - _t161*_t185 - _t162*_t186 - _t169*_t272 - _t169*_t274 - _t17*_t268 - _t170*_t272 - _t170*_t274 - _t18*_t268 - _t19*_t268 - _t206*_t256 + 5.8051881779599999*_t268*_t6 + 1.4071736488740001*_t268*_t8 - 0.66700000000000004*_t268 - _t269*_t34 - _t269*_t35 - 0.88911099999999998*_t269 - _t270*_t62 - _t270*_t64 - _t270*_t65 - _t271*_t62 - _t271*_t64 - _t271*_t65 - 11.935558818881999*_t272 - _t273*_t88 - _t273*_t90, _hc1[1]*my_piecewise3(_t2, _hc0[13], 0) + _hc1[4]*_t20*_t259 + _t171*_t188 + _t172*_t214 + _t174*_t188 + _t211*_t260 + _t258*_t96);
  const double _t276 = _t177*_t45;
  const double _t277 = _t129*_t220;
  const double _t278 = _hc0[5]*_hc2[11] + _hc2[13];
  const double _t280 = _hc0[5]*_hc2[8] + _hc2[11];
  const double _t281 = _hc0[5]*_t280 + _hc0[9]*_hc2[7] + _t278;
  const double _t282 = 0.6e1*_t190;
  const double _t288 = my_piecewise3(_t3, 69.662258135520005*_t100*_t254*_t5 + 28.143472977480002*_t100*_t254*_t7 - _t16*_t283 - _t17*_t283 - _t18*_t283 + 208.98677440656002*_t185*_t186*_t4 + 168.86083786488001*_t185*_t186*_t6 - _t19*_t283 + 5.8051881779599999*_t283*_t6 + 1.4071736488740001*_t283*_t8 - 0.66700000000000004*_t283 + 84.430418932440006*_t284*_t5 - _t284*_t88 - _t284*_t90 + 34.831129067760003*_t284 + 52.246693601640004*_t285*_t5 - _t285*_t62 - _t285*_t64 - _t285*_t65 + 21.107604733110001*_t285*_t7 - 2.6673330000000002*_t285 - _t286*_t91 - _t286*_t92 - _t286*_t93 - 3.5564439999999999*_t286 - _t287*_t94 - _t287*_t95 - 23.871117637763998*_t287, _hc1[1]*my_piecewise3(_t2, _hc0[14], 0) + _hc1[4]*(_t101 * _t101 * _t101 * _t101) + 0.4e1*_t116*_t258 + (_t188 * _t188)*_t68 + 0.6e1*_t188*_t214);
#endif

  const double f = _hc4[0]*_t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc4[0]*_t22;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc4[0]*_t39;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc4[0]*_t71;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc4[0]*(-0.4e1*_hc0[3]*_t51 + _hc0[4]*_t14 + ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t72*_t76 + 0.4e1*_hc2[1]*_hc2[3]*_t25*_t72 + ((_hc2[2]) * (_hc2[2]))*_t49*_t72 + 0.6e1*_hc2[2]*_t26*_t45*_t72 - _hc2[2]*_t29*_t79 + _hc2[3]*_t13*_t77 + _hc2[4]*_t13*_t72 - _hc3[0]*_t98 - 0.4e1*_t21*_t81 + 0.18e2*_t24*_t25*_t78 - _t24*_t83 - _t26*_t79*_t80 - 0.4e1*_t29*_t41 + _t42*_t74 + _t42*_t75 + _t45*_t46*_t77 + _t48*_t74 + _t48*_t75 - 0.12e2*_t50*_t80 - _t53*_t82 - 0.4e1*_t56*_t70 - _t78*_t83 + 1.1739999999999999*_t98);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = 0;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = 0;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = 0;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = 0;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = 0;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = 0;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc4[0]*_t103 + _hc4[1]*_t12;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc4[0]*_t118 + _hc4[1]*_t22;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc4[0]*_t146 + _hc4[1]*_t39;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc4[0]*(0.3e1*_hc0[1]*_hc0[2]*_hc2[2]*_hc3[2]*_t11*_t99 + 0.3e1*_hc0[1]*_hc0[2]*_hc3[3]*_t11*_t26*_t99 + 0.3e1*_hc0[1]*_hc2[1]*_hc3[2]*_t11*_t127 + 0.3e1*_hc0[2]*_hc2[1]*_hc3[2]*_t108*_t11 + _hc0[3]*_hc2[1]*_hc3[2]*_t11*_t99 - _hc0[3]*_t128 + 0.3e1*_hc2[1]*_hc2[2]*_hc3[3]*_t11*_t40*_t99 + 0.3e1*_hc2[2]*_hc3[2]*_t108*_t11*_t23 - _hc2[2]*_t109*_t44 + _hc2[3]*_hc3[2]*_t11*_t40*_t99 - _hc3[0]*_t175 + _hc3[1]*_t11*(0.3e1*_hc0[1]*_t148 + _hc0[3]*_hc2[6] + _hc0[3]*_t106 + _hc0[8]*_hc2[1] + _hc2[8]*_t40 + _t123*_t43 + _t147*_t43 + _t149*_t40 + _t150*_t43 + 0.3e1*_t151*_t23) - _hc3[1]*_t117*_t154 - _hc3[1]*_t159*_t24 - _hc3[2]*_t102*_t26*_t44 + 0.3e1*_hc3[3]*_t108*_t11*_t23*_t26 + _hc3[4]*_t11*_t40*_t46*_t99 - _t102*_t81 - _t109*_t41 - _t110*_t70 - _t127*_t52 - _t130*_t154 - 0.3e1*_t130*_t24 - 0.3e1*_t145*_t56 - _t153*_t50 - _t155*_t54 - 0.6e1*_t156*_t80 - _t157*_t55 - _t158*_t55 - _t159*_t53 + 1.1739999999999999*_t175) + _hc4[1]*_t71;
  out[18] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[19] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du_dt = 0;
  out[20] = d3f_dx_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du_dt2 = 0;
  out[21] = d4f_dx_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[22] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du2_dt = 0;
  out[23] = d4f_dx_du2_dt;
  const double d4f_dx_du3 = 0;
  out[24] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc4[0]*_t191 + _hc4[2]*_t12 + _t103*_t176;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc4[0]*_t216 + _hc4[2]*_t22 + _t118*_t176;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc4[0]*(0.2e1*_hc0[1]*_hc2[1]*_hc3[2]*_t11*_t202 + 0.2e1*_hc0[1]*_hc2[1]*_hc3[3]*_t11*_t192*_t99 + _hc0[2]*_hc2[1]*_hc3[2]*_t11*_t183 + _hc0[2]*_hc2[1]*_hc3[3]*_t11*_t177 + _hc2[2]*_hc3[2]*_t11*_t183*_t23 + _hc2[2]*_hc3[3]*_t11*_t177*_t23 - _hc3[0]*_t236 + _hc3[1]*_t11*(_hc0[11]*_hc2[1] + _hc0[2]*_hc2[10] + _hc0[2]*_t197 + _hc0[5]*_t221 + _hc0[5]*_t223 + _hc0[5]*(_hc0[2]*_t125 + _t124*_t151 + _t148 + _t149*_t23 + _t221 + _t223) + 0.2e1*_hc0[6]*_t147 + _hc0[6]*_t225 + _hc0[7]*_hc2[6] + _hc0[7]*_t181 + _hc2[11]*_t23 + _t124*_t222 + _t224*_t23) + _hc3[2]*_t108*_t11*_t192 + _hc3[2]*_t11*_t99*(0.2e1*_t119 + 0.2e1*_t120 + 0.2e1*_t121 + 0.2e1*_t122 + _t123*_t73 + 0.2e1*_t126) - _hc3[2]*_t156*_t220 + _hc3[3]*_t11*_t183*_t23*_t26 + _hc3[4]*_t11*_t177*_t23*_t26 - 0.2e1*_t109*_t127 - _t131*_t192 - _t133*_t215 - _t145*_t184 - _t155*_t203 - _t157*_t226 - _t158*_t226 - _t178*_t38 - _t183*_t218*_t80 - _t190*_t53 - _t202*_t30 - _t204*_t38 - _t205*_t24 - _t205*_t78 - _t21*_t218*_t219 - _t217*_t24 - _t217*_t78 + 1.1739999999999999*_t236) + _hc4[2]*_t39 + _t146*_t176;
  out[27] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[28] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt = 0;
  out[29] = d4f_dx2_du_dt;
  const double d4f_dx2_du2 = 0;
  out[30] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc4[0]*_t262 + _hc4[3]*_t12 + _t103*_t237 + _t191*_t238;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc4[0]*(_hc0[1]*_hc2[1]*_hc3[2]*_t11*_t252 + _hc0[1]*_hc2[1]*_hc3[3]*_t11*_t183*_t99 + _hc0[1]*_hc2[1]*_hc3[3]*_t11*_t242*_t99 + _hc0[1]*_hc2[1]*_hc3[4]*_t11*_t239 - _hc3[0]*_t275 + _hc3[1]*_t11*(_hc0[1]*_hc2[13] + _hc0[1]*_t263 + _hc0[10]*_hc2[6] + _hc0[10]*_t248 + _hc0[13]*_hc2[1] + _hc0[5]*_t264 + _hc0[5]*_t266 + _hc0[5]*(_hc0[1]*_t224 + _hc0[5]*(_hc0[1]*_t149 + _t151 + _t265) + _hc0[6]*_t249 + _t222 + _t266) + _hc0[6]*_hc2[10] + _hc0[6]*_t246 + _hc0[6]*_t250 + _hc0[9]*_t147 + _hc0[9]*_t225) + _hc3[2]*_t108*_t11*_t183 + _hc3[2]*_t108*_t11*_t242 + _hc3[2]*_t11*_t202*_t99 + _hc3[2]*_t11*_t99*(0.2e1*_t193 + 0.2e1*_t194 + 0.2e1*_t195 + 0.2e1*_t196 + 0.2e1*_t198 + 0.2e1*_t199 + 0.2e1*_t201) + _hc3[3]*_t11*_t177*(0.3e1*_t104 + 0.3e1*_t105 + 0.3e1*_t107) - 0.3e1*_t109*_t202 - _t129*_t152*_t192 - _t130*_t183 - _t130*_t242 - _t152*_t219*_t28 - _t153*_t183*_t28 - _t157*_t267 - _t158*_t267 - _t159*_t178 - _t159*_t204 - _t21*_t240 - _t215*_t253 - _t252*_t29 - _t261*_t56 + 1.1739999999999999*_t275) + _hc4[3]*_t22 + _t118*_t237 + _t216*_t238;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc4[0]*(-_hc3[0]*_t288 - 0.4e1*_t109*_t252 - 0.4e1*_t110*_t261 + _t13*(_hc0[12]*_hc2[6] + 0.3e1*_hc0[12]*_t181 + _hc0[14]*_hc2[1] + _hc0[5]*_hc2[13] + _hc0[5]*_t278 + _hc0[5]*_t281 + _hc0[5]*(_hc0[5]*(_hc0[5]*(_hc2[8] + _t149) + _t224 + _t280) + _t249*_t279 + _t263 + _t281) + _hc0[9]*_hc2[10] + 0.3e1*_hc0[9]*_t250 + _hc2[14] + _t246*_t279) - _t178*_t282 + (_t183 * _t183)*_t25 + _t183*_t242*_t25 + _t183*_t276 - _t183*_t277 - _t204*_t282 - _t220*_t240 + 0.2e1*_t241*_t252 + _t241*(0.4e1*_hc0[9]*_t181 + 0.2e1*_hc2[12] + 0.2e1*_t243 + 0.2e1*_t244 + 0.2e1*_t245 + 0.2e1*_t247 + 0.2e1*_t251) + _t242*_t276 - _t242*_t277 + _t276*(0.3e1*_hc2[9] + 0.3e1*_t179 + 0.3e1*_t180 + 0.3e1*_t182) + 1.1739999999999999*_t288 + _t76*(_t99 * _t99 * _t99 * _t99)) + 0.4e1*_hc4[1]*_t262 + 0.6e1*_hc4[2]*_t191 + 0.4e1*_hc4[3]*_t103 + _hc4[4]*_t12;
  out[34] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[36] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[37] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[38] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_du = 0;
  out[39] = d2f_drs_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du_dt = 0;
  out[40] = d3f_drs_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du_dt2 = 0;
  out[41] = d4f_drs_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du2 = 0;
  out[42] = d3f_drs_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_du2_dt = 0;
  out[43] = d4f_drs_du2_dt;
  const double d4f_drs_du3 = 0;
  out[44] = d4f_drs_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = 0;
  out[45] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_dt = 0;
  out[46] = d3f_drs_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_dt2 = 0;
  out[47] = d4f_drs_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx_du = 0;
  out[48] = d3f_drs_dx_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx_du_dt = 0;
  out[49] = d4f_drs_dx_du_dt;
  const double d4f_drs_dx_du2 = 0;
  out[50] = d4f_drs_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = 0;
  out[51] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx2_dt = 0;
  out[52] = d4f_drs_dx2_dt;
  const double d4f_drs_dx2_du = 0;
  out[53] = d4f_drs_dx2_du;
  const double d4f_drs_dx3 = 0;
  out[54] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[56] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[57] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_du = 0;
  out[58] = d3f_drs2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_du_dt = 0;
  out[59] = d4f_drs2_du_dt;
  const double d4f_drs2_du2 = 0;
  out[60] = d4f_drs2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = 0;
  out[61] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx_dt = 0;
  out[62] = d4f_drs2_dx_dt;
  const double d4f_drs2_dx_du = 0;
  out[63] = d4f_drs2_dx_du;
  const double d4f_drs2_dx2 = 0;
  out[64] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[66] = d4f_drs3_dt;
  const double d4f_drs3_du = 0;
  out[67] = d4f_drs3_du;
  const double d4f_drs3_dx = 0;
  out[68] = d4f_drs3_dx;
  const double d4f_drs4 = 0;
  out[69] = d4f_drs4;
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

  double _hc0[5];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0);
  double _hc1[70];
  rscan_f_z0(p, 0, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc1);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc1[0]);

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
  double _hc0[5];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(na), _hc0);
  double _hc1[70];
  rscan_f_z0(p, 0, _t2*_t5, 0, _t7*ta, _hc1);
  const double _t9 = 0.2e1*my_piecewise3(_t8, 0, _hc0[0]*_hc1[0]);

  const double zk = _t9;
  const double dF_dna = _t10*my_piecewise3(_t8, 0, _hc0[0]*(-0.5e1 / 0.3e1*_hc1[1]*_t6*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_hc1[15]*_t5/(na * na * POW_1_3(na))) - 0.1e1 / 0.6e1*_hc0[1]*_hc1[0]*_t1*_t2) + _t9;
  const double dF_dgaa = _t10*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc0[0]*_hc1[15]*_t2*_t3/_t4);
  const double dF_dta = _t10*my_piecewise3(_t8, 0, _hc0[0]*_hc1[1]*_t7);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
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
  double _hc0[5];
  lda_x_spin_z0(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), _hc0);
  double _hc1[70];
  rscan_f_z0(p, 0, _t3*_t6, 0, _t8*ta, _hc1);
  const double _t10 = 0.2e1*my_piecewise3(_t9, 0, _hc0[0]*_hc1[0]);
  const double _t11 = _hc0[1]*_t2*_t3;
  const double _t14 = _hc1[1]*_t13;
  const double _t15 = _hc1[15]*_t6;
  const double _t18 = -_t14*ta - _t15*_t17;
  const double _t19 = my_piecewise3(_t9, 0, _hc0[0]*_t18 - 0.1e1 / 0.6e1*_hc1[0]*_t11);
  const double _t22 = _hc0[0]*_t21;
  const double _t23 = _hc1[15]*_t4;
  const double _t24 = _t23*_t3;
  const double _t25 = 0.2e1*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_t22*_t24);
  const double _t26 = 0.2e1*my_piecewise3(_t9, 0, _hc0[0]*_hc1[1]*_t8);
  const double _t31 = _hc0[1]*_t1;
  const double _t32 = _hc1[16]/(na * na * na * na);
  const double _t34 = _hc1[2]*_t4;

  const double zk = _t10;
  const double dF_dna = _t10 + _t19*_t20;
  const double dF_dgaa = _t25*na;
  const double dF_dta = _t26*na;
  const double d2F_dna2 = 0.4e1*_t19 + _t20*my_piecewise3(_t9, 0, _hc0[0]*((0.40e2 / 0.9e1)*_hc1[1]*_t27*ta + (0.28e2 / 0.9e1)*_t15*_t28 - _t29*(-_hc1[16]*_t30 - _hc1[2]*_t29) - _t30*(-_hc1[16]*_t29 - _hc1[25]*_t30)) + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[0]*_t16*_t2 + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]*_hc1[0]*_t12/(M_CBRTPI * M_CBRTPI) - 0.1e1 / 0.3e1*_t11*_t18);
  const double d2F_dna_dgaa = _t20*my_piecewise3(_t9, 0, _hc0[0]*(-0.2e1 / 0.3e1*_hc1[25]*_t27 - 0.2e1 / 0.3e1*_t16*_t21*_t23 - 0.5e1 / 0.3e1*_t21*_t32*ta) - 0.1e1 / 0.12e2*POW_1_3(0.12e2)*_hc1[15]*_t12*_t21*_t31) + _t25;
  const double d2F_dna_dta = _t20*my_piecewise3(_t9, 0, _hc0[0]*(-_t14 - 0.8e1 / 0.3e1*_t32*_t5 - 0.10e2 / 0.3e1*_t34*ta/(na * na * na * na * POW_1_3(na))) - 0.1e1 / 0.3e1*M_CBRT3*_hc1[1]*_t31*_t33) + _t26;
  const double d2F_dgaa2 = _t20*my_piecewise3(_t9, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[25]*_t12*_t7/gaa - 0.1e1 / 0.4e1*_hc0[0]*_t24/pow(gaa, 0.3e1 / 0.2e1));
  const double d2F_dgaa_dta = _t20*my_piecewise3(_t9, 0, _hc1[16]*_t22*_t33);
  const double d2F_dta2 = _t20*my_piecewise3(_t9, 0, 0.2e1*_hc0[0]*_t28*_t34);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = M_CBRT2;
  const double _t7 = sqrt(gaa);
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = (0.5e1 / 0.3e1)*_t16;
  const double _t20 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t21 = (0.4e1 / 0.3e1)*_t20;
  const double _t24 = 0.2e1*na;
  const double _t25 = (0.1e1 / (_t7));
  const double _t34 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t35 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t39 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t40 = (0.40e2 / 0.9e1)*_t39;
  const double _t42 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t43 = (0.28e2 / 0.9e1)*_t42;
  const double _t44 = _t17*_t9;
  const double _t46 = _t21*_t8;
  const double _t54 = POW_1_3(0.12e2);
  const double _t58 = (0.2e1 / 0.3e1)*_t39;
  const double _t59 = (0.1e1 / (na * na * na * na));
  const double _t62 = (0.5e1 / 0.3e1)*ta;
  const double _t63 = (0.2e1 / 0.3e1)*_t25;
  const double _t64 = _t20*_t6;
  const double _t65 = _t63*_t64;
  const double _t68 = (0.1e1 / (na * na * na));
  const double _t72 = (0.8e1 / 0.3e1)*_t59;
  const double _t73 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t76 = (0.10e2 / 0.3e1)*ta;
  const double _t79 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t81 = (0.1e1 / (gaa));
  const double _t86 = (0.1e1 / 0.9e1)*_t39;
  const double _t87 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t88 = _t40*_t9*ta;
  const double _t89 = _t43*_t8;
  const double _t91 = _t44*ta;
  const double _t94 = pow(na, -0.5e1);
  const double _t95 = _t58*_t9;
  const double _t97 = _t59*_t62;
  const double _t98 = _t6/(na * na * na * na * na * POW_1_3(na));
  const double _t99 = _t98*ta;
  const double _t100 = _t7*_t72;
  const double _t101 = _t6*_t73;
  const double _t102 = _t9/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t103 = _t87*_t9;
  double _hc0[5];
  lda_x_spin_z0(p, _t4/POW_1_3(na), _hc0);
  double _hc1[70];
  rscan_f_z0(p, 0, _t5*_t8, 0, _t10*ta, _hc1);
  const double _t12 = 0.2e1*my_piecewise3(_t11, 0, _hc0[0]*_hc1[0]);
  const double _t13 = _hc0[1]*_t5;
  const double _t14 = _t13*_t3;
  const double _t15 = _hc1[1]*_t9;
  const double _t18 = _t15*_t17;
  const double _t19 = _hc1[15]*_t8;
  const double _t22 = -_t18*ta - _t19*_t21;
  const double _t23 = my_piecewise3(_t11, 0, _hc0[0]*_t22 - 0.1e1 / 0.6e1*_hc1[0]*_t14);
  const double _t26 = _hc1[15]*_t6;
  const double _t27 = _t25*_t26;
  const double _t28 = _hc0[0]*_t5;
  const double _t29 = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t27*_t28);
  const double _t30 = 0.2e1*my_piecewise3(_t11, 0, _hc0[0]*_hc1[1]*_t10);
  const double _t31 = _hc0[1]*_t3;
  const double _t32 = _hc1[0]*_t31;
  const double _t33 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t36 = _hc0[2]*_t35;
  const double _t37 = _t34*_t36;
  const double _t38 = (0.1e1 / 0.3e1)*_t14;
  const double _t41 = _t15*_t40;
  const double _t45 = _hc1[2]*_t44;
  const double _t47 = -_hc1[16]*_t46 - _t45*ta;
  const double _t48 = _t44*_t47;
  const double _t49 = _hc1[16]*_t44;
  const double _t50 = -_hc1[25]*_t46 - _t49*ta;
  const double _t51 = _t19*_t43 + _t41*ta - _t46*_t50 - _t48*ta;
  const double _t52 = my_piecewise3(_t11, 0, _hc0[0]*_t51 + _t16*_t33*_t37 + (0.2e1 / 0.9e1)*_t20*_t32 - _t22*_t38);
  const double _t53 = _hc1[15]*_t25;
  const double _t55 = _hc0[1]*_t2;
  const double _t56 = _t16*_t54*_t55;
  const double _t57 = _hc1[25]*_t9;
  const double _t60 = _hc1[16]*_t25;
  const double _t61 = _t59*_t60;
  const double _t66 = -_hc1[15]*_t65 - _t57*_t58 - _t61*_t62;
  const double _t67 = my_piecewise3(_t11, 0, _hc0[0]*_t66 - 0.1e1 / 0.12e2*_t53*_t56);
  const double _t69 = M_CBRT3*_t55;
  const double _t70 = _hc1[1]*_t69;
  const double _t71 = _hc1[16]*_t7;
  const double _t74 = _hc1[2]*_t6;
  const double _t75 = _t73*_t74;
  const double _t77 = -_t18 - _t71*_t72 - _t75*_t76;
  const double _t78 = my_piecewise3(_t11, 0, _hc0[0]*_t77 - 0.1e1 / 0.3e1*_t68*_t70);
  const double _t80 = (0.1e1 / 0.4e1)*_hc0[0];
  const double _t82 = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[25]*_t16*_t81*_t9 - _t26*_t5*_t79*_t80);
  const double _t83 = _hc0[0]*_t68;
  const double _t84 = 0.2e1*my_piecewise3(_t11, 0, _t60*_t83);
  const double _t85 = 0.2e1*my_piecewise3(_t11, 0, 0.2e1*_hc0[0]*_t42*_t74);
  const double _t90 = _hc1[3]*ta;
  const double _t92 = (0.4e1 / 0.3e1)*_hc1[26];
  const double _t93 = -_hc1[17]*_t91 - _t20*_t8*_t92;
  const double _t96 = _hc1[17]*_t25;

  const double zk = _t12;
  const double dF_dna = _t12 + _t23*_t24;
  const double dF_dgaa = _t29*na;
  const double dF_dta = _t30*na;
  const double d2F_dna2 = 0.4e1*_t23 + _t24*_t52;
  const double d2F_dna_dgaa = _t24*_t67 + _t29;
  const double d2F_dna_dta = _t24*_t78 + _t30;
  const double d2F_dgaa2 = _t82*na;
  const double d2F_dgaa_dta = _t84*na;
  const double d2F_dta2 = _t85*na;
  const double d3F_dna3 = _t24*my_piecewise3(_t11, 0, _hc0[0]*(-0.440e3 / 0.27e2*_t15*_t87*ta - 0.280e3 / 0.27e2*_t19*_t73 + (0.80e2 / 0.9e1)*_t39*_t47*_t9*ta + (0.56e2 / 0.9e1)*_t42*_t50*_t6*_t7 - _t46*(_hc1[16]*_t88 + _hc1[25]*_t89 - _t46*(-_hc1[26]*_t91 - _hc1[31]*_t46) - _t91*_t93) - _t91*(_hc1[16]*_t89 + _hc1[2]*_t88 - _t46*_t93 - _t91*(-_hc1[17]*_t46 - _t44*_t90))) + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t2*_t20*_t22 + (0.1e1 / 0.12e2)*_hc0[2]*_t16*_t22*_t34*_t35 - _hc0[3]*_t33*_t59/M_PI - _hc1[0]*_t37*_t86 - _t13*_t4*_t51 - 0.14e2 / 0.27e2*_t32*_t42) + 0.6e1*_t52;
  const double d3F_dna2_dgaa = _t24*my_piecewise3(_t11, 0, _hc0[0]*((0.14e2 / 0.9e1)*_t27*_t42 - _t46*(-_hc1[25]*_t65 - _hc1[26]*_t25*_t97 - _hc1[31]*_t95) - _t50*_t65 + (0.14e2 / 0.9e1)*_t57*_t87 + (0.40e2 / 0.9e1)*_t60*_t94*ta - _t91*(-_hc1[26]*_t95 - 0.2e1 / 0.3e1*_t60*_t64 - _t96*_t97)) + (0.1e1 / 0.36e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t36*_t53*_t59 - _t38*_t66 + _t53*_t54*_t55*_t86) + 0.4e1*_t67;
  const double d3F_dna2_dta = _t24*my_piecewise3(_t11, 0, _hc0[0]*((0.80e2 / 0.9e1)*_hc1[2]*_t99 + _t41 - _t46*(-_hc1[17]*_t101*_t76 - _hc1[26]*_t100 - _t49) - _t48 + (0.56e2 / 0.9e1)*_t71*_t94 - _t91*(-_hc1[17]*_t100 - 0.10e2 / 0.3e1*_t101*_t90 - _t45)) + (0.1e1 / 0.18e2)*POW_1_3(0.18e2)*_hc1[1]*_t36*_t73 - _t38*_t77 + (0.4e1 / 0.9e1)*_t59*_t70) + 0.4e1*_t78;
  const double d3F_dna_dgaa2 = _t24*my_piecewise3(_t11, 0, _hc0[0]*((0.1e1 / 0.3e1)*_hc1[15]*_t20*_t6*_t79 + (0.5e1 / 0.6e1)*_hc1[16]*_t59*_t79*ta - 0.5e1 / 0.6e1*_hc1[26]*_t81*_t99 - _hc1[31]*_t63*_t94 - 0.1e1 / 0.3e1*_t39*_t57*_t81) + (0.1e1 / 0.24e2)*_hc1[15]*_t56*_t79 - 0.1e1 / 0.12e2*_hc1[25]*_t59*_t69*_t81) + _t82;
  const double d3F_dna_dgaa_dta = _t24*my_piecewise3(_t11, 0, _hc0[0]*(-_t102*_t62*_t96 - 0.3e1*_t61 - _t92*_t98) - 0.1e1 / 0.6e1*_t31*_t60*_t73) + _t84;
  const double d3F_dna_dta2 = _t24*my_piecewise3(_t11, 0, _hc0[0]*(-0.8e1 / 0.3e1*_hc1[17]*_t102*_t7 - 0.20e2 / 0.3e1*_t75 - 0.20e2 / 0.3e1*_t90/pow(na, 0.6e1)) - 0.1e1 / 0.3e1*_hc1[2]*_t103*_t69) + _t85;
  const double d3F_dgaa3 = _t24*my_piecewise3(_t11, 0, -0.3e1 / 0.8e1*_hc0[0]*_t16*_t57/(gaa * gaa) + _hc1[31]*_t59*_t79*_t80 + (0.3e1 / 0.8e1)*_t26*_t28/pow(gaa, 0.5e1 / 0.2e1));
  const double d3F_dgaa2_dta = _t24*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc0[0]*_hc1[26]*_t6*_t73*_t81 - 0.1e1 / 0.2e1*_hc1[16]*_t79*_t83);
  const double d3F_dgaa_dta2 = _t24*my_piecewise3(_t11, 0, _hc0[0]*_t103*_t96);
  const double d3F_dta3 = _t24*my_piecewise3(_t11, 0, 0.4e1*_hc0[0]*_hc1[3]*_t94);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_rppscan_params *params = (const mgga_x_rppscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = M_CBRT2;
  const double _t7 = sqrt(gaa);
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = (0.5e1 / 0.3e1)*_t16;
  const double _t20 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t21 = (0.4e1 / 0.3e1)*_t20;
  const double _t24 = 0.2e1*na;
  const double _t25 = (0.1e1 / (_t7));
  const double _t26 = _t25*_t6;
  const double _t33 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t34 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t39 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t40 = (0.40e2 / 0.9e1)*_t39;
  const double _t42 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t43 = (0.28e2 / 0.9e1)*_t42;
  const double _t44 = _t17*_t9;
  const double _t46 = _t21*_t8;
  const double _t58 = (0.2e1 / 0.3e1)*_t39;
  const double _t61 = (0.1e1 / (na * na * na * na));
  const double _t62 = (0.5e1 / 0.3e1)*_t61;
  const double _t63 = (0.2e1 / 0.3e1)*_t20;
  const double _t66 = (0.1e1 / (na * na * na));
  const double _t70 = (0.8e1 / 0.3e1)*_t61;
  const double _t71 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t72 = (0.10e2 / 0.3e1)*_t71;
  const double _t77 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t80 = (0.1e1 / (gaa));
  const double _t91 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t92 = (0.440e3 / 0.27e2)*_t91;
  const double _t94 = (0.280e3 / 0.27e2)*_t71;
  const double _t95 = _t40*_t9;
  const double _t97 = _t43*_t8;
  const double _t114 = (0.14e2 / 0.9e1)*_t91;
  const double _t115 = pow(na, -0.5e1);
  const double _t116 = (0.14e2 / 0.9e1)*_t42;
  const double _t117 = _t26*_t63;
  const double _t118 = _t58*_t9;
  const double _t120 = _t25*_t62;
  const double _t129 = (0.56e2 / 0.9e1)*_t115;
  const double _t130 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t132 = _t7*_t70;
  const double _t134 = _t6*_t72;
  const double _t136 = _t44*ta;
  const double _t143 = (0.2e1 / 0.3e1)*_t115;
  const double _t144 = (0.1e1 / 0.3e1)*_t39;
  const double _t145 = (0.5e1 / 0.6e1)*ta;
  const double _t151 = (0.4e1 / 0.3e1)*_t130;
  const double _t152 = 0.3e1*_t61;
  const double _t154 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t155 = _t154*_t9;
  const double _t159 = pow(na, -0.6e1);
  const double _t161 = (0.20e2 / 0.3e1)*ta;
  const double _t162 = (0.20e2 / 0.3e1)*_t71;
  const double _t165 = (0.8e1 / 0.3e1)*_t154;
  const double _t168 = _t61*_t77;
  const double _t170 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t173 = (0.1e1 / (gaa * gaa));
  const double _t183 = _t9*ta;
  const double _t184 = _t183*_t92;
  const double _t185 = _t8*_t94;
  const double _t190 = _t114*_t9;
  const double _t191 = (0.40e2 / 0.9e1)*_t115;
  const double _t192 = _t120*ta;
  const double _t194 = (0.2e1 / 0.9e1)*_t130;
  const double _t195 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t196 = _t129*_t7;
  const double _t197 = _t130*_t6;
  const double _t198 = (0.80e2 / 0.9e1)*_t197;
  const double _t199 = _t134*ta;
  const double _t204 = _t143*_t25;
  const double _t205 = _t144*_t80*_t9;
  const double _t207 = _t145*_t197;
  const double _t208 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t209 = _t151*_t6;
  const double _t210 = _t152*_t25;
  const double _t211 = (0.5e1 / 0.3e1)*_t154*_t183*_t25;
  const double _t212 = pow(na, -0.7e1);
  const double _t213 = _t159*_t161;
  const double _t214 = _t162*_t6;
  const double _t215 = _t170*_t61;
  const double _t217 = _t208*_t9;
  double _hc0[5];
  lda_x_spin_z0(p, _t4/POW_1_3(na), _hc0);
  double _hc1[70];
  rscan_f_z0(p, 0, _t5*_t8, 0, _t10*ta, _hc1);
  const double _t12 = 0.2e1*my_piecewise3(_t11, 0, _hc0[0]*_hc1[0]);
  const double _t13 = _hc0[1]*_t3;
  const double _t14 = _t13*_t5;
  const double _t15 = _hc1[1]*_t9;
  const double _t18 = _t15*_t17;
  const double _t19 = _hc1[15]*_t8;
  const double _t22 = -_t18*ta - _t19*_t21;
  const double _t23 = my_piecewise3(_t11, 0, _hc0[0]*_t22 - 0.1e1 / 0.6e1*_hc1[0]*_t14);
  const double _t27 = _hc1[15]*_t26;
  const double _t28 = _hc0[0]*_t5;
  const double _t29 = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t27*_t28);
  const double _t30 = 0.2e1*my_piecewise3(_t11, 0, _hc0[0]*_hc1[1]*_t10);
  const double _t31 = (0.2e1 / 0.9e1)*_hc1[0];
  const double _t32 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t35 = _hc0[2]*_t34;
  const double _t36 = _t33*_t35;
  const double _t37 = _t16*_t36;
  const double _t38 = (0.1e1 / 0.3e1)*_t14;
  const double _t41 = _t15*_t40;
  const double _t45 = _hc1[2]*_t44;
  const double _t47 = -_hc1[16]*_t46 - _t45*ta;
  const double _t48 = _t44*_t47;
  const double _t49 = _hc1[16]*_t44;
  const double _t50 = -_hc1[25]*_t46 - _t49*ta;
  const double _t51 = _t19*_t43 + _t41*ta - _t46*_t50 - _t48*ta;
  const double _t52 = my_piecewise3(_t11, 0, _hc0[0]*_t51 + _t13*_t20*_t31 - _t22*_t38 + _t32*_t37);
  const double _t53 = _hc1[15]*_t25;
  const double _t54 = _hc0[1]*_t2;
  const double _t55 = POW_1_3(0.12e2)*_t54;
  const double _t56 = _t16*_t55;
  const double _t57 = _hc1[25]*_t9;
  const double _t59 = _hc1[16]*_t25;
  const double _t60 = _t59*ta;
  const double _t64 = -_t27*_t63 - _t57*_t58 - _t60*_t62;
  const double _t65 = my_piecewise3(_t11, 0, _hc0[0]*_t64 - 0.1e1 / 0.12e2*_t53*_t56);
  const double _t67 = M_CBRT3*_t54;
  const double _t68 = _hc1[1]*_t67;
  const double _t69 = _hc1[16]*_t7;
  const double _t73 = _hc1[2]*_t6;
  const double _t74 = _t73*ta;
  const double _t75 = -_t18 - _t69*_t70 - _t72*_t74;
  const double _t76 = my_piecewise3(_t11, 0, _hc0[0]*_t75 - 0.1e1 / 0.3e1*_t66*_t68);
  const double _t78 = _hc1[15]*_t77;
  const double _t79 = _t6*_t78;
  const double _t81 = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[25]*_t16*_t80*_t9 - 0.1e1 / 0.4e1*_t28*_t79);
  const double _t82 = _hc0[0]*_t66;
  const double _t83 = 0.2e1*my_piecewise3(_t11, 0, _t59*_t82);
  const double _t84 = 0.2e1*_hc0[0];
  const double _t85 = 0.2e1*my_piecewise3(_t11, 0, _t42*_t73*_t84);
  const double _t86 = _hc0[3]/M_PI;
  const double _t87 = _t61*_t86;
  const double _t88 = _t13*_t42;
  const double _t89 = _t36*_t39;
  const double _t90 = _hc0[1]*_t4*_t5;
  const double _t93 = _t15*_t92;
  const double _t96 = _hc1[2]*_t95;
  const double _t98 = _hc1[3]*_t44;
  const double _t99 = -_hc1[17]*_t46 - _t98*ta;
  const double _t100 = _t44*_t99;
  const double _t101 = _hc1[17]*_t44;
  const double _t102 = -_hc1[26]*_t46 - _t101*ta;
  const double _t103 = _hc1[16]*_t97 - _t100*ta - _t102*_t46 + _t96*ta;
  const double _t104 = _t103*_t44;
  const double _t105 = _hc1[16]*_t95;
  const double _t106 = _t102*_t44;
  const double _t107 = _hc1[26]*_t44;
  const double _t108 = -_hc1[31]*_t46 - _t107*ta;
  const double _t109 = _hc1[25]*_t97 + _t105*ta - _t106*ta - _t108*_t46;
  const double _t110 = -_t104*ta - _t109*_t46 - _t19*_t94 + (0.80e2 / 0.9e1)*_t39*_t47*_t9*ta + (0.56e2 / 0.9e1)*_t42*_t50*_t6*_t7 - _t93*ta;
  const double _t111 = my_piecewise3(_t11, 0, _hc0[0]*_t110 + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t2*_t20*_t22 + (0.1e1 / 0.12e2)*_hc0[2]*_t16*_t22*_t33*_t34 - 0.14e2 / 0.27e2*_hc1[0]*_t88 - 0.1e1 / 0.9e1*_hc1[0]*_t89 - _t32*_t87 - _t51*_t90);
  const double _t112 = _t53*_t55;
  const double _t113 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t35;
  const double _t119 = _hc1[17]*ta;
  const double _t121 = _t59*_t6;
  const double _t122 = -_hc1[26]*_t118 - _t119*_t120 - _t121*_t63;
  const double _t123 = _t122*_t44;
  const double _t124 = _hc1[26]*ta;
  const double _t125 = -_hc1[25]*_t117 - _hc1[31]*_t118 - _t120*_t124;
  const double _t126 = _t114*_t57 + (0.40e2 / 0.9e1)*_t115*_t59*ta + _t116*_t27 - _t117*_t50 - _t123*ta - _t125*_t46;
  const double _t127 = my_piecewise3(_t11, 0, _hc0[0]*_t126 + (0.1e1 / 0.9e1)*_t112*_t39 + (0.1e1 / 0.36e2)*_t113*_t53*_t61 - _t38*_t64);
  const double _t128 = POW_1_3(0.18e2)*_hc1[1]*_t35;
  const double _t131 = _t130*_t73;
  const double _t133 = _hc1[3]*ta;
  const double _t135 = -_hc1[17]*_t132 - _t133*_t134 - _t45;
  const double _t137 = -_hc1[26]*_t132 - _t119*_t134 - _t49;
  const double _t138 = _t129*_t69 + (0.80e2 / 0.9e1)*_t131*ta - _t135*_t136 - _t137*_t46 + _t41 - _t48;
  const double _t139 = my_piecewise3(_t11, 0, _hc0[0]*_t138 + (0.1e1 / 0.18e2)*_t128*_t71 - _t38*_t75 + (0.4e1 / 0.9e1)*_t61*_t68);
  const double _t140 = _hc1[25]*_t80;
  const double _t141 = _t140*_t67;
  const double _t142 = _hc1[31]*_t25;
  const double _t146 = _hc1[26]*_t6;
  const double _t147 = _t130*_t146*_t80;
  const double _t148 = (0.1e1 / 0.3e1)*_hc1[15]*_t20*_t6*_t77 + (0.5e1 / 0.6e1)*_hc1[16]*_t61*_t77*ta - _t142*_t143 - _t144*_t57*_t80 - _t145*_t147;
  const double _t149 = my_piecewise3(_t11, 0, _hc0[0]*_t148 - 0.1e1 / 0.12e2*_t141*_t61 + (0.1e1 / 0.24e2)*_t56*_t78);
  const double _t150 = _t13*_t71;
  const double _t153 = _t119*_t25;
  const double _t156 = -_t146*_t151 - _t152*_t59 - 0.5e1 / 0.3e1*_t153*_t155;
  const double _t157 = my_piecewise3(_t11, 0, _hc0[0]*_t156 - 0.1e1 / 0.6e1*_t150*_t59);
  const double _t158 = _hc1[2]*_t67;
  const double _t160 = _hc1[3]*_t159;
  const double _t163 = _hc1[17]*_t9;
  const double _t164 = _t163*_t7;
  const double _t166 = -_t160*_t161 - _t162*_t73 - _t164*_t165;
  const double _t167 = my_piecewise3(_t11, 0, _hc0[0]*_t166 - 0.1e1 / 0.3e1*_t158*_t9*_t91);
  const double _t169 = _hc0[0]*_hc1[31];
  const double _t171 = _hc1[15]*_t6;
  const double _t172 = _t170*_t171;
  const double _t174 = 0.2e1*my_piecewise3(_t11, 0, -0.3e1 / 0.8e1*_hc0[0]*_t16*_t173*_t57 + (0.1e1 / 0.4e1)*_t168*_t169 + (0.3e1 / 0.8e1)*_t172*_t28);
  const double _t175 = _hc1[16]*_t77;
  const double _t176 = 0.2e1*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc0[0]*_hc1[26]*_t6*_t71*_t80 - 0.1e1 / 0.2e1*_t175*_t82);
  const double _t177 = _t163*_t25;
  const double _t178 = _hc0[0]*_t91;
  const double _t179 = 0.2e1*my_piecewise3(_t11, 0, _t177*_t178);
  const double _t180 = 0.4e1*_hc0[0];
  const double _t181 = 0.2e1*my_piecewise3(_t11, 0, _hc1[3]*_t115*_t180);
  const double _t182 = _t15*_t154;
  const double _t186 = -_hc1[18]*_t136 - _hc1[27]*_t46;
  const double _t187 = -_hc1[27]*_t136 - _hc1[32]*_t46;
  const double _t188 = _hc1[26]*_t97 + _t119*_t95 - _t136*_t186 - _t187*_t46;
  const double _t189 = (0.1e1 / 0.9e1)*_t113;
  const double _t193 = -_hc1[27]*_t192 - _hc1[32]*_t118 - _t146*_t25*_t63;
  const double _t200 = (0.8e1 / 0.3e1)*_hc1[27];
  const double _t201 = _t200*_t7;
  const double _t202 = -_hc1[18]*_t199 - _t101 - _t201*_t61;
  const double _t203 = (0.1e1 / 0.72e2)*_t113;
  const double _t206 = _hc1[27]*_t80;
  const double _t216 = _hc1[32]*_t77;
  const double _t218 = _hc1[18]/(na * na * na * na * na * na * na * POW_1_3(na));

  const double zk = _t12;
  const double dF_dna = _t12 + _t23*_t24;
  const double dF_dgaa = _t29*na;
  const double dF_dta = _t30*na;
  const double d2F_dna2 = 0.4e1*_t23 + _t24*_t52;
  const double d2F_dna_dgaa = _t24*_t65 + _t29;
  const double d2F_dna_dta = _t24*_t76 + _t30;
  const double d2F_dgaa2 = _t81*na;
  const double d2F_dgaa_dta = _t83*na;
  const double d2F_dta2 = _t85*na;
  const double d3F_dna3 = _t111*_t24 + 0.6e1*_t52;
  const double d3F_dna2_dgaa = _t127*_t24 + 0.4e1*_t65;
  const double d3F_dna2_dta = _t139*_t24 + 0.4e1*_t76;
  const double d3F_dna_dgaa2 = _t149*_t24 + _t81;
  const double d3F_dna_dgaa_dta = _t157*_t24 + _t83;
  const double d3F_dna_dta2 = _t167*_t24 + _t85;
  const double d3F_dgaa3 = _t174*na;
  const double d3F_dgaa2_dta = _t176*na;
  const double d3F_dgaa_dta2 = _t179*na;
  const double d3F_dta3 = _t181*na;
  const double d4F_dna4 = 0.8e1*_t111 + _t24*my_piecewise3(_t11, 0, _hc0[0]*((0.40e2 / 0.3e1)*_t103*_t183*_t39 + (0.28e2 / 0.3e1)*_t109*_t42*_t8 + (0.3640e4 / 0.81e2)*_t130*_t19 - _t136*(-_hc1[16]*_t185 - _hc1[2]*_t184 + (0.56e2 / 0.9e1)*_t102*_t42*_t6*_t7 - _t136*(_hc1[17]*_t97 + _t133*_t95 - _t136*(-_hc1[18]*_t46 - _hc1[4]*_t136) - _t186*_t46) - _t188*_t46 + (0.80e2 / 0.9e1)*_t39*_t9*_t99*ta) + (0.6160e4 / 0.81e2)*_t182*ta - _t46*(-_hc1[16]*_t184 - _hc1[25]*_t185 + (0.80e2 / 0.9e1)*_t102*_t39*_t9*ta + (0.56e2 / 0.9e1)*_t108*_t42*_t6*_t7 - _t136*_t188 - _t46*(_hc1[31]*_t97 + _t124*_t95 - _t136*_t187 - _t46*(-_hc1[32]*_t136 - _hc1[34]*_t46))) - 0.440e3 / 0.9e1*_t47*_t9*_t91*ta - 0.280e3 / 0.9e1*_t50*_t71*_t8) + (0.1e1 / 0.216e3)*_hc0[4]*_hc1[0]*_t1*_t130/(M_PI * M_CBRTPI) + (0.140e3 / 0.81e2)*_hc1[0]*_t150 + (0.40e2 / 0.81e2)*_hc1[0]*_t36*_t91 - 0.2e1 / 0.3e1*_t110*_t14 + _t115*_t31*_t86 + _t13*_t21*_t51 - 0.1e1 / 0.9e1*_t22*_t87 - 0.56e2 / 0.27e2*_t22*_t88 - 0.4e1 / 0.9e1*_t22*_t89 + (0.1e1 / 0.6e1)*_t37*_t51);
  const double d4F_dna3_dgaa = 0.6e1*_t127 + _t24*my_piecewise3(_t11, 0, _hc0[0]*(-_t109*_t117 + (0.80e2 / 0.9e1)*_t122*_t39*_t9*ta + (0.56e2 / 0.9e1)*_t125*_t42*_t6*_t7 - _t136*(_hc1[26]*_t190 - _t102*_t117 + _t116*_t121 - _t136*(-_hc1[17]*_t117 - _hc1[18]*_t192 - _hc1[27]*_t118) + _t153*_t191 - _t193*_t46) - 0.140e3 / 0.27e2*_t154*_t57 - 0.440e3 / 0.27e2*_t159*_t60 + (0.28e2 / 0.9e1)*_t25*_t42*_t50*_t6 - 0.140e3 / 0.27e2*_t27*_t71 - _t46*(_hc1[25]*_t116*_t26 + _hc1[31]*_t190 - _t108*_t117 + _t124*_t191*_t25 - _t136*_t193 - _t46*(-_hc1[32]*_t192 - _hc1[34]*_t118 - _t142*_t6*_t63))) + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t2*_t20*_t64 + (0.1e1 / 0.12e2)*_hc0[2]*_t16*_t33*_t34*_t64 - 0.7e1 / 0.27e2*_t112*_t91 - _t115*_t189*_t53 - _t126*_t90 - 0.1e1 / 0.72e2*_t130*_t27*_t86);
  const double d4F_dna3_dta = 0.6e1*_t139 + _t24*my_piecewise3(_t11, 0, _hc0[0]*(-_t104 + (0.80e2 / 0.9e1)*_t135*_t39*_t9*ta - _t136*(_hc1[17]*_t196 - _t100 + _t133*_t198 - _t136*(-_hc1[18]*_t132 - _hc1[4]*_t199 - _t98) - _t202*_t46 + _t96) + (0.56e2 / 0.9e1)*_t137*_t42*_t6*_t7 - 0.560e3 / 0.27e2*_t159*_t69 - 0.880e3 / 0.27e2*_t195*_t74 + (0.80e2 / 0.9e1)*_t39*_t47*_t9 - _t46*(_hc1[26]*_t196 + _t105 - _t106 + _t119*_t198 - _t136*_t202 - _t46*(-_hc1[27]*_t199 - _hc1[32]*_t132 - _t107)) - _t93) + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t2*_t20*_t75 + (0.1e1 / 0.12e2)*_hc0[2]*_t16*_t33*_t34*_t75 - 0.28e2 / 0.27e2*_t115*_t68 - _t128*_t194 - _t138*_t90 - 0.1e1 / 0.36e2*_t182*_t86);
  const double d4F_dna2_dgaa2 = 0.4e1*_t149 + _t24*my_piecewise3(_t11, 0, _hc0[0]*((0.7e1 / 0.9e1)*_hc1[25]*_t80*_t9*_t91 + (0.20e2 / 0.9e1)*_hc1[26]*_t195*_t6*_t80*ta + (0.14e2 / 0.9e1)*_hc1[31]*_t159*_t25 - 0.20e2 / 0.9e1*_t115*_t175*ta - _t125*_t21*_t26 - _t136*((0.1e1 / 0.3e1)*_hc1[16]*_t20*_t6*_t77 + (0.5e1 / 0.6e1)*_hc1[17]*_t61*_t77*ta - _hc1[26]*_t205 - _hc1[32]*_t204 - _t206*_t207) + (0.1e1 / 0.3e1)*_t20*_t50*_t6*_t77 - 0.7e1 / 0.9e1*_t42*_t79 - _t46*((0.1e1 / 0.3e1)*_hc1[25]*_t20*_t6*_t77 + (0.5e1 / 0.6e1)*_hc1[26]*_t61*_t77*ta - _hc1[31]*_t205 - _hc1[32]*_t207*_t80 - _hc1[34]*_t204)) - _hc1[15]*_t168*_t203 + (0.1e1 / 0.9e1)*_t115*_t141 + _t140*_t197*_t203 - _t148*_t38 - 0.1e1 / 0.18e2*_t39*_t55*_t78);
  const double d4F_dna2_dgaa_dta = 0.4e1*_t157 + _t24*my_piecewise3(_t11, 0, _hc0[0]*((0.68e2 / 0.9e1)*_hc1[16]*_t115*_t25 + (0.40e2 / 0.9e1)*_hc1[17]*_t208*_t25*_t9*ta + (0.28e2 / 0.9e1)*_hc1[26]*_t195*_t6 - _t117*_t137 - _t123 - _t136*(-_hc1[17]*_t210 - _hc1[18]*_t211 - _hc1[27]*_t209) - _t46*(-_hc1[26]*_t210 - _hc1[27]*_t211 - _hc1[32]*_t209)) + _t13*_t194*_t59 + (0.1e1 / 0.36e2)*_t154*_t36*_t59 - _t156*_t38);
  const double d4F_dna2_dta2 = 0.4e1*_t167 + _t24*my_piecewise3(_t11, 0, _hc0[0]*((0.160e3 / 0.9e1)*_t131 + (0.160e3 / 0.9e1)*_t133*_t212 - 0.10e2 / 0.3e1*_t135*_t16*_t9 - _t136*(-_hc1[18]*_t165*_t7*_t9 - _hc1[3]*_t214 - _hc1[4]*_t213) + (0.56e2 / 0.9e1)*_t164*_t208 - _t46*(-_hc1[17]*_t214 - _hc1[18]*_t213 - _t155*_t201)) + _hc1[2]*_t159*_t189 + (0.4e1 / 0.9e1)*_t155*_t158 - _t166*_t38);
  const double d4F_dna_dgaa3 = _t174 + _t24*my_piecewise3(_t11, 0, _hc0[0]*(-0.5e1 / 0.4e1*_hc1[16]*_t215*ta + (0.1e1 / 0.2e1)*_hc1[25]*_t173*_t39*_t9 + (0.5e1 / 0.4e1)*_hc1[26]*_t130*_t173*_t6*ta - 0.1e1 / 0.3e1*_hc1[34]*_t195*_t6*_t80 - 0.1e1 / 0.2e1*_t172*_t20 - 0.5e1 / 0.12e2*_t183*_t208*_t216) - 0.1e1 / 0.16e2*_hc1[15]*_t170*_t56 + (0.1e1 / 0.8e1)*_hc1[25]*_t173*_t61*_t67 - 0.1e1 / 0.24e2*_hc1[31]*_t13*_t130*_t77);
  const double d4F_dna_dgaa2_dta = _t176 + _t24*my_piecewise3(_t11, 0, _hc0[0]*((0.3e1 / 0.2e1)*_hc1[16]*_t61*_t77 + (0.5e1 / 0.6e1)*_hc1[17]*_t154*_t77*_t9*ta - 0.2e1 / 0.3e1*_hc1[32]*_t217*_t25 - 0.3e1 / 0.2e1*_t147 - 0.5e1 / 0.3e1*_t206*_t212*ta) - 0.1e1 / 0.12e2*_hc1[26]*_t155*_t67*_t80 + (0.1e1 / 0.12e2)*_t150*_t175);
  const double d4F_dna_dgaa_dta2 = _t179 + _t24*my_piecewise3(_t11, 0, _hc0[0]*(-0.14e2 / 0.3e1*_t154*_t177 - _t200*_t212 - 0.10e2 / 0.3e1*_t218*_t26*ta) - 0.1e1 / 0.3e1*_hc1[17]*_t159*_t25*_t67);
  const double d4F_dna_dta3 = _t181 + _t24*my_piecewise3(_t11, 0, _hc0[0]*(-_hc1[4]*_t161*_t9/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.20e2*_t160 - 0.16e2 / 0.3e1*_t218*_t8) - 0.2e1 / 0.3e1*_hc1[3]*_t13*_t195);
  const double d4F_dgaa4 = _t24*my_piecewise3(_t11, 0, (0.15e2 / 0.16e2)*_hc0[0]*_hc1[25]*_t16*_t9/(gaa * gaa * gaa) + (0.1e1 / 0.8e1)*_hc0[0]*_hc1[34]*_t130*_t173*_t6 - 0.3e1 / 0.4e1*_t169*_t215 - 0.15e2 / 0.16e2*_t171*_t28/pow(gaa, 0.7e1 / 0.2e1));
  const double d4F_dgaa3_dta = _t24*my_piecewise3(_t11, 0, -0.3e1 / 0.4e1*_hc0[0]*_t146*_t173*_t71 + (0.1e1 / 0.4e1)*_hc0[0]*_t155*_t216 + (0.3e1 / 0.4e1)*_hc1[16]*_t170*_t82);
  const double d4F_dgaa2_dta2 = _t24*my_piecewise3(_t11, 0, _hc0[0]*_hc1[27]*_t159*_t80 - 0.1e1 / 0.2e1*_t163*_t178*_t77);
  const double d4F_dgaa_dta3 = _t24*my_piecewise3(_t11, 0, _hc1[18]*_t195*_t26*_t84);
  const double d4F_dta4 = _t24*my_piecewise3(_t11, 0, _hc1[4]*_t180*_t217);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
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
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t4, _hc0[0], _hc1);
  double _hc2[126];
  rscan_f(p, 0, 0, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[5];
  z_thr(p, -_t3, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t4, _hc3[0], _hc4);
  double _hc5[126];
  rscan_f(p, 0, 0, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc5);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc4[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]);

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
  double _hc0[5];
  z_thr(p, _t5, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t7, _hc0[0], _hc1);
  double _hc2[126];
  rscan_f(p, 0, 0, _t8*_t9, 0, _t10*ta, _hc2);
  double _hc3[5];
  z_thr(p, -_t5, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t7, _hc3[0], _hc4);
  double _hc5[126];
  rscan_f(p, 0, 0, _t11*_t12, 0, _t13*tb, _hc5);
  const double _t16 = my_piecewise3(_t14, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t15, 0, _hc4[0]*_hc5[0]);
  const double _t18 = -_hc4[5]*_t17;
  const double _t21 = _hc3[1]*_hc4[1];
  const double _t22 = -_hc1[5]*_t17;
  const double _t23 = _hc0[1]*_hc1[1];

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*(my_piecewise3(_t14, 0, _hc1[0]*(-0.5e1 / 0.3e1*_hc2[1]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_hc2[15]*_t8/(na * na * POW_1_3(na))) + _hc2[0]*(-_t20*_t23 + _t22)) + my_piecewise3(_t15, 0, _hc5[0]*(_t18 + _t20*_t21)));
  const double dF_dnb = _t16 + _t3*(my_piecewise3(_t14, 0, _hc2[0]*(_t22 - _t23*_t24)) + my_piecewise3(_t15, 0, _hc4[0]*(-0.5e1 / 0.3e1*_hc5[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.4e1 / 0.3e1*_hc5[15]*_t11/(nb * nb * POW_1_3(nb))) + _hc5[0]*(_t18 + _t21*_t24)));
  const double dF_dgaa = _t3*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[15]*_t9/_t8);
  const double dF_dgbb = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_hc4[0]*_hc5[15]*_t12/_t11);
  const double dF_dta = _t3*my_piecewise3(_t14, 0, _hc1[0]*_hc2[1]*_t10);
  const double dF_dtb = _t3*my_piecewise3(_t15, 0, _hc4[0]*_hc5[1]*_t13);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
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
  double _hc0[5];
  z_thr(p, _t5, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t7, _hc0[0], _hc1);
  double _hc2[126];
  rscan_f(p, 0, 0, _t8*_t9, 0, _t10*ta, _hc2);
  double _hc3[5];
  z_thr(p, -_t5, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t7, _hc3[0], _hc4);
  double _hc5[126];
  rscan_f(p, 0, 0, _t11*_t12, 0, _t13*tb, _hc5);
  const double _t16 = my_piecewise3(_t14, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t15, 0, _hc4[0]*_hc5[0]);
  const double _t19 = -_hc4[5]*_t18;
  const double _t23 = _hc3[1]*_hc4[1];
  const double _t24 = _t19 + _t22*_t23;
  const double _t25 = my_piecewise3(_t15, 0, _hc5[0]*_t24);
  const double _t28 = _hc2[1]*_t27;
  const double _t29 = _hc2[15]*_t8;
  const double _t32 = -_t28*ta - _t29*_t31;
  const double _t33 = _hc1[5]*_t6;
  const double _t34 = -_t17*_t33;
  const double _t36 = _hc0[1]*_hc1[1];
  const double _t37 = _t34 + _t35*_t36;
  const double _t38 = my_piecewise3(_t14, 0, _hc1[0]*_t32 + _hc2[0]*_t37);
  const double _t39 = _t25 + _t38;
  const double _t42 = _t34 + _t36*_t41;
  const double _t43 = my_piecewise3(_t14, 0, _hc2[0]*_t42);
  const double _t46 = _hc5[1]*_t45;
  const double _t47 = _hc5[15]*_t11;
  const double _t50 = -_t46*tb - _t47*_t49;
  const double _t51 = _t19 + _t23*_t40;
  const double _t52 = my_piecewise3(_t15, 0, _hc4[0]*_t50 + _hc5[0]*_t51);
  const double _t53 = _t43 + _t52;
  const double _t54 = _hc1[0]*_t9;
  const double _t56 = _hc2[15]*_t55;
  const double _t57 = (0.1e1 / 0.2e1)*_t56;
  const double _t58 = my_piecewise3(_t14, 0, _t54*_t57);
  const double _t59 = _hc4[0]*_t12;
  const double _t61 = _hc5[15]*_t60;
  const double _t62 = (0.1e1 / 0.2e1)*_t61;
  const double _t63 = my_piecewise3(_t15, 0, _t59*_t62);
  const double _t64 = _hc2[1]*_t10;
  const double _t65 = my_piecewise3(_t14, 0, _hc1[0]*_t64);
  const double _t66 = _hc5[1]*_t13;
  const double _t67 = my_piecewise3(_t15, 0, _hc4[0]*_t66);
  const double _t69 = _hc4[5]*_t6*_t68;
  const double _t73 = _hc3[2]*_hc4[1];
  const double _t74 = -_hc4[9]*_t18;
  const double _t75 = _hc3[1]*_t22;
  const double _t76 = -_hc4[6]*_t18;
  const double _t81 = _t33*_t68;
  const double _t82 = _hc0[2]*_hc1[1];
  const double _t83 = -_hc1[9]*_t18;
  const double _t84 = _hc0[1]*_t35;
  const double _t85 = -_hc1[6]*_t18;
  const double _t86 = _hc3[1]*_t40;
  const double _t87 = _hc4[2]*_t86 + _t76;
  const double _t88 = -_t18*(_hc4[6]*_t86 + _t74) + _t69;
  const double _t89 = _hc0[1]*_t41;
  const double _t90 = _hc1[2]*_t89 + _t85;
  const double _t91 = -_t18*(_hc1[6]*_t89 + _t83) + _t81;
  const double _t97 = _hc2[16]/(na * na * na * na);
  const double _t98 = _t57*_t9;
  const double _t99 = _t12*_t62;
  const double _t100 = _hc5[16]/(nb * nb * nb * nb);

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*_t39;
  const double dF_dnb = _t16 + _t3*_t53;
  const double dF_dgaa = _t3*_t58;
  const double dF_dgbb = _t3*_t63;
  const double dF_dta = _t3*_t65;
  const double dF_dtb = _t3*_t67;
  const double d2F_dna2 = 0.2e1*_t25 + _t3*(my_piecewise3(_t14, 0, _hc1[0]*((0.40e2 / 0.9e1)*_hc2[1]*_t77*ta + (0.28e2 / 0.9e1)*_t29*_t78 - _t79*(-_hc2[16]*_t80 - _hc2[2]*_t79) - _t80*(-_hc2[16]*_t79 - _hc2[25]*_t80)) + _hc2[0]*(-_t18*(_hc1[6]*_t84 + _t83) + (_t35 * _t35)*_t82 + _t36*_t72 + _t81 + _t84*(_hc1[2]*_t84 + _t85)) + 0.2e1*_t32*_t37) + my_piecewise3(_t15, 0, _hc5[0]*(-_t18*(_hc4[6]*_t75 + _t74) + (_t22 * _t22)*_t73 - _t23*_t72 + _t69 + _t75*(_hc4[2]*_t75 + _t76)))) + 0.2e1*_t38;
  const double d2F_dna_dnb = _t3*(my_piecewise3(_t14, 0, _hc2[0]*(_t35*_t41*_t82 + _t36*_t71 + _t84*_t90 + _t91) + _t32*_t42) + my_piecewise3(_t15, 0, _hc5[0]*(_t22*_t40*_t73 - _t23*_t71 + _t75*_t87 + _t88) + _t24*_t50)) + _t39 + _t53;
  const double d2F_dnb2 = _t3*(my_piecewise3(_t14, 0, _hc2[0]*(_t36*_t92 + (_t41 * _t41)*_t82 + _t89*_t90 + _t91)) + my_piecewise3(_t15, 0, _hc4[0]*((0.40e2 / 0.9e1)*_hc5[1]*_t93*tb + (0.28e2 / 0.9e1)*_t47*_t94 - _t95*(-_hc5[16]*_t96 - _hc5[2]*_t95) - _t96*(-_hc5[16]*_t95 - _hc5[25]*_t96)) + _hc5[0]*(-_t23*_t92 + (_t40 * _t40)*_t73 + _t86*_t87 + _t88) + 0.2e1*_t50*_t51)) + 0.2e1*_t43 + 0.2e1*_t52;
  const double d2F_dna_dgaa = _t3*my_piecewise3(_t14, 0, _hc1[0]*(-0.2e1 / 0.3e1*_hc2[25]*_t77 - 0.2e1 / 0.3e1*_t30*_t56 - 0.5e1 / 0.6e1*_t55*_t97*ta) + _t37*_t98) + _t58;
  const double d2F_dna_dgbb = _t3*my_piecewise3(_t15, 0, _t24*_t99) + _t63;
  const double d2F_dnb_dgaa = _t3*my_piecewise3(_t14, 0, _t42*_t98) + _t58;
  const double d2F_dnb_dgbb = _t3*my_piecewise3(_t15, 0, _hc4[0]*(-0.2e1 / 0.3e1*_hc5[25]*_t93 - 0.5e1 / 0.6e1*_t100*_t60*tb - 0.2e1 / 0.3e1*_t48*_t61) + _t51*_t99) + _t63;
  const double d2F_dna_dta = _t3*my_piecewise3(_t14, 0, _hc1[0]*(-0.5e1 / 0.3e1*_hc2[2]*ta/(na * na * na * na * POW_1_3(na)) - _t28 - 0.4e1 / 0.3e1*_t8*_t97) + _t37*_t64) + _t65;
  const double d2F_dna_dtb = _t3*my_piecewise3(_t15, 0, _t24*_t66) + _t67;
  const double d2F_dnb_dta = _t3*my_piecewise3(_t14, 0, _t42*_t64) + _t65;
  const double d2F_dnb_dtb = _t3*my_piecewise3(_t15, 0, _hc4[0]*(-0.5e1 / 0.3e1*_hc5[2]*tb/(nb * nb * nb * nb * POW_1_3(nb)) - 0.4e1 / 0.3e1*_t100*_t11 - _t46) + _t51*_t66) + _t67;
  const double d2F_dgaa2 = _t3*my_piecewise3(_t14, 0, (0.1e1 / 0.4e1)*_hc1[0]*_hc2[25]*_t26/gaa - 0.1e1 / 0.4e1*_hc2[15]*_t54/pow(gaa, 0.3e1 / 0.2e1));
  const double d2F_dgbb2 = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_hc4[0]*_hc5[25]*_t44/gbb - 0.1e1 / 0.4e1*_hc5[15]*_t59/pow(gbb, 0.3e1 / 0.2e1));
  const double d2F_dgaa_dta = _t3*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[16]*_t55/(na * na * na));
  const double d2F_dgbb_dtb = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_hc4[0]*_hc5[16]*_t60/(nb * nb * nb));
  const double d2F_dta2 = _t3*my_piecewise3(_t14, 0, _hc1[0]*_hc2[2]*_t78);
  const double d2F_dtb2 = _t3*my_piecewise3(_t15, 0, _hc4[0]*_hc5[2]*_t94);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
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
  const double _t20 = -_t4;
  const double _t21 = (0.1e1 / (_t3 * _t3));
  const double _t22 = _t2*_t21;
  const double _t23 = _t20 + _t22;
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = (0.5e1 / 0.3e1)*_t27;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t32 = (0.4e1 / 0.3e1)*_t31;
  const double _t36 = -_t23;
  const double _t41 = _t22 + _t4;
  const double _t42 = -_t41;
  const double _t45 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t46 = (0.5e1 / 0.3e1)*_t45;
  const double _t49 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t50 = (0.4e1 / 0.3e1)*_t49;
  const double _t56 = (0.1e1 / (_t8));
  const double _t61 = (0.1e1 / (_t11));
  const double _t69 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3)));
  const double _t70 = (0.2e1 / 0.9e1)*_t69;
  const double _t71 = _t6*_t70;
  const double _t73 = 0.2e1*_t21;
  const double _t74 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t75 = 0.2e1*_t74;
  const double _t76 = _t2*_t75;
  const double _t77 = -_t73 + _t76;
  const double _t78 = -_t77;
  const double _t79 = (_t23 * _t23);
  const double _t89 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t90 = (0.40e2 / 0.9e1)*_t89;
  const double _t92 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t93 = (0.28e2 / 0.9e1)*_t92;
  const double _t95 = _t32*_t8;
  const double _t102 = (_t36 * _t36);
  const double _t126 = _t73 + _t76;
  const double _t127 = (_t42 * _t42);
  const double _t131 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t132 = (0.40e2 / 0.9e1)*_t131;
  const double _t134 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t135 = (0.28e2 / 0.9e1)*_t134;
  const double _t137 = _t11*_t50;
  const double _t143 = -_t126;
  const double _t144 = (_t41 * _t41);
  const double _t148 = (0.2e1 / 0.3e1)*_t89;
  const double _t149 = (0.2e1 / 0.3e1)*_t31;
  const double _t150 = (0.1e1 / (na * na * na * na));
  const double _t153 = (0.5e1 / 0.6e1)*ta;
  const double _t160 = (0.2e1 / 0.3e1)*_t131;
  const double _t161 = (0.2e1 / 0.3e1)*_t49;
  const double _t162 = (0.1e1 / (nb * nb * nb * nb));
  const double _t165 = (0.5e1 / 0.6e1)*tb;
  const double _t168 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t170 = (0.5e1 / 0.3e1)*ta;
  const double _t172 = (0.4e1 / 0.3e1)*_t150;
  const double _t177 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t179 = (0.5e1 / 0.3e1)*tb;
  const double _t181 = (0.4e1 / 0.3e1)*_t162;
  const double _t184 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t186 = (0.1e1 / (gaa));
  const double _t188 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t190 = (0.1e1 / (gbb));
  const double _t192 = (0.1e1 / (na * na * na));
  const double _t196 = (0.1e1 / (nb * nb * nb));
  const double _t204 = (0.14e2 / 0.27e2)/(_t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t206 = 0.6e1*_t74;
  const double _t207 = 0.6e1*_t2/(_t3 * _t3 * _t3 * _t3);
  const double _t208 = -_t206 + _t207;
  const double _t210 = 0.4e1*_t21;
  const double _t211 = 0.4e1*_t2*_t74;
  const double _t212 = -_t210 + _t211;
  const double _t213 = (0.4e1 / 0.9e1)*_t6*_t69;
  const double _t223 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t224 = _t90*ta;
  const double _t225 = _t28*ta;
  const double _t229 = -_t2*_t21;
  const double _t230 = _t229 + _t4;
  const double _t240 = _t207 - 0.2e1*_t74;
  const double _t248 = _t20 + _t229;
  const double _t268 = _t206 + _t207;
  const double _t269 = _t210 + _t211;
  const double _t270 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t271 = _t132*tb;
  const double _t272 = _t46*tb;
  const double _t275 = pow(na, -0.5e1);
  const double _t276 = _t275*_t56;
  const double _t277 = _t149*_t56;
  const double _t278 = _t153*_t56;
  const double _t279 = _t150*_t278;
  const double _t281 = pow(nb, -0.5e1);
  const double _t282 = _t281*_t61;
  const double _t283 = _t161*_t61;
  const double _t284 = _t165*_t61;
  const double _t285 = _t162*_t284;
  const double _t286 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t287 = _t168*_t170;
  const double _t288 = _t172*_t8;
  const double _t289 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t290 = _t177*_t179;
  const double _t291 = _t11*_t181;
  double _hc0[5];
  z_thr(p, _t5, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t7, _hc0[0], _hc1);
  double _hc2[126];
  rscan_f(p, 0, 0, _t8*_t9, 0, _t10*ta, _hc2);
  double _hc3[5];
  z_thr(p, -_t5, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t7, _hc3[0], _hc4);
  double _hc5[126];
  rscan_f(p, 0, 0, _t11*_t12, 0, _t13*tb, _hc5);
  const double _t16 = my_piecewise3(_t14, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t15, 0, _hc4[0]*_hc5[0]);
  const double _t19 = -_hc4[5]*_t18;
  const double _t24 = _hc3[1]*_hc4[1];
  const double _t25 = _t19 + _t23*_t24;
  const double _t26 = my_piecewise3(_t15, 0, _hc5[0]*_t25);
  const double _t29 = _hc2[1]*_t28;
  const double _t30 = _hc2[15]*_t8;
  const double _t33 = -_t29*ta - _t30*_t32;
  const double _t34 = _hc1[5]*_t6;
  const double _t35 = -_t17*_t34;
  const double _t37 = _hc0[1]*_hc1[1];
  const double _t38 = _t35 + _t36*_t37;
  const double _t39 = my_piecewise3(_t14, 0, _hc1[0]*_t33 + _hc2[0]*_t38);
  const double _t40 = _t26 + _t39;
  const double _t43 = _t35 + _t37*_t42;
  const double _t44 = my_piecewise3(_t14, 0, _hc2[0]*_t43);
  const double _t47 = _hc5[1]*_t46;
  const double _t48 = _hc5[15]*_t11;
  const double _t51 = -_t47*tb - _t48*_t50;
  const double _t52 = _t19 + _t24*_t41;
  const double _t53 = my_piecewise3(_t15, 0, _hc4[0]*_t51 + _hc5[0]*_t52);
  const double _t54 = _t44 + _t53;
  const double _t55 = _hc1[0]*_t9;
  const double _t57 = _hc2[15]*_t56;
  const double _t58 = (0.1e1 / 0.2e1)*_t57;
  const double _t59 = my_piecewise3(_t14, 0, _t55*_t58);
  const double _t60 = _hc4[0]*_t12;
  const double _t62 = _hc5[15]*_t61;
  const double _t63 = (0.1e1 / 0.2e1)*_t62;
  const double _t64 = my_piecewise3(_t15, 0, _t60*_t63);
  const double _t65 = _hc2[1]*_t10;
  const double _t66 = my_piecewise3(_t14, 0, _hc1[0]*_t65);
  const double _t67 = _hc5[1]*_t13;
  const double _t68 = my_piecewise3(_t15, 0, _hc4[0]*_t67);
  const double _t72 = _hc4[5]*_t71;
  const double _t80 = _hc3[2]*_hc4[1];
  const double _t81 = -_hc4[9]*_t18;
  const double _t82 = _hc3[1]*_t23;
  const double _t83 = _hc4[6]*_t82 + _t81;
  const double _t84 = -_hc4[6]*_t18;
  const double _t85 = _hc4[2]*_t82 + _t84;
  const double _t86 = -_t18*_t83 + _t24*_t78 + _t72 + _t79*_t80 + _t82*_t85;
  const double _t87 = my_piecewise3(_t15, 0, _hc5[0]*_t86);
  const double _t88 = 0.2e1*_t33;
  const double _t91 = _hc2[1]*_t90;
  const double _t94 = _hc2[2]*_t28;
  const double _t96 = -_hc2[16]*_t95 - _t94*ta;
  const double _t97 = _t28*_t96;
  const double _t98 = _hc2[16]*_t28;
  const double _t99 = -_hc2[25]*_t95 - _t98*ta;
  const double _t100 = _t30*_t93 + _t91*ta - _t95*_t99 - _t97*ta;
  const double _t101 = _t34*_t70;
  const double _t103 = _hc0[2]*_hc1[1];
  const double _t104 = -_hc1[9]*_t18;
  const double _t105 = _hc0[1]*_t36;
  const double _t106 = _hc1[6]*_t105 + _t104;
  const double _t107 = -_hc1[6]*_t18;
  const double _t108 = _hc1[2]*_t105 + _t107;
  const double _t109 = _t101 + _t102*_t103 + _t105*_t108 - _t106*_t18 + _t37*_t77;
  const double _t110 = my_piecewise3(_t14, 0, _hc1[0]*_t100 + _hc2[0]*_t109 + _t38*_t88);
  const double _t111 = _t110 + _t87;
  const double _t112 = _hc3[1]*_t41;
  const double _t113 = _hc4[2]*_t112 + _t84;
  const double _t114 = _t23*_t80;
  const double _t115 = _hc4[6]*_t112 + _t81;
  const double _t116 = -_t115*_t18 + _t72;
  const double _t117 = _t113*_t82 + _t114*_t41 + _t116 - _t24*_t76;
  const double _t118 = my_piecewise3(_t15, 0, _hc5[0]*_t117 + _t25*_t51);
  const double _t119 = _hc0[1]*_t42;
  const double _t120 = _hc1[2]*_t119 + _t107;
  const double _t121 = _t103*_t36;
  const double _t122 = _hc1[6]*_t119 + _t104;
  const double _t123 = _t101 - _t122*_t18;
  const double _t124 = _t105*_t120 + _t121*_t42 + _t123 + _t37*_t76;
  const double _t125 = my_piecewise3(_t14, 0, _hc2[0]*_t124 + _t33*_t43);
  const double _t128 = _t103*_t127 + _t119*_t120 + _t123 + _t126*_t37;
  const double _t129 = my_piecewise3(_t14, 0, _hc2[0]*_t128);
  const double _t130 = 0.2e1*_t51;
  const double _t133 = _hc5[1]*_t132;
  const double _t136 = _hc5[2]*_t46;
  const double _t138 = -_hc5[16]*_t137 - _t136*tb;
  const double _t139 = _t138*_t46;
  const double _t140 = _hc5[16]*_t46;
  const double _t141 = -_hc5[25]*_t137 - _t140*tb;
  const double _t142 = _t133*tb + _t135*_t48 - _t137*_t141 - _t139*tb;
  const double _t145 = _t112*_t113 + _t116 + _t143*_t24 + _t144*_t80;
  const double _t146 = my_piecewise3(_t15, 0, _hc4[0]*_t142 + _hc5[0]*_t145 + _t130*_t52);
  const double _t147 = _t129 + _t146;
  const double _t151 = _hc2[16]*_t56;
  const double _t152 = _t150*_t151;
  const double _t154 = -_hc2[25]*_t148 - _t149*_t57 - _t152*_t153;
  const double _t155 = _t58*_t9;
  const double _t156 = my_piecewise3(_t14, 0, _hc1[0]*_t154 + _t155*_t38);
  const double _t157 = _t12*_t63;
  const double _t158 = my_piecewise3(_t15, 0, _t157*_t25);
  const double _t159 = my_piecewise3(_t14, 0, _t155*_t43);
  const double _t163 = _hc5[16]*_t61;
  const double _t164 = _t162*_t163;
  const double _t166 = -_hc5[25]*_t160 - _t161*_t62 - _t164*_t165;
  const double _t167 = my_piecewise3(_t15, 0, _hc4[0]*_t166 + _t157*_t52);
  const double _t169 = _hc2[2]*_t168;
  const double _t171 = _hc2[16]*_t8;
  const double _t173 = -_t169*_t170 - _t171*_t172 - _t29;
  const double _t174 = my_piecewise3(_t14, 0, _hc1[0]*_t173 + _t38*_t65);
  const double _t175 = my_piecewise3(_t15, 0, _t25*_t67);
  const double _t176 = my_piecewise3(_t14, 0, _t43*_t65);
  const double _t178 = _hc5[2]*_t177;
  const double _t180 = _hc5[16]*_t11;
  const double _t182 = -_t178*_t179 - _t180*_t181 - _t47;
  const double _t183 = my_piecewise3(_t15, 0, _hc4[0]*_t182 + _t52*_t67);
  const double _t185 = (0.1e1 / 0.4e1)*_hc2[15]*_t184;
  const double _t187 = my_piecewise3(_t14, 0, (0.1e1 / 0.4e1)*_hc1[0]*_hc2[25]*_t186*_t27 - _t185*_t55);
  const double _t189 = (0.1e1 / 0.4e1)*_hc5[15]*_t188;
  const double _t191 = my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_hc4[0]*_hc5[25]*_t190*_t45 - _t189*_t60);
  const double _t193 = _hc1[0]*_t192;
  const double _t194 = (0.1e1 / 0.2e1)*_t151;
  const double _t195 = my_piecewise3(_t14, 0, _t193*_t194);
  const double _t197 = _hc4[0]*_t196;
  const double _t198 = (0.1e1 / 0.2e1)*_t163;
  const double _t199 = my_piecewise3(_t15, 0, _t197*_t198);
  const double _t200 = _hc2[2]*_t92;
  const double _t201 = my_piecewise3(_t14, 0, _hc1[0]*_t200);
  const double _t202 = _hc5[2]*_t134;
  const double _t203 = my_piecewise3(_t15, 0, _hc4[0]*_t202);
  const double _t205 = -_hc4[5]*_t204*_t6;
  const double _t209 = _hc3[3]*_hc4[1];
  const double _t214 = _hc3[1]*_t78;
  const double _t215 = 0.2e1*_t85;
  const double _t216 = _hc3[2]*_t79;
  const double _t217 = _hc4[9]*_t71;
  const double _t218 = -_hc4[12]*_t18;
  const double _t219 = -_hc4[10]*_t18;
  const double _t220 = _hc4[7]*_t82 + _t219;
  const double _t221 = _hc4[6]*_t71;
  const double _t222 = -_hc4[7]*_t18;
  const double _t226 = -_hc2[17]*_t225 - _hc2[26]*_t95;
  const double _t227 = -_t204*_t34;
  const double _t228 = _hc0[3]*_hc1[1];
  const double _t231 = _hc0[1]*_hc1[2];
  const double _t232 = _hc0[2]*_t102;
  const double _t233 = _hc0[1]*_t77;
  const double _t234 = _hc1[9]*_t71;
  const double _t235 = -_hc1[12]*_t18;
  const double _t236 = -_hc1[10]*_t18;
  const double _t237 = _hc1[7]*_t105 + _t236;
  const double _t238 = _hc1[6]*_t71;
  const double _t239 = -_hc1[7]*_t18;
  const double _t241 = _t41*_t80;
  const double _t242 = _hc3[1]*_t76;
  const double _t243 = _hc3[2]*_t23*_t41;
  const double _t244 = _hc4[7]*_t112 + _t219;
  const double _t245 = -_t18*(_hc4[10]*_t112 + _t218) + _t217;
  const double _t246 = _hc4[3]*_t112 + _t222;
  const double _t247 = -_t18*_t244 + _t221;
  const double _t249 = _t103*_t42;
  const double _t250 = _hc0[1]*_t76;
  const double _t251 = _t107 + _t231*_t248;
  const double _t252 = _hc0[2]*_t36*_t42;
  const double _t253 = _hc1[7]*_t119 + _t236;
  const double _t254 = -_t18*(_hc1[10]*_t119 + _t235) + _t234;
  const double _t255 = _hc1[3]*_t119 + _t239;
  const double _t256 = -_t18*_t253 + _t238;
  const double _t257 = 0.2e1*_t118 + 0.2e1*_t125;
  const double _t258 = _hc0[2]*_t127;
  const double _t259 = _hc1[2]*_t258 + _t119*_t255 + _t126*_t231 + _t256;
  const double _t260 = 0.2e1*_t120;
  const double _t261 = _hc0[1]*_t126;
  const double _t262 = _t122*_t213 - _t18*(_hc1[6]*_t258 + _hc1[6]*_t261 + _t119*_t253 + _t254) + _t227;
  const double _t263 = _hc3[1]*_t143;
  const double _t264 = _hc3[2]*_t144;
  const double _t265 = _hc4[2]*_t263 + _hc4[2]*_t264 + _t112*_t246 + _t247;
  const double _t266 = 0.2e1*_t113;
  const double _t267 = _t115*_t213 - _t18*(_hc4[6]*_t263 + _hc4[6]*_t264 + _t112*_t244 + _t245) + _t205;
  const double _t273 = -_hc5[17]*_t272 - _hc5[26]*_t137;
  const double _t274 = 0.2e1*_t38;
  const double _t280 = 0.2e1*_t52;
  const double _t292 = _t185*_t9;
  const double _t293 = _hc2[25]*_t186;
  const double _t294 = _hc2[26]*_t286;
  const double _t295 = _t12*_t189;
  const double _t296 = _hc5[25]*_t190;
  const double _t297 = _hc5[26]*_t289;
  const double _t298 = _hc2[17]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t299 = _t192*_t194;
  const double _t300 = _t196*_t198;
  const double _t301 = _hc5[17]/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));

  const double zk = _t16;
  const double dF_dna = _t16 + _t3*_t40;
  const double dF_dnb = _t16 + _t3*_t54;
  const double dF_dgaa = _t3*_t59;
  const double dF_dgbb = _t3*_t64;
  const double dF_dta = _t3*_t66;
  const double dF_dtb = _t3*_t68;
  const double d2F_dna2 = _t111*_t3 + 0.2e1*_t26 + 0.2e1*_t39;
  const double d2F_dna_dnb = _t3*(_t118 + _t125) + _t40 + _t54;
  const double d2F_dnb2 = _t147*_t3 + 0.2e1*_t44 + 0.2e1*_t53;
  const double d2F_dna_dgaa = _t156*_t3 + _t59;
  const double d2F_dna_dgbb = _t158*_t3 + _t64;
  const double d2F_dnb_dgaa = _t159*_t3 + _t59;
  const double d2F_dnb_dgbb = _t167*_t3 + _t64;
  const double d2F_dna_dta = _t174*_t3 + _t66;
  const double d2F_dna_dtb = _t175*_t3 + _t68;
  const double d2F_dnb_dta = _t176*_t3 + _t66;
  const double d2F_dnb_dtb = _t183*_t3 + _t68;
  const double d2F_dgaa2 = _t187*_t3;
  const double d2F_dgbb2 = _t191*_t3;
  const double d2F_dgaa_dta = _t195*_t3;
  const double d2F_dgbb_dtb = _t199*_t3;
  const double d2F_dta2 = _t201*_t3;
  const double d2F_dtb2 = _t203*_t3;
  const double d3F_dna3 = 0.3e1*_t110 + _t3*(my_piecewise3(_t14, 0, _hc1[0]*(-0.440e3 / 0.27e2*_hc2[1]*_t223*ta - 0.280e3 / 0.27e2*_t168*_t30 - _t225*(_hc2[2]*_t224 + _t171*_t93 - _t225*(-_hc2[17]*_t95 - _hc2[3]*_t225) - _t226*_t95) + (0.56e2 / 0.9e1)*_t8*_t92*_t99 + (0.80e2 / 0.9e1)*_t89*_t96*ta - _t95*(_hc2[16]*_t224 + _hc2[25]*_t8*_t93 - _t225*_t226 - _t95*(-_hc2[26]*_t225 - _hc2[31]*_t95))) + _hc2[0]*(_t105*(_hc1[2]*_t232 + _t105*(_hc1[3]*_t105 + _t239) - _t18*_t237 + _t231*_t77 + _t238) + _t106*_t213 + 0.2e1*_t108*_t233 + _t121*_t212 + _t121*_t77 - _t18*(_hc1[6]*_t232 + _hc1[6]*_t233 + _t105*_t237 - _t18*(_hc1[10]*_t105 + _t235) + _t234) - _t208*_t37 + _t227 + _t228*(_t36 * _t36 * _t36) + 0.2e1*_t232*(_t107 + _t230*_t231)) + 0.3e1*_t100*_t38 + 0.3e1*_t109*_t33) + my_piecewise3(_t15, 0, _hc5[0]*(-_t114*_t212 + _t114*_t78 - _t18*(_hc4[6]*_t214 + _hc4[6]*_t216 - _t18*(_hc4[10]*_t82 + _t218) + _t217 + _t220*_t82) + _t205 + _t208*_t24 + _t209*(_t23 * _t23 * _t23) + _t213*_t83 + _t214*_t215 + _t215*_t216 + _t82*(_hc4[2]*_t214 + _hc4[2]*_t216 - _t18*_t220 + _t221 + _t82*(_hc4[3]*_t82 + _t222))))) + 0.3e1*_t87;
  const double d3F_dna2_dnb = _t111 + _t257 + _t3*(my_piecewise3(_t14, 0, _hc2[0]*(_t102*_t228*_t248 + _t105*(_hc1[2]*_t252 + _t105*_t255 + _t231*_t76 + _t256) + _t106*_t71 + _t108*_t250 + _t108*_t252 + _t120*_t233 + _t121*_t211 + _t122*_t71 - _t18*(_hc1[6]*_t250 + _hc1[6]*_t252 + _t105*_t253 + _t254) + _t227 + _t232*_t251 - _t240*_t37 + _t249*_t77) + _t100*_t43 + _t124*_t88) + my_piecewise3(_t15, 0, _hc5[0]*(_t113*_t214 + _t113*_t216 - _t114*_t211 + _t115*_t71 - _t18*(-_hc4[6]*_t242 + _hc4[6]*_t243 + _t244*_t82 + _t245) + _t205 + _t209*_t41*_t79 + _t24*_t240 + _t241*_t78 - _t242*_t85 + _t243*_t85 + _t71*_t83 + _t82*(-_hc4[2]*_t242 + _hc4[2]*_t243 + _t246*_t82 + _t247)) + _t51*_t86));
  const double d3F_dna_dnb2 = _t147 + _t257 + _t3*(my_piecewise3(_t14, 0, _hc2[0]*(_hc0[1]*_t120*_t211 + _t105*_t259 + _t121*_t126 + _t127*_t228*_t230 - _t207*_t37 + _t211*_t249 + _t252*_t260 + _t262 - _t37*_t75) + _t128*_t33) + my_piecewise3(_t15, 0, _hc5[0]*(-_hc3[1]*_t113*_t211 + _t114*_t143 + _t144*_t209*_t23 + _t207*_t24 - _t211*_t241 + _t24*_t75 + _t243*_t266 + _t265*_t82 + _t267) + _t117*_t130 + _t142*_t25));
  const double d3F_dnb3 = 0.3e1*_t129 + 0.3e1*_t146 + _t3*(my_piecewise3(_t14, 0, _hc2[0]*(_t119*_t259 + _t126*_t249 + _t228*(_t42 * _t42 * _t42) + _t249*_t269 + 0.2e1*_t251*_t258 + _t260*_t261 + _t262 - _t268*_t37)) + my_piecewise3(_t15, 0, _hc4[0]*(-0.440e3 / 0.27e2*_hc5[1]*_t270*tb + (0.56e2 / 0.9e1)*_t11*_t134*_t141 + (0.80e2 / 0.9e1)*_t131*_t138*tb - _t137*(_hc5[16]*_t271 + _hc5[25]*_t11*_t135 - _t137*(-_hc5[26]*_t272 - _hc5[31]*_t137) - _t272*_t273) - 0.280e3 / 0.27e2*_t177*_t48 - _t272*(_hc5[2]*_t271 + _t135*_t180 - _t137*_t273 - _t272*(-_hc5[17]*_t137 - _hc5[3]*_t272))) + _hc5[0]*(_t112*_t265 + _t143*_t241 + _t209*(_t41 * _t41 * _t41) + _t24*_t268 - _t241*_t269 + _t263*_t266 + _t264*_t266 + _t267) + 0.3e1*_t142*_t52 + 0.3e1*_t145*_t51));
  const double d3F_dna2_dgaa = 0.2e1*_t156 + _t3*my_piecewise3(_t14, 0, _hc1[0]*((0.20e2 / 0.9e1)*_hc2[16]*_t276*ta + (0.14e2 / 0.9e1)*_hc2[25]*_t223 - _t225*(-_hc2[16]*_t277 - _hc2[17]*_t279 - _hc2[26]*_t148) - _t277*_t99 + (0.14e2 / 0.9e1)*_t57*_t92 - _t95*(-_hc2[25]*_t277 - _hc2[26]*_t279 - _hc2[31]*_t148)) + _t109*_t155 + _t154*_t274);
  const double d3F_dna2_dgbb = 0.2e1*_t158 + _t3*my_piecewise3(_t15, 0, _t157*_t86);
  const double d3F_dna_dnb_dgaa = _t156 + _t159 + _t3*my_piecewise3(_t14, 0, _t124*_t155 + _t154*_t43);
  const double d3F_dna_dnb_dgbb = _t158 + _t167 + _t3*my_piecewise3(_t15, 0, _t117*_t157 + _t166*_t25);
  const double d3F_dnb2_dgaa = 0.2e1*_t159 + _t3*my_piecewise3(_t14, 0, _t128*_t155);
  const double d3F_dnb2_dgbb = 0.2e1*_t167 + _t3*my_piecewise3(_t15, 0, _hc4[0]*((0.20e2 / 0.9e1)*_hc5[16]*_t282*tb + (0.14e2 / 0.9e1)*_hc5[25]*_t270 + (0.14e2 / 0.9e1)*_t134*_t62 - _t137*(-_hc5[25]*_t283 - _hc5[26]*_t285 - _hc5[31]*_t160) - _t141*_t283 - _t272*(-_hc5[16]*_t283 - _hc5[17]*_t285 - _hc5[26]*_t160)) + _t145*_t157 + _t166*_t280);
  const double d3F_dna2_dta = 0.2e1*_t174 + _t3*my_piecewise3(_t14, 0, _hc1[0]*((0.40e2 / 0.9e1)*_hc2[2]*_t286*ta + (0.28e2 / 0.9e1)*_t171*_t275 - _t225*(-_hc2[17]*_t288 - _hc2[3]*_t287 - _t94) + _t91 - _t95*(-_hc2[17]*_t287 - _hc2[26]*_t288 - _t98) - _t97) + _t109*_t65 + _t173*_t274);
  const double d3F_dna2_dtb = 0.2e1*_t175 + _t3*my_piecewise3(_t15, 0, _t67*_t86);
  const double d3F_dna_dnb_dta = _t174 + _t176 + _t3*my_piecewise3(_t14, 0, _t124*_t65 + _t173*_t43);
  const double d3F_dna_dnb_dtb = _t175 + _t183 + _t3*my_piecewise3(_t15, 0, _t117*_t67 + _t182*_t25);
  const double d3F_dnb2_dta = 0.2e1*_t176 + _t3*my_piecewise3(_t14, 0, _t128*_t65);
  const double d3F_dnb2_dtb = 0.2e1*_t183 + _t3*my_piecewise3(_t15, 0, _hc4[0]*((0.40e2 / 0.9e1)*_hc5[2]*_t289*tb + _t133 - _t137*(-_hc5[17]*_t290 - _hc5[26]*_t291 - _t140) - _t139 + (0.28e2 / 0.9e1)*_t180*_t281 - _t272*(-_hc5[17]*_t291 - _hc5[3]*_t290 - _t136)) + _t145*_t67 + _t182*_t280);
  const double d3F_dna_dgaa2 = _t187 + _t3*my_piecewise3(_t14, 0, _hc1[0]*((0.1e1 / 0.3e1)*_hc2[15]*_t184*_t31 + (0.5e1 / 0.12e2)*_hc2[16]*_t150*_t184*ta - 0.1e1 / 0.3e1*_hc2[31]*_t276 - 0.5e1 / 0.12e2*_t186*_t294*ta - 0.1e1 / 0.3e1*_t293*_t89) + (0.1e1 / 0.4e1)*_t27*_t293*_t38 - _t292*_t38);
  const double d3F_dna_dgbb2 = _t191 + _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_hc5[25]*_t190*_t25*_t45 - _t25*_t295);
  const double d3F_dnb_dgaa2 = _t187 + _t3*my_piecewise3(_t14, 0, (0.1e1 / 0.4e1)*_hc2[25]*_t186*_t27*_t43 - _t292*_t43);
  const double d3F_dnb_dgbb2 = _t191 + _t3*my_piecewise3(_t15, 0, _hc4[0]*((0.1e1 / 0.3e1)*_hc5[15]*_t188*_t49 + (0.5e1 / 0.12e2)*_hc5[16]*_t162*_t188*tb - 0.1e1 / 0.3e1*_hc5[31]*_t282 - 0.1e1 / 0.3e1*_t131*_t296 - 0.5e1 / 0.12e2*_t190*_t297*tb) - _t295*_t52 + (0.1e1 / 0.4e1)*_t296*_t45*_t52);
  const double d3F_dna_dgaa_dta = _t195 + _t3*my_piecewise3(_t14, 0, _hc1[0]*(-0.3e1 / 0.2e1*_t152 - _t278*_t298 - 0.2e1 / 0.3e1*_t294) + _t299*_t38);
  const double d3F_dna_dgbb_dtb = _t199 + _t3*my_piecewise3(_t15, 0, _t25*_t300);
  const double d3F_dnb_dgaa_dta = _t195 + _t3*my_piecewise3(_t14, 0, _t299*_t43);
  const double d3F_dnb_dgbb_dtb = _t199 + _t3*my_piecewise3(_t15, 0, _hc4[0]*(-0.3e1 / 0.2e1*_t164 - _t284*_t301 - 0.2e1 / 0.3e1*_t297) + _t300*_t52);
  const double d3F_dna_dta2 = _t201 + _t3*my_piecewise3(_t14, 0, _hc1[0]*(-_hc2[3]*_t170/pow(na, 0.6e1) - 0.10e2 / 0.3e1*_t169 - 0.4e1 / 0.3e1*_t298*_t8) + _t200*_t38);
  const double d3F_dna_dtb2 = _t203 + _t3*my_piecewise3(_t15, 0, _t202*_t25);
  const double d3F_dnb_dta2 = _t201 + _t3*my_piecewise3(_t14, 0, _t200*_t43);
  const double d3F_dnb_dtb2 = _t203 + _t3*my_piecewise3(_t15, 0, _hc4[0]*(-_hc5[3]*_t179/pow(nb, 0.6e1) - 0.4e1 / 0.3e1*_t11*_t301 - 0.10e2 / 0.3e1*_t178) + _t202*_t52);
  const double d3F_dgaa3 = _t3*my_piecewise3(_t14, 0, -0.3e1 / 0.8e1*_hc1[0]*_hc2[25]*_t27/(gaa * gaa) + (0.1e1 / 0.8e1)*_hc1[0]*_hc2[31]*_t150*_t184 + (0.3e1 / 0.8e1)*_hc2[15]*_t55/pow(gaa, 0.5e1 / 0.2e1));
  const double d3F_dgbb3 = _t3*my_piecewise3(_t15, 0, -0.3e1 / 0.8e1*_hc4[0]*_hc5[25]*_t45/(gbb * gbb) + (0.1e1 / 0.8e1)*_hc4[0]*_hc5[31]*_t162*_t188 + (0.3e1 / 0.8e1)*_hc5[15]*_t60/pow(gbb, 0.5e1 / 0.2e1));
  const double d3F_dgaa2_dta = _t3*my_piecewise3(_t14, 0, (0.1e1 / 0.4e1)*_hc1[0]*_hc2[26]*_t168*_t186 - 0.1e1 / 0.4e1*_hc2[16]*_t184*_t193);
  const double d3F_dgbb2_dtb = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_hc4[0]*_hc5[26]*_t177*_t190 - 0.1e1 / 0.4e1*_hc5[16]*_t188*_t197);
  const double d3F_dgaa_dta2 = _t3*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[17]*_t223*_t56);
  const double d3F_dgbb_dtb2 = _t3*my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_hc4[0]*_hc5[17]*_t270*_t61);
  const double d3F_dta3 = _t3*my_piecewise3(_t14, 0, _hc1[0]*_hc2[3]*_t275);
  const double d3F_dtb3 = _t3*my_piecewise3(_t15, 0, _hc4[0]*_hc5[3]*_t281);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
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
  const double _t6 = POW_1_3(0.6e1);
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / 0.2e1)*_t8/POW_1_3(_t3);
  const double _t10 = sqrt(gaa);
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = sqrt(gbb);
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t16 = -p->dens_threshold + na <= 0;
  const double _t17 = -_t1 - p->dens_threshold <= 0;
  const double _t19 = (0.1e1 / (_t3 * POW_1_3(_t3)));
  const double _t20 = _t19*_t8;
  const double _t21 = (0.1e1 / 0.6e1)*_t20;
  const double _t23 = -_t4;
  const double _t24 = (0.1e1 / (_t3 * _t3));
  const double _t25 = _t2*_t24;
  const double _t26 = _t23 + _t25;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = (0.5e1 / 0.3e1)*_t30;
  const double _t34 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t35 = (0.4e1 / 0.3e1)*_t34;
  const double _t38 = -_t26;
  const double _t43 = _t25 + _t4;
  const double _t44 = -_t43;
  const double _t47 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t48 = (0.5e1 / 0.3e1)*_t47;
  const double _t51 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t52 = (0.4e1 / 0.3e1)*_t51;
  const double _t58 = (0.1e1 / (_t10));
  const double _t63 = (0.1e1 / (_t13));
  const double _t71 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3)));
  const double _t72 = (0.2e1 / 0.9e1)*_t71;
  const double _t73 = _t72*_t8;
  const double _t75 = 0.2e1*_t24;
  const double _t76 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t77 = 0.2e1*_t76;
  const double _t78 = _t2*_t77;
  const double _t79 = -_t75 + _t78;
  const double _t80 = -_t79;
  const double _t81 = (_t26 * _t26);
  const double _t91 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t92 = (0.40e2 / 0.9e1)*_t91;
  const double _t94 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t95 = (0.28e2 / 0.9e1)*_t94;
  const double _t97 = _t10*_t35;
  const double _t105 = (_t38 * _t38);
  const double _t129 = _t75 + _t78;
  const double _t130 = (_t44 * _t44);
  const double _t134 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t135 = (0.40e2 / 0.9e1)*_t134;
  const double _t137 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t138 = (0.28e2 / 0.9e1)*_t137;
  const double _t140 = _t13*_t52;
  const double _t146 = -_t129;
  const double _t147 = (_t43 * _t43);
  const double _t151 = (0.2e1 / 0.3e1)*_t91;
  const double _t152 = (0.2e1 / 0.3e1)*_t34;
  const double _t155 = (0.1e1 / (na * na * na * na));
  const double _t156 = (0.5e1 / 0.6e1)*_t155;
  const double _t163 = (0.2e1 / 0.3e1)*_t134;
  const double _t164 = (0.2e1 / 0.3e1)*_t51;
  const double _t167 = (0.1e1 / (nb * nb * nb * nb));
  const double _t168 = (0.5e1 / 0.6e1)*_t167;
  const double _t171 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t172 = (0.5e1 / 0.3e1)*ta;
  const double _t173 = _t171*_t172;
  const double _t175 = (0.4e1 / 0.3e1)*_t155;
  const double _t180 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t181 = (0.5e1 / 0.3e1)*tb;
  const double _t182 = _t180*_t181;
  const double _t184 = (0.4e1 / 0.3e1)*_t167;
  const double _t187 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t190 = (0.1e1 / (gaa));
  const double _t192 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t195 = (0.1e1 / (gbb));
  const double _t197 = (0.1e1 / (na * na * na));
  const double _t201 = (0.1e1 / (nb * nb * nb));
  const double _t209 = (0.1e1 / (_t3 * _t3 * _t3 * POW_1_3(_t3)));
  const double _t210 = (0.14e2 / 0.27e2)*_t209;
  const double _t211 = _t210*_t8;
  const double _t213 = 0.6e1*_t76;
  const double _t214 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t215 = _t2*_t214;
  const double _t216 = 0.6e1*_t215;
  const double _t217 = -_t213 + _t216;
  const double _t218 = (_t26 * _t26 * _t26);
  const double _t220 = 0.4e1*_t24;
  const double _t221 = 0.4e1*_t76;
  const double _t222 = _t2*_t221;
  const double _t223 = -_t220 + _t222;
  const double _t224 = -_t223;
  const double _t225 = (0.4e1 / 0.9e1)*_t71;
  const double _t226 = _t225*_t8;
  const double _t244 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t245 = (0.440e3 / 0.27e2)*_t244;
  const double _t247 = (0.280e3 / 0.27e2)*_t171;
  const double _t257 = _t10*_t95;
  const double _t264 = -_t217;
  const double _t265 = (_t38 * _t38 * _t38);
  const double _t268 = -_t2*_t24;
  const double _t269 = _t268 + _t4;
  const double _t290 = _t216 - 0.2e1*_t76;
  const double _t306 = -_t290;
  const double _t307 = _t23 + _t268;
  const double _t329 = _t130*_t269;
  const double _t339 = _t147*_t26;
  const double _t346 = _t213 + _t216;
  const double _t347 = -_t346;
  const double _t348 = (_t44 * _t44 * _t44);
  const double _t351 = _t220 + _t222;
  const double _t356 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t357 = (0.440e3 / 0.27e2)*_t356;
  const double _t359 = (0.280e3 / 0.27e2)*_t180;
  const double _t369 = _t13*_t138;
  const double _t375 = (_t43 * _t43 * _t43);
  const double _t376 = -_t351;
  const double _t381 = (0.14e2 / 0.9e1)*_t244;
  const double _t382 = (0.14e2 / 0.9e1)*_t94;
  const double _t383 = pow(na, -0.5e1);
  const double _t384 = _t383*_t58;
  const double _t385 = (0.20e2 / 0.9e1)*ta;
  const double _t386 = _t152*_t58;
  const double _t388 = _t156*ta;
  const double _t391 = _t388*_t58;
  const double _t400 = (0.14e2 / 0.9e1)*_t356;
  const double _t401 = (0.14e2 / 0.9e1)*_t137;
  const double _t402 = pow(nb, -0.5e1);
  const double _t403 = _t402*_t63;
  const double _t404 = (0.20e2 / 0.9e1)*tb;
  const double _t405 = _t164*_t63;
  const double _t407 = _t168*tb;
  const double _t410 = _t407*_t63;
  const double _t414 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t416 = (0.40e2 / 0.9e1)*ta;
  const double _t417 = (0.28e2 / 0.9e1)*_t383;
  const double _t418 = _t10*_t175;
  const double _t420 = _t31*ta;
  const double _t428 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t430 = (0.40e2 / 0.9e1)*tb;
  const double _t431 = (0.28e2 / 0.9e1)*_t402;
  const double _t432 = _t13*_t184;
  const double _t434 = _t48*tb;
  const double _t440 = _t190*_t91;
  const double _t444 = (0.5e1 / 0.12e2)*ta;
  const double _t451 = _t134*_t195;
  const double _t455 = (0.5e1 / 0.12e2)*tb;
  const double _t458 = (0.2e1 / 0.3e1)*_t414;
  const double _t459 = (0.3e1 / 0.2e1)*_t155;
  const double _t460 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t461 = _t460*ta;
  const double _t462 = (0.5e1 / 0.6e1)*_t461;
  const double _t469 = (0.2e1 / 0.3e1)*_t428;
  const double _t470 = (0.3e1 / 0.2e1)*_t167;
  const double _t471 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t472 = _t471*tb;
  const double _t473 = (0.5e1 / 0.6e1)*_t472;
  const double _t476 = (0.10e2 / 0.3e1)*_t171;
  const double _t477 = pow(na, -0.6e1);
  const double _t480 = (0.4e1 / 0.3e1)*_t460;
  const double _t485 = (0.10e2 / 0.3e1)*_t180;
  const double _t486 = pow(nb, -0.6e1);
  const double _t489 = (0.4e1 / 0.3e1)*_t471;
  const double _t492 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t495 = (0.1e1 / (gaa * gaa));
  const double _t498 = (0.1e1 / 0.8e1)*_t155*_t187;
  const double _t500 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t503 = (0.1e1 / (gbb * gbb));
  const double _t506 = (0.1e1 / 0.8e1)*_t167*_t192;
  const double _t524 = (0.140e3 / 0.81e2)/(_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t526 = 0.24e2*_t214;
  const double _t527 = 0.24e2*_t2/pow(_t3, 0.5e1);
  const double _t528 = -_t526 + _t527;
  const double _t530 = 0.12e2*_t76;
  const double _t531 = 0.12e2*_t214;
  const double _t532 = _t2*_t531;
  const double _t533 = -_t530 + _t532;
  const double _t535 = 0.6e1*_t24;
  const double _t536 = _t2*_t213;
  const double _t537 = (0.14e2 / 0.9e1)*_t209;
  const double _t543 = (0.2e1 / 0.3e1)*_t71*_t8;
  const double _t561 = _t245*ta;
  const double _t562 = _t92*ta;
  const double _t569 = 0.6e1*na - 0.6e1*nb;
  const double _t570 = 0.4e1*na - 0.4e1*nb;
  const double _t571 = 0.2e1*na - 0.2e1*nb;
  const double _t572 = _t571*_t76 - _t75;
  const double _t594 = _t527 - _t531;
  const double _t605 = _t532 - 0.4e1*_t76;
  const double _t608 = (0.28e2 / 0.27e2)*_t209;
  const double _t613 = 0.8e1*_t2*_t76;
  const double _t616 = _t105*_t307;
  const double _t618 = _t44*_t79;
  const double _t628 = 0.2e1*_t306;
  const double _t633 = 0.2e1*_t618;
  const double _t635 = 0.2e1*_t616;
  const double _t656 = 0.8e1*(_t2 * _t2)/pow(_t3, 0.6e1);
  const double _t657 = _t608*_t8;
  const double _t669 = _t571*_t76 + _t75;
  const double _t678 = 0.18e2*_t215;
  const double _t680 = 0.3e1*_t129;
  const double _t684 = _t2*_t530;
  const double _t685 = _t537*_t8;
  const double _t694 = _t526 + _t527;
  const double _t695 = _t530 + _t532;
  const double _t696 = _t357*tb;
  const double _t697 = _t135*tb;
  const double _t704 = _t384*_t385;
  const double _t713 = _t403*_t404;
  const double _t716 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t717 = _t414*_t416;
  const double _t721 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t722 = _t428*_t430;
  const double _t724 = (0.1e1 / 0.3e1)*_t384;
  const double _t725 = _t190*_t444;
  const double _t726 = _t414*_t725;
  const double _t727 = (0.1e1 / 0.3e1)*_t403;
  const double _t728 = _t195*_t455;
  const double _t729 = _t428*_t728;
  const double _t730 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t731 = _t459*_t58;
  const double _t732 = _t462*_t58;
  const double _t733 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t734 = _t470*_t63;
  const double _t735 = _t473*_t63;
  const double _t736 = pow(na, -0.7e1);
  const double _t737 = _t172*_t477;
  const double _t738 = _t10*_t480;
  const double _t739 = pow(nb, -0.7e1);
  const double _t740 = _t181*_t486;
  const double _t741 = _t13*_t489;
  const double _t745 = _t155*_t492;
  const double _t750 = _t167*_t500;
  double _hc0[5];
  z_thr(p, _t5, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t9, _hc0[0], _hc1);
  double _hc2[126];
  rscan_f(p, 0, 0, _t10*_t11, 0, _t12*ta, _hc2);
  double _hc3[5];
  z_thr(p, -_t5, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t9, _hc3[0], _hc4);
  double _hc5[126];
  rscan_f(p, 0, 0, _t13*_t14, 0, _t15*tb, _hc5);
  const double _t18 = my_piecewise3(_t16, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t17, 0, _hc4[0]*_hc5[0]);
  const double _t22 = -_hc4[5]*_t21;
  const double _t27 = _hc3[1]*_hc4[1];
  const double _t28 = _t22 + _t26*_t27;
  const double _t29 = my_piecewise3(_t17, 0, _hc5[0]*_t28);
  const double _t32 = _hc2[1]*_t31;
  const double _t33 = _hc2[15]*_t10;
  const double _t36 = -_t32*ta - _t33*_t35;
  const double _t37 = -_hc1[5]*_t21;
  const double _t39 = _hc0[1]*_hc1[1];
  const double _t40 = _t37 + _t38*_t39;
  const double _t41 = my_piecewise3(_t16, 0, _hc1[0]*_t36 + _hc2[0]*_t40);
  const double _t42 = _t29 + _t41;
  const double _t45 = _t37 + _t39*_t44;
  const double _t46 = my_piecewise3(_t16, 0, _hc2[0]*_t45);
  const double _t49 = _hc5[1]*_t48;
  const double _t50 = _hc5[15]*_t13;
  const double _t53 = -_t49*tb - _t50*_t52;
  const double _t54 = _t22 + _t27*_t43;
  const double _t55 = my_piecewise3(_t17, 0, _hc4[0]*_t53 + _hc5[0]*_t54);
  const double _t56 = _t46 + _t55;
  const double _t57 = _hc1[0]*_t11;
  const double _t59 = _hc2[15]*_t58;
  const double _t60 = (0.1e1 / 0.2e1)*_t59;
  const double _t61 = my_piecewise3(_t16, 0, _t57*_t60);
  const double _t62 = _hc4[0]*_t14;
  const double _t64 = _hc5[15]*_t63;
  const double _t65 = (0.1e1 / 0.2e1)*_t64;
  const double _t66 = my_piecewise3(_t17, 0, _t62*_t65);
  const double _t67 = _hc2[1]*_t12;
  const double _t68 = my_piecewise3(_t16, 0, _hc1[0]*_t67);
  const double _t69 = _hc5[1]*_t15;
  const double _t70 = my_piecewise3(_t17, 0, _hc4[0]*_t69);
  const double _t74 = _hc4[5]*_t73;
  const double _t82 = _hc3[2]*_hc4[1];
  const double _t83 = -_hc4[9]*_t21;
  const double _t84 = _hc3[1]*_t26;
  const double _t85 = _hc4[6]*_t84 + _t83;
  const double _t86 = -_hc4[6]*_t21;
  const double _t87 = _hc4[2]*_t84 + _t86;
  const double _t88 = -_t21*_t85 + _t27*_t80 + _t74 + _t81*_t82 + _t84*_t87;
  const double _t89 = my_piecewise3(_t17, 0, _hc5[0]*_t88);
  const double _t90 = 0.2e1*_t36;
  const double _t93 = _hc2[1]*_t92;
  const double _t96 = _hc2[2]*_t31;
  const double _t98 = -_hc2[16]*_t97 - _t96*ta;
  const double _t99 = _t31*_t98;
  const double _t100 = _hc2[16]*_t31;
  const double _t101 = -_hc2[25]*_t97 - _t100*ta;
  const double _t102 = -_t101*_t97 + _t33*_t95 + _t93*ta - _t99*ta;
  const double _t103 = _hc1[5]*_t8;
  const double _t104 = _t103*_t72;
  const double _t106 = _hc0[2]*_hc1[1];
  const double _t107 = -_hc1[9]*_t21;
  const double _t108 = _hc0[1]*_t38;
  const double _t109 = _hc1[6]*_t108 + _t107;
  const double _t110 = -_hc1[6]*_t21;
  const double _t111 = _hc1[2]*_t108 + _t110;
  const double _t112 = _t104 + _t105*_t106 + _t108*_t111 - _t109*_t21 + _t39*_t79;
  const double _t113 = my_piecewise3(_t16, 0, _hc1[0]*_t102 + _hc2[0]*_t112 + _t40*_t90);
  const double _t114 = _t113 + _t89;
  const double _t115 = _hc3[1]*_t43;
  const double _t116 = _hc4[2]*_t115 + _t86;
  const double _t117 = _t26*_t82;
  const double _t118 = _hc4[6]*_t115 + _t83;
  const double _t119 = -_t118*_t21 + _t74;
  const double _t120 = _t116*_t84 + _t117*_t43 + _t119 - _t27*_t78;
  const double _t121 = my_piecewise3(_t17, 0, _hc5[0]*_t120 + _t28*_t53);
  const double _t122 = _hc0[1]*_t44;
  const double _t123 = _hc1[2]*_t122 + _t110;
  const double _t124 = _t106*_t38;
  const double _t125 = _hc1[6]*_t122 + _t107;
  const double _t126 = _t104 - _t125*_t21;
  const double _t127 = _t108*_t123 + _t124*_t44 + _t126 + _t39*_t78;
  const double _t128 = my_piecewise3(_t16, 0, _hc2[0]*_t127 + _t36*_t45);
  const double _t131 = _t106*_t130 + _t122*_t123 + _t126 + _t129*_t39;
  const double _t132 = my_piecewise3(_t16, 0, _hc2[0]*_t131);
  const double _t133 = 0.2e1*_t53;
  const double _t136 = _hc5[1]*_t135;
  const double _t139 = _hc5[2]*_t48;
  const double _t141 = -_hc5[16]*_t140 - _t139*tb;
  const double _t142 = _t141*_t48;
  const double _t143 = _hc5[16]*_t48;
  const double _t144 = -_hc5[25]*_t140 - _t143*tb;
  const double _t145 = _t136*tb + _t138*_t50 - _t140*_t144 - _t142*tb;
  const double _t148 = _t115*_t116 + _t119 + _t146*_t27 + _t147*_t82;
  const double _t149 = my_piecewise3(_t17, 0, _hc4[0]*_t145 + _hc5[0]*_t148 + _t133*_t54);
  const double _t150 = _t132 + _t149;
  const double _t153 = _hc2[16]*_t58;
  const double _t154 = _t153*ta;
  const double _t157 = -_hc2[25]*_t151 - _t152*_t59 - _t154*_t156;
  const double _t158 = _t11*_t60;
  const double _t159 = my_piecewise3(_t16, 0, _hc1[0]*_t157 + _t158*_t40);
  const double _t160 = _t14*_t65;
  const double _t161 = my_piecewise3(_t17, 0, _t160*_t28);
  const double _t162 = my_piecewise3(_t16, 0, _t158*_t45);
  const double _t165 = _hc5[16]*_t63;
  const double _t166 = _t165*tb;
  const double _t169 = -_hc5[25]*_t163 - _t164*_t64 - _t166*_t168;
  const double _t170 = my_piecewise3(_t17, 0, _hc4[0]*_t169 + _t160*_t54);
  const double _t174 = _hc2[16]*_t10;
  const double _t176 = -_hc2[2]*_t173 - _t174*_t175 - _t32;
  const double _t177 = my_piecewise3(_t16, 0, _hc1[0]*_t176 + _t40*_t67);
  const double _t178 = my_piecewise3(_t17, 0, _t28*_t69);
  const double _t179 = my_piecewise3(_t16, 0, _t45*_t67);
  const double _t183 = _hc5[16]*_t13;
  const double _t185 = -_hc5[2]*_t182 - _t183*_t184 - _t49;
  const double _t186 = my_piecewise3(_t17, 0, _hc4[0]*_t185 + _t54*_t69);
  const double _t188 = _hc2[15]*_t187;
  const double _t189 = (0.1e1 / 0.4e1)*_t188;
  const double _t191 = my_piecewise3(_t16, 0, (0.1e1 / 0.4e1)*_hc1[0]*_hc2[25]*_t190*_t30 - _t189*_t57);
  const double _t193 = _hc5[15]*_t192;
  const double _t194 = (0.1e1 / 0.4e1)*_t193;
  const double _t196 = my_piecewise3(_t17, 0, (0.1e1 / 0.4e1)*_hc4[0]*_hc5[25]*_t195*_t47 - _t194*_t62);
  const double _t198 = _hc1[0]*_t197;
  const double _t199 = (0.1e1 / 0.2e1)*_t153;
  const double _t200 = my_piecewise3(_t16, 0, _t198*_t199);
  const double _t202 = _hc4[0]*_t201;
  const double _t203 = (0.1e1 / 0.2e1)*_t165;
  const double _t204 = my_piecewise3(_t17, 0, _t202*_t203);
  const double _t205 = _hc2[2]*_t94;
  const double _t206 = my_piecewise3(_t16, 0, _hc1[0]*_t205);
  const double _t207 = _hc5[2]*_t137;
  const double _t208 = my_piecewise3(_t17, 0, _hc4[0]*_t207);
  const double _t212 = -_hc4[5]*_t211;
  const double _t219 = _hc3[3]*_hc4[1];
  const double _t227 = _hc3[1]*_t80;
  const double _t228 = 0.2e1*_t87;
  const double _t229 = _hc3[2]*_t81;
  const double _t230 = _hc4[9]*_t73;
  const double _t231 = -_hc4[12]*_t21;
  const double _t232 = _hc4[10]*_t84 + _t231;
  const double _t233 = -_hc4[10]*_t21;
  const double _t234 = _hc4[7]*_t84 + _t233;
  const double _t235 = _hc4[6]*_t227 + _hc4[6]*_t229 - _t21*_t232 + _t230 + _t234*_t84;
  const double _t236 = _hc4[6]*_t73;
  const double _t237 = -_hc4[7]*_t21;
  const double _t238 = _hc4[3]*_t84 + _t237;
  const double _t239 = _hc4[2]*_t227 + _hc4[2]*_t229 - _t21*_t234 + _t236 + _t238*_t84;
  const double _t240 = _t117*_t224 + _t117*_t80 - _t21*_t235 + _t212 + _t217*_t27 + _t218*_t219 + _t226*_t85 + _t227*_t228 + _t228*_t229 + _t239*_t84;
  const double _t241 = my_piecewise3(_t17, 0, _hc5[0]*_t240);
  const double _t242 = 0.3e1*_t102;
  const double _t243 = 0.3e1*_t36;
  const double _t246 = _hc2[1]*_t245;
  const double _t248 = _hc2[2]*_t92;
  const double _t249 = _hc2[3]*_t31;
  const double _t250 = -_hc2[17]*_t97 - _t249*ta;
  const double _t251 = _t250*_t31;
  const double _t252 = _hc2[17]*_t31;
  const double _t253 = -_hc2[26]*_t97 - _t252*ta;
  const double _t254 = _t174*_t95 + _t248*ta - _t251*ta - _t253*_t97;
  const double _t255 = _t254*_t31;
  const double _t256 = _hc2[16]*_t92;
  const double _t258 = _t253*_t31;
  const double _t259 = _hc2[26]*_t31;
  const double _t260 = -_hc2[31]*_t97 - _t259*ta;
  const double _t261 = _hc2[25]*_t257 + _t256*ta - _t258*ta - _t260*_t97;
  const double _t262 = (0.56e2 / 0.9e1)*_t10*_t101*_t94 - _t246*ta - _t247*_t33 - _t255*ta - _t261*_t97 + (0.80e2 / 0.9e1)*_t91*_t98*ta;
  const double _t263 = -_t103*_t210;
  const double _t266 = _hc0[3]*_hc1[1];
  const double _t267 = _t109*_t8;
  const double _t270 = _hc0[1]*_hc1[2];
  const double _t271 = _t110 + _t269*_t270;
  const double _t272 = _hc0[2]*_t105;
  const double _t273 = 0.2e1*_t272;
  const double _t274 = _hc0[1]*_t79;
  const double _t275 = 0.2e1*_t274;
  const double _t276 = _hc1[9]*_t73;
  const double _t277 = -_hc1[12]*_t21;
  const double _t278 = _hc1[10]*_t108 + _t277;
  const double _t279 = -_hc1[10]*_t21;
  const double _t280 = _hc1[7]*_t108 + _t279;
  const double _t281 = _hc1[6]*_t272 + _hc1[6]*_t274 + _t108*_t280 - _t21*_t278 + _t276;
  const double _t282 = -_hc1[7]*_t21;
  const double _t283 = _hc1[3]*_t108 + _t282;
  const double _t284 = _hc1[6]*_t73;
  const double _t285 = _hc1[2]*_t272 + _t284;
  const double _t286 = _t108*_t283 - _t21*_t280 + _t270*_t79 + _t285;
  const double _t287 = _t108*_t286 + _t111*_t275 + _t124*_t223 + _t124*_t79 - _t21*_t281 + _t225*_t267 + _t263 + _t264*_t39 + _t265*_t266 + _t271*_t273;
  const double _t288 = my_piecewise3(_t16, 0, _hc1[0]*_t262 + _hc2[0]*_t287 + _t112*_t243 + _t242*_t40);
  const double _t289 = _t241 + _t288;
  const double _t291 = _t43*_t82;
  const double _t292 = _t219*_t81;
  const double _t293 = _hc3[1]*_t78;
  const double _t294 = _hc3[2]*_t26;
  const double _t295 = _t294*_t43;
  const double _t296 = _hc4[7]*_t115 + _t233;
  const double _t297 = _hc4[10]*_t115 + _t231;
  const double _t298 = -_t21*_t297 + _t230;
  const double _t299 = -_hc4[6]*_t293 + _hc4[6]*_t295 + _t296*_t84 + _t298;
  const double _t300 = _hc4[3]*_t115 + _t237;
  const double _t301 = _hc4[2]*_t43;
  const double _t302 = -_t21*_t296 + _t236;
  const double _t303 = -_hc4[2]*_t293 + _t294*_t301 + _t300*_t84 + _t302;
  const double _t304 = _t116*_t227 + _t116*_t229 - _t117*_t222 + _t118*_t73 - _t21*_t299 + _t212 + _t27*_t290 + _t291*_t80 + _t292*_t43 - _t293*_t87 + _t295*_t87 + _t303*_t84 + _t73*_t85;
  const double _t305 = my_piecewise3(_t17, 0, _hc5[0]*_t304 + _t53*_t88);
  const double _t308 = _t105*_t266;
  const double _t309 = _t106*_t44;
  const double _t310 = _hc0[1]*_t111;
  const double _t311 = _t110 + _t270*_t307;
  const double _t312 = _hc0[2]*_t38;
  const double _t313 = _t312*_t44;
  const double _t314 = _hc1[7]*_t122 + _t279;
  const double _t315 = _hc0[1]*_hc1[6];
  const double _t316 = _hc1[10]*_t122 + _t277;
  const double _t317 = -_t21*_t316 + _t276;
  const double _t318 = _hc1[6]*_t313 + _t108*_t314 + _t315*_t78 + _t317;
  const double _t319 = _hc1[3]*_t122 + _t282;
  const double _t320 = _t270*_t78;
  const double _t321 = -_t21*_t314 + _t284;
  const double _t322 = _hc1[2]*_t313 + _t108*_t319 + _t320 + _t321;
  const double _t323 = _t108*_t322 + _t109*_t73 + _t111*_t313 + _t123*_t274 + _t124*_t222 + _t125*_t73 - _t21*_t318 + _t263 + _t272*_t311 + _t306*_t39 + _t307*_t308 + _t309*_t79 + _t310*_t78;
  const double _t324 = my_piecewise3(_t16, 0, _hc2[0]*_t323 + _t102*_t45 + _t127*_t90);
  const double _t325 = 0.2e1*_t121 + 0.2e1*_t128;
  const double _t326 = _hc0[2]*_t130;
  const double _t327 = _hc1[2]*_t326;
  const double _t328 = _t122*_t319 + _t129*_t270 + _t321 + _t327;
  const double _t330 = 0.2e1*_t313;
  const double _t331 = _hc0[1]*_t123;
  const double _t332 = _hc1[6]*_t326 + _t122*_t314 + _t129*_t315 + _t317;
  const double _t333 = _t125*_t226 - _t21*_t332 + _t263;
  const double _t334 = _t108*_t328 + _t123*_t330 + _t124*_t129 - _t216*_t39 + _t222*_t309 + _t222*_t331 + _t266*_t329 + _t333 - _t39*_t77;
  const double _t335 = my_piecewise3(_t16, 0, _hc2[0]*_t334 + _t131*_t36);
  const double _t336 = _hc3[1]*_t146;
  const double _t337 = _hc3[2]*_t147;
  const double _t338 = _hc4[2]*_t336 + _hc4[2]*_t337 + _t115*_t300 + _t302;
  const double _t340 = _hc3[1]*_t116;
  const double _t341 = 0.2e1*_t116;
  const double _t342 = _hc4[6]*_t336 + _hc4[6]*_t337 + _t115*_t296 + _t298;
  const double _t343 = _t118*_t226 - _t21*_t342 + _t212;
  const double _t344 = _t117*_t146 + _t216*_t27 + _t219*_t339 - _t222*_t291 - _t222*_t340 + _t27*_t77 + _t295*_t341 + _t338*_t84 + _t343;
  const double _t345 = my_piecewise3(_t17, 0, _hc5[0]*_t344 + _t120*_t133 + _t145*_t28);
  const double _t349 = 0.2e1*_t331;
  const double _t350 = 0.2e1*_t326;
  const double _t352 = _t122*_t328 + _t129*_t309 + _t129*_t349 + _t266*_t348 + _t309*_t351 + _t311*_t350 + _t333 + _t347*_t39;
  const double _t353 = my_piecewise3(_t16, 0, _hc2[0]*_t352);
  const double _t354 = 0.3e1*_t145;
  const double _t355 = 0.3e1*_t53;
  const double _t358 = _hc5[1]*_t357;
  const double _t360 = _hc5[2]*_t135;
  const double _t361 = _hc5[3]*_t48;
  const double _t362 = -_hc5[17]*_t140 - _t361*tb;
  const double _t363 = _t362*_t48;
  const double _t364 = _hc5[17]*_t48;
  const double _t365 = -_hc5[26]*_t140 - _t364*tb;
  const double _t366 = _t138*_t183 - _t140*_t365 + _t360*tb - _t363*tb;
  const double _t367 = _t366*_t48;
  const double _t368 = _hc5[16]*_t135;
  const double _t370 = _t365*_t48;
  const double _t371 = _hc5[26]*_t48;
  const double _t372 = -_hc5[31]*_t140 - _t371*tb;
  const double _t373 = _hc5[25]*_t369 - _t140*_t372 + _t368*tb - _t370*tb;
  const double _t374 = (0.56e2 / 0.9e1)*_t13*_t137*_t144 + (0.80e2 / 0.9e1)*_t134*_t141*tb - _t140*_t373 - _t358*tb - _t359*_t50 - _t367*tb;
  const double _t377 = _t115*_t338 + _t146*_t291 + _t219*_t375 + _t27*_t346 + _t291*_t376 + _t336*_t341 + _t337*_t341 + _t343;
  const double _t378 = my_piecewise3(_t17, 0, _hc4[0]*_t374 + _hc5[0]*_t377 + _t148*_t355 + _t354*_t54);
  const double _t379 = _t353 + _t378;
  const double _t380 = 0.2e1*_t40;
  const double _t387 = _hc2[17]*_t58;
  const double _t389 = -_hc2[16]*_t386 - _hc2[26]*_t151 - _t387*_t388;
  const double _t390 = _t31*_t389;
  const double _t392 = -_hc2[25]*_t386 - _hc2[26]*_t391 - _hc2[31]*_t151;
  const double _t393 = _hc2[16]*_t384*_t385 + _hc2[25]*_t381 - _t101*_t386 + _t382*_t59 - _t390*ta - _t392*_t97;
  const double _t394 = my_piecewise3(_t16, 0, _hc1[0]*_t393 + _t112*_t158 + _t157*_t380);
  const double _t395 = my_piecewise3(_t17, 0, _t160*_t88);
  const double _t396 = my_piecewise3(_t16, 0, _t127*_t158 + _t157*_t45);
  const double _t397 = my_piecewise3(_t17, 0, _t120*_t160 + _t169*_t28);
  const double _t398 = my_piecewise3(_t16, 0, _t131*_t158);
  const double _t399 = 0.2e1*_t54;
  const double _t406 = _hc5[17]*_t63;
  const double _t408 = -_hc5[16]*_t405 - _hc5[26]*_t163 - _t406*_t407;
  const double _t409 = _t408*_t48;
  const double _t411 = -_hc5[25]*_t405 - _hc5[26]*_t410 - _hc5[31]*_t163;
  const double _t412 = _hc5[16]*_t403*_t404 + _hc5[25]*_t400 - _t140*_t411 - _t144*_t405 + _t401*_t64 - _t409*tb;
  const double _t413 = my_piecewise3(_t17, 0, _hc4[0]*_t412 + _t148*_t160 + _t169*_t399);
  const double _t415 = _hc2[2]*_t414;
  const double _t419 = -_hc2[17]*_t418 - _hc2[3]*_t173 - _t96;
  const double _t421 = -_hc2[17]*_t173 - _hc2[26]*_t418 - _t100;
  const double _t422 = _t174*_t417 + _t415*_t416 - _t419*_t420 - _t421*_t97 + _t93 - _t99;
  const double _t423 = my_piecewise3(_t16, 0, _hc1[0]*_t422 + _t112*_t67 + _t176*_t380);
  const double _t424 = my_piecewise3(_t17, 0, _t69*_t88);
  const double _t425 = my_piecewise3(_t16, 0, _t127*_t67 + _t176*_t45);
  const double _t426 = my_piecewise3(_t17, 0, _t120*_t69 + _t185*_t28);
  const double _t427 = my_piecewise3(_t16, 0, _t131*_t67);
  const double _t429 = _hc5[2]*_t428;
  const double _t433 = -_hc5[17]*_t432 - _hc5[3]*_t182 - _t139;
  const double _t435 = -_hc5[17]*_t182 - _hc5[26]*_t432 - _t143;
  const double _t436 = _t136 - _t140*_t435 - _t142 + _t183*_t431 + _t429*_t430 - _t433*_t434;
  const double _t437 = my_piecewise3(_t17, 0, _hc4[0]*_t436 + _t148*_t69 + _t185*_t399);
  const double _t438 = _t11*_t189;
  const double _t439 = (0.1e1 / 0.4e1)*_hc2[25]*_t190*_t30;
  const double _t441 = (0.1e1 / 0.3e1)*_hc2[31];
  const double _t442 = _hc2[26]*_t190;
  const double _t443 = _t414*_t442;
  const double _t445 = (0.1e1 / 0.3e1)*_hc2[15]*_t187*_t34 + (0.5e1 / 0.12e2)*_hc2[16]*_t155*_t187*ta - 0.1e1 / 0.3e1*_hc2[25]*_t440 - _t384*_t441 - _t443*_t444;
  const double _t446 = my_piecewise3(_t16, 0, _hc1[0]*_t445 - _t40*_t438 + _t40*_t439);
  const double _t447 = _t14*_t194;
  const double _t448 = my_piecewise3(_t17, 0, (0.1e1 / 0.4e1)*_hc5[25]*_t195*_t28*_t47 - _t28*_t447);
  const double _t449 = my_piecewise3(_t16, 0, (0.1e1 / 0.4e1)*_hc2[25]*_t190*_t30*_t45 - _t438*_t45);
  const double _t450 = (0.1e1 / 0.4e1)*_hc5[25]*_t195*_t47;
  const double _t452 = (0.1e1 / 0.3e1)*_hc5[31];
  const double _t453 = _hc5[26]*_t195;
  const double _t454 = _t428*_t453;
  const double _t456 = (0.1e1 / 0.3e1)*_hc5[15]*_t192*_t51 + (0.5e1 / 0.12e2)*_hc5[16]*_t167*_t192*tb - 0.1e1 / 0.3e1*_hc5[25]*_t451 - _t403*_t452 - _t454*_t455;
  const double _t457 = my_piecewise3(_t17, 0, _hc4[0]*_t456 - _t447*_t54 + _t450*_t54);
  const double _t463 = -_hc2[26]*_t458 - _t153*_t459 - _t387*_t462;
  const double _t464 = _t197*_t199;
  const double _t465 = my_piecewise3(_t16, 0, _hc1[0]*_t463 + _t40*_t464);
  const double _t466 = _t201*_t203;
  const double _t467 = my_piecewise3(_t17, 0, _t28*_t466);
  const double _t468 = my_piecewise3(_t16, 0, _t45*_t464);
  const double _t474 = -_hc5[26]*_t469 - _t165*_t470 - _t406*_t473;
  const double _t475 = my_piecewise3(_t17, 0, _hc4[0]*_t474 + _t466*_t54);
  const double _t478 = _hc2[3]*_t477;
  const double _t479 = _hc2[17]*_t10;
  const double _t481 = -_hc2[2]*_t476 - _t172*_t478 - _t479*_t480;
  const double _t482 = my_piecewise3(_t16, 0, _hc1[0]*_t481 + _t205*_t40);
  const double _t483 = my_piecewise3(_t17, 0, _t207*_t28);
  const double _t484 = my_piecewise3(_t16, 0, _t205*_t45);
  const double _t487 = _hc5[3]*_t486;
  const double _t488 = _hc5[17]*_t13;
  const double _t490 = -_hc5[2]*_t485 - _t181*_t487 - _t488*_t489;
  const double _t491 = my_piecewise3(_t17, 0, _hc4[0]*_t490 + _t207*_t54);
  const double _t493 = _hc2[15]*_t492;
  const double _t494 = (0.3e1 / 0.8e1)*_t493;
  const double _t496 = (0.3e1 / 0.8e1)*_hc2[25]*_t495;
  const double _t497 = _hc1[0]*_hc2[31];
  const double _t499 = my_piecewise3(_t16, 0, -_hc1[0]*_t30*_t496 + _t494*_t57 + _t497*_t498);
  const double _t501 = _hc5[15]*_t500;
  const double _t502 = (0.3e1 / 0.8e1)*_t501;
  const double _t504 = (0.3e1 / 0.8e1)*_hc5[25]*_t503;
  const double _t505 = _hc4[0]*_hc5[31];
  const double _t507 = my_piecewise3(_t17, 0, -_hc4[0]*_t47*_t504 + _t502*_t62 + _t505*_t506);
  const double _t508 = _hc2[16]*_t187;
  const double _t509 = (0.1e1 / 0.4e1)*_t508;
  const double _t510 = my_piecewise3(_t16, 0, (0.1e1 / 0.4e1)*_hc1[0]*_hc2[26]*_t171*_t190 - _t198*_t509);
  const double _t511 = _hc5[16]*_t192;
  const double _t512 = (0.1e1 / 0.4e1)*_t511;
  const double _t513 = my_piecewise3(_t17, 0, (0.1e1 / 0.4e1)*_hc4[0]*_hc5[26]*_t180*_t195 - _t202*_t512);
  const double _t514 = _hc1[0]*_t244;
  const double _t515 = (0.1e1 / 0.2e1)*_t387;
  const double _t516 = my_piecewise3(_t16, 0, _t514*_t515);
  const double _t517 = _hc4[0]*_t356;
  const double _t518 = (0.1e1 / 0.2e1)*_t406;
  const double _t519 = my_piecewise3(_t17, 0, _t517*_t518);
  const double _t520 = _hc2[3]*_t383;
  const double _t521 = my_piecewise3(_t16, 0, _hc1[0]*_t520);
  const double _t522 = _hc5[3]*_t402;
  const double _t523 = my_piecewise3(_t17, 0, _hc4[0]*_t522);
  const double _t525 = _hc4[5]*_t524*_t8;
  const double _t529 = _hc3[4]*_hc4[1];
  const double _t534 = _t80*_t82;
  const double _t538 = _t8*_t85;
  const double _t539 = _hc3[1]*_t217;
  const double _t540 = 0.3e1*_t87;
  const double _t541 = _hc3[3]*_t218;
  const double _t542 = _t294*_t540;
  const double _t544 = 0.3e1*_t239;
  const double _t545 = -_hc4[9]*_t211;
  const double _t546 = _hc4[6]*_t294;
  const double _t547 = 0.2e1*_t234;
  const double _t548 = _hc4[12]*_t73;
  const double _t549 = -_hc4[14]*_t21;
  const double _t550 = -_hc4[13]*_t21;
  const double _t551 = _hc4[11]*_t84 + _t550;
  const double _t552 = _hc4[10]*_t73;
  const double _t553 = -_hc4[11]*_t21;
  const double _t554 = _hc4[8]*_t84 + _t553;
  const double _t555 = _hc4[7]*_t227 + _hc4[7]*_t229 - _t21*_t551 + _t552 + _t554*_t84;
  const double _t556 = -_hc4[6]*_t211;
  const double _t557 = _hc4[2]*_t294;
  const double _t558 = 0.2e1*_t238;
  const double _t559 = _hc4[7]*_t73;
  const double _t560 = -_hc4[8]*_t21;
  const double _t563 = -_hc2[18]*_t420 - _hc2[27]*_t97;
  const double _t564 = -_hc2[27]*_t420 - _hc2[32]*_t97;
  const double _t565 = _hc2[17]*_t562 + _hc2[26]*_t257 - _t420*_t563 - _t564*_t97;
  const double _t566 = _t103*_t524;
  const double _t567 = _hc0[4]*_hc1[1];
  const double _t568 = _t106*_t79;
  const double _t573 = _hc0[3]*_t265;
  const double _t574 = _t111*_t312;
  const double _t575 = 0.3e1*_t574;
  const double _t576 = _hc0[1]*_t269;
  const double _t577 = _hc1[3]*_t576 + _t282;
  const double _t578 = -0.1e1 / 0.36e2*_hc1[10]*_t19*_t6*_t7;
  const double _t579 = _hc1[7]*_t576;
  const double _t580 = -_hc1[9]*_t211;
  const double _t581 = _hc1[6]*_t312;
  const double _t582 = _hc1[12]*_t73;
  const double _t583 = -_hc1[14]*_t21;
  const double _t584 = -_hc1[13]*_t21;
  const double _t585 = _hc1[11]*_t108 + _t584;
  const double _t586 = _hc1[10]*_t73;
  const double _t587 = -_hc1[11]*_t21;
  const double _t588 = _hc1[8]*_t108 + _t587;
  const double _t589 = _hc1[7]*_t272 + _hc1[7]*_t274 + _t108*_t588 - _t21*_t585 + _t586;
  const double _t590 = -_hc1[6]*_t211;
  const double _t591 = _hc1[2]*_t312;
  const double _t592 = _hc1[7]*_t73;
  const double _t593 = -_hc1[8]*_t21;
  const double _t595 = _hc3[1]*_t290;
  const double _t596 = _hc3[2]*_t80;
  const double _t597 = _hc3[3]*_t81;
  const double _t598 = _hc4[8]*_t115 + _t553;
  const double _t599 = _hc4[11]*_t115 + _t550;
  const double _t600 = -_t21*_t599 + _t552;
  const double _t601 = -_hc4[7]*_t293 + _hc4[7]*_t295 + _t598*_t84 + _t600;
  const double _t602 = _hc4[4]*_t115 + _t560;
  const double _t603 = -_t21*_t598 + _t559;
  const double _t604 = 0.2e1*_t303;
  const double _t606 = _t116*_t294;
  const double _t607 = _t228*_t43;
  const double _t609 = _hc4[6]*_t43;
  const double _t610 = -_t21*(_hc4[13]*_t115 + _t549) + _t548;
  const double _t611 = _t219*_t26*_t43;
  const double _t612 = _t294*_t87;
  const double _t614 = _t226*_t299 + _t525;
  const double _t615 = _hc0[3]*_hc1[2];
  const double _t617 = _hc0[2]*_hc1[2];
  const double _t619 = _hc0[1]*_t78;
  const double _t620 = _hc0[1]*_t307;
  const double _t621 = _hc1[3]*_t620 + _t282;
  const double _t622 = _hc1[8]*_t122 + _t587;
  const double _t623 = _hc1[11]*_t122 + _t584;
  const double _t624 = -_t21*_t623 + _t586;
  const double _t625 = _hc1[7]*_t313 + _hc1[7]*_t619 + _t108*_t622 + _t624;
  const double _t626 = _hc1[4]*_t122 + _t593;
  const double _t627 = -_t21*_t622 + _t592;
  const double _t629 = _hc1[7]*_t620;
  const double _t630 = _t20*(-_t578 - 0.1e1 / 0.6e1*_t629) + _t284;
  const double _t631 = _t123*_t312;
  const double _t632 = _hc0[2]*_t111;
  const double _t634 = _hc0[3]*_t271;
  const double _t636 = _hc0[3]*_hc1[6];
  const double _t637 = _hc0[2]*_hc1[6];
  const double _t638 = _t279 + _t629;
  const double _t639 = -_t21*(_hc1[13]*_t122 + _t583) + _t582;
  const double _t640 = _t266*_t38;
  const double _t641 = _t44*_t640;
  const double _t642 = _t226*_t318 + _t566;
  const double _t643 = -_t27*_t527;
  const double _t644 = _hc4[3]*_t336 + _hc4[3]*_t337 + _t115*_t602 + _t603;
  const double _t645 = _hc3[1]*_t77;
  const double _t646 = _hc3[3]*_t339;
  const double _t647 = _hc3[1]*_t222;
  const double _t648 = 0.2e1*_t300;
  const double _t649 = _hc3[1]*_t216;
  const double _t650 = _hc3[2]*_t301;
  const double _t651 = _hc4[7]*_t336 + _hc4[7]*_t337 + _t115*_t598 + _t600;
  const double _t652 = -_t21*_t651 + _t226*_t296 + _t556;
  const double _t653 = _t147*_t219;
  const double _t654 = 0.2e1*_t291;
  const double _t655 = _t341*_t43;
  const double _t658 = 0.2e1*_t296;
  const double _t659 = _hc3[2]*_t609;
  const double _t660 = -_t21*(_hc4[10]*_t336 + _hc4[10]*_t337 + _t115*_t599 + _t610) + _t226*_t297 + _t545;
  const double _t661 = _hc3[2]*_t43;
  const double _t662 = _t39*_t527;
  const double _t663 = _hc0[1]*_t129;
  const double _t664 = _hc1[3]*_t326 + _hc1[3]*_t663 + _t122*_t626 + _t627;
  const double _t665 = _hc0[1]*_t222;
  const double _t666 = _t44*_t617;
  const double _t667 = _hc1[7]*_t326 + _hc1[7]*_t663 + _t122*_t622 + _t624;
  const double _t668 = -_t21*_t667 + _t226*_t314 + _t590;
  const double _t670 = _t270*_t669 + _t327 + _t620*_t621 + _t630;
  const double _t671 = _t130*_t266;
  const double _t672 = _hc0[2]*_t123;
  const double _t673 = _t44*_t637;
  const double _t674 = -_t21*(_hc1[10]*_t326 + _hc1[10]*_t663 + _t122*_t623 + _t639) + _t226*_t316 + _t580;
  const double _t675 = _hc0[3]*_t348;
  const double _t676 = 0.2e1*_t663;
  const double _t677 = _hc1[2]*_t675 + _t122*_t664 + _t129*_t666 + _t270*_t347 + _t319*_t676 + _t350*_t621 + _t351*_t666 + _t668;
  const double _t679 = 0.3e1*_t328;
  const double _t681 = 0.3e1*_t311;
  const double _t682 = _t106*_t129;
  const double _t683 = _t44*_t672;
  const double _t686 = -_t125*_t685 - _t21*(_hc1[6]*_t675 + _t122*_t667 + _t129*_t673 + _t314*_t676 + _t315*_t347 + _t350*_t638 + _t351*_t673 + _t674) + _t332*_t543 + _t566;
  const double _t687 = _hc3[1]*_t346;
  const double _t688 = _hc3[3]*_t375;
  const double _t689 = _hc4[2]*_t687 + _hc4[2]*_t688 + _t115*_t644 + _t146*_t650 + _t336*_t648 + _t337*_t648 + _t376*_t650 + _t652;
  const double _t690 = 0.3e1*_t338;
  const double _t691 = 0.3e1*_t116;
  const double _t692 = _t146*_t82;
  const double _t693 = -_t118*_t685 - _t21*(_hc4[6]*_t687 + _hc4[6]*_t688 + _t115*_t651 + _t146*_t659 + _t336*_t658 + _t337*_t658 + _t376*_t659 + _t660) + _t342*_t543 + _t525;
  const double _t698 = -_hc5[18]*_t434 - _hc5[27]*_t140;
  const double _t699 = -_hc5[27]*_t434 - _hc5[32]*_t140;
  const double _t700 = _hc5[17]*_t697 + _hc5[26]*_t369 - _t140*_t699 - _t434*_t698;
  const double _t701 = _t661*_t691;
  const double _t702 = 0.3e1*_t40;
  const double _t703 = 0.3e1*_t112;
  const double _t705 = -_hc2[26]*_t386 - _hc2[27]*_t391 - _hc2[32]*_t151;
  const double _t706 = _hc2[32]*_t58;
  const double _t707 = 0.2e1*_t396;
  const double _t708 = 0.2e1*_t127;
  const double _t709 = 0.2e1*_t397;
  const double _t710 = 0.2e1*_t120;
  const double _t711 = 0.3e1*_t54;
  const double _t712 = 0.3e1*_t148;
  const double _t714 = -_hc5[26]*_t405 - _hc5[27]*_t410 - _hc5[32]*_t163;
  const double _t715 = _hc5[32]*_t63;
  const double _t718 = -_hc2[18]*_t173 - _hc2[27]*_t418 - _t252;
  const double _t719 = 0.2e1*_t425;
  const double _t720 = 0.2e1*_t426;
  const double _t723 = -_hc5[18]*_t182 - _hc5[27]*_t432 - _t364;
  const double _t742 = _t11*_t494;
  const double _t743 = _t30*_t496;
  const double _t744 = _hc2[31]*_t498;
  const double _t746 = _hc2[32]*_t187;
  const double _t747 = _t14*_t502;
  const double _t748 = _t47*_t504;
  const double _t749 = _hc5[31]*_t506;
  const double _t751 = _hc5[32]*_t192;
  const double _t752 = _t197*_t509;
  const double _t753 = _hc2[27]*_t736;
  const double _t754 = _t201*_t512;
  const double _t755 = _hc5[27]*_t739;
  const double _t756 = _hc2[18]/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t757 = _t244*_t515;
  const double _t758 = _t356*_t518;
  const double _t759 = _hc5[18]/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));

  const double zk = _t18;
  const double dF_dna = _t18 + _t3*_t42;
  const double dF_dnb = _t18 + _t3*_t56;
  const double dF_dgaa = _t3*_t61;
  const double dF_dgbb = _t3*_t66;
  const double dF_dta = _t3*_t68;
  const double dF_dtb = _t3*_t70;
  const double d2F_dna2 = _t114*_t3 + 0.2e1*_t29 + 0.2e1*_t41;
  const double d2F_dna_dnb = _t3*(_t121 + _t128) + _t42 + _t56;
  const double d2F_dnb2 = _t150*_t3 + 0.2e1*_t46 + 0.2e1*_t55;
  const double d2F_dna_dgaa = _t159*_t3 + _t61;
  const double d2F_dna_dgbb = _t161*_t3 + _t66;
  const double d2F_dnb_dgaa = _t162*_t3 + _t61;
  const double d2F_dnb_dgbb = _t170*_t3 + _t66;
  const double d2F_dna_dta = _t177*_t3 + _t68;
  const double d2F_dna_dtb = _t178*_t3 + _t70;
  const double d2F_dnb_dta = _t179*_t3 + _t68;
  const double d2F_dnb_dtb = _t186*_t3 + _t70;
  const double d2F_dgaa2 = _t191*_t3;
  const double d2F_dgbb2 = _t196*_t3;
  const double d2F_dgaa_dta = _t200*_t3;
  const double d2F_dgbb_dtb = _t204*_t3;
  const double d2F_dta2 = _t206*_t3;
  const double d2F_dtb2 = _t208*_t3;
  const double d3F_dna3 = 0.3e1*_t113 + _t289*_t3 + 0.3e1*_t89;
  const double d3F_dna2_dnb = _t114 + _t3*(_t305 + _t324) + _t325;
  const double d3F_dna_dnb2 = _t150 + _t3*(_t335 + _t345) + _t325;
  const double d3F_dnb3 = 0.3e1*_t132 + 0.3e1*_t149 + _t3*_t379;
  const double d3F_dna2_dgaa = 0.2e1*_t159 + _t3*_t394;
  const double d3F_dna2_dgbb = 0.2e1*_t161 + _t3*_t395;
  const double d3F_dna_dnb_dgaa = _t159 + _t162 + _t3*_t396;
  const double d3F_dna_dnb_dgbb = _t161 + _t170 + _t3*_t397;
  const double d3F_dnb2_dgaa = 0.2e1*_t162 + _t3*_t398;
  const double d3F_dnb2_dgbb = 0.2e1*_t170 + _t3*_t413;
  const double d3F_dna2_dta = 0.2e1*_t177 + _t3*_t423;
  const double d3F_dna2_dtb = 0.2e1*_t178 + _t3*_t424;
  const double d3F_dna_dnb_dta = _t177 + _t179 + _t3*_t425;
  const double d3F_dna_dnb_dtb = _t178 + _t186 + _t3*_t426;
  const double d3F_dnb2_dta = 0.2e1*_t179 + _t3*_t427;
  const double d3F_dnb2_dtb = 0.2e1*_t186 + _t3*_t437;
  const double d3F_dna_dgaa2 = _t191 + _t3*_t446;
  const double d3F_dna_dgbb2 = _t196 + _t3*_t448;
  const double d3F_dnb_dgaa2 = _t191 + _t3*_t449;
  const double d3F_dnb_dgbb2 = _t196 + _t3*_t457;
  const double d3F_dna_dgaa_dta = _t200 + _t3*_t465;
  const double d3F_dna_dgbb_dtb = _t204 + _t3*_t467;
  const double d3F_dnb_dgaa_dta = _t200 + _t3*_t468;
  const double d3F_dnb_dgbb_dtb = _t204 + _t3*_t475;
  const double d3F_dna_dta2 = _t206 + _t3*_t482;
  const double d3F_dna_dtb2 = _t208 + _t3*_t483;
  const double d3F_dnb_dta2 = _t206 + _t3*_t484;
  const double d3F_dnb_dtb2 = _t208 + _t3*_t491;
  const double d3F_dgaa3 = _t3*_t499;
  const double d3F_dgbb3 = _t3*_t507;
  const double d3F_dgaa2_dta = _t3*_t510;
  const double d3F_dgbb2_dtb = _t3*_t513;
  const double d3F_dgaa_dta2 = _t3*_t516;
  const double d3F_dgbb_dtb2 = _t3*_t519;
  const double d3F_dta3 = _t3*_t521;
  const double d3F_dtb3 = _t3*_t523;
  const double d4F_dna4 = 0.4e1*_t241 + 0.4e1*_t288 + _t3*(my_piecewise3(_t16, 0, _hc1[0]*((0.6160e4 / 0.81e2)*_hc2[1]*_t461 - 0.280e3 / 0.9e1*_t10*_t101*_t171 + (0.28e2 / 0.3e1)*_t10*_t261*_t94 - 0.440e3 / 0.9e1*_t244*_t98*ta + (0.40e2 / 0.3e1)*_t254*_t91*ta + (0.3640e4 / 0.81e2)*_t33*_t414 - _t420*(-_hc2[2]*_t561 + (0.56e2 / 0.9e1)*_t10*_t253*_t94 - _t174*_t247 + (0.80e2 / 0.9e1)*_t250*_t91*ta - _t420*(_hc2[17]*_t257 + _hc2[3]*_t562 - _t420*(-_hc2[18]*_t97 - _hc2[4]*_t420) - _t563*_t97) - _t565*_t97) - _t97*(-_hc2[16]*_t561 - _hc2[25]*_t10*_t247 + (0.56e2 / 0.9e1)*_t10*_t260*_t94 + (0.80e2 / 0.9e1)*_t253*_t91*ta - _t420*_t565 - _t97*(_hc2[26]*_t562 + _hc2[31]*_t257 - _t420*_t564 - _t97*(-_hc2[32]*_t420 - _hc2[34]*_t97)))) + _hc2[0]*(_t106*(_t79 * _t79) + _t108*(_hc1[2]*_t573 + _t108*(_hc1[3]*_t272 + _hc1[3]*_t274 + _t108*(_hc1[4]*_t108 + _t593) - _t21*_t588 + _t592) - _t21*_t589 + _t223*_t591 + _t226*_t280 + _t264*_t270 + _t273*_t577 + _t275*_t283 + _t590 + _t591*_t79) + 0.2e1*_t124*_t264 - _t124*_t533 - _t21*(_hc1[6]*_t573 + _t108*_t589 - _t21*(_hc1[10]*_t272 + _hc1[10]*_t274 + _t108*_t585 - _t21*(_hc1[13]*_t108 + _t583) + _t582) + _t223*_t581 + _t226*_t278 + _t264*_t315 + _t273*(_t279 + _t579) + _t275*_t280 + _t580 + _t581*_t79) + _t223*_t568 + _t223*_t575 + 0.3e1*_t264*_t310 - _t267*_t537 + 0.3e1*_t271*_t573 + 0.3e1*_t272*(_t20*(-_t578 - 0.1e1 / 0.6e1*_t579) + _t270*_t572 + _t285 + _t576*_t577) + 0.3e1*_t274*_t286 + _t281*_t543 + _t308*_t572 + _t308*(-_t220 + _t570*_t76) + _t308*(-_t535 + _t569*_t76) + (_t38 * _t38 * _t38 * _t38)*_t567 + _t39*_t528 + _t566 + _t575*_t79) + 0.6e1*_t102*_t112 + 0.4e1*_t262*_t40 + 0.4e1*_t287*_t36) + my_piecewise3(_t17, 0, _hc5[0]*(0.2e1*_t117*_t217 + _t117*_t533 - _t21*(_hc4[6]*_t539 + _hc4[6]*_t541 - _t21*(_hc4[10]*_t227 + _hc4[10]*_t229 - _t21*(_hc4[13]*_t84 + _t549) + _t548 + _t551*_t84) + _t224*_t546 + _t226*_t232 + _t227*_t547 + _t229*_t547 + _t545 + _t546*_t80 + _t555*_t84) + _t224*_t292 + _t224*_t534 + _t224*_t542 + _t227*_t544 + _t229*_t544 + _t235*_t543 + (_t26 * _t26 * _t26 * _t26)*_t529 - _t27*_t528 + _t292*_t80 + _t292*(_t535 - _t536) + _t525 - _t537*_t538 + _t539*_t540 + _t540*_t541 + _t542*_t80 + (_t80 * _t80)*_t82 + _t84*(_hc4[2]*_t539 + _hc4[2]*_t541 - _t21*_t555 + _t224*_t557 + _t226*_t234 + _t227*_t558 + _t229*_t558 + _t556 + _t557*_t80 + _t84*(_hc4[3]*_t227 + _hc4[3]*_t229 - _t21*_t554 + _t559 + _t84*(_hc4[4]*_t84 + _t560))))));
  const double d4F_dna3_dnb = _t289 + _t3*(my_piecewise3(_t16, 0, _hc2[0]*(_t106*_t223*_t78 + _t108*(_t108*(_hc1[3]*_t313 + _hc1[3]*_t619 + _t108*_t626 + _t627) - _t21*_t625 + _t222*_t591 + _t270*_t306 + _t272*_t621 + _t274*_t319 + _t280*_t73 + _t283*_t313 + _t283*_t619 + _t314*_t73 + _t590 + _t615*_t616 + _t617*_t618) + _t124*_t306 - _t124*_t605 - _t125*_t211 - _t21*(_t108*_t625 - _t21*(_hc1[10]*_t313 + _hc1[10]*_t619 + _t108*_t623 + _t639) + _t222*_t581 + _t272*_t638 + _t274*_t314 + _t278*_t73 + _t280*_t313 + _t280*_t619 + _t306*_t315 + _t316*_t73 + _t580 + _t616*_t636 + _t618*_t637) + _t223*_t631 + _t223*_t641 + _t264*_t309 + _t264*_t331 + _t265*_t307*_t567 - _t267*_t608 + _t273*(_t269*_t307*_t617 + _t320 + _t576*_t621 + _t630) + _t275*_t322 + _t281*_t73 + _t286*_t313 + _t286*_t619 + _t308*_t536 + _t310*_t628 + _t311*_t573 + _t39*_t594 + _t568*_t78 + _t574*_t613 + _t618*_t640 + _t631*_t79 + _t632*_t633 + _t634*_t635 + _t642) + _t127*_t242 + _t243*_t323 + _t262*_t45) + my_piecewise3(_t17, 0, _hc5[0]*(_t116*_t539 + _t116*_t541 + _t117*_t290 + _t117*_t605 - _t118*_t211 - _t21*(_hc4[6]*_t595 - _t21*(-_hc4[10]*_t293 + _hc4[10]*_t295 + _t599*_t84 + _t610) - _t222*_t546 + _t227*_t296 + _t229*_t296 + _t232*_t73 - _t234*_t293 + _t234*_t295 + _t297*_t73 + _t545 + _t596*_t609 + _t597*_t609 + _t601*_t84) + _t217*_t291 + _t218*_t43*_t529 + _t224*_t606 + _t224*_t611 - _t224*_t78*_t82 + _t227*_t604 + _t228*_t595 + _t229*_t604 + _t235*_t73 - _t239*_t293 + _t239*_t295 - _t27*_t594 - _t292*_t536 - _t534*_t78 - _t538*_t608 + _t596*_t607 + _t597*_t607 + _t606*_t80 + _t611*_t80 - _t612*_t613 + _t614 + _t84*(_hc4[2]*_t595 - _t21*_t601 - _t222*_t557 + _t227*_t300 + _t229*_t300 + _t234*_t73 - _t238*_t293 + _t238*_t295 + _t296*_t73 + _t301*_t596 + _t301*_t597 + _t556 + _t84*(-_hc4[3]*_t293 + _hc4[3]*_t295 + _t602*_t84 + _t603))) + _t240*_t53)) + 0.3e1*_t305 + 0.3e1*_t324;
  const double d4F_dna2_dnb2 = _t3*(my_piecewise3(_t16, 0, _hc2[0]*(_hc0[3]*_t311*_t635 + _t105*_t130*_t567 + _t106*_t656 + _t108*(_t108*_t664 + _t129*_t591 - _t216*_t270 + _t222*_t666 - _t270*_t77 + _t319*_t330 + _t319*_t665 + _t329*_t615 + _t668) - _t124*_t221 - _t124*_t532 - _t125*_t657 + _t129*_t568 + _t129*_t574 - _t21*(_t108*_t667 + _t129*_t581 - _t216*_t315 + _t222*_t673 + _t314*_t330 + _t314*_t665 - _t315*_t77 + _t329*_t636 + _t674) - _t210*_t267 - _t216*_t310 + _t222*_t44*_t632 + _t272*_t670 + _t274*_t328 + _t306*_t349 + _t308*_t669 + _t309*_t628 - _t310*_t77 + _t322*_t330 + _t322*_t665 + _t329*_t634 + _t332*_t73 + _t572*_t671 + _t613*_t631 + _t613*_t641 + _t633*_t672 + _t642 + _t662) + _t102*_t131 + _t334*_t90) + my_piecewise3(_t17, 0, _hc5[0]*(_t117*_t221 + _t117*_t532 - _t118*_t657 + _t146*_t292 + _t146*_t534 + _t146*_t612 + _t147*_t529*_t81 - _t21*(_hc4[6]*_t645 + _hc4[6]*_t646 + _hc4[6]*_t649 + _t146*_t546 - _t222*_t659 + _t295*_t658 - _t296*_t647 + _t651*_t84 + _t660) - _t211*_t85 - _t222*_t661*_t87 + _t227*_t338 + _t229*_t338 + _t290*_t654 + _t295*_t604 - _t303*_t647 + _t341*_t595 + _t342*_t73 + _t596*_t655 + _t597*_t655 - _t606*_t613 - _t611*_t613 + _t614 + _t643 + _t645*_t87 + _t646*_t87 + _t649*_t87 + _t653*_t80 + _t656*_t82 + _t84*(_hc4[2]*_t645 + _hc4[2]*_t646 + _hc4[2]*_t649 + _t146*_t557 - _t222*_t650 + _t295*_t648 - _t300*_t647 + _t644*_t84 + _t652)) + _t133*_t304 + _t145*_t88)) + 0.2e1*_t305 + 0.2e1*_t324 + 0.2e1*_t335 + 0.2e1*_t345;
  const double d4F_dna_dnb3 = _t3*(my_piecewise3(_t16, 0, _hc2[0]*(_hc0[1]*_t328*_t536 + _hc0[3]*_t329*_t681 + _t108*_t677 + _t124*_t347 + _t129*_t641 - _t213*_t309 - _t213*_t331 + _t269*_t348*_t567 - _t309*_t678 + _t313*_t679 - _t331*_t678 + _t351*_t641 + _t39*_t531 + _t536*_t671 + _t536*_t682 + _t631*_t680 + _t662 + _t683*_t684 + _t686) + _t352*_t36) + my_piecewise3(_t17, 0, _hc5[0]*(-_hc3[1]*_t338*_t536 - _t116*_t661*_t684 + _t117*_t346 + 0.3e1*_t146*_t606 + _t146*_t611 + _t213*_t291 + _t213*_t340 + _t26*_t375*_t529 - _t27*_t531 + _t291*_t678 + _t295*_t690 + _t340*_t678 + _t376*_t611 - _t536*_t653 - _t536*_t692 + _t643 + _t646*_t691 + _t689*_t84 + _t693) + _t120*_t354 + _t28*_t374 + _t344*_t355)) + 0.3e1*_t335 + 0.3e1*_t345 + _t379;
  const double d4F_dnb4 = _t3*(my_piecewise3(_t16, 0, _hc2[0]*(_t106*(_t129 * _t129) + _t122*_t677 + 0.2e1*_t309*_t347 - _t309*_t695 + 0.3e1*_t326*_t670 + 0.3e1*_t331*_t347 + _t351*_t682 + 0.3e1*_t351*_t683 + _t39*_t694 + (_t44 * _t44 * _t44 * _t44)*_t567 + _t663*_t679 + _t669*_t671 + _t671*(_t220 + _t570*_t76) + _t671*(_t535 + _t569*_t76) + _t675*_t681 + _t680*_t683 + _t686)) + my_piecewise3(_t17, 0, _hc4[0]*((0.6160e4 / 0.81e2)*_hc5[1]*_t472 + (0.28e2 / 0.3e1)*_t13*_t137*_t373 - 0.280e3 / 0.9e1*_t13*_t144*_t180 + (0.40e2 / 0.3e1)*_t134*_t366*tb - _t140*(-_hc5[16]*_t696 - _hc5[25]*_t13*_t359 + (0.56e2 / 0.9e1)*_t13*_t137*_t372 + (0.80e2 / 0.9e1)*_t134*_t365*tb - _t140*(_hc5[26]*_t697 + _hc5[31]*_t369 - _t140*(-_hc5[32]*_t434 - _hc5[34]*_t140) - _t434*_t699) - _t434*_t700) - 0.440e3 / 0.9e1*_t141*_t356*tb + (0.3640e4 / 0.81e2)*_t428*_t50 - _t434*(-_hc5[2]*_t696 + (0.56e2 / 0.9e1)*_t13*_t137*_t365 + (0.80e2 / 0.9e1)*_t134*_t362*tb - _t140*_t700 - _t183*_t359 - _t434*(_hc5[17]*_t369 + _hc5[3]*_t697 - _t140*_t698 - _t434*(-_hc5[18]*_t140 - _hc5[4]*_t434)))) + _hc5[0]*(_t115*_t689 + (_t146 * _t146)*_t82 + _t146*_t653 + _t146*_t701 - _t27*_t694 + _t291*_t695 + _t336*_t690 + _t337*_t690 + _t346*_t654 + _t376*_t653 + _t376*_t692 + _t376*_t701 + (_t43 * _t43 * _t43 * _t43)*_t529 + _t653*(-_t535 - _t536) + _t687*_t691 + _t688*_t691 + _t693) + 0.6e1*_t145*_t148 + 0.4e1*_t374*_t54 + 0.4e1*_t377*_t53)) + 0.4e1*_t353 + 0.4e1*_t378;
  const double d4F_dna3_dgaa = _t3*my_piecewise3(_t16, 0, _hc1[0]*(-0.140e3 / 0.27e2*_hc2[25]*_t460 + (0.56e2 / 0.9e1)*_t10*_t392*_t94 + (0.28e2 / 0.9e1)*_t101*_t58*_t94 - 0.220e3 / 0.27e2*_t154*_t477 - 0.140e3 / 0.27e2*_t171*_t59 - _t261*_t386 + (0.80e2 / 0.9e1)*_t389*_t91*ta - _t420*(_hc2[17]*_t704 + _hc2[26]*_t381 + _t153*_t382 - _t253*_t386 - _t420*(-_hc2[17]*_t386 - _hc2[18]*_t391 - _hc2[27]*_t151) - _t705*_t97) - _t97*(_hc2[25]*_t382*_t58 + _hc2[26]*_t704 + _hc2[31]*_t381 - _t260*_t386 - _t420*_t705 - _t97*(-_hc2[31]*_t386 - _hc2[34]*_t151 - _t388*_t706))) + _t157*_t703 + _t158*_t287 + _t393*_t702) + 0.3e1*_t394;
  const double d4F_dna3_dgbb = _t3*my_piecewise3(_t17, 0, _t160*_t240) + 0.3e1*_t395;
  const double d4F_dna2_dnb_dgaa = _t3*my_piecewise3(_t16, 0, _t157*_t708 + _t158*_t323 + _t393*_t45) + _t394 + _t707;
  const double d4F_dna2_dnb_dgbb = _t3*my_piecewise3(_t17, 0, _t160*_t304 + _t169*_t88) + _t395 + _t709;
  const double d4F_dna_dnb2_dgaa = _t3*my_piecewise3(_t16, 0, _t131*_t157 + _t158*_t334) + _t398 + _t707;
  const double d4F_dna_dnb2_dgbb = _t3*my_piecewise3(_t17, 0, _t160*_t344 + _t169*_t710 + _t28*_t412) + _t413 + _t709;
  const double d4F_dnb3_dgaa = _t3*my_piecewise3(_t16, 0, _t158*_t352) + 0.3e1*_t398;
  const double d4F_dnb3_dgbb = _t3*my_piecewise3(_t17, 0, _hc4[0]*(-0.140e3 / 0.27e2*_hc5[25]*_t471 + (0.56e2 / 0.9e1)*_t13*_t137*_t411 + (0.80e2 / 0.9e1)*_t134*_t408*tb + (0.28e2 / 0.9e1)*_t137*_t144*_t63 - _t140*(_hc5[25]*_t401*_t63 + _hc5[26]*_t713 + _hc5[31]*_t400 - _t140*(-_hc5[31]*_t405 - _hc5[34]*_t163 - _t407*_t715) - _t372*_t405 - _t434*_t714) - 0.220e3 / 0.27e2*_t166*_t486 - 0.140e3 / 0.27e2*_t180*_t64 - _t373*_t405 - _t434*(_hc5[17]*_t713 + _hc5[26]*_t400 - _t140*_t714 + _t165*_t401 - _t365*_t405 - _t434*(-_hc5[17]*_t405 - _hc5[18]*_t410 - _hc5[27]*_t163))) + _t160*_t377 + _t169*_t712 + _t412*_t711) + 0.3e1*_t413;
  const double d4F_dna3_dta = _t3*my_piecewise3(_t16, 0, _hc1[0]*(-0.440e3 / 0.27e2*_hc2[2]*_t716*ta + (0.56e2 / 0.9e1)*_t10*_t421*_t94 - 0.280e3 / 0.27e2*_t174*_t477 - _t246 - _t255 + (0.80e2 / 0.9e1)*_t419*_t91*ta - _t420*(_hc2[3]*_t717 + _t248 - _t251 + _t417*_t479 - _t420*(-_hc2[18]*_t418 - _hc2[4]*_t173 - _t249) - _t718*_t97) + (0.80e2 / 0.9e1)*_t91*_t98 - _t97*(_hc2[17]*_t717 + _hc2[26]*_t10*_t417 + _t256 - _t258 - _t420*_t718 - _t97*(-_hc2[27]*_t173 - _hc2[32]*_t418 - _t259))) + _t176*_t703 + _t287*_t67 + _t422*_t702) + 0.3e1*_t423;
  const double d4F_dna3_dtb = _t3*my_piecewise3(_t17, 0, _t240*_t69) + 0.3e1*_t424;
  const double d4F_dna2_dnb_dta = _t3*my_piecewise3(_t16, 0, _t176*_t708 + _t323*_t67 + _t422*_t45) + _t423 + _t719;
  const double d4F_dna2_dnb_dtb = _t3*my_piecewise3(_t17, 0, _t185*_t88 + _t304*_t69) + _t424 + _t720;
  const double d4F_dna_dnb2_dta = _t3*my_piecewise3(_t16, 0, _t131*_t176 + _t334*_t67) + _t427 + _t719;
  const double d4F_dna_dnb2_dtb = _t3*my_piecewise3(_t17, 0, _t185*_t710 + _t28*_t436 + _t344*_t69) + _t437 + _t720;
  const double d4F_dnb3_dta = _t3*my_piecewise3(_t16, 0, _t352*_t67) + 0.3e1*_t427;
  const double d4F_dnb3_dtb = _t3*my_piecewise3(_t17, 0, _hc4[0]*(-0.440e3 / 0.27e2*_hc5[2]*_t721*tb + (0.56e2 / 0.9e1)*_t13*_t137*_t435 + (0.80e2 / 0.9e1)*_t134*_t141 + (0.80e2 / 0.9e1)*_t134*_t433*tb - _t140*(_hc5[17]*_t722 + _hc5[26]*_t13*_t431 - _t140*(-_hc5[27]*_t182 - _hc5[32]*_t432 - _t371) + _t368 - _t370 - _t434*_t723) - 0.280e3 / 0.27e2*_t183*_t486 - _t358 - _t367 - _t434*(_hc5[3]*_t722 - _t140*_t723 + _t360 - _t363 + _t431*_t488 - _t434*(-_hc5[18]*_t432 - _hc5[4]*_t182 - _t361))) + _t185*_t712 + _t377*_t69 + _t436*_t711) + 0.3e1*_t437;
  const double d4F_dna2_dgaa2 = _t3*my_piecewise3(_t16, 0, _hc1[0]*((0.7e1 / 0.9e1)*_hc2[25]*_t190*_t244 + (0.10e2 / 0.9e1)*_hc2[26]*_t190*_t716*ta + (0.7e1 / 0.9e1)*_hc2[31]*_t477*_t58 + (0.1e1 / 0.3e1)*_t101*_t187*_t34 - 0.7e1 / 0.9e1*_t188*_t94 - _t35*_t392*_t58 - 0.10e2 / 0.9e1*_t383*_t508*ta - _t420*((0.1e1 / 0.3e1)*_hc2[16]*_t187*_t34 + (0.5e1 / 0.12e2)*_hc2[17]*_t155*_t187*ta - 0.1e1 / 0.3e1*_hc2[26]*_t440 - _hc2[27]*_t726 - _hc2[32]*_t724) - _t97*((0.1e1 / 0.3e1)*_hc2[25]*_t187*_t34 + (0.5e1 / 0.12e2)*_hc2[26]*_t155*_t187*ta - _hc2[32]*_t726 - _hc2[34]*_t724 - _t440*_t441)) - _t112*_t438 + _t112*_t439 + _t380*_t445) + 0.2e1*_t446;
  const double d4F_dna2_dgbb2 = _t3*my_piecewise3(_t17, 0, (0.1e1 / 0.4e1)*_hc5[25]*_t195*_t47*_t88 - _t447*_t88) + 0.2e1*_t448;
  const double d4F_dna_dnb_dgaa2 = _t3*my_piecewise3(_t16, 0, -_t127*_t438 + _t127*_t439 + _t445*_t45) + _t446 + _t449;
  const double d4F_dna_dnb_dgbb2 = _t3*my_piecewise3(_t17, 0, -_t120*_t447 + _t120*_t450 + _t28*_t456) + _t448 + _t457;
  const double d4F_dnb2_dgaa2 = _t3*my_piecewise3(_t16, 0, (0.1e1 / 0.4e1)*_hc2[25]*_t131*_t190*_t30 - _t131*_t438) + 0.2e1*_t449;
  const double d4F_dnb2_dgbb2 = _t3*my_piecewise3(_t17, 0, _hc4[0]*((0.7e1 / 0.9e1)*_hc5[25]*_t195*_t356 + (0.10e2 / 0.9e1)*_hc5[26]*_t195*_t721*tb + (0.7e1 / 0.9e1)*_hc5[31]*_t486*_t63 - 0.7e1 / 0.9e1*_t137*_t193 - _t140*((0.1e1 / 0.3e1)*_hc5[25]*_t192*_t51 + (0.5e1 / 0.12e2)*_hc5[26]*_t167*_t192*tb - _hc5[32]*_t729 - _hc5[34]*_t727 - _t451*_t452) + (0.1e1 / 0.3e1)*_t144*_t192*_t51 - 0.10e2 / 0.9e1*_t402*_t511*tb - _t411*_t52*_t63 - _t434*((0.1e1 / 0.3e1)*_hc5[16]*_t192*_t51 + (0.5e1 / 0.12e2)*_hc5[17]*_t167*_t192*tb - 0.1e1 / 0.3e1*_hc5[26]*_t451 - _hc5[27]*_t729 - _hc5[32]*_t727)) - _t148*_t447 + _t148*_t450 + _t399*_t456) + 0.2e1*_t457;
  const double d4F_dna2_dgaa_dta = _t3*my_piecewise3(_t16, 0, _hc1[0]*((0.34e2 / 0.9e1)*_hc2[16]*_t383*_t58 + (0.20e2 / 0.9e1)*_hc2[17]*_t58*_t730*ta + (0.14e2 / 0.9e1)*_hc2[26]*_t716 - _t386*_t421 - _t390 - _t420*(-_hc2[17]*_t731 - _hc2[18]*_t732 - _hc2[27]*_t458) - _t97*(-_hc2[26]*_t731 - _hc2[27]*_t732 - _hc2[32]*_t458)) + _t112*_t464 + _t380*_t463) + 0.2e1*_t465;
  const double d4F_dna2_dgbb_dtb = _t3*my_piecewise3(_t17, 0, _t466*_t88) + 0.2e1*_t467;
  const double d4F_dna_dnb_dgaa_dta = _t3*my_piecewise3(_t16, 0, _t127*_t464 + _t45*_t463) + _t465 + _t468;
  const double d4F_dna_dnb_dgbb_dtb = _t3*my_piecewise3(_t17, 0, _t120*_t466 + _t28*_t474) + _t467 + _t475;
  const double d4F_dnb2_dgaa_dta = _t3*my_piecewise3(_t16, 0, _t131*_t464) + 0.2e1*_t468;
  const double d4F_dnb2_dgbb_dtb = _t3*my_piecewise3(_t17, 0, _hc4[0]*((0.34e2 / 0.9e1)*_hc5[16]*_t402*_t63 + (0.20e2 / 0.9e1)*_hc5[17]*_t63*_t733*tb + (0.14e2 / 0.9e1)*_hc5[26]*_t721 - _t140*(-_hc5[26]*_t734 - _hc5[27]*_t735 - _hc5[32]*_t469) - _t405*_t435 - _t409 - _t434*(-_hc5[17]*_t734 - _hc5[18]*_t735 - _hc5[27]*_t469)) + _t148*_t466 + _t399*_t474) + 0.2e1*_t475;
  const double d4F_dna2_dta2 = _t3*my_piecewise3(_t16, 0, _hc1[0]*(_hc2[3]*_t416*_t736 - 0.10e2 / 0.3e1*_t30*_t419 + (0.80e2 / 0.9e1)*_t415 - _t420*(-_hc2[18]*_t738 - _hc2[3]*_t476 - _hc2[4]*_t737) + (0.28e2 / 0.9e1)*_t479*_t730 - _t97*(-_hc2[17]*_t476 - _hc2[18]*_t737 - _hc2[27]*_t738)) + _t112*_t205 + _t380*_t481) + 0.2e1*_t482;
  const double d4F_dna2_dtb2 = _t3*my_piecewise3(_t17, 0, _t207*_t88) + 0.2e1*_t483;
  const double d4F_dna_dnb_dta2 = _t3*my_piecewise3(_t16, 0, _t127*_t205 + _t45*_t481) + _t482 + _t484;
  const double d4F_dna_dnb_dtb2 = _t3*my_piecewise3(_t17, 0, _t120*_t207 + _t28*_t490) + _t483 + _t491;
  const double d4F_dnb2_dta2 = _t3*my_piecewise3(_t16, 0, _t131*_t205) + 0.2e1*_t484;
  const double d4F_dnb2_dtb2 = _t3*my_piecewise3(_t17, 0, _hc4[0]*(_hc5[3]*_t430*_t739 - _t140*(-_hc5[17]*_t485 - _hc5[18]*_t740 - _hc5[27]*_t741) + (0.80e2 / 0.9e1)*_t429 - 0.10e2 / 0.3e1*_t433*_t47 - _t434*(-_hc5[18]*_t741 - _hc5[3]*_t485 - _hc5[4]*_t740) + (0.28e2 / 0.9e1)*_t488*_t733) + _t148*_t207 + _t399*_t490) + 0.2e1*_t491;
  const double d4F_dna_dgaa3 = _t3*my_piecewise3(_t16, 0, _hc1[0]*(-0.5e1 / 0.8e1*_hc2[16]*_t745*ta + (0.1e1 / 0.2e1)*_hc2[25]*_t495*_t91 + (0.5e1 / 0.8e1)*_hc2[26]*_t414*_t495*ta - 0.1e1 / 0.6e1*_hc2[34]*_t190*_t716 - 0.1e1 / 0.2e1*_t34*_t493 - 0.5e1 / 0.24e2*_t730*_t746*ta) + _t40*_t742 - _t40*_t743 + _t40*_t744) + _t499;
  const double d4F_dna_dgbb3 = _t3*my_piecewise3(_t17, 0, _t28*_t747 - _t28*_t748 + _t28*_t749) + _t507;
  const double d4F_dnb_dgaa3 = _t3*my_piecewise3(_t16, 0, _t45*_t742 - _t45*_t743 + _t45*_t744) + _t499;
  const double d4F_dnb_dgbb3 = _t3*my_piecewise3(_t17, 0, _hc4[0]*(-0.5e1 / 0.8e1*_hc5[16]*_t750*tb + (0.1e1 / 0.2e1)*_hc5[25]*_t134*_t503 + (0.5e1 / 0.8e1)*_hc5[26]*_t428*_t503*tb - 0.1e1 / 0.6e1*_hc5[34]*_t195*_t721 - 0.1e1 / 0.2e1*_t501*_t51 - 0.5e1 / 0.24e2*_t733*_t751*tb) + _t54*_t747 - _t54*_t748 + _t54*_t749) + _t507;
  const double d4F_dna_dgaa2_dta = _t3*my_piecewise3(_t16, 0, _hc1[0]*((0.3e1 / 0.4e1)*_hc2[16]*_t155*_t187 + (0.5e1 / 0.12e2)*_hc2[17]*_t187*_t460*ta - 0.3e1 / 0.4e1*_t443 - 0.1e1 / 0.3e1*_t706*_t730 - _t725*_t753) + (0.1e1 / 0.4e1)*_t171*_t40*_t442 - _t40*_t752) + _t510;
  const double d4F_dna_dgbb2_dtb = _t3*my_piecewise3(_t17, 0, (0.1e1 / 0.4e1)*_hc5[26]*_t180*_t195*_t28 - _t28*_t754) + _t513;
  const double d4F_dnb_dgaa2_dta = _t3*my_piecewise3(_t16, 0, (0.1e1 / 0.4e1)*_hc2[26]*_t171*_t190*_t45 - _t45*_t752) + _t510;
  const double d4F_dnb_dgbb2_dtb = _t3*my_piecewise3(_t17, 0, _hc4[0]*((0.3e1 / 0.4e1)*_hc5[16]*_t167*_t192 + (0.5e1 / 0.12e2)*_hc5[17]*_t192*_t471*tb - 0.3e1 / 0.4e1*_t454 - 0.1e1 / 0.3e1*_t715*_t733 - _t728*_t755) + (0.1e1 / 0.4e1)*_t180*_t453*_t54 - _t54*_t754) + _t513;
  const double d4F_dna_dgaa_dta2 = _t3*my_piecewise3(_t16, 0, _hc1[0]*(-0.7e1 / 0.3e1*_t387*_t460 - 0.5e1 / 0.6e1*_t58*_t756*ta - 0.2e1 / 0.3e1*_t753) + _t40*_t757) + _t516;
  const double d4F_dna_dgbb_dtb2 = _t3*my_piecewise3(_t17, 0, _t28*_t758) + _t519;
  const double d4F_dnb_dgaa_dta2 = _t3*my_piecewise3(_t16, 0, _t45*_t757) + _t516;
  const double d4F_dnb_dgbb_dtb2 = _t3*my_piecewise3(_t17, 0, _hc4[0]*(-0.7e1 / 0.3e1*_t406*_t471 - 0.5e1 / 0.6e1*_t63*_t759*tb - 0.2e1 / 0.3e1*_t755) + _t54*_t758) + _t519;
  const double d4F_dna_dta3 = _t3*my_piecewise3(_t16, 0, _hc1[0]*(-_hc2[4]*_t172/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.3e1*_t10*_t756 - 0.5e1*_t478) + _t40*_t520) + _t521;
  const double d4F_dna_dtb3 = _t3*my_piecewise3(_t17, 0, _t28*_t522) + _t523;
  const double d4F_dnb_dta3 = _t3*my_piecewise3(_t16, 0, _t45*_t520) + _t521;
  const double d4F_dnb_dtb3 = _t3*my_piecewise3(_t17, 0, _hc4[0]*(-_hc5[4]*_t181/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.4e1 / 0.3e1*_t13*_t759 - 0.5e1*_t487) + _t522*_t54) + _t523;
  const double d4F_dgaa4 = _t3*my_piecewise3(_t16, 0, (0.15e2 / 0.16e2)*_hc1[0]*_hc2[25]*_t30/(gaa * gaa * gaa) + (0.1e1 / 0.16e2)*_hc1[0]*_hc2[34]*_t414*_t495 - 0.15e2 / 0.16e2*_hc2[15]*_t57/pow(gaa, 0.7e1 / 0.2e1) - 0.3e1 / 0.8e1*_t497*_t745);
  const double d4F_dgbb4 = _t3*my_piecewise3(_t17, 0, (0.15e2 / 0.16e2)*_hc4[0]*_hc5[25]*_t47/(gbb * gbb * gbb) + (0.1e1 / 0.16e2)*_hc4[0]*_hc5[34]*_t428*_t503 - 0.15e2 / 0.16e2*_hc5[15]*_t62/pow(gbb, 0.7e1 / 0.2e1) - 0.3e1 / 0.8e1*_t505*_t750);
  const double d4F_dgaa3_dta = _t3*my_piecewise3(_t16, 0, -0.3e1 / 0.8e1*_hc1[0]*_hc2[26]*_t171*_t495 + (0.1e1 / 0.8e1)*_hc1[0]*_t460*_t746 + (0.3e1 / 0.8e1)*_hc2[16]*_t198*_t492);
  const double d4F_dgbb3_dtb = _t3*my_piecewise3(_t17, 0, -0.3e1 / 0.8e1*_hc4[0]*_hc5[26]*_t180*_t503 + (0.1e1 / 0.8e1)*_hc4[0]*_t471*_t751 + (0.3e1 / 0.8e1)*_hc5[16]*_t202*_t500);
  const double d4F_dgaa2_dta2 = _t3*my_piecewise3(_t16, 0, (0.1e1 / 0.4e1)*_hc1[0]*_hc2[27]*_t190*_t477 - 0.1e1 / 0.4e1*_hc2[17]*_t187*_t514);
  const double d4F_dgbb2_dtb2 = _t3*my_piecewise3(_t17, 0, (0.1e1 / 0.4e1)*_hc4[0]*_hc5[27]*_t195*_t486 - 0.1e1 / 0.4e1*_hc5[17]*_t192*_t517);
  const double d4F_dgaa_dta3 = _t3*my_piecewise3(_t16, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[18]*_t58*_t716);
  const double d4F_dgbb_dtb3 = _t3*my_piecewise3(_t17, 0, (0.1e1 / 0.2e1)*_hc4[0]*_hc5[18]*_t63*_t721);
  const double d4F_dta4 = _t3*my_piecewise3(_t16, 0, _hc1[0]*_hc2[4]*_t730);
  const double d4F_dtb4 = _t3*my_piecewise3(_t17, 0, _hc4[0]*_hc5[4]*_t733);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
}
#endif
