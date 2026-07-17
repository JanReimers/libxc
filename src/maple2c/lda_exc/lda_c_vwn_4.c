/*
  Generated from python/lda_exc/lda_c_vwn_4.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_vwn_4
*/

#ifndef _LDA_C_VWN_4_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void f_vwn(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  DMC(p, rs, 0, _hc0);
  double _hc1[5];
  f_zeta(p, z, _hc1);
  double _hc2[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.0683499999999999, 11.481299999999999, -0.22834399999999999, rs, _hc2);
  double _hc3[126];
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
  const double _t12 = _hc0[0]*_hc1[0];
  const double _t13 = (z * z * z);
  const double _t14 = 0.4e1*_t13;
  const double _t15 = _t6*_t8;
  const double _t16 = _t3*_t6;
  const double _t17 = 0.2e1*_t9;
  const double _t18 = _t16*_t17;
  const double _t19 = _hc1[1]*_t5;
  const double _t20 = _t10*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = 0.12e2*_t7;
  const double _t22 = _hc0[0]*_t13;
  const double _t23 = 0.8e1*_hc1[1];
  const double _t24 = 0.4e1*z;
  const double _t25 = _t24*_t9;
  const double _t26 = _t3*_t8;
  const double _t27 = 0.2e1*_t26;
  const double _t28 = _hc1[1]*z;
  const double _t29 = _t28*_t5;
  const double _t30 = _t3*_t9;
  const double _t31 = 0.4e1*_t30;
  const double _t32 = _hc1[2]*_t3;
  const double _t33 = _t10*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = 0.24e2*_t12;
  const double _t35 = _hc0[0]*_t7;
  const double _t36 = 0.36e2*_hc1[1];
  const double _t37 = 0.12e2*_hc1[2];
  const double _t38 = 0.12e2*z;
  const double _t39 = 0.6e1*_t6;
  const double _t40 = 0.12e2*_t29;
  const double _t41 = 0.6e1*_t8;
  const double _t42 = 0.6e1*_t30;
  const double _t43 = _t5*_t8;
  const double _t44 = _t5*z;
  const double _t45 = 0.6e1*_t32*_t9;
  const double _t46 = 0.3e1*_hc1[2];
  const double _t47 = _hc1[3]*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = 0.24e2*_hc1[0];
  const double _t49 = 0.24e2*_t19;
  const double _t50 = 0.24e2*_t44;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _hc0[5]*_t1;
  const double _t52 = _hc2[1]*_t4;
  const double _t53 = _hc1[0]*_t52;
  const double _t54 = _t10*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _hc0[5]*_hc1[0];
  const double _t56 = _t53*_t8;
  const double _t57 = _t3*_t53;
  const double _t58 = _t17*_t57;
  const double _t59 = _hc1[1]*_t52;
  const double _t60 = _t10*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _hc0[5]*_t13;
  const double _t62 = _t28*_t52;
  const double _t63 = _t10*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = 0.6e1*_t53;
  const double _t65 = 0.12e2*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = _hc0[9]*_t1;
  const double _t67 = _hc1[0]*_t4;
  const double _t68 = _hc2[2]*_t67;
  const double _t69 = _t10*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _hc0[9]*_hc1[0];
  const double _t71 = _t68*_t8;
  const double _t72 = _t3*_t68;
  const double _t73 = _t17*_t72;
  const double _t74 = _t10*_t3;
  const double _t75 = _hc2[2]*_t4;
  const double _t76 = _hc1[1]*_t75;
  const double _t77 = _hc0[12]*_t1;
  const double _t78 = _hc2[3]*_t67;
  const double _t79 = _t10*_t78;
#endif

  const double f = _hc1[0]*_t2 + _hc3[0] + _t11*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t2 + _t11 + _t12*_t14 - _t15*_t3 + _t18*z + _t20*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t2 + _t12*_t21 - 0.2e1*_t15 - _t16*_t24 + _t18 - _t19*_t27 + 0.2e1*_t20 + _t22*_t23 + _t25*_t6 + _t29*_t31 + _t32*_t33;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t2 - _t19*_t41 + _t19*_t42 + _t22*_t37 - _t3*_t39 - _t3*_t40 - 0.3e1*_t32*_t43 + _t33*_t46 + _t33*_t47 + _t34*z + _t35*_t36 - _t38*_t6 + _t39*_t9 + _t40*_t9 + _t44*_t45;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0.96e2*_hc0[0]*_t28 + 0.72e2*_hc1[2]*_t35 + _hc1[2]*_t50*_t9 + 0.16e2*_hc1[3]*_t22 + 0.8e1*_hc1[3]*_t30*_t44 + 0.4e1*_hc1[3]*_t33 + _hc1[4]*_t2 + _hc1[4]*_t3*_t33 - 0.48e2*_t29 - _t3*_t49 + _t30*_t37*_t5 - _t32*_t50 + _t34 - _t37*_t43 - 0.4e1*_t43*_t47 - _t48*_t5 + _t49*_t9;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t51 + _hc3[1] + _t3*_t54;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t51 + _t14*_t55 - _t3*_t56 + _t3*_t60 + _t54 + _t58*z;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t51 + _t21*_t55 + _t23*_t61 - _t24*_t57 + _t25*_t53 - _t27*_t59 + _t31*_t62 + _t32*_t63 - 0.2e1*_t56 + _t58 + 0.2e1*_t60;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[5]*_t36*_t7 + _hc0[5]*_t48*z + _hc1[3]*_t51 - _t26*_t46*_t52 - _t3*_t64 - _t3*_t65 + _t37*_t61 - _t38*_t53 - _t41*_t59 + _t42*_t59 + _t45*_t52*z + _t46*_t63 + _t47*_t63 + _t64*_t9 + _t65*_t9;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t66 + _hc3[2] + _t3*_t69;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t66 + _t14*_t70 - _t3*_t71 + _t69 + _t73*z + _t74*_t76;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[9]*_t13*_t23 + _hc1[2]*_t66 + _t10*_t32*_t75 + 0.2e1*_t10*_t76 + _t21*_t70 - _t24*_t72 + _t25*_t68 - _t27*_t76 + _t28*_t31*_t75 - 0.2e1*_t71 + _t73;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t77 + _hc3[3] + _t3*_t79;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[12]*_hc1[0]*_t14 + _hc1[1]*_hc2[3]*_t4*_t74 + _hc1[1]*_t77 + _t17*_t3*_t78*z - _t26*_t78 + _t79;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14]*_hc1[0]*_t1 + _hc2[4]*_t67*_t74 + _hc3[4];
  out[14] = d4f_drs4;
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

/* ---- top-level dispatch ---- */

#define _LDA_C_VWN_4_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "lda_c_vwn_4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "lda_c_vwn_4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "lda_c_vwn_4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "lda_c_vwn_4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "lda_c_vwn_4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "lda_c_vwn_4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "lda_c_vwn_4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "lda_c_vwn_4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "lda_c_vwn_4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "lda_c_vwn_4.c"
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
  const double _t14 = 0.4e1*_t13;
  const double _t15 = (_t7 * _t7);
  const double _t16 = _t13*_t15 + 0.1e1;
  const double _t17 = -0.9e1 / 0.4e1 + (0.9e1 / 0.4e1)*M_CBRT2;
  double _hc0[15];
  DMC(p, _t6, 0, _hc0);
  double _hc1[5];
  f_zeta(p, _t7*_t8, _hc1);
  double _hc2[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.0683499999999999, 11.481299999999999, -0.22834399999999999, _t6, _hc2);
  double _hc3[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t6, _hc3);
  const double _t9 = _hc0[0]*_hc1[0];
  const double _t18 = _hc2[0]*_t17;
  const double _t19 = _hc1[0]*_t18;
  const double _t20 = _t16*_t19;
  const double _t21 = _t14*_t20;
  const double _t22 = _t21*nb;
  const double _t23 = _hc3[0] + _t12*_t9 + _t22*na;
  const double zk = _t23;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t25 = (_t7 * _t7 * _t7);
  const double _t26 = _t10*_t25;
  const double _t28 = -_t8;
  const double _t29 = _t13*_t7;
  const double _t30 = -_t28 - _t29;
  const double _t31 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t32 = 0.2e1*_t31;
  const double _t33 = _t15*_t32;
  const double _t34 = 0.2e1*na;
  const double _t35 = 0.2e1*nb;
  const double _t36 = _t34 - _t35;
  const double _t37 = _t13*_t36 - _t33;
  const double _t38 = pow(_t1, -0.5e1);
  const double _t39 = _t11*_t38;
  const double _t40 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t45 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t46 = _t11*_t45;
  const double _t48 = 0.8e1*na;
  const double _t51 = na*nb;
  const double _t54 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t60 = -_t29 - _t8;
  const double _t61 = -_t36;
  const double _t62 = _t13*_t61 - _t33;
  const double _t24 = 0.4e1*_t9;
  const double _t27 = _t24*_t26;
  const double _t41 = _hc3[1]*_t4;
  const double _t42 = _t40*_t41;
  const double _t43 = _hc0[5]*_t4;
  const double _t44 = _hc1[0]*_t43;
  const double _t47 = _t44*_t46;
  const double _t49 = _t20*_t31;
  const double _t50 = _t48*_t49;
  const double _t52 = _hc1[0]*_t17;
  const double _t53 = _t16*_t52;
  const double _t55 = _hc2[1]*_t4;
  const double _t56 = _t54*_t55;
  const double _t57 = _t53*_t56;
  const double _t58 = (0.2e1 / 0.3e1)*_t57;
  const double _t59 = _t24*_t39 + (0.1e1 / 0.6e1)*_t42 + (0.1e1 / 0.6e1)*_t47 + _t50*nb + _t51*_t58;
  const double dF_dna = _t1*(_hc0[0]*_hc1[1]*_t10*_t11*_t30 + 0.4e1*_hc1[0]*_hc2[0]*_t13*_t16*_t17*nb + 0.4e1*_hc1[0]*_hc2[0]*_t13*_t17*_t37*na*nb + 0.4e1*_hc1[1]*_hc2[0]*_t13*_t16*_t17*_t30*na*nb + _t27 - _t59) + _t23;
  const double dF_dnb = _t1*(_hc0[0]*_hc1[1]*_t10*_t11*_t60 + 0.4e1*_hc1[0]*_hc2[0]*_t13*_t16*_t17*na + 0.4e1*_hc1[0]*_hc2[0]*_t13*_t17*_t62*na*nb + 0.4e1*_hc1[1]*_hc2[0]*_t13*_t16*_t17*_t60*na*nb - _t27 - _t59) + _t23;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
#endif
#if _KMAX >= 2
  const double _t77 = _t31*nb;
  const double _t78 = 0.16e2*_t77;
  const double _t85 = (0.4e1 / 0.3e1)*_t51;
  const double _t86 = _t16*_t17;
  const double _t90 = 0.12e2*_t10;
  const double _t93 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t94 = (0.2e1 / 0.9e1)*_t93;
  const double _t95 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t96 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t97 = _t95*_t96;
  const double _t99 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t100 = (0.1e1 / 0.36e2)*_t99;
  const double _t104 = pow(_t1, -0.6e1);
  const double _t107 = _t100*_t97;
  const double _t109 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t110 = _t109*_t11;
  const double _t111 = 0.24e2*_t10;
  const double _t113 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t117 = (0.1e1 / 0.9e1)*_t51;
  const double _t118 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t125 = 0.32e2*_t25;
  const double _t127 = 0.2e1*_t13;
  const double _t128 = -_t127;
  const double _t129 = _t32*_t7;
  const double _t130 = _t128 + _t129;
  const double _t134 = (_t30 * _t30);
  const double _t137 = 0.8e1*nb;
  const double _t139 = _t25*_t45;
  const double _t141 = _t14*na;
  const double _t142 = 0.4e1*_t31;
  const double _t143 = 0.6e1*_t10;
  const double _t144 = _t143*_t15;
  const double _t145 = _t127 + _t144;
  const double _t146 = -_t142*_t36 + _t145;
  const double _t149 = _t13*_t137;
  const double _t150 = _t141*nb;
  const double _t157 = _t13*_t48;
  const double _t172 = pow(_t7, 0.5e1);
  const double _t173 = 0.2e1*_t172;
  const double _t174 = pow(_t1, -0.7e1);
  const double _t177 = 0.4e1*_t39;
  const double _t180 = 0.4e1*_t26;
  const double _t185 = _t14*nb;
  const double _t189 = 0.6e1*_t10*_t15 - _t127 - _t32*_t36 - _t32*_t61;
  const double _t194 = _t48*_t77;
  const double _t201 = _t48*nb;
  const double _t202 = _t30*_t60;
  const double _t207 = (0.2e1 / 0.3e1)*_t51;
  const double _t218 = _t127 + _t129;
  const double _t220 = (_t60 * _t60);
  const double _t223 = -_t142*_t61 + _t145;
  const double _t231 = _t157*nb;
  const double _t63 = _hc1[1]*_t30;
  const double _t64 = 0.8e1*_hc0[0];
  const double _t65 = _t63*_t64;
  const double _t66 = _t26*_t65;
  const double _t67 = 0.16e2*_t49;
  const double _t68 = _t67*nb;
  const double _t69 = _t19*_t37;
  const double _t70 = _t31*_t69;
  const double _t71 = 0.16e2*_t70;
  const double _t72 = _t71*na;
  const double _t73 = _t43*_t46;
  const double _t74 = _t63*_t73;
  const double _t75 = _t16*_t18;
  const double _t76 = _t63*_t75;
  const double _t79 = _t76*_t78;
  const double _t80 = (0.4e1 / 0.3e1)*_t53;
  const double _t81 = _t56*_t80;
  const double _t82 = _t37*_t52;
  const double _t83 = _t56*_t82;
  const double _t84 = (0.4e1 / 0.3e1)*_t83;
  const double _t87 = _t56*_t86;
  const double _t88 = _t63*_t87;
  const double _t89 = -_t39*_t65 - _t51*_t84 - _t68 - _t72*nb - 0.1e1 / 0.3e1*_t74 - _t79*na - _t81*nb - _t85*_t88;
  const double _t91 = _t15*_t9;
  const double _t92 = _t90*_t91;
  const double _t98 = _hc0[9]*_t97;
  const double _t101 = _t100*_t98 + _t43*_t94;
  const double _t102 = _hc1[0]*_t12;
  const double _t103 = _t101*_t102;
  const double _t105 = _t11*_t9;
  const double _t106 = _t104*_t105;
  const double _t108 = (0.4e1 / 0.3e1)*_t44;
  const double _t112 = _t111*_t20*na;
  const double _t114 = _hc2[2]*_t97;
  const double _t115 = _t113*_t114;
  const double _t116 = _t115*_t53;
  const double _t119 = _t53*_t55;
  const double _t120 = _t118*_t119;
  const double _t121 = (0.32e2 / 0.9e1)*_t120;
  const double _t122 = _hc3[2]*_t107 + _t103 + 0.20e2*_t106 + _t108*_t110 + _t112*nb + _t116*_t117 + _t121*_t51 + _t41*_t94;
  const double _t123 = _t122 + _t92;
  const double _t124 = _t38*_t9;
  const double _t126 = _t124*_t125;
  const double _t131 = _hc0[0]*_t12;
  const double _t132 = _hc1[1]*_t131;
  const double _t133 = _t130*_t132;
  const double _t135 = _hc1[2]*_t131;
  const double _t136 = _t134*_t135;
  const double _t138 = _t13*_t69;
  const double _t140 = _t108*_t139;
  const double _t147 = _t146*_t19;
  const double _t148 = _t141*_t147;
  const double _t151 = _hc1[1]*_t130;
  const double _t152 = _t151*_t75;
  const double _t153 = _hc1[2]*_t134;
  const double _t154 = _t153*_t75;
  const double _t155 = _t18*_t63;
  const double _t156 = _t155*_t37;
  const double _t158 = _t156*_t157;
  const double _t159 = -_t126 + _t133 + _t136 + _t137*_t138 - _t140 + _t148*nb + _t149*_t76 + _t150*_t152 + _t150*_t154 + _t158*nb;
  const double _t160 = 0.8e1*_t9;
  const double _t161 = _t160*_t26;
  const double _t162 = _t131*_t63;
  const double _t163 = _t138*_t48;
  const double _t164 = _t157*_t76;
  const double _t165 = _t160*_t39;
  const double _t166 = (0.1e1 / 0.3e1)*_t42;
  const double _t167 = (0.1e1 / 0.3e1)*_t47;
  const double _t168 = _t68*na;
  const double _t169 = _t51*_t81;
  const double _t170 = -_t165 - _t166 - _t167 - _t168 - _t169;
  const double _t171 = -_t92;
  const double _t175 = _hc0[0]*_hc1[1];
  const double _t176 = _t174*_t175;
  const double _t178 = _hc0[0]*_t63;
  const double _t179 = _t175*_t60;
  const double _t181 = _t135*_t30;
  const double _t182 = _t181*_t60;
  const double _t183 = _t141*_t69;
  const double _t184 = _t19*_t62;
  const double _t186 = _t184*_t31;
  const double _t187 = _t186*nb;
  const double _t188 = _t70*nb;
  const double _t190 = _t189*_t19;
  const double _t191 = _hc1[1]*_t60;
  const double _t192 = _t191*_t75;
  const double _t193 = _t191*_t73;
  const double _t195 = _t155*_t62;
  const double _t196 = _t18*_t191;
  const double _t197 = _t196*_t37;
  const double _t198 = _hc1[1]*_t75;
  const double _t199 = _t198*_t38;
  const double _t200 = _t199*_t7;
  const double _t203 = _hc1[2]*_t202;
  const double _t204 = _t150*_t75;
  const double _t205 = _t52*_t62;
  const double _t206 = _t205*_t56;
  const double _t208 = _t191*_t87;
  const double _t209 = _t184*nb;
  const double _t210 = 0.8e1*_t179;
  const double _t211 = _t210*_t26;
  const double _t212 = 0.16e2*_t186;
  const double _t213 = _t212*nb;
  const double _t214 = _t192*_t78;
  const double _t215 = (0.4e1 / 0.3e1)*_t191;
  const double _t216 = _t215*_t87;
  const double _t217 = -0.1e1 / 0.3e1*_t193 - _t206*_t85 - _t210*_t39 - _t213*na - _t214*na - _t216*_t51 - _t67*na - _t81*na;
  const double _t219 = _t132*_t218;
  const double _t221 = _t135*_t220;
  const double _t222 = _t13*_t184;
  const double _t224 = _t19*_t223;
  const double _t225 = _t13*_t75;
  const double _t226 = _t191*_t225;
  const double _t227 = _t198*_t218;
  const double _t228 = _hc1[2]*_t220;
  const double _t229 = _t228*_t75;
  const double _t230 = _t196*_t62;
  const double _t232 = _t126 + _t140 + _t150*_t224 + _t150*_t227 + _t150*_t229 + _t219 + _t221 + _t222*_t48 + _t226*_t48 + _t230*_t231;
  const double d2F_dna2 = _t1*(_t123 + _t159 + _t66 + _t89) + _t13*_t137*_t20 + _t161 + 0.2e1*_t162 + _t163*nb + _t164*nb + _t170;
  const double d2F_dna_dnb = _t1*(_t122 - _t137*_t49 + _t141*_t76 + _t150*_t190 + _t150*_t195 + _t150*_t197 + _t171 + _t173*_t176 - _t177*_t178 - _t177*_t179 - _t178*_t180 + _t179*_t180 + _t182 + _t183 + _t184*_t185 + _t185*_t192 - _t187*_t48 - _t188*_t48 - _t192*_t194 - 0.1e1 / 0.6e1*_t193 - _t194*_t76 + _t200*_t201 + _t203*_t204 - _t206*_t207 - _t207*_t208 - _t207*_t83 - _t207*_t88 + _t21 - _t50 - _t58*na - _t58*nb - 0.1e1 / 0.6e1*_t74) + _t132*_t60 + _t141*_t209 + _t150*_t192 + _t150*_t76 + _t162 + _t170 + _t183*nb + _t21*na + _t22;
  const double d2F_dnb2 = 0.2e1*_hc0[0]*_hc1[1]*_t10*_t11*_t60 + 0.8e1*_hc1[0]*_hc2[0]*_t13*_t16*_t17*na + 0.8e1*_hc1[0]*_hc2[0]*_t13*_t17*_t62*na*nb + 0.8e1*_hc1[1]*_hc2[0]*_t13*_t16*_t17*_t60*na*nb + _t1*(_t123 - _t211 + _t217 + _t232) - _t161 - _t165 - _t166 - _t167 - _t168 - _t169;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
#endif
#if _KMAX >= 3
  const double _t237 = 0.240e3*_t104;
  const double _t239 = 0.12e2*_t39;
  const double _t243 = _t25*_t90;
  const double _t249 = 0.48e2*_t77;
  const double _t255 = 0.24e2*_t77;
  const double _t258 = 0.4e1*nb;
  const double _t275 = (0.1e1 / (M_PI));
  const double _t279 = (0.14e2 / 0.27e2)*_t54;
  const double _t280 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t281 = (0.2e1 / 0.27e2)*_t280;
  const double _t284 = (0.1e1 / 0.6e1)*_t40;
  const double _t294 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t302 = _t104*_t51;
  const double _t310 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t319 = 0.36e2*_t10;
  const double _t324 = 0.72e2*_t10;
  const double _t345 = _t36*_t90;
  const double _t346 = 0.6e1*_t31;
  const double _t347 = _t143*_t7;
  const double _t348 = _t346 - _t347;
  const double _t350 = (_t30 * _t30 * _t30);
  const double _t353 = 0.96e2*_t25;
  const double _t356 = _t142*_t7;
  const double _t357 = -_t14 + _t356;
  const double _t366 = 0.12e2*_t31;
  const double _t367 = 0.24e2*_t38;
  const double _t368 = _t15*_t367;
  const double _t369 = _t366 + _t368;
  const double _t370 = 0.18e2*_t10*_t36 - _t369;
  const double _t378 = 0.24e2*_t13;
  const double _t383 = 0.12e2*_t146;
  const double _t384 = _t13*nb;
  const double _t396 = _t111*_t25;
  const double _t402 = (0.2e1 / 0.3e1)*_t93;
  const double _t405 = pow(_t1, -0.8e1);
  const double _t409 = 0.2e1*_t31 - _t347;
  const double _t415 = 0.4e1*_t172;
  const double _t416 = 0.8e1*_t13;
  const double _t422 = -_t13*_t7;
  const double _t423 = _t28 + _t422;
  const double _t430 = 0.48e2*_t10;
  const double _t431 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t438 = _t31*na;
  const double _t439 = 0.16e2*_t438;
  const double _t441 = _t142 - _t368;
  const double _t442 = _t143*_t61 + _t345 + _t441;
  const double _t443 = _t442*nb;
  const double _t445 = 0.16e2*nb;
  const double _t454 = _t104*nb;
  const double _t457 = _t78*na;
  const double _t466 = _t38*_t7;
  const double _t470 = _t111*_t51;
  const double _t471 = _t430*_t51;
  const double _t473 = (0.4e1 / 0.3e1)*nb;
  const double _t481 = _t130*_t60;
  const double _t483 = _t134*_t423;
  const double _t486 = _t445*na;
  const double _t491 = (0.4e1 / 0.3e1)*na;
  const double _t499 = _t7*_t86;
  const double _t507 = _t17*_t37;
  const double _t518 = _t61*_t90;
  const double _t524 = 0.16e2*_t39;
  const double _t528 = 0.32e2*_t77;
  const double _t539 = _t422 + _t8;
  const double _t540 = _t143*_t36 + _t441 + _t518;
  const double _t549 = _t17*_t62;
  const double _t558 = 0.48e2*_t31;
  const double _t564 = 0.4e1*na;
  const double _t576 = _t324*_t51;
  const double _t580 = -_t346 - _t347;
  const double _t582 = (_t60 * _t60 * _t60);
  const double _t586 = _t14 + _t356;
  const double _t592 = 0.18e2*_t10*_t61 - _t369;
  const double _t603 = 0.12e2*_t223;
  const double _t617 = _t258*na;
  const double _t233 = _hc1[0]*_t101;
  const double _t234 = _t233*_t25;
  const double _t235 = _t234*_t90;
  const double _t236 = _t25*_t9;
  const double _t238 = _t236*_t237;
  const double _t240 = _t130*_t175;
  const double _t241 = _hc0[0]*_hc1[2];
  const double _t242 = _t134*_t241;
  const double _t244 = 0.48e2*_t70;
  const double _t245 = _t244*nb;
  const double _t246 = _t109*_t44;
  const double _t247 = _t246*_t25;
  const double _t248 = 0.16e2*_t247;
  const double _t250 = _t249*_t76;
  const double _t251 = _t147*_t77;
  const double _t252 = 0.24e2*_t251;
  const double _t253 = _hc0[5]*_t46*_t5;
  const double _t254 = _t156*na;
  const double _t256 = _t152*_t255;
  const double _t257 = _t154*_t255;
  const double _t259 = _t258*_t83;
  const double _t260 = _t258*_t88;
  const double _t261 = _t52*_t56;
  const double _t262 = _t146*_t261;
  const double _t263 = _t262*_t35;
  const double _t264 = _t17*_t63;
  const double _t265 = _t264*_t56;
  const double _t266 = _t265*_t37;
  const double _t267 = _t258*_t266;
  const double _t268 = _t151*_t87;
  const double _t269 = _t268*_t35;
  const double _t270 = _t153*_t87;
  const double _t271 = _t270*_t35;
  const double _t272 = _t124*_t15;
  const double _t273 = _t44*_t45;
  const double _t274 = _t15*_t273;
  const double _t276 = _hc3[3]*_t275;
  const double _t277 = _t10*_t276;
  const double _t278 = (0.1e1 / 0.36e2)*_t277;
  const double _t282 = _hc0[9]*_t4;
  const double _t283 = _t4*(_hc0[12]*_t107 + _t282*_t94);
  const double _t285 = -_t279*_t43 - _t281*_t98 - _t283*_t284;
  const double _t286 = _t102*_t285;
  const double _t287 = _t105*_t174;
  const double _t288 = 0.120e3*_t287;
  const double _t289 = _t233*_t239;
  const double _t290 = _t279*_t41;
  const double _t291 = _hc3[2]*_t97;
  const double _t292 = _t280*_t291;
  const double _t293 = (0.1e1 / 0.9e1)*_t292;
  const double _t295 = _t294*_t44;
  const double _t296 = _t11*_t295;
  const double _t297 = 0.10e2*_t296;
  const double _t298 = _t20*_t38;
  const double _t299 = _t298*na;
  const double _t300 = 0.96e2*_t299;
  const double _t301 = _t300*nb;
  const double _t303 = _hc2[3]*_t275;
  const double _t304 = _t303*_t53;
  const double _t305 = (0.1e1 / 0.9e1)*_t304;
  const double _t306 = _t302*_t305;
  const double _t307 = _t119*_t45;
  const double _t308 = _t307*_t51;
  const double _t309 = (0.524e3 / 0.27e2)*_t308;
  const double _t311 = _t114*_t53;
  const double _t312 = _t310*_t311;
  const double _t313 = _t312*_t51;
  const double _t314 = (0.10e2 / 0.9e1)*_t313;
  const double _t315 = -_t278 + _t286 - _t288 - _t289 - _t290 - _t293 - _t297 - _t301 - _t306 - _t309 - _t314;
  const double _t316 = -0.144e3*_t272 - 0.6e1*_t274 + _t315;
  const double _t317 = _t101*_t12;
  const double _t318 = _t317*_t63;
  const double _t320 = _t15*_t178;
  const double _t321 = _t319*_t320;
  const double _t322 = _t11*_t178;
  const double _t323 = _t104*_t322;
  const double _t325 = _t20*_t324;
  const double _t326 = _t325*nb;
  const double _t327 = 0.4e1*_t63;
  const double _t328 = _t110*_t43;
  const double _t329 = _t69*na;
  const double _t330 = _t324*_t329;
  const double _t331 = _t324*_t76;
  const double _t332 = (0.1e1 / 0.3e1)*_t116;
  const double _t333 = (0.32e2 / 0.3e1)*_t120;
  const double _t334 = _t115*_t82;
  const double _t335 = (0.1e1 / 0.3e1)*_t334;
  const double _t336 = _t118*_t55;
  const double _t337 = _t336*_t82;
  const double _t338 = _t337*_t51;
  const double _t339 = _t63*_t86;
  const double _t340 = _t115*_t339;
  const double _t341 = _t340*_t51;
  const double _t342 = _t336*_t339;
  const double _t343 = _t342*_t51;
  const double _t344 = 0.3e1*_t318 + _t321 + 0.60e2*_t323 + _t326 + _t327*_t328 + _t330*nb + _t331*_t51 + _t332*nb + _t333*nb + _t335*_t51 + (0.32e2 / 0.3e1)*_t338 + (0.1e1 / 0.3e1)*_t341 + (0.32e2 / 0.3e1)*_t343;
  const double _t349 = _t132*_t348;
  const double _t351 = _hc1[3]*_t131;
  const double _t352 = _t350*_t351;
  const double _t354 = _t178*_t38;
  const double _t355 = _t353*_t354;
  const double _t358 = _t181*_t357;
  const double _t359 = _t130*_t181;
  const double _t360 = _t13*_t19;
  const double _t361 = 0.12e2*_t360;
  const double _t362 = _t146*_t361;
  const double _t363 = _t362*nb;
  const double _t364 = _t139*_t43;
  const double _t365 = _t327*_t364;
  const double _t371 = _t141*_t19;
  const double _t372 = _t370*_t371;
  const double _t373 = 0.12e2*_t225;
  const double _t374 = _t151*_t373;
  const double _t375 = _t374*nb;
  const double _t376 = _t153*_t373;
  const double _t377 = _t376*nb;
  const double _t379 = _t156*_t378;
  const double _t380 = _t379*nb;
  const double _t381 = _t198*_t348;
  const double _t382 = _hc1[3]*_t350;
  const double _t385 = _t155*_t384;
  const double _t386 = _t385*na;
  const double _t387 = 0.12e2*_t151;
  const double _t388 = _t18*_t37;
  const double _t389 = _t384*_t388;
  const double _t390 = _t389*na;
  const double _t391 = 0.12e2*_t153;
  const double _t392 = _hc1[2]*_t30;
  const double _t393 = _t204*_t392;
  const double _t394 = _t130*_t393 + _t150*_t381 + _t204*_t382 + _t345*_t9 + _t349 + _t352 - _t355 + _t357*_t393 + _t358 + _t359 + _t363 - _t365 + _t372*nb + _t375 + _t377 + _t380 + _t383*_t386 + _t387*_t390 + _t390*_t391;
  const double _t395 = _t124*_t353;
  const double _t397 = 0.48e2*_t49;
  const double _t398 = 0.4e1*_t44;
  const double _t399 = _t139*_t398;
  const double _t400 = 0.24e2*_t138;
  const double _t401 = _t378*_t76;
  const double _t403 = 0.3e1*_t103 + 0.60e2*_t106 + _t110*_t398 + (0.1e1 / 0.12e2)*_t291*_t99 + _t326*na + _t332*_t51 + _t333*_t51 + _t402*_t41;
  const double _t404 = _t319*_t91 + _t403;
  const double _t406 = _t175*_t405;
  const double _t407 = _t172*_t406;
  const double _t408 = _t11*_t176;
  const double _t410 = _t132*_t409;
  const double _t411 = _t191*_t317;
  const double _t412 = _t179*_t38;
  const double _t413 = -_t111*_t320;
  const double _t414 = _t241*_t30;
  const double _t417 = _t15*_t179;
  const double _t418 = _t11*_t179;
  const double _t419 = _t104*_t418;
  const double _t420 = _t135*_t60;
  const double _t421 = _t130*_t420;
  const double _t424 = _t134*_t351;
  const double _t425 = _t423*_t424;
  const double _t426 = _hc1[2]*_t64;
  const double _t427 = _t39*_t426;
  const double _t428 = _t202*_t427;
  const double _t429 = _t189*_t360;
  const double _t432 = _hc1[1]*_t43;
  const double _t433 = _t431*_t432;
  const double _t434 = (0.2e1 / 0.3e1)*_t433;
  const double _t435 = _t172*_t434;
  const double _t436 = _t190*na;
  const double _t437 = _t436*_t78;
  const double _t440 = _t439*_t76;
  const double _t444 = _t141*_t75;
  const double _t446 = _t199*_t445;
  const double _t447 = _t446*_t7;
  const double _t448 = _t209*na;
  const double _t449 = _t329*nb;
  const double _t450 = _t151*_t73;
  const double _t451 = _t153*_t73;
  const double _t452 = _t328*_t63;
  const double _t453 = _t198*na;
  const double _t455 = _t453*_t454;
  const double _t456 = 0.32e2*_t455;
  const double _t458 = _t195*_t457;
  const double _t459 = _t197*_t457;
  const double _t460 = _t150*_t198;
  const double _t461 = _t146*_t196;
  const double _t462 = _t18*_t62;
  const double _t463 = _t150*_t462;
  const double _t464 = _t155*_t189;
  const double _t465 = _t203*_t225;
  const double _t467 = _t388*na;
  const double _t468 = _hc1[1]*_t467;
  const double _t469 = _t466*_t468;
  const double _t472 = _t84*na;
  const double _t474 = _t206*_t473;
  const double _t475 = _t203*_t73;
  const double _t476 = (0.1e1 / 0.3e1)*_t475;
  const double _t477 = _t116*na;
  const double _t478 = _t116*nb;
  const double _t479 = _t203*_t75;
  const double _t480 = _t457*_t479;
  const double _t482 = _hc1[2]*_t204;
  const double _t484 = _hc1[3]*_t483;
  const double _t485 = _t203*_t388;
  const double _t487 = _t392*_t75;
  const double _t488 = _t466*_t487;
  const double _t489 = _t189*_t261;
  const double _t490 = _t489*_t85;
  const double _t492 = _t491*_t88;
  const double _t493 = _t216*nb;
  const double _t494 = _t115*_t205;
  const double _t495 = _t494*_t51;
  const double _t496 = _t334*_t51;
  const double _t497 = _t205*_t336;
  const double _t498 = _t497*_t51;
  const double _t500 = _t109*_t55;
  const double _t501 = _t499*_t500;
  const double _t502 = _hc1[1]*_t51;
  const double _t503 = (0.8e1 / 0.3e1)*_t502;
  const double _t504 = _t501*_t503;
  const double _t505 = _t265*_t62;
  const double _t506 = _t505*_t85;
  const double _t508 = _t507*_t56;
  const double _t509 = _t215*_t51;
  const double _t510 = _t508*_t509;
  const double _t511 = _t191*_t86;
  const double _t512 = _t115*_t117;
  const double _t513 = (0.32e2 / 0.9e1)*_t336;
  const double _t514 = _t51*_t511;
  const double _t515 = (0.64e2 / 0.9e1)*_t342;
  const double _t516 = _t203*_t87;
  const double _t517 = _t516*_t85;
  const double _t519 = _t518*_t9;
  const double _t520 = _t233*_t26;
  const double _t521 = _t104*_t236;
  const double _t522 = _t26*_t426;
  const double _t523 = _t202*_t522 + (0.16e2 / 0.3e1)*_t247 + _t519 + 0.4e1*_t520 + 0.80e2*_t521;
  const double _t525 = 0.32e2*_t49;
  const double _t526 = 0.32e2*_t70;
  const double _t527 = _t526*nb;
  const double _t529 = _t528*_t76;
  const double _t530 = (0.8e1 / 0.3e1)*_t56;
  const double _t531 = _t53*_t530;
  const double _t532 = _t530*_t82;
  const double _t533 = _t530*_t86;
  const double _t534 = _t533*_t63;
  const double _t535 = _t137*_t222 + _t137*_t226 + _t157*_t195*nb + _t157*_t197*nb + _t163 + _t164 + _t171 + _t176*_t415 + 0.2e1*_t182 + _t20*_t416 + _t201*_t465 + _t403 + _t429*_t48*nb + _t447*na;
  const double _t536 = _t175*_t218;
  const double _t537 = _t220*_t241;
  const double _t538 = _t111*_t417;
  const double _t541 = _t224*_t77;
  const double _t542 = _hc1[1]*_t218;
  const double _t543 = _t542*_t73;
  const double _t544 = _t228*_t73;
  const double _t545 = _t455*_t7;
  const double _t546 = _t223*_t261;
  const double _t547 = _t542*_t87;
  const double _t548 = _t228*_t87;
  const double _t550 = _t549*_t56;
  const double _t551 = 0.32e2*_t186;
  const double _t552 = _t551*na;
  const double _t553 = _t192*na;
  const double _t554 = _t205*_t530;
  const double _t555 = _t191*_t533;
  const double _t556 = 0.48e2*_t186;
  const double _t557 = _t556*na;
  const double _t559 = _t192*_t558;
  const double _t560 = 0.24e2*_t541;
  const double _t561 = _t230*_t249;
  const double _t562 = _t255*_t453;
  const double _t563 = _t229*_t255;
  const double _t565 = _t35*_t546;
  const double _t566 = _t258*_t56;
  const double _t567 = _t17*_t191;
  const double _t568 = _t567*_t62;
  const double _t569 = _t566*_t568;
  const double _t570 = _t35*_t547;
  const double _t571 = _t87*na;
  const double _t572 = _t35*_t571;
  const double _t573 = _t319*_t417;
  const double _t574 = _t191*_t328;
  const double _t575 = _t209*_t324;
  const double _t577 = (0.1e1 / 0.3e1)*_t115;
  const double _t578 = (0.32e2 / 0.3e1)*_t336;
  const double _t579 = _t192*_t576 + _t325*na + _t332*na + _t333*na + 0.3e1*_t411 + 0.60e2*_t419 + (0.1e1 / 0.3e1)*_t495 + (0.32e2 / 0.3e1)*_t498 + _t514*_t577 + _t514*_t578 + _t573 + 0.4e1*_t574 + _t575*na;
  const double _t581 = _t132*_t580;
  const double _t583 = _t351*_t582;
  const double _t584 = _t353*_t412;
  const double _t585 = _t218*_t420;
  const double _t587 = _t420*_t586;
  const double _t588 = _t223*_t361;
  const double _t589 = _t588*na;
  const double _t590 = 0.4e1*_t191;
  const double _t591 = _t364*_t590;
  const double _t593 = _t371*nb;
  const double _t594 = _t373*_t542;
  const double _t595 = _t594*na;
  const double _t596 = _t228*_t373;
  const double _t597 = _t596*na;
  const double _t598 = _t230*_t378;
  const double _t599 = _t598*na;
  const double _t600 = _t198*_t580;
  const double _t601 = _hc1[3]*_t582;
  const double _t602 = _t196*_t384;
  const double _t604 = _t602*_t603;
  const double _t605 = _t384*_t462;
  const double _t606 = 0.12e2*_t542;
  const double _t607 = _t605*_t606;
  const double _t608 = 0.12e2*_t228;
  const double _t609 = _t605*_t608;
  const double _t610 = _hc1[2]*_t60;
  const double _t611 = _t204*_t610;
  const double _t612 = _t150*_t600 + _t204*_t601 + _t218*_t611 + _t581 + _t583 + _t584 + _t585 + _t586*_t611 + _t587 + _t589 + _t591 + _t592*_t593 + _t595 + _t597 + _t599 + _t604*na + _t607*na + _t609*na;
  const double _t613 = 0.24e2*_t222;
  const double _t614 = 0.24e2*_t226;
  const double _t615 = _t192*_t249;
  const double _t616 = _t206*_t258;
  const double d3F_dna3 = _t1*(-_t151*_t253 - _t153*_t253 + _t235 + _t238 - _t239*_t240 - _t239*_t242 + _t240*_t243 + _t242*_t243 - _t245 + _t248 - _t249*_t254 - _t250 - _t252*na - _t256*na - _t257*na - _t259 - _t260 - _t263*na - _t267*na - _t269*na - _t271*na + _t316 + _t344 + _t394) + 0.3e1*_t133 + 0.3e1*_t136 + _t178*_t396 - _t245*na - _t250*na - _t258*_t57 - _t259*na - _t260*na - _t322*_t367 + _t363*na + _t375*na + _t377*na + _t380*na - _t395 - _t397*nb - _t399 + _t400*nb + _t401*nb + _t404 - _t74;
  const double d3F_dna2_dnb = _t1*(_t111*_t448 + _t112 + (0.64e2 / 0.9e1)*_t120*nb + _t121*na - _t125*_t412 + _t137*_t429 + _t137*_t465 + _t148 + _t149*_t195 + _t149*_t197 + _t150*_t461 + _t151*_t444 + _t151*_t463 - _t152*_t194 + _t153*_t444 + _t153*_t463 - _t154*_t194 + _t158 + _t174*_t414*_t415 - _t177*_t240 - _t177*_t242 - _t180*_t240 - _t180*_t242 + _t192*_t470 + _t20*_t430*nb + _t204*_t484 - _t207*_t262 - _t207*_t268 - _t207*_t270 - _t213 - _t214 + _t215*_t328 - _t215*_t364 + _t231*_t464 + _t231*_t485 - _t251*_t48 - _t254*_t78 - _t266*_t85 + 0.48e2*_t272 + 0.2e1*_t274 + _t315 + 0.2e1*_t318 + 0.40e2*_t323 + (0.64e2 / 0.9e1)*_t338 + (0.2e1 / 0.9e1)*_t341 + _t371*_t443 - 0.16e2*_t407 + 0.16e2*_t408 + _t409*_t460 + _t410 + _t411 + _t413 + _t416*_t63*_t75 + _t416*_t69 + _t417*_t90 + 0.20e2*_t419 + _t421 + _t425 - _t428 + _t430*_t449 - _t435 - _t437 - _t440 + _t445*_t469 + _t447 - 0.1e1 / 0.6e1*_t450 - 0.1e1 / 0.6e1*_t451 + (0.8e1 / 0.3e1)*_t452 - _t456*_t7 - _t458 - _t459 + _t471*_t76 - _t472 - _t473*_t88 - _t474 - _t476 + (0.1e1 / 0.9e1)*_t477 + (0.2e1 / 0.9e1)*_t478 - _t480 + _t481*_t482 + _t486*_t488 - _t490 - _t492 - _t493 + (0.1e1 / 0.9e1)*_t495 + (0.2e1 / 0.9e1)*_t496 + (0.32e2 / 0.9e1)*_t498 - _t504 - _t506 + _t51*_t515 - _t510 + _t511*_t512 + _t513*_t514 - _t517 + _t523 - _t67 - _t71*nb - _t72 - _t79 - _t81 - _t84*nb) + _t159 - _t178*_t524 + _t211 + _t217 - _t51*_t532 - _t51*_t534 - _t525*nb - _t527*na - _t529*na - _t531*nb + _t535 - 0.2e1 / 0.3e1*_t74;
  const double d3F_dna_dnb2 = _t1*(0.48e2*_hc0[0]*_hc1[0]*_t15*_t38 + 0.12e2*_hc0[0]*_hc1[1]*_t10*_t15*_t30 + 0.4e1*_hc0[0]*_hc1[1]*_t10*_t218*_t25 + 0.20e2*_hc0[0]*_hc1[1]*_t104*_t11*_t30 + 0.40e2*_hc0[0]*_hc1[1]*_t104*_t11*_t60 + 0.32e2*_hc0[0]*_hc1[1]*_t25*_t30*_t38 + _hc0[0]*_hc1[2]*_t10*_t11*_t218*_t30 + 0.4e1*_hc0[0]*_hc1[2]*_t10*_t220*_t25 + 0.4e1*_hc0[0]*_hc1[2]*_t172*_t174*_t60 + _hc0[0]*_hc1[3]*_t10*_t11*_t220*_t539 + 0.2e1*_hc0[5]*_hc1[0]*_t15*_t2*_t3*_t45 + (0.4e1 / 0.3e1)*_hc0[5]*_hc1[1]*_t109*_t11*_t2*_t3*_t30 + (0.8e1 / 0.3e1)*_hc0[5]*_hc1[1]*_t109*_t11*_t2*_t3*_t60 + (0.4e1 / 0.3e1)*_hc0[5]*_hc1[1]*_t2*_t25*_t3*_t30*_t45 + 0.48e2*_hc1[0]*_hc2[0]*_t10*_t16*_t17*na + 0.24e2*_hc1[0]*_hc2[0]*_t10*_t16*_t17*nb + 0.24e2*_hc1[0]*_hc2[0]*_t10*_t17*_t37*na*nb + 0.48e2*_hc1[0]*_hc2[0]*_t10*_t17*_t62*na*nb + 0.8e1*_hc1[0]*_hc2[0]*_t13*_t17*_t189*na + 0.4e1*_hc1[0]*_hc2[0]*_t13*_t17*_t223*nb + 0.4e1*_hc1[0]*_hc2[0]*_t13*_t17*_t540*na*nb + 0.8e1*_hc1[0]*_hc2[0]*_t13*_t17*_t62 + (0.64e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t118*_t16*_t17*_t2*_t3*na + (0.32e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t118*_t16*_t17*_t2*_t3*nb + (0.32e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t118*_t17*_t2*_t3*_t37*na*nb + (0.64e2 / 0.9e1)*_hc1[0]*_hc2[1]*_t118*_t17*_t2*_t3*_t62*na*nb + (0.2e1 / 0.9e1)*_hc1[0]*_hc2[2]*_t113*_t16*_t17*_t95*_t96*na + (0.1e1 / 0.9e1)*_hc1[0]*_hc2[2]*_t113*_t16*_t17*_t95*_t96*nb + (0.1e1 / 0.9e1)*_hc1[0]*_hc2[2]*_t113*_t17*_t37*_t95*_t96*na*nb + (0.2e1 / 0.9e1)*_hc1[0]*_hc2[2]*_t113*_t17*_t62*_t95*_t96*na*nb + _hc1[0]*_t10*_t11*_t285 + 0.24e2*_hc1[1]*_hc2[0]*_t10*_t16*_t17*_t30*na*nb + 0.48e2*_hc1[1]*_hc2[0]*_t10*_t16*_t17*_t60*na*nb + 0.4e1*_hc1[1]*_hc2[0]*_t13*_t16*_t17*_t218*nb + 0.8e1*_hc1[1]*_hc2[0]*_t13*_t16*_t17*_t60 + 0.8e1*_hc1[1]*_hc2[0]*_t13*_t17*_t189*_t60*na*nb + 0.4e1*_hc1[1]*_hc2[0]*_t13*_t17*_t218*_t37*na*nb + 0.4e1*_hc1[1]*_hc2[0]*_t13*_t17*_t223*_t30*na*nb + 0.8e1*_hc1[1]*_hc2[0]*_t13*_t17*_t30*_t62*na + 0.8e1*_hc1[1]*_hc2[0]*_t13*_t17*_t37*_t60*na + 0.8e1*_hc1[1]*_hc2[0]*_t13*_t17*_t60*_t62*nb + 0.16e2*_hc1[1]*_hc2[0]*_t16*_t17*_t38*_t7*na + 0.16e2*_hc1[1]*_hc2[0]*_t17*_t38*_t62*_t7*na*nb + (0.32e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t118*_t16*_t17*_t2*_t3*_t30*na*nb + (0.64e2 / 0.9e1)*_hc1[1]*_hc2[1]*_t118*_t16*_t17*_t2*_t3*_t60*na*nb + (0.1e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t113*_t16*_t17*_t30*_t95*_t96*na*nb + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[2]*_t113*_t16*_t17*_t60*_t95*_t96*na*nb + _hc1[1]*_t10*_t101*_t11*_t30 + 0.2e1*_hc1[1]*_t10*_t101*_t11*_t60 + 0.4e1*_hc1[2]*_hc2[0]*_t13*_t16*_t17*_t218*_t30*na*nb + 0.4e1*_hc1[2]*_hc2[0]*_t13*_t16*_t17*_t220*nb + 0.8e1*_hc1[2]*_hc2[0]*_t13*_t16*_t17*_t30*_t60*na + 0.4e1*_hc1[2]*_hc2[0]*_t13*_t17*_t220*_t37*na*nb + 0.8e1*_hc1[2]*_hc2[0]*_t13*_t17*_t30*_t60*_t62*na*nb + 0.16e2*_hc1[2]*_hc2[0]*_t16*_t17*_t38*_t60*_t7*na*nb + 0.4e1*_hc1[3]*_hc2[0]*_t13*_t16*_t17*_t220*_t539*na*nb - _t177*_t536 - _t177*_t537 - _t192*_t439 - _t194*_t227 - _t194*_t229 - _t199*_t201 - _t206*_t491 - _t207*_t546 - _t207*_t547 - _t207*_t548 - _t212*na - _t213 - _t214 - _t216*na - _t230*_t457 - _t278 - _t288 - _t289 - _t290 - _t293 - _t297 - _t301 - _t306 - _t309 - _t314 - 0.22e2*_t407 - 0.18e2*_t408 - _t428 - _t435 - _t437 - _t440 - _t458 - _t459 - _t472 - _t474 - _t476 - _t48*_t541 - _t480 - _t490 - _t492 - _t493 - _t504 - _t506 - _t509*_t550 - _t510 - _t517 - _t523 - _t538 - 0.1e1 / 0.6e1*_t543 - 0.1e1 / 0.6e1*_t544 - 0.56e2*_t545 - _t67 - _t72 - _t81) - _t179*_t524 - 0.2e1 / 0.3e1*_t193 + _t232 - _t51*_t554 - _t51*_t555 - _t525*na - _t528*_t553 - _t531*na + _t535 - _t552*nb - _t66 + _t89;
  const double d3F_dnb3 = _t1*(-_t206*_t564 - _t208*_t564 - _t218*_t562 - _t228*_t253 - _t228*_t572 - _t235 - _t238 - _t239*_t536 - _t239*_t537 - _t243*_t536 - _t243*_t537 - _t248 - _t253*_t542 + _t316 + _t519 - _t557 - _t559*na - _t560*na - _t561*na - _t563*na - _t565*na - _t569*na - _t570*na + _t579 + _t612) - _t179*_t396 - _t193 - _t208*_t617 + 0.3e1*_t219 + 0.3e1*_t221 - _t367*_t418 + _t395 - _t397*na + _t399 + _t404 - _t557*nb - _t564*_t57 + _t589*nb + _t595*nb + _t597*nb + _t599*nb + _t613*na + _t614*na - _t615*na - _t616*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
#endif
#if _KMAX >= 4
  const double _t620 = _t36*_t38;
  const double _t627 = _t367*_t7;
  const double _t628 = -_t111 + _t627;
  const double _t629 = (_t130 * _t130);
  const double _t630 = (_t30 * _t30 * _t30 * _t30);
  const double _t635 = 0.192e3*_t25;
  const double _t637 = 0.48e2*_t39;
  const double _t645 = _t11*_t143;
  const double _t648 = 0.16e2*_t26;
  const double _t649 = 0.48e2*_t26;
  const double _t650 = _t15*_t324;
  const double _t651 = 0.120e3*_t104;
  const double _t652 = _t11*_t651;
  const double _t655 = _t7*_t90;
  const double _t656 = _t366 - _t655;
  const double _t658 = 0.6e1*_t13;
  const double _t659 = 0.6e1*na - 0.6e1*nb;
  const double _t660 = _t31*_t659 - _t658;
  const double _t661 = -_t258 + _t564;
  const double _t662 = -_t14 + _t31*_t661;
  const double _t663 = -_t127 + _t31*_t36;
  const double _t664 = 0.384e3*nb;
  const double _t675 = 0.288e3*nb;
  const double _t679 = 0.192e3*_t77;
  const double _t680 = 0.96e2*_t77;
  const double _t682 = _t11*_t294;
  const double _t685 = _t15*_t45;
  const double _t690 = _t15*_t651 + _t324;
  const double _t695 = 0.48e2*_t146;
  const double _t701 = _t109*_t25;
  const double _t703 = 0.144e3*_t10;
  const double _t710 = _t38*_t664;
  const double _t712 = 0.96e2*na;
  const double _t713 = _t712*_t77;
  const double _t716 = _t528*na;
  const double _t727 = _t378*_t51;
  const double _t729 = _t48 - 0.8e1*nb;
  const double _t730 = _t145 - _t31*_t729;
  const double _t732 = _t51*_t703;
  const double _t733 = _t10*_t675;
  const double _t739 = (0.128e3 / 0.3e1)*nb;
  const double _t768 = _t51*_t86;
  const double _t778 = (0.140e3 / 0.81e2)*_t118;
  const double _t779 = _t284*_t4;
  const double _t780 = _t2/(M_PI * M_CBRTPI);
  const double _t781 = 0.80e2*_t11;
  const double _t782 = _t109*_t51;
  const double _t795 = 0.192e3*na;
  const double _t796 = _t77*_t795;
  const double _t802 = _t38*_t61;
  const double _t804 = 0.48e2*_t620;
  const double _t808 = _t627 - _t90;
  const double _t814 = _t172*_t405;
  const double _t815 = _t15*_t319;
  const double _t816 = 0.36e2*_t39;
  const double _t824 = _t172*_t174;
  const double _t825 = 0.6e1*_t824;
  const double _t829 = _t319*_t61;
  const double _t830 = _t11*_t174;
  const double _t832 = 0.60e2*_t104;
  const double _t838 = 0.4e1*_t31 - _t655;
  const double _t839 = _t350*_t423;
  const double _t853 = _t172/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t864 = 0.24e2*_t438;
  const double _t875 = -0.120e3*_t104*_t15;
  const double _t885 = _t378*nb;
  const double _t892 = _t104*na;
  const double _t893 = _t38*_t675;
  const double _t895 = _t454*_t712;
  const double _t896 = _t7*_t895;
  const double _t897 = _t712*nb;
  const double _t900 = _t255*na;
  const double _t908 = _t384*na;
  const double _t911 = _t31*_t661;
  const double _t918 = 0.48e2*nb;
  const double _t940 = _t51*_t627;
  const double _t953 = _t189*na;
  const double _t954 = _t35*na;
  const double _t974 = _t11*_t832;
  const double _t975 = _t324*nb;
  const double _t993 = 0.12e2*_t824;
  const double _t998 = 0.48e2*na;
  const double _t999 = 0.216e3*_t51;
  const double _t1000 = _t249*na;
  const double _t1001 = 0.32e2*nb;
  const double _t1004 = 0.32e2*_t51;
  const double _t1005 = 0.48e2*_t51;
  const double _t1006 = _t11*_t367;
  const double _t1011 = _t125*_t38;
  const double _t1013 = _t111*_t61;
  const double _t1015 = 0.8e1*_t26;
  const double _t1016 = _t15*_t90;
  const double _t1018 = 0.20e2*_t104;
  const double _t1019 = _t1018*_t11;
  const double _t1021 = _t127 + _t31*_t36;
  const double _t1023 = _t134*_t220;
  const double _t1026 = 0.32e2*_t31;
  const double _t1028 = _t218*_t30;
  const double _t1031 = _t220*_t539;
  const double _t1036 = 0.16e2*_t13;
  const double _t1041 = 0.96e2*_t10;
  const double _t1044 = 0.64e2*na;
  const double _t1045 = 0.32e2*_t438;
  const double _t1047 = _t540*na;
  const double _t1049 = _t38*_t445;
  const double _t1059 = _t13*_t445;
  const double _t1064 = _t10*_t897;
  const double _t1066 = (0.4e1 / 0.3e1)*_t218;
  const double _t1068 = (0.4e1 / 0.3e1)*_t172;
  const double _t1074 = _t38*_t795;
  const double _t1075 = _t302*_t7;
  const double _t1076 = 0.112e3*_t1075;
  const double _t1078 = _t1044*_t454*_t7;
  const double _t1082 = _t145 + _t31*_t729;
  const double _t1091 = 0.32e2*na;
  const double _t1103 = _t1059*na;
  const double _t1104 = _t1004*_t466;
  const double _t1105 = (0.16e2 / 0.3e1)*na;
  const double _t1127 = (0.2e1 / 0.9e1)*_t51;
  const double _t1136 = 0.8e1*_t39;
  const double _t1141 = _t1044*_t77;
  const double _t1142 = 0.16e2*na;
  const double _t1145 = (0.16e2 / 0.3e1)*nb;
  const double _t1147 = (0.16e2 / 0.3e1)*_t51;
  const double _t1148 = 0.96e2*_t802;
  const double _t1151 = _t539*_t582;
  const double _t1160 = _t558*na;
  const double _t1161 = _t367*_t51;
  const double _t1164 = _t378*na;
  const double _t1167 = 0.168e3*_t1075;
  const double _t1182 = 0.96e2*_t438;
  const double _t1186 = _t111 + _t627;
  const double _t1187 = (_t218 * _t218);
  const double _t1188 = (_t60 * _t60 * _t60 * _t60);
  const double _t1189 = _t38*_t635;
  const double _t1190 = -_t366 - _t655;
  const double _t1191 = _t218*_t586;
  const double _t1192 = _t14 + _t911;
  const double _t1193 = _t31*_t659 + _t658;
  const double _t1197 = 0.288e3*_t10;
  const double _t1198 = 0.192e3*_t438;
  const double _t1201 = 0.48e2*_t223;
  const double _t1212 = (0.128e3 / 0.3e1)*na;
  const double _t618 = _t174*_t236;
  const double _t619 = 0.1920e4*_t618;
  const double _t621 = 0.192e3*_t9;
  const double _t622 = _t234*_t38;
  const double _t623 = 0.192e3*_t622;
  const double _t624 = _hc1[0]*_t285;
  const double _t625 = _t26*_t624;
  const double _t626 = 0.16e2*_t625;
  const double _t631 = _hc1[4]*_t131;
  const double _t632 = _t15*_t354;
  const double _t633 = _t174*_t322;
  const double _t634 = _t240*_t38;
  const double _t636 = _t242*_t38;
  const double _t638 = _t101*_t63;
  const double _t639 = _t175*_t348;
  const double _t640 = _hc0[0]*_hc1[3];
  const double _t641 = _t350*_t640;
  const double _t642 = _t12*_t285;
  const double _t643 = _t63*_t642;
  const double _t644 = _hc1[1]*_t101;
  const double _t646 = _t644*_t645;
  const double _t647 = _t101*_t645;
  const double _t653 = _t178*_t25;
  const double _t654 = _t104*_t653;
  const double _t657 = _t130*_t135;
  const double _t665 = _t298*_t664;
  const double _t666 = _t25*_t295;
  const double _t667 = 0.160e3*_t666;
  const double _t668 = 0.96e2*_t251;
  const double _t669 = _t414*_t524;
  const double _t670 = _t273*_t36;
  const double _t671 = _t414*_t648;
  const double _t672 = _t360*nb;
  const double _t673 = 0.16e2*_t672;
  const double _t674 = _t370*_t673;
  const double _t676 = _t10*_t69;
  const double _t677 = _t675*_t676;
  const double _t678 = _t329*_t38;
  const double _t681 = _t43*_t63;
  const double _t683 = _t681*_t682;
  const double _t684 = _t19*na;
  const double _t686 = _t681*_t685;
  const double _t687 = 0.8e1*_t432;
  const double _t688 = _t130*_t687;
  const double _t689 = 0.8e1*_t153;
  const double _t691 = _t225*_t445;
  const double _t692 = _hc1[1]*_t348;
  const double _t693 = _t691*_t692;
  const double _t694 = _t382*_t691;
  const double _t696 = _t385*_t695;
  const double _t697 = 0.48e2*_t151;
  const double _t698 = _t389*_t697;
  const double _t699 = 0.48e2*_t153;
  const double _t700 = _t389*_t699;
  const double _t702 = _t681*_t701;
  const double _t704 = _t147*_t51;
  const double _t705 = _t10*_t76;
  const double _t706 = _t675*_t705;
  const double _t707 = (0.4e1 / 0.9e1)*_t53;
  const double _t708 = _t303*_t707;
  const double _t709 = (0.2e1 / 0.3e1)*_t73;
  const double _t711 = _t76*na;
  const double _t714 = _t388*_t713;
  const double _t715 = _t453*_t528;
  const double _t717 = _t382*_t75;
  const double _t718 = _hc1[4]*_t204;
  const double _t719 = _t155*na;
  const double _t720 = _t13*_t719;
  const double _t721 = _t445*_t720;
  const double _t722 = _t13*_t467;
  const double _t723 = _t445*_t722;
  const double _t724 = _t392*_t691;
  const double _t725 = _t357*_t724;
  const double _t726 = _t130*_t724;
  const double _t728 = _t151*_t18;
  const double _t731 = _t153*_t18;
  const double _t734 = _t307*nb;
  const double _t735 = _t312*nb;
  const double _t736 = _t302*_t303;
  const double _t737 = (0.4e1 / 0.9e1)*_t82;
  const double _t738 = _t392*_t709;
  const double _t740 = _t487*_t716;
  const double _t741 = _t137*_t87;
  const double _t742 = _t130*_t482;
  const double _t743 = _hc1[3]*_t134;
  const double _t744 = _t204*_t743;
  const double _t745 = _t201*_t225;
  const double _t746 = _t392*_t723;
  const double _t747 = _t51*_t82;
  const double _t748 = _t45*_t55;
  const double _t749 = _t747*_t748;
  const double _t750 = _t114*_t310;
  const double _t751 = _t747*_t750;
  const double _t752 = _t52*_t530;
  const double _t753 = _t51*_t752;
  const double _t754 = _t339*_t736;
  const double _t755 = _t146*_t52;
  const double _t756 = _t115*_t207;
  const double _t757 = _t51*_t755;
  const double _t758 = (0.64e2 / 0.3e1)*_t336;
  const double _t759 = _t146*_t265;
  const double _t760 = _t201*_t508;
  const double _t761 = _t339*_t51;
  const double _t762 = (0.2096e4 / 0.27e2)*_t748;
  const double _t763 = _t750*_t761;
  const double _t764 = _t51*_t533;
  const double _t765 = _t756*_t86;
  const double _t766 = _t264*_t37;
  const double _t767 = _t115*_t766;
  const double _t769 = _t758*_t768;
  const double _t770 = _t51*_t766;
  const double _t771 = (0.128e3 / 0.3e1)*_t336;
  const double _t772 = _t392*_t51;
  const double _t773 = _t533*_t772;
  const double _t774 = _t15*_t233;
  const double _t775 = _t104*_t91;
  const double _t776 = _t15*_t246;
  const double _t777 = _t111*_t9;
  const double _t783 = (0.1e1 / 0.54e2)*_hc2[4]*_t294*_t51*_t53*_t780 + (0.1e1 / 0.216e3)*_hc3[4]*_t45*_t780 + _t102*((0.7e1 / 0.27e2)*_t113*_t98 + _t283*_t402 + _t43*_t778 - _t779*(-_hc0[12]*_t281*_t97 - _t279*_t282 - _t779*(_hc0[12]*_t4*_t94 + _hc0[14]*_t107))) + 0.840e3*_t105*_t405 + (0.40e2 / 0.81e2)*_t113*_t291 + (0.9680e4 / 0.81e2)*_t119*_t782 + (0.16e2 / 0.9e1)*_t174*_t304*_t51 + 0.480e3*_t20*_t302 + _t233*_t652 + (0.2e1 / 0.9e1)*_t276*_t38 + _t41*_t778 + _t431*_t44*_t781 - _t524*_t624 + (0.772e3 / 0.81e2)*_t311*_t51/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t784 = _t777 + _t783;
  const double _t785 = _t324*_t774 + 0.1440e4*_t775 + 0.96e2*_t776 + _t784;
  const double _t786 = _t430*_t9;
  const double _t787 = 0.48e2*_t520;
  const double _t788 = 0.960e3*_t521;
  const double _t789 = _t25*_t354;
  const double _t790 = _t11*_t638;
  const double _t791 = 0.64e2*_t247;
  const double _t792 = _t10*_t20;
  const double _t793 = _t364*_t63;
  const double _t794 = _t225*nb;
  const double _t797 = _t115*nb;
  const double _t798 = -_t233*_t637 - 0.1e1 / 0.9e1*_t277 + 0.4e1*_t286 - 0.480e3*_t287 - 0.4e1 / 0.9e1*_t292 - 0.40e2*_t296 - _t302*_t708 - 0.2096e4 / 0.27e2*_t308 - 0.40e2 / 0.9e1*_t313 - 0.56e2 / 0.27e2*_t41*_t54 - _t665*na;
  const double _t799 = -0.576e3*_t272 - 0.24e2*_t274 + _t798;
  const double _t800 = 0.960e3*_t618;
  const double _t801 = _t11*_t406;
  const double _t803 = 0.96e2*_t622;
  const double _t805 = 0.8e1*_t625;
  const double _t806 = _t176*_t25;
  const double _t807 = _t172*_t175/pow(_t1, 0.9e1);
  const double _t809 = _t191*_t642;
  const double _t810 = _t15*_t412;
  const double _t811 = 0.144e3*_t810;
  const double _t812 = _t408*_t60;
  const double _t813 = 0.48e2*_t414;
  const double _t817 = _t175*_t409;
  const double _t818 = _t101*_t191;
  const double _t819 = _t173*_t174*_t241;
  const double _t820 = _hc1[1]*_t317;
  const double _t821 = _t130*_t820;
  const double _t822 = _hc1[2]*_t317;
  const double _t823 = _t134*_t822;
  const double _t826 = _t640*_t825;
  const double _t827 = _t243*_t638;
  const double _t828 = _t243*_t818;
  const double _t831 = _t11*_t240;
  const double _t833 = _t11*_t242;
  const double _t834 = 0.144e3*_t632;
  const double _t835 = _t237*_t653;
  const double _t836 = _t179*_t25;
  const double _t837 = _t237*_t836;
  const double _t840 = _t414*_t60;
  const double _t841 = _t353*_t38*_t840;
  const double _t842 = 0.80e2*_t666;
  const double _t843 = _t190*_t249;
  const double _t844 = _t558*_t76;
  const double _t845 = _t147*_t438;
  const double _t846 = _t241*_t60;
  const double _t847 = _t130*_t846;
  const double _t848 = _t239*_t640;
  const double _t849 = _t11*_t433;
  const double _t850 = _t273*_t61;
  const double _t851 = _t177*_t414;
  const double _t852 = _t180*_t414;
  const double _t854 = _t243*_t640;
  const double _t855 = _t361*_t443;
  const double _t856 = _t69*nb;
  const double _t857 = _t202*_t351;
  const double _t858 = _t209*_t38;
  const double _t859 = _t198*_t7;
  const double _t860 = _t454*_t859;
  const double _t861 = _t195*_t249;
  const double _t862 = _t197*_t249;
  const double _t863 = _t442*_t684;
  const double _t865 = _t191*_t43;
  const double _t866 = _t682*_t865;
  const double _t867 = _t685*_t865;
  const double _t868 = 0.6e1*_t867;
  const double _t869 = 0.4e1*_t56;
  const double _t870 = _t43*_t431;
  const double _t871 = _t392*_t870;
  const double _t872 = _t110*_t432;
  const double _t873 = _t130*_t872;
  const double _t874 = _t153*_t328;
  const double _t876 = 0.6e1*_t686;
  const double _t877 = _hc1[1]*nb;
  const double _t878 = _t373*_t409;
  const double _t879 = _t383*_t602;
  const double _t880 = _t387*_t605;
  const double _t881 = _t391*_t605;
  const double _t882 = 0.16e2*_t702;
  const double _t883 = _t701*_t865;
  const double _t884 = 0.16e2*_t883;
  const double _t886 = _t466*_t877;
  const double _t887 = 0.48e2*_t388;
  const double _t888 = _t76*nb;
  const double _t889 = _hc1[1]*_t409;
  const double _t890 = _t304*_t454;
  const double _t891 = (0.1e1 / 0.6e1)*_t73;
  const double _t894 = _hc1[1]*_t388;
  const double _t898 = _t189*_t719;
  const double _t899 = _t255*_t719;
  const double _t901 = _t462*_t900;
  const double _t902 = _t255*_t467;
  const double _t903 = 0.4e1*_t203;
  const double _t904 = _t364*_t903;
  const double _t905 = _t258*_t489;
  const double _t906 = _t392*_t444;
  const double _t907 = _t18*_t189;
  const double _t909 = _t907*_t908;
  const double _t910 = 0.12e2*_t390;
  const double _t912 = _t18*_t908;
  const double _t913 = _t912*(_t128 + _t144 - _t31*_t661 + _t911);
  const double _t914 = _t373*nb;
  const double _t915 = _hc1[2]*_t481;
  const double _t916 = _t146*_t18;
  const double _t917 = _t502*_t627;
  const double _t919 = _t453*_t7;
  const double _t920 = _t174*_t919;
  const double _t921 = _t307*na;
  const double _t922 = _t312*na;
  const double _t923 = _t736*_t82;
  const double _t924 = _t392*_t891;
  const double _t925 = _t205*_t736;
  const double _t926 = _t334*nb;
  const double _t927 = _t337*nb;
  const double _t928 = _t203*_t467;
  const double _t929 = _t75*_t900;
  const double _t930 = _hc1[1]*_t501;
  const double _t931 = _t194*_t487;
  const double _t932 = _t258*_t505;
  const double _t933 = _t37*_t567;
  const double _t934 = _t566*_t933;
  const double _t935 = _t261*_t35;
  const double _t936 = _t392*_t463;
  const double _t937 = _hc1[2]*_t75;
  const double _t938 = _t201*_t466*_t937;
  const double _t939 = _t203*_t912;
  const double _t941 = _t75*_t940;
  const double _t942 = _t466*_t772;
  const double _t943 = _t205*_t51;
  const double _t944 = _t748*_t943;
  const double _t945 = _t750*_t943;
  const double _t946 = _t207*_t261;
  const double _t947 = _t511*_t736;
  const double _t948 = _t339*_t797;
  const double _t949 = _t339*_t758;
  const double _t950 = _t500*_t7;
  const double _t951 = _t507*_t950;
  const double _t952 = _hc1[1]*_t201;
  const double _t955 = _t146*_t56;
  const double _t956 = _t567*_t954;
  const double _t957 = _t151*_t954;
  const double _t958 = _t153*_t954;
  const double _t959 = _hc1[3]*_t202;
  const double _t960 = _t204*_t959;
  const double _t961 = _t748*_t761;
  const double _t962 = _t514*_t748;
  const double _t963 = _t514*_t750;
  const double _t964 = _t207*_t87;
  const double _t965 = _t577*_t768;
  const double _t966 = _t578*_t768;
  const double _t967 = _t499*_t502;
  const double _t968 = _t294*_t55*_t967;
  const double _t969 = _t201*_t501;
  const double _t970 = _t203*_t507;
  const double _t971 = _t566*na;
  const double _t972 = _t392*_t964;
  const double _t973 = _t202*_t822;
  const double _t976 = _t205*_t797;
  const double _t977 = _t337*na;
  const double _t978 = _t497*nb;
  const double _t979 = _t51*_t52;
  const double _t980 = _t189*_t979;
  const double _t981 = _t115*na;
  const double _t982 = _t339*_t981;
  const double _t983 = _t511*_t797;
  const double _t984 = _t342*na;
  const double _t985 = _t511*nb;
  const double _t986 = _t264*_t62;
  const double _t987 = _t51*_t577;
  const double _t988 = _t114*_t967/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t989 = _t51*_t578;
  const double _t990 = _t192*_t975 + _t195*_t576 + _t197*_t576 + _t203*_t965 + _t203*_t966 + _t325 + _t328*_t903 + _t330 + _t331*na + _t332 + _t333 + _t335*na + _t436*_t975 + _t479*_t576 + _t575 + _t577*_t980 + _t578*_t980 + _t578*_t985 + _t644*_t825 - _t777 + _t783 + _t815*_t840 + _t840*_t974 + _t933*_t987 + _t933*_t989 + 0.3e1*_t973 + (0.1e1 / 0.3e1)*_t976 + (0.32e2 / 0.3e1)*_t977 + (0.32e2 / 0.3e1)*_t978 + (0.1e1 / 0.3e1)*_t982 + (0.1e1 / 0.3e1)*_t983 + (0.32e2 / 0.3e1)*_t984 + _t986*_t987 + _t986*_t989 + (0.2e1 / 0.3e1)*_t988;
  const double _t991 = _t111*_t234;
  const double _t992 = 0.480e3*_t521;
  const double _t994 = _t396*_t840;
  const double _t995 = 0.24e2*_t429;
  const double _t996 = _t125*_t246;
  const double _t997 = 0.216e3*_t792;
  const double _t1002 = _t466*_t502;
  const double _t1003 = _t373*_t51;
  const double _t1007 = -_t1000*_t479 - _t1006*_t840 - _t173*_t433 - _t201*_t930 - _t208*_t258 - _t244*na - _t397 - _t475 - _t516*_t617 - _t53*_t869 - _t556*nb - _t564*_t83 - _t564*_t88 - _t615 - _t616 + _t798 - _t843*na - _t844*na - _t861*na - _t862*na - _t905*na - _t932*na - _t934*na;
  const double _t1008 = _t664*_t920;
  const double _t1009 = _t218*_t820;
  const double _t1010 = _t220*_t822;
  const double _t1012 = 0.32e2*_t846;
  const double _t1014 = 0.8e1*_t817;
  const double _t1017 = 0.16e2*_t429;
  const double _t1020 = _t104*_t836;
  const double _t1022 = _t220*_t351;
  const double _t1024 = _t298*nb;
  const double _t1025 = 0.32e2*_t190;
  const double _t1027 = 0.16e2*_t541;
  const double _t1029 = _hc1[3]*_t64;
  const double _t1030 = _t1029*_t39;
  const double _t1032 = _t1029*_t26;
  const double _t1033 = 0.2e1*_t420;
  const double _t1034 = _t360*_t48;
  const double _t1035 = _t137*_t360;
  const double _t1037 = _t1036*_t195;
  const double _t1038 = _t1036*_t197;
  const double _t1039 = 0.32e2*_t200;
  const double _t1040 = _t184*na;
  const double _t1042 = _t432*_t853;
  const double _t1043 = _t38*_t449;
  const double _t1046 = _t230*_t528;
  const double _t1048 = _t1047*_t19;
  const double _t1050 = _t229*_t78;
  const double _t1051 = _t43*_t685;
  const double _t1052 = _t225*_t48;
  const double _t1053 = _t157*_t461;
  const double _t1054 = _t157*_t462;
  const double _t1055 = _t1054*_t151;
  const double _t1056 = _t155*_t223;
  const double _t1057 = _t149*_t388;
  const double _t1058 = _t1054*_t153;
  const double _t1060 = _t189*_t196;
  const double _t1061 = _t1059*_t1060;
  const double _t1062 = _t224*_t51;
  const double _t1063 = 0.32e2*_t462;
  const double _t1065 = _t192*nb;
  const double _t1067 = _t139*_t432;
  const double _t1069 = _t610*_t870;
  const double _t1070 = (0.4e1 / 0.3e1)*_t228;
  const double _t1071 = _t304*_t892;
  const double _t1072 = (0.1e1 / 0.3e1)*_t73;
  const double _t1073 = (0.4e1 / 0.3e1)*_t153;
  const double _t1077 = _hc1[1]*_t462;
  const double _t1079 = _t453*_t78;
  const double _t1080 = _t457*_t462;
  const double _t1081 = _t467*_t78;
  const double _t1083 = _t18*_t228;
  const double _t1084 = _t137*_t225;
  const double _t1085 = _hc1[2]*_t1028;
  const double _t1086 = _hc1[3]*_t1031;
  const double _t1087 = _t203*_t462;
  const double _t1088 = _t1059*_t1087;
  const double _t1089 = _t218*_t453;
  const double _t1090 = _t1089*nb;
  const double _t1092 = _t610*_t75;
  const double _t1093 = _t1092*_t466;
  const double _t1094 = _t205*_t981;
  const double _t1095 = (0.16e2 / 0.3e1)*_t203;
  const double _t1096 = _t497*na;
  const double _t1097 = _t457*_t75;
  const double _t1098 = _hc1[3]*_t220;
  const double _t1099 = _t1098*_t204;
  const double _t1100 = _t610*_t745;
  const double _t1101 = _t231*_t388;
  const double _t1102 = _t1054*nb;
  const double _t1106 = _t530*na;
  const double _t1107 = _t530*nb;
  const double _t1108 = _t1070*_t87;
  const double _t1109 = _t223*_t52;
  const double _t1110 = _t511*_t981;
  const double _t1111 = (0.4e1 / 0.9e1)*_t115;
  const double _t1112 = _t500*_t86;
  const double _t1113 = _t223*_t979;
  const double _t1114 = _t511*na;
  const double _t1115 = (0.64e2 / 0.9e1)*_t336;
  const double _t1116 = (0.128e3 / 0.9e1)*_t336;
  const double _t1117 = (0.16e2 / 0.3e1)*_t502;
  const double _t1118 = _t549*_t950;
  const double _t1119 = _t51*_t530;
  const double _t1120 = _t1119*_t189;
  const double _t1121 = _t203*_t533;
  const double _t1122 = _t85*_t87;
  const double _t1123 = _t223*_t265;
  const double _t1124 = _t508*_t542;
  const double _t1125 = _t1073*_t51;
  const double _t1126 = _t512*_t86;
  const double _t1128 = _t1111*_t51;
  const double _t1129 = _t513*_t768;
  const double _t1130 = _t51*_t568;
  const double _t1131 = _t1116*_t51;
  const double _t1132 = (0.16e2 / 0.3e1)*_t499*_t55*_t782;
  const double _t1133 = _t203*_t549;
  const double _t1134 = _t203*_t768;
  const double _t1135 = _t25*_t412;
  const double _t1137 = _t426*_t824;
  const double _t1138 = _t181*_t218;
  const double _t1139 = _t1022*_t539;
  const double _t1140 = _t20*_t703;
  const double _t1143 = _t48*_t672;
  const double _t1144 = _t191*_t364;
  const double _t1146 = (0.64e2 / 0.3e1)*_t120;
  const double _t1149 = _t175*_t580;
  const double _t1150 = _t582*_t640;
  const double _t1152 = _t224*_t438;
  const double _t1153 = _t367*_t453;
  const double _t1154 = _t218*_t414;
  const double _t1155 = _t177*_t846;
  const double _t1156 = _t180*_t846;
  const double _t1157 = _t19*_t592;
  const double _t1158 = _t1047*_t361;
  const double _t1159 = _t1040*_t38;
  const double _t1162 = _t228*_t328;
  const double _t1163 = _t185*_t75;
  const double _t1165 = _t1077*_t466;
  const double _t1166 = _hc1[1]*_t580;
  const double _t1168 = _t196*na;
  const double _t1169 = _t601*_t75;
  const double _t1170 = _t150*_t388;
  const double _t1171 = _t1163*_t610;
  const double _t1172 = _t373*na;
  const double _t1173 = _t18*_t223;
  const double _t1174 = _t610*_t891;
  const double _t1175 = _t1092*_t194;
  const double _t1176 = _t56*_t564;
  const double _t1177 = _t1170*_t610;
  const double _t1178 = 0.12e2*_t605*na;
  const double _t1179 = _t223*_t56;
  const double _t1180 = _t550*_t954;
  const double _t1181 = _t610*_t964;
  const double _t1183 = _t230*_t712;
  const double _t1184 = _t56*_t568;
  const double _t1185 = _t336*_t511;
  const double _t1194 = _t524*_t846;
  const double _t1195 = _t648*_t846;
  const double _t1196 = _t360*na;
  const double _t1199 = _t218*_t687;
  const double _t1200 = _t1142*_t225;
  const double _t1202 = _t542*_t998;
  const double _t1203 = _t13*_t462;
  const double _t1204 = _t228*_t998;
  const double _t1205 = _t462*_t713;
  const double _t1206 = _t1200*_t610;
  const double _t1207 = _t1103*_t462;
  const double _t1208 = _t610*_t709;
  const double _t1209 = _t1092*_t716;
  const double _t1210 = _t1207*_t610;
  const double _t1211 = _t215*_t86;
  const double _t1213 = _t201*_t550;
  const double _t1214 = _t610*_t764;
  const double _t1215 = _t691*na;
  const double _t1216 = _t1215*_t610;
  const double d4F_dna4 = _t1*(_t110*_t688 + _t130*_t646 - _t130*_t669 + _t130*_t671 - _t130*_t738 - _t130*_t740 + _t130*_t746 - _t130*_t773 + _t132*_t628 + _t135*_t629 - _t137*_t262 - _t139*_t688 - _t146*_t155*_t713 + _t146*_t727*_t728 - _t151*_t714 - _t151*_t741 - _t151*_t760 + _t151*_t765 + _t151*_t769 - _t152*_t680 + _t152*_t732 + _t153*_t647 - _t153*_t714 - _t153*_t741 - _t153*_t760 + _t153*_t765 + _t153*_t769 - _t154*_t680 + _t154*_t732 - _t156*_t679 + _t178*_t36*_t430 + 0.2e1*_t181*_t348 + _t181*_t656 - _t201*_t759 + _t240*_t650 + _t240*_t652 + _t242*_t650 + _t242*_t652 + _t254*_t733 - _t266*_t445 + _t328*_t689 + _t334*_t473 + _t337*_t739 + _t340*_t473 + _t342*_t739 + _t348*_t392*_t745 - _t348*_t715 + _t357*_t657 - _t357*_t669 + _t357*_t671 - _t357*_t738 - _t357*_t740 + _t357*_t742 + _t357*_t746 - _t357*_t773 - _t364*_t689 - _t370*_t528*_t684 + _t370*_t721 - _t370*_t753 - _t382*_t709 + _t382*_t723 - _t382*_t764 + _t393*_t656 + _t424*_t660 + _t424*_t662 + _t424*_t663 - _t454*_t708 + _t460*_t628 + _t482*_t629 - _t524*_t639 - _t524*_t641 + _t593*(-0.96e2*_t620 + _t690) - _t619 - _t620*_t621 - _t623 + _t626 + _t630*_t631 + _t630*_t718 - 0.576e3*_t632 - 0.480e3*_t633 - _t634*_t635 - _t635*_t636 - _t637*_t638 + _t638*_t649 + _t639*_t648 + _t641*_t648 + 0.4e1*_t643 + 0.960e3*_t654 + _t660*_t744 + _t662*_t744 + _t663*_t744 - _t664*_t678 - _t665 - _t667 - _t668 - 0.8e1*_t670 + _t674 + _t677 - 0.40e2*_t683 - 0.24e2*_t686 - _t692*_t709 + _t692*_t723 - _t692*_t764 + _t693 + _t694 + _t696 + _t698 + _t700 + 0.64e2*_t702 + _t703*_t704 + _t706 - _t710*_t711 - _t716*_t717 + _t725 + _t726 + _t727*_t730*_t731 - 0.2096e4 / 0.27e2*_t734 - 0.40e2 / 0.9e1*_t735 - _t736*_t737 - 0.2096e4 / 0.27e2*_t749 - 0.40e2 / 0.9e1*_t751 - 0.4e1 / 0.9e1*_t754 + _t755*_t756 + _t757*_t758 - _t761*_t762 - 0.40e2 / 0.9e1*_t763 + _t767*_t85 + _t770*_t771 + _t785) + _t120*_t739 - _t152*_t713 - _t154*_t713 + 0.96e2*_t156*_t384 - _t156*_t796 - 0.192e3*_t188 - _t201*_t262 - _t201*_t268 - _t201*_t270 + _t237*_t322 - _t240*_t637 + _t240*_t649 - _t242*_t637 + _t242*_t649 - _t266*_t486 + _t320*_t703 + (0.128e3 / 0.3e1)*_t338 + _t340*_t85 + (0.128e3 / 0.3e1)*_t343 + 0.4e1*_t349 + 0.4e1*_t352 + 0.4e1*_t358 + 0.4e1*_t359 + _t36*_t786 - _t445*_t83 - _t445*_t88 - 0.2e1*_t450 - 0.2e1*_t451 + 0.16e2*_t452 + (0.4e1 / 0.3e1)*_t496 - _t668*na + _t672*_t695 + _t674*na + _t675*_t792 + _t677*na - _t679*_t76 + _t693*na + _t694*na + _t696*na + _t697*_t794 + _t698*na + _t699*_t794 + _t700*na + _t706*na + _t725*na + _t726*na + _t787 + _t788 - 0.384e3*_t789 + _t790*_t90 + _t791 - 0.16e2*_t793 + _t797*_t80 + _t799;
  const double d4F_dna3_dnb = _t1*(_t130*_t819 - _t130*_t851 - _t130*_t852 + _t130*_t857 + _t130*_t906 - _t130*_t924 - _t130*_t931 + _t130*_t936 + _t130*_t938 + _t130*_t960 - _t130*_t972 + _t132*_t808 + _t134*_t826 - _t137*_t930 + _t141*_t381 - _t146*_t899 + _t150*_t196*_t370 - _t151*_t901 - _t151*_t902 + _t151*_t965 + _t151*_t966 + _t152*_t576 - _t152*_t864 - _t153*_t901 - _t153*_t902 + _t153*_t965 + _t153*_t966 + _t154*_t576 - _t154*_t864 - _t156*_t249 + _t156*_t732 - _t173*_t871 - _t177*_t639 - _t177*_t641 + _t178*_t829 + _t179*_t345 - _t180*_t639 - _t180*_t641 + _t181*_t409 + _t181*_t838 - _t19*_t194*_t370 - _t192*_t38*_t897 - _t194*_t381 - _t194*_t717 - _t239*_t817 - _t239*_t818 - _t239*_t847 - _t240*_t815 - _t242*_t815 + _t243*_t817 + _t243*_t847 - _t244 - _t249*_t479 - _t249*_t898 - _t249*_t928 - _t252 - _t253*_t484 - _t253*_t889 - _t253*_t915 - _t254*_t558 - _t255*_t863 - _t256 - _t257 - _t258*_t265*_t953 - _t258*_t516 - _t262*_t34 - _t263 - _t266*_t564 - _t267 - _t268*_t34 - _t269 - _t270*_t34 - _t271 - _t298*_t675 - _t300 - _t305*_t892 + _t324*_t704 - _t327*_t87 + _t348*_t420 + _t348*_t611 + _t357*_t819 - _t357*_t851 - _t357*_t852 + _t357*_t857 + _t357*_t906 - _t357*_t924 - _t357*_t931 + _t357*_t936 + _t357*_t938 + _t357*_t960 - _t357*_t972 + _t362 - _t370*_t946 + _t372 + _t374 + _t376 + _t379 + _t382*_t444 + _t382*_t463 - _t382*_t891 - _t382*_t964 + _t383*_t720 + _t383*_t939 + _t387*_t722 + _t387*_t909 + _t391*_t722 + _t391*_t913 - _t392*_t969 + _t393*_t409 + _t393*_t838 - _t409*_t562 - _t442*_t935*na + 0.12e2*_t443*_t720 + _t460*_t808 - _t461*_t900 + _t463*_t692 + _t464*_t885 - _t483*_t848 + _t483*_t854 - _t484*_t572 + _t484*_t910 + _t484*_t914 - _t484*_t929 + _t485*_t885 - _t487*_t896 + _t488*_t918 - _t508*_t957 - _t508*_t958 - _t550*_t957 - _t550*_t958 - _t572*_t889 - _t572*_t915 + _t577*_t757 + _t578*_t757 + _t593*(-_t367*_t61 - 0.72e2*_t620 - _t875) + _t631*_t839 - 0.360e3*_t633 - _t638*_t816 + 0.3e1*_t643 - 0.2e1*_t670 - _t675*_t678 - 0.30e2*_t683 + _t687*_t853 - _t692*_t891 - _t692*_t964 + _t703*_t856 + _t703*_t888 - _t711*_t893 - _t712*_t858 + _t718*_t839 - 0.524e3 / 0.9e1*_t734 - 0.10e2 / 0.3e1*_t735 + _t743*_t941 - 0.524e3 / 0.9e1*_t749 - 0.10e2 / 0.3e1*_t751 - 0.1e1 / 0.3e1*_t754 + _t756*_t766 + _t758*_t770 - _t759*_t954 - 0.10e2 / 0.3e1*_t763 - _t800 - 0.192e3*_t801 - 0.144e3*_t802*_t9 - _t803 - _t804*_t9 + _t805 + 0.72e2*_t806 + 0.120e3*_t807 + _t809 - _t811 - 0.120e3*_t812 - _t813*_t814 + _t813*_t830 - _t82*_t869 + 0.3e1*_t821 + 0.3e1*_t823 + _t827 + _t828 + _t831*_t832 + _t832*_t833 + _t834 + _t835 + _t837 - _t841 - _t842 - _t843 - _t844 - 0.24e2*_t845 - 0.8e1*_t849 - 0.6e1*_t850 + _t855 - 0.96e2*_t860 - _t861 - _t862 - 0.10e2*_t866 - _t868 + 0.4e1*_t873 + 0.4e1*_t874 + _t876 + _t877*_t878 + _t879 + _t880 + _t881 + _t882 + _t884 + _t886*_t887 + _t887*_t942 + _t889*_t910 - 0.1e1 / 0.3e1*_t890 - _t894*_t896 - _t904 - _t905 + _t910*_t915 + _t914*_t915 - _t915*_t929 + _t916*_t917 + 0.144e3*_t920*nb - 0.524e3 / 0.27e2*_t921 - 0.10e2 / 0.9e1*_t922 - 0.1e1 / 0.3e1*_t923 - 0.1e1 / 0.9e1*_t925 + (0.2e1 / 0.3e1)*_t926 + (0.64e2 / 0.3e1)*_t927 - _t932 - _t934 - 0.524e3 / 0.27e2*_t944 - 0.10e2 / 0.9e1*_t945 - 0.1e1 / 0.9e1*_t947 + (0.2e1 / 0.3e1)*_t948 + _t949*nb - _t951*_t952 - _t955*_t956 - 0.524e3 / 0.9e1*_t961 - 0.524e3 / 0.27e2*_t962 - 0.10e2 / 0.9e1*_t963 + (0.64e2 / 0.3e1)*_t968 - _t970*_t971 + _t990) - _t1000*_t152 - _t1000*_t154 + _t1001*_t120 + _t1002*_t887 + _t1003*_t484 + _t1003*_t915 + _t1004*_t337 + _t1004*_t342 + _t1005*_t488 + _t1007 - _t137*_t83 - _t137*_t88 - _t156*_t713 - 0.96e2*_t188 + _t195*_t885 + _t197*_t885 + _t200*_t918 - _t201*_t266 + 0.24e2*_t203*_t794 - _t251*_t998 - _t262*_t617 - _t268*_t617 - _t270*_t617 + 0.9e1*_t318 - _t321 + 0.180e3*_t323 + _t341 + _t362*na - _t367*_t831 - _t367*_t833 + _t374*na + _t376*na + _t379*na + _t394 + _t400 + _t401 - 0.48e2*_t407 + 0.48e2*_t408 + 0.3e1*_t410 + _t414*_t993 + 0.3e1*_t421 + 0.3e1*_t425 - _t450 - _t451 + 0.12e2*_t452 + _t464*_t727 + _t478 + _t485*_t727 + _t496 + _t502*_t878 + _t579 - _t584 - _t591 + _t676*_t999 - _t680*_t76 + _t705*_t999 - _t712*_t860 + _t829*_t9 + _t855*na + _t879*na + _t880*na + _t881*na + _t991 + _t992 + _t994 + _t995*nb + _t996 + _t997*nb;
  const double d4F_dna2_dnb2 = _t1*(_t1001*_t1093 + 0.32e2*_t1002*_t907 + _t1004*_t15*_t405*_t937 - _t1006*_t818 + _t1008 + _t1009 + _t1010 - _t1011*_t536 - _t1011*_t537 - _t1012*_t814 + _t1012*_t830 - _t1013*_t178 + _t1013*_t179 - _t1014*_t26 - _t1014*_t39 - _t1015*_t638 + _t1015*_t818 + _t1016*_t240 + _t1016*_t242 + _t1016*_t536 + _t1016*_t537 + _t1017 + _t1018*_t831 + _t1018*_t833 + _t1019*_t536 + _t1019*_t537 + 0.160e3*_t1020 + _t1021*_t424 + _t1021*_t744 + _t1022*_t663 + _t1023*_t631 + _t1023*_t718 - 0.192e3*_t1024 - _t1025*_t438 - _t1025*_t77 - _t1026*_t192 - _t1026*_t76 - _t1027 - _t1028*_t427 + _t1028*_t522 + _t1029*_t202*_t824 - _t1030*_t1031 - _t1030*_t483 + _t1031*_t1032 - _t1032*_t483 + _t1033*_t409 + _t1034*_t442 + _t1035*_t540 + _t1036*_t898 + _t1036*_t928 + _t1037 + _t1038 + _t1039 - _t104*_t1044*_t859 + _t104*_t781*_t840 + _t1040*_t430 + _t1041*_t1065 + _t1041*_t209 + (0.38e2 / 0.3e1)*_t1042 - 0.192e3*_t1043 - _t1045*_t156 - _t1045*_t195 - _t1045*_t197 - _t1045*_t479 - _t1046 - _t1047*_t261*_t473 - _t1048*_t78 - _t1049*_t468 - _t1049*_t487*na - _t1050 + _t1051*_t327 + _t1051*_t590 + _t1052*_t484 + _t1052*_t889 + _t1052*_t915 + _t1053 + _t1054*_t409*_t877 + _t1055 + _t1056*_t149 + _t1057*_t228 + _t1057*_t542 + _t1058 - _t1060*_t716 + _t1061 + _t1062*_t111 + _t1063*_t886 + _t1063*_t942 + _t1064*_t190 + _t1064*_t195 + _t1064*_t197 + _t1064*_t479 - _t1065*_t1074 - _t1066*_t1067 + _t1066*_t872 + (0.4e1 / 0.3e1)*_t1067*_t130 - _t1068*_t1069 - _t1068*_t871 + _t1070*_t328 - _t1070*_t364 - _t1070*_t508*_t51 - 0.2e1 / 0.9e1*_t1071 - _t1072*_t1085 - _t1072*_t1086 - _t1072*_t484 - _t1072*_t889 - _t1072*_t915 + _t1073*_t364 - _t1073*_t571 - _t1074*_t888 - _t1076*_t487 - _t1076*_t894 - _t1077*_t1078 - _t1078*_t1092 - _t1079*_t409 - _t1080*_t151 - _t1080*_t153 - _t1081*_t228 - _t1081*_t542 + _t1082*_t150*_t731 + _t1083*_t150*_t730 + _t1084*_t1085 + _t1084*_t1086 - _t1085*_t1097 + _t1085*_t1101 - _t1085*_t1122 - _t1086*_t1097 + _t1086*_t1101 - _t1086*_t1122 - _t1087*_t716 + _t1088 + _t1090*_t111 + _t1091*_t488 + (0.2e1 / 0.9e1)*_t1094 + _t1095*_t328 + (0.64e2 / 0.9e1)*_t1096 - _t1097*_t484 - _t1097*_t915 + _t1099*_t663 + _t11*_t434 + _t1100*_t409 + _t1102*_t484 + _t1102*_t915 + _t1103*_t203*_t907 + _t1104*_t388*_t610 + _t1104*_t75*_t959 - _t1105*_t930 - _t1106*_t766 - _t1106*_t933 - _t1106*_t986 - _t1107*_t568 - _t1107*_t933 - _t1107*_t986 - _t1108*nb + _t1109*_t512 + _t111*_t704 - _t111*_t774 + (0.2e1 / 0.9e1)*_t1110 + _t1111*_t1134 + _t1111*_t980 + _t1112*_t503 + _t1113*_t513 + _t1114*_t1115 + _t1115*_t1130 + _t1115*_t770 + _t1116*_t1134 + _t1116*_t980 + _t1116*_t985 - _t1117*_t1118 - _t1117*_t951 - _t1119*_t1133 - _t1119*_t970 - _t1120*_t264 - _t1120*_t567 - _t1121*na - _t1121*nb - _t1122*_t484 - _t1122*_t889 - _t1122*_t915 - _t1123*_t85 - _t1124*_t85 - _t1125*_t550 + _t1126*_t151 + _t1126*_t153 + _t1126*_t228 + _t1126*_t542 + _t1127*_t115*_t568 + _t1127*_t767 + _t1128*_t933 + _t1128*_t986 + _t1129*_t151 + _t1129*_t153 + _t1129*_t228 + _t1129*_t542 + _t1131*_t933 + _t1131*_t986 - _t1132*_t392 - _t1132*_t610 + _t115*_t707 + (0.128e3 / 0.9e1)*_t120 + _t125*_t634 + _t125*_t636 - _t15*_t430*_t840 + _t150*_t223*_t728 + _t150*_t542*_t916 - _t151*_t550*_t85 - _t152*_t439 + _t152*_t470 - _t154*_t439 + _t154*_t470 + _t155*_t231*_t540 + _t156*_t471 + _t157*_t196*_t443 - _t17*_t509*_t955 - _t189*_t752*nb - _t195*_t528 - _t197*_t528 + _t218*_t657 + _t218*_t742 - _t223*_t719*_t78 - _t227*_t78 + _t229*_t470 + _t230*_t471 - _t261*_t443*_t491 - _t262*_t491 - _t268*_t491 - 0.192e3*_t299 - _t367*_t790 - 0.44e2*_t414*_t814 - 0.36e2*_t414*_t830 - _t427*_t481 + _t430*_t553 + _t430*_t856 + _t430*_t888 - _t446 + _t456 - _t457*_t461 + 0.16e2*_t465 + 0.32e2*_t469 - _t473*_t546 - _t473*_t547 - _t479*_t528 - _t481*_t522 - 0.16e2 / 0.3e1*_t501*_t877 + _t512*_t755 + _t513*_t757 + _t515*nb - _t526 - _t528*_t898 - _t528*_t928 - _t532 - _t534 - _t551 - _t554 - _t555 + _t593*(-_t111 - 0.48e2*_t802 - _t804 - _t875) + 0.96e2*_t632 - 0.240e3*_t633 + 0.2e1*_t643 + 0.8e1*_t644*_t824 - 0.160e3*_t654 + _t676*_t712 - 0.20e2*_t683 - 0.32e2 / 0.3e1*_t702 + _t705*_t712 - 0.1048e4 / 0.27e2*_t734 - 0.20e2 / 0.9e1*_t735 + _t737*_t981 - 0.1048e4 / 0.27e2*_t749 - 0.20e2 / 0.9e1*_t751 - _t752*_t953 - 0.2e1 / 0.9e1*_t754 - 0.20e2 / 0.9e1*_t763 - 0.480e3*_t775 - 0.32e2*_t776 - _t78*_t863 + _t784 + 0.96e2*_t792 - _t795*_t858 - 0.32e2*_t801 - 0.112e3*_t806 + 0.232e3*_t807 + 0.2e1*_t809 + 0.96e2*_t810 - 0.240e3*_t812 + _t821 + _t823 - 0.16e2*_t845 - 0.112e3*_t860 - 0.20e2*_t866 + (0.4e1 / 0.3e1)*_t873 + (0.4e1 / 0.3e1)*_t874 + (0.32e2 / 0.3e1)*_t883 - 0.2e1 / 0.9e1*_t890 - 0.1048e4 / 0.27e2*_t921 - 0.20e2 / 0.9e1*_t922 - 0.2e1 / 0.9e1*_t923 - 0.2e1 / 0.9e1*_t925 + (0.2e1 / 0.9e1)*_t926 + (0.64e2 / 0.9e1)*_t927 - 0.1048e4 / 0.27e2*_t944 - 0.20e2 / 0.9e1*_t945 - 0.2e1 / 0.9e1*_t947 + (0.2e1 / 0.9e1)*_t948 - 0.1048e4 / 0.27e2*_t961 - 0.1048e4 / 0.27e2*_t962 - 0.20e2 / 0.9e1*_t963 + (0.328e3 / 0.9e1)*_t968 + 0.4e1*_t973 + (0.4e1 / 0.9e1)*_t976 + (0.128e3 / 0.9e1)*_t977 + (0.128e3 / 0.9e1)*_t978 + (0.4e1 / 0.9e1)*_t982 + (0.4e1 / 0.9e1)*_t983 + (0.128e3 / 0.9e1)*_t984 + (0.8e1 / 0.9e1)*_t988 + _t426*pow(_t7, 0.6e1)/pow(_t1, 0.10e2)) + _t1002*_t1063 + _t1004*_t1093 + _t1004*_t488 - _t1015*_t240 + _t1015*_t536 + _t1017*na + _t1017*nb - _t1027*na + _t1034*_t146 + _t1035*_t223 + _t1036*_t254 + _t1036*_t76 + _t1037*na + _t1038*na + _t1039*na + _t1039*nb - _t1044*_t70 - _t1045*_t192 - _t1046*na - _t1050*na + _t1052*_t151 + _t1052*_t153 + _t1053*nb + _t1055*nb + _t1056*_t231 + _t1058*nb + _t1059*_t195 + _t1059*_t197 + _t1059*_t230 + _t1061*na - _t1079*_t218 + _t1084*_t228 + _t1084*_t542 + _t1085*_t745 + _t1086*_t745 + _t1088*na - _t1095*_t51*_t87 + _t1101*_t228 + _t1101*_t542 + _t1104*_t894 - _t1105*_t83 - _t1105*_t88 - _t1108*_t51 - _t1119*_t568 - _t1125*_t87 - 0.64e2*_t1135 - _t1136*_t240 - _t1136*_t536 + _t1137*_t30 + _t1137*_t60 + 0.2e1*_t1138 + 0.2e1*_t1139 + _t1140*na + _t1140*nb - _t1141*_t190 - _t1141*_t195 - _t1141*_t197 - _t1141*_t479 - _t1142*_t251 + _t1142*_t465 + _t1143*_t442 + _t1143*_t540 - 0.8e1 / 0.3e1*_t1144 - _t1145*_t206 - _t1145*_t208 + _t1146*na + _t1146*nb - _t1147*_t489 - _t1147*_t505 - _t1147*_t56*_t933 - _t134*_t427 - _t134*_t522 + 0.16e2*_t138 - _t152*_t457 - _t154*_t457 - 0.8e1 / 0.3e1*_t172*_t433 + _t178*_t652 + _t179*_t652 - 0.64e2*_t187 + _t189*_t721 + _t191*_t647 + _t192*_t732 - 0.64e2*_t192*_t77 + _t203*_t691 + _t203*_t723 - _t220*_t427 + _t220*_t522 + 0.16e2*_t222 + 0.16e2*_t226 - _t254*_t528 - _t262*_t85 - _t268*_t85 + 0.192e3*_t272 + 0.8e1*_t274 + (0.64e2 / 0.3e1)*_t338 + _t339*_t756 - 0.32e2*_t39*_t840 - 0.76e2*_t407 - 0.4e1*_t408 + 0.2e1*_t410 + _t413 + 0.2e1*_t421 + 0.2e1*_t425 - 0.64e2*_t438*_t76 - _t446*na + _t448*_t703 + _t449*_t703 - 0.1e1 / 0.3e1*_t450 - 0.1e1 / 0.3e1*_t451 + 0.8e1*_t452 - 0.4e1 / 0.3e1*_t475 + (0.2e1 / 0.3e1)*_t477 + (0.2e1 / 0.3e1)*_t478 + _t484*_t745 - 0.64e2*_t49 + (0.2e1 / 0.3e1)*_t495 + (0.2e1 / 0.3e1)*_t496 + (0.64e2 / 0.3e1)*_t498 - 0.32e2 / 0.3e1*_t501*_t502 + _t51*_t949 + _t511*_t756 + _t514*_t758 - _t527 - _t529 - _t530*_t770 - _t532*nb - _t534*nb - _t538 - 0.1e1 / 0.3e1*_t543 - 0.1e1 / 0.3e1*_t544 - 0.176e3*_t545 - _t546*_t85 - _t547*_t85 - _t552 - _t554*na - _t555*na - 0.16e2 / 0.3e1*_t57 + 0.8e1*_t574 + _t638*_t645 + _t732*_t76 + _t745*_t889 + _t745*_t915 + 0.64e2*_t789 + (0.8e1 / 0.3e1)*_t793 + _t798;
  const double d4F_dna_dnb3 = _t1*(_hc1[1]*_t1112*_t617 - _t1000*_t1060 - _t1000*_t1087 + _t1005*_t462*_t466*_t610 + _t1008 + 0.3e1*_t1009 + 0.3e1*_t1010 - 0.96e2*_t1024 - _t1031*_t848 - _t1031*_t854 - 0.168e3*_t104*_t919 + _t1040*_t703 + 0.11e2*_t1042 - 0.96e2*_t1043 + 0.12e2*_t1047*_t602 - _t1047*_t935 - _t1048*_t255 + _t1060*_t1164 + _t1062*_t324 - _t1069*_t173 - 0.1e1 / 0.3e1*_t1071 - _t1077*_t1161 - _t1077*_t1167 + _t1085*_t1172 + _t1085*_t1178 - _t1085*_t253 - _t1085*_t572 - _t1085*_t929 + _t1086*_t1172 + _t1086*_t1178 - _t1086*_t253 - _t1086*_t572 - _t1086*_t929 + _t1087*_t1164 + _t1089*_t975 - _t1092*_t1161 - _t1092*_t1167 + _t1093*_t998 + (0.2e1 / 0.3e1)*_t1094 + (0.64e2 / 0.3e1)*_t1096 + _t1098*_t941 + (0.2e1 / 0.3e1)*_t1110 + _t1113*_t577 + _t1113*_t578 + _t1114*_t758 - _t1118*_t952 - _t1123*_t954 - _t1124*_t954 + _t1130*_t758 - _t1133*_t971 + _t1148*_t9 - _t1149*_t177 + _t1149*_t180 - _t1150*_t177 + _t1150*_t180 + _t1151*_t631 + _t1151*_t718 - 0.24e2*_t1152 - _t1153 - _t1154*_t239 - _t1154*_t243 - _t1155*_t218 - _t1155*_t586 + _t1156*_t218 + _t1156*_t586 + _t1157*_t185 - _t1157*_t194 + _t1158 - _t1159*_t675 - _t1160*_t195 - _t1160*_t197 - _t1160*_t230 - _t1160*_t479 + 0.4e1*_t1162 + _t1163*_t601 + _t1165*_t998 + _t1166*_t1170 - _t1166*_t891 - _t1166*_t964 - _t1168*_t223*_t255 - _t1169*_t194 + _t1170*_t601 + _t1171*_t218 + _t1171*_t586 + _t1173*_t917 - _t1174*_t218 - _t1174*_t586 - _t1175*_t218 - _t1175*_t586 - _t1176*_t568 - _t1176*_t933 + _t1177*_t218 + _t1177*_t586 - _t1179*_t956 - _t1180*_t228 - _t1180*_t542 - _t1181*_t218 - _t1181*_t586 + _t150*_t155*_t592 + _t176*_t353 + _t178*_t518 - _t179*_t829 + _t181*_t580 + _t185*_t600 - _t194*_t600 + _t198*_t895 - _t205*_t869 + _t218*_t241*_t825 + _t218*_t857 + 0.4e1*_t218*_t872 + _t218*_t937*_t940 + _t218*_t960 + _t220*_t826 - _t223*_t899 - _t227*_t255 - _t227*_t864 - _t228*_t508*_t954 - _t228*_t901 - _t228*_t902 + _t228*_t965 + _t228*_t966 + _t229*_t576 - _t229*_t864 + _t230*_t732 - _t239*_t638 - 0.288e3*_t299 - _t34*_t546 - _t34*_t547 - _t34*_t548 - _t35*_t548 - _t38*_t712*_t888 + _t393*_t580 - _t436*_t558 - _t48*_t930 - _t489*_t564 - _t505*_t564 - _t516*_t564 - _t536*_t815 + _t536*_t974 - _t537*_t815 + _t537*_t974 - _t542*_t901 - _t542*_t902 + _t542*_t965 + _t542*_t966 + _t553*_t703 - _t553*_t893 - _t556 - _t559 - _t560 - _t561 - _t563 - _t565 - _t566*_t567*_t953 + _t568*_t756 - _t569 - _t570 + _t586*_t857 + _t586*_t960 + _t588 - _t590*_t87 - _t592*_t946 + _t593*(-_t36*_t367 - 0.72e2*_t802 - _t875) + _t594 + _t596 + _t598 - _t601*_t891 - _t601*_t964 + _t603*_t720 + _t603*_t939 + _t604 + _t606*_t722 + _t606*_t909 + _t607 + _t608*_t722 + _t608*_t913 + _t609 - _t610*_t969 - 0.120e3*_t633 + _t643 - 0.10e2*_t683 - 0.524e3 / 0.27e2*_t734 - 0.10e2 / 0.9e1*_t735 - 0.524e3 / 0.27e2*_t749 - 0.10e2 / 0.9e1*_t751 - 0.1e1 / 0.9e1*_t754 - 0.10e2 / 0.9e1*_t763 + _t800 + 0.300e3*_t801 + _t803 - _t805 + 0.216e3*_t807 + 0.3e1*_t809 + _t811 - 0.360e3*_t812 - 0.66e2*_t814*_t846 - _t816*_t818 - _t827 - _t828 - 0.54e2*_t830*_t846 - _t834 - _t835 - _t837 + _t841 + _t842 + 0.9e1*_t849 + 0.4e1*_t850 - 0.30e2*_t866 + _t868 - _t876 - _t882 - _t884 - 0.1e1 / 0.9e1*_t890 + _t904 - 0.524e3 / 0.9e1*_t921 - 0.10e2 / 0.3e1*_t922 - 0.1e1 / 0.9e1*_t923 - 0.1e1 / 0.3e1*_t925 - 0.524e3 / 0.9e1*_t944 - 0.10e2 / 0.3e1*_t945 - 0.1e1 / 0.3e1*_t947 - 0.524e3 / 0.27e2*_t961 - 0.524e3 / 0.9e1*_t962 - 0.10e2 / 0.3e1*_t963 + (0.100e3 / 0.3e1)*_t968 + _t990) + _t10*_t192*_t999 + 0.216e3*_t10*_t448 - _t1000*_t224 - _t1000*_t229 + _t1003*_t1085 + _t1003*_t1086 + _t1004*_t1185 + _t1004*_t497 + _t1005*_t1093 + _t1005*_t1165 - _t1006*_t536 - _t1006*_t537 + _t1007 + _t1060*_t727 + _t1087*_t727 - _t1089*_t249 + _t1091*_t120 + 0.3e1*_t1138 + 0.3e1*_t1139 + _t115*_t514 - _t1153*nb + _t1158*nb + _t1164*_t195 + _t1164*_t197 - _t1182*_t192 - _t1183*_t77 - _t1184*_t201 - _t186*_t712 + _t200*_t998 - _t206*_t48 - _t208*_t48 + _t344 + _t355 + _t365 + _t386*_t603 + _t390*_t606 + _t390*_t608 - 0.66e2*_t407 - 0.54e2*_t408 + 0.9e1*_t411 + 0.180e3*_t419 + 0.24e2*_t465*na + _t477 + _t495 - _t543 - _t544 - 0.168e3*_t545 - _t546*_t617 - _t547*_t617 - _t548*_t617 - _t573 + 0.12e2*_t574 + _t588*nb + _t594*nb + _t596*nb + _t598*nb - _t61*_t777 + _t612 + _t613 + _t614 + _t846*_t993 - _t991 - _t992 - _t994 + _t995*na - _t996 + _t997*na;
  const double d4F_dnb4 = _t1*(-0.960e3*_t1020 + _t1021*_t1022 + _t1021*_t1099 + _t1022*_t1192 + _t1022*_t1193 + _t1033*_t580 + _t1040*_t1197 + _t1059*_t1168*_t592 + _t1062*_t703 + _t1077*_t1103*_t580 + _t1082*_t1083*_t727 + _t1090*_t703 + (0.128e3 / 0.3e1)*_t1096 + _t1099*_t1192 + _t1099*_t1193 + _t110*_t1199 + _t1100*_t580 + _t1109*_t756 + _t1113*_t758 + _t1130*_t771 - _t1142*_t1184 - _t1149*_t524 - _t1149*_t648 + _t115*_t509*_t549 - _t1150*_t524 - _t1150*_t648 - 0.96e2*_t1152 - _t1157*_t716 - _t1159*_t664 + 0.8e1*_t1162 + _t1166*_t1200 - _t1166*_t709 - _t1166*_t764 + _t1168*_t1201*_t13 - _t1169*_t716 + _t1173*_t542*_t727 - _t1179*_t201*_t567 - _t1182*_t227 - _t1182*_t229 + _t1185*_t1212 + _t1186*_t132 + _t1186*_t460 + _t1187*_t135 + _t1187*_t482 + _t1188*_t631 + _t1188*_t718 + _t1189*_t536 + _t1189*_t537 + _t1190*_t420 + _t1190*_t611 + _t1191*_t135 + _t1191*_t482 - _t1194*_t218 - _t1194*_t586 - _t1195*_t218 - _t1195*_t586 + 0.16e2*_t1196*_t592 + _t1197*_t553 - _t1198*_t230 + _t1199*_t139 + _t1200*_t601 + _t1202*_t1203 + _t1203*_t1204 - _t1205*_t228 - _t1205*_t542 + _t1206*_t218 + _t1206*_t586 + _t1207*_t601 - _t1208*_t218 - _t1208*_t586 - _t1209*_t218 - _t1209*_t586 + _t1210*_t218 + _t1210*_t586 + _t1211*_t981 - _t1213*_t228 - _t1213*_t542 - _t1214*_t218 - _t1214*_t586 + _t179*_t430*_t61 - _t196*_t223*_t713 + _t218*_t646 + 0.8e1*_t228*_t364 + _t228*_t647 + _t228*_t765 + _t228*_t769 + _t229*_t732 + _t230*_t733*na - 0.384e3*_t299 - _t48*_t546 - _t48*_t547 - _t48*_t548 + _t491*_t494 - _t514*_t762 + _t536*_t650 + _t536*_t652 + _t537*_t650 + _t537*_t652 + _t542*_t765 + _t542*_t769 - _t553*_t710 - _t580*_t715 - _t592*_t753 + _t593*(-_t1148 + _t690) - _t601*_t709 - _t601*_t764 + _t619 - _t621*_t802 + _t623 - _t626 - _t637*_t818 - _t649*_t818 + _t667 - _t708*_t892 + _t785 + 0.4e1*_t809 - 0.576e3*_t810 - 0.480e3*_t812 - 0.8e1*_t850 - 0.40e2*_t866 - 0.24e2*_t867 - 0.64e2*_t883 - 0.2096e4 / 0.27e2*_t921 - 0.40e2 / 0.9e1*_t922 - 0.4e1 / 0.9e1*_t925 - 0.2096e4 / 0.27e2*_t944 - 0.40e2 / 0.9e1*_t945 - 0.4e1 / 0.9e1*_t947 - 0.40e2 / 0.9e1*_t963) + _t1040*_t733 + _t11*_t818*_t90 + 0.384e3*_t1135 - _t1142*_t206 - _t1142*_t208 + 0.16e2*_t1144 + _t115*_t1211*_t51 + _t1166*_t1215 + _t1183*_t13 - _t1184*_t486 + _t1196*_t1201 - _t1198*_t192 + _t120*_t1212 + _t1201*_t602*na + _t1202*_t225 + _t1202*_t605 + _t1204*_t225 + _t1204*_t605 + _t1215*_t601 + _t1216*_t218 + _t1216*_t586 - _t186*_t795 - _t201*_t546 - _t201*_t547 - _t201*_t548 - _t227*_t713 - _t229*_t713 - _t230*_t796 + _t237*_t418 + _t417*_t703 + (0.4e1 / 0.3e1)*_t495 + (0.128e3 / 0.3e1)*_t498 + _t514*_t771 - _t536*_t637 - _t536*_t649 - _t537*_t637 - _t537*_t649 - _t541*_t712 - 0.2e1*_t543 - 0.2e1*_t544 + _t553*_t733 + 0.16e2*_t574 + 0.4e1*_t581 + 0.4e1*_t583 + 0.4e1*_t585 + 0.4e1*_t587 + _t592*_t673*na + _t61*_t786 - _t787 - _t788 - _t791 + 0.288e3*_t792*na + _t799 + _t80*_t981;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
#endif
#endif
}
#endif