/*
  Generated from python/mgga_exc/mgga_x_mscan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mscan
*/

#ifndef _MGGA_X_MSCAN_KERNEL_BODY
#define maple2c_order 3
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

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
}

GPU_DEVICE_FUNCTION static inline void z_thr(const xc_func_type *p, double z, double *out) {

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
}

GPU_DEVICE_FUNCTION static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[4];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t1*_t6;
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = (0.9e1 / 0.8e1)*_t5/(rs * rs * rs * rs);
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_left0(const xc_func_type *p, double a, double *out) {
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double _t1 = 0.1e1 - a;
  const double _t2 = params->c1/_t1;
  const double _t3 = exp(-_t2*a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = params->c1/(_t1 * _t1);
  const double _t5 = -_t2 - _t4*a;
  const double _t6 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = params->c1/(_t1 * _t1 * _t1);
  const double _t8 = _t7*a;
  const double _t9 = -0.2e1*_t4 - 0.2e1*_t8;
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t6;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t3*(_t5 * _t5) + _t3*_t9;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t3*(_t5 * _t5 * _t5) + _t3*(-0.6e1*_t7 - 0.6e1*a*params->c1/(_t1 * _t1 * _t1 * _t1)) + _t6*_t9 + _t6*(-0.4e1*_t4 - 0.4e1*_t8);
  out[3] = d3f_da3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double _t1 = log(XC_EPSILON);
  const double _t2 = -_t1/(-_t1 + params->c1);
  const double _t3 = _t2 > a;
  const double _t4 = a > _t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = my_piecewise3(_t3, 0.1e1, 0);
#endif
  double _hc0[4];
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
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t4, 0, _hc0[3]*(_t5 * _t5 * _t5));
  out[3] = d3f_da3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double _t1 = 0.1e1 - a;
  const double _t2 = params->d*exp(params->c2/_t1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2*params->c2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t5 = _t2*((params->c2) * (params->c2));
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
  const double d3f_da3 = -0.6e1*_t3*_t4 - 0.6e1*_t5/pow(_t1, 0.5e1) - _t2*((params->c2) * (params->c2) * (params->c2))/pow(_t1, 0.6e1);
  out[3] = d3f_da3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double _t1 = log(XC_EPSILON/my_piecewise3(params->d >= 0, params->d, -params->d));
  const double _t2 = -(-_t1 + params->c2)/_t1;
  const double _t3 = _t2 > a;
  const double _t4 = a < _t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = my_piecewise3(_t3, 0, 0.1e1);
#endif
  double _hc0[4];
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
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t4, 0, _hc0[3]*(_t5 * _t5 * _t5));
  out[3] = d3f_da3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {

  double _hc0[4];
  scan_f_alpha_left(p, a, _hc0);
  double _hc1[4];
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
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t1, _hc0[3], _hc1[3]);
  out[3] = d3f_da3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_h1x(const xc_func_type *p, double x, double *out) {
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double _t1 = params->k1 + x;
  const double _t2 = (0.1e1 / (_t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = params->k1/(_t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1));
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
  const double d3f_dx3 = 0.6e1*_t4*params->k1 - 0.6e1*params->k1*x/(_t1 * _t1 * _t1 * _t1);
  out[3] = d3f_dx3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_y(const xc_func_type *p, double x, double a, double *out) {
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);

  const double _t1 = (x * x);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (x * x * x * x);
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t8 = _t7/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t9 = 0.73e2 / 0.648e3 - (0.100e3 / 0.6561e4)/params->k1;
  const double _t10 = (0.27e2 / 0.80e2)*_t9;
  const double _t11 = -_t9*exp(_t10*_t5);
  const double _t12 = _t11*_t8;
  const double _t13 = pow(0.2e1, 0.5e1 / 0.6e1)*M_CBRT3*sqrt(0.73e2)*_t3;
  const double _t14 = 0.1e1 - a;
  const double _t15 = (_t14 * _t14);
  const double _t16 = sqrt(0.146e3)*exp(-0.1e1 / 0.2e1*_t15);
  const double _t17 = (0.1e1 / 0.100e3)*_t16;
  const double _t18 = _t14*_t17;
  const double _t19 = (0.7e1 / 0.12960e5)*_t1*_t13 + _t18;
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / 0.50e2)*_t16;
  const double _t21 = _t15*_t20 - _t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _t15*_t17 - _t17;
  const double _t23 = _t14*_t20;
  const double _t24 = 0.2e1*a - 0.2e1;
  const double _t25 = (_t14 * _t14 * _t14);
  const double _t26 = _t20*_t24 + _t20*_t25 - _t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t17*_t24 + _t17*_t25 - _t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = (0.5e1 / 0.486e3)*_t4;
  const double _t29 = (x * x * x);
  const double _t30 = pow(x, 0.5e1);
  const double _t31 = _t11/(M_PI * M_PI * M_PI * M_PI);
  const double _t32 = _t31*_t9;
  const double _t33 = (0.7e1 / 0.3240e4)*_t13;
  const double _t34 = _t19*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _t22*_t33;
  const double _t36 = _t1*_t8;
  const double _t37 = _t11*_t2*(_t9 * _t9)/(M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _t8*x;
#endif

  const double f = (0.1e1 / 0.576e3)*_t12*_t6 + (_t19 * _t19) + (0.5e1 / 0.972e3)*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t19*_t21;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t19*_t26 + _t21*_t22;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t19*((_t14 * _t14 * _t14 * _t14)*_t20 - 0.2e1 / 0.25e2*_t15*_t16 + (0.3e1 / 0.50e2)*_t16 + _t23*_t24) + _t21*_t27 + 0.2e1*_t22*_t26;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.144e3)*_t12*_t29 + _t28*x + (0.9e1 / 0.1280e4)*_t30*_t32 + _t34*x;
  out[4] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_da = _t35*x;
  out[5] = d2f_dx_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_da2 = _t27*_t33*x;
  out[6] = d3f_dx_da2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.1e1 / 0.48e2)*_t11*_t36 + _t28 + (0.81e2 / 0.1280e4)*_t32*_t6 + _t34 + (0.3577e4 / 0.10497600e8)*_t36 + (0.243e3 / 0.51200e5)*_t37*pow(x, 0.6e1);
  out[7] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_da = _t35;
  out[8] = d3f_dx2_da;
  const double d3f_dx3 = _t10*_t29*_t31 + (0.1e1 / 0.24e2)*_t11*_t38 + (0.6561e4 / 0.2048000e7)*_t11*_t7*(_t9 * _t9 * _t9)*pow(x, 0.7e1)/(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI) + (0.729e3 / 0.10240e5)*_t30*_t37 + (0.3577e4 / 0.3499200e7)*_t38;
  out[9] = d3f_dx3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_gx(const xc_func_type *p, double x, double *out) {

  const double _t1 = M_SQRT2;
  const double _t2 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = _t1*_t2*_t3;
  const double _t5 = xc_expm1(-4.9478999999999997*_t4/sqrt(x));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t5 + 0.1e1;
  const double _t7 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = M_CBRT3;
  const double _t9 = (M_CBRTPI * M_CBRTPI);
#endif

  const double f = -_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -2.4739499999999999*_t7/pow(x, 0.3e1 / 0.2e1);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 3.7109249999999996*_t1*_t2*_t3*_t6/pow(x, 0.5e1 / 0.2e1) - 12.240857204999999*_t6*_t8*_t9/(x * x * x);
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 55.083857422499996*_t6*_t8*_t9/(x * x * x * x) - 30.283268682309746*sqrt(0.6e1)*M_PI*_t6/pow(x, 0.9e1 / 0.2e1) - 9.277312499999999*_t7/pow(x, 0.7e1 / 0.2e1);
  out[3] = d3f_dx3;
#endif
}

GPU_DEVICE_FUNCTION static inline void mscan_sigma1(const xc_func_type *p, double rs, double z, double xt2, double xs02, double xs12, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t3 = (0.1e1 / (rs * rs * rs));
  const double _t4 = (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t5 = z + 0.1e1;
  const double _t6 = ((_t3*_t5) * (_t3*_t5) * POW_1_3(_t3*_t5) * POW_1_3(_t3*_t5));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t8 = _t2*_t7;
  const double _t9 = (0.9e1 / 0.512e3)*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = 0.1e1 - z;
  const double _t12 = ((_t11*_t3) * (_t11*_t3) * POW_1_3(_t11*_t3) * POW_1_3(_t11*_t3));
  const double _t13 = _t12*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t1*_t2*_t4;
  const double _t15 = (0.3e1 / 0.64e2)*_t8;
  const double _t16 = _t6/_t5;
  const double _t17 = _t15*_t16;
  const double _t18 = (0.1e1 / (_t11));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _t12*_t18;
  const double _t20 = (0.5e1 / 0.64e2)*_t8;
  const double _t21 = _t6/(_t5 * _t5);
  const double _t22 = _t20*_t21;
  const double _t23 = _t12/(_t11 * _t11);
  const double _t24 = _t20*_t23;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _t6*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = _t25*xs02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = (0.1e1 / (rs));
  const double _t28 = (0.9e1 / 0.16e2)*_t14*_t27;
  const double _t29 = (0.9e1 / 0.64e2)*_t27;
  const double _t30 = _t25*_t29;
  const double _t31 = _t12*_t8;
  const double _t32 = _t29*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _t27*_t8;
  const double _t34 = (0.3e1 / 0.8e1)*_t33;
  const double _t35 = _t16*_t34;
  const double _t36 = _t19*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = (0.5e1 / 0.8e1)*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = (0.1e1 / (rs * rs));
  const double _t39 = (0.81e2 / 0.64e2)*_t38;
  const double _t40 = _t25*_t39;
  const double _t41 = _t31*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = (0.405e3 / 0.32e2)*_t3;
#endif

  const double f = (0.9e1 / 0.128e3)*_t1*_t2*_t4*xt2 - _t10*xs02 - _t13*xs12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs12 = -_t13;
  out[1] = df_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs122 = 0;
  out[2] = d2f_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs123 = 0;
  out[3] = d3f_dxs123;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs02 = -_t10;
  out[4] = df_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02_dxs12 = 0;
  out[5] = d2f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs122 = 0;
  out[6] = d3f_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs022 = 0;
  out[7] = d2f_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs022_dxs12 = 0;
  out[8] = d3f_dxs022_dxs12;
  const double d3f_dxs023 = 0;
  out[9] = d3f_dxs023;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt2 = (0.9e1 / 0.128e3)*_t14;
  out[10] = df_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dxs12 = 0;
  out[11] = d2f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs122 = 0;
  out[12] = d3f_dxt2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dxs02 = 0;
  out[13] = d2f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs02_dxs12 = 0;
  out[14] = d3f_dxt2_dxs02_dxs12;
  const double d3f_dxt2_dxs022 = 0;
  out[15] = d3f_dxt2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt22 = 0;
  out[16] = d2f_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt22_dxs12 = 0;
  out[17] = d3f_dxt22_dxs12;
  const double d3f_dxt22_dxs02 = 0;
  out[18] = d3f_dxt22_dxs02;
  const double d3f_dxt23 = 0;
  out[19] = d3f_dxt23;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.3e1 / 0.64e2)*_t12*_t18*_t2*_t7*xs12 - _t17*xs02;
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs12 = _t15*_t19;
  out[21] = d2f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs122 = 0;
  out[22] = d3f_dz_dxs122;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs02 = -_t17;
  out[23] = d2f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02_dxs12 = 0;
  out[24] = d3f_dz_dxs02_dxs12;
  const double d3f_dz_dxs022 = 0;
  out[25] = d3f_dz_dxs022;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt2 = 0;
  out[26] = d2f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2_dxs12 = 0;
  out[27] = d3f_dz_dxt2_dxs12;
  const double d3f_dz_dxt2_dxs02 = 0;
  out[28] = d3f_dz_dxt2_dxs02;
  const double d3f_dz_dxt22 = 0;
  out[29] = d3f_dz_dxt22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t22*xs02 - _t24*xs12;
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs12 = -_t24;
  out[31] = d3f_dz2_dxs12;
  const double d3f_dz2_dxs02 = -_t22;
  out[32] = d3f_dz2_dxs02;
  const double d3f_dz2_dxt2 = 0;
  out[33] = d3f_dz2_dxt2;
  const double d3f_dz3 = -0.5e1 / 0.96e2*_t26/(_t5 * _t5 * _t5) + (0.5e1 / 0.96e2)*_t12*_t2*_t7*xs12/(_t11 * _t11 * _t11);
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t28*xt2 + _t30*xs02 + _t32*xs12;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs12 = _t32;
  out[36] = d2f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs122 = 0;
  out[37] = d3f_drs_dxs122;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs02 = _t30;
  out[38] = d2f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02_dxs12 = 0;
  out[39] = d3f_drs_dxs02_dxs12;
  const double d3f_drs_dxs022 = 0;
  out[40] = d3f_drs_dxs022;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt2 = -_t28;
  out[41] = d2f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2_dxs12 = 0;
  out[42] = d3f_drs_dxt2_dxs12;
  const double d3f_drs_dxt2_dxs02 = 0;
  out[43] = d3f_drs_dxt2_dxs02;
  const double d3f_drs_dxt22 = 0;
  out[44] = d3f_drs_dxt22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t35*xs02 - _t36*xs12;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs12 = -_t36;
  out[46] = d3f_drs_dz_dxs12;
  const double d3f_drs_dz_dxs02 = _t35;
  out[47] = d3f_drs_dz_dxs02;
  const double d3f_drs_dz_dxt2 = 0;
  out[48] = d3f_drs_dz_dxt2;
  const double d3f_drs_dz2 = _t21*_t37*xs02 + _t23*_t37*xs12;
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.81e2 / 0.16e2)*_t1*_t2*_t38*_t4*xt2 - _t40*xs02 - _t41*xs12;
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs12 = -_t41;
  out[51] = d3f_drs2_dxs12;
  const double d3f_drs2_dxs02 = -_t40;
  out[52] = d3f_drs2_dxs02;
  const double d3f_drs2_dxt2 = (0.81e2 / 0.16e2)*_t14*_t38;
  out[53] = d3f_drs2_dxt2;
  const double d3f_drs2_dz = (0.27e2 / 0.8e1)*_t12*_t18*_t2*_t38*_t7*xs12 - 0.27e2 / 0.8e1*_t16*_t38*_t8*xs02;
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = -0.405e3 / 0.8e1*_t14*_t3*xt2 + _t26*_t42 + _t31*_t42*xs12;
  out[55] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void mscan_alpha(const xc_func_type *p, double rs, double z, double xt2, double xs02, double xs12, double t0, double t1, double *out) {

  double _hc0[56];
  mscan_sigma1(p, rs, z, xt2, xs02, xs12, _hc0);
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
  const double _t18 = M_CBRT2/(M_PI * M_PI * M_PI * M_PI);
  const double _t19 = _t14*_t18;
  const double _t20 = (0.15e2 / 0.256e3)*_t19;
  const double _t21 = (0.5e1 / 0.36e2)*_t16;
  const double _t22 = (0.1e1 / (_t2));
  const double _t23 = (0.3e1 / 0.32e2)*_t6;
  const double _t24 = (0.1e1 / (_t9));
  const double _t25 = _t10*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = -0.1e1 / 0.4e1*_hc0[20] + (0.3e1 / 0.32e2)*_t22*_t3*_t4*_t5*t0 - _t26*t1;
  const double _t28 = (0.1e1 / (_t13 * _t13));
  const double _t29 = _t22*_t3;
  const double _t30 = -_t23*_t29 + _t26;
  const double _t31 = _t28*_t30;
  const double _t32 = _t12*_t15;
  const double _t33 = (0.5e1 / 0.9e1)*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = (0.5e1 / 0.32e2)*_t19;
  const double _t35 = (0.15e2 / 0.256e3)*_t18;
  const double _t36 = _t31*_t35;
  const double _t37 = _t15*_t31;
  const double _t38 = (0.5e1 / 0.36e2)*_t37;
  const double _t39 = (0.5e1 / 0.32e2)*_t6;
  const double _t40 = _t3/(_t2 * _t2);
  const double _t41 = _t39*_t40;
  const double _t42 = _t10/(_t9 * _t9);
  const double _t43 = _t39*_t42;
  const double _t44 = -0.1e1 / 0.4e1*_hc0[30] + _t41*t0 + _t43*t1;
  const double _t45 = -_t41 - _t43;
  const double _t46 = _t28*_t45;
  const double _t47 = (0.10e2 / 0.9e1)*_t37;
  const double _t48 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t49 = (0.3e1 / 0.16e2)*_t6;
  const double _t50 = _t25*_t49 - _t29*_t49;
  const double _t51 = _t48*_t50;
  const double _t52 = _t30*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = (0.25e2 / 0.96e2)*_t19;
  const double _t54 = _t35*_t46;
  const double _t55 = _t18*_t28;
  const double _t56 = _t25*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _t10*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _t18*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = _t3*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _t15*_t46;
  const double _t61 = (0.5e1 / 0.36e2)*_t60;
  const double _t62 = (0.5e1 / 0.18e2)*_t37;
  const double _t63 = _t15*_t52;
  const double _t64 = (0.5e1 / 0.36e2)*_t63;
  const double _t65 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t66 = (0.5e1 / 0.48e2)*_t6;
  const double _t67 = _t10*_t66/(_t9 * _t9 * _t9);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = _t28*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = (0.5e1 / 0.3e1)*_t27;
  const double _t70 = (0.5e1 / 0.16e2)*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t71 = _t33*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _t71*(-_t40*_t70 - _t42*_t70);
  const double _t73 = (0.10e2 / 0.9e1)*_t51;
  const double _t74 = _t32*_t73;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t75 = (0.9e1 / 0.32e2)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _t33/(_t13 * _t13 * _t13 * _t13);
  const double _t77 = _t76*(_t25*_t75 - _t29*_t75);
  const double _t78 = _t50*_t77;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t79 = (0.1e1 / (rs));
  const double _t80 = _t75*_t79;
  const double _t81 = _t3*_t80;
  const double _t82 = _t10*_t80;
  const double _t83 = -0.1e1 / 0.4e1*_hc0[35] - _t81*t0 - _t82*t1;
  const double _t84 = _t81 + _t82;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = _t10*_t19;
  const double _t86 = (0.15e2 / 0.32e2)*_t79;
  const double _t87 = _t28*_t84;
  const double _t88 = _t19*_t3;
  const double _t89 = _t15*_t87;
  const double _t90 = (0.5e1 / 0.36e2)*_t89;
  const double _t91 = _t6*_t79;
  const double _t92 = (0.3e1 / 0.4e1)*_t91;
  const double _t93 = -0.1e1 / 0.4e1*_hc0[45] + (0.3e1 / 0.4e1)*_t10*_t24*_t4*_t5*_t79*t1 - _t29*_t92*t0;
  const double _t94 = (0.5e1 / 0.9e1)*_t89;
  const double _t95 = (0.5e1 / 0.9e1)*_t83;
  const double _t96 = (0.3e1 / 0.4e1)*_t22*_t3*_t4*_t5*_t79 - _t25*_t92;
  const double _t97 = _t51*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = (0.5e1 / 0.4e1)*_t19*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = _t3*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = (0.45e2 / 0.1024e4)*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t101 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _t58*_t86;
  const double _t103 = _t28*_t96;
  const double _t104 = _t55*_t84;
  const double _t105 = _t103*_t15;
  const double _t106 = (0.5e1 / 0.36e2)*_t105;
  const double _t107 = (0.5e1 / 0.36e2)*_t15;
  const double _t108 = _t107*_t97;
  const double _t109 = (0.5e1 / 0.4e1)*_t91;
  const double _t110 = _t109*_t40;
  const double _t111 = _t109*_t42;
  const double _t112 = (0.10e2 / 0.9e1)*_t105;
  const double _t113 = _t15*_t84;
  const double _t114 = _t113*_t73;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = (0.1e1 / (rs * rs));
  const double _t116 = (0.81e2 / 0.32e2)*_t115;
  const double _t117 = _t116*_t99;
  const double _t118 = _t101*_t116;
  const double _t119 = -0.1e1 / 0.4e1*_hc0[50] + _t117*t0 + _t118*t1;
  const double _t120 = -_t117 - _t118;
  const double _t121 = (0.10e2 / 0.9e1)*_t89;
  const double _t122 = (0.9e1 / 0.16e2)*_t79;
  const double _t123 = _t101*_t122 + _t122*_t99;
  const double _t124 = _t123*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = (0.135e3 / 0.32e2)*_t115;
  const double _t126 = _t120*_t28;
  const double _t127 = (0.15e2 / 0.16e2)*_t104*_t79;
  const double _t128 = _t124*_t48;
  const double _t129 = _t126*_t15;
  const double _t130 = (0.5e1 / 0.36e2)*_t129;
  const double _t131 = (0.5e1 / 0.18e2)*_t89;
  const double _t132 = _t107*_t128;
  const double _t133 = (0.27e2 / 0.4e1)*_t115*_t6;
  const double _t134 = _t133*_t25;
  const double _t135 = (0.5e1 / 0.9e1)*_t27;
  const double _t136 = _t123*_t48;
  const double _t137 = _t113*_t136;
  const double _t138 = _t71*_t84;
  const double _t139 = (0.405e3 / 0.16e2)*_t1;
  const double _t140 = _t139*_t99;
  const double _t141 = _t101*_t139;
  const double _t142 = (0.5e1 / 0.3e1)*_t83;
  const double _t143 = (0.81e2 / 0.16e2)*_t115;
  const double _t144 = (0.27e2 / 0.32e2)*_t79;
#endif

  const double f = _t12*_t17;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = _t10*_t20;
  out[1] = df_dt1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt12 = 0;
  out[2] = d2f_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt13 = 0;
  out[3] = d3f_dt13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt0 = _t20*_t3;
  out[4] = df_dt0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt0_dt1 = 0;
  out[5] = d2f_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt0_dt12 = 0;
  out[6] = d3f_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt02 = 0;
  out[7] = d2f_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt02_dt1 = 0;
  out[8] = d3f_dt02_dt1;
  const double d3f_dt03 = 0;
  out[9] = d3f_dt03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs12 = -_hc0[1]*_t21;
  out[10] = df_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12_dt1 = 0;
  out[11] = d2f_dxs12_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dt12 = 0;
  out[12] = d3f_dxs12_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12_dt0 = 0;
  out[13] = d2f_dxs12_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dt0_dt1 = 0;
  out[14] = d3f_dxs12_dt0_dt1;
  const double d3f_dxs12_dt02 = 0;
  out[15] = d3f_dxs12_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs122 = 0;
  out[16] = d2f_dxs122;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs122_dt1 = 0;
  out[17] = d3f_dxs122_dt1;
  const double d3f_dxs122_dt0 = 0;
  out[18] = d3f_dxs122_dt0;
  const double d3f_dxs123 = 0;
  out[19] = d3f_dxs123;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs02 = -_hc0[4]*_t21;
  out[20] = df_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02_dt1 = 0;
  out[21] = d2f_dxs02_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dt12 = 0;
  out[22] = d3f_dxs02_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02_dt0 = 0;
  out[23] = d2f_dxs02_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dt0_dt1 = 0;
  out[24] = d3f_dxs02_dt0_dt1;
  const double d3f_dxs02_dt02 = 0;
  out[25] = d3f_dxs02_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02_dxs12 = 0;
  out[26] = d2f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs12_dt1 = 0;
  out[27] = d3f_dxs02_dxs12_dt1;
  const double d3f_dxs02_dxs12_dt0 = 0;
  out[28] = d3f_dxs02_dxs12_dt0;
  const double d3f_dxs02_dxs122 = 0;
  out[29] = d3f_dxs02_dxs122;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs022 = 0;
  out[30] = d2f_dxs022;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs022_dt1 = 0;
  out[31] = d3f_dxs022_dt1;
  const double d3f_dxs022_dt0 = 0;
  out[32] = d3f_dxs022_dt0;
  const double d3f_dxs022_dxs12 = 0;
  out[33] = d3f_dxs022_dxs12;
  const double d3f_dxs023 = 0;
  out[34] = d3f_dxs023;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt2 = -_hc0[10]*_t21;
  out[35] = df_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dt1 = 0;
  out[36] = d2f_dxt2_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dt12 = 0;
  out[37] = d3f_dxt2_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dt0 = 0;
  out[38] = d2f_dxt2_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dt0_dt1 = 0;
  out[39] = d3f_dxt2_dt0_dt1;
  const double d3f_dxt2_dt02 = 0;
  out[40] = d3f_dxt2_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dxs12 = 0;
  out[41] = d2f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs12_dt1 = 0;
  out[42] = d3f_dxt2_dxs12_dt1;
  const double d3f_dxt2_dxs12_dt0 = 0;
  out[43] = d3f_dxt2_dxs12_dt0;
  const double d3f_dxt2_dxs122 = 0;
  out[44] = d3f_dxt2_dxs122;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2_dxs02 = 0;
  out[45] = d2f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs02_dt1 = 0;
  out[46] = d3f_dxt2_dxs02_dt1;
  const double d3f_dxt2_dxs02_dt0 = 0;
  out[47] = d3f_dxt2_dxs02_dt0;
  const double d3f_dxt2_dxs02_dxs12 = 0;
  out[48] = d3f_dxt2_dxs02_dxs12;
  const double d3f_dxt2_dxs022 = 0;
  out[49] = d3f_dxt2_dxs022;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt22 = 0;
  out[50] = d2f_dxt22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt22_dt1 = 0;
  out[51] = d3f_dxt22_dt1;
  const double d3f_dxt22_dt0 = 0;
  out[52] = d3f_dxt22_dt0;
  const double d3f_dxt22_dxs12 = 0;
  out[53] = d3f_dxt22_dxs12;
  const double d3f_dxt22_dxs02 = 0;
  out[54] = d3f_dxt22_dxs02;
  const double d3f_dxt23 = 0;
  out[55] = d3f_dxt23;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t17*_t27 + _t31*_t33;
  out[56] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt1 = _t10*_t36 - _t25*_t34;
  out[57] = d2f_dz_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt12 = 0;
  out[58] = d3f_dz_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt0 = _t29*_t34 + _t3*_t36;
  out[59] = d2f_dz_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt0_dt1 = 0;
  out[60] = d3f_dz_dt0_dt1;
  const double d3f_dz_dt02 = 0;
  out[61] = d3f_dz_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs12 = -_hc0[1]*_t38 - _hc0[21]*_t21;
  out[62] = d2f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12_dt1 = 0;
  out[63] = d3f_dz_dxs12_dt1;
  const double d3f_dz_dxs12_dt0 = 0;
  out[64] = d3f_dz_dxs12_dt0;
  const double d3f_dz_dxs122 = 0;
  out[65] = d3f_dz_dxs122;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs02 = -_hc0[23]*_t21 - _hc0[4]*_t38;
  out[66] = d2f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02_dt1 = 0;
  out[67] = d3f_dz_dxs02_dt1;
  const double d3f_dz_dxs02_dt0 = 0;
  out[68] = d3f_dz_dxs02_dt0;
  const double d3f_dz_dxs02_dxs12 = 0;
  out[69] = d3f_dz_dxs02_dxs12;
  const double d3f_dz_dxs022 = 0;
  out[70] = d3f_dz_dxs022;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt2 = -_hc0[10]*_t38;
  out[71] = d2f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2_dt1 = 0;
  out[72] = d3f_dz_dxt2_dt1;
  const double d3f_dz_dxt2_dt0 = 0;
  out[73] = d3f_dz_dxt2_dt0;
  const double d3f_dz_dxt2_dxs12 = 0;
  out[74] = d3f_dz_dxt2_dxs12;
  const double d3f_dz_dxt2_dxs02 = 0;
  out[75] = d3f_dz_dxt2_dxs02;
  const double d3f_dz_dxt22 = 0;
  out[76] = d3f_dz_dxt22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t17*_t44 + _t27*_t47 + _t33*_t46 + _t33*_t52;
  out[77] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt1 = _t10*_t54 + _t42*_t53 + _t52*_t57 + _t56*((0.15e2 / 0.512e3)*_t22*_t3*_t4*_t5 - 0.15e2 / 0.512e3*_t25*_t6);
  out[78] = d3f_dz2_dt1;
  const double d3f_dz2_dt0 = (0.5e1 / 0.16e2)*_t29*_t58 + _t3*_t54 + _t40*_t53 + _t52*_t59;
  out[79] = d3f_dz2_dt0;
  const double d3f_dz2_dxs12 = -_hc0[1]*_t61 - _hc0[1]*_t64 - _hc0[21]*_t62 - _hc0[31]*_t21;
  out[80] = d3f_dz2_dxs12;
  const double d3f_dz2_dxs02 = -_hc0[23]*_t62 - _hc0[32]*_t21 - _hc0[4]*_t61 - _hc0[4]*_t64;
  out[81] = d3f_dz2_dxs02;
  const double d3f_dz2_dxt2 = -_hc0[10]*_t61 - _hc0[10]*_t64;
  out[82] = d3f_dz2_dxt2;
  const double d3f_dz3 = _t17*(-0.1e1 / 0.4e1*_hc0[34] + (0.5e1 / 0.48e2)*_t3*_t4*_t5*_t65*t0 - _t67*t1) + _t30*_t72 + _t30*_t78 + (0.5e1 / 0.3e1)*_t37*_t44 + _t45*_t74 + _t60*_t69 + _t63*_t69 + _t68*(-_t3*_t65*_t66 + _t67);
  out[83] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t83 + _t68*_t84;
  out[84] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt1 = _t57*_t87 - _t85*_t86;
  out[85] = d2f_drs_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt12 = 0;
  out[86] = d3f_drs_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt0 = _t59*_t87 - _t86*_t88;
  out[87] = d2f_drs_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt0_dt1 = 0;
  out[88] = d3f_drs_dt0_dt1;
  const double d3f_drs_dt02 = 0;
  out[89] = d3f_drs_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs12 = -_hc0[1]*_t90 - _hc0[36]*_t21;
  out[90] = d2f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12_dt1 = 0;
  out[91] = d3f_drs_dxs12_dt1;
  const double d3f_drs_dxs12_dt0 = 0;
  out[92] = d3f_drs_dxs12_dt0;
  const double d3f_drs_dxs122 = 0;
  out[93] = d3f_drs_dxs122;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs02 = -_hc0[38]*_t21 - _hc0[4]*_t90;
  out[94] = d2f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02_dt1 = 0;
  out[95] = d3f_drs_dxs02_dt1;
  const double d3f_drs_dxs02_dt0 = 0;
  out[96] = d3f_drs_dxs02_dt0;
  const double d3f_drs_dxs02_dxs12 = 0;
  out[97] = d3f_drs_dxs02_dxs12;
  const double d3f_drs_dxs022 = 0;
  out[98] = d3f_drs_dxs022;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt2 = -_hc0[10]*_t90 - _hc0[41]*_t21;
  out[99] = d2f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2_dt1 = 0;
  out[100] = d3f_drs_dxt2_dt1;
  const double d3f_drs_dxt2_dt0 = 0;
  out[101] = d3f_drs_dxt2_dt0;
  const double d3f_drs_dxt2_dxs12 = 0;
  out[102] = d3f_drs_dxt2_dxs12;
  const double d3f_drs_dxt2_dxs02 = 0;
  out[103] = d3f_drs_dxt2_dxs02;
  const double d3f_drs_dxt22 = 0;
  out[104] = d3f_drs_dxt22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t17*_t93 + _t27*_t94 + _t33*_t97 + _t37*_t95 + _t68*_t96;
  out[105] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt1 = -_t10*_t102 + _t103*_t57 + _t25*_t98 + _t56*(-_t100*_t101 - _t100*_t99) + _t57*_t97;
  out[106] = d3f_drs_dz_dt1;
  const double d3f_drs_dz_dt0 = -_t102*_t3 + _t103*_t59 + (0.5e1 / 0.32e2)*_t104*_t29 - _t29*_t98 + _t59*_t97;
  out[107] = d3f_drs_dz_dt0;
  const double d3f_drs_dz_dxs12 = -_hc0[1]*_t106 - _hc0[1]*_t108 - _hc0[21]*_t90 - _hc0[36]*_t38 - _hc0[46]*_t21;
  out[108] = d3f_drs_dz_dxs12;
  const double d3f_drs_dz_dxs02 = -_hc0[23]*_t90 - _hc0[38]*_t38 - _hc0[4]*_t106 - _hc0[4]*_t108 - _hc0[47]*_t21;
  out[109] = d3f_drs_dz_dxs02;
  const double d3f_drs_dz_dxt2 = -_hc0[10]*_t106 - _hc0[10]*_t108 - _hc0[41]*_t38;
  out[110] = d3f_drs_dz_dxt2;
  const double d3f_drs_dz2 = _t112*_t27 + _t114*_t27 + _t17*(-0.1e1 / 0.4e1*_hc0[49] - _t110*t0 - _t111*t1) + _t44*_t94 + _t47*_t93 + _t60*_t95 + _t63*_t95 + _t68*(_t110 + _t111) + _t72*_t84 + _t74*_t96 + _t78*_t84;
  out[111] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t119*_t17 + _t120*_t68 + _t121*_t83 + _t124*_t71;
  out[112] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt1 = -_t10*_t127 + _t125*_t85 + _t126*_t57 + _t128*_t57;
  out[113] = d3f_drs2_dt1;
  const double d3f_drs2_dt0 = _t125*_t88 + _t126*_t59 - _t127*_t3 + _t128*_t59;
  out[114] = d3f_drs2_dt0;
  const double d3f_drs2_dxs12 = -_hc0[1]*_t130 - _hc0[1]*_t132 - _hc0[36]*_t131 - _hc0[51]*_t21;
  out[115] = d3f_drs2_dxs12;
  const double d3f_drs2_dxs02 = -_hc0[38]*_t131 - _hc0[4]*_t130 - _hc0[4]*_t132 - _hc0[52]*_t21;
  out[116] = d3f_drs2_dxs02;
  const double d3f_drs2_dxt2 = -_hc0[10]*_t130 - _hc0[10]*_t132 - _hc0[41]*_t131 - _hc0[53]*_t21;
  out[117] = d3f_drs2_dxt2;
  const double d3f_drs2_dz = _t112*_t83 + _t114*_t83 + (0.5e1 / 0.9e1)*_t119*_t37 + _t120*_t33*_t51 + _t121*_t93 + _t123*_t71*_t96 + _t124*_t77 + _t129*_t135 + _t135*_t137 + _t138*((0.3e1 / 0.2e1)*_t22*_t3*_t4*_t5*_t79 - 0.3e1 / 0.2e1*_t25*_t91) + _t17*(-0.1e1 / 0.4e1*_hc0[54] + (0.27e2 / 0.4e1)*_t115*_t22*_t3*_t4*_t5*t0 - _t134*t1) + _t68*(-_t133*_t29 + _t134);
  out[118] = d3f_drs2_dz;
  const double d3f_drs3 = (0.5e1 / 0.3e1)*_t119*_t89 + (0.10e2 / 0.9e1)*_t120*_t136*_t32 + _t124*_t76*(_t101*_t144 + _t144*_t99) + _t129*_t142 + _t137*_t142 + _t138*(-_t101*_t143 - _t143*_t99) + _t17*(-0.1e1 / 0.4e1*_hc0[55] - _t140*t0 - _t141*t1) + _t68*(_t140 + _t141);
  out[119] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void mscan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double u0, double u1, double t0, double t1, double *out) {

  const double _t1 = (xt * xt);
  const double _t2 = (xs0 * xs0);
  const double _t3 = (xs1 * xs1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t89 = 4.6959999999999997*_t3;
  const double _t91 = 0.4e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = 14.087999999999999*xs1;
  const double _t128 = 0.12e2*xs1;
  const double _t130 = (xs1 * xs1 * xs1);
  const double _t131 = 9.3919999999999995*_t130;
  const double _t135 = 0.8e1*_t130;
  const double _t205 = 9.3919999999999995*_t3;
  const double _t270 = 14.087999999999999*xs0;
  const double _t272 = 0.12e2*xs0;
  const double _t274 = (xs0 * xs0 * xs0);
  const double _t275 = 9.3919999999999995*_t274;
  const double _t278 = 0.8e1*_t274;
  const double _t379 = xs0*xt;
  const double _t442 = (xt * xt * xt);
#endif
  double _hc0[120];
  mscan_alpha(p, rs, z, _t1, _t2, _t3, t0, t1, _hc0);
  double _hc1[4];
  scan_f_alpha(p, _hc0[0], _hc1);
  double _hc2[10];
  scan_y(p, xt, _hc0[0], _hc2);
  double _hc3[4];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[4];
  scan_gx(p, xt, _hc4);
  const double _t4 = 0.1e1 - _hc1[0];
  const double _t5 = 1.1739999999999999*_hc1[0] + _hc3[0]*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc0[1]*_hc1[1];
  const double _t7 = _hc3[1]*_t4;
  const double _t8 = _hc2[1]*_t7;
  const double _t9 = _hc0[1]*_t8 - _hc3[0]*_t6 + 1.1739999999999999*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = ((_hc0[1]) * (_hc0[1]));
  const double _t11 = _hc1[2]*_t10;
  const double _t12 = 0.2e1*_hc2[1];
  const double _t13 = _hc1[1]*_hc3[1];
  const double _t14 = _t10*_t13;
  const double _t15 = _hc2[2]*_t7;
  const double _t16 = ((_hc2[1]) * (_hc2[1]));
  const double _t17 = _hc3[2]*_t4;
  const double _t18 = _t16*_t17;
  const double _t19 = -_hc3[0]*_t11 + _t10*_t15 + _t10*_t18 + 1.1739999999999999*_t11 - _t12*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t21 = 0.3e1*_t20;
  const double _t22 = _hc2[2]*_t13;
  const double _t23 = _hc1[2]*_hc3[1];
  const double _t24 = _hc3[2]*_t16;
  const double _t25 = _hc1[1]*_t24;
  const double _t26 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = _hc0[4]*_hc1[1];
  const double _t28 = _hc0[4]*_t8 - _hc3[0]*_t27 + 1.1739999999999999*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = 1.1739999999999999*_hc0[4];
  const double _t30 = _hc0[1]*_hc1[2];
  const double _t31 = _hc0[4]*_hc3[0];
  const double _t32 = _hc3[1]*_t6;
  const double _t33 = _hc0[4]*_t12;
  const double _t34 = _hc0[1]*_hc0[4];
  const double _t35 = _t15*_t34 + _t18*_t34 + _t29*_t30 - _t30*_t31 - _t32*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc1[3]*_t10;
  const double _t37 = 0.3e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc3[1]*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc2[2]*_t38;
  const double _t40 = 0.3e1*_hc3[1];
  const double _t41 = _hc2[1]*_t40;
  const double _t42 = _t11*_t41;
  const double _t43 = _t24*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = ((_hc0[4]) * (_hc0[4]));
  const double _t45 = _hc1[2]*_t44;
  const double _t46 = _t12*_t13;
  const double _t47 = -_hc3[0]*_t45 + _t15*_t44 + _t18*_t44 - _t44*_t46 + 1.1739999999999999*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc1[3]*_t44;
  const double _t49 = 0.3e1*_t44;
  const double _t50 = _hc2[2]*_t32;
  const double _t51 = _hc0[1]*_hc2[1]*_t40;
  const double _t52 = _t24*_t49;
  const double _t53 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]));
  const double _t54 = 0.3e1*_t53;
  const double _t55 = _hc2[1]*_t23;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = 2.3479999999999999*_hc1[1];
  const double _t57 = _hc0[10]*_t56;
  const double _t58 = _hc1[1]*_hc3[0];
  const double _t59 = 0.2e1*_hc0[10];
  const double _t60 = _t58*_t59;
  const double _t61 = _t59*xs1;
  const double _t62 = _t57*xs1 - _t60*xs1 + _t61*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = 2.3479999999999999*_hc0[10];
  const double _t64 = _t30*_t63;
  const double _t65 = _hc3[0]*_t30;
  const double _t66 = 0.4e1*_hc2[1];
  const double _t67 = _hc0[10]*xs1;
  const double _t68 = _t66*_t67;
  const double _t69 = _hc0[1]*_t61;
  const double _t70 = _t15*_t69 + _t18*_t69 - _t32*_t68 - _t61*_t65 + _t64*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _hc3[0]*_t61;
  const double _t72 = 0.6e1*_t67;
  const double _t73 = _hc2[2]*_t14;
  const double _t74 = 0.6e1*_hc2[1];
  const double _t75 = _hc3[1]*_t74;
  const double _t76 = _t67*_t75;
  const double _t77 = _t25*_t72;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = _hc0[4]*_hc1[2];
  const double _t79 = _t63*_t78;
  const double _t80 = _hc1[2]*_t31;
  const double _t81 = _hc0[4]*_t61;
  const double _t82 = _t15*_t81 + _t18*_t81 - _t38*_t68 - _t61*_t80 + _t79*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _hc0[1]*_hc1[3];
  const double _t84 = _t31*_t83;
  const double _t85 = _hc0[4]*_t72;
  const double _t86 = _hc0[4]*_t30;
  const double _t87 = _t24*_t6;
  const double _t88 = _t22*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t90 = _hc0[16]*_hc1[1];
  const double _t92 = _hc0[16]*_t91;
  const double _t93 = ((_hc0[10]) * (_hc0[10]));
  const double _t94 = _hc1[2]*_t93;
  const double _t95 = _hc3[0]*_t94;
  const double _t96 = 0.8e1*_hc2[1];
  const double _t97 = _t3*_t96;
  const double _t98 = _t13*_t93;
  const double _t99 = _t91*_t93;
  const double _t100 = _t15*_t99 + _t18*_t99 + _t57 - _t58*_t92 + _t59*_t8 - _t60 + _t8*_t92 + _t89*_t90 + _t89*_t94 - _t91*_t95 - _t97*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = _hc0[10]*_t66;
  const double _t102 = _hc0[16]*_t89;
  const double _t103 = _t89*_t93;
  const double _t104 = _hc0[16]*_t97;
  const double _t105 = _hc0[1]*_t59;
  const double _t106 = _hc3[0]*_t99;
  const double _t107 = _t3*_t93;
  const double _t108 = 0.12e2*_t107;
  const double _t109 = 0.12e2*_hc2[1];
  const double _t110 = _hc3[1]*_t109;
  const double _t111 = _t110*_t30;
  const double _t112 = _t108*_t24;
  const double _t113 = _hc0[1]*_t92;
  const double _t114 = _hc2[3]*_t7;
  const double _t115 = _hc0[1]*_t99;
  const double _t116 = _hc2[2]*_t109*_t17;
  const double _t117 = _t107*_t116;
  const double _t118 = _hc3[3]*_t4;
  const double _t119 = _t118*_t26;
  const double _t120 = _hc0[4]*_hc1[3];
  const double _t121 = _hc0[4]*_t59;
  const double _t122 = _hc1[3]*_t31;
  const double _t123 = _t3*_t94;
  const double _t124 = _t110*_t123;
  const double _t125 = _hc0[4]*_t92;
  const double _t126 = _hc0[4]*_t99;
  const double _t129 = _hc0[16]*_t128;
  const double _t132 = _hc0[10]*_hc1[2];
  const double _t133 = _hc0[16]*_t130;
  const double _t134 = _t132*_t133;
  const double _t136 = _hc0[19]*_t135;
  const double _t137 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]));
  const double _t138 = _hc1[3]*_t137;
  const double _t139 = 0.24e2*_hc3[0];
  const double _t140 = 0.24e2*_hc2[1];
  const double _t141 = _hc0[10]*_hc2[1];
  const double _t142 = _hc3[1]*_t90;
  const double _t143 = 0.24e2*_t22;
  const double _t144 = _t130*_t137;
  const double _t145 = 0.24e2*_t144;
  const double _t146 = _t128*_t93;
  const double _t147 = _hc0[10]*_t15;
  const double _t148 = 0.24e2*_t133;
  const double _t149 = _t135*_t137;
  const double _t150 = _hc0[10]*_t18;
  const double _t151 = _hc2[1]*_t17;
  const double _t152 = _hc2[2]*_t151;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t153 = _hc0[20]*_t56;
  const double _t154 = 0.2e1*_hc0[20];
  const double _t155 = _t154*_t58;
  const double _t156 = _t154*xs0;
  const double _t157 = _t153*xs0 - _t155*xs0 + _t156*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t158 = 2.3479999999999999*_hc0[20];
  const double _t159 = _t158*_t30;
  const double _t160 = _hc0[20]*xs0;
  const double _t161 = _t160*_t66;
  const double _t162 = _hc0[1]*_t156;
  const double _t163 = _t15*_t162 - _t156*_t65 + _t159*xs0 - _t161*_t32 + _t162*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t164 = _hc3[0]*_t156;
  const double _t165 = 0.6e1*_t160;
  const double _t166 = _t160*_t75;
  const double _t167 = _t165*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t168 = _t158*_t78;
  const double _t169 = _hc0[4]*_t156;
  const double _t170 = _t15*_t169 - _t156*_t80 - _t161*_t38 + _t168*xs0 + _t169*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t171 = _hc0[4]*_t165;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t172 = 4.6959999999999997*_hc1[1];
  const double _t173 = _hc0[26]*xs0;
  const double _t174 = _t172*_t173;
  const double _t175 = 4.6959999999999997*_t67;
  const double _t176 = _hc1[2]*_t160;
  const double _t177 = 0.4e1*_t58;
  const double _t178 = _t173*_t177;
  const double _t179 = 0.4e1*_hc3[0];
  const double _t180 = _t179*_t67;
  const double _t181 = _t13*_t96;
  const double _t182 = _t160*_t67;
  const double _t183 = _t173*xs1;
  const double _t184 = 0.4e1*_t8;
  const double _t185 = 0.4e1*_t67;
  const double _t186 = _t160*_t185;
  const double _t187 = _t15*_t186 + _t174*xs1 + _t175*_t176 - _t176*_t180 - _t178*xs1 + _t18*_t186 - _t181*_t182 + _t183*_t184;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = _t160*_t175;
  const double _t189 = 0.4e1*_t183;
  const double _t190 = _t160*_t179;
  const double _t191 = _t67*_t83;
  const double _t192 = _t183*_t96;
  const double _t193 = 0.12e2*_t182;
  const double _t194 = _hc0[1]*_t189;
  const double _t195 = _hc0[1]*_t186;
  const double _t196 = _t116*_t182;
  const double _t197 = _t110*_t78;
  const double _t198 = _t24*_t27;
  const double _t199 = _hc0[4]*_t189;
  const double _t200 = _hc0[4]*_t186;
  const double _t201 = 9.3919999999999995*_hc1[1];
  const double _t202 = _hc0[29]*xs0;
  const double _t203 = _t160*_t181;
  const double _t204 = _t132*_t3;
  const double _t206 = 0.8e1*_t58;
  const double _t207 = _t206*_t3;
  const double _t208 = 0.16e2*_hc3[0];
  const double _t209 = _hc0[16]*_t3;
  const double _t210 = 0.8e1*_hc3[0];
  const double _t211 = _t176*_t210;
  const double _t212 = 9.3919999999999995*_hc1[3];
  const double _t213 = _t173*_t3;
  const double _t214 = 0.32e2*_t13;
  const double _t215 = _hc2[1]*_t3;
  const double _t216 = 0.4e1*_t160;
  const double _t217 = _hc1[3]*_t210;
  const double _t218 = _t160*_t217;
  const double _t219 = _t107*_t160;
  const double _t220 = _hc3[1]*_t140;
  const double _t221 = 0.8e1*_t8;
  const double _t222 = 0.16e2*_t213;
  const double _t223 = 0.24e2*_t25;
  const double _t224 = 0.8e1*_t15;
  const double _t225 = _t160*_t209;
  const double _t226 = 0.8e1*_t219;
  const double _t227 = 0.8e1*_t18;
  const double _t228 = 0.24e2*_t152;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t229 = _hc0[30]*_t2;
  const double _t230 = ((_hc0[20]) * (_hc0[20]));
  const double _t231 = _hc1[2]*_t230;
  const double _t232 = _t2*_t231;
  const double _t233 = _t2*_t230;
  const double _t234 = 0.4e1*_t233;
  const double _t235 = _t15*_t234 + _t153 + _t154*_t8 - _t155 + _t172*_t229 - _t177*_t229 - _t179*_t232 + _t18*_t234 - _t181*_t233 + _t184*_t229 + 4.6959999999999997*_t232;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t236 = _hc0[20]*_t66;
  const double _t237 = 4.6959999999999997*_t229;
  const double _t238 = 0.4e1*_t229;
  const double _t239 = 4.6959999999999997*_t233;
  const double _t240 = _t229*_t96;
  const double _t241 = _hc0[1]*_t154;
  const double _t242 = _t179*_t83;
  const double _t243 = 0.12e2*_t233;
  const double _t244 = _t24*_t243;
  const double _t245 = _hc0[1]*_t238;
  const double _t246 = _hc0[1]*_t234;
  const double _t247 = _t116*_t233;
  const double _t248 = _hc0[4]*_t154;
  const double _t249 = _hc0[4]*_t238;
  const double _t250 = _hc0[4]*_t234;
  const double _t251 = _t172*xs1;
  const double _t252 = _hc0[20]*_hc1[2];
  const double _t253 = _hc0[26]*xs1;
  const double _t254 = _hc0[33]*xs1;
  const double _t255 = _t181*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t256 = _hc1[2]*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t257 = _t2*_t252;
  const double _t258 = _t2*_t254;
  const double _t259 = _t210*_t229;
  const double _t260 = 0.16e2*_t13;
  const double _t261 = _hc2[1]*_t260;
  const double _t262 = _t229*_t67;
  const double _t263 = _hc0[20]*_t2;
  const double _t264 = _t253*_t263;
  const double _t265 = _hc0[20]*_t185;
  const double _t266 = _t217*_t233;
  const double _t267 = _t233*_t67;
  const double _t268 = 0.16e2*_t264;
  const double _t269 = 0.8e1*_t267;
  const double _t271 = _hc0[30]*_hc1[1];
  const double _t273 = _hc0[30]*_t272;
  const double _t276 = _hc0[30]*_t274;
  const double _t277 = _t252*_t276;
  const double _t279 = _hc0[34]*_t278;
  const double _t280 = ((_hc0[20]) * (_hc0[20]) * (_hc0[20]));
  const double _t281 = _hc1[3]*_t280;
  const double _t282 = _hc2[1]*_hc3[1];
  const double _t283 = _t274*_t280;
  const double _t284 = 0.24e2*_t283;
  const double _t285 = _t230*_t272;
  const double _t286 = 0.24e2*_hc0[20]*_t276;
  const double _t287 = _t278*_t280;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t288 = _hc0[35]*_t56;
  const double _t289 = 0.2e1*_hc0[35];
  const double _t290 = _t289*xt;
  const double _t291 = _hc2[1]*_t289;
  const double _t292 = _t291*xt;
  const double _t293 = _hc2[4] + _t292;
  const double _t294 = _t288*xt - _t290*_t58 + _t293*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t295 = _hc3[1]*_t293;
  const double _t296 = _hc0[1]*_hc2[5];
  const double _t297 = _hc2[2]*_t289;
  const double _t298 = _t297*xt;
  const double _t299 = _hc0[1]*_t298 + _t296;
  const double _t300 = 2.3479999999999999*_hc0[1]*_hc0[35]*_hc1[2]*xt + _hc0[1]*_hc2[1]*_hc3[2]*_t293*_t4 + _hc3[1]*_t299*_t4 - _t290*_t65 - _t292*_t32 - _t295*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t301 = _hc3[0]*_t290;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t302 = 0.4e1*_hc0[35];
  const double _t303 = _hc2[1]*_t302;
  const double _t304 = _t303*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t305 = _hc3[1]*_t304;
  const double _t306 = _t25*_t290;
  const double _t307 = _hc1[1]*_hc3[2];
  const double _t308 = _t12*_t307;
  const double _t309 = _hc2[3]*_t290;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t310 = _hc0[4]*_hc2[5];
  const double _t311 = _hc0[4]*_t298;
  const double _t312 = _t310 + _t311;
  const double _t313 = 2.3479999999999999*_hc0[35]*_hc0[4]*_hc1[2]*xt + _hc0[4]*_hc2[1]*_hc3[2]*_t293*_t4 + _hc3[1]*_t312*_t4 - _t27*_t295 - _t290*_t80 - _t292*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t314 = _t290*_t87;
  const double _t315 = _t295*_t30;
  const double _t316 = _hc3[2]*_t293;
  const double _t317 = _t316*_t6;
  const double _t318 = _hc0[1]*_hc2[6];
  const double _t319 = _t293*_t308;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t320 = _hc0[41]*xt;
  const double _t321 = _t177*_t320;
  const double _t322 = _t302*xt;
  const double _t323 = _hc3[0]*_t322;
  const double _t324 = _t13*_t304;
  const double _t325 = _hc1[1]*_t295;
  const double _t326 = 0.2e1*_hc2[5];
  const double _t327 = _hc0[10]*_t326;
  const double _t328 = _t320*_t66;
  const double _t329 = _t328*xs1;
  const double _t330 = _hc2[2]*_t322;
  const double _t331 = _t330*_t67;
  const double _t332 = _t327*xs1 + _t329 + _t331;
  const double _t333 = 4.6959999999999997*_hc0[10]*_hc0[35]*_hc1[2]*xs1*xt + 0.2e1*_hc0[10]*_hc2[1]*_hc3[2]*_t293*_t4*xs1 + 4.6959999999999997*_hc0[41]*_hc1[1]*xs1*xt + _hc3[1]*_t332*_t4 - _t256*_t323 - _t321*xs1 - _t324*_t67 - _t325*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t334 = _t320*xs1;
  const double _t335 = 0.4e1*_t334;
  const double _t336 = _hc0[35]*xt;
  const double _t337 = _t336*_t67;
  const double _t338 = _hc3[1]*_t96;
  const double _t339 = _t337*_t338;
  const double _t340 = _t322*_t67;
  const double _t341 = _t13*_t61;
  const double _t342 = 0.4e1*_hc2[2];
  const double _t343 = _t334*_t342;
  const double _t344 = _hc2[3]*_t340;
  const double _t345 = _t295*_t78;
  const double _t346 = _t27*_t316;
  const double _t347 = _hc0[4]*_hc2[6];
  const double _t348 = _hc0[44]*xt;
  const double _t349 = 0.16e2*_t320;
  const double _t350 = _hc1[2]*_t336;
  const double _t351 = _t210*_t350;
  const double _t352 = _hc0[10]*_t349;
  const double _t353 = 0.8e1*_t336;
  const double _t354 = _t107*_t353;
  const double _t355 = 0.16e2*_t336;
  const double _t356 = _t282*_t355;
  const double _t357 = _t295*_t91;
  const double _t358 = _t293*_t307;
  const double _t359 = _t13*_t332;
  const double _t360 = _hc2[2]*_t3;
  const double _t361 = _hc2[3]*_t353;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t362 = _hc0[45]*xt;
  const double _t363 = _t177*_t362;
  const double _t364 = _hc0[20]*_t326;
  const double _t365 = _t362*_t66;
  const double _t366 = _t365*xs0;
  const double _t367 = _t160*_t330;
  const double _t368 = _t364*xs0 + _t366 + _t367;
  const double _t369 = 4.6959999999999997*_hc0[20]*_hc0[35]*_hc1[2]*xs0*xt + 0.2e1*_hc0[20]*_hc2[1]*_hc3[2]*_t293*_t4*xs0 + 4.6959999999999997*_hc0[45]*_hc1[1]*xs0*xt + _hc3[1]*_t368*_t4 - _t156*_t325 - _t160*_t324 - _t176*_t323 - _t363*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t370 = _t362*xs0;
  const double _t371 = 0.4e1*_t370;
  const double _t372 = _t160*_t323;
  const double _t373 = _t160*_t336;
  const double _t374 = _t338*_t373;
  const double _t375 = _t160*_t322;
  const double _t376 = _t13*_t156;
  const double _t377 = _t342*_t370;
  const double _t378 = _hc2[3]*_t375;
  const double _t380 = _hc0[48]*_t379*xs1;
  const double _t381 = _t370*_t96;
  const double _t382 = _t334*_t96;
  const double _t383 = _t181*_t336;
  const double _t384 = _t182*_t353;
  const double _t385 = _t176*_t295;
  const double _t386 = _t358*_t96;
  const double _t387 = 0.4e1*_hc2[5];
  const double _t388 = _t387*xs1;
  const double _t389 = 0.4e1*_hc2[6];
  const double _t390 = 0.8e1*_hc2[2];
  const double _t391 = _hc2[2]*_t353;
  const double _t392 = _hc0[49]*_t2*xt;
  const double _t393 = 0.16e2*_t362;
  const double _t394 = _t263*_t393;
  const double _t395 = _t233*_t353;
  const double _t396 = _t13*_t368;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t397 = 0.2e1*_hc4[1];
  const double _t398 = _hc0[50]*_t1;
  const double _t399 = 0.4e1*_t398;
  const double _t400 = ((_hc0[35]) * (_hc0[35]));
  const double _t401 = _hc1[2]*_t400;
  const double _t402 = _t1*_t401;
  const double _t403 = (_t293 * _t293);
  const double _t404 = _hc0[35]*_t326;
  const double _t405 = _t398*_t66;
  const double _t406 = _hc2[5] + _t298;
  const double _t407 = _hc2[7] + _t290*_t406 + _t291 + _t404*xt + _t405;
  const double _t408 = _t17*_t403 + _t172*_t398 - _t179*_t402 + _t288 - _t289*_t58 - _t322*_t325 - _t399*_t58 + 4.6959999999999997*_t402 + _t407*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t409 = _t1*_t400;
  const double _t410 = _hc3[1]*_t66;
  const double _t411 = _t409*_t410;
  const double _t412 = _hc3[2]*_t403;
  const double _t413 = _t13*_t322;
  const double _t414 = _hc2[2]*_t399;
  const double _t415 = _hc0[1]*_t309 + _t318;
  const double _t416 = 0.4e1*_t409;
  const double _t417 = _hc0[4]*_t309 + _t347;
  const double _t418 = _hc0[41]*xs1;
  const double _t419 = _hc3[0]*_t302;
  const double _t420 = _t13*_t303;
  const double _t421 = _hc0[53]*xs1;
  const double _t422 = _t1*_t206;
  const double _t423 = 0.8e1*_t398;
  const double _t424 = _hc3[0]*_t423;
  const double _t425 = _hc0[35]*_hc1[2];
  const double _t426 = _t1*_t425;
  const double _t427 = _t208*_t426;
  const double _t428 = _hc2[1]*_t423;
  const double _t429 = _t13*_t428;
  const double _t430 = _t338*_t402;
  const double _t431 = 0.8e1*_t325;
  const double _t432 = _hc1[1]*_t412;
  const double _t433 = _hc2[2]*_t302;
  const double _t434 = _t1*_t96;
  const double _t435 = _hc2[2]*_t423;
  const double _t436 = 0.4e1*_t406;
  const double _t437 = _hc2[6]*_t61 + _t343 + _t344;
  const double _t438 = _hc0[45]*xs0;
  const double _t439 = _hc0[54]*xs0;
  const double _t440 = _hc2[6]*_t156 + _t377 + _t378;
  const double _t441 = _hc0[50]*xt;
  const double _t443 = _hc0[55]*_t442;
  const double _t444 = ((_hc0[35]) * (_hc0[35]) * (_hc0[35]));
  const double _t445 = 0.6e1*_t336;
  const double _t446 = _t302*_t406;
  const double _t447 = _t446*xt;
  const double _t448 = _hc2[6]*_t290 + _hc2[8];
  const double _t449 = _hc2[6] + _t309;
  const double _t450 = _t290*_t449 + _t297 + _t414 + _t448;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t451 = _hc0[56]*_hc1[1];
  const double _t452 = _hc0[56]*_t8 - _hc3[0]*_t451 + 1.1739999999999999*_t451;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t453 = _hc0[57]*_hc1[1];
  const double _t454 = _hc0[56]*_t30;
  const double _t455 = _hc0[56]*_t12;
  const double _t456 = _hc0[1]*_hc0[56];
  const double _t457 = _hc0[57]*_t8 - _hc3[0]*_t453 - _hc3[0]*_t454 + _t15*_t456 + _t18*_t456 - _t32*_t455 + 1.1739999999999999*_t453 + 1.1739999999999999*_t454;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t458 = 2.3479999999999999*_hc0[57];
  const double _t459 = 0.2e1*_hc0[57];
  const double _t460 = _hc0[56]*_t36;
  const double _t461 = _hc0[57]*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t462 = _hc3[1]*_t451;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t463 = _hc2[2]*_t462;
  const double _t464 = _hc0[1]*_t459;
  const double _t465 = _hc0[56]*_t10;
  const double _t466 = 0.3e1*_t152;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t467 = _hc0[59]*_hc1[1];
  const double _t468 = _hc0[56]*_hc1[2];
  const double _t469 = _hc0[4]*_hc0[56];
  const double _t470 = _hc0[59]*_t8 - _hc3[0]*_t467 + _t15*_t469 + _t18*_t469 + _t29*_t468 - _t31*_t468 - _t38*_t455 + 1.1739999999999999*_t467;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t471 = _hc0[59]*_t30;
  const double _t472 = _hc0[57]*_hc1[2];
  const double _t473 = _hc0[56]*_t83;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t474 = _t12*_t32;
  const double _t475 = _t12*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t476 = 0.3e1*_t469;
  const double _t477 = _hc0[4]*_t41;
  const double _t478 = _hc0[1]*_hc0[59];
  const double _t479 = _hc0[4]*_hc0[57];
  const double _t480 = _hc0[56]*_t34;
  const double _t481 = _hc0[56]*_t151;
  const double _t482 = 0.3e1*_hc2[2]*_t34;
  const double _t483 = 2.3479999999999999*_hc0[59];
  const double _t484 = 0.2e1*_hc0[59];
  const double _t485 = _hc0[56]*_t48;
  const double _t486 = _hc0[59]*_t66;
  const double _t487 = _t41*_t45;
  const double _t488 = _hc0[4]*_t484;
  const double _t489 = _hc0[56]*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t490 = _hc0[62]*_t56;
  const double _t491 = _t468*_t63;
  const double _t492 = 0.2e1*_t58;
  const double _t493 = _hc0[62]*_t492;
  const double _t494 = _hc3[0]*_t468;
  const double _t495 = _hc0[62]*xs1;
  const double _t496 = 0.2e1*_t8;
  const double _t497 = _hc0[56]*_t15;
  const double _t498 = _hc0[56]*_t18;
  const double _t499 = -_t462*_t68 + _t490*xs1 + _t491*xs1 - _t493*xs1 - _t494*_t61 + _t495*_t496 + _t497*_t61 + _t498*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t500 = 2.3479999999999999*_t30;
  const double _t501 = _t63*xs1;
  const double _t502 = 0.2e1*_t495;
  const double _t503 = _t495*_t66;
  const double _t504 = _hc3[1]*_t453;
  const double _t505 = _hc0[56]*_t72;
  const double _t506 = _hc0[1]*_t502;
  const double _t507 = _hc0[57]*_t61;
  const double _t508 = _t456*_t61;
  const double _t509 = _hc0[1]*_t151;
  const double _t510 = _hc2[2]*_t505;
  const double _t511 = _hc0[59]*_hc1[2];
  const double _t512 = 2.3479999999999999*_t78;
  const double _t513 = _hc0[56]*_t120;
  const double _t514 = _hc0[56]*_hc1[3];
  const double _t515 = _t31*_t514;
  const double _t516 = _hc3[1]*_t467;
  const double _t517 = _hc0[56]*_t78;
  const double _t518 = _hc0[59]*_t61;
  const double _t519 = _hc0[4]*_t502;
  const double _t520 = _t469*_t61;
  const double _t521 = _hc0[4]*_t151;
  const double _t522 = _hc1[1]*_t89;
  const double _t523 = _t132*_t205;
  const double _t524 = _t58*_t91;
  const double _t525 = _t204*_t210;
  const double _t526 = _hc0[62]*_t3;
  const double _t527 = _t141*_t260;
  const double _t528 = _hc0[56]*_t59;
  const double _t529 = _t8*_t91;
  const double _t530 = 0.8e1*_t526;
  const double _t531 = _hc0[56]*_t99;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t532 = _hc0[66]*_t56;
  const double _t533 = _t158*_t468;
  const double _t534 = _hc0[66]*_t492;
  const double _t535 = _hc0[66]*xs0;
  const double _t536 = -_t156*_t494 + _t156*_t497 + _t156*_t498 - _t161*_t462 + _t496*_t535 + _t532*xs0 + _t533*xs0 - _t534*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t537 = _t158*xs0;
  const double _t538 = 0.2e1*_t535;
  const double _t539 = _t535*_t66;
  const double _t540 = _hc0[56]*_t165;
  const double _t541 = _hc0[1]*_t538;
  const double _t542 = _hc0[57]*_t156;
  const double _t543 = _t156*_t456;
  const double _t544 = _hc2[2]*_t540;
  const double _t545 = _hc0[59]*_t156;
  const double _t546 = _hc0[4]*_t538;
  const double _t547 = _t156*_t469;
  const double _t548 = _t251*xs0;
  const double _t549 = _hc1[2]*_t175;
  const double _t550 = 4.6959999999999997*_t160;
  const double _t551 = _hc1[2]*_t495;
  const double _t552 = 4.6959999999999997*_t468;
  const double _t553 = _t177*xs1;
  const double _t554 = _t553*xs0;
  const double _t555 = _hc1[2]*_t180;
  const double _t556 = _t176*_t179;
  const double _t557 = _t179*_t468;
  const double _t558 = _t514*_t67;
  const double _t559 = _t462*_t96;
  const double _t560 = _t110*_t182;
  const double _t561 = _t184*xs0*xs1;
  const double _t562 = _t24*_t451;
  const double _t563 = _t185*_t535;
  const double _t564 = _t216*_t495;
  const double _t565 = _hc0[56]*_t186;
  const double _t566 = _t172*_t2;
  const double _t567 = 9.3919999999999995*_t257;
  const double _t568 = _t177*_t2;
  const double _t569 = _t210*_t257;
  const double _t570 = _hc0[66]*_t263;
  const double _t571 = _hc0[56]*_t154;
  const double _t572 = _t179*_t514;
  const double _t573 = _t110*_t232;
  const double _t574 = _t184*_t2;
  const double _t575 = 0.8e1*_t570;
  const double _t576 = _hc0[56]*_t234;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t577 = 2.3479999999999999*_hc0[35];
  const double _t578 = _hc0[71]*_t492;
  const double _t579 = _hc0[71]*xt;
  const double _t580 = _hc0[56]*_t7;
  const double _t581 = _t17*_t293;
  const double _t582 = _hc2[1]*_t581;
  const double _t583 = _hc0[56]*_t582 + _hc0[71]*_t56*xt - _t290*_t494 - _t292*_t462 - _t295*_t451 + _t406*_t580 + _t468*_t577*xt + _t496*_t579 - _t578*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t584 = 0.2e1*_t579;
  const double _t585 = _t579*_t66;
  const double _t586 = _hc0[56]*_t298;
  const double _t587 = _hc0[56]*_t406;
  const double _t588 = _t198*_t290;
  const double _t589 = _t553*xt;
  const double _t590 = _t406*_t462;
  const double _t591 = _t295*_t468;
  const double _t592 = _t316*_t451;
  const double _t593 = _t177*_t379;
  const double _t594 = _hc1[2]*_t323;
  const double _t595 = _t1*_t177;
  const double _t596 = _t210*_t426;
  const double _t597 = _hc0[35]*_t13*_t434;
  const double _t598 = _t402*_t410;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t599 = _hc0[77]*_hc1[1];
  const double _t600 = ((_hc0[56]) * (_hc0[56]));
  const double _t601 = _hc1[2]*_t600;
  const double _t602 = _hc0[77]*_t8 - _hc3[0]*_t599 - _hc3[0]*_t601 + _t15*_t600 + _t18*_t600 - _t46*_t600 + 1.1739999999999999*_t599 + 1.1739999999999999*_t601;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t603 = _hc0[78]*_hc1[1];
  const double _t604 = _hc0[77]*_t30;
  const double _t605 = _hc1[3]*_t600;
  const double _t606 = _hc0[1]*_t605;
  const double _t607 = 0.3e1*_t600;
  const double _t608 = _hc0[1]*_hc0[77];
  const double _t609 = _t24*_t607;
  const double _t610 = _hc0[56]*_t459;
  const double _t611 = _hc0[1]*_t600;
  const double _t612 = _hc2[2]*_t607;
  const double _t613 = _hc0[79]*_hc1[1];
  const double _t614 = _hc0[77]*_hc1[2];
  const double _t615 = _t41*_t601;
  const double _t616 = _hc0[4]*_hc0[77];
  const double _t617 = _hc0[56]*_t484;
  const double _t618 = _hc0[4]*_t600;
  const double _t619 = _t56*xs1;
  const double _t620 = _t492*xs1;
  const double _t621 = _hc3[1]*_t599;
  const double _t622 = _t22*_t600;
  const double _t623 = _t496*xs1;
  const double _t624 = _hc0[77]*_t61;
  const double _t625 = 0.4e1*_t495;
  const double _t626 = _t600*_t61;
  const double _t627 = _t152*_t72;
  const double _t628 = _t56*xs0;
  const double _t629 = _t492*xs0;
  const double _t630 = _t496*xs0;
  const double _t631 = _hc0[77]*_t156;
  const double _t632 = 0.4e1*_t535;
  const double _t633 = _t156*_t600;
  const double _t634 = _t152*_t165;
  const double _t635 = _t492*xt;
  const double _t636 = _t13*_t600;
  const double _t637 = 0.2e1*_t406;
  const double _t638 = _t326 + _t330;
  const double _t639 = _hc0[83]*_hc1[1];
  const double _t640 = _hc0[77]*_t468;
  const double _t641 = ((_hc0[56]) * (_hc0[56]) * (_hc0[56]));
  const double _t642 = _hc1[3]*_t641;
  const double _t643 = 0.3e1*_hc3[0];
  const double _t644 = 0.3e1*_t641;
  const double _t645 = 0.3e1*_hc0[77];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t646 = _hc0[84]*_hc1[1];
  const double _t647 = _hc0[84]*_t8 - _hc3[0]*_t646 + 1.1739999999999999*_t646;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t648 = _hc0[85]*_hc1[1];
  const double _t649 = _hc0[84]*_t30;
  const double _t650 = _hc0[1]*_hc0[84];
  const double _t651 = -_hc0[84]*_t474 + _hc0[85]*_t8 - _hc3[0]*_t648 - _hc3[0]*_t649 + _t15*_t650 + _t18*_t650 + 1.1739999999999999*_t648 + 1.1739999999999999*_t649;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t652 = 2.3479999999999999*_hc0[85];
  const double _t653 = 0.2e1*_hc0[85];
  const double _t654 = _hc0[84]*_t36;
  const double _t655 = _hc0[85]*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t656 = _hc3[1]*_t646;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t657 = _hc2[2]*_t656;
  const double _t658 = _hc0[1]*_t653;
  const double _t659 = _hc0[84]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t660 = _hc0[87]*_hc1[1];
  const double _t661 = _hc0[84]*_hc1[2];
  const double _t662 = _hc0[4]*_hc0[84];
  const double _t663 = -_hc0[84]*_t475 + _hc0[87]*_t8 - _hc3[0]*_t660 + _t15*_t662 + _t18*_t662 + _t29*_t661 - _t31*_t661 + 1.1739999999999999*_t660;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t664 = _hc0[87]*_t30;
  const double _t665 = _hc0[85]*_hc1[2];
  const double _t666 = _hc0[84]*_t83;
  const double _t667 = 0.3e1*_t662;
  const double _t668 = _hc0[1]*_hc0[87];
  const double _t669 = _hc0[4]*_hc0[85];
  const double _t670 = _hc0[84]*_t34;
  const double _t671 = _hc0[84]*_t151;
  const double _t672 = 2.3479999999999999*_hc0[87];
  const double _t673 = 0.2e1*_hc0[87];
  const double _t674 = _hc0[84]*_t48;
  const double _t675 = _hc0[87]*_t66;
  const double _t676 = _hc0[4]*_t673;
  const double _t677 = _hc0[84]*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t678 = _hc0[90]*_t56;
  const double _t679 = _t63*_t661;
  const double _t680 = _hc0[90]*_t492;
  const double _t681 = _hc3[0]*_t661;
  const double _t682 = _hc0[90]*xs1;
  const double _t683 = _hc0[84]*_t15;
  const double _t684 = _hc0[84]*_t18;
  const double _t685 = _t496*_t682 - _t61*_t681 + _t61*_t683 + _t61*_t684 - _t656*_t68 + _t678*xs1 + _t679*xs1 - _t680*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t686 = 0.2e1*_t682;
  const double _t687 = _hc0[84]*_hc3[0];
  const double _t688 = _t687*_t83;
  const double _t689 = _t66*_t682;
  const double _t690 = _hc3[1]*_t68;
  const double _t691 = _hc0[84]*_t72;
  const double _t692 = _hc0[1]*_t686;
  const double _t693 = _hc0[85]*_t61;
  const double _t694 = _t61*_t650;
  const double _t695 = _hc2[2]*_t691;
  const double _t696 = _hc0[87]*_hc1[2];
  const double _t697 = _hc0[84]*_t120;
  const double _t698 = _hc0[84]*_hc1[3];
  const double _t699 = _t31*_t698;
  const double _t700 = _hc0[84]*_t78;
  const double _t701 = _hc0[87]*_t61;
  const double _t702 = _hc0[4]*_t686;
  const double _t703 = _t61*_t662;
  const double _t704 = _hc0[90]*_t3;
  const double _t705 = _hc0[84]*_t59;
  const double _t706 = _hc1[3]*_t687;
  const double _t707 = 0.8e1*_t704;
  const double _t708 = _hc0[84]*_t99;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t709 = _hc0[94]*_t56;
  const double _t710 = _t158*_t661;
  const double _t711 = _hc0[94]*_t492;
  const double _t712 = _hc0[94]*xs0;
  const double _t713 = -_t156*_t681 + _t156*_t683 + _t156*_t684 - _t161*_t656 + _t496*_t712 + _t709*xs0 + _t710*xs0 - _t711*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t714 = 0.2e1*_t712;
  const double _t715 = _t66*_t712;
  const double _t716 = _hc3[1]*_t161;
  const double _t717 = _hc0[84]*_t165;
  const double _t718 = _hc0[1]*_t714;
  const double _t719 = _hc0[85]*_t156;
  const double _t720 = _t156*_t650;
  const double _t721 = _hc2[2]*_t717;
  const double _t722 = _hc0[87]*_t156;
  const double _t723 = _hc0[4]*_t714;
  const double _t724 = _t156*_t662;
  const double _t725 = 4.6959999999999997*_t661;
  const double _t726 = _t179*_t661;
  const double _t727 = _t656*_t96;
  const double _t728 = _t24*_t646;
  const double _t729 = _t185*_t712;
  const double _t730 = _t216*_t682;
  const double _t731 = _hc0[84]*_t186;
  const double _t732 = _hc0[94]*_t263;
  const double _t733 = _hc0[84]*_t154;
  const double _t734 = 0.8e1*_t732;
  const double _t735 = _hc0[84]*_t234;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t736 = _hc0[99]*_t492;
  const double _t737 = _hc0[99]*xt;
  const double _t738 = _t406*_t7;
  const double _t739 = _hc0[84]*_t582 + _hc0[84]*_t738 + _hc0[99]*_t56*xt - _t290*_t681 - _t292*_t656 - _t295*_t646 + _t496*_t737 + _t577*_t661*xt - _t736*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t740 = 0.2e1*_t737;
  const double _t741 = _t66*_t737;
  const double _t742 = _hc3[1]*_t292;
  const double _t743 = _hc0[84]*_t298;
  const double _t744 = _hc0[84]*_t406;
  const double _t745 = _hc0[84]*_t12;
  const double _t746 = _t406*_t656;
  const double _t747 = _t295*_t661;
  const double _t748 = _t316*_t646;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t749 = _hc0[105]*_hc1[1];
  const double _t750 = _hc0[84]*_t468;
  const double _t751 = _t12*_t462;
  const double _t752 = _hc0[56]*_hc0[84];
  const double _t753 = _hc0[105]*_t8 - _hc0[84]*_t751 - _hc3[0]*_t749 - _hc3[0]*_t750 + _t15*_t752 + _t18*_t752 + 1.1739999999999999*_t749 + 1.1739999999999999*_t750;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t754 = _hc0[106]*_hc1[1];
  const double _t755 = _hc0[105]*_t30;
  const double _t756 = _hc0[85]*_t468;
  const double _t757 = _hc0[84]*_t472;
  const double _t758 = 1.1739999999999999*_hc0[84];
  const double _t759 = 0.3e1*_t752;
  const double _t760 = _hc0[1]*_hc0[105];
  const double _t761 = _hc0[56]*_hc0[85];
  const double _t762 = _hc0[57]*_hc0[84];
  const double _t763 = _hc0[84]*_t456;
  const double _t764 = _hc2[2]*_t759;
  const double _t765 = _hc0[107]*_hc1[1];
  const double _t766 = _hc0[105]*_hc1[2];
  const double _t767 = _hc0[87]*_t468;
  const double _t768 = _hc0[59]*_t661;
  const double _t769 = _hc0[84]*_t514;
  const double _t770 = _hc3[1]*_t745;
  const double _t771 = _hc0[105]*_hc0[4];
  const double _t772 = _hc0[56]*_hc0[87];
  const double _t773 = _hc0[59]*_hc0[84];
  const double _t774 = _hc0[84]*_t469;
  const double _t775 = 2.3479999999999999*_t468;
  const double _t776 = 2.3479999999999999*_t661;
  const double _t777 = _t514*_t687;
  const double _t778 = _hc0[105]*_t61;
  const double _t779 = _t61*_t752;
  const double _t780 = _hc0[84]*_t481;
  const double _t781 = _hc2[2]*_t780;
  const double _t782 = _hc0[105]*_t156;
  const double _t783 = _t156*_t752;
  const double _t784 = _t577*xt;
  const double _t785 = _hc0[111]*_hc1[1];
  const double _t786 = 2.3479999999999999*_hc0[105];
  const double _t787 = 0.2e1*_hc0[105];
  const double _t788 = _hc0[105]*_t66;
  const double _t789 = _hc0[77]*_hc0[84];
  const double _t790 = _hc0[84]*_t600;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t791 = _hc0[112]*_hc1[1];
  const double _t792 = ((_hc0[84]) * (_hc0[84]));
  const double _t793 = _hc1[2]*_t792;
  const double _t794 = _hc0[112]*_t8 - _hc3[0]*_t791 - _hc3[0]*_t793 + _t15*_t792 + _t18*_t792 - _t46*_t792 + 1.1739999999999999*_t791 + 1.1739999999999999*_t793;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t795 = _hc0[113]*_hc1[1];
  const double _t796 = _hc0[112]*_t30;
  const double _t797 = _hc1[3]*_t792;
  const double _t798 = _hc0[1]*_t797;
  const double _t799 = 0.3e1*_t792;
  const double _t800 = _hc0[1]*_hc0[112];
  const double _t801 = _t24*_t799;
  const double _t802 = _hc0[84]*_t653;
  const double _t803 = _hc0[1]*_t792;
  const double _t804 = _hc2[2]*_t799;
  const double _t805 = _hc0[114]*_hc1[1];
  const double _t806 = _hc0[112]*_hc1[2];
  const double _t807 = _t41*_t793;
  const double _t808 = _hc0[112]*_hc0[4];
  const double _t809 = _hc0[84]*_t673;
  const double _t810 = _hc0[4]*_t792;
  const double _t811 = _t22*_t792;
  const double _t812 = _hc0[112]*_t61;
  const double _t813 = 0.4e1*_t682;
  const double _t814 = _t61*_t792;
  const double _t815 = _hc0[112]*_t156;
  const double _t816 = 0.4e1*_t712;
  const double _t817 = _t156*_t792;
  const double _t818 = _t13*_t792;
  const double _t819 = _hc0[118]*_hc1[1];
  const double _t820 = _hc0[112]*_t468;
  const double _t821 = _hc0[56]*_t797;
  const double _t822 = _hc0[112]*_hc0[56];
  const double _t823 = _hc0[84]*_t787;
  const double _t824 = _hc0[56]*_t792;
  const double _t825 = _hc0[119]*_hc1[1];
  const double _t826 = _hc0[112]*_t661;
  const double _t827 = ((_hc0[84]) * (_hc0[84]) * (_hc0[84]));
  const double _t828 = _hc1[3]*_t827;
  const double _t829 = 0.3e1*_t827;
  const double _t830 = 0.3e1*_hc0[112];
#endif

  const double f = _hc4[0]*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt1 = _hc4[0]*_t9;
  out[1] = df_dt1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt12 = _hc4[0]*_t19;
  out[2] = d2f_dt12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt13 = _hc4[0]*(-_hc1[3]*_hc3[0]*_t20 + 1.1739999999999999*_hc1[3]*_t20 + 0.3e1*_hc2[1]*_hc2[2]*_hc3[2]*_t20*_t4 - _hc2[1]*_t21*_t23 + _hc2[3]*_hc3[1]*_t20*_t4 + _hc3[3]*_t20*_t26*_t4 - _t21*_t22 - _t21*_t25);
  out[3] = d3f_dt13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt0 = _hc4[0]*_t28;
  out[4] = df_dt0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt0_dt1 = _hc4[0]*_t35;
  out[5] = d2f_dt0_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt0_dt12 = _hc4[0]*(1.1739999999999999*_hc0[4]*_hc1[3]*_t10 + 0.3e1*_hc0[4]*_hc2[1]*_hc2[2]*_hc3[2]*_t10*_t4 + _hc0[4]*_hc2[3]*_hc3[1]*_t10*_t4 + _hc0[4]*_hc3[3]*_t10*_t26*_t4 - _hc0[4]*_t42 - _t27*_t43 - _t31*_t36 - _t37*_t39);
  out[6] = d3f_dt0_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt02 = _hc4[0]*_t47;
  out[7] = d2f_dt02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt02_dt1 = _hc4[0]*(1.1739999999999999*_hc0[1]*_hc1[3]*_t44 + 0.3e1*_hc0[1]*_hc2[1]*_hc2[2]*_hc3[2]*_t4*_t44 + _hc0[1]*_hc2[3]*_hc3[1]*_t4*_t44 - _hc0[1]*_hc3[0]*_t48 + _hc0[1]*_hc3[3]*_t26*_t4*_t44 - _t45*_t51 - _t49*_t50 - _t52*_t6);
  out[8] = d3f_dt02_dt1;
  const double d3f_dt03 = _hc4[0]*(-_hc1[3]*_hc3[0]*_t53 + 1.1739999999999999*_hc1[3]*_t53 + 0.3e1*_hc2[1]*_hc2[2]*_hc3[2]*_t4*_t53 + _hc2[3]*_hc3[1]*_t4*_t53 + _hc3[3]*_t26*_t4*_t53 - _t22*_t54 - _t25*_t54 - _t54*_t55);
  out[9] = d3f_dt03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du1 = 0;
  out[10] = df_du1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du1_dt1 = 0;
  out[11] = d2f_du1_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du1_dt12 = 0;
  out[12] = d3f_du1_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du1_dt0 = 0;
  out[13] = d2f_du1_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du1_dt0_dt1 = 0;
  out[14] = d3f_du1_dt0_dt1;
  const double d3f_du1_dt02 = 0;
  out[15] = d3f_du1_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du12 = 0;
  out[16] = d2f_du12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du12_dt1 = 0;
  out[17] = d3f_du12_dt1;
  const double d3f_du12_dt0 = 0;
  out[18] = d3f_du12_dt0;
  const double d3f_du13 = 0;
  out[19] = d3f_du13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du0 = 0;
  out[20] = df_du0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du0_dt1 = 0;
  out[21] = d2f_du0_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du0_dt12 = 0;
  out[22] = d3f_du0_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du0_dt0 = 0;
  out[23] = d2f_du0_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du0_dt0_dt1 = 0;
  out[24] = d3f_du0_dt0_dt1;
  const double d3f_du0_dt02 = 0;
  out[25] = d3f_du0_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du0_du1 = 0;
  out[26] = d2f_du0_du1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du0_du1_dt1 = 0;
  out[27] = d3f_du0_du1_dt1;
  const double d3f_du0_du1_dt0 = 0;
  out[28] = d3f_du0_du1_dt0;
  const double d3f_du0_du12 = 0;
  out[29] = d3f_du0_du12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du02 = 0;
  out[30] = d2f_du02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du02_dt1 = 0;
  out[31] = d3f_du02_dt1;
  const double d3f_du02_dt0 = 0;
  out[32] = d3f_du02_dt0;
  const double d3f_du02_du1 = 0;
  out[33] = d3f_du02_du1;
  const double d3f_du03 = 0;
  out[34] = d3f_du03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc4[0]*_t62;
  out[35] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dt1 = _hc4[0]*_t70;
  out[36] = d2f_dxs1_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dt12 = _hc4[0]*(2.3479999999999999*_hc0[10]*_hc1[3]*_t10*xs1 + 0.6e1*_hc0[10]*_hc2[1]*_hc2[2]*_hc3[2]*_t10*_t4*xs1 + 0.2e1*_hc0[10]*_hc2[3]*_hc3[1]*_t10*_t4*xs1 + 0.2e1*_hc0[10]*_hc3[3]*_t10*_t26*_t4*xs1 - _t10*_t77 - _t11*_t76 - _t36*_t71 - _t72*_t73);
  out[37] = d3f_dxs1_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dt0 = _hc4[0]*_t82;
  out[38] = d2f_dxs1_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dt0_dt1 = _hc4[0]*(2.3479999999999999*_hc0[1]*_hc0[10]*_hc0[4]*_hc1[3]*xs1 + 0.6e1*_hc0[1]*_hc0[10]*_hc0[4]*_hc2[1]*_hc2[2]*_hc3[2]*_t4*xs1 + 0.2e1*_hc0[1]*_hc0[10]*_hc0[4]*_hc2[3]*_hc3[1]*_t4*xs1 + 0.2e1*_hc0[1]*_hc0[10]*_hc0[4]*_hc3[3]*_t26*_t4*xs1 - _t50*_t85 - _t61*_t84 - _t76*_t86 - _t85*_t87);
  out[39] = d3f_dxs1_dt0_dt1;
  const double d3f_dxs1_dt02 = _hc4[0]*(2.3479999999999999*_hc0[10]*_hc1[3]*_t44*xs1 + 0.6e1*_hc0[10]*_hc2[1]*_hc2[2]*_hc3[2]*_t4*_t44*xs1 + 0.2e1*_hc0[10]*_hc2[3]*_hc3[1]*_t4*_t44*xs1 + 0.2e1*_hc0[10]*_hc3[3]*_t26*_t4*_t44*xs1 - _t44*_t77 - _t45*_t76 - _t48*_t71 - _t72*_t88);
  out[40] = d3f_dxs1_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_du1 = 0;
  out[41] = d2f_dxs1_du1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_du1_dt1 = 0;
  out[42] = d3f_dxs1_du1_dt1;
  const double d3f_dxs1_du1_dt0 = 0;
  out[43] = d3f_dxs1_du1_dt0;
  const double d3f_dxs1_du12 = 0;
  out[44] = d3f_dxs1_du12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_du0 = 0;
  out[45] = d2f_dxs1_du0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_du0_dt1 = 0;
  out[46] = d3f_dxs1_du0_dt1;
  const double d3f_dxs1_du0_dt0 = 0;
  out[47] = d3f_dxs1_du0_dt0;
  const double d3f_dxs1_du0_du1 = 0;
  out[48] = d3f_dxs1_du0_du1;
  const double d3f_dxs1_du02 = 0;
  out[49] = d3f_dxs1_du02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc4[0]*_t100;
  out[50] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dt1 = _hc4[0]*(_hc0[1]*_t117 - _t101*_t32 + _t102*_t30 + _t103*_t83 - _t104*_t32 + _t105*_t15 + _t105*_t18 - _t106*_t83 - _t107*_t111 - _t108*_t50 - _t112*_t6 + _t113*_t15 + _t113*_t18 + _t114*_t115 + _t115*_t119 - _t59*_t65 + _t64 - _t65*_t92);
  out[51] = d3f_dxs12_dt1;
  const double d3f_dxs12_dt0 = _hc4[0]*(_hc0[4]*_t117 - _hc0[4]*_t124 - _t101*_t38 + _t102*_t78 + _t103*_t120 - _t104*_t38 - _t108*_t39 - _t112*_t27 + _t114*_t126 + _t119*_t126 + _t121*_t15 + _t121*_t18 - _t122*_t99 + _t125*_t15 + _t125*_t18 - _t59*_t80 + _t79 - _t80*_t92);
  out[52] = d3f_dxs12_dt0;
  const double d3f_dxs12_du1 = 0;
  out[53] = d3f_dxs12_du1;
  const double d3f_dxs12_du0 = 0;
  out[54] = d3f_dxs12_du0;
  const double d3f_dxs13 = _hc4[0]*(_hc0[19]*_hc1[1]*_t131 - _hc3[0]*_t135*_t138 + _t114*_t149 + _t119*_t149 + _t127*_t90 + _t127*_t94 - _t128*_t95 - _t129*_t58 + _t129*_t8 - 0.48e2*_t130*_t141*_t142 + _t131*_t138 - _t134*_t139 + 28.175999999999998*_t134 - _t136*_t58 + _t136*_t8 - _t140*_t98*xs1 - _t143*_t144 + _t145*_t152 - _t145*_t25 - _t145*_t55 + _t146*_t15 + _t146*_t18 + _t147*_t148 + _t148*_t150);
  out[55] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc4[0]*_t157;
  out[56] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dt1 = _hc4[0]*_t163;
  out[57] = d2f_dxs0_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dt12 = _hc4[0]*(2.3479999999999999*_hc0[20]*_hc1[3]*_t10*xs0 + 0.6e1*_hc0[20]*_hc2[1]*_hc2[2]*_hc3[2]*_t10*_t4*xs0 + 0.2e1*_hc0[20]*_hc2[3]*_hc3[1]*_t10*_t4*xs0 + 0.2e1*_hc0[20]*_hc3[3]*_t10*_t26*_t4*xs0 - _t10*_t167 - _t11*_t166 - _t164*_t36 - _t165*_t73);
  out[58] = d3f_dxs0_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dt0 = _hc4[0]*_t170;
  out[59] = d2f_dxs0_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dt0_dt1 = _hc4[0]*(2.3479999999999999*_hc0[1]*_hc0[20]*_hc0[4]*_hc1[3]*xs0 + 0.6e1*_hc0[1]*_hc0[20]*_hc0[4]*_hc2[1]*_hc2[2]*_hc3[2]*_t4*xs0 + 0.2e1*_hc0[1]*_hc0[20]*_hc0[4]*_hc2[3]*_hc3[1]*_t4*xs0 + 0.2e1*_hc0[1]*_hc0[20]*_hc0[4]*_hc3[3]*_t26*_t4*xs0 - _t156*_t84 - _t166*_t86 - _t171*_t50 - _t171*_t87);
  out[60] = d3f_dxs0_dt0_dt1;
  const double d3f_dxs0_dt02 = _hc4[0]*(2.3479999999999999*_hc0[20]*_hc1[3]*_t44*xs0 + 0.6e1*_hc0[20]*_hc2[1]*_hc2[2]*_hc3[2]*_t4*_t44*xs0 + 0.2e1*_hc0[20]*_hc2[3]*_hc3[1]*_t4*_t44*xs0 + 0.2e1*_hc0[20]*_hc3[3]*_t26*_t4*_t44*xs0 - _t164*_t48 - _t165*_t88 - _t166*_t45 - _t167*_t44);
  out[61] = d3f_dxs0_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_du1 = 0;
  out[62] = d2f_dxs0_du1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_du1_dt1 = 0;
  out[63] = d3f_dxs0_du1_dt1;
  const double d3f_dxs0_du1_dt0 = 0;
  out[64] = d3f_dxs0_du1_dt0;
  const double d3f_dxs0_du12 = 0;
  out[65] = d3f_dxs0_du12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_du0 = 0;
  out[66] = d2f_dxs0_du0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_du0_dt1 = 0;
  out[67] = d3f_dxs0_du0_dt1;
  const double d3f_dxs0_du0_dt0 = 0;
  out[68] = d3f_dxs0_du0_dt0;
  const double d3f_dxs0_du0_du1 = 0;
  out[69] = d3f_dxs0_du0_du1;
  const double d3f_dxs0_du02 = 0;
  out[70] = d3f_dxs0_du02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc4[0]*_t187;
  out[71] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dt1 = _hc4[0]*(_hc0[1]*_t196 - _t111*_t182 + _t114*_t195 + _t119*_t195 + _t15*_t194 + _t18*_t194 + 4.6959999999999997*_t183*_t30 + _t188*_t83 - _t189*_t65 - _t190*_t191 - _t192*_t32 - _t193*_t50 - _t193*_t87);
  out[72] = d3f_dxs0_dxs1_dt1;
  const double d3f_dxs0_dxs1_dt0 = _hc4[0]*(_hc0[4]*_t196 + _t114*_t200 + _t119*_t200 + _t120*_t188 - _t122*_t186 + _t15*_t199 + _t18*_t199 - _t182*_t197 + 4.6959999999999997*_t183*_t78 - _t189*_t80 - _t192*_t38 - _t193*_t198 - _t193*_t39);
  out[73] = d3f_dxs0_dxs1_dt0;
  const double d3f_dxs0_dxs1_du1 = 0;
  out[74] = d3f_dxs0_dxs1_du1;
  const double d3f_dxs0_dxs1_du0 = 0;
  out[75] = d3f_dxs0_dxs1_du0;
  const double d3f_dxs0_dxs12 = _hc4[0]*(-_hc0[10]*_t203 + _hc0[16]*_t176*_t205 + _t107*_t160*_t212 - _t107*_t218 + _t114*_t226 + _t119*_t226 - _t123*_t160*_t220 + 4.6959999999999997*_t132*_t160 - _t132*_t190 - _t141*_t213*_t214 - 0.16e2*_t142*_t160*_t215 - _t143*_t219 + _t147*_t216 + _t147*_t222 + _t150*_t216 + _t150*_t222 + _t173*_t184 - _t173*_t204*_t208 + 18.783999999999999*_t173*_t204 + _t174 - _t178 + _t201*_t202*_t3 - _t202*_t207 + _t202*_t221*_t3 - _t209*_t211 - _t219*_t223 + _t219*_t228 + _t224*_t225 + _t225*_t227);
  out[76] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc4[0]*_t235;
  out[77] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dt1 = _hc4[0]*(_hc0[1]*_t247 - _t111*_t233 + _t114*_t246 + _t119*_t246 + _t15*_t241 + _t15*_t245 - _t154*_t65 + _t159 + _t18*_t241 + _t18*_t245 - _t233*_t242 - _t236*_t32 + _t237*_t30 - _t238*_t65 + _t239*_t83 - _t240*_t32 - _t243*_t50 - _t244*_t6);
  out[78] = d3f_dxs02_dt1;
  const double d3f_dxs02_dt0 = _hc4[0]*(_hc0[4]*_t247 + _t114*_t250 + _t119*_t250 + _t120*_t239 - _t122*_t234 + _t15*_t248 + _t15*_t249 - _t154*_t80 + _t168 + _t18*_t248 + _t18*_t249 - _t197*_t233 - _t236*_t38 + _t237*_t78 - _t238*_t80 - _t240*_t38 - _t243*_t39 - _t244*_t27);
  out[79] = d3f_dxs02_dt0;
  const double d3f_dxs02_du1 = 0;
  out[80] = d3f_dxs02_du1;
  const double d3f_dxs02_du0 = 0;
  out[81] = d3f_dxs02_du0;
  const double d3f_dxs02_dxs1 = _hc4[0]*(-_hc0[20]*_t255 + _hc0[26]*_t251 - _hc2[1]*_t214*_t264 + _t114*_t269 + _t119*_t269 - _t143*_t267 + _t15*_t265 + _t15*_t268 + _t175*_t252 - _t177*_t253 + _t18*_t265 + _t18*_t268 - _t180*_t252 + _t184*_t253 + _t2*_t201*_t254 - _t206*_t258 - _t208*_t253*_t257 + _t212*_t233*_t67 - _t220*_t232*_t67 + _t221*_t258 - _t223*_t267 + _t224*_t262 + _t227*_t262 + _t228*_t267 + 9.3919999999999995*_t229*_t256 + 18.783999999999999*_t253*_t257 - _t256*_t259 - _t261*_t262 - _t266*_t67);
  out[82] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = _hc4[0]*(-0.48e2*_hc0[20]*_t271*_t274*_t282 + _hc0[34]*_hc1[1]*_t275 - _hc3[0]*_t231*_t272 - _hc3[0]*_t278*_t281 + _t114*_t287 + _t119*_t287 - _t13*_t140*_t230*xs0 - _t139*_t277 - _t143*_t283 + _t15*_t285 + _t15*_t286 + _t152*_t284 + _t18*_t285 + _t18*_t286 + _t231*_t270 - _t25*_t284 + _t270*_t271 - _t273*_t58 + _t273*_t8 + _t275*_t281 + 28.175999999999998*_t277 - _t279*_t58 + _t279*_t8 - _t284*_t55);
  out[83] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc4[0]*_t294 + _hc4[1]*_t5;
  out[84] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dt1 = _hc4[0]*_t300 + _hc4[1]*_t9;
  out[85] = d2f_dxt_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dt12 = _hc4[0]*(0.2e1*_hc0[1]*_hc2[1]*_hc3[2]*_t299*_t4 + 2.3479999999999999*_hc0[35]*_hc1[3]*_t10*xt + _hc2[2]*_hc3[2]*_t10*_t293*_t4 + _hc3[1]*_t4*(_hc2[6]*_t10 + _t10*_t309) + _hc3[3]*_t10*_t16*_t293*_t4 - _t10*_t293*_t308 - _t10*_t306 - _t11*_t295 - _t11*_t305 - _t14*_t298 - 0.2e1*_t299*_t32 - _t301*_t36) + _hc4[1]*_t19;
  out[86] = d3f_dxt_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dt0 = _hc4[0]*_t313 + _hc4[1]*_t28;
  out[87] = d2f_dxt_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dt0_dt1 = _hc4[0]*(2.3479999999999999*_hc0[1]*_hc0[35]*_hc0[4]*_hc1[3]*xt + _hc0[1]*_hc0[4]*_hc2[2]*_hc3[2]*_t293*_t4 + _hc0[1]*_hc0[4]*_hc3[3]*_t16*_t293*_t4 + _hc0[1]*_hc2[1]*_hc3[2]*_t312*_t4 + _hc0[4]*_hc2[1]*_hc3[2]*_t299*_t4 - _hc0[4]*_t314 - _hc0[4]*_t315 + _hc3[1]*_t4*(_hc0[4]*_t318 + _t309*_t34) - _t290*_t84 - _t299*_t38 - _t305*_t86 - _t311*_t32 - _t312*_t32 - _t317*_t33) + _hc4[1]*_t35;
  out[88] = d3f_dxt_dt0_dt1;
  const double d3f_dxt_dt02 = _hc4[0]*(2.3479999999999999*_hc0[35]*_hc1[3]*_t44*xt + 0.2e1*_hc0[4]*_hc2[1]*_hc3[2]*_t312*_t4 + _hc2[2]*_hc3[2]*_t293*_t4*_t44 + _hc3[1]*_t4*(_hc2[6]*_t44 + _t309*_t44) + _hc3[3]*_t16*_t293*_t4*_t44 - _t13*_t298*_t44 - _t295*_t45 - _t301*_t48 - _t305*_t45 - _t306*_t44 - 0.2e1*_t312*_t38 - _t319*_t44) + _hc4[1]*_t47;
  out[89] = d3f_dxt_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_du1 = 0;
  out[90] = d2f_dxt_du1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_du1_dt1 = 0;
  out[91] = d3f_dxt_du1_dt1;
  const double d3f_dxt_du1_dt0 = 0;
  out[92] = d3f_dxt_du1_dt0;
  const double d3f_dxt_du12 = 0;
  out[93] = d3f_dxt_du12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_du0 = 0;
  out[94] = d2f_dxt_du0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_du0_dt1 = 0;
  out[95] = d3f_dxt_du0_dt1;
  const double d3f_dxt_du0_dt0 = 0;
  out[96] = d3f_dxt_du0_dt0;
  const double d3f_dxt_du0_du1 = 0;
  out[97] = d3f_dxt_du0_du1;
  const double d3f_dxt_du02 = 0;
  out[98] = d3f_dxt_du02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc4[0]*_t333 + _hc4[1]*_t62;
  out[99] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dt1 = _hc4[0]*(4.6959999999999997*_hc0[1]*_hc0[10]*_hc0[35]*_hc1[3]*xs1*xt + 0.2e1*_hc0[1]*_hc0[10]*_hc2[2]*_hc3[2]*_t293*_t4*xs1 + 0.2e1*_hc0[1]*_hc0[10]*_hc3[3]*_t16*_t293*_t4*xs1 + 4.6959999999999997*_hc0[1]*_hc0[41]*_hc1[2]*xs1*xt + _hc0[1]*_hc2[1]*_hc3[2]*_t332*_t4 + 0.2e1*_hc0[10]*_hc2[1]*_hc3[2]*_t299*_t4*xs1 + _hc3[1]*_t4*(_hc0[1]*_t343 + _hc0[1]*_t344 + _t318*_t61) - _t191*_t323 - _t299*_t341 - _t30*_t339 - _t315*_t61 - _t317*_t68 - _t32*_t329 - _t32*_t331 - _t32*_t332 - _t335*_t65 - _t340*_t87) + _hc4[1]*_t70;
  out[100] = d3f_dxt_dxs1_dt1;
  const double d3f_dxt_dxs1_dt0 = _hc4[0]*(4.6959999999999997*_hc0[10]*_hc0[35]*_hc0[4]*_hc1[3]*xs1*xt + 0.2e1*_hc0[10]*_hc0[4]*_hc2[2]*_hc3[2]*_t293*_t4*xs1 + 0.2e1*_hc0[10]*_hc0[4]*_hc3[3]*_t16*_t293*_t4*xs1 + 0.2e1*_hc0[10]*_hc2[1]*_hc3[2]*_t312*_t4*xs1 + 4.6959999999999997*_hc0[4]*_hc0[41]*_hc1[2]*xs1*xt + _hc0[4]*_hc2[1]*_hc3[2]*_t332*_t4 + _hc3[1]*_t4*(_hc0[4]*_t343 + _hc0[4]*_t344 + _t347*_t61) - _t122*_t340 - _t198*_t340 - _t312*_t341 - _t329*_t38 - _t331*_t38 - _t332*_t38 - _t335*_t80 - _t339*_t78 - _t345*_t61 - _t346*_t68) + _hc4[1]*_t82;
  out[101] = d3f_dxt_dxs1_dt0;
  const double d3f_dxt_dxs1_du1 = 0;
  out[102] = d3f_dxt_dxs1_du1;
  const double d3f_dxt_dxs1_du0 = 0;
  out[103] = d3f_dxt_dxs1_du0;
  const double d3f_dxt_dxs12 = _hc4[0]*(4.6959999999999997*_hc0[10]*_hc0[35]*_hc1[2]*xt + 18.783999999999999*_hc0[10]*_hc0[41]*_hc1[2]*_t3*xt + 0.2e1*_hc0[10]*_hc2[1]*_hc3[2]*_t293*_t4 + 0.4e1*_hc0[10]*_hc2[1]*_hc3[2]*_t332*_t4*xs1 - _hc0[10]*_t324 + 9.3919999999999995*_hc0[16]*_hc0[35]*_hc1[2]*_t3*xt + 0.4e1*_hc0[16]*_hc2[1]*_hc3[2]*_t293*_t3*_t4 + 9.3919999999999995*_hc0[35]*_hc1[3]*_t3*_t93*xt + 4.6959999999999997*_hc0[41]*_hc1[1]*xt + 9.3919999999999995*_hc0[44]*_hc1[1]*_t3*xt + 0.4e1*_hc2[2]*_hc3[2]*_t293*_t3*_t4*_t93 - _hc3[0]*_t204*_t349 + _hc3[1]*_t4*(_hc0[10]*_t330 + _hc0[16]*_t353*_t360 + _hc2[5]*_t92 + _hc2[6]*_t99 + _t107*_t361 + _t327 + _t328 + _t348*_t97 + _t352*_t360) + 0.4e1*_hc3[3]*_t16*_t293*_t3*_t4*_t93 - _t107*_t217*_t336 - _t123*_t356 - _t13*_t215*_t352 - _t132*_t323 - _t142*_t336*_t97 - _t185*_t359 - _t207*_t348 - _t209*_t351 - _t22*_t354 - _t25*_t354 - _t321 - _t325*_t59 - _t357*_t90 - _t357*_t94 - _t358*_t93*_t97) + _hc4[1]*_t100;
  out[104] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc4[0]*_t369 + _hc4[1]*_t157;
  out[105] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dt1 = _hc4[0]*(4.6959999999999997*_hc0[1]*_hc0[20]*_hc0[35]*_hc1[3]*xs0*xt + 0.2e1*_hc0[1]*_hc0[20]*_hc2[2]*_hc3[2]*_t293*_t4*xs0 + 0.2e1*_hc0[1]*_hc0[20]*_hc3[3]*_t16*_t293*_t4*xs0 + 4.6959999999999997*_hc0[1]*_hc0[45]*_hc1[2]*xs0*xt + _hc0[1]*_hc2[1]*_hc3[2]*_t368*_t4 + 0.2e1*_hc0[20]*_hc2[1]*_hc3[2]*_t299*_t4*xs0 + _hc3[1]*_t4*(_hc0[1]*_t377 + _hc0[1]*_t378 + _t156*_t318) - _t156*_t315 - _t161*_t317 - _t299*_t376 - _t30*_t374 - _t32*_t366 - _t32*_t367 - _t32*_t368 - _t371*_t65 - _t372*_t83 - _t375*_t87) + _hc4[1]*_t163;
  out[106] = d3f_dxt_dxs0_dt1;
  const double d3f_dxt_dxs0_dt0 = _hc4[0]*(4.6959999999999997*_hc0[20]*_hc0[35]*_hc0[4]*_hc1[3]*xs0*xt + 0.2e1*_hc0[20]*_hc0[4]*_hc2[2]*_hc3[2]*_t293*_t4*xs0 + 0.2e1*_hc0[20]*_hc0[4]*_hc3[3]*_t16*_t293*_t4*xs0 + 0.2e1*_hc0[20]*_hc2[1]*_hc3[2]*_t312*_t4*xs0 + 4.6959999999999997*_hc0[4]*_hc0[45]*_hc1[2]*xs0*xt + _hc0[4]*_hc2[1]*_hc3[2]*_t368*_t4 + _hc3[1]*_t4*(_hc0[4]*_t377 + _hc0[4]*_t378 + _t156*_t347) - _t122*_t375 - _t156*_t345 - _t161*_t346 - _t198*_t375 - _t312*_t376 - _t366*_t38 - _t367*_t38 - _t368*_t38 - _t371*_t80 - _t374*_t78) + _hc4[1]*_t170;
  out[107] = d3f_dxt_dxs0_dt0;
  const double d3f_dxt_dxs0_du1 = 0;
  out[108] = d3f_dxt_dxs0_du1;
  const double d3f_dxt_dxs0_du0 = 0;
  out[109] = d3f_dxt_dxs0_du0;
  const double d3f_dxt_dxs0_dxs1 = _hc4[0]*(9.3919999999999995*_hc0[10]*_hc0[20]*_hc0[35]*_hc1[3]*xs0*xs1*xt + 0.4e1*_hc0[10]*_hc0[20]*_hc2[2]*_hc3[2]*_t293*_t4*xs0*xs1 + 0.4e1*_hc0[10]*_hc0[20]*_hc3[3]*_t16*_t293*_t4*xs0*xs1 + 9.3919999999999995*_hc0[10]*_hc0[45]*_hc1[2]*xs0*xs1*xt + 0.2e1*_hc0[10]*_hc2[1]*_hc3[2]*_t368*_t4*xs1 + 9.3919999999999995*_hc0[20]*_hc0[41]*_hc1[2]*xs0*xs1*xt + 0.2e1*_hc0[20]*_hc2[1]*_hc3[2]*_t332*_t4*xs0 + 9.3919999999999995*_hc0[26]*_hc0[35]*_hc1[2]*xs0*xs1*xt + 0.4e1*_hc0[26]*_hc2[1]*_hc3[2]*_t293*_t4*xs0*xs1 + 9.3919999999999995*_hc0[48]*_hc1[1]*xs0*xs1*xt + _hc3[1]*_t4*(_t160*_t334*_t390 + _t173*_t388 + _t182*_t361 + _t182*_t389 + _t183*_t391 + _t370*_t390*_t67 + _t380*_t96) - _t13*_t160*_t382 - _t13*_t381*_t67 - _t156*_t359 - _t182*_t217*_t336 - _t182*_t355*_t55 - _t182*_t386 - _t183*_t351 - _t183*_t383 - _t185*_t385 - _t189*_t325 - _t206*_t380 - _t210*_t256*_t370 - _t211*_t334 - _t22*_t384 - _t25*_t384 - _t341*_t368) + _hc4[1]*_t187;
  out[110] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = _hc4[0]*(4.6959999999999997*_hc0[20]*_hc0[35]*_hc1[2]*xt + 18.783999999999999*_hc0[20]*_hc0[45]*_hc1[2]*_t2*xt + 0.2e1*_hc0[20]*_hc2[1]*_hc3[2]*_t293*_t4 + 0.4e1*_hc0[20]*_hc2[1]*_hc3[2]*_t368*_t4*xs0 - _hc0[20]*_t324 + 9.3919999999999995*_hc0[30]*_hc0[35]*_hc1[2]*_t2*xt + 0.4e1*_hc0[30]*_hc2[1]*_hc3[2]*_t2*_t293*_t4 + 9.3919999999999995*_hc0[35]*_hc1[3]*_t2*_t230*xt + 4.6959999999999997*_hc0[45]*_hc1[1]*xt + 9.3919999999999995*_hc0[49]*_hc1[1]*_t2*xt - _hc2[1]*_t13*_t394 + 0.4e1*_hc2[2]*_hc3[2]*_t2*_t230*_t293*_t4 - _hc3[0]*_t257*_t393 + _hc3[1]*_t4*(_hc0[20]*_t330 + _hc2[2]*_t394 + _t229*_t387 + _t229*_t391 + _t233*_t361 + _t233*_t389 + _t364 + _t365 + _t392*_t96) + 0.4e1*_hc3[3]*_t16*_t2*_t230*_t293*_t4 - _t154*_t325 - _t206*_t392 - _t216*_t396 - _t22*_t395 - _t229*_t383 - 0.4e1*_t232*_t295 - _t232*_t356 - _t233*_t386 - _t238*_t325 - _t25*_t395 - _t252*_t323 - _t259*_t350 - _t266*_t336 - _t363) + _hc4[1]*_t235;
  out[111] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc4[0]*_t408 + _hc4[2]*_t5 + _t294*_t397;
  out[112] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dt1 = _hc4[0]*(2.3479999999999999*_hc0[1]*_hc0[35]*_hc1[2] + 4.6959999999999997*_hc0[1]*_hc0[50]*_hc1[2]*_t1 + 4.6959999999999997*_hc0[1]*_hc1[3]*_t1*_t400 + _hc0[1]*_hc2[1]*_hc3[2]*_t4*_t407 + _hc0[1]*_hc2[1]*_hc3[3]*_t4*_t403 + _hc3[1]*_t4*(_hc0[1]*_hc2[8] + _hc0[1]*_t297 + _hc0[1]*_t414 + _t290*_t318 + _t290*_t415) + _hc3[2]*_t293*_t4*(_hc0[1]*_t330 + 0.2e1*_t296) - _t242*_t409 - _t289*_t65 - _t291*_t32 - _t299*_t413 - _t30*_t411 - _t304*_t317 - _t315*_t322 - _t32*_t405 - _t32*_t407 - _t399*_t65 - _t412*_t6) + _hc4[2]*_t9 + _t300*_t397;
  out[113] = d3f_dxt2_dt1;
  const double d3f_dxt2_dt0 = _hc4[0]*(2.3479999999999999*_hc0[35]*_hc0[4]*_hc1[2] + 4.6959999999999997*_hc0[4]*_hc0[50]*_hc1[2]*_t1 + 4.6959999999999997*_hc0[4]*_hc1[3]*_t1*_t400 + _hc0[4]*_hc2[1]*_hc3[2]*_t4*_t407 + _hc0[4]*_hc2[1]*_hc3[3]*_t4*_t403 + _hc3[1]*_t4*(_hc0[4]*_hc2[8] + _hc0[4]*_t297 + _hc0[4]*_t414 + _t290*_t347 + _t290*_t417) + _hc3[2]*_t293*_t4*(_hc0[4]*_t330 + 0.2e1*_t310) - _t122*_t416 - _t27*_t412 - _t289*_t80 - _t291*_t38 - _t304*_t346 - _t312*_t413 - _t322*_t345 - _t38*_t405 - _t38*_t407 - _t399*_t80 - _t411*_t78) + _hc4[2]*_t28 + _t313*_t397;
  out[114] = d3f_dxt2_dt0;
  const double d3f_dxt2_du1 = 0;
  out[115] = d3f_dxt2_du1;
  const double d3f_dxt2_du0 = 0;
  out[116] = d3f_dxt2_du0;
  const double d3f_dxt2_dxs1 = _hc4[0]*(4.6959999999999997*_hc0[10]*_hc0[35]*_hc1[2]*xs1 + 9.3919999999999995*_hc0[10]*_hc0[50]*_hc1[2]*_t1*xs1 + 9.3919999999999995*_hc0[10]*_hc1[3]*_t1*_t400*xs1 + 0.2e1*_hc0[10]*_hc2[1]*_hc3[2]*_t4*_t407*xs1 + 0.2e1*_hc0[10]*_hc2[1]*_hc3[3]*_t4*_t403*xs1 + 18.783999999999999*_hc0[35]*_hc0[41]*_hc1[2]*_t1*xs1 + 4.6959999999999997*_hc0[41]*_hc1[1]*xs1 + 9.3919999999999995*_hc0[53]*_hc1[1]*_t1*xs1 + _hc3[1]*_t4*(_hc2[6]*_t340 + _hc2[8]*_t61 + _t290*_t437 + _t320*_t388 + _t334*_t436 + _t418*_t66 + _t421*_t434 + _t433*_t67 + _t435*_t67) + _hc3[2]*_t293*_t4*(_t382 + _t387*_t67 + _t391*_t67) - _t177*_t418 - _t217*_t409*_t67 - _t256*_t295*_t353 - _t256*_t419 - _t256*_t424 - _t322*_t359 - _t334*_t431 - _t337*_t386 - _t341*_t407 - _t418*_t427 - _t420*_t67 - _t421*_t422 - _t429*_t67 - _t430*_t67 - _t432*_t61) + _hc4[2]*_t62 + _t333*_t397;
  out[117] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = _hc4[0]*(4.6959999999999997*_hc0[20]*_hc0[35]*_hc1[2]*xs0 + 9.3919999999999995*_hc0[20]*_hc0[50]*_hc1[2]*_t1*xs0 + 9.3919999999999995*_hc0[20]*_hc1[3]*_t1*_t400*xs0 + 0.2e1*_hc0[20]*_hc2[1]*_hc3[2]*_t4*_t407*xs0 + 0.2e1*_hc0[20]*_hc2[1]*_hc3[3]*_t4*_t403*xs0 + 18.783999999999999*_hc0[35]*_hc0[45]*_hc1[2]*_t1*xs0 + 4.6959999999999997*_hc0[45]*_hc1[1]*xs0 + 9.3919999999999995*_hc0[54]*_hc1[1]*_t1*xs0 + _hc3[1]*_t4*(_hc2[6]*_t375 + _hc2[8]*_t156 + _t160*_t433 + _t160*_t435 + _t290*_t440 + _t370*_t387 + _t370*_t436 + _t434*_t439 + _t438*_t66) + _hc3[2]*_t293*_t4*(_t160*_t387 + _t160*_t391 + _t381) - _t156*_t432 - _t160*_t420 - _t160*_t429 - _t160*_t430 - _t176*_t419 - _t176*_t424 - _t177*_t438 - _t218*_t409 - _t322*_t396 - _t353*_t385 - _t370*_t431 - _t373*_t386 - _t376*_t407 - _t422*_t439 - _t427*_t438) + _hc4[2]*_t157 + _t369*_t397;
  out[118] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc4[0]*(28.175999999999998*_hc0[35]*_hc0[50]*_hc1[2]*_t442 - 0.6e1*_hc0[35]*_t325 + 14.087999999999999*_hc0[50]*_hc1[1]*xt - _hc0[50]*_t139*_t425*_t442 + 9.3919999999999995*_hc0[55]*_hc1[1]*_t442 + 14.087999999999999*_hc1[2]*_t400*xt + 9.3919999999999995*_hc1[3]*_t442*_t444 - 0.12e2*_hc3[0]*_t401*xt + _hc3[1]*_t4*(_hc2[8]*_t290 + _hc2[9] + _t109*_t441 + _t290*_t448 + _t290*_t450 + _t387*_t398 + _t404 + _t406*_t423 + _t443*_t96 + _t446) + _hc3[2]*_t293*_t4*_t407 + _hc3[2]*_t293*_t4*(_hc2[5]*_t322 + 0.2e1*_hc2[7] + _t303 + _t428 + _t447) + _hc3[3]*(_t293 * _t293 * _t293)*_t4 - _t13*_t407*_t445 - _t206*_t443 - _t217*_t442*_t444 - 0.12e2*_t295*_t402 - 0.12e2*_t325*_t398 - _t432*_t445 - 0.12e2*_t441*_t58) + 0.3e1*_hc4[1]*_t408 + 0.3e1*_hc4[2]*_t294 + _hc4[3]*_t5;
  out[119] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc4[0]*_t452;
  out[120] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt1 = _hc4[0]*_t457;
  out[121] = d2f_dz_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt12 = _hc4[0]*(-_hc0[56]*_t42 - _hc3[0]*_t460 + _t114*_t465 + _t119*_t465 + _t15*_t464 + _t18*_t464 + _t30*_t458 - _t32*_t461 - _t37*_t463 - _t43*_t451 - _t459*_t65 + 1.1739999999999999*_t460 + _t465*_t466);
  out[122] = d3f_dz_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt0 = _hc4[0]*_t470;
  out[123] = d2f_dz_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt0_dt1 = _hc4[0]*(-_hc0[57]*_t475 - _hc0[59]*_t474 - _hc3[0]*_t471 + _t114*_t480 + _t119*_t480 + _t15*_t478 + _t15*_t479 + _t18*_t478 + _t18*_t479 + _t29*_t472 + _t29*_t473 - _t31*_t472 - _t31*_t473 - _t454*_t477 + 1.1739999999999999*_t471 - _t476*_t50 - _t476*_t87 + _t481*_t482);
  out[124] = d3f_dz_dt0_dt1;
  const double d3f_dz_dt02 = _hc4[0]*(-_hc0[56]*_t487 - _hc3[0]*_t485 + _t114*_t489 + _t119*_t489 + _t15*_t488 + _t18*_t488 - _t38*_t486 - _t451*_t52 - _t463*_t49 + _t466*_t489 + _t483*_t78 - _t484*_t80 + 1.1739999999999999*_t485);
  out[125] = d3f_dz_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_du1 = 0;
  out[126] = d2f_dz_du1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du1_dt1 = 0;
  out[127] = d3f_dz_du1_dt1;
  const double d3f_dz_du1_dt0 = 0;
  out[128] = d3f_dz_du1_dt0;
  const double d3f_dz_du12 = 0;
  out[129] = d3f_dz_du12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_du0 = 0;
  out[130] = d2f_dz_du0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_du0_dt1 = 0;
  out[131] = d3f_dz_du0_dt1;
  const double d3f_dz_du0_dt0 = 0;
  out[132] = d3f_dz_du0_dt0;
  const double d3f_dz_du0_du1 = 0;
  out[133] = d3f_dz_du0_du1;
  const double d3f_dz_du02 = 0;
  out[134] = d3f_dz_du02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc4[0]*_t499;
  out[135] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dt1 = _hc4[0]*(_t114*_t508 + _t119*_t508 + _t15*_t506 + _t15*_t507 + _t18*_t506 + _t18*_t507 - _t32*_t503 - _t454*_t76 + _t472*_t501 - _t472*_t71 + _t473*_t501 - _t473*_t71 + _t495*_t500 - _t50*_t505 - _t502*_t65 - _t504*_t68 - _t505*_t87 + _t509*_t510);
  out[136] = d3f_dz_dxs1_dt1;
  const double d3f_dz_dxs1_dt0 = _hc4[0]*(_t114*_t520 + _t119*_t520 + _t15*_t518 + _t15*_t519 + _t18*_t518 + _t18*_t519 - _t198*_t505 - _t38*_t503 - _t39*_t505 + _t495*_t512 + _t501*_t511 + _t501*_t513 - _t502*_t80 + _t510*_t521 - _t511*_t71 - _t515*_t61 - _t516*_t68 - _t517*_t76);
  out[137] = d3f_dz_dxs1_dt0;
  const double d3f_dz_dxs1_du1 = 0;
  out[138] = d3f_dz_dxs1_du1;
  const double d3f_dz_dxs1_du0 = 0;
  out[139] = d3f_dz_dxs1_du0;
  const double d3f_dz_dxs12 = _hc4[0]*(_hc0[56]*_t117 - _hc0[56]*_t124 + _hc0[62]*_t496 + _hc0[62]*_t523 - _hc0[62]*_t525 + _hc0[65]*_t522 - _hc0[65]*_t524 + _hc0[65]*_t529 - _t101*_t462 + _t102*_t468 + _t103*_t514 - _t104*_t462 - _t106*_t514 - _t108*_t463 - _t112*_t451 + _t114*_t531 + _t119*_t531 + _t147*_t530 + _t15*_t528 + _t150*_t530 + _t18*_t528 + _t490 + _t491 - _t493 - _t494*_t59 - _t494*_t92 + _t497*_t92 + _t498*_t92 - _t526*_t527);
  out[140] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc4[0]*_t536;
  out[141] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dt1 = _hc4[0]*(_t114*_t543 + _t119*_t543 + _t15*_t541 + _t15*_t542 - _t161*_t504 - _t164*_t472 - _t164*_t473 - _t166*_t454 + _t18*_t541 + _t18*_t542 - _t32*_t539 + _t472*_t537 + _t473*_t537 - _t50*_t540 + _t500*_t535 + _t509*_t544 - _t538*_t65 - _t540*_t87);
  out[142] = d3f_dz_dxs0_dt1;
  const double d3f_dz_dxs0_dt0 = _hc4[0]*(_t114*_t547 + _t119*_t547 + _t15*_t545 + _t15*_t546 - _t156*_t515 - _t161*_t516 - _t164*_t511 - _t166*_t517 + _t18*_t545 + _t18*_t546 - _t198*_t540 - _t38*_t539 - _t39*_t540 + _t511*_t537 + _t512*_t535 + _t513*_t537 + _t521*_t544 - _t538*_t80);
  out[143] = d3f_dz_dxs0_dt0;
  const double d3f_dz_dxs0_du1 = 0;
  out[144] = d3f_dz_dxs0_du1;
  const double d3f_dz_dxs0_du0 = 0;
  out[145] = d3f_dz_dxs0_du0;
  const double d3f_dz_dxs0_dxs1 = _hc4[0]*(_hc0[56]*_t196 + _hc0[69]*_t548 - _hc0[69]*_t554 + _hc0[69]*_t561 + _t114*_t565 + _t119*_t565 + _t15*_t563 + _t15*_t564 + _t18*_t563 + _t18*_t564 + _t183*_t552 - _t183*_t557 - _t183*_t559 + _t188*_t514 + _t189*_t497 + _t189*_t498 - _t190*_t558 - _t193*_t463 - _t193*_t562 - _t203*_t495 - _t255*_t535 - _t468*_t560 - _t495*_t556 + _t535*_t549 - _t535*_t555 + _t550*_t551);
  out[146] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = _hc4[0]*(_hc0[56]*_t247 - _hc0[56]*_t573 + _hc0[66]*_t496 + _hc0[66]*_t567 - _hc0[66]*_t569 + _hc0[70]*_t566 - _hc0[70]*_t568 + _hc0[70]*_t574 + _t114*_t576 + _t119*_t576 + _t15*_t571 + _t15*_t575 - _t154*_t494 + _t18*_t571 + _t18*_t575 - _t229*_t557 - _t233*_t572 - _t236*_t462 + _t237*_t468 + _t238*_t497 + _t238*_t498 + _t239*_t514 - _t240*_t462 - _t243*_t463 - _t244*_t451 - _t261*_t570 + _t532 + _t533 - _t534);
  out[147] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc4[0]*_t583 + _hc4[1]*_t452;
  out[148] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dt1 = _hc4[0]*(2.3479999999999999*_hc0[1]*_hc0[35]*_hc0[56]*_hc1[3]*xt + _hc0[1]*_hc0[56]*_hc2[1]*_hc3[2]*_t4*_t406 + _hc0[1]*_hc0[56]*_hc2[2]*_hc3[2]*_t293*_t4 + _hc0[1]*_hc0[56]*_hc3[3]*_t16*_t293*_t4 + 2.3479999999999999*_hc0[1]*_hc0[71]*_hc1[2]*xt + 0.2e1*_hc0[1]*_hc0[71]*_hc2[2]*_hc3[1]*_t4*xt + 0.2e1*_hc0[1]*_hc0[71]*_hc3[2]*_t16*_t4*xt + 2.3479999999999999*_hc0[35]*_hc0[57]*_hc1[2]*xt + _hc0[56]*_hc2[1]*_hc3[2]*_t299*_t4 + _hc0[56]*_hc3[1]*_t4*_t415 - _hc0[56]*_t314 + _hc0[57]*_hc2[1]*_hc3[2]*_t293*_t4 + _hc0[57]*_hc3[1]*_t4*_t406 - _t292*_t504 - _t295*_t453 - _t295*_t454 - _t299*_t462 - _t301*_t472 - _t301*_t473 - _t305*_t454 - _t317*_t455 - _t32*_t585 - _t32*_t586 - _t32*_t587 - _t584*_t65) + _hc4[1]*_t457;
  out[149] = d3f_dz_dxt_dt1;
  const double d3f_dz_dxt_dt0 = _hc4[0]*(2.3479999999999999*_hc0[35]*_hc0[4]*_hc0[56]*_hc1[3]*xt + 2.3479999999999999*_hc0[35]*_hc0[59]*_hc1[2]*xt + _hc0[4]*_hc0[56]*_hc2[1]*_hc3[2]*_t4*_t406 + _hc0[4]*_hc0[56]*_hc2[2]*_hc3[2]*_t293*_t4 + _hc0[4]*_hc0[56]*_hc3[3]*_t16*_t293*_t4 + 2.3479999999999999*_hc0[4]*_hc0[71]*_hc1[2]*xt + 0.2e1*_hc0[4]*_hc0[71]*_hc2[2]*_hc3[1]*_t4*xt + 0.2e1*_hc0[4]*_hc0[71]*_hc3[2]*_t16*_t4*xt + _hc0[56]*_hc2[1]*_hc3[2]*_t312*_t4 + _hc0[56]*_hc3[1]*_t4*_t417 - _hc0[56]*_t345 - _hc0[56]*_t588 + _hc0[59]*_hc2[1]*_hc3[2]*_t293*_t4 + _hc0[59]*_hc3[1]*_t4*_t406 - _t290*_t515 - _t292*_t516 - _t295*_t467 - _t301*_t511 - _t305*_t517 - _t312*_t462 - _t346*_t455 - _t38*_t585 - _t38*_t586 - _t38*_t587 - _t584*_t80) + _hc4[1]*_t470;
  out[150] = d3f_dz_dxt_dt0;
  const double d3f_dz_dxt_du1 = 0;
  out[151] = d3f_dz_dxt_du1;
  const double d3f_dz_dxt_du0 = 0;
  out[152] = d3f_dz_dxt_du0;
  const double d3f_dz_dxt_dxs1 = _hc4[0]*(4.6959999999999997*_hc0[10]*_hc0[35]*_hc0[56]*_hc1[3]*xs1*xt + 0.2e1*_hc0[10]*_hc0[56]*_hc2[1]*_hc3[2]*_t4*_t406*xs1 + 0.2e1*_hc0[10]*_hc0[56]*_hc2[2]*_hc3[2]*_t293*_t4*xs1 + 0.2e1*_hc0[10]*_hc0[56]*_hc3[3]*_t16*_t293*_t4*xs1 + 4.6959999999999997*_hc0[10]*_hc0[71]*_hc1[2]*xs1*xt + 0.4e1*_hc0[10]*_hc0[71]*_hc2[2]*_hc3[1]*_t4*xs1*xt + 0.4e1*_hc0[10]*_hc0[71]*_hc3[2]*_t16*_t4*xs1*xt + 4.6959999999999997*_hc0[35]*_hc0[62]*_hc1[2]*xs1*xt + 4.6959999999999997*_hc0[41]*_hc0[56]*_hc1[2]*xs1*xt + _hc0[56]*_hc2[1]*_hc3[2]*_t332*_t4 + _hc0[56]*_hc3[1]*_t4*_t437 + 0.2e1*_hc0[62]*_hc2[1]*_hc3[2]*_t293*_t4*xs1 + 0.2e1*_hc0[62]*_hc3[1]*_t4*_t406*xs1 + 4.6959999999999997*_hc0[74]*_hc1[1]*xs1*xt + 0.4e1*_hc0[74]*_hc2[1]*_hc3[1]*_t4*xs1*xt - _hc0[74]*_t589 - _t255*_t579 - _t323*_t551 - _t323*_t558 - _t324*_t495 - _t325*_t502 - _t329*_t462 - _t331*_t462 - _t332*_t462 - _t334*_t557 - _t339*_t468 - _t340*_t562 - _t555*_t579 - _t590*_t61 - _t591*_t61 - _t592*_t68) + _hc4[1]*_t499;
  out[153] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = _hc4[0]*(4.6959999999999997*_hc0[20]*_hc0[35]*_hc0[56]*_hc1[3]*xs0*xt + 0.2e1*_hc0[20]*_hc0[56]*_hc2[1]*_hc3[2]*_t4*_t406*xs0 + 0.2e1*_hc0[20]*_hc0[56]*_hc2[2]*_hc3[2]*_t293*_t4*xs0 + 0.2e1*_hc0[20]*_hc0[56]*_hc3[3]*_t16*_t293*_t4*xs0 + 4.6959999999999997*_hc0[20]*_hc0[71]*_hc1[2]*xs0*xt + 0.4e1*_hc0[20]*_hc0[71]*_hc2[2]*_hc3[1]*_t4*xs0*xt + 0.4e1*_hc0[20]*_hc0[71]*_hc3[2]*_t16*_t4*xs0*xt + 4.6959999999999997*_hc0[35]*_hc0[66]*_hc1[2]*xs0*xt + 4.6959999999999997*_hc0[45]*_hc0[56]*_hc1[2]*xs0*xt + _hc0[56]*_hc2[1]*_hc3[2]*_t368*_t4 + _hc0[56]*_hc3[1]*_t4*_t440 + 0.2e1*_hc0[66]*_hc2[1]*_hc3[2]*_t293*_t4*xs0 + 0.2e1*_hc0[66]*_hc3[1]*_t4*_t406*xs0 + 4.6959999999999997*_hc0[75]*_hc1[1]*xs0*xt + 0.4e1*_hc0[75]*_hc2[1]*_hc3[1]*_t4*xs0*xt - _hc0[75]*_t593 - _t156*_t590 - _t156*_t591 - _t161*_t592 - _t203*_t579 - _t324*_t535 - _t325*_t538 - _t366*_t462 - _t367*_t462 - _t368*_t462 - _t370*_t557 - _t372*_t514 - _t374*_t468 - _t375*_t562 - _t535*_t594 - _t556*_t579) + _hc4[1]*_t536;
  out[154] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc4[0]*(2.3479999999999999*_hc0[35]*_hc0[56]*_hc1[2] + 9.3919999999999995*_hc0[35]*_hc0[71]*_hc1[2]*_t1 + 4.6959999999999997*_hc0[50]*_hc0[56]*_hc1[2]*_t1 + 4.6959999999999997*_hc0[56]*_hc1[3]*_t1*_t400 + _hc0[56]*_hc2[1]*_hc3[2]*_t4*_t407 + _hc0[56]*_hc2[1]*_hc3[3]*_t4*_t403 + _hc0[56]*_hc3[1]*_t4*_t450 + 0.2e1*_hc0[56]*_hc3[2]*_t293*_t4*_t406 - _hc0[56]*_t598 + 2.3479999999999999*_hc0[71]*_hc1[1] + 0.2e1*_hc0[71]*_hc2[1]*_hc3[1]*_t4 + 0.4e1*_hc0[71]*_hc2[1]*_hc3[2]*_t293*_t4*xt + 0.4e1*_hc0[71]*_hc3[1]*_t4*_t406*xt - _hc0[71]*_t596 - _hc0[71]*_t597 + 4.6959999999999997*_hc0[76]*_hc1[1]*_t1 + 0.4e1*_hc0[76]*_hc2[1]*_hc3[1]*_t1*_t4 - _hc0[76]*_t595 - _t289*_t494 - _t291*_t462 - _t304*_t592 - _t322*_t591 - 0.4e1*_t325*_t579 - _t399*_t494 - _t405*_t462 - _t407*_t462 - _t409*_t572 - _t412*_t451 - _t447*_t462 - _t578) + _hc4[2]*_t452 + _t397*_t583;
  out[155] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc4[0]*_t602;
  out[156] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt1 = _hc4[0]*(-_hc0[77]*_t474 + _hc0[78]*_t8 - _hc3[0]*_t603 - _hc3[0]*_t604 - _hc3[0]*_t606 + _t114*_t611 + _t119*_t611 + _t15*_t608 + _t15*_t610 + _t18*_t608 + _t18*_t610 + _t458*_t468 - _t459*_t494 - _t461*_t462 - _t50*_t607 + _t509*_t612 - _t51*_t601 - _t6*_t609 + 1.1739999999999999*_t603 + 1.1739999999999999*_t604 + 1.1739999999999999*_t606);
  out[157] = d3f_dz2_dt1;
  const double d3f_dz2_dt0 = _hc4[0]*(-_hc0[4]*_t615 - _hc0[77]*_t475 + _hc0[79]*_t8 - _hc3[0]*_t613 + _t114*_t618 + _t119*_t618 + _t15*_t616 + _t15*_t617 + _t18*_t616 + _t18*_t617 - _t27*_t609 + _t29*_t605 + _t29*_t614 - _t31*_t605 - _t31*_t614 - _t39*_t607 - _t462*_t486 + _t468*_t483 - _t484*_t494 + _t521*_t612 + 1.1739999999999999*_t613);
  out[158] = d3f_dz2_dt0;
  const double d3f_dz2_du1 = 0;
  out[159] = d3f_dz2_du1;
  const double d3f_dz2_du0 = 0;
  out[160] = d3f_dz2_du0;
  const double d3f_dz2_dxs1 = _hc4[0]*(_hc0[80]*_t619 - _hc0[80]*_t620 + _hc0[80]*_t623 + _t114*_t626 + _t119*_t626 + _t15*_t624 + _t18*_t624 + _t495*_t552 - _t495*_t557 - _t495*_t559 + _t497*_t625 + _t498*_t625 + _t501*_t605 + _t501*_t614 + _t600*_t627 - _t600*_t77 - _t601*_t76 - _t605*_t71 - _t614*_t71 - _t621*_t68 - _t622*_t72);
  out[161] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = _hc4[0]*(_hc0[81]*_t628 - _hc0[81]*_t629 + _hc0[81]*_t630 + _t114*_t633 + _t119*_t633 + _t15*_t631 - _t161*_t621 - _t164*_t605 - _t164*_t614 - _t165*_t622 - _t166*_t601 - _t167*_t600 + _t18*_t631 + _t497*_t632 + _t498*_t632 + _t535*_t552 - _t535*_t557 - _t535*_t559 + _t537*_t605 + _t537*_t614 + _t600*_t634);
  out[162] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc4[0]*(2.3479999999999999*_hc0[35]*_hc0[77]*_hc1[2]*xt + 2.3479999999999999*_hc0[35]*_hc1[3]*_t600*xt + 4.6959999999999997*_hc0[56]*_hc0[71]*_hc1[2]*xt + 0.4e1*_hc0[56]*_hc0[71]*_hc2[2]*_hc3[1]*_t4*xt + 0.4e1*_hc0[56]*_hc0[71]*_hc3[2]*_t16*_t4*xt + _hc0[77]*_hc2[1]*_hc3[2]*_t293*_t4 + _hc0[77]*_hc3[1]*_t4*_t406 + 2.3479999999999999*_hc0[82]*_hc1[1]*xt + 0.2e1*_hc0[82]*_hc2[1]*_hc3[1]*_t4*xt - _hc0[82]*_t635 + _hc2[1]*_hc3[2]*_t4*_t600*_t638 + _hc2[2]*_hc3[2]*_t293*_t4*_t600 + _hc3[1]*_t4*_t449*_t600 + _hc3[3]*_t16*_t293*_t4*_t600 - _t292*_t621 - _t295*_t599 - _t295*_t601 - _t298*_t636 - _t301*_t605 - _t301*_t614 - _t305*_t601 - _t306*_t600 - _t319*_t600 - _t557*_t579 - _t559*_t579 - _t636*_t637) + _hc4[1]*_t602;
  out[163] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc4[0]*(-_hc0[77]*_t462*_t74 + _hc0[83]*_t8 - _hc3[0]*_t639 - _hc3[0]*_t642 + _t114*_t641 + _t119*_t641 + _t152*_t644 - _t22*_t644 - _t25*_t644 + _t497*_t645 + _t498*_t645 - _t55*_t644 + 1.1739999999999999*_t639 - _t640*_t643 + 3.5219999999999998*_t640 + 1.1739999999999999*_t642);
  out[164] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc4[0]*_t647;
  out[165] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt1 = _hc4[0]*_t651;
  out[166] = d2f_drs_dt1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt12 = _hc4[0]*(-_hc0[84]*_t42 - _hc3[0]*_t654 + _t114*_t659 + _t119*_t659 + _t15*_t658 + _t18*_t658 + _t30*_t652 - _t32*_t655 - _t37*_t657 - _t43*_t646 + _t466*_t659 - _t65*_t653 + 1.1739999999999999*_t654);
  out[167] = d3f_drs_dt12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt0 = _hc4[0]*_t663;
  out[168] = d2f_drs_dt0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt0_dt1 = _hc4[0]*(-_hc0[85]*_t475 - _hc0[87]*_t474 - _hc3[0]*_t664 + _t114*_t670 + _t119*_t670 + _t15*_t668 + _t15*_t669 + _t18*_t668 + _t18*_t669 + _t29*_t665 + _t29*_t666 - _t31*_t665 - _t31*_t666 - _t477*_t649 + _t482*_t671 - _t50*_t667 + 1.1739999999999999*_t664 - _t667*_t87);
  out[169] = d3f_drs_dt0_dt1;
  const double d3f_drs_dt02 = _hc4[0]*(-_hc0[84]*_t487 - _hc3[0]*_t674 + _t114*_t677 + _t119*_t677 + _t15*_t676 + _t18*_t676 - _t38*_t675 + _t466*_t677 - _t49*_t657 - _t52*_t646 + _t672*_t78 - _t673*_t80 + 1.1739999999999999*_t674);
  out[170] = d3f_drs_dt02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_du1 = 0;
  out[171] = d2f_drs_du1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du1_dt1 = 0;
  out[172] = d3f_drs_du1_dt1;
  const double d3f_drs_du1_dt0 = 0;
  out[173] = d3f_drs_du1_dt0;
  const double d3f_drs_du12 = 0;
  out[174] = d3f_drs_du12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_du0 = 0;
  out[175] = d2f_drs_du0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_du0_dt1 = 0;
  out[176] = d3f_drs_du0_dt1;
  const double d3f_drs_du0_dt0 = 0;
  out[177] = d3f_drs_du0_dt0;
  const double d3f_drs_du0_du1 = 0;
  out[178] = d3f_drs_du0_du1;
  const double d3f_drs_du02 = 0;
  out[179] = d3f_drs_du02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc4[0]*_t685;
  out[180] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dt1 = _hc4[0]*(_t114*_t694 + _t119*_t694 + _t15*_t692 + _t15*_t693 + _t18*_t692 + _t18*_t693 - _t32*_t689 - _t50*_t691 + _t500*_t682 + _t501*_t665 + _t501*_t666 + _t509*_t695 - _t61*_t688 - _t648*_t690 - _t649*_t76 - _t65*_t686 - _t665*_t71 - _t691*_t87);
  out[181] = d3f_drs_dxs1_dt1;
  const double d3f_drs_dxs1_dt0 = _hc4[0]*(_t114*_t703 + _t119*_t703 + _t15*_t701 + _t15*_t702 + _t18*_t701 + _t18*_t702 - _t198*_t691 - _t38*_t689 - _t39*_t691 + _t501*_t696 + _t501*_t697 + _t512*_t682 + _t521*_t695 - _t61*_t699 - _t660*_t690 - _t686*_t80 - _t696*_t71 - _t700*_t76);
  out[182] = d3f_drs_dxs1_dt0;
  const double d3f_drs_dxs1_du1 = 0;
  out[183] = d3f_drs_dxs1_du1;
  const double d3f_drs_dxs1_du0 = 0;
  out[184] = d3f_drs_dxs1_du0;
  const double d3f_drs_dxs12 = _hc4[0]*(_hc0[84]*_t117 - _hc0[84]*_t124 + _hc0[90]*_t496 + _hc0[90]*_t523 - _hc0[90]*_t525 + _hc0[93]*_t522 - _hc0[93]*_t524 + _hc0[93]*_t529 - _t101*_t656 + _t102*_t661 + _t103*_t698 - _t104*_t656 - _t108*_t657 - _t112*_t646 + _t114*_t708 + _t119*_t708 + _t147*_t707 + _t15*_t705 + _t150*_t707 + _t18*_t705 - _t527*_t704 - _t59*_t681 + _t678 + _t679 - _t680 - _t681*_t92 + _t683*_t92 + _t684*_t92 - _t706*_t99);
  out[185] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc4[0]*_t713;
  out[186] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dt1 = _hc4[0]*(_t114*_t720 + _t119*_t720 + _t15*_t718 + _t15*_t719 - _t156*_t688 - _t164*_t665 - _t166*_t649 + _t18*_t718 + _t18*_t719 - _t32*_t715 - _t50*_t717 + _t500*_t712 + _t509*_t721 + _t537*_t665 + _t537*_t666 - _t648*_t716 - _t65*_t714 - _t717*_t87);
  out[187] = d3f_drs_dxs0_dt1;
  const double d3f_drs_dxs0_dt0 = _hc4[0]*(_t114*_t724 + _t119*_t724 + _t15*_t722 + _t15*_t723 - _t156*_t699 - _t164*_t696 - _t166*_t700 + _t18*_t722 + _t18*_t723 - _t198*_t717 - _t38*_t715 - _t39*_t717 + _t512*_t712 + _t521*_t721 + _t537*_t696 + _t537*_t697 - _t660*_t716 - _t714*_t80);
  out[188] = d3f_drs_dxs0_dt0;
  const double d3f_drs_dxs0_du1 = 0;
  out[189] = d3f_drs_dxs0_du1;
  const double d3f_drs_dxs0_du0 = 0;
  out[190] = d3f_drs_dxs0_du0;
  const double d3f_drs_dxs0_dxs1 = _hc4[0]*(_hc0[84]*_t196 + _hc0[97]*_t548 - _hc0[97]*_t554 + _hc0[97]*_t561 + _hc1[2]*_t550*_t682 + _t114*_t731 + _t119*_t731 + _t15*_t729 + _t15*_t730 + _t18*_t729 + _t18*_t730 + _t183*_t725 - _t183*_t726 - _t183*_t727 - _t186*_t706 + _t188*_t698 + _t189*_t683 + _t189*_t684 - _t193*_t657 - _t193*_t728 - _t203*_t682 - _t255*_t712 + _t549*_t712 - _t555*_t712 - _t556*_t682 - _t560*_t661);
  out[191] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = _hc4[0]*(_hc0[84]*_t247 - _hc0[84]*_t573 + _hc0[94]*_t496 + _hc0[94]*_t567 - _hc0[94]*_t569 + _hc0[98]*_t566 - _hc0[98]*_t568 + _hc0[98]*_t574 + _t114*_t735 + _t119*_t735 + _t15*_t733 + _t15*_t734 - _t154*_t681 + _t18*_t733 + _t18*_t734 - _t229*_t726 - _t234*_t706 - _t236*_t656 + _t237*_t661 + _t238*_t683 + _t238*_t684 + _t239*_t698 - _t240*_t656 - _t243*_t657 - _t244*_t646 - _t261*_t732 + _t709 + _t710 - _t711);
  out[192] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc4[0]*_t739 + _hc4[1]*_t647;
  out[193] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dt1 = _hc4[0]*(2.3479999999999999*_hc0[1]*_hc0[35]*_hc0[84]*_hc1[3]*xt + _hc0[1]*_hc0[84]*_hc2[1]*_hc3[2]*_t4*_t406 + _hc0[1]*_hc0[84]*_hc2[2]*_hc3[2]*_t293*_t4 + _hc0[1]*_hc0[84]*_hc3[3]*_t16*_t293*_t4 + 2.3479999999999999*_hc0[1]*_hc0[99]*_hc1[2]*xt + 0.2e1*_hc0[1]*_hc0[99]*_hc2[2]*_hc3[1]*_t4*xt + 0.2e1*_hc0[1]*_hc0[99]*_hc3[2]*_t16*_t4*xt + 2.3479999999999999*_hc0[35]*_hc0[85]*_hc1[2]*xt + _hc0[84]*_hc2[1]*_hc3[2]*_t299*_t4 + _hc0[84]*_hc3[1]*_t4*_t415 - _hc0[84]*_t314 + _hc0[85]*_hc2[1]*_hc3[2]*_t293*_t4 + _hc0[85]*_hc3[1]*_t4*_t406 - _t290*_t688 - _t295*_t648 - _t295*_t649 - _t299*_t656 - _t301*_t665 - _t305*_t649 - _t317*_t745 - _t32*_t741 - _t32*_t743 - _t32*_t744 - _t648*_t742 - _t65*_t740) + _hc4[1]*_t651;
  out[194] = d3f_drs_dxt_dt1;
  const double d3f_drs_dxt_dt0 = _hc4[0]*(2.3479999999999999*_hc0[35]*_hc0[4]*_hc0[84]*_hc1[3]*xt + 2.3479999999999999*_hc0[35]*_hc0[87]*_hc1[2]*xt + _hc0[4]*_hc0[84]*_hc2[1]*_hc3[2]*_t4*_t406 + _hc0[4]*_hc0[84]*_hc2[2]*_hc3[2]*_t293*_t4 + _hc0[4]*_hc0[84]*_hc3[3]*_t16*_t293*_t4 + 2.3479999999999999*_hc0[4]*_hc0[99]*_hc1[2]*xt + 0.2e1*_hc0[4]*_hc0[99]*_hc2[2]*_hc3[1]*_t4*xt + 0.2e1*_hc0[4]*_hc0[99]*_hc3[2]*_t16*_t4*xt + _hc0[84]*_hc2[1]*_hc3[2]*_t312*_t4 + _hc0[84]*_hc3[1]*_t4*_t417 - _hc0[84]*_t345 - _hc0[84]*_t588 + _hc0[87]*_hc2[1]*_hc3[2]*_t293*_t4 + _hc0[87]*_hc3[1]*_t4*_t406 - _t290*_t699 - _t295*_t660 - _t301*_t696 - _t305*_t700 - _t312*_t656 - _t346*_t745 - _t38*_t741 - _t38*_t743 - _t38*_t744 - _t660*_t742 - _t740*_t80) + _hc4[1]*_t663;
  out[195] = d3f_drs_dxt_dt0;
  const double d3f_drs_dxt_du1 = 0;
  out[196] = d3f_drs_dxt_du1;
  const double d3f_drs_dxt_du0 = 0;
  out[197] = d3f_drs_dxt_du0;
  const double d3f_drs_dxt_dxs1 = _hc4[0]*(4.6959999999999997*_hc0[10]*_hc0[35]*_hc0[84]*_hc1[3]*xs1*xt + 0.2e1*_hc0[10]*_hc0[84]*_hc2[1]*_hc3[2]*_t4*_t406*xs1 + 0.2e1*_hc0[10]*_hc0[84]*_hc2[2]*_hc3[2]*_t293*_t4*xs1 + 0.2e1*_hc0[10]*_hc0[84]*_hc3[3]*_t16*_t293*_t4*xs1 + 4.6959999999999997*_hc0[10]*_hc0[99]*_hc1[2]*xs1*xt + 0.4e1*_hc0[10]*_hc0[99]*_hc2[2]*_hc3[1]*_t4*xs1*xt + 0.4e1*_hc0[10]*_hc0[99]*_hc3[2]*_t16*_t4*xs1*xt + 4.6959999999999997*_hc0[102]*_hc1[1]*xs1*xt + 0.4e1*_hc0[102]*_hc2[1]*_hc3[1]*_t4*xs1*xt - _hc0[102]*_t589 + 4.6959999999999997*_hc0[35]*_hc0[90]*_hc1[2]*xs1*xt + 4.6959999999999997*_hc0[41]*_hc0[84]*_hc1[2]*xs1*xt + _hc0[84]*_hc2[1]*_hc3[2]*_t332*_t4 + _hc0[84]*_hc3[1]*_t4*_t437 + 0.2e1*_hc0[90]*_hc2[1]*_hc3[2]*_t293*_t4*xs1 + 0.2e1*_hc0[90]*_hc3[1]*_t4*_t406*xs1 - _t255*_t737 - _t324*_t682 - _t325*_t686 - _t329*_t656 - _t331*_t656 - _t332*_t656 - _t334*_t726 - _t339*_t661 - _t340*_t706 - _t340*_t728 - _t555*_t737 - _t594*_t682 - _t61*_t746 - _t61*_t747 - _t68*_t748) + _hc4[1]*_t685;
  out[198] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = _hc4[0]*(4.6959999999999997*_hc0[103]*_hc1[1]*xs0*xt + 0.4e1*_hc0[103]*_hc2[1]*_hc3[1]*_t4*xs0*xt - _hc0[103]*_t593 + 4.6959999999999997*_hc0[20]*_hc0[35]*_hc0[84]*_hc1[3]*xs0*xt + 0.2e1*_hc0[20]*_hc0[84]*_hc2[1]*_hc3[2]*_t4*_t406*xs0 + 0.2e1*_hc0[20]*_hc0[84]*_hc2[2]*_hc3[2]*_t293*_t4*xs0 + 0.2e1*_hc0[20]*_hc0[84]*_hc3[3]*_t16*_t293*_t4*xs0 + 4.6959999999999997*_hc0[20]*_hc0[99]*_hc1[2]*xs0*xt + 0.4e1*_hc0[20]*_hc0[99]*_hc2[2]*_hc3[1]*_t4*xs0*xt + 0.4e1*_hc0[20]*_hc0[99]*_hc3[2]*_t16*_t4*xs0*xt + 4.6959999999999997*_hc0[35]*_hc0[94]*_hc1[2]*xs0*xt + 4.6959999999999997*_hc0[45]*_hc0[84]*_hc1[2]*xs0*xt + _hc0[84]*_hc2[1]*_hc3[2]*_t368*_t4 + _hc0[84]*_hc3[1]*_t4*_t440 + 0.2e1*_hc0[94]*_hc2[1]*_hc3[2]*_t293*_t4*xs0 + 0.2e1*_hc0[94]*_hc3[1]*_t4*_t406*xs0 - _hc0[94]*_t379*_t420 - _t156*_t746 - _t156*_t747 - _t161*_t748 - _t203*_t737 - _t325*_t714 - _t366*_t656 - _t367*_t656 - _t368*_t656 - _t370*_t726 - _t374*_t661 - _t375*_t706 - _t375*_t728 - _t556*_t737 - _t594*_t712) + _hc4[1]*_t713;
  out[199] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc4[0]*(4.6959999999999997*_hc0[104]*_hc1[1]*_t1 + 0.4e1*_hc0[104]*_hc2[1]*_hc3[1]*_t1*_t4 - _hc0[104]*_t595 + 2.3479999999999999*_hc0[35]*_hc0[84]*_hc1[2] + 9.3919999999999995*_hc0[35]*_hc0[99]*_hc1[2]*_t1 + 4.6959999999999997*_hc0[50]*_hc0[84]*_hc1[2]*_t1 + 4.6959999999999997*_hc0[84]*_hc1[3]*_t1*_t400 + _hc0[84]*_hc2[1]*_hc3[2]*_t4*_t407 + _hc0[84]*_hc2[1]*_hc3[3]*_t4*_t403 + _hc0[84]*_hc3[1]*_t4*_t450 + 0.2e1*_hc0[84]*_hc3[2]*_t293*_t4*_t406 - _hc0[84]*_t598 + 2.3479999999999999*_hc0[99]*_hc1[1] + 0.2e1*_hc0[99]*_hc2[1]*_hc3[1]*_t4 + 0.4e1*_hc0[99]*_hc2[1]*_hc3[2]*_t293*_t4*xt + 0.4e1*_hc0[99]*_hc3[1]*_t4*_t406*xt - _hc0[99]*_t596 - _hc0[99]*_t597 - _t289*_t681 - _t291*_t656 - _t304*_t748 - _t322*_t747 - 0.4e1*_t325*_t737 - _t399*_t681 - _t405*_t656 - _t407*_t656 - _t412*_t646 - _t416*_t706 - _t447*_t656 - _t736) + _hc4[2]*_t647 + _t397*_t739;
  out[200] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc4[0]*_t753;
  out[201] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt1 = _hc4[0]*(-_hc0[105]*_t474 + _hc0[106]*_t8 - _hc0[84]*_t41*_t454 - _hc0[85]*_t751 - _hc3[0]*_t754 - _hc3[0]*_t755 - _hc3[0]*_t756 - _hc3[0]*_t757 + _t114*_t763 + _t119*_t763 + _t15*_t760 + _t15*_t761 + _t15*_t762 + _t18*_t760 + _t18*_t761 + _t18*_t762 - _t473*_t687 + _t473*_t758 - _t50*_t759 - _t504*_t745 + _t509*_t764 + 1.1739999999999999*_t754 + 1.1739999999999999*_t755 + 1.1739999999999999*_t756 + 1.1739999999999999*_t757 - _t759*_t87);
  out[202] = d3f_drs_dz_dt1;
  const double d3f_drs_dz_dt0 = _hc4[0]*(-_hc0[105]*_t475 + _hc0[107]*_t8 - _hc0[87]*_t751 - _hc3[0]*_t765 - _hc3[0]*_t767 - _hc3[0]*_t768 + _t114*_t774 + _t119*_t774 + _t15*_t771 + _t15*_t772 + _t15*_t773 + _t18*_t771 + _t18*_t772 + _t18*_t773 - _t198*_t759 + _t29*_t766 + _t29*_t769 - _t31*_t766 - _t31*_t769 - _t39*_t759 - _t41*_t752*_t78 - _t467*_t770 + _t521*_t764 + 1.1739999999999999*_t765 + 1.1739999999999999*_t767 + 1.1739999999999999*_t768);
  out[203] = d3f_drs_dz_dt0;
  const double d3f_drs_dz_du1 = 0;
  out[204] = d3f_drs_dz_du1;
  const double d3f_drs_dz_du0 = 0;
  out[205] = d3f_drs_dz_du0;
  const double d3f_drs_dz_dxs1 = _hc4[0]*(_hc0[108]*_t619 - _hc0[108]*_t620 + _hc0[108]*_t623 + _t114*_t779 + _t119*_t779 + _t15*_t778 + _t18*_t778 - _t462*_t689 - _t463*_t691 - _t494*_t686 + _t495*_t776 + _t497*_t686 + _t498*_t686 + _t501*_t766 + _t501*_t769 - _t502*_t681 + _t502*_t683 + _t502*_t684 - _t503*_t656 - _t562*_t691 - _t61*_t777 + _t682*_t775 - _t690*_t749 - _t71*_t766 + _t72*_t781 - _t750*_t76);
  out[206] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = _hc4[0]*(_hc0[109]*_t628 - _hc0[109]*_t629 + _hc0[109]*_t630 + _t114*_t783 + _t119*_t783 + _t15*_t782 - _t156*_t777 - _t164*_t766 + _t165*_t781 - _t166*_t750 + _t18*_t782 - _t462*_t715 - _t463*_t717 - _t494*_t714 + _t497*_t714 + _t498*_t714 + _t535*_t776 + _t537*_t766 + _t537*_t769 - _t538*_t681 + _t538*_t683 + _t538*_t684 - _t539*_t656 - _t562*_t717 + _t712*_t775 - _t716*_t749);
  out[207] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc4[0]*(_hc0[105]*_t582 + _hc0[105]*_t738 + _hc0[110]*_t496*xt + _hc0[110]*_t56*xt - _hc0[110]*_t635 - _hc0[84]*_t290*_t562 + _hc0[84]*_t449*_t580 - _hc0[84]*_t462*_t637 + _hc2[2]*_t581*_t752 + _t118*_t16*_t293*_t752 - _t290*_t777 - _t295*_t749 - _t295*_t750 - _t301*_t766 - _t305*_t750 - _t462*_t741 - _t462*_t743 - _t494*_t740 + _t497*_t740 + _t498*_t740 + _t579*_t776 - _t584*_t681 + _t584*_t683 + _t584*_t684 - _t585*_t656 - _t592*_t745 + _t638*_t780 + _t737*_t775 - _t742*_t749 + _t766*_t784 + _t769*_t784) + _hc4[1]*_t753;
  out[208] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc4[0]*(_hc0[111]*_t8 - _hc0[84]*_t615 - _hc3[0]*_t785 + _t114*_t790 + _t119*_t790 + _t15*_t789 + _t18*_t789 - _t462*_t788 + _t468*_t786 - _t494*_t787 + _t497*_t787 + _t498*_t787 - _t599*_t770 - _t605*_t687 + _t605*_t758 - _t607*_t657 - _t609*_t646 + _t612*_t671 - _t614*_t687 + _t614*_t758 + 1.1739999999999999*_t785);
  out[209] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc4[0]*_t794;
  out[210] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt1 = _hc4[0]*(-_hc0[112]*_t474 + _hc0[113]*_t8 - _hc3[0]*_t795 - _hc3[0]*_t796 - _hc3[0]*_t798 + _t114*_t803 + _t119*_t803 + _t15*_t800 + _t15*_t802 + _t18*_t800 + _t18*_t802 - _t50*_t799 + _t509*_t804 - _t51*_t793 - _t6*_t801 + _t652*_t661 - _t653*_t681 - _t655*_t656 + 1.1739999999999999*_t795 + 1.1739999999999999*_t796 + 1.1739999999999999*_t798);
  out[211] = d3f_drs2_dt1;
  const double d3f_drs2_dt0 = _hc4[0]*(-_hc0[112]*_t475 + _hc0[114]*_t8 - _hc0[4]*_t807 - _hc3[0]*_t805 + _t114*_t810 + _t119*_t810 + _t15*_t808 + _t15*_t809 + _t18*_t808 + _t18*_t809 - _t27*_t801 + _t29*_t797 + _t29*_t806 - _t31*_t797 - _t31*_t806 - _t39*_t799 + _t521*_t804 - _t656*_t675 + _t661*_t672 - _t673*_t681 + 1.1739999999999999*_t805);
  out[212] = d3f_drs2_dt0;
  const double d3f_drs2_du1 = 0;
  out[213] = d3f_drs2_du1;
  const double d3f_drs2_du0 = 0;
  out[214] = d3f_drs2_du0;
  const double d3f_drs2_dxs1 = _hc4[0]*(_hc0[115]*_t619 - _hc0[115]*_t620 + _hc0[115]*_t623 + _t114*_t814 + _t119*_t814 + _t15*_t812 + _t18*_t812 + _t501*_t797 + _t501*_t806 + _t627*_t792 + _t682*_t725 - _t682*_t726 - _t682*_t727 + _t683*_t813 + _t684*_t813 - _t690*_t791 - _t71*_t797 - _t71*_t806 - _t72*_t811 - _t76*_t793 - _t77*_t792);
  out[215] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = _hc4[0]*(_hc0[116]*_t628 - _hc0[116]*_t629 + _hc0[116]*_t630 + _t114*_t817 + _t119*_t817 + _t15*_t815 - _t164*_t797 - _t164*_t806 - _t165*_t811 - _t166*_t793 - _t167*_t792 + _t18*_t815 + _t537*_t797 + _t537*_t806 + _t634*_t792 + _t683*_t816 + _t684*_t816 + _t712*_t725 - _t712*_t726 - _t712*_t727 - _t716*_t791);
  out[216] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc4[0]*(2.3479999999999999*_hc0[112]*_hc0[35]*_hc1[2]*xt + _hc0[112]*_hc2[1]*_hc3[2]*_t293*_t4 + _hc0[112]*_hc3[1]*_t4*_t406 + 2.3479999999999999*_hc0[117]*_hc1[1]*xt + 0.2e1*_hc0[117]*_hc2[1]*_hc3[1]*_t4*xt - _hc0[117]*_t635 + 2.3479999999999999*_hc0[35]*_hc1[3]*_t792*xt + 4.6959999999999997*_hc0[84]*_hc0[99]*_hc1[2]*xt + 0.4e1*_hc0[84]*_hc0[99]*_hc2[2]*_hc3[1]*_t4*xt + 0.4e1*_hc0[84]*_hc0[99]*_hc3[2]*_t16*_t4*xt + _hc2[1]*_hc3[2]*_t4*_t638*_t792 + _hc2[2]*_hc3[2]*_t293*_t4*_t792 + _hc3[1]*_t4*_t449*_t792 + _hc3[3]*_t16*_t293*_t4*_t792 - _t295*_t791 - _t295*_t793 - _t298*_t818 - _t301*_t797 - _t301*_t806 - _t305*_t793 - _t306*_t792 - _t319*_t792 - _t637*_t818 - _t726*_t737 - _t727*_t737 - _t742*_t791) + _hc4[1]*_t794;
  out[217] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc4[0]*(-_hc0[112]*_t751 + _hc0[118]*_t8 - _hc0[56]*_t807 - _hc3[0]*_t819 - _hc3[0]*_t820 - _hc3[0]*_t821 + _t114*_t824 + _t119*_t824 + _t15*_t822 + _t15*_t823 + _t18*_t822 + _t18*_t823 - _t451*_t801 - _t463*_t799 + _t481*_t804 - _t656*_t788 + _t661*_t786 - _t681*_t787 + 1.1739999999999999*_t819 + 1.1739999999999999*_t820 + 1.1739999999999999*_t821);
  out[218] = d3f_drs2_dz;
  const double d3f_drs3 = _hc4[0]*(-_hc0[112]*_t656*_t74 + _hc0[119]*_t8 - _hc3[0]*_t825 - _hc3[0]*_t828 + _t114*_t827 + _t119*_t827 + _t152*_t829 - _t22*_t829 - _t25*_t829 - _t55*_t829 - _t643*_t826 + _t683*_t830 + _t684*_t830 + 1.1739999999999999*_t825 + 3.5219999999999998*_t826 + 1.1739999999999999*_t828);
  out[219] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_x_spin_z0(const xc_func_type *p, double rs, double *out) {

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
}

/* ---- top-level dispatch ---- */

#define _MGGA_X_MSCAN_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_mscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_mscan_params *params = (const mgga_x_mscan_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = -0.1e1 / 0.16e2*gaa + (0.1e1 / 0.2e1)*na*ta;
  const double _t2 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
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
  double _hc0[4];
  scan_f_alpha(p, _t7, _hc0);
  double _hc1[10];
  scan_y(p, _t10, _t7, _hc1);
  double _hc2[4];
  scan_h1x(p, _hc1[0], _hc2);
  double _hc3[4];
  lda_x_spin_z0(p, _t11*_t13, _hc3);
  double _hc4[4];
  scan_gx(p, _t10, _hc4);
  const double _t14 = 0.1e1 - _hc0[0];
  const double _t15 = 1.1739999999999999*_hc0[0] + _hc2[0]*_t14;
  const double _t16 = _hc4[0]*_t15;
  const double _t18 = my_piecewise3(_t17, 0, _hc3[0]);
  const double _t19 = 0.2e1*_t18;
  const double _t20 = _t16*_t19;
  const double zk = _t20;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t25 = (0.1e1 / 0.6e1)*_t9;
  const double _t27 = 0.2e1*na;
  const double _t29 = (0.10e2 / 0.9e1)*_t6*ta;
  const double _t30 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = _t30*_t5;
  const double _t32 = (0.160e3 / 0.27e2)*_t31;
  const double _t33 = -_t1*_t32 + _t29;
  const double _t36 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t37 = (0.4e1 / 0.3e1)*_t36;
  const double _t45 = (0.1e1 / (_t8));
  const double _t48 = (0.5e1 / 0.36e2)*_t6;
  const double _t53 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t57 = _t5*_t53;
  const double _t58 = (0.10e2 / 0.9e1)*_t57;
  const double _t21 = _t15*_t18;
  const double _t22 = _hc4[1]*_t10;
  const double _t23 = (0.8e1 / 0.3e1)*_t22;
  const double _t24 = _hc3[1]*_t11;
  const double _t26 = my_piecewise3(_t17, 0, -_t24*_t25);
  const double _t28 = _t26*_t27;
  const double _t34 = _hc0[1]*_t33;
  const double _t35 = _hc1[4]*_t8;
  const double _t38 = -_t35*_t37;
  const double _t39 = _hc1[1]*_t33;
  const double _t40 = _t38 + _t39;
  const double _t41 = _hc2[1]*_t14;
  const double _t42 = -_hc2[0]*_t34 + 1.1739999999999999*_t34 + _t40*_t41;
  const double _t43 = _hc4[0]*_t19;
  const double _t44 = _t43*na;
  const double _t46 = _hc4[1]*_t12*_t45;
  const double _t47 = _hc0[1]*_t6;
  const double _t49 = _hc0[1]*_hc2[0];
  const double _t50 = -_hc1[1]*_t48 + (0.1e1 / 0.2e1)*_hc1[4]*_t45*_t9;
  const double _t51 = _t41*_t50 - 0.16305555555555556*_t47 + _t48*_t49;
  const double _t52 = _t43*_t51;
  const double _t54 = _hc0[1]*_t5;
  const double _t55 = _t53*_t54;
  const double _t56 = (0.10e2 / 0.9e1)*_t55;
  const double _t59 = _hc1[1]*_t58;
  const double _t60 = -_hc2[0]*_t56 + _t41*_t59 + 1.3044444444444445*_t55;
  const double _t61 = _t43*_t60;
  const double dF_dna = _t16*_t28 + _t20 - _t21*_t23 + _t42*_t44;
  const double dF_dgaa = _t21*_t46 + _t52*na;
  const double dF_dta = _t61*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t64 = (0.32e2 / 0.9e1)*gaa;
  const double _t67 = (0.8e1 / 0.9e1)*_t36;
  const double _t79 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = (0.1760e4 / 0.81e2)*_t1*_t3*_t4*_t79 - _t32*ta;
  const double _t82 = (_t33 * _t33);
  const double _t88 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t89 = (0.28e2 / 0.9e1)*_t88;
  const double _t91 = _t37*_t8;
  const double _t98 = (0.4e1 / 0.3e1)*_t2;
  const double _t99 = _t45*_t9;
  const double _t100 = (0.1e1 / 0.3e1)*_t99;
  const double _t105 = (0.10e2 / 0.27e2)*_t31;
  const double _t107 = 0.16305555555555556*_t6;
  const double _t114 = (0.2e1 / 0.3e1)*_t36;
  const double _t121 = (0.50e2 / 0.27e2)*_t6;
  const double _t124 = (0.1e1 / (na * na * na * na));
  const double _t125 = (0.40e2 / 0.27e2)*_t124;
  const double _t128 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t129 = (0.1e1 / (_t128));
  const double _t130 = _t129*_t13;
  const double _t131 = (0.1e1 / (gaa));
  const double _t133 = (0.1e1 / 0.2e1)*_t53;
  const double _t135 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t136 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t137 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t138 = _t136*_t137;
  const double _t145 = (0.1e1 / 0.4e1)*_t9;
  const double _t149 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t151 = (0.25e2 / 0.162e3)*_t149;
  const double _t153 = _t138*_t151;
  const double _t157 = (0.1e1 / (na * na * na));
  const double _t165 = _t138*_t88;
  const double _t166 = (0.200e3 / 0.81e2)*_t165;
  const double _t169 = (0.100e3 / 0.81e2)*_t165;
  const double _t62 = _hc4[2]*_t21;
  const double _t63 = _t30*_t62;
  const double _t65 = _hc4[1]*_t21;
  const double _t66 = _t65*_t8;
  const double _t68 = 0.4e1*_t26;
  const double _t69 = _t15*_t26;
  const double _t70 = (0.16e2 / 0.3e1)*_t22;
  const double _t71 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc3[2]/(M_CBRTPI * M_CBRTPI);
  const double _t72 = my_piecewise3(_t17, 0, (0.1e1 / 0.36e2)*_t2*_t71 + (0.2e1 / 0.9e1)*_t24*_t36);
  const double _t73 = _t16*_t72;
  const double _t74 = _hc4[0]*_t18;
  const double _t75 = 0.4e1*_t74;
  const double _t76 = _t18*_t42;
  const double _t77 = _hc4[0]*_t42;
  const double _t78 = _t77*na;
  const double _t81 = _hc0[1]*_t80;
  const double _t83 = _hc0[2]*_t82;
  const double _t84 = (_t40 * _t40);
  const double _t85 = _hc2[2]*_t14;
  const double _t86 = _hc2[1]*_t34;
  const double _t87 = 0.2e1*_t86;
  const double _t90 = _hc1[1]*_t80;
  const double _t92 = _hc1[5]*_t33 - _hc1[7]*_t91;
  const double _t93 = _hc1[2]*_t33;
  const double _t94 = -_hc1[5]*_t91 + _t93;
  const double _t95 = _t33*_t94;
  const double _t96 = _t35*_t89 + _t90 - _t91*_t92 + _t95;
  const double _t97 = -_hc2[0]*_t81 - _hc2[0]*_t83 - _t40*_t87 + _t41*_t96 + 1.1739999999999999*_t81 + 1.1739999999999999*_t83 + _t84*_t85;
  const double _t101 = _t18*_t23;
  const double _t102 = _hc4[0]*_t28;
  const double _t103 = _t18*_t46;
  const double _t104 = _hc0[1]*_t31;
  const double _t106 = _hc0[2]*_t33;
  const double _t108 = _hc2[0]*_t106;
  const double _t109 = _hc2[1]*_t40;
  const double _t110 = _hc0[1]*_t48;
  const double _t111 = _hc2[1]*_t50;
  const double _t112 = _t40*_t85;
  const double _t113 = _hc1[4]*_t45;
  const double _t115 = -_hc1[5]*_t48 + (0.1e1 / 0.2e1)*_hc1[7]*_t45*_t9;
  const double _t116 = -_hc1[2]*_t48 + (0.1e1 / 0.2e1)*_hc1[5]*_t45*_t9;
  const double _t117 = _t116*_t33;
  const double _t118 = _hc1[1]*_t105 - _t113*_t114 - _t115*_t91 + _t117;
  const double _t119 = 0.43481481481481477*_t104 - _t105*_t49 - _t106*_t107 + _t108*_t48 + _t109*_t110 - _t111*_t34 + _t112*_t50 + _t118*_t41;
  const double _t120 = _hc2[1]*_t56;
  const double _t122 = _hc1[5]*_t5;
  const double _t123 = _t122*_t8;
  const double _t126 = -_hc1[1]*_t121 + (0.10e2 / 0.9e1)*_hc1[2]*_t3*_t33*_t4*_t53 - _t123*_t125;
  const double _t127 = (0.50e2 / 0.27e2)*_hc0[1]*_hc2[0]*_t2*_t3*_t4 + 1.3044444444444445*_hc0[2]*_t3*_t33*_t4*_t53 + (0.10e2 / 0.9e1)*_hc1[1]*_hc2[2]*_t14*_t3*_t4*_t40*_t53 + _hc2[1]*_t126*_t14 - _t108*_t58 - _t109*_t56 - _t120*_t39 - 2.174074074074074*_t47;
  const double _t132 = _t131*_t62;
  const double _t134 = _t19*_t46;
  const double _t139 = _hc0[2]*_t138;
  const double _t140 = _t135*_t139;
  const double _t141 = _hc2[0]*_t140;
  const double _t142 = (_t50 * _t50);
  const double _t143 = (0.5e1 / 0.18e2)*_t47;
  const double _t144 = _hc1[4]*_t129;
  const double _t146 = (0.1e1 / 0.2e1)*_t115*_t45*_t9 - _t116*_t48 - _t144*_t145;
  const double _t147 = _t111*_t143 + 0.022646604938271607*_t140 - 0.25e2 / 0.1296e4*_t141 + _t142*_t85 + _t146*_t41;
  const double _t148 = _t147*_t43;
  const double _t150 = _t139*_t149;
  const double _t152 = _t139*_t151;
  const double _t154 = _hc1[1]*_t153;
  const double _t155 = _hc0[1]*_hc2[1];
  const double _t156 = _hc1[2]*_t138;
  const double _t158 = (0.5e1 / 0.9e1)*_hc1[5]*_t157*_t3*_t4*_t45 - _t151*_t156;
  const double _t159 = _t50*_t85;
  const double _t160 = _hc2[0]*_t152 - _t111*_t56 - 0.18117283950617286*_t150 + _t154*_t155 + _t158*_t41 + _t159*_t59;
  const double _t161 = _t160*_t43;
  const double _t162 = _t139*_t88;
  const double _t163 = (0.100e3 / 0.81e2)*_t162;
  const double _t164 = _hc1[1]*_t155;
  const double _t167 = (0.100e3 / 0.81e2)*_t156*_t88;
  const double _t168 = ((_hc1[1]) * (_hc1[1]));
  const double _t170 = _t168*_t169;
  const double _t171 = -_hc2[0]*_t163 + 1.4493827160493828*_t162 - _t164*_t166 + _t167*_t41 + _t170*_t85;
  const double _t172 = _t171*_t43;
  const double d2F_dna2 = _t16*_t68 + _t27*_t73 + _t42*_t75 + _t44*_t97 + _t63*_t64 + _t66*_t67 + _t68*_t78 - _t69*_t70 - _t70*_t76;
  const double d2F_dna_dgaa = -_t100*_t65 - _t101*_t51 + _t102*_t51 + _t103*_t42 + _t119*_t44 + _t46*_t69 + _t52 - _t62*_t98;
  const double d2F_dna_dta = -_t101*_t60 + _t102*_t60 + _t127*_t44 + _t61;
  const double d2F_dgaa2 = -_t130*_t65 + _t132*_t133 + _t134*_t51 + _t148*na;
  const double d2F_dgaa_dta = _t103*_t60 + _t161*na;
  const double d2F_dta2 = _t172*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t173 = pow(na, -0.6e1);
  const double _t176 = (0.32e2 / 0.3e1)*_t30*gaa;
  const double _t177 = (0.8e1 / 0.3e1)*_t36;
  const double _t178 = _t177*_t8;
  const double _t185 = _t5*_t79;
  const double _t186 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t187 = -0.24640e5 / 0.243e3*_t1*_t186*_t5 + (0.880e3 / 0.27e2)*_t185*ta;
  const double _t188 = (_t33 * _t33 * _t33);
  const double _t189 = (0.3520e4 / 0.81e2)*_t1*_t3*_t4*_t79 - 0.320e3 / 0.27e2*_t31*ta;
  const double _t191 = _t29 + _t31*((0.10e2 / 0.27e2)*gaa - 0.80e2 / 0.27e2*na*ta);
  const double _t194 = (0.56e2 / 0.9e1)*_t88;
  const double _t196 = _t8*_t89;
  const double _t199 = pow(na, -0.5e1);
  const double _t200 = (0.8e1 / 0.3e1)*_t2;
  const double _t202 = (0.2e1 / 0.3e1)*_t99;
  const double _t203 = _t30*_t64;
  const double _t207 = _t67*_t8;
  const double _t219 = (0.20e2 / 0.27e2)*_t31;
  const double _t225 = (0.5e1 / 0.18e2)*_t6;
  const double _t231 = _t114*_t45;
  const double _t238 = (0.20e2 / 0.9e1)*_t57;
  const double _t240 = _t125*_t8;
  const double _t241 = _t131*_t133;
  const double _t250 = _t129*_t145;
  const double _t262 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t263 = _t129*_t157;
  const double _t264 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t269 = (0.1e1 / 0.2e1)*_t9;
  const double _t270 = pow(na, -0.7e1);
  const double _t275 = (0.125e3 / 0.243e3)*_t173;
  const double _t278 = (0.1000e4 / 0.81e2)*_t199;
  double _hc5[10];
  scan_y(p, 0, _t7, _hc5);
  double _hc6[10];
  scan_y(p, _t10, 0, _hc6);
  const double _t174 = _hc4[3]*_t21;
  const double _t175 = _hc4[2]*_t69;
  const double _t179 = _hc4[1]*_t178;
  const double _t180 = _t15*_t72;
  const double _t181 = 0.8e1*_t22;
  const double _t182 = _hc4[2]*_t18;
  const double _t183 = _t182*_t42;
  const double _t184 = 0.6e1*_t97;
  const double _t190 = 0.3e1*_t109;
  const double _t192 = _hc0[1]*_hc2[2];
  const double _t193 = _t191*_t192;
  const double _t195 = _t8*_t92;
  const double _t197 = _hc1[6]*_t33 - _hc5[8]*_t91;
  const double _t198 = _hc1[2]*_t80;
  const double _t201 = _hc4[1]*_t69;
  const double _t204 = _t182*_t51;
  const double _t205 = _t18*_t51;
  const double _t206 = _hc4[1]*_t205;
  const double _t208 = _hc4[0]*_t68;
  const double _t209 = _t26*_t70;
  const double _t210 = _hc4[0]*_t27*_t72;
  const double _t211 = _t182*_t200;
  const double _t212 = _hc4[1]*_t202;
  const double _t213 = _t26*_t46;
  const double _t214 = 0.2e1*_t213;
  const double _t215 = _t18*_t70;
  const double _t216 = _t208*na;
  const double _t217 = _t54*_t79;
  const double _t218 = _hc0[2]*_t80;
  const double _t220 = _hc2[0]*_t48;
  const double _t221 = _hc0[3]*_t82;
  const double _t222 = (0.20e2 / 0.27e2)*_t104;
  const double _t223 = _t192*_t84;
  const double _t224 = _hc2[3]*_t14;
  const double _t226 = _t106*_t109;
  const double _t227 = _t40*_t50;
  const double _t228 = _hc2[2]*_t34;
  const double _t229 = _hc1[1]*_t31;
  const double _t230 = _hc2[1]*_t96;
  const double _t232 = -_hc5[8]*_t48 + (0.1e1 / 0.2e1)*_hc6[9]*_t45*_t9;
  const double _t233 = -_hc1[6]*_t48 + (0.1e1 / 0.2e1)*_hc5[8]*_t45*_t9;
  const double _t234 = -_hc1[3]*_t48 + (0.1e1 / 0.2e1)*_hc1[6]*_t45*_t9;
  const double _t235 = _t182*_t60;
  const double _t236 = _hc4[1]*_t18*_t60;
  const double _t237 = _hc2[0]*_t58;
  const double _t239 = _t192*_t40;
  const double _t242 = _t139/(na * na * na * na * na * na * POW_1_3(na));
  const double _t243 = _hc0[3]*_t33;
  const double _t244 = _t138*_t243;
  const double _t245 = _t135*_t244;
  const double _t246 = _t106*_t111;
  const double _t247 = _t142*_t224;
  const double _t248 = _t192*_t227;
  const double _t249 = _hc2[1]*_t118;
  const double _t251 = -_hc1[7]*_t250 + (0.1e1 / 0.2e1)*_t232*_t45*_t9 - _t233*_t48;
  const double _t252 = -_hc1[5]*_t250 + (0.1e1 / 0.2e1)*_t233*_t45*_t9 - _t234*_t48;
  const double _t253 = _hc2[1]*_t39;
  const double _t254 = _t192*_t50;
  const double _t255 = _hc2[1]*_t126;
  const double _t256 = _t59*_t85;
  const double _t257 = -_hc1[6]*_t153 + (0.5e1 / 0.9e1)*_hc5[8]*_t157*_t3*_t4*_t45;
  const double _t258 = -_hc1[3]*_t153 + (0.5e1 / 0.9e1)*_hc1[6]*_t157*_t3*_t4*_t45;
  const double _t259 = _hc1[1]*_t166;
  const double _t260 = _t149*_t156;
  const double _t261 = (0.20e2 / 0.9e1)*_t55;
  const double _t265 = _hc0[3]*_t264;
  const double _t266 = _t265/pow(na, 0.8e1);
  const double _t267 = _t142*_t192;
  const double _t268 = _hc2[1]*_t146;
  const double _t271 = _t265*_t270;
  const double _t272 = _hc2[1]*_t264;
  const double _t273 = _hc0[2]*_hc1[1]*_t272;
  const double _t274 = _hc2[1]*_t158;
  const double _t276 = _hc0[1]*_hc1[2]*_t272;
  const double _t277 = _t168*_t192*_t264;
  const double d3F_dna3 = _hc4[0]*_t184*_t26*na - 0.128e3 / 0.27e2*_t128*_t173*_t174 + _t16*_t27*my_piecewise3(_t17, 0, -0.1e1 / 0.36e2*_hc3[3]*_t124/M_PI - 0.14e2 / 0.27e2*_t24*_t88 - 0.1e1 / 0.9e1*_t30*_t71) + _t175*_t176 + _t176*_t183 + _t179*_t69 + _t179*_t76 - _t18*_t181*_t97 - _t180*_t181 + _t184*_t74 - 0.16e2*_t22*_t26*_t42 + 0.12e2*_t26*_t77 + _t44*(-_hc0[1]*_hc2[0]*_t187 + 1.1739999999999999*_hc0[1]*_t187 + 1.1739999999999999*_hc0[2]*_t189*_t33 + 1.1739999999999999*_hc0[2]*_t33*_t80 - _hc0[3]*_hc2[0]*_t188 + 1.1739999999999999*_hc0[3]*_t188 + _hc2[1]*_t14*(_hc1[1]*_t187 - 0.280e3 / 0.27e2*_t149*_t35 + _t194*_t195 + _t33*(_hc1[5]*_t196 - _t197*_t91 + _t198 + _t33*(_hc1[3]*_t33 - _hc1[6]*_t91)) + 0.2e1*_t80*_t94 - _t91*(_hc1[5]*_t80 + _hc1[7]*_t196 + _t197*_t33 - _t91*(_hc5[8]*_t33 - _hc6[9]*_t91))) + _hc2[2]*_t14*_t40*_t96 + _hc2[2]*_t14*_t40*(-_t177*_t195 + _t194*_t35 + 0.2e1*_t90 + 0.2e1*_t95) + _hc2[3]*_t14*(_t40 * _t40 * _t40) - _t108*_t189 - _t108*_t80 - _t190*_t81 - _t190*_t83 - 0.3e1*_t193*_t84 - 0.3e1*_t86*_t96) - 0.128e3 / 0.9e1*_t62*_t79*gaa - 0.56e2 / 0.27e2*_t66*_t88 + 0.6e1*_t72*_t78 + 0.6e1*_t73;
  const double d3F_dna2_dgaa = _t103*_t97 - _t119*_t215 + _t119*_t216 + _t119*_t75 + (0.16e2 / 0.9e1)*_t174*_t199*_t8 - _t175*_t200 + _t180*_t46 - _t201*_t202 + _t203*_t204 + _t206*_t207 + _t208*_t51 - _t209*_t51 + _t210*_t51 - _t211*_t42 - _t212*_t76 + _t214*_t42 + (0.4e1 / 0.9e1)*_t36*_t45*_t65 + _t44*((0.110e3 / 0.81e2)*_hc2[0]*_t217 + 0.86962962962962953*_t106*_t31 - _t107*_t218 - _t107*_t221 - _t108*_t219 - _t109*_t222 + _t110*_t230 - _t111*_t81 - _t111*_t83 + _t112*(-_t113*_t37 - _t115*_t178 + 0.2e1*_t117 + (0.20e2 / 0.27e2)*_t229) - _t118*_t87 + _t159*_t96 - 1.594320987654321*_t217 + _t218*_t220 + _t220*_t221 + _t223*_t48 + _t224*_t50*_t84 + _t225*_t226 - 0.2e1*_t227*_t228 + _t41*(-0.110e3 / 0.81e2*_hc1[1]*_t185 + _t105*_t94 + (0.14e2 / 0.9e1)*_t113*_t88 + _t115*_t196 + _t116*_t80 - _t231*_t92 + _t33*(_hc1[2]*_t105 - _hc1[5]*_t231 - _t233*_t91 + _t234*_t33) - _t91*(_hc1[5]*_t105 - _hc1[7]*_t231 - _t232*_t91 + _t233*_t33))) + 0.4e1*_t63;
  const double d3F_dna2_dta = -_t127*_t215 + _t127*_t216 + _t127*_t75 + _t203*_t235 + _t207*_t236 + _t208*_t60 - _t209*_t60 + _t210*_t60 + _t44*((0.100e3 / 0.27e2)*_hc0[1]*_hc2[1]*_t2*_t3*_t4*_t40 + 5.7975308641975305*_hc0[1]*_t3*_t30*_t4 + (0.100e3 / 0.27e2)*_hc0[2]*_hc2[0]*_t2*_t3*_t33*_t4 + 1.3044444444444445*_hc0[2]*_t3*_t4*_t53*_t80 + 1.3044444444444445*_hc0[3]*_t3*_t4*_t53*_t82 + (0.10e2 / 0.9e1)*_hc1[1]*_hc2[2]*_t14*_t3*_t4*_t53*_t96 + (0.10e2 / 0.9e1)*_hc1[1]*_hc2[3]*_t14*_t3*_t4*_t53*_t84 - 0.400e3 / 0.81e2*_hc2[0]*_t104 + _hc2[1]*_t14*(-_t121*_t94 + (0.280e3 / 0.81e2)*_t123*_t199 + _t198*_t58 + (0.400e3 / 0.81e2)*_t229 + _t33*(-_hc1[2]*_t121 + (0.10e2 / 0.9e1)*_hc1[3]*_t3*_t33*_t4*_t53 - _hc1[6]*_t240*_t5) - _t91*(-_hc1[5]*_t121 + (0.10e2 / 0.9e1)*_hc1[6]*_t3*_t33*_t4*_t53 - _hc5[8]*_t240*_t5)) - _hc2[1]*_t59*_t83 + _hc2[2]*_t14*_t40*(-0.100e3 / 0.27e2*_hc1[1]*_t6 + (0.20e2 / 0.9e1)*_hc1[2]*_t3*_t33*_t4*_t53 - 0.80e2 / 0.27e2*_t123*_t124) - 4.3481481481481481*_t106*_t6 - _t120*_t90 - _t126*_t87 - _t218*_t237 - _t221*_t237 - _t223*_t58 - _t226*_t238 - _t230*_t56 - _t238*_t239*_t39);
  const double d3F_dna_dgaa2 = -_hc4[1]*_t130*_t76 - _t101*_t147 + _t102*_t147 + _t119*_t134 - 0.2e1 / 0.3e1*_t124*_t174*_t45 + _t129*_t25*_t65 - _t130*_t201 - 0.1e1 / 0.6e1*_t132*_t2 + _t148 + _t175*_t241 + _t183*_t241 - _t205*_t212 - _t211*_t51 + _t214*_t51 + _t44*((0.25e2 / 0.243e3)*_hc2[0]*_t242 - 0.25e2 / 0.1296e4*_hc2[0]*_t245 - 0.25e2 / 0.1296e4*_t109*_t140 - _t111*_t222 + _t112*_t146 + 0.2e1*_t118*_t159 - _t142*_t193 + _t143*_t249 - _t146*_t86 + _t225*_t246 + _t225*_t248 - 0.12078189300411522*_t242 + 0.022646604938271607*_t245 + _t247*(_hc1[1]*_t191 + _t38) + _t41*(-_t115*_t37*_t45 + _t116*_t219 + (0.1e1 / 0.3e1)*_t144*_t36 - _t251*_t91 + _t252*_t33));
  const double d3F_dna_dgaa_dta = -_t100*_t236 - _t101*_t160 + _t102*_t160 + _t103*_t127 + _t161 + _t213*_t60 - _t235*_t98 + _t44*(_hc2[0]*_t153*_t243 + _t109*_t152 + _t110*_t255 + (0.50e2 / 0.27e2)*_t111*_t47 + _t112*_t158 + _t118*_t256 + _t126*_t159 - 0.100e3 / 0.243e3*_t135*_t138*_t164 + 0.78508230452674899*_t140 - 0.325e3 / 0.486e3*_t141 - 0.18117283950617286*_t149*_t244 + _t152*_t253 + _t154*_t239 - _t158*_t86 + _t224*_t227*_t59 - _t246*_t58 - _t248*_t58 - _t249*_t56 - _t254*_t39*_t58 + _t41*((0.100e3 / 0.243e3)*_hc1[2]*_t135*_t136*_t137 - _t116*_t121 - 0.20e2 / 0.27e2*_t122*_t124*_t45 - _t257*_t91 + _t258*_t33));
  const double d3F_dna_dta2 = -_t101*_t171 + _t102*_t171 + _t172 + _t44*((0.1000e4 / 0.243e3)*_hc0[1]*_hc1[1]*_hc2[1]*_t136*_t137*_t149 + (0.1000e4 / 0.243e3)*_hc0[2]*_hc2[0]*_t136*_t137*_t149 + 1.4493827160493828*_hc0[3]*_t136*_t137*_t33*_t88 + (0.20e2 / 0.9e1)*_hc1[1]*_hc2[2]*_t126*_t14*_t3*_t4*_t53 + (0.100e3 / 0.81e2)*_hc1[2]*_hc2[2]*_t136*_t137*_t14*_t40*_t88 - 0.100e3 / 0.81e2*_hc2[0]*_t244*_t88 + _hc2[1]*_t14*((0.100e3 / 0.81e2)*_hc1[3]*_t136*_t137*_t33*_t88 - 0.400e3 / 0.243e3*_hc1[6]*_t138*_t186*_t8 - 0.1000e4 / 0.243e3*_t260) + (0.100e3 / 0.81e2)*_hc2[3]*_t136*_t137*_t14*_t168*_t40*_t88 - _t109*_t163 - 4.8312757201646095*_t150 - _t155*_t169*_t93 - 0.200e3 / 0.81e2*_t162*_t253 - _t170*_t228 - _t239*_t259 - _t255*_t261);
  const double d3F_dgaa3 = 0.3e1*_t103*_t147 - 0.3e1 / 0.2e1*_t12*_t129*_t206 + (0.3e1 / 0.4e1)*_t12*_t262*_t65 + (0.3e1 / 0.2e1)*_t131*_t204*_t53 + (0.1e1 / 0.4e1)*_t174*_t263 + _t44*((0.125e3 / 0.15552e5)*_hc2[0]*_t266 - 0.25e2 / 0.432e3*_t111*_t140 + _t146*_t159 + _t159*(_t115*_t45*_t9 - _t116*_t225 - _t144*_t269) + _t224*(_t50 * _t50 * _t50) - 0.0094360853909465046*_t266 + (0.5e1 / 0.12e2)*_t267*_t6 + (0.5e1 / 0.12e2)*_t268*_t47 + _t41*((0.3e1 / 0.8e1)*_hc1[4]*_t262*_t9 - _t115*_t129*_t269 + (0.1e1 / 0.2e1)*_t251*_t99 - _t252*_t48)) - 0.3e1 / 0.4e1*_t53*_t62/(gaa * gaa);
  const double d3F_dgaa2_dta = -_t130*_t236 + _t134*_t160 + _t235*_t241 + _t44*((0.25e2 / 0.81e2)*_hc1[1]*_t138*_t149*_t254 - 0.125e3 / 0.1944e4*_hc2[0]*_t271 + (0.25e2 / 0.81e2)*_t111*_t150 + _t143*_t274 + _t146*_t256 + _t159*((0.10e2 / 0.9e1)*_hc1[5]*_t157*_t3*_t4*_t45 - 0.25e2 / 0.81e2*_t260) + _t247*_t59 - _t267*_t58 - _t268*_t56 - 0.125e3 / 0.1944e4*_t270*_t273 + 0.075488683127572037*_t271 + _t41*(-0.5e1 / 0.18e2*_t122*_t263 + (0.1e1 / 0.2e1)*_t257*_t45*_t9 - _t258*_t48));
  const double d3F_dgaa_dta2 = _t103*_t171 + _t44*(_hc1[1]*_t158*_t238*_t85 + _hc2[0]*_t265*_t275 - _t111*_t163 + _t159*_t167 + _t170*_t224*_t50 - 0.6039094650205763*_t173*_t265 + (0.250e3 / 0.243e3)*_t173*_t273 - _t254*_t259 - _t261*_t274 + _t275*_t276 + _t275*_t277 + _t41*(-_hc1[3]*_t264*_t275 + (0.50e2 / 0.81e2)*_hc1[6]*_t136*_t137*_t45*_t79));
  const double d3F_dta3 = _t44*(4.8312757201646104*_hc0[3]*_t199*_t264 + (0.1000e4 / 0.243e3)*((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc2[3]*_t14*_t199*_t264 + (0.1000e4 / 0.81e2)*_hc1[1]*_hc1[2]*_hc2[2]*_t14*_t199*_t264 + (0.1000e4 / 0.243e3)*_hc1[3]*_hc2[1]*_t14*_t199*_t264 - 0.1000e4 / 0.243e3*_hc2[0]*_t199*_t265 - _t273*_t278 - _t276*_t278 - _t277*_t278);
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
#endif
#else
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
  double _hc0[4];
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
  double _hc1[4];
  scan_f_alpha(p, _t34, _hc1);
  double _hc2[10];
  scan_y(p, _t39, _t34, _hc2);
  double _hc3[4];
  scan_h1x(p, _hc2[0], _hc3);
  double _hc4[10];
  lda_x_spin(p, _t44, _hc0[0], _hc4);
  double _hc5[4];
  z_thr(p, -_t5, _hc5);
  double _hc6[10];
  lda_x_spin(p, _t44, _hc5[0], _hc6);
  double _hc7[4];
  scan_gx(p, _t39, _hc7);
  const double _t47 = my_piecewise3(_t45, 0, _hc4[0]) + my_piecewise3(_t46, 0, _hc6[0]);
  const double _t48 = 0.1e1 - _hc1[0];
  const double _t49 = 1.1739999999999999*_hc1[0] + _hc3[0]*_t48;
  const double _t50 = _hc7[0]*_t49;
  const double _t51 = _t47*_t50;
  const double zk = _t51;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t53 = (0.1e1 / 0.6e1)*_t36;
  const double _t55 = -_t4;
  const double _t56 = (0.1e1 / (_t3 * _t3));
  const double _t57 = _t2*_t56;
  const double _t58 = _t55 + _t57;
  const double _t59 = -_t58;
  const double _t61 = _t40*_t53;
  const double _t68 = _t6*_t9;
  const double _t73 = -_t2*_t56;
  const double _t74 = _t4 + _t73;
  const double _t75 = (_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t76 = _t75*_t9;
  const double _t90 = (0.1e1 / 0.24e2)*_t6;
  const double _t91 = _t8*gaa;
  const double _t92 = _t90*_t91;
  const double _t93 = (0.5e1 / 0.24e2)*_t6;
  const double _t95 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t103 = _t18*gbb;
  const double _t104 = _t103*_t90;
  const double _t114 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3)));
  const double _t115 = _t114*_t38;
  const double _t116 = (0.4e1 / 0.3e1)*_t115;
  const double _t128 = _t4 + _t57;
  const double _t129 = -_t128;
  const double _t135 = _t55 + _t73;
  const double _t141 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t157 = (0.1e1 / (_t38));
  const double _t166 = _t157*_t36;
  const double _t185 = POW_1_3(0.12e2);
  const double _t186 = _t185*_t6;
  const double _t66 = _hc0[1]*_t59;
  const double _t67 = (_t10 * POW_1_3(_t10) * POW_1_3(_t10));
  const double _t69 = _t67*_t68;
  const double _t70 = _t66*_t69;
  const double _t71 = (0.1e1 / 0.3e1)*_t70;
  const double _t72 = (_t19 * POW_1_3(_t19) * POW_1_3(_t19));
  const double _t77 = _t11*_t76;
  const double _t78 = (0.1e1 / 0.3e1)*_t77;
  const double _t79 = _t20*_t76;
  const double _t80 = (0.1e1 / 0.3e1)*_t79;
  const double _t81 = _t78 + _t80;
  const double _t82 = -0.1e1 / 0.3e1*_hc0[1]*_t6*_t72*_t74*_t9 + _t81;
  const double _t83 = -_t71 - _t82;
  const double _t84 = (0.1e1 / (_t27 * _t27));
  const double _t85 = _t31*_t84;
  const double _t86 = _t83*_t85;
  const double _t87 = (0.5e1 / 0.9e1)*_t26;
  const double _t88 = _t67*_t9;
  const double _t89 = _t66*_t88;
  const double _t94 = _t13*_t93;
  const double _t96 = _t12*_t95;
  const double _t97 = _t90*_t96;
  const double _t98 = _hc0[1]*_t72;
  const double _t99 = _t74*_t98;
  const double _t100 = _t68*_t99;
  const double _t101 = (0.1e1 / 0.3e1)*_t100;
  const double _t102 = _t9*_t99;
  const double _t105 = _t16*_t78;
  const double _t106 = _t77*_t8;
  const double _t107 = (0.1e1 / 0.24e2)*_t106;
  const double _t108 = _t18*_t79;
  const double _t109 = _t105*ta + _t107*gaa + (0.1e1 / 0.24e2)*_t108*gbb + _t24*_t80*tb;
  const double _t110 = -_t101*_t25 - _t102*_t104 + _t109 - _t94*ta - _t97*gaa;
  const double _t111 = _t110 + _t17*_t71 + _t89*_t92;
  const double _t112 = _t111*_t33 + _t86*_t87;
  const double _t132 = _hc0[1]*_t129;
  const double _t133 = _t132*_t69;
  const double _t134 = (0.1e1 / 0.3e1)*_t133;
  const double _t136 = -0.1e1 / 0.3e1*_hc0[1]*_t135*_t6*_t72*_t9 + _t81;
  const double _t137 = -_t134 - _t136;
  const double _t138 = _t85*_t87;
  const double _t139 = _t132*_t88;
  const double _t140 = _t22*_t93;
  const double _t142 = _t141*_t21;
  const double _t143 = _t142*_t90;
  const double _t144 = _t68*_t98;
  const double _t145 = _t135*_t144;
  const double _t146 = (0.1e1 / 0.3e1)*_t145;
  const double _t147 = _t9*_t98;
  const double _t148 = _t135*_t147;
  const double _t149 = -_t104*_t148 + _t109 - _t140*tb - _t143*gbb - _t146*_t25;
  const double _t150 = _t134*_t17 + _t139*_t92 + _t149;
  const double _t151 = _t137*_t138 + _t150*_t33;
  const double _t161 = (0.1e1 / 0.64e2)*_t11*_t6*_t8*_t9 - 0.1e1 / 0.8e1;
  const double _t165 = _t161*_t33;
  const double _t173 = (0.5e1 / 0.36e2)*_t32;
  const double _t177 = (0.1e1 / 0.64e2)*_t18*_t20*_t6*_t9 - 0.1e1 / 0.8e1;
  const double _t178 = _t177*_t33;
  const double _t182 = _t11*_t16;
  const double _t183 = _t182*_t30;
  const double _t184 = _t183*_t28;
  const double _t187 = _t184*_t186;
  const double _t190 = (0.5e1 / 0.72e2)*_t187;
  const double _t194 = _t20*_t30;
  const double _t195 = _t194*_t24;
  const double _t196 = _t195*_t28;
  const double _t197 = _t186*_t196;
  const double _t198 = (0.5e1 / 0.72e2)*_t197;
  const double _t52 = _hc4[4]*_t40;
  const double _t54 = -_t52*_t53;
  const double _t60 = _hc0[1]*_hc4[1];
  const double _t62 = -_hc6[4]*_t61;
  const double _t63 = _hc5[1]*_hc6[1];
  const double _t64 = my_piecewise3(_t45, 0, _t54 + _t59*_t60) + my_piecewise3(_t46, 0, _t58*_t63 + _t62);
  const double _t65 = _t50*_t64;
  const double _t113 = _hc1[1]*_t112;
  const double _t117 = -_hc2[4]*_t116;
  const double _t118 = _hc2[1]*_t112;
  const double _t119 = _t117 + _t118;
  const double _t120 = _hc3[1]*_t48;
  const double _t121 = -_hc3[0]*_t113 + 1.1739999999999999*_t113 + _t119*_t120;
  const double _t122 = _hc7[0]*_t47;
  const double _t123 = _t121*_t122;
  const double _t124 = _hc7[1]*_t39;
  const double _t125 = _t47*_t49;
  const double _t126 = (0.4e1 / 0.3e1)*_t125;
  const double _t127 = -_t124*_t126 + _t51;
  const double _t130 = my_piecewise3(_t45, 0, _t129*_t60 + _t54) + my_piecewise3(_t46, 0, _t128*_t63 + _t62);
  const double _t131 = _t130*_t50;
  const double _t152 = _hc1[1]*_t151;
  const double _t153 = _hc2[1]*_t151;
  const double _t154 = _t117 + _t153;
  const double _t155 = -_hc3[0]*_t152 + _t120*_t154 + 1.1739999999999999*_t152;
  const double _t156 = _t122*_t155;
  const double _t158 = _hc7[1]*_t157;
  const double _t159 = _t158*_t43;
  const double _t160 = _t125*_t159;
  const double _t162 = _hc1[1]*_t32;
  const double _t163 = 0.65222222222222226*_t162;
  const double _t164 = _hc1[1]*_hc3[0];
  const double _t167 = (0.1e1 / 0.2e1)*_hc2[4]*_t166;
  const double _t168 = _hc2[1]*_t33;
  const double _t169 = _t161*_t168 + _t167;
  const double _t170 = _t120*_t169 + _t161*_t163 - _t164*_t165;
  const double _t171 = _t122*_t170;
  const double _t172 = _t158*_t42;
  const double _t174 = -_hc2[1]*_t173 + _hc2[4]*_t157*_t36;
  const double _t175 = _t120*_t174 - 0.16305555555555556*_t162 + _t164*_t173;
  const double _t176 = _t122*_t175;
  const double _t179 = _t167 + _t168*_t177;
  const double _t180 = _t120*_t179 + _t163*_t177 - _t164*_t178;
  const double _t181 = _t122*_t180;
  const double _t188 = 0.081527777777777782*_hc1[1];
  const double _t189 = (0.5e1 / 0.72e2)*_t164;
  const double _t191 = _hc2[1]*_t120;
  const double _t192 = _t187*_t188 - _t187*_t189 + _t190*_t191;
  const double _t193 = _t122*_t192;
  const double _t199 = _t188*_t197 - _t189*_t197 + _t191*_t198;
  const double _t200 = _t122*_t199;
  const double dF_dna = _t123*_t3 + _t127 + _t3*_t65;
  const double dF_dnb = _t127 + _t131*_t3 + _t156*_t3;
  const double dF_dgaa = _t160 + _t171*_t3;
  const double dF_dgab = _t125*_t172 + _t176*_t3;
  const double dF_dgbb = _t160 + _t181*_t3;
  const double dF_dta = _t193*_t3;
  const double dF_dtb = _t200*_t3;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t201 = (0.2e1 / 0.9e1)*_t114;
  const double _t203 = 0.2e1*_t56;
  const double _t204 = (_t3 * _t3 * _t3);
  const double _t205 = (0.1e1 / (_t204));
  const double _t206 = 0.2e1*_t205;
  const double _t207 = _t2*_t206;
  const double _t208 = -_t203 + _t207;
  const double _t209 = (_t59 * _t59);
  const double _t215 = _t201*_t40;
  const double _t217 = -_t208;
  const double _t218 = (_t58 * _t58);
  const double _t245 = (0.16e2 / 0.9e1)*_t76;
  const double _t249 = 0.2e1*na - 0.2e1*nb;
  const double _t250 = -_t203 + _t205*_t249;
  const double _t262 = (POW_1_3(_t3) * POW_1_3(_t3));
  const double _t263 = (0.5e1 / 0.9e1)*_t262;
  const double _t272 = (0.5e1 / 0.9e1)*_t6;
  const double _t274 = (0.11e2 / 0.72e2)*_t6;
  const double _t275 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t279 = (0.10e2 / 0.9e1)*_t8;
  const double _t281 = _t95*gaa;
  const double _t283 = (0.2e1 / 0.9e1)*_t76;
  const double _t288 = (0.1e1 / 0.3e1)*_t68;
  const double _t292 = _t104*_t9;
  const double _t300 = (0.5e1 / 0.72e2)*_t262;
  const double _t308 = (0.1e1 / (_t3 * _t3 * _t3 * POW_1_3(_t3)));
  const double _t309 = (0.28e2 / 0.9e1)*_t308;
  const double _t329 = (0.4e1 / 0.9e1)*_t115;
  const double _t330 = (0.1e1 / (_t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t333 = (0.16e2 / 0.9e1)*_t37;
  const double _t355 = (0.8e1 / 0.9e1)*_t76;
  const double _t359 = _t129*_t59;
  const double _t365 = (0.2e1 / 0.3e1)*_t42;
  const double _t369 = _t135*_t74;
  const double _t382 = (0.5e1 / 0.9e1)*_t8;
  const double _t387 = (0.1e1 / 0.9e1)*_t76;
  const double _t390 = (0.1e1 / 0.12e2)*_t42;
  const double _t393 = _t141*gbb;
  const double _t396 = (0.5e1 / 0.9e1)*_t18;
  const double _t423 = _t203 + _t207;
  const double _t424 = -_t423;
  const double _t425 = (_t128 * _t128);
  const double _t426 = (_t129 * _t129);
  const double _t440 = _t203 + _t205*_t249;
  const double _t452 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t473 = _t8*_t90;
  const double _t496 = (0.1e1 / (_t6));
  const double _t524 = _t18*_t90;
  const double _t581 = (0.5e1 / 0.54e2)*_t38;
  const double _t582 = _t41*_t581;
  const double _t606 = (0.25e2 / 0.216e3)*_t6;
  const double _t608 = (0.5e1 / 0.216e3)*_t6;
  const double _t610 = (0.5e1 / 0.27e2)*_t24;
  const double _t613 = (0.5e1 / 0.27e2)*_t16;
  const double _t628 = POW_1_3(0.12e2*na + 0.12e2*nb);
  const double _t679 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t680 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t681 = _t679*_t680;
  const double _t691 = pow(_t37, 0.3e1 / 0.2e1);
  const double _t692 = (0.1e1 / (_t691));
  const double _t693 = _t36*_t692;
  const double _t704 = (0.1e1 / (_t75));
  const double _t705 = (0.1e1 / (_t37));
  const double _t706 = _t704*_t705;
  const double _t752 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t754 = _t680*_t752;
  const double _t762 = _t157*_t35;
  const double _t763 = (0.5e1 / 0.144e3)*_t762;
  const double _t782 = (0.25e2 / 0.1296e4)*_t754;
  const double _t807 = (_t3 * _t3 * _t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t808 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t812 = POW_1_3(0.18e2);
  const double _t813 = _t680*_t812;
  const double _t837 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t227 = (_t112 * _t112);
  const double _t233 = (0.2e1 / 0.3e1)*_t77 + (0.2e1 / 0.3e1)*_t79;
  const double _t234 = -0.2e1 / 0.3e1*_hc0[1]*_t6*_t72*_t74*_t9 + _t233;
  const double _t235 = -_t234 - 0.2e1 / 0.3e1*_t70;
  const double _t236 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t237 = _t236*_t83;
  const double _t238 = _t235*_t237;
  const double _t239 = _t31*_t87;
  const double _t240 = _t111*_t86;
  const double _t241 = _hc0[1]*_t208;
  const double _t242 = (0.1e1 / 0.3e1)*_t69;
  const double _t243 = _t241*_t242;
  const double _t244 = -0.16e2 / 0.9e1*_hc0[1]*_t72*_t74*_t75*_t9;
  const double _t246 = _t66*_t67;
  const double _t247 = _t245*_t246;
  const double _t248 = _t244 + _t247;
  const double _t251 = _hc0[2]*_t209;
  const double _t252 = _t242*_t251;
  const double _t253 = (POW_1_3(_t10) * POW_1_3(_t10));
  const double _t254 = _t253*_t68;
  const double _t255 = ((_hc0[1]) * (_hc0[1]));
  const double _t256 = _t209*_t255;
  const double _t257 = (0.5e1 / 0.9e1)*_t256;
  const double _t258 = _t254*_t257;
  const double _t259 = (POW_1_3(_t19) * POW_1_3(_t19));
  const double _t260 = _t259*_t68;
  const double _t261 = _t257*_t260;
  const double _t264 = _t12*_t263;
  const double _t265 = _t21*_t263;
  const double _t266 = _t264 + _t265;
  const double _t267 = -0.1e1 / 0.3e1*_hc0[1]*_t250*_t6*_t72*_t9 - 0.1e1 / 0.3e1*_hc0[2]*_t209*_t6*_t72*_t9 + _t252 + _t258 + _t261 + _t266;
  const double _t268 = -_t243 - _t248 - _t267;
  const double _t269 = (0.10e2 / 0.9e1)*_t106;
  const double _t270 = _t77*_t95;
  const double _t271 = (0.2e1 / 0.9e1)*_t270;
  const double _t273 = _t272*_t96;
  const double _t276 = _t12*_t275;
  const double _t277 = _t274*_t276;
  const double _t278 = _t245*_t99;
  const double _t280 = _t279*_t70;
  const double _t282 = (0.2e1 / 0.9e1)*_t70;
  const double _t284 = _t103*_t99;
  const double _t285 = (0.1e1 / 0.3e1)*_t144;
  const double _t286 = _t250*_t285;
  const double _t287 = _t251*_t72;
  const double _t289 = _t287*_t288;
  const double _t290 = _t103*_t147;
  const double _t291 = _t290*_t90;
  const double _t293 = _t88*_t92;
  const double _t294 = _t246*_t91;
  const double _t295 = (0.5e1 / 0.72e2)*_t256;
  const double _t296 = _t254*_t91;
  const double _t297 = _t103*_t260;
  const double _t298 = _t16*_t264;
  const double _t299 = _t24*_t265;
  const double _t301 = _t13*_t300;
  const double _t302 = _t22*_t300;
  const double _t303 = _t298*ta + _t299*tb + _t301*gaa + _t302*gbb;
  const double _t304 = _t17*_t243 + _t17*_t247 + _t17*_t252 + _t17*_t258 + _t241*_t293 + _t25*_t261 - _t25*_t278 - _t25*_t286 - _t25*_t289 - _t250*_t291 + _t251*_t293 - _t269*ta - _t271*gaa + _t273*ta + _t277*gaa - _t280*ta - _t281*_t282 - _t283*_t284 + _t283*_t294 - _t287*_t292 + _t295*_t296 + _t295*_t297 + _t303;
  const double _t305 = _t138*_t268 + _t238*_t239 + (0.10e2 / 0.9e1)*_t240 + _t304*_t33;
  const double _t349 = -0.2e1 / 0.3e1*_hc0[1]*_t135*_t6*_t72*_t9 + _t233;
  const double _t350 = -0.2e1 / 0.3e1*_t133 - _t349;
  const double _t351 = _t239*_t350;
  const double _t352 = _t137*_t85;
  const double _t353 = (0.5e1 / 0.9e1)*_t352;
  const double _t354 = (0.5e1 / 0.9e1)*_t86;
  const double _t356 = _t246*_t355;
  const double _t357 = _t132*_t67;
  const double _t358 = _t355*_t357;
  const double _t360 = _hc0[2]*_t359;
  const double _t361 = _t242*_t360;
  const double _t362 = (0.5e1 / 0.9e1)*_t255;
  const double _t363 = _t254*_t362;
  const double _t364 = _t359*_t363;
  const double _t366 = _hc0[1]*_t88;
  const double _t367 = _t365*_t366;
  const double _t368 = _t2*_t367;
  const double _t370 = _t260*_t362;
  const double _t371 = _t369*_t370;
  const double _t372 = -0.8e1 / 0.9e1*_hc0[1]*_t135*_t72*_t75*_t9 - 0.2e1 / 0.3e1*_hc0[1]*_t2*_t42*_t72*_t9 - 0.8e1 / 0.9e1*_hc0[1]*_t72*_t74*_t75*_t9 - 0.1e1 / 0.3e1*_hc0[2]*_t135*_t6*_t72*_t74*_t9 + _t266 + _t368 + _t371;
  const double _t373 = -_t356 - _t358 - _t361 - _t364 - _t372;
  const double _t374 = (0.5e1 / 0.9e1)*_t106;
  const double _t375 = (0.5e1 / 0.9e1)*_t108;
  const double _t376 = (0.1e1 / 0.9e1)*_t270;
  const double _t377 = _t141*_t79;
  const double _t378 = (0.1e1 / 0.9e1)*_t377;
  const double _t379 = _t355*_t99;
  const double _t380 = _t135*_t98;
  const double _t381 = _t355*_t380;
  const double _t383 = _t133*_t382;
  const double _t384 = _t147*_t365;
  const double _t385 = _t2*_t384;
  const double _t386 = (0.1e1 / 0.9e1)*_t133;
  const double _t388 = _t103*_t380;
  const double _t389 = _t147*_t2;
  const double _t391 = _t389*_t390;
  const double _t392 = _t357*_t91;
  const double _t394 = _t2*_t366;
  const double _t395 = _t390*_t394;
  const double _t397 = _t288*_t72;
  const double _t398 = _hc0[2]*_t397;
  const double _t399 = _t369*_t398;
  const double _t400 = _hc0[2]*_t72;
  const double _t401 = _t369*_t400;
  const double _t402 = _t254*_t359;
  const double _t403 = (0.5e1 / 0.72e2)*_t255;
  const double _t404 = _t402*_t403;
  const double _t405 = _t260*_t369;
  const double _t406 = (0.1e1 / 0.9e1)*_t100*_t393 + _t100*_t396*tb - _t103*_t391 + _t103*_t403*_t405 + _t17*_t356 + _t17*_t358 + _t17*_t361 + _t17*_t364 + _t17*_t368 + _t25*_t371 - _t25*_t379 - _t25*_t381 - _t25*_t385 - _t25*_t399 - _t281*_t386 - _t284*_t387 - _t292*_t401 + _t293*_t360 + _t294*_t387 + _t303 - _t374*ta - _t375*tb - _t376*gaa - _t378*gbb - _t383*ta - _t387*_t388 + _t387*_t392 + _t395*_t91 + _t404*_t91;
  const double _t407 = _t111*_t353 + _t138*_t373 + _t150*_t354 + _t237*_t351 + _t33*_t406;
  const double _t429 = (_t151 * _t151);
  const double _t433 = _t137*_t236;
  const double _t434 = (0.10e2 / 0.9e1)*_t150;
  const double _t435 = _hc0[1]*_t423;
  const double _t436 = _t242*_t435;
  const double _t437 = -0.16e2 / 0.9e1*_hc0[1]*_t135*_t72*_t75*_t9;
  const double _t438 = _t245*_t357;
  const double _t439 = _t437 + _t438;
  const double _t441 = _hc0[2]*_t426;
  const double _t442 = _t242*_t441;
  const double _t443 = _t255*_t426;
  const double _t444 = (0.5e1 / 0.9e1)*_t443;
  const double _t445 = _t254*_t444;
  const double _t446 = _t260*_t444;
  const double _t447 = -0.1e1 / 0.3e1*_hc0[1]*_t440*_t6*_t72*_t9 - 0.1e1 / 0.3e1*_hc0[2]*_t426*_t6*_t72*_t9 + _t266 + _t442 + _t445 + _t446;
  const double _t448 = -_t436 - _t439 - _t447;
  const double _t449 = (0.10e2 / 0.9e1)*_t108;
  const double _t450 = (0.2e1 / 0.9e1)*_t377;
  const double _t451 = _t142*_t272;
  const double _t453 = _t21*_t452;
  const double _t454 = _t274*_t453;
  const double _t455 = _t245*_t380;
  const double _t456 = _t285*_t440;
  const double _t457 = _t397*_t441;
  const double _t458 = _t441*_t72;
  const double _t459 = (0.2e1 / 0.9e1)*_t145;
  const double _t460 = (0.5e1 / 0.72e2)*_t443;
  const double _t461 = _t145*_t18;
  const double _t462 = (0.10e2 / 0.9e1)*_t461;
  const double _t463 = _t17*_t436 + _t17*_t438 + _t17*_t442 + _t17*_t445 + _t25*_t446 - _t25*_t455 - _t25*_t456 - _t25*_t457 - _t283*_t388 + _t283*_t392 - _t291*_t440 - _t292*_t458 + _t293*_t435 + _t293*_t441 + _t296*_t460 + _t297*_t460 + _t303 + _t393*_t459 - _t449*tb - _t450*gbb + _t451*tb + _t454*gbb + _t462*tb;
  const double _t464 = _t138*_t448 + _t33*_t463 + _t351*_t433 + _t352*_t434;
  const double _t474 = _t107 + _t473*_t89 - _t97;
  const double _t475 = _t161*_t354 + _t33*_t474;
  const double _t504 = (0.5e1 / 0.36e2)*_t85;
  const double _t505 = _t504*_t83;
  const double _t506 = 0.16305555555555556*_t32;
  const double _t523 = -0.1e1 / 0.24e2*_t18*_t20*_t75*_t9;
  const double _t525 = -_t102*_t524 - _t523;
  const double _t526 = _t177*_t354 + _t33*_t525;
  const double _t540 = _t107 + _t139*_t473;
  const double _t541 = _t161*_t353 + _t33*_t540;
  const double _t554 = _t137*_t504;
  const double _t561 = -_t143 - _t148*_t524 - _t523;
  const double _t562 = _t177*_t353 + _t33*_t561;
  const double _t570 = _t105 + _t16*_t71 - _t94;
  const double _t571 = _t6*_t84;
  const double _t572 = _t185*_t571;
  const double _t573 = _t183*_t572;
  const double _t574 = (0.5e1 / 0.72e2)*_t573;
  const double _t575 = _t33*_t570 + _t574*_t83;
  const double _t592 = -0.1e1 / 0.3e1*_t20*_t24*_t75*_t9;
  const double _t593 = -_t101*_t24 - _t592;
  const double _t594 = _hc0[1]*_t74;
  const double _t595 = (0.5e1 / 0.216e3)*_t69;
  const double _t596 = _t594*_t595;
  const double _t597 = (0.5e1 / 0.216e3)*_t77;
  const double _t598 = (0.5e1 / 0.216e3)*_t79;
  const double _t599 = _t597 + _t598;
  const double _t600 = _t572*((0.5e1 / 0.216e3)*_hc0[1]*_t6*_t72*_t74*_t9 - _t596 - _t599);
  const double _t601 = _t195*_t600;
  const double _t602 = _t33*_t593 + _t601;
  const double _t604 = _t242*_t594;
  const double _t605 = -_t604 - _t82;
  const double _t607 = _t13*_t606;
  const double _t609 = _t608*_t96;
  const double _t611 = _t100*_t610;
  const double _t612 = (0.5e1 / 0.216e3)*_t100;
  const double _t614 = _t613*_t69;
  const double _t615 = _t594*_t614;
  const double _t616 = _t613*_t77;
  const double _t617 = _t597*_t8;
  const double _t618 = _t18*_t598*gbb + _t610*_t79*tb + _t616*ta + _t617*gaa;
  const double _t619 = _t138*_t605 + _t32*(-_t103*_t612 + _t596*_t91 - _t607*ta - _t609*gaa - _t611*tb + _t615*ta + _t618);
  const double _t641 = _t105 + _t134*_t16;
  const double _t642 = _t137*_t574 + _t33*_t641;
  const double _t649 = -_t140 - _t146*_t24 - _t592;
  const double _t650 = _hc0[1]*_t135;
  const double _t651 = _t595*_t650;
  const double _t652 = (0.5e1 / 0.216e3)*_hc0[1]*_t135*_t6*_t72*_t9 - _t599 - _t651;
  const double _t653 = _t195*_t572;
  const double _t654 = _t652*_t653;
  const double _t655 = _t33*_t649 + _t654;
  const double _t657 = _t242*_t650;
  const double _t658 = -_t136 - _t657;
  const double _t659 = _t22*_t606;
  const double _t660 = _t142*_t608;
  const double _t661 = _t145*_t610;
  const double _t662 = (0.5e1 / 0.216e3)*_t145;
  const double _t663 = _t614*_t650;
  const double _t664 = _t138*_t658 + _t32*(-_t103*_t662 + _t618 + _t651*_t91 - _t659*tb - _t660*gbb - _t661*tb + _t663*ta);
  const double _t665 = _t198*_t664;
  const double _t677 = (_t161 * _t161);
  const double _t710 = (0.25e2 / 0.324e3)*_t161;
  const double _t723 = _t161*_t177;
  const double _t739 = (0.25e2 / 0.324e3)*_t177;
  const double _t744 = (_t177 * _t177);
  const double _t755 = _t182*_t754;
  const double _t758 = _t571*_t710;
  const double _t759 = _t755*_t758;
  const double _t771 = _t20*_t24;
  const double _t772 = _t754*_t771;
  const double _t774 = _t758*_t772;
  const double _t781 = 0.022646604938271607*_t755;
  const double _t785 = _t571*_t782;
  const double _t786 = _t182*_t785;
  const double _t792 = _t771*_t785;
  const double _t798 = _t571*_t739;
  const double _t799 = _t755*_t798;
  const double _t803 = _t772*_t798;
  const double _t809 = (_t10 * _t10 * _t10 * _t10 * _t10 * POW_1_3(_t10));
  const double _t810 = _t808*_t809;
  const double _t811 = _t807*_t810;
  const double _t816 = (0.25e2 / 0.2592e4)*_t811;
  const double _t818 = (0.25e2 / 0.1296e4)*_t811;
  const double _t819 = _t813*_t84;
  const double _t821 = _t816*_t819;
  const double _t828 = _t182*_t771;
  const double _t829 = _t807*_t828;
  const double _t830 = (0.25e2 / 0.2592e4)*_t829;
  const double _t831 = (0.25e2 / 0.1296e4)*_t829;
  const double _t832 = _t771*_t807;
  const double _t834 = _t819*_t830;
  const double _t838 = (_t19 * _t19 * _t19 * _t19 * _t19 * POW_1_3(_t19));
  const double _t839 = _t837*_t838;
  const double _t840 = _t807*_t839;
  const double _t841 = (0.25e2 / 0.2592e4)*_t840;
  const double _t842 = (0.25e2 / 0.1296e4)*_t840;
  const double _t843 = _t819*_t841;
  const double _t202 = _t201*_t52;
  const double _t210 = _hc0[2]*_hc4[1];
  const double _t211 = -_hc4[7]*_t61;
  const double _t212 = _hc4[5]*_t66 + _t211;
  const double _t213 = -_hc4[5]*_t61;
  const double _t214 = _hc4[2]*_t66 + _t213;
  const double _t216 = _hc6[4]*_t215;
  const double _t219 = _hc5[2]*_hc6[1];
  const double _t220 = -_hc6[7]*_t61;
  const double _t221 = _hc5[1]*_t58;
  const double _t222 = _hc6[5]*_t221 + _t220;
  const double _t223 = -_hc6[5]*_t61;
  const double _t224 = _hc6[2]*_t221 + _t223;
  const double _t225 = my_piecewise3(_t45, 0, _t202 + _t208*_t60 + _t209*_t210 - _t212*_t61 + _t214*_t66) + my_piecewise3(_t46, 0, _t216 + _t217*_t63 + _t218*_t219 + _t221*_t224 - _t222*_t61);
  const double _t226 = _t225*_t50;
  const double _t228 = _hc1[2]*_t227;
  const double _t229 = (_t119 * _t119);
  const double _t230 = _hc3[2]*_t48;
  const double _t231 = _hc3[1]*_t113;
  const double _t232 = 0.2e1*_t231;
  const double _t306 = _hc1[1]*_t305;
  const double _t307 = _hc2[4]*_t38;
  const double _t310 = _t307*_t309;
  const double _t311 = -_hc2[7]*_t116;
  const double _t312 = _hc2[5]*_t112 + _t311;
  const double _t313 = (0.4e1 / 0.3e1)*_hc2[5];
  const double _t314 = -_t115*_t313;
  const double _t315 = _hc2[2]*_t112;
  const double _t316 = _t314 + _t315;
  const double _t317 = _t112*_t316;
  const double _t318 = _hc2[1]*_t305;
  const double _t319 = -_t116*_t312 + _t310 + _t317 + _t318;
  const double _t320 = -_hc3[0]*_t228 - _hc3[0]*_t306 - _t119*_t232 + _t120*_t319 + 1.1739999999999999*_t228 + _t229*_t230 + 1.1739999999999999*_t306;
  const double _t321 = _t122*_t320;
  const double _t322 = _hc7[0]*_t3;
  const double _t323 = _t121*_t64;
  const double _t324 = 0.2e1*_t323;
  const double _t325 = _t49*_t64;
  const double _t326 = (0.8e1 / 0.3e1)*_t124;
  const double _t327 = _t121*_t47;
  const double _t328 = _hc7[1]*_t125;
  const double _t331 = _hc7[2]*_t125;
  const double _t332 = _t330*_t331;
  const double _t334 = _t328*_t329 + _t332*_t333;
  const double _t335 = _hc5[1]*_t128;
  const double _t336 = _hc6[2]*_t335 + _t223;
  const double _t337 = _t219*_t58;
  const double _t338 = _hc6[5]*_t335 + _t220;
  const double _t339 = _t216 - _t338*_t61;
  const double _t340 = _hc4[2]*_t132 + _t213;
  const double _t341 = _t210*_t59;
  const double _t342 = _hc4[5]*_t132 + _t211;
  const double _t343 = _t202 - _t342*_t61;
  const double _t344 = my_piecewise3(_t45, 0, _t129*_t341 + _t207*_t60 + _t340*_t66 + _t343) + my_piecewise3(_t46, 0, _t128*_t337 - _t207*_t63 + _t221*_t336 + _t339);
  const double _t345 = _t3*_t50;
  const double _t346 = _hc1[2]*_t112;
  const double _t347 = _hc3[0]*_t346;
  const double _t348 = _hc3[1]*_t152;
  const double _t408 = _hc1[1]*_t407;
  const double _t409 = _hc2[1]*_t407;
  const double _t410 = _hc2[2]*_t151;
  const double _t411 = _t314 + _t410;
  const double _t412 = _t112*_t411;
  const double _t413 = _hc2[5]*_t151 + _t311;
  const double _t414 = -_t116*_t413 + _t310;
  const double _t415 = _t409 + _t412 + _t414;
  const double _t416 = 1.1739999999999999*_hc1[1]*_t407 + 1.1739999999999999*_hc1[2]*_t112*_t151 - _hc3[0]*_t408 + _hc3[1]*_t415*_t48 + _hc3[2]*_t119*_t154*_t48 - _t119*_t348 - _t151*_t347 - _t154*_t231;
  const double _t417 = _t122*_t3;
  const double _t418 = _t155*_t64;
  const double _t419 = _t121*_t130;
  const double _t420 = (0.4e1 / 0.3e1)*_t124;
  const double _t421 = _t130*_t49;
  const double _t422 = _t155*_t47;
  const double _t427 = my_piecewise3(_t45, 0, _t132*_t340 + _t210*_t426 + _t343 + _t423*_t60) + my_piecewise3(_t46, 0, _t219*_t425 + _t335*_t336 + _t339 + _t424*_t63);
  const double _t428 = _t427*_t50;
  const double _t430 = _hc1[2]*_t429;
  const double _t431 = (_t154 * _t154);
  const double _t432 = 0.2e1*_t348;
  const double _t465 = _hc1[1]*_t464;
  const double _t466 = _hc2[1]*_t464;
  const double _t467 = _t151*_t411;
  const double _t468 = _t414 + _t466 + _t467;
  const double _t469 = -_hc3[0]*_t430 - _hc3[0]*_t465 + _t120*_t468 - _t154*_t432 + _t230*_t431 + 1.1739999999999999*_t430 + 1.1739999999999999*_t465;
  const double _t470 = _t122*_t469;
  const double _t471 = _t130*_t322;
  const double _t472 = 0.2e1*_t471;
  const double _t476 = _hc1[1]*_t475;
  const double _t477 = _hc3[1]*_t119;
  const double _t478 = _hc1[1]*_t477;
  const double _t479 = _hc2[1]*_t475;
  const double _t480 = _hc2[5]*_t166;
  const double _t481 = (0.1e1 / 0.2e1)*_t480;
  const double _t482 = _hc2[2]*_t165 + _t481;
  const double _t483 = _t112*_t482;
  const double _t484 = _hc2[7]*_t166;
  const double _t485 = (0.1e1 / 0.2e1)*_t484;
  const double _t486 = _hc2[5]*_t165 + _t485;
  const double _t487 = _hc2[4]*_t157;
  const double _t488 = _t114*_t487;
  const double _t489 = -0.2e1 / 0.3e1*_t488;
  const double _t490 = -_t116*_t486 + _t489;
  const double _t491 = _t479 + _t483 + _t490;
  const double _t492 = 1.1739999999999999*_hc1[1]*_t475 + 0.65222222222222226*_hc1[2]*_t112*_t161*_t28*_t29*_t30 - _hc3[0]*_t476 + _hc3[1]*_t48*_t491 + _hc3[2]*_t119*_t169*_t48 - _t165*_t347 - _t165*_t478 - _t169*_t231;
  const double _t493 = _t122*_t492;
  const double _t494 = _hc7[0]*_t170;
  const double _t495 = _t494*_t64;
  const double _t497 = _t331*_t496;
  const double _t498 = _t166*_t328;
  const double _t499 = -0.2e1 / 0.3e1*_t497 - 0.1e1 / 0.6e1*_t498;
  const double _t500 = _t159*_t325 + _t159*_t327 + _t499;
  const double _t501 = _t170*_t47;
  const double _t502 = _t171 - _t420*_t501;
  const double _t503 = 0.16305555555555556*_hc1[1];
  const double _t507 = _hc1[1]*_t173;
  const double _t508 = _t119*_t230;
  const double _t509 = -_hc2[2]*_t173 + _hc2[5]*_t157*_t36;
  const double _t510 = _hc2[1]*_t504;
  const double _t511 = (0.4e1 / 0.3e1)*_t488;
  const double _t512 = -_hc2[5]*_t173 + _hc2[7]*_t157*_t36;
  const double _t513 = _t116*_t512 + _t511;
  const double _t514 = _t112*_t509 - _t510*_t83 - _t513;
  const double _t515 = _t120*_t514 + _t164*_t505 + _t173*_t347 - _t174*_t231 + _t174*_t508 - _t346*_t506 + _t477*_t507 - _t503*_t86;
  const double _t516 = _t122*_t515;
  const double _t517 = _hc7[0]*_t175;
  const double _t518 = _t517*_t64;
  const double _t519 = _t172*_t49;
  const double _t520 = _t172*_t47;
  const double _t521 = _t175*_t47;
  const double _t522 = _t176 - _t420*_t521 - 0.4e1 / 0.3e1*_t497 - 0.1e1 / 0.3e1*_t498;
  const double _t527 = _hc1[1]*_t526;
  const double _t528 = _hc2[1]*_t526;
  const double _t529 = _hc2[2]*_t178 + _t481;
  const double _t530 = _t112*_t529;
  const double _t531 = _hc2[5]*_t178 + _t485;
  const double _t532 = -_t116*_t531 + _t489;
  const double _t533 = _t528 + _t530 + _t532;
  const double _t534 = 1.1739999999999999*_hc1[1]*_t526 + 0.65222222222222226*_hc1[2]*_t112*_t177*_t28*_t29*_t30 - _hc3[0]*_t527 + _hc3[1]*_t48*_t533 + _hc3[2]*_t119*_t179*_t48 - _t178*_t347 - _t178*_t478 - _t179*_t231;
  const double _t535 = _t122*_t534;
  const double _t536 = _hc7[0]*_t180;
  const double _t537 = _t536*_t64;
  const double _t538 = _t180*_t47;
  const double _t539 = _t181 - _t420*_t538;
  const double _t542 = _hc1[1]*_t541;
  const double _t543 = _hc3[0]*_t151;
  const double _t544 = _hc1[2]*_t543;
  const double _t545 = _hc3[1]*_t154;
  const double _t546 = _hc1[1]*_t545;
  const double _t547 = _hc2[1]*_t541;
  const double _t548 = _t151*_t482;
  const double _t549 = _t490 + _t547 + _t548;
  const double _t550 = 1.1739999999999999*_hc1[1]*_t541 + 0.65222222222222226*_hc1[2]*_t151*_t161*_t28*_t29*_t30 - _hc3[0]*_t542 + _hc3[1]*_t48*_t549 + _hc3[2]*_t154*_t169*_t48 - _t165*_t544 - _t165*_t546 - _t169*_t348;
  const double _t551 = _t122*_t550;
  const double _t552 = _t130*_t494;
  const double _t553 = _t159*_t421 + _t159*_t422 + _t499;
  const double _t555 = _hc1[2]*_t506;
  const double _t556 = _t154*_t230;
  const double _t557 = -_t137*_t510 + _t151*_t509 - _t513;
  const double _t558 = _t120*_t557 - _t151*_t555 + _t164*_t554 + _t173*_t544 - _t174*_t348 + _t174*_t556 - _t352*_t503 + _t507*_t545;
  const double _t559 = _t122*_t558;
  const double _t560 = _t130*_t517;
  const double _t563 = _hc1[1]*_t562;
  const double _t564 = _hc2[1]*_t562;
  const double _t565 = _t151*_t529;
  const double _t566 = _t532 + _t564 + _t565;
  const double _t567 = 1.1739999999999999*_hc1[1]*_t562 + 0.65222222222222226*_hc1[2]*_t151*_t177*_t28*_t29*_t30 - _hc3[0]*_t563 + _hc3[1]*_t48*_t566 + _hc3[2]*_t154*_t179*_t48 - _t178*_t544 - _t178*_t546 - _t179*_t348;
  const double _t568 = _t122*_t567;
  const double _t569 = _t130*_t536;
  const double _t576 = _hc1[1]*_t575;
  const double _t577 = _hc1[1]*_hc3[1];
  const double _t578 = _t190*_t577;
  const double _t579 = _hc2[5]*_t184;
  const double _t580 = _t185*_t579;
  const double _t583 = -_t580*_t582;
  const double _t584 = _hc2[1]*_t575;
  const double _t585 = _t190*_t315 + _t583 + _t584;
  const double _t586 = 1.1739999999999999*_hc1[1]*_t575 + 0.081527777777777782*_hc1[2]*_t11*_t112*_t16*_t185*_t28*_t30*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t119*_t16*_t185*_t28*_t30*_t48*_t6 - _hc3[0]*_t576 + _hc3[1]*_t48*_t585 - _t118*_t578 - _t190*_t347 - _t190*_t478;
  const double _t587 = _t122*_t586;
  const double _t588 = _hc7[0]*_t192;
  const double _t589 = _t588*_t64;
  const double _t590 = _t192*_t47;
  const double _t591 = _t193 - _t420*_t590;
  const double _t603 = _hc1[1]*_t602;
  const double _t620 = _hc1[2]*_t619;
  const double _t621 = _hc3[0]*_t198;
  const double _t622 = _hc2[1]*_t619;
  const double _t623 = _t198*_t577;
  const double _t624 = _t117 + _t622;
  const double _t625 = _hc3[1]*_t624;
  const double _t626 = _hc1[1]*_t198;
  const double _t627 = _hc2[1]*_t602;
  const double _t629 = _hc2[5]*_t196;
  const double _t630 = _t628*_t629;
  const double _t631 = -_t581*_t630;
  const double _t632 = _hc2[2]*_t619;
  const double _t633 = _t198*_t632 + _t631;
  const double _t634 = _t627 + _t633;
  const double _t635 = 1.1739999999999999*_hc1[1]*_t602 + 0.081527777777777782*_hc1[2]*_t185*_t20*_t24*_t28*_t30*_t6*_t619 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t185*_t20*_t24*_t28*_t30*_t48*_t6*_t624 - _hc3[0]*_t603 + _hc3[1]*_t48*_t634 - _t620*_t621 - _t622*_t623 - _t625*_t626;
  const double _t636 = _t122*_t635;
  const double _t637 = _hc7[0]*_t199;
  const double _t638 = _t637*_t64;
  const double _t639 = _t199*_t47;
  const double _t640 = _t200 - _t420*_t639;
  const double _t643 = _hc1[1]*_t642;
  const double _t644 = _hc2[1]*_t642;
  const double _t645 = _t190*_t410 + _t583 + _t644;
  const double _t646 = 1.1739999999999999*_hc1[1]*_t642 + 0.081527777777777782*_hc1[2]*_t11*_t151*_t16*_t185*_t28*_t30*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t154*_t16*_t185*_t28*_t30*_t48*_t6 - _hc3[0]*_t643 + _hc3[1]*_t48*_t645 - _t153*_t578 - _t190*_t544 - _t190*_t546;
  const double _t647 = _t122*_t646;
  const double _t648 = _t130*_t588;
  const double _t656 = _hc1[1]*_t655;
  const double _t666 = _hc1[2]*_hc3[0];
  const double _t667 = _hc2[1]*_t664;
  const double _t668 = _t117 + _t667;
  const double _t669 = _hc3[1]*_t668;
  const double _t670 = _hc2[1]*_t655;
  const double _t671 = _hc2[2]*_t664;
  const double _t672 = _t198*_t671 + _t631;
  const double _t673 = _t670 + _t672;
  const double _t674 = 1.1739999999999999*_hc1[1]*_t655 + 0.081527777777777782*_hc1[2]*_t185*_t20*_t24*_t28*_t30*_t6*_t664 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t185*_t20*_t24*_t28*_t30*_t48*_t6*_t668 - _hc3[0]*_t656 + _hc3[1]*_t48*_t673 - _t623*_t667 - _t626*_t669 - _t665*_t666;
  const double _t675 = _t122*_t674;
  const double _t676 = _t130*_t637;
  const double _t678 = _hc1[2]*_t84;
  const double _t682 = _t678*_t681;
  const double _t683 = 0.36234567901234571*_t682;
  const double _t684 = _hc3[0]*_t682;
  const double _t685 = (0.25e2 / 0.81e2)*_t684;
  const double _t686 = (_t169 * _t169);
  const double _t687 = (0.10e2 / 0.9e1)*_t162;
  const double _t688 = _hc3[1]*_t169;
  const double _t689 = _t161*_t688;
  const double _t690 = _t166*_t486;
  const double _t694 = _hc2[4]*_t693;
  const double _t695 = -0.1e1 / 0.4e1*_t694;
  const double _t696 = _t165*_t482 + _t695;
  const double _t697 = (0.1e1 / 0.2e1)*_t690 + _t696;
  const double _t698 = _t120*_t697 + _t230*_t686 + _t677*_t683 - _t677*_t685 - _t687*_t689;
  const double _t699 = _t122*_t698;
  const double _t700 = _t170*_t520;
  const double _t701 = _t125*_t692;
  const double _t702 = _hc7[1]*_t42;
  const double _t703 = _t701*_t702;
  const double _t707 = _t331*_t706;
  const double _t708 = -0.1e1 / 0.4e1*_t703 + (0.1e1 / 0.4e1)*_t707;
  const double _t709 = 0.090586419753086428*_t682;
  const double _t711 = _hc3[1]*_t174;
  const double _t712 = _hc1[1]*_t165;
  const double _t713 = _t169*_t230;
  const double _t714 = _t166*_t512;
  const double _t715 = (0.1e1 / 0.2e1)*_t694;
  const double _t716 = -_t715;
  const double _t717 = _t165*_t509 + _t716;
  const double _t718 = (0.1e1 / 0.2e1)*_t714 + _t717;
  const double _t719 = _t120*_t718 - _t161*_t709 + _t174*_t713 + _t507*_t688 + _t684*_t710 - _t711*_t712;
  const double _t720 = _t122*_t719;
  const double _t721 = _hc7[1]*_t43;
  const double _t722 = _t159*_t521 - _t701*_t721 + (0.1e1 / 0.2e1)*_t707;
  const double _t724 = _hc3[1]*_t179;
  const double _t725 = _hc1[1]*_t178;
  const double _t726 = _t165*_t529;
  const double _t727 = _t166*_t531;
  const double _t728 = _t695 + (0.1e1 / 0.2e1)*_t727;
  const double _t729 = _t726 + _t728;
  const double _t730 = 0.36234567901234571*_hc1[2]*_t161*_t177*_t679*_t680*_t84 + _hc3[1]*_t48*_t729 + _hc3[2]*_t169*_t179*_t48 - _t685*_t723 - _t688*_t725 - _t712*_t724;
  const double _t731 = _t122*_t730;
  const double _t732 = 0.2e1*_t520;
  const double _t733 = (_t174 * _t174);
  const double _t734 = (0.5e1 / 0.18e2)*_t162;
  const double _t735 = _t157*_t36*_t512 - _t173*_t509 - _t694;
  const double _t736 = _t120*_t735 + _t230*_t733 + 0.022646604938271607*_t682 - 0.25e2 / 0.1296e4*_t684 + _t711*_t734;
  const double _t737 = _t122*_t736;
  const double _t738 = _t180*_t520;
  const double _t740 = _t174*_t230;
  const double _t741 = _t157*_t36*_t531 - _t173*_t529 - _t715;
  const double _t742 = _t120*_t741 - _t177*_t709 + _t179*_t740 + _t507*_t724 + _t684*_t739 - _t711*_t725;
  const double _t743 = _t122*_t742;
  const double _t745 = (_t179 * _t179);
  const double _t746 = _t177*_t724;
  const double _t747 = _t178*_t529;
  const double _t748 = _t728 + _t747;
  const double _t749 = _t120*_t748 + _t230*_t745 + _t683*_t744 - _t685*_t744 - _t687*_t746;
  const double _t750 = _t122*_t749;
  const double _t751 = _t159*_t590;
  const double _t753 = _t6*_t678;
  const double _t756 = _t753*_t755;
  const double _t757 = _hc3[0]*_t710;
  const double _t760 = _hc2[1]*_t577;
  const double _t761 = _hc1[1]*_t190;
  const double _t764 = _t580*_t763;
  const double _t765 = _hc2[2]*_t182;
  const double _t766 = _t754*_t765;
  const double _t767 = _t758*_t766 + _t764;
  const double _t768 = 0.090586419753086428*_hc1[2]*_t11*_t16*_t161*_t6*_t680*_t752*_t84 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t169*_t185*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*_t767 - _t688*_t761 - _t756*_t757 - _t759*_t760;
  const double _t769 = _t122*_t768;
  const double _t770 = _t159*_t639;
  const double _t773 = _t753*_t772;
  const double _t775 = _t185*_t629;
  const double _t776 = _t763*_t775;
  const double _t777 = _hc2[2]*_t772;
  const double _t778 = _t758*_t777 + _t776;
  const double _t779 = 0.090586419753086428*_hc1[2]*_t161*_t20*_t24*_t6*_t680*_t752*_t84 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t169*_t185*_t20*_t24*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*_t778 - _t626*_t688 - _t757*_t773 - _t760*_t774;
  const double _t780 = _t122*_t779;
  const double _t783 = _hc3[0]*_t782;
  const double _t784 = _t753*_t783;
  const double _t787 = _hc1[1]*_t711;
  const double _t788 = _hc2[1]*_t190;
  const double _t789 = (0.5e1 / 0.72e2)*_hc2[5]*_t11*_t157*_t16*_t185*_t28*_t30*_t35 - _t765*_t785;
  const double _t790 = _t120*_t789 + _t182*_t784 - _t190*_t787 + _t740*_t788 - _t753*_t781 + _t760*_t786;
  const double _t791 = _t122*_t790;
  const double _t793 = _hc2[1]*_t198;
  const double _t794 = -_hc2[2]*_t792 + (0.5e1 / 0.72e2)*_hc2[5]*_t157*_t185*_t20*_t24*_t28*_t30*_t35;
  const double _t795 = _t120*_t794 - _t198*_t787 + _t740*_t793 + _t760*_t792 + _t771*_t784 - 0.022646604938271607*_t773;
  const double _t796 = _t122*_t795;
  const double _t797 = _hc3[0]*_t739;
  const double _t800 = _t764 + _t766*_t798;
  const double _t801 = 0.090586419753086428*_hc1[2]*_t11*_t16*_t177*_t6*_t680*_t752*_t84 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t179*_t185*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*_t800 - _t724*_t761 - _t756*_t797 - _t760*_t799;
  const double _t802 = _t122*_t801;
  const double _t804 = _t776 + _t777*_t798;
  const double _t805 = 0.090586419753086428*_hc1[2]*_t177*_t20*_t24*_t6*_t680*_t752*_t84 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t179*_t185*_t20*_t24*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*_t804 - _t626*_t724 - _t760*_t803 - _t773*_t797;
  const double _t806 = _t122*_t805;
  const double _t814 = _t678*_t813;
  const double _t815 = 0.011323302469135803*_t814;
  const double _t817 = _hc3[0]*_t814;
  const double _t820 = _t760*_t819;
  const double _t822 = _hc2[2]*_t120;
  const double _t823 = ((_hc2[1]) * (_hc2[1]));
  const double _t824 = _t230*_t823;
  const double _t825 = _t811*_t815 - _t816*_t817 - _t818*_t820 + _t821*_t822 + _t821*_t824;
  const double _t826 = _t122*_t825;
  const double _t827 = _t807*_t815;
  const double _t833 = (0.25e2 / 0.2592e4)*_t765*_t819*_t832;
  const double _t835 = _t120*_t833 - _t817*_t830 - _t820*_t831 + _t824*_t834 + _t827*_t828;
  const double _t836 = _t122*_t835;
  const double _t844 = -_t817*_t841 - _t820*_t842 + _t822*_t843 + _t824*_t843 + _t827*_t839;
  const double _t845 = _t122*_t844;
  const double d2F_dna2 = 0.2e1*_t123 + _t226*_t3 + _t3*_t321 + _t322*_t324 - _t325*_t326 - _t326*_t327 + _t334 + 0.2e1*_t65;
  const double d2F_dna_dnb = _t123 + _t131 + _t156 + _t322*_t418 + _t322*_t419 - _t325*_t420 - _t327*_t420 + _t334 + _t344*_t345 + _t416*_t417 - _t420*_t421 - _t420*_t422 + _t65;
  const double d2F_dnb2 = 0.2e1*_t131 + _t155*_t472 + 0.2e1*_t156 + _t3*_t428 + _t3*_t470 - _t326*_t421 - _t326*_t422 + _t334;
  const double d2F_dna_dgaa = _t3*_t493 + _t3*_t495 + _t500 + _t502;
  const double d2F_dna_dgab = _t121*_t520 + _t3*_t516 + _t3*_t518 + _t519*_t64 + _t522;
  const double d2F_dna_dgbb = _t3*_t535 + _t3*_t537 + _t500 + _t539;
  const double d2F_dnb_dgaa = _t3*_t551 + _t3*_t552 + _t502 + _t553;
  const double d2F_dnb_dgab = _t130*_t519 + _t155*_t520 + _t3*_t559 + _t3*_t560 + _t522;
  const double d2F_dnb_dgbb = _t3*_t568 + _t3*_t569 + _t539 + _t553;
  const double d2F_dna_dta = _t3*_t587 + _t3*_t589 + _t591;
  const double d2F_dna_dtb = _t3*_t636 + _t3*_t638 + _t640;
  const double d2F_dnb_dta = _t3*_t647 + _t3*_t648 + _t591;
  const double d2F_dnb_dtb = _t3*_t675 + _t3*_t676 + _t640;
  const double d2F_dgaa2 = _t3*_t699 + _t700 + _t708;
  const double d2F_dgaa_dgab = _t3*_t720 + _t700 + _t722;
  const double d2F_dgaa_dgbb = _t159*_t501 + _t159*_t538 + _t3*_t731 + _t708;
  const double d2F_dgab2 = _t175*_t732 + _t3*_t737 - _t703 + _t707;
  const double d2F_dgab_dgbb = _t3*_t743 + _t722 + _t738;
  const double d2F_dgbb2 = _t3*_t750 + _t708 + _t738;
  const double d2F_dgaa_dta = _t3*_t769 + _t751;
  const double d2F_dgaa_dtb = _t3*_t780 + _t770;
  const double d2F_dgab_dta = _t192*_t520 + _t3*_t791;
  const double d2F_dgab_dtb = _t199*_t520 + _t3*_t796;
  const double d2F_dgbb_dta = _t3*_t802 + _t751;
  const double d2F_dgbb_dtb = _t3*_t806 + _t770;
  const double d2F_dta2 = _t3*_t826;
  const double d2F_dta_dtb = _t3*_t836;
  const double d2F_dtb2 = _t3*_t845;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double _t847 = (0.14e2 / 0.27e2)*_t308;
  const double _t849 = 0.6e1*_t205;
  const double _t850 = -_t849;
  const double _t851 = (_t3 * _t3 * _t3 * _t3);
  const double _t852 = (0.1e1 / (_t851));
  const double _t853 = 0.6e1*_t2*_t852;
  const double _t854 = _t850 + _t853;
  const double _t855 = -_t854;
  const double _t856 = (_t59 * _t59 * _t59);
  const double _t858 = 0.4e1*_t56;
  const double _t859 = 0.4e1*_t2*_t205;
  const double _t860 = -_t858 + _t859;
  const double _t861 = (0.4e1 / 0.9e1)*_t114*_t40;
  const double _t888 = (0.56e2 / 0.9e1)*_t308;
  const double _t890 = (0.8e1 / 0.3e1)*_t115;
  const double _t898 = (0.32e2 / 0.9e1)*_t76;
  const double _t899 = (0.10e2 / 0.9e1)*_t262;
  const double _t906 = _t852*(-0.6e1*na + 0.6e1*nb);
  const double _t907 = _t849 + _t906;
  const double _t912 = (0.8e1 / 0.3e1)*_t76;
  const double _t920 = (0.10e2 / 0.27e2)*_t856;
  const double _t922 = (0.40e2 / 0.9e1)*_t262;
  const double _t928 = 0.4e1*na - 0.4e1*nb;
  const double _t929 = _t205*_t928 - _t858;
  const double _t946 = (0.10e2 / 0.27e2)*_t42;
  const double _t950 = (0.77e2 / 0.108e3)*_t6;
  const double _t951 = (0.55e2 / 0.27e2)*_t6;
  const double _t952 = (0.25e2 / 0.9e1)*_t262;
  const double _t954 = _t275*gaa;
  const double _t959 = (0.80e2 / 0.9e1)*_t76;
  const double _t964 = _t8*ta;
  const double _t968 = (0.5e1 / 0.108e3)*_t856;
  const double _t970 = (0.1e1 / 0.3e1)*_t76;
  const double _t974 = _t91*_t970;
  const double _t982 = _t95*ta;
  const double _t984 = _t74*_t929;
  const double _t986 = _t250*_t74;
  const double _t989 = _t9*_t93;
  const double _t994 = (0.5e1 / 0.108e3)*_t42;
  const double _t995 = _t994*gaa;
  const double _t996 = _t994*gbb;
  const double _t1000 = _t38*_t888;
  const double _t1001 = _t309*_t38;
  const double _t1024 = -0.2e1*_t205 + _t853;
  const double _t1032 = -_t1024;
  const double _t1033 = _t135*_t209;
  const double _t1058 = (0.4e1 / 0.3e1)*_t42;
  const double _t1061 = _t206 + _t906;
  const double _t1065 = (0.32e2 / 0.9e1)*_t36;
  const double _t1067 = (0.40e2 / 0.27e2)*_t262;
  const double _t1072 = (0.80e2 / 0.27e2)*_t262;
  const double _t1074 = (0.10e2 / 0.27e2)*_t4;
  const double _t1075 = (0.10e2 / 0.27e2)*_t73;
  const double _t1076 = -_t1074 + _t1075;
  const double _t1077 = _t129*_t208;
  const double _t1082 = _t1058*_t2;
  const double _t1085 = _t135*_t250;
  const double _t1088 = _t2*_t9;
  const double _t1089 = (0.20e2 / 0.9e1)*_t42;
  const double _t1090 = _t1088*_t1089;
  const double _t1101 = (0.80e2 / 0.27e2)*_t76;
  const double _t1107 = (0.50e2 / 0.27e2)*_t262;
  const double _t1109 = (0.25e2 / 0.27e2)*_t262;
  const double _t1110 = (0.10e2 / 0.27e2)*_t262;
  const double _t1113 = (0.5e1 / 0.27e2)*_t262;
  const double _t1116 = (0.16e2 / 0.27e2)*_t76;
  const double _t1117 = _t1116*_t281;
  const double _t1122 = _t103*_t36;
  const double _t1123 = _t387*_t91;
  const double _t1124 = (0.1e1 / 0.9e1)*_t393;
  const double _t1127 = _t36*_t91;
  const double _t1128 = _t396*tb;
  const double _t1132 = (0.10e2 / 0.27e2)*_t1033;
  const double _t1134 = (0.5e1 / 0.108e3)*_t1033;
  const double _t1135 = _t1088*_t74;
  const double _t1138 = _t103*_t1135;
  const double _t1139 = (0.1e1 / 0.6e1)*_t42;
  const double _t1141 = _t1139*_t2*_t91;
  const double _t1143 = (0.5e1 / 0.18e2)*_t42;
  const double _t1149 = _t1116*_t393;
  const double _t1151 = _t1101*tb;
  const double _t1152 = (0.10e2 / 0.27e2)*_t76;
  const double _t1167 = (0.8e1 / 0.9e1)*_t115;
  const double _t1181 = _t426*_t74;
  const double _t1199 = (0.14e2 / 0.9e1)*_t36;
  const double _t1207 = _t1074 + _t1075;
  const double _t1220 = _t452*gbb;
  const double _t1223 = _t141*tb;
  const double _t1226 = _t382*ta;
  const double _t1229 = (0.1e1 / 0.9e1)*_t281;
  const double _t1230 = _t103*_t387;
  const double _t1233 = _t18*tb;
  const double _t1236 = (0.10e2 / 0.27e2)*_t1181;
  const double _t1237 = (0.5e1 / 0.108e3)*_t1181;
  const double _t1238 = _t1088*_t135;
  const double _t1239 = _t103*_t1238;
  const double _t1240 = _t440*_t74;
  const double _t1251 = _t849 + _t853;
  const double _t1252 = _t858 + _t859;
  const double _t1253 = -_t1251;
  const double _t1254 = (_t129 * _t129 * _t129);
  const double _t1259 = _t850 + _t906;
  const double _t1266 = (0.10e2 / 0.27e2)*_t1254;
  const double _t1272 = _t205*_t928 + _t858;
  const double _t1285 = (0.5e1 / 0.108e3)*_t1254;
  const double _t1286 = _t103*_t970;
  const double _t1288 = (0.5e1 / 0.3e1)*_t1233;
  const double _t1317 = _t114*_t157;
  const double _t1318 = (0.2e1 / 0.3e1)*_t1317;
  const double _t1337 = (0.1e1 / 0.3e1)*_t166;
  const double _t1343 = (0.5e1 / 0.36e2)*_t31;
  const double _t1356 = (0.4e1 / 0.3e1)*_t1317;
  const double _t1361 = (0.2e1 / 0.3e1)*_t166;
  const double _t1366 = _t524*_t9;
  const double _t1400 = (0.1e1 / 0.6e1)*_t166;
  const double _t1448 = (0.5e1 / 0.72e2)*_t186;
  const double _t1456 = (0.35e2 / 0.162e3)/_t262;
  const double _t1474 = (0.10e2 / 0.81e2)*_t76;
  const double _t1480 = (0.25e2 / 0.648e3)*_t262;
  const double _t1494 = (0.25e2 / 0.81e2)*_t6;
  const double _t1495 = (0.55e2 / 0.648e3)*_t6;
  const double _t1496 = (0.80e2 / 0.81e2)*_t76;
  const double _t1498 = _t610*tb;
  const double _t1500 = (0.5e1 / 0.216e3)*_t68;
  const double _t1503 = (0.25e2 / 0.81e2)*_t17;
  const double _t1504 = (0.25e2 / 0.81e2)*_t25;
  const double _t1506 = (0.25e2 / 0.81e2)*_t262;
  const double _t1514 = _t581*_t628;
  const double _t1541 = (0.5e1 / 0.81e2)*_t76;
  const double _t1558 = (0.40e2 / 0.81e2)*_t76;
  const double _t1602 = (0.1e1 / 0.2e1)*_t166;
  const double _t1620 = _t157*_t852;
  const double _t1759 = _t185*_t763;
  const double _t1855 = (0.25e2 / 0.1944e4)*_t204*_t38;
  const double _t1897 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t1906 = pow(_t37, -0.5e1 / 0.2e1);
  const double _t1907 = (0.3e1 / 0.8e1)*_t1906;
  const double _t1972 = (0.5e1 / 0.72e2)*_t762;
  const double _t1974 = _t35*_t692;
  const double _t1975 = (0.5e1 / 0.288e3)*_t1974;
  const double _t2002 = (0.5e1 / 0.144e3)*_t1974;
  const double _t2027 = (0.5e1 / 0.72e2)*_t1974;
  const double _t2045 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2052 = (0.25e2 / 0.5184e4)*_t157*_t851;
  const double _t2082 = pow(na, -0.5e1);
  const double _t2084 = pow(_t3, 0.8e1);
  const double _t2095 = pow(nb, -0.5e1);
  const double _t880 = (_t112 * _t112 * _t112);
  const double _t883 = (0.10e2 / 0.9e1)*_t26;
  const double _t884 = _t238*_t31;
  const double _t885 = _t268*_t85;
  const double _t886 = (0.10e2 / 0.9e1)*_t32;
  const double _t887 = (0.20e2 / 0.9e1)*_t240 + _t304*_t886 + _t883*_t884 + _t883*_t885;
  const double _t891 = _t77 + _t79;
  const double _t892 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t893 = _t83*_t892;
  const double _t894 = _t235*_t239*_t893;
  const double _t895 = (0.5e1 / 0.3e1)*_t111;
  const double _t896 = (0.2e1 / 0.3e1)*_t69;
  const double _t897 = (0.10e2 / 0.9e1)*_t256;
  const double _t900 = _t12*_t899 + _t21*_t899;
  const double _t901 = _t237*_t239;
  const double _t902 = _t235*_t236;
  const double _t903 = _t31*_t883;
  const double _t904 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t905 = (0.1e1 / (POW_1_3(_t19)));
  const double _t908 = _hc0[1]*_t242;
  const double _t909 = _t855*_t908;
  const double _t910 = _hc0[3]*_t856;
  const double _t911 = _t242*_t910;
  const double _t913 = _t241*_t67;
  const double _t914 = _t912*_t913;
  const double _t915 = _t251*_t67;
  const double _t916 = _t912*_t915;
  const double _t917 = (0.1e1 / (POW_1_3(_t10)));
  const double _t918 = _t68*_t904;
  const double _t919 = _t917*_t918;
  const double _t921 = _t919*_t920;
  const double _t923 = _t89*_t922;
  const double _t924 = _t256*_t76;
  const double _t925 = (0.40e2 / 0.9e1)*_t924;
  const double _t926 = _t253*_t925;
  const double _t927 = _t259*_t925;
  const double _t930 = _hc0[2]*_t59;
  const double _t931 = _t242*_t930;
  const double _t932 = _t860*_t931;
  const double _t933 = _t208*_t931;
  const double _t934 = (0.5e1 / 0.3e1)*_t254;
  const double _t935 = _hc0[1]*_hc0[2];
  const double _t936 = _t856*_t935;
  const double _t937 = _t934*_t936;
  const double _t938 = (0.5e1 / 0.3e1)*_t260;
  const double _t939 = _t936*_t938;
  const double _t940 = _t363*_t59;
  const double _t941 = _t860*_t940;
  const double _t942 = _t208*_t940;
  const double _t943 = _t370*_t74;
  const double _t944 = _t929*_t943;
  const double _t945 = _t250*_t943;
  const double _t947 = _t12*_t946;
  const double _t948 = _t21*_t946;
  const double _t949 = _t947 + _t948;
  const double _t953 = _t13*ta;
  const double _t955 = _t77*_t954;
  const double _t956 = _t270*ta;
  const double _t957 = _t246*_t8;
  const double _t958 = _t957*ta;
  const double _t960 = _t254*_t8;
  const double _t961 = _t960*ta;
  const double _t962 = _t905*_t918;
  const double _t963 = _t250*_t98;
  const double _t965 = _t69*_t964;
  const double _t966 = (0.5e1 / 0.3e1)*_t965;
  const double _t967 = _t102*_t103;
  const double _t969 = _t103*_t962;
  const double _t971 = _t103*_t963;
  const double _t972 = _t103*_t287;
  const double _t973 = _t292*_t72;
  const double _t975 = _t366*_t91;
  const double _t976 = _t90*_t975;
  const double _t977 = _t89*_t91;
  const double _t978 = _t257*_t76;
  const double _t979 = _t253*_t91;
  const double _t980 = _t103*_t259;
  const double _t981 = _t91*_t919;
  const double _t983 = _t398*_t74;
  const double _t985 = _t292*_t400;
  const double _t987 = _t88*_t930;
  const double _t988 = _t92*_t987;
  const double _t990 = _t936*_t989;
  const double _t991 = _t296*_t403;
  const double _t992 = _t59*_t991;
  const double _t993 = _t297*_t403;
  const double _t997 = _t13*_t995 + _t17*_t947 + _t22*_t996 + _t25*_t948;
  const double _t998 = _t138*((0.8e1 / 0.3e1)*_hc0[1]*_t250*_t72*_t75*_t9 + (0.40e2 / 0.9e1)*_hc0[1]*_t262*_t72*_t74*_t9 + (0.1e1 / 0.3e1)*_hc0[1]*_t6*_t72*_t9*_t907 + (0.8e1 / 0.3e1)*_hc0[2]*_t209*_t72*_t75*_t9 + (0.1e1 / 0.3e1)*_hc0[2]*_t250*_t6*_t72*_t74*_t9 + (0.1e1 / 0.3e1)*_hc0[2]*_t6*_t72*_t74*_t9*_t929 + (0.1e1 / 0.3e1)*_hc0[3]*_t6*_t72*_t856*_t9 + (0.10e2 / 0.27e2)*_t6*_t856*_t9*_t904*_t905 - _t909 - _t911 - _t914 - _t916 - _t921 - _t923 - _t926 - _t927 - _t932 - _t933 - _t937 - _t939 - _t941 - _t942 - _t944 - _t945 - _t949) + _t268*_t902*_t903 + (0.5e1 / 0.3e1)*_t304*_t86 + _t33*(-_t102*_t25*_t922 - _t12*_t950*gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t17*_t909 + _t17*_t911 + _t17*_t914 + _t17*_t916 + _t17*_t921 + _t17*_t923 + _t17*_t926 + _t17*_t932 + _t17*_t933 + _t17*_t937 + _t17*_t941 + _t17*_t942 + _t208*_t988 + _t208*_t992 - _t241*_t966 - _t243*_t281 - _t247*_t281 - _t25*_t250*_t983 - _t25*_t285*_t907 - _t25*_t287*_t912 - _t25*_t397*_t910 - _t25*_t912*_t963 - _t25*_t920*_t962 + _t25*_t927 - _t25*_t929*_t983 + _t25*_t939 + _t25*_t944 + _t25*_t945 - _t251*_t966 - _t252*_t281 - 0.25e2 / 0.9e1*_t256*_t961 - _t258*_t281 - _t263*_t967 + _t263*_t977 - _t264*_t281 - _t276*_t951*ta - _t291*_t907 + _t293*_t910 + (0.11e2 / 0.9e1)*_t70*_t954 + (0.40e2 / 0.9e1)*_t70*_t982 + _t855*_t976 + _t860*_t988 + _t860*_t992 - _t910*_t973 + _t913*_t974 + _t915*_t974 - _t952*_t953 + (0.11e2 / 0.9e1)*_t955 + (0.40e2 / 0.9e1)*_t956 - _t958*_t959 - _t968*_t969 + _t968*_t981 - _t970*_t971 - _t970*_t972 + _t978*_t979 + _t978*_t980 + _t979*_t990 + _t980*_t990 - _t984*_t985 + _t984*_t993 - _t985*_t986 + _t986*_t993 + _t997) + _t884*_t895 + _t885*_t895 + _t894*(_hc0[1]*_t6*_t72*_t74*_t9 - _t70 - _t891) + _t901*((0.2e1 / 0.3e1)*_hc0[1]*_t250*_t6*_t72*_t9 + (0.32e2 / 0.9e1)*_hc0[1]*_t72*_t74*_t75*_t9 + (0.2e1 / 0.3e1)*_hc0[2]*_t209*_t6*_t72*_t9 - _t241*_t896 - _t246*_t898 - _t251*_t896 - _t254*_t897 - _t260*_t897 - _t900);
  const double _t1035 = _hc0[1]*_t207;
  const double _t1048 = _t237*_t350;
  const double _t1049 = (0.10e2 / 0.9e1)*_t111;
  const double _t1050 = _t373*_t85;
  const double _t1051 = _t1048*_t903 + _t1049*_t352 + _t1050*_t883 + _t406*_t886 + _t434*_t86;
  const double _t1054 = _hc0[1]*_t135*_t6*_t72*_t9 - _t133 - _t891;
  const double _t1055 = _t1048*_t31;
  const double _t1056 = (0.5e1 / 0.9e1)*_t884;
  const double _t1057 = (0.5e1 / 0.9e1)*_t885;
  const double _t1059 = (0.10e2 / 0.9e1)*_t255;
  const double _t1060 = (0.10e2 / 0.9e1)*_t406;
  const double _t1062 = _t1032*_t908;
  const double _t1063 = _t355*_t913;
  const double _t1064 = _t355*_t915;
  const double _t1066 = _t1065*_t394;
  const double _t1068 = _t1067*_t139;
  const double _t1069 = (0.40e2 / 0.27e2)*_t924;
  const double _t1070 = _t1069*_t253;
  const double _t1071 = _t1069*_t259;
  const double _t1073 = _t1072*_t89;
  const double _t1078 = _hc0[2]*_t242;
  const double _t1079 = _t1077*_t1078;
  const double _t1080 = _hc0[3]*_t1033;
  const double _t1081 = _t1080*_t242;
  const double _t1083 = _t1082*_t987;
  const double _t1084 = _t1077*_t363;
  const double _t1086 = _t1085*_t370;
  const double _t1087 = _t253*_t255;
  const double _t1091 = _t1087*_t1090;
  const double _t1092 = _t1091*_t59;
  const double _t1093 = _t255*_t259;
  const double _t1094 = _t1090*_t1093;
  const double _t1095 = _t1094*_t74;
  const double _t1096 = _t251*_t650;
  const double _t1097 = _t1096*_t934;
  const double _t1098 = _t1096*_t938;
  const double _t1099 = _t360*_t67;
  const double _t1100 = _t1099*_t245;
  const double _t1102 = _t1087*_t359;
  const double _t1103 = _t1101*_t1102;
  const double _t1104 = _t1093*_t369;
  const double _t1105 = _t1101*_t1104;
  const double _t1106 = -0.16e2 / 0.9e1*_hc0[2]*_t135*_t72*_t74*_t75*_t9 + _t1100 + _t1103 + _t1105 + _t949;
  const double _t1108 = _t22*tb;
  const double _t1111 = _t96*gaa;
  const double _t1112 = _t142*gbb;
  const double _t1114 = _t18*_t260;
  const double _t1115 = _t1114*tb;
  const double _t1118 = _t103*_t148;
  const double _t1119 = _t256*_t260;
  const double _t1120 = (0.4e1 / 0.9e1)*_t394;
  const double _t1121 = (0.4e1 / 0.9e1)*_t389;
  const double _t1125 = _t144*_t250;
  const double _t1126 = _t287*_t68;
  const double _t1129 = _t139*_t91;
  const double _t1130 = (0.5e1 / 0.27e2)*_t924;
  const double _t1131 = _t255*_t402;
  const double _t1133 = _t25*_t962;
  const double _t1136 = _t1058*_t400;
  const double _t1137 = _t281*_t69;
  const double _t1140 = _t1139*_t400;
  const double _t1142 = _hc0[2]*_t88;
  const double _t1144 = _t1087*_t1088*_t1143*_t91;
  const double _t1145 = _t1093*_t1143;
  const double _t1146 = _t17*_t919;
  const double _t1147 = _t1096*_t989;
  const double _t1148 = _t357*_t8;
  const double _t1150 = _t18*_t99;
  const double _t1153 = _t103*_t1104*_t1152 - _t103*_t283*_t401 + _t1099*_t283*_t91 + _t1100*_t17 - _t1101*_t1148*ta + _t1102*_t1152*_t91 + _t1103*_t17 + _t1105*_t25 - _t1117*_t357 + _t1149*_t99 + _t1150*_t1151 - _t245*_t25*_t401 + _t997;
  const double _t1154 = _t1049*_t1050 + _t1049*_t1055 + _t1054*_t894 + _t1056*_t150 + _t1057*_t150 + _t1060*_t86 + _t138*((0.1e1 / 0.3e1)*_hc0[1]*_t1061*_t6*_t72*_t9 + (0.40e2 / 0.27e2)*_hc0[1]*_t135*_t262*_t72*_t9 + (0.32e2 / 0.9e1)*_hc0[1]*_t2*_t36*_t72*_t9 + (0.8e1 / 0.9e1)*_hc0[1]*_t250*_t72*_t75*_t9 + (0.80e2 / 0.27e2)*_hc0[1]*_t262*_t72*_t74*_t9 + (0.1e1 / 0.3e1)*_hc0[2]*_t135*_t250*_t6*_t72*_t9 + (0.4e1 / 0.3e1)*_hc0[2]*_t2*_t42*_t72*_t74*_t9 + (0.8e1 / 0.9e1)*_hc0[2]*_t209*_t72*_t75*_t9 + (0.1e1 / 0.3e1)*_hc0[3]*_t135*_t209*_t6*_t72*_t9 - _t1062 - _t1063 - _t1064 - _t1066 - _t1068 - _t1070 - _t1071 - _t1073 + _t1076*_t209*_t6*_t9*_t904*_t905 - _t1076*_t209*_t6*_t9*_t904*_t917 - _t1079 - _t1081 - _t1083 - _t1084 - _t1086 - _t1092 - _t1095 - _t1097 - _t1098 - _t1106) + _t236*_t268*_t351 + _t239*_t373*_t902 + _t304*_t353 + _t33*(-_t102*_t1072*_t25 + _t1032*_t976 - _t1061*_t25*_t285 - _t1061*_t291 + _t1062*_t17 + _t1063*_t17 + _t1064*_t17 - _t1065*_t25*_t389 + _t1066*_t17 - _t1067*_t148*_t25 + _t1068*_t17 + _t1070*_t17 + _t1071*_t25 + _t1073*_t17 + _t1077*_t1142*_t92 + _t1077*_t991 + _t1079*_t17 - _t1080*_t25*_t397 + _t1080*_t293 - _t1080*_t973 + _t1081*_t17 + _t1083*_t17 + _t1084*_t17 - _t1085*_t25*_t398 - _t1085*_t985 + _t1085*_t993 + _t1086*_t25 - _t1089*_t394*_t964 + _t1092*_t17 + _t1095*_t25 + _t1097*_t17 + _t1098*_t25 - _t1101*_t958 - _t1107*_t953 - _t1108*_t1109 - _t1110*_t1111 - _t1110*_t967 + _t1110*_t977 - _t1112*_t1113 - _t1113*_t1118 + _t1113*_t1129 - 0.25e2 / 0.27e2*_t1115*_t256 - _t1117*_t246 - 0.5e1 / 0.27e2*_t1119*_t393 + _t1120*_t1127 - _t1120*_t281*_t42 - _t1121*_t1122 + _t1123*_t913 + _t1123*_t915 + _t1124*_t1125 + _t1124*_t1126 + _t1125*_t1128 + _t1126*_t1128 + _t1130*_t979 + _t1130*_t980 - 0.10e2 / 0.27e2*_t1131*_t281 - 0.50e2 / 0.27e2*_t1131*_t964 - _t1132*_t1133 + _t1132*_t1146 - _t1134*_t969 + _t1134*_t981 - _t1135*_t1136*_t25 - 0.2e1 / 0.9e1*_t1137*_t360 - _t1138*_t1140 + _t1138*_t1145 + _t1141*_t987 + _t1144*_t59 + _t1147*_t979 + _t1147*_t980 + _t1153 + (0.11e2 / 0.27e2)*_t133*_t954 + (0.40e2 / 0.27e2)*_t133*_t982 - _t25*_t287*_t355 - _t25*_t355*_t963 - _t279*_t360*_t69*ta - _t387*_t971 - _t387*_t972 + (0.11e2 / 0.27e2)*_t955 + (0.40e2 / 0.27e2)*_t956) + _t901*((0.4e1 / 0.3e1)*_hc0[1]*_t2*_t42*_t72*_t9 + (0.2e1 / 0.3e1)*_hc0[2]*_t135*_t6*_t72*_t74*_t9 - _t1058*_t394 - _t1059*_t402 - _t1059*_t405 - _t248 - _t360*_t896 - _t439 - _t900);
  const double _t1188 = _t1054*_t351;
  const double _t1189 = (0.5e1 / 0.9e1)*_t111;
  const double _t1190 = _t350*_t433;
  const double _t1191 = _t1190*_t31;
  const double _t1192 = (0.10e2 / 0.9e1)*_t443;
  const double _t1193 = (0.32e2 / 0.9e1)*_hc0[1]*_t135*_t72*_t75*_t9 + (0.2e1 / 0.3e1)*_hc0[1]*_t440*_t6*_t72*_t9 + (0.2e1 / 0.3e1)*_hc0[2]*_t426*_t6*_t72*_t9 - _t1192*_t254 - _t1192*_t260 - _t357*_t898 - _t435*_t896 - _t441*_t896 - _t900;
  const double _t1194 = _t448*_t85;
  const double _t1195 = _t236*_t350*_t903;
  const double _t1196 = _t355*_t67;
  const double _t1197 = _t1196*_t435;
  const double _t1198 = _t1196*_t441;
  const double _t1200 = _t1199*_t394;
  const double _t1201 = _t1067*_t89;
  const double _t1202 = _t443*_t76;
  const double _t1203 = (0.40e2 / 0.27e2)*_t1202;
  const double _t1204 = _t1203*_t253;
  const double _t1205 = _t1203*_t259;
  const double _t1206 = _t1072*_t139;
  const double _t1208 = _t423*_t931;
  const double _t1209 = _hc0[3]*_t1181;
  const double _t1210 = _t1209*_t242;
  const double _t1211 = _t1142*_t129;
  const double _t1212 = _t1082*_t1211;
  const double _t1213 = _t423*_t940;
  const double _t1214 = _t440*_t943;
  const double _t1215 = _t1091*_t129;
  const double _t1216 = _t1094*_t135;
  const double _t1217 = _t441*_t594;
  const double _t1218 = _t1217*_t934;
  const double _t1219 = _t1217*_t938;
  const double _t1221 = _t1220*_t79;
  const double _t1222 = _t377*tb;
  const double _t1224 = _t440*_t98;
  const double _t1225 = _t435*_t69;
  const double _t1227 = _t441*_t69;
  const double _t1228 = _t254*_t443;
  const double _t1231 = _t1123*_t67;
  const double _t1232 = (0.5e1 / 0.27e2)*_t1202;
  const double _t1234 = _t18*_t380;
  const double _t1235 = _t255*_t405;
  const double _t1241 = _t401*_t68;
  const double _t1242 = _t1217*_t989;
  const double _t1243 = _t1050*_t434 + _t1055*_t434 + _t1060*_t352 + _t1188*_t893 + _t1189*_t1191 + _t1189*_t1194 + _t1193*_t901 + _t1195*_t373 + _t138*((0.80e2 / 0.27e2)*_hc0[1]*_t135*_t262*_t72*_t9 + (0.14e2 / 0.9e1)*_hc0[1]*_t2*_t36*_t72*_t9 + (0.40e2 / 0.27e2)*_hc0[1]*_t262*_t72*_t74*_t9 + (0.2e1 / 0.3e1)*_hc0[1]*_t42*_t67*_t9 + (0.8e1 / 0.9e1)*_hc0[1]*_t440*_t72*_t75*_t9 + (0.4e1 / 0.3e1)*_hc0[2]*_t135*_t2*_t42*_t72*_t9 + (0.8e1 / 0.9e1)*_hc0[2]*_t426*_t72*_t75*_t9 + (0.1e1 / 0.3e1)*_hc0[2]*_t440*_t6*_t72*_t74*_t9 + (0.1e1 / 0.3e1)*_hc0[3]*_t426*_t6*_t72*_t74*_t9 - _t1106 - _t1197 - _t1198 - _t1200 - _t1201 - _t1204 - _t1205 - _t1206 + _t1207*_t426*_t6*_t9*_t904*_t905 - _t1207*_t426*_t6*_t9*_t904*_t917 - _t1208 - _t1210 - _t1212 - _t1213 - _t1214 - _t1215 - _t1216 - _t1218 - _t1219 - _t384) + _t33*(-0.11e2 / 0.27e2*_t100*_t1220 - 0.40e2 / 0.27e2*_t100*_t1223 - _t102*_t1067*_t25 - _t1072*_t148*_t25 + _t1089*_t1233*_t389 - _t1107*_t1108 - _t1109*_t953 - _t1110*_t1112 - _t1110*_t1118 + _t1110*_t1129 - _t1111*_t1113 - _t1113*_t967 + _t1113*_t977 + _t1121*_t393*_t42 - 0.7e1 / 0.36e2*_t1122*_t389 + (0.7e1 / 0.36e2)*_t1127*_t394 - _t1133*_t1236 - _t1136*_t1238*_t25 - _t1140*_t1239 + _t1141*_t1211 + _t1144*_t129 + _t1145*_t1239 + _t1146*_t1236 + _t1149*_t380 + _t1151*_t1234 + _t1153 + _t1197*_t17 + _t1198*_t17 - _t1199*_t25*_t389 + _t1200*_t17 + _t1201*_t17 + _t1204*_t17 + _t1205*_t25 + _t1206*_t17 + _t1208*_t17 - _t1209*_t25*_t397 + _t1209*_t293 - _t1209*_t973 + _t1210*_t17 + _t1212*_t17 + _t1213*_t17 + _t1214*_t25 + _t1215*_t17 + _t1216*_t25 + _t1218*_t17 + _t1219*_t25 + (0.11e2 / 0.27e2)*_t1221 + (0.40e2 / 0.27e2)*_t1222 - _t1224*_t1230 - _t1224*_t25*_t355 - _t1225*_t1226 - _t1225*_t1229 - _t1226*_t1227 - _t1227*_t1229 - 0.5e1 / 0.27e2*_t1228*_t281 - _t1230*_t458 + _t1231*_t435 + _t1231*_t441 + _t1232*_t979 + _t1232*_t980 - 0.50e2 / 0.27e2*_t1233*_t1235 + (0.10e2 / 0.9e1)*_t1233*_t1241 - 0.10e2 / 0.27e2*_t1235*_t393 - _t1237*_t969 + _t1237*_t981 - _t1240*_t985 + _t1240*_t993 + (0.2e1 / 0.9e1)*_t1241*_t393 + _t1242*_t979 + _t1242*_t980 - _t17*_t367 - _t25*_t355*_t458 + _t25*_t384 - _t25*_t440*_t983 + _t290*_t390 - _t390*_t975 + _t423*_t988 + _t423*_t992 - 0.25e2 / 0.27e2*_t443*_t961) + _t354*_t463;
  const double _t1255 = (_t151 * _t151 * _t151);
  const double _t1257 = _t1190*_t903 + _t1194*_t883 + (0.20e2 / 0.9e1)*_t150*_t352 + _t463*_t886;
  const double _t1258 = (0.5e1 / 0.3e1)*_t150;
  const double _t1260 = _t1253*_t908;
  const double _t1261 = _hc0[3]*_t1254;
  const double _t1262 = _t1261*_t242;
  const double _t1263 = _t67*_t912;
  const double _t1264 = _t1263*_t435;
  const double _t1265 = _t1263*_t441;
  const double _t1267 = _t1266*_t919;
  const double _t1268 = _t139*_t922;
  const double _t1269 = (0.40e2 / 0.9e1)*_t1202;
  const double _t1270 = _t1269*_t253;
  const double _t1271 = _t1269*_t259;
  const double _t1273 = _t1078*_t129;
  const double _t1274 = _t1273*_t423;
  const double _t1275 = _t1252*_t1273;
  const double _t1276 = _t1254*_t935;
  const double _t1277 = _t1276*_t934;
  const double _t1278 = _t1276*_t938;
  const double _t1279 = _t129*_t363;
  const double _t1280 = _t1279*_t423;
  const double _t1281 = _t1252*_t1279;
  const double _t1282 = _t135*_t370;
  const double _t1283 = _t1282*_t440;
  const double _t1284 = _t1272*_t1282;
  const double _t1287 = _t67*_t974;
  const double _t1289 = _t144*_t440;
  const double _t1290 = _t458*_t68;
  const double _t1291 = _t444*_t76;
  const double _t1292 = _t135*_t398;
  const double _t1293 = _t135*_t985;
  const double _t1294 = _t1211*_t92;
  const double _t1295 = _t1276*_t989;
  const double _t1296 = _t129*_t991;
  const double _t1297 = _t135*_t993;
  const double _t1298 = _t1188*_t137*_t892 + _t1191*_t1258 + _t1193*_t239*_t433 + _t1194*_t1258 + _t1195*_t448 + _t138*((0.1e1 / 0.3e1)*_hc0[1]*_t1259*_t6*_t72*_t9 + (0.40e2 / 0.9e1)*_hc0[1]*_t135*_t262*_t72*_t9 + (0.8e1 / 0.3e1)*_hc0[1]*_t440*_t72*_t75*_t9 + (0.1e1 / 0.3e1)*_hc0[2]*_t1272*_t135*_t6*_t72*_t9 + (0.1e1 / 0.3e1)*_hc0[2]*_t135*_t440*_t6*_t72*_t9 + (0.8e1 / 0.3e1)*_hc0[2]*_t426*_t72*_t75*_t9 + (0.1e1 / 0.3e1)*_hc0[3]*_t1254*_t6*_t72*_t9 + (0.10e2 / 0.27e2)*_t1254*_t6*_t9*_t904*_t905 - _t1260 - _t1262 - _t1264 - _t1265 - _t1267 - _t1268 - _t1270 - _t1271 - _t1274 - _t1275 - _t1277 - _t1278 - _t1280 - _t1281 - _t1283 - _t1284 - _t949) + _t33*(-_t1108*_t952 - 0.25e2 / 0.9e1*_t1115*_t443 - _t1118*_t263 + _t1129*_t263 - 0.11e2 / 0.9e1*_t1220*_t145 + (0.11e2 / 0.9e1)*_t1221 + (0.40e2 / 0.9e1)*_t1222 - 0.40e2 / 0.9e1*_t1223*_t145 - _t1224*_t1286 - _t1224*_t25*_t912 + _t1234*_t959*tb + _t1252*_t1294 + _t1252*_t1296 + _t1253*_t976 - _t1259*_t25*_t285 - _t1259*_t291 + _t1260*_t17 - _t1261*_t25*_t397 + _t1261*_t293 - _t1261*_t973 + _t1262*_t17 + _t1264*_t17 + _t1265*_t17 - _t1266*_t25*_t962 + _t1267*_t17 + _t1268*_t17 + _t1270*_t17 + _t1271*_t25 - _t1272*_t1292*_t25 - _t1272*_t1293 + _t1272*_t1297 + _t1274*_t17 + _t1275*_t17 + _t1277*_t17 + _t1278*_t25 + _t1280*_t17 + _t1281*_t17 + _t1283*_t25 + _t1284*_t25 - _t1285*_t969 + _t1285*_t981 - _t1286*_t458 + _t1287*_t435 + _t1287*_t441 + _t1288*_t1289 + _t1288*_t1290 + _t1291*_t979 + _t1291*_t980 - _t1292*_t25*_t440 - _t1293*_t440 + _t1294*_t423 + _t1295*_t979 + _t1295*_t980 + _t1296*_t423 + _t1297*_t440 - _t148*_t25*_t922 - _t21*_t950*gbb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t25*_t458*_t912 - _t265*_t393 - _t393*_t446 + _t393*_t455 + _t393*_t456 + _t393*_t457 - _t453*_t951*tb + _t997) + (0.5e1 / 0.3e1)*_t352*_t463;
  const double _t1302 = (0.10e2 / 0.9e1)*_t86;
  const double _t1303 = _t1302*_t161 + _t474*_t886;
  const double _t1304 = _t473*_t88;
  const double _t1305 = _t1056*_t161 + _t1057*_t161 + _t1302*_t474 + _t33*(_t1304*_t241 + _t1304*_t251 - _t271 + _t277 - _t282*_t95 + _t283*_t957 + _t295*_t960 + _t301);
  const double _t1306 = _t161*_t886;
  const double _t1344 = -_t1343*_t238 - _t268*_t504;
  const double _t1347 = (0.5e1 / 0.18e2)*_t86;
  const double _t1348 = (0.5e1 / 0.18e2)*_t32;
  const double _t1364 = _t1302*_t177 + _t525*_t886;
  const double _t1365 = -0.5e1 / 0.72e2*_t18*_t20*_t262*_t9;
  const double _t1367 = _t147*_t524;
  const double _t1368 = _t1056*_t177 + _t1057*_t177 + _t1302*_t525 + _t33*(-_t1150*_t283 - _t1365 - _t1366*_t287 - _t1367*_t250 + (0.5e1 / 0.72e2)*_t18*_t209*_t255*_t259*_t6*_t9);
  const double _t1369 = _t177*_t886;
  const double _t1387 = (0.5e1 / 0.9e1)*_t1055;
  const double _t1388 = (0.5e1 / 0.9e1)*_t1050;
  const double _t1389 = _t1387*_t161 + _t1388*_t161 + _t33*(_t1148*_t387 + _t1304*_t360 + _t301 - _t376 - _t386*_t95 + _t387*_t957 + _t395*_t8 + _t404*_t8) + _t353*_t474 + _t354*_t540;
  const double _t1404 = _t1343*_t350;
  const double _t1405 = -_t1404*_t237 - _t373*_t504;
  const double _t1418 = _t1387*_t177 + _t1388*_t177 + _t33*((0.1e1 / 0.9e1)*_hc0[1]*_t141*_t6*_t72*_t74*_t9 - _t1150*_t387 - _t1234*_t387 + (0.5e1 / 0.72e2)*_t135*_t18*_t255*_t259*_t6*_t74*_t9 - _t1365 - _t1366*_t401 - _t18*_t391 - _t378) + _t353*_t525 + _t354*_t561;
  const double _t1424 = (0.10e2 / 0.9e1)*_t352;
  const double _t1425 = _t1424*_t161 + _t540*_t886;
  const double _t1426 = (0.5e1 / 0.9e1)*_t1191;
  const double _t1427 = (0.5e1 / 0.9e1)*_t1194;
  const double _t1428 = _t1424*_t540 + _t1426*_t161 + _t1427*_t161 + _t33*(_t1148*_t283 + _t1304*_t435 + _t1304*_t441 + _t301 + _t460*_t960);
  const double _t1437 = -_t1404*_t433 - _t448*_t504;
  const double _t1439 = (0.5e1 / 0.18e2)*_t352;
  const double _t1442 = _t1424*_t177 + _t561*_t886;
  const double _t1443 = _t1424*_t561 + _t1426*_t177 + _t1427*_t177 + _t33*(_t1114*_t460 - _t1234*_t283 - _t1366*_t458 - _t1367*_t440 + _t141*_t459 + _t302 - _t450 + _t454);
  const double _t1446 = (0.5e1 / 0.36e2)*_t573;
  const double _t1447 = _t1446*_t83 + _t570*_t886;
  const double _t1449 = _t1448*_t183;
  const double _t1450 = _t1302*_t570 + _t1449*_t238 + _t268*_t574 + _t33*(_t16*_t243 + _t16*_t247 + _t16*_t252 + _t16*_t258 - _t269 + _t273 - _t280 + _t298);
  const double _t1451 = (0.5e1 / 0.36e2)*_t187;
  const double _t1455 = _t184*_t185;
  const double _t1458 = _t1455*_t582;
  const double _t1463 = (0.5e1 / 0.108e3)*_t69;
  const double _t1464 = (0.5e1 / 0.108e3)*_t77 + (0.5e1 / 0.108e3)*_t79;
  const double _t1465 = _t593*_t886 + _t653*((0.5e1 / 0.108e3)*_hc0[1]*_t6*_t72*_t74*_t9 - _t1463*_t594 - _t1464);
  const double _t1466 = -0.5e1 / 0.9e1*_t20*_t24*_t262*_t9;
  const double _t1467 = -_t234 - _t594*_t896;
  const double _t1468 = _t236*_t605;
  const double _t1469 = _t1448*_t195;
  const double _t1470 = _t1468*_t1469;
  const double _t1471 = _hc0[1]*_t595;
  const double _t1472 = _t1471*_t250;
  const double _t1473 = _t251*_t595;
  const double _t1475 = _t594*_t67;
  const double _t1476 = _t1474*_t1475;
  const double _t1477 = (0.25e2 / 0.648e3)*_t256;
  const double _t1478 = _t1477*_t254;
  const double _t1479 = _t1477*_t260;
  const double _t1481 = _t12*_t1480;
  const double _t1482 = _t1480*_t21;
  const double _t1483 = _t1481 + _t1482;
  const double _t1484 = _t1302*_t593 + _t1467*_t1470 + _t33*(-_t1466 + (0.5e1 / 0.9e1)*_t209*_t24*_t255*_t259*_t6*_t9 - _t24*_t278 - _t24*_t286 - _t24*_t289) + _t653*((0.5e1 / 0.216e3)*_hc0[1]*_t250*_t6*_t72*_t9 + (0.10e2 / 0.81e2)*_hc0[1]*_t72*_t74*_t75*_t9 + (0.5e1 / 0.216e3)*_hc0[2]*_t209*_t6*_t72*_t9 - _t1472 - _t1473 - _t1476 - _t1478 - _t1479 - _t1483);
  const double _t1485 = (0.5e1 / 0.36e2)*_t197;
  const double _t1488 = _t236*_t239;
  const double _t1489 = _t1488*_t605;
  const double _t1490 = _t110 + _t17*_t604 + _t74*_t976;
  const double _t1491 = _t605*_t85;
  const double _t1492 = _t106*ta;
  const double _t1493 = _t270*gaa;
  const double _t1497 = _t25*_t99;
  const double _t1499 = (0.5e1 / 0.216e3)*_t144;
  const double _t1501 = _t614*ta;
  const double _t1502 = _hc0[1]*_t1501;
  const double _t1505 = _t1475*_t17;
  const double _t1507 = _t103*_t1482 + _t12*_t1506*_t17 + _t1481*_t91 + _t1506*_t21*_t25;
  const double _t1508 = _t138*(-_t1475*_t245 - _t244 - _t250*_t908 - _t267) + _t1467*_t1489 + (0.10e2 / 0.9e1)*_t1490*_t1491 + _t32*(-_t103*_t1474*_t99 + _t103*_t1479 - _t103*_t1499*_t250 - _t103*_t1500*_t287 + _t1119*_t1504 - _t1125*_t1498 - _t1126*_t1498 - 0.10e2 / 0.81e2*_t1137*_t594 + _t1472*_t91 + _t1473*_t91 + _t1476*_t91 + _t1478*_t91 - 0.50e2 / 0.81e2*_t1492 - 0.10e2 / 0.81e2*_t1493 + _t1494*_t96*ta + _t1495*_t276*gaa - _t1496*_t1497 + _t1496*_t1505 + _t1501*_t251 + _t1502*_t250 + _t1503*_t254*_t256 + _t1507 - 0.50e2 / 0.81e2*_t594*_t965);
  const double _t1517 = _t198*_t619;
  const double _t1527 = _t1048*_t1449 + _t33*(_t16*_t356 + _t16*_t358 + _t16*_t361 + _t16*_t364 + _t16*_t368 + _t298 - _t374 - _t383) + _t353*_t570 + _t354*_t641 + _t373*_t574;
  const double _t1540 = -_t349 - _t650*_t896;
  const double _t1542 = _t1475*_t1541;
  const double _t1543 = _t650*_t67;
  const double _t1544 = _t1541*_t1543;
  const double _t1545 = _hc0[2]*_t369;
  const double _t1546 = _t1545*_t595;
  const double _t1547 = (0.25e2 / 0.648e3)*_t255;
  const double _t1548 = _t254*_t369;
  const double _t1549 = _t1547*_t1548;
  const double _t1550 = _t1547*_t405;
  const double _t1551 = _t1470*_t1540 + _t33*((0.5e1 / 0.9e1)*_hc0[1]*_t18*_t6*_t72*_t74*_t9 + (0.5e1 / 0.9e1)*_t135*_t24*_t255*_t259*_t6*_t74*_t9 - _t1466 - _t24*_t379 - _t24*_t381 - _t24*_t385 - _t24*_t399 - _t375) + _t353*_t593 + _t354*_t649 + _t653*((0.5e1 / 0.81e2)*_hc0[1]*_t135*_t72*_t75*_t9 + (0.5e1 / 0.108e3)*_hc0[1]*_t2*_t42*_t72*_t9 + (0.5e1 / 0.81e2)*_hc0[1]*_t72*_t74*_t75*_t9 + (0.5e1 / 0.216e3)*_hc0[2]*_t135*_t6*_t72*_t74*_t9 - _t1483 - _t1542 - _t1544 - _t1546 - _t1549 - _t1550 - _t394*_t994);
  const double _t1552 = _t658*_t85;
  const double _t1553 = (0.5e1 / 0.9e1)*_t1552;
  const double _t1554 = _t135*_t976 + _t149 + _t17*_t657;
  const double _t1555 = (0.5e1 / 0.9e1)*_t1491;
  const double _t1556 = _t108*tb;
  const double _t1557 = _t377*gbb;
  const double _t1559 = _t25*_t380;
  const double _t1560 = _t1543*_t17;
  const double _t1561 = _t138*(-_t1078*_t369 - _t1196*_t594 - _t1196*_t650 - _t363*_t369 - _t372) + _t1489*_t1540 + _t1490*_t1553 + _t1554*_t1555 + _t32*((0.25e2 / 0.81e2)*_t100*_t1233 + (0.5e1 / 0.81e2)*_t100*_t393 - _t103*_t1500*_t401 - _t103*_t1541*_t380 - _t103*_t1541*_t99 + _t103*_t1550 - 0.5e1 / 0.81e2*_t1137*_t650 + _t1235*_t1504 - _t1241*_t1498 - 0.25e2 / 0.81e2*_t1492 - 0.5e1 / 0.81e2*_t1493 - _t1497*_t1558 + _t1501*_t1545 + _t1503*_t1548*_t255 + _t1505*_t1558 + _t1507 + _t1542*_t91 + _t1544*_t91 + _t1546*_t91 + _t1549*_t91 - 0.25e2 / 0.81e2*_t1556 - 0.5e1 / 0.81e2*_t1557 - _t1558*_t1559 + _t1558*_t1560 + _t17*_t394*_t946 - _t18*_t389*_t996 - _t25*_t389*_t946 + _t394*_t8*_t995 - 0.25e2 / 0.81e2*_t650*_t965);
  const double _t1571 = _t137*_t1446 + _t641*_t886;
  const double _t1572 = _t1190*_t1449 + _t1424*_t641 + _t33*(_t16*_t436 + _t16*_t438 + _t16*_t442 + _t16*_t445 + _t298) + _t448*_t574;
  const double _t1574 = _t649*_t886 + _t653*((0.5e1 / 0.108e3)*_hc0[1]*_t135*_t6*_t72*_t9 - _t1463*_t650 - _t1464);
  const double _t1575 = _t1540*_t658;
  const double _t1576 = _t1471*_t440;
  const double _t1577 = _t441*_t595;
  const double _t1578 = _t1474*_t1543;
  const double _t1579 = (0.25e2 / 0.648e3)*_t443;
  const double _t1580 = _t1579*_t254;
  const double _t1581 = _t1579*_t260;
  const double _t1582 = _t1424*_t649 + _t1469*_t1575*_t236 + _t33*(_t24*_t446 - _t24*_t455 - _t24*_t456 - _t24*_t457 + _t299 - _t449 + _t451 + _t462) + _t653*((0.10e2 / 0.81e2)*_hc0[1]*_t135*_t72*_t75*_t9 + (0.5e1 / 0.216e3)*_hc0[1]*_t440*_t6*_t72*_t9 + (0.5e1 / 0.216e3)*_hc0[2]*_t426*_t6*_t72*_t9 - _t1483 - _t1576 - _t1577 - _t1578 - _t1580 - _t1581);
  const double _t1583 = _t138*(-_t1543*_t245 - _t437 - _t440*_t908 - _t447) + _t1488*_t1575 + (0.10e2 / 0.9e1)*_t1552*_t1554 + _t32*(-_t103*_t1474*_t380 - _t103*_t1499*_t440 - _t103*_t1500*_t458 + _t103*_t1581 + _t1228*_t1503 - _t1289*_t1498 - _t1290*_t1498 + _t142*_t1494*tb + (0.10e2 / 0.81e2)*_t145*_t393 + _t1495*_t453*gbb - _t1496*_t1559 + _t1496*_t1560 + _t1501*_t441 + _t1502*_t440 + _t1504*_t260*_t443 + _t1507 - 0.50e2 / 0.81e2*_t1556 - 0.10e2 / 0.81e2*_t1557 + _t1576*_t91 + _t1577*_t91 + _t1578*_t91 + _t1580*_t91 + (0.50e2 / 0.81e2)*_t461*tb);
  const double _t1589 = (0.25e2 / 0.81e2)*_t677;
  const double _t1590 = _t681*_t84;
  const double _t1627 = 0.090586419753086428*_t161;
  const double _t1653 = (0.25e2 / 0.81e2)*_t723;
  const double _t1665 = 0.022646604938271607*_t1590;
  const double _t1678 = 0.090586419753086428*_t177;
  const double _t1692 = (0.25e2 / 0.81e2)*_t744;
  const double _t1733 = _t1455*_t763;
  const double _t1744 = _t1555*_t161 + _t32*(_t596*_t8 - _t609 + _t617);
  const double _t1770 = _t237*_t6;
  const double _t1772 = _t1770*_t182;
  const double _t1775 = _t571*_t781;
  const double _t1776 = _t182*_t782;
  const double _t1787 = 0.022646604938271607*_t772;
  const double _t1788 = _t1468*_t6;
  const double _t1791 = _t771*_t782;
  const double _t1793 = _t1787*_t571;
  const double _t1813 = -0.5e1 / 0.216e3*_t18*_t20*_t75*_t9;
  const double _t1814 = _t1555*_t177 + _t32*(-_t18*_t612 - _t1813);
  const double _t1829 = _t1553*_t161 + _t32*(_t617 + _t651*_t8);
  const double _t1836 = _t433*_t6;
  const double _t1837 = _t236*_t6*_t658;
  const double _t1841 = _t1553*_t177 + _t32*(-_t18*_t662 - _t1813 - _t660);
  const double _t1859 = _t183*_t600 + _t32*(-_t607 + _t615 + _t616);
  const double _t1873 = -0.5e1 / 0.27e2*_t20*_t24*_t75*_t9;
  const double _t1874 = _t32*(-_t1873 - _t611) + _t601;
  const double _t1890 = _t32*(_t616 + _t663) + _t573*_t652;
  const double _t1893 = _t32*(-_t1873 - _t659 - _t661) + _t654;
  const double _t1896 = (_t161 * _t161 * _t161);
  const double _t1898 = _t1897*_t236;
  const double _t1935 = (0.50e2 / 0.81e2)*_t723;
  const double _t1958 = (_t177 * _t177 * _t177);
  const double _t1959 = _t12*_t16;
  const double _t1962 = (0.125e3 / 0.972e3)*_t677;
  const double _t1969 = (0.25e2 / 0.162e3)*_t571;
  const double _t1970 = _t161*_t1969;
  const double _t1981 = _t21*_t24;
  const double _t1995 = 0.037744341563786019*_t161;
  const double _t1996 = (0.125e3 / 0.3888e4)*_t161;
  const double _t2009 = (0.125e3 / 0.972e3)*_t723;
  const double _t2025 = (0.25e2 / 0.648e3)*_t571;
  const double _t2031 = 0.037744341563786019*_t177;
  const double _t2032 = (0.125e3 / 0.3888e4)*_t177;
  const double _t2038 = (0.125e3 / 0.972e3)*_t744;
  const double _t2041 = _t177*_t1969;
  const double _t2046 = _t2045*_t811;
  const double _t2047 = _t161*_t2046;
  const double _t2049 = (0.125e3 / 0.7776e4)*_t1898;
  const double _t2050 = _t2047*_t2049;
  const double _t2056 = _t2045*_t829;
  const double _t2057 = _t161*_t2056;
  const double _t2065 = _t2045*_t840;
  const double _t2066 = _t161*_t2065;
  const double _t2067 = _t2049*_t2066;
  const double _t2071 = (0.125e3 / 0.31104e5)*_t1898;
  const double _t2072 = _t2046*_t2071;
  const double _t2076 = _t2065*_t2071;
  const double _t2077 = _t177*_t2046;
  const double _t2078 = _t2049*_t2077;
  const double _t2079 = _t177*_t2056;
  const double _t2080 = _t177*_t2065;
  const double _t2081 = _t2049*_t2080;
  const double _t2083 = pow(_t10, 0.8e1);
  const double _t2085 = _t2082*_t2083*_t2084;
  const double _t2086 = (0.125e3 / 0.10368e5)*_t1898;
  const double _t2087 = _t2085*_t2086;
  const double _t2089 = _t771*_t810;
  const double _t2091 = _t2084*_t2086*_t2089;
  const double _t2092 = _t182*_t839;
  const double _t2093 = _t2084*_t2086;
  const double _t2094 = _t2092*_t2093;
  const double _t2096 = pow(_t19, 0.8e1);
  const double _t2097 = _t2084*_t2095*_t2096;
  const double _t2098 = _t2086*_t2097;
  double _hc8[10];
  scan_y(p, 0, _t34, _hc8);
  double _hc9[10];
  scan_y(p, _t39, 0, _hc9);
  const double _t846 = 0.6e1*_hc7[0];
  const double _t848 = -_t52*_t847;
  const double _t857 = _hc0[3]*_hc4[1];
  const double _t862 = _hc0[1]*_hc4[2];
  const double _t863 = _hc4[7]*_t215;
  const double _t864 = -_hc4[9]*_t61;
  const double _t865 = -_hc4[8]*_t61;
  const double _t866 = _hc4[6]*_t66 + _t865;
  const double _t867 = _hc4[5]*_t215;
  const double _t868 = -_hc4[6]*_t61;
  const double _t869 = -_hc6[4]*_t40*_t847;
  const double _t870 = _hc5[3]*_hc6[1];
  const double _t871 = _hc5[1]*_t217;
  const double _t872 = 0.2e1*_t224;
  const double _t873 = _hc5[2]*_t218;
  const double _t874 = _hc6[7]*_t215;
  const double _t875 = -_hc6[9]*_t61;
  const double _t876 = -_hc6[8]*_t61;
  const double _t877 = _hc6[6]*_t221 + _t876;
  const double _t878 = _hc6[5]*_t215;
  const double _t879 = -_hc6[6]*_t61;
  const double _t881 = _hc3[2]*_t113;
  const double _t882 = 0.3e1*_t477;
  const double _t889 = _t307*_t888;
  const double _t999 = -0.280e3 / 0.27e2*_t307/(_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t1002 = _hc2[7]*_t1001;
  const double _t1003 = -_hc9[9]*_t116;
  const double _t1004 = -_hc8[8]*_t116;
  const double _t1005 = _hc2[6]*_t112;
  const double _t1006 = _t1004 + _t1005;
  const double _t1007 = _hc2[5]*_t1001;
  const double _t1008 = -_hc2[6]*_t116;
  const double _t1009 = _hc2[3]*_t112;
  const double _t1010 = _hc2[2]*_t305;
  const double _t1011 = _t322*_t64;
  const double _t1012 = _t225*_t322;
  const double _t1013 = 0.8e1*_t124;
  const double _t1014 = 0.4e1*_t124;
  const double _t1015 = _t225*_t49;
  const double _t1016 = _t320*_t47;
  const double _t1017 = _hc7[1]*_t116;
  const double _t1018 = _hc7[2]*_t330;
  const double _t1019 = _t1018*_t37;
  const double _t1020 = (0.16e2 / 0.3e1)*_t1019;
  const double _t1021 = _hc7[3]*_t125;
  const double _t1022 = -0.64e2 / 0.27e2*_t1021*_t691/pow(_t3, 0.6e1) - 0.28e2 / 0.27e2*_t308*_t328*_t38 - 0.64e2 / 0.9e1*_t331*_t37/(_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t1023 = 0.2e1*_hc7[0];
  const double _t1025 = _t128*_t219;
  const double _t1026 = _hc5[1]*_t207;
  const double _t1027 = _hc5[2]*_t128*_t58;
  const double _t1028 = _hc6[6]*_t335 + _t876;
  const double _t1029 = -_t61*(_hc6[8]*_t335 + _t875) + _t874;
  const double _t1030 = _hc6[3]*_t335 + _t879;
  const double _t1031 = -_t1028*_t61 + _t878;
  const double _t1034 = _t129*_t210;
  const double _t1036 = _t135*_t862 + _t213;
  const double _t1037 = _hc4[6]*_t132 + _t865;
  const double _t1038 = -_t61*(_hc4[8]*_t132 + _t864) + _t863;
  const double _t1039 = _hc4[3]*_t132 + _t868;
  const double _t1040 = -_t1037*_t61 + _t867;
  const double _t1041 = _hc1[3]*_t227;
  const double _t1042 = _hc3[2]*_t152;
  const double _t1043 = 0.2e1*_t477;
  const double _t1044 = _t151*_t346;
  const double _t1045 = 0.2e1*_t154;
  const double _t1046 = _t119*_t881;
  const double _t1047 = _hc1[2]*_t305;
  const double _t1052 = 0.2e1*_t408;
  const double _t1053 = -_t413*_t890 + _t889;
  const double _t1155 = _hc2[6]*_t151;
  const double _t1156 = _t1004 + _t1155;
  const double _t1157 = _t1002 - _t116*(_hc8[8]*_t151 + _t1003);
  const double _t1158 = _hc2[2]*_t407;
  const double _t1159 = _hc2[3]*_t151;
  const double _t1160 = _t1008 + _t1159;
  const double _t1161 = _t1007 - _t1156*_t116;
  const double _t1162 = 0.2e1*_t416;
  const double _t1163 = 0.2e1*_t344;
  const double _t1164 = _t121*_t322;
  const double _t1165 = _hc7[1]*_t329;
  const double _t1166 = _hc7[1]*_t325;
  const double _t1168 = _hc7[1]*_t1167;
  const double _t1169 = _t1018*_t333;
  const double _t1170 = (0.32e2 / 0.9e1)*_t1019;
  const double _t1171 = _t344*_t49;
  const double _t1172 = _t326*_t47;
  const double _t1173 = _t1022 + _t1023*_t418 + _t1023*_t419 + _t1162*_t122 + _t1163*_t50 - _t1171*_t326 - _t1172*_t416 - _t326*_t418 - _t326*_t419;
  const double _t1174 = _t130*_t155;
  const double _t1175 = _hc5[1]*_t424;
  const double _t1176 = _hc5[2]*_t425;
  const double _t1177 = _hc6[2]*_t1175 + _hc6[2]*_t1176 + _t1030*_t335 + _t1031;
  const double _t1178 = 0.2e1*_t336;
  const double _t1179 = _t338*_t861 - _t61*(_hc6[5]*_t1175 + _hc6[5]*_t1176 + _t1028*_t335 + _t1029) + _t869;
  const double _t1180 = _hc4[2]*_t441 + _t1039*_t132 + _t1040 + _t423*_t862;
  const double _t1182 = 0.2e1*_t340;
  const double _t1183 = _t342*_t861 - _t61*(_hc4[5]*_t435 + _hc4[5]*_t441 + _t1037*_t132 + _t1038) + _t848;
  const double _t1184 = _hc1[3]*_t429;
  const double _t1185 = 0.2e1*_t545;
  const double _t1186 = _t1042*_t119;
  const double _t1187 = _hc1[2]*_t407;
  const double _t1244 = _hc2[2]*_t464;
  const double _t1245 = _t1160*_t151 + _t1161 + _t1244;
  const double _t1246 = 0.2e1*_t411;
  const double _t1247 = _t1000*_t413 - _t116*(_hc2[5]*_t464 + _t1156*_t151 + _t1157) + _t999;
  const double _t1248 = _t155*_t322;
  const double _t1249 = _t427*_t49;
  const double _t1250 = _t469*_t47;
  const double _t1256 = 0.3e1*_t545;
  const double _t1299 = _hc3[0]*_t165;
  const double _t1300 = _hc1[1]*_hc3[2];
  const double _t1301 = _t1300*_t229;
  const double _t1307 = _t346*_t477;
  const double _t1308 = 0.2e1*_t1046;
  const double _t1309 = -_t511;
  const double _t1310 = _t1309 - _t486*_t890;
  const double _t1311 = _hc3[1]*_t319;
  const double _t1312 = _hc2[2]*_t475;
  const double _t1313 = (0.1e1 / 0.2e1)*_hc2[6]*_t166;
  const double _t1314 = _hc2[3]*_t165 + _t1313;
  const double _t1315 = (0.1e1 / 0.2e1)*_hc8[8]*_t166;
  const double _t1316 = _hc2[6]*_t165 + _t1315;
  const double _t1319 = -_hc2[5]*_t1318;
  const double _t1320 = -_t116*_t1316 + _t1319;
  const double _t1321 = (0.1e1 / 0.2e1)*_hc9[9]*_t166;
  const double _t1322 = _hc8[8]*_t165 + _t1321;
  const double _t1323 = -_hc2[7]*_t1318;
  const double _t1324 = -_t116*_t1322 + _t1323;
  const double _t1325 = _t1001*_t486;
  const double _t1326 = (0.14e2 / 0.9e1)*_t308*_t487;
  const double _t1327 = -_t1318*_t312 + _t1326;
  const double _t1328 = _t225*_t3;
  const double _t1329 = 0.2e1*_t1011;
  const double _t1330 = _t326*_t64;
  const double _t1331 = _t1317*_t328;
  const double _t1332 = _t1021*_t38/pow(_t3, 0.5e1);
  const double _t1333 = (0.2e1 / 0.9e1)*_t1331 + (0.8e1 / 0.9e1)*_t1332 + 0.2e1*_t332;
  const double _t1334 = _t1165*_t501 + _t1169*_t501 + _t1333;
  const double _t1335 = _hc7[2]*_t496;
  const double _t1336 = (0.4e1 / 0.3e1)*_t1335;
  const double _t1338 = _hc7[1]*_t327;
  const double _t1339 = -_t1166*_t1337 - _t1336*_t325 - _t1336*_t327 - _t1337*_t1338;
  const double _t1340 = _t1015*_t159 + _t1016*_t159 + _t1339 + _t172*_t323;
  const double _t1341 = _hc3[0]*_t173;
  const double _t1342 = _t1300*_t173;
  const double _t1345 = _hc1[1]*_t1344;
  const double _t1346 = _hc3[3]*_t48;
  const double _t1349 = _t1348*_t346;
  const double _t1350 = (0.5e1 / 0.18e2)*_hc2[1];
  const double _t1351 = (0.8e1 / 0.3e1)*_t488 + _t512*_t890;
  const double _t1352 = _hc3[1]*_t507;
  const double _t1353 = -_hc2[3]*_t173 + _hc2[6]*_t157*_t36;
  const double _t1354 = -_hc2[6]*_t173 + _hc8[8]*_t157*_t36;
  const double _t1355 = _t116*_t1354 + _t1317*_t313;
  const double _t1357 = -_hc8[8]*_t173 + _hc9[9]*_t157*_t36;
  const double _t1358 = _hc2[7]*_t1356 + _t116*_t1357;
  const double _t1359 = _t1001*_t512 + _t309*_t487;
  const double _t1360 = (0.8e1 / 0.3e1)*_t1335;
  const double _t1362 = _t1165*_t521 + _t1169*_t521 + (0.4e1 / 0.9e1)*_t1331 + (0.16e2 / 0.9e1)*_t1332 + 0.4e1*_t332;
  const double _t1363 = _hc3[0]*_t178;
  const double _t1370 = _t1309 - _t531*_t890;
  const double _t1371 = _hc2[2]*_t526;
  const double _t1372 = _hc2[3]*_t178 + _t1313;
  const double _t1373 = _hc2[6]*_t178 + _t1315;
  const double _t1374 = -_t116*_t1373 + _t1319;
  const double _t1375 = _hc8[8]*_t178 + _t1321;
  const double _t1376 = -_t116*_t1375 + _t1323;
  const double _t1377 = _t1001*_t531;
  const double _t1378 = _t1165*_t538 + _t1169*_t538 + _t1333;
  const double _t1379 = _hc1[3]*_t112;
  const double _t1380 = _t1379*_t543;
  const double _t1381 = _t346*_t545;
  const double _t1382 = _hc1[2]*_t151;
  const double _t1383 = _t1382*_t477;
  const double _t1384 = _t154*_t169;
  const double _t1385 = _t119*_t1300;
  const double _t1386 = _t1385*_t154;
  const double _t1390 = _hc3[1]*_t415;
  const double _t1391 = _hc2[2]*_t541;
  const double _t1392 = _t1314*_t151 + _t1320 + _t1391;
  const double _t1393 = -_t1318*_t413 + _t1326;
  const double _t1394 = -_t116*(_hc2[5]*_t541 + _t1316*_t151 + _t1324) + _t1325 + _t1393;
  const double _t1395 = _t3*_t344;
  const double _t1396 = _t420*_t47;
  const double _t1397 = _t170*_t420;
  const double _t1398 = (0.2e1 / 0.3e1)*_t1335;
  const double _t1399 = _t159*_t47;
  const double _t1401 = _hc7[1]*_t1400;
  const double _t1402 = -_t1166*_t1400 + _t1171*_t159 - _t1338*_t1400 - _t1398*_t325 - _t1398*_t327 - _t1398*_t421 - _t1398*_t422 + _t1399*_t416 - _t1401*_t421 - _t1401*_t422 + _t159*_t418 + _t159*_t419;
  const double _t1403 = _t151*_t31*_t678;
  const double _t1406 = _hc1[1]*_t1405;
  const double _t1407 = _t173*_t346;
  const double _t1408 = _t1382*_t173;
  const double _t1409 = _t154*_t174;
  const double _t1410 = _t119*_t1342;
  const double _t1411 = _t119*_t1346;
  const double _t1412 = -_hc2[2]*_t554 + _t1353*_t151 - _t1355;
  const double _t1413 = -_t116*(-_hc2[5]*_t554 + _t1354*_t151 - _t1358) - _t1356*_t413 + _t1359;
  const double _t1414 = _t175*_t420;
  const double _t1415 = _hc7[1]*_t1337;
  const double _t1416 = -_t1336*_t421 - _t1336*_t422 - _t1415*_t421 - _t1415*_t422;
  const double _t1417 = _t154*_t179;
  const double _t1419 = _hc2[2]*_t562;
  const double _t1420 = _t1372*_t151 + _t1374 + _t1419;
  const double _t1421 = -_t116*(_hc2[5]*_t562 + _t1373*_t151 + _t1376) + _t1377 + _t1393;
  const double _t1422 = _t180*_t420;
  const double _t1423 = _t1300*_t431;
  const double _t1429 = _t1382*_t545;
  const double _t1430 = 0.2e1*_t1042;
  const double _t1431 = _hc1[2]*_t464;
  const double _t1432 = _hc3[1]*_t468;
  const double _t1433 = _t3*_t427;
  const double _t1434 = _t130*_t326;
  const double _t1435 = _t1174*_t172;
  const double _t1436 = _t1249*_t159 + _t1250*_t159 + _t1416 + _t1435;
  const double _t1438 = _hc1[1]*_t1437;
  const double _t1440 = _t1348*_t1382;
  const double _t1441 = _hc7[1]*_t1361;
  const double _t1444 = _hc3[0]*_t190;
  const double _t1445 = _hc3[1]*_t228;
  const double _t1452 = _hc2[5]*_t38;
  const double _t1453 = _t1452*_t28;
  const double _t1454 = -_t11*_t1453*_t185*_t30*_t41*_t613;
  const double _t1457 = _t1452*_t1455*_t1456;
  const double _t1459 = -_hc8[8]*_t1458;
  const double _t1460 = -_hc2[6]*_t1458;
  const double _t1461 = _hc2[2]*_t575;
  const double _t1462 = _t1165*_t590 + _t1169*_t590;
  const double _t1486 = _t1300*_t624;
  const double _t1487 = -_t1453*_t194*_t610*_t628;
  const double _t1509 = _hc1[2]*_t621;
  const double _t1510 = _hc2[1]*_t1508;
  const double _t1511 = -0.16e2 / 0.9e1*_hc2[7]*_t114*_t38;
  const double _t1512 = _t115*(-_t1511 - _t313*_t619) + _t1510 + _t310 + _t619*(_t314 + _t632);
  const double _t1513 = _t1456*_t38*_t775;
  const double _t1515 = _hc8[8]*_t196;
  const double _t1516 = -_t1514*_t1515;
  const double _t1518 = _hc2[6]*_t196;
  const double _t1519 = -_t1514*_t1518;
  const double _t1520 = _hc2[2]*_t602;
  const double _t1521 = _hc2[2]*_t198;
  const double _t1522 = _t1165*_t639 + _t1169*_t639;
  const double _t1523 = _t1382*_t190;
  const double _t1524 = _hc3[1]*_t118;
  const double _t1525 = _t1300*_t190;
  const double _t1526 = _t118*_t1525;
  const double _t1528 = _hc2[2]*_t642;
  const double _t1529 = _t1159*_t190 + _t1460 + _t1528;
  const double _t1530 = -_t116*(_hc2[5]*_t642 + _t1155*_t190 + _t1459) + _t1457;
  const double _t1531 = _t192*_t420;
  const double _t1532 = _hc1[3]*_t664;
  const double _t1533 = _hc3[0]*_t1532;
  const double _t1534 = _hc1[2]*_hc3[1];
  const double _t1535 = _t198*_t620;
  const double _t1536 = _hc1[2]*_t665;
  const double _t1537 = _t1300*_t668;
  const double _t1538 = _t1537*_t198;
  const double _t1539 = _t1486*_t198;
  const double _t1562 = _hc2[1]*_t1561;
  const double _t1563 = _t314 + _t671;
  const double _t1564 = _t115*(-_t1511 - _t313*_t664) + _t310;
  const double _t1565 = _t1562 + _t1563*_t619 + _t1564;
  const double _t1566 = _hc2[2]*_t655;
  const double _t1567 = _hc2[3]*_t665 + _t1519 + _t1566;
  const double _t1568 = -_t116*(_hc2[5]*_t655 + _hc2[6]*_t665 + _t1516) + _t1513;
  const double _t1569 = _t199*_t420;
  const double _t1570 = _hc3[1]*_t430;
  const double _t1573 = _t1300*_t154;
  const double _t1584 = _hc2[1]*_t1583;
  const double _t1585 = _t1563*_t664 + _t1564 + _t1584;
  const double _t1586 = _hc1[2]*_t475;
  const double _t1587 = _hc3[0]*_t1306;
  const double _t1588 = 0.2e1*_t688;
  const double _t1591 = _hc1[3]*_t1590;
  const double _t1592 = _hc3[0]*_t1591;
  const double _t1593 = _t1592*_t619;
  const double _t1594 = _t1589*_t682;
  const double _t1595 = _t346*_t688;
  const double _t1596 = _t1385*_t169;
  const double _t1597 = _hc3[1]*_t162;
  const double _t1598 = (0.10e2 / 0.9e1)*_t1597;
  const double _t1599 = _t1598*_t161;
  const double _t1600 = _hc2[5]*_t693;
  const double _t1601 = -0.1e1 / 0.4e1*_t1600;
  const double _t1603 = _t1314*_t165 + _t1316*_t1602 + _t1601;
  const double _t1604 = 0.2e1*_t482;
  const double _t1605 = _hc2[7]*_t693;
  const double _t1606 = -0.1e1 / 0.4e1*_t1605;
  const double _t1607 = _t1316*_t165 + _t1322*_t1602 + _t1606;
  const double _t1608 = _t1356*_t486;
  const double _t1609 = (0.1e1 / 0.3e1)*_hc2[4]*_t114*_t692;
  const double _t1610 = -_t116*_t1607 - _t1608 + _t1609;
  const double _t1611 = _t172*_t64;
  const double _t1612 = -_t1336*_t501 - _t1415*_t501;
  const double _t1613 = _t1611*_t170 + _t1612 + _t492*_t520;
  const double _t1614 = _t692*_t702;
  const double _t1615 = _t1614*_t325;
  const double _t1616 = _t1614*_t327;
  const double _t1617 = _hc7[2]*_t706;
  const double _t1618 = _t1617*_t325;
  const double _t1619 = _t1617*_t327;
  const double _t1621 = _t1021*_t1620;
  const double _t1622 = _t497*_t705;
  const double _t1623 = _t328*_t693;
  const double _t1624 = -0.1e1 / 0.3e1*_t1621 - 0.1e1 / 0.12e2*_t1622 + (0.1e1 / 0.12e2)*_t1623;
  const double _t1625 = -0.1e1 / 0.4e1*_t1615 - 0.1e1 / 0.4e1*_t1616 + (0.1e1 / 0.4e1)*_t1618 + (0.1e1 / 0.4e1)*_t1619 + _t1624;
  const double _t1626 = -_t1396*_t698 + _t699;
  const double _t1628 = _hc1[2]*_t681;
  const double _t1629 = _t1628*_t237;
  const double _t1630 = _hc3[0]*_t1629;
  const double _t1631 = _hc1[1]*_t505;
  const double _t1632 = _t1379*_t1590;
  const double _t1633 = _hc3[0]*_t1632;
  const double _t1634 = _t477*_t682;
  const double _t1635 = _t165*_t346;
  const double _t1636 = _t119*_t174;
  const double _t1637 = _t1300*_t1636;
  const double _t1638 = _t169*_t174;
  const double _t1639 = _hc3[1]*_t712;
  const double _t1640 = (0.1e1 / 0.2e1)*_t1600;
  const double _t1641 = _t1353*_t165 + (0.1e1 / 0.2e1)*_t1354*_t166 - _t1640;
  const double _t1642 = (0.1e1 / 0.2e1)*_t1605;
  const double _t1643 = _t1354*_t165 + (0.1e1 / 0.2e1)*_t1357*_t166 - _t1642;
  const double _t1644 = -0.2e1 / 0.3e1*_hc2[4]*_t114*_t692 + _t1318*_t512;
  const double _t1645 = _t116*_t1643 + _t1608 + _t1644;
  const double _t1646 = _t1398*_t47;
  const double _t1647 = -_t1401*_t521 - 0.2e1 / 0.3e1*_t1621 - 0.1e1 / 0.6e1*_t1622 + (0.1e1 / 0.6e1)*_t1623 - _t1646*_t175;
  const double _t1648 = -_t1396*_t719 + _t1647 + _t720;
  const double _t1649 = _t159*_t64;
  const double _t1650 = _t692*_t721;
  const double _t1651 = _t1399*_t515 + (0.1e1 / 0.2e1)*_t1618 + (0.1e1 / 0.2e1)*_t1619 + _t1649*_t175 - _t1650*_t325 - _t1650*_t327;
  const double _t1652 = _hc1[2]*_t526;
  const double _t1654 = _t169*_t179;
  const double _t1655 = _t1385*_t179;
  const double _t1656 = _hc3[1]*_t725;
  const double _t1657 = (0.1e1 / 0.2e1)*_t1373*_t166 + _t1601;
  const double _t1658 = _t1372*_t165 + _t1657;
  const double _t1659 = (0.1e1 / 0.2e1)*_t1375*_t166 + _t1606;
  const double _t1660 = _t1373*_t165 + _t1659;
  const double _t1661 = -_t116*_t1660 - _t1318*_t486 - _t1318*_t531 + _t1609;
  const double _t1662 = -_t1396*_t730 - _t1398*_t501 - _t1401*_t501 - _t1401*_t538 - _t1646*_t180 + _t731;
  const double _t1663 = 0.045293209876543214*_t1628;
  const double _t1664 = (0.25e2 / 0.648e3)*_hc3[0];
  const double _t1666 = _t1300*_t733;
  const double _t1667 = (0.25e2 / 0.1296e4)*_t682;
  const double _t1668 = _t1346*_t733;
  const double _t1669 = _t1300*_t1348;
  const double _t1670 = _hc3[1]*_t734;
  const double _t1671 = 0.2e1*_t740;
  const double _t1672 = -_t1353*_t173 + _t1354*_t157*_t36 - _t1600;
  const double _t1673 = (0.5e1 / 0.18e2)*_t509;
  const double _t1674 = -_t1354*_t173 + _t1357*_t157*_t36 - _t1605;
  const double _t1675 = -0.4e1 / 0.3e1*_hc2[4]*_t114*_t692 + _t116*_t1674 + (0.8e1 / 0.3e1)*_t1317*_t512;
  const double _t1676 = 0.2e1*_t175;
  const double _t1677 = -_hc7[3]*_t126*_t1620 - _t1360*_t521 - _t1396*_t736 - _t1441*_t521 - 0.1e1 / 0.3e1*_t1622 + (0.1e1 / 0.3e1)*_t1623 + _t737;
  const double _t1679 = _t178*_t711;
  const double _t1680 = _t174*_t179;
  const double _t1681 = _t179*_t230;
  const double _t1682 = -_t1372*_t173 + _t1373*_t157*_t36 - _t1640;
  const double _t1683 = -_t1373*_t173 + _t1375*_t157*_t36 - _t1642;
  const double _t1684 = _t1356*_t531;
  const double _t1685 = _t116*_t1683 + _t1644 + _t1684;
  const double _t1686 = _t1611*_t180 + _t520*_t534;
  const double _t1687 = _t1336*_t47;
  const double _t1688 = -_t1415*_t538 - _t1687*_t180;
  const double _t1689 = -_t1396*_t742 + _t1647 + _t1688 + _t743;
  const double _t1690 = _hc3[0]*_t1369;
  const double _t1691 = 0.2e1*_t724;
  const double _t1693 = _t1692*_t682;
  const double _t1694 = _t1369*_t724;
  const double _t1695 = _t1598*_t177;
  const double _t1696 = _t1372*_t178 + _t1657;
  const double _t1697 = 0.2e1*_t529;
  const double _t1698 = _t1373*_t178 + _t1659;
  const double _t1699 = -_t116*_t1698 + _t1609 - _t1684;
  const double _t1700 = -_t1396*_t749 + _t1688 + _t750;
  const double _t1701 = _hc1[2]*_t541;
  const double _t1702 = _t1592*_t664;
  const double _t1703 = _t1382*_t688;
  const double _t1704 = _t1300*_t1384;
  const double _t1705 = _t130*_t172;
  const double _t1706 = _t1612 + _t170*_t1705 + _t520*_t550;
  const double _t1707 = _t1614*_t421;
  const double _t1708 = _t1614*_t422;
  const double _t1709 = _t1617*_t421;
  const double _t1710 = _t1617*_t422;
  const double _t1711 = _t1624 - 0.1e1 / 0.4e1*_t1707 - 0.1e1 / 0.4e1*_t1708 + (0.1e1 / 0.4e1)*_t1709 + (0.1e1 / 0.4e1)*_t1710;
  const double _t1712 = _t1628*_t433;
  const double _t1713 = _hc3[0]*_t1712;
  const double _t1714 = _hc1[1]*_t554;
  const double _t1715 = _hc1[3]*_t151;
  const double _t1716 = _t1590*_t1715;
  const double _t1717 = _t1591*_t543;
  const double _t1718 = _t545*_t682;
  const double _t1719 = _t1382*_t165;
  const double _t1720 = _t1300*_t165;
  const double _t1721 = _t1346*_t154;
  const double _t1722 = _t130*_t159;
  const double _t1723 = _t1399*_t558 - _t1650*_t421 - _t1650*_t422 + (0.1e1 / 0.2e1)*_t1709 + (0.1e1 / 0.2e1)*_t1710 + _t1722*_t175;
  const double _t1724 = _hc1[2]*_t562;
  const double _t1725 = _t1300*_t178;
  const double _t1726 = _t1705*_t180 + _t520*_t567;
  const double _t1727 = _t1300*_t1369;
  const double _t1728 = _hc1[2]*_t1299;
  const double _t1729 = _hc3[0]*_t1379;
  const double _t1730 = _t1524*_t756;
  const double _t1731 = _t477*_t756;
  const double _t1732 = _hc2[1]*_t1385;
  const double _t1734 = _hc2[6]*_t1733;
  const double _t1735 = _hc2[3]*_t759 + _t1734;
  const double _t1736 = _hc8[8]*_t1733;
  const double _t1737 = _hc2[6]*_t759 + _t1736;
  const double _t1738 = _t157*_t41*_t580;
  const double _t1739 = -0.5e1 / 0.108e3*_t1738;
  const double _t1740 = -_t116*_t1737 + _t1739;
  const double _t1741 = -_t1401*_t590 - _t1646*_t192;
  const double _t1742 = _t1399*_t586 + _t1649*_t192 + _t1741;
  const double _t1743 = -_t1396*_t768 + _t769;
  const double _t1745 = _hc2[1]*_t1744;
  const double _t1746 = _hc1[3]*_t619;
  const double _t1747 = _hc3[0]*_t1746;
  const double _t1748 = _hc3[1]*_t710;
  const double _t1749 = _t622*_t773;
  const double _t1750 = _t625*_t773;
  const double _t1751 = _hc2[1]*_t1486;
  const double _t1752 = _t1300*_t169;
  const double _t1753 = _t1752*_t198;
  const double _t1754 = (0.2e1 / 0.3e1)*_t484;
  const double _t1755 = _hc2[5]*_t32;
  const double _t1756 = (0.20e2 / 0.27e2)*_t1755;
  const double _t1757 = _t115*(-_t161*_t1756 - _t1754) + _t489;
  const double _t1758 = _t1745 + _t1757 + _t482*_t619;
  const double _t1760 = _t1518*_t1759;
  const double _t1761 = _hc2[3]*_t774 + _t1760;
  const double _t1762 = _t1515*_t1759;
  const double _t1763 = _hc2[6]*_t774 + _t1762;
  const double _t1764 = _t157*_t630;
  const double _t1765 = -0.5e1 / 0.108e3*_t1764;
  const double _t1766 = -_t116*_t1763 + _t1765;
  const double _t1767 = -_t1401*_t639 - _t1646*_t199;
  const double _t1768 = _t1399*_t635 + _t1649*_t199 + _t1767;
  const double _t1769 = -_t1396*_t779 + _t780;
  const double _t1771 = _hc1[2]*_t781;
  const double _t1773 = _hc1[2]*_t783;
  const double _t1774 = _hc1[2]*_t1341;
  const double _t1777 = _t1776*_t753;
  const double _t1778 = _hc3[1]*_t1777;
  const double _t1779 = _hc2[1]*_t786;
  const double _t1780 = _t190*_t346;
  const double _t1781 = _t230*_t788;
  const double _t1782 = -_hc2[3]*_t786 + (0.5e1 / 0.72e2)*_hc2[6]*_t11*_t157*_t16*_t185*_t28*_t30*_t35;
  const double _t1783 = _t765*_t782;
  const double _t1784 = -_hc2[6]*_t786 + (0.5e1 / 0.72e2)*_hc8[8]*_t11*_t157*_t16*_t185*_t28*_t30*_t35;
  const double _t1785 = _t116*_t1784 + (0.5e1 / 0.54e2)*_t1738;
  const double _t1786 = -_t1396*_t790 - _t1415*_t590 - _t1687*_t192 + _t791;
  const double _t1789 = _hc1[2]*_t1788;
  const double _t1790 = _t771*_t783;
  const double _t1792 = _t1791*_t760;
  const double _t1794 = _hc3[0]*_t792;
  const double _t1795 = _t1791*_t753;
  const double _t1796 = _hc3[1]*_t1795;
  const double _t1797 = _hc2[1]*_t792;
  const double _t1798 = _t1300*_t198;
  const double _t1799 = _t1798*_t622;
  const double _t1800 = -_t114*_t38*((0.5e1 / 0.27e2)*_t1755 - 0.4e1 / 0.3e1*_t484) + _t511;
  const double _t1801 = -_t1800 + _t509*_t619 - _t510*_t605;
  const double _t1802 = _t230*_t793;
  const double _t1803 = -_hc2[3]*_t792 + (0.5e1 / 0.72e2)*_hc2[6]*_t157*_t185*_t20*_t24*_t28*_t30*_t35;
  const double _t1804 = _hc2[2]*_t1791;
  const double _t1805 = -_hc2[6]*_t792 + (0.5e1 / 0.72e2)*_hc8[8]*_t157*_t185*_t20*_t24*_t28*_t30*_t35;
  const double _t1806 = _t116*_t1805 + (0.5e1 / 0.54e2)*_t1764;
  const double _t1807 = -_t1396*_t795 - _t1415*_t639 - _t1687*_t199 + _t796;
  const double _t1808 = _hc1[2]*_t1363;
  const double _t1809 = _hc2[3]*_t799 + _t1734;
  const double _t1810 = _hc2[6]*_t799 + _t1736;
  const double _t1811 = -_t116*_t1810 + _t1739;
  const double _t1812 = -_t1396*_t801 + _t802;
  const double _t1815 = _hc2[1]*_t1814;
  const double _t1816 = _hc3[1]*_t739;
  const double _t1817 = _t115*(-_t1754 - _t1756*_t177) + _t489;
  const double _t1818 = _t1815 + _t1817 + _t529*_t619;
  const double _t1819 = _hc2[3]*_t803 + _t1760;
  const double _t1820 = _hc2[6]*_t803 + _t1762;
  const double _t1821 = -_t116*_t1820 + _t1765;
  const double _t1822 = -_t1396*_t805 + _t806;
  const double _t1823 = _hc1[3]*_t543;
  const double _t1824 = _t153*_t756;
  const double _t1825 = _t545*_t756;
  const double _t1826 = _hc2[1]*_t1573;
  const double _t1827 = _t1525*_t153;
  const double _t1828 = _t1399*_t646 + _t1722*_t192 + _t1741;
  const double _t1830 = _hc2[1]*_t1829;
  const double _t1831 = _t667*_t773;
  const double _t1832 = _t669*_t773;
  const double _t1833 = _hc2[1]*_t1537;
  const double _t1834 = _t1757 + _t1830 + _t482*_t664;
  const double _t1835 = _t1399*_t674 + _t1722*_t199 + _t1767;
  const double _t1838 = _hc1[2]*_t1837;
  const double _t1839 = _t1798*_t667;
  const double _t1840 = -_t1800 + _t509*_t664 - _t510*_t658;
  const double _t1842 = _hc2[1]*_t1841;
  const double _t1843 = _t1817 + _t1842 + _t529*_t664;
  const double _t1844 = _t1451*_t666;
  const double _t1845 = _t1451*_t577;
  const double _t1846 = _t577*_t821;
  const double _t1847 = _hc3[1]*_t814;
  const double _t1848 = _t1847*_t818;
  const double _t1849 = _t821*_t823;
  const double _t1850 = _t814*_t816;
  const double _t1851 = _hc2[1]*_t819;
  const double _t1852 = _t1851*_t818;
  const double _t1853 = _hc2[6]*_t819;
  const double _t1854 = _t1853*_t810;
  const double _t1856 = -_t1854*_t1855;
  const double _t1857 = -_t1396*_t825 + _t826;
  const double _t1858 = _t190*_t666;
  const double _t1860 = _hc2[1]*_t1859;
  const double _t1861 = _t577*_t834;
  const double _t1862 = _t1847*_t831;
  const double _t1863 = _t1300*_t823;
  const double _t1864 = _t1863*_t834;
  const double _t1865 = _t814*_t830;
  const double _t1866 = _t1851*_t831;
  const double _t1867 = -_t1514*_t579;
  const double _t1868 = _t1860 + _t1867 + _t190*_t632;
  const double _t1869 = _t1853*_t828;
  const double _t1870 = -_t1855*_t1869;
  const double _t1871 = _hc2[3]*_t834;
  const double _t1872 = -_t1396*_t835 + _t836;
  const double _t1875 = _t1485*_t666;
  const double _t1876 = _hc2[1]*_t1874;
  const double _t1877 = _t1485*_t577;
  const double _t1878 = _hc3[0]*_t843;
  const double _t1879 = _t577*_t843;
  const double _t1880 = _t1847*_t842;
  const double _t1881 = _t1863*_t843;
  const double _t1882 = _t814*_t841;
  const double _t1883 = _t1851*_t842;
  const double _t1884 = _t1876 + _t633;
  const double _t1885 = _t1853*_t839;
  const double _t1886 = -_t1855*_t1885;
  const double _t1887 = _hc2[2]*_t1485;
  const double _t1888 = _hc2[3]*_t843;
  const double _t1889 = -_t1396*_t844 + _t845;
  const double _t1891 = _hc2[1]*_t1890;
  const double _t1892 = _t1867 + _t1891 + _t190*_t671;
  const double _t1894 = _hc2[1]*_t1893;
  const double _t1895 = _t1894 + _t672;
  const double _t1899 = _hc1[3]*_t1898;
  const double _t1900 = 1.2078189300411526*_t1899;
  const double _t1901 = _hc3[0]*_t1899;
  const double _t1902 = (0.250e3 / 0.243e3)*_t1901;
  const double _t1903 = _t1300*_t686;
  const double _t1904 = _t682*_t688;
  const double _t1905 = (0.5e1 / 0.3e1)*_t1597;
  const double _t1908 = _hc2[4]*_t36;
  const double _t1909 = _t1907*_t1908;
  const double _t1910 = _t486*_t693;
  const double _t1911 = -0.1e1 / 0.2e1*_t1910;
  const double _t1912 = _t1614*_t501;
  const double _t1913 = _t520*_t698;
  const double _t1914 = _t1617*_t501;
  const double _t1915 = _t331*_t704/(_t37 * _t37);
  const double _t1916 = _hc7[3]*_t205*_t701;
  const double _t1917 = _t125*_t702;
  const double _t1918 = _t1907*_t1917 - 0.3e1 / 0.8e1*_t1915 + (0.1e1 / 0.8e1)*_t1916;
  const double _t1919 = 0.30195473251028815*_t1899;
  const double _t1920 = (0.125e3 / 0.486e3)*_t1901;
  const double _t1921 = _t682*_t711;
  const double _t1922 = (0.25e2 / 0.162e3)*_t682;
  const double _t1923 = _t1300*_t1306;
  const double _t1924 = -_t694 + _t714;
  const double _t1925 = _t1906*_t1908;
  const double _t1926 = (0.3e1 / 0.4e1)*_t1925;
  const double _t1927 = _t512*_t693;
  const double _t1928 = _t1926 - 0.1e1 / 0.4e1*_t1927;
  const double _t1929 = _t520*_t719;
  const double _t1930 = -_t1912 + _t1914;
  const double _t1931 = _t1614*_t521;
  const double _t1932 = _t1617*_t521;
  const double _t1933 = _t1906*_t1917;
  const double _t1934 = -0.3e1 / 0.4e1*_t1915 + (0.1e1 / 0.4e1)*_t1916 - 0.1e1 / 0.4e1*_t1931 + (0.1e1 / 0.4e1)*_t1932 + (0.3e1 / 0.4e1)*_t1933;
  const double _t1936 = _t716 + _t727;
  const double _t1937 = _t531*_t693;
  const double _t1938 = _t1614*_t538;
  const double _t1939 = _t1617*_t538;
  const double _t1940 = _t520*_t730;
  const double _t1941 = _t1918 + _t1940;
  const double _t1942 = -_t1650*_t501 + (0.1e1 / 0.2e1)*_t1914;
  const double _t1943 = 0.075488683127572037*_t1899;
  const double _t1944 = (0.125e3 / 0.1944e4)*_t1901;
  const double _t1945 = (0.25e2 / 0.162e3)*_t1921;
  const double _t1946 = _t166*_t1674;
  const double _t1947 = _t1399*_t736 - 0.3e1 / 0.2e1*_t1915 + (0.1e1 / 0.2e1)*_t1916 - _t1931 + _t1932 + (0.3e1 / 0.2e1)*_t1933;
  const double _t1948 = _t682*_t724;
  const double _t1949 = -0.1e1 / 0.2e1*_t1937;
  const double _t1950 = -_t1650*_t538 + (0.1e1 / 0.2e1)*_t1939;
  const double _t1951 = _t1300*_t745;
  const double _t1952 = _t166*_t1698;
  const double _t1953 = _t1909 + _t1949 + (0.1e1 / 0.2e1)*_t1952;
  const double _t1954 = (0.125e3 / 0.7776e4)*_t1901;
  const double _t1955 = _t520*_t742;
  const double _t1956 = -_t1938 + _t1939;
  const double _t1957 = _t520*_t749;
  const double _t1960 = _t1901*_t6;
  const double _t1961 = _t1959*_t1960;
  const double _t1963 = _hc2[1]*_t1534;
  const double _t1964 = _t1898*_t1963;
  const double _t1965 = _t1964*_t6;
  const double _t1966 = _t1962*_t1965;
  const double _t1967 = (0.25e2 / 0.162e3)*_t689;
  const double _t1968 = _hc2[1]*_t755;
  const double _t1971 = _t1752*_t1970;
  const double _t1973 = _t1972*_t580;
  const double _t1976 = -_t1975*_t580;
  const double _t1977 = _t520*_t768;
  const double _t1978 = _t1614*_t590;
  const double _t1979 = _t1617*_t590;
  const double _t1980 = -0.1e1 / 0.4e1*_t1978 + (0.1e1 / 0.4e1)*_t1979;
  const double _t1982 = _t1960*_t1981;
  const double _t1983 = _hc2[1]*_t772;
  const double _t1984 = _t1972*_t775;
  const double _t1985 = (0.1e1 / 0.4e1)*_t484;
  const double _t1986 = (0.5e1 / 0.18e2)*_t1755;
  const double _t1987 = _t166*(_t161*_t1986 + _t1985) + _t696;
  const double _t1988 = -_t1975*_t775;
  const double _t1989 = _t520*_t779;
  const double _t1990 = _t1614*_t639;
  const double _t1991 = _t1617*_t639;
  const double _t1992 = -0.1e1 / 0.4e1*_t1990 + (0.1e1 / 0.4e1)*_t1991;
  const double _t1993 = _t1899*_t6;
  const double _t1994 = _t1959*_t1993;
  const double _t1997 = _t1965*_t1996;
  const double _t1998 = _t710*_t711;
  const double _t1999 = _t1300*_t174;
  const double _t2000 = _hc2[1]*_t1999;
  const double _t2001 = _t1346*_t1638;
  const double _t2003 = _t2002*_t580;
  const double _t2004 = _t1399*_t790 - _t1650*_t590 + (0.1e1 / 0.2e1)*_t1979;
  const double _t2005 = _t1981*_t1993;
  const double _t2006 = _t166*((0.1e1 / 0.2e1)*_hc2[7]*_t157*_t36 - 0.5e1 / 0.72e2*_t1755) + _t717;
  const double _t2007 = _t2002*_t775;
  const double _t2008 = _t1399*_t795 - _t1650*_t639 + (0.1e1 / 0.2e1)*_t1991;
  const double _t2010 = _t1965*_t2009;
  const double _t2011 = _t710*_t724;
  const double _t2012 = _t688*_t739;
  const double _t2013 = _t1300*_t179;
  const double _t2014 = _hc2[1]*_t2013;
  const double _t2015 = _hc2[1]*_t1752;
  const double _t2016 = (0.1e1 / 0.2e1)*_t166*_t1810 + _t1976;
  const double _t2017 = _t166*(_t177*_t1986 + _t1985) + _t695;
  const double _t2018 = _t2017 + _t726;
  const double _t2019 = (0.1e1 / 0.2e1)*_t166*_t1820 + _t1988;
  const double _t2020 = 0.0094360853909465046*_t1993;
  const double _t2021 = (0.125e3 / 0.15552e5)*_t1960;
  const double _t2022 = (0.125e3 / 0.15552e5)*_t1964;
  const double _t2023 = _t2022*_t6;
  const double _t2024 = (0.25e2 / 0.648e3)*_t711;
  const double _t2026 = _t1999*_t2025;
  const double _t2028 = _hc2[2]*_t32;
  const double _t2029 = _t1924 + _t32*((0.25e2 / 0.1296e4)*_t2028 - 0.5e1 / 0.36e2*_t480);
  const double _t2030 = _t520*_t801;
  const double _t2033 = _t1965*_t2032;
  const double _t2034 = _t711*_t739;
  const double _t2035 = _t1346*_t1680;
  const double _t2036 = _t520*_t805;
  const double _t2037 = _t1936 + _t32*(-_t2028*_t739 - 0.5e1 / 0.72e2*_t480);
  const double _t2039 = _t1965*_t2038;
  const double _t2040 = (0.25e2 / 0.162e3)*_t746;
  const double _t2042 = _t2013*_t2041;
  const double _t2043 = _t2017 + _t747;
  const double _t2044 = _t1399*_t825;
  const double _t2048 = _hc2[2]*_t577;
  const double _t2051 = (0.125e3 / 0.3888e4)*_t1964;
  const double _t2053 = _t1854*_t2052;
  const double _t2054 = _hc2[3]*_t2049;
  const double _t2055 = _t1399*_t835;
  const double _t2058 = _t577*_t765;
  const double _t2059 = _t2045*_t2058*_t832;
  const double _t2060 = _t2049*_t2059;
  const double _t2061 = _t1964*_t2056;
  const double _t2062 = _t1863*_t2049;
  const double _t2063 = _t1869*_t2052;
  const double _t2064 = _t1399*_t844;
  const double _t2068 = _t1885*_t2052;
  const double _t2069 = 0.0047180426954732523*_t1899;
  const double _t2070 = (0.125e3 / 0.31104e5)*_t1901;
  const double _t2073 = _hc2[3]*_t2071;
  const double _t2074 = _hc2[1]*_t230;
  const double _t2075 = _t1346*_t823;
  const double _t2088 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t2090 = _t2070*_t2084;
  const double d3F_dna3 = 0.3e1*_t1011*_t320 + 0.3e1*_t1012*_t121 - _t1013*_t323 - _t1014*_t1015 - _t1014*_t1016 + _t1017*_t325 + _t1017*_t327 + _t1020*_t325 + _t1020*_t327 + _t1022 + 0.3e1*_t226 + 0.3e1*_t321 + _t323*_t846 + _t345*(my_piecewise3(_t45, 0, _t208*_t341 + _t212*_t861 + 0.2e1*_t214*_t241 + 0.2e1*_t251*(_t213 + _t74*_t862) + _t341*_t860 + _t60*_t855 - _t61*(_hc4[5]*_t241 + _hc4[5]*_t251 - _t61*(_hc4[8]*_t66 + _t864) + _t66*_t866 + _t863) + _t66*(_hc4[2]*_t251 + _t208*_t862 - _t61*_t866 + _t66*(_hc4[3]*_t66 + _t868) + _t867) + _t848 + _t856*_t857) + my_piecewise3(_t46, 0, _t217*_t337 + _t221*(_hc6[2]*_t871 + _hc6[2]*_t873 + _t221*(_hc6[3]*_t221 + _t879) - _t61*_t877 + _t878) + _t222*_t861 - _t337*_t860 + (_t58 * _t58 * _t58)*_t870 - _t61*(_hc6[5]*_t871 + _hc6[5]*_t873 + _t221*_t877 - _t61*(_hc6[8]*_t221 + _t875) + _t874) + _t63*_t854 + _t869 + _t871*_t872 + _t872*_t873)) + _t417*(-_hc1[1]*_hc3[0]*_t998 + 1.1739999999999999*_hc1[1]*_t998 + 1.1739999999999999*_hc1[2]*_t112*_t305 + 1.1739999999999999*_hc1[2]*_t112*_t887 - _hc1[3]*_hc3[0]*_t880 + 1.1739999999999999*_hc1[3]*_t880 + _hc3[1]*_t48*(_hc2[1]*_t998 + _t1000*_t312 + _t112*(-_t1006*_t116 + _t1007 + _t1010 + _t112*(_t1008 + _t1009)) - _t116*(_hc2[5]*_t305 + _t1002 + _t1006*_t112 - _t116*(_hc8[8]*_t112 + _t1003)) + 0.2e1*_t305*_t316 + _t999) + _hc3[2]*_t119*_t319*_t48 + _hc3[2]*_t119*_t48*(-_t312*_t890 + 0.2e1*_t317 + 0.2e1*_t318 + _t889) + _hc3[3]*(_t119 * _t119 * _t119)*_t48 - _t228*_t882 - 0.3e1*_t229*_t881 - 0.3e1*_t231*_t319 - _t305*_t347 - _t306*_t882 - _t347*_t887);
  const double d3F_dna2_dnb = _t1011*_t1162 + _t1012*_t155 - _t1015*_t420 - _t1016*_t420 + _t1023*_t323 + _t1163*_t1164 + _t1165*_t421 + _t1165*_t422 + _t1166*_t1167 + _t1168*_t327 + _t1169*_t421 + _t1169*_t422 + _t1170*_t325 + _t1170*_t327 + _t1173 + _t226 + _t320*_t471 + _t321 - _t323*_t326 + _t345*(my_piecewise3(_t45, 0, _t1032*_t60 + _t1033*_t857 + _t1034*_t208 + _t1035*_t214 + _t1036*_t251 + _t212*_t215 + _t214*_t360 + _t215*_t342 + _t241*_t340 + _t341*_t859 - _t61*(_hc4[5]*_t1035 + _hc4[5]*_t360 + _t1037*_t66 + _t1038) + _t66*(_hc4[2]*_t360 + _t1039*_t66 + _t1040 + _t207*_t862) + _t848) + my_piecewise3(_t46, 0, _t1024*_t63 + _t1025*_t217 - _t1026*_t224 + _t1027*_t224 + _t128*_t218*_t870 + _t215*_t222 + _t215*_t338 + _t221*(-_hc6[2]*_t1026 + _hc6[2]*_t1027 + _t1030*_t221 + _t1031) + _t336*_t871 + _t336*_t873 - _t337*_t859 - _t61*(-_hc6[5]*_t1026 + _hc6[5]*_t1027 + _t1028*_t221 + _t1029) + _t869)) + _t417*(-_hc1[1]*_hc3[0]*_t1154 + 1.1739999999999999*_hc1[1]*_t1154 + 1.1739999999999999*_hc1[2]*_t1051*_t112 + 1.1739999999999999*_hc1[2]*_t151*_t305 + 1.1739999999999999*_hc1[3]*_t151*_t227 + _hc3[1]*_t48*(_hc2[1]*_t1154 + _t1001*_t312 + _t1001*_t413 + _t112*(_t112*_t1160 + _t1158 + _t1161) - _t116*(_hc2[5]*_t407 + _t112*_t1156 + _t1157) + _t305*_t411 + _t316*_t407 + _t999) + _hc3[2]*_t119*_t48*(_t1053 + 0.2e1*_t409 + 0.2e1*_t412) + _hc3[2]*_t154*_t319*_t48 + _hc3[3]*_t154*_t229*_t48 - _t1041*_t543 - _t1042*_t229 - _t1043*_t1044 - _t1045*_t1046 - _t1047*_t543 - _t1051*_t347 - _t1052*_t477 - _t228*_t545 - _t232*_t415 - _t306*_t545 - _t319*_t348);
  const double d3F_dna_dnb2 = _t1011*_t469 + _t1023*_t1174 + _t1162*_t471 + _t1163*_t1248 + _t1164*_t427 + _t1165*_t325 + _t1165*_t327 + _t1168*_t421 + _t1168*_t422 + _t1169*_t325 + _t1169*_t327 + _t1170*_t421 + _t1170*_t422 + _t1173 - _t1174*_t326 - _t1249*_t420 - _t1250*_t420 + _t345*(my_piecewise3(_t45, 0, _hc0[1]*_t340*_t859 + _t1034*_t859 + _t1180*_t66 + _t1181*_t857 + _t1182*_t360 + _t1183 - _t206*_t60 + _t341*_t423 - _t60*_t853) + my_piecewise3(_t46, 0, -_hc5[1]*_t336*_t859 - _t1025*_t859 + _t1027*_t1178 + _t1177*_t221 + _t1179 + _t206*_t63 + _t337*_t424 + _t425*_t58*_t870 + _t63*_t853)) + _t417*(-_hc1[1]*_hc3[0]*_t1243 + 1.1739999999999999*_hc1[1]*_t1243 + 1.1739999999999999*_hc1[2]*_t112*_t464 + 2.3479999999999999*_hc1[2]*_t151*_t407 + 1.1739999999999999*_hc1[3]*_t112*_t429 - _hc3[0]*_t112*_t1184 + _hc3[1]*_t48*(_hc2[1]*_t1243 + _t112*_t1245 + _t1246*_t407 + _t1247) + _hc3[2]*_t119*_t468*_t48 + 0.2e1*_hc3[2]*_t154*_t415*_t48 + _hc3[3]*_t119*_t431*_t48 - _t1044*_t1185 - _t1045*_t1186 - _t1052*_t545 - 0.2e1*_t1187*_t543 - _t231*_t468 - _t347*_t464 - _t415*_t432 - _t430*_t477 - _t431*_t881 - _t465*_t477) + _t428 + _t470;
  const double d3F_dnb3 = -_t1013*_t1174 - _t1014*_t1249 - _t1014*_t1250 + _t1017*_t421 + _t1017*_t422 + _t1020*_t421 + _t1020*_t422 + _t1022 + _t1174*_t846 + 0.3e1*_t1248*_t427 + _t345*(my_piecewise3(_t45, 0, _t1034*_t1252 + _t1034*_t423 + 0.2e1*_t1036*_t441 + _t1180*_t132 + _t1182*_t435 + _t1183 + _t1253*_t60 + _t1254*_t857) + my_piecewise3(_t46, 0, -_t1025*_t1252 + _t1025*_t424 + _t1175*_t1178 + _t1176*_t1178 + _t1177*_t335 + _t1179 + _t1251*_t63 + (_t128 * _t128 * _t128)*_t870)) + _t417*(-_hc1[1]*_hc3[0]*_t1298 + 1.1739999999999999*_hc1[1]*_t1298 + 1.1739999999999999*_hc1[2]*_t1257*_t151 + 1.1739999999999999*_hc1[2]*_t151*_t464 - _hc1[3]*_hc3[0]*_t1255 + 1.1739999999999999*_hc1[3]*_t1255 + _hc3[1]*_t48*(_hc2[1]*_t1298 + _t1245*_t151 + _t1246*_t464 + _t1247) + _hc3[2]*_t154*_t468*_t48 + _hc3[2]*_t154*_t48*(_t1053 + 0.2e1*_t466 + 0.2e1*_t467) + _hc3[3]*(_t154 * _t154 * _t154)*_t48 - 0.3e1*_t1042*_t431 - _t1256*_t430 - _t1256*_t465 - _t1257*_t544 - 0.3e1*_t348*_t468 - _t464*_t544) + 0.3e1*_t428 + 0.3e1*_t469*_t471 + 0.3e1*_t470;
  const double d3F_dna2_dgaa = -_t1172*_t492 + _t1328*_t494 + _t1329*_t492 - _t1330*_t170 + _t1334 + _t1340 + _t417*(-_hc1[1]*_hc3[0]*_t1305 + 1.1739999999999999*_hc1[1]*_t1305 + 1.1739999999999999*_hc1[2]*_t112*_t1303 + 0.65222222222222226*_hc1[2]*_t161*_t28*_t29*_t30*_t305 + 0.65222222222222226*_hc1[3]*_t161*_t227*_t28*_t29*_t30 + _hc3[1]*_t48*(_hc2[1]*_t1305 + _t112*(_t112*_t1314 + _t1312 + _t1320) - _t116*(_hc2[5]*_t475 + _t112*_t1316 + _t1324) + _t1325 + _t1327 + _t305*_t482 + _t316*_t475) + _hc3[2]*_t119*_t48*(_t1310 + 0.2e1*_t479 + 0.2e1*_t483) + _hc3[2]*_t169*_t319*_t48 + _hc3[3]*_t169*_t229*_t48 - _t1041*_t1299 - _t1043*_t476 - _t1047*_t1299 - _t1301*_t165 - _t1303*_t347 - _t1306*_t1307 - _t1308*_t169 - _t1311*_t712 - _t228*_t688 - _t232*_t491 - _t306*_t688) + 0.2e1*_t493 + 0.2e1*_t495;
  const double d3F_dna2_dgab = -_t1166*_t1361 - _t1172*_t515 + _t1328*_t517 + _t1329*_t515 - _t1330*_t175 - _t1338*_t1361 - _t1360*_t325 - _t1360*_t327 + _t1362 + _t172*_t324 + _t225*_t519 + _t320*_t520 + _t417*(-_hc3[0]*_t1345 + _t1041*_t1341 - _t1041*_t506 + _t1047*_t1341 - _t1047*_t506 + _t120*(_hc2[1]*_t1344 + _t112*(-_hc2[2]*_t505 + _t112*_t1353 - _t1355) - _t116*(-_hc2[5]*_t505 + _t112*_t1354 - _t1358) - _t1356*_t312 + _t1359 + _t305*_t509 - _t316*_t505) - _t1308*_t174 + _t1342*_t229 + 1.1739999999999999*_t1345 + _t1346*_t174*_t229 + _t1347*_t347 + _t1347*_t478 + _t1349*_t477 + _t1352*_t319 - _t228*_t711 - _t232*_t514 - _t306*_t711 + _t319*_t740 - 0.32611111111111113*_t346*_t86 + _t508*(0.2e1*_t112*_t509 - _t1350*_t86 - _t1351)) + 0.2e1*_t516 + 0.2e1*_t518;
  const double d3F_dna2_dgbb = -_t1172*_t534 + _t1328*_t536 + _t1329*_t534 - _t1330*_t180 + _t1340 + _t1378 + _t417*(-_hc1[1]*_hc3[0]*_t1368 + 1.1739999999999999*_hc1[1]*_t1368 + 1.1739999999999999*_hc1[2]*_t112*_t1364 + 0.65222222222222226*_hc1[2]*_t177*_t28*_t29*_t30*_t305 + 0.65222222222222226*_hc1[3]*_t177*_t227*_t28*_t29*_t30 + _hc3[1]*_t48*(_hc2[1]*_t1368 + _t112*(_t112*_t1372 + _t1371 + _t1374) - _t116*(_hc2[5]*_t526 + _t112*_t1373 + _t1376) + _t1327 + _t1377 + _t305*_t529 + _t316*_t526) + _hc3[2]*_t119*_t48*(_t1370 + 0.2e1*_t528 + 0.2e1*_t530) + _hc3[2]*_t179*_t319*_t48 + _hc3[3]*_t179*_t229*_t48 - _t1041*_t1363 - _t1043*_t527 - _t1047*_t1363 - _t1301*_t178 - _t1307*_t1369 - _t1308*_t179 - _t1311*_t725 - _t1364*_t347 - _t228*_t724 - _t232*_t533 - _t306*_t724) + 0.2e1*_t535 + 0.2e1*_t537;
  const double d3F_dna_dnb_dgaa = _t1011*_t550 - _t130*_t1397 + _t1334 + _t1395*_t494 - _t1396*_t492 - _t1396*_t550 - _t1397*_t64 + _t1402 + _t417*(-_hc1[1]*_hc3[0]*_t1389 + 1.1739999999999999*_hc1[1]*_t1389 + 1.1739999999999999*_hc1[2]*_t112*_t541 + 1.1739999999999999*_hc1[2]*_t151*_t475 + 0.65222222222222226*_hc1[2]*_t161*_t28*_t29*_t30*_t407 + 0.65222222222222226*_hc1[3]*_t112*_t151*_t161*_t28*_t29*_t30 + _hc3[1]*_t48*(_hc2[1]*_t1389 + _t112*_t1392 + _t1394 + _t407*_t482 + _t411*_t475) + _hc3[2]*_t119*_t48*_t549 + _hc3[2]*_t154*_t48*_t491 + _hc3[2]*_t169*_t415*_t48 + _hc3[3]*_t119*_t154*_t169*_t48 - _t1044*_t688 - _t1186*_t169 - _t1187*_t1299 - _t1380*_t165 - _t1381*_t165 - _t1383*_t165 - _t1384*_t881 - _t1386*_t165 - _t1390*_t712 - _t231*_t549 - _t347*_t541 - _t348*_t491 - _t408*_t688 - _t475*_t544 - _t476*_t545 - _t477*_t542) + _t471*_t492 + _t493 + _t495 + _t551 + _t552;
  const double d3F_dna_dnb_dgab = _t1011*_t558 - _t130*_t1414 + _t1339 + _t1362 + _t1395*_t517 - _t1396*_t515 - _t1396*_t558 - _t1414*_t64 + _t1416 + _t172*_t418 + _t172*_t419 + _t344*_t519 + _t416*_t520 + _t417*(-_hc3[0]*_t1406 - _t1044*_t711 - _t1186*_t174 + _t1187*_t1341 - _t1187*_t506 + _t120*(_hc2[1]*_t1405 + _t112*_t1412 + _t1413 + _t407*_t509 - _t411*_t505) + _t1352*_t415 - _t1379*_t151*_t506 + _t1380*_t173 - 0.16305555555555556*_t1403*_t83 + 1.1739999999999999*_t1406 + _t1407*_t545 + _t1408*_t477 + _t1409*_t1411 - _t1409*_t881 + _t1410*_t154 - _t231*_t557 - 0.16305555555555556*_t346*_t352 + _t347*_t554 - _t348*_t514 - _t408*_t711 + _t415*_t740 + _t478*_t554 + _t505*_t544 + _t505*_t546 + _t508*_t557 + _t514*_t556) + _t471*_t515 + _t516 + _t518 + _t559 + _t560;
  const double d3F_dna_dnb_dgbb = _t1011*_t567 - _t130*_t1422 + _t1378 + _t1395*_t536 - _t1396*_t534 - _t1396*_t567 + _t1402 - _t1422*_t64 + _t417*(-_hc1[1]*_hc3[0]*_t1418 + 1.1739999999999999*_hc1[1]*_t1418 + 1.1739999999999999*_hc1[2]*_t112*_t562 + 1.1739999999999999*_hc1[2]*_t151*_t526 + 0.65222222222222226*_hc1[2]*_t177*_t28*_t29*_t30*_t407 + 0.65222222222222226*_hc1[3]*_t112*_t151*_t177*_t28*_t29*_t30 + _hc3[1]*_t48*(_hc2[1]*_t1418 + _t112*_t1420 + _t1421 + _t407*_t529 + _t411*_t526) + _hc3[2]*_t119*_t48*_t566 + _hc3[2]*_t154*_t48*_t533 + _hc3[2]*_t179*_t415*_t48 + _hc3[3]*_t119*_t154*_t179*_t48 - _t1044*_t724 - _t1186*_t179 - _t1187*_t1363 - _t1380*_t178 - _t1381*_t178 - _t1383*_t178 - _t1386*_t178 - _t1390*_t725 - _t1417*_t881 - _t231*_t566 - _t347*_t562 - _t348*_t533 - _t408*_t724 - _t477*_t563 - _t526*_t544 - _t527*_t545) + _t471*_t534 + _t535 + _t537 + _t568 + _t569;
  const double d3F_dnb2_dgaa = -_t1172*_t550 + _t1334 + _t1433*_t494 - _t1434*_t170 + _t1436 + _t417*(-_hc1[1]*_hc3[0]*_t1428 + 1.1739999999999999*_hc1[1]*_t1428 + 1.1739999999999999*_hc1[2]*_t1425*_t151 + 0.65222222222222226*_hc1[2]*_t161*_t28*_t29*_t30*_t464 + 0.65222222222222226*_hc1[3]*_t161*_t28*_t29*_t30*_t429 + _hc3[1]*_t48*(_hc2[1]*_t1428 + _t1392*_t151 + _t1394 + _t411*_t541 + _t464*_t482) + _hc3[2]*_t154*_t48*(_t1310 + 0.2e1*_t547 + 0.2e1*_t548) + _hc3[2]*_t169*_t468*_t48 + _hc3[3]*_t169*_t431*_t48 - _t1184*_t1299 - _t1185*_t542 - _t1299*_t1431 - _t1306*_t1429 - _t1384*_t1430 - _t1423*_t165 - _t1425*_t544 - _t1432*_t712 - _t430*_t688 - _t432*_t549 - _t465*_t688) + _t472*_t550 + 0.2e1*_t551 + 0.2e1*_t552;
  const double d3F_dnb2_dgab = -_t1172*_t558 - _t1360*_t421 - _t1360*_t422 + _t1362 + _t1433*_t517 - _t1434*_t175 + 0.2e1*_t1435 - _t1441*_t421 - _t1441*_t422 + _t417*(-_hc3[0]*_t1438 + _t1184*_t1341 - _t1184*_t506 + _t120*(_hc2[1]*_t1437 + _t1412*_t151 + _t1413 - _t411*_t554 + _t464*_t509) + _t1341*_t1431 + _t1342*_t431 + _t1346*_t174*_t431 + _t1352*_t468 - 0.32611111111111113*_t137*_t1403 - _t1409*_t1430 + 1.1739999999999999*_t1438 + _t1439*_t544 + _t1439*_t546 + _t1440*_t545 - _t430*_t711 - _t432*_t557 - _t464*_t555 - _t465*_t711 + _t468*_t740 + _t556*(-_t1350*_t352 - _t1351 + 0.2e1*_t151*_t509)) + _t427*_t519 + _t469*_t520 + _t472*_t558 + 0.2e1*_t559 + 0.2e1*_t560;
  const double d3F_dnb2_dgbb = -_t1172*_t567 + _t1378 + _t1433*_t536 - _t1434*_t180 + _t1436 + _t417*(-_hc1[1]*_hc3[0]*_t1443 + 1.1739999999999999*_hc1[1]*_t1443 + 1.1739999999999999*_hc1[2]*_t1442*_t151 + 0.65222222222222226*_hc1[2]*_t177*_t28*_t29*_t30*_t464 + 0.65222222222222226*_hc1[3]*_t177*_t28*_t29*_t30*_t429 + _hc3[1]*_t48*(_hc2[1]*_t1443 + _t1420*_t151 + _t1421 + _t411*_t562 + _t464*_t529) + _hc3[2]*_t154*_t48*(_t1370 + 0.2e1*_t564 + 0.2e1*_t565) + _hc3[2]*_t179*_t468*_t48 + _hc3[3]*_t179*_t431*_t48 - _t1184*_t1363 - _t1185*_t563 - _t1363*_t1431 - _t1369*_t1429 - _t1417*_t1430 - _t1423*_t178 - _t1432*_t725 - _t1442*_t544 - _t430*_t724 - _t432*_t566 - _t465*_t724) + _t472*_t567 + 0.2e1*_t568 + 0.2e1*_t569;
  const double d3F_dna2_dta = -_t1172*_t586 + _t1328*_t588 + _t1329*_t586 - _t1330*_t192 + _t1462 + _t417*(-_hc1[1]*_hc3[0]*_t1450 + 1.1739999999999999*_hc1[1]*_t1450 + 0.081527777777777782*_hc1[2]*_t11*_t16*_t185*_t28*_t30*_t305*_t6 + 1.1739999999999999*_hc1[2]*_t112*_t1447 + 0.081527777777777782*_hc1[3]*_t11*_t16*_t185*_t227*_t28*_t30*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t319*_t48*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t11*_t16*_t185*_t229*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_hc2[1]*_t1450 + _t1010*_t190 + _t112*(_t1009*_t190 + _t1460 + _t1461) - _t116*(_hc2[5]*_t575 + _t1005*_t190 + _t1459) + _t1457 + _t316*_t575) + _hc3[2]*_t119*_t48*(_t1451*_t315 + _t1454 + 0.2e1*_t584) - _t1041*_t1444 - _t1043*_t576 - _t1047*_t1444 - _t118*_t1385*_t1451 - _t1301*_t190 - _t1307*_t1451 - _t1311*_t761 - _t1445*_t788 - _t1447*_t347 - _t232*_t585 - _t318*_t578) + 0.2e1*_t587 + 0.2e1*_t589;
  const double d3F_dna2_dtb = -_t1172*_t635 + _t1328*_t637 + _t1329*_t635 - _t1330*_t199 + _t1522 + _t417*(-_hc1[1]*_hc3[0]*_t1484 + 1.1739999999999999*_hc1[1]*_t1484 + 1.1739999999999999*_hc1[2]*_t112*_t1465 + 0.081527777777777782*_hc1[2]*_t1508*_t185*_t20*_t24*_t28*_t30*_t6 + 0.081527777777777782*_hc1[3]*_t185*_t20*_t227*_t24*_t28*_t30*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t1512*_t185*_t20*_t24*_t28*_t30*_t48*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t185*_t20*_t229*_t24*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_hc2[1]*_t1484 + _t112*(_hc2[3]*_t1517 + _t1519 + _t1520) - _t116*(_hc2[5]*_t602 + _hc2[6]*_t1517 + _t1516) + _t1508*_t1521 + _t1513 + _t316*_t602) + _hc3[2]*_t119*_t48*(_t1485*_t632 + _t1487 + 0.2e1*_t627) - _t1041*_t621 - _t1043*_t603 - _t1301*_t198 - _t1445*_t793 - _t1465*_t347 - _t1485*_t1486*_t622 - _t1485*_t620*_t625 - _t1508*_t1509 - _t1510*_t623 - _t1512*_t623 - _t232*_t634) + 0.2e1*_t636 + 0.2e1*_t638;
  const double d3F_dna_dnb_dta = _t1011*_t646 - _t130*_t1531 + _t1395*_t588 - _t1396*_t586 - _t1396*_t646 + _t1462 - _t1531*_t64 + _t417*(-_hc1[1]*_hc3[0]*_t1527 + 1.1739999999999999*_hc1[1]*_t1527 + 0.081527777777777782*_hc1[2]*_t11*_t16*_t185*_t28*_t30*_t407*_t6 + 1.1739999999999999*_hc1[2]*_t112*_t642 + 1.1739999999999999*_hc1[2]*_t151*_t575 + 0.081527777777777782*_hc1[3]*_t11*_t112*_t151*_t16*_t185*_t28*_t30*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t415*_t48*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t11*_t119*_t154*_t16*_t185*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_hc2[1]*_t1527 + _t112*_t1529 + _t1158*_t190 + _t1530 + _t411*_t575) + _hc3[2]*_t119*_t48*_t645 + _hc3[2]*_t154*_t48*_t585 - _t1187*_t1444 - _t1380*_t190 - _t1381*_t190 - _t1383*_t190 - _t1385*_t153*_t190 - _t1386*_t190 - _t1390*_t761 - _t1523*_t1524 - _t1526*_t154 - _t231*_t645 - _t347*_t642 - _t348*_t585 - _t409*_t578 - _t477*_t643 - _t544*_t575 - _t545*_t576) + _t471*_t586 + _t587 + _t589 + _t647 + _t648;
  const double d3F_dna_dnb_dtb = _t1011*_t674 - _t130*_t1569 + _t1395*_t637 - _t1396*_t635 - _t1396*_t674 + _t1522 - _t1569*_t64 + _t417*(-_hc1[1]*_hc3[0]*_t1551 + 1.1739999999999999*_hc1[1]*_t1551 + 1.1739999999999999*_hc1[2]*_t112*_t655 + 1.1739999999999999*_hc1[2]*_t151*_t602 + 0.081527777777777782*_hc1[2]*_t1561*_t185*_t20*_t24*_t28*_t30*_t6 + 0.081527777777777782*_hc1[3]*_t185*_t20*_t24*_t28*_t30*_t6*_t619*_t664 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t1565*_t185*_t20*_t24*_t28*_t30*_t48*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t185*_t20*_t24*_t28*_t30*_t48*_t6*_t624*_t668 + _hc3[1]*_t48*(_hc2[1]*_t1551 + _t112*_t1567 + _t1521*_t1561 + _t1568 + _t411*_t602) + _hc3[2]*_t119*_t48*_t673 + _hc3[2]*_t154*_t48*_t634 - _t1509*_t1561 - _t1517*_t1533 - _t1534*_t622*_t665 - _t1535*_t669 - _t1536*_t625 - _t1538*_t622 - _t1539*_t667 - _t1539*_t668 - _t1562*_t623 - _t1565*_t623 - _t231*_t673 - _t347*_t655 - _t348*_t634 - _t477*_t656 - _t544*_t602 - _t545*_t603) + _t471*_t635 + _t636 + _t638 + _t675 + _t676;
  const double d3F_dnb2_dta = -_t1172*_t646 + _t1433*_t588 - _t1434*_t192 + _t1462 + _t417*(-_hc1[1]*_hc3[0]*_t1572 + 1.1739999999999999*_hc1[1]*_t1572 + 0.081527777777777782*_hc1[2]*_t11*_t16*_t185*_t28*_t30*_t464*_t6 + 1.1739999999999999*_hc1[2]*_t151*_t1571 + 0.081527777777777782*_hc1[3]*_t11*_t16*_t185*_t28*_t30*_t429*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t468*_t48*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t11*_t16*_t185*_t28*_t30*_t431*_t48*_t6 + _hc3[1]*_t48*(_hc2[1]*_t1572 + _t1244*_t190 + _t151*_t1529 + _t1530 + _t411*_t642) + _hc3[2]*_t154*_t48*(_t1451*_t410 + _t1454 + 0.2e1*_t644) - _t1184*_t1444 - _t1185*_t643 - _t1423*_t190 - _t1429*_t1451 - _t1431*_t1444 - _t1432*_t761 - _t1451*_t153*_t1573 - _t1570*_t788 - _t1571*_t544 - _t432*_t645 - _t466*_t578) + _t472*_t646 + 0.2e1*_t647 + 0.2e1*_t648;
  const double d3F_dnb2_dtb = -_t1172*_t674 + _t1433*_t637 - _t1434*_t199 + _t1522 + _t417*(-_hc1[1]*_hc3[0]*_t1582 + 1.1739999999999999*_hc1[1]*_t1582 - _hc1[2]*_t1485*_t664*_t669 + 1.1739999999999999*_hc1[2]*_t151*_t1574 + 0.081527777777777782*_hc1[2]*_t1583*_t185*_t20*_t24*_t28*_t30*_t6 + 0.081527777777777782*_hc1[3]*_t185*_t20*_t24*_t28*_t30*_t429*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t1585*_t185*_t20*_t24*_t28*_t30*_t48*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t185*_t20*_t24*_t28*_t30*_t431*_t48*_t6 + _hc3[1]*_t48*(_hc2[1]*_t1582 + _t151*_t1567 + _t1521*_t1583 + _t1568 + _t411*_t655) + _hc3[2]*_t154*_t48*(_t1485*_t671 + _t1487 + 0.2e1*_t670) - _t1184*_t621 - _t1185*_t656 - _t1423*_t198 - _t1485*_t1537*_t667 - _t1509*_t1583 - _t1570*_t793 - _t1574*_t544 - _t1584*_t623 - _t1585*_t623 - _t432*_t673) + _t472*_t674 + 0.2e1*_t675 + 0.2e1*_t676;
  const double d3F_dna_dgaa2 = _t1011*_t698 + _t1613 + _t1625 + _t1626 + _t417*(1.3044444444444445*_hc1[2]*_t161*_t28*_t29*_t30*_t475 + 0.36234567901234571*_hc1[3]*_t619*_t677*_t679*_t680*_t84 + _hc3[1]*_t48*(_t112*_t1603 + _t1604*_t475 + _t1610) + _hc3[2]*_t119*_t48*_t697 + 0.2e1*_hc3[2]*_t169*_t48*_t491 + _hc3[3]*_t119*_t48*_t686 - _t1306*_t1595 - _t1306*_t1596 - _t1586*_t1587 - _t1588*_t476 - _t1589*_t1593 - _t1594*_t625 - _t1599*_t491 - _t231*_t697 - _t686*_t881);
  const double d3F_dna_dgaa_dgab = _t1011*_t719 + _t1613 + _t1648 + _t1651 + _t417*(_t120*(_t112*_t1641 - _t1645 + _t475*_t509 - _t482*_t505) + _t1341*_t1586 + _t1352*_t491 + _t1407*_t688 + _t1410*_t169 + _t1411*_t1638 - _t1627*_t1629 - _t1627*_t1632 + _t1630*_t710 + _t1631*_t688 + _t1633*_t710 + _t1634*_t710 - _t1635*_t711 - _t1637*_t165 - _t1638*_t881 - _t1639*_t514 - _t231*_t718 - _t475*_t555 - _t476*_t711 + _t491*_t740 + _t508*_t718 + _t514*_t713);
  const double d3F_dna_dgaa_dgbb = _t1011*_t730 + _t1399*_t492 + _t1399*_t534 + _t1625 + _t1649*_t170 + _t1649*_t180 + _t1662 + _t417*(0.65222222222222226*_hc1[2]*_t161*_t28*_t29*_t30*_t526 + 0.65222222222222226*_hc1[2]*_t177*_t28*_t29*_t30*_t475 + 0.36234567901234571*_hc1[3]*_t112*_t161*_t177*_t679*_t680*_t84 + _hc3[1]*_t48*(_t112*_t1658 + _t1661 + _t475*_t529 + _t482*_t526) + _hc3[2]*_t119*_t48*_t729 + _hc3[2]*_t169*_t48*_t533 + _hc3[2]*_t179*_t48*_t491 + _hc3[3]*_t119*_t169*_t179*_t48 - _t1299*_t1652 - _t1363*_t1586 - _t1595*_t178 - _t1596*_t178 - _t1633*_t1653 - _t1634*_t1653 - _t1635*_t724 - _t1639*_t533 - _t165*_t1655 - _t1654*_t881 - _t1656*_t491 - _t231*_t729 - _t476*_t724 - _t527*_t688);
  const double d3F_dna_dgab2 = _t1011*_t736 + _t1611*_t1676 - _t1615 - _t1616 + _t1618 + _t1619 + _t1677 + _t417*(_t120*(_t112*_t1672 - _t1673*_t86 - _t1675) + _t1347*_t787 + _t1349*_t711 + _t1379*_t1665 - _t1629*_t1664 - 0.25e2 / 0.1296e4*_t1633 + _t1636*_t1669 + _t1663*_t237 - _t1666*_t619 - _t1667*_t477 + _t1668*_t624 + _t1670*_t514 + _t1671*_t514 - _t231*_t735 + _t508*_t735) + _t515*_t732;
  const double d3F_dna_dgab_dgbb = _t1011*_t742 + _t1651 + _t1686 + _t1689 + _t417*(_t120*(_t112*_t1682 - _t1685 - _t505*_t529 + _t509*_t526) + _t1341*_t1652 + _t1352*_t533 + _t1407*_t724 + _t1410*_t179 + _t1411*_t1680 - _t1629*_t1678 + _t1630*_t739 + _t1631*_t724 - _t1632*_t1678 + _t1633*_t739 + _t1634*_t739 - _t1637*_t178 - _t1656*_t514 - _t1679*_t346 - _t1680*_t881 + _t1681*_t514 - _t231*_t741 + _t508*_t741 - _t526*_t555 - _t527*_t711 + _t533*_t740);
  const double d3F_dna_dgbb2 = _t1011*_t749 + _t1625 + _t1686 + _t1700 + _t417*(1.3044444444444445*_hc1[2]*_t177*_t28*_t29*_t30*_t526 + 0.36234567901234571*_hc1[3]*_t619*_t679*_t680*_t744*_t84 + _hc3[1]*_t48*(_t112*_t1696 + _t1697*_t526 + _t1699) + _hc3[2]*_t119*_t48*_t748 + 0.2e1*_hc3[2]*_t179*_t48*_t533 + _hc3[3]*_t119*_t48*_t745 - _t1369*_t1655 - _t1593*_t1692 - _t1652*_t1690 - _t1691*_t527 - _t1693*_t625 - _t1694*_t346 - _t1695*_t533 - _t231*_t748 - _t745*_t881);
  const double d3F_dnb_dgaa2 = _t1626 + _t1706 + _t1711 + _t417*(1.3044444444444445*_hc1[2]*_t161*_t28*_t29*_t30*_t541 + 0.36234567901234571*_hc1[3]*_t664*_t677*_t679*_t680*_t84 + _hc3[1]*_t48*(_t151*_t1603 + _t1604*_t541 + _t1610) + _hc3[2]*_t154*_t48*_t697 + 0.2e1*_hc3[2]*_t169*_t48*_t549 + _hc3[3]*_t154*_t48*_t686 - _t1042*_t686 - _t1306*_t1703 - _t1306*_t1704 - _t1587*_t1701 - _t1588*_t542 - _t1589*_t1702 - _t1594*_t669 - _t1599*_t549 - _t348*_t697) + _t471*_t698;
  const double d3F_dnb_dgaa_dgab = _t1648 + _t1706 + _t1723 + _t417*(-_t1042*_t1638 + _t120*(_t151*_t1641 - _t1645 - _t482*_t554 + _t509*_t541) + _t1341*_t1701 + _t1342*_t1384 + _t1352*_t549 + _t1408*_t688 - _t1409*_t1720 - _t1627*_t1712 - _t1627*_t1716 + _t1638*_t1721 - _t1639*_t557 + _t1713*_t710 + _t1714*_t688 + _t1717*_t710 + _t1718*_t710 - _t1719*_t711 - _t348*_t718 - _t541*_t555 - _t542*_t711 + _t549*_t740 + _t556*_t718 + _t557*_t713) + _t471*_t719;
  const double d3F_dnb_dgaa_dgbb = _t1399*_t550 + _t1399*_t567 + _t1662 + _t170*_t1722 + _t1711 + _t1722*_t180 + _t417*(0.65222222222222226*_hc1[2]*_t161*_t28*_t29*_t30*_t562 + 0.65222222222222226*_hc1[2]*_t177*_t28*_t29*_t30*_t541 + 0.36234567901234571*_hc1[3]*_t151*_t161*_t177*_t679*_t680*_t84 + _hc3[1]*_t48*(_t151*_t1658 + _t1661 + _t482*_t562 + _t529*_t541) + _hc3[2]*_t154*_t48*_t729 + _hc3[2]*_t169*_t48*_t566 + _hc3[2]*_t179*_t48*_t549 + _hc3[3]*_t154*_t169*_t179*_t48 - _t1042*_t1654 - _t1299*_t1724 - _t1363*_t1701 - _t1417*_t1720 - _t1639*_t566 - _t1653*_t1717 - _t1653*_t1718 - _t1656*_t549 - _t1703*_t178 - _t1704*_t178 - _t1719*_t724 - _t348*_t729 - _t542*_t724 - _t563*_t688) + _t471*_t730;
  const double d3F_dnb_dgab2 = _t1676*_t1705 + _t1677 - _t1707 - _t1708 + _t1709 + _t1710 + _t417*(_t120*(_t151*_t1672 - _t1673*_t352 - _t1675) + _t1409*_t1669 + _t1439*_t787 + _t1440*_t711 + _t1663*_t433 - _t1664*_t1712 + _t1665*_t1715 - _t1666*_t664 - _t1667*_t545 + _t1668*_t668 + _t1670*_t557 + _t1671*_t557 - 0.25e2 / 0.1296e4*_t1717 - _t348*_t735 + _t556*_t735) + _t471*_t736 + _t558*_t732;
  const double d3F_dnb_dgab_dgbb = _t1689 + _t1723 + _t1726 + _t417*(-_t1042*_t1680 + _t120*(_t151*_t1682 - _t1685 + _t509*_t562 - _t529*_t554) + _t1341*_t1724 + _t1342*_t1417 + _t1352*_t566 - _t1382*_t1679 + _t1408*_t724 - _t1409*_t1725 - _t1656*_t557 - _t1678*_t1712 - _t1678*_t1716 + _t1680*_t1721 + _t1681*_t557 + _t1713*_t739 + _t1714*_t724 + _t1717*_t739 + _t1718*_t739 - _t348*_t741 - _t555*_t562 + _t556*_t741 - _t563*_t711 + _t566*_t740) + _t471*_t742;
  const double d3F_dnb_dgbb2 = _t1700 + _t1711 + _t1726 + _t417*(1.3044444444444445*_hc1[2]*_t177*_t28*_t29*_t30*_t562 + 0.36234567901234571*_hc1[3]*_t664*_t679*_t680*_t744*_t84 + _hc3[1]*_t48*(_t151*_t1696 + _t1697*_t562 + _t1699) + _hc3[2]*_t154*_t48*_t748 + 0.2e1*_hc3[2]*_t179*_t48*_t566 + _hc3[3]*_t154*_t48*_t745 - _t1042*_t745 - _t1382*_t1694 - _t1417*_t1727 - _t1690*_t1724 - _t1691*_t563 - _t1692*_t1702 - _t1693*_t669 - _t1695*_t566 - _t348*_t748) + _t471*_t749;
  const double d3F_dna_dgaa_dta = _t1011*_t768 + _t1742 + _t1743 + _t417*(0.081527777777777782*_hc1[2]*_t11*_t16*_t185*_t28*_t30*_t475*_t6 + 0.65222222222222226*_hc1[2]*_t161*_t28*_t29*_t30*_t575 + 0.090586419753086428*_hc1[3]*_t11*_t112*_t16*_t161*_t6*_t680*_t752*_t84 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t491*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t11*_t119*_t16*_t169*_t185*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_t112*_t1735 + _t1312*_t190 + _t1740 + _t482*_t575) + _hc3[2]*_t119*_t48*_t767 + _hc3[2]*_t169*_t48*_t585 - _t1444*_t1586 - _t1526*_t169 - _t1595*_t190 - _t1596*_t190 - _t1639*_t585 - _t1728*_t575 - _t1729*_t759 - _t1730*_t710 - _t1731*_t710 - _t1732*_t759 - _t231*_t767 - _t479*_t578 - _t491*_t578 - _t576*_t688);
  const double d3F_dna_dgaa_dtb = _t1011*_t779 + _t1768 + _t1769 + _t417*(0.65222222222222226*_hc1[2]*_t161*_t28*_t29*_t30*_t602 + 0.081527777777777782*_hc1[2]*_t1744*_t185*_t20*_t24*_t28*_t30*_t6 + 0.090586419753086428*_hc1[3]*_t161*_t20*_t24*_t6*_t619*_t680*_t752*_t84 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t1758*_t185*_t20*_t24*_t28*_t30*_t48*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t169*_t185*_t20*_t24*_t28*_t30*_t48*_t6*_t624 + _hc3[1]*_t48*(_t112*_t1761 + _t1521*_t1744 + _t1766 + _t482*_t602) + _hc3[2]*_t119*_t48*_t778 + _hc3[2]*_t169*_t48*_t634 - _t1509*_t1744 - _t1535*_t688 - _t1539*_t169 - _t1639*_t634 - _t1728*_t602 - _t1745*_t623 - _t1747*_t774 - _t1748*_t1749 - _t1750*_t710 - _t1751*_t774 - _t1753*_t622 - _t1758*_t623 - _t231*_t778 - _t603*_t688);
  const double d3F_dna_dgab_dta = _t1011*_t790 + _t1611*_t192 + _t1786 + _t417*(_t118*_t1778 + _t120*(_t112*_t1782 - _t1770*_t1783 - _t1785 + _t509*_t575) + _t1352*_t585 - _t1379*_t1775 + _t1385*_t1779 + _t1411*_t174*_t788 - _t1526*_t174 - _t1637*_t190 + _t1729*_t786 - _t1770*_t1771 + _t1772*_t1773 + _t1772*_t760*_t782 + _t1774*_t575 + _t1777*_t477 - _t1780*_t711 + _t1781*_t514 - _t231*_t789 + _t508*_t789 - _t514*_t578 - _t555*_t575 - _t576*_t711 + _t585*_t740) + _t520*_t586;
  const double d3F_dna_dgab_dtb = _t1011*_t795 + _t1611*_t199 + _t1807 + _t417*(_t120*(_t112*_t1803 - _t1788*_t1804 - _t1806 + _t509*_t602) + _t1346*_t174*_t624*_t793 + _t1352*_t634 + _t1486*_t1797 - _t1535*_t711 - _t1539*_t174 - _t174*_t1799 - _t1746*_t1793 + _t1746*_t1794 + _t1774*_t602 - _t1787*_t1789 + _t1788*_t1792 + _t1789*_t1790 + _t1795*_t625 + _t1796*_t622 + _t1801*_t1802 - _t1801*_t623 - _t231*_t794 + _t508*_t794 - _t555*_t602 - _t603*_t711 + _t634*_t740) + _t520*_t635;
  const double d3F_dna_dgbb_dta = _t1011*_t801 + _t1742 + _t1812 + _t417*(0.081527777777777782*_hc1[2]*_t11*_t16*_t185*_t28*_t30*_t526*_t6 + 0.65222222222222226*_hc1[2]*_t177*_t28*_t29*_t30*_t575 + 0.090586419753086428*_hc1[3]*_t11*_t112*_t16*_t177*_t6*_t680*_t752*_t84 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t533*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t11*_t119*_t16*_t179*_t185*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_t112*_t1809 + _t1371*_t190 + _t1811 + _t529*_t575) + _hc3[2]*_t119*_t48*_t800 + _hc3[2]*_t179*_t48*_t585 - _t1444*_t1652 - _t1526*_t179 - _t1655*_t190 - _t1656*_t585 - _t1729*_t799 - _t1730*_t739 - _t1731*_t739 - _t1732*_t799 - _t1780*_t724 - _t1808*_t575 - _t231*_t800 - _t528*_t578 - _t533*_t578 - _t576*_t724);
  const double d3F_dna_dgbb_dtb = _t1011*_t805 + _t1768 + _t1822 + _t417*(0.65222222222222226*_hc1[2]*_t177*_t28*_t29*_t30*_t602 + 0.081527777777777782*_hc1[2]*_t1814*_t185*_t20*_t24*_t28*_t30*_t6 + 0.090586419753086428*_hc1[3]*_t177*_t20*_t24*_t6*_t619*_t680*_t752*_t84 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t1818*_t185*_t20*_t24*_t28*_t30*_t48*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t179*_t185*_t20*_t24*_t28*_t30*_t48*_t6*_t624 + _hc3[1]*_t48*(_t112*_t1819 + _t1521*_t1814 + _t1821 + _t529*_t602) + _hc3[2]*_t119*_t48*_t804 + _hc3[2]*_t179*_t48*_t634 - _t1509*_t1814 - _t1535*_t724 - _t1539*_t179 - _t1656*_t634 - _t1747*_t803 - _t1749*_t1816 - _t1750*_t739 - _t1751*_t803 - _t179*_t1799 - _t1808*_t602 - _t1815*_t623 - _t1818*_t623 - _t231*_t804 - _t603*_t724);
  const double d3F_dnb_dgaa_dta = _t1743 + _t1828 + _t417*(0.081527777777777782*_hc1[2]*_t11*_t16*_t185*_t28*_t30*_t541*_t6 + 0.65222222222222226*_hc1[2]*_t161*_t28*_t29*_t30*_t642 + 0.090586419753086428*_hc1[3]*_t11*_t151*_t16*_t161*_t6*_t680*_t752*_t84 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t549*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t11*_t154*_t16*_t169*_t185*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_t1391*_t190 + _t151*_t1735 + _t1740 + _t482*_t642) + _hc3[2]*_t154*_t48*_t767 + _hc3[2]*_t169*_t48*_t645 - _t1444*_t1701 - _t1639*_t645 - _t169*_t1827 - _t1703*_t190 - _t1704*_t190 - _t1728*_t642 - _t1748*_t1824 - _t1823*_t759 - _t1825*_t710 - _t1826*_t759 - _t348*_t767 - _t547*_t578 - _t549*_t578 - _t643*_t688) + _t471*_t768;
  const double d3F_dnb_dgaa_dtb = _t1769 + _t1835 + _t417*(0.65222222222222226*_hc1[2]*_t161*_t28*_t29*_t30*_t655 + 0.081527777777777782*_hc1[2]*_t1829*_t185*_t20*_t24*_t28*_t30*_t6 + 0.090586419753086428*_hc1[3]*_t161*_t20*_t24*_t6*_t664*_t680*_t752*_t84 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t1834*_t185*_t20*_t24*_t28*_t30*_t48*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t169*_t185*_t20*_t24*_t28*_t30*_t48*_t6*_t668 + _hc3[1]*_t48*(_t151*_t1761 + _t1521*_t1829 + _t1766 + _t482*_t655) + _hc3[2]*_t154*_t48*_t778 + _hc3[2]*_t169*_t48*_t673 - _t1509*_t1829 - _t1533*_t774 - _t1536*_t688 - _t1538*_t169 - _t1639*_t673 - _t1728*_t655 - _t1748*_t1831 - _t1753*_t667 - _t1830*_t623 - _t1832*_t710 - _t1833*_t774 - _t1834*_t623 - _t348*_t778 - _t656*_t688) + _t471*_t779;
  const double d3F_dnb_dgab_dta = _t1705*_t192 + _t1786 + _t417*(_t120*(_t151*_t1782 - _t1783*_t1836 - _t1785 + _t509*_t642) + _t1352*_t645 - _t1409*_t1525 - _t1523*_t711 + _t153*_t1778 + _t1573*_t1779 - _t1715*_t1775 + _t1721*_t174*_t788 - _t174*_t1827 - _t1771*_t1836 + _t1773*_t182*_t1836 + _t1774*_t642 + _t1776*_t1836*_t760 + _t1777*_t545 + _t1781*_t557 + _t1823*_t786 - _t348*_t789 - _t555*_t642 + _t556*_t789 - _t557*_t578 - _t643*_t711 + _t645*_t740) + _t471*_t790 + _t520*_t646;
  const double d3F_dnb_dgab_dtb = _t1705*_t199 + _t1807 + _t417*(_t120*(_t151*_t1803 - _t1804*_t1837 - _t1806 + _t509*_t655) + _t1346*_t174*_t668*_t793 + _t1352*_t673 - _t1532*_t1793 + _t1532*_t1794 - _t1536*_t711 + _t1537*_t1797 - _t1538*_t174 - _t174*_t1839 + _t1774*_t655 - _t1787*_t1838 + _t1790*_t1838 + _t1792*_t1837 + _t1795*_t669 + _t1796*_t667 + _t1802*_t1840 - _t1840*_t623 - _t348*_t794 - _t555*_t655 + _t556*_t794 - _t656*_t711 + _t673*_t740) + _t471*_t795 + _t520*_t674;
  const double d3F_dnb_dgbb_dta = _t1812 + _t1828 + _t417*(0.081527777777777782*_hc1[2]*_t11*_t16*_t185*_t28*_t30*_t562*_t6 + 0.65222222222222226*_hc1[2]*_t177*_t28*_t29*_t30*_t642 + 0.090586419753086428*_hc1[3]*_t11*_t151*_t16*_t177*_t6*_t680*_t752*_t84 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t566*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t11*_t154*_t16*_t179*_t185*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_t1419*_t190 + _t151*_t1809 + _t1811 + _t529*_t642) + _hc3[2]*_t154*_t48*_t800 + _hc3[2]*_t179*_t48*_t645 - _t1417*_t1525 - _t1444*_t1724 - _t1523*_t724 - _t1656*_t645 - _t179*_t1827 - _t1808*_t642 - _t1816*_t1824 - _t1823*_t799 - _t1825*_t739 - _t1826*_t799 - _t348*_t800 - _t564*_t578 - _t566*_t578 - _t643*_t724) + _t471*_t801;
  const double d3F_dnb_dgbb_dtb = _t1822 + _t1835 + _t417*(0.65222222222222226*_hc1[2]*_t177*_t28*_t29*_t30*_t655 + 0.081527777777777782*_hc1[2]*_t1841*_t185*_t20*_t24*_t28*_t30*_t6 + 0.090586419753086428*_hc1[3]*_t177*_t20*_t24*_t6*_t664*_t680*_t752*_t84 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t1843*_t185*_t20*_t24*_t28*_t30*_t48*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t179*_t185*_t20*_t24*_t28*_t30*_t48*_t6*_t668 + _hc3[1]*_t48*(_t151*_t1819 + _t1521*_t1841 + _t1821 + _t529*_t655) + _hc3[2]*_t154*_t48*_t804 + _hc3[2]*_t179*_t48*_t673 - _t1509*_t1841 - _t1533*_t803 - _t1536*_t724 - _t1538*_t179 - _t1656*_t673 - _t179*_t1839 - _t1808*_t655 - _t1816*_t1831 - _t1832*_t739 - _t1833*_t803 - _t1842*_t623 - _t1843*_t623 - _t348*_t804 - _t656*_t724) + _t471*_t805;
  const double d3F_dna_dta2 = _t1011*_t825 + _t1857 + _t417*(0.16305555555555556*_hc1[2]*_t11*_t16*_t185*_t28*_t30*_t575*_t6 + 0.011323302469135803*_hc1[3]*_t112*_t680*_t807*_t808*_t809*_t812*_t84 + (0.5e1 / 0.36e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t585*_t6 + (0.25e2 / 0.2592e4)*_hc2[2]*_hc3[2]*_t119*_t48*_t680*_t807*_t808*_t809*_t812*_t84 + _hc3[1]*_t48*(_t1009*_t821 + _t1451*_t1461 + _t1856) + (0.25e2 / 0.2592e4)*_hc3[3]*_t119*_t48*_t680*_t807*_t808*_t809*_t812*_t823*_t84 - _t118*_t1848 - _t1385*_t1852 - _t1729*_t821 - _t1844*_t575 - _t1845*_t584 - _t1845*_t585 - _t1846*_t315 - _t1849*_t881 - _t1850*_t477);
  const double d3F_dna_dta_dtb = _t1011*_t835 + _t1872 + _t417*(0.081527777777777782*_hc1[2]*_t11*_t16*_t185*_t28*_t30*_t6*_t602 + 0.081527777777777782*_hc1[2]*_t185*_t1859*_t20*_t24*_t28*_t30*_t6 + 0.011323302469135803*_hc1[3]*_t11*_t16*_t20*_t24*_t619*_t680*_t807*_t812*_t84 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t6*_t634 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t185*_t1868*_t20*_t24*_t28*_t30*_t48*_t6 + (0.25e2 / 0.2592e4)*_hc2[2]*_hc3[2]*_t11*_t16*_t20*_t24*_t48*_t624*_t680*_t807*_t812*_t84 + _hc3[1]*_t48*(_t1520*_t190 + _t1521*_t1859 + _t1870 + _t1871*_t619) + (0.25e2 / 0.2592e4)*_hc3[3]*_t11*_t16*_t20*_t24*_t48*_t624*_t680*_t807*_t812*_t823*_t84 - _t1486*_t1866 - _t1509*_t1859 - _t1747*_t834 - _t1858*_t602 - _t1860*_t623 - _t1861*_t632 - _t1862*_t622 - _t1864*_t619 - _t1865*_t625 - _t1868*_t623 - _t578*_t627 - _t578*_t634);
  const double d3F_dna_dtb2 = _t1011*_t844 + _t1889 + _t417*(0.16305555555555556*_hc1[2]*_t185*_t1874*_t20*_t24*_t28*_t30*_t6 + 0.011323302469135803*_hc1[3]*_t619*_t680*_t807*_t812*_t837*_t838*_t84 + (0.5e1 / 0.36e2)*_hc2[1]*_hc3[2]*_t185*_t1884*_t20*_t24*_t28*_t30*_t48*_t6 + (0.25e2 / 0.2592e4)*_hc2[2]*_hc3[2]*_t48*_t624*_t680*_t807*_t812*_t837*_t838*_t84 + _hc3[1]*_t48*(_t1874*_t1887 + _t1886 + _t1888*_t619) + (0.25e2 / 0.2592e4)*_hc3[3]*_t48*_t624*_t680*_t807*_t812*_t823*_t837*_t838*_t84 - _t1486*_t1883 - _t1746*_t1878 - _t1874*_t1875 - _t1876*_t1877 - _t1877*_t1884 - _t1879*_t632 - _t1880*_t622 - _t1881*_t619 - _t1882*_t625);
  const double d3F_dnb_dta2 = _t1857 + _t417*(0.16305555555555556*_hc1[2]*_t11*_t16*_t185*_t28*_t30*_t6*_t642 + 0.011323302469135803*_hc1[3]*_t151*_t680*_t807*_t808*_t809*_t812*_t84 + (0.5e1 / 0.36e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t6*_t645 + (0.25e2 / 0.2592e4)*_hc2[2]*_hc3[2]*_t154*_t48*_t680*_t807*_t808*_t809*_t812*_t84 + _hc3[1]*_t48*(_t1159*_t821 + _t1451*_t1528 + _t1856) + (0.25e2 / 0.2592e4)*_hc3[3]*_t154*_t48*_t680*_t807*_t808*_t809*_t812*_t823*_t84 - _t1042*_t1849 - _t153*_t1848 - _t1573*_t1852 - _t1823*_t821 - _t1844*_t642 - _t1845*_t644 - _t1845*_t645 - _t1846*_t410 - _t1850*_t545) + _t471*_t825;
  const double d3F_dnb_dta_dtb = _t1872 + _t417*(0.081527777777777782*_hc1[2]*_t11*_t16*_t185*_t28*_t30*_t6*_t655 + 0.081527777777777782*_hc1[2]*_t185*_t1890*_t20*_t24*_t28*_t30*_t6 + 0.011323302469135803*_hc1[3]*_t11*_t16*_t20*_t24*_t664*_t680*_t807*_t812*_t84 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t6*_t673 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t185*_t1892*_t20*_t24*_t28*_t30*_t48*_t6 + (0.25e2 / 0.2592e4)*_hc2[2]*_hc3[2]*_t11*_t16*_t20*_t24*_t48*_t668*_t680*_t807*_t812*_t84 + _hc3[1]*_t48*(_t1521*_t1890 + _t1566*_t190 + _t1870 + _t1871*_t664) + (0.25e2 / 0.2592e4)*_hc3[3]*_t11*_t16*_t20*_t24*_t48*_t668*_t680*_t807*_t812*_t823*_t84 - _t1509*_t1890 - _t1533*_t834 - _t1537*_t1866 - _t1858*_t655 - _t1861*_t671 - _t1862*_t667 - _t1864*_t664 - _t1865*_t669 - _t1891*_t623 - _t1892*_t623 - _t578*_t670 - _t578*_t673) + _t471*_t835;
  const double d3F_dnb_dtb2 = _t1889 + _t417*(0.16305555555555556*_hc1[2]*_t185*_t1893*_t20*_t24*_t28*_t30*_t6 + 0.011323302469135803*_hc1[3]*_t664*_t680*_t807*_t812*_t837*_t838*_t84 + (0.5e1 / 0.36e2)*_hc2[1]*_hc3[2]*_t185*_t1895*_t20*_t24*_t28*_t30*_t48*_t6 + (0.25e2 / 0.2592e4)*_hc2[2]*_hc3[2]*_t48*_t668*_t680*_t807*_t812*_t837*_t838*_t84 + _hc3[1]*_t48*(_t1886 + _t1887*_t1893 + _t1888*_t664) + (0.25e2 / 0.2592e4)*_hc3[3]*_t48*_t668*_t680*_t807*_t812*_t823*_t837*_t838*_t84 - _t1532*_t1878 - _t1537*_t1883 - _t1875*_t1893 - _t1877*_t1894 - _t1877*_t1895 - _t1879*_t671 - _t1880*_t667 - _t1881*_t664 - _t1882*_t669) + _t471*_t844;
  const double d3F_dgaa3 = -0.3e1 / 0.4e1*_t1912 + (0.3e1 / 0.2e1)*_t1913 + (0.3e1 / 0.4e1)*_t1914 + _t1918 + _t417*(_t120*(_t1602*_t1607 + _t1603*_t165 + _t1909 + _t1911) + _t1346*(_t169 * _t169 * _t169) - 0.5e1 / 0.3e1*_t161*_t1903*_t32 - _t161*_t1905*_t697 + _t1896*_t1900 - _t1896*_t1902 - 0.25e2 / 0.27e2*_t1904*_t677 + _t697*_t713 + _t713*(_t1306*_t482 + _t690 + _t716));
  const double d3F_dgaa2_dgab = _t1913 + _t1929 + _t1930 + _t1934 + _t417*(_t120*(_t1602*_t1643 + _t1641*_t165 + _t1911 + _t1928) + _t1342*_t686 + _t1346*_t174*_t686 + _t1352*_t697 - _t1589*_t1921 - _t1599*_t718 - _t1638*_t1923 - _t1919*_t677 + _t1920*_t677 + _t1922*_t689 + _t697*_t740 + _t713*(_t1306*_t509 + _t1924));
  const double d3F_dgaa2_dgbb = _t1399*_t698 - 0.1e1 / 0.4e1*_t1938 + (0.1e1 / 0.4e1)*_t1939 + _t1941 + _t1942 + _t417*(1.2078189300411526*_hc1[3]*_t177*_t1897*_t236*_t677 + _hc3[1]*_t48*(_t1602*_t1660 + _t165*_t1658 + _t1909 - 0.1e1 / 0.4e1*_t1910 - 0.1e1 / 0.4e1*_t1937) + _hc3[2]*_t169*_t48*(_t1306*_t529 + _t1936) + _hc3[2]*_t179*_t48*_t697 + _hc3[3]*_t179*_t48*_t686 - _t1594*_t724 - _t1599*_t729 - _t1654*_t1923 - _t1656*_t697 - _t177*_t1902*_t677 - _t178*_t1903 - _t1904*_t1935);
  const double d3F_dgaa_dgab2 = 0.2e1*_t1929 + _t1930 + _t1947 + _t417*(_t120*(_t165*_t1672 + (0.3e1 / 0.2e1)*_t1925 - _t1927 + (0.1e1 / 0.2e1)*_t1946) + _t161*_t1943 - _t161*_t1944 + _t161*_t1945 + _t1638*_t1669 - _t1639*_t735 - _t165*_t1666 - _t1667*_t688 + _t1668*_t169 + _t1670*_t718 + _t1671*_t718 + _t713*_t735);
  const double d3F_dgaa_dgab_dgbb = _t1399*_t719 + _t1399*_t742 + _t1934 + _t1940 + _t1942 + _t1950 + _t417*(_t120*(_t165*_t1682 + (0.1e1 / 0.2e1)*_t166*_t1683 + _t1928 + _t1949) + _t1342*_t1654 + _t1346*_t1638*_t179 + _t1352*_t729 - _t1638*_t1725 - _t1639*_t741 - _t1653*_t1921 - _t1656*_t718 - _t1680*_t1720 + _t1681*_t718 + _t1904*_t739 - _t1919*_t723 + _t1920*_t723 + _t1948*_t710 + _t713*_t741 + _t729*_t740);
  const double d3F_dgaa_dgbb2 = _t1399*_t749 - 0.1e1 / 0.4e1*_t1912 + (0.1e1 / 0.4e1)*_t1914 + _t1941 + _t1950 + _t417*(1.2078189300411526*_hc1[3]*_t161*_t1897*_t236*_t744 + _hc3[1]*_t48*(_t165*_t1696 + _t1953) + _hc3[2]*_t169*_t48*_t748 + 0.2e1*_hc3[2]*_t179*_t48*_t729 + _hc3[3]*_t169*_t48*_t745 - _t161*_t1902*_t744 - _t1639*_t748 - _t165*_t1951 - _t1654*_t1727 - _t1693*_t688 - _t1695*_t729 - _t1935*_t1948);
  const double d3F_dgab3 = -0.3e1*_t1915 + _t1916 - 0.3e1*_t1931 + 0.3e1*_t1932 + 0.3e1*_t1933 + _t417*(_t120*(-_t1672*_t173 + 0.3e1*_t1925 - 0.2e1*_t1927 + _t1946) + _t1346*(_t174 * _t174 * _t174) + (0.5e1 / 0.12e2)*_t1597*_t735 + (0.5e1 / 0.12e2)*_t1666*_t32 - 0.018872170781893009*_t1899 - 0.25e2 / 0.432e3*_t1921 + _t1954 + _t735*_t740 + _t740*(-_t1348*_t509 + 0.2e1*_t157*_t36*_t512 - 0.2e1*_t694)) + 0.3e1*_t520*_t736;
  const double d3F_dgab2_dgbb = _t1947 + 0.2e1*_t1955 + _t1956 + _t417*(_t120*((0.3e1 / 0.2e1)*_hc2[4]*_t1906*_t36 + _t157*_t1683*_t36 - _t1682*_t173 - 0.1e1 / 0.2e1*_t1927 - _t1937) - _t1656*_t735 - _t1666*_t178 - _t1667*_t724 + _t1668*_t179 + _t1669*_t1680 + _t1670*_t741 + _t1681*_t735 + _t177*_t1943 - _t177*_t1944 + _t177*_t1945 + _t740*(-_t1348*_t529 + 0.2e1*_t157*_t36*_t531 - _t694));
  const double d3F_dgab_dgbb2 = _t1934 + _t1955 + _t1956 + _t1957 + _t417*(_t120*(-_t1696*_t173 + _t1926 - _t1937 + _t1952) + _t1342*_t745 + _t1346*_t174*_t745 + _t1352*_t748 - _t1680*_t1727 + 0.2e1*_t1681*_t741 - _t1692*_t1921 - _t1695*_t741 - _t1919*_t744 + _t1920*_t744 + _t1922*_t746 + _t740*_t748);
  const double d3F_dgbb3 = _t1918 - 0.3e1 / 0.4e1*_t1938 + (0.3e1 / 0.4e1)*_t1939 + (0.3e1 / 0.2e1)*_t1957 + _t417*(_t120*(_t1696*_t178 + _t1953) + _t1346*(_t179 * _t179 * _t179) + _t1681*_t748 + _t1681*(_t1369*_t529 + _t1936) - _t177*_t1905*_t748 - 0.5e1 / 0.3e1*_t177*_t1951*_t32 + _t1900*_t1958 - _t1902*_t1958 - 0.25e2 / 0.27e2*_t1948*_t744);
  const double d3F_dgaa2_dta = _t1977 + _t1980 + _t417*(0.15097736625514407*_hc1[3]*_t11*_t16*_t1897*_t236*_t6*_t677*_t9 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t6*_t697 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t11*_t16*_t185*_t28*_t30*_t48*_t6*_t686 + _hc3[1]*_t48*(_t1602*_t1737 + _t165*_t1735 + _t1976) + _hc3[2]*_t169*_t48*(_t1970*_t766 + _t1973) - _t1599*_t767 - _t190*_t1903 - _t1959*_t1966 - _t1961*_t1962 - _t1967*_t756 - _t1968*_t1971 - _t578*_t697);
  const double d3F_dgaa2_dtb = _t1989 + _t1992 + _t417*(0.15097736625514407*_hc1[3]*_t1897*_t20*_t236*_t24*_t6*_t677*_t9 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t185*_t1987*_t20*_t24*_t28*_t30*_t48*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t185*_t20*_t24*_t28*_t30*_t48*_t6*_t686 + _hc3[1]*_t48*(_t1602*_t1763 + _t165*_t1761 + _t1988) + _hc3[2]*_t169*_t48*(_t1970*_t777 + _t1984) - _t1599*_t778 - _t1903*_t198 - _t1962*_t1982 - _t1966*_t1981 - _t1967*_t773 - _t1971*_t1983 - _t1987*_t623);
  const double d3F_dgaa_dgab_dta = _t1977 + _t2004 + _t417*(_t120*(_t165*_t1782 + (0.1e1 / 0.2e1)*_t166*_t1784 - _t2003) + _t1352*_t767 - _t1525*_t1638 - _t1639*_t789 + _t1752*_t1779 + _t1777*_t688 + _t1781*_t718 + _t1959*_t1997 + _t1961*_t1996 - _t1994*_t1995 - _t1998*_t756 - _t2000*_t759 + _t2001*_t788 - _t578*_t718 + _t713*_t789 + _t740*_t767);
  const double d3F_dgaa_dgab_dtb = _t1989 + _t2008 + _t417*(_t120*(_t165*_t1803 + (0.1e1 / 0.2e1)*_t166*_t1805 - _t2007) + _t1352*_t778 - _t1638*_t1798 - _t1639*_t794 + _t1752*_t1797 + _t1795*_t688 + _t1802*_t2006 + _t1981*_t1997 + _t1982*_t1996 - _t1995*_t2005 - _t1998*_t773 - _t2000*_t774 + _t2001*_t793 - _t2006*_t623 + _t713*_t794 + _t740*_t778);
  const double d3F_dgaa_dgbb_dta = _t1399*_t768 + _t1399*_t801 + _t1980 + _t417*(0.15097736625514407*_hc1[3]*_t11*_t16*_t161*_t177*_t1897*_t236*_t6*_t9 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t6*_t729 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t11*_t16*_t169*_t179*_t185*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_t165*_t1809 + _t2016) + _hc3[2]*_t169*_t48*_t800 + _hc3[2]*_t179*_t48*_t767 - _t1525*_t1654 - _t1639*_t800 - _t1656*_t767 - _t1959*_t2010 - _t1961*_t2009 - _t2011*_t756 - _t2012*_t756 - _t2014*_t759 - _t2015*_t799 - _t578*_t729);
  const double d3F_dgaa_dgbb_dtb = _t1399*_t779 + _t1399*_t805 + _t1992 + _t417*(0.15097736625514407*_hc1[3]*_t161*_t177*_t1897*_t20*_t236*_t24*_t6*_t9 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t185*_t20*_t2018*_t24*_t28*_t30*_t48*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t169*_t179*_t185*_t20*_t24*_t28*_t30*_t48*_t6 + _hc3[1]*_t48*(_t165*_t1819 + _t2019) + _hc3[2]*_t169*_t48*_t804 + _hc3[2]*_t179*_t48*_t778 - _t1639*_t804 - _t1654*_t1798 - _t1656*_t778 - _t1981*_t2010 - _t1982*_t2009 - _t2011*_t773 - _t2012*_t773 - _t2014*_t774 - _t2015*_t803 - _t2018*_t623);
  const double d3F_dgab2_dta = -_t1978 + _t1979 + _t417*(_t120*(_t157*_t1784*_t36 - _t173*_t1782 - _t2027*_t580) - _t1666*_t190 + _t1668*_t788 + _t1670*_t789 + _t1781*_t735 + _t1959*_t2020 - _t1959*_t2021 - _t1959*_t2023 + _t1968*_t2026 + _t2024*_t756 - _t578*_t735 + _t740*((0.5e1 / 0.36e2)*_hc2[5]*_t11*_t157*_t16*_t185*_t28*_t30*_t35 - _t2025*_t766)) + _t732*_t790;
  const double d3F_dgab2_dtb = -_t1990 + _t1991 + _t417*(_t120*(_t157*_t1805*_t36 - _t173*_t1803 - _t2027*_t775) - _t1666*_t198 + _t1668*_t793 + _t1670*_t794 + _t1802*_t2029 + _t1981*_t2020 - _t1981*_t2021 - _t1981*_t2023 + _t1983*_t2026 + _t2024*_t773 - _t2029*_t623 + _t740*((0.5e1 / 0.36e2)*_hc2[5]*_t157*_t185*_t20*_t24*_t28*_t30*_t35 - _t2025*_t777)) + _t732*_t795;
  const double d3F_dgab_dgbb_dta = _t2004 + _t2030 + _t417*(_t120*(_t157*_t1810*_t36 - _t173*_t1809 - _t2003) + _t1352*_t800 - _t1525*_t1680 - _t1656*_t789 + _t1681*_t789 + _t1777*_t724 + _t1779*_t2013 + _t1781*_t741 + _t1959*_t2033 + _t1961*_t2032 - _t1994*_t2031 - _t2000*_t799 - _t2034*_t756 + _t2035*_t788 - _t578*_t741 + _t740*_t800);
  const double d3F_dgab_dgbb_dtb = _t2008 + _t2036 + _t417*(_t120*(_t157*_t1820*_t36 - _t173*_t1819 - _t2007) + _t1352*_t804 - _t1656*_t794 - _t1680*_t1798 + _t1681*_t794 + _t1795*_t724 + _t1797*_t2013 + _t1802*_t2037 + _t1981*_t2033 + _t1982*_t2032 - _t2000*_t803 - _t2005*_t2031 - _t2034*_t773 + _t2035*_t793 - _t2037*_t623 + _t740*_t804);
  const double d3F_dgbb2_dta = _t1980 + _t2030 + _t417*(0.15097736625514407*_hc1[3]*_t11*_t16*_t1897*_t236*_t6*_t744*_t9 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t6*_t748 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t11*_t16*_t185*_t28*_t30*_t48*_t6*_t745 + _hc3[1]*_t48*(_t178*_t1809 + _t2016) + _hc3[2]*_t179*_t48*(_t1973 + _t2041*_t766) - _t1695*_t800 - _t190*_t1951 - _t1959*_t2039 - _t1961*_t2038 - _t1968*_t2042 - _t2040*_t756 - _t578*_t748);
  const double d3F_dgbb2_dtb = _t1992 + _t2036 + _t417*(0.15097736625514407*_hc1[3]*_t1897*_t20*_t236*_t24*_t6*_t744*_t9 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t185*_t20*_t2043*_t24*_t28*_t30*_t48*_t6 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[3]*_t185*_t20*_t24*_t28*_t30*_t48*_t6*_t745 + _hc3[1]*_t48*(_t178*_t1819 + _t2019) + _hc3[2]*_t179*_t48*(_t1984 + _t2041*_t777) - _t1695*_t804 - _t1951*_t198 - _t1981*_t2039 - _t1982*_t2038 - _t1983*_t2042 - _t2040*_t773 - _t2043*_t623);
  const double d3F_dgaa_dta2 = _t2044 + _t417*(0.018872170781893009*_hc1[3]*_t161*_t1897*_t2045*_t236*_t807*_t808*_t809 + (0.5e1 / 0.36e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t6*_t767 + (0.25e2 / 0.2592e4)*_hc2[2]*_hc3[2]*_t169*_t48*_t680*_t807*_t808*_t809*_t812*_t84 + _hc3[1]*_t48*(_t2047*_t2054 + _t2053) + (0.25e2 / 0.2592e4)*_hc3[3]*_t169*_t48*_t680*_t807*_t808*_t809*_t812*_t823*_t84 - _t1752*_t1852 - _t1845*_t767 - _t1850*_t688 - _t1863*_t2050 - _t1954*_t2047 - _t2047*_t2051 - _t2048*_t2050);
  const double d3F_dgaa_dta_dtb = _t2055 + _t417*(0.018872170781893009*_hc1[3]*_t11*_t16*_t161*_t1897*_t20*_t2045*_t236*_t24*_t807 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t6*_t778 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t185*_t20*_t24*_t28*_t30*_t48*_t6*_t767 + (0.25e2 / 0.2592e4)*_hc2[2]*_hc3[2]*_t11*_t16*_t169*_t20*_t24*_t48*_t680*_t807*_t812*_t84 + _hc3[1]*_t48*(_t2054*_t2057 + _t2063) + (0.25e2 / 0.2592e4)*_hc3[3]*_t11*_t16*_t169*_t20*_t24*_t48*_t680*_t807*_t812*_t823*_t84 - _t161*_t2060 - _t1752*_t1866 - _t1865*_t688 - _t1954*_t2057 - _t1996*_t2061 - _t2057*_t2062 - _t578*_t778 - _t623*_t767);
  const double d3F_dgaa_dtb2 = _t2064 + _t417*(0.018872170781893009*_hc1[3]*_t161*_t1897*_t2045*_t236*_t807*_t837*_t838 + (0.5e1 / 0.36e2)*_hc2[1]*_hc3[2]*_t185*_t20*_t24*_t28*_t30*_t48*_t6*_t778 + (0.25e2 / 0.2592e4)*_hc2[2]*_hc3[2]*_t169*_t48*_t680*_t807*_t812*_t837*_t838*_t84 + _hc3[1]*_t48*(_t2054*_t2066 + _t2068) + (0.25e2 / 0.2592e4)*_hc3[3]*_t169*_t48*_t680*_t807*_t812*_t823*_t837*_t838*_t84 - _t1752*_t1883 - _t1863*_t2067 - _t1877*_t778 - _t1882*_t688 - _t1954*_t2066 - _t2048*_t2067 - _t2051*_t2066);
  const double d3F_dgab_dta2 = _t417*(_hc2[2]*_t740*_t821 + _t120*((0.25e2 / 0.2592e4)*_hc2[6]*_t157*_t680*_t808*_t809*_t812*_t84*_t851 - _t2046*_t2073) + _t1346*_t174*_t1849 + _t1451*_t2074*_t789 - _t1845*_t789 - _t1850*_t711 - _t1852*_t1999 + _t1863*_t2072 + _t2022*_t2046 - _t2046*_t2069 + _t2046*_t2070 + _t2048*_t2072) + _t520*_t825;
  const double d3F_dgab_dta_dtb = _t417*(_t120*((0.25e2 / 0.2592e4)*_hc2[6]*_t11*_t157*_t16*_t20*_t24*_t680*_t812*_t84*_t851 - _t2056*_t2073) + _t174*_t2075*_t834 + _t1781*_t794 + _t1802*_t789 + _t1863*_t2056*_t2071 - _t1865*_t711 - _t1866*_t1999 + _t2022*_t2056 - _t2056*_t2069 + _t2056*_t2070 + _t2059*_t2071 - _t578*_t794 - _t623*_t789 + _t740*_t833) + _t520*_t835;
  const double d3F_dgab_dtb2 = _t417*(_hc2[2]*_t740*_t843 + _t120*((0.25e2 / 0.2592e4)*_hc2[6]*_t157*_t680*_t812*_t837*_t838*_t84*_t851 - _t2065*_t2073) + _t1485*_t2074*_t794 + _t174*_t2075*_t843 + _t1863*_t2076 - _t1877*_t794 - _t1882*_t711 - _t1883*_t1999 + _t2022*_t2065 + _t2048*_t2076 - _t2065*_t2069 + _t2065*_t2070) + _t520*_t844;
  const double d3F_dgbb_dta2 = _t2044 + _t417*(0.018872170781893009*_hc1[3]*_t177*_t1897*_t2045*_t236*_t807*_t808*_t809 + (0.5e1 / 0.36e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t6*_t800 + (0.25e2 / 0.2592e4)*_hc2[2]*_hc3[2]*_t179*_t48*_t680*_t807*_t808*_t809*_t812*_t84 + _hc3[1]*_t48*(_t2053 + _t2054*_t2077) + (0.25e2 / 0.2592e4)*_hc3[3]*_t179*_t48*_t680*_t807*_t808*_t809*_t812*_t823*_t84 - _t1845*_t800 - _t1850*_t724 - _t1852*_t2013 - _t1863*_t2078 - _t1954*_t2077 - _t2048*_t2078 - _t2051*_t2077);
  const double d3F_dgbb_dta_dtb = _t2055 + _t417*(0.018872170781893009*_hc1[3]*_t11*_t16*_t177*_t1897*_t20*_t2045*_t236*_t24*_t807 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t11*_t16*_t185*_t28*_t30*_t48*_t6*_t804 + (0.5e1 / 0.72e2)*_hc2[1]*_hc3[2]*_t185*_t20*_t24*_t28*_t30*_t48*_t6*_t800 + (0.25e2 / 0.2592e4)*_hc2[2]*_hc3[2]*_t11*_t16*_t179*_t20*_t24*_t48*_t680*_t807*_t812*_t84 + _hc3[1]*_t48*(_t2054*_t2079 + _t2063) + (0.25e2 / 0.2592e4)*_hc3[3]*_t11*_t16*_t179*_t20*_t24*_t48*_t680*_t807*_t812*_t823*_t84 - _t177*_t2060 - _t1865*_t724 - _t1866*_t2013 - _t1954*_t2079 - _t2032*_t2061 - _t2062*_t2079 - _t578*_t804 - _t623*_t800);
  const double d3F_dgbb_dtb2 = _t2064 + _t417*(0.018872170781893009*_hc1[3]*_t177*_t1897*_t2045*_t236*_t807*_t837*_t838 + (0.5e1 / 0.36e2)*_hc2[1]*_hc3[2]*_t185*_t20*_t24*_t28*_t30*_t48*_t6*_t804 + (0.25e2 / 0.2592e4)*_hc2[2]*_hc3[2]*_t179*_t48*_t680*_t807*_t812*_t837*_t838*_t84 + _hc3[1]*_t48*(_t2054*_t2080 + _t2068) + (0.25e2 / 0.2592e4)*_hc3[3]*_t179*_t48*_t680*_t807*_t812*_t823*_t837*_t838*_t84 - _t1863*_t2081 - _t1877*_t804 - _t1882*_t724 - _t1883*_t2013 - _t1954*_t2080 - _t2048*_t2081 - _t2051*_t2080);
  const double d3F_dta3 = _t417*(0.0047180426954732523*_hc1[3]*_t1897*_t2082*_t2083*_t2084*_t236 + (0.125e3 / 0.10368e5)*_hc2[1]*_hc2[2]*_hc3[2]*_t1897*_t2082*_t2083*_t2084*_t236*_t48 - _hc2[1]*_t1534*_t2087 + (0.125e3 / 0.31104e5)*_hc2[3]*_hc3[1]*_t1897*_t2082*_t2083*_t2084*_t236*_t48 + (0.125e3 / 0.31104e5)*_hc3[3]*_t1897*_t2082*_t2083*_t2084*_t2088*_t236*_t48 - _t1863*_t2087 - _t2048*_t2087 - _t2070*_t2085);
  const double d3F_dta2_dtb = _t417*(0.0047180426954732523*_hc1[3]*_t1897*_t20*_t2084*_t236*_t24*_t808*_t809 + (0.125e3 / 0.10368e5)*_hc2[1]*_hc2[2]*_hc3[2]*_t1897*_t20*_t2084*_t236*_t24*_t48*_t808*_t809 + (0.125e3 / 0.31104e5)*_hc2[3]*_hc3[1]*_t1897*_t20*_t2084*_t236*_t24*_t48*_t808*_t809 + (0.125e3 / 0.31104e5)*_hc3[3]*_t1897*_t20*_t2084*_t2088*_t236*_t24*_t48*_t808*_t809 - _t1863*_t2091 - _t1963*_t2091 - _t2048*_t2091 - _t2089*_t2090);
  const double d3F_dta_dtb2 = _t417*(0.0047180426954732523*_hc1[3]*_t11*_t16*_t1897*_t2084*_t236*_t837*_t838 + (0.125e3 / 0.10368e5)*_hc2[1]*_hc2[2]*_hc3[2]*_t11*_t16*_t1897*_t2084*_t236*_t48*_t837*_t838 + (0.125e3 / 0.31104e5)*_hc2[3]*_hc3[1]*_t11*_t16*_t1897*_t2084*_t236*_t48*_t837*_t838 + (0.125e3 / 0.31104e5)*_hc3[3]*_t11*_t16*_t1897*_t2084*_t2088*_t236*_t48*_t837*_t838 - _t1863*_t2094 - _t1963*_t2094 - _t2058*_t2093*_t839 - _t2090*_t2092);
  const double d3F_dtb3 = _t417*(0.0047180426954732523*_hc1[3]*_t1897*_t2084*_t2095*_t2096*_t236 + (0.125e3 / 0.10368e5)*_hc2[1]*_hc2[2]*_hc3[2]*_t1897*_t2084*_t2095*_t2096*_t236*_t48 + (0.125e3 / 0.31104e5)*_hc2[3]*_hc3[1]*_t1897*_t2084*_t2095*_t2096*_t236*_t48 + (0.125e3 / 0.31104e5)*_hc3[3]*_t1897*_t2084*_t2088*_t2095*_t2096*_t236*_t48 - _t1863*_t2098 - _t1963*_t2098 - _t2048*_t2098 - _t2070*_t2097);
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#endif
}
#endif