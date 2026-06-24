/*
  Generated from python/lda_exc/lda_c_vwn_3.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_vwn_3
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
  const double _t4 = _t3*(z * z * z * z);
  const double _t5 = _hc2[0]*_t4;
  const double _t6 = z + 0.1e1;
  const double _t7 = _hc2[0]*_t3;
  const double _t8 = _t1*_t7;
  const double _t9 = (0.9e1 / 0.4e1)*_t2 - 0.9e1 / 0.4e1;
  const double _t10 = _t9/_hc3[0];
  const double _t11 = _hc4[0]*_t10;
  const double _t12 = _t11*_t8;
  const double _t13 = (z * z);
  const double _t14 = _t13 + 0.1e1;
  const double _t15 = 0.1e1 - z;
  const double _t16 = _t14*_t15;
  const double _t17 = _t12*_t16;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (z * z * z);
  const double _t19 = 0.4e1*_t18;
  const double _t20 = _hc0[1] - _hc1[1];
  const double _t21 = _t12*_t14;
  const double _t22 = _t12*_t6;
  const double _t23 = 0.2e1*_t15;
  const double _t24 = _t22*_t23;
  const double _t25 = _t20*_t7;
  const double _t26 = _t11*_t25;
  const double _t27 = _t16*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = _hc0[2] + _hc1[2];
  const double _t29 = 0.12e2*_t13;
  const double _t30 = _t18*_t7;
  const double _t31 = 0.8e1*_t20;
  const double _t32 = 0.4e1*z;
  const double _t33 = _t15*_t32;
  const double _t34 = _t14*_t6;
  const double _t35 = 0.2e1*_t34;
  const double _t36 = _t25*z;
  const double _t37 = _t11*_t36;
  const double _t38 = _t15*_t6;
  const double _t39 = 0.4e1*_t38;
  const double _t40 = _t28*_t6;
  const double _t41 = _t11*_t16;
  const double _t42 = _t41*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = 0.24e2*_t8;
  const double _t44 = 0.12e2*_t28;
  const double _t45 = _hc0[3] - _hc1[3];
  const double _t46 = _t13*_t7;
  const double _t47 = 0.36e2*_t20;
  const double _t48 = 0.12e2*z;
  const double _t49 = 0.6e1*_t12;
  const double _t50 = 0.12e2*_t37;
  const double _t51 = 0.6e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = _t11*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = _t52*_t7;
  const double _t54 = _t11*_t7;
  const double _t55 = _t54*z;
  const double _t56 = 0.6e1*_t6;
  const double _t57 = _t15*_t56;
  const double _t58 = _t28*_t57;
  const double _t59 = 0.3e1*_t28;
  const double _t60 = _t45*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _hc0[4] + _hc1[4];
  const double _t62 = 0.24e2*_t55;
  const double _t63 = 0.24e2*_t26;
  const double _t64 = 0.8e1*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = _hc2[5]*_t4;
  const double _t66 = _hc4[1]*_t10;
  const double _t67 = _t16*_t8;
  const double _t68 = _t66*_t67;
  const double _t69 = _hc2[5]*_t3;
  const double _t70 = _t1*_t69;
  const double _t71 = _t11*_t70;
  const double _t72 = _t16*_t71;
  const double _t73 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t74 = _hc4[0]*_t9;
  const double _t75 = _t73*_t74;
  const double _t76 = _hc3[5]*_t75;
  const double _t77 = _t67*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = _t66*_t8;
  const double _t79 = _t52*_t70;
  const double _t80 = _t34*_t8;
  const double _t81 = _t6*_t78;
  const double _t82 = _t23*_t81;
  const double _t83 = _t70*z;
  const double _t84 = _t11*_t83;
  const double _t85 = _t23*_t6;
  const double _t86 = _t76*_t8;
  const double _t87 = _t85*_t86;
  const double _t88 = _t25*_t66;
  const double _t89 = _t16*_t6;
  const double _t90 = _t20*_t69;
  const double _t91 = _t11*_t90;
  const double _t92 = _t25*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = _t18*_t69;
  const double _t94 = 0.4e1*_t84;
  const double _t95 = 0.2e1*_t14;
  const double _t96 = _t32*_t6;
  const double _t97 = _t52*_t6;
  const double _t98 = 0.2e1*_t97;
  const double _t99 = _t39*_t66;
  const double _t100 = _t33*_t6;
  const double _t101 = 0.2e1*_t16;
  const double _t102 = _t66*_t7;
  const double _t103 = _t102*_t16;
  const double _t104 = _t41*_t69;
  const double _t105 = _t36*_t39;
  const double _t106 = _t40*_t7;
  const double _t107 = _t16*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = 0.6e1*_t15;
  const double _t109 = _t6*_t66;
  const double _t110 = 0.12e2*_t36;
  const double _t111 = _t48*_t91;
  const double _t112 = _t110*_t76;
  const double _t113 = _t15*_t66;
  const double _t114 = _t34*_t59;
  const double _t115 = _t7*_t76;
  const double _t116 = _t58*z;
  const double _t117 = _t107*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t118 = _hc2[9]*_t4;
  const double _t119 = _hc4[2]*_t10;
  const double _t120 = _t119*_t67;
  const double _t121 = _hc2[9]*_t3;
  const double _t122 = _t1*_t121;
  const double _t123 = _t122*_t41;
  const double _t124 = _t66*_t70;
  const double _t125 = 0.2e1*_t89;
  const double _t126 = _t6*_t67;
  const double _t127 = _hc4[1]*_t9;
  const double _t128 = _hc3[5]*_t73;
  const double _t129 = _t127*_t128;
  const double _t130 = 0.2e1*_t129;
  const double _t131 = _hc3[9]*_t75;
  const double _t132 = _t131*_t67;
  const double _t133 = _t70*_t76;
  const double _t134 = (0.1e1 / ((_hc3[0]) * (_hc3[0]) * (_hc3[0])));
  const double _t135 = ((_hc3[5]) * (_hc3[5]));
  const double _t136 = _t134*_t135;
  const double _t137 = _t136*_t74;
  const double _t138 = 0.2e1*_t137;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t139 = _t119*_t8;
  const double _t140 = _t122*_t52;
  const double _t141 = _t139*_t85;
  const double _t142 = _t11*_t122;
  const double _t143 = _t142*_t85;
  const double _t144 = _t100*_t8;
  const double _t145 = _t131*_t8;
  const double _t146 = _t145*_t85;
  const double _t147 = _t119*_t25;
  const double _t148 = _t121*_t20;
  const double _t149 = _t41*_t6;
  const double _t150 = _t125*_t90;
  const double _t151 = _t25*_t89;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t152 = 0.8e1*_t83;
  const double _t153 = 0.4e1*_t14;
  const double _t154 = _t8*z;
  const double _t155 = _t129*_t154;
  const double _t156 = 0.8e1*_t6;
  const double _t157 = _t152*_t76;
  const double _t158 = _t153*_t8;
  const double _t159 = _t137*_t154;
  const double _t160 = _t34*_t66;
  const double _t161 = 0.4e1*_t90;
  const double _t162 = _t39*_t8;
  const double _t163 = 0.4e1*_t25;
  const double _t164 = _t163*_t34;
  const double _t165 = _t131*_t25;
  const double _t166 = _t34*_t76;
  const double _t167 = _t66*_t69;
  const double _t168 = _t31*_t38*z;
  const double _t169 = _t16*_t66;
  const double _t170 = _t119*_t16;
  const double _t171 = _t168*_t7;
  const double _t172 = _t69*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t173 = _t129*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t174 = _t101*_t40;
  const double _t175 = _t101*_t106;
  const double _t176 = _t131*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = _t137*_t16;
  const double _t178 = _hc2[12]*_t4;
  const double _t179 = _hc4[3]*_t10;
  const double _t180 = _t179*_t67;
  const double _t181 = _hc2[12]*_t3;
  const double _t182 = _t1*_t181;
  const double _t183 = _t182*_t41;
  const double _t184 = 0.3e1*_t70;
  const double _t185 = _t119*_t184;
  const double _t186 = 0.3e1*_t122;
  const double _t187 = _t66*_t89;
  const double _t188 = _hc3[12]*_t75;
  const double _t189 = _t188*_t67;
  const double _t190 = _t128*_t9;
  const double _t191 = _hc4[2]*_t190;
  const double _t192 = 0.3e1*_t126;
  const double _t193 = _hc3[9]*_t73;
  const double _t194 = _t127*_t193;
  const double _t195 = _t56*_t70;
  const double _t196 = _t131*_t184;
  const double _t197 = _t76*_t89;
  const double _t198 = _t56*_t67;
  const double _t199 = _t134*_t74;
  const double _t200 = _hc3[5]*_t199;
  const double _t201 = _hc3[9]*_t200;
  const double _t202 = (0.1e1 / ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0])));
  const double _t203 = ((_hc3[5]) * (_hc3[5]) * (_hc3[5]))*_t202;
  const double _t204 = _t203*_t74;
  const double _t205 = _t127*_t136;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t206 = 0.3e1*_t80;
  const double _t207 = _t154*_t85;
  const double _t208 = _t51*_t6;
  const double _t209 = _t208*_t70;
  const double _t210 = _t57*_t83;
  const double _t211 = _t122*_t57*z;
  const double _t212 = _t208*_t8;
  const double _t213 = _t154*_t57;
  const double _t214 = 0.12e2*_t129;
  const double _t215 = _t38*_t83;
  const double _t216 = 0.3e1*_t67;
  const double _t217 = 0.6e1*_t70;
  const double _t218 = _t38*_t48*_t8;
  const double _t219 = 0.6e1*_t67;
  const double _t220 = 0.12e2*_t137;
  const double _t221 = 0.3e1*_t89;
  const double _t222 = _t221*_t90;
  const double _t223 = 0.3e1*_t151;
  const double _t224 = _t56*_t90;
  const double _t225 = _t16*_t25*_t56;
  const double _t226 = _hc2[14]*_t1;
  const double _t227 = 0.4e1*_t182;
  const double _t228 = _t70*_t89;
  const double _t229 = 0.4e1*_t228;
  const double _t230 = _t122*_t56;
  const double _t231 = 0.4e1*_t126;
  const double _t232 = _hc4[2]*_t9;
  const double _t233 = 0.12e2*_t228;
  const double _t234 = _t122*_t89;
  const double _t235 = _t43*_t89;
  const double _t236 = _t127*_t235;
  const double _t237 = 0.24e2*_t228;
#endif

  const double f = _hc5[0] + _t1*_t5 + _t17*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t17 + _t19*_t8 + _t20*_t5 - _t21*_t6 + _t24*z + _t27*_t6;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12*_t33 - 0.2e1*_t21 - _t22*_t32 + _t24 - _t26*_t35 + 0.2e1*_t27 + _t28*_t5 + _t29*_t8 + _t30*_t31 + _t37*_t39 + _t40*_t42;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t12*_t48 + _t15*_t49 + _t15*_t50 - _t26*_t51 + _t26*_t57 + _t30*_t44 - 0.3e1*_t40*_t53 + _t42*_t59 + _t42*_t60 + _t43*z + _t45*_t5 + _t46*_t47 - _t49*_t6 - _t50*_t6 + _t55*_t58;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_t11*_t43 + _t15*_t28*_t62 + _t15*_t63 + 0.72e2*_t28*_t46 + 0.16e2*_t30*_t45 + 0.96e2*_t36 - 0.48e2*_t37 + _t38*_t44*_t54 - _t40*_t62 + 0.4e1*_t42*_t45 + _t42*_t6*_t61 + _t43 - _t44*_t53 + _t5*_t61 - 0.4e1*_t53*_t60 + _t55*_t60*_t64 - _t6*_t63;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc5[1] + _t1*_t65 + _t6*_t68 + _t6*_t72 - _t6*_t77;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t19*_t70 + _t20*_t65 - _t34*_t78 - _t6*_t79 + _t68 + _t72 + _t76*_t80 - _t77 + _t82*z + _t84*_t85 - _t87*z + _t88*_t89 + _t89*_t91 - _t89*_t92;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t100*_t91 + _t101*_t88 + _t101*_t91 - _t101*_t92 + _t103*_t40 + _t104*_t40 - _t105*_t76 - _t106*_t107 + _t15*_t94 + _t28*_t65 + _t29*_t70 + _t31*_t93 - _t32*_t81 + _t33*_t78 - _t33*_t86 - _t35*_t88 + _t35*_t92 + _t36*_t99 - _t6*_t94 + _t71*_t85 - _t78*_t95 - 0.2e1*_t79 + _t82 + _t86*_t95 + _t86*_t96 - _t87 - _t90*_t98;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -_t102*_t114 + _t102*_t116 + _t103*_t59 + _t103*_t60 + _t104*_t59 + _t104*_t60 + _t108*_t71 + _t108*_t78 - _t108*_t86 - _t109*_t110 + _t11*_t116*_t69 + _t110*_t113 + _t111*_t15 - _t111*_t6 - _t112*_t15 + _t112*_t6 + _t114*_t115 - _t115*_t116 - _t117*_t59 - _t117*_t60 + _t13*_t47*_t69 + _t44*_t93 + _t45*_t65 - _t48*_t78 + _t48*_t86 - _t51*_t88 - _t51*_t91 + _t51*_t92 - _t56*_t71 - _t56*_t78 + _t56*_t86 + _t57*_t88 + _t57*_t91 - _t57*_t92 - _t59*_t69*_t97 + 0.24e2*_t83 - 0.12e2*_t84;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc5[2] + _t1*_t118 + _t120*_t6 + _t123*_t6 + _t124*_t125 - _t125*_t133 - _t126*_t130 + _t126*_t138 - _t132*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t101*_t124 - _t101*_t133 + _t118*_t20 + _t120 + _t122*_t19 + _t123 - _t124*_t35 - _t129*_t144 - _t130*_t151 - _t130*_t67 + _t130*_t80 - _t131*_t151 + _t131*_t80 - _t132 + _t133*_t35 + _t137*_t144 + _t138*_t151 + _t138*_t67 - _t138*_t80 - _t139*_t34 - _t140*_t6 + _t141*z + _t143*z - _t146*z + _t147*_t89 + _t148*_t149 + _t150*_t66 - _t150*_t76 - _t39*_t76*_t83 + _t83*_t99;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _t100*_t11*_t148 + _t101*_t147 - _t101*_t165 + _t105*_t119 - _t105*_t131 + _t106*_t170 - _t106*_t176 - _t107*_t161 - _t109*_t152 + _t113*_t152 + _t118*_t28 + _t121*_t18*_t31 + _t121*_t40*_t41 + _t122*_t29 - _t124*_t153 + _t124*_t39 + _t129*_t158 - _t129*_t162 + _t129*_t164 - _t129*_t171 - _t129*_t175 + _t133*_t153 - _t133*_t39 - _t137*_t158 + _t137*_t162 - _t137*_t164 + _t137*_t171 + _t137*_t175 + _t139*_t33 - _t139*_t95 - _t139*_t96 - 0.2e1*_t140 + _t141 + _t142*_t33 - _t142*_t96 + _t143 - _t145*_t33 + _t145*_t95 + _t145*_t96 - _t146 - _t147*_t35 + 0.2e1*_t148*_t41 - _t148*_t98 - _t15*_t157 + _t155*_t156 - _t155*_t64 - _t156*_t159 + _t157*_t6 + _t159*_t64 - _t160*_t161 + _t161*_t166 + _t161*_t169 - _t163*_t173 + _t163*_t177 + _t165*_t35 + _t167*_t168 + _t167*_t174 - _t168*_t172 - _t172*_t174;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc5[3] + _t1*_t178 - _t173*_t195 + _t177*_t195 + _t180*_t6 + _t183*_t6 + _t185*_t89 + _t186*_t187 - _t186*_t197 - _t189*_t6 - _t191*_t192 - _t192*_t194 - _t196*_t89 + _t198*_t201 - _t198*_t204 + _t198*_t205;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -_t107*_t186 + _t11*_t182*_t85*z + _t119*_t210 + _t119*_t222 + _t129*_t209 - _t131*_t210 - _t131*_t222 - _t137*_t209 + 0.3e1*_t148*_t187 - _t148*_t221*_t76 + _t149*_t181*_t20 + _t151*_t179 - _t151*_t188 - _t160*_t186 + _t166*_t186 + _t169*_t186 + _t170*_t184 - _t173*_t217 - _t173*_t224 - _t176*_t184 + _t177*_t217 + _t177*_t224 + _t178*_t20 + _t179*_t207 - _t179*_t80 + _t180 + _t182*_t19 - _t182*_t97 + _t183 - _t185*_t34 - _t188*_t207 + _t188*_t80 - _t189 + _t191*_t206 - _t191*_t213 - _t191*_t216 - _t191*_t223 + _t194*_t206 - _t194*_t213 - _t194*_t216 - _t194*_t223 + _t196*_t34 - _t201*_t212 + _t201*_t218 + _t201*_t219 + _t201*_t225 + _t204*_t212 - _t204*_t218 - _t204*_t219 - _t204*_t225 - _t205*_t212 + _t205*_t218 + _t205*_t219 + _t205*_t225 + _t211*_t66 - _t211*_t76 - _t214*_t215 + _t215*_t220;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.8e1*_hc3[12]*_t126*_t200 - _hc3[12]*_t127*_t231*_t73 - _hc3[14]*_t126*_t75 + _hc3[5]*_hc3[9]*_t134*_t236 + ((_hc3[9]) * (_hc3[9]))*_t198*_t199 - 0.36e2*_hc3[9]*_t126*_t135*_t202*_t74 - _hc4[3]*_t190*_t231 + _hc4[4]*_t10*_t126 + _hc5[4] + 0.12e2*_t126*_t136*_t232 + _t149*_t226*_t3 + _t170*_t230 - _t176*_t230 + _t179*_t229 + _t187*_t227 - _t188*_t229 - _t191*_t233 - _t193*_t198*_t232 - _t194*_t233 - _t197*_t227 + _t201*_t237 - _t203*_t236 - _t204*_t237 + _t205*_t237 - _t214*_t234 + _t220*_t234 + _t226*_t4 + ((_hc3[5]) * (_hc3[5]) * (_hc3[5]) * (_hc3[5]))*_t235*_t74/pow(_hc3[0], 0.5e1);
  out[14] = d4f_drs4;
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
  const double _t6 = _hc2[0]*(_hc0[0] + _hc1[0] - 0.2e1)/(0.2e1*_t5 - 0.2e1);

  const double zk = _hc5[0] + (_t1 * _t1 * _t1 * _t1)*_t6/(_t2 * _t2 * _t2 * _t2) + 0.4e1*_hc4[0]*_t6*_t7*na*nb*((0.9e1 / 0.4e1)*_t5 - 0.9e1 / 0.4e1)*((_t1 * _t1)*_t7 + 0.1e1)/_hc3[0];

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
  const double _t9 = (_t1 * _t1 * _t1 * _t1);
  const double _t12 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t13 = M_CBRT2;
  const double _t14 = (0.1e1 / ((0.2e1*_t13 - 0.2e1)));
  const double _t18 = (0.1e1 / (_t2 * _t2));
  const double _t19 = (_t1 * _t1);
  const double _t20 = _t18*_t19 + 0.1e1;
  const double _t21 = (0.9e1 / 0.4e1)*_t13 - 0.9e1 / 0.4e1;
  const double _t28 = (0.1e1 / 0.6e1)*_t7;
  const double _t34 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t37 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t38 = (0.2e1 / 0.3e1)*_t37*_t7;
  const double _t42 = 0.2e1*_t19*_t34;
  const double _t43 = 0.2e1*na - 0.2e1*nb;
  const double _t45 = -_t1*_t18;
  const double _t46 = -_t3;
  const double _t47 = _t1*_t18;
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
  const double _t10 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t11 = _t10*_t9;
  const double _t15 = _hc2[0]*_t14;
  const double _t16 = _t12*_t15;
  const double _t17 = (0.1e1 / ((_hc3[0])));
  const double _t22 = _t10*_t17*_t20*_t21*nb;
  const double _t23 = _hc4[0]*_t22;
  const double _t24 = 0.4e1*_t15;
  const double _t25 = _t18*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = _hc5[0] + _t11*_t16 + _t26*na;
  const double _t29 = _hc5[1]*_t28/(_t2 * POW_1_3(_t2));
  const double _t30 = 0.4e1*(_t1 * _t1 * _t1)*_t10*_t16;
  const double _t31 = _t11*_t24/pow(_t2, 0.5e1);
  const double _t32 = _hc2[5]*_t14;
  const double _t33 = _t11*_t28*_t32/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t35 = _t15*na;
  const double _t36 = 0.8e1*_t23*_t34*_t35;
  const double _t39 = _hc4[1]*_t22*_t35*_t38;
  const double _t40 = _t23*_t32*_t38*na;
  const double _t41 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t44 = _hc4[0]*_t17*_t21*_t25*na*nb;
  const double _t48 = _hc0[1]*(_t3 + _t45) + _hc1[1]*(_t46 + _t47);
  const double _t49 = _hc0[1]*(_t45 + _t46) + _hc1[1]*(_t3 + _t47);

  const double zk = _t27;
  const double dF_dna = _t2*(_hc3[5]*_hc4[0]*_t10*_t15*_t20*_t21*_t38*_t41*na*nb + _t10*_t44*(_t18*_t43 - _t42) + _t16*_t48*_t9 + _t20*_t44*_t48 + _t26 - _t29 + _t30 - _t31 - _t33 - _t36 - _t39 - _t40) + _t27;
  const double dF_dnb = _t2*((0.2e1 / 0.3e1)*_hc2[0]*_hc3[5]*_hc4[0]*_t10*_t14*_t20*_t21*_t37*_t41*_t5*_t6*na*nb + 0.4e1*_hc2[0]*_hc4[0]*_t10*_t14*_t17*_t18*_t20*_t21*na + 0.4e1*_hc2[0]*_hc4[0]*_t10*_t14*_t17*_t18*_t21*na*nb*(-_t18*_t43 - _t42) + 0.4e1*_hc2[0]*_hc4[0]*_t14*_t17*_t18*_t20*_t21*_t49*na*nb + _hc2[0]*_t12*_t14*_t49*_t9 - _t29 - _t30 - _t31 - _t33 - _t36 - _t39 - _t40) + _t27;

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
  const double _t9 = M_CBRT2;
  const double _t10 = (0.1e1 / ((0.2e1*_t9 - 0.2e1)));
  const double _t14 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t15 = (_t1 * _t1 * _t1 * _t1);
  const double _t16 = _t14*_t15;
  const double _t17 = 0.4e1*na;
  const double _t18 = (0.1e1 / (_t2 * _t2));
  const double _t19 = (_t1 * _t1);
  const double _t20 = _t18*_t19 + 0.1e1;
  const double _t22 = (0.9e1 / 0.4e1)*_t9 - 0.9e1 / 0.4e1;
  const double _t34 = pow(_t2, -0.5e1);
  const double _t35 = _t15*_t34;
  const double _t37 = (_t1 * _t1 * _t1);
  const double _t38 = _t14*_t37;
  const double _t40 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t46 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t48 = 0.8e1*na;
  const double _t52 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t53 = (0.2e1 / 0.3e1)*_t52;
  const double _t62 = (0.2e1 / 0.3e1)*na;
  const double _t71 = -_t1*_t18;
  const double _t72 = _t3 + _t71;
  const double _t73 = -_t3;
  const double _t74 = _t1*_t18;
  const double _t75 = _t73 + _t74;
  const double _t80 = 0.4e1*nb;
  const double _t84 = 0.2e1*_t46;
  const double _t85 = _t19*_t84;
  const double _t86 = 0.2e1*na - 0.2e1*nb;
  const double _t87 = _t18*_t86 - _t85;
  const double _t92 = -_t86;
  const double _t93 = _t18*_t92 - _t85;
  const double _t94 = _t3 + _t74;
  const double _t95 = _t71 + _t73;
  const double _t97 = 0.2e1*_t18;
  const double _t98 = _t46*_t92;
  const double _t101 = 0.8e1*_t35;
  const double _t102 = 0.8e1*_t38;
  const double _t106 = _t15*_t40;
  const double _t110 = 0.8e1*nb;
  const double _t117 = _t17*nb;
  const double _t120 = _t48 - 0.8e1*nb;
  const double _t121 = _t14*_t19;
  const double _t122 = 0.6e1*_t121;
  const double _t123 = _t122 + _t97;
  const double _t127 = (0.4e1 / 0.3e1)*_t52;
  const double _t132 = _t127*na;
  const double _t148 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t149 = (0.1e1 / 0.36e2)*_t148/(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t150 = (0.2e1 / 0.9e1)/(_t2 * _t2 * POW_1_3(_t2));
  const double _t151 = _t150*_t7;
  const double _t153 = _t148/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t156 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t157 = (0.8e1 / 0.3e1)*_t156;
  const double _t162 = _t48*nb;
  const double _t170 = _t1*_t84;
  const double _t172 = 0.4e1*_t35;
  const double _t174 = 0.4e1*_t38;
  const double _t183 = -_t97;
  const double _t184 = _t17 - 0.4e1*nb;
  const double _t185 = _t52*_t62;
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
  const double _t11 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t12 = _t10*_t11;
  const double _t13 = _hc2[0]*_t12;
  const double _t21 = (0.1e1 / ((_hc3[0])));
  const double _t23 = _t21*_t22;
  const double _t24 = _hc4[0]*_t23;
  const double _t25 = _t20*_t24;
  const double _t26 = _t18*_t25;
  const double _t27 = _t13*_t26;
  const double _t28 = _t17*_t27;
  const double _t29 = _hc5[0] + _t13*_t16 + _t28*nb;
  const double _t30 = _hc5[1]*_t7;
  const double _t31 = _t30/(_t2 * POW_1_3(_t2));
  const double _t32 = (0.1e1 / 0.6e1)*_t31;
  const double _t33 = 0.4e1*_t13;
  const double _t36 = _t33*_t35;
  const double _t39 = _t33*_t38;
  const double _t41 = _hc2[5]*_t7;
  const double _t42 = _t12*_t41;
  const double _t43 = _t40*_t42;
  const double _t44 = _t15*_t43;
  const double _t45 = (0.1e1 / 0.6e1)*_t44;
  const double _t47 = _t25*_t46;
  const double _t49 = _t13*nb;
  const double _t50 = _t48*_t49;
  const double _t51 = _t47*_t50;
  const double _t54 = _t49*na;
  const double _t55 = _t20*_t23;
  const double _t56 = _hc4[1]*_t55;
  const double _t57 = _t56*_t7;
  const double _t58 = _t54*_t57;
  const double _t59 = _t53*_t58;
  const double _t60 = _t25*_t52;
  const double _t61 = _t60*nb;
  const double _t63 = _t42*_t62;
  const double _t64 = _t61*_t63;
  const double _t65 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t66 = _t20*_t22*_t65;
  const double _t67 = _hc4[0]*_t66;
  const double _t68 = _hc3[5]*_t67;
  const double _t69 = _t54*_t7;
  const double _t70 = _t53*_t69;
  const double _t76 = _hc0[1]*_t72 + _hc1[1]*_t75;
  const double _t77 = _hc2[0]*_t10;
  const double _t78 = _t16*_t77;
  const double _t79 = _t76*_t78;
  const double _t81 = _t76*_t77;
  const double _t82 = _t26*_t81;
  const double _t83 = _t17*_t82;
  const double _t88 = _t18*_t24;
  const double _t89 = _t87*_t88;
  const double _t90 = _t17*_t89;
  const double _t91 = _t27*_t80 + _t49*_t90 + _t79 + _t83*nb;
  const double _t96 = _hc0[1]*_t95 + _hc1[1]*_t94;
  const double _t99 = _hc0[1]*(_t46*_t86 - _t97) + _hc0[2]*(_t75 * _t75) + _hc1[1]*(_t97 + _t98) + _hc1[2]*(_t75 * _t75);
  const double _t100 = 0.32e2*_t13*_t34*_t37;
  const double _t103 = (0.4e1 / 0.3e1)*_t37*_t43;
  const double _t104 = _t10*_t41;
  const double _t105 = _t104*_t76;
  const double _t107 = _t105*_t106;
  const double _t108 = 0.16e2*_t47;
  const double _t109 = _t108*_t49;
  const double _t111 = _t110*_t13;
  const double _t112 = _t108*na;
  const double _t113 = _t81*nb;
  const double _t114 = _t24*_t46;
  const double _t115 = _t114*_t87;
  const double _t116 = 0.16e2*_t54;
  const double _t118 = _t117*_t26;
  const double _t119 = _t118*_t77;
  const double _t124 = _t17*_t49;
  const double _t125 = _t124*_t88;
  const double _t126 = _t113*_t48;
  const double _t128 = _t49*_t7;
  const double _t129 = _t127*_t128;
  const double _t130 = (0.4e1 / 0.3e1)*_t42;
  const double _t131 = _t130*_t61;
  const double _t133 = _t113*_t57;
  const double _t134 = _hc4[1]*_t23;
  const double _t135 = _t127*_t69;
  const double _t136 = _t135*_t87;
  const double _t137 = _t25*nb;
  const double _t138 = _t132*_t137;
  const double _t139 = _t24*nb;
  const double _t140 = _t139*_t87;
  const double _t141 = _t130*na;
  const double _t142 = _t141*_t52;
  const double _t143 = _t68*_t7;
  const double _t144 = _t113*_t143;
  const double _t145 = _hc4[0]*_t22;
  const double _t146 = _hc3[5]*_t145*_t65;
  const double _t147 = 0.12e2*_t121*_t13;
  const double _t152 = _t12*(_hc2[5]*_t151 + _hc2[9]*_t149);
  const double _t154 = _t153*_t54;
  const double _t155 = (0.2e1 / 0.9e1)*_hc2[5]*_t12*_t153*na*nb;
  const double _t158 = (0.2e1 / 0.9e1)*_t154;
  const double _t159 = -_hc3[5]*_hc4[1]*_t158*_t66 + (0.1e1 / 0.9e1)*_hc4[2]*_t154*_t55 + _hc5[2]*_t149 + _t118*_t152 + _t124*_t18*_t67*(-_hc3[5]*_t151 - _hc3[9]*_t149) + 0.20e2*_t13*_t15/pow(_t2, 0.6e1) + _t130*_t15/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)) + _t137*_t157*_t42*na + 0.24e2*_t14*_t25*_t54 + _t150*_t30 + _t152*_t16 + _t155*_t56 - _t155*_t68 + (0.32e2 / 0.9e1)*_t156*_t58 - _t157*_t68*_t69 + ((_hc3[5]) * (_hc3[5]))*_t145*_t158*_t20/((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t160 = _t147 + _t159;
  const double _t161 = _t102*_t13;
  const double _t163 = (0.1e1 / 0.3e1)*_t31;
  const double _t164 = _t101*_t13;
  const double _t165 = (0.1e1 / 0.3e1)*_t44;
  const double _t166 = _t109*na;
  const double _t167 = _t127*_t58;
  const double _t168 = _t131*na;
  const double _t169 = _t135*_t68 - _t163 - _t164 - _t165 - _t166 - _t167 - _t168;
  const double _t171 = _hc0[1]*_t170 + _hc0[2]*_t72*_t95 - _hc1[1]*_t170 + _hc1[2]*_t75*_t94;
  const double _t173 = _t77*_t96;
  const double _t175 = _t104*_t96;
  const double _t176 = _t106*_t175;
  const double _t177 = _t13*_t48;
  const double _t178 = _t173*_t26;
  const double _t179 = _t88*_t93;
  const double _t180 = _t162*_t173;
  const double _t181 = _t114*_t93;
  const double _t182 = _t173*nb;
  const double _t186 = _t13*_t57;
  const double _t187 = _t128*_t53;
  const double _t188 = _t182*_t57;
  const double _t189 = _t134*_t93;
  const double _t190 = _t70*_t87;
  const double _t191 = _t61*_t62;
  const double _t192 = _t185*_t42;
  const double _t193 = _t139*_t93;
  const double _t194 = _t13*_t143;
  const double _t195 = _t143*_t182;
  const double _t196 = _t146*_t93;
  const double _t197 = _hc0[1]*(_t46*_t86 + _t97) + _hc0[2]*(_t94 * _t94) + _hc1[1]*(_t183 + _t98) + _hc1[2]*(_t94 * _t94);

  const double zk = _t29;
  const double dF_dna = _t2*(-_t32 - _t36 + _t39 - _t45 - _t51 - _t59 - _t64 + _t68*_t70 + _t91) + _t29;
  const double dF_dnb = _t2*((0.2e1 / 0.3e1)*_hc2[0]*_hc3[5]*_hc4[0]*_t10*_t11*_t20*_t22*_t5*_t52*_t6*_t65*na*nb + 0.4e1*_hc2[0]*_hc4[0]*_t10*_t11*_t18*_t20*_t21*_t22*na + 0.4e1*_hc2[0]*_hc4[0]*_t10*_t11*_t18*_t21*_t22*_t93*na*nb + 0.4e1*_hc2[0]*_hc4[0]*_t10*_t18*_t20*_t21*_t22*_t96*na*nb + _hc2[0]*_t10*_t14*_t15*_t96 - _t32 - _t36 - _t39 - _t45 - _t51 - _t59 - _t64) + _t29;
  const double d2F_dna2 = _t110*_t27 + _t161 + _t162*_t82 + _t169 + _t2*(-_t100 - _t101*_t81 + _t102*_t81 - _t103 - _t105*_t138 - 0.1e1 / 0.3e1*_t107 - _t109 + _t110*_t82 + _t111*_t89 - _t112*_t113 - _t115*_t116 + _t119*_t99 + _t125*(-_t120*_t46 + _t123) + _t126*_t89 - _t129*_t56 + _t129*_t68 - _t131 - _t132*_t133 + _t132*_t144 - _t134*_t136 + _t136*_t146 - _t140*_t142 + _t160 + _t78*_t99) + _t50*_t89 + 0.2e1*_t79;
  const double d2F_dna_dnb = _t117*_t178 + _t124*_t179 + _t169 + _t2*(-_t105*_t191 - 0.1e1 / 0.6e1*_t107 - _t111*_t47 - _t115*_t50 + _t117*_t179*_t81 + _t119*_t171 + _t125*(_t122 + _t183) - _t126*_t47 + _t13*_t179*_t80 + _t13*_t90 - _t133*_t185 - _t134*_t190 - _t140*_t192 + _t144*_t185 + _t146*_t190 - _t147 + _t159 + _t171*_t78 - _t172*_t173 - _t172*_t81 + _t173*_t174 - _t174*_t81 - _t175*_t191 - 0.1e1 / 0.6e1*_t176 - _t177*_t47 + _t178*_t80 - _t180*_t47 - _t181*_t50 + _t182*_t90 - _t185*_t186 - _t185*_t188 + _t185*_t194 + _t185*_t195 - _t187*_t56 + _t187*_t68 - _t189*_t70 - _t192*_t193 + _t196*_t70 + _t26*_t33 - 0.2e1 / 0.3e1*_t42*_t61 - _t60*_t63 + _t83) + _t28 + _t78*_t96 + _t91;
  const double d2F_dnb2 = (0.4e1 / 0.3e1)*_hc2[0]*_hc3[5]*_hc4[0]*_t10*_t11*_t20*_t22*_t5*_t52*_t6*_t65*na*nb + 0.8e1*_hc2[0]*_hc4[0]*_t10*_t11*_t18*_t20*_t21*_t22*na + 0.8e1*_hc2[0]*_hc4[0]*_t10*_t11*_t18*_t21*_t22*_t93*na*nb + 0.8e1*_hc2[0]*_hc4[0]*_t10*_t18*_t20*_t21*_t22*_t96*na*nb + 0.2e1*_hc2[0]*_t10*_t14*_t15*_t96 - _t161 - _t163 - _t164 - _t165 - _t166 - _t167 - _t168 + _t2*(_t100 - _t101*_t173 - _t102*_t173 + _t103 - _t112*_t13 - _t112*_t182 - _t116*_t181 + _t119*_t197 + _t125*(_t120*_t46 + _t123) - _t132*_t186 - _t132*_t188 + _t132*_t194 + _t132*_t195 - _t135*_t189 + _t135*_t196 - _t138*_t175 - _t141*_t60 - _t142*_t193 + _t160 - 0.1e1 / 0.3e1*_t176 + _t177*_t179 + _t178*_t48 + _t179*_t180 + _t197*_t78);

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
  const double _t10 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t11 = (_t1 * _t1 * _t1 * _t1);
  const double _t12 = _t10*_t11;
  const double _t14 = M_CBRT2;
  const double _t15 = (0.1e1 / ((0.2e1*_t14 - 0.2e1)));
  const double _t18 = 0.4e1*na;
  const double _t19 = (0.1e1 / (_t2 * _t2));
  const double _t21 = (0.9e1 / 0.4e1)*_t14 - 0.9e1 / 0.4e1;
  const double _t24 = (_t1 * _t1);
  const double _t25 = _t19*_t24 + 0.1e1;
  const double _t31 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t32 = _t31*_t7;
  const double _t36 = pow(_t2, -0.5e1);
  const double _t37 = _t11*_t36;
  const double _t39 = (_t1 * _t1 * _t1);
  const double _t40 = _t10*_t39;
  const double _t43 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t49 = 0.8e1*na;
  const double _t50 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t54 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t55 = _t54*_t7;
  const double _t59 = na*nb;
  const double _t60 = (0.2e1 / 0.3e1)*_t59;
  const double _t72 = _t55*_t60;
  const double _t73 = -_t1*_t19;
  const double _t74 = _t3 + _t73;
  const double _t75 = -_t3;
  const double _t76 = _t1*_t19;
  const double _t77 = _t75 + _t76;
  const double _t81 = 0.4e1*nb;
  const double _t84 = _t18*_t19;
  const double _t86 = 0.2e1*_t50;
  const double _t87 = _t24*_t86;
  const double _t88 = 0.2e1*nb;
  const double _t89 = -_t88 + 0.2e1*na;
  const double _t90 = _t19*_t89 - _t87;
  const double _t95 = -_t89;
  const double _t96 = _t19*_t95 - _t87;
  const double _t97 = _t3 + _t76;
  const double _t98 = _t73 + _t75;
  const double _t100 = 0.8e1*_t40;
  const double _t102 = -_t77;
  const double _t103 = (_t102 * _t102);
  const double _t104 = 0.2e1*_t19;
  const double _t105 = -_t104 + _t50*_t89;
  const double _t106 = _t50*_t95;
  const double _t107 = _t104 + _t106;
  const double _t108 = (_t77 * _t77);
  const double _t111 = _t36*_t39;
  const double _t117 = 0.8e1*nb;
  const double _t118 = _t117*_t19;
  const double _t122 = _t49 - 0.8e1*nb;
  const double _t123 = 0.6e1*_t10;
  const double _t124 = _t123*_t24;
  const double _t125 = _t104 + _t124;
  const double _t126 = -_t122*_t50 + _t125;
  const double _t129 = _t19*_t49;
  const double _t134 = 0.8e1*_t37;
  const double _t140 = 0.16e2*na;
  const double _t144 = (0.4e1 / 0.3e1)*_t55;
  const double _t159 = _t144*nb;
  const double _t165 = _t10*_t24;
  const double _t168 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t170 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t171 = (0.1e1 / 0.36e2)*_t170;
  const double _t173 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t174 = (0.2e1 / 0.9e1)*_t173;
  const double _t175 = _t174*_t7;
  const double _t176 = _t168*_t171;
  const double _t180 = pow(_t2, -0.6e1);
  const double _t183 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t189 = 0.24e2*nb;
  const double _t192 = _t84*nb;
  const double _t196 = _t168/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t199 = _t25*_t59;
  const double _t206 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t207 = _t206*_t59;
  const double _t242 = 0.4e1*_t37;
  const double _t244 = 0.4e1*_t40;
  const double _t247 = 0.4e1*_t19;
  const double _t249 = _t19*_t81;
  const double _t251 = _t49*nb;
  const double _t252 = _t50*nb;
  const double _t253 = _t252*_t49;
  const double _t259 = -_t104;
  const double _t260 = _t18 - 0.4e1*nb;
  const double _t261 = -_t260*_t50;
  const double _t262 = _t260*_t50;
  const double _t263 = _t124 + _t259 + _t261 + _t262;
  const double _t265 = (0.2e1 / 0.3e1)*na;
  const double _t266 = (0.2e1 / 0.3e1)*nb;
  const double _t283 = (_t97 * _t97);
  const double _t284 = _t104 + _t50*_t89;
  const double _t285 = _t106 + _t259;
  const double _t286 = -_t97;
  const double _t287 = (_t286 * _t286);
  const double _t292 = _t122*_t50 + _t125;
  const double _t295 = _t129*nb;
  const double _t297 = _t140*_t252;
  const double _t305 = 0.6e1*_t50;
  const double _t306 = 0.6e1*na - 0.6e1*nb;
  const double _t307 = -_t10*_t306;
  const double _t308 = -_t10*_t306;
  const double _t310 = 0.96e2*_t111;
  const double _t311 = 0.12e2*_t37;
  const double _t314 = 0.12e2*_t40;
  const double _t317 = 0.36e2*_t165;
  const double _t318 = _t11*_t180;
  const double _t328 = 0.48e2*nb;
  const double _t331 = 0.12e2*_t19*nb;
  const double _t332 = _t189*_t19;
  const double _t336 = _t50*na;
  const double _t337 = _t328*_t336;
  const double _t338 = _t189*_t336;
  const double _t341 = 0.36e2*na - 0.36e2*nb;
  const double _t342 = _t24*_t36;
  const double _t343 = 0.24e2*_t342;
  const double _t344 = _t343 + 0.12e2*_t50;
  const double _t346 = 0.12e2*na;
  const double _t347 = _t19*_t346;
  const double _t348 = _t347*nb;
  const double _t350 = _t348*_t90;
  const double _t355 = 0.72e2*_t59;
  const double _t357 = _t55*_t81;
  const double _t359 = _t117*_t206;
  const double _t365 = _t196*_t266;
  const double _t368 = _t206*nb;
  const double _t371 = _t18*_t55;
  const double _t372 = _t371*nb;
  const double _t375 = _t18*nb;
  const double _t377 = _t88*na;
  const double _t379 = _t126*_t377;
  const double _t386 = _t206*_t251;
  const double _t396 = _t207*_t7;
  const double _t397 = (0.32e2 / 0.3e1)*_t396;
  const double _t399 = _t386*_t7;
  const double _t405 = _t196*_t60;
  const double _t412 = (0.1e1 / (M_PI));
  const double _t413 = (0.14e2 / 0.27e2)*_t54;
  const double _t414 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t415 = _t413*_t7;
  const double _t416 = (0.2e1 / 0.27e2)*_t168*_t414;
  const double _t417 = _t173*_t7;
  const double _t418 = (0.1e1 / 0.27e2)*_t417;
  const double _t419 = _t168*_t170;
  const double _t420 = (0.1e1 / 0.216e3)*_t419;
  const double _t422 = _t199*_t412;
  const double _t425 = _t346*nb;
  const double _t427 = _t168/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t428 = (0.16e2 / 0.9e1)*_t427;
  const double _t429 = _t427*_t59;
  const double _t434 = _t377*_t55;
  const double _t438 = (0.8e1 / 0.3e1)*_t59;
  const double _t439 = _t438*_t55;
  const double _t452 = 0.4e1*_t50;
  const double _t453 = _t1*_t452;
  const double _t458 = 0.32e2*_t111;
  const double _t466 = 0.8e1*_t19;
  const double _t468 = 0.16e2*nb;
  const double _t469 = 0.24e2*na;
  const double _t470 = _t192*_t96;
  const double _t471 = -_t189 + _t469;
  const double _t472 = _t346 - 0.12e2*nb;
  const double _t473 = -_t343 + _t452;
  const double _t475 = _t263*_t295;
  const double _t476 = _t295*_t90;
  const double _t478 = _t189*na;
  const double _t481 = _t328*na;
  const double _t490 = _t206*na;
  const double _t515 = (0.4e1 / 0.9e1)*_t59;
  const double _t516 = (0.8e1 / 0.3e1)*_t207;
  const double _t520 = (0.16e2 / 0.3e1)*_t207;
  const double _t521 = _t206*_t7;
  const double _t523 = (0.32e2 / 0.9e1)*_t396;
  const double _t524 = (0.64e2 / 0.9e1)*_t396;
  const double _t525 = (0.16e2 / 0.3e1)*_t396;
  const double _t532 = _t59*_t90;
  const double _t534 = (0.2e1 / 0.9e1)*_t196;
  const double _t543 = _t468*_t50;
  const double _t549 = _t144*na;
  const double _t551 = _t59*_t96;
  const double _t554 = 0.16e2*_t37;
  const double _t556 = _t252*na;
  const double _t558 = (0.8e1 / 0.3e1)*nb;
  const double _t565 = _t1*_t123;
  const double _t568 = _t140*_t50;
  const double _t569 = 0.48e2*na;
  const double _t570 = _t192*_t90;
  const double _t571 = _t295*_t96;
  const double _t579 = (0.8e1 / 0.3e1)*_t396;
  const double _t584 = (0.8e1 / 0.3e1)*na;
  const double _t587 = _t50*_t569;
  const double _t590 = _t19*_t469;
  const double _t591 = _t348*_t96;
  const double _t597 = _t292*_t377;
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
  const double _t13 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _hc2[0]*_t15;
  const double _t17 = _t13*_t16;
  const double _t20 = (0.1e1 / ((_hc3[0])));
  const double _t22 = _t20*_t21;
  const double _t23 = _hc4[0]*_t22;
  const double _t26 = _t17*_t25;
  const double _t27 = _t23*_t26;
  const double _t28 = _t19*_t27;
  const double _t29 = _t18*_t28;
  const double _t30 = _hc5[0] + _t12*_t17 + _t29*nb;
  const double _t33 = _hc5[1]*_t32;
  const double _t34 = (0.1e1 / 0.6e1)*_t33;
  const double _t35 = 0.4e1*_t17;
  const double _t38 = _t35*_t37;
  const double _t41 = _t35*_t40;
  const double _t42 = _t13*_t15;
  const double _t44 = _hc2[5]*_t7;
  const double _t45 = _t43*_t44;
  const double _t46 = _t11*_t45;
  const double _t47 = _t42*_t46;
  const double _t48 = (0.1e1 / 0.6e1)*_t47;
  const double _t51 = _t27*_t50;
  const double _t52 = _t49*_t51;
  const double _t53 = _t52*nb;
  const double _t56 = _t22*_t26;
  const double _t57 = _hc4[1]*_t56;
  const double _t58 = _t55*_t57;
  const double _t61 = _t58*_t60;
  const double _t62 = _t42*_t44;
  const double _t63 = _t23*_t25;
  const double _t64 = _t54*_t63;
  const double _t65 = _t62*_t64;
  const double _t66 = _t60*_t65;
  const double _t67 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t68 = _hc4[0]*_t21;
  const double _t69 = _t67*_t68;
  const double _t70 = _t26*_t69;
  const double _t71 = _hc3[5]*_t70;
  const double _t78 = _hc0[1]*_t74 + _hc1[1]*_t77;
  const double _t79 = _t12*_t16;
  const double _t80 = _t78*_t79;
  const double _t82 = _t16*_t78;
  const double _t83 = _t63*_t82;
  const double _t85 = _t83*_t84;
  const double _t91 = _t17*_t23;
  const double _t92 = _t90*_t91;
  const double _t93 = _t84*_t92;
  const double _t94 = _t28*_t81 + _t80 + _t85*nb + _t93*nb;
  const double _t99 = _hc0[1]*_t98 + _hc1[1]*_t97;
  const double _t101 = _t100*_t82;
  const double _t109 = _hc0[1]*_t105 + _hc0[2]*_t103 + _hc1[1]*_t107 + _hc1[2]*_t108;
  const double _t110 = _t109*_t79;
  const double _t112 = 0.32e2*_t17;
  const double _t113 = _t111*_t112;
  const double _t114 = (0.4e1 / 0.3e1)*_t42;
  const double _t115 = _t39*_t45;
  const double _t116 = _t114*_t115;
  const double _t119 = _t109*_t16;
  const double _t120 = _t119*_t63;
  const double _t121 = _t120*_t84;
  const double _t127 = _t126*_t91;
  const double _t128 = _t127*_t84;
  const double _t130 = _t23*_t82;
  const double _t131 = _t130*_t90;
  const double _t132 = _t129*_t131;
  const double _t133 = _t110 - _t113 - _t116 + _t118*_t83 + _t118*_t92 + _t121*nb + _t128*nb + _t132*nb;
  const double _t135 = _t15*_t78;
  const double _t136 = _t135*_t46;
  const double _t137 = 0.16e2*_t51;
  const double _t138 = _t137*nb;
  const double _t139 = _t50*_t83;
  const double _t141 = _t139*_t140;
  const double _t142 = _t50*_t92;
  const double _t143 = _t140*_t142;
  const double _t145 = _t144*_t57;
  const double _t146 = _t44*_t64;
  const double _t147 = _t114*_t146;
  const double _t148 = _t25*_t82;
  const double _t149 = _hc4[1]*_t22;
  const double _t150 = _t144*_t149;
  const double _t151 = _t150*_t59;
  const double _t152 = _t17*_t90;
  const double _t153 = (0.4e1 / 0.3e1)*_t135;
  const double _t154 = _t146*_t153;
  const double _t155 = _t23*_t90;
  const double _t156 = _t155*_t54;
  const double _t157 = _t114*_t44;
  const double _t158 = _t156*_t157;
  const double _t160 = _t148*_t59;
  const double _t161 = _hc3[5]*_t69;
  const double _t162 = _t144*_t161;
  const double _t163 = _t152*_t59;
  const double _t164 = -_t134*_t82 - 0.1e1 / 0.3e1*_t136 - _t138 - _t141*nb - _t143*nb - _t145*nb - _t147*nb - _t148*_t151 - _t151*_t152 - _t154*_t59 - _t158*_t59 + _t159*_t71 + _t160*_t162 + _t162*_t163;
  const double _t166 = 0.12e2*_t17;
  const double _t167 = _t165*_t166;
  const double _t169 = _hc5[2]*_t168;
  const double _t172 = _hc5[1]*_t7;
  const double _t177 = _hc2[5]*_t175 + _hc2[9]*_t176;
  const double _t178 = _t12*_t42;
  const double _t179 = _t177*_t178;
  const double _t181 = _t11*_t17;
  const double _t182 = _t180*_t181;
  const double _t184 = _t11*_t44;
  const double _t185 = _t183*_t184;
  const double _t186 = _t177*_t42;
  const double _t187 = _t186*_t63;
  const double _t188 = _t187*_t84;
  const double _t190 = _t10*_t27;
  const double _t191 = _t189*_t190;
  const double _t193 = -_hc3[5]*_t175 - _hc3[9]*_t176;
  const double _t194 = _t193*_t70;
  const double _t195 = (0.1e1 / 0.9e1)*_hc4[2];
  const double _t197 = _t196*_t56;
  const double _t198 = _t197*_t59;
  const double _t200 = _t149*_t199;
  const double _t201 = _hc2[5]*_t42;
  const double _t202 = _t196*_t201;
  const double _t203 = (0.2e1 / 0.9e1)*_t202;
  const double _t204 = _t62*_t63;
  const double _t205 = (0.8e1 / 0.3e1)*_t204;
  const double _t208 = _t57*_t7;
  const double _t209 = _t207*_t208;
  const double _t210 = _t7*_t71;
  const double _t211 = (0.8e1 / 0.3e1)*_t210;
  const double _t212 = _hc4[1]*_t21;
  const double _t213 = _hc3[5]*_t67;
  const double _t214 = _t212*_t213;
  const double _t215 = _t196*_t26;
  const double _t216 = (0.2e1 / 0.9e1)*_t215;
  const double _t217 = _t214*_t216;
  const double _t218 = _t161*_t199;
  const double _t219 = (0.1e1 / ((_hc3[0]) * (_hc3[0]) * (_hc3[0])));
  const double _t220 = ((_hc3[5]) * (_hc3[5]))*_t219;
  const double _t221 = _t220*_t68;
  const double _t222 = _t114*_t185 + _t169*_t171 + _t172*_t174 + _t179 + 0.20e2*_t182 + _t188*nb + _t191*na + _t192*_t194 + _t195*_t198 + _t200*_t203 - _t203*_t218 + _t205*_t207 - _t207*_t211 + (0.32e2 / 0.9e1)*_t209 + _t216*_t221*_t59 - _t217*_t59;
  const double _t223 = _t167 + _t222;
  const double _t224 = _t100*_t17;
  const double _t225 = _t129*_t83;
  const double _t226 = _t129*_t92;
  const double _t227 = (0.1e1 / 0.3e1)*_t33;
  const double _t228 = _t134*_t17;
  const double _t229 = (0.1e1 / 0.3e1)*_t47;
  const double _t230 = _t138*na;
  const double _t231 = _t145*_t59;
  const double _t232 = _t147*_t59;
  const double _t233 = _t144*_t71;
  const double _t234 = -_t227 - _t228 - _t229 - _t230 - _t231 - _t232 + _t233*_t59;
  const double _t235 = _hc0[1]*_t86;
  const double _t236 = _hc1[1]*_t86;
  const double _t237 = _hc0[2]*_t74;
  const double _t238 = _hc1[2]*_t77;
  const double _t239 = _t1*_t235 - _t1*_t236 + _t237*_t98 + _t238*_t97;
  const double _t240 = _t239*_t79;
  const double _t241 = -_t167;
  const double _t243 = _t16*_t99;
  const double _t245 = _t15*_t99;
  const double _t246 = _t245*_t46;
  const double _t248 = _t243*_t63;
  const double _t250 = _t91*_t96;
  const double _t254 = _t16*_t239;
  const double _t255 = _t254*_t63;
  const double _t256 = _t130*_t96;
  const double _t257 = _t23*_t243;
  const double _t258 = _t257*_t90;
  const double _t264 = _t263*_t91;
  const double _t267 = _t148*_t149;
  const double _t268 = (0.2e1 / 0.3e1)*_t200;
  const double _t269 = _t243*_t55;
  const double _t270 = _t17*_t96;
  const double _t271 = _t149*_t270;
  const double _t272 = _t149*_t152;
  const double _t273 = _t135*_t146;
  const double _t274 = _t146*_t245;
  const double _t275 = _t23*_t96;
  const double _t276 = _t275*_t54;
  const double _t277 = _t276*_t62;
  const double _t278 = _t156*_t62;
  const double _t279 = _t55*_t71;
  const double _t280 = _t161*_t72;
  const double _t281 = (0.2e1 / 0.3e1)*_t218;
  const double _t282 = _t100*_t243;
  const double _t288 = _hc0[1]*_t284 + _hc0[2]*_t287 + _hc1[1]*_t285 + _hc1[2]*_t283;
  const double _t289 = _t288*_t79;
  const double _t290 = _t16*_t288;
  const double _t291 = _t290*_t63;
  const double _t293 = _t292*_t91;
  const double _t294 = _t257*_t96;
  const double _t296 = _t113 + _t116 + _t129*_t248 + _t129*_t250 + _t192*_t291 + _t192*_t293 + _t289 + _t294*_t295;
  const double _t298 = _t150*_t199;
  const double _t299 = (0.4e1 / 0.3e1)*_t245;
  const double _t300 = _t146*_t299;
  const double _t301 = _t157*_t276;
  const double _t302 = _t199*_t243;
  const double _t303 = _t270*_t59;
  const double _t304 = -_t134*_t243 - _t137*na - _t145*na - _t147*na - _t151*_t270 + _t162*_t302 + _t162*_t303 + _t233*na - _t243*_t298 - 0.1e1 / 0.3e1*_t246 - _t248*_t297 - _t250*_t297 - _t300*_t59 - _t301*_t59;
  const double _t309 = _hc0[1]*(_t305 + _t307) + _hc0[3]*(_t102 * _t102 * _t102) + _hc1[1]*(-_t305 - _t308) + _hc1[3]*(_t77 * _t77 * _t77) + _t105*_t237 + _t107*_t238 + _t237*(-_t247 + _t260*_t50) + _t238*(_t247 + _t261);
  const double _t312 = _t12*_t177;
  const double _t313 = _t135*_t312;
  const double _t315 = _t10*_t166;
  const double _t316 = _t186*_t314;
  const double _t319 = _t318*_t82;
  const double _t320 = _t17*_t180;
  const double _t321 = _t320*_t39;
  const double _t322 = 0.240e3*_t321;
  const double _t323 = 0.4e1*_t135;
  const double _t324 = _t183*_t39*_t62;
  const double _t325 = 0.16e2*_t324;
  const double _t326 = _t109*_t15;
  const double _t327 = _hc2[5]*_t11*_t43*_t8;
  const double _t329 = _t139*_t328;
  const double _t330 = _t142*_t328;
  const double _t333 = _t131*_t332;
  const double _t334 = 0.72e2*_t190;
  const double _t335 = _t334*nb;
  const double _t339 = _t192*_t63;
  const double _t340 = _t16*_t339;
  const double _t345 = _t192*_t91;
  const double _t349 = _t119*_t23;
  const double _t351 = _t135*_t177;
  const double _t352 = _t351*_t63;
  const double _t353 = _t186*_t23;
  const double _t354 = _t10*_t83;
  const double _t356 = _t10*_t92;
  const double _t358 = _t149*_t357;
  const double _t360 = _t193*_t69;
  const double _t361 = _t148*_t360;
  const double _t362 = _t17*_t360;
  const double _t363 = (0.1e1 / 0.3e1)*_hc4[2];
  const double _t364 = _t197*nb;
  const double _t366 = _t149*_t25;
  const double _t367 = _t201*_t366;
  const double _t369 = _t208*_t368;
  const double _t370 = _t149*_t90;
  const double _t373 = _t372*_t82;
  const double _t374 = _t135*_t44;
  const double _t376 = _t119*_t55;
  const double _t378 = _t366*_t377;
  const double _t380 = _t149*_t17;
  const double _t381 = _t380*_t55;
  const double _t382 = _t146*_t326;
  const double _t383 = _t23*_t54;
  const double _t384 = _t383*_t62;
  const double _t385 = _t161*_t357;
  const double _t387 = _t374*_t63;
  const double _t388 = _t155*_t62;
  const double _t389 = _t26*_t365;
  const double _t390 = _t161*_t25;
  const double _t391 = _t196*_t22;
  const double _t392 = _t363*_t391;
  const double _t393 = _hc2[5]*_t196;
  const double _t394 = _t135*_t393;
  const double _t395 = _t202*_t370;
  const double _t398 = _t148*_t161;
  const double _t400 = _t152*_t161;
  const double _t401 = _t377*_t390;
  const double _t402 = _t161*_t55;
  const double _t403 = _t17*_t402;
  const double _t404 = _t161*_t90;
  const double _t406 = _t214*_t405;
  const double _t407 = _t202*_t60;
  const double _t408 = _t221*_t405;
  const double _t409 = _t17*_t342;
  const double _t410 = _t42*_t45;
  const double _t411 = _t24*_t410;
  const double _t421 = -_hc2[5]*_t415 - _hc2[9]*_t416 + _t31*_t5*_t6*(-_hc2[12]*_t420 - _hc2[9]*_t418);
  const double _t423 = _t22*_t422;
  const double _t424 = _t180*_t201;
  const double _t426 = _t378*_t55;
  const double _t430 = _t320*_t422;
  const double _t431 = (0.2e1 / 0.3e1)*_t430;
  const double _t432 = (0.2e1 / 0.3e1)*_t422*_t424;
  const double _t433 = _t212*_t67;
  const double _t435 = _t193*_t26;
  const double _t436 = (0.4e1 / 0.9e1)*_hc3[5];
  const double _t437 = _hc3[5]*_t219*_t68;
  const double _t440 = _hc2[5]*_t114*_t218*_t427 - 0.10e2 / 0.9e1*_hc4[2]*_t429*_t56 - 0.1e1 / 0.9e1*_hc4[3]*_t320*_t423 - 0.1e1 / 0.36e2*_hc5[3]*_t10*_t412 - 0.1e1 / 0.9e1*_t169*_t414 - _t172*_t413 + _t178*_t421 - 0.120e3*_t181/pow(_t2, 0.7e1) - 0.10e2*_t184*_t42/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)) - _t186*_t311 + _t186*_t390*_t434 - _t186*_t426 - _t187*_t338 + _t192*_t70*(_hc3[5]*_t415 + _hc3[9]*_t416 + _t32*(_hc3[12]*_t420 + _hc3[9]*_t418)) - _t194*_t338 - _t200*_t201*_t428 - 0.524e3 / 0.27e2*_t208*_t43*_t59 + _t21*_t213*_t363*_t430 + _t210*_t425*_t43 - _t212*_t220*_t431 + _t214*_t26*_t428*_t59 + _t214*_t432 - 0.4e1 / 0.3e1*_t221*_t26*_t429 - _t221*_t432 - _t25*_t360*_t377*_t54*_t62 + _t26*_t437*_t72*(-0.1e1 / 0.18e2*_hc3[9]*_t419 - _t417*_t436) - 0.96e2*_t27*_t36*_t59 + _t339*_t42*_t421 - _t363*_t423*_t424 - _t410*_t425*_t63 - _t433*_t434*_t435 + _t435*_t437*_t439 + ((_hc3[5]) * (_hc3[5]) * (_hc3[5]))*_t431*_t68/((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t441 = -0.144e3*_t409 - 0.6e1*_t411 + _t440;
  const double _t442 = _t17*_t310;
  const double _t443 = 0.24e2*_t82;
  const double _t444 = 0.4e1*_t42;
  const double _t445 = _t115*_t444;
  const double _t446 = _t187*_t347;
  const double _t447 = _t204*_t206;
  const double _t448 = _t215*_t60;
  const double _t449 = (0.1e1 / 0.12e2)*_t169*_t170 + (0.2e1 / 0.3e1)*_t172*_t173 + 0.3e1*_t179 + 0.60e2*_t182 + _t185*_t444 + _t194*_t348 + _t198*_t363 + _t202*_t268 - _t202*_t281 + (0.32e2 / 0.3e1)*_t209 - _t210*_t386 - _t214*_t448 + _t221*_t448 + _t251*_t447 + _t335*na + _t446*nb;
  const double _t450 = _t17*_t317 + _t449;
  const double _t451 = _t315*_t95;
  const double _t454 = _hc1[2]*_t97;
  const double _t455 = _hc0[2]*_t98;
  const double _t456 = _hc0[1]*(_t307 + _t86) + _hc0[3]*_t103*_t98 + _hc1[1]*(-_t308 - _t86) + _hc1[3]*_t108*_t97 + _t105*_t455 + _t107*_t454 + _t237*_t453 - _t238*_t453;
  const double _t457 = _t245*_t312;
  const double _t459 = _t186*_t244;
  const double _t460 = _t100*_t254;
  const double _t461 = _t165*_t243;
  const double _t462 = _t243*_t318;
  const double _t463 = 0.80e2*_t321;
  const double _t464 = _t135*_t185;
  const double _t465 = (0.16e2 / 0.3e1)*_t324;
  const double _t467 = _t466*_t91;
  const double _t474 = _t177*_t245;
  const double _t477 = _t23*_t254;
  const double _t479 = _t10*_t248;
  const double _t480 = _t10*_t250;
  const double _t482 = _t243*_t25;
  const double _t483 = _t360*_t482;
  const double _t484 = _t150*nb;
  const double _t485 = _t197*na;
  const double _t486 = (0.2e1 / 0.9e1)*_hc4[2];
  const double _t487 = _t196*_t367;
  const double _t488 = (0.2e1 / 0.9e1)*_t487;
  const double _t489 = (0.4e1 / 0.9e1)*_t487;
  const double _t491 = (0.16e2 / 0.3e1)*_t204;
  const double _t492 = _t208*_t490;
  const double _t493 = (0.16e2 / 0.3e1)*_t210;
  const double _t494 = _t151*_t82;
  const double _t495 = _t44*_t59;
  const double _t496 = _t153*_t495;
  const double _t497 = _t436*nb;
  const double _t498 = _t215*_t433;
  const double _t499 = _t202*_t69;
  const double _t500 = _t25*_t499;
  const double _t501 = _t380*_t72;
  const double _t502 = _t384*_t60;
  const double _t503 = _t216*na;
  const double _t504 = _t203*_t390;
  const double _t505 = _t195*_t391;
  const double _t506 = _t391*_t486;
  const double _t507 = (0.2e1 / 0.9e1)*_t200;
  const double _t508 = _t245*_t393;
  const double _t509 = _t203*_t59;
  const double _t510 = _t149*_t96;
  const double _t511 = _t159*_t161;
  const double _t512 = _t221*nb;
  const double _t513 = (0.4e1 / 0.9e1)*_t215;
  const double _t514 = (0.4e1 / 0.9e1)*_t200;
  const double _t517 = _t245*_t44;
  const double _t518 = _t517*_t63;
  const double _t519 = _t275*_t62;
  const double _t522 = _t200*_t243*_t521;
  const double _t526 = (0.8e1 / 0.3e1)*_t161;
  const double _t527 = _t302*_t521;
  const double _t528 = _t160*_t196;
  const double _t529 = _t433*_t436;
  const double _t530 = _t163*_t196;
  const double _t531 = _t199*_t436*_t69;
  const double _t533 = _t436*_t499;
  const double _t535 = _t214*_t534;
  const double _t536 = (0.2e1 / 0.9e1)*_t218;
  const double _t537 = _t161*_t96;
  const double _t538 = _t17*_t280;
  const double _t539 = _t221*_t534;
  const double _t540 = _t162*_t82;
  const double _t541 = (0.4e1 / 0.9e1)*_t221;
  const double _t542 = _t15*_t46;
  const double _t544 = _t150*na;
  const double _t545 = _t243*_t366;
  const double _t546 = _t151*_t243;
  const double _t547 = _t17*_t263;
  const double _t548 = _t299*_t495;
  const double _t550 = _t161*_t549;
  const double _t552 = _t162*_t243;
  const double _t553 = -_t134*_t254 - _t137 - _t141 - _t143 + _t144*_t218*_t254 - _t145 - 0.4e1 / 0.3e1*_t146*_t15*_t239*_t59 - _t147 - _t148*_t544 + _t148*_t550 - _t151*_t547 - _t152*_t544 + _t152*_t550 - _t154*na - _t156*_t548 - _t157*_t263*_t383*_t59 - _t158*na - _t159*_t545 + _t162*_t547*_t59 + _t233 - 0.1e1 / 0.3e1*_t239*_t542 - _t248*_t543 - _t250*_t543 - _t254*_t298 - _t255*_t297 - _t256*_t297 - _t258*_t297 - _t264*_t297 - _t270*_t484 + _t270*_t511 - _t276*_t496 - _t300*nb - _t301*nb + 0.48e2*_t409 + 0.2e1*_t411 + _t440 + _t482*_t511 - _t494*_t96 + _t532*_t552 + _t540*_t551 - _t546*_t90;
  const double _t555 = _t112*_t63;
  const double _t557 = _t112*_t556;
  const double _t559 = (0.8e1 / 0.3e1)*_t402;
  const double _t560 = _t129*_t255;
  const double _t561 = _t129*_t256;
  const double _t562 = _t129*_t258;
  const double _t563 = _t129*_t264;
  const double _t564 = _t118*_t248 + _t118*_t250 + _t225 + _t226 + 0.2e1*_t240 + _t241 + _t27*_t466 + _t449 + _t560*nb + _t561*nb + _t562*nb + _t563*nb;
  const double _t566 = -_hc0[1]*_t565 + _hc0[3]*_t287*_t74 + _hc1[1]*_t565 + _hc1[3]*_t283*_t77 - _t235 + _t236 + _t237*_t284 + _t238*_t285 - _t453*_t454 + _t453*_t455;
  const double _t567 = _t185*_t245;
  const double _t572 = _t474*_t63;
  const double _t573 = _t436*na;
  const double _t574 = _t290*_t55;
  const double _t575 = _t15*_t288;
  const double _t576 = _t146*_t575;
  const double _t577 = _t202*_t510;
  const double _t578 = _t161*_t270;
  const double _t580 = _t196*_t529;
  const double _t581 = (0.2e1 / 0.9e1)*_t214;
  const double _t582 = (0.2e1 / 0.9e1)*_t221;
  const double _t583 = _t196*_t541;
  const double _t585 = (0.8e1 / 0.3e1)*_t269;
  const double _t586 = _hc0[1]*(-_t305 + _t307) + _hc0[3]*(_t286 * _t286 * _t286) + _hc1[1]*(_t10*_t306 + _t305) + _hc1[3]*(_t97 * _t97 * _t97) + _t284*_t455 + _t285*_t454 + _t454*(-_t247 + _t261) + _t455*(_t247 + _t262);
  const double _t588 = _t291*_t347;
  const double _t589 = _t293*_t347;
  const double _t592 = _t371*_t545;
  const double _t593 = _t271*_t371;
  const double _t594 = _t18*_t274;
  const double _t595 = _t18*_t277;
  const double _t596 = _t243*_t372;
  const double _t598 = _t161*_t371;
  const double _t599 = _t215*_t265;
  const double _t600 = _t161*_t482;
  const double _t601 = (0.2e1 / 0.3e1)*_t196*_t302;
  const double _t602 = 0.24e2*_t243;

  const double zk = _t30;
  const double dF_dna = _t2*(-_t34 - _t38 + _t41 - _t48 - _t53 - _t61 - _t66 + _t71*_t72 + _t94) + _t30;
  const double dF_dnb = _t2*((0.2e1 / 0.3e1)*_hc2[0]*_hc3[5]*_hc4[0]*_t13*_t15*_t21*_t25*_t5*_t54*_t6*_t67*na*nb + 0.4e1*_hc2[0]*_hc4[0]*_t13*_t15*_t19*_t20*_t21*_t25*na + 0.4e1*_hc2[0]*_hc4[0]*_t13*_t15*_t19*_t20*_t21*_t96*na*nb + 0.4e1*_hc2[0]*_hc4[0]*_t15*_t19*_t20*_t21*_t25*_t99*na*nb + _hc2[0]*_t10*_t11*_t15*_t99 - _t34 - _t38 - _t41 - _t48 - _t53 - _t61 - _t66) + _t30;
  const double d2F_dna2 = _t117*_t28 + _t2*(_t101 + _t133 + _t164 + _t223) + _t224 + _t225*nb + _t226*nb + _t234 + 0.2e1*_t80;
  const double d2F_dna_dnb = _t192*_t248 + _t192*_t250 + _t2*(-_t117*_t51 - 0.1e1 / 0.6e1*_t136 - _t139*_t251 - _t142*_t251 + _t148*_t280 + _t152*_t280 + _t192*_t255 + _t192*_t256 + _t192*_t258 + _t192*_t264 + _t222 + _t240 + _t241 - _t242*_t243 - _t242*_t82 + _t243*_t244 - _t244*_t82 - 0.1e1 / 0.6e1*_t246 + _t247*_t27 + _t248*_t249 - _t248*_t253 + _t249*_t250 - _t250*_t253 + _t265*_t279 - _t265*_t58 - _t265*_t65 + _t266*_t279 - _t266*_t58 - _t266*_t65 - _t267*_t72 - _t268*_t269 + _t269*_t281 + _t270*_t280 - _t271*_t72 - _t272*_t72 - _t273*_t60 - _t274*_t60 - _t277*_t60 - _t278*_t60 - _t52 + _t85 + _t93) + _t234 + _t29 + _t79*_t99 + _t94;
  const double d2F_dnb2 = (0.4e1 / 0.3e1)*_hc2[0]*_hc3[5]*_hc4[0]*_t13*_t15*_t21*_t25*_t5*_t54*_t6*_t67*na*nb + 0.8e1*_hc2[0]*_hc4[0]*_t13*_t15*_t19*_t20*_t21*_t25*na + 0.8e1*_hc2[0]*_hc4[0]*_t13*_t15*_t19*_t20*_t21*_t96*na*nb + 0.8e1*_hc2[0]*_hc4[0]*_t15*_t19*_t20*_t21*_t25*_t99*na*nb + 0.2e1*_hc2[0]*_t10*_t11*_t15*_t99 + _t2*(_t223 - _t282 + _t296 + _t304) - _t224 - _t227 - _t228 - _t229 - _t230 - _t231 - _t232;
  const double d3F_dna3 = 0.3e1*_t110 + _t120*_t348 + _t127*_t348 - _t136 + _t2*(-_t115*_t323 - _t119*_t311 + _t119*_t314 + _t120*_t331 - _t120*_t338 + _t126*_t130*_t348 + _t127*_t331 - _t127*_t338 - _t131*_t337 - _t148*_t358 + _t148*_t385 - _t148*_t406 + _t148*_t408 - _t152*_t358 + _t152*_t385 - _t152*_t406 + _t152*_t408 - _t156*_t374*_t375 + _t160*_t392 + _t163*_t392 + _t185*_t323 + _t187*_t331 + _t194*_t331 - _t201*_t365*_t390 + _t204*_t359 - _t210*_t359 - _t214*_t389 + _t221*_t389 + _t267*_t397 + _t268*_t394 + _t272*_t397 - _t273*_t81 - _t278*_t81 - _t281*_t394 + _t309*_t340 + _t309*_t79 - _t310*_t82 + 0.3e1*_t313 + _t315*_t89 + _t316 + _t317*_t82 + 0.60e2*_t319 + _t322 + _t325 - _t326*_t327 - _t329 - _t330 + _t333 + _t335 + _t345*(_t10*_t341 - _t344) + _t348*_t352 + _t348*_t361 + _t349*_t350 + _t350*_t353 + _t350*_t362 + _t354*_t355 + _t355*_t356 + _t363*_t364 + _t365*_t367 + (0.32e2 / 0.3e1)*_t369 - _t370*_t373 + _t373*_t404 - _t376*_t378 + _t376*_t401 - _t377*_t382 - _t379*_t381 - _t379*_t384 + _t379*_t403 + _t386*_t387 + _t386*_t388 + _t395*_t60 - _t398*_t399 - _t399*_t400 - _t404*_t407 + _t441) - _t267*_t372 - _t272*_t372 - _t273*_t375 - _t278*_t375 - _t328*_t51 - _t329*na - _t330*na + _t332*_t83 + _t332*_t92 + _t333*na + _t357*_t71 - _t37*_t443 + _t372*_t398 + _t372*_t400 + _t40*_t443 - _t442 - _t445 + _t450 - _t58*_t81 - _t65*_t81;
  const double d3F_dna2_dnb = _t133 - 0.2e1 / 0.3e1*_t136 - 0.32e2*_t139*_t59 - _t155*_t557 + _t160*_t559 + _t163*_t559 + _t2*(-_t115*_t299 + _t118*_t187 + _t118*_t194 + _t118*_t255 + _t118*_t256 + _t118*_t258 + _t118*_t264 - _t119*_t242 - _t119*_t244 - _t120*_t253 + _t121 + _t126*_t192*_t257 - _t126*_t501 - _t126*_t502 + _t126*_t538 - _t127*_t253 + _t128 + _t130*_t475 - _t131*_t297 + _t132 - _t139*_t468 - _t142*_t468 - _t148*_t484 + _t148*_t511 - _t152*_t484 + _t152*_t511 - _t154*nb - _t156*_t496 - _t158*nb + _t160*_t506 + _t163*_t506 - _t165*_t443 + _t185*_t299 + _t188 + _t190*_t328 + _t190*_t469 + _t192*_t483 + _t194*_t84 + _t195*_t485 + _t205*_t490 - _t211*_t490 - _t214*_t503 + _t221*_t503 - _t243*_t458 + _t267*_t524 - _t268*_t376 - _t270*_t396*_t526 + _t271*_t523 + _t272*_t524 + _t281*_t376 + _t295*_t352 + _t295*_t361 + _t302*_t505 - _t302*_t535 + _t302*_t539 + _t303*_t505 - _t303*_t535 + _t303*_t539 + 0.2e1*_t313 + 0.40e2*_t319 - 0.1e1 / 0.6e1*_t326*_t46 + _t339*_t474 + _t340*_t456 + _t345*(_t10*_t471 - _t10*_t472 + _t473) + _t349*_t470 + _t353*_t470 + _t353*_t476 + _t354*_t481 + _t356*_t481 + _t362*_t470 + _t362*_t476 + _t364*_t486 + _t368*_t491 - _t368*_t493 + (0.64e2 / 0.9e1)*_t369 - _t382*_t60 + _t387*_t520 + _t388*_t520 + _t394*_t514 - _t394*_t531 + _t395*_t515 - _t398*_t525 - _t400*_t525 + _t451 + _t456*_t79 + _t457 + _t459 + _t460 + 0.12e2*_t461 + 0.20e2*_t462 + _t463 + (0.8e1 / 0.3e1)*_t464 + _t465 + _t466*_t83 + _t467*_t90 + _t476*_t477 + _t478*_t479 + _t478*_t480 + _t488*na + _t489*nb + (0.32e2 / 0.9e1)*_t492 - _t494*_t90 - _t497*_t498 - _t497*_t500 - _t504*na + _t507*_t508 - _t508*_t536 + _t509*_t510 - _t509*_t537 + _t512*_t513 + _t516*_t518 + _t516*_t519 + (0.32e2 / 0.9e1)*_t522 - _t526*_t527 - _t528*_t529 + _t528*_t541 - _t529*_t530 + _t530*_t541 - _t532*_t533 + _t532*_t540 + _t553) - _t252*_t555 - _t267*_t439 - _t272*_t439 - _t273*_t438 - _t278*_t438 + _t279*_t558 + _t282 + _t304 - _t554*_t82 - _t558*_t58 - _t558*_t65 + _t564;
  const double d3F_dna_dnb2 = -_t101 + _t164 + _t2*(_t115*_t153 + _t118*_t294 + _t129*_t187 + _t129*_t194 + _t130*_t192*_t292 + _t155*_t192*_t290 + _t160*_t505 - 0.16e2 / 0.3e1*_t161*_t527 + _t163*_t505 + 0.12e2*_t165*_t82 + _t187*_t249 + _t190*_t569 + _t191 + _t192*_t361 + _t194*_t249 + _t195*_t364 + _t205*_t368 - _t211*_t368 + _t216*_t512 - _t217*nb + _t221*_t513*na - _t242*_t290 + _t244*_t290 + _t248*_t466 - _t248*_t568 + _t249*_t291 + _t249*_t293 - _t250*_t568 - _t253*_t291 - _t253*_t293 + _t257*_t475 + _t267*_t523 - _t268*_t574 - _t270*_t544 + _t270*_t550 + _t271*_t524 + _t272*_t523 - _t276*_t548 + _t281*_t574 - 0.1e1 / 0.6e1*_t288*_t542 - _t292*_t501 - _t292*_t502 + _t292*_t538 - _t294*_t297 + _t295*_t483 + _t295*_t572 - _t300*na - _t301*na + _t302*_t506 - _t302*_t580 + _t302*_t583 + _t303*_t506 - _t303*_t580 + _t303*_t583 + _t313 + 0.20e2*_t319 + _t339*_t351 + _t340*_t566 + _t345*(-_t10*_t471 + _t10*_t472 + _t473) + _t353*_t570 + _t353*_t571 + _t354*_t478 + _t356*_t478 + _t362*_t570 + _t362*_t571 + (0.32e2 / 0.9e1)*_t369 + _t370*_t509 + _t387*_t516 + _t388*_t516 + _t394*_t507 - _t394*_t536 - _t398*_t579 - _t400*_t579 - _t404*_t509 - _t451 + 0.2e1*_t457 + _t458*_t82 - _t459 - _t460 - 0.24e2*_t461 + 0.40e2*_t462 - _t463 + (0.4e1 / 0.3e1)*_t464 - _t465 + _t467*_t96 + _t477*_t571 + _t479*_t481 + _t480*_t481 + _t482*_t550 + _t485*_t486 + _t488*nb + _t489*na + _t490*_t491 - _t490*_t493 + (0.64e2 / 0.9e1)*_t492 - _t498*_t573 - _t500*_t573 - _t504*nb + _t508*_t514 - _t508*_t531 + _t515*_t577 + _t518*_t520 + _t519*_t520 + (0.64e2 / 0.9e1)*_t522 - _t525*_t578 - _t528*_t581 + _t528*_t582 - _t530*_t581 + _t530*_t582 - _t533*_t551 - _t545*_t549 - _t546*_t96 + _t551*_t552 + _t553 + _t560 + _t561 + _t562 + _t563 + _t566*_t79 + (0.8e1 / 0.3e1)*_t567 - _t576*_t60) - _t200*_t585 + _t218*_t585 - _t243*_t554 - 0.2e1 / 0.3e1*_t246 - 0.32e2*_t248*_t556 - _t271*_t439 - _t274*_t438 - _t275*_t557 - _t277*_t438 + _t279*_t584 + _t296 + _t303*_t559 - _t336*_t555 + _t564 - _t58*_t584 - _t584*_t65;
  const double d3F_dnb3 = -_t18*_t58 - _t18*_t65 + _t2*(0.4e1*_t115*_t245 + _t194*_t347 - _t202*_t265*_t390 - _t206*_t210*_t49 - _t214*_t599 - _t214*_t601 + _t221*_t599 + _t221*_t601 + _t243*_t310 + _t243*_t317 - _t248*_t587 - _t250*_t587 + _t257*_t292*_t348 + _t265*_t487 + _t268*_t508 - _t270*_t406 + _t270*_t408 + _t270*_t598 + _t271*_t397 + _t275*_t290*_t348 - _t276*_t375*_t517 - _t281*_t508 - _t290*_t311 - _t290*_t314 - _t290*_t426 - _t291*_t338 - _t293*_t338 - _t294*_t337 + _t294*_t590 + _t302*_t392 + _t303*_t392 - _t316 - _t322 - _t325 - _t327*_t575 + _t334*na + _t340*_t586 + _t345*(-_t10*_t341 - _t344) + _t348*_t483 + _t348*_t572 + _t353*_t591 + _t355*_t479 + _t355*_t480 + _t362*_t591 + _t363*_t485 - _t377*_t576 - _t381*_t597 - _t384*_t597 + _t386*_t518 + _t386*_t519 - _t399*_t578 - _t399*_t600 + _t401*_t574 + _t403*_t597 - _t407*_t537 + _t441 + _t446 + _t447*_t49 + _t451 + 0.3e1*_t457 + 0.60e2*_t462 + _t482*_t598 + (0.32e2 / 0.3e1)*_t492 - _t510*_t596 + (0.32e2 / 0.3e1)*_t522 + _t537*_t596 + 0.4e1*_t567 + _t577*_t60 + _t586*_t79 + _t588 + _t589 - _t592 - _t593 - _t594 - _t595) - _t246 - _t248*_t337 + _t248*_t590 - _t250*_t337 + _t250*_t590 + 0.3e1*_t289 + _t294*_t332*na - _t37*_t602 + _t371*_t71 + _t372*_t578 + _t372*_t600 - _t40*_t602 + _t442 + _t445 + _t450 - _t51*_t569 + _t588*nb + _t589*nb - _t592*nb - _t593*nb - _t594*nb - _t595*nb;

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
  const double _t10 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t11 = (_t1 * _t1 * _t1 * _t1);
  const double _t12 = _t10*_t11;
  const double _t14 = M_CBRT2;
  const double _t15 = (0.1e1 / ((0.2e1*_t14 - 0.2e1)));
  const double _t18 = 0.4e1*na;
  const double _t19 = (0.1e1 / (_t2 * _t2));
  const double _t21 = (0.9e1 / 0.4e1)*_t14 - 0.9e1 / 0.4e1;
  const double _t24 = (_t1 * _t1);
  const double _t25 = _t19*_t24 + 0.1e1;
  const double _t31 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t32 = _t31*_t7;
  const double _t36 = pow(_t2, -0.5e1);
  const double _t37 = _t11*_t36;
  const double _t39 = (_t1 * _t1 * _t1);
  const double _t40 = _t10*_t39;
  const double _t43 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t49 = 0.8e1*na;
  const double _t50 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t55 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t56 = _t55*_t7;
  const double _t75 = (0.2e1 / 0.3e1)*na;
  const double _t77 = -_t1*_t19;
  const double _t78 = _t3 + _t77;
  const double _t79 = -_t3;
  const double _t80 = _t1*_t19;
  const double _t81 = _t79 + _t80;
  const double _t85 = 0.4e1*nb;
  const double _t88 = _t18*_t19;
  const double _t90 = 0.2e1*_t50;
  const double _t91 = _t24*_t90;
  const double _t92 = 0.2e1*na;
  const double _t93 = 0.2e1*nb;
  const double _t94 = _t92 - _t93;
  const double _t95 = _t19*_t94 - _t91;
  const double _t100 = -_t94;
  const double _t101 = _t100*_t19 - _t91;
  const double _t102 = _t3 + _t80;
  const double _t103 = _t77 + _t79;
  const double _t105 = 0.8e1*_t40;
  const double _t107 = -_t81;
  const double _t108 = (_t107 * _t107);
  const double _t109 = 0.2e1*_t19;
  const double _t110 = -_t109 + _t50*_t94;
  const double _t111 = _t100*_t50;
  const double _t112 = _t109 + _t111;
  const double _t113 = (_t81 * _t81);
  const double _t117 = 0.32e2*_t39;
  const double _t122 = 0.8e1*nb;
  const double _t123 = _t122*_t19;
  const double _t127 = _t49 - 0.8e1*nb;
  const double _t128 = 0.6e1*_t10;
  const double _t129 = _t128*_t24;
  const double _t130 = _t109 + _t129;
  const double _t131 = -_t127*_t50 + _t130;
  const double _t136 = _t19*_t49;
  const double _t139 = 0.8e1*_t37;
  const double _t144 = 0.16e2*_t50;
  const double _t158 = _t95*nb;
  const double _t170 = na*nb;
  const double _t181 = 0.12e2*_t10;
  const double _t184 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t186 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t187 = (0.1e1 / 0.36e2)*_t186;
  const double _t188 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t189 = _t188*_t7;
  const double _t190 = (0.2e1 / 0.9e1)*_t189;
  const double _t191 = _t184*_t187;
  const double _t193 = _t12*_t15;
  const double _t196 = pow(_t2, -0.6e1);
  const double _t199 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t206 = 0.24e2*nb;
  const double _t212 = _t88*nb;
  const double _t214 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t215 = _t184*_t214;
  const double _t224 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t229 = _t224*_t7;
  const double _t234 = (0.8e1 / 0.3e1)*nb;
  const double _t241 = (0.2e1 / 0.9e1)*_t170;
  const double _t271 = 0.4e1*_t37;
  const double _t273 = 0.4e1*_t40;
  const double _t276 = 0.4e1*_t19;
  const double _t278 = _t19*_t85;
  const double _t280 = _t50*nb;
  const double _t281 = _t280*_t49;
  const double _t287 = -_t109;
  const double _t288 = _t18 - 0.4e1*nb;
  const double _t289 = -_t288*_t50;
  const double _t290 = _t288*_t50;
  const double _t291 = _t129 + _t287 + _t289 + _t290;
  const double _t300 = _t101*nb;
  const double _t310 = (0.2e1 / 0.3e1)*nb;
  const double _t311 = _t75*nb;
  const double _t316 = (_t102 * _t102);
  const double _t317 = _t109 + _t50*_t94;
  const double _t318 = _t111 + _t287;
  const double _t319 = -_t102;
  const double _t320 = (_t319 * _t319);
  const double _t325 = _t127*_t50 + _t130;
  const double _t328 = _t136*nb;
  const double _t330 = _t144*nb;
  const double _t342 = 0.12e2*_t37;
  const double _t343 = _t181*_t39;
  const double _t346 = 0.240e3*_t196;
  const double _t354 = _t11*_t43*_t8;
  const double _t355 = 0.48e2*nb;
  const double _t356 = _t355*_t50;
  const double _t360 = _t206*_t50;
  const double _t370 = _t158*_t18;
  const double _t380 = _t85*_t95;
  const double _t381 = _t93*na;
  const double _t384 = _t131*na;
  const double _t385 = _t384*_t93;
  const double _t387 = (_t107 * _t107 * _t107);
  const double _t388 = 0.6e1*_t50;
  const double _t389 = 0.6e1*na;
  const double _t390 = _t389 - 0.6e1*nb;
  const double _t391 = -_t390;
  const double _t392 = _t10*_t391;
  const double _t393 = _t388 + _t392;
  const double _t394 = -_t10*_t390;
  const double _t395 = -_t388 - _t394;
  const double _t396 = (_t81 * _t81 * _t81);
  const double _t397 = -_t276 + _t288*_t50;
  const double _t398 = _t276 + _t289;
  const double _t401 = 0.96e2*_t39;
  const double _t406 = 0.12e2*nb;
  const double _t407 = _t19*_t406;
  const double _t408 = _t19*_t206;
  const double _t412 = 0.36e2*na;
  const double _t413 = 0.36e2*nb;
  const double _t414 = _t412 - _t413;
  const double _t415 = 0.12e2*_t50;
  const double _t416 = 0.24e2*_t36;
  const double _t417 = _t24*_t416;
  const double _t418 = _t415 + _t417;
  const double _t419 = _t10*_t414 - _t418;
  const double _t422 = 0.12e2*na;
  const double _t423 = _t19*_t422;
  const double _t427 = _t423*_t95;
  const double _t433 = (0.1e1 / (M_PI));
  const double _t437 = (0.14e2 / 0.27e2)*_t55;
  const double _t438 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t440 = _t437*_t7;
  const double _t441 = _t184*_t438;
  const double _t442 = (0.2e1 / 0.27e2)*_t441;
  const double _t443 = (0.1e1 / 0.27e2)*_t189;
  const double _t444 = _t184*_t186;
  const double _t445 = (0.1e1 / 0.216e3)*_t444;
  const double _t448 = pow(_t2, -0.7e1);
  const double _t450 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t453 = 0.96e2*na;
  const double _t458 = _t360*na;
  const double _t461 = _t196*nb;
  const double _t466 = _t461*na;
  const double _t473 = _t43*_t7;
  const double _t477 = _t184/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t488 = (0.2e1 / 0.3e1)*_t466;
  const double _t493 = _t25*_t466;
  const double _t515 = (0.4e1 / 0.3e1)*_t170;
  const double _t538 = 0.36e2*_t10;
  const double _t542 = 0.72e2*_t10;
  const double _t553 = _t423*nb;
  const double _t556 = _t427*nb;
  const double _t560 = (0.2e1 / 0.3e1)*_t215;
  const double _t563 = (0.32e2 / 0.3e1)*_t229;
  const double _t594 = _t49*nb;
  const double _t596 = _t158*_t49;
  const double _t604 = _t158*na;
  const double _t611 = 0.24e2*_t10;
  const double _t612 = _t39*_t611;
  const double _t618 = _t18*nb;
  const double _t619 = _t24*_t538;
  const double _t625 = _t392 + _t90;
  const double _t626 = -_t394 - _t90;
  const double _t627 = 0.4e1*_t50;
  const double _t652 = 0.8e1*_t19;
  const double _t654 = 0.24e2*na;
  const double _t655 = _t330*na;
  const double _t658 = _t101*_t212;
  const double _t659 = -_t206 + _t654;
  const double _t660 = -_t417;
  const double _t661 = _t422 - 0.12e2*nb;
  const double _t662 = -_t10*_t661;
  const double _t663 = _t627 + _t662;
  const double _t664 = _t10*_t659 + _t660 + _t663;
  const double _t669 = _t328*_t95;
  const double _t670 = _t10*_t206;
  const double _t671 = _t670*na;
  const double _t672 = _t10*_t355;
  const double _t681 = (0.16e2 / 0.3e1)*nb;
  const double _t682 = (0.8e1 / 0.3e1)*na;
  const double _t687 = (0.4e1 / 0.9e1)*nb;
  const double _t689 = (0.2e1 / 0.9e1)*na;
  const double _t721 = (0.64e2 / 0.9e1)*nb;
  const double _t726 = (0.16e2 / 0.3e1)*na;
  const double _t727 = _t158*_t726;
  const double _t730 = _t300*_t682;
  const double _t737 = (0.4e1 / 0.9e1)*na;
  const double _t741 = (0.2e1 / 0.9e1)*nb;
  const double _t757 = _t95*na;
  const double _t763 = _t170*_t291;
  const double _t770 = (0.4e1 / 0.3e1)*nb;
  const double _t771 = (0.4e1 / 0.3e1)*na;
  const double _t775 = 0.16e2*_t37;
  const double _t777 = 0.32e2*_t50;
  const double _t786 = _t158*_t682;
  const double _t787 = _t234*na;
  const double _t793 = _t1*_t128;
  const double _t794 = _t1*_t627;
  const double _t801 = _t144*na;
  const double _t802 = 0.48e2*na;
  const double _t806 = _t212*_t95;
  const double _t807 = -_t659;
  const double _t808 = _t10*_t661;
  const double _t809 = _t10*_t807 + _t627 + _t660 + _t808;
  const double _t812 = _t101*_t136;
  const double _t817 = _t672*na;
  const double _t818 = _t812*nb;
  const double _t820 = _t101*na;
  const double _t825 = _t325*nb;
  const double _t834 = _t726*nb;
  const double _t835 = _t300*_t726;
  const double _t848 = _t50*_t802;
  const double _t853 = _t101*_t18;
  const double _t858 = _t18*_t300;
  const double _t866 = _t325*_t381;
  const double _t867 = (_t102 * _t102 * _t102);
  const double _t868 = -_t388 + _t392;
  const double _t869 = _t10*_t390 + _t388;
  const double _t870 = (_t319 * _t319 * _t319);
  const double _t871 = -_t276 + _t289;
  const double _t872 = _t276 + _t290;
  const double _t880 = _t19*_t654;
  const double _t882 = -_t10*_t414 - _t418;
  const double _t885 = _t101*_t553;
  const double _t888 = _t542*nb;
  const double _t895 = _t300*_t49;
  const double _t904 = -_t36*_t659;
  const double _t905 = _t36*_t807;
  const double _t906 = _t1*_t90;
  const double _t907 = _t287 + _t906;
  const double _t908 = -_t10*_t661;
  const double _t909 = 0.6e1*_t19;
  const double _t912 = _t391*_t50;
  const double _t919 = 0.192e3*_t39;
  const double _t923 = 0.48e2*_t37;
  const double _t928 = 0.16e2*_t40;
  const double _t930 = 0.48e2*_t10;
  const double _t931 = _t930*_t94;
  const double _t932 = 0.48e2*_t40;
  const double _t933 = _t24*_t542;
  const double _t934 = _t11*_t196;
  const double _t935 = 0.120e3*_t934;
  const double _t948 = 0.192e3*nb;
  const double _t949 = _t50*_t948;
  const double _t950 = 0.96e2*nb;
  const double _t951 = _t50*_t950;
  const double _t952 = 0.16e2*_t19;
  const double _t955 = _t952*nb;
  const double _t958 = _t19*_t355;
  const double _t960 = _t95*_t958;
  const double _t965 = 0.288e3*nb;
  const double _t968 = 0.384e3*na;
  const double _t972 = _t453*_t50;
  const double _t973 = _t972*nb;
  const double _t974 = _t158*_t972;
  const double _t975 = _t777*na;
  const double _t977 = _t975*nb;
  const double _t979 = 0.192e3*na;
  const double _t980 = _t979 - 0.192e3*nb;
  const double _t981 = _t196*_t24;
  const double _t982 = 0.120e3*_t981;
  const double _t983 = _t542 + _t982;
  const double _t985 = _t955*na;
  const double _t987 = _t95*_t952;
  const double _t988 = _t987*na;
  const double _t989 = _t988*nb;
  const double _t992 = _t19*na;
  const double _t996 = _t131*_t408;
  const double _t1004 = _t960*na;
  const double _t1005 = 0.144e3*na;
  const double _t1006 = _t10*_t1005;
  const double _t1007 = _t1006*nb;
  const double _t1008 = _t10*_t965;
  const double _t1009 = _t1008*na;
  const double _t1013 = _t433*_t461;
  const double _t1016 = 0.16e2*_t158;
  const double _t1020 = _t122*_t131;
  const double _t1025 = _t408*na;
  const double _t1029 = 0.32e2*_t158;
  const double _t1060 = _t355*_t757;
  const double _t1061 = 0.32e2*nb;
  const double _t1063 = _t131*_t594;
  const double _t1070 = 0.16e2*na;
  const double _t1073 = _t131*nb;
  const double _t1084 = _t477*_t681;
  const double _t1086 = (0.8e1 / 0.3e1)*_t158;
  const double _t1089 = _t419*_t787;
  const double _t1091 = (0.8e1 / 0.3e1)*_t466;
  const double _t1106 = _t384*nb;
  const double _t1126 = _t1070*nb;
  const double _t1160 = (0.64e2 / 0.9e1)*na;
  const double _t1171 = _t5/(M_PI * M_CBRTPI);
  const double _t1172 = (0.140e3 / 0.81e2)*_t224;
  const double _t1173 = _t448*na;
  const double _t1174 = _t1173*nb;
  const double _t1176 = _t1173*_t721;
  const double _t1177 = (0.16e2 / 0.3e1)*_t1174;
  const double _t1179 = _t1171*na;
  const double _t1180 = _t1179*_t450;
  const double _t1184 = _t184/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t1185 = (0.1048e4 / 0.81e2)*_t1184*_t170;
  const double _t1186 = _t170*_t199*_t7;
  const double _t1189 = _t1184*_t594;
  const double _t1193 = _t21*_t687;
  const double _t1194 = _t241*_t25;
  const double _t1211 = (0.4e1 / 0.27e2)*_t189;
  const double _t1212 = (0.1e1 / 0.54e2)*_t444;
  const double _t1213 = (0.7e1 / 0.81e2)*_t56;
  const double _t1214 = (0.1e1 / 0.81e2)*_t441;
  const double _t1215 = (0.1e1 / 0.162e3)*_t189;
  const double _t1216 = (0.1e1 / 0.1296e4)*_t444;
  const double _t1217 = (0.7e1 / 0.27e2)*_t215;
  const double _t1218 = _t1172*_t7;
  const double _t1231 = 0.144e3*_t10;
  const double _t1234 = _t50*_t979;
  const double _t1239 = 0.16e2*nb;
  const double _t1250 = _t1*_t388;
  const double _t1262 = 0.36e2*_t37;
  const double _t1267 = _t100*_t538;
  const double _t1268 = 0.60e2*_t934;
  const double _t1286 = 0.48e2*_t50;
  const double _t1287 = 0.12e2*_t19;
  const double _t1289 = 0.24e2*_t19;
  const double _t1296 = _t50*_t654;
  const double _t1299 = _t101*_t407;
  const double _t1301 = _t408*_t95;
  const double _t1305 = 0.144e3*nb;
  const double _t1306 = 0.288e3*na;
  const double _t1310 = 0.72e2*_t280;
  const double _t1311 = 0.72e2*_t50*na;
  const double _t1313 = _t356*na;
  const double _t1314 = _t356*_t757;
  const double _t1321 = _t1005 - 0.144e3*nb;
  const double _t1322 = -_t355 + _t802;
  const double _t1326 = _t291*_t553;
  const double _t1333 = _t888*na;
  const double _t1334 = _t196*na;
  const double _t1340 = _t1310*na;
  const double _t1343 = 0.6e1*nb;
  const double _t1348 = _t291*_t85;
  const double _t1353 = _t196*_t93;
  const double _t1366 = _t1334*_t25;
  const double _t1382 = _t300*_t422;
  const double _t1385 = _t477*_t85;
  const double _t1386 = _t291*nb;
  const double _t1387 = _t1386*_t18;
  const double _t1390 = _t131*_t93;
  const double _t1393 = _t381*_t664;
  const double _t1394 = _t1334*_t93;
  const double _t1406 = _t820*_t93;
  const double _t1410 = _t18*_t95;
  const double _t1412 = _t101*_t85;
  const double _t1423 = _t419*nb;
  const double _t1436 = _t477*na;
  const double _t1440 = _t389*nb;
  const double _t1479 = _t101*_t122;
  const double _t1495 = _t300*na;
  const double _t1506 = _t11*_t416;
  const double _t1515 = _t413*_t992;
  const double _t1517 = 0.216e3*nb;
  const double _t1518 = _t10*_t1517;
  const double _t1523 = _t206*_t757;
  const double _t1527 = _t757*_t93;
  const double _t1540 = 0.8e1*_t981;
  const double _t1541 = _t1*_t181;
  const double _t1542 = 0.8e1*_t1*_t50;
  const double _t1543 = _t1*_t416;
  const double _t1548 = _t100*_t611;
  const double _t1550 = _t181*_t24;
  const double _t1551 = 0.20e2*_t934;
  const double _t1562 = _t777*nb;
  const double _t1570 = _t123*_t95;
  const double _t1571 = _t952*na;
  const double _t1574 = _t101*_t955;
  const double _t1576 = _t10*_t802;
  const double _t1577 = _t10*_t950;
  const double _t1581 = -_t611;
  const double _t1582 = _t453 - 0.96e2*nb;
  const double _t1583 = _t131*_t212;
  const double _t1584 = _t212*_t325;
  const double _t1589 = _t291*_t985;
  const double _t1591 = _t10*_t453*nb;
  const double _t1592 = (0.8e1 / 0.3e1)*_t101;
  const double _t1597 = _t101*_t1313;
  const double _t1599 = _t1574*na;
  const double _t1601 = (0.8e1 / 0.3e1)*_t757;
  const double _t1602 = (0.8e1 / 0.3e1)*_t300;
  const double _t1604 = _t1592*na;
  const double _t1607 = (0.8e1 / 0.9e1)*_t215;
  const double _t1637 = _t234*_t291;
  const double _t1638 = _t291*_t787;
  const double _t1646 = (0.4e1 / 0.3e1)*_t466;
  const double _t1657 = _t384*_t741;
  const double _t1658 = _t689*_t825;
  const double _t1669 = (0.8e1 / 0.9e1)*na;
  const double _t1704 = 0.64e2*_t50;
  const double _t1705 = _t1704*nb;
  const double _t1706 = _t1705*na;
  const double _t1708 = _t1005*nb;
  const double _t1711 = _t408*_t820;
  const double _t1718 = (0.16e2 / 0.3e1)*_t300;
  const double _t1721 = _t1070*_t300;
  const double _t1726 = 0.18e2*_t1*_t10;
  const double _t1737 = _t101*_t880;
  const double _t1740 = _t360*_t757;
  const double _t1741 = _t325*_t553;
  const double _t1745 = _t196*_t92;
  const double _t1750 = 0.16e2*_t820;
  const double _t1752 = _t325*_t93;
  const double _t1754 = _t381*_t809;
  const double _t1761 = _t882*nb;
  const double _t1764 = _t49*_t825;
  const double _t1770 = _t825*na;
  const double _t1773 = _t1518*na;
  const double _t1774 = _t101*_t49;
  const double _t1775 = _t18*_t825;
  const double _t1778 = _t109 + _t906;
  const double _t1780 = _t100*_t930;
  const double _t1786 = _t19*_t802;
  const double _t1787 = _t101*_t1786;
  const double _t1788 = _t10*_t1306;
  const double _t1789 = _t101*_t973;
  const double _t1790 = _t1025*_t325;
  const double _t1799 = _t787*_t882;
  const double _t1804 = 0.32e2*na;
  const double _t1805 = _t1804*_t300;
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
  const double _t13 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _hc2[0]*_t15;
  const double _t17 = _t13*_t16;
  const double _t20 = (0.1e1 / ((_hc3[0])));
  const double _t22 = _t20*_t21;
  const double _t23 = _hc4[0]*_t22;
  const double _t26 = _t17*_t25;
  const double _t27 = _t23*_t26;
  const double _t28 = _t19*_t27;
  const double _t29 = _t18*_t28;
  const double _t30 = _hc5[0] + _t12*_t17 + _t29*nb;
  const double _t33 = _hc5[1]*_t32;
  const double _t34 = (0.1e1 / 0.6e1)*_t33;
  const double _t35 = 0.4e1*_t17;
  const double _t38 = _t35*_t37;
  const double _t41 = _t35*_t40;
  const double _t42 = _t13*_t15;
  const double _t44 = _hc2[5]*_t7;
  const double _t45 = _t43*_t44;
  const double _t46 = _t11*_t45;
  const double _t47 = _t42*_t46;
  const double _t48 = (0.1e1 / 0.6e1)*_t47;
  const double _t51 = _t27*_t50;
  const double _t52 = _t49*_t51;
  const double _t53 = _t52*nb;
  const double _t54 = _t22*_t26;
  const double _t57 = _hc4[1]*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = (0.2e1 / 0.3e1)*_t58;
  const double _t60 = _t59*na;
  const double _t61 = _t60*nb;
  const double _t62 = _t23*_t25;
  const double _t63 = _t62*nb;
  const double _t64 = _t56*_t63;
  const double _t65 = _hc2[5]*_t42;
  const double _t66 = (0.2e1 / 0.3e1)*_t65;
  const double _t67 = _t64*_t66;
  const double _t68 = _t67*na;
  const double _t69 = _hc3[5]*_t56;
  const double _t70 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t71 = _t21*_t26;
  const double _t72 = _t70*_t71;
  const double _t73 = _hc4[0]*_t72;
  const double _t74 = _t69*_t73;
  const double _t76 = _t74*_t75;
  const double _t82 = _hc0[1]*_t78 + _hc1[1]*_t81;
  const double _t83 = _t12*_t16;
  const double _t84 = _t82*_t83;
  const double _t86 = _t16*_t82;
  const double _t87 = _t62*_t86;
  const double _t89 = _t87*_t88;
  const double _t96 = _t17*_t23;
  const double _t97 = _t95*_t96;
  const double _t98 = _t88*_t97;
  const double _t99 = _t28*_t85 + _t84 + _t89*nb + _t98*nb;
  const double _t104 = _hc0[1]*_t103 + _hc1[1]*_t102;
  const double _t106 = _t105*_t86;
  const double _t114 = _hc0[1]*_t110 + _hc0[2]*_t108 + _hc1[1]*_t112 + _hc1[2]*_t113;
  const double _t115 = _t114*_t83;
  const double _t116 = _t17*_t36;
  const double _t118 = _t116*_t117;
  const double _t119 = (0.4e1 / 0.3e1)*_t42;
  const double _t120 = _t39*_t45;
  const double _t121 = _t119*_t120;
  const double _t124 = _t114*_t16;
  const double _t125 = _t124*_t62;
  const double _t126 = _t125*_t88;
  const double _t132 = _t131*_t96;
  const double _t133 = _t132*_t88;
  const double _t134 = _t23*_t86;
  const double _t135 = _t134*_t95;
  const double _t137 = _t135*_t136;
  const double _t138 = _t115 - _t118 - _t121 + _t123*_t87 + _t123*_t97 + _t126*nb + _t133*nb + _t137*nb;
  const double _t140 = _t15*_t82;
  const double _t141 = _t140*_t46;
  const double _t142 = 0.16e2*_t51;
  const double _t143 = _t142*nb;
  const double _t145 = _t87*na;
  const double _t146 = _t144*_t145;
  const double _t147 = _t144*_t97;
  const double _t148 = _t147*na;
  const double _t149 = (0.4e1 / 0.3e1)*_t57;
  const double _t150 = _t149*_t54;
  const double _t151 = _t150*nb;
  const double _t152 = _hc2[5]*_t119;
  const double _t153 = _t152*_t64;
  const double _t154 = _t22*_t25;
  const double _t155 = _t149*_t154;
  const double _t156 = _t86*na;
  const double _t157 = _t155*_t156;
  const double _t159 = _t149*_t17;
  const double _t160 = _t159*_t22;
  const double _t161 = _t158*_t160;
  const double _t162 = _hc2[5]*_t140;
  const double _t163 = (0.4e1 / 0.3e1)*_t162;
  const double _t164 = _t163*_t64;
  const double _t165 = _t23*_t56;
  const double _t166 = _t152*_t165;
  const double _t167 = _t158*_t166;
  const double _t168 = (0.4e1 / 0.3e1)*_t74;
  const double _t169 = _t168*nb;
  const double _t171 = _t25*_t86;
  const double _t172 = _t21*_t70;
  const double _t173 = _hc4[0]*_t172;
  const double _t174 = _t173*_t69;
  const double _t175 = _t171*_t174;
  const double _t176 = (0.4e1 / 0.3e1)*_t175;
  const double _t177 = _t17*_t174;
  const double _t178 = (0.4e1 / 0.3e1)*_t177;
  const double _t179 = _t158*_t178;
  const double _t180 = -_t139*_t86 - 0.1e1 / 0.3e1*_t141 - _t143 - _t146*nb - _t148*nb - _t151 - _t153 - _t157*nb - _t161*na - _t164*na - _t167*na + _t169 + _t170*_t176 + _t179*na;
  const double _t182 = _t17*_t181;
  const double _t183 = _t182*_t24;
  const double _t185 = _hc5[2]*_t184;
  const double _t192 = _hc2[5]*_t190 + _hc2[9]*_t191;
  const double _t194 = _t13*_t193;
  const double _t195 = _t192*_t194;
  const double _t197 = _t11*_t17;
  const double _t198 = _t196*_t197;
  const double _t200 = _t11*_t44;
  const double _t201 = _t199*_t200;
  const double _t202 = _t15*_t192;
  const double _t203 = _t13*_t202;
  const double _t204 = _t203*_t62;
  const double _t205 = _t204*_t88;
  const double _t207 = _t10*_t27;
  const double _t208 = _t206*_t207;
  const double _t209 = -_hc3[5]*_t190 - _hc3[9]*_t191;
  const double _t210 = _hc4[0]*_t209;
  const double _t211 = _t210*_t72;
  const double _t213 = (0.1e1 / 0.9e1)*_t54;
  const double _t216 = _hc4[2]*_t215;
  const double _t217 = _t213*_t216;
  const double _t218 = _t217*na;
  const double _t219 = _t154*_t65;
  const double _t220 = _hc4[1]*_t219;
  const double _t221 = _t215*_t220;
  const double _t222 = (0.2e1 / 0.9e1)*_t221;
  const double _t223 = _t222*na;
  const double _t225 = _t42*_t44;
  const double _t226 = _t224*_t225;
  const double _t227 = (0.8e1 / 0.3e1)*_t226;
  const double _t228 = _t227*_t63;
  const double _t230 = _hc4[1]*_t54;
  const double _t231 = _t229*_t230;
  const double _t232 = (0.32e2 / 0.9e1)*_t231;
  const double _t233 = _t232*na;
  const double _t235 = _hc3[5]*_t73;
  const double _t236 = _t229*_t235;
  const double _t237 = _t234*_t236;
  const double _t238 = _hc3[5]*_t72;
  const double _t239 = _hc4[1]*_t215;
  const double _t240 = _t238*_t239;
  const double _t242 = _t25*_t65;
  const double _t243 = _hc3[5]*_t173;
  const double _t244 = _t242*_t243;
  const double _t245 = _t215*_t244;
  const double _t246 = (0.1e1 / ((_hc3[0]) * (_hc3[0]) * (_hc3[0])));
  const double _t247 = ((_hc3[5]) * (_hc3[5]));
  const double _t248 = _t246*_t247;
  const double _t249 = _t248*_t71;
  const double _t250 = _hc4[0]*_t249;
  const double _t251 = _t215*_t250;
  const double _t252 = _hc5[1]*_t190 + _t119*_t201 + _t185*_t187 + _t195 + 0.20e2*_t198 + _t205*nb + _t208*na + _t211*_t212 + _t218*nb + _t223*nb + _t228*na + _t233*nb - _t237*na - _t240*_t241 - _t241*_t245 + _t241*_t251;
  const double _t253 = _t183 + _t252;
  const double _t254 = _t105*_t17;
  const double _t255 = _t136*_t87;
  const double _t256 = _t136*_t97;
  const double _t257 = (0.1e1 / 0.3e1)*_t33;
  const double _t258 = _t139*_t17;
  const double _t259 = (0.1e1 / 0.3e1)*_t47;
  const double _t260 = _t143*na;
  const double _t261 = _t151*na;
  const double _t262 = _t153*na;
  const double _t263 = _t169*na - _t257 - _t258 - _t259 - _t260 - _t261 - _t262;
  const double _t264 = _hc0[1]*_t90;
  const double _t265 = _hc1[1]*_t90;
  const double _t266 = _hc0[2]*_t78;
  const double _t267 = _hc1[2]*_t81;
  const double _t268 = _t1*_t264 - _t1*_t265 + _t102*_t267 + _t103*_t266;
  const double _t269 = _t268*_t83;
  const double _t270 = -_t183;
  const double _t272 = _t104*_t16;
  const double _t274 = _t15*_t46;
  const double _t275 = _t104*_t274;
  const double _t277 = _t272*_t62;
  const double _t279 = _t101*_t96;
  const double _t282 = _t16*_t268;
  const double _t283 = _t282*_t62;
  const double _t284 = _t101*_t134;
  const double _t285 = _t23*_t272;
  const double _t286 = _t285*_t95;
  const double _t292 = _t291*_t96;
  const double _t293 = _t62*na;
  const double _t294 = _t293*_t56;
  const double _t295 = _t154*_t57;
  const double _t296 = _t295*_t86;
  const double _t297 = _t296*nb;
  const double _t298 = _t272*_t295;
  const double _t299 = _t298*nb;
  const double _t301 = _t22*_t57;
  const double _t302 = _t17*_t301;
  const double _t303 = _t302*_t75;
  const double _t304 = _t162*_t64;
  const double _t305 = _t104*_t15;
  const double _t306 = _hc2[5]*_t305;
  const double _t307 = _t306*na;
  const double _t308 = _t165*_t65;
  const double _t309 = _t308*_t75;
  const double _t312 = _t25*_t272;
  const double _t313 = _t174*_t312;
  const double _t314 = _t177*_t75;
  const double _t315 = _t105*_t272;
  const double _t321 = _hc0[1]*_t317 + _hc0[2]*_t320 + _hc1[1]*_t318 + _hc1[2]*_t316;
  const double _t322 = _t321*_t83;
  const double _t323 = _t16*_t321;
  const double _t324 = _t323*_t62;
  const double _t326 = _t325*_t96;
  const double _t327 = _t101*_t285;
  const double _t329 = _t118 + _t121 + _t136*_t277 + _t136*_t279 + _t212*_t324 + _t212*_t326 + _t322 + _t327*_t328;
  const double _t331 = _t277*_t330;
  const double _t332 = _t279*_t330;
  const double _t333 = _t155*nb;
  const double _t334 = _t272*_t333;
  const double _t335 = _t160*_t300;
  const double _t336 = (0.4e1 / 0.3e1)*_t306;
  const double _t337 = _t336*_t64;
  const double _t338 = _t166*_t300;
  const double _t339 = (0.4e1 / 0.3e1)*_t313;
  const double _t340 = _t178*_t300;
  const double _t341 = -_t139*_t272 - _t142*na - _t150*na - _t152*_t294 + _t168*na + _t170*_t339 - 0.1e1 / 0.3e1*_t275 - _t331*na - _t332*na - _t334*na - _t335*na - _t337*na - _t338*na + _t340*na;
  const double _t344 = _t203*_t343;
  const double _t345 = _t17*_t39;
  const double _t347 = _t345*_t346;
  const double _t348 = 0.16e2*_t42;
  const double _t349 = _t39*_t44;
  const double _t350 = _t199*_t349;
  const double _t351 = _t348*_t350;
  const double _t352 = _t114*_t15;
  const double _t353 = _hc2[5]*_t352;
  const double _t357 = _t356*_t87;
  const double _t358 = _t356*_t97;
  const double _t359 = _t135*_t356;
  const double _t361 = _t125*_t360;
  const double _t362 = _t132*_t360;
  const double _t363 = _t302*_t95;
  const double _t364 = _t56*_t62;
  const double _t365 = _hc2[5]*_t364;
  const double _t366 = _t365*_t85;
  const double _t367 = _t165*_t95;
  const double _t368 = _t367*_t65;
  const double _t369 = _t301*_t86;
  const double _t371 = _t158*_t165;
  const double _t372 = _t18*_t371;
  const double _t373 = _t124*_t295;
  const double _t374 = _t373*_t93;
  const double _t375 = _t131*_t302;
  const double _t376 = _t375*_t93;
  const double _t377 = _t294*_t353;
  const double _t378 = _t131*_t308;
  const double _t379 = _t378*_t93;
  const double _t382 = _t174*_t25;
  const double _t383 = _t124*_t382;
  const double _t386 = _t174*_t86;
  const double _t399 = _hc0[1]*_t393 + _hc0[3]*_t387 + _hc1[1]*_t395 + _hc1[3]*_t396 + _t110*_t266 + _t112*_t267 + _t266*_t397 + _t267*_t398;
  const double _t400 = _t399*_t83;
  const double _t402 = _t36*_t86;
  const double _t403 = _t401*_t402;
  const double _t404 = 0.4e1*_t140;
  const double _t405 = _t120*_t404;
  const double _t409 = _t135*_t408;
  const double _t410 = _t16*_t399;
  const double _t411 = _t63*_t88;
  const double _t420 = _t419*_t96;
  const double _t421 = _t420*_t88;
  const double _t424 = _t131*_t134;
  const double _t425 = _t423*_t424;
  const double _t426 = _t124*_t23;
  const double _t428 = _t426*_t427;
  const double _t429 = _t125*_t407 + _t132*_t407 + _t182*_t94 + _t400 - _t403 - _t405 + _t409 + _t410*_t411 + _t421*nb + _t425*nb + _t428*nb;
  const double _t430 = _t116*_t24;
  const double _t431 = _t24*_t45;
  const double _t432 = _t42*_t431;
  const double _t434 = _hc5[3]*_t433;
  const double _t435 = _t10*_t434;
  const double _t436 = _hc5[1]*_t7;
  const double _t439 = _t185*_t438;
  const double _t446 = -_hc2[5]*_t440 - _hc2[9]*_t442 + _t31*_t5*_t6*(-_hc2[12]*_t445 - _hc2[9]*_t443);
  const double _t447 = _t194*_t446;
  const double _t449 = _t197*_t448;
  const double _t451 = _t42*_t450;
  const double _t452 = _t200*_t451;
  const double _t454 = _t116*_t63;
  const double _t455 = _t204*_t50;
  const double _t456 = _t206*_t455;
  const double _t457 = _t42*_t446;
  const double _t459 = _hc3[5]*_t440 + _hc3[9]*_t442 + _t32*(_hc3[12]*_t445 + _hc3[9]*_t443);
  const double _t460 = _t459*_t73;
  const double _t462 = _hc4[2]*_t433;
  const double _t463 = _t461*_t462;
  const double _t464 = _t219*_t463;
  const double _t465 = (0.1e1 / 0.3e1)*_t464;
  const double _t467 = _hc4[3]*_t433;
  const double _t468 = _t466*_t467;
  const double _t469 = _t42*_t45;
  const double _t470 = _t422*_t63;
  const double _t471 = _t203*_t295;
  const double _t472 = _t471*_t93;
  const double _t474 = _t230*_t473;
  const double _t475 = _t474*nb;
  const double _t476 = (0.524e3 / 0.27e2)*_t475;
  const double _t478 = _t220*_t477;
  const double _t479 = _t478*nb;
  const double _t480 = (0.16e2 / 0.9e1)*_t479;
  const double _t481 = _t54*nb;
  const double _t482 = _hc4[2]*_t477;
  const double _t483 = _t481*_t482;
  const double _t484 = (0.10e2 / 0.9e1)*_t483;
  const double _t485 = _t433*_t71;
  const double _t486 = _hc4[1]*_t248;
  const double _t487 = _t485*_t486;
  const double _t489 = _t21*_t248;
  const double _t490 = _hc4[0]*_t433;
  const double _t491 = _t489*_t490;
  const double _t492 = _t491*_t66;
  const double _t494 = _t238*_t463;
  const double _t495 = (0.1e1 / 0.3e1)*_t494;
  const double _t496 = (0.1e1 / ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0])));
  const double _t497 = ((_hc3[5]) * (_hc3[5]) * (_hc3[5]))*_t496;
  const double _t498 = _hc4[0]*_t497;
  const double _t499 = _t485*_t498;
  const double _t500 = _t25*_t66;
  const double _t501 = _hc3[5]*_t172;
  const double _t502 = _hc4[1]*_t433;
  const double _t503 = _t501*_t502;
  const double _t504 = _t466*_t503;
  const double _t505 = _t209*_t57;
  const double _t506 = _t505*_t72;
  const double _t507 = _t172*_t210;
  const double _t508 = _t25*_t507;
  const double _t509 = _t508*_t56;
  const double _t510 = _t509*_t65;
  const double _t511 = _t203*_t382;
  const double _t512 = _t235*_t473;
  const double _t513 = _t422*_t512;
  const double _t514 = _t250*_t477;
  const double _t516 = _t243*_t477;
  const double _t517 = _t152*_t25;
  const double _t518 = _t170*_t517;
  const double _t519 = _hc4[1]*_t477;
  const double _t520 = (0.16e2 / 0.9e1)*_t519;
  const double _t521 = _t238*_t520;
  const double _t522 = _hc3[5]*_t189;
  const double _t523 = _hc3[9]*_t444;
  const double _t524 = -0.4e1 / 0.9e1*_t522 - 0.1e1 / 0.18e2*_t523;
  const double _t525 = _t246*_t524;
  const double _t526 = _hc4[0]*_t525;
  const double _t527 = _t526*_t69;
  const double _t528 = _t527*_t71;
  const double _t529 = _t210*_t246;
  const double _t530 = _t529*_t69;
  const double _t531 = (0.8e1 / 0.3e1)*_t71;
  const double _t532 = _t170*_t531;
  const double _t533 = _t170*_t521 - _t203*_t342 - _t211*_t458 + _t212*_t460 - _t213*_t468 + _t311*_t528 - _t381*_t506 - _t381*_t510 + _t381*_t511 + _t411*_t457 - 0.1e1 / 0.36e2*_t435 - _t436*_t437 - 0.1e1 / 0.9e1*_t439 + _t447 - 0.120e3*_t449 - 0.10e2*_t452 - _t453*_t454 - _t456*na - _t465*na - _t469*_t470 - _t472*na - _t476*na - _t480*na - _t484*na - _t487*_t488 + _t488*_t499 - _t492*_t493 + _t495*na + _t500*_t504 + _t513*nb - _t514*_t515 + _t516*_t518 + _t530*_t532;
  const double _t534 = -0.144e3*_t430 - 0.6e1*_t432 + _t533;
  const double _t535 = _t192*_t193;
  const double _t536 = _t535*_t82;
  const double _t537 = _t24*_t86;
  const double _t539 = _t537*_t538;
  const double _t540 = _t11*_t86;
  const double _t541 = _t196*_t540;
  const double _t543 = _t27*_t542;
  const double _t544 = _t543*nb;
  const double _t545 = _t202*_t82;
  const double _t546 = _t545*_t63;
  const double _t547 = _t203*_t23;
  const double _t548 = _t427*_t547;
  const double _t549 = _t145*_t542;
  const double _t550 = _t97*na;
  const double _t551 = _t542*_t550;
  const double _t552 = _t226*_t62;
  const double _t554 = _t171*_t507;
  const double _t555 = _t17*_t507;
  const double _t557 = (0.1e1 / 0.3e1)*_t54;
  const double _t558 = _t216*_t557;
  const double _t559 = _t558*nb;
  const double _t561 = _t220*_t560;
  const double _t562 = _t561*nb;
  const double _t564 = _t230*_t563;
  const double _t565 = _t564*nb;
  const double _t566 = _t49*_t63;
  const double _t567 = _t224*_t44;
  const double _t568 = _t140*_t567;
  const double _t569 = _t226*_t23;
  const double _t570 = _t49*_t569;
  const double _t571 = _hc4[1]*_t560;
  const double _t572 = _t238*_t571;
  const double _t573 = _t572*nb;
  const double _t574 = _t244*_t560;
  const double _t575 = _t574*nb;
  const double _t576 = (0.1e1 / 0.3e1)*_t216;
  const double _t577 = _t154*_t156;
  const double _t578 = _t576*_t577;
  const double _t579 = _t17*_t22;
  const double _t580 = _t158*_t579;
  const double _t581 = _t580*na;
  const double _t582 = _hc4[0]*_t560;
  const double _t583 = _t249*_t582;
  const double _t584 = _t583*nb;
  const double _t585 = _t154*_t162;
  const double _t586 = _t571*na;
  const double _t587 = _t585*_t586;
  const double _t588 = _t158*_t22;
  const double _t589 = _t586*_t65;
  const double _t590 = _hc4[1]*_t563;
  const double _t591 = _t577*_t590;
  const double _t592 = _t229*_t243;
  const double _t593 = _t171*_t592;
  const double _t595 = _t17*_t592;
  const double _t597 = _t171*nb;
  const double _t598 = _t501*_t586;
  const double _t599 = _t158*_t17;
  const double _t600 = _t162*_t25;
  const double _t601 = _t243*_t560;
  const double _t602 = _t170*_t601;
  const double _t603 = _t601*_t65;
  const double _t605 = _t171*na;
  const double _t606 = _t489*_t582;
  const double _t607 = _t605*_t606;
  const double _t608 = _t599*na;
  const double _t609 = -_t122*_t236 + _t122*_t552 + _t158*_t570 + _t201*_t404 + _t204*_t407 + _t211*_t407 + _t423*_t546 + 0.3e1*_t536 + _t539 + 0.60e2*_t541 + _t544 + _t548*nb + _t549*nb + _t551*nb + _t553*_t554 + _t555*_t556 + _t559 + _t562 + _t565 + _t566*_t568 - _t573 - _t575 + _t576*_t581 + _t578*nb + _t581*_t590 + _t584 + _t587*nb + _t588*_t589 + _t591*nb - _t593*_t594 - _t595*_t596 - _t597*_t598 - _t598*_t599 - _t600*_t602 - _t603*_t604 + _t606*_t608 + _t607*nb;
  const double _t610 = _t116*_t401;
  const double _t613 = 0.4e1*_t42;
  const double _t614 = _t120*_t613;
  const double _t615 = _t125*_t423;
  const double _t616 = _t132*_t423;
  const double _t617 = _t364*_t65;
  const double _t620 = _t204*_t423;
  const double _t621 = _t236*_t49;
  const double _t622 = (0.2e1 / 0.3e1)*_hc5[1]*_t189 + (0.1e1 / 0.12e2)*_t185*_t186 + 0.3e1*_t195 + 0.60e2*_t198 + _t201*_t613 + _t211*_t553 + _t226*_t566 + _t544*na + _t559*na + _t562*na + _t565*na - _t573*na - _t575*na + _t584*na + _t620*nb - _t621*nb;
  const double _t623 = _t17*_t619 + _t622;
  const double _t624 = _t100*_t182;
  const double _t628 = _t266*_t627;
  const double _t629 = _t267*_t627;
  const double _t630 = _hc1[2]*_t102;
  const double _t631 = _hc1[3]*_t113;
  const double _t632 = _hc0[3]*_t108;
  const double _t633 = _hc0[2]*_t103;
  const double _t634 = _hc0[1]*_t625 + _hc1[1]*_t626 + _t1*_t628 - _t1*_t629 + _t102*_t631 + _t103*_t632 + _t110*_t633 + _t112*_t630;
  const double _t635 = _t634*_t83;
  const double _t636 = _t104*_t535;
  const double _t637 = _t272*_t36;
  const double _t638 = -_t537*_t611;
  const double _t639 = _t203*_t273;
  const double _t640 = _t105*_t282;
  const double _t641 = _t24*_t272;
  const double _t642 = _t11*_t272;
  const double _t643 = _t196*_t642;
  const double _t644 = _t196*_t345;
  const double _t645 = 0.80e2*_t644;
  const double _t646 = (0.4e1 / 0.3e1)*_t120;
  const double _t647 = _t114*_t274;
  const double _t648 = (0.4e1 / 0.3e1)*_t201;
  const double _t649 = (0.8e1 / 0.3e1)*_t201;
  const double _t650 = _t350*_t42;
  const double _t651 = (0.16e2 / 0.3e1)*_t650;
  const double _t653 = _t652*_t96;
  const double _t656 = _t16*_t634;
  const double _t657 = _t131*_t285;
  const double _t665 = _t664*_t96;
  const double _t666 = _t104*_t202;
  const double _t667 = _t134*_t291;
  const double _t668 = _t23*_t282;
  const double _t673 = _t10*_t97;
  const double _t674 = _t355*_t673;
  const double _t675 = _t272*_t508;
  const double _t676 = _t216*_t54;
  const double _t677 = _t676*nb;
  const double _t678 = (0.4e1 / 0.9e1)*_t221;
  const double _t679 = (0.16e2 / 0.3e1)*_t226;
  const double _t680 = (0.64e2 / 0.9e1)*_t231;
  const double _t683 = _t149*_t156;
  const double _t684 = _t163*na;
  const double _t685 = (0.4e1 / 0.9e1)*_t239;
  const double _t686 = _t238*_t685;
  const double _t688 = _t64*_t75;
  const double _t690 = _t154*_t272;
  const double _t691 = _t690*nb;
  const double _t692 = _t216*na;
  const double _t693 = _t691*_t692;
  const double _t694 = _t300*_t579;
  const double _t695 = _t692*_t694;
  const double _t696 = _t216*_t577;
  const double _t697 = _t696*nb;
  const double _t698 = _t580*_t692;
  const double _t699 = _t154*nb;
  const double _t700 = _t306*_t699;
  const double _t701 = _t239*_t689;
  const double _t702 = _t22*_t239;
  const double _t703 = _t65*_t702;
  const double _t704 = _t300*_t703;
  const double _t705 = _t239*_t585;
  const double _t706 = _t687*_t705;
  const double _t707 = _t158*_t702;
  const double _t708 = _t65*_t707;
  const double _t709 = (0.4e1 / 0.9e1)*_t708;
  const double _t710 = _t305*_t567;
  const double _t711 = _t63*_t710;
  const double _t712 = _t23*na;
  const double _t713 = _t227*_t712;
  const double _t714 = _t568*_t63;
  const double _t715 = (0.16e2 / 0.3e1)*_t714;
  const double _t716 = _t679*_t712;
  const double _t717 = _hc4[1]*_t229;
  const double _t718 = (0.32e2 / 0.9e1)*_t717;
  const double _t719 = _t691*na;
  const double _t720 = _t694*na;
  const double _t722 = _t717*_t721;
  const double _t723 = (0.64e2 / 0.9e1)*_t717;
  const double _t724 = _t580*_t723;
  const double _t725 = _t592*_t605;
  const double _t728 = _t312*na;
  const double _t729 = _t592*_t728;
  const double _t731 = _t501*_t685;
  const double _t732 = _t605*nb;
  const double _t733 = _t599*_t731;
  const double _t734 = _t215*_t243;
  const double _t735 = _t600*_t734;
  const double _t736 = _t687*_t735;
  const double _t738 = _t158*_t734;
  const double _t739 = _t65*_t738;
  const double _t740 = _t239*_t501;
  const double _t742 = _t728*_t741;
  const double _t743 = _t17*_t300;
  const double _t744 = _t501*_t701;
  const double _t745 = _t25*_t307;
  const double _t746 = _t734*_t745;
  const double _t747 = _t65*_t734;
  const double _t748 = _t300*_t747;
  const double _t749 = _hc4[0]*_t215;
  const double _t750 = _t489*_t749;
  const double _t751 = _t689*_t750;
  const double _t752 = _t156*_t174;
  const double _t753 = (0.4e1 / 0.3e1)*_t752;
  const double _t754 = _t687*_t750;
  const double _t755 = _t737*_t750;
  const double _t756 = _t268*_t274;
  const double _t758 = _t22*_t757;
  const double _t759 = _t282*na;
  const double _t760 = _t22*_t300;
  const double _t761 = _t588*na;
  const double _t762 = _t149*_t272;
  const double _t764 = _t15*_t268;
  const double _t765 = _hc2[5]*_t764;
  const double _t766 = (0.4e1 / 0.3e1)*_t64;
  const double _t767 = _t766*na;
  const double _t768 = _t165*_t300;
  const double _t769 = _t336*na;
  const double _t772 = _t174*_t272;
  const double _t773 = _t771*_t772;
  const double _t774 = -_t139*_t282 - _t142 - _t146 - _t148 - _t150 - _t152*_t364 - _t157 + _t158*_t773 - _t159*_t758 - _t160*_t763 - _t163*_t294 - _t166*_t757 - _t166*_t763 + _t168 + _t176*na + _t178*_t757 + _t178*_t763 - _t283*_t655 - _t284*_t655 - _t286*_t655 - _t292*_t655 + _t300*_t753 - _t331 - _t332 - _t333*_t759 - _t334 - _t335 - _t337 - _t338 + _t339*nb + _t340 - _t371*_t769 + _t382*_t759*_t770 + 0.48e2*_t430 + 0.2e1*_t432 + _t533 - _t683*_t760 - _t684*_t768 - 0.1e1 / 0.3e1*_t756 - _t761*_t762 - _t765*_t767;
  const double _t776 = 0.32e2*_t51;
  const double _t778 = _t777*_t87;
  const double _t779 = _t778*nb;
  const double _t780 = _t777*_t97;
  const double _t781 = _t780*nb;
  const double _t782 = (0.8e1 / 0.3e1)*_t58;
  const double _t783 = (0.8e1 / 0.3e1)*_t65;
  const double _t784 = (0.8e1 / 0.3e1)*_t296;
  const double _t785 = _t784*nb;
  const double _t788 = _t136*_t283;
  const double _t789 = _t136*_t284;
  const double _t790 = _t136*_t286;
  const double _t791 = _t136*_t292;
  const double _t792 = _t123*_t277 + _t123*_t279 + _t255 + _t256 + 0.2e1*_t269 + _t27*_t652 + _t270 + _t622 + _t788*nb + _t789*nb + _t790*nb + _t791*nb;
  const double _t795 = _hc1[3]*_t316;
  const double _t796 = _hc0[3]*_t320;
  const double _t797 = -_hc0[1]*_t793 + _hc1[1]*_t793 - _t264 + _t265 + _t266*_t317 + _t267*_t318 - _t630*_t794 + _t633*_t794 + _t78*_t796 + _t795*_t81;
  const double _t798 = _t797*_t83;
  const double _t799 = -_t611*_t641;
  const double _t800 = _t274*_t321;
  const double _t803 = _t16*_t797;
  const double _t804 = _t134*_t325;
  const double _t805 = _t23*_t323;
  const double _t810 = _t809*_t96;
  const double _t811 = _t285*_t291;
  const double _t813 = _t668*nb;
  const double _t814 = _t63*_t666;
  const double _t815 = _t547*_t812;
  const double _t816 = _t673*na;
  const double _t819 = _t155*na;
  const double _t821 = _t22*_t820;
  const double _t822 = _t676*na;
  const double _t823 = _t760*na;
  const double _t824 = _t295*_t323;
  const double _t826 = _t15*_t321;
  const double _t827 = _hc2[5]*_t826;
  const double _t828 = (0.2e1 / 0.9e1)*_t692;
  const double _t829 = _t705*na;
  const double _t830 = _t700*na;
  const double _t831 = _t577*nb;
  const double _t832 = _t690*na;
  const double _t833 = _t312*_t592;
  const double _t836 = _t728*_t731;
  const double _t837 = _t743*na;
  const double _t838 = _t605*_t741;
  const double _t839 = _t323*_t382;
  const double _t840 = _t277*_t777;
  const double _t841 = _t840*na;
  const double _t842 = _t279*_t777;
  const double _t843 = _t842*na;
  const double _t844 = (0.8e1 / 0.3e1)*_t298;
  const double _t845 = _t844*na;
  const double _t846 = _t306*_t64;
  const double _t847 = _hc2[5]*_t354;
  const double _t849 = _t327*_t356;
  const double _t850 = _t324*_t360;
  const double _t851 = _t326*_t360;
  const double _t852 = _t18*_t298;
  const double _t854 = _t18*_t365;
  const double _t855 = _t272*_t301;
  const double _t856 = _t18*_t855;
  const double _t857 = _t165*_t306;
  const double _t859 = _t824*_t93;
  const double _t860 = _t302*_t325;
  const double _t861 = _t860*_t93;
  const double _t862 = _t294*_t93;
  const double _t863 = _t308*_t325;
  const double _t864 = _t863*_t93;
  const double _t865 = _t18*_t313;
  const double _t873 = _hc0[1]*_t868 + _hc0[3]*_t870 + _hc1[1]*_t869 + _hc1[3]*_t867 + _t317*_t633 + _t318*_t630 + _t630*_t871 + _t633*_t872;
  const double _t874 = _t83*_t873;
  const double _t875 = _t401*_t637;
  const double _t876 = 0.4e1*_t305;
  const double _t877 = _t120*_t876;
  const double _t878 = _t324*_t423;
  const double _t879 = _t326*_t423;
  const double _t881 = _t16*_t873;
  const double _t883 = _t882*_t96;
  const double _t884 = _t285*_t325;
  const double _t886 = _t212*_t883 + _t327*_t880 + _t411*_t881 + _t553*_t884 + _t805*_t885 + _t874 + _t875 + _t877 + _t878 + _t879;
  const double _t887 = _t272*_t619;
  const double _t889 = _t277*_t888;
  const double _t890 = _t279*_t888;
  const double _t891 = _t576*_t691;
  const double _t892 = _t576*_t694;
  const double _t893 = _t590*_t691;
  const double _t894 = _t590*_t694;
  const double _t896 = _t312*nb;
  const double _t897 = _t300*_t603;
  const double _t898 = _t606*nb;
  const double _t899 = _t606*_t743;
  const double _t900 = _t201*_t876 + _t211*_t423 + _t300*_t570 + _t423*_t814 + _t49*_t552 + _t543*na + _t547*_t885 + _t553*_t675 + _t555*_t885 + _t558*na + _t561*na + _t564*na + _t566*_t710 - _t572*na - _t574*na + _t583*na + _t586*_t700 + _t589*_t760 - _t594*_t833 - _t595*_t895 - _t598*_t743 - _t598*_t896 - _t601*_t745*nb + _t620 - _t621 + 0.3e1*_t636 + 0.60e2*_t643 + _t728*_t898 + _t887 + _t889*na + _t890*na + _t891*na + _t892*na + _t893*na + _t894*na - _t897*na + _t899*na;
  const double _t901 = _t277*_t356;
  const double _t902 = _t279*_t356;
  const double _t903 = _t327*_t408;
  const double _t910 = _hc0[2]*_t110;
  const double _t911 = _hc1[2]*_t112;
  const double _t913 = _hc0[1]*(-_t611 - _t904) + _hc0[2]*(_t907 * _t907) + _hc0[4]*(_t107 * _t107 * _t107 * _t107) + _hc1[1]*(_t611 + _t905) + _hc1[2]*(_t907 * _t907) + _hc1[4]*(_t81 * _t81 * _t81 * _t81) + _t110*_t632 + _t112*_t631 + 0.2e1*_t266*_t393 + _t266*(_t415 + _t662) + 0.2e1*_t267*_t395 + _t267*(-_t415 - _t908) + _t397*_t632 + _t397*_t910 + _t398*_t631 + _t398*_t911 + _t631*(_t909 + _t912) + _t632*(_t390*_t50 - _t909);
  const double _t914 = _t345*_t448;
  const double _t915 = 0.1920e4*_t914;
  const double _t916 = _t24*_t402;
  const double _t917 = _t448*_t540;
  const double _t918 = _t124*_t36;
  const double _t920 = _t116*_t94;
  const double _t921 = _t203*_t36;
  const double _t922 = _t919*_t921;
  const double _t924 = _t193*_t446;
  const double _t925 = _t82*_t924;
  const double _t926 = _t11*_t202;
  const double _t927 = _t128*_t926;
  const double _t929 = _t457*_t928;
  const double _t936 = _t39*_t86;
  const double _t937 = _t196*_t936;
  const double _t938 = _t349*_t451;
  const double _t939 = 0.160e3*_t938;
  const double _t940 = _t200*_t450;
  const double _t941 = _t140*_t940;
  const double _t942 = _t140*_t431;
  const double _t943 = 0.8e1*_t352;
  const double _t944 = _t469*_t94;
  const double _t945 = _t140*_t350;
  const double _t946 = _t274*_t399;
  const double _t947 = 0.384e3*_t454;
  const double _t953 = _t63*_t952;
  const double _t954 = _t410*_t953;
  const double _t956 = _t420*_t955;
  const double _t957 = _t457*_t953;
  const double _t959 = _t424*_t958;
  const double _t961 = _t426*_t960;
  const double _t962 = _t545*_t62;
  const double _t963 = _t958*_t962;
  const double _t964 = _t547*_t960;
  const double _t966 = _t10*_t87;
  const double _t967 = _t673*_t965;
  const double _t969 = _t402*_t63;
  const double _t970 = _t116*_t23;
  const double _t971 = _t158*_t970;
  const double _t976 = _t63*_t975;
  const double _t978 = _t16*_t411;
  const double _t984 = _t212*_t96;
  const double _t986 = _t23*_t410;
  const double _t990 = 0.16e2*_t140;
  const double _t991 = _t446*_t63;
  const double _t993 = _t991*_t992;
  const double _t994 = _t23*_t457;
  const double _t995 = _t426*na;
  const double _t997 = _t114*_t202;
  const double _t998 = _t293*_t408;
  const double _t999 = _t547*na;
  const double _t1000 = _t507*_t958;
  const double _t1001 = _t1000*_t171;
  const double _t1002 = _t555*_t960;
  const double _t1003 = _t23*_t545;
  const double _t1010 = _t154*_t463;
  const double _t1011 = _t1010*_t152;
  const double _t1012 = (0.4e1 / 0.9e1)*_t54;
  const double _t1014 = _hc4[3]*_t1013;
  const double _t1015 = _t469*_t62;
  const double _t1017 = _hc2[5]*_t990;
  const double _t1018 = _t1017*_t371;
  const double _t1019 = _t122*_t295;
  const double _t1021 = _t353*_t364;
  const double _t1022 = _t173*_t459;
  const double _t1023 = _t1022*_t171;
  const double _t1024 = _t1022*_t17;
  const double _t1026 = _t1025*_t508;
  const double _t1027 = 0.32e2*_t63;
  const double _t1028 = _t1027*_t568;
  const double _t1030 = _t507*_t86;
  const double _t1031 = (0.2096e4 / 0.27e2)*_t475;
  const double _t1032 = _t478*_t721;
  const double _t1033 = (0.40e2 / 0.9e1)*_t482;
  const double _t1034 = _t1033*_t481;
  const double _t1035 = _hc4[1]*_t1013;
  const double _t1036 = _t248*_t531;
  const double _t1037 = _t25*_t783;
  const double _t1038 = _hc4[0]*_t1013;
  const double _t1039 = _t1038*_t489;
  const double _t1040 = _t1010*na;
  const double _t1041 = _t1040*_t162;
  const double _t1042 = _t152*_t463;
  const double _t1043 = (0.4e1 / 0.9e1)*_t468;
  const double _t1044 = _t154*_t86;
  const double _t1045 = _t579*_t95;
  const double _t1046 = (0.4e1 / 0.3e1)*_t494;
  const double _t1047 = (0.4e1 / 0.3e1)*_t216;
  const double _t1048 = _t1044*nb;
  const double _t1049 = _t1047*_t580;
  const double _t1050 = _t1038*_t497;
  const double _t1051 = _t1035*_t501;
  const double _t1052 = _t234*_t705;
  const double _t1053 = _t158*_t783;
  const double _t1054 = _t1053*_t702;
  const double _t1055 = (0.128e3 / 0.3e1)*_t717;
  const double _t1056 = _t1055*_t580;
  const double _t1057 = _t293*_t355;
  const double _t1058 = _t140*_t45;
  const double _t1059 = _t23*_t469;
  const double _t1062 = _t1029*_t595;
  const double _t1064 = _t158*_t301;
  const double _t1065 = _t1064*_t49;
  const double _t1066 = _t162*_t165;
  const double _t1067 = _t371*_t49;
  const double _t1068 = _t295*_t545;
  const double _t1069 = _t122*_t382;
  const double _t1071 = _t567*_t63;
  const double _t1072 = _t1071*_t352;
  const double _t1074 = _t348*_t567;
  const double _t1075 = _t1074*_t712;
  const double _t1076 = _t1029*_t712;
  const double _t1077 = _t355*_t512;
  const double _t1078 = _hc4[1]*_t473;
  const double _t1079 = (0.2096e4 / 0.27e2)*_t1078;
  const double _t1080 = _t519*_t721;
  const double _t1081 = _t1080*na;
  const double _t1082 = _t519*_t65;
  const double _t1083 = _t1082*_t761;
  const double _t1085 = _t171*_t234;
  const double _t1087 = _t1086*_t17;
  const double _t1088 = _t295*_t410;
  const double _t1090 = _t489*_t502;
  const double _t1092 = _t1091*_t171;
  const double _t1093 = _t17*_t95;
  const double _t1094 = _t1091*_t1093;
  const double _t1095 = _t1053*_t734;
  const double _t1096 = _hc2[5]*_t15;
  const double _t1097 = _t1096*_t399;
  const double _t1098 = _t64*_t682;
  const double _t1099 = _t491*_t493;
  const double _t1100 = (0.8e1 / 0.3e1)*_t162;
  const double _t1101 = _t783*_t95;
  const double _t1102 = _t466*_t491;
  const double _t1103 = (0.2e1 / 0.3e1)*_t216;
  const double _t1104 = _t699*na;
  const double _t1105 = _t1103*_t1104;
  const double _t1107 = _t1103*_t579;
  const double _t1108 = _t463*_t501;
  const double _t1109 = _t1108*_t605;
  const double _t1110 = _t1108*_t17;
  const double _t1111 = _t1110*_t757;
  const double _t1112 = _t156*_t588;
  const double _t1113 = _t239*_t699;
  const double _t1114 = _t1113*_t353;
  const double _t1115 = _t152*_t702;
  const double _t1116 = _t490*_t497;
  const double _t1117 = _t1116*_t21;
  const double _t1118 = _t493*_t503;
  const double _t1119 = _t162*_t707;
  const double _t1120 = (0.64e2 / 0.3e1)*_t717;
  const double _t1121 = _t1104*_t1120;
  const double _t1122 = _t1106*_t579;
  const double _t1123 = _t156*_t592;
  const double _t1124 = _t124*_t25;
  const double _t1125 = _t1124*_t592;
  const double _t1127 = _t172*_t505;
  const double _t1128 = _t171*_t594;
  const double _t1129 = _t1127*_t599;
  const double _t1130 = _t162*_t509;
  const double _t1131 = _t507*_t56*_t65;
  const double _t1132 = _t174*_t596;
  const double _t1133 = _t382*_t545;
  const double _t1134 = _t243*_t473;
  const double _t1135 = _t1134*_t605;
  const double _t1136 = _t1134*_t17;
  const double _t1137 = _t489*_t605;
  const double _t1138 = _hc4[0]*_t477;
  const double _t1139 = _t1138*_t489;
  const double _t1140 = _t599*_t726;
  const double _t1141 = _t1086*_t156;
  const double _t1142 = (0.4e1 / 0.3e1)*_t740;
  const double _t1143 = _t1142*_t170;
  const double _t1144 = _t1106*_t17;
  const double _t1145 = _t25*_t734;
  const double _t1146 = _t1145*_t353;
  const double _t1147 = _t152*_t734;
  const double _t1148 = (0.4e1 / 0.3e1)*_t750;
  const double _t1149 = _t1148*_t170;
  const double _t1150 = _t382*_t787;
  const double _t1151 = _t69*nb;
  const double _t1152 = _t1151*_t531;
  const double _t1153 = _t516*_t600;
  const double _t1154 = _t516*_t65;
  const double _t1155 = _t210*_t71;
  const double _t1156 = _t1155*_t246;
  const double _t1157 = (0.32e2 / 0.3e1)*_t1156;
  const double _t1158 = _t501*_t605;
  const double _t1159 = _t501*_t599;
  const double _t1161 = _t1160*_t519;
  const double _t1162 = _t234*_t605;
  const double _t1163 = _t21*_t527;
  const double _t1164 = _t17*_t786;
  const double _t1165 = _t21*_t530;
  const double _t1166 = (0.32e2 / 0.3e1)*_t1165;
  const double _t1167 = _t17*_t981;
  const double _t1168 = _t199*_t225;
  const double _t1169 = _t1168*_t24;
  const double _t1170 = _t17*_t611;
  const double _t1175 = (0.40e2 / 0.9e1)*_t1174*_t462;
  const double _t1178 = _t295*_t787;
  const double _t1181 = (0.2e1 / 0.27e2)*_hc4[3];
  const double _t1182 = _hc2[5]*_t451;
  const double _t1183 = _t1179*_t1182;
  const double _t1187 = _t203*_t25;
  const double _t1188 = _t1126*_t592;
  const double _t1190 = _hc4[1]*_t687;
  const double _t1191 = _t1180*_t71;
  const double _t1192 = _t1183*_t25;
  const double _t1195 = _hc4[2]*_t1171;
  const double _t1196 = _t170*_t209;
  const double _t1197 = _t1196*_t72;
  const double _t1198 = _t247*_t496;
  const double _t1199 = _t246*_t71;
  const double _t1200 = _hc4[0]*_t1199*_t69;
  const double _t1201 = _hc3[5]*_t229;
  const double _t1202 = (0.16e2 / 0.9e1)*_hc3[5];
  const double _t1203 = _t21*_t529;
  const double _t1204 = _hc3[5]*_t525;
  const double _t1205 = _t170*_t71;
  const double _t1206 = _t749*na;
  const double _t1207 = _hc3[9]*_t189;
  const double _t1208 = _hc3[12]*_t444;
  const double _t1209 = -_hc4[1]*_t1185*_t238 + (0.772e3 / 0.81e2)*_hc4[2]*_t1184*_t481*na + (0.1e1 / 0.54e2)*_hc4[4]*_t1180*_t481 + (0.1e1 / 0.216e3)*_hc5[4]*_t1171*_t43 + _t1007*_t204 + _t1007*_t211 - _t1022*_t1037*_t170*_t56 + _t1026*_t203 + _t1074*_t170*_t508 + _t1103*_t1197 + _t1105*_t203 + _t1120*_t1197 + _t1121*_t203 - _t1143*_t1187 + _t1149*_t1187 + _t1150*_t457 + _t1155*_t1198*_t215*_t381 + _t1155*_t525*_t553 - 0.64e2 / 0.3e1*_t1156*_t1201*_t170 + 0.64e2*_t1168*_t63*na - _t1171*_t1181*_t170*_t238*_t450 + _t1172*_t436 + (0.16e2 / 0.9e1)*_t1173*_t467*_t481 + _t1175*_t219 - _t1175*_t238 - _t1176*_t242*_t503 + _t1176*_t487 + _t1177*_t242*_t491 - _t1177*_t499 - _t1178*_t457 + _t1181*_t1183*_t699 - _t1182*_t1194*_t1195*_t501 + _t1185*_t220 + (0.9680e4 / 0.81e2)*_t1186*_t230 - 0.64e2*_t1186*_t235 - _t1187*_t1188 - _t1189*_t244 + _t1189*_t250 - _t1190*_t1191*_t497 + _t1190*_t1192*_t489 - _t1192*_t1193*_t498 - _t1193*_t1204*_t1206*_t242 + _t1195*_t241*_t249*_t450 - _t1196*_t1199*_t1202*_t239 + _t1198*_t1205*_t524*_t582 + _t1198*_t241*_t71*_t749*(-0.2e1 / 0.3e1*_t522 - 0.1e1 / 0.12e2*_t523) + _t1200*_t311*((0.4e1 / 0.27e2)*_hc3[9]*_t441 + _t32*((0.2e1 / 0.27e2)*_t1207 + (0.1e1 / 0.108e3)*_t1208) + (0.28e2 / 0.27e2)*_t69) + _t1200*_t459*_t618 - _t1201*_t526*_t71*_t834 - _t1202*_t1203*_t170*_t215*_t242 - _t1204*_t1205*_t685 + _t172*_t209*_t239*_t518 + (0.40e2 / 0.81e2)*_t185*_t214 + 0.840e3*_t197/pow(_t2, 0.8e1) + _t203*_t935 + 0.480e3*_t27*_t466 + (0.2e1 / 0.9e1)*_t36*_t434 - _t457*_t775 - _t457*_t976 - _t459*_t57*_t72*_t787 - _t460*_t977 + 0.80e2*_t200*_t42/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)) + ((_hc3[5]) * (_hc3[5]) * (_hc3[5]) * (_hc3[5]))*_hc4[0]*_t1191*_t687/pow(_hc3[0], 0.5e1);
  const double _t1210 = _t1170 + _t1209;
  const double _t1219 = _hc2[5]*_t1218 + _hc2[9]*_t1217 + _t32*(_hc2[12]*_t1214 + _hc2[9]*_t1213 + _t32*(_hc2[12]*_t1215 + _hc2[14]*_t1216));
  const double _t1220 = _t1219 + _t189*(_hc2[12]*_t1212 + _hc2[9]*_t1211);
  const double _t1221 = _t411*_t42;
  const double _t1222 = _hc3[5]*_t1218;
  const double _t1223 = _hc3[9]*_t1217;
  const double _t1224 = -_hc3[12]*_t1214 - _hc3[9]*_t1213 + _t31*_t5*_t6*(-_hc3[12]*_t1215 - _hc3[14]*_t1216);
  const double _t1225 = _t212*_t73;
  const double _t1226 = _t1220*_t1221 + _t1220*_t194 + _t1225*(-_t1222 - _t1223 + _t1224*_t31*_t5*_t6 + _t188*_t5*_t6*(-_hc3[12]*_t1212 - _hc3[9]*_t1211));
  const double _t1227 = 0.1440e4*_t1167 + 0.96e2*_t1169 + _t1210 + _t1226 + _t203*_t933;
  const double _t1228 = _t39*_t402;
  const double _t1229 = _t11*_t545;
  const double _t1230 = _t203*_t932;
  const double _t1232 = 0.960e3*_t644;
  const double _t1233 = 0.64e2*_t650;
  const double _t1235 = _hc2[5]*_t348;
  const double _t1236 = _t231*nb;
  const double _t1237 = _t156*_t301;
  const double _t1238 = _t56*_t566;
  const double _t1240 = _t734*nb;
  const double _t1241 = _t1036*nb;
  const double _t1242 = _t453*_t455;
  const double _t1243 = _t471*_t49;
  const double _t1244 = _t1036*_t502;
  const double _t1245 = _t1116*_t531;
  const double _t1246 = _t244*_t477;
  const double _t1247 = _t1157*_t69;
  const double _t1248 = -_t1011*na - _t1012*_t468 - _t1031*na - _t1032*na - _t1034*na - _t1037*_t1102 + _t1037*_t504 + _t1046*na - _t1057*_t469 + _t1077*na + _t1081*_t238 - _t1242*nb - _t1243*nb - _t1244*_t466 + _t1245*_t466 + _t1246*_t834 + _t1247*_t170 - _t203*_t923 - _t211*_t973 - 0.1e1 / 0.9e1*_t435 - 0.56e2 / 0.27e2*_t436*_t55 - 0.4e1 / 0.9e1*_t439 + 0.4e1*_t447 - 0.480e3*_t449 - 0.40e2*_t452 + _t460*_t985 - _t506*_t594 - _t510*_t594 + _t511*_t594 - _t514*_t834 + _t527*_t532 - _t947*na + _t957*na;
  const double _t1249 = _t1248 - 0.576e3*_t430 - 0.24e2*_t432;
  const double _t1251 = _hc0[3]*_t103*_t78;
  const double _t1252 = _hc1[3]*_t102*_t81;
  const double _t1253 = _hc0[1]*(-_t181 - _t904) + _hc0[2]*_t397*_t906 + _hc0[4]*_t103*_t387 + _hc1[1]*(_t181 + _t905) - _hc1[2]*_t398*_t906 + _hc1[4]*_t102*_t396 + _t110*_t1251 + _t112*_t1252 - _t1250*_t631 + _t1250*_t632 + _t1251*_t397 + _t1252*_t398 + _t266*_t625 + _t266*_t663 + _t267*_t626 + _t267*(-_t627 - _t908) + _t393*_t633 + _t395*_t630 + _t906*_t910 - _t906*_t911;
  const double _t1254 = _t104*_t924;
  const double _t1255 = 0.960e3*_t914;
  const double _t1256 = _t24*_t637;
  const double _t1257 = 0.144e3*_t1256;
  const double _t1258 = _t100*_t116;
  const double _t1259 = _t448*_t642;
  const double _t1260 = _t282*_t36*_t401;
  const double _t1261 = _t401*_t921;
  const double _t1263 = _t114*_t535;
  const double _t1264 = _t105*_t457;
  const double _t1265 = _t343*_t545;
  const double _t1266 = _t343*_t666;
  const double _t1269 = 0.144e3*_t916;
  const double _t1270 = _t346*_t936;
  const double _t1271 = _t272*_t39;
  const double _t1272 = _t1271*_t346;
  const double _t1273 = 0.80e2*_t938;
  const double _t1274 = _t305*_t940;
  const double _t1275 = _t305*_t431;
  const double _t1276 = 0.6e1*_t1275;
  const double _t1277 = _t100*_t469;
  const double _t1278 = 0.4e1*_t764;
  const double _t1279 = _t120*_t1278;
  const double _t1280 = 0.4e1*_t201;
  const double _t1281 = 0.6e1*_t942;
  const double _t1282 = 0.16e2*_t945;
  const double _t1283 = _t305*_t350;
  const double _t1284 = 0.16e2*_t1283;
  const double _t1285 = _t15*_t847;
  const double _t1288 = _t1287*_t96;
  const double _t1290 = _t116*_t62;
  const double _t1291 = 0.72e2*_t455;
  const double _t1292 = _t283*_t356;
  const double _t1293 = _t284*_t356;
  const double _t1294 = _t286*_t356;
  const double _t1295 = _t292*_t356;
  const double _t1297 = _t62*_t88;
  const double _t1298 = _t407*_t62;
  const double _t1300 = _t408*_t667;
  const double _t1302 = _t1301*_t668;
  const double _t1303 = _t408*_t962;
  const double _t1304 = _t1301*_t547;
  const double _t1307 = _t965*_t970;
  const double _t1308 = _t63*_t637;
  const double _t1309 = _t300*_t970;
  const double _t1312 = _t95*_t999;
  const double _t1315 = _t293*_t360;
  const double _t1316 = _t360*_t995;
  const double _t1317 = _t101*_t999;
  const double _t1318 = _t50*_t566;
  const double _t1319 = _t35*_t95;
  const double _t1320 = _hc2[5]*_t613;
  const double _t1323 = _t411*_t446;
  const double _t1324 = _t23*_t556;
  const double _t1325 = _t423*_t813;
  const double _t1327 = _t140*_t991;
  const double _t1328 = _t423*_t63;
  const double _t1329 = _t131*_t547;
  const double _t1330 = _t408*_t554;
  const double _t1331 = _t1301*_t555;
  const double _t1332 = _t1003*na;
  const double _t1335 = _t1334*_t462;
  const double _t1336 = _t1335*_t219;
  const double _t1337 = _t1334*_t467;
  const double _t1338 = _t463*_t65;
  const double _t1339 = _t1338*_t758;
  const double _t1341 = _t1310*_t555;
  const double _t1342 = _t101*_t555;
  const double _t1344 = _t369*_t95;
  const double _t1345 = _t282*_t295;
  const double _t1346 = _t101*_t301;
  const double _t1347 = _t1346*_t86;
  const double _t1349 = _t162*_t367;
  const double _t1350 = _t101*_t165;
  const double _t1351 = _t1350*_t162;
  const double _t1352 = _t306*_t367;
  const double _t1354 = _t1353*_t485;
  const double _t1355 = _t1353*_t242;
  const double _t1356 = _t1022*_t312;
  const double _t1357 = _t508*_t553;
  const double _t1358 = _t1071*_t990;
  const double _t1359 = _t158*_t23;
  const double _t1360 = _t474*na;
  const double _t1361 = _t478*na;
  const double _t1362 = _t54*na;
  const double _t1363 = (0.10e2 / 0.9e1)*_t482;
  const double _t1364 = _t1334*_t485;
  const double _t1365 = (0.2e1 / 0.3e1)*_t1364;
  const double _t1367 = (0.1e1 / 0.3e1)*_t468;
  const double _t1368 = _t1040*_t306;
  const double _t1369 = _t1338*_t821;
  const double _t1370 = (0.1e1 / 0.9e1)*_t468;
  const double _t1371 = _t101*_t579;
  const double _t1372 = _t1335*_t238;
  const double _t1373 = _t1103*_t580;
  const double _t1374 = _t1366*_t503;
  const double _t1375 = _t1113*_t163;
  const double _t1376 = _t152*_t707;
  const double _t1377 = _t1120*_t580;
  const double _t1378 = _t1058*_t293;
  const double _t1379 = _t1059*_t757;
  const double _t1380 = _t1016*_t595;
  const double _t1381 = _t305*_t45;
  const double _t1383 = _t1068*nb;
  const double _t1384 = _t203*_t389;
  const double _t1388 = _t301*_t370;
  const double _t1389 = _t295*_t381;
  const double _t1391 = _t124*_t93;
  const double _t1392 = _t1391*_t301;
  const double _t1395 = _t1090*_t171;
  const double _t1396 = _t1093*_t1394;
  const double _t1397 = _t1096*_t634;
  const double _t1398 = _t165*_t820;
  const double _t1399 = _t353*_t93;
  const double _t1400 = _t165*_t757;
  const double _t1401 = _t1366*_t491;
  const double _t1402 = _t162*_t93;
  const double _t1403 = _t1394*_t65;
  const double _t1404 = _t1403*_t95;
  const double _t1405 = _t203*_t301;
  const double _t1407 = _t382*_t92;
  const double _t1408 = _t177*_t92;
  const double _t1409 = _t1117*_t171;
  const double _t1411 = _t382*_t85;
  const double _t1413 = _t566*_t567;
  const double _t1414 = _t158*_t712;
  const double _t1415 = (0.524e3 / 0.9e1)*_t1078;
  const double _t1416 = (0.524e3 / 0.27e2)*_t1078;
  const double _t1417 = _t519*_t585;
  const double _t1418 = _t1082*_t726;
  const double _t1419 = _t1082*_t823;
  const double _t1420 = (0.10e2 / 0.3e1)*_t482;
  const double _t1421 = _t163*_t25;
  const double _t1422 = _t152*_t738;
  const double _t1424 = _t1090*_t488;
  const double _t1425 = _t101*_t17;
  const double _t1426 = _t25*_t306;
  const double _t1427 = _t1426*_t488;
  const double _t1428 = _t466*_t492;
  const double _t1429 = _t1108*_t728;
  const double _t1430 = _t1110*_t820;
  const double _t1431 = _t1104*_t124;
  const double _t1432 = _t1117*_t488;
  const double _t1433 = _t101*_t504;
  const double _t1434 = _t586*_t699;
  const double _t1435 = _t22*_t589;
  const double _t1437 = _t1436*_t243;
  const double _t1438 = _t238*_t519;
  const double _t1439 = _t1127*_t597;
  const double _t1441 = _t1131*_t389;
  const double _t1442 = _t1139*_t18;
  const double _t1443 = _t17*_t370;
  const double _t1444 = _t1127*_t93;
  const double _t1445 = _t1127*_t17;
  const double _t1446 = _t381*_t382;
  const double _t1447 = _t1391*_t174;
  const double _t1448 = _t174*_t203;
  const double _t1449 = _t174*_t282;
  const double _t1450 = _t158*_t174;
  const double _t1451 = _t1156*_t69;
  const double _t1452 = _t1134*_t422;
  const double _t1453 = _t17*_t757;
  const double _t1454 = _t1134*_t1453;
  const double _t1455 = _t156*_t158;
  const double _t1456 = _t1139*_t728;
  const double _t1457 = _t743*_t771;
  const double _t1458 = _t598*nb;
  const double _t1459 = _t17*_t598;
  const double _t1460 = _t25*_t602;
  const double _t1461 = _t177*_t311;
  const double _t1462 = _t170*_t606;
  const double _t1463 = _t516*nb;
  const double _t1464 = _t25*_t769;
  const double _t1465 = _t1437*_t300;
  const double _t1466 = _t531*na;
  const double _t1467 = _t519*_t726;
  const double _t1468 = _t501*_t520;
  const double _t1469 = _t728*nb;
  const double _t1470 = _t1163*_t93;
  const double _t1471 = _t1165*_t49;
  const double _t1472 = _t1163*_t728;
  const double _t1473 = _t1163*_t75;
  const double _t1474 = _t234*_t728;
  const double _t1475 = _t17*_t730;
  const double _t1476 = _t268*_t535;
  const double _t1477 = _t202*_t268;
  const double _t1478 = _t49*_t568;
  const double _t1480 = _t272*_t507;
  const double _t1481 = _t17*_t758;
  const double _t1482 = _t571*_t65;
  const double _t1483 = _t49*_t592;
  const double _t1484 = _t501*_t571;
  const double _t1485 = _t600*na;
  const double _t1486 = _t1426*nb;
  const double _t1487 = _t699*_t759;
  const double _t1488 = _t156*_t760;
  const double _t1489 = _t272*_t761;
  const double _t1490 = _t579*_t763;
  const double _t1491 = _t25*_t282;
  const double _t1492 = _t592*_t594;
  const double _t1493 = _t158*_t272;
  const double _t1494 = _t156*_t300;
  const double _t1496 = _t1495*_t162;
  const double _t1497 = _t158*_t307;
  const double _t1498 = _t25*_t759;
  const double _t1499 = _t272*_t604;
  const double _t1500 = _t17*_t763;
  const double _t1501 = _t1003*_t885 + _t1030*_t885 - _t1093*_t1483 - _t1170 + _t1209 + _t122*_t62*_t710 - _t122*_t833 + _t1268*_t282 + _t1278*_t201 + _t1287*_t204 + _t1287*_t211 + _t1298*_t666 + _t1299*_t547 + _t1299*_t555 + _t1324*_t666 + _t1326*_t547 + _t1326*_t555 + _t1328*_t1477 + _t1333*_t283 + _t1333*_t284 + _t1333*_t286 + _t1333*_t292 + _t1357*_t282 + _t1359*_t49*_t710 + _t1386*_t1435 - _t1386*_t1459 + _t1386*_t570 + _t1413*_t764 + _t1434*_t765 - _t1453*_t1484 + _t1453*_t606 - _t1458*_t1491 - _t1460*_t765 + 0.3e1*_t1476 + _t1478*_t23*_t300 + _t1478*_t62 + _t1479*_t569 - _t1479*_t595 + _t1480*_t556 + _t1481*_t576 + _t1481*_t590 + _t1482*_t758 + _t1482*_t760 - _t1483*_t1493 - _t1483*_t300*_t86 - _t1484*_t1494 - _t1484*_t743 - _t1484*_t896 - _t1485*_t601 - _t1486*_t601 + _t1487*_t576 + _t1487*_t590 + _t1488*_t576 + _t1488*_t590 + _t1489*_t576 + _t1489*_t590 + _t1490*_t576 + _t1490*_t590 - _t1491*_t1492 - _t1493*_t598 + _t1494*_t606 - _t1496*_t601 - _t1497*_t601 + _t1498*_t898 + _t1499*_t606 + _t1500*_t606 + _t162*_t586*_t760 - _t171*_t598 - 0.8e1*_t236 + _t282*_t619 - _t291*_t594*_t595 + _t306*_t586*_t588 + _t407*_t675 + _t423*_t554 + _t423*_t962 + _t427*_t555 - _t49*_t593 + _t543 + _t548 + _t549 + _t551 + 0.8e1*_t552 + _t558 + _t561 + _t564 + _t570*_t95 + _t571*_t700 - _t572 - _t574 + _t578 + _t583 + _t587 + _t591 - _t603*_t757 - _t603*_t763 + _t606*_t896 + _t607 + _t889 + _t890 + _t891 + _t892 + _t893 + _t894 - _t897 + _t899;
  const double _t1502 = _hc2[9]*_t189;
  const double _t1503 = _hc2[12]*_t444;
  const double _t1504 = _t1219 + _t189*((0.4e1 / 0.81e2)*_t1502 + (0.1e1 / 0.162e3)*_t1503) + _t189*((0.8e1 / 0.81e2)*_t1502 + (0.1e1 / 0.81e2)*_t1503);
  const double _t1505 = _t1221*_t1504 + _t1225*(-_t1222 - _t1223 + _t1224*_t32 + _t189*(-0.8e1 / 0.81e2*_t1207 - 0.1e1 / 0.81e2*_t1208) + _t189*(-0.4e1 / 0.81e2*_t1207 - 0.1e1 / 0.162e3*_t1208)) + _t1504*_t194;
  const double _t1507 = _t282*_t612;
  const double _t1508 = _t203*_t612;
  const double _t1509 = 0.480e3*_t644;
  const double _t1510 = _t140*_t201;
  const double _t1511 = _t1168*_t117;
  const double _t1512 = _t19*_t204;
  const double _t1513 = 0.216e3*_t207;
  const double _t1514 = _t19*_t211;
  const double _t1516 = _t1515*_t547;
  const double _t1519 = _t18*_t64;
  const double _t1520 = _t65*_t758;
  const double _t1521 = _t239*_t93;
  const double _t1522 = _t293*_t568;
  const double _t1524 = 0.32e2*_t717;
  const double _t1525 = _t579*na;
  const double _t1526 = _t740*_t93;
  const double _t1528 = _t750*_t93;
  const double _t1529 = _t174*_t35;
  const double _t1530 = _t1345*_t18;
  const double _t1531 = _t291*_t302;
  const double _t1532 = _t1531*_t18;
  const double _t1533 = _t306*_t371;
  const double _t1534 = _t291*_t308;
  const double _t1535 = _t1534*_t18;
  const double _t1536 = _t282*_t382;
  const double _t1537 = -_t1066*_t858 + _t1248 - _t1292*na - _t1293*na - _t1294*na - _t1295*na + _t1387*_t177 - _t140*_t854 + _t1410*_t177 + _t1412*_t177 - _t1412*_t302 - _t1412*_t308 - _t1506*_t282 - _t1519*_t765 + _t1529*_t25 - _t1530*nb - _t1532*nb - _t1533*_t18 - _t1535*nb + _t1536*_t618 - _t158*_t856 + _t175*_t18 - _t18*_t296 - _t18*_t363 - _t18*_t368 - _t295*_t35 - _t298*_t85 - _t305*_t366 + _t313*_t85 - _t365*_t613 - _t369*_t858 + _t370*_t772 + _t386*_t858 - 0.48e2*_t51 - _t756 - _t848*_t87 - _t848*_t97 - _t901 - _t902;
  const double _t1538 = 0.2e1*_t633;
  const double _t1539 = 0.2e1*_t630;
  const double _t1544 = _hc0[1]*_t1543 - _hc1[1]*_t1543;
  const double _t1545 = _hc0[2]*_t1540 + _hc0[4]*_t108*_t320 + _hc1[2]*_t1540 + _hc1[4]*_t113*_t316 + _t110*_t796 + _t112*_t795 + _t1251*_t1542 - _t1252*_t1542 + _t1538*_t625 + _t1539*_t626 - _t1541*_t266 + _t1541*_t267 + _t1544 + _t317*_t632 + _t317*_t910 + _t318*_t631 + _t318*_t911 - _t628 + _t629;
  const double _t1546 = _t321*_t535;
  const double _t1547 = _t323*_t36;
  const double _t1549 = _t104*_t926;
  const double _t1552 = _t1271*_t196;
  const double _t1553 = (0.1e1 / 0.3e1)*_t274;
  const double _t1554 = (0.16e2 / 0.3e1)*_t764;
  const double _t1555 = _t283*_t952;
  const double _t1556 = _t284*_t952;
  const double _t1557 = _t285*_t987;
  const double _t1558 = _t292*_t952;
  const double _t1559 = 0.32e2*_t282;
  const double _t1560 = _t1559*_t50;
  const double _t1561 = _t135*_t975;
  const double _t1563 = _t324*_t330;
  const double _t1564 = _t326*_t330;
  const double _t1565 = _t136*_t62;
  const double _t1566 = _t136*_t657;
  const double _t1567 = _t426*_t812;
  const double _t1568 = _t136*_t665;
  const double _t1569 = _t123*_t62;
  const double _t1572 = _t668*_t988;
  const double _t1573 = _t811*_t955;
  const double _t1575 = _t1574*_t668;
  const double _t1578 = _t293*_t666;
  const double _t1579 = _t1560*_t712;
  const double _t1580 = _t293*_t330;
  const double _t1585 = _t202*_t321;
  const double _t1586 = _t23*_t818;
  const double _t1587 = _t23*_t803;
  const double _t1588 = _t305*_t991;
  const double _t1590 = _t953*na;
  const double _t1593 = _t1592*_t302;
  const double _t1594 = (0.8e1 / 0.3e1)*_t365;
  const double _t1595 = _t1592*_t308;
  const double _t1596 = (0.2e1 / 0.9e1)*_t54;
  const double _t1598 = _t212*_t508;
  const double _t1600 = _t1362*_t482;
  const double _t1603 = (0.8e1 / 0.3e1)*_t294;
  const double _t1605 = (0.8e1 / 0.3e1)*_t64;
  const double _t1606 = (0.8e1 / 0.9e1)*_t239;
  const double _t1608 = _t160*_t384;
  const double _t1609 = (0.4e1 / 0.3e1)*_t1364;
  const double _t1610 = _t323*_t333;
  const double _t1611 = _t160*_t825;
  const double _t1612 = _t1035*_t249;
  const double _t1613 = _t166*_t384;
  const double _t1614 = _t766*_t827;
  const double _t1615 = _t166*_t825;
  const double _t1616 = (0.2e1 / 0.9e1)*_t468;
  const double _t1617 = (0.2e1 / 0.9e1)*_t216;
  const double _t1618 = _t17*_t821;
  const double _t1619 = _t1050*_t71;
  const double _t1620 = (0.4e1 / 0.9e1)*_t216;
  const double _t1621 = _t154*_t307;
  const double _t1622 = _t65*_t821;
  const double _t1623 = (0.8e1 / 0.3e1)*_t174;
  const double _t1624 = _t293*_t710;
  const double _t1625 = _t101*_t712;
  const double _t1626 = (0.32e2 / 0.3e1)*_t569;
  const double _t1627 = (0.128e3 / 0.9e1)*_t717;
  const double _t1628 = _t1381*_t293;
  const double _t1629 = _t1625*_t469;
  const double _t1630 = _t295*_t666;
  const double _t1631 = (0.1048e4 / 0.27e2)*_t1078;
  const double _t1632 = _t243*_t563;
  const double _t1633 = _t1417*_t170;
  const double _t1634 = (0.32e2 / 0.9e1)*_t519;
  const double _t1635 = (0.20e2 / 0.9e1)*_t482;
  const double _t1636 = (0.16e2 / 0.3e1)*_t595;
  const double _t1639 = _t282*_t301;
  const double _t1640 = _t682*_t765;
  const double _t1641 = _t1606*_t501;
  const double _t1642 = _t1607*_t243;
  const double _t1643 = _t1642*_t65;
  const double _t1644 = _t333*na;
  const double _t1645 = _t160*_t170;
  const double _t1647 = _t1090*_t1646;
  const double _t1648 = _t1096*_t797;
  const double _t1649 = _t771*_t827;
  const double _t1650 = _t166*_t170;
  const double _t1651 = _t1102*_t152;
  const double _t1652 = _t17*_t820;
  const double _t1653 = (0.4e1 / 0.9e1)*_t734;
  const double _t1654 = (0.1e1 / 0.9e1)*_t692;
  const double _t1655 = _t1654*_t699;
  const double _t1656 = _t1654*_t579;
  const double _t1659 = _t178*_t825;
  const double _t1660 = _t1117*_t1646;
  const double _t1661 = _t504*_t95;
  const double _t1662 = (0.4e1 / 0.9e1)*_t750;
  const double _t1663 = (0.4e1 / 0.9e1)*_t692;
  const double _t1664 = _t300*_t702;
  const double _t1665 = _t177*_t291;
  const double _t1666 = _t1071*_t826;
  const double _t1667 = _hc4[0]*_t1607;
  const double _t1668 = _t1667*_t489;
  const double _t1670 = _t300*_t712;
  const double _t1671 = _t1670*_t710;
  const double _t1672 = _t1071*na;
  const double _t1673 = (0.32e2 / 0.9e1)*_t1438;
  const double _t1674 = _t1104*_t323;
  const double _t1675 = _t1525*_t825;
  const double _t1676 = _t272*_t823;
  const double _t1677 = _t1127*_t896;
  const double _t1678 = _t306*_t509;
  const double _t1679 = _t382*_t666;
  const double _t1680 = _t1134*_t206;
  const double _t1681 = _t1498*nb;
  const double _t1682 = _t272*_t592;
  const double _t1683 = _t25*_t323;
  const double _t1684 = _t1137*_t1138;
  const double _t1685 = _t1139*_t17;
  const double _t1686 = _t1124*_t241;
  const double _t1687 = _t1194*_t323;
  const double _t1688 = _t1657*_t17;
  const double _t1689 = _t17*_t825;
  const double _t1690 = _t1145*_t827;
  const double _t1691 = _t17*_t750;
  const double _t1692 = _t382*_t515;
  const double _t1693 = _t174*_t300;
  const double _t1694 = _t170*_t178;
  const double _t1695 = _t272*_t300;
  const double _t1696 = _t1634*_t501;
  const double _t1697 = _t1163*_t605;
  const double _t1698 = _t599*_t771;
  const double _t1699 = _t312*_t834;
  const double _t1700 = _t726*_t743;
  const double _t1701 = _t39*_t637;
  const double _t1702 = _t201*_t305;
  const double _t1703 = (0.8e1 / 0.3e1)*_t120;
  const double _t1707 = _t136*_t63;
  const double _t1709 = _t1006*_t277;
  const double _t1710 = _t1006*_t279;
  const double _t1712 = (0.16e2 / 0.3e1)*_t302;
  const double _t1713 = (0.16e2 / 0.3e1)*_t308;
  const double _t1714 = _t152*_t154;
  const double _t1715 = _t1714*_t239;
  const double _t1716 = _t231*na;
  const double _t1717 = 0.16e2*_t305;
  const double _t1719 = _t734*na;
  const double _t1720 = _t1115*na;
  const double _t1722 = _t1142*_t728;
  const double _t1723 = _t1421*_t170;
  const double _t1724 = _t152*_t1719;
  const double _t1725 = _t1148*_t728;
  const double _t1727 = _hc1[2]*_t318;
  const double _t1728 = _hc0[2]*_t317;
  const double _t1729 = _hc0[1]*_t181 + _hc0[4]*_t78*_t870 - _hc1[1]*_t181 + _hc1[4]*_t81*_t867 - _t1250*_t1727 + _t1250*_t1728 - _t1250*_t795 + _t1250*_t796 + _t1251*_t317 + _t1251*_t872 + _t1252*_t318 + _t1252*_t871 + _t1544 + _t1726*_t630 - _t1726*_t633 + _t266*_t868 + _t267*_t869 + _t388*_t630 - _t388*_t633;
  const double _t1730 = _t274*_t873;
  const double _t1731 = _t1290*na;
  const double _t1732 = _t278*_t62;
  const double _t1733 = _t423*_t62;
  const double _t1734 = _t423*_t804;
  const double _t1735 = _t427*_t805;
  const double _t1736 = _t423*_t810;
  const double _t1738 = _t62*_t666;
  const double _t1739 = _t101*_t805;
  const double _t1742 = _t1625*_t666;
  const double _t1743 = _t1346*_t272;
  const double _t1744 = _t1350*_t306;
  const double _t1746 = _t365*_t826;
  const double _t1747 = _t1745*_t242;
  const double _t1748 = _t1717*_t567;
  const double _t1749 = _t154*_t239;
  const double _t1751 = _t300*_t301;
  const double _t1753 = _t301*_t323;
  const double _t1755 = _t1090*_t1394;
  const double _t1756 = _t827*_t93;
  const double _t1757 = _t306*_t93;
  const double _t1758 = _t101*_t1403;
  const double _t1759 = _t1117*_t1394;
  const double _t1760 = _t311*_t881;
  const double _t1762 = _t1096*_t873;
  const double _t1763 = _t488*_t600;
  const double _t1765 = _t1127*_t743;
  const double _t1766 = _t174*_t323;
  const double _t1767 = _t1134*_t413;
  const double _t1768 = _t1695*_t771;
  const double _t1769 = _t300*_t734;
  const double _t1771 = _t501*_t743;
  const double _t1772 = _t312*_t594;
  const double _t1776 = _t595*_t820;
  const double _t1777 = _t17*_t740;
  const double _t1779 = _hc0[1]*(_t36*_t659 + _t611) + _hc0[2]*(_t1778 * _t1778) + _hc0[4]*(_t319 * _t319 * _t319 * _t319) + _hc1[1]*(_t1581 + _t905) + _hc1[2]*(_t1778 * _t1778) + _hc1[4]*(_t102 * _t102 * _t102 * _t102) + _t1538*_t868 + _t1539*_t869 + _t1727*_t871 + _t1728*_t872 + _t317*_t796 + _t318*_t795 + _t630*(_t415 + _t808) + _t633*(-_t415 + _t662) + _t795*_t871 + _t795*(-_t909 + _t912) + _t796*_t872 + _t796*(_t390*_t50 + _t909);
  const double _t1781 = 0.8e1*_t826;
  const double _t1782 = _t1234*_t327;
  const double _t1783 = _t324*_t972;
  const double _t1784 = _t326*_t972;
  const double _t1785 = _t293*_t952;
  const double _t1791 = _hc2[5]*_t1717;
  const double _t1792 = _t49*_t824;
  const double _t1793 = 0.32e2*_t226;
  const double _t1794 = _t1000*_t820;
  const double _t1795 = _t1037*_t1334;
  const double _t1796 = _t306*_t682;
  const double _t1797 = _t312*_t682;
  const double _t1798 = _t1604*_t17;
  const double _t1800 = _t1091*_t312;
  const double _t1801 = _t1592*_t17*_t466;
  const double _t1802 = (0.8e1 / 0.3e1)*_t306;
  const double _t1803 = _t1592*_t65;
  const double _t1806 = _t1134*_t355;
  const double _t1807 = _t272*_t730;
  const double _t1808 = _t1689*_t771;

  const double zk = _t30;
  const double dF_dna = _t2*(-_t34 - _t38 + _t41 - _t48 - _t53 - _t61 - _t68 + _t76*nb + _t99) + _t30;
  const double dF_dnb = _t2*((0.2e1 / 0.3e1)*_hc2[0]*_hc3[5]*_hc4[0]*_t13*_t15*_t21*_t25*_t5*_t55*_t6*_t70*na*nb + 0.4e1*_hc2[0]*_hc4[0]*_t101*_t13*_t15*_t19*_t20*_t21*na*nb + 0.4e1*_hc2[0]*_hc4[0]*_t104*_t15*_t19*_t20*_t21*_t25*na*nb + 0.4e1*_hc2[0]*_hc4[0]*_t13*_t15*_t19*_t20*_t21*_t25*na + _hc2[0]*_t10*_t104*_t11*_t15 - _t34 - _t38 - _t41 - _t48 - _t53 - _t61 - _t68) + _t30;
  const double d2F_dna2 = _t122*_t28 + _t2*(_t106 + _t138 + _t180 + _t253) + _t254 + _t255*nb + _t256*nb + _t263 + 0.2e1*_t84;
  const double d2F_dna_dnb = _t104*_t83 + _t2*(-_t122*_t51 - 0.1e1 / 0.6e1*_t141 - _t158*_t303 - _t158*_t309 + _t158*_t314 + _t175*_t311 + _t212*_t283 + _t212*_t284 + _t212*_t286 + _t212*_t292 + _t252 + _t269 + _t27*_t276 + _t270 - _t271*_t272 - _t271*_t86 + _t272*_t273 - _t273*_t86 - 0.1e1 / 0.6e1*_t275 + _t277*_t278 - _t277*_t281 + _t278*_t279 - _t279*_t281 - _t281*_t87 - _t281*_t97 - _t294*_t66 - _t297*_t75 - _t299*_t75 - _t300*_t303 - _t300*_t309 + _t300*_t314 - _t304*_t75 - 0.2e1 / 0.3e1*_t307*_t64 + _t310*_t74 + _t311*_t313 - _t52 - _t59*nb - _t60 - _t67 + _t76 + _t89 + _t98) + _t212*_t277 + _t212*_t279 + _t263 + _t29 + _t99;
  const double d2F_dnb2 = (0.4e1 / 0.3e1)*_hc2[0]*_hc3[5]*_hc4[0]*_t13*_t15*_t21*_t25*_t5*_t55*_t6*_t70*na*nb + 0.8e1*_hc2[0]*_hc4[0]*_t101*_t13*_t15*_t19*_t20*_t21*na*nb + 0.8e1*_hc2[0]*_hc4[0]*_t104*_t15*_t19*_t20*_t21*_t25*na*nb + 0.8e1*_hc2[0]*_hc4[0]*_t13*_t15*_t19*_t20*_t21*_t25*na + 0.2e1*_hc2[0]*_t10*_t104*_t11*_t15 + _t2*(_t253 - _t315 + _t329 + _t341) - _t254 - _t257 - _t258 - _t259 - _t260 - _t261 - _t262;
  const double d3F_dna3 = 0.3e1*_t115 - _t141 + _t175*_t618 + _t177*_t370 - _t18*_t297 - _t18*_t304 + _t2*(-_t124*_t342 + _t124*_t343 - _t140*_t366 - _t162*_t372 + _t175*_t85 + _t177*_t380 + _t177*_t385 - _t296*_t85 + _t344 + _t347 + _t351 - _t353*_t354 - _t357 - _t358 - _t359*na - _t361*na - _t362*na - _t363*_t85 - _t368*_t85 - _t369*_t370 + _t370*_t386 - _t374*na - _t376*na - _t377*_t93 - _t379*na + _t381*_t383 + _t429 + _t534 + _t609) - _t302*_t370 - _t308*_t370 - _t355*_t51 - _t357*na - _t358*na + _t408*_t87 + _t408*_t97 + _t409*na - _t416*_t540 - _t58*_t85 - _t610 + _t612*_t86 - _t614 + _t615*nb + _t616*nb - _t617*_t85 + _t623 + _t74*_t85;
  const double d3F_dna2_dnb = _t138 - 0.2e1 / 0.3e1*_t141 + _t175*_t787 + _t177*_t786 + _t2*(-_t117*_t637 + _t123*_t204 + _t123*_t211 + _t123*_t283 + _t123*_t284 + _t123*_t286 + _t123*_t292 - _t124*_t271 - _t124*_t273 - _t125*_t281 + _t126 - _t132*_t281 + _t133 - _t135*_t655 + _t136*_t546 + _t137 + _t140*_t649 + _t145*_t672 - _t147*nb + _t158*_t716 + _t158*_t753 - _t161 - _t164 - _t167 + _t176*nb + _t177*_t310*_t384 + _t179 + _t181*_t641 + _t205 + _t207*_t355 + _t207*_t654 + _t211*_t88 + _t212*_t657 + _t212*_t665 + _t212*_t675 + _t218 + _t223 + _t227*_t293 + _t233 - _t234*_t729 - _t236*_t681 - _t236*_t682 - _t240*_t689 - _t245*_t687 - _t245*_t689 + _t251*_t687 + _t251*_t689 + _t277*_t671 + _t279*_t671 + _t300*_t713 - _t305*_t646 + _t305*_t648 - _t311*_t373 - _t311*_t375 - _t311*_t378 + _t311*_t383 + _t328*_t554 + _t328*_t667 - _t330*_t87 - _t333*_t86 - _t353*_t688 - _t371*_t684 + _t411*_t656 + _t411*_t666 + _t426*_t658 + 0.2e1*_t536 + 0.40e2*_t541 + _t547*_t658 + _t547*_t669 + _t555*_t658 + _t555*_t669 + _t577*_t722 - _t588*_t683 - _t595*_t727 - _t595*_t730 + _t599*_t755 + _t605*_t754 + _t624 + _t63*_t679 + _t635 + _t636 + _t638 + _t639 + _t640 + 0.20e2*_t643 + _t645 - 0.1e1 / 0.6e1*_t647 + _t651 + _t652*_t87 + _t653*_t95 + _t668*_t669 + _t674*na + (0.2e1 / 0.9e1)*_t677 + _t678*nb + _t680*nb - _t681*_t725 + _t682*_t711 - _t686*nb + _t689*_t704 - _t689*_t748 + (0.1e1 / 0.9e1)*_t693 + (0.1e1 / 0.9e1)*_t695 + (0.2e1 / 0.9e1)*_t697 + (0.2e1 / 0.9e1)*_t698 + _t700*_t701 + _t706*na + _t709*na + _t715*na + _t718*_t719 + _t718*_t720 + _t724*na - _t731*_t732 - _t733*na - _t736*na - _t737*_t739 - _t740*_t742 - _t741*_t746 + _t742*_t750 - _t743*_t744 + _t743*_t751 + _t774) + _t234*_t74 - _t302*_t786 - _t304*_t682 - _t308*_t786 + _t315 + _t341 - _t64*_t783 - _t775*_t86 - _t776*nb - _t779*na - _t781*na - _t782*nb - _t785*na + _t792;
  const double d3F_dna_dnb2 = -_t106 + _t177*_t730 + _t180 + _t2*(_t101*_t653 + _t117*_t402 + _t123*_t327 + _t136*_t204 + _t136*_t211 + _t136*_t814 + _t140*_t646 + _t140*_t648 + _t145*_t670 + _t158*_t713 - _t159*_t821 - _t166*_t820 + _t178*_t820 + _t181*_t537 + _t204*_t278 + _t206*_t816 + _t207*_t802 + _t208 + _t211*_t278 + _t212*_t554 + _t212*_t804 + _t212*_t810 + _t217*nb + _t222*nb + _t228 + _t232*nb - _t234*_t725 - _t236*_t726 - _t237 - _t240*_t741 - _t241*_t735 - _t245*_t737 - _t245*_t741 + _t251*_t737 + _t251*_t741 - _t271*_t323 - _t272*_t819 + _t273*_t323 + _t277*_t652 - _t277*_t801 + _t277*_t817 + _t278*_t324 + _t278*_t326 - _t279*_t801 + _t279*_t817 - _t281*_t324 - _t281*_t326 + _t293*_t679 - _t294*_t336 + _t300*_t716 + _t300*_t773 - _t303*_t825 + _t305*_t649 - _t309*_t825 - _t311*_t824 + _t311*_t839 + _t314*_t825 - _t327*_t655 + _t328*_t675 + _t328*_t811 + _t339*na + _t411*_t545 + _t411*_t803 + _t536 + 0.20e2*_t541 + _t547*_t806 + _t555*_t806 + _t555*_t818 + _t581*_t718 - _t595*_t786 - _t595*_t835 - _t599*_t744 + _t599*_t751 - _t624 + 0.2e1*_t636 - _t639 - _t640 + 0.40e2*_t643 - _t645 - _t651 + _t678*na + _t680*na + _t682*_t714 + _t685*_t830 - _t686*na - _t687*_t746 - _t688*_t827 + _t689*_t708 - _t689*_t739 + _t691*_t828 + _t694*_t828 + (0.1e1 / 0.9e1)*_t697 + (0.1e1 / 0.9e1)*_t698 + _t704*_t737 + _t711*_t726 + _t718*_t831 + _t720*_t723 + _t722*_t832 + _t728*_t754 - _t731*_t837 - _t737*_t748 - _t740*_t838 + _t741*_t829 + _t743*_t755 + _t750*_t838 - _t762*_t823 - _t768*_t769 + _t774 + _t788 + _t789 + _t790 + _t791 + _t798 + _t799 - 0.1e1 / 0.6e1*_t800 + _t805*_t806 + _t812*_t813 + _t815*nb + (0.2e1 / 0.9e1)*_t822 - _t833*_t834 - _t836*nb) - _t272*_t775 - 0.2e1 / 0.3e1*_t275 - _t294*_t783 - _t302*_t730 - _t308*_t730 + _t313*_t787 + _t329 + _t682*_t74 - _t682*_t846 - _t776*na - _t782*na + _t792 - _t841*nb - _t843*nb - _t845*nb;
  const double d3F_dnb3 = _t177*_t858 - _t18*_t58 - _t18*_t617 + _t18*_t74 - _t18*_t846 + _t2*(_t177*_t853 + _t177*_t866 - _t277*_t848 - _t279*_t848 - _t300*_t856 - _t302*_t853 - _t305*_t854 - _t308*_t853 - _t323*_t342 - _t323*_t343 - _t344 - _t347 - _t351 + _t381*_t839 + _t534 + _t624 + _t772*_t858 - _t826*_t847 - _t827*_t862 - _t849*na - _t850*na - _t851*na - _t852 - _t857*_t858 - _t859*na - _t861*na - _t864*na + _t865 + _t886 + _t900) - _t272*_t612 - _t275 + _t277*_t880 + _t279*_t880 - _t302*_t858 - _t308*_t858 + 0.3e1*_t322 - _t416*_t642 - _t51*_t802 + _t610 + _t614 + _t623 - _t852*nb + _t865*nb + _t878*nb + _t879*nb - _t901*na - _t902*na + _t903*na;
  const double d4F_dna4 = _t1001*na + _t1002*na + _t1008*_t145 - _t1016*_t1237 + _t1016*_t177 - _t1016*_t302 + _t1016*_t752 - _t1017*_t64 - _t1018*na + _t1027*_t226 + _t1028*na - _t1037*_t1240 + _t1047*_t831 + _t1049*na + _t1052*na + _t1054*na + _t1055*_t831 + _t1056*na - _t1061*_t236 - _t1061*_t725 - _t1062*na + _t1063*_t177 + _t1076*_t226 - _t1095*na - _t1162*_t740 + _t1162*_t750 - _t1164*_t740 + _t1164*_t750 - _t120*_t990 - 0.384e3*_t1228 + _t1229*_t181 + _t1230 + _t1231*_t537 + _t1232 + _t1233 - _t1234*_t135*nb - _t1235*_t371 + (0.128e3 / 0.3e1)*_t1236 - _t1238*_t353 + _t1239*_t175 - _t124*_t923 + _t124*_t932 + _t1241*_t749 + _t1249 + _t125*_t958 - _t125*_t973 + _t132*_t958 - _t132*_t973 + _t135*_t19*_t950 + _t17*_t931 + _t2*(-_hc4[0]*_t1084*_t1137 + _t1001 + _t1002 + _t1003*_t1004 + _t1004*_t1030 + _t1007*_t125 + _t1007*_t132 + _t1009*_t135 - _t1011 - _t1012*_t1014 - _t1015*_t355 - _t1016*_t369 + _t1016*_t386 - _t1018 - _t1019*_t124 - _t1019*_t203 + _t1020*_t177 - _t1020*_t302 - _t1020*_t308 - _t1021*_t122 + _t1023*_t985 + _t1024*_t989 + _t1026*_t124 + _t1028 - _t1029*_t1123 + _t1029*_t569 - _t1031 - _t1032 - _t1033*_t581 - _t1033*_t831 - _t1034 - _t1035*_t1036 - _t1037*_t1039 + _t1037*_t1051 - 0.4e1 / 0.3e1*_t1041 - _t1042*_t758 - _t1043*_t1044 - _t1043*_t1045 + _t1046 + _t1047*_t1048 + _t1047*_t1112 + _t1048*_t1055 + _t1049 + _t1050*_t531 + _t1052 + _t1054 + _t1055*_t1112 + _t1056 - _t1057*_t1058 - _t1059*_t1060 + _t1060*_t1136 - _t1061*_t593 - _t1062 - _t1063*_t1066 - _t1063*_t369 + _t1063*_t386 - _t1065*_t124 - _t1065*_t203 - _t1067*_t353 - _t1068*_t594 + _t1069*_t124 + _t1069*_t203 + _t1070*_t1072 + _t1073*_t1075 + _t1076*_t568 + _t1077 - _t1079*_t581 - _t1079*_t831 + _t1080*_t1158 + _t1080*_t238 - _t1081*_t585 - 0.64e2 / 0.9e1*_t1083 + _t1084*_t244 - _t1084*_t250 - _t1085*_t740 + _t1085*_t750 - _t1087*_t740 + _t1087*_t750 - _t1088*_t787 + _t1089*_t177 - _t1089*_t302 - _t1089*_t308 - _t1090*_t1092 - _t1090*_t1094 + _t1092*_t1117 + _t1094*_t1117 - _t1095 - _t1097*_t1098 - _t1099*_t1100 + _t1100*_t1118 - _t1101*_t1102 + _t1101*_t504 + _t1105*_t124 + _t1106*_t1107 + _t1106*_t1115 - _t1106*_t1147 - 0.16e2*_t1106*_t595 + (0.4e1 / 0.3e1)*_t1109 + (0.4e1 / 0.3e1)*_t1111 + _t1114*_t771 + _t1119*_t682 + _t1120*_t1122 + _t1121*_t124 - _t1124*_t1143 + _t1124*_t1149 - _t1125*_t1126 - _t1127*_t1128 - _t1129*_t49 - _t1130*_t594 - _t1131*_t596 + _t1132*_t124 + _t1132*_t203 + _t1133*_t594 + _t1135*_t355 - _t1139*_t1140 + _t114*_t927 - _t1141*_t740 + _t1141*_t750 - _t1142*_t1144 + _t1144*_t1148 - _t1146*_t515 + _t1150*_t410 + _t1151*_t1157 + _t1152*_t526 + _t1153*_t834 + _t1154*_t727 + _t1159*_t1161 + _t1162*_t1163 + _t1163*_t1164 + _t1166*_t608 + _t1166*_t732 - _t120*_t943 - _t122*_t506 - _t122*_t510 + _t1227 + _t124*_t933 + _t124*_t935 - _t125*_t951 - _t132*_t951 + _t134*_t419*_t985 - _t135*_t949 - _t162*_t734*_t786 + _t201*_t943 - _t204*_t951 - _t211*_t951 - _t234*_t735 - _t410*_t775 + _t410*_t928 - _t410*_t976 - _t420*_t977 - _t424*_t973 - _t426*_t974 + _t460*_t955 - _t545*_t923 + _t545*_t932 - _t546*_t972 - _t547*_t974 - _t554*_t973 - _t555*_t974 + _t555*_t996*na + _t83*_t913 + _t86*_t931 + _t913*_t978 - _t915 - 0.576e3*_t916 - 0.480e3*_t917 - _t918*_t919 - 0.192e3*_t920 - _t922 + 0.4e1*_t925 + _t929 + 0.960e3*_t937 - _t939 - 0.40e2*_t941 - 0.24e2*_t942 - 0.8e1*_t944 + 0.64e2*_t945 - 0.2e1 / 0.3e1*_t946 - _t947 + _t954 + _t956 + _t957 + _t959 + _t961 + _t963 + _t964 + _t965*_t966 + _t967 - _t968*_t969 - _t968*_t971 + _t984*(-_t36*_t980 + _t983) + _t986*_t989 + _t989*_t994 + _t990*_t993 + _t995*_t996 + _t996*_t999 + _t997*_t998) + _t201*_t990 + _t204*_t958 + _t207*_t965 + _t211*_t958 + _t221*_t234 - _t234*_t240 - 0.16e2*_t297 - _t373*_t594 - _t375*_t594 - _t378*_t594 + _t383*_t594 + 0.4e1*_t400 + 0.240e3*_t541 - 0.2e1*_t647 + (0.4e1 / 0.3e1)*_t677 - _t735*_t787 - _t87*_t949 - _t949*_t97 + _t954*na + _t956*na + _t959*na + _t961*na + _t963*na + _t964*na + _t967*na;
  const double d4F_dna3_dnb = _t1029*_t1525*_t717 - _t1067*_t162 + _t1073*_t177*_t18 - _t122*_t140*_t365 + _t122*_t175 + _t122*_t177*_t95 - _t122*_t296 - _t122*_t363 - _t122*_t368 + 0.32e2*_t1236 - _t124*_t1506 - _t125*_t1313 + _t1267*_t17 + _t1289*_t87 + _t1289*_t97 + _t1300*na + _t1302*na - _t1313*_t132 + _t1328*_t656 + _t135*_t880 - _t135*_t973 + _t145*_t1518 - _t1453*_t1526 + _t1453*_t1528 + _t1507 + _t1508 + _t1509 + 0.12e2*_t1510 + _t1511 + _t1512*_t413 + _t1513*nb + _t1514*_t413 + _t1515*_t554 + _t1515*_t555*_t95 + _t1515*_t962 + _t1516*_t95 + _t1517*_t816 - _t1519*_t353 + _t1520*_t1521 + _t1522*_t206 + _t1523*_t569 - _t1523*_t595 + _t1524*_t831 - _t1526*_t605 - _t1527*_t747 + _t1528*_t605 + _t1537 + _t2*(_t1007*_t135 - _t101*_t1316 - _t101*_t1428 - _t1014*_t557 - _t1015*_t413 - _t1015*_t422 - _t1016*_t1123 - _t1021*_t92 - _t1021*_t93 + _t1023*_t553 + _t1024*_t556 + _t1024*_t658 - _t1041 - _t1044*_t1367 - _t1045*_t1367 + _t1048*_t1103 + _t1048*_t1120 - _t1059*_t1382 - _t1063*_t595 - _t1064*_t1384 - _t1066*_t1387 - _t1066*_t385 + _t1073*_t1435 - _t1073*_t1459 + _t1073*_t570 + _t1074*_t1359 - _t1088*_t311 - _t1090*_t1396 - _t1097*_t688 + _t1103*_t1112 - _t1106*_t603 + _t1109 + _t1111 + _t1112*_t1120 + _t1117*_t1396 + _t1122*_t576 + _t1122*_t590 - _t1124*_t1458 + _t1124*_t1462 - _t1125*_t594 + _t1128*_t1165 - _t1129*_t389 - _t1130*_t1440 - _t1131*_t1406 + _t1133*_t1440 + _t1135*_t413 + _t1136*_t1382 - _t1139*_t1443 - _t1139*_t1457 - _t1142*_t1455 - _t1142*_t597 - _t1142*_t599 + _t1144*_t606 + _t1148*_t1455 + _t1148*_t597 + _t1148*_t599 + _t1153*_t618 + _t1154*_t370 + _t1158*_t519*_t681 + _t1159*_t1467 + _t1165*_t1474 + _t1165*_t1475 + _t122*_t1451 - _t1237*_t1390 - _t1239*_t593 + _t124*_t1268 + _t124*_t1357 + _t124*_t1407 - _t124*_t619 - _t1240*_t1421 + _t125*_t1287 - _t125*_t1296 + _t125*_t1333 + _t1253*_t83 + _t1253*_t978 + _t1254 - _t1255 - _t1257 - 0.144e3*_t1258 - 0.120e3*_t1259 - _t1260 - _t1261 - _t1262*_t545 + 0.3e1*_t1263 + _t1264 + _t1265 + _t1266 + _t1267*_t86 + _t1269 + _t1270 + _t1272 - _t1273 - 0.10e2*_t1274 - _t1276 - 0.6e1*_t1277 - _t1279 + _t1280*_t352 + _t1281 + _t1282 + _t1284 - _t1285*_t634 - _t1286*_t87 - _t1286*_t97 + _t1288*_t131 + _t1289*_t135 - _t1290*_t453 - _t1291*nb - _t1292 - _t1293 - _t1294 - _t1295 - _t1296*_t132 - _t1296*_t211 + _t1297*_t410 + _t1297*_t457 + _t1298*_t457 + _t1298*_t656 + _t1299*_t426 + _t1300 + _t1301*_t1332 + _t1301*_t156*_t507 + _t1302 + _t1303 + _t1304 + _t1305*_t673 + _t1305*_t966 - _t1306*_t969 - _t1307*_t757 - _t1308*_t453 - _t1309*_t453 + _t131*_t1325 + _t131*_t1408 + _t131*_t553*_t555 - _t1310*_t1312 - _t1310*_t211 - _t1311*_t546 - _t1313*_t667 - _t1314*_t668 - _t1315*_t656 - _t1315*_t666 - _t1316*_t95 - _t1317*_t360 - _t1318*_t410 + _t1319*_t174 - _t1319*_t301 + _t132*_t1333 - _t1320*_t367 + _t1323*_t305 + _t1324*_t656 + _t1326*_t426 + _t1327*_t423 + _t1328*_t997 + _t1329*_t553 + _t1330 + _t1331 - 0.1e1 / 0.3e1*_t1336 - _t1337*_t213 - _t1339 + _t134*_t553*_t664 - _t1340*_t554 - _t1341*_t757 - _t1342*_t458 - _t1343*_t471 - _t1343*_t506 - _t1343*_t510 + _t1343*_t511 - _t1344*_t18 - _t1344*_t85 - _t1345*_t85 - _t1347*_t85 + _t1348*_t177 - _t1348*_t302 - _t1348*_t308 - _t1349*_t18 - _t1349*_t85 - _t135*_t848 - _t1351*_t85 - _t1352*_t85 - _t1354*_t486 + _t1354*_t498 - _t1355*_t491 + _t1355*_t503 + _t1356*_t212 + _t1358 - 0.524e3 / 0.27e2*_t1360 - 0.16e2 / 0.9e1*_t1361 - _t1362*_t1363 - _t1363*_t719 - _t1363*_t720 - _t1365*_t486 + _t1365*_t498 - _t1366*_t492 - 0.1e1 / 0.3e1*_t1368 - 0.1e1 / 0.3e1*_t1369 - _t1370*_t1371 - _t1370*_t690 + (0.1e1 / 0.3e1)*_t1372 + _t1373 + _t1374*_t1402 + _t1374*_t66 + _t1375 + _t1376 + _t1377 - _t1378*_t413 - _t1379*_t413 - _t1380 - _t1381*_t470 - _t1383*_t389 + _t1384*_t1450 + _t1385*_t244 - _t1385*_t250 - _t1387*_t369 + _t1387*_t386 - _t1388*_t282 - _t1389*_t656 - _t1389*_t666 + _t1390*_t177 + _t1390*_t752 + _t1391*_t382 - _t1392*_t757 - _t1392*_t820 + _t1393*_t177 - _t1393*_t302 - _t1393*_t308 - _t1394*_t1395 + _t1394*_t1409 - _t1397*_t862 - _t1398*_t1399 - _t1399*_t1400 - _t1401*_t1402 - _t1404*_t491 + _t1404*_t503 - _t1405*_t1406 - _t1406*_t1445 + _t1406*_t1448 + _t1407*_t203 + _t1410*_t386 + _t1411*_t282 + _t1412*_t386 + _t1413*_t352 + _t1414*_t567*_t990 - _t1415*_t581 - _t1415*_t831 - _t1416*_t719 - _t1416*_t720 - _t1417*_t834 - _t1418*_t588 - 0.16e2 / 0.9e1*_t1419 - _t1420*_t581 - _t1420*_t831 - _t1422 - _t1423*_t303 - _t1423*_t309 - _t1424*_t1425 - _t1424*_t312 + _t1425*_t1432 - _t1427*_t491 + _t1427*_t503 + (0.1e1 / 0.3e1)*_t1429 + (0.1e1 / 0.3e1)*_t1430 + _t1431*_t576 + _t1431*_t590 + _t1432*_t312 + _t1433*_t66 + _t1434*_t353 + _t1437*_t517 + _t1438*_t681 - _t1439*_t389 - _t1441*_t158 - _t1442*_t597 - _t1444*_t728 + _t1446*_t656 + _t1446*_t666 + _t1447*_t757 + _t1447*_t820 + _t1449*_t370 + _t1452*_t896 + _t1453*_t1470 + _t1454*_t413 - _t1456*_t770 - _t1460*_t353 + _t1461*_t419 + _t1463*_t1464 + _t1465*_t152 + _t1466*_t530 + _t1468*_t1469 + _t1468*_t837 + _t1470*_t605 + _t1471*_t599 + _t1472*_t310 + _t1473*_t743 + _t1501 + _t1505 + 0.4e1*_t175 + _t181*_t272*_t94 + _t212*_t285*_t419 - _t271*_t410 - _t273*_t410 - _t281*_t420 - 0.4e1*_t296 - _t307*_t509*_t93 + _t311*_t382*_t410 - _t342*_t656 - _t342*_t666 + _t343*_t656 - _t359 - _t361 - _t362 - _t365*_t404 - _t366*_t764 - _t372*_t765 - _t373*_t92 - _t374 - _t375*_t92 - _t376 - _t378*_t92 - _t379 + _t380*_t386 + _t380*_t772 - _t380*_t855 + _t385*_t772 - _t385*_t855 - _t385*_t857 + _t407*_t460 + _t407*_t657 + _t407*_t665 + _t413*_t512 + _t421 - _t424*_t458 + _t425 + _t428 - 0.288e3*_t454 - _t455*_t654 - _t458*_t657 - _t458*_t665 - _t458*_t675 + _t460*_t88 - _t464 - _t471*_t92 - 0.524e3 / 0.9e1*_t475 - 0.16e2 / 0.3e1*_t479 - 0.10e2 / 0.3e1*_t483 + _t494 - _t506*_t92 - _t510*_t92 + _t513 - _t514*_t771 - _t520*_t830 + _t521*na + _t528*_t75 + _t528*_t93 + _t556*_t994 + _t658*_t986 + _t658*_t994 + _t684*_t707 - _t684*_t738 - 0.360e3*_t917 - 0.48e2*_t920 + 0.3e1*_t925 - 0.30e2*_t941 - 0.2e1*_t944 - 0.1e1 / 0.6e1*_t946 + _t984*(-_t1321*_t36 + _t1322*_t36 + _t982)) - _t206*_t236 + _t206*_t552 - _t206*_t725 + _t221*_t93 - _t240*_t93 - _t245*_t93 + _t251*_t93 + _t283*_t408 + _t284*_t408 + _t286*_t408 + _t292*_t408 - _t369*_t596 - _t373*_t618 - _t375*_t618 - _t378*_t618 - _t381*_t735 + _t383*_t618 + _t386*_t596 + _t426*_t885 + _t429 + 0.9e1*_t536 - _t539 + 0.180e3*_t541 + _t553*_t657 + _t553*_t665 + _t615 + _t616 + 0.3e1*_t635 - _t647 + _t677 + _t697 + _t698 + _t829*_t93 - _t87*_t951 - _t875 - _t877 + _t900 - _t951*_t97;
  const double d4F_dna2_dnb2 = -_hc2[5]*_t1554*_t64*na + _t1005*_t207 + _t1025*_t675 + _t104*_t927 - _t105*_t124 + _t105*_t323 - _t1066*_t835 - _t1070*_t236 + _t1071*_t348 + _t1074*_t293 + _t1075*_t158 + _t1075*_t300 - _t1086*_t1237 + _t1086*_t177 - _t1086*_t302 - _t1086*_t308 + _t1086*_t752 + _t1103*_t719 + _t1103*_t720 + _t1103*_t831 + _t1106*_t178 + _t1113*_t769 + _t1120*_t719 + _t1120*_t720 + _t1120*_t831 - _t1142*_t732 + _t1148*_t732 + 0.64e2*_t1228 + _t1229*_t128 + _t123*_t324 + _t123*_t326 + (0.64e2 / 0.3e1)*_t1236 - _t1237*_t1718 - _t1239*_t236 - _t1239*_t725 - _t1239*_t729 - _t124*_t139 - _t124*_t1644 - _t1240*_t1464 - _t1240*_t517 + _t1248 + _t125*_t136 - _t125*_t655 + _t1303*na + _t1304*na + _t1305*_t207 + _t1317*_t408 + _t132*_t136 - _t132*_t655 + _t1330*na + _t1331*na - _t1345*_t834 + _t135*_t1571 + _t1358*na + _t1373*na + _t1375*na + _t1376*na + _t1377*na - _t1380*na + _t1386*_t177*_t726 - _t139*_t323 + _t140*_t1703 - _t1422*na - _t145*_t1704 - _t1457*_t740 + _t1457*_t750 + 0.8e1*_t1510 - _t1531*_t834 - _t1533*_t726 - _t1534*_t834 + _t1536*_t834 + _t1555*na + _t1555*nb + _t1556*na + _t1556*nb + _t1557*na + _t1557*nb + _t1558*na + _t1558*nb - _t1559*_t37 - _t1561*nb - _t1563*na - _t1564*na + _t1566*nb + _t1567*nb + _t1568*nb + _t1572*nb + _t1573*na + _t1575*na - _t1593*na - _t1595*na - _t1603*_t306 + _t1604*_t177 - _t1605*_t162 - _t1608*nb - _t1610*na - _t1611*na - _t1613*nb - _t1614*na - _t1615*na - 0.16e2 / 0.3e1*_t162*_t294 - _t162*_t371*_t682 + _t1659*na + _t1672*_t1717 - _t1698*_t740 + _t1698*_t750 - 0.64e2*_t1701 + 0.8e1*_t1702 - _t1703*_t305 - _t1704*_t550 - _t1705*_t277 - _t1705*_t279 - _t1706*_t283 - _t1706*_t284 - _t1706*_t286 - _t1706*_t292 + _t1707*_t656 + _t1707*_t803 + _t1708*_t673 + _t1708*_t966 + _t1709*nb + _t1710*nb + _t1711*_t555 - _t1712*_t300 - _t1712*_t757 - _t1713*_t300 - _t1713*_t757 + _t1715*na + _t1715*nb + (0.64e2 / 0.3e1)*_t1716 + _t1718*_t177 + _t1718*_t752 - _t1719*_t517 + _t1720*_t300 - _t1721*_t595 - _t1722*nb - _t1723*_t734 - _t1724*_t300 + _t1725*nb + _t175*_t234 + _t175*_t726 + (0.16e2 / 0.3e1)*_t177*_t757 + _t2*(-_hc4[0]*_t1036*_t1436 + _t1003*_t669 - _t101*_t1651 - _t101*_t426*_t655 + _t1012*_t216 - _t1014*_t1596 - _t1015*_t206 - _t1015*_t654 + _t1023*_t328 + _t1024*_t669 + _t1024*_t818 + _t1030*_t1599 + _t1030*_t669 + _t1037*_t1437 + _t1037*_t1463 - _t1039*_t517 - 0.2e1 / 0.3e1*_t1041 - _t1044*_t1616 + _t1044*_t722 - _t1045*_t1616 + _t1048*_t1617 - _t105*_t545 - _t105*_t656 + _t105*_t666 + _t105*_t803 + _t1051*_t517 + _t1053*_t1437 - _t1066*_t1601 - _t1066*_t1602 - _t1066*_t1604 - _t1066*_t1638 + _t1072*_t682 + _t1073*_t1656 + _t1073*_t713 - 0.32e2 / 0.9e1*_t1083 + _t1086*_t772 - _t1086*_t855 + _t1093*_t1623 - _t1093*_t1647 + _t1093*_t1660 - _t1099*_t163 - _t1099*_t336 - _t1106*_t165*_t336 - _t1106*_t22*_t762 + (0.4e1 / 0.3e1)*_t1106*_t772 + (0.2e1 / 0.3e1)*_t1109 + (0.2e1 / 0.3e1)*_t1111 + _t1112*_t1617 + _t1112*_t723 + _t1113*_t1669*_t765 + _t1113*_t689*_t827 + _t1114*_t689 + _t1118*_t163 + _t1118*_t336 + _t1119*_t737 + _t1122*_t718 - 0.16e2 / 0.3e1*_t1123*_t158 - _t1125*_t787 - _t1127*_t1443 - _t1130*_t618 - _t1131*_t370 - _t1131*_t858 + _t1133*_t618 + _t1135*_t206 + _t1137*_t1667 - _t1138*_t1241 - _t1139*_t1164 + _t1140*_t1165 - _t1146*_t241 + _t1153*_t787 + _t1163*_t1457 + _t1163*_t1698 + _t1165*_t1699 + _t1165*_t1700 + _t1165*_t605*_t681 - 0.480e3*_t1167 - 0.32e2*_t1169 - _t117*_t1547 + _t117*_t918 + _t1210 - _t1229*_t416 + _t123*_t460 + _t123*_t554 + _t123*_t804 + _t123*_t810 + _t123*_t962 - _t1237*_t1592 - _t1237*_t1637 - _t124*_t149*_t823 + _t124*_t1550 + _t124*_t1551 + _t124*_t1598 + _t124*_t1655 + _t124*_t1693*_t771 - _t124*_t819 + _t125*_t671 - _t125*_t801 + 0.2e1*_t1254 + 0.96e2*_t1256 - 0.240e3*_t1259 + _t1263 - 0.20e2*_t1274 + (0.32e2 / 0.3e1)*_t1283 - _t1290*_t948 - _t1290*_t979 - _t1308*_t979 - _t1309*_t979 - _t1312*_t356 - _t1313*_t554 - _t1313*_t675 - _t1313*_t962 - _t1314*_t555 - _t1317*_t356 + _t132*_t671 - _t132*_t801 + _t1327*_t136 + _t1329*_t212 + _t1332*_t1574 - 0.2e1 / 0.3e1*_t1336 - _t1337*_t1596 - 0.2e1 / 0.3e1*_t1339 + _t134*_t328*_t809 - _t1345*_t234 - _t1345*_t682 + _t135*_t817 + _t1356*_t328 + _t1359*_t679 + _t136*_t1588 + _t136*_t460 + _t136*_t675 - 0.1048e4 / 0.27e2*_t1360 - 0.32e2 / 0.9e1*_t1361 - 0.2e1 / 0.3e1*_t1368 - 0.2e1 / 0.3e1*_t1369 - _t1371*_t1616 + (0.2e1 / 0.3e1)*_t1372 + _t1374*_t152 - _t1378*_t206 - _t1379*_t206 - _t1383*_t18 + (0.32e2 / 0.3e1)*_t1386*_t226*_t712 - _t1388*_t203 - _t139*_t656 - _t139*_t803 - _t1395*_t1646 - _t1397*_t767 - _t140*_t1594 - _t1401*_t152 - _t1405*_t858 + _t1409*_t1646 + _t1411*_t203 + (0.16e2 / 0.3e1)*_t1414*_t568 + (0.32e2 / 0.3e1)*_t1414*_t710 - 0.32e2 / 0.9e1*_t1419 - _t1425*_t1647 + _t1425*_t1660 + (0.2e1 / 0.3e1)*_t1429 + (0.2e1 / 0.3e1)*_t1430 + _t1431*_t718 + _t1433*_t152 - _t1439*_t18 - _t1445*_t858 + _t1448*_t370 + _t1448*_t858 + _t1449*_t730 + _t1449*_t786 + _t1450*_t323*_t771 + _t1451*_t681 + _t1451*_t726 - _t1453*_t1632 - _t1453*_t1641 + _t1453*_t1668 + _t1454*_t206 + _t1455*_t1662 - _t1455*_t731 - _t1456*_t234 + _t1465*_t783 + _t1469*_t1696 + _t1472*_t770 + 0.4e1*_t1476 + _t1477*_t1590 + _t1480*_t818 + _t1480*_t989 + _t1481*_t1620 + _t1481*_t1627 - _t1485*_t1642 - _t1486*_t1642 + _t1487*_t1627 + _t1488*_t1620 + _t1488*_t1627 + _t1489*_t1627 - _t149*_t323*_t761 + _t1490*_t1627 - _t1494*_t1632 - _t1494*_t1641 + _t1494*_t1668 - _t1495*_t272*_t731 - _t1496*_t1642 - _t1497*_t1642 - _t1499*_t1632 - _t1499*_t1641 + _t1499*_t1668 - _t1500*_t1632 - _t1500*_t1641 + _t1500*_t1668 + _t1505 + _t152*_t1661 + _t1520*_t1606 + (0.32e2 / 0.3e1)*_t1522 - _t1531*_t234 - _t1531*_t682 - 0.8e1 / 0.3e1*_t1533 - _t1534*_t234 - _t1534*_t682 + _t1536*_t234 + _t1536*_t682 + _t1545*_t83 + _t1545*_t978 + _t1546 + _t1548*_t272 - _t1548*_t86 - _t1549*_t416 + _t1550*_t323 + _t1551*_t323 + 0.160e3*_t1552 - _t1553*_t634 - _t1553*_t797 + _t1554*_t201 + _t1555 + _t1556 + _t1557 + _t1558 - _t1560*_t293 - _t1560*_t63 - _t1561 - _t1562*_t284 - _t1562*_t286 - _t1562*_t292 - _t1562*_t327 - _t1563 - _t1564 + _t1565*_t457 + _t1565*_t656 + _t1565*_t666 + _t1566 + _t1567 + _t1568 + _t1569*_t457 + _t1569*_t803 + _t1570*_t547 + _t1570*_t555 + _t1570*_t805 + _t1571*_t554 + _t1571*_t667 + _t1571*_t962 + _t1572 + _t1573 + _t1574*_t547 + _t1574*_t555 + _t1575 + _t1576*_t277 + _t1576*_t279 + _t1577*_t277 + _t1577*_t279 - _t1578*_t356 - _t1579*_t158 - _t1579*_t300 - _t158*_t1636 - _t1580*_t656 - _t1580*_t803 + _t1583*_t555 + _t1583*_t805 + _t1584*_t426 + _t1584*_t547 + _t1584*_t555 + _t1585*_t411 + _t1586*_t656 + _t1586*_t666 + _t1587*_t669 + _t1589*_t547 + _t1589*_t555 + _t1589*_t668 + _t1591*_t283 + _t1591*_t284 + _t1591*_t286 + _t1591*_t292 + _t1592*_t177 + _t1592*_t752 - _t1593 - _t1594*_t305 - _t1595 - _t1597*_t555 + _t1598*_t323 - 0.20e2 / 0.9e1*_t1600 - _t1601*_t369 + _t1601*_t386 + _t1601*_t772 - _t1601*_t855 - _t1601*_t857 - _t1602*_t369 + _t1602*_t386 + _t1602*_t772 - _t1602*_t855 - _t1602*_t857 - _t1603*_t765 - _t1605*_t765 - _t1606*_t238 + _t1606*_t700 - _t1607*_t244 + _t1607*_t250 - _t1608 - _t1609*_t486 + _t1609*_t498 - _t1610 - _t1611 - 0.4e1 / 0.3e1*_t1612 - _t1613 - _t1614 - _t1615 - _t1616*_t690 + _t1617*_t1618 + _t1617*_t580 + _t1618*_t723 + (0.4e1 / 0.3e1)*_t1619 + _t162*_t1664*_t1669 - _t162*_t737*_t738 + _t1620*_t691 + _t1620*_t694 + _t1621*_t685 + _t1622*_t685 + _t1623*_t312 + (0.16e2 / 0.3e1)*_t1624 + _t1625*_t679 + _t1626*_t300 + _t1626*_t757 + _t1627*_t577 + _t1627*_t691 + _t1627*_t694 - _t1628*_t206 - _t1629*_t206 - _t1630*_t618 - _t1631*_t581 - _t1631*_t719 - _t1631*_t720 - _t1631*_t831 - _t1632*_t1681 - _t1632*_t605 - _t1632*_t743 - _t1632*_t896 - 0.32e2 / 0.9e1*_t1633 - _t1634*_t830 - _t1635*_t581 - _t1635*_t719 - _t1635*_t720 - _t1635*_t831 - _t1636*_t820 + _t1637*_t177 + _t1637*_t752 + _t1638*_t772 - _t1638*_t855 - _t1638*_t857 - _t1639*_t730 - _t1639*_t786 - _t1640*_t371 - _t1640*_t768 - _t1641*_t1681 - _t1641*_t605 - _t1641*_t743 - _t1641*_t896 - _t1642*_t170*_t25*_t765 - _t1643*_t300 - _t1643*_t757 - _t1643*_t763 - _t1644*_t656 - _t1644*_t803 - _t1645*_t664 - _t1645*_t809 - _t1647*_t312 - _t1648*_t767 - _t1649*_t371 - _t165*_t684*_t825 - _t1650*_t664 - _t1650*_t809 - _t1651*_t95 + _t1652*_t1662 + _t1652*_t1680 - _t1652*_t731 - _t1653*_t300*_t307 - _t1653*_t65*_t820 - _t1653*_t745 + _t1655*_t323 + _t1656*_t825 + _t1657*_t703 - _t1657*_t747 + _t1658*_t1691 + _t1658*_t703 - _t1658*_t747 + _t1659 + _t1660*_t312 + _t1662*_t599 + _t1662*_t728 + _t1663*_t272*_t588 + _t1663*_t282*_t699 + (0.4e1 / 0.9e1)*_t1664*_t307 + _t1665*_t682 + _t1666*_t682 + _t1668*_t1681 + _t1668*_t743 + _t1668*_t896 + (0.32e2 / 0.3e1)*_t1670*_t568 + (0.16e2 / 0.3e1)*_t1671 + (0.32e2 / 0.3e1)*_t1672*_t764 + _t1673*na + _t1673*nb + _t1674*_t718 + _t1675*_t718 + _t1676*_t723 - _t1677*_t18 - _t1678*_t618 + _t1679*_t618 + _t1680*_t728 - _t1682*_t835 - _t1683*_t592*_t787 - _t1684*_t234 - _t1685*_t730 - _t1686*_t740 + _t1686*_t750 - _t1687*_t740 + _t1687*_t750 - _t1688*_t740 + _t1688*_t750 - _t1689*_t744 - _t1690*_t241 + _t1692*_t656 + _t1692*_t803 + _t1694*_t664 + _t1694*_t809 + _t1695*_t755 + _t1696*_t608 + _t1696*_t732 + _t1696*_t837 + _t1697*_t770 + _t171*_t754 + (0.8e1 / 0.3e1)*_t175 + _t178*_t384 - _t18*_t471 - _t18*_t506 - _t18*_t510 + _t18*_t511 - _t203*_t24*_t611 - _t204*_t356 - _t204*_t848 + _t204*_t952 + _t206*_t512 + 0.96e2*_t207 - _t211*_t356 - _t211*_t848 + _t211*_t952 - _t22*_t683*_t825 + (0.8e1 / 0.9e1)*_t221 + _t23*_t666*_t989 + (0.128e3 / 0.9e1)*_t231 - _t234*_t384*_t595 + _t234*_t516*_t745 - _t235*_t563 - _t24*_t282*_t930 + _t272*_t760*_t828 + _t282*_t508*_t985 + 0.80e2*_t282*_t934 - _t284*_t975 + _t285*_t328*_t664 - _t286*_t975 + _t291*_t579*_t687*_t692 - _t292*_t975 + (0.8e1 / 0.9e1)*_t307*_t707 + _t324*_t671 - _t325*_t595*_t787 + _t326*_t671 + _t327*_t817 + _t352*_t646 + _t352*_t648 - _t353*_t768*_t771 + _t355*_t966 - 0.8e1 / 0.3e1*_t363 - 0.8e1 / 0.3e1*_t368 - 0.4e1 / 0.3e1*_t377 + _t383*_t771 + _t404*_t431 + _t411*_t997 + _t431*_t876 + _t453*_t673 + _t453*_t966 - 0.2e1 / 0.3e1*_t464 - _t471*_t85 - 0.1048e4 / 0.27e2*_t475 - 0.32e2 / 0.9e1*_t479 - 0.20e2 / 0.9e1*_t483 + (0.2e1 / 0.3e1)*_t494 - _t506*_t85 - _t510*_t85 + _t512*_t654 + _t528*_t770 + _t528*_t771 + _t547*_t988 + (0.32e2 / 0.3e1)*_t552 + _t555*_t812 + _t555*_t988 - _t593*_t681 - _t597*_t731 - _t646*_t826 + _t648*_t826 - _t655*_t657 - _t655*_t665 - _t655*_t804 - _t655*_t805*_t95 - _t655*_t810 + _t666*_t953 - _t667*_t977 + _t669*_t994 + _t674 + _t675*_t955 + _t690*_t828 + (0.4e1 / 0.9e1)*_t696 + (0.8e1 / 0.9e1)*_t703*_t763 + (0.8e1 / 0.9e1)*_t704 + _t706 + _t709 + (0.32e2 / 0.3e1)*_t711 + _t713*_t825 + _t715 + _t723*_t832 + _t724 - _t726*_t833 - _t733 - _t736 - 0.4e1 / 0.9e1*_t739 + _t753*_t825 + _t770*_t839 - _t778 - _t780 - _t784 - _t811*_t977 + _t815 + _t818*_t994 + (0.8e1 / 0.9e1)*_t829 - _t836 - _t840 - _t842 - _t844 + 0.96e2*_t916 - 0.240e3*_t917 + 0.2e1*_t925 - 0.160e3*_t937 - 0.20e2*_t941 - 0.32e2 / 0.3e1*_t945 - _t969*_t979 - _t971*_t979 + _t984*(_t1581 + _t982)) + _t204*_t408 + _t204*_t880 + _t211*_t408 + _t211*_t880 - _t240*_t770 - _t240*_t771 + _t251*_t770 + _t251*_t771 + _t277*_t952 + _t279*_t952 - _t296*_t726 - 0.16e2 / 0.3e1*_t299 + _t313*_t681 + _t313*_t682 + _t327*_t955 - _t327*_t977 + _t328*_t804 + _t328*_t810 - _t353*_t767 + _t383*_t515 + 0.192e3*_t430 + 0.8e1*_t432 - 0.64e2*_t51 + _t515*_t839 + 0.120e3*_t541 - 0.16e2 / 0.3e1*_t58 - 0.16e2 / 0.3e1*_t617 + 0.2e1*_t635 + _t638 + 0.120e3*_t643 - 0.1e1 / 0.3e1*_t647 + _t666*_t998 + _t667*_t985 + _t669*_t805 + (0.2e1 / 0.3e1)*_t677 + _t727*_t772 - _t727*_t855 + _t730*_t772 - _t730*_t855 - _t730*_t857 + (0.16e2 / 0.3e1)*_t74 - 0.4e1 / 0.3e1*_t756 - _t779 - _t781 - _t785 + 0.2e1*_t798 + _t799 - 0.1e1 / 0.3e1*_t800 + (0.2e1 / 0.3e1)*_t822 - _t841 - _t843 - _t845 - 0.16e2 / 0.3e1*_t846 + _t87*_t952 + _t952*_t97;
  const double d4F_dna_dnb3 = -_t100*_t1170 + _t101*_t1516 + _t1025*_t811 + _t1289*_t277 + _t1289*_t279 - _t1313*_t324 - _t1313*_t326 + _t1328*_t803 + _t1342*_t1515 + _t1406*_t1691 - _t1406*_t1777 - _t1406*_t747 - _t1506*_t323 - _t1507 - _t1508 - _t1509 - _t1511 + _t1512*_t412 + _t1513*na + _t1514*_t412 + _t1515*_t675 - _t1519*_t827 + _t1521*_t1621 + _t1521*_t1622 + _t1524*_t719 + _t1524*_t720 - _t1526*_t728 + _t1528*_t728 + _t1537 + _t1578*_t19*_t413 + _t1624*_t206 + _t1625*_t206*_t226 + 0.12e2*_t1702 + _t1711*_t668 + 0.32e2*_t1716 + _t1734*nb + _t1735*nb + _t1736*nb + _t177*_t1774 + _t177*_t1775 + _t1773*_t277 + _t1773*_t279 - _t1774*_t302 - _t1774*_t308 - _t1775*_t302 - _t1775*_t308 - _t1776*_t206 + _t2*(_t100*_t181*_t86 + _t100*_t45*_t613 + _t1007*_t327 + _t101*_t1529 - _t1014*_t213 - _t1015*_t406 - _t1015*_t412 + _t1023*_t212 + _t1024*_t806 + _t1024*_t885 - _t1039*_t500 - 0.1e1 / 0.3e1*_t1041 - _t1044*_t1370 - _t1045*_t1370 + _t1051*_t500 - _t1058*_t470 - _t1066*_t866 - _t1068*_t381 + _t1074*_t1625 - 0.16e2 / 0.9e1*_t1083 - _t1093*_t1424 + _t1093*_t1432 + _t1103*_t1618 + _t1103*_t1676 + _t1103*_t832 + (0.1e1 / 0.3e1)*_t1109 + (0.1e1 / 0.3e1)*_t1111 + _t1120*_t1618 + _t1120*_t1676 + _t1120*_t832 - _t1130*_t381 - _t1131*_t1527 + _t1133*_t381 - _t1139*_t1698 - _t1142*_t1652 - _t1145*_t769 - _t1147*_t820 + _t1148*_t1652 + _t1152*_t529 + _t1154*_t858 + _t1162*_t1165 + _t1163*_t1406*_t17 + _t1164*_t1165 + _t1165*_t1772 + _t1226 - _t1237*_t1752 + _t1246*_t18 + 0.3e1*_t1254 + _t1255 + _t1257 + 0.96e2*_t1258 - 0.360e3*_t1259 + _t1260 + _t1261 - _t1262*_t666 - _t1264 - _t1265 - _t1266 - _t1267*_t272 + _t1268*_t323 - _t1269 - _t1270 - _t1272 + _t1273 - 0.30e2*_t1274 + _t1276 + _t1279 + _t1280*_t826 - _t1281 - _t1282 - _t1284 - _t1285*_t797 - _t1286*_t277 - _t1286*_t279 + _t1287*_t324 + _t1288*_t325 + _t1289*_t327 - _t1290*_t950 - _t1291*na - _t1296*_t324 - _t1296*_t326 + _t1299*_t805 - _t1306*_t1308 - _t1307*_t820 - _t1310*_t1317 - _t1311*_t211 - _t1311*_t814 - _t1312*_t360 - _t1313*_t811 - _t1315*_t803 - _t1318*_t881 - _t1320*_t1350 + _t1323*_t140 + _t1325*_t325 + _t1326*_t805 + _t1328*_t1585 + _t1333*_t324 + _t1333*_t326 - _t1336 - _t1337*_t557 - 0.1e1 / 0.3e1*_t1339 + _t134*_t212*_t882 - _t1340*_t675 - _t1341*_t820 - _t1346*_t35 - _t1347*_t18 - _t1351*_t18 - _t1352*_t18 + _t1356*_t553 + _t1357*_t323 - _t1359*_t422*_t469 - 0.524e3 / 0.9e1*_t1360 - 0.16e2 / 0.3e1*_t1361 - _t1363*_t581 - _t1363*_t831 - _t1367*_t1371 - _t1367*_t690 - _t1368 - _t1369 + _t1372 + _t1374*_t1757 + _t1384*_t1693 - _t1384*_t1751 + _t1384*_t382 - _t1386*_t856 + _t1387*_t772 - _t1387*_t857 - _t1389*_t803 - _t1395*_t488 - _t1398*_t1756 - _t1400*_t1756 - _t1401*_t1757 - _t1405*_t1527 - _t1406*_t1753 + _t1406*_t1766 + _t1407*_t323 + _t1408*_t325 + _t1409*_t488 + _t1410*_t772 + _t1412*_t772 + _t1413*_t826 - _t1415*_t719 - _t1415*_t720 - _t1416*_t581 - _t1416*_t831 - _t1418*_t760 - _t1420*_t719 - _t1420*_t720 - _t1425*_t1755 + _t1425*_t1759 - _t1428*_t95 + _t1429 + _t1430 + _t1434*_t827 + _t1435*_t825 + _t1437*_t152*_t158 + _t1438*_t726 - _t1440*_t1630 - _t1440*_t1678 + _t1440*_t1679 - _t1441*_t300 - _t1442*_t896 - _t1444*_t1453 - _t1444*_t605 + _t1446*_t803 + _t1448*_t1527 + _t1449*_t858 + _t1451*_t49 + _t1452*_t597 + _t1452*_t599 - _t1458*_t1683 - _t1459*_t825 - _t1460*_t827 + _t1461*_t882 + _t1462*_t1683 + _t1463*_t517 + _t1467*_t1771 - _t1467*_t700 + _t1468*_t608 + _t1468*_t732 + _t1470*_t728 + _t1471*_t743 + _t1473*_t599 + _t1480*_t1711 + _t1486*_t18*_t516 - _t1492*_t1683 + _t1501 + _t152*_t239*_t821 - _t1527*_t1753 + _t1527*_t1766 - _t1530 - _t1532 - _t1535 + _t1536*_t18 + 0.3e1*_t1546 + _t1587*_t885 + _t1588*_t423 - _t1597*_t668 - 0.10e2 / 0.3e1*_t1600 - 0.2e1 / 0.3e1*_t1612 + (0.2e1 / 0.3e1)*_t1619 - _t1628*_t413 - _t1629*_t413 - 0.16e2 / 0.9e1*_t1633 - _t1639*_t858 - _t1648*_t862 + _t1652*_t1767 + _t1661*_t66 + _t1664*_t769 + _t1665*_t18 + _t1670*_t1748 + _t1674*_t576 + _t1674*_t590 + _t1675*_t576 + _t1675*_t590 - _t1677*_t389 - _t1682*_t1721 - _t1684*_t770 - _t1685*_t858 + _t1697*_t310 + _t1699*_t501*_t519 + _t17*_t1770*_t606 + _t1709 + _t1710 - _t1722 + _t1723*_t516 + _t1725 + _t1729*_t83 + _t1729*_t978 - 0.1e1 / 0.6e1*_t1730 - 0.288e3*_t1731 + _t1732*_t457 + _t1732*_t881 + _t1733*_t457 + _t1733*_t803 + _t1734 + _t1735 + _t1736 + _t1737*_t547 + _t1737*_t555 + _t1737*_t668 + _t1738*_t880 - _t1739*_t458 - _t1740*_t555 - _t1740*_t805 + _t1741*_t547 + _t1741*_t555 + _t1742*_t408 - _t1743*_t18 - _t1743*_t85 - _t1744*_t18 - _t1744*_t85 - _t1745*_t487 + _t1745*_t499 - _t1746*_t92 - _t1746*_t93 - _t1747*_t491 + _t1747*_t503 + _t1748*_t293 + _t1749*_t769 - _t1750*_t595 + _t1752*_t177 + _t1752*_t752 + _t1754*_t177 - _t1754*_t302 - _t1754*_t308 - _t1755*_t312 - _t1758*_t491 + _t1758*_t503 + _t1759*_t312 - _t1760*_t295 + _t1760*_t382 - _t1761*_t303 - _t1761*_t309 - _t1762*_t688 - _t1763*_t491 + _t1763*_t503 - _t1764*_t595 - _t1765*_t389 + _t1767*_t728 - _t1768*_t740 + _t1768*_t750 - _t1769*_t769 - _t1770*_t603 - _t18*_t514 - _t18*_t765*_t768 - _t211*_t360 + _t23*_t806*_t881 - _t271*_t881 + _t273*_t881 + _t278*_t460 + _t278*_t883 - _t281*_t883 - _t283*_t848 - _t284*_t848 + _t285*_t553*_t809 - _t286*_t848 - _t292*_t848 - 0.4e1*_t298 + _t310*_t528 + 0.4e1*_t313 - _t323*_t619 - _t327*_t848 - _t342*_t545 - _t342*_t803 - _t343*_t803 - _t365*_t876 + _t386*_t853 - _t389*_t471 - _t389*_t506 - _t389*_t510 + _t406*_t512 + _t407*_t884 + _t412*_t512 + _t423*_t460 - _t453*_t969 - _t453*_t971 - _t456 - _t458*_t554 - _t458*_t804 - _t458*_t810 - _t458*_t884 - _t458*_t962 - _t465 - _t472 - _t476 - _t480 - _t484 + _t495 - _t506*_t93 - _t510*_t93 + _t511*_t93 - _t514*_t770 + _t521*nb + _t528*_t92 + _t570*_t825 + _t675*_t880 - 0.16e2*_t729 - _t764*_t854 + _t772*_t853 + _t772*_t866 + _t806*_t994 + _t811*_t880 - _t824*_t92 + _t839*_t93 - _t849 - _t850 - _t851 - _t855*_t866 - _t856*_t95 - _t857*_t866 - _t859 - _t860*_t92 - _t861 - _t863*_t92 - _t864 + _t885*_t994 - 0.120e3*_t917 + _t925 - 0.10e2*_t941 + _t984*(_t1321*_t36 - _t1322*_t36 + _t982)) - _t206*_t729 + _t221*_t92 - _t236*_t654 - _t240*_t92 - _t245*_t92 + _t251*_t92 - _t277*_t972 - _t279*_t972 + _t283*_t880 + _t284*_t880 + _t286*_t880 + _t292*_t880 - _t298*_t49 - _t305*_t365*_t49 + _t313*_t49 + _t324*_t407 + _t326*_t407 - _t327*_t973 + _t403 + _t405 + _t552*_t654 + _t609 - _t618*_t824 + _t618*_t839 + 0.9e1*_t636 + 0.180e3*_t643 + _t693 + _t695 - _t746*_t93 + _t772*_t895 + 0.3e1*_t798 - _t800 + _t822 - _t855*_t895 - _t857*_t895 + _t886 - _t887 + _t903;
  const double d4F_dnb4 = _t1000*_t728 + _t1009*_t277 + _t1009*_t279 + _t1027*_t710*na + _t1036*_t1206 - _t1037*_t1719 + _t1047*_t719 + _t1047*_t720 + _t1055*_t719 + _t1055*_t720 - _t1061*_t729 - _t1070*_t298 + _t1070*_t313 + _t120*_t1717 - _t1230 + _t1231*_t641 - _t1232 - _t1233 - _t1234*_t277 - _t1234*_t279 - _t1235*_t1398 - _t1238*_t827 + _t1249 + _t1306*_t207 + _t1317*_t958 - _t1474*_t740 + _t1474*_t750 + _t1512*_t802 + _t1549*_t181 + _t1578*_t958 + _t1590*_t881 + _t1621*_t234*_t239 + _t1664*_t783*na + _t1670*_t1793 + _t1691*_t730 + _t17*_t1780 + _t17*_t1794 + 0.384e3*_t1701 + 0.16e2*_t1702 + (0.128e3 / 0.3e1)*_t1716 - _t1719*_t300*_t783 + _t1721*_t772 - _t1721*_t855 + _t1750*_t177 - _t1750*_t302 + _t1764*_t177 - _t1764*_t302 - _t1764*_t308 - _t1777*_t730 - _t1782*nb - _t1783*nb - _t1784*nb + _t1786*_t211 + _t1786*_t324 + _t1786*_t326 - _t1791*_t294 - _t1791*_t768*na - _t1792*nb + _t1793*_t293 - _t1804*_t236 - _t1805*_t595 + _t19*_t327*_t453 + _t2*(_t1007*_t324 + _t1007*_t326 + _t1009*_t327 - _t1012*_t1337 - _t1015*_t802 + _t1024*_t1599 + _t1026*_t323 - _t1033*_t1362 - _t1033*_t719 - _t1033*_t720 - _t1042*_t821 - _t1043*_t1371 - _t1043*_t690 + _t1047*_t1618 + _t1047*_t1676 + _t1047*_t832 + _t1055*_t1618 + _t1055*_t1676 + _t1055*_t832 - _t1057*_t1381 + _t1070*_t1666 - _t1070*_t595*_t825 + _t1075*_t825 - _t1079*_t719 - _t1079*_t720 - _t1080*_t1621 + _t1080*_t501*_t728 + _t1084*_t243*_t745 - _t1090*_t1800 - _t1090*_t1801 - _t1098*_t1762 - _t1099*_t1802 - _t1102*_t1803 + _t1105*_t323 + _t1107*_t1770 + _t1113*_t1649 + _t1117*_t1800 + _t1117*_t1801 + _t1118*_t1802 + _t1120*_t1675 + _t1121*_t323 - _t1127*_t1772 - _t1131*_t895 - _t1139*_t1699 - _t1139*_t1700 - _t1143*_t1683 - _t1145*_t1796 + _t1149*_t1683 + _t1150*_t881 + (0.32e2 / 0.3e1)*_t1151*_t1203*_t728 + _t1154*_t835 + _t1160*_t1438 + _t1161*_t1771 + _t1163*_t1474 + _t1163*_t1475 + _t1166*_t837 - _t1178*_t881 - _t1188*_t1683 + _t120*_t1781 + _t1227 - _t1242 - _t1243 - _t1244*_t1334 + _t1245*_t1334 + _t1246*_t726 + _t1247*na + 0.4e1*_t1254 - 0.576e3*_t1256 - 0.192e3*_t1258 - 0.480e3*_t1259 - 0.40e2*_t1274 - 0.24e2*_t1275 - 0.8e1*_t1277 - 0.64e2*_t1283 - _t1308*_t968 - _t1309*_t968 - _t1335*_t1714 + _t1356*_t985 - 0.2096e4 / 0.27e2*_t1360 - 0.64e2 / 0.9e1*_t1361 - 0.4e1 / 0.3e1*_t1368 + (0.4e1 / 0.3e1)*_t1372 - _t1398*_t1791 - _t1405*_t895 - 0.64e2 / 0.9e1*_t1419 + (0.4e1 / 0.3e1)*_t1429 + (0.4e1 / 0.3e1)*_t1430 + _t1448*_t895 + _t1466*_t527 + _t1547*_t919 - 0.960e3*_t1552 + _t1571*_t460 + _t1571*_t883 + _t1574*_t712*_t881 + _t1585*_t998 + _t1599*_t994 + _t1604*_t703 - _t1604*_t747 + 0.32e2*_t1624 + _t1625*_t1793 - _t1629*_t355 - _t1630*_t594 + _t1652*_t1806 + _t1664*_t1796 + 0.32e2*_t1671 - _t1678*_t594 + _t1679*_t594 - _t1682*_t1805 - _t1690*_t515 + _t1717*_t993 + _t1720*_t825 - _t1724*_t825 - 0.2e1 / 0.3e1*_t1730 - 0.384e3*_t1731 + _t1738*_t1786 - _t1739*_t973 + _t1742*_t958 - _t1746*_t49 + _t1749*_t1796 + _t1750*_t772 - _t1750*_t855 - _t1751*_t323*_t49 + _t1764*_t772 - _t1764*_t855 - _t1764*_t857 - _t1765*_t49 + _t1766*_t895 - _t1769*_t1796 + _t177*_t1799 + _t177*_t325*_t49 - 0.32e2*_t1776 + _t1779*_t83 + _t1779*_t978 + _t1780*_t272 + _t1781*_t201 - _t1782 - _t1783 - _t1784 + _t1785*_t457 + _t1785*_t881 + _t1786*_t675 + _t1786*_t884 + _t1787*_t547 + _t1787*_t555 + _t1787*_t805 + _t1788*_t277 + _t1788*_t279 - _t1789*_t547 - _t1789*_t555 + _t1790*_t555 + _t1790*_t805 - _t1792 + _t1794*_t272 - _t1795*_t491 + _t1795*_t503 - _t1797*_t740 + _t1797*_t750 - _t1798*_t740 + _t1798*_t750 - _t1799*_t302 - _t1799*_t308 + _t1803*_t504 + _t1806*_t728 - _t1807*_t740 + _t1807*_t750 - _t1808*_t740 + _t1808*_t750 - _t211*_t972 + _t285*_t882*_t985 + _t321*_t927 + _t323*_t933 + _t323*_t935 + _t325*_t408*_t999 - _t49*_t506 - _t49*_t510 + _t49*_t511 - _t49*_t768*_t827 + _t49*_t839 - _t49*_t860 - _t49*_t863 + _t512*_t802 - _t514*_t726 - _t666*_t923 - _t666*_t932 - _t675*_t973 - 0.32e2*_t729 - _t775*_t881 - _t814*_t972 - _t881*_t928 - _t881*_t976 - _t883*_t977 - _t884*_t973 + _t915 + _t922 - _t929 + _t939 + _t984*(_t36*_t980 + _t983)) + _t221*_t682 - _t234*_t746 - _t240*_t682 - _t323*_t923 - _t323*_t932 + _t346*_t642 + _t594*_t839 - 0.2e1*_t800 + _t805*_t820*_t958 + (0.4e1 / 0.3e1)*_t822 + 0.4e1*_t874 + _t883*_t985 + _t884*_t958*na;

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
