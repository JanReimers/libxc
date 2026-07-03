/*
  Generated from python/gga_exc/gga_c_pbe_vwn.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pbe_vwn
*/

#ifndef _GGA_C_PBE_VWN_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = pow(p->zeta_threshold, n);
  const double _t3 = p->zeta_threshold - 0.1e1;
  const double _t4 = z > _t3;
  const double _t5 = my_piecewise3(_t4, z, _t3);
  const double _t6 = xc_log1p(_t5);
  const double _t7 = _t6*n;
  const double _t8 = xc_expm1(_t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = log(p->zeta_threshold);
  const double _t10 = _t8 + 0.1e1;
  const double _t11 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t5 + 0.1e1;
  const double _t14 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t15 = _t14/_t13;
  const double _t16 = _t10*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = (_t14 * _t14)/(_t13 * _t13);
  const double _t18 = _t10*_t17;
  const double _t19 = _t18*n;
  const double _t20 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _t10*(_t14 * _t14 * _t14)/(_t13 * _t13 * _t13);
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*_t9, _t11);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t1, _t2*(_t9 * _t9), _t12);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6));
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t16*n);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t16*_t7 + _t16);
  out[5] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, 0.2e1*_t11*_t15 + _t12*_t15*n);
  out[6] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t18*_t20 - _t19);
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t17*_t20 - _t18*_t7 - _t18 + 0.2e1*_t19);
  out[8] = d3f_dz2_dn;
  const double d3f_dz3 = my_piecewise3(_t1, 0, -0.3e1*_t20*_t21 + _t21*(n * n * n) + 0.2e1*_t21*n);
  out[9] = d3f_dz3;
#endif
}

GPU_DEVICE_FUNCTION static inline void Q_vwn(const xc_func_type *p, double b, double c, double *out) {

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

GPU_DEVICE_FUNCTION static inline void f1_vwn(const xc_func_type *p, double b, double c, double *out) {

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

GPU_DEVICE_FUNCTION static inline void f2_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {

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

GPU_DEVICE_FUNCTION static inline void f3_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {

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

GPU_DEVICE_FUNCTION static inline void fx_vwn(const xc_func_type *p, double b, double c, double rs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void f_aux(const xc_func_type *p, double A, double b, double c, double x0, double rs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void DMC(const xc_func_type *p, double rs, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void f_vwn(const xc_func_type *p, double rs, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {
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

GPU_DEVICE_FUNCTION static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = _t1/_t2;
  const double _t4 = pow(rs, -0.1e1 / 0.2e1);
  const double _t5 = (0.1e1 / 0.8e1)*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = -0.1e1 / 0.2e1*_hc0[4] + (0.1e1 / 0.2e1)*_hc1[4];
  const double _t8 = _t1/(_t2 * _t2);
  const double _t9 = _t5*_t8;
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -0.1e1 / 0.2e1*_hc0[7] - 0.1e1 / 0.2e1*_hc1[7];
  const double _t12 = _t11*_t9;
  const double _t13 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t14 = -_hc0[4] + _hc1[4];
  const double _t15 = _t1*_t13*_t14;
  const double _t16 = _t5*_t7;
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t11*xt;
  const double _t19 = _t1*_t16*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / 0.16e2)/pow(rs, 0.3e1 / 0.2e1);
  const double _t21 = _t20*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _t20*_t8;
  const double _t23 = _t22*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t7*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t26 = _t25*_t3;
#endif

  const double f = _t6*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t6;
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
  const double df_dz = _t10*xt;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t10;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12*xt + _t17*xt;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t12 + _t17;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = _t13*_t19*(-_hc0[7] - _hc1[7]) + _t14*_t19*(-0.3e1 / 0.2e1*_hc0[4] + (0.3e1 / 0.2e1)*_hc1[4])/(_t2 * _t2 * _t2 * _t2) + (0.1e1 / 0.4e1)*_t15*_t18*_t4 + _t9*xt*(-0.1e1 / 0.2e1*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t21*xt;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t21;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t23*xt;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t23;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = -_t15*_t20*_t24 - _t18*_t22;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t26*xt;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t26;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t24*_t25*_t8;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.15e2 / 0.64e2*_t3*xt/pow(rs, 0.7e1 / 0.2e1);
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[10];
  f_vwn(p, rs, z, _hc2);
  double _hc3[10];
  mbeta(p, 0, 0, _hc3);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = (0.1e1 / ((params->gamma)));
  const double _t4 = _t2*_t3;
  const double _t5 = xc_expm1(-_hc2[0]*_t4);
  const double _t6 = _hc3[0]*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t5 + 0.1e1;
  const double _t8 = _t7/(_t5 * _t5);
  const double _t9 = _hc2[1]*_t4;
  const double _t10 = -0.3e1 / 0.2e1*_hc0[4] + (0.3e1 / 0.2e1)*_hc1[4];
  const double _t11 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t12 = _t11*_t3;
  const double _t13 = _hc2[0]*_t12;
  const double _t14 = _t10*_t13;
  const double _t15 = -_t14 - _t9;
  const double _t16 = _t15*_t6*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = (_t15 * _t15);
  const double _t18 = _t6*_t8;
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t20 = (_t7 * _t7);
  const double _t21 = _hc2[2]*_t4;
  const double _t22 = -0.3e1 / 0.2e1*_hc0[7] - 0.3e1 / 0.2e1*_hc1[7];
  const double _t23 = _t13*_t22;
  const double _t24 = _hc2[1]*_t12;
  const double _t25 = 0.2e1*_t10;
  const double _t26 = pow(_t1, -0.5e1);
  const double _t27 = -0.2e1*_hc0[4] + 0.2e1*_hc1[4];
  const double _t28 = _t10*_t26*_t27;
  const double _t29 = _hc2[0]*_t3;
  const double _t30 = -_t21 - _t23 - _t24*_t25 - _t28*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = (_t15 * _t15 * _t15);
  const double _t32 = 0.6e1*(_t7 * _t7 * _t7)/(_t5 * _t5 * _t5 * _t5);
  const double _t33 = -0.2e1*_t14 - 0.2e1*_t9;
  const double _t34 = 0.4e1*_t10;
  const double _t35 = _t26*_t29;
  const double _t36 = _t27*_t35;
  const double _t37 = -0.2e1*_t21 - 0.2e1*_t23 - _t24*_t34 - _t25*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t40 = _hc3[0]*_t8;
  const double _t41 = _t39*_t40;
  const double _t42 = _t2*_t41;
  const double _t43 = _hc2[4]*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = _hc2[5]*_t42;
  const double _t45 = _t11*_t41;
  const double _t46 = _hc2[4]*_t45;
  const double _t47 = _t15*_t2*_t39;
  const double _t48 = _t19*_t20;
  const double _t49 = 0.2e1*_hc3[0]*_t48;
  const double _t50 = _hc2[4]*_t49;
  const double _t51 = _t47*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _hc3[0]*_t48;
  const double _t53 = 0.4e1*_hc2[5]*_t52;
  const double _t54 = _t2*_t39*_t50;
  const double _t55 = _hc3[0]*_t32;
  const double _t56 = _hc2[4]*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _hc2[7]*_t42;
  const double _t58 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t59 = ((_hc2[4]) * (_hc2[4]))*_t58;
  const double _t60 = _t38*_t59;
  const double _t61 = _t40*_t60;
  const double _t62 = _t49*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = _hc2[4]*_t38*_t58;
  const double _t64 = _t40*_t63;
  const double _t65 = _t59*(-0.3e1*_hc0[4] + 0.3e1*_hc1[4])/pow(_t1, 0.7e1);
  const double _t66 = ((_hc2[4]) * (_hc2[4]) * (_hc2[4]))/(pow(_t1, 0.9e1)*((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t67 = 0.6e1*_t48;
  const double _t68 = _hc3[0]*_t66;
#endif

  const double f = _t6/_t5;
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
  const double df_dz = -_t16;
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
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t17*_t19*_t20*_t3 - _t17*_t18 - _t18*_t30;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t15*_t19*_t20*_t3*_t30 + 0.2e1*_hc3[0]*_t15*_t19*_t20*_t3*_t37 + 0.2e1*_hc3[0]*_t17*_t19*_t20*_t3*_t33 + 0.2e1*_hc3[0]*_t19*_t20*_t3*_t31 - _t16*_t30 - _t16*_t37 - _t18*_t31 - _t18*(-0.3e1*_hc2[1]*_t28*_t3 - 0.3e1*_hc2[2]*_t10*_t12 - _hc2[3]*_t4 - _t10*_t27*_t29*_t38*(-0.5e1 / 0.2e1*_hc0[4] + (0.5e1 / 0.2e1)*_hc1[4]) - _t10*_t35*(-0.2e1*_hc0[7] - 0.2e1*_hc1[7]) - _t13*(-0.3e1 / 0.2e1*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9]) - 0.3e1*_t22*_t24 - 0.2e1*_t22*_t36) - _t31*_t32*_t6;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t43;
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
  const double d2f_drs_dz = _t10*_t46 + _t15*_t43 + _t44 - _t51;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc2[4]*_t28*_t41 + _hc2[5]*_t25*_t45 + _hc2[6]*_t42 - _t11*_t15*_t34*_t52*_t56 + _t15*_t25*_t46 + 0.2e1*_t15*_t44 + _t17*_t2*_t55*_t56 + _t17*_t43 - _t17*_t54 + _t22*_t46 + _t30*_t43 - _t30*_t54 - _t33*_t51 - _t47*_t53;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t57 - _t61 + _t62;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -0.2e1*_hc2[5]*_t64 + _hc2[7]*_t10*_t45 - _hc2[7]*_t47*_t49 + _hc2[8]*_t42 - _t15*_t55*_t60 + _t15*_t57 - _t15*_t61 + _t15*_t62 + _t33*_t62 - _t40*_t65 + _t49*_t65 + _t53*_t63;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[7]*_hc3[0]*_t63*_t67 - 0.3e1*_hc2[7]*_t64 + _hc2[9]*_t42 + _t32*_t68 + _t40*_t66 - _t67*_t68;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {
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

GPU_DEVICE_FUNCTION static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {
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

GPU_DEVICE_FUNCTION static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[20];
  f2(p, rs, z, t, _hc2);
  const double _t1 = xc_log1p(_hc2[0]);
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = (_t2 * _t2 * _t2);
  const double _t4 = _t3*params->gamma;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc2[0] + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = ((_hc2[1]) * (_hc2[1]));
  const double _t9 = (0.1e1 / (_t5 * _t5));
  const double _t10 = _t4*_t9;
  const double _t11 = _hc2[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t13 = 0.2e1*_t12*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.3e1 / 0.2e1)*_hc0[4] - 0.3e1 / 0.2e1*_hc1[4];
  const double _t15 = (_t2 * _t2);
  const double _t16 = _t15*params->gamma;
  const double _t17 = _t1*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = _hc2[4]*_t10;
  const double _t19 = _t14*_t16;
  const double _t20 = _t19*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = 0.2e1*_hc2[5];
  const double _t22 = _t13*_t8;
  const double _t23 = _t19*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = ((_hc2[4]) * (_hc2[4]));
  const double _t25 = (0.3e1 / 0.2e1)*_hc0[7] + (0.3e1 / 0.2e1)*_hc1[7];
  const double _t26 = _hc0[4] - _hc1[4];
  const double _t27 = _t1*_t14*_t26*params->gamma;
  const double _t28 = 0.2e1*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = _t13*_t24;
  const double _t30 = _hc2[1]*_t6;
  const double _t31 = _t16*_t25;
  const double _t32 = _hc2[1]*_t23;
  const double _t33 = 0.2e1*_hc2[4];
  const double _t34 = _t14*_t2*params->gamma;
  const double _t35 = _t26*_t34;
  const double _t36 = 0.3e1*_hc2[7];
  const double _t37 = _t31*_t6;
  const double _t38 = 0.3e1*_hc2[4];
  const double _t39 = _t35*_t6;
  const double _t40 = 0.2e1*_hc2[11];
  const double _t41 = _hc2[10]*_t10;
  const double _t42 = 0.2e1*_hc2[13];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = ((_hc2[10]) * (_hc2[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _t13*_t43;
#endif

  const double f = _t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc2[2]*_t3*_t6*params->gamma - _t10*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t13 - 0.3e1*_hc2[2]*_t11 + _hc2[3]*_t7;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[4]*_t7 + _t14*_t17;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc2[1]*_t18 + _hc2[1]*_t20 + _hc2[5]*_t7;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc2[2]*_t18 + _hc2[2]*_t20 + _hc2[4]*_t22 + _hc2[6]*_t7 - _t11*_t21 - _t23*_t8;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[4]*_t28 + _hc2[7]*_t7 - _t10*_t24 + _t17*_t25 + _t2*_t27;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc2[1]*_t29 - _hc2[7]*_t11 + _hc2[8]*_t7 - _t18*_t21 + _t20*_t21 + _t30*_t31 + _t30*_t35 - _t32*_t33;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = ((_hc2[4]) * (_hc2[4]) * (_hc2[4]))*_t13 + _hc2[9]*_t7 + 0.2e1*_t1*_t2*_t25*_t26*params->gamma + _t1*_t34*(_hc0[7] + _hc1[7]) + _t17*((0.3e1 / 0.2e1)*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]) - _t18*_t36 + _t20*_t36 - 0.3e1*_t23*_t24 + _t27*((0.1e1 / 0.2e1)*_hc0[4] - 0.1e1 / 0.2e1*_hc1[4]) + _t37*_t38 + _t38*_t39;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[10]*_t7;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc2[10]*_t11 + _hc2[11]*_t3*_t6*params->gamma;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc2[10]*_t22 + _hc2[12]*_t7 - _hc2[2]*_t41 - _t11*_t40;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[10]*_t18 + _hc2[10]*_t20 + _hc2[13]*_t7;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc2[1]*_hc2[10]*_hc2[4]*_t12*_t3*params->gamma - _hc2[10]*_t32 + _hc2[11]*_t14*_t15*_t6*params->gamma - _hc2[11]*_t18 - _hc2[13]*_t11 + _hc2[14]*_t3*_t6*params->gamma - _hc2[5]*_t41;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_hc2[10]*_t23*_t33 + _hc2[10]*_t29 + _hc2[10]*_t37 + _hc2[10]*_t39 + _hc2[13]*_t28 + _hc2[15]*_t7 - _hc2[7]*_t41 - _t18*_t42;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[16]*_t3*_t6*params->gamma - _t10*_t43;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc2[1]*_t44 - _hc2[16]*_t11 + _hc2[17]*_t7 - _t40*_t41;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -_hc2[16]*_t18 + _hc2[16]*_t20 + _hc2[18]*_t7 + _hc2[4]*_t44 - _t23*_t43 - _t41*_t42;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc2[10]) * (_hc2[10]) * (_hc2[10]))*_t13 - 0.3e1*_hc2[16]*_t41 + _hc2[19]*_t7;
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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

GPU_DEVICE_FUNCTION static inline void fx_vwn_b1p13107000000000_c13p0045000000000(const xc_func_type *p, double rs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void f_aux_Am1__6_pi__2__b1p13107000000000_c13p0045000000000_x0m0p00475840000000000(const xc_func_type *p, double rs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void fx_vwn_b3p72744000000000_c12p9352000000000(const xc_func_type *p, double rs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(const xc_func_type *p, double rs, double *out) {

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

#define _GGA_C_PBE_VWN_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_pbe_vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_pbe_vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_pbe_vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_pbe_vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_pbe_vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_pbe_vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_pbe_vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_pbe_vwn.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t7 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2/(_t7 * _t7);
  const double _t9 = (0.1e1 / 0.48e2)*_t6*_t8;
  const double _t10 = (gaa * gaa);
  const double _t11 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = (0.1e1 / ((params->gamma)));
  const double _t13 = (_t7 * _t7 * _t7);
  const double _t14 = (0.1e1 / (_t13));
  const double _t19 = (M_CBRTPI * M_CBRTPI);
  const double _t20 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t21 = M_CBRT3;
  const double _t22 = _t21*params->BB;
  const double _t23 = _t19*_t20*_t22;
  const double _t32 = _t13*params->gamma;
  double _hc0[4];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t5/POW_1_3(na), _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t15 = xc_expm1(-_hc0[0]*_t12*_t14);
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _hc1[0]*_t12;
  const double _t18 = _t16*_t17;
  const double _t24 = _t18*_t23;
  const double _t25 = _t11*_t24;
  const double _t26 = (0.1e1 / 0.768e3)*_t10*_t25 + _t9*gaa;
  const double _t27 = _t16*_t26;
  const double _t28 = _t17*_t27 + 0.1e1;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t17*_t29;
  const double _t31 = _t26*_t30;
  const double _t33 = _hc0[0] + _t32*xc_log1p(_t31);
  const double zk = _t33;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t34 = (0.1e1 / (na * POW_1_3(na)));
  const double _t40 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t41 = (0.7e1 / 0.144e3)*_t40*_t8;
  const double _t43 = pow(na, -0.6e1);
  const double _t44 = _t10*params->BB;
  const double _t45 = POW_1_3(0.18e2);
  const double _t46 = pow(_t7, -0.7e1);
  const double _t47 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t35 = _hc0[1]*_t4;
  const double _t36 = _t34*_t35;
  const double _t37 = (0.1e1 / 0.6e1)*_t36;
  const double _t38 = _t31 + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t42 = _t24/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t48 = (0.1e1 / (_t15 * _t15));
  const double _t49 = _t15 + 0.1e1;
  const double _t50 = _hc1[0]*_t49;
  const double _t51 = _t48*_t50;
  const double _t52 = _t47*_t51;
  const double _t53 = _t46*_t52;
  const double _t54 = _hc0[1]*_t2*_t45*_t53;
  const double _t55 = _t44*_t54;
  const double _t56 = -0.7e1 / 0.1152e4*_t10*_t42 - _t41*gaa - 0.1e1 / 0.4608e4*_t43*_t55;
  const double _t57 = _t30*_t56;
  const double _t58 = (0.1e1 / (_t28 * _t28));
  const double _t59 = _t17*_t58;
  const double _t60 = _t14*_t52;
  const double _t61 = _t26*_t60;
  const double _t62 = _t18*_t56;
  const double _t63 = _t37*_t61 - _t62;
  const double _t64 = _t26*_t63;
  const double _t65 = _t59*_t64;
  const double _t66 = _t57 + _t65;
  const double _t67 = (0.1e1 / 0.384e3)*_t25*gaa + _t9;
  const double _t68 = ((_hc1[0]) * (_hc1[0]));
  const double _t69 = _t47*_t68;
  const double _t70 = _t58*_t67;
  const double _t71 = _t69*_t70;
  const double _t72 = _t27*_t71;
  const double _t73 = -_hc1[0]*_t12*_t29*_t67 + _t72;
  const double _t74 = -_t73;
  const double _t75 = _t32*_t39;
  const double _t76 = _t74*_t75;
  const double dF_dna = _t33 + na*(_t13*_t39*_t66*params->gamma - _t37);
  const double dF_dgaa = _t76*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t80 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t81 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t82 = (0.1e1 / (_t19));
  const double _t83 = _t81*_t82;
  const double _t91 = (0.35e2 / 0.216e3)*_t8/(na * na * na * na * POW_1_3(na));
  const double _t92 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t94 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t95 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t96 = _t44*_t95;
  const double _t97 = (0.1e1 / 0.9216e4)*_t94*_t96;
  const double _t99 = pow(_t7, -0.10e2);
  const double _t101 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t105 = pow(na, -0.7e1);
  const double _t106 = (0.1e1 / 0.4608e4)*_t94;
  const double _t121 = pow(_t7, -0.6e1);
  const double _t123 = _t80*_t83;
  const double _t132 = gaa*params->BB;
  const double _t145 = _t11*_t23;
  const double _t146 = (0.1e1 / 0.384e3)*_t145;
  const double _t77 = (0.1e1 / 0.3e1)*_t36;
  const double _t78 = _t35*_t6;
  const double _t79 = (0.2e1 / 0.9e1)*_t78;
  const double _t84 = _hc0[2]*_t83;
  const double _t85 = _t80*_t84;
  const double _t86 = (0.1e1 / 0.36e2)*_t85;
  const double _t87 = -_t66;
  const double _t88 = _t32/(_t38 * _t38);
  const double _t89 = _t66*_t88;
  const double _t90 = _t87*_t89;
  const double _t93 = _t10*_t24;
  const double _t98 = _hc0[2]*_t53;
  const double _t100 = ((_hc0[1]) * (_hc0[1]));
  const double _t102 = _t101*_t48;
  const double _t103 = _t100*_t102*_t50;
  const double _t104 = _t103*_t99;
  const double _t107 = (_t49 * _t49);
  const double _t108 = _hc1[0]*_t107;
  const double _t109 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t110 = _t101*_t109;
  const double _t111 = _t100*_t110;
  const double _t112 = _t108*_t111;
  const double _t113 = _t112*_t96*_t99;
  const double _t114 = -_t104*_t97 + (0.1e1 / 0.432e3)*_t105*_t55 + _t106*_t113 + _t91*gaa + (0.119e3 / 0.3456e4)*_t92*_t93 + _t97*_t98;
  const double _t115 = _t59*_t63;
  const double _t116 = 0.2e1*_t56;
  const double _t117 = _t61*_t77 - 0.2e1*_t62;
  const double _t118 = (0.1e1 / (_t28 * _t28 * _t28));
  const double _t119 = _t118*_t64;
  const double _t120 = _t119*_t17;
  const double _t122 = _t121*_t26;
  const double _t124 = _t112*_t122*_t123;
  const double _t125 = _t114*_t18;
  const double _t126 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t14*_t3*_t34*_t47*_t48*_t49*_t56 + (0.1e1 / 0.36e2)*_hc1[0]*_t100*_t101*_t121*_t26*_t48*_t49*_t80*_t81*_t82 - 0.1e1 / 0.18e2*_t124 - _t125 - _t61*_t79 - _t61*_t86;
  const double _t127 = _t26*_t59;
  const double _t128 = _t114*_t30 + _t115*_t116 + _t117*_t120 + _t126*_t127;
  const double _t129 = _t128*_t75;
  const double _t130 = _t73*_t89;
  const double _t131 = (0.7e1 / 0.576e3)*_t42;
  const double _t133 = _t132*_t54;
  const double _t134 = -_t131*gaa - 0.1e1 / 0.2304e4*_t133*_t43 - _t41;
  const double _t135 = _t16*_t71;
  const double _t136 = _t60*_t67;
  const double _t137 = _t134*_t18;
  const double _t138 = _t136*_t37 - _t137;
  const double _t139 = _t59*_t67;
  const double _t140 = _t118*_t63;
  const double _t141 = _t27*_t67*_t69;
  const double _t142 = _t127*_t138 + _t134*_t30 - _t135*_t56 + _t139*_t63 - 0.2e1*_t140*_t141;
  const double _t143 = _t142*_t75;
  const double _t144 = _t16*_t69;
  const double _t147 = (_t67 * _t67);
  const double _t148 = 0.2e1*_t147;
  const double _t149 = _t144*_t58;
  const double _t150 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t151 = _t102*_t150;
  const double _t152 = _t146*_t151*_t58;
  const double _t153 = _t118*_t26;
  const double _t154 = _t144*_t146*_t29 - _t148*_t149 + _t148*_t151*_t153 - _t152*_t26;
  const double _t155 = _t154*_t75;
  const double _t156 = _t73*_t88;
  const double _t157 = _t156*_t74;
  const double d2F_dna2 = 0.2e1*_t66*_t75 - _t77 + na*(_t129 + _t79 + _t86 + _t90);
  const double d2F_dna_dgaa = _t76 + na*(_t130 + _t143);
  const double d2F_dgaa2 = _t155*na + _t157*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t160 = 0.1e1/(M_PI*(na * na * na * na));
  const double _t161 = (0.1e1 / 0.36e2)*_t160;
  const double _t164 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t165 = (0.1e1 / 0.9e1)*_t164;
  const double _t174 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t175 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t176 = _t10*_t175*_t22*_t3;
  const double _t177 = (0.1e1 / 0.27648e5)*_t176;
  const double _t178 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t180 = pow(_t7, -0.13e2);
  const double _t183 = (0.1e1 / 0.4608e4)*_t176;
  const double _t202 = _t121*_t123;
  const double _t205 = _t132*_t95;
  const double _t206 = _t106*_t205;
  const double _t214 = (0.1e1 / 0.2304e4)*_t43*params->BB;
  const double _t158 = (0.2e1 / 0.3e1)*_t78;
  const double _t159 = (0.1e1 / 0.12e2)*_t85;
  const double _t162 = _hc0[3]*_t161;
  const double _t163 = (0.14e2 / 0.27e2)*_t35*_t40;
  const double _t166 = _t165*_t84;
  const double _t167 = _t32/(_t38 * _t38 * _t38);
  const double _t168 = _t167*_t66;
  const double _t169 = _t168*_t87;
  const double _t170 = _t87*_t88;
  const double _t171 = 0.3e1*_t56;
  const double _t172 = _t117*_t17;
  const double _t173 = _t140*_t172;
  const double _t179 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t181 = _t178*_t179*_t180;
  const double _t182 = _hc0[1]*_t110;
  const double _t184 = (_t49 * _t49 * _t49)/(_t15 * _t15 * _t15 * _t15);
  const double _t185 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t10*_t101*_t175*_t21*_t3*_t48*_t49*_t99*params->BB - _hc0[2]*_t108*_t182*_t183*_t99 - _hc0[3]*_t177*_t53 + (0.1e1 / 0.512e3)*_hc1[0]*_t10*_t100*_t101*_t174*_t48*_t49*_t95*_t99*params->BB + (0.1e1 / 0.4608e4)*_hc1[0]*_t10*_t107*_t109*_t175*_t178*_t179*_t180*_t21*_t3*params->BB - _hc1[0]*_t181*_t183*_t184 - 0.1e1 / 0.256e3*_t113*_t174 - 0.1e1 / 0.512e3*_t174*_t96*_t98 - _t177*_t181*_t51 - 0.455e3 / 0.20736e5*_t55/pow(na, 0.8e1) - 0.455e3 / 0.648e3*_t8*gaa/(na * na * na * na * na * POW_1_3(na)) - 0.595e3 / 0.2592e4*_t93/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t186 = _hc0[1]*_t34*_t5;
  const double _t187 = (0.1e1 / (_t28 * _t28 * _t28 * _t28));
  const double _t188 = _t187*_t64;
  const double _t189 = _t153*_t172;
  const double _t190 = 0.2e1*_t126;
  const double _t191 = _hc1[0]*_t160;
  const double _t192 = _hc0[1]*_t49;
  const double _t193 = _hc0[2]*_t122;
  const double _t194 = _t178*_t26;
  const double _t195 = _t179/pow(_t7, 0.9e1);
  const double _t196 = _t194*_t195;
  const double _t197 = (0.1e1 / 0.6e1)*_t108;
  const double _t198 = _t160*_t197;
  const double _t199 = _t109*_t194;
  const double _t200 = _t122*_t83;
  const double _t201 = _t56*_t60;
  const double _t203 = _t202*_t56;
  const double _t204 = -0.2e1*_t30*_t67 + 0.2e1*_t72;
  const double _t207 = -_t104*_t206 + (0.1e1 / 0.216e3)*_t105*_t133 + (0.1e1 / 0.2304e4)*_t112*_t205*_t94*_t99 + _t206*_t98 + (0.119e3 / 0.1728e4)*_t24*_t92*gaa + _t91;
  const double _t208 = 0.2e1*_t134;
  const double _t209 = 0.4e1*_t140*_t144;
  const double _t210 = _t118*_t141;
  const double _t211 = -_t154;
  const double _t212 = _t204*_t73;
  const double _t213 = 0.2e1*_t156;
  const double _t215 = -_t131 - _t214*_t54;
  const double _t216 = _t145*_t151;
  const double _t217 = (_t67 * _t67 * _t67);
  const double _t218 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t219 = _t74*na;
  const double d3F_dna3 = 0.3e1*_t129 + _t158 + _t159 + 0.3e1*_t90 + na*(0.2e1*_t128*_t170 - _t128*_t89 - _t162 - _t163 - _t166 + _t169*(-0.2e1*_t57 - 0.2e1*_t65) + _t75*(0.3e1*_t114*_t115 + _t120*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t14*_t3*_t34*_t47*_t48*_t49*_t56 + (0.1e1 / 0.18e2)*_hc1[0]*_t100*_t101*_t121*_t26*_t48*_t49*_t80*_t81*_t82 - 0.1e1 / 0.9e1*_t124 - 0.2e1*_t125 - 0.4e1 / 0.9e1*_t61*_t78 - 0.1e1 / 0.18e2*_t61*_t85) + _t126*_t171*_t59 + _t127*(-0.1e1 / 0.12e2*_t102*_t191*_t192*_t193 - _t103*_t165*_t200 + (0.1e1 / 0.12e2)*_t103*_t203 - _t111*_t197*_t203 + (0.2e1 / 0.9e1)*_t112*_t164*_t200 + _t114*_t186*_t60 - _t158*_t201 - _t159*_t201 + _t161*_t196*_t51 + _t162*_t61 + _t163*_t61 + _t166*_t61 - _t18*_t185 + _t182*_t193*_t198 + (0.1e1 / 0.6e1)*_t184*_t191*_t196 - _t195*_t198*_t199) + _t171*_t173 + _t172*_t188*(_t186*_t61 - 0.3e1*_t62) + _t185*_t30 + _t189*_t190));
  const double d3F_dna2_dgaa = 0.2e1*_t130 + 0.2e1*_t143 + na*(_t128*_t156 + _t142*_t170 - _t142*_t89 + _t169*_t204 + _t75*(-_t114*_t135 + _t115*_t208 + _t116*_t138*_t59 - 0.3e1*_t117*_t141*_t187*_t63 + _t120*(_t136*_t77 - 0.2e1*_t137) + _t126*_t139 + _t127*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t134*_t14*_t3*_t34*_t47*_t48*_t49 + (0.1e1 / 0.36e2)*_hc1[0]*_t100*_t101*_t121*_t48*_t49*_t67*_t80*_t81*_t82 - 0.1e1 / 0.18e2*_t112*_t202*_t67 - _t136*_t79 - _t136*_t86 - _t18*_t207) + _t138*_t189 + _t173*_t67 - _t190*_t210 + _t207*_t30 - _t209*_t56*_t67));
  const double d3F_dna_dgaa2 = _t155 + _t157 + na*(_t142*_t213 + _t168*_t212 + _t211*_t89 + _t75*(_t116*_t118*_t147*_t151 - 0.1e1 / 0.192e3*_t119*_t216 + _t127*(_t110*_t192*_t2*_t214*_t45*_t46*_t68 - _t18*_t215) - _t135*_t208 + 0.2e1*_t138*_t139 - 0.4e1*_t138*_t210 + _t146*_t149*_t63 + 0.6e1*_t147*_t151*_t188 - _t147*_t209 - _t152*_t56 + _t215*_t30));
  const double d3F_dgaa3 = _t154*_t213*na + _t167*_t212*_t219 + _t211*_t219*_t88 + _t75*na*(0.6e1*_t101*_t118*_t150*_t217*_t48 + (0.1e1 / 0.64e2)*_t109*_t11*_t118*_t178*_t19*_t20*_t21*_t218*_t26*_t67*params->BB - 0.6e1*_t187*_t199*_t217*_t218 - 0.1e1 / 0.64e2*_t216*_t70);
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = -_t4;
  const double _t6 = POW_1_3(0.6e1);
  const double _t7 = M_CBRTPI;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t6*_t8;
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = _t10/POW_1_3(_t2);
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t14 = 0.2e1*na;
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = _t3*(_t14 - _t15);
  const double _t17 = _t16 <= 0;
  const double _t18 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t19 = _t16 > 0;
  const double _t20 = p->zeta_threshold - 0.1e1;
  const double _t21 = my_piecewise3(_t19, _t4, _t20);
  const double _t22 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t21));
  const double _t23 = -0.2e1*nb;
  const double _t24 = _t3*(-_t15 - _t23);
  const double _t25 = _t24 <= 0;
  const double _t26 = _t24 > 0;
  const double _t27 = my_piecewise3(_t26, _t5, _t20);
  const double _t28 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t27));
  const double _t29 = (0.1e1 / 0.2e1)*my_piecewise3(_t17, _t18, _t22) + (0.1e1 / 0.2e1)*my_piecewise3(_t25, _t18, _t28) + 0.1e1;
  const double _t30 = (_t29 * _t29);
  const double _t31 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t32 = _t31*_t7;
  const double _t33 = _t32/_t30;
  const double _t34 = _t13*_t33;
  const double _t35 = (0.1e1 / 0.48e2)*_t34;
  const double _t36 = (_t12 * _t12);
  const double _t37 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t38 = (_t1 * _t1 * _t1 * _t1);
  const double _t39 = _t37*_t38;
  const double _t41 = M_CBRT2;
  const double _t42 = (0.1e1 / ((0.2e1*_t41 - 0.2e1)));
  const double _t45 = 0.4e1*na;
  const double _t46 = (0.1e1 / (_t2 * _t2));
  const double _t48 = (_t1 * _t1);
  const double _t49 = _t46*_t48 + 0.1e1;
  const double _t50 = (0.9e1 / 0.4e1)*_t41 - 0.9e1 / 0.4e1;
  const double _t57 = (_t29 * _t29 * _t29);
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = (0.1e1 / ((params->gamma)));
  const double _t60 = _t58*_t59;
  const double _t65 = (0.1e1 / (_t29 * _t29 * _t29 * _t29));
  const double _t66 = M_CBRT3;
  const double _t67 = (M_CBRTPI * M_CBRTPI);
  const double _t68 = _t66*_t67*params->BB;
  const double _t69 = _t65*_t68;
  const double _t72 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t73 = (0.1e1 / 0.768e3)*_t72;
  const double _t82 = _t57*params->gamma;
  double _hc0[4];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[4];
  opz_pow_n_4_3(p, _t5, _hc1);
  double _hc2[10];
  DMC(p, _t11, 0, _hc2);
  double _hc3[56];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t11, _hc3);
  double _hc4[56];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t11, _hc4);
  double _hc5[10];
  mbeta(p, 0, 0, _hc5);
  const double _t40 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t43 = _hc2[0]*_t42;
  const double _t44 = _t40*_t43;
  const double _t47 = _t40*_t42;
  const double _t51 = _hc3[0]*_t50;
  const double _t52 = _t49*_t51;
  const double _t53 = _t47*_t52;
  const double _t54 = _t46*_t53;
  const double _t55 = _t45*_t54;
  const double _t56 = _hc4[0] + _t39*_t44 + _t55*nb;
  const double _t61 = xc_expm1(-_t56*_t60);
  const double _t62 = (0.1e1 / (_t61));
  const double _t63 = _hc5[0]*_t59;
  const double _t64 = _t62*_t63;
  const double _t70 = _t64*_t69;
  const double _t71 = _t36*_t70;
  const double _t74 = _t71*_t73;
  const double _t75 = _t12*_t35 + _t74;
  const double _t76 = _t62*_t75;
  const double _t77 = _t63*_t76 + 0.1e1;
  const double _t78 = (0.1e1 / (_t77));
  const double _t79 = _t63*_t78;
  const double _t80 = _t75*_t79;
  const double _t81 = xc_log1p(_t80);
  const double _t83 = _t56 + _t81*_t82;
  const double zk = _t83;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t85 = (_t1 * _t1 * _t1);
  const double _t86 = _t37*_t85;
  const double _t88 = -_t1*_t46;
  const double _t89 = _t3 + _t88;
  const double _t90 = -_t3;
  const double _t91 = _t1*_t46;
  const double _t92 = _t90 + _t91;
  const double _t96 = 0.4e1*nb;
  const double _t99 = _t45*_t46;
  const double _t101 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t102 = 0.2e1*_t101;
  const double _t103 = _t102*_t48;
  const double _t104 = _t14 + _t23;
  const double _t105 = -_t103 + _t104*_t46;
  const double _t110 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t113 = pow(_t2, -0.5e1);
  const double _t114 = _t113*_t38;
  const double _t116 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t122 = 0.8e1*na;
  const double _t126 = na*nb;
  const double _t127 = _t49*_t50;
  const double _t128 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t137 = _t22 + 0.1e1;
  const double _t138 = -_t92;
  const double _t139 = my_piecewise3(_t19, _t138, 0);
  const double _t140 = _t137*_t139;
  const double _t141 = _t21 + 0.1e1;
  const double _t142 = (0.2e1 / 0.3e1)/_t141;
  const double _t143 = my_piecewise3(_t17, 0, _t140*_t142);
  const double _t144 = _t28 + 0.1e1;
  const double _t145 = my_piecewise3(_t26, _t92, 0);
  const double _t146 = _t144*_t145;
  const double _t147 = _t27 + 0.1e1;
  const double _t148 = (0.2e1 / 0.3e1)/_t147;
  const double _t149 = my_piecewise3(_t25, 0, _t146*_t148);
  const double _t150 = _t143 + _t149;
  const double _t151 = -_t150;
  const double _t152 = pow(_t29, -0.5e1);
  const double _t153 = -0.2e1*_t143 - 0.2e1*_t149;
  const double _t155 = (0.3e1 / 0.2e1)*_t143 + (0.3e1 / 0.2e1)*_t149;
  const double _t156 = -_t155;
  const double _t157 = _t59*_t65;
  const double _t165 = _t36*_t73;
  const double _t166 = _t165*_t69;
  const double _t168 = _t128*_t33;
  const double _t169 = (0.7e1 / 0.144e3)*_t168;
  const double _t170 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t191 = _t30*params->gamma;
  const double _t195 = _t3 + _t91;
  const double _t196 = my_piecewise3(_t26, _t195, 0);
  const double _t197 = _t144*_t148;
  const double _t198 = my_piecewise3(_t25, 0, _t196*_t197);
  const double _t199 = -_t195;
  const double _t200 = my_piecewise3(_t19, _t199, 0);
  const double _t201 = _t137*_t142;
  const double _t202 = my_piecewise3(_t17, 0, _t200*_t201);
  const double _t203 = _t198 + _t202;
  const double _t204 = -_t203;
  const double _t205 = -0.2e1*_t198 - 0.2e1*_t202;
  const double _t206 = (0.3e1 / 0.2e1)*_t198 + (0.3e1 / 0.2e1)*_t202;
  const double _t207 = -_t206;
  const double _t209 = -_t104;
  const double _t210 = -_t103 + _t209*_t46;
  const double _t211 = _t88 + _t90;
  const double _t234 = _t99*nb;
  const double _t237 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t242 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t250 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t84 = 0.4e1*_t44;
  const double _t87 = _t84*_t86;
  const double _t93 = _hc0[1]*_t89 + _hc1[1]*_t92;
  const double _t94 = _t39*_t43;
  const double _t95 = _t93*_t94;
  const double _t97 = _t42*_t93;
  const double _t98 = _t52*_t97;
  const double _t100 = _t98*_t99;
  const double _t106 = _t47*_t51;
  const double _t107 = _t105*_t106;
  const double _t108 = _t107*_t99;
  const double _t109 = _t100*nb + _t108*nb + _t54*_t96 + _t95;
  const double _t111 = _hc4[1]*_t110*_t9;
  const double _t112 = (0.1e1 / 0.6e1)*_t111;
  const double _t115 = _t114*_t84;
  const double _t117 = _hc2[4]*_t9;
  const double _t118 = _t116*_t117;
  const double _t119 = _t118*_t38;
  const double _t120 = _t119*_t47;
  const double _t121 = (0.1e1 / 0.6e1)*_t120;
  const double _t123 = _t101*_t53;
  const double _t124 = _t122*_t123;
  const double _t125 = _t124*nb;
  const double _t129 = _hc3[1]*_t9;
  const double _t130 = _t128*_t129;
  const double _t131 = _t127*_t130;
  const double _t132 = _t131*_t47;
  const double _t133 = (0.2e1 / 0.3e1)*_t132;
  const double _t134 = _t126*_t133;
  const double _t135 = -_t112 - _t115 - _t121 - _t125 - _t134;
  const double _t136 = _t109 + _t135 + _t87;
  const double _t154 = _t61 + 0.1e1;
  const double _t158 = _t157*_t56;
  const double _t159 = _t156*_t158;
  const double _t160 = -_t136*_t60 - _t159;
  const double _t161 = _t154*_t160;
  const double _t162 = (0.1e1 / (_t61 * _t61));
  const double _t163 = _t162*_t63;
  const double _t164 = _t161*_t163;
  const double _t167 = _t164*_t166;
  const double _t171 = _t170*_t70;
  const double _t172 = (0.7e1 / 0.1152e4)*_t171;
  const double _t173 = _t172*_t36;
  const double _t174 = _t12*_t169 + _t173;
  const double _t175 = (0.1e1 / 0.768e3)*_hc5[0]*_t152*_t153*_t36*_t59*_t62*_t66*_t67*_t72*params->BB + (0.1e1 / 0.48e2)*_t12*_t13*_t151*_t31*_t58*_t7 - _t167 - _t174;
  const double _t176 = _t175*_t79;
  const double _t177 = (0.1e1 / (_t77 * _t77));
  const double _t178 = _t177*_t63;
  const double _t179 = _t63*_t75;
  const double _t180 = _t162*_t179;
  const double _t181 = _t161*_t180;
  const double _t182 = _t175*_t64;
  const double _t183 = _t181 - _t182;
  const double _t184 = _t183*_t75;
  const double _t185 = _t178*_t184;
  const double _t186 = _t176 + _t185;
  const double _t187 = _t80 + 0.1e1;
  const double _t188 = (0.1e1 / (_t187));
  const double _t189 = _t188*_t82;
  const double _t190 = _t186*_t189;
  const double _t192 = _t191*_t81;
  const double _t193 = _t155*_t192;
  const double _t194 = _t190 + _t193;
  const double _t208 = _t158*_t207;
  const double _t212 = _hc0[1]*_t211 + _hc1[1]*_t195;
  const double _t213 = -_hc2[0]*_t212*_t37*_t38*_t42 - 0.4e1*_hc3[0]*_t210*_t40*_t42*_t46*_t50*na*nb - 0.4e1*_hc3[0]*_t212*_t42*_t46*_t49*_t50*na*nb - 0.4e1*_hc3[0]*_t40*_t42*_t46*_t49*_t50*na + _t112 + _t115 + _t121 + _t125 + _t134 + _t87;
  const double _t214 = -_t213;
  const double _t215 = _t214*_t60;
  const double _t216 = -_t208 - _t215;
  const double _t217 = _t154*_t163;
  const double _t218 = _t216*_t217;
  const double _t219 = _t166*_t218;
  const double _t220 = (0.1e1 / 0.768e3)*_hc5[0]*_t152*_t205*_t36*_t59*_t62*_t66*_t67*_t72*params->BB + (0.1e1 / 0.48e2)*_t12*_t13*_t204*_t31*_t58*_t7 - _t174 - _t219;
  const double _t221 = _t220*_t79;
  const double _t222 = _t154*_t180;
  const double _t223 = _t216*_t222;
  const double _t224 = _t220*_t64;
  const double _t225 = _t223 - _t224;
  const double _t226 = _t178*_t75;
  const double _t227 = _t225*_t226;
  const double _t228 = _t221 + _t227;
  const double _t229 = _t189*_t228;
  const double _t230 = _t192*_t206;
  const double _t231 = _t212*_t94;
  const double _t232 = _t212*_t42;
  const double _t233 = _t232*_t52;
  const double _t235 = _t106*_t210;
  const double _t236 = _t229 + _t230 + _t231 + _t233*_t234 + _t234*_t235 + _t55;
  const double _t238 = _t70*_t73;
  const double _t239 = _t237*_t238 + _t35;
  const double _t240 = _t177*_t239;
  const double _t241 = ((_hc5[0]) * (_hc5[0]));
  const double _t243 = _t241*_t242;
  const double _t244 = _t243*_t76;
  const double _t245 = _t240*_t244;
  const double _t246 = -_hc5[0]*_t239*_t59*_t78 + _t245;
  const double _t247 = -_t246;
  const double _t248 = _t189*_t247;
  const double _t249 = _t2*_t248;
  const double _t251 = _t238*_t250 + (0.1e1 / 0.24e2)*_t34;
  const double _t252 = _t177*_t251;
  const double _t253 = _t244*_t252;
  const double _t254 = -_hc5[0]*_t251*_t59*_t78 + _t253;
  const double _t255 = -_t254;
  const double _t256 = _t189*_t255;
  const double dF_dna = _t2*(_t136 + _t194) + _t83;
  const double dF_dnb = _t2*(_t135 + _t236 - _t87) + _t83;
  const double dF_dgaa = _t249;
  const double dF_dgab = _t2*_t256;
  const double dF_dgbb = _t249;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t258 = 0.8e1*_t86;
  const double _t260 = (_t138 * _t138);
  const double _t261 = 0.2e1*_t46;
  const double _t262 = _t101*_t104 - _t261;
  const double _t263 = _t101*_t209;
  const double _t264 = _t261 + _t263;
  const double _t265 = (_t92 * _t92);
  const double _t268 = _t113*_t85;
  const double _t271 = 0.8e1*nb;
  const double _t272 = _t271*_t46;
  const double _t279 = _t122 - 0.8e1*nb;
  const double _t280 = 0.6e1*_t37;
  const double _t281 = _t280*_t48;
  const double _t282 = _t261 + _t281;
  const double _t283 = -_t101*_t279 + _t282;
  const double _t286 = _t122*_t46;
  const double _t291 = 0.8e1*_t114;
  const double _t296 = 0.16e2*na;
  const double _t307 = _t37*_t48;
  const double _t310 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t311 = (0.1e1 / (_t67));
  const double _t312 = _t310*_t311;
  const double _t314 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t315 = (0.1e1 / 0.36e2)*_t314;
  const double _t317 = (0.2e1 / 0.9e1)*_t13;
  const double _t322 = pow(_t2, -0.6e1);
  const double _t325 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t328 = 0.24e2*nb;
  const double _t335 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t349 = _t32*_t58;
  const double _t350 = _t128*_t349;
  const double _t351 = _t151*_t350;
  const double _t352 = (0.7e1 / 0.72e2)*_t351;
  const double _t353 = (0.1e1 / (_t141 * _t141));
  const double _t354 = (0.2e1 / 0.9e1)*_t353;
  const double _t355 = _t137*(_t139 * _t139);
  const double _t356 = -_t261;
  const double _t357 = _t1*_t102;
  const double _t358 = _t356 + _t357;
  const double _t359 = my_piecewise3(_t19, _t358, 0);
  const double _t360 = my_piecewise3(_t17, 0, _t201*_t359 - _t354*_t355);
  const double _t361 = my_piecewise3(_t26, -_t358, 0);
  const double _t362 = (0.1e1 / (_t147 * _t147));
  const double _t363 = (0.2e1 / 0.9e1)*_t362;
  const double _t364 = _t144*(_t145 * _t145);
  const double _t365 = my_piecewise3(_t25, 0, _t197*_t361 - _t363*_t364);
  const double _t366 = _t360 + _t365;
  const double _t367 = -_t366;
  const double _t368 = _t13*_t349;
  const double _t369 = _t367*_t368;
  const double _t370 = (0.1e1 / 0.48e2)*_t369;
  const double _t371 = (0.1e1 / 0.48e2)*_t12;
  const double _t372 = _t32*_t65;
  const double _t373 = _t13*_t372;
  const double _t374 = _t151*_t373;
  const double _t375 = _t156*_t374;
  const double _t376 = (0.7e1 / 0.576e3)*_t170;
  const double _t381 = -0.2e1*_t360 - 0.2e1*_t365;
  const double _t386 = (0.3e1 / 0.2e1)*_t360 + (0.3e1 / 0.2e1)*_t365;
  const double _t387 = -_t386;
  const double _t389 = _t152*_t59;
  const double _t391 = _t153*_t156;
  const double _t393 = _t156*_t157;
  const double _t399 = (0.1e1 / 0.384e3)*_t72;
  const double _t400 = _t399*_t69;
  const double _t408 = pow(_t29, -0.6e1);
  const double _t409 = -0.5e1 / 0.2e1*_t143 - 0.5e1 / 0.2e1*_t149;
  const double _t410 = _t408*_t409;
  const double _t411 = _t153*_t410;
  const double _t412 = _t36*_t69;
  const double _t415 = _t152*_t68;
  const double _t417 = _t153*_t399;
  const double _t418 = _t36*_t417;
  const double _t420 = _t33*_t335;
  const double _t421 = (0.35e2 / 0.216e3)*_t420;
  const double _t422 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t423 = (0.119e3 / 0.3456e4)*_t422;
  const double _t467 = (0.7e1 / 0.144e3)*_t351;
  const double _t468 = _t204*_t350;
  const double _t469 = (0.7e1 / 0.144e3)*_t468;
  const double _t470 = my_piecewise3(_t19, _t357, 0);
  const double _t471 = _t140*_t354;
  const double _t472 = my_piecewise3(_t17, 0, -_t200*_t471 + _t201*_t470);
  const double _t473 = my_piecewise3(_t26, -_t357, 0);
  const double _t474 = _t146*_t363;
  const double _t475 = my_piecewise3(_t25, 0, -_t196*_t474 + _t197*_t473);
  const double _t476 = _t472 + _t475;
  const double _t477 = -_t476;
  const double _t478 = _t368*_t477;
  const double _t479 = (0.1e1 / 0.48e2)*_t478;
  const double _t480 = _t207*_t374;
  const double _t481 = (0.7e1 / 0.1152e4)*_t170;
  const double _t484 = -0.2e1*_t472 - 0.2e1*_t475;
  const double _t487 = (0.3e1 / 0.2e1)*_t472 + (0.3e1 / 0.2e1)*_t475;
  const double _t488 = -_t487;
  const double _t490 = _t157*_t207;
  const double _t499 = 0.4e1*_t114;
  const double _t501 = 0.4e1*_t86;
  const double _t502 = 0.4e1*_t46;
  const double _t503 = _t46*_t96;
  const double _t505 = _t122*nb;
  const double _t506 = _t101*_t505;
  const double _t512 = _t45 - 0.4e1*nb;
  const double _t513 = -_t101*_t512;
  const double _t514 = _t101*_t512;
  const double _t515 = _t281 + _t356 + _t513 + _t514;
  const double _t518 = (0.2e1 / 0.3e1)*_t126;
  const double _t527 = -0.5e1 / 0.2e1*_t198 - 0.5e1 / 0.2e1*_t202;
  const double _t528 = _t408*_t527;
  const double _t533 = _t165*_t205;
  const double _t554 = _t101*_t296;
  const double _t561 = (_t195 * _t195);
  const double _t562 = _t101*_t104 + _t261;
  const double _t563 = _t263 + _t356;
  const double _t564 = (_t199 * _t199);
  const double _t571 = _t101*_t279 + _t282;
  const double _t574 = _t286*nb;
  const double _t579 = (0.7e1 / 0.72e2)*_t468;
  const double _t580 = _t261 + _t357;
  const double _t581 = my_piecewise3(_t19, _t580, 0);
  const double _t582 = (_t200 * _t200);
  const double _t583 = _t137*_t354;
  const double _t584 = my_piecewise3(_t17, 0, _t201*_t581 - _t582*_t583);
  const double _t585 = (_t196 * _t196);
  const double _t586 = _t144*_t363;
  const double _t587 = my_piecewise3(_t26, -_t580, 0);
  const double _t588 = my_piecewise3(_t25, 0, _t197*_t587 - _t585*_t586);
  const double _t589 = _t584 + _t588;
  const double _t590 = -_t589;
  const double _t591 = _t368*_t590;
  const double _t592 = (0.1e1 / 0.48e2)*_t591;
  const double _t593 = _t207*_t373;
  const double _t594 = _t204*_t593;
  const double _t595 = -0.2e1*_t584 - 0.2e1*_t588;
  const double _t599 = (0.3e1 / 0.2e1)*_t584 + (0.3e1 / 0.2e1)*_t588;
  const double _t600 = -_t599;
  const double _t609 = _t36*_t399;
  const double _t610 = _t205*_t609;
  const double _t636 = _t69*_t73;
  const double _t655 = _t250*_t636;
  const double _t668 = _t237*_t636;
  const double _t693 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t705 = (0.1e1 / 0.192e3)*_t72;
  const double _t715 = (0.1e1 / 0.96e2)*_t72;
  const double _t257 = _t43*_t93;
  const double _t259 = _t257*_t258;
  const double _t266 = _hc0[1]*_t262 + _hc0[2]*_t260 + _hc1[1]*_t264 + _hc1[2]*_t265;
  const double _t267 = _t266*_t94;
  const double _t269 = _t268*_t44;
  const double _t270 = 0.32e2*_t269;
  const double _t273 = (0.4e1 / 0.3e1)*_t47;
  const double _t274 = _t118*_t85;
  const double _t275 = _t273*_t274;
  const double _t276 = _t266*_t42;
  const double _t277 = _t276*_t52;
  const double _t278 = _t277*_t99;
  const double _t284 = _t106*_t283;
  const double _t285 = _t284*_t99;
  const double _t287 = _t51*_t97;
  const double _t288 = _t105*_t287;
  const double _t289 = _t286*_t288;
  const double _t290 = _t107*_t272 + _t267 - _t270 + _t272*_t98 - _t275 + _t278*nb + _t285*nb + _t289*nb;
  const double _t292 = 0.16e2*_t123;
  const double _t293 = _t292*nb;
  const double _t294 = _t119*_t97;
  const double _t295 = _t101*_t98;
  const double _t297 = _t295*_t296;
  const double _t298 = _t101*_t107;
  const double _t299 = _t296*_t298;
  const double _t300 = _t131*_t273;
  const double _t301 = (0.4e1 / 0.3e1)*_t97;
  const double _t302 = _t131*_t301;
  const double _t303 = _t130*_t50;
  const double _t304 = _t105*_t303;
  const double _t305 = _t273*_t304;
  const double _t306 = -_t126*_t302 - _t126*_t305 - _t257*_t291 - _t293 - 0.1e1 / 0.3e1*_t294 - _t297*nb - _t299*nb - _t300*nb;
  const double _t308 = 0.12e2*_t44;
  const double _t309 = _t307*_t308;
  const double _t313 = _hc4[2]*_t312;
  const double _t316 = _hc4[1]*_t9;
  const double _t318 = _hc2[7]*_t312;
  const double _t319 = _t117*_t317 + _t315*_t318;
  const double _t320 = _t39*_t47;
  const double _t321 = _t319*_t320;
  const double _t323 = _t38*_t44;
  const double _t324 = _t322*_t323;
  const double _t326 = _t117*_t38;
  const double _t327 = _t325*_t326;
  const double _t329 = _t37*_t53;
  const double _t330 = _t328*_t329;
  const double _t331 = _t127*_t47;
  const double _t332 = (0.1e1 / 0.9e1)*_t331;
  const double _t333 = _t126*_t332;
  const double _t334 = _hc3[2]*_t312*_t72;
  const double _t336 = _t129*_t335;
  const double _t337 = (0.32e2 / 0.9e1)*_t336;
  const double _t338 = _t126*_t331;
  const double _t339 = _t273*_t327 + _t313*_t315 + _t316*_t317 + _t321 + 0.20e2*_t324 + _t330*na + _t333*_t334 + _t337*_t338;
  const double _t340 = _t309 + _t339;
  const double _t341 = _t259 + _t290 + _t306 + _t340;
  const double _t342 = _t178*_t183;
  const double _t343 = 0.2e1*_t342;
  const double _t344 = (0.1e1 / (_t77 * _t77 * _t77));
  const double _t345 = 0.2e1*_t181;
  const double _t346 = -0.2e1*_t182 + _t345;
  const double _t347 = _t344*_t346;
  const double _t348 = _t184*_t63;
  const double _t377 = _t64*_t68;
  const double _t378 = _t152*_t377;
  const double _t379 = _t153*_t378;
  const double _t380 = _t36*_t379;
  const double _t382 = _t165*_t378;
  const double _t383 = (_t160 * _t160);
  const double _t384 = _t217*_t383;
  const double _t385 = _t166*_t384;
  const double _t388 = _t158*_t387;
  const double _t390 = _t389*_t56;
  const double _t392 = _t390*_t391;
  const double _t394 = _t136*_t393;
  const double _t395 = _t341*_t60;
  const double _t396 = -_t388 - _t392 - 0.2e1*_t394 - _t395;
  const double _t397 = _t217*_t396;
  const double _t398 = _t383*_t63;
  const double _t401 = (_t154 * _t154);
  const double _t402 = (0.1e1 / (_t61 * _t61 * _t61));
  const double _t403 = _t401*_t402;
  const double _t404 = _t36*_t403;
  const double _t405 = _t400*_t404;
  const double _t406 = _t398*_t405;
  const double _t407 = _t165*_t377;
  const double _t413 = _t164*_t412;
  const double _t414 = _t376*_t413;
  const double _t416 = _t164*_t415;
  const double _t419 = _t416*_t418;
  const double _t424 = _t12*_t421 + _t423*_t71;
  const double _t425 = -_t12*_t352 + _t12*_t370 - _t166*_t397 + _t371*_t375 - _t376*_t380 + _t381*_t382 - _t385 + _t406 + _t407*_t411 + _t414 - _t419 + _t424;
  const double _t426 = _t34*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t74;
  const double _t427 = _t383*_t426;
  const double _t428 = _t217*_t427;
  const double _t429 = _t427*_t63;
  const double _t430 = 0.2e1*_t403;
  const double _t431 = _t429*_t430;
  const double _t432 = _t164*_t175;
  const double _t433 = 0.2e1*_t432;
  const double _t434 = _t222*_t396;
  const double _t435 = _t425*_t64;
  const double _t436 = _t428 - _t431 + _t433 + _t434 - _t435;
  const double _t437 = _t175*_t343 + _t226*_t436 + _t347*_t348 + _t425*_t79;
  const double _t438 = _t189*_t437;
  const double _t439 = _t192*_t386;
  const double _t440 = -_t186;
  const double _t441 = (0.1e1 / (_t187 * _t187));
  const double _t442 = _t441*_t82;
  const double _t443 = _t186*_t442;
  const double _t444 = _t440*_t443;
  const double _t445 = _t81*params->gamma;
  const double _t446 = _t29*_t445;
  const double _t447 = _t155*_t446;
  const double _t448 = _t150*_t447;
  const double _t449 = _t188*_t191;
  const double _t450 = _t155*_t449;
  const double _t451 = _t186*_t450;
  const double _t452 = _t438 + _t439 + _t444 + _t448 + 0.2e1*_t451;
  const double _t453 = _t258*_t44;
  const double _t454 = _t286*_t98;
  const double _t455 = _t107*_t286;
  const double _t456 = (0.1e1 / 0.3e1)*_t111;
  const double _t457 = _t291*_t44;
  const double _t458 = (0.1e1 / 0.3e1)*_t120;
  const double _t459 = _t293*na;
  const double _t460 = _t126*_t300;
  const double _t461 = -_t456 - _t457 - _t458 - _t459 - _t460;
  const double _t462 = _t271*_t54 + _t453 + _t454*nb + _t455*nb + _t461 + 0.2e1*_t95;
  const double _t463 = _t178*_t225;
  const double _t464 = 0.2e1*_t223;
  const double _t465 = -0.2e1*_t224 + _t464;
  const double _t466 = _t344*_t465;
  const double _t482 = _t205*_t378;
  const double _t483 = _t36*_t482;
  const double _t485 = _t205*_t390;
  const double _t486 = _t156*_t485;
  const double _t489 = _t158*_t488;
  const double _t491 = _t136*_t490;
  const double _t492 = _t157*_t214;
  const double _t493 = _t156*_t492;
  const double _t494 = _hc0[2]*_t89;
  const double _t495 = _hc1[2]*_t92;
  const double _t496 = _hc0[1]*_t357 - _hc1[1]*_t357 + _t195*_t495 + _t211*_t494;
  const double _t497 = _t496*_t94;
  const double _t498 = -_t309;
  const double _t500 = _t212*_t43;
  const double _t504 = _t119*_t232;
  const double _t507 = _t42*_t496;
  const double _t508 = _t507*_t52;
  const double _t509 = _t210*_t287;
  const double _t510 = _t232*_t51;
  const double _t511 = _t105*_t510;
  const double _t516 = _t106*_t515;
  const double _t517 = _t131*_t97;
  const double _t519 = _t131*_t232;
  const double _t520 = _t210*_t303;
  const double _t521 = _t47*_t520;
  const double _t522 = _t304*_t47;
  const double _t523 = _t100 + _t108 - _t123*_t271 - _t124 - _t133*na - _t133*nb + _t233*_t503 - _t233*_t506 + _t234*_t508 + _t234*_t509 + _t234*_t511 + _t234*_t516 + _t235*_t503 - _t235*_t506 - _t257*_t499 - _t257*_t501 - 0.1e1 / 0.6e1*_t294 - _t295*_t505 - _t298*_t505 + _t339 + _t497 + _t498 - _t499*_t500 + _t500*_t501 + _t502*_t53 - 0.1e1 / 0.6e1*_t504 - _t517*_t518 - _t518*_t519 - _t518*_t521 - _t518*_t522;
  const double _t524 = _t523*_t60;
  const double _t525 = -_t486 - _t489 - _t491 - _t493 - _t524;
  const double _t526 = _t217*_t525;
  const double _t529 = _t407*_t528;
  const double _t530 = _t218*_t412;
  const double _t531 = _t218*_t415;
  const double _t532 = _t165*_t531;
  const double _t534 = _t160*_t216;
  const double _t535 = _t534*_t63;
  const double _t536 = -_t12*_t467 - _t12*_t469 + _t12*_t479 + _t153*_t529 - _t153*_t532 - _t166*_t526 - _t167*_t216 + _t371*_t480 - _t380*_t481 + _t382*_t484 + _t405*_t535 + _t413*_t481 - _t416*_t533 + _t424 - _t481*_t483 + _t481*_t530;
  const double _t537 = _t179*_t430;
  const double _t538 = _t534*_t537;
  const double _t539 = _t175*_t218;
  const double _t540 = _t164*_t220;
  const double _t541 = _t222*_t525;
  const double _t542 = _t536*_t64;
  const double _t543 = _t181*_t216 - _t538 + _t539 + _t540 + _t541 - _t542;
  const double _t544 = _t175*_t463 + _t220*_t342 + _t226*_t543 + _t348*_t466 + _t536*_t79;
  const double _t545 = _t189*_t544;
  const double _t546 = _t192*_t487;
  const double _t547 = _t228*_t450;
  const double _t548 = _t206*_t449;
  const double _t549 = _t186*_t548;
  const double _t550 = -_t228;
  const double _t551 = _t443*_t550;
  const double _t552 = _t203*_t447;
  const double _t553 = _t258*_t500;
  const double _t555 = _t233*_t554;
  const double _t556 = _t235*_t554;
  const double _t557 = (0.4e1 / 0.3e1)*_t232;
  const double _t558 = _t131*_t557;
  const double _t559 = _t273*_t520;
  const double _t560 = -_t126*_t558 - _t126*_t559 - _t291*_t500 - _t292*na - _t300*na - 0.1e1 / 0.3e1*_t504 - _t555*nb - _t556*nb;
  const double _t565 = _hc0[1]*_t562 + _hc0[2]*_t564 + _hc1[1]*_t563 + _hc1[2]*_t561;
  const double _t566 = _t565*_t94;
  const double _t567 = _t233*_t286;
  const double _t568 = _t235*_t286;
  const double _t569 = _t42*_t565;
  const double _t570 = _t52*_t569;
  const double _t572 = _t106*_t571;
  const double _t573 = _t210*_t510;
  const double _t575 = _t234*_t570 + _t234*_t572 + _t270 + _t275 + _t566 + _t567 + _t568 + _t573*_t574;
  const double _t576 = _t340 - _t553 + _t560 + _t575;
  const double _t577 = 0.2e1*_t463;
  const double _t578 = _t179*_t466;
  const double _t596 = (_t216 * _t216);
  const double _t597 = _t217*_t596;
  const double _t598 = _t166*_t597;
  const double _t601 = _t158*_t600;
  const double _t602 = _t207*_t485;
  const double _t603 = 0.2e1*_t492;
  const double _t604 = _t576*_t60;
  const double _t605 = -_t207*_t603 - _t601 - _t602 - _t604;
  const double _t606 = _t217*_t605;
  const double _t607 = _t596*_t63;
  const double _t608 = _t405*_t607;
  const double _t611 = -_t12*_t579 + _t12*_t592 - _t166*_t606 + _t205*_t529 + _t371*_t594 - _t376*_t483 + _t376*_t530 + _t382*_t595 + _t424 - _t531*_t610 - _t598 + _t608;
  const double _t612 = _t217*_t426;
  const double _t613 = _t596*_t612;
  const double _t614 = _t426*_t63;
  const double _t615 = _t430*_t614;
  const double _t616 = _t596*_t615;
  const double _t617 = 0.2e1*_t218;
  const double _t618 = _t222*_t605;
  const double _t619 = _t611*_t64;
  const double _t620 = _t220*_t617 + _t613 - _t616 + _t618 - _t619;
  const double _t621 = _t220*_t577 + _t225*_t578 + _t226*_t620 + _t611*_t79;
  const double _t622 = _t189*_t621;
  const double _t623 = _t192*_t599;
  const double _t624 = _t228*_t442;
  const double _t625 = _t550*_t624;
  const double _t626 = _t203*_t446;
  const double _t627 = _t206*_t626;
  const double _t628 = 0.2e1*_t548;
  const double _t629 = _t228*_t628 + _t622 + _t623 + _t625 + _t627;
  const double _t630 = 0.2e1*_t231;
  const double _t631 = _t122*_t54;
  const double _t632 = _t567*nb;
  const double _t633 = _t568*nb;
  const double _t634 = _t247*_t450;
  const double _t635 = _t246*_t443;
  const double _t637 = _t164*_t237;
  const double _t638 = _t636*_t637;
  const double _t639 = _t169 + _t172*_t237;
  const double _t640 = (0.1e1 / 0.768e3)*_hc5[0]*_t152*_t153*_t237*_t59*_t62*_t66*_t67*_t72*params->BB + (0.1e1 / 0.48e2)*_t13*_t151*_t31*_t58*_t7 - _t638 - _t639;
  const double _t641 = _t243*_t62;
  const double _t642 = _t175*_t641;
  const double _t643 = _t164*_t239;
  const double _t644 = _t64*_t640;
  const double _t645 = _t643 - _t644;
  const double _t646 = 0.2e1*_t244;
  const double _t647 = _t183*_t344;
  const double _t648 = _t239*_t647;
  const double _t649 = _t226*_t645 + _t239*_t342 - _t240*_t642 + _t640*_t79 - _t646*_t648;
  const double _t650 = _t189*_t649;
  const double _t651 = _t634 + _t635 + _t650;
  const double _t652 = _t2*_t651 + _t248;
  const double _t653 = _t255*_t450;
  const double _t654 = _t254*_t443;
  const double _t656 = _t164*_t655;
  const double _t657 = (0.7e1 / 0.72e2)*_t168 + _t172*_t250;
  const double _t658 = (0.1e1 / 0.768e3)*_hc5[0]*_t152*_t153*_t250*_t59*_t62*_t66*_t67*_t72*params->BB + (0.1e1 / 0.24e2)*_t13*_t151*_t31*_t58*_t7 - _t656 - _t657;
  const double _t659 = _t164*_t251;
  const double _t660 = _t64*_t658;
  const double _t661 = _t659 - _t660;
  const double _t662 = _t251*_t646;
  const double _t663 = _t226*_t661 + _t251*_t342 - _t252*_t642 - _t647*_t662 + _t658*_t79;
  const double _t664 = _t189*_t663;
  const double _t665 = _t653 + _t654 + _t664;
  const double _t666 = _t247*_t548;
  const double _t667 = _t246*_t624;
  const double _t669 = (0.1e1 / 0.768e3)*_hc5[0]*_t152*_t205*_t237*_t59*_t62*_t66*_t67*_t72*params->BB + (0.1e1 / 0.48e2)*_t13*_t204*_t31*_t58*_t7 - _t218*_t668 - _t639;
  const double _t670 = _t220*_t641;
  const double _t671 = _t218*_t239;
  const double _t672 = _t64*_t669;
  const double _t673 = _t671 - _t672;
  const double _t674 = _t225*_t344;
  const double _t675 = _t239*_t674;
  const double _t676 = _t226*_t673 + _t239*_t463 - _t240*_t670 - _t646*_t675 + _t669*_t79;
  const double _t677 = _t189*_t676;
  const double _t678 = _t666 + _t667 + _t677;
  const double _t679 = _t2*_t678 + _t248;
  const double _t680 = _t255*_t548;
  const double _t681 = _t254*_t624;
  const double _t682 = (0.1e1 / 0.768e3)*_hc5[0]*_t152*_t205*_t250*_t59*_t62*_t66*_t67*_t72*params->BB + (0.1e1 / 0.24e2)*_t13*_t204*_t31*_t58*_t7 - _t218*_t655 - _t657;
  const double _t683 = _t218*_t251;
  const double _t684 = _t64*_t682;
  const double _t685 = _t683 - _t684;
  const double _t686 = _t226*_t685 + _t251*_t463 - _t252*_t670 - _t662*_t674 + _t682*_t79;
  const double _t687 = _t189*_t686;
  const double _t688 = _t680 + _t681 + _t687;
  const double _t689 = (_t239 * _t239);
  const double _t690 = 0.2e1*_t689;
  const double _t691 = _t177*_t641;
  const double _t692 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t694 = _t162*_t692*_t693;
  const double _t695 = _t177*_t694;
  const double _t696 = _t695*_t75;
  const double _t697 = -0.2e1*_t162*_t344*_t689*_t692*_t693*_t75 - 0.1e1 / 0.384e3*_t241*_t242*_t62*_t65*_t66*_t67*_t72*_t78*params->BB + _t400*_t696 + _t690*_t691;
  const double _t698 = -_t697;
  const double _t699 = _t189*_t698;
  const double _t700 = _t246*_t442;
  const double _t701 = _t247*_t700;
  const double _t702 = _t2*_t699 + _t2*_t701;
  const double _t703 = _t254*_t442;
  const double _t704 = _t247*_t703;
  const double _t706 = _t69*_t696;
  const double _t707 = _t240*_t641;
  const double _t708 = 0.2e1*_t707;
  const double _t709 = -0.2e1*_t162*_t239*_t251*_t344*_t692*_t693*_t75 - 0.1e1 / 0.192e3*_t241*_t242*_t62*_t65*_t66*_t67*_t72*_t78*params->BB + _t251*_t708 + _t705*_t706;
  const double _t710 = -_t709;
  const double _t711 = _t189*_t710;
  const double _t712 = _t2*_t711;
  const double _t713 = (_t251 * _t251);
  const double _t714 = 0.2e1*_t713;
  const double _t716 = -0.2e1*_t162*_t344*_t692*_t693*_t713*_t75 - 0.1e1 / 0.96e2*_t241*_t242*_t62*_t65*_t66*_t67*_t72*_t78*params->BB + _t691*_t714 + _t706*_t715;
  const double _t717 = -_t716;
  const double _t718 = _t189*_t717;
  const double _t719 = _t255*_t703;
  const double _t720 = _t255*_t700;
  const double d2F_dna2 = 0.2e1*_t190 + 0.2e1*_t193 + _t2*(_t341 + _t452) + _t462;
  const double d2F_dna_dnb = _t109 + _t194 + _t2*(_t523 + _t545 + _t546 + _t547 + _t549 + _t551 + _t552) + _t236 + _t461;
  const double d2F_dnb2 = _t2*(_t576 + _t629) + 0.2e1*_t229 + 0.2e1*_t230 - _t453 + _t461 + _t630 + _t631 + _t632 + _t633;
  const double d2F_dna_dgaa = _t652;
  const double d2F_dna_dgab = _t2*_t665 + _t256;
  const double d2F_dna_dgbb = _t652;
  const double d2F_dnb_dgaa = _t679;
  const double d2F_dnb_dgab = _t2*_t688 + _t256;
  const double d2F_dnb_dgbb = _t679;
  const double d2F_dgaa2 = _t702;
  const double d2F_dgaa_dgab = _t2*_t704 + _t712;
  const double d2F_dgaa_dgbb = _t702;
  const double d2F_dgab2 = _t2*_t718 + _t2*_t719;
  const double d2F_dgab_dgbb = _t2*_t720 + _t712;
  const double d2F_dgbb2 = _t702;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t733 = _t12*_t350;
  const double _t734 = _t367*_t733;
  const double _t735 = (0.8e1 / 0.27e2)/(_t141 * _t141 * _t141);
  const double _t736 = _t137*_t735;
  const double _t737 = 0.6e1*_t101;
  const double _t738 = -_t737;
  const double _t739 = _t1*_t280;
  const double _t740 = _t738 + _t739;
  const double _t741 = _t140*_t353;
  const double _t742 = my_piecewise3(_t17, 0, (_t139 * _t139 * _t139)*_t736 + _t201*my_piecewise3(_t19, -_t740, 0) - 0.2e1 / 0.3e1*_t359*_t741);
  const double _t743 = (0.8e1 / 0.27e2)/(_t147 * _t147 * _t147);
  const double _t744 = _t144*_t743;
  const double _t745 = _t146*_t362;
  const double _t746 = my_piecewise3(_t25, 0, (_t145 * _t145 * _t145)*_t744 + _t197*my_piecewise3(_t26, _t740, 0) - 0.2e1 / 0.3e1*_t361*_t745);
  const double _t747 = _t368*_t371;
  const double _t748 = _t12*_t151;
  const double _t749 = _t335*_t349;
  const double _t750 = _t748*_t749;
  const double _t751 = _t128*_t372;
  const double _t752 = _t748*_t751;
  const double _t753 = _t156*_t752;
  const double _t754 = _t156*_t373;
  const double _t755 = (0.1e1 / 0.24e2)*_t12;
  const double _t756 = _t371*_t374;
  const double _t757 = _t13*_t152*_t32;
  const double _t758 = _t151*_t371*_t757;
  const double _t761 = (0.7e1 / 0.384e3)*_t170;
  const double _t764 = (0.7e1 / 0.192e3)*_t170;
  const double _t772 = _t69*_t72;
  const double _t777 = (0.3e1 / 0.2e1)*_t742 + (0.3e1 / 0.2e1)*_t746;
  const double _t781 = _t389*_t391;
  const double _t782 = 0.6e1*na - 0.6e1*nb;
  const double _t783 = -_t37*_t782;
  const double _t784 = -_t37*_t782;
  const double _t787 = 0.12e2*_t114;
  const double _t791 = 0.12e2*_t86;
  const double _t793 = 0.36e2*_t307;
  const double _t794 = _t322*_t38;
  const double _t796 = 0.48e2*nb;
  const double _t800 = 0.12e2*_t46*nb;
  const double _t801 = _t328*_t46;
  const double _t806 = _t101*na;
  const double _t807 = _t796*_t806;
  const double _t808 = _t328*_t806;
  const double _t810 = 0.36e2*na - 0.36e2*nb;
  const double _t811 = _t113*_t48;
  const double _t812 = 0.24e2*_t811;
  const double _t813 = 0.12e2*_t101 + _t812;
  const double _t815 = 0.12e2*na;
  const double _t816 = _t46*_t815;
  const double _t817 = _t816*nb;
  const double _t820 = 0.72e2*_t126;
  const double _t825 = _t45*nb;
  const double _t826 = _t14*nb;
  const double _t848 = (0.1e1 / (M_PI));
  const double _t850 = (0.14e2 / 0.27e2)*_t128;
  const double _t852 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t869 = _t412*_t761;
  const double _t871 = _t153*_t36;
  const double _t872 = (0.1e1 / 0.256e3)*_t72;
  const double _t873 = _t871*_t872;
  const double _t877 = _t153*_t415;
  const double _t879 = (0.1e1 / 0.128e3)*_t72;
  const double _t884 = pow(_t29, -0.7e1);
  const double _t887 = _t36*_t872;
  const double _t889 = (0.455e3 / 0.648e3)*_t116*_t12*_t33;
  const double _t926 = (0.7e1 / 0.72e2)*_t477*_t733;
  const double _t927 = -_t102 + _t739;
  const double _t928 = (0.4e1 / 0.9e1)*_t470;
  const double _t929 = my_piecewise3(_t17, 0, _t200*_t355*_t735 - _t200*_t359*_t583 + _t201*my_piecewise3(_t19, -_t927, 0) - _t741*_t928);
  const double _t930 = (0.4e1 / 0.9e1)*_t473;
  const double _t931 = my_piecewise3(_t25, 0, -_t196*_t361*_t586 + _t196*_t364*_t743 + _t197*my_piecewise3(_t26, _t927, 0) - _t745*_t930);
  const double _t932 = _t12*_t204;
  const double _t933 = _t749*_t932;
  const double _t934 = (0.7e1 / 0.72e2)*_t207*_t752;
  const double _t935 = _t156*_t205;
  const double _t938 = _t153*_t376;
  const double _t940 = _t205*_t389;
  const double _t942 = 0.2e1*_t156;
  const double _t943 = 0.2e1*_t488;
  const double _t944 = (0.3e1 / 0.2e1)*_t929 + (0.3e1 / 0.2e1)*_t931;
  const double _t946 = 0.4e1*_t101;
  const double _t947 = _t1*_t946;
  const double _t955 = 0.8e1*_t46;
  const double _t957 = 0.16e2*nb;
  const double _t958 = 0.24e2*na;
  const double _t961 = _t554*nb;
  const double _t962 = -_t328 + _t958;
  const double _t963 = _t815 - 0.12e2*nb;
  const double _t964 = -_t812 + _t946;
  const double _t965 = _t515*_t574;
  const double _t968 = _t328*na;
  const double _t971 = _t796*na;
  const double _t990 = _t101*_t957;
  const double _t1010 = _t412*_t481;
  const double _t1014 = _t484*_t609;
  const double _t1016 = _t205*_t415;
  const double _t1021 = -0.3e1*_t198 - 0.3e1*_t202;
  const double _t1023 = _t418*_t528;
  const double _t1033 = (0.1e1 / 0.2e1)*_t198 + (0.1e1 / 0.2e1)*_t202;
  const double _t1044 = 0.16e2*_t114;
  const double _t1046 = 0.32e2*_t126;
  const double _t1048 = (0.8e1 / 0.3e1)*_t126;
  const double _t1060 = _t590*_t733;
  const double _t1061 = _t207*_t751*_t932;
  const double _t1064 = -0.5e1 / 0.2e1*_t584 - 0.5e1 / 0.2e1*_t588;
  const double _t1065 = _t102 + _t739;
  const double _t1066 = _t137*_t200*_t353;
  const double _t1067 = my_piecewise3(_t17, 0, -_t1066*_t928 + _t140*_t582*_t735 + _t201*my_piecewise3(_t19, -_t1065, 0) - _t471*_t581);
  const double _t1068 = _t144*_t196*_t362;
  const double _t1069 = my_piecewise3(_t25, 0, -_t1068*_t930 + _t146*_t585*_t743 + _t197*my_piecewise3(_t26, _t1065, 0) - _t474*_t587);
  const double _t1072 = _t165*_t877;
  const double _t1077 = (0.3e1 / 0.2e1)*_t1067 + (0.3e1 / 0.2e1)*_t1069;
  const double _t1083 = -_t37*_t962 + _t37*_t963 + _t964;
  const double _t1100 = _t1033*_t203;
  const double _t1108 = 0.48e2*na;
  const double _t1114 = _t101*_t1046;
  const double _t1121 = _t737 + _t739;
  const double _t1122 = my_piecewise3(_t17, 0, -0.2e1 / 0.3e1*_t1066*_t581 + (_t200 * _t200 * _t200)*_t736 + _t201*my_piecewise3(_t19, -_t1121, 0));
  const double _t1123 = my_piecewise3(_t25, 0, -0.2e1 / 0.3e1*_t1068*_t587 + (_t196 * _t196 * _t196)*_t744 + _t197*my_piecewise3(_t26, _t1121, 0));
  const double _t1124 = _t204*_t371;
  const double _t1125 = _t205*_t207;
  const double _t1128 = (0.3e1 / 0.2e1)*_t1122 + (0.3e1 / 0.2e1)*_t1123;
  const double _t1133 = _t101*_t1108;
  const double _t1136 = -_t37*_t810 - _t813;
  const double _t1146 = _t1016*_t887;
  const double _t1154 = _t46*_t958;
  const double _t1163 = -_t352;
  const double _t1171 = _t376*_t69;
  const double _t1181 = _t1171*_t250;
  const double _t1189 = _t237*_t481;
  const double _t1192 = _t153*_t237;
  const double _t1193 = _t1189*_t69;
  const double _t1205 = -_t579;
  const double _t1206 = _t250*_t481;
  const double _t1208 = _t1206*_t69;
  const double _t1219 = _t205*_t237;
  const double _t1243 = _t69*_t705;
  const double _t1255 = _t69*_t715;
  const double _t1268 = (0.1e1 / 0.48e2)*_t772;
  const double _t721 = 0.3e1*_t175;
  const double _t722 = _t183*_t63;
  const double _t723 = _t347*_t722;
  const double _t724 = (0.1e1 / (_t77 * _t77 * _t77 * _t77));
  const double _t725 = _t348*_t724;
  const double _t726 = _t346*_t725;
  const double _t727 = 0.3e1*_t425;
  const double _t728 = _t178*_t436;
  const double _t729 = 0.4e1*_t403;
  const double _t730 = _t344*_t348;
  const double _t731 = _t179*_t347;
  const double _t732 = 0.2e1*_t436;
  const double _t759 = _t36*_t378;
  const double _t760 = _t381*_t759;
  const double _t762 = _t380*_t422;
  const double _t763 = _t413*_t422;
  const double _t765 = _t404*_t69;
  const double _t766 = _t398*_t765;
  const double _t767 = _t36*_t377;
  const double _t768 = _t411*_t767;
  const double _t769 = (_t160 * _t160 * _t160);
  const double _t770 = _t63*_t769;
  const double _t771 = (_t154 * _t154 * _t154)/(_t61 * _t61 * _t61 * _t61);
  const double _t773 = (0.1e1 / 0.128e3)*_t36*_t771*_t772;
  const double _t774 = _t166*_t217;
  const double _t775 = _t156*_t390;
  const double _t776 = _t153*_t390;
  const double _t778 = _t56*_t59;
  const double _t779 = _t391*_t778;
  const double _t780 = _t136*_t157;
  const double _t785 = _hc0[1]*(_t737 + _t783) + _hc0[3]*(_t138 * _t138 * _t138) + _hc1[1]*(-_t737 - _t784) + _hc1[3]*(_t92 * _t92 * _t92) + _t262*_t494 + _t264*_t495 + _t494*(_t101*_t512 - _t502) + _t495*(_t502 + _t513);
  const double _t786 = _t257*_t268;
  const double _t788 = _t266*_t43;
  const double _t789 = _t319*_t39;
  const double _t790 = _t789*_t97;
  const double _t792 = _t308*_t37;
  const double _t795 = _t257*_t794;
  const double _t797 = _t295*_t796;
  const double _t798 = _t298*_t796;
  const double _t799 = 0.4e1*_t97;
  const double _t802 = _t288*_t801;
  const double _t803 = 0.72e2*_t329;
  const double _t804 = _t803*nb;
  const double _t805 = _hc2[4]*_t10*_t116*_t38;
  const double _t809 = _t234*_t42*_t52;
  const double _t814 = _t106*_t234;
  const double _t818 = _t276*_t51;
  const double _t819 = _t37*_t98;
  const double _t821 = _t107*_t37;
  const double _t822 = _t331*nb;
  const double _t823 = (0.1e1 / 0.3e1)*_t334;
  const double _t824 = _t336*_t822;
  const double _t827 = _t131*_t276;
  const double _t828 = _t303*_t47;
  const double _t829 = _t283*_t828;
  const double _t830 = _t126*_t823;
  const double _t831 = _t127*_t97;
  const double _t832 = _t47*_t50;
  const double _t833 = _t105*_t832;
  const double _t834 = (0.32e2 / 0.3e1)*_t336;
  const double _t835 = _t126*_t831;
  const double _t836 = _t126*_t833;
  const double _t837 = _t319*_t47;
  const double _t838 = _t791*_t837;
  const double _t839 = _t322*_t44*_t85;
  const double _t840 = 0.240e3*_t839;
  const double _t841 = _t117*_t325*_t47*_t85;
  const double _t842 = 0.16e2*_t841;
  const double _t843 = _t838 + _t840 + _t842;
  const double _t844 = _t44*_t811;
  const double _t845 = 0.144e3*_t844;
  const double _t846 = _t118*_t47*_t48;
  const double _t847 = 0.6e1*_t846;
  const double _t849 = (0.1e1 / 0.36e2)*_hc4[3]*_t37*_t848;
  const double _t851 = _t316*_t850;
  const double _t853 = (0.1e1 / 0.9e1)*_t313*_t852;
  const double _t854 = _t110*_t6*_t8*(-0.1e1 / 0.27e2*_hc2[7]*_t13*_t9 - 0.1e1 / 0.216e3*_hc2[9]*_t312*_t314) - _t117*_t850 - 0.2e1 / 0.27e2*_t318*_t852;
  const double _t855 = 0.120e3*_t323/pow(_t2, 0.7e1);
  const double _t856 = _t787*_t837;
  const double _t857 = 0.10e2*_t326*_t47/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t858 = 0.96e2*_t113*_t126*_t53;
  const double _t859 = _hc3[3]*_t322*_t333*_t848;
  const double _t860 = (0.524e3 / 0.27e2)*_t116*_t129*_t338;
  const double _t861 = (0.10e2 / 0.9e1)*_hc3[2]*_t170*_t312*_t338;
  const double _t862 = _t320*_t854 - _t849 - _t851 - _t853 - _t855 - _t856 - _t857 - _t858 - _t859 - _t860 - _t861;
  const double _t863 = -_t845 - _t847 + _t862;
  const double _t864 = _t104*_t792 + _t105*_t817*_t818 + _t257*_t793 - _t274*_t799 - _t276*_t805 + _t277*_t800 - _t277*_t808 + _t283*_t287*_t817 + _t284*_t800 - _t284*_t808 - _t288*_t807 - _t304*_t825*_t97 + _t327*_t799 - _t517*_t96 - _t522*_t96 + _t785*_t809 + _t785*_t94 - 0.96e2*_t786 - _t787*_t788 + _t788*_t791 + 0.3e1*_t790 + 0.60e2*_t795 - _t797 - _t798 + _t802 + _t804 + _t814*(_t37*_t810 - _t813) + _t819*_t820 + _t820*_t821 + _t822*_t823 + (0.32e2 / 0.3e1)*_t824 - _t826*_t827 - _t826*_t829 + _t830*_t831 + _t830*_t833 + _t834*_t835 + _t834*_t836 + _t843 + _t863;
  const double _t865 = -0.3e1*_t136*_t781 + _t158*_t777 - 0.3e1*_t341*_t393 - _t381*_t775 - 0.2e1*_t387*_t776 - 0.3e1*_t387*_t780 - _t410*_t779 - _t60*_t864;
  const double _t866 = _t399*_t767;
  const double _t867 = _t407*_t408;
  const double _t868 = _t153*_t867;
  const double _t870 = _t384*_t415;
  const double _t874 = _t397*_t415;
  const double _t875 = _t36*_t416;
  const double _t876 = -0.2e1*_t388 - 0.2e1*_t392 - 0.4e1*_t394 - 0.2e1*_t395;
  const double _t878 = _t398*_t404;
  const double _t880 = -0.2e1*_t159 - _t462*_t58*_t59;
  const double _t881 = _t396*_t63;
  const double _t882 = _t160*_t405;
  const double _t883 = _t63*_t882;
  const double _t885 = _t407*_t884;
  const double _t886 = _t153*_t409*_t885;
  const double _t888 = _t164*_t68;
  const double _t890 = (0.595e3 / 0.2592e4)*_t71/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t891 = -_t889 - _t890;
  const double _t892 = -_t167*_t396 - _t167*_t876 + _t367*_t754*_t755 + _t381*_t410*_t866 - _t381*_t872*_t875 + _t382*(-0.2e1*_t742 - 0.2e1*_t746) + _t384*_t869 + _t387*_t756 + _t391*_t758 + _t397*_t869 + _t405*_t770 + _t406*_t880 - _t411*_t887*_t888 + _t416*_t764*_t871 - 0.7e1 / 0.48e2*_t734 + _t747*(-_t742 - _t746) + (0.35e2 / 0.72e2)*_t750 - 0.7e1 / 0.48e2*_t753 - _t760*_t761 - _t761*_t768 + (0.119e3 / 0.1152e4)*_t762 - 0.119e3 / 0.1152e4*_t763 - _t764*_t766 - _t769*_t774 - _t770*_t773 - _t774*_t865 + _t868*(-0.5e1 / 0.2e1*_t360 - 0.5e1 / 0.2e1*_t365) - _t870*_t873 - _t873*_t874 + _t876*_t883 + _t877*_t878*_t879 + _t881*_t882 + _t886*(-0.3e1*_t143 - 0.3e1*_t149) + _t891;
  const double _t893 = 0.6e1*_t771;
  const double _t894 = _t614*_t893;
  const double _t895 = -_t136*_t58*_t59 - _t159;
  const double _t896 = _t168*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t173;
  const double _t897 = (0.1e1 / 0.48e2)*_t12*_t151*_t368 + _t165*_t379 - _t774*_t895 + _t896;
  const double _t898 = 0.6e1*_t403;
  const double _t899 = _t160*_t537;
  const double _t900 = _t155*_t445;
  const double _t901 = _t150*_t900;
  const double _t902 = _t440*_t442;
  const double _t903 = _t150*_t446;
  const double _t904 = _t386*_t449;
  const double _t905 = 0.3e1*_t186;
  const double _t906 = _t186*_t440;
  const double _t907 = _t82/(_t187 * _t187 * _t187);
  const double _t908 = _t906*_t907;
  const double _t909 = _t188*_t29*params->gamma;
  const double _t910 = _t150*_t909;
  const double _t911 = _t155*_t910;
  const double _t912 = _t191*_t441;
  const double _t913 = _t155*_t912;
  const double _t914 = 0.96e2*_t269;
  const double _t915 = 0.24e2*_t257;
  const double _t916 = 0.4e1*_t47;
  const double _t917 = _t274*_t916;
  const double _t918 = (0.2e1 / 0.3e1)*_t13*_t316 + (0.1e1 / 0.12e2)*_t313*_t314 + 0.3e1*_t321 + 0.60e2*_t324 + _t327*_t916 + _t338*_t823 + _t338*_t834 + _t804*na;
  const double _t919 = _t44*_t793 + _t918;
  const double _t920 = _t175*_t466;
  const double _t921 = 0.3e1*_t223 - 0.3e1*_t224;
  const double _t922 = _t175*_t178;
  const double _t923 = 0.2e1*_t543;
  const double _t924 = _t534*_t729;
  const double _t925 = 0.2e1*_t540;
  const double _t936 = _t376*_t484*_t759;
  const double _t937 = _t528*_t767;
  const double _t939 = _t937*_t938;
  const double _t941 = _t136*_t940;
  const double _t945 = 0.2e1*_t523;
  const double _t948 = _hc1[2]*_t195;
  const double _t949 = _hc0[2]*_t211;
  const double _t950 = _hc0[1]*(_t102 + _t783) + _hc0[3]*_t211*_t260 + _hc1[1]*(-_t102 - _t784) + _hc1[3]*_t195*_t265 + _t262*_t949 + _t264*_t948 + _t494*_t947 - _t495*_t947;
  const double _t951 = _t232*_t789;
  const double _t952 = _t268*_t500;
  const double _t953 = _t307*_t500;
  const double _t954 = _t500*_t794;
  const double _t956 = _t106*_t955;
  const double _t959 = (0.1e1 / 0.6e1)*_t119;
  const double _t960 = _t327*_t97;
  const double _t966 = _t105*_t51;
  const double _t967 = _t507*_t574;
  const double _t969 = _t233*_t37;
  const double _t970 = _t235*_t37;
  const double _t972 = _t332*_t334;
  const double _t973 = (0.2e1 / 0.9e1)*_t334;
  const double _t974 = _t331*na;
  const double _t975 = _t126*_t301;
  const double _t976 = _t127*_t232;
  const double _t977 = (0.1e1 / 0.9e1)*_t334;
  const double _t978 = _t126*_t977;
  const double _t979 = _t210*_t832;
  const double _t980 = _t126*_t337;
  const double _t981 = (0.64e2 / 0.9e1)*_t336;
  const double _t982 = _t209*_t792;
  const double _t983 = _t501*_t837;
  const double _t984 = _t43*_t496;
  const double _t985 = _t258*_t984;
  const double _t986 = 0.80e2*_t839;
  const double _t987 = (0.16e2 / 0.3e1)*_t841;
  const double _t988 = _t982 + _t983 + _t985 + _t986 + _t987;
  const double _t989 = _t291*_t984;
  const double _t991 = _t233*_t990;
  const double _t992 = _t235*_t990;
  const double _t993 = (0.1e1 / 0.3e1)*_t119*_t507;
  const double _t994 = _t508*_t961;
  const double _t995 = _t509*_t961;
  const double _t996 = _t511*_t961;
  const double _t997 = _t516*_t961;
  const double _t998 = _t302*na;
  const double _t999 = _t305*na;
  const double _t1000 = _t558*nb;
  const double _t1001 = _t559*nb;
  const double _t1002 = (0.4e1 / 0.3e1)*_t126*_t131*_t507;
  const double _t1003 = _t520*_t975;
  const double _t1004 = _t126*_t557;
  const double _t1005 = _t1004*_t304;
  const double _t1006 = _t126*_t273*_t303*_t515;
  const double _t1007 = -_t1000 - _t1001 - _t1002 - _t1003 - _t1005 - _t1006 - _t292 - _t297 - _t299 - _t300 + 0.48e2*_t844 + 0.2e1*_t846 + _t862 - _t989 - _t991 - _t992 - _t993 - _t994 - _t995 - _t996 - _t997 - _t998 - _t999;
  const double _t1008 = _t1007 + _t105*_t956 + _t210*_t234*_t818 + _t234*_t283*_t510 + _t272*_t508 + _t272*_t509 + _t272*_t511 + _t272*_t516 - _t274*_t557 - _t276*_t959 - _t277*_t506 + _t278 - _t284*_t506 + _t285 + _t287*_t965 - _t288*_t961 + _t289 - _t295*_t957 - _t298*_t957 - _t302*nb - _t304*_t975 - _t305*nb - _t307*_t915 + _t327*_t557 + _t329*_t796 + _t329*_t958 + _t337*_t974 - _t499*_t788 - _t501*_t788 - _t518*_t827 - _t518*_t829 + 0.2e1*_t790 + 0.40e2*_t795 + _t809*_t950 + _t814*(_t37*_t962 - _t37*_t963 + _t964) + _t819*_t971 + _t821*_t971 + _t822*_t973 + (0.64e2 / 0.9e1)*_t824 + _t835*_t973 + _t835*_t981 + _t836*_t973 + _t836*_t981 + _t94*_t950 + _t951 - 0.32e2*_t952 + 0.12e2*_t953 + 0.20e2*_t954 + _t955*_t98 + (0.8e1 / 0.3e1)*_t960 + _t966*_t967 + _t968*_t969 + _t968*_t970 + _t972*na + _t976*_t978 + _t976*_t980 + _t978*_t979 + _t979*_t980 + _t988;
  const double _t1009 = -_t1008*_t60 + _t158*_t944 - _t214*_t781 - _t341*_t490 - _t387*_t485 - _t387*_t492 - _t393*_t945 - _t484*_t775 - _t488*_t776 - _t528*_t779 - _t780*_t943 - _t941*_t942;
  const double _t1011 = (0.7e1 / 0.288e3)*_t170*_t535*_t765;
  const double _t1012 = -_t208 + _t213*_t58*_t59;
  const double _t1013 = _t415*_t526;
  const double _t1015 = -0.2e1*_t486 - 0.2e1*_t489 - 0.2e1*_t491 - 0.2e1*_t493 - 0.2e1*_t524;
  const double _t1017 = 0.2e1*_t208;
  const double _t1018 = -_t1017 + _t58*_t59*(_t453 + _t456 + _t457 + _t458 + _t459 + _t460 - _t630 - _t631 - _t632 - _t633);
  const double _t1019 = _t216*_t400;
  const double _t1020 = _t1019*_t404;
  const double _t1022 = _t36*_t531;
  const double _t1024 = _t218*_t68;
  const double _t1025 = -_t1009*_t774 + _t1010*_t384 + _t1010*_t397 - _t1011 - _t1012*_t385 - _t1012*_t398*_t773 + _t1012*_t406 - _t1013*_t418 - _t1014*_t416 - _t1015*_t167 + _t1015*_t883 + _t1016*_t399*_t878 + _t1018*_t406 + _t1020*_t881 + _t1021*_t886 + _t1022*_t938 - _t1023*_t888 - _t1024*_t165*_t411 + _t205*_t376*_t875 + _t216*_t414 - _t216*_t419 - _t219*_t396 + _t367*_t371*_t593 + _t371*_t477*_t754 + _t376*_t412*_t526 - _t376*_t766 + _t381*_t529 - _t381*_t532 + _t382*(-0.2e1*_t929 - 0.2e1*_t931) + _t404*_t535*_t705*_t877 + _t407*_t410*_t484 + _t423*_t483 - _t423*_t530 - _t481*_t760 - _t481*_t768 + _t488*_t756 - _t533*_t870 - _t533*_t874 - 0.7e1 / 0.144e3*_t734 + _t747*(-_t929 - _t931) + (0.35e2 / 0.108e3)*_t750 - 0.7e1 / 0.144e3*_t753 + _t758*_t935 + (0.119e3 / 0.1728e4)*_t762 - 0.119e3 / 0.1728e4*_t763 + _t868*(-0.5e1 / 0.2e1*_t472 - 0.5e1 / 0.2e1*_t475) + _t875*_t938 + _t891 - _t926 + (0.35e2 / 0.216e3)*_t933 - _t934 - _t936 - _t939;
  const double _t1026 = -_t1012*_t774 + (0.1e1 / 0.48e2)*_t12*_t204*_t368 + _t165*_t482 + _t896;
  const double _t1027 = _t398*_t430;
  const double _t1028 = _t63*_t924;
  const double _t1029 = _t216*_t537;
  const double _t1030 = 0.2e1*_t526;
  const double _t1031 = 0.2e1*_t164;
  const double _t1032 = _t437*_t442;
  const double _t1034 = 0.2e1*_t450;
  const double _t1035 = _t449*_t487;
  const double _t1036 = 0.2e1*_t1035;
  const double _t1037 = _t155*_t228;
  const double _t1038 = -0.2e1*_t221 - 0.2e1*_t227;
  const double _t1039 = _t206*_t912;
  const double _t1040 = _t203*_t909;
  const double _t1041 = _t1040*_t155;
  const double _t1042 = 0.2e1*_t186;
  const double _t1043 = 0.2e1*_t550;
  const double _t1045 = 0.32e2*_t123;
  const double _t1047 = (0.8e1 / 0.3e1)*_t132;
  const double _t1049 = _t286*_t508;
  const double _t1050 = _t286*_t509;
  const double _t1051 = _t286*_t511;
  const double _t1052 = _t286*_t516;
  const double _t1053 = _t1049*nb + _t1050*nb + _t1051*nb + _t1052*nb + _t233*_t272 + _t235*_t272 + _t454 + _t455 + 0.2e1*_t497 + _t498 + _t53*_t955 + 0.2e1*_t545 + 0.2e1*_t546 + 0.2e1*_t547 + 0.2e1*_t549 + 0.2e1*_t551 + 0.2e1*_t552 + _t918;
  const double _t1054 = -_t982;
  const double _t1055 = _t225*_t63;
  const double _t1056 = _t466*_t722;
  const double _t1057 = _t465*_t921;
  const double _t1058 = 0.4e1*_t218*_t220 - _t596*_t614*_t729 + 0.2e1*_t613 + 0.2e1*_t618 - 0.2e1*_t619;
  const double _t1059 = _t178*_t220;
  const double _t1062 = _t595*_t759;
  const double _t1063 = _t205*_t937;
  const double _t1070 = _t422*_t530;
  const double _t1071 = _t607*_t765;
  const double _t1073 = -_t1017 - 0.2e1*_t215;
  const double _t1074 = _t218*_t400;
  const double _t1075 = _t528*_t778;
  const double _t1076 = _t214*_t940;
  const double _t1078 = -_hc0[1]*_t102 - _hc0[1]*_t739 + _hc0[3]*_t564*_t89 + _hc1[1]*_t102 + _hc1[1]*_t739 + _hc1[3]*_t561*_t92 + _t494*_t562 + _t495*_t563 - _t947*_t948 + _t947*_t949;
  const double _t1079 = _t43*_t565;
  const double _t1080 = _t1079*_t499;
  const double _t1081 = 0.24e2*_t953;
  const double _t1082 = _t569*_t959;
  const double _t1084 = _t506*_t570;
  const double _t1085 = _t506*_t572;
  const double _t1086 = _t573*_t961;
  const double _t1087 = _t558*na;
  const double _t1088 = _t559*na;
  const double _t1089 = _t131*_t569;
  const double _t1090 = _t1089*_t518;
  const double _t1091 = _t571*_t828;
  const double _t1092 = _t1091*_t518;
  const double _t1093 = _t1004*_t520;
  const double _t1094 = -_t37*_t38*_t40*_t42*_t854 + _t849 + _t851 + _t853 + _t855 + _t856 + _t857 + _t858 + _t859 + _t860 + _t861;
  const double _t1095 = -_t1075*_t935 - _t1076*_t942 + _t1077*_t158 - _t207*_t941 - _t393*_t576 - _t485*_t943 - _t488*_t603 - _t490*_t945 - _t595*_t775 - _t60*(_hc2[0]*_t1078*_t37*_t38*_t42 + 0.48e2*_hc2[0]*_t113*_t40*_t42*_t48 + 0.32e2*_hc2[0]*_t113*_t42*_t85*_t93 + 0.40e2*_hc2[0]*_t212*_t322*_t38*_t42 + 0.20e2*_hc2[0]*_t322*_t38*_t42*_t93 + 0.12e2*_hc2[0]*_t37*_t42*_t48*_t93 + 0.4e1*_hc2[0]*_t37*_t42*_t565*_t85 + 0.2e1*_hc2[4]*_t116*_t40*_t42*_t48*_t6*_t8 + (0.4e1 / 0.3e1)*_hc2[4]*_t116*_t42*_t6*_t8*_t85*_t93 + (0.8e1 / 0.3e1)*_hc2[4]*_t212*_t325*_t38*_t42*_t6*_t8 + (0.4e1 / 0.3e1)*_hc2[4]*_t325*_t38*_t42*_t6*_t8*_t93 + 0.8e1*_hc3[0]*_t105*_t212*_t42*_t46*_t50*na + 0.24e2*_hc3[0]*_t105*_t37*_t40*_t42*_t50*na*nb + 0.4e1*_hc3[0]*_t105*_t42*_t46*_t50*_t565*na*nb + 0.4e1*_hc3[0]*_t1078*_t42*_t46*_t49*_t50*na*nb + 0.4e1*_hc3[0]*_t1083*_t40*_t42*_t46*_t50*na*nb + 0.8e1*_hc3[0]*_t210*_t212*_t42*_t46*_t50*nb + 0.48e2*_hc3[0]*_t210*_t37*_t40*_t42*_t50*na*nb + 0.8e1*_hc3[0]*_t210*_t40*_t42*_t46*_t50 + 0.8e1*_hc3[0]*_t210*_t42*_t46*_t496*_t50*na*nb + 0.8e1*_hc3[0]*_t210*_t42*_t46*_t50*_t93*na + 0.48e2*_hc3[0]*_t212*_t37*_t42*_t49*_t50*na*nb + 0.8e1*_hc3[0]*_t212*_t42*_t46*_t49*_t50 + 0.8e1*_hc3[0]*_t212*_t42*_t46*_t50*_t515*na*nb + 0.48e2*_hc3[0]*_t37*_t40*_t42*_t49*_t50*na + 0.24e2*_hc3[0]*_t37*_t40*_t42*_t49*_t50*nb + 0.24e2*_hc3[0]*_t37*_t42*_t49*_t50*_t93*na*nb + 0.8e1*_hc3[0]*_t40*_t42*_t46*_t50*_t515*na + 0.4e1*_hc3[0]*_t40*_t42*_t46*_t50*_t571*nb + 0.8e1*_hc3[0]*_t42*_t46*_t49*_t496*_t50*na + 0.4e1*_hc3[0]*_t42*_t46*_t49*_t50*_t565*nb + 0.4e1*_hc3[0]*_t42*_t46*_t50*_t571*_t93*na*nb + (0.32e2 / 0.9e1)*_hc3[1]*_t105*_t335*_t40*_t42*_t50*_t6*_t8*na*nb + (0.64e2 / 0.9e1)*_hc3[1]*_t210*_t335*_t40*_t42*_t50*_t6*_t8*na*nb + (0.64e2 / 0.9e1)*_hc3[1]*_t212*_t335*_t42*_t49*_t50*_t6*_t8*na*nb + (0.64e2 / 0.9e1)*_hc3[1]*_t335*_t40*_t42*_t49*_t50*_t6*_t8*na + (0.32e2 / 0.9e1)*_hc3[1]*_t335*_t40*_t42*_t49*_t50*_t6*_t8*nb + (0.32e2 / 0.9e1)*_hc3[1]*_t335*_t42*_t49*_t50*_t6*_t8*_t93*na*nb + (0.1e1 / 0.9e1)*_hc3[2]*_t105*_t310*_t311*_t40*_t42*_t50*_t72*na*nb + (0.2e1 / 0.9e1)*_hc3[2]*_t210*_t310*_t311*_t40*_t42*_t50*_t72*na*nb + (0.2e1 / 0.9e1)*_hc3[2]*_t212*_t310*_t311*_t42*_t49*_t50*_t72*na*nb + (0.2e1 / 0.9e1)*_hc3[2]*_t310*_t311*_t40*_t42*_t49*_t50*_t72*na + (0.1e1 / 0.9e1)*_hc3[2]*_t310*_t311*_t40*_t42*_t49*_t50*_t72*nb + (0.1e1 / 0.9e1)*_hc3[2]*_t310*_t311*_t42*_t49*_t50*_t72*_t93*na*nb - _t1000 - _t1001 - _t1002 - _t1003 - _t1005 - _t1006 - _t1080 - _t1081 - _t1082 - _t1084 - _t1085 - _t1086 - _t1087 - _t1088 - _t1090 - _t1092 - _t1093 - _t1094 + 0.2e1*_t212*_t319*_t37*_t38*_t42 - _t292 - _t297 - _t299 - _t300 + _t319*_t37*_t38*_t42*_t93 - _t555 - _t556 - _t988 - _t989 - _t991 - _t992 - _t993 - _t994 - _t995 - _t996 - _t997 - _t998 - _t999) - _t600*_t780;
  const double _t1096 = (0.1e1 / 0.768e3)*_hc5[0]*_t1021*_t153*_t36*_t527*_t59*_t62*_t66*_t67*_t72*_t884*params->BB + (0.1e1 / 0.768e3)*_hc5[0]*_t1064*_t153*_t36*_t408*_t59*_t62*_t66*_t67*_t72*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t1073*_t160*_t216*_t36*_t401*_t402*_t59*_t65*_t66*_t67*_t72*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t152*_t153*_t154*_t162*_t170*_t216*_t36*_t59*_t66*_t67*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t152*_t153*_t36*_t401*_t402*_t59*_t596*_t66*_t67*_t72*params->BB + (0.119e3 / 0.3456e4)*_hc5[0]*_t152*_t153*_t36*_t422*_t59*_t62*_t66*_t67*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t152*_t154*_t160*_t162*_t170*_t205*_t36*_t59*_t66*_t67*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t152*_t154*_t162*_t170*_t205*_t216*_t36*_t59*_t66*_t67*params->BB + (0.1e1 / 0.192e3)*_hc5[0]*_t152*_t160*_t205*_t216*_t36*_t401*_t402*_t59*_t66*_t67*_t72*params->BB + (0.119e3 / 0.1728e4)*_hc5[0]*_t152*_t205*_t36*_t422*_t59*_t62*_t66*_t67*params->BB + (0.1e1 / 0.768e3)*_hc5[0]*_t152*_t36*_t59*_t62*_t66*_t67*_t72*params->BB*(-0.2e1*_t1067 - 0.2e1*_t1069) + (0.7e1 / 0.576e3)*_hc5[0]*_t154*_t160*_t162*_t170*_t216*_t36*_t59*_t65*_t66*_t67*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t154*_t162*_t170*_t36*_t525*_t59*_t65*_t66*_t67*params->BB + (0.7e1 / 0.1152e4)*_hc5[0]*_t154*_t162*_t170*_t36*_t59*_t596*_t65*_t66*_t67*params->BB + (0.7e1 / 0.1152e4)*_hc5[0]*_t154*_t162*_t170*_t36*_t59*_t605*_t65*_t66*_t67*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t160*_t36*_t401*_t402*_t59*_t605*_t65*_t66*_t67*_t72*params->BB + (0.1e1 / 0.192e3)*_hc5[0]*_t216*_t36*_t401*_t402*_t525*_t59*_t65*_t66*_t67*_t72*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t36*_t401*_t402*_t59*_t596*_t65*_t66*_t67*_t72*_t895*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t36*_t408*_t484*_t527*_t59*_t62*_t66*_t67*_t72*params->BB - _t1011 - _t1013*_t610 - _t1014*_t531 - _t1023*_t1024 - 0.7e1 / 0.144e3*_t1060 - 0.7e1 / 0.144e3*_t1061 - _t1062*_t481 - _t1063*_t481 - 0.119e3 / 0.1728e4*_t1070 - _t1071*_t376 - _t1072*_t597 - _t1072*_t606 - _t1074*_t36*_t525 - _t1095*_t774 + (0.1e1 / 0.48e2)*_t12*_t13*_t151*_t152*_t205*_t207*_t31*_t7 + (0.1e1 / 0.48e2)*_t12*_t13*_t151*_t31*_t600*_t65*_t7 + (0.1e1 / 0.24e2)*_t12*_t13*_t207*_t31*_t477*_t65*_t7 + (0.1e1 / 0.48e2)*_t12*_t13*_t31*_t58*_t7*(-_t1067 - _t1069) + (0.35e2 / 0.216e3)*_t12*_t151*_t31*_t335*_t58*_t7 + (0.35e2 / 0.108e3)*_t12*_t204*_t31*_t335*_t58*_t7 - _t165*_t416*_t595 - _t167*_t605 - _t216*_t416*_t610 - _t413*_t423 - _t528*_t533*_t888 - _t598*_t895 - _t607*_t773*_t895 - _t889 - _t890 - _t926 - _t934 - _t936 - _t939;
  const double _t1097 = _t430*_t607;
  const double _t1098 = _t449*_t599;
  const double _t1099 = -_t621;
  const double _t1101 = _t442*_t544;
  const double _t1102 = 0.2e1*_t626;
  const double _t1103 = _t1040*_t206;
  const double _t1104 = _t550*_t907;
  const double _t1105 = _t1038*_t1104;
  const double _t1106 = _t1037*_t912;
  const double _t1107 = _t1039*_t186;
  const double _t1109 = _t232*_t327;
  const double _t1110 = _t210*_t51;
  const double _t1111 = _t336*_t974;
  const double _t1112 = _t126*_t973;
  const double _t1113 = _t126*_t981;
  const double _t1115 = _t1055*_t466;
  const double _t1116 = 0.3e1*_t220;
  const double _t1117 = _t179*_t225;
  const double _t1118 = 0.3e1*_t611;
  const double _t1119 = _t1117*_t344;
  const double _t1120 = 0.2e1*_t620;
  const double _t1126 = (_t216 * _t216 * _t216);
  const double _t1127 = _t1126*_t63;
  const double _t1129 = _hc0[1]*(_t738 + _t783) + _hc0[3]*(_t199 * _t199 * _t199) + _hc1[1]*(_t37*_t782 + _t737) + _hc1[3]*(_t195 * _t195 * _t195) + _t562*_t949 + _t563*_t948 + _t948*(-_t502 + _t513) + _t949*(_t502 + _t514);
  const double _t1130 = _t1079*_t787;
  const double _t1131 = _t1079*_t791;
  const double _t1132 = _t569*_t805;
  const double _t1134 = _t1133*_t233;
  const double _t1135 = _t1133*_t235;
  const double _t1137 = _t570*_t808;
  const double _t1138 = _t572*_t808;
  const double _t1139 = _t573*_t807;
  const double _t1140 = _t45*_t519;
  const double _t1141 = _t45*_t521;
  const double _t1142 = _t1089*_t826;
  const double _t1143 = _t1091*_t826;
  const double _t1144 = _t232*_t520*_t825;
  const double _t1145 = -_t1075*_t1125 - 0.3e1*_t1076*_t207 + _t1128*_t158 - _t207*_t390*_t595 - 0.2e1*_t485*_t600 - 0.3e1*_t490*_t576 - 0.3e1*_t492*_t600 - _t60*(_hc2[0]*_t1129*_t37*_t38*_t42 + 0.96e2*_hc2[0]*_t113*_t212*_t42*_t85 + 0.60e2*_hc2[0]*_t212*_t322*_t38*_t42 + 0.36e2*_hc2[0]*_t212*_t37*_t42*_t48 + 0.4e1*_hc2[4]*_t116*_t212*_t42*_t6*_t8*_t85 + 0.4e1*_hc2[4]*_t212*_t325*_t38*_t42*_t6*_t8 + 0.4e1*_hc3[0]*_t1129*_t42*_t46*_t49*_t50*na*nb + 0.4e1*_hc3[0]*_t1136*_t40*_t42*_t46*_t50*na*nb + 0.24e2*_hc3[0]*_t210*_t212*_t42*_t46*_t50*na + 0.72e2*_hc3[0]*_t210*_t37*_t40*_t42*_t50*na*nb + 0.12e2*_hc3[0]*_t210*_t42*_t46*_t50*_t565*na*nb + 0.72e2*_hc3[0]*_t212*_t37*_t42*_t49*_t50*na*nb + 0.12e2*_hc3[0]*_t212*_t42*_t46*_t50*_t571*na*nb + 0.72e2*_hc3[0]*_t37*_t40*_t42*_t49*_t50*na + 0.12e2*_hc3[0]*_t40*_t42*_t46*_t50*_t571*na + 0.12e2*_hc3[0]*_t42*_t46*_t49*_t50*_t565*na + (0.32e2 / 0.3e1)*_hc3[1]*_t210*_t335*_t40*_t42*_t50*_t6*_t8*na*nb + (0.32e2 / 0.3e1)*_hc3[1]*_t212*_t335*_t42*_t49*_t50*_t6*_t8*na*nb + (0.32e2 / 0.3e1)*_hc3[1]*_t335*_t40*_t42*_t49*_t50*_t6*_t8*na + (0.1e1 / 0.3e1)*_hc3[2]*_t210*_t310*_t311*_t40*_t42*_t50*_t72*na*nb + (0.1e1 / 0.3e1)*_hc3[2]*_t212*_t310*_t311*_t42*_t49*_t50*_t72*na*nb + (0.1e1 / 0.3e1)*_hc3[2]*_t310*_t311*_t40*_t42*_t49*_t50*_t72*na - _t1054 - _t1094 - _t1130 - _t1131 - _t1132 - _t1134 - _t1135 - _t1137 - _t1138 - _t1139 - _t1140 - _t1141 - _t1142 - _t1143 - _t1144 + 0.3e1*_t212*_t319*_t37*_t38*_t42 - _t843 - _t845 - _t847);
  const double _t1147 = -0.4e1*_t207*_t492 - 0.2e1*_t601 - 0.2e1*_t602 - 0.2e1*_t604;
  const double _t1148 = _t1020*_t63;
  const double _t1149 = _t1016*_t404*_t607*_t879 + _t1018*_t608 + _t1021*_t205*_t527*_t885 + _t1022*_t205*_t764 - _t1022*_t595*_t872 - _t1024*_t205*_t528*_t887 - 0.7e1 / 0.48e2*_t1060 - 0.7e1 / 0.48e2*_t1061 - _t1062*_t761 - _t1063*_t761 + _t1064*_t205*_t867 - 0.119e3 / 0.1152e4*_t1070 - _t1071*_t764 + _t1124*_t1125*_t757 + _t1124*_t373*_t600 - _t1126*_t774 + _t1127*_t405 - _t1127*_t773 - _t1145*_t774 - _t1146*_t597 - _t1146*_t606 + _t1147*_t1148 - _t1147*_t219 + _t1148*_t605 - _t219*_t605 + _t382*(-0.2e1*_t1122 - 0.2e1*_t1123) + (0.119e3 / 0.1152e4)*_t422*_t483 + _t528*_t595*_t866 + _t590*_t593*_t755 + _t597*_t869 + _t606*_t869 + _t747*(-_t1122 - _t1123) + _t891 + (0.35e2 / 0.72e2)*_t933;
  const double _t1150 = _t442*_t550;
  const double _t1151 = 0.3e1*_t228;
  const double _t1152 = _t570*_t816;
  const double _t1153 = _t572*_t816;
  const double _t1155 = _t126*_t834;
  const double _t1156 = 0.24e2*_t500;
  const double _t1157 = -0.2e1*_t239*_t79 + 0.2e1*_t245;
  const double _t1158 = 0.2e1*_t922;
  const double _t1159 = 0.4e1*_t642;
  const double _t1160 = 0.3e1*_t244*_t724;
  const double _t1161 = _t1160*_t183;
  const double _t1162 = _t1161*_t346;
  const double _t1164 = _t376*_t379;
  const double _t1165 = _t378*_t73;
  const double _t1166 = _t1165*_t381;
  const double _t1167 = _t400*_t403;
  const double _t1168 = _t1167*_t398;
  const double _t1169 = _t377*_t73;
  const double _t1170 = _t1169*_t411;
  const double _t1172 = _t423*_t70;
  const double _t1173 = _t1172*_t237 + _t421;
  const double _t1174 = _t1163 - _t1164*_t237 + _t1166*_t237 + _t1168*_t237 + _t1170*_t237 + _t1171*_t637 + _t1173 + _t370 + (0.1e1 / 0.48e2)*_t375 - _t384*_t668 - _t397*_t668 - _t415*_t417*_t637;
  const double _t1175 = _t425*_t641;
  const double _t1176 = _t244*_t344;
  const double _t1177 = _t1176*_t732;
  const double _t1178 = _t2*(_t1032*_t246 + _t1034*_t649 + _t1042*_t246*_t913 + _t1157*_t908 + _t189*(_t1158*_t645 - _t1159*_t648 - _t1162*_t239 + _t1174*_t79 - _t1175*_t240 - _t1177*_t239 + _t226*(-_t1027*_t239 + _t1031*_t640 - _t1174*_t64 + _t239*_t384 + _t239*_t397) + _t239*_t723 + _t239*_t728 + _t343*_t640 + _t645*_t731 + _t730*(0.2e1*_t643 - 0.2e1*_t644)) + _t247*_t904 + _t247*_t911 - _t443*_t649 + _t649*_t902) + 0.2e1*_t634 + 0.2e1*_t635 + 0.2e1*_t650;
  const double _t1179 = _t254*_t913;
  const double _t1180 = -0.2e1*_t251*_t79 + 0.2e1*_t253;
  const double _t1182 = _t250*_t416;
  const double _t1183 = _t1172*_t250 + (0.35e2 / 0.108e3)*_t420;
  const double _t1184 = -_t1164*_t250 + _t1166*_t250 + _t1168*_t250 + _t1170*_t250 + _t1181*_t164 - _t1182*_t417 + _t1183 - 0.7e1 / 0.36e2*_t351 + (0.1e1 / 0.24e2)*_t369 + (0.1e1 / 0.24e2)*_t375 - _t384*_t655 - _t397*_t655;
  const double _t1185 = _t1104*_t186;
  const double _t1186 = -_t676;
  const double _t1187 = 0.2e1*_t671 - 0.2e1*_t672;
  const double _t1188 = _t1161*_t465;
  const double _t1190 = _t1165*_t484;
  const double _t1191 = _t1169*_t528;
  const double _t1194 = _t531*_t73;
  const double _t1195 = _t1167*_t535;
  const double _t1196 = -_t1016*_t637*_t73 + _t1173 - _t1189*_t379 - _t1189*_t482 + _t1190*_t237 + _t1191*_t1192 - _t1192*_t1194 + _t1193*_t164 + _t1193*_t218 + _t1195*_t237 - _t216*_t638 - _t467 - _t469 + _t479 + (0.1e1 / 0.48e2)*_t480 - _t526*_t668;
  const double _t1197 = _t536*_t641;
  const double _t1198 = _t430*_t535;
  const double _t1199 = _t178*_t543;
  const double _t1200 = _t1176*_t923;
  const double _t1201 = _t2*(_t1035*_t247 + _t1041*_t247 + _t1101*_t246 + _t1106*_t246 + _t1107*_t246 + _t1150*_t649 + _t1157*_t1185 + _t1186*_t443 + _t189*(_t1056*_t239 + _t1059*_t645 + _t1187*_t730 - _t1188*_t239 + _t1196*_t79 - _t1197*_t240 + _t1199*_t239 - _t1200*_t239 + _t226*(-_t1196*_t64 - _t1198*_t239 + _t164*_t669 + _t216*_t643 + _t218*_t640 + _t239*_t526) + _t342*_t669 + _t463*_t640 + _t578*_t645 - 0.2e1*_t642*_t675 - 0.2e1*_t648*_t670 + _t673*_t922) + _t450*_t676 + _t548*_t649) + _t651 + _t678;
  const double _t1202 = -_t686;
  const double _t1203 = 0.2e1*_t251;
  const double _t1204 = 0.2e1*_t683 - 0.2e1*_t684;
  const double _t1207 = _t1191*_t250;
  const double _t1209 = _t1163 - _t1182*_t205*_t73 + _t1183 + _t1190*_t250 - _t1194*_t153*_t250 + _t1195*_t250 + _t1205 - _t1206*_t379 - _t1206*_t482 + _t1207*_t153 + _t1208*_t164 + _t1208*_t218 - _t216*_t656 + (0.1e1 / 0.24e2)*_t478 + (0.1e1 / 0.24e2)*_t480 - _t526*_t655;
  const double _t1210 = 0.2e1*_t228;
  const double _t1211 = _t1104*_t228;
  const double _t1212 = _t442*_t621;
  const double _t1213 = 0.2e1*_t1059;
  const double _t1214 = 0.4e1*_t670;
  const double _t1215 = _t1160*_t225*_t465;
  const double _t1216 = _t376*_t482;
  const double _t1217 = _t1165*_t595;
  const double _t1218 = _t1167*_t607;
  const double _t1220 = _t399*_t531;
  const double _t1221 = _t1171*_t218*_t237 + _t1173 + _t1191*_t1219 + _t1205 - _t1216*_t237 + _t1217*_t237 + _t1218*_t237 - _t1219*_t1220 + _t592 + (0.1e1 / 0.48e2)*_t594 - _t597*_t668 - _t606*_t668;
  const double _t1222 = _t611*_t641;
  const double _t1223 = _t178*_t620;
  const double _t1224 = _t1120*_t1176;
  const double _t1225 = _t2*(_t1039*_t1210*_t246 + _t1098*_t247 + _t1103*_t247 + _t1150*_t676 + _t1157*_t1211 + _t1186*_t624 + _t1212*_t246 + _t189*(_t1115*_t239 + _t1119*_t1187 + _t1213*_t673 - _t1214*_t675 - _t1215*_t239 + _t1221*_t79 - _t1222*_t240 + _t1223*_t239 - _t1224*_t239 + _t226*(-_t1097*_t239 - _t1221*_t64 + _t239*_t597 + _t239*_t606 + _t617*_t669) + _t577*_t669 + _t578*_t673) + _t628*_t676) + 0.2e1*_t666 + 0.2e1*_t667 + 0.2e1*_t677;
  const double _t1226 = _t1039*_t254;
  const double _t1227 = _t1181*_t218 + _t1183 + _t1207*_t205 - _t1216*_t250 + _t1217*_t250 + _t1218*_t250 - _t1220*_t205*_t250 - 0.7e1 / 0.36e2*_t468 + (0.1e1 / 0.24e2)*_t591 + (0.1e1 / 0.24e2)*_t594 - _t597*_t655 - _t606*_t655;
  const double _t1228 = _t246*_t247;
  const double _t1229 = _t186*_t907;
  const double _t1230 = _t1229*_t246;
  const double _t1231 = 0.2e1*_t700;
  const double _t1232 = _t376*_t70;
  const double _t1233 = (0.1e1 / 0.384e3)*_hc5[0]*_t152*_t153*_t59*_t62*_t66*_t67*_t72*params->BB - _t1232 - _t164*_t400;
  const double _t1234 = _t175*_t695;
  const double _t1235 = _t344*_t694;
  const double _t1236 = _t1235*_t175;
  const double _t1237 = _t243*_t402;
  const double _t1238 = _t1237*_t161;
  const double _t1239 = _t183*_t691;
  const double _t1240 = 0.2e1*_t178*_t239;
  const double _t1241 = 0.4e1*_t641;
  const double _t1242 = _t1241*_t647;
  const double _t1244 = _t1235*_t184;
  const double _t1245 = 0.4e1*_t1176;
  const double _t1246 = _t1245*_t239;
  const double _t1247 = 0.6e1*_t694;
  const double _t1248 = _t1247*_t689;
  const double _t1249 = _t184*_t724;
  const double _t1250 = _t699 + _t701;
  const double _t1251 = _t1250 + _t2*(_t1157*_t1230 + _t1228*_t913 + _t1231*_t649 + _t189*(_t1233*_t79 - _t1234*_t400 + _t1236*_t690 + _t1239*_t400 + _t1240*_t645 - _t1242*_t689 - _t1243*_t1244 - _t1246*_t645 + _t1248*_t1249 + _t226*(-_t1233*_t64 + _t1238*_t400) - _t640*_t708) + _t443*_t697 + _t450*_t698);
  const double _t1252 = (0.7e1 / 0.288e3)*_t171;
  const double _t1253 = (0.1e1 / 0.192e3)*_hc5[0]*_t152*_t153*_t59*_t62*_t66*_t67*_t72*params->BB - _t1243*_t164 - _t1252;
  const double _t1254 = _t252*_t641;
  const double _t1256 = _t344*_t662;
  const double _t1257 = _t239*_t344;
  const double _t1258 = _t1257*_t646;
  const double _t1259 = _t239*_t251;
  const double _t1260 = _t189*(_hc5[0]*_t1253*_t59*_t78 + _hc5[0]*_t177*_t239*_t59*_t661 + _hc5[0]*_t177*_t251*_t59*_t645 + _hc5[0]*_t177*_t59*_t75*(_t1238*_t1243 - _t1253*_t64) - _t1234*_t1243 - _t1242*_t1259 - _t1244*_t1255 - _t1254*_t640 - _t1256*_t645 - _t1258*_t661 + 0.2e1*_t162*_t175*_t239*_t251*_t344*_t692*_t693 + 0.6e1*_t162*_t183*_t239*_t251*_t692*_t693*_t724*_t75 + (0.1e1 / 0.192e3)*_t177*_t183*_t241*_t242*_t62*_t65*_t66*_t67*_t72*params->BB - _t658*_t707) + _t443*_t709 + _t450*_t710 + _t649*_t703 + _t663*_t700;
  const double _t1261 = _t704 + _t711;
  const double _t1262 = _t1229*_t254;
  const double _t1263 = 0.2e1*_t703;
  const double _t1264 = (0.7e1 / 0.144e3)*_t171;
  const double _t1265 = (0.1e1 / 0.96e2)*_hc5[0]*_t152*_t153*_t59*_t62*_t66*_t67*_t72*params->BB - _t1255*_t164 - _t1264;
  const double _t1266 = 0.2e1*_t1254;
  const double _t1267 = 0.2e1*_t178*_t251;
  const double _t1269 = _t1245*_t251;
  const double _t1270 = _t1247*_t713;
  const double _t1271 = _t718 + _t719;
  const double _t1272 = _t246*_t255;
  const double _t1273 = _t711 + _t720;
  const double _t1274 = _t228*_t907;
  const double _t1275 = _t1274*_t246;
  const double _t1276 = (0.1e1 / 0.384e3)*_hc5[0]*_t152*_t205*_t59*_t62*_t66*_t67*_t72*params->BB - _t1074 - _t1232;
  const double _t1277 = _t220*_t695;
  const double _t1278 = _t1235*_t220;
  const double _t1279 = _t1237*_t154;
  const double _t1280 = _t225*_t691;
  const double _t1281 = _t1241*_t674;
  const double _t1282 = _t1235*_t225*_t75;
  const double _t1283 = _t724*_t75;
  const double _t1284 = _t1283*_t225;
  const double _t1285 = _t1250 + _t2*(_t1039*_t1228 + _t1157*_t1275 + _t1231*_t676 + _t189*(_t1240*_t673 - _t1243*_t1282 - _t1246*_t673 + _t1248*_t1284 + _t1276*_t79 - _t1277*_t400 + _t1278*_t690 + _t1280*_t400 - _t1281*_t689 + _t226*(_t1019*_t1279 - _t1276*_t64) - _t669*_t708) + _t548*_t698 + _t624*_t697);
  const double _t1286 = (0.1e1 / 0.192e3)*_hc5[0]*_t152*_t205*_t59*_t62*_t66*_t67*_t72*params->BB - _t1243*_t218 - _t1252;
  const double _t1287 = _t1279*_t216;
  const double _t1288 = _t189*(_hc5[0]*_t1286*_t59*_t78 + _hc5[0]*_t177*_t239*_t59*_t685 + _hc5[0]*_t177*_t251*_t59*_t673 + _hc5[0]*_t177*_t59*_t75*(_t1243*_t1287 - _t1286*_t64) - _t1243*_t1277 - _t1254*_t669 - _t1255*_t1282 - _t1256*_t673 - _t1258*_t685 - _t1259*_t1281 + 0.2e1*_t162*_t220*_t239*_t251*_t344*_t692*_t693 + 0.6e1*_t162*_t225*_t239*_t251*_t692*_t693*_t724*_t75 + (0.1e1 / 0.192e3)*_t177*_t225*_t241*_t242*_t62*_t65*_t66*_t67*_t72*params->BB - _t682*_t707) + _t548*_t710 + _t624*_t709 + _t676*_t703 + _t686*_t700;
  const double _t1289 = _t1274*_t254;
  const double _t1290 = (0.1e1 / 0.96e2)*_hc5[0]*_t152*_t205*_t59*_t62*_t66*_t67*_t72*params->BB - _t1255*_t218 - _t1264;
  const double _t1291 = 0.6e1*(_t239 * _t239 * _t239);
  const double _t1292 = _t694*_t772;
  const double _t1293 = _t1292*_t240;
  const double _t1294 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]))*_t402/((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma));
  const double _t1295 = _t1283*_t1294;
  const double _t1296 = _t1294*_t75;
  const double _t1297 = _t1257*_t1296;
  const double _t1298 = _t189*_t2;
  const double _t1299 = _t2*_t442;
  const double _t1300 = _t1299*_t247;
  const double _t1301 = _t1231*_t2;
  const double _t1302 = _t2*_t907;
  const double _t1303 = _t1228*_t1302;
  const double _t1304 = _t1157*_t1303 + _t1298*(_t1235*_t1291 - _t1291*_t1295 - 0.1e1 / 0.64e2*_t1293 + (0.1e1 / 0.64e2)*_t1297*_t772) + _t1300*_t697 + _t1301*_t698;
  const double _t1305 = 0.6e1*_t1235;
  const double _t1306 = _t251*_t689;
  const double _t1307 = 0.6e1*_t1295;
  const double _t1308 = _t1296*_t251*_t344;
  const double _t1309 = _t1268*_t1297 - 0.1e1 / 0.48e2*_t1293;
  const double _t1310 = _t1298*(_t1243*_t1308 - _t1243*_t252*_t694 + _t1305*_t1306 - _t1306*_t1307 + _t1309);
  const double _t1311 = _t2*_t703;
  const double _t1312 = _t2*_t700;
  const double _t1313 = _t1300*_t709 + _t1310 + _t1311*_t698 + _t1312*_t710;
  const double _t1314 = _t1302*_t254;
  const double _t1315 = _t1314*_t247;
  const double _t1316 = _t1263*_t2;
  const double _t1317 = _t239*_t713;
  const double _t1318 = _t1292*_t252;
  const double _t1319 = _t1298*(_t1268*_t1308 + _t1305*_t1317 - _t1307*_t1317 + _t1309 - 0.1e1 / 0.48e2*_t1318);
  const double _t1320 = (_t251 * _t251 * _t251);
  const double _t1321 = _t1299*_t255;
  const double _t1322 = _t1314*_t255;
  const double d3F_dna3 = _t107*_t801 - _t114*_t915 - _t123*_t796 - _t132*_t96 + _t2*(_t189*(_t226*(_t164*_t727 + _t181*_t396 + _t181*_t876 + _t222*_t865 + 0.3e1*_t384*_t897 - _t396*_t899 + _t397*_t721 - _t398*_t897*_t898 - _t431*_t880 + _t612*_t769 - _t615*_t769 - _t64*_t892 + _t769*_t894 - _t876*_t899) + _t342*_t727 + _t721*_t723 + _t721*_t728 + _t726*(0.3e1*_t181 - 0.3e1*_t182) + _t730*(0.2e1*_t428 - _t429*_t729 + 0.4e1*_t432 + 0.2e1*_t434 - 0.2e1*_t435) + _t731*_t732 + _t79*_t892) + _t192*_t777 + _t366*_t447 + 0.2e1*_t386*_t903 - _t437*_t443 + 0.3e1*_t437*_t450 + 0.2e1*_t437*_t902 + _t440*_t905*_t913 + _t864 + _t901*((0.1e1 / 0.2e1)*_t143 + (0.1e1 / 0.2e1)*_t149) + _t904*_t905 + _t905*_t911 + _t908*(-0.2e1*_t176 - 0.2e1*_t185)) + 0.3e1*_t267 + _t277*_t817 + _t284*_t817 - _t294 + 0.3e1*_t438 + 0.3e1*_t439 + 0.3e1*_t444 + 0.3e1*_t448 + 0.6e1*_t451 - _t517*_t825 - _t522*_t825 - _t797*na - _t798*na + _t801*_t98 + _t802*na + _t86*_t915 - _t914 - _t917 + _t919;
  const double d3F_dna2_dnb = -_t1044*_t257 - _t1045*nb - _t1046*_t295 - _t1046*_t298 - _t1047*nb - _t1048*_t517 - _t1048*_t522 + _t1053 + _t2*(_t1008 + _t1032*_t550 + _t1033*_t901 + _t1034*_t544 + _t1036*_t186 + _t1037*_t910 + _t1038*_t908 + _t1039*_t906 + _t1041*_t1042 + _t1043*_t186*_t913 + _t189*(_t1025*_t79 + _t220*_t723 + _t220*_t728 + _t226*(_t1009*_t222 + _t1012*_t428 + _t1012*_t429*_t893 - _t1012*_t431 + _t1015*_t181 - _t1015*_t899 - _t1018*_t431 - _t1025*_t64 - _t1026*_t1027 + _t1026*_t384 - _t1028*_t175 - _t1029*_t396 + _t1030*_t175 + _t1031*_t536 + _t216*_t433 + _t218*_t425 + _t220*_t397 + _t223*_t396) + _t343*_t536 + _t425*_t463 + _t436*_t578 + _t543*_t731 + 0.2e1*_t722*_t920 + _t726*_t921 + _t730*(-_t179*_t924 + _t216*_t345 + 0.2e1*_t539 + 0.2e1*_t541 - 0.2e1*_t542 + _t925) + _t922*_t923) + _t192*_t944 + _t228*_t904 + _t386*_t626 + _t437*_t548 - _t443*_t544 + _t447*_t476 + _t487*_t903 + _t544*_t902) + _t290 - 0.2e1 / 0.3e1*_t294 + _t452 + _t553 + _t560;
  const double d3F_dna_dnb2 = -_t1044*_t500 - _t1045*na - _t1047*na - _t1048*_t519 - _t1048*_t521 + _t1053 - _t1114*_t233 - _t1114*_t235 + _t2*(_t1007 + _t1036*_t228 + 0.2e1*_t1037*_t1040 + _t1043*_t1101 + _t1043*_t1107 + _t1049 + _t1050 + _t1051 + _t1052 + _t1054 + _t1077*_t192 + _t1078*_t809 + _t1078*_t94 + _t1079*_t501 - _t1080 - _t1081 - _t1082 + _t1083*_t814 - _t1084 - _t1085 - _t1086 - _t1087 - _t1088 - _t1090 - _t1092 - _t1093 + _t1098*_t186 + _t1099*_t443 + _t1100*_t900 + _t1102*_t487 + _t1103*_t186 + _t1105*_t186 + _t1106*_t550 + _t1108*_t329 + (0.8e1 / 0.3e1)*_t1109 + _t1110*_t967 + (0.64e2 / 0.9e1)*_t1111 + _t1112*_t976 + _t1112*_t979 + _t1113*_t976 + _t1113*_t979 + _t189*(_t1055*_t920 + 0.2e1*_t1056*_t220 + _t1057*_t725 + _t1058*_t730 + _t1059*_t923 + _t1096*_t79 + _t226*(-_t1028*_t220 + _t1030*_t220 - _t1073*_t538 + _t1095*_t222 - _t1096*_t64 - _t1097*_t897 + _t164*_t611 + _t175*_t606 - _t179*_t216*_t525*_t729 + _t181*_t605 + _t216*_t925 + _t464*_t525 + _t536*_t617 + _t596*_t894*_t895 + _t597*_t897 - _t605*_t899 + _t613*_t895 - _t616*_t895) + _t342*_t611 + _t536*_t577 + _t578*_t923 + _t620*_t922) + _t210*_t956 + _t233*_t955 + _t234*_t287*_t571 + _t234*_t569*_t966 + 0.12e2*_t257*_t307 + _t272*_t573 + _t274*_t301 + _t330 + _t337*_t835 + _t337*_t836 + _t447*_t589 + _t450*_t621 + _t503*_t570 + _t503*_t572 + _t510*_t965 + _t544*_t628 - _t555 - _t556 + 0.32e2*_t786 + _t790 + 0.20e2*_t795 + _t819*_t968 + _t821*_t968 + (0.32e2 / 0.9e1)*_t824 + _t835*_t977 + _t836*_t977 + 0.2e1*_t951 + 0.40e2*_t954 + (0.4e1 / 0.3e1)*_t960 + _t969*_t971 + _t970*_t971 + _t972*nb + _t973*_t974 - _t983 - _t985 - _t986 - _t987) - _t259 + _t306 - 0.2e1 / 0.3e1*_t504 + _t575 + _t629;
  const double d3F_dnb3 = -_t1108*_t123 - _t114*_t1156 - _t1140*nb - _t1141*nb + _t1152*nb + _t1153*nb + _t1154*_t233 + _t1154*_t235 - _t1156*_t86 - _t132*_t45 + _t2*(_t1039*_t1151*_t550 + _t1098*_t1151 + _t1099*_t624 + _t1100*_t206*_t445 + _t1102*_t599 + _t1103*_t1151 + _t1105*_t228 + 0.4e1*_t1109 + _t1110*_t569*_t817 + (0.32e2 / 0.3e1)*_t1111 + _t1128*_t192 + _t1129*_t809 + _t1129*_t94 - _t1130 - _t1131 - _t1132 - _t1134 - _t1135 + _t1136*_t814 - _t1137 - _t1138 - _t1139 - _t1140 - _t1141 - _t1142 - _t1143 - _t1144 + 0.2e1*_t1150*_t621 + _t1152 + _t1153 + _t1154*_t573 + _t1155*_t976 + _t1155*_t979 + _t189*(_t1057*_t1117*_t724 + _t1058*_t1119 + 0.3e1*_t1059*_t620 + _t1115*_t1116 + _t1118*_t463 + _t1120*_t578 + _t1149*_t79 + _t226*(-_t1018*_t616 + 0.3e1*_t1026*_t597 - _t1026*_t607*_t898 - _t1029*_t1147 - _t1029*_t605 + _t1116*_t606 + _t1118*_t218 + _t1126*_t612 - _t1126*_t615 + _t1126*_t894 + _t1145*_t222 + _t1147*_t223 - _t1149*_t64 + _t223*_t605)) + _t206*_t446*_t589 + 0.4e1*_t232*_t274 + _t500*_t793 + _t510*_t571*_t817 + 0.3e1*_t548*_t621 + _t803*na + _t820*_t969 + _t820*_t970 + _t823*_t974 + _t830*_t976 + _t830*_t979 - _t838 - _t840 - _t842 + _t863 + 0.3e1*_t951 + 0.96e2*_t952 + 0.60e2*_t954 + _t982) + 0.6e1*_t228*_t548 - _t233*_t807 - _t235*_t807 - _t504 + 0.3e1*_t566 + _t573*_t801*na + 0.3e1*_t622 + 0.3e1*_t623 + 0.3e1*_t625 + 0.3e1*_t627 + _t914 + _t917 + _t919;
  const double d3F_dna2_dgaa = _t1178;
  const double d3F_dna2_dgab = _t2*(_t1032*_t254 + _t1034*_t663 + _t1042*_t1179 + _t1180*_t908 + _t189*(_t1158*_t661 - _t1159*_t251*_t647 - _t1162*_t251 - _t1175*_t252 - _t1177*_t251 + _t1184*_t79 + _t226*(-_t1027*_t251 + _t1031*_t658 - _t1184*_t64 + _t251*_t384 + _t251*_t397) + _t251*_t723 + _t251*_t728 + _t343*_t658 + _t661*_t731 + _t730*(0.2e1*_t659 - 0.2e1*_t660)) + _t255*_t904 + _t255*_t911 - _t443*_t663 + _t663*_t902) + 0.2e1*_t653 + 0.2e1*_t654 + 0.2e1*_t664;
  const double d3F_dna2_dgbb = _t1178;
  const double d3F_dna_dnb_dgaa = _t1201;
  const double d3F_dna_dnb_dgab = _t2*(_t1035*_t255 + _t1041*_t255 + _t1101*_t254 + _t1106*_t254 + _t1107*_t254 + _t1150*_t663 + _t1180*_t1185 + _t1202*_t443 + _t189*(_t1056*_t251 + _t1059*_t661 - _t1188*_t251 - _t1197*_t252 + _t1199*_t251 - _t1200*_t251 - _t1203*_t642*_t674 - _t1203*_t647*_t670 + _t1204*_t730 + _t1209*_t79 + _t226*(-_t1198*_t251 - _t1209*_t64 + _t164*_t682 + _t216*_t659 + _t218*_t658 + _t251*_t526) + _t342*_t682 + _t463*_t658 + _t578*_t661 + _t685*_t922) + _t450*_t686 + _t548*_t663) + _t665 + _t688;
  const double d3F_dna_dnb_dgbb = _t1201;
  const double d3F_dnb2_dgaa = _t1225;
  const double d3F_dnb2_dgab = _t2*(_t1098*_t255 + _t1103*_t255 + _t1150*_t686 + _t1180*_t1211 + _t1202*_t624 + _t1210*_t1226 + _t1212*_t254 + _t189*(_t1115*_t251 + _t1119*_t1204 + _t1213*_t685 - _t1214*_t251*_t674 - _t1215*_t251 - _t1222*_t252 + _t1223*_t251 - _t1224*_t251 + _t1227*_t79 + _t226*(-_t1097*_t251 - _t1227*_t64 + _t251*_t597 + _t251*_t606 + _t617*_t682) + _t577*_t682 + _t578*_t685) + _t628*_t686) + 0.2e1*_t680 + 0.2e1*_t681 + 0.2e1*_t687;
  const double d3F_dnb2_dgbb = _t1225;
  const double d3F_dna_dgaa2 = _t1251;
  const double d3F_dna_dgaa_dgab = _t1261 + _t2*(_t1179*_t247 + _t1180*_t1230 + _t1260);
  const double d3F_dna_dgaa_dgbb = _t1251;
  const double d3F_dna_dgab2 = _t1271 + _t2*(_t1179*_t255 + _t1180*_t1262 + _t1263*_t663 + _t189*(-_t1234*_t1255 + _t1236*_t714 + _t1239*_t1255 - _t1242*_t713 - _t1244*_t1268 + _t1249*_t1270 + _t1265*_t79 - _t1266*_t658 + _t1267*_t661 - _t1269*_t661 + _t226*(_t1238*_t1255 - _t1265*_t64)) + _t443*_t716 + _t450*_t717);
  const double d3F_dna_dgab_dgbb = _t1273 + _t2*(_t1157*_t1262 + _t1260 + _t1272*_t913);
  const double d3F_dna_dgbb2 = _t1251;
  const double d3F_dnb_dgaa2 = _t1285;
  const double d3F_dnb_dgaa_dgab = _t1261 + _t2*(_t1180*_t1275 + _t1226*_t247 + _t1288);
  const double d3F_dnb_dgaa_dgbb = _t1285;
  const double d3F_dnb_dgab2 = _t1271 + _t2*(_t1180*_t1289 + _t1226*_t255 + _t1263*_t686 + _t189*(-_t1255*_t1277 + _t1255*_t1280 - _t1266*_t682 + _t1267*_t685 - _t1268*_t1282 - _t1269*_t685 + _t1270*_t1284 + _t1278*_t714 - _t1281*_t713 + _t1290*_t79 + _t226*(_t1255*_t1287 - _t1290*_t64)) + _t548*_t717 + _t624*_t716);
  const double d3F_dnb_dgab_dgbb = _t1273 + _t2*(_t1039*_t1272 + _t1157*_t1289 + _t1288);
  const double d3F_dnb_dgbb2 = _t1285;
  const double d3F_dgaa3 = _t1304;
  const double d3F_dgaa2_dgab = _t1180*_t1303 + _t1313;
  const double d3F_dgaa2_dgbb = _t1304;
  const double d3F_dgaa_dgab2 = _t1180*_t1315 + _t1300*_t716 + _t1316*_t710 + _t1319;
  const double d3F_dgaa_dgab_dgbb = _t1157*_t1315 + _t1313;
  const double d3F_dgaa_dgbb2 = _t1304;
  const double d3F_dgab3 = _t1180*_t1322 + _t1298*(_t1305*_t1320 - _t1307*_t1320 + (0.1e1 / 0.16e2)*_t1308*_t772 - 0.1e1 / 0.16e2*_t1318) + _t1316*_t717 + _t1321*_t716;
  const double d3F_dgab2_dgbb = _t1157*_t1322 + _t1311*_t710 + _t1312*_t717 + _t1319 + _t1321*_t709;
  const double d3F_dgab_dgbb2 = _t1157*_t1272*_t1302 + _t1301*_t710 + _t1310 + _t1321*_t697;
  const double d3F_dgbb3 = _t1304;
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
#endif
#endif
}
#endif