/*
  Generated from python/gga_exc/gga_c_pbe_vwn.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pbe_vwn
*/

#define maple2c_order 3
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC)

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
}

static inline void Q_vwn(const xc_func_type *p, double b, double c, double *out) {

  const double _t1 = (b * b);
  const double _t2 = -_t1 + 0.4e1*c;
  const double _t3 = sqrt(_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = pow(_t2, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = pow(_t2, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = 0.2e1*_t5;
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = 0.2e1*_t4;
  out[1] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = -0.4e1*_t5;
  out[2] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc3 = 0.24e2*_t6;
  out[3] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = -_t4*b;
  out[4] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = _t7*b;
  out[5] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc2 = -0.12e2*_t6*b;
  out[6] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = -_t1*_t5 - _t4;
  out[7] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dc = 0.6e1*_t1*_t6 + _t7;
  out[8] = d3f_db2_dc;
  const double d3f_db3 = -0.3e1*_t5*b - 0.3e1*_t6*(b * b * b);
  out[9] = d3f_db3;
#endif
}

static inline void f1_vwn(const xc_func_type *p, double b, double c, double *out) {

  double _hc0[10];
  Q_vwn(p, b, c, _hc0);
  const double _t1 = 0.2e1/_hc0[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t3 = 0.2e1*_t2;
  const double _t4 = _hc0[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[2]*_t3;
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t3*b;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.12e2*b/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = 0.4e1*_t2;
  const double _t11 = ((_hc0[4]) * (_hc0[4]));
#endif

  const double f = _t1*b;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = -_t4*b;
  out[1] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = -_t5*b + 0.4e1*_t6*_t7*b;
  out[2] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc3 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t9 + 0.12e2*_hc0[1]*_hc0[2]*_t6*b - _hc0[3]*_t8;
  out[3] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = -_hc0[4]*_t8 + _t1;
  out[4] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = 0.4e1*_hc0[1]*_hc0[4]*_t6*b - _hc0[5]*_t8 - _t4;
  out[5] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc2 = 0.8e1*_hc0[1]*_hc0[5]*_t6*b + 0.4e1*_hc0[2]*_hc0[4]*_t6*b - _hc0[4]*_t7*_t9 - _hc0[6]*_t8 - _t5 + 0.4e1*_t6*_t7;
  out[6] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = -_hc0[4]*_t10 - _hc0[7]*_t8 + 0.4e1*_t11*_t6*b;
  out[7] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dc = 0.8e1*_hc0[1]*_hc0[4]*_t6 + 0.4e1*_hc0[1]*_hc0[7]*_t6*b - _hc0[1]*_t11*_t9 + 0.8e1*_hc0[4]*_hc0[5]*_t6*b - _hc0[5]*_t10 - _hc0[8]*_t8;
  out[8] = d3f_db2_dc;
  const double d3f_db3 = -((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t9 + 0.12e2*_hc0[4]*_hc0[7]*_t6*b - 0.6e1*_hc0[7]*_t2 - _hc0[9]*_t8 + 0.12e2*_t11*_t6;
  out[9] = d3f_db3;
#endif
}

static inline void f2_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {

  const double _t1 = (x0 * x0);
  const double _t2 = b*x0;
  const double _t3 = _t1 + _t2 + c;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.2e1*x0;
  const double _t6 = -_t5 - b;
  const double _t7 = (0.1e1 / (_t3 * _t3));
  const double _t8 = _t2*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.2e1*_t8;
  const double _t10 = 0.2e1*b;
  const double _t11 = _t10*_t7;
  const double _t12 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t13 = 0.4e1*x0;
  const double _t14 = -_t10 - _t13;
  const double _t15 = _t12*_t14;
  const double _t16 = _t15*_t2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _t7*b;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.4e1*_t16;
  const double _t19 = 0.4e1*_t12*_t2;
  const double _t20 = -0.3e1*b - 0.6e1*x0;
  const double _t21 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _t10*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _t20*_t21;
  const double _t24 = _t14*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = 0.2e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 0.6e1*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _t1*b;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _t10*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = (x0 * x0 * x0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t26*b;
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx0 = _t4*b + _t6*_t8;
  out[1] = df_dx0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx02 = _t11*_t6 + _t16*_t6 - _t9;
  out[2] = d2f_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx03 = 0.3e1*_t12*_t14*_t6*b + _t14*_t20*_t21*_t6*b*x0 - 0.6e1*_t17 - _t18 - _t19*_t6;
  out[3] = d3f_dx03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = -_t8;
  out[4] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_dx0 = -_t16 - _t17;
  out[5] = d2f_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_dx02 = 0.4e1*_t12*b*x0 - _t14*_t22 - _t2*_t24;
  out[6] = d3f_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = _t12*_t25;
  out[7] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc2_dx0 = _t22 + _t23*_t25;
  out[8] = d3f_dc2_dx0;
  const double d3f_dc3 = -_t2*_t26;
  out[9] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = -_t1*_t17 + _t4*x0;
  out[10] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dx0 = -_t15*_t27 + _t4 + _t6*_t7*x0 - _t9;
  out[11] = d2f_db_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dx02 = 0.4e1*_t1*_t12*b - _t11 + _t12*_t14*_t6*x0 - _t18 - _t24*_t27 - _t5*_t7 + 0.2e1*_t6*_t7;
  out[12] = d3f_db_dx02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = _t1*_t22 - _t7*x0;
  out[13] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc_dx0 = _t1*_t28 - _t15*x0 + _t19 - _t7;
  out[14] = d3f_db_dc_dx0;
  const double d3f_db_dc2 = 0.2e1*_t12*x0 - _t26*_t27;
  out[15] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = -0.2e1*_t1*_t7 + _t22*_t29;
  out[16] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dx0 = -0.2e1*_t1*_t15 + 0.6e1*_t12*_t27 - _t13*_t7 + _t28*_t29;
  out[17] = d3f_db2_dx0;
  const double d3f_db2_dc = 0.4e1*_t1*_t12 - _t29*_t30;
  out[18] = d3f_db2_dc;
  const double d3f_db3 = 0.6e1*_t12*_t29 - _t30*(x0 * x0 * x0 * x0);
  out[19] = d3f_db3;
#endif
}

static inline void f3_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {

  double _hc0[10];
  Q_vwn(p, b, c, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = 0.2e1*b + 0.4e1*x0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t4 = _hc0[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[2]*_t3;
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t2*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.6e1*_t2/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = 0.4e1*_t3;
  const double _t11 = _hc0[4]*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = -0.8e1*_hc0[1]*_hc0[4]*_t6 + _hc0[5]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc0[4]) * (_hc0[4]));
#endif

  const double f = _t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx0 = 0.4e1*_t1;
  out[1] = df_dx0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx02 = 0;
  out[2] = d2f_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx03 = 0;
  out[3] = d3f_dx03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = -_t2*_t4;
  out[4] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_dx0 = -0.4e1*_t4;
  out[5] = d2f_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_dx02 = 0;
  out[6] = d3f_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = -_t2*_t5 + 0.2e1*_t2*_t6*_t7;
  out[7] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc2_dx0 = -0.4e1*_t5 + 0.8e1*_t6*_t7;
  out[8] = d3f_dc2_dx0;
  const double d3f_dc3 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t9 + 0.6e1*_hc0[1]*_hc0[2]*_t2*_t6 - _hc0[3]*_t8;
  out[9] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = -_hc0[4]*_t8 + 0.2e1*_t1;
  out[10] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dx0 = -_t11;
  out[11] = d2f_db_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dx02 = 0;
  out[12] = d3f_db_dx02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = 0.2e1*_hc0[1]*_hc0[4]*_t2*_t6 - _hc0[5]*_t8 - 0.2e1*_t4;
  out[13] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc_dx0 = -_t12;
  out[14] = d3f_db_dc_dx0;
  const double d3f_db_dc2 = 0.4e1*_hc0[1]*_hc0[5]*_t2*_t6 + 0.2e1*_hc0[2]*_hc0[4]*_t2*_t6 - _hc0[4]*_t7*_t9 - _hc0[6]*_t8 - 0.2e1*_t5 + 0.4e1*_t6*_t7;
  out[15] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = -_hc0[7]*_t8 - _t11 + 0.2e1*_t13*_t2*_t6;
  out[16] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dx0 = -_hc0[7]*_t10 + 0.8e1*_t13*_t6;
  out[17] = d3f_db2_dx0;
  const double d3f_db2_dc = 0.2e1*_hc0[1]*_hc0[7]*_t2*_t6 - _hc0[1]*_t13*_t9 + 0.4e1*_hc0[4]*_hc0[5]*_t2*_t6 - _hc0[8]*_t8 - _t12;
  out[18] = d3f_db2_dc;
  const double d3f_db3 = -((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t9 + 0.6e1*_hc0[4]*_hc0[7]*_t2*_t6 - 0.6e1*_hc0[7]*_t3 - _hc0[9]*_t8 + 0.12e2*_t13*_t6;
  out[19] = d3f_db3;
#endif
}

static inline void fx_vwn(const xc_func_type *p, double b, double c, double rs, double *out) {

  const double _t1 = sqrt(rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / 0.2e1)/_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = (0.1e1 / 0.4e1)/pow(rs, 0.3e1 / 0.2e1);
#endif

  const double f = _t1*b + c + rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2*b + 0.1e1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t3*b;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.3e1 / 0.8e1)*b/pow(rs, 0.5e1 / 0.2e1);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = 0.1e1;
  out[4] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_drs = 0;
  out[5] = d2f_dc_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_drs2 = 0;
  out[6] = d3f_dc_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = 0;
  out[7] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc2_drs = 0;
  out[8] = d3f_dc2_drs;
  const double d3f_dc3 = 0;
  out[9] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = _t1;
  out[10] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_drs = _t2;
  out[11] = d2f_db_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_drs2 = -_t3;
  out[12] = d3f_db_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = 0;
  out[13] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc_drs = 0;
  out[14] = d3f_db_dc_drs;
  const double d3f_db_dc2 = 0;
  out[15] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = 0;
  out[16] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_drs = 0;
  out[17] = d3f_db2_drs;
  const double d3f_db2_dc = 0;
  out[18] = d3f_db2_dc;
  const double d3f_db3 = 0;
  out[19] = d3f_db3;
#endif
}

static inline void f_aux(const xc_func_type *p, double A, double b, double c, double x0, double rs, double *out) {

  double _hc0[20];
  f2_vwn(p, b, c, x0, _hc0);
  double _hc1[20];
  f3_vwn(p, b, c, x0, _hc1);
  double _hc2[10];
  f1_vwn(p, b, c, _hc2);
  double _hc3[10];
  Q_vwn(p, b, c, _hc3);
  double _hc4[20];
  fx_vwn(p, b, c, rs, _hc4);
  const double _t1 = (0.1e1 / ((_hc4[0])));
  const double _t2 = -_hc4[0] + rs;
  const double _t3 = _t1*_t2;
  const double _t4 = -_hc0[0]*_hc1[0] + _hc2[0];
  const double _t5 = sqrt(rs);
  const double _t6 = 0.2e1*_t5;
  const double _t7 = _t6 + b;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = atan(_hc3[0]*_t8);
  const double _t10 = _t5 - x0;
  const double _t11 = -_hc4[0] + (_t10 * _t10);
  const double _t12 = _t1*_t11;
  const double _t13 = xc_log1p(_t12);
  const double _t14 = -_hc0[0]*_t13 + _t4*_t9 + xc_log1p(_t3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t3 + 0.1e1;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = 0.1e1 - _hc4[1];
  const double _t18 = _t1*_t17;
  const double _t19 = (0.1e1 / ((_hc4[0]) * (_hc4[0])));
  const double _t20 = _hc4[1]*_t19;
  const double _t21 = _t18 - _t2*_t20;
  const double _t22 = ((_hc3[0]) * (_hc3[0]));
  const double _t23 = (0.1e1 / (_t7 * _t7));
  const double _t24 = _t22*_t23 + 0.1e1;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = _t25*_t4;
  const double _t27 = (0.1e1 / (_t5));
  const double _t28 = _hc3[0]*_t23;
  const double _t29 = _t27*_t28;
  const double _t30 = -_hc4[1] + _t10*_t27;
  const double _t31 = _t1*_t30;
  const double _t32 = -_t11*_t20 + _t31;
  const double _t33 = _t12 + 0.1e1;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _hc0[0]*_t34;
  const double _t36 = _t16*_t21 - _t26*_t29 - _t32*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = pow(rs, -0.3e1 / 0.2e1);
  const double _t38 = (0.1e1 / 0.2e1)*_t37;
  const double _t39 = _t26*_t28;
  const double _t40 = (0.1e1 / (rs));
  const double _t41 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t42 = _hc3[0]*_t41;
  const double _t43 = 0.2e1*_t42;
  const double _t44 = pow(_t7, -0.5e1);
  const double _t45 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t46 = (0.1e1 / (_t24 * _t24));
  const double _t47 = _t4*_t46;
  const double _t48 = 0.2e1*_t40;
  const double _t49 = _hc4[2]*_t19;
  const double _t50 = 0.2e1*_hc4[1];
  const double _t51 = _t19*_t50;
  const double _t52 = (0.1e1 / ((_hc4[0]) * (_hc4[0]) * (_hc4[0])));
  const double _t53 = ((_hc4[1]) * (_hc4[1]));
  const double _t54 = _hc4[2]*_t1 + _t17*_t51 + _t2*_t49 - 0.2e1*_t2*_t52*_t53;
  const double _t55 = -_t54;
  const double _t56 = -_t21;
  const double _t57 = (0.1e1 / (_t15 * _t15));
  const double _t58 = -_t32;
  const double _t59 = (0.1e1 / (_t33 * _t33));
  const double _t60 = _hc0[0]*_t59;
  const double _t61 = _t32*_t60;
  const double _t62 = 0.2e1*_t52;
  const double _t63 = _t53*_t62;
  const double _t64 = -_hc4[2] - _t10*_t38 + (0.1e1 / 0.2e1)*_t40;
  const double _t65 = _t1*_t64 - _t11*_t49 + _t11*_t63 - _t30*_t51;
  const double _t66 = _t16*_t55 + _t21*_t56*_t57 + _t26*_t40*_t43 - _t35*_t65 + _t38*_t39 - _t44*_t45*_t47*_t48 - _t58*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = pow(rs, -0.5e1 / 0.2e1);
  const double _t68 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = 0.6e1*_t69;
  const double _t71 = _hc3[0]*_t70;
  const double _t72 = pow(_t7, -0.6e1);
  const double _t73 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t74 = _t4*_t73;
  const double _t75 = 0.8e1*_t74;
  const double _t76 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t77 = 0.2e1*_hc4[1]*_t19*_t2 - 0.2e1*_t18;
  const double _t78 = _hc4[3]*_t19;
  const double _t79 = 0.3e1*_t49;
  const double _t80 = 0.6e1/((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t81 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t80;
  const double _t82 = _t32*_t58;
  const double _t83 = 0.2e1*_hc4[1]*_t11*_t19 - 0.2e1*_t31;
  const double _t84 = (0.1e1 / (_t33 * _t33 * _t33));
  const double _t85 = _hc0[0]*_t84;
  const double _t86 = _t83*_t85;
  const double _t87 = -_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t88 = _t58*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = 0.2e1*_t88;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t90 = -_hc0[0]*_hc1[1] - _hc0[1]*_hc1[0];
  const double _t91 = -_t6 + 0.2e1*x0;
  const double _t92 = _t1*_t35;
  const double _t93 = -_hc0[1]*_t13 + _t9*_t90 - _t91*_t92;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = _t25*_t90;
  const double _t95 = _hc0[1]*_t34;
  const double _t96 = _t1*_t91;
  const double _t97 = _hc0[0]*_hc4[1]*_t19*_t34*_t91 + _hc0[0]*_t1*_t27*_t34 - _t29*_t94 - _t32*_t95 - _t88*_t96;
  const double _t98 = _t35*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _t46*_t90;
  const double _t100 = _t44*_t45;
  const double _t101 = _t100*_t48;
  const double _t102 = _hc0[1]*_t59;
  const double _t103 = _t58*_t96;
  const double _t104 = _t60*_t96;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t105 = 0.2e1*_hc0[1];
  const double _t106 = -_hc0[2]*_hc1[0] - _hc1[1]*_t105;
  const double _t107 = _t1*_t95;
  const double _t108 = (_t91 * _t91);
  const double _t109 = _hc0[0]*_t108*_t19*_t59 - _hc0[2]*_t13 + _t106*_t9 - 0.2e1*_t107*_t91 - 0.2e1*_t92;
  const double _t110 = _t50*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = _t108*_t60;
  const double _t112 = _t27*_t91;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t113 = 0.2e1*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t114 = _t113*_t60;
  const double _t115 = _t25*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t116 = _t32*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t117 = _t105*_t59;
  const double _t118 = 0.3e1*_hc0[2];
  const double _t119 = _t34*_t96;
  const double _t120 = _t108*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t121 = -_hc0[0]*_hc1[4] - _hc0[4]*_hc1[0] + _hc2[1];
  const double _t122 = _hc4[4]*_t1;
  const double _t123 = _hc4[4]*_t19;
  const double _t124 = _t123*_t2;
  const double _t125 = _t122 + _t124;
  const double _t126 = -_t125;
  const double _t127 = _hc3[1]*_t8;
  const double _t128 = _t11*_t123;
  const double _t129 = _t122 + _t128;
  const double _t130 = -_t129;
  const double _t131 = -_hc0[4]*_t13 + _t121*_t9 + _t126*_t16 + _t127*_t26 - _t130*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t132 = _hc3[1]*_t23;
  const double _t133 = _t132*_t27;
  const double _t134 = _t121*_t25;
  const double _t135 = _hc4[4]*_t20;
  const double _t136 = _hc4[4]*_t2;
  const double _t137 = _t110*_t136 - _t123*_t17 + _t135;
  const double _t138 = _hc4[4]*_t11;
  const double _t139 = _t110*_t138 - _t123*_t30 + _t135;
  const double _t140 = _t130*_t60;
  const double _t141 = -_hc0[4]*_t116 + 0.2e1*_hc3[1]*_t22*_t27*_t4*_t46*_t69 + _t126*_t56*_t57 - _t133*_t26 - _t134*_t29 + _t137*_t16 - _t139*_t35 - _t140*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = _hc3[1]*_t47;
  const double _t143 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t144 = _t121*_t46;
  const double _t145 = _hc4[4]*_t49;
  const double _t146 = -_hc4[4]*_t63;
  const double _t147 = 0.4e1*_t52;
  const double _t148 = _hc4[1]*_t147;
  const double _t149 = _hc4[4]*_t148;
  const double _t150 = _hc4[4]*_t62;
  const double _t151 = _t2*_t53*_t80;
  const double _t152 = _hc0[4]*_t59;
  const double _t153 = _t34*_t65;
  const double _t154 = _t130*_t58;
  const double _t155 = _t53*_t80;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t156 = -_hc0[0]*_hc1[5] - _hc0[1]*_hc1[4] - _hc0[4]*_hc1[1] - _hc0[5]*_hc1[0];
  const double _t157 = _hc0[4]*_t34;
  const double _t158 = -_hc0[5]*_t13 - _t1*_t157*_t91 + _t123*_t98 + _t127*_t94 - _t130*_t95 + _t140*_t96 + _t156*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t159 = _t27*_t35;
  const double _t160 = _t1*_t140;
  const double _t161 = _t20*_t91;
  const double _t162 = _t102*_t130;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t163 = 0.2e1*_hc0[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t164 = _t163*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t165 = 0.2e1*_t123;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t166 = 0.2e1*_hc0[5];
  const double _t167 = _t127*_t25;
  const double _t168 = _t91*_t95;
  const double _t169 = _hc0[2]*_t34;
  const double _t170 = _t130*_t96;
  const double _t171 = _t108*_t113*_t85;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t172 = -_hc0[0]*_hc1[7] - _hc0[7]*_hc1[0] - _hc1[4]*_t163 + _hc2[2];
  const double _t173 = ((_hc4[4]) * (_hc4[4]));
  const double _t174 = _t113*_t173;
  const double _t175 = _t173*_t62;
  const double _t176 = _t174 + _t175*_t2;
  const double _t177 = ((_hc3[1]) * (_hc3[1]));
  const double _t178 = _t177*_t43;
  const double _t179 = _t130*_t34;
  const double _t180 = _t11*_t175 + _t174;
  const double _t181 = -_hc0[7]*_t13 + 0.2e1*_hc3[1]*_t121*_t25*_t8 + _hc3[2]*_t25*_t4*_t8 + _t125*_t126*_t57 - _t129*_t140 + _t16*_t176 - _t163*_t179 + _t172*_t9 - _t178*_t47 - _t180*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t182 = _hc3[2]*_t23;
  const double _t183 = 0.2e1*_t132;
  const double _t184 = _hc4[1]*_t173;
  const double _t185 = _t147*_t184;
  const double _t186 = _t184*_t80;
  const double _t187 = -_t137;
  const double _t188 = _t163*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t189 = _t129*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = -_t139;
  const double _t191 = _t129*_t130;
  const double _t192 = _t123*_t91;
  const double _t193 = 0.2e1*_t96;
  const double _t194 = _t193*_t85;
  const double _t195 = 0.3e1*_hc0[4];
  const double _t196 = 0.3e1*_hc0[7];
  const double _t197 = ((_hc4[4]) * (_hc4[4]) * (_hc4[4]));
  const double _t198 = 0.6e1*_t52;
  const double _t199 = _t197*_t198;
  const double _t200 = _t197*_t80;
  const double _t201 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t202 = 0.2e1*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = -_t176;
  const double _t204 = 0.2e1*_t122;
  const double _t205 = 0.2e1*_t124 + _t204;
  const double _t206 = 0.2e1*_t189;
  const double _t207 = -_t180;
  const double _t208 = _t85*(0.2e1*_t128 + _t204);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t209 = -_hc0[0]*_hc1[10] - _hc0[10]*_hc1[0] + _hc2[4];
  const double _t210 = _hc4[10]*_t1;
  const double _t211 = _hc4[10]*_t19;
  const double _t212 = _t2*_t211 + _t210;
  const double _t213 = -_t212;
  const double _t214 = _hc3[4]*_t8 - _t28;
  const double _t215 = _t11*_t211 + _t210;
  const double _t216 = -_t215;
  const double _t217 = -_hc0[10]*_t13 + _t16*_t213 + _t209*_t9 + _t214*_t26 - _t216*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t218 = _t209*_t25;
  const double _t219 = _t23*_t27;
  const double _t220 = -_hc3[4]*_t219 + _t27*_t43;
  const double _t221 = _hc4[11]*_t19;
  const double _t222 = -_hc4[1]*_hc4[10]*_t19 + _hc4[11]*_t1;
  const double _t223 = -0.2e1*_hc4[1]*_hc4[10]*_t2*_t52 + _t17*_t211 + _t2*_t221 + _t222;
  const double _t224 = -_t223;
  const double _t225 = -0.2e1*_hc4[1]*_hc4[10]*_t11*_t52 + _t11*_t221 + _t211*_t30 + _t222;
  const double _t226 = -_t225;
  const double _t227 = -_hc0[10]*_t116 + _t16*_t224 + _t213*_t56*_t57 + 0.2e1*_t214*_t22*_t27*_t4*_t41*_t46 - _t216*_t88 - _t218*_t29 + _t220*_t25*_t4 - _t226*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t228 = _t209*_t46;
  const double _t229 = _t22*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t230 = _t214*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t231 = _t22*_t70;
  const double _t232 = _hc0[10]*_t59;
  const double _t233 = _hc4[12]*_t19;
  const double _t234 = _hc4[11]*_t113;
  const double _t235 = -0.2e1*_hc4[1]*_hc4[11]*_t19 + _hc4[10]*_t63 + _hc4[12]*_t1;
  const double _t236 = _t216*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t237 = _t216*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t238 = _hc4[10]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t239 = -_hc0[0]*_hc1[11] - _hc0[1]*_hc1[10] - _hc0[10]*_hc1[1] - _hc0[11]*_hc1[0];
  const double _t240 = _hc0[10]*_t34;
  const double _t241 = -_hc0[11]*_t13 + _t211*_t98 + _t214*_t94 - _t216*_t95 + _t237*_t96 + _t239*_t9 - _t240*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t242 = _t1*_t237;
  const double _t243 = _hc4[10]*_t113;
  const double _t244 = 0.2e1*_hc0[11];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t245 = _hc4[10]*_t62;
  const double _t246 = _t214*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t247 = _t216*_t96;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t248 = -_hc0[0]*_hc1[13] - _hc0[10]*_hc1[4] - _hc0[13]*_hc1[0] - _hc0[4]*_hc1[10] + _hc2[5];
  const double _t249 = _hc4[10]*_t165;
  const double _t250 = _t136*_t245 + _t249;
  const double _t251 = _hc3[5]*_t8 - _t132;
  const double _t252 = _t138*_t245 + _t249;
  const double _t253 = 0.2e1*_t28;
  const double _t254 = _t230*_t253;
  const double _t255 = -_hc0[13]*_t13 + _hc3[1]*_t209*_t25*_t8 - _hc3[1]*_t254 + _t121*_t214*_t25 + _t125*_t213*_t57 - _t130*_t240 - _t157*_t216 + _t16*_t250 - _t189*_t216 + _t248*_t9 + _t25*_t251*_t4 - _t252*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t256 = _hc3[1]*_t202;
  const double _t257 = _t142*_t253;
  const double _t258 = _hc4[10]*_t150;
  const double _t259 = _hc4[11]*_t62;
  const double _t260 = _hc4[1]*_hc4[10]*_t80;
  const double _t261 = -_hc4[10]*_t149 + _hc4[11]*_t165;
  const double _t262 = _t130*_t232;
  const double _t263 = _t129*_t216;
  const double _t264 = _t211*_t91;
  const double _t265 = _t216*_t34;
  const double _t266 = _t152*_t216;
  const double _t267 = _t102*_t216;
  const double _t268 = _hc4[10]*_t173;
  const double _t269 = _t198*_t268;
  const double _t270 = _t268*_t80;
  const double _t271 = 0.2e1*_hc0[13];
  const double _t272 = 0.4e1*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t273 = 0.2e1*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t274 = _t214*_t272;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t275 = 0.2e1*_hc0[10];
  const double _t276 = -_hc0[0]*_hc1[16] - _hc0[16]*_hc1[0] - _hc1[10]*_t275 + _hc2[7];
  const double _t277 = ((_hc4[10]) * (_hc4[10]));
  const double _t278 = _t113*_t277;
  const double _t279 = _t277*_t62;
  const double _t280 = _t2*_t279 + _t278;
  const double _t281 = _t213*_t57;
  const double _t282 = 0.2e1*_t240;
  const double _t283 = 0.2e1*_t246;
  const double _t284 = _t11*_t279 + _t278;
  const double _t285 = -_hc3[4]*_t273 + _hc3[7]*_t8 + _t43;
  const double _t286 = _t202*_t22;
  const double _t287 = -_hc3[4]*_t253 + _t286;
  const double _t288 = -_hc0[16]*_t13 + _t16*_t280 + _t209*_t283 + _t212*_t281 - _t215*_t237 - _t216*_t282 + _t230*_t287 + _t26*_t285 + _t276*_t9 - _t284*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t289 = 0.4e1*_t229;
  const double _t290 = _t27*_t289;
  const double _t291 = _t2*_t80;
  const double _t292 = _hc4[1]*_t277;
  const double _t293 = _hc4[11]*_t147;
  const double _t294 = 0.4e1*_hc4[11]*_t211 - _t148*_t277;
  const double _t295 = _t212*_t213;
  const double _t296 = _t212*_t57;
  const double _t297 = _t287*_t47;
  const double _t298 = _t275*_t59;
  const double _t299 = _t214*_t287;
  const double _t300 = _t299*_t74;
  const double _t301 = _t11*_t80;
  const double _t302 = _t215*_t216;
  const double _t303 = _t215*_t60;
  const double _t304 = _t302*_t85;
  const double _t305 = _hc4[4]*_t277;
  const double _t306 = _t198*_t305;
  const double _t307 = 0.3e1*_hc0[10];
  const double _t308 = 0.3e1*_hc0[16];
  const double _t309 = ((_hc4[10]) * (_hc4[10]) * (_hc4[10]));
  const double _t310 = _t198*_t309;
  const double _t311 = _t309*_t80;
  const double _t312 = 0.2e1*_t210;
#endif

  const double f = A*_t14;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = A*_t36;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = A*_t66;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = A*(-pow(_hc3[0], 0.5e1)*_t37*_t75/pow(_t7, 0.8e1) + _t16*(0.3e1*_hc4[1]*_hc4[2]*_t19 + 0.6e1*_hc4[1]*_hc4[2]*_t2*_t52 - _hc4[3]*_t1 + 0.6e1*_t17*_t52*_t53 - _t17*_t79 - _t2*_t78 - _t2*_t81) + _t21*_t54*_t57 + _t21*_t56*_t76*_t77 - _t26*_t37*_t71 - 0.3e1*_t26*_t42*_t68 - _t35*(0.6e1*_hc4[1]*_hc4[2]*_t11*_t52 + _t1*(-_hc4[3] + (0.3e1 / 0.4e1)*_t10*_t67 - 0.3e1 / 0.4e1*_t68) - _t11*_t78 - _t11*_t81 - 0.3e1*_t20*_t64 + 0.6e1*_t30*_t52*_t53 - _t30*_t79) + 0.14e2*_t37*_t4*_t45*_t46*_t72 - 0.3e1 / 0.4e1*_t39*_t67 + 0.3e1*_t4*_t44*_t45*_t46*_t68 + 0.2e1*_t55*_t56*_t57 - _t61*_t87 - _t65*_t89 - _t82*_t86);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx0 = A*_t93;
  out[4] = df_dx0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx0_drs = A*_t97;
  out[5] = d2f_dx0_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx0_drs2 = A*(0.2e1*_hc0[0]*_hc4[1]*_t19*_t58*_t59*_t91 + _hc0[0]*_hc4[2]*_t19*_t34*_t91 + 0.2e1*_hc0[0]*_t1*_t27*_t58*_t59 + (0.1e1 / 0.2e1)*_hc3[0]*_t23*_t25*_t37*_t90 + 0.2e1*_hc3[0]*_t25*_t40*_t41*_t90 - _t101*_t99 - _t102*_t82 - _t103*_t86 - _t104*_t87 - _t27*_t35*_t51 - _t38*_t92 - _t63*_t98 - _t65*_t95);
  out[6] = d3f_dx0_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx02 = A*_t109;
  out[7] = d2f_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx02_drs = A*(0.2e1*_hc0[0]*_hc4[1]*_t19*_t34 + _hc0[0]*_t108*_t19*_t84*(_t1*(_t112 + _t50) + _t11*_t51) + 0.2e1*_hc0[1]*_hc4[1]*_t19*_t34*_t91 + 0.2e1*_hc0[1]*_t1*_t27*_t34 - _hc0[2]*_t116 - _t1*_t89 - _t103*_t117 - _t106*_t115 - _t110*_t111 - _t112*_t114);
  out[8] = d3f_dx02_drs;
  const double d3f_dx03 = A*(-_hc0[3]*_t13 + 0.3e1*_t102*_t120 - 0.6e1*_t107 + _t114*_t91 - _t118*_t119 + _t19*_t60*(-0.8e1*_t5 + 0.8e1*x0) - _t62*_t85*(_t91 * _t91 * _t91) + _t9*(-_hc0[3]*_hc1[0] - _hc1[1]*_t118));
  out[9] = d3f_dx03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = A*_t131;
  out[10] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_drs = A*_t141;
  out[11] = d2f_dc_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_drs2 = A*(-_hc0[4]*_t153 + (0.1e1 / 0.2e1)*_hc3[0]*_t121*_t23*_t25*_t37 + 0.2e1*_hc3[0]*_t121*_t25*_t40*_t41 + 0.8e1*_hc3[1]*_t143*_t4*_t40*_t73/pow(_t7, 0.7e1) + (0.1e1 / 0.2e1)*_hc3[1]*_t23*_t25*_t37*_t4 + 0.2e1*_hc3[1]*_t25*_t4*_t40*_t41 - _t101*_t144 + _t126*_t54*_t57 + _t126*_t56*_t76*_t77 + 0.2e1*_t137*_t56*_t57 - _t139*_t89 - _t140*_t87 - _t142*_t22*_t37*_t69 - 0.10e2*_t142*_t22*_t40*_t44 - _t152*_t82 - _t154*_t86 + _t16*(_hc4[2]*_t150*_t2 - _hc4[4]*_t151 + 0.2e1*_t145 + _t146 + _t149*_t17) - _t35*(_hc4[2]*_t11*_t150 - _t123*_t64 - _t138*_t155 + _t145 + _t146 + _t149*_t30));
  out[12] = d3f_dc_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_dx0 = A*_t158;
  out[13] = d2f_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_dx0_drs = A*(_hc0[0]*_hc4[4]*_t19*_t58*_t59*_t91 + _hc0[0]*_t1*_t130*_t83*_t84*_t91 + _hc0[0]*_t1*_t139*_t59*_t91 + _hc0[4]*_hc4[1]*_t19*_t34*_t91 + _hc0[4]*_t1*_t27*_t34 - _hc0[5]*_t116 + 0.2e1*_hc3[1]*_t22*_t27*_t46*_t69*_t90 - _hc4[4]*_t110*_t98 - _t103*_t152 - _t115*_t156 - _t123*_t159 - _t133*_t94 - _t139*_t95 - _t140*_t161 - _t160*_t27 - _t162*_t58);
  out[14] = d3f_dc_dx0_drs;
  const double d3f_dc_dx02 = A*(-_hc0[6]*_t13 - _t1*_t164 + _t106*_t167 - _t111*_t150 + _t117*_t170 - _t119*_t166 + _t120*_t152 - _t130*_t169 - _t130*_t171 + 0.2e1*_t160 + _t165*_t168 + _t165*_t35 + _t9*(-_hc0[2]*_hc1[4] - _hc0[6]*_hc1[0] - _hc1[1]*_t166 - _hc1[5]*_t105));
  out[15] = d3f_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = A*_t181;
  out[16] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc2_drs = A*(-_hc0[7]*_t116 + 0.6e1*_hc3[0]*_t177*_t27*_t4*_t46*_t69 + 0.4e1*_hc3[1]*_t121*_t22*_t27*_t46*_t69 + 0.2e1*_hc3[2]*_t22*_t27*_t4*_t46*_t69 - _t115*_t172 + _t125*_t126*_t76*_t77 + _t125*_t137*_t57 + _t126*_t187*_t57 - _t134*_t183*_t27 - _t139*_t164 - _t139*_t189 - _t140*_t190 - _t154*_t188 + _t16*(0.2e1*_t17*_t173*_t52 - _t185 - _t186*_t2) + _t176*_t56*_t57 - _t177*_t27*_t45*_t72*_t75 - _t180*_t88 - _t182*_t26*_t27 - _t191*_t86 - _t35*(-_t11*_t186 + 0.2e1*_t173*_t30*_t52 - _t185));
  out[17] = d3f_dc2_drs;
  const double d3f_dc2_dx0 = A*(-_hc0[7]*_t119 - _hc0[8]*_t13 + _hc3[2]*_t8*_t94 + _t104*_t180 - _t129*_t162 - _t140*_t192 + 0.2e1*_t156*_t167 + _t164*_t192 - _t166*_t179 + _t170*_t188 - _t175*_t98 - _t178*_t99 - _t180*_t95 + _t189*_t192 + _t191*_t194 + _t9*(-_hc0[0]*_hc1[8] - _hc0[1]*_hc1[7] - _hc0[7]*_hc1[1] - _hc0[8]*_hc1[0] - _hc1[4]*_t166 - _hc1[5]*_t163));
  out[18] = d3f_dc2_dx0;
  const double d3f_dc3 = A*(-_hc0[9]*_t13 - 0.6e1*_hc3[1]*_hc3[2]*_t42*_t47 + 0.3e1*_hc3[1]*_t172*_t25*_t8 + 0.3e1*_hc3[2]*_t121*_t25*_t8 + _hc3[3]*_t25*_t4*_t8 + _t125*_t126*_t205*_t76 + 0.2e1*_t125*_t176*_t57 + _t126*_t203*_t57 - _t140*_t207 - 0.6e1*_t144*_t177*_t42 + _t16*(-_t199 - _t2*_t200) - _t179*_t196 - _t180*_t195*_t34 - _t180*_t206 - _t191*_t195*_t59 - _t191*_t208 - _t201*_t202*_t47 + 0.8e1*_t201*_t22*_t4*_t44*_t73 - _t35*(-_t11*_t200 - _t199) + _t9*(-_hc0[0]*_hc1[9] - _hc0[9]*_hc1[0] - _hc1[4]*_t196 - _hc1[7]*_t195 + _hc2[3]));
  out[19] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = A*_t217;
  out[20] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_drs = A*_t227;
  out[21] = d2f_db_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_drs2 = A*(-_hc0[10]*_t153 + (0.1e1 / 0.2e1)*_hc3[0]*_t209*_t23*_t25*_t37 + 0.2e1*_hc3[0]*_t209*_t25*_t40*_t41 - _t101*_t228 + 0.8e1*_t143*_t214*_t4*_t40*_t72*_t73 + _t16*(0.4e1*_hc4[1]*_hc4[10]*_t17*_t52 + 0.4e1*_hc4[1]*_hc4[11]*_t2*_t52 + 0.2e1*_hc4[10]*_hc4[2]*_t19 + 0.2e1*_hc4[10]*_hc4[2]*_t2*_t52 - _hc4[10]*_t151 - _t17*_t234 - _t2*_t233 - _t235) + _t213*_t54*_t57 + _t213*_t56*_t76*_t77 + 0.4e1*_t22*_t220*_t27*_t4*_t41*_t46 + 0.2e1*_t224*_t56*_t57 - _t226*_t89 - _t229*_t230*_t37 - _t230*_t231*_t40 - _t232*_t82 - _t236*_t86 - _t237*_t87 + _t25*_t4*((0.1e1 / 0.2e1)*_hc3[4]*_t23*_t37 + 0.2e1*_hc3[4]*_t40*_t41 - _t37*_t42 - _t40*_t71) - _t35*(0.4e1*_hc4[1]*_hc4[10]*_t30*_t52 + 0.4e1*_hc4[1]*_hc4[11]*_t11*_t52 + 0.2e1*_hc4[10]*_hc4[2]*_t11*_t52 + _hc4[10]*_hc4[2]*_t19 - _t11*_t233 - _t155*_t238 - _t211*_t64 - _t234*_t30 - _t235));
  out[22] = d3f_db_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dx0 = A*_t241;
  out[23] = d2f_db_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dx0_drs = A*(_hc0[0]*_hc4[10]*_t19*_t58*_t59*_t91 + _hc0[0]*_hc4[11]*_t19*_t34*_t91 + _hc0[0]*_t1*_t216*_t83*_t84*_t91 + _hc0[0]*_t1*_t226*_t59*_t91 + _hc0[10]*_hc4[1]*_t19*_t34*_t91 + _hc0[10]*_t1*_t27*_t34 - _hc0[11]*_t116 - _hc4[10]*_t110*_t98 - _t102*_t236 - _t103*_t232 - _t115*_t239 - _t159*_t211 - _t161*_t237 + 0.2e1*_t214*_t22*_t27*_t41*_t46*_t90 + _t220*_t25*_t90 - _t226*_t95 - _t242*_t27);
  out[24] = d3f_db_dx0_drs;
  const double d3f_db_dx02 = A*(-_hc0[12]*_t13 - 0.2e1*_t1*_t240 + _t106*_t246 - _t111*_t245 + _t117*_t247 - _t119*_t244 + _t120*_t232 + _t168*_t243 - _t169*_t216 - _t171*_t216 + 0.2e1*_t242 + _t243*_t35 + _t9*(-_hc0[12]*_hc1[0] - _hc0[2]*_hc1[10] - _hc1[1]*_t244 - _hc1[11]*_t105));
  out[25] = d3f_db_dx02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = A*_t255;
  out[26] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc_drs = A*(-_hc0[13]*_t116 + 0.4e1*_hc3[0]*_hc3[1]*_t214*_t27*_t4*_t41*_t46 - _hc3[1]*_t100*_t214*_t27*_t75 + 0.2e1*_hc3[1]*_t209*_t22*_t27*_t46*_t69 - _t115*_t248 + 0.2e1*_t121*_t214*_t22*_t27*_t41*_t46 + _t121*_t220*_t25 + _t125*_t213*_t76*_t77 + _t125*_t224*_t57 - _t133*_t218 - _t139*_t240 - _t152*_t236 - _t157*_t226 + _t16*(_t136*_t259 - _t136*_t260 + _t17*_t258 + _t261) + _t187*_t213*_t57 - _t189*_t226 - _t190*_t237 + 0.2e1*_t22*_t251*_t27*_t4*_t41*_t46 - _t220*_t257 + _t25*_t4*(-_hc3[5]*_t219 + _t256*_t27) + _t250*_t56*_t57 - _t252*_t88 - _t262*_t58 - _t263*_t86 - _t35*(_t138*_t259 - _t138*_t260 + _t258*_t30 + _t261));
  out[27] = d3f_db_dc_drs;
  const double d3f_db_dc_dx0 = A*(-_hc0[11]*_t179 - _hc0[13]*_t119 - _hc0[14]*_t13 - _hc0[5]*_t265 - _hc3[1]*_t214*_t253*_t99 + _t104*_t252 - _t129*_t267 + _t156*_t246 + _t157*_t264 + _t167*_t239 + _t189*_t264 - _t192*_t237 + _t192*_t240 + _t194*_t263 + _t251*_t94 - _t252*_t95 - _t258*_t98 + _t262*_t96 + _t266*_t96 + _t9*(-_hc0[0]*_hc1[14] - _hc0[1]*_hc1[13] - _hc0[10]*_hc1[5] - _hc0[11]*_hc1[4] - _hc0[13]*_hc1[1] - _hc0[14]*_hc1[0] - _hc0[4]*_hc1[11] - _hc0[5]*_hc1[10]));
  out[28] = d3f_db_dc_dx0;
  const double d3f_db_dc2 = A*(-_hc0[15]*_t13 - _hc0[7]*_t265 - _hc3[1]*_t144*_t274 + 0.2e1*_hc3[1]*_t248*_t25*_t8 + _hc3[2]*_t209*_t25*_t8 - _hc3[2]*_t254 + 0.2e1*_t121*_t25*_t251 + _t125*_t205*_t213*_t76 + 0.2e1*_t125*_t250*_t57 - _t129*_t262 - _t142*_t251*_t272 + _t16*(-_t2*_t270 - _t269) - _t164*_t252 + _t172*_t214*_t25 + 0.8e1*_t177*_t214*_t22*_t4*_t69*_t73 - _t177*_t230*_t273 - _t178*_t228 - _t179*_t271 - _t180*_t240 - _t188*_t263 + _t203*_t213*_t57 - _t206*_t252 - _t207*_t237 - _t208*_t263 + _t25*_t4*(_hc3[6]*_t8 - _t182) - _t35*(-_t11*_t270 - _t269) + _t9*(-_hc0[0]*_hc1[15] - _hc0[10]*_hc1[7] - _hc0[15]*_hc1[0] - _hc0[7]*_hc1[10] - _hc1[13]*_t163 - _hc1[4]*_t271 + _hc2[6]));
  out[29] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = A*_t288;
  out[30] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_drs = A*(-_hc0[16]*_t116 - _t115*_t276 + _t16*(_hc4[10]*_t2*_t293 + _t17*_t279 - _t291*_t292 + _t294) + _t214*_t228*_t290 + 0.2e1*_t218*_t220 + _t220*_t297 + _t223*_t281 + _t224*_t296 - _t225*_t237 - _t226*_t282 - _t226*_t303 + _t230*(0.4e1*_hc3[0]*_hc3[4]*_t27*_t41 - _t231*_t27) - _t236*_t298 + _t26*(0.4e1*_hc3[4]*_t27*_t41 - _hc3[7]*_t219 - _t27*_t71) + _t27*_t285*_t286*_t47 + _t280*_t56*_t57 - _t284*_t88 + _t290*_t300 + _t295*_t76*_t77 - _t302*_t86 - _t35*(_t238*_t293 + _t279*_t30 - _t292*_t301 + _t294));
  out[31] = d3f_db2_drs;
  const double d3f_db2_dx0 = A*(-_hc0[16]*_t119 - _hc0[17]*_t13 + _t104*_t284 + _t193*_t304 - _t215*_t267 - _t237*_t264 + _t239*_t283 + _t240*_t243*_t91 - _t244*_t265 + _t247*_t298 + _t264*_t303 - _t279*_t98 - _t284*_t95 + _t285*_t94 + _t299*_t99 + _t9*(-_hc0[0]*_hc1[17] - _hc0[1]*_hc1[16] - _hc0[16]*_hc1[1] - _hc0[17]*_hc1[0] - _hc1[10]*_t244 - _hc1[11]*_t275));
  out[32] = d3f_db2_dx0;
  const double d3f_db2_dc = A*(-_hc0[16]*_t179 - _hc0[18]*_t13 - _hc3[1]*_t228*_t274 + _hc3[1]*_t25*_t276*_t8 - _hc3[1]*_t272*_t300 + _t121*_t214*_t287*_t46 + _t121*_t25*_t285 + _t125*_t280*_t57 - _t157*_t284 + _t16*(-_t291*_t305 - _t306) - _t189*_t284 + _t205*_t212*_t213*_t76 - _t208*_t302 + 0.2e1*_t209*_t25*_t251 + _t212*_t250*_t57 - _t213*_t250*_t57 + 0.2e1*_t214*_t248*_t25 + _t214*_t4*_t46*(0.4e1*_hc3[0]*_hc3[1]*_t41 - _hc3[4]*_t183 - _hc3[5]*_t253) - _t215*_t266 + _t237*_t252 + _t25*_t4*(-_hc3[5]*_t273 + _hc3[8]*_t8 + _t256) + _t251*_t287*_t4*_t46 - _t252*_t282 - _t252*_t303 - _t257*_t285 - _t263*_t298 - _t265*_t271 - _t35*(-_t301*_t305 - _t306) + _t9*(-_hc0[0]*_hc1[18] - _hc0[16]*_hc1[4] - _hc0[18]*_hc1[0] - _hc0[4]*_hc1[16] - _hc1[10]*_t271 - _hc1[13]*_t275 + _hc2[8]));
  out[33] = d3f_db2_dc;
  const double d3f_db3 = A*(-_hc0[19]*_t13 + _t16*(-_t2*_t311 - _t310) + 0.3e1*_t209*_t299*_t46 + 0.3e1*_t218*_t285 + _t230*(0.8e1*_hc3[0]*_hc3[4]*_t41 - ((_hc3[4]) * (_hc3[4]))*_t273 - _hc3[7]*_t253 - _t231) + _t237*_t284 - 0.3e1*_t240*_t284 + 0.3e1*_t246*_t276 + _t26*(0.6e1*_hc3[4]*_t41 - 0.3e1*_hc3[7]*_t23 + _hc3[9]*_t8 - _t71) - _t265*_t308 - _t280*_t281 + 0.2e1*_t280*_t296 - 0.2e1*_t284*_t303 + 0.2e1*_t285*_t297 + _t295*_t76*(_t2*_t243 + _t312) + _t300*(-_hc3[4]*_t272 + _t289) - _t302*_t307*_t59 - _t304*(_t11*_t243 + _t312) - _t35*(-_t11*_t311 - _t310) + _t9*(-_hc0[0]*_hc1[19] - _hc0[19]*_hc1[0] - _hc1[10]*_t308 - _hc1[16]*_t307 + _hc2[9]));
  out[34] = d3f_db3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dA = _t14;
  out[35] = df_dA;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA_drs = _t36;
  out[36] = d2f_dA_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_drs2 = _t66;
  out[37] = d3f_dA_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA_dx0 = _t93;
  out[38] = d2f_dA_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_dx0_drs = _t97;
  out[39] = d3f_dA_dx0_drs;
  const double d3f_dA_dx02 = _t109;
  out[40] = d3f_dA_dx02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA_dc = _t131;
  out[41] = d2f_dA_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_dc_drs = _t141;
  out[42] = d3f_dA_dc_drs;
  const double d3f_dA_dc_dx0 = _t158;
  out[43] = d3f_dA_dc_dx0;
  const double d3f_dA_dc2 = _t181;
  out[44] = d3f_dA_dc2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA_db = _t217;
  out[45] = d2f_dA_db;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_db_drs = _t227;
  out[46] = d3f_dA_db_drs;
  const double d3f_dA_db_dx0 = _t241;
  out[47] = d3f_dA_db_dx0;
  const double d3f_dA_db_dc = _t255;
  out[48] = d3f_dA_db_dc;
  const double d3f_dA_db2 = _t288;
  out[49] = d3f_dA_db2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA2 = 0;
  out[50] = d2f_dA2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA2_drs = 0;
  out[51] = d3f_dA2_drs;
  const double d3f_dA2_dx0 = 0;
  out[52] = d3f_dA2_dx0;
  const double d3f_dA2_dc = 0;
  out[53] = d3f_dA2_dc;
  const double d3f_dA2_db = 0;
  out[54] = d3f_dA2_db;
  const double d3f_dA3 = 0;
  out[55] = d3f_dA3;
#endif
}

static inline void DMC(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[56];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc0);
  double _hc1[56];
  f_aux(p, 0.015545349999999999, 7.0604199999999997, 18.0578, -0.32500000000000001, rs, _hc1);

  const double f = -_hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1] + _hc1[1];
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2] + _hc1[2];
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = -_hc0[3] + _hc1[3];
  out[9] = d3f_drs3;
#endif
}

static inline void f_vwn(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[4];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[4];
  opz_pow_n_4_3(p, -z, _hc1);
  double _hc2[10];
  DMC(p, rs, 0, _hc2);
  double _hc3[56];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, rs, _hc3);
  double _hc4[56];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc4);
  const double _t1 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / ((0.2e1*_t2 - 0.2e1)));
  const double _t4 = _t3*(z * z * z * z);
  const double _t5 = _hc2[0]*_t4;
  const double _t6 = z + 0.1e1;
  const double _t7 = 0.1e1 - z;
  const double _t8 = (0.9e1 / 0.4e1)*_t2 - 0.9e1 / 0.4e1;
  const double _t9 = _hc3[0]*_t8;
  const double _t10 = _t7*_t9;
  const double _t11 = (z * z);
  const double _t12 = _t3*(_t11 + 0.1e1);
  const double _t13 = _t1*_t12;
  const double _t14 = _t10*_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (z * z * z);
  const double _t16 = _hc2[0]*_t3;
  const double _t17 = _t15*_t16;
  const double _t18 = 0.4e1*_t1;
  const double _t19 = _hc0[1] - _hc1[1];
  const double _t20 = _t13*_t9;
  const double _t21 = _t1*_t3;
  const double _t22 = _t21*_t6;
  const double _t23 = 0.2e1*_t10;
  const double _t24 = _t22*_t23;
  const double _t25 = _t12*_t19;
  const double _t26 = _t25*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _hc0[2] + _hc1[2];
  const double _t28 = _t1*_t16;
  const double _t29 = 0.12e2*_t11;
  const double _t30 = 0.8e1*_t19;
  const double _t31 = _t9*z;
  const double _t32 = _t18*_t3;
  const double _t33 = _t32*_t6;
  const double _t34 = _t10*z;
  const double _t35 = 0.2e1*_t26;
  const double _t36 = _t19*_t3;
  const double _t37 = _t36*_t6;
  const double _t38 = 0.4e1*_t37;
  const double _t39 = _t27*_t6;
  const double _t40 = _t12*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc0[3] - _hc1[3];
  const double _t42 = 0.12e2*_t31;
  const double _t43 = 0.6e1*_t9;
  const double _t44 = 0.6e1*_t10;
  const double _t45 = _t10*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t46 = _hc2[4]*_t4;
  const double _t47 = _t13*_t8;
  const double _t48 = _hc3[1]*_t47;
  const double _t49 = _t48*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = _hc2[4]*_t3;
  const double _t51 = _t15*_t50;
  const double _t52 = _hc3[1]*_t8;
  const double _t53 = _t52*_t7;
  const double _t54 = 0.2e1*_t53;
  const double _t55 = _t22*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _t53*z;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _hc2[7]*_t4;
  const double _t58 = _hc3[2]*_t47;
  const double _t59 = _t58*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _hc3[2]*_t7*_t8;
#endif

  const double f = _hc4[0] + _t1*_t5 + _t14*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*_t26 + _t14 + _t17*_t18 + _t19*_t5 - _t20*_t6 + _t24*z;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t10*_t40 + _t17*_t30 - 0.2e1*_t20 + _t23*_t25 + _t24 + _t27*_t5 + _t28*_t29 - _t31*_t33 + _t32*_t34 + _t34*_t38 - _t35*_t9;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.36e2*_t11*_t16*_t19 + 0.12e2*_t17*_t27 - _t21*_t42 + _t21*_t44 - _t22*_t43 - _t25*_t43 + 0.3e1*_t27*_t45 + 0.24e2*_t28*z + _t3*_t39*_t44*z + 0.12e2*_t34*_t36 - _t37*_t42 + _t37*_t44 - 0.3e1*_t40*_t9 + _t41*_t45*_t6 + _t41*_t5;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc4[1] + _t1*_t46 + _t49*_t6;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t18*_t51 + _t19*_t46 + _t26*_t53 - _t48*_t6 + _t49 + _t55*z;
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t1*_t29*_t50 + _t25*_t54 + _t27*_t46 + _t30*_t51 + _t32*_t56 - _t33*_t52*z - _t35*_t52 + _t38*_t56 + _t40*_t53 - 0.2e1*_t48 + _t55;
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc4[2] + _t1*_t57 + _t59*_t6;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[7]*_t15*_t32 + _t19*_t57 + 0.2e1*_t22*_t60*z + _t26*_t60 - _t58*_t6 + _t59;
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[9]*_t1*_t4 + _hc3[3]*_t47*_t6*_t7 + _hc4[3];
  out[9] = d3f_drs3;
#endif
}

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);


  const double f = params->beta;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = 0;
  out[9] = d3f_drs3;
#endif
}

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (0.1e1 / 0.2e1)*my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = _t1/_t7;
  const double _t9 = pow(rs, -0.1e1 / 0.2e1);
  const double _t10 = (0.1e1 / 0.8e1)*_t9;
  const double _t11 = _t10*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t13 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t14 = -0.1e1 / 0.2e1*_t12 - 0.1e1 / 0.2e1*_t13;
  const double _t15 = _t1/(_t7 * _t7);
  const double _t16 = _t10*_t15;
  const double _t17 = _t14*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2)));
  const double _t19 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)));
  const double _t20 = -0.1e1 / 0.2e1*_t18 - 0.1e1 / 0.2e1*_t19;
  const double _t21 = _t16*_t20;
  const double _t22 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t23 = -_t12 - _t13;
  const double _t24 = _t1*_t22*_t23;
  const double _t25 = _t10*_t14;
  const double _t26 = _t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t1*_t25*xt;
  const double _t28 = _t20*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = (0.1e1 / 0.16e2)/pow(rs, 0.3e1 / 0.2e1);
  const double _t30 = _t29*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _t15*_t29;
  const double _t32 = _t14*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t14*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t35 = _t34*_t8;
#endif

  const double f = _t11*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t11;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t17*xt;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t17;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t21*xt + _t26*xt;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t21 + _t26;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = _t16*xt*(-0.1e1 / 0.2e1*my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2))) - 0.1e1 / 0.2e1*my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)))) + _t22*_t27*(-_t18 - _t19) + _t23*_t27*(-0.3e1 / 0.2e1*_t12 - 0.3e1 / 0.2e1*_t13)/(_t7 * _t7 * _t7 * _t7) + (0.1e1 / 0.4e1)*_t24*_t28*_t9;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t30*xt;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t30;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t32*xt;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t32;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = -_t24*_t29*_t33 - _t28*_t31;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t35*xt;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t35;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t15*_t33*_t34;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.15e2 / 0.64e2*_t8*xt/pow(rs, 0.7e1 / 0.2e1);
  out[19] = d3f_drs3;
#endif
}

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  double _hc0[10];
  f_vwn(p, rs, z, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t8 = (0.1e1 / ((params->gamma)));
  const double _t9 = _t7*_t8;
  const double _t10 = xc_expm1(-_hc0[0]*_t9);
  const double _t11 = _hc1[0]*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t10 + 0.1e1;
  const double _t13 = _t12/(_t10 * _t10);
  const double _t14 = _hc0[1]*_t9;
  const double _t15 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1));
  const double _t16 = my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t17 = -0.3e1 / 0.2e1*_t15 - 0.3e1 / 0.2e1*_t16;
  const double _t18 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t19 = _t18*_t8;
  const double _t20 = _hc0[0]*_t19;
  const double _t21 = _t17*_t20;
  const double _t22 = -_t14 - _t21;
  const double _t23 = _t11*_t13*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = (_t22 * _t22);
  const double _t25 = _t11*_t13;
  const double _t26 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t27 = (_t12 * _t12);
  const double _t28 = _hc0[2]*_t9;
  const double _t29 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t30 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t31 = -0.3e1 / 0.2e1*_t29 - 0.3e1 / 0.2e1*_t30;
  const double _t32 = _t20*_t31;
  const double _t33 = _hc0[1]*_t19;
  const double _t34 = 0.2e1*_t17;
  const double _t35 = pow(_t6, -0.5e1);
  const double _t36 = -0.2e1*_t15 - 0.2e1*_t16;
  const double _t37 = _t17*_t35*_t36;
  const double _t38 = _hc0[0]*_t8;
  const double _t39 = -_t28 - _t32 - _t33*_t34 - _t37*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = (_t22 * _t22 * _t22);
  const double _t41 = 0.6e1*(_t12 * _t12 * _t12)/(_t10 * _t10 * _t10 * _t10);
  const double _t42 = -0.2e1*_t14 - 0.2e1*_t21;
  const double _t43 = 0.4e1*_t17;
  const double _t44 = _t35*_t38;
  const double _t45 = _t36*_t44;
  const double _t46 = -0.2e1*_t28 - 0.2e1*_t32 - _t33*_t43 - _t34*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = pow(_t6, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t49 = _hc1[0]*_t13;
  const double _t50 = _t48*_t49;
  const double _t51 = _t50*_t7;
  const double _t52 = _hc0[4]*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _hc0[5]*_t51;
  const double _t54 = _t18*_t50;
  const double _t55 = _hc0[4]*_t54;
  const double _t56 = _t22*_t48*_t7;
  const double _t57 = _t26*_t27;
  const double _t58 = 0.2e1*_hc1[0]*_t57;
  const double _t59 = _hc0[4]*_t58;
  const double _t60 = _t56*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _hc1[0]*_t57;
  const double _t62 = 0.4e1*_hc0[5]*_t61;
  const double _t63 = _t48*_t59*_t7;
  const double _t64 = _hc1[0]*_t41;
  const double _t65 = _hc0[4]*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = _hc0[7]*_t51;
  const double _t67 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t68 = ((_hc0[4]) * (_hc0[4]))*_t67;
  const double _t69 = _t47*_t68;
  const double _t70 = _t49*_t69;
  const double _t71 = _t58*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _hc0[4]*_t47*_t67;
  const double _t73 = _t49*_t72;
  const double _t74 = _t68*(-0.3e1*_t15 - 0.3e1*_t16)/pow(_t6, 0.7e1);
  const double _t75 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))/(pow(_t6, 0.9e1)*((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t76 = 0.6e1*_t57;
  const double _t77 = _hc1[0]*_t75;
#endif

  const double f = _t11/_t10;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t23;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc1[0]*_t24*_t26*_t27*_t8 - _t24*_t25 - _t25*_t39;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc1[0]*_t22*_t26*_t27*_t39*_t8 + 0.2e1*_hc1[0]*_t22*_t26*_t27*_t46*_t8 + 0.2e1*_hc1[0]*_t24*_t26*_t27*_t42*_t8 + 0.2e1*_hc1[0]*_t26*_t27*_t40*_t8 - _t11*_t40*_t41 - _t23*_t39 - _t23*_t46 - _t25*_t40 - _t25*(-0.3e1*_hc0[1]*_t37*_t8 - 0.3e1*_hc0[2]*_t17*_t19 - _hc0[3]*_t9 - _t17*_t36*_t38*_t47*(-0.5e1 / 0.2e1*_t15 - 0.5e1 / 0.2e1*_t16) - _t17*_t44*(-0.2e1*_t29 - 0.2e1*_t30) - _t20*(-0.3e1 / 0.2e1*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) - 0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)))) - 0.3e1*_t31*_t33 - 0.2e1*_t31*_t45);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t52;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t17*_t55 + _t22*_t52 + _t53 - _t60;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc0[4]*_t37*_t50 + _hc0[5]*_t34*_t54 + _hc0[6]*_t51 - _t18*_t22*_t43*_t61*_t65 + _t22*_t34*_t55 + 0.2e1*_t22*_t53 + _t24*_t52 - _t24*_t63 + _t24*_t64*_t65*_t7 + _t31*_t55 + _t39*_t52 - _t39*_t63 - _t42*_t60 - _t56*_t62;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t66 - _t70 + _t71;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -0.2e1*_hc0[5]*_t73 + _hc0[7]*_t17*_t54 - _hc0[7]*_t56*_t58 + _hc0[8]*_t51 - _t22*_t64*_t69 + _t22*_t66 - _t22*_t70 + _t22*_t71 + _t42*_t71 - _t49*_t74 + _t58*_t74 + _t62*_t72;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[7]*_hc1[0]*_t72*_t76 - 0.3e1*_hc0[7]*_t73 + _hc0[9]*_t51 + _t41*_t77 + _t49*_t75 - _t76*_t77;
  out[19] = d3f_drs3;
#endif
}

static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  double _hc0[20];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = params->BB*(t * t * t * t);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = params->BB*(t * t * t);
  const double _t4 = 0.4e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*params->BB;
  const double _t6 = 0.12e2*_t1;
  const double _t7 = 0.8e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = _t6*params->BB;
#endif

  const double f = _hc0[0]*_t2 + _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_t4 + _hc0[1]*_t2 + 0.2e1*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[1]*_t7 + _hc0[2]*_t2 + _t5*_t6 + 0.2e1;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.36e2*_hc0[1]*_t1*params->BB + 0.12e2*_hc0[2]*_t3 + _hc0[3]*_t2 + 0.24e2*_t5*t;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t2;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[4]*_t4 + _hc0[5]*_t2;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[4]*_t8 + _hc0[5]*_t7 + _hc0[6]*_t2;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[7]*_t2;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[7]*_t4 + _hc0[8]*_t2;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = _hc0[9]*_t2;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_t2;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[10]*_t4 + _hc0[11]*_t2;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[10]*_t8 + _hc0[11]*_t7 + _hc0[12]*_t2;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[13]*_t2;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc0[13]*_t4 + _hc0[14]*_t2;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc0[15]*_t2;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16]*_t2;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[16]*_t4 + _hc0[17]*_t2;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc0[18]*_t2;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[19]*_t2;
  out[19] = d3f_drs3;
#endif
}

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  double _hc0[20];
  A(p, rs, z, t, _hc0);
  double _hc1[20];
  f1(p, rs, z, t, _hc1);
  double _hc2[10];
  mbeta(p, 0, 0, _hc2);
  const double _t1 = _hc0[0]*_hc1[0] + 0.1e1;
  const double _t2 = _hc2[0]/params->gamma;
  const double _t3 = _t2/_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc0[0]*_hc1[1];
  const double _t5 = _hc0[1]*_hc1[0];
  const double _t6 = -_t4 - _t5;
  const double _t7 = _t2/(_t1 * _t1);
  const double _t8 = _hc1[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc1[1]*_t7;
  const double _t10 = 0.2e1*_t9;
  const double _t11 = _hc0[0]*_hc1[2];
  const double _t12 = _hc0[2]*_hc1[0];
  const double _t13 = _hc0[1]*_hc1[1];
  const double _t14 = -_t11 - _t12 - 0.2e1*_t13;
  const double _t15 = -0.2e1*_t4 - 0.2e1*_t5;
  const double _t16 = _t2/(_t1 * _t1 * _t1);
  const double _t17 = _hc1[0]*_t16;
  const double _t18 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.3e1*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = 0.3e1*_hc1[1];
  const double _t22 = _t15*_t16;
  const double _t23 = _t22*_t6;
  const double _t24 = -0.2e1*_t11 - 0.2e1*_t12 - 0.4e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t15*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 0.2e1*_t25;
  const double _t27 = _hc1[0]*_t2/(_t1 * _t1 * _t1 * _t1);
  const double _t28 = _t27*(-0.3e1*_t4 - 0.3e1*_t5);
  const double _t29 = _t15*_t28;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _hc0[0]*_hc1[4];
  const double _t31 = _hc0[4]*_hc1[0];
  const double _t32 = -_t30 - _t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _t32*_t7;
  const double _t34 = _hc1[4]*_t7;
  const double _t35 = _hc0[0]*_hc1[5];
  const double _t36 = _hc0[1]*_hc1[4];
  const double _t37 = _hc0[4]*_hc1[1];
  const double _t38 = _hc0[5]*_hc1[0];
  const double _t39 = -_t35 - _t36 - _t37 - _t38;
  const double _t40 = _t17*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.2e1*_hc1[5];
  const double _t42 = _t22*_t32;
  const double _t43 = 0.2e1*_hc1[1];
  const double _t44 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = 0.2e1*_hc1[4];
  const double _t46 = _hc0[0]*_hc1[7];
  const double _t47 = _hc0[7]*_hc1[0];
  const double _t48 = _hc0[4]*_hc1[4];
  const double _t49 = -_t46 - _t47 - 0.2e1*_t48;
  const double _t50 = -0.2e1*_t30 - 0.2e1*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = 0.2e1*_t34;
  const double _t52 = _hc1[1]*_t16;
  const double _t53 = _t32*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = _t17*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = -0.2e1*_t35 - 0.2e1*_t36 - 0.2e1*_t37 - 0.2e1*_t38;
  const double _t56 = 0.3e1*_hc1[7];
  const double _t57 = 0.3e1*_hc1[4];
  const double _t58 = _t16*_t53;
  const double _t59 = -0.2e1*_t46 - 0.2e1*_t47 - 0.4e1*_t48;
  const double _t60 = 0.2e1*_t54;
  const double _t61 = _t27*(-0.3e1*_t30 - 0.3e1*_t31);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t62 = _hc0[0]*_hc1[10];
  const double _t63 = _hc0[10]*_hc1[0];
  const double _t64 = -_t62 - _t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = _hc0[0]*_hc1[11];
  const double _t66 = _hc0[1]*_hc1[10];
  const double _t67 = _hc0[10]*_hc1[1];
  const double _t68 = _hc0[11]*_hc1[0];
  const double _t69 = -_t65 - _t66 - _t67 - _t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _t64*_t7;
  const double _t71 = 0.2e1*_hc1[11];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _hc1[10]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _t22*_t64;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = _t17*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = 0.2e1*_hc0[11];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t76 = _hc0[0]*_hc1[13];
  const double _t77 = _hc0[10]*_hc1[4];
  const double _t78 = _hc0[13]*_hc1[0];
  const double _t79 = _hc0[4]*_hc1[10];
  const double _t80 = -_t76 - _t77 - _t78 - _t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = _t52*_t64;
  const double _t82 = _hc1[4]*_t64;
  const double _t83 = _t50*_t64;
  const double _t84 = 0.2e1*_hc1[13];
  const double _t85 = _t16*_t83;
  const double _t86 = 0.2e1*_hc0[13];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t87 = 0.2e1*_t72;
  const double _t88 = _hc0[0]*_hc1[16];
  const double _t89 = _hc0[16]*_hc1[0];
  const double _t90 = _hc0[10]*_hc1[10];
  const double _t91 = -_t88 - _t89 - 0.2e1*_t90;
  const double _t92 = -0.2e1*_t62 - 0.2e1*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = 0.2e1*_hc1[10];
  const double _t94 = _t17*_t92;
  const double _t95 = _t64*_t92;
  const double _t96 = _t16*_t92;
  const double _t97 = 0.3e1*_hc1[16];
  const double _t98 = 0.3e1*_hc1[10];
#endif

  const double f = _hc1[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t3 + _t6*_t8;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t3 + _t10*_t6 + _t14*_t8 + _t15*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[3]*_t3 + _t14*_t21*_t7 + _t14*_t26 + _t18*_t24 + _t19*_t20 + _t21*_t23 + _t29*_t6 + _t8*(-_hc0[0]*_hc1[3] - _hc0[1]*_t19 - _hc0[2]*_t21 - _hc0[3]*_hc1[0]);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[4]*_t3 + _t32*_t8;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc1[1]*_t33 + _hc1[5]*_t3 + _t15*_t40 + _t34*_t6 + _t39*_t8;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc1[2]*_t33 + _hc1[4]*_t23 + _hc1[6]*_t3 + _t10*_t39 + _t14*_t34 + _t20*_t41 + _t24*_t40 + _t26*_t39 + _t29*_t32 + _t42*_t43 + _t8*(-_hc0[0]*_hc1[6] - _hc0[1]*_t41 - _hc0[2]*_hc1[4] - _hc0[4]*_hc1[2] - _hc0[6]*_hc1[0] - _hc1[1]*_t44);
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[7]*_t3 + _t33*_t45 + _t40*_t50 + _t49*_t8;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc1[7]*_t20 + _hc1[8]*_t3 + _t25*_t49 + _t28*_t53 + _t33*_t41 + _t39*_t51 + _t39*_t54 + _t40*_t55 + _t42*_t45 + _t49*_t9 + _t52*_t53 + _t8*(-_hc0[0]*_hc1[8] - _hc0[1]*_hc1[7] - _hc0[4]*_t41 - _hc0[7]*_hc1[1] - _hc0[8]*_hc1[0] - _hc1[4]*_t44);
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = _hc1[9]*_t3 + _t33*_t56 + _t40*_t59 + _t49*_t57*_t7 + _t49*_t60 + _t53*_t61 + _t57*_t58 + _t8*(-_hc0[0]*_hc1[9] - _hc0[4]*_t56 - _hc0[7]*_t57 - _hc0[9]*_hc1[0]);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[10]*_t3 + _t64*_t8;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[10]*_t20 + _hc1[11]*_t3 + _t25*_t64 + _t64*_t9 + _t69*_t8;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[10]*_t23 + _hc1[12]*_t3 + _hc1[2]*_t70 + _t10*_t69 + _t14*_t72 + _t20*_t71 + _t24*_t74 + _t26*_t69 + _t29*_t64 + _t43*_t73 + _t8*(-_hc0[0]*_hc1[12] - _hc0[1]*_t71 - _hc0[10]*_hc1[2] - _hc0[12]*_hc1[0] - _hc0[2]*_hc1[10] - _hc1[1]*_t75);
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[10]*_t33 + _hc1[13]*_t3 + _t34*_t64 + _t54*_t64 + _t8*_t80;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc1[10]*_t42 + _hc1[11]*_t33 + _hc1[13]*_t20 + _hc1[14]*_t3 + _hc1[5]*_t70 + _t22*_t82 + _t25*_t80 + _t28*_t83 + _t34*_t69 + _t39*_t72 + _t50*_t81 + _t54*_t69 + _t55*_t74 + _t8*(-_hc0[0]*_hc1[14] - _hc0[1]*_hc1[13] - _hc0[10]*_hc1[5] - _hc0[11]*_hc1[4] - _hc0[13]*_hc1[1] - _hc0[14]*_hc1[0] - _hc0[4]*_hc1[11] - _hc0[5]*_hc1[10]) + _t80*_t9;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc1[10]*_t58 + _hc1[15]*_t3 + _hc1[7]*_t70 + _t33*_t84 + _t45*_t85 + _t49*_t72 + _t51*_t80 + _t59*_t74 + _t60*_t80 + _t61*_t83 + _t8*(-_hc0[0]*_hc1[15] - _hc0[10]*_hc1[7] - _hc0[15]*_hc1[0] - _hc0[4]*_t84 - _hc0[7]*_hc1[10] - _hc1[4]*_t86);
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[16]*_t3 + _t64*_t87 + _t74*_t92 + _t8*_t91;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[16]*_t20 + _hc1[17]*_t3 + _t25*_t91 + _t28*_t95 + _t69*_t87 + _t69*_t94 + _t70*_t71 + _t73*_t93 + _t74*(-0.2e1*_t65 - 0.2e1*_t66 - 0.2e1*_t67 - 0.2e1*_t68) + _t8*(-_hc0[0]*_hc1[17] - _hc0[1]*_hc1[16] - _hc0[10]*_t71 - _hc0[16]*_hc1[1] - _hc0[17]*_hc1[0] - _hc1[10]*_t75) + _t81*_t92 + _t9*_t91;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc1[16]*_t33 + _hc1[18]*_t3 + _t34*_t91 + _t54*_t91 + _t61*_t95 + _t70*_t84 + _t74*(-0.2e1*_t76 - 0.2e1*_t77 - 0.2e1*_t78 - 0.2e1*_t79) + _t8*(-_hc0[0]*_hc1[18] - _hc0[10]*_t84 - _hc0[16]*_hc1[4] - _hc0[18]*_hc1[0] - _hc0[4]*_hc1[16] - _hc1[10]*_t86) + _t80*_t87 + _t80*_t94 + _t82*_t96 + _t85*_t93;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc1[19]*_t3 + _t27*_t95*(-0.3e1*_t62 - 0.3e1*_t63) + _t64*_t96*_t98 + _t7*_t91*_t98 + _t70*_t97 + _t74*(-0.2e1*_t88 - 0.2e1*_t89 - 0.4e1*_t90) + _t8*(-_hc0[0]*_hc1[19] - _hc0[10]*_t97 - _hc0[16]*_t98 - _hc0[19]*_hc1[0]) + 0.2e1*_t91*_t94;
  out[19] = d3f_drs3;
#endif
}

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  double _hc0[20];
  f2(p, rs, z, t, _hc0);
  const double _t1 = xc_log1p(_hc0[0]);
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (0.1e1 / 0.2e1)*my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (_t7 * _t7 * _t7);
  const double _t9 = _t8*params->gamma;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _hc0[0] + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
  const double _t14 = (0.1e1 / (_t10 * _t10));
  const double _t15 = _t14*_t9;
  const double _t16 = _hc0[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t18 = 0.2e1*_t17*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t20 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t21 = (0.3e1 / 0.2e1)*_t19 + (0.3e1 / 0.2e1)*_t20;
  const double _t22 = (_t7 * _t7);
  const double _t23 = _t22*params->gamma;
  const double _t24 = _t1*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _hc0[4]*_t15;
  const double _t26 = _t21*_t23;
  const double _t27 = _t11*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = 0.2e1*_hc0[5];
  const double _t29 = _t13*_t18;
  const double _t30 = _t14*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = ((_hc0[4]) * (_hc0[4]));
  const double _t32 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2)));
  const double _t33 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)));
  const double _t34 = (0.3e1 / 0.2e1)*_t32 + (0.3e1 / 0.2e1)*_t33;
  const double _t35 = 0.2e1*_t27;
  const double _t36 = _t19 + _t20;
  const double _t37 = _t1*_t21*_t36*params->gamma;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _t18*_t31;
  const double _t39 = _hc0[1]*_t11;
  const double _t40 = _t23*_t34;
  const double _t41 = _hc0[1]*_t30;
  const double _t42 = 0.2e1*_hc0[4];
  const double _t43 = _t21*_t7*params->gamma;
  const double _t44 = _t36*_t43;
  const double _t45 = 0.3e1*_hc0[7];
  const double _t46 = _t11*_t40;
  const double _t47 = 0.3e1*_hc0[4];
  const double _t48 = _t11*_t44;
  const double _t49 = 0.2e1*_hc0[11];
  const double _t50 = _hc0[10]*_t15;
  const double _t51 = 0.2e1*_hc0[13];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = ((_hc0[10]) * (_hc0[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = _t18*_t52;
#endif

  const double f = _t1*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t12;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t11*_t8*params->gamma - _t13*_t15;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t18 - 0.3e1*_hc0[2]*_t16 + _hc0[3]*_t12;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t12 + _t21*_t24;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc0[1]*_t25 + _hc0[1]*_t27 + _hc0[5]*_t12;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc0[2]*_t25 + _hc0[2]*_t27 + _hc0[4]*_t29 + _hc0[6]*_t12 - _t13*_t30 - _t16*_t28;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[4]*_t35 + _hc0[7]*_t12 - _t15*_t31 + _t24*_t34 + _t37*_t7;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[1]*_t38 - _hc0[7]*_t16 + _hc0[8]*_t12 - _t25*_t28 + _t27*_t28 + _t39*_t40 + _t39*_t44 - _t41*_t42;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t18 + _hc0[9]*_t12 + 0.2e1*_t1*_t34*_t36*_t7*params->gamma + _t1*_t43*(_t32 + _t33) + _t24*((0.3e1 / 0.2e1)*my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2))) + (0.3e1 / 0.2e1)*my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)))) - _t25*_t45 + _t27*_t45 - 0.3e1*_t30*_t31 + _t37*((0.1e1 / 0.2e1)*_t19 + (0.1e1 / 0.2e1)*_t20) + _t46*_t47 + _t47*_t48;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_t12;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[10]*_t16 + _hc0[11]*_t11*_t8*params->gamma;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[10]*_t29 + _hc0[12]*_t12 - _hc0[2]*_t50 - _t16*_t49;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[10]*_t25 + _hc0[10]*_t27 + _hc0[13]*_t12;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[10]*_hc0[4]*_t17*_t8*params->gamma - _hc0[10]*_t41 + _hc0[11]*_t11*_t21*_t22*params->gamma - _hc0[11]*_t25 - _hc0[13]*_t16 + _hc0[14]*_t11*_t8*params->gamma - _hc0[5]*_t50;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_hc0[10]*_t30*_t42 + _hc0[10]*_t38 + _hc0[10]*_t46 + _hc0[10]*_t48 + _hc0[13]*_t35 + _hc0[15]*_t12 - _hc0[7]*_t50 - _t25*_t51;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16]*_t11*_t8*params->gamma - _t15*_t52;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t53 - _hc0[16]*_t16 + _hc0[17]*_t12 - _t49*_t50;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -_hc0[16]*_t25 + _hc0[16]*_t27 + _hc0[18]*_t12 + _hc0[4]*_t53 - _t30*_t52 - _t50*_t51;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t18 - 0.3e1*_hc0[16]*_t50 + _hc0[19]*_t12;
  out[19] = d3f_drs3;
#endif
}

static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[20];
  tp(p, rs, z, xt, _hc0);
  double _hc1[20];
  fH(p, rs, z, _hc0[0], _hc1);
  double _hc2[10];
  f_vwn(p, rs, z, _hc2);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
  const double _t2 = _hc0[4]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = _hc0[5]*_hc1[2];
  const double _t4 = 0.2e1*_hc0[1];
  const double _t5 = _hc0[4]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = _hc1[5] + _t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _hc0[1]*_hc1[6];
  const double _t8 = _hc0[7]*_hc1[2];
  const double _t9 = _hc0[1]*_t5 + _t3 + _t7;
  const double _t10 = _hc0[4]*_hc1[6] + _hc1[8];
  const double _t11 = 0.2e1*_t6;
  const double _t12 = _hc1[6] + _t5;
  const double _t13 = _hc0[4]*_t12 + _t10 + _t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc0[10]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _hc0[11]*_hc1[2];
  const double _t16 = _hc0[10]*_hc1[3];
  const double _t17 = _hc0[13]*_hc1[2];
  const double _t18 = _hc0[4]*_hc1[12];
  const double _t19 = _hc1[14] + _t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc1[11] + _t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _hc0[1]*_hc1[12];
  const double _t22 = _hc0[16]*_hc1[2];
  const double _t23 = _hc0[10]*_hc1[12] + _hc1[17];
#endif

  const double f = _hc1[0] + _hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[5] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[6] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[11] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[12] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[13] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[14] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = 0;
  out[15] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[2]*_t1;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_hc1[1] + _hc1[4] + _hc2[1];
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[21] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[22] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[23] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[24] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = 0;
  out[25] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[1]*_hc1[5] + _hc0[1]*_t2 + _hc0[5]*_hc1[1];
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[27] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = 0;
  out[28] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc1[6]*_t1 + _t1*_t5 + _t3*_t4;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[4]*_hc1[5] + _hc0[4]*_t6 + _hc0[7]*_hc1[1] + _hc1[7] + _hc2[2];
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[31] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = 0;
  out[32] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[1]*_hc1[8] + _hc0[1]*_t8 + _hc0[4]*_t7 + _hc0[4]*_t9 + _hc0[5]*_hc1[5] + _hc0[5]*_t6 + _hc0[8]*_hc1[1];
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[4]*_hc1[8] + _hc0[4]*_t10 + _hc0[4]*_t13 + _hc0[7]*_hc1[5] + _hc0[7]*_t11 + _hc0[9]*_hc1[1] + _hc1[9] + _hc2[3];
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_hc1[1] + _hc1[10] + _hc2[4];
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[38] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[39] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = 0;
  out[40] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc1[11] + _hc0[1]*_t14 + _hc0[11]*_hc1[1];
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[42] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = 0;
  out[43] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc1[12]*_t1 + _t1*_t16 + _t15*_t4;
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[10]*_t6 + _hc0[13]*_hc1[1] + _hc0[4]*_hc1[11] + _hc1[13] + _hc2[5];
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[46] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = 0;
  out[47] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[1]*_hc1[14] + _hc0[1]*_t17 + _hc0[1]*_t18 + _hc0[10]*_t9 + _hc0[11]*_t6 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[11];
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[10]*_t13 + _hc0[13]*_t11 + _hc0[15]*_hc1[1] + _hc0[4]*_hc1[14] + _hc0[4]*_t19 + _hc0[7]*_hc1[11] + _hc1[15] + _hc2[6];
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[10]*_hc1[11] + _hc0[10]*_t20 + _hc0[16]*_hc1[1] + _hc1[16] + _hc2[7];
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[51] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = 0;
  out[52] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[1]*_hc1[17] + _hc0[1]*_t22 + _hc0[10]*_t21 + _hc0[10]*(_hc0[1]*_t16 + _t15 + _t21) + _hc0[11]*_hc1[11] + _hc0[11]*_t20 + _hc0[17]*_hc1[1];
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[10]*_t19 + _hc0[10]*(_hc0[10]*_t12 + _t17 + _t19) + _hc0[13]*_hc1[11] + _hc0[13]*_t20 + _hc0[16]*_t6 + _hc0[18]*_hc1[1] + _hc0[4]*_hc1[17] + _hc1[18] + _hc2[8];
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[10]*_hc1[17] + _hc0[10]*_t23 + _hc0[10]*(_hc0[10]*(_hc1[12] + _t16) + _t22 + _t23) + _hc0[16]*_hc1[11] + 0.2e1*_hc0[16]*_t20 + _hc0[19]*_hc1[1] + _hc1[19] + _hc2[9];
  out[55] = d3f_drs3;
#endif
}

static inline void fx_vwn_b1p13107000000000_c13p0045000000000(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = 1.13107*_t1 + rs + 13.0045;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + 0.56553500000000001/_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.2827675/pow(rs, 0.3e1 / 0.2e1);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.42415124999999998/pow(rs, 0.5e1 / 0.2e1);
  out[3] = d3f_drs3;
#endif
}

static inline void f_aux_Am1__6_pi__2__b1p13107000000000_c13p0045000000000_x0m0p00475840000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[4];
  fx_vwn_b1p13107000000000_c13p0045000000000(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = -_hc0[0] + rs;
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(rs);
  const double _t5 = 0.2e1*_t4 + 1.13107;
  const double _t6 = _t4 + 0.0047584000000000003;
  const double _t7 = -_hc0[0] + (_t6 * _t6);
  const double _t8 = _t1*_t7;
  const double _t9 = (0.1e1 / 0.6e1)/(M_PI * M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t4));
  const double _t11 = (0.1e1 / (_t5 * _t5));
  const double _t12 = 50.738680655099998*_t11 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  const double _t15 = _t3 + 0.1e1;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = 0.1e1 - _hc0[1];
  const double _t18 = _t1*_t17;
  const double _t19 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t20 = _hc0[1]*_t19;
  const double _t21 = _t18 - _t2*_t20;
  const double _t22 = -_hc0[1] + _t10*_t6;
  const double _t23 = _t1*_t22;
  const double _t24 = -_t20*_t7 + _t23;
  const double _t25 = _t8 + 0.1e1;
  const double _t26 = 0.00041403379428206282/_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = pow(rs, -0.3e1 / 0.2e1);
  const double _t28 = (0.1e1 / (rs));
  const double _t29 = (0.1e1 / (_t12 * _t12));
  const double _t30 = _t29/pow(_t5, 0.5e1);
  const double _t31 = _t13/(_t5 * _t5 * _t5);
  const double _t32 = _hc0[2]*_t19;
  const double _t33 = 0.2e1*_t20;
  const double _t34 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t35 = ((_hc0[1]) * (_hc0[1]));
  const double _t36 = _hc0[2]*_t1 + _t17*_t33 + _t2*_t32 - 0.2e1*_t2*_t34*_t35;
  const double _t37 = -_t36;
  const double _t38 = -_t21;
  const double _t39 = (0.1e1 / (_t15 * _t15));
  const double _t40 = _t21*_t39;
  const double _t41 = (0.1e1 / (_t25 * _t25));
  const double _t42 = -_t24;
  const double _t43 = _t41*_t42;
  const double _t44 = 0.00041403379428206282*_t24;
  const double _t45 = -_hc0[2] - 0.1e1 / 0.2e1*_t27*_t6 + (0.1e1 / 0.2e1)*_t28;
  const double _t46 = _t1*_t45 - _t22*_t33 - _t32*_t7 + 0.2e1*_t34*_t35*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = pow(rs, -0.5e1 / 0.2e1);
  const double _t48 = (0.1e1 / (rs * rs));
  const double _t49 = _hc0[3]*_t19;
  const double _t50 = 0.3e1*_t32;
  const double _t51 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#endif

  const double f = -_t9*(xc_log1p(_t3) + 0.00041403379428206282*xc_log1p(_t8) + 0.31770800474394145*atan(7.1231089178181177/_t5));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t9*(-2.2630687218537702*_t10*_t14 + _t16*_t21 + _t24*_t26);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t9*(1.1315343609268851*_t14*_t27 + _t16*_t37 + _t26*_t46 - 229.65024235736755*_t28*_t30 + 4.5261374437075403*_t28*_t31 + _t38*_t40 + _t43*_t44);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t9*(-13.578412331122621*_t13*_t27/(_t5 * _t5 * _t5 * _t5) - 1.6973015413903276*_t14*_t47 + _t16*(0.3e1*_hc0[1]*_hc0[2]*_t19 + 0.6e1*_hc0[1]*_hc0[2]*_t2*_t34 - _hc0[3]*_t1 + 0.6e1*_t17*_t34*_t35 - _t17*_t50 - _t2*_t49 - 0.6e1*_t2*_t51) + _t26*(0.6e1*_hc0[1]*_hc0[2]*_t34*_t7 + _t1*(-_hc0[3] + (0.3e1 / 0.4e1)*_t47*_t6 - 0.3e1 / 0.4e1*_t48) - 0.3e1*_t20*_t45 + 0.6e1*_t22*_t34*_t35 - _t22*_t50 - _t49*_t7 - 0.6e1*_t51*_t7) + 1607.5516965015729*_t27*_t29/pow(_t5, 0.6e1) + 344.4753635360513*_t30*_t48 - 6.7892061655613105*_t31*_t48 + _t36*_t40 + 0.2e1*_t37*_t38*_t39 - _t41*_t44*_t46 + 0.00082806758856412564*_t43*_t46 + _t42*_t44*(0.2e1*_hc0[1]*_t19*_t7 - 0.2e1*_t23)/(_t25 * _t25 * _t25) + _t21*_t38*(0.2e1*_hc0[1]*_t19*_t2 - 0.2e1*_t18)/(_t15 * _t15 * _t15) - 46608.60123734716*_t27/((_t12 * _t12 * _t12)*pow(_t5, 0.8e1)));
  out[3] = d3f_drs3;
#endif
}

static inline void fx_vwn_b3p72744000000000_c12p9352000000000(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = 3.7274400000000001*_t1 + rs + 12.9352;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + 1.86372/_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.93186000000000002/pow(rs, 0.3e1 / 0.2e1);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 1.3977900000000001/pow(rs, 0.5e1 / 0.2e1);
  out[3] = d3f_drs3;
#endif
}

static inline void f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[4];
  fx_vwn_b3p72744000000000_c12p9352000000000(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = -_hc0[0] + rs;
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(rs);
  const double _t5 = 0.2e1*_t4 + 3.7274400000000001;
  const double _t6 = _t4 + 0.10498;
  const double _t7 = -_hc0[0] + (_t6 * _t6);
  const double _t8 = _t1*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = (0.1e1 / (_t5 * _t5));
  const double _t11 = 37.846991046399992*_t10 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
  const double _t14 = 0.1e1 - _hc0[1];
  const double _t15 = _t1*_t14;
  const double _t16 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = _t15 - _t17*_t2;
  const double _t19 = _t3 + 0.1e1;
  const double _t20 = 0.031090699999999999/_t19;
  const double _t21 = -_hc0[1] + _t6*_t9;
  const double _t22 = _t1*_t21;
  const double _t23 = -_t17*_t7 + _t22;
  const double _t24 = _t8 + 0.1e1;
  const double _t25 = 0.00096902277115443745/_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = pow(rs, -0.3e1 / 0.2e1);
  const double _t27 = (0.1e1 / (rs));
  const double _t28 = (0.1e1 / (_t11 * _t11));
  const double _t29 = _t28/pow(_t5, 0.5e1);
  const double _t30 = _t12/(_t5 * _t5 * _t5);
  const double _t31 = _hc0[2]*_t16;
  const double _t32 = 0.2e1*_t17;
  const double _t33 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t34 = ((_hc0[1]) * (_hc0[1]));
  const double _t35 = _hc0[2]*_t1 + _t14*_t32 + _t2*_t31 - 0.2e1*_t2*_t33*_t34;
  const double _t36 = -_t35;
  const double _t37 = (0.1e1 / (_t19 * _t19));
  const double _t38 = -_t18;
  const double _t39 = _t37*_t38;
  const double _t40 = 0.031090699999999999*_t18;
  const double _t41 = (0.1e1 / (_t24 * _t24));
  const double _t42 = -_t23;
  const double _t43 = _t41*_t42;
  const double _t44 = 0.00096902277115443745*_t23;
  const double _t45 = -_hc0[2] - 0.1e1 / 0.2e1*_t26*_t6 + (0.1e1 / 0.2e1)*_t27;
  const double _t46 = _t1*_t45 - _t21*_t32 - _t31*_t7 + 0.2e1*_t33*_t34*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = pow(rs, -0.5e1 / 0.2e1);
  const double _t48 = (0.1e1 / (rs * rs));
  const double _t49 = _hc0[3]*_t16;
  const double _t50 = 0.3e1*_t31;
  const double _t51 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#endif

  const double f = 0.031090699999999999*xc_log1p(_t3) + 0.00096902277115443745*xc_log1p(_t8) + 0.038783294878113016*atan(6.1519908197590798/_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.2385944740501606*_t13*_t9 + _t18*_t20 + _t23*_t25;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.1192972370250803*_t13*_t26 + _t20*_t36 + _t25*_t46 - 18.060165846193886*_t27*_t29 + 0.4771889481003212*_t27*_t30 + _t39*_t40 + _t43*_t44;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -1.4315668443009635*_t12*_t26/(_t5 * _t5 * _t5 * _t5) - 0.17894585553762044*_t13*_t47 + _t20*(0.3e1*_hc0[1]*_hc0[2]*_t16 + 0.6e1*_hc0[1]*_hc0[2]*_t2*_t33 - _hc0[3]*_t1 + 0.6e1*_t14*_t33*_t34 - _t14*_t50 - _t2*_t49 - 0.6e1*_t2*_t51) + _t25*(0.6e1*_hc0[1]*_hc0[2]*_t33*_t7 + _t1*(-_hc0[3] + (0.3e1 / 0.4e1)*_t47*_t6 - 0.3e1 / 0.4e1*_t48) - 0.3e1*_t17*_t45 + 0.6e1*_t21*_t33*_t34 - _t21*_t50 - _t49*_t7 - 0.6e1*_t51*_t7) + 126.42116092335721*_t26*_t28/pow(_t5, 0.6e1) + 27.090248769290831*_t29*_t48 - 0.71578342215048174*_t30*_t48 + _t35*_t37*_t40 + 0.062181399999999998*_t36*_t39 - _t41*_t44*_t46 + 0.0019380455423088749*_t43*_t46 + _t42*_t44*(0.2e1*_hc0[1]*_t16*_t7 - 0.2e1*_t22)/(_t24 * _t24 * _t24) + _t38*_t40*(0.2e1*_hc0[1]*_t16*_t2 - 0.2e1*_t15)/(_t19 * _t19 * _t19) - 2734.0917403095959*_t26/((_t11 * _t11 * _t11)*pow(_t5, 0.8e1));
  out[3] = d3f_drs3;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / ((params->gamma)));
  double _hc0[4];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na)), _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t3 = (0.1e1 / ((xc_expm1(-_hc0[0]*_t2))));
  const double _t4 = _hc1[0]*_t2*((0.1e1 / 0.768e3)*M_CBRT3*(M_CBRTPI * M_CBRTPI)*_hc1[0]*_t2*_t3*(gaa * gaa)*params->BB/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*gaa/(na * na * POW_1_3(na)));

  const double zk = _hc0[0] + params->gamma*xc_log1p(_t4/(_t3*_t4 + 0.1e1));

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1;
  const double _t4 = (0.1e1 / 0.48e2)*_t3/(na * na * POW_1_3(na));
  const double _t5 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t6 = M_CBRT3;
  const double _t7 = (M_CBRTPI * M_CBRTPI);
  const double _t8 = (0.1e1 / ((params->gamma)));
  const double _t13 = (gaa * gaa)*params->BB;
  const double _t24 = (0.1e1 / ((params->gamma) * (params->gamma)));
  double _hc0[4];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t9 = xc_expm1(-_hc0[0]*_t8);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _hc1[0]*_t8;
  const double _t12 = _t10*_t11;
  const double _t14 = _t12*_t13*_t6*_t7;
  const double _t15 = (0.1e1 / 0.768e3)*_t14*_t5 + _t4*gaa;
  const double _t16 = _t10*_t15;
  const double _t17 = _t11*_t16 + 0.1e1;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _t11*_t18;
  const double _t20 = _t15*_t19;
  const double _t21 = _hc0[0] + params->gamma*xc_log1p(_t20);
  const double _t22 = (0.1e1 / 0.6e1)*_hc0[1]*_t2/(na * POW_1_3(na));
  const double _t23 = (0.1e1 / ((_t20 + 0.1e1)));
  const double _t25 = _hc1[0]*_t24*(_t9 + 0.1e1)/(_t9 * _t9);
  const double _t26 = -0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_hc0[1]*_t1*_t13*_t25/pow(na, 0.6e1) - 0.7e1 / 0.1152e4*_t14/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.7e1 / 0.144e3*_t3*gaa/(na * na * na * POW_1_3(na));
  const double _t27 = (0.1e1 / (_t17 * _t17));
  const double _t28 = (0.1e1 / 0.384e3)*_t12*_t5*_t6*_t7*gaa*params->BB + _t4;

  const double zk = _t21;
  const double dF_dna = _t21 + na*(-_t22 + _t23*params->gamma*(_t11*_t15*_t27*(-_t12*_t26 + _t15*_t22*_t25) + _t19*_t26));
  const double dF_dgaa = _t23*na*params->gamma*(-((_hc1[0]) * (_hc1[0]))*_t16*_t24*_t27*_t28 + _hc1[0]*_t18*_t28*_t8);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t7 = (0.1e1 / 0.48e2)*_t5*_t6;
  const double _t8 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = (gaa * gaa)*params->BB;
  const double _t10 = M_CBRT3;
  const double _t11 = (M_CBRTPI * M_CBRTPI);
  const double _t12 = (0.1e1 / ((params->gamma)));
  const double _t26 = (0.1e1 / (na * POW_1_3(na)));
  const double _t32 = (0.7e1 / 0.144e3)*_t6/(na * na * na * POW_1_3(na));
  const double _t33 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = POW_1_3(0.18e2);
  const double _t36 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t51 = gaa*params->BB;
  const double _t53 = (0.1e1 / 0.384e3)*_t8;
  const double _t64 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t65 = (0.1e1 / (_t11));
  const double _t66 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t67 = _t64*_t65*_t66;
  const double _t71 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t74 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t85 = _t10*_t11*_t53*params->BB;
  double _hc0[4];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*_t4/POW_1_3(na), _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t13 = xc_expm1(-_hc0[0]*_t12);
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _hc1[0]*_t12;
  const double _t16 = _t14*_t15;
  const double _t17 = _t10*_t11*_t16;
  const double _t18 = _t17*_t9;
  const double _t19 = (0.1e1 / 0.768e3)*_t18*_t8 + _t7*gaa;
  const double _t20 = _t14*_t19;
  const double _t21 = _t15*_t20 + 0.1e1;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t15*_t22;
  const double _t24 = _t19*_t23;
  const double _t25 = _hc0[0] + params->gamma*xc_log1p(_t24);
  const double _t27 = _hc0[1]*_t4;
  const double _t28 = _t26*_t27;
  const double _t29 = (0.1e1 / 0.6e1)*_t28;
  const double _t30 = _t24 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t35 = _hc0[1]*_t2*_t34/pow(na, 0.6e1);
  const double _t37 = (0.1e1 / (_t13 * _t13));
  const double _t38 = _t36*_t37;
  const double _t39 = _t13 + 0.1e1;
  const double _t40 = _hc1[0]*_t39;
  const double _t41 = _t40*_t9;
  const double _t42 = _t38*_t41;
  const double _t43 = -0.7e1 / 0.1152e4*_t18*_t33 - _t32*gaa - 0.1e1 / 0.4608e4*_t35*_t42;
  const double _t44 = _t19*_t38*_t40;
  const double _t45 = _t16*_t43;
  const double _t46 = _t29*_t44 - _t45;
  const double _t47 = (0.1e1 / (_t21 * _t21));
  const double _t48 = _t19*_t47;
  const double _t49 = _t15*_t48;
  const double _t50 = _t23*_t43 + _t46*_t49;
  const double _t52 = _t17*_t51;
  const double _t54 = _t52*_t53 + _t7;
  const double _t55 = _t47*_t54;
  const double _t56 = ((_hc1[0]) * (_hc1[0]))*_t36;
  const double _t57 = _t55*_t56;
  const double _t58 = -_hc1[0]*_t12*_t22*_t54 + _t20*_t57;
  const double _t59 = -_t58;
  const double _t60 = _t31*params->gamma;
  const double _t61 = _t59*_t60;
  const double _t62 = (0.1e1 / 0.3e1)*_t28;
  const double _t63 = (0.2e1 / 0.9e1)*_t27*_t5;
  const double _t68 = (0.1e1 / 0.36e2)*_hc0[2]*_t67;
  const double _t69 = params->gamma/(_t30 * _t30);
  const double _t70 = _t50*_t69;
  const double _t72 = (0.1e1 / 0.9216e4)*_t41*_t71;
  const double _t73 = ((_hc0[1]) * (_hc0[1]));
  const double _t75 = _t37*_t74;
  const double _t76 = _hc1[0]*(_t39 * _t39)*_t73*_t74/(_t13 * _t13 * _t13);
  const double _t77 = (0.1e1 / 0.432e3)*_hc0[1]*_t2*_t34*_t42/pow(na, 0.7e1) + _hc0[2]*_t38*_t72 + (0.119e3 / 0.3456e4)*_t18/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.35e2 / 0.216e3)*_t6*gaa/(na * na * na * na * POW_1_3(na)) + (0.1e1 / 0.4608e4)*_t71*_t76*_t9 - _t72*_t73*_t75;
  const double _t78 = _t15*_t46;
  const double _t79 = 0.2e1*_t47;
  const double _t80 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t81 = _t19*_t80;
  const double _t82 = _t38*_t40;
  const double _t83 = -_t32 - 0.7e1 / 0.576e3*_t33*_t52 - 0.1e1 / 0.2304e4*_t35*_t51*_t82;
  const double _t84 = _t14*_t56;
  const double _t86 = (_t54 * _t54);
  const double _t87 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t75;

  const double zk = _t25;
  const double dF_dna = _t25 + na*(-_t29 + _t31*_t50*params->gamma);
  const double dF_dgaa = _t61*na;
  const double d2F_dna2 = 0.2e1*_t50*_t60 - _t62 + na*(-_t50*_t70 + _t60*(_t23*_t77 + _t43*_t78*_t79 + _t49*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t26*_t3*_t36*_t37*_t39*_t43 + (0.1e1 / 0.36e2)*_hc1[0]*_t19*_t37*_t39*_t64*_t65*_t66*_t73*_t74 - _t16*_t77 - 0.1e1 / 0.18e2*_t19*_t67*_t76 - _t44*_t63 - _t44*_t68) + _t78*_t81*(_t44*_t62 - 0.2e1*_t45)) + _t63 + _t68);
  const double d2F_dna_dgaa = _t61 + na*(_t58*_t70 + _t60*(-_t14*_t43*_t57 - 0.2e1*_t20*_t46*_t54*_t56*_t80 + _t23*_t83 + _t49*(-_t16*_t83 + _t29*_t54*_t82) + _t55*_t78));
  const double d2F_dgaa2 = _t58*_t59*_t69*na + _t60*na*(_t22*_t84*_t85 - _t48*_t85*_t87 - _t79*_t84*_t86 + 0.2e1*_t81*_t86*_t87);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t8 = (0.1e1 / 0.48e2)*_t6*_t7;
  const double _t9 = (gaa * gaa);
  const double _t10 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = (0.1e1 / ((params->gamma)));
  const double _t16 = (M_CBRTPI * M_CBRTPI);
  const double _t17 = M_CBRT3;
  const double _t18 = _t17*params->BB;
  const double _t19 = _t16*_t18;
  const double _t29 = (0.1e1 / (na * POW_1_3(na)));
  const double _t35 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t36 = (0.7e1 / 0.144e3)*_t35*_t7;
  const double _t38 = _t9*params->BB;
  const double _t39 = pow(na, -0.6e1);
  const double _t40 = POW_1_3(0.18e2);
  const double _t41 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t74 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t75 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t76 = (0.1e1 / (_t16));
  const double _t77 = _t75*_t76;
  const double _t85 = (0.35e2 / 0.216e3)*_t7/(na * na * na * na * POW_1_3(na));
  const double _t86 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t88 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t89 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t90 = _t38*_t89;
  const double _t91 = _t88*_t90;
  const double _t92 = (0.1e1 / 0.9216e4)*_t91;
  const double _t96 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t100 = pow(na, -0.7e1);
  const double _t114 = _t74*_t77;
  const double _t115 = (0.1e1 / 0.18e2)*_t114;
  const double _t125 = gaa*params->BB;
  const double _t138 = _t10*_t19;
  const double _t139 = (0.1e1 / 0.384e3)*_t138;
  const double _t153 = 0.1e1/(M_PI*(na * na * na * na));
  const double _t154 = (0.1e1 / 0.36e2)*_t153;
  const double _t157 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t158 = (0.1e1 / 0.9e1)*_t157;
  const double _t166 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t167 = _t166*_t90;
  const double _t168 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t169 = _t168*_t18*_t3*_t9;
  const double _t173 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t174 = _t169*_t173;
  const double _t178 = _t29*_t5;
  const double _t192 = _t125*_t88*_t89;
  const double _t193 = (0.1e1 / 0.4608e4)*_t192;
  const double _t202 = (0.1e1 / 0.2304e4)*params->BB;
  double _hc0[4];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t5/POW_1_3(na), _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t12 = xc_expm1(-_hc0[0]*_t11);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _hc1[0]*_t11;
  const double _t15 = _t13*_t14;
  const double _t20 = _t15*_t19;
  const double _t21 = _t10*_t20;
  const double _t22 = (0.1e1 / 0.768e3)*_t21*_t9 + _t8*gaa;
  const double _t23 = _t13*_t22;
  const double _t24 = _t14*_t23 + 0.1e1;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = _t14*_t25;
  const double _t27 = _t22*_t26;
  const double _t28 = _hc0[0] + params->gamma*xc_log1p(_t27);
  const double _t30 = _hc0[1]*_t4;
  const double _t31 = _t29*_t30;
  const double _t32 = (0.1e1 / 0.6e1)*_t31;
  const double _t33 = _t27 + 0.1e1;
  const double _t34 = (0.1e1 / (_t33));
  const double _t37 = _t20/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t42 = (0.1e1 / (_t12 * _t12));
  const double _t43 = _t12 + 0.1e1;
  const double _t44 = _t42*_t43;
  const double _t45 = _t41*_t44;
  const double _t46 = _hc1[0]*_t45;
  const double _t47 = _hc0[1]*_t46;
  const double _t48 = _t2*_t40*_t47;
  const double _t49 = _t39*_t48;
  const double _t50 = -_t36*gaa - 0.7e1 / 0.1152e4*_t37*_t9 - 0.1e1 / 0.4608e4*_t38*_t49;
  const double _t51 = _t26*_t50;
  const double _t52 = (0.1e1 / (_t24 * _t24));
  const double _t53 = _t14*_t52;
  const double _t54 = _hc1[0]*_t22;
  const double _t55 = _t45*_t54;
  const double _t56 = _t15*_t50;
  const double _t57 = _t32*_t55 - _t56;
  const double _t58 = _t22*_t57;
  const double _t59 = _t53*_t58;
  const double _t60 = _t51 + _t59;
  const double _t61 = (0.1e1 / 0.384e3)*_t21*gaa + _t8;
  const double _t62 = ((_hc1[0]) * (_hc1[0]));
  const double _t63 = _t41*_t62;
  const double _t64 = _t52*_t61;
  const double _t65 = _t63*_t64;
  const double _t66 = _t23*_t65;
  const double _t67 = -_hc1[0]*_t11*_t25*_t61 + _t66;
  const double _t68 = -_t67;
  const double _t69 = _t34*params->gamma;
  const double _t70 = _t68*_t69;
  const double _t71 = (0.1e1 / 0.3e1)*_t31;
  const double _t72 = _t30*_t6;
  const double _t73 = (0.2e1 / 0.9e1)*_t72;
  const double _t78 = _hc0[2]*_t77;
  const double _t79 = _t74*_t78;
  const double _t80 = (0.1e1 / 0.36e2)*_t79;
  const double _t81 = -_t60;
  const double _t82 = params->gamma/(_t33 * _t33);
  const double _t83 = _t60*_t82;
  const double _t84 = _t81*_t83;
  const double _t87 = _t20*_t9;
  const double _t93 = _hc0[2]*_t46;
  const double _t94 = ((_hc0[1]) * (_hc0[1]));
  const double _t95 = _hc1[0]*_t94;
  const double _t97 = _t42*_t96;
  const double _t98 = _t43*_t97;
  const double _t99 = _t95*_t98;
  const double _t101 = _t38*_t48;
  const double _t102 = (_t43 * _t43);
  const double _t103 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t104 = _t103*_t96;
  const double _t105 = _t102*_t104;
  const double _t106 = _t105*_t95;
  const double _t107 = (0.1e1 / 0.432e3)*_t100*_t101 + (0.1e1 / 0.4608e4)*_t106*_t91 + _t85*gaa + (0.119e3 / 0.3456e4)*_t86*_t87 + _t92*_t93 - _t92*_t99;
  const double _t108 = _t53*_t57;
  const double _t109 = 0.2e1*_t50;
  const double _t110 = _t55*_t71 - 0.2e1*_t56;
  const double _t111 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t112 = _t111*_t58;
  const double _t113 = _t112*_t14;
  const double _t116 = _t54*_t94;
  const double _t117 = _t105*_t116;
  const double _t118 = _t107*_t15;
  const double _t119 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t29*_t3*_t41*_t42*_t43*_t50 + (0.1e1 / 0.36e2)*_hc1[0]*_t22*_t42*_t43*_t74*_t75*_t76*_t94*_t96 - _t115*_t117 - _t118 - _t55*_t73 - _t55*_t80;
  const double _t120 = _t22*_t53;
  const double _t121 = _t107*_t26 + _t108*_t109 + _t110*_t113 + _t119*_t120;
  const double _t122 = _t121*_t69;
  const double _t123 = _t67*_t83;
  const double _t124 = (0.7e1 / 0.576e3)*_t37;
  const double _t126 = -_t124*gaa - 0.1e1 / 0.2304e4*_t125*_t49 - _t36;
  const double _t127 = _t13*_t65;
  const double _t128 = _t46*_t61;
  const double _t129 = _t126*_t15;
  const double _t130 = _t128*_t32 - _t129;
  const double _t131 = _t53*_t61;
  const double _t132 = _t111*_t57;
  const double _t133 = _t132*_t61;
  const double _t134 = _t23*_t63;
  const double _t135 = _t120*_t130 + _t126*_t26 - _t127*_t50 + _t131*_t57 - 0.2e1*_t133*_t134;
  const double _t136 = _t135*_t69;
  const double _t137 = _t13*_t63;
  const double _t140 = (_t61 * _t61);
  const double _t141 = 0.2e1*_t140;
  const double _t142 = _t137*_t52;
  const double _t143 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t144 = _t143*_t97;
  const double _t145 = _t139*_t144*_t52;
  const double _t146 = _t111*_t22;
  const double _t147 = _t137*_t139*_t25 - _t141*_t142 + _t141*_t144*_t146 - _t145*_t22;
  const double _t148 = _t147*_t69;
  const double _t149 = _t67*_t82;
  const double _t150 = _t149*_t68;
  const double _t151 = (0.2e1 / 0.3e1)*_t72;
  const double _t152 = (0.1e1 / 0.12e2)*_t79;
  const double _t155 = _hc0[3]*_t154;
  const double _t156 = (0.14e2 / 0.27e2)*_t30*_t35;
  const double _t159 = _t158*_t78;
  const double _t160 = params->gamma/(_t33 * _t33 * _t33);
  const double _t161 = _t160*_t60;
  const double _t162 = _t161*_t81;
  const double _t163 = _t81*_t82;
  const double _t164 = 0.3e1*_t50;
  const double _t165 = _t110*_t14;
  const double _t170 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t171 = _hc1[0]*_t170;
  const double _t172 = _t171*_t44;
  const double _t175 = _hc0[1]*_hc0[2];
  const double _t176 = (_t43 * _t43 * _t43)/(_t12 * _t12 * _t12 * _t12);
  const double _t177 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t168*_t17*_t3*_t42*_t43*_t9*_t96*params->BB - 0.1e1 / 0.27648e5*_hc0[3]*_t169*_t46 + (0.1e1 / 0.4608e4)*_hc1[0]*_t102*_t103*_t168*_t17*_t170*_t173*_t3*_t9*params->BB - 0.1e1 / 0.4608e4*_hc1[0]*_t105*_t169*_t175 + (0.1e1 / 0.512e3)*_hc1[0]*_t166*_t42*_t43*_t89*_t9*_t94*_t96*params->BB - 0.455e3 / 0.20736e5*_t101/pow(na, 0.8e1) - 0.1e1 / 0.256e3*_t106*_t167 - 0.1e1 / 0.512e3*_t167*_t93 - 0.1e1 / 0.4608e4*_t171*_t174*_t176 - 0.1e1 / 0.27648e5*_t172*_t174 - 0.455e3 / 0.648e3*_t7*gaa/(na * na * na * na * na * POW_1_3(na)) - 0.595e3 / 0.2592e4*_t87/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t179 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t180 = _t179*_t58;
  const double _t181 = _t146*_t165;
  const double _t182 = 0.2e1*_t119;
  const double _t183 = _t153*_t54;
  const double _t184 = _t173*_t22;
  const double _t185 = (0.1e1 / 0.6e1)*_t102;
  const double _t186 = _t104*_t185;
  const double _t187 = _t103*_t184;
  const double _t188 = _t153*_t171;
  const double _t189 = _t46*_t50;
  const double _t190 = _t114*_t50;
  const double _t191 = -0.2e1*_t26*_t61 + 0.2e1*_t66;
  const double _t194 = (0.1e1 / 0.216e3)*_t100*_t125*_t48 + (0.1e1 / 0.2304e4)*_t106*_t192 + _t193*_t93 - _t193*_t99 + (0.119e3 / 0.1728e4)*_t20*_t86*gaa + _t85;
  const double _t195 = 0.2e1*_t126;
  const double _t196 = 0.4e1*_t137;
  const double _t197 = _t134*_t61;
  const double _t198 = _t111*_t197;
  const double _t199 = -_t147;
  const double _t200 = _t191*_t67;
  const double _t201 = 0.2e1*_t149;
  const double _t203 = -_t124 - _t202*_t49;
  const double _t204 = _t138*_t144;
  const double _t205 = (_t61 * _t61 * _t61);
  const double _t206 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t207 = _t68*na;

  const double zk = _t28;
  const double dF_dna = _t28 + na*(-_t32 + _t34*_t60*params->gamma);
  const double dF_dgaa = _t70*na;
  const double d2F_dna2 = 0.2e1*_t60*_t69 - _t71 + na*(_t122 + _t73 + _t80 + _t84);
  const double d2F_dna_dgaa = _t70 + na*(_t123 + _t136);
  const double d2F_dgaa2 = _t148*na + _t150*na;
  const double d3F_dna3 = 0.3e1*_t122 + _t151 + _t152 + 0.3e1*_t84 + na*(0.2e1*_t121*_t163 - _t121*_t83 - _t155 - _t156 - _t159 + _t162*(-0.2e1*_t51 - 0.2e1*_t59) + _t69*(0.3e1*_t107*_t108 + _t113*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t29*_t3*_t41*_t42*_t43*_t50 + (0.1e1 / 0.18e2)*_hc1[0]*_t22*_t42*_t43*_t74*_t75*_t76*_t94*_t96 - 0.1e1 / 0.9e1*_t114*_t117 - 0.2e1*_t118 - 0.4e1 / 0.9e1*_t55*_t72 - 0.1e1 / 0.18e2*_t55*_t79) + _t119*_t164*_t53 + _t120*(_t107*_t178*_t47 - _t116*_t158*_t77*_t98 + (0.2e1 / 0.9e1)*_t117*_t157*_t77 - _t15*_t177 - _t151*_t189 - _t152*_t189 + _t154*_t172*_t184 + _t155*_t55 + _t156*_t55 + _t159*_t55 + _t175*_t183*_t186 - 0.1e1 / 0.12e2*_t175*_t183*_t98 + (0.1e1 / 0.6e1)*_t176*_t184*_t188 - _t185*_t187*_t188 - _t186*_t190*_t95 + (0.1e1 / 0.12e2)*_t190*_t99) + _t132*_t164*_t165 + _t165*_t180*(_hc0[1]*_t178*_t55 - 0.3e1*_t56) + _t177*_t26 + _t181*_t182));
  const double d3F_dna2_dgaa = 0.2e1*_t123 + 0.2e1*_t136 + na*(_t121*_t149 + _t135*_t163 - _t135*_t83 + _t162*_t191 + _t69*(-_t107*_t127 + _t108*_t195 + _t109*_t130*_t53 - 0.3e1*_t110*_t179*_t197*_t57 + _t113*(_t128*_t71 - 0.2e1*_t129) + _t119*_t131 + _t120*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t126*_t29*_t3*_t41*_t42*_t43 + (0.1e1 / 0.36e2)*_hc1[0]*_t42*_t43*_t61*_t74*_t75*_t76*_t94*_t96 - _t106*_t115*_t61 - _t128*_t73 - _t128*_t80 - _t15*_t194) + _t130*_t181 + _t133*_t165 - _t133*_t196*_t50 - _t182*_t198 + _t194*_t26));
  const double d3F_dna_dgaa2 = _t148 + _t150 + na*(_t135*_t201 + _t161*_t200 + _t199*_t83 + _t69*(_t109*_t111*_t140*_t144 - 0.1e1 / 0.192e3*_t112*_t204 + _t120*(_hc0[1]*_t104*_t2*_t202*_t39*_t40*_t43*_t62 - _t15*_t203) - _t127*_t195 + 0.2e1*_t130*_t131 - 0.4e1*_t130*_t198 - _t132*_t140*_t196 + _t139*_t142*_t57 + 0.6e1*_t140*_t144*_t180 - _t145*_t50 + _t203*_t26));
  const double d3F_dgaa3 = _t147*_t201*na + _t160*_t200*_t207 + _t199*_t207*_t82 + _t69*na*((0.1e1 / 0.64e2)*_t10*_t103*_t111*_t16*_t17*_t173*_t206*_t22*_t61*params->BB + 0.6e1*_t111*_t143*_t205*_t42*_t96 - 0.6e1*_t179*_t187*_t205*_t206 - 0.1e1 / 0.64e2*_t204*_t64);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(POW_1_3(_t2)*_t5);
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t10 = (0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t7 + 0.2e1*na) <= 0, _t8, _t9*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t7 + 0.2e1*nb) <= 0, _t8, _t9*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = (_t10 * _t10 * _t10);
  const double _t12 = (0.1e1 / ((params->gamma)));
  const double _t13 = M_CBRT2;
  const double _t15 = (0.1e1 / (_t2 * _t2));
  const double _t18 = gaa + 0.2e1*gab + gbb;
  double _hc0[4];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[4];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[10];
  DMC(p, _t6, 0, _hc2);
  double _hc3[56];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t6, _hc3);
  double _hc4[56];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t6, _hc4);
  double _hc5[10];
  mbeta(p, 0, 0, _hc5);
  const double _t14 = (_hc0[0] + _hc1[0] - 0.2e1)/(0.2e1*_t13 - 0.2e1);
  const double _t16 = _hc2[0]*(_t1 * _t1 * _t1 * _t1)*_t14/(_t2 * _t2 * _t2 * _t2) + 0.4e1*_hc3[0]*_t14*_t15*na*nb*((0.9e1 / 0.4e1)*_t13 - 0.9e1 / 0.4e1)*((_t1 * _t1)*_t15 + 0.1e1) + _hc4[0];
  const double _t17 = (0.1e1 / ((xc_expm1(-_t12*_t16/_t11))));
  const double _t19 = _hc5[0]*_t12*((0.1e1 / 0.768e3)*M_CBRT3*(M_CBRTPI * M_CBRTPI)*_hc5[0]*_t12*_t17*(_t18 * _t18)*params->BB/((_t10 * _t10 * _t10 * _t10)*(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t18*_t5/((_t10 * _t10)*(_t2 * _t2 * POW_1_3(_t2))));

  const double zk = _t11*params->gamma*xc_log1p(_t19/(_t17*_t19 + 0.1e1)) + _t16;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = M_CBRTPI;
  const double _t6 = POW_1_3(0.6e1)/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6/POW_1_3(_t2);
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t11 = 0.2e1*na;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t3*(_t11 - _t12) <= 0;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(na) * POW_1_3(na));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = (0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t18 = _t16*_t17;
  const double _t19 = -0.2e1*nb;
  const double _t20 = _t3*(-_t12 - _t19) <= 0;
  const double _t21 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t22 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t14, _t15*_t18) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, _t14, _t18*_t21);
  const double _t23 = (_t22 * _t22);
  const double _t24 = _t10*_t5/_t23;
  const double _t25 = _t24*_t9;
  const double _t26 = (0.1e1 / 0.48e2)*_t25;
  const double _t27 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t28 = M_CBRT3;
  const double _t29 = (M_CBRTPI * M_CBRTPI);
  const double _t30 = (_t8 * _t8);
  const double _t31 = (_t1 * _t1 * _t1 * _t1);
  const double _t32 = M_CBRT2;
  const double _t33 = (0.1e1 / ((0.2e1*_t32 - 0.2e1)));
  const double _t37 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t39 = (0.1e1 / (_t2 * _t2));
  const double _t40 = (_t1 * _t1);
  const double _t41 = _t39*_t40 + 0.1e1;
  const double _t42 = (0.9e1 / 0.4e1)*_t32 - 0.9e1 / 0.4e1;
  const double _t43 = _t41*_t42*nb;
  const double _t49 = (_t22 * _t22 * _t22);
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = (0.1e1 / ((params->gamma)));
  const double _t52 = _t50*_t51;
  const double _t58 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t59 = (0.1e1 / 0.768e3)*_t58;
  const double _t67 = _t49*params->gamma;
  const double _t69 = (0.2e1 / 0.3e1)*_t16/(_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t70 = _t21*_t69;
  const double _t71 = my_piecewise3(_t20, 0, -_t70);
  const double _t72 = _t15*_t69;
  const double _t73 = my_piecewise3(_t13, 0, (0.2e1 / 0.3e1)*_t16*_t17/POW_1_3(na) - _t72);
  const double _t74 = pow(_t22, -0.5e1);
  const double _t75 = (0.3e1 / 0.2e1)*_t71 + (0.3e1 / 0.2e1)*_t73;
  const double _t77 = -_t1*_t39;
  const double _t78 = -_t3;
  const double _t79 = _t1*_t39;
  const double _t85 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t86 = 0.2e1*_t40*_t85;
  const double _t87 = _t11 + _t19;
  const double _t90 = (0.1e1 / 0.6e1)*_t6;
  const double _t95 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t110 = my_piecewise3(_t13, 0, -_t72);
  const double _t111 = my_piecewise3(_t20, 0, (0.2e1 / 0.3e1)*_t16*_t17/POW_1_3(nb) - _t70);
  const double _t112 = (0.3e1 / 0.2e1)*_t110 + (0.3e1 / 0.2e1)*_t111;
  const double _t113 = -_t39*_t87 - _t86;
  double _hc0[4];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[4];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[10];
  DMC(p, _t7, 0, _hc2);
  double _hc3[56];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t7, _hc3);
  double _hc4[56];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t7, _hc4);
  double _hc5[10];
  mbeta(p, 0, 0, _hc5);
  const double _t34 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t35 = _t33*_t34;
  const double _t36 = _t31*_t35;
  const double _t38 = _hc2[0]*_t37;
  const double _t44 = _hc3[0]*_t43;
  const double _t45 = 0.4e1*_t35;
  const double _t46 = _t39*_t45;
  const double _t47 = _t44*_t46;
  const double _t48 = _hc4[0] + _t36*_t38 + _t47*na;
  const double _t53 = xc_expm1(-_t48*_t52);
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = _hc5[0]*_t51;
  const double _t56 = _t54*_t55;
  const double _t57 = _t27*_t28*_t29*_t30*_t56*params->BB;
  const double _t60 = _t26*_t8 + _t57*_t59;
  const double _t61 = _t54*_t60;
  const double _t62 = _t55*_t61 + 0.1e1;
  const double _t63 = (0.1e1 / (_t62));
  const double _t64 = _t55*_t63;
  const double _t65 = _t60*_t64;
  const double _t66 = xc_log1p(_t65);
  const double _t68 = _t48 + _t66*_t67;
  const double _t76 = _t27*_t48*_t51;
  const double _t80 = _t33*(_hc0[1]*(_t3 + _t77) + _hc1[1]*(_t78 + _t79));
  const double _t81 = _t31*_t38;
  const double _t82 = (_t1 * _t1 * _t1)*_t38*_t45;
  const double _t83 = _t44*na;
  const double _t84 = 0.4e1*_t39*_t83;
  const double _t88 = _hc3[0]*_t42*_t46*na;
  const double _t89 = _t88*nb;
  const double _t91 = _hc4[1]*_t90/(_t2 * POW_1_3(_t2));
  const double _t92 = 0.4e1*_hc2[0]*_t36/pow(_t2, 0.5e1);
  const double _t93 = _hc2[4]*_t36*_t90/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t94 = 0.8e1*_t35*_t83*_t85;
  const double _t96 = (0.2e1 / 0.3e1)*_hc3[1]*_t35*_t43*_t6*_t95*na;
  const double _t97 = -_t91 - _t92 - _t93 - _t94 - _t96;
  const double _t98 = _t47 + _t80*_t81 + _t80*_t84 + _t82 + _t89*(_t39*_t87 - _t86) + _t97;
  const double _t99 = -_t52*_t98 + _t75*_t76;
  const double _t100 = (_t53 + 0.1e1)/(_t53 * _t53);
  const double _t101 = _t100*_t27*_t28*_t29*_t30*_t55*_t59*params->BB;
  const double _t102 = (0.7e1 / 0.144e3)*_t24*_t8*_t95 + (0.7e1 / 0.1152e4)*_t57/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t103 = (0.1e1 / 0.768e3)*_hc5[0]*_t28*_t29*_t30*_t51*_t54*_t58*_t74*params->BB*(-0.2e1*_t71 - 0.2e1*_t73) + (0.1e1 / 0.48e2)*_t10*_t5*_t50*_t8*_t9*(-_t71 - _t73) - _t101*_t99 - _t102;
  const double _t104 = _t55*_t60;
  const double _t105 = _t100*_t104;
  const double _t106 = (0.1e1 / (_t62 * _t62));
  const double _t107 = _t104*_t106;
  const double _t108 = _t67/(_t65 + 0.1e1);
  const double _t109 = _t23*_t66*params->gamma;
  const double _t114 = _hc0[1]*(_t77 + _t78) + _hc1[1]*(_t3 + _t79);
  const double _t115 = _t112*_t76 - _t52*(_hc2[0]*_t114*_t31*_t33*_t37 + 0.4e1*_hc3[0]*_t113*_t33*_t34*_t39*_t42*na*nb + 0.4e1*_hc3[0]*_t114*_t33*_t39*_t41*_t42*na*nb + 0.4e1*_hc3[0]*_t33*_t34*_t39*_t41*_t42*na - _t82 - _t91 - _t92 - _t93 - _t94 - _t96);
  const double _t116 = (0.1e1 / 0.768e3)*_hc5[0]*_t28*_t29*_t30*_t51*_t54*_t58*_t74*params->BB*(-0.2e1*_t110 - 0.2e1*_t111) + (0.1e1 / 0.48e2)*_t10*_t5*_t50*_t8*_t9*(-_t110 - _t111) - _t101*_t115 - _t102;
  const double _t117 = _t114*_t33;
  const double _t118 = _t27*_t28*_t29*_t56*_t59*params->BB;
  const double _t119 = _t118*(0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb) + _t26;
  const double _t120 = ((_hc5[0]) * (_hc5[0]))*_t106*_t61/((params->gamma) * (params->gamma));
  const double _t121 = _t108*_t2;
  const double _t122 = _t121*(_hc5[0]*_t119*_t51*_t63 - _t119*_t120);
  const double _t123 = _t118*(0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb) + (0.1e1 / 0.24e2)*_t25;

  const double zk = _t68;
  const double dF_dna = _t2*(_t108*(_t103*_t64 + _t107*(-_t103*_t56 + _t105*_t99)) + _t109*_t75 + _t98) + _t68;
  const double dF_dnb = _t2*(_t108*(_t107*(_t105*_t115 - _t116*_t56) + _t116*_t64) + _t109*_t112 + _t113*_t89 + _t117*_t81 + _t117*_t84 + _t41*_t88 - _t82 + _t97) + _t68;
  const double dF_dgaa = _t122;
  const double dF_dgab = _t121*(_hc5[0]*_t123*_t51*_t63 - _t120*_t123);
  const double dF_dgbb = _t122;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = M_CBRTPI;
  const double _t6 = POW_1_3(0.6e1)/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6/POW_1_3(_t2);
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t10 = 0.2e1*na;
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t3*(_t10 - _t11) <= 0;
  const double _t13 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = (POW_1_3(na) * POW_1_3(na));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = (0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t17 = _t15*_t16;
  const double _t18 = -0.2e1*nb;
  const double _t19 = _t3*(-_t11 - _t18) <= 0;
  const double _t20 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = (0.1e1 / 0.2e1)*my_piecewise3(_t12, _t13, _t14*_t17) + (0.1e1 / 0.2e1)*my_piecewise3(_t19, _t13, _t17*_t20);
  const double _t22 = (_t21 * _t21);
  const double _t23 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t24 = _t23*_t5;
  const double _t25 = _t24/_t22;
  const double _t26 = _t25*_t9;
  const double _t27 = (0.1e1 / 0.48e2)*_t26;
  const double _t28 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t29 = M_CBRT3;
  const double _t30 = (M_CBRTPI * M_CBRTPI);
  const double _t31 = M_CBRT2;
  const double _t32 = (0.1e1 / ((0.2e1*_t31 - 0.2e1)));
  const double _t36 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t37 = (_t1 * _t1 * _t1 * _t1);
  const double _t38 = _t36*_t37;
  const double _t39 = 0.4e1*na;
  const double _t40 = (0.1e1 / (_t2 * _t2));
  const double _t41 = (_t1 * _t1);
  const double _t42 = _t40*_t41 + 0.1e1;
  const double _t43 = (0.9e1 / 0.4e1)*_t31 - 0.9e1 / 0.4e1;
  const double _t44 = _t42*_t43;
  const double _t50 = (_t21 * _t21 * _t21);
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = (0.1e1 / ((params->gamma)));
  const double _t53 = _t51*_t52;
  const double _t59 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t60 = (_t8 * _t8);
  const double _t61 = _t59*_t60;
  const double _t62 = (0.1e1 / 0.768e3)*_t61;
  const double _t71 = _t50*params->gamma;
  const double _t74 = (_t1 * _t1 * _t1);
  const double _t75 = _t36*_t74;
  const double _t77 = -_t1*_t40;
  const double _t78 = _t3 + _t77;
  const double _t79 = -_t3;
  const double _t80 = _t1*_t40;
  const double _t81 = _t79 + _t80;
  const double _t86 = 0.4e1*nb;
  const double _t89 = _t39*_t40;
  const double _t91 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t92 = 0.2e1*_t91;
  const double _t93 = _t41*_t92;
  const double _t94 = _t10 + _t18;
  const double _t95 = _t40*_t94 - _t93;
  const double _t104 = pow(_t2, -0.5e1);
  const double _t105 = _t104*_t37;
  const double _t107 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t112 = 0.8e1*na;
  const double _t117 = na*nb;
  const double _t118 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t125 = _t15/(_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t126 = (0.2e1 / 0.3e1)*_t125;
  const double _t127 = _t126*_t20;
  const double _t128 = my_piecewise3(_t19, 0, -_t127);
  const double _t129 = (0.1e1 / (POW_1_3(na)));
  const double _t130 = _t126*_t14;
  const double _t131 = my_piecewise3(_t12, 0, (0.2e1 / 0.3e1)*_t129*_t15*_t16 - _t130);
  const double _t132 = _t128 + _t131;
  const double _t133 = -_t132;
  const double _t134 = pow(_t21, -0.5e1);
  const double _t135 = -0.2e1*_t128 - 0.2e1*_t131;
  const double _t136 = (0.3e1 / 0.2e1)*_t128 + (0.3e1 / 0.2e1)*_t131;
  const double _t137 = -_t136;
  const double _t138 = _t28*_t52;
  const double _t146 = _t29*_t30*params->BB;
  const double _t147 = _t146*_t28;
  const double _t148 = _t147*_t62;
  const double _t150 = _t118*_t25;
  const double _t151 = (0.7e1 / 0.144e3)*_t150;
  const double _t153 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t154 = (0.7e1 / 0.1152e4)*_t153;
  const double _t170 = _t22*params->gamma;
  const double _t174 = my_piecewise3(_t12, 0, -_t130);
  const double _t175 = (0.1e1 / (POW_1_3(nb)));
  const double _t176 = my_piecewise3(_t19, 0, -_t127 + (0.2e1 / 0.3e1)*_t15*_t16*_t175);
  const double _t177 = _t174 + _t176;
  const double _t178 = -_t177;
  const double _t179 = -0.2e1*_t174 - 0.2e1*_t176;
  const double _t180 = (0.3e1 / 0.2e1)*_t174 + (0.3e1 / 0.2e1)*_t176;
  const double _t181 = -_t180;
  const double _t182 = -_t94;
  const double _t183 = _t182*_t40 - _t93;
  const double _t184 = _t3 + _t80;
  const double _t185 = _t77 + _t79;
  const double _t201 = _t89*nb;
  const double _t204 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t206 = (0.1e1 / 0.768e3)*_t59;
  const double _t209 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t217 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t228 = _t133*_t8;
  const double _t229 = _t24*_t51;
  const double _t230 = _t118*_t229;
  const double _t231 = _t228*_t230;
  const double _t232 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t233 = (0.10e2 / 0.9e1)*_t15*_t232;
  const double _t234 = _t20*_t233;
  const double _t235 = my_piecewise3(_t19, 0, _t234);
  const double _t236 = (0.2e1 / 0.9e1)*_t17;
  const double _t237 = _t125*_t129;
  const double _t238 = my_piecewise3(_t12, 0, (0.10e2 / 0.9e1)*_t14*_t15*_t232 - _t236/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t237);
  const double _t239 = (0.1e1 / 0.48e2)*_t8;
  const double _t240 = _t229*_t239*_t9;
  const double _t241 = _t24*_t28*_t9;
  const double _t242 = (0.1e1 / 0.48e2)*_t228*_t241;
  const double _t243 = _t134*_t135;
  const double _t247 = (0.7e1 / 0.576e3)*_t153;
  const double _t252 = (0.3e1 / 0.2e1)*_t235 + (0.3e1 / 0.2e1)*_t238;
  const double _t256 = 0.2e1*_t40;
  const double _t257 = _t182*_t91;
  const double _t260 = 0.8e1*_t105;
  const double _t262 = 0.8e1*_t75;
  const double _t265 = 0.8e1*nb;
  const double _t266 = _t265*_t40;
  const double _t272 = 0.16e2*_t117;
  const double _t275 = _t112 - 0.8e1*nb;
  const double _t276 = _t36*_t41;
  const double _t277 = 0.6e1*_t276;
  const double _t278 = _t256 + _t277;
  const double _t280 = _t112*_t40;
  const double _t281 = _t280*nb;
  const double _t289 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/_t30;
  const double _t290 = (0.1e1 / 0.36e2)*_t232*_t289;
  const double _t291 = (0.2e1 / 0.9e1)*_t9;
  const double _t293 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t301 = (0.1e1 / 0.384e3)*_t61;
  const double _t305 = _t147*_t60;
  const double _t324 = _t178*_t230*_t8;
  const double _t325 = _t14*_t233;
  const double _t326 = my_piecewise3(_t12, 0, -0.4e1 / 0.9e1*_t237 + _t325);
  const double _t327 = _t125*_t175;
  const double _t328 = my_piecewise3(_t19, 0, _t234 - 0.4e1 / 0.9e1*_t327);
  const double _t329 = _t134*_t179;
  const double _t331 = (0.3e1 / 0.2e1)*_t326 + (0.3e1 / 0.2e1)*_t328;
  const double _t333 = _t1*_t92;
  const double _t335 = 0.4e1*_t105;
  const double _t337 = 0.4e1*_t75;
  const double _t338 = _t40*_t86;
  const double _t340 = _t112*nb;
  const double _t341 = _t340*_t91;
  const double _t343 = -_t256;
  const double _t344 = _t39 - 0.4e1*nb;
  const double _t350 = -0.5e1 / 0.2e1*_t174 - 0.5e1 / 0.2e1*_t176;
  const double _t357 = my_piecewise3(_t12, 0, _t325);
  const double _t358 = my_piecewise3(_t19, 0, (0.10e2 / 0.9e1)*_t15*_t20*_t232 - _t236/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t327);
  const double _t360 = (0.3e1 / 0.2e1)*_t357 + (0.3e1 / 0.2e1)*_t358;
  const double _t364 = _t272*_t91;
  const double _t370 = _t147*_t206;
  const double _t389 = _t147*_t59;
  const double _t391 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  double _hc0[4];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[4];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[10];
  DMC(p, _t7, 0, _hc2);
  double _hc3[56];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t7, _hc3);
  double _hc4[56];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t7, _hc4);
  double _hc5[10];
  mbeta(p, 0, 0, _hc5);
  const double _t33 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t34 = _t32*_t33;
  const double _t35 = _hc2[0]*_t34;
  const double _t45 = _hc3[0]*_t44;
  const double _t46 = _t34*_t45;
  const double _t47 = _t40*_t46;
  const double _t48 = _t39*_t47;
  const double _t49 = _hc4[0] + _t35*_t38 + _t48*nb;
  const double _t54 = xc_expm1(-_t49*_t53);
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = _hc5[0]*_t52;
  const double _t57 = _t55*_t56;
  const double _t58 = _t28*_t29*_t30*_t57*params->BB;
  const double _t63 = _t58*_t62;
  const double _t64 = _t27*_t8 + _t63;
  const double _t65 = _t55*_t64;
  const double _t66 = _t56*_t65 + 0.1e1;
  const double _t67 = (0.1e1 / (_t66));
  const double _t68 = _t56*_t67;
  const double _t69 = _t64*_t68;
  const double _t70 = xc_log1p(_t69);
  const double _t72 = _t49 + _t70*_t71;
  const double _t73 = 0.4e1*_t35;
  const double _t76 = _t73*_t75;
  const double _t82 = _hc0[1]*_t78 + _hc1[1]*_t81;
  const double _t83 = _hc2[0]*_t32;
  const double _t84 = _t38*_t83;
  const double _t85 = _t82*_t84;
  const double _t87 = _t32*_t82;
  const double _t88 = _t45*_t87;
  const double _t90 = _t88*_t89;
  const double _t96 = _hc3[0]*_t43;
  const double _t97 = _t34*_t96;
  const double _t98 = _t95*_t97;
  const double _t99 = _t89*_t98;
  const double _t100 = _t47*_t86 + _t85 + _t90*nb + _t99*nb;
  const double _t101 = _hc4[1]*_t6;
  const double _t102 = _t101/(_t2 * POW_1_3(_t2));
  const double _t103 = (0.1e1 / 0.6e1)*_t102;
  const double _t106 = _t105*_t73;
  const double _t108 = _hc2[4]*_t6;
  const double _t109 = _t107*_t108*_t34;
  const double _t110 = _t109*_t37;
  const double _t111 = (0.1e1 / 0.6e1)*_t110;
  const double _t113 = _t46*_t91;
  const double _t114 = _t112*_t113;
  const double _t115 = _t114*nb;
  const double _t116 = (0.2e1 / 0.3e1)*_t34;
  const double _t119 = _hc3[1]*_t44*_t6;
  const double _t120 = _t118*_t119;
  const double _t121 = _t117*_t120;
  const double _t122 = _t116*_t121;
  const double _t123 = -_t103 - _t106 - _t111 - _t115 - _t122;
  const double _t124 = _t100 + _t123 + _t76;
  const double _t139 = _t138*_t49;
  const double _t140 = -_t124*_t53 - _t137*_t139;
  const double _t141 = (0.1e1 / (_t54 * _t54));
  const double _t142 = _t54 + 0.1e1;
  const double _t143 = _t141*_t142;
  const double _t144 = _t143*_t56;
  const double _t145 = _t140*_t144;
  const double _t149 = _t145*_t148;
  const double _t152 = _t58*_t60;
  const double _t155 = _t151*_t8 + _t152*_t154;
  const double _t156 = (0.1e1 / 0.768e3)*_hc5[0]*_t134*_t135*_t29*_t30*_t52*_t55*_t59*_t60*params->BB + (0.1e1 / 0.48e2)*_t133*_t23*_t5*_t51*_t8*_t9 - _t149 - _t155;
  const double _t157 = _t56*_t64;
  const double _t158 = _t140*_t157;
  const double _t159 = _t143*_t158;
  const double _t160 = _t156*_t57;
  const double _t161 = _t159 - _t160;
  const double _t162 = (0.1e1 / (_t66 * _t66));
  const double _t163 = _t162*_t56;
  const double _t164 = _t163*_t64;
  const double _t165 = _t156*_t68 + _t161*_t164;
  const double _t166 = _t69 + 0.1e1;
  const double _t167 = (0.1e1 / (_t166));
  const double _t168 = _t167*_t71;
  const double _t169 = _t165*_t168;
  const double _t171 = _t170*_t70;
  const double _t172 = _t136*_t171;
  const double _t173 = _t169 + _t172;
  const double _t186 = _hc0[1]*_t185 + _hc1[1]*_t184;
  const double _t187 = _hc2[0]*_t186*_t32*_t36*_t37 + 0.4e1*_hc3[0]*_t183*_t32*_t33*_t40*_t43*na*nb + 0.4e1*_hc3[0]*_t186*_t32*_t40*_t42*_t43*na*nb + 0.4e1*_hc3[0]*_t32*_t33*_t40*_t42*_t43*na - _t103 - _t106 - _t111 - _t115 - _t122 - _t76;
  const double _t188 = -_t139*_t181 - _t187*_t53;
  const double _t189 = _t144*_t188;
  const double _t190 = (0.1e1 / 0.768e3)*_hc5[0]*_t134*_t179*_t29*_t30*_t52*_t55*_t59*_t60*params->BB - _t148*_t189 - _t155 + (0.1e1 / 0.48e2)*_t178*_t23*_t5*_t51*_t8*_t9;
  const double _t191 = _t143*_t157;
  const double _t192 = _t188*_t191;
  const double _t193 = _t190*_t57;
  const double _t194 = _t192 - _t193;
  const double _t195 = _t164*_t194 + _t190*_t68;
  const double _t196 = _t168*_t195;
  const double _t197 = _t171*_t180;
  const double _t198 = _t186*_t84;
  const double _t199 = _t186*_t32;
  const double _t200 = _t199*_t45;
  const double _t202 = _t183*_t97;
  const double _t203 = _t196 + _t197 + _t198 + _t200*_t201 + _t201*_t202 + _t48;
  const double _t205 = _t204*_t58;
  const double _t207 = _t205*_t206 + _t27;
  const double _t208 = ((_hc5[0]) * (_hc5[0]));
  const double _t210 = _t208*_t209;
  const double _t211 = _t162*_t210;
  const double _t212 = _t211*_t65;
  const double _t213 = -_hc5[0]*_t207*_t52*_t67 + _t207*_t212;
  const double _t214 = -_t213;
  const double _t215 = _t168*_t214;
  const double _t216 = _t2*_t215;
  const double _t218 = _t217*_t58;
  const double _t219 = _t206*_t218 + (0.1e1 / 0.24e2)*_t26;
  const double _t220 = -_hc5[0]*_t219*_t52*_t67 + _t212*_t219;
  const double _t221 = -_t220;
  const double _t222 = _t168*_t221;
  const double _t223 = _t161*_t163;
  const double _t224 = 0.2e1*_t156;
  const double _t225 = (0.1e1 / (_t66 * _t66 * _t66));
  const double _t226 = _t157*_t225;
  const double _t227 = _t161*_t226;
  const double _t244 = _t146*_t57;
  const double _t245 = _t244*_t60;
  const double _t246 = _t243*_t245;
  const double _t248 = _t244*_t62;
  const double _t249 = _t134*_t248;
  const double _t250 = (_t140 * _t140);
  const double _t251 = _t144*_t148;
  const double _t253 = _t49*_t52;
  const double _t254 = _t137*_t253;
  const double _t255 = _t124*_t138;
  const double _t258 = _hc0[1]*(-_t256 + _t91*_t94) + _hc0[2]*(_t81 * _t81) + _hc1[1]*(_t256 + _t257) + _hc1[2]*(_t81 * _t81);
  const double _t259 = 0.32e2*_t104*_t35*_t74;
  const double _t261 = _t82*_t83;
  const double _t263 = 0.16e2*_t113;
  const double _t264 = _t263*nb;
  const double _t267 = (0.4e1 / 0.3e1)*_t109*_t74;
  const double _t268 = _t108*_t37;
  const double _t269 = _t107*_t268;
  const double _t270 = _t269*_t87;
  const double _t271 = _t88*_t91;
  const double _t273 = _t91*_t98;
  const double _t274 = _t201*_t32*_t45;
  const double _t279 = _t201*_t97;
  const double _t282 = _t87*_t96;
  const double _t283 = (0.4e1 / 0.3e1)*_t34;
  const double _t284 = _t120*nb;
  const double _t285 = _t121*_t87;
  const double _t286 = _hc3[1]*_t117*_t118*_t43*_t6;
  const double _t287 = _t286*_t95;
  const double _t288 = 0.12e2*_t276*_t35;
  const double _t292 = _t117*_t34;
  const double _t294 = (0.1e1 / 0.9e1)*_hc3[2]*_t289*_t292*_t44*_t59 + _hc4[2]*_t290 + _t101*_t291 + 0.24e2*_t117*_t36*_t46 + (0.32e2 / 0.9e1)*_t119*_t292*_t293 + _t34*_t38*(_hc2[7]*_t290 + _t108*_t291) + 0.20e2*_t35*_t37/pow(_t2, 0.6e1) + _t268*_t283/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t295 = _t288 + _t294;
  const double _t296 = _t258*_t274 + _t258*_t84 - _t259 - _t260*_t261 + _t261*_t262 - _t264 + _t266*_t88 + _t266*_t98 - _t267 - 0.1e1 / 0.3e1*_t270 - _t271*_t272 - _t272*_t273 + _t279*(-_t275*_t91 + _t278) + _t281*_t282*_t95 - _t283*_t284 - _t283*_t287 - 0.4e1 / 0.3e1*_t285 + _t295;
  const double _t297 = -0.2e1*_t137*_t255 + _t139*_t252 - _t243*_t254 - _t296*_t53;
  const double _t298 = _t250*_t56;
  const double _t299 = (_t142 * _t142);
  const double _t300 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t302 = _t147*_t299*_t300*_t301;
  const double _t303 = _t248/pow(_t21, 0.6e1);
  const double _t304 = _t135*_t303;
  const double _t306 = _t145*_t305;
  const double _t307 = _t145*_t146;
  const double _t308 = (0.119e3 / 0.3456e4)*_t152/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + (0.35e2 / 0.216e3)*_t25*_t293*_t8;
  const double _t309 = _t137*_t242 - 0.7e1 / 0.72e2*_t231 + _t240*(-_t235 - _t238) - _t243*_t301*_t307 - _t246*_t247 + _t247*_t306 + _t249*(-0.2e1*_t235 - 0.2e1*_t238) - _t250*_t251 - _t251*_t297 + _t298*_t302 + _t304*(-0.5e1 / 0.2e1*_t128 - 0.5e1 / 0.2e1*_t131) + _t308;
  const double _t310 = _t26*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t63;
  const double _t311 = _t144*_t310;
  const double _t312 = 0.2e1*_t299*_t300;
  const double _t313 = _t310*_t312;
  const double _t314 = _t71/(_t166 * _t166);
  const double _t315 = _t165*_t314;
  const double _t316 = _t21*_t70*params->gamma;
  const double _t317 = _t136*_t316;
  const double _t318 = _t167*_t170;
  const double _t319 = _t136*_t318;
  const double _t320 = _t262*_t35;
  const double _t321 = -0.1e1 / 0.3e1*_t102 - 0.1e1 / 0.3e1*_t110 - _t121*_t283 - _t260*_t35 - _t264*na;
  const double _t322 = _t163*_t194;
  const double _t323 = 0.2e1*_t192 - 0.2e1*_t193;
  const double _t330 = _t245*_t329;
  const double _t332 = _t138*_t187;
  const double _t334 = _hc0[1]*_t333 + _hc0[2]*_t185*_t78 - _hc1[1]*_t333 + _hc1[2]*_t184*_t81;
  const double _t336 = _t186*_t83;
  const double _t339 = _t199*_t269;
  const double _t342 = _t199*_t96;
  const double _t345 = _t120*na;
  const double _t346 = _t121*_t199;
  const double _t347 = _t183*_t286;
  const double _t348 = -_t113*_t265 - _t114 - _t116*_t284 - _t116*_t287 - _t116*_t345 - _t116*_t347 + _t183*_t201*_t282 + _t200*_t338 - _t200*_t341 + _t201*_t342*_t95 + _t202*_t338 - _t202*_t341 - _t261*_t335 - _t261*_t337 - 0.1e1 / 0.6e1*_t270 - _t271*_t340 - _t273*_t340 + _t274*_t334 + _t279*(_t277 + _t343) - 0.2e1 / 0.3e1*_t285 - _t288 + _t294 + _t334*_t84 - _t335*_t336 + _t336*_t337 - 0.1e1 / 0.6e1*_t339 - 0.2e1 / 0.3e1*_t346 + 0.4e1*_t47 + _t90 + _t99;
  const double _t349 = -_t137*_t332 + _t139*_t331 - _t181*_t255 - _t254*_t329 - _t348*_t53;
  const double _t351 = _t189*_t305;
  const double _t352 = _t146*_t189;
  const double _t353 = _t140*_t188*_t302*_t56 - _t149*_t188 - _t154*_t246 + _t154*_t306 - _t154*_t330 + _t154*_t351 + _t181*_t242 - 0.7e1 / 0.144e3*_t231 + _t240*(-_t326 - _t328) - _t243*_t352*_t62 + _t249*(-0.2e1*_t326 - 0.2e1*_t328) - _t251*_t349 + _t304*_t350 - _t307*_t329*_t62 + _t308 - 0.7e1 / 0.144e3*_t324;
  const double _t354 = _t180*_t318;
  const double _t355 = -_t195;
  const double _t356 = 0.2e1*_t190;
  const double _t359 = (_t188 * _t188);
  const double _t361 = _hc0[1]*(_t256 + _t91*_t94) + _hc0[2]*(_t184 * _t184) + _hc1[1]*(_t257 + _t343) + _hc1[2]*(_t184 * _t184);
  const double _t362 = _t200*_t280;
  const double _t363 = _t202*_t280;
  const double _t365 = _t183*_t281*_t342 - _t200*_t364 - _t202*_t364 + _t259 - _t260*_t336 - _t262*_t336 - _t263*na + _t267 + _t274*_t361 + _t279*(_t275*_t91 + _t278) - _t283*_t345 - _t283*_t347 + _t295 - 0.1e1 / 0.3e1*_t339 - 0.4e1 / 0.3e1*_t346 + _t361*_t84 + _t362 + _t363;
  const double _t366 = _t139*_t360 - _t181*_t253*_t329 - 0.2e1*_t181*_t332 - _t365*_t53;
  const double _t367 = _t359*_t56;
  const double _t368 = _t178*_t181*_t239*_t241 + _t179*_t303*_t350 + _t240*(-_t357 - _t358) - _t247*_t330 + _t247*_t351 + _t249*(-0.2e1*_t357 - 0.2e1*_t358) - _t251*_t359 - _t251*_t366 - _t301*_t329*_t352 + _t302*_t367 + _t308 - 0.7e1 / 0.72e2*_t324;
  const double _t369 = _t195*_t314;
  const double _t371 = _t145*_t370;
  const double _t372 = _t151 + _t154*_t205;
  const double _t373 = (0.1e1 / 0.768e3)*_hc5[0]*_t134*_t135*_t204*_t29*_t30*_t52*_t55*_t59*params->BB + (0.1e1 / 0.48e2)*_t133*_t23*_t5*_t51*_t9 - _t204*_t371 - _t372;
  const double _t374 = _t211*_t55;
  const double _t375 = _t156*_t374;
  const double _t376 = 0.2e1*_t210*_t225*_t65;
  const double _t377 = _t161*_t376;
  const double _t378 = _t2*(_t168*(_t164*(_t145*_t207 - _t373*_t57) + _t207*_t223 - _t207*_t375 - _t207*_t377 + _t373*_t68) + _t213*_t315 + _t214*_t319) + _t215;
  const double _t379 = (0.7e1 / 0.72e2)*_t150 + _t154*_t218;
  const double _t380 = (0.1e1 / 0.768e3)*_hc5[0]*_t134*_t135*_t217*_t29*_t30*_t52*_t55*_t59*params->BB + (0.1e1 / 0.24e2)*_t133*_t23*_t5*_t51*_t9 - _t217*_t371 - _t379;
  const double _t381 = _t189*_t370;
  const double _t382 = (0.1e1 / 0.768e3)*_hc5[0]*_t134*_t179*_t204*_t29*_t30*_t52*_t55*_t59*params->BB + (0.1e1 / 0.48e2)*_t178*_t23*_t5*_t51*_t9 - _t204*_t381 - _t372;
  const double _t383 = _t190*_t374;
  const double _t384 = _t194*_t376;
  const double _t385 = _t2*(_t168*(_t164*(_t189*_t207 - _t382*_t57) + _t207*_t322 - _t207*_t383 - _t207*_t384 + _t382*_t68) + _t213*_t369 + _t214*_t354) + _t215;
  const double _t386 = (0.1e1 / 0.768e3)*_hc5[0]*_t134*_t179*_t217*_t29*_t30*_t52*_t55*_t59*params->BB + (0.1e1 / 0.24e2)*_t178*_t23*_t5*_t51*_t9 - _t217*_t381 - _t379;
  const double _t387 = (_t207 * _t207);
  const double _t388 = 0.2e1*_t374;
  const double _t390 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t392 = _t141*_t162*_t390*_t391*_t64;
  const double _t393 = _t168*_t2;
  const double _t394 = _t2*_t314;
  const double _t395 = _t214*_t394;
  const double _t396 = _t213*_t395 + _t393*(0.2e1*_t141*_t225*_t387*_t390*_t391*_t64 + (0.1e1 / 0.384e3)*_t208*_t209*_t28*_t29*_t30*_t55*_t59*_t67*params->BB - _t387*_t388 - 0.1e1 / 0.384e3*_t389*_t392);
  const double _t397 = _t389*_t392;
  const double _t398 = _t393*(0.2e1*_t141*_t207*_t219*_t225*_t390*_t391*_t64 - _t207*_t219*_t388 + (0.1e1 / 0.192e3)*_t208*_t209*_t28*_t29*_t30*_t55*_t59*_t67*params->BB - 0.1e1 / 0.192e3*_t397);
  const double _t399 = (_t219 * _t219);
  const double _t400 = _t221*_t394;

  const double zk = _t72;
  const double dF_dna = _t2*(_t124 + _t173) + _t72;
  const double dF_dnb = _t2*(_t123 + _t203 - _t76) + _t72;
  const double dF_dgaa = _t216;
  const double dF_dgab = _t2*_t222;
  const double dF_dgbb = _t216;
  const double d2F_dna2 = 0.2e1*_t169 + 0.2e1*_t172 + _t2*(_t132*_t317 - _t165*_t315 + 0.2e1*_t165*_t319 + _t168*(_t164*(_t145*_t224 + _t191*_t297 + _t250*_t311 - _t298*_t313 - _t309*_t57) + _t223*_t224 + _t227*(0.2e1*_t159 - 0.2e1*_t160) + _t309*_t68) + _t171*_t252 + _t296) + _t265*_t47 + _t281*_t88 + _t281*_t98 + _t320 + _t321 + 0.2e1*_t85;
  const double d2F_dna_dnb = _t100 + _t173 + _t2*(_t165*_t354 + _t168*(_t156*_t322 + _t164*(_t145*_t190 + _t156*_t189 - _t158*_t188*_t312 + _t159*_t188 + _t191*_t349 - _t353*_t57) + _t190*_t223 + _t227*_t323 + _t353*_t68) + _t171*_t331 + _t177*_t317 + _t195*_t319 + _t315*_t355 + _t348) + _t203 + _t321;
  const double d2F_dnb2 = _t112*_t47 + 0.2e1*_t196 + 0.2e1*_t197 + 0.2e1*_t198 + _t2*(_t168*(_t164*(_t189*_t356 + _t191*_t366 + _t311*_t359 - _t313*_t367 - _t368*_t57) + _t194*_t226*_t323 + _t322*_t356 + _t368*_t68) + _t171*_t360 + _t177*_t180*_t316 + 0.2e1*_t195*_t354 + _t355*_t369 + _t365) - _t320 + _t321 + _t362*nb + _t363*nb;
  const double d2F_dna_dgaa = _t378;
  const double d2F_dna_dgab = _t2*(_t168*(_t164*(_t145*_t219 - _t380*_t57) + _t219*_t223 - _t219*_t375 - _t219*_t377 + _t380*_t68) + _t220*_t315 + _t221*_t319) + _t222;
  const double d2F_dna_dgbb = _t378;
  const double d2F_dnb_dgaa = _t385;
  const double d2F_dnb_dgab = _t2*(_t168*(_t164*(_t189*_t219 - _t386*_t57) + _t219*_t322 - _t219*_t383 - _t219*_t384 + _t386*_t68) + _t220*_t369 + _t221*_t354) + _t222;
  const double d2F_dnb_dgbb = _t385;
  const double d2F_dgaa2 = _t396;
  const double d2F_dgaa_dgab = _t220*_t395 + _t398;
  const double d2F_dgaa_dgbb = _t396;
  const double d2F_dgab2 = _t220*_t400 + _t393*(0.2e1*_t141*_t225*_t390*_t391*_t399*_t64 + (0.1e1 / 0.96e2)*_t208*_t209*_t28*_t29*_t30*_t55*_t59*_t67*params->BB - _t388*_t399 - 0.1e1 / 0.96e2*_t397);
  const double d2F_dgab_dgbb = _t213*_t400 + _t398;
  const double d2F_dgbb2 = _t396;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = M_CBRTPI;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = (0.1e1 / 0.2e1)*_t8;
  const double _t10 = _t9/POW_1_3(_t2);
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t13 = 0.2e1*na;
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = _t3*(_t13 - _t14) <= 0;
  const double _t16 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t17 = (POW_1_3(na) * POW_1_3(na));
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = (0.1e1 / (POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t20 = _t18*_t19;
  const double _t21 = -0.2e1*nb;
  const double _t22 = _t3*(-_t14 - _t21) <= 0;
  const double _t23 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t16, _t17*_t20) + (0.1e1 / 0.2e1)*my_piecewise3(_t22, _t16, _t20*_t23);
  const double _t25 = (_t24 * _t24);
  const double _t26 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t27 = _t26*_t6;
  const double _t28 = _t27/_t25;
  const double _t29 = _t12*_t28;
  const double _t30 = (0.1e1 / 0.48e2)*_t29;
  const double _t31 = (_t11 * _t11);
  const double _t32 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t33 = (_t1 * _t1 * _t1 * _t1);
  const double _t34 = _t32*_t33;
  const double _t36 = M_CBRT2;
  const double _t37 = (0.1e1 / ((0.2e1*_t36 - 0.2e1)));
  const double _t40 = 0.4e1*na;
  const double _t41 = (0.1e1 / (_t2 * _t2));
  const double _t43 = (_t1 * _t1);
  const double _t44 = _t41*_t43 + 0.1e1;
  const double _t45 = (0.9e1 / 0.4e1)*_t36 - 0.9e1 / 0.4e1;
  const double _t52 = (_t24 * _t24 * _t24);
  const double _t53 = (0.1e1 / (_t52));
  const double _t54 = (0.1e1 / ((params->gamma)));
  const double _t55 = _t53*_t54;
  const double _t60 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t61 = M_CBRT3;
  const double _t62 = (M_CBRTPI * M_CBRTPI);
  const double _t63 = _t61*_t62*params->BB;
  const double _t64 = _t60*_t63;
  const double _t67 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t68 = (0.1e1 / 0.768e3)*_t67;
  const double _t77 = _t52*params->gamma;
  const double _t80 = (_t1 * _t1 * _t1);
  const double _t81 = _t32*_t80;
  const double _t83 = -_t1*_t41;
  const double _t84 = _t3 + _t83;
  const double _t85 = -_t3;
  const double _t86 = _t1*_t41;
  const double _t87 = _t85 + _t86;
  const double _t91 = 0.4e1*nb;
  const double _t94 = _t40*_t41;
  const double _t96 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t97 = 0.2e1*_t96;
  const double _t98 = _t43*_t97;
  const double _t99 = _t13 + _t21;
  const double _t100 = _t41*_t99 - _t98;
  const double _t105 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t108 = pow(_t2, -0.5e1);
  const double _t109 = _t108*_t33;
  const double _t111 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t117 = 0.8e1*na;
  const double _t121 = na*nb;
  const double _t122 = _t44*_t45;
  const double _t123 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t132 = _t18/(_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t133 = (0.2e1 / 0.3e1)*_t132;
  const double _t134 = _t133*_t23;
  const double _t135 = my_piecewise3(_t22, 0, -_t134);
  const double _t136 = (0.1e1 / (POW_1_3(na)));
  const double _t137 = _t133*_t17;
  const double _t138 = my_piecewise3(_t15, 0, (0.2e1 / 0.3e1)*_t136*_t18*_t19 - _t137);
  const double _t139 = _t135 + _t138;
  const double _t140 = -_t139;
  const double _t141 = pow(_t24, -0.5e1);
  const double _t142 = -0.2e1*_t135 - 0.2e1*_t138;
  const double _t144 = (0.3e1 / 0.2e1)*_t135 + (0.3e1 / 0.2e1)*_t138;
  const double _t145 = -_t144;
  const double _t146 = _t54*_t60;
  const double _t154 = _t31*_t68;
  const double _t155 = _t154*_t64;
  const double _t157 = _t123*_t28;
  const double _t158 = (0.7e1 / 0.144e3)*_t157;
  const double _t159 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t180 = _t25*params->gamma;
  const double _t184 = my_piecewise3(_t15, 0, -_t137);
  const double _t185 = (0.1e1 / (POW_1_3(nb)));
  const double _t186 = my_piecewise3(_t22, 0, -_t134 + (0.2e1 / 0.3e1)*_t18*_t185*_t19);
  const double _t187 = _t184 + _t186;
  const double _t188 = -_t187;
  const double _t189 = -0.2e1*_t184 - 0.2e1*_t186;
  const double _t190 = (0.3e1 / 0.2e1)*_t184 + (0.3e1 / 0.2e1)*_t186;
  const double _t191 = -_t190;
  const double _t193 = -_t99;
  const double _t194 = _t193*_t41 - _t98;
  const double _t195 = _t3 + _t86;
  const double _t196 = _t83 + _t85;
  const double _t219 = _t94*nb;
  const double _t222 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t227 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t235 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t243 = 0.8e1*_t81;
  const double _t245 = -_t87;
  const double _t246 = (_t245 * _t245);
  const double _t247 = 0.2e1*_t41;
  const double _t248 = -_t247 + _t96*_t99;
  const double _t249 = _t193*_t96;
  const double _t250 = _t247 + _t249;
  const double _t251 = (_t87 * _t87);
  const double _t254 = _t108*_t80;
  const double _t257 = 0.8e1*nb;
  const double _t258 = _t257*_t41;
  const double _t265 = _t117 - 0.8e1*nb;
  const double _t266 = 0.6e1*_t32;
  const double _t267 = _t266*_t43;
  const double _t268 = _t247 + _t267;
  const double _t269 = -_t265*_t96 + _t268;
  const double _t272 = _t117*_t41;
  const double _t277 = 0.8e1*_t109;
  const double _t282 = 0.16e2*na;
  const double _t293 = _t32*_t43;
  const double _t296 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t297 = (0.1e1 / (_t62));
  const double _t298 = _t296*_t297;
  const double _t300 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t301 = (0.1e1 / 0.36e2)*_t300;
  const double _t303 = (0.2e1 / 0.9e1)*_t12;
  const double _t308 = pow(_t2, -0.6e1);
  const double _t311 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t314 = 0.24e2*nb;
  const double _t321 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t335 = _t27*_t53;
  const double _t336 = _t123*_t335;
  const double _t337 = _t140*_t336;
  const double _t338 = (0.7e1 / 0.72e2)*_t337;
  const double _t339 = (0.10e2 / 0.9e1)*_t300;
  const double _t340 = _t18*_t23;
  const double _t341 = _t339*_t340;
  const double _t342 = my_piecewise3(_t22, 0, _t341);
  const double _t343 = (0.1e1 / (na * POW_1_3(na)));
  const double _t344 = (0.2e1 / 0.9e1)*_t20;
  const double _t345 = _t132*_t136;
  const double _t346 = my_piecewise3(_t15, 0, (0.10e2 / 0.9e1)*_t17*_t18*_t300 - _t343*_t344 - 0.8e1 / 0.9e1*_t345);
  const double _t347 = _t342 + _t346;
  const double _t348 = -_t347;
  const double _t349 = _t12*_t335;
  const double _t350 = _t348*_t349;
  const double _t351 = (0.1e1 / 0.48e2)*_t350;
  const double _t352 = (0.1e1 / 0.48e2)*_t11;
  const double _t353 = _t27*_t60;
  const double _t354 = _t12*_t353;
  const double _t355 = _t140*_t354;
  const double _t356 = _t145*_t355;
  const double _t357 = (0.7e1 / 0.576e3)*_t159;
  const double _t362 = -0.2e1*_t342 - 0.2e1*_t346;
  const double _t367 = (0.3e1 / 0.2e1)*_t342 + (0.3e1 / 0.2e1)*_t346;
  const double _t368 = -_t367;
  const double _t370 = _t141*_t54;
  const double _t372 = _t142*_t145;
  const double _t380 = (0.1e1 / 0.384e3)*_t67;
  const double _t381 = _t380*_t64;
  const double _t389 = pow(_t24, -0.6e1);
  const double _t390 = -0.5e1 / 0.2e1*_t135 - 0.5e1 / 0.2e1*_t138;
  const double _t391 = _t389*_t390;
  const double _t392 = _t142*_t391;
  const double _t393 = _t31*_t64;
  const double _t396 = _t141*_t63;
  const double _t398 = _t142*_t380;
  const double _t399 = _t31*_t398;
  const double _t401 = _t28*_t321;
  const double _t402 = (0.35e2 / 0.216e3)*_t401;
  const double _t403 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t404 = (0.119e3 / 0.3456e4)*_t403;
  const double _t448 = _t188*_t336;
  const double _t449 = (0.7e1 / 0.144e3)*_t448;
  const double _t450 = (0.7e1 / 0.144e3)*_t337;
  const double _t451 = _t17*_t18;
  const double _t452 = _t339*_t451;
  const double _t453 = my_piecewise3(_t15, 0, -0.4e1 / 0.9e1*_t345 + _t452);
  const double _t454 = _t132*_t185;
  const double _t455 = my_piecewise3(_t22, 0, _t341 - 0.4e1 / 0.9e1*_t454);
  const double _t456 = _t453 + _t455;
  const double _t457 = -_t456;
  const double _t458 = _t349*_t457;
  const double _t459 = (0.1e1 / 0.48e2)*_t458;
  const double _t460 = _t191*_t355;
  const double _t461 = (0.7e1 / 0.1152e4)*_t159;
  const double _t464 = -0.2e1*_t453 - 0.2e1*_t455;
  const double _t465 = (0.3e1 / 0.2e1)*_t453 + (0.3e1 / 0.2e1)*_t455;
  const double _t466 = -_t465;
  const double _t470 = _t146*_t191;
  const double _t481 = 0.4e1*_t109;
  const double _t483 = 0.4e1*_t81;
  const double _t484 = 0.4e1*_t41;
  const double _t485 = _t41*_t91;
  const double _t487 = _t117*nb;
  const double _t488 = _t487*_t96;
  const double _t494 = -_t247;
  const double _t495 = _t40 - 0.4e1*nb;
  const double _t496 = -_t495*_t96;
  const double _t497 = _t495*_t96;
  const double _t498 = _t267 + _t494 + _t496 + _t497;
  const double _t501 = (0.2e1 / 0.3e1)*_t121;
  const double _t510 = -0.5e1 / 0.2e1*_t184 - 0.5e1 / 0.2e1*_t186;
  const double _t511 = _t389*_t510;
  const double _t514 = _t154*_t189;
  const double _t537 = _t282*_t96;
  const double _t544 = (_t195 * _t195);
  const double _t545 = _t247 + _t96*_t99;
  const double _t546 = _t249 + _t494;
  const double _t547 = -_t195;
  const double _t548 = (_t547 * _t547);
  const double _t555 = _t265*_t96 + _t268;
  const double _t558 = _t272*nb;
  const double _t563 = (0.7e1 / 0.72e2)*_t448;
  const double _t564 = my_piecewise3(_t15, 0, _t452);
  const double _t565 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t566 = my_piecewise3(_t22, 0, (0.10e2 / 0.9e1)*_t18*_t23*_t300 - _t344*_t565 - 0.8e1 / 0.9e1*_t454);
  const double _t567 = _t564 + _t566;
  const double _t568 = -_t567;
  const double _t569 = _t349*_t568;
  const double _t570 = (0.1e1 / 0.48e2)*_t569;
  const double _t571 = _t191*_t354;
  const double _t572 = _t188*_t571;
  const double _t573 = -0.2e1*_t564 - 0.2e1*_t566;
  const double _t577 = (0.3e1 / 0.2e1)*_t564 + (0.3e1 / 0.2e1)*_t566;
  const double _t578 = -_t577;
  const double _t581 = 0.2e1*_t470;
  const double _t587 = _t31*_t380;
  const double _t588 = _t189*_t587;
  const double _t614 = _t64*_t68;
  const double _t633 = _t235*_t614;
  const double _t646 = _t222*_t614;
  const double _t671 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t683 = (0.1e1 / 0.192e3)*_t67;
  const double _t693 = (0.1e1 / 0.96e2)*_t67;
  const double _t711 = _t11*_t336;
  const double _t712 = _t348*_t711;
  const double _t713 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t714 = (0.80e2 / 0.27e2)*_t713;
  const double _t715 = _t340*_t714;
  const double _t716 = -_t715;
  const double _t717 = my_piecewise3(_t22, 0, _t716);
  const double _t718 = (0.8e1 / 0.27e2)*_t20;
  const double _t719 = _t132*_t343;
  const double _t720 = _t18*_t300;
  const double _t721 = _t136*_t720;
  const double _t722 = _t451*_t714;
  const double _t723 = -_t722;
  const double _t724 = my_piecewise3(_t15, 0, _t718/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t719 + (0.20e2 / 0.9e1)*_t721 + _t723);
  const double _t725 = _t349*_t352;
  const double _t726 = _t11*_t140;
  const double _t727 = _t321*_t335;
  const double _t728 = _t726*_t727;
  const double _t729 = _t123*_t353;
  const double _t730 = _t726*_t729;
  const double _t731 = _t145*_t730;
  const double _t732 = _t145*_t354;
  const double _t733 = (0.1e1 / 0.24e2)*_t11;
  const double _t734 = _t352*_t355;
  const double _t735 = _t12*_t141*_t27;
  const double _t736 = _t140*_t352*_t735;
  const double _t739 = (0.7e1 / 0.384e3)*_t159;
  const double _t742 = (0.7e1 / 0.192e3)*_t159;
  const double _t750 = _t64*_t67;
  const double _t753 = (0.3e1 / 0.2e1)*_t717 + (0.3e1 / 0.2e1)*_t724;
  const double _t758 = _t370*_t372;
  const double _t759 = _t145*_t146;
  const double _t760 = 0.6e1*_t96;
  const double _t761 = 0.6e1*na - 0.6e1*nb;
  const double _t762 = -_t32*_t761;
  const double _t763 = -_t32*_t761;
  const double _t766 = 0.12e2*_t109;
  const double _t770 = 0.12e2*_t81;
  const double _t772 = 0.36e2*_t293;
  const double _t773 = _t308*_t33;
  const double _t775 = 0.48e2*nb;
  const double _t779 = 0.12e2*_t41*nb;
  const double _t780 = _t314*_t41;
  const double _t785 = _t96*na;
  const double _t786 = _t775*_t785;
  const double _t787 = _t314*_t785;
  const double _t789 = 0.36e2*na - 0.36e2*nb;
  const double _t790 = _t108*_t43;
  const double _t791 = 0.24e2*_t790;
  const double _t792 = _t791 + 0.12e2*_t96;
  const double _t794 = 0.12e2*na;
  const double _t795 = _t41*_t794;
  const double _t796 = _t795*nb;
  const double _t799 = 0.72e2*_t121;
  const double _t804 = _t40*nb;
  const double _t805 = _t13*nb;
  const double _t827 = (0.1e1 / (M_PI));
  const double _t829 = (0.14e2 / 0.27e2)*_t123;
  const double _t847 = _t393*_t739;
  const double _t849 = _t142*_t31;
  const double _t850 = (0.1e1 / 0.256e3)*_t67;
  const double _t851 = _t849*_t850;
  const double _t855 = _t142*_t396;
  const double _t857 = (0.1e1 / 0.128e3)*_t67;
  const double _t862 = pow(_t24, -0.7e1);
  const double _t865 = _t31*_t850;
  const double _t867 = (0.455e3 / 0.648e3)*_t11*_t111*_t28;
  const double _t904 = (0.7e1 / 0.72e2)*_t457*_t711;
  const double _t905 = my_piecewise3(_t22, 0, (0.20e2 / 0.27e2)*_t18*_t185*_t300 - _t715);
  const double _t906 = my_piecewise3(_t15, 0, (0.4e1 / 0.27e2)*_t719 + (0.40e2 / 0.27e2)*_t721 + _t723);
  const double _t907 = _t11*_t188;
  const double _t908 = _t727*_t907;
  const double _t909 = (0.7e1 / 0.72e2)*_t191*_t730;
  const double _t910 = _t145*_t189;
  const double _t913 = _t142*_t357;
  const double _t915 = (0.3e1 / 0.2e1)*_t905 + (0.3e1 / 0.2e1)*_t906;
  const double _t916 = 0.2e1*_t466;
  const double _t917 = _t189*_t370;
  const double _t919 = 0.2e1*_t145;
  const double _t920 = 0.4e1*_t96;
  const double _t921 = _t1*_t920;
  const double _t929 = 0.8e1*_t41;
  const double _t931 = 0.16e2*nb;
  const double _t932 = 0.24e2*na;
  const double _t935 = _t537*nb;
  const double _t936 = -_t314 + _t932;
  const double _t937 = _t794 - 0.12e2*nb;
  const double _t938 = -_t791 + _t920;
  const double _t939 = _t498*_t558;
  const double _t942 = _t314*na;
  const double _t945 = _t775*na;
  const double _t964 = _t931*_t96;
  const double _t984 = _t393*_t461;
  const double _t987 = _t464*_t587;
  const double _t990 = _t189*_t396;
  const double _t995 = -0.3e1*_t184 - 0.3e1*_t186;
  const double _t997 = _t399*_t511;
  const double _t1007 = (0.1e1 / 0.2e1)*_t184 + (0.1e1 / 0.2e1)*_t186;
  const double _t1018 = 0.16e2*_t109;
  const double _t1020 = 0.32e2*_t121;
  const double _t1022 = (0.8e1 / 0.3e1)*_t121;
  const double _t1034 = _t568*_t711;
  const double _t1035 = my_piecewise3(_t15, 0, (0.20e2 / 0.27e2)*_t136*_t18*_t300 - _t722);
  const double _t1036 = _t132*_t565;
  const double _t1037 = _t185*_t720;
  const double _t1038 = my_piecewise3(_t22, 0, (0.4e1 / 0.27e2)*_t1036 + (0.40e2 / 0.27e2)*_t1037 + _t716);
  const double _t1039 = _t191*_t729*_t907;
  const double _t1042 = -0.5e1 / 0.2e1*_t564 - 0.5e1 / 0.2e1*_t566;
  const double _t1045 = _t154*_t855;
  const double _t1048 = (0.3e1 / 0.2e1)*_t1035 + (0.3e1 / 0.2e1)*_t1038;
  const double _t1051 = _t1*_t266;
  const double _t1057 = -_t32*_t936 + _t32*_t937 + _t938;
  const double _t1074 = _t1007*_t187;
  const double _t1082 = 0.48e2*na;
  const double _t1088 = _t1020*_t96;
  const double _t1095 = my_piecewise3(_t15, 0, _t723);
  const double _t1096 = my_piecewise3(_t22, 0, (0.4e1 / 0.9e1)*_t1036 + (0.20e2 / 0.9e1)*_t1037 + _t716 + _t718/(nb * nb * POW_1_3(nb)));
  const double _t1097 = _t188*_t352;
  const double _t1098 = _t189*_t191;
  const double _t1101 = (0.3e1 / 0.2e1)*_t1095 + (0.3e1 / 0.2e1)*_t1096;
  const double _t1106 = _t1082*_t96;
  const double _t1109 = -_t32*_t789 - _t792;
  const double _t1119 = _t865*_t990;
  const double _t1127 = _t41*_t932;
  const double _t1136 = -_t338;
  const double _t1144 = _t357*_t64;
  const double _t1154 = _t1144*_t235;
  const double _t1162 = _t222*_t461;
  const double _t1165 = _t142*_t222;
  const double _t1166 = _t1162*_t64;
  const double _t1178 = -_t563;
  const double _t1179 = _t235*_t461;
  const double _t1181 = _t1179*_t64;
  const double _t1192 = _t189*_t222;
  const double _t1216 = _t64*_t683;
  const double _t1228 = _t64*_t693;
  const double _t1241 = (0.1e1 / 0.48e2)*_t750;
  double _hc0[4];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[4];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[10];
  DMC(p, _t10, 0, _hc2);
  double _hc3[56];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t10, _hc3);
  double _hc4[56];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t10, _hc4);
  double _hc5[10];
  mbeta(p, 0, 0, _hc5);
  const double _t35 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t38 = _hc2[0]*_t37;
  const double _t39 = _t35*_t38;
  const double _t42 = _t35*_t37;
  const double _t46 = _hc3[0]*_t45;
  const double _t47 = _t44*_t46;
  const double _t48 = _t42*_t47;
  const double _t49 = _t41*_t48;
  const double _t50 = _t40*_t49;
  const double _t51 = _hc4[0] + _t34*_t39 + _t50*nb;
  const double _t56 = xc_expm1(-_t51*_t55);
  const double _t57 = (0.1e1 / (_t56));
  const double _t58 = _hc5[0]*_t54;
  const double _t59 = _t57*_t58;
  const double _t65 = _t59*_t64;
  const double _t66 = _t31*_t65;
  const double _t69 = _t66*_t68;
  const double _t70 = _t11*_t30 + _t69;
  const double _t71 = _t57*_t70;
  const double _t72 = _t58*_t71 + 0.1e1;
  const double _t73 = (0.1e1 / (_t72));
  const double _t74 = _t58*_t73;
  const double _t75 = _t70*_t74;
  const double _t76 = xc_log1p(_t75);
  const double _t78 = _t51 + _t76*_t77;
  const double _t79 = 0.4e1*_t39;
  const double _t82 = _t79*_t81;
  const double _t88 = _hc0[1]*_t84 + _hc1[1]*_t87;
  const double _t89 = _t34*_t38;
  const double _t90 = _t88*_t89;
  const double _t92 = _t37*_t88;
  const double _t93 = _t47*_t92;
  const double _t95 = _t93*_t94;
  const double _t101 = _t42*_t46;
  const double _t102 = _t100*_t101;
  const double _t103 = _t102*_t94;
  const double _t104 = _t103*nb + _t49*_t91 + _t90 + _t95*nb;
  const double _t106 = _hc4[1]*_t105*_t8;
  const double _t107 = (0.1e1 / 0.6e1)*_t106;
  const double _t110 = _t109*_t79;
  const double _t112 = _hc2[4]*_t8;
  const double _t113 = _t111*_t112;
  const double _t114 = _t113*_t33;
  const double _t115 = _t114*_t42;
  const double _t116 = (0.1e1 / 0.6e1)*_t115;
  const double _t118 = _t48*_t96;
  const double _t119 = _t117*_t118;
  const double _t120 = _t119*nb;
  const double _t124 = _hc3[1]*_t8;
  const double _t125 = _t123*_t124;
  const double _t126 = _t122*_t125;
  const double _t127 = _t126*_t42;
  const double _t128 = (0.2e1 / 0.3e1)*_t127;
  const double _t129 = _t121*_t128;
  const double _t130 = -_t107 - _t110 - _t116 - _t120 - _t129;
  const double _t131 = _t104 + _t130 + _t82;
  const double _t143 = _t56 + 0.1e1;
  const double _t147 = _t146*_t51;
  const double _t148 = _t145*_t147;
  const double _t149 = -_t131*_t55 - _t148;
  const double _t150 = _t143*_t149;
  const double _t151 = (0.1e1 / (_t56 * _t56));
  const double _t152 = _t151*_t58;
  const double _t153 = _t150*_t152;
  const double _t156 = _t153*_t155;
  const double _t160 = _t159*_t65;
  const double _t161 = (0.7e1 / 0.1152e4)*_t160;
  const double _t162 = _t161*_t31;
  const double _t163 = _t11*_t158 + _t162;
  const double _t164 = (0.1e1 / 0.768e3)*_hc5[0]*_t141*_t142*_t31*_t54*_t57*_t61*_t62*_t67*params->BB + (0.1e1 / 0.48e2)*_t11*_t12*_t140*_t26*_t53*_t6 - _t156 - _t163;
  const double _t165 = _t164*_t74;
  const double _t166 = (0.1e1 / (_t72 * _t72));
  const double _t167 = _t166*_t58;
  const double _t168 = _t58*_t70;
  const double _t169 = _t151*_t168;
  const double _t170 = _t150*_t169;
  const double _t171 = _t164*_t59;
  const double _t172 = _t170 - _t171;
  const double _t173 = _t172*_t70;
  const double _t174 = _t167*_t173;
  const double _t175 = _t165 + _t174;
  const double _t176 = _t75 + 0.1e1;
  const double _t177 = (0.1e1 / (_t176));
  const double _t178 = _t177*_t77;
  const double _t179 = _t175*_t178;
  const double _t181 = _t180*_t76;
  const double _t182 = _t144*_t181;
  const double _t183 = _t179 + _t182;
  const double _t192 = _t147*_t191;
  const double _t197 = _hc0[1]*_t196 + _hc1[1]*_t195;
  const double _t198 = -_hc2[0]*_t197*_t32*_t33*_t37 - 0.4e1*_hc3[0]*_t194*_t35*_t37*_t41*_t45*na*nb - 0.4e1*_hc3[0]*_t197*_t37*_t41*_t44*_t45*na*nb - 0.4e1*_hc3[0]*_t35*_t37*_t41*_t44*_t45*na + _t107 + _t110 + _t116 + _t120 + _t129 + _t82;
  const double _t199 = -_t198;
  const double _t200 = _t199*_t55;
  const double _t201 = -_t192 - _t200;
  const double _t202 = _t143*_t152;
  const double _t203 = _t201*_t202;
  const double _t204 = _t155*_t203;
  const double _t205 = (0.1e1 / 0.768e3)*_hc5[0]*_t141*_t189*_t31*_t54*_t57*_t61*_t62*_t67*params->BB + (0.1e1 / 0.48e2)*_t11*_t12*_t188*_t26*_t53*_t6 - _t163 - _t204;
  const double _t206 = _t205*_t74;
  const double _t207 = _t143*_t169;
  const double _t208 = _t201*_t207;
  const double _t209 = _t205*_t59;
  const double _t210 = _t208 - _t209;
  const double _t211 = _t167*_t70;
  const double _t212 = _t210*_t211;
  const double _t213 = _t206 + _t212;
  const double _t214 = _t178*_t213;
  const double _t215 = _t181*_t190;
  const double _t216 = _t197*_t89;
  const double _t217 = _t197*_t37;
  const double _t218 = _t217*_t47;
  const double _t220 = _t101*_t194;
  const double _t221 = _t214 + _t215 + _t216 + _t218*_t219 + _t219*_t220 + _t50;
  const double _t223 = _t65*_t68;
  const double _t224 = _t222*_t223 + _t30;
  const double _t225 = _t166*_t224;
  const double _t226 = ((_hc5[0]) * (_hc5[0]));
  const double _t228 = _t226*_t227;
  const double _t229 = _t228*_t71;
  const double _t230 = _t225*_t229;
  const double _t231 = -_hc5[0]*_t224*_t54*_t73 + _t230;
  const double _t232 = -_t231;
  const double _t233 = _t178*_t232;
  const double _t234 = _t2*_t233;
  const double _t236 = _t223*_t235 + (0.1e1 / 0.24e2)*_t29;
  const double _t237 = _t166*_t236;
  const double _t238 = _t229*_t237;
  const double _t239 = -_hc5[0]*_t236*_t54*_t73 + _t238;
  const double _t240 = -_t239;
  const double _t241 = _t178*_t240;
  const double _t242 = _t38*_t88;
  const double _t244 = _t242*_t243;
  const double _t252 = _hc0[1]*_t248 + _hc0[2]*_t246 + _hc1[1]*_t250 + _hc1[2]*_t251;
  const double _t253 = _t252*_t89;
  const double _t255 = _t254*_t39;
  const double _t256 = 0.32e2*_t255;
  const double _t259 = (0.4e1 / 0.3e1)*_t42;
  const double _t260 = _t113*_t80;
  const double _t261 = _t259*_t260;
  const double _t262 = _t252*_t37;
  const double _t263 = _t262*_t47;
  const double _t264 = _t263*_t94;
  const double _t270 = _t101*_t269;
  const double _t271 = _t270*_t94;
  const double _t273 = _t46*_t92;
  const double _t274 = _t100*_t273;
  const double _t275 = _t272*_t274;
  const double _t276 = _t102*_t258 + _t253 - _t256 + _t258*_t93 - _t261 + _t264*nb + _t271*nb + _t275*nb;
  const double _t278 = 0.16e2*_t118;
  const double _t279 = _t278*nb;
  const double _t280 = _t114*_t92;
  const double _t281 = _t93*_t96;
  const double _t283 = _t281*_t282;
  const double _t284 = _t102*_t96;
  const double _t285 = _t282*_t284;
  const double _t286 = _t126*_t259;
  const double _t287 = (0.4e1 / 0.3e1)*_t92;
  const double _t288 = _t126*_t287;
  const double _t289 = _t125*_t45;
  const double _t290 = _t100*_t289;
  const double _t291 = _t259*_t290;
  const double _t292 = -_t121*_t288 - _t121*_t291 - _t242*_t277 - _t279 - 0.1e1 / 0.3e1*_t280 - _t283*nb - _t285*nb - _t286*nb;
  const double _t294 = 0.12e2*_t39;
  const double _t295 = _t293*_t294;
  const double _t299 = _hc4[2]*_t298;
  const double _t302 = _hc4[1]*_t8;
  const double _t304 = _hc2[7]*_t298;
  const double _t305 = _t112*_t303 + _t301*_t304;
  const double _t306 = _t34*_t42;
  const double _t307 = _t305*_t306;
  const double _t309 = _t33*_t39;
  const double _t310 = _t308*_t309;
  const double _t312 = _t112*_t33;
  const double _t313 = _t311*_t312;
  const double _t315 = _t32*_t48;
  const double _t316 = _t314*_t315;
  const double _t317 = _t122*_t42;
  const double _t318 = (0.1e1 / 0.9e1)*_t317;
  const double _t319 = _t121*_t318;
  const double _t320 = _hc3[2]*_t298*_t67;
  const double _t322 = _t124*_t321;
  const double _t323 = (0.32e2 / 0.9e1)*_t322;
  const double _t324 = _t121*_t317;
  const double _t325 = _t259*_t313 + _t299*_t301 + _t302*_t303 + _t307 + 0.20e2*_t310 + _t316*na + _t319*_t320 + _t323*_t324;
  const double _t326 = _t295 + _t325;
  const double _t327 = _t244 + _t276 + _t292 + _t326;
  const double _t328 = _t167*_t172;
  const double _t329 = 0.2e1*_t328;
  const double _t330 = (0.1e1 / (_t72 * _t72 * _t72));
  const double _t331 = 0.2e1*_t170;
  const double _t332 = -0.2e1*_t171 + _t331;
  const double _t333 = _t330*_t332;
  const double _t334 = _t173*_t58;
  const double _t358 = _t59*_t63;
  const double _t359 = _t141*_t358;
  const double _t360 = _t142*_t359;
  const double _t361 = _t31*_t360;
  const double _t363 = _t154*_t359;
  const double _t364 = (_t149 * _t149);
  const double _t365 = _t202*_t364;
  const double _t366 = _t155*_t365;
  const double _t369 = _t147*_t368;
  const double _t371 = _t370*_t51;
  const double _t373 = _t371*_t372;
  const double _t374 = _t131*_t146;
  const double _t375 = _t145*_t374;
  const double _t376 = _t327*_t55;
  const double _t377 = -_t369 - _t373 - 0.2e1*_t375 - _t376;
  const double _t378 = _t202*_t377;
  const double _t379 = _t364*_t58;
  const double _t382 = (_t143 * _t143);
  const double _t383 = (0.1e1 / (_t56 * _t56 * _t56));
  const double _t384 = _t382*_t383;
  const double _t385 = _t31*_t384;
  const double _t386 = _t381*_t385;
  const double _t387 = _t379*_t386;
  const double _t388 = _t154*_t358;
  const double _t394 = _t153*_t393;
  const double _t395 = _t357*_t394;
  const double _t397 = _t153*_t396;
  const double _t400 = _t397*_t399;
  const double _t405 = _t11*_t402 + _t404*_t66;
  const double _t406 = -_t11*_t338 + _t11*_t351 - _t155*_t378 + _t352*_t356 - _t357*_t361 + _t362*_t363 - _t366 + _t387 + _t388*_t392 + _t395 - _t400 + _t405;
  const double _t407 = _t29*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t69;
  const double _t408 = _t364*_t407;
  const double _t409 = _t202*_t408;
  const double _t410 = _t408*_t58;
  const double _t411 = 0.2e1*_t384;
  const double _t412 = _t410*_t411;
  const double _t413 = _t153*_t164;
  const double _t414 = 0.2e1*_t413;
  const double _t415 = _t207*_t377;
  const double _t416 = _t406*_t59;
  const double _t417 = _t409 - _t412 + _t414 + _t415 - _t416;
  const double _t418 = _t164*_t329 + _t211*_t417 + _t333*_t334 + _t406*_t74;
  const double _t419 = _t178*_t418;
  const double _t420 = _t181*_t367;
  const double _t421 = -_t175;
  const double _t422 = (0.1e1 / (_t176 * _t176));
  const double _t423 = _t422*_t77;
  const double _t424 = _t175*_t423;
  const double _t425 = _t421*_t424;
  const double _t426 = _t76*params->gamma;
  const double _t427 = _t24*_t426;
  const double _t428 = _t144*_t427;
  const double _t429 = _t139*_t428;
  const double _t430 = _t177*_t180;
  const double _t431 = _t144*_t430;
  const double _t432 = _t175*_t431;
  const double _t433 = _t419 + _t420 + _t425 + _t429 + 0.2e1*_t432;
  const double _t434 = _t243*_t39;
  const double _t435 = _t272*_t93;
  const double _t436 = _t102*_t272;
  const double _t437 = (0.1e1 / 0.3e1)*_t106;
  const double _t438 = _t277*_t39;
  const double _t439 = (0.1e1 / 0.3e1)*_t115;
  const double _t440 = _t279*na;
  const double _t441 = _t121*_t286;
  const double _t442 = -_t437 - _t438 - _t439 - _t440 - _t441;
  const double _t443 = _t257*_t49 + _t434 + _t435*nb + _t436*nb + _t442 + 0.2e1*_t90;
  const double _t444 = _t167*_t210;
  const double _t445 = 0.2e1*_t208;
  const double _t446 = -0.2e1*_t209 + _t445;
  const double _t447 = _t330*_t446;
  const double _t462 = _t189*_t359;
  const double _t463 = _t31*_t462;
  const double _t467 = _t147*_t466;
  const double _t468 = _t189*_t371;
  const double _t469 = _t145*_t468;
  const double _t471 = _t131*_t470;
  const double _t472 = _t146*_t199;
  const double _t473 = _t145*_t472;
  const double _t474 = _hc0[1]*_t97;
  const double _t475 = _hc1[1]*_t97;
  const double _t476 = _hc0[2]*_t84;
  const double _t477 = _hc1[2]*_t87;
  const double _t478 = _t1*_t474 - _t1*_t475 + _t195*_t477 + _t196*_t476;
  const double _t479 = _t478*_t89;
  const double _t480 = -_t295;
  const double _t482 = _t197*_t38;
  const double _t486 = _t114*_t217;
  const double _t489 = _t37*_t478;
  const double _t490 = _t47*_t489;
  const double _t491 = _t194*_t273;
  const double _t492 = _t217*_t46;
  const double _t493 = _t100*_t492;
  const double _t499 = _t101*_t498;
  const double _t500 = _t126*_t92;
  const double _t502 = _t126*_t217;
  const double _t503 = _t194*_t289;
  const double _t504 = _t42*_t503;
  const double _t505 = _t290*_t42;
  const double _t506 = _t103 - _t118*_t257 - _t119 - _t128*na - _t128*nb + _t218*_t485 - _t218*_t488 + _t219*_t490 + _t219*_t491 + _t219*_t493 + _t219*_t499 + _t220*_t485 - _t220*_t488 - _t242*_t481 - _t242*_t483 - 0.1e1 / 0.6e1*_t280 - _t281*_t487 - _t284*_t487 + _t325 + _t479 + _t48*_t484 + _t480 - _t481*_t482 + _t482*_t483 - 0.1e1 / 0.6e1*_t486 - _t500*_t501 - _t501*_t502 - _t501*_t504 - _t501*_t505 + _t95;
  const double _t507 = _t506*_t55;
  const double _t508 = -_t467 - _t469 - _t471 - _t473 - _t507;
  const double _t509 = _t202*_t508;
  const double _t512 = _t388*_t511;
  const double _t513 = _t203*_t393;
  const double _t515 = _t203*_t396;
  const double _t516 = _t154*_t515;
  const double _t517 = _t149*_t201;
  const double _t518 = _t517*_t58;
  const double _t519 = -_t11*_t449 - _t11*_t450 + _t11*_t459 + _t142*_t512 - _t142*_t516 - _t155*_t509 - _t156*_t201 + _t352*_t460 - _t361*_t461 + _t363*_t464 + _t386*_t518 + _t394*_t461 - _t397*_t514 + _t405 - _t461*_t463 + _t461*_t513;
  const double _t520 = _t168*_t411;
  const double _t521 = _t517*_t520;
  const double _t522 = _t164*_t203;
  const double _t523 = _t153*_t205;
  const double _t524 = _t207*_t508;
  const double _t525 = _t519*_t59;
  const double _t526 = _t170*_t201 - _t521 + _t522 + _t523 + _t524 - _t525;
  const double _t527 = _t164*_t444 + _t205*_t328 + _t211*_t526 + _t334*_t447 + _t519*_t74;
  const double _t528 = _t178*_t527;
  const double _t529 = _t181*_t465;
  const double _t530 = _t190*_t430;
  const double _t531 = _t175*_t530;
  const double _t532 = _t213*_t431;
  const double _t533 = -_t213;
  const double _t534 = _t424*_t533;
  const double _t535 = _t187*_t428;
  const double _t536 = _t243*_t482;
  const double _t538 = _t218*_t537;
  const double _t539 = _t220*_t537;
  const double _t540 = (0.4e1 / 0.3e1)*_t217;
  const double _t541 = _t126*_t540;
  const double _t542 = _t259*_t503;
  const double _t543 = -_t121*_t541 - _t121*_t542 - _t277*_t482 - _t278*na - _t286*na - 0.1e1 / 0.3e1*_t486 - _t538*nb - _t539*nb;
  const double _t549 = _hc0[1]*_t545 + _hc0[2]*_t548 + _hc1[1]*_t546 + _hc1[2]*_t544;
  const double _t550 = _t549*_t89;
  const double _t551 = _t218*_t272;
  const double _t552 = _t220*_t272;
  const double _t553 = _t37*_t549;
  const double _t554 = _t47*_t553;
  const double _t556 = _t101*_t555;
  const double _t557 = _t194*_t492;
  const double _t559 = _t219*_t554 + _t219*_t556 + _t256 + _t261 + _t550 + _t551 + _t552 + _t557*_t558;
  const double _t560 = _t326 - _t536 + _t543 + _t559;
  const double _t561 = 0.2e1*_t444;
  const double _t562 = _t168*_t447;
  const double _t574 = (_t201 * _t201);
  const double _t575 = _t202*_t574;
  const double _t576 = _t155*_t575;
  const double _t579 = _t147*_t578;
  const double _t580 = _t191*_t468;
  const double _t582 = _t55*_t560;
  const double _t583 = -_t199*_t581 - _t579 - _t580 - _t582;
  const double _t584 = _t202*_t583;
  const double _t585 = _t574*_t58;
  const double _t586 = _t386*_t585;
  const double _t589 = -_t11*_t563 + _t11*_t570 - _t155*_t584 + _t189*_t512 + _t352*_t572 - _t357*_t463 + _t357*_t513 + _t363*_t573 + _t405 - _t515*_t588 - _t576 + _t586;
  const double _t590 = _t202*_t407;
  const double _t591 = _t574*_t590;
  const double _t592 = _t407*_t58;
  const double _t593 = _t411*_t592;
  const double _t594 = _t574*_t593;
  const double _t595 = 0.2e1*_t203;
  const double _t596 = _t207*_t583;
  const double _t597 = _t589*_t59;
  const double _t598 = _t205*_t595 + _t591 - _t594 + _t596 - _t597;
  const double _t599 = _t205*_t561 + _t210*_t562 + _t211*_t598 + _t589*_t74;
  const double _t600 = _t178*_t599;
  const double _t601 = _t181*_t577;
  const double _t602 = _t213*_t423;
  const double _t603 = _t533*_t602;
  const double _t604 = _t187*_t427;
  const double _t605 = _t190*_t604;
  const double _t606 = 0.2e1*_t530;
  const double _t607 = _t213*_t606 + _t600 + _t601 + _t603 + _t605;
  const double _t608 = 0.2e1*_t216;
  const double _t609 = _t117*_t49;
  const double _t610 = _t551*nb;
  const double _t611 = _t552*nb;
  const double _t612 = _t232*_t431;
  const double _t613 = _t231*_t424;
  const double _t615 = _t153*_t222;
  const double _t616 = _t614*_t615;
  const double _t617 = _t158 + _t161*_t222;
  const double _t618 = (0.1e1 / 0.768e3)*_hc5[0]*_t141*_t142*_t222*_t54*_t57*_t61*_t62*_t67*params->BB + (0.1e1 / 0.48e2)*_t12*_t140*_t26*_t53*_t6 - _t616 - _t617;
  const double _t619 = _t228*_t57;
  const double _t620 = _t164*_t619;
  const double _t621 = _t153*_t224;
  const double _t622 = _t59*_t618;
  const double _t623 = _t621 - _t622;
  const double _t624 = 0.2e1*_t229;
  const double _t625 = _t172*_t330;
  const double _t626 = _t224*_t625;
  const double _t627 = _t211*_t623 + _t224*_t328 - _t225*_t620 + _t618*_t74 - _t624*_t626;
  const double _t628 = _t178*_t627;
  const double _t629 = _t612 + _t613 + _t628;
  const double _t630 = _t2*_t629 + _t233;
  const double _t631 = _t240*_t431;
  const double _t632 = _t239*_t424;
  const double _t634 = _t153*_t633;
  const double _t635 = (0.7e1 / 0.72e2)*_t157 + _t161*_t235;
  const double _t636 = (0.1e1 / 0.768e3)*_hc5[0]*_t141*_t142*_t235*_t54*_t57*_t61*_t62*_t67*params->BB + (0.1e1 / 0.24e2)*_t12*_t140*_t26*_t53*_t6 - _t634 - _t635;
  const double _t637 = _t153*_t236;
  const double _t638 = _t59*_t636;
  const double _t639 = _t637 - _t638;
  const double _t640 = _t236*_t624;
  const double _t641 = _t211*_t639 + _t236*_t328 - _t237*_t620 - _t625*_t640 + _t636*_t74;
  const double _t642 = _t178*_t641;
  const double _t643 = _t631 + _t632 + _t642;
  const double _t644 = _t232*_t530;
  const double _t645 = _t231*_t602;
  const double _t647 = (0.1e1 / 0.768e3)*_hc5[0]*_t141*_t189*_t222*_t54*_t57*_t61*_t62*_t67*params->BB + (0.1e1 / 0.48e2)*_t12*_t188*_t26*_t53*_t6 - _t203*_t646 - _t617;
  const double _t648 = _t205*_t619;
  const double _t649 = _t203*_t224;
  const double _t650 = _t59*_t647;
  const double _t651 = _t649 - _t650;
  const double _t652 = _t210*_t330;
  const double _t653 = _t224*_t652;
  const double _t654 = _t211*_t651 + _t224*_t444 - _t225*_t648 - _t624*_t653 + _t647*_t74;
  const double _t655 = _t178*_t654;
  const double _t656 = _t644 + _t645 + _t655;
  const double _t657 = _t2*_t656 + _t233;
  const double _t658 = _t240*_t530;
  const double _t659 = _t239*_t602;
  const double _t660 = (0.1e1 / 0.768e3)*_hc5[0]*_t141*_t189*_t235*_t54*_t57*_t61*_t62*_t67*params->BB + (0.1e1 / 0.24e2)*_t12*_t188*_t26*_t53*_t6 - _t203*_t633 - _t635;
  const double _t661 = _t203*_t236;
  const double _t662 = _t59*_t660;
  const double _t663 = _t661 - _t662;
  const double _t664 = _t211*_t663 + _t236*_t444 - _t237*_t648 - _t640*_t652 + _t660*_t74;
  const double _t665 = _t178*_t664;
  const double _t666 = _t658 + _t659 + _t665;
  const double _t667 = (_t224 * _t224);
  const double _t668 = 0.2e1*_t667;
  const double _t669 = _t166*_t619;
  const double _t670 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t672 = _t151*_t670*_t671;
  const double _t673 = _t166*_t672;
  const double _t674 = _t673*_t70;
  const double _t675 = -0.2e1*_t151*_t330*_t667*_t670*_t671*_t70 - 0.1e1 / 0.384e3*_t226*_t227*_t57*_t60*_t61*_t62*_t67*_t73*params->BB + _t381*_t674 + _t668*_t669;
  const double _t676 = -_t675;
  const double _t677 = _t178*_t676;
  const double _t678 = _t231*_t423;
  const double _t679 = _t232*_t678;
  const double _t680 = _t2*_t677 + _t2*_t679;
  const double _t681 = _t239*_t423;
  const double _t682 = _t232*_t681;
  const double _t684 = _t64*_t674;
  const double _t685 = _t225*_t619;
  const double _t686 = 0.2e1*_t685;
  const double _t687 = -0.2e1*_t151*_t224*_t236*_t330*_t670*_t671*_t70 - 0.1e1 / 0.192e3*_t226*_t227*_t57*_t60*_t61*_t62*_t67*_t73*params->BB + _t236*_t686 + _t683*_t684;
  const double _t688 = -_t687;
  const double _t689 = _t178*_t688;
  const double _t690 = _t2*_t689;
  const double _t691 = (_t236 * _t236);
  const double _t692 = 0.2e1*_t691;
  const double _t694 = -0.2e1*_t151*_t330*_t670*_t671*_t691*_t70 - 0.1e1 / 0.96e2*_t226*_t227*_t57*_t60*_t61*_t62*_t67*_t73*params->BB + _t669*_t692 + _t684*_t693;
  const double _t695 = -_t694;
  const double _t696 = _t178*_t695;
  const double _t697 = _t240*_t681;
  const double _t698 = _t240*_t678;
  const double _t699 = 0.3e1*_t164;
  const double _t700 = _t172*_t58;
  const double _t701 = _t333*_t700;
  const double _t702 = (0.1e1 / (_t72 * _t72 * _t72 * _t72));
  const double _t703 = _t334*_t702;
  const double _t704 = _t332*_t703;
  const double _t705 = 0.3e1*_t406;
  const double _t706 = _t167*_t417;
  const double _t707 = 0.4e1*_t384;
  const double _t708 = _t330*_t334;
  const double _t709 = _t168*_t333;
  const double _t710 = 0.2e1*_t417;
  const double _t737 = _t31*_t359;
  const double _t738 = _t362*_t737;
  const double _t740 = _t361*_t403;
  const double _t741 = _t394*_t403;
  const double _t743 = _t385*_t64;
  const double _t744 = _t379*_t743;
  const double _t745 = _t31*_t358;
  const double _t746 = _t392*_t745;
  const double _t747 = (_t149 * _t149 * _t149);
  const double _t748 = _t58*_t747;
  const double _t749 = (_t143 * _t143 * _t143)/(_t56 * _t56 * _t56 * _t56);
  const double _t751 = (0.1e1 / 0.128e3)*_t31*_t749*_t750;
  const double _t752 = _t155*_t202;
  const double _t754 = _t145*_t371;
  const double _t755 = _t142*_t371;
  const double _t756 = _t51*_t54;
  const double _t757 = _t372*_t756;
  const double _t764 = _hc0[1]*(_t760 + _t762) + _hc0[3]*(_t245 * _t245 * _t245) + _hc1[1]*(-_t760 - _t763) + _hc1[3]*(_t87 * _t87 * _t87) + _t248*_t476 + _t250*_t477 + _t476*(-_t484 + _t495*_t96) + _t477*(_t484 + _t496);
  const double _t765 = _t242*_t254;
  const double _t767 = _t252*_t38;
  const double _t768 = _t305*_t34;
  const double _t769 = _t768*_t92;
  const double _t771 = _t294*_t32;
  const double _t774 = _t242*_t773;
  const double _t776 = _t281*_t775;
  const double _t777 = _t284*_t775;
  const double _t778 = 0.4e1*_t92;
  const double _t781 = _t274*_t780;
  const double _t782 = 0.72e2*_t315;
  const double _t783 = _t782*nb;
  const double _t784 = _hc2[4]*_t111*_t33*_t9;
  const double _t788 = _t219*_t37*_t47;
  const double _t793 = _t101*_t219;
  const double _t797 = _t262*_t46;
  const double _t798 = _t32*_t93;
  const double _t800 = _t102*_t32;
  const double _t801 = _t317*nb;
  const double _t802 = (0.1e1 / 0.3e1)*_t320;
  const double _t803 = _t322*_t801;
  const double _t806 = _t126*_t262;
  const double _t807 = _t289*_t42;
  const double _t808 = _t269*_t807;
  const double _t809 = _t121*_t802;
  const double _t810 = _t122*_t92;
  const double _t811 = _t42*_t45;
  const double _t812 = _t100*_t811;
  const double _t813 = (0.32e2 / 0.3e1)*_t322;
  const double _t814 = _t121*_t810;
  const double _t815 = _t121*_t812;
  const double _t816 = _t305*_t42;
  const double _t817 = _t770*_t816;
  const double _t818 = _t308*_t39*_t80;
  const double _t819 = 0.240e3*_t818;
  const double _t820 = _t112*_t311*_t42*_t80;
  const double _t821 = 0.16e2*_t820;
  const double _t822 = _t817 + _t819 + _t821;
  const double _t823 = _t39*_t790;
  const double _t824 = 0.144e3*_t823;
  const double _t825 = _t113*_t42*_t43;
  const double _t826 = 0.6e1*_t825;
  const double _t828 = (0.1e1 / 0.36e2)*_hc4[3]*_t32*_t827;
  const double _t830 = _t302*_t829;
  const double _t831 = (0.1e1 / 0.9e1)*_t299*_t713;
  const double _t832 = _t105*_t5*_t7*(-0.1e1 / 0.27e2*_hc2[7]*_t12*_t8 - 0.1e1 / 0.216e3*_hc2[9]*_t298*_t300) - _t112*_t829 - 0.2e1 / 0.27e2*_t304*_t713;
  const double _t833 = 0.120e3*_t309/pow(_t2, 0.7e1);
  const double _t834 = _t766*_t816;
  const double _t835 = 0.10e2*_t312*_t42/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t836 = 0.96e2*_t108*_t121*_t48;
  const double _t837 = _hc3[3]*_t308*_t319*_t827;
  const double _t838 = (0.524e3 / 0.27e2)*_t111*_t124*_t324;
  const double _t839 = (0.10e2 / 0.9e1)*_hc3[2]*_t159*_t298*_t324;
  const double _t840 = _t306*_t832 - _t828 - _t830 - _t831 - _t833 - _t834 - _t835 - _t836 - _t837 - _t838 - _t839;
  const double _t841 = -_t824 - _t826 + _t840;
  const double _t842 = _t100*_t796*_t797 + _t242*_t772 - _t260*_t778 - _t262*_t784 + _t263*_t779 - _t263*_t787 + _t269*_t273*_t796 + _t270*_t779 - _t270*_t787 - _t274*_t786 - _t290*_t804*_t92 + _t313*_t778 - _t500*_t91 - _t505*_t91 + _t764*_t788 + _t764*_t89 - 0.96e2*_t765 - _t766*_t767 + _t767*_t770 + 0.3e1*_t769 + _t771*_t99 + 0.60e2*_t774 - _t776 - _t777 + _t781 + _t783 + _t793*(_t32*_t789 - _t792) + _t798*_t799 + _t799*_t800 + _t801*_t802 + (0.32e2 / 0.3e1)*_t803 - _t805*_t806 - _t805*_t808 + _t809*_t810 + _t809*_t812 + _t813*_t814 + _t813*_t815 + _t822 + _t841;
  const double _t843 = -0.3e1*_t131*_t758 + _t147*_t753 - 0.3e1*_t327*_t759 - _t362*_t754 - 0.3e1*_t368*_t374 - 0.2e1*_t368*_t755 - _t391*_t757 - _t55*_t842;
  const double _t844 = _t380*_t745;
  const double _t845 = _t388*_t389;
  const double _t846 = _t142*_t845;
  const double _t848 = _t365*_t396;
  const double _t852 = _t378*_t396;
  const double _t853 = _t31*_t397;
  const double _t854 = -0.2e1*_t369 - 0.2e1*_t373 - 0.4e1*_t375 - 0.2e1*_t376;
  const double _t856 = _t379*_t385;
  const double _t858 = -0.2e1*_t148 - _t443*_t53*_t54;
  const double _t859 = _t377*_t58;
  const double _t860 = _t149*_t386;
  const double _t861 = _t58*_t860;
  const double _t863 = _t388*_t862;
  const double _t864 = _t142*_t390*_t863;
  const double _t866 = _t153*_t63;
  const double _t868 = (0.595e3 / 0.2592e4)*_t66/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t869 = -_t867 - _t868;
  const double _t870 = -_t156*_t377 - _t156*_t854 + _t348*_t732*_t733 + _t362*_t391*_t844 - _t362*_t850*_t853 + _t363*(-0.2e1*_t717 - 0.2e1*_t724) + _t365*_t847 + _t368*_t734 + _t372*_t736 + _t378*_t847 + _t386*_t748 + _t387*_t858 - _t392*_t865*_t866 + _t397*_t742*_t849 - 0.7e1 / 0.48e2*_t712 + _t725*(-_t717 - _t724) + (0.35e2 / 0.72e2)*_t728 - 0.7e1 / 0.48e2*_t731 - _t738*_t739 - _t739*_t746 + (0.119e3 / 0.1152e4)*_t740 - 0.119e3 / 0.1152e4*_t741 - _t742*_t744 - _t747*_t752 - _t748*_t751 - _t752*_t843 + _t846*(-0.5e1 / 0.2e1*_t342 - 0.5e1 / 0.2e1*_t346) - _t848*_t851 - _t851*_t852 + _t854*_t861 + _t855*_t856*_t857 + _t859*_t860 + _t864*(-0.3e1*_t135 - 0.3e1*_t138) + _t869;
  const double _t871 = 0.6e1*_t749;
  const double _t872 = _t592*_t871;
  const double _t873 = -_t131*_t53*_t54 - _t148;
  const double _t874 = _t157*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t162;
  const double _t875 = (0.1e1 / 0.48e2)*_t11*_t140*_t349 + _t154*_t360 - _t752*_t873 + _t874;
  const double _t876 = 0.6e1*_t384;
  const double _t877 = _t149*_t520;
  const double _t878 = _t144*_t426;
  const double _t879 = _t139*_t878;
  const double _t880 = _t418*_t423;
  const double _t881 = _t139*_t427;
  const double _t882 = _t367*_t430;
  const double _t883 = 0.3e1*_t175;
  const double _t884 = _t175*_t421;
  const double _t885 = _t77/(_t176 * _t176 * _t176);
  const double _t886 = _t884*_t885;
  const double _t887 = _t177*_t24*params->gamma;
  const double _t888 = _t139*_t887;
  const double _t889 = _t144*_t888;
  const double _t890 = _t180*_t422;
  const double _t891 = _t144*_t890;
  const double _t892 = 0.96e2*_t255;
  const double _t893 = 0.24e2*_t242;
  const double _t894 = 0.4e1*_t42;
  const double _t895 = _t260*_t894;
  const double _t896 = (0.2e1 / 0.3e1)*_t12*_t302 + (0.1e1 / 0.12e2)*_t299*_t300 + 0.3e1*_t307 + 0.60e2*_t310 + _t313*_t894 + _t324*_t802 + _t324*_t813 + _t783*na;
  const double _t897 = _t39*_t772 + _t896;
  const double _t898 = _t164*_t447;
  const double _t899 = 0.3e1*_t208 - 0.3e1*_t209;
  const double _t900 = _t164*_t167;
  const double _t901 = 0.2e1*_t526;
  const double _t902 = _t517*_t707;
  const double _t903 = 0.2e1*_t523;
  const double _t911 = _t357*_t464*_t737;
  const double _t912 = _t511*_t745;
  const double _t914 = _t912*_t913;
  const double _t918 = _t131*_t917;
  const double _t922 = _hc1[2]*_t195;
  const double _t923 = _hc0[2]*_t196;
  const double _t924 = _hc0[1]*(_t762 + _t97) + _hc0[3]*_t196*_t246 + _hc1[1]*(-_t763 - _t97) + _hc1[3]*_t195*_t251 + _t248*_t923 + _t250*_t922 + _t476*_t921 - _t477*_t921;
  const double _t925 = _t217*_t768;
  const double _t926 = _t254*_t482;
  const double _t927 = _t293*_t482;
  const double _t928 = _t482*_t773;
  const double _t930 = _t101*_t929;
  const double _t933 = (0.1e1 / 0.6e1)*_t114;
  const double _t934 = _t313*_t92;
  const double _t940 = _t100*_t46;
  const double _t941 = _t489*_t558;
  const double _t943 = _t218*_t32;
  const double _t944 = _t220*_t32;
  const double _t946 = _t318*_t320;
  const double _t947 = (0.2e1 / 0.9e1)*_t320;
  const double _t948 = _t317*na;
  const double _t949 = _t121*_t287;
  const double _t950 = _t122*_t217;
  const double _t951 = (0.1e1 / 0.9e1)*_t320;
  const double _t952 = _t121*_t951;
  const double _t953 = _t194*_t811;
  const double _t954 = _t121*_t323;
  const double _t955 = (0.64e2 / 0.9e1)*_t322;
  const double _t956 = _t193*_t771;
  const double _t957 = _t483*_t816;
  const double _t958 = _t38*_t478;
  const double _t959 = _t243*_t958;
  const double _t960 = 0.80e2*_t818;
  const double _t961 = (0.16e2 / 0.3e1)*_t820;
  const double _t962 = _t956 + _t957 + _t959 + _t960 + _t961;
  const double _t963 = _t277*_t958;
  const double _t965 = _t218*_t964;
  const double _t966 = _t220*_t964;
  const double _t967 = (0.1e1 / 0.3e1)*_t114*_t489;
  const double _t968 = _t490*_t935;
  const double _t969 = _t491*_t935;
  const double _t970 = _t493*_t935;
  const double _t971 = _t499*_t935;
  const double _t972 = _t288*na;
  const double _t973 = _t291*na;
  const double _t974 = _t541*nb;
  const double _t975 = _t542*nb;
  const double _t976 = (0.4e1 / 0.3e1)*_t121*_t126*_t489;
  const double _t977 = _t503*_t949;
  const double _t978 = _t121*_t540;
  const double _t979 = _t290*_t978;
  const double _t980 = _t121*_t259*_t289*_t498;
  const double _t981 = -_t278 - _t283 - _t285 - _t286 + 0.48e2*_t823 + 0.2e1*_t825 + _t840 - _t963 - _t965 - _t966 - _t967 - _t968 - _t969 - _t970 - _t971 - _t972 - _t973 - _t974 - _t975 - _t976 - _t977 - _t979 - _t980;
  const double _t982 = _t100*_t930 + _t194*_t219*_t797 + _t219*_t269*_t492 + _t258*_t490 + _t258*_t491 + _t258*_t493 + _t258*_t499 - _t260*_t540 - _t262*_t933 - _t263*_t488 + _t264 - _t270*_t488 + _t271 + _t273*_t939 - _t274*_t935 + _t275 - _t281*_t931 - _t284*_t931 - _t288*nb - _t290*_t949 - _t291*nb - _t293*_t893 + _t313*_t540 + _t315*_t775 + _t315*_t932 + _t323*_t948 - _t481*_t767 - _t483*_t767 - _t501*_t806 - _t501*_t808 + 0.2e1*_t769 + 0.40e2*_t774 + _t788*_t924 + _t793*(_t32*_t936 - _t32*_t937 + _t938) + _t798*_t945 + _t800*_t945 + _t801*_t947 + (0.64e2 / 0.9e1)*_t803 + _t814*_t947 + _t814*_t955 + _t815*_t947 + _t815*_t955 + _t89*_t924 + _t925 - 0.32e2*_t926 + 0.12e2*_t927 + 0.20e2*_t928 + _t929*_t93 + (0.8e1 / 0.3e1)*_t934 + _t940*_t941 + _t942*_t943 + _t942*_t944 + _t946*na + _t950*_t952 + _t950*_t954 + _t952*_t953 + _t953*_t954 + _t962 + _t981;
  const double _t983 = _t147*_t915 - _t199*_t758 - _t327*_t470 - _t368*_t468 - _t368*_t472 - _t374*_t916 - _t464*_t754 - _t466*_t755 - 0.2e1*_t506*_t759 - _t511*_t757 - _t55*_t982 - _t918*_t919;
  const double _t985 = (0.7e1 / 0.288e3)*_t159*_t518*_t743;
  const double _t986 = -_t192 + _t198*_t53*_t54;
  const double _t988 = _t396*_t509;
  const double _t989 = -0.2e1*_t467 - 0.2e1*_t469 - 0.2e1*_t471 - 0.2e1*_t473 - 0.2e1*_t507;
  const double _t991 = 0.2e1*_t192;
  const double _t992 = _t53*_t54*(_t434 + _t437 + _t438 + _t439 + _t440 + _t441 - _t608 - _t609 - _t610 - _t611) - _t991;
  const double _t993 = _t201*_t381;
  const double _t994 = _t385*_t993;
  const double _t996 = _t31*_t515;
  const double _t998 = _t203*_t63;
  const double _t999 = -_t154*_t392*_t998 - _t156*_t989 + _t189*_t357*_t853 + _t201*_t395 - _t201*_t400 - _t204*_t377 + _t348*_t352*_t571 + _t352*_t457*_t732 + _t357*_t393*_t509 - _t357*_t744 + _t362*_t512 - _t362*_t516 + _t363*(-0.2e1*_t905 - 0.2e1*_t906) + _t365*_t984 - _t366*_t986 + _t378*_t984 - _t379*_t751*_t986 + _t380*_t856*_t990 + _t385*_t518*_t683*_t855 + _t387*_t986 + _t387*_t992 + _t388*_t391*_t464 - _t397*_t987 - _t399*_t988 + _t404*_t463 - _t404*_t513 - _t461*_t738 - _t461*_t746 + _t466*_t734 - _t514*_t848 - _t514*_t852 - 0.7e1 / 0.144e3*_t712 + _t725*(-_t905 - _t906) + (0.35e2 / 0.108e3)*_t728 - 0.7e1 / 0.144e3*_t731 + _t736*_t910 + (0.119e3 / 0.1728e4)*_t740 - 0.119e3 / 0.1728e4*_t741 - _t752*_t983 + _t846*(-0.5e1 / 0.2e1*_t453 - 0.5e1 / 0.2e1*_t455) + _t853*_t913 + _t859*_t994 + _t861*_t989 + _t864*_t995 - _t866*_t997 + _t869 - _t904 + (0.35e2 / 0.216e3)*_t908 - _t909 - _t911 + _t913*_t996 - _t914 - _t985;
  const double _t1000 = (0.1e1 / 0.48e2)*_t11*_t188*_t349 + _t154*_t462 - _t752*_t986 + _t874;
  const double _t1001 = _t379*_t411;
  const double _t1002 = _t58*_t902;
  const double _t1003 = _t201*_t520;
  const double _t1004 = 0.2e1*_t509;
  const double _t1005 = 0.2e1*_t153;
  const double _t1006 = _t421*_t423;
  const double _t1008 = _t430*_t465;
  const double _t1009 = 0.2e1*_t1008;
  const double _t1010 = 0.2e1*_t431;
  const double _t1011 = _t144*_t213;
  const double _t1012 = -0.2e1*_t206 - 0.2e1*_t212;
  const double _t1013 = _t190*_t890;
  const double _t1014 = _t187*_t887;
  const double _t1015 = _t1014*_t144;
  const double _t1016 = 0.2e1*_t175;
  const double _t1017 = 0.2e1*_t533;
  const double _t1019 = 0.32e2*_t118;
  const double _t1021 = (0.8e1 / 0.3e1)*_t127;
  const double _t1023 = _t272*_t490;
  const double _t1024 = _t272*_t491;
  const double _t1025 = _t272*_t493;
  const double _t1026 = _t272*_t499;
  const double _t1027 = _t1023*nb + _t1024*nb + _t1025*nb + _t1026*nb + _t218*_t258 + _t220*_t258 + _t435 + _t436 + 0.2e1*_t479 + _t48*_t929 + _t480 + 0.2e1*_t528 + 0.2e1*_t529 + 0.2e1*_t531 + 0.2e1*_t532 + 0.2e1*_t534 + 0.2e1*_t535 + _t896;
  const double _t1028 = -_t956;
  const double _t1029 = _t210*_t58;
  const double _t1030 = _t447*_t700;
  const double _t1031 = _t446*_t899;
  const double _t1032 = 0.4e1*_t203*_t205 - _t574*_t592*_t707 + 0.2e1*_t591 + 0.2e1*_t596 - 0.2e1*_t597;
  const double _t1033 = _t167*_t205;
  const double _t1040 = _t573*_t737;
  const double _t1041 = _t189*_t912;
  const double _t1043 = _t403*_t513;
  const double _t1044 = _t585*_t743;
  const double _t1046 = -0.2e1*_t200 - _t991;
  const double _t1047 = _t203*_t381;
  const double _t1049 = _t511*_t756;
  const double _t1050 = _t199*_t917;
  const double _t1052 = -_hc0[1]*_t1051 + _hc0[3]*_t548*_t84 + _hc1[1]*_t1051 + _hc1[3]*_t544*_t87 - _t474 + _t475 + _t476*_t545 + _t477*_t546 - _t921*_t922 + _t921*_t923;
  const double _t1053 = _t38*_t549;
  const double _t1054 = _t1053*_t481;
  const double _t1055 = 0.24e2*_t927;
  const double _t1056 = _t553*_t933;
  const double _t1058 = _t488*_t554;
  const double _t1059 = _t488*_t556;
  const double _t1060 = _t557*_t935;
  const double _t1061 = _t541*na;
  const double _t1062 = _t542*na;
  const double _t1063 = _t126*_t553;
  const double _t1064 = _t1063*_t501;
  const double _t1065 = _t555*_t807;
  const double _t1066 = _t1065*_t501;
  const double _t1067 = _t503*_t978;
  const double _t1068 = -_t32*_t33*_t35*_t37*_t832 + _t828 + _t830 + _t831 + _t833 + _t834 + _t835 + _t836 + _t837 + _t838 + _t839;
  const double _t1069 = _t1048*_t147 - _t1049*_t910 - _t1050*_t919 - _t191*_t918 - _t374*_t578 - _t468*_t916 - _t472*_t916 - _t506*_t581 - _t55*(_hc2[0]*_t1052*_t32*_t33*_t37 + 0.48e2*_hc2[0]*_t108*_t35*_t37*_t43 + 0.32e2*_hc2[0]*_t108*_t37*_t80*_t88 + 0.40e2*_hc2[0]*_t197*_t308*_t33*_t37 + 0.20e2*_hc2[0]*_t308*_t33*_t37*_t88 + 0.12e2*_hc2[0]*_t32*_t37*_t43*_t88 + 0.4e1*_hc2[0]*_t32*_t37*_t549*_t80 + 0.2e1*_hc2[4]*_t111*_t35*_t37*_t43*_t5*_t7 + (0.4e1 / 0.3e1)*_hc2[4]*_t111*_t37*_t5*_t7*_t80*_t88 + (0.8e1 / 0.3e1)*_hc2[4]*_t197*_t311*_t33*_t37*_t5*_t7 + (0.4e1 / 0.3e1)*_hc2[4]*_t311*_t33*_t37*_t5*_t7*_t88 + 0.8e1*_hc3[0]*_t100*_t197*_t37*_t41*_t45*na + 0.24e2*_hc3[0]*_t100*_t32*_t35*_t37*_t45*na*nb + 0.4e1*_hc3[0]*_t100*_t37*_t41*_t45*_t549*na*nb + 0.4e1*_hc3[0]*_t1052*_t37*_t41*_t44*_t45*na*nb + 0.4e1*_hc3[0]*_t1057*_t35*_t37*_t41*_t45*na*nb + 0.8e1*_hc3[0]*_t194*_t197*_t37*_t41*_t45*nb + 0.48e2*_hc3[0]*_t194*_t32*_t35*_t37*_t45*na*nb + 0.8e1*_hc3[0]*_t194*_t35*_t37*_t41*_t45 + 0.8e1*_hc3[0]*_t194*_t37*_t41*_t45*_t478*na*nb + 0.8e1*_hc3[0]*_t194*_t37*_t41*_t45*_t88*na + 0.48e2*_hc3[0]*_t197*_t32*_t37*_t44*_t45*na*nb + 0.8e1*_hc3[0]*_t197*_t37*_t41*_t44*_t45 + 0.8e1*_hc3[0]*_t197*_t37*_t41*_t45*_t498*na*nb + 0.48e2*_hc3[0]*_t32*_t35*_t37*_t44*_t45*na + 0.24e2*_hc3[0]*_t32*_t35*_t37*_t44*_t45*nb + 0.24e2*_hc3[0]*_t32*_t37*_t44*_t45*_t88*na*nb + 0.8e1*_hc3[0]*_t35*_t37*_t41*_t45*_t498*na + 0.4e1*_hc3[0]*_t35*_t37*_t41*_t45*_t555*nb + 0.8e1*_hc3[0]*_t37*_t41*_t44*_t45*_t478*na + 0.4e1*_hc3[0]*_t37*_t41*_t44*_t45*_t549*nb + 0.4e1*_hc3[0]*_t37*_t41*_t45*_t555*_t88*na*nb + (0.32e2 / 0.9e1)*_hc3[1]*_t100*_t321*_t35*_t37*_t45*_t5*_t7*na*nb + (0.64e2 / 0.9e1)*_hc3[1]*_t194*_t321*_t35*_t37*_t45*_t5*_t7*na*nb + (0.64e2 / 0.9e1)*_hc3[1]*_t197*_t321*_t37*_t44*_t45*_t5*_t7*na*nb + (0.64e2 / 0.9e1)*_hc3[1]*_t321*_t35*_t37*_t44*_t45*_t5*_t7*na + (0.32e2 / 0.9e1)*_hc3[1]*_t321*_t35*_t37*_t44*_t45*_t5*_t7*nb + (0.32e2 / 0.9e1)*_hc3[1]*_t321*_t37*_t44*_t45*_t5*_t7*_t88*na*nb + (0.1e1 / 0.9e1)*_hc3[2]*_t100*_t296*_t297*_t35*_t37*_t45*_t67*na*nb + (0.2e1 / 0.9e1)*_hc3[2]*_t194*_t296*_t297*_t35*_t37*_t45*_t67*na*nb + (0.2e1 / 0.9e1)*_hc3[2]*_t197*_t296*_t297*_t37*_t44*_t45*_t67*na*nb + (0.2e1 / 0.9e1)*_hc3[2]*_t296*_t297*_t35*_t37*_t44*_t45*_t67*na + (0.1e1 / 0.9e1)*_hc3[2]*_t296*_t297*_t35*_t37*_t44*_t45*_t67*nb + (0.1e1 / 0.9e1)*_hc3[2]*_t296*_t297*_t37*_t44*_t45*_t67*_t88*na*nb - _t1054 - _t1055 - _t1056 - _t1058 - _t1059 - _t1060 - _t1061 - _t1062 - _t1064 - _t1066 - _t1067 - _t1068 + 0.2e1*_t197*_t305*_t32*_t33*_t37 - _t278 - _t283 - _t285 - _t286 + _t305*_t32*_t33*_t37*_t88 - _t538 - _t539 - _t962 - _t963 - _t965 - _t966 - _t967 - _t968 - _t969 - _t970 - _t971 - _t972 - _t973 - _t974 - _t975 - _t976 - _t977 - _t979 - _t980) - _t560*_t759 - _t573*_t754;
  const double _t1070 = (0.1e1 / 0.768e3)*_hc5[0]*_t1042*_t142*_t31*_t389*_t54*_t57*_t61*_t62*_t67*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t1046*_t149*_t201*_t31*_t382*_t383*_t54*_t60*_t61*_t62*_t67*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t141*_t142*_t143*_t151*_t159*_t201*_t31*_t54*_t61*_t62*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t141*_t142*_t31*_t382*_t383*_t54*_t574*_t61*_t62*_t67*params->BB + (0.119e3 / 0.3456e4)*_hc5[0]*_t141*_t142*_t31*_t403*_t54*_t57*_t61*_t62*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t141*_t143*_t149*_t151*_t159*_t189*_t31*_t54*_t61*_t62*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t141*_t143*_t151*_t159*_t189*_t201*_t31*_t54*_t61*_t62*params->BB + (0.1e1 / 0.192e3)*_hc5[0]*_t141*_t149*_t189*_t201*_t31*_t382*_t383*_t54*_t61*_t62*_t67*params->BB + (0.119e3 / 0.1728e4)*_hc5[0]*_t141*_t189*_t31*_t403*_t54*_t57*_t61*_t62*params->BB + (0.1e1 / 0.768e3)*_hc5[0]*_t141*_t31*_t54*_t57*_t61*_t62*_t67*params->BB*(-0.2e1*_t1035 - 0.2e1*_t1038) + (0.1e1 / 0.768e3)*_hc5[0]*_t142*_t31*_t510*_t54*_t57*_t61*_t62*_t67*_t862*_t995*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t143*_t149*_t151*_t159*_t201*_t31*_t54*_t60*_t61*_t62*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t143*_t151*_t159*_t31*_t508*_t54*_t60*_t61*_t62*params->BB + (0.7e1 / 0.1152e4)*_hc5[0]*_t143*_t151*_t159*_t31*_t54*_t574*_t60*_t61*_t62*params->BB + (0.7e1 / 0.1152e4)*_hc5[0]*_t143*_t151*_t159*_t31*_t54*_t583*_t60*_t61*_t62*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t149*_t31*_t382*_t383*_t54*_t583*_t60*_t61*_t62*_t67*params->BB + (0.1e1 / 0.192e3)*_hc5[0]*_t201*_t31*_t382*_t383*_t508*_t54*_t60*_t61*_t62*_t67*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t31*_t382*_t383*_t54*_t574*_t60*_t61*_t62*_t67*_t873*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t31*_t389*_t464*_t510*_t54*_t57*_t61*_t62*_t67*params->BB - 0.7e1 / 0.144e3*_t1034 - 0.7e1 / 0.144e3*_t1039 - _t1040*_t461 - _t1041*_t461 - 0.119e3 / 0.1728e4*_t1043 - _t1044*_t357 - _t1045*_t575 - _t1045*_t584 - _t1047*_t31*_t508 - _t1069*_t752 + (0.1e1 / 0.48e2)*_t11*_t12*_t140*_t141*_t189*_t191*_t26*_t6 + (0.1e1 / 0.48e2)*_t11*_t12*_t140*_t26*_t578*_t6*_t60 + (0.1e1 / 0.24e2)*_t11*_t12*_t191*_t26*_t457*_t6*_t60 + (0.1e1 / 0.48e2)*_t11*_t12*_t26*_t53*_t6*(-_t1035 - _t1038) + (0.35e2 / 0.216e3)*_t11*_t140*_t26*_t321*_t53*_t6 + (0.35e2 / 0.108e3)*_t11*_t188*_t26*_t321*_t53*_t6 - _t154*_t397*_t573 - _t156*_t583 - _t201*_t397*_t588 - _t394*_t404 - _t511*_t514*_t866 - _t515*_t987 - _t576*_t873 - _t585*_t751*_t873 - _t588*_t988 - _t867 - _t868 - _t904 - _t909 - _t911 - _t914 - _t985 - _t997*_t998;
  const double _t1071 = _t411*_t585;
  const double _t1072 = _t430*_t577;
  const double _t1073 = -_t599;
  const double _t1075 = _t423*_t527;
  const double _t1076 = 0.2e1*_t604;
  const double _t1077 = _t1014*_t190;
  const double _t1078 = _t533*_t885;
  const double _t1079 = _t1012*_t1078;
  const double _t1080 = _t1011*_t890;
  const double _t1081 = _t1013*_t175;
  const double _t1083 = _t217*_t313;
  const double _t1084 = _t194*_t46;
  const double _t1085 = _t322*_t948;
  const double _t1086 = _t121*_t947;
  const double _t1087 = _t121*_t955;
  const double _t1089 = _t1029*_t447;
  const double _t1090 = 0.3e1*_t205;
  const double _t1091 = _t168*_t210;
  const double _t1092 = 0.3e1*_t589;
  const double _t1093 = _t1091*_t330;
  const double _t1094 = 0.2e1*_t598;
  const double _t1099 = (_t201 * _t201 * _t201);
  const double _t1100 = _t1099*_t58;
  const double _t1102 = _hc0[1]*(-_t760 + _t762) + _hc0[3]*(_t547 * _t547 * _t547) + _hc1[1]*(_t32*_t761 + _t760) + _hc1[3]*(_t195 * _t195 * _t195) + _t545*_t923 + _t546*_t922 + _t922*(-_t484 + _t496) + _t923*(_t484 + _t497);
  const double _t1103 = _t1053*_t766;
  const double _t1104 = _t1053*_t770;
  const double _t1105 = _t553*_t784;
  const double _t1107 = _t1106*_t218;
  const double _t1108 = _t1106*_t220;
  const double _t1110 = _t554*_t787;
  const double _t1111 = _t556*_t787;
  const double _t1112 = _t557*_t786;
  const double _t1113 = _t40*_t502;
  const double _t1114 = _t40*_t504;
  const double _t1115 = _t1063*_t805;
  const double _t1116 = _t1065*_t805;
  const double _t1117 = _t217*_t503*_t804;
  const double _t1118 = -_t1049*_t1098 - 0.3e1*_t1050*_t191 + _t1101*_t147 - _t191*_t371*_t573 - 0.2e1*_t468*_t578 - 0.3e1*_t470*_t560 - 0.3e1*_t472*_t578 - _t55*(0.96e2*_hc2[0]*_t108*_t197*_t37*_t80 + _hc2[0]*_t1102*_t32*_t33*_t37 + 0.60e2*_hc2[0]*_t197*_t308*_t33*_t37 + 0.36e2*_hc2[0]*_t197*_t32*_t37*_t43 + 0.4e1*_hc2[4]*_t111*_t197*_t37*_t5*_t7*_t80 + 0.4e1*_hc2[4]*_t197*_t311*_t33*_t37*_t5*_t7 + 0.4e1*_hc3[0]*_t1102*_t37*_t41*_t44*_t45*na*nb + 0.4e1*_hc3[0]*_t1109*_t35*_t37*_t41*_t45*na*nb + 0.24e2*_hc3[0]*_t194*_t197*_t37*_t41*_t45*na + 0.72e2*_hc3[0]*_t194*_t32*_t35*_t37*_t45*na*nb + 0.12e2*_hc3[0]*_t194*_t37*_t41*_t45*_t549*na*nb + 0.72e2*_hc3[0]*_t197*_t32*_t37*_t44*_t45*na*nb + 0.12e2*_hc3[0]*_t197*_t37*_t41*_t45*_t555*na*nb + 0.72e2*_hc3[0]*_t32*_t35*_t37*_t44*_t45*na + 0.12e2*_hc3[0]*_t35*_t37*_t41*_t45*_t555*na + 0.12e2*_hc3[0]*_t37*_t41*_t44*_t45*_t549*na + (0.32e2 / 0.3e1)*_hc3[1]*_t194*_t321*_t35*_t37*_t45*_t5*_t7*na*nb + (0.32e2 / 0.3e1)*_hc3[1]*_t197*_t321*_t37*_t44*_t45*_t5*_t7*na*nb + (0.32e2 / 0.3e1)*_hc3[1]*_t321*_t35*_t37*_t44*_t45*_t5*_t7*na + (0.1e1 / 0.3e1)*_hc3[2]*_t194*_t296*_t297*_t35*_t37*_t45*_t67*na*nb + (0.1e1 / 0.3e1)*_hc3[2]*_t197*_t296*_t297*_t37*_t44*_t45*_t67*na*nb + (0.1e1 / 0.3e1)*_hc3[2]*_t296*_t297*_t35*_t37*_t44*_t45*_t67*na - _t1028 - _t1068 - _t1103 - _t1104 - _t1105 - _t1107 - _t1108 - _t1110 - _t1111 - _t1112 - _t1113 - _t1114 - _t1115 - _t1116 - _t1117 + 0.3e1*_t197*_t305*_t32*_t33*_t37 - _t822 - _t824 - _t826);
  const double _t1120 = -0.4e1*_t199*_t470 - 0.2e1*_t579 - 0.2e1*_t580 - 0.2e1*_t582;
  const double _t1121 = _t58*_t994;
  const double _t1122 = -0.7e1 / 0.48e2*_t1034 - 0.7e1 / 0.48e2*_t1039 - _t1040*_t739 - _t1041*_t739 + _t1042*_t189*_t845 - 0.119e3 / 0.1152e4*_t1043 - _t1044*_t742 + _t1097*_t1098*_t735 + _t1097*_t354*_t578 - _t1099*_t752 + _t1100*_t386 - _t1100*_t751 - _t1118*_t752 - _t1119*_t575 - _t1119*_t584 + _t1120*_t1121 - _t1120*_t204 + _t1121*_t583 + _t189*_t510*_t863*_t995 - _t189*_t511*_t865*_t998 + _t189*_t742*_t996 - _t204*_t583 + _t363*(-0.2e1*_t1095 - 0.2e1*_t1096) + _t385*_t585*_t857*_t990 + (0.119e3 / 0.1152e4)*_t403*_t463 + _t511*_t573*_t844 + _t568*_t571*_t733 - _t573*_t850*_t996 + _t575*_t847 + _t584*_t847 + _t586*_t992 + _t725*(-_t1095 - _t1096) + _t869 + (0.35e2 / 0.72e2)*_t908;
  const double _t1123 = _t423*_t533;
  const double _t1124 = 0.3e1*_t213;
  const double _t1125 = _t554*_t795;
  const double _t1126 = _t556*_t795;
  const double _t1128 = _t121*_t813;
  const double _t1129 = 0.24e2*_t482;
  const double _t1130 = -0.2e1*_t224*_t74 + 0.2e1*_t230;
  const double _t1131 = 0.2e1*_t900;
  const double _t1132 = 0.4e1*_t620;
  const double _t1133 = 0.3e1*_t229*_t702;
  const double _t1134 = _t1133*_t172;
  const double _t1135 = _t1134*_t332;
  const double _t1137 = _t357*_t360;
  const double _t1138 = _t359*_t68;
  const double _t1139 = _t1138*_t362;
  const double _t1140 = _t381*_t384;
  const double _t1141 = _t1140*_t379;
  const double _t1142 = _t358*_t68;
  const double _t1143 = _t1142*_t392;
  const double _t1145 = _t404*_t65;
  const double _t1146 = _t1145*_t222 + _t402;
  const double _t1147 = _t1136 - _t1137*_t222 + _t1139*_t222 + _t1141*_t222 + _t1143*_t222 + _t1144*_t615 + _t1146 + _t351 + (0.1e1 / 0.48e2)*_t356 - _t365*_t646 - _t378*_t646 - _t396*_t398*_t615;
  const double _t1148 = _t406*_t619;
  const double _t1149 = _t229*_t330;
  const double _t1150 = _t1149*_t710;
  const double _t1151 = _t2*(_t1006*_t627 + _t1010*_t627 + _t1016*_t231*_t891 + _t1130*_t886 + _t178*(_t1131*_t623 - _t1132*_t626 - _t1135*_t224 + _t1147*_t74 - _t1148*_t225 - _t1150*_t224 + _t211*(-_t1001*_t224 + _t1005*_t618 - _t1147*_t59 + _t224*_t365 + _t224*_t378) + _t224*_t701 + _t224*_t706 + _t329*_t618 + _t623*_t709 + _t708*(0.2e1*_t621 - 0.2e1*_t622)) + _t231*_t880 + _t232*_t882 + _t232*_t889 - _t424*_t627) + 0.2e1*_t612 + 0.2e1*_t613 + 0.2e1*_t628;
  const double _t1152 = _t239*_t891;
  const double _t1153 = -0.2e1*_t236*_t74 + 0.2e1*_t238;
  const double _t1155 = _t235*_t397;
  const double _t1156 = _t1145*_t235 + (0.35e2 / 0.108e3)*_t401;
  const double _t1157 = -_t1137*_t235 + _t1139*_t235 + _t1141*_t235 + _t1143*_t235 + _t1154*_t153 - _t1155*_t398 + _t1156 - 0.7e1 / 0.36e2*_t337 + (0.1e1 / 0.24e2)*_t350 + (0.1e1 / 0.24e2)*_t356 - _t365*_t633 - _t378*_t633;
  const double _t1158 = _t1078*_t175;
  const double _t1159 = -_t654;
  const double _t1160 = 0.2e1*_t649 - 0.2e1*_t650;
  const double _t1161 = _t1134*_t446;
  const double _t1163 = _t1138*_t464;
  const double _t1164 = _t1142*_t511;
  const double _t1167 = _t515*_t68;
  const double _t1168 = _t1140*_t518;
  const double _t1169 = _t1146 - _t1162*_t360 - _t1162*_t462 + _t1163*_t222 + _t1164*_t1165 - _t1165*_t1167 + _t1166*_t153 + _t1166*_t203 + _t1168*_t222 - _t201*_t616 - _t449 - _t450 + _t459 + (0.1e1 / 0.48e2)*_t460 - _t509*_t646 - _t615*_t68*_t990;
  const double _t1170 = _t519*_t619;
  const double _t1171 = _t411*_t518;
  const double _t1172 = _t167*_t526;
  const double _t1173 = _t1149*_t901;
  const double _t1174 = _t2*(_t1008*_t232 + _t1015*_t232 + _t1075*_t231 + _t1080*_t231 + _t1081*_t231 + _t1123*_t627 + _t1130*_t1158 + _t1159*_t424 + _t178*(_t1030*_t224 + _t1033*_t623 + _t1160*_t708 - _t1161*_t224 + _t1169*_t74 - _t1170*_t225 + _t1172*_t224 - _t1173*_t224 + _t211*(-_t1169*_t59 - _t1171*_t224 + _t153*_t647 + _t201*_t621 + _t203*_t618 + _t224*_t509) + _t328*_t647 + _t444*_t618 + _t562*_t623 - 0.2e1*_t620*_t653 - 0.2e1*_t626*_t648 + _t651*_t900) + _t431*_t654 + _t530*_t627) + _t629 + _t656;
  const double _t1175 = -_t664;
  const double _t1176 = 0.2e1*_t236;
  const double _t1177 = 0.2e1*_t661 - 0.2e1*_t662;
  const double _t1180 = _t1164*_t235;
  const double _t1182 = _t1136 - _t1155*_t189*_t68 + _t1156 + _t1163*_t235 - _t1167*_t142*_t235 + _t1168*_t235 + _t1178 - _t1179*_t360 - _t1179*_t462 + _t1180*_t142 + _t1181*_t153 + _t1181*_t203 - _t201*_t634 + (0.1e1 / 0.24e2)*_t458 + (0.1e1 / 0.24e2)*_t460 - _t509*_t633;
  const double _t1183 = 0.2e1*_t213;
  const double _t1184 = _t1078*_t213;
  const double _t1185 = _t423*_t599;
  const double _t1186 = 0.2e1*_t1033;
  const double _t1187 = 0.4e1*_t648;
  const double _t1188 = _t1133*_t210*_t446;
  const double _t1189 = _t357*_t462;
  const double _t1190 = _t1138*_t573;
  const double _t1191 = _t1140*_t585;
  const double _t1193 = _t380*_t515;
  const double _t1194 = _t1144*_t203*_t222 + _t1146 + _t1164*_t1192 + _t1178 - _t1189*_t222 + _t1190*_t222 + _t1191*_t222 - _t1192*_t1193 + _t570 + (0.1e1 / 0.48e2)*_t572 - _t575*_t646 - _t584*_t646;
  const double _t1195 = _t589*_t619;
  const double _t1196 = _t167*_t598;
  const double _t1197 = _t1094*_t1149;
  const double _t1198 = _t2*(_t1013*_t1183*_t231 + _t1072*_t232 + _t1077*_t232 + _t1123*_t654 + _t1130*_t1184 + _t1159*_t602 + _t1185*_t231 + _t178*(_t1089*_t224 + _t1093*_t1160 + _t1186*_t651 - _t1187*_t653 - _t1188*_t224 + _t1194*_t74 - _t1195*_t225 + _t1196*_t224 - _t1197*_t224 + _t211*(-_t1071*_t224 - _t1194*_t59 + _t224*_t575 + _t224*_t584 + _t595*_t647) + _t561*_t647 + _t562*_t651) + _t606*_t654) + 0.2e1*_t644 + 0.2e1*_t645 + 0.2e1*_t655;
  const double _t1199 = _t1013*_t239;
  const double _t1200 = _t1154*_t203 + _t1156 + _t1180*_t189 - _t1189*_t235 + _t1190*_t235 + _t1191*_t235 - _t1193*_t189*_t235 - 0.7e1 / 0.36e2*_t448 + (0.1e1 / 0.24e2)*_t569 + (0.1e1 / 0.24e2)*_t572 - _t575*_t633 - _t584*_t633;
  const double _t1201 = _t231*_t232;
  const double _t1202 = _t175*_t885;
  const double _t1203 = _t1202*_t231;
  const double _t1204 = 0.2e1*_t678;
  const double _t1205 = _t357*_t65;
  const double _t1206 = (0.1e1 / 0.384e3)*_hc5[0]*_t141*_t142*_t54*_t57*_t61*_t62*_t67*params->BB - _t1205 - _t153*_t381;
  const double _t1207 = _t164*_t673;
  const double _t1208 = _t330*_t672;
  const double _t1209 = _t1208*_t164;
  const double _t1210 = _t228*_t383;
  const double _t1211 = _t1210*_t150;
  const double _t1212 = _t172*_t669;
  const double _t1213 = 0.2e1*_t167*_t224;
  const double _t1214 = 0.4e1*_t619;
  const double _t1215 = _t1214*_t625;
  const double _t1217 = _t1208*_t173;
  const double _t1218 = 0.4e1*_t1149;
  const double _t1219 = _t1218*_t224;
  const double _t1220 = 0.6e1*_t672;
  const double _t1221 = _t1220*_t667;
  const double _t1222 = _t173*_t702;
  const double _t1223 = _t677 + _t679;
  const double _t1224 = _t1223 + _t2*(_t1130*_t1203 + _t1201*_t891 + _t1204*_t627 + _t178*(_t1206*_t74 - _t1207*_t381 + _t1209*_t668 + _t1212*_t381 + _t1213*_t623 - _t1215*_t667 - _t1216*_t1217 - _t1219*_t623 + _t1221*_t1222 + _t211*(-_t1206*_t59 + _t1211*_t381) - _t618*_t686) + _t424*_t675 + _t431*_t676);
  const double _t1225 = (0.7e1 / 0.288e3)*_t160;
  const double _t1226 = (0.1e1 / 0.192e3)*_hc5[0]*_t141*_t142*_t54*_t57*_t61*_t62*_t67*params->BB - _t1216*_t153 - _t1225;
  const double _t1227 = _t237*_t619;
  const double _t1229 = _t330*_t640;
  const double _t1230 = _t224*_t330;
  const double _t1231 = _t1230*_t624;
  const double _t1232 = _t224*_t236;
  const double _t1233 = _t178*(_hc5[0]*_t1226*_t54*_t73 + _hc5[0]*_t166*_t224*_t54*_t639 + _hc5[0]*_t166*_t236*_t54*_t623 + _hc5[0]*_t166*_t54*_t70*(_t1211*_t1216 - _t1226*_t59) - _t1207*_t1216 - _t1215*_t1232 - _t1217*_t1228 - _t1227*_t618 - _t1229*_t623 - _t1231*_t639 + 0.2e1*_t151*_t164*_t224*_t236*_t330*_t670*_t671 + 0.6e1*_t151*_t172*_t224*_t236*_t670*_t671*_t70*_t702 + (0.1e1 / 0.192e3)*_t166*_t172*_t226*_t227*_t57*_t60*_t61*_t62*_t67*params->BB - _t636*_t685) + _t424*_t687 + _t431*_t688 + _t627*_t681 + _t641*_t678;
  const double _t1234 = _t682 + _t689;
  const double _t1235 = _t1202*_t239;
  const double _t1236 = 0.2e1*_t681;
  const double _t1237 = (0.7e1 / 0.144e3)*_t160;
  const double _t1238 = (0.1e1 / 0.96e2)*_hc5[0]*_t141*_t142*_t54*_t57*_t61*_t62*_t67*params->BB - _t1228*_t153 - _t1237;
  const double _t1239 = 0.2e1*_t1227;
  const double _t1240 = 0.2e1*_t167*_t236;
  const double _t1242 = _t1218*_t236;
  const double _t1243 = _t1220*_t691;
  const double _t1244 = _t696 + _t697;
  const double _t1245 = _t231*_t240;
  const double _t1246 = _t689 + _t698;
  const double _t1247 = _t213*_t885;
  const double _t1248 = _t1247*_t231;
  const double _t1249 = (0.1e1 / 0.384e3)*_hc5[0]*_t141*_t189*_t54*_t57*_t61*_t62*_t67*params->BB - _t1047 - _t1205;
  const double _t1250 = _t205*_t673;
  const double _t1251 = _t1208*_t205;
  const double _t1252 = _t1210*_t143;
  const double _t1253 = _t210*_t669;
  const double _t1254 = _t1214*_t652;
  const double _t1255 = _t1208*_t210*_t70;
  const double _t1256 = _t70*_t702;
  const double _t1257 = _t1256*_t210;
  const double _t1258 = _t1223 + _t2*(_t1013*_t1201 + _t1130*_t1248 + _t1204*_t654 + _t178*(_t1213*_t651 - _t1216*_t1255 - _t1219*_t651 + _t1221*_t1257 + _t1249*_t74 - _t1250*_t381 + _t1251*_t668 + _t1253*_t381 - _t1254*_t667 + _t211*(-_t1249*_t59 + _t1252*_t993) - _t647*_t686) + _t530*_t676 + _t602*_t675);
  const double _t1259 = (0.1e1 / 0.192e3)*_hc5[0]*_t141*_t189*_t54*_t57*_t61*_t62*_t67*params->BB - _t1216*_t203 - _t1225;
  const double _t1260 = _t1252*_t201;
  const double _t1261 = _t178*(_hc5[0]*_t1259*_t54*_t73 + _hc5[0]*_t166*_t224*_t54*_t663 + _hc5[0]*_t166*_t236*_t54*_t651 + _hc5[0]*_t166*_t54*_t70*(_t1216*_t1260 - _t1259*_t59) - _t1216*_t1250 - _t1227*_t647 - _t1228*_t1255 - _t1229*_t651 - _t1231*_t663 - _t1232*_t1254 + 0.2e1*_t151*_t205*_t224*_t236*_t330*_t670*_t671 + 0.6e1*_t151*_t210*_t224*_t236*_t670*_t671*_t70*_t702 + (0.1e1 / 0.192e3)*_t166*_t210*_t226*_t227*_t57*_t60*_t61*_t62*_t67*params->BB - _t660*_t685) + _t530*_t688 + _t602*_t687 + _t654*_t681 + _t664*_t678;
  const double _t1262 = _t1247*_t239;
  const double _t1263 = (0.1e1 / 0.96e2)*_hc5[0]*_t141*_t189*_t54*_t57*_t61*_t62*_t67*params->BB - _t1228*_t203 - _t1237;
  const double _t1264 = 0.6e1*(_t224 * _t224 * _t224);
  const double _t1265 = _t672*_t750;
  const double _t1266 = _t1265*_t225;
  const double _t1267 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*_t383/((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma));
  const double _t1268 = _t1256*_t1267;
  const double _t1269 = _t1267*_t70;
  const double _t1270 = _t1230*_t1269;
  const double _t1271 = _t178*_t2;
  const double _t1272 = _t2*_t423;
  const double _t1273 = _t1272*_t232;
  const double _t1274 = _t1204*_t2;
  const double _t1275 = _t2*_t885;
  const double _t1276 = _t1201*_t1275;
  const double _t1277 = _t1130*_t1276 + _t1271*(_t1208*_t1264 - _t1264*_t1268 - 0.1e1 / 0.64e2*_t1266 + (0.1e1 / 0.64e2)*_t1270*_t750) + _t1273*_t675 + _t1274*_t676;
  const double _t1278 = 0.6e1*_t1208;
  const double _t1279 = _t236*_t667;
  const double _t1280 = 0.6e1*_t1268;
  const double _t1281 = _t1269*_t236*_t330;
  const double _t1282 = _t1241*_t1270 - 0.1e1 / 0.48e2*_t1266;
  const double _t1283 = _t1271*(_t1216*_t1281 - _t1216*_t237*_t672 + _t1278*_t1279 - _t1279*_t1280 + _t1282);
  const double _t1284 = _t2*_t681;
  const double _t1285 = _t2*_t678;
  const double _t1286 = _t1273*_t687 + _t1283 + _t1284*_t676 + _t1285*_t688;
  const double _t1287 = _t1275*_t239;
  const double _t1288 = _t1287*_t232;
  const double _t1289 = _t1236*_t2;
  const double _t1290 = _t224*_t691;
  const double _t1291 = _t1265*_t237;
  const double _t1292 = _t1271*(_t1241*_t1281 + _t1278*_t1290 - _t1280*_t1290 + _t1282 - 0.1e1 / 0.48e2*_t1291);
  const double _t1293 = (_t236 * _t236 * _t236);
  const double _t1294 = _t1272*_t240;
  const double _t1295 = _t1287*_t240;

  const double zk = _t78;
  const double dF_dna = _t2*(_t131 + _t183) + _t78;
  const double dF_dnb = _t2*(_t130 + _t221 - _t82) + _t78;
  const double dF_dgaa = _t234;
  const double dF_dgab = _t2*_t241;
  const double dF_dgbb = _t234;
  const double d2F_dna2 = 0.2e1*_t179 + 0.2e1*_t182 + _t2*(_t327 + _t433) + _t443;
  const double d2F_dna_dnb = _t104 + _t183 + _t2*(_t506 + _t528 + _t529 + _t531 + _t532 + _t534 + _t535) + _t221 + _t442;
  const double d2F_dnb2 = _t2*(_t560 + _t607) + 0.2e1*_t214 + 0.2e1*_t215 - _t434 + _t442 + _t608 + _t609 + _t610 + _t611;
  const double d2F_dna_dgaa = _t630;
  const double d2F_dna_dgab = _t2*_t643 + _t241;
  const double d2F_dna_dgbb = _t630;
  const double d2F_dnb_dgaa = _t657;
  const double d2F_dnb_dgab = _t2*_t666 + _t241;
  const double d2F_dnb_dgbb = _t657;
  const double d2F_dgaa2 = _t680;
  const double d2F_dgaa_dgab = _t2*_t682 + _t690;
  const double d2F_dgaa_dgbb = _t680;
  const double d2F_dgab2 = _t2*_t696 + _t2*_t697;
  const double d2F_dgab_dgbb = _t2*_t698 + _t690;
  const double d2F_dgbb2 = _t680;
  const double d3F_dna3 = _t102*_t780 - _t109*_t893 - _t118*_t775 - _t127*_t91 + _t2*(_t178*(_t211*(_t153*_t705 + _t170*_t377 + _t170*_t854 + _t207*_t843 + 0.3e1*_t365*_t875 - _t377*_t877 + _t378*_t699 - _t379*_t875*_t876 - _t412*_t858 - _t59*_t870 + _t590*_t747 - _t593*_t747 + _t747*_t872 - _t854*_t877) + _t328*_t705 + _t699*_t701 + _t699*_t706 + _t704*(0.3e1*_t170 - 0.3e1*_t171) + _t708*(0.2e1*_t409 - _t410*_t707 + 0.4e1*_t413 + 0.2e1*_t415 - 0.2e1*_t416) + _t709*_t710 + _t74*_t870) + _t181*_t753 + _t347*_t428 + 0.2e1*_t367*_t881 - _t418*_t424 + 0.3e1*_t418*_t431 + 0.2e1*_t421*_t880 + _t421*_t883*_t891 + _t842 + _t879*((0.1e1 / 0.2e1)*_t135 + (0.1e1 / 0.2e1)*_t138) + _t882*_t883 + _t883*_t889 + _t886*(-0.2e1*_t165 - 0.2e1*_t174)) + 0.3e1*_t253 + _t263*_t796 + _t270*_t796 - _t280 + 0.3e1*_t419 + 0.3e1*_t420 + 0.3e1*_t425 + 0.3e1*_t429 + 0.6e1*_t432 - _t500*_t804 - _t505*_t804 - _t776*na - _t777*na + _t780*_t93 + _t781*na + _t81*_t893 - _t892 - _t895 + _t897;
  const double d3F_dna2_dnb = -_t1018*_t242 - _t1019*nb - _t1020*_t281 - _t1020*_t284 - _t1021*nb - _t1022*_t500 - _t1022*_t505 + _t1027 + _t2*(_t1006*_t527 + _t1007*_t879 + _t1009*_t175 + _t1010*_t527 + _t1011*_t888 + _t1012*_t886 + _t1013*_t884 + _t1015*_t1016 + _t1017*_t175*_t891 + _t178*(_t205*_t701 + _t205*_t706 + _t211*(-_t1000*_t1001 + _t1000*_t365 - _t1002*_t164 - _t1003*_t377 + _t1004*_t164 + _t1005*_t519 + _t170*_t989 + _t201*_t414 + _t203*_t406 + _t205*_t378 + _t207*_t983 + _t208*_t377 + _t409*_t986 + _t410*_t871*_t986 - _t412*_t986 - _t412*_t992 - _t59*_t999 - _t877*_t989) + _t329*_t519 + _t406*_t444 + _t417*_t562 + _t526*_t709 + 0.2e1*_t700*_t898 + _t704*_t899 + _t708*(-_t168*_t902 + _t201*_t331 + 0.2e1*_t522 + 0.2e1*_t524 - 0.2e1*_t525 + _t903) + _t74*_t999 + _t900*_t901) + _t181*_t915 + _t213*_t882 + _t367*_t604 + _t418*_t530 - _t424*_t527 + _t428*_t456 + _t465*_t881 + _t533*_t880 + _t982) + _t276 - 0.2e1 / 0.3e1*_t280 + _t433 + _t536 + _t543;
  const double d3F_dna_dnb2 = -_t1018*_t482 - _t1019*na - _t1021*na - _t1022*_t502 - _t1022*_t504 + _t1027 - _t1088*_t218 - _t1088*_t220 + _t2*(_t1009*_t213 + 0.2e1*_t1011*_t1014 + _t1017*_t1075 + _t1017*_t1081 + _t1023 + _t1024 + _t1025 + _t1026 + _t1028 + _t1048*_t181 + _t1052*_t788 + _t1052*_t89 + _t1053*_t483 - _t1054 - _t1055 - _t1056 + _t1057*_t793 - _t1058 - _t1059 - _t1060 - _t1061 - _t1062 - _t1064 - _t1066 - _t1067 + _t1072*_t175 + _t1073*_t424 + _t1074*_t878 + _t1076*_t465 + _t1077*_t175 + _t1079*_t175 + _t1080*_t533 + _t1082*_t315 + (0.8e1 / 0.3e1)*_t1083 + _t1084*_t941 + (0.64e2 / 0.9e1)*_t1085 + _t1086*_t950 + _t1086*_t953 + _t1087*_t950 + _t1087*_t953 + _t178*(_t1029*_t898 + 0.2e1*_t1030*_t205 + _t1031*_t703 + _t1032*_t708 + _t1033*_t901 + _t1070*_t74 + _t211*(-_t1002*_t205 + _t1004*_t205 - _t1046*_t521 + _t1069*_t207 - _t1070*_t59 - _t1071*_t875 + _t153*_t589 + _t164*_t584 - _t168*_t201*_t508*_t707 + _t170*_t583 + _t201*_t903 + _t445*_t508 + _t519*_t595 + _t574*_t872*_t873 + _t575*_t875 - _t583*_t877 + _t591*_t873 - _t594*_t873) + _t328*_t589 + _t519*_t561 + _t562*_t901 + _t598*_t900) + _t194*_t930 + _t218*_t929 + _t219*_t273*_t555 + _t219*_t553*_t940 + 0.12e2*_t242*_t293 + _t258*_t557 + _t260*_t287 + _t316 + _t323*_t814 + _t323*_t815 + _t428*_t567 + _t431*_t599 + _t485*_t554 + _t485*_t556 + _t492*_t939 + _t527*_t606 - _t538 - _t539 + 0.32e2*_t765 + _t769 + 0.20e2*_t774 + _t798*_t942 + _t800*_t942 + (0.32e2 / 0.9e1)*_t803 + _t814*_t951 + _t815*_t951 + 0.2e1*_t925 + 0.40e2*_t928 + (0.4e1 / 0.3e1)*_t934 + _t943*_t945 + _t944*_t945 + _t946*nb + _t947*_t948 - _t957 - _t959 - _t960 - _t961 + _t981) - _t244 + _t292 - 0.2e1 / 0.3e1*_t486 + _t559 + _t607;
  const double d3F_dnb3 = -_t1082*_t118 - _t109*_t1129 - _t1113*nb - _t1114*nb + _t1125*nb + _t1126*nb + _t1127*_t218 + _t1127*_t220 - _t1129*_t81 - _t127*_t40 + _t2*(_t1013*_t1124*_t533 + _t1072*_t1124 + _t1073*_t602 + _t1074*_t190*_t426 + _t1076*_t577 + _t1077*_t1124 + _t1079*_t213 + 0.4e1*_t1083 + _t1084*_t553*_t796 + (0.32e2 / 0.3e1)*_t1085 + _t1101*_t181 + _t1102*_t788 + _t1102*_t89 - _t1103 - _t1104 - _t1105 - _t1107 - _t1108 + _t1109*_t793 - _t1110 - _t1111 - _t1112 - _t1113 - _t1114 - _t1115 - _t1116 - _t1117 + 0.2e1*_t1123*_t599 + _t1125 + _t1126 + _t1127*_t557 + _t1128*_t950 + _t1128*_t953 + _t178*(_t1031*_t1091*_t702 + _t1032*_t1093 + 0.3e1*_t1033*_t598 + _t1089*_t1090 + _t1092*_t444 + _t1094*_t562 + _t1122*_t74 + _t211*(0.3e1*_t1000*_t575 - _t1000*_t585*_t876 - _t1003*_t1120 - _t1003*_t583 + _t1090*_t584 + _t1092*_t203 + _t1099*_t590 - _t1099*_t593 + _t1099*_t872 + _t1118*_t207 + _t1120*_t208 - _t1122*_t59 + _t208*_t583 - _t594*_t992)) + _t190*_t427*_t567 + 0.4e1*_t217*_t260 + _t482*_t772 + _t492*_t555*_t796 + 0.3e1*_t530*_t599 + _t782*na + _t799*_t943 + _t799*_t944 + _t802*_t948 + _t809*_t950 + _t809*_t953 - _t817 - _t819 - _t821 + _t841 + 0.3e1*_t925 + 0.96e2*_t926 + 0.60e2*_t928 + _t956) + 0.6e1*_t213*_t530 - _t218*_t786 - _t220*_t786 - _t486 + 0.3e1*_t550 + _t557*_t780*na + 0.3e1*_t600 + 0.3e1*_t601 + 0.3e1*_t603 + 0.3e1*_t605 + _t892 + _t895 + _t897;
  const double d3F_dna2_dgaa = _t1151;
  const double d3F_dna2_dgab = _t2*(_t1006*_t641 + _t1010*_t641 + _t1016*_t1152 + _t1153*_t886 + _t178*(_t1131*_t639 - _t1132*_t236*_t625 - _t1135*_t236 - _t1148*_t237 - _t1150*_t236 + _t1157*_t74 + _t211*(-_t1001*_t236 + _t1005*_t636 - _t1157*_t59 + _t236*_t365 + _t236*_t378) + _t236*_t701 + _t236*_t706 + _t329*_t636 + _t639*_t709 + _t708*(0.2e1*_t637 - 0.2e1*_t638)) + _t239*_t880 + _t240*_t882 + _t240*_t889 - _t424*_t641) + 0.2e1*_t631 + 0.2e1*_t632 + 0.2e1*_t642;
  const double d3F_dna2_dgbb = _t1151;
  const double d3F_dna_dnb_dgaa = _t1174;
  const double d3F_dna_dnb_dgab = _t2*(_t1008*_t240 + _t1015*_t240 + _t1075*_t239 + _t1080*_t239 + _t1081*_t239 + _t1123*_t641 + _t1153*_t1158 + _t1175*_t424 + _t178*(_t1030*_t236 + _t1033*_t639 - _t1161*_t236 - _t1170*_t237 + _t1172*_t236 - _t1173*_t236 - _t1176*_t620*_t652 - _t1176*_t625*_t648 + _t1177*_t708 + _t1182*_t74 + _t211*(-_t1171*_t236 - _t1182*_t59 + _t153*_t660 + _t201*_t637 + _t203*_t636 + _t236*_t509) + _t328*_t660 + _t444*_t636 + _t562*_t639 + _t663*_t900) + _t431*_t664 + _t530*_t641) + _t643 + _t666;
  const double d3F_dna_dnb_dgbb = _t1174;
  const double d3F_dnb2_dgaa = _t1198;
  const double d3F_dnb2_dgab = _t2*(_t1072*_t240 + _t1077*_t240 + _t1123*_t664 + _t1153*_t1184 + _t1175*_t602 + _t1183*_t1199 + _t1185*_t239 + _t178*(_t1089*_t236 + _t1093*_t1177 + _t1186*_t663 - _t1187*_t236*_t652 - _t1188*_t236 - _t1195*_t237 + _t1196*_t236 - _t1197*_t236 + _t1200*_t74 + _t211*(-_t1071*_t236 - _t1200*_t59 + _t236*_t575 + _t236*_t584 + _t595*_t660) + _t561*_t660 + _t562*_t663) + _t606*_t664) + 0.2e1*_t658 + 0.2e1*_t659 + 0.2e1*_t665;
  const double d3F_dnb2_dgbb = _t1198;
  const double d3F_dna_dgaa2 = _t1224;
  const double d3F_dna_dgaa_dgab = _t1234 + _t2*(_t1152*_t232 + _t1153*_t1203 + _t1233);
  const double d3F_dna_dgaa_dgbb = _t1224;
  const double d3F_dna_dgab2 = _t1244 + _t2*(_t1152*_t240 + _t1153*_t1235 + _t1236*_t641 + _t178*(-_t1207*_t1228 + _t1209*_t692 + _t1212*_t1228 - _t1215*_t691 - _t1217*_t1241 + _t1222*_t1243 + _t1238*_t74 - _t1239*_t636 + _t1240*_t639 - _t1242*_t639 + _t211*(_t1211*_t1228 - _t1238*_t59)) + _t424*_t694 + _t431*_t695);
  const double d3F_dna_dgab_dgbb = _t1246 + _t2*(_t1130*_t1235 + _t1233 + _t1245*_t891);
  const double d3F_dna_dgbb2 = _t1224;
  const double d3F_dnb_dgaa2 = _t1258;
  const double d3F_dnb_dgaa_dgab = _t1234 + _t2*(_t1153*_t1248 + _t1199*_t232 + _t1261);
  const double d3F_dnb_dgaa_dgbb = _t1258;
  const double d3F_dnb_dgab2 = _t1244 + _t2*(_t1153*_t1262 + _t1199*_t240 + _t1236*_t664 + _t178*(-_t1228*_t1250 + _t1228*_t1253 - _t1239*_t660 + _t1240*_t663 - _t1241*_t1255 - _t1242*_t663 + _t1243*_t1257 + _t1251*_t692 - _t1254*_t691 + _t1263*_t74 + _t211*(_t1228*_t1260 - _t1263*_t59)) + _t530*_t695 + _t602*_t694);
  const double d3F_dnb_dgab_dgbb = _t1246 + _t2*(_t1013*_t1245 + _t1130*_t1262 + _t1261);
  const double d3F_dnb_dgbb2 = _t1258;
  const double d3F_dgaa3 = _t1277;
  const double d3F_dgaa2_dgab = _t1153*_t1276 + _t1286;
  const double d3F_dgaa2_dgbb = _t1277;
  const double d3F_dgaa_dgab2 = _t1153*_t1288 + _t1273*_t694 + _t1289*_t688 + _t1292;
  const double d3F_dgaa_dgab_dgbb = _t1130*_t1288 + _t1286;
  const double d3F_dgaa_dgbb2 = _t1277;
  const double d3F_dgab3 = _t1153*_t1295 + _t1271*(_t1278*_t1293 - _t1280*_t1293 + (0.1e1 / 0.16e2)*_t1281*_t750 - 0.1e1 / 0.16e2*_t1291) + _t1289*_t695 + _t1294*_t694;
  const double d3F_dgab2_dgbb = _t1130*_t1295 + _t1284*_t688 + _t1285*_t695 + _t1292 + _t1294*_t687;
  const double d3F_dgab_dgbb2 = _t1130*_t1245*_t1275 + _t1274*_t688 + _t1283 + _t1294*_t675;
  const double d3F_dgbb3 = _t1277;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif
