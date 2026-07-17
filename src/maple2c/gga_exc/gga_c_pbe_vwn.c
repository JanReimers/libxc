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

GPU_DEVICE_FUNCTION static inline void f_zeta(const xc_func_type *p, double z, double *out) {

  const double _t1 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t2 = z + 0.1e1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t4 = p->zeta_threshold - 0.1e1;
  const double _t5 = z > _t4;
  const double _t6 = my_piecewise3(_t5, z, _t4);
  const double _t7 = xc_expm1((0.4e1 / 0.3e1)*xc_log1p(_t6));
  const double _t8 = 0.1e1 - z <= p->zeta_threshold;
  const double _t9 = -z;
  const double _t10 = _t9 > _t4;
  const double _t11 = my_piecewise3(_t10, _t9, _t4);
  const double _t12 = xc_expm1((0.4e1 / 0.3e1)*xc_log1p(_t11));
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = my_piecewise3(_t5, 0.1e1, 0);
  const double _t14 = _t6 + 0.1e1;
  const double _t15 = _t7 + 0.1e1;
  const double _t16 = my_piecewise3(_t10, -0.1e1, 0);
  const double _t17 = _t11 + 0.1e1;
  const double _t18 = _t12 + 0.1e1;
#endif

  const double f = _t1*(my_piecewise3(_t2, _t3, _t7) + my_piecewise3(_t8, _t3, _t12));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*(my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*_t13*_t15/_t14) + my_piecewise3(_t8, 0, (0.4e1 / 0.3e1)*_t16*_t18/_t17));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t1*(my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)*(_t13 * _t13)*_t15/(_t14 * _t14)) + my_piecewise3(_t8, 0, (0.4e1 / 0.9e1)*(_t16 * _t16)*_t18/(_t17 * _t17)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*(my_piecewise3(_t2, 0, -0.8e1 / 0.27e2*(_t13 * _t13 * _t13)*_t15/(_t14 * _t14 * _t14)) + my_piecewise3(_t8, 0, -0.8e1 / 0.27e2*(_t16 * _t16 * _t16)*_t18/(_t17 * _t17 * _t17)));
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

  double _hc0[10];
  DMC(p, rs, 0, _hc0);
  double _hc1[4];
  f_zeta(p, z, _hc1);
  double _hc2[56];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, rs, _hc2);
  double _hc3[56];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc3);
  const double _t1 = (z * z * z * z);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = z + 0.1e1;
  const double _t4 = -0.9e1 / 0.4e1 + (0.9e1 / 0.4e1)*M_CBRT2;
  const double _t5 = _hc2[0]*_t4;
  const double _t6 = _hc1[0]*_t5;
  const double _t7 = (z * z);
  const double _t8 = _t7 + 0.1e1;
  const double _t9 = 0.1e1 - z;
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (z * z * z);
  const double _t13 = _hc0[0]*_t12;
  const double _t14 = 0.4e1*_hc1[0];
  const double _t15 = _t6*_t8;
  const double _t16 = 0.2e1*_t3;
  const double _t17 = _t16*_t9;
  const double _t18 = _t17*_t6;
  const double _t19 = _hc1[1]*_t5;
  const double _t20 = _t10*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc0[0]*_hc1[0];
  const double _t22 = 0.12e2*_t7;
  const double _t23 = 0.8e1*_hc1[1];
  const double _t24 = _t3*_t5;
  const double _t25 = _t14*z;
  const double _t26 = _t25*_t9;
  const double _t27 = _t19*_t8;
  const double _t28 = _t19*_t3;
  const double _t29 = _t28*_t9;
  const double _t30 = 0.4e1*z;
  const double _t31 = _hc1[2]*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = 0.12e2*z;
  const double _t33 = 0.6e1*_t6;
  const double _t34 = _t3*_t8;
  const double _t35 = 0.3e1*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = _hc0[4]*_t1;
  const double _t37 = _hc1[0]*_t4;
  const double _t38 = _hc2[1]*_t37;
  const double _t39 = _t10*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _hc0[4]*_t12;
  const double _t41 = _t38*_t8;
  const double _t42 = _t17*_t38;
  const double _t43 = _t10*_t3;
  const double _t44 = _hc2[1]*_t4;
  const double _t45 = _hc1[1]*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _t3*_t44;
  const double _t47 = 0.2e1*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = _hc0[7]*_t1;
  const double _t49 = _hc2[2]*_t37;
  const double _t50 = _t10*_t49;
#endif

  const double f = _hc1[0]*_t2 + _hc3[0] + _t11*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t2 + _t11 + _t13*_t14 - _t15*_t3 + _t18*z + _t20*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t2 + _t13*_t23 - 0.2e1*_t15 - _t16*_t27 + _t18 + 0.2e1*_t20 + _t21*_t22 - _t24*_t25 + _t24*_t31 + _t26*_t5 + _t29*_t30;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.36e2*_hc0[0]*_hc1[1]*_t7 + 0.12e2*_hc1[2]*_t13 + 0.6e1*_hc1[2]*_t24*_t9*z - _hc1[2]*_t34*_t35 + _hc1[3]*_t10*_t24 + _hc1[3]*_t2 + _t19*_t32*_t9 + 0.24e2*_t21*z - 0.6e1*_t27 - _t28*_t32 + 0.6e1*_t29 - _t3*_t33 + _t31*_t35 - _t32*_t6 + _t33*_t9;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t36 + _hc3[1] + _t3*_t39;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t36 + _t14*_t40 - _t3*_t41 + _t39 + _t42*z + _t43*_t45;
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[4]*_hc1[0]*_t22 + _hc1[2]*_t36 + _t10*_t47 + _t23*_t40 - _t25*_t46 + _t26*_t44 + _t3*_t30*_t45*_t9 + _t31*_t46 - _t34*_t47 - 0.2e1*_t41 + _t42;
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t48 + _hc3[2] + _t3*_t50;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[7]*_t12*_t14 + _hc1[1]*_hc2[2]*_t4*_t43 + _hc1[1]*_t48 + _t17*_t49*z - _t34*_t49 + _t50;
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[9]*_hc1[0]*_t1 + _hc2[3]*_t37*_t43 + _hc3[3];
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

  const double f = -_t9*(0.31770800474394145*atan(7.1231089178181177/_t5) + xc_log1p(_t3) + 0.00041403379428206282*xc_log1p(_t8));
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

  const double f = 0.038783294878113016*atan(6.1519908197590798/_t5) + 0.031090699999999999*xc_log1p(_t3) + 0.00096902277115443745*xc_log1p(_t8);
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

GPU_DEVICE_FUNCTION static inline void tp_z0(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.8e1)*_t1/sqrt(rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.16e2)*_t1/pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.3e1 / 0.32e2)*_t1/pow(rs, 0.5e1 / 0.2e1);
#endif

  const double f = _t2*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2;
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
  const double df_drs = -_t3*xt;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t3;
  out[5] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[6] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t4*xt;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t4;
  out[8] = d3f_drs2_dxt;
  const double d3f_drs3 = -0.15e2 / 0.64e2*_t1*xt/pow(rs, 0.7e1 / 0.2e1);
  out[9] = d3f_drs3;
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
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = (0.1e1 / ((params->gamma)));
  double _hc0[4];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t5, _hc0);
  double _hc1[10];
  tp_z0(p, _t5, _t6*_t7, _hc1);
  double _hc2[10];
  mbeta(p, 0, 0, _hc2);
  const double _t8 = ((_hc1[0]) * (_hc1[0]));
  const double _t9 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t11 = xc_expm1(-_hc0[0]*_t10);
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _hc2[0]*_t10;
  const double _t14 = _t12*_t13;
  const double _t15 = _t14*params->BB;
  const double _t16 = _t15*_t9 + _t8;
  const double _t17 = _t12*_t16;
  const double _t18 = _t13*_t17 + 0.1e1;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t13*_t19;
  const double _t21 = _t16*_t20;
  const double _t22 = _hc0[0] + params->gamma*xc_log1p(_t21);
  const double zk = _t22;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t23 = _t3*_t7;
  const double _t24 = (0.1e1 / 0.6e1)*_t23;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t34 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t56 = (0.1e1 / (_t6));
  double _hc3[10];
  tp_z0(p, _t5, 0, _hc3);
  const double _t25 = _hc0[1]*_t24;
  const double _t26 = _t21 + 0.1e1;
  const double _t27 = (0.1e1 / (_t26));
  const double _t29 = _hc3[1]*_t6;
  const double _t30 = _t28*_t29;
  const double _t31 = _hc1[4]*_t23;
  const double _t32 = -0.8e1 / 0.3e1*_t30 - 0.1e1 / 0.3e1*_t31;
  const double _t33 = _hc1[0]*_t32;
  const double _t35 = (0.1e1 / (_t11 * _t11));
  const double _t36 = _t11 + 0.1e1;
  const double _t37 = _t35*_t36;
  const double _t38 = _t34*_t37;
  const double _t39 = _hc2[0]*_t38;
  const double _t40 = _t9*params->BB;
  const double _t41 = _t39*_t40;
  const double _t42 = -0.16e2 / 0.3e1*_t30 - 0.2e1 / 0.3e1*_t31;
  const double _t43 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t44 = _t15*_t43;
  const double _t45 = -_t25*_t41 + _t33 + _t42*_t44;
  const double _t46 = _t20*_t45;
  const double _t47 = (0.1e1 / (_t18 * _t18));
  const double _t48 = _t13*_t47;
  const double _t49 = _hc2[0]*_t16;
  const double _t50 = _t38*_t49;
  const double _t51 = _t14*_t45;
  const double _t52 = _t25*_t50 - _t51;
  const double _t53 = _t16*_t52;
  const double _t54 = _t48*_t53;
  const double _t55 = _t46 + _t54;
  const double _t57 = _hc3[1]*_t56;
  const double _t58 = _t57*_t7;
  const double _t59 = _hc1[0]*_t58;
  const double _t60 = 0.2e1*_t44*_t58 + _t59;
  const double _t61 = ((_hc2[0]) * (_hc2[0]))*_t34;
  const double _t62 = _t47*_t61;
  const double _t63 = _t60*_t62;
  const double _t64 = _t17*_t63;
  const double _t65 = -_hc2[0]*_t10*_t19*_t60 + _t64;
  const double _t66 = -_t65;
  const double _t67 = _t27*params->gamma;
  const double _t68 = _t66*_t67;
  const double dF_dna = _t22 + na*(-_t25 + _t27*_t55*params->gamma);
  const double dF_dgaa = _t68*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t69 = (0.1e1 / 0.3e1)*_t23;
  const double _t71 = _t28*_t3;
  const double _t72 = (0.2e1 / 0.9e1)*_t71;
  const double _t74 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t75 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t76 = _t74*_t75;
  const double _t78 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t79 = (0.1e1 / 0.36e2)*_t78;
  const double _t90 = _t76*_t79;
  const double _t91 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t96 = (0.1e1 / 0.18e2)*_t78;
  const double _t107 = _t4*_t7;
  const double _t111 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t115 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t116 = _t115*_t3;
  const double _t118 = (0.4e1 / 0.3e1)*_t28;
  const double _t134 = (0.1e1 / 0.6e1)*_t78;
  const double _t141 = (0.8e1 / 0.3e1)*_t28;
  const double _t164 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t168 = (0.1e1 / (gaa));
  const double _t70 = _hc0[1]*_t69;
  const double _t73 = _hc0[1]*_t72;
  const double _t77 = _hc0[2]*_t76;
  const double _t80 = _t77*_t79;
  const double _t81 = -_t55;
  const double _t82 = params->gamma/(_t26 * _t26);
  const double _t83 = _t55*_t82;
  const double _t84 = _t81*_t83;
  const double _t85 = _t48*_t52;
  const double _t86 = 0.2e1*_t85;
  const double _t87 = _t50*_t70 - 0.2e1*_t51;
  const double _t88 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t89 = _t13*_t53*_t88;
  const double _t92 = _t35*_t91;
  const double _t93 = _t36*_t92;
  const double _t94 = ((_hc0[1]) * (_hc0[1]));
  const double _t95 = _hc2[0]*_t94;
  const double _t97 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t98 = (_t36 * _t36);
  const double _t99 = _t91*_t97*_t98;
  const double _t100 = _t76*_t95;
  const double _t101 = _t100*_t99;
  const double _t102 = _t101*_t96;
  const double _t103 = -0.4e1 / 0.3e1*_t30 - 0.1e1 / 0.6e1*_t31;
  const double _t104 = _t39*_t70;
  const double _t105 = _t43*params->BB;
  const double _t106 = _t105*_t42;
  const double _t108 = -_hc1[4]*_t107 - 0.4e1*_t30;
  const double _t109 = _t15*_t8;
  const double _t110 = _t109*_t42;
  const double _t112 = _t111*_t29;
  const double _t113 = _hc1[4]*_t71;
  const double _t114 = _hc3[5]*_t6;
  const double _t117 = _t114*_t116;
  const double _t119 = -_hc1[7]*_t24 - _t114*_t118;
  const double _t120 = _t119*_t23;
  const double _t121 = (0.56e2 / 0.9e1)*_t112 + (0.4e1 / 0.9e1)*_t113 + (0.4e1 / 0.9e1)*_t117 - 0.1e1 / 0.3e1*_t120;
  const double _t122 = (0.112e3 / 0.9e1)*_t112 + (0.8e1 / 0.9e1)*_t113 + (0.8e1 / 0.9e1)*_t117 - 0.2e1 / 0.3e1*_t120;
  const double _t123 = _hc1[0]*_t121 + _t102*_t40 + _t103*_t32 - _t104*_t106 + _t108*_t110 + _t122*_t44 - _t40*_t90*_t93*_t95 + _t41*_t73 + _t41*_t80;
  const double _t124 = _t49*_t76*_t94;
  const double _t125 = _t123*_t14;
  const double _t126 = (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t2*_t34*_t35*_t36*_t45*_t7 + (0.1e1 / 0.36e2)*_hc2[0]*_t16*_t35*_t36*_t74*_t75*_t78*_t91*_t94 - _t124*_t96*_t99 - _t125 - _t50*_t73 - _t50*_t80;
  const double _t127 = _t16*_t48;
  const double _t128 = _t123*_t20 + _t126*_t127 + _t45*_t86 + _t87*_t89;
  const double _t129 = _t128*_t67;
  const double _t130 = _t65*_t83;
  const double _t131 = _t12*_t63;
  const double _t132 = _hc3[5]*_t56;
  const double _t133 = _t132*_t3;
  const double _t135 = -_t118*_t57 - _t133*_t134;
  const double _t136 = (0.1e1 / 0.2e1)*_t58;
  const double _t137 = _hc0[1]*_t3;
  const double _t138 = _t105*_t57;
  const double _t139 = _t138*_t39;
  const double _t140 = _t137*_t139;
  const double _t142 = _t133*_t78;
  const double _t143 = -_t141*_t57 - 0.1e1 / 0.3e1*_t142;
  const double _t144 = (0.3e1 / 0.2e1)*_t58;
  const double _t145 = _hc1[0]*_t135 + _t110*_t144 + _t136*_t32 - 0.1e1 / 0.3e1*_t140*_t78 + _t143*_t44;
  const double _t146 = _t48*_t60;
  const double _t147 = _t17*_t60;
  const double _t148 = _t52*_t88;
  const double _t149 = _t148*_t61;
  const double _t150 = 0.2e1*_t149;
  const double _t151 = _t39*_t60;
  const double _t152 = _t14*_t145;
  const double _t153 = _t151*_t25 - _t152;
  const double _t154 = _t127*_t153 - _t131*_t45 + _t145*_t20 + _t146*_t52 - _t147*_t150;
  const double _t155 = _t154*_t67;
  const double _t156 = _t65*_t82;
  const double _t157 = _t156*_t66;
  const double _t158 = _t12*_t62;
  const double _t159 = (_t60 * _t60);
  const double _t160 = 0.2e1*_t159;
  const double _t161 = _t16*_t88;
  const double _t162 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t163 = _t162*_t92;
  const double _t165 = _hc3[1]*_t164;
  const double _t166 = _t165*_t7;
  const double _t167 = ((_hc3[1]) * (_hc3[1]));
  const double _t169 = -0.1e1 / 0.2e1*_hc1[0]*_t166 + 0.3e1*_hc2[0]*_t10*_t12*_t167*_t168*_t78*_t8*params->BB - _t166*_t44 + (0.1e1 / 0.2e1)*_t167*_t168*_t78;
  const double _t170 = _t17*_t62;
  const double _t171 = -_t158*_t160 + _t160*_t161*_t163 - _t169*_t170 + _t169*_t20;
  const double _t172 = _t171*_t67;
  const double d2F_dna2 = 0.2e1*_t55*_t67 - _t70 + na*(_t129 + _t73 + _t80 + _t84);
  const double d2F_dna_dgaa = _t68 + na*(_t130 + _t155);
  const double d2F_dgaa2 = _t157*na + _t172*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t173 = (0.2e1 / 0.3e1)*_t28;
  const double _t175 = (0.1e1 / 0.12e2)*_t78;
  const double _t177 = (0.1e1 / (na * na * na * na));
  const double _t178 = _t177/M_PI;
  const double _t179 = (0.1e1 / 0.36e2)*_t178;
  const double _t182 = (0.1e1 / 0.9e1)*_t115;
  const double _t202 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t209 = (0.2e1 / 0.9e1)*_t115;
  const double _t225 = (0.28e2 / 0.9e1)*_t111;
  const double _t228 = (0.2e1 / 0.3e1)*_t23;
  const double _t241 = _t175*_t3;
  const double _t174 = _t137*_t173;
  const double _t176 = _t175*_t77;
  const double _t180 = _hc0[3]*_t179;
  const double _t181 = (0.14e2 / 0.27e2)*_t111*_t137;
  const double _t183 = _t182*_t77;
  const double _t184 = params->gamma/(_t26 * _t26 * _t26);
  const double _t185 = _t184*_t55;
  const double _t186 = _t185*_t81;
  const double _t187 = _t81*_t82;
  const double _t188 = _t13*_t87;
  const double _t189 = _t148*_t188;
  const double _t190 = _hc0[1]*_t107;
  const double _t191 = (0.1e1 / (_t18 * _t18 * _t18 * _t18));
  const double _t192 = _t191*_t53;
  const double _t193 = _t45*_t48;
  const double _t194 = _t124*_t99;
  const double _t195 = _t161*_t188;
  const double _t196 = 0.2e1*_t126;
  const double _t197 = (0.1e1 / 0.12e2)*_t93;
  const double _t198 = _hc0[1]*_hc0[2]*_t178;
  const double _t199 = _hc2[0]*_t198*_t40;
  const double _t200 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc2[0];
  const double _t201 = _t179*_t200*_t37;
  const double _t203 = _t202*_t40;
  const double _t204 = (0.1e1 / 0.6e1)*_t99;
  const double _t205 = (0.1e1 / 0.6e1)*_t178*_t200;
  const double _t206 = _t205*_t98;
  const double _t207 = _t205*(_t36 * _t36 * _t36)/(_t11 * _t11 * _t11 * _t11);
  const double _t208 = _t182*_t93;
  const double _t210 = _t106*_t39;
  const double _t211 = _t175*_t93;
  const double _t212 = _t100*_t106;
  const double _t213 = _t134*_t99;
  const double _t214 = _t15*_t42;
  const double _t215 = _t108*_t214;
  const double _t216 = _t190*_t39;
  const double _t217 = _t8*params->BB;
  const double _t218 = _t217*_t42;
  const double _t219 = _hc1[4]*_t3;
  const double _t220 = _t108*_t109;
  const double _t221 = _t29/(na * na * na * na * POW_1_3(na));
  const double _t222 = _t111*_t219;
  const double _t223 = _t114*_t3/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t224 = _t6*(_hc3[5]*_t72 + _hc3[8]*_t90);
  const double _t226 = _hc3[8]*_t6;
  const double _t227 = _hc1[7]*_t72 + _t114*_t225 + (0.2e1 / 0.9e1)*_t116*_t226 - _t24*(-_hc1[9]*_t24 - _t118*_t226);
  const double _t229 = _hc1[0]*((0.8e1 / 0.9e1)*_t1*_t119*_t2*_t28 - _t141*_t224 - 0.560e3 / 0.27e2*_t221 - 0.28e2 / 0.27e2*_t222 - 0.56e2 / 0.27e2*_t223 - _t227*_t69) + _t100*_t208*_t40 - _t101*_t209*_t40 + 0.2e1*_t103*_t121 - _t105*_t122*_t216 - _t108*_t216*_t218 + _t110*(-_t107*_t119 + (0.28e2 / 0.3e1)*_t112 + (0.2e1 / 0.3e1)*_t117 + _t173*_t219) + 0.2e1*_t122*_t220 + _t174*_t210 + _t176*_t210 - _t180*_t41 - _t181*_t41 - _t183*_t41 + _t197*_t199 - _t199*_t204 - _t201*_t203 + _t203*_t206*_t97 - _t203*_t207 - _t211*_t212 + _t212*_t213 + _t215*_t33 + _t32*((0.28e2 / 0.9e1)*_t112 + (0.2e1 / 0.9e1)*_t113 + (0.2e1 / 0.9e1)*_t117 - _t119*_t24) + _t44*((0.16e2 / 0.9e1)*_t1*_t119*_t2*_t28 - 0.1120e4 / 0.27e2*_t221 - 0.56e2 / 0.27e2*_t222 - 0.112e3 / 0.27e2*_t223 - 0.16e2 / 0.3e1*_t224*_t28 - _t227*_t228);
  const double _t230 = _t198*_t49;
  const double _t231 = _t16*_t202;
  const double _t232 = _t231*_t97;
  const double _t233 = _t39*_t45;
  const double _t234 = _t100*_t45;
  const double _t235 = -0.2e1*_t20*_t60 + 0.2e1*_t64;
  const double _t236 = 0.4e1*_t12*_t149;
  const double _t237 = 0.2e1*_t153;
  const double _t238 = _t147*_t61;
  const double _t239 = _t138*_t177;
  const double _t240 = _t116*_t132;
  const double _t242 = -_hc3[8]*_t241*_t56 - _t132*_t173;
  const double _t243 = _hc0[1]*_t39*_t4;
  const double _t244 = _hc1[0]*(_t225*_t57 + (0.4e1 / 0.9e1)*_t240 - _t242*_t69) - 0.1e1 / 0.18e2*_t100*_t239*_t93 + (0.1e1 / 0.9e1)*_t101*_t239 + _t103*_t135 - _t104*_t105*_t143 + _t109*_t122*_t144 + _t110*(-0.1e1 / 0.4e1*_t142 - 0.2e1*_t28*_t57) + (0.4e1 / 0.9e1)*_t115*_t140 + _t121*_t136 + (0.1e1 / 0.18e2)*_t139*_t177*_t77 + _t143*_t220 + _t215*_t59 - _t218*_t243*_t57*_t78 + _t32*(-_t133*_t175 - _t173*_t57) + _t44*((0.56e2 / 0.9e1)*_t111*_t57 - _t228*_t242 + (0.8e1 / 0.9e1)*_t240);
  const double _t245 = _t238*_t88;
  const double _t246 = _t235*_t65;
  const double _t247 = -_t171;
  const double _t248 = 0.2e1*_t156;
  const double _t249 = _hc3[5]*_t164;
  const double _t250 = _t167*_t78;
  const double _t251 = (0.3e1 / 0.2e1)*_hc1[0]*_t168*_t214*_t250 + _hc1[0]*(_t165*_t173 + _t241*_t249) + _t105*_t134*_t137*_t165*_t39 + 0.3e1*_t109*_t143*_t58 - 0.3e1 / 0.4e1*_t110*_t166 + _t135*_t58 - 0.1e1 / 0.4e1*_t166*_t32 - _t167*_t168*_t177*_t217*_t243 + _t44*(_t118*_t165 + _t134*_t249*_t3);
  const double _t252 = _t66*na;
  const double _t253 = (_t60 * _t60 * _t60);
  const double _t254 = _hc3[1]*_t7/pow(gaa, 0.5e1 / 0.2e1);
  const double _t255 = _t250/(gaa * gaa);
  const double _t256 = 0.3e1*_hc1[0]*((_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t15*_t164*_t177 + (0.3e1 / 0.4e1)*_hc1[0]*_t254 - 0.9e1 / 0.2e1*_t109*_t255 + (0.3e1 / 0.2e1)*_t254*_t44 - 0.3e1 / 0.4e1*_t255;
  const double d3F_dna3 = 0.3e1*_t129 + _t174 + _t176 + 0.3e1*_t84 + na*(0.2e1*_t128*_t187 - _t128*_t83 - _t180 - _t181 - _t183 + _t186*(-0.2e1*_t46 - 0.2e1*_t54) + _t67*(0.3e1*_t123*_t85 + 0.3e1*_t126*_t193 + _t127*(_t123*_t216 - _t124*_t208 - _t14*_t229 - _t174*_t233 - _t176*_t233 + _t180*_t50 + _t181*_t50 + _t183*_t50 + _t194*_t209 - _t197*_t230 + _t201*_t231 + _t204*_t230 - _t206*_t232 + _t207*_t231 + _t211*_t234 - _t213*_t234) + _t188*_t192*(_t190*_t50 - 0.3e1*_t51) + 0.3e1*_t189*_t45 + _t195*_t196 + _t20*_t229 + _t89*((0.2e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t2*_t34*_t35*_t36*_t45*_t7 - 0.4e1 / 0.9e1*_hc0[1]*_t50*_t71 + (0.1e1 / 0.18e2)*_hc2[0]*_t16*_t35*_t36*_t74*_t75*_t78*_t91*_t94 - 0.2e1*_t125 - 0.1e1 / 0.9e1*_t194*_t78 - _t50*_t77*_t96)));
  const double d3F_dna2_dgaa = 0.2e1*_t130 + 0.2e1*_t155 + na*(_t128*_t156 + _t154*_t187 - _t154*_t83 + _t186*_t235 + _t67*(-_t123*_t131 + _t126*_t146 + _t127*((0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t145*_t2*_t34*_t35*_t36*_t7 + (0.1e1 / 0.36e2)*_hc2[0]*_t35*_t36*_t60*_t74*_t75*_t78*_t91*_t94 - _t102*_t60 - _t14*_t244 - _t151*_t73 - _t151*_t80) + _t145*_t86 + _t153*_t195 + _t189*_t60 - 0.3e1*_t191*_t238*_t52*_t87 + _t193*_t237 - _t196*_t245 + _t20*_t244 - _t236*_t45*_t60 + _t89*(_t151*_t70 - 0.2e1*_t152)));
  const double d3F_dna_dgaa2 = _t157 + _t172 + na*(_t154*_t248 + _t185*_t246 + _t247*_t83 + _t67*(_t127*(-_t14*_t251 + _t169*_t25*_t39) - 0.2e1*_t131*_t145 + _t146*_t237 - _t150*_t169*_t17 - 0.4e1*_t153*_t245 - _t158*_t169*_t45 + 0.6e1*_t159*_t163*_t192 - _t159*_t236 + _t160*_t163*_t45*_t88 + _t169*_t85 + _t20*_t251));
  const double d3F_dgaa3 = _t171*_t248*na + _t184*_t246*_t252 + _t247*_t252*_t82 + _t67*na*(-0.6e1*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t191*_t232*_t253 + _hc2[0]*_t10*_t19*_t256 - 0.6e1*_t131*_t169 + 0.6e1*_t16*_t162*_t169*_t35*_t60*_t88*_t91 + 0.6e1*_t162*_t253*_t35*_t88*_t91 - _t170*_t256);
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
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = _t8/POW_1_3(_t2);
  const double _t10 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = sqrt(_t11);
  const double _t16 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t17 = (_t1 * _t1 * _t1 * _t1);
  const double _t18 = _t16*_t17;
  const double _t19 = (0.1e1 / (_t2 * _t2));
  const double _t20 = 0.4e1*_t19;
  const double _t21 = (_t1 * _t1);
  const double _t22 = _t19*_t21 + 0.1e1;
  const double _t23 = -0.9e1 / 0.4e1 + (0.9e1 / 0.4e1)*M_CBRT2;
  const double _t33 = (0.1e1 / ((params->gamma)));
  double _hc0[10];
  opz_pow_n_m1(p, _t4, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -_t4, 0.2e1 / 0.3e1, _hc1);
  double _hc2[10];
  DMC(p, _t9, 0, _hc2);
  double _hc3[4];
  f_zeta(p, _t4, _hc3);
  double _hc4[56];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t9, _hc4);
  double _hc5[56];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t9, _hc5);
  double _hc6[20];
  tp(p, _t9, _t4, _t10*_t12, _hc6);
  double _hc7[10];
  mbeta(p, 0, 0, _hc7);
  const double _t13 = ((_hc6[0]) * (_hc6[0]));
  const double _t14 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t15 = _hc2[0]*_hc3[0];
  const double _t24 = _hc4[0]*_t23;
  const double _t25 = _hc3[0]*_t24;
  const double _t26 = _t22*_t25;
  const double _t27 = _t20*_t26;
  const double _t28 = _t27*nb;
  const double _t29 = _hc5[0] + _t15*_t18 + _t28*na;
  const double _t30 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t31 = (_t30 * _t30 * _t30);
  const double _t32 = (0.1e1 / (_t31));
  const double _t34 = _t32*_t33;
  const double _t35 = xc_expm1(-_t29*_t34);
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _hc7[0]*_t33;
  const double _t38 = _t36*_t37;
  const double _t39 = _t38*params->BB;
  const double _t40 = _t13 + _t14*_t39;
  const double _t41 = _t36*_t40;
  const double _t42 = _t37*_t41 + 0.1e1;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = _t37*_t43;
  const double _t45 = _t40*_t44;
  const double _t46 = xc_log1p(_t45);
  const double _t47 = _t31*params->gamma;
  const double _t48 = _t29 + _t46*_t47;
  const double zk = _t48;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t50 = (_t1 * _t1 * _t1);
  const double _t51 = _t16*_t50;
  const double _t53 = pow(_t2, -0.5e1);
  const double _t54 = _t17*_t53;
  const double _t56 = _t10*_t7;
  const double _t57 = (0.1e1 / 0.6e1)*_t56;
  const double _t61 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t62 = _t17*_t61;
  const double _t65 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t66 = 0.8e1*_t65;
  const double _t73 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t74 = _t7*_t73;
  const double _t79 = -_t3;
  const double _t80 = _t1*_t19;
  const double _t81 = _t79 + _t80;
  const double _t82 = -_t81;
  const double _t83 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t84 = _t12*_t83;
  const double _t101 = 0.2e1*_t65;
  const double _t102 = _t101*_t21;
  const double _t103 = 0.2e1*nb;
  const double _t104 = -_t103 + 0.2e1*na;
  const double _t105 = -_t102 + _t104*_t19;
  const double _t144 = _t20*na;
  const double _t149 = _t3 + _t80;
  const double _t150 = -_t149;
  const double _t161 = -_t104;
  const double _t162 = -_t102 + _t161*_t19;
  const double _t183 = (0.1e1 / (_t12));
  double _hc8[20];
  tp(p, _t9, _t4, 0, _hc8);
  const double _t49 = 0.4e1*_t15;
  const double _t52 = _t49*_t51;
  const double _t55 = _t49*_t54;
  const double _t58 = _hc5[1]*_t57;
  const double _t59 = _hc2[4]*_t7;
  const double _t60 = _hc3[0]*_t59;
  const double _t63 = _t60*_t62;
  const double _t64 = (0.1e1 / 0.6e1)*_t63;
  const double _t67 = _t26*_t66;
  const double _t68 = _t67*na;
  const double _t69 = _t68*nb;
  const double _t70 = _hc3[0]*_t23;
  const double _t71 = _t22*_t70;
  const double _t72 = _t71*na;
  const double _t75 = _hc4[1]*_t74;
  const double _t76 = (0.2e1 / 0.3e1)*_t75;
  const double _t77 = _t72*_t76;
  const double _t78 = _t77*nb;
  const double _t85 = _hc8[1]*_t84;
  const double _t86 = _hc6[10]*_t56;
  const double _t87 = (0.8e1 / 0.3e1)*_t85 + (0.1e1 / 0.3e1)*_t86;
  const double _t88 = 0.2e1*_hc6[4]*_t82 - _t87;
  const double _t89 = _hc6[0]*_t88;
  const double _t90 = (0.16e2 / 0.3e1)*_t85 + (0.2e1 / 0.3e1)*_t86;
  const double _t91 = 0.4e1*_hc6[4]*_t82 - _t90;
  const double _t92 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t93 = _t39*_t92;
  const double _t94 = _hc0[4]*_t82;
  const double _t95 = _hc1[4]*_t81;
  const double _t96 = (0.3e1 / 0.2e1)*_t95;
  const double _t97 = (0.3e1 / 0.2e1)*_t94 + _t96;
  const double _t98 = -_t97;
  const double _t99 = _t33/(_t30 * _t30 * _t30 * _t30);
  const double _t100 = _t29*_t99;
  const double _t106 = _t105*_t25;
  const double _t107 = _t106*na;
  const double _t108 = _t107*_t20;
  const double _t109 = _t108*nb;
  const double _t110 = _t55 + _t58 + _t64 + _t69 + _t78;
  const double _t111 = -_t109 + _t110 - _t28 - _t52;
  const double _t112 = _hc2[0]*_hc3[1]*_t16*_t17*_t82 + 0.4e1*_hc3[1]*_hc4[0]*_t19*_t22*_t23*_t82*na*nb - _t111;
  const double _t113 = -_t100*_t98 - _t112*_t34;
  const double _t114 = (0.1e1 / (_t35 * _t35));
  const double _t115 = _t35 + 0.1e1;
  const double _t116 = _t114*_t115;
  const double _t117 = _t116*_t37;
  const double _t118 = _t113*_t117;
  const double _t119 = _t14*params->BB;
  const double _t120 = _t118*_t119;
  const double _t121 = -_t120 + _t89 + _t91*_t93;
  const double _t122 = _t121*_t44;
  const double _t123 = (0.1e1 / (_t42 * _t42));
  const double _t124 = _t123*_t37;
  const double _t125 = _t37*_t40;
  const double _t126 = _t113*_t125;
  const double _t127 = _t116*_t126;
  const double _t128 = _t121*_t38;
  const double _t129 = _t127 - _t128;
  const double _t130 = _t129*_t40;
  const double _t131 = _t124*_t130;
  const double _t132 = _t122 + _t131;
  const double _t133 = _t45 + 0.1e1;
  const double _t134 = (0.1e1 / (_t133));
  const double _t135 = _t134*_t47;
  const double _t136 = _t132*_t135;
  const double _t137 = (_t30 * _t30);
  const double _t138 = _t137*params->gamma;
  const double _t139 = _t138*_t46;
  const double _t140 = _t139*_t97;
  const double _t141 = _hc2[0]*_t18;
  const double _t142 = _hc3[1]*_t82;
  const double _t143 = _t141*_t142;
  const double _t145 = _t22*_t24;
  const double _t146 = _t142*_t145;
  const double _t147 = _t144*_t146;
  const double _t148 = _t109 + _t136 + _t140 + _t143 + _t147*nb + _t28;
  const double _t151 = 0.2e1*_hc6[4]*_t150 - _t87;
  const double _t152 = _hc6[0]*_t151;
  const double _t153 = 0.4e1*_hc6[4]*_t150 - _t90;
  const double _t154 = _hc1[4]*_t149;
  const double _t155 = (0.3e1 / 0.2e1)*_t154;
  const double _t156 = _hc0[4]*_t150;
  const double _t157 = _t155 + (0.3e1 / 0.2e1)*_t156;
  const double _t158 = -_t157;
  const double _t159 = _t100*_t158;
  const double _t160 = _t27*na;
  const double _t163 = _t162*_t25;
  const double _t164 = _t163*nb;
  const double _t165 = _t164*_t20;
  const double _t166 = _t165*na;
  const double _t167 = _t110 - _t160 - _t166 + _t52;
  const double _t168 = -_hc2[0]*_hc3[1]*_t150*_t16*_t17 - 0.4e1*_hc3[1]*_hc4[0]*_t150*_t19*_t22*_t23*na*nb + _t167;
  const double _t169 = -_t168;
  const double _t170 = _t169*_t34;
  const double _t171 = -_t159 - _t170;
  const double _t172 = _t117*_t171;
  const double _t173 = _t119*_t172;
  const double _t174 = _t152 + _t153*_t93 - _t173;
  const double _t175 = _t174*_t44;
  const double _t176 = _t116*_t125;
  const double _t177 = _t171*_t176;
  const double _t178 = _t174*_t38;
  const double _t179 = _t177 - _t178;
  const double _t180 = _t124*_t40;
  const double _t181 = _t179*_t180;
  const double _t182 = _t175 + _t181;
  const double _t184 = _hc8[1]*_t183;
  const double _t185 = _t10*_t184;
  const double _t186 = _hc6[0]*_t185;
  const double _t187 = _t185*_t93;
  const double _t188 = _t186 + 0.2e1*_t187;
  const double _t189 = ((_hc7[0]) * (_hc7[0]))/((params->gamma) * (params->gamma));
  const double _t190 = _t123*_t189;
  const double _t191 = _t190*_t41;
  const double _t192 = _t188*_t191;
  const double _t193 = -_hc7[0]*_t188*_t33*_t43 + _t192;
  const double _t194 = -_t193;
  const double _t195 = _t135*_t194;
  const double _t196 = _t195*_t2;
  const double _t197 = 0.2e1*_t186;
  const double _t198 = 0.4e1*_t187 + _t197;
  const double _t199 = _t191*_t198;
  const double _t200 = -_hc7[0]*_t198*_t33*_t43 + _t199;
  const double _t201 = -_t200;
  const double _t202 = _t135*_t201;
  const double dF_dna = _t2*(_t148 + _t52 - _t55 - _t58 - _t64 - _t69 - _t78) + _t48;
  const double dF_dnb = _t2*(_t134*_t182*_t31*params->gamma + _t137*_t157*_t46*params->gamma - _t168) + _t48;
  const double dF_dgaa = _t196;
  const double dF_dgab = _t2*_t202;
  const double dF_dgbb = _t196;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t208 = 0.8e1*_t54;
  const double _t209 = 0.16e2*_t65;
  const double _t216 = _t209*na;
  const double _t220 = na*nb;
  const double _t223 = _t22*_t23;
  const double _t227 = _t16*_t21;
  const double _t230 = _t7*_t83;
  const double _t231 = (0.2e1 / 0.9e1)*_t230;
  const double _t232 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t233 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t234 = _t232*_t233;
  const double _t236 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t237 = (0.1e1 / 0.36e2)*_t236;
  const double _t241 = pow(_t2, -0.6e1);
  const double _t244 = _t234*_t237;
  const double _t246 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t247 = _t17*_t246;
  const double _t249 = 0.24e2*_t16;
  const double _t253 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t256 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t266 = 0.2e1*_t19;
  const double _t267 = _t1*_t101;
  const double _t268 = -_t266 + _t267;
  const double _t271 = (_t82 * _t82);
  const double _t274 = 0.8e1*_t19;
  const double _t277 = _t50*_t61;
  const double _t279 = 0.4e1*_t65;
  const double _t280 = 0.6e1*_t16;
  const double _t281 = _t21*_t280 + _t266;
  const double _t282 = -_t104*_t279 + _t281;
  const double _t295 = _t274*na;
  const double _t308 = _t10*_t8;
  const double _t314 = (0.4e1 / 0.3e1)*_t84;
  const double _t324 = _t12*_t73;
  const double _t351 = -_t268;
  const double _t353 = (_t81 * _t81);
  const double _t392 = (0.1e1 / 0.3e1)*_t56;
  const double _t406 = _t1*_t279;
  const double _t413 = (0.2e1 / 0.3e1)*_t56;
  const double _t423 = 0.3e1*_t65;
  const double _t436 = pow(_t2, -0.7e1);
  const double _t437 = pow(_t1, 0.5e1);
  const double _t441 = 0.4e1*_t54;
  const double _t446 = _t66*na;
  const double _t448 = -_t101*_t104 - _t101*_t161 + 0.6e1*_t16*_t21 - _t266;
  const double _t459 = _t53*na;
  const double _t502 = _t266 + _t267;
  const double _t504 = (_t150 * _t150);
  const double _t508 = -_t161*_t279 + _t281;
  const double _t535 = (_t149 * _t149);
  const double _t538 = -_t502;
  const double _t574 = _t183*_t7;
  const double _t645 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t650 = (0.1e1 / (_t11));
  const double _t654 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t203 = 0.8e1*_t15;
  const double _t204 = _t203*_t51;
  const double _t205 = _hc2[0]*_t142;
  const double _t206 = _t205*_t51;
  const double _t207 = 0.8e1*_t206;
  const double _t210 = _t209*_t26;
  const double _t211 = _t210*nb;
  const double _t212 = _t107*_t209;
  const double _t213 = _t59*_t62;
  const double _t214 = _t142*_t213;
  const double _t215 = _t146*nb;
  const double _t217 = (0.4e1 / 0.3e1)*_t75;
  const double _t218 = _t217*_t71;
  const double _t219 = _t218*nb;
  const double _t221 = _t105*_t70;
  const double _t222 = _t220*_t221;
  const double _t224 = _t142*_t223;
  const double _t225 = _t220*_t224;
  const double _t226 = -_t205*_t208 - _t211 - _t212*nb - 0.1e1 / 0.3e1*_t214 - _t215*_t216 - _t217*_t222 - _t217*_t225 - _t219;
  const double _t228 = _t15*_t227;
  const double _t229 = 0.12e2*_t228;
  const double _t235 = _hc2[7]*_t234;
  const double _t238 = _hc2[4]*_t231 + _t235*_t237;
  const double _t239 = _hc3[0]*_t18;
  const double _t240 = _t238*_t239;
  const double _t242 = _t15*_t17;
  const double _t243 = _t241*_t242;
  const double _t245 = (0.4e1 / 0.3e1)*_t60;
  const double _t248 = _t26*nb;
  const double _t250 = _t248*_t249;
  const double _t251 = (0.1e1 / 0.9e1)*_t72;
  const double _t252 = _t251*nb;
  const double _t254 = _hc4[2]*_t234;
  const double _t255 = _t253*_t254;
  const double _t257 = _hc4[1]*_t7;
  const double _t258 = _t256*_t257;
  const double _t259 = _t258*_t72;
  const double _t260 = (0.32e2 / 0.9e1)*_t259;
  const double _t261 = _hc5[1]*_t231 + _hc5[2]*_t244 + _t240 + 0.20e2*_t243 + _t245*_t247 + _t250*na + _t252*_t255 + _t260*nb;
  const double _t262 = _t229 + _t261;
  const double _t263 = _t15*_t50;
  const double _t264 = _t263*_t53;
  const double _t265 = 0.32e2*_t264;
  const double _t269 = _hc3[1]*_t141;
  const double _t270 = _t268*_t269;
  const double _t272 = _hc3[2]*_t141;
  const double _t273 = _t271*_t272;
  const double _t275 = _t106*_t274;
  const double _t276 = _t275*nb;
  const double _t278 = _t245*_t277;
  const double _t283 = _t25*_t282;
  const double _t284 = _t144*_t283;
  const double _t285 = _t145*_t274;
  const double _t286 = _t142*_t285;
  const double _t287 = _t286*nb;
  const double _t288 = _hc3[1]*_t268;
  const double _t289 = _t144*_t145;
  const double _t290 = _t288*_t289;
  const double _t291 = _hc3[2]*_t271;
  const double _t292 = _t289*_t291;
  const double _t293 = _t142*_t24;
  const double _t294 = _t105*_t293;
  const double _t296 = _t294*_t295;
  const double _t297 = -_t265 + _t270 + _t273 + _t276 - _t278 + _t284*nb + _t287 + _t290*nb + _t292*nb + _t296*nb;
  const double _t298 = _t207 + _t226 + _t262 + _t297;
  const double _t299 = _t124*_t129;
  const double _t300 = 0.2e1*_t299;
  const double _t301 = (0.1e1 / (_t42 * _t42 * _t42));
  const double _t302 = 0.2e1*_t127;
  const double _t303 = -0.2e1*_t128 + _t302;
  const double _t304 = _t301*_t303;
  const double _t305 = _t130*_t37;
  const double _t306 = (0.4e1 / 0.3e1)*_t85 + (0.1e1 / 0.6e1)*_t86;
  const double _t307 = _hc6[4]*_t82 - _t306;
  const double _t309 = _hc6[10]*_t308 + 0.4e1*_t85;
  const double _t310 = 0.3e1*_hc6[4]*_t82 - _t309;
  const double _t311 = _t13*_t39;
  const double _t312 = _t311*_t91;
  const double _t313 = _hc6[4]*_t268;
  const double _t315 = _hc6[13]*_t57 + _hc8[5]*_t314;
  const double _t316 = _hc6[7]*_t82 - _t315;
  const double _t317 = _t316*_t82;
  const double _t318 = _hc8[11]*_t57;
  const double _t319 = _hc8[5]*_t82 - _t318;
  const double _t320 = _t319*_t84;
  const double _t321 = _hc6[16]*_t57 + _hc8[11]*_t314;
  const double _t322 = _hc6[13]*_t82 - _t321;
  const double _t323 = _t322*_t56;
  const double _t325 = _hc8[1]*_t324;
  const double _t326 = _hc6[10]*_t230;
  const double _t327 = (0.56e2 / 0.9e1)*_t325 + (0.4e1 / 0.9e1)*_t326;
  const double _t328 = 0.2e1*_t313 + 0.2e1*_t317 - 0.8e1 / 0.3e1*_t320 - 0.1e1 / 0.3e1*_t323 + _t327;
  const double _t329 = (0.112e3 / 0.9e1)*_t325 + (0.8e1 / 0.9e1)*_t326;
  const double _t330 = 0.4e1*_t313 + 0.4e1*_t317 - 0.16e2 / 0.3e1*_t320 - 0.2e1 / 0.3e1*_t323 + _t329;
  const double _t331 = (_t113 * _t113);
  const double _t332 = _t117*_t331;
  const double _t333 = _t119*_t332;
  const double _t334 = (_t115 * _t115);
  const double _t335 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t336 = _t334*_t335;
  const double _t337 = 0.2e1*_t336;
  const double _t338 = _t331*_t37;
  const double _t339 = _t337*_t338;
  const double _t340 = _t119*_t339;
  const double _t341 = 0.2e1*_t118;
  const double _t342 = _t92*params->BB;
  const double _t343 = _t342*_t91;
  const double _t344 = -0.2e1*_t94 - 0.2e1*_t95;
  const double _t345 = _t33/pow(_t30, 0.5e1);
  const double _t346 = _t29*_t345;
  const double _t347 = _t346*_t98;
  const double _t348 = _t344*_t347;
  const double _t349 = _hc0[4]*_t268;
  const double _t350 = _hc0[7]*_t271;
  const double _t352 = _hc1[4]*_t351;
  const double _t354 = _hc1[7]*_t353;
  const double _t355 = (0.3e1 / 0.2e1)*_t349 + (0.3e1 / 0.2e1)*_t350 + (0.3e1 / 0.2e1)*_t352 + (0.3e1 / 0.2e1)*_t354;
  const double _t356 = -_t355;
  const double _t357 = _t100*_t356;
  const double _t358 = _t98*_t99;
  const double _t359 = _t112*_t358;
  const double _t360 = _t298*_t34;
  const double _t361 = -_t348 - _t357 - 0.2e1*_t359 - _t360;
  const double _t362 = _t117*_t361;
  const double _t363 = _hc6[0]*_t328 - _t119*_t362 + _t307*_t88 + _t310*_t312 + _t330*_t93 - _t333 + _t340 - _t341*_t343;
  const double _t364 = _t176*_t331;
  const double _t365 = _t125*_t331;
  const double _t366 = _t337*_t365;
  const double _t367 = _t118*_t121;
  const double _t368 = _t176*_t361;
  const double _t369 = _t363*_t38;
  const double _t370 = _t364 - _t366 + 0.2e1*_t367 + _t368 - _t369;
  const double _t371 = _t121*_t300 + _t180*_t370 + _t304*_t305 + _t363*_t44;
  const double _t372 = _t135*_t371;
  const double _t373 = _t139*_t355;
  const double _t374 = -_t132;
  const double _t375 = (0.1e1 / (_t133 * _t133));
  const double _t376 = _t375*_t47;
  const double _t377 = _t132*_t376;
  const double _t378 = _t374*_t377;
  const double _t379 = _t94 + _t95;
  const double _t380 = _t46*params->gamma;
  const double _t381 = _t30*_t380;
  const double _t382 = _t381*_t97;
  const double _t383 = _t379*_t382;
  const double _t384 = _t134*_t138;
  const double _t385 = _t384*_t97;
  const double _t386 = _t132*_t385;
  const double _t387 = _t372 + _t373 + _t378 + _t383 + 0.2e1*_t386;
  const double _t388 = _t26*_t274;
  const double _t389 = _t388*nb;
  const double _t390 = _t276*na;
  const double _t391 = _t203*_t54;
  const double _t393 = _hc5[1]*_t392;
  const double _t394 = (0.1e1 / 0.3e1)*_t63;
  const double _t395 = _t211*na;
  const double _t396 = _t219*na;
  const double _t397 = -_t391 - _t393 - _t394 - _t395 - _t396;
  const double _t398 = _t124*_t179;
  const double _t399 = 0.2e1*_t177;
  const double _t400 = -0.2e1*_t178 + _t399;
  const double _t401 = _t301*_t400;
  const double _t402 = _hc6[4]*_t150 - _t306;
  const double _t403 = 0.3e1*_hc6[4]*_t150 - _t309;
  const double _t404 = _hc6[7]*_t150 - _t315;
  const double _t405 = _t404*_t82;
  const double _t407 = _hc8[5]*_t150 - _t318;
  const double _t408 = _t407*_t84;
  const double _t409 = _hc6[13]*_t150 - _t321;
  const double _t410 = _t327 - _t392*_t409 - 0.8e1 / 0.3e1*_t408;
  const double _t411 = _hc6[4]*_t406 + 0.2e1*_t405 + _t410;
  const double _t412 = _hc6[4]*_t66;
  const double _t414 = _t329 - 0.16e2 / 0.3e1*_t408 - _t409*_t413;
  const double _t415 = _t1*_t412 + 0.4e1*_t405 + _t414;
  const double _t416 = _t153*_t342;
  const double _t417 = _t172*_t342;
  const double _t418 = _t171*_t337;
  const double _t419 = _t119*_t37;
  const double _t420 = _t113*_t419;
  const double _t421 = -0.2e1*_t154 - 0.2e1*_t156;
  const double _t422 = _t347*_t421;
  const double _t424 = _hc1[7]*_t81;
  const double _t425 = _t149*_t424;
  const double _t426 = _hc0[7]*_t82;
  const double _t427 = _t150*_t426;
  const double _t428 = _hc0[4]*_t1*_t423 - 0.3e1*_hc1[4]*_t1*_t65 + (0.3e1 / 0.2e1)*_t425 + (0.3e1 / 0.2e1)*_t427;
  const double _t429 = -_t428;
  const double _t430 = _t100*_t429;
  const double _t431 = _t158*_t99;
  const double _t432 = _t112*_t431;
  const double _t433 = _t169*_t99;
  const double _t434 = _t433*_t98;
  const double _t435 = -_t229;
  const double _t438 = _hc2[0]*_hc3[1];
  const double _t439 = _t437*_t438;
  const double _t440 = _t436*_t439;
  const double _t442 = _t150*_t438;
  const double _t443 = _t442*_t51;
  const double _t444 = _t272*_t82;
  const double _t445 = _t150*_t444;
  const double _t447 = _t107*nb;
  const double _t449 = _t25*nb;
  const double _t450 = _t144*_t449;
  const double _t451 = _hc3[1]*_t150;
  const double _t452 = _t451*nb;
  const double _t453 = _t145*_t452;
  const double _t454 = _t213*_t451;
  const double _t455 = _t162*_t293;
  const double _t456 = _t455*nb;
  const double _t457 = _t105*_t24;
  const double _t458 = _t452*_t457;
  const double _t460 = _t145*nb;
  const double _t461 = _hc3[1]*_t460;
  const double _t462 = 0.8e1*_t459*_t461;
  const double _t463 = _t71*nb;
  const double _t464 = _t289*nb;
  const double _t465 = _hc3[2]*_t82;
  const double _t466 = _t150*_t465;
  const double _t467 = _t162*_t70;
  const double _t468 = _t220*_t467;
  const double _t469 = _t220*_t76;
  const double _t470 = _t223*_t452;
  const double _t471 = _t470*na;
  const double _t472 = _t1*_t462 + _t108 + _t144*_t456 + _t144*_t458 + _t147 - _t164*_t446 + _t165 + _t20*_t453 - _t205*_t441 - 0.4e1*_t206 - 0.1e1 / 0.6e1*_t214 - _t215*_t446 - _t222*_t76 - _t224*_t469 + _t261 + _t27 + _t435 + 0.2e1*_t440 - _t441*_t442 + 0.4e1*_t443 + _t445 - _t446*_t453 - _t447*_t66 + _t448*_t450 - 0.1e1 / 0.6e1*_t454 - _t463*_t76 + _t464*_t466 - _t468*_t76 - _t471*_t76 - _t67*nb - _t68 - _t77;
  const double _t473 = _t34*_t472;
  const double _t474 = -_t422 - _t430 - _t432 - _t434 - _t473;
  const double _t475 = _t117*_t474;
  const double _t476 = _hc6[0]*_t411 - _t113*_t173 - _t118*_t416 - _t119*_t475 + _t312*_t403 + _t402*_t88 + _t415*_t93 - _t417*_t91 + _t418*_t420;
  const double _t477 = _t126*_t337;
  const double _t478 = _t171*_t477;
  const double _t479 = _t121*_t172;
  const double _t480 = _t118*_t174;
  const double _t481 = _t176*_t474;
  const double _t482 = _t38*_t476;
  const double _t483 = _t127*_t171 - _t478 + _t479 + _t480 + _t481 - _t482;
  const double _t484 = _t121*_t398 + _t174*_t299 + _t180*_t483 + _t305*_t401 + _t44*_t476;
  const double _t485 = _t135*_t484;
  const double _t486 = _t139*_t428;
  const double _t487 = _t182*_t385;
  const double _t488 = _t157*_t384;
  const double _t489 = _t132*_t488;
  const double _t490 = -_t182;
  const double _t491 = _t377*_t490;
  const double _t492 = _t154 + _t156;
  const double _t493 = _t382*_t492;
  const double _t494 = _t135*_t182;
  const double _t495 = _t139*_t157;
  const double _t496 = _t150*_t269;
  const double _t497 = -_t204;
  const double _t498 = 0.8e1*_t443;
  const double _t499 = _t164*_t209;
  const double _t500 = _t217*na;
  const double _t501 = -_t208*_t442 - _t210*na - _t216*_t453 - _t217*_t468 - _t218*na - 0.1e1 / 0.3e1*_t454 - _t470*_t500 - _t499*na;
  const double _t503 = _t269*_t502;
  const double _t505 = _t272*_t504;
  const double _t506 = _t163*_t274;
  const double _t507 = _t506*na;
  const double _t509 = _t449*_t508;
  const double _t510 = _t285*_t451;
  const double _t511 = _t510*na;
  const double _t512 = _hc3[1]*_t502;
  const double _t513 = _hc3[2]*_t504;
  const double _t514 = _t162*_t24;
  const double _t515 = _t452*_t514;
  const double _t516 = _t144*_t509 + _t265 + _t278 + _t295*_t515 + _t464*_t512 + _t464*_t513 + _t503 + _t505 + _t507 + _t511;
  const double _t517 = _t262 - _t498 + _t501 + _t516;
  const double _t518 = 0.2e1*_t398;
  const double _t519 = _t125*_t401;
  const double _t520 = _t311*_t403;
  const double _t521 = _hc6[4]*_t502;
  const double _t522 = _t150*_t404;
  const double _t523 = _t410 + 0.2e1*_t521 + 0.2e1*_t522;
  const double _t524 = _t414 + 0.4e1*_t521 + 0.4e1*_t522;
  const double _t525 = (_t171 * _t171);
  const double _t526 = _t117*_t525;
  const double _t527 = _t119*_t526;
  const double _t528 = _t37*_t525;
  const double _t529 = _t337*_t528;
  const double _t530 = _t119*_t529;
  const double _t531 = 0.2e1*_t172;
  const double _t532 = _t416*_t531;
  const double _t533 = _t346*_t421;
  const double _t534 = _t158*_t533;
  const double _t536 = _hc1[7]*_t535;
  const double _t537 = _hc0[4]*_t502;
  const double _t539 = _hc1[4]*_t538;
  const double _t540 = _hc0[7]*_t504;
  const double _t541 = (0.3e1 / 0.2e1)*_t536 + (0.3e1 / 0.2e1)*_t537 + (0.3e1 / 0.2e1)*_t539 + (0.3e1 / 0.2e1)*_t540;
  const double _t542 = -_t541;
  const double _t543 = _t100*_t542;
  const double _t544 = 0.2e1*_t433;
  const double _t545 = _t34*_t517;
  const double _t546 = -_t158*_t544 - _t534 - _t543 - _t545;
  const double _t547 = _t117*_t546;
  const double _t548 = _hc6[0]*_t523 - _t119*_t547 + _t151*_t402 + _t153*_t520 + _t524*_t93 - _t527 + _t530 - _t532;
  const double _t549 = _t176*_t525;
  const double _t550 = _t125*_t337;
  const double _t551 = _t525*_t550;
  const double _t552 = 0.2e1*_t174;
  const double _t553 = _t172*_t552;
  const double _t554 = _t176*_t546;
  const double _t555 = _t38*_t548;
  const double _t556 = _t549 - _t551 + _t553 + _t554 - _t555;
  const double _t557 = _t174*_t518 + _t179*_t519 + _t180*_t556 + _t44*_t548;
  const double _t558 = _t135*_t557;
  const double _t559 = _t139*_t541;
  const double _t560 = _t182*_t376;
  const double _t561 = _t490*_t560;
  const double _t562 = _t381*_t492;
  const double _t563 = _t157*_t562;
  const double _t564 = 0.2e1*_t488;
  const double _t565 = _t182*_t564 + _t558 + _t559 + _t561 + _t563;
  const double _t566 = _t388*na;
  const double _t567 = _t507*nb;
  const double _t568 = _t194*_t385;
  const double _t569 = _t193*_t377;
  const double _t570 = _t190*_t36;
  const double _t571 = _t121*_t188;
  const double _t572 = _t185*_t88;
  const double _t573 = _t184*_t83;
  const double _t575 = _hc8[11]*_t574;
  const double _t576 = _t236*_t575;
  const double _t577 = (0.4e1 / 0.3e1)*_t573 + (0.1e1 / 0.6e1)*_t576;
  const double _t578 = _hc8[5]*_t10*_t183*_t82 - _t577;
  const double _t579 = _t185*_t312;
  const double _t580 = (0.8e1 / 0.3e1)*_t573 + (0.1e1 / 0.3e1)*_t576;
  const double _t581 = 0.2e1*_hc8[5]*_t10*_t183*_t82 - _t580;
  const double _t582 = _t341*_t342;
  const double _t583 = _hc6[0]*_t578 - _t185*_t582 + (0.1e1 / 0.2e1)*_t572 + (0.3e1 / 0.2e1)*_t579 + _t581*_t93;
  const double _t584 = 0.2e1*_t41;
  const double _t585 = _t189*_t301;
  const double _t586 = _t129*_t585;
  const double _t587 = _t188*_t586;
  const double _t588 = _t118*_t188;
  const double _t589 = _t38*_t583;
  const double _t590 = _t588 - _t589;
  const double _t591 = _t180*_t590 + _t188*_t299 + _t44*_t583 - _t570*_t571 - _t584*_t587;
  const double _t592 = _t135*_t591;
  const double _t593 = _t568 + _t569 + _t592;
  const double _t594 = _t195 + _t2*_t593;
  const double _t595 = _t201*_t385;
  const double _t596 = _t200*_t377;
  const double _t597 = _t198*_t570;
  const double _t598 = (0.16e2 / 0.3e1)*_t573 + (0.2e1 / 0.3e1)*_t576;
  const double _t599 = 0.4e1*_hc8[5]*_t10*_t183*_t82 - _t598;
  const double _t600 = _t118*_t342;
  const double _t601 = 0.4e1*_t185;
  const double _t602 = _hc6[0]*_t581 + _t572 + 0.3e1*_t579 + _t599*_t93 - _t600*_t601;
  const double _t603 = _t198*_t584;
  const double _t604 = _t118*_t198;
  const double _t605 = _t38*_t602;
  const double _t606 = _t604 - _t605;
  const double _t607 = -_t121*_t597 + _t180*_t606 + _t198*_t299 + _t44*_t602 - _t586*_t603;
  const double _t608 = _t135*_t607;
  const double _t609 = _t595 + _t596 + _t608;
  const double _t610 = _t194*_t488;
  const double _t611 = _t193*_t560;
  const double _t612 = _t188*_t570;
  const double _t613 = _t151*_t185;
  const double _t614 = _hc8[5]*_t10*_t150*_t183 - _t577;
  const double _t615 = _t153*_t311;
  const double _t616 = _t185*_t615;
  const double _t617 = 0.2e1*_hc8[5]*_t10*_t150*_t183 - _t580;
  const double _t618 = _t342*_t531;
  const double _t619 = _t185*_t618;
  const double _t620 = _hc6[0]*_t614 + (0.1e1 / 0.2e1)*_t613 + (0.3e1 / 0.2e1)*_t616 + _t617*_t93 - _t619;
  const double _t621 = _t179*_t585;
  const double _t622 = _t188*_t584;
  const double _t623 = _t172*_t188;
  const double _t624 = _t38*_t620;
  const double _t625 = _t623 - _t624;
  const double _t626 = -_t174*_t612 + _t180*_t625 + _t188*_t398 + _t44*_t620 - _t621*_t622;
  const double _t627 = _t135*_t626;
  const double _t628 = _t610 + _t611 + _t627;
  const double _t629 = _t195 + _t2*_t628;
  const double _t630 = _t201*_t488;
  const double _t631 = _t200*_t560;
  const double _t632 = 0.4e1*_hc8[5]*_t10*_t150*_t183 - _t598;
  const double _t633 = _t417*_t601;
  const double _t634 = _hc6[0]*_t617 + _t613 + 0.3e1*_t616 + _t632*_t93 - _t633;
  const double _t635 = _t172*_t198;
  const double _t636 = _t38*_t634;
  const double _t637 = _t635 - _t636;
  const double _t638 = -_t174*_t597 + _t180*_t637 + _t198*_t398 + _t44*_t634 - _t603*_t621;
  const double _t639 = _t135*_t638;
  const double _t640 = _t630 + _t631 + _t639;
  const double _t641 = _t193*_t376;
  const double _t642 = _t194*_t641;
  const double _t643 = (_t188 * _t188);
  const double _t644 = 0.2e1*_t570;
  const double _t646 = _hc8[1]*_t645;
  const double _t647 = _t10*_t646;
  const double _t648 = _hc6[0]*_t647;
  const double _t649 = ((_hc8[1]) * (_hc8[1]));
  const double _t651 = _t647*_t93;
  const double _t652 = 0.3e1*_hc7[0]*_t13*_t236*_t33*_t36*_t649*_t650*params->BB + (0.1e1 / 0.2e1)*_t236*_t649*_t650 - 0.1e1 / 0.2e1*_t648 - _t651;
  const double _t653 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]));
  const double _t655 = _t114*_t301*_t653*_t654;
  const double _t656 = 0.2e1*_t655;
  const double _t657 = _t40*_t643;
  const double _t658 = -_t191*_t652 + _t44*_t652 - _t643*_t644 + _t656*_t657;
  const double _t659 = _t135*_t658;
  const double _t660 = _t2*_t642 + _t2*_t659;
  const double _t661 = _t200*_t376;
  const double _t662 = _t194*_t661;
  const double _t663 = 0.6e1*_hc7[0]*_t13*_t236*_t33*_t36*_t649*_t650*params->BB + _t236*_t649*_t650 - _t648 - 0.2e1*_t651;
  const double _t664 = 0.2e1*_t597;
  const double _t665 = _t188*_t198;
  const double _t666 = -_t188*_t664 - _t191*_t663 + _t40*_t656*_t665 + _t44*_t663;
  const double _t667 = _t135*_t666;
  const double _t668 = _t2*_t667;
  const double _t669 = _t201*_t661;
  const double _t670 = (_t198 * _t198);
  const double _t671 = 0.12e2*_hc7[0]*_t13*_t236*_t33*_t36*_t649*_t650*params->BB + 0.2e1*_t236*_t649*_t650 - 0.2e1*_t648 - 0.4e1*_t651;
  const double _t672 = _t656*_t670;
  const double _t673 = -_t191*_t671 + _t40*_t672 + _t44*_t671 - _t644*_t670;
  const double _t674 = _t135*_t673;
  const double _t675 = _t201*_t641;
  const double d2F_dna2 = 0.2e1*_t136 + 0.2e1*_t140 + 0.2e1*_t143 + _t2*(_t298 + _t387) + _t204 + _t287*na + _t389 + _t390 + _t397;
  const double d2F_dna_dnb = _t144*_t453 + _t148 + _t160 + _t166 + _t2*(_t472 + _t485 + _t486 + _t487 + _t489 + _t491 + _t493) + _t397 + _t494 + _t495 + _t496;
  const double d2F_dnb2 = _t2*(_t517 + _t565) + _t397 + 0.2e1*_t494 + 0.2e1*_t495 + 0.2e1*_t496 + _t497 + _t511*nb + _t566 + _t567;
  const double d2F_dna_dgaa = _t594;
  const double d2F_dna_dgab = _t2*_t609 + _t202;
  const double d2F_dna_dgbb = _t594;
  const double d2F_dnb_dgaa = _t629;
  const double d2F_dnb_dgab = _t2*_t640 + _t202;
  const double d2F_dnb_dgbb = _t629;
  const double d2F_dgaa2 = _t660;
  const double d2F_dgaa_dgab = _t2*_t662 + _t668;
  const double d2F_dgaa_dgbb = _t660;
  const double d2F_dgab2 = _t2*_t669 + _t2*_t674;
  const double d2F_dgab_dgbb = _t2*_t675 + _t668;
  const double d2F_dgbb2 = _t660;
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
  const double _t698 = -_t1*_t19;
  const double _t699 = _t3 + _t698;
  const double _t709 = 0.6e1*_t65;
  const double _t710 = _t1*_t280;
  const double _t711 = -_t709 + _t710;
  const double _t712 = -_t711;
  const double _t719 = (0.28e2 / 0.9e1)*_t324;
  const double _t755 = (_t82 * _t82 * _t82);
  const double _t760 = -_t20 + _t406;
  const double _t765 = 0.12e2*_t104*_t16;
  const double _t772 = _t50*_t53;
  const double _t774 = 0.12e2*_t54;
  const double _t780 = 0.12e2*_t51;
  const double _t782 = 0.60e2*_t241;
  const double _t785 = 0.48e2*_t65;
  const double _t786 = _t19*nb;
  const double _t787 = 0.12e2*_t786;
  const double _t791 = 0.72e2*_t16;
  const double _t795 = 0.24e2*na;
  const double _t796 = _t65*_t795;
  const double _t800 = _t21*_t53;
  const double _t801 = 0.24e2*_t800;
  const double _t802 = 0.12e2*_t65 + _t801;
  const double _t806 = 0.24e2*_t786;
  const double _t813 = _t787*na;
  const double _t821 = _t103*na;
  const double _t826 = _t220*_t23;
  const double _t827 = _t105*_t826;
  const double _t833 = (0.1e1 / (M_PI));
  const double _t835 = (0.14e2 / 0.27e2)*_t74;
  const double _t836 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t875 = 0.24e2*_t19;
  const double _t876 = _t786*_t795;
  const double _t877 = (0.1e1 / 0.12e2)*_t236;
  const double _t892 = _t698 + _t79;
  const double _t904 = -0.2e1*_t65 + _t710;
  const double _t905 = -_t904;
  const double _t925 = _t1*_t709;
  const double _t927 = _t271*_t892;
  const double _t941 = 0.4e1*_t51;
  const double _t943 = 0.4e1*_t436*_t437;
  const double _t945 = 0.20e2*_t241;
  const double _t947 = 0.40e2*_t241;
  const double _t949 = _t274*_t448;
  const double _t952 = 0.48e2*_t16;
  const double _t953 = _t279 - _t801;
  const double _t955 = 0.16e2*_t1;
  const double _t964 = _t144*nb;
  const double _t967 = _t459*_t955;
  const double _t984 = 0.12e2*_t16*_t161;
  const double _t1007 = _t220*_t223;
  const double _t1034 = 0.32e2*_t65;
  const double _t1061 = _t504*_t699;
  const double _t1073 = _t104*_t280 + _t953 + _t984;
  const double _t1124 = _t709 + _t710;
  const double _t1125 = -_t1124;
  const double _t1130 = (_t150 * _t150 * _t150);
  const double _t1131 = _t20 + _t406;
  const double _t1133 = 0.12e2*_t19;
  const double _t1137 = _t1133*na;
  const double _t1156 = _t183*_t83;
  const double _t1157 = (0.2e1 / 0.3e1)*_t1156;
  const double _t1158 = _t574*_t877;
  const double _t1162 = _t10*_t183;
  const double _t1185 = (0.4e1 / 0.3e1)*_t1156;
  const double _t1186 = (0.1e1 / 0.6e1)*_t236;
  const double _t1187 = _t1186*_t574;
  const double _t1264 = _t10*_t645;
  const double _t1267 = _t645*_t7;
  const double _t676 = 0.3e1*_t121;
  const double _t677 = _t129*_t37;
  const double _t678 = _t304*_t677;
  const double _t679 = (0.1e1 / (_t42 * _t42 * _t42 * _t42));
  const double _t680 = _t305*_t679;
  const double _t681 = _t303*_t680;
  const double _t682 = 0.3e1*_t363;
  const double _t683 = _t124*_t370;
  const double _t684 = 0.4e1*_t336;
  const double _t685 = _t301*_t305;
  const double _t686 = _t125*_t304;
  const double _t687 = 0.2e1*_t370;
  const double _t688 = _t39*_t91;
  const double _t689 = _t310*_t688;
  const double _t690 = _hc6[10]*_t231 + (0.28e2 / 0.9e1)*_t325;
  const double _t691 = (0.28e2 / 0.3e1)*_t325 + (0.2e1 / 0.3e1)*_t326;
  const double _t692 = _t310*_t311;
  const double _t693 = (_t113 * _t113 * _t113);
  const double _t694 = _t117*_t119;
  const double _t695 = _t419*_t693;
  const double _t696 = 0.6e1*(_t115 * _t115 * _t115)/(_t35 * _t35 * _t35 * _t35);
  const double _t697 = 0.3e1*_t332;
  const double _t700 = 0.4e1*_hc6[4]*_t699 - _t90;
  const double _t701 = _t342*_t700;
  const double _t702 = 0.6e1*_t336;
  const double _t703 = _t338*_t702;
  const double _t704 = _t13*params->BB;
  const double _t705 = _t704*_t91;
  const double _t706 = _t310*_t705;
  const double _t707 = 0.3e1*_t118;
  const double _t708 = 0.3e1*_t330;
  const double _t713 = _hc6[4]*_t712;
  const double _t714 = _hc6[15]*_t57 + _hc8[8]*_t314;
  const double _t715 = _hc8[14]*_t57;
  const double _t716 = _hc8[8]*_t82 - _t715;
  const double _t717 = _hc6[18]*_t57 + _hc8[14]*_t314;
  const double _t718 = _hc6[15]*_t82 - _t717;
  const double _t720 = _hc6[13]*_t231 + _hc8[5]*_t719;
  const double _t721 = _t82*(_hc6[7]*_t268 - _t314*_t716 - _t57*_t718 + _t720 + _t82*(_hc6[9]*_t82 - _t714));
  const double _t722 = _t268*_t316;
  const double _t723 = _hc8[11]*_t231;
  const double _t724 = _hc8[5]*_t268;
  const double _t725 = -_hc8[17]*_t57;
  const double _t726 = _hc8[14]*_t82 + _t725;
  const double _t727 = _t84*(-_t57*_t726 + _t716*_t82 + _t723 + _t724);
  const double _t728 = _hc6[19]*_t57 + _hc8[17]*_t314;
  const double _t729 = _hc6[16]*_t231 + _hc8[11]*_t719;
  const double _t730 = _hc6[13]*_t268 - _t314*_t726 - _t57*(_hc6[18]*_t82 - _t728) + _t718*_t82 + _t729;
  const double _t731 = _hc8[1]*_t12*_t256;
  const double _t732 = (0.560e3 / 0.27e2)*_t731;
  const double _t733 = _hc6[10]*_t74;
  const double _t734 = (0.28e2 / 0.27e2)*_t733;
  const double _t735 = -_t732 - _t734;
  const double _t736 = _t319*_t324;
  const double _t737 = _t230*_t322;
  const double _t738 = (0.112e3 / 0.9e1)*_t736 + (0.8e1 / 0.9e1)*_t737;
  const double _t739 = (0.1120e4 / 0.27e2)*_t731;
  const double _t740 = (0.56e2 / 0.27e2)*_t733;
  const double _t741 = -_t739 - _t740;
  const double _t742 = (0.3e1 / 0.2e1)*_hc0[4];
  const double _t743 = _t100*(-_t699*_t742 - _t96);
  const double _t744 = _t269*_t699;
  const double _t745 = _t220*_t285;
  const double _t746 = _hc3[1]*_t745;
  const double _t747 = _t391 + _t393 + _t394 + _t395 + _t396;
  const double _t748 = _t32*_t33*(-_t389 - _t390 + _t497 - _t699*_t746 - 0.2e1*_t744 + _t747) - 0.2e1*_t743;
  const double _t749 = -0.2e1*_t348 - 0.2e1*_t357 - 0.4e1*_t359 - 0.2e1*_t360;
  const double _t750 = _t337*_t420;
  const double _t751 = _t344*_t98;
  const double _t752 = _t29*_t33/pow(_t30, 0.6e1);
  const double _t753 = _t751*_t752;
  const double _t754 = _t344*_t346;
  const double _t756 = (0.3e1 / 0.2e1)*_hc0[9];
  const double _t757 = (0.3e1 / 0.2e1)*_hc1[4];
  const double _t758 = (0.3e1 / 0.2e1)*_hc1[9];
  const double _t759 = (0.3e1 / 0.2e1)*_t426;
  const double _t761 = (0.3e1 / 0.2e1)*_t424;
  const double _t762 = _t268*_t759 + _t351*_t761 + _t711*_t757 + _t712*_t742 + _t755*_t756 + _t758*(_t81 * _t81 * _t81) + _t759*_t760 - _t760*_t761;
  const double _t763 = _t112*_t345;
  const double _t764 = _t112*_t99;
  const double _t766 = _hc3[0]*_t238;
  const double _t767 = _t51*_t766;
  const double _t768 = 0.12e2*_t767;
  const double _t769 = _t241*_t263;
  const double _t770 = 0.240e3*_t769;
  const double _t771 = _hc3[3]*_t141;
  const double _t773 = _t205*_t772;
  const double _t775 = _t268*_t438;
  const double _t776 = _hc2[0]*_hc3[2];
  const double _t777 = _t271*_t776;
  const double _t778 = _t18*_t238;
  const double _t779 = _t142*_t778;
  const double _t781 = _t205*_t227;
  const double _t783 = _t17*_t205;
  const double _t784 = _t106*nb;
  const double _t788 = _t283*_t787;
  const double _t789 = _t246*_t50*_t60;
  const double _t790 = 0.16e2*_t789;
  const double _t792 = _t248*_t791;
  const double _t793 = _t215*_t785;
  const double _t794 = _t283*nb;
  const double _t797 = _t277*_t59;
  const double _t798 = 0.4e1*_t142;
  const double _t799 = _t247*_t59;
  const double _t803 = _t145*_t787;
  const double _t804 = _t288*_t803;
  const double _t805 = _t291*_t803;
  const double _t807 = _hc2[4]*_t62*_t8;
  const double _t808 = _t460*_t796;
  const double _t809 = 0.4e1*_t75;
  const double _t810 = _t221*nb;
  const double _t811 = _hc3[1]*_t464;
  const double _t812 = _hc3[3]*_t464;
  const double _t814 = _t457*_t813;
  const double _t815 = _t215*na;
  const double _t816 = _t255*_t463;
  const double _t817 = _t258*_t463;
  const double _t818 = _t223*_t75;
  const double _t819 = _t798*_t818;
  const double _t820 = _t282*_t70;
  const double _t822 = _t75*_t821;
  const double _t823 = _t464*_t465;
  const double _t824 = _t222*_t255;
  const double _t825 = _t222*_t258;
  const double _t828 = _t818*_t821;
  const double _t829 = _t225*_t255;
  const double _t830 = _t225*_t258;
  const double _t831 = _t15*_t800;
  const double _t832 = _t21*_t60*_t61;
  const double _t834 = (0.1e1 / 0.36e2)*_hc5[3]*_t16*_t833;
  const double _t837 = -_hc2[4]*_t835 - 0.2e1 / 0.27e2*_t235*_t836 - _t57*(_hc2[7]*_t231 + _hc2[9]*_t244);
  const double _t838 = 0.120e3*_t242*_t436;
  const double _t839 = _t766*_t774;
  const double _t840 = _hc5[1]*_t835;
  const double _t841 = _hc5[2]*_t234;
  const double _t842 = (0.1e1 / 0.9e1)*_t836*_t841;
  const double _t843 = 0.10e2*_t17*_t60/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t844 = 0.96e2*_t248*_t459;
  const double _t845 = _hc4[3]*_t241*_t252*_t833;
  const double _t846 = _t72*nb;
  const double _t847 = (0.524e3 / 0.27e2)*_t257*_t61*_t846;
  const double _t848 = (0.10e2 / 0.9e1)*_t254*_t846/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t849 = _t239*_t837 - _t834 - _t838 - _t839 - _t840 - _t842 - _t843 - _t844 - _t845 - _t847 - _t848;
  const double _t850 = -0.144e3*_t831 - 0.6e1*_t832 + _t849;
  const double _t851 = _t15*_t765 - _t220*_t294*_t785 + _t268*_t444 + _t268*_t823 + _t269*_t712 + _t282*_t293*_t813 - _t288*_t807 - _t288*_t808 + _t288*_t814 - _t288*_t828 - _t291*_t807 - _t291*_t808 + _t291*_t814 - _t291*_t828 + _t294*_t806 + _t444*_t760 + _t447*_t791 + _t450*(0.18e2*_t104*_t16 - _t802) + _t712*_t811 - _t75*_t798*_t827 + _t755*_t771 + _t755*_t812 + _t760*_t823 + _t768 + _t770 - 0.96e2*_t773 - _t774*_t775 - _t774*_t777 + _t775*_t780 + _t777*_t780 + 0.3e1*_t779 + 0.36e2*_t781 + _t782*_t783 - _t784*_t785 + _t788 + _t790 + _t791*_t815 + _t792 - _t793 - _t794*_t796 - _t797*_t798 + _t798*_t799 + _t804 + _t805 - _t809*_t810 + (0.1e1 / 0.3e1)*_t816 + (0.32e2 / 0.3e1)*_t817 - _t819*nb - _t820*_t822 + (0.1e1 / 0.3e1)*_t824 + (0.32e2 / 0.3e1)*_t825 + (0.1e1 / 0.3e1)*_t829 + (0.32e2 / 0.3e1)*_t830 + _t850;
  const double _t852 = _t100*_t762 - 0.3e1*_t298*_t358 - _t34*_t851 - _t347*(-0.2e1*_t349 - 0.2e1*_t350 - 0.2e1*_t352 - 0.2e1*_t354) - 0.2e1*_t356*_t754 - 0.3e1*_t356*_t764 - 0.3e1*_t751*_t763 - _t753*(-0.5e1 / 0.2e1*_t94 - 0.5e1 / 0.2e1*_t95);
  const double _t853 = _hc6[0]*(-_t392*_t730 + 0.2e1*_t713 + 0.2e1*_t721 + 0.4e1*_t722 - 0.8e1 / 0.3e1*_t727 + _t735 + _t738) - _t120*_t361 - _t120*_t749 + 0.2e1*_t307*_t328 + _t312*(-_t308*_t322 + 0.3e1*_t313 + 0.3e1*_t317 - 0.4e1*_t320 + _t691) + 0.2e1*_t330*_t692 + _t337*_t695 + _t340*_t748 - 0.3e1*_t343*_t362 + _t361*_t750 - _t600*_t708 + _t689*_t89 - _t693*_t694 - _t694*_t852 - _t695*_t696 - _t697*_t701 + _t701*_t703 - _t706*_t707 + _t749*_t750 + _t88*(_t313 - _t314*_t319 + _t317 - _t322*_t57 + _t690) + _t93*(-_t413*_t730 + 0.4e1*_t713 + 0.4e1*_t721 + 0.8e1*_t722 - 0.16e2 / 0.3e1*_t727 + (0.224e3 / 0.9e1)*_t736 + (0.16e2 / 0.9e1)*_t737 + _t741);
  const double _t854 = _t125*_t696;
  const double _t855 = _t32*_t33*(_t111 - _t699*_t811 - _t744) - _t743;
  const double _t856 = _hc6[0]*(0.2e1*_hc6[4]*_t699 - _t87) - _t694*_t855 + _t700*_t93;
  const double _t857 = _t380*_t97;
  const double _t858 = _t379*_t857;
  const double _t859 = _t374*_t376;
  const double _t860 = _t379*_t381;
  const double _t861 = _t355*_t384;
  const double _t862 = 0.3e1*_t132;
  const double _t863 = _t132*_t374;
  const double _t864 = _t47/(_t133 * _t133 * _t133);
  const double _t865 = _t863*_t864;
  const double _t866 = _t134*_t30*params->gamma;
  const double _t867 = _t379*_t866;
  const double _t868 = _t867*_t97;
  const double _t869 = _t138*_t375;
  const double _t870 = _t869*_t97;
  const double _t871 = 0.96e2*_t264;
  const double _t872 = _t205*_t54;
  const double _t873 = 0.4e1*_t60;
  const double _t874 = _t277*_t873;
  const double _t878 = _t255*_t72;
  const double _t879 = (0.1e1 / 0.3e1)*_t878;
  const double _t880 = (0.32e2 / 0.3e1)*_t259;
  const double _t881 = (0.2e1 / 0.3e1)*_hc5[1]*_t230 + 0.3e1*_t240 + 0.60e2*_t243 + _t247*_t873 + _t792*na + _t841*_t877 + _t879*nb + _t880*nb;
  const double _t882 = 0.36e2*_t228 + _t881;
  const double _t883 = _t121*_t401;
  const double _t884 = 0.3e1*_t177 - 0.3e1*_t178;
  const double _t885 = _t121*_t124;
  const double _t886 = 0.2e1*_t885;
  const double _t887 = _t171*_t684;
  const double _t888 = 0.2e1*_t479;
  const double _t889 = -_t314*_t407 - _t409*_t57 + _t690;
  const double _t890 = _hc6[4]*_t1;
  const double _t891 = -_t308*_t409 - 0.4e1*_t408 + _t691;
  const double _t893 = 0.4e1*_hc6[4]*_t892 - _t90;
  const double _t894 = _t342*_t893;
  const double _t895 = _t403*_t705;
  const double _t896 = _t342*_t415;
  const double _t897 = _t100*(-_t155 - _t742*_t892);
  const double _t898 = _t269*_t892;
  const double _t899 = _t32*_t33*(_t167 - _t811*_t892 - _t898) - _t897;
  const double _t900 = _t32*_t33*(_t204 - _t566 - _t567 - _t746*_t892 + _t747 - 0.2e1*_t898) - 0.2e1*_t897;
  const double _t901 = _t696*_t899;
  const double _t902 = _t113*_t37;
  const double _t903 = _t887*_t902;
  const double _t906 = _hc6[4]*_t905;
  const double _t907 = _hc6[9]*_t150 - _t714;
  const double _t908 = _hc8[8]*_t150 - _t715;
  const double _t909 = _hc6[15]*_t150 - _t717;
  const double _t910 = -_t314*_t908 - _t57*_t909 + _t720;
  const double _t911 = _t82*(_hc6[7]*_t267 + _t82*_t907 + _t910);
  const double _t912 = _t268*_t404;
  const double _t913 = _hc8[14]*_t150 + _t725;
  const double _t914 = -_t57*_t913 + _t723;
  const double _t915 = _t84*(_hc8[5]*_t267 + _t82*_t908 + _t914);
  const double _t916 = _t324*_t407;
  const double _t917 = -_t314*_t913 - _t57*(_hc6[18]*_t150 - _t728) + _t729;
  const double _t918 = _hc6[13]*_t267 + _t82*_t909 + _t917;
  const double _t919 = _t230*_t409;
  const double _t920 = (0.112e3 / 0.9e1)*_t916 + (0.8e1 / 0.9e1)*_t919;
  const double _t921 = _t418*_t419;
  const double _t922 = 0.2e1*_t475;
  const double _t923 = -0.2e1*_t422 - 0.2e1*_t430 - 0.2e1*_t432 - 0.2e1*_t434 - 0.2e1*_t473;
  const double _t924 = -0.5e1 / 0.2e1*_t154 - 0.5e1 / 0.2e1*_t156;
  const double _t926 = (0.3e1 / 0.2e1)*_hc1[7]*_t149;
  const double _t928 = _hc0[7]*_t150;
  const double _t929 = (0.3e1 / 0.2e1)*_t928;
  const double _t930 = -0.6e1*_hc1[7]*_t1*_t65*_t81 + _t149*_t353*_t758 + _t268*_t929 + _t351*_t926 + _t426*_t925 + _t742*_t905 + _t756*_t927 + _t757*_t904;
  const double _t931 = _t421*_t98;
  const double _t932 = 0.2e1*_t931;
  const double _t933 = _t169*_t345;
  const double _t934 = 0.2e1*_t429;
  const double _t935 = 0.2e1*_t472;
  const double _t936 = _t439/pow(_t2, 0.8e1);
  const double _t937 = _t17*_t438;
  const double _t938 = _t436*_t937;
  const double _t939 = _t451*_t778;
  const double _t940 = _t442*_t772;
  const double _t942 = _t776*_t82;
  const double _t944 = _t227*_t442;
  const double _t946 = _t150*_t937;
  const double _t948 = _t150*_t272;
  const double _t950 = _t449*_t949;
  const double _t951 = _t26*na;
  const double _t954 = _t274*_t452;
  const double _t956 = _t461*_t955;
  const double _t957 = _t164*na;
  const double _t958 = (0.4e1 / 0.3e1)*_t451;
  const double _t959 = (0.1e1 / 0.6e1)*_t213;
  const double _t960 = _t142*_t799;
  const double _t961 = _t1*_t241*_t461*na;
  const double _t962 = _t446*_t460;
  const double _t963 = _t24*_t452;
  const double _t965 = _t514*_t964;
  const double _t966 = _t285*_t466;
  const double _t968 = _hc3[1]*_t967*nb;
  const double _t969 = _t453*na;
  const double _t970 = _hc3[2]*_t150;
  const double _t971 = _t464*_t970;
  const double _t972 = _t295*_t457;
  const double _t973 = _t466*nb;
  const double _t974 = _t460*_t967;
  const double _t975 = _t217*nb;
  const double _t976 = _t255*_t468;
  const double _t977 = _t258*_t468;
  const double _t978 = _t142*_t217;
  const double _t979 = (0.2e1 / 0.3e1)*_hc3[1];
  const double _t980 = _t220*_t818*_t979;
  const double _t981 = _t223*_t469;
  const double _t982 = _t255*_t471;
  const double _t983 = _t258*_t471;
  const double _t985 = _t15*_t984;
  const double _t986 = 0.4e1*_t767;
  const double _t987 = 0.80e2*_t769;
  const double _t988 = _t150*_t942;
  const double _t989 = 0.8e1*_t51*_t988;
  const double _t990 = (0.16e2 / 0.3e1)*_t789;
  const double _t991 = _t985 + _t986 + _t987 + _t989 + _t990;
  const double _t992 = _t208*_t988;
  const double _t993 = _t437*_t59*_t979/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t994 = _t216*_t448*_t449;
  const double _t995 = _t146*_t216;
  const double _t996 = _t209*_t453;
  const double _t997 = _t216*_t456;
  const double _t998 = _t216*_t458;
  const double _t999 = _t221*_t500;
  const double _t1000 = _t467*_t975;
  const double _t1001 = (0.1e1 / 0.3e1)*_t213*_t466;
  const double _t1002 = _t216*_t460*_t466;
  const double _t1003 = _t220*_t70;
  const double _t1004 = _t1003*_t217*_t448;
  const double _t1005 = _t224*_t500;
  const double _t1006 = _t217*_t470;
  const double _t1008 = (0.8e1 / 0.3e1)*_hc3[1]*_t1*_t1007*_t246*_t257;
  const double _t1009 = _t162*_t826*_t978;
  const double _t1010 = _t23*_t452;
  const double _t1011 = _t1010*_t500;
  const double _t1012 = _t1011*_t105;
  const double _t1013 = _t1007*_t217*_t466;
  const double _t1014 = -_t1000 - _t1001 - _t1002 - _t1004 - _t1005 - _t1006 - _t1008 - _t1009 - _t1012 - _t1013 - _t210 - _t212 - _t218 - _t499 + 0.48e2*_t831 + 0.2e1*_t832 + _t849 - _t992 - _t993 - _t994 - _t995 - _t996 - _t997 - _t998 - _t999;
  const double _t1015 = _t1014 + _t144*_t282*_t963 - _t209*_t215 - _t209*_t784 - _t216*_t294*nb - _t217*_t810 + _t220*_t293*_t949 - _t224*_t975 + _t248*_t952 + _t249*_t951 + _t249*_t957 + _t249*_t969 + _t251*_t255 + _t260 + _t268*_t948 + _t268*_t971 - _t268*_t980 + _t269*_t905 + _t274*_t456 + _t275 + _t284 + _t286 - _t288*_t959 - _t288*_t962 + _t288*_t965 + _t290 - _t291*_t959 - _t291*_t962 + _t291*_t965 - _t291*_t981 + _t292 + _t296 - _t441*_t775 - _t441*_t777 - _t446*_t794 + _t447*_t952 + _t450*(_t161*_t280 + _t765 + _t953) + _t457*_t954 + _t457*_t968 + _t465*_t974 - _t469*_t820 + _t53*_t956 + _t771*_t927 - _t775*_t941 - _t777*_t941 + 0.2e1*_t779 - 0.24e2*_t781 + _t783*_t947 - _t797*_t958 + _t799*_t958 + _t811*_t905 + _t812*_t927 + _t815*_t952 + (0.2e1 / 0.9e1)*_t816 + (0.64e2 / 0.9e1)*_t817 + (0.2e1 / 0.9e1)*_t824 + (0.64e2 / 0.9e1)*_t825 - _t827*_t978 + (0.2e1 / 0.9e1)*_t829 + (0.64e2 / 0.9e1)*_t830 - 0.16e2*_t936 + 0.16e2*_t938 + _t939 - 0.32e2*_t940 + _t942*_t943 + 0.12e2*_t944 + _t945*_t946 + _t950 + (0.8e1 / 0.3e1)*_t960 - 0.32e2*_t961 + _t966*nb + _t972*_t973 + (0.1e1 / 0.9e1)*_t976 + (0.32e2 / 0.9e1)*_t977 + (0.1e1 / 0.9e1)*_t982 + (0.32e2 / 0.9e1)*_t983 + _t991;
  const double _t1016 = _t100*_t930 - _t1015*_t34 - _t298*_t431 - _t347*(-_hc0[4]*_t406 + 0.4e1*_hc1[4]*_t1*_t65 - 0.2e1*_t425 - 0.2e1*_t427) - _t356*_t433 - _t356*_t533 - _t358*_t935 - _t429*_t754 - _t751*_t933 - _t753*_t924 - _t763*_t932 - _t764*_t934;
  const double _t1017 = _hc6[0]*(_t316*_t406 - _t392*_t918 + _t735 + (0.56e2 / 0.9e1)*_t736 + (0.4e1 / 0.9e1)*_t737 + 0.2e1*_t906 + 0.2e1*_t911 + 0.2e1*_t912 - 0.8e1 / 0.3e1*_t915 + (0.56e2 / 0.9e1)*_t916 + (0.4e1 / 0.9e1)*_t919) - _t1016*_t694 - _t113*_t343*_t531 - _t119*_t338*_t901 - _t120*_t923 + _t152*_t689 - _t172*_t706 - _t173*_t361 + _t307*_t411 + _t312*(0.3e1*_t405 + _t709*_t890 + _t891) + _t328*_t402 - _t330*_t417 + _t330*_t520 - _t332*_t894 - _t333*_t899 + _t339*_t894 + _t340*_t899 + _t340*_t900 - _t341*_t895 - _t341*_t896 + _t343*_t903 - _t343*_t922 + _t361*_t921 - _t362*_t416 + _t415*_t692 + _t750*_t923 + _t88*(_hc6[4]*_t267 + _t405 + _t889) + _t93*(_t1*_t316*_t66 - _t413*_t918 + _t738 + _t741 + 0.4e1*_t906 + 0.4e1*_t911 + 0.4e1*_t912 - 0.16e2 / 0.3e1*_t915 + _t920);
  const double _t1018 = _hc6[0]*(0.2e1*_hc6[4]*_t892 - _t87) - _t694*_t899 + _t893*_t93;
  const double _t1019 = _t171*_t550;
  const double _t1020 = 0.2e1*_t121;
  const double _t1021 = 0.2e1*_t476;
  const double _t1022 = _t371*_t376;
  const double _t1023 = (0.1e1 / 0.2e1)*_t154 + (0.1e1 / 0.2e1)*_t156;
  const double _t1024 = 0.2e1*_t385;
  const double _t1025 = _t384*_t428;
  const double _t1026 = 0.2e1*_t1025;
  const double _t1027 = _t182*_t97;
  const double _t1028 = -0.2e1*_t175 - 0.2e1*_t181;
  const double _t1029 = _t157*_t869;
  const double _t1030 = _t492*_t866;
  const double _t1031 = _t1030*_t97;
  const double _t1032 = 0.2e1*_t132;
  const double _t1033 = 0.2e1*_t490;
  const double _t1035 = (0.8e1 / 0.3e1)*_t75;
  const double _t1036 = _t275*na + _t286*na + _t295*_t456 + _t388 + _t435 + 0.4e1*_t440 + 0.2e1*_t445 + _t452*_t972 + _t459*_t956 + _t466*_t745 + 0.2e1*_t485 + 0.2e1*_t486 + 0.2e1*_t487 + 0.2e1*_t489 + 0.2e1*_t491 + 0.2e1*_t493 + _t506*nb + _t510*nb + _t881 + _t950*na;
  const double _t1037 = _t401*_t677;
  const double _t1038 = _t179*_t37;
  const double _t1039 = _t400*_t884;
  const double _t1040 = _t125*_t684;
  const double _t1041 = 0.4e1*_t174;
  const double _t1042 = -_t1040*_t525 + _t1041*_t172 + 0.2e1*_t549 + 0.2e1*_t554 - 0.2e1*_t555;
  const double _t1043 = _t124*_t483;
  const double _t1044 = 0.2e1*_t519;
  const double _t1045 = _t521 + _t522 + _t889;
  const double _t1046 = 0.3e1*_t521 + 0.3e1*_t522 + _t891;
  const double _t1047 = _t118*_t704;
  const double _t1048 = _t153*_t403;
  const double _t1049 = _t16*_t890;
  const double _t1050 = _hc8[5]*_t502;
  const double _t1051 = _t84*(_t1050 + _t150*_t908 + _t914);
  const double _t1052 = (0.8e1 / 0.3e1)*_t1051;
  const double _t1053 = _hc6[13]*_t502 + _t150*_t909 + _t917;
  const double _t1054 = _t1053*_t392;
  const double _t1055 = _hc6[7]*_t502 + _t150*_t907 + _t910;
  const double _t1056 = (0.16e2 / 0.3e1)*_t1051;
  const double _t1057 = _t1053*_t413;
  const double _t1058 = -0.2e1*_t159 - 0.2e1*_t170;
  const double _t1059 = _t752*_t924;
  const double _t1060 = -0.2e1*_t536 - 0.2e1*_t537 - 0.2e1*_t539 - 0.2e1*_t540;
  const double _t1062 = -0.9e1*_hc0[4]*_t1*_t16 - 0.3e1*_hc0[4]*_t65 + 0.9e1*_hc1[4]*_t1*_t16 + _hc1[4]*_t423 - 0.6e1*_hc1[7]*_t1*_t149*_t65 + _t1061*_t756 + _t502*_t759 + _t535*_t758*_t81 + _t538*_t761 + _t925*_t928;
  const double _t1063 = _t158*_t421;
  const double _t1064 = 0.18e2*_t938;
  const double _t1065 = 0.22e2*_t936;
  const double _t1066 = _t438*_t502;
  const double _t1067 = _t1066*_t441;
  const double _t1068 = _t504*_t776;
  const double _t1069 = _t1068*_t441;
  const double _t1070 = 0.24e2*_t944;
  const double _t1071 = _t163*na;
  const double _t1072 = _t1071*_t209;
  const double _t1074 = _t446*_t509;
  const double _t1075 = _t145*_t451;
  const double _t1076 = _t1075*_t216;
  const double _t1077 = _t512*_t959;
  const double _t1078 = _t513*_t959;
  const double _t1079 = _t461*_t502;
  const double _t1080 = _t1079*_t446;
  const double _t1081 = _t460*_t513;
  const double _t1082 = _t1081*_t446;
  const double _t1083 = _t216*_t515;
  const double _t1084 = 0.56e2*_t961;
  const double _t1085 = _t467*_t500;
  const double _t1086 = _t1003*_t508*_t76;
  const double _t1087 = _t818*na;
  const double _t1088 = _t1087*_t958;
  const double _t1089 = _t502*_t980;
  const double _t1090 = _t513*_t981;
  const double _t1091 = _t1011*_t162;
  const double _t1092 = _t100*_t1062 - _t1059*_t931 - _t1060*_t347 - _t1063*_t763 - _t34*(0.48e2*_hc2[0]*_hc3[0]*_t21*_t53 + 0.40e2*_hc2[0]*_hc3[1]*_t150*_t17*_t241 + 0.12e2*_hc2[0]*_hc3[1]*_t16*_t21*_t82 + 0.4e1*_hc2[0]*_hc3[1]*_t16*_t50*_t502 + 0.20e2*_hc2[0]*_hc3[1]*_t17*_t241*_t82 + 0.32e2*_hc2[0]*_hc3[1]*_t50*_t53*_t82 + 0.4e1*_hc2[0]*_hc3[2]*_t150*_t436*_t437 + _hc2[0]*_hc3[2]*_t16*_t17*_t502*_t82 + 0.4e1*_hc2[0]*_hc3[2]*_t16*_t50*_t504 + _hc2[0]*_hc3[3]*_t16*_t17*_t504*_t699 + 0.2e1*_hc2[4]*_hc3[0]*_t21*_t5*_t6*_t61 + (0.8e1 / 0.3e1)*_hc2[4]*_hc3[1]*_t150*_t17*_t246*_t5*_t6 + (0.4e1 / 0.3e1)*_hc2[4]*_hc3[1]*_t17*_t246*_t5*_t6*_t82 + (0.4e1 / 0.3e1)*_hc2[4]*_hc3[1]*_t5*_t50*_t6*_t61*_t82 + 0.24e2*_hc3[0]*_hc4[0]*_t105*_t16*_t23*na*nb + 0.4e1*_hc3[0]*_hc4[0]*_t1073*_t19*_t23*na*nb + 0.48e2*_hc3[0]*_hc4[0]*_t16*_t162*_t23*na*nb + 0.48e2*_hc3[0]*_hc4[0]*_t16*_t22*_t23*na + 0.24e2*_hc3[0]*_hc4[0]*_t16*_t22*_t23*nb + 0.8e1*_hc3[0]*_hc4[0]*_t162*_t19*_t23 + 0.8e1*_hc3[0]*_hc4[0]*_t19*_t23*_t448*na + 0.4e1*_hc3[0]*_hc4[0]*_t19*_t23*_t508*nb + (0.32e2 / 0.9e1)*_hc3[0]*_hc4[1]*_t105*_t23*_t256*_t5*_t6*na*nb + (0.64e2 / 0.9e1)*_hc3[0]*_hc4[1]*_t162*_t23*_t256*_t5*_t6*na*nb + (0.64e2 / 0.9e1)*_hc3[0]*_hc4[1]*_t22*_t23*_t256*_t5*_t6*na + (0.32e2 / 0.9e1)*_hc3[0]*_hc4[1]*_t22*_t23*_t256*_t5*_t6*nb + (0.1e1 / 0.9e1)*_hc3[0]*_hc4[2]*_t105*_t23*_t232*_t233*_t253*na*nb + (0.2e1 / 0.9e1)*_hc3[0]*_hc4[2]*_t162*_t23*_t232*_t233*_t253*na*nb + (0.2e1 / 0.9e1)*_hc3[0]*_hc4[2]*_t22*_t23*_t232*_t233*_t253*na + (0.1e1 / 0.9e1)*_hc3[0]*_hc4[2]*_t22*_t23*_t232*_t233*_t253*nb + _hc3[0]*_t16*_t17*_t837 + 0.16e2*_hc3[1]*_hc4[0]*_t1*_t162*_t23*_t53*na*nb + 0.16e2*_hc3[1]*_hc4[0]*_t1*_t22*_t23*_t53*na + 0.8e1*_hc3[1]*_hc4[0]*_t105*_t150*_t19*_t23*na + 0.4e1*_hc3[1]*_hc4[0]*_t105*_t19*_t23*_t502*na*nb + 0.48e2*_hc3[1]*_hc4[0]*_t150*_t16*_t22*_t23*na*nb + 0.8e1*_hc3[1]*_hc4[0]*_t150*_t162*_t19*_t23*nb + 0.8e1*_hc3[1]*_hc4[0]*_t150*_t19*_t22*_t23 + 0.8e1*_hc3[1]*_hc4[0]*_t150*_t19*_t23*_t448*na*nb + 0.24e2*_hc3[1]*_hc4[0]*_t16*_t22*_t23*_t82*na*nb + 0.8e1*_hc3[1]*_hc4[0]*_t162*_t19*_t23*_t82*na + 0.4e1*_hc3[1]*_hc4[0]*_t19*_t22*_t23*_t502*nb + 0.4e1*_hc3[1]*_hc4[0]*_t19*_t23*_t508*_t82*na*nb + (0.64e2 / 0.9e1)*_hc3[1]*_hc4[1]*_t150*_t22*_t23*_t256*_t5*_t6*na*nb + (0.32e2 / 0.9e1)*_hc3[1]*_hc4[1]*_t22*_t23*_t256*_t5*_t6*_t82*na*nb + (0.2e1 / 0.9e1)*_hc3[1]*_hc4[2]*_t150*_t22*_t23*_t232*_t233*_t253*na*nb + (0.1e1 / 0.9e1)*_hc3[1]*_hc4[2]*_t22*_t23*_t232*_t233*_t253*_t82*na*nb + 0.2e1*_hc3[1]*_t150*_t16*_t17*_t238 + _hc3[1]*_t16*_t17*_t238*_t82 + 0.16e2*_hc3[2]*_hc4[0]*_t1*_t150*_t22*_t23*_t53*na*nb + 0.4e1*_hc3[2]*_hc4[0]*_t105*_t19*_t23*_t504*na*nb + 0.8e1*_hc3[2]*_hc4[0]*_t150*_t162*_t19*_t23*_t82*na*nb + 0.8e1*_hc3[2]*_hc4[0]*_t150*_t19*_t22*_t23*_t82*na + 0.4e1*_hc3[2]*_hc4[0]*_t19*_t22*_t23*_t502*_t82*na*nb + 0.4e1*_hc3[2]*_hc4[0]*_t19*_t22*_t23*_t504*nb + 0.4e1*_hc3[3]*_hc4[0]*_t19*_t22*_t23*_t504*_t699*na*nb - _t1000 - _t1001 - _t1002 - _t1004 - _t1005 - _t1006 - _t1008 - _t1009 - _t1012 - _t1013 - _t1064 - _t1065 - _t1067 - _t1069 - _t1070 - _t1072 - _t1074 - _t1076 - _t1077 - _t1078 - _t1080 - _t1082 - _t1083 - _t1084 - _t1085 - _t1086 - _t1088 - _t1089 - _t1090 - _t1091 - _t210 - _t212 - _t218 - _t462 - _t499 - _t834 - _t838 - _t839 - _t840 - _t842 - _t843 - _t844 - _t845 - _t847 - _t848 - _t991 - _t992 - _t993 - _t994 - _t995 - _t996 - _t997 - _t998 - _t999) - _t358*_t517 - _t429*_t544 - _t431*_t935 - _t533*_t934 - _t542*_t764 - _t932*_t933;
  const double _t1093 = _hc6[0]*_hc7[0]*_t151*_t33*_t36*_t403*_t91*params->BB + _hc6[0]*(-_hc6[4]*_t279 + 0.8e1*_t1*_t404*_t65 - 0.12e2*_t1049 - _t1052 - _t1054 + 0.2e1*_t1055*_t82 + (0.112e3 / 0.9e1)*_t12*_t407*_t73 + (0.8e1 / 0.9e1)*_t409*_t5*_t6*_t83 - _t732 - _t734) + _hc7[0]*_t1046*_t13*_t33*_t36*_t91*params->BB + 0.2e1*_hc7[0]*_t1058*_t113*_t14*_t171*_t33*_t334*_t335*params->BB + 0.2e1*_hc7[0]*_t113*_t14*_t33*_t334*_t335*_t546*params->BB + 0.4e1*_hc7[0]*_t113*_t153*_t171*_t33*_t334*_t335*_t92*params->BB + 0.2e1*_hc7[0]*_t13*_t33*_t36*_t403*_t415*params->BB + 0.4e1*_hc7[0]*_t14*_t171*_t33*_t334*_t335*_t474*params->BB + 0.2e1*_hc7[0]*_t14*_t33*_t334*_t335*_t525*_t855*params->BB + 0.2e1*_hc7[0]*_t33*_t334*_t335*_t525*_t700*_t92*params->BB + _hc7[0]*_t33*_t36*_t92*params->BB*(0.16e2*_t1*_t404*_t65 - 0.24e2*_t1049 + 0.4e1*_t1055*_t82 - _t1056 - _t1057 + (0.224e3 / 0.9e1)*_t12*_t407*_t73 + (0.16e2 / 0.9e1)*_t409*_t5*_t6*_t83 - _t412 - _t739 - _t740) + _t1045*_t88 - _t1047*_t1048 - _t1092*_t694 - _t113*_t532 - _t119*_t528*_t696*_t855 - _t120*_t546 - 0.2e1*_t173*_t474 - _t343*_t547 + 0.2e1*_t402*_t411 - _t416*_t922 - _t524*_t600 - _t526*_t701 - _t527*_t855 - _t531*_t895 - _t531*_t896;
  const double _t1094 = _t384*_t541;
  const double _t1095 = -_t557;
  const double _t1096 = _t1023*_t492;
  const double _t1097 = _t536 + _t537 + _t539 + _t540;
  const double _t1098 = _t376*_t484;
  const double _t1099 = 0.2e1*_t562;
  const double _t1100 = _t1030*_t157;
  const double _t1101 = _t490*_t864;
  const double _t1102 = _t1028*_t1101;
  const double _t1103 = _t1027*_t869;
  const double _t1104 = _t1029*_t132;
  const double _t1105 = _t25*na;
  const double _t1106 = _hc3[1]*_t145;
  const double _t1107 = _t451*_t799;
  const double _t1108 = _t457*_t964;
  const double _t1109 = _t442*_t54;
  const double _t1110 = _t1038*_t401;
  const double _t1111 = 0.3e1*_t174;
  const double _t1112 = _t125*_t179;
  const double _t1113 = 0.3e1*_t548;
  const double _t1114 = _t124*_t174;
  const double _t1115 = _t1112*_t301;
  const double _t1116 = _t153*_t39;
  const double _t1117 = (_t171 * _t171 * _t171);
  const double _t1118 = _t1117*_t419;
  const double _t1119 = 0.3e1*_t526;
  const double _t1120 = _t528*_t702;
  const double _t1121 = _t172*_t704;
  const double _t1122 = 0.3e1*_t1121;
  const double _t1123 = 0.3e1*_t524;
  const double _t1126 = _hc6[4]*_t1125;
  const double _t1127 = _t1055*_t150;
  const double _t1128 = _t404*_t502;
  const double _t1129 = -0.4e1*_t158*_t433 - 0.2e1*_t534 - 0.2e1*_t543 - 0.2e1*_t545;
  const double _t1132 = _t1124*_t757 + _t1125*_t742 + _t1130*_t756 - _t1131*_t926 + _t1131*_t929 + (_t149 * _t149 * _t149)*_t758 + _t502*_t929 + _t538*_t926;
  const double _t1134 = _t1105*_t508;
  const double _t1135 = _t1075*na;
  const double _t1136 = 0.4e1*_t451;
  const double _t1138 = _t514*na;
  const double _t1139 = _t467*_t809;
  const double _t1140 = _t1138*_t787;
  const double _t1141 = -_t1010*_t162*_t809*na - _t1066*_t774 - _t1066*_t780 - _t1068*_t774 - _t1068*_t780 - _t1071*_t785 - _t1079*_t796 - _t1081*_t796 - _t1087*_t1136 + _t1106*_t1137*_t502 + 0.4e1*_t1107 + _t1125*_t269 + _t1125*_t811 + _t1130*_t771 + _t1130*_t812 + _t1131*_t948 + _t1131*_t971 + _t1133*_t1134 - _t1135*_t785 + _t1136*_t797 + _t1137*_t145*_t513 + _t1138*_t451*_t875 - _t1138*_t452*_t785 - _t1139*na + _t1140*_t512 + _t1140*_t513 + _t24*_t451*_t508*_t813 + _t450*(0.18e2*_t16*_t161 - _t802) + _t502*_t948 + _t502*_t971 - _t508*_t70*_t822 - _t509*_t796 - _t512*_t807 - _t512*_t828 - _t513*_t807 - _t513*_t828 - _t768 - _t770 + _t782*_t946 - _t790 + _t791*_t951 + _t791*_t957 + _t791*_t969 + _t850 + _t879 + _t880 + 0.3e1*_t939 + 0.96e2*_t940 + 0.36e2*_t944 + (0.1e1 / 0.3e1)*_t976 + (0.32e2 / 0.3e1)*_t977 + (0.1e1 / 0.3e1)*_t982 + (0.32e2 / 0.3e1)*_t983 + _t985;
  const double _t1142 = _t100*_t1132 - _t1059*_t1063 - _t1060*_t158*_t346 - 0.3e1*_t1063*_t933 - _t1141*_t34 - 0.3e1*_t431*_t517 - 0.3e1*_t433*_t542 - 0.2e1*_t533*_t542;
  const double _t1143 = _hc6[0]*(-_t1052 - _t1054 + 0.2e1*_t1126 + 0.2e1*_t1127 + 0.4e1*_t1128 + _t735 + _t920) + _t1045*_t151 + _t1046*_t615 - _t1048*_t1122 + _t1116*_t152*_t403 - _t1117*_t694 + _t1118*_t337 - _t1118*_t696 - _t1119*_t894 + _t1120*_t894 - _t1123*_t417 - _t1129*_t173 + _t1129*_t921 - _t1142*_t694 - _t173*_t546 + 0.2e1*_t402*_t523 - 0.3e1*_t416*_t547 + 0.2e1*_t520*_t524 + _t530*_t900 + _t546*_t921 + _t93*(-_t1056 - _t1057 + 0.4e1*_t1126 + 0.4e1*_t1127 + 0.8e1*_t1128 + _t741 + (0.224e3 / 0.9e1)*_t916 + (0.16e2 / 0.9e1)*_t919);
  const double _t1144 = _t376*_t490;
  const double _t1145 = 0.3e1*_t182;
  const double _t1146 = _t803*na;
  const double _t1147 = -0.2e1*_t188*_t44 + 0.2e1*_t192;
  const double _t1148 = 0.4e1*_t36;
  const double _t1149 = _t1148*_t586;
  const double _t1150 = 0.3e1*_t189*_t41*_t679;
  const double _t1151 = _t1150*_t129;
  const double _t1152 = _t1151*_t303;
  const double _t1153 = (0.2e1 / 0.3e1)*_t573 + _t575*_t877;
  const double _t1154 = 0.2e1*_t573 + (0.1e1 / 0.4e1)*_t576;
  const double _t1155 = _t185*_t328;
  const double _t1159 = _hc8[14]*_t1158 + _hc8[5]*_t1157;
  const double _t1160 = _t82*((0.1e1 / 0.2e1)*_hc8[8]*_t10*_t183*_t82 - _t1159);
  const double _t1161 = _t1156*_t319;
  const double _t1163 = _t1162*_t724;
  const double _t1164 = _hc8[11]*_t1157 + _hc8[17]*_t1158;
  const double _t1165 = (0.1e1 / 0.2e1)*_hc8[14]*_t10*_t183*_t82 - _t1164;
  const double _t1166 = _t184*_t73;
  const double _t1167 = _t575*_t836;
  const double _t1168 = (0.28e2 / 0.9e1)*_t1166 + (0.2e1 / 0.9e1)*_t1167;
  const double _t1169 = _t185*_t311;
  const double _t1170 = (0.3e1 / 0.2e1)*_t1169;
  const double _t1171 = (0.56e2 / 0.9e1)*_t1166 + (0.4e1 / 0.9e1)*_t1167;
  const double _t1172 = -0.8e1 / 0.3e1*_t1161 + 0.2e1*_t1163 + _t1171;
  const double _t1173 = _t185*_t342;
  const double _t1174 = 0.2e1*_t1173;
  const double _t1175 = _t1173*_t338;
  const double _t1176 = _t185*_t705;
  const double _t1177 = _hc6[0]*(0.2e1*_t1160 - 0.4e1 / 0.3e1*_t1161 + _t1163 - _t1165*_t392 + _t1168) + (0.1e1 / 0.2e1)*_t1155 + _t1170*_t330 - _t1174*_t332 - _t1174*_t362 + _t1175*_t684 - _t1176*_t707 + _t186*_t689 + _t307*_t578 + _t312*((0.3e1 / 0.2e1)*_hc8[5]*_t10*_t183*_t82 - _t1154) - _t581*_t582 + _t581*_t692 + _t88*((0.1e1 / 0.2e1)*_hc8[5]*_t10*_t183*_t82 - _t1153) + _t93*(0.4e1*_t1160 - _t1165*_t413 + _t1172);
  const double _t1178 = _t41*_t585;
  const double _t1179 = _t1178*_t687;
  const double _t1180 = _t2*(_t1022*_t193 + _t1024*_t591 + _t1032*_t193*_t870 + _t1147*_t865 + _t135*(-_t1149*_t571 - _t1152*_t188 + _t1177*_t44 - _t1179*_t188 + _t180*(-_t1177*_t38 + _t188*_t332 - _t188*_t339 + _t188*_t362 + _t341*_t583) + _t188*_t678 + _t188*_t683 + _t300*_t583 - _t363*_t612 + _t590*_t686 + _t590*_t886 + _t685*(0.2e1*_t588 - 0.2e1*_t589)) + _t194*_t861 + _t194*_t868 - _t377*_t591 + _t591*_t859) + 0.2e1*_t568 + 0.2e1*_t569 + 0.2e1*_t592;
  const double _t1181 = _t200*_t870;
  const double _t1182 = -0.2e1*_t198*_t44 + 0.2e1*_t199;
  const double _t1183 = _hc8[11]*_t236;
  const double _t1184 = _t1183*_t183*_t8 + 0.4e1*_t573;
  const double _t1188 = _hc8[14]*_t1187 + _hc8[5]*_t1185;
  const double _t1189 = _t82*(_hc8[8]*_t10*_t183*_t82 - _t1188);
  const double _t1190 = _hc8[11]*_t1185 + _hc8[17]*_t1187;
  const double _t1191 = _hc8[14]*_t10*_t183*_t82 - _t1190;
  const double _t1192 = (0.112e3 / 0.9e1)*_t1166 + (0.8e1 / 0.9e1)*_t1167;
  const double _t1193 = _t342*_t601;
  const double _t1194 = 0.8e1*_t336;
  const double _t1195 = _hc6[0]*(_t1172 + 0.2e1*_t1189 - _t1191*_t392) + _t1155 + _t1169*_t708 + _t1175*_t1194 - 0.6e1*_t1176*_t118 - _t1193*_t332 - _t1193*_t362 + _t197*_t689 + _t307*_t581 + _t312*(0.3e1*_hc8[5]*_t10*_t183*_t82 - _t1184) + _t578*_t88 - _t582*_t599 + _t599*_t692 + _t93*(-0.16e2 / 0.3e1*_t1161 + 0.4e1*_t1163 + 0.4e1*_t1189 - _t1191*_t413 + _t1192);
  const double _t1196 = _t1101*_t132;
  const double _t1197 = -_t626;
  const double _t1198 = _t36*_t552;
  const double _t1199 = _t36*_t621;
  const double _t1200 = _t1151*_t400;
  const double _t1201 = 0.2e1*_t623 - 0.2e1*_t624;
  const double _t1202 = (0.1e1 / 0.2e1)*_hc8[5]*_t10*_t150*_t183 - _t1153;
  const double _t1203 = _t186*_t403;
  const double _t1204 = (0.3e1 / 0.2e1)*_hc8[5]*_t10*_t150*_t183 - _t1154;
  const double _t1205 = _t185*_t411;
  const double _t1206 = (0.1e1 / 0.2e1)*_hc8[8]*_t10*_t150*_t183 - _t1159;
  const double _t1207 = _t1206*_t82;
  const double _t1208 = _hc8[5]*_t1*_t183*_t256;
  const double _t1209 = (0.1e1 / 0.2e1)*_hc8[14]*_t10*_t150*_t183 - _t1164;
  const double _t1210 = _t1168 - _t1185*_t407 - _t1209*_t392;
  const double _t1211 = -_t1209*_t413;
  const double _t1212 = _t1156*_t407;
  const double _t1213 = _t1171 - 0.8e1 / 0.3e1*_t1212;
  const double _t1214 = 0.4e1*_t1208 + _t1213;
  const double _t1215 = _t153*_t185;
  const double _t1216 = _t1047*_t1215;
  const double _t1217 = _t1176*_t172;
  const double _t1218 = _hc6[0]*(0.2e1*_t1207 + 0.2e1*_t1208 + _t1210) - _t113*_t619 + _t1170*_t415 + _t1173*_t903 - _t1173*_t922 + _t1202*_t88 + _t1203*_t688 + _t1204*_t312 + (0.1e1 / 0.2e1)*_t1205 - 0.3e1 / 0.2e1*_t1216 - 0.3e1 / 0.2e1*_t1217 + _t402*_t578 - _t417*_t581 + _t520*_t581 - _t600*_t617 + _t93*(0.4e1*_t1207 + _t1211 + _t1214);
  const double _t1219 = _t483*_t585;
  const double _t1220 = _t418*_t902;
  const double _t1221 = _t2*(_t1025*_t194 + _t1031*_t194 + _t1098*_t193 + _t1103*_t193 + _t1104*_t193 + _t1144*_t591 + _t1147*_t1196 + _t1197*_t377 + _t135*(_t1037*_t188 + _t1043*_t188 + _t1114*_t590 - _t1198*_t587 - 0.2e1*_t1199*_t571 - _t1200*_t188 + _t1201*_t685 + _t1218*_t44 - _t1219*_t622 + _t180*(_t113*_t623 + _t118*_t620 - _t1218*_t38 - _t1220*_t188 + _t172*_t583 + _t188*_t475) + _t299*_t620 + _t398*_t583 - _t476*_t612 + _t519*_t590 + _t625*_t885) + _t385*_t626 + _t488*_t591) + _t593 + _t628;
  const double _t1222 = -_t638;
  const double _t1223 = _t1199*_t198;
  const double _t1224 = 0.2e1*_t635 - 0.2e1*_t636;
  const double _t1225 = _t197*_t403;
  const double _t1226 = 0.3e1*_hc8[5]*_t10*_t150*_t183 - _t1184;
  const double _t1227 = _hc8[8]*_t10*_t150*_t183 - _t1188;
  const double _t1228 = _t1227*_t82;
  const double _t1229 = _hc8[14]*_t10*_t150*_t183 - _t1190;
  const double _t1230 = -_t1229*_t392;
  const double _t1231 = _t1192 - 0.16e2 / 0.3e1*_t1212 - _t1229*_t413;
  const double _t1232 = _hc6[0]*(_t1214 + 0.2e1*_t1228 + _t1230) - _t113*_t633 + 0.3e1*_t1169*_t415 + _t1173*_t1194*_t171*_t902 - _t1193*_t475 + _t1205 - 0.3e1*_t1216 - 0.3e1*_t1217 + _t1225*_t688 + _t1226*_t312 + _t402*_t581 - _t417*_t599 + _t520*_t599 - _t600*_t632 + _t614*_t88 + _t93*(0.8e1*_t1208 + 0.4e1*_t1228 + _t1231);
  const double _t1233 = 0.2e1*_t182;
  const double _t1234 = _t1101*_t182;
  const double _t1235 = _t376*_t557;
  const double _t1236 = 0.2e1*_t1114;
  const double _t1237 = _t1150*_t179*_t400;
  const double _t1238 = _t185*_t523;
  const double _t1239 = _t1206*_t150;
  const double _t1240 = _t1050*_t1162;
  const double _t1241 = _t1213 + 0.2e1*_t1240;
  const double _t1242 = _t1173*_t528;
  const double _t1243 = _hc6[0]*(_t1210 + 0.2e1*_t1239 + _t1240) + _t1116*_t1203 - _t1122*_t1215 + _t1170*_t524 - _t1174*_t526 - _t1174*_t547 + _t1202*_t151 + _t1204*_t615 + (0.1e1 / 0.2e1)*_t1238 + _t1242*_t684 + _t402*_t614 + _t520*_t617 - _t617*_t618 + _t93*(_t1211 + 0.4e1*_t1239 + _t1241);
  const double _t1244 = _t124*_t556;
  const double _t1245 = _t556*_t585;
  const double _t1246 = _t2*(_t1029*_t1233*_t193 + _t1094*_t194 + _t1100*_t194 + _t1144*_t626 + _t1147*_t1234 + _t1197*_t560 + _t1235*_t193 + _t135*(-_t1041*_t1199*_t188 + _t1110*_t188 + _t1115*_t1201 + _t1236*_t625 - _t1237*_t188 + _t1243*_t44 + _t1244*_t188 - _t1245*_t622 + _t180*(-_t1243*_t38 + _t188*_t526 - _t188*_t529 + _t188*_t547 + _t531*_t620) + _t518*_t620 + _t519*_t625 - _t548*_t612) + _t564*_t626) + 0.2e1*_t610 + 0.2e1*_t611 + 0.2e1*_t627;
  const double _t1247 = _t1029*_t200;
  const double _t1248 = _t1227*_t150;
  const double _t1249 = _hc6[0]*(_t1230 + _t1241 + 0.2e1*_t1248) + _t1116*_t1225 - 0.6e1*_t1121*_t1215 + _t1123*_t1169 - _t1193*_t526 - _t1193*_t547 + _t1194*_t1242 + _t1226*_t615 + _t1238 + _t151*_t614 + _t402*_t617 + _t520*_t632 - _t618*_t632 + _t93*(_t1231 + 0.4e1*_t1240 + 0.4e1*_t1248);
  const double _t1250 = _t193*_t194;
  const double _t1251 = _t132*_t864;
  const double _t1252 = _t1251*_t193;
  const double _t1253 = -_t658;
  const double _t1254 = 0.2e1*_t641;
  const double _t1255 = _t121*_t570;
  const double _t1256 = 0.2e1*_t612;
  const double _t1257 = 0.6e1*_t679;
  const double _t1258 = _t114*_t653*_t654;
  const double _t1259 = _t1257*_t1258;
  const double _t1260 = _t1259*_t130;
  const double _t1261 = _t584*_t586;
  const double _t1262 = _t124*_t188;
  const double _t1263 = 0.2e1*_t1262;
  const double _t1265 = _hc8[5]*_t1264*_t82;
  const double _t1266 = _t646*_t83;
  const double _t1268 = _hc8[11]*_t1267;
  const double _t1269 = (0.2e1 / 0.3e1)*_t1266 + _t1268*_t877;
  const double _t1270 = _t647*_t88;
  const double _t1271 = _t1186*_t1268 + (0.4e1 / 0.3e1)*_t1266;
  const double _t1272 = -_t1265 + _t1271;
  const double _t1273 = _t312*_t647;
  const double _t1274 = _t236*_t649;
  const double _t1275 = _t1274*_t650;
  const double _t1276 = _t1275*_t688;
  const double _t1277 = _hc6[0]*_t1276;
  const double _t1278 = _t600*_t647;
  const double _t1279 = _t1047*_t1275;
  const double _t1280 = _t185*_t581;
  const double _t1281 = 0.3e1*_t311;
  const double _t1282 = _t1280*_t1281 + _t185*_t578;
  const double _t1283 = _hc6[0]*(-0.1e1 / 0.2e1*_t1265 + _t1269) - 0.1e1 / 0.4e1*_t1270 + _t1272*_t93 - 0.3e1 / 0.4e1*_t1273 + (0.3e1 / 0.2e1)*_t1277 + _t1278 - 0.3e1*_t1279 + _t1282;
  const double _t1284 = 0.4e1*_t1178;
  const double _t1285 = _t1284*_t188;
  const double _t1286 = _t642 + _t659;
  const double _t1287 = _t1286 + _t2*(_t1147*_t1252 + _t1250*_t870 + _t1253*_t377 + _t1254*_t591 + _t135*(-_t1149*_t643 + _t121*_t643*_t656 - _t1255*_t652 - _t1256*_t583 + _t1260*_t643 - _t1261*_t652 + _t1263*_t590 + _t1283*_t44 - _t1285*_t590 + _t180*(_t118*_t652 - _t1283*_t38) + _t299*_t652) + _t385*_t658);
  const double _t1288 = _t124*_t198;
  const double _t1289 = _t585*_t603;
  const double _t1290 = _t585*_t622;
  const double _t1291 = _t1183*_t1267;
  const double _t1292 = (0.8e1 / 0.3e1)*_t1266 + (0.1e1 / 0.3e1)*_t1291;
  const double _t1293 = -0.2e1*_t1265 + _t1292;
  const double _t1294 = 0.3e1*_hc6[0];
  const double _t1295 = _hc6[0]*_t1272 + _t1170*_t599 - 0.1e1 / 0.2e1*_t1270 - 0.3e1 / 0.2e1*_t1273 + _t1276*_t1294 - 0.6e1*_t1279 + (0.1e1 / 0.2e1)*_t1280 + _t1282 + _t1293*_t93 + _t582*_t647;
  const double _t1296 = -_t666;
  const double _t1297 = _t1296*_t377 + _t135*(-_t1149*_t665 - _t1255*_t663 + _t1260*_t665 - _t1261*_t663 + _t1262*_t606 + _t1288*_t590 - _t1289*_t590 - _t1290*_t606 + _t1295*_t44 + _t180*(_t118*_t663 - _t1295*_t38) + _t198*_t571*_t656 + _t299*_t663 - _t583*_t597 - _t602*_t612) + _t385*_t666 + _t591*_t661 + _t607*_t641;
  const double _t1298 = _t662 + _t667;
  const double _t1299 = _t1251*_t200;
  const double _t1300 = -_t673;
  const double _t1301 = 0.2e1*_t661;
  const double _t1302 = 0.2e1*_t1288;
  const double _t1303 = (0.16e2 / 0.3e1)*_t1266 + (0.2e1 / 0.3e1)*_t1291;
  const double _t1304 = 0.6e1*_t1169;
  const double _t1305 = _hc6[0]*_t1293 - _t1270 - 0.3e1*_t1273 + 0.6e1*_t1277 + 0.4e1*_t1278 - 0.12e2*_t1279 + 0.2e1*_t1280 + _t1304*_t599 + _t93*(-0.4e1*_t1265 + _t1303);
  const double _t1306 = _t1284*_t198;
  const double _t1307 = _t669 + _t674;
  const double _t1308 = _t193*_t201;
  const double _t1309 = _t667 + _t675;
  const double _t1310 = _t182*_t864;
  const double _t1311 = _t1310*_t193;
  const double _t1312 = _t552*_t655;
  const double _t1313 = _t174*_t570;
  const double _t1314 = _t1148*_t621;
  const double _t1315 = _t584*_t621;
  const double _t1316 = _hc8[5]*_t1264*_t150;
  const double _t1317 = _t151*_t647;
  const double _t1318 = _t1271 - _t1316;
  const double _t1319 = _t615*_t647;
  const double _t1320 = _t1116*_t1275;
  const double _t1321 = _hc6[0]*_t1320;
  const double _t1322 = _t417*_t647;
  const double _t1323 = _t185*_t617;
  const double _t1324 = _t1281*_t1323 + _t185*_t614;
  const double _t1325 = _hc6[0]*(_t1269 - 0.1e1 / 0.2e1*_t1316) - _t1122*_t1275 - 0.1e1 / 0.4e1*_t1317 + _t1318*_t93 - 0.3e1 / 0.4e1*_t1319 + (0.3e1 / 0.2e1)*_t1321 + _t1322 + _t1324;
  const double _t1326 = _t1286 + _t2*(_t1029*_t1250 + _t1147*_t1311 + _t1253*_t560 + _t1254*_t626 + _t135*(-_t1256*_t620 + _t1259*_t179*_t657 + _t1263*_t625 - _t1285*_t625 + _t1312*_t643 - _t1313*_t652 - _t1314*_t643 - _t1315*_t652 + _t1325*_t44 + _t180*(-_t1325*_t38 + _t172*_t652) + _t398*_t652) + _t488*_t658);
  const double _t1327 = _t40*_t679;
  const double _t1328 = 0.6e1*_t1258*_t1327*_t179;
  const double _t1329 = _t1292 - 0.2e1*_t1316;
  const double _t1330 = _t1121*_t1275;
  const double _t1331 = _hc6[0]*_t1318 + _t1170*_t632 + _t1294*_t1320 - 0.1e1 / 0.2e1*_t1317 - 0.3e1 / 0.2e1*_t1319 + (0.1e1 / 0.2e1)*_t1323 + _t1324 + _t1329*_t93 - 0.6e1*_t1330 + _t618*_t647;
  const double _t1332 = _t1296*_t560 + _t135*(_t1262*_t637 + _t1288*_t625 - _t1289*_t625 - _t1290*_t637 + _t1312*_t665 - _t1313*_t663 - _t1314*_t665 - _t1315*_t663 + _t1328*_t665 + _t1331*_t44 + _t180*(-_t1331*_t38 + _t172*_t663) + _t398*_t663 - _t597*_t620 - _t612*_t634) + _t488*_t666 + _t626*_t661 + _t638*_t641;
  const double _t1333 = _t1310*_t200;
  const double _t1334 = _hc6[0]*_t1329 + _t1304*_t632 - _t1317 - 0.3e1*_t1319 + 0.6e1*_t1321 + 0.4e1*_t1322 + 0.2e1*_t1323 - 0.12e2*_t1330 + _t93*(_t1303 - 0.4e1*_t1316);
  const double _t1335 = _t2*_t864;
  const double _t1336 = _t1250*_t1335;
  const double _t1337 = _t2*_t376;
  const double _t1338 = _t1337*_t194;
  const double _t1339 = _t1254*_t2;
  const double _t1340 = (_t188 * _t188 * _t188);
  const double _t1341 = ((_hc7[0]) * (_hc7[0]) * (_hc7[0]) * (_hc7[0]))*_t335/((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma));
  const double _t1342 = _t1327*_t1341;
  const double _t1343 = _hc8[1]*_t10/pow(_t11, 0.5e1 / 0.2e1);
  const double _t1344 = _hc6[0]*_t1343;
  const double _t1345 = _t1274/(_t11 * _t11);
  const double _t1346 = ((_hc8[1]) * (_hc8[1]) * (_hc8[1]))*_t39*_t645;
  const double _t1347 = _t1346*_t16;
  const double _t1348 = _t1343*_t93;
  const double _t1349 = _t1345*_t311;
  const double _t1350 = _t1294*_t1347 + (0.3e1 / 0.4e1)*_t1344 - 0.3e1 / 0.4e1*_t1345 + (0.3e1 / 0.2e1)*_t1348 - 0.9e1 / 0.2e1*_t1349;
  const double _t1351 = _t135*_t2;
  const double _t1352 = _t1147*_t1336 + _t1253*_t1338 + _t1339*_t658 + _t1351*(_hc7[0]*_t1350*_t33*_t43 + 0.6e1*_t114*_t1340*_t301*_t653*_t654 + 0.6e1*_t114*_t188*_t301*_t40*_t652*_t653*_t654 - 0.6e1*_t1340*_t1342 - _t1350*_t191 - 0.6e1*_t612*_t652);
  const double _t1353 = _hc6[0]*_t1346;
  const double _t1354 = (0.3e1 / 0.2e1)*_t1344 - 0.3e1 / 0.2e1*_t1345 + 0.3e1*_t1348 - 0.9e1*_t1349 + _t1353*_t280;
  const double _t1355 = 0.4e1*_t663;
  const double _t1356 = _t1351*(_hc7[0]*_t1354*_t33*_t43 + 0.4e1*_t114*_t188*_t301*_t40*_t653*_t654*_t663 + 0.2e1*_t114*_t198*_t301*_t40*_t652*_t653*_t654 + 0.6e1*_t114*_t198*_t301*_t643*_t653*_t654 - _t1257*_t1341*_t198*_t657 - _t1354*_t191 - _t1355*_t612 - _t652*_t664);
  const double _t1357 = _t2*_t641;
  const double _t1358 = _t2*_t661;
  const double _t1359 = _t1296*_t1338 + _t1356 + _t1357*_t666 + _t1358*_t658;
  const double _t1360 = _t1335*_t200;
  const double _t1361 = _t1360*_t194;
  const double _t1362 = _t1301*_t2;
  const double _t1363 = 0.12e2*_hc6[0]*_t1347 + 0.3e1*_t1344 - 0.3e1*_t1345 + 0.6e1*_t1348 - 0.18e2*_t1349;
  const double _t1364 = 0.6e1*_t1342;
  const double _t1365 = _t1351*(_hc7[0]*_t1363*_t33*_t43 + 0.2e1*_t114*_t188*_t301*_t40*_t653*_t654*_t671 + 0.6e1*_t114*_t188*_t301*_t653*_t654*_t670 + 0.4e1*_t114*_t198*_t301*_t40*_t653*_t654*_t663 - _t1256*_t671 - _t1355*_t597 - _t1363*_t191 - _t1364*_t188*_t670);
  const double _t1366 = _t1360*_t201;
  const double _t1367 = _t1337*_t201;
  const double _t1368 = (_t198 * _t198 * _t198);
  const double _t1369 = 0.6e1*_t1344 - 0.6e1*_t1345 + 0.12e2*_t1348 - 0.36e2*_t1349 + _t1353*_t249;
  const double d3F_dna3 = _t146*_t806 + _t2*(_t135*(_t180*(_t118*_t682 + _t127*_t361 + _t127*_t749 + _t176*_t693 + _t176*_t852 - _t361*_t477 + _t362*_t676 - _t366*_t748 - _t38*_t853 - _t477*_t749 - _t550*_t693 + _t693*_t854 + _t697*_t856 - _t703*_t856) + _t299*_t682 + _t44*_t853 + _t676*_t678 + _t676*_t683 + _t681*(0.3e1*_t127 - 0.3e1*_t128) + _t685*(0.2e1*_t364 - _t365*_t684 + 0.4e1*_t367 + 0.2e1*_t368 - 0.2e1*_t369) + _t686*_t687) + _t139*_t762 + 0.2e1*_t355*_t860 - _t371*_t377 + 0.3e1*_t371*_t385 + 0.2e1*_t371*_t859 + _t374*_t862*_t870 + _t382*(_t349 + _t350 + _t352 + _t354) + _t851 + _t858*((0.1e1 / 0.2e1)*_t94 + (0.1e1 / 0.2e1)*_t95) + _t861*_t862 + _t862*_t868 + _t865*(-0.2e1*_t122 - 0.2e1*_t131)) + 0.24e2*_t206 - _t214 - _t220*_t819 - _t222*_t809 - _t248*_t785 + 0.3e1*_t270 + 0.3e1*_t273 + _t294*_t876 + 0.3e1*_t372 + 0.3e1*_t373 + 0.3e1*_t378 + 0.3e1*_t383 + 0.6e1*_t386 - _t447*_t785 - _t463*_t809 + _t784*_t875 + _t788*na - _t793*na + _t804*na + _t805*na - _t871 - 0.24e2*_t872 - _t874 + _t882;
  const double d3F_dna2_dnb = -_t1034*_t248 - _t1034*_t447 - _t1034*_t815 - _t1035*_t222 - _t1035*_t225 - _t1035*_t463 + _t1036 + _t2*(_t1015 + _t1022*_t490 + _t1023*_t858 + _t1024*_t484 + _t1026*_t132 + _t1027*_t867 + _t1028*_t865 + _t1029*_t863 + _t1031*_t1032 + _t1033*_t132*_t870 + _t135*(_t1017*_t44 + _t174*_t678 + _t174*_t683 + _t180*(_t1016*_t176 - _t1017*_t38 + _t1018*_t332 - _t1018*_t339 - _t1019*_t361 + _t1020*_t475 + _t1021*_t118 + _t113*_t888 - _t121*_t903 + _t127*_t923 + _t172*_t363 + _t174*_t362 + _t177*_t361 + _t364*_t899 + _t365*_t901 - _t366*_t899 - _t366*_t900 - _t477*_t923) + _t300*_t476 + _t363*_t398 + _t370*_t519 + _t483*_t686 + _t483*_t886 + 0.2e1*_t677*_t883 + _t681*_t884 + _t685*(-_t126*_t887 + _t171*_t302 + 0.2e1*_t480 + 0.2e1*_t481 - 0.2e1*_t482 + _t888)) + _t139*_t930 + _t182*_t861 + _t355*_t562 + _t371*_t488 - _t377*_t484 + _t382*(_hc0[4]*_t267 - _hc1[4]*_t267 + _t425 + _t427) + _t428*_t860 + _t484*_t859) - 0.2e1 / 0.3e1*_t214 + _t297 + _t387 + _t498 + _t501 - 0.16e2*_t872;
  const double d3F_dna_dnb2 = -_t1034*_t951 - _t1034*_t957 - _t1034*_t969 - _t1035*_t468 - _t1035*_t471 - _t1035*_t72 + _t1036 - 0.16e2*_t1109 + _t2*(_t1014 + _t1026*_t182 + 0.2e1*_t1027*_t1030 + _t1033*_t1098 + _t1033*_t1104 + _t1061*_t771 + _t1061*_t812 + _t1062*_t139 - _t1064 - _t1065 + _t1066*_t941 - _t1067 + _t1068*_t941 - _t1069 - _t1070 - _t1072 + _t1073*_t450 - _t1074 - _t1076 - _t1077 - _t1078 + _t1079*_t20 - _t1080 + _t1081*_t20 - _t1082 - _t1083 - _t1084 - _t1085 - _t1086 - _t1088 - _t1089 - _t1090 - _t1091 + _t1094*_t132 + _t1095*_t377 + _t1096*_t857 + _t1097*_t382 + _t1099*_t428 + _t1100*_t132 + _t1102*_t132 + _t1103*_t490 + _t1105*_t949 + _t1106*_t967 + (0.8e1 / 0.3e1)*_t1107 + _t1108*_t512 + _t1108*_t513 + _t135*(_t1037*_t552 + _t1038*_t883 + _t1039*_t680 + _t1042*_t685 + _t1043*_t552 + _t1044*_t483 + _t1093*_t44 + _t180*(_t1021*_t172 - _t1040*_t171*_t474 - _t1058*_t478 + _t1092*_t176 - _t1093*_t38 + _t113*_t553 + _t118*_t548 + _t121*_t547 + _t127*_t546 - _t174*_t903 + _t399*_t474 + _t475*_t552 - _t477*_t546 + _t525*_t854*_t855 + _t526*_t856 - _t529*_t856 + _t549*_t855 - _t551*_t855) + _t299*_t548 + _t476*_t518 + _t556*_t885) + (0.4e1 / 0.3e1)*_t142*_t797 + _t150*_t776*_t943 + _t20*_t509 + _t249*_t447 + _t249*_t815 + _t250 + (0.64e2 / 0.9e1)*_t259 + _t293*_t508*_t964 + _t295*_t455 + _t295*_t514*_t973 + _t385*_t557 + _t444*_t502 + _t451*_t972 - _t462 + _t484*_t564 + _t502*_t823 + _t506 + _t510 + _t514*_t954 + _t514*_t968 + 0.32e2*_t773 + _t779 + 0.12e2*_t781 + _t783*_t945 + (0.1e1 / 0.9e1)*_t816 + (0.32e2 / 0.9e1)*_t817 + (0.1e1 / 0.9e1)*_t824 + (0.32e2 / 0.9e1)*_t825 + (0.1e1 / 0.9e1)*_t829 + (0.32e2 / 0.9e1)*_t830 + (0.2e1 / 0.9e1)*_t878 + 0.2e1*_t939 + _t946*_t947 + _t949*_t963*na + _t951*_t952 + _t952*_t957 + _t952*_t969 + (0.4e1 / 0.3e1)*_t960 + _t966*na + _t970*_t974 + (0.2e1 / 0.9e1)*_t976 + (0.64e2 / 0.9e1)*_t977 + (0.2e1 / 0.9e1)*_t982 + (0.64e2 / 0.9e1)*_t983 - _t985 - _t986 - _t987 - _t989 - _t990) - _t207 + _t226 - 0.2e1 / 0.3e1*_t454 + _t516 + _t565;
  const double d3F_dnb3 = _t1071*_t875 - 0.24e2*_t1109 + _t1134*_t787 + _t1135*_t875 - _t1139*_t220 + _t1146*_t512 + _t1146*_t513 + 0.6e1*_t182*_t488 + _t2*(_t1029*_t1145*_t490 + _t1094*_t1145 + _t1095*_t560 + _t1096*_t157*_t380 + _t1097*_t157*_t381 + _t1099*_t541 + _t1100*_t1145 + _t1102*_t182 + _t1132*_t139 + _t1141 + 0.2e1*_t1144*_t557 + _t135*(_t1039*_t1112*_t679 + _t1042*_t1115 + _t1044*_t556 + _t1110*_t1111 + _t1113*_t398 + 0.3e1*_t1114*_t556 + _t1143*_t44 + _t180*(_t1018*_t1119 - _t1018*_t1120 - _t1019*_t1129 - _t1019*_t546 + _t1111*_t547 + _t1113*_t172 + _t1117*_t176 - _t1117*_t550 + _t1117*_t854 + _t1129*_t177 + _t1142*_t176 - _t1143*_t38 + _t177*_t546 - _t551*_t900)) + 0.3e1*_t488*_t557) - 0.24e2*_t443 + _t451*_t514*_t876 - _t454 - _t471*_t809 + 0.3e1*_t503 + 0.3e1*_t505 + 0.3e1*_t558 + 0.3e1*_t559 + 0.3e1*_t561 + 0.3e1*_t563 - _t72*_t809 - _t785*_t951 - _t785*_t957 - _t785*_t969 + _t871 + _t874 + _t882;
  const double d3F_dna2_dgaa = _t1180;
  const double d3F_dna2_dgab = _t2*(_t1022*_t200 + _t1024*_t607 + _t1032*_t1181 + _t1182*_t865 + _t135*(-_t1149*_t121*_t198 - _t1152*_t198 - _t1179*_t198 + _t1195*_t44 + _t180*(-_t1195*_t38 + _t198*_t332 - _t198*_t339 + _t198*_t362 + _t341*_t602) + _t198*_t678 + _t198*_t683 + _t300*_t602 - _t363*_t597 + _t606*_t686 + _t606*_t886 + _t685*(0.2e1*_t604 - 0.2e1*_t605)) + _t201*_t861 + _t201*_t868 - _t377*_t607 + _t607*_t859) + 0.2e1*_t595 + 0.2e1*_t596 + 0.2e1*_t608;
  const double d3F_dna2_dgbb = _t1180;
  const double d3F_dna_dnb_dgaa = _t1221;
  const double d3F_dna_dnb_dgab = _t2*(_t1025*_t201 + _t1031*_t201 + _t1098*_t200 + _t1103*_t200 + _t1104*_t200 + _t1144*_t607 + _t1182*_t1196 + _t1222*_t377 + _t135*(-_t1020*_t1223 + _t1037*_t198 + _t1043*_t198 + _t1114*_t606 - _t1198*_t198*_t586 - _t1200*_t198 - _t1219*_t603 + _t1224*_t685 + _t1232*_t44 + _t180*(_t113*_t635 + _t118*_t634 - _t1220*_t198 - _t1232*_t38 + _t172*_t602 + _t198*_t475) + _t299*_t634 + _t398*_t602 - _t476*_t597 + _t519*_t606 + _t637*_t885) + _t385*_t638 + _t488*_t607) + _t609 + _t640;
  const double d3F_dna_dnb_dgbb = _t1221;
  const double d3F_dnb2_dgaa = _t1246;
  const double d3F_dnb2_dgab = _t2*(_t1094*_t201 + _t1100*_t201 + _t1144*_t638 + _t1182*_t1234 + _t1222*_t560 + _t1233*_t1247 + _t1235*_t200 + _t135*(-_t1041*_t1223 + _t1110*_t198 + _t1115*_t1224 + _t1236*_t637 - _t1237*_t198 + _t1244*_t198 - _t1245*_t603 + _t1249*_t44 + _t180*(-_t1249*_t38 + _t198*_t526 - _t198*_t529 + _t198*_t547 + _t531*_t634) + _t518*_t634 + _t519*_t637 - _t548*_t597) + _t564*_t638) + 0.2e1*_t630 + 0.2e1*_t631 + 0.2e1*_t639;
  const double d3F_dnb2_dgbb = _t1246;
  const double d3F_dna_dgaa2 = _t1287;
  const double d3F_dna_dgaa_dgab = _t1298 + _t2*(_t1181*_t194 + _t1182*_t1252 + _t1297);
  const double d3F_dna_dgaa_dgbb = _t1287;
  const double d3F_dna_dgab2 = _t1307 + _t2*(_t1181*_t201 + _t1182*_t1299 + _t1300*_t377 + _t1301*_t607 + _t135*(-_t1149*_t670 + _t121*_t672 - _t1255*_t671 + _t1260*_t670 - _t1261*_t671 + _t1302*_t606 + _t1305*_t44 - _t1306*_t606 + _t180*(_t118*_t671 - _t1305*_t38) + _t299*_t671 - _t602*_t664) + _t385*_t673);
  const double d3F_dna_dgab_dgbb = _t1309 + _t2*(_t1147*_t1299 + _t1297 + _t1308*_t870);
  const double d3F_dna_dgbb2 = _t1287;
  const double d3F_dnb_dgaa2 = _t1326;
  const double d3F_dnb_dgaa_dgab = _t1298 + _t2*(_t1182*_t1311 + _t1247*_t194 + _t1332);
  const double d3F_dnb_dgaa_dgbb = _t1326;
  const double d3F_dnb_dgab2 = _t1307 + _t2*(_t1182*_t1333 + _t1247*_t201 + _t1300*_t560 + _t1301*_t638 + _t135*(_t1302*_t637 - _t1306*_t637 + _t1312*_t670 - _t1313*_t671 - _t1314*_t670 - _t1315*_t671 + _t1328*_t670 + _t1334*_t44 + _t180*(-_t1334*_t38 + _t172*_t671) + _t398*_t671 - _t634*_t664) + _t488*_t673);
  const double d3F_dnb_dgab_dgbb = _t1309 + _t2*(_t1029*_t1308 + _t1147*_t1333 + _t1332);
  const double d3F_dnb_dgbb2 = _t1326;
  const double d3F_dgaa3 = _t1352;
  const double d3F_dgaa2_dgab = _t1182*_t1336 + _t1359;
  const double d3F_dgaa2_dgbb = _t1352;
  const double d3F_dgaa_dgab2 = _t1182*_t1361 + _t1300*_t1338 + _t1362*_t666 + _t1365;
  const double d3F_dgaa_dgab_dgbb = _t1147*_t1361 + _t1359;
  const double d3F_dgaa_dgbb2 = _t1352;
  const double d3F_dgab3 = _t1182*_t1366 + _t1300*_t1367 + _t1351*(_hc7[0]*_t1369*_t33*_t43 + 0.6e1*_t114*_t1368*_t301*_t653*_t654 + 0.6e1*_t114*_t198*_t301*_t40*_t653*_t654*_t671 - _t1364*_t1368 - _t1369*_t191 - 0.6e1*_t597*_t671) + _t1362*_t673;
  const double d3F_dgab2_dgbb = _t1147*_t1366 + _t1296*_t1367 + _t1357*_t673 + _t1358*_t666 + _t1365;
  const double d3F_dgab_dgbb2 = _t1147*_t1308*_t1335 + _t1253*_t1367 + _t1339*_t666 + _t1356;
  const double d3F_dgbb3 = _t1352;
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