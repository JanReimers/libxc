/*
  Generated from python/mgga_exc/mgga_x_regtpss.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_regtpss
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

static inline void mgga_alpha(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.9e1)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.5e1 / 0.36e2)*_t1;
#endif

  const double f = _t2*(t - 0.1e1 / 0.8e1*(x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t3*x;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[4] = d2f_dx_dt;
  const double d2f_dx2 = -_t3;
  out[5] = d2f_dx2;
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

static inline void tpss_ff(const xc_func_type *p, double z, double *out) {


  const double f = 3.0;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0;
  out[2] = d2f_dz2;
#endif
}

static inline void tpss_kappa(const xc_func_type *p, double x, double t, double *out) {


  const double f = 0.80400000000000005;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[4] = d2f_dx_dt;
  const double d2f_dx2 = 0;
  out[5] = d2f_dx2;
#endif
}

static inline void tpss_z(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (0.1e1 / (t));
  const double _t2 = (x * x);
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (t * t));
  const double _t5 = (0.1e1 / 0.4e1)*_t1;
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t3*_t4;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.1e1 / 0.4e1)*_t2/(t * t * t);
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t5*x;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -0.1e1 / 0.4e1*_t4*x;
  out[4] = d2f_dx_dt;
  const double d2f_dx2 = _t5;
  out[5] = d2f_dx2;
#endif
}

static inline void tpss_qb(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[3];
  mgga_p(p, x, _hc0);
  double _hc1[6];
  mgga_alpha(p, x, t, _hc1);
  const double _t1 = (0.9e1 / 0.20e2)*_hc1[0] - 0.9e1 / 0.20e2;
  const double _t2 = _hc1[0] - 0.1e1;
  const double _t3 = 0.40000000000000002*_hc1[0]*_t2 + 0.1e1;
  const double _t4 = pow(_t3, -0.1e1 / 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.9e1 / 0.20e2)*_t4;
  const double _t6 = 0.20000000000000001*_hc1[1];
  const double _t7 = -_hc1[0]*_t6 - _t2*_t6;
  const double _t8 = pow(_t3, -0.3e1 / 0.2e1);
  const double _t9 = _t1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = 0.40000000000000002*_t9;
  const double _t11 = _hc1[1]*_t8;
  const double _t12 = 0.60000000000000009*_hc1[1];
  const double _t13 = _t1/pow(_t3, 0.5e1 / 0.2e1);
  const double _t14 = _t13*(-_hc1[0]*_t12 - _t12*_t2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = 0.20000000000000001*_hc1[3];
  const double _t16 = -_hc1[0]*_t15 - _t15*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = _hc1[3]*_t8;
  const double _t18 = 0.20000000000000001*_hc1[5];
  const double _t19 = 0.60000000000000009*_hc1[3];
#endif

  const double f = (0.2e1 / 0.3e1)*_hc0[0] + _t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t5 + _t7*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -((_hc1[1]) * (_hc1[1]))*_t10 + (0.9e1 / 0.10e2)*_t11*_t7 + _t14*_t7;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.2e1 / 0.3e1)*_hc0[1] + _hc1[3]*_t5 + _t16*_t9;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc1[1]*_hc1[3]*_t10 + (0.9e1 / 0.20e2)*_t11*_t16 + _t14*_t16 + (0.9e1 / 0.20e2)*_t17*_t7;
  out[4] = d2f_dx_dt;
  const double d2f_dx2 = (0.2e1 / 0.3e1)*_hc0[2] + _hc1[5]*_t5 + _t13*_t16*(-_hc1[0]*_t19 - _t19*_t2) + (0.9e1 / 0.10e2)*_t16*_t17 + _t9*(-_hc1[0]*_t18 - 0.40000000000000002*((_hc1[3]) * (_hc1[3])) - _t18*_t2);
  out[5] = d2f_dx2;
#endif
}

static inline void tpss_fxnum(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[6];
  tpss_qb(p, x, t, _hc0);
  double _hc1[6];
  tpss_z(p, x, t, _hc1);
  double _hc2[3];
  mgga_p(p, x, _hc2);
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
  const double _t7 = 2.3520394599999999*_t4*_t6;
  const double _t8 = _t7 + 0.10e2 / 0.81e2;
  const double _t9 = (0.9e1 / 0.50e2)*_t1 + (0.1e1 / 0.2e1)*_t2;
  const double _t10 = sqrt(_t9);
  const double _t11 = (0.73e2 / 0.405e3)*_t10;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = 0.26174412098294736*_hc1[0];
  const double _t13 = (0.292e3 / 0.2025e4)*_hc0[0];
  const double _t14 = (0.1e1 / (_t10));
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = (0.73e2 / 0.2250e4)*_t15;
  const double _t17 = _hc1[0]*_hc1[1];
  const double _t18 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t19 = 9.4081578399999994*_t18;
  const double _t20 = _t19*_t4;
  const double _t21 = (0.1e1 / ((_hc1[0])));
  const double _t22 = 2.3520394599999999*_hc1[1]*_hc3[0]*_t21*_t4*_t6 - _t17*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = ((_hc1[1]) * (_hc1[1]));
  const double _t24 = _hc1[0]*_hc1[2];
  const double _t25 = _t14*_t17;
  const double _t26 = _hc0[0]/pow(_t9, 0.3e1 / 0.2e1);
  const double _t27 = _t23*_t4;
  const double _t28 = 18.816315679999999*_hc3[0]*_t18;
  const double _t29 = 56.448947039999993*_t1/(_t5 * _t5 * _t5 * _t5);
  const double _t30 = (0.1e1 / (_t1));
  const double _t31 = ((_hc3[0]) * (_hc3[0]))*_t30*_t7;
  const double _t32 = _hc3[0]*_t21;
  const double _t33 = _hc3[0]*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = 0.91043347080000014*_t2;
  const double _t35 = (0.200e3 / 0.6561e4)*_t3;
  const double _t36 = _hc2[0]*_t35;
  const double _t37 = (0.9e1 / 0.50e2)*_hc1[0];
  const double _t38 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t39 = _hc1[3]*_t37 + _hc2[1]*_t38;
  const double _t40 = (0.73e2 / 0.405e3)*_t15;
  const double _t41 = _hc1[0]*_t20;
  const double _t42 = 2.3520394599999999*_hc1[3]*_hc3[0]*_t21*_t4*_t6 - _hc1[3]*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = _hc1[1]*_hc1[3];
  const double _t44 = _t14*_t39;
  const double _t45 = _t26*_t39;
  const double _t46 = _t4*_t43;
  const double _t47 = ((_hc1[3]) * (_hc1[3]));
  const double _t48 = ((_hc2[1]) * (_hc2[1]));
  const double _t49 = _t4*_t47;
#endif

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - _hc0[0]*_t11 + 0.30347782360000003*((_hc2[0]) * (_hc2[0]) * (_hc2[0])) + _hc2[0]*_t8 + 0.13087206049147368*_t1 + (0.100e3 / 0.6561e4)*_t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t11 + _hc0[1]*_t13 + _hc1[1]*_t12 + _hc2[0]*_t22 - _t16*_t17;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.292e3 / 0.2025e4)*((_hc0[1]) * (_hc0[1])) - 0.73e2 / 0.1125e4*_hc0[1]*_t25 - _hc0[2]*_t11 + _hc0[2]*_t13 + _hc1[2]*_t12 + _hc2[0]*(-_t19*_t27 - _t20*_t24 + _t23*_t31 - _t27*_t28 + _t27*_t29 + _t7*(_hc1[2]*_t32 - _t23*_t33)) + (0.73e2 / 0.12500e5)*_t1*_t23*_t26 - _t16*_t23 - _t16*_t24 + 0.26174412098294736*_t23;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[3]*_t11 + _hc0[3]*_t13 + _hc1[3]*_t12 + _hc2[0]*_t42 + _hc2[1]*_t34 + _hc2[1]*_t36 + _hc2[1]*_t8 - _t39*_t40;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = (0.292e3 / 0.2025e4)*_hc0[1]*_hc0[3] - 0.73e2 / 0.405e3*_hc0[1]*_t44 - 0.73e2 / 0.2250e4*_hc0[3]*_t25 - _hc0[4]*_t11 + _hc0[4]*_t13 + _hc1[4]*_t12 + _hc2[0]*(-_hc1[4]*_t41 - _t20*_t43 - _t28*_t46 + _t29*_t46 + _t31*_t43 + _t7*(_hc1[4]*_t32 - _t33*_t43)) + _hc2[1]*_t22 + (0.73e2 / 0.2250e4)*_t17*_t45 - _t40*(_hc1[4]*_t37 + (0.9e1 / 0.50e2)*_t43) + 0.26174412098294736*_t43;
  out[4] = d2f_dx_dt;
  const double d2f_dx2 = (0.292e3 / 0.2025e4)*((_hc0[3]) * (_hc0[3])) - 0.146e3 / 0.405e3*_hc0[3]*_t44 - _hc0[5]*_t11 + _hc0[5]*_t13 + _hc1[5]*_t12 + 1.8208669416000003*_hc2[0]*_t48 + _hc2[0]*(-_hc1[5]*_t41 - _t20*_t47 - _t28*_t49 + _t29*_t49 + _t31*_t47 + _t7*(_hc1[5]*_t32 - _t33*_t47)) + 0.2e1*_hc2[1]*_t42 + _hc2[2]*_t34 + _hc2[2]*_t36 + _hc2[2]*_t8 + _t35*_t48 + (0.73e2 / 0.405e3)*_t39*_t45 - _t40*(_hc1[5]*_t37 + _hc2[2]*_t38 + (0.9e1 / 0.50e2)*_t47 + (0.1e1 / 0.2e1)*_t48) + 0.26174412098294736*_t47;
  out[5] = d2f_dx2;
#endif
}

static inline void tpss_fxden(const xc_func_type *p, double x, double *out) {

  double _hc0[3];
  mgga_p(p, x, _hc0);
  const double _t1 = 1.4723106805290791*_hc0[0] + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 2.9446213610581582*_t1;
#endif

  const double f = (_t1 * _t1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t2;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 4.3353974800000001*((_hc0[1]) * (_hc0[1])) + _hc0[2]*_t2;
  out[2] = d2f_dx2;
#endif
}

static inline void tpss_fx(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[3];
  tpss_fxden(p, x, _hc0);
  double _hc1[6];
  tpss_fxnum(p, x, t, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t3 = _hc0[1]*_t2;
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t1;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc1[0]*_t3 + _hc1[3]*_t1;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc1[1]*_t3 + _hc1[4]*_t1;
  out[4] = d2f_dx_dt;
  const double d2f_dx2 = -_hc0[2]*_hc1[0]*_t2 - 0.2e1*_hc1[3]*_t3 + _hc1[5]*_t1 + 0.2e1*((_hc0[1]) * (_hc0[1]))*_hc1[0]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[5] = d2f_dx2;
#endif
}

static inline void tpss_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[6];
  tpss_fx(p, x, t, _hc0);
  double _hc1[6];
  tpss_kappa(p, 0, 0, _hc1);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc1[0]*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc1[0]/(_t1 * _t1);
  const double _t5 = _hc0[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = ((_hc0[1]) * (_hc0[1]));
  const double _t7 = 0.2e1*_t4;
  const double _t8 = 0.2e1*_hc0[0]*_hc1[0]/(_t1 * _t1 * _t1);
  const double _t9 = _hc0[1]*_hc0[3];
  const double _t10 = ((_hc0[3]) * (_hc0[3]));
#endif

  const double f = _hc0[0]*_t3 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_hc1[0]*_t2 - _hc0[1]*_t5;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t3 - _hc0[2]*_t5 - _t6*_t7 + _t6*_t8;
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
  const double df_dx = _hc0[3]*_hc1[0]*_t2 - _hc0[3]*_t5;
  out[6] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[4]*_t3 - _hc0[4]*_t5 - _t7*_t9 + _t8*_t9;
  out[7] = d2f_dx_dt;
  const double d2f_dx_du = 0;
  out[8] = d2f_dx_du;
  const double d2f_dx2 = _hc0[5]*_t3 - _hc0[5]*_t5 - _t10*_t7 + _t10*_t8;
  out[9] = d2f_dx2;
#endif
}

static inline void reg_f_a(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = (_t1 * _t1 * _t1);
  const double _t3 = (a * a);
  const double _t4 = 2.1756250000000001*_t3 + 0.1e1;
  const double _t5 = pow(_t4, -0.3e1 / 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (_t1 * _t1);
  const double _t7 = 0.3e1*_t5;
  const double _t8 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t9 = 6.5268750000000004*_t2*_t8;
#endif

  const double f = _t2*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t6*_t7 - _t9*a;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 71.000162109375012*_t2*_t3/pow(_t4, 0.7e1 / 0.2e1) + 39.161250000000003*_t6*_t8*a - _t7*(0.2e1*a - 0.2e1) - _t9;
  out[2] = d2f_da2;
#endif
}

static inline void reg_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[10];
  tpss_f(p, x, 0, t, _hc0);
  const double _t1 = (x * x);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t4 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t5 = exp(-_t2*_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / 0.4e1)*x;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _t18*_t4;
  const double _t23 = (0.1e1 / 0.2e1)*_t4*x;
#endif
  double _hc1[10];
  tpss_f(p, x, 0, _t2, _hc1);
  double _hc2[6];
  mgga_alpha(p, x, t, _hc2);
  double _hc3[3];
  reg_f_a(p, _hc2[0], _hc3);
  const double _t3 = -_hc0[0] + _hc1[0];
  const double _t6 = _hc3[0]*_t5;
  const double _t7 = _t3*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc0[1]*_t6;
  const double _t9 = _t3*_t5;
  const double _t10 = _hc3[1]*_t9;
  const double _t11 = _hc2[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _hc3[1]*_t5;
  const double _t13 = _hc2[1]*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _hc2[3]*_t10;
  const double _t15 = (0.1e1 / 0.4e1)*_hc1[1];
  const double _t16 = -_hc0[6] + _hc1[6] + _t15*x;
  const double _t17 = _t16*_t6;
  const double _t19 = _t4*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc2[3]*_t12;
  const double _t21 = _hc3[2]*_t9;
#endif

  const double f = _hc0[0] + _t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1] + _t11 - _t8;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -0.2e1*_hc0[1]*_t13 - _hc0[2]*_t6 + _hc0[2] + ((_hc2[1]) * (_hc2[1]))*_hc3[2]*_t3*_t5;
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
  const double df_dx = _hc0[6] + _t14 + _t17 - _t18*_t19;
  out[6] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc0[1]*_t20 - _hc0[7]*_t6 + _hc0[7] + _hc2[1]*_hc2[3]*_t21 - _t11*_t22 + _t13*_t16 + _t22*_t8;
  out[7] = d2f_dx_dt;
  const double d2f_dx_du = 0;
  out[8] = d2f_dx_du;
  const double d2f_dx2 = _hc0[9] + ((_hc2[3]) * (_hc2[3]))*_t21 + _hc2[5]*_t10 + (0.1e1 / 0.16e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1*_t7/(M_PI * M_PI * M_CBRTPI * M_CBRTPI) - _t14*_t23 + 0.2e1*_t16*_t20 - _t17*_t23 - 0.1e1 / 0.4e1*_t19 + _t6*(-_hc0[9] + _hc1[7]*_t18 + _hc1[9] + _t15 + _t18*(_hc1[2]*_t18 + _hc1[7]));
  out[9] = d2f_dx2;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t3 = sqrt(sigma_ss);
  const double _t4 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t5 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = (0.1e1 / (n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t23 = (0.5e1 / 0.3e1)*_t20;
  const double _t26 = (0.4e1 / 0.3e1)*_t3;
  const double _t27 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = (0.5e1 / 0.3e1)/(n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t35 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t36 = _t26*_t35;
  const double _t38 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t39 = (0.5e1 / 0.6e1)*_t35;
  const double _t40 = (0.40e2 / 0.9e1)*_t38;
  const double _t42 = _t26*_t27;
  const double _t43 = _t23*lapl_s;
  const double _t44 = _t23*tau_s;
#endif
  double _hc0[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[10];
  reg_f(p, _t2*_t3, _t4*lapl_s, _t4*tau_s, _hc1);
  const double _t6 = my_piecewise3(_t5, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc0[0]*_t4;
  const double _t8 = my_piecewise3(_t5, 0, _hc1[1]*_t7);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc0[0]*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = my_piecewise3(_t5, 0, _hc1[3]*_t7);
  const double _t13 = _hc1[6]*_t12;
  const double _t14 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t15 = my_piecewise3(_t5, 0, _t13*_t14*_t2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc1[7]*_t12;
  const double _t18 = _t14*_t17;
  const double _t19 = _hc1[8]*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = _hc0[3]*_t1;
  const double _t22 = (0.1e1 / 0.6e1)*_t21;
  const double _t24 = _hc1[1]*_t23;
  const double _t25 = _hc1[3]*_t23;
  const double _t28 = _hc1[6]*_t27;
  const double _t29 = -_t24*tau_s - _t25*lapl_s - _t26*_t28;
  const double _t30 = my_piecewise3(_t5, 0, _hc0[0]*_t29 - _hc1[0]*_t2*_t22);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _t17*_t22;
  const double _t33 = _hc1[2]*tau_s;
  const double _t34 = _hc1[4]*_t32;
  const double _t37 = _hc1[5]*lapl_s;
  const double _t41 = _hc1[4]*_t23;
#endif

  const double f = my_piecewise3(_t5, 0, _t6*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t5, 0, _t8*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc1[2]*_t10));
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = my_piecewise3(_t5, 0, _t11*n_s);
  out[3] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc1[4]*_t10));
  out[4] = d2f_dlapl_s_dtau_s;
  const double d2f_dlapl_s2 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc1[5]*_t10));
  out[5] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t5, 0, _t15*n_s);
  out[6] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _t16*_t18));
  out[7] = d2f_dsigma_ss_dtau_s;
  const double d2f_dsigma_ss_dlapl_s = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _t18*_t19));
  out[8] = d2f_dsigma_ss_dlapl_s;
  const double d2f_dsigma_ss2 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, -0.1e1 / 0.4e1*_hc0[0]*_hc1[6]*_t2/pow(sigma_ss, 0.3e1 / 0.2e1) + (0.1e1 / 0.4e1)*_hc0[0]*_hc1[9]*_t20/sigma_ss));
  out[9] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t5, 0, _t30*n_s + _t6);
  out[10] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t5, 0, _t8 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(-_hc1[7]*_t36 - _t24 - _t32*_t33 - _t34*lapl_s) - _hc1[1]*_t31));
  out[11] = d2f_dn_s_dtau_s;
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t5, 0, _t11 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(-_hc1[8]*_t36 - _t25 - _t32*_t37 - _t34*tau_s) - _hc1[3]*_t31));
  out[12] = d2f_dn_s_dlapl_s;
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t5, 0, _t15 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(-0.2e1 / 0.3e1*_hc1[9]*_t38 - 0.2e1 / 0.3e1*_t12*_t28 - _t16*_t39*tau_s - _t19*_t39*lapl_s) - 0.1e1 / 0.12e2*_t13*_t20*_t21));
  out[13] = d2f_dn_s_dsigma_ss;
  const double d2f_dn_s2 = my_piecewise3(_t5, 0, 0.2e1*_t30 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_hc1[1]*_t40*tau_s + _hc1[3]*_t40*lapl_s + (0.28e2 / 0.9e1)*_hc1[6]*_t3*_t9 - _t42*(-_hc1[7]*_t44 - _hc1[8]*_t43 - _hc1[9]*_t42) - _t43*(-_hc1[8]*_t42 - _t23*_t37 - _t41*tau_s) - _t44*(-_hc1[7]*_t42 - _t23*_t33 - _t41*lapl_s)) + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[5]*_hc1[0]*_t20/(M_CBRTPI * M_CBRTPI) + (0.2e1 / 0.9e1)*_hc1[0]*_t21*_t27 - 0.1e1 / 0.3e1*_t2*_t21*_t29));
  out[14] = d2f_dn_s2;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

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
  const double ta = tau[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[10];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[6];
  const double dF_dla = 0;
  const double dF_dta = _hc0[1];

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[15];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[15];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[10];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[6];
  const double dF_dla = 0;
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[14];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[13];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[11];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[9];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[7];
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];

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
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[15];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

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
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[15];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[10];
  const double dF_dnb = _hc1[10];
  const double dF_dgaa = _hc0[6];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[6];
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];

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
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[15];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, 0, tb, _hc1);
  double _hc2[15];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[15];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[10];
  const double dF_dnb = _hc1[10];
  const double dF_dgaa = _hc0[6];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[6];
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[14];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc3[14];
  const double d2F_dna_dgaa = _hc0[13];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[13];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _hc0[11];
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _hc1[11];
  const double d2F_dgaa2 = _hc0[9];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[9];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc0[7];
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _hc1[7];
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[2];
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _hc1[2];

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
