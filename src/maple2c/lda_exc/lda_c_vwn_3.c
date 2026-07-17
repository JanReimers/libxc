/*
  Generated from python/lda_exc/lda_c_vwn_3.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_vwn_3
*/

#ifndef _LDA_C_VWN_3_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t1*(my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)*(_t13 * _t13 * _t13 * _t13)*_t15/(_t14 * _t14 * _t14 * _t14)) + my_piecewise3(_t8, 0, (0.40e2 / 0.81e2)*(_t16 * _t16 * _t16 * _t16)*_t18/(_t17 * _t17 * _t17 * _t17)));
  out[4] = d4f_dz4;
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
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = pow(_t2, -0.7e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = 0.2e1*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.12e2*_t6;
  const double _t10 = _t1*_t6;
  const double _t11 = 0.3e1*_t5;
  const double _t12 = (b * b * b);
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc4 = -0.240e3*_t7;
  out[4] = d4f_dc4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = -_t4*b;
  out[5] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = _t8*b;
  out[6] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc2 = -_t9*b;
  out[7] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc3 = 0.120e3*_t7*b;
  out[8] = d4f_db_dc3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = -_t1*_t5 - _t4;
  out[9] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dc = 0.6e1*_t10 + _t8;
  out[10] = d3f_db2_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dc2 = -0.60e2*_t1*_t7 - _t9;
  out[11] = d4f_db2_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db3 = -_t11*b - 0.3e1*_t12*_t6;
  out[12] = d3f_db3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db3_dc = 0.30e2*_t12*_t7 + 0.18e2*_t6*b;
  out[13] = d4f_db3_dc;
  const double d4f_db4 = -0.18e2*_t10 - _t11 - 0.15e2*_t7*(b * b * b * b);
  out[14] = d4f_db4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f1_vwn(const xc_func_type *p, double b, double c, double *out) {

  double _hc0[15];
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
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = _hc0[3]*_t3;
  const double _t9 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t11 = 0.12e2*_t10;
  const double _t12 = _t11*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t3*b;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = 0.16e2*_hc0[1];
  const double _t15 = pow(_hc0[0], -0.5e1);
  const double _t16 = _t15*b;
  const double _t17 = 0.48e2*_t16;
  const double _t18 = 0.12e2*_t6;
  const double _t19 = _t18*b;
  const double _t20 = _t10*_t7;
  const double _t21 = _t20*b;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _t11*b;
  const double _t23 = _t22*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = 0.36e2*_t10;
  const double _t25 = _hc0[1]*_hc0[5]*b;
  const double _t26 = _t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = 0.4e1*_t2;
  const double _t28 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = _hc0[1]*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _hc0[6]*_t6;
  const double _t31 = 0.8e1*_t6;
  const double _t32 = _t31*b;
  const double _t33 = 0.4e1*_t6*b;
  const double _t34 = 0.24e2*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = 0.6e1*_t2;
  const double _t36 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = 0.48e2*_t36;
  const double _t38 = _t28*b;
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
  const double d3f_dc3 = 0.12e2*_hc0[1]*_hc0[2]*_t6*b - _t12*b - _t8*b;
  out[3] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t17 + ((_hc0[2]) * (_hc0[2]))*_t19 - 0.72e2*_hc0[2]*_t21 + _hc0[3]*_t14*_t6*b - _hc0[4]*_t13;
  out[4] = d4f_dc4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = -_hc0[5]*_t13 + _t1;
  out[5] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = 0.4e1*_hc0[1]*_hc0[5]*_t6*b - _hc0[6]*_t13 - _t4;
  out[6] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc2 = 0.8e1*_hc0[1]*_hc0[6]*_t6*b + 0.4e1*_hc0[2]*_hc0[5]*_t6*b - _hc0[5]*_t23 - _hc0[7]*_t13 - _t5 + 0.4e1*_t6*_t7;
  out[7] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc3 = 0.12e2*_hc0[1]*_hc0[2]*_t6 + 0.12e2*_hc0[1]*_hc0[7]*_t6*b + 0.12e2*_hc0[2]*_hc0[6]*_t6*b - _hc0[2]*_t26 + 0.4e1*_hc0[3]*_hc0[5]*_t6*b + 0.48e2*_hc0[5]*_t15*_t9*b - 0.36e2*_hc0[6]*_t21 - _hc0[8]*_t13 - _t12 - _t8;
  out[8] = d4f_db_dc3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = -_hc0[5]*_t27 - _hc0[9]*_t13 + 0.4e1*_t28*_t6*b;
  out[9] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dc = 0.8e1*_hc0[1]*_hc0[5]*_t6 + 0.4e1*_hc0[1]*_hc0[9]*_t6*b - _hc0[10]*_t13 + 0.8e1*_hc0[5]*_hc0[6]*_t6*b - _hc0[6]*_t27 - _t22*_t29;
  out[10] = d3f_db2_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dc2 = _hc0[1]*_hc0[10]*_t32 - _hc0[11]*_t13 + _hc0[2]*_hc0[5]*_t31 + _hc0[2]*_hc0[9]*_t33 - _hc0[2]*_t22*_t28 + _hc0[5]*_hc0[7]*_t32 + ((_hc0[6]) * (_hc0[6]))*_t32 - 0.48e2*_hc0[6]*_t10*_t25 - _hc0[7]*_t27 - _hc0[9]*_t23 + _t14*_t30 + _t17*_t28*_t7 - _t20*_t34;
  out[11] = d4f_db2_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db3 = -_hc0[12]*_t13 + 0.12e2*_hc0[5]*_hc0[9]*_t6*b - _hc0[9]*_t35 - _t22*_t36 + 0.12e2*_t28*_t6;
  out[12] = d3f_db3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db3_dc = _hc0[1]*_hc0[12]*_t33 + _hc0[1]*_hc0[9]*_t18 + _hc0[1]*_t16*_t37 + _hc0[10]*_hc0[5]*_t19 - _hc0[10]*_t35 - _hc0[13]*_t13 + _hc0[6]*_hc0[9]*_t19 - _hc0[6]*_t24*_t38 - _hc0[9]*_t26 - _t24*_t29 + _t30*_t34;
  out[13] = d4f_db3_dc;
  const double d4f_db4 = 0.16e2*_hc0[12]*_hc0[5]*_t6*b - 0.8e1*_hc0[12]*_t2 - _hc0[14]*_t13 + 0.48e2*((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t15*b + 0.48e2*_hc0[5]*_hc0[9]*_t6 + 0.12e2*((_hc0[9]) * (_hc0[9]))*_t6*b - 0.72e2*_hc0[9]*_t10*_t38 - _t10*_t37;
  out[14] = d4f_db4;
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
  const double _t19 = _t12*_t2;
  const double _t20 = 0.4e1*_t19;
  const double _t21 = 0.3e1*b;
  const double _t22 = 0.6e1*x0;
  const double _t23 = -_t21 - _t22;
  const double _t24 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t12*b;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = 0.16e2*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = 0.6e1*_t24;
  const double _t28 = _t2*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = _t14*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t23*_t24;
  const double _t31 = _t2*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = 0.8e1*_t31;
  const double _t33 = 0.4e1*b;
  const double _t34 = 0.8e1*x0;
  const double _t35 = -_t33 - _t34;
  const double _t36 = pow(_t3, -0.5e1);
  const double _t37 = -0.24e2*_t12*b*x0 + _t23*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _t10*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _t14*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = _t35*_t36;
  const double _t41 = _t23*_t40;
  const double _t42 = _t2*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = 0.2e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = 0.12e2*_t24;
  const double _t45 = _t2*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _t27*b;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = 0.6e1*_t40;
  const double _t48 = 0.24e2*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _t14*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _t1*b;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _t12*_t13;
  const double _t52 = _t1*_t44;
  const double _t53 = _t52*b;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _t14*_t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = (x0 * x0 * x0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t55*b;
  const double _t57 = 0.18e2*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = (x0 * x0 * x0 * x0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = 0.24e2*_t24;
  const double _t60 = _t48*b;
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
  const double d3f_dx03 = 0.3e1*_t12*_t14*_t6*b + _t14*_t23*_t24*_t6*b*x0 - 0.6e1*_t17 - _t18 - _t20*_t6;
  out[3] = d3f_dx03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx04 = 0.4e1*_t14*_t23*_t24*_t6*b + _t14*_t23*_t35*_t36*_t6*b*x0 - _t14*_t26 - _t26*_t6 - _t29*_t6 - _t32*_t6 - _t37;
  out[4] = d4f_dx04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = -_t8;
  out[5] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_dx0 = -_t16 - _t17;
  out[6] = d2f_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_dx02 = 0.4e1*_t12*b*x0 - _t14*_t38 - _t2*_t39;
  out[7] = d3f_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc_dx03 = -_t14*_t42 - _t21*_t39 + 0.12e2*_t25 + _t29 + _t32;
  out[8] = d4f_dc_dx03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = _t2*_t43;
  out[9] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc2_dx0 = 0.2e1*_t31 + _t38;
  out[10] = d3f_dc2_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc2_dx02 = _t30*_t33 + 0.2e1*_t42 - _t45;
  out[11] = d4f_dc2_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc3 = -_t28;
  out[12] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc3_dx0 = -_t2*_t47 - _t46;
  out[13] = d4f_dc3_dx0;
  const double d4f_dc4 = _t2*_t48;
  out[14] = d4f_dc4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = -_t1*_t17 + _t4*x0;
  out[15] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dx0 = -_t1*_t49 + _t4 + _t6*_t7*x0 - _t9;
  out[16] = d2f_db_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dx02 = 0.4e1*_t1*_t12*b - _t11 + _t12*_t14*_t6*x0 - _t18 - _t39*_t50 - _t5*_t7 + 0.2e1*_t6*_t7;
  out[17] = d3f_db_dx02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dx03 = 0.6e1*_t1*_t14*_t24*b + 0.8e1*_t1*_t23*_t24*b + 0.3e1*_t12*_t14*_t6 - _t13*_t15 + _t14*_t23*_t24*_t6*x0 - _t14*_t41*_t50 - _t37 - 0.6e1*_t49 - _t51*_t6 - 0.6e1*_t7;
  out[18] = d4f_db_dx03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = _t1*_t38 - _t7*x0;
  out[19] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc_dx0 = _t1*_t10*_t30 - _t15*x0 + _t20 - _t7;
  out[20] = d3f_db_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc_dx02 = _t1*_t10*_t41 + _t12*_t33 + _t32 - _t39*x0 + _t51 - _t53 - _t54;
  out[21] = d4f_db_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc2 = -_t1*_t46 + 0.2e1*_t12*x0;
  out[22] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc2_dx0 = 0.2e1*_t12 + 0.2e1*_t23*_t24*x0 - _t45 - _t47*_t50;
  out[23] = d4f_db_dc2_dx0;
  const double d4f_db_dc3 = -_t22*_t24 + _t48*_t50;
  out[24] = d4f_db_dc3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = -0.2e1*_t1*_t7 + _t38*_t55;
  out[25] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dx0 = 0.6e1*_t1*_t25 - _t1*_t54 + _t10*_t30*_t55 - _t13*_t7;
  out[26] = d3f_db2_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dx02 = 0.8e1*_t1*_t12 - 0.2e1*_t1*_t39 + _t10*_t23*_t40*_t55 - _t15*_t34 + 0.12e2*_t19 + _t23*_t53 - _t44*_t56 - 0.4e1*_t7;
  out[27] = d4f_db2_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dc = 0.4e1*_t1*_t12 - _t46*_t55;
  out[28] = d3f_db2_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dc_dx0 = 0.4e1*_t1*_t23*_t24 + 0.8e1*_t12*x0 - 0.6e1*_t40*_t55*b - _t50*_t57;
  out[29] = d4f_db2_dc_dx0;
  const double d4f_db2_dc2 = _t48*_t56 - _t52;
  out[30] = d4f_db2_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db3 = 0.6e1*_t12*_t55 - _t46*_t58;
  out[31] = d3f_db3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db3_dx0 = 0.18e2*_t1*_t12 + 0.6e1*_t23*_t24*_t55 - _t47*_t58*b - _t56*_t59;
  out[32] = d4f_db3_dx0;
  const double d4f_db3_dc = -_t55*_t57 + _t58*_t60;
  out[33] = d4f_db3_dc;
  const double d4f_db4 = -_t58*_t59 + _t60*pow(x0, 0.5e1);
  out[34] = d4f_db4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f3_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {

  double _hc0[15];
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
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = _hc0[3]*_t3;
  const double _t9 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t10 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t11 = _t10*_t9;
  const double _t12 = 0.6e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _t2*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc0[1]*_t6;
  const double _t15 = pow(_hc0[0], -0.5e1);
  const double _t16 = 0.24e2*_t2;
  const double _t17 = _t15*_t16;
  const double _t18 = _t12*_t6;
  const double _t19 = 0.36e2*_t9;
  const double _t20 = _t2*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = 0.4e1*_t3;
  const double _t22 = _hc0[5]*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = -0.8e1*_hc0[1]*_hc0[5]*_t6 + _hc0[6]*_t21;
  const double _t24 = _hc0[5]*_t7;
  const double _t25 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = _hc0[7]*_t21;
  const double _t27 = 0.24e2*_t9;
  const double _t28 = _t24*_t27;
  const double _t29 = 0.18e2*_t9;
  const double _t30 = _hc0[1]*_hc0[5];
  const double _t31 = _t2*_t29*_t30;
  const double _t32 = _hc0[6]*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _hc0[1]*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t35 = _hc0[2]*_t6;
  const double _t36 = 0.4e1*_t2;
  const double _t37 = 0.2e1*_t2;
  const double _t38 = _hc0[5]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = 0.6e1*_t3;
  const double _t40 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t41 = _t40*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _t2*_t33;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx04 = 0;
  out[4] = d4f_dx04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = -_t2*_t4;
  out[5] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_dx0 = -0.4e1*_t4;
  out[6] = d2f_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_dx02 = 0;
  out[7] = d3f_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc_dx03 = 0;
  out[8] = d4f_dc_dx03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = -_t2*_t5 + 0.2e1*_t2*_t6*_t7;
  out[9] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc2_dx0 = -0.4e1*_t5 + 0.8e1*_t6*_t7;
  out[10] = d3f_dc2_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc2_dx02 = 0;
  out[11] = d4f_dc2_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc3 = 0.6e1*_hc0[1]*_hc0[2]*_t2*_t6 - _t11*_t12 - _t2*_t8;
  out[12] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc3_dx0 = 0.24e2*_hc0[1]*_hc0[2]*_t6 - 0.24e2*_t11 - 0.4e1*_t8;
  out[13] = d4f_dc3_dx0;
  const double d4f_dc4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t17 + ((_hc0[2]) * (_hc0[2]))*_t18 - _hc0[2]*_t19*_t20 + 0.8e1*_hc0[3]*_t14*_t2 - _hc0[4]*_t13;
  out[14] = d4f_dc4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = -_hc0[5]*_t13 + 0.2e1*_t1;
  out[15] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dx0 = -_t22;
  out[16] = d2f_db_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dx02 = 0;
  out[17] = d3f_db_dx02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dx03 = 0;
  out[18] = d4f_db_dx03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = 0.2e1*_hc0[1]*_hc0[5]*_t2*_t6 - _hc0[6]*_t13 - 0.2e1*_t4;
  out[19] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc_dx0 = -_t23;
  out[20] = d3f_db_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc_dx02 = 0;
  out[21] = d4f_db_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc2 = 0.4e1*_hc0[1]*_hc0[6]*_t2*_t6 + 0.2e1*_hc0[2]*_hc0[5]*_t2*_t6 - _hc0[7]*_t13 - _t24*_t25 - 0.2e1*_t5 + 0.4e1*_t6*_t7;
  out[22] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc2_dx0 = 0.16e2*_hc0[1]*_hc0[6]*_t6 + 0.8e1*_hc0[2]*_hc0[5]*_t6 - _t26 - _t28;
  out[23] = d4f_db_dc2_dx0;
  const double d4f_db_dc3 = 0.12e2*_hc0[1]*_hc0[2]*_t6 + 0.6e1*_hc0[1]*_hc0[7]*_t2*_t6 + 0.6e1*_hc0[2]*_hc0[6]*_t2*_t6 - _hc0[2]*_t31 + 0.2e1*_hc0[3]*_hc0[5]*_t2*_t6 + 0.24e2*_hc0[5]*_t10*_t15*_t2 - _hc0[8]*_t13 - 0.12e2*_t11 - _t20*_t32 - 0.2e1*_t8;
  out[24] = d4f_db_dc3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = -_hc0[9]*_t13 + 0.2e1*_t2*_t33*_t6 - _t22;
  out[25] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dx0 = -_hc0[9]*_t21 + 0.8e1*_t33*_t6;
  out[26] = d3f_db2_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dx02 = 0;
  out[27] = d4f_db2_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dc = 0.2e1*_hc0[1]*_hc0[9]*_t2*_t6 - _hc0[10]*_t13 + 0.4e1*_hc0[5]*_hc0[6]*_t2*_t6 - _t23 - _t25*_t34;
  out[28] = d3f_db2_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dc_dx0 = 0.8e1*_hc0[1]*_hc0[9]*_t6 - _hc0[10]*_t21 + 0.16e2*_hc0[5]*_hc0[6]*_t6 - _t27*_t34;
  out[29] = d4f_db2_dc_dx0;
  const double d4f_db2_dc2 = _hc0[10]*_t14*_t36 - _hc0[11]*_t13 - _hc0[2]*_t25*_t33 + 0.8e1*_hc0[5]*_t35 + ((_hc0[6]) * (_hc0[6]))*_t36*_t6 + 0.16e2*_hc0[6]*_t14 - _hc0[6]*_t16*_t30*_t9 + _hc0[7]*_t36*_t38 - _hc0[9]*_t25*_t7 + _hc0[9]*_t35*_t37 + _t17*_t33*_t7 - _t26 - _t28;
  out[30] = d4f_db2_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db3 = -_hc0[12]*_t13 + 0.6e1*_hc0[5]*_hc0[9]*_t2*_t6 - _hc0[9]*_t39 - _t12*_t41 + 0.12e2*_t33*_t6;
  out[31] = d3f_db3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db3_dx0 = -_hc0[12]*_t21 + 0.24e2*_hc0[5]*_hc0[9]*_t6 - 0.24e2*_t41;
  out[32] = d4f_db3_dx0;
  const double d4f_db3_dc = _hc0[1]*_t17*_t40 + _hc0[10]*_hc0[5]*_t18 - _hc0[10]*_t39 + _hc0[12]*_t14*_t37 - _hc0[13]*_t13 + _hc0[6]*_hc0[9]*_t18 + 0.24e2*_hc0[6]*_t38 + 0.12e2*_hc0[9]*_t14 - _hc0[9]*_t31 - _t19*_t34 - _t32*_t42;
  out[33] = d4f_db3_dc;
  const double d4f_db4 = 0.8e1*_hc0[12]*_hc0[5]*_t2*_t6 - 0.8e1*_hc0[12]*_t3 - _hc0[14]*_t13 + 0.24e2*((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t15*_t2 + 0.48e2*_hc0[5]*_hc0[9]*_t6 + 0.6e1*((_hc0[9]) * (_hc0[9]))*_t2*_t6 - _hc0[9]*_t19*_t42 - 0.48e2*_t41;
  out[34] = d4f_db4;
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
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = (0.3e1 / 0.8e1)/pow(rs, 0.5e1 / 0.2e1);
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
  const double d3f_drs3 = _t4*b;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.15e2 / 0.16e2*b/pow(rs, 0.7e1 / 0.2e1);
  out[4] = d4f_drs4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = 0.1e1;
  out[5] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_drs = 0;
  out[6] = d2f_dc_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_drs2 = 0;
  out[7] = d3f_dc_drs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc_drs3 = 0;
  out[8] = d4f_dc_drs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = 0;
  out[9] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc2_drs = 0;
  out[10] = d3f_dc2_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc2_drs2 = 0;
  out[11] = d4f_dc2_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc3 = 0;
  out[12] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc3_drs = 0;
  out[13] = d4f_dc3_drs;
  const double d4f_dc4 = 0;
  out[14] = d4f_dc4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = _t1;
  out[15] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_drs = _t2;
  out[16] = d2f_db_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_drs2 = -_t3;
  out[17] = d3f_db_drs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_drs3 = _t4;
  out[18] = d4f_db_drs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = 0;
  out[19] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc_drs = 0;
  out[20] = d3f_db_dc_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc_drs2 = 0;
  out[21] = d4f_db_dc_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc2 = 0;
  out[22] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc2_drs = 0;
  out[23] = d4f_db_dc2_drs;
  const double d4f_db_dc3 = 0;
  out[24] = d4f_db_dc3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = 0;
  out[25] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_drs = 0;
  out[26] = d3f_db2_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_drs2 = 0;
  out[27] = d4f_db2_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dc = 0;
  out[28] = d3f_db2_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dc_drs = 0;
  out[29] = d4f_db2_dc_drs;
  const double d4f_db2_dc2 = 0;
  out[30] = d4f_db2_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db3 = 0;
  out[31] = d3f_db3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db3_drs = 0;
  out[32] = d4f_db3_drs;
  const double d4f_db3_dc = 0;
  out[33] = d4f_db3_dc;
  const double d4f_db4 = 0;
  out[34] = d4f_db4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_aux(const xc_func_type *p, double A, double b, double c, double x0, double rs, double *out) {

  double _hc0[35];
  f2_vwn(p, b, c, x0, _hc0);
  double _hc1[35];
  f3_vwn(p, b, c, x0, _hc1);
  double _hc2[15];
  f1_vwn(p, b, c, _hc2);
  double _hc3[15];
  Q_vwn(p, b, c, _hc3);
  double _hc4[35];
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
  const double _t11 = (_t10 * _t10);
  const double _t12 = -_hc4[0] + _t11;
  const double _t13 = _t1*_t12;
  const double _t14 = xc_log1p(_t13);
  const double _t15 = -_hc0[0]*_t14 + _t4*_t9 + xc_log1p(_t3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _t3 + 0.1e1;
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = 0.1e1 - _hc4[1];
  const double _t19 = _t1*_t18;
  const double _t20 = (0.1e1 / ((_hc4[0]) * (_hc4[0])));
  const double _t21 = _hc4[1]*_t20;
  const double _t22 = _t19 - _t2*_t21;
  const double _t23 = ((_hc3[0]) * (_hc3[0]));
  const double _t24 = (0.1e1 / (_t7 * _t7));
  const double _t25 = _t23*_t24 + 0.1e1;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = _t26*_t4;
  const double _t28 = (0.1e1 / (_t5));
  const double _t29 = _hc3[0]*_t24;
  const double _t30 = _t28*_t29;
  const double _t31 = -_hc4[1] + _t10*_t28;
  const double _t32 = _t1*_t31;
  const double _t33 = -_t12*_t21 + _t32;
  const double _t34 = _t13 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = _hc0[0]*_t35;
  const double _t37 = _t17*_t22 - _t27*_t30 - _t33*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = pow(rs, -0.3e1 / 0.2e1);
  const double _t39 = (0.1e1 / 0.2e1)*_t38;
  const double _t40 = _t27*_t29;
  const double _t41 = (0.1e1 / (rs));
  const double _t42 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t43 = 0.2e1*_t42;
  const double _t44 = _hc3[0]*_t43;
  const double _t45 = _t41*_t44;
  const double _t46 = (0.1e1 / (_t25 * _t25));
  const double _t47 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t48 = _t46*_t47;
  const double _t49 = pow(_t7, -0.5e1);
  const double _t50 = _t4*_t49;
  const double _t51 = _t48*_t50;
  const double _t52 = 0.2e1*_t41;
  const double _t53 = _hc4[2]*_t1;
  const double _t54 = _hc4[2]*_t20;
  const double _t55 = 0.2e1*_hc4[1];
  const double _t56 = _t20*_t55;
  const double _t57 = (0.1e1 / ((_hc4[0]) * (_hc4[0]) * (_hc4[0])));
  const double _t58 = ((_hc4[1]) * (_hc4[1]));
  const double _t59 = _t18*_t56 + _t2*_t54 - 0.2e1*_t2*_t57*_t58 + _t53;
  const double _t60 = -_t59;
  const double _t61 = -_t22;
  const double _t62 = (0.1e1 / (_t16 * _t16));
  const double _t63 = _t22*_t62;
  const double _t64 = (0.1e1 / (_t34 * _t34));
  const double _t65 = _t33*_t64;
  const double _t66 = -_t33;
  const double _t67 = _hc0[0]*_t66;
  const double _t68 = _t57*_t58;
  const double _t69 = 0.2e1*_t68;
  const double _t70 = _t10*_t38;
  const double _t71 = -_hc4[2] + (0.1e1 / 0.2e1)*_t41 - 0.1e1 / 0.2e1*_t70;
  const double _t72 = _t1*_t71;
  const double _t73 = -_t12*_t54 + _t12*_t69 - _t31*_t56 + _t72;
  const double _t74 = _t17*_t60 + _t27*_t45 - _t36*_t73 + _t39*_t40 - _t51*_t52 + _t61*_t63 - _t65*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = pow(rs, -0.5e1 / 0.2e1);
  const double _t76 = (0.3e1 / 0.4e1)*_t75;
  const double _t77 = (0.1e1 / (rs * rs));
  const double _t78 = 0.3e1*_t77;
  const double _t79 = _hc3[0]*_t42;
  const double _t80 = _t27*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = 0.6e1*_t81;
  const double _t83 = _hc3[0]*_t82;
  const double _t84 = _t38*_t83;
  const double _t85 = pow(_t7, -0.6e1);
  const double _t86 = _t38*_t4;
  const double _t87 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t88 = 0.8e1*_t87;
  const double _t89 = pow(_hc3[0], 0.5e1);
  const double _t90 = pow(_t7, -0.8e1);
  const double _t91 = _t89*_t90;
  const double _t92 = _t88*_t91;
  const double _t93 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t94 = 0.2e1*_hc4[1]*_t2*_t20 - 0.2e1*_t19;
  const double _t95 = _hc4[3]*_t20;
  const double _t96 = 0.3e1*_t54;
  const double _t97 = (0.1e1 / ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0])));
  const double _t98 = 0.6e1*_t97;
  const double _t99 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t100 = _t2*_t99;
  const double _t101 = -0.6e1*_hc4[1]*_hc4[2]*_t2*_t57 - 0.3e1*_hc4[1]*_hc4[2]*_t20 + _hc4[3]*_t1 + _t100*_t98 - 0.6e1*_t18*_t57*_t58 + _t18*_t96 + _t2*_t95;
  const double _t102 = -_t101;
  const double _t103 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t104 = 0.2e1*_hc4[1]*_t12*_t20 - 0.2e1*_t32;
  const double _t105 = _t103*_t104;
  const double _t106 = _t33*_t67;
  const double _t107 = -_t73;
  const double _t108 = _hc0[0]*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = _t64*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = 0.2e1*_t109;
  const double _t111 = _t98*_t99;
  const double _t112 = -_hc4[3] + (0.3e1 / 0.4e1)*_t10*_t75 - 0.3e1 / 0.4e1*_t77;
  const double _t113 = 0.3e1*_hc4[1];
  const double _t114 = _t113*_t20;
  const double _t115 = -0.6e1*_hc4[1]*_hc4[2]*_t12*_t57 - _t1*_t112 + _t111*_t12 + _t114*_t71 + _t12*_t95 - 0.6e1*_t31*_t57*_t58 + _t31*_t96;
  const double _t116 = -_t115;
  const double _t117 = _t102*_t17 - _t105*_t106 - _t107*_t108 - _t110*_t73 - _t116*_t36 + _t22*_t59*_t62 + _t22*_t61*_t93*_t94 - _t27*_t84 + 0.14e2*_t38*_t4*_t46*_t47*_t85 + 0.3e1*_t4*_t46*_t47*_t49*_t77 - _t40*_t76 + 0.2e1*_t60*_t61*_t62 - _t78*_t80 - _t86*_t92;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t118 = (0.15e2 / 0.8e1)/pow(rs, 0.7e1 / 0.2e1);
  const double _t119 = (0.1e1 / (rs * rs * rs));
  const double _t120 = (0.15e2 / 0.2e1)*_t119;
  const double _t121 = _hc3[0]*_t81;
  const double _t122 = 0.24e2*_t49;
  const double _t123 = _hc3[0]*_t122;
  const double _t124 = _t4*_t75;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = pow(_t7, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = _t4*_t77;
  const double _t127 = _t125*_t126;
  const double _t128 = _t87*_t91;
  const double _t129 = pow(_t7, -0.9e1);
  const double _t130 = _t129*_t89;
  const double _t131 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
  const double _t132 = 0.48e2*_t131;
  const double _t133 = _t59*_t62;
  const double _t134 = _t22*_t94;
  const double _t135 = 0.4e1*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = 0.2e1*_hc4[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = _t136*_t20;
  const double _t138 = 0.4e1*_t68;
  const double _t139 = _t135*_t18 + _t137*_t2 - _t138*_t2 + 0.2e1*_t53;
  const double _t140 = _t61*_t93;
  const double _t141 = _t140*_t94;
  const double _t142 = (0.1e1 / (_t16 * _t16 * _t16 * _t16));
  const double _t143 = 0.3e1*_hc4[1]*_t2*_t20 - 0.3e1*_t19;
  const double _t144 = _t142*_t143;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t145 = _t61*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = ((_hc4[2]) * (_hc4[2]));
  const double _t147 = 0.12e2*_t68;
  const double _t148 = _hc4[4]*_t20;
  const double _t149 = 0.4e1*_t95;
  const double _t150 = pow(_hc4[0], -0.5e1);
  const double _t151 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t152 = 0.24e2*_t97;
  const double _t153 = _t152*_t99;
  const double _t154 = _hc4[2]*_t2;
  const double _t155 = _t58*_t97;
  const double _t156 = 0.36e2*_t155;
  const double _t157 = (0.1e1 / (_t34 * _t34 * _t34 * _t34));
  const double _t158 = 0.3e1*_hc4[1]*_t12*_t20 - 0.3e1*_t32;
  const double _t159 = _t104*_t158;
  const double _t160 = _t157*_t159;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t161 = _t105*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t162 = 0.3e1*_t161;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t163 = _hc0[0]*_t105;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t164 = 0.2e1*_t163;
  const double _t165 = _t107*_t164;
  const double _t166 = 0.4e1*_hc4[1]*_t20*_t31 + 0.2e1*_hc4[2]*_t12*_t20 - _t12*_t138 - 0.2e1*_t72;
  const double _t167 = _t103*_t166;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t168 = _hc0[0]*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t169 = _t107*_t168;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t170 = 0.3e1*_t169;
  const double _t171 = 0.3e1*_t109;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = _hc4[1]*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = 0.8e1*_t172;
  const double _t174 = _hc4[3]*_t12;
  const double _t175 = 0.24e2*_t150;
  const double _t176 = _hc4[2]*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = _t172*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t178 = 0.6e1*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t179 = -_hc0[0]*_hc1[1] - _hc0[1]*_hc1[0];
  const double _t180 = -_t6 + 0.2e1*x0;
  const double _t181 = _t1*_t36;
  const double _t182 = -_hc0[1]*_t14 + _t179*_t9 - _t180*_t181;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t183 = _t179*_t26;
  const double _t184 = _hc0[1]*_t35;
  const double _t185 = _t1*_t180;
  const double _t186 = _hc0[0]*_hc4[1]*_t180*_t20*_t35 + _hc0[0]*_t1*_t28*_t35 - _t109*_t185 - _t183*_t30 - _t184*_t33;
  const double _t187 = _t180*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = _t48*_t49;
  const double _t189 = _hc0[1]*_t65;
  const double _t190 = 0.2e1*_hc0[0]*_hc4[1]*_t180*_t20*_t64*_t66 + _hc0[0]*_hc4[2]*_t180*_t20*_t35 + 0.2e1*_hc0[0]*_t1*_t28*_t64*_t66 + (0.1e1 / 0.2e1)*_hc3[0]*_t179*_t24*_t26*_t38 + 0.2e1*_hc3[0]*_t179*_t26*_t41*_t42 - _t161*_t185 - _t169*_t185 - _t179*_t188*_t52 - _t181*_t39 - _t184*_t73 - _t187*_t69 - _t189*_t66 - _t28*_t36*_t56;
  const double _t191 = _t28*_t36;
  const double _t192 = 0.6e1*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t193 = _hc4[1]*_t192;
  const double _t194 = _t78*_t79;
  const double _t195 = _t179*_t38;
  const double _t196 = 0.6e1*_t28;
  const double _t197 = 0.6e1*_t68;
  const double _t198 = _t109*_t180;
  const double _t199 = _hc0[1]*_t105;
  const double _t200 = _t33*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t201 = 0.2e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = _t64*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t203 = _t202*_t73;
  const double _t204 = _t160*_t67;
  const double _t205 = _t167*_t67;
  const double _t206 = _t107*_t185;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t207 = _t168*_t185;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t208 = -_hc0[2]*_hc1[0] - _hc1[1]*_t201;
  const double _t209 = _t1*_t184;
  const double _t210 = (_t180 * _t180);
  const double _t211 = _hc0[0]*_t20*_t210*_t64 - _hc0[2]*_t14 - 0.2e1*_t180*_t209 - 0.2e1*_t181 + _t208*_t9;
  const double _t212 = _t55*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t213 = _t168*_t210;
  const double _t214 = _t180*_t28;
  const double _t215 = _t168*_t20;
  const double _t216 = 0.2e1*_t215;
  const double _t217 = _t208*_t26;
  const double _t218 = _hc0[2]*_t35;
  const double _t219 = _t185*_t202;
  const double _t220 = _t1*(_t214 + _t55) + _t12*_t56;
  const double _t221 = 0.2e1*_hc0[0]*_hc4[1]*_t20*_t35 + _hc0[0]*_t103*_t20*_t210*_t220 + 0.2e1*_hc0[1]*_hc4[1]*_t180*_t20*_t35 + 0.2e1*_hc0[1]*_t1*_t28*_t35 - _t1*_t110 - _t201*_t219 - _t212*_t213 - _t214*_t216 - _t217*_t30 - _t218*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t222 = _t184*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t223 = _t136*_t57;
  const double _t224 = _t180*_t184;
  const double _t225 = _t188*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t226 = _t20*_t214;
  const double _t227 = 0.4e1*_t226;
  const double _t228 = 0.4e1*_t172;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t229 = _hc0[0]*_t103;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t230 = _t210*_t228*_t229;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t231 = _t65*_t66;
  const double _t232 = 0.2e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t233 = _t185*_t66;
  const double _t234 = _t105*_t201;
  const double _t235 = _t1*(_t113 + _t28*(-0.3e1*_t5 + 0.3e1*x0)) + _t114*_t12;
  const double _t236 = _t201*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t237 = 0.3e1*_hc0[2];
  const double _t238 = -_hc0[3]*_hc1[0] - _hc1[1]*_t237;
  const double _t239 = -0.8e1*_t5 + 0.8e1*x0;
  const double _t240 = _t1*_t218;
  const double _t241 = _t229*_t57;
  const double _t242 = (_t180 * _t180 * _t180);
  const double _t243 = 0.2e1*_t242;
  const double _t244 = _hc0[1]*_t64;
  const double _t245 = _t20*_t210;
  const double _t246 = -_hc0[3]*_t14 + _t180*_t216 - 0.3e1*_t180*_t240 - 0.6e1*_t209 + _t215*_t239 + _t238*_t9 - _t241*_t243 + 0.3e1*_t244*_t245;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t247 = _t168*_t239;
  const double _t248 = _t168*_t180;
  const double _t249 = _t210*_t244;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t250 = _t26*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t251 = _t33*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t252 = 0.6e1*_t1;
  const double _t253 = _t244*_t66;
  const double _t254 = _hc0[0]*_t157;
  const double _t255 = _t235*_t254;
  const double _t256 = 0.4e1*_hc0[3];
  const double _t257 = _t20*_t239;
  const double _t258 = _t180*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t259 = _t185*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t260 = _t210*_t241;
  const double _t261 = _hc0[1]*_t103;
  const double _t262 = 0.8e1*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t263 = _t245*_t64;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t264 = -_hc0[0]*_hc1[5] - _hc0[5]*_hc1[0] + _hc2[1];
  const double _t265 = _hc4[5]*_t1;
  const double _t266 = _hc4[5]*_t20;
  const double _t267 = _t2*_t266;
  const double _t268 = _t265 + _t267;
  const double _t269 = -_t268;
  const double _t270 = _hc3[1]*_t8;
  const double _t271 = _t12*_t266;
  const double _t272 = _t265 + _t271;
  const double _t273 = -_t272;
  const double _t274 = -_hc0[5]*_t14 + _t17*_t269 + _t264*_t9 + _t27*_t270 - _t273*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t275 = _hc3[1]*_t24;
  const double _t276 = _t275*_t28;
  const double _t277 = _t26*_t264;
  const double _t278 = _hc4[5]*_t21;
  const double _t279 = _hc4[5]*_t2;
  const double _t280 = -_t18*_t266 + _t212*_t279 + _t278;
  const double _t281 = _hc4[5]*_t12;
  const double _t282 = _t212*_t281 - _t266*_t31 + _t278;
  const double _t283 = _t273*_t64;
  const double _t284 = -_hc0[5]*_t251 + 0.2e1*_hc3[1]*_t23*_t28*_t4*_t46*_t81 + _t17*_t280 + _t269*_t61*_t62 - _t27*_t276 - _t277*_t30 - _t282*_t36 - _t283*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t285 = _t23*_t81;
  const double _t286 = _hc3[1]*_t46;
  const double _t287 = _t285*_t286;
  const double _t288 = _t23*_t286;
  const double _t289 = 0.10e2*_t41;
  const double _t290 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t291 = -_hc4[5]*_t69;
  const double _t292 = _t172*_t18;
  const double _t293 = 0.4e1*_hc4[5];
  const double _t294 = _t58*_t98;
  const double _t295 = _t136*_t266 + _t223*_t279 - _t279*_t294 + _t291 + _t292*_t293;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t296 = _hc0[5]*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t297 = _t273*_t67;
  const double _t298 = _hc4[5]*_t54 + _t177*_t293 + _t223*_t281 - _t266*_t71 - _t281*_t294 + _t291;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t299 = _t168*_t273;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t300 = -_hc0[5]*_t231 + (0.1e1 / 0.2e1)*_hc3[0]*_t24*_t26*_t264*_t38 + 0.2e1*_hc3[0]*_t26*_t264*_t41*_t42 + 0.8e1*_hc3[1]*_t125*_t290*_t4*_t41*_t87 + (0.1e1 / 0.2e1)*_hc3[1]*_t24*_t26*_t38*_t4 + 0.2e1*_hc3[1]*_t26*_t4*_t41*_t42 - _t105*_t297 - _t107*_t299 - _t110*_t282 + _t17*_t295 - _t225*_t264 + _t269*_t59*_t62 + _t269*_t61*_t93*_t94 + 0.2e1*_t280*_t61*_t62 - _t287*_t86 - _t288*_t289*_t50 - _t296*_t73 - _t298*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t301 = _hc3[1]*_t82;
  const double _t302 = 0.12e2*_hc3[1];
  const double _t303 = _t290*_t87;
  const double _t304 = pow(_hc3[0], 0.6e1);
  const double _t305 = _t29*_t76;
  const double _t306 = 0.8e1*_t264;
  const double _t307 = _t128*_t38;
  const double _t308 = _hc4[5]*_t95;
  const double _t309 = _hc4[2]*_hc4[5];
  const double _t310 = 0.12e2*_t172;
  const double _t311 = _hc4[5]*_t111;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t312 = _hc4[5]*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t313 = _hc4[2]*_t192;
  const double _t314 = _hc4[3]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t315 = 0.2e1*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t316 = _hc4[5]*_t315;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t317 = _hc4[1]*_t97;
  const double _t318 = 0.18e2*_t317;
  const double _t319 = _hc4[5]*_t318;
  const double _t320 = _t100*_t175;
  const double _t321 = 0.18e2*_t155;
  const double _t322 = _t105*_t200;
  const double _t323 = _t107*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t324 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t325 = _t175*_t99;
  const double _t326 = _t192*_t309;
  const double _t327 = _t31*_t321;
  const double _t328 = _t193*_t71;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t329 = -_hc0[0]*_hc1[6] - _hc0[1]*_hc1[5] - _hc0[5]*_hc1[1] - _hc0[6]*_hc1[0];
  const double _t330 = _t1*_t296;
  const double _t331 = -_hc0[6]*_t14 - _t180*_t330 + _t183*_t270 - _t184*_t273 + _t185*_t299 + _t187*_t266 + _t329*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t332 = _hc4[5]*_t187;
  const double _t333 = _t1*_t28;
  const double _t334 = _t180*_t21;
  const double _t335 = _hc0[5]*_t64;
  const double _t336 = _t335*_t66;
  const double _t337 = _hc0[1]*_t283;
  const double _t338 = _hc0[0]*_hc4[5]*_t180*_t20*_t64*_t66 + _hc0[0]*_t1*_t103*_t104*_t180*_t273 + _hc0[0]*_t1*_t180*_t282*_t64 + _hc0[5]*_hc4[1]*_t180*_t20*_t35 + _hc0[5]*_t1*_t28*_t35 - _hc0[6]*_t251 + 0.2e1*_hc3[1]*_t179*_t23*_t28*_t46*_t81 - _t183*_t276 - _t184*_t282 - _t185*_t336 - _t191*_t266 - _t212*_t332 - _t250*_t329 - _t299*_t333 - _t299*_t334 - _t337*_t66;
  const double _t339 = _t180*_t296;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t340 = _t288*_t49;
  const double _t341 = _t289*_t340;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t342 = 0.2e1*_t329;
  const double _t343 = _t188*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t344 = _t180*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t345 = 0.2e1*_t266;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t346 = _t172*_t293;
  const double _t347 = _t168*_t232;
  const double _t348 = _t163*_t273;
  const double _t349 = _t180*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t350 = _t35*_t73;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t351 = _t202*_t282;
  const double _t352 = _hc0[5]*_t105;
  const double _t353 = _t199*_t273;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t354 = 0.2e1*_hc0[6];
  const double _t355 = -_hc0[2]*_hc1[5] - _hc0[7]*_hc1[0] - _hc1[1]*_t354 - _hc1[6]*_t201;
  const double _t356 = _t201*_t283;
  const double _t357 = 0.2e1*_t229*_t245;
  const double _t358 = -_hc0[7]*_t14 + _t185*_t356 - _t213*_t316 + _t217*_t270 - _t218*_t273 + _t224*_t345 + _t232*_t299 + _t245*_t335 - _t259*_t354 - _t273*_t357 - 0.2e1*_t330 + _t345*_t36 + _t355*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t359 = _t210*_t212;
  const double _t360 = _t324*_t64;
  const double _t361 = _t1*_t202;
  const double _t362 = 0.2e1*_t220*_t260;
  const double _t363 = _hc0[2]*_t283;
  const double _t364 = _t245*_t273;
  const double _t365 = 0.2e1*_t255;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t366 = _hc0[6]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t367 = 0.3e1*_hc1[1];
  const double _t368 = 0.3e1*_t259;
  const double _t369 = _t324*_t57;
  const double _t370 = _t103*_t242;
  const double _t371 = _t192*_t249;
  const double _t372 = _hc0[3]*_t35;
  const double _t373 = _t229*_t273;
  const double _t374 = 0.2e1*_t257;
  const double _t375 = 0.4e1*_t258;
  const double _t376 = 0.6e1*_t261;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t377 = -_hc0[0]*_hc1[9] - _hc0[9]*_hc1[0] - _hc1[5]*_t324 + _hc2[2];
  const double _t378 = ((_hc4[5]) * (_hc4[5]));
  const double _t379 = _t20*_t378;
  const double _t380 = 0.2e1*_t379;
  const double _t381 = _t378*_t57;
  const double _t382 = 0.2e1*_t381;
  const double _t383 = _t2*_t382 + _t380;
  const double _t384 = ((_hc3[1]) * (_hc3[1]));
  const double _t385 = _t384*_t46;
  const double _t386 = _t385*_t44;
  const double _t387 = 0.2e1*_t296;
  const double _t388 = _t12*_t382 + _t380;
  const double _t389 = -_hc0[9]*_t14 + 0.2e1*_hc3[1]*_t26*_t264*_t8 + _hc3[2]*_t26*_t4*_t8 + _t17*_t383 + _t268*_t269*_t62 - _t272*_t299 - _t273*_t387 - _t36*_t388 + _t377*_t9 - _t386*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t390 = _hc3[2]*_t24;
  const double _t391 = _t28*_t390;
  const double _t392 = _t384*_t47;
  const double _t393 = _t28*_t4;
  const double _t394 = _t393*_t85;
  const double _t395 = 0.4e1*_t381;
  const double _t396 = _hc4[1]*_t395;
  const double _t397 = _t378*_t98;
  const double _t398 = _hc4[1]*_t2;
  const double _t399 = -0.2e1*_t18*_t378*_t57 + _t396 + _t397*_t398;
  const double _t400 = -_t399;
  const double _t401 = -_t280;
  const double _t402 = _hc4[1]*_t397;
  const double _t403 = _t12*_t402 - 0.2e1*_t31*_t378*_t57 + _t396;
  const double _t404 = -_t403;
  const double _t405 = _t283*_t324;
  const double _t406 = _t388*_t64;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t407 = _t168*_t272;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t408 = -_t282;
  const double _t409 = _t272*_t273;
  const double _t410 = -_hc0[9]*_t251 + 0.6e1*_hc3[0]*_t28*_t384*_t4*_t46*_t81 + 0.4e1*_hc3[1]*_t23*_t264*_t28*_t46*_t81 + 0.2e1*_hc3[2]*_t23*_t28*_t4*_t46*_t81 - _t163*_t409 + _t17*_t400 - _t250*_t377 + _t268*_t269*_t93*_t94 + _t268*_t280*_t62 + _t269*_t401*_t62 - _t27*_t391 - 0.2e1*_t276*_t277 - _t282*_t387 - _t282*_t407 - _t299*_t408 - _t36*_t404 + _t383*_t61*_t62 - _t392*_t394*_t88 - _t405*_t66 - _t406*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t411 = _hc3[2]*_t46;
  const double _t412 = 0.3e1*_t38;
  const double _t413 = _t121*_t412;
  const double _t414 = _t385*_t4;
  const double _t415 = _t123*_t41;
  const double _t416 = _t23*_t50;
  const double _t417 = _t4*_t41;
  const double _t418 = _t287*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t419 = _t192*_t378;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t420 = -0.12e2*_t378*_t58*_t97;
  const double _t421 = 0.12e2*_t317;
  const double _t422 = _t378*_t421;
  const double _t423 = -_t295;
  const double _t424 = 0.4e1*_hc0[5];
  const double _t425 = _t168*_t408;
  const double _t426 = 0.2e1*_t425;
  const double _t427 = _t273*_t66;
  const double _t428 = _t105*_t324;
  const double _t429 = _t272*_t282;
  const double _t430 = _t159*_t254;
  const double _t431 = -_t298;
  const double _t432 = _hc0[0]*_t167;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t433 = _hc0[9]*_t35;
  const double _t434 = _t1*_t433;
  const double _t435 = _hc3[2]*_t8;
  const double _t436 = _t180*_t266;
  const double _t437 = -_hc0[0]*_hc1[10] - _hc0[1]*_hc1[9] - _hc0[10]*_hc1[0] - _hc0[9]*_hc1[1] - _hc1[5]*_t354 - _hc1[6]*_t324;
  const double _t438 = _t26*_t270;
  const double _t439 = _t273*_t35;
  const double _t440 = _t229*_t409;
  const double _t441 = 0.2e1*_t185;
  const double _t442 = -_hc0[10]*_t14 - _t179*_t386 - _t180*_t434 + _t183*_t435 - _t184*_t388 + _t185*_t405 - _t187*_t382 + _t207*_t388 - _t272*_t337 - _t299*_t436 + _t342*_t438 - _t354*_t439 + _t387*_t436 + _t407*_t436 + _t437*_t9 + _t440*_t441;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t443 = _t266*_t28;
  const double _t444 = 0.4e1*_t296;
  const double _t445 = _t180*_t444;
  const double _t446 = _t179*_t88;
  const double _t447 = _t28*_t85;
  const double _t448 = _t26*_t276;
  const double _t449 = _t168*_t333;
  const double _t450 = _t180*_t407;
  const double _t451 = _hc4[5]*_t212;
  const double _t452 = _t282*_t35;
  const double _t453 = _t232*_t28;
  const double _t454 = _t283*_t66;
  const double _t455 = _t406*_t66;
  const double _t456 = 0.2e1*_t259;
  const double _t457 = 0.4e1*_hc0[6];
  const double _t458 = _t35*_t436;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t459 = 0.2e1*_hc1[1];
  const double _t460 = 0.2e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t461 = _t210*_t64;
  const double _t462 = _hc4[5]*_t461;
  const double _t463 = 0.2e1*_t438;
  const double _t464 = 0.2e1*_t439;
  const double _t465 = _t283*_t424;
  const double _t466 = _t201*_t272;
  const double _t467 = _t466*_t64;
  const double _t468 = _t185*_t283;
  const double _t469 = _t260*_t293;
  const double _t470 = _t103*_t424;
  const double _t471 = 0.6e1*_t245*_t254;
  const double _t472 = _t185*_t406;
  const double _t473 = _t57*(-0.2e1*_hc4[0] + 0.2e1*_t11);
  const double _t474 = 0.4e1*_t1;
  const double _t475 = 0.4e1*_t185;
  const double _t476 = _t261*_t475;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t477 = 0.3e1*_hc0[5];
  const double _t478 = 0.3e1*_hc1[5];
  const double _t479 = -_hc0[0]*_hc1[12] - _hc0[12]*_hc1[0] - _hc0[9]*_t478 - _hc1[9]*_t477 + _hc2[3];
  const double _t480 = ((_hc4[5]) * (_hc4[5]) * (_hc4[5]));
  const double _t481 = _t192*_t480;
  const double _t482 = _t480*_t98;
  const double _t483 = _t2*_t482 + _t481;
  const double _t484 = -_t483;
  const double _t485 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t486 = _t46*_t485;
  const double _t487 = _t43*_t486;
  const double _t488 = 0.6e1*_t42;
  const double _t489 = _hc3[0]*_t488;
  const double _t490 = _hc3[2]*_t286;
  const double _t491 = _t489*_t490;
  const double _t492 = _hc3[0]*_t385;
  const double _t493 = _t488*_t492;
  const double _t494 = 0.3e1*_hc0[9];
  const double _t495 = _t12*_t482 + _t481;
  const double _t496 = -_t495;
  const double _t497 = 0.3e1*_t296;
  const double _t498 = -_t383;
  const double _t499 = 0.2e1*_t265;
  const double _t500 = 0.2e1*_t267 + _t499;
  const double _t501 = _t283*_t477;
  const double _t502 = 0.2e1*_t407;
  const double _t503 = -_t388;
  const double _t504 = 0.2e1*_t271 + _t499;
  const double _t505 = -_hc0[12]*_t14 + 0.3e1*_hc3[1]*_t26*_t377*_t8 + 0.3e1*_hc3[2]*_t26*_t264*_t8 + _hc3[3]*_t26*_t4*_t8 + _t17*_t484 + 0.8e1*_t23*_t4*_t485*_t49*_t87 - _t264*_t493 + _t268*_t269*_t500*_t93 + 0.2e1*_t268*_t383*_t62 + _t269*_t498*_t62 - _t272*_t501 - _t299*_t503 - _t36*_t496 - _t388*_t497 - _t388*_t502 - _t4*_t487 - _t4*_t491 - _t439*_t494 - _t440*_t504 + _t479*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t506 = _hc3[3]*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t507 = _hc3[1]*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t508 = _t23*_t485;
  const double _t509 = _t264*_t28;
  const double _t510 = _t392*_t87;
  const double _t511 = 0.24e2*_t85;
  const double _t512 = _t318*_t480;
  const double _t513 = _t12*_t175;
  const double _t514 = _t266*_t55;
  const double _t515 = 0.2e1*_hc4[5]*_t18*_t20 - _t228*_t279 - _t514;
  const double _t516 = _t477*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t517 = _t168*_t503;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t518 = _t164*_t272;
  const double _t519 = _t163*_t503;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t520 = _t229*_t504;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t521 = 0.2e1*_hc4[5]*_t20*_t31 - _t228*_t281 - _t514;
  const double _t522 = _t408*_t520;
  const double _t523 = _t409*_t504;
  const double _t524 = _t254*_t523;
  const double _t525 = 0.3e1*_hc1[9];
  const double _t526 = _t26*_t435;
  const double _t527 = 0.3e1*_t439;
  const double _t528 = 0.3e1*_t388;
  const double _t529 = _t272*_t283;
  const double _t530 = _hc0[5]*_t103;
  const double _t531 = _t180*_t252;
  const double _t532 = _t272*_t520;
  const double _t533 = _t180*_t345;
  const double _t534 = _t273*_t520;
  const double _t535 = _t229*_t272;
  const double _t536 = 0.2e1*_t503;
  const double _t537 = _t261*_t504;
  const double _t538 = 0.3e1*_t185;
  const double _t539 = 0.4e1*_hc0[12];
  const double _t540 = 0.6e1*_hc0[9];
  const double _t541 = ((_hc4[5]) * (_hc4[5]) * (_hc4[5]) * (_hc4[5]));
  const double _t542 = _t152*_t541;
  const double _t543 = _t175*_t541;
  const double _t544 = _t4*_t46;
  const double _t545 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t546 = 0.12e2*_t42;
  const double _t547 = 0.4e1*_t379;
  const double _t548 = -_t2*_t395 - _t547;
  const double _t549 = 0.3e1*_t407;
  const double _t550 = _t272*_t335;
  const double _t551 = 0.3e1*_t265;
  const double _t552 = 0.3e1*_t267 + _t551;
  const double _t553 = -_t12*_t395 - _t547;
  const double _t554 = 0.3e1*_t271 + _t551;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t555 = -_hc0[0]*_hc1[15] - _hc0[15]*_hc1[0] + _hc2[5];
  const double _t556 = _hc4[15]*_t1;
  const double _t557 = _hc4[15]*_t20;
  const double _t558 = _t2*_t557;
  const double _t559 = _t556 + _t558;
  const double _t560 = -_t559;
  const double _t561 = _hc3[5]*_t8 - _t29;
  const double _t562 = _t12*_t557;
  const double _t563 = _t556 + _t562;
  const double _t564 = -_t563;
  const double _t565 = -_hc0[15]*_t14 + _t17*_t560 + _t27*_t561 - _t36*_t564 + _t555*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t566 = _t26*_t555;
  const double _t567 = _t24*_t28;
  const double _t568 = -_hc3[5]*_t567 + _t28*_t44;
  const double _t569 = _t18*_t557;
  const double _t570 = _hc4[16]*_t20;
  const double _t571 = _t2*_t570;
  const double _t572 = _hc4[16]*_t1;
  const double _t573 = -_hc4[1]*_hc4[15]*_t20 + _t572;
  const double _t574 = -0.2e1*_hc4[1]*_hc4[15]*_t2*_t57 + _t569 + _t571 + _t573;
  const double _t575 = -_t574;
  const double _t576 = _t31*_t557;
  const double _t577 = _t12*_t570;
  const double _t578 = -0.2e1*_hc4[1]*_hc4[15]*_t12*_t57 + _t573 + _t576 + _t577;
  const double _t579 = -_t578;
  const double _t580 = -_hc0[15]*_t251 - _t109*_t564 + _t17*_t575 + 0.2e1*_t23*_t28*_t4*_t42*_t46*_t561 + _t26*_t4*_t568 - _t30*_t566 - _t36*_t579 + _t560*_t61*_t62;
  const double _t581 = 0.2e1*_t555;
  const double _t582 = _t46*_t561;
  const double _t583 = _t4*_t582;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t584 = _t38*_t42;
  const double _t585 = _t23*_t584;
  const double _t586 = _t23*_t82;
  const double _t587 = _t41*_t586;
  const double _t588 = _hc3[0]*_t584;
  const double _t589 = (0.1e1 / 0.2e1)*_hc3[5]*_t24*_t38 + 0.2e1*_hc3[5]*_t41*_t42 - _t41*_t83 - _t588;
  const double _t590 = _hc4[17]*_t20;
  const double _t591 = 0.2e1*_t570;
  const double _t592 = _hc4[15]*_t2;
  const double _t593 = -0.2e1*_hc4[1]*_hc4[16]*_t20 + _hc4[15]*_t69 + _hc4[17]*_t1;
  const double _t594 = -0.4e1*_hc4[1]*_hc4[15]*_t18*_t57 - 0.4e1*_hc4[1]*_hc4[16]*_t2*_t57 - 0.2e1*_hc4[15]*_hc4[2]*_t2*_t57 - 0.2e1*_hc4[15]*_hc4[2]*_t20 + _t18*_t591 + _t2*_t590 + _t294*_t592 + _t593;
  const double _t595 = -_t594;
  const double _t596 = _hc4[15]*_t12;
  const double _t597 = -0.4e1*_hc4[1]*_hc4[15]*_t31*_t57 - 0.4e1*_hc4[1]*_hc4[16]*_t12*_t57 - 0.2e1*_hc4[15]*_hc4[2]*_t12*_t57 - _hc4[15]*_hc4[2]*_t20 + _t12*_t590 + _t294*_t596 + _t31*_t591 + _t557*_t71 + _t593;
  const double _t598 = -_t597;
  const double _t599 = -_hc0[15]*_t231 - _hc0[15]*_t350 + (0.1e1 / 0.2e1)*_hc3[0]*_t24*_t26*_t38*_t555 + 0.2e1*_hc3[0]*_t26*_t41*_t42*_t555 - _t110*_t579 - _t161*_t564 - _t169*_t564 + _t17*_t595 + 0.4e1*_t23*_t28*_t4*_t42*_t46*_t568 + _t26*_t4*_t589 + 0.8e1*_t290*_t4*_t41*_t561*_t85*_t87 - _t343*_t581 - _t36*_t598 + _t560*_t59*_t62 + _t560*_t61*_t93*_t94 + 0.2e1*_t575*_t61*_t62 - _t583*_t585 - _t583*_t587;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t600 = 0.8e1*_t555;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t601 = _t561*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t602 = _t290*_t601;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t603 = _t46*_t568;
  const double _t604 = _t4*_t603;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t605 = _hc3[5]*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t606 = 0.2e1*_hc0[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t607 = _t163*_t564;
  const double _t608 = 0.2e1*_t607;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t609 = _hc0[15]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t610 = _hc4[18]*_t20;
  const double _t611 = 0.3e1*_t590;
  const double _t612 = _hc4[15]*_t95;
  const double _t613 = _hc4[15]*_t18;
  const double _t614 = 0.18e2*_hc4[16];
  const double _t615 = _t155*_t614;
  const double _t616 = _hc4[15]*_hc4[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t617 = _hc4[15]*_t315;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t618 = _hc4[17]*_t193;
  const double _t619 = _hc4[16]*_t192;
  const double _t620 = 0.12e2*_hc4[16];
  const double _t621 = _hc4[15]*_t318;
  const double _t622 = _hc4[15]*_t111 - _hc4[16]*_t197 - _hc4[18]*_t1 + _t113*_t590;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t623 = _t168*_t564;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t624 = _hc4[15]*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t625 = -_hc0[0]*_hc1[16] - _hc0[1]*_hc1[15] - _hc0[15]*_hc1[1] - _hc0[16]*_hc1[0];
  const double _t626 = -_hc0[16]*_t14 + _t183*_t561 - _t184*_t564 - _t185*_t609 + _t185*_t623 + _t187*_t557 + _t625*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t627 = _hc4[15]*_t212;
  const double _t628 = _hc0[15]*_t64;
  const double _t629 = _t244*_t564;
  const double _t630 = _hc0[0]*_hc4[15]*_t180*_t20*_t64*_t66 + _hc0[0]*_hc4[16]*_t180*_t20*_t35 + _hc0[0]*_t1*_t103*_t104*_t180*_t564 + _hc0[0]*_t1*_t180*_t579*_t64 + _hc0[15]*_hc4[1]*_t180*_t20*_t35 + _hc0[15]*_t1*_t28*_t35 - _hc0[16]*_t251 + 0.2e1*_t179*_t23*_t28*_t42*_t46*_t561 + _t179*_t26*_t568 - _t184*_t579 - _t185*_t628*_t66 - _t187*_t627 - _t191*_t557 - _t250*_t625 - _t333*_t623 - _t334*_t623 - _t629*_t66;
  const double _t631 = _t1*_t609;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t632 = _t56*_t609;
  const double _t633 = _hc4[15]*_t187;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t634 = _t180*_t609;
  const double _t635 = 0.2e1*_t625;
  const double _t636 = _t179*_t582;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t637 = _t28*_t557;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t638 = 0.4e1*_hc4[15];
  const double _t639 = _t172*_t638;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t640 = _t232*_t607;
  const double _t641 = _t168*_t579;
  const double _t642 = _t232*_t641;
  const double _t643 = _hc0[15]*_t105;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t644 = _t564*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t645 = _t202*_t579;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t646 = -_hc0[16]*_t459 - _hc0[17]*_hc1[0] - _hc0[2]*_hc1[15] - _hc1[16]*_t201;
  const double _t647 = _hc0[16]*_t35;
  const double _t648 = 0.2e1*_t647;
  const double _t649 = _t180*_t557;
  const double _t650 = 0.2e1*_t184;
  const double _t651 = _t564*_t64;
  const double _t652 = _t185*_t651;
  const double _t653 = _hc0[15]*_t263 - _hc0[17]*_t14 - _t185*_t648 + _t201*_t652 - _t213*_t617 + _t217*_t561 - _t218*_t564 + _t232*_t623 - _t357*_t564 + 0.2e1*_t36*_t557 - 0.2e1*_t631 + _t646*_t9 + _t649*_t650;
  const double _t654 = _hc4[16]*_t315;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t655 = _t606*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t656 = _hc4[1]*_t98;
  const double _t657 = _hc4[15]*_t656;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t658 = _t57*_t638;
  const double _t659 = _t201*_t651;
  const double _t660 = _t229*_t564;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t661 = _t23*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t662 = _t28*_t661;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t663 = _t208*_t582;
  const double _t664 = 0.2e1*_hc0[16];
  const double _t665 = _hc0[15]*_t103;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t666 = _t64*_t644;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t667 = _t185*_t564;
  const double _t668 = _t245*_t564;
  const double _t669 = _t57*_t606;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t670 = -_hc0[0]*_hc1[19] - _hc0[15]*_hc1[5] - _hc0[19]*_hc1[0] - _hc0[5]*_hc1[15] + _hc2[6];
  const double _t671 = _hc4[15]*_t345;
  const double _t672 = _t279*_t617 + _t671;
  const double _t673 = _hc3[6]*_t8 - _t275;
  const double _t674 = _t281*_t617 + _t671;
  const double _t675 = 0.2e1*_t29;
  const double _t676 = _hc3[1]*_t675;
  const double _t677 = -_hc0[19]*_t14 + _hc3[1]*_t26*_t555*_t8 + _t17*_t672 + _t26*_t264*_t561 + _t26*_t4*_t673 + _t268*_t560*_t62 - _t273*_t609 - _t296*_t564 - _t36*_t674 - _t407*_t564 - _t583*_t676 + _t670*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t678 = _hc3[1]*_t43;
  const double _t679 = -_hc3[6]*_t567 + _t28*_t678;
  const double _t680 = 0.8e1*_t601;
  const double _t681 = _t28*_t50*_t507;
  const double _t682 = _hc4[16]*_t345 - _hc4[5]*_t639;
  const double _t683 = _t279*_t654 - _t279*_t657 + _t312*_t617 + _t682;
  const double _t684 = _hc0[15]*_t283;
  const double _t685 = _t281*_t654 - _t281*_t657 + _t316*_t624 + _t682;
  const double _t686 = _t272*_t564;
  const double _t687 = -_hc0[19]*_t251 + 0.4e1*_hc3[0]*_hc3[1]*_t28*_t4*_t42*_t46*_t561 + 0.2e1*_hc3[1]*_t23*_t28*_t46*_t555*_t81 - _t109*_t674 - _t163*_t686 + _t17*_t683 + 0.2e1*_t23*_t264*_t28*_t42*_t46*_t561 + 0.2e1*_t23*_t28*_t4*_t42*_t46*_t673 - _t250*_t670 + _t26*_t264*_t568 + _t26*_t4*_t679 + _t268*_t560*_t93*_t94 + _t268*_t575*_t62 - _t276*_t566 - _t282*_t609 - _t296*_t579 - _t335*_t644 - _t36*_t685 + _t401*_t560*_t62 - _t407*_t579 - _t408*_t623 - _t604*_t676 + _t61*_t62*_t672 - _t66*_t684 - _t680*_t681;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t688 = 0.2e1*_t670;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t689 = _t46*_t673;
  const double _t690 = _t4*_t689;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t691 = _hc3[1]*_t583;
  const double _t692 = 0.12e2*_t41;
  const double _t693 = _t4*_t561;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t694 = _t264*_t582;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t695 = _t568*_t87;
  const double _t696 = 0.16e2*_t681;
  const double _t697 = _t286*_t4;
  const double _t698 = _t675*_t697;
  const double _t699 = _hc4[17]*_t315;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t700 = _hc4[16]*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t701 = _t293*_t700;
  const double _t702 = _hc4[16]*_t421;
  const double _t703 = _hc4[15]*_hc4[5];
  const double _t704 = _t703*_t98;
  const double _t705 = _hc4[15]*_t279;
  const double _t706 = _t175*_t58;
  const double _t707 = 0.12e2*_t155;
  const double _t708 = -_hc4[16]*_hc4[5]*_t173 + _hc4[17]*_t345 + _t703*_t707;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t709 = _t335*_t564;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t710 = _t272*_t579;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t711 = _hc4[15]*_t316;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t712 = _hc4[15]*_t281;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t713 = -_hc0[0]*_hc1[20] - _hc0[1]*_hc1[19] - _hc0[15]*_hc1[6] - _hc0[16]*_hc1[5] - _hc0[19]*_hc1[1] - _hc0[20]*_hc1[0] - _hc0[5]*_hc1[16] - _hc0[6]*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t714 = _t26*_t561;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t715 = _t168*_t674;
  const double _t716 = _t229*_t686;
  const double _t717 = -_hc0[19]*_t259 - _hc0[20]*_t14 + _t183*_t673 - _t184*_t674 + _t185*_t684 + _t185*_t709 + _t185*_t715 - _t187*_t711 + _t266*_t634 - _t272*_t629 - _t273*_t647 + _t329*_t714 + _t339*_t557 - _t366*_t564 + _t407*_t649 - _t436*_t623 + _t438*_t625 + _t441*_t716 - _t636*_t676 + _t713*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t718 = _t49*_t507;
  const double _t719 = _t179*_t676;
  const double _t720 = _t57*_t703;
  const double _t721 = _hc0[16]*_t283;
  const double _t722 = _t244*_t579;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t723 = 0.2e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t724 = _hc4[5]*_t658;
  const double _t725 = _t180*_t647;
  const double _t726 = _hc4[15]*_t461;
  const double _t727 = 0.2e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t728 = _t35*_t564;
  const double _t729 = _t324*_t651;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t730 = _t260*_t638;
  const double _t731 = _t64*_t674;
  const double _t732 = _t185*_t731;
  const double _t733 = _t103*_t606;
  const double _t734 = _t103*_t668;
  const double _t735 = _hc0[2]*_t651;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t736 = _hc4[15]*_t419;
  const double _t737 = _t397*_t592 + _t736;
  const double _t738 = -_t737;
  const double _t739 = -_hc0[0]*_hc1[22] - _hc0[15]*_hc1[9] - _hc0[19]*_t460 - _hc0[22]*_hc1[0] - _hc0[9]*_hc1[15] - _hc1[19]*_t324 + _hc2[7];
  const double _t740 = _hc3[7]*_t8 - _t390;
  const double _t741 = _t397*_t596 + _t736;
  const double _t742 = -_t741;
  const double _t743 = 0.4e1*_t29;
  const double _t744 = _hc3[1]*_t743;
  const double _t745 = _hc3[2]*_t675;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t746 = 0.2e1*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t747 = _t384*_t746;
  const double _t748 = -_hc0[22]*_t14 - _hc0[9]*_t728 + 0.2e1*_hc3[1]*_t26*_t670*_t8 + _hc3[2]*_t26*_t555*_t8 + _t17*_t738 + 0.8e1*_t23*_t384*_t4*_t561*_t81*_t87 + 0.2e1*_t26*_t264*_t673 + _t26*_t377*_t561 + _t26*_t4*_t740 + _t268*_t500*_t560*_t93 + 0.2e1*_t268*_t62*_t672 - _t272*_t684 - _t272*_t729 - _t36*_t742 - _t386*_t555 - _t387*_t674 - _t388*_t609 - _t439*_t723 + _t498*_t560*_t62 - _t502*_t674 - _t517*_t564 - _t520*_t686 - _t583*_t745 - _t583*_t747 - _t690*_t744 - _t694*_t744 + _t739*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t749 = _hc3[2]*_t43;
  const double _t750 = _t697*_t743;
  const double _t751 = _t28*_t601;
  const double _t752 = _t603*_t744;
  const double _t753 = _hc4[16]*_t397;
  const double _t754 = -0.18e2*_hc4[1]*_hc4[15]*_t378*_t97 + _hc4[16]*_t419;
  const double _t755 = _t202*_t674;
  const double _t756 = _t504*_t686;
  const double _t757 = _t158*_t254;
  const double _t758 = _t35*_t723;
  const double _t759 = _t35*_t674;
  const double _t760 = _t26*_t673;
  const double _t761 = _t185*_t674;
  const double _t762 = _t180*_t623;
  const double _t763 = _t582*_t744;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t764 = _t272*_t651;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t765 = _t185*_t686;
  const double _t766 = _t520*_t564;
  const double _t767 = _t229*_t667;
  const double _t768 = _t254*_t538;
  const double _t769 = _hc4[15]*_t480;
  const double _t770 = _t152*_t769;
  const double _t771 = _t175*_t2;
  const double _t772 = _hc0[19]*_t35;
  const double _t773 = 0.6e1*_t29;
  const double _t774 = _hc3[2]*_t773;
  const double _t775 = 0.6e1*_t24*_t384;
  const double _t776 = _t29*_t689;
  const double _t777 = _hc3[1]*_t773;
  const double _t778 = 0.3e1*_hc0[19];
  const double _t779 = _t272*_t606;
  const double _t780 = _t503*_t651;
  const double _t781 = 0.3e1*_t674;
  const double _t782 = _t254*_t554;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t783 = -_hc0[0]*_hc1[25] - _hc0[25]*_hc1[0] - _hc1[15]*_t606 + _hc2[9];
  const double _t784 = ((_hc4[15]) * (_hc4[15]));
  const double _t785 = _t20*_t784;
  const double _t786 = 0.2e1*_t785;
  const double _t787 = _t57*_t784;
  const double _t788 = 0.2e1*_t787;
  const double _t789 = _t2*_t788 + _t786;
  const double _t790 = _t560*_t62;
  const double _t791 = 0.2e1*_t609;
  const double _t792 = _t12*_t788 + _t786;
  const double _t793 = -_hc3[5]*_t746 + _hc3[9]*_t8 + _t44;
  const double _t794 = 0.2e1*_hc3[5];
  const double _t795 = -_t29*_t794 + _t661;
  const double _t796 = _t4*_t795;
  const double _t797 = -_hc0[25]*_t14 + _t17*_t789 + _t27*_t793 - _t36*_t792 + _t559*_t790 - _t563*_t623 - _t564*_t791 + _t581*_t714 + _t582*_t796 + _t783*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t798 = _t26*_t568;
  const double _t799 = _t555*_t582;
  const double _t800 = 0.4e1*_t42;
  const double _t801 = _t23*_t800;
  const double _t802 = _t28*_t801;
  const double _t803 = _t784*_t98;
  const double _t804 = _t638*_t700;
  const double _t805 = 0.4e1*_t787;
  const double _t806 = 0.4e1*_t557;
  const double _t807 = -_hc4[1]*_t805 + _hc4[16]*_t806;
  const double _t808 = _t18*_t788 + _t2*_t804 - _t398*_t803 + _t807;
  const double _t809 = 0.4e1*_hc3[5]*_t28*_t42 - _hc3[9]*_t567 - _t28*_t83;
  const double _t810 = _t560*_t94;
  const double _t811 = _t559*_t93;
  const double _t812 = _t46*_t793;
  const double _t813 = _t4*_t812;
  const double _t814 = _t559*_t62;
  const double _t815 = 0.4e1*_hc3[0]*_hc3[5]*_t28*_t42 - _t28*_t586;
  const double _t816 = _t46*_t796;
  const double _t817 = _t601*_t796;
  const double _t818 = _hc4[1]*_t803;
  const double _t819 = _t12*_t804 - _t12*_t818 + _t31*_t788 + _t807;
  const double _t820 = _t563*_t564;
  const double _t821 = _t168*_t563;
  const double _t822 = -_hc0[25]*_t251 - _t109*_t792 + _t145*_t789 - _t163*_t820 + _t17*_t808 - _t250*_t783 + _t27*_t809 - _t36*_t819 + _t568*_t816 + _t574*_t790 + _t575*_t814 - _t578*_t623 - _t579*_t791 - _t579*_t821 + _t581*_t798 + _t583*_t815 - _t606*_t666 + _t662*_t813 + _t799*_t802 + _t802*_t817 + _t810*_t811;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t823 = _t26*_t783;
  const double _t824 = 0.12e2*_t285;
  const double _t825 = _t41*_t824;
  const double _t826 = _t290*_t41;
  const double _t827 = 0.16e2*_t555;
  const double _t828 = _t23*_t28*_t42;
  const double _t829 = _t793*_t88;
  const double _t830 = _t393*_t46;
  const double _t831 = _t4*_t815;
  const double _t832 = 0.2e1*_t831;
  const double _t833 = _t144*_t559;
  const double _t834 = _t131*_t561;
  const double _t835 = _t796*_t834;
  const double _t836 = _t796*_t828;
  const double _t837 = 0.2e1*_t574;
  const double _t838 = _t810*_t93;
  const double _t839 = _t575*_t811;
  const double _t840 = 0.2e1*_t94;
  const double _t841 = _t575*_t62;
  const double _t842 = _hc3[5]*_t81;
  const double _t843 = _t692*_t842;
  const double _t844 = _t122*_t23;
  const double _t845 = _t105*_t606;
  const double _t846 = 0.4e1*_hc0[15];
  const double _t847 = _t606*_t651;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t848 = _t192*_t784;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t849 = 0.4e1*((_hc4[16]) * (_hc4[16]));
  const double _t850 = _t57*_t849;
  const double _t851 = _t421*_t784;
  const double _t852 = _hc4[17]*_t658;
  const double _t853 = _hc4[16]*_t262;
  const double _t854 = _t58*_t784;
  const double _t855 = _hc4[15]*_hc4[16];
  const double _t856 = _hc4[17]*_t806 - 0.16e2*_t172*_t855 + _t20*_t849 + _t707*_t784;
  const double _t857 = 0.2e1*_t578;
  const double _t858 = _t563*_t579;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t859 = _hc0[25]*_t35;
  const double _t860 = 0.2e1*_hc1[15];
  const double _t861 = -_hc0[0]*_hc1[26] - _hc0[1]*_hc1[25] - _hc0[16]*_t860 - _hc0[25]*_hc1[1] - _hc0[26]*_hc1[0] - _hc1[16]*_t606;
  const double _t862 = _t229*_t820;
  const double _t863 = -_hc0[26]*_t14 + _t183*_t793 - _t184*_t792 - _t185*_t859 - _t187*_t788 + _t207*_t792 + _t441*_t862 - _t563*_t629 - _t564*_t648 + _t606*_t652 - _t623*_t649 + _t635*_t714 + _t636*_t795 + _t649*_t791 + _t649*_t821 + _t861*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t864 = _t180*_t821;
  const double _t865 = _t168*_t792;
  const double _t866 = 0.4e1*_hc0[16];
  const double _t867 = 0.2e1*_t728;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t868 = 0.2e1*_t821;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t869 = _t651*_t846;
  const double _t870 = 0.2e1*_t714;
  const double _t871 = _t563*_t649;
  const double _t872 = _t185*_t792;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t873 = _t582*_t795;
  const double _t874 = _hc4[5]*_t848;
  const double _t875 = _t279*_t803 + _t874;
  const double _t876 = -_t875;
  const double _t877 = -_hc0[0]*_hc1[28] - _hc0[19]*_t860 - _hc0[25]*_hc1[5] - _hc0[28]*_hc1[0] - _hc0[5]*_hc1[25] - _hc1[19]*_t606 + _hc2[10];
  const double _t878 = -_t672;
  const double _t879 = _t281*_t803 + _t874;
  const double _t880 = -_t879;
  const double _t881 = _hc3[10]*_t8 - _hc3[6]*_t746 + _t678;
  const double _t882 = -_t674;
  const double _t883 = 0.4e1*_hc3[0]*_hc3[1]*_t42 - _hc3[6]*_t675 - _t275*_t794;
  const double _t884 = -_hc0[25]*_t439 - _hc0[28]*_t14 + _hc3[1]*_t26*_t783*_t8 + _t17*_t876 + _t26*_t264*_t793 + _t26*_t4*_t881 + 0.2e1*_t26*_t555*_t673 + 0.2e1*_t26*_t561*_t670 + _t264*_t46*_t561*_t795 + _t268*_t62*_t789 - _t296*_t792 - _t36*_t880 + _t4*_t46*_t561*_t883 + _t4*_t46*_t673*_t795 - _t407*_t792 + _t500*_t559*_t560*_t93 - _t520*_t820 + _t559*_t62*_t672 + _t560*_t62*_t878 - _t563*_t709 - _t606*_t764 - _t623*_t882 - _t674*_t791 - _t674*_t821 - _t676*_t813 - _t723*_t728 - _t744*_t799 - _t744*_t817 + _t877*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t885 = _t620*_t97;
  const double _t886 = -0.18e2*_hc4[1]*_hc4[5]*_t784*_t97 + _t620*_t720;
  const double _t887 = _t28*_t507;
  const double _t888 = _hc0[25]*_t283;
  const double _t889 = _t601*_t744;
  const double _t890 = _t121*_t302;
  const double _t891 = _t28*_t800;
  const double _t892 = _hc4[5]*_t803;
  const double _t893 = _t563*_t674;
  const double _t894 = _t272*_t792;
  const double _t895 = _t504*_t820;
  const double _t896 = _t564*_t578;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t897 = _t26*_t793;
  const double _t898 = _t563*_t651;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t899 = _t179*_t795;
  const double _t900 = _t103*_t846;
  const double _t901 = _t229*_t441;
  const double _t902 = 0.2e1*_t882;
  const double _t903 = _t378*_t784;
  const double _t904 = _t152*_t903;
  const double _t905 = 0.4e1*_hc0[19];
  const double _t906 = _hc3[2]*_t743;
  const double _t907 = 0.4e1*_t24;
  const double _t908 = _t384*_t907;
  const double _t909 = _hc3[1]*_t29;
  const double _t910 = _t582*_t909;
  const double _t911 = _t796*_t909;
  const double _t912 = _t103*_t895;
  const double _t913 = 0.2e1*_t520;
  const double _t914 = 0.4e1*_hc3[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t915 = 0.3e1*_hc0[15];
  const double _t916 = 0.3e1*_hc0[25];
  const double _t917 = -_hc0[0]*_hc1[31] - _hc0[31]*_hc1[0] - _hc1[15]*_t916 - _hc1[25]*_t915 + _hc2[12];
  const double _t918 = ((_hc4[15]) * (_hc4[15]) * (_hc4[15]));
  const double _t919 = _t192*_t918;
  const double _t920 = _t918*_t98;
  const double _t921 = _t2*_t920 + _t919;
  const double _t922 = -_t921;
  const double _t923 = 0.2e1*_t814;
  const double _t924 = _t12*_t920 + _t919;
  const double _t925 = -_t924;
  const double _t926 = 0.3e1*_t609;
  const double _t927 = -_t789;
  const double _t928 = 0.3e1*_t783;
  const double _t929 = 0.3e1*_t897;
  const double _t930 = 0.2e1*_t556;
  const double _t931 = 0.2e1*_t558 + _t930;
  const double _t932 = _t560*_t811;
  const double _t933 = 0.3e1*_t24;
  const double _t934 = _hc3[12]*_t8 + 0.6e1*_hc3[5]*_t42 - _hc3[9]*_t933 - _t83;
  const double _t935 = -_t792;
  const double _t936 = 0.3e1*_t555;
  const double _t937 = 0.2e1*_t816;
  const double _t938 = 0.2e1*_t562 + _t930;
  const double _t939 = ((_hc3[5]) * (_hc3[5]));
  const double _t940 = 0.8e1*_hc3[0]*_hc3[5]*_t42 - _hc3[9]*_t675 - _t586 - _t746*_t939;
  const double _t941 = 0.4e1*_hc3[5];
  const double _t942 = -_t29*_t941 + _t801;
  const double _t943 = -_hc0[31]*_t14 + _t17*_t922 + _t27*_t934 - _t36*_t925 + _t555*_t929 + _t583*_t940 - _t623*_t935 + _t714*_t928 - _t728*_t916 + _t789*_t923 + _t790*_t927 - _t792*_t868 - _t792*_t926 + _t793*_t937 + _t817*_t942 - _t862*_t938 + _t873*_t936 - _t898*_t915 + _t9*_t917 + _t931*_t932;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t944 = _t23*_t488;
  const double _t945 = _t28*_t944;
  const double _t946 = _t614*_t784*_t97;
  const double _t947 = -0.18e2*_hc4[1]*_t918*_t97 + _t614*_t787;
  const double _t948 = _t789*_t811;
  const double _t949 = _t555*_t812;
  const double _t950 = _t62*_t789;
  const double _t951 = _t560*_t931;
  const double _t952 = _t93*_t931;
  const double _t953 = -_t55*_t557 + 0.2e1*_t572;
  const double _t954 = _t555*_t795;
  const double _t955 = 0.3e1*_t859;
  const double _t956 = _t601*_t942;
  const double _t957 = _t796*_t942;
  const double _t958 = 0.24e2*_t842;
  const double _t959 = _t563*_t792;
  const double _t960 = _t834*_t957;
  const double _t961 = _t651*_t915;
  const double _t962 = _t64*_t915;
  const double _t963 = _t820*_t938;
  const double _t964 = _t229*_t938;
  const double _t965 = 0.3e1*_hc1[25];
  const double _t966 = 0.3e1*_hc1[15];
  const double _t967 = 0.3e1*_t728;
  const double _t968 = 0.3e1*_t792;
  const double _t969 = _t168*_t935;
  const double _t970 = 0.2e1*_t649;
  const double _t971 = _t564*_t964;
  const double _t972 = 0.2e1*_t935;
  const double _t973 = _t254*_t963;
  const double _t974 = _hc4[5]*_t918;
  const double _t975 = _t152*_t974;
  const double _t976 = 0.6e1*_t783;
  const double _t977 = _t266*_t638;
  const double _t978 = 0.6e1*_hc0[25];
  const double _t979 = 0.4e1*_hc0[31];
  const double _t980 = ((_hc4[15]) * (_hc4[15]) * (_hc4[15]) * (_hc4[15]));
  const double _t981 = _t152*_t980;
  const double _t982 = _t175*_t980;
  const double _t983 = 0.4e1*_t785;
  const double _t984 = _hc3[9]*_t546;
  const double _t985 = 0.3e1*_t556;
#endif

  const double f = A*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = A*_t37;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = A*_t74;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = A*_t117;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = A*(-pow(_hc3[0], 0.7e1)*_t126*_t132/pow(_t7, 0.11e2) + _t101*_t63 + 0.3e1*_t102*_t145 - _t106*_t160 - _t106*_t167 - _t108*_t115 - _t116*_t171 + _t118*_t40 - _t120*_t51 + _t120*_t80 + 0.18e2*_t121*_t27*_t75 + _t123*_t27*_t77 + 0.24e2*_t124*_t128 - 0.42e2*_t124*_t48*_t85 + 0.120e3*_t126*_t130*_t87 - 0.96e2*_t127*_t48 + 0.3e1*_t133*_t60 + _t134*_t144*_t61 + 0.2e1*_t134*_t59*_t93 + _t139*_t140*_t22 + 0.3e1*_t141*_t60 - _t162*_t73 - _t165*_t33 + _t17*(0.24e2*_hc4[1]*_hc4[2]*_t18*_t57 + 0.8e1*_hc4[1]*_hc4[3]*_t2*_t57 + 0.4e1*_hc4[1]*_hc4[3]*_t20 - _hc4[2]*_t147 - _hc4[4]*_t1 + 0.6e1*_t146*_t2*_t57 + 0.6e1*_t146*_t20 - _t148*_t2 - _t149*_t18 + 0.24e2*_t150*_t151*_t2 - _t153*_t18 - _t154*_t156) - _t170*_t73 - _t36*(0.24e2*_hc4[2]*_t177 + _t1*(-_hc4[4] - _t10*_t118 + (0.15e2 / 0.8e1)*_t119) - _t112*_t135 + 0.6e1*_t12*_t146*_t57 - _t12*_t148 + _t12*_t151*_t175 + _t147*_t71 - _t149*_t31 - _t153*_t31 - _t156*_t176 + _t173*_t174 - _t178*_t71));
  out[4] = d4f_drs4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx0 = A*_t182;
  out[5] = df_dx0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx0_drs = A*_t186;
  out[6] = d2f_dx0_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx0_drs2 = A*_t190;
  out[7] = d3f_dx0_drs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx0_drs3 = A*(0.3e1*_hc0[0]*_hc4[1]*_t103*_t104*_t180*_t20*_t66 + 0.3e1*_hc0[0]*_hc4[1]*_t107*_t180*_t20*_t64 + (0.3e1 / 0.2e1)*_hc0[0]*_hc4[1]*_t20*_t35*_t38 + 0.3e1*_hc0[0]*_hc4[2]*_t180*_t20*_t64*_t66 + _hc0[0]*_hc4[3]*_t180*_t20*_t35 + 0.3e1*_hc0[0]*_t1*_t103*_t104*_t28*_t66 + 0.3e1*_hc0[0]*_t1*_t107*_t28*_t64 + (0.3e1 / 0.4e1)*_hc0[0]*_t1*_t35*_t75 + 0.6e1*_hc0[0]*_t180*_t35*_t97*_t99 + 0.6e1*_hc0[0]*_t28*_t35*_t57*_t58 - _hc4[2]*_t187*_t193 - 0.3e1 / 0.2e1*_t1*_t109*_t38 - _t107*_t189 - _t109*_t196*_t21 - _t115*_t207 - _t116*_t184 - _t164*_t206 + 0.14e2*_t179*_t38*_t46*_t47*_t85 + 0.3e1*_t179*_t46*_t47*_t49*_t77 - _t183*_t194 - _t183*_t29*_t76 - _t183*_t84 - _t185*_t204 - _t185*_t205 - _t191*_t96 - _t195*_t92 - _t197*_t198 - _t199*_t200 - _t201*_t203);
  out[8] = d4f_dx0_drs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx02 = A*_t211;
  out[9] = d2f_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx02_drs = A*_t221;
  out[10] = d3f_dx02_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx02_drs2 = A*(0.8e1*_hc0[0]*_hc4[1]*_t180*_t28*_t57*_t64 + 0.4e1*_hc0[0]*_hc4[1]*_t20*_t64*_t66 + 0.2e1*_hc0[0]*_hc4[2]*_t20*_t35 + _hc0[0]*_t103*_t20*_t210*(_t1*(_t136 - _t41 + _t70) + _t12*_t137 + _t135*_t31 + _t68*(0.4e1*_hc4[0] - 0.4e1*_t11)) + _hc0[0]*_t157*_t20*_t210*_t220*_t235 + _hc0[0]*_t180*_t20*_t38*_t64 + 0.2e1*_hc0[0]*_t20*_t41*_t64 + 0.6e1*_hc0[0]*_t210*_t58*_t64*_t97 + 0.4e1*_hc0[1]*_hc4[1]*_t180*_t20*_t64*_t66 + 0.2e1*_hc0[1]*_hc4[2]*_t180*_t20*_t35 + 0.4e1*_hc0[1]*_t1*_t28*_t64*_t66 - _hc0[2]*_t231 + (0.1e1 / 0.2e1)*_hc3[0]*_t208*_t24*_t26*_t38 + 0.2e1*_hc3[0]*_t208*_t26*_t41*_t42 - _t135*_t222 - _t138*_t224 - _t138*_t36 - _t161*_t232 - _t163*_t227 - _t169*_t232 - _t206*_t236 - _t208*_t225 - _t209*_t38 - _t213*_t223 - _t218*_t73 - _t220*_t230 - _t233*_t234);
  out[11] = d4f_dx02_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx03 = A*_t246;
  out[12] = d3f_dx03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx03_drs = A*(0.6e1*_hc0[0]*_hc4[1]*_t103*_t242*_t97 + 0.2e1*_hc0[0]*_t103*_t104*_t180*_t20 + _hc0[0]*_t103*_t104*_t20*_t239 + 0.6e1*_hc0[0]*_t103*_t210*_t28*_t57 + 0.6e1*_hc0[1]*_hc4[1]*_t20*_t35 + 0.3e1*_hc0[1]*_t103*_t20*_t210*_t220 + 0.3e1*_hc0[2]*_hc4[1]*_t180*_t20*_t35 + 0.3e1*_hc0[2]*_t1*_t28*_t35 - _hc0[3]*_t251 - _t193*_t249 - _t196*_t215 - _t212*_t247 - _t219*_t237 - 0.6e1*_t226*_t244 - _t228*_t248 - _t238*_t250 - _t243*_t255*_t57 - _t252*_t253);
  out[13] = d4f_dx03_drs;
  const double d4f_dx04 = A*(0.6e1*_hc0[2]*_t263 - _hc0[4]*_t14 + (_t180 * _t180 * _t180 * _t180)*_t254*_t98 - 0.2e1*_t180*_t239*_t241 + 0.12e2*_t215 - 0.12e2*_t240 - _t242*_t261*_t262 + 0.4e1*_t244*_t257 + 0.8e1*_t244*_t258 - _t256*_t259 - 0.16e2*_t260 + _t9*(-_hc0[4]*_hc1[0] - _hc1[1]*_t256));
  out[14] = d4f_dx04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dc = A*_t274;
  out[15] = df_dc;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_drs = A*_t284;
  out[16] = d2f_dc_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_drs2 = A*_t300;
  out[17] = d3f_dc_drs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc_drs3 = A*(-_hc0[5]*_t322 - _hc0[5]*_t323 + 0.48e2*_hc3[1]*_t131*_t304*_t38*_t4/pow(_t7, 0.10e2) + 0.54e2*_hc3[1]*_t23*_t38*_t4*_t46*_t85 + 0.15e2*_hc3[1]*_t23*_t4*_t46*_t49*_t77 + (0.3e1 / 0.2e1)*_hc3[1]*_t23*_t4*_t46*_t75*_t81 - _hc3[1]*_t27*_t42*_t78 - 0.96e2*_hc3[1]*_t303*_t86*_t90 + _t101*_t269*_t62 - _t115*_t299 - _t116*_t296 - _t127*_t302*_t303 + _t139*_t269*_t61*_t93 + _t142*_t143*_t269*_t61*_t94 - _t160*_t297 - _t162*_t282 - _t165*_t273 - _t167*_t297 + _t17*(_hc4[5]*_t320 - _t154*_t319 + 0.2e1*_t308 - _t309*_t310 + _t311 + _t312*_t313 - _t312*_t321 + _t314*_t316) - _t170*_t282 - _t171*_t298 - _t194*_t277 - _t203*_t324 + 0.14e2*_t264*_t38*_t46*_t47*_t85 + 0.3e1*_t264*_t46*_t47*_t49*_t77 + 0.2e1*_t269*_t59*_t93*_t94 - _t27*_t275*_t76 - _t27*_t301*_t38 - _t277*_t305 - _t277*_t38*_t83 + 0.3e1*_t280*_t59*_t62 + 0.3e1*_t280*_t61*_t93*_t94 + 0.3e1*_t295*_t61*_t62 - _t306*_t307 - _t36*(-_hc4[5]*_t327 + _hc4[5]*_t328 - _t112*_t266 + _t174*_t316 - _t176*_t319 - _t193*_t309 + _t281*_t325 + _t308 + _t31*_t326 + _t311));
  out[18] = d4f_dc_drs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc_dx0 = A*_t331;
  out[19] = d2f_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_dx0_drs = A*_t338;
  out[20] = d3f_dc_dx0_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc_dx0_drs2 = A*(0.4e1*_hc0[0]*_hc4[1]*_hc4[5]*_t28*_t35*_t57 + 0.2e1*_hc0[0]*_hc4[1]*_t20*_t273*_t28*_t64 + _hc0[0]*_hc4[5]*_t103*_t104*_t180*_t20*_t66 + _hc0[0]*_hc4[5]*_t107*_t180*_t20*_t64 + 0.6e1*_hc0[0]*_hc4[5]*_t180*_t35*_t58*_t97 + (0.1e1 / 0.2e1)*_hc0[0]*_hc4[5]*_t20*_t35*_t38 + 0.2e1*_hc0[0]*_t1*_t103*_t104*_t180*_t282 + _hc0[0]*_t1*_t103*_t166*_t180*_t273 + _hc0[0]*_t1*_t104*_t157*_t158*_t180*_t273 + _hc0[0]*_t1*_t180*_t298*_t64 + (0.1e1 / 0.2e1)*_hc0[0]*_t1*_t273*_t38*_t64 + 0.2e1*_hc0[0]*_t180*_t273*_t57*_t58*_t64 + 0.2e1*_hc0[5]*_hc4[1]*_t180*_t20*_t64*_t66 + _hc0[5]*_hc4[2]*_t180*_t20*_t35 + 0.2e1*_hc0[5]*_t1*_t28*_t64*_t66 - _hc0[6]*_t231 - _hc0[6]*_t350 + (0.1e1 / 0.2e1)*_hc3[0]*_t24*_t26*_t329*_t38 + 0.2e1*_hc3[0]*_t26*_t329*_t41*_t42 + 0.8e1*_hc3[1]*_t125*_t179*_t290*_t41*_t87 + (0.1e1 / 0.2e1)*_hc3[1]*_t179*_t24*_t26*_t38 + 0.2e1*_hc3[1]*_t179*_t26*_t41*_t42 - _t107*_t337 - _t109*_t28*_t345 - _t179*_t341 - _t184*_t298 - _t195*_t287 - _t198*_t346 - _t201*_t351 - _t206*_t335 - _t223*_t332 - _t232*_t28*_t348 - _t233*_t352 - _t248*_t282*_t56 - _t28*_t282*_t347 - _t28*_t296*_t56 - _t299*_t344 - _t330*_t39 - _t339*_t69 - _t342*_t343 - _t348*_t349 - _t353*_t66);
  out[21] = d4f_dc_dx0_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc_dx02 = A*_t358;
  out[22] = d3f_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc_dx02_drs = A*(0.6e1*_hc0[0]*_hc4[1]*_hc4[5]*_t210*_t64*_t97 + 0.4e1*_hc0[0]*_hc4[1]*_t103*_t210*_t273*_t57 + 0.4e1*_hc0[0]*_hc4[5]*_t180*_t28*_t57*_t64 + 0.2e1*_hc0[0]*_hc4[5]*_t20*_t64*_t66 + 0.2e1*_hc0[0]*_t1*_t103*_t104*_t273 + 0.2e1*_hc0[0]*_t1*_t282*_t64 + 0.4e1*_hc0[0]*_t103*_t180*_t20*_t273*_t28 + 0.2e1*_hc0[1]*_hc4[5]*_t180*_t20*_t64*_t66 + 0.2e1*_hc0[1]*_t1*_t103*_t104*_t180*_t273 + 0.2e1*_hc0[1]*_t1*_t180*_t282*_t64 + 0.2e1*_hc0[5]*_hc4[1]*_t20*_t35 + _hc0[5]*_t103*_t20*_t210*_t220 + 0.2e1*_hc0[6]*_hc4[1]*_t180*_t20*_t35 + 0.2e1*_hc0[6]*_t1*_t28*_t35 - _hc0[7]*_t251 + 0.2e1*_hc3[1]*_t208*_t23*_t28*_t46*_t81 - _hc4[5]*_t362 - _t217*_t276 - _t218*_t282 - _t219*_t354 - _t222*_t345 - _t224*_t346 - _t226*_t360 - _t250*_t355 - _t282*_t357 - _t299*_t56 - _t324*_t361 - _t333*_t356 - _t335*_t359 - _t337*_t349 - _t346*_t36 - _t363*_t66 - _t364*_t365);
  out[23] = d4f_dc_dx02_drs;
  const double d4f_dc_dx03 = A*(0.6e1*_hc0[0]*_hc4[5]*_t103*_t242*_t97 + 0.6e1*_hc0[0]*_t157*_t242*_t273*_t57 + 0.6e1*_hc0[1]*_hc4[5]*_t20*_t35 + 0.6e1*_hc0[1]*_t1*_t273*_t64 + 0.3e1*_hc0[2]*_hc4[5]*_t180*_t20*_t35 + 0.3e1*_hc0[2]*_t1*_t180*_t273*_t64 + 0.2e1*_hc0[5]*_t180*_t20*_t64 + _hc0[5]*_t20*_t239*_t64 + 0.3e1*_hc0[6]*_t20*_t210*_t64 - _hc0[7]*_t368 - _hc0[8]*_t14 + _hc3[1]*_t238*_t26*_t8 - _hc4[5]*_t371 - _t247*_t316 - _t248*_t293*_t57 - _t252*_t366 - _t273*_t372 - _t364*_t376 - _t369*_t370 - _t373*_t374 - _t373*_t375 + _t9*(-_hc0[3]*_hc1[5] - _hc0[7]*_t367 - _hc0[8]*_hc1[0] - _hc1[6]*_t237));
  out[24] = d4f_dc_dx03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dc2 = A*_t389;
  out[25] = d2f_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc2_drs = A*_t410;
  out[26] = d3f_dc2_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc2_drs2 = A*(-_hc0[9]*_t231 - _hc0[9]*_t350 + (0.1e1 / 0.2e1)*_hc3[0]*_t24*_t26*_t377*_t38 + 0.2e1*_hc3[0]*_t26*_t377*_t41*_t42 + 0.16e2*_hc3[1]*_t125*_t264*_t290*_t41*_t87 + _hc3[1]*_t24*_t26*_t264*_t38 + 0.4e1*_hc3[1]*_t26*_t264*_t41*_t42 + 0.8e1*_hc3[2]*_t125*_t290*_t4*_t41*_t87 + (0.1e1 / 0.2e1)*_hc3[2]*_t24*_t26*_t38*_t4 + 0.2e1*_hc3[2]*_t26*_t4*_t41*_t42 - _t107*_t405 - _t110*_t404 + 0.72e2*_t125*_t384*_t4*_t41*_t47*_t87 - _t130*_t132*_t384*_t417 + _t139*_t268*_t269*_t93 + _t142*_t143*_t268*_t269*_t94 - _t161*_t388 - _t164*_t273*_t408 - _t164*_t429 - _t169*_t388 + _t17*(-_hc4[2]*_t419 + 0.24e2*_t150*_t2*_t378*_t58 - _t154*_t397 - _t18*_t422 - _t420) - _t225*_t377 - 0.20e2*_t264*_t340*_t41 - 0.2e1*_t264*_t418 + 0.2e1*_t268*_t280*_t93*_t94 + _t268*_t295*_t62 + 0.2e1*_t269*_t401*_t93*_t94 + _t269*_t423*_t62 + 0.2e1*_t280*_t401*_t62 - _t282*_t426 - _t285*_t411*_t86 - _t289*_t411*_t416 - _t298*_t387 - _t298*_t407 - _t299*_t431 - _t351*_t424 - _t36*(-_hc4[2]*_t395 + 0.24e2*_t12*_t150*_t378*_t58 - _t176*_t397 - _t31*_t422 + 0.2e1*_t378*_t57*_t71 - _t420) + 0.4e1*_t38*_t384*_t4*_t47*_t85*_t87 + _t383*_t59*_t62 + _t383*_t61*_t93*_t94 + 0.2e1*_t400*_t61*_t62 - _t409*_t430 - _t409*_t432 - _t413*_t414 - _t414*_t415 - _t427*_t428);
  out[27] = d4f_dc2_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc2_dx0 = A*_t442;
  out[28] = d3f_dc2_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc2_dx0_drs = A*(0.2e1*_hc0[0]*_hc4[1]*_hc4[5]*_t180*_t273*_t57*_t64 + _hc0[0]*_hc4[5]*_t103*_t104*_t180*_t20*_t272 + _hc0[0]*_hc4[5]*_t180*_t20*_t408*_t64 + _hc0[0]*_hc4[5]*_t20*_t273*_t28*_t64 + _hc0[0]*_t1*_t103*_t104*_t180*_t388 + 0.2e1*_hc0[0]*_t1*_t103*_t180*_t272*_t282 + 0.2e1*_hc0[0]*_t1*_t103*_t180*_t273*_t408 + 0.2e1*_hc0[0]*_t1*_t157*_t158*_t180*_t272*_t273 + _hc0[0]*_t1*_t180*_t404*_t64 - _hc0[1]*_t455 - _hc0[10]*_t251 + 0.2e1*_hc0[5]*_hc4[5]*_t180*_t20*_t64*_t66 + 0.2e1*_hc0[5]*_t1*_t103*_t104*_t180*_t273 + 0.2e1*_hc0[5]*_t1*_t180*_t282*_t64 - _hc0[5]*_t283*_t349 + _hc0[9]*_hc4[1]*_t180*_t20*_t35 + _hc0[9]*_t1*_t28*_t35 - _hc0[9]*_t219 + 0.6e1*_hc3[0]*_t179*_t28*_t384*_t46*_t81 + 0.4e1*_hc3[1]*_t23*_t28*_t329*_t46*_t81 + 0.2e1*_hc3[2]*_t179*_t23*_t28*_t46*_t81 - _hc4[5]*_t172*_t445 - _t168*_t282*_t436 - _t168*_t334*_t388 - _t183*_t391 - _t184*_t404 - _t198*_t382 - _t244*_t429 - _t250*_t437 - _t272*_t353 - _t333*_t405 - _t337*_t408 - _t342*_t448 - _t348*_t436 - _t349*_t440 - _t354*_t452 - _t354*_t454 - _t36*(-_t180*_t402 - _t28*_t382) - _t387*_t443 - _t388*_t449 - _t392*_t446*_t447 - _t407*_t443 - _t440*_t453 - _t450*_t451);
  out[29] = d4f_dc2_dx0_drs;
  const double d4f_dc2_dx02 = A*(-_hc0[10]*_t456 - _hc0[11]*_t14 - _hc0[7]*_t464 + _hc0[9]*_t263 + _t1*_t465 + _t201*_t472 - _t208*_t386 + _t213*_t397 + _t217*_t435 - _t218*_t388 - _t224*_t395 + _t266*_t444 - _t272*_t363 - _t272*_t469 + (_t273 * _t273)*_t471 + _t273*_t469 - _t299*_t345 + _t345*_t407 + _t347*_t388 + _t355*_t463 - _t356*_t436 - _t357*(_t378*_t473 + _t380) - _t36*_t395 - _t364*_t470 + _t409*_t476 - _t424*_t462*_t57 - 0.2e1*_t434 + _t436*_t467 + _t440*_t474 + _t457*_t458 + _t457*_t468 + _t9*(-_hc0[10]*_t459 - _hc0[11]*_hc1[0] - _hc0[2]*_hc1[9] - _hc0[7]*_t460 - _hc1[10]*_t201 - _hc1[6]*_t457));
  out[30] = d4f_dc2_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dc3 = A*_t505;
  out[31] = d3f_dc3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dc3_drs = A*(-_hc0[12]*_t251 + 0.18e2*_hc3[0]*_hc3[1]*_hc3[2]*_t28*_t4*_t46*_t81 + 0.18e2*_hc3[0]*_t264*_t28*_t384*_t46*_t81 + 0.6e1*_hc3[1]*_t23*_t28*_t377*_t46*_t81 + 0.6e1*_hc3[2]*_t23*_t264*_t28*_t46*_t81 - 0.24e2*_hc3[2]*_t394*_t507*_t87 + 0.2e1*_hc3[3]*_t23*_t28*_t4*_t46*_t81 - _t105*_t409*_t477 - _t109*_t496 + 0.48e2*_t131*_t28*_t290*_t4*_t485*_t90 + _t142*_t143*_t268*_t269*_t500 - _t158*_t524 + _t17*(_t175*_t398*_t480 - _t18*_t482 + _t512) - _t250*_t479 + _t268*_t269*_t515*_t93 + _t268*_t280*_t500*_t93 + 0.2e1*_t268*_t383*_t93*_t94 + 0.2e1*_t268*_t400*_t62 + _t269*_t399*_t62 + _t269*_t401*_t500*_t93 + _t269*_t498*_t93*_t94 - _t27*_t28*_t506 - _t273*_t519 - _t273*_t522 - 0.3e1*_t277*_t391 + 0.6e1*_t28*_t4*_t46*_t485*_t81 + _t280*_t498*_t62 - _t282*_t517 - _t299*_t403 - _t36*(_hc4[1]*_t480*_t513 - _t31*_t482 + _t512) - 0.3e1*_t377*_t448 + 0.2e1*_t383*_t401*_t62 - _t388*_t426 - _t388*_t518 - 0.48e2*_t394*_t508*_t87 - _t404*_t497 - _t404*_t502 - _t408*_t501 - _t429*_t516 - _t429*_t520 - _t440*_t521 - _t452*_t494 - _t454*_t494 - _t455*_t477 + _t484*_t61*_t62 - _t509*_t510*_t511);
  out[32] = d4f_dc3_drs;
  const double d4f_dc3_dx0 = A*(-_hc0[10]*_t527 - _hc0[12]*_t259 - _hc0[13]*_t14 - 0.3e1*_hc0[6]*_t529 + _hc3[3]*_t183*_t8 - _t179*_t487 - _t179*_t491 + _t180*_t299*_t382 - _t184*_t496 + _t185*_t229*_t273*_t536 + _t187*_t482 + _t207*_t496 - _t248*_t345*_t388 + _t272*_t436*_t516 - _t329*_t493 + 0.3e1*_t329*_t526 - _t337*_t503 - _t339*_t419 - _t366*_t528 + _t388*_t475*_t535 - _t395*_t450 - _t406*_t466 + _t409*_t530*_t531 - _t409*_t537 - _t436*_t501 + _t436*_t517 + _t436*_t532 - _t436*_t534 + 0.3e1*_t437*_t438 - _t440*_t533 + _t446*_t49*_t508 + _t458*_t494 + _t468*_t494 + _t472*_t477 + _t524*_t538 + _t9*(-_hc0[0]*_hc1[13] - _hc0[1]*_hc1[12] - _hc0[10]*_t478 - _hc0[12]*_hc1[1] - _hc0[13]*_hc1[0] - _hc0[6]*_t525 - _hc1[10]*_t477 - _hc1[6]*_t494));
  out[33] = d4f_dc3_dx0;
  const double d4f_dc4 = A*(-_hc0[14]*_t14 + 0.24e2*_hc3[0]*_t4*_t49*_t545*_t87 - 0.8e1*_hc3[1]*_hc3[3]*_t544*_t79 + 0.4e1*_hc3[1]*_t26*_t479*_t8 - ((_hc3[2]) * (_hc3[2]))*_t489*_t544 + 0.48e2*_hc3[2]*_t23*_t384*_t4*_t49*_t87 + 0.6e1*_hc3[2]*_t26*_t377*_t8 - _hc3[2]*_t414*_t546 + 0.4e1*_hc3[3]*_t26*_t264*_t8 + _hc3[4]*_t26*_t4*_t8 - _t125*_t132*_t4*_t47*_t545 + _t142*_t268*_t269*_t500*_t552 + _t17*(_t2*_t543 + _t542) + 0.32e2*_t23*_t264*_t485*_t49*_t87 - 0.24e2*_t264*_t490*_t79 + _t268*_t269*_t548*_t93 + 0.3e1*_t268*_t383*_t500*_t93 + 0.3e1*_t268*_t484*_t62 + _t269*_t483*_t62 + 0.2e1*_t269*_t498*_t500*_t93 - _t299*_t495 - _t306*_t42*_t486 - _t35*_t388*_t540 - _t36*(_t12*_t543 + _t542) - _t377*_t492*_t546 + 0.3e1*_t383*_t498*_t62 - 0.8e1*_t388*_t550 - _t439*_t539 - _t440*_t553 - _t444*_t496 - _t465*_t503 - _t470*_t523 - _t496*_t549 - _t517*_t528 - _t524*_t554 - _t528*_t532 - _t529*_t540 - _t534*_t536 + _t9*(-_hc0[0]*_hc1[14] - _hc0[14]*_hc1[0] - _hc1[12]*_t424 - _hc1[5]*_t539 - _hc1[9]*_t540 + _hc2[4]));
  out[34] = d4f_dc4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = A*_t565;
  out[35] = df_db;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_drs = A*_t580;
  out[36] = d2f_db_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_drs2 = A*_t599;
  out[37] = d3f_db_drs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_drs3 = A*(-_hc0[15]*_t322 - _hc0[15]*_t323 + _t101*_t560*_t62 - _t107*_t608 - _t115*_t623 - _t116*_t609 - 0.72e2*_t125*_t602*_t86 - 0.12e2*_t126*_t602*_t85 + 0.48e2*_t129*_t131*_t304*_t38*_t4*_t561 + _t139*_t560*_t61*_t93 + _t142*_t143*_t560*_t61*_t94 - _t162*_t579 + _t17*(_hc4[15]*_t320 + _hc4[16]*_t178 + _t154*_t619 - _t154*_t621 - _t18*_t611 - _t2*_t610 - _t2*_t615 + _t2*_t618 + _t292*_t620 - _t310*_t616 + _t313*_t613 + _t314*_t617 - _t321*_t613 + 0.2e1*_t612 + _t622) - _t170*_t579 - _t171*_t598 - _t194*_t566 - _t203*_t606 - _t204*_t564 - _t205*_t564 + 0.6e1*_t23*_t28*_t4*_t42*_t46*_t589 + 0.24e2*_t23*_t38*_t4*_t46*_t49*_t561 + (0.3e1 / 0.2e1)*_t23*_t4*_t42*_t46*_t561*_t75 + 0.9e1*_t23*_t4*_t46*_t561*_t77*_t81 + _t26*_t4*(-_hc3[5]*_t38*_t82 - _hc3[5]*_t42*_t78 + 0.9e1*_t121*_t77 + _t123*_t38 - _t605*_t76 + (0.3e1 / 0.2e1)*_t75*_t79) - 0.18e2*_t285*_t41*_t604 + 0.24e2*_t290*_t4*_t41*_t568*_t85*_t87 - _t305*_t566 - _t307*_t600 - _t36*(-_hc4[15]*_t327 + _hc4[15]*_t328 + _hc4[16]*_t96 - _t112*_t557 - _t12*_t610 - _t12*_t615 + _t12*_t618 + _t174*_t617 + _t176*_t619 - _t176*_t621 + _t177*_t620 - _t193*_t616 - _t31*_t611 + _t313*_t624 + _t325*_t596 - 0.3e1*_t570*_t71 + _t612 + _t622) + 0.14e2*_t38*_t46*_t47*_t555*_t85 + 0.3e1*_t46*_t47*_t49*_t555*_t77 + 0.2e1*_t560*_t59*_t93*_t94 - _t566*_t84 + 0.3e1*_t575*_t59*_t62 + 0.3e1*_t575*_t61*_t93*_t94 - 0.3e1*_t585*_t604 + 0.3e1*_t595*_t61*_t62);
  out[38] = d4f_db_drs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dx0 = A*_t626;
  out[39] = d2f_db_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dx0_drs = A*_t630;
  out[40] = d3f_db_dx0_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dx0_drs2 = A*(0.4e1*_hc0[0]*_hc4[1]*_hc4[15]*_t28*_t35*_t57 + 0.2e1*_hc0[0]*_hc4[1]*_t20*_t28*_t564*_t64 + _hc0[0]*_hc4[15]*_t103*_t104*_t180*_t20*_t66 + _hc0[0]*_hc4[15]*_t107*_t180*_t20*_t64 + 0.6e1*_hc0[0]*_hc4[15]*_t180*_t35*_t58*_t97 + (0.1e1 / 0.2e1)*_hc0[0]*_hc4[15]*_t20*_t35*_t38 + 0.2e1*_hc0[0]*_hc4[16]*_t180*_t20*_t64*_t66 + _hc0[0]*_hc4[17]*_t180*_t20*_t35 + 0.2e1*_hc0[0]*_t1*_t103*_t104*_t180*_t579 + _hc0[0]*_t1*_t103*_t166*_t180*_t564 + _hc0[0]*_t1*_t104*_t157*_t158*_t180*_t564 + _hc0[0]*_t1*_t180*_t598*_t64 + (0.1e1 / 0.2e1)*_hc0[0]*_t1*_t38*_t564*_t64 + 0.2e1*_hc0[0]*_t180*_t564*_t57*_t58*_t64 + 0.2e1*_hc0[15]*_hc4[1]*_t180*_t20*_t64*_t66 + _hc0[15]*_hc4[2]*_t180*_t20*_t35 + 0.2e1*_hc0[15]*_t1*_t28*_t64*_t66 - _hc0[16]*_t231 - _hc0[16]*_t350 + (0.1e1 / 0.2e1)*_hc3[0]*_t24*_t26*_t38*_t625 + 0.2e1*_hc3[0]*_t26*_t41*_t42*_t625 - _hc4[16]*_t187*_t228 - _t107*_t629 - _t110*_t637 + 0.4e1*_t179*_t23*_t28*_t42*_t46*_t568 + _t179*_t26*_t589 + 0.8e1*_t179*_t290*_t41*_t561*_t85*_t87 - _t184*_t598 - _t191*_t591 - _t198*_t639 - _t199*_t644 - _t201*_t645 - _t206*_t628 - _t223*_t633 - _t233*_t643 - _t28*_t632 - _t28*_t640 - _t28*_t642 - _t343*_t635 - _t344*_t623 - _t349*_t607 - _t349*_t641 - _t39*_t631 - _t585*_t636 - _t587*_t636 - _t634*_t69);
  out[41] = d4f_db_dx0_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dx02 = A*_t653;
  out[42] = d3f_db_dx02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dx02_drs = A*(-_hc0[17]*_t251 - _hc0[2]*_t666 - _hc4[15]*_t362 + _t110*_t557 + _t168*_t214*_t658 + _t185*_t236*_t579 + _t201*_t202*_t649 - _t213*_t654 + _t213*_t657 + _t217*_t568 - _t218*_t579 - _t219*_t664 + _t220*_t245*_t665 + _t224*_t591 - _t224*_t639 - _t226*_t655 + _t227*_t660 + _t230*_t564 + _t234*_t667 - _t250*_t646 + _t333*_t648 - _t333*_t659 - _t349*_t629 + _t349*_t647 - _t357*_t579 - _t359*_t628 + _t36*_t591 - _t36*_t639 - _t361*_t606 - _t365*_t668 - _t56*_t623 + _t632 - _t637*_t650 + _t640 + _t642 + _t662*_t663);
  out[43] = d4f_db_dx02_drs;
  const double d4f_db_dx03 = A*(0.6e1*_hc0[0]*_hc4[15]*_t103*_t242*_t97 + 0.6e1*_hc0[0]*_t157*_t242*_t564*_t57 + 0.6e1*_hc0[1]*_hc4[15]*_t20*_t35 + 0.6e1*_hc0[1]*_t1*_t564*_t64 + 0.2e1*_hc0[15]*_t180*_t20*_t64 + _hc0[15]*_t20*_t239*_t64 + 0.3e1*_hc0[16]*_t20*_t210*_t64 - _hc0[17]*_t368 - _hc0[18]*_t14 + 0.3e1*_hc0[2]*_hc4[15]*_t180*_t20*_t35 + 0.3e1*_hc0[2]*_t1*_t180*_t564*_t64 - _hc4[15]*_t371 + _t238*_t26*_t561 - _t247*_t617 - _t248*_t658 - _t252*_t647 - _t370*_t669 - _t372*_t564 - _t374*_t660 - _t375*_t660 - _t376*_t668 + _t9*(-_hc0[17]*_t367 - _hc0[18]*_hc1[0] - _hc0[3]*_hc1[15] - _hc1[16]*_t237));
  out[44] = d4f_db_dx03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db_dc = A*_t677;
  out[45] = d2f_db_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc_drs = A*_t687;
  out[46] = d3f_db_dc_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc_drs2 = A*(-_hc0[19]*_t231 - _hc0[19]*_t350 + 0.8e1*_hc3[0]*_hc3[1]*_t28*_t4*_t42*_t46*_t568 + (0.1e1 / 0.2e1)*_hc3[0]*_t24*_t26*_t38*_t670 + 0.2e1*_hc3[0]*_t26*_t41*_t42*_t670 + 0.8e1*_hc3[1]*_t125*_t290*_t41*_t555*_t87 - _hc3[1]*_t132*_t41*_t693*_t91 + (0.1e1 / 0.2e1)*_hc3[1]*_t24*_t26*_t38*_t555 + 0.2e1*_hc3[1]*_t26*_t41*_t42*_t555 + 0.4e1*_hc3[1]*_t38*_t4*_t47*_t49*_t561*_t87 + 0.56e2*_hc3[1]*_t4*_t41*_t47*_t561*_t85*_t87 - _t107*_t684 - _t107*_t709 - _t110*_t685 - _t121*_t691*_t692 + _t139*_t268*_t560*_t93 + _t142*_t143*_t268*_t560*_t94 - _t161*_t674 - _t164*_t710 - _t169*_t674 + _t17*(-_hc4[15]*_t312*_t421 - _hc4[15]*_t326 - _t154*_t704 + _t18*_t701 + _t279*_t699 - _t279*_t702 + _t705*_t706 + _t708) + 0.4e1*_t23*_t264*_t28*_t42*_t46*_t568 + 0.4e1*_t23*_t28*_t4*_t42*_t46*_t679 + _t26*_t264*_t589 + _t26*_t4*(-_hc3[1]*_t584 + (0.1e1 / 0.2e1)*_hc3[6]*_t24*_t38 + 0.2e1*_hc3[6]*_t41*_t42 - _t301*_t41) + 0.8e1*_t264*_t290*_t41*_t561*_t85*_t87 + 0.2e1*_t268*_t575*_t93*_t94 + _t268*_t595*_t62 + 0.8e1*_t290*_t4*_t41*_t673*_t85*_t87 - _t296*_t598 - _t298*_t609 - _t324*_t645 - _t341*_t555 - _t343*_t688 - _t351*_t606 - _t352*_t644 - _t36*(-_hc4[5]*_t421*_t624 - _t176*_t704 + _t281*_t699 - _t281*_t702 - _t309*_t658 + _t31*_t701 + _t706*_t712 + _t708 + _t71*_t711) + 0.2e1*_t401*_t560*_t93*_t94 + 0.2e1*_t401*_t575*_t62 - _t407*_t598 - _t408*_t608 - _t418*_t555 + _t423*_t560*_t62 - _t426*_t579 - _t427*_t643 - _t430*_t686 - _t431*_t623 - _t432*_t686 - _t585*_t690 - _t585*_t694 - _t587*_t690 - _t587*_t694 - 0.2e1*_t588*_t691 - _t589*_t698 + _t59*_t62*_t672 + 0.2e1*_t61*_t62*_t683 + _t61*_t672*_t93*_t94 - _t695*_t696);
  out[47] = d4f_db_dc_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc_dx0 = A*_t717;
  out[48] = d3f_db_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc_dx0_drs = A*(0.2e1*_hc0[0]*_hc4[1]*_hc4[5]*_t180*_t564*_t57*_t64 + _hc0[0]*_hc4[15]*_t103*_t104*_t180*_t20*_t272 + _hc0[0]*_hc4[15]*_t180*_t20*_t408*_t64 + _hc0[0]*_hc4[16]*_t180*_t20*_t272*_t64 + _hc0[0]*_hc4[5]*_t20*_t28*_t564*_t64 + _hc0[0]*_t1*_t103*_t104*_t180*_t674 + 0.2e1*_hc0[0]*_t1*_t103*_t180*_t272*_t579 + 0.2e1*_hc0[0]*_t1*_t103*_t180*_t408*_t564 + 0.2e1*_hc0[0]*_t1*_t157*_t158*_t180*_t272*_t564 + _hc0[0]*_t1*_t180*_t64*_t685 + _hc0[15]*_hc4[5]*_t180*_t20*_t64*_t66 + _hc0[15]*_t1*_t103*_t104*_t180*_t273 + _hc0[15]*_t1*_t180*_t282*_t64 + _hc0[19]*_hc4[1]*_t180*_t20*_t35 + _hc0[19]*_t1*_t28*_t35 - _hc0[19]*_t219 - _hc0[20]*_t251 + _hc0[5]*_hc4[15]*_t180*_t20*_t64*_t66 + _hc0[5]*_hc4[16]*_t180*_t20*_t35 + _hc0[5]*_t1*_t103*_t104*_t180*_t564 + _hc0[5]*_t1*_t180*_t579*_t64 - _hc0[6]*_t666 + 0.4e1*_hc3[0]*_hc3[1]*_t179*_t28*_t42*_t46*_t561 + 0.2e1*_hc3[1]*_t23*_t28*_t46*_t625*_t81 - _t110*_t180*_t720 + 0.2e1*_t179*_t23*_t28*_t42*_t46*_t673 + _t179*_t26*_t679 - _t179*_t28*_t680*_t718 - _t184*_t685 - _t199*_t686 + 0.2e1*_t23*_t28*_t329*_t42*_t46*_t561 - _t250*_t713 - _t253*_t674 + _t26*_t329*_t568 - _t272*_t722 - _t282*_t647 - _t296*_t637 - _t333*_t684 - _t333*_t709 - _t333*_t715 - _t334*_t684 - _t334*_t709 - _t334*_t715 - _t339*_t627 - _t349*_t716 - _t36*(0.2e1*_hc4[16]*_hc4[5]*_t180*_t57 - _t180*_t656*_t703 - _t28*_t711) - _t366*_t579 - _t407*_t637 - _t408*_t629 - _t436*_t607 - _t436*_t641 - _t443*_t609 - _t448*_t625 - _t450*_t627 - _t451*_t634 - _t453*_t716 - _t603*_t719 - _t66*_t721);
  out[49] = d4f_db_dc_dx0_drs;
  const double d4f_db_dc_dx02 = A*(-_hc0[17]*_t439 + _hc0[19]*_t263 - _hc0[20]*_t456 - _hc0[21]*_t14 - _hc0[7]*_t728 + _t1*_t283*_t606 - _t1*_t35*_t723 + _t1*_t729 + _t201*_t732 + _t213*_t704 + _t217*_t673 - _t218*_t674 - _t224*_t724 + _t232*_t715 - _t272*_t730 - _t272*_t735 - _t324*_t734 + _t345*_t609 - _t345*_t623 + _t345*_t725 + _t35*_t354*_t649 + _t354*_t652 + _t355*_t714 - _t357*_t674 - _t36*_t724 - _t364*_t733 - _t369*_t726 + _t387*_t557 - _t436*_t659 + _t438*_t646 - _t462*_t669 + _t467*_t649 + _t468*_t664 + _t469*_t564 - _t471*_t686 + _t474*_t716 + _t476*_t686 + _t502*_t557 - _t663*_t676 + _t9*(-_hc0[16]*_t727 - _hc0[17]*_hc1[5] - _hc0[2]*_hc1[19] - _hc0[20]*_t459 - _hc0[21]*_hc1[0] - _hc0[7]*_hc1[15] - _hc1[16]*_t354 - _hc1[20]*_t201));
  out[50] = d4f_db_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db_dc2 = A*_t748;
  out[51] = d3f_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db_dc2_drs = A*(-_hc0[15]*_t455 - _hc0[22]*_t251 - _hc0[9]*_t666 + 0.8e1*_hc3[0]*_hc3[1]*_t264*_t28*_t42*_t46*_t561 + 0.8e1*_hc3[0]*_hc3[1]*_t28*_t4*_t42*_t46*_t673 + 0.4e1*_hc3[0]*_hc3[2]*_t28*_t4*_t42*_t46*_t561 + 0.6e1*_hc3[0]*_t28*_t384*_t46*_t555*_t81 + 0.4e1*_hc3[1]*_t23*_t28*_t46*_t670*_t81 + 0.2e1*_hc3[2]*_t23*_t28*_t46*_t555*_t81 - _hc3[2]*_t28*_t47*_t50*_t680 - _t109*_t742 + 0.48e2*_t125*_t131*_t28*_t290*_t384*_t4*_t561 + _t142*_t143*_t268*_t500*_t560 + _t17*(0.24e2*_hc4[1]*_hc4[15]*_t150*_t2*_t378 - _t2*_t753 - _t397*_t613 - _t754) + 0.4e1*_t23*_t264*_t28*_t42*_t46*_t673 + 0.2e1*_t23*_t28*_t377*_t42*_t46*_t561 + 0.2e1*_t23*_t28*_t4*_t42*_t46*_t740 + 0.8e1*_t23*_t384*_t4*_t568*_t81*_t87 - _t250*_t739 + 0.2e1*_t26*_t264*_t679 + _t26*_t377*_t568 + _t26*_t4*(-_hc3[7]*_t567 + _t28*_t749) - _t264*_t752 + _t268*_t500*_t575*_t93 + _t268*_t515*_t560*_t93 + 0.2e1*_t268*_t62*_t683 + 0.2e1*_t268*_t672*_t93*_t94 + 0.4e1*_t28*_t384*_t4*_t42*_t46*_t561 - _t324*_t755 - _t36*(0.24e2*_hc4[1]*_hc4[15]*_t12*_t150*_t378 - _t12*_t753 - _t397*_t624 - _t754) - _t360*_t710 - 0.40e2*_t384*_t416*_t751 - _t387*_t685 - _t391*_t566 + _t399*_t560*_t62 + _t401*_t500*_t560*_t93 + 0.2e1*_t401*_t62*_t672 - _t403*_t623 - _t404*_t609 - _t408*_t684 - _t408*_t729 - _t409*_t643 - _t426*_t674 - _t428*_t686 - _t429*_t628 - _t433*_t579 - _t447*_t510*_t600 - _t448*_t688 - _t452*_t723 - _t454*_t723 + _t498*_t560*_t93*_t94 + _t498*_t575*_t62 - _t502*_t685 - 0.16e2*_t509*_t601*_t718 - _t517*_t579 - _t518*_t674 - _t519*_t564 - _t520*_t710 - _t521*_t716 - _t522*_t564 - _t604*_t745 - _t604*_t747 + _t61*_t62*_t738 - _t673*_t696*_t87 - _t679*_t750 - _t756*_t757);
  out[52] = d4f_db_dc2_drs;
  const double d4f_db_dc2_dx0 = A*(-_hc0[10]*_t728 + _hc0[15]*_t472 - _hc0[20]*_t464 - _hc0[22]*_t259 - _hc0[23]*_t14 + _hc0[9]*_t652 + _t179*_t285*_t384*_t680 - _t179*_t689*_t744 + _t183*_t740 - _t184*_t742 + _t185*_t409*_t733 + _t207*_t742 + _t272*_t360*_t649 + _t272*_t436*_t628 - _t272*_t721 - _t329*_t763 + _t342*_t760 - _t354*_t759 - _t354*_t764 + _t360*_t761 - _t382*_t634 + _t382*_t762 - _t386*_t625 - _t388*_t647 + _t397*_t633 + _t433*_t649 - _t436*_t684 - _t436*_t729 + _t436*_t758 - _t436*_t766 + _t437*_t714 - _t445*_t720 - _t450*_t724 + _t463*_t713 - _t466*_t731 + _t468*_t723 + _t470*_t765 - _t503*_t629 + _t517*_t649 + _t526*_t625 + _t532*_t649 - _t533*_t715 - _t533*_t716 + 0.4e1*_t535*_t761 + _t536*_t767 - _t537*_t686 - _t636*_t745 - _t636*_t747 + _t756*_t768 + _t9*(-_hc0[0]*_hc1[23] - _hc0[1]*_hc1[22] - _hc0[10]*_hc1[15] - _hc0[15]*_hc1[10] - _hc0[16]*_hc1[9] - _hc0[19]*_t727 - _hc0[20]*_t460 - _hc0[22]*_hc1[1] - _hc0[23]*_hc1[0] - _hc0[9]*_hc1[16] - _hc1[19]*_t354 - _hc1[20]*_t324));
  out[53] = d4f_db_dc2_dx0;
  const double d4f_db_dc3 = A*(-_hc0[12]*_t728 - _hc0[22]*_t527 - _hc0[24]*_t14 + 0.24e2*_hc3[0]*_t4*_t485*_t561*_t81*_t87 + 0.24e2*_hc3[1]*_hc3[2]*_t23*_t4*_t561*_t81*_t87 + 0.3e1*_hc3[1]*_t26*_t739*_t8 + 0.3e1*_hc3[2]*_t26*_t670*_t8 - 0.6e1*_hc3[2]*_t275*_t583 + _hc3[3]*_t26*_t555*_t8 - _hc3[3]*_t583*_t675 - _t103*_t477*_t756 - _t132*_t47*_t485*_t693*_t85 + _t142*_t268*_t500*_t552*_t560 + _t17*(_t769*_t771 + _t770) + 0.24e2*_t23*_t264*_t384*_t561*_t81*_t87 + 0.24e2*_t23*_t384*_t4*_t673*_t81*_t87 + 0.8e1*_t23*_t485*_t49*_t555*_t87 + 0.3e1*_t26*_t264*_t740 + 0.3e1*_t26*_t377*_t673 + _t26*_t4*(_hc3[8]*_t8 - _t506) + _t26*_t479*_t561 - _t264*_t302*_t776 + 0.3e1*_t268*_t500*_t672*_t93 + _t268*_t548*_t560*_t93 + 0.3e1*_t268*_t62*_t738 - _t36*(_t513*_t769 + _t770) - _t377*_t582*_t777 - _t406*_t779 - _t477*_t780 + _t483*_t560*_t62 - _t487*_t555 - _t491*_t555 - _t493*_t670 - _t494*_t759 - _t494*_t764 - _t495*_t623 - _t496*_t609 - _t497*_t742 + 0.2e1*_t498*_t500*_t560*_t93 + 0.3e1*_t498*_t62*_t672 - _t503*_t684 - _t517*_t781 - _t523*_t665 - _t528*_t772 - _t529*_t778 - _t532*_t781 - _t536*_t766 - _t549*_t742 - 0.6e1*_t550*_t674 - _t553*_t716 - _t690*_t774 - _t690*_t775 - _t694*_t774 - _t694*_t775 - _t697*_t740*_t773 - _t756*_t782 + _t9*(-_hc0[0]*_hc1[24] - _hc0[12]*_hc1[15] - _hc0[15]*_hc1[12] - _hc0[19]*_t525 - _hc0[22]*_t478 - _hc0[24]*_hc1[0] - _hc1[19]*_t494 - _hc1[22]*_t477 + _hc2[8]));
  out[54] = d4f_db_dc3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_db2 = A*_t797;
  out[55] = d2f_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_drs = A*_t822;
  out[56] = d3f_db2_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_drs2 = A*(-_hc0[25]*_t231 - _hc0[25]*_t350 - _t107*_t847 - _t110*_t819 + _t133*_t789 + _t139*_t560*_t811 + _t141*_t789 + 0.2e1*_t145*_t808 - _t161*_t792 - _t164*_t858 - _t169*_t792 + _t17*(-_hc4[2]*_t848 - _t152*_t398*_t855 - _t154*_t803 - _t18*_t851 + _t2*_t850 + _t2*_t852 + _t613*_t853 + _t771*_t854 + _t856) - _t225*_t783 + _t27*((0.1e1 / 0.2e1)*_hc3[9]*_t24*_t38 + _hc3[9]*_t41*_t43 + _t413 + _t415 - _t584*_t794 - _t843) + _t29*_t39*_t823 + _t290*_t417*_t829*_t85 - _t36*(-_hc4[1]*_hc4[16]*_t152*_t596 - _hc4[2]*_t805 + _t12*_t850 + _t12*_t852 - _t176*_t803 - _t31*_t851 + _t513*_t854 + _t624*_t853 + _t71*_t788 + _t856) - _t430*_t820 - _t432*_t820 + _t45*_t823 + _t511*_t826*_t835 + 0.2e1*_t566*_t589 - _t581*_t582*_t585 + _t583*(-_hc3[0]*_t843 + _t285*_t412 + _t41*_t844 - _t588*_t794) - _t585*_t813 - 0.2e1*_t585*_t817 - _t587*_t813 + _t589*_t816 + _t594*_t790 + _t595*_t814 - _t597*_t623 - _t598*_t791 - _t598*_t821 + _t600*_t603*_t828 + _t601*_t826*_t827*_t85 + _t603*_t832 - _t607*_t857 - _t641*_t857 - _t644*_t845 - _t645*_t846 + _t680*_t828*_t831 + 0.8e1*_t695*_t836 - _t799*_t825 + _t801*_t809*_t830 + _t810*_t833 - _t817*_t825 + _t837*_t838 + _t837*_t841 + _t839*_t840);
  out[57] = d4f_db2_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dx0 = A*_t863;
  out[58] = d3f_db2_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dx0_drs = A*(0.2e1*_hc0[0]*_hc4[1]*_hc4[15]*_t180*_t564*_t57*_t64 + _hc0[0]*_hc4[15]*_t103*_t104*_t180*_t20*_t563 + _hc0[0]*_hc4[15]*_t180*_t20*_t578*_t64 + _hc0[0]*_hc4[15]*_t20*_t28*_t564*_t64 + _hc0[0]*_hc4[16]*_t180*_t20*_t563*_t64 + _hc0[0]*_t1*_t103*_t104*_t180*_t792 + 0.2e1*_hc0[0]*_t1*_t103*_t180*_t563*_t579 + 0.2e1*_hc0[0]*_t1*_t103*_t180*_t564*_t578 + 0.2e1*_hc0[0]*_t1*_t157*_t158*_t180*_t563*_t564 + _hc0[0]*_t1*_t180*_t64*_t819 + 0.2e1*_hc0[15]*_hc4[15]*_t180*_t20*_t64*_t66 + 0.2e1*_hc0[15]*_hc4[16]*_t180*_t20*_t35 + 0.2e1*_hc0[15]*_t1*_t103*_t104*_t180*_t564 + 0.2e1*_hc0[15]*_t1*_t180*_t579*_t64 + _hc0[25]*_hc4[1]*_t180*_t20*_t35 + _hc0[25]*_t1*_t28*_t35 - _hc0[25]*_t219 - _hc0[26]*_t251 + 0.2e1*_t179*_t23*_t28*_t42*_t46*_t793 + 0.4e1*_t179*_t23*_t28*_t42*_t561*_t795*_t87 + _t179*_t26*_t809 + _t179*_t46*_t561*_t815 + _t179*_t46*_t568*_t795 - _t180*_t570*_t623 - _t184*_t819 - _t198*_t788 - _t199*_t820 + 0.4e1*_t23*_t28*_t42*_t46*_t561*_t625 - _t250*_t861 - _t253*_t792 + 0.2e1*_t26*_t568*_t625 - _t333*_t847 - _t334*_t865 - _t349*_t564*_t628 - _t349*_t862 - _t36*(0.4e1*_hc4[15]*_hc4[16]*_t180*_t57 - _t180*_t818 - _t28*_t788) - _t449*_t792 - _t453*_t862 - _t563*_t722 - _t578*_t629 - _t579*_t648 - _t607*_t649 - _t627*_t864 - _t634*_t639 - _t637*_t791 - _t637*_t821 - _t641*_t649 - _t664*_t666);
  out[59] = d4f_db2_dx0_drs;
  const double d4f_db2_dx02 = A*(-_hc0[17]*_t867 + _hc0[25]*_t263 - _hc0[26]*_t456 - _hc0[27]*_t14 - 0.2e1*_t1*_t859 + _t1*_t869 + _t208*_t873 + _t213*_t803 + _t217*_t793 - _t218*_t792 - _t224*_t805 + _t236*_t871 + _t236*_t872 + _t347*_t792 - _t357*(_t473*_t784 + _t786) - _t36*_t805 + _t471*(_t564 * _t564) + _t474*_t862 + _t476*_t820 - 0.2e1*_t557*_t623 + _t557*_t868 - _t563*_t730 - _t563*_t735 + _t564*_t730 - _t57*_t726*_t846 + _t609*_t806 + _t646*_t870 - _t649*_t659 + _t652*_t866 + _t725*_t806 - _t734*_t846 + _t9*(-_hc0[17]*_t860 - _hc0[2]*_hc1[25] - _hc0[26]*_t459 - _hc0[27]*_hc1[0] - _hc1[16]*_t866 - _hc1[26]*_t201));
  out[60] = d4f_db2_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db2_dc = A*_t884;
  out[61] = d3f_db2_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db2_dc_drs = A*(-_hc0[28]*_t251 + 0.4e1*_hc3[0]*_hc3[1]*_t28*_t4*_t42*_t46*_t793 + 0.8e1*_hc3[0]*_hc3[1]*_t28*_t4*_t42*_t561*_t795*_t87 + 0.8e1*_hc3[0]*_hc3[1]*_t28*_t42*_t46*_t555*_t561 + 0.2e1*_hc3[1]*_t23*_t28*_t46*_t783*_t81 - _t109*_t880 - _t122*_t835*_t887 + _t142*_t143*_t500*_t559*_t560 - _t163*_t893 - _t163*_t894 + _t17*(0.24e2*_hc4[1]*_hc4[5]*_t150*_t2*_t784 - _t312*_t803 - _t705*_t885 - _t886) + 0.2e1*_t23*_t264*_t28*_t42*_t46*_t793 + 0.4e1*_t23*_t264*_t28*_t42*_t561*_t795*_t87 + 0.2e1*_t23*_t28*_t4*_t42*_t46*_t881 + 0.4e1*_t23*_t28*_t4*_t42*_t561*_t87*_t883 + 0.4e1*_t23*_t28*_t4*_t42*_t673*_t795*_t87 + 0.4e1*_t23*_t28*_t42*_t46*_t555*_t673 + 0.4e1*_t23*_t28*_t42*_t46*_t561*_t670 - _t250*_t877 + _t26*_t264*_t809 + _t26*_t4*(-_hc3[10]*_t567 + 0.4e1*_hc3[6]*_t28*_t42 - _t28*_t301) + 0.2e1*_t26*_t555*_t679 + 0.2e1*_t26*_t568*_t670 + _t264*_t46*_t561*_t815 + _t264*_t46*_t568*_t795 + _t268*_t62*_t808 + _t268*_t789*_t93*_t94 - _t282*_t859 - _t296*_t819 - _t335*_t563*_t579 - _t336*_t792 - _t352*_t820 - _t36*(0.24e2*_hc4[1]*_hc4[5]*_t12*_t150*_t784 - _t31*_t892 - _t712*_t885 - _t886) + _t4*_t46*_t561*(_hc3[0]*_hc3[6]*_t891 + _hc3[1]*_hc3[5]*_t891 - _t28*_t890) + _t4*_t46*_t568*_t883 + _t4*_t46*_t673*_t815 + _t4*_t46*_t679*_t795 + _t401*_t62*_t789 - _t407*_t819 - _t408*_t847 - _t425*_t792 - _t448*_t783 - _t50*_t793*_t88*_t887 + _t500*_t559*_t575*_t93 + _t500*_t560*_t574*_t93 + _t515*_t559*_t560*_t93 - _t520*_t858 - _t520*_t896 - _t521*_t862 - _t555*_t752 + _t559*_t62*_t683 + _t559*_t672*_t93*_t94 - _t560*_t62*_t683 + _t560*_t878*_t93*_t94 + _t574*_t62*_t672 + _t575*_t62*_t878 - _t578*_t709 - _t578*_t715 - _t579*_t758 - _t606*_t755 - _t607*_t882 + _t61*_t62*_t876 + _t623*_t685 - _t641*_t882 - _t655*_t710 - _t66*_t888 - _t666*_t723 - _t685*_t791 - _t685*_t821 - _t686*_t845 - _t695*_t744*_t796 - _t698*_t809 - _t718*_t751*_t827 - _t757*_t895 - _t831*_t889);
  out[62] = d4f_db2_dc_drs;
  const double d4f_db2_dc_dx0 = A*(-_hc0[20]*_t867 - _hc0[26]*_t439 - _hc0[28]*_t259 - _hc0[29]*_t14 - _hc0[6]*_t898 + _t103*_t185*_t324*_t820 + _t168*_t649*_t882 - _t180*_t387*_t787 + _t183*_t881 - _t184*_t880 + _t185*_t888 + _t187*_t892 + _t207*_t880 - _t244*_t893 - _t244*_t894 + _t329*_t873 + _t329*_t897 + _t335*_t871 + _t335*_t872 - _t366*_t792 - _t436*_t847 + _t436*_t859 - _t436*_t865 + _t438*_t861 - _t450*_t788 + _t520*_t871 - _t533*_t862 - _t537*_t820 + _t606*_t732 - _t625*_t763 - _t629*_t882 - _t634*_t724 + _t635*_t760 + _t636*_t883 + _t64*_t649*_t779 - _t648*_t674 - _t649*_t709 - _t649*_t715 + _t649*_t758 - _t649*_t766 + _t652*_t723 - _t664*_t764 + _t689*_t899 + _t711*_t762 - _t711*_t864 + _t713*_t870 - _t719*_t812 + _t765*_t900 + _t767*_t902 + _t768*_t895 - _t889*_t899 + _t893*_t901 + _t894*_t901 + _t9*(-_hc0[0]*_hc1[29] - _hc0[1]*_hc1[28] - _hc0[20]*_t860 - _hc0[25]*_hc1[6] - _hc0[26]*_hc1[5] - _hc0[28]*_hc1[1] - _hc0[29]*_hc1[0] - _hc0[5]*_hc1[26] - _hc0[6]*_hc1[25] - _hc1[16]*_t723 - _hc1[19]*_t664 - _hc1[20]*_t606));
  out[63] = d4f_db2_dc_dx0;
  const double d4f_db2_dc2 = A*(-_hc0[22]*_t867 - _hc0[28]*_t464 - _hc0[30]*_t14 - _hc0[9]*_t898 + 0.2e1*_hc3[1]*_t26*_t8*_t877 - _hc3[1]*_t600*_t776 + _hc3[2]*_t26*_t783*_t8 + 0.24e2*_t131*_t23*_t384*_t4*_t561*_t795*_t81 + _t142*_t500*_t552*_t559*_t560 + _t17*(_t771*_t903 + _t904) + 0.8e1*_t23*_t384*_t4*_t793*_t81*_t87 + 0.16e2*_t23*_t384*_t555*_t561*_t81*_t87 + 0.2e1*_t26*_t264*_t881 + _t26*_t377*_t793 + _t26*_t4*(_hc3[11]*_t8 - _hc3[7]*_t746 + _t749) + 0.2e1*_t26*_t555*_t740 + 0.2e1*_t26*_t561*_t739 + 0.4e1*_t26*_t670*_t673 + 0.2e1*_t264*_t46*_t561*_t883 + 0.2e1*_t264*_t46*_t673*_t795 - _t264*_t680*_t795*_t909 - _t264*_t744*_t812 + _t268*_t500*_t789*_t93 + 0.2e1*_t268*_t62*_t876 - _t272*_t731*_t846 - _t272*_t888 - _t324*_t912 - _t36*(_t513*_t903 + _t904) - _t360*_t893 - _t360*_t894 + _t377*_t46*_t561*_t795 - _t386*_t783 - _t387*_t880 - _t388*_t859 + _t4*_t46*_t561*(0.4e1*_hc3[0]*_hc3[2]*_t42 - _hc3[7]*_t675 - _t275*_t914 + 0.4e1*_t384*_t42 - _t390*_t794) + 0.2e1*_t4*_t46*_t673*_t883 + _t4*_t46*_t740*_t795 - _t4*_t680*_t883*_t909 - _t433*_t792 + _t498*_t62*_t789 + 0.2e1*_t500*_t559*_t672*_t93 + 0.2e1*_t500*_t560*_t878*_t93 - _t502*_t880 - _t517*_t792 - _t520*_t894 + _t548*_t559*_t560*_t93 - _t553*_t862 + _t559*_t62*_t738 + _t560*_t62*_t737 - _t606*_t780 + 0.2e1*_t62*_t672*_t878 - _t623*_t741 - 0.8e1*_t670*_t910 - _t673*_t88*_t911 - _t715*_t902 - _t729*_t882 - _t733*_t756 - _t742*_t791 - _t742*_t821 - _t745*_t813 - _t747*_t813 - _t750*_t881 - _t759*_t905 - _t764*_t905 - _t766*_t902 - _t782*_t895 - _t799*_t906 - _t799*_t908 - _t817*_t906 - _t817*_t908 - _t893*_t913 + _t9*(-_hc0[0]*_hc1[30] - _hc0[22]*_t860 - _hc0[25]*_hc1[9] - _hc0[28]*_t460 - _hc0[30]*_hc1[0] - _hc0[9]*_hc1[25] - _hc1[19]*_t905 - _hc1[22]*_t606 - _hc1[28]*_t324 + _hc2[11]));
  out[64] = d4f_db2_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_db3 = A*_t943;
  out[65] = d3f_db3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_db3_drs = A*(-_hc0[31]*_t251 - _t105*_t820*_t915 - _t109*_t925 + _t145*_t922 - _t164*_t959 + _t17*(0.24e2*_hc4[1]*_t150*_t2*_t918 - _t18*_t920 - _t2*_t946 - _t947) - _t202*_t792*_t915 + _t23*_t546*_t751*_t954 - _t250*_t917 + _t27*(-_hc3[12]*_t567 + _hc3[9]*_t28*_t488 + _t123*_t28 - 0.18e2*_t28*_t842) - _t36*(0.24e2*_hc4[1]*_t12*_t150*_t918 - _t12*_t946 - _t31*_t920 - _t947) + _t393*_t601*_t801*_t940 + _t560*_t574*_t952 + 0.3e1*_t566*_t809 - _t578*_t961 - _t579*_t955 + _t582*_t783*_t945 + _t582*_t815*_t936 + _t583*(_hc3[0]*_hc3[9]*_t891 - _hc3[0]*_t28*_t958 + _t28*_t844 + _t891*_t939) + _t603*_t795*_t936 + _t604*_t940 - _t607*_t935 + _t623*_t819 - _t641*_t935 + _t661*_t830*_t934 - _t666*_t916 + _t695*_t957 - _t757*_t963 - _t790*_t808 + _t798*_t928 + _t808*_t923 + _t809*_t937 + _t812*_t832 + _t817*(0.8e1*_hc3[0]*_hc3[5]*_t28*_t42 - _t28*_t824) - _t819*_t868 - _t819*_t926 + _t829*_t836 + _t831*_t956 + _t833*_t951 + _t837*_t950 + _t838*_t927 + _t839*_t931 + _t840*_t948 + _t841*_t927 - _t857*_t865 - _t858*_t962 - _t858*_t964 - _t862*(-_t12*_t639 + 0.2e1*_t576 + 0.2e1*_t577 + _t953) - _t896*_t964 + _t932*(-_t2*_t639 + 0.2e1*_t569 + 0.2e1*_t571 + _t953) + _t945*_t949 + _t945*_t960);
  out[66] = d4f_db3_drs;
  const double d4f_db3_dx0 = A*(-0.3e1*_hc0[16]*_t898 - _hc0[26]*_t967 - _hc0[31]*_t259 - _hc0[32]*_t14 + _t183*_t934 - _t184*_t925 + _t187*_t920 + _t207*_t925 + 0.4e1*_t229*_t563*_t872 - _t236*_t959 - _t261*_t963 + _t531*_t665*_t820 + _t538*_t973 + 0.3e1*_t625*_t873 + _t625*_t929 - _t629*_t935 - _t634*_t848 + _t636*_t940 - _t647*_t968 + _t649*_t955 - _t649*_t961 + _t649*_t969 - _t649*_t971 + _t652*_t916 + 0.3e1*_t714*_t861 + _t762*_t788 + _t767*_t972 - _t805*_t864 + 0.2e1*_t812*_t899 - _t862*_t970 - _t865*_t970 + _t871*_t962 + _t871*_t964 + _t872*_t962 + _t899*_t956 + _t9*(-_hc0[0]*_hc1[32] - _hc0[1]*_hc1[31] - _hc0[16]*_t965 - _hc0[26]*_t966 - _hc0[31]*_hc1[1] - _hc0[32]*_hc1[0] - _hc1[16]*_t916 - _hc1[26]*_t915));
  out[67] = d4f_db3_dx0;
  const double d4f_db3_dc = A*(-_hc0[28]*_t967 - _hc0[31]*_t439 - _hc0[33]*_t14 + _hc3[1]*_t26*_t8*_t917 + _t142*_t552*_t559*_t560*_t931 + _t17*(_t771*_t974 + _t975) + _t26*_t264*_t934 + _t26*_t4*(-_hc3[10]*_t933 + _hc3[13]*_t8 + 0.6e1*_hc3[6]*_t42 - _t301) + 0.3e1*_t26*_t555*_t881 + 0.3e1*_t26*_t561*_t877 + 0.3e1*_t26*_t670*_t793 + 0.3e1*_t26*_t673*_t783 + _t264*_t46*_t561*_t940 + 0.2e1*_t264*_t46*_t793*_t795 + _t264*_t561*_t795*_t87*_t942 + _t268*_t62*_t922 - _t29*_t302*_t601*_t954 - _t296*_t925 - _t36*(_t513*_t974 + _t975) - _t360*_t959 + _t4*_t46*_t561*(0.8e1*_hc3[0]*_hc3[6]*_t42 + 0.8e1*_hc3[1]*_hc3[5]*_t42 - _hc3[10]*_t675 - _hc3[5]*_hc3[6]*_t907 - 0.2e1*_hc3[9]*_t275 - _t890) + _t4*_t46*_t673*_t940 + 0.2e1*_t4*_t46*_t793*_t883 + 0.2e1*_t4*_t46*_t795*_t881 + _t4*_t561*_t795*_t87*(0.8e1*_hc3[0]*_hc3[1]*_t42 - _t275*_t941 - _t29*_t914) + _t4*_t561*_t87*_t883*_t942 - _t4*_t601*_t744*_t940 + _t4*_t673*_t795*_t87*_t942 - _t407*_t925 + 0.3e1*_t46*_t555*_t561*_t883 + 0.3e1*_t46*_t555*_t673*_t795 + 0.3e1*_t46*_t561*_t670*_t795 + 0.2e1*_t500*_t559*_t789*_t93 + _t500*_t560*_t927*_t93 - _t530*_t963 + _t559*_t560*_t93*(-_t279*_t658 - _t977) + 0.2e1*_t559*_t62*_t876 + _t559*_t672*_t93*_t931 + _t560*_t62*_t875 + _t560*_t878*_t93*_t931 + _t62*_t672*_t927 + 0.2e1*_t62*_t789*_t878 - _t623*_t879 - _t674*_t955 - _t698*_t934 - _t709*_t935 - _t715*_t935 - _t764*_t916 - _t766*_t935 - _t772*_t968 - _t777*_t949 - _t777*_t960 - _t778*_t898 - _t782*_t963 - _t829*_t911 - _t862*(-_t281*_t658 - _t977) - _t865*_t902 - _t868*_t880 - _t880*_t926 - _t882*_t961 - _t882*_t971 - _t893*_t962 - _t893*_t964 - _t894*_t962 + _t9*(-_hc0[0]*_hc1[33] - _hc0[19]*_t965 - _hc0[28]*_t966 - _hc0[31]*_hc1[5] - _hc0[33]*_hc1[0] - _hc0[5]*_hc1[31] - _hc1[19]*_t916 - _hc1[28]*_t915 + _hc2[13]) - _t910*_t976 - _t912*_t915 - _t913*_t959);
  out[68] = d4f_db3_dc;
  const double d4f_db4 = A*(-_hc0[34]*_t14 + _t142*_t559*_t951*(0.3e1*_t558 + _t985) + _t17*(_t2*_t982 + _t981) + _t27*(-_hc3[12]*_t907 + _hc3[14]*_t8 + _t123 - _t958 + _t984) - _t36*(_t12*_t982 + _t981) + 0.2e1*_t4*_t940*_t956 + 0.2e1*_t560*_t927*_t952 - _t563*_t964*_t968 + 0.4e1*_t566*_t934 + _t583*(-0.36e2*_hc3[0]*_t842 + _hc3[0]*_t984 - _hc3[12]*_t675 - 0.6e1*_hc3[9]*_t605 + _t546*_t939 + _t844) + _t600*_t795*_t812 - 0.4e1*_t609*_t925 - _t623*_t924 - 0.8e1*_t628*_t959 + 0.4e1*_t714*_t917 - _t728*_t979 + _t790*_t921 - 0.6e1*_t792*_t859 + 0.3e1*_t793*_t87*_t957 + 0.4e1*_t799*_t940 + 0.3e1*_t813*_t940 + 0.3e1*_t814*_t922 + 0.3e1*_t816*_t934 + _t817*(0.16e2*_hc3[0]*_hc3[5]*_t42 - _hc3[9]*_t743 - _t824 - _t907*_t939) - 0.3e1*_t821*_t925 - _t862*(-_t12*_t805 - _t983) - _t869*_t935 + _t873*_t976 + _t897*_t976 - _t898*_t978 + _t9*(-_hc0[0]*_hc1[34] - _hc0[34]*_hc1[0] - _hc1[15]*_t979 - _hc1[25]*_t978 - _hc1[31]*_t846 + _hc2[14]) - _t900*_t963 + 0.3e1*_t927*_t950 + 0.3e1*_t931*_t948 + _t932*(-_t2*_t805 - _t983) + 0.4e1*_t954*_t956 + _t960*(-_hc3[5]*_t773 + _t944) - _t968*_t969 - _t971*_t972 - _t973*(0.3e1*_t562 + _t985));
  out[69] = d4f_db4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dA = _t15;
  out[70] = df_dA;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA_drs = _t37;
  out[71] = d2f_dA_drs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_drs2 = _t74;
  out[72] = d3f_dA_drs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_drs3 = _t117;
  out[73] = d4f_dA_drs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA_dx0 = _t182;
  out[74] = d2f_dA_dx0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_dx0_drs = _t186;
  out[75] = d3f_dA_dx0_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_dx0_drs2 = _t190;
  out[76] = d4f_dA_dx0_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_dx02 = _t211;
  out[77] = d3f_dA_dx02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_dx02_drs = _t221;
  out[78] = d4f_dA_dx02_drs;
  const double d4f_dA_dx03 = _t246;
  out[79] = d4f_dA_dx03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA_dc = _t274;
  out[80] = d2f_dA_dc;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_dc_drs = _t284;
  out[81] = d3f_dA_dc_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_dc_drs2 = _t300;
  out[82] = d4f_dA_dc_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_dc_dx0 = _t331;
  out[83] = d3f_dA_dc_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_dc_dx0_drs = _t338;
  out[84] = d4f_dA_dc_dx0_drs;
  const double d4f_dA_dc_dx02 = _t358;
  out[85] = d4f_dA_dc_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_dc2 = _t389;
  out[86] = d3f_dA_dc2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_dc2_drs = _t410;
  out[87] = d4f_dA_dc2_drs;
  const double d4f_dA_dc2_dx0 = _t442;
  out[88] = d4f_dA_dc2_dx0;
  const double d4f_dA_dc3 = _t505;
  out[89] = d4f_dA_dc3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA_db = _t565;
  out[90] = d2f_dA_db;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_db_drs = _t580;
  out[91] = d3f_dA_db_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_db_drs2 = _t599;
  out[92] = d4f_dA_db_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_db_dx0 = _t626;
  out[93] = d3f_dA_db_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_db_dx0_drs = _t630;
  out[94] = d4f_dA_db_dx0_drs;
  const double d4f_dA_db_dx02 = _t653;
  out[95] = d4f_dA_db_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_db_dc = _t677;
  out[96] = d3f_dA_db_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_db_dc_drs = _t687;
  out[97] = d4f_dA_db_dc_drs;
  const double d4f_dA_db_dc_dx0 = _t717;
  out[98] = d4f_dA_db_dc_dx0;
  const double d4f_dA_db_dc2 = _t748;
  out[99] = d4f_dA_db_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA_db2 = _t797;
  out[100] = d3f_dA_db2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA_db2_drs = _t822;
  out[101] = d4f_dA_db2_drs;
  const double d4f_dA_db2_dx0 = _t863;
  out[102] = d4f_dA_db2_dx0;
  const double d4f_dA_db2_dc = _t884;
  out[103] = d4f_dA_db2_dc;
  const double d4f_dA_db3 = _t943;
  out[104] = d4f_dA_db3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dA2 = 0;
  out[105] = d2f_dA2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA2_drs = 0;
  out[106] = d3f_dA2_drs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA2_drs2 = 0;
  out[107] = d4f_dA2_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA2_dx0 = 0;
  out[108] = d3f_dA2_dx0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA2_dx0_drs = 0;
  out[109] = d4f_dA2_dx0_drs;
  const double d4f_dA2_dx02 = 0;
  out[110] = d4f_dA2_dx02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA2_dc = 0;
  out[111] = d3f_dA2_dc;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA2_dc_drs = 0;
  out[112] = d4f_dA2_dc_drs;
  const double d4f_dA2_dc_dx0 = 0;
  out[113] = d4f_dA2_dc_dx0;
  const double d4f_dA2_dc2 = 0;
  out[114] = d4f_dA2_dc2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA2_db = 0;
  out[115] = d3f_dA2_db;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA2_db_drs = 0;
  out[116] = d4f_dA2_db_drs;
  const double d4f_dA2_db_dx0 = 0;
  out[117] = d4f_dA2_db_dx0;
  const double d4f_dA2_db_dc = 0;
  out[118] = d4f_dA2_db_dc;
  const double d4f_dA2_db2 = 0;
  out[119] = d4f_dA2_db2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dA3 = 0;
  out[120] = d3f_dA3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dA3_drs = 0;
  out[121] = d4f_dA3_drs;
  const double d4f_dA3_dx0 = 0;
  out[122] = d4f_dA3_dx0;
  const double d4f_dA3_dc = 0;
  out[123] = d4f_dA3_dc;
  const double d4f_dA3_db = 0;
  out[124] = d4f_dA3_db;
  const double d4f_dA4 = 0;
  out[125] = d4f_dA4;
#endif
}

GPU_DEVICE_FUNCTION static inline void DMC(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc0);
  double _hc1[126];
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1] + _hc1[1];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2] + _hc1[2];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = 0;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[3] + _hc1[3];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc0[4] + _hc1[4];
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void DRPA(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[126];
  f_aux(p, 0.031090699999999999, 13.071999999999999, 42.719799999999999, -0.40928599999999998, rs, _hc0);
  double _hc1[126];
  f_aux(p, 0.015545349999999999, 20.123100000000001, 101.578, -0.74329400000000001, rs, _hc1);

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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1] + _hc1[1];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2] + _hc1[2];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = 0;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[3] + _hc1[3];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc0[4] + _hc1[4];
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_vwn(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  DMC(p, rs, 0, _hc0);
  double _hc1[5];
  f_zeta(p, z, _hc1);
  double _hc2[15];
  DRPA(p, rs, 0, _hc2);
  double _hc3[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.0683499999999999, 11.481299999999999, -0.22834399999999999, rs, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc4);
  const double _t1 = (z * z * z * z);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = z + 0.1e1;
  const double _t4 = _hc0[0]*_hc1[0];
  const double _t5 = -0.9e1 / 0.4e1 + (0.9e1 / 0.4e1)*M_CBRT2;
  const double _t6 = _t5/_hc2[0];
  const double _t7 = _hc3[0]*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = (z * z);
  const double _t10 = _t9 + 0.1e1;
  const double _t11 = 0.1e1 - z;
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (z * z * z);
  const double _t15 = 0.4e1*_t14;
  const double _t16 = _t10*_t8;
  const double _t17 = _t3*_t8;
  const double _t18 = 0.2e1*_t11;
  const double _t19 = _t17*_t18;
  const double _t20 = _hc0[0]*_hc1[1];
  const double _t21 = _t20*_t7;
  const double _t22 = _t12*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.12e2*_t9;
  const double _t24 = _hc0[0]*_t14;
  const double _t25 = 0.8e1*_hc1[1];
  const double _t26 = 0.4e1*z;
  const double _t27 = _t11*_t26;
  const double _t28 = _t10*_t3;
  const double _t29 = 0.2e1*_t28;
  const double _t30 = _t20*z;
  const double _t31 = _t30*_t7;
  const double _t32 = _t11*_t3;
  const double _t33 = 0.4e1*_t32;
  const double _t34 = _hc1[2]*_t3;
  const double _t35 = _t12*_t7;
  const double _t36 = _hc0[0]*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = 0.24e2*_t4;
  const double _t38 = _hc0[0]*_t9;
  const double _t39 = 0.36e2*_hc1[1];
  const double _t40 = 0.12e2*_hc1[2];
  const double _t41 = 0.12e2*z;
  const double _t42 = 0.6e1*_t8;
  const double _t43 = 0.12e2*_t31;
  const double _t44 = 0.6e1*_t10;
  const double _t45 = 0.6e1*_t3;
  const double _t46 = _t11*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = _t10*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc0[0]*_t47;
  const double _t49 = _hc0[0]*_t7;
  const double _t50 = _t49*z;
  const double _t51 = _hc1[2]*_t46;
  const double _t52 = 0.3e1*_hc1[2];
  const double _t53 = _hc1[3]*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = 0.24e2*_t21;
  const double _t55 = 0.24e2*_t50;
  const double _t56 = 0.8e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _hc0[5]*_t1;
  const double _t58 = _hc3[1]*_t6;
  const double _t59 = _t12*_t4;
  const double _t60 = _t58*_t59;
  const double _t61 = _hc0[5]*_hc1[0];
  const double _t62 = _t61*_t7;
  const double _t63 = _t12*_t62;
  const double _t64 = (0.1e1 / ((_hc2[0]) * (_hc2[0])));
  const double _t65 = _hc3[0]*_t5;
  const double _t66 = _t64*_t65;
  const double _t67 = _hc2[5]*_t66;
  const double _t68 = _t59*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = _t4*_t58;
  const double _t70 = _t47*_t61;
  const double _t71 = _t28*_t4;
  const double _t72 = _t3*_t69;
  const double _t73 = _t18*_t72;
  const double _t74 = _t61*z;
  const double _t75 = _t7*_t74;
  const double _t76 = _t18*_t3;
  const double _t77 = _t4*_t67;
  const double _t78 = _t76*_t77;
  const double _t79 = _t20*_t58;
  const double _t80 = _t12*_t3;
  const double _t81 = _hc0[5]*_hc1[1];
  const double _t82 = _t7*_t81;
  const double _t83 = _t20*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = _hc0[5]*_t14;
  const double _t85 = 0.4e1*_t75;
  const double _t86 = 0.2e1*_t10;
  const double _t87 = _t26*_t3;
  const double _t88 = _t3*_t47;
  const double _t89 = 0.2e1*_t88;
  const double _t90 = _t33*_t58;
  const double _t91 = _t27*_t3;
  const double _t92 = 0.2e1*_t12;
  const double _t93 = _t30*_t33;
  const double _t94 = _hc0[0]*_t58;
  const double _t95 = _t12*_t94;
  const double _t96 = _hc0[5]*_t35;
  const double _t97 = _hc0[0]*_t34;
  const double _t98 = _t12*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _t3*_t58;
  const double _t100 = 0.12e2*_t30;
  const double _t101 = _t41*_t82;
  const double _t102 = 0.6e1*_t11;
  const double _t103 = _t100*_t67;
  const double _t104 = _t11*_t58;
  const double _t105 = _t28*_t52;
  const double _t106 = _hc0[0]*_t67;
  const double _t107 = _t51*z;
  const double _t108 = _hc0[0]*_t98;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = _hc0[9]*_t1;
  const double _t110 = _hc3[2]*_t6;
  const double _t111 = _t110*_t59;
  const double _t112 = _hc0[9]*_hc1[0];
  const double _t113 = _t112*_t35;
  const double _t114 = _t58*_t61;
  const double _t115 = 0.2e1*_t80;
  const double _t116 = _t3*_t59;
  const double _t117 = _hc3[1]*_t5;
  const double _t118 = _hc2[5]*_t64;
  const double _t119 = _t117*_t118;
  const double _t120 = 0.2e1*_t119;
  const double _t121 = _hc2[9]*_t66;
  const double _t122 = _t121*_t59;
  const double _t123 = _t61*_t67;
  const double _t124 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t125 = ((_hc2[5]) * (_hc2[5]));
  const double _t126 = _t124*_t125;
  const double _t127 = _t126*_t65;
  const double _t128 = 0.2e1*_t127;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = _t110*_t4;
  const double _t130 = _t112*_t47;
  const double _t131 = _t129*_t76;
  const double _t132 = _t112*_t7;
  const double _t133 = _t132*_t76;
  const double _t134 = _t4*_t91;
  const double _t135 = _t121*_t4;
  const double _t136 = _t135*_t76;
  const double _t137 = _t110*_t20;
  const double _t138 = _hc0[9]*_hc1[1];
  const double _t139 = _t3*_t35;
  const double _t140 = _t115*_t81;
  const double _t141 = _t20*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = 0.8e1*_t74;
  const double _t143 = 0.4e1*_t10;
  const double _t144 = _t4*z;
  const double _t145 = _t119*_t144;
  const double _t146 = 0.8e1*_t3;
  const double _t147 = _t142*_t67;
  const double _t148 = _t143*_t4;
  const double _t149 = _t127*_t144;
  const double _t150 = _t28*_t58;
  const double _t151 = 0.4e1*_t81;
  const double _t152 = _t33*_t4;
  const double _t153 = 0.4e1*_t20;
  const double _t154 = _t153*_t28;
  const double _t155 = _t121*_t20;
  const double _t156 = _t28*_t67;
  const double _t157 = _hc0[5]*_t58;
  const double _t158 = _t25*_t32*z;
  const double _t159 = _t12*_t58;
  const double _t160 = _hc0[0]*_t158;
  const double _t161 = _hc0[5]*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = _t119*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t163 = _t110*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t164 = _t12*_t127;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t165 = _t34*_t92;
  const double _t166 = _t92*_t97;
  const double _t167 = _t12*_t121;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t168 = _hc0[12]*_t1;
  const double _t169 = _hc3[3]*_t6;
  const double _t170 = _t169*_t59;
  const double _t171 = _hc0[12]*_hc1[0];
  const double _t172 = _t171*_t35;
  const double _t173 = 0.3e1*_t61;
  const double _t174 = _t110*_t173;
  const double _t175 = 0.3e1*_t112;
  const double _t176 = _t58*_t80;
  const double _t177 = _hc2[12]*_t66;
  const double _t178 = _t177*_t59;
  const double _t179 = _t118*_t5;
  const double _t180 = _hc3[2]*_t179;
  const double _t181 = 0.3e1*_t116;
  const double _t182 = _hc2[9]*_t64;
  const double _t183 = _t117*_t182;
  const double _t184 = _t45*_t61;
  const double _t185 = _t121*_t173;
  const double _t186 = _t67*_t80;
  const double _t187 = _t45*_t59;
  const double _t188 = _t124*_t65;
  const double _t189 = _hc2[5]*_t188;
  const double _t190 = _hc2[9]*_t189;
  const double _t191 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t192 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t191;
  const double _t193 = _t192*_t65;
  const double _t194 = _t117*_t126;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t195 = 0.3e1*_t71;
  const double _t196 = _t144*_t76;
  const double _t197 = _t3*_t44;
  const double _t198 = _t197*_t61;
  const double _t199 = _t46*_t74;
  const double _t200 = _t112*_t46*z;
  const double _t201 = _t197*_t4;
  const double _t202 = _t144*_t46;
  const double _t203 = 0.12e2*_t119;
  const double _t204 = _t32*_t74;
  const double _t205 = 0.3e1*_t59;
  const double _t206 = 0.6e1*_t61;
  const double _t207 = _t32*_t4*_t41;
  const double _t208 = 0.6e1*_t59;
  const double _t209 = 0.12e2*_t127;
  const double _t210 = 0.3e1*_t80;
  const double _t211 = _t210*_t81;
  const double _t212 = 0.3e1*_t141;
  const double _t213 = _t45*_t81;
  const double _t214 = _t12*_t20*_t45;
  const double _t215 = _hc0[14]*_hc1[0];
  const double _t216 = 0.4e1*_t171;
  const double _t217 = _t61*_t80;
  const double _t218 = 0.4e1*_t217;
  const double _t219 = _t112*_t45;
  const double _t220 = 0.4e1*_t116;
  const double _t221 = _hc3[2]*_t5;
  const double _t222 = 0.12e2*_t217;
  const double _t223 = _t112*_t80;
  const double _t224 = _t37*_t80;
  const double _t225 = _t117*_t224;
  const double _t226 = 0.24e2*_t217;
#endif

  const double f = _hc1[0]*_t2 + _hc4[0] + _t13*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t2 + _t13 + _t15*_t4 - _t16*_t3 + _t19*z + _t22*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t2 - 0.2e1*_t16 - _t17*_t26 + _t19 - _t21*_t29 + 0.2e1*_t22 + _t23*_t4 + _t24*_t25 + _t27*_t8 + _t31*_t33 + _t34*_t36;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t2 + _t11*_t42 + _t11*_t43 - _t21*_t44 + _t21*_t46 + _t24*_t40 - _t3*_t42 - _t3*_t43 - 0.3e1*_t34*_t48 + _t36*_t52 + _t36*_t53 + _t37*z + _t38*_t39 - _t41*_t8 + _t50*_t51;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[2]*_t11*_t55 + 0.72e2*_hc1[2]*_t38 + 0.16e2*_hc1[3]*_t24 + 0.4e1*_hc1[3]*_t36 + _hc1[4]*_t2 + _hc1[4]*_t3*_t36 + _t11*_t54 - _t3*_t54 + 0.96e2*_t30 - 0.48e2*_t31 + _t32*_t40*_t49 - _t34*_t55 - _t37*_t7 + _t37 - _t40*_t48 - 0.4e1*_t48*_t53 + _t50*_t53*_t56;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t57 + _hc4[1] + _t3*_t60 + _t3*_t63 - _t3*_t68;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t57 + _t15*_t61 - _t28*_t69 - _t3*_t70 + _t60 + _t63 + _t67*_t71 - _t68 + _t73*z + _t75*_t76 - _t78*z + _t79*_t80 + _t80*_t82 - _t80*_t83;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t57 + _t11*_t85 + _t23*_t61 + _t25*_t84 - _t26*_t72 + _t27*_t69 - _t27*_t77 - _t29*_t79 + _t29*_t83 - _t3*_t85 + _t30*_t90 + _t34*_t95 + _t34*_t96 + _t62*_t76 - _t67*_t93 - _t69*_t86 - 0.2e1*_t70 + _t73 + _t77*_t86 + _t77*_t87 - _t78 + _t79*_t92 - _t81*_t89 + _t82*_t91 + _t82*_t92 - _t83*_t92 - _t97*_t98;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[5]*_t107*_t7 + _hc0[5]*_t39*_t9 - _hc0[5]*_t52*_t88 + _hc1[3]*_t57 + _t100*_t104 - _t100*_t99 + _t101*_t11 - _t101*_t3 + _t102*_t62 + _t102*_t69 - _t102*_t77 - _t103*_t11 + _t103*_t3 + _t105*_t106 - _t105*_t94 - _t106*_t107 + _t107*_t94 - _t108*_t52 - _t108*_t53 + _t40*_t84 - _t41*_t69 + _t41*_t77 - _t44*_t79 - _t44*_t82 + _t44*_t83 - _t45*_t62 - _t45*_t69 + _t45*_t77 + _t46*_t79 + _t46*_t82 - _t46*_t83 + _t52*_t95 + _t52*_t96 + _t53*_t95 + _t53*_t96 + 0.24e2*_t74 - 0.12e2*_t75;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t109 + _hc4[2] + _t111*_t3 + _t113*_t3 + _t114*_t115 - _t115*_t123 - _t116*_t120 + _t116*_t128 - _t122*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t109 + _t111 + _t112*_t15 + _t113 - _t114*_t29 + _t114*_t92 - _t119*_t134 - _t120*_t141 - _t120*_t59 + _t120*_t71 - _t121*_t141 + _t121*_t71 - _t122 + _t123*_t29 - _t123*_t92 + _t127*_t134 + _t128*_t141 + _t128*_t59 - _t128*_t71 - _t129*_t28 - _t130*_t3 + _t131*z + _t133*z - _t136*z + _t137*_t80 + _t138*_t139 + _t140*_t58 - _t140*_t67 - _t33*_t67*_t74 + _t74*_t90;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[9]*_t14*_t25 + _hc0[9]*_t34*_t35 + _hc1[2]*_t109 + _t104*_t142 - _t11*_t147 + _t110*_t93 + _t112*_t23 - _t114*_t143 + _t114*_t33 + _t119*_t148 - _t119*_t152 + _t119*_t154 - _t119*_t160 - _t119*_t166 - _t121*_t93 + _t123*_t143 - _t123*_t33 - _t127*_t148 + _t127*_t152 - _t127*_t154 + _t127*_t160 + _t127*_t166 + _t129*_t27 - _t129*_t86 - _t129*_t87 - 0.2e1*_t130 + _t131 + _t132*_t27 - _t132*_t87 + _t133 - _t135*_t27 + _t135*_t86 + _t135*_t87 - _t136 - _t137*_t29 + _t137*_t92 + 0.2e1*_t138*_t35 + _t138*_t7*_t91 - _t138*_t89 - _t142*_t99 + _t145*_t146 - _t145*_t56 - _t146*_t149 + _t147*_t3 + _t149*_t56 - _t150*_t151 + _t151*_t156 + _t151*_t159 - _t151*_t98 - _t153*_t162 + _t153*_t164 + _t155*_t29 - _t155*_t92 + _t157*_t158 + _t157*_t165 - _t158*_t161 - _t161*_t165 + _t163*_t97 - _t167*_t97;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t168 + _hc4[3] - _t162*_t184 + _t164*_t184 + _t170*_t3 + _t172*_t3 + _t174*_t80 + _t175*_t176 - _t175*_t186 - _t178*_t3 - _t180*_t181 - _t181*_t183 - _t185*_t80 + _t187*_t190 - _t187*_t193 + _t187*_t194;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[12]*_hc1[1]*_t139 + _hc1[1]*_t168 + _t110*_t199 + _t110*_t211 + _t119*_t198 - _t121*_t199 - _t121*_t211 - _t127*_t198 + 0.3e1*_t138*_t176 - _t138*_t210*_t67 + _t141*_t169 - _t141*_t177 + _t15*_t171 - _t150*_t175 + _t156*_t175 + _t159*_t175 - _t162*_t206 - _t162*_t213 + _t163*_t173 + _t164*_t206 + _t164*_t213 - _t167*_t173 + _t169*_t196 - _t169*_t71 + _t170 + _t171*_t7*_t76*z - _t171*_t88 + _t172 - _t174*_t28 - _t175*_t98 - _t177*_t196 + _t177*_t71 - _t178 + _t180*_t195 - _t180*_t202 - _t180*_t205 - _t180*_t212 + _t183*_t195 - _t183*_t202 - _t183*_t205 - _t183*_t212 + _t185*_t28 - _t190*_t201 + _t190*_t207 + _t190*_t208 + _t190*_t214 + _t193*_t201 - _t193*_t207 - _t193*_t208 - _t193*_t214 - _t194*_t201 + _t194*_t207 + _t194*_t208 + _t194*_t214 + _t200*_t58 - _t200*_t67 - _t203*_t204 + _t204*_t209;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.8e1*_hc2[12]*_t116*_t189 - _hc2[12]*_t117*_t220*_t64 - _hc2[14]*_t116*_t66 + _hc2[5]*_hc2[9]*_t124*_t225 + ((_hc2[9]) * (_hc2[9]))*_t187*_t188 - 0.36e2*_hc2[9]*_t116*_t125*_t191*_t65 - _hc3[3]*_t179*_t220 + _hc3[4]*_t116*_t6 + _hc4[4] + _t1*_t215 + 0.12e2*_t116*_t126*_t221 + _t139*_t215 + _t163*_t219 - _t167*_t219 + _t169*_t218 + _t176*_t216 - _t177*_t218 - _t180*_t222 - _t182*_t187*_t221 - _t183*_t222 - _t186*_t216 + _t190*_t226 - _t192*_t225 - _t193*_t226 + _t194*_t226 - _t203*_t223 + _t209*_t223 + ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t224*_t65/pow(_hc2[0], 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fx_vwn_b13p0720000000000_c42p7198000000000(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = 13.071999999999999*_t1 + rs + 42.719799999999999;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + 6.5359999999999996/_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -3.2679999999999998/pow(rs, 0.3e1 / 0.2e1);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 4.9019999999999992/pow(rs, 0.5e1 / 0.2e1);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -12.254999999999999/pow(rs, 0.7e1 / 0.2e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_aux_A0p0310907000000000_b13p0720000000000_c42p7198000000000_x0m0p409286000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  fx_vwn_b13p0720000000000_c42p7198000000000(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = -_hc0[0] + rs;
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(rs);
  const double _t5 = 0.2e1*_t4 + 13.071999999999999;
  const double _t6 = _t4 + 0.40928599999999998;
  const double _t7 = -_hc0[0] + (_t6 * _t6);
  const double _t8 = _t1*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = (0.1e1 / (_t5 * _t5));
  const double _t11 = 0.002016000000025997*_t10 + 0.1e1;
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
  const double _t25 = 0.0044313737677495373/_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = pow(rs, -0.3e1 / 0.2e1);
  const double _t27 = (0.1e1 / (rs));
  const double _t28 = (0.1e1 / (_t11 * _t11));
  const double _t29 = pow(_t5, -0.5e1);
  const double _t30 = _t28*_t29;
  const double _t31 = _t12/(_t5 * _t5 * _t5);
  const double _t32 = _hc0[2]*_t1;
  const double _t33 = _hc0[2]*_t16;
  const double _t34 = _t2*_t33;
  const double _t35 = 0.2e1*_t17;
  const double _t36 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t37 = ((_hc0[1]) * (_hc0[1]));
  const double _t38 = _t14*_t35 - 0.2e1*_t2*_t36*_t37 + _t32 + _t34;
  const double _t39 = -_t38;
  const double _t40 = (0.1e1 / (_t19 * _t19));
  const double _t41 = -_t18;
  const double _t42 = _t40*_t41;
  const double _t43 = 0.031090699999999999*_t18;
  const double _t44 = (0.1e1 / (_t24 * _t24));
  const double _t45 = -_t23;
  const double _t46 = _t44*_t45;
  const double _t47 = 0.0044313737677495373*_t23;
  const double _t48 = _t36*_t37;
  const double _t49 = -_hc0[2] - 0.1e1 / 0.2e1*_t26*_t6 + (0.1e1 / 0.2e1)*_t27;
  const double _t50 = _t1*_t49;
  const double _t51 = -_t21*_t35 - _t33*_t7 + 0.2e1*_t48*_t7 + _t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = pow(rs, -0.5e1 / 0.2e1);
  const double _t53 = (0.1e1 / (rs * rs));
  const double _t54 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t55 = _t54/pow(_t5, 0.8e1);
  const double _t56 = _t28/pow(_t5, 0.6e1);
  const double _t57 = _t12/(_t5 * _t5 * _t5 * _t5);
  const double _t58 = _t40*_t43;
  const double _t59 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t60 = 0.2e1*_hc0[1]*_t16*_t2 - 0.2e1*_t15;
  const double _t61 = _t59*_t60;
  const double _t62 = _t41*_t43;
  const double _t63 = _hc0[3]*_t16;
  const double _t64 = 0.3e1*_t33;
  const double _t65 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t66 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t65;
  const double _t67 = -0.3e1*_hc0[1]*_hc0[2]*_t16 - 0.6e1*_hc0[1]*_hc0[2]*_t2*_t36 + _hc0[3]*_t1 - 0.6e1*_t14*_t36*_t37 + _t14*_t64 + _t2*_t63 + 0.6e1*_t2*_t66;
  const double _t68 = -_t67;
  const double _t69 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t70 = 0.2e1*_hc0[1]*_t16*_t7 - 0.2e1*_t22;
  const double _t71 = _t69*_t70;
  const double _t72 = _t45*_t71;
  const double _t73 = -_t51;
  const double _t74 = _t44*_t73;
  const double _t75 = -_hc0[3] + (0.3e1 / 0.4e1)*_t52*_t6 - 0.3e1 / 0.4e1*_t53;
  const double _t76 = -0.6e1*_hc0[1]*_hc0[2]*_t36*_t7 - _t1*_t75 + 0.3e1*_t17*_t49 - 0.6e1*_t21*_t36*_t37 + _t21*_t64 + _t63*_t7 + 0.6e1*_t66*_t7;
  const double _t77 = -_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = pow(rs, -0.7e1 / 0.2e1);
  const double _t79 = (0.1e1 / (rs * rs * rs));
  const double _t80 = 0.093272099999999997*_t39;
  const double _t81 = 0.4e1*_t17;
  const double _t82 = 0.4e1*_t48;
  const double _t83 = ((_hc0[2]) * (_hc0[2]));
  const double _t84 = 0.12e2*_t48;
  const double _t85 = _hc0[4]*_t16;
  const double _t86 = 0.4e1*_t63;
  const double _t87 = pow(_hc0[0], -0.5e1);
  const double _t88 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t89 = 0.24e2*_t66;
  const double _t90 = 0.36e2*_hc0[2]*_t37*_t65;
  const double _t91 = _t45*_t47;
  const double _t92 = 0.013294121303248613*_t51;
  const double _t93 = _hc0[1]*_t36;
#endif

  const double f = 20.521972937705183*atan(0.044899888641576798/_t5) + 0.031090699999999999*xc_log1p(_t3) + 0.0044313737677495373*xc_log1p(_t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.92143429960841539*_t13*_t9 + _t18*_t20 + _t23*_t25;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.46071714980420769*_t13*_t26 + _t20*_t39 + _t25*_t51 - 0.00371522309606904*_t27*_t30 + 1.8428685992168308*_t27*_t31 + _t42*_t43 + _t46*_t47;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.69107572470631151*_t13*_t52 + _t20*_t68 + _t25*_t77 - 2.9959559047087078e-5*_t26*_t55 + 0.026006561672483278*_t26*_t56 - 5.5286057976504921*_t26*_t57 + 0.00557283464410356*_t30*_t53 - 2.764302898825246*_t31*_t53 + _t38*_t58 + 0.062181399999999998*_t39*_t42 + 0.0088627475354990746*_t46*_t51 + _t47*_t72 + _t47*_t74 + _t61*_t62;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 22.114423190601968*_t12*_t29*_t53 + 1.7276893117657788*_t13*_t78 + 0.062181399999999998*_t18*_t38*_t61 + _t20*(0.24e2*_hc0[1]*_hc0[2]*_t14*_t36 + 0.4e1*_hc0[1]*_hc0[3]*_t16 + 0.8e1*_hc0[1]*_hc0[3]*_t2*_t36 - _hc0[2]*_t84 - _hc0[4]*_t1 - _t14*_t86 - _t14*_t89 + 0.6e1*_t16*_t83 + 0.6e1*_t2*_t36*_t83 - _t2*_t85 + 0.24e2*_t2*_t87*_t88 - _t2*_t90) + 0.0088627475354990746*_t23*_t71*_t73 + _t25*(0.24e2*_hc0[2]*_t21*_t93 + 0.8e1*_hc0[3]*_t7*_t93 + _t1*(-_hc0[4] - 0.15e2 / 0.8e1*_t6*_t78 + (0.15e2 / 0.8e1)*_t79) - _t21*_t86 - _t21*_t89 - 0.6e1*_t33*_t49 + 0.6e1*_t36*_t7*_t83 + _t49*_t84 - _t7*_t85 + 0.24e2*_t7*_t87*_t88 - _t7*_t90 - _t75*_t81) - 0.17833070861131392*_t28*_t53/pow(_t5, 0.7e1) - 0.0139320866102589*_t30*_t79 + 6.9107572470631151*_t31*_t79 + _t38*_t40*_t80 + _t41*_t61*_t80 + 0.093272099999999997*_t42*_t68 + _t44*_t47*_t76 + 0.013294121303248613*_t46*_t77 + 8.9878677141261231e-5*_t52*_t55 - 0.078019685017449839*_t52*_t56 + 16.585817392951476*_t52*_t57 + _t58*_t67 + _t59*_t62*(_t14*_t81 - _t2*_t82 + 0.2e1*_t32 + 0.2e1*_t34) + _t69*_t91*(0.4e1*_hc0[1]*_t16*_t21 + 0.2e1*_hc0[2]*_t16*_t7 - 0.2e1*_t50 - _t7*_t82) + _t72*_t92 + _t74*_t92 + 0.00044939338570630617*_t53*_t54/pow(_t5, 0.9e1) + _t70*_t91*(0.3e1*_hc0[1]*_t16*_t7 - 0.3e1*_t22)/(_t24 * _t24 * _t24 * _t24) + _t60*_t62*(0.3e1*_hc0[1]*_t16*_t2 - 0.3e1*_t15)/(_t19 * _t19 * _t19 * _t19) - 3.6239082623823843e-7*_t53/((_t11 * _t11 * _t11 * _t11)*pow(_t5, 0.11e2));
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fx_vwn_b20p1231000000000_c101p578000000000(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = 20.123100000000001*_t1 + rs + 101.578;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + 10.06155/_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -5.0307750000000002/pow(rs, 0.3e1 / 0.2e1);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 7.5461625000000003/pow(rs, 0.5e1 / 0.2e1);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -18.865406249999999/pow(rs, 0.7e1 / 0.2e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_aux_A0p0155453500000000_b20p1231000000000_c101p578000000000_x0m0p743294000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  fx_vwn_b20p1231000000000_c101p578000000000(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = -_hc0[0] + rs;
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(rs);
  const double _t5 = 0.2e1*_t4 + 20.123100000000001;
  const double _t6 = _t4 + 0.74329400000000001;
  const double _t7 = -_hc0[0] + (_t6 * _t6);
  const double _t8 = _t1*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = (0.1e1 / (_t5 * _t5));
  const double _t11 = 1.3728463899999497*_t10 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
  const double _t14 = 0.1e1 - _hc0[1];
  const double _t15 = _t1*_t14;
  const double _t16 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = _t15 - _t17*_t2;
  const double _t19 = _t3 + 0.1e1;
  const double _t20 = 0.015545349999999999/_t19;
  const double _t21 = -_hc0[1] + _t6*_t9;
  const double _t22 = _t1*_t21;
  const double _t23 = -_t17*_t7 + _t22;
  const double _t24 = _t8 + 0.1e1;
  const double _t25 = 0.0026673100072733156/_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = pow(rs, -0.3e1 / 0.2e1);
  const double _t27 = (0.1e1 / (rs));
  const double _t28 = (0.1e1 / (_t11 * _t11));
  const double _t29 = pow(_t5, -0.5e1);
  const double _t30 = _t28*_t29;
  const double _t31 = _t12/(_t5 * _t5 * _t5);
  const double _t32 = _hc0[2]*_t1;
  const double _t33 = _hc0[2]*_t16;
  const double _t34 = _t2*_t33;
  const double _t35 = 0.2e1*_t17;
  const double _t36 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t37 = ((_hc0[1]) * (_hc0[1]));
  const double _t38 = _t14*_t35 - 0.2e1*_t2*_t36*_t37 + _t32 + _t34;
  const double _t39 = -_t38;
  const double _t40 = (0.1e1 / (_t19 * _t19));
  const double _t41 = -_t18;
  const double _t42 = _t40*_t41;
  const double _t43 = 0.015545349999999999*_t18;
  const double _t44 = (0.1e1 / (_t24 * _t24));
  const double _t45 = -_t23;
  const double _t46 = _t44*_t45;
  const double _t47 = 0.0026673100072733156*_t23;
  const double _t48 = _t36*_t37;
  const double _t49 = -_hc0[2] - 0.1e1 / 0.2e1*_t26*_t6 + (0.1e1 / 0.2e1)*_t27;
  const double _t50 = _t1*_t49;
  const double _t51 = -_t21*_t35 - _t33*_t7 + 0.2e1*_t48*_t7 + _t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = pow(rs, -0.5e1 / 0.2e1);
  const double _t53 = (0.1e1 / (rs * rs));
  const double _t54 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t55 = _t54/pow(_t5, 0.8e1);
  const double _t56 = _t28/pow(_t5, 0.6e1);
  const double _t57 = _t12/(_t5 * _t5 * _t5 * _t5);
  const double _t58 = _t40*_t43;
  const double _t59 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t60 = 0.2e1*_hc0[1]*_t16*_t2 - 0.2e1*_t15;
  const double _t61 = _t59*_t60;
  const double _t62 = _t41*_t43;
  const double _t63 = _hc0[3]*_t16;
  const double _t64 = 0.3e1*_t33;
  const double _t65 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t66 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t65;
  const double _t67 = -0.3e1*_hc0[1]*_hc0[2]*_t16 - 0.6e1*_hc0[1]*_hc0[2]*_t2*_t36 + _hc0[3]*_t1 - 0.6e1*_t14*_t36*_t37 + _t14*_t64 + _t2*_t63 + 0.6e1*_t2*_t66;
  const double _t68 = -_t67;
  const double _t69 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t70 = 0.2e1*_hc0[1]*_t16*_t7 - 0.2e1*_t22;
  const double _t71 = _t69*_t70;
  const double _t72 = _t45*_t71;
  const double _t73 = -_t51;
  const double _t74 = _t44*_t73;
  const double _t75 = -_hc0[3] + (0.3e1 / 0.4e1)*_t52*_t6 - 0.3e1 / 0.4e1*_t53;
  const double _t76 = -0.6e1*_hc0[1]*_hc0[2]*_t36*_t7 - _t1*_t75 + 0.3e1*_t17*_t49 - 0.6e1*_t21*_t36*_t37 + _t21*_t64 + _t63*_t7 + 0.6e1*_t66*_t7;
  const double _t77 = -_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = pow(rs, -0.7e1 / 0.2e1);
  const double _t79 = (0.1e1 / (rs * rs * rs));
  const double _t80 = 0.046636049999999998*_t39;
  const double _t81 = 0.4e1*_t17;
  const double _t82 = 0.4e1*_t48;
  const double _t83 = ((_hc0[2]) * (_hc0[2]));
  const double _t84 = 0.12e2*_t48;
  const double _t85 = _hc0[4]*_t16;
  const double _t86 = 0.4e1*_t63;
  const double _t87 = pow(_hc0[0], -0.5e1);
  const double _t88 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t89 = 0.24e2*_t66;
  const double _t90 = 0.36e2*_hc0[2]*_t37*_t65;
  const double _t91 = _t45*_t47;
  const double _t92 = 0.008001930021819946*_t51;
  const double _t93 = _hc0[1]*_t36;
#endif

  const double f = 0.61881802979061773*atan(1.1716852777089715/_t5) + 0.015545349999999999*xc_log1p(_t3) + 0.0026673100072733156*xc_log1p(_t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.72505997508653852*_t13*_t9 + _t18*_t20 + _t23*_t25;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.36252998754326926*_t13*_t26 + _t20*_t39 + _t25*_t51 - 1.9907919386620156*_t27*_t30 + 1.450119950173077*_t27*_t31 + _t42*_t43 + _t46*_t47;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.54379498131490389*_t13*_t52 + _t20*_t68 + _t25*_t77 - 10.932206104932598*_t26*_t55 + 13.93554357063411*_t26*_t56 - 4.3503598505192311*_t26*_t57 + 2.9861879079930236*_t30*_t53 - 2.1751799252596156*_t31*_t53 + _t38*_t58 + 0.031090699999999999*_t39*_t42 + 0.0053346200145466312*_t46*_t51 + _t47*_t72 + _t47*_t74 + _t61*_t62;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 17.401439402076925*_t12*_t29*_t53 + 1.3594874532872598*_t13*_t78 + 0.031090699999999999*_t18*_t38*_t61 + _t20*(0.24e2*_hc0[1]*_hc0[2]*_t14*_t36 + 0.4e1*_hc0[1]*_hc0[3]*_t16 + 0.8e1*_hc0[1]*_hc0[3]*_t2*_t36 - _hc0[2]*_t84 - _hc0[4]*_t1 - _t14*_t86 - _t14*_t89 + 0.6e1*_t16*_t83 + 0.6e1*_t2*_t36*_t83 - _t2*_t85 + 0.24e2*_t2*_t87*_t88 - _t2*_t90) + 0.0053346200145466312*_t23*_t71*_t73 + _t25*(0.24e2*_hc0[2]*_t21*_t93 + 0.8e1*_hc0[3]*_t7*_t93 + _t1*(-_hc0[4] - 0.15e2 / 0.8e1*_t6*_t78 + (0.15e2 / 0.8e1)*_t79) - _t21*_t86 - _t21*_t89 - 0.6e1*_t33*_t49 + 0.6e1*_t36*_t7*_t83 + _t49*_t84 - _t7*_t85 + 0.24e2*_t7*_t87*_t88 - _t7*_t90 - _t75*_t81) - 95.558013055776755*_t28*_t53/pow(_t5, 0.7e1) - 7.4654697699825592*_t30*_t79 + 5.4379498131490394*_t31*_t79 + _t38*_t40*_t80 + _t41*_t61*_t80 + 0.046636049999999998*_t42*_t68 + _t44*_t47*_t76 + 0.008001930021819946*_t46*_t77 + 32.796618314797797*_t52*_t55 - 41.806630711902329*_t52*_t56 + 13.051079551557693*_t52*_t57 + _t58*_t67 + _t59*_t62*(_t14*_t81 - _t2*_t82 + 0.2e1*_t32 + 0.2e1*_t34) + _t69*_t91*(0.4e1*_hc0[1]*_t16*_t21 + 0.2e1*_hc0[2]*_t16*_t7 - 0.2e1*_t50 - _t7*_t82) + _t72*_t92 + _t74*_t92 + 163.98309157398899*_t53*_t54/pow(_t5, 0.9e1) + _t70*_t91*(0.3e1*_hc0[1]*_t16*_t7 - 0.3e1*_t22)/(_t24 * _t24 * _t24 * _t24) + _t60*_t62*(0.3e1*_hc0[1]*_t16*_t2 - 0.3e1*_t15)/(_t19 * _t19 * _t19 * _t19) - 90.049438115352771*_t53/((_t11 * _t11 * _t11 * _t11)*pow(_t5, 0.11e2));
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void DRPA_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  f_aux_A0p0310907000000000_b13p0720000000000_c42p7198000000000_x0m0p409286000000000(p, rs, _hc0);
  double _hc1[5];
  f_aux_A0p0155453500000000_b20p1231000000000_c101p578000000000_x0m0p743294000000000(p, rs, _hc1);

  const double f = -_hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1] + _hc1[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2] + _hc1[2];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[3] + _hc1[3];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -_hc0[4] + _hc1[4];
  out[4] = d4f_drs4;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -3.4944750000000004/pow(rs, 0.7e1 / 0.2e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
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
  const double _t29 = pow(_t5, -0.5e1);
  const double _t30 = _t28*_t29;
  const double _t31 = _t12/(_t5 * _t5 * _t5);
  const double _t32 = _hc0[2]*_t1;
  const double _t33 = _hc0[2]*_t16;
  const double _t34 = _t2*_t33;
  const double _t35 = 0.2e1*_t17;
  const double _t36 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t37 = ((_hc0[1]) * (_hc0[1]));
  const double _t38 = _t14*_t35 - 0.2e1*_t2*_t36*_t37 + _t32 + _t34;
  const double _t39 = -_t38;
  const double _t40 = (0.1e1 / (_t19 * _t19));
  const double _t41 = -_t18;
  const double _t42 = _t40*_t41;
  const double _t43 = 0.031090699999999999*_t18;
  const double _t44 = (0.1e1 / (_t24 * _t24));
  const double _t45 = -_t23;
  const double _t46 = _t44*_t45;
  const double _t47 = 0.00096902277115443745*_t23;
  const double _t48 = _t36*_t37;
  const double _t49 = -_hc0[2] - 0.1e1 / 0.2e1*_t26*_t6 + (0.1e1 / 0.2e1)*_t27;
  const double _t50 = _t1*_t49;
  const double _t51 = -_t21*_t35 - _t33*_t7 + 0.2e1*_t48*_t7 + _t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = pow(rs, -0.5e1 / 0.2e1);
  const double _t53 = (0.1e1 / (rs * rs));
  const double _t54 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t55 = _t54/pow(_t5, 0.8e1);
  const double _t56 = _t28/pow(_t5, 0.6e1);
  const double _t57 = _t12/(_t5 * _t5 * _t5 * _t5);
  const double _t58 = _t40*_t43;
  const double _t59 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t60 = 0.2e1*_hc0[1]*_t16*_t2 - 0.2e1*_t15;
  const double _t61 = _t59*_t60;
  const double _t62 = _t41*_t43;
  const double _t63 = _hc0[3]*_t16;
  const double _t64 = 0.3e1*_t33;
  const double _t65 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t66 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t65;
  const double _t67 = -0.3e1*_hc0[1]*_hc0[2]*_t16 - 0.6e1*_hc0[1]*_hc0[2]*_t2*_t36 + _hc0[3]*_t1 - 0.6e1*_t14*_t36*_t37 + _t14*_t64 + _t2*_t63 + 0.6e1*_t2*_t66;
  const double _t68 = -_t67;
  const double _t69 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t70 = 0.2e1*_hc0[1]*_t16*_t7 - 0.2e1*_t22;
  const double _t71 = _t69*_t70;
  const double _t72 = _t45*_t71;
  const double _t73 = -_t51;
  const double _t74 = _t44*_t73;
  const double _t75 = -_hc0[3] + (0.3e1 / 0.4e1)*_t52*_t6 - 0.3e1 / 0.4e1*_t53;
  const double _t76 = -0.6e1*_hc0[1]*_hc0[2]*_t36*_t7 - _t1*_t75 + 0.3e1*_t17*_t49 - 0.6e1*_t21*_t36*_t37 + _t21*_t64 + _t63*_t7 + 0.6e1*_t66*_t7;
  const double _t77 = -_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = pow(rs, -0.7e1 / 0.2e1);
  const double _t79 = (0.1e1 / (rs * rs * rs));
  const double _t80 = 0.093272099999999997*_t39;
  const double _t81 = 0.4e1*_t17;
  const double _t82 = 0.4e1*_t48;
  const double _t83 = ((_hc0[2]) * (_hc0[2]));
  const double _t84 = 0.12e2*_t48;
  const double _t85 = _hc0[4]*_t16;
  const double _t86 = 0.4e1*_t63;
  const double _t87 = pow(_hc0[0], -0.5e1);
  const double _t88 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t89 = 0.24e2*_t66;
  const double _t90 = 0.36e2*_hc0[2]*_t37*_t65;
  const double _t91 = _t45*_t47;
  const double _t92 = 0.0029070683134633122*_t51;
  const double _t93 = _hc0[1]*_t36;
#endif

  const double f = 0.038783294878113016*atan(6.1519908197590798/_t5) + 0.031090699999999999*xc_log1p(_t3) + 0.00096902277115443745*xc_log1p(_t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.2385944740501606*_t13*_t9 + _t18*_t20 + _t23*_t25;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.1192972370250803*_t13*_t26 + _t20*_t39 + _t25*_t51 - 18.060165846193886*_t27*_t30 + 0.4771889481003212*_t27*_t31 + _t42*_t43 + _t46*_t47;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.17894585553762044*_t13*_t52 + _t20*_t68 + _t25*_t77 - 2734.0917403095959*_t26*_t55 + 126.42116092335721*_t26*_t56 - 1.4315668443009635*_t26*_t57 + 27.090248769290831*_t30*_t53 - 0.71578342215048174*_t31*_t53 + _t38*_t58 + 0.062181399999999998*_t39*_t42 + 0.0019380455423088749*_t46*_t51 + _t47*_t72 + _t47*_t74 + _t61*_t62;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 5.7262673772038539*_t12*_t29*_t53 + 0.44736463884405109*_t13*_t78 + 0.062181399999999998*_t18*_t38*_t61 + _t20*(0.24e2*_hc0[1]*_hc0[2]*_t14*_t36 + 0.4e1*_hc0[1]*_hc0[3]*_t16 + 0.8e1*_hc0[1]*_hc0[3]*_t2*_t36 - _hc0[2]*_t84 - _hc0[4]*_t1 - _t14*_t86 - _t14*_t89 + 0.6e1*_t16*_t83 + 0.6e1*_t2*_t36*_t83 - _t2*_t85 + 0.24e2*_t2*_t87*_t88 - _t2*_t90) + 0.0019380455423088749*_t23*_t71*_t73 + _t25*(0.24e2*_hc0[2]*_t21*_t93 + 0.8e1*_hc0[3]*_t7*_t93 + _t1*(-_hc0[4] - 0.15e2 / 0.8e1*_t6*_t78 + (0.15e2 / 0.8e1)*_t79) - _t21*_t86 - _t21*_t89 - 0.6e1*_t33*_t49 + 0.6e1*_t36*_t7*_t83 + _t49*_t84 - _t7*_t85 + 0.24e2*_t7*_t87*_t88 - _t7*_t90 - _t75*_t81) - 866.88796061730659*_t28*_t53/pow(_t5, 0.7e1) - 67.725621923227081*_t30*_t79 + 1.7894585553762044*_t31*_t79 + _t38*_t40*_t80 + _t41*_t61*_t80 + 0.093272099999999997*_t42*_t68 + _t44*_t47*_t76 + 0.0029070683134633122*_t46*_t77 + 8202.2752209287883*_t52*_t55 - 379.26348277007162*_t52*_t56 + 4.2947005329028904*_t52*_t57 + _t58*_t67 + _t59*_t62*(_t14*_t81 - _t2*_t82 + 0.2e1*_t32 + 0.2e1*_t34) + _t69*_t91*(0.4e1*_hc0[1]*_t16*_t21 + 0.2e1*_hc0[2]*_t16*_t7 - 0.2e1*_t50 - _t7*_t82) + _t72*_t92 + _t74*_t92 + 41011.376104643939*_t53*_t54/pow(_t5, 0.9e1) + _t70*_t91*(0.3e1*_hc0[1]*_t16*_t7 - 0.3e1*_t22)/(_t24 * _t24 * _t24 * _t24) + _t60*_t62*(0.3e1*_hc0[1]*_t16*_t2 - 0.3e1*_t15)/(_t19 * _t19 * _t19 * _t19) - 620862.87369320076*_t53/((_t11 * _t11 * _t11 * _t11)*pow(_t5, 0.11e2));
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fx_vwn_b7p06042000000000_c18p0578000000000(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = 7.0604199999999997*_t1 + rs + 18.0578;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + 3.5302099999999998/_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -1.7651049999999999/pow(rs, 0.3e1 / 0.2e1);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 2.6476574999999998/pow(rs, 0.5e1 / 0.2e1);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -6.6191437499999992/pow(rs, 0.7e1 / 0.2e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_aux_A0p0155453500000000_b7p06042000000000_c18p0578000000000_x0m0p325000000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  fx_vwn_b7p06042000000000_c18p0578000000000(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = -_hc0[0] + rs;
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(rs);
  const double _t5 = 0.2e1*_t4 + 7.0604199999999997;
  const double _t6 = _t4 + 0.32500000000000001;
  const double _t7 = -_hc0[0] + (_t6 * _t6);
  const double _t8 = _t1*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = (0.1e1 / (_t5 * _t5));
  const double _t11 = 22.381669423600009*_t10 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
  const double _t14 = 0.1e1 - _hc0[1];
  const double _t15 = _t1*_t14;
  const double _t16 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = _t15 - _t17*_t2;
  const double _t19 = _t3 + 0.1e1;
  const double _t20 = 0.015545349999999999/_t19;
  const double _t21 = -_hc0[1] + _t6*_t9;
  const double _t22 = _t1*_t21;
  const double _t23 = -_t17*_t7 + _t22;
  const double _t24 = _t8 + 0.1e1;
  const double _t25 = 0.0022478670955426118/_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = pow(rs, -0.3e1 / 0.2e1);
  const double _t27 = (0.1e1 / (rs));
  const double _t28 = (0.1e1 / (_t11 * _t11));
  const double _t29 = pow(_t5, -0.5e1);
  const double _t30 = _t28*_t29;
  const double _t31 = _t12/(_t5 * _t5 * _t5);
  const double _t32 = _hc0[2]*_t1;
  const double _t33 = _hc0[2]*_t16;
  const double _t34 = _t2*_t33;
  const double _t35 = 0.2e1*_t17;
  const double _t36 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t37 = ((_hc0[1]) * (_hc0[1]));
  const double _t38 = _t14*_t35 - 0.2e1*_t2*_t36*_t37 + _t32 + _t34;
  const double _t39 = -_t38;
  const double _t40 = (0.1e1 / (_t19 * _t19));
  const double _t41 = -_t18;
  const double _t42 = _t40*_t41;
  const double _t43 = 0.015545349999999999*_t18;
  const double _t44 = (0.1e1 / (_t24 * _t24));
  const double _t45 = -_t23;
  const double _t46 = _t44*_t45;
  const double _t47 = 0.0022478670955426118*_t23;
  const double _t48 = _t36*_t37;
  const double _t49 = -_hc0[2] - 0.1e1 / 0.2e1*_t26*_t6 + (0.1e1 / 0.2e1)*_t27;
  const double _t50 = _t1*_t49;
  const double _t51 = -_t21*_t35 - _t33*_t7 + 0.2e1*_t48*_t7 + _t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = pow(rs, -0.5e1 / 0.2e1);
  const double _t53 = (0.1e1 / (rs * rs));
  const double _t54 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t55 = _t54/pow(_t5, 0.8e1);
  const double _t56 = _t28/pow(_t5, 0.6e1);
  const double _t57 = _t12/(_t5 * _t5 * _t5 * _t5);
  const double _t58 = _t40*_t43;
  const double _t59 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t60 = 0.2e1*_hc0[1]*_t16*_t2 - 0.2e1*_t15;
  const double _t61 = _t59*_t60;
  const double _t62 = _t41*_t43;
  const double _t63 = _hc0[3]*_t16;
  const double _t64 = 0.3e1*_t33;
  const double _t65 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t66 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t65;
  const double _t67 = -0.3e1*_hc0[1]*_hc0[2]*_t16 - 0.6e1*_hc0[1]*_hc0[2]*_t2*_t36 + _hc0[3]*_t1 - 0.6e1*_t14*_t36*_t37 + _t14*_t64 + _t2*_t63 + 0.6e1*_t2*_t66;
  const double _t68 = -_t67;
  const double _t69 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t70 = 0.2e1*_hc0[1]*_t16*_t7 - 0.2e1*_t22;
  const double _t71 = _t69*_t70;
  const double _t72 = _t45*_t47;
  const double _t73 = -_t51;
  const double _t74 = _t44*_t47;
  const double _t75 = -_hc0[3] + (0.3e1 / 0.4e1)*_t52*_t6 - 0.3e1 / 0.4e1*_t53;
  const double _t76 = -0.6e1*_hc0[1]*_hc0[2]*_t36*_t7 - _t1*_t75 + 0.3e1*_t17*_t49 - 0.6e1*_t21*_t36*_t37 + _t21*_t64 + _t63*_t7 + 0.6e1*_t66*_t7;
  const double _t77 = -_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = pow(rs, -0.7e1 / 0.2e1);
  const double _t79 = (0.1e1 / (rs * rs * rs));
  const double _t80 = 0.046636049999999998*_t39;
  const double _t81 = 0.4e1*_t17;
  const double _t82 = 0.4e1*_t48;
  const double _t83 = ((_hc0[2]) * (_hc0[2]));
  const double _t84 = 0.12e2*_t48;
  const double _t85 = _hc0[4]*_t16;
  const double _t86 = 0.4e1*_t63;
  const double _t87 = pow(_hc0[0], -0.5e1);
  const double _t88 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t89 = 0.24e2*_t66;
  const double _t90 = 0.36e2*_hc0[2]*_t37*_t65;
  const double _t91 = 0.0067436012866278353*_t51;
  const double _t92 = _hc0[1]*_t36;
#endif

  const double f = 0.05249139316978093*atan(4.7309269095601136/_t5) + 0.015545349999999999*xc_log1p(_t3) + 0.0022478670955426118*xc_log1p(_t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.24833294446721654*_t13*_t9 + _t18*_t20 + _t23*_t25;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.12416647223360827*_t13*_t26 + _t20*_t39 + _t25*_t51 - 11.11621174010892*_t27*_t30 + 0.49666588893443309*_t27*_t31 + _t42*_t43 + _t46*_t47;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.18624970835041241*_t13*_t52 + _t20*_t68 + _t25*_t77 - 995.19750563943705*_t26*_t55 + 77.813482180762435*_t26*_t56 - 1.4899976668032993*_t26*_t57 + 16.674317610163378*_t30*_t53 - 0.74499883340164963*_t31*_t53 + _t38*_t58 + 0.031090699999999999*_t39*_t42 + 0.0044957341910852235*_t46*_t51 + _t61*_t62 + _t71*_t72 + _t73*_t74;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 5.959990667213197*_t12*_t29*_t53 + 0.46562427087603103*_t13*_t78 + 0.031090699999999999*_t18*_t38*_t61 + _t20*(0.24e2*_hc0[1]*_hc0[2]*_t14*_t36 + 0.4e1*_hc0[1]*_hc0[3]*_t16 + 0.8e1*_hc0[1]*_hc0[3]*_t2*_t36 - _hc0[2]*_t84 - _hc0[4]*_t1 - _t14*_t86 - _t14*_t89 + 0.6e1*_t16*_t83 + 0.6e1*_t2*_t36*_t83 - _t2*_t85 + 0.24e2*_t2*_t87*_t88 - _t2*_t90) + 0.0044957341910852235*_t23*_t71*_t73 + _t25*(0.24e2*_hc0[2]*_t21*_t92 + 0.8e1*_hc0[3]*_t7*_t92 + _t1*(-_hc0[4] - 0.15e2 / 0.8e1*_t6*_t78 + (0.15e2 / 0.8e1)*_t79) - _t21*_t86 - _t21*_t89 - 0.6e1*_t33*_t49 + 0.6e1*_t36*_t7*_t83 + _t49*_t84 - _t7*_t85 + 0.24e2*_t7*_t87*_t88 - _t7*_t90 - _t75*_t81) - 533.57816352522809*_t28*_t53/pow(_t5, 0.7e1) - 41.685794025408441*_t30*_t79 + 1.8624970835041241*_t31*_t79 + _t38*_t40*_t80 + _t41*_t61*_t80 + 0.046636049999999998*_t42*_t68 + _t44*_t73*_t91 + _t45*_t71*_t91 + 0.0067436012866278353*_t46*_t77 + 2985.592516918311*_t52*_t55 - 233.4404465422873*_t52*_t56 + 4.4699930004098976*_t52*_t57 + _t58*_t67 + _t59*_t62*(_t14*_t81 - _t2*_t82 + 0.2e1*_t32 + 0.2e1*_t34) + _t69*_t72*(0.4e1*_hc0[1]*_t16*_t21 + 0.2e1*_hc0[2]*_t16*_t7 - 0.2e1*_t50 - _t7*_t82) + _t74*_t76 + 14927.962584591554*_t53*_t54/pow(_t5, 0.9e1) + _t70*_t72*(0.3e1*_hc0[1]*_t16*_t7 - 0.3e1*_t22)/(_t24 * _t24 * _t24 * _t24) + _t60*_t62*(0.3e1*_hc0[1]*_t16*_t2 - 0.3e1*_t15)/(_t19 * _t19 * _t19 * _t19) - 133645.08949447909*_t53/((_t11 * _t11 * _t11 * _t11)*pow(_t5, 0.11e2));
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void DMC_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, rs, _hc0);
  double _hc1[5];
  f_aux_A0p0155453500000000_b7p06042000000000_c18p0578000000000_x0m0p325000000000000(p, rs, _hc1);

  const double f = -_hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1] + _hc1[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2] + _hc1[2];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[3] + _hc1[3];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -_hc0[4] + _hc1[4];
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void fx_vwn_b1p06835000000000_c11p4813000000000(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);

  const double f = 1.0683499999999999*_t1 + rs + 11.481299999999999;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.1e1 + 0.53417499999999996/_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.26708749999999998/pow(rs, 0.3e1 / 0.2e1);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.40063124999999999/pow(rs, 0.5e1 / 0.2e1);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -1.001578125/pow(rs, 0.7e1 / 0.2e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_aux_Am1__6_pi__2__b1p06835000000000_c11p4813000000000_x0m0p228344000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  fx_vwn_b1p06835000000000_c11p4813000000000(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = -_hc0[0] + rs;
  const double _t3 = _t1*_t2;
  const double _t4 = sqrt(rs);
  const double _t5 = 0.2e1*_t4 + 1.0683499999999999;
  const double _t6 = _t4 + 0.22834399999999999;
  const double _t7 = -_hc0[0] + (_t6 * _t6);
  const double _t8 = _t1*_t7;
  const double _t9 = (0.1e1 / 0.6e1)/(M_PI * M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t4));
  const double _t11 = (0.1e1 / (_t5 * _t5));
  const double _t12 = 44.783828277500007*_t11 + 0.1e1;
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
  const double _t26 = 0.021608710360898266/_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = pow(rs, -0.3e1 / 0.2e1);
  const double _t28 = (0.1e1 / (rs));
  const double _t29 = (0.1e1 / (_t12 * _t12));
  const double _t30 = pow(_t5, -0.5e1);
  const double _t31 = _t29*_t30;
  const double _t32 = _t13/(_t5 * _t5 * _t5);
  const double _t33 = _hc0[2]*_t1;
  const double _t34 = _hc0[2]*_t19;
  const double _t35 = _t2*_t34;
  const double _t36 = 0.2e1*_t20;
  const double _t37 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t38 = ((_hc0[1]) * (_hc0[1]));
  const double _t39 = _t17*_t36 - 0.2e1*_t2*_t37*_t38 + _t33 + _t35;
  const double _t40 = -_t39;
  const double _t41 = -_t21;
  const double _t42 = (0.1e1 / (_t15 * _t15));
  const double _t43 = _t21*_t42;
  const double _t44 = (0.1e1 / (_t25 * _t25));
  const double _t45 = -_t24;
  const double _t46 = _t44*_t45;
  const double _t47 = 0.021608710360898266*_t24;
  const double _t48 = _t37*_t38;
  const double _t49 = -_hc0[2] - 0.1e1 / 0.2e1*_t27*_t6 + (0.1e1 / 0.2e1)*_t28;
  const double _t50 = _t1*_t49;
  const double _t51 = -_t22*_t36 - _t34*_t7 + 0.2e1*_t48*_t7 + _t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = pow(rs, -0.5e1 / 0.2e1);
  const double _t53 = (0.1e1 / (rs * rs));
  const double _t54 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t55 = _t54/pow(_t5, 0.8e1);
  const double _t56 = _t29/pow(_t5, 0.6e1);
  const double _t57 = _t13/(_t5 * _t5 * _t5 * _t5);
  const double _t58 = _t41*_t42;
  const double _t59 = 0.2e1*_hc0[1]*_t19*_t2 - 0.2e1*_t18;
  const double _t60 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t61 = _t21*_t41*_t60;
  const double _t62 = _hc0[3]*_t19;
  const double _t63 = 0.3e1*_t34;
  const double _t64 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t65 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t64;
  const double _t66 = -0.3e1*_hc0[1]*_hc0[2]*_t19 - 0.6e1*_hc0[1]*_hc0[2]*_t2*_t37 + _hc0[3]*_t1 - 0.6e1*_t17*_t37*_t38 + _t17*_t63 + _t2*_t62 + 0.6e1*_t2*_t65;
  const double _t67 = -_t66;
  const double _t68 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t69 = 0.2e1*_hc0[1]*_t19*_t7 - 0.2e1*_t23;
  const double _t70 = _t68*_t69;
  const double _t71 = _t45*_t70;
  const double _t72 = -_t51;
  const double _t73 = _t44*_t72;
  const double _t74 = -_hc0[3] + (0.3e1 / 0.4e1)*_t52*_t6 - 0.3e1 / 0.4e1*_t53;
  const double _t75 = -0.6e1*_hc0[1]*_hc0[2]*_t37*_t7 - _t1*_t74 + 0.3e1*_t20*_t49 - 0.6e1*_t22*_t37*_t38 + _t22*_t63 + _t62*_t7 + 0.6e1*_t65*_t7;
  const double _t76 = -_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = pow(rs, -0.7e1 / 0.2e1);
  const double _t78 = (0.1e1 / (rs * rs * rs));
  const double _t79 = 0.3e1*_t40;
  const double _t80 = _t59*_t60;
  const double _t81 = 0.4e1*_t20;
  const double _t82 = 0.4e1*_t48;
  const double _t83 = ((_hc0[2]) * (_hc0[2]));
  const double _t84 = 0.12e2*_t48;
  const double _t85 = _hc0[4]*_t19;
  const double _t86 = 0.4e1*_t62;
  const double _t87 = pow(_hc0[0], -0.5e1);
  const double _t88 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t89 = 0.24e2*_t65;
  const double _t90 = 0.36e2*_hc0[2]*_t38*_t64;
  const double _t91 = _t45*_t47;
  const double _t92 = 0.064826131082694805*_t51;
  const double _t93 = _hc0[1]*_t37;
#endif

  const double f = -_t9*(0.3232383690605507*atan(6.6920720466459418/_t5) + xc_log1p(_t3) + 0.021608710360898266*xc_log1p(_t8));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t9*(-2.163134453993536*_t10*_t14 + _t16*_t21 + _t24*_t26);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t9*(1.081567226996768*_t14*_t27 + _t16*_t40 + _t26*_t51 - 193.74688385758051*_t28*_t31 + 4.326268907987072*_t28*_t32 + _t41*_t43 + _t46*_t47);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t9*(-1.6223508404951521*_t14*_t52 + _t16*_t67 + _t26*_t76 - 34706.908703914494*_t27*_t55 + 1356.2281870030636*_t27*_t56 - 12.978806723961217*_t27*_t57 + 290.62032578637076*_t31*_t53 - 6.4894033619806084*_t32*_t53 + _t39*_t43 + 0.2e1*_t40*_t58 + 0.043217420721796532*_t46*_t51 + _t47*_t71 + _t47*_t73 + _t59*_t61);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -_t9*(51.915226895844867*_t13*_t30*_t53 + 4.05587710123788*_t14*_t77 + _t16*(0.24e2*_hc0[1]*_hc0[2]*_t17*_t37 + 0.4e1*_hc0[1]*_hc0[3]*_t19 + 0.8e1*_hc0[1]*_hc0[3]*_t2*_t37 - _hc0[2]*_t84 - _hc0[4]*_t1 - _t17*_t86 - _t17*_t89 + 0.6e1*_t19*_t83 + 0.6e1*_t2*_t37*_t83 - _t2*_t85 + 0.24e2*_t2*_t87*_t88 - _t2*_t90) + 0.2e1*_t21*_t39*_t80 + 0.043217420721796532*_t24*_t70*_t72 + _t26*(0.24e2*_hc0[2]*_t22*_t93 + 0.8e1*_hc0[3]*_t7*_t93 + _t1*(-_hc0[4] - 0.15e2 / 0.8e1*_t6*_t77 + (0.15e2 / 0.8e1)*_t78) - _t22*_t86 - _t22*_t89 - 0.6e1*_t34*_t49 + 0.6e1*_t37*_t7*_t83 + _t49*_t84 - _t7*_t85 + 0.24e2*_t7*_t87*_t88 - _t7*_t90 - _t74*_t81) - 9299.8504251638642*_t29*_t53/pow(_t5, 0.7e1) - 726.55081446592692*_t31*_t78 + 16.22350840495152*_t32*_t78 + _t39*_t42*_t79 + _t41*_t79*_t80 + _t43*_t66 + _t44*_t47*_t75 + 0.064826131082694805*_t46*_t76 + 104120.72611174348*_t52*_t55 - 4068.6845610091905*_t52*_t56 + 38.936420171883654*_t52*_t57 + 0.3e1*_t58*_t67 + _t61*(_t17*_t81 - _t2*_t82 + 0.2e1*_t33 + 0.2e1*_t35) + _t68*_t91*(0.4e1*_hc0[1]*_t19*_t22 + 0.2e1*_hc0[2]*_t19*_t7 - 0.2e1*_t50 - _t7*_t82) + _t71*_t92 + _t73*_t92 + 520603.63055871741*_t53*_t54/pow(_t5, 0.9e1) + _t69*_t91*(0.3e1*_hc0[1]*_t19*_t7 - 0.3e1*_t23)/(_t25 * _t25 * _t25 * _t25) + _t21*_t41*_t59*(0.3e1*_hc0[1]*_t19*_t2 - 0.3e1*_t18)/(_t15 * _t15 * _t15 * _t15) - 9325849.4366338626*_t53/((_t12 * _t12 * _t12 * _t12)*pow(_t5, 0.11e2)));
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _LDA_C_VWN_3_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "lda_c_vwn_3.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "lda_c_vwn_3.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "lda_c_vwn_3.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "lda_c_vwn_3.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "lda_c_vwn_3.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "lda_c_vwn_3.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "lda_c_vwn_3.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "lda_c_vwn_3.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "lda_c_vwn_3.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "lda_c_vwn_3.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = _t3/POW_1_3(na);
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*_t4, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t4;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
#endif
#if _KMAX >= 2
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t5 = _hc0[1]*_t3;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_hc0[2]*_t6*_t7/(na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.9e1*_t5/(na * POW_1_3(na));
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
#endif
#if _KMAX >= 3
  const double _t8 = _hc0[3]/M_PI;
  const double _t9 = _hc0[2]*_t6*_t7;
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t2/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*_t8/(na * na * na) - 0.1e1 / 0.36e2*_t9/(na * na * POW_1_3(na) * POW_1_3(na));
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.216e3)*_hc0[4]*_t1/((M_PI * M_CBRTPI)*(na * na * na * na * POW_1_3(na))) - 0.28e2 / 0.81e2*_t5/(na * na * na * POW_1_3(na)) + (0.1e1 / 0.9e1)*_t8/(na * na * na * na) + (0.4e1 / 0.81e2)*_t9/(na * na * na * POW_1_3(na) * POW_1_3(na));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t5/POW_1_3(_t1);
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t10 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t11 = (_t7 * _t7 * _t7 * _t7);
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / (_t1 * _t1));
  const double _t14 = (_t7 * _t7);
  const double _t15 = _t13*_t14 + 0.1e1;
  const double _t17 = 0.4e1*_t13;
  const double _t19 = -0.9e1 / 0.4e1 + (0.9e1 / 0.4e1)*M_CBRT2;
  double _hc0[15];
  DMC(p, _t6, 0, _hc0);
  double _hc1[5];
  f_zeta(p, _t7*_t8, _hc1);
  double _hc2[15];
  DRPA(p, _t6, 0, _hc2);
  double _hc3[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.0683499999999999, 11.481299999999999, -0.22834399999999999, _t6, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t6, _hc4);
  const double _t9 = _hc0[0]*_hc1[0];
  const double _t16 = _t15*_t9;
  const double _t18 = (0.1e1 / ((_hc2[0])));
  const double _t20 = _t18*_t19;
  const double _t21 = _hc3[0]*_t20;
  const double _t22 = _t17*_t21;
  const double _t23 = _t16*_t22;
  const double _t24 = _t23*nb;
  const double _t25 = _hc4[0] + _t12*_t9 + _t24*na;
  const double zk = _t25;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t27 = (_t7 * _t7 * _t7);
  const double _t28 = _t10*_t27;
  const double _t30 = -_t8;
  const double _t31 = _t13*_t7;
  const double _t32 = -_t30 - _t31;
  const double _t33 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t34 = 0.2e1*_t33;
  const double _t35 = _t14*_t34;
  const double _t36 = 0.2e1*na;
  const double _t37 = 0.2e1*nb;
  const double _t38 = _t36 - _t37;
  const double _t39 = _t13*_t38 - _t35;
  const double _t40 = pow(_t1, -0.5e1);
  const double _t41 = _t11*_t40;
  const double _t42 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t47 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t48 = _t11*_t47;
  const double _t50 = 0.8e1*na;
  const double _t54 = na*nb;
  const double _t56 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t57 = _t4*_t56;
  const double _t68 = -_t31 - _t8;
  const double _t69 = -_t38;
  const double _t70 = _t13*_t69 - _t35;
  const double _t26 = 0.4e1*_t9;
  const double _t29 = _t26*_t28;
  const double _t43 = _hc4[1]*_t4;
  const double _t44 = _t42*_t43;
  const double _t45 = _hc0[5]*_t4;
  const double _t46 = _hc1[0]*_t45;
  const double _t49 = _t46*_t48;
  const double _t51 = _t21*_t33;
  const double _t52 = _t16*_t51;
  const double _t53 = _t50*_t52;
  const double _t55 = _t16*_t20;
  const double _t58 = _t55*_t57;
  const double _t59 = _hc3[1]*_t58;
  const double _t60 = (0.2e1 / 0.3e1)*_t59;
  const double _t61 = _t15*_t21;
  const double _t62 = _t61*nb;
  const double _t63 = _t62*na;
  const double _t64 = (0.2e1 / 0.3e1)*_t46;
  const double _t65 = _t56*_t64;
  const double _t66 = (0.1e1 / ((_hc2[0]) * (_hc2[0])));
  const double _t67 = -0.2e1 / 0.3e1*_hc0[0]*_hc1[0]*_hc2[5]*_hc3[0]*_t15*_t19*_t2*_t3*_t56*_t66*na*nb + _t26*_t41 + (0.1e1 / 0.6e1)*_t44 + (0.1e1 / 0.6e1)*_t49 + _t53*nb + _t54*_t60 + _t63*_t65;
  const double dF_dna = _t1*(0.4e1*_hc0[0]*_hc1[0]*_hc3[0]*_t13*_t15*_t18*_t19*nb + 0.4e1*_hc0[0]*_hc1[0]*_hc3[0]*_t13*_t18*_t19*_t39*na*nb + 0.4e1*_hc0[0]*_hc1[1]*_hc3[0]*_t13*_t15*_t18*_t19*_t32*na*nb + _hc0[0]*_hc1[1]*_t10*_t11*_t32 + _t29 - _t67) + _t25;
  const double dF_dnb = _t1*(0.4e1*_hc0[0]*_hc1[0]*_hc3[0]*_t13*_t15*_t18*_t19*na + 0.4e1*_hc0[0]*_hc1[0]*_hc3[0]*_t13*_t18*_t19*_t70*na*nb + 0.4e1*_hc0[0]*_hc1[1]*_hc3[0]*_t13*_t15*_t18*_t19*_t68*na*nb + _hc0[0]*_hc1[1]*_t10*_t11*_t68 - _t29 - _t67) + _t25;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
#endif
#if _KMAX >= 2
  const double _t76 = 0.32e2*_t27;
  const double _t78 = 0.2e1*_t13;
  const double _t79 = -_t78;
  const double _t80 = _t34*_t7;
  const double _t81 = _t79 + _t80;
  const double _t85 = (_t32 * _t32);
  const double _t89 = _t27*_t47;
  const double _t91 = 0.8e1*nb;
  const double _t95 = 0.4e1*_t33;
  const double _t96 = 0.6e1*_t10;
  const double _t97 = _t14*_t96;
  const double _t98 = _t78 + _t97;
  const double _t99 = -_t38*_t95 + _t98;
  const double _t108 = _t15*nb;
  const double _t113 = _t39*nb;
  const double _t133 = _t113*na;
  const double _t153 = 0.12e2*_t10;
  const double _t156 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t157 = (0.2e1 / 0.9e1)*_t156;
  const double _t158 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t160 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t161 = (0.1e1 / 0.36e2)*_t160;
  const double _t165 = pow(_t1, -0.6e1);
  const double _t168 = _t158*_t161;
  const double _t169 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t170 = _t11*_t169;
  const double _t174 = 0.24e2*_t10;
  const double _t178 = _t157*_t4;
  const double _t182 = _t17*na;
  const double _t184 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t185 = _t158*_t184;
  const double _t195 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t198 = _t195*_t4;
  const double _t207 = (0.2e1 / 0.9e1)*_t54;
  const double _t211 = (0.2e1 / 0.9e1)*na;
  const double _t236 = pow(_t7, 0.5e1);
  const double _t237 = 0.2e1*_t236;
  const double _t238 = pow(_t1, -0.7e1);
  const double _t240 = 0.4e1*_t41;
  const double _t242 = 0.4e1*_t28;
  const double _t254 = 0.6e1*_t10*_t14 - _t34*_t38 - _t34*_t69 - _t78;
  const double _t275 = _t70*na;
  const double _t276 = _t275*nb;
  const double _t278 = (0.2e1 / 0.3e1)*na;
  const double _t279 = (0.2e1 / 0.3e1)*nb;
  const double _t288 = _t78 + _t80;
  const double _t290 = (_t68 * _t68);
  const double _t293 = -_t69*_t95 + _t98;
  const double _t71 = _hc1[1]*_t32;
  const double _t72 = 0.8e1*_hc0[0];
  const double _t73 = _t71*_t72;
  const double _t74 = _t28*_t73;
  const double _t75 = _t40*_t9;
  const double _t77 = _t75*_t76;
  const double _t82 = _hc0[0]*_t12;
  const double _t83 = _hc1[1]*_t82;
  const double _t84 = _t81*_t83;
  const double _t86 = _hc1[2]*_t82;
  const double _t87 = _t85*_t86;
  const double _t88 = (0.4e1 / 0.3e1)*_t46;
  const double _t90 = _t88*_t89;
  const double _t92 = _t13*_t21;
  const double _t93 = _t39*_t9;
  const double _t94 = _t92*_t93;
  const double _t100 = _t9*_t99;
  const double _t101 = _t22*na;
  const double _t102 = _t100*_t101;
  const double _t103 = _t91*_t92;
  const double _t104 = _hc0[0]*_t71;
  const double _t105 = _t104*_t15;
  const double _t106 = _hc0[0]*_hc1[1];
  const double _t107 = _t106*_t81;
  const double _t109 = _t101*_t108;
  const double _t110 = _hc0[0]*_hc1[2];
  const double _t111 = _t110*_t85;
  const double _t112 = _t50*_t92;
  const double _t114 = _t104*_t113;
  const double _t115 = _t102*nb + _t103*_t105 + _t107*_t109 + _t109*_t111 + _t112*_t114 - _t77 + _t84 + _t87 - _t90 + _t91*_t94;
  const double _t116 = _t45*_t48;
  const double _t117 = _t116*_t71;
  const double _t118 = 0.16e2*_t16;
  const double _t119 = _t118*_t51;
  const double _t120 = _t119*nb;
  const double _t121 = _t93*na;
  const double _t122 = 0.16e2*_t51;
  const double _t123 = _t121*_t122;
  const double _t124 = _t122*na;
  const double _t125 = _t105*_t124;
  const double _t126 = (0.4e1 / 0.3e1)*_hc3[1];
  const double _t127 = _t126*_t58;
  const double _t128 = _t56*_t62;
  const double _t129 = _t121*nb;
  const double _t130 = _t126*_t57;
  const double _t131 = _t130*_t20;
  const double _t132 = _t56*_t88;
  const double _t134 = _t133*_t21;
  const double _t135 = _hc2[5]*_t4;
  const double _t136 = _t135*_t56;
  const double _t137 = _t16*_t19;
  const double _t138 = _t137*_t66;
  const double _t139 = _hc3[0]*_t138;
  const double _t140 = _t136*_t139;
  const double _t141 = (0.4e1 / 0.3e1)*_t140;
  const double _t142 = _t105*nb;
  const double _t143 = _t131*na;
  const double _t144 = _t45*_t71;
  const double _t145 = (0.4e1 / 0.3e1)*_t144;
  const double _t146 = _t56*_t63;
  const double _t147 = _t19*_t66;
  const double _t148 = _hc3[0]*_t147;
  const double _t149 = _t136*_t148;
  const double _t150 = (0.4e1 / 0.3e1)*_t149;
  const double _t151 = _t142*na;
  const double _t152 = -0.1e1 / 0.3e1*_t117 - _t120 - _t123*nb - _t125*nb - _t127*nb - _t128*_t88 - _t129*_t131 + _t129*_t150 - _t132*_t134 + _t141*nb - _t142*_t143 - _t145*_t146 + _t150*_t151 - _t41*_t73;
  const double _t154 = _t14*_t9;
  const double _t155 = _t153*_t154;
  const double _t159 = _hc0[9]*_t158;
  const double _t162 = _t157*_t45 + _t159*_t161;
  const double _t163 = _hc1[0]*_t12;
  const double _t164 = _t162*_t163;
  const double _t166 = _t11*_t9;
  const double _t167 = _t165*_t166;
  const double _t171 = _hc1[0]*_t162;
  const double _t172 = _t15*_t171;
  const double _t173 = _t101*_t172;
  const double _t175 = _t174*_t9;
  const double _t176 = _t175*_t61;
  const double _t177 = _t176*na;
  const double _t179 = -_hc2[5]*_t178 - _hc2[9]*_t168;
  const double _t180 = _hc3[0]*_t179;
  const double _t181 = _t138*_t180;
  const double _t183 = _t181*_t182;
  const double _t186 = _hc3[2]*_t20;
  const double _t187 = _t16*_t186;
  const double _t188 = _t185*_t187;
  const double _t189 = _hc0[5]*_hc1[0];
  const double _t190 = _t108*_t189;
  const double _t191 = _hc3[1]*_t20;
  const double _t192 = _t185*_t191;
  const double _t193 = _t190*_t192;
  const double _t194 = (0.2e1 / 0.9e1)*_t193;
  const double _t196 = _t195*_t46;
  const double _t197 = (0.8e1 / 0.3e1)*_t196;
  const double _t199 = _hc3[1]*_t55;
  const double _t200 = _t198*_t199;
  const double _t201 = (0.32e2 / 0.9e1)*_t200;
  const double _t202 = _t135*_t195;
  const double _t203 = _t139*_t202;
  const double _t204 = _hc2[5]*_t138;
  const double _t205 = _t185*_t204;
  const double _t206 = _hc3[1]*_t205;
  const double _t208 = _hc2[5]*_t147;
  const double _t209 = _t185*_t208;
  const double _t210 = _t190*_t209;
  const double _t212 = _hc3[0]*_t211;
  const double _t213 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t214 = ((_hc2[5]) * (_hc2[5]));
  const double _t215 = _t213*_t214;
  const double _t216 = _t137*_t215;
  const double _t217 = _t185*_t216;
  const double _t218 = _hc3[0]*_t217;
  const double _t219 = _hc4[2]*_t168 + _t157*_t43 + _t164 + 0.20e2*_t167 + _t170*_t88 + _t173*nb + _t177*nb + _t183*nb + (0.1e1 / 0.9e1)*_t188*_t54 + _t194*na + _t197*_t63 + _t201*_t54 - 0.8e1 / 0.3e1*_t203*_t54 - _t206*_t207 + _t207*_t218 - _t210*_t212;
  const double _t220 = _t155 + _t219;
  const double _t221 = 0.8e1*_t9;
  const double _t222 = _t221*_t28;
  const double _t223 = _t71*_t82;
  const double _t224 = _t50*_t94;
  const double _t225 = _t15*_t92;
  const double _t226 = _t225*_t50;
  const double _t227 = _t104*_t226;
  const double _t228 = _t221*_t41;
  const double _t229 = (0.1e1 / 0.3e1)*_t44;
  const double _t230 = (0.1e1 / 0.3e1)*_t49;
  const double _t231 = _t120*na;
  const double _t232 = _t127*_t54;
  const double _t233 = _t132*_t63;
  const double _t234 = _t141*_t54 - _t228 - _t229 - _t230 - _t231 - _t232 - _t233;
  const double _t235 = -_t155;
  const double _t239 = _t106*_t238;
  const double _t241 = _t106*_t68;
  const double _t243 = _t32*_t86;
  const double _t244 = _t243*_t68;
  const double _t245 = _hc1[1]*_t68;
  const double _t246 = _t116*_t245;
  const double _t247 = _t121*_t22;
  const double _t248 = _t70*_t9;
  const double _t249 = _t248*nb;
  const double _t250 = _t22*_t249;
  const double _t251 = _t249*_t50;
  const double _t252 = _t93*nb;
  const double _t253 = _t252*_t51;
  const double _t255 = _t254*_t9;
  const double _t256 = _t255*nb;
  const double _t257 = _t101*_t105;
  const double _t258 = _t22*nb;
  const double _t259 = _t15*_t241;
  const double _t260 = _t51*nb;
  const double _t261 = _t260*_t50;
  const double _t262 = _t104*_t70;
  const double _t263 = _t101*nb;
  const double _t264 = _t113*_t241;
  const double _t265 = _t106*_t40;
  const double _t266 = _t265*_t62;
  const double _t267 = _t266*_t50;
  const double _t268 = _t61*na;
  const double _t269 = _t268*_t56;
  const double _t270 = _t110*_t32;
  const double _t271 = _t270*_t68;
  const double _t272 = _t249*na;
  const double _t273 = _t191*_t57;
  const double _t274 = (0.2e1 / 0.3e1)*_t273;
  const double _t277 = _t21*_t276;
  const double _t280 = _t273*_t278;
  const double _t281 = _t108*_t241;
  const double _t282 = (0.2e1 / 0.3e1)*_t146;
  const double _t283 = _t245*_t45;
  const double _t284 = (0.2e1 / 0.3e1)*_t149;
  const double _t285 = _t149*_t278;
  const double _t286 = 0.8e1*_t241;
  const double _t287 = _t28*_t286;
  const double _t289 = _t288*_t83;
  const double _t291 = _t290*_t86;
  const double _t292 = _t248*_t92;
  const double _t294 = _t293*_t9;
  const double _t295 = _t294*nb;
  const double _t296 = _t106*_t288;
  const double _t297 = _t110*_t290;
  const double _t298 = _t112*nb;
  const double _t299 = _t241*_t70;
  const double _t300 = _t101*_t295 + _t109*_t296 + _t109*_t297 + _t226*_t241 + _t289 + _t291 + _t292*_t50 + _t298*_t299 + _t77 + _t90;
  const double _t301 = _t122*_t249;
  const double _t302 = (0.4e1 / 0.3e1)*_t245;
  const double _t303 = _t302*_t45;
  const double _t304 = _t281*na;
  const double _t305 = -_t119*na - _t124*_t281 - _t127*na - _t131*_t272 - _t132*_t277 + _t141*na - _t143*_t281 - _t146*_t303 + _t150*_t272 + _t150*_t304 - 0.1e1 / 0.3e1*_t246 - _t269*_t88 - _t286*_t41 - _t301*na;
  const double d2F_dna2 = _t1*(_t115 + _t152 + _t220 + _t74) + _t16*_t91*_t92 + _t222 + 0.2e1*_t223 + _t224*nb + _t227*nb + _t234;
  const double d2F_dna_dnb = _t1*(_t101*_t256 + _t101*_t264 - _t104*_t240 - _t104*_t242 - _t105*_t261 + _t109*_t271 - 0.1e1 / 0.6e1*_t117 - _t128*_t64 - _t129*_t274 + _t129*_t284 - _t134*_t65 + _t140*_t278 + _t140*_t279 - _t142*_t280 + _t142*_t285 - _t144*_t282 + _t219 + _t23 + _t235 + _t237*_t239 - _t240*_t241 + _t241*_t242 + _t244 - 0.1e1 / 0.6e1*_t246 + _t247 + _t250 - _t251*_t51 - _t253*_t50 + _t257 + _t258*_t259 - _t259*_t261 + _t262*_t263 + _t267*_t7 - _t269*_t64 - _t272*_t274 + _t272*_t284 - _t277*_t65 - _t280*_t281 + _t281*_t285 - _t282*_t283 - _t52*_t91 - _t53 - _t60*na - _t60*nb) + _t109*_t241 + _t223 + _t23*na + _t234 + _t24 + _t247*nb + _t250*na + _t257*nb + _t68*_t83;
  const double d2F_dnb2 = (0.4e1 / 0.3e1)*_hc0[0]*_hc1[0]*_hc2[5]*_hc3[0]*_t15*_t19*_t2*_t3*_t56*_t66*na*nb + 0.8e1*_hc0[0]*_hc1[0]*_hc3[0]*_t13*_t15*_t18*_t19*na + 0.8e1*_hc0[0]*_hc1[0]*_hc3[0]*_t13*_t18*_t19*_t70*na*nb + 0.8e1*_hc0[0]*_hc1[1]*_hc3[0]*_t13*_t15*_t18*_t19*_t68*na*nb + 0.2e1*_hc0[0]*_hc1[1]*_t10*_t11*_t68 + _t1*(_t220 - _t287 + _t300 + _t305) - _t222 - _t228 - _t229 - _t230 - _t231 - _t232 - _t233;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
#endif
#if _KMAX >= 3
  const double _t309 = 0.240e3*_t165;
  const double _t311 = 0.12e2*_t41;
  const double _t312 = _t153*_t27;
  const double _t316 = _t48*_t5;
  const double _t330 = 0.24e2*na;
  const double _t333 = 0.4e1*nb;
  const double _t359 = _t37*na;
  const double _t366 = _t153*_t38;
  const double _t367 = 0.6e1*_t33;
  const double _t368 = _t7*_t96;
  const double _t369 = _t367 - _t368;
  const double _t371 = (_t32 * _t32 * _t32);
  const double _t374 = 0.96e2*_t27;
  const double _t377 = _t7*_t95;
  const double _t378 = -_t17 + _t377;
  const double _t387 = 0.12e2*_t33;
  const double _t388 = 0.24e2*_t40;
  const double _t389 = _t14*_t388;
  const double _t390 = _t387 + _t389;
  const double _t391 = 0.18e2*_t10*_t38 - _t390;
  const double _t413 = (0.1e1 / (M_PI));
  const double _t416 = (0.14e2 / 0.27e2)*_t56;
  const double _t417 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t418 = (0.2e1 / 0.27e2)*_t417;
  const double _t420 = (0.1e1 / 0.6e1)*_t42;
  const double _t426 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t441 = _t4*_t420;
  const double _t446 = _t165*_t413;
  const double _t459 = _t158/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t466 = _t446*_t54;
  const double _t468 = _t446*na;
  const double _t513 = 0.36e2*_t10;
  const double _t521 = 0.72e2*_t10;
  const double _t541 = (0.32e2 / 0.3e1)*_t198;
  const double _t571 = _t174*_t27;
  const double _t579 = (0.2e1 / 0.3e1)*_t156;
  const double _t584 = _t153*_t69;
  const double _t586 = pow(_t1, -0.8e1);
  const double _t594 = 0.2e1*_t33 - _t368;
  const double _t599 = 0.4e1*_t236;
  const double _t600 = _t238*_t599;
  const double _t606 = -_t13*_t7;
  const double _t607 = _t30 + _t606;
  const double _t612 = _t32*_t68;
  const double _t620 = 0.48e2*_t10;
  const double _t623 = -_t389 + _t95;
  const double _t624 = _t366 + _t623 + _t69*_t96;
  const double _t666 = _t607*_t85;
  const double _t670 = _t40*_t7;
  const double _t673 = (0.8e1 / 0.3e1)*na;
  const double _t674 = (0.4e1 / 0.9e1)*nb;
  const double _t677 = _t54*_t99;
  const double _t714 = (0.4e1 / 0.9e1)*na;
  const double _t718 = (0.16e2 / 0.3e1)*na;
  const double _t729 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t744 = _t169*_t7;
  const double _t760 = _t108*na;
  const double _t765 = 0.16e2*_t41;
  const double _t775 = (0.8e1 / 0.3e1)*nb;
  const double _t776 = (0.8e1 / 0.3e1)*_t56;
  const double _t783 = _t606 + _t8;
  const double _t791 = _t38*_t96 + _t584 + _t623;
  const double _t803 = _t276*_t7;
  const double _t808 = _t290*_t783;
  const double _t812 = _t293*_t54;
  const double _t814 = (0.2e1 / 0.9e1)*nb;
  const double _t821 = _t108*_t278;
  const double _t836 = 0.4e1*na;
  const double _t854 = -_t367 - _t368;
  const double _t856 = (_t68 * _t68 * _t68);
  const double _t860 = _t17 + _t377;
  const double _t866 = 0.18e2*_t10*_t69 - _t390;
  const double _t306 = _t171*_t27;
  const double _t307 = _t153*_t306;
  const double _t308 = _t27*_t9;
  const double _t310 = _t308*_t309;
  const double _t313 = _t169*_t46;
  const double _t314 = _t27*_t313;
  const double _t315 = 0.16e2*_t314;
  const double _t317 = _hc0[5]*_hc1[1];
  const double _t318 = _t317*_t81;
  const double _t319 = _hc1[2]*_t85;
  const double _t320 = _hc0[5]*_t316;
  const double _t321 = 0.48e2*_t51;
  const double _t322 = _t321*_t93;
  const double _t323 = _t322*nb;
  const double _t324 = _t321*nb;
  const double _t325 = _t105*_t324;
  const double _t326 = 0.24e2*_t100;
  const double _t327 = _t260*_t326;
  const double _t328 = _t104*_t39;
  const double _t329 = _t324*_t328;
  const double _t331 = _t260*_t330;
  const double _t332 = _t15*_t331;
  const double _t334 = _t273*_t333;
  const double _t335 = _t21*_t39;
  const double _t336 = _t335*_t56;
  const double _t337 = _t333*_t46;
  const double _t338 = _t336*_t337;
  const double _t339 = _t56*_t61;
  const double _t340 = _t144*_t333;
  const double _t341 = _t100*_t273;
  const double _t342 = _t341*_t37;
  const double _t343 = _t46*_t56;
  const double _t344 = _t21*_t99;
  const double _t345 = _t343*_t344;
  const double _t346 = _t345*_t37;
  const double _t347 = _t149*_t333;
  const double _t348 = _t328*_t334;
  const double _t349 = _t336*_t340;
  const double _t350 = _t273*_t37;
  const double _t351 = _t350*na;
  const double _t352 = _t107*_t15;
  const double _t353 = _t111*_t15;
  const double _t354 = _hc1[1]*_t45;
  const double _t355 = _t269*_t354;
  const double _t356 = _t355*_t37;
  const double _t357 = _t269*_t45;
  const double _t358 = _t357*_t37;
  const double _t360 = _t100*_t149;
  const double _t361 = _t148*_t15;
  const double _t362 = _t136*_t361;
  const double _t363 = _t107*_t362;
  const double _t364 = _t111*_t362;
  const double _t365 = _t328*_t347;
  const double _t370 = _t369*_t83;
  const double _t372 = _hc1[3]*_t82;
  const double _t373 = _t371*_t372;
  const double _t375 = _t104*_t40;
  const double _t376 = _t374*_t375;
  const double _t379 = _t243*_t378;
  const double _t380 = _t243*_t81;
  const double _t381 = _t45*_t89;
  const double _t382 = 0.4e1*_t71;
  const double _t383 = _t381*_t382;
  const double _t384 = 0.12e2*_t92;
  const double _t385 = _t100*_t384;
  const double _t386 = _t385*nb;
  const double _t392 = _t391*_t9;
  const double _t393 = _t101*_t392;
  const double _t394 = _t384*nb;
  const double _t395 = _t15*_t394;
  const double _t396 = _t107*_t395;
  const double _t397 = _t111*_t395;
  const double _t398 = _t92*nb;
  const double _t399 = 0.24e2*_t104;
  const double _t400 = _t39*_t399;
  const double _t401 = _t398*_t400;
  const double _t402 = _t106*_t369;
  const double _t403 = _hc0[0]*_hc1[3];
  const double _t404 = _t371*_t403;
  const double _t405 = _t104*_t99;
  const double _t406 = _t394*na;
  const double _t407 = _t39*_t406;
  const double _t408 = _t109*_t270;
  const double _t409 = _t107*_t407 + _t109*_t402 + _t109*_t404 + _t111*_t407 + _t366*_t9 + _t370 + _t373 - _t376 + _t378*_t408 + _t379 + _t380 - _t383 + _t386 + _t393*nb + _t396 + _t397 + _t401 + _t405*_t406 + _t408*_t81;
  const double _t410 = _t14*_t75;
  const double _t411 = _t46*_t47;
  const double _t412 = _t14*_t411;
  const double _t414 = _hc4[3]*_t413;
  const double _t415 = _t10*_t414;
  const double _t419 = _t4*(_hc0[12]*_t168 + _hc0[9]*_t178);
  const double _t421 = -_t159*_t418 - _t416*_t45 - _t419*_t420;
  const double _t422 = _t163*_t421;
  const double _t423 = _t166*_t238;
  const double _t424 = _hc4[2]*_t158;
  const double _t425 = _t417*_t424;
  const double _t427 = _t426*_t46;
  const double _t428 = _t11*_t427;
  const double _t429 = _t61*_t75;
  const double _t430 = _t429*nb;
  const double _t431 = 0.96e2*_t430;
  const double _t432 = 0.24e2*_t172;
  const double _t433 = _t260*_t432;
  const double _t434 = _hc1[0]*_t421;
  const double _t435 = _t15*_t434;
  const double _t436 = _t101*_t435;
  const double _t437 = _t181*nb;
  const double _t438 = _t33*_t437;
  const double _t439 = _hc2[9]*_t158;
  const double _t440 = _hc2[12]*_t168 + _hc2[9]*_t178;
  const double _t442 = _t135*_t416 + _t418*_t439 + _t440*_t441;
  const double _t443 = _hc3[0]*_t442;
  const double _t444 = _t138*_t443;
  const double _t445 = _t182*_t444;
  const double _t447 = _t186*_t446;
  const double _t448 = _t190*_t447;
  const double _t449 = (0.1e1 / 0.3e1)*_t448;
  const double _t450 = _hc3[3]*_t55;
  const double _t451 = _t450*_t54;
  const double _t452 = _t446*_t451;
  const double _t453 = _t411*_t63;
  const double _t454 = _t172*_t273;
  const double _t455 = _t37*_t454;
  const double _t456 = _t199*_t4;
  const double _t457 = _t456*_t47;
  const double _t458 = _t457*_t54;
  const double _t460 = _t190*_t459;
  const double _t461 = _t191*_t460;
  const double _t462 = (0.16e2 / 0.9e1)*_t461;
  const double _t463 = _t187*_t459;
  const double _t464 = _t463*_t54;
  const double _t465 = (0.2e1 / 0.3e1)*_hc3[1];
  const double _t467 = _t216*_t466;
  const double _t469 = _t19*_t215;
  const double _t470 = _t468*_t469;
  const double _t471 = (0.2e1 / 0.3e1)*_hc3[0];
  const double _t472 = _t190*_t471;
  const double _t473 = _hc3[2]*_t204;
  const double _t474 = _t466*_t473;
  const double _t475 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t476 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t475;
  const double _t477 = _t137*_t476;
  const double _t478 = _t466*_t477;
  const double _t479 = _t208*_t468;
  const double _t480 = _t190*_t479;
  const double _t481 = _t138*_t57;
  const double _t482 = _hc3[1]*_t179;
  const double _t483 = _t481*_t482;
  const double _t484 = _t147*_t180;
  const double _t485 = _t484*na;
  const double _t486 = _t343*_t485;
  const double _t487 = _t37*_t486;
  const double _t488 = _t149*_t172;
  const double _t489 = 0.12e2*_t138;
  const double _t490 = _t135*_t47;
  const double _t491 = _t489*_t490;
  const double _t492 = (0.4e1 / 0.3e1)*_hc3[0];
  const double _t493 = _t216*_t459;
  const double _t494 = _t493*_t54;
  const double _t495 = _t208*na;
  const double _t496 = _t492*_t495;
  const double _t497 = _hc3[1]*_t204;
  const double _t498 = _t459*_t497;
  const double _t499 = _t137*_t54;
  const double _t500 = _t135*_t156;
  const double _t501 = _t160*_t439;
  const double _t502 = -0.4e1 / 0.9e1*_t500 - 0.1e1 / 0.18e2*_t501;
  const double _t503 = _t213*_t502;
  const double _t504 = _t499*_t503;
  const double _t505 = _t136*_t471;
  const double _t506 = _t180*_t213;
  const double _t507 = _t499*_t506;
  const double _t508 = _t136*_t507;
  const double _t509 = _hc3[0]*_t491*_t54 - _t15*_t487 - _t171*_t311 - _t330*_t438 - _t359*_t483 + _t359*_t488 - 0.1e1 / 0.36e2*_t415 - _t416*_t43 + _t422 - 0.120e3*_t423 - 0.1e1 / 0.9e1*_t425 - 0.10e2*_t428 - _t431*na - _t433*na + _t436*nb + _t445*nb - _t449*na - 0.1e1 / 0.9e1*_t452 - 0.12e2*_t453 - _t455*na - 0.524e3 / 0.27e2*_t458 + _t460*_t496 - _t462*na - 0.10e2 / 0.9e1*_t464 - _t465*_t467 + _t465*_t480 - _t470*_t472 + _t471*_t478 + (0.1e1 / 0.3e1)*_t474 - _t492*_t494 + (0.16e2 / 0.9e1)*_t498*_t54 + _t504*_t505 + (0.8e1 / 0.3e1)*_t508;
  const double _t510 = -0.144e3*_t410 - 0.6e1*_t412 + _t509;
  const double _t511 = _t12*_t162;
  const double _t512 = _t511*_t71;
  const double _t514 = _t104*_t14;
  const double _t515 = _t513*_t514;
  const double _t516 = _t104*_t11;
  const double _t517 = _t165*_t516;
  const double _t518 = _t170*_t45;
  const double _t519 = _t172*_t384;
  const double _t520 = _t519*nb;
  const double _t522 = _t16*_t21;
  const double _t523 = _t521*_t522;
  const double _t524 = _t523*nb;
  const double _t525 = _t13*_t180;
  const double _t526 = _t489*_t525;
  const double _t527 = _t526*nb;
  const double _t528 = _t171*_t39;
  const double _t529 = _t528*na;
  const double _t530 = _t21*_t521;
  const double _t531 = _t121*_t530;
  const double _t532 = _t196*_t61;
  const double _t533 = _t147*_t525;
  const double _t534 = 0.12e2*_t533;
  const double _t535 = _t162*_t71;
  const double _t536 = _t535*na;
  const double _t537 = _t104*_t62;
  const double _t538 = _t537*na;
  const double _t539 = (0.1e1 / 0.3e1)*_t188;
  const double _t540 = (0.2e1 / 0.3e1)*_t193;
  const double _t542 = _t199*_t541;
  const double _t543 = _t113*_t21;
  const double _t544 = _t196*_t543;
  const double _t545 = _t205*_t465;
  const double _t546 = _t209*_t472;
  const double _t547 = _t185*_t186;
  const double _t548 = (0.1e1 / 0.3e1)*_t547;
  const double _t549 = _t217*_t471;
  const double _t550 = _t189*_t192;
  const double _t551 = _t133*_t550;
  const double _t552 = _t191*_t541;
  const double _t553 = _t148*_t202;
  const double _t554 = _t252*_t553;
  const double _t555 = _t144*_t195;
  const double _t556 = _t50*_t555;
  const double _t557 = _t209*_t465;
  const double _t558 = _t133*_t189;
  const double _t559 = _t209*_t471;
  const double _t560 = _t469*_t471;
  const double _t561 = _t129*_t185;
  const double _t562 = _hc0[5]*_t71;
  const double _t563 = _t192*_t562;
  const double _t564 = _t108*_t563;
  const double _t565 = _t50*_t553;
  const double _t566 = _t108*_t562;
  const double _t567 = _t566*na;
  const double _t568 = _t185*_t560;
  const double _t569 = _t129*_t534 + _t129*_t548 + _t129*_t552 - _t129*_t557 - _t142*_t565 + _t151*_t534 + _t151*_t548 + _t151*_t552 - _t151*_t557 + _t151*_t568 - _t203*_t91 + _t278*_t564 + _t382*_t518 + _t394*_t529 + _t395*_t536 + _t50*_t544 - _t50*_t554 + 0.3e1*_t512 + _t515 + 0.60e2*_t517 + _t520 + _t521*_t538 + _t524 + _t527 + _t531*nb + _t532*_t91 + _t539*nb + _t540 + _t542*nb - _t545*nb - _t546 + _t549*nb + (0.2e1 / 0.3e1)*_t551 + _t556*_t62 - _t558*_t559 - _t559*_t567 + _t560*_t561;
  const double _t570 = _t374*_t75;
  const double _t572 = 0.4e1*_t46;
  const double _t573 = _t572*_t89;
  const double _t574 = _t16*_t321;
  const double _t575 = 0.24e2*_t94;
  const double _t576 = _t225*_t399;
  const double _t577 = _t339*_t46;
  const double _t578 = _t105*na;
  const double _t580 = _t196*_t50;
  const double _t581 = _t203*nb;
  const double _t582 = (0.1e1 / 0.12e2)*_t160*_t424 + 0.3e1*_t164 + 0.60e2*_t167 + _t170*_t572 + _t43*_t579 - _t50*_t581 + _t520*na + _t524*na + _t527*na + _t539*_t54 + _t54*_t542 - _t54*_t545 + _t54*_t549 + _t540*na - _t546*na + _t580*_t62;
  const double _t583 = _t154*_t513 + _t582;
  const double _t585 = _t584*_t9;
  const double _t587 = _t106*_t586;
  const double _t588 = _t236*_t587;
  const double _t589 = _t171*_t28;
  const double _t590 = 0.4e1*_t589;
  const double _t591 = _t11*_t239;
  const double _t592 = _t165*_t308;
  const double _t593 = 0.80e2*_t592;
  const double _t595 = _t594*_t83;
  const double _t596 = _t245*_t511;
  const double _t597 = _t241*_t40;
  const double _t598 = -_t174*_t514;
  const double _t601 = _t14*_t241;
  const double _t602 = _t11*_t241;
  const double _t603 = _t165*_t602;
  const double _t604 = _t68*_t86;
  const double _t605 = _t604*_t81;
  const double _t608 = _t372*_t85;
  const double _t609 = _t607*_t608;
  const double _t610 = _hc1[2]*_t72;
  const double _t611 = _t28*_t610;
  const double _t613 = _t611*_t612;
  const double _t614 = (0.16e2 / 0.3e1)*_t314;
  const double _t615 = _t221*_t92;
  const double _t616 = _hc1[1]*_t116;
  const double _t617 = _t616*_t81;
  const double _t618 = _t116*_t319;
  const double _t619 = _t518*_t71;
  const double _t621 = _t620*_t9;
  const double _t622 = _t61*_t621;
  const double _t625 = _t624*_t9;
  const double _t626 = _t101*_t15;
  const double _t627 = _t171*_t70;
  const double _t628 = _t138*_t525;
  const double _t629 = _t241*_t39;
  const double _t630 = 0.16e2*_t265;
  const double _t631 = _t62*_t630;
  const double _t632 = _t631*_t7;
  const double _t633 = _t175*_t21;
  const double _t634 = _t21*_t621;
  const double _t635 = _t113*_t634;
  const double _t636 = _t106*_t165;
  const double _t637 = _t636*_t7;
  const double _t638 = _t62*_t637;
  const double _t639 = _t638*na;
  const double _t640 = _t15*_t261;
  const double _t641 = _t249*_t484;
  const double _t642 = _t106*_t594;
  const double _t643 = _t241*_t99;
  const double _t644 = _t263*_t70;
  const double _t645 = _t162*_t245;
  const double _t646 = _t252*_t533;
  const double _t647 = _t104*_t254;
  const double _t648 = _t15*_t271;
  const double _t649 = _t226*nb;
  const double _t650 = _t21*_t630;
  const double _t651 = _t133*_t650;
  const double _t652 = _t241*_t62;
  const double _t653 = _t652*na;
  const double _t654 = _t104*_t620;
  const double _t655 = _t62*_t654;
  const double _t656 = _t188*na;
  const double _t657 = _t188*nb;
  const double _t658 = _t15*_t189;
  const double _t659 = _t192*_t658;
  const double _t660 = _t659*na;
  const double _t661 = (0.16e2 / 0.3e1)*_t196;
  const double _t662 = (0.64e2 / 0.9e1)*_t200;
  const double _t663 = _t182*_t484;
  const double _t664 = _t110*_t68;
  const double _t665 = _t664*_t81;
  const double _t667 = _t403*_t666;
  const double _t668 = _t50*_t533;
  const double _t669 = _t112*_t113;
  const double _t671 = 0.16e2*_t63;
  const double _t672 = _t670*_t671;
  const double _t675 = (0.4e1 / 0.9e1)*_hc3[0];
  const double _t676 = _t100*_t54;
  const double _t678 = _t21*_t677;
  const double _t679 = _t208*_t658;
  const double _t680 = _t185*_t679;
  const double _t681 = _t272*_t547;
  const double _t682 = _t129*_t547;
  const double _t683 = _t189*_t276;
  const double _t684 = _t192*_t683;
  const double _t685 = (0.4e1 / 0.3e1)*_t252;
  const double _t686 = _t191*_t198;
  const double _t687 = (0.32e2 / 0.9e1)*_t686;
  const double _t688 = (0.64e2 / 0.9e1)*_t191;
  const double _t689 = _t198*_t688;
  const double _t690 = (0.16e2 / 0.3e1)*_t553;
  const double _t691 = (0.8e1 / 0.3e1)*_hc3[0];
  const double _t692 = _t147*_t691;
  const double _t693 = _t202*_t692;
  const double _t694 = _t104*_t133;
  const double _t695 = _t145*_t56;
  const double _t696 = _hc3[1]*_t209;
  const double _t697 = (0.4e1 / 0.9e1)*_t696;
  const double _t698 = _t209*_t675;
  const double _t699 = _t107*_t108;
  const double _t700 = _t108*_t111;
  const double _t701 = _t282*_t354;
  const double _t702 = _t282*_t45;
  const double _t703 = (0.2e1 / 0.9e1)*_t696;
  const double _t704 = (0.2e1 / 0.9e1)*_hc3[0];
  const double _t705 = _t209*_t704;
  const double _t706 = (0.1e1 / 0.9e1)*_t547;
  const double _t707 = _t469*_t704;
  const double _t708 = _t185*_t272;
  const double _t709 = _t151*_t547;
  const double _t710 = _hc0[5]*_t245;
  const double _t711 = _t192*_t710;
  const double _t712 = _t108*_t711;
  const double _t713 = _t469*_t675;
  const double _t715 = _t195*_t283;
  const double _t716 = (0.8e1 / 0.3e1)*_t63;
  const double _t717 = (0.16e2 / 0.3e1)*_t555;
  const double _t719 = _t553*_t718;
  const double _t720 = _t675*na;
  const double _t721 = _t209*_t720;
  const double _t722 = _t211*_t696;
  const double _t723 = _t108*_t710;
  const double _t724 = _t209*_t212;
  const double _t725 = _t185*_t469;
  const double _t726 = _t281*_t725;
  const double _t727 = _t185*_t713;
  const double _t728 = _t41*_t610;
  const double _t730 = _t354*_t729;
  const double _t731 = (0.2e1 / 0.3e1)*_t730;
  const double _t732 = _hc1[2]*_t612;
  const double _t733 = _t116*_t732;
  const double _t734 = _t108*_t122;
  const double _t735 = _t124*nb;
  const double _t736 = _t121*_t20;
  const double _t737 = _t88*na;
  const double _t738 = _t21*_t70;
  const double _t739 = _t738*nb;
  const double _t740 = _t108*_t124;
  const double _t741 = _t256*na;
  const double _t742 = _t21*_t254;
  const double _t743 = _t54*_t742;
  const double _t745 = _t191*_t4;
  const double _t746 = _t106*_t745;
  const double _t747 = _t744*_t746;
  const double _t748 = _t108*_t747;
  const double _t749 = _t63*_t7;
  const double _t750 = _t169*_t354;
  const double _t751 = _t749*_t750;
  const double _t752 = _t262*_t54;
  const double _t753 = _t133*_t241;
  const double _t754 = _t303*_t56;
  const double _t755 = _t108*_t271;
  const double _t756 = _t146*_t45;
  const double _t757 = (0.4e1 / 0.3e1)*_t756;
  const double _t758 = _t106*_t135;
  const double _t759 = _t744*_t758;
  const double _t761 = _t692*_t760;
  const double _t762 = _t271*na;
  const double _t763 = _t108*_t762;
  const double _t764 = -_t119 + _t121*_t150 - _t123 - _t124*_t256 - _t124*_t264 - _t125 - _t127 - _t128*_t303 - _t130*_t736 - _t131*_t249 - _t131*_t281 - _t131*_t578 - _t131*_t741 - _t131*_t752 - _t131*_t753 - _t132*_t739 - _t132*_t743 - _t134*_t754 + _t141 - _t143*_t755 - _t145*_t269 + _t150*_t249 + _t150*_t281 + _t150*_t578 + _t150*_t741 + _t150*_t752 + _t150*_t753 + _t150*_t763 - _t236*_t731 - _t241*_t734 - _t262*_t735 - _t271*_t740 - _t277*_t695 - _t301 - _t336*_t737 - _t339*_t88 + 0.48e2*_t410 + 0.2e1*_t412 + _t509 - _t612*_t728 - _t673*_t748 - _t732*_t757 - 0.1e1 / 0.3e1*_t733 - 0.8e1 / 0.3e1*_t751 + _t759*_t761;
  const double _t766 = 0.32e2*_t51;
  const double _t767 = _t16*_t766;
  const double _t768 = _t766*_t93;
  const double _t769 = _t768*nb;
  const double _t770 = _t105*_t766;
  const double _t771 = (0.8e1 / 0.3e1)*_t59;
  const double _t772 = (0.8e1 / 0.3e1)*_t46;
  const double _t773 = (0.8e1 / 0.3e1)*_t273;
  const double _t774 = _t56*_t772;
  const double _t777 = _t144*_t776;
  const double _t778 = _t136*_t692;
  const double _t779 = _t112*_t255;
  const double _t780 = _t103*_t259 + _t112*_t264 + _t15*_t615 + _t224 + _t227 + _t235 + _t239*_t599 + 0.2e1*_t244 + _t262*_t298 + _t271*_t649 + _t292*_t91 + _t582 + _t632*na + _t779*nb;
  const double _t781 = -_t174*_t601;
  const double _t782 = _t243*_t288;
  const double _t784 = _t290*_t372;
  const double _t785 = _t783*_t784;
  const double _t786 = _t288*_t616;
  const double _t787 = _hc1[2]*_t290;
  const double _t788 = _t116*_t787;
  const double _t789 = _t381*_t71;
  const double _t790 = _t245*_t518;
  const double _t792 = _t791*_t9;
  const double _t793 = _t15*_t258;
  const double _t794 = _t112*_t627;
  const double _t795 = _t61*_t7;
  const double _t796 = _t795*na;
  const double _t797 = _t275*_t634;
  const double _t798 = _t129*_t484;
  const double _t799 = _t104*_t293;
  const double _t800 = _t101*_t113;
  const double _t801 = _t241*_t254;
  const double _t802 = _t226*_t645;
  const double _t804 = _t241*_t620;
  const double _t805 = _t248*na;
  const double _t806 = _t21*_t275;
  const double _t807 = _t270*_t288;
  const double _t809 = _t403*_t808;
  const double _t810 = _t298*_t70;
  const double _t811 = _t295*na;
  const double _t813 = _t21*_t812;
  const double _t815 = _t241*_t276;
  const double _t816 = _t108*_t280;
  const double _t817 = _t281*_t547;
  const double _t818 = _t259*na;
  const double _t819 = (0.16e2 / 0.3e1)*_t715;
  const double _t820 = _t696*_t714;
  const double _t822 = _t149*_t821;
  const double _t823 = _t185*_t707;
  const double _t824 = _t248*_t766;
  const double _t825 = _t824*na;
  const double _t826 = _t766*na;
  const double _t827 = _t773*na;
  const double _t828 = _t283*_t776;
  const double _t829 = _t316*_t317;
  const double _t830 = _t248*_t321;
  const double _t831 = _t830*na;
  const double _t832 = _t321*na;
  const double _t833 = 0.24e2*_t294;
  const double _t834 = _t260*_t833;
  const double _t835 = _t241*_t275;
  const double _t837 = _t273*_t836;
  const double _t838 = _t56*_t738;
  const double _t839 = _t46*_t836;
  const double _t840 = _t339*_t836;
  const double _t841 = _t273*_t294;
  const double _t842 = _t37*_t841;
  const double _t843 = _t21*_t293;
  const double _t844 = _t343*_t843;
  const double _t845 = _t37*_t844;
  const double _t846 = _t149*_t836;
  const double _t847 = _t283*_t333;
  const double _t848 = _t56*_t806;
  const double _t849 = _t296*na;
  const double _t850 = _t15*_t350;
  const double _t851 = _t297*na;
  const double _t852 = _t149*_t294;
  const double _t853 = _t362*_t37;
  const double _t855 = _t83*_t854;
  const double _t857 = _t372*_t856;
  const double _t858 = _t374*_t597;
  const double _t859 = _t288*_t604;
  const double _t861 = _t604*_t860;
  const double _t862 = 0.4e1*_t245;
  const double _t863 = _t381*_t862;
  const double _t864 = _t294*_t384;
  const double _t865 = _t864*na;
  const double _t867 = _t866*_t9;
  const double _t868 = _t15*_t384;
  const double _t869 = _t296*_t868;
  const double _t870 = _t297*_t868;
  const double _t871 = 0.24e2*_t241;
  const double _t872 = _t871*_t92;
  const double _t873 = _t106*_t854;
  const double _t874 = _t403*_t856;
  const double _t875 = _t241*_t293;
  const double _t876 = _t275*_t394;
  const double _t877 = _t109*_t664;
  const double _t878 = _t109*_t873 + _t109*_t874 + _t263*_t867 + _t275*_t872 + _t288*_t877 + _t296*_t876 + _t297*_t876 + _t406*_t875 + _t855 + _t857 + _t858 + _t859 + _t860*_t877 + _t861 + _t863 + _t865 + _t869*na + _t870*na;
  const double _t879 = _t513*_t601;
  const double _t880 = _t394*_t627;
  const double _t881 = _t249*_t530;
  const double _t882 = _t249*_t534;
  const double _t883 = _t395*_t645;
  const double _t884 = _t521*_t652;
  const double _t885 = (0.2e1 / 0.3e1)*_t658;
  const double _t886 = _t192*_t885;
  const double _t887 = _t281*_t534;
  const double _t888 = _hc3[0]*_t885;
  const double _t889 = _t209*_t888;
  const double _t890 = _t62*_t715;
  const double _t891 = _t281*_t548;
  const double _t892 = _t281*_t552;
  const double _t893 = _t710*_t760;
  const double _t894 = -_t203*_t50 - _t251*_t553 + _t272*_t548 + _t272*_t552 - _t272*_t557 + _t278*_t712 - _t281*_t565 - _t304*_t557 + _t304*_t568 + _t50*_t532 + _t50*_t890 + _t519*na + _t523*na + _t526*na + _t539*na + _t542*na - _t545*na + _t549*na - _t559*_t683 - _t559*_t893 + _t560*_t708 + _t580*_t739 + 0.3e1*_t596 + 0.60e2*_t603 + (0.2e1 / 0.3e1)*_t684 + 0.4e1*_t790 + _t879 + _t880*na + _t881*na + _t882*na + _t883*na + _t884*na + _t886*na + _t887*na - _t889*na + _t891*na + _t892*na;
  const double _t895 = 0.24e2*_t292;
  const double _t896 = _t225*_t871;
  const double _t897 = _t324*na;
  const double _t898 = _t296*_t395;
  const double _t899 = _t297*_t395;
  const double _t900 = 0.24e2*_t398;
  const double _t901 = _t337*_t56;
  const double _t902 = _t259*_t334;
  const double d3F_dna3 = _t1*(-_t105*_t334 + _t105*_t347 - _t107*_t311 + _t107*_t312 - _t107*_t332 - _t111*_t311 + _t111*_t312 - _t111*_t332 + _t307 + _t310 + _t315 - _t316*_t318 - _t319*_t320 - _t319*_t358 - _t323 - _t325 - _t327*na - _t329*na - _t334*_t93 - _t338 - _t339*_t340 - _t342*na - _t346*na + _t347*_t93 - _t348*na - _t349*na - _t351*_t352 - _t351*_t353 - _t356*_t81 + _t359*_t360 + _t359*_t363 + _t359*_t364 + _t365*na + _t409 + _t510 + _t569) + _t104*_t571 - _t117 - _t121*_t334 + _t121*_t347 + _t140*_t333 - _t269*_t340 - _t323*na - _t325*na - _t333*_t577 - _t333*_t59 - _t334*_t578 - _t338*na + _t347*_t578 + _t386*na - _t388*_t516 + _t396*na + _t397*na + _t401*na - _t570 - _t573 - _t574*nb + _t575*nb + _t576*nb + _t583 + 0.3e1*_t84 + 0.3e1*_t87;
  const double d3F_dna2_dnb = _t1*(-_t100*_t261 + _t102 + _t103*_t172 + _t103*_t255 + _t103*_t262 + _t103*_t629 + _t103*_t648 - _t107*_t240 - _t107*_t242 + _t107*_t626 - _t107*_t640 + _t107*_t644 + _t109*_t642 + _t109*_t645 + _t109*_t665 + _t109*_t667 - _t111*_t240 - _t111*_t242 + _t111*_t626 - _t111*_t640 + _t111*_t644 + _t112*_t328 - _t114*_t124 - _t122*_t142 - _t122*_t252 - _t128*_t145 + _t129*_t689 - _t129*_t690 - _t129*_t697 - _t131*_t142 - _t131*_t252 - _t131*_t694 - _t132*_t543 + _t134*_t661 - _t134*_t695 + _t142*_t150 + _t142*_t668 - _t142*_t719 + _t149*_t685 + _t150*_t694 + _t151*_t689 - _t151*_t697 + _t151*_t727 + _t153*_t601 + _t173 + _t174*_t653 + _t177 + _t182*_t641 + _t183 + (0.4e1 / 0.9e1)*_t193 + _t197*_t268 + _t197*_t277 + _t201*na - _t203*_t673 - _t206*_t211 - _t206*_t674 - _t210*_t675 + _t211*_t712 + _t212*_t217 - _t212*_t680 + _t212*_t726 + _t218*_t674 + _t225*_t73 + _t263*_t625 + _t263*_t627 + _t263*_t643 + _t270*_t600 + _t270*_t672 + _t271*_t669 + _t272*_t687 - _t272*_t693 - _t272*_t703 - _t274*_t676 + _t276*_t633 - _t280*_t699 - _t280*_t700 + _t281*_t663 - _t281*_t722 + _t284*_t676 + _t285*_t699 + _t285*_t700 + _t298*_t528 + _t298*_t647 - _t302*_t381 + _t302*_t518 + _t304*_t687 - _t304*_t693 + _t304*_t706 - _t319*_t702 + _t39*_t615 + _t50*_t646 + 0.2e1*_t512 + 0.40e2*_t517 + _t535*_t649 + (0.4e1 / 0.9e1)*_t551 - _t558*_t698 + _t561*_t713 + _t564*_t714 - _t566*_t721 - 0.16e2 / 0.3e1*_t581 + _t585 - 0.16e2*_t588 + _t590 + 0.16e2*_t591 + _t593 + _t595 + _t596 - _t597*_t76 + _t598 + 0.20e2*_t603 + _t605 + _t609 + _t613 + _t614 - 0.1e1 / 0.6e1*_t617 - 0.1e1 / 0.6e1*_t618 + (0.8e1 / 0.3e1)*_t619 + _t62*_t661 + _t622*nb + _t628*_t91 + _t63*_t717 + _t632 + _t635*na - 0.32e2*_t639 - _t65*_t678 + _t651*_t7 + _t655*na + (0.1e1 / 0.9e1)*_t656 + (0.2e1 / 0.9e1)*_t657 + (0.2e1 / 0.9e1)*_t660 + _t662*nb + (0.1e1 / 0.9e1)*_t681 + (0.2e1 / 0.9e1)*_t682 - _t683*_t705 + (0.2e1 / 0.9e1)*_t684 - _t701*_t81 + _t707*_t708 + (0.2e1 / 0.9e1)*_t709 + _t715*_t716 - _t723*_t724 + _t764) - _t104*_t765 + _t115 - 0.2e1 / 0.3e1*_t117 - _t128*_t772 - _t129*_t773 + _t129*_t778 - _t134*_t774 + _t140*_t775 - _t151*_t773 + _t151*_t778 + _t287 + _t305 - _t54*_t770 - _t63*_t777 - _t767*nb - _t769*na - _t771*nb + _t780;
  const double d3F_dna_dnb2 = _t1*(_t103*_t299 + _t109*_t535 + _t109*_t807 + _t109*_t809 + _t112*_t172 + _t112*_t262 + _t112*_t629 - _t124*_t248 - _t124*_t259 + _t129*_t687 - _t129*_t693 - _t129*_t703 - _t131*_t805 - _t131*_t815 - _t132*_t806 + _t133*_t633 + _t134*_t197 + _t142*_t663 - _t143*_t259 + _t150*_t805 + _t150*_t815 + _t150*_t818 + _t151*_t687 - _t151*_t693 - _t151*_t703 + _t151*_t823 + _t153*_t514 + _t17*_t437 + _t17*_t798 + _t172*_t258 + _t174*_t538 + _t176*nb + _t194 + _t197*_t62 + _t201*nb - _t203*_t718 - _t206*_t714 - _t206*_t814 - _t210*_t704 + _t211*_t564 + _t211*_t817 + _t217*_t720 + _t218*_t814 + _t225*_t286 + _t226*_t271 - _t240*_t296 - _t240*_t297 + _t242*_t296 + _t242*_t297 + _t251*_t533 + _t258*_t294 - _t261*_t294 + _t263*_t528 + _t263*_t792 + _t263*_t799 - _t267 + _t268*_t661 - _t269*_t303 + _t271*_t810 + _t272*_t689 - _t272*_t690 - _t272*_t697 - _t274*_t811 + _t277*_t661 - _t277*_t754 + _t281*_t668 - _t281*_t719 - _t281*_t820 + _t284*_t811 - _t288*_t701 - _t296*_t640 + _t296*_t793 + _t296*_t800 - _t296*_t816 + _t296*_t822 - _t297*_t640 + _t297*_t793 + _t297*_t800 - _t297*_t816 + _t297*_t822 + _t298*_t801 - _t299*_t735 + _t304*_t689 + _t375*_t76 + _t50*_t628 + _t512 + 0.20e2*_t517 + (0.2e1 / 0.9e1)*_t551 + _t555*_t716 - _t558*_t705 + _t561*_t707 - _t566*_t724 - 0.8e1 / 0.3e1*_t581 - _t585 - 0.22e2*_t588 - _t590 - 0.18e2*_t591 - _t593 + 0.2e1*_t596 + _t600*_t664 + 0.40e2*_t603 - _t613 - _t614 + _t615*_t70 + (0.4e1 / 0.3e1)*_t619 + _t622*na + _t63*_t804 + _t63*_t819 + _t630*_t796 - 0.56e2*_t639 - _t65*_t813 + _t650*_t803 + (0.2e1 / 0.9e1)*_t656 + (0.1e1 / 0.9e1)*_t657 + (0.4e1 / 0.9e1)*_t660 + _t662*na + _t664*_t672 - _t680*_t720 + (0.2e1 / 0.9e1)*_t681 + (0.1e1 / 0.9e1)*_t682 - _t683*_t698 + (0.4e1 / 0.9e1)*_t684 - _t702*_t787 + _t708*_t713 + (0.1e1 / 0.9e1)*_t709 + _t712*_t714 + _t720*_t726 - _t721*_t723 + _t764 + _t779 + _t781 + _t782 + _t785 - 0.1e1 / 0.6e1*_t786 - 0.1e1 / 0.6e1*_t788 + (0.4e1 / 0.3e1)*_t789 + (0.8e1 / 0.3e1)*_t790 + _t794*nb + _t797*nb + _t802*nb) + _t140*_t673 + _t152 - _t241*_t765 - 0.2e1 / 0.3e1*_t246 - _t269*_t772 - _t272*_t773 + _t272*_t778 - _t277*_t774 - _t281*_t826 - _t281*_t827 + _t300 + _t304*_t778 - _t63*_t828 - _t74 - _t767*na - _t771*na + _t780 - _t825*nb;
  const double d3F_dnb3 = _t1*(-_t248*_t837 + _t248*_t846 - _t259*_t832 - _t259*_t837 + _t259*_t846 - _t283*_t840 - _t288*_t356 - _t288*_t829 - _t296*_t311 - _t296*_t312 - _t296*_t332 - _t297*_t311 - _t297*_t312 - _t297*_t332 - _t307 - _t310 - _t315 - _t320*_t787 - _t324*_t835 - _t334*_t835 + _t347*_t835 - _t358*_t787 + _t359*_t852 + _t510 + _t585 - _t831 - _t834*na - _t838*_t839 - _t842*na - _t845*na - _t847*_t848 - _t849*_t850 + _t849*_t853 - _t850*_t851 + _t851*_t853 + _t878 + _t894) + _t140*_t836 - _t241*_t571 - _t246 - _t259*_t897 - _t269*_t847 + 0.3e1*_t289 + 0.3e1*_t291 - _t334*_t805 + _t347*_t805 + _t347*_t818 - _t388*_t602 + _t570 + _t573 - _t574*na - _t577*_t836 + _t583 - _t59*_t836 - _t806*_t901 - _t831*nb + _t835*_t900 + _t865*nb + _t895*na + _t896*na + _t898*na + _t899*na - _t902*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
#endif
#if _KMAX >= 4
  const double _t905 = _t38*_t40;
  const double _t911 = _t388*_t7;
  const double _t912 = -_t174 + _t911;
  const double _t913 = (_t81 * _t81);
  const double _t914 = (_t32 * _t32 * _t32 * _t32);
  const double _t919 = 0.192e3*_t27;
  const double _t921 = 0.48e2*_t41;
  const double _t924 = _t11*_t96;
  const double _t928 = 0.16e2*_t28;
  const double _t929 = 0.48e2*_t28;
  const double _t930 = _t14*_t521;
  const double _t931 = 0.120e3*_t165;
  const double _t932 = _t11*_t931;
  const double _t935 = _t153*_t7;
  const double _t936 = _t387 - _t935;
  const double _t938 = 0.6e1*_t13;
  const double _t939 = 0.6e1*na;
  const double _t940 = 0.6e1*nb;
  const double _t941 = _t939 - _t940;
  const double _t942 = _t33*_t941 - _t938;
  const double _t943 = -_t333 + _t836;
  const double _t944 = -_t17 + _t33*_t943;
  const double _t945 = _t33*_t38 - _t78;
  const double _t951 = _t11*_t426;
  const double _t953 = _t14*_t47;
  const double _t958 = _t169*_t27;
  const double _t977 = (0.2e1 / 0.3e1)*_t378;
  const double _t988 = _t14*_t931 + _t521;
  const double _t1004 = 0.48e2*nb;
  const double _t1008 = 0.288e3*_t10;
  const double _t1011 = _t446*nb;
  const double _t1034 = _t50 - 0.8e1*nb;
  const double _t1035 = -_t1034*_t33 + _t98;
  const double _t1036 = 0.24e2*_t54;
  const double _t1040 = 0.144e3*_t10;
  const double _t1042 = _t47*nb;
  const double _t1096 = _t459*nb;
  const double _t1135 = _t50*nb;
  const double _t1151 = (0.40e2 / 0.9e1)*na;
  const double _t1192 = _t108*_t50;
  const double _t1197 = 0.48e2*na;
  const double _t1231 = (0.140e3 / 0.81e2)*_t195;
  const double _t1232 = (0.7e1 / 0.27e2)*_t184;
  const double _t1233 = _t4*_t416;
  const double _t1234 = _t158*_t418;
  const double _t1236 = _t2/(M_PI * M_CBRTPI);
  const double _t1237 = 0.80e2*_t11;
  const double _t1241 = _t182*nb;
  const double _t1244 = _t238*_t413;
  const double _t1247 = _t1244*_t54;
  const double _t1248 = _t1236*_t426;
  const double _t1249 = _t1248*_t54;
  const double _t1253 = _t158/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1254 = _t1253*_t54;
  const double _t1255 = _t169*_t54;
  const double _t1260 = (0.2e1 / 0.3e1)*_t54;
  const double _t1262 = _t333*na;
  const double _t1301 = _t40*_t69;
  const double _t1303 = 0.48e2*_t905;
  const double _t1307 = -_t153 + _t911;
  const double _t1313 = _t236*_t586;
  const double _t1314 = _t14*_t513;
  const double _t1315 = 0.36e2*_t41;
  const double _t1316 = _t237*_t238;
  const double _t1322 = _t236*_t238;
  const double _t1323 = 0.6e1*_t1322;
  const double _t1327 = _t513*_t69;
  const double _t1328 = _t11*_t238;
  const double _t1330 = 0.60e2*_t165;
  const double _t1336 = 0.4e1*_t33 - _t935;
  const double _t1337 = _t371*_t607;
  const double _t1345 = _t236/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1349 = 0.6e1*_t953;
  const double _t1372 = _t68*_t81;
  const double _t1382 = 0.24e2*_t15;
  const double _t1386 = -0.120e3*_t14*_t165;
  const double _t1396 = 0.24e2*nb;
  const double _t1397 = 0.48e2*_t7;
  const double _t1408 = _t33*_t330;
  const double _t1417 = _t37*_t446;
  const double _t1425 = _t33*_t943;
  const double _t1500 = (0.16e2 / 0.9e1)*na;
  const double _t1503 = _t113*_t50;
  const double _t1537 = 0.16e2*_t426;
  const double _t1562 = _t7*_t760;
  const double _t1563 = _t1562*_t426;
  const double _t1606 = _t11*_t1330;
  const double _t1614 = _t70*nb;
  const double _t1617 = _t254*_t54;
  const double _t1619 = _t15*na;
  const double _t1621 = _t158*_t7/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1636 = 0.12e2*_t1322;
  const double _t1649 = 0.216e3*_t10;
  const double _t1655 = 0.36e2*na;
  const double _t1664 = _t11*_t388;
  const double _t1674 = _t40*_t76;
  const double _t1676 = _t174*_t69;
  const double _t1678 = 0.8e1*_t28;
  const double _t1679 = _t14*_t153;
  const double _t1680 = 0.20e2*_t165;
  const double _t1681 = _t11*_t1680;
  const double _t1683 = _t33*_t38 + _t78;
  const double _t1684 = _t290*_t85;
  const double _t1685 = _t288*_t32;
  const double _t1693 = (0.4e1 / 0.3e1)*_t288;
  const double _t1695 = (0.4e1 / 0.3e1)*_t236;
  const double _t1699 = (0.4e1 / 0.3e1)*_t81;
  const double _t1740 = _t1034*_t33 + _t98;
  const double _t1797 = (0.8e1 / 0.9e1)*na;
  const double _t1800 = (0.32e2 / 0.9e1)*na;
  const double _t1804 = (0.16e2 / 0.3e1)*_t803;
  const double _t1805 = (0.16e2 / 0.3e1)*_t133;
  const double _t1823 = _t108*_t211;
  const double _t1829 = (0.4e1 / 0.3e1)*na;
  const double _t1840 = _t108*_t1797;
  const double _t1850 = _t108*_t718;
  const double _t1877 = 0.8e1*_t41;
  const double _t1893 = (0.32e2 / 0.3e1)*na;
  const double _t1897 = 0.96e2*_t1301;
  const double _t1899 = _t783*_t856;
  const double _t1917 = _t36*_t446;
  const double _t1943 = _t1135*_t70;
  const double _t1975 = _t174 + _t911;
  const double _t1976 = (_t288 * _t288);
  const double _t1977 = (_t68 * _t68 * _t68 * _t68);
  const double _t1978 = _t40*_t919;
  const double _t1979 = -_t387 - _t935;
  const double _t1980 = _t1425 + _t17;
  const double _t1981 = _t33*_t941 + _t938;
  const double _t903 = _t238*_t308;
  const double _t904 = 0.1920e4*_t903;
  const double _t906 = 0.192e3*_t9;
  const double _t907 = _t306*_t40;
  const double _t908 = 0.192e3*_t907;
  const double _t909 = _t28*_t434;
  const double _t910 = 0.16e2*_t909;
  const double _t915 = _hc1[4]*_t82;
  const double _t916 = _t14*_t375;
  const double _t917 = _t238*_t516;
  const double _t918 = _t107*_t40;
  const double _t920 = _t111*_t40;
  const double _t922 = _t12*_t421;
  const double _t923 = _t71*_t922;
  const double _t925 = _hc1[1]*_t162;
  const double _t926 = _t81*_t925;
  const double _t927 = _t162*_t924;
  const double _t933 = _t104*_t27;
  const double _t934 = _t165*_t933;
  const double _t937 = _t81*_t86;
  const double _t946 = _t27*_t427;
  const double _t947 = 0.160e3*_t946;
  const double _t948 = _t270*_t765;
  const double _t949 = _t38*_t411;
  const double _t950 = _t270*_t928;
  const double _t952 = _t144*_t951;
  const double _t954 = 0.24e2*_t144;
  const double _t955 = 0.8e1*_t354;
  const double _t956 = _t81*_t955;
  const double _t957 = 0.8e1*_t319;
  const double _t959 = _t144*_t958;
  const double _t960 = _t369*_t616;
  const double _t961 = _hc1[3]*_t116;
  const double _t962 = _t371*_t961;
  const double _t963 = 0.384e3*_t430;
  const double _t964 = 0.96e2*_t260;
  const double _t965 = _t100*_t964;
  const double _t966 = _t172*_t964;
  const double _t967 = 0.16e2*_t92;
  const double _t968 = _t967*nb;
  const double _t969 = _t392*_t968;
  const double _t970 = _t435*_t968;
  const double _t971 = 0.48e2*_t398;
  const double _t972 = _t528*_t971;
  const double _t973 = _t10*_t21;
  const double _t974 = 0.288e3*_t973;
  const double _t975 = _hc1[2]*_t32;
  const double _t976 = _t116*_t975;
  const double _t978 = _t81*_t976;
  const double _t979 = _t21*_t75;
  const double _t980 = _t133*_t979;
  const double _t981 = _t260*_t39;
  const double _t982 = 0.192e3*_t104*_t981;
  const double _t983 = 0.96e2*_t438;
  const double _t984 = _t15*_t964;
  const double _t985 = _t107*_t984;
  const double _t986 = _t111*_t984;
  const double _t987 = _t54*_t766;
  const double _t989 = _t263*_t9;
  const double _t990 = _t13*_t443;
  const double _t991 = _t118*_t147;
  const double _t992 = _t991*nb;
  const double _t993 = _t15*_t968;
  const double _t994 = _t402*_t993;
  const double _t995 = _t404*_t993;
  const double _t996 = _t968*na;
  const double _t997 = _t39*_t434;
  const double _t998 = _t171*na;
  const double _t999 = _t99*_t998;
  const double _t1000 = _t405*_t971;
  const double _t1001 = _t39*_t971;
  const double _t1002 = _t1001*_t107;
  const double _t1003 = _t1001*_t111;
  const double _t1005 = _t225*_t535;
  const double _t1006 = 0.144e3*_t9;
  const double _t1007 = _t1006*_t973;
  const double _t1009 = _t1008*_t537;
  const double _t1010 = (0.4e1 / 0.3e1)*_t448;
  const double _t1012 = _t1011*_t450;
  const double _t1013 = _t375*_t63;
  const double _t1014 = _t33*_t798;
  const double _t1015 = _t964*na;
  const double _t1016 = _t1015*_t39;
  const double _t1017 = _t411*_t62;
  const double _t1018 = _t108*_t826;
  const double _t1019 = _t273*_t91;
  const double _t1020 = _t343*_t91;
  const double _t1021 = _t106*_t109;
  const double _t1022 = _t109*_t110;
  const double _t1023 = _hc0[0]*_hc1[4]*_t109;
  const double _t1024 = _t147*_t990;
  const double _t1025 = _t1024*_t129;
  const double _t1026 = _t39*_t996;
  const double _t1027 = _t270*_t993;
  const double _t1028 = _t1027*_t378;
  const double _t1029 = _t1027*_t81;
  const double _t1030 = _t421*_t71;
  const double _t1031 = _t993*na;
  const double _t1032 = _t533*_t54;
  const double _t1033 = _t900*na;
  const double _t1037 = _t1036*_t225;
  const double _t1038 = _t162*_t319;
  const double _t1039 = _t142*_t533;
  const double _t1041 = _t1040*_t63;
  const double _t1043 = _t1042*_t456;
  const double _t1044 = _t460*_t688;
  const double _t1045 = _t463*nb;
  const double _t1046 = (0.8e1 / 0.3e1)*_hc3[1];
  const double _t1047 = _t1011*_t137;
  const double _t1048 = _t1047*_t215;
  const double _t1049 = _t190*_t446;
  const double _t1050 = _t469*_t691;
  const double _t1051 = _t447*na;
  const double _t1052 = _t113*_t189;
  const double _t1053 = _t1051*_t1052;
  const double _t1054 = (0.4e1 / 0.9e1)*_hc3[3];
  const double _t1055 = _t1011*_t736;
  const double _t1056 = _t1011*_t473;
  const double _t1057 = _t1047*_t476;
  const double _t1058 = _t1049*_t208;
  const double _t1059 = _t1052*_t192;
  const double _t1060 = _t198*_t252;
  const double _t1061 = _t1060*_t191;
  const double _t1062 = _t33*_t485;
  const double _t1063 = _t1062*_t142;
  const double _t1064 = _t134*_t411;
  const double _t1065 = _t1018*_t270;
  const double _t1066 = 0.16e2*_t273;
  const double _t1067 = 0.16e2*_t144;
  const double _t1068 = _t543*_t56;
  const double _t1069 = _t1019*_t15;
  const double _t1070 = _t15*_t484;
  const double _t1071 = _t354*_t91;
  const double _t1072 = _t339*_t81;
  const double _t1073 = _t339*_t45;
  const double _t1074 = _t1073*_t319;
  const double _t1075 = _t273*_t50;
  const double _t1076 = _t1075*nb;
  const double _t1077 = _t110*_t378;
  const double _t1078 = _t109*_t81;
  const double _t1079 = _t403*_t85;
  const double _t1080 = _t1079*_t109;
  const double _t1081 = _t149*_t91;
  const double _t1082 = _t1024*_t151;
  const double _t1083 = _t1026*_t270;
  const double _t1084 = 0.16e2*_t196;
  const double _t1085 = _t330*_t533;
  const double _t1086 = _t108*_t1085;
  const double _t1087 = 0.32e2*_t62;
  const double _t1088 = _t139*_t490;
  const double _t1089 = 0.48e2*_t533;
  const double _t1090 = _t47*_t745;
  const double _t1091 = _t1090*_t129;
  const double _t1092 = _t459*_t688;
  const double _t1093 = _t186*_t459;
  const double _t1094 = _t1093*_t129;
  const double _t1095 = (0.16e2 / 0.3e1)*_hc3[0];
  const double _t1097 = _t1096*_t216;
  const double _t1098 = _t209*_t252;
  const double _t1099 = _t54*_t773;
  const double _t1100 = _t1011*_t121;
  const double _t1101 = _t1100*_t469;
  const double _t1102 = _t1052*_t209;
  const double _t1103 = _t21*_t54;
  const double _t1104 = _t1103*_t391;
  const double _t1105 = _t446*_t558;
  const double _t1106 = _t1051*_t108;
  const double _t1107 = _t1106*_t562;
  const double _t1108 = _t1054*_t20;
  const double _t1109 = _t142*_t468;
  const double _t1110 = (0.2e1 / 0.3e1)*_t547;
  const double _t1111 = _hc3[2]*_t208;
  const double _t1112 = _t1100*_t1111;
  const double _t1113 = _t142*_t547;
  const double _t1114 = _t126*_t185;
  const double _t1115 = _t1114*_t20;
  const double _t1116 = _t1115*_t189;
  const double _t1117 = _t19*_t476;
  const double _t1118 = _t1100*_t1117;
  const double _t1119 = _t185*_t252;
  const double _t1120 = _t1105*_t208;
  const double _t1121 = _t208*_t460;
  const double _t1122 = (0.64e2 / 0.3e1)*_t686;
  const double _t1123 = (0.64e2 / 0.9e1)*_hc3[1];
  const double _t1124 = _t1096*_t204;
  const double _t1125 = (0.128e3 / 0.3e1)*_t686;
  const double _t1126 = _t47*_t63;
  const double _t1127 = _t1126*_t144;
  const double _t1128 = 0.32e2*_t553;
  const double _t1129 = 0.16e2*_t553;
  const double _t1130 = _t252*_t50;
  const double _t1131 = _t147*_t482*_t57;
  const double _t1132 = _t1075*_t113;
  const double _t1133 = _t343*_t50;
  const double _t1134 = _t1133*_t484;
  const double _t1136 = _t344*_t56;
  const double _t1137 = _t1136*_t144;
  const double _t1138 = _t354*_t50;
  const double _t1139 = _t1138*_t81;
  const double _t1140 = _t319*_t45;
  const double _t1141 = _t1068*_t50;
  const double _t1142 = _t1075*_t108;
  const double _t1143 = _t362*_t91;
  const double _t1144 = _t1135*_t149;
  const double _t1145 = 0.16e2*_t149;
  const double _t1146 = _t195*_t671;
  const double _t1147 = _t354*_t81;
  const double _t1148 = _t1004*_t121;
  const double _t1149 = _t148*_t490;
  const double _t1150 = _t1090*_t151;
  const double _t1152 = _t1151*_t186;
  const double _t1153 = _t1152*_t459;
  const double _t1154 = _t1095*_t459;
  const double _t1155 = _t1154*_t469;
  const double _t1156 = _t1046*_t142;
  const double _t1157 = _t108*_t827;
  const double _t1158 = _t209*_t691;
  const double _t1159 = _t63*_t776;
  const double _t1160 = _t1159*_t354;
  const double _t1161 = _t1050*_t468;
  const double _t1162 = _hc1[3]*_t371;
  const double _t1163 = _t1159*_t45;
  const double _t1164 = _t126*_t209;
  const double _t1165 = _t209*_t492;
  const double _t1166 = _t189*_t677;
  const double _t1167 = _t278*_t547;
  const double _t1168 = _t469*_t492;
  const double _t1169 = _t1168*_t185;
  const double _t1170 = _hc3[2]*_t479;
  const double _t1171 = _t1170*_t142;
  const double _t1172 = _t547*_t694;
  const double _t1173 = _t318*_t760;
  const double _t1174 = (0.4e1 / 0.3e1)*_t319;
  const double _t1175 = _hc0[5]*_t192;
  const double _t1176 = _t1175*_t760;
  const double _t1177 = _t54*_t778;
  const double _t1178 = _t136*_t137;
  const double _t1179 = _t1178*nb;
  const double _t1180 = _t503*_t691;
  const double _t1181 = _t1109*_t1117;
  const double _t1182 = _t142*_t185;
  const double _t1183 = _t479*_t566;
  const double _t1184 = _t133*_t563;
  const double _t1185 = _t208*_t558;
  const double _t1186 = _t1179*_t506;
  const double _t1187 = _t1122*na;
  const double _t1188 = _t1123*_t459;
  const double _t1189 = _t129*_t208;
  const double _t1190 = _t1129*na;
  const double _t1191 = _t1131*_t50;
  const double _t1193 = _t144*_t56;
  const double _t1194 = _t149*_t50;
  const double _t1195 = _t113*_t1194;
  const double _t1196 = _t108*_t1194;
  const double _t1198 = _t1149*_t142;
  const double _t1199 = _hc3[0]*_t469;
  const double _t1200 = _t1199*_t718;
  const double _t1201 = _t142*_t459;
  const double _t1202 = _t1046*_t209;
  const double _t1203 = _t1157*_t270;
  const double _t1204 = _t133*_t562;
  const double _t1205 = _t1163*_t975;
  const double _t1206 = _t1164*na;
  const double _t1207 = _t492*na;
  const double _t1208 = _t108*_t1207;
  const double _t1209 = _hc3[0]*na;
  const double _t1210 = _t1209*_t209;
  const double _t1211 = _hc0[5]*_t108;
  const double _t1212 = _t1210*_t1211;
  const double _t1213 = _t1207*_t725;
  const double _t1214 = _t129*_t136;
  const double _t1215 = _t1180*_t19;
  const double _t1216 = _t760*_t778;
  const double _t1217 = _t1050*_t185;
  const double _t1218 = _hc3[0]*_t718;
  const double _t1219 = _t208*_t459;
  const double _t1220 = _t1218*_t1219;
  const double _t1221 = _t19*_t506;
  const double _t1222 = _t1214*_t1221;
  const double _t1223 = _t1188*_t208;
  const double _t1224 = _t1215*_t136;
  const double _t1225 = _t270*_t81;
  const double _t1226 = _t1221*_t136;
  const double _t1227 = _t1226*_t151;
  const double _t1228 = _t14*_t171;
  const double _t1229 = _t154*_t165;
  const double _t1230 = _t14*_t313;
  const double _t1235 = _t1231*_t45 + _t1232*_t159 + _t419*_t579 - _t441*(-_hc0[12]*_t1234 - _hc0[9]*_t1233 - _t441*(_hc0[12]*_t178 + _hc0[14]*_t168));
  const double _t1238 = _t1040*_t21;
  const double _t1239 = _t172*_t54;
  const double _t1240 = _t4*_t440;
  const double _t1242 = _t10*_t1006;
  const double _t1243 = _t108*_t485;
  const double _t1245 = _t1244*_t190;
  const double _t1246 = _t1123*_t495;
  const double _t1250 = _hc3[3]*_t20;
  const double _t1251 = _t190*na;
  const double _t1252 = _hc3[1]*_t216;
  const double _t1256 = _hc3[0]*_t1253;
  const double _t1257 = _t147*_t443;
  const double _t1258 = (0.4e1 / 0.9e1)*_hc3[1];
  const double _t1259 = _t1248*_t190;
  const double _t1261 = _t185*_t214*_t475;
  const double _t1263 = _t213*_t499;
  const double _t1264 = _hc2[5]*_t185;
  const double _t1265 = (0.16e2 / 0.9e1)*_t1264;
  const double _t1266 = _t19*_t503;
  const double _t1267 = _t1261*_t499;
  const double _t1268 = _hc1[0]*_t109*_t1235 + _hc3[1]*_t1259*_t469*_t714 + (0.2e1 / 0.9e1)*_hc3[2]*_t1249*_t216 + _hc3[2]*_t1260*_t138*_t179*_t185 - 0.2e1 / 0.27e2*_hc3[3]*_t1249*_t204 + (0.1e1 / 0.54e2)*_hc3[4]*_t1249*_t55 + (0.1e1 / 0.216e3)*_hc4[4]*_t1236*_t47 + _t1032*_t432 - _t1046*_t442*_t481*_t54 + _t1084*_t1243 - _t1095*_t1247*_t477 - _t1095*_t202*_t504 - _t1099*_t435 + _t1110*_t1239 - _t1111*_t1259*_t211 + _t1114*_t1251*_t147*_t179 - _t1117*_t1259*_t720 + _t1122*_t1239 - _t1129*_t1239 + _t1135*_t1256*_t216 + _t1152*_t1245 - _t1164*_t1239 + _t1169*_t1239 + _t1177*_t435 + _t1178*_t1262*_t213*_t443 + _t1200*_t1245 - _t1221*_t1251*_t1265 + _t1231*_t43 + _t1235*_t163 + _t1237*_t46*_t729 + _t1238*_t1239 + _t1241*_t139*(-_t1231*_t135 - _t1232*_t439 - _t1240*_t579 + (0.1e1 / 0.6e1)*_t2*_t3*_t42*(-_hc2[12]*_t1234 - _hc2[9]*_t1233 - _t441*(_hc2[12]*_t178 + _hc2[14]*_t168))) + _t1242*_t1243 + (0.16e2 / 0.9e1)*_t1244*_t451 - _t1245*_t1246 + (0.64e2 / 0.9e1)*_t1247*_t1252 - 0.40e2 / 0.9e1*_t1247*_t473 + (0.2e1 / 0.27e2)*_t1248*_t1250*_t1251 - _t1249*_t1258*_t477 + (0.1048e4 / 0.81e2)*_t1251*_t1253*_t191 + (0.772e3 / 0.81e2)*_t1254*_t187 - 0.1048e4 / 0.81e2*_t1254*_t497 - 0.64e2*_t1255*_t135*_t139 + (0.9680e4 / 0.81e2)*_t1255*_t456 - _t1256*_t190*_t208*_t50 - _t1257*_t760*_t774 - _t1258*_t1264*_t504 + _t1261*_t137*_t180*_t359 - _t1263*_t1265*_t482 + _t1263*_t505*((0.1e1 / 0.3e1)*_t1240*_t42 + (0.28e2 / 0.27e2)*_t136 + (0.4e1 / 0.27e2)*_t417*_t439) - _t1264*_t1266*_t190*_t720 + _t1267*_t471*_t502 + _t1267*_t704*(-0.2e1 / 0.3e1*_t500 - 0.1e1 / 0.12e2*_t501) + (0.64e2 / 0.3e1)*_t138*_t198*_t482*_t54 + 0.480e3*_t165*_t522*_t54 + 0.840e3*_t166*_t586 + _t171*_t932 + (0.40e2 / 0.81e2)*_t184*_t424 - 0.64e2 / 0.3e1*_t202*_t507 + 0.64e2*_t313*_t63 - 0.32e2*_t33*_t444*_t54 + (0.2e1 / 0.9e1)*_t40*_t414 - _t434*_t765 - _t435*_t987 + 0.12e2*_t504*_t525 + ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t1248*_t499*_t675/pow(_hc2[0], 0.5e1);
  const double _t1269 = _t1268 + _t175;
  const double _t1270 = _t1228*_t521 + 0.1440e4*_t1229 + 0.96e2*_t1230 + _t1269;
  const double _t1271 = 0.48e2*_t589;
  const double _t1272 = 0.960e3*_t592;
  const double _t1273 = _t27*_t375;
  const double _t1274 = _t11*_t535;
  const double _t1275 = 0.64e2*_t314;
  const double _t1276 = _t10*_t522;
  const double _t1277 = _t1276*nb;
  const double _t1278 = 0.192e3*_t260;
  const double _t1279 = _t1004*_t225;
  const double _t1280 = 0.16e2*_t343;
  const double _t1281 = _t1005*_t54;
  const double _t1282 = _t200*nb;
  const double _t1283 = 0.32e2*_t196;
  const double _t1284 = _t205*nb;
  const double _t1285 = _t217*nb;
  const double _t1286 = _t1067*_t134;
  const double _t1287 = _t128*_t354;
  const double _t1288 = _t1287*_t50;
  const double _t1289 = _t128*_t45;
  const double _t1290 = _t1289*_t50;
  const double _t1291 = _t1087*na;
  const double _t1292 = _t691*na;
  const double _t1293 = _t1292*_t209;
  const double _t1294 = _t990*_t991;
  const double _t1295 = _t454*_t50;
  const double _t1296 = _t1188*_t204;
  const double _t1297 = -_t1010*na - _t1044*na - _t1046*_t467 + _t1046*_t480 - _t108*_t1134 + 0.48e2*_t1088*_t54 - _t1095*_t494 + _t1121*_t1218 - _t1135*_t483 + _t1135*_t488 - _t1161*_t190 + _t1294*_t54 - _t1295*nb + _t1296*_t54 + _t136*_t504*_t691 - _t171*_t921 - 0.1e1 / 0.9e1*_t415 + 0.4e1*_t422 - 0.480e3*_t423 - 0.4e1 / 0.9e1*_t425 - 0.40e2*_t428 - 0.56e2 / 0.27e2*_t43*_t56 - 0.4e1 / 0.9e1*_t452 - 0.48e2*_t453 - 0.2096e4 / 0.27e2*_t458 - 0.40e2 / 0.9e1*_t464 + (0.4e1 / 0.3e1)*_t474 + _t478*_t691 + (0.32e2 / 0.3e1)*_t508 - _t963*na - _t966*na + _t970*na - _t983*na;
  const double _t1298 = _t1297 - 0.576e3*_t410 - 0.24e2*_t412;
  const double _t1299 = 0.960e3*_t903;
  const double _t1300 = _t11*_t587;
  const double _t1302 = 0.96e2*_t907;
  const double _t1304 = 0.8e1*_t909;
  const double _t1305 = _t239*_t27;
  const double _t1306 = _t106*_t236/pow(_t1, 0.9e1);
  const double _t1308 = _t245*_t922;
  const double _t1309 = _t14*_t597;
  const double _t1310 = 0.144e3*_t1309;
  const double _t1311 = _t591*_t68;
  const double _t1312 = 0.48e2*_t270;
  const double _t1317 = _t110*_t81;
  const double _t1318 = _hc1[1]*_t511;
  const double _t1319 = _t1318*_t81;
  const double _t1320 = _hc1[2]*_t511;
  const double _t1321 = _t1320*_t85;
  const double _t1324 = _t1323*_t403;
  const double _t1325 = _t312*_t535;
  const double _t1326 = _t312*_t645;
  const double _t1329 = _t107*_t11;
  const double _t1331 = _t11*_t111;
  const double _t1332 = 0.144e3*_t916;
  const double _t1333 = _t309*_t933;
  const double _t1334 = _t241*_t27;
  const double _t1335 = _t1334*_t309;
  const double _t1338 = _t271*_t374*_t40;
  const double _t1339 = 0.80e2*_t946;
  const double _t1340 = _t311*_t403;
  const double _t1341 = _t11*_t730;
  const double _t1342 = _t411*_t69;
  const double _t1343 = _t240*_t270;
  const double _t1344 = _t242*_t270;
  const double _t1346 = _t312*_t403;
  const double _t1347 = _t372*_t612;
  const double _t1348 = _t283*_t951;
  const double _t1350 = _t1349*_t283;
  const double _t1351 = _t45*_t729;
  const double _t1352 = _t1351*_t975;
  const double _t1353 = _t170*_t354;
  const double _t1354 = _t1353*_t81;
  const double _t1355 = _t319*_t518;
  const double _t1356 = _t1349*_t144;
  const double _t1357 = 0.16e2*_t959;
  const double _t1358 = _t283*_t958;
  const double _t1359 = 0.16e2*_t1358;
  const double _t1360 = _t429*na;
  const double _t1361 = 0.72e2*_t172;
  const double _t1362 = _t255*_t324;
  const double _t1363 = _t105*_t321;
  const double _t1364 = _t51*na;
  const double _t1365 = 0.4e1*_t732;
  const double _t1366 = _t1365*_t381;
  const double _t1367 = _t394*_t625;
  const double _t1368 = _t107*_t868;
  const double _t1369 = _t111*_t868;
  const double _t1370 = _t400*_t92;
  const double _t1371 = _t1007*_t113;
  const double _t1373 = _hc1[2]*_t1372;
  const double _t1374 = _hc1[3]*_t320;
  const double _t1375 = _t276*_t979;
  const double _t1376 = 0.96e2*_t62;
  const double _t1377 = _t1376*_t637;
  const double _t1378 = 0.72e2*_t260;
  const double _t1379 = _t262*_t324;
  const double _t1380 = _t324*_t629;
  const double _t1381 = _t181*_t33;
  const double _t1383 = _t107*_t1382;
  const double _t1384 = _t111*_t1382;
  const double _t1385 = _t26*_t39;
  const double _t1387 = _t434*_t70;
  const double _t1388 = _t489*_t990;
  const double _t1389 = _t384*na;
  const double _t1390 = _t1389*_t39;
  const double _t1391 = _t395*_t642;
  const double _t1392 = _t394*_t643;
  const double _t1393 = _t394*_t70;
  const double _t1394 = _t398*_t399;
  const double _t1395 = _t1394*_t254;
  const double _t1398 = _t1397*_t265;
  const double _t1399 = _t1040*_t537;
  const double _t1400 = _t1051*_t658;
  const double _t1401 = _t450*_t468;
  const double _t1402 = _t134*_t637;
  const double _t1403 = _t1376*na;
  const double _t1404 = _t15*_t536;
  const double _t1405 = _t15*_t260;
  const double _t1406 = _t1312*_t68;
  const double _t1407 = _t1405*_t1406;
  const double _t1409 = _t260*na;
  const double _t1410 = _t1409*_t99;
  const double _t1411 = 0.24e2*_t260;
  const double _t1412 = _t1411*_t275;
  const double _t1413 = _t330*_t981;
  const double _t1414 = _t268*_t411;
  const double _t1415 = 0.4e1*_t273;
  const double _t1416 = _t742*_t901;
  const double _t1418 = _hc3[1]*_t1417;
  const double _t1419 = _hc3[0]*_t1417;
  const double _t1420 = _t469*_t658;
  const double _t1421 = _t1257*_t182;
  const double _t1422 = _t270*_t626;
  const double _t1423 = _t245*_t421;
  const double _t1424 = _t254*_t406;
  const double _t1426 = _t406*(_t1425 - _t33*_t943 + _t79 + _t97);
  const double _t1427 = _t395*_t665;
  const double _t1428 = _t395*_t667;
  const double _t1429 = _t395*na;
  const double _t1430 = _t106*_t911;
  const double _t1431 = _t39*_t900;
  const double _t1432 = _t62*_t670;
  const double _t1433 = _t521*_t63;
  const double _t1434 = _t239*_t749;
  const double _t1435 = _t457*na;
  const double _t1436 = _t658*na;
  const double _t1437 = _t191*_t459;
  const double _t1438 = (0.16e2 / 0.9e1)*_t1437;
  const double _t1439 = _t463*na;
  const double _t1440 = _t216*_t468;
  const double _t1441 = _hc3[3]*_t1055;
  const double _t1442 = _t447*_t683;
  const double _t1443 = _t249*_t468;
  const double _t1444 = _t1250*_t1443;
  const double _t1445 = _t468*_t473;
  const double _t1446 = _t468*_t477;
  const double _t1447 = _t252*_t547;
  const double _t1448 = _hc3[1]*_t479;
  const double _t1449 = _t165*_t270;
  const double _t1450 = _t981*na;
  const double _t1451 = _t1243*_t33;
  const double _t1452 = _t277*_t411;
  const double _t1453 = _t15*_t747;
  const double _t1454 = _t270*_t640;
  const double _t1455 = _t169*_t795;
  const double _t1456 = _t1070*_t343;
  const double _t1457 = _t273*_t940;
  const double _t1458 = _hc3[0]*_t333;
  const double _t1459 = _t334*_t629;
  const double _t1460 = _t144*_t336;
  const double _t1461 = _t336*_t847;
  const double _t1462 = _t121*_t469;
  const double _t1463 = _t273*_t36;
  const double _t1464 = _t21*_t343*_t359;
  const double _t1465 = _t189*_t39;
  const double _t1466 = _hc3[0]*_t37;
  const double _t1467 = _t1466*_t470;
  const double _t1468 = _t1072*_t354;
  const double _t1469 = _t627*na;
  const double _t1470 = _t1117*_t1419;
  const double _t1471 = _t1448*_t37;
  const double _t1472 = 0.4e1*_t149;
  const double _t1473 = _t270*_t644;
  const double _t1474 = _t459*_t679;
  const double _t1475 = _t1432*_t50;
  const double _t1476 = _t580*nb;
  const double _t1477 = _t534*na;
  const double _t1478 = _t271*_t406;
  const double _t1479 = _t195*_t62;
  const double _t1480 = _t63*_t911;
  const double _t1481 = _t1042*_t135;
  const double _t1482 = _t1312*_t670;
  const double _t1483 = _t1090*_t272;
  const double _t1484 = _t1437*_t558;
  const double _t1485 = _t1093*_t272;
  const double _t1486 = _t274*_t54;
  const double _t1487 = _t249*_t470;
  const double _t1488 = _t446*_t683;
  const double _t1489 = _t1109*_t1250;
  const double _t1490 = _t1106*_t710;
  const double _t1491 = _t281*_t468;
  const double _t1492 = _t1250*_t1491;
  const double _t1493 = _t1111*_t1443;
  const double _t1494 = _t1117*_t1443;
  const double _t1495 = _t1488*_t208;
  const double _t1496 = (0.2e1 / 0.3e1)*_t550;
  const double _t1497 = _t1199*_t185;
  const double _t1498 = _t1115*_t566;
  const double _t1499 = _hc3[1]*_t1124;
  const double _t1501 = _t1126*_t283;
  const double _t1502 = _t1135*_t553;
  const double _t1504 = _t1138*_t744;
  const double _t1505 = _t1131*_t121;
  const double _t1506 = _t1199*_t333*_t459;
  const double _t1507 = _t334*na;
  const double _t1508 = _t340*_t56;
  const double _t1509 = _t742*na;
  const double _t1510 = _t1073*_t732;
  const double _t1511 = _t1131*_t805;
  const double _t1512 = _t15*_t351;
  const double _t1513 = _t275*_t350;
  const double _t1514 = _t351*_t39;
  const double _t1515 = _hc3[1]*_t37*_t470;
  const double _t1516 = _t275*_t484;
  const double _t1517 = _t1516*_t343;
  const double _t1518 = _t283*_t359;
  const double _t1519 = _t37*_t848;
  const double _t1520 = _t336*_t359;
  const double _t1521 = _t15*_t562;
  const double _t1522 = _t645*na;
  const double _t1523 = _t15*_t1522;
  const double _t1524 = _t149*_t359;
  const double _t1525 = _t1178*_t503;
  const double _t1526 = _t1117*_t1466*_t468;
  const double _t1527 = _t149*_t37;
  const double _t1528 = _t347*_t629;
  const double _t1529 = _t403*_t612;
  const double _t1530 = _t1458*_t459;
  const double _t1531 = _t1530*_t495;
  const double _t1532 = _t149*_t940;
  const double _t1533 = _t1178*_t506;
  const double _t1534 = _t361*_t759;
  const double _t1535 = _t1479*_t50;
  const double _t1536 = 0.12e2*_t1149;
  const double _t1538 = _t354*_t749;
  const double _t1539 = _t1149*_t129;
  const double _t1540 = _t1090*_t304;
  const double _t1541 = _t1437*_t566;
  const double _t1542 = _t1093*_t151;
  const double _t1543 = _t1093*_t304;
  const double _t1544 = _t272*_t459;
  const double _t1545 = _t281*_t470;
  const double _t1546 = _t189*_t559;
  const double _t1547 = _t470*_t471;
  const double _t1548 = _t1170*_t281;
  const double _t1549 = _t548*na;
  const double _t1550 = _t1260*_t149;
  const double _t1551 = _t1117*_t1491;
  const double _t1552 = _t479*_t723;
  const double _t1553 = _t192*_t318;
  const double _t1554 = _t1175*_t319;
  const double _t1555 = _t459*_t492;
  const double _t1556 = _t208*_t683;
  const double _t1557 = (0.16e2 / 0.3e1)*_hc3[1];
  const double _t1558 = _t1189*_t459;
  const double _t1559 = _t1544*_t208;
  const double _t1560 = (0.16e2 / 0.9e1)*_hc3[1];
  const double _t1561 = _t552*na;
  const double _t1564 = _t1563*_t746;
  const double _t1565 = _t148*_t758;
  const double _t1566 = _t744*_t745;
  const double _t1567 = _t1566*_t270;
  const double _t1568 = _t45*_t975;
  const double _t1569 = _t62*_t744;
  const double _t1570 = _t1569*_t50;
  const double _t1571 = _t1131*_t578;
  const double _t1572 = _t15*_t485;
  const double _t1573 = _t1572*_t940;
  const double _t1574 = _t271*_t39;
  const double _t1575 = _t45*_t732;
  const double _t1576 = _t259*_t359;
  const double _t1577 = _t283*_t56;
  const double _t1578 = _t1572*_t37;
  const double _t1579 = _hc1[3]*_t666;
  const double _t1580 = _t1266*_t136;
  const double _t1581 = _t1466*_t1580;
  const double _t1582 = _t359*_t362;
  const double _t1583 = _t1527*_t275;
  const double _t1584 = _t1524*_t39;
  const double _t1585 = _t347*na;
  const double _t1586 = _t148*_t759;
  const double _t1587 = 0.36e2*_t1149;
  const double _t1588 = _t281*_t459;
  const double _t1589 = _t557*na;
  const double _t1590 = _t270*_t760*_t977;
  const double _t1591 = _t559*_t760;
  const double _t1592 = _hc0[5]*_t1591;
  const double _t1593 = _t1266*_t505;
  const double _t1594 = _t568*na;
  const double _t1595 = _hc0[5]*_t302;
  const double _t1596 = _t108*_t1595;
  const double _t1597 = _hc3[0]*_t1596;
  const double _t1598 = _t1226*_t272;
  const double _t1599 = _hc3[1]*_t718;
  const double _t1600 = _t1588*_t495;
  const double _t1601 = _t1226*_t142;
  const double _t1602 = _t135*_t148*_t744;
  const double _t1603 = _t1602*_t270;
  const double _t1604 = _t1226*_t281;
  const double _t1605 = _t1320*_t612;
  const double _t1607 = _t394*_t998;
  const double _t1608 = _t104*_t268;
  const double _t1609 = _t39*_t550;
  const double _t1610 = _t550*_t70;
  const double _t1611 = _t553*_t91;
  const double _t1612 = _t162*_t732;
  const double _t1613 = _t1465*na;
  const double _t1615 = _t1462*_t185;
  const double _t1616 = _t185*_t249;
  const double _t1618 = _t15*_t563;
  const double _t1620 = _t1619*_t562;
  const double _t1622 = _t106*_t1621;
  const double _t1623 = _t1622*_t186;
  const double _t1624 = _t276*_t563;
  const double _t1625 = _t133*_t711;
  const double _t1626 = _t1621*_t317;
  const double _t1627 = _t108*_t1622;
  const double _t1628 = _t1627*_t495;
  const double _t1629 = _t108*_t1626;
  const double _t1630 = _t276*_t562;
  const double _t1631 = _t133*_t710;
  const double _t1632 = _t1175*_t732;
  const double _t1633 = -_t105*_t565 + _t1208*_t1622*_t469 + _t121*_t534 + _t121*_t548 + _t121*_t552 - _t121*_t557 + _t1243*_t1430 + _t126*_t1626*_t20*_t760 - _t126*_t1628 + _t1268 + _t1314*_t271 + _t1323*_t925 + _t1365*_t518 + _t1429*_t1612 + _t1433*_t271 + _t1476*_t742 + _t1477*_t755 + _t1480*_t925 + _t1496*_t1617 - _t1502*_t262 + _t1535*_t1575 - _t1546*_t1614 - _t1546*_t1617 - _t1592*_t732 + 0.3e1*_t1605 + _t1606*_t271 + _t1607*_t254 + _t1608*_t521 + _t1609*_t278 + _t1610*_t279 - _t1611*_t248 - _t1611*_t259 - _t1613*_t559 + _t1615*_t471 + _t1616*_t560 + _t1618*_t278 - _t1620*_t559 + _t1623*_t821 + (0.2e1 / 0.3e1)*_t1624 + (0.2e1 / 0.3e1)*_t1625 - _t1629*_t496 - _t1630*_t559 - _t1631*_t559 + _t1632*_t821 - _t175 + _t196*_t738*_t91 - _t202*_t221*_t361 + _t249*_t548 + _t249*_t552 - _t249*_t557 - _t256*_t565 - _t264*_t565 - _t281*_t557 + _t281*_t568 + _t335*_t580 + _t384*_t529 + _t407*_t645 + _t50*_t543*_t715 + _t519 + _t523 + _t526 + _t530*_t741 + _t530*_t752 + _t530*_t753 + _t531 + 0.8e1*_t532 + _t534*_t578 + _t534*_t741 + _t534*_t752 + _t534*_t753 + _t535*_t876 + _t536*_t868 + _t539 + _t542 - _t545 + _t548*_t578 + _t548*_t741 + _t548*_t752 + _t548*_t753 + _t548*_t763 + _t549 + _t552*_t578 + _t552*_t741 + _t552*_t752 + _t552*_t753 + _t552*_t763 + _t556*_t61 + _t556*_t739 - _t557*_t578 - _t557*_t741 - _t557*_t752 - _t557*_t753 - _t557*_t763 - _t559*_t723 - _t565*_t755 - _t565*_t93 + _t568*_t578 + _t568*_t741 + _t568*_t752 + _t568*_t753 + _t568*_t763 + _t61*_t715*_t91 + (0.2e1 / 0.3e1)*_t712 + _t880 + _t881 + _t882 + _t883 + _t884 + _t886 + _t887 - _t889 + _t891 + _t892;
  const double _t1634 = _t174*_t306;
  const double _t1635 = 0.480e3*_t592;
  const double _t1637 = _t271*_t571;
  const double _t1638 = _t313*_t76;
  const double _t1639 = 0.36e2*_t172;
  const double _t1640 = 0.36e2*_t628;
  const double _t1641 = 0.36e2*_t398;
  const double _t1642 = 0.216e3*_t973;
  const double _t1643 = _t15*_t897;
  const double _t1644 = _t91*_t93;
  const double _t1645 = _t336*_t46;
  const double _t1646 = _t225*_t271;
  const double _t1647 = _t196*_t62;
  const double _t1648 = _t129*_t533;
  const double _t1650 = _t100*na;
  const double _t1651 = _t901*na;
  const double _t1652 = _t1609*na;
  const double _t1653 = 0.24e2*_t196;
  const double _t1654 = 0.32e2*_t686;
  const double _t1656 = _t333*_t355;
  const double _t1657 = _t333*_t357;
  const double _t1658 = _t121*_t37;
  const double _t1659 = _hc3[0]*_t209;
  const double _t1660 = _t1659*_t359;
  const double _t1661 = _t105*_t91;
  const double _t1662 = _t195*_t63;
  const double _t1663 = _t37*_t578;
  const double _t1665 = _t26*_t273;
  const double _t1666 = _t255*na;
  const double _t1667 = _t262*na;
  const double _t1668 = _t648*na;
  const double _t1669 = _t108*_t1586;
  const double _t1670 = -_t105*_t837 + _t105*_t846 - _t1138*_t1569 + _t1297 - _t1362*na - _t1363*na - _t1379*na - _t1380*na - _t1407*na - _t1416*na - _t144*_t840 - _t1459*na - _t1461*na - _t15*_t1665 + _t1528*na - _t1657*_t732 - _t1664*_t271 - _t1666*_t334 + _t1666*_t347 - _t1667*_t334 + _t1667*_t347 - _t1668*_t334 + _t1668*_t347 + _t1669*_t50 - _t237*_t730 - _t248*_t334 + _t248*_t347 - _t259*_t324 + _t259*_t347 + _t26*_t362 - _t322*na - _t336*_t839 - _t337*_t838 - _t339*_t572 - _t339*_t847 - _t340*_t848 - _t50*_t748 - _t574 - _t733 - _t830*nb - _t837*_t93 + _t846*_t93 - _t902;
  const double _t1671 = 0.384e3*_t1434;
  const double _t1672 = _t1318*_t288;
  const double _t1673 = _t1320*_t290;
  const double _t1675 = 0.32e2*_t664;
  const double _t1677 = 0.8e1*_t642;
  const double _t1682 = _t1334*_t165;
  const double _t1686 = _hc1[3]*_t72;
  const double _t1687 = _t1686*_t41;
  const double _t1688 = _t1686*_t28;
  const double _t1689 = 0.2e1*_t604;
  const double _t1690 = _t1345*_t354;
  const double _t1691 = _t45*_t953;
  const double _t1692 = _t255*_t967;
  const double _t1694 = _t354*_t89;
  const double _t1696 = _hc1[2]*_t68;
  const double _t1697 = _t1351*_t1696;
  const double _t1698 = (0.4e1 / 0.3e1)*_t787;
  const double _t1700 = _t255*_t766;
  const double _t1701 = _t259*_t766;
  const double _t1702 = _t100*_t124;
  const double _t1703 = _t112*_t625;
  const double _t1704 = _t262*_t967;
  const double _t1705 = _t629*_t967;
  const double _t1706 = 0.32e2*_t265;
  const double _t1707 = _t1706*_t795;
  const double _t1708 = 0.96e2*_t973;
  const double _t1709 = (0.1e1 / 0.3e1)*_t116;
  const double _t1710 = _hc1[2]*_t1685;
  const double _t1711 = (0.1e1 / 0.3e1)*_t961;
  const double _t1712 = (0.16e2 / 0.3e1)*_t732;
  const double _t1713 = _t636*_t796;
  const double _t1714 = _t1381*na;
  const double _t1715 = _t766*nb;
  const double _t1716 = _t124*_t15;
  const double _t1717 = _t171*_t263;
  const double _t1718 = _t138*_t990;
  const double _t1719 = _t226*_t642;
  const double _t1720 = _t112*_t70;
  const double _t1721 = _t103*_t39;
  const double _t1722 = _t113*_t434;
  const double _t1723 = _t15*_t535;
  const double _t1724 = 0.16e2*_t533;
  const double _t1725 = _t967*na;
  const double _t1726 = _t254*_t996;
  const double _t1727 = _t636*na;
  const double _t1728 = _t1706*_t7;
  const double _t1729 = _t335*na;
  const double _t1730 = _t10*_t1376;
  const double _t1731 = _t597*_t63;
  const double _t1732 = _t277*_t637;
  const double _t1733 = _t33*_t484;
  const double _t1734 = 0.48e2*_t272;
  const double _t1735 = 0.32e2*_t271;
  const double _t1736 = _t1364*_t15;
  const double _t1737 = _t70*_t735;
  const double _t1738 = _t113*_t124;
  const double _t1739 = _t270*_t40;
  const double _t1741 = _t288*_t925;
  const double _t1742 = _t162*_t787;
  const double _t1743 = _t1024*_t50;
  const double _t1744 = _t103*_t15;
  const double _t1745 = _t271*_t968;
  const double _t1746 = _t275*_t968;
  const double _t1747 = _t174*_t63;
  const double _t1748 = _t1291*_t670;
  const double _t1749 = _t1436*_t1437;
  const double _t1750 = _t259*_t773;
  const double _t1751 = _t742*_t774;
  const double _t1752 = (0.8e1 / 0.3e1)*_t339;
  const double _t1753 = (0.8e1 / 0.9e1)*_hc3[0];
  const double _t1754 = _t468*_t492;
  const double _t1755 = _t843*nb;
  const double _t1756 = _t1049*_t469;
  const double _t1757 = _t547*_t805;
  const double _t1758 = _t468*_t679;
  const double _t1759 = (0.4e1 / 0.9e1)*_t547;
  const double _t1760 = _t275*_t550;
  const double _t1761 = (0.32e2 / 0.3e1)*_t196;
  const double _t1762 = _t198*_t805;
  const double _t1763 = (0.128e3 / 0.9e1)*_t686;
  const double _t1764 = _t165*_t664*_t749;
  const double _t1765 = _t1197*_t1733;
  const double _t1766 = _t260*_t275;
  const double _t1767 = _t56*_t839;
  const double _t1768 = _t108*_t663;
  const double _t1769 = _t109*_t288;
  const double _t1770 = _t290*_t403;
  const double _t1771 = _t109*_t1770;
  const double _t1772 = _t299*nb;
  const double _t1773 = _t649*_t664;
  const double _t1774 = 0.32e2*_t277;
  const double _t1775 = _t1675*_t670;
  const double _t1776 = (0.32e2 / 0.3e1)*_t553;
  const double _t1777 = _t1437*_t683;
  const double _t1778 = _t553*_t805;
  const double _t1779 = (0.16e2 / 0.3e1)*_t354;
  const double _t1780 = _t262*nb;
  const double _t1781 = _t283*_t336;
  const double _t1782 = (0.8e1 / 0.3e1)*_t283;
  const double _t1783 = (0.8e1 / 0.9e1)*_t696;
  const double _t1784 = _t1753*_t209;
  const double _t1785 = _t1784*_t189;
  const double _t1786 = _t131*_t54;
  const double _t1787 = _t108*_t131;
  const double _t1788 = _t1103*_t132;
  const double _t1789 = _t189*_t275;
  const double _t1790 = _t259*_t547;
  const double _t1791 = (0.2e1 / 0.9e1)*_t550;
  const double _t1792 = _t185*_t805;
  const double _t1793 = _t15*_t711;
  const double _t1794 = _t259*_t778;
  const double _t1795 = _t169*_t746;
  const double _t1796 = _t1753*_t469;
  const double _t1798 = _t268*_t715;
  const double _t1799 = (0.32e2 / 0.3e1)*_t555;
  const double _t1801 = 0.24e2*_t283;
  const double _t1802 = _t249*_t330;
  const double _t1803 = _t1437*_t723;
  const double _t1806 = _t1779*_t744;
  const double _t1807 = _t129*_t459;
  const double _t1808 = _t169*_t758;
  const double _t1809 = (0.8e1 / 0.3e1)*_t732;
  const double _t1810 = _t108*_t143;
  const double _t1811 = _t241*_t677;
  const double _t1812 = _t131*_t276;
  const double _t1813 = _t131*_t133;
  const double _t1814 = _t142*_t470;
  const double _t1815 = _t146*_t354;
  const double _t1816 = _t354*_t56;
  const double _t1817 = _t45*_t56;
  const double _t1818 = _t15*_t710;
  const double _t1819 = _t189*_t812;
  const double _t1820 = _t706*na;
  const double _t1821 = _t108*_t706;
  const double _t1822 = _t547*_t815;
  const double _t1824 = _t192*_t317;
  const double _t1825 = _t1824*_t288;
  const double _t1826 = _t1175*_t787;
  const double _t1827 = _t150*_t54;
  const double _t1828 = _t1179*_t503;
  const double _t1830 = _t108*_t150;
  const double _t1831 = _t1117*_t1754;
  const double _t1832 = _t259*_t725;
  const double _t1833 = _t276*_t711;
  const double _t1834 = _t778*na;
  const double _t1835 = _t459*_t691;
  const double _t1836 = _t195*_t716;
  const double _t1837 = _t288*_t354;
  const double _t1838 = _t45*_t787;
  const double _t1839 = _t1796*_t185;
  const double _t1841 = (0.32e2 / 0.9e1)*_hc3[1];
  const double _t1842 = _t687*na;
  const double _t1843 = _t108*_t687;
  const double _t1844 = _t1538*_t426;
  const double _t1845 = _t1131*_t818;
  const double _t1846 = _t56*_t847;
  const double _t1847 = _t1522*_t362;
  const double _t1848 = _t760*_t871;
  const double _t1849 = _t1563*_t1565;
  const double _t1851 = _t1566*_t664;
  const double _t1852 = (0.16e2 / 0.3e1)*_t169*_t749;
  const double _t1853 = _t1696*_t45;
  const double _t1854 = _t693*na;
  const double _t1855 = _t108*_t693;
  const double _t1856 = _t1050*_t459;
  const double _t1857 = _t271*_t773;
  const double _t1858 = _t1575*_t776;
  const double _t1859 = _hc1[3]*_t808;
  const double _t1860 = _t276*_t710;
  const double _t1861 = _t108*_t703;
  const double _t1862 = _t108*_t724;
  const double _t1863 = _t288*_t317;
  const double _t1864 = _t1211*_t724;
  const double _t1865 = _t212*_t725;
  const double _t1866 = _t108*_t823;
  const double _t1867 = _t1580*_t492;
  const double _t1868 = _t150*_t760;
  const double _t1869 = _t150*_t276;
  const double _t1870 = _t133*_t150;
  const double _t1871 = _t1835*_t495;
  const double _t1872 = _t1219*_t151;
  const double _t1873 = _t1580*_t281;
  const double _t1874 = _t271*_t778;
  const double _t1875 = _t1602*_t664;
  const double _t1876 = _t27*_t597;
  const double _t1878 = _t1322*_t610;
  const double _t1879 = _t245*_t381;
  const double _t1880 = 0.64e2*_t51;
  const double _t1881 = _t92*na;
  const double _t1882 = 0.64e2*_t260;
  const double _t1883 = _t1007*_t275;
  const double _t1884 = _t225*_t645;
  const double _t1885 = (0.16e2 / 0.3e1)*_t273;
  const double _t1886 = (0.16e2 / 0.3e1)*_t343;
  const double _t1887 = _t200*na;
  const double _t1888 = _t533*_t871;
  const double _t1889 = (0.16e2 / 0.3e1)*_t144;
  const double _t1890 = (0.16e2 / 0.3e1)*_t283;
  const double _t1891 = _t205*na;
  const double _t1892 = (0.16e2 / 0.3e1)*_t149;
  const double _t1894 = _t277*_t56;
  const double _t1895 = _t1595*_t192;
  const double _t1896 = _t150*na;
  const double _t1898 = _t110*_t288;
  const double _t1900 = _t240*_t664;
  const double _t1901 = _t242*_t664;
  const double _t1902 = _t518*_t787;
  const double _t1903 = _t616*_t854;
  const double _t1904 = _t856*_t961;
  const double _t1905 = _t106*_t388;
  const double _t1906 = 0.24e2*_t1881;
  const double _t1907 = _t116*_t1696;
  const double _t1908 = (0.1e1 / 0.6e1)*_t1907;
  const double _t1909 = _t1382*_t296;
  const double _t1910 = _t1382*_t297;
  const double _t1911 = _t275*_t434;
  const double _t1912 = _t533*_t805;
  const double _t1913 = _t241*_t268;
  const double _t1914 = _t1733*_t272;
  const double _t1915 = _t1409*_t293;
  const double _t1916 = _t63*_t664;
  const double _t1918 = _hc3[0]*_t1917;
  const double _t1919 = _t149*_t70;
  const double _t1920 = _t664*_t793;
  const double _t1921 = _t1024*_t272;
  const double _t1922 = _t868*na;
  const double _t1923 = _t275*_t92;
  const double _t1924 = _t275*_t645;
  const double _t1925 = 0.48e2*_t796;
  const double _t1926 = _t40*_t664;
  const double _t1927 = _t1762*_t191;
  const double _t1928 = _t640*_t664;
  const double _t1929 = _hc3[0]*_t836;
  const double _t1930 = _t836*_t838;
  const double _t1931 = _t15*_t296;
  const double _t1932 = _t15*_t297;
  const double _t1933 = _t288*_t339;
  const double _t1934 = _t1933*_t354;
  const double _t1935 = _t1073*_t787;
  const double _t1936 = _t1789*_t208;
  const double _t1937 = _t664*_t800;
  const double _t1938 = _t1024*_t304;
  const double _t1939 = _t108*_t534;
  const double _t1940 = _t209*_t805;
  const double _t1941 = _t1789*_t209;
  const double _t1942 = _t1103*_t866;
  const double _t1944 = _t875*na;
  const double _t1945 = _t350*_t39;
  const double _t1946 = _t56*_t843;
  const double _t1947 = _hc3[0]*_t36;
  const double _t1948 = _t296*_t362;
  const double _t1949 = _t297*_t362;
  const double _t1950 = _t109*_t860;
  const double _t1951 = _t1138*_t288;
  const double _t1952 = _hc1[3]*_t856;
  const double _t1953 = _t108*_t548;
  const double _t1954 = _t108*_t552;
  const double _t1955 = _t108*_t565;
  const double _t1956 = _t271*_t275;
  const double _t1957 = _t1527*_t39;
  const double _t1958 = _t1149*_t281;
  const double _t1959 = _t108*_t557;
  const double _t1960 = _t664*_t816;
  const double _t1961 = _t1696*_t702;
  const double _t1962 = _t108*_t568;
  const double _t1963 = _t664*_t822;
  const double _t1964 = 0.96e2*_t1364;
  const double _t1965 = _t1276*na;
  const double _t1966 = _t196*_t268;
  const double _t1967 = 0.36e2*_t533;
  const double _t1968 = _t1884*_t54;
  const double _t1969 = _t283*_t50;
  const double _t1970 = _t304*_t547;
  const double _t1971 = _t1969*_t56;
  const double _t1972 = _t15*_t334;
  const double _t1973 = _t37*_t805;
  const double _t1974 = _t333*_t362;
  const double _t1982 = _t664*_t765;
  const double _t1983 = _t664*_t928;
  const double _t1984 = _t288*_t955;
  const double _t1985 = 0.48e2*_t1881;
  const double _t1986 = (0.2e1 / 0.3e1)*_t1907;
  const double _t1987 = _t1364*_t70;
  const double _t1988 = _t15*_t1964;
  const double _t1989 = _t15*_t1725;
  const double _t1990 = _t293*_t900;
  const double _t1991 = 0.48e2*_t1923;
  const double _t1992 = _t275*_t964;
  const double _t1993 = _t1989*_t664;
  const double _t1994 = _t1197*_t533;
  const double _t1995 = 0.96e2*_t241;
  const double _t1996 = _t1405*_t1675*na;
  const double _t1997 = 0.16e2*_t283;
  const double _t1998 = _t1746*_t664;
  const double _t1999 = _t1076*_t70;
  const double _t2000 = _t108*_t1167;
  const double _t2001 = _t108*_t1122;
  const double _t2002 = _t108*_t1129;
  const double _t2003 = _t1135*_t1919;
  const double _t2004 = _t1157*_t664;
  const double _t2005 = _t1163*_t1696;
  const double _t2006 = _t108*_t1164;
  const double _t2007 = _t108*_t1169;
  const double _t2008 = _t1216*_t664;
  const double _t2009 = _t1197*_t225;
  const double _t2010 = _t275*_t971;
  const double _t2011 = _t1031*_t664;
  const double d4F_dna4 = _t1*(-_t100*_t1019 + _t100*_t1081 + _t1000 + _t1001*_t536 + _t1002 + _t1003 + _t1004*_t1005 + _t1004*_t1088 + _t1007*_t677 + _t1009 - _t1010 - 0.4e1 / 0.9e1*_t1012 - 0.384e3*_t1013 - 0.96e2*_t1014 - _t1015*_t405 - _t1016*_t107 - _t1016*_t111 - 0.48e2*_t1017 - _t1018*_t402 - _t1018*_t404 - _t1019*_t172 - _t1020*_t1070 - _t1020*_t344 + _t1021*_t912 + _t1022*_t913 + _t1023*_t914 + 0.16e2*_t1025 + _t1026*_t402 + _t1026*_t404 + _t1028 + _t1029 + _t1030*_t1031 + _t1032*_t326 + _t1033*_t1035*_t111 + _t1033*_t107*_t99 + _t1037*_t1038 + _t1037*_t926 + 0.48e2*_t1039 + _t104*_t391*_t996 + _t1041*_t107 + _t1041*_t111 - 0.2096e4 / 0.27e2*_t1043 - _t1044 - 0.40e2 / 0.9e1*_t1045 - _t1046*_t1048 + _t1046*_t1058 - _t1046*_t1098 - _t1046*_t1101 + _t1046*_t1120 + _t1046*_t1183 - _t1049*_t1050 - _t1050*_t1105 + _t1050*_t1119 + _t1050*_t1182 - 0.4e1 / 0.3e1*_t1053 - _t1054*_t1055 + (0.4e1 / 0.3e1)*_t1056 + _t1057*_t691 + (0.8e1 / 0.3e1)*_t1059 + (0.128e3 / 0.3e1)*_t1061 - 0.96e2*_t1063 - 0.48e2*_t1064 - _t1065*_t378 - _t1065*_t81 - _t1066*_t114 - _t1067*_t1068 - _t1068*_t1139 - _t1069*_t107 - _t1069*_t111 + _t107*_t1086 - _t107*_t1132 + _t107*_t1143 + _t107*_t1195 + _t107*_t930 + _t107*_t932 - _t1071*_t1072 - _t1074*_t91 - _t1076*_t405 - _t1076*_t528 + _t1077*_t1078 + _t1080*_t942 + _t1080*_t944 + _t1080*_t945 + _t1081*_t172 + 0.16e2*_t1082 + _t1083*_t378 + _t1083*_t81 + _t1084*_t678 + _t1086*_t111 + _t1087*_t555 + _t1089*_t694 - 0.2096e4 / 0.27e2*_t1091 - _t1092*_t558 - _t1092*_t567 - 0.40e2 / 0.9e1*_t1094 - _t1095*_t1097 + _t1095*_t1121 - _t1099*_t392 - _t1102*_t691 - _t1104*_t774 - 0.4e1 / 0.3e1*_t1107 - _t1108*_t1109 - _t111*_t1132 + _t111*_t1143 + _t111*_t1195 + _t111*_t930 + _t111*_t932 + _t1110*_t676 + (0.4e1 / 0.3e1)*_t1112 + (0.4e1 / 0.3e1)*_t1113 + _t1115*_t1173 + _t1116*_t677 + _t1118*_t691 + _t1122*_t676 + _t1123*_t1124 + _t1125*_t142 + _t1125*_t694 - 0.48e2*_t1127 - _t1128*_t142 - _t1128*_t694 - _t1129*_t676 - _t113*_t1134 - _t1130*_t1131 - _t1135*_t1137 + _t114*_t1145 - _t1140*_t1141 + _t1140*_t1146 - _t1142*_t535 + _t1144*_t405 + _t1144*_t528 + _t1146*_t1147 + _t1148*_t1149 - 0.2096e4 / 0.27e2*_t1150 - _t1153*_t142 + _t1154*_t1185 - _t1155*_t129 - _t1156*_t209 - _t1156*_t470 - _t1157*_t402 - _t1157*_t404 - _t1158*_t1204 - _t1158*_t566 - _t1160*_t369 - _t1161*_t566 - _t1162*_t1163 - _t1164*_t676 - _t1165*_t1166 + _t1167*_t699 + _t1167*_t700 + _t1169*_t676 + (0.4e1 / 0.3e1)*_t1171 + (0.4e1 / 0.3e1)*_t1172 + _t1174*_t1176 - _t1174*_t1212 + _t1177*_t392 + _t1179*_t1180 + _t1181*_t691 + (0.8e1 / 0.3e1)*_t1184 + (0.32e2 / 0.3e1)*_t1186 + _t1187*_t699 + _t1187*_t700 + _t1188*_t1189 - _t1190*_t699 - _t1190*_t700 - _t1191*_t142 - _t1192*_t1193*_t484 + _t1196*_t535 + _t1197*_t1198 - _t1200*_t1201 - _t1202*_t694 - _t1203*_t378 - _t1203*_t81 - _t1205*_t378 - _t1205*_t81 - _t1206*_t699 - _t1206*_t700 - _t1208*_t209*_t318 + _t1213*_t699 + _t1213*_t700 + _t1214*_t1215 + _t1216*_t1225 + _t1216*_t270*_t378 + _t1216*_t402 + _t1216*_t404 + _t1217*_t694 + _t1220*_t566 + (0.32e2 / 0.3e1)*_t1222 + _t1223*_t151 + _t1224*_t151 + (0.32e2 / 0.3e1)*_t1227 + _t1270 + 0.32e2*_t134*_t555 + _t170*_t956 + 0.2e1*_t243*_t369 + _t243*_t936 + _t252*_t974 + _t270*_t369*_t649 + _t319*_t927 + _t378*_t937 - _t378*_t948 + _t378*_t950 + _t38*_t654 - _t381*_t957 - _t392*_t987 - _t402*_t765 + _t402*_t928 - _t404*_t765 + _t404*_t928 + _t408*_t936 - _t483*_t91 + _t518*_t957 - _t529*_t964 - _t535*_t921 + _t535*_t929 - _t536*_t984 + 0.32e2*_t544 + _t547*_t685 - 0.32e2*_t554 + (0.8e1 / 0.3e1)*_t564 + _t608*_t942 + _t608*_t944 + _t608*_t945 + 0.48e2*_t646 + _t694*_t974 - _t81*_t948 + _t81*_t950 + _t83*_t912 + _t86*_t913 - _t89*_t956 + _t900*_t999 - _t904 - _t905*_t906 - _t908 + _t910 + _t914*_t915 - 0.576e3*_t916 - 0.480e3*_t917 - _t918*_t919 - _t919*_t920 + 0.4e1*_t923 + _t924*_t926 + 0.960e3*_t934 - _t947 - 0.8e1*_t949 - 0.40e2*_t952 - _t953*_t954 + 0.64e2*_t959 - 0.2e1 / 0.3e1*_t960 - 0.2e1 / 0.3e1*_t962 - _t963 - _t965 - _t966 + _t969 + _t970 + _t972 - _t976*_t977 - 0.2e1 / 0.3e1*_t978 - 0.384e3*_t980 - _t982 - _t983 - _t985 - _t986 + _t989*(-0.96e2*_t905 + _t988) + _t990*_t992 + _t994 + _t995 + _t996*_t997) + _t100*_t971 + _t1000*na + _t1002*na + _t1003*na + _t1004*_t628 + _t1009*na + _t1028*na + _t1029*na + _t1039*_t1197 + _t1040*_t514 - _t1046*_t1284 - _t105*_t1278 + _t1050*_t561 - _t1066*_t142 - _t1066*_t252 - _t1066*_t694 - _t1067*_t128 + _t107*_t1279 - _t107*_t921 + _t107*_t929 - _t1075*_t699 - _t1075*_t700 + _t1087*_t196 + _t111*_t1279 - _t111*_t921 + _t111*_t929 + _t1125*_t129 + _t1125*_t151 - _t1128*_t129 - _t1128*_t151 - _t1135*_t341 - _t1135*_t345 + _t1135*_t360 + _t1145*_t142 + _t1145*_t252 + _t1145*_t694 + _t1148*_t533 - _t1158*_t558 + _t1194*_t699 + _t1194*_t700 - _t1202*_t129 - _t1202*_t151 + _t1217*_t151 + _t1271 + _t1272 - 0.384e3*_t1273 + _t1274*_t153 + _t1275 + 0.288e3*_t1277 - _t1280*_t543 + 0.48e2*_t1281 + (0.128e3 / 0.3e1)*_t1282 + _t1283*_t134 + _t1285*_t691 - _t1286*_t56 - _t1288*_t81 + _t129*_t974 - _t1290*_t319 + _t1291*_t555 - _t1293*_t566 + _t1298 + _t172*_t971 + (0.8e1 / 0.3e1)*_t193 - _t210*_t691 + _t309*_t516 + 0.96e2*_t328*_t398 + 0.4e1*_t370 + 0.4e1*_t373 + 0.4e1*_t379 + _t38*_t621 + 0.4e1*_t380 + (0.8e1 / 0.3e1)*_t551 + _t564*_t673 - 0.32e2*_t581 - 0.2e1*_t617 - 0.2e1*_t618 + 0.16e2*_t619 + (0.4e1 / 0.3e1)*_t657 + (0.4e1 / 0.3e1)*_t682 + (0.4e1 / 0.3e1)*_t709 - 0.16e2*_t789 - _t906*_t981 - _t965*na + _t969*na + _t972*na - _t982*na - _t985*na - _t986*na + _t994*na + _t995*na;
  const double d4F_dna3_dnb = _t1*(-_t100*_t1502 + _t1005*_t1396 - _t1006*_t1301 - 0.1e1 / 0.3e1*_t1012 - 0.288e3*_t1013 - 0.72e2*_t1014 - 0.36e2*_t1017 + _t1021*_t1307 + _t1023*_t1337 + 0.12e2*_t1025 + _t1030*_t1429 + _t1032*_t400 + _t1038*_t1429 + 0.24e2*_t1039 + _t104*_t1327 + _t104*_t406*_t624 - 0.524e3 / 0.9e1*_t1043 - 0.10e2 / 0.3e1*_t1045 - _t105*_t1415 + _t105*_t1472 - _t105*_t1515 + _t105*_t1526 + _t1052*_t1115 - _t1053 + _t1056 + (0.64e2 / 0.3e1)*_t1061 - 0.72e2*_t1063 - 0.36e2*_t1064 + _t1067*_t1479 - _t107*_t1314 + _t107*_t1390 + _t107*_t1393 - _t107*_t1412 - _t107*_t1413 + _t107*_t1424 + _t107*_t1433 - _t107*_t1513 - _t107*_t1514 + _t107*_t1583 + _t107*_t1584 - _t1071*_t1455 - _t1073*_t382 - _t1074*_t36 - _t1074*_t37 + _t1077*_t1316 + _t1077*_t1475 + _t1078*_t1529 + _t1079*_t1480 + 0.12e2*_t1082 + _t109*_t1423 + _t109*_t1529*_t378 - 0.524e3 / 0.9e1*_t1091 - 0.10e2 / 0.3e1*_t1094 - _t1098*_t126 - _t1102*_t492 - _t1104*_t65 - _t1107 - _t111*_t1314 + _t111*_t1390 + _t111*_t1393 - _t111*_t1412 - _t111*_t1413 + _t111*_t1426 + _t111*_t1433 - _t111*_t1513 - _t111*_t1514 + _t111*_t1583 + _t111*_t1584 + _t1110*_t142 + _t1110*_t694 + _t1112 + _t1115*_t1204 + _t1122*_t142 + _t1122*_t694 - 0.36e2*_t1127 - _t1129*_t142 - _t1129*_t694 + _t1130*_t1226 - _t1131*_t1576 - _t1136*_t1518 - _t1137*_t359 + _t1139*_t1479 - _t1140*_t1519 - _t1140*_t1520 + _t1140*_t1535 - _t1147*_t1519 - _t1147*_t1520 - 0.524e3 / 0.9e1*_t1150 - _t1162*_t702 - _t1164*_t142 - _t1164*_t694 - _t1165*_t1204 - _t1165*_t566 - _t1168*_t1544 + _t1169*_t142 + _t1169*_t694 + _t1171 - _t1173*_t559 - _t1192*_t1567 + _t1192*_t1603 - _t1193*_t1573 + _t1201*_t1599*_t208 + _t1207*_t1474 - _t1207*_t1588*_t469 - _t1207*_t493 + _t1209*_t491 + _t121*_t1470 - _t121*_t1506 + _t121*_t1581 - _t1225*_t816 + _t1225*_t822 + _t1238*_t694 - _t1262*_t1575*_t336 + _t1286*_t195 - _t1299 - 0.192e3*_t1300 - _t1302 - _t1303*_t9 + _t1304 + 0.72e2*_t1305 + 0.120e3*_t1306 + _t1307*_t83 + _t1308 - _t1310 - 0.120e3*_t1311 - _t1312*_t1313 + _t1312*_t1328 + _t1312*_t1432 - _t1315*_t535 + _t1316*_t1317 + _t1317*_t1475 + 0.3e1*_t1319 + 0.3e1*_t1321 + _t1324*_t85 + _t1325 + _t1326 + _t1329*_t1330 + _t1330*_t1331 + _t1332 + _t1333 + _t1335 + _t1336*_t243 + _t1336*_t408 + _t1337*_t915 - _t1338 - _t1339 + _t134*_t1482 - _t1340*_t666 - 0.8e1*_t1341 - 0.6e1*_t1342 - _t1343*_t378 - _t1343*_t81 - _t1344*_t378 - _t1344*_t81 + _t1345*_t955 + _t1346*_t666 + _t1347*_t378 + _t1347*_t81 - 0.10e2*_t1348 - _t1350 - _t1352*_t237 + 0.4e1*_t1354 + 0.4e1*_t1355 + _t1356 + _t1357 + _t1359 - 0.96e2*_t1360 - _t1361*_t260 - _t1362 - _t1363 - _t1364*_t1383 - _t1364*_t1384 - _t1364*_t326 - _t1364*_t432 - _t1366 + _t1367 + _t1368 + _t1369 + _t1370 + _t1371 - _t1373*_t320 - _t1373*_t358 - _t1374*_t666 - 0.96e2*_t1375 - _t1377 - _t1378*_t1404 - _t1378*_t529 - _t1379 - _t1380 - _t1381*_t330 - _t1383*_t260 - _t1384*_t260 + _t1385*_t149 - _t1385*_t273 + _t1387*_t263 + _t1388*nb + _t1389*_t405 + 0.36e2*_t139*_t1481 + _t1391 + _t1392 + _t1395 + _t1398*_t543 + _t1399 - 0.1e1 / 0.3e1*_t1400 - 0.1e1 / 0.9e1*_t1401 - 0.96e2*_t1402 - _t1403*_t1449*_t7 - _t1403*_t597 - _t1404*_t1457 + _t1404*_t1532 - _t1406*_t1450 - _t1407 - _t1408*_t641 - _t1410*_t399 - _t1410*_t871 - 0.12e2*_t1414 - _t1416 - _t1418*_t1462 - _t1418*_t216 + _t1418*_t679 - _t1419*_t1420 + _t1419*_t477 + _t1421*_t249 + _t1421*_t281 + _t1422*_t378 + _t1422*_t81 + _t1427 + _t1428 + _t1429*_t926 + _t1430*_t678 + _t1431*_t271 + _t1431*_t536 + 0.144e3*_t1434 - 0.524e3 / 0.27e2*_t1435 - _t1436*_t1438 - _t1438*_t683 - _t1438*_t893 - 0.10e2 / 0.9e1*_t1439 - _t1440*_t465 - 0.1e1 / 0.3e1*_t1441 - 0.1e1 / 0.3e1*_t1442 - 0.1e1 / 0.9e1*_t1444 + (0.1e1 / 0.3e1)*_t1445 + _t1446*_t471 + (0.2e1 / 0.3e1)*_t1447 + _t1448*_t885 - _t1451*_t871 - 0.12e2*_t1452 - _t1453*_t91 - _t1454*_t378 - _t1454*_t81 - _t1456*_t36 - _t1456*_t940 - _t1457*_t529 + _t1458*_t1474 - _t1458*_t493 - _t1459 - _t1460*_t836 - _t1461 - _t1463*_t352 - _t1463*_t353 - _t1464*_t624 - _t1465*_t1467 + _t1465*_t1471 + _t1465*_t1531 + _t1466*_t1525 - _t1467*_t1521 - _t1468*_t36 - _t1468*_t37 + _t1469*_t1527 - _t1469*_t350 + _t1471*_t1521 + _t1473*_t378 + _t1473*_t81 + _t1476*_t344 + _t1477*_t699 + _t1477*_t700 + _t1478*_t99 - 0.524e3 / 0.27e2*_t1483 - 0.16e2 / 0.3e1*_t1484 - 0.10e2 / 0.9e1*_t1485 - _t1486*_t392 - _t1487*_t465 - _t1488*_t560 - 0.1e1 / 0.3e1*_t1489 + _t149*_t1590 - 0.1e1 / 0.3e1*_t1490 - 0.1e1 / 0.9e1*_t1492 + (0.1e1 / 0.3e1)*_t1493 + _t1494*_t471 + _t1495*_t465 + _t1496*_t677 + _t1497*_t685 + _t1498 + (0.16e2 / 0.3e1)*_t1499 + _t1500*_t498 - 0.12e2*_t1501 + _t1503*_t1586 - _t1503*_t747 - _t1504*_t543 - _t1505*_t940 - _t1506*_t578 - _t1507*_t1574 - _t1507*_t647 - _t1508*_t1509 + _t151*_t1587 - _t1510*_t333 - _t1511*_t37 - _t1512*_t642 - _t1512*_t665 - _t1512*_t667 - _t1517*_t37 + _t1521*_t1531 + _t1522*_t853 - _t1523*_t350 + _t1524*_t405 + _t1524*_t625 + _t1524*_t643 + _t1525*_t471*na + _t1528 + _t1532*_t529 + _t1533*_t673 + _t1533*_t91 + _t1534*_t91 + _t1536*_t272 + _t1536*_t304 + _t1537*_t1538 - _t1537*_t1562*_t1565 + 0.36e2*_t1539 - 0.524e3 / 0.27e2*_t1540 - _t1541*_t718 - 0.10e2 / 0.3e1*_t1542 - 0.10e2 / 0.9e1*_t1543 - _t1545*_t465 - _t1546*_t677 - _t1547*_t723 + (0.1e1 / 0.3e1)*_t1548 + _t1549*_t699 + _t1549*_t700 + _t1550*_t392 + _t1551*_t471 + _t1552*_t465 + _t1553*_t821 + _t1554*_t821 + _t1555*_t1556 + _t1557*_t1558 + _t1559*_t1560 + _t1560*_t1600 + _t1561*_t699 + _t1561*_t700 + (0.64e2 / 0.3e1)*_t1564 - _t1568*_t1570 - _t1571*_t940 + _t1574*_t1585 - _t1577*_t1578 - _t1579*_t358 + _t1581*_t578 + _t1582*_t642 + _t1582*_t665 + _t1582*_t667 + _t1585*_t647 - _t1589*_t699 - _t1589*_t700 - _t1590*_t273 - _t1592*_t319 + _t1593*_t272 + _t1593*_t304 + _t1594*_t699 + _t1594*_t700 + _t1597*_t459*_t495 + (0.8e1 / 0.3e1)*_t1598 + _t1601*_t50 + _t1604*_t673 + _t1633 - _t240*_t402 - _t240*_t404 + _t241*_t263*_t391 + _t241*_t366 - _t242*_t402 - _t242*_t404 + _t243*_t594 - _t255*_t334 + _t255*_t347 - _t261*_t392 - _t262*_t334 + _t262*_t347 - _t311*_t642 - _t311*_t645 - _t311*_t665 + _t312*_t642 + _t312*_t665 - _t322 - _t327 - _t328*_t832 - _t328*_t837 + _t328*_t846 - _t329 - _t331*_t625 - _t331*_t627 - _t332*_t642 - _t332*_t645 - _t332*_t665 - _t332*_t667 - _t334*_t648 - _t336*_t572 - _t340*_t838 - _t341*_t36 - _t342 - _t345*_t36 - _t346 + _t347*_t648 - _t348 - _t349 - _t350*_t352 - _t350*_t353 - _t351*_t405 - _t351*_t625 - _t351*_t643 - _t356*_t594 + _t36*_t360 + _t36*_t363 + _t36*_t364 - _t36*_t454 - _t36*_t483 + _t36*_t488 + _t360*_t37 + _t363*_t37 + _t364*_t37 + _t365 + _t369*_t604 - _t369*_t701 + _t369*_t877 - 0.1e1 / 0.6e1*_t378*_t976 + _t385 - _t39*_t486*_t940 + _t393 + _t394*_t435 + _t394*_t999 + _t402*_t626 - _t402*_t640 + _t402*_t644 - _t402*_t816 + _t402*_t822 + _t404*_t626 - _t404*_t640 + _t404*_t644 - _t404*_t816 + _t404*_t822 + _t406*_t997 + _t407*_t642 + _t407*_t665 + _t407*_t667 + _t408*_t594 - 0.288e3*_t430 + _t436 - 0.72e2*_t438 + _t445 - _t448 - _t454*_t940 - 0.16e2 / 0.3e1*_t461 - _t470*_t888 - _t483*_t940 + _t488*_t940 + _t528*_t900 + _t530*_t676 + _t534*_t676 + 0.16e2*_t544 + _t548*_t676 + _t552*_t676 - 0.16e2*_t554 - _t557*_t676 - _t565*_t699 - _t565*_t700 + _t568*_t676 - _t594*_t829 + 0.24e2*_t646 - _t647*_t897 - _t702*_t81*_t975 - _t756*_t975*_t977 - 0.360e3*_t917 + 0.3e1*_t923 - 0.2e1*_t949 - 0.30e2*_t952 - 0.1e1 / 0.6e1*_t960 - 0.1e1 / 0.6e1*_t962 - 0.1e1 / 0.6e1*_t978 - 0.288e3*_t980 + _t989*(-_t1386 - _t388*_t69 - 0.72e2*_t905)) - _t100*_t897 - _t1015*_t328 - _t1019*_t105 + _t1033*_t1574 + _t1039*_t1655 - _t105*_t964 - _t107*_t1643 + _t107*_t876 - _t1075*_t114 - _t111*_t1643 + _t111*_t876 + _t114*_t1194 - _t1141*_t144 + _t1262*_t363 + _t1262*_t364 + 0.216e3*_t1277 + 0.36e2*_t1281 + 0.32e2*_t1282 + _t129*_t1642 + _t129*_t1654 - 0.24e2*_t129*_t553 + _t1327*_t9 - _t1329*_t388 - _t1331*_t388 + _t134*_t1398 + _t134*_t1653 + _t1367*na + _t1368*na + _t1369*na + _t1370*na - _t1377*na + _t1391*na + _t1392*na + _t1394*_t70 + _t1395*na + _t1396*_t1646 - _t1396*_t203 + _t1397*_t266 - _t142*_t330*_t553 + _t1427*na + _t1428*na - _t144*_t339*_t91 - _t1465*_t1660 - _t1466*_t680 + _t1482*_t63 + _t149*_t1644 + _t149*_t1661 + _t1497*_t1658 + _t1497*_t1663 - _t1507*_t352 - _t1507*_t353 + _t151*_t1654 - _t1521*_t1660 + _t1618*_t359 + _t1634 + _t1635 + _t1636*_t270 + _t1637 + _t1638 + _t1639*_t398 + _t1640*nb + _t1641*_t529 - _t1644*_t273 - _t1645*_t91 + 0.24e2*_t1647 + 0.36e2*_t1648 + _t1649*_t538 - _t1650*_t334 + _t1650*_t347 - _t1651*_t344 + _t1652*_t37 - _t1656*_t81 - _t1657*_t319 - _t1658*_t696 + _t1662*_t954 - _t1663*_t696 + _t1670 - _t206*_t37 + _t218*_t37 - 0.96e2*_t253 + _t255*_t900 + _t37*_t659 + _t385*na + _t409 + 0.9e1*_t512 - _t515 + 0.180e3*_t517 + _t575 + _t576 - 0.48e2*_t588 + 0.48e2*_t591 + 0.3e1*_t595 + 0.3e1*_t605 + 0.3e1*_t609 - _t617 - _t618 + 0.12e2*_t619 + _t629*_t900 + _t657 + _t682 + _t709 - _t858 - _t863 + _t894;
  const double d4F_dna2_dnb2 = -_hc3[0]*_t202*_t992 + _t1*(-_hc0[5]*_t1784*_t732*_t760 - 0.16e2 / 0.9e1*_hc3[0]*_t1629*_t495 + 0.96e2*_t10*_t1608 + _t100*_t1241*_t484 - _t100*_t143 - 0.2e1 / 0.9e1*_t1012 - 0.192e3*_t1013 - 0.24e2*_t1017 + _t1023*_t1684 + _t1024*_t251 + _t1026*_t645 + _t103*_t1723 + _t103*_t435 + _t103*_t528 + _t103*_t792 + _t103*_t799 + _t1030*_t649 + _t1031*_t1612 + _t1035*_t263*_t297 + _t1038*_t109 - _t104*_t1676 + _t104*_t298*_t791 - 0.1048e4 / 0.27e2*_t1043 - 0.20e2 / 0.9e1*_t1045 - _t1048*_t126 - _t105*_t773 + _t105*_t778 - _t1050*_t1544 - _t1050*_t1807 - 0.2e1 / 0.3e1*_t1053 + (0.2e1 / 0.3e1)*_t1056 + _t1057*_t492 + _t1058*_t126 + (0.4e1 / 0.9e1)*_t1059 + _t1060*_t688 - 0.24e2*_t1064 - _t1068*_t1782 + _t107*_t1679 - _t107*_t1716 + _t107*_t1720 - _t107*_t1737 + _t107*_t1747 - _t107*_t1812 + _t107*_t1869 + _t107*_t263*_t293 - _t1070*_t1767 - _t1070*_t901 + _t108*_t1795*_t673 + _t1080*_t1683 + _t1087*_t1727 + _t1088*_t1396 + _t1088*_t330 + _t109*_t1741 + _t109*_t1742 + _t109*_t926 - 0.1048e4 / 0.27e2*_t1091 - 0.20e2 / 0.9e1*_t1094 - _t1097*_t691 - _t1098*_t1258 - _t1099*_t647 - _t1099*_t801 + _t11*_t731 + _t110*_t1291*_t14*_t586 - _t1101*_t126 - _t1102*_t675 - _t1105*_t1168 - 0.2e1 / 0.3e1*_t1107 + _t111*_t1679 - _t111*_t1716 + _t111*_t1720 - _t111*_t1737 + _t111*_t1740*_t263 + _t111*_t1747 - _t111*_t1812 + _t111*_t1869 + (0.2e1 / 0.3e1)*_t1112 + (0.2e1 / 0.9e1)*_t1113 + _t1118*_t492 + _t1119*_t713 + _t112*_t1722 + _t112*_t643 + _t1120*_t126 + _t1121*_t691 - _t1126*_t1801 - _t1126*_t954 - _t1136*_t737 + _t114*_t668 + _t1140*_t1836 + _t1147*_t1836 - _t1148*_t1733 + _t1149*_t1802 + _t1149*_t1848 - 0.1048e4 / 0.27e2*_t1150 - _t1166*_t705 - _t1168*_t1488 + (0.2e1 / 0.3e1)*_t1171 + (0.2e1 / 0.9e1)*_t1172 - _t1174*_t1817*_t277 - _t1174*_t357 + _t1174*_t381 + _t1177*_t647 + _t1177*_t801 + _t1182*_t713 + _t1183*_t126 + (0.4e1 / 0.9e1)*_t1184 + _t1185*_t1835 + (0.16e2 / 0.3e1)*_t1186 + _t1198*_t330 + _t1199*_t1500*_t1627 - _t1204*_t698 + _t1207*_t1525 + _t1207*_t1873 + _t121*_t1708 + _t121*_t1724 + _t121*_t1759 + _t121*_t1763 - _t121*_t1776 - _t121*_t1783 + _t1214*_t1266*_t492 - _t122*_t295 + (0.16e2 / 0.3e1)*_t1222 - _t1228*_t174 - 0.480e3*_t1229 - 0.32e2*_t1230 + _t1237*_t165*_t271 + _t1243*_t1728 - _t126*_t1440 - _t126*_t1487 + _t126*_t1495 - _t126*_t1545 + _t126*_t1758 - _t126*_t1814 + _t1269 - _t1274*_t388 + 0.96e2*_t1276 - _t1287*_t1693 - _t1289*_t1698 - _t1289*_t1809 + _t1292*_t1474 - _t1292*_t493 - 0.32e2*_t1300 - 0.112e3*_t1305 + 0.232e3*_t1306 + 0.2e1*_t1308 + 0.96e2*_t1309 - _t131*_t1811 - _t131*_t295 - 0.240e3*_t1311 - _t1313*_t1675 - 0.44e2*_t1313*_t270 + _t1317*_t1769 + _t1319 - _t132*_t1755 + _t1321 + _t1322*_t1686*_t612 + 0.8e1*_t1322*_t925 + _t1328*_t1675 - 0.36e2*_t1328*_t270 + _t1329*_t1680 - _t133*_t1857 + _t133*_t1874 + _t1331*_t1680 - _t134*_t1693*_t1816 - _t134*_t1698*_t1817 + _t134*_t1775 - _t134*_t1806 - _t134*_t1858 + _t134*_t654 + (0.32e2 / 0.3e1)*_t134*_t715 + _t134*_t717 - 0.20e2*_t1348 - _t1352*_t1695 + _t1353*_t1693 + (0.4e1 / 0.3e1)*_t1354 + (0.4e1 / 0.3e1)*_t1355 + (0.32e2 / 0.3e1)*_t1358 - 0.192e3*_t1360 - _t1372*_t611 - _t1372*_t728 - _t1373*_t1709 - _t1373*_t757 - 0.192e3*_t1375 + _t1387*_t298 - _t14*_t271*_t620 - 0.2e1 / 0.3e1*_t1400 - 0.2e1 / 0.9e1*_t1401 - 0.112e3*_t1402 - _t1404*_t324 - _t1404*_t334 + _t1404*_t347 - _t1405*_t1735 - 0.24e2*_t1414 + _t142*_t1743 - _t142*_t1765 + _t142*_t1831 + _t142*_t689 - _t142*_t690 - _t142*_t697 - _t1420*_t1754 + _t1423*_t649 - _t143*_t352 - _t143*_t353 + _t1432*_t1675 - 0.1048e4 / 0.27e2*_t1435 - 0.20e2 / 0.9e1*_t1439 - _t144*_t1752 - 0.2e1 / 0.9e1*_t1441 - 0.2e1 / 0.3e1*_t1442 - 0.2e1 / 0.9e1*_t1444 + (0.2e1 / 0.3e1)*_t1445 + _t1446*_t492 + (0.2e1 / 0.9e1)*_t1447 + _t1448*_t1596 - 0.112e3*_t1449*_t749 - _t1450*_t1735 - 0.24e2*_t1452 - _t1453*_t718 - _t1460*_t673 - _t1469*_t334 + _t1469*_t347 + _t148*_t1804*_t1808 - 0.1048e4 / 0.27e2*_t1483 - 0.32e2 / 0.9e1*_t1484 - 0.20e2 / 0.9e1*_t1485 - 0.2e1 / 0.9e1*_t1489 - 0.2e1 / 0.3e1*_t1490 - 0.2e1 / 0.9e1*_t1492 + (0.2e1 / 0.3e1)*_t1493 + _t1494*_t492 + (0.32e2 / 0.9e1)*_t1499 + _t150*_t1650 + _t150*_t1811 + _t150*_t295 + _t1500*_t1629*_t191 - _t1505*_t333 - _t1508*_t1572 - _t151*_t1856 + _t151*_t1867 - _t1511*_t333 - _t1516*_t901 - _t1523*_t334 + _t1529*_t1748 + _t1533*_t718 + _t1534*_t718 + 0.24e2*_t1539 - 0.1048e4 / 0.27e2*_t1540 - _t1541*_t1800 - 0.20e2 / 0.9e1*_t1542 - 0.20e2 / 0.9e1*_t1543 + (0.2e1 / 0.3e1)*_t1548 + _t1553*_t1823 + _t1554*_t1823 + _t1556*_t1835 + _t1558*_t1841 + _t1559*_t1841 - _t1560*_t1628 + (0.328e3 / 0.9e1)*_t1564 - _t1567*_t1850 - _t1568*_t1852 - _t1569*_t1779 - _t1571*_t333 - _t1572*_t1846 + _t1574*_t1725 + (0.32e2 / 0.3e1)*_t1575*_t1662 - _t1579*_t757 + _t1586*_t1805 - _t1597*_t470 + (0.16e2 / 0.3e1)*_t1598 + _t1600*_t1841 + _t1601*_t718 + _t1603*_t1850 + _t1604*_t718 + 0.4e1*_t1605 + (0.8e1 / 0.9e1)*_t1610*nb - _t1613*_t1784 - _t1614*_t1785 + _t1615*_t1753 + _t1616*_t1796 - _t1617*_t1785 + (0.8e1 / 0.9e1)*_t1617*_t550 + _t1618*_t1797 - _t1620*_t1784 + _t1623*_t1840 + (0.8e1 / 0.9e1)*_t1624 + (0.8e1 / 0.9e1)*_t1625 - _t1630*_t1784 - _t1631*_t1784 + _t1632*_t1840 - _t1643*_t645 + _t1644*_t533 + (0.8e1 / 0.9e1)*_t1652 + _t1661*_t533 - _t1664*_t645 - _t1666*_t773 + _t1666*_t778 - _t1667*_t773 + _t1667*_t778 + _t1668*_t778 + (0.16e2 / 0.3e1)*_t1669 + _t1671 + _t1672 + _t1673 - _t1674*_t296 - _t1674*_t297 + _t1676*_t241 - _t1677*_t28 - _t1677*_t41 - _t1678*_t535 + _t1678*_t645 + _t1679*_t296 + _t1679*_t297 + _t1681*_t296 + _t1681*_t297 + 0.160e3*_t1682 + _t1683*_t608 + _t1684*_t915 + _t1685*_t611 - _t1685*_t728 - _t1687*_t666 - _t1687*_t808 - _t1688*_t666 + _t1688*_t808 + _t1689*_t594 - _t169*_t1779*_t796 + (0.38e2 / 0.3e1)*_t1690 + _t1691*_t382 + _t1691*_t862 + _t1692 - _t1693*_t1694 + _t1694*_t1699 - _t1695*_t1697 - _t1698*_t381 + _t1698*_t518 - _t1699*_t1816*_t277 - _t1699*_t355 - _t1700*na - _t1700*nb - _t1701 - _t1702 + _t1703 + _t1704 + _t1705 + _t1707 + _t1708*_t249 + _t1708*_t741 + _t1708*_t752 + _t1708*_t753 - _t1709*_t1710 + _t171*_t1726 - _t1710*_t757 - _t1711*_t666 - _t1711*_t808 + _t1712*_t518 - 0.64e2*_t1713 - 0.48e2*_t1714 - _t1715*_t262 - _t1715*_t299 + _t1717*_t293 + _t1717*_t99 + _t1718*_t50 + _t1718*_t91 + _t1719 - _t172*_t324 - _t172*_t334 + _t172*_t347 - _t172*_t832 - _t172*_t837 + _t172*_t846 + _t172*_t967 + _t1721*_t296 + _t1721*_t297 + _t1723*_t1725 + _t1724*_t249 + _t1724*_t281 + _t1724*_t578 + _t1724*_t741 + _t1724*_t752 + _t1724*_t753 + _t1724*_t763 + _t1725*_t647 + _t1726*_t271 + _t1728*_t1729 + _t1728*_t739 + _t1728*_t743 + _t1729*_t1761 + _t1730*_t241 + _t1730*_t762 - 0.192e3*_t1731 - 0.64e2*_t1732 - _t1733*_t1734 - _t1735*_t1736 - _t1735*_t1766 - _t1738*_t296 - _t1738*_t297 - _t1739*_t671 + 0.32e2*_t1739*_t796 + _t1743*_t252 + _t1743*_t281 + _t1744*_t807 + _t1744*_t809 + _t1745*_t70 + _t1746*_t535 + _t1747*_t296 + _t1747*_t297 + _t1748*_t925 - 0.32e2 / 0.9e1*_t1749 - _t1750 - _t1751*na - _t1751*nb - _t1752*_t283 + _t1753*_t217 - _t1753*_t680 - _t1756*_t492 + (0.2e1 / 0.9e1)*_t1757 + _t1759*_t249 + _t1759*_t281 + _t1759*_t578 + _t1759*_t741 + _t1759*_t752 + _t1759*_t753 + _t1759*_t763 + (0.4e1 / 0.9e1)*_t1760 + _t1761*_t739 + _t1761*_t743 + _t1762*_t688 + _t1763*_t249 + _t1763*_t281 + _t1763*_t578 + _t1763*_t741 + _t1763*_t752 + _t1763*_t753 + _t1763*_t763 - 0.64e2*_t1764 - _t1765*_t281 + _t1768*_t296 + _t1768*_t297 + _t1771*_t945 + _t1772*_t668 - _t1772*_t773 + _t1772*_t778 + _t1773*_t594 + _t1774*_t270*_t670 - _t1776*_t249 - _t1776*_t281 - _t1776*_t578 - _t1776*_t741 - _t1776*_t752 - _t1776*_t753 - _t1776*_t763 - 0.32e2 / 0.9e1*_t1777 - 0.16e2 / 0.3e1*_t1778 - _t1780*_t773 + _t1780*_t778 - _t1781*_t673 - _t1783*_t249 - _t1783*_t281 - _t1783*_t578 - _t1783*_t741 - _t1783*_t752 - _t1783*_t753 - _t1783*_t763 - _t1784*_t723 - _t1786*_t625 - _t1786*_t792 - _t1786*_t799 - _t1787*_t296 - _t1787*_t297 - _t1788*_t624 - _t1788*_t791 - _t1789*_t698 + _t1790*_t211 + _t1791*_t677 + _t1791*_t812 + _t1792*_t713 + _t1793*_t714 + _t1794 - _t1795*_t1804 + (0.16e2 / 0.3e1)*_t1798 + _t1799*_t268 + _t1799*_t277 - _t1800*_t1803 + _t1800*_t498 - _t1805*_t747 - _t1806*_t277 - _t1808*_t761 - _t1809*_t357 - _t1810*_t642 - _t1810*_t665 - _t1810*_t667 - _t1810*_t807 - _t1810*_t809 - _t1813*_t296 - _t1813*_t297 - 0.4e1 / 0.3e1*_t1815*_t594 - _t1818*_t721 - _t1819*_t705 + _t1820*_t699 + _t1820*_t700 + _t1821*_t849 + _t1821*_t851 + (0.2e1 / 0.9e1)*_t1822 + _t1823*_t1825 + _t1823*_t1826 + _t1827*_t625 + _t1827*_t792 + _t1827*_t799 + _t1828*_t492 + _t1829*_t363 + _t1829*_t364 + _t1830*_t296 + _t1830*_t297 + _t1831*_t281 + _t1832*_t720 + (0.4e1 / 0.9e1)*_t1833 + _t1834*_t328 + _t1834*_t629 + _t1836*_t1837 + _t1836*_t1838 + _t1839*_t281 + _t1839*_t578 + _t1839*_t741 + _t1839*_t752 + _t1839*_t753 + _t1839*_t763 + _t1841*_t1872 + _t1842*_t699 + _t1842*_t700 + _t1843*_t849 + _t1843*_t851 + (0.88e2 / 0.3e1)*_t1844 - _t1845*_t333 + _t1847*_t333 - 0.88e2 / 0.3e1*_t1849 - _t1850*_t1851 + _t1850*_t1875 - _t1852*_t1853 - _t1854*_t699 - _t1854*_t700 - _t1855*_t849 - _t1855*_t851 - _t1856*_t304 - _t1857*_t276 - _t1858*_t277 - _t1859*_t757 - _t1860*_t698 - _t1861*_t849 - _t1861*_t851 - _t1862*_t1863 - _t1862*_t318 - _t1864*_t319 - _t1864*_t787 + _t1865*_t699 + _t1865*_t700 + _t1866*_t849 + _t1866*_t851 + _t1867*_t272 + _t1868*_t642 + _t1868*_t665 + _t1868*_t667 + _t1868*_t807 + _t1868*_t809 + _t1870*_t296 + _t1870*_t297 + _t1871*_t566 + _t1871*_t723 + _t1874*_t276 + (0.4e1 / 0.9e1)*_t188 + _t197*_t678 + _t197*_t813 + (0.128e3 / 0.9e1)*_t200 - 0.32e2 / 0.3e1*_t203 - 0.8e1 / 0.9e1*_t206 + _t226*_t434 + _t226*_t665 + _t226*_t667 + _t241*_t298*_t624 + _t248*_t668 - _t248*_t773 + _t248*_t778 - _t256*_t773 + _t256*_t778 + _t259*_t668 - _t259*_t719 - _t259*_t820 - _t262*_t826 + _t263*_t296*_t99 - _t264*_t766 - _t264*_t773 + _t264*_t778 + _t268*_t804 + _t277*_t804 + _t277*_t819 + _t288*_t937 + _t295*_t663 - _t296*_t734 - _t297*_t734 - _t324*_t529 - _t328*_t826 - _t328*_t827 - _t333*_t483 - _t334*_t529 - _t336*_t772 + _t347*_t529 - _t39*_t485*_t901 - 0.192e3*_t430 - 0.48e2*_t438 - 0.2e1 / 0.3e1*_t448 - 0.32e2 / 0.9e1*_t461 - _t470*_t492*_t566 - _t483*_t836 + _t525*_t991 + _t529*_t967 + (0.32e2 / 0.3e1)*_t532 + _t535*_t669 + _t543*_t661 - 0.16e2 / 0.3e1*_t554 + (0.4e1 / 0.9e1)*_t564 - _t566*_t698 - 0.1e1 / 0.3e1*_t594*_t616 + _t62*_t717 - _t625*_t735 - _t627*_t897 + _t627*_t968 - _t629*_t826 - _t629*_t827 - _t631 + _t633*_t677 + _t633*_t812 + _t635 - 0.112e3*_t638 - _t642*_t740 + _t642*_t810 - _t643*_t735 + _t645*_t810 + _t645*_t993 - _t647*_t987 - _t648*_t827 + _t648*_t967 - _t651 + _t655 + (0.8e1 / 0.9e1)*_t659 + _t661*_t806 + _t663*_t699 + _t663*_t700 - _t665*_t740 + _t665*_t810 - _t667*_t740 + _t667*_t810 + _t669*_t807 + _t669*_t809 + _t676*_t687 - _t676*_t693 - _t676*_t703 + _t676*_t706 + _t676*_t823 - _t678*_t754 + _t687*_t811 + _t689*_t694 + _t689*_t815 + _t689*_t818 - _t690*_t694 - _t690*_t815 - _t693*_t811 - _t694*_t697 + _t694*_t727 - _t695*_t813 - _t697*_t805 - _t697*_t815 - _t699*_t722 - _t700*_t722 - _t703*_t811 + _t706*_t811 + (0.8e1 / 0.9e1)*_t712 + _t716*_t750 + _t727*_t815 - _t735*_t792 - _t735*_t799 - _t739*_t777 - _t739*_t828 - _t740*_t807 - _t740*_t809 - _t743*_t777 - _t743*_t828 - 0.16e2 / 0.3e1*_t748 - _t755*_t773 + _t755*_t778 + _t76*_t918 + _t76*_t920 - _t768 - _t770 - _t772*_t838 - _t773*_t93 - _t777*_t806 + _t778*_t93 + _t784*_t945 + _t794 + _t797 + _t801*_t968 - _t801*_t987 + _t802 + _t811*_t823 - _t824 + (0.32e2 / 0.3e1)*_t890 + 0.96e2*_t916 - 0.240e3*_t917 + 0.2e1*_t923 - 0.160e3*_t934 - 0.20e2*_t952 - 0.32e2 / 0.3e1*_t959 - 0.192e3*_t980 + _t989*(-0.48e2*_t1301 - _t1303 - _t1386 - _t174) + _t610*pow(_t7, 0.6e1)/pow(_t1, 0.10e2)) + _t100*_t112 + _t1005*_t1036 + _t1026*_t271 + _t103*_t294 + _t1036*_t1884 + _t1039*_t330 + _t104*_t932 + _t1040*_t653 - 0.64e2*_t105*_t1364 + _t105*_t967 - _t107*_t1678 - _t107*_t1877 + _t107*_t226 - _t107*_t740 + _t107*_t810 + _t1084*_t134 + _t1084*_t268 + _t1084*_t277 + _t1085*_t249 + _t111*_t226 - _t111*_t740 + _t111*_t810 + _t1113*_t278 + _t1115*_t1436 + _t1115*_t190 + _t1115*_t683 + _t1116*_t133 + _t1122*_t129 + _t1122*_t151 + _t1122*_t272 + _t1122*_t304 - _t1129*_t129 - _t1129*_t151 - _t1129*_t272 - _t1129*_t304 - _t1164*_t129 - _t1164*_t151 - _t1164*_t272 - _t1164*_t304 - _t1165*_t558 - _t1165*_t683 + _t1168*_t561 + _t1168*_t708 + _t1169*_t151 - _t1174*_t756 - _t1207*_t209*_t566 + _t1207*_t217 - _t1207*_t680 + _t1207*_t726 - _t1209*_t202*_t991 - _t121*_t1880 - _t121*_t1885 + _t121*_t1892 - _t1210*_t1596 - _t124*_t295 + _t1242*_t268 + _t1242*_t62 - _t126*_t1284 - _t126*_t1891 + 0.64e2*_t1273 - 0.8e1 / 0.3e1*_t128*_t144 - _t128*_t1890 + (0.64e2 / 0.3e1)*_t1282 + _t1285*_t492 + _t1297 - _t131*_t676 - _t131*_t811 - _t132*_t678 - _t132*_t813 + _t134*_t1728 - _t134*_t1890*_t56 - _t134*_t777 + _t1371*na + _t1396*_t628 + _t1399*na + (0.16e2 / 0.3e1)*_t140 - _t142*_t773 + _t142*_t778 - _t143*_t699 - _t143*_t700 - 0.64e2*_t1450*_t241 + _t1469*_t900 + _t149*_t718*_t755 + _t1498*na + _t150*_t676 + _t150*_t811 + (0.32e2 / 0.3e1)*_t1586*_t760 - _t1645*_t718 + 0.16e2*_t1647 + 0.24e2*_t1648 - _t1666*_t1882 - _t1667*_t1882 - _t1668*_t1882 + _t1678*_t296 + _t1692*na + _t1692*nb - _t1693*_t1815 - _t1698*_t756 - _t1699*_t1815 - _t1701*na - _t1702*nb + _t1703*nb + _t1704*na + _t1705*na + _t1707*na - _t1712*_t756 + _t1719*nb + _t1725*_t328 + _t1725*_t648 + _t1728*_t277 + _t1728*_t62 - _t1735*_t41 + _t1744*_t296 + _t1744*_t297 + _t1745*_t275 + _t1748*_t270 - _t1750*na + _t1775*_t63 - _t1782*_t269 + _t1794*na - _t1810*_t296 - _t1810*_t297 + _t1830*_t849 + _t1830*_t851 - 0.64e2*_t1876 - _t1877*_t296 + _t1878*_t32 + _t1878*_t68 - 0.8e1 / 0.3e1*_t1879 - _t1880*_t249 + _t1881*_t432 - _t1882*_t259 + _t1883*nb - _t1885*_t249 - _t1885*_t281 - _t1885*_t578 - _t1885*_t741 - _t1885*_t752 - _t1885*_t753 - _t1885*_t763 - _t1886*_t739 - _t1886*_t743 + (0.64e2 / 0.3e1)*_t1887 + _t1888*_t760 - _t1889*_t1894 - _t1889*_t269 + _t1892*_t249 + _t1892*_t281 + _t1892*_t578 + _t1892*_t741 + _t1892*_t752 + _t1892*_t753 - _t1893*_t748 + _t1895*_t760 + _t1896*_t699 + _t1896*_t700 - _t210*_t492 - 0.8e1 / 0.3e1*_t236*_t730 + _t241*_t932 + _t245*_t927 + _t248*_t967 - _t252*_t773 + _t252*_t778 + _t259*_t967 + _t262*_t968 + _t271*_t993 - _t277*_t828 + _t278*_t817 + _t290*_t611 - _t290*_t728 + _t296*_t669 - _t296*_t740 + _t297*_t669 - _t297*_t740 + _t298*_t643 + _t298*_t792 + _t298*_t799 + _t299*_t968 + _t330*_t628 + _t398*_t432 + 0.192e3*_t410 + 0.8e1*_t412 - 0.64e2*_t52 + _t529*_t900 + _t535*_t924 - _t543*_t774 + _t555*_t671 - 0.16e2 / 0.3e1*_t577 - 0.76e2*_t588 - 0.16e2 / 0.3e1*_t59 - 0.4e1*_t591 + 0.2e1*_t595 + _t598 + 0.2e1*_t605 + 0.2e1*_t609 - _t611*_t85 - 0.1e1 / 0.3e1*_t617 - 0.1e1 / 0.3e1*_t618 + 0.8e1*_t619 + _t629*_t968 - _t631*na - 0.176e3*_t639 + _t647*_t996 + _t649*_t665 + _t649*_t667 + _t649*_t807 + _t649*_t809 + (0.2e1 / 0.3e1)*_t656 + (0.2e1 / 0.3e1)*_t657 + _t671*_t715 + (0.2e1 / 0.3e1)*_t681 + (0.2e1 / 0.3e1)*_t682 - _t694*_t766 - _t694*_t773 + _t694*_t778 - _t728*_t85 - 0.4e1 / 0.3e1*_t733 - 0.32e2 / 0.3e1*_t751 - _t766*_t815 - _t769 - _t770*nb - _t773*_t805 - _t773*_t815 - _t774*_t806 + _t778*_t805 + _t778*_t815 + _t781 + 0.2e1*_t782 + 0.2e1*_t785 - 0.1e1 / 0.3e1*_t786 - 0.1e1 / 0.3e1*_t788 + (0.8e1 / 0.3e1)*_t789 + 0.8e1*_t790 + _t801*_t996 - _t825 + 0.16e2*_t94;
  const double d4F_dna_dnb3 = _t1*(_hc3[0]*_t1481*_t489 + _hc3[0]*_t1576*_t1580 + _hc3[1]*_t1917*_t679 + _t101*_t1722 - 0.1e1 / 0.9e1*_t1012 - 0.24e2*_t1014 - 0.12e2*_t1017 + _t1023*_t1899 + _t1030*_t109 + _t104*_t263*_t866 + _t104*_t584 + _t1040*_t1913 - 0.524e3 / 0.27e2*_t1043 - 0.10e2 / 0.9e1*_t1045 - _t1048*_t465 - 0.1e1 / 0.3e1*_t1053 + (0.1e1 / 0.3e1)*_t1056 + _t1057*_t471 + _t1058*_t465 - 0.72e2*_t1062*_t281 - 0.12e2*_t1064 - _t1073*_t862 + _t1084*_t806 + _t1085*_t259 + _t1088*_t1655 - 0.524e3 / 0.27e2*_t1091 - 0.10e2 / 0.9e1*_t1094 - _t1097*_t492 - _t1101*_t465 - _t1105*_t560 - 0.1e1 / 0.3e1*_t1107 + _t1110*_t815 + (0.1e1 / 0.3e1)*_t1112 + _t1116*_t275 + _t1118*_t471 + _t1120*_t465 + _t1121*_t492 + _t1122*_t815 + _t1122*_t818 - 0.12e2*_t1127 - _t1129*_t815 - _t1129*_t818 - _t1138*_t1455 - 0.524e3 / 0.27e2*_t1150 - _t1164*_t815 - _t1164*_t818 - _t1168*_t151*_t459 + _t1168*_t1792 - _t1168*_t1807 + _t1169*_t815 + (0.1e1 / 0.3e1)*_t1171 + _t1181*_t471 + _t1183*_t465 + _t1185*_t1555 - _t1192*_t1851 + _t1192*_t1875 - _t1193*_t1578 + _t1207*_t1832 - _t1210*_t15*_t1595 + _t1219*_t1599*_t281 + (0.8e1 / 0.3e1)*_t1222 + _t1226*_t251 + (0.8e1 / 0.3e1)*_t1227 + _t1238*_t815 - _t1252*_t1917 + _t1257*_t129*_t17 - _t126*_t1940 - _t1262*_t1808*_t361 + _t129*_t1536 + _t129*_t1593 + _t1299 + 0.300e3*_t1300 + _t1302 - _t1304 + 0.216e3*_t1306 + 0.3e1*_t1308 + _t1310 - 0.360e3*_t1311 - 0.66e2*_t1313*_t664 - _t1314*_t296 - _t1314*_t297 - _t1315*_t645 + _t1323*_t1898 + _t1324*_t290 - _t1325 - _t1326 - _t1327*_t241 - 0.54e2*_t1328*_t664 - _t1332 - _t1333 - _t1335 + _t1338 + _t1339 - _t1340*_t808 + 0.9e1*_t1341 + 0.4e1*_t1342 - _t1346*_t808 + _t1347*_t288 + _t1347*_t860 - 0.30e2*_t1348 + _t1350 + 0.4e1*_t1353*_t288 - _t1356 - _t1357 - _t1359 - 0.288e3*_t1360 - _t1361*_t1364 - _t1364*_t1909 - _t1364*_t1910 - _t1364*_t833 + _t1366 - _t1374*_t808 - 0.288e3*_t1375 + _t1376*_t1727 - _t1378*_t1469 - _t1378*_t1523 + _t1388*na + _t1389*_t435 + _t1389*_t792 + _t1389*_t799 + _t1390*_t296 + _t1390*_t297 + _t1393*_t296 + _t1393*_t297 + _t1397*_t1926*_t277 + _t1398*_t806 - _t1400 - 0.1e1 / 0.3e1*_t1401 - _t1403*_t375 + _t1404*_t1527 - _t1404*_t350 - _t1406*_t1736 - _t1406*_t1766 - _t1408*_t142*_t484 - _t1411*_t529 - _t1412*_t296 - _t1412*_t297 - _t1413*_t296 - _t1413*_t297 - 0.36e2*_t1414 - _t1415*_t259 + _t1418*_t1936 - _t1418*_t469*_t805 - _t1419*_t1789*_t469 + _t142*_t1421 - _t1420*_t1918 + _t1423*_t1429 + _t1424*_t296 + _t1426*_t297 + _t1429*_t1741 + _t1429*_t1742 + _t1430*_t813 + _t1433*_t296 + _t1433*_t297 - 0.524e3 / 0.9e1*_t1435 - _t1438*_t558 - _t1438*_t567 - 0.10e2 / 0.3e1*_t1439 - _t144*_t1930 - _t144*_t1946*_t359 - 0.1e1 / 0.9e1*_t1441 - _t1442 - 0.1e1 / 0.3e1*_t1444 + _t1445 - 0.36e2*_t1452 - _t1453*_t50 - _t1456*_t37 - _t1456*_t939 - _t1457*_t1469 - _t1457*_t1523 - _t1463*_t1931 - _t1463*_t1932 - _t1464*_t791 - _t1467*_t1818 + _t1469*_t1532 + _t1470*_t805 + _t1471*_t1818 + _t1472*_t259 + _t1474*_t1929 + _t1478*_t293 + _t1479*_t1951 + _t1480*_t1770 + _t1480*_t1898 - 0.524e3 / 0.9e1*_t1483 - 0.10e2 / 0.3e1*_t1485 - _t1486*_t867 - 0.1e1 / 0.9e1*_t1489 - _t1490 - 0.1e1 / 0.3e1*_t1492 + _t1493 + _t1496*_t812 + (0.16e2 / 0.9e1)*_t1499 - 0.36e2*_t1501 - _t1504*_t739 - _t1505*_t37 - _t1506*_t805 - _t1506*_t818 - _t1507*_t801 - _t1509*_t1846 + _t151*_t1536 + _t151*_t1593 - _t1510*_t836 - _t1511*_t940 - _t1512*_t807 - _t1512*_t809 - _t1513*_t296 - _t1513*_t297 - _t1515*_t259 - _t1517*_t940 - _t1518*_t1946 - _t1519*_t1837 - _t1519*_t1838 - _t1520*_t1837 - _t1520*_t1838 + _t1524*_t792 + _t1524*_t799 + _t1525*_t1947 + _t1526*_t259 + _t1527*_t1944 + _t1527*_t529 + _t1529*_t1769 + _t1529*_t1950 + _t1530*_t1936 + _t1531*_t1818 + _t1533*_t50 + _t1533*_t775 + _t1534*_t50 + _t1535*_t1838 - 0.524e3 / 0.9e1*_t1540 - 0.10e2 / 0.9e1*_t1542 - 0.10e2 / 0.3e1*_t1543 - _t1546*_t812 - _t1547*_t566 + _t1548 + _t1550*_t867 + _t1557*_t1559 + _t1558*_t1560 + _t1560*_t1872 + (0.100e3 / 0.3e1)*_t1564 - _t1570*_t1853 - _t1571*_t37 - _t1573*_t1577 - _t1575*_t333*_t848 + _t1581*_t805 + _t1582*_t807 + _t1582*_t809 + _t1583*_t296 + _t1583*_t297 + _t1585*_t801 + _t1586*_t1943 + _t1587*_t272 - _t1591*_t1863 - _t1592*_t787 - _t1595*_t1659*_t276 + _t1604*_t50 + _t1606*_t296 + _t1606*_t297 + _t1607*_t293 + _t1619*_t1795*_t333 + _t1619*_t1895 + _t1633 + _t1655*_t1958 - _t1665*_t70 + _t1671 + 0.3e1*_t1672 + 0.3e1*_t1673 + 0.11e2*_t1690 - _t1697*_t237 + _t17*_t444*nb - _t1710*_t320 - _t1710*_t358 - 0.168e3*_t1713 - 0.72e2*_t1714 - _t1723*_t331 - 0.288e3*_t1731 - 0.168e3*_t1732 - 0.16e2 / 0.3e1*_t1749 + _t1755*_t580 - _t1756*_t471 + (0.2e1 / 0.3e1)*_t1757 - 0.168e3*_t1764 - _t1767*_t742 - 0.16e2 / 0.3e1*_t1777 - 0.16e2*_t1778 - _t1781*_t836 + _t1790*_t278 + 0.16e2*_t1798 - _t1803*_t718 - _t1814*_t465 + _t1825*_t821 + _t1826*_t821 + _t1828*_t471 + 0.28e2*_t1844 - _t1845*_t940 + _t1847*_t940 - 0.28e2*_t1849 - _t1859*_t358 + _t1881*_t254*_t871 + _t1883 + _t1884*_t330 + _t1888*_t276 + _t1895*_t276 + _t1897*_t9 + _t1899*_t915 - _t1900*_t288 - _t1900*_t860 + _t1901*_t288 + _t1901*_t860 + 0.4e1*_t1902 - 0.1e1 / 0.6e1*_t1903 - 0.1e1 / 0.6e1*_t1904 - _t1905*_t268 - _t1905*_t277 + _t1906*_t627 - _t1908*_t288 - _t1908*_t860 - _t1909*_t260 - _t1910*_t260 + _t1911*_t394 + 0.24e2*_t1912 - 0.72e2*_t1914 - _t1915*_t399 - _t1915*_t871 - _t1916*_t388 + _t1918*_t477 + _t1919*_t26 + _t1920*_t288 + _t1920*_t860 + 0.12e2*_t1921 + _t1922*_t807 + _t1922*_t809 + 0.24e2*_t1923*_t271 + _t1924*_t900 + _t1925*_t1926 + (0.64e2 / 0.3e1)*_t1927 - _t1928*_t288 - _t1928*_t860 - _t1929*_t493 - _t1930*_t283 - _t1931*_t350 - _t1932*_t350 - _t1934*_t36 - _t1934*_t37 - _t1935*_t36 - _t1935*_t37 + _t1937*_t288 + _t1937*_t860 + 0.12e2*_t1938 + _t1939*_t849 + _t1939*_t851 - _t1941*_t492 - _t1942*_t65 - _t1943*_t747 - _t1944*_t350 - _t1945*_t849 - _t1945*_t851 + _t1948*_t36 + _t1948*_t37 + _t1949*_t36 + _t1949*_t37 - _t1952*_t702 + _t1953*_t849 + _t1953*_t851 + _t1954*_t849 + _t1954*_t851 - _t1955*_t296 - _t1955*_t297 - _t1956*_t334 + _t1956*_t347 + _t1957*_t849 + _t1957*_t851 - _t1959*_t849 - _t1959*_t851 - _t1960*_t288 - _t1960*_t860 - _t1961*_t288 - _t1961*_t860 + _t1962*_t849 + _t1962*_t851 + _t1963*_t288 + _t1963*_t860 + _t239*_t374 - _t240*_t873 - _t240*_t874 + _t241*_t406*_t791 + _t242*_t873 + _t242*_t874 + _t243*_t854 - _t255*_t832 - _t255*_t837 + _t255*_t846 + _t258*_t435 + _t258*_t867 - _t259*_t321 - _t261*_t867 - _t262*_t832 - _t262*_t837 + _t262*_t846 + _t268*_t333*_t750 + 0.16e2*_t277*_t715 - _t295*_t565 - _t299*_t324 - _t299*_t334 + _t299*_t347 - _t299*_t832 - _t299*_t837 + _t299*_t846 - _t311*_t535 - _t311*_t807 - _t312*_t807 - _t331*_t792 - _t332*_t807 - _t332*_t809 - _t350*_t529 - _t351*_t792 - _t351*_t799 - _t36*_t841 - _t36*_t844 + _t36*_t852 - _t37*_t483 + _t37*_t488 + _t37*_t852 - _t39*_t487 + _t394*_t875 + _t408*_t854 - _t431 - _t433 - 0.24e2*_t438 - _t449 - _t454*_t939 - _t455 + _t459*_t496*_t566 - _t462 - _t483*_t939 + _t488*_t939 + _t498*_t718 + _t530*_t811 + _t534*_t811 + _t548*_t811 + _t552*_t811 - _t557*_t811 + _t568*_t811 - _t572*_t838 - _t629*_t832 - _t629*_t837 + _t629*_t846 - _t640*_t873 - _t640*_t874 - _t648*_t837 + _t648*_t846 + _t70*_t872 - _t701*_t854 + _t793*_t873 + _t793*_t874 + _t800*_t873 + _t800*_t874 - _t801*_t897 + _t807*_t876 + _t809*_t876 - _t816*_t873 - _t816*_t874 + _t822*_t873 + _t822*_t874 - _t830 - _t834 - _t838*_t847 - _t842 - _t845 + _t864 + _t869 + _t870 - 0.120e3*_t917 + _t923 - 0.10e2*_t952 - 0.96e2*_t980 + _t989*(-0.72e2*_t1301 - _t1386 - _t38*_t388)) + _t1033*_t801 - _t1075*_t248 - _t1075*_t259 - _t1076*_t299 + _t1144*_t299 + _t1194*_t248 + _t1194*_t259 + _t1397*_t1916*_t40 + _t1398*_t277 + _t1429*_t807 + _t1429*_t809 - _t1466*_t1941 + _t1469*_t1641 + _t1497*_t1576 + _t1497*_t1973 - _t1507*_t294 - _t1576*_t696 + _t1585*_t294 - _t1634 - _t1635 + _t1636*_t664 - _t1637 - _t1638 + _t1639*_t1881 + _t1640*na + _t1642*_t272 - _t1643*_t296 - _t1643*_t297 + _t1646*_t330 + _t1649*_t653 - _t1651*_t843 + _t1653*_t277 + _t1654*_t272 + _t1654*_t304 - _t1656*_t288 - _t1657*_t787 - _t1660*_t1818 + _t1662*_t1801 - _t1664*_t296 - _t1664*_t297 + _t1670 - _t175*_t69 + _t1760*_t37 + _t1793*_t359 - _t1802*_t553 - _t1848*_t553 + 0.32e2*_t1887 - _t1905*_t63 + _t1906*_t255 + _t1906*_t629 + _t1923*_t399 + _t1925*_t265 - _t1947*_t680 + _t1956*_t900 - _t1964*_t248 - _t1964*_t259 + 0.216e3*_t1965 + 0.24e2*_t1966 + _t1967*_t272 + _t1967*_t304 + 0.36e2*_t1968 - _t1969*_t339 + _t1970 - _t1971*_t739 - _t1972*_t849 - _t1972*_t851 - _t1973*_t696 + _t1974*_t849 + _t1974*_t851 - _t203*_t330 - _t206*_t36 + _t218*_t36 - _t294*_t897 + _t296*_t407 + _t297*_t407 + _t299*_t900 + _t36*_t659 + _t376 + _t383 + _t406*_t792 + _t406*_t799 - _t46*_t50*_t838 + _t569 - 0.66e2*_t588 - 0.54e2*_t591 + 0.9e1*_t596 + 0.180e3*_t603 - 0.168e3*_t639 + _t656 + _t681 + 0.3e1*_t782 + 0.3e1*_t785 - _t786 - _t788 + 0.12e2*_t790 - _t835*_t964 + _t864*nb + _t878 - _t879 + _t895 + _t896 + _t898 + _t899;
  const double d4F_dnb4 = _t1*(_t1007*_t812 + _t1008*_t1913 - _t1015*_t875 - _t1018*_t873 - _t1018*_t874 + _t1021*_t1975 + _t1022*_t1976 + _t1023*_t1977 + _t1031*_t1423 + _t1033*_t1740*_t297 + _t1037*_t1741 + _t1037*_t1742 + _t1041*_t296 + _t1041*_t297 - _t1046*_t1440 - _t1046*_t1487 + _t1046*_t1495 - _t1046*_t1545 + _t1046*_t1552 + _t1046*_t1758 - _t1046*_t1940 - _t1050*_t1488 + _t1050*_t1792 - _t1066*_t835 - _t1075*_t1931 - _t1075*_t1932 - _t1076*_t627 - _t1076*_t875 - _t108*_t1210*_t1693*_t317 - _t108*_t1971*_t484 + _t1084*_t813 + _t1085*_t295 + _t1086*_t296 + _t1086*_t297 + _t1088*_t1197 + _t1089*_t815 - _t1092*_t1436 - _t1092*_t683 - _t1092*_t893 - _t1099*_t867 - _t1106*_t1595 - _t1108*_t1443 - _t1108*_t1491 + _t1110*_t811 + _t1116*_t812 + _t1122*_t811 + _t1125*_t815 + _t1125*_t818 - _t1128*_t815 - _t1128*_t818 - _t1129*_t811 - _t1131*_t251 - _t1138*_t1933 - _t1142*_t645 + _t1144*_t627 + _t1144*_t875 + _t1145*_t835 + _t1146*_t1837 + _t1146*_t1838 + _t1149*_t1734 - _t1151*_t463 - _t1153*_t281 + _t1154*_t1556 - _t1155*_t272 - _t1157*_t873 - _t1157*_t874 - _t1158*_t1860 - _t1160*_t854 - _t1161*_t658 - _t1161*_t723 - _t1163*_t1952 - _t1164*_t811 - _t1165*_t1819 + _t1169*_t811 + _t1176*_t1698 + _t1177*_t867 - _t1191*_t281 + _t1196*_t645 + _t1197*_t1884 + _t1197*_t1958 - _t1200*_t1588 - _t1202*_t815 - _t1202*_t818 - _t1212*_t1698 + _t1216*_t873 + _t1216*_t874 + _t1217*_t815 + _t1217*_t818 + _t1218*_t1474 - _t1218*_t493 + _t1220*_t723 + _t1223*_t272 + _t1224*_t272 + (0.32e2 / 0.3e1)*_t1226*_t304 + _t1246*_t1588 + _t1270 + _t1283*_t806 + _t1292*_t1525 + _t1292*_t1873 - _t1293*_t1818 + _t1294*na - _t1295 + _t1296*na - _t1301*_t906 + 0.4e1*_t1308 - 0.576e3*_t1309 - 0.480e3*_t1311 - 0.8e1*_t1342 - 0.40e2*_t1348 - 0.64e2*_t1358 - 0.384e3*_t1360 - 0.384e3*_t1375 - 0.4e1 / 0.3e1*_t1400 - 0.4e1 / 0.9e1*_t1401 - 0.48e2*_t1414 - 0.2096e4 / 0.27e2*_t1435 - 0.4e1 / 0.3e1*_t1442 + (0.4e1 / 0.3e1)*_t1445 + _t1446*_t691 - _t1451*_t1995 - 0.48e2*_t1452 - _t1456*_t50 - _t1469*_t964 - 0.2096e4 / 0.27e2*_t1483 - 0.40e2 / 0.9e1*_t1485 + (0.4e1 / 0.3e1)*_t1493 + _t1494*_t691 - 0.48e2*_t1501 - _t1522*_t984 + _t1533*_t1893 - 0.2096e4 / 0.27e2*_t1540 + (0.4e1 / 0.3e1)*_t1548 + _t1551*_t691 + (0.32e2 / 0.3e1)*_t1598 - 0.960e3*_t1682 + _t1683*_t1771 + _t1683*_t784 + _t1689*_t854 + _t1693*_t1824*_t760 + _t170*_t1984 - 0.96e2*_t1714 - _t172*_t1964 + _t1725*_t435 + _t1725*_t867 - 0.384e3*_t1731 + _t1741*_t924 + _t1746*_t873 + _t1746*_t874 - _t1755*_t1971 + (0.4e1 / 0.3e1)*_t1757 + (0.8e1 / 0.3e1)*_t1760 + _t1771*_t1980 + _t1771*_t1981 + _t1773*_t854 + _t1774*_t715 - 0.32e2*_t1778 + _t1790*_t1829 + _t1793*_t673 + 0.32e2*_t1798 - _t1801*_t953 - _t1817*_t50*_t739*_t787 + (0.4e1 / 0.3e1)*_t1822 + (0.8e1 / 0.3e1)*_t1833 + _t1898*_t1950 + 0.8e1*_t1902 - 0.2e1 / 0.3e1*_t1903 - 0.2e1 / 0.3e1*_t1904 + _t1911*_t968 + 0.48e2*_t1912 - 0.96e2*_t1914 + 0.16e2*_t1921 + _t1924*_t971 + (0.128e3 / 0.3e1)*_t1927 - _t1935*_t50 + 0.16e2*_t1938 - _t1941*_t691 - _t1942*_t774 - _t1943*_t343*_t484 + _t1948*_t50 + _t1949*_t50 - _t1951*_t56*_t739 - _t1964*_t294 + _t1975*_t83 + _t1976*_t86 + _t1977*_t915 + _t1978*_t296 + _t1978*_t297 + _t1979*_t604 + _t1979*_t877 + _t1980*_t784 + _t1981*_t784 - _t1982*_t288 - _t1982*_t860 - _t1983*_t288 - _t1983*_t860 + _t1984*_t89 + _t1985*_t627 + _t1985*_t875 - _t1986*_t288 - _t1986*_t860 - 0.192e3*_t1987*_t241 - _t1988*_t296 - _t1988*_t297 + _t1989*_t873 + _t1989*_t874 + _t1990*_t849 + _t1990*_t998 + _t1991*_t296 + _t1991*_t297 - _t1992*_t296 - _t1992*_t297 + _t1993*_t288 + _t1993*_t860 + _t1994*_t259 - _t1996*_t288 - _t1996*_t860 - _t1997*_t848 + _t1998*_t288 + _t1998*_t860 - _t1999*_t296 - _t1999*_t297 + _t2000*_t296 + _t2000*_t297 + _t2001*_t849 + _t2001*_t851 - _t2002*_t849 - _t2002*_t851 + _t2003*_t296 + _t2003*_t297 - _t2004*_t288 - _t2004*_t860 - _t2005*_t288 - _t2005*_t860 - _t2006*_t849 - _t2006*_t851 + _t2007*_t849 + _t2007*_t851 + _t2008*_t288 + _t2008*_t860 + _t241*_t866*_t996 + _t288*_t86*_t860 + _t296*_t930 + _t296*_t932 + _t297*_t930 + _t297*_t932 + 0.8e1*_t381*_t787 - _t483*_t50 + _t488*_t50 - _t50*_t841 - _t50*_t844 + _t50*_t852 - _t645*_t921 - _t645*_t929 + _t69*_t804 - _t765*_t873 - _t765*_t874 + _t787*_t927 + _t805*_t974 + _t815*_t974 - _t867*_t987 - _t873*_t928 - _t874*_t928 + _t904 + _t908 - _t910 + _t947 + _t989*(-_t1897 + _t988)) + _t1008*_t653 - _t1015*_t294 + _t1031*_t873 + _t1031*_t874 + _t1040*_t601 - _t1046*_t1891 + _t1050*_t708 - _t1066*_t805 - _t1066*_t815 - _t1066*_t818 - _t1075*_t295 + _t11*_t153*_t645 + _t1125*_t272 + _t1125*_t304 - _t1128*_t272 - _t1128*_t304 - _t1133*_t1755 - _t1142*_t296 - _t1142*_t297 + _t1145*_t805 + _t1145*_t815 + _t1145*_t818 - _t1158*_t683 + _t1194*_t295 + _t1196*_t296 + _t1196*_t297 + _t1197*_t628 - _t1202*_t272 - _t1202*_t304 + _t1217*_t304 - _t1271 - _t1272 - _t1275 - _t1278*_t835 - _t1280*_t806 + _t1283*_t277 - _t1288*_t288 - _t1290*_t787 + _t1291*_t715 + _t1292*_t217 - _t1292*_t680 - _t1293*_t723 + _t1298 - 0.192e3*_t1364*_t259 + _t1469*_t971 + _t172*_t1985 + _t1734*_t533 + 0.384e3*_t1876 + 0.16e2*_t1879 + (0.128e3 / 0.3e1)*_t1887 - _t1894*_t1997 + _t1923*_t1995 + _t1944*_t971 + 0.288e3*_t1965 + 0.32e2*_t1966 + 0.48e2*_t1968 + (0.4e1 / 0.3e1)*_t1970 + _t1985*_t294 - _t1987*_t906 + _t1994*_t281 - _t1997*_t269 + _t2009*_t296 + _t2009*_t297 + _t2010*_t296 + _t2010*_t297 + _t2011*_t288 + _t2011*_t860 - 0.32e2*_t203*na + _t272*_t974 - _t296*_t921 - _t296*_t929 - _t297*_t921 - _t297*_t929 + _t309*_t602 + _t621*_t69 + (0.4e1 / 0.3e1)*_t656 + (0.8e1 / 0.3e1)*_t660 + _t673*_t712 + (0.4e1 / 0.3e1)*_t681 + (0.8e1 / 0.3e1)*_t684 - 0.2e1*_t786 - 0.2e1*_t788 + 0.16e2*_t790 - _t849*_t984 - _t851*_t984 + 0.4e1*_t855 + 0.4e1*_t857 + 0.4e1*_t859 + 0.4e1*_t861 + _t867*_t996;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
#endif
#endif
}
#endif