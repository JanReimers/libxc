/*
  Generated from python/lda_exc/lda_c_vwn_2.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_vwn_2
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

static inline void f1_vwn(const xc_func_type *p, double b, double c, double *out) {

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

static inline void f3_vwn(const xc_func_type *p, double b, double c, double x0, double *out) {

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

static inline void fx_vwn(const xc_func_type *p, double b, double c, double rs, double *out) {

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

static inline void f_aux(const xc_func_type *p, double A, double b, double c, double x0, double rs, double *out) {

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

static inline void DMC(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void DRPA(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void f_vwn(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -z, _hc1);
  double _hc2[15];
  DMC(p, rs, 0, _hc2);
  double _hc3[15];
  DRPA(p, rs, 0, _hc3);
  double _hc4[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.0683499999999999, 11.481299999999999, -0.22834399999999999, rs, _hc4);
  double _hc5[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc5);
  const double _t1 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / ((0.2e1*_t2 - 0.2e1)));
  const double _t4 = _hc2[0]*_t3;
  const double _t5 = 0.1e1 - z;
  const double _t6 = z + 0.1e1;
  const double _t7 = (z * z) + 0.1e1;
  const double _t8 = _t1*_t3;
  const double _t9 = _hc3[0]*_t8;
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*_t6;
  const double _t12 = (0.9e1 / 0.4e1)*_t2 - 0.9e1 / 0.4e1;
  const double _t13 = _hc4[0]*_t12;
  const double _t14 = _t13*_t8;
  const double _t15 = _t6*_t7;
  const double _t16 = _t14*_t15;
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc0[1] - _hc1[1];
  const double _t18 = _t5*_t9;
  const double _t19 = 0.2e1*_t6;
  const double _t20 = _t18*_t19;
  const double _t21 = _t17*_t3;
  const double _t22 = _hc3[0]*_t21;
  const double _t23 = _t15*_t22;
  const double _t24 = _t5*_t7;
  const double _t25 = _t14*_t5;
  const double _t26 = _t19*_t25;
  const double _t27 = _t13*_t21;
  const double _t28 = _t15*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = _hc0[2] + _hc1[2];
  const double _t30 = 0.4e1*z;
  const double _t31 = _t30*_t6;
  const double _t32 = _t31*_t5;
  const double _t33 = 0.2e1*_t24;
  const double _t34 = 0.2e1*_t7;
  const double _t35 = _t5*_t6;
  const double _t36 = _t3*_t7;
  const double _t37 = _hc3[0]*_t36;
  const double _t38 = _t29*_t37;
  const double _t39 = 0.2e1*_t15;
  const double _t40 = _t13*_t36;
  const double _t41 = _t29*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _hc0[3] - _hc1[3];
  const double _t43 = 0.12e2*z;
  const double _t44 = 0.6e1*_t9;
  const double _t45 = _t22*_t43;
  const double _t46 = 0.6e1*_t7;
  const double _t47 = 0.3e1*_t38;
  const double _t48 = 0.6e1*_t35;
  const double _t49 = _hc3[0]*_t3;
  const double _t50 = _t49*z;
  const double _t51 = _t29*_t50;
  const double _t52 = 0.6e1*_t14;
  const double _t53 = _t27*_t43;
  const double _t54 = _t21*_t46;
  const double _t55 = _t37*_t42;
  const double _t56 = 0.3e1*_t29;
  const double _t57 = _t40*_t56;
  const double _t58 = _t13*_t3;
  const double _t59 = _t29*z;
  const double _t60 = _t58*_t59;
  const double _t61 = _t35*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = _hc0[4] + _hc1[4];
  const double _t63 = 0.48e2*z;
  const double _t64 = 0.24e2*_t6;
  const double _t65 = 0.24e2*_t22;
  const double _t66 = 0.12e2*_t29;
  const double _t67 = 0.24e2*_t5;
  const double _t68 = _t35*_t66;
  const double _t69 = 0.4e1*_t55;
  const double _t70 = 0.8e1*_t61;
  const double _t71 = _t35*_t62;
  const double _t72 = 0.4e1*_t40*_t42;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t73 = _hc2[5]*_t3;
  const double _t74 = _hc3[5]*_t8;
  const double _t75 = _t15*_t74;
  const double _t76 = _hc4[1]*_t12;
  const double _t77 = _t76*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = _t5*_t74;
  const double _t79 = _t19*_t78;
  const double _t80 = _t7*_t74;
  const double _t81 = _hc3[5]*_t21;
  const double _t82 = _t5*_t77;
  const double _t83 = _t19*_t82;
  const double _t84 = _t21*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _hc3[5]*_t36;
  const double _t86 = _t21*_t76;
  const double _t87 = _t36*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = 0.6e1*_t74;
  const double _t89 = _t43*_t81;
  const double _t90 = _t56*_t85;
  const double _t91 = _t3*_t48*_t59;
  const double _t92 = 0.6e1*_t77;
  const double _t93 = _t43*_t86;
  const double _t94 = _t36*_t76;
  const double _t95 = _t56*_t94;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t96 = _hc2[9]*_t3;
  const double _t97 = _hc3[9]*_t8;
  const double _t98 = _t15*_t97;
  const double _t99 = _t12*_t8;
  const double _t100 = _hc4[2]*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = _t5*_t97;
  const double _t102 = _t101*_t19;
  const double _t103 = _t7*_t97;
  const double _t104 = _hc3[9]*_t21;
  const double _t105 = _t100*_t5;
  const double _t106 = _t105*_t19;
  const double _t107 = _hc4[2]*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _t107*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _hc2[12]*_t3;
  const double _t110 = _hc3[12]*_t8;
  const double _t111 = _t110*_t15;
  const double _t112 = _hc4[3]*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t113 = _t19*_t5*z;
#endif

  const double f = _hc5[0] + _t1*_t4 - _t11*_t5 + _t16*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t10*_t5 + _t11 + _t14*_t24 - _t16 + _t17*_t4 - _t20*z - _t23*_t5 + _t26*z + _t27*_t28;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_t10 - _t14*_t31 - _t14*_t34 - _t18*_t30 - _t20 - _t22*_t32 - _t22*_t33 + 0.2e1*_t23 + _t25*_t30 + _t26 + _t27*_t32 + _t27*_t33 - _t27*_t39 + _t29*_t4 + _t31*_t9 - _t35*_t38 + _t40*_t41;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t13*_t54 - _t14*_t43 + _t22*_t46 - _t22*_t48 + _t27*_t48 - _t35*_t55 + _t4*_t42 + _t40*_t61 + _t43*_t9 - _t44*_t5 + _t44*_t6 - _t45*_t5 + _t45*_t6 - _t47*_t5 + _t47*_t6 - _t48*_t51 + _t48*_t60 + _t5*_t52 + _t5*_t53 + _t5*_t57 - _t52*_t6 - _t53*_t6 - _t57*_t6;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -0.24e2*_t14 + _t22*_t63 - _t27*_t63 - _t27*_t64 + _t27*_t67 + _t37*_t66 - _t37*_t71 + _t4*_t62 - _t40*_t66 + _t40*_t71 - _t49*_t68 - _t5*_t65 - _t5*_t69 + _t5*_t72 - _t50*_t70 + _t51*_t64 - _t51*_t67 + _t58*_t68 + _t58*_t70*z + _t6*_t65 + _t6*_t69 - _t6*_t72 - _t60*_t64 + _t60*_t67 + 0.24e2*_t9;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc5[1] + _t1*_t73 + _t28*_t77 - _t5*_t75;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t15*_t77 + _t17*_t73 + _t24*_t77 - _t28*_t81 - _t5*_t80 + _t75 + _t76*_t84 - _t79*z + _t83*z;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t29*_t73 - _t30*_t78 + _t30*_t82 + _t31*_t74 - _t31*_t77 - _t32*_t81 + _t32*_t86 - _t33*_t81 + _t33*_t86 - _t34*_t77 + _t39*_t81 - _t39*_t86 - _t41*_t85 + _t76*_t87 - _t79 + 0.2e1*_t80 + _t83;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc3[5]*_t54 - _hc3[5]*_t91 + _t42*_t73 + _t43*_t74 - _t43*_t77 - _t48*_t81 + _t48*_t86 - _t5*_t88 - _t5*_t89 - _t5*_t90 + _t5*_t92 + _t5*_t93 + _t5*_t95 - _t54*_t76 + _t6*_t88 + _t6*_t89 + _t6*_t90 - _t6*_t92 - _t6*_t93 - _t6*_t95 - _t61*_t85 + _t61*_t94 + _t76*_t91;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc5[2] + _t1*_t96 + _t100*_t28 - _t5*_t98;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_t100*_t15 + _t100*_t24 - _t102*z - _t103*_t5 - _t104*_t28 + _t106*z + _t107*_t84 + _t17*_t96 + _t98;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc3[9]*_t87 - _t100*_t31 - _t100*_t34 - _t101*_t30 - _t102 + 0.2e1*_t103 - _t104*_t32 - _t104*_t33 + _t104*_t39 + _t105*_t30 + _t106 + _t107*_t87 + _t108*_t32 + _t108*_t33 - _t108*_t39 + _t29*_t96 + _t31*_t97;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc5[3] + _t1*_t109 - _t111*_t5 + _t112*_t28;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -_hc3[12]*_t84 + _hc4[3]*_t12*_t84 + _t109*_t17 - _t110*_t113 - _t110*_t24 + _t111 + _t112*_t113 - _t112*_t15 + _t112*_t24;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[14]*_t8 - _hc3[14]*_t28*_t8 + _hc4[4]*_t28*_t99 + _hc5[4];
  out[14] = d4f_drs4;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -3.4944750000000004/pow(rs, 0.7e1 / 0.2e1);
  out[4] = d4f_drs4;
#endif
}

static inline void f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(const xc_func_type *p, double rs, double *out) {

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

  const double f = 0.031090699999999999*xc_log1p(_t3) + 0.00096902277115443745*xc_log1p(_t8) + 0.038783294878113016*atan(6.1519908197590798/_t5);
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

static inline void fx_vwn_b7p06042000000000_c18p0578000000000(const xc_func_type *p, double rs, double *out) {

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

static inline void f_aux_A0p0155453500000000_b7p06042000000000_c18p0578000000000_x0m0p325000000000000(const xc_func_type *p, double rs, double *out) {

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

  const double f = 0.015545349999999999*xc_log1p(_t3) + 0.0022478670955426118*xc_log1p(_t8) + 0.05249139316978093*atan(4.7309269095601136/_t5);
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

static inline void DMC_z0(const xc_func_type *p, double rs, double *out) {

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

static inline void fx_vwn_b13p0720000000000_c42p7198000000000(const xc_func_type *p, double rs, double *out) {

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

static inline void f_aux_A0p0310907000000000_b13p0720000000000_c42p7198000000000_x0m0p409286000000000(const xc_func_type *p, double rs, double *out) {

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

  const double f = 0.031090699999999999*xc_log1p(_t3) + 0.0044313737677495373*xc_log1p(_t8) + 20.521972937705183*atan(0.044899888641576798/_t5);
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

static inline void fx_vwn_b20p1231000000000_c101p578000000000(const xc_func_type *p, double rs, double *out) {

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

static inline void f_aux_A0p0155453500000000_b20p1231000000000_c101p578000000000_x0m0p743294000000000(const xc_func_type *p, double rs, double *out) {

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

  const double f = 0.015545349999999999*xc_log1p(_t3) + 0.0026673100072733156*xc_log1p(_t8) + 0.61881802979061773*atan(1.1716852777089715/_t5);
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

static inline void DRPA_z0(const xc_func_type *p, double rs, double *out) {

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

static inline void fx_vwn_b1p06835000000000_c11p4813000000000(const xc_func_type *p, double rs, double *out) {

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

static inline void f_aux_Am1__6_pi__2__b1p06835000000000_c11p4813000000000_x0m0p228344000000000(const xc_func_type *p, double rs, double *out) {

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

  const double f = -_t9*(xc_log1p(_t3) + 0.021608710360898266*xc_log1p(_t8) + 0.3232383690605507*atan(6.6920720466459418/_t5));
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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*_t1, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t1;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*_t2, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t2;
  const double d2F_dna2 = -0.1e1 / 0.9e1*_hc0[1]*_t1/(na * POW_1_3(na)) + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na) * POW_1_3(na)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = _t3/POW_1_3(na);
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*_t4, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t4;
  const double d2F_dna2 = -0.1e1 / 0.9e1*_hc0[1]*_t3/(na * POW_1_3(na)) + (0.1e1 / 0.36e2)*_hc0[2]*_t5*_t6/(na * POW_1_3(na) * POW_1_3(na));
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t2/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*_hc0[2]*_t5*_t6/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.36e2*_hc0[3]/(M_PI*(na * na * na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = _t3/POW_1_3(na);
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*_t4, _hc0);
  const double _t5 = _hc0[1]*_t3;
  const double _t8 = _hc0[3]/M_PI;
  const double _t9 = _hc0[2]*_t6*_t7;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t4;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_hc0[2]*_t6*_t7/(na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.9e1*_t5/(na * POW_1_3(na));
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t2/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*_t8/(na * na * na) - 0.1e1 / 0.36e2*_t9/(na * na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dna4 = (0.1e1 / 0.216e3)*_hc0[4]*_t1/((M_PI * M_CBRTPI)*(na * na * na * na * POW_1_3(na))) - 0.28e2 / 0.81e2*_t5/(na * na * na * POW_1_3(na)) + (0.1e1 / 0.9e1)*_t8/(na * na * na * na) + (0.4e1 / 0.81e2)*_t9/(na * na * na * POW_1_3(na) * POW_1_3(na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  const double _t5 = M_CBRT2;
  const double _t7 = (0.1e1 / (_t2 * _t2));
  double _hc0[5];
  opz_pow_n_4_3(p, _t3, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -_t3, _hc1);
  double _hc2[15];
  DMC(p, _t4, 0, _hc2);
  double _hc3[15];
  DRPA(p, _t4, 0, _hc3);
  double _hc4[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.0683499999999999, 11.481299999999999, -0.22834399999999999, _t4, _hc4);
  double _hc5[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t4, _hc5);
  const double _t6 = (_hc0[0] + _hc1[0] - 0.2e1)/(0.2e1*_t5 - 0.2e1);
  const double _t8 = 0.4e1*_t6*_t7*na*nb*((_t1 * _t1)*_t7 + 0.1e1);

  const double zk = _hc2[0]*_t6 - _hc3[0]*_t8 + _hc4[0]*_t8*((0.9e1 / 0.4e1)*_t5 - 0.9e1 / 0.4e1) + _hc5[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7/POW_1_3(_t2);
  const double _t10 = M_CBRT2;
  const double _t11 = (0.1e1 / ((0.2e1*_t10 - 0.2e1)));
  const double _t12 = (0.1e1 / (_t2 * _t2));
  const double _t13 = (_t1 * _t1);
  const double _t14 = _t12*_t13 + 0.1e1;
  const double _t17 = 0.4e1*_t12;
  const double _t19 = _t17*na;
  const double _t20 = (0.9e1 / 0.4e1)*_t10 - 0.9e1 / 0.4e1;
  const double _t23 = -_t1*_t12;
  const double _t24 = -_t3;
  const double _t25 = _t1*_t12;
  const double _t29 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t30 = 0.2e1*_t13*_t29;
  const double _t31 = 0.2e1*na - 0.2e1*nb;
  const double _t32 = _t12*_t31 - _t30;
  const double _t34 = (0.1e1 / 0.6e1)*_t7/(_t2 * POW_1_3(_t2));
  const double _t35 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t38 = -_t12*_t31 - _t30;
  double _hc0[5];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[15];
  DMC(p, _t8, 0, _hc2);
  double _hc3[15];
  DRPA(p, _t8, 0, _hc3);
  double _hc4[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.0683499999999999, 11.481299999999999, -0.22834399999999999, _t8, _hc4);
  double _hc5[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t8, _hc5);
  const double _t9 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t15 = _t11*_t9;
  const double _t16 = _t14*_t15*nb;
  const double _t18 = _hc3[0]*_t16*_t17;
  const double _t21 = _hc4[0]*_t16*_t20;
  const double _t22 = _hc2[0]*_t11*_t9 + _hc5[0] - _t18*na + _t19*_t21;
  const double _t26 = _hc0[1]*(_t23 + _t3) + _hc1[1]*(_t24 + _t25);
  const double _t27 = _hc3[0]*_t14*_t19;
  const double _t28 = _t11*_t27*nb;
  const double _t33 = _hc3[0]*_t15*_t19*nb;
  const double _t36 = _hc2[5]*_t15*_t34 - 0.8e1*_hc3[0]*_t11*_t14*_t29*_t9*na*nb - 0.2e1 / 0.3e1*_hc3[5]*_t11*_t14*_t35*_t5*_t6*_t9*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t16*_t20*_t35*_t7*na + _hc5[1]*_t34 + 0.8e1*_t21*_t29*na;
  const double _t37 = _hc0[1]*(_t23 + _t24) + _hc1[1]*(_t25 + _t3);

  const double zk = _t22;
  const double dF_dna = _t2*(_hc2[0]*_t11*_t26 + 0.4e1*_hc4[0]*_t11*_t12*_t14*_t20*_t26*na*nb + 0.4e1*_hc4[0]*_t11*_t12*_t14*_t20*_t9*nb + 0.4e1*_hc4[0]*_t11*_t12*_t20*_t32*_t9*na*nb - _t18 - _t26*_t28 - _t32*_t33 - _t36) + _t22;
  const double dF_dnb = _t2*(_hc2[0]*_t11*_t37 + 0.4e1*_hc4[0]*_t11*_t12*_t14*_t20*_t37*na*nb + 0.4e1*_hc4[0]*_t11*_t12*_t14*_t20*_t9*na + 0.4e1*_hc4[0]*_t11*_t12*_t20*_t38*_t9*na*nb - _t15*_t27 - _t28*_t37 - _t33*_t38 - _t36) + _t22;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7/POW_1_3(_t2);
  const double _t10 = M_CBRT2;
  const double _t11 = (0.1e1 / ((0.2e1*_t10 - 0.2e1)));
  const double _t13 = 0.4e1*na;
  const double _t14 = (0.1e1 / (_t2 * _t2));
  const double _t15 = (_t1 * _t1);
  const double _t16 = _t14*_t15 + 0.1e1;
  const double _t22 = (0.9e1 / 0.4e1)*_t10 - 0.9e1 / 0.4e1;
  const double _t28 = -_t1*_t14;
  const double _t29 = _t28 + _t3;
  const double _t30 = -_t3;
  const double _t31 = _t1*_t14;
  const double _t32 = _t30 + _t31;
  const double _t34 = 0.4e1*nb;
  const double _t41 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t42 = 0.2e1*_t41;
  const double _t43 = _t15*_t42;
  const double _t44 = 0.2e1*na - 0.2e1*nb;
  const double _t45 = _t14*_t44 - _t43;
  const double _t49 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t55 = 0.8e1*na;
  const double _t58 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t64 = _t3 + _t31;
  const double _t65 = _t28 + _t30;
  const double _t71 = -_t44;
  const double _t72 = _t14*_t71 - _t43;
  const double _t75 = 0.2e1*_t14;
  const double _t76 = _t41*_t71;
  const double _t78 = 0.8e1*nb;
  const double _t88 = _t11*_t16;
  const double _t90 = _t55 - 0.8e1*nb;
  const double _t91 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t92 = 0.6e1*_t15*_t91;
  const double _t93 = _t75 + _t92;
  const double _t94 = -_t41*_t90 + _t93;
  const double _t112 = na*nb;
  const double _t116 = (0.2e1 / 0.9e1)/(_t2 * _t2 * POW_1_3(_t2));
  const double _t117 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t118 = (0.1e1 / 0.36e2)*_t117/(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t125 = _t1*_t42;
  const double _t133 = -_t75;
  const double _t134 = _t13 - 0.4e1*nb;
  const double _t135 = _t133 + _t92;
  const double _t151 = _t41*_t90 + _t93;
  double _hc0[5];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[15];
  DMC(p, _t8, 0, _hc2);
  double _hc3[15];
  DRPA(p, _t8, 0, _hc3);
  double _hc4[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.0683499999999999, 11.481299999999999, -0.22834399999999999, _t8, _hc4);
  double _hc5[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t8, _hc5);
  const double _t9 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t12 = _hc2[0]*_t11;
  const double _t17 = _t11*_t9;
  const double _t18 = _t16*_t17;
  const double _t19 = _hc3[0]*_t14;
  const double _t20 = _t18*_t19;
  const double _t21 = _t13*_t20;
  const double _t23 = _hc4[0]*_t22;
  const double _t24 = _t14*_t23;
  const double _t25 = _t18*nb;
  const double _t26 = _t13*_t25;
  const double _t27 = _hc5[0] + _t12*_t9 - _t21*nb + _t24*_t26;
  const double _t33 = _hc0[1]*_t29 + _hc1[1]*_t32;
  const double _t35 = _t20*_t34;
  const double _t36 = _t11*_t33;
  const double _t37 = _t16*_t36;
  const double _t38 = _t13*_t19;
  const double _t39 = _t37*_t38;
  const double _t40 = _t39*nb;
  const double _t46 = _t17*_t45;
  const double _t47 = _t38*_t46;
  const double _t48 = _t47*nb;
  const double _t50 = _hc5[1]*_t7;
  const double _t51 = _t49*_t50;
  const double _t52 = _hc2[5]*_t7;
  const double _t53 = _t49*_t52;
  const double _t54 = _t17*_t53;
  const double _t56 = _t23*_t41;
  const double _t57 = _t55*_t56;
  const double _t59 = _t25*na;
  const double _t60 = _hc4[1]*_t22*_t7;
  const double _t61 = _t58*_t60;
  const double _t62 = _t59*_t61;
  const double _t63 = -0.8e1*_hc3[0]*_t11*_t16*_t41*_t9*na*nb - 0.2e1 / 0.3e1*_hc3[5]*_t11*_t16*_t5*_t58*_t6*_t9*na*nb + _t25*_t57 + (0.1e1 / 0.6e1)*_t51 + (0.1e1 / 0.6e1)*_t54 + (0.2e1 / 0.3e1)*_t62;
  const double _t66 = _hc0[1]*_t65 + _hc1[1]*_t64;
  const double _t67 = _t11*_t66;
  const double _t68 = _t16*_t67;
  const double _t69 = _t38*nb;
  const double _t70 = _t68*_t69;
  const double _t73 = _t17*_t72;
  const double _t74 = _t69*_t73;
  const double _t77 = _hc0[1]*(_t41*_t44 - _t75) + _hc0[2]*(_t32 * _t32) + _hc1[1]*(_t75 + _t76) + _hc1[2]*(_t32 * _t32);
  const double _t79 = _t19*_t78;
  const double _t80 = _hc3[0]*_t41;
  const double _t81 = 0.16e2*_t80;
  const double _t82 = _t25*_t81;
  const double _t83 = _t36*_t53;
  const double _t84 = 0.16e2*_t56;
  const double _t85 = _t19*_t55;
  const double _t86 = _t85*nb;
  const double _t87 = _t36*_t45;
  const double _t89 = _t69*_t88;
  const double _t95 = _t17*_t69;
  const double _t96 = _t24*_t78;
  const double _t97 = _t81*na;
  const double _t98 = _t97*nb;
  const double _t99 = _t84*na;
  const double _t100 = _t99*nb;
  const double _t101 = _t13*_t24;
  const double _t102 = _t101*nb;
  const double _t103 = _t102*_t88;
  const double _t104 = _t102*_t17;
  const double _t105 = _t24*_t55;
  const double _t106 = _t105*nb;
  const double _t107 = _hc3[5]*_t7;
  const double _t108 = _t107*_t58;
  const double _t109 = _t108*_t25;
  const double _t110 = _t25*_t61;
  const double _t111 = (0.4e1 / 0.3e1)*_t108;
  const double _t113 = _t111*_t112;
  const double _t114 = _t112*_t61;
  const double _t115 = (0.4e1 / 0.3e1)*_t114;
  const double _t119 = 0.24e2*_t59*_t91;
  const double _t120 = _t59/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t121 = -_hc3[0]*_t119 + (0.1e1 / 0.9e1)*_hc4[2]*_t117*_t22*_t59/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + _hc5[2]*_t118 - 0.8e1 / 0.3e1*_t107*_t120 + _t116*_t50 + _t119*_t23 + (0.32e2 / 0.9e1)*_t120*_t60 - _t14*_t26*(_hc3[9]*_t118 + _t107*_t116) + _t17*(_hc2[9]*_t118 + _t116*_t52);
  const double _t122 = _t12*_t33;
  const double _t123 = _t18*_t24;
  const double _t124 = _t111*_t59 - 0.1e1 / 0.3e1*_t51 - 0.1e1 / 0.3e1*_t54 - _t59*_t84 - 0.4e1 / 0.3e1*_t62 + _t82*na;
  const double _t126 = _hc0[1]*_t125 + _hc0[2]*_t29*_t65 - _hc1[1]*_t125 + _hc1[2]*_t32*_t64;
  const double _t127 = _t19*_t34;
  const double _t128 = _t18*_t80;
  const double _t129 = _t53*_t67;
  const double _t130 = _t18*_t56;
  const double _t131 = _t36*_t72;
  const double _t132 = _t45*_t67;
  const double _t136 = _t101*_t37;
  const double _t137 = _t101*_t46;
  const double _t138 = _t24*_t34;
  const double _t139 = _t55*_t80*nb;
  const double _t140 = _t57*nb;
  const double _t141 = (0.2e1 / 0.3e1)*_t108;
  const double _t142 = _t18*na;
  const double _t143 = _t142*_t61;
  const double _t144 = _t112*_t141;
  const double _t145 = (0.2e1 / 0.3e1)*_t114;
  const double _t146 = _t12*_t66;
  const double _t147 = _hc0[1]*(_t41*_t44 + _t75) + _hc0[2]*(_t64 * _t64) + _hc1[1]*(_t133 + _t76) + _hc1[2]*(_t64 * _t64);
  const double _t148 = _t68*_t85;
  const double _t149 = _t73*_t85;
  const double _t150 = _t67*_t72;
  const double _t152 = _t105*_t68;
  const double _t153 = _t105*_t73;

  const double zk = _t27;
  const double dF_dna = _t2*(_hc2[0]*_t11*_t33 + 0.4e1*_hc4[0]*_t11*_t14*_t16*_t22*_t33*na*nb + 0.4e1*_hc4[0]*_t11*_t14*_t16*_t22*_t9*nb + 0.4e1*_hc4[0]*_t11*_t14*_t22*_t45*_t9*na*nb - _t35 - _t40 - _t48 - _t63) + _t27;
  const double dF_dnb = _t2*(_hc2[0]*_t11*_t66 + 0.4e1*_hc4[0]*_t11*_t14*_t16*_t22*_t66*na*nb + 0.4e1*_hc4[0]*_t11*_t14*_t16*_t22*_t9*na + 0.4e1*_hc4[0]*_t11*_t14*_t22*_t72*_t9*na*nb - _t21 - _t63 - _t70 - _t74) + _t27;
  const double d2F_dna2 = _t106*_t37 + _t106*_t46 + 0.2e1*_t122 + _t123*_t78 + _t124 + _t2*(-_t100*_t37 - _t100*_t46 + _t103*_t77 + _t104*_t94 + _t106*_t87 + (0.4e1 / 0.3e1)*_t109 - 0.4e1 / 0.3e1*_t110 + _t113*_t37 + _t113*_t46 - _t115*_t37 - _t115*_t46 + _t12*_t77 + _t121 - _t25*_t84 - _t37*_t79 + _t37*_t96 + _t37*_t98 - _t46*_t79 + _t46*_t96 + _t46*_t98 - _t77*_t89 + _t82 - 0.1e1 / 0.3e1*_t83 - _t86*_t87 - _t94*_t95) - _t20*_t78 - _t37*_t86 - _t46*_t86;
  const double d2F_dna_dnb = _t102*_t68 + _t102*_t73 + _t122 + _t123*_t13 + _t123*_t34 + _t124 + _t136*nb + _t137*nb + _t146 + _t2*(_t102*_t131 + _t102*_t132 + _t103*_t126 + _t104*_t135 + (0.2e1 / 0.3e1)*_t109 - 0.2e1 / 0.3e1*_t110 + _t12*_t126 + _t121 + 0.4e1*_t123 - _t126*_t89 - _t127*_t68 - _t127*_t73 + _t128*_t55 + _t128*_t78 - 0.1e1 / 0.6e1*_t129 - _t130*_t55 - _t130*_t78 - _t131*_t69 - _t132*_t69 - _t135*_t95 + _t136 + _t137 + _t138*_t68 + _t138*_t73 + _t139*_t37 + _t139*_t46 + _t139*_t68 + _t139*_t73 - _t140*_t37 - _t140*_t46 - _t140*_t68 - _t140*_t73 + _t141*_t142 - 0.2e1 / 0.3e1*_t143 + _t144*_t37 + _t144*_t46 + _t144*_t68 + _t144*_t73 - _t145*_t37 - _t145*_t46 - _t145*_t68 - _t145*_t73 - 0.4e1*_t20 - _t39 - _t47 - 0.1e1 / 0.6e1*_t83) - _t21 - _t35 - _t40 - _t48 - _t70 - _t74;
  const double d2F_dnb2 = _t123*_t55 + _t124 + 0.2e1*_t146 - _t148*nb - _t149*nb + _t152*nb + _t153*nb + _t2*(-_t100*_t68 - _t100*_t73 + _t103*_t147 + _t104*_t151 + _t106*_t150 + _t111*_t142 + _t113*_t68 + _t113*_t73 - _t115*_t68 - _t115*_t73 + _t12*_t147 + _t121 - 0.1e1 / 0.3e1*_t129 - 0.4e1 / 0.3e1*_t143 - _t147*_t89 - _t148 - _t149 - _t150*_t86 - _t151*_t95 + _t152 + _t153 + _t18*_t97 - _t18*_t99 + _t68*_t98 + _t73*_t98) - _t20*_t55;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = _t8/POW_1_3(_t2);
  const double _t11 = M_CBRT2;
  const double _t12 = (0.1e1 / ((0.2e1*_t11 - 0.2e1)));
  const double _t14 = 0.4e1*na;
  const double _t15 = (0.1e1 / (_t2 * _t2));
  const double _t17 = (_t1 * _t1);
  const double _t18 = _t15*_t17 + 0.1e1;
  const double _t24 = (0.9e1 / 0.4e1)*_t11 - 0.9e1 / 0.4e1;
  const double _t27 = _t14*_t15;
  const double _t28 = _t27*nb;
  const double _t30 = -_t1*_t15;
  const double _t31 = _t3 + _t30;
  const double _t32 = -_t3;
  const double _t33 = _t1*_t15;
  const double _t34 = _t32 + _t33;
  const double _t36 = 0.4e1*nb;
  const double _t42 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t43 = 0.2e1*_t42;
  const double _t44 = _t17*_t43;
  const double _t45 = 0.2e1*nb;
  const double _t46 = -_t45 + 0.2e1*na;
  const double _t47 = _t15*_t46 - _t44;
  const double _t52 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t53 = _t52*_t7;
  const double _t57 = 0.8e1*na;
  const double _t60 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t63 = na*nb;
  const double _t64 = _t60*_t7;
  const double _t65 = (0.2e1 / 0.3e1)*_t64;
  const double _t66 = _t63*_t65;
  const double _t68 = _t3 + _t33;
  const double _t69 = _t30 + _t32;
  const double _t74 = -_t46;
  const double _t75 = _t15*_t74 - _t44;
  const double _t78 = _t7/(_t2 * _t2 * POW_1_3(_t2));
  const double _t79 = (0.2e1 / 0.9e1)*_t78;
  const double _t80 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t81 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t82 = _t80*_t81;
  const double _t83 = _t82/(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t84 = (0.1e1 / 0.36e2)*_t83;
  const double _t87 = 0.24e2*nb;
  const double _t88 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t94 = _t87*na;
  const double _t95 = _t88*_t94;
  const double _t97 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t98 = _t7*_t97;
  const double _t103 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t105 = _t63*_t98;
  const double _t108 = -_t34;
  const double _t109 = (_t108 * _t108);
  const double _t110 = 0.2e1*_t15;
  const double _t111 = -_t110 + _t42*_t46;
  const double _t112 = _t42*_t74;
  const double _t113 = _t110 + _t112;
  const double _t114 = (_t34 * _t34);
  const double _t117 = 0.8e1*nb;
  const double _t118 = _t117*_t15;
  const double _t119 = _t15*_t57;
  const double _t126 = _t57 - 0.8e1*nb;
  const double _t127 = 0.6e1*_t88;
  const double _t128 = _t127*_t17;
  const double _t129 = _t110 + _t128;
  const double _t130 = -_t126*_t42 + _t129;
  const double _t135 = _t118*_t47;
  const double _t140 = _t119*nb;
  const double _t148 = 0.16e2*_t42;
  const double _t152 = 0.16e2*na;
  const double _t154 = _t148*nb;
  const double _t158 = (0.4e1 / 0.3e1)*_t64;
  const double _t162 = _t158*_t63;
  const double _t178 = 0.4e1*_t15;
  const double _t179 = _t15*_t36;
  const double _t186 = -_t110;
  const double _t187 = _t14 - 0.4e1*nb;
  const double _t188 = -_t187*_t42;
  const double _t189 = _t187*_t42;
  const double _t190 = _t128 + _t186 + _t188 + _t189;
  const double _t195 = _t57*nb;
  const double _t198 = _t195*_t42;
  const double _t200 = _t28*_t75;
  const double _t202 = _t28*_t47;
  const double _t213 = (_t68 * _t68);
  const double _t214 = _t110 + _t42*_t46;
  const double _t215 = _t112 + _t186;
  const double _t216 = -_t68;
  const double _t217 = (_t216 * _t216);
  const double _t225 = _t126*_t42 + _t129;
  const double _t228 = _t225*_t28;
  const double _t229 = _t140*_t75;
  const double _t234 = 0.6e1*_t42;
  const double _t235 = 0.6e1*na - 0.6e1*nb;
  const double _t236 = -_t235*_t88;
  const double _t237 = -_t235*_t88;
  const double _t240 = 0.12e2*_t15*nb;
  const double _t241 = _t15*_t87;
  const double _t246 = 0.36e2*na - 0.36e2*nb;
  const double _t247 = pow(_t2, -0.5e1);
  const double _t248 = 0.24e2*_t17*_t247;
  const double _t249 = _t248 + 0.12e2*_t42;
  const double _t250 = _t246*_t88 - _t249;
  const double _t252 = 0.12e2*na;
  const double _t253 = _t15*_t252;
  const double _t254 = _t253*nb;
  const double _t255 = _t130*_t254;
  const double _t256 = _t254*_t47;
  const double _t260 = 0.48e2*nb;
  const double _t261 = _t260*_t42;
  const double _t264 = 0.72e2*_t63*_t88;
  const double _t265 = _t42*_t94;
  const double _t266 = _t261*na;
  const double _t267 = _t36*_t64;
  const double _t269 = _t195*_t98;
  const double _t273 = _t14*_t64;
  const double _t274 = _t273*nb;
  const double _t276 = (0.14e2 / 0.27e2)*_t64;
  const double _t277 = _t82/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t278 = (0.2e1 / 0.27e2)*_t277;
  const double _t279 = (0.1e1 / 0.27e2)*_t78;
  const double _t280 = (0.1e1 / 0.216e3)*_t83;
  const double _t281 = (0.1e1 / (M_PI));
  const double _t282 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t287 = 0.4e1*_t42;
  const double _t288 = _t1*_t287;
  const double _t292 = 0.8e1*_t15;
  const double _t294 = 0.24e2*na;
  const double _t296 = _t294 - _t87;
  const double _t297 = _t252 - 0.12e2*nb;
  const double _t298 = -_t248 + _t287;
  const double _t299 = _t296*_t88 - _t297*_t88 + _t298;
  const double _t301 = _t140*_t190;
  const double _t302 = _t140*_t47;
  const double _t304 = _t260*_t88*na;
  const double _t305 = _t154*na;
  const double _t308 = (0.8e1 / 0.3e1)*_t105;
  const double _t309 = (0.16e2 / 0.3e1)*_t105;
  const double _t310 = _t162*_t47;
  const double _t312 = _t148*na;
  const double _t315 = _t162*_t75;
  const double _t320 = 0.32e2*_t63;
  const double _t321 = _t320*_t42;
  const double _t323 = (0.8e1 / 0.3e1)*_t64;
  const double _t324 = _t323*_t63;
  const double _t331 = _t1*_t127;
  const double _t334 = -_t296*_t88 + _t297*_t88 + _t298;
  const double _t342 = _t15*_t294;
  const double _t343 = -_t246*_t88 - _t249;
  const double _t344 = _t254*_t75;
  const double _t345 = 0.48e2*na;
  const double _t346 = _t345*_t42;
  const double _t348 = _t260*na;
  double _hc0[5];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[15];
  DMC(p, _t9, 0, _hc2);
  double _hc3[15];
  DRPA(p, _t9, 0, _hc3);
  double _hc4[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.0683499999999999, 11.481299999999999, -0.22834399999999999, _t9, _hc4);
  double _hc5[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t9, _hc5);
  const double _t10 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t13 = _hc2[0]*_t12;
  const double _t16 = _t10*_t12;
  const double _t19 = _hc3[0]*_t18;
  const double _t20 = _t16*_t19;
  const double _t21 = _t15*_t20;
  const double _t22 = _t14*_t21;
  const double _t23 = _t16*_t18;
  const double _t25 = _hc4[0]*_t24;
  const double _t26 = _t23*_t25;
  const double _t29 = _hc5[0] + _t10*_t13 - _t22*nb + _t26*_t28;
  const double _t35 = _hc0[1]*_t31 + _hc1[1]*_t34;
  const double _t37 = _t21*_t36;
  const double _t38 = _t12*_t35;
  const double _t39 = _t19*_t38;
  const double _t40 = _t27*_t39;
  const double _t41 = _t40*nb;
  const double _t48 = _hc3[0]*_t16;
  const double _t49 = _t47*_t48;
  const double _t50 = _t27*_t49;
  const double _t51 = _t50*nb;
  const double _t54 = _hc5[1]*_t53;
  const double _t55 = _hc2[5]*_t53;
  const double _t56 = _t16*_t55;
  const double _t58 = _t26*_t42;
  const double _t59 = _t57*_t58;
  const double _t61 = _hc4[1]*_t24;
  const double _t62 = _t23*_t61;
  const double _t67 = -0.8e1*_hc3[0]*_t10*_t12*_t18*_t42*na*nb - 0.2e1 / 0.3e1*_hc3[5]*_t10*_t12*_t18*_t5*_t6*_t60*na*nb + (0.1e1 / 0.6e1)*_t54 + (0.1e1 / 0.6e1)*_t56 + _t59*nb + _t62*_t66;
  const double _t70 = _hc0[1]*_t69 + _hc1[1]*_t68;
  const double _t71 = _t12*_t70;
  const double _t72 = _t19*_t71;
  const double _t73 = _t28*_t72;
  const double _t76 = _t48*_t75;
  const double _t77 = _t28*_t76;
  const double _t85 = _hc2[5]*_t79 + _hc2[9]*_t84;
  const double _t86 = _t16*_t85;
  const double _t89 = _t20*_t88;
  const double _t90 = _t89*na;
  const double _t91 = _hc3[5]*_t79 + _hc3[9]*_t84;
  const double _t92 = _t23*_t91;
  const double _t93 = _t27*_t92;
  const double _t96 = _hc3[5]*_t23;
  const double _t99 = _t96*_t98;
  const double _t100 = (0.8e1 / 0.3e1)*_t99;
  const double _t101 = _t23*_t24;
  const double _t102 = (0.1e1 / 0.9e1)*_t101*_t63;
  const double _t104 = _hc4[2]*_t103*_t82;
  const double _t106 = _t105*_t62;
  const double _t107 = _hc5[1]*_t79 + _hc5[2]*_t84 - _t100*_t63 + _t102*_t104 + (0.32e2 / 0.9e1)*_t106 + _t26*_t95 + _t86 - _t87*_t90 - _t93*nb;
  const double _t115 = _hc0[1]*_t111 + _hc0[2]*_t109 + _hc1[1]*_t113 + _hc1[2]*_t114;
  const double _t116 = _t115*_t13;
  const double _t120 = _hc3[0]*_t38;
  const double _t121 = _t120*_t47;
  const double _t122 = _t119*_t121;
  const double _t123 = _t115*_t12;
  const double _t124 = _t123*_t19;
  const double _t125 = _t124*_t27;
  const double _t131 = _t130*_t48;
  const double _t132 = _t131*_t27;
  const double _t133 = _t18*_t38;
  const double _t134 = _t133*_t25;
  const double _t136 = _t16*_t25;
  const double _t137 = _t18*_t25;
  const double _t138 = _t123*_t137;
  const double _t139 = _t130*_t136;
  const double _t141 = _t25*_t38;
  const double _t142 = _t141*_t47;
  const double _t143 = _t116 + _t118*_t134 - _t118*_t39 - _t118*_t49 - _t122*nb - _t125*nb - _t132*nb + _t135*_t136 + _t138*_t28 + _t139*_t28 + _t140*_t142;
  const double _t144 = _t20*_t42;
  const double _t145 = 0.16e2*_t144;
  const double _t146 = _t145*nb;
  const double _t147 = _t38*_t55;
  const double _t149 = _t148*_t26;
  const double _t150 = _t149*nb;
  const double _t151 = _t39*_t42;
  const double _t153 = _t42*_t49;
  const double _t155 = _t134*_t154;
  const double _t156 = _t136*_t47;
  const double _t157 = _t154*_t156;
  const double _t159 = _t158*_t96;
  const double _t160 = _t158*_t62;
  const double _t161 = _hc3[5]*_t133;
  const double _t163 = _hc3[5]*_t16;
  const double _t164 = _t163*_t47;
  const double _t165 = _t162*_t61;
  const double _t166 = _t16*_t47;
  const double _t167 = -_t133*_t165 + _t146 - 0.1e1 / 0.3e1*_t147 - _t150 + _t151*_t152*nb + _t152*_t153*nb - _t155*na - _t157*na + _t159*nb - _t160*nb + _t161*_t162 + _t162*_t164 - _t165*_t166;
  const double _t168 = _t13*_t35;
  const double _t169 = _t119*_t39;
  const double _t170 = _t119*_t49;
  const double _t171 = _t146*na - _t150*na + _t159*_t63 - _t160*_t63 - 0.1e1 / 0.3e1*_t54 - 0.1e1 / 0.3e1*_t56;
  const double _t172 = _hc0[1]*_t43;
  const double _t173 = _hc1[1]*_t43;
  const double _t174 = _hc0[2]*_t31;
  const double _t175 = _hc1[2]*_t34;
  const double _t176 = _t1*_t172 - _t1*_t173 + _t174*_t69 + _t175*_t68;
  const double _t177 = _t13*_t176;
  const double _t180 = _t55*_t71;
  const double _t181 = _t12*_t176;
  const double _t182 = _t181*_t19;
  const double _t183 = _t120*_t75;
  const double _t184 = _hc3[0]*_t71;
  const double _t185 = _t184*_t47;
  const double _t191 = _t190*_t48;
  const double _t192 = _t18*_t71;
  const double _t193 = _t192*_t25;
  const double _t194 = _t136*_t75;
  const double _t196 = _t42*_t72;
  const double _t197 = _t42*_t76;
  const double _t199 = _t137*_t181;
  const double _t201 = _t25*_t71;
  const double _t203 = _t136*_t190;
  const double _t204 = _t64*_t96;
  const double _t205 = (0.2e1 / 0.3e1)*_t204;
  const double _t206 = _t62*na;
  const double _t207 = _t62*nb;
  const double _t208 = _hc3[5]*_t192;
  const double _t209 = _t163*_t75;
  const double _t210 = _t61*_t66;
  const double _t211 = _t16*_t75;
  const double _t212 = _t13*_t70;
  const double _t218 = _hc0[1]*_t214 + _hc0[2]*_t217 + _hc1[1]*_t215 + _hc1[2]*_t213;
  const double _t219 = _t13*_t218;
  const double _t220 = _t119*_t72;
  const double _t221 = _t119*_t76;
  const double _t222 = _t184*_t75;
  const double _t223 = _t12*_t218;
  const double _t224 = _t19*_t223;
  const double _t226 = _t225*_t48;
  const double _t227 = _t137*_t223;
  const double _t230 = _t119*_t193 + _t119*_t194 + _t136*_t228 - _t140*_t222 + _t201*_t229 + _t219 - _t220 - _t221 - _t224*_t28 - _t226*_t28 + _t227*_t28;
  const double _t231 = _t154*_t193;
  const double _t232 = _t154*_t194;
  const double _t233 = _t145*na - _t149*na + _t154*_t72*na + _t154*_t76*na + _t159*na - _t160*na + _t162*_t208 + _t162*_t209 - _t165*_t192 - _t165*_t211 - 0.1e1 / 0.3e1*_t180 - _t231*na - _t232*na;
  const double _t238 = _hc0[1]*(_t234 + _t236) + _hc0[3]*(_t108 * _t108 * _t108) + _hc1[1]*(-_t234 - _t237) + _hc1[3]*(_t34 * _t34 * _t34) + _t111*_t174 + _t113*_t175 + _t174*(-_t178 + _t187*_t42) + _t175*(_t178 + _t188);
  const double _t239 = _hc2[5]*_t52*_t8;
  const double _t242 = _t121*_t241;
  const double _t243 = _t89*nb;
  const double _t244 = 0.72e2*_t243;
  const double _t245 = _t12*_t19*_t28;
  const double _t251 = _t28*_t48;
  const double _t257 = _hc3[0]*_t123;
  const double _t258 = _t133*_t91;
  const double _t259 = _t16*_t91;
  const double _t262 = _t134*_t261;
  const double _t263 = _t156*_t261;
  const double _t268 = _t267*_t61;
  const double _t270 = _t45*_t61*_t64*na;
  const double _t271 = _t123*_t18;
  const double _t272 = _t130*_t16;
  const double _t275 = _t274*_t61;
  const double _t283 = _t101*_t63;
  const double _t284 = -0.96e2*_hc3[0]*_t10*_t12*_t18*_t247*na*nb - 0.12e2*_hc3[5]*_t10*_t12*_t18*_t282*_t5*_t6*na*nb + (0.10e2 / 0.9e1)*_hc4[2]*_t283*_t82/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + _hc4[3]*_t102*_t281/pow(_t2, 0.6e1) + _hc5[1]*_t276 + (0.1e1 / 0.9e1)*_hc5[2]*_t277 + (0.1e1 / 0.36e2)*_hc5[3]*_t281*_t88 - 0.24e2*_t10*_t12*_t18*_t42*_t91*na*nb - _t10*_t12*(-_hc2[5]*_t276 - _hc2[9]*_t278 + _t5*_t52*_t6*(-_hc2[12]*_t280 - _hc2[9]*_t279)) + _t23*_t28*(-_hc3[5]*_t276 - _hc3[9]*_t278 + _t5*_t52*_t6*(-_hc3[12]*_t280 - _hc3[9]*_t279)) + 0.96e2*_t247*_t26*_t63 + (0.524e3 / 0.27e2)*_t282*_t62*_t63*_t7;
  const double _t285 = _t253*_t92;
  const double _t286 = (0.2e1 / 0.3e1)*_hc5[1]*_t78 + (0.1e1 / 0.12e2)*_hc5[2]*_t83 + (0.1e1 / 0.3e1)*_t104*_t283 + (0.32e2 / 0.3e1)*_t106 - _t195*_t99 - _t244*na + _t26*_t264 - _t285*nb + 0.3e1*_t86;
  const double _t289 = _hc1[2]*_t68;
  const double _t290 = _hc0[2]*_t69;
  const double _t291 = _hc0[1]*(_t236 + _t43) + _hc0[3]*_t109*_t69 + _hc1[1]*(-_t237 - _t43) + _hc1[3]*_t114*_t68 + _t111*_t290 + _t113*_t289 + _t174*_t288 - _t175*_t288;
  const double _t293 = _t292*_t48;
  const double _t295 = (0.1e1 / 0.6e1)*_t55;
  const double _t300 = _t192*_t91;
  const double _t303 = _hc3[0]*_t181;
  const double _t306 = (0.16e2 / 0.3e1)*_t99;
  const double _t307 = _t158*_t61*nb;
  const double _t311 = _t38*_t61;
  const double _t313 = _t141*_t75;
  const double _t314 = _t158*_t61*na;
  const double _t316 = _t61*_t71;
  const double _t317 = -0.16e2*_hc3[0]*_t10*_t12*_t18*_t42 - 0.16e2*_hc3[0]*_t10*_t12*_t190*_t42*na*nb - 0.16e2*_hc3[0]*_t10*_t12*_t42*_t47*na - 0.16e2*_hc3[0]*_t10*_t12*_t42*_t75*nb - 0.16e2*_hc3[0]*_t12*_t176*_t18*_t42*na*nb - 0.16e2*_hc3[0]*_t12*_t18*_t35*_t42*na - 0.16e2*_hc3[0]*_t12*_t18*_t42*_t70*nb - 0.16e2*_hc3[0]*_t12*_t35*_t42*_t75*na*nb - 0.16e2*_hc3[0]*_t12*_t42*_t47*_t70*na*nb - 0.4e1 / 0.3e1*_hc3[5]*_t10*_t12*_t18*_t5*_t6*_t60 - 0.4e1 / 0.3e1*_hc3[5]*_t10*_t12*_t190*_t5*_t6*_t60*na*nb - 0.4e1 / 0.3e1*_hc3[5]*_t10*_t12*_t47*_t5*_t6*_t60*na - 0.4e1 / 0.3e1*_hc3[5]*_t10*_t12*_t5*_t6*_t60*_t75*nb - 0.4e1 / 0.3e1*_hc3[5]*_t12*_t176*_t18*_t5*_t6*_t60*na*nb - 0.4e1 / 0.3e1*_hc3[5]*_t12*_t18*_t35*_t5*_t6*_t60*na - 0.4e1 / 0.3e1*_hc3[5]*_t12*_t18*_t5*_t6*_t60*_t70*nb - 0.4e1 / 0.3e1*_hc3[5]*_t12*_t35*_t5*_t6*_t60*_t75*na*nb - 0.4e1 / 0.3e1*_hc3[5]*_t12*_t47*_t5*_t6*_t60*_t70*na*nb + _t133*_t314 + _t134*_t312 + _t149 + _t156*_t312 + _t16*_t162*_t190*_t61 + _t160 + _t162*_t18*_t181*_t61 + _t166*_t314 + (0.1e1 / 0.3e1)*_t181*_t55 + _t192*_t307 + _t199*_t305 + _t201*_t305*_t47 + _t203*_t305 + _t211*_t307 + _t231 + _t232 + _t284 + _t305*_t313 + _t310*_t316 + _t311*_t315;
  const double _t318 = 0.32e2*_t144;
  const double _t319 = 0.32e2*_t58;
  const double _t322 = (0.8e1 / 0.3e1)*_t204;
  const double _t325 = _t324*_t61;
  const double _t326 = _t119*_t182;
  const double _t327 = _t119*_t183;
  const double _t328 = _t119*_t185;
  const double _t329 = _t119*_t191;
  const double _t330 = _t118*_t193 + _t118*_t194 - _t118*_t72 - _t118*_t76 + _t119*_t134 + _t119*_t156 + _t136*_t301 + _t140*_t199 + _t140*_t313 - _t169 - _t170 + 0.2e1*_t177 - _t20*_t292 + _t201*_t302 + _t26*_t292 + _t286 - _t326*nb - _t327*nb - _t328*nb - _t329*nb;
  const double _t332 = -_hc0[1]*_t331 + _hc0[3]*_t217*_t31 + _hc1[1]*_t331 + _hc1[3]*_t213*_t34 - _t172 + _t173 + _t174*_t214 + _t175*_t215 - _t288*_t289 + _t288*_t290;
  const double _t333 = _hc3[0]*_t223;
  const double _t335 = _t136*_t225;
  const double _t336 = _t201*_t75;
  const double _t337 = _t18*_t223;
  const double _t338 = _t16*_t225;
  const double _t339 = _hc0[1]*(-_t234 + _t236) + _hc0[3]*(_t216 * _t216 * _t216) + _hc1[1]*(_t234 + _t235*_t88) + _hc1[3]*(_t68 * _t68 * _t68) + _t214*_t290 + _t215*_t289 + _t289*(-_t178 + _t188) + _t290*(_t178 + _t189);
  const double _t340 = _t224*_t253;
  const double _t341 = _t226*_t253;
  const double _t347 = _t273*_t61;

  const double zk = _t29;
  const double dF_dna = _t2*(_hc2[0]*_t12*_t35 + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t18*_t24*nb + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t24*_t47*na*nb + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t24*_t35*na*nb - _t37 - _t41 - _t51 - _t67) + _t29;
  const double dF_dnb = _t2*(_hc2[0]*_t12*_t70 + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t18*_t24*na + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t24*_t75*na*nb + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t24*_t70*na*nb - _t22 - _t67 - _t73 - _t77) + _t29;
  const double d2F_dna2 = -_t117*_t21 + _t118*_t26 + _t134*_t140 + _t140*_t156 + 0.2e1*_t168 - _t169*nb - _t170*nb + _t171 + _t2*(_t107 + _t143 + _t167);
  const double d2F_dna_dnb = _t134*_t28 + _t156*_t28 + _t168 + _t171 + _t179*_t26 + _t193*_t28 + _t194*_t28 + _t2*(_t107 + _t117*_t144 - _t117*_t58 - _t133*_t210 - _t134*_t198 + _t134*_t27 + _t141*_t200 + _t144*_t57 - 0.1e1 / 0.6e1*_t147 + _t151*_t195 + _t153*_t195 - _t156*_t198 + _t156*_t27 + _t161*_t66 + _t164*_t66 - _t166*_t210 + _t177 - _t178*_t20 + _t178*_t26 + _t179*_t193 + _t179*_t194 - _t179*_t72 - _t179*_t76 - 0.1e1 / 0.6e1*_t180 - _t182*_t28 - _t183*_t28 - _t185*_t28 - _t191*_t28 - _t192*_t210 - _t193*_t198 - _t194*_t198 + _t195*_t196 + _t195*_t197 + _t199*_t28 + _t201*_t202 + _t203*_t28 + _t205*na + _t205*nb - _t206*_t65 - _t207*_t65 + _t208*_t66 + _t209*_t66 - _t210*_t211 - _t40 - _t50 - _t59) + _t212 - _t22 + _t26*_t27 - _t37 - _t41 - _t51 - _t73 - _t77;
  const double d2F_dnb2 = _t119*_t26 + _t140*_t193 + _t140*_t194 + _t171 + _t2*(_t107 + _t230 + _t233) - _t21*_t57 + 0.2e1*_t212 - _t220*nb - _t221*nb;
  const double d3F_dna3 = 0.3e1*_t116 - _t124*_t254 - _t131*_t254 - _t133*_t275 + _t134*_t241 + _t136*_t255 + _t138*_t254 + _t142*_t241*na + _t144*_t260 - _t147 + _t151*_t260*na + _t153*_t260*na + _t156*_t241 + _t161*_t274 + _t164*_t274 - _t166*_t275 + _t2*(_hc2[0]*_t12*_t238 + 0.24e2*_hc3[0]*_t10*_t12*_t130*_t42*na*nb + 0.48e2*_hc3[0]*_t10*_t12*_t42*_t47*nb + 0.24e2*_hc3[0]*_t115*_t12*_t18*_t42*na*nb + 0.48e2*_hc3[0]*_t12*_t18*_t35*_t42*nb + 0.48e2*_hc3[0]*_t12*_t35*_t42*_t47*na*nb + 0.2e1*_hc3[5]*_t10*_t12*_t130*_t5*_t6*_t60*na*nb + 0.4e1*_hc3[5]*_t10*_t12*_t47*_t5*_t6*_t60*nb + 0.2e1*_hc3[5]*_t115*_t12*_t18*_t5*_t6*_t60*na*nb + 0.4e1*_hc3[5]*_t12*_t18*_t35*_t5*_t6*_t60*nb + 0.4e1*_hc3[5]*_t12*_t35*_t47*_t5*_t6*_t60*na*nb + 0.12e2*_hc4[0]*_t10*_t12*_t130*_t15*_t24*nb + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t24*_t250*na*nb + 0.72e2*_hc4[0]*_t10*_t12*_t18*_t24*_t88*nb + 0.72e2*_hc4[0]*_t10*_t12*_t24*_t47*_t88*na*nb + 0.12e2*_hc4[0]*_t115*_t12*_t15*_t18*_t24*nb + 0.12e2*_hc4[0]*_t115*_t12*_t15*_t24*_t47*na*nb + 0.12e2*_hc4[0]*_t12*_t130*_t15*_t24*_t35*na*nb + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t238*_t24*na*nb + 0.24e2*_hc4[0]*_t12*_t15*_t24*_t35*_t47*nb + 0.72e2*_hc4[0]*_t12*_t18*_t24*_t35*_t88*na*nb + (0.32e2 / 0.3e1)*_hc4[1]*_t10*_t12*_t18*_t24*_t5*_t6*_t97*nb + (0.32e2 / 0.3e1)*_hc4[1]*_t10*_t12*_t24*_t47*_t5*_t6*_t97*na*nb + (0.32e2 / 0.3e1)*_hc4[1]*_t12*_t18*_t24*_t35*_t5*_t6*_t97*na*nb + (0.1e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t24*_t80*_t81*nb + (0.1e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t24*_t47*_t80*_t81*na*nb + (0.1e1 / 0.3e1)*_hc4[2]*_t103*_t12*_t18*_t24*_t35*_t80*_t81*na*nb - _t117*_t99 + 0.3e1*_t12*_t35*_t85 - _t120*_t255 - _t123*_t239 - _t124*_t240 - _t131*_t240 - _t133*_t268 - _t138*_t265 - _t139*_t265 - _t142*_t266 - _t161*_t269 - _t164*_t269 - _t166*_t268 - _t238*_t245 - _t240*_t92 - _t242 - _t244 - _t250*_t251 - _t254*_t258 - _t256*_t257 - _t256*_t259 - _t262 - _t263 - _t264*_t39 - _t264*_t49 - _t270*_t271 - _t270*_t272 - _t275*_t38*_t47 - _t284) + _t204*_t36 - _t241*_t39 - _t241*_t49 - _t242*na - _t260*_t58 - _t262*na - _t263*na - _t267*_t62 + _t286;
  const double d3F_dna2_dnb = -_t133*_t325 - _t134*_t321 + _t143 - 0.2e1 / 0.3e1*_t147 + _t151*_t320 + _t153*_t320 - _t156*_t321 + _t161*_t324 + _t164*_t324 - _t166*_t325 + _t2*(_hc2[0]*_t12*_t291 + 0.8e1*_hc3[0]*_t10*_t12*_t130*_t42*na*nb + 0.16e2*_hc3[0]*_t10*_t12*_t42*_t47*nb + 0.8e1*_hc3[0]*_t115*_t12*_t18*_t42*na*nb + 0.16e2*_hc3[0]*_t12*_t18*_t35*_t42*nb + 0.16e2*_hc3[0]*_t12*_t35*_t42*_t47*na*nb + (0.2e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t130*_t5*_t6*_t60*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t47*_t5*_t6*_t60*nb + (0.2e1 / 0.3e1)*_hc3[5]*_t115*_t12*_t18*_t5*_t6*_t60*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t35*_t5*_t6*_t60*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t35*_t47*_t5*_t6*_t60*na*nb + 0.4e1*_hc4[0]*_t10*_t12*_t130*_t15*_t24*na + 0.8e1*_hc4[0]*_t10*_t12*_t15*_t190*_t24*nb + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t24*_t299*na*nb + 0.8e1*_hc4[0]*_t10*_t12*_t15*_t24*_t47 + 0.24e2*_hc4[0]*_t10*_t12*_t18*_t24*_t88*na + 0.48e2*_hc4[0]*_t10*_t12*_t18*_t24*_t88*nb + 0.48e2*_hc4[0]*_t10*_t12*_t24*_t47*_t88*na*nb + 0.24e2*_hc4[0]*_t10*_t12*_t24*_t75*_t88*na*nb + 0.4e1*_hc4[0]*_t115*_t12*_t15*_t18*_t24*na + 0.4e1*_hc4[0]*_t115*_t12*_t15*_t24*_t75*na*nb + 0.4e1*_hc4[0]*_t12*_t130*_t15*_t24*_t70*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t176*_t18*_t24*nb + 0.8e1*_hc4[0]*_t12*_t15*_t176*_t24*_t47*na*nb + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t24*_t291*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t18*_t24*_t35 + 0.8e1*_hc4[0]*_t12*_t15*_t190*_t24*_t35*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t24*_t35*_t47*na + 0.8e1*_hc4[0]*_t12*_t15*_t24*_t35*_t75*nb + 0.8e1*_hc4[0]*_t12*_t15*_t24*_t47*_t70*nb + 0.48e2*_hc4[0]*_t12*_t18*_t24*_t35*_t88*na*nb + 0.24e2*_hc4[0]*_t12*_t18*_t24*_t70*_t88*na*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t18*_t24*_t5*_t6*_t97*na + (0.64e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t18*_t24*_t5*_t6*_t97*nb + (0.64e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t24*_t47*_t5*_t6*_t97*na*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t24*_t5*_t6*_t75*_t97*na*nb + (0.64e2 / 0.9e1)*_hc4[1]*_t12*_t18*_t24*_t35*_t5*_t6*_t97*na*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t12*_t18*_t24*_t5*_t6*_t70*_t97*na*nb + (0.1e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t24*_t80*_t81*na + (0.2e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t24*_t80*_t81*nb + (0.2e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t24*_t47*_t80*_t81*na*nb + (0.1e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t24*_t75*_t80*_t81*na*nb + (0.2e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t18*_t24*_t35*_t80*_t81*na*nb + (0.1e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t18*_t24*_t70*_t80*_t81*na*nb - _t100*na - _t118*_t182 - _t118*_t183 - _t118*_t191 - _t118*_t92 + 0.2e1*_t12*_t35*_t85 + _t12*_t70*_t85 - _t120*_t301 - _t122 - _t123*_t295 - _t125 - _t130*_t184*_t28 - _t132 - _t133*_t307 - _t135*_t184 - _t138*_t198 - _t139*_t198 - _t140*_t258 - _t142*_t305 - _t155 - _t157 - _t161*_t309 - _t164*_t309 - _t166*_t307 - _t200*_t257 - _t200*_t259 - _t208*_t308 - _t209*_t308 - _t210*_t271 - _t210*_t272 - 0.48e2*_t243 - _t245*_t291 - _t251*_t299 - _t259*_t302 - _t28*_t300 - _t292*_t39 - _t293*_t47 - _t294*_t89 - _t302*_t303 - _t304*_t39 - _t304*_t49 - _t306*nb - _t310*_t311 - _t317 - _t72*_t95 - _t76*_t95 - _t93) - _t207*_t323 + _t233 + _t318*nb - _t319*nb + _t322*nb + _t330;
  const double d3F_dna_dnb2 = _t167 - 0.2e1 / 0.3e1*_t180 - _t192*_t325 - _t193*_t321 - _t194*_t321 + _t196*_t320 + _t197*_t320 + _t2*(_hc2[0]*_t12*_t332 + 0.8e1*_hc3[0]*_t10*_t12*_t225*_t42*na*nb + 0.16e2*_hc3[0]*_t10*_t12*_t42*_t75*na + 0.8e1*_hc3[0]*_t12*_t18*_t218*_t42*na*nb + 0.16e2*_hc3[0]*_t12*_t18*_t42*_t70*na + 0.16e2*_hc3[0]*_t12*_t42*_t70*_t75*na*nb + (0.2e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t225*_t5*_t6*_t60*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t5*_t6*_t60*_t75*na + (0.2e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t218*_t5*_t6*_t60*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t5*_t6*_t60*_t70*na + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t5*_t6*_t60*_t70*_t75*na*nb + 0.8e1*_hc4[0]*_t10*_t12*_t15*_t190*_t24*na + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t225*_t24*nb + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t24*_t334*na*nb + 0.8e1*_hc4[0]*_t10*_t12*_t15*_t24*_t75 + 0.48e2*_hc4[0]*_t10*_t12*_t18*_t24*_t88*na + 0.24e2*_hc4[0]*_t10*_t12*_t18*_t24*_t88*nb + 0.24e2*_hc4[0]*_t10*_t12*_t24*_t47*_t88*na*nb + 0.48e2*_hc4[0]*_t10*_t12*_t24*_t75*_t88*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t176*_t18*_t24*na + 0.8e1*_hc4[0]*_t12*_t15*_t176*_t24*_t75*na*nb + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t218*_t24*nb + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t24*_t332*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t18*_t24*_t70 + 0.8e1*_hc4[0]*_t12*_t15*_t190*_t24*_t70*na*nb + 0.4e1*_hc4[0]*_t12*_t15*_t218*_t24*_t47*na*nb + 0.4e1*_hc4[0]*_t12*_t15*_t225*_t24*_t35*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t24*_t35*_t75*na + 0.8e1*_hc4[0]*_t12*_t15*_t24*_t47*_t70*na + 0.8e1*_hc4[0]*_t12*_t15*_t24*_t70*_t75*nb + 0.24e2*_hc4[0]*_t12*_t18*_t24*_t35*_t88*na*nb + 0.48e2*_hc4[0]*_t12*_t18*_t24*_t70*_t88*na*nb + (0.64e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t18*_t24*_t5*_t6*_t97*na + (0.32e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t18*_t24*_t5*_t6*_t97*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t24*_t47*_t5*_t6*_t97*na*nb + (0.64e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t24*_t5*_t6*_t75*_t97*na*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t12*_t18*_t24*_t35*_t5*_t6*_t97*na*nb + (0.64e2 / 0.9e1)*_hc4[1]*_t12*_t18*_t24*_t5*_t6*_t70*_t97*na*nb + (0.2e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t24*_t80*_t81*na + (0.1e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t24*_t80*_t81*nb + (0.1e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t24*_t47*_t80*_t81*na*nb + (0.2e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t24*_t75*_t80*_t81*na*nb + (0.1e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t18*_t24*_t35*_t80*_t81*na*nb + (0.2e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t18*_t24*_t70*_t80*_t81*na*nb - _t100*nb - _t118*_t222 - _t119*_t92 + _t12*_t35*_t85 + 0.2e1*_t12*_t70*_t85 - _t120*_t228 - _t140*_t300 - _t161*_t308 - _t164*_t308 - _t179*_t224 - _t179*_t226 - _t179*_t92 - _t184*_t301 - _t192*_t314 - _t193*_t312 - _t194*_t312 - _t198*_t227 - _t198*_t335 - _t202*_t259 - _t202*_t333 - _t208*_t309 - _t209*_t309 - _t210*_t337 - _t210*_t338 - _t211*_t314 - _t223*_t295 - _t229*_t259 - _t229*_t303 - _t245*_t332 - _t251*_t334 - _t258*_t28 - _t292*_t72 - _t293*_t75 - _t304*_t72 - _t304*_t76 - _t305*_t336 - _t306*na - _t315*_t316 - _t317 - _t326 - _t327 - _t328 - _t329 - _t39*_t95 - _t49*_t95 - _t87*_t89 - 0.48e2*_t90) - _t206*_t323 + _t208*_t324 + _t209*_t324 - _t211*_t325 + _t230 + _t318*na - _t319*na + _t322*na + _t330;
  const double d3F_dnb3 = _t14*_t204 + _t144*_t345 - _t180 - _t192*_t275 - _t193*_t266 + _t193*_t342 - _t194*_t266 + _t194*_t342 + _t196*_t348 + _t197*_t348 + _t2*(_hc2[0]*_t12*_t339 + 0.24e2*_hc3[0]*_t10*_t12*_t225*_t42*na*nb + 0.48e2*_hc3[0]*_t10*_t12*_t42*_t75*na + 0.24e2*_hc3[0]*_t12*_t18*_t218*_t42*na*nb + 0.48e2*_hc3[0]*_t12*_t18*_t42*_t70*na + 0.48e2*_hc3[0]*_t12*_t42*_t70*_t75*na*nb + 0.2e1*_hc3[5]*_t10*_t12*_t225*_t5*_t6*_t60*na*nb + 0.4e1*_hc3[5]*_t10*_t12*_t5*_t6*_t60*_t75*na + 0.2e1*_hc3[5]*_t12*_t18*_t218*_t5*_t6*_t60*na*nb + 0.4e1*_hc3[5]*_t12*_t18*_t5*_t6*_t60*_t70*na + 0.4e1*_hc3[5]*_t12*_t5*_t6*_t60*_t70*_t75*na*nb + 0.12e2*_hc4[0]*_t10*_t12*_t15*_t225*_t24*na + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t24*_t343*na*nb + 0.72e2*_hc4[0]*_t10*_t12*_t18*_t24*_t88*na + 0.72e2*_hc4[0]*_t10*_t12*_t24*_t75*_t88*na*nb + 0.12e2*_hc4[0]*_t12*_t15*_t18*_t218*_t24*na + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t24*_t339*na*nb + 0.12e2*_hc4[0]*_t12*_t15*_t218*_t24*_t75*na*nb + 0.12e2*_hc4[0]*_t12*_t15*_t225*_t24*_t70*na*nb + 0.24e2*_hc4[0]*_t12*_t15*_t24*_t70*_t75*na + 0.72e2*_hc4[0]*_t12*_t18*_t24*_t70*_t88*na*nb + (0.32e2 / 0.3e1)*_hc4[1]*_t10*_t12*_t18*_t24*_t5*_t6*_t97*na + (0.32e2 / 0.3e1)*_hc4[1]*_t10*_t12*_t24*_t5*_t6*_t75*_t97*na*nb + (0.32e2 / 0.3e1)*_hc4[1]*_t12*_t18*_t24*_t5*_t6*_t70*_t97*na*nb + (0.1e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t24*_t80*_t81*na + (0.1e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t24*_t75*_t80*_t81*na*nb + (0.1e1 / 0.3e1)*_hc4[2]*_t103*_t12*_t18*_t24*_t70*_t80*_t81*na*nb + 0.3e1*_t12*_t70*_t85 - _t184*_t225*_t254 - _t192*_t347 - _t193*_t346 - _t194*_t346 - _t208*_t269 - _t209*_t269 - _t211*_t347 - _t222*_t342 - _t223*_t239 - _t227*_t265 - _t245*_t339 - _t251*_t343 - _t254*_t300 - _t259*_t344 - _t264*_t72 - _t264*_t76 - _t265*_t335 - _t266*_t336 - _t270*_t337 - _t270*_t338 - _t274*_t316*_t75 - _t284 - _t285 - _t333*_t344 - _t340 - _t341 - _t57*_t99 - 0.72e2*_t90) + _t208*_t273*nb + _t209*_t273*nb - _t211*_t275 + 0.3e1*_t219 - _t222*_t241*na + _t227*_t254 + _t241*_t336*na + _t254*_t335 - _t273*_t62 + _t286 - _t340*nb - _t341*nb - _t342*_t72 - _t342*_t76 - _t345*_t58;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = _t8/POW_1_3(_t2);
  const double _t11 = M_CBRT2;
  const double _t12 = (0.1e1 / ((0.2e1*_t11 - 0.2e1)));
  const double _t14 = 0.4e1*na;
  const double _t15 = (0.1e1 / (_t2 * _t2));
  const double _t17 = (_t1 * _t1);
  const double _t18 = _t15*_t17 + 0.1e1;
  const double _t23 = (0.9e1 / 0.4e1)*_t11 - 0.9e1 / 0.4e1;
  const double _t27 = _t14*_t15;
  const double _t28 = _t27*nb;
  const double _t30 = -_t1*_t15;
  const double _t31 = _t3 + _t30;
  const double _t32 = -_t3;
  const double _t33 = _t1*_t15;
  const double _t34 = _t32 + _t33;
  const double _t36 = 0.4e1*nb;
  const double _t42 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t43 = 0.2e1*_t42;
  const double _t44 = _t17*_t43;
  const double _t45 = 0.2e1*na;
  const double _t46 = 0.2e1*nb;
  const double _t47 = _t45 - _t46;
  const double _t48 = _t15*_t47 - _t44;
  const double _t53 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t54 = _t53*_t7;
  const double _t58 = 0.8e1*na;
  const double _t59 = _t42*nb;
  const double _t60 = _t58*_t59;
  const double _t61 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t64 = na*nb;
  const double _t65 = _t61*_t7;
  const double _t66 = (0.2e1 / 0.3e1)*_t65;
  const double _t67 = _t64*_t66;
  const double _t69 = _t3 + _t33;
  const double _t70 = _t30 + _t32;
  const double _t75 = -_t47;
  const double _t76 = _t15*_t75 - _t44;
  const double _t80 = _t7/(_t2 * _t2 * POW_1_3(_t2));
  const double _t81 = (0.2e1 / 0.9e1)*_t80;
  const double _t82 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t83 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t84 = _t82*_t83;
  const double _t85 = _t84/(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t86 = (0.1e1 / 0.36e2)*_t85;
  const double _t89 = 0.24e2*nb;
  const double _t90 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t97 = _t89*na;
  const double _t98 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t99 = _t7*_t98;
  const double _t103 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t104 = _t103*_t84;
  const double _t108 = -_t34;
  const double _t109 = (_t108 * _t108);
  const double _t110 = 0.2e1*_t15;
  const double _t111 = -_t110 + _t42*_t47;
  const double _t112 = _t42*_t75;
  const double _t113 = _t110 + _t112;
  const double _t114 = (_t34 * _t34);
  const double _t117 = 0.8e1*nb;
  const double _t118 = _t117*_t15;
  const double _t120 = _t15*_t58;
  const double _t125 = _t58 - 0.8e1*nb;
  const double _t126 = 0.6e1*_t90;
  const double _t127 = _t126*_t17;
  const double _t128 = _t110 + _t127;
  const double _t129 = -_t125*_t42 + _t128;
  const double _t140 = _t120*nb;
  const double _t146 = 0.16e2*_t42;
  const double _t149 = _t146*na;
  const double _t153 = (0.4e1 / 0.3e1)*_t65;
  const double _t161 = _t153*_t64;
  const double _t180 = 0.4e1*_t15;
  const double _t181 = _t15*_t36;
  const double _t188 = -_t110;
  const double _t189 = _t14 - 0.4e1*nb;
  const double _t190 = -_t189*_t42;
  const double _t191 = _t189*_t42;
  const double _t192 = _t127 + _t188 + _t190 + _t191;
  const double _t208 = (0.2e1 / 0.3e1)*_t64;
  const double _t213 = _t48*_t65;
  const double _t217 = (_t69 * _t69);
  const double _t218 = _t110 + _t42*_t47;
  const double _t219 = _t112 + _t188;
  const double _t220 = -_t69;
  const double _t221 = (_t220 * _t220);
  const double _t229 = _t125*_t42 + _t128;
  const double _t237 = _t149*nb;
  const double _t240 = 0.48e2*nb;
  const double _t241 = _t240*_t42;
  const double _t244 = _t42*_t89;
  const double _t249 = _t36*_t65;
  const double _t251 = _t46*_t65;
  const double _t258 = _t14*_t65;
  const double _t262 = (0.14e2 / 0.27e2)*_t65;
  const double _t263 = _t84/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t264 = (0.2e1 / 0.27e2)*_t263;
  const double _t265 = (0.1e1 / 0.27e2)*_t80;
  const double _t266 = (0.1e1 / 0.216e3)*_t85;
  const double _t268 = (0.1e1 / (M_PI));
  const double _t272 = pow(_t2, -0.5e1);
  const double _t276 = 0.96e2*na;
  const double _t279 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t282 = pow(_t2, -0.6e1);
  const double _t283 = _t282*_t64;
  const double _t289 = _t279*_t7;
  const double _t290 = _t289*_t64;
  const double _t293 = (_t108 * _t108 * _t108);
  const double _t294 = 0.6e1*_t42;
  const double _t295 = 0.6e1*na - 0.6e1*nb;
  const double _t296 = -_t295;
  const double _t297 = _t296*_t90;
  const double _t298 = _t294 + _t297;
  const double _t299 = -_t295*_t90;
  const double _t300 = -_t294 - _t299;
  const double _t301 = (_t34 * _t34 * _t34);
  const double _t302 = -_t180 + _t189*_t42;
  const double _t303 = _t180 + _t190;
  const double _t305 = 0.12e2*_t15*nb;
  const double _t307 = _t15*_t89;
  const double _t312 = 0.36e2*na;
  const double _t313 = 0.36e2*nb;
  const double _t314 = _t312 - _t313;
  const double _t315 = 0.12e2*_t42;
  const double _t316 = 0.24e2*_t272;
  const double _t317 = _t17*_t316;
  const double _t318 = _t315 + _t317;
  const double _t319 = _t314*_t90 - _t318;
  const double _t322 = 0.12e2*na;
  const double _t323 = _t15*_t322;
  const double _t329 = 0.72e2*_t90;
  const double _t337 = _t329*na;
  const double _t347 = _t323*nb;
  const double _t351 = _t258*nb;
  const double _t353 = _t337*nb;
  const double _t355 = (0.32e2 / 0.3e1)*_t99;
  const double _t357 = _t297 + _t43;
  const double _t358 = -_t299 - _t43;
  const double _t359 = 0.4e1*_t42;
  const double _t367 = 0.8e1*_t15;
  const double _t369 = 0.24e2*na;
  const double _t375 = _t369 - _t89;
  const double _t376 = -_t317;
  const double _t377 = _t322 - 0.12e2*nb;
  const double _t378 = -_t377*_t90;
  const double _t379 = _t359 + _t378;
  const double _t380 = _t375*_t90 + _t376 + _t379;
  const double _t387 = _t146*nb;
  const double _t388 = _t90*na;
  const double _t389 = _t388*_t89;
  const double _t395 = _t153*nb;
  const double _t398 = (0.8e1 / 0.3e1)*_t64;
  const double _t400 = (0.16e2 / 0.3e1)*_t64;
  const double _t406 = _t153*na;
  const double _t414 = 0.32e2*_t42;
  const double _t415 = _t414*nb;
  const double _t418 = (0.8e1 / 0.3e1)*_t65;
  const double _t428 = _t1*_t126;
  const double _t429 = _t1*_t359;
  const double _t433 = 0.48e2*na;
  const double _t439 = -_t375;
  const double _t440 = _t377*_t90;
  const double _t441 = _t359 + _t376 + _t439*_t90 + _t440;
  const double _t447 = _t240*_t388;
  const double _t455 = _t414*na;
  const double _t461 = _t42*_t433;
  const double _t462 = _t244*na;
  const double _t464 = _t241*na;
  const double _t467 = _t251*na;
  const double _t470 = (_t69 * _t69 * _t69);
  const double _t471 = -_t294 + _t297;
  const double _t472 = _t294 + _t295*_t90;
  const double _t473 = (_t220 * _t220 * _t220);
  const double _t474 = -_t180 + _t190;
  const double _t475 = _t180 + _t191;
  const double _t479 = _t15*_t369;
  const double _t482 = -_t314*_t90 - _t318;
  const double _t487 = _t58*nb;
  const double _t490 = _t307*na;
  const double _t491 = 0.24e2*_t90;
  const double _t492 = -_t272*_t375;
  const double _t493 = _t272*_t439;
  const double _t494 = _t1*_t43;
  const double _t495 = _t188 + _t494;
  const double _t496 = -_t377*_t90;
  const double _t497 = 0.6e1*_t15;
  const double _t500 = _t296*_t42;
  const double _t504 = 0.288e3*nb;
  const double _t507 = _t15*_t240;
  const double _t514 = 0.16e2*_t15;
  const double _t515 = _t514*nb;
  const double _t522 = 0.96e2*nb;
  const double _t523 = _t42*_t522;
  const double _t525 = 0.192e3*nb;
  const double _t526 = _t42*_t525;
  const double _t529 = 0.384e3*_t272;
  const double _t531 = _t388*_t504;
  const double _t532 = 0.144e3*na;
  const double _t533 = _t532*_t90;
  const double _t534 = _t533*nb;
  const double _t546 = _t12*_t28;
  const double _t548 = 0.192e3*na;
  const double _t549 = _t548 - 0.192e3*nb;
  const double _t550 = _t17*_t282;
  const double _t551 = 0.120e3*_t550;
  const double _t552 = _t329 + _t551;
  const double _t553 = -_t272*_t549 + _t552;
  const double _t556 = _t455*nb;
  const double _t560 = _t276*_t59;
  const double _t562 = _t504*_t90;
  const double _t563 = _t529*_t64;
  const double _t564 = 0.32e2*nb;
  const double _t568 = _t117*_t65;
  const double _t572 = 0.16e2*nb;
  const double _t573 = _t213*_t572;
  const double _t580 = _t64*_t99;
  const double _t582 = 0.16e2*_t580;
  const double _t585 = _t58*_t65;
  const double _t586 = _t585*nb;
  const double _t587 = _t129*_t586;
  const double _t588 = _t213*_t487;
  const double _t590 = _t240*_t289;
  const double _t597 = _t418*_t64;
  const double _t598 = (0.128e3 / 0.3e1)*_t99*nb;
  const double _t601 = (0.2096e4 / 0.27e2)*_t290;
  const double _t612 = (0.64e2 / 0.3e1)*_t580;
  const double _t613 = (0.128e3 / 0.3e1)*_t580;
  const double _t614 = (0.4e1 / 0.27e2)*_t80;
  const double _t615 = (0.1e1 / 0.54e2)*_t85;
  const double _t616 = (0.7e1 / 0.81e2)*_t65;
  const double _t617 = (0.1e1 / 0.81e2)*_t263;
  const double _t618 = (0.1e1 / 0.162e3)*_t80;
  const double _t619 = (0.1e1 / 0.1296e4)*_t85;
  const double _t620 = (0.7e1 / 0.27e2)*_t104;
  const double _t621 = (0.140e3 / 0.81e2)*_t99;
  const double _t624 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t625 = _t5*_t624;
  const double _t626 = 0.480e3*_t283;
  const double _t633 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t634 = _t633*_t64;
  const double _t636 = pow(_t2, -0.7e1);
  const double _t637 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t638 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t640 = _t548*_t59;
  const double _t641 = 0.32e2*_t64;
  const double _t642 = 0.16e2*_t64;
  const double _t644 = 0.12e2*_t90;
  const double _t645 = _t1*_t294;
  const double _t649 = 0.12e2*_t15;
  const double _t651 = 0.24e2*_t15;
  const double _t657 = 0.48e2*_t42;
  const double _t658 = 0.144e3*nb;
  const double _t659 = _t532 - 0.144e3*nb;
  const double _t660 = -_t240 + _t433;
  const double _t661 = -_t272*_t659 + _t272*_t660 + _t551;
  const double _t667 = _t369*_t42;
  const double _t673 = 0.4e1*_t65;
  const double _t681 = _t276*nb;
  const double _t682 = _t272*_t681;
  const double _t683 = _t272*_t504*na;
  const double _t687 = _t45*_t65;
  const double _t691 = _t487*_t99;
  const double _t703 = _t213*_t46*na;
  const double _t712 = (0.524e3 / 0.9e1)*_t290;
  const double _t713 = (0.524e3 / 0.27e2)*_t290;
  const double _t729 = _t329*nb;
  const double _t732 = _t117*_t99;
  const double _t740 = _t15*_t313;
  const double _t741 = 0.216e3*_t64;
  const double _t747 = 0.8e1*_t550;
  const double _t748 = _t1*_t644;
  const double _t749 = 0.8e1*_t1*_t42;
  const double _t750 = _t1*_t316;
  const double _t762 = _t514*na;
  const double _t768 = _t433*_t90;
  const double _t769 = _t522*_t90;
  const double _t771 = -_t491;
  const double _t772 = _t276 - 0.96e2*nb;
  const double _t773 = _t551 + _t771;
  const double _t782 = _t681*_t90;
  const double _t787 = _t272*_t548*nb;
  const double _t789 = (0.16e2 / 0.3e1)*na;
  const double _t790 = (0.16e2 / 0.3e1)*nb;
  const double _t791 = _t355*nb;
  const double _t793 = _t398*_t99;
  const double _t800 = _t400*_t99;
  const double _t803 = _t355*_t64;
  const double _t809 = (0.1048e4 / 0.27e2)*_t290;
  const double _t810 = 0.64e2*_t42;
  const double _t811 = _t515*na;
  const double _t812 = _t810*na;
  const double _t813 = 0.64e2*_t59;
  const double _t814 = _t532*nb;
  const double _t817 = 0.16e2*na;
  const double _t818 = _t813*na;
  const double _t819 = (0.16e2 / 0.3e1)*_t65;
  const double _t820 = _t65*_t790;
  const double _t822 = 0.18e2*_t1*_t90;
  const double _t834 = _t272*_t659 - _t272*_t660 + _t551;
  const double _t837 = 0.288e3*na;
  const double _t846 = _t740*na;
  const double _t847 = _t276*_t42;
  const double _t848 = 0.216e3*_t388*nb;
  const double _t849 = _t110 + _t494;
  const double _t851 = _t837*_t90;
  const double _t852 = _t15*_t433;
  const double _t853 = _t42*_t548;
  const double _t854 = _t507*na;
  const double _t857 = _t272*_t549 + _t552;
  const double _t858 = 0.32e2*na;
  const double _t859 = 0.16e2*_t65;
  const double _t862 = _t590*na;
  const double _t863 = (0.128e3 / 0.3e1)*_t99;
  double _hc0[5];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[15];
  DMC(p, _t9, 0, _hc2);
  double _hc3[15];
  DRPA(p, _t9, 0, _hc3);
  double _hc4[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.0683499999999999, 11.481299999999999, -0.22834399999999999, _t9, _hc4);
  double _hc5[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t9, _hc5);
  const double _t10 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t13 = _hc2[0]*_t12;
  const double _t16 = _t10*_t12;
  const double _t19 = _hc3[0]*_t18;
  const double _t20 = _t16*_t19;
  const double _t21 = _t15*_t20;
  const double _t22 = _t14*_t21;
  const double _t24 = _hc4[0]*_t23;
  const double _t25 = _t16*_t18;
  const double _t26 = _t24*_t25;
  const double _t29 = _hc5[0] + _t10*_t13 - _t22*nb + _t26*_t28;
  const double _t35 = _hc0[1]*_t31 + _hc1[1]*_t34;
  const double _t37 = _t21*_t36;
  const double _t38 = _t12*_t35;
  const double _t39 = _t19*_t38;
  const double _t40 = _t27*_t39;
  const double _t41 = _t40*nb;
  const double _t49 = _hc3[0]*_t48;
  const double _t50 = _t16*_t49;
  const double _t51 = _t27*_t50;
  const double _t52 = _t51*nb;
  const double _t55 = _hc5[1]*_t54;
  const double _t56 = _hc2[5]*_t54;
  const double _t57 = _t16*_t56;
  const double _t62 = _t23*_t25;
  const double _t63 = _hc4[1]*_t62;
  const double _t68 = -0.8e1*_hc3[0]*_t10*_t12*_t18*_t42*na*nb - 0.2e1 / 0.3e1*_hc3[5]*_t10*_t12*_t18*_t5*_t6*_t61*na*nb + _t26*_t60 + (0.1e1 / 0.6e1)*_t55 + (0.1e1 / 0.6e1)*_t57 + _t63*_t67;
  const double _t71 = _hc0[1]*_t70 + _hc1[1]*_t69;
  const double _t72 = _t12*_t71;
  const double _t73 = _t19*_t72;
  const double _t74 = _t28*_t73;
  const double _t77 = _hc3[0]*_t76;
  const double _t78 = _t16*_t77;
  const double _t79 = _t28*_t78;
  const double _t87 = _hc2[5]*_t81 + _hc2[9]*_t86;
  const double _t88 = _t16*_t87;
  const double _t91 = _t20*_t90;
  const double _t92 = _t89*_t91;
  const double _t93 = _hc3[5]*_t81 + _hc3[9]*_t86;
  const double _t94 = _t18*_t93;
  const double _t95 = _t16*_t27;
  const double _t96 = _t94*_t95;
  const double _t100 = _hc3[5]*_t25;
  const double _t101 = _t100*_t99;
  const double _t102 = (0.8e1 / 0.3e1)*_t101;
  const double _t105 = _hc4[2]*_t104;
  const double _t106 = _t105*_t62;
  const double _t107 = _hc5[1]*_t81 + _hc5[2]*_t86 - _t102*_t64 + (0.1e1 / 0.9e1)*_t106*_t64 + _t26*_t90*_t97 + (0.32e2 / 0.9e1)*_t63*_t64*_t99 + _t88 - _t92*na - _t96*nb;
  const double _t115 = _hc0[1]*_t111 + _hc0[2]*_t109 + _hc1[1]*_t113 + _hc1[2]*_t114;
  const double _t116 = _t115*_t13;
  const double _t119 = _t38*_t49;
  const double _t121 = _t119*_t120;
  const double _t122 = _t115*_t12;
  const double _t123 = _t122*_t19;
  const double _t124 = _t123*_t27;
  const double _t130 = _hc3[0]*_t129;
  const double _t131 = _t130*_t95;
  const double _t132 = _t18*_t24;
  const double _t133 = _t132*_t38;
  const double _t134 = _t118*_t16;
  const double _t135 = _t24*_t48;
  const double _t136 = _t122*_t132;
  const double _t137 = _t95*nb;
  const double _t138 = _t129*_t24;
  const double _t139 = _t135*_t38;
  const double _t141 = _t116 + _t118*_t133 - _t118*_t39 - _t118*_t50 - _t121*nb - _t124*nb - _t131*nb + _t134*_t135 + _t136*_t28 + _t137*_t138 + _t139*_t140;
  const double _t142 = _t20*_t42;
  const double _t143 = 0.16e2*_t142;
  const double _t144 = _t143*nb;
  const double _t145 = _t38*_t56;
  const double _t147 = _t146*_t26;
  const double _t148 = _t147*nb;
  const double _t150 = _t133*_t149;
  const double _t151 = _t135*_t16;
  const double _t152 = _t149*_t151;
  const double _t154 = _t100*_t153;
  const double _t155 = _t153*_t63;
  const double _t156 = _hc3[5]*_t18;
  const double _t157 = _t156*_t38;
  const double _t158 = _t157*_t64;
  const double _t159 = _hc3[5]*_t16;
  const double _t160 = _t159*_t48;
  const double _t162 = _hc4[1]*_t23;
  const double _t163 = _t18*_t38;
  const double _t164 = _t162*_t163;
  const double _t165 = _t16*_t48;
  const double _t166 = _t162*_t165;
  const double _t167 = _t144 - 0.1e1 / 0.3e1*_t145 - _t148 + _t149*_t39*nb + _t149*_t50*nb - _t150*nb - _t152*nb + _t153*_t158 + _t153*_t160*_t64 + _t154*nb - _t155*nb - _t161*_t164 - _t161*_t166;
  const double _t168 = _t13*_t35;
  const double _t169 = _t120*_t39;
  const double _t170 = _t120*_t50;
  const double _t171 = _t120*_t16;
  const double _t172 = _t135*_t171;
  const double _t173 = _t144*na - _t148*na + _t154*_t64 - _t155*_t64 - 0.1e1 / 0.3e1*_t55 - 0.1e1 / 0.3e1*_t57;
  const double _t174 = _hc0[1]*_t43;
  const double _t175 = _hc1[1]*_t43;
  const double _t176 = _hc0[2]*_t31;
  const double _t177 = _hc1[2]*_t34;
  const double _t178 = _t1*_t174 - _t1*_t175 + _t176*_t70 + _t177*_t69;
  const double _t179 = _t13*_t178;
  const double _t182 = _t56*_t72;
  const double _t183 = _t26*_t42;
  const double _t184 = _t12*_t178;
  const double _t185 = _t184*_t19;
  const double _t186 = _t38*_t77;
  const double _t187 = _t49*_t72;
  const double _t193 = _hc3[0]*_t192;
  const double _t194 = _t132*_t72;
  const double _t195 = _t16*_t181;
  const double _t196 = _t24*_t76;
  const double _t197 = _t16*_t196;
  const double _t198 = _t132*_t184;
  const double _t199 = _t196*_t38;
  const double _t200 = _t135*_t72;
  const double _t201 = _t192*_t24;
  const double _t202 = _t100*_t65;
  const double _t203 = (0.2e1 / 0.3e1)*_t202;
  const double _t204 = _t63*na;
  const double _t205 = _t63*nb;
  const double _t206 = _t156*_t72;
  const double _t207 = _t159*_t76;
  const double _t209 = _t18*_t72;
  const double _t210 = _t162*_t209;
  const double _t211 = _t16*_t76;
  const double _t212 = _t162*_t211;
  const double _t214 = _t16*_t162;
  const double _t215 = _t213*_t214;
  const double _t216 = _t13*_t71;
  const double _t222 = _hc0[1]*_t218 + _hc0[2]*_t221 + _hc1[1]*_t219 + _hc1[2]*_t217;
  const double _t223 = _t13*_t222;
  const double _t224 = _t120*_t73;
  const double _t225 = _t120*_t78;
  const double _t226 = _t72*_t77;
  const double _t227 = _t12*_t222;
  const double _t228 = _t19*_t227;
  const double _t230 = _hc3[0]*_t229;
  const double _t231 = _t171*_t196;
  const double _t232 = _t132*_t227;
  const double _t233 = _t229*_t24;
  const double _t234 = _t120*_t72;
  const double _t235 = _t234*nb;
  const double _t236 = _t120*_t194 - _t137*_t230 + _t137*_t233 - _t140*_t226 + _t196*_t235 + _t223 - _t224 - _t225 - _t228*_t28 + _t231 + _t232*_t28;
  const double _t238 = _t143*na - _t147*na + _t149*_t73*nb + _t149*_t78*nb + _t154*na - _t155*na + _t161*_t206 + _t161*_t207 - _t161*_t210 - _t161*_t212 - 0.1e1 / 0.3e1*_t182 - _t194*_t237 - _t197*_t237;
  const double _t239 = _hc2[5]*_t53*_t8;
  const double _t242 = _t133*_t241;
  const double _t243 = _t151*_t241;
  const double _t245 = _t136*_t244;
  const double _t246 = _t138*_t16;
  const double _t247 = _t244*_t246;
  const double _t248 = _t139*_t241;
  const double _t250 = _t162*_t249;
  const double _t252 = _t162*_t18;
  const double _t253 = _t122*_t252;
  const double _t254 = _t251*_t253;
  const double _t255 = _t129*_t16;
  const double _t256 = _t162*_t255;
  const double _t257 = _t251*_t256;
  const double _t259 = _t162*_t258;
  const double _t260 = _t38*_t48;
  const double _t261 = _t259*_t260;
  const double _t267 = -_hc2[5]*_t262 - _hc2[9]*_t264 + _t5*_t53*_t6*(-_hc2[12]*_t266 - _hc2[9]*_t265);
  const double _t269 = _hc5[3]*_t268;
  const double _t270 = _t269*_t90;
  const double _t271 = _hc5[2]*_t263;
  const double _t273 = -_hc3[5]*_t262 - _hc3[9]*_t264 + _t5*_t53*_t6*(-_hc3[12]*_t266 - _hc3[9]*_t265);
  const double _t274 = _t25*_t273;
  const double _t275 = _t27*_t274;
  const double _t277 = _t26*_t272;
  const double _t278 = _t276*_t277;
  const double _t280 = _hc4[3]*_t268;
  const double _t281 = (0.1e1 / 0.9e1)*_t280;
  const double _t284 = _t283*_t62;
  const double _t285 = _hc4[2]*_t84;
  const double _t286 = _t285/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t287 = _t62*_t64;
  const double _t288 = _t286*_t287;
  const double _t291 = _t290*_t63;
  const double _t292 = -0.96e2*_hc3[0]*_t10*_t12*_t18*_t272*na*nb - 0.12e2*_hc3[5]*_t10*_t12*_t18*_t279*_t5*_t6*na*nb + _hc5[1]*_t262 - 0.24e2*_t10*_t12*_t18*_t42*_t93*na*nb - _t10*_t12*_t267 + (0.1e1 / 0.36e2)*_t270 + (0.1e1 / 0.9e1)*_t271 + _t275*nb + _t278*nb + _t281*_t284 + (0.10e2 / 0.9e1)*_t288 + (0.524e3 / 0.27e2)*_t291;
  const double _t304 = _hc0[1]*_t298 + _hc0[3]*_t293 + _hc1[1]*_t300 + _hc1[3]*_t301 + _t111*_t176 + _t113*_t177 + _t176*_t302 + _t177*_t303;
  const double _t306 = _t16*_t305;
  const double _t308 = _t119*_t307;
  const double _t309 = _t12*_t304;
  const double _t310 = _t19*_t309;
  const double _t311 = _t27*_t310;
  const double _t320 = _hc3[0]*_t319;
  const double _t321 = _t320*_t95;
  const double _t324 = _t130*_t38;
  const double _t325 = _t323*_t324;
  const double _t326 = _t122*_t49;
  const double _t327 = _t323*_t326;
  const double _t328 = -_hc2[0]*_t12*_t304 - 0.12e2*_hc4[0]*_t10*_t12*_t129*_t15*_t23*nb - 0.4e1*_hc4[0]*_t10*_t12*_t15*_t23*_t319*na*nb - 0.12e2*_hc4[0]*_t115*_t12*_t15*_t18*_t23*nb - 0.12e2*_hc4[0]*_t115*_t12*_t15*_t23*_t48*na*nb - 0.12e2*_hc4[0]*_t12*_t129*_t15*_t23*_t35*na*nb - 0.4e1*_hc4[0]*_t12*_t15*_t18*_t23*_t304*na*nb - 0.24e2*_hc4[0]*_t12*_t15*_t23*_t35*_t48*nb + _t123*_t305 + _t130*_t306 + _t308 + _t311*nb + _t321*nb + _t325*nb + _t327*nb;
  const double _t330 = _t20*_t329;
  const double _t331 = _t330*nb;
  const double _t332 = _t38*_t94;
  const double _t333 = _t323*_t332;
  const double _t334 = _t16*_t323;
  const double _t335 = _t48*_t93;
  const double _t336 = _t334*_t335;
  const double _t338 = _t337*_t39;
  const double _t339 = _t337*_t50;
  const double _t340 = _t157*_t99;
  const double _t341 = _t340*_t58;
  const double _t342 = _t160*_t99;
  const double _t343 = _t342*_t58;
  const double _t344 = -0.72e2*_hc4[0]*_t10*_t12*_t18*_t23*_t90*nb - 0.72e2*_hc4[0]*_t10*_t12*_t23*_t48*_t90*na*nb - 0.72e2*_hc4[0]*_t12*_t18*_t23*_t35*_t90*na*nb - 0.32e2 / 0.3e1*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t98*nb - 0.32e2 / 0.3e1*_hc4[1]*_t10*_t12*_t23*_t48*_t5*_t6*_t98*na*nb - 0.32e2 / 0.3e1*_hc4[1]*_t12*_t18*_t23*_t35*_t5*_t6*_t98*na*nb - 0.1e1 / 0.3e1*_hc4[2]*_t10*_t103*_t12*_t18*_t23*_t82*_t83*nb - 0.1e1 / 0.3e1*_hc4[2]*_t10*_t103*_t12*_t23*_t48*_t82*_t83*na*nb - 0.1e1 / 0.3e1*_hc4[2]*_t103*_t12*_t18*_t23*_t35*_t82*_t83*na*nb + _t101*_t117 - 0.3e1*_t12*_t35*_t87 + _t306*_t94 + _t331 + _t333*nb + _t336*nb + _t338*nb + _t339*nb + _t341*nb + _t343*nb;
  const double _t345 = _t123*_t323;
  const double _t346 = _t130*_t334;
  const double _t348 = _t334*nb;
  const double _t349 = _t307*_t38;
  const double _t350 = _t163*_t259;
  const double _t352 = _t334*_t94;
  const double _t354 = _t101*_t58;
  const double _t356 = (0.2e1 / 0.3e1)*_hc5[1]*_t80 + (0.1e1 / 0.12e2)*_hc5[2]*_t85 + (0.1e1 / 0.3e1)*_t106*_t64 + _t26*_t353 - _t331*na - _t352*nb - _t354*nb + _t355*_t63*_t64 + 0.3e1*_t88;
  const double _t360 = _t176*_t359;
  const double _t361 = _t177*_t359;
  const double _t362 = _hc1[2]*_t69;
  const double _t363 = _hc1[3]*_t114;
  const double _t364 = _hc0[3]*_t109;
  const double _t365 = _hc0[2]*_t70;
  const double _t366 = _hc0[1]*_t357 + _hc1[1]*_t358 + _t1*_t360 - _t1*_t361 + _t111*_t365 + _t113*_t362 + _t363*_t69 + _t364*_t70;
  const double _t368 = _t16*_t367;
  const double _t370 = _t122*_t56;
  const double _t371 = _t12*_t366;
  const double _t372 = _t19*_t371;
  const double _t373 = _t28*_t72;
  const double _t374 = _t122*_t77;
  const double _t381 = _hc3[0]*_t380;
  const double _t382 = _t72*_t94;
  const double _t383 = _t76*_t93;
  const double _t384 = _t193*_t38;
  const double _t385 = _t184*_t49;
  const double _t386 = _t335*nb;
  const double _t390 = _t39*_t90;
  const double _t391 = _t240*_t390;
  const double _t392 = _t50*_t90;
  const double _t393 = _t240*_t392;
  const double _t394 = (0.16e2 / 0.3e1)*_t101;
  const double _t396 = _t162*_t395;
  const double _t397 = _t206*_t99;
  const double _t399 = _t207*_t99;
  const double _t401 = _t161*_t162;
  const double _t402 = _t184*_t56;
  const double _t403 = _t16*_t201;
  const double _t404 = _t38*na;
  const double _t405 = _t153*_t252;
  const double _t407 = _t184*_t252;
  const double _t408 = _t38*_t76;
  const double _t409 = _t161*_t72;
  const double _t410 = _t162*_t48;
  const double _t411 = _t16*_t192;
  const double _t412 = -0.16e2*_hc3[0]*_t10*_t12*_t18*_t42 - 0.16e2*_hc3[0]*_t10*_t12*_t192*_t42*na*nb - 0.16e2*_hc3[0]*_t10*_t12*_t42*_t48*na - 0.16e2*_hc3[0]*_t10*_t12*_t42*_t76*nb - 0.16e2*_hc3[0]*_t12*_t178*_t18*_t42*na*nb - 0.16e2*_hc3[0]*_t12*_t18*_t35*_t42*na - 0.16e2*_hc3[0]*_t12*_t18*_t42*_t71*nb - 0.16e2*_hc3[0]*_t12*_t35*_t42*_t76*na*nb - 0.16e2*_hc3[0]*_t12*_t42*_t48*_t71*na*nb - 0.4e1 / 0.3e1*_hc3[5]*_t10*_t12*_t18*_t5*_t6*_t61 - 0.4e1 / 0.3e1*_hc3[5]*_t10*_t12*_t192*_t5*_t6*_t61*na*nb - 0.4e1 / 0.3e1*_hc3[5]*_t10*_t12*_t48*_t5*_t6*_t61*na - 0.4e1 / 0.3e1*_hc3[5]*_t10*_t12*_t5*_t6*_t61*_t76*nb - 0.4e1 / 0.3e1*_hc3[5]*_t12*_t178*_t18*_t5*_t6*_t61*na*nb - 0.4e1 / 0.3e1*_hc3[5]*_t12*_t18*_t35*_t5*_t6*_t61*na - 0.4e1 / 0.3e1*_hc3[5]*_t12*_t18*_t5*_t6*_t61*_t71*nb - 0.4e1 / 0.3e1*_hc3[5]*_t12*_t35*_t5*_t6*_t61*_t76*na*nb - 0.4e1 / 0.3e1*_hc3[5]*_t12*_t48*_t5*_t6*_t61*_t71*na*nb + _t147 + _t150 + _t152 + _t155 + _t161*_t407 + _t166*_t406 + _t194*_t387 + _t197*_t387 + _t198*_t237 + _t199*_t237 + _t200*_t237 + _t209*_t396 + _t211*_t396 + _t237*_t403 + _t292 + _t401*_t408 + _t401*_t411 + (0.1e1 / 0.3e1)*_t402 + _t404*_t405 + _t409*_t410;
  const double _t413 = 0.32e2*_t142;
  const double _t416 = _t133*_t414;
  const double _t417 = _t151*_t414;
  const double _t419 = _t100*_t418;
  const double _t420 = _t162*_t418;
  const double _t421 = _t163*_t420;
  const double _t422 = _t165*_t420;
  const double _t423 = _t120*_t185;
  const double _t424 = _t120*_t186;
  const double _t425 = _t120*_t187;
  const double _t426 = _t171*_t193;
  const double _t427 = _t118*_t194 - _t118*_t73 - _t118*_t78 + _t120*_t133 + _t132*_t368 + _t134*_t196 + _t135*_t234*nb + _t140*_t198 + _t140*_t199 - _t169 - _t170 + _t171*_t201*nb + _t172 + 0.2e1*_t179 - _t20*_t367 + _t356 - _t423*nb - _t424*nb - _t425*nb - _t426*nb;
  const double _t430 = _hc1[3]*_t217;
  const double _t431 = _hc0[3]*_t221;
  const double _t432 = -_hc0[1]*_t428 + _hc1[1]*_t428 - _t174 + _t175 + _t176*_t218 + _t177*_t219 + _t31*_t431 + _t34*_t430 - _t362*_t429 + _t365*_t429;
  const double _t434 = _t227*_t56;
  const double _t435 = _t12*_t432;
  const double _t436 = _t19*_t435;
  const double _t437 = _t230*_t38;
  const double _t438 = _t227*_t49;
  const double _t442 = _hc3[0]*_t441;
  const double _t443 = _t193*nb;
  const double _t444 = _t184*_t77;
  const double _t445 = _t234*_t94;
  const double _t446 = _t171*_t383;
  const double _t448 = _t16*_t60;
  const double _t449 = _t196*_t72;
  const double _t450 = _t72*na;
  const double _t451 = _t227*_t252;
  const double _t452 = _t16*_t229;
  const double _t453 = _t162*_t452;
  const double _t454 = _t162*_t76;
  const double _t456 = _t194*_t414;
  const double _t457 = _t16*_t414;
  const double _t458 = _t196*_t457;
  const double _t459 = _t209*_t420;
  const double _t460 = _t211*_t420;
  const double _t463 = _t16*_t233;
  const double _t465 = _t209*_t259;
  const double _t466 = _t212*_t258;
  const double _t468 = _t72*nb;
  const double _t469 = _t468*_t76;
  const double _t476 = _hc0[1]*_t471 + _hc0[3]*_t473 + _hc1[1]*_t472 + _hc1[3]*_t470 + _t218*_t365 + _t219*_t362 + _t362*_t474 + _t365*_t475;
  const double _t477 = _t228*_t323;
  const double _t478 = _t230*_t334;
  const double _t480 = _t12*_t476;
  const double _t481 = _t19*_t480;
  const double _t483 = _hc3[0]*_t482;
  const double _t484 = _t230*_t72;
  const double _t485 = _t227*_t77;
  const double _t486 = -_hc2[0]*_t12*_t476 - 0.12e2*_hc4[0]*_t10*_t12*_t15*_t229*_t23*na - 0.4e1*_hc4[0]*_t10*_t12*_t15*_t23*_t482*na*nb - 0.12e2*_hc4[0]*_t12*_t15*_t18*_t222*_t23*na - 0.4e1*_hc4[0]*_t12*_t15*_t18*_t23*_t476*na*nb - 0.12e2*_hc4[0]*_t12*_t15*_t222*_t23*_t76*na*nb - 0.12e2*_hc4[0]*_t12*_t15*_t229*_t23*_t71*na*nb - 0.24e2*_hc4[0]*_t12*_t15*_t23*_t71*_t76*na + _t137*_t483 + _t226*_t479 + _t28*_t481 + _t347*_t484 + _t347*_t485 + _t477 + _t478;
  const double _t488 = -0.72e2*_hc4[0]*_t10*_t12*_t18*_t23*_t90*na - 0.72e2*_hc4[0]*_t10*_t12*_t23*_t76*_t90*na*nb - 0.72e2*_hc4[0]*_t12*_t18*_t23*_t71*_t90*na*nb - 0.32e2 / 0.3e1*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t98*na - 0.32e2 / 0.3e1*_hc4[1]*_t10*_t12*_t23*_t5*_t6*_t76*_t98*na*nb - 0.32e2 / 0.3e1*_hc4[1]*_t12*_t18*_t23*_t5*_t6*_t71*_t98*na*nb - 0.1e1 / 0.3e1*_hc4[2]*_t10*_t103*_t12*_t18*_t23*_t82*_t83*na - 0.1e1 / 0.3e1*_hc4[2]*_t10*_t103*_t12*_t23*_t76*_t82*_t83*na*nb - 0.1e1 / 0.3e1*_hc4[2]*_t103*_t12*_t18*_t23*_t71*_t82*_t83*na*nb - 0.3e1*_t12*_t71*_t87 + _t330*na + _t347*_t382 + _t348*_t383 + _t352 + _t353*_t73 + _t353*_t78 + _t354 + _t397*_t487 + _t399*_t487;
  const double _t489 = _t226*_t307;
  const double _t498 = _hc0[2]*_t111;
  const double _t499 = _hc1[2]*_t113;
  const double _t501 = _hc0[1]*(-_t491 - _t492) + _hc0[2]*(_t495 * _t495) + _hc0[4]*(_t108 * _t108 * _t108 * _t108) + _hc1[1]*(_t491 + _t493) + _hc1[2]*(_t495 * _t495) + _hc1[4]*(_t34 * _t34 * _t34 * _t34) + _t111*_t364 + _t113*_t363 + 0.2e1*_t176*_t298 + _t176*(_t315 + _t378) + 0.2e1*_t177*_t300 + _t177*(-_t315 - _t496) + _t302*_t364 + _t302*_t498 + _t303*_t363 + _t303*_t499 + _t363*(_t497 + _t500) + _t364*(_t295*_t42 - _t497);
  const double _t502 = _t12*_t267;
  const double _t503 = _t12*_t87;
  const double _t505 = _t390*_t504;
  const double _t506 = _t392*_t504;
  const double _t508 = _t324*_t507;
  const double _t509 = _t326*_t507;
  const double _t510 = _t507*_t94;
  const double _t511 = _t38*_t510;
  const double _t512 = _t16*_t507;
  const double _t513 = _t335*_t512;
  const double _t516 = _t310*_t515;
  const double _t517 = _t16*_t514;
  const double _t518 = _t517*nb;
  const double _t519 = _t320*_t518;
  const double _t520 = _t18*_t273;
  const double _t521 = _t518*_t520;
  const double _t524 = _t16*_t523;
  const double _t527 = 0.384e3*_t20*_t272;
  const double _t528 = _t309*_t56;
  const double _t530 = _t26*_t529;
  const double _t535 = _t130*_t16;
  const double _t536 = _t122*_t307;
  const double _t537 = _t94*na;
  const double _t538 = _t129*_t93;
  const double _t539 = _t16*_t307;
  const double _t540 = _t539*na;
  const double _t541 = _t404*_t515;
  const double _t542 = _t309*_t515;
  const double _t543 = _t542*na;
  const double _t544 = _t273*_t48;
  const double _t545 = _t518*na;
  const double _t547 = _t19*_t546;
  const double _t554 = _hc3[0]*_t137;
  const double _t555 = _t24*_t319;
  const double _t557 = _t457*_t64;
  const double _t558 = _t138*_t38;
  const double _t559 = _t122*_t135;
  const double _t561 = _t16*_t335;
  const double _t565 = _t132*_t309;
  const double _t566 = _t132*_t546;
  const double _t567 = _t137*_t24;
  const double _t569 = _t122*_t156;
  const double _t570 = _t129*_t159;
  const double _t571 = _hc3[5]*_t38;
  const double _t574 = _t100*_t7;
  const double _t575 = _t279*_t574;
  const double _t576 = (0.4e1 / 0.9e1)*_t280;
  const double _t577 = _t62*nb;
  const double _t578 = _t282*_t577;
  const double _t579 = _t48*_t571;
  const double _t581 = _t579*_t580;
  const double _t583 = _t162*_t573;
  const double _t584 = _t162*_t568;
  const double _t589 = _t156*_t404;
  const double _t591 = _t205*_t289;
  const double _t592 = _t286*_t577;
  const double _t593 = _t163*_t23;
  const double _t594 = _t283*_t576;
  const double _t595 = _t165*_t23;
  const double _t596 = (0.4e1 / 0.3e1)*_t105*nb;
  const double _t599 = _t162*_t38;
  const double _t600 = _t122*_t162;
  const double _t602 = _t286*_t64;
  const double _t603 = (0.40e2 / 0.9e1)*_t602;
  const double _t604 = _t18*_t420;
  const double _t605 = _t604*_t64;
  const double _t606 = _t420*_t64;
  const double _t607 = _t16*_t606;
  const double _t608 = _t105*_t18*_t23;
  const double _t609 = _t208*_t608;
  const double _t610 = _t105*_t208;
  const double _t611 = _t105*_t64;
  const double _t622 = _hc2[5]*_t621 + _hc2[9]*_t620 + _t54*(_hc2[12]*_t617 + _hc2[9]*_t616 + _t54*(_hc2[12]*_t618 + _hc2[14]*_t619));
  const double _t623 = _t622 + _t80*(_hc2[12]*_t615 + _hc2[9]*_t614);
  const double _t627 = _t20*_t626;
  const double _t628 = _t16*_t94;
  const double _t629 = _t534*_t628;
  const double _t630 = _hc3[5]*_t621 + _hc3[9]*_t620 + _t54*(_hc3[12]*_t617 + _hc3[9]*_t616 + _t54*(_hc3[12]*_t618 + _hc3[14]*_t619));
  const double _t631 = _t25*_t28;
  const double _t632 = _t631*(_t630 + _t80*(_hc3[12]*_t615 + _hc3[9]*_t614));
  const double _t635 = 0.64e2*_t574*_t634;
  const double _t639 = (0.1e1 / 0.54e2)*_hc4[4]*_t287*_t625*_t637 + _hc5[1]*_t621 + (0.40e2 / 0.81e2)*_hc5[2]*_t104 + (0.1e1 / 0.216e3)*_hc5[4]*_t279*_t625 + _t16*_t623 + _t26*_t626 + (0.2e1 / 0.9e1)*_t269*_t272 + _t274*_t556 + (0.16e2 / 0.9e1)*_t280*_t287*_t636 + (0.772e3 / 0.81e2)*_t285*_t287*_t638 - _t627 - _t629 + (0.9680e4 / 0.81e2)*_t63*_t634*_t7 - _t632 - _t635;
  const double _t643 = -0.384e3*_hc3[0]*_t10*_t12*_t18*_t272*na*nb - 0.48e2*_hc3[5]*_t10*_t12*_t18*_t279*_t5*_t6*na*nb + (0.56e2 / 0.27e2)*_hc5[1]*_t65 - 0.96e2*_t10*_t12*_t18*_t42*_t93*na*nb - 0.4e1*_t10*_t12*_t267 + (0.1e1 / 0.9e1)*_t270 + (0.4e1 / 0.9e1)*_t271 + _t284*_t576 + (0.40e2 / 0.9e1)*_t288 + (0.2096e4 / 0.27e2)*_t291 + _t521*na + _t530*_t64;
  const double _t646 = _hc0[3]*_t31*_t70;
  const double _t647 = _hc1[3]*_t34*_t69;
  const double _t648 = _hc0[1]*(-_t492 - _t644) + _hc0[2]*_t302*_t494 + _hc0[4]*_t293*_t70 + _hc1[1]*(_t493 + _t644) - _hc1[2]*_t303*_t494 + _hc1[4]*_t301*_t69 + _t111*_t646 + _t113*_t647 + _t176*_t357 + _t176*_t379 + _t177*_t358 + _t177*(-_t359 - _t496) + _t298*_t365 + _t300*_t362 + _t302*_t646 + _t303*_t647 - _t363*_t645 + _t364*_t645 + _t494*_t498 - _t494*_t499;
  const double _t650 = _t16*_t649;
  const double _t652 = _t305*_t72;
  const double _t653 = _t193*_t349;
  const double _t654 = _t307*_t385;
  const double _t655 = _t349*_t94;
  const double _t656 = _t335*_t539;
  const double _t662 = _t273*_t76;
  const double _t663 = _t347*_t38;
  const double _t664 = _t184*_t347;
  const double _t665 = _t323*_t443;
  const double _t666 = _t122*_t94;
  const double _t668 = _t335*na;
  const double _t669 = _t198*_t241;
  const double _t670 = _t199*_t241;
  const double _t671 = _t200*_t241;
  const double _t672 = _t241*_t403;
  const double _t674 = _t162*_t673;
  const double _t675 = _t132*_t371;
  const double _t676 = _t244*_t404;
  const double _t677 = _t138*_t72;
  const double _t678 = _t122*_t196;
  const double _t679 = _t16*_t24*_t380;
  const double _t680 = _t135*_t184;
  const double _t684 = _t280*_t578;
  const double _t685 = _t62*na;
  const double _t686 = _t282*_t685;
  const double _t688 = _t18*_t184;
  const double _t689 = _t249*_t72;
  const double _t690 = _t162*_t689;
  const double _t692 = _t280*_t283;
  const double _t693 = _t209*_t23;
  const double _t694 = _t281*_t283;
  const double _t695 = _t211*_t23;
  const double _t696 = _t286*_t685;
  const double _t697 = _t204*_t289;
  const double _t698 = _t252*_t371;
  const double _t699 = _t251*_t404;
  const double _t700 = _t129*_t162;
  const double _t701 = _t251*_t450;
  const double _t702 = _t122*_t454;
  const double _t704 = _t214*_t380;
  const double _t705 = _t259*nb;
  const double _t706 = _t192*_t38;
  const double _t707 = _t184*_t705;
  const double _t708 = _t252*_t67;
  const double _t709 = _t214*_t67;
  const double _t710 = (0.10e2 / 0.3e1)*_t602;
  const double _t711 = (0.10e2 / 0.9e1)*_t602;
  const double _t714 = _hc2[9]*_t80;
  const double _t715 = _hc2[12]*_t85;
  const double _t716 = -0.2e1 / 0.9e1*_hc5[3]*_t268*_t272;
  const double _t717 = -0.140e3 / 0.81e2*_hc5[1]*_t5*_t6*_t98;
  const double _t718 = -0.40e2 / 0.81e2*_hc5[2]*_t103*_t82*_t83;
  const double _t719 = -0.1e1 / 0.216e3*_hc5[4]*_t279*_t5*_t624;
  const double _t720 = -0.32e2*_t10*_t12*_t18*_t273*_t42*na*nb;
  const double _t721 = _hc3[9]*_t80;
  const double _t722 = _hc3[12]*_t85;
  const double _t723 = -0.480e3*_hc4[0]*_t10*_t12*_t18*_t23*_t282*na*nb;
  const double _t724 = -0.16e2 / 0.9e1*_hc4[3]*_t10*_t12*_t18*_t23*_t268*_t636*na*nb;
  const double _t725 = -0.9680e4 / 0.81e2*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t633*na*nb;
  const double _t726 = -0.772e3 / 0.81e2*_hc4[2]*_t10*_t12*_t18*_t23*_t638*_t82*_t83*na*nb;
  const double _t727 = -0.1e1 / 0.54e2*_hc4[4]*_t10*_t12*_t18*_t23*_t5*_t624*_t637*na*nb;
  const double _t728 = -_t10*_t12*(_t622 + _t80*((0.4e1 / 0.81e2)*_t714 + (0.1e1 / 0.162e3)*_t715) + _t80*((0.8e1 / 0.81e2)*_t714 + (0.1e1 / 0.81e2)*_t715)) + _t627 + _t629 + _t631*(_t630 + _t80*((0.4e1 / 0.81e2)*_t721 + (0.1e1 / 0.162e3)*_t722) + _t80*((0.8e1 / 0.81e2)*_t721 + (0.1e1 / 0.81e2)*_t722)) + _t635 + _t716 + _t717 + _t718 + _t719 + _t720 + _t723 + _t724 + _t725 + _t726 + _t727;
  const double _t730 = _t192*_t93;
  const double _t731 = _t16*_t193;
  const double _t733 = _t156*_t184;
  const double _t734 = _t571*_t76;
  const double _t735 = _hc3[5]*_t48;
  const double _t736 = _t159*_t192;
  const double _t737 = -0.72e2*_hc4[0]*_t10*_t12*_t18*_t23*_t90 - 0.72e2*_hc4[0]*_t10*_t12*_t192*_t23*_t90*na*nb - 0.72e2*_hc4[0]*_t10*_t12*_t23*_t48*_t90*na - 0.72e2*_hc4[0]*_t10*_t12*_t23*_t76*_t90*nb - 0.72e2*_hc4[0]*_t12*_t178*_t18*_t23*_t90*na*nb - 0.72e2*_hc4[0]*_t12*_t18*_t23*_t35*_t90*na - 0.72e2*_hc4[0]*_t12*_t18*_t23*_t71*_t90*nb - 0.72e2*_hc4[0]*_t12*_t23*_t35*_t76*_t90*na*nb - 0.72e2*_hc4[0]*_t12*_t23*_t48*_t71*_t90*na*nb - 0.32e2 / 0.3e1*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t98 - 0.32e2 / 0.3e1*_hc4[1]*_t10*_t12*_t192*_t23*_t5*_t6*_t98*na*nb - 0.32e2 / 0.3e1*_hc4[1]*_t10*_t12*_t23*_t48*_t5*_t6*_t98*na - 0.32e2 / 0.3e1*_hc4[1]*_t10*_t12*_t23*_t5*_t6*_t76*_t98*nb - 0.32e2 / 0.3e1*_hc4[1]*_t12*_t178*_t18*_t23*_t5*_t6*_t98*na*nb - 0.32e2 / 0.3e1*_hc4[1]*_t12*_t18*_t23*_t35*_t5*_t6*_t98*na - 0.32e2 / 0.3e1*_hc4[1]*_t12*_t18*_t23*_t5*_t6*_t71*_t98*nb - 0.32e2 / 0.3e1*_hc4[1]*_t12*_t23*_t35*_t5*_t6*_t76*_t98*na*nb - 0.32e2 / 0.3e1*_hc4[1]*_t12*_t23*_t48*_t5*_t6*_t71*_t98*na*nb - 0.1e1 / 0.3e1*_hc4[2]*_t10*_t103*_t12*_t18*_t23*_t82*_t83 - 0.1e1 / 0.3e1*_hc4[2]*_t10*_t103*_t12*_t192*_t23*_t82*_t83*na*nb - 0.1e1 / 0.3e1*_hc4[2]*_t10*_t103*_t12*_t23*_t48*_t82*_t83*na - 0.1e1 / 0.3e1*_hc4[2]*_t10*_t103*_t12*_t23*_t76*_t82*_t83*nb - 0.1e1 / 0.3e1*_hc4[2]*_t103*_t12*_t178*_t18*_t23*_t82*_t83*na*nb - 0.1e1 / 0.3e1*_hc4[2]*_t103*_t12*_t18*_t23*_t35*_t82*_t83*na - 0.1e1 / 0.3e1*_hc4[2]*_t103*_t12*_t18*_t23*_t71*_t82*_t83*nb - 0.1e1 / 0.3e1*_hc4[2]*_t103*_t12*_t23*_t35*_t76*_t82*_t83*na*nb - 0.1e1 / 0.3e1*_hc4[2]*_t103*_t12*_t23*_t48*_t71*_t82*_t83*na*nb + 0.8e1*_t101 - 0.3e1*_t12*_t178*_t87 + _t185*_t353 + _t186*_t353 + _t187*_t353 + _t206*_t732 + _t207*_t732 + _t306*_t383 + _t323*_t386*_t72 + _t330 + _t333 + _t336 + _t338 + _t339 + _t341 + _t343 + _t348*_t730 + _t353*_t731 + _t383*_t663 + _t468*_t58*_t735*_t99 + _t650*_t94 + _t652*_t94 + _t664*_t94 + _t691*_t733 + _t691*_t734 + _t691*_t736 + _t729*_t73 + _t729*_t78;
  const double _t738 = _t15*_t628;
  const double _t739 = 0.216e3*_t91;
  const double _t742 = _t259*_t408;
  const double _t743 = _t259*_t411;
  const double _t744 = -0.48e2*_hc3[0]*_t10*_t12*_t18*_t42 - 0.48e2*_hc3[0]*_t10*_t12*_t192*_t42*na*nb - 0.48e2*_hc3[0]*_t10*_t12*_t42*_t48*na - 0.48e2*_hc3[0]*_t10*_t12*_t42*_t76*nb - 0.48e2*_hc3[0]*_t12*_t178*_t18*_t42*na*nb - 0.48e2*_hc3[0]*_t12*_t18*_t35*_t42*na - 0.48e2*_hc3[0]*_t12*_t18*_t42*_t71*nb - 0.48e2*_hc3[0]*_t12*_t35*_t42*_t76*na*nb - 0.48e2*_hc3[0]*_t12*_t42*_t48*_t71*na*nb - 0.4e1*_hc3[5]*_t10*_t12*_t18*_t5*_t6*_t61 - 0.4e1*_hc3[5]*_t10*_t12*_t192*_t5*_t6*_t61*na*nb - 0.4e1*_hc3[5]*_t10*_t12*_t48*_t5*_t6*_t61*na - 0.4e1*_hc3[5]*_t10*_t12*_t5*_t6*_t61*_t76*nb - 0.4e1*_hc3[5]*_t12*_t178*_t18*_t5*_t6*_t61*na*nb - 0.4e1*_hc3[5]*_t12*_t18*_t35*_t5*_t6*_t61*na - 0.4e1*_hc3[5]*_t12*_t18*_t5*_t6*_t61*_t71*nb - 0.4e1*_hc3[5]*_t12*_t35*_t5*_t6*_t61*_t76*na*nb - 0.4e1*_hc3[5]*_t12*_t48*_t5*_t6*_t61*_t71*na*nb + _t133*_t461 + _t151*_t461 + _t166*_t258 + _t184*_t252*_t351 + _t194*_t241 + _t197*_t241 + _t211*_t250 + _t252*_t689 + _t259*_t468*_t48 + _t26*_t657 + _t350 + _t402 + _t63*_t673 + _t643 + _t669*na + _t670*na + _t671*na + _t672*na + _t742*nb + _t743*nb;
  const double _t745 = 0.2e1*_t365;
  const double _t746 = 0.2e1*_t362;
  const double _t751 = _hc0[1]*_t750 - _hc1[1]*_t750;
  const double _t752 = _hc0[2]*_t747 + _hc0[4]*_t109*_t221 + _hc1[2]*_t747 + _hc1[4]*_t114*_t217 + _t111*_t431 + _t113*_t430 - _t176*_t748 + _t177*_t748 + _t218*_t364 + _t218*_t498 + _t219*_t363 + _t219*_t499 + _t357*_t745 + _t358*_t746 - _t360 + _t361 + _t646*_t749 - _t647*_t749 + _t751;
  const double _t753 = _t185*_t514;
  const double _t754 = _t514*_t77;
  const double _t755 = _t38*_t754;
  const double _t756 = _t187*_t514;
  const double _t757 = _t193*_t517;
  const double _t758 = _t120*_t372;
  const double _t759 = _t130*_t234;
  const double _t760 = _t120*_t374;
  const double _t761 = _t171*_t381;
  const double _t763 = _t515*_t72;
  const double _t764 = _t193*_t763;
  const double _t765 = _t754*nb;
  const double _t766 = _t184*_t765;
  const double _t767 = _t517*na;
  const double _t770 = (0.1e1 / 0.3e1)*_t56;
  const double _t774 = _t227*_t28;
  const double _t775 = _t229*_t93;
  const double _t776 = _t140*_t38;
  const double _t777 = _t171*nb;
  const double _t778 = _t184*_t515;
  const double _t779 = _t193*na;
  const double _t780 = _t16*_t230;
  const double _t781 = _t201*_t457;
  const double _t783 = _t132*_t435;
  const double _t784 = _t135*_t227;
  const double _t785 = _t16*_t24*_t441;
  const double _t786 = _t184*_t196;
  const double _t788 = _t280*_t686;
  const double _t792 = (0.2e1 / 0.9e1)*_t692;
  const double _t794 = _t156*_t227;
  const double _t795 = _t159*_t229;
  const double _t796 = _t420*na;
  const double _t797 = _t404*_t420;
  const double _t798 = _t420*_t48;
  const double _t799 = _t420*nb;
  const double _t801 = _hc3[5]*_t76;
  const double _t802 = _t72*_t801;
  const double _t804 = _t252*_t435;
  const double _t805 = _t214*_t441;
  const double _t806 = _t606*_t72;
  const double _t807 = _t184*_t64;
  const double _t808 = (0.20e2 / 0.9e1)*_t602;
  const double _t815 = _t533*_t73;
  const double _t816 = _t533*_t78;
  const double _t821 = _t162*_t64*_t819;
  const double _t823 = _hc1[2]*_t219;
  const double _t824 = _hc0[2]*_t218;
  const double _t825 = _hc0[1]*_t644 + _hc0[4]*_t31*_t473 - _hc1[1]*_t644 + _hc1[4]*_t34*_t470 + _t176*_t471 + _t177*_t472 + _t218*_t646 + _t219*_t647 + _t294*_t362 - _t294*_t365 + _t362*_t822 - _t365*_t822 - _t430*_t645 + _t431*_t645 + _t474*_t647 + _t475*_t646 - _t645*_t823 + _t645*_t824 + _t751;
  const double _t826 = _t323*_t436;
  const double _t827 = _t323*_t437;
  const double _t828 = _t323*_t438;
  const double _t829 = _t334*_t442;
  const double _t830 = _t479*_t72;
  const double _t831 = _t16*_t383;
  const double _t832 = _t480*_t56;
  const double _t833 = _t28*_t38;
  const double _t835 = _t347*_t72;
  const double _t836 = _t383*_t72;
  const double _t838 = _t132*_t480;
  const double _t839 = _t24*_t482;
  const double _t840 = _t233*_t72;
  const double _t841 = _t196*_t227;
  const double _t842 = _t259*_t72;
  const double _t843 = (0.1e1 / 0.3e1)*_t692;
  const double _t844 = _t162*_t229;
  const double _t845 = _t227*_t454;
  const double _t850 = _hc0[1]*(_t272*_t375 + _t491) + _hc0[2]*(_t849 * _t849) + _hc0[4]*(_t220 * _t220 * _t220 * _t220) + _hc1[1]*(_t493 + _t771) + _hc1[2]*(_t849 * _t849) + _hc1[4]*(_t69 * _t69 * _t69 * _t69) + _t218*_t431 + _t219*_t430 + _t362*(_t315 + _t440) + _t365*(-_t315 + _t378) + _t430*_t474 + _t430*(-_t497 + _t500) + _t431*_t475 + _t431*(_t295*_t42 + _t497) + _t471*_t745 + _t472*_t746 + _t474*_t823 + _t475*_t824;
  const double _t855 = _t227*_t490;
  const double _t856 = _t763*na;
  const double _t860 = _t450*_t859;
  const double _t861 = _t468*_t585;
  const double _t864 = _t454*_t72;

  const double zk = _t29;
  const double dF_dna = _t2*(_hc2[0]*_t12*_t35 + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t18*_t23*nb + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t23*_t48*na*nb + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t23*_t35*na*nb - _t37 - _t41 - _t52 - _t68) + _t29;
  const double dF_dnb = _t2*(_hc2[0]*_t12*_t71 + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t18*_t23*na + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t23*_t76*na*nb + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t23*_t71*na*nb - _t22 - _t68 - _t74 - _t79) + _t29;
  const double d2F_dna2 = -_t117*_t21 + _t118*_t26 + _t133*_t140 + 0.2e1*_t168 - _t169*nb - _t170*nb + _t172*nb + _t173 + _t2*(_t107 + _t141 + _t167);
  const double d2F_dna_dnb = _t133*_t28 + _t135*_t137 + _t137*_t196 + _t168 + _t173 + _t181*_t26 + _t194*_t28 + _t2*(_t107 + _t117*_t142 - _t117*_t183 + _t133*_t27 - _t133*_t60 + _t135*_t95 - _t137*_t193 + _t137*_t201 + _t142*_t58 - 0.1e1 / 0.6e1*_t145 - _t151*_t60 + _t158*_t66 + _t160*_t208*_t65 - _t164*_t67 + _t179 - _t180*_t20 + _t180*_t26 + _t181*_t194 - _t181*_t73 - _t181*_t78 - 0.1e1 / 0.6e1*_t182 - _t183*_t58 - _t185*_t28 - _t186*_t28 - _t187*_t28 - _t194*_t60 + _t195*_t196 - _t197*_t60 + _t198*_t28 + _t199*_t28 + _t200*_t28 + _t203*na + _t203*nb - _t204*_t66 - _t205*_t66 + _t206*_t67 + _t207*_t67 - _t208*_t215 - _t210*_t67 - _t212*_t67 + _t39*_t60 - _t40 + _t50*_t60 - _t51 + _t60*_t73 + _t60*_t78) + _t216 - _t22 + _t26*_t27 - _t37 - _t41 - _t52 - _t74 - _t79;
  const double d2F_dnb2 = _t120*_t26 + _t140*_t194 + _t173 + _t2*(_t107 + _t236 + _t238) - _t21*_t58 + 0.2e1*_t216 - _t224*nb - _t225*nb + _t231*nb;
  const double d3F_dna3 = 0.3e1*_t116 + _t133*_t307 + _t135*_t349*na + _t136*_t347 + _t138*_t348 + _t142*_t240 - _t145 + _t151*_t307 + _t157*_t258*nb + _t160*_t258*nb - _t166*_t351 + _t2*(0.24e2*_hc3[0]*_t10*_t12*_t129*_t42*na*nb + 0.48e2*_hc3[0]*_t10*_t12*_t42*_t48*nb + 0.24e2*_hc3[0]*_t115*_t12*_t18*_t42*na*nb + 0.48e2*_hc3[0]*_t12*_t18*_t35*_t42*nb + 0.48e2*_hc3[0]*_t12*_t35*_t42*_t48*na*nb + 0.2e1*_hc3[5]*_t10*_t12*_t129*_t5*_t6*_t61*na*nb + 0.4e1*_hc3[5]*_t10*_t12*_t48*_t5*_t6*_t61*nb + 0.2e1*_hc3[5]*_t115*_t12*_t18*_t5*_t6*_t61*na*nb + 0.4e1*_hc3[5]*_t12*_t18*_t35*_t5*_t6*_t61*nb + 0.4e1*_hc3[5]*_t12*_t35*_t48*_t5*_t6*_t61*na*nb - _t122*_t239 - _t163*_t250 - _t165*_t250 - _t242 - _t243 - _t245*na - _t247*na - _t248*na - _t254*na - _t257*na - _t261*nb - _t292 - _t328 - _t344) + _t202*_t36 - _t241*_t26 + _t241*_t39*na + _t241*_t50*na - _t242*na - _t243*na - _t249*_t63 - _t307*_t39 - _t307*_t50 - _t308*na - _t345*nb - _t346*nb - _t350*nb + _t356;
  const double d3F_dna2_dnb = _t141 - 0.2e1 / 0.3e1*_t145 + _t157*_t418*_t64 + _t160*_t418*_t64 + _t2*(_hc2[0]*_t12*_t366 + 0.8e1*_hc3[0]*_t10*_t12*_t129*_t42*na*nb + 0.16e2*_hc3[0]*_t10*_t12*_t42*_t48*nb + 0.8e1*_hc3[0]*_t115*_t12*_t18*_t42*na*nb + 0.16e2*_hc3[0]*_t12*_t18*_t35*_t42*nb + 0.16e2*_hc3[0]*_t12*_t35*_t42*_t48*na*nb + (0.2e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t129*_t5*_t6*_t61*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t48*_t5*_t6*_t61*nb + (0.2e1 / 0.3e1)*_hc3[5]*_t115*_t12*_t18*_t5*_t6*_t61*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t35*_t5*_t6*_t61*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t35*_t48*_t5*_t6*_t61*na*nb + 0.4e1*_hc4[0]*_t10*_t12*_t129*_t15*_t23*na + 0.8e1*_hc4[0]*_t10*_t12*_t15*_t192*_t23*nb + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t23*_t380*na*nb + 0.8e1*_hc4[0]*_t10*_t12*_t15*_t23*_t48 + 0.24e2*_hc4[0]*_t10*_t12*_t18*_t23*_t90*na + 0.48e2*_hc4[0]*_t10*_t12*_t18*_t23*_t90*nb + 0.48e2*_hc4[0]*_t10*_t12*_t23*_t48*_t90*na*nb + 0.24e2*_hc4[0]*_t10*_t12*_t23*_t76*_t90*na*nb + 0.4e1*_hc4[0]*_t115*_t12*_t15*_t18*_t23*na + 0.4e1*_hc4[0]*_t115*_t12*_t15*_t23*_t76*na*nb + 0.4e1*_hc4[0]*_t12*_t129*_t15*_t23*_t71*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t178*_t18*_t23*nb + 0.8e1*_hc4[0]*_t12*_t15*_t178*_t23*_t48*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t18*_t23*_t35 + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t23*_t366*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t192*_t23*_t35*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t23*_t35*_t48*na + 0.8e1*_hc4[0]*_t12*_t15*_t23*_t35*_t76*nb + 0.8e1*_hc4[0]*_t12*_t15*_t23*_t48*_t71*nb + 0.48e2*_hc4[0]*_t12*_t18*_t23*_t35*_t90*na*nb + 0.24e2*_hc4[0]*_t12*_t18*_t23*_t71*_t90*na*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t98*na + (0.64e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t98*nb + (0.64e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t23*_t48*_t5*_t6*_t98*na*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t23*_t5*_t6*_t76*_t98*na*nb + (0.64e2 / 0.9e1)*_hc4[1]*_t12*_t18*_t23*_t35*_t5*_t6*_t98*na*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t12*_t18*_t23*_t5*_t6*_t71*_t98*na*nb + (0.1e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t23*_t82*_t83*na + (0.2e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t23*_t82*_t83*nb + (0.2e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t23*_t48*_t82*_t83*na*nb + (0.1e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t23*_t76*_t82*_t83*na*nb + (0.2e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t18*_t23*_t35*_t82*_t83*na*nb + (0.1e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t18*_t23*_t71*_t82*_t83*na*nb - _t102*na - _t118*_t185 - _t118*_t186 - _t118*_t187 + 0.2e1*_t12*_t35*_t87 + _t12*_t71*_t87 - _t121 - _t124 - _t130*_t373 - _t131 - _t133*_t387 - _t134*_t193 - _t134*_t94 - _t136*_t60 - _t137*_t381 - _t137*_t383 - _t139*_t237 - _t140*_t332 - _t140*_t384 - _t140*_t385 - _t151*_t387 - _t163*_t396 - _t166*_t395 - _t171*_t386 - _t240*_t91 - _t246*_t60 - _t253*_t67 - _t256*_t67 - _t260*_t401 - _t28*_t372 - _t28*_t374 - _t28*_t382 - _t340*_t400 - _t342*_t400 - _t367*_t39 - _t368*_t49 - _t369*_t91 - 0.1e1 / 0.6e1*_t370 - _t389*_t73 - _t389*_t78 - _t391*na - _t393*na - _t394*nb - _t397*_t398 - _t398*_t399 - _t412 - _t96) + _t238 - _t26*_t415 + _t39*_t414*na*nb + _t413*nb + _t414*_t50*na*nb - _t416*_t64 - _t417*_t64 - _t418*_t63*nb + _t419*nb - _t421*_t64 - _t422*_t64 + _t427;
  const double d3F_dna_dnb2 = _t167 - 0.2e1 / 0.3e1*_t182 + _t2*(_hc2[0]*_t12*_t432 + 0.8e1*_hc3[0]*_t10*_t12*_t229*_t42*na*nb + 0.16e2*_hc3[0]*_t10*_t12*_t42*_t76*na + 0.8e1*_hc3[0]*_t12*_t18*_t222*_t42*na*nb + 0.16e2*_hc3[0]*_t12*_t18*_t42*_t71*na + 0.16e2*_hc3[0]*_t12*_t42*_t71*_t76*na*nb + (0.2e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t229*_t5*_t6*_t61*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t5*_t6*_t61*_t76*na + (0.2e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t222*_t5*_t6*_t61*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t5*_t6*_t61*_t71*na + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t5*_t6*_t61*_t71*_t76*na*nb + 0.8e1*_hc4[0]*_t10*_t12*_t15*_t192*_t23*na + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t229*_t23*nb + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t23*_t441*na*nb + 0.8e1*_hc4[0]*_t10*_t12*_t15*_t23*_t76 + 0.48e2*_hc4[0]*_t10*_t12*_t18*_t23*_t90*na + 0.24e2*_hc4[0]*_t10*_t12*_t18*_t23*_t90*nb + 0.24e2*_hc4[0]*_t10*_t12*_t23*_t48*_t90*na*nb + 0.48e2*_hc4[0]*_t10*_t12*_t23*_t76*_t90*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t178*_t18*_t23*na + 0.8e1*_hc4[0]*_t12*_t15*_t178*_t23*_t76*na*nb + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t222*_t23*nb + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t23*_t432*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t18*_t23*_t71 + 0.8e1*_hc4[0]*_t12*_t15*_t192*_t23*_t71*na*nb + 0.4e1*_hc4[0]*_t12*_t15*_t222*_t23*_t48*na*nb + 0.4e1*_hc4[0]*_t12*_t15*_t229*_t23*_t35*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t23*_t35*_t76*na + 0.8e1*_hc4[0]*_t12*_t15*_t23*_t48*_t71*na + 0.8e1*_hc4[0]*_t12*_t15*_t23*_t71*_t76*nb + 0.24e2*_hc4[0]*_t12*_t18*_t23*_t35*_t90*na*nb + 0.48e2*_hc4[0]*_t12*_t18*_t23*_t71*_t90*na*nb + (0.64e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t98*na + (0.32e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t98*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t23*_t48*_t5*_t6*_t98*na*nb + (0.64e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t23*_t5*_t6*_t76*_t98*na*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t12*_t18*_t23*_t35*_t5*_t6*_t98*na*nb + (0.64e2 / 0.9e1)*_hc4[1]*_t12*_t18*_t23*_t5*_t6*_t71*_t98*na*nb + (0.2e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t23*_t82*_t83*na + (0.1e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t23*_t82*_t83*nb + (0.1e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t23*_t48*_t82*_t83*na*nb + (0.2e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t23*_t76*_t82*_t83*na*nb + (0.1e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t18*_t23*_t35*_t82*_t83*na*nb + (0.2e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t18*_t23*_t71*_t82*_t83*na*nb - _t102*nb - _t118*_t226 + _t12*_t35*_t87 + 0.2e1*_t12*_t71*_t87 - _t137*_t335 - _t137*_t442 - _t140*_t444 - _t149*_t194 - _t149*_t197 - _t171*_t94 - _t181*_t228 - _t195*_t230 - _t195*_t94 - _t212*_t406 - _t232*_t60 - _t233*_t448 - _t234*_t443 - _t237*_t449 - _t28*_t332 - _t28*_t436 - _t28*_t437 - _t28*_t438 - _t340*_t398 - _t342*_t398 - _t367*_t73 - _t368*_t77 - _t390*_t97 - _t392*_t97 - _t394*na - _t397*_t400 - _t399*_t400 - _t405*_t450 - _t409*_t454 - _t412 - _t423 - _t424 - _t425 - _t426 - _t433*_t91 - 0.1e1 / 0.6e1*_t434 - _t445*nb - _t446*nb - _t447*_t73 - _t447*_t78 - _t451*_t67 - _t453*_t67 - _t92) + _t206*_t418*_t64 + _t207*_t418*_t64 + _t236 - _t26*_t455 + _t413*na + _t414*_t73*na*nb + _t414*_t78*na*nb - _t418*_t63*na + _t419*na + _t427 - _t456*_t64 - _t458*_t64 - _t459*_t64 - _t460*_t64;
  const double d3F_dnb3 = _t14*_t202 + _t142*_t433 - _t182 - _t194*_t464 + _t194*_t479 - _t197*_t464 + _t197*_t479 + _t2*(0.24e2*_hc3[0]*_t10*_t12*_t229*_t42*na*nb + 0.48e2*_hc3[0]*_t10*_t12*_t42*_t76*na + 0.24e2*_hc3[0]*_t12*_t18*_t222*_t42*na*nb + 0.48e2*_hc3[0]*_t12*_t18*_t42*_t71*na + 0.48e2*_hc3[0]*_t12*_t42*_t71*_t76*na*nb + 0.2e1*_hc3[5]*_t10*_t12*_t229*_t5*_t6*_t61*na*nb + 0.4e1*_hc3[5]*_t10*_t12*_t5*_t6*_t61*_t76*na + 0.2e1*_hc3[5]*_t12*_t18*_t222*_t5*_t6*_t61*na*nb + 0.4e1*_hc3[5]*_t12*_t18*_t5*_t6*_t61*_t71*na + 0.4e1*_hc3[5]*_t12*_t5*_t6*_t61*_t71*_t76*na*nb - _t194*_t461 - _t197*_t461 - _t227*_t239 - _t232*_t462 - _t259*_t469 - _t292 - _t449*_t464 - _t451*_t467 - _t453*_t467 - _t462*_t463 - _t465 - _t466 - _t486 - _t488) + _t206*_t258*nb + _t207*_t258*nb + 0.3e1*_t223 + _t232*_t347 + _t233*_t348 + _t241*_t73*na + _t241*_t78*na - _t258*_t63 - _t26*_t461 + _t356 + _t449*_t490 - _t465*nb - _t466*nb - _t477*nb - _t478*nb - _t479*_t73 - _t479*_t78 - _t489*na;
  const double d4F_dna4 = 0.4e1*_hc2[0]*_t12*_t304 + 0.96e2*_hc3[0]*_t10*_t12*_t129*_t42*na*nb + 0.192e3*_hc3[0]*_t10*_t12*_t42*_t48*nb + 0.96e2*_hc3[0]*_t115*_t12*_t18*_t42*na*nb + 0.192e3*_hc3[0]*_t12*_t18*_t35*_t42*nb + 0.192e3*_hc3[0]*_t12*_t35*_t42*_t48*na*nb + 0.8e1*_hc3[5]*_t10*_t12*_t129*_t5*_t6*_t61*na*nb + 0.16e2*_hc3[5]*_t10*_t12*_t48*_t5*_t6*_t61*nb + 0.8e1*_hc3[5]*_t115*_t12*_t18*_t5*_t6*_t61*na*nb + 0.16e2*_hc3[5]*_t12*_t18*_t35*_t5*_t6*_t61*nb + 0.16e2*_hc3[5]*_t12*_t35*_t48*_t5*_t6*_t61*na*nb + 0.48e2*_hc4[0]*_t10*_t12*_t129*_t15*_t23*nb + 0.16e2*_hc4[0]*_t10*_t12*_t15*_t23*_t319*na*nb + 0.288e3*_hc4[0]*_t10*_t12*_t18*_t23*_t90*nb + 0.288e3*_hc4[0]*_t10*_t12*_t23*_t48*_t90*na*nb + 0.48e2*_hc4[0]*_t115*_t12*_t15*_t18*_t23*nb + 0.48e2*_hc4[0]*_t115*_t12*_t15*_t23*_t48*na*nb + 0.48e2*_hc4[0]*_t12*_t129*_t15*_t23*_t35*na*nb + 0.16e2*_hc4[0]*_t12*_t15*_t18*_t23*_t304*na*nb + 0.96e2*_hc4[0]*_t12*_t15*_t23*_t35*_t48*nb + 0.288e3*_hc4[0]*_t12*_t18*_t23*_t35*_t90*na*nb + (0.128e3 / 0.3e1)*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t98*nb + (0.128e3 / 0.3e1)*_hc4[1]*_t10*_t12*_t23*_t48*_t5*_t6*_t98*na*nb + (0.128e3 / 0.3e1)*_hc4[1]*_t12*_t18*_t23*_t35*_t5*_t6*_t98*na*nb + (0.4e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t23*_t82*_t83*nb + (0.4e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t23*_t48*_t82*_t83*na*nb + (0.4e1 / 0.3e1)*_hc4[2]*_t103*_t12*_t18*_t23*_t35*_t82*_t83*na*nb - _t101*_t564 - _t119*_t15*_t522 + 0.12e2*_t12*_t35*_t87 - _t123*_t507 - _t130*_t512 - _t133*_t526 - _t136*_t560 - _t139*_t640 - _t151*_t526 - _t16*_t510 - _t16*_t583 - _t164*_t572*_t65 + _t2*(_hc3[5]*_t122*_t588 + 0.6e1*_t115*_t503 + _t119*_t526 - _t119*_t531 + _t122*_t609 + _t123*_t523 - _t123*_t534 + _t13*_t501 + _t130*_t524 - _t130*_t536*na + _t132*_t542 + _t133*_t562 - _t133*_t563 + _t135*_t543 - _t136*_t523 + _t136*_t534 - _t138*_t524 + _t138*_t536*na - _t139*_t526 + _t139*_t531 + _t151*_t562 - _t151*_t563 + _t156*_t309*_t597 + _t159*_t319*_t597 + _t160*_t590*na + _t162*_t260*_t613 + _t164*_t598 - _t164*_t601 + _t166*_t598 - _t166*_t601 + _t23*_t255*_t610 + (0.4e1 / 0.3e1)*_t23*_t260*_t611 + _t240*_t575 + _t246*_t534 - _t253*_t568 + _t253*_t612 - _t255*_t584 + _t256*_t612 - _t309*_t605 + _t310*_t556 - _t319*_t607 - _t320*_t541 + _t320*_t557 + _t324*_t560 + _t326*_t560 + _t332*_t560 - _t335*_t404*_t507 - _t340*_t564 - _t342*_t564 + 0.4e1*_t35*_t502 - _t38*_t583 + _t39*_t563 - _t49*_t543 + _t50*_t563 - _t501*_t547 + _t501*_t566 - _t505 - _t506 + _t507*_t558 + _t507*_t559 - _t508 - _t509 - _t511 - _t513 - _t516 + _t518*_t555 - _t519 - _t520*_t541 - _t521 + _t524*_t94 + _t527*nb - 0.2e1 / 0.3e1*_t528 - _t530*nb - _t534*_t535 - _t536*_t537 - _t538*_t540 + _t541*_t555 - _t544*_t545 - _t553*_t554 + _t553*_t567 - _t555*_t557 - _t556*_t565 - _t558*_t560 - _t559*_t560 + _t560*_t561 + _t568*_t569 + _t568*_t570 - _t569*_t582 - _t570*_t582 + _t571*_t573 + _t571*_t587 - _t576*_t578 - 0.32e2*_t581 - _t587*_t599 - _t588*_t600 + _t589*_t590 - 0.2096e4 / 0.27e2*_t591 - 0.40e2 / 0.9e1*_t592 - _t593*_t594 + _t593*_t596 - _t593*_t603 - _t594*_t595 + _t595*_t596 - _t595*_t603 + _t639) - _t213*_t599*_t642 - _t246*_t560 - _t253*_t586 - _t256*_t586 - _t340*_t641 - _t342*_t641 - 0.2e1*_t370 - _t504*_t91 - _t505*na - _t506*na - _t508*na - _t509*na - _t511*na - _t513*na - _t516*na - _t519*na - _t643;
  const double d4F_dna3_dnb = 0.3e1*_hc2[0]*_t12*_t366 + 0.48e2*_hc3[0]*_t10*_t12*_t129*_t42*na*nb + 0.96e2*_hc3[0]*_t10*_t12*_t42*_t48*nb + 0.48e2*_hc3[0]*_t115*_t12*_t18*_t42*na*nb + 0.96e2*_hc3[0]*_t12*_t18*_t35*_t42*nb + 0.96e2*_hc3[0]*_t12*_t35*_t42*_t48*na*nb + 0.4e1*_hc3[5]*_t10*_t12*_t129*_t5*_t6*_t61*na*nb + 0.8e1*_hc3[5]*_t10*_t12*_t48*_t5*_t6*_t61*nb + 0.4e1*_hc3[5]*_t115*_t12*_t18*_t5*_t6*_t61*na*nb + 0.8e1*_hc3[5]*_t12*_t18*_t35*_t5*_t6*_t61*nb + 0.8e1*_hc3[5]*_t12*_t35*_t48*_t5*_t6*_t61*na*nb + 0.12e2*_hc4[0]*_t10*_t12*_t129*_t15*_t23*na + 0.24e2*_hc4[0]*_t10*_t12*_t15*_t192*_t23*nb + 0.12e2*_hc4[0]*_t10*_t12*_t15*_t23*_t380*na*nb + 0.24e2*_hc4[0]*_t10*_t12*_t15*_t23*_t48 + 0.216e3*_hc4[0]*_t10*_t12*_t18*_t23*_t90*nb + 0.216e3*_hc4[0]*_t10*_t12*_t23*_t48*_t90*na*nb + 0.12e2*_hc4[0]*_t115*_t12*_t15*_t18*_t23*na + 0.12e2*_hc4[0]*_t115*_t12*_t15*_t23*_t76*na*nb + 0.12e2*_hc4[0]*_t12*_t129*_t15*_t23*_t71*na*nb + 0.24e2*_hc4[0]*_t12*_t15*_t178*_t18*_t23*nb + 0.24e2*_hc4[0]*_t12*_t15*_t178*_t23*_t48*na*nb + 0.24e2*_hc4[0]*_t12*_t15*_t18*_t23*_t35 + 0.12e2*_hc4[0]*_t12*_t15*_t18*_t23*_t366*na*nb + 0.24e2*_hc4[0]*_t12*_t15*_t192*_t23*_t35*na*nb + 0.24e2*_hc4[0]*_t12*_t15*_t23*_t35*_t48*na + 0.24e2*_hc4[0]*_t12*_t15*_t23*_t35*_t76*nb + 0.24e2*_hc4[0]*_t12*_t15*_t23*_t48*_t71*nb + 0.216e3*_hc4[0]*_t12*_t18*_t23*_t35*_t90*na*nb + 0.32e2*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t98*nb + 0.32e2*_hc4[1]*_t10*_t12*_t23*_t48*_t5*_t6*_t98*na*nb + 0.32e2*_hc4[1]*_t12*_t18*_t23*_t35*_t5*_t6*_t98*na*nb + _hc4[2]*_t10*_t103*_t12*_t18*_t23*_t82*_t83*nb + _hc4[2]*_t10*_t103*_t12*_t23*_t48*_t82*_t83*na*nb + _hc4[2]*_t103*_t12*_t18*_t23*_t35*_t82*_t83*na*nb - _t101*_t89 - _t119*_t479 + 0.9e1*_t12*_t35*_t87 - _t130*_t347*_t72 - _t133*_t523 - _t135*_t524 - _t136*_t464 - _t139*_t560 - _t163*_t584 - _t166*_t568 - _t185*_t307 - _t186*_t307 - _t187*_t307 - _t193*_t539 + _t2*(_hc2[0]*_t12*_t648 + 0.24e2*_hc3[0]*_t10*_t12*_t129*_t42*na + 0.24e2*_hc3[0]*_t10*_t12*_t129*_t42*nb + 0.96e2*_hc3[0]*_t10*_t12*_t18*_t272*na + 0.288e3*_hc3[0]*_t10*_t12*_t18*_t272*nb + 0.48e2*_hc3[0]*_t10*_t12*_t192*_t42*nb + 0.288e3*_hc3[0]*_t10*_t12*_t272*_t48*na*nb + 0.96e2*_hc3[0]*_t10*_t12*_t272*_t76*na*nb + 0.8e1*_hc3[0]*_t10*_t12*_t319*_t42*na*nb + 0.24e2*_hc3[0]*_t10*_t12*_t380*_t42*na*nb + 0.48e2*_hc3[0]*_t10*_t12*_t42*_t48 + 0.24e2*_hc3[0]*_t115*_t12*_t18*_t42*na + 0.24e2*_hc3[0]*_t115*_t12*_t18*_t42*nb + 0.24e2*_hc3[0]*_t115*_t12*_t42*_t48*na*nb + 0.24e2*_hc3[0]*_t115*_t12*_t42*_t76*na*nb + 0.24e2*_hc3[0]*_t12*_t129*_t35*_t42*na*nb + 0.24e2*_hc3[0]*_t12*_t129*_t42*_t71*na*nb + 0.48e2*_hc3[0]*_t12*_t178*_t18*_t42*nb + 0.48e2*_hc3[0]*_t12*_t178*_t42*_t48*na*nb + 0.288e3*_hc3[0]*_t12*_t18*_t272*_t35*na*nb + 0.96e2*_hc3[0]*_t12*_t18*_t272*_t71*na*nb + 0.8e1*_hc3[0]*_t12*_t18*_t304*_t42*na*nb + 0.48e2*_hc3[0]*_t12*_t18*_t35*_t42 + 0.24e2*_hc3[0]*_t12*_t18*_t366*_t42*na*nb + 0.48e2*_hc3[0]*_t12*_t192*_t35*_t42*na*nb + 0.48e2*_hc3[0]*_t12*_t35*_t42*_t48*na + 0.48e2*_hc3[0]*_t12*_t35*_t42*_t48*nb + 0.48e2*_hc3[0]*_t12*_t35*_t42*_t76*nb + 0.48e2*_hc3[0]*_t12*_t42*_t48*_t71*nb + 0.2e1*_hc3[5]*_t10*_t12*_t129*_t5*_t6*_t61*na + 0.2e1*_hc3[5]*_t10*_t12*_t129*_t5*_t6*_t61*nb + 0.12e2*_hc3[5]*_t10*_t12*_t18*_t279*_t5*_t6*na + 0.36e2*_hc3[5]*_t10*_t12*_t18*_t279*_t5*_t6*nb + 0.4e1*_hc3[5]*_t10*_t12*_t192*_t5*_t6*_t61*nb + 0.36e2*_hc3[5]*_t10*_t12*_t279*_t48*_t5*_t6*na*nb + 0.12e2*_hc3[5]*_t10*_t12*_t279*_t5*_t6*_t76*na*nb + (0.2e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t319*_t5*_t6*_t61*na*nb + 0.2e1*_hc3[5]*_t10*_t12*_t380*_t5*_t6*_t61*na*nb + 0.4e1*_hc3[5]*_t10*_t12*_t48*_t5*_t6*_t61 + 0.2e1*_hc3[5]*_t115*_t12*_t18*_t5*_t6*_t61*na + 0.2e1*_hc3[5]*_t115*_t12*_t18*_t5*_t6*_t61*nb + 0.2e1*_hc3[5]*_t115*_t12*_t48*_t5*_t6*_t61*na*nb + 0.2e1*_hc3[5]*_t115*_t12*_t5*_t6*_t61*_t76*na*nb + 0.2e1*_hc3[5]*_t12*_t129*_t35*_t5*_t6*_t61*na*nb + 0.2e1*_hc3[5]*_t12*_t129*_t5*_t6*_t61*_t71*na*nb + 0.4e1*_hc3[5]*_t12*_t178*_t18*_t5*_t6*_t61*nb + 0.4e1*_hc3[5]*_t12*_t178*_t48*_t5*_t6*_t61*na*nb + 0.36e2*_hc3[5]*_t12*_t18*_t279*_t35*_t5*_t6*na*nb + 0.12e2*_hc3[5]*_t12*_t18*_t279*_t5*_t6*_t71*na*nb + (0.2e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t304*_t5*_t6*_t61*na*nb + 0.4e1*_hc3[5]*_t12*_t18*_t35*_t5*_t6*_t61 + 0.2e1*_hc3[5]*_t12*_t18*_t366*_t5*_t6*_t61*na*nb + 0.4e1*_hc3[5]*_t12*_t192*_t35*_t5*_t6*_t61*na*nb + 0.4e1*_hc3[5]*_t12*_t35*_t48*_t5*_t6*_t61*na + 0.4e1*_hc3[5]*_t12*_t35*_t48*_t5*_t6*_t61*nb + 0.4e1*_hc3[5]*_t12*_t35*_t5*_t6*_t61*_t76*nb + 0.4e1*_hc3[5]*_t12*_t48*_t5*_t6*_t61*_t71*nb + 0.12e2*_hc4[0]*_t10*_t12*_t129*_t15*_t23 + 0.72e2*_hc4[0]*_t10*_t12*_t129*_t23*_t90*na*nb + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t23*_t319*na + 0.12e2*_hc4[0]*_t10*_t12*_t15*_t23*_t380*nb + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t23*_t661*na*nb + 0.144e3*_hc4[0]*_t10*_t12*_t23*_t48*_t90*nb + 0.12e2*_hc4[0]*_t115*_t12*_t15*_t18*_t23 + 0.12e2*_hc4[0]*_t115*_t12*_t15*_t192*_t23*na*nb + 0.12e2*_hc4[0]*_t115*_t12*_t15*_t23*_t48*na + 0.12e2*_hc4[0]*_t115*_t12*_t15*_t23*_t76*nb + 0.72e2*_hc4[0]*_t115*_t12*_t18*_t23*_t90*na*nb + 0.12e2*_hc4[0]*_t12*_t129*_t15*_t178*_t23*na*nb + 0.12e2*_hc4[0]*_t12*_t129*_t15*_t23*_t35*na + 0.12e2*_hc4[0]*_t12*_t129*_t15*_t23*_t71*nb + 0.24e2*_hc4[0]*_t12*_t15*_t178*_t23*_t48*nb + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t23*_t304*na + 0.12e2*_hc4[0]*_t12*_t15*_t18*_t23*_t366*nb + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t23*_t648*na*nb + 0.24e2*_hc4[0]*_t12*_t15*_t192*_t23*_t35*nb + 0.4e1*_hc4[0]*_t12*_t15*_t23*_t304*_t76*na*nb + 0.4e1*_hc4[0]*_t12*_t15*_t23*_t319*_t71*na*nb + 0.12e2*_hc4[0]*_t12*_t15*_t23*_t35*_t380*na*nb + 0.24e2*_hc4[0]*_t12*_t15*_t23*_t35*_t48 + 0.12e2*_hc4[0]*_t12*_t15*_t23*_t366*_t48*na*nb + 0.144e3*_hc4[0]*_t12*_t18*_t23*_t35*_t90*nb + 0.144e3*_hc4[0]*_t12*_t23*_t35*_t48*_t90*na*nb + (0.32e2 / 0.3e1)*_hc4[1]*_t10*_t12*_t129*_t23*_t5*_t6*_t98*na*nb + (0.64e2 / 0.3e1)*_hc4[1]*_t10*_t12*_t23*_t48*_t5*_t6*_t98*nb + (0.32e2 / 0.3e1)*_hc4[1]*_t115*_t12*_t18*_t23*_t5*_t6*_t98*na*nb + (0.64e2 / 0.3e1)*_hc4[1]*_t12*_t18*_t23*_t35*_t5*_t6*_t98*nb + (0.64e2 / 0.3e1)*_hc4[1]*_t12*_t23*_t35*_t48*_t5*_t6*_t98*na*nb + (0.1e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t129*_t23*_t82*_t83*na*nb + (0.2e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t23*_t48*_t82*_t83*nb + (0.1e1 / 0.3e1)*_hc4[2]*_t103*_t115*_t12*_t18*_t23*_t82*_t83*na*nb + (0.2e1 / 0.3e1)*_hc4[2]*_t103*_t12*_t18*_t23*_t35*_t82*_t83*nb + (0.2e1 / 0.3e1)*_hc4[2]*_t103*_t12*_t23*_t35*_t48*_t82*_t83*na*nb + 0.24e2*_t10*_t12*_t18*_t42*_t93*na + 0.72e2*_t10*_t12*_t18*_t42*_t93*nb + 0.72e2*_t10*_t12*_t42*_t48*_t93*na*nb + 0.24e2*_t10*_t12*_t42*_t76*_t93*na*nb + 0.3e1*_t115*_t12*_t87 - _t119*_t534 - _t119*_t651 + 0.72e2*_t12*_t18*_t35*_t42*_t93*na*nb + 0.24e2*_t12*_t18*_t42*_t71*_t93*na*nb + 0.3e1*_t12*_t267*_t35 + _t12*_t267*_t71 - _t122*_t665 - _t123*_t353 - _t123*_t649 - _t130*_t650 - _t130*_t652 - _t130*_t664 - _t133*_t657 - _t133*_t683 - _t136*_t667 - _t137*_t662 - _t138*_t676 - _t139*_t461 - _t151*_t657 - _t151*_t683 - _t163*_t674 - _t164*_t712 - _t165*_t674 - _t166*_t712 - _t194*_t682 - _t197*_t682 - _t201*_t241*_t404 - _t210*_t713 - _t212*_t713 - _t239*_t371 - _t245 - _t246*_t667 - _t247 - _t248 - _t250*_t260 - _t250*_t408 - _t250*_t411 - _t250*_t688 - _t253*_t687 - _t254 - _t256*_t687 - _t257 - _t261 - _t274*_t305 - _t275 - _t277*_t504 - _t278 - _t28*_t309*_t77 - _t281*_t686 - _t305*_t372 - _t305*_t374 - _t306*_t381 - _t309*_t708 - _t311 - _t319*_t709 - _t320*_t373 - _t321 - _t325 - _t327 - _t340*_t572 - _t342*_t572 - _t347*_t371*_t49 - _t347*_t666 - _t348*_t538 - _t348*_t544 - _t349*_t668 - _t353*_t535 - _t373*_t520 - _t381*_t663 - _t390*_t658 - _t392*_t658 - _t448*_t555 - _t462*_t559 - _t462*_t675 - _t462*_t677 - _t462*_t678 - _t462*_t679 - _t464*_t680 - _t467*_t698 - _t467*_t702 - _t467*_t704 - _t48*_t690 - _t48*_t707 - _t520*_t663 - 0.1e1 / 0.6e1*_t528 - _t547*_t648 - _t554*_t661 - _t565*_t60 - _t569*_t691 - _t570*_t691 - 0.16e2*_t581 - 0.524e3 / 0.9e1*_t591 - 0.10e2 / 0.3e1*_t592 - 0.1e1 / 0.3e1*_t593*_t692 - _t593*_t710 - 0.1e1 / 0.3e1*_t595*_t692 - _t595*_t710 - _t600*_t703 - _t653 - _t654 - _t655 - _t656 - _t669 - _t670 - _t671 - _t672 - 0.1e1 / 0.3e1*_t684 - _t693*_t694 - _t693*_t711 - _t694*_t695 - _t695*_t711 - 0.10e2 / 0.9e1*_t696 - 0.524e3 / 0.27e2*_t697 - _t699*_t700 - _t700*_t701 - _t705*_t706 - _t728 - _t737) - _t246*_t464 - _t253*_t351 - _t255*_t705 - _t313*_t738 - _t328 - _t332*_t740*na - _t340*_t97 - _t342*_t97 - _t345 - _t346 - _t347*_t372 - _t347*_t374 - _t348*_t381 - _t370 - _t39*_t651 - _t390*_t741 - _t392*_t741 - _t488 - _t50*_t651 - _t561*_t740*na - _t588*_t599 - _t653*na - _t654*na - _t739*nb - _t744;
  const double d4F_dna2_dnb2 = 0.2e1*_hc2[0]*_t12*_t366 + 0.2e1*_hc2[0]*_t12*_t432 + 0.16e2*_hc3[0]*_t10*_t12*_t129*_t42*na*nb + 0.64e2*_hc3[0]*_t10*_t12*_t18*_t42 + 0.64e2*_hc3[0]*_t10*_t12*_t192*_t42*na*nb + 0.16e2*_hc3[0]*_t10*_t12*_t229*_t42*na*nb + 0.64e2*_hc3[0]*_t10*_t12*_t42*_t48*na + 0.32e2*_hc3[0]*_t10*_t12*_t42*_t48*nb + 0.32e2*_hc3[0]*_t10*_t12*_t42*_t76*na + 0.64e2*_hc3[0]*_t10*_t12*_t42*_t76*nb + 0.16e2*_hc3[0]*_t115*_t12*_t18*_t42*na*nb + 0.64e2*_hc3[0]*_t12*_t178*_t18*_t42*na*nb + 0.16e2*_hc3[0]*_t12*_t18*_t222*_t42*na*nb + 0.64e2*_hc3[0]*_t12*_t18*_t35*_t42*na + 0.32e2*_hc3[0]*_t12*_t18*_t35*_t42*nb + 0.32e2*_hc3[0]*_t12*_t18*_t42*_t71*na + 0.64e2*_hc3[0]*_t12*_t18*_t42*_t71*nb + 0.32e2*_hc3[0]*_t12*_t35*_t42*_t48*na*nb + 0.64e2*_hc3[0]*_t12*_t35*_t42*_t76*na*nb + 0.64e2*_hc3[0]*_t12*_t42*_t48*_t71*na*nb + 0.32e2*_hc3[0]*_t12*_t42*_t71*_t76*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t129*_t5*_t6*_t61*na*nb + (0.16e2 / 0.3e1)*_hc3[5]*_t10*_t12*_t18*_t5*_t6*_t61 + (0.16e2 / 0.3e1)*_hc3[5]*_t10*_t12*_t192*_t5*_t6*_t61*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t229*_t5*_t6*_t61*na*nb + (0.16e2 / 0.3e1)*_hc3[5]*_t10*_t12*_t48*_t5*_t6*_t61*na + (0.8e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t48*_t5*_t6*_t61*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t5*_t6*_t61*_t76*na + (0.16e2 / 0.3e1)*_hc3[5]*_t10*_t12*_t5*_t6*_t61*_t76*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t115*_t12*_t18*_t5*_t6*_t61*na*nb + (0.16e2 / 0.3e1)*_hc3[5]*_t12*_t178*_t18*_t5*_t6*_t61*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t222*_t5*_t6*_t61*na*nb + (0.16e2 / 0.3e1)*_hc3[5]*_t12*_t18*_t35*_t5*_t6*_t61*na + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t35*_t5*_t6*_t61*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t5*_t6*_t61*_t71*na + (0.16e2 / 0.3e1)*_hc3[5]*_t12*_t18*_t5*_t6*_t61*_t71*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t35*_t48*_t5*_t6*_t61*na*nb + (0.16e2 / 0.3e1)*_hc3[5]*_t12*_t35*_t5*_t6*_t61*_t76*na*nb + (0.16e2 / 0.3e1)*_hc3[5]*_t12*_t48*_t5*_t6*_t61*_t71*na*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t5*_t6*_t61*_t71*_t76*na*nb + 0.8e1*_hc4[0]*_t10*_t12*_t129*_t15*_t23*na + 0.16e2*_hc4[0]*_t10*_t12*_t15*_t192*_t23*na + 0.16e2*_hc4[0]*_t10*_t12*_t15*_t192*_t23*nb + 0.8e1*_hc4[0]*_t10*_t12*_t15*_t229*_t23*nb + 0.8e1*_hc4[0]*_t10*_t12*_t15*_t23*_t380*na*nb + 0.8e1*_hc4[0]*_t10*_t12*_t15*_t23*_t441*na*nb + 0.16e2*_hc4[0]*_t10*_t12*_t15*_t23*_t48 + 0.16e2*_hc4[0]*_t10*_t12*_t15*_t23*_t76 + 0.144e3*_hc4[0]*_t10*_t12*_t18*_t23*_t90*na + 0.144e3*_hc4[0]*_t10*_t12*_t18*_t23*_t90*nb + 0.144e3*_hc4[0]*_t10*_t12*_t23*_t48*_t90*na*nb + 0.144e3*_hc4[0]*_t10*_t12*_t23*_t76*_t90*na*nb + 0.8e1*_hc4[0]*_t115*_t12*_t15*_t18*_t23*na + 0.8e1*_hc4[0]*_t115*_t12*_t15*_t23*_t76*na*nb + 0.8e1*_hc4[0]*_t12*_t129*_t15*_t23*_t71*na*nb + 0.16e2*_hc4[0]*_t12*_t15*_t178*_t18*_t23*na + 0.16e2*_hc4[0]*_t12*_t15*_t178*_t18*_t23*nb + 0.16e2*_hc4[0]*_t12*_t15*_t178*_t23*_t48*na*nb + 0.16e2*_hc4[0]*_t12*_t15*_t178*_t23*_t76*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t18*_t222*_t23*nb + 0.16e2*_hc4[0]*_t12*_t15*_t18*_t23*_t35 + 0.8e1*_hc4[0]*_t12*_t15*_t18*_t23*_t366*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t18*_t23*_t432*na*nb + 0.16e2*_hc4[0]*_t12*_t15*_t18*_t23*_t71 + 0.16e2*_hc4[0]*_t12*_t15*_t192*_t23*_t35*na*nb + 0.16e2*_hc4[0]*_t12*_t15*_t192*_t23*_t71*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t222*_t23*_t48*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t229*_t23*_t35*na*nb + 0.16e2*_hc4[0]*_t12*_t15*_t23*_t35*_t48*na + 0.16e2*_hc4[0]*_t12*_t15*_t23*_t35*_t76*na + 0.16e2*_hc4[0]*_t12*_t15*_t23*_t35*_t76*nb + 0.16e2*_hc4[0]*_t12*_t15*_t23*_t48*_t71*na + 0.16e2*_hc4[0]*_t12*_t15*_t23*_t48*_t71*nb + 0.16e2*_hc4[0]*_t12*_t15*_t23*_t71*_t76*nb + 0.144e3*_hc4[0]*_t12*_t18*_t23*_t35*_t90*na*nb + 0.144e3*_hc4[0]*_t12*_t18*_t23*_t71*_t90*na*nb + (0.64e2 / 0.3e1)*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t98*na + (0.64e2 / 0.3e1)*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t98*nb + (0.64e2 / 0.3e1)*_hc4[1]*_t10*_t12*_t23*_t48*_t5*_t6*_t98*na*nb + (0.64e2 / 0.3e1)*_hc4[1]*_t10*_t12*_t23*_t5*_t6*_t76*_t98*na*nb + (0.64e2 / 0.3e1)*_hc4[1]*_t12*_t18*_t23*_t35*_t5*_t6*_t98*na*nb + (0.64e2 / 0.3e1)*_hc4[1]*_t12*_t18*_t23*_t5*_t6*_t71*_t98*na*nb + (0.2e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t23*_t82*_t83*na + (0.2e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t23*_t82*_t83*nb + (0.2e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t23*_t48*_t82*_t83*na*nb + (0.2e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t23*_t76*_t82*_t83*na*nb + (0.2e1 / 0.3e1)*_hc4[2]*_t103*_t12*_t18*_t23*_t35*_t82*_t83*na*nb + (0.2e1 / 0.3e1)*_hc4[2]*_t103*_t12*_t18*_t23*_t71*_t82*_t83*na*nb - _t101*_t572 - _t101*_t817 - _t118*_t228 - _t119*_t762 + 0.6e1*_t12*_t35*_t87 + 0.6e1*_t12*_t71*_t87 - _t120*_t123 - _t130*_t171 - _t133*_t812 - _t134*_t230 - _t136*_t237 - _t139*_t556 - _t140*_t436 - _t140*_t437 - _t140*_t438 - _t151*_t812 - _t16*_t754 - _t161*_t253 - _t161*_t256 - _t161*_t451 - _t161*_t453 - _t162*_t213*_t400*_t72 - _t194*_t813 - _t197*_t813 - _t198*_t818 - _t199*_t818 + _t2*(_hc2[0]*_t12*_t752 + 0.16e2*_hc3[0]*_t10*_t12*_t129*_t42*na + 0.192e3*_hc3[0]*_t10*_t12*_t18*_t272*na + 0.192e3*_hc3[0]*_t10*_t12*_t18*_t272*nb + 0.32e2*_hc3[0]*_t10*_t12*_t192*_t42*na + 0.32e2*_hc3[0]*_t10*_t12*_t192*_t42*nb + 0.16e2*_hc3[0]*_t10*_t12*_t229*_t42*nb + 0.192e3*_hc3[0]*_t10*_t12*_t272*_t48*na*nb + 0.192e3*_hc3[0]*_t10*_t12*_t272*_t76*na*nb + 0.16e2*_hc3[0]*_t10*_t12*_t380*_t42*na*nb + 0.16e2*_hc3[0]*_t10*_t12*_t42*_t441*na*nb + 0.32e2*_hc3[0]*_t10*_t12*_t42*_t48 + 0.32e2*_hc3[0]*_t10*_t12*_t42*_t76 + 0.16e2*_hc3[0]*_t115*_t12*_t18*_t42*na + 0.16e2*_hc3[0]*_t115*_t12*_t42*_t76*na*nb + 0.16e2*_hc3[0]*_t12*_t129*_t42*_t71*na*nb + 0.32e2*_hc3[0]*_t12*_t178*_t18*_t42*na + 0.32e2*_hc3[0]*_t12*_t178*_t18*_t42*nb + 0.32e2*_hc3[0]*_t12*_t178*_t42*_t48*na*nb + 0.32e2*_hc3[0]*_t12*_t178*_t42*_t76*na*nb + 0.16e2*_hc3[0]*_t12*_t18*_t222*_t42*nb + 0.192e3*_hc3[0]*_t12*_t18*_t272*_t35*na*nb + 0.192e3*_hc3[0]*_t12*_t18*_t272*_t71*na*nb + 0.32e2*_hc3[0]*_t12*_t18*_t35*_t42 + 0.16e2*_hc3[0]*_t12*_t18*_t366*_t42*na*nb + 0.16e2*_hc3[0]*_t12*_t18*_t42*_t432*na*nb + 0.32e2*_hc3[0]*_t12*_t18*_t42*_t71 + 0.32e2*_hc3[0]*_t12*_t192*_t35*_t42*na*nb + 0.32e2*_hc3[0]*_t12*_t192*_t42*_t71*na*nb + 0.16e2*_hc3[0]*_t12*_t222*_t42*_t48*na*nb + 0.16e2*_hc3[0]*_t12*_t229*_t35*_t42*na*nb + 0.32e2*_hc3[0]*_t12*_t35*_t42*_t48*na + 0.32e2*_hc3[0]*_t12*_t35*_t42*_t76*na + 0.32e2*_hc3[0]*_t12*_t35*_t42*_t76*nb + 0.32e2*_hc3[0]*_t12*_t42*_t48*_t71*na + 0.32e2*_hc3[0]*_t12*_t42*_t48*_t71*nb + 0.32e2*_hc3[0]*_t12*_t42*_t71*_t76*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t129*_t5*_t6*_t61*na + 0.24e2*_hc3[5]*_t10*_t12*_t18*_t279*_t5*_t6*na + 0.24e2*_hc3[5]*_t10*_t12*_t18*_t279*_t5*_t6*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t192*_t5*_t6*_t61*na + (0.8e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t192*_t5*_t6*_t61*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t229*_t5*_t6*_t61*nb + 0.24e2*_hc3[5]*_t10*_t12*_t279*_t48*_t5*_t6*na*nb + 0.24e2*_hc3[5]*_t10*_t12*_t279*_t5*_t6*_t76*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t380*_t5*_t6*_t61*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t441*_t5*_t6*_t61*na*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t48*_t5*_t6*_t61 + (0.8e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t5*_t6*_t61*_t76 + (0.4e1 / 0.3e1)*_hc3[5]*_t115*_t12*_t18*_t5*_t6*_t61*na + (0.4e1 / 0.3e1)*_hc3[5]*_t115*_t12*_t5*_t6*_t61*_t76*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t129*_t5*_t6*_t61*_t71*na*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t178*_t18*_t5*_t6*_t61*na + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t178*_t18*_t5*_t6*_t61*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t178*_t48*_t5*_t6*_t61*na*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t178*_t5*_t6*_t61*_t76*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t222*_t5*_t6*_t61*nb + 0.24e2*_hc3[5]*_t12*_t18*_t279*_t35*_t5*_t6*na*nb + 0.24e2*_hc3[5]*_t12*_t18*_t279*_t5*_t6*_t71*na*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t35*_t5*_t6*_t61 + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t366*_t5*_t6*_t61*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t432*_t5*_t6*_t61*na*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t5*_t6*_t61*_t71 + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t192*_t35*_t5*_t6*_t61*na*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t192*_t5*_t6*_t61*_t71*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t222*_t48*_t5*_t6*_t61*na*nb + (0.4e1 / 0.3e1)*_hc3[5]*_t12*_t229*_t35*_t5*_t6*_t61*na*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t35*_t48*_t5*_t6*_t61*na + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t35*_t5*_t6*_t61*_t76*na + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t35*_t5*_t6*_t61*_t76*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t48*_t5*_t6*_t61*_t71*na + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t48*_t5*_t6*_t61*_t71*nb + (0.8e1 / 0.3e1)*_hc3[5]*_t12*_t5*_t6*_t61*_t71*_t76*nb + 0.24e2*_hc4[0]*_t10*_t12*_t129*_t23*_t90*na*nb + 0.16e2*_hc4[0]*_t10*_t12*_t15*_t192*_t23 + 0.8e1*_hc4[0]*_t10*_t12*_t15*_t23*_t380*na + 0.8e1*_hc4[0]*_t10*_t12*_t15*_t23*_t441*nb + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t23*_t773*na*nb + 0.96e2*_hc4[0]*_t10*_t12*_t18*_t23*_t90 + 0.96e2*_hc4[0]*_t10*_t12*_t192*_t23*_t90*na*nb + 0.24e2*_hc4[0]*_t10*_t12*_t229*_t23*_t90*na*nb + 0.96e2*_hc4[0]*_t10*_t12*_t23*_t48*_t90*na + 0.48e2*_hc4[0]*_t10*_t12*_t23*_t48*_t90*nb + 0.48e2*_hc4[0]*_t10*_t12*_t23*_t76*_t90*na + 0.96e2*_hc4[0]*_t10*_t12*_t23*_t76*_t90*nb + 0.4e1*_hc4[0]*_t115*_t12*_t15*_t229*_t23*na*nb + 0.8e1*_hc4[0]*_t115*_t12*_t15*_t23*_t76*na + 0.24e2*_hc4[0]*_t115*_t12*_t18*_t23*_t90*na*nb + 0.4e1*_hc4[0]*_t12*_t129*_t15*_t222*_t23*na*nb + 0.8e1*_hc4[0]*_t12*_t129*_t15*_t23*_t71*na + 0.16e2*_hc4[0]*_t12*_t15*_t178*_t18*_t23 + 0.16e2*_hc4[0]*_t12*_t15*_t178*_t192*_t23*na*nb + 0.16e2*_hc4[0]*_t12*_t15*_t178*_t23*_t48*na + 0.16e2*_hc4[0]*_t12*_t15*_t178*_t23*_t76*nb + 0.8e1*_hc4[0]*_t12*_t15*_t18*_t23*_t366*na + 0.8e1*_hc4[0]*_t12*_t15*_t18*_t23*_t432*nb + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t23*_t752*na*nb + 0.16e2*_hc4[0]*_t12*_t15*_t192*_t23*_t35*na + 0.16e2*_hc4[0]*_t12*_t15*_t192*_t23*_t71*nb + 0.8e1*_hc4[0]*_t12*_t15*_t222*_t23*_t48*nb + 0.8e1*_hc4[0]*_t12*_t15*_t229*_t23*_t35*nb + 0.8e1*_hc4[0]*_t12*_t15*_t23*_t35*_t441*na*nb + 0.16e2*_hc4[0]*_t12*_t15*_t23*_t35*_t76 + 0.8e1*_hc4[0]*_t12*_t15*_t23*_t366*_t76*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t23*_t380*_t71*na*nb + 0.8e1*_hc4[0]*_t12*_t15*_t23*_t432*_t48*na*nb + 0.16e2*_hc4[0]*_t12*_t15*_t23*_t48*_t71 + 0.96e2*_hc4[0]*_t12*_t178*_t18*_t23*_t90*na*nb + 0.24e2*_hc4[0]*_t12*_t18*_t222*_t23*_t90*na*nb + 0.96e2*_hc4[0]*_t12*_t18*_t23*_t35*_t90*na + 0.48e2*_hc4[0]*_t12*_t18*_t23*_t35*_t90*nb + 0.48e2*_hc4[0]*_t12*_t18*_t23*_t71*_t90*na + 0.96e2*_hc4[0]*_t12*_t18*_t23*_t71*_t90*nb + 0.48e2*_hc4[0]*_t12*_t23*_t35*_t48*_t90*na*nb + 0.96e2*_hc4[0]*_t12*_t23*_t35*_t76*_t90*na*nb + 0.96e2*_hc4[0]*_t12*_t23*_t48*_t71*_t90*na*nb + 0.48e2*_hc4[0]*_t12*_t23*_t71*_t76*_t90*na*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t129*_t23*_t5*_t6*_t98*na*nb + (0.128e3 / 0.9e1)*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t98 + (0.128e3 / 0.9e1)*_hc4[1]*_t10*_t12*_t192*_t23*_t5*_t6*_t98*na*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t229*_t23*_t5*_t6*_t98*na*nb + (0.128e3 / 0.9e1)*_hc4[1]*_t10*_t12*_t23*_t48*_t5*_t6*_t98*na + (0.64e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t23*_t48*_t5*_t6*_t98*nb + (0.64e2 / 0.9e1)*_hc4[1]*_t10*_t12*_t23*_t5*_t6*_t76*_t98*na + (0.128e3 / 0.9e1)*_hc4[1]*_t10*_t12*_t23*_t5*_t6*_t76*_t98*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t115*_t12*_t18*_t23*_t5*_t6*_t98*na*nb + (0.128e3 / 0.9e1)*_hc4[1]*_t12*_t178*_t18*_t23*_t5*_t6*_t98*na*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t12*_t18*_t222*_t23*_t5*_t6*_t98*na*nb + (0.128e3 / 0.9e1)*_hc4[1]*_t12*_t18*_t23*_t35*_t5*_t6*_t98*na + (0.64e2 / 0.9e1)*_hc4[1]*_t12*_t18*_t23*_t35*_t5*_t6*_t98*nb + (0.64e2 / 0.9e1)*_hc4[1]*_t12*_t18*_t23*_t5*_t6*_t71*_t98*na + (0.128e3 / 0.9e1)*_hc4[1]*_t12*_t18*_t23*_t5*_t6*_t71*_t98*nb + (0.64e2 / 0.9e1)*_hc4[1]*_t12*_t23*_t35*_t48*_t5*_t6*_t98*na*nb + (0.128e3 / 0.9e1)*_hc4[1]*_t12*_t23*_t35*_t5*_t6*_t76*_t98*na*nb + (0.128e3 / 0.9e1)*_hc4[1]*_t12*_t23*_t48*_t5*_t6*_t71*_t98*na*nb + (0.64e2 / 0.9e1)*_hc4[1]*_t12*_t23*_t5*_t6*_t71*_t76*_t98*na*nb + (0.1e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t129*_t23*_t82*_t83*na*nb + (0.4e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t23*_t82*_t83 + (0.4e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t192*_t23*_t82*_t83*na*nb + (0.1e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t229*_t23*_t82*_t83*na*nb + (0.4e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t23*_t48*_t82*_t83*na + (0.2e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t23*_t48*_t82*_t83*nb + (0.2e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t23*_t76*_t82*_t83*na + (0.4e1 / 0.9e1)*_hc4[2]*_t10*_t103*_t12*_t23*_t76*_t82*_t83*nb + (0.1e1 / 0.9e1)*_hc4[2]*_t103*_t115*_t12*_t18*_t23*_t82*_t83*na*nb + (0.4e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t178*_t18*_t23*_t82*_t83*na*nb + (0.1e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t18*_t222*_t23*_t82*_t83*na*nb + (0.4e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t18*_t23*_t35*_t82*_t83*na + (0.2e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t18*_t23*_t35*_t82*_t83*nb + (0.2e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t18*_t23*_t71*_t82*_t83*na + (0.4e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t18*_t23*_t71*_t82*_t83*nb + (0.2e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t23*_t35*_t48*_t82*_t83*na*nb + (0.4e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t23*_t35*_t76*_t82*_t83*na*nb + (0.4e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t23*_t48*_t71*_t82*_t83*na*nb + (0.2e1 / 0.9e1)*_hc4[2]*_t103*_t12*_t23*_t71*_t76*_t82*_t83*na*nb + 0.48e2*_t10*_t12*_t18*_t42*_t93*na + 0.48e2*_t10*_t12*_t18*_t42*_t93*nb + 0.48e2*_t10*_t12*_t42*_t48*_t93*na*nb + 0.48e2*_t10*_t12*_t42*_t76*_t93*na*nb - 0.32e2 / 0.3e1*_t101 + _t115*_t12*_t87 - _t118*_t274 - _t118*_t332 - _t118*_t436 - _t118*_t437 - _t118*_t438 - _t119*_t447 + 0.4e1*_t12*_t178*_t87 + 0.48e2*_t12*_t18*_t35*_t42*_t93*na*nb + 0.48e2*_t12*_t18*_t42*_t71*_t93*na*nb + _t12*_t222*_t87 + 0.2e1*_t12*_t267*_t35 + 0.2e1*_t12*_t267*_t71 - _t120*_t274 - _t122*_t230*_t28 - _t123*_t389 - _t130*_t774 - _t133*_t787 - _t134*_t335 - _t134*_t442 - _t136*_t149 - _t137*_t538 - _t137*_t775 - _t139*_t455 - _t140*_t371*_t77 - _t140*_t435*_t49 - _t149*_t246 - _t151*_t787 - _t161*_t227*_t410 - _t161*_t229*_t599 - _t161*_t698 - _t161*_t702 - _t161*_t704 - _t161*_t804 - _t161*_t805 - _t164*_t809 - _t166*_t809 - _t185*_t782 - _t186*_t782 - _t187*_t782 - _t192*_t806 - _t194*_t787 - _t197*_t787 - _t198*_t415 - _t198*_t455 - _t199*_t415 - _t199*_t455 - _t200*_t415 - _t200*_t455 - _t201*_t38*_t556 - _t201*_t556*_t72 - _t206*_t791 - _t207*_t791 - _t210*_t809 - _t212*_t809 - _t226*_t447 - _t228*_t389 - _t232*_t387 - _t233*_t237*_t38 - _t235*_t381 - _t235*_t383 - _t235*_t520 - _t237*_t675 - _t237*_t677 - _t237*_t678 - _t237*_t679 - _t237*_t783 - _t237*_t784 - _t237*_t785 - _t253*_t406 - _t256*_t406 - _t276*_t390 - _t276*_t392 - _t277*_t525 - _t277*_t548 - _t28*_t666 - _t332*_t762 - _t335*_t767 - _t335*_t776 - _t340*_t790 - _t342*_t790 - 0.32e2 / 0.3e1*_t342*na - _t355*_t589 - _t371*_t770 - _t383*_t518 - _t383*_t541 - _t384*_t762 - _t385*_t762 - _t387*_t463 - _t389*_t535 - _t389*_t780 - _t391 - _t393 - _t395*_t451 - _t396*_t452 - _t397*_t789 - _t399*_t789 - _t408*_t799 - _t409*_t700 - _t411*_t796 - _t411*_t799 - _t415*_t449 - _t416 - _t417 - _t420*_t469 - _t420*_t76*_t807 - _t421 - _t422 - _t435*_t770 - _t442*_t776 - _t445 - _t446 - _t450*_t798 - _t456 - _t458 - _t459 - _t460 - _t468*_t798 - _t48*_t797 - _t517*_t94 - _t520*_t776 - _t537*_t778 - _t544*_t777 - _t545*_t730 - _t547*_t752 - _t554*_t773 - _t556*_t680 - _t556*_t786 - _t569*_t793 - _t570*_t793 - _t579*_t800 - 0.1048e4 / 0.27e2*_t591 - 0.20e2 / 0.9e1*_t592 - _t593*_t792 - _t593*_t808 - _t595*_t792 - _t595*_t808 - _t606*_t706 - _t662*_t777 - _t668*_t763 - 0.2e1 / 0.9e1*_t684 - _t688*_t796 - _t688*_t799 - _t693*_t792 - _t693*_t808 - _t695*_t792 - _t695*_t808 - 0.20e2 / 0.9e1*_t696 - 0.1048e4 / 0.27e2*_t697 - _t72*_t735*_t803 - _t728 - _t73*_t768 - _t73*_t769 - _t731*_t782 - _t733*_t803 - _t734*_t803 - _t736*_t803 - _t753 - _t755 - _t756 - _t757 - _t758 - _t759 - _t76*_t797 - _t760 - _t761 - _t763*_t94 - _t764 - _t766 - _t768*_t78 - _t769*_t78 - _t774*_t94 - _t778*_t779 - _t781*na - _t781*nb - 0.2e1 / 0.9e1*_t788 - _t793*_t794 - _t793*_t795 - _t798*_t807 - _t800*_t802 - 0.96e2*_t91) - _t200*_t818 - _t210*_t820 - _t212*_t820 - _t215*_t789 - _t232*_t237 - _t237*_t246 - _t237*_t463 - _t252*_t404*_t819 - _t252*_t807*_t819 - _t26*_t810 - _t260*_t606 - _t340*_t642 - _t342*_t642 - 0.1e1 / 0.3e1*_t370 - _t382*_t490 - _t383*_t540 - _t384*_t811 - _t385*_t811 - _t39*_t514 - _t390*_t814 - _t392*_t814 - _t397*_t642 - _t399*_t642 - 0.4e1 / 0.3e1*_t402 - _t403*_t818 - _t408*_t821 - _t411*_t821 - _t416*nb - _t417*nb - _t421*nb - _t422*nb - 0.1e1 / 0.3e1*_t434 - _t442*_t777 - _t449*_t556 - _t450*_t604 - _t456*na - _t458*na - _t460*na - _t479*_t628 - _t50*_t514 - _t514*_t73 - _t532*_t91 - _t539*_t94 - _t63*_t819 - _t643 - _t655*na - _t656*na - _t658*_t91 - _t72*_t765 - _t753*na - _t753*nb - _t755*na - _t755*nb - _t756*na - _t756*nb - _t757*na - _t757*nb - _t758*nb - _t759*nb - _t76*_t806 - _t760*nb - _t761*nb - _t764*na - _t766*na - _t815*nb - _t816*nb;
  const double d4F_dna_dnb3 = 0.3e1*_hc2[0]*_t12*_t432 + 0.48e2*_hc3[0]*_t10*_t12*_t229*_t42*na*nb + 0.96e2*_hc3[0]*_t10*_t12*_t42*_t76*na + 0.48e2*_hc3[0]*_t12*_t18*_t222*_t42*na*nb + 0.96e2*_hc3[0]*_t12*_t18*_t42*_t71*na + 0.96e2*_hc3[0]*_t12*_t42*_t71*_t76*na*nb + 0.4e1*_hc3[5]*_t10*_t12*_t229*_t5*_t6*_t61*na*nb + 0.8e1*_hc3[5]*_t10*_t12*_t5*_t6*_t61*_t76*na + 0.4e1*_hc3[5]*_t12*_t18*_t222*_t5*_t6*_t61*na*nb + 0.8e1*_hc3[5]*_t12*_t18*_t5*_t6*_t61*_t71*na + 0.8e1*_hc3[5]*_t12*_t5*_t6*_t61*_t71*_t76*na*nb + 0.24e2*_hc4[0]*_t10*_t12*_t15*_t192*_t23*na + 0.12e2*_hc4[0]*_t10*_t12*_t15*_t229*_t23*nb + 0.12e2*_hc4[0]*_t10*_t12*_t15*_t23*_t441*na*nb + 0.24e2*_hc4[0]*_t10*_t12*_t15*_t23*_t76 + 0.216e3*_hc4[0]*_t10*_t12*_t18*_t23*_t90*na + 0.216e3*_hc4[0]*_t10*_t12*_t23*_t76*_t90*na*nb + 0.24e2*_hc4[0]*_t12*_t15*_t178*_t18*_t23*na + 0.24e2*_hc4[0]*_t12*_t15*_t178*_t23*_t76*na*nb + 0.12e2*_hc4[0]*_t12*_t15*_t18*_t222*_t23*nb + 0.12e2*_hc4[0]*_t12*_t15*_t18*_t23*_t432*na*nb + 0.24e2*_hc4[0]*_t12*_t15*_t18*_t23*_t71 + 0.24e2*_hc4[0]*_t12*_t15*_t192*_t23*_t71*na*nb + 0.12e2*_hc4[0]*_t12*_t15*_t222*_t23*_t48*na*nb + 0.12e2*_hc4[0]*_t12*_t15*_t229*_t23*_t35*na*nb + 0.24e2*_hc4[0]*_t12*_t15*_t23*_t35*_t76*na + 0.24e2*_hc4[0]*_t12*_t15*_t23*_t48*_t71*na + 0.24e2*_hc4[0]*_t12*_t15*_t23*_t71*_t76*nb + 0.216e3*_hc4[0]*_t12*_t18*_t23*_t71*_t90*na*nb + 0.32e2*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t98*na + 0.32e2*_hc4[1]*_t10*_t12*_t23*_t5*_t6*_t76*_t98*na*nb + 0.32e2*_hc4[1]*_t12*_t18*_t23*_t5*_t6*_t71*_t98*na*nb + _hc4[2]*_t10*_t103*_t12*_t18*_t23*_t82*_t83*na + _hc4[2]*_t10*_t103*_t12*_t23*_t76*_t82*_t83*na*nb + _hc4[2]*_t103*_t12*_t18*_t23*_t71*_t82*_t83*na*nb - _t101*_t369 + 0.9e1*_t12*_t71*_t87 - _t162*_t469*_t585 - _t185*_t479 - _t186*_t479 - _t187*_t479 - _t194*_t847 - _t197*_t847 + _t2*(_hc2[0]*_t12*_t825 + 0.288e3*_hc3[0]*_t10*_t12*_t18*_t272*na + 0.96e2*_hc3[0]*_t10*_t12*_t18*_t272*nb + 0.48e2*_hc3[0]*_t10*_t12*_t192*_t42*na + 0.24e2*_hc3[0]*_t10*_t12*_t229*_t42*na + 0.24e2*_hc3[0]*_t10*_t12*_t229*_t42*nb + 0.96e2*_hc3[0]*_t10*_t12*_t272*_t48*na*nb + 0.288e3*_hc3[0]*_t10*_t12*_t272*_t76*na*nb + 0.24e2*_hc3[0]*_t10*_t12*_t42*_t441*na*nb + 0.8e1*_hc3[0]*_t10*_t12*_t42*_t482*na*nb + 0.48e2*_hc3[0]*_t10*_t12*_t42*_t76 + 0.48e2*_hc3[0]*_t12*_t178*_t18*_t42*na + 0.48e2*_hc3[0]*_t12*_t178*_t42*_t76*na*nb + 0.24e2*_hc3[0]*_t12*_t18*_t222*_t42*na + 0.24e2*_hc3[0]*_t12*_t18*_t222*_t42*nb + 0.96e2*_hc3[0]*_t12*_t18*_t272*_t35*na*nb + 0.288e3*_hc3[0]*_t12*_t18*_t272*_t71*na*nb + 0.24e2*_hc3[0]*_t12*_t18*_t42*_t432*na*nb + 0.8e1*_hc3[0]*_t12*_t18*_t42*_t476*na*nb + 0.48e2*_hc3[0]*_t12*_t18*_t42*_t71 + 0.48e2*_hc3[0]*_t12*_t192*_t42*_t71*na*nb + 0.24e2*_hc3[0]*_t12*_t222*_t42*_t48*na*nb + 0.24e2*_hc3[0]*_t12*_t222*_t42*_t76*na*nb + 0.24e2*_hc3[0]*_t12*_t229*_t35*_t42*na*nb + 0.24e2*_hc3[0]*_t12*_t229*_t42*_t71*na*nb + 0.48e2*_hc3[0]*_t12*_t35*_t42*_t76*na + 0.48e2*_hc3[0]*_t12*_t42*_t48*_t71*na + 0.48e2*_hc3[0]*_t12*_t42*_t71*_t76*na + 0.48e2*_hc3[0]*_t12*_t42*_t71*_t76*nb + 0.36e2*_hc3[5]*_t10*_t12*_t18*_t279*_t5*_t6*na + 0.12e2*_hc3[5]*_t10*_t12*_t18*_t279*_t5*_t6*nb + 0.4e1*_hc3[5]*_t10*_t12*_t192*_t5*_t6*_t61*na + 0.2e1*_hc3[5]*_t10*_t12*_t229*_t5*_t6*_t61*na + 0.2e1*_hc3[5]*_t10*_t12*_t229*_t5*_t6*_t61*nb + 0.12e2*_hc3[5]*_t10*_t12*_t279*_t48*_t5*_t6*na*nb + 0.36e2*_hc3[5]*_t10*_t12*_t279*_t5*_t6*_t76*na*nb + 0.2e1*_hc3[5]*_t10*_t12*_t441*_t5*_t6*_t61*na*nb + (0.2e1 / 0.3e1)*_hc3[5]*_t10*_t12*_t482*_t5*_t6*_t61*na*nb + 0.4e1*_hc3[5]*_t10*_t12*_t5*_t6*_t61*_t76 + 0.4e1*_hc3[5]*_t12*_t178*_t18*_t5*_t6*_t61*na + 0.4e1*_hc3[5]*_t12*_t178*_t5*_t6*_t61*_t76*na*nb + 0.2e1*_hc3[5]*_t12*_t18*_t222*_t5*_t6*_t61*na + 0.2e1*_hc3[5]*_t12*_t18*_t222*_t5*_t6*_t61*nb + 0.12e2*_hc3[5]*_t12*_t18*_t279*_t35*_t5*_t6*na*nb + 0.36e2*_hc3[5]*_t12*_t18*_t279*_t5*_t6*_t71*na*nb + 0.2e1*_hc3[5]*_t12*_t18*_t432*_t5*_t6*_t61*na*nb + (0.2e1 / 0.3e1)*_hc3[5]*_t12*_t18*_t476*_t5*_t6*_t61*na*nb + 0.4e1*_hc3[5]*_t12*_t18*_t5*_t6*_t61*_t71 + 0.4e1*_hc3[5]*_t12*_t192*_t5*_t6*_t61*_t71*na*nb + 0.2e1*_hc3[5]*_t12*_t222*_t48*_t5*_t6*_t61*na*nb + 0.2e1*_hc3[5]*_t12*_t222*_t5*_t6*_t61*_t76*na*nb + 0.2e1*_hc3[5]*_t12*_t229*_t35*_t5*_t6*_t61*na*nb + 0.2e1*_hc3[5]*_t12*_t229*_t5*_t6*_t61*_t71*na*nb + 0.4e1*_hc3[5]*_t12*_t35*_t5*_t6*_t61*_t76*na + 0.4e1*_hc3[5]*_t12*_t48*_t5*_t6*_t61*_t71*na + 0.4e1*_hc3[5]*_t12*_t5*_t6*_t61*_t71*_t76*na + 0.4e1*_hc3[5]*_t12*_t5*_t6*_t61*_t71*_t76*nb + 0.12e2*_hc4[0]*_t10*_t12*_t15*_t229*_t23 + 0.12e2*_hc4[0]*_t10*_t12*_t15*_t23*_t441*na + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t23*_t482*nb + 0.4e1*_hc4[0]*_t10*_t12*_t15*_t23*_t834*na*nb + 0.72e2*_hc4[0]*_t10*_t12*_t229*_t23*_t90*na*nb + 0.144e3*_hc4[0]*_t10*_t12*_t23*_t76*_t90*na + 0.12e2*_hc4[0]*_t12*_t15*_t178*_t229*_t23*na*nb + 0.24e2*_hc4[0]*_t12*_t15*_t178*_t23*_t76*na + 0.12e2*_hc4[0]*_t12*_t15*_t18*_t222*_t23 + 0.12e2*_hc4[0]*_t12*_t15*_t18*_t23*_t432*na + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t23*_t476*nb + 0.4e1*_hc4[0]*_t12*_t15*_t18*_t23*_t825*na*nb + 0.12e2*_hc4[0]*_t12*_t15*_t192*_t222*_t23*na*nb + 0.24e2*_hc4[0]*_t12*_t15*_t192*_t23*_t71*na + 0.12e2*_hc4[0]*_t12*_t15*_t222*_t23*_t48*na + 0.12e2*_hc4[0]*_t12*_t15*_t222*_t23*_t76*nb + 0.12e2*_hc4[0]*_t12*_t15*_t229*_t23*_t35*na + 0.12e2*_hc4[0]*_t12*_t15*_t229*_t23*_t71*nb + 0.4e1*_hc4[0]*_t12*_t15*_t23*_t35*_t482*na*nb + 0.12e2*_hc4[0]*_t12*_t15*_t23*_t432*_t76*na*nb + 0.12e2*_hc4[0]*_t12*_t15*_t23*_t441*_t71*na*nb + 0.4e1*_hc4[0]*_t12*_t15*_t23*_t476*_t48*na*nb + 0.24e2*_hc4[0]*_t12*_t15*_t23*_t71*_t76 + 0.72e2*_hc4[0]*_t12*_t18*_t222*_t23*_t90*na*nb + 0.144e3*_hc4[0]*_t12*_t18*_t23*_t71*_t90*na + 0.144e3*_hc4[0]*_t12*_t23*_t71*_t76*_t90*na*nb + (0.32e2 / 0.3e1)*_hc4[1]*_t10*_t12*_t229*_t23*_t5*_t6*_t98*na*nb + (0.64e2 / 0.3e1)*_hc4[1]*_t10*_t12*_t23*_t5*_t6*_t76*_t98*na + (0.32e2 / 0.3e1)*_hc4[1]*_t12*_t18*_t222*_t23*_t5*_t6*_t98*na*nb + (0.64e2 / 0.3e1)*_hc4[1]*_t12*_t18*_t23*_t5*_t6*_t71*_t98*na + (0.64e2 / 0.3e1)*_hc4[1]*_t12*_t23*_t5*_t6*_t71*_t76*_t98*na*nb + (0.1e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t229*_t23*_t82*_t83*na*nb + (0.2e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t23*_t76*_t82*_t83*na + (0.1e1 / 0.3e1)*_hc4[2]*_t103*_t12*_t18*_t222*_t23*_t82*_t83*na*nb + (0.2e1 / 0.3e1)*_hc4[2]*_t103*_t12*_t18*_t23*_t71*_t82*_t83*na + (0.2e1 / 0.3e1)*_hc4[2]*_t103*_t12*_t23*_t71*_t76*_t82*_t83*na*nb + 0.72e2*_t10*_t12*_t18*_t42*_t93*na + 0.24e2*_t10*_t12*_t18*_t42*_t93*nb + 0.24e2*_t10*_t12*_t42*_t48*_t93*na*nb + 0.72e2*_t10*_t12*_t42*_t76*_t93*na*nb + _t10*_t12*_t623 + 0.24e2*_t12*_t18*_t35*_t42*_t93*na*nb + 0.72e2*_t12*_t18*_t42*_t71*_t93*na*nb + 0.3e1*_t12*_t222*_t87 + _t12*_t267*_t35 + 0.3e1*_t12*_t267*_t71 - _t133*_t682 - _t137*_t544 - _t151*_t682 - _t162*_t227*_t703 - _t164*_t713 - _t166*_t713 - _t181*_t274 - _t181*_t481 - _t192*_t259*_t468 - _t193*_t830 - _t194*_t657 - _t194*_t683 - _t195*_t483 - _t197*_t657 - _t197*_t683 - _t198*_t461 - _t199*_t461 - _t200*_t461 - _t201*_t464*_t72 - _t209*_t674 - _t210*_t712 - _t211*_t674 - _t212*_t712 - _t226*_t534 - _t226*_t651 - _t227*_t347*_t94 - _t227*_t665 - _t228*_t353 - _t228*_t649 - _t230*_t650 - _t230*_t652 - _t230*_t664 - _t232*_t244 - _t232*_t667 - _t233*_t676 - _t239*_t435 - _t241*_t449 - _t244*_t463 - _t251*_t451 - _t251*_t453 - _t258*_t407 - _t274*_t323 - _t277*_t522 - _t277*_t837 - _t28*_t480*_t49 - _t305*_t485 - _t347*_t435*_t77 - _t348*_t662 - _t348*_t775 - _t353*_t780 - _t397*_t817 - _t399*_t817 - _t403*_t461 - _t442*_t835 - _t444*_t479 - _t448*_t839 - _t449*_t461 - _t451*_t687 - _t453*_t687 - _t462*_t783 - _t462*_t784 - _t462*_t785 - _t462*_t840 - _t462*_t841 - _t463*_t667 - _t464*_t786 - _t467*_t804 - _t467*_t805 - _t467*_t845 - _t479*_t831 - _t48*_t842 - _t480*_t708 - _t482*_t709 - _t483*_t833 - _t490*_t836 - _t520*_t833 - _t520*_t835 - _t547*_t825 - _t554*_t834 - _t582*_t802 - 0.524e3 / 0.27e2*_t591 - 0.10e2 / 0.9e1*_t592 - _t593*_t694 - _t593*_t711 - _t595*_t694 - _t595*_t711 - _t60*_t838 - _t627 - _t629 - _t632 - _t635 - 0.1e1 / 0.9e1*_t684 - _t690*_t76 - _t691*_t794 - _t691*_t795 - _t693*_t710 - _t693*_t843 - _t695*_t710 - _t695*_t843 - 0.10e2 / 0.3e1*_t696 - 0.524e3 / 0.9e1*_t697 - _t699*_t844 - _t701*_t844 - _t707*_t76 - _t716 - _t717 - _t718 - _t719 - _t720 - _t723 - _t724 - _t725 - _t726 - _t727 - _t737 - _t742 - _t743 - _t76*_t842 - 0.1e1 / 0.3e1*_t788 - _t815 - _t816 - _t826 - _t827 - _t828 - _t829 - _t830*_t94 - 0.1e1 / 0.6e1*_t832) - _t210*_t585 - _t212*_t585 - _t228*_t305 - _t230*_t306 - _t232*_t464 - _t307*_t72*_t779 - _t312*_t738 - _t344 - _t351*_t451 - _t382*_t846 - _t397*_t97 - _t399*_t97 - _t434 - _t444*_t490 - _t449*_t560 - _t452*_t705 - _t463*_t464 - _t479*_t731 - _t486 - _t489 - _t651*_t73 - _t651*_t78 - _t73*_t848 - _t739*na - _t744 - _t78*_t848 - _t826*nb - _t827*nb - _t828*nb - _t829*nb - _t831*_t846;
  const double d4F_dnb4 = 0.4e1*_hc2[0]*_t12*_t476 + 0.96e2*_hc3[0]*_t10*_t12*_t229*_t42*na*nb + 0.192e3*_hc3[0]*_t10*_t12*_t42*_t76*na + 0.96e2*_hc3[0]*_t12*_t18*_t222*_t42*na*nb + 0.192e3*_hc3[0]*_t12*_t18*_t42*_t71*na + 0.192e3*_hc3[0]*_t12*_t42*_t71*_t76*na*nb + 0.8e1*_hc3[5]*_t10*_t12*_t229*_t5*_t6*_t61*na*nb + 0.16e2*_hc3[5]*_t10*_t12*_t5*_t6*_t61*_t76*na + 0.8e1*_hc3[5]*_t12*_t18*_t222*_t5*_t6*_t61*na*nb + 0.16e2*_hc3[5]*_t12*_t18*_t5*_t6*_t61*_t71*na + 0.16e2*_hc3[5]*_t12*_t5*_t6*_t61*_t71*_t76*na*nb + 0.48e2*_hc4[0]*_t10*_t12*_t15*_t229*_t23*na + 0.16e2*_hc4[0]*_t10*_t12*_t15*_t23*_t482*na*nb + 0.288e3*_hc4[0]*_t10*_t12*_t18*_t23*_t90*na + 0.288e3*_hc4[0]*_t10*_t12*_t23*_t76*_t90*na*nb + 0.48e2*_hc4[0]*_t12*_t15*_t18*_t222*_t23*na + 0.16e2*_hc4[0]*_t12*_t15*_t18*_t23*_t476*na*nb + 0.48e2*_hc4[0]*_t12*_t15*_t222*_t23*_t76*na*nb + 0.48e2*_hc4[0]*_t12*_t15*_t229*_t23*_t71*na*nb + 0.96e2*_hc4[0]*_t12*_t15*_t23*_t71*_t76*na + 0.288e3*_hc4[0]*_t12*_t18*_t23*_t71*_t90*na*nb + (0.128e3 / 0.3e1)*_hc4[1]*_t10*_t12*_t18*_t23*_t5*_t6*_t98*na + (0.128e3 / 0.3e1)*_hc4[1]*_t10*_t12*_t23*_t5*_t6*_t76*_t98*na*nb + (0.128e3 / 0.3e1)*_hc4[1]*_t12*_t18*_t23*_t5*_t6*_t71*_t98*na*nb + (0.4e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t18*_t23*_t82*_t83*na + (0.4e1 / 0.3e1)*_hc4[2]*_t10*_t103*_t12*_t23*_t76*_t82*_t83*na*nb + (0.4e1 / 0.3e1)*_hc4[2]*_t103*_t12*_t18*_t23*_t71*_t82*_t83*na*nb - _t101*_t858 + 0.12e2*_t12*_t71*_t87 - _t15*_t226*_t276 - _t194*_t853 - _t197*_t853 + _t2*(_hc3[5]*_t229*_t861 + (0.4e1 / 0.3e1)*_t105*_t695*na + _t13*_t850 + _t156*_t480*_t597 + _t159*_t482*_t597 - _t194*_t563 + _t194*_t851 + _t196*_t480*_t811 - _t197*_t563 + _t197*_t851 + _t206*_t862 + _t207*_t862 - _t210*_t601 - _t212*_t601 + _t212*_t863*na + 0.6e1*_t222*_t503 - _t226*_t531 + _t226*_t853 - _t227*_t307*_t537 + _t227*_t586*_t801 + _t227*_t609 - _t228*_t534 + _t228*_t847 + _t23*_t452*_t610 + (0.4e1 / 0.3e1)*_t23*_t611*_t72*_t76 - _t230*_t855 + _t232*_t534 - _t232*_t847 + _t233*_t855 + _t252*_t450*_t863 + _t382*_t560 - _t382*_t852 - _t397*_t858 - _t399*_t858 + _t433*_t575 + _t449*_t531 - _t449*_t853 + (0.4e1 / 0.3e1)*_t450*_t608 - _t451*_t585 + _t451*_t612 - _t453*_t585 + _t453*_t612 - _t454*_t860 + _t463*_t534 - _t463*_t847 - _t480*_t605 - _t480*_t765*na + _t481*_t556 - _t481*_t762 - _t482*_t607 + _t483*_t557 - _t483*_t767 - _t483*_t856 + _t484*_t560 - _t484*_t852 + _t485*_t560 - _t485*_t852 + 0.4e1*_t502*_t71 - _t520*_t767 - _t520*_t856 + _t527*na - _t530*na - _t534*_t780 - _t540*_t775 - _t545*_t662 - _t547*_t850 - _t554*_t857 - _t556*_t838 - _t557*_t839 + _t560*_t831 - _t560*_t840 - _t560*_t841 + _t563*_t73 + _t563*_t78 + _t566*_t850 + _t567*_t857 - _t576*_t686 - 0.32e2*_t580*_t802 - _t582*_t794 - _t582*_t795 + _t585*_t794 + _t585*_t795 - _t586*_t845 - _t594*_t693 - _t594*_t695 - _t603*_t693 - _t603*_t695 + _t613*_t864 + _t628*_t847 + _t639 - 0.40e2 / 0.9e1*_t696 - 0.2096e4 / 0.27e2*_t697 - _t73*_t851 + _t762*_t838 + _t767*_t839 - _t78*_t851 + _t780*_t847 + _t801*_t860 - _t831*_t852 - 0.2e1 / 0.3e1*_t832 - _t836*_t854 + _t839*_t856 + _t840*_t852 + _t841*_t852 - _t844*_t861) - _t212*_t65*_t817 - _t228*_t852 - _t232*_t560 - _t252*_t860 - _t383*_t512*na - _t397*_t641 - _t399*_t641 - _t433*_t738 - 0.2e1*_t434 - _t449*_t640 - _t450*_t510 - _t451*_t586 - _t453*_t586 - _t463*_t560 - _t481*_t811 - _t483*_t545 - _t484*_t854 - _t485*_t854 - _t531*_t73 - _t531*_t78 - _t64*_t859*_t864 - _t643 - _t780*_t852 - _t837*_t91;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
}
#endif
