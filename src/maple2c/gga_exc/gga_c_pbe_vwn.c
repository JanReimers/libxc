/*
  Generated from python/gga_exc/gga_c_pbe_vwn.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pbe_vwn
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

static inline void f_vwn(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -z, _hc1);
  double _hc2[15];
  DMC(p, rs, 0, _hc2);
  double _hc3[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, rs, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, rs, _hc4);
  const double _t1 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / ((0.2e1*_t2 - 0.2e1)));
  const double _t4 = _t3*(z * z * z * z);
  const double _t5 = _hc2[0]*_t4;
  const double _t6 = z + 0.1e1;
  const double _t7 = _t1*_t3;
  const double _t8 = (0.9e1 / 0.4e1)*_t2 - 0.9e1 / 0.4e1;
  const double _t9 = _hc3[0]*_t8;
  const double _t10 = _t7*_t9;
  const double _t11 = (z * z);
  const double _t12 = _t11 + 0.1e1;
  const double _t13 = 0.1e1 - z;
  const double _t14 = _t12*_t13;
  const double _t15 = _t10*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc2[0]*_t3;
  const double _t17 = _t1*_t16;
  const double _t18 = (z * z * z);
  const double _t19 = 0.4e1*_t18;
  const double _t20 = _hc0[1] - _hc1[1];
  const double _t21 = _t10*_t12;
  const double _t22 = _t10*_t6;
  const double _t23 = 0.2e1*_t13;
  const double _t24 = _t22*_t23;
  const double _t25 = _t3*_t9;
  const double _t26 = _t20*_t25;
  const double _t27 = _t14*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = _hc0[2] + _hc1[2];
  const double _t29 = 0.12e2*_t11;
  const double _t30 = _t16*_t18;
  const double _t31 = 0.8e1*_t20;
  const double _t32 = 0.4e1*z;
  const double _t33 = _t13*_t32;
  const double _t34 = _t12*_t6;
  const double _t35 = 0.2e1*_t34;
  const double _t36 = _t20*z;
  const double _t37 = _t25*_t36;
  const double _t38 = _t13*_t6;
  const double _t39 = 0.4e1*_t38;
  const double _t40 = _t28*_t6;
  const double _t41 = _t14*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = 0.24e2*_t17;
  const double _t43 = 0.12e2*_t28;
  const double _t44 = _hc0[3] - _hc1[3];
  const double _t45 = _t11*_t16;
  const double _t46 = 0.36e2*_t20;
  const double _t47 = 0.12e2*z;
  const double _t48 = 0.6e1*_t10;
  const double _t49 = 0.12e2*_t37;
  const double _t50 = 0.6e1*_t12;
  const double _t51 = _t12*_t25;
  const double _t52 = _t25*z;
  const double _t53 = 0.6e1*_t13*_t40;
  const double _t54 = 0.6e1*_t38;
  const double _t55 = 0.3e1*_t28;
  const double _t56 = _t44*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _hc0[4] + _hc1[4];
  const double _t58 = 0.24e2*_t7;
  const double _t59 = 0.24e2*_t52;
  const double _t60 = 0.24e2*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = _hc2[5]*_t4;
  const double _t62 = _hc3[1]*_t8;
  const double _t63 = _t62*_t7;
  const double _t64 = _t14*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = _hc2[5]*_t7;
  const double _t66 = _t12*_t63;
  const double _t67 = _t6*_t63;
  const double _t68 = _t23*_t67;
  const double _t69 = _t3*_t62;
  const double _t70 = _t20*_t69;
  const double _t71 = _t14*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _hc2[5]*_t3;
  const double _t73 = _t18*_t72;
  const double _t74 = _t36*_t69;
  const double _t75 = _t14*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = 0.6e1*_t63;
  const double _t77 = 0.12e2*_t74;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = _hc2[9]*_t4;
  const double _t79 = _t7*_t8;
  const double _t80 = _hc3[2]*_t79;
  const double _t81 = _t14*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _hc2[9]*_t7;
  const double _t83 = _t12*_t80;
  const double _t84 = _t6*_t80;
  const double _t85 = _t23*_t84;
  const double _t86 = _t14*_t6;
  const double _t87 = _hc3[2]*_t3*_t8;
  const double _t88 = _t20*_t87;
  const double _t89 = _hc2[12]*_t4;
  const double _t90 = _hc3[3]*_t79;
  const double _t91 = _t14*_t90;
#endif

  const double f = _hc4[0] + _t1*_t5 + _t15*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t15 + _t17*_t19 + _t20*_t5 - _t21*_t6 + _t24*z + _t27*_t6;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t10*_t33 + _t17*_t29 - 0.2e1*_t21 - _t22*_t32 + _t24 - _t26*_t35 + 0.2e1*_t27 + _t28*_t5 + _t30*_t31 + _t37*_t39 + _t40*_t41;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t10*_t47 + _t13*_t48 + _t13*_t49 - _t26*_t50 + _t26*_t54 + _t30*_t43 - 0.3e1*_t40*_t51 + _t41*_t55 + _t41*_t56 + _t42*z + _t44*_t5 + _t45*_t46 - _t48*_t6 - _t49*_t6 + _t52*_t53;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t13*_t28*_t59 + _t13*_t60 + 0.96e2*_t16*_t36 + _t25*_t38*_t43 + 0.72e2*_t28*_t45 + 0.16e2*_t30*_t44 - 0.48e2*_t37 + 0.8e1*_t38*_t44*_t52 - _t40*_t59 + 0.4e1*_t41*_t44 + _t41*_t57*_t6 + _t42 - _t43*_t51 + _t5*_t57 - 0.4e1*_t51*_t56 - _t58*_t9 - _t6*_t60;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc4[1] + _t1*_t61 + _t6*_t64;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t19*_t65 + _t20*_t61 - _t6*_t66 + _t6*_t71 + _t64 + _t68*z;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t28*_t61 + _t29*_t65 + _t31*_t73 - _t32*_t67 + _t33*_t63 - _t35*_t70 + _t39*_t74 + _t40*_t75 - 0.2e1*_t66 + _t68 + 0.2e1*_t71;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc2[5]*_t58*z + _t11*_t46*_t72 + _t13*_t76 + _t13*_t77 - _t34*_t55*_t69 + _t43*_t73 + _t44*_t61 - _t47*_t63 - _t50*_t70 + _t53*_t69*z + _t54*_t70 + _t55*_t75 + _t56*_t75 - _t6*_t76 - _t6*_t77;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc4[2] + _t1*_t78 + _t6*_t81;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t19*_t82 + _t20*_t78 - _t6*_t83 + _t81 + _t85*z + _t86*_t88;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc2[9]*_t18*_t3*_t31 + _t14*_t40*_t87 + 0.2e1*_t14*_t88 + _t28*_t78 + _t29*_t82 - _t32*_t84 + _t33*_t80 - _t35*_t88 + _t36*_t39*_t87 - 0.2e1*_t83 + _t85;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc4[3] + _t1*_t89 + _t6*_t91;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc2[12]*_t19*_t7 + _hc3[3]*_t20*_t3*_t8*_t86 + _t20*_t89 + _t23*_t6*_t90*z - _t34*_t90 + _t91;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[14]*_t1*_t4 + _hc3[4]*_t79*_t86 + _hc4[4];
  out[14] = d4f_drs4;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 0;
  out[14] = d4f_drs4;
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
  const double _t22 = -_t12 - _t13;
  const double _t23 = _t1/(_t7 * _t7 * _t7);
  const double _t24 = _t22*_t23;
  const double _t25 = _t10*_t14;
  const double _t26 = _t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2)));
  const double _t28 = my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)));
  const double _t29 = -0.1e1 / 0.2e1*_t27 - 0.1e1 / 0.2e1*_t28;
  const double _t30 = _t16*_t29;
  const double _t31 = -_t18 - _t19;
  const double _t32 = _t23*_t25;
  const double _t33 = _t31*_t32;
  const double _t34 = _t20*_t9;
  const double _t35 = (0.1e1 / 0.4e1)*_t24*_t34;
  const double _t36 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t37 = -0.3e1 / 0.2e1*_t12 - 0.3e1 / 0.2e1*_t13;
  const double _t38 = _t1*_t36*_t37;
  const double _t39 = _t22*_t25;
  const double _t40 = _t38*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _t29*xt;
  const double _t42 = _t23*_t31*xt;
  const double _t43 = (0.3e1 / 0.8e1)*_t34;
  const double _t44 = _t1*_t39*xt;
  const double _t45 = _t14*xt;
  const double _t46 = _t22*_t38*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = pow(rs, -0.3e1 / 0.2e1);
  const double _t48 = (0.1e1 / 0.16e2)*_t47;
  const double _t49 = _t48*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = _t15*_t48;
  const double _t51 = _t14*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _t20*_t50;
  const double _t53 = _t14*_t48;
  const double _t54 = _t24*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = _t20*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t57 = _t56*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _t15*_t56;
  const double _t59 = _t14*_t58;
  const double _t60 = (0.15e2 / 0.64e2)/pow(rs, 0.7e1 / 0.2e1);
  const double _t61 = _t60*_t8;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t17*xt;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t17;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = 0;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t21*xt + _t26*xt;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t21 + _t26;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = 0;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t30*xt + _t33*xt + _t35*xt + _t40*xt;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = _t30 + _t33 + _t35 + _t40;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = _t16*xt*(-0.1e1 / 0.2e1*my_piecewise3(_t3, 0, -(0.56e2 / 0.81e2)/(_t2 * _t2 * _t2 * POW_1_3(_t2))) - 0.1e1 / 0.2e1*my_piecewise3(_t6, 0, -(0.56e2 / 0.81e2)/(_t5 * _t5 * _t5 * POW_1_3(_t5)))) + (0.3e1 / 0.8e1)*_t24*_t41*_t9 + (0.1e1 / 0.4e1)*_t31*_t38*_t45*_t9 + _t32*xt*(-_t27 - _t28) + _t36*_t44*(-0.3e1 / 0.2e1*_t18 - 0.3e1 / 0.2e1*_t19) + _t37*_t44*(-0.2e1*_t12 - 0.2e1*_t13)/pow(_t7, 0.5e1) + _t42*_t43 + _t43*_t46;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t49*xt;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t49;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = 0;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t51*xt;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t51;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = 0;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t52*xt - _t54*xt;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = -_t52 - _t54;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = -0.1e1 / 0.8e1*_t24*_t47*_t55 - _t41*_t50 - _t42*_t53 - _t46*_t53;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t57*xt;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t57;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = 0;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t59*xt;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = _t59;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t24*_t45*_t56 + _t55*_t58;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t61*xt;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t61;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -_t15*_t45*_t60;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t8*xt/pow(rs, 0.9e1 / 0.2e1);
  out[34] = d4f_drs4;
#endif
}

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  double _hc0[15];
  f_vwn(p, rs, z, _hc0);
  double _hc1[15];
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
  const double _t26 = _t24*_t25;
  const double _t27 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t28 = (_t12 * _t12);
  const double _t29 = _hc0[2]*_t9;
  const double _t30 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t31 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t32 = -0.3e1 / 0.2e1*_t30 - 0.3e1 / 0.2e1*_t31;
  const double _t33 = _t20*_t32;
  const double _t34 = _hc0[1]*_t19;
  const double _t35 = 0.2e1*_t17;
  const double _t36 = pow(_t6, -0.5e1);
  const double _t37 = _t17*_t36;
  const double _t38 = -0.2e1*_t15 - 0.2e1*_t16;
  const double _t39 = _hc0[0]*_t8;
  const double _t40 = _t38*_t39;
  const double _t41 = _t37*_t40;
  const double _t42 = -_t29 - _t33 - _t34*_t35 - _t41;
  const double _t43 = _t25*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = (_t22 * _t22 * _t22);
  const double _t45 = (_t12 * _t12 * _t12)/(_t10 * _t10 * _t10 * _t10);
  const double _t46 = 0.6e1*_t45;
  const double _t47 = _t11*_t44*_t46;
  const double _t48 = -0.2e1*_t14 - 0.2e1*_t21;
  const double _t49 = 0.4e1*_t34;
  const double _t50 = _t36*_t40;
  const double _t51 = -_t17*_t49 - 0.2e1*_t29 - 0.2e1*_t33 - _t35*_t50;
  const double _t52 = _hc0[3]*_t9;
  const double _t53 = my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1)));
  const double _t54 = my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)));
  const double _t55 = -0.3e1 / 0.2e1*_t53 - 0.3e1 / 0.2e1*_t54;
  const double _t56 = _t20*_t55;
  const double _t57 = _t32*_t34;
  const double _t58 = _hc0[2]*_t19;
  const double _t59 = 0.3e1*_t17;
  const double _t60 = -0.2e1*_t30 - 0.2e1*_t31;
  const double _t61 = _t37*_t39;
  const double _t62 = _t32*_t50;
  const double _t63 = _hc0[1]*_t8;
  const double _t64 = _t37*_t38;
  const double _t65 = 0.3e1*_t64;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = pow(_t6, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = -0.5e1 / 0.2e1*_t15 - 0.5e1 / 0.2e1*_t16;
  const double _t68 = _t66*_t67;
  const double _t69 = _t17*_t40;
  const double _t70 = -_t52 - _t56 - 0.3e1*_t57 - _t58*_t59 - _t60*_t61 - 0.2e1*_t62 - _t63*_t65 - _t68*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = (_t22 * _t22 * _t22 * _t22);
  const double _t72 = pow(_t10, -0.5e1);
  const double _t73 = (_t12 * _t12 * _t12 * _t12);
  const double _t74 = -0.3e1*_t14 - 0.3e1*_t21;
  const double _t75 = (_t48 * _t48);
  const double _t76 = (_t42 * _t42);
  const double _t77 = 0.6e1*_t17;
  const double _t78 = -0.3e1*_t29 - 0.3e1*_t33 - _t34*_t77 - 0.3e1*_t41;
  const double _t79 = _t11*_t24*_t46;
  const double _t80 = 0.6e1*_t58;
  const double _t81 = _t39*_t60;
  const double _t82 = _t35*_t81;
  const double _t83 = 0.6e1*_t64;
  const double _t84 = _t40*_t68;
  const double _t85 = -_t17*_t80 - _t35*_t84 - _t36*_t82 - 0.2e1*_t52 - 0.2e1*_t56 - 0.6e1*_t57 - 0.4e1*_t62 - _t63*_t83;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = 0.4e1*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = _t32*_t36;
  const double _t88 = _t37*_t60;
  const double _t89 = _t38*_t63;
  const double _t90 = 0.3e1*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = pow(_t6, -0.7e1);
  const double _t92 = -0.3e1*_t15 - 0.3e1*_t16;
  const double _t93 = _t91*_t92;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t94 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t95 = _hc1[0]*_t13;
  const double _t96 = _t94*_t95;
  const double _t97 = _t7*_t96;
  const double _t98 = _hc0[5]*_t97;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = _hc0[6]*_t97;
  const double _t100 = _t18*_t96;
  const double _t101 = _hc0[5]*_t100;
  const double _t102 = _t22*_t98;
  const double _t103 = _hc0[5]*_t22;
  const double _t104 = _t27*_t28;
  const double _t105 = 0.2e1*_t104;
  const double _t106 = _hc1[0]*_t105;
  const double _t107 = _t7*_t94;
  const double _t108 = _t106*_t107;
  const double _t109 = _t103*_t108;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _hc0[7]*_t97;
  const double _t111 = _hc0[6]*_t100;
  const double _t112 = _hc0[5]*_t96;
  const double _t113 = 0.2e1*_t22;
  const double _t114 = _hc0[6]*_t22;
  const double _t115 = 0.4e1*_t104;
  const double _t116 = _hc1[0]*_t107;
  const double _t117 = _t115*_t116;
  const double _t118 = _hc0[5]*_t108;
  const double _t119 = _t118*_t24;
  const double _t120 = _hc0[5]*_t116;
  const double _t121 = _t24*_t46;
  const double _t122 = _t120*_t121;
  const double _t123 = _t101*_t22;
  const double _t124 = _hc1[0]*_t104;
  const double _t125 = _t18*_t94;
  const double _t126 = _t124*_t125;
  const double _t127 = _t126*_t86;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = _t112*_t38;
  const double _t129 = _t65*_t96;
  const double _t130 = 0.3e1*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = 0.6e1*_t104;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t132 = _t116*_t131;
  const double _t133 = _t120*_t44;
  const double _t134 = 0.24e2*_t72*_t73;
  const double _t135 = _hc0[6]*_t132;
  const double _t136 = 0.18e2*_hc0[6];
  const double _t137 = _t136*_t45;
  const double _t138 = _hc1[0]*_t125;
  const double _t139 = _t101*_t59;
  const double _t140 = _hc0[5]*_t24;
  const double _t141 = _t126*_t77;
  const double _t142 = 0.18e2*_t45;
  const double _t143 = _hc0[5]*_t42;
  const double _t144 = _t103*_t116;
  const double _t145 = _t144*_t46;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t146 = _hc0[9]*_t97;
  const double _t147 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t148 = _t147*_t66;
  const double _t149 = ((_hc0[5]) * (_hc0[5]));
  const double _t150 = _t149*_t95;
  const double _t151 = _t148*_t150;
  const double _t152 = _hc1[0]*_t148;
  const double _t153 = _t149*_t152;
  const double _t154 = _t105*_t153;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t155 = _hc0[10]*_t97;
  const double _t156 = _t148*_t95;
  const double _t157 = 0.2e1*_t156;
  const double _t158 = _hc0[5]*_hc0[6];
  const double _t159 = _t115*_t152;
  const double _t160 = _hc0[9]*_t100;
  const double _t161 = _t147*_t150;
  const double _t162 = _t161*_t93;
  const double _t163 = _t147*_t93;
  const double _t164 = _t106*_t149;
  const double _t165 = _hc0[9]*_t108;
  const double _t166 = _t165*_t22;
  const double _t167 = _t154*_t22;
  const double _t168 = _t153*_t46;
  const double _t169 = _t168*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t170 = _hc0[5]*_hc0[7];
  const double _t171 = ((_hc0[6]) * (_hc0[6]));
  const double _t172 = _t158*_t163;
  const double _t173 = _t91*(-0.3e1*_t30 - 0.3e1*_t31);
  const double _t174 = _t147*_t164;
  const double _t175 = _t92*(-0.7e1 / 0.2e1*_t15 - 0.7e1 / 0.2e1*_t16)/pow(_t6, 0.8e1);
  const double _t176 = 0.4e1*_t156;
  const double _t177 = _hc0[6]*_t103;
  const double _t178 = 0.8e1*_t104*_t152;
  const double _t179 = _hc1[0]*_t163;
  const double _t180 = _t149*_t179;
  const double _t181 = _t180*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t182 = _hc0[12]*_t97;
  const double _t183 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t184 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t185 = _t184/pow(_t6, 0.9e1);
  const double _t186 = _t183*_t185;
  const double _t187 = _t186*_t95;
  const double _t188 = 0.3e1*_t156;
  const double _t189 = _hc0[5]*_hc0[9];
  const double _t190 = _t131*_t152;
  const double _t191 = _t189*_t190;
  const double _t192 = _hc1[0]*_t186;
  const double _t193 = _t131*_t192;
  const double _t194 = _t192*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t195 = _hc0[10]*_hc0[5];
  const double _t196 = _hc0[6]*_hc0[9];
  const double _t197 = _t150*_t185;
  const double _t198 = _t149*_t185;
  const double _t199 = _t124*_t198;
  const double _t200 = _hc1[0]*_t198;
  const double _t201 = _t183*_t184*(-0.9e1 / 0.2e1*_t15 - 0.9e1 / 0.2e1*_t16)/pow(_t6, 0.10e2);
  const double _t202 = _hc1[0]*_t201;
  const double _t203 = _hc0[9]*_t103;
  const double _t204 = _t192*_t22;
  const double _t205 = _hc0[12]*_hc0[5];
  const double _t206 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))/(pow(_t6, 0.12e2)*pow(params->gamma, 0.5e1));
  const double _t207 = ((_hc0[9]) * (_hc0[9]));
  const double _t208 = _hc1[0]*_t206;
  const double _t209 = 0.36e2*_t45;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t23;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc1[0]*_t24*_t27*_t28*_t8 - _t26 - _t43;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.2e1*_hc1[0]*_t22*_t27*_t28*_t42*_t8 + 0.2e1*_hc1[0]*_t22*_t27*_t28*_t51*_t8 + 0.2e1*_hc1[0]*_t24*_t27*_t28*_t48*_t8 + 0.2e1*_hc1[0]*_t27*_t28*_t44*_t8 - _t23*_t42 - _t23*_t51 - _t25*_t44 - _t25*_t70 - _t47;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.2e1*_hc1[0]*_t22*_t27*_t28*_t42*_t48*_t8 + 0.4e1*_hc1[0]*_t22*_t27*_t28*_t48*_t51*_t8 + 0.4e1*_hc1[0]*_t22*_t27*_t28*_t70*_t8 + 0.2e1*_hc1[0]*_t22*_t27*_t28*_t8*_t85 + 0.2e1*_hc1[0]*_t24*_t27*_t28*_t42*_t8 + 0.4e1*_hc1[0]*_t24*_t27*_t28*_t51*_t8 + 0.2e1*_hc1[0]*_t24*_t27*_t28*_t75*_t8 + 0.2e1*_hc1[0]*_t24*_t27*_t28*_t78*_t8 + 0.2e1*_hc1[0]*_t27*_t28*_t42*_t51*_t8 + 0.2e1*_hc1[0]*_t27*_t28*_t44*_t48*_t8 + 0.2e1*_hc1[0]*_t27*_t28*_t71*_t8 + 0.2e1*_hc1[0]*_t27*_t28*_t76*_t8 + 0.24e2*_hc1[0]*_t71*_t72*_t73*_t8 - _t11*_t46*_t71 - 0.2e1*_t23*_t70 - _t23*_t85 - _t25*_t71 - _t25*_t76 - _t25*(-_hc0[2]*_t8*_t83 - _hc0[3]*_t19*_t86 - _hc0[4]*_t9 - _t20*(-0.3e1 / 0.2e1*my_piecewise3(_t2, 0, -(0.56e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1))) - 0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.56e2 / 0.81e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4)))) - _t32*_t80 - _t49*_t55 - 0.3e1*_t50*_t55 - _t61*(-0.2e1*_t53 - 0.2e1*_t54) - 0.4e1*_t63*_t88 - _t66*_t69*(-0.5e1 / 0.2e1*_t30 - 0.5e1 / 0.2e1*_t31) - _t67*_t69*_t93 - _t68*_t82 - _t68*_t86*_t89 - 0.3e1*_t81*_t87 - _t84*_t90 - 0.8e1*_t87*_t89) - _t26*_t42 - _t26*_t51 - _t26*_t78 - _t42*_t79 - _t43*_t51 - _t47*_t48 - _t47*_t74 - _t51*_t79 - _t78*_t79;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t98;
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
  const double d2f_drs_dz = _t101*_t17 + _t102 - _t109 + _t99;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t101*_t32 - _t103*_t127 - _t109*_t48 + _t110 + _t111*_t35 + _t112*_t64 + _t113*_t99 - _t114*_t117 - _t118*_t42 - _t119 + _t122 + _t123*_t35 + _t24*_t98 + _t42*_t98;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc0[6]*_t129 + _hc0[7]*_t100*_t59 - _hc0[7]*_t132*_t22 + _hc0[8]*_t97 + _t100*_t114*_t77 + _t101*_t55 + _t102*_t42 + _t102*_t51 - _t103*_t124*_t83*_t94 + _t103*_t129 - _t103*_t131*_t138*_t32 - _t103*_t141*_t48 - _t109*_t42 - _t109*_t75 + 0.3e1*_t110*_t22 + _t111*_t90 + _t112*_t88 - 0.12e2*_t114*_t126*_t17 - _t114*_t132*_t48 - _t115*_t144*_t51 + _t116*_t137*_t24 - _t117*_t143*_t48 - _t118*_t44 - _t118*_t70 - _t119*_t48 + _t122*_t48 + _t122*_t74 + _t123*_t90 + _t128*_t17*_t68 + 0.2e1*_t128*_t87 + _t130*_t24 + _t130*_t42 - _t133*_t134 + _t133*_t46 - _t135*_t24 - _t135*_t42 + _t138*_t140*_t142*_t17 + _t139*_t24 + _t139*_t42 - _t140*_t141 - _t141*_t143 + _t145*_t42 + _t145*_t51 + _t44*_t98 + _t70*_t98;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t146 - _t151 + _t154;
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
  const double d3f_drs2_dz = _t146*_t22 - _t151*_t22 + _t154*_t48 + _t155 - _t157*_t158 + _t158*_t159 + _t160*_t17 - _t162 + _t163*_t164 - _t166 + _t167 - _t169;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc0[10]*_t100*_t35 - _hc0[10]*_t117*_t22 + _hc0[11]*_t97 + _hc0[9]*_t116*_t121 - _hc0[9]*_t127*_t22 + _hc0[9]*_t64*_t96 + _t113*_t155 - _t113*_t162 + _t115*_t180*_t48 + _t115*_t181 - _t121*_t153 + 0.8e1*_t124*_t172 + _t134*_t153*_t24 + _t146*_t24 + _t146*_t42 - _t151*_t24 - _t151*_t42 - 0.24e2*_t152*_t177*_t45 + _t154*_t24 + _t154*_t42 + _t154*_t51 + _t154*_t75 - _t157*_t170 - _t157*_t171 + _t158*_t178*_t48 + _t159*_t170 + _t159*_t171 + _t160*_t22*_t35 + _t160*_t32 - _t161*_t173 - _t161*_t175 - _t165*_t24 - _t165*_t42 - _t166*_t48 + _t167*_t48 - _t168*_t42 - _t169*_t48 - _t169*_t74 - 0.4e1*_t172*_t95 + _t173*_t174 + _t174*_t175 - _t176*_t177 + _t177*_t178 - 0.12e2*_t181*_t45;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t182 + _t187 - _t188*_t189 + _t191 - _t193 + _t194;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc0[12]*_t100*_t17 - _hc0[12]*_t108*_t22 + _hc0[13]*_t97 + 0.3e1*_hc0[6]*_t197 - _t105*_t204 + _t131*_t179*_t189 - _t131*_t202 - _t134*_t204 - _t136*_t199 + _t137*_t200 - _t142*_t152*_t203 + _t142*_t204 - 0.3e1*_t163*_t189*_t95 + _t182*_t22 + _t187*_t22 - _t188*_t195 - _t188*_t196 - _t188*_t203 + _t190*_t195 + _t190*_t196 + _t190*_t203 + _t191*_t48 - _t193*_t48 + _t194*_t74 + _t201*_t95 + _t202*_t46;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14]*_t97 + 0.6e1*_hc0[9]*_t197 - 0.36e2*_hc0[9]*_t199 + _hc0[9]*_t200*_t209 + 0.14e2*_t104*_t208 + _t134*_t208 - _t176*_t205 + _t178*_t205 - _t188*_t207 + _t190*_t207 - _t206*_t95 - _t208*_t209;
  out[34] = d4f_drs4;
#endif
}

static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = params->BB*(t * t * t * t);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _hc0[0]*params->BB;
  const double _t4 = (t * t * t);
  const double _t5 = 0.4e1*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = 0.12e2*_t1;
  const double _t7 = _t4*params->BB;
  const double _t8 = 0.8e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.24e2*_t3;
  const double _t10 = _t1*params->BB;
  const double _t11 = 0.36e2*_t10;
  const double _t12 = 0.12e2*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t13 = params->BB*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc0[5]*params->BB;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = 0.24e2*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _hc0[9]*params->BB;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = _t5*params->BB;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t6*params->BB;
#endif

  const double f = _hc0[0]*_t2 + _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t2 + _t3*_t5 + 0.2e1*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[1]*_t8 + _hc0[2]*_t2 + _t3*_t6 + 0.2e1;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[1]*_t11 + _hc0[2]*_t12 + _hc0[3]*_t2 + _t9*t;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.96e2*_hc0[1]*_t13 + 0.72e2*_hc0[2]*_t10 + 0.16e2*_hc0[3]*_t7 + _hc0[4]*_t2 + _t9;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t2;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[6]*_t2 + _t14*_t5;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[6]*_t8 + _hc0[7]*_t2 + _t14*_t6;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc0[5]*_t15 + _hc0[6]*_t11 + _hc0[7]*_t12 + _hc0[8]*_t2;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9]*_t2;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[10]*_t2 + _t16*_t5;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc0[10]*_t8 + _hc0[11]*_t2 + _t16*_t6;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t2;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[12]*_t17 + _hc0[13]*_t2;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc0[14]*_t2;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t2;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[15]*_t17 + _hc0[16]*_t2;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[15]*_t18 + _hc0[16]*_t8 + _hc0[17]*_t2;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc0[15]*_t15 + _hc0[16]*_t11 + _hc0[17]*_t12 + _hc0[18]*_t2;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[19]*_t2;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc0[19]*_t17 + _hc0[20]*_t2;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc0[19]*_t18 + _hc0[20]*_t8 + _hc0[21]*_t2;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[22]*_t2;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc0[22]*_t17 + _hc0[23]*_t2;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc0[24]*_t2;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t2;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[25]*_t17 + _hc0[26]*_t2;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc0[25]*_t18 + _hc0[26]*_t8 + _hc0[27]*_t2;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[28]*_t2;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc0[28]*_t17 + _hc0[29]*_t2;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc0[30]*_t2;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31]*_t2;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[31]*_t17 + _hc0[32]*_t2;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc0[33]*_t2;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[34]*_t2;
  out[34] = d4f_drs4;
#endif
}

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  double _hc0[35];
  A(p, rs, z, t, _hc0);
  double _hc1[35];
  f1(p, rs, z, t, _hc1);
  double _hc2[15];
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
  const double _t9 = 0.2e1*_hc1[1];
  const double _t10 = _t6*_t7;
  const double _t11 = _hc0[0]*_hc1[2];
  const double _t12 = _hc0[2]*_hc1[0];
  const double _t13 = _hc0[1]*_hc1[1];
  const double _t14 = -_t11 - _t12 - 0.2e1*_t13;
  const double _t15 = _t2/(_t1 * _t1 * _t1);
  const double _t16 = _hc1[0]*_t15;
  const double _t17 = -0.2e1*_t4 - 0.2e1*_t5;
  const double _t18 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.3e1*_t10;
  const double _t20 = 0.3e1*_hc1[1];
  const double _t21 = _t14*_t7;
  const double _t22 = _hc0[0]*_hc1[3];
  const double _t23 = _hc0[3]*_hc1[0];
  const double _t24 = _hc0[1]*_hc1[2];
  const double _t25 = _hc0[2]*_hc1[1];
  const double _t26 = -_t22 - _t23 - 0.3e1*_t24 - 0.3e1*_t25;
  const double _t27 = _t15*_t18;
  const double _t28 = -0.2e1*_t11 - 0.2e1*_t12 - 0.4e1*_t13;
  const double _t29 = _t16*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _t16*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.2e1*_t30;
  const double _t32 = -0.3e1*_t4 - 0.3e1*_t5;
  const double _t33 = _t2/(_t1 * _t1 * _t1 * _t1);
  const double _t34 = _hc1[0]*_t33;
  const double _t35 = _t18*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = 0.6e1*_hc1[2];
  const double _t37 = 0.4e1*_hc1[1];
  const double _t38 = 0.4e1*_hc0[1];
  const double _t39 = _hc1[1]*_t15;
  const double _t40 = _t14*_t17;
  const double _t41 = _t28*_t6;
  const double _t42 = -0.2e1*_t22 - 0.2e1*_t23 - 0.6e1*_t24 - 0.6e1*_t25;
  const double _t43 = 0.3e1*_t30;
  const double _t44 = _t16*_t28;
  const double _t45 = 0.3e1*_t14;
  const double _t46 = _t18*_t32;
  const double _t47 = _t33*_t46;
  const double _t48 = -0.3e1*_t11 - 0.3e1*_t12 - 0.6e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _t17*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _t34*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t32*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = 0.2e1*_t51;
  const double _t53 = _hc1[0]*_t2/pow(_t1, 0.5e1);
  const double _t54 = _t53*(-0.4e1*_t4 - 0.4e1*_t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = _hc0[0]*_hc1[5];
  const double _t56 = _hc0[5]*_hc1[0];
  const double _t57 = -_t55 - _t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _t57*_t7;
  const double _t59 = _hc1[5]*_t7;
  const double _t60 = _hc0[0]*_hc1[6];
  const double _t61 = _hc0[1]*_hc1[5];
  const double _t62 = _hc0[5]*_hc1[1];
  const double _t63 = _hc0[6]*_hc1[0];
  const double _t64 = -_t60 - _t61 - _t62 - _t63;
  const double _t65 = _t16*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = 0.2e1*_hc1[6];
  const double _t67 = _t64*_t7;
  const double _t68 = _hc1[5]*_t15;
  const double _t69 = _t15*_t57;
  const double _t70 = _t17*_t69;
  const double _t71 = _hc0[0]*_hc1[7];
  const double _t72 = _hc0[2]*_hc1[5];
  const double _t73 = _hc0[5]*_hc1[2];
  const double _t74 = _hc0[7]*_hc1[0];
  const double _t75 = 0.2e1*_hc0[6];
  const double _t76 = -_hc0[1]*_t66 - _hc1[1]*_t75 - _t71 - _t72 - _t73 - _t74;
  const double _t77 = _t34*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = 0.3e1*_hc1[6];
  const double _t79 = _hc1[2]*_t7;
  const double _t80 = 0.3e1*_t64;
  const double _t81 = 0.3e1*_t70;
  const double _t82 = _t28*_t69;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = 0.2e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _t15*_t40;
  const double _t85 = _t7*_t76;
  const double _t86 = _t17*_t64;
  const double _t87 = 0.6e1*_t39;
  const double _t88 = _hc1[5]*_t33;
  const double _t89 = _t33*_t57;
  const double _t90 = _t49*_t89;
  const double _t91 = _t48*_t77;
  const double _t92 = _t32*_t77;
  const double _t93 = 0.2e1*_t92;
  const double _t94 = 0.3e1*_hc0[1];
  const double _t95 = 0.3e1*_hc0[6];
  const double _t96 = _t54*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t97 = _hc0[0]*_hc1[9];
  const double _t98 = _hc0[9]*_hc1[0];
  const double _t99 = 0.2e1*_hc0[5];
  const double _t100 = -_hc1[5]*_t99 - _t97 - _t98;
  const double _t101 = -0.2e1*_t55 - 0.2e1*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _hc1[9]*_t7;
  const double _t103 = _t100*_t7;
  const double _t104 = _hc1[1]*_t101;
  const double _t105 = _t100*_t16;
  const double _t106 = _hc0[0]*_hc1[10];
  const double _t107 = _hc0[1]*_hc1[9];
  const double _t108 = _hc0[10]*_hc1[0];
  const double _t109 = _hc0[9]*_hc1[1];
  const double _t110 = -_hc0[5]*_t66 - _hc1[5]*_t75 - _t106 - _t107 - _t108 - _t109;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = _t101*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = -0.2e1*_t60 - 0.2e1*_t61 - 0.2e1*_t62 - 0.2e1*_t63;
  const double _t113 = _t101*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = 0.2e1*_t10;
  const double _t115 = 0.2e1*_t58;
  const double _t116 = 0.4e1*_hc1[6];
  const double _t117 = _hc1[2]*_t101;
  const double _t118 = _t100*_t17;
  const double _t119 = _t15*_t9;
  const double _t120 = _t110*_t7;
  const double _t121 = _t101*_t64;
  const double _t122 = _t112*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = 0.4e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = _t15*_t86;
  const double _t125 = _t101*_t32;
  const double _t126 = _t125*_t89;
  const double _t127 = -_hc0[6]*_t37 - _hc1[6]*_t38 - 0.2e1*_t71 - 0.2e1*_t72 - 0.2e1*_t73 - 0.2e1*_t74;
  const double _t128 = _t112*_t16;
  const double _t129 = 0.2e1*_t128;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = 0.2e1*_hc0[1];
  const double _t131 = 0.3e1*_t58;
  const double _t132 = 0.3e1*_hc1[5];
  const double _t133 = _hc0[0]*_hc1[12];
  const double _t134 = _hc0[12]*_hc1[0];
  const double _t135 = 0.3e1*_hc0[5];
  const double _t136 = -_hc0[9]*_t132 - _hc1[9]*_t135 - _t133 - _t134;
  const double _t137 = _t101*_t69;
  const double _t138 = -_hc0[5]*_t123 - 0.2e1*_t97 - 0.2e1*_t98;
  const double _t139 = 0.2e1*_t105;
  const double _t140 = -0.3e1*_t55 - 0.3e1*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t141 = _hc1[1]*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = _hc1[1]*_t138;
  const double _t143 = _t100*_t101;
  const double _t144 = _t132*_t15;
  const double _t145 = _t104*_t140;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = _t138*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = -_hc0[5]*_t116 - _hc0[6]*_t123 - 0.2e1*_t106 - 0.2e1*_t107 - 0.2e1*_t108 - 0.2e1*_t109;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t148 = 0.2e1*_t111;
  const double _t149 = _t140*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = _t112*_t140;
  const double _t151 = -0.3e1*_t60 - 0.3e1*_t61 - 0.3e1*_t62 - 0.3e1*_t63;
  const double _t152 = _t101*_t140;
  const double _t153 = 0.6e1*_hc1[9];
  const double _t154 = 0.4e1*_hc0[5];
  const double _t155 = 0.6e1*_hc1[5];
  const double _t156 = -_hc0[5]*_t153 - _hc0[9]*_t155 - 0.2e1*_t133 - 0.2e1*_t134;
  const double _t157 = 0.3e1*_t111;
  const double _t158 = -_hc0[5]*_t155 - 0.3e1*_t97 - 0.3e1*_t98;
  const double _t159 = 0.2e1*_t138;
  const double _t160 = _t53*(-0.4e1*_t55 - 0.4e1*_t56);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t161 = _hc0[0]*_hc1[15];
  const double _t162 = _hc0[15]*_hc1[0];
  const double _t163 = -_t161 - _t162;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t164 = _hc0[0]*_hc1[16];
  const double _t165 = _hc0[1]*_hc1[15];
  const double _t166 = _hc0[15]*_hc1[1];
  const double _t167 = _hc0[16]*_hc1[0];
  const double _t168 = -_t164 - _t165 - _t166 - _t167;
  const double _t169 = _t163*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t170 = 0.2e1*_hc1[16];
  const double _t171 = _hc1[15]*_t7;
  const double _t172 = _t7*_t9;
  const double _t173 = _t15*_t163;
  const double _t174 = _t17*_t173;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t175 = _t16*_t163;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t176 = _hc0[0]*_hc1[17];
  const double _t177 = _hc0[15]*_hc1[2];
  const double _t178 = _hc0[17]*_hc1[0];
  const double _t179 = _hc0[2]*_hc1[15];
  const double _t180 = -_hc0[16]*_t9 - _hc1[16]*_t130 - _t176 - _t177 - _t178 - _t179;
  const double _t181 = _t163*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t182 = 0.3e1*_hc1[16];
  const double _t183 = 0.3e1*_t168;
  const double _t184 = 0.3e1*_t174;
  const double _t185 = _hc1[15]*_t15;
  const double _t186 = _t173*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t187 = 0.2e1*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t188 = _t180*_t7;
  const double _t189 = _t168*_t17;
  const double _t190 = _t163*_t33;
  const double _t191 = _t190*_t49;
  const double _t192 = _t181*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t193 = _t163*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t194 = 0.2e1*_t193;
  const double _t195 = 0.3e1*_hc0[16];
  const double _t196 = _t163*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t197 = _hc0[0]*_hc1[19];
  const double _t198 = _hc0[15]*_hc1[5];
  const double _t199 = _hc0[19]*_hc1[0];
  const double _t200 = _hc0[5]*_hc1[15];
  const double _t201 = -_t197 - _t198 - _t199 - _t200;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = _hc1[15]*_t69;
  const double _t203 = _t163*_t68;
  const double _t204 = _t101*_t163;
  const double _t205 = _hc0[0]*_hc1[20];
  const double _t206 = _hc0[1]*_hc1[19];
  const double _t207 = _hc0[15]*_hc1[6];
  const double _t208 = _hc0[16]*_hc1[5];
  const double _t209 = _hc0[19]*_hc1[1];
  const double _t210 = _hc0[20]*_hc1[0];
  const double _t211 = _hc0[5]*_hc1[16];
  const double _t212 = _hc0[6]*_hc1[15];
  const double _t213 = -_t205 - _t206 - _t207 - _t208 - _t209 - _t210 - _t211 - _t212;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t214 = _t66*_t7;
  const double _t215 = _t119*_t201;
  const double _t216 = _t112*_t173;
  const double _t217 = _t101*_t168;
  const double _t218 = _t15*_t83;
  const double _t219 = _hc1[15]*_t89;
  const double _t220 = _t163*_t88;
  const double _t221 = _t204*_t32;
  const double _t222 = _t221*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t223 = 0.2e1*_hc1[19];
  const double _t224 = _t7*_t83;
  const double _t225 = _t101*_t173;
  const double _t226 = _hc0[0]*_hc1[22];
  const double _t227 = _hc0[15]*_hc1[9];
  const double _t228 = _hc0[22]*_hc1[0];
  const double _t229 = _hc0[9]*_hc1[15];
  const double _t230 = -_hc0[19]*_t83 - _hc1[19]*_t99 - _t226 - _t227 - _t228 - _t229;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t231 = _hc1[9]*_t173;
  const double _t232 = _t17*_t201;
  const double _t233 = _t101*_t219;
  const double _t234 = _t101*_t181;
  const double _t235 = _t101*_t201;
  const double _t236 = _t140*_t204;
  const double _t237 = 0.3e1*_hc1[19];
  const double _t238 = 0.3e1*_t201;
  const double _t239 = _t15*_t187;
  const double _t240 = _t138*_t173;
  const double _t241 = _t230*_t7;
  const double _t242 = _t15*_t235;
  const double _t243 = _t236*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t244 = _t149*_t163;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t245 = 0.3e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t246 = _hc0[0]*_hc1[25];
  const double _t247 = _hc0[25]*_hc1[0];
  const double _t248 = 0.2e1*_hc0[15];
  const double _t249 = -_hc1[15]*_t248 - _t246 - _t247;
  const double _t250 = -0.2e1*_t161 - 0.2e1*_t162;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t251 = _t168*_t7;
  const double _t252 = _t173*_t250;
  const double _t253 = _hc0[0]*_hc1[26];
  const double _t254 = _hc0[1]*_hc1[25];
  const double _t255 = _hc0[25]*_hc1[1];
  const double _t256 = _hc0[26]*_hc1[0];
  const double _t257 = -_hc0[16]*_t187 - _hc1[16]*_t248 - _t253 - _t254 - _t255 - _t256;
  const double _t258 = _t16*_t250;
  const double _t259 = -0.2e1*_t164 - 0.2e1*_t165 - 0.2e1*_t166 - 0.2e1*_t167;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t260 = 0.2e1*_t169;
  const double _t261 = 0.4e1*_hc1[16];
  const double _t262 = _t15*_t249;
  const double _t263 = _t262*_t9;
  const double _t264 = _t168*_t250;
  const double _t265 = _t173*_t259;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t266 = 0.4e1*_hc1[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t267 = _t190*_t250;
  const double _t268 = _t267*_t32;
  const double _t269 = _t17*_t249;
  const double _t270 = _t16*_t168;
  const double _t271 = 0.2e1*_t259;
  const double _t272 = _t196*_t250;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t273 = _t187*_t7;
  const double _t274 = _hc0[0]*_hc1[28];
  const double _t275 = _hc0[25]*_hc1[5];
  const double _t276 = _hc0[28]*_hc1[0];
  const double _t277 = _hc0[5]*_hc1[25];
  const double _t278 = -_hc0[19]*_t187 - _hc1[19]*_t248 - _t274 - _t275 - _t276 - _t277;
  const double _t279 = -0.2e1*_t197 - 0.2e1*_t198 - 0.2e1*_t199 - 0.2e1*_t200;
  const double _t280 = _t249*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t281 = _t201*_t7;
  const double _t282 = _t201*_t250;
  const double _t283 = _hc1[1]*_t173;
  const double _t284 = _hc1[1]*_t267;
  const double _t285 = _t220*_t250;
  const double _t286 = _t101*_t249;
  const double _t287 = _t16*_t201;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t288 = _t181*_t250;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t289 = 0.4e1*_hc1[19];
  const double _t290 = _t262*_t83;
  const double _t291 = _t173*_t279;
  const double _t292 = _t140*_t267;
  const double _t293 = 0.2e1*_t279;
  const double _t294 = 0.2e1*_t149;
  const double _t295 = _t163*_t250;
  const double _t296 = _t160*_t295;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t297 = 0.3e1*_t169;
  const double _t298 = 0.3e1*_hc1[15];
  const double _t299 = _hc0[0]*_hc1[31];
  const double _t300 = _hc0[31]*_hc1[0];
  const double _t301 = 0.3e1*_hc0[15];
  const double _t302 = -_hc0[25]*_t298 - _hc1[25]*_t301 - _t299 - _t300;
  const double _t303 = -_hc0[15]*_t266 - 0.2e1*_t246 - 0.2e1*_t247;
  const double _t304 = 0.2e1*_t258;
  const double _t305 = -0.3e1*_t161 - 0.3e1*_t162;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t306 = _hc1[25]*_t7;
  const double _t307 = _t262*_t298;
  const double _t308 = _t298*_t7;
  const double _t309 = _t15*_t298;
  const double _t310 = _t16*_t249;
  const double _t311 = _t249*_t250;
  const double _t312 = _t305*_t34;
  const double _t313 = _t181*_t305;
  const double _t314 = 0.4e1*_hc1[31];
  const double _t315 = 0.6e1*_hc1[25];
  const double _t316 = 0.6e1*_hc1[15];
#endif

  const double f = _hc1[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t3 + _t6*_t8;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t3 + _t10*_t9 + _t14*_t8 + _t16*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[2]*_t19 + _hc1[3]*_t3 + _t14*_t31 + _t20*_t21 + _t20*_t27 + _t26*_t8 + _t28*_t29 + _t32*_t35;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.4e1*_hc1[3]*_t10 + _hc1[4]*_t3 + _t15*_t37*_t41 + _t21*_t36 + _t26*_t37*_t7 + _t26*_t43 + _t27*_t36 + _t29*_t42 + _t35*_t48 + _t37*_t47 + 0.8e1*_t39*_t40 + _t41*_t52 + _t44*_t45 + _t45*_t50 + _t46*_t54 + _t8*(-_hc0[0]*_hc1[4] - _hc0[2]*_t36 - _hc0[3]*_t37 - _hc0[4]*_hc1[0] - _hc1[3]*_t38);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[5]*_t3 + _t57*_t8;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc1[1]*_t58 + _hc1[6]*_t3 + _t17*_t65 + _t59*_t6 + _t64*_t8;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc1[2]*_t58 + _hc1[7]*_t3 + _t10*_t66 + _t14*_t59 + _t18*_t68 + _t28*_t65 + _t31*_t64 + _t49*_t77 + _t67*_t9 + _t70*_t9 + _t76*_t8;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc1[2]*_t81 + _hc1[3]*_t58 + _hc1[7]*_t19 + _hc1[8]*_t3 + _t17*_t91 + _t20*_t82 + _t20*_t85 + _t20*_t90 + _t21*_t78 + _t26*_t59 + _t27*_t78 + _t28*_t93 + _t41*_t68 + _t42*_t65 + _t43*_t76 + _t44*_t80 + _t46*_t88 + _t49*_t96 + _t50*_t80 + _t79*_t80 + _t8*(-_hc0[0]*_hc1[8] - _hc0[2]*_t78 - _hc0[3]*_hc1[5] - _hc0[5]*_hc1[3] - _hc0[7]*_t20 - _hc0[8]*_hc1[0] - _hc1[2]*_t95 - _hc1[7]*_t94) + _t83*_t84 + _t86*_t87;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[9]*_t3 + _t100*_t8 + _t101*_t65 + _t58*_t83;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc1[1]*_t103 + _hc1[10]*_t3 + _t102*_t6 + _t104*_t69 + _t105*_t17 + _t110*_t8 + _t111*_t64 + _t112*_t65 + _t113*_t32 + _t58*_t66 + _t67*_t83 + _t70*_t83;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc1[10]*_t114 + _hc1[11]*_t3 + _hc1[2]*_t103 + _hc1[7]*_t115 + _hc1[9]*_t27 + _t101*_t91 + _t102*_t14 + _t105*_t28 + _t110*_t31 + _t111*_t76 + _t112*_t93 + _t116*_t67 + _t116*_t70 + _t117*_t69 + _t118*_t119 + _t118*_t51 + _t119*_t121 + _t120*_t9 + _t121*_t52 + _t122*_t9 + _t123*_t124 + _t125*_t96 + _t126*_t9 + _t127*_t65 + _t129*_t64 + _t8*(-_hc0[0]*_hc1[11] - _hc0[10]*_t9 - _hc0[11]*_hc1[0] - _hc0[2]*_hc1[9] - _hc0[6]*_t116 - _hc0[7]*_t83 - _hc0[9]*_hc1[2] - _hc1[10]*_t130 - _hc1[7]*_t99) + _t82*_t83 + _t83*_t85 + _t83*_t90;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[12]*_t3 + _hc1[9]*_t131 + _t101*_t139 + _t103*_t132 + _t113*_t140 + _t132*_t137 + _t136*_t8 + _t138*_t65;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc1[10]*_t131 + _hc1[12]*_t10 + _hc1[13]*_t3 + _hc1[9]*_t81 + _t102*_t80 + _t103*_t78 + _t110*_t148 + _t112*_t139 + _t113*_t151 + _t118*_t144 + _t119*_t143 + _t120*_t132 + _t121*_t144 + _t121*_t149 + _t122*_t132 + _t126*_t132 + _t136*_t141 + _t136*_t30 + _t137*_t78 + _t138*_t92 + _t142*_t69 + _t143*_t52 + _t145*_t89 + _t146*_t64 + _t147*_t65 + _t150*_t77 + _t152*_t96 + _t8*(-_hc0[0]*_hc1[13] - _hc0[1]*_hc1[12] - _hc0[10]*_t132 - _hc0[12]*_hc1[1] - _hc0[13]*_hc1[0] - _hc0[9]*_t78 - _hc1[10]*_t135 - _hc1[9]*_t95);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = 0.4e1*_hc1[12]*_t58 + _hc1[14]*_t3 + _t103*_t153 + 0.3e1*_t105*_t138 + _t113*_t158 + _t123*_t136*_t7 + _t123*_t138*_t69 + _t123*_t152*_t89 + _t136*_t157 + _t137*_t153 + _t140*_t159*_t77 + 0.3e1*_t143*_t149 + 0.8e1*_t143*_t68 + _t152*_t160*_t57 + _t156*_t65 + _t8*(-_hc0[0]*_hc1[14] - _hc0[12]*_t123 - _hc0[14]*_hc1[0] - _hc0[9]*_t153 - _hc1[12]*_t154);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[15]*_t3 + _t163*_t8;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[15]*_t10 + _hc1[16]*_t3 + _t141*_t163 + _t163*_t30 + _t168*_t8;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[15]*_t27 + _hc1[17]*_t3 + _hc1[2]*_t169 + _t10*_t170 + _t14*_t171 + _t168*_t172 + _t168*_t31 + _t174*_t9 + _t175*_t28 + _t180*_t8 + _t181*_t49;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[15]*_t47 + _hc1[17]*_t19 + _hc1[18]*_t3 + _hc1[2]*_t184 + _hc1[3]*_t169 + _t17*_t192 + _t171*_t26 + _t175*_t42 + _t180*_t43 + _t182*_t21 + _t182*_t27 + _t183*_t44 + _t183*_t50 + _t183*_t79 + _t185*_t41 + _t186*_t20 + _t187*_t84 + _t188*_t20 + _t189*_t87 + _t191*_t20 + _t194*_t28 + _t196*_t49 + _t8*(-_hc0[0]*_hc1[18] - _hc0[15]*_hc1[3] - _hc0[17]*_t20 - _hc0[18]*_hc1[0] - _hc0[2]*_t182 - _hc0[3]*_hc1[15] - _hc1[17]*_t94 - _hc1[2]*_t195);
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[15]*_t58 + _hc1[19]*_t3 + _t111*_t163 + _t163*_t59 + _t201*_t8;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc1[16]*_t58 + _hc1[19]*_t10 + _hc1[20]*_t3 + _hc1[6]*_t169 + _t104*_t173 + _t111*_t168 + _t112*_t175 + _t141*_t201 + _t168*_t59 + _t17*_t202 + _t17*_t203 + _t171*_t64 + _t201*_t30 + _t204*_t51 + _t213*_t8;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc1[17]*_t58 + _hc1[19]*_t21 + _hc1[19]*_t27 + _hc1[20]*_t114 + _hc1[21]*_t3 + _hc1[7]*_t169 + _t101*_t192 + _t111*_t180 + _t112*_t194 + _t117*_t173 + _t119*_t217 + _t124*_t187 + _t127*_t175 + _t129*_t168 + _t168*_t214 + _t17*_t215 + _t170*_t67 + _t170*_t70 + _t171*_t76 + _t172*_t213 + _t174*_t66 + _t180*_t59 + _t189*_t218 + _t201*_t44 + _t201*_t50 + _t201*_t79 + _t202*_t28 + _t203*_t28 + _t213*_t31 + _t216*_t9 + _t217*_t52 + _t219*_t49 + _t220*_t49 + _t221*_t54 + _t222*_t9 + _t8*(-_hc0[0]*_hc1[21] - _hc0[15]*_hc1[7] - _hc0[16]*_t66 - _hc0[17]*_hc1[5] - _hc0[19]*_hc1[2] - _hc0[2]*_hc1[19] - _hc0[20]*_t9 - _hc0[21]*_hc1[0] - _hc0[5]*_hc1[17] - _hc0[7]*_hc1[15] - _hc1[16]*_t75 - _hc1[20]*_t130);
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[15]*_t103 + _hc1[22]*_t3 + _t101*_t202 + _t102*_t163 + _t146*_t163 + _t148*_t201 + _t149*_t204 + _t201*_t224 + _t223*_t58 + _t225*_t83 + _t230*_t8;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc1[10]*_t169 + _hc1[16]*_t103 + _hc1[16]*_t137 + _hc1[20]*_t115 + _hc1[22]*_t10 + _hc1[23]*_t3 + _t101*_t215 + _t102*_t168 + _t110*_t171 + _t112*_t202 + _t118*_t185 + _t121*_t185 + _t129*_t201 + _t138*_t193 + _t141*_t230 + _t142*_t173 + _t145*_t190 + _t146*_t168 + _t147*_t175 + _t148*_t213 + _t149*_t217 + _t150*_t181 + _t151*_t234 + _t17*_t231 + _t201*_t214 + _t213*_t224 + _t216*_t83 + _t217*_t218 + _t218*_t232 + _t222*_t83 + _t223*_t67 + _t223*_t70 + _t225*_t66 + _t230*_t30 + _t233*_t32 + _t235*_t52 + _t236*_t54 + _t8*(-_hc0[0]*_hc1[23] - _hc0[1]*_hc1[22] - _hc0[10]*_hc1[15] - _hc0[15]*_hc1[10] - _hc0[16]*_hc1[9] - _hc0[19]*_t66 - _hc0[20]*_t83 - _hc0[22]*_hc1[1] - _hc0[23]*_hc1[0] - _hc0[9]*_hc1[16] - _hc1[19]*_t75 - _hc1[20]*_t99);
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc1[12]*_t169 + _hc1[22]*_t131 + _hc1[24]*_t3 + _t101*_t149*_t238 + 0.3e1*_t101*_t231 + _t102*_t238 + _t103*_t237 + _t132*_t240 + _t132*_t241 + _t132*_t243 + _t136*_t171 + _t137*_t237 + _t138*_t202 + _t140*_t233 + _t143*_t239 + _t146*_t238 + _t155*_t242 + _t156*_t175 + _t157*_t230 + _t158*_t234 + _t159*_t244 + _t160*_t236 + _t8*(-_hc0[0]*_hc1[24] - _hc0[12]*_hc1[15] - _hc0[15]*_hc1[12] - _hc0[22]*_t132 - _hc0[24]*_hc1[0] - _hc0[9]*_t237 - _hc1[22]*_t135 - _hc1[9]*_t245);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[25]*_t3 + _t169*_t187 + _t175*_t250 + _t249*_t8;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t252 + _hc1[25]*_t10 + _hc1[26]*_t3 + _t141*_t249 + _t168*_t258 + _t169*_t170 + _t174*_t187 + _t175*_t259 + _t187*_t251 + _t193*_t250 + _t249*_t30 + _t257*_t8;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[17]*_t260 + _hc1[2]*_t252 + _hc1[25]*_t21 + _hc1[25]*_t27 + _hc1[26]*_t114 + _hc1[27]*_t3 + _t119*_t264 + _t15*_t189*_t266 + _t17*_t263 + _t172*_t257 + _t174*_t261 + _t175*(-_hc0[16]*_t37 - _hc1[16]*_t38 - 0.2e1*_t176 - 0.2e1*_t177 - 0.2e1*_t178 - 0.2e1*_t179) + _t180*_t258 + _t186*_t187 + _t187*_t188 + _t187*_t191 + _t192*_t250 + _t193*_t271 + _t249*_t44 + _t249*_t79 + _t251*_t261 + _t257*_t31 + _t264*_t52 + _t265*_t9 + _t268*_t9 + _t269*_t51 + _t270*_t271 + _t272*_t32 + _t8*(-_hc0[0]*_hc1[27] - _hc0[16]*_t261 - _hc0[17]*_t187 - _hc0[2]*_hc1[25] - _hc0[25]*_hc1[2] - _hc0[26]*_t9 - _hc0[27]*_hc1[0] - _hc1[17]*_t248 - _hc1[26]*_t130);
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[25]*_t58 + _hc1[28]*_t3 + _t111*_t249 + _t169*_t223 + _t175*_t279 + _t187*_t225 + _t201*_t258 + _t201*_t273 + _t203*_t250 + _t244*_t250 + _t249*_t59 + _t278*_t8;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc1[20]*_t260 + _hc1[25]*_t67 + _hc1[25]*_t70 + _hc1[26]*_t58 + _hc1[28]*_t10 + _hc1[29]*_t3 + _hc1[6]*_t252 + _hc1[6]*_t280 + _t104*_t262 + _t111*_t257 + _t128*_t249 + _t140*_t272 + _t140*_t284 + _t141*_t278 + _t149*_t264 + _t151*_t288 + _t170*_t225 + _t170*_t281 + _t174*_t223 + _t175*(-0.2e1*_t205 - 0.2e1*_t206 - 0.2e1*_t207 - 0.2e1*_t208 - 0.2e1*_t209 - 0.2e1*_t210 - 0.2e1*_t211 - 0.2e1*_t212) + _t187*_t216 + _t187*_t222 + _t193*_t279 + _t203*_t259 + _t213*_t258 + _t213*_t273 + _t217*_t239 + _t223*_t251 + _t232*_t239 + _t244*_t259 + _t257*_t59 + _t259*_t287 + _t264*_t68 + _t269*_t68 + _t270*_t279 + _t278*_t30 + _t279*_t283 + _t282*_t39 + _t282*_t51 + _t285*_t32 + _t286*_t51 + _t8*(-_hc0[0]*_hc1[29] - _hc0[1]*_hc1[28] - _hc0[16]*_t223 - _hc0[19]*_t170 - _hc0[20]*_t187 - _hc0[25]*_hc1[6] - _hc0[26]*_hc1[5] - _hc0[28]*_hc1[1] - _hc0[29]*_hc1[0] - _hc0[5]*_hc1[26] - _hc0[6]*_hc1[25] - _hc1[20]*_t248);
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc1[22]*_t260 + _hc1[25]*_t103 + _hc1[25]*_t137 + _hc1[28]*_t115 + _hc1[30]*_t3 + _t101*_t290 + _t102*_t249 + _t140*_t296 + _t146*_t249 + _t148*_t278 + _t149*_t286 + _t158*_t288 + _t175*(-_hc0[19]*_t123 - _hc1[19]*_t154 - 0.2e1*_t226 - 0.2e1*_t227 - 0.2e1*_t228 - 0.2e1*_t229) + _t187*_t240 + _t187*_t241 + _t187*_t243 + _t218*_t282 + _t224*_t278 + _t225*_t289 + _t230*_t258 + _t231*_t250 + _t242*_t266 + _t244*_t293 + _t281*_t289 + _t282*_t294 + _t287*_t293 + _t291*_t83 + _t292*_t83 + _t8*(-_hc0[0]*_hc1[30] - _hc0[19]*_t289 - _hc0[22]*_t187 - _hc0[25]*_hc1[9] - _hc0[28]*_t83 - _hc0[30]*_hc1[0] - _hc0[9]*_hc1[25] - _hc1[22]*_t248 - _hc1[28]*_t99);
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[25]*_t297 + _hc1[31]*_t3 + _t175*_t303 + _t249*_t304 + _t252*_t298 + _t280*_t298 + _t288*_t305 + _t302*_t8;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[25]*_t184 + _hc1[26]*_t297 + _hc1[31]*_t10 + _hc1[32]*_t3 + _t141*_t302 + _t17*_t307 + _t175*(-_hc0[15]*_t261 - _hc0[16]*_t266 - 0.2e1*_t253 - 0.2e1*_t254 - 0.2e1*_t255 - 0.2e1*_t256) + _t182*_t252 + _t182*_t280 + _t183*_t306 + _t193*_t303 + _t250*_t263 + _t257*_t304 + _t257*_t308 + _t259*_t313 + _t264*_t309 + _t264*_t312 + _t265*_t298 + _t268*_t298 + _t270*_t303 + _t271*_t310 + _t272*_t305 + _t283*_t303 + _t284*_t305 + _t288*(-0.3e1*_t164 - 0.3e1*_t165 - 0.3e1*_t166 - 0.3e1*_t167) + _t30*_t302 + _t311*_t52 + _t8*(-_hc0[0]*_hc1[32] - _hc0[1]*_hc1[31] - _hc0[25]*_t182 - _hc0[26]*_t298 - _hc0[31]*_hc1[1] - _hc0[32]*_hc1[0] - _hc1[25]*_t195 - _hc1[26]*_t301);
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.3e1*_hc1[25]*_t225 + _hc1[28]*_t297 + _hc1[31]*_t58 + _hc1[33]*_t3 + _t101*_t307 + _t111*_t302 + _t175*(-_hc0[15]*_t289 - _hc0[19]*_t266 - 0.2e1*_t274 - 0.2e1*_t275 - 0.2e1*_t276 - 0.2e1*_t277) + _t203*_t303 + _t237*_t252 + _t237*_t280 + _t238*_t306 + _t244*_t303 + _t250*_t290 + _t278*_t304 + _t278*_t308 + _t279*_t313 + _t282*_t309 + _t282*_t312 + _t285*_t305 + _t287*_t303 + _t288*(-0.3e1*_t197 - 0.3e1*_t198 - 0.3e1*_t199 - 0.3e1*_t200) + _t291*_t298 + _t292*_t298 + _t293*_t310 + _t294*_t311 + _t296*_t305 + _t302*_t59 + _t8*(-_hc0[0]*_hc1[33] - _hc0[25]*_t237 - _hc0[28]*_t298 - _hc0[31]*_hc1[5] - _hc0[33]*_hc1[0] - _hc0[5]*_hc1[31] - _hc1[25]*_t245 - _hc1[28]*_t301);
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[34]*_t3 + _t169*_t314 + _t173*_t266*_t303 + _t175*(-_hc0[15]*_t315 - _hc0[25]*_t316 - 0.2e1*_t299 - 0.2e1*_t300) + 0.8e1*_t185*_t311 + _t252*_t315 + 0.3e1*_t258*_t302 + _t266*_t267*_t305 + _t266*_t302*_t7 + _t280*_t315 + _t288*(-_hc0[15]*_t316 - 0.3e1*_t246 - 0.3e1*_t247) + _t295*_t305*_t53*(-0.4e1*_t161 - 0.4e1*_t162) + 0.3e1*_t303*_t310 + 0.2e1*_t303*_t313 + 0.3e1*_t311*_t312 + _t8*(-_hc0[0]*_hc1[34] - _hc0[15]*_t314 - _hc0[25]*_t315 - _hc0[31]*_t266 - _hc0[34]*_hc1[0]);
  out[34] = d4f_drs4;
#endif
}

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_pbe_vwn_params *params = (const gga_c_pbe_vwn_params *)(p->params);

  double _hc0[35];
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
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = 0.3e1*_t15;
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t19 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t20 = _t19*_t9;
  const double _t21 = 0.2e1*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _hc0[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = 0.6e1*_t9/(_t10 * _t10 * _t10 * _t10);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t25 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t26 = (0.3e1 / 0.2e1)*_t24 + (0.3e1 / 0.2e1)*_t25;
  const double _t27 = (_t7 * _t7);
  const double _t28 = _t27*params->gamma;
  const double _t29 = _t1*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _hc0[5]*_t15;
  const double _t31 = _t26*_t28;
  const double _t32 = _hc0[1]*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = 0.2e1*_t15;
  const double _t34 = _hc0[1]*_t33;
  const double _t35 = _t13*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _t11*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _t13*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = _hc0[6]*_t16;
  const double _t39 = _t18*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = 0.3e1*_t31;
  const double _t41 = _hc0[1]*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _t40*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = ((_hc0[5]) * (_hc0[5]));
  const double _t44 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2)));
  const double _t45 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)));
  const double _t46 = (0.3e1 / 0.2e1)*_t44 + (0.3e1 / 0.2e1)*_t45;
  const double _t47 = 0.2e1*_t36;
  const double _t48 = _t24 + _t25;
  const double _t49 = _t26*_t48*params->gamma;
  const double _t50 = _t1*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _hc0[9]*_t15;
  const double _t52 = 0.2e1*_t30;
  const double _t53 = _t21*_t43;
  const double _t54 = _t28*_t46;
  const double _t55 = _t31*_t41;
  const double _t56 = 0.2e1*_hc0[5];
  const double _t57 = _t49*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t58 = _t13*_t23;
  const double _t59 = _hc0[2]*_t14;
  const double _t60 = _t31*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _hc0[5]*_t16;
  const double _t62 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t63 = my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2)));
  const double _t64 = my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)));
  const double _t65 = (0.3e1 / 0.2e1)*_t63 + (0.3e1 / 0.2e1)*_t64;
  const double _t66 = _t11*_t54;
  const double _t67 = 0.3e1*_t66;
  const double _t68 = 0.3e1*_t36;
  const double _t69 = _t14*_t43;
  const double _t70 = _t44 + _t45;
  const double _t71 = _t50*params->gamma;
  const double _t72 = _t26*_t71;
  const double _t73 = (0.1e1 / 0.2e1)*_t24 + (0.1e1 / 0.2e1)*_t25;
  const double _t74 = _t1*_t49;
  const double _t75 = _t46*_t48;
  const double _t76 = 0.2e1*_t75;
  const double _t77 = _t11*_t57;
  const double _t78 = 0.3e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = 0.6e1*_hc0[9];
  const double _t80 = _hc0[5]*_t79;
  const double _t81 = _t23*_t62;
  const double _t82 = 0.6e1*_hc0[6];
  const double _t83 = _t20*_t43;
  const double _t84 = _t28*_t65;
  const double _t85 = _t41*_t54;
  const double _t86 = _hc0[5]*_t14*_t31;
  const double _t87 = _t19*_t31;
  const double _t88 = _t43*_t87;
  const double _t89 = _t26*_t70;
  const double _t90 = _t7*params->gamma;
  const double _t91 = _t32*_t90;
  const double _t92 = _t49*_t73;
  const double _t93 = 0.3e1*_t77;
  const double _t94 = _t41*_t57;
  const double _t95 = 0.4e1*_hc0[12];
  const double _t96 = 0.12e2*_hc0[9];
  const double _t97 = _t11*_t84;
  const double _t98 = 0.4e1*_hc0[5];
  const double _t99 = 0.6e1*_t69;
  const double _t100 = 0.3e1*_t71;
  const double _t101 = _t1*_t73*params->gamma;
  const double _t102 = _t89*_t90;
  const double _t103 = _t11*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _hc0[15]*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = _hc0[16]*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t106 = _hc0[15]*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t107 = _hc0[2]*_t15;
  const double _t108 = _hc0[6]*_t33;
  const double _t109 = 0.2e1*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _t106*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _t23*_t43;
  const double _t112 = 0.2e1*_t110;
  const double _t113 = _t14*_t60;
  const double _t114 = _hc0[19]*_t16;
  const double _t115 = 0.6e1*_hc0[19];
  const double _t116 = _hc0[15]*_t14;
  const double _t117 = _t116*_t78;
  const double _t118 = _hc0[15]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t119 = ((_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _hc0[15]*_t33;
  const double _t121 = _t119*_t21;
  const double _t122 = _t119*_t14;
  const double _t123 = _hc0[15]*_t16;
  const double _t124 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = _t124*_t23;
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
  const double d3f_dt3 = -_hc0[2]*_t17 + _hc0[3]*_t12 + _t18*_t21;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t23 - ((_hc0[2]) * (_hc0[2]))*_t16 + 0.12e2*_hc0[2]*_t13*_t19*_t8*params->gamma - 0.4e1*_hc0[3]*_t22 + _hc0[4]*_t11*_t8*params->gamma;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t12 + _t26*_t29;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc0[1]*_t30 + _hc0[6]*_t12 + _t31*_t32;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc0[2]*_t30 + _hc0[2]*_t36 + _hc0[5]*_t35 - _hc0[6]*_t34 + _hc0[7]*_t12 - _t31*_t37;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.6e1*_hc0[1]*_hc0[2]*_hc0[5]*_t19*_t8*params->gamma - _hc0[2]*_t38 - _hc0[2]*_t42 + _hc0[3]*_t11*_t26*_t27*params->gamma - _hc0[3]*_t30 - _hc0[5]*_t39 + 0.6e1*_hc0[6]*_t13*_t19*_t8*params->gamma - _hc0[7]*_t17 + _hc0[8]*_t11*_t8*params->gamma + 0.2e1*_t18*_t19*_t26*_t27*params->gamma;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[5]*_t47 + _hc0[9]*_t12 - _t15*_t43 + _t29*_t46 + _t49*_t50;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc0[1]*_t51 + _hc0[1]*_t53 + _hc0[10]*_t12 + _hc0[6]*_t47 - _hc0[6]*_t52 + _t32*_t54 + _t32*_t57 - _t55*_t56;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.8e1*_hc0[1]*_hc0[5]*_hc0[6]*_t19*_t8*params->gamma - _hc0[10]*_t34 + _hc0[11]*_t11*_t8*params->gamma + _hc0[2]*_t11*_t26*_t48*_t7*params->gamma + _hc0[2]*_t11*_t27*_t46*params->gamma + 0.2e1*_hc0[2]*_t19*_t43*_t8*params->gamma - _hc0[2]*_t51 + 0.4e1*_hc0[5]*_t13*_t19*_t26*_t27*params->gamma - ((_hc0[6]) * (_hc0[6]))*_t33 - 0.4e1*_hc0[6]*_t55 + 0.2e1*_hc0[7]*_t11*_t26*_t27*params->gamma - _hc0[7]*_t52 + 0.2e1*_hc0[9]*_t13*_t19*_t8*params->gamma - _t37*_t54 - _t37*_t57 - _t43*_t58 - _t59*_t60;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t12 + _hc0[5]*_t67 - _hc0[9]*_t61 + _hc0[9]*_t68 + _t21*_t62 + _t29*_t65 - _t40*_t69 + _t70*_t72 + _t71*_t76 + _t73*_t74 + _t77*_t78;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[1]*_t20*_t80 - _hc0[1]*_t81 + 0.6e1*_hc0[1]*_t88 - _hc0[10]*_t61 + _hc0[10]*_t68 - _hc0[12]*_t22 + _hc0[13]*_t12 + _hc0[6]*_t67 + _hc0[6]*_t93 - _hc0[9]*_t38 - _hc0[9]*_t42 + _t32*_t84 + _t32*_t92 + _t76*_t91 - _t78*_t85 - _t78*_t94 + _t82*_t83 - _t82*_t86 + _t89*_t91;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc0[14]*_t12 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t23 + 0.8e1*_hc0[5]*_t11*_t75*_t90 - ((_hc0[9]) * (_hc0[9]))*_t16 + _t100*_t46*_t70 + _t100*_t48*_t65 + 0.3e1*_t101*_t75 + 0.2e1*_t101*_t89 + _t102*_t103 + _t103*_t92 + _t29*((0.3e1 / 0.2e1)*my_piecewise3(_t3, 0, -(0.56e2 / 0.81e2)/(_t2 * _t2 * _t2 * POW_1_3(_t2))) + (0.3e1 / 0.2e1)*my_piecewise3(_t6, 0, -(0.56e2 / 0.81e2)/(_t5 * _t5 * _t5 * POW_1_3(_t5)))) - _t30*_t95 + _t36*_t95 - _t54*_t99 - _t57*_t99 + 0.8e1*_t62*_t87 + _t66*_t79 + _t72*(_t63 + _t64) + _t74*((0.1e1 / 0.2e1)*_t44 + (0.1e1 / 0.2e1)*_t45) + _t77*_t79 + _t83*_t96 - _t86*_t96 + _t97*_t98;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t12;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[15]*_t22 + _hc0[16]*_t11*_t8*params->gamma;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[15]*_t35 - _hc0[16]*_t34 + _hc0[17]*_t12 - _hc0[2]*_t104;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_hc0[1]*_hc0[15]*_hc0[2]*_t19*_t8*params->gamma - _hc0[15]*_t39 + 0.6e1*_hc0[16]*_t13*_t19*_t8*params->gamma - _hc0[17]*_t17 + _hc0[18]*_t11*_t8*params->gamma - _hc0[2]*_t105 - _hc0[3]*_t104;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[15]*_t30 + _hc0[15]*_t36 + _hc0[19]*_t12;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[15]*_hc0[5]*_t19*_t8*params->gamma + _hc0[16]*_t11*_t26*_t27*params->gamma - _hc0[16]*_t30 - _hc0[19]*_t22 + _hc0[20]*_t11*_t8*params->gamma - _hc0[6]*_t104 - _t106*_t41;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.4e1*_hc0[1]*_hc0[15]*_hc0[6]*_t19*_t8*params->gamma + 0.4e1*_hc0[1]*_hc0[16]*_hc0[5]*_t19*_t8*params->gamma + 0.2e1*_hc0[15]*_hc0[2]*_hc0[5]*_t19*_t8*params->gamma - _hc0[15]*_hc0[5]*_t58 + 0.2e1*_hc0[15]*_t13*_t19*_t26*_t27*params->gamma - _hc0[16]*_t108 - _hc0[16]*_t109 + _hc0[17]*_t11*_t26*_t27*params->gamma - _hc0[17]*_t30 - _hc0[19]*_t107 + 0.2e1*_hc0[19]*_t13*_t19*_t8*params->gamma - _hc0[20]*_t34 + _hc0[21]*_t11*_t8*params->gamma - _hc0[7]*_t104 - _t106*_t59;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc0[15]*_t51 + _hc0[15]*_t53 + _hc0[15]*_t66 + _hc0[15]*_t77 + _hc0[19]*_t47 - _hc0[19]*_t52 + _hc0[22]*_t12 - _t110*_t56;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.4e1*_hc0[1]*_hc0[15]*_hc0[5]*_t19*_t26*_t27*params->gamma + 0.2e1*_hc0[1]*_hc0[15]*_hc0[9]*_t19*_t8*params->gamma - _hc0[1]*_hc0[15]*_t111 + 0.4e1*_hc0[1]*_hc0[19]*_hc0[5]*_t19*_t8*params->gamma - _hc0[10]*_t104 + 0.4e1*_hc0[15]*_hc0[5]*_hc0[6]*_t19*_t8*params->gamma - _hc0[15]*_t85 - _hc0[15]*_t94 + _hc0[16]*_t11*_t26*_t48*_t7*params->gamma + _hc0[16]*_t11*_t27*_t46*params->gamma - _hc0[16]*_t113 + 0.2e1*_hc0[16]*_t19*_t43*_t8*params->gamma - _hc0[16]*_t51 - _hc0[19]*_t108 - _hc0[19]*_t109 + 0.2e1*_hc0[20]*_t11*_t26*_t27*params->gamma - _hc0[20]*_t52 - _hc0[22]*_t22 + _hc0[23]*_t11*_t8*params->gamma - _hc0[6]*_t112;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_hc0[12]*_t104 - _hc0[15]*_hc0[9]*_t14*_t40 + _hc0[15]*_t20*_t80 - _hc0[15]*_t81 + 0.6e1*_hc0[15]*_t88 + _hc0[15]*_t97 + _hc0[19]*_t67 + _hc0[19]*_t93 - _hc0[22]*_t61 + _hc0[22]*_t68 + _hc0[24]*_t12 - _hc0[9]*_t114 + _t102*_t118 + _t115*_t83 - _t115*_t86 - _t117*_t54 - _t117*_t57 + _t118*_t76*_t90 + _t118*_t92;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t11*_t8*params->gamma - _t119*_t15;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t121 - _hc0[16]*_t120 - _hc0[25]*_t22 + _hc0[26]*_t12;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_hc0[1]*_hc0[15]*_hc0[16]*_t19*_t8*params->gamma - ((_hc0[16]) * (_hc0[16]))*_t33 - _hc0[17]*_t120 + 0.2e1*_hc0[2]*_t119*_t19*_t8*params->gamma - _hc0[25]*_t107 + 0.2e1*_hc0[25]*_t13*_t19*_t8*params->gamma - _hc0[26]*_t34 + _hc0[27]*_t11*_t8*params->gamma - _t119*_t58;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[19]*_t120 - _hc0[25]*_t30 + _hc0[25]*_t36 + _hc0[28]*_t12 + _hc0[5]*_t121 - _t122*_t31;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.4e1*_hc0[1]*_hc0[15]*_hc0[19]*_t19*_t8*params->gamma + 0.2e1*_hc0[1]*_hc0[25]*_hc0[5]*_t19*_t8*params->gamma - _hc0[1]*_hc0[5]*_t119*_t23 + 0.2e1*_hc0[1]*_t119*_t19*_t26*_t27*params->gamma + 0.4e1*_hc0[15]*_hc0[16]*_hc0[5]*_t19*_t8*params->gamma - _hc0[16]*_hc0[19]*_t33 - _hc0[16]*_t112 - _hc0[20]*_t120 - _hc0[25]*_hc0[6]*_t15 - _hc0[25]*_t55 + _hc0[26]*_t11*_t26*_t27*params->gamma - _hc0[26]*_t30 - _hc0[28]*_t22 + _hc0[29]*_t11*_t8*params->gamma + 0.2e1*_hc0[6]*_t119*_t19*_t8*params->gamma;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = 0.8e1*_hc0[15]*_hc0[19]*_hc0[5]*_t19*_t8*params->gamma - ((_hc0[19]) * (_hc0[19]))*_t33 - 0.4e1*_hc0[19]*_t110 - _hc0[22]*_t120 + _hc0[25]*_t11*_t26*_t48*_t7*params->gamma + _hc0[25]*_t11*_t27*_t46*params->gamma - _hc0[25]*_t113 + 0.2e1*_hc0[25]*_t19*_t43*_t8*params->gamma - _hc0[25]*_t51 + 0.2e1*_hc0[28]*_t11*_t26*_t27*params->gamma - _hc0[28]*_t52 + _hc0[30]*_t11*_t8*params->gamma + 0.4e1*_hc0[5]*_t119*_t19*_t26*_t27*params->gamma + 0.2e1*_hc0[9]*_t119*_t19*_t8*params->gamma - _t111*_t119 - _t122*_t54 - _t122*_t57;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[25]*_t123 + _hc0[31]*_t12 + _t124*_t21;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_hc0[1]*_hc0[15]*_hc0[25]*_t19*_t8*params->gamma - _hc0[1]*_t125 + 0.6e1*_hc0[16]*_t119*_t19*_t8*params->gamma - _hc0[25]*_t105 - _hc0[26]*_t123 - _hc0[31]*_t22 + _hc0[32]*_t11*_t8*params->gamma;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.6e1*_hc0[15]*_hc0[25]*_hc0[5]*_t19*_t8*params->gamma + 0.6e1*_hc0[19]*_t119*_t19*_t8*params->gamma - _hc0[25]*_t114 - _hc0[25]*_t116*_t40 - _hc0[28]*_t123 + _hc0[31]*_t11*_t26*_t27*params->gamma - _hc0[31]*_t30 + _hc0[33]*_t11*_t8*params->gamma - _hc0[5]*_t125 + 0.2e1*_t124*_t19*_t26*_t27*params->gamma;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t23 - ((_hc0[25]) * (_hc0[25]))*_t16 + 0.12e2*_hc0[25]*_t119*_t19*_t8*params->gamma - 0.4e1*_hc0[31]*_t104 + _hc0[34]*_t11*_t8*params->gamma;
  out[34] = d4f_drs4;
#endif
}

static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[35];
  tp(p, rs, z, xt, _hc0);
  double _hc1[35];
  fH(p, rs, z, _hc0[0], _hc1);
  double _hc2[15];
  f_vwn(p, rs, z, _hc2);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[5]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[6]*_hc1[2];
  const double _t5 = 0.2e1*_hc0[1];
  const double _t6 = _hc0[5]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t7 = _hc0[5]*_hc1[4];
  const double _t8 = _hc0[6]*_hc1[3];
  const double _t9 = 0.3e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc1[6] + _t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[1]*_hc1[7];
  const double _t12 = _hc0[9]*_hc1[2];
  const double _t13 = _hc0[1]*_t6 + _t11 + _t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _hc0[10]*_hc1[2];
  const double _t15 = _hc1[8]*_t1;
  const double _t16 = _hc0[9]*_hc1[3];
  const double _t17 = 0.2e1*_t13;
  const double _t18 = _t1*_t7 + _t15 + _t5*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc0[5]*_hc1[7] + _hc1[10];
  const double _t20 = 0.2e1*_t10;
  const double _t21 = _hc1[7] + _t6;
  const double _t22 = _hc0[5]*_t21 + _t12 + _t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = _hc0[12]*_hc1[2];
  const double _t24 = _hc0[1]*_hc1[11];
  const double _t25 = _hc0[1]*_hc1[8];
  const double _t26 = _hc0[5]*_t25 + _hc0[6]*_hc1[7] + _t24;
  const double _t27 = _hc0[1]*_t7 + _t25 + _t8;
  const double _t28 = _hc0[1]*_t16 + _hc0[5]*_t27 + _hc0[6]*_t21 + _t14 + _t26;
  const double _t29 = _hc0[5]*_hc1[11] + _hc1[13];
  const double _t30 = 0.3e1*_t10;
  const double _t31 = 0.2e1*_hc0[9];
  const double _t32 = _hc0[5]*_hc1[8] + _hc1[11];
  const double _t33 = _hc0[5]*_t32 + _hc0[9]*_hc1[7] + _t29;
  const double _t34 = 0.3e1*_t22;
  const double _t35 = _hc1[8] + _t7;
  const double _t36 = _hc0[5]*_t35 + _t16 + _t32;
  const double _t37 = _hc0[5]*_t36 + _t21*_t31 + _t23 + _t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc0[15]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc0[16]*_hc1[2];
  const double _t40 = _hc0[15]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[15]*_hc1[4];
  const double _t42 = _hc0[16]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _hc0[19]*_hc1[2];
  const double _t44 = _hc0[5]*_hc1[17];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _hc0[20]*_hc1[2];
  const double _t46 = _hc0[6]*_hc1[17];
  const double _t47 = _hc0[19]*_hc1[3];
  const double _t48 = _hc0[5]*_hc1[18];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc1[20] + _t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _hc0[22]*_hc1[2];
  const double _t51 = _hc0[1]*_hc1[21];
  const double _t52 = _hc0[9]*_hc1[17];
  const double _t53 = _hc0[1]*_t48 + _t46 + _t51;
  const double _t54 = _hc0[5]*_hc1[21] + _hc1[23];
  const double _t55 = _hc1[21] + _t48;
  const double _t56 = _hc0[5]*_t55 + _t52 + _t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = _hc1[16] + _t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc0[1]*_hc1[17];
  const double _t59 = _hc0[25]*_hc1[2];
  const double _t60 = _hc0[1]*_t40 + _t39 + _t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _hc0[26]*_hc1[2];
  const double _t62 = _hc1[18]*_t1;
  const double _t63 = _hc0[25]*_hc1[3];
  const double _t64 = 0.2e1*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _hc0[15]*_t21 + _t43 + _t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = _hc0[28]*_hc1[2];
  const double _t67 = _hc0[5]*_hc1[27];
  const double _t68 = _hc1[29] + _t67;
  const double _t69 = 0.2e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _hc0[15]*_hc1[17] + _hc1[26];
  const double _t71 = 0.2e1*_t57;
  const double _t72 = _hc1[17] + _t40;
  const double _t73 = _hc0[15]*_t72 + _t59 + _t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = _hc0[1]*_hc1[27];
  const double _t75 = _hc0[31]*_hc1[2];
  const double _t76 = _hc0[1]*_hc1[18];
  const double _t77 = _hc0[15]*_t76 + _hc0[16]*_hc1[17] + _t74;
  const double _t78 = _hc0[15]*_t55 + _hc0[19]*_hc1[17] + _t68;
  const double _t79 = 0.2e1*_hc0[25];
  const double _t80 = _hc0[15]*_hc1[27] + _hc1[32];
  const double _t81 = _hc0[15]*_hc1[18] + _hc1[27];
  const double _t82 = _hc0[15]*_t81 + _hc0[25]*_hc1[17] + _t80;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1];
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = 0;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[2]*_t1;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = 0;
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc1[3]*_t2;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_hc1[1] + _hc1[5] + _hc2[1];
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[1]*_hc1[6] + _hc0[1]*_t3 + _hc0[6]*_hc1[1];
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[46] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs12 = 0;
  out[47] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[48] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[50] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc1[7]*_t1 + _t1*_t6 + _t4*_t5;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc1[8]*_t2 + _t2*_t7 + _t8*_t9;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[5]*_hc1[6] + _hc0[5]*_t10 + _hc0[9]*_hc1[1] + _hc1[9] + _hc2[2];
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = 0;
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[1]*_hc1[10] + _hc0[1]*_t12 + _hc0[10]*_hc1[1] + _hc0[5]*_t11 + _hc0[5]*_t13 + _hc0[6]*_hc1[6] + _hc0[6]*_t10;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[5]*_t15 + _hc0[5]*_t18 + 0.2e1*_hc0[6]*_t11 + _hc0[6]*_t17 + _hc1[11]*_t1 + _t1*_t16 + _t14*_t5;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_hc1[1] + _hc0[5]*_hc1[10] + _hc0[5]*_t19 + _hc0[5]*_t22 + _hc0[9]*_hc1[6] + _hc0[9]*_t20 + _hc1[12] + _hc2[3];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[1]*_hc1[13] + _hc0[1]*_t23 + _hc0[10]*_hc1[6] + _hc0[10]*_t20 + _hc0[13]*_hc1[1] + _hc0[5]*_t24 + _hc0[5]*_t26 + _hc0[5]*_t28 + _hc0[6]*_hc1[10] + _hc0[6]*_t19 + _hc0[6]*_t22 + _hc0[9]*_t11 + _hc0[9]*_t17;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[12]*_hc1[6] + _hc0[12]*_t30 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[13] + _hc0[5]*_t29 + _hc0[5]*_t33 + _hc0[5]*_t37 + _hc0[9]*_hc1[10] + _hc0[9]*_t34 + _hc1[14] + _hc2[4] + _t19*_t31;
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_hc1[1] + _hc1[15] + _hc2[5];
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc1[16] + _hc0[1]*_t38 + _hc0[16]*_hc1[1];
  out[80] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[81] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[82] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[83] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[84] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[85] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc1[17]*_t1 + _t1*_t40 + _t39*_t5;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc1[18]*_t2 + _t2*_t41 + _t42*_t9;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[15]*_t10 + _hc0[19]*_hc1[1] + _hc0[5]*_hc1[16] + _hc1[19] + _hc2[6];
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = 0;
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[1]*_hc1[20] + _hc0[1]*_t43 + _hc0[1]*_t44 + _hc0[15]*_t13 + _hc0[16]*_t10 + _hc0[20]*_hc1[1] + _hc0[6]*_hc1[16];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[15]*_t18 + _hc0[16]*_t17 + _hc1[21]*_t1 + _t1*_t47 + _t1*_t48 + _t45*_t5 + _t46*_t5;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t22 + _hc0[19]*_t20 + _hc0[22]*_hc1[1] + _hc0[5]*_hc1[20] + _hc0[5]*_t49 + _hc0[9]*_hc1[16] + _hc1[22] + _hc2[7];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[1]*_hc1[23] + _hc0[1]*_t50 + _hc0[1]*_t52 + _hc0[10]*_hc1[16] + _hc0[15]*_t28 + _hc0[16]*_t22 + _hc0[19]*_t17 + _hc0[20]*_t20 + _hc0[23]*_hc1[1] + _hc0[5]*_t51 + _hc0[5]*_t53 + _hc0[6]*_hc1[20] + _hc0[6]*_t49;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[12]*_hc1[16] + _hc0[15]*_t37 + _hc0[19]*_t34 + _hc0[22]*_t30 + _hc0[24]*_hc1[1] + _hc0[5]*_hc1[23] + _hc0[5]*_t54 + _hc0[5]*_t56 + _hc0[9]*_hc1[20] + _hc1[24] + _hc2[8] + _t31*_t49;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[15]*_hc1[16] + _hc0[15]*_t57 + _hc0[25]*_hc1[1] + _hc1[25] + _hc2[9];
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[1]*_hc1[26] + _hc0[1]*_t59 + _hc0[15]*_t58 + _hc0[15]*_t60 + _hc0[16]*_hc1[16] + _hc0[16]*_t57 + _hc0[26]*_hc1[1];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[15]*_t62 + _hc0[15]*(_t1*_t41 + _t42*_t5 + _t62) + 0.2e1*_hc0[16]*_t58 + _hc0[16]*_t64 + _hc1[27]*_t1 + _t1*_t63 + _t5*_t61;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[15]*_t49 + _hc0[15]*_t65 + _hc0[19]*_hc1[16] + _hc0[19]*_t57 + _hc0[25]*_t10 + _hc0[28]*_hc1[1] + _hc0[5]*_hc1[26] + _hc1[28] + _hc2[10];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[1]*_hc1[29] + _hc0[1]*_t66 + _hc0[1]*_t67 + _hc0[15]*_t53 + _hc0[15]*(_hc0[1]*_t47 + _hc0[15]*_t27 + _hc0[16]*_t21 + _t45 + _t53) + _hc0[16]*_t49 + _hc0[16]*_t65 + _hc0[19]*_t58 + _hc0[19]*_t60 + _hc0[20]*_hc1[16] + _hc0[20]*_t57 + _hc0[25]*_t13 + _hc0[26]*_t10 + _hc0[29]*_hc1[1] + _hc0[6]*_hc1[26];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[15]*_t56 + _hc0[15]*(_hc0[15]*_t36 + _t21*_t69 + _t50 + _t56) + _hc0[22]*_hc1[16] + _hc0[22]*_t57 + _hc0[25]*_t22 + _hc0[28]*_t20 + _hc0[30]*_hc1[1] + _hc0[5]*_hc1[29] + _hc0[5]*_t68 + _hc0[9]*_hc1[26] + _hc1[30] + _hc2[11] + _t49*_t69 + _t65*_t69;
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[15]*_hc1[26] + _hc0[15]*_t70 + _hc0[15]*_t73 + _hc0[25]*_hc1[16] + _hc0[25]*_t71 + _hc0[31]*_hc1[1] + _hc1[31] + _hc2[12];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[1]*_hc1[32] + _hc0[1]*_t75 + _hc0[15]*_t74 + _hc0[15]*_t77 + _hc0[15]*(_hc0[1]*_t63 + _hc0[15]*(_hc0[1]*_t41 + _t42 + _t76) + _hc0[16]*_t72 + _t61 + _t77) + _hc0[16]*_hc1[26] + _hc0[16]*_t70 + _hc0[16]*_t73 + _hc0[25]*_t58 + _hc0[25]*_t64 + _hc0[26]*_hc1[16] + _hc0[26]*_t71 + _hc0[32]*_hc1[1];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[15]*_t68 + _hc0[15]*_t78 + _hc0[15]*(_hc0[15]*(_hc0[15]*_t35 + _t47 + _t55) + _hc0[19]*_t72 + _hc0[25]*_t21 + _t66 + _t78) + _hc0[19]*_hc1[26] + _hc0[19]*_t70 + _hc0[19]*_t73 + _hc0[25]*_t49 + _hc0[28]*_hc1[16] + _hc0[28]*_t71 + _hc0[31]*_t10 + _hc0[33]*_hc1[1] + _hc0[5]*_hc1[32] + _hc1[33] + _hc2[13] + _t65*_t79;
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[15]*_hc1[32] + _hc0[15]*_t80 + _hc0[15]*_t82 + _hc0[15]*(_hc0[15]*(_hc0[15]*(_hc1[18] + _t41) + _t63 + _t81) + _t72*_t79 + _t75 + _t82) + _hc0[25]*_hc1[26] + 0.3e1*_hc0[25]*_t73 + _hc0[31]*_hc1[16] + 0.3e1*_hc0[31]*_t57 + _hc0[34]*_hc1[1] + _hc1[34] + _hc2[14] + _t70*_t79;
  out[125] = d4f_drs4;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -1.0603781249999999/pow(rs, 0.7e1 / 0.2e1);
  out[4] = d4f_drs4;
#endif
}

static inline void f_aux_Am1__6_pi__2__b1p13107000000000_c13p0045000000000_x0m0p00475840000000000(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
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
  const double _t47 = 0.00041403379428206282*_t24;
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
  const double _t92 = 0.0012421013828461886*_t51;
  const double _t93 = _hc0[1]*_t37;
#endif

  const double f = -_t9*(xc_log1p(_t3) + 0.00041403379428206282*xc_log1p(_t8) + 0.31770800474394145*atan(7.1231089178181177/_t5));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t9*(-2.2630687218537702*_t10*_t14 + _t16*_t21 + _t24*_t26);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t9*(1.1315343609268851*_t14*_t27 + _t16*_t40 + _t26*_t51 - 229.65024235736755*_t28*_t31 + 4.5261374437075403*_t28*_t32 + _t41*_t43 + _t46*_t47);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t9*(-1.6973015413903276*_t14*_t52 + _t16*_t67 + _t26*_t76 - 46608.60123734716*_t27*_t55 + 1607.5516965015729*_t27*_t56 - 13.578412331122621*_t27*_t57 + 344.4753635360513*_t31*_t53 - 6.7892061655613105*_t32*_t53 + _t39*_t43 + 0.2e1*_t40*_t58 + 0.00082806758856412564*_t46*_t51 + _t47*_t71 + _t47*_t73 + _t59*_t61);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -_t9*(54.313649324490484*_t13*_t30*_t53 + 4.2432538534758191*_t14*_t77 + _t16*(0.24e2*_hc0[1]*_hc0[2]*_t17*_t37 + 0.4e1*_hc0[1]*_hc0[3]*_t19 + 0.8e1*_hc0[1]*_hc0[3]*_t2*_t37 - _hc0[2]*_t84 - _hc0[4]*_t1 - _t17*_t86 - _t17*_t89 + 0.6e1*_t19*_t83 + 0.6e1*_t2*_t37*_t83 - _t2*_t85 + 0.24e2*_t2*_t87*_t88 - _t2*_t90) + 0.2e1*_t21*_t39*_t80 + 0.00082806758856412564*_t24*_t70*_t72 + _t26*(0.24e2*_hc0[2]*_t22*_t93 + 0.8e1*_hc0[3]*_t7*_t93 + _t1*(-_hc0[4] - 0.15e2 / 0.8e1*_t6*_t77 + (0.15e2 / 0.8e1)*_t78) - _t22*_t86 - _t22*_t89 - 0.6e1*_t34*_t49 + 0.6e1*_t37*_t7*_t83 + _t49*_t84 - _t7*_t85 + 0.24e2*_t7*_t87*_t88 - _t7*_t90 - _t74*_t81) - 11023.211633153642*_t29*_t53/pow(_t5, 0.7e1) - 861.1884088401282*_t31*_t78 + 16.973015413903276*_t32*_t78 + _t39*_t42*_t79 + _t41*_t79*_t80 + _t43*_t66 + _t44*_t47*_t75 + 0.0012421013828461886*_t46*_t76 + 139825.80371204147*_t52*_t55 - 4822.6550895047185*_t52*_t56 + 40.735236993367863*_t52*_t57 + 0.3e1*_t58*_t67 + _t61*(_t17*_t81 - _t2*_t82 + 0.2e1*_t33 + 0.2e1*_t35) + _t68*_t91*(0.4e1*_hc0[1]*_t19*_t22 + 0.2e1*_hc0[2]*_t19*_t7 - 0.2e1*_t50 - _t7*_t82) + _t71*_t92 + _t73*_t92 + 699129.01856020745*_t53*_t54/pow(_t5, 0.9e1) + _t69*_t91*(0.3e1*_hc0[1]*_t19*_t7 - 0.3e1*_t23)/(_t25 * _t25 * _t25 * _t25) + _t21*_t41*_t59*(0.3e1*_hc0[1]*_t19*_t2 - 0.3e1*_t18)/(_t15 * _t15 * _t15 * _t15) - 14189153.603775939*_t53/((_t12 * _t12 * _t12 * _t12)*pow(_t5, 0.11e2)));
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
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na)), _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t3 = (0.1e1 / ((xc_expm1(-_hc0[0]*_t2))));
  const double _t4 = _hc1[0]*_t2*((0.1e1 / 0.768e3)*M_CBRT3*(M_CBRTPI * M_CBRTPI)*_hc1[0]*_t2*_t3*(gaa * gaa)*params->BB/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*gaa/(na * na * POW_1_3(na)));

  const double zk = _hc0[0] + params->gamma*xc_log1p(_t4/(_t3*_t4 + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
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
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), _hc0);
  double _hc1[15];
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

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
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
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, (0.1e1 / 0.2e1)*_t4/POW_1_3(na), _hc0);
  double _hc1[15];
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

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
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
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t5/POW_1_3(na), _hc0);
  double _hc1[15];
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

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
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
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t8 = _t2*_t7;
  const double _t9 = (0.1e1 / 0.48e2)*_t6*_t8;
  const double _t10 = (gaa * gaa);
  const double _t11 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = (0.1e1 / ((params->gamma)));
  const double _t17 = (M_CBRTPI * M_CBRTPI);
  const double _t18 = M_CBRT3;
  const double _t19 = _t18*params->BB;
  const double _t20 = _t17*_t19;
  const double _t30 = (0.1e1 / (na * POW_1_3(na)));
  const double _t36 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t37 = (0.7e1 / 0.144e3)*_t36*_t8;
  const double _t39 = pow(na, -0.6e1);
  const double _t40 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t46 = POW_1_3(0.18e2)*params->BB;
  const double _t77 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t78 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t79 = (0.1e1 / (_t17));
  const double _t80 = _t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t87 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t88 = (0.35e2 / 0.216e3)*_t8*_t87;
  const double _t90 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t91 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t92 = _t91*params->BB;
  const double _t93 = _t90*_t92;
  const double _t94 = (0.1e1 / 0.9216e4)*_t93;
  const double _t97 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t104 = pow(na, -0.7e1);
  const double _t106 = (0.1e1 / 0.4608e4)*_t93;
  const double _t133 = (0.1e1 / 0.2304e4)*_t39;
  const double _t150 = _t11*_t20;
  const double _t151 = (0.1e1 / 0.384e3)*_t150;
  const double _t170 = (0.1e1 / (na * na * na * na));
  const double _t171 = (0.1e1 / (M_PI));
  const double _t177 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t194 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t195 = (0.455e3 / 0.648e3)*_t194*_t8;
  const double _t196 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t198 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t199 = _t198*_t92;
  const double _t200 = pow(na, -0.8e1);
  const double _t201 = (0.1e1 / 0.27648e5)*_t10;
  const double _t202 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t203 = _t19*_t3;
  const double _t204 = _t202*_t203;
  const double _t207 = (0.1e1 / 0.256e3)*_t199;
  const double _t210 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t213 = (0.1e1 / 0.4608e4)*_t10;
  const double _t316 = (0.1e1 / 0.192e3)*_t150;
  const double _t323 = (0.1e1 / 0.64e2)*_t150;
  const double _t337 = pow(na, -0.5e1);
  const double _t338 = (0.2e1 / 0.9e1)*_t337;
  const double _t340 = (M_PI * M_CBRTPI);
  const double _t341 = (0.1e1 / (_t340));
  const double _t342 = _t1*_t194*_t341;
  const double _t362 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t363 = _t362*_t92;
  const double _t364 = (0.565e3 / 0.20736e5)*_t363;
  const double _t365 = _t79/pow(na, 0.10e2);
  const double _t366 = _t10*_t203/(na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t369 = _t365*_t46;
  const double _t373 = pow(params->gamma, -0.5e1);
  const double _t394 = (0.4e1 / 0.3e1)*_t337;
  const double _t395 = _t210*_t342;
  const double _t404 = (0.1e1 / 0.13824e5)*gaa;
  const double _t424 = (0.1e1 / 0.128e3)*_t150;
  const double _t429 = (0.1e1 / 0.24576e5)*_t340*_t362*_t7*((params->BB) * (params->BB));
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t5/POW_1_3(na), _hc0);
  double _hc1[15];
  mbeta(p, 0, 0, _hc1);
  const double _t13 = xc_expm1(-_hc0[0]*_t12);
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _hc1[0]*_t12;
  const double _t16 = _t14*_t15;
  const double _t21 = _t16*_t20;
  const double _t22 = _t11*_t21;
  const double _t23 = (0.1e1 / 0.768e3)*_t10*_t22 + _t9*gaa;
  const double _t24 = _t14*_t23;
  const double _t25 = _t15*_t24 + 0.1e1;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = _t15*_t26;
  const double _t28 = _t23*_t27;
  const double _t29 = _hc0[0] + params->gamma*xc_log1p(_t28);
  const double _t31 = _hc0[1]*_t4;
  const double _t32 = _t30*_t31;
  const double _t33 = (0.1e1 / 0.6e1)*_t32;
  const double _t34 = _t28 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t38 = _t21/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t41 = (0.1e1 / (_t13 * _t13));
  const double _t42 = _t13 + 0.1e1;
  const double _t43 = _t41*_t42;
  const double _t44 = _hc1[0]*_t43;
  const double _t45 = _t40*_t44;
  const double _t47 = _t45*_t46;
  const double _t48 = _hc0[1]*_t2;
  const double _t49 = _t47*_t48;
  const double _t50 = _t10*_t49;
  const double _t51 = -0.7e1 / 0.1152e4*_t10*_t38 - _t37*gaa - 0.1e1 / 0.4608e4*_t39*_t50;
  const double _t52 = _t27*_t51;
  const double _t53 = (0.1e1 / (_t25 * _t25));
  const double _t54 = _t15*_t53;
  const double _t55 = _hc1[0]*_t23;
  const double _t56 = _t43*_t55;
  const double _t57 = _t40*_t56;
  const double _t58 = _t16*_t51;
  const double _t59 = _t33*_t57 - _t58;
  const double _t60 = _t23*_t59;
  const double _t61 = _t54*_t60;
  const double _t62 = _t52 + _t61;
  const double _t63 = (0.1e1 / 0.384e3)*_t22*gaa + _t9;
  const double _t64 = ((_hc1[0]) * (_hc1[0]));
  const double _t65 = _t40*_t64;
  const double _t66 = _t53*_t63;
  const double _t67 = _t65*_t66;
  const double _t68 = _t24*_t67;
  const double _t69 = -_hc1[0]*_t12*_t26*_t63 + _t68;
  const double _t70 = -_t69;
  const double _t71 = _t35*params->gamma;
  const double _t72 = _t70*_t71;
  const double _t73 = (0.1e1 / 0.3e1)*_t32;
  const double _t74 = _t31*_t6;
  const double _t75 = (0.2e1 / 0.9e1)*_t74;
  const double _t76 = (0.1e1 / 0.36e2)*_hc0[2];
  const double _t82 = _t76*_t81;
  const double _t83 = -_t62;
  const double _t84 = params->gamma/(_t34 * _t34);
  const double _t85 = _t62*_t84;
  const double _t86 = _t83*_t85;
  const double _t89 = _t21/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t95 = _hc0[2]*_t45;
  const double _t96 = _t10*_t95;
  const double _t98 = _t41*_t97;
  const double _t99 = _t42*_t98;
  const double _t100 = ((_hc0[1]) * (_hc0[1]));
  const double _t101 = _hc1[0]*_t100;
  const double _t102 = _t101*_t99;
  const double _t103 = _t10*_t102;
  const double _t105 = _t104*_t49;
  const double _t107 = (_t42 * _t42);
  const double _t108 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t109 = _t108*_t97;
  const double _t110 = _t101*_t109;
  const double _t111 = _t107*_t110;
  const double _t112 = _t10*_t111;
  const double _t113 = (0.1e1 / 0.432e3)*_t10*_t105 + (0.119e3 / 0.3456e4)*_t10*_t89 - _t103*_t94 + _t106*_t112 + _t88*gaa + _t94*_t96;
  const double _t114 = _t113*_t27;
  const double _t115 = _t54*_t59;
  const double _t116 = 0.2e1*_t51;
  const double _t117 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t118 = _t117*_t15;
  const double _t119 = _t57*_t73 - 0.2e1*_t58;
  const double _t120 = _t119*_t60;
  const double _t121 = _t118*_t120;
  const double _t122 = _t107*_t55;
  const double _t123 = _t109*_t122;
  const double _t124 = _t100*_t81;
  const double _t125 = _t113*_t16;
  const double _t126 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t3*_t30*_t40*_t41*_t42*_t51 + (0.1e1 / 0.36e2)*_hc1[0]*_t100*_t23*_t41*_t42*_t77*_t78*_t79*_t97 - 0.1e1 / 0.18e2*_t123*_t124 - _t125 - _t57*_t75 - _t57*_t82;
  const double _t127 = _t23*_t54;
  const double _t128 = _t126*_t127;
  const double _t129 = _t114 + _t115*_t116 + _t121 + _t128;
  const double _t130 = _t129*_t71;
  const double _t131 = _t69*_t85;
  const double _t132 = (0.7e1 / 0.576e3)*_t38;
  const double _t134 = _t133*_t49;
  const double _t135 = -_t132*gaa - _t134*gaa - _t37;
  const double _t136 = _t135*_t27;
  const double _t137 = _t14*_t67;
  const double _t138 = _t45*_t63;
  const double _t139 = _t135*_t16;
  const double _t140 = _t138*_t33 - _t139;
  const double _t141 = _t127*_t140;
  const double _t142 = _t54*_t63;
  const double _t143 = _t142*_t59;
  const double _t144 = _t59*_t63;
  const double _t145 = _t24*_t65;
  const double _t146 = _t117*_t145;
  const double _t147 = 0.2e1*_t146;
  const double _t148 = _t136 - _t137*_t51 + _t141 + _t143 - _t144*_t147;
  const double _t149 = _t148*_t71;
  const double _t152 = _t14*_t65;
  const double _t153 = _t152*_t26;
  const double _t154 = (_t63 * _t63);
  const double _t155 = 0.2e1*_t154;
  const double _t156 = _t152*_t53;
  const double _t157 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t158 = _t157*_t98;
  const double _t159 = _t158*_t53;
  const double _t160 = _t151*_t159;
  const double _t161 = _t117*_t158;
  const double _t162 = _t155*_t161;
  const double _t163 = _t151*_t153 - _t155*_t156 - _t160*_t23 + _t162*_t23;
  const double _t164 = _t163*_t71;
  const double _t165 = _t69*_t84;
  const double _t166 = _t165*_t70;
  const double _t167 = (0.2e1 / 0.3e1)*_t74;
  const double _t168 = (0.1e1 / 0.12e2)*_hc0[2];
  const double _t169 = _t168*_t81;
  const double _t172 = _hc0[3]*_t171;
  const double _t173 = _t170*_t172;
  const double _t174 = (0.1e1 / 0.36e2)*_t173;
  const double _t175 = _t31*_t36;
  const double _t176 = (0.14e2 / 0.27e2)*_t175;
  const double _t178 = _hc0[2]*_t80;
  const double _t179 = _t177*_t178;
  const double _t180 = (0.1e1 / 0.9e1)*_t179;
  const double _t181 = -0.2e1*_t52 - 0.2e1*_t61;
  const double _t182 = params->gamma/(_t34 * _t34 * _t34);
  const double _t183 = _t182*_t62;
  const double _t184 = _t183*_t83;
  const double _t185 = _t181*_t184;
  const double _t186 = _t83*_t84;
  const double _t187 = _t129*_t186;
  const double _t188 = -_t129;
  const double _t189 = _t188*_t85;
  const double _t190 = 0.3e1*_t113;
  const double _t191 = _t51*_t59;
  const double _t192 = _t118*_t119;
  const double _t193 = 0.3e1*_t192;
  const double _t197 = _t10*_t21;
  const double _t205 = _hc0[3]*_t45;
  const double _t206 = _t204*_t205;
  const double _t208 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t209 = _t204*_t208;
  const double _t211 = _t210*_t44;
  const double _t212 = _t209*_t211;
  const double _t214 = _t107*_t109;
  const double _t215 = _hc1[0]*_t214;
  const double _t216 = _hc0[1]*_hc0[2];
  const double _t217 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t218 = _t210*_t217;
  const double _t219 = (_t42 * _t42 * _t42);
  const double _t220 = _hc1[0]*_t219;
  const double _t221 = _t213*_t220;
  const double _t222 = _t218*_t221;
  const double _t223 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t10*_t18*_t202*_t3*_t41*_t42*_t97*params->BB + (0.1e1 / 0.512e3)*_hc1[0]*_t10*_t100*_t198*_t41*_t42*_t91*_t97*params->BB + (0.1e1 / 0.4608e4)*_hc1[0]*_t10*_t107*_t108*_t18*_t202*_t208*_t210*_t3*params->BB - _t112*_t207 - _t195*gaa - 0.595e3 / 0.2592e4*_t196*_t197 - 0.1e1 / 0.512e3*_t199*_t96 - 0.455e3 / 0.20736e5*_t200*_t50 - _t201*_t206 - _t201*_t212 - _t204*_t213*_t215*_t216 - _t209*_t222;
  const double _t224 = _hc0[1]*_t30*_t5;
  const double _t225 = _t224*_t57 - 0.3e1*_t58;
  const double _t226 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
  const double _t227 = _t120*_t226;
  const double _t228 = _t15*_t227;
  const double _t229 = _t51*_t54;
  const double _t230 = 0.3e1*_t126;
  const double _t231 = (0.4e1 / 0.9e1)*_t74;
  const double _t232 = (0.1e1 / 0.18e2)*_t57;
  const double _t233 = _hc0[2]*_t81;
  const double _t234 = (0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t3*_t30*_t40*_t41*_t42*_t51 + (0.1e1 / 0.18e2)*_hc1[0]*_t100*_t23*_t41*_t42*_t77*_t78*_t79*_t97 - 0.1e1 / 0.9e1*_t123*_t124 - 0.2e1*_t125 - _t231*_t57 - _t232*_t233;
  const double _t235 = _t118*_t60;
  const double _t236 = _t192*_t23;
  const double _t237 = 0.2e1*_t126;
  const double _t238 = _t55*_t99;
  const double _t239 = _hc0[1]*_t171;
  const double _t240 = _t170*_t239;
  const double _t241 = _t238*_t240;
  const double _t242 = _t171*_t208;
  const double _t243 = _t170*_t242;
  const double _t244 = _t210*_t243;
  const double _t245 = _t244*_t56;
  const double _t246 = (0.1e1 / 0.6e1)*_t122;
  const double _t247 = _hc0[2]*_t109;
  const double _t248 = _t240*_t247;
  const double _t249 = _t108*_t210;
  const double _t250 = (0.1e1 / 0.6e1)*_hc1[0];
  const double _t251 = _t219*_t250;
  const double _t252 = _t217*_t23;
  const double _t253 = _t244*_t252;
  const double _t254 = _t100*_t80;
  const double _t255 = _t177*_t254;
  const double _t256 = _t238*_t255;
  const double _t257 = _t123*_t255;
  const double _t258 = _hc1[0]*_t51;
  const double _t259 = _t258*_t40*_t43;
  const double _t260 = _t258*_t99;
  const double _t261 = _t124*_t250;
  const double _t262 = _t261*_t51;
  const double _t263 = _t113*_t45;
  const double _t264 = _t16*_t223;
  const double _t265 = (0.1e1 / 0.12e2)*_t124*_t260 - _t167*_t259 - _t168*_t241 - _t169*_t259 + _t174*_t57 + _t176*_t57 + _t180*_t57 - _t214*_t262 + _t224*_t263 - _t243*_t246*_t249 + (0.1e1 / 0.36e2)*_t245 + _t246*_t248 + _t251*_t253 - 0.1e1 / 0.9e1*_t256 + (0.2e1 / 0.9e1)*_t257 - _t264;
  const double _t266 = _t115*_t190 + _t127*_t265 + _t191*_t193 + _t223*_t27 + _t225*_t228 + _t229*_t230 + _t234*_t235 + _t236*_t237;
  const double _t267 = _t266*_t71;
  const double _t268 = _t27*_t63;
  const double _t269 = -0.2e1*_t268 + 0.2e1*_t68;
  const double _t270 = _t184*_t269;
  const double _t271 = _t148*_t84;
  const double _t272 = _t271*_t83;
  const double _t273 = -_t148;
  const double _t274 = _t273*_t85;
  const double _t275 = _t129*_t165;
  const double _t276 = (0.119e3 / 0.1728e4)*_t89;
  const double _t277 = _hc0[2]*_t106;
  const double _t278 = _t277*_t45;
  const double _t279 = _t102*_t106;
  const double _t280 = (0.1e1 / 0.216e3)*_t105;
  const double _t281 = (0.1e1 / 0.2304e4)*_t107;
  const double _t282 = _t281*_t93;
  const double _t283 = _t110*_t282;
  const double _t284 = _t276*gaa + _t278*gaa - _t279*gaa + _t280*gaa + _t283*gaa + _t88;
  const double _t285 = _t140*_t54;
  const double _t286 = 0.2e1*_t115;
  const double _t287 = _t117*_t152;
  const double _t288 = _t144*_t287;
  const double _t289 = _t140*_t23;
  const double _t290 = _t138*_t73 - 0.2e1*_t139;
  const double _t291 = _t119*_t226;
  const double _t292 = _t144*_t291;
  const double _t293 = 0.3e1*_t145;
  const double _t294 = _t111*_t81;
  const double _t295 = _t294*_t63;
  const double _t296 = _t16*_t284;
  const double _t297 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t135*_t3*_t30*_t40*_t41*_t42 + (0.1e1 / 0.36e2)*_hc1[0]*_t100*_t41*_t42*_t63*_t77*_t78*_t79*_t97 - _t138*_t75 - _t138*_t82 - 0.1e1 / 0.18e2*_t295 - _t296;
  const double _t298 = _t146*_t63;
  const double _t299 = -_t113*_t137 + _t116*_t285 + _t126*_t142 + _t127*_t297 + _t135*_t286 + _t144*_t192 + _t192*_t289 + _t235*_t290 - _t237*_t298 + _t27*_t284 - 0.4e1*_t288*_t51 - _t292*_t293;
  const double _t300 = _t299*_t71;
  const double _t301 = -_t163;
  const double _t302 = _t301*_t85;
  const double _t303 = _t183*_t269;
  const double _t304 = _t303*_t69;
  const double _t305 = 0.2e1*_t165;
  const double _t306 = -_t132 - _t134;
  const double _t307 = 0.2e1*_t137;
  const double _t308 = _t109*_t42*_t64;
  const double _t309 = _t308*_t46*_t48;
  const double _t310 = _t16*_t306;
  const double _t311 = _t133*_t309 - _t310;
  const double _t312 = _t151*_t156;
  const double _t313 = 0.2e1*_t142;
  const double _t314 = 0.4e1*_t154;
  const double _t315 = _t287*_t314;
  const double _t317 = 0.4e1*_t298;
  const double _t318 = _t226*_t60;
  const double _t319 = 0.6e1*_t154;
  const double _t320 = _t116*_t154*_t161 + _t127*_t311 - _t135*_t307 + _t140*_t313 - _t140*_t317 + _t158*_t318*_t319 - _t160*_t51 - _t161*_t316*_t60 + _t27*_t306 + _t312*_t59 - _t315*_t59;
  const double _t321 = _t320*_t71;
  const double _t322 = (_t63 * _t63 * _t63);
  const double _t324 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t325 = _t249*_t324;
  const double _t326 = _t226*_t325;
  const double _t327 = 0.6e1*_t322*_t326;
  const double _t328 = -0.1e1 / 0.64e2*_t108*_t11*_t117*_t17*_t18*_t210*_t23*_t324*_t63*params->BB - 0.6e1*_t117*_t157*_t322*_t41*_t97 + _t158*_t323*_t66 + _t23*_t327;
  const double _t329 = -_t328;
  const double _t330 = _t329*_t71;
  const double _t331 = _t301*_t84;
  const double _t332 = _t331*_t70;
  const double _t333 = _t163*_t305;
  const double _t334 = _t269*_t69;
  const double _t335 = _t182*_t70;
  const double _t336 = _t334*_t335;
  const double _t339 = _t172*_t338;
  const double _t343 = (0.1e1 / 0.216e3)*_hc0[4]*_t342;
  const double _t344 = (0.140e3 / 0.81e2)*_t31*_t87;
  const double _t345 = (0.40e2 / 0.81e2)*_t11*_t178;
  const double _t346 = _t181*_t83;
  const double _t347 = params->gamma/(_t34 * _t34 * _t34 * _t34);
  const double _t348 = _t347*_t62;
  const double _t349 = _t346*_t348;
  const double _t350 = _t129*_t182;
  const double _t351 = 0.4e1*_t115;
  const double _t352 = _t181*_t183;
  const double _t353 = _t129*_t84;
  const double _t354 = 0.6e1*_t113;
  const double _t355 = 0.4e1*_t191;
  const double _t356 = _t15*_t225;
  const double _t357 = _t291*_t356;
  const double _t358 = pow(_t25, -0.5e1);
  const double _t359 = _t120*_t358;
  const double _t360 = _t118*_t234;
  const double _t361 = _t126*_t51;
  const double _t367 = _hc1[0]*_t99;
  const double _t368 = _t10*_t367;
  const double _t370 = _hc0[1]*_hc0[3];
  const double _t371 = _t369*_t370;
  const double _t372 = _t216*_t366;
  const double _t374 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t375 = _t369*_t373*_t374;
  const double _t376 = _t10*_t375;
  const double _t377 = ((_hc0[2]) * (_hc0[2]));
  const double _t378 = _t369*_t377;
  const double _t379 = _t208*_t366;
  const double _t380 = _hc0[2]*_t100;
  const double _t381 = _t369*_t380;
  const double _t382 = _hc1[0]*_t107;
  const double _t383 = (_t42 * _t42 * _t42 * _t42)/pow(_t13, 0.5e1);
  const double _t384 = (0.5e1 / 0.864e3)*_t379;
  const double _t385 = _t218*_t220;
  const double _t386 = -_hc0[2]*_t101*_t107*_t213*_t249*_t369 + (0.1e1 / 0.165888e6)*_hc0[4]*_t10*_t365*_t47 + (0.1e1 / 0.6912e4)*_hc1[0]*_t376*_t383 + (0.1e1 / 0.20736e5)*_t10*_t215*_t371 - _t103*_t364 + (0.7e1 / 0.82944e5)*_t108*_t376*_t382 + (0.565e3 / 0.10368e5)*_t112*_t363 + (0.13685e5 / 0.7776e4)*_t197*_t202 + _t201*_t211*_t381 + _t201*_t215*_t378 + (0.5e1 / 0.5184e4)*_t205*_t366 + (0.5e1 / 0.5184e4)*_t211*_t379 + (0.5e1 / 0.864e3)*_t215*_t372 - _t217*_t221*_t375 + _t222*_t381 - _t249*_t382*_t384 + _t364*_t96 - 0.5e1 / 0.1728e4*_t367*_t372 - 0.1e1 / 0.41472e5*_t368*_t371 - 0.1e1 / 0.55296e5*_t368*_t378 - 0.1e1 / 0.165888e6*_t376*_t44 + _t384*_t385 + (0.3325e4 / 0.15552e5)*_t50/pow(na, 0.9e1) + (0.910e3 / 0.243e3)*_t8*gaa/(na * na * na * na * na * na * POW_1_3(na));
  const double _t387 = _t318*_t356;
  const double _t388 = _t23*_t230;
  const double _t389 = (0.1e1 / 0.3e1)*_t122;
  const double _t390 = _t243*_t249;
  const double _t391 = (0.4e1 / 0.3e1)*_t74;
  const double _t392 = _t233*_t250*_t40*_t43;
  const double _t393 = _t210*_t242;
  const double _t396 = _t342*_t373*_t374;
  const double _t397 = _hc0[2]*_t240;
  const double _t398 = _t107*_t390;
  const double _t399 = -0.3e1*_t268 + 0.3e1*_t68;
  const double _t400 = _t148*_t182;
  const double _t401 = _t269*_t83;
  const double _t402 = 0.2e1*_t401;
  const double _t403 = 0.2e1*_t273;
  const double _t405 = (0.1e1 / 0.4608e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t18*_t202*_t3*_t41*_t42*_t97*gaa*params->BB - _hc0[1]*_hc1[0]*_t204*_t247*_t281*gaa + (0.1e1 / 0.256e3)*_hc1[0]*_t100*_t198*_t41*_t42*_t91*_t97*gaa*params->BB + (0.1e1 / 0.2304e4)*_hc1[0]*_t107*_t108*_t18*_t202*_t208*_t210*_t3*gaa*params->BB - 0.1e1 / 0.128e3*_t111*_t199*gaa - _t195 - 0.595e3 / 0.1296e4*_t196*_t21*gaa - 0.455e3 / 0.10368e5*_t200*_t49*gaa - _t206*_t404 - _t207*_t95*gaa - 0.1e1 / 0.2304e4*_t209*_t385*gaa - _t212*_t404;
  const double _t406 = _t140*_t51;
  const double _t407 = _t118*_t290;
  const double _t408 = _t287*_t63;
  const double _t409 = _t192*_t63;
  const double _t410 = _t144*_t226;
  const double _t411 = 0.6e1*_t145;
  const double _t412 = _t291*_t411*_t63;
  const double _t413 = _t250*_t63;
  const double _t414 = _t177*_t63*_t80;
  const double _t415 = _t135*_t45;
  const double _t416 = _t161*_t23;
  const double _t417 = (0.1e1 / 0.192e3)*_t11*_t157*_t17*_t18*_t23*_t41*_t53*_t97*params->BB + 0.4e1*_t14*_t154*_t40*_t53*_t64 - _t153*_t316 - _t314*_t416;
  const double _t418 = _t348*_t399;
  const double _t419 = _t276 + _t278 - _t279 + _t280 + _t283;
  const double _t420 = _t150*_t161;
  const double _t421 = 0.12e2*_t154;
  const double _t422 = _t158*_t226;
  const double _t423 = 0.2e1*_t407;
  const double _t425 = _t417*_t69;
  const double _t426 = 0.2e1*_t301;
  const double _t427 = 0.3e1*_t334;
  const double _t428 = 0.3e1*_t165;
  const double _t430 = 0.24e2*(_t63 * _t63 * _t63 * _t63);
  const double _t431 = (0.3e1 / 0.32e2)*_t150*_t154;
  const double _t432 = pow(_hc1[0], 0.5e1)*_t252*_t373;
  const double _t433 = _t70*na;
  const double _t434 = _t163*na;
  const double _t435 = _t335*na;

  const double zk = _t29;
  const double dF_dna = _t29 + na*(-_t33 + _t35*_t62*params->gamma);
  const double dF_dgaa = _t72*na;
  const double d2F_dna2 = 0.2e1*_t62*_t71 - _t73 + na*(_t130 + _t75 + _t82 + _t86);
  const double d2F_dna_dgaa = _t72 + na*(_t131 + _t149);
  const double d2F_dgaa2 = _t164*na + _t166*na;
  const double d3F_dna3 = 0.3e1*_t130 + _t167 + _t169 + 0.3e1*_t86 + na*(-_t174 - _t176 - _t180 + _t185 + 0.2e1*_t187 + _t189 + _t267);
  const double d3F_dna2_dgaa = 0.2e1*_t131 + 0.2e1*_t149 + na*(_t270 + _t272 + _t274 + _t275 + _t300);
  const double d3F_dna_dgaa2 = _t164 + _t166 + na*(_t148*_t305 + _t302 + _t304 + _t321);
  const double d3F_dgaa3 = _t330*na + _t332*na + _t333*na + _t336*na;
  const double d4F_dna4 = -0.1e1 / 0.9e1*_t173 - 0.56e2 / 0.27e2*_t175 - 0.4e1 / 0.9e1*_t179 + 0.4e1*_t185 + 0.8e1*_t187 + 0.4e1*_t189 + 0.4e1*_t267 + na*(_t184*(-0.2e1*_t114 - 0.2e1*_t121 - 0.2e1*_t128 - _t351*_t51) + 0.3e1*_t186*_t266 + 0.2e1*_t188*_t352 + 0.3e1*_t188*_t353 - _t266*_t85 + _t339 + _t343 + _t344 + _t345 + 0.3e1*_t346*_t350 + _t349*(-0.3e1*_t52 - 0.3e1*_t61) + _t71*(_t126*_t354*_t54 + _t127*((0.2e1 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t107*_t108*_t170*_t171*_t51*_t97 + (0.2e1 / 0.3e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t171*_t23*_t337*_t41*_t42*_t97 + (0.1e1 / 0.54e2)*_hc0[1]*_hc0[3]*_hc1[0]*_t1*_t194*_t23*_t341*_t41*_t42*_t97 + (0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t223*_t3*_t30*_t40*_t41*_t42 + (0.56e2 / 0.27e2)*_hc0[1]*_hc1[0]*_t1*_t3*_t36*_t40*_t41*_t42*_t51 + (0.1e1 / 0.6e1)*_hc0[2]*_hc1[0]*_t1*_t100*_t107*_t108*_t194*_t210*_t23*_t341 + (0.4e1 / 0.9e1)*_hc0[2]*_hc1[0]*_t177*_t40*_t41*_t42*_t51*_t78*_t79 + (0.1e1 / 0.9e1)*_hc0[3]*_hc1[0]*_t170*_t171*_t40*_t41*_t42*_t51 + (0.1e1 / 0.6e1)*_hc1[0]*_t1*_t194*_t217*_t219*_t23*_t341*_t373*_t374 + (0.1e1 / 0.216e3)*_hc1[0]*_t1*_t194*_t23*_t341*_t373*_t374*_t41*_t42 + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t194*_t23*_t341*_t377*_t41*_t42*_t97 + (0.8e1 / 0.9e1)*_hc1[0]*_t100*_t107*_t108*_t177*_t51*_t78*_t79*_t97 + (0.40e2 / 0.81e2)*_hc1[0]*_t100*_t11*_t23*_t41*_t42*_t78*_t79*_t97 + (0.1e1 / 0.6e1)*_hc1[0]*_t100*_t113*_t41*_t42*_t77*_t78*_t79*_t97 + (0.4e1 / 0.3e1)*_hc1[0]*_t107*_t108*_t171*_t208*_t210*_t23*_t337 + (0.2e1 / 0.3e1)*_hc1[0]*_t170*_t171*_t208*_t210*_t217*_t219*_t51 + (0.1e1 / 0.9e1)*_hc1[0]*_t170*_t171*_t208*_t210*_t41*_t42*_t51 - _t100*_t395*_t56*_t76 - 0.7e1 / 0.108e3*_t108*_t122*_t396 - 0.80e2 / 0.81e2*_t11*_t123*_t254 - 0.1e1 / 0.3e1*_t113*_t294 - _t113*_t392 - _t122*_t239*_t247*_t394 - 0.1e1 / 0.27e2*_t123*_t342*_t370 - 0.1e1 / 0.36e2*_t123*_t342*_t377 - _t16*_t386 - _t220*_t252*_t393*_t394 - _t251*_t252*_t380*_t395 - 0.4e1 / 0.9e1*_t255*_t260 - 0.2e1 / 0.3e1*_t258*_t398 - 0.1e1 / 0.3e1*_t260*_t397 - _t263*_t391 - _t338*_t393*_t56 - _t339*_t57 - _t343*_t57 - _t344*_t57 - _t345*_t57 - 0.1e1 / 0.9e1*_t383*_t396*_t55) + _t192*_t354*_t59 + 0.8e1*_t192*_t361 + _t223*_t351 + _t228*(_hc0[1]*_hc1[0]*_t1*_t3*_t30*_t40*_t41*_t42*_t51 + (0.1e1 / 0.12e2)*_hc1[0]*_t100*_t23*_t41*_t42*_t77*_t78*_t79*_t97 - _t109*_t124*_t246 - 0.3e1*_t125 - _t167*_t57 - _t169*_t57) + 0.4e1*_t229*_t265 + 0.2e1*_t234*_t387 + _t235*(-0.1e1 / 0.6e1*_hc0[2]*_t241 - 0.1e1 / 0.3e1*_t124*_t214*_t258 + _t173*_t232 + (0.28e2 / 0.27e2)*_t175*_t57 + (0.2e1 / 0.9e1)*_t179*_t57 + (0.1e1 / 0.3e1)*_t220*_t253 + (0.1e1 / 0.18e2)*_t245 + _t248*_t389 - 0.2e1 / 0.9e1*_t256 + (0.4e1 / 0.9e1)*_t257 - _t259*_t391 + _t262*_t99 + _t263*_t32 - 0.2e1*_t264 - _t389*_t390 - _t392*_t51) + 0.3e1*_t236*_t265 + _t27*_t386 + _t355*_t357 + _t355*_t360 + _t356*_t359*((0.2e1 / 0.3e1)*_t32*_t57 - 0.4e1*_t58) + _t357*_t388 + _t360*_t388));
  const double d4F_dna3_dgaa = 0.3e1*_t270 + 0.3e1*_t272 + 0.3e1*_t274 + 0.3e1*_t275 + 0.3e1*_t300 + na*(_t165*_t266 + _t184*(0.4e1*_t117*_t14*_t23*_t40*_t59*_t63*_t64 - 0.2e1*_t136 + 0.2e1*_t14*_t40*_t51*_t53*_t63*_t64 - 0.2e1*_t141 - 0.2e1*_t143) + 0.2e1*_t186*_t299 + _t188*_t271 + _t188*_t303 + _t273*_t352 - _t299*_t85 + _t346*_t400 + _t349*_t399 + _t350*_t402 + _t353*_t403 + _t71*(0.3e1*_t115*_t284 - 0.4e1*_t119*_t144*_t145*_t225*_t358 - _t126*_t412 + _t127*((0.1e1 / 0.12e2)*_t102*_t135*_t81 - 0.1e1 / 0.9e1*_t102*_t414 + (0.2e1 / 0.9e1)*_t111*_t414 - _t135*_t214*_t261 + _t138*_t174 + _t138*_t176 + _t138*_t180 - _t16*_t405 - _t167*_t415 - _t168*_t240*_t367*_t63 - _t169*_t415 + _t214*_t397*_t413 + _t217*_t244*_t251*_t63 + _t224*_t284*_t45 + (0.1e1 / 0.36e2)*_t244*_t44*_t63 - _t398*_t413) + _t135*_t193*_t59 + _t135*_t230*_t54 - _t137*_t223 + _t142*_t265 + _t144*_t360 - _t147*_t265*_t63 - 0.9e1*_t152*_t292*_t51 + _t190*_t285 + 0.3e1*_t191*_t407 + _t193*_t406 + _t228*(_t138*_t224 - 0.3e1*_t139) + 0.3e1*_t229*_t297 + _t23*_t237*_t407 - _t234*_t293*_t410 + _t235*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t135*_t3*_t30*_t40*_t41*_t42 + (0.1e1 / 0.18e2)*_hc1[0]*_t100*_t41*_t42*_t63*_t77*_t78*_t79*_t97 - _t138*_t231 - 0.1e1 / 0.18e2*_t138*_t233 - 0.1e1 / 0.9e1*_t295 - 0.2e1*_t296) + 0.2e1*_t236*_t297 + _t237*_t409 + _t27*_t405 - _t288*_t354 + _t289*_t357 + _t289*_t360 + _t290*_t387 + _t292*_t356 - 0.6e1*_t361*_t408));
  const double d4F_dna2_dgaa2 = 0.4e1*_t148*_t165 + 0.2e1*_t302 + 0.2e1*_t304 + 0.2e1*_t321 + na*(_t129*_t331 + _t184*_t417 + _t186*_t320 + _t271*_t403 + _t299*_t305 + _t303*_t403 - _t320*_t85 + _t334*_t350 + _t400*_t402 + _t401*_t418 + _t71*(-_t113*_t160 + _t113*_t162 + _t116*_t311*_t54 + _t119*_t151*_t287*_t59 + _t126*_t23*_t319*_t422 + _t126*_t312 - _t126*_t315 - _t126*_t316*_t416 + _t127*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t3*_t30*_t306*_t40*_t41*_t42 + (0.1e1 / 0.4608e4)*_t100*_t108*_t210*_t42*_t64*_t90*_t91*params->BB - _t100*_t218*_t282*_t64 - 0.1e1 / 0.1728e4*_t104*_t309 - _t16*_t419 - _t277*_t308) + 0.4e1*_t135*_t285 - 0.8e1*_t135*_t288 + 0.2e1*_t140*_t409 - _t140*_t412 + _t144*_t423 - _t152*_t291*_t319*_t59 - _t158*_t227*_t424 + _t158*_t359*_t421 - 0.1e1 / 0.96e2*_t191*_t420 + _t191*_t421*_t422 + _t235*((0.1e1 / 0.1152e4)*_t309*_t39 - 0.2e1*_t310) + _t236*_t311 + _t27*_t419 - _t284*_t307 + _t286*_t306 + _t289*_t423 - _t290*_t410*_t411 + _t297*_t313 - _t297*_t317 - 0.8e1*_t406*_t408));
  const double d4F_dna_dgaa3 = _t330 + _t332 + _t333 + _t336 + na*(_t183*_t425 + 0.3e1*_t271*_t301 + _t303*_t426 + _t320*_t428 + _t328*_t85 + _t334*_t418 + _t400*_t427 + _t71*(0.3e1*_hc1[0]*_t12*_t311*_t53*_t63 + (0.1e1 / 0.64e2)*_t108*_t11*_t117*_t17*_t18*_t210*_t324*_t51*_t63*params->BB + (0.3e1 / 0.64e2)*_t108*_t11*_t17*_t18*_t210*_t226*_t23*_t324*_t59*_t63*params->BB + (0.1e1 / 0.128e3)*_t11*_t14*_t140*_t17*_t18*_t40*_t53*_t64*params->BB + 0.6e1*_t117*_t135*_t154*_t157*_t41*_t97 - _t135*_t159*_t424 - 0.3e1*_t137*_t306 + 0.18e2*_t140*_t154*_t157*_t226*_t23*_t41*_t97 - _t140*_t287*_t421 - 0.1e1 / 0.32e2*_t144*_t420 + 0.18e2*_t157*_t226*_t322*_t41*_t59*_t97 - _t161*_t289*_t323 - 0.6e1*_t298*_t311 - 0.24e2*_t322*_t325*_t358*_t60 - _t327*_t51));
  const double d4F_dgaa4 = _t182*_t427*_t434 + _t269*_t426*_t435 + _t328*_t433*_t84 + _t329*_t428*na + 0.3e1*_t331*_t434 + _t334*_t347*_t399*_t433 + _t425*_t435 + _t71*na*(_t117*_t325*_t431 + _t117*_t429*_t432 - _t226*_t431*_t432 - _t325*_t429*_t53 - _t326*_t430 + _t358*_t430*_t432);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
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
  double _hc0[5];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[15];
  DMC(p, _t6, 0, _hc2);
  double _hc3[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t6, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t6, _hc4);
  double _hc5[15];
  mbeta(p, 0, 0, _hc5);
  const double _t14 = (_hc0[0] + _hc1[0] - 0.2e1)/(0.2e1*_t13 - 0.2e1);
  const double _t16 = _hc2[0]*(_t1 * _t1 * _t1 * _t1)*_t14/(_t2 * _t2 * _t2 * _t2) + 0.4e1*_hc3[0]*_t14*_t15*na*nb*((0.9e1 / 0.4e1)*_t13 - 0.9e1 / 0.4e1)*((_t1 * _t1)*_t15 + 0.1e1) + _hc4[0];
  const double _t17 = (0.1e1 / ((xc_expm1(-_t12*_t16/_t11))));
  const double _t19 = _hc5[0]*_t12*((0.1e1 / 0.768e3)*M_CBRT3*(M_CBRTPI * M_CBRTPI)*_hc5[0]*_t12*_t17*(_t18 * _t18)*params->BB/((_t10 * _t10 * _t10 * _t10)*(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t18*_t5/((_t10 * _t10)*(_t2 * _t2 * POW_1_3(_t2))));

  const double zk = _t11*params->gamma*xc_log1p(_t19/(_t17*_t19 + 0.1e1)) + _t16;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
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
  double _hc0[5];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[15];
  DMC(p, _t7, 0, _hc2);
  double _hc3[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t7, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t7, _hc4);
  double _hc5[15];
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
  const double _t93 = _hc2[5]*_t36*_t90/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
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
  double _hc0[5];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[15];
  DMC(p, _t7, 0, _hc2);
  double _hc3[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t7, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t7, _hc4);
  double _hc5[15];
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
  const double _t108 = _hc2[5]*_t6;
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
  const double _t294 = (0.1e1 / 0.9e1)*_hc3[2]*_t289*_t292*_t44*_t59 + _hc4[2]*_t290 + _t101*_t291 + 0.24e2*_t117*_t36*_t46 + (0.32e2 / 0.9e1)*_t119*_t292*_t293 + _t34*_t38*(_hc2[9]*_t290 + _t108*_t291) + 0.20e2*_t35*_t37/pow(_t2, 0.6e1) + _t268*_t283/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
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
  double _hc0[5];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[15];
  DMC(p, _t10, 0, _hc2);
  double _hc3[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t10, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t10, _hc4);
  double _hc5[15];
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
  const double _t112 = _hc2[5]*_t8;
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
  const double _t304 = _hc2[9]*_t298;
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
  const double _t784 = _hc2[5]*_t111*_t33*_t9;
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
  const double _t832 = _t105*_t5*_t7*(-0.1e1 / 0.216e3*_hc2[12]*_t298*_t300 - 0.1e1 / 0.27e2*_hc2[9]*_t12*_t8) - _t112*_t829 - 0.2e1 / 0.27e2*_t304*_t713;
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
  const double _t1069 = _t1048*_t147 - _t1049*_t910 - _t1050*_t919 - _t191*_t918 - _t374*_t578 - _t468*_t916 - _t472*_t916 - _t506*_t581 - _t55*(_hc2[0]*_t1052*_t32*_t33*_t37 + 0.48e2*_hc2[0]*_t108*_t35*_t37*_t43 + 0.32e2*_hc2[0]*_t108*_t37*_t80*_t88 + 0.40e2*_hc2[0]*_t197*_t308*_t33*_t37 + 0.20e2*_hc2[0]*_t308*_t33*_t37*_t88 + 0.12e2*_hc2[0]*_t32*_t37*_t43*_t88 + 0.4e1*_hc2[0]*_t32*_t37*_t549*_t80 + 0.2e1*_hc2[5]*_t111*_t35*_t37*_t43*_t5*_t7 + (0.4e1 / 0.3e1)*_hc2[5]*_t111*_t37*_t5*_t7*_t80*_t88 + (0.8e1 / 0.3e1)*_hc2[5]*_t197*_t311*_t33*_t37*_t5*_t7 + (0.4e1 / 0.3e1)*_hc2[5]*_t311*_t33*_t37*_t5*_t7*_t88 + 0.8e1*_hc3[0]*_t100*_t197*_t37*_t41*_t45*na + 0.24e2*_hc3[0]*_t100*_t32*_t35*_t37*_t45*na*nb + 0.4e1*_hc3[0]*_t100*_t37*_t41*_t45*_t549*na*nb + 0.4e1*_hc3[0]*_t1052*_t37*_t41*_t44*_t45*na*nb + 0.4e1*_hc3[0]*_t1057*_t35*_t37*_t41*_t45*na*nb + 0.8e1*_hc3[0]*_t194*_t197*_t37*_t41*_t45*nb + 0.48e2*_hc3[0]*_t194*_t32*_t35*_t37*_t45*na*nb + 0.8e1*_hc3[0]*_t194*_t35*_t37*_t41*_t45 + 0.8e1*_hc3[0]*_t194*_t37*_t41*_t45*_t478*na*nb + 0.8e1*_hc3[0]*_t194*_t37*_t41*_t45*_t88*na + 0.48e2*_hc3[0]*_t197*_t32*_t37*_t44*_t45*na*nb + 0.8e1*_hc3[0]*_t197*_t37*_t41*_t44*_t45 + 0.8e1*_hc3[0]*_t197*_t37*_t41*_t45*_t498*na*nb + 0.48e2*_hc3[0]*_t32*_t35*_t37*_t44*_t45*na + 0.24e2*_hc3[0]*_t32*_t35*_t37*_t44*_t45*nb + 0.24e2*_hc3[0]*_t32*_t37*_t44*_t45*_t88*na*nb + 0.8e1*_hc3[0]*_t35*_t37*_t41*_t45*_t498*na + 0.4e1*_hc3[0]*_t35*_t37*_t41*_t45*_t555*nb + 0.8e1*_hc3[0]*_t37*_t41*_t44*_t45*_t478*na + 0.4e1*_hc3[0]*_t37*_t41*_t44*_t45*_t549*nb + 0.4e1*_hc3[0]*_t37*_t41*_t45*_t555*_t88*na*nb + (0.32e2 / 0.9e1)*_hc3[1]*_t100*_t321*_t35*_t37*_t45*_t5*_t7*na*nb + (0.64e2 / 0.9e1)*_hc3[1]*_t194*_t321*_t35*_t37*_t45*_t5*_t7*na*nb + (0.64e2 / 0.9e1)*_hc3[1]*_t197*_t321*_t37*_t44*_t45*_t5*_t7*na*nb + (0.64e2 / 0.9e1)*_hc3[1]*_t321*_t35*_t37*_t44*_t45*_t5*_t7*na + (0.32e2 / 0.9e1)*_hc3[1]*_t321*_t35*_t37*_t44*_t45*_t5*_t7*nb + (0.32e2 / 0.9e1)*_hc3[1]*_t321*_t37*_t44*_t45*_t5*_t7*_t88*na*nb + (0.1e1 / 0.9e1)*_hc3[2]*_t100*_t296*_t297*_t35*_t37*_t45*_t67*na*nb + (0.2e1 / 0.9e1)*_hc3[2]*_t194*_t296*_t297*_t35*_t37*_t45*_t67*na*nb + (0.2e1 / 0.9e1)*_hc3[2]*_t197*_t296*_t297*_t37*_t44*_t45*_t67*na*nb + (0.2e1 / 0.9e1)*_hc3[2]*_t296*_t297*_t35*_t37*_t44*_t45*_t67*na + (0.1e1 / 0.9e1)*_hc3[2]*_t296*_t297*_t35*_t37*_t44*_t45*_t67*nb + (0.1e1 / 0.9e1)*_hc3[2]*_t296*_t297*_t37*_t44*_t45*_t67*_t88*na*nb - _t1054 - _t1055 - _t1056 - _t1058 - _t1059 - _t1060 - _t1061 - _t1062 - _t1064 - _t1066 - _t1067 - _t1068 + 0.2e1*_t197*_t305*_t32*_t33*_t37 - _t278 - _t283 - _t285 - _t286 + _t305*_t32*_t33*_t37*_t88 - _t538 - _t539 - _t962 - _t963 - _t965 - _t966 - _t967 - _t968 - _t969 - _t970 - _t971 - _t972 - _t973 - _t974 - _t975 - _t976 - _t977 - _t979 - _t980) - _t560*_t759 - _t573*_t754;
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
  const double _t1118 = -_t1049*_t1098 - 0.3e1*_t1050*_t191 + _t1101*_t147 - _t191*_t371*_t573 - 0.2e1*_t468*_t578 - 0.3e1*_t470*_t560 - 0.3e1*_t472*_t578 - _t55*(0.96e2*_hc2[0]*_t108*_t197*_t37*_t80 + _hc2[0]*_t1102*_t32*_t33*_t37 + 0.60e2*_hc2[0]*_t197*_t308*_t33*_t37 + 0.36e2*_hc2[0]*_t197*_t32*_t37*_t43 + 0.4e1*_hc2[5]*_t111*_t197*_t37*_t5*_t7*_t80 + 0.4e1*_hc2[5]*_t197*_t311*_t33*_t37*_t5*_t7 + 0.4e1*_hc3[0]*_t1102*_t37*_t41*_t44*_t45*na*nb + 0.4e1*_hc3[0]*_t1109*_t35*_t37*_t41*_t45*na*nb + 0.24e2*_hc3[0]*_t194*_t197*_t37*_t41*_t45*na + 0.72e2*_hc3[0]*_t194*_t32*_t35*_t37*_t45*na*nb + 0.12e2*_hc3[0]*_t194*_t37*_t41*_t45*_t549*na*nb + 0.72e2*_hc3[0]*_t197*_t32*_t37*_t44*_t45*na*nb + 0.12e2*_hc3[0]*_t197*_t37*_t41*_t45*_t555*na*nb + 0.72e2*_hc3[0]*_t32*_t35*_t37*_t44*_t45*na + 0.12e2*_hc3[0]*_t35*_t37*_t41*_t45*_t555*na + 0.12e2*_hc3[0]*_t37*_t41*_t44*_t45*_t549*na + (0.32e2 / 0.3e1)*_hc3[1]*_t194*_t321*_t35*_t37*_t45*_t5*_t7*na*nb + (0.32e2 / 0.3e1)*_hc3[1]*_t197*_t321*_t37*_t44*_t45*_t5*_t7*na*nb + (0.32e2 / 0.3e1)*_hc3[1]*_t321*_t35*_t37*_t44*_t45*_t5*_t7*na + (0.1e1 / 0.3e1)*_hc3[2]*_t194*_t296*_t297*_t35*_t37*_t45*_t67*na*nb + (0.1e1 / 0.3e1)*_hc3[2]*_t197*_t296*_t297*_t37*_t44*_t45*_t67*na*nb + (0.1e1 / 0.3e1)*_hc3[2]*_t296*_t297*_t35*_t37*_t44*_t45*_t67*na - _t1028 - _t1068 - _t1103 - _t1104 - _t1105 - _t1107 - _t1108 - _t1110 - _t1111 - _t1112 - _t1113 - _t1114 - _t1115 - _t1116 - _t1117 + 0.3e1*_t197*_t305*_t32*_t33*_t37 - _t822 - _t824 - _t826);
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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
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
  const double _t21 = 0.2e1*nb;
  const double _t22 = -_t21;
  const double _t23 = _t3*(-_t14 - _t22) <= 0;
  const double _t24 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t25 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t16, _t17*_t20) + (0.1e1 / 0.2e1)*my_piecewise3(_t23, _t16, _t20*_t24);
  const double _t26 = (_t25 * _t25);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t29 = _t28*_t6;
  const double _t30 = _t27*_t29;
  const double _t31 = _t12*_t30;
  const double _t32 = (0.1e1 / 0.48e2)*_t31;
  const double _t33 = (_t11 * _t11);
  const double _t34 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t35 = (_t1 * _t1 * _t1 * _t1);
  const double _t36 = _t34*_t35;
  const double _t38 = M_CBRT2;
  const double _t39 = (0.1e1 / ((0.2e1*_t38 - 0.2e1)));
  const double _t42 = 0.4e1*na;
  const double _t43 = (0.1e1 / (_t2 * _t2));
  const double _t45 = (_t1 * _t1);
  const double _t46 = _t43*_t45 + 0.1e1;
  const double _t47 = (0.9e1 / 0.4e1)*_t38 - 0.9e1 / 0.4e1;
  const double _t54 = (_t25 * _t25 * _t25);
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = (0.1e1 / ((params->gamma)));
  const double _t57 = _t55*_t56;
  const double _t62 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
  const double _t63 = M_CBRT3;
  const double _t64 = (M_CBRTPI * M_CBRTPI);
  const double _t65 = _t63*_t64*params->BB;
  const double _t66 = _t62*_t65;
  const double _t69 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t70 = (0.1e1 / 0.768e3)*_t69;
  const double _t79 = _t54*params->gamma;
  const double _t82 = (_t1 * _t1 * _t1);
  const double _t83 = _t34*_t82;
  const double _t85 = -_t1*_t43;
  const double _t86 = _t3 + _t85;
  const double _t87 = -_t3;
  const double _t88 = _t1*_t43;
  const double _t89 = _t87 + _t88;
  const double _t93 = 0.4e1*nb;
  const double _t96 = _t42*_t43;
  const double _t98 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t99 = 0.2e1*_t98;
  const double _t100 = _t45*_t99;
  const double _t101 = _t13 + _t22;
  const double _t102 = -_t100 + _t101*_t43;
  const double _t107 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t108 = _t107*_t8;
  const double _t111 = pow(_t2, -0.5e1);
  const double _t112 = _t111*_t35;
  const double _t114 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t120 = 0.8e1*na;
  const double _t124 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t125 = _t124*_t8;
  const double _t127 = _t46*_t47;
  const double _t130 = (0.2e1 / 0.3e1)*na;
  const double _t135 = _t18/(_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t136 = (0.2e1 / 0.3e1)*_t135;
  const double _t137 = _t136*_t24;
  const double _t138 = my_piecewise3(_t23, 0, -_t137);
  const double _t139 = (0.1e1 / (POW_1_3(na)));
  const double _t140 = _t136*_t17;
  const double _t141 = my_piecewise3(_t15, 0, (0.2e1 / 0.3e1)*_t139*_t18*_t19 - _t140);
  const double _t142 = _t138 + _t141;
  const double _t143 = -_t142;
  const double _t144 = pow(_t25, -0.5e1);
  const double _t145 = -0.2e1*_t138 - 0.2e1*_t141;
  const double _t146 = _t33*_t70;
  const double _t148 = (0.3e1 / 0.2e1)*_t138 + (0.3e1 / 0.2e1)*_t141;
  const double _t149 = -_t148;
  const double _t150 = _t56*_t62;
  const double _t161 = _t124*_t30;
  const double _t162 = (0.7e1 / 0.144e3)*_t161;
  const double _t163 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t184 = _t26*params->gamma;
  const double _t188 = my_piecewise3(_t15, 0, -_t140);
  const double _t189 = (0.1e1 / (POW_1_3(nb)));
  const double _t190 = my_piecewise3(_t23, 0, -_t137 + (0.2e1 / 0.3e1)*_t18*_t189*_t19);
  const double _t191 = _t188 + _t190;
  const double _t192 = -_t191;
  const double _t193 = -0.2e1*_t188 - 0.2e1*_t190;
  const double _t194 = (0.3e1 / 0.2e1)*_t188 + (0.3e1 / 0.2e1)*_t190;
  const double _t195 = -_t194;
  const double _t197 = -_t101;
  const double _t198 = -_t100 + _t197*_t43;
  const double _t199 = _t3 + _t88;
  const double _t200 = _t85 + _t87;
  const double _t224 = _t96*nb;
  const double _t227 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t232 = (0.1e1 / ((params->gamma) * (params->gamma)));
  const double _t240 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t248 = 0.8e1*_t83;
  const double _t250 = 0.8e1*_t112;
  const double _t254 = 0.16e2*_t98;
  const double _t272 = -_t89;
  const double _t273 = (_t272 * _t272);
  const double _t274 = 0.2e1*_t43;
  const double _t275 = _t101*_t98 - _t274;
  const double _t276 = _t197*_t98;
  const double _t277 = _t274 + _t276;
  const double _t278 = (_t89 * _t89);
  const double _t282 = 0.32e2*_t82;
  const double _t284 = 0.8e1*nb;
  const double _t285 = _t284*_t43;
  const double _t291 = _t120 - 0.8e1*nb;
  const double _t292 = 0.6e1*_t34;
  const double _t293 = _t292*_t45;
  const double _t294 = _t274 + _t293;
  const double _t295 = -_t291*_t98 + _t294;
  const double _t300 = _t120*_t43;
  const double _t303 = 0.12e2*_t34;
  const double _t306 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t307 = (0.1e1 / (_t64));
  const double _t308 = _t306*_t307;
  const double _t310 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t311 = (0.1e1 / 0.36e2)*_t310;
  const double _t312 = _t12*_t8;
  const double _t313 = (0.2e1 / 0.9e1)*_t312;
  const double _t316 = _t36*_t39;
  const double _t319 = pow(_t2, -0.6e1);
  const double _t322 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t325 = 0.24e2*nb;
  const double _t333 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t351 = (0.10e2 / 0.9e1)*_t310;
  const double _t352 = _t18*_t24;
  const double _t353 = _t351*_t352;
  const double _t354 = my_piecewise3(_t23, 0, _t353);
  const double _t355 = (0.1e1 / (na * POW_1_3(na)));
  const double _t356 = (0.2e1 / 0.9e1)*_t20;
  const double _t357 = _t135*_t139;
  const double _t358 = my_piecewise3(_t15, 0, (0.10e2 / 0.9e1)*_t17*_t18*_t310 - _t355*_t356 - 0.8e1 / 0.9e1*_t357);
  const double _t359 = (0.3e1 / 0.2e1)*_t354 + (0.3e1 / 0.2e1)*_t358;
  const double _t360 = -_t359;
  const double _t364 = _t145*_t149;
  const double _t365 = _t144*_t56;
  const double _t371 = _t146*_t66;
  const double _t373 = (0.7e1 / 0.576e3)*_t163;
  const double _t374 = _t33*_t373;
  const double _t376 = _t144*_t65;
  const double _t378 = (0.1e1 / 0.384e3)*_t69;
  const double _t379 = _t145*_t378;
  const double _t380 = _t33*_t379;
  const double _t382 = _t30*_t333;
  const double _t383 = (0.35e2 / 0.216e3)*_t382;
  const double _t384 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t389 = _t29*_t55;
  const double _t390 = _t124*_t389;
  const double _t391 = _t143*_t390;
  const double _t392 = (0.7e1 / 0.72e2)*_t391;
  const double _t393 = _t354 + _t358;
  const double _t394 = -_t393;
  const double _t395 = _t12*_t389;
  const double _t396 = _t394*_t395;
  const double _t397 = (0.1e1 / 0.48e2)*_t396;
  const double _t398 = _t29*_t62;
  const double _t399 = _t12*_t398;
  const double _t400 = _t143*_t399;
  const double _t401 = _t149*_t400;
  const double _t402 = (0.1e1 / 0.48e2)*_t401;
  const double _t407 = -0.2e1*_t354 - 0.2e1*_t358;
  const double _t418 = _t378*_t66;
  const double _t419 = _t33*_t418;
  const double _t421 = -0.5e1 / 0.2e1*_t138 - 0.5e1 / 0.2e1*_t141;
  const double _t422 = pow(_t25, -0.6e1);
  const double _t452 = _t142*_t148;
  const double _t482 = 0.4e1*_t112;
  const double _t484 = 0.4e1*_t83;
  const double _t485 = 0.4e1*_t43;
  const double _t486 = _t43*_t93;
  const double _t489 = _t120*_t98;
  const double _t490 = _t489*nb;
  const double _t496 = -_t274;
  const double _t497 = _t42 - 0.4e1*nb;
  const double _t498 = -_t497*_t98;
  const double _t499 = _t497*_t98;
  const double _t500 = _t293 + _t496 + _t498 + _t499;
  const double _t502 = (0.2e1 / 0.3e1)*nb;
  const double _t512 = _t150*_t195;
  const double _t514 = _t17*_t18;
  const double _t515 = _t351*_t514;
  const double _t516 = my_piecewise3(_t15, 0, -0.4e1 / 0.9e1*_t357 + _t515);
  const double _t517 = _t135*_t189;
  const double _t518 = my_piecewise3(_t23, 0, _t353 - 0.4e1 / 0.9e1*_t517);
  const double _t519 = (0.3e1 / 0.2e1)*_t516 + (0.3e1 / 0.2e1)*_t518;
  const double _t520 = -_t519;
  const double _t530 = (0.7e1 / 0.1152e4)*_t33;
  const double _t537 = _t145*_t146;
  const double _t544 = _t192*_t390;
  const double _t545 = (0.7e1 / 0.144e3)*_t544;
  const double _t546 = (0.7e1 / 0.144e3)*_t391;
  const double _t547 = _t516 + _t518;
  const double _t548 = -_t547;
  const double _t549 = _t395*_t548;
  const double _t550 = (0.1e1 / 0.48e2)*_t549;
  const double _t551 = _t195*_t400;
  const double _t552 = (0.1e1 / 0.48e2)*_t551;
  const double _t556 = -0.2e1*_t516 - 0.2e1*_t518;
  const double _t558 = -0.5e1 / 0.2e1*_t188 - 0.5e1 / 0.2e1*_t190;
  const double _t585 = _t254*nb;
  const double _t594 = (_t199 * _t199);
  const double _t595 = _t101*_t98 + _t274;
  const double _t596 = _t276 + _t496;
  const double _t597 = -_t199;
  const double _t598 = (_t597 * _t597);
  const double _t605 = _t291*_t98 + _t294;
  const double _t608 = _t300*nb;
  const double _t615 = my_piecewise3(_t15, 0, _t515);
  const double _t616 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t617 = my_piecewise3(_t23, 0, (0.10e2 / 0.9e1)*_t18*_t24*_t310 - _t356*_t616 - 0.8e1 / 0.9e1*_t517);
  const double _t618 = (0.3e1 / 0.2e1)*_t615 + (0.3e1 / 0.2e1)*_t617;
  const double _t619 = -_t618;
  const double _t621 = 0.2e1*_t512;
  const double _t628 = _t33*_t378;
  const double _t631 = (0.7e1 / 0.72e2)*_t544;
  const double _t632 = _t615 + _t617;
  const double _t633 = -_t632;
  const double _t634 = _t395*_t633;
  const double _t635 = (0.1e1 / 0.48e2)*_t634;
  const double _t636 = (0.1e1 / 0.48e2)*_t399;
  const double _t637 = _t192*_t195;
  const double _t638 = _t636*_t637;
  const double _t640 = -0.2e1*_t615 - 0.2e1*_t617;
  const double _t751 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma)));
  const double _t765 = (0.1e1 / 0.192e3)*_t69;
  const double _t775 = (0.1e1 / 0.96e2)*_t69;
  const double _t782 = 0.12e2*_t112;
  const double _t784 = _t303*_t82;
  const double _t785 = 0.48e2*nb;
  const double _t786 = _t785*_t98;
  const double _t791 = _t325*_t98;
  const double _t805 = 0.240e3*_t319;
  const double _t812 = (_t272 * _t272 * _t272);
  const double _t813 = 0.6e1*_t98;
  const double _t814 = 0.6e1*na - 0.6e1*nb;
  const double _t815 = -_t814;
  const double _t816 = _t34*_t815;
  const double _t817 = _t813 + _t816;
  const double _t818 = -_t34*_t814;
  const double _t819 = -_t813 - _t818;
  const double _t820 = (_t89 * _t89 * _t89);
  const double _t821 = -_t485 + _t497*_t98;
  const double _t822 = _t485 + _t498;
  const double _t825 = 0.96e2*_t82;
  const double _t830 = 0.12e2*nb;
  const double _t831 = _t43*_t830;
  const double _t832 = _t325*_t43;
  const double _t837 = 0.36e2*na - 0.36e2*nb;
  const double _t838 = 0.12e2*_t98;
  const double _t839 = 0.24e2*_t111;
  const double _t840 = _t45*_t839;
  const double _t841 = _t838 + _t840;
  const double _t842 = _t34*_t837 - _t841;
  const double _t845 = 0.12e2*na;
  const double _t846 = _t43*_t845;
  const double _t858 = (0.1e1 / (M_PI));
  const double _t863 = (0.14e2 / 0.27e2)*_t124;
  const double _t865 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t869 = _t308*_t310;
  const double _t873 = pow(_t2, -0.7e1);
  const double _t877 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t881 = 0.96e2*na;
  const double _t885 = _t319*nb;
  const double _t886 = _t885*na;
  const double _t904 = 0.36e2*_t34;
  const double _t908 = 0.72e2*_t34;
  const double _t921 = (0.1e1 / 0.3e1)*na;
  const double _t922 = _t102*_t47;
  const double _t950 = _t390*_t394;
  const double _t951 = (0.7e1 / 0.48e2)*_t950;
  const double _t952 = (0.80e2 / 0.27e2)*_t865;
  const double _t953 = _t352*_t952;
  const double _t954 = -_t953;
  const double _t955 = my_piecewise3(_t23, 0, _t954);
  const double _t956 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t957 = (0.8e1 / 0.27e2)*_t20;
  const double _t958 = _t135*_t355;
  const double _t959 = _t18*_t310;
  const double _t960 = _t139*_t959;
  const double _t961 = _t514*_t952;
  const double _t962 = -_t961;
  const double _t963 = my_piecewise3(_t15, 0, _t956*_t957 + (0.4e1 / 0.9e1)*_t958 + (0.20e2 / 0.9e1)*_t960 + _t962);
  const double _t964 = _t955 + _t963;
  const double _t965 = -_t964;
  const double _t966 = _t395*_t965;
  const double _t967 = (0.1e1 / 0.48e2)*_t966;
  const double _t968 = _t333*_t389;
  const double _t969 = _t143*_t968;
  const double _t970 = (0.35e2 / 0.72e2)*_t969;
  const double _t971 = _t11*_t143;
  const double _t972 = _t124*_t398;
  const double _t973 = _t971*_t972;
  const double _t974 = _t149*_t973;
  const double _t975 = (0.1e1 / 0.24e2)*_t399;
  const double _t976 = _t149*_t394;
  const double _t977 = _t975*_t976;
  const double _t978 = (0.1e1 / 0.48e2)*_t11;
  const double _t979 = _t360*_t400;
  const double _t980 = _t144*_t29;
  const double _t981 = _t12*_t980;
  const double _t982 = (0.1e1 / 0.48e2)*_t981;
  const double _t983 = _t971*_t982;
  const double _t985 = (0.7e1 / 0.384e3)*_t33;
  const double _t986 = -0.2e1*_t955 - 0.2e1*_t963;
  const double _t988 = _t33*_t384;
  const double _t993 = _t163*_t66;
  const double _t994 = (0.7e1 / 0.192e3)*_t993;
  const double _t1002 = _t66*_t69;
  const double _t1003 = (0.1e1 / 0.128e3)*_t1002;
  const double _t1004 = _t1003*_t33;
  const double _t1009 = (0.3e1 / 0.2e1)*_t955 + (0.3e1 / 0.2e1)*_t963;
  const double _t1010 = -_t1009;
  const double _t1016 = _t422*_t56;
  const double _t1018 = _t364*_t421;
  const double _t1023 = _t149*_t150;
  const double _t1032 = -0.5e1 / 0.2e1*_t354 - 0.5e1 / 0.2e1*_t358;
  const double _t1034 = _t985*_t993;
  const double _t1036 = (0.1e1 / 0.256e3)*_t69;
  const double _t1037 = _t1036*_t33;
  const double _t1038 = _t145*_t376;
  const double _t1039 = _t1037*_t1038;
  const double _t1041 = _t1037*_t407;
  const double _t1045 = (0.1e1 / 0.128e3)*_t69;
  const double _t1059 = pow(_t25, -0.7e1);
  const double _t1060 = -0.3e1*_t138 - 0.3e1*_t141;
  const double _t1061 = _t1059*_t1060;
  const double _t1062 = _t1061*_t421;
  const double _t1063 = _t163*_t33;
  const double _t1064 = (0.7e1 / 0.192e3)*_t1063;
  const double _t1067 = _t1037*_t145;
  const double _t1068 = _t422*_t65;
  const double _t1072 = _t114*_t30;
  const double _t1073 = (0.455e3 / 0.648e3)*_t1072;
  const double _t1074 = _t1073*_t11;
  const double _t1075 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t1076 = (0.595e3 / 0.2592e4)*_t1075;
  const double _t1107 = (0.1e1 / 0.2e1)*_t138 + (0.1e1 / 0.2e1)*_t141;
  const double _t1133 = 0.24e2*_t34;
  const double _t1134 = _t1133*_t82;
  const double _t1140 = _t45*_t904;
  const double _t1159 = _t390*_t548;
  const double _t1160 = (0.7e1 / 0.72e2)*_t1159;
  const double _t1161 = _t11*_t1160;
  const double _t1162 = (0.7e1 / 0.144e3)*_t950;
  const double _t1163 = my_piecewise3(_t23, 0, (0.20e2 / 0.27e2)*_t18*_t189*_t310 - _t953);
  const double _t1164 = my_piecewise3(_t15, 0, (0.4e1 / 0.27e2)*_t958 + (0.40e2 / 0.27e2)*_t960 + _t962);
  const double _t1165 = _t1163 + _t1164;
  const double _t1166 = -_t1165;
  const double _t1167 = _t1166*_t395;
  const double _t1168 = (0.1e1 / 0.48e2)*_t1167;
  const double _t1169 = (0.35e2 / 0.108e3)*_t969;
  const double _t1170 = _t192*_t968;
  const double _t1171 = (0.35e2 / 0.216e3)*_t1170;
  const double _t1172 = (0.7e1 / 0.72e2)*_t973;
  const double _t1173 = _t1172*_t195;
  const double _t1174 = _t149*_t548;
  const double _t1175 = _t1174*_t636;
  const double _t1176 = _t400*_t520;
  const double _t1177 = _t195*_t394;
  const double _t1178 = _t1177*_t636;
  const double _t1179 = _t149*_t193;
  const double _t1181 = -0.2e1*_t1163 - 0.2e1*_t1164;
  const double _t1184 = _t374*_t66;
  const double _t1186 = (0.3e1 / 0.2e1)*_t1163 + (0.3e1 / 0.2e1)*_t1164;
  const double _t1187 = -_t1186;
  const double _t1195 = 0.2e1*_t520;
  const double _t1198 = 0.2e1*_t193;
  const double _t1202 = _t816 + _t99;
  const double _t1203 = -_t818 - _t99;
  const double _t1204 = 0.4e1*_t98;
  const double _t1219 = 0.8e1*_t43;
  const double _t1221 = 0.24e2*na;
  const double _t1225 = _t585*na;
  const double _t1230 = _t1221 - _t325;
  const double _t1231 = -_t840;
  const double _t1232 = _t845 - 0.12e2*nb;
  const double _t1233 = -_t1232*_t34;
  const double _t1234 = _t1204 + _t1233;
  const double _t1235 = _t1230*_t34 + _t1231 + _t1234;
  const double _t1240 = _t325*_t34;
  const double _t1243 = _t34*_t785;
  const double _t1251 = (0.4e1 / 0.3e1)*na;
  const double _t1252 = _t130*nb;
  const double _t1256 = _t198*_t47;
  const double _t1293 = _t500*nb;
  const double _t1301 = -0.5e1 / 0.2e1*_t516 - 0.5e1 / 0.2e1*_t518;
  const double _t1303 = _t530*_t993;
  const double _t1304 = (0.7e1 / 0.288e3)*_t163;
  const double _t1305 = _t1304*_t33;
  const double _t1306 = _t1305*_t66;
  const double _t1311 = _t556*_t628;
  const double _t1313 = _t193*_t376;
  const double _t1314 = _t1313*_t146;
  const double _t1326 = -0.3e1*_t188 - 0.3e1*_t190;
  const double _t1327 = _t1059*_t1326;
  const double _t1330 = _t380*_t558;
  const double _t1333 = _t145*_t765;
  const double _t1334 = _t33*_t376;
  const double _t1335 = _t1333*_t1334;
  const double _t1367 = (0.1e1 / 0.2e1)*_t188 + (0.1e1 / 0.2e1)*_t190;
  const double _t1369 = _t142*_t519;
  const double _t1385 = 0.16e2*_t112;
  const double _t1387 = 0.32e2*_t98;
  const double _t1422 = _t390*_t633;
  const double _t1423 = (0.7e1 / 0.144e3)*_t1422;
  const double _t1424 = my_piecewise3(_t15, 0, (0.20e2 / 0.27e2)*_t139*_t18*_t310 - _t961);
  const double _t1425 = _t135*_t616;
  const double _t1426 = _t189*_t959;
  const double _t1427 = my_piecewise3(_t23, 0, (0.4e1 / 0.27e2)*_t1425 + (0.40e2 / 0.27e2)*_t1426 + _t954);
  const double _t1428 = _t1424 + _t1427;
  const double _t1429 = -_t1428;
  const double _t1430 = _t637*_t972;
  const double _t1431 = (0.7e1 / 0.144e3)*_t1430;
  const double _t1433 = -0.2e1*_t1424 - 0.2e1*_t1427;
  const double _t1435 = -0.5e1 / 0.2e1*_t615 - 0.5e1 / 0.2e1*_t617;
  const double _t1437 = _t376*_t537;
  const double _t1438 = _t146*_t640;
  const double _t1439 = _t193*_t558;
  const double _t1440 = _t1439*_t146;
  const double _t1448 = (0.3e1 / 0.2e1)*_t1424 + (0.3e1 / 0.2e1)*_t1427;
  const double _t1449 = -_t1448;
  const double _t1452 = _t150*_t619;
  const double _t1454 = _t193*_t195;
  const double _t1459 = _t1*_t292;
  const double _t1460 = _t1*_t1204;
  const double _t1467 = _t254*na;
  const double _t1472 = -_t1230;
  const double _t1473 = _t1232*_t34;
  const double _t1474 = _t1204 + _t1231 + _t1472*_t34 + _t1473;
  const double _t1516 = _t1367*_t191;
  const double _t1530 = 0.48e2*na;
  const double _t1558 = _t1530*_t98;
  const double _t1577 = _t908*nb;
  const double _t1593 = (0.7e1 / 0.48e2)*_t1422;
  const double _t1594 = my_piecewise3(_t15, 0, _t962);
  const double _t1595 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t1596 = my_piecewise3(_t23, 0, (0.4e1 / 0.9e1)*_t1425 + (0.20e2 / 0.9e1)*_t1426 + _t1595*_t957 + _t954);
  const double _t1597 = _t1594 + _t1596;
  const double _t1598 = -_t1597;
  const double _t1599 = _t1598*_t395;
  const double _t1600 = (0.1e1 / 0.48e2)*_t1599;
  const double _t1601 = (0.35e2 / 0.72e2)*_t1170;
  const double _t1602 = (0.7e1 / 0.48e2)*_t1430;
  const double _t1603 = _t195*_t633;
  const double _t1604 = _t1603*_t975;
  const double _t1605 = _t11*_t192;
  const double _t1606 = _t619*_t636;
  const double _t1607 = _t1454*_t192;
  const double _t1608 = _t1607*_t981;
  const double _t1609 = -0.2e1*_t1594 - 0.2e1*_t1596;
  const double _t1610 = _t33*_t994;
  const double _t1617 = (0.3e1 / 0.2e1)*_t1594 + (0.3e1 / 0.2e1)*_t1596;
  const double _t1618 = -_t1617;
  const double _t1626 = 0.3e1*_t512;
  const double _t1627 = (_t199 * _t199 * _t199);
  const double _t1628 = -_t813 + _t816;
  const double _t1629 = _t34*_t814 + _t813;
  const double _t1630 = (_t597 * _t597 * _t597);
  const double _t1631 = -_t485 + _t498;
  const double _t1632 = _t485 + _t499;
  const double _t1635 = -_t34*_t837 - _t841;
  const double _t1648 = _t1435*_t193;
  const double _t1649 = _t1037*_t1313;
  const double _t1651 = _t1037*_t640;
  const double _t1652 = 0.4e1*_t512;
  const double _t1655 = _t1045*_t33;
  const double _t1661 = _t1037*_t1439;
  const double _t1695 = _t1221*_t43;
  const double _t1700 = _t846*nb;
  const double _t1730 = -_t392;
  const double _t1732 = _t227*_t70;
  const double _t1771 = _t240*_t70;
  const double _t1809 = (0.7e1 / 0.1152e4)*_t227;
  const double _t1840 = -_t631;
  const double _t1841 = (0.7e1 / 0.1152e4)*_t240;
  const double _t1865 = _t1732*_t66;
  const double _t1893 = _t1771*_t66;
  const double _t1931 = _t66*_t765;
  const double _t1952 = _t66*_t775;
  const double _t1983 = (0.1e1 / 0.48e2)*_t69;
  const double _t1984 = _t1983*_t66;
  const double _t2055 = (0.1e1 / 0.64e2)*_t69;
  const double _t2059 = (0.1e1 / ((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma)));
  const double _t2063 = _t2055*_t66;
  const double _t2105 = (0.1e1 / 0.16e2)*_t69;
  const double _t2107 = _t2105*_t66;
  const double _t2141 = _t114*_t389;
  const double _t2142 = _t2141*_t971;
  const double _t2143 = _t11*_t390;
  const double _t2144 = _t2143*_t965;
  const double _t2145 = (0.880e3 / 0.81e2)*_t69;
  const double _t2146 = _t2145*_t352;
  const double _t2147 = my_piecewise3(_t23, 0, _t2146);
  const double _t2148 = (0.56e2 / 0.81e2)*_t20;
  const double _t2149 = _t135*_t956;
  const double _t2150 = _t355*_t959;
  const double _t2151 = _t18*_t865;
  const double _t2152 = _t139*_t2151;
  const double _t2153 = -0.880e3 / 0.81e2*_t17*_t18*_t69;
  const double _t2154 = my_piecewise3(_t15, 0, -_t2148/(na * na * na * POW_1_3(na)) - 0.64e2 / 0.81e2*_t2149 - 0.40e2 / 0.27e2*_t2150 - 0.640e3 / 0.81e2*_t2152 - _t2153);
  const double _t2155 = _t395*_t978;
  const double _t2156 = _t11*_t968;
  const double _t2157 = _t2156*_t394;
  const double _t2158 = _t11*_t972;
  const double _t2159 = _t2158*_t976;
  const double _t2160 = _t360*_t973;
  const double _t2161 = _t11*_t394;
  const double _t2162 = (0.1e1 / 0.16e2)*_t399;
  const double _t2163 = _t11*_t149;
  const double _t2164 = _t400*_t978;
  const double _t2165 = _t149*_t971;
  const double _t2166 = _t333*_t398;
  const double _t2167 = (0.35e2 / 0.36e2)*_t2166;
  const double _t2168 = _t124*_t980;
  const double _t2169 = _t2168*_t971;
  const double _t2170 = _t2169*_t364;
  const double _t2171 = _t2161*_t981;
  const double _t2172 = (0.1e1 / 0.24e2)*_t981;
  const double _t2173 = _t2172*_t971;
  const double _t2174 = _t149*_t407;
  const double _t2175 = _t12*_t29*_t422;
  const double _t2176 = (0.1e1 / 0.48e2)*_t2175*_t971;
  const double _t2177 = _t1075*_t33;
  const double _t2179 = _t33*_t986;
  const double _t2183 = (0.119e3 / 0.576e3)*_t988;
  const double _t2184 = (0.7e1 / 0.144e3)*_t33;
  const double _t2185 = _t2184*_t993;
  const double _t2186 = _t163*_t2184;
  const double _t2187 = _t1032*_t33;
  const double _t2191 = (0.3e1 / 0.2e1)*_t2147 + (0.3e1 / 0.2e1)*_t2154;
  const double _t2192 = 0.3e1*_t360;
  const double _t2201 = _t1016*_t1018;
  const double _t2204 = -_t111*_t1230;
  const double _t2205 = _t111*_t1472;
  const double _t2206 = _t1*_t99;
  const double _t2207 = _t2206 + _t496;
  const double _t2208 = -_t1232*_t34;
  const double _t2209 = 0.6e1*_t43;
  const double _t2212 = _t815*_t98;
  const double _t2219 = 0.192e3*_t82;
  const double _t2223 = 0.48e2*_t112;
  const double _t2230 = 0.16e2*_t83;
  const double _t2233 = 0.48e2*_t34;
  const double _t2234 = _t101*_t2233;
  const double _t2235 = 0.48e2*_t83;
  const double _t2236 = _t45*_t908;
  const double _t2237 = _t319*_t35;
  const double _t2238 = 0.120e3*_t2237;
  const double _t2242 = 0.192e3*nb;
  const double _t2243 = _t2242*_t98;
  const double _t2246 = 0.96e2*nb;
  const double _t2247 = _t2246*_t98;
  const double _t2254 = 0.16e2*_t43;
  const double _t2255 = _t2254*nb;
  const double _t2258 = _t43*_t785;
  const double _t2261 = 0.64e2*_t82;
  const double _t2264 = 0.288e3*nb;
  const double _t2269 = 0.384e3*nb;
  const double _t2271 = _t881*_t98;
  const double _t2272 = _t2271*nb;
  const double _t2273 = _t1387*na;
  const double _t2274 = _t2273*nb;
  const double _t2276 = 0.192e3*na;
  const double _t2277 = _t2276 - 0.192e3*nb;
  const double _t2278 = _t319*_t45;
  const double _t2279 = 0.120e3*_t2278;
  const double _t2280 = _t2279 + _t908;
  const double _t2282 = _t2255*na;
  const double _t2283 = _t832*na;
  const double _t2284 = 0.144e3*na;
  const double _t2285 = _t2284*_t34;
  const double _t2286 = _t2285*nb;
  const double _t2287 = _t2264*_t34;
  const double _t2311 = na*nb;
  const double _t2317 = _t295*_t47;
  const double _t2321 = _t127*_t2311;
  const double _t2331 = (M_PI * M_CBRTPI);
  const double _t2332 = _t5/_t2331;
  const double _t2333 = (0.140e3 / 0.81e2)*_t333;
  const double _t2342 = (0.1e1 / 0.32e2)*_t1002;
  const double _t2346 = _t33*_t993;
  const double _t2347 = (0.7e1 / 0.48e2)*_t2346;
  const double _t2349 = (0.119e3 / 0.288e3)*_t988;
  const double _t2354 = _t1305*_t145;
  const double _t2355 = _t1038*_t33;
  const double _t2356 = (0.1e1 / 0.32e2)*_t69;
  const double _t2374 = _t376*_t407;
  const double _t2380 = _t2355*_t775;
  const double _t2388 = (0.7e1 / 0.96e2)*_t1063;
  const double _t2394 = _t33*_t775;
  const double _t2395 = _t1068*_t145;
  const double _t2396 = _t2395*_t421;
  const double _t2401 = pow(_t25, -0.8e1);
  const double _t2406 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t2417 = _t376*_t380;
  const double _t2423 = 0.3e1*_t359;
  const double _t2447 = 0.384e3*_t82;
  const double _t2450 = 0.144e3*_t34;
  const double _t2453 = _t2276*_t98;
  const double _t2483 = _t1605*_t2141;
  const double _t2484 = _t1166*_t2143;
  const double _t2485 = _t189*_t2151;
  const double _t2486 = my_piecewise3(_t23, 0, _t2146 - 0.160e3 / 0.81e2*_t2485);
  const double _t2487 = my_piecewise3(_t15, 0, -0.16e2 / 0.81e2*_t2149 - 0.20e2 / 0.27e2*_t2150 - 0.160e3 / 0.27e2*_t2152 - _t2153);
  const double _t2488 = _t2156*_t548;
  const double _t2489 = (0.7e1 / 0.48e2)*_t2158;
  const double _t2490 = (0.7e1 / 0.48e2)*_t973;
  const double _t2491 = _t1166*_t975;
  const double _t2492 = _t520*_t975;
  const double _t2493 = _t11*_t636;
  const double _t2494 = (0.35e2 / 0.72e2)*_t2166;
  const double _t2495 = _t195*_t971;
  const double _t2496 = _t1179*_t2169;
  const double _t2497 = _t978*_t981;
  const double _t2498 = _t149*_t556;
  const double _t2499 = _t364*_t558;
  const double _t2500 = _t1076*_t33;
  const double _t2504 = (0.119e3 / 0.1152e4)*_t988;
  const double _t2506 = _t163*_t985;
  const double _t2508 = _t163*_t530;
  const double _t2510 = (0.3e1 / 0.2e1)*_t2486 + (0.3e1 / 0.2e1)*_t2487;
  const double _t2511 = 0.2e1*_t360;
  const double _t2513 = 0.2e1*_t1187;
  const double _t2517 = 0.3e1*_t520;
  const double _t2518 = _t1016*_t558;
  const double _t2520 = 0.3e1*_t1179;
  const double _t2522 = _t364*_t365;
  const double _t2524 = _t1*_t813;
  const double _t2536 = 0.36e2*_t112;
  const double _t2543 = _t197*_t904;
  const double _t2544 = 0.60e2*_t2237;
  const double _t2549 = 0.48e2*_t98;
  const double _t2550 = 0.12e2*_t43;
  const double _t2552 = 0.24e2*_t43;
  const double _t2558 = _t1221*_t98;
  const double _t2571 = 0.144e3*nb;
  const double _t2572 = _t111*nb;
  const double _t2573 = _t2572*_t881;
  const double _t2574 = _t786*na;
  const double _t2575 = _t791*na;
  const double _t2576 = _t2284 - 0.144e3*nb;
  const double _t2577 = _t1530 - _t785;
  const double _t2580 = _t1700*_t500;
  const double _t2581 = _t1577*na;
  const double _t2601 = _t1235*nb;
  const double _t2624 = _t1181*_t628;
  const double _t2625 = _t1301*_t628;
  const double _t2626 = _t146*_t986;
  const double _t2630 = (0.7e1 / 0.192e3)*_t163;
  const double _t2638 = _t376*_t556;
  const double _t2640 = _t1037*_t2638;
  const double _t2643 = _t1313*_t628;
  const double _t2647 = _t407*_t628;
  const double _t2652 = _t1313*_t2506;
  const double _t2653 = _t2183*_t66;
  const double _t2658 = _t2395*_t558;
  const double _t2659 = _t1067*_t1068;
  const double _t2660 = _t2659*_t558;
  const double _t2662 = _t1038*_t1655;
  const double _t2666 = -0.7e1 / 0.2e1*_t188 - 0.7e1 / 0.2e1*_t190;
  const double _t2689 = 0.2e1*_t359;
  const double _t2690 = _t142*_t2689;
  const double _t2706 = 0.3e1*_t519;
  const double _t2717 = _t35*_t839;
  const double _t2726 = 0.216e3*nb;
  const double _t2727 = _t2726*_t34;
  const double _t2753 = _t1429*_t2143;
  const double _t2754 = my_piecewise3(_t15, 0, -0.20e2 / 0.81e2*_t2150 - 0.320e3 / 0.81e2*_t2152 - _t2153);
  const double _t2755 = _t616*_t959;
  const double _t2756 = -0.880e3 / 0.81e2*_t18*_t24*_t69;
  const double _t2757 = my_piecewise3(_t23, 0, -0.320e3 / 0.81e2*_t2485 - 0.20e2 / 0.81e2*_t2755 - _t2756);
  const double _t2758 = _t2156*_t633;
  const double _t2759 = _t195*_t2158*_t548;
  const double _t2760 = (0.7e1 / 0.72e2)*_t2158;
  const double _t2761 = _t11*_t548;
  const double _t2762 = _t11*_t195;
  const double _t2763 = (0.35e2 / 0.216e3)*_t2166;
  const double _t2764 = _t11*_t637;
  const double _t2765 = _t1454*_t2169;
  const double _t2769 = (0.119e3 / 0.864e3)*_t988;
  const double _t2770 = (0.119e3 / 0.3456e4)*_t988;
  const double _t2771 = _t2770*_t66;
  const double _t2774 = (0.3e1 / 0.2e1)*_t2754 + (0.3e1 / 0.2e1)*_t2757;
  const double _t2779 = 0.2e1*_t149;
  const double _t2780 = 0.4e1*_t520;
  const double _t2781 = _t1198*_t149;
  const double _t2785 = 0.8e1*_t2278;
  const double _t2786 = _t1*_t303;
  const double _t2787 = 0.8e1*_t1*_t98;
  const double _t2788 = _t1*_t839;
  const double _t2793 = _t1133*_t197;
  const double _t2796 = _t303*_t45;
  const double _t2797 = 0.20e2*_t2237;
  const double _t2804 = _t1387*nb;
  const double _t2811 = _t2254*na;
  const double _t2814 = _t1530*_t34;
  const double _t2815 = _t2246*_t34;
  const double _t2822 = _t2276*_t2572;
  const double _t2823 = -_t1133;
  const double _t2824 = _t881 - 0.96e2*nb;
  const double _t2825 = _t1240*na;
  const double _t2827 = _t34*_t881*nb;
  const double _t2831 = (0.8e1 / 0.3e1)*na;
  const double _t2841 = (0.4e1 / 0.9e1)*na;
  const double _t2853 = (0.1e1 / 0.9e1)*na;
  const double _t2857 = _t1256*na;
  const double _t2863 = (0.119e3 / 0.1728e4)*_t988;
  const double _t2868 = _t1304*_t66;
  const double _t2874 = _t145*_t374;
  const double _t2877 = _t33*_t765;
  const double _t2878 = _t2877*_t556;
  const double _t2879 = _t1438*_t376;
  const double _t2880 = _t146*_t2374;
  const double _t2883 = _t376*_t640;
  const double _t2890 = -0.3e1*_t615 - 0.3e1*_t617;
  const double _t2894 = _t1313*_t374;
  const double _t2895 = _t1038*_t374;
  const double _t2899 = _t1313*_t33;
  const double _t2902 = _t1068*_t33;
  const double _t2907 = _t1068*_t1440;
  const double _t2909 = _t421*_t537;
  const double _t2912 = _t1313*_t2877;
  const double _t2916 = _t379*_t421;
  const double _t2917 = _t1326*_t2666;
  const double _t2923 = (0.1e1 / 0.2e1)*_t615 + (0.1e1 / 0.2e1)*_t617;
  const double _t2925 = 0.2e1*_t1367;
  const double _t2926 = 0.2e1*_t519;
  const double _t2948 = 0.64e2*_t98;
  const double _t2949 = _t2948*nb;
  const double _t2951 = _t2949*na;
  const double _t2952 = _t2284*nb;
  const double _t2955 = (0.16e2 / 0.3e1)*na;
  const double _t2976 = _t1598*_t2143;
  const double _t2977 = _t2145*_t514;
  const double _t2978 = my_piecewise3(_t15, 0, -0.160e3 / 0.81e2*_t2152 + _t2977);
  const double _t2979 = _t135*_t1595;
  const double _t2980 = my_piecewise3(_t23, 0, -0.160e3 / 0.27e2*_t2485 - 0.20e2 / 0.27e2*_t2755 - _t2756 - 0.16e2 / 0.81e2*_t2979);
  const double _t2981 = (0.7e1 / 0.144e3)*_t1605;
  const double _t2982 = _t619*_t972;
  const double _t2983 = _t1454*_t2168;
  const double _t2986 = -0.5e1 / 0.2e1*_t1594 - 0.5e1 / 0.2e1*_t1596;
  const double _t2988 = _t2504*_t66;
  const double _t2989 = _t1037*_t1435;
  const double _t2990 = _t1313*_t2388;
  const double _t2992 = (0.3e1 / 0.2e1)*_t2978 + (0.3e1 / 0.2e1)*_t2980;
  const double _t2993 = 0.3e1*_t640;
  const double _t2998 = _t1454*_t365;
  const double _t2999 = 0.18e2*_t1*_t34;
  const double _t3010 = _t111*_t2264;
  const double _t3024 = _t191*_t2923;
  const double _t3025 = _t2925*_t632;
  const double _t3049 = my_piecewise3(_t15, 0, _t2977);
  const double _t3050 = my_piecewise3(_t23, 0, -_t2148/(nb * nb * nb * POW_1_3(nb)) - 0.640e3 / 0.81e2*_t2485 - 0.40e2 / 0.27e2*_t2755 - _t2756 - 0.64e2 / 0.81e2*_t2979);
  const double _t3051 = (0.7e1 / 0.36e2)*_t1605;
  const double _t3052 = _t11*_t633;
  const double _t3053 = _t195*_t640;
  const double _t3054 = _t1609*_t33;
  const double _t3058 = (0.3e1 / 0.2e1)*_t3049 + (0.3e1 / 0.2e1)*_t3050;
  const double _t3059 = 0.3e1*_t619;
  const double _t3061 = _t2206 + _t274;
  const double _t3063 = _t197*_t2233;
  const double _t3068 = _t1530*_t43;
  const double _t3069 = 0.288e3*na;
  const double _t3070 = _t3069*_t34;
  const double _t3071 = _t111*_t2269;
  const double _t3072 = 0.16e2*na;
  const double _t3081 = _t1655*_t2883;
  const double _t3084 = _t2899*_t775;
  const double _t3090 = _t1439*_t1655;
  const double _t3098 = 0.3e1*_t618;
  const double _t3103 = 0.8e1*_t618;
  const double _t3107 = _t2258*na;
  const double _t3138 = _t143*_t972;
  const double _t3139 = _t149*_t3138;
  const double _t3140 = _t143*_t981;
  const double _t3141 = _t3140*_t364;
  const double _t3145 = _t227*_t384;
  const double _t3149 = (0.7e1 / 0.384e3)*_t227;
  const double _t3153 = _t3149*_t993;
  const double _t3154 = _t1036*_t227;
  const double _t3156 = _t1038*_t1045;
  const double _t3157 = _t227*_t418;
  const double _t3179 = (0.1e1 / 0.12e2)*_t399;
  const double _t3180 = _t240*_t384;
  const double _t3181 = (0.7e1 / 0.384e3)*_t240;
  const double _t3182 = _t3181*_t993;
  const double _t3183 = _t1036*_t240;
  const double _t3185 = _t240*_t418;
  const double _t3187 = (0.455e3 / 0.324e3)*_t1072;
  const double _t3225 = _t195*_t3138;
  const double _t3226 = (0.7e1 / 0.72e2)*_t3225;
  const double _t3227 = _t1179*_t3140;
  const double _t3235 = _t227*_t373;
  const double _t3237 = _t1809*_t993;
  const double _t3244 = _t1313*_t1732;
  const double _t3245 = _t1313*_t378;
  const double _t3246 = _t227*_t379;
  const double _t3260 = (0.7e1 / 0.36e2)*_t1159;
  const double _t3261 = (0.7e1 / 0.36e2)*_t3225;
  const double _t3263 = _t240*_t373;
  const double _t3265 = _t1841*_t993;
  const double _t3267 = _t1313*_t1771;
  const double _t3268 = _t240*_t379;
  const double _t3306 = _t1038*_t1732;
  const double _t3307 = _t227*_t378;
  const double _t3324 = _t1038*_t1771;
  const double _t3325 = _t240*_t378;
  const double _t3349 = _t192*_t619;
  const double _t3358 = _t1313*_t3154;
  const double _t3369 = _t1313*_t3183;
  const double _t3446 = (0.1e1 / 0.24e2)*_t1002;
  const double _t3611 = (0.1e1 / 0.8e1)*_t1002;
  const double _t3651 = _t2331*_t2401*_t28*((params->BB) * (params->BB))/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t3652 = (0.1e1 / 0.24576e5)*_t3651;
  const double _t3655 = (0.3e1 / 0.32e2)*_t1002;
  const double _t3684 = (0.3e1 / 0.64e2)*_t1002;
  const double _t3710 = (0.3e1 / 0.16e2)*_t1002;
  const double _t3716 = (0.3e1 / 0.8e1)*_t1002;
  double _hc0[5];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -_t4, _hc1);
  double _hc2[15];
  DMC(p, _t10, 0, _hc2);
  double _hc3[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t10, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t10, _hc4);
  double _hc5[15];
  mbeta(p, 0, 0, _hc5);
  const double _t37 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t40 = _hc2[0]*_t39;
  const double _t41 = _t37*_t40;
  const double _t44 = _t37*_t39;
  const double _t48 = _hc3[0]*_t47;
  const double _t49 = _t46*_t48;
  const double _t50 = _t44*_t49;
  const double _t51 = _t43*_t50;
  const double _t52 = _t42*_t51;
  const double _t53 = _hc4[0] + _t36*_t41 + _t52*nb;
  const double _t58 = xc_expm1(-_t53*_t57);
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = _hc5[0]*_t56;
  const double _t61 = _t59*_t60;
  const double _t67 = _t61*_t66;
  const double _t68 = _t33*_t67;
  const double _t71 = _t68*_t70;
  const double _t72 = _t11*_t32 + _t71;
  const double _t73 = _t59*_t72;
  const double _t74 = _t60*_t73 + 0.1e1;
  const double _t75 = (0.1e1 / (_t74));
  const double _t76 = _t60*_t75;
  const double _t77 = _t72*_t76;
  const double _t78 = xc_log1p(_t77);
  const double _t80 = _t53 + _t78*_t79;
  const double _t81 = 0.4e1*_t41;
  const double _t84 = _t81*_t83;
  const double _t90 = _hc0[1]*_t86 + _hc1[1]*_t89;
  const double _t91 = _t36*_t40;
  const double _t92 = _t90*_t91;
  const double _t94 = _t39*_t90;
  const double _t95 = _t49*_t94;
  const double _t97 = _t95*_t96;
  const double _t103 = _t44*_t48;
  const double _t104 = _t102*_t103;
  const double _t105 = _t104*_t96;
  const double _t106 = _t105*nb + _t51*_t93 + _t92 + _t97*nb;
  const double _t109 = _hc4[1]*_t108;
  const double _t110 = (0.1e1 / 0.6e1)*_t109;
  const double _t113 = _t112*_t81;
  const double _t115 = _hc2[5]*_t8;
  const double _t116 = _t114*_t115;
  const double _t117 = _t116*_t35;
  const double _t118 = _t117*_t44;
  const double _t119 = (0.1e1 / 0.6e1)*_t118;
  const double _t121 = _t50*_t98;
  const double _t122 = _t120*_t121;
  const double _t123 = _t122*nb;
  const double _t126 = _hc3[1]*_t125;
  const double _t128 = _t127*_t44;
  const double _t129 = _t126*_t128;
  const double _t131 = _t129*_t130;
  const double _t132 = _t131*nb;
  const double _t133 = -_t110 - _t113 - _t119 - _t123 - _t132;
  const double _t134 = _t106 + _t133 + _t84;
  const double _t147 = _t58 + 0.1e1;
  const double _t151 = _t150*_t53;
  const double _t152 = _t149*_t151;
  const double _t153 = _t134*_t57;
  const double _t154 = -_t152 - _t153;
  const double _t155 = _t147*_t154;
  const double _t156 = (0.1e1 / (_t58 * _t58));
  const double _t157 = _t156*_t60;
  const double _t158 = _t155*_t157;
  const double _t159 = _t158*_t66;
  const double _t160 = _t146*_t159;
  const double _t164 = _t163*_t67;
  const double _t165 = (0.7e1 / 0.1152e4)*_t164;
  const double _t166 = _t165*_t33;
  const double _t167 = _t11*_t162 + _t166;
  const double _t168 = (0.1e1 / 0.768e3)*_hc5[0]*_t144*_t145*_t33*_t56*_t59*_t63*_t64*_t69*params->BB + (0.1e1 / 0.48e2)*_t11*_t12*_t143*_t28*_t55*_t6 - _t160 - _t167;
  const double _t169 = _t168*_t76;
  const double _t170 = (0.1e1 / (_t74 * _t74));
  const double _t171 = _t170*_t60;
  const double _t172 = _t60*_t72;
  const double _t173 = _t156*_t172;
  const double _t174 = _t155*_t173;
  const double _t175 = _t168*_t61;
  const double _t176 = _t174 - _t175;
  const double _t177 = _t176*_t72;
  const double _t178 = _t171*_t177;
  const double _t179 = _t169 + _t178;
  const double _t180 = _t77 + 0.1e1;
  const double _t181 = (0.1e1 / (_t180));
  const double _t182 = _t181*_t79;
  const double _t183 = _t179*_t182;
  const double _t185 = _t184*_t78;
  const double _t186 = _t148*_t185;
  const double _t187 = _t183 + _t186;
  const double _t196 = _t151*_t195;
  const double _t201 = _hc0[1]*_t200 + _hc1[1]*_t199;
  const double _t202 = -_hc2[0]*_t201*_t34*_t35*_t39 - 0.4e1*_hc3[0]*_t198*_t37*_t39*_t43*_t47*na*nb - 0.4e1*_hc3[0]*_t201*_t39*_t43*_t46*_t47*na*nb - 0.4e1*_hc3[0]*_t37*_t39*_t43*_t46*_t47*na + _t110 + _t113 + _t119 + _t123 + _t132 + _t84;
  const double _t203 = -_t202;
  const double _t204 = _t203*_t57;
  const double _t205 = -_t196 - _t204;
  const double _t206 = _t147*_t157;
  const double _t207 = _t205*_t206;
  const double _t208 = _t207*_t66;
  const double _t209 = _t146*_t208;
  const double _t210 = (0.1e1 / 0.768e3)*_hc5[0]*_t144*_t193*_t33*_t56*_t59*_t63*_t64*_t69*params->BB + (0.1e1 / 0.48e2)*_t11*_t12*_t192*_t28*_t55*_t6 - _t167 - _t209;
  const double _t211 = _t210*_t76;
  const double _t212 = _t147*_t173;
  const double _t213 = _t205*_t212;
  const double _t214 = _t210*_t61;
  const double _t215 = _t213 - _t214;
  const double _t216 = _t171*_t72;
  const double _t217 = _t215*_t216;
  const double _t218 = _t211 + _t217;
  const double _t219 = _t182*_t218;
  const double _t220 = _t185*_t194;
  const double _t221 = _t201*_t91;
  const double _t222 = _t201*_t39;
  const double _t223 = _t222*_t49;
  const double _t225 = _t103*_t198;
  const double _t226 = _t219 + _t220 + _t221 + _t223*_t224 + _t224*_t225 + _t52;
  const double _t228 = _t67*_t70;
  const double _t229 = _t227*_t228 + _t32;
  const double _t230 = _t170*_t229;
  const double _t231 = ((_hc5[0]) * (_hc5[0]));
  const double _t233 = _t231*_t232;
  const double _t234 = _t233*_t73;
  const double _t235 = _t230*_t234;
  const double _t236 = -_hc5[0]*_t229*_t56*_t75 + _t235;
  const double _t237 = -_t236;
  const double _t238 = _t182*_t237;
  const double _t239 = _t2*_t238;
  const double _t241 = _t228*_t240 + (0.1e1 / 0.24e2)*_t31;
  const double _t242 = _t170*_t241;
  const double _t243 = _t234*_t242;
  const double _t244 = -_hc5[0]*_t241*_t56*_t75 + _t243;
  const double _t245 = -_t244;
  const double _t246 = _t182*_t245;
  const double _t247 = _t40*_t90;
  const double _t249 = _t247*_t248;
  const double _t251 = 0.16e2*_t121;
  const double _t252 = _t251*nb;
  const double _t253 = _t117*_t94;
  const double _t255 = _t95*na;
  const double _t256 = _t254*_t255;
  const double _t257 = _t104*_t254;
  const double _t258 = _t257*na;
  const double _t259 = (0.4e1 / 0.3e1)*_t44;
  const double _t260 = _t127*_t259;
  const double _t261 = _t126*_t260;
  const double _t262 = _t261*nb;
  const double _t263 = _t126*_t127;
  const double _t264 = _t263*_t94;
  const double _t265 = (0.4e1 / 0.3e1)*_t264;
  const double _t266 = _t265*na;
  const double _t267 = _t126*_t47;
  const double _t268 = _t102*_t267;
  const double _t269 = _t259*_t268;
  const double _t270 = _t269*na;
  const double _t271 = -_t247*_t250 - _t252 - 0.1e1 / 0.3e1*_t253 - _t256*nb - _t258*nb - _t262 - _t266*nb - _t270*nb;
  const double _t279 = _hc0[1]*_t275 + _hc0[2]*_t273 + _hc1[1]*_t277 + _hc1[2]*_t278;
  const double _t280 = _t279*_t91;
  const double _t281 = _t111*_t41;
  const double _t283 = _t281*_t282;
  const double _t286 = _t116*_t82;
  const double _t287 = _t259*_t286;
  const double _t288 = _t279*_t39;
  const double _t289 = _t288*_t49;
  const double _t290 = _t289*_t96;
  const double _t296 = _t103*_t295;
  const double _t297 = _t296*_t96;
  const double _t298 = _t48*_t94;
  const double _t299 = _t102*_t298;
  const double _t301 = _t299*_t300;
  const double _t302 = _t104*_t285 + _t280 - _t283 + _t285*_t95 - _t287 + _t290*nb + _t297*nb + _t301*nb;
  const double _t304 = _t303*_t41;
  const double _t305 = _t304*_t45;
  const double _t309 = _hc4[2]*_t308;
  const double _t314 = _hc2[9]*_t308;
  const double _t315 = _hc2[5]*_t313 + _t311*_t314;
  const double _t317 = _t316*_t37;
  const double _t318 = _t315*_t317;
  const double _t320 = _t35*_t41;
  const double _t321 = _t319*_t320;
  const double _t323 = _t115*_t35;
  const double _t324 = _t322*_t323;
  const double _t326 = _t34*_t50;
  const double _t327 = _t325*_t326;
  const double _t328 = (0.1e1 / 0.9e1)*_t128;
  const double _t329 = _hc3[2]*_t308;
  const double _t330 = _t329*_t69;
  const double _t331 = _t328*_t330;
  const double _t332 = _t331*na;
  const double _t334 = _hc3[1]*_t8;
  const double _t335 = _t128*_t334;
  const double _t336 = _t333*_t335;
  const double _t337 = (0.32e2 / 0.9e1)*_t336;
  const double _t338 = _t337*na;
  const double _t339 = _hc4[1]*_t313 + _t259*_t324 + _t309*_t311 + _t318 + 0.20e2*_t321 + _t327*na + _t332*nb + _t338*nb;
  const double _t340 = _t305 + _t339;
  const double _t341 = _t249 + _t271 + _t302 + _t340;
  const double _t342 = _t171*_t176;
  const double _t343 = 0.2e1*_t342;
  const double _t344 = (0.1e1 / (_t74 * _t74 * _t74));
  const double _t345 = 0.2e1*_t174;
  const double _t346 = -0.2e1*_t175 + _t345;
  const double _t347 = _t344*_t346;
  const double _t348 = _t177*_t60;
  const double _t349 = _t347*_t348;
  const double _t350 = _t341*_t57;
  const double _t361 = _t151*_t360;
  const double _t362 = _t134*_t150;
  const double _t363 = _t149*_t362;
  const double _t366 = _t365*_t53;
  const double _t367 = _t364*_t366;
  const double _t368 = _t361 + 0.2e1*_t363 + _t367;
  const double _t369 = -_t350 - _t368;
  const double _t370 = _t206*_t369;
  const double _t372 = _t370*_t371;
  const double _t375 = _t159*_t374;
  const double _t377 = _t158*_t376;
  const double _t381 = _t377*_t380;
  const double _t385 = _t384*_t67;
  const double _t386 = (0.119e3 / 0.3456e4)*_t385;
  const double _t387 = _t33*_t386;
  const double _t388 = _t11*_t383 + _t387;
  const double _t403 = _t61*_t65;
  const double _t404 = _t144*_t403;
  const double _t405 = _t145*_t404;
  const double _t406 = _t373*_t405;
  const double _t408 = _t404*_t407;
  const double _t409 = (_t154 * _t154);
  const double _t410 = _t147*_t409;
  const double _t411 = _t157*_t410;
  const double _t412 = _t371*_t411;
  const double _t413 = (0.1e1 / (_t58 * _t58 * _t58));
  const double _t414 = (_t147 * _t147);
  const double _t415 = _t413*_t414;
  const double _t416 = _t409*_t60;
  const double _t417 = _t415*_t416;
  const double _t420 = _t417*_t419;
  const double _t423 = _t403*_t422;
  const double _t424 = _t145*_t423;
  const double _t425 = _t421*_t424;
  const double _t426 = -_t11*_t392 + _t11*_t397 + _t11*_t402 + _t146*_t408 + _t146*_t425 - _t33*_t406 - _t412 + _t420;
  const double _t427 = -_t372 + _t375 - _t381 + _t388 + _t426;
  const double _t428 = _t427*_t76;
  const double _t429 = _t31*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t71;
  const double _t430 = _t157*_t429;
  const double _t431 = _t410*_t430;
  const double _t432 = 0.2e1*_t415;
  const double _t433 = _t429*_t60;
  const double _t434 = _t409*_t433;
  const double _t435 = _t432*_t434;
  const double _t436 = _t158*_t168;
  const double _t437 = 0.2e1*_t436;
  const double _t438 = _t212*_t369;
  const double _t439 = _t427*_t61;
  const double _t440 = _t431 - _t435 + _t437 + _t438 - _t439;
  const double _t441 = _t216*_t440;
  const double _t442 = _t168*_t343 + _t349 + _t428 + _t441;
  const double _t443 = _t182*_t442;
  const double _t444 = _t185*_t359;
  const double _t445 = (0.1e1 / (_t180 * _t180));
  const double _t446 = _t445*_t79;
  const double _t447 = -_t179;
  const double _t448 = _t179*_t447;
  const double _t449 = _t446*_t448;
  const double _t450 = _t78*params->gamma;
  const double _t451 = _t25*_t450;
  const double _t453 = _t451*_t452;
  const double _t454 = _t181*_t184;
  const double _t455 = _t148*_t454;
  const double _t456 = _t179*_t455;
  const double _t457 = _t443 + _t444 + _t449 + _t453 + 0.2e1*_t456;
  const double _t458 = _t248*_t41;
  const double _t459 = _t300*_t95;
  const double _t460 = _t104*_t300;
  const double _t461 = (0.1e1 / 0.3e1)*_t109;
  const double _t462 = _t250*_t41;
  const double _t463 = (0.1e1 / 0.3e1)*_t118;
  const double _t464 = _t252*na;
  const double _t465 = _t262*na;
  const double _t466 = -_t461 - _t462 - _t463 - _t464 - _t465;
  const double _t467 = _t284*_t51 + _t458 + _t459*nb + _t460*nb + _t466 + 0.2e1*_t92;
  const double _t468 = _t171*_t215;
  const double _t469 = _t168*_t468;
  const double _t470 = _t210*_t342;
  const double _t471 = 0.2e1*_t213;
  const double _t472 = -0.2e1*_t214 + _t471;
  const double _t473 = _t344*_t472;
  const double _t474 = _t348*_t473;
  const double _t475 = _hc0[1]*_t99;
  const double _t476 = _hc1[1]*_t99;
  const double _t477 = _hc0[2]*_t86;
  const double _t478 = _hc1[2]*_t89;
  const double _t479 = _t1*_t475 - _t1*_t476 + _t199*_t478 + _t200*_t477;
  const double _t480 = _t479*_t91;
  const double _t481 = -_t305;
  const double _t483 = _t201*_t40;
  const double _t487 = _t117*_t222;
  const double _t488 = _t95*nb;
  const double _t491 = _t39*_t479;
  const double _t492 = _t49*_t491;
  const double _t493 = _t198*_t298;
  const double _t494 = _t222*_t48;
  const double _t495 = _t102*_t494;
  const double _t501 = _t103*_t500;
  const double _t503 = _t264*nb;
  const double _t504 = _t222*_t263;
  const double _t505 = _t504*nb;
  const double _t506 = _t198*_t267;
  const double _t507 = _t506*nb;
  const double _t508 = _t130*_t44;
  const double _t509 = _t268*nb;
  const double _t510 = -_t104*_t490 + _t105 - _t121*_t284 - _t122 - _t129*_t502 - _t130*_t503 - _t130*_t505 - _t131 + _t223*_t486 - _t223*_t490 + _t224*_t492 + _t224*_t493 + _t224*_t495 + _t224*_t501 + _t225*_t486 - _t225*_t490 - _t247*_t482 - _t247*_t484 - 0.1e1 / 0.6e1*_t253 + _t339 + _t480 + _t481 - _t482*_t483 + _t483*_t484 + _t485*_t50 - 0.1e1 / 0.6e1*_t487 - _t488*_t489 - _t507*_t508 - _t508*_t509 + _t97;
  const double _t511 = _t510*_t57;
  const double _t513 = _t134*_t512;
  const double _t521 = _t151*_t520;
  const double _t522 = _t150*_t203;
  const double _t523 = _t149*_t522;
  const double _t524 = _t193*_t366;
  const double _t525 = _t149*_t524;
  const double _t526 = _t513 + _t521 + _t523 + _t525;
  const double _t527 = -_t511 - _t526;
  const double _t528 = _t206*_t527;
  const double _t529 = _t371*_t528;
  const double _t531 = _t159*_t163;
  const double _t532 = _t530*_t531;
  const double _t533 = _t163*_t208;
  const double _t534 = _t193*_t377;
  const double _t535 = _t146*_t534;
  const double _t536 = _t207*_t376;
  const double _t538 = _t536*_t537;
  const double _t539 = _t160*_t205;
  const double _t540 = _t154*_t205;
  const double _t541 = _t540*_t60;
  const double _t542 = _t415*_t541;
  const double _t543 = _t419*_t542;
  const double _t553 = _t193*_t404;
  const double _t554 = _t163*_t553;
  const double _t555 = _t163*_t405;
  const double _t557 = _t404*_t556;
  const double _t559 = _t424*_t558;
  const double _t560 = -_t11*_t545 - _t11*_t546 + _t11*_t550 + _t11*_t552 + _t146*_t557 + _t146*_t559 - _t530*_t554 - _t530*_t555;
  const double _t561 = _t388 - _t529 + _t530*_t533 + _t532 - _t535 - _t538 - _t539 + _t543 + _t560;
  const double _t562 = _t561*_t76;
  const double _t563 = _t174*_t205;
  const double _t564 = _t172*_t432;
  const double _t565 = _t540*_t564;
  const double _t566 = _t168*_t205;
  const double _t567 = _t206*_t566;
  const double _t568 = _t158*_t210;
  const double _t569 = _t212*_t527;
  const double _t570 = _t561*_t61;
  const double _t571 = _t563 - _t565 + _t567 + _t568 + _t569 - _t570;
  const double _t572 = _t216*_t571;
  const double _t573 = _t469 + _t470 + _t474 + _t562 + _t572;
  const double _t574 = _t182*_t573;
  const double _t575 = _t185*_t519;
  const double _t576 = _t179*_t194;
  const double _t577 = _t454*_t576;
  const double _t578 = _t218*_t455;
  const double _t579 = -_t218;
  const double _t580 = _t446*_t579;
  const double _t581 = _t179*_t580;
  const double _t582 = _t191*_t451;
  const double _t583 = _t148*_t582;
  const double _t584 = _t248*_t483;
  const double _t586 = _t223*_t585;
  const double _t587 = _t225*_t585;
  const double _t588 = (0.4e1 / 0.3e1)*_t222;
  const double _t589 = _t263*nb;
  const double _t590 = _t588*_t589;
  const double _t591 = _t259*_t506;
  const double _t592 = _t591*nb;
  const double _t593 = -_t250*_t483 - _t251*na - _t261*na - 0.1e1 / 0.3e1*_t487 - _t586*na - _t587*na - _t590*na - _t592*na;
  const double _t599 = _hc0[1]*_t595 + _hc0[2]*_t598 + _hc1[1]*_t596 + _hc1[2]*_t594;
  const double _t600 = _t599*_t91;
  const double _t601 = _t223*_t300;
  const double _t602 = _t225*_t300;
  const double _t603 = _t39*_t599;
  const double _t604 = _t49*_t603;
  const double _t606 = _t103*_t605;
  const double _t607 = _t198*_t494;
  const double _t609 = _t224*_t604 + _t224*_t606 + _t283 + _t287 + _t600 + _t601 + _t602 + _t607*_t608;
  const double _t610 = _t340 - _t584 + _t593 + _t609;
  const double _t611 = 0.2e1*_t468;
  const double _t612 = _t172*_t473;
  const double _t613 = _t215*_t612;
  const double _t614 = _t57*_t610;
  const double _t620 = _t151*_t619;
  const double _t622 = _t195*_t524;
  const double _t623 = _t203*_t621 + _t620 + _t622;
  const double _t624 = -_t614 - _t623;
  const double _t625 = _t206*_t624;
  const double _t626 = _t371*_t625;
  const double _t627 = _t208*_t374;
  const double _t629 = _t193*_t536;
  const double _t630 = _t628*_t629;
  const double _t639 = _t373*_t553;
  const double _t641 = _t404*_t640;
  const double _t642 = (_t205 * _t205);
  const double _t643 = _t206*_t642;
  const double _t644 = _t371*_t643;
  const double _t645 = _t60*_t642;
  const double _t646 = _t415*_t645;
  const double _t647 = _t419*_t646;
  const double _t648 = _t423*_t558;
  const double _t649 = _t193*_t648;
  const double _t650 = -_t11*_t631 + _t11*_t635 + _t11*_t638 + _t146*_t641 + _t146*_t649 - _t33*_t639 - _t644 + _t647;
  const double _t651 = _t388 - _t626 + _t627 - _t630 + _t650;
  const double _t652 = _t651*_t76;
  const double _t653 = _t147*_t430;
  const double _t654 = _t642*_t653;
  const double _t655 = _t432*_t433;
  const double _t656 = _t642*_t655;
  const double _t657 = 0.2e1*_t210;
  const double _t658 = _t207*_t657;
  const double _t659 = _t212*_t624;
  const double _t660 = _t61*_t651;
  const double _t661 = _t654 - _t656 + _t658 + _t659 - _t660;
  const double _t662 = _t216*_t661;
  const double _t663 = _t210*_t611 + _t613 + _t652 + _t662;
  const double _t664 = _t182*_t663;
  const double _t665 = _t185*_t618;
  const double _t666 = _t218*_t580;
  const double _t667 = _t194*_t582;
  const double _t668 = _t194*_t454;
  const double _t669 = 0.2e1*_t668;
  const double _t670 = _t218*_t669 + _t664 + _t665 + _t666 + _t667;
  const double _t671 = 0.2e1*_t221;
  const double _t672 = _t120*_t51;
  const double _t673 = _t601*nb;
  const double _t674 = _t602*nb;
  const double _t675 = _t237*_t455;
  const double _t676 = _t179*_t446;
  const double _t677 = _t236*_t676;
  const double _t678 = _t159*_t70;
  const double _t679 = _t227*_t678;
  const double _t680 = _t162 + _t165*_t227;
  const double _t681 = -0.1e1 / 0.768e3*_hc5[0]*_t144*_t145*_t227*_t56*_t59*_t63*_t64*_t69*params->BB + _t680;
  const double _t682 = (0.1e1 / 0.48e2)*_t12*_t143*_t28*_t55*_t6 - _t679 - _t681;
  const double _t683 = _t682*_t76;
  const double _t684 = _t233*_t59;
  const double _t685 = _t168*_t684;
  const double _t686 = _t158*_t229;
  const double _t687 = _t61*_t682;
  const double _t688 = _t686 - _t687;
  const double _t689 = _t216*_t688;
  const double _t690 = _t229*_t342;
  const double _t691 = 0.2e1*_t229;
  const double _t692 = _t234*_t344;
  const double _t693 = _t176*_t692;
  const double _t694 = -_t230*_t685 + _t683 + _t689 + _t690 - _t691*_t693;
  const double _t695 = _t182*_t694;
  const double _t696 = _t675 + _t677 + _t695;
  const double _t697 = _t2*_t696 + _t238;
  const double _t698 = _t245*_t455;
  const double _t699 = _t244*_t676;
  const double _t700 = _t240*_t678;
  const double _t701 = (0.7e1 / 0.72e2)*_t161 + _t165*_t240;
  const double _t702 = -0.1e1 / 0.768e3*_hc5[0]*_t144*_t145*_t240*_t56*_t59*_t63*_t64*_t69*params->BB + _t701;
  const double _t703 = (0.1e1 / 0.24e2)*_t12*_t143*_t28*_t55*_t6 - _t700 - _t702;
  const double _t704 = _t703*_t76;
  const double _t705 = _t158*_t241;
  const double _t706 = _t61*_t703;
  const double _t707 = _t705 - _t706;
  const double _t708 = _t216*_t707;
  const double _t709 = _t241*_t342;
  const double _t710 = 0.2e1*_t241;
  const double _t711 = -_t242*_t685 - _t693*_t710 + _t704 + _t708 + _t709;
  const double _t712 = _t182*_t711;
  const double _t713 = _t698 + _t699 + _t712;
  const double _t714 = _t237*_t668;
  const double _t715 = _t218*_t446;
  const double _t716 = _t236*_t715;
  const double _t717 = _t208*_t70;
  const double _t718 = _t227*_t717;
  const double _t719 = -0.1e1 / 0.768e3*_hc5[0]*_t144*_t193*_t227*_t56*_t59*_t63*_t64*_t69*params->BB + _t680;
  const double _t720 = (0.1e1 / 0.48e2)*_t12*_t192*_t28*_t55*_t6 - _t718 - _t719;
  const double _t721 = _t720*_t76;
  const double _t722 = _t210*_t684;
  const double _t723 = _t207*_t229;
  const double _t724 = _t61*_t720;
  const double _t725 = _t723 - _t724;
  const double _t726 = _t216*_t725;
  const double _t727 = _t229*_t468;
  const double _t728 = _t215*_t692;
  const double _t729 = -_t230*_t722 - _t691*_t728 + _t721 + _t726 + _t727;
  const double _t730 = _t182*_t729;
  const double _t731 = _t714 + _t716 + _t730;
  const double _t732 = _t2*_t731 + _t238;
  const double _t733 = _t245*_t668;
  const double _t734 = _t244*_t715;
  const double _t735 = _t240*_t717;
  const double _t736 = -0.1e1 / 0.768e3*_hc5[0]*_t144*_t193*_t240*_t56*_t59*_t63*_t64*_t69*params->BB + _t701;
  const double _t737 = (0.1e1 / 0.24e2)*_t12*_t192*_t28*_t55*_t6 - _t735 - _t736;
  const double _t738 = _t737*_t76;
  const double _t739 = _t207*_t241;
  const double _t740 = _t61*_t737;
  const double _t741 = _t739 - _t740;
  const double _t742 = _t216*_t741;
  const double _t743 = _t241*_t468;
  const double _t744 = -_t242*_t722 - _t710*_t728 + _t738 + _t742 + _t743;
  const double _t745 = _t182*_t744;
  const double _t746 = _t733 + _t734 + _t745;
  const double _t747 = _t170*_t684;
  const double _t748 = (_t229 * _t229);
  const double _t749 = 0.2e1*_t748;
  const double _t750 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t752 = _t156*_t750*_t751;
  const double _t753 = _t170*_t752;
  const double _t754 = _t72*_t753;
  const double _t755 = -0.2e1*_t156*_t344*_t72*_t748*_t750*_t751 - 0.1e1 / 0.384e3*_t231*_t232*_t59*_t62*_t63*_t64*_t69*_t75*params->BB + _t418*_t754 + _t747*_t749;
  const double _t756 = -_t755;
  const double _t757 = _t182*_t756;
  const double _t758 = _t236*_t446;
  const double _t759 = _t237*_t758;
  const double _t760 = _t2*_t757 + _t2*_t759;
  const double _t761 = _t244*_t446;
  const double _t762 = _t237*_t761;
  const double _t763 = _t230*_t684;
  const double _t764 = 0.2e1*_t763;
  const double _t766 = _t66*_t684*_t75;
  const double _t767 = _t66*_t754;
  const double _t768 = -_t765*_t766 + _t765*_t767;
  const double _t769 = -0.2e1*_t156*_t229*_t241*_t344*_t72*_t750*_t751 + _t241*_t764 + _t768;
  const double _t770 = -_t769;
  const double _t771 = _t182*_t770;
  const double _t772 = _t2*_t771;
  const double _t773 = (_t241 * _t241);
  const double _t774 = _t747*_t773;
  const double _t776 = -_t766*_t775 + _t767*_t775;
  const double _t777 = -0.2e1*_t156*_t344*_t72*_t750*_t751*_t773 + 0.2e1*_t774 + _t776;
  const double _t778 = -_t777;
  const double _t779 = _t182*_t778;
  const double _t780 = _t245*_t761;
  const double _t781 = _t245*_t758;
  const double _t783 = _t279*_t40;
  const double _t787 = _t786*_t95;
  const double _t788 = _t104*_t786;
  const double _t789 = _hc2[5]*_t114*_t35*_t9;
  const double _t790 = _t299*_t786;
  const double _t792 = _t289*_t791;
  const double _t793 = _t296*_t791;
  const double _t794 = _t268*_t93;
  const double _t795 = _t94*nb;
  const double _t796 = _t268*_t795;
  const double _t797 = _t288*_t589;
  const double _t798 = _t267*_t44;
  const double _t799 = _t295*_t798;
  const double _t800 = _t13*_t799;
  const double _t801 = _t315*_t39;
  const double _t802 = _t37*_t801;
  const double _t803 = _t784*_t802;
  const double _t804 = _t41*_t82;
  const double _t806 = _t804*_t805;
  const double _t807 = 0.16e2*_t44;
  const double _t808 = _t115*_t82;
  const double _t809 = _t322*_t808;
  const double _t810 = _t807*_t809;
  const double _t811 = _t803 + _t806 + _t810;
  const double _t823 = _hc0[1]*_t817 + _hc0[3]*_t812 + _hc1[1]*_t819 + _hc1[3]*_t820 + _t275*_t477 + _t277*_t478 + _t477*_t821 + _t478*_t822;
  const double _t824 = _t823*_t91;
  const double _t826 = _t111*_t247;
  const double _t827 = _t825*_t826;
  const double _t828 = 0.4e1*_t94;
  const double _t829 = _t286*_t828;
  const double _t833 = _t299*_t832;
  const double _t834 = _t39*_t823;
  const double _t835 = _t49*_t834;
  const double _t836 = _t835*_t96;
  const double _t843 = _t103*_t842;
  const double _t844 = _t843*_t96;
  const double _t847 = _t295*_t298;
  const double _t848 = _t846*_t847;
  const double _t849 = _t288*_t48;
  const double _t850 = _t102*_t849;
  const double _t851 = _t846*_t850;
  const double _t852 = _t101*_t304 + _t289*_t831 + _t296*_t831 + _t824 - _t827 - _t829 + _t833 + _t836*nb + _t844*nb + _t848*nb + _t851*nb;
  const double _t853 = _t281*_t45;
  const double _t854 = 0.144e3*_t853;
  const double _t855 = _t116*_t45;
  const double _t856 = _t44*_t855;
  const double _t857 = 0.6e1*_t856;
  const double _t859 = _hc4[3]*_t858;
  const double _t860 = _t34*_t859;
  const double _t861 = (0.1e1 / 0.36e2)*_t860;
  const double _t862 = _hc4[1]*_t8;
  const double _t864 = _t862*_t863;
  const double _t866 = _t309*_t865;
  const double _t867 = (0.1e1 / 0.9e1)*_t866;
  const double _t868 = _hc2[9]*_t312;
  const double _t870 = _hc2[12]*_t869;
  const double _t871 = _t107*_t5*_t7*(-0.1e1 / 0.27e2*_t868 - 0.1e1 / 0.216e3*_t870) - _t115*_t863 - 0.2e1 / 0.27e2*_t314*_t865;
  const double _t872 = _t317*_t871;
  const double _t874 = _t320*_t873;
  const double _t875 = 0.120e3*_t874;
  const double _t876 = _t782*_t802;
  const double _t878 = _t44*_t877;
  const double _t879 = _t323*_t878;
  const double _t880 = 0.10e2*_t879;
  const double _t882 = _t111*_t50;
  const double _t883 = _t882*nb;
  const double _t884 = _t881*_t883;
  const double _t887 = _hc3[3]*_t858;
  const double _t888 = _t886*_t887;
  const double _t889 = _t328*_t888;
  const double _t890 = _t114*_t335;
  const double _t891 = _t890*nb;
  const double _t892 = (0.524e3 / 0.27e2)*_t891;
  const double _t893 = _t892*na;
  const double _t894 = _t128*nb;
  const double _t895 = _t894*na;
  const double _t896 = _t163*_t329;
  const double _t897 = (0.10e2 / 0.9e1)*_t896;
  const double _t898 = _t895*_t897;
  const double _t899 = -_t861 - _t864 - _t867 + _t872 - _t875 - _t876 - _t880 - _t884 - _t889 - _t893 - _t898;
  const double _t900 = -_t854 - _t857 + _t899;
  const double _t901 = _t315*_t316;
  const double _t902 = _t90*_t901;
  const double _t903 = _t247*_t45;
  const double _t905 = _t903*_t904;
  const double _t906 = _t247*_t35;
  const double _t907 = _t319*_t906;
  const double _t909 = _t50*_t908;
  const double _t910 = _t909*nb;
  const double _t911 = _t255*_t908;
  const double _t912 = _t104*na;
  const double _t913 = _t908*_t912;
  const double _t914 = (0.1e1 / 0.3e1)*_t128;
  const double _t915 = _t330*_t914;
  const double _t916 = _t915*nb;
  const double _t917 = (0.32e2 / 0.3e1)*_t336;
  const double _t918 = _t917*nb;
  const double _t919 = _t127*_t795;
  const double _t920 = _t330*_t919;
  const double _t923 = _t44*_t922;
  const double _t924 = _t330*nb;
  const double _t925 = _t923*_t924;
  const double _t926 = _t333*_t334;
  const double _t927 = (0.32e2 / 0.3e1)*_t926;
  const double _t928 = _t927*na;
  const double _t929 = _t923*nb;
  const double _t930 = _t324*_t828 + 0.3e1*_t902 + _t905 + 0.60e2*_t907 + _t910 + _t911*nb + _t913*nb + _t916 + _t918 + _t919*_t928 + _t920*_t921 + _t921*_t925 + _t928*_t929;
  const double _t931 = -_t13*_t797 - _t264*_t93 - _t288*_t789 - _t42*_t796 - _t44*_t794 - _t782*_t783 + _t783*_t784 - _t787 - _t788 - _t790*na - _t792*na - _t793*na - _t800*nb + _t811 + _t852 + _t900 + _t930;
  const double _t932 = _t176*_t60;
  const double _t933 = _t347*_t932;
  const double _t934 = 0.3e1*_t168;
  const double _t935 = (0.1e1 / (_t74 * _t74 * _t74 * _t74));
  const double _t936 = _t348*_t935;
  const double _t937 = 0.3e1*_t174 - 0.3e1*_t175;
  const double _t938 = _t346*_t937;
  const double _t939 = 0.3e1*_t342;
  const double _t940 = _t171*_t440;
  const double _t941 = 0.3e1*_t940;
  const double _t942 = 0.2e1*_t431;
  const double _t943 = 0.4e1*_t415;
  const double _t944 = _t434*_t943;
  const double _t945 = 0.4e1*_t436;
  const double _t946 = 0.2e1*_t438 - 0.2e1*_t439 + _t942 - _t944 + _t945;
  const double _t947 = _t344*_t348;
  const double _t948 = _t172*_t347;
  const double _t949 = 0.2e1*_t948;
  const double _t984 = _t163*_t408;
  const double _t987 = _t146*_t404;
  const double _t989 = _t405*_t988;
  const double _t990 = _t159*_t988;
  const double _t991 = (0.119e3 / 0.1152e4)*_t990;
  const double _t992 = _t33*_t417;
  const double _t995 = _t992*_t994;
  const double _t996 = _t163*_t425;
  const double _t997 = (_t154 * _t154 * _t154);
  const double _t998 = _t60*_t997;
  const double _t999 = (_t147 * _t147 * _t147);
  const double _t1000 = (0.1e1 / (_t58 * _t58 * _t58 * _t58));
  const double _t1001 = _t1000*_t999;
  const double _t1005 = _t1001*_t1004;
  const double _t1006 = _t1005*_t998;
  const double _t1007 = _t206*_t997;
  const double _t1008 = _t1007*_t371;
  const double _t1011 = _t1010*_t151;
  const double _t1012 = _t149*_t366;
  const double _t1013 = _t1012*_t407;
  const double _t1014 = _t145*_t366;
  const double _t1015 = _t1014*_t360;
  const double _t1017 = _t1016*_t53;
  const double _t1019 = _t1017*_t1018;
  const double _t1020 = _t360*_t362;
  const double _t1021 = _t134*_t365;
  const double _t1022 = _t1021*_t364;
  const double _t1024 = _t1023*_t341;
  const double _t1025 = _t57*_t931;
  const double _t1026 = -_t1011 - _t1013 - 0.2e1*_t1015 - _t1019 - 0.3e1*_t1020 - 0.3e1*_t1022 - 0.3e1*_t1024 - _t1025;
  const double _t1027 = _t1026*_t206;
  const double _t1028 = _t415*_t998;
  const double _t1029 = _t1028*_t419;
  const double _t1030 = _t421*_t423;
  const double _t1031 = _t1030*_t407;
  const double _t1033 = _t146*_t424;
  const double _t1035 = _t1034*_t411;
  const double _t1040 = _t1039*_t411;
  const double _t1042 = _t1041*_t377;
  const double _t1043 = 0.2e1*_t361 + 0.4e1*_t363 + 0.2e1*_t367;
  const double _t1044 = -_t1043 - 0.2e1*_t350;
  const double _t1046 = _t1038*_t992;
  const double _t1047 = _t1045*_t1046;
  const double _t1048 = 0.2e1*_t152;
  const double _t1049 = -_t1048 - _t467*_t55*_t56;
  const double _t1050 = _t1049*_t417;
  const double _t1051 = _t1050*_t419;
  const double _t1052 = _t154*_t369;
  const double _t1053 = _t415*_t60;
  const double _t1054 = _t1053*_t419;
  const double _t1055 = _t1052*_t1054;
  const double _t1056 = _t1044*_t154;
  const double _t1057 = _t1054*_t1056;
  const double _t1058 = _t403*_t537;
  const double _t1065 = _t145*_t377;
  const double _t1066 = _t1064*_t1065;
  const double _t1069 = _t1068*_t158;
  const double _t1070 = _t1069*_t421;
  const double _t1071 = _t1067*_t1070;
  const double _t1077 = _t1076*_t68;
  const double _t1078 = -_t1074 - _t1077;
  const double _t1079 = -_t1006 - _t1008 - _t1027*_t371 + _t1029 + _t1031*_t628 + _t1032*_t1033 + _t1034*_t370 + _t1035 - _t1039*_t370 - _t1040 - _t1042 - _t1044*_t160 + _t1047 + _t1051 + _t1055 + _t1057 + _t1058*_t1062 + _t1066 - _t1071 + _t1078 - _t11*_t951 + _t11*_t967 + _t11*_t970 + _t11*_t977 - _t160*_t369 + _t364*_t983 - 0.7e1 / 0.48e2*_t974 + _t978*_t979 - _t984*_t985 - _t985*_t996 + _t986*_t987 + (0.119e3 / 0.1152e4)*_t989 - _t991 - _t995;
  const double _t1080 = _t653*_t997;
  const double _t1081 = _t655*_t997;
  const double _t1082 = _t433*_t997;
  const double _t1083 = 0.6e1*_t1001;
  const double _t1084 = _t1082*_t1083;
  const double _t1085 = _t1049*_t435;
  const double _t1086 = -_t134*_t55*_t56 - _t152;
  const double _t1087 = _t206*_t371;
  const double _t1088 = _t161*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t166;
  const double _t1089 = -_t1086*_t1087 + _t1088 + (0.1e1 / 0.48e2)*_t11*_t143*_t395 + _t146*_t405;
  const double _t1090 = 0.3e1*_t411;
  const double _t1091 = _t1089*_t1090;
  const double _t1092 = 0.6e1*_t1089;
  const double _t1093 = _t1092*_t417;
  const double _t1094 = _t154*_t564;
  const double _t1095 = _t1044*_t1094;
  const double _t1096 = _t1094*_t369;
  const double _t1097 = _t1026*_t212;
  const double _t1098 = 0.3e1*_t158;
  const double _t1099 = _t1098*_t427;
  const double _t1100 = _t1079*_t61;
  const double _t1101 = _t1044*_t174 + _t1080 - _t1081 + _t1084 - _t1085 + _t1091 - _t1093 - _t1095 - _t1096 + _t1097 + _t1099 - _t1100 + _t174*_t369 + _t370*_t934;
  const double _t1102 = _t1079*_t76 + _t1101*_t216 + _t168*_t941 + _t427*_t939 + _t440*_t949 + _t933*_t934 + _t936*_t938 + _t946*_t947;
  const double _t1103 = _t1102*_t182;
  const double _t1104 = _t1009*_t185;
  const double _t1105 = -_t442;
  const double _t1106 = _t1105*_t676;
  const double _t1108 = _t450*_t452;
  const double _t1109 = _t1107*_t1108;
  const double _t1110 = _t148*_t451;
  const double _t1111 = _t1110*_t393;
  const double _t1112 = _t446*_t447;
  const double _t1113 = _t1112*_t442;
  const double _t1114 = _t142*_t451;
  const double _t1115 = _t1114*_t359;
  const double _t1116 = _t442*_t455;
  const double _t1117 = _t359*_t454;
  const double _t1118 = _t1117*_t179;
  const double _t1119 = -0.2e1*_t169 - 0.2e1*_t178;
  const double _t1120 = (0.1e1 / (_t180 * _t180 * _t180));
  const double _t1121 = _t1120*_t79;
  const double _t1122 = _t1121*_t448;
  const double _t1123 = _t1119*_t1122;
  const double _t1124 = _t181*params->gamma;
  const double _t1125 = _t1124*_t25;
  const double _t1126 = _t1125*_t452;
  const double _t1127 = 0.3e1*_t179;
  const double _t1128 = _t184*_t445;
  const double _t1129 = _t1128*_t148;
  const double _t1130 = _t1129*_t448;
  const double _t1131 = _t1103 + _t1104 + _t1106 + _t1109 + _t1111 + 0.2e1*_t1113 + 0.2e1*_t1115 + 0.3e1*_t1116 + 0.3e1*_t1118 + _t1123 + _t1126*_t1127 + 0.3e1*_t1130;
  const double _t1132 = _t281*_t825;
  const double _t1135 = 0.4e1*_t44;
  const double _t1136 = _t1135*_t286;
  const double _t1137 = _t289*_t846;
  const double _t1138 = _t296*_t846;
  const double _t1139 = _t42*_t44;
  const double _t1141 = _t1140*_t41;
  const double _t1142 = _t309*_t310;
  const double _t1143 = _hc4[1]*_t312;
  const double _t1144 = _t1135*_t324 + (0.1e1 / 0.12e2)*_t1142 + (0.2e1 / 0.3e1)*_t1143 + 0.3e1*_t318 + 0.60e2*_t321 + _t910*na + _t916*na + _t918*na;
  const double _t1145 = _t1141 + _t1144;
  const double _t1146 = _t104*_t832 - _t1132 + _t1134*_t247 - _t1136 + _t1137*nb + _t1138*nb - _t1139*_t509 + _t1145 - _t121*_t785 - _t129*_t93 - _t253 + 0.3e1*_t280 - _t42*_t503 - _t787*na - _t788*na + _t832*_t95 + _t833*na - _t839*_t906;
  const double _t1147 = _t473*_t932;
  const double _t1148 = 0.2e1*_t168;
  const double _t1149 = 0.3e1*_t213;
  const double _t1150 = _t1149 - 0.3e1*_t214;
  const double _t1151 = _t1150*_t936;
  const double _t1152 = _t168*_t171;
  const double _t1153 = 0.2e1*_t571;
  const double _t1154 = _t205*_t345;
  const double _t1155 = _t172*_t943;
  const double _t1156 = _t1155*_t540;
  const double _t1157 = 0.2e1*_t568;
  const double _t1158 = _t1154 - _t1156 + _t1157 + 0.2e1*_t567 + 0.2e1*_t569 - 0.2e1*_t570;
  const double _t1180 = _t374*_t557;
  const double _t1182 = _t553*_t988;
  const double _t1183 = _t208*_t988;
  const double _t1185 = _t374*_t559;
  const double _t1188 = _t1187*_t151;
  const double _t1189 = _t360*_t524;
  const double _t1190 = _t1012*_t556;
  const double _t1191 = _t366*_t520;
  const double _t1192 = _t1017*_t558;
  const double _t1193 = _t1192*_t364;
  const double _t1194 = _t360*_t522;
  const double _t1196 = _t203*_t365;
  const double _t1197 = _t1196*_t364;
  const double _t1199 = _t1021*_t149;
  const double _t1200 = _t341*_t512;
  const double _t1201 = _t1023*_t510;
  const double _t1205 = _t1204*_t477;
  const double _t1206 = _t1204*_t478;
  const double _t1207 = _hc1[2]*_t199;
  const double _t1208 = _hc1[3]*_t278;
  const double _t1209 = _hc0[3]*_t273;
  const double _t1210 = _hc0[2]*_t200;
  const double _t1211 = _hc0[1]*_t1202 + _hc1[1]*_t1203 + _t1*_t1205 - _t1*_t1206 + _t1207*_t277 + _t1208*_t199 + _t1209*_t200 + _t1210*_t275;
  const double _t1212 = _t1211*_t91;
  const double _t1213 = _t201*_t901;
  const double _t1214 = _t111*_t483;
  const double _t1215 = -_t1133*_t903;
  const double _t1216 = _t45*_t483;
  const double _t1217 = _t35*_t483;
  const double _t1218 = _t1217*_t319;
  const double _t1220 = _t103*_t1219;
  const double _t1222 = _t326*_t785;
  const double _t1223 = _t117*_t288;
  const double _t1224 = _t324*_t94;
  const double _t1226 = _t1211*_t39;
  const double _t1227 = _t1226*_t49;
  const double _t1228 = _t295*_t494;
  const double _t1229 = _t198*_t849;
  const double _t1236 = _t103*_t1235;
  const double _t1237 = _t298*_t500;
  const double _t1238 = _t102*_t48;
  const double _t1239 = _t1238*_t491;
  const double _t1241 = _t223*na;
  const double _t1242 = _t225*na;
  const double _t1244 = _t104*_t34;
  const double _t1245 = _t1244*_t785;
  const double _t1246 = _t128*_t330;
  const double _t1247 = _t1246*nb;
  const double _t1248 = (0.2e1 / 0.9e1)*_t1247;
  const double _t1249 = (0.64e2 / 0.9e1)*_t336;
  const double _t1250 = _t1249*nb;
  const double _t1253 = _t127*_t222;
  const double _t1254 = _t1253*na;
  const double _t1255 = _t1254*_t924;
  const double _t1257 = _t1256*_t44;
  const double _t1258 = _t1257*na;
  const double _t1259 = _t1258*_t924;
  const double _t1260 = _t920*na;
  const double _t1261 = _t925*na;
  const double _t1262 = (0.32e2 / 0.9e1)*_t926;
  const double _t1263 = _t1254*nb;
  const double _t1264 = _t1258*nb;
  const double _t1265 = (0.64e2 / 0.9e1)*_t926;
  const double _t1266 = _t1265*_t919;
  const double _t1267 = _t1265*_t929;
  const double _t1268 = _t197*_t304;
  const double _t1269 = _t484*_t802;
  const double _t1270 = _t40*_t479;
  const double _t1271 = _t1270*_t248;
  const double _t1272 = _t319*_t804;
  const double _t1273 = 0.80e2*_t1272;
  const double _t1274 = (0.16e2 / 0.3e1)*_t44;
  const double _t1275 = _t1274*_t809;
  const double _t1276 = _t1268 + _t1269 + _t1271 + _t1273 + _t1275;
  const double _t1277 = _t1270*_t250;
  const double _t1278 = _t117*_t491;
  const double _t1279 = (0.1e1 / 0.3e1)*_t1278;
  const double _t1280 = _t1225*_t492;
  const double _t1281 = _t1225*_t493;
  const double _t1282 = _t1225*_t495;
  const double _t1283 = _t1225*_t501;
  const double _t1284 = _t491*_t589;
  const double _t1285 = _t1251*_t1284;
  const double _t1286 = _t506*na;
  const double _t1287 = (0.4e1 / 0.3e1)*_t795;
  const double _t1288 = _t1286*_t1287;
  const double _t1289 = _t588*na;
  const double _t1290 = _t1289*_t509;
  const double _t1291 = _t267*na;
  const double _t1292 = _t1291*_t259;
  const double _t1294 = _t1292*_t1293;
  const double _t1295 = -_t1277 - _t1279 - _t1280 - _t1281 - _t1282 - _t1283 - _t1285 - _t1288 - _t1290 - _t1294 - _t251 - _t256 - _t258 - _t261 - _t266 - _t270 - _t586 - _t587 - _t590 - _t592 + 0.48e2*_t853 + 0.2e1*_t856 + _t899;
  const double _t1296 = _t102*_t1220 + _t1212 + _t1213 - _t1214*_t282 + _t1215 + _t1216*_t303 + 0.20e2*_t1218 + _t1219*_t95 + _t1221*_t326 + _t1222 - 0.1e1 / 0.6e1*_t1223 + (0.8e1 / 0.3e1)*_t1224 - _t1225*_t299 + _t1227*_t224 + _t1228*_t224 + _t1229*_t224 + _t1236*_t224 + _t1237*_t608 + _t1239*_t608 + _t1240*_t1241 + _t1240*_t1242 + _t1243*_t255 + _t1245*na + _t1248 + _t1250 - _t1251*_t796 - _t1252*_t799 + (0.1e1 / 0.9e1)*_t1255 + (0.1e1 / 0.9e1)*_t1259 + (0.2e1 / 0.9e1)*_t1260 + (0.2e1 / 0.9e1)*_t1261 + _t1262*_t1263 + _t1262*_t1264 + _t1266*na + _t1267*na + _t1276 + _t1295 - _t130*_t797 - _t257*nb - _t265*nb - _t269*nb + _t285*_t492 + _t285*_t493 + _t285*_t495 + _t285*_t501 - _t286*_t588 - _t289*_t490 + _t290 - _t296*_t490 + _t297 + _t301 + _t324*_t588 + _t332 + _t338 - _t482*_t783 - _t484*_t783 - _t585*_t95 + 0.2e1*_t902 + 0.40e2*_t907;
  const double _t1297 = _t1296*_t57;
  const double _t1298 = -_t1188 - _t1189 - _t1190 - _t1191*_t145 - _t1193 - _t1194 - _t1195*_t362 - _t1197 - _t1198*_t1199 - _t1200 - 0.2e1*_t1201 - _t1297;
  const double _t1299 = _t1298*_t206;
  const double _t1300 = _t1030*_t556;
  const double _t1302 = _t407*_t648;
  const double _t1307 = _t1306*_t542;
  const double _t1308 = -_t196 + _t202*_t55*_t56;
  const double _t1309 = _t1308*_t416;
  const double _t1310 = _t1005*_t1309;
  const double _t1312 = _t376*_t528;
  const double _t1315 = _t407*_t536;
  const double _t1316 = 0.2e1*_t513 + 0.2e1*_t521 + 0.2e1*_t523 + 0.2e1*_t525;
  const double _t1317 = -_t1316 - 0.2e1*_t511;
  const double _t1318 = _t1313*_t992;
  const double _t1319 = 0.2e1*_t196;
  const double _t1320 = -_t1319 + _t55*_t56*(_t458 + _t461 + _t462 + _t463 + _t464 + _t465 - _t671 - _t672 - _t673 - _t674);
  const double _t1321 = _t1320*_t420;
  const double _t1322 = _t1317*_t154;
  const double _t1323 = _t1054*_t1322;
  const double _t1324 = _t205*_t369;
  const double _t1325 = _t1054*_t1324;
  const double _t1328 = _t1058*_t1327;
  const double _t1329 = _t145*_t536;
  const double _t1331 = _t1068*_t207;
  const double _t1332 = _t1331*_t421;
  const double _t1336 = _t1335*_t542;
  const double _t1337 = _t1033*_t1301 + _t1065*_t374 - _t1069*_t1330 + _t1078 - _t11*_t1162 + _t11*_t1168 + _t11*_t1169 + _t11*_t1171 + _t11*_t1175 + _t11*_t1178 - _t1161 - _t1173 + _t1176*_t978 + _t1179*_t983 - _t1180 + _t1181*_t987 + (0.119e3 / 0.3456e4)*_t1182 - 0.119e3 / 0.3456e4*_t1183 - _t1184*_t417 + _t1184*_t528 - _t1185 - _t1299*_t371 + _t1300*_t146 + _t1302*_t146 + _t1303*_t370 + _t1303*_t411 - _t1307 - _t1308*_t412 + _t1308*_t420 - _t1310 - _t1311*_t377 - _t1312*_t380 - _t1314*_t370 - _t1314*_t411 - _t1315*_t146 - _t1317*_t160 + _t1318*_t378 + _t1321 + _t1323 + _t1325 + _t1328*_t421 + _t1329*_t374 - _t1332*_t537 + _t1336 + _t205*_t375 - _t205*_t381 - _t209*_t369 + _t374*_t534 - _t530*_t984 - _t530*_t996 - 0.7e1 / 0.144e3*_t974 + (0.119e3 / 0.1728e4)*_t989 - 0.119e3 / 0.1728e4*_t990;
  const double _t1338 = _t1320*_t435;
  const double _t1339 = _t1083*_t434;
  const double _t1340 = _t1308*_t1339;
  const double _t1341 = -_t1087*_t1308 + _t1088 + (0.1e1 / 0.48e2)*_t11*_t192*_t395 + _t146*_t553;
  const double _t1342 = _t1341*_t411;
  const double _t1343 = _t416*_t432;
  const double _t1344 = _t1341*_t1343;
  const double _t1345 = 0.2e1*_t158;
  const double _t1346 = _t60*_t943;
  const double _t1347 = _t154*_t566;
  const double _t1348 = _t1346*_t1347;
  const double _t1349 = _t205*_t564;
  const double _t1350 = _t1349*_t369;
  const double _t1351 = _t210*_t370;
  const double _t1352 = _t1094*_t1317;
  const double _t1353 = _t207*_t427;
  const double _t1354 = _t1298*_t212;
  const double _t1355 = 0.2e1*_t561;
  const double _t1356 = _t1337*_t61;
  const double _t1357 = _t1148*_t528 + _t1308*_t431 - _t1308*_t435 + _t1317*_t174 - _t1338 + _t1340 + _t1342 - _t1344 + _t1345*_t566 - _t1348 - _t1350 + _t1351 - _t1352 + _t1353 + _t1354 + _t1355*_t158 - _t1356 + _t213*_t369;
  const double _t1358 = _t1147*_t1148 + _t1151*_t346 + _t1152*_t1153 + _t1158*_t947 + _t1337*_t76 + _t1357*_t216 + _t210*_t933 + _t210*_t940 + _t343*_t561 + _t427*_t468 + _t440*_t612 + _t571*_t948;
  const double _t1359 = _t1358*_t182;
  const double _t1360 = _t1186*_t185;
  const double _t1361 = _t442*_t668;
  const double _t1362 = _t1117*_t218;
  const double _t1363 = -_t573;
  const double _t1364 = _t1363*_t676;
  const double _t1365 = _t442*_t580;
  const double _t1366 = _t1112*_t573;
  const double _t1368 = _t1108*_t1367;
  const double _t1370 = _t1369*_t451;
  const double _t1371 = _t1110*_t547;
  const double _t1372 = _t359*_t582;
  const double _t1373 = _t454*_t519;
  const double _t1374 = 0.2e1*_t1373;
  const double _t1375 = 0.2e1*_t573;
  const double _t1376 = _t1126*_t218;
  const double _t1377 = -0.2e1*_t211 - 0.2e1*_t217;
  const double _t1378 = _t1122*_t1377;
  const double _t1379 = _t1128*_t194;
  const double _t1380 = _t1379*_t448;
  const double _t1381 = _t1125*_t191;
  const double _t1382 = _t1381*_t148;
  const double _t1383 = 0.2e1*_t179;
  const double _t1384 = _t1129*_t579;
  const double _t1386 = 0.32e2*_t121;
  const double _t1388 = _t1387*_t95;
  const double _t1389 = _t1388*nb;
  const double _t1390 = _t104*_t1387;
  const double _t1391 = _t1390*nb;
  const double _t1392 = (0.8e1 / 0.3e1)*_t44;
  const double _t1393 = (0.8e1 / 0.3e1)*_t263;
  const double _t1394 = _t1393*_t94;
  const double _t1395 = _t1394*nb;
  const double _t1396 = _t1392*_t268;
  const double _t1397 = _t1396*nb;
  const double _t1398 = -_t1385*_t247 - _t1386*nb - _t1389*na - _t1391*na - _t1392*_t589 - _t1395*na - _t1397*na - 0.2e1 / 0.3e1*_t253;
  const double _t1399 = 0.2e1*_t480;
  const double _t1400 = _t1219*_t50;
  const double _t1401 = _t223*_t285;
  const double _t1402 = _t225*_t285;
  const double _t1403 = _t300*_t492;
  const double _t1404 = _t1403*nb;
  const double _t1405 = _t300*_t493;
  const double _t1406 = _t1405*nb;
  const double _t1407 = _t300*_t495;
  const double _t1408 = _t1407*nb;
  const double _t1409 = _t300*_t501;
  const double _t1410 = _t1409*nb;
  const double _t1411 = _t1399 + _t1400 + _t1401 + _t1402 + _t1404 + _t1406 + _t1408 + _t1410 + _t459 + _t460 + _t584 + _t593;
  const double _t1412 = _t1144 + _t481 + 0.2e1*_t574 + 0.2e1*_t575 + 0.2e1*_t577 + 0.2e1*_t578 + 0.2e1*_t581 + 0.2e1*_t583;
  const double _t1413 = -_t1268;
  const double _t1414 = _t473*_t60;
  const double _t1415 = _t168*_t215;
  const double _t1416 = _t433*_t642;
  const double _t1417 = _t1416*_t943;
  const double _t1418 = 0.4e1*_t210;
  const double _t1419 = _t1418*_t207;
  const double _t1420 = -_t1417 + _t1419 + 0.2e1*_t654 + 0.2e1*_t659 - 0.2e1*_t660;
  const double _t1421 = _t171*_t210;
  const double _t1432 = _t163*_t641;
  const double _t1434 = _t163*_t649;
  const double _t1436 = _t1184*_t646;
  const double _t1441 = _t1086*_t645;
  const double _t1442 = _t1005*_t1441;
  const double _t1443 = _t534*_t628;
  const double _t1444 = -_t1319 - 0.2e1*_t204;
  const double _t1445 = _t1312*_t193;
  const double _t1446 = _t207*_t418;
  const double _t1447 = _t1446*_t33;
  const double _t1450 = _t1449*_t151;
  const double _t1451 = _t1012*_t640;
  const double _t1453 = _t134*_t1452;
  const double _t1455 = _t1021*_t1454;
  const double _t1456 = _t1196*_t149;
  const double _t1457 = _t150*_t610;
  const double _t1458 = _t1457*_t149;
  const double _t1461 = _hc1[3]*_t594;
  const double _t1462 = _hc0[3]*_t598;
  const double _t1463 = -_hc0[1]*_t1459 + _hc1[1]*_t1459 - _t1207*_t1460 + _t1210*_t1460 + _t1461*_t89 + _t1462*_t86 - _t475 + _t476 + _t477*_t595 + _t478*_t596;
  const double _t1464 = _t40*_t599;
  const double _t1465 = _t1464*_t482;
  const double _t1466 = _t1133*_t1216;
  const double _t1468 = _t1467*_t223;
  const double _t1469 = _t1467*_t225;
  const double _t1470 = _t117*_t603;
  const double _t1471 = (0.1e1 / 0.6e1)*_t1470;
  const double _t1475 = _t490*_t604;
  const double _t1476 = _t490*_t606;
  const double _t1477 = _t1225*_t607;
  const double _t1478 = _t263*na;
  const double _t1479 = _t1478*_t588;
  const double _t1480 = _t591*na;
  const double _t1481 = _t589*_t603;
  const double _t1482 = _t130*_t1481;
  const double _t1483 = _t605*_t798;
  const double _t1484 = _t1252*_t1483;
  const double _t1485 = _t1289*_t507;
  const double _t1486 = -_t34*_t35*_t37*_t39*_t871 + _t861 + _t864 + _t867 + _t875 + _t876 + _t880 + _t884 + _t889 + _t893 + _t898;
  const double _t1487 = 0.48e2*_hc2[0]*_t111*_t37*_t39*_t45 + 0.32e2*_hc2[0]*_t111*_t39*_t82*_t90 + _hc2[0]*_t1463*_t34*_t35*_t39 + 0.40e2*_hc2[0]*_t201*_t319*_t35*_t39 + 0.20e2*_hc2[0]*_t319*_t35*_t39*_t90 + 0.12e2*_hc2[0]*_t34*_t39*_t45*_t90 + 0.4e1*_hc2[0]*_t34*_t39*_t599*_t82 + 0.2e1*_hc2[5]*_t114*_t37*_t39*_t45*_t5*_t7 + (0.4e1 / 0.3e1)*_hc2[5]*_t114*_t39*_t5*_t7*_t82*_t90 + (0.8e1 / 0.3e1)*_hc2[5]*_t201*_t322*_t35*_t39*_t5*_t7 + (0.4e1 / 0.3e1)*_hc2[5]*_t322*_t35*_t39*_t5*_t7*_t90 + 0.8e1*_hc3[0]*_t102*_t201*_t39*_t43*_t47*na + 0.24e2*_hc3[0]*_t102*_t34*_t37*_t39*_t47*na*nb + 0.4e1*_hc3[0]*_t102*_t39*_t43*_t47*_t599*na*nb + 0.4e1*_hc3[0]*_t1463*_t39*_t43*_t46*_t47*na*nb + 0.4e1*_hc3[0]*_t1474*_t37*_t39*_t43*_t47*na*nb + 0.8e1*_hc3[0]*_t198*_t201*_t39*_t43*_t47*nb + 0.48e2*_hc3[0]*_t198*_t34*_t37*_t39*_t47*na*nb + 0.8e1*_hc3[0]*_t198*_t37*_t39*_t43*_t47 + 0.8e1*_hc3[0]*_t198*_t39*_t43*_t47*_t479*na*nb + 0.8e1*_hc3[0]*_t198*_t39*_t43*_t47*_t90*na + 0.48e2*_hc3[0]*_t201*_t34*_t39*_t46*_t47*na*nb + 0.8e1*_hc3[0]*_t201*_t39*_t43*_t46*_t47 + 0.8e1*_hc3[0]*_t201*_t39*_t43*_t47*_t500*na*nb + 0.48e2*_hc3[0]*_t34*_t37*_t39*_t46*_t47*na + 0.24e2*_hc3[0]*_t34*_t37*_t39*_t46*_t47*nb + 0.24e2*_hc3[0]*_t34*_t39*_t46*_t47*_t90*na*nb + 0.8e1*_hc3[0]*_t37*_t39*_t43*_t47*_t500*na + 0.4e1*_hc3[0]*_t37*_t39*_t43*_t47*_t605*nb + 0.8e1*_hc3[0]*_t39*_t43*_t46*_t47*_t479*na + 0.4e1*_hc3[0]*_t39*_t43*_t46*_t47*_t599*nb + 0.4e1*_hc3[0]*_t39*_t43*_t47*_t605*_t90*na*nb + (0.32e2 / 0.9e1)*_hc3[1]*_t102*_t333*_t37*_t39*_t47*_t5*_t7*na*nb + (0.64e2 / 0.9e1)*_hc3[1]*_t198*_t333*_t37*_t39*_t47*_t5*_t7*na*nb + (0.64e2 / 0.9e1)*_hc3[1]*_t201*_t333*_t39*_t46*_t47*_t5*_t7*na*nb + (0.64e2 / 0.9e1)*_hc3[1]*_t333*_t37*_t39*_t46*_t47*_t5*_t7*na + (0.32e2 / 0.9e1)*_hc3[1]*_t333*_t37*_t39*_t46*_t47*_t5*_t7*nb + (0.32e2 / 0.9e1)*_hc3[1]*_t333*_t39*_t46*_t47*_t5*_t7*_t90*na*nb + (0.1e1 / 0.9e1)*_hc3[2]*_t102*_t306*_t307*_t37*_t39*_t47*_t69*na*nb + (0.2e1 / 0.9e1)*_hc3[2]*_t198*_t306*_t307*_t37*_t39*_t47*_t69*na*nb + (0.2e1 / 0.9e1)*_hc3[2]*_t201*_t306*_t307*_t39*_t46*_t47*_t69*na*nb + (0.2e1 / 0.9e1)*_hc3[2]*_t306*_t307*_t37*_t39*_t46*_t47*_t69*na + (0.1e1 / 0.9e1)*_hc3[2]*_t306*_t307*_t37*_t39*_t46*_t47*_t69*nb + (0.1e1 / 0.9e1)*_hc3[2]*_t306*_t307*_t39*_t46*_t47*_t69*_t90*na*nb - _t1276 - _t1277 - _t1279 - _t1280 - _t1281 - _t1282 - _t1283 - _t1285 - _t1288 - _t1290 - _t1294 - _t1465 - _t1466 - _t1468 - _t1469 - _t1471 - _t1475 - _t1476 - _t1477 - _t1479 - _t1480 - _t1482 - _t1484 - _t1485 - _t1486 + 0.2e1*_t201*_t315*_t34*_t35*_t39 - _t251 - _t256 - _t258 - _t261 - _t266 - _t270 + _t315*_t34*_t35*_t39*_t90 - _t586 - _t587 - _t590 - _t592;
  const double _t1488 = _t1487*_t57;
  const double _t1489 = -_t1179*_t1192 - _t1195*_t522 - _t1195*_t524 - _t1198*_t1456 - _t1450 - _t1451 - _t1453 - _t1455 - _t1458 - _t1488 - _t510*_t621;
  const double _t1490 = _t1489*_t206;
  const double _t1491 = (0.1e1 / 0.768e3)*_hc5[0]*_t1059*_t1326*_t145*_t33*_t558*_t56*_t59*_t63*_t64*_t69*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t1086*_t33*_t413*_t414*_t56*_t62*_t63*_t64*_t642*_t69*params->BB + (0.1e1 / 0.768e3)*_hc5[0]*_t1433*_t144*_t33*_t56*_t59*_t63*_t64*_t69*params->BB + (0.1e1 / 0.768e3)*_hc5[0]*_t1435*_t145*_t33*_t422*_t56*_t59*_t63*_t64*_t69*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t144*_t145*_t147*_t156*_t163*_t205*_t33*_t56*_t63*_t64*params->BB + (0.119e3 / 0.3456e4)*_hc5[0]*_t144*_t145*_t33*_t384*_t56*_t59*_t63*_t64*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t144*_t145*_t33*_t413*_t414*_t56*_t63*_t64*_t642*_t69*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t144*_t147*_t154*_t156*_t163*_t193*_t33*_t56*_t63*_t64*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t144*_t147*_t156*_t163*_t193*_t205*_t33*_t56*_t63*_t64*params->BB + (0.1e1 / 0.192e3)*_hc5[0]*_t144*_t154*_t193*_t205*_t33*_t413*_t414*_t56*_t63*_t64*_t69*params->BB + (0.119e3 / 0.1728e4)*_hc5[0]*_t144*_t193*_t33*_t384*_t56*_t59*_t63*_t64*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t1444*_t154*_t205*_t33*_t413*_t414*_t56*_t62*_t63*_t64*_t69*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t147*_t154*_t156*_t163*_t205*_t33*_t56*_t62*_t63*_t64*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t147*_t156*_t163*_t33*_t527*_t56*_t62*_t63*_t64*params->BB + (0.7e1 / 0.1152e4)*_hc5[0]*_t147*_t156*_t163*_t33*_t56*_t62*_t624*_t63*_t64*params->BB + (0.7e1 / 0.1152e4)*_hc5[0]*_t147*_t156*_t163*_t33*_t56*_t62*_t63*_t64*_t642*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t154*_t33*_t413*_t414*_t56*_t62*_t624*_t63*_t64*_t69*params->BB + (0.1e1 / 0.192e3)*_hc5[0]*_t205*_t33*_t413*_t414*_t527*_t56*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t33*_t422*_t556*_t558*_t56*_t59*_t63*_t64*_t69*params->BB - _t1069*_t1440 - _t1074 - _t1077 - _t1086*_t644 + (0.1e1 / 0.48e2)*_t11*_t12*_t1429*_t28*_t55*_t6 + (0.1e1 / 0.48e2)*_t11*_t12*_t143*_t144*_t193*_t195*_t28*_t6 + (0.1e1 / 0.48e2)*_t11*_t12*_t143*_t28*_t6*_t619*_t62 + (0.1e1 / 0.24e2)*_t11*_t12*_t195*_t28*_t548*_t6*_t62 - _t11*_t1423 + (0.35e2 / 0.216e3)*_t11*_t143*_t28*_t333*_t55*_t6 - _t11*_t1431 + (0.35e2 / 0.108e3)*_t11*_t192*_t28*_t333*_t55*_t6 - _t1161 - _t1173 - _t1180 - 0.119e3 / 0.1728e4*_t1183 - _t1185 - _t1307 - _t1311*_t536 - _t1330*_t1331 - _t1432*_t530 - _t1434*_t530 - _t1436 - _t1437*_t625 - _t1437*_t643 - _t1438*_t377 - _t1442 - _t1443*_t205 - _t1445*_t628 - _t1447*_t527 - _t1490*_t371 - _t160*_t624 - 0.119e3 / 0.3456e4*_t990;
  const double _t1492 = _t1086*_t654;
  const double _t1493 = _t1086*_t656;
  const double _t1494 = _t1083*_t1416;
  const double _t1495 = _t1086*_t1494;
  const double _t1496 = _t1089*_t643;
  const double _t1497 = _t432*_t645;
  const double _t1498 = _t1089*_t1497;
  const double _t1499 = _t1346*_t210;
  const double _t1500 = _t168*_t625;
  const double _t1501 = _t1155*_t205;
  const double _t1502 = _t158*_t651;
  const double _t1503 = _t1489*_t212;
  const double _t1504 = _t1491*_t61;
  const double _t1505 = -_t1094*_t624 + _t1157*_t205 + _t1355*_t207 - _t1444*_t565 + _t1492 - _t1493 + _t1495 + _t1496 - _t1498 - _t1499*_t540 + _t1500 - _t1501*_t527 + _t1502 + _t1503 - _t1504 + _t174*_t624 + _t471*_t527 + _t528*_t657;
  const double _t1506 = _t1147*_t657 + _t1151*_t472 + _t1152*_t661 + _t1153*_t1421 + _t1153*_t612 + _t1414*_t1415 + _t1420*_t947 + _t1491*_t76 + _t1505*_t216 + _t342*_t651 + _t561*_t611;
  const double _t1507 = _t1506*_t182;
  const double _t1508 = _t1448*_t185;
  const double _t1509 = _t1463*_t91;
  const double _t1510 = _t454*_t618;
  const double _t1511 = _t1510*_t179;
  const double _t1512 = _t455*_t663;
  const double _t1513 = -_t663;
  const double _t1514 = _t1513*_t676;
  const double _t1515 = _t148*_t450;
  const double _t1517 = _t1515*_t1516;
  const double _t1518 = _t1110*_t632;
  const double _t1519 = -_t1466;
  const double _t1520 = 0.2e1*_t582;
  const double _t1521 = _t1381*_t576;
  const double _t1522 = _t1121*_t579;
  const double _t1523 = _t1377*_t1522;
  const double _t1524 = _t1523*_t179;
  const double _t1525 = _t218*_t579;
  const double _t1526 = _t1129*_t1525;
  const double _t1527 = 0.2e1*_t218;
  const double _t1528 = _t1128*_t576;
  const double _t1529 = 0.2e1*_t579;
  const double _t1531 = _t286*_t94;
  const double _t1532 = _t222*_t324;
  const double _t1533 = _t1463*_t39;
  const double _t1534 = _t1533*_t49;
  const double _t1535 = _t298*_t605;
  const double _t1536 = _t1238*_t603;
  const double _t1537 = _t103*_t1474;
  const double _t1538 = _t494*_t500;
  const double _t1539 = _t198*_t48;
  const double _t1540 = _t1539*_t491;
  const double _t1541 = _t1244*na;
  const double _t1542 = _t1246*na;
  const double _t1543 = _t1262*na;
  const double _t1544 = _t1254*_t1265;
  const double _t1545 = _t1258*_t1265;
  const double _t1546 = _t1387*_t223;
  const double _t1547 = _t1546*na;
  const double _t1548 = _t1387*_t225;
  const double _t1549 = _t1548*na;
  const double _t1550 = _t1393*_t222;
  const double _t1551 = _t1550*na;
  const double _t1552 = _t1392*_t506;
  const double _t1553 = _t1552*na;
  const double _t1554 = -_t1385*_t483 - _t1386*na - _t1392*_t1478 - _t1547*nb - _t1549*nb - _t1551*nb - _t1553*nb - 0.2e1 / 0.3e1*_t487;
  const double _t1555 = -_t249 + _t271;
  const double _t1556 = _t1464*_t782;
  const double _t1557 = _t1464*_t784;
  const double _t1559 = _t1558*_t223;
  const double _t1560 = _t1558*_t225;
  const double _t1561 = _t603*_t789;
  const double _t1562 = _t607*_t786;
  const double _t1563 = _t1562*na;
  const double _t1564 = _t604*_t791;
  const double _t1565 = _t1564*na;
  const double _t1566 = _t606*_t791;
  const double _t1567 = _t1566*na;
  const double _t1568 = _t42*_t504;
  const double _t1569 = _t1139*_t506;
  const double _t1570 = _t222*nb;
  const double _t1571 = _t42*_t506;
  const double _t1572 = _t1570*_t1571;
  const double _t1573 = _t13*_t1481;
  const double _t1574 = _t13*_t1483;
  const double _t1575 = _t1574*nb;
  const double _t1576 = _t1140*_t483;
  const double _t1578 = _t1577*_t223;
  const double _t1579 = _t1577*_t225;
  const double _t1580 = _t921*_t924;
  const double _t1581 = _t928*nb;
  const double _t1582 = 0.3e1*_t1213 + 0.60e2*_t1218 + _t1253*_t1580 + _t1253*_t1581 + _t1257*_t1580 + _t1257*_t1581 + 0.4e1*_t1532 + _t1576 + _t1578*na + _t1579*na + _t909*na + _t915*na + _t917*na;
  const double _t1583 = _t1414*_t215;
  const double _t1584 = 0.3e1*_t210;
  const double _t1585 = _t172*_t935;
  const double _t1586 = _t1150*_t472;
  const double _t1587 = _t1586*_t215;
  const double _t1588 = 0.3e1*_t468;
  const double _t1589 = 0.3e1*_t1421;
  const double _t1590 = _t172*_t344;
  const double _t1591 = _t1420*_t215;
  const double _t1592 = 0.2e1*_t612;
  const double _t1611 = (_t205 * _t205 * _t205);
  const double _t1612 = _t1611*_t60;
  const double _t1613 = _t1001*_t1612;
  const double _t1614 = _t1004*_t1613;
  const double _t1615 = _t1611*_t206;
  const double _t1616 = _t1615*_t371;
  const double _t1619 = _t151*_t1618;
  const double _t1620 = _t366*_t640;
  const double _t1621 = _t1620*_t195;
  const double _t1622 = _t524*_t619;
  const double _t1623 = _t1192*_t1454;
  const double _t1624 = 0.3e1*_t522;
  const double _t1625 = _t1196*_t1454;
  const double _t1633 = _hc0[1]*_t1628 + _hc0[3]*_t1630 + _hc1[1]*_t1629 + _hc1[3]*_t1627 + _t1207*_t1631 + _t1207*_t596 + _t1210*_t1632 + _t1210*_t595;
  const double _t1634 = -_t1576;
  const double _t1636 = _t1214*_t825;
  const double _t1637 = 0.4e1*_t286;
  const double _t1638 = _t1637*_t222;
  const double _t1639 = -_t1636 - _t1638;
  const double _t1640 = _hc2[0]*_t1633*_t34*_t35*_t39 + 0.60e2*_hc2[0]*_t201*_t319*_t35*_t39 + 0.4e1*_hc2[5]*_t201*_t322*_t35*_t39*_t5*_t7 + 0.4e1*_hc3[0]*_t1633*_t39*_t43*_t46*_t47*na*nb + 0.4e1*_hc3[0]*_t1635*_t37*_t39*_t43*_t47*na*nb + 0.24e2*_hc3[0]*_t198*_t201*_t39*_t43*_t47*na + 0.72e2*_hc3[0]*_t198*_t34*_t37*_t39*_t47*na*nb + 0.12e2*_hc3[0]*_t198*_t39*_t43*_t47*_t599*na*nb + 0.72e2*_hc3[0]*_t201*_t34*_t39*_t46*_t47*na*nb + 0.12e2*_hc3[0]*_t201*_t39*_t43*_t47*_t605*na*nb + 0.72e2*_hc3[0]*_t34*_t37*_t39*_t46*_t47*na + 0.12e2*_hc3[0]*_t37*_t39*_t43*_t47*_t605*na + 0.12e2*_hc3[0]*_t39*_t43*_t46*_t47*_t599*na + (0.32e2 / 0.3e1)*_hc3[1]*_t198*_t333*_t37*_t39*_t47*_t5*_t7*na*nb + (0.32e2 / 0.3e1)*_hc3[1]*_t201*_t333*_t39*_t46*_t47*_t5*_t7*na*nb + (0.32e2 / 0.3e1)*_hc3[1]*_t333*_t37*_t39*_t46*_t47*_t5*_t7*na + (0.1e1 / 0.3e1)*_hc3[2]*_t198*_t306*_t307*_t37*_t39*_t47*_t69*na*nb + (0.1e1 / 0.3e1)*_hc3[2]*_t201*_t306*_t307*_t39*_t46*_t47*_t69*na*nb + (0.1e1 / 0.3e1)*_hc3[2]*_t306*_t307*_t37*_t39*_t46*_t47*_t69*na - _t1413 - _t1486 - _t1556 - _t1557 - _t1559 - _t1560 - _t1561 - _t1563 - _t1565 - _t1567 - _t1568 - _t1569 - _t1572 - _t1573 - _t1575 - _t1634 - _t1639 + 0.3e1*_t201*_t315*_t34*_t35*_t39 - _t811 - _t854 - _t857;
  const double _t1641 = _t1640*_t57;
  const double _t1642 = -_t1619 - _t1621 - 0.2e1*_t1622 - _t1623 - _t1624*_t619 - 0.3e1*_t1625 - _t1626*_t610 - _t1641;
  const double _t1643 = _t1642*_t206;
  const double _t1644 = _t1612*_t415;
  const double _t1645 = _t1644*_t419;
  const double _t1646 = _t628*_t648;
  const double _t1647 = _t146*_t423;
  const double _t1650 = _t1649*_t643;
  const double _t1653 = _t1652*_t203 + 0.2e1*_t620 + 0.2e1*_t622;
  const double _t1654 = -_t1653 - 0.2e1*_t614;
  const double _t1656 = _t1313*_t646;
  const double _t1657 = _t205*_t624;
  const double _t1658 = _t1054*_t1657;
  const double _t1659 = _t1654*_t205;
  const double _t1660 = _t1327*_t403;
  const double _t1662 = _t1034*_t625 + _t1034*_t643 + _t1054*_t1659 + _t1064*_t629 + _t1078 - _t11*_t1593 + _t11*_t1600 + _t11*_t1601 - _t11*_t1602 + _t11*_t1604 + (0.119e3 / 0.1152e4)*_t1182 - 0.119e3 / 0.1152e4*_t1183 + _t1320*_t647 - _t1331*_t1661 - _t1432*_t985 - _t1434*_t985 + _t1440*_t1660 + _t1605*_t1606 + _t1608*_t978 + _t1609*_t987 - _t1610*_t646 - _t1614 - _t1616 - _t1643*_t371 + _t1645 + _t1646*_t640 + _t1647*_t1648 - _t1649*_t625 - _t1650 - _t1651*_t536 - _t1654*_t209 + _t1655*_t1656 + _t1658 - _t209*_t624;
  const double _t1663 = _t1611*_t653;
  const double _t1664 = _t1611*_t655;
  const double _t1665 = _t1083*_t433;
  const double _t1666 = _t1611*_t1665;
  const double _t1667 = 0.3e1*_t643;
  const double _t1668 = _t1341*_t1667;
  const double _t1669 = 0.6e1*_t415;
  const double _t1670 = _t1341*_t645;
  const double _t1671 = _t1669*_t1670;
  const double _t1672 = _t1349*_t624;
  const double _t1673 = _t1642*_t212;
  const double _t1674 = 0.3e1*_t207;
  const double _t1675 = _t1662*_t61;
  const double _t1676 = -_t1320*_t656 - _t1349*_t1654 + _t1584*_t625 + _t1654*_t213 + _t1663 - _t1664 + _t1666 + _t1668 - _t1671 - _t1672 + _t1673 + _t1674*_t651 - _t1675 + _t213*_t624;
  const double _t1677 = _t1583*_t1584 + _t1585*_t1587 + _t1588*_t651 + _t1589*_t661 + _t1590*_t1591 + _t1592*_t661 + _t1662*_t76 + _t1676*_t216;
  const double _t1678 = _t1677*_t182;
  const double _t1679 = _t1617*_t185;
  const double _t1680 = _t1633*_t91;
  const double _t1681 = _t1513*_t715;
  const double _t1682 = _t1516*_t450;
  const double _t1683 = _t1682*_t194;
  const double _t1684 = _t451*_t632;
  const double _t1685 = _t1684*_t194;
  const double _t1686 = 0.2e1*_t580;
  const double _t1687 = 0.3e1*_t668;
  const double _t1688 = 0.3e1*_t1510;
  const double _t1689 = _t1523*_t218;
  const double _t1690 = _t1381*_t194;
  const double _t1691 = 0.3e1*_t218;
  const double _t1692 = _t1379*_t1525;
  const double _t1693 = _t604*_t846;
  const double _t1694 = _t606*_t846;
  const double _t1696 = _t1633*_t39;
  const double _t1697 = _t1696*_t49;
  const double _t1698 = _t103*_t1635;
  const double _t1699 = _t494*_t605;
  const double _t1701 = _t1539*_t603;
  const double _t1702 = _t1520*_t618 + _t1636 + _t1638 + _t1678 + _t1679 + _t1680 + _t1681 + _t1683 + _t1685 + _t1686*_t663 + _t1687*_t663 + _t1688*_t218 + _t1689 + _t1690*_t1691 + 0.3e1*_t1692 + _t1693 + _t1694 + _t1695*_t607 + _t1697*_t224 + _t1698*_t224 + _t1699*_t1700 + _t1700*_t1701;
  const double _t1703 = 0.6e1*_t668;
  const double _t1704 = _t223*_t786;
  const double _t1705 = _t225*_t786;
  const double _t1706 = _t607*_t832;
  const double _t1707 = _t1132 - _t1134*_t483 + _t1136 + _t1145 - _t121*_t1530 - _t1217*_t839 - _t129*_t42 - _t1568*nb - _t1569*nb + _t1693*nb + _t1694*nb + _t1695*_t223 + _t1695*_t225 - _t1704*na - _t1705*na + _t1706*na - _t487 + 0.3e1*_t600;
  const double _t1708 = _t1117*_t237;
  const double _t1709 = _t1126*_t237;
  const double _t1710 = _t1129*_t236;
  const double _t1711 = _t229*_t76;
  const double _t1712 = -0.2e1*_t1711 + 0.2e1*_t235;
  const double _t1713 = _t1122*_t1712;
  const double _t1714 = 0.2e1*_t455;
  const double _t1715 = _t1112*_t694;
  const double _t1716 = -_t694;
  const double _t1717 = _t1716*_t676;
  const double _t1718 = _t442*_t446;
  const double _t1719 = _t1718*_t236;
  const double _t1720 = 0.2e1*_t1152;
  const double _t1721 = 0.4e1*_t229;
  const double _t1722 = _t344*_t685;
  const double _t1723 = _t1722*_t176;
  const double _t1724 = 0.2e1*_t686;
  const double _t1725 = _t1724 - 0.2e1*_t687;
  const double _t1726 = _t346*_t935;
  const double _t1727 = _t1726*_t176;
  const double _t1728 = 0.3e1*_t234;
  const double _t1729 = _t1728*_t229;
  const double _t1731 = _t408*_t70;
  const double _t1733 = _t411*_t66;
  const double _t1734 = _t1732*_t1733;
  const double _t1735 = _t370*_t66;
  const double _t1736 = _t417*_t418;
  const double _t1737 = _t1736*_t227;
  const double _t1738 = _t159*_t373;
  const double _t1739 = _t1738*_t227;
  const double _t1740 = _t377*_t379;
  const double _t1741 = _t1740*_t227;
  const double _t1742 = _t227*_t386 + _t383;
  const double _t1743 = _t1730 + _t1731*_t227 - _t1732*_t1735 + _t1732*_t425 - _t1734 + _t1737 + _t1739 - _t1741 + _t1742 - _t227*_t406 + _t397 + _t402;
  const double _t1744 = _t427*_t684;
  const double _t1745 = _t229*_t411;
  const double _t1746 = _t1343*_t229;
  const double _t1747 = 0.2e1*_t682;
  const double _t1748 = _t158*_t1747;
  const double _t1749 = _t229*_t370;
  const double _t1750 = _t1743*_t61;
  const double _t1751 = _t1745 - _t1746 + _t1748 + _t1749 - _t1750;
  const double _t1752 = _t440*_t692;
  const double _t1753 = _t1720*_t688 - _t1721*_t1723 + _t1725*_t947 - _t1727*_t1729 + _t1743*_t76 - _t1744*_t230 + _t1751*_t216 - _t1752*_t691 + _t229*_t933 + _t229*_t940 + _t343*_t682 + _t688*_t948;
  const double _t1754 = _t1753*_t182;
  const double _t1755 = _t1383*_t1710 + _t1708 + _t1709 + _t1713 + _t1714*_t694 + _t1715 + _t1717 + _t1719 + _t1754;
  const double _t1756 = _t1755*_t2 + 0.2e1*_t675 + 0.2e1*_t677 + 0.2e1*_t695;
  const double _t1757 = _t1117*_t245;
  const double _t1758 = _t1126*_t245;
  const double _t1759 = _t1129*_t244;
  const double _t1760 = _t241*_t76;
  const double _t1761 = -0.2e1*_t1760 + 0.2e1*_t243;
  const double _t1762 = _t1122*_t1761;
  const double _t1763 = _t1112*_t711;
  const double _t1764 = -_t711;
  const double _t1765 = _t1764*_t676;
  const double _t1766 = _t1718*_t244;
  const double _t1767 = 0.4e1*_t241;
  const double _t1768 = 0.2e1*_t705;
  const double _t1769 = _t1768 - 0.2e1*_t706;
  const double _t1770 = _t1728*_t241;
  const double _t1772 = _t1733*_t1771;
  const double _t1773 = _t1736*_t240;
  const double _t1774 = _t1738*_t240;
  const double _t1775 = _t1740*_t240;
  const double _t1776 = _t240*_t386 + (0.35e2 / 0.108e3)*_t382;
  const double _t1777 = _t1731*_t240 - _t1735*_t1771 + _t1771*_t425 - _t1772 + _t1773 + _t1774 - _t1775 + _t1776 - _t240*_t406 - 0.7e1 / 0.36e2*_t391 + (0.1e1 / 0.24e2)*_t396 + (0.1e1 / 0.24e2)*_t401;
  const double _t1778 = _t241*_t411;
  const double _t1779 = _t1343*_t241;
  const double _t1780 = 0.2e1*_t703;
  const double _t1781 = _t158*_t1780;
  const double _t1782 = _t241*_t370;
  const double _t1783 = _t1777*_t61;
  const double _t1784 = _t1778 - _t1779 + _t1781 + _t1782 - _t1783;
  const double _t1785 = _t1720*_t707 - _t1723*_t1767 - _t1727*_t1770 - _t1744*_t242 - _t1752*_t710 + _t1769*_t947 + _t1777*_t76 + _t1784*_t216 + _t241*_t933 + _t241*_t940 + _t343*_t703 + _t707*_t948;
  const double _t1786 = _t1785*_t182;
  const double _t1787 = _t1383*_t1759 + _t1714*_t711 + _t1757 + _t1758 + _t1762 + _t1763 + _t1765 + _t1766 + _t1786;
  const double _t1788 = _t1373*_t237;
  const double _t1789 = _t1382*_t237;
  const double _t1790 = _t1129*_t218;
  const double _t1791 = _t1790*_t236;
  const double _t1792 = _t1528*_t236;
  const double _t1793 = _t1522*_t179;
  const double _t1794 = _t1712*_t1793;
  const double _t1795 = _t668*_t694;
  const double _t1796 = _t455*_t729;
  const double _t1797 = _t580*_t694;
  const double _t1798 = -_t729;
  const double _t1799 = _t1798*_t676;
  const double _t1800 = _t446*_t573;
  const double _t1801 = _t1800*_t236;
  const double _t1802 = _t1722*_t215;
  const double _t1803 = _t344*_t722;
  const double _t1804 = _t176*_t1803;
  const double _t1805 = 0.2e1*_t723;
  const double _t1806 = _t1805 - 0.2e1*_t724;
  const double _t1807 = _t472*_t935;
  const double _t1808 = _t176*_t1807;
  const double _t1810 = _t557*_t70;
  const double _t1811 = _t528*_t66;
  const double _t1812 = _t418*_t542;
  const double _t1813 = -_t1329*_t1732 - _t1732*_t1811 - _t1732*_t534 + _t1732*_t559 + _t1742 + _t1809*_t531 + _t1809*_t533 - _t1809*_t554 - _t1809*_t555 + _t1810*_t227 + _t1812*_t227 - _t205*_t679 - _t545 - _t546 + _t550 + _t552;
  const double _t1814 = _t561*_t684;
  const double _t1815 = _t432*_t541;
  const double _t1816 = _t1815*_t229;
  const double _t1817 = _t207*_t682;
  const double _t1818 = _t158*_t720;
  const double _t1819 = _t229*_t528;
  const double _t1820 = _t1813*_t61;
  const double _t1821 = -_t1816 + _t1817 + _t1818 + _t1819 - _t1820 + _t205*_t686;
  const double _t1822 = _t171*_t571;
  const double _t1823 = _t1153*_t692;
  const double _t1824 = _t1147*_t229 + _t1152*_t725 + _t1421*_t688 - _t1729*_t1808 - _t1802*_t691 - _t1804*_t691 + _t1806*_t947 + _t1813*_t76 - _t1814*_t230 + _t1821*_t216 + _t1822*_t229 - _t1823*_t229 + _t342*_t720 + _t468*_t682 + _t612*_t688;
  const double _t1825 = _t182*_t1824;
  const double _t1826 = _t2*(_t1788 + _t1789 + _t1791 + _t1792 + _t1794 + _t1795 + _t1796 + _t1797 + _t1799 + _t1801 + _t1825) + _t696 + _t731;
  const double _t1827 = _t1373*_t245;
  const double _t1828 = _t1382*_t245;
  const double _t1829 = _t1790*_t244;
  const double _t1830 = _t1528*_t244;
  const double _t1831 = _t1761*_t1793;
  const double _t1832 = _t668*_t711;
  const double _t1833 = _t455*_t744;
  const double _t1834 = _t580*_t711;
  const double _t1835 = -_t744;
  const double _t1836 = _t1835*_t676;
  const double _t1837 = _t1800*_t244;
  const double _t1838 = 0.2e1*_t739;
  const double _t1839 = _t1838 - 0.2e1*_t740;
  const double _t1842 = -_t1329*_t1771 + _t1730 - _t1771*_t1811 - _t1771*_t534 + _t1771*_t559 + _t1776 + _t1810*_t240 + _t1812*_t240 + _t1840 + _t1841*_t531 + _t1841*_t533 - _t1841*_t554 - _t1841*_t555 - _t205*_t700 + (0.1e1 / 0.24e2)*_t549 + (0.1e1 / 0.24e2)*_t551;
  const double _t1843 = _t1815*_t241;
  const double _t1844 = _t207*_t703;
  const double _t1845 = _t158*_t737;
  const double _t1846 = _t241*_t528;
  const double _t1847 = _t1842*_t61;
  const double _t1848 = -_t1843 + _t1844 + _t1845 + _t1846 - _t1847 + _t205*_t705;
  const double _t1849 = _t1147*_t241 + _t1152*_t741 + _t1421*_t707 - _t1770*_t1808 - _t1802*_t710 - _t1804*_t710 - _t1814*_t242 + _t1822*_t241 - _t1823*_t241 + _t1839*_t947 + _t1842*_t76 + _t1848*_t216 + _t342*_t737 + _t468*_t703 + _t612*_t707;
  const double _t1850 = _t182*_t1849;
  const double _t1851 = _t1510*_t237;
  const double _t1852 = _t1690*_t237;
  const double _t1853 = _t1379*_t236;
  const double _t1854 = _t1522*_t218;
  const double _t1855 = _t1712*_t1854;
  const double _t1856 = _t580*_t729;
  const double _t1857 = _t1798*_t715;
  const double _t1858 = _t446*_t663;
  const double _t1859 = _t1858*_t236;
  const double _t1860 = 0.2e1*_t1421;
  const double _t1861 = _t1803*_t215;
  const double _t1862 = _t1590*_t215;
  const double _t1863 = _t1807*_t215;
  const double _t1864 = _t641*_t70;
  const double _t1866 = _t1865*_t643;
  const double _t1867 = _t418*_t646;
  const double _t1868 = _t1867*_t227;
  const double _t1869 = _t208*_t373;
  const double _t1870 = _t378*_t629;
  const double _t1871 = _t1732*_t649 + _t1742 + _t1840 + _t1864*_t227 - _t1865*_t625 - _t1866 + _t1868 + _t1869*_t227 - _t1870*_t227 - _t227*_t639 + _t635 + _t638;
  const double _t1872 = _t651*_t684;
  const double _t1873 = _t229*_t643;
  const double _t1874 = _t1497*_t229;
  const double _t1875 = 0.2e1*_t207;
  const double _t1876 = _t229*_t625;
  const double _t1877 = _t1871*_t61;
  const double _t1878 = _t1873 - _t1874 + _t1875*_t720 + _t1876 - _t1877;
  const double _t1879 = _t171*_t661;
  const double _t1880 = 0.2e1*_t661;
  const double _t1881 = _t1880*_t692;
  const double _t1882 = _t1583*_t229 - _t1721*_t1861 - _t1729*_t1863 + _t1806*_t1862 + _t1860*_t725 + _t1871*_t76 - _t1872*_t230 + _t1878*_t216 + _t1879*_t229 - _t1881*_t229 + _t611*_t720 + _t612*_t725;
  const double _t1883 = _t182*_t1882;
  const double _t1884 = _t1527*_t1853 + _t1851 + _t1852 + _t1855 + _t1856 + _t1857 + _t1859 + _t1883 + _t669*_t729;
  const double _t1885 = _t1884*_t2 + 0.2e1*_t714 + 0.2e1*_t716 + 0.2e1*_t730;
  const double _t1886 = _t1510*_t245;
  const double _t1887 = _t1690*_t245;
  const double _t1888 = _t1379*_t244;
  const double _t1889 = _t1761*_t1854;
  const double _t1890 = _t580*_t744;
  const double _t1891 = _t1835*_t715;
  const double _t1892 = _t1858*_t244;
  const double _t1894 = _t1893*_t643;
  const double _t1895 = _t1867*_t240;
  const double _t1896 = _t1771*_t649 + _t1776 + _t1864*_t240 + _t1869*_t240 - _t1870*_t240 - _t1893*_t625 - _t1894 + _t1895 - _t240*_t639 - 0.7e1 / 0.36e2*_t544 + (0.1e1 / 0.24e2)*_t634 + _t637*_t975;
  const double _t1897 = _t241*_t643;
  const double _t1898 = _t1497*_t241;
  const double _t1899 = 0.2e1*_t737;
  const double _t1900 = _t241*_t625;
  const double _t1901 = _t1896*_t61;
  const double _t1902 = _t1897 - _t1898 + _t1899*_t207 + _t1900 - _t1901;
  const double _t1903 = _t1583*_t241 - _t1767*_t1861 - _t1770*_t1863 + _t1839*_t1862 + _t1860*_t741 - _t1872*_t242 + _t1879*_t241 - _t1881*_t241 + _t1896*_t76 + _t1902*_t216 + _t611*_t737 + _t612*_t741;
  const double _t1904 = _t182*_t1903;
  const double _t1905 = _t1527*_t1888 + _t1886 + _t1887 + _t1889 + _t1890 + _t1891 + _t1892 + _t1904 + _t669*_t744;
  const double _t1906 = _t455*_t756;
  const double _t1907 = _t1129*_t237;
  const double _t1908 = _t1907*_t236;
  const double _t1909 = _t676*_t755;
  const double _t1910 = _t1121*_t179;
  const double _t1911 = _t1712*_t236;
  const double _t1912 = _t1910*_t1911;
  const double _t1913 = 0.2e1*_t758;
  const double _t1914 = _t373*_t67;
  const double _t1915 = _t158*_t418;
  const double _t1916 = (0.1e1 / 0.384e3)*_hc5[0]*_t144*_t145*_t56*_t59*_t63*_t64*_t69*params->BB - _t1914 - _t1915;
  const double _t1917 = _t168*_t753;
  const double _t1918 = _t344*_t752;
  const double _t1919 = _t168*_t1918;
  const double _t1920 = _t233*_t413;
  const double _t1921 = _t155*_t1920;
  const double _t1922 = _t1921*_t418;
  const double _t1923 = _t1916*_t61;
  const double _t1924 = _t1922 - _t1923;
  const double _t1925 = _t176*_t747;
  const double _t1926 = _t171*_t229;
  const double _t1927 = 0.2e1*_t1926;
  const double _t1928 = 0.4e1*_t748;
  const double _t1929 = _t344*_t684;
  const double _t1930 = _t176*_t1929;
  const double _t1932 = _t177*_t1918;
  const double _t1933 = _t1721*_t692;
  const double _t1934 = _t752*_t935;
  const double _t1935 = 0.6e1*_t1934;
  const double _t1936 = _t177*_t748;
  const double _t1937 = -_t1747*_t763 + _t1916*_t76 - _t1917*_t418 + _t1919*_t749 + _t1924*_t216 + _t1925*_t418 + _t1927*_t688 - _t1928*_t1930 - _t1931*_t1932 - _t1933*_t688 + _t1935*_t1936;
  const double _t1938 = _t182*_t1937;
  const double _t1939 = _t1906 + _t1908 + _t1909 + _t1912 + _t1913*_t694 + _t1938;
  const double _t1940 = _t757 + _t759;
  const double _t1941 = _t1939*_t2 + _t1940;
  const double _t1942 = _t1761*_t1910;
  const double _t1943 = _t1942*_t236;
  const double _t1944 = _t1907*_t244;
  const double _t1945 = (0.7e1 / 0.288e3)*_t164;
  const double _t1946 = _t158*_t1931;
  const double _t1947 = (0.1e1 / 0.192e3)*_hc5[0]*_t144*_t145*_t56*_t59*_t63*_t64*_t69*params->BB - _t1945 - _t1946;
  const double _t1948 = _t242*_t684;
  const double _t1949 = _t1921*_t1931;
  const double _t1950 = _t1947*_t61;
  const double _t1951 = _t1949 - _t1950;
  const double _t1953 = _t241*_t688;
  const double _t1954 = 0.2e1*_t1953;
  const double _t1955 = _t692*_t707;
  const double _t1956 = _t1767*_t229;
  const double _t1957 = -_hc5[0]*_t170*_t1951*_t56*_t72 - _hc5[0]*_t170*_t229*_t56*_t707 - _hc5[0]*_t170*_t241*_t56*_t688 - _hc5[0]*_t1947*_t56*_t75 - 0.2e1*_t156*_t168*_t229*_t241*_t344*_t750*_t751 - 0.6e1*_t156*_t176*_t229*_t241*_t72*_t750*_t751*_t935 - 0.1e1 / 0.192e3*_t170*_t176*_t231*_t232*_t59*_t62*_t63*_t64*_t69*params->BB + _t1917*_t1931 + _t1930*_t1956 + _t1932*_t1952 + _t1948*_t682 + _t1954*_t692 + _t1955*_t691 + _t703*_t763;
  const double _t1958 = -_t1957;
  const double _t1959 = _t182*_t1958;
  const double _t1960 = _t455*_t770;
  const double _t1961 = _t676*_t769;
  const double _t1962 = _t694*_t761;
  const double _t1963 = _t711*_t758;
  const double _t1964 = _t1959 + _t1960 + _t1961 + _t1962 + _t1963;
  const double _t1965 = _t1943 + _t1944 + _t1964;
  const double _t1966 = _t762 + _t771;
  const double _t1967 = _t455*_t778;
  const double _t1968 = _t1129*_t245;
  const double _t1969 = _t1968*_t244;
  const double _t1970 = _t676*_t777;
  const double _t1971 = _t1942*_t244;
  const double _t1972 = 0.2e1*_t761;
  const double _t1973 = (0.7e1 / 0.144e3)*_t164;
  const double _t1974 = _t158*_t1952;
  const double _t1975 = (0.1e1 / 0.96e2)*_hc5[0]*_t144*_t145*_t56*_t59*_t63*_t64*_t69*params->BB - _t1973 - _t1974;
  const double _t1976 = 0.2e1*_t773;
  const double _t1977 = _t1921*_t1952;
  const double _t1978 = _t1975*_t61;
  const double _t1979 = _t1977 - _t1978;
  const double _t1980 = _t171*_t241;
  const double _t1981 = 0.2e1*_t1980;
  const double _t1982 = 0.4e1*_t773;
  const double _t1985 = _t1935*_t773;
  const double _t1986 = -_t1767*_t1955 + _t177*_t1985 - _t1780*_t1948 - _t1917*_t1952 + _t1919*_t1976 + _t1925*_t1952 - _t1930*_t1982 - _t1932*_t1984 + _t1975*_t76 + _t1979*_t216 + _t1981*_t707;
  const double _t1987 = _t182*_t1986;
  const double _t1988 = _t1967 + _t1969 + _t1970 + _t1971 + _t1972*_t711 + _t1987;
  const double _t1989 = _t779 + _t780;
  const double _t1990 = _t1712*_t244;
  const double _t1991 = _t1910*_t1990;
  const double _t1992 = _t1968*_t236;
  const double _t1993 = _t1964 + _t1991 + _t1992;
  const double _t1994 = _t771 + _t781;
  const double _t1995 = _t668*_t756;
  const double _t1996 = _t1379*_t237;
  const double _t1997 = _t1996*_t236;
  const double _t1998 = _t715*_t755;
  const double _t1999 = _t1121*_t218;
  const double _t2000 = _t1911*_t1999;
  const double _t2001 = (0.1e1 / 0.384e3)*_hc5[0]*_t144*_t193*_t56*_t59*_t63*_t64*_t69*params->BB - _t1446 - _t1914;
  const double _t2002 = _t210*_t753;
  const double _t2003 = _t1918*_t749;
  const double _t2004 = _t1920*_t418;
  const double _t2005 = _t147*_t205;
  const double _t2006 = _t2001*_t61;
  const double _t2007 = _t2004*_t2005 - _t2006;
  const double _t2008 = _t215*_t747;
  const double _t2009 = _t1929*_t215;
  const double _t2010 = _t1918*_t72;
  const double _t2011 = _t2010*_t215;
  const double _t2012 = _t215*_t72;
  const double _t2013 = _t1935*_t748;
  const double _t2014 = _t1927*_t725 - _t1928*_t2009 - _t1931*_t2011 - _t1933*_t725 + _t2001*_t76 - _t2002*_t418 + _t2003*_t210 + _t2007*_t216 + _t2008*_t418 + _t2012*_t2013 - _t720*_t764;
  const double _t2015 = _t182*_t2014;
  const double _t2016 = _t1913*_t729 + _t1995 + _t1997 + _t1998 + _t2000 + _t2015;
  const double _t2017 = _t1940 + _t2*_t2016;
  const double _t2018 = _t1761*_t1999;
  const double _t2019 = _t2018*_t236;
  const double _t2020 = _t1996*_t244;
  const double _t2021 = (0.1e1 / 0.192e3)*_hc5[0]*_t144*_t193*_t56*_t59*_t63*_t64*_t69*params->BB - _t1931*_t207 - _t1945;
  const double _t2022 = _t1920*_t2005;
  const double _t2023 = _t1931*_t2022;
  const double _t2024 = _t2021*_t61;
  const double _t2025 = _t2023 - _t2024;
  const double _t2026 = _t692*_t710;
  const double _t2027 = _t692*_t741;
  const double _t2028 = -_hc5[0]*_t170*_t2025*_t56*_t72 - _hc5[0]*_t170*_t229*_t56*_t741 - _hc5[0]*_t170*_t241*_t56*_t725 - _hc5[0]*_t2021*_t56*_t75 - 0.2e1*_t156*_t210*_t229*_t241*_t344*_t750*_t751 - 0.6e1*_t156*_t215*_t229*_t241*_t72*_t750*_t751*_t935 - 0.1e1 / 0.192e3*_t170*_t215*_t231*_t232*_t59*_t62*_t63*_t64*_t69*params->BB + _t1931*_t2002 + _t1948*_t720 + _t1952*_t2011 + _t1956*_t2009 + _t2026*_t725 + _t2027*_t691 + _t737*_t763;
  const double _t2029 = -_t2028;
  const double _t2030 = _t182*_t2029;
  const double _t2031 = _t668*_t770;
  const double _t2032 = _t715*_t769;
  const double _t2033 = _t729*_t761;
  const double _t2034 = _t744*_t758;
  const double _t2035 = _t2030 + _t2031 + _t2032 + _t2033 + _t2034;
  const double _t2036 = _t2019 + _t2020 + _t2035;
  const double _t2037 = _t668*_t778;
  const double _t2038 = _t1379*_t245;
  const double _t2039 = _t2038*_t244;
  const double _t2040 = _t715*_t777;
  const double _t2041 = _t2018*_t244;
  const double _t2042 = (0.1e1 / 0.96e2)*_hc5[0]*_t144*_t193*_t56*_t59*_t63*_t64*_t69*params->BB - _t1952*_t207 - _t1973;
  const double _t2043 = _t1918*_t773;
  const double _t2044 = _t1952*_t2022;
  const double _t2045 = _t2042*_t61;
  const double _t2046 = _t2044 - _t2045;
  const double _t2047 = -_t1767*_t2027 - _t1899*_t1948 - _t1952*_t2002 + _t1952*_t2008 + _t1981*_t741 - _t1982*_t2009 - _t1984*_t2011 + _t1985*_t2012 + _t2042*_t76 + _t2043*_t657 + _t2046*_t216;
  const double _t2048 = _t182*_t2047;
  const double _t2049 = _t1972*_t744 + _t2037 + _t2039 + _t2040 + _t2041 + _t2048;
  const double _t2050 = _t1990*_t1999;
  const double _t2051 = _t2038*_t236;
  const double _t2052 = _t2035 + _t2050 + _t2051;
  const double _t2053 = (_t229 * _t229 * _t229);
  const double _t2054 = 0.6e1*_t2053;
  const double _t2056 = _t66*_t752;
  const double _t2057 = _t2056*_t230;
  const double _t2058 = ((_hc5[0]) * (_hc5[0]) * (_hc5[0]) * (_hc5[0]));
  const double _t2060 = _t2058*_t2059*_t413;
  const double _t2061 = _t2060*_t935;
  const double _t2062 = _t2061*_t72;
  const double _t2064 = _t2060*_t344;
  const double _t2065 = _t2064*_t229*_t72;
  const double _t2066 = _t1918*_t2054 - _t2054*_t2062 - _t2055*_t2057 + _t2063*_t2065;
  const double _t2067 = _t182*_t2066;
  const double _t2068 = _t237*_t446;
  const double _t2069 = _t2068*_t755;
  const double _t2070 = _t1913*_t756;
  const double _t2071 = _t1121*_t1911;
  const double _t2072 = _t2071*_t237;
  const double _t2073 = _t2*_t2067 + _t2*_t2069 + _t2*_t2070 + _t2*_t2072;
  const double _t2074 = _t236*_t237;
  const double _t2075 = _t1121*_t1761;
  const double _t2076 = _t2074*_t2075;
  const double _t2077 = 0.6e1*_t1918;
  const double _t2078 = 0.6e1*_t2062;
  const double _t2079 = _t241*_t748;
  const double _t2080 = _t344*_t72;
  const double _t2081 = _t2060*_t2080;
  const double _t2082 = -_t1983*_t2057 + _t1984*_t2065;
  const double _t2083 = _t1931*_t2081*_t241 - _t1931*_t242*_t752 + _t2077*_t241*_t748 - _t2078*_t2079 + _t2082;
  const double _t2084 = _t182*_t2083;
  const double _t2085 = _t2*_t2084;
  const double _t2086 = _t2068*_t769;
  const double _t2087 = _t756*_t761;
  const double _t2088 = _t758*_t770;
  const double _t2089 = _t2*_t2088;
  const double _t2090 = _t2*_t2086 + _t2*_t2087 + _t2085 + _t2089;
  const double _t2091 = _t2068*_t777;
  const double _t2092 = _t2075*_t244;
  const double _t2093 = _t2092*_t237;
  const double _t2094 = _t761*_t770;
  const double _t2095 = _t2*_t2094;
  const double _t2096 = _t229*_t773;
  const double _t2097 = _t2056*_t242;
  const double _t2098 = _t2081*_t241;
  const double _t2099 = -_t1983*_t2097 + _t1984*_t2098 + _t2077*_t229*_t773 - _t2078*_t2096 + _t2082;
  const double _t2100 = _t182*_t2099;
  const double _t2101 = _t2*_t2100;
  const double _t2102 = _t1121*_t1990;
  const double _t2103 = _t2102*_t237;
  const double _t2104 = (_t241 * _t241 * _t241);
  const double _t2106 = 0.6e1*_t2104;
  const double _t2108 = -_t2062*_t2106 + _t2077*_t2104 - _t2097*_t2105 + _t2098*_t2107;
  const double _t2109 = _t182*_t2108;
  const double _t2110 = _t245*_t446;
  const double _t2111 = _t2110*_t777;
  const double _t2112 = _t1972*_t778;
  const double _t2113 = _t2092*_t245;
  const double _t2114 = _t758*_t778;
  const double _t2115 = _t2102*_t245;
  const double _t2116 = _t2110*_t769;
  const double _t2117 = _t2110*_t755;
  const double _t2118 = _t2071*_t245;
  const double _t2119 = 0.4e1*_t168;
  const double _t2120 = _t932*_t935;
  const double _t2121 = _t2120*_t938;
  const double _t2122 = pow(_t74, -0.5e1);
  const double _t2123 = _t2122*_t348;
  const double _t2124 = _t2123*_t938;
  const double _t2125 = 0.6e1*_t427;
  const double _t2126 = _t347*_t60;
  const double _t2127 = _t2126*_t440;
  const double _t2128 = 0.8e1*_t168;
  const double _t2129 = _t344*_t932;
  const double _t2130 = _t2129*_t946;
  const double _t2131 = _t346*_t936;
  const double _t2132 = 0.3e1*_t440;
  const double _t2133 = _t1585*_t938;
  const double _t2134 = _t936*_t937;
  const double _t2135 = _t1590*_t946;
  const double _t2136 = 0.4e1*_t342;
  const double _t2137 = 0.12e2*_t1001;
  const double _t2138 = 0.12e2*_t417;
  const double _t2139 = _t1056*_t1155;
  const double _t2140 = 0.6e1*_t168;
  const double _t2178 = _t2177*_t405;
  const double _t2180 = _t163*_t404;
  const double _t2181 = (0.7e1 / 0.288e3)*_t2180;
  const double _t2182 = _t408*_t988;
  const double _t2188 = (_t154 * _t154 * _t154 * _t154);
  const double _t2189 = _t2188*_t60;
  const double _t2190 = (_t369 * _t369);
  const double _t2193 = _t1017*_t364;
  const double _t2194 = _t1017*_t421;
  const double _t2195 = _t145*_t2194;
  const double _t2196 = _t53*_t56;
  const double _t2197 = _t1018*_t2196;
  const double _t2198 = 0.4e1*_t362;
  const double _t2199 = _t1021*_t145;
  const double _t2200 = 0.4e1*_t1199;
  const double _t2202 = _t150*_t341;
  const double _t2203 = _t341*_t365;
  const double _t2210 = _hc0[2]*_t275;
  const double _t2211 = _hc1[2]*_t277;
  const double _t2213 = _hc0[1]*(-_t1133 - _t2204) + _hc0[2]*(_t2207 * _t2207) + _hc0[4]*(_t272 * _t272 * _t272 * _t272) + _hc1[1]*(_t1133 + _t2205) + _hc1[2]*(_t2207 * _t2207) + _hc1[4]*(_t89 * _t89 * _t89 * _t89) + _t1208*_t277 + _t1208*_t822 + _t1208*(_t2209 + _t2212) + _t1209*_t275 + _t1209*_t821 + _t1209*(-_t2209 + _t814*_t98) + _t2210*_t821 + _t2211*_t822 + 0.2e1*_t477*_t817 + _t477*(_t1233 + _t838) + 0.2e1*_t478*_t819 + _t478*(-_t2208 - _t838);
  const double _t2214 = _t804*_t873;
  const double _t2215 = 0.1920e4*_t2214;
  const double _t2216 = _t45*_t826;
  const double _t2217 = _t873*_t906;
  const double _t2218 = _t111*_t783;
  const double _t2220 = _t101*_t281;
  const double _t2221 = _t111*_t802;
  const double _t2222 = _t2219*_t2221;
  const double _t2224 = _t801*_t90;
  const double _t2225 = _t40*_t823;
  const double _t2226 = _t316*_t871;
  const double _t2227 = _t2226*_t90;
  const double _t2228 = _t35*_t801;
  const double _t2229 = _t2228*_t292;
  const double _t2231 = _t44*_t871;
  const double _t2232 = _t2230*_t2231;
  const double _t2239 = _t247*_t82;
  const double _t2240 = _t2239*_t319;
  const double _t2241 = 0.384e3*_t883;
  const double _t2244 = _t808*_t878;
  const double _t2245 = 0.160e3*_t2244;
  const double _t2248 = _t323*_t877;
  const double _t2249 = _t2248*_t94;
  const double _t2250 = _t855*_t94;
  const double _t2251 = 0.8e1*_t288;
  const double _t2252 = _t116*_t44;
  const double _t2253 = _t101*_t2252;
  const double _t2256 = _t2255*_t835;
  const double _t2257 = _t2255*_t843;
  const double _t2259 = _t2258*_t847;
  const double _t2260 = _t2258*_t850;
  const double _t2262 = _t115*_t322;
  const double _t2263 = _t2261*_t2262;
  const double _t2265 = _t34*_t95;
  const double _t2266 = _t1244*_t2264;
  const double _t2267 = _t117*_t834;
  const double _t2268 = _t111*_t255;
  const double _t2270 = _t111*_t912;
  const double _t2275 = _t224*_t39*_t49;
  const double _t2281 = _t103*_t224;
  const double _t2288 = _t299*na;
  const double _t2289 = (0.4e1 / 0.9e1)*_t128;
  const double _t2290 = _t885*_t887;
  const double _t2291 = 0.16e2*_t796;
  const double _t2292 = _t263*_t288;
  const double _t2293 = (0.2096e4 / 0.27e2)*_t891;
  const double _t2294 = (0.40e2 / 0.9e1)*_t896;
  const double _t2295 = _t2294*_t894;
  const double _t2296 = (0.4e1 / 0.9e1)*_t888;
  const double _t2297 = _t127*_t94;
  const double _t2298 = (0.4e1 / 0.3e1)*_t920;
  const double _t2299 = _t922*_t924;
  const double _t2300 = _t2299*_t259;
  const double _t2301 = (0.128e3 / 0.3e1)*_t926;
  const double _t2302 = _t2301*_t919;
  const double _t2303 = _t2301*_t929;
  const double _t2304 = _t267*_t295;
  const double _t2305 = _t2304*_t795;
  const double _t2306 = _t288*_t509;
  const double _t2307 = _t919*na;
  const double _t2308 = _t114*_t334;
  const double _t2309 = (0.2096e4 / 0.27e2)*_t2308;
  const double _t2310 = _t929*na;
  const double _t2312 = _t1393*_t2311;
  const double _t2313 = _t1291*nb;
  const double _t2314 = _t1392*_t2313;
  const double _t2315 = _t127*_t288;
  const double _t2316 = _t130*_t924;
  const double _t2318 = _t2317*_t924;
  const double _t2319 = _t330*na;
  const double _t2320 = (0.64e2 / 0.3e1)*_t926;
  const double _t2322 = _t2320*_t2321;
  const double _t2323 = _t2317*_t44;
  const double _t2324 = _t2311*_t2320;
  const double _t2325 = _t795*_t922;
  const double _t2326 = _t2301*na;
  const double _t2327 = _t2278*_t41;
  const double _t2328 = _t2262*_t44;
  const double _t2329 = _t2328*_t45;
  const double _t2330 = _t1133*_t41;
  const double _t2334 = (0.1e1 / 0.54e2)*_hc3[4]*_t2321*_t2332*_t878 + (0.1e1 / 0.216e3)*_hc4[4]*_t114*_t2332 + (0.2e1 / 0.9e1)*_t111*_t859 - _t1385*_t2231 + _t2238*_t802 + (0.9680e4 / 0.81e2)*_t2311*_t322*_t335 + _t2333*_t862 + (0.40e2 / 0.81e2)*_t309*_t69 + _t317*(_t108*((0.1e1 / 0.81e2)*_hc2[12]*_t308*_t865 + (0.7e1 / 0.81e2)*_hc2[9]*_t125 + _t108*((0.1e1 / 0.162e3)*_hc2[12]*_t312 + (0.1e1 / 0.1296e4)*_hc2[14]*_t869)) + _t115*_t2333 + _t312*((0.4e1 / 0.27e2)*_t868 + (0.1e1 / 0.54e2)*_t870) + (0.7e1 / 0.27e2)*_t314*_t69) + (0.772e3 / 0.81e2)*_t329*_t384*_t895 + 0.480e3*_t50*_t886 + (0.16e2 / 0.9e1)*_t873*_t887*_t895 + 0.840e3*_t320/pow(_t2, 0.8e1) + 0.80e2*_t323*_t44/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t2335 = _t2330 + _t2334;
  const double _t2336 = _t2236*_t802 + 0.1440e4*_t2327 + 0.96e2*_t2329 + _t2335;
  const double _t2337 = -_t120*_t2305 - _t120*_t2306 + _t1238*_t2282*_t834 + _t1287*_t2319*_t922 - _t1385*_t2225 + _t2213*_t2275 + _t2213*_t91 - _t2215 - 0.576e3*_t2216 - 0.480e3*_t2217 - _t2218*_t2219 - 0.192e3*_t2220 - _t2222 - _t2223*_t2224 + _t2224*_t2235 + _t2225*_t2230 + 0.4e1*_t2227 + _t2229*_t279 + _t2232 + _t2234*_t247 + _t2236*_t783 + _t2238*_t783 + 0.960e3*_t2240 - _t2241 - _t2243*_t299 - _t2245 - _t2247*_t289 - _t2247*_t296 - 0.40e2*_t2249 - 0.24e2*_t2250 - _t2251*_t286 + _t2251*_t324 - 0.8e1*_t2253 + _t2256 + _t2257 + _t2259 + _t2260 + _t2263*_t94 + _t2264*_t2265 + _t2266 - 0.2e1 / 0.3e1*_t2267 - _t2268*_t2269 - _t2269*_t2270 - _t2272*_t847 - _t2272*_t850 - _t2274*_t835 - _t2274*_t843 + _t2281*(-_t111*_t2277 + _t2280) + _t2282*_t298*_t842 + _t2283*_t295*_t849 + _t2286*_t289 + _t2286*_t296 + _t2287*_t2288 - _t2289*_t2290 - _t2291 - _t2292*_t284 - _t2293 - _t2294*_t2307 - _t2294*_t2310 - _t2295 - _t2296*_t2297 - _t2296*_t923 + _t2298 + _t2300 + _t2302 + _t2303 - _t2307*_t2309 - _t2309*_t2310 - _t2312*_t834 - _t2314*_t842 + _t2315*_t2316 + _t2318*_t508 + _t2322*_t288 + _t2323*_t2324 + _t2325*_t2326 + _t2336 - _t284*_t799;
  const double _t2338 = -0.3e1*_t1010*_t1014 - _t1010*_t2198 - _t1012*_t986 - 0.4e1*_t1023*_t931 - _t1032*_t2193 - _t1061*_t2197 - 0.4e1*_t134*_t2201 + _t151*_t2191 - 0.2e1*_t2174*_t2194 - _t2192*_t2195 - _t2192*_t366*_t407 - 0.8e1*_t2199*_t360 - _t2200*_t407 - 0.6e1*_t2202*_t360 - 0.6e1*_t2203*_t364 - _t2337*_t57;
  const double _t2339 = (_t147 * _t147 * _t147 * _t147);
  const double _t2340 = pow(_t58, -0.5e1);
  const double _t2341 = _t2339*_t2340;
  const double _t2343 = _t2341*_t2342*_t33;
  const double _t2344 = _t407*_t423;
  const double _t2345 = _t1001*_t998;
  const double _t2348 = _t417*_t66;
  const double _t2350 = _t159*_t2177;
  const double _t2351 = _t1046*_t163;
  const double _t2352 = _t1053*_t2185;
  const double _t2353 = _t1062*_t403;
  const double _t2357 = _t2261*_t281;
  const double _t2358 = _t2254*_t95;
  const double _t2359 = _t104*_t2254;
  const double _t2360 = _t1392*_t286;
  const double _t2361 = _t289*_t300;
  const double _t2362 = _t296*_t300;
  const double _t2363 = _t2330*_t45;
  const double _t2364 = (0.1e1 / 0.18e2)*_t1142 + (0.4e1 / 0.9e1)*_t1143 + _t1222*na + _t1248*na + _t1250*na + _t1392*_t324 + 0.2e1*_t318 + 0.40e2*_t321;
  const double _t2365 = _t2363 + _t2364;
  const double _t2366 = -_t1043 + _t55*_t56*(-_t1398 - _t2230*_t247 - _t2282*_t299 + _t2357 - _t2358*nb - _t2359*nb + _t2360 - _t2361*nb - _t2362*nb - _t2365 - 0.2e1*_t280);
  const double _t2367 = _t1005*_t416;
  const double _t2368 = -_t1146*_t55*_t56 - 0.3e1*_t361 - 0.6e1*_t363 - 0.3e1*_t367;
  const double _t2369 = -_t341*_t55*_t56 - _t368;
  const double _t2370 = _t304*_t82;
  const double _t2371 = _t104*_t846;
  const double _t2372 = _t846*_t95;
  const double _t2373 = -0.3e1*_t152 + _t55*_t56*(0.12e2*_hc2[0]*_t111*_t35*_t37*_t39 + (0.1e1 / 0.2e1)*_hc2[5]*_t114*_t35*_t37*_t39*_t5*_t7 + 0.24e2*_hc3[0]*_t37*_t39*_t46*_t47*_t98*na*nb + 0.2e1*_hc3[1]*_t124*_t37*_t39*_t46*_t47*_t5*_t7*na*nb + (0.1e1 / 0.2e1)*_hc4[1]*_t107*_t5*_t7 - _t2370 - _t2371*nb - _t2372*nb - _t51*_t830 - 0.3e1*_t92);
  const double _t2375 = _t1655*_t411;
  const double _t2376 = _t1655*_t370;
  const double _t2377 = _t377*_t765;
  const double _t2378 = -0.2e1*_t1011 - 0.2e1*_t1013 - 0.4e1*_t1015 - 0.2e1*_t1019 - 0.6e1*_t1020 - 0.6e1*_t1022 - 0.6e1*_t1024 - 0.2e1*_t1025;
  const double _t2379 = _t2055*_t992;
  const double _t2381 = _t1931*_t417;
  const double _t2382 = _t1053*_t1931*_t33;
  const double _t2383 = -_t1048 - 0.2e1*_t153;
  const double _t2384 = (_t2383 * _t2383);
  const double _t2385 = _t1054*_t154;
  const double _t2386 = _t1054*_t369;
  const double _t2387 = _t1058*_t1059*_t421;
  const double _t2389 = _t1038*_t411;
  const double _t2390 = _t1038*_t370;
  const double _t2391 = _t377*_t407;
  const double _t2392 = _t1304*_t159;
  const double _t2393 = _t2392*_t33;
  const double _t2397 = _t1069*_t1333;
  const double _t2398 = _t1333*_t377;
  const double _t2399 = _t2398*_t33;
  const double _t2400 = _t1053*_t2380;
  const double _t2402 = _t1058*_t2401*_t421;
  const double _t2403 = _t1060*_t2402;
  const double _t2404 = _t1070*_t145;
  const double _t2405 = _t158*_t65;
  const double _t2407 = (0.910e3 / 0.243e3)*_t11*_t30*_t322 + (0.13685e5 / 0.7776e4)*_t2406*_t68;
  const double _t2408 = -_t1005*_t2189 - _t1006*_t1049 - _t1006*_t2373 + _t1007*_t1306 - _t1007*_t1335 + _t1010*_t2164 + _t1018*_t2176 + _t1026*_t154*_t2382 - _t1026*_t1915*_t33 + _t1027*_t1306 - _t1027*_t1335 - _t1028*_t2185 + _t1028*_t2380 + _t1029*_t1049 + _t1030*_t1036*_t2179 - _t1031*_t2186 + _t1033*(-0.5e1 / 0.2e1*_t955 - 0.5e1 / 0.2e1*_t963) + _t1036*_t2187*_t2344 + _t1041*_t2353 + _t1044*_t2386 + _t1044*_t2393 - _t1044*_t2399 - _t1044*_t372 - _t1050*_t2185 + _t1050*_t2380 - _t1052*_t2352 + _t1052*_t2400 + _t1054*_t2188 + _t1054*_t2190 + _t1055*_t2383 - _t1056*_t2352 + _t1056*_t2382*_t2383 + _t1056*_t2400 + _t1061*_t2187*_t379*_t403 - _t1062*_t1333*_t2405*_t33 - _t1065*_t2349 - _t1070*_t2394*_t407 - _t1087*_t2188 - _t1087*_t2190 - _t1087*_t2338 - _t1304*_t2187*_t424 + _t145*_t2173*_t360 - _t160*_t2378 - _t1733*_t2183 - _t1735*_t2183 - 0.455e3 / 0.162e3*_t2142 - 0.7e1 / 0.36e2*_t2144 + _t2155*(-_t2147 - _t2154) + (0.35e2 / 0.36e2)*_t2157 - 0.7e1 / 0.18e2*_t2159 - 0.7e1 / 0.36e2*_t2160 + _t2161*_t2162*_t360 + _t2162*_t2163*_t965 + _t2165*_t2167 - 0.7e1 / 0.36e2*_t2170 + (0.1e1 / 0.16e2)*_t2171*_t364 + _t2174*_t983 - 0.595e3 / 0.648e3*_t2178 - _t2179*_t2181 - _t2179*_t2377 + (0.119e3 / 0.576e3)*_t2182 + _t2183*_t425 - _t2187*_t2397 + _t2189*_t2343 + _t2345*_t2347 - _t2345*_t2355*_t2356 + _t2348*_t2349 + (0.595e3 / 0.648e3)*_t2350 - 0.7e1 / 0.48e2*_t2351 - _t2353*_t2354 - _t2366*_t2367 + _t2366*_t2381*_t33 - _t2366*_t412 - _t2367*_t2368 - _t2367*_t2369 - _t2368*_t412 + _t2368*_t420 - _t2369*_t412 + _t2369*_t420 - _t2374*_t2375 - _t2374*_t2376 + _t2374*_t2379 - _t2375*_t2396 - _t2376*_t2396 + _t2378*_t2385 + _t2379*_t2396 + _t2384*_t420 + _t2387*(-0.3e1*_t354 - 0.3e1*_t358) + _t2388*_t2389 + _t2388*_t2390 + _t2388*_t2391 + _t2388*_t2404 + _t2393*_t369 - _t2399*_t369 + _t2403*(-0.7e1 / 0.2e1*_t138 - 0.7e1 / 0.2e1*_t141) + _t2407 + _t987*(-0.2e1*_t2147 - 0.2e1*_t2154);
  const double _t2409 = 0.24e2*_t2341;
  const double _t2410 = _t2409*_t433;
  const double _t2411 = 0.8e1*_t1089;
  const double _t2412 = 0.24e2*_t1001;
  const double _t2413 = _t1053*_t2128;
  const double _t2414 = _t369*_t564;
  const double _t2415 = _t1155*_t154;
  const double _t2416 = _t1086*_t206;
  const double _t2418 = _t382*((0.35e2 / 0.216e3)*gaa + (0.35e2 / 0.108e3)*gab + (0.35e2 / 0.216e3)*gbb) + _t387;
  const double _t2419 = -_t1087*_t2369 + _t1184*_t2416 - _t2416*_t2417 + _t2418 + _t426;
  const double _t2420 = 0.4e1*_t158;
  const double _t2421 = _t1515*_t393;
  const double _t2422 = _t1107*_t450;
  const double _t2424 = _t393*_t451;
  const double _t2425 = 0.4e1*_t455;
  const double _t2426 = _t1009*_t454;
  const double _t2427 = 0.4e1*_t179;
  const double _t2428 = 0.6e1*_t442;
  const double _t2429 = _t1105*_t1910;
  const double _t2430 = _t1121*_t447;
  const double _t2431 = _t1119*_t2430;
  const double _t2432 = 0.3e1*_t442;
  const double _t2433 = _t1124*_t452;
  const double _t2434 = _t1107*_t2433;
  const double _t2435 = _t1125*_t148;
  const double _t2436 = _t2435*_t393;
  const double _t2437 = _t1128*_t359;
  const double _t2438 = 0.6e1*_t448;
  const double _t2439 = _t1129*_t447;
  const double _t2440 = _t1119*_t448;
  const double _t2441 = _t79/(_t180 * _t180 * _t180 * _t180);
  const double _t2442 = _t2440*_t2441;
  const double _t2443 = _t1120*_t184;
  const double _t2444 = _t148*_t2443;
  const double _t2445 = _t25*_t445*params->gamma;
  const double _t2446 = _t2445*_t452;
  const double _t2448 = _t2224*_t35;
  const double _t2449 = _t2235*_t802;
  const double _t2451 = 0.960e3*_t1272;
  const double _t2452 = _t2263*_t44;
  const double _t2454 = _t336*nb;
  const double _t2455 = -0.56e2 / 0.27e2*_t124*_t862 - _t2223*_t802 - _t2241*na - _t2289*_t888 - _t2293*na - _t2295*na - 0.1e1 / 0.9e1*_t860 - 0.4e1 / 0.9e1*_t866 + 0.4e1*_t872 - 0.480e3*_t874 - 0.40e2*_t879;
  const double _t2456 = _t2455 - 0.576e3*_t853 - 0.24e2*_t856;
  const double _t2457 = _t1150*_t346;
  const double _t2458 = _t2120*_t2457;
  const double _t2459 = 0.4e1*_t213;
  const double _t2460 = -0.4e1*_t214 + _t2459;
  const double _t2461 = 0.3e1*_t427;
  const double _t2462 = 0.3e1*_t561;
  const double _t2463 = _t1414*_t440;
  const double _t2464 = _t1585*_t2457;
  const double _t2465 = _t2126*_t571;
  const double _t2466 = _t1158*_t2129;
  const double _t2467 = _t1669*_t172;
  const double _t2468 = 0.3e1*_t567;
  const double _t2469 = 0.3e1*_t568;
  const double _t2470 = 0.3e1*_t569;
  const double _t2471 = 0.3e1*_t1822;
  const double _t2472 = _t1590*_t440;
  const double _t2473 = 0.2e1*_t1158;
  const double _t2474 = 0.3e1*_t1152;
  const double _t2475 = 0.2e1*_t1342;
  const double _t2476 = 0.4e1*_t1341;
  const double _t2477 = _t2476*_t417;
  const double _t2478 = 0.8e1*_t415;
  const double _t2479 = _t2478*_t60;
  const double _t2480 = _t1317*_t2415;
  const double _t2481 = 0.4e1*_t561;
  const double _t2482 = _t158*_t2481;
  const double _t2501 = _t2180*_t985;
  const double _t2502 = _t2180*_t530;
  const double _t2503 = _t557*_t988;
  const double _t2505 = _t1811*_t2504;
  const double _t2507 = _t1301*_t424;
  const double _t2509 = _t1032*_t424;
  const double _t2512 = _t366*_t556;
  const double _t2514 = _t1192*_t145;
  const double _t2515 = _t1021*_t193;
  const double _t2516 = _t1196*_t145;
  const double _t2519 = _t134*_t2518;
  const double _t2521 = _t150*_t510;
  const double _t2523 = 0.3e1*_t510;
  const double _t2525 = _hc0[3]*_t200*_t86;
  const double _t2526 = _hc1[3]*_t199*_t89;
  const double _t2527 = _hc0[1]*(-_t2204 - _t303) + _hc0[2]*_t2206*_t821 + _hc0[4]*_t200*_t812 + _hc1[1]*(_t2205 + _t303) - _hc1[2]*_t2206*_t822 + _hc1[4]*_t199*_t820 + _t1202*_t477 + _t1203*_t478 + _t1207*_t819 - _t1208*_t2524 + _t1209*_t2524 + _t1210*_t817 + _t1234*_t477 + _t2206*_t2210 - _t2206*_t2211 + _t2525*_t275 + _t2525*_t821 + _t2526*_t277 + _t2526*_t822 + _t478*(-_t1204 - _t2208);
  const double _t2528 = _t201*_t2226;
  const double _t2529 = 0.960e3*_t2214;
  const double _t2530 = _t1214*_t45;
  const double _t2531 = 0.144e3*_t2530;
  const double _t2532 = _t197*_t281;
  const double _t2533 = _t1217*_t873;
  const double _t2534 = _t111*_t1270*_t825;
  const double _t2535 = _t2221*_t825;
  const double _t2537 = _t1211*_t40;
  const double _t2538 = _t201*_t801;
  const double _t2539 = _t279*_t901;
  const double _t2540 = _t2231*_t248;
  const double _t2541 = _t2224*_t784;
  const double _t2542 = _t2538*_t784;
  const double _t2545 = 0.144e3*_t2216;
  const double _t2546 = _t2239*_t805;
  const double _t2547 = _t483*_t82;
  const double _t2548 = _t2547*_t805;
  const double _t2551 = _t103*_t2550;
  const double _t2553 = 0.80e2*_t2244;
  const double _t2554 = _t492*_t786;
  const double _t2555 = _t493*_t786;
  const double _t2556 = _t495*_t786;
  const double _t2557 = _t501*_t786;
  const double _t2559 = _t222*_t2248;
  const double _t2560 = _t222*_t855;
  const double _t2561 = 0.6e1*_t2560;
  const double _t2562 = _t197*_t2252;
  const double _t2563 = _t1637*_t491;
  const double _t2564 = 0.4e1*_t324;
  const double _t2565 = 0.6e1*_t2250;
  const double _t2566 = 0.16e2*_t809;
  const double _t2567 = _t2566*_t94;
  const double _t2568 = _t222*_t2566;
  const double _t2569 = _t1237*_t832;
  const double _t2570 = _t1239*_t832;
  const double _t2578 = _t295*_t48;
  const double _t2579 = _t1700*_t491;
  const double _t2582 = _t319*_t887*na;
  const double _t2583 = _t268*_t94;
  const double _t2584 = _t263*_t491;
  const double _t2585 = _t506*_t93;
  const double _t2586 = _t890*na;
  const double _t2587 = _t894*_t896;
  const double _t2588 = _t128*na;
  const double _t2589 = (0.1e1 / 0.3e1)*_t888;
  const double _t2590 = (0.1e1 / 0.9e1)*_t888;
  const double _t2591 = _t2297*_t330;
  const double _t2592 = _t330*_t923;
  const double _t2593 = _t2320*_t919;
  const double _t2594 = _t2320*_t929;
  const double _t2595 = _t267*_t500;
  const double _t2596 = _t2595*_t795;
  const double _t2597 = _t491*_t509;
  const double _t2598 = _t1226*_t589;
  const double _t2599 = _t13*_t1570;
  const double _t2600 = _t13*_t507;
  const double _t2602 = _t13*_t798;
  const double _t2603 = (0.524e3 / 0.9e1)*_t2308;
  const double _t2604 = (0.524e3 / 0.27e2)*_t2308;
  const double _t2605 = (0.10e2 / 0.3e1)*_t896;
  const double _t2606 = _t130*_t589;
  const double _t2607 = _t1252*_t798;
  const double _t2608 = _t130*_t330;
  const double _t2609 = _t2325*na;
  const double _t2610 = _t479*_t901;
  const double _t2611 = (0.1e1 / 0.3e1)*_t924;
  const double _t2612 = _t927*nb;
  const double _t2613 = _t127*_t491;
  const double _t2614 = _t1256*_t795;
  const double _t2615 = _t2614*_t330;
  const double _t2616 = _t222*_t2299;
  const double _t2617 = _t44*_t47;
  const double _t2618 = _t2617*_t500;
  const double _t2619 = _t1570*_t922;
  const double _t2620 = _t1293*_t2617;
  const double _t2621 = _t1140*_t1270 + _t1253*_t2611 + _t1253*_t2612 + _t1257*_t2611 + _t1257*_t2612 + _t1270*_t2544 + _t1578 + _t1579 + _t1580*_t2613 + _t1580*_t2618 + _t1581*_t2613 + _t2297*_t928 - _t2330 + _t2334 + _t2564*_t491 + _t2581*_t492 + _t2581*_t493 + _t2581*_t495 + _t2581*_t501 + _t2591*_t921 + _t2592*_t921 + 0.3e1*_t2610 + _t2614*_t928 + _t2615*_t921 + _t2616*_t921 + _t2619*_t928 + _t2620*_t928 + _t909 + _t911 + _t913 + _t915 + _t917 + _t923*_t928;
  const double _t2622 = _t101*_t303*_t483 - _t104*_t2549 - _t1135*_t268 - _t1140*_t783 + _t1226*_t1238*_t1700 - _t1226*_t789 - _t1227*_t2575 + _t1227*_t831 - _t1228*_t2575 + _t1228*_t831 - _t1229*_t2575 + _t1229*_t831 + _t1235*_t1700*_t298 - _t1236*_t2575 + _t1236*_t831 - _t1237*_t2574 - _t1239*_t2574 + _t1244*_t2571 - _t1253*_t2590 - _t1257*_t2590 - _t1263*_t2604 - _t1263*_t897 - _t1264*_t2604 - _t1264*_t897 - _t13*_t2292 - _t13*_t2305 - _t13*_t2306 - _t13*_t2598 + _t1539*_t224*_t834 - _t1558*_t299 + _t1580*_t2315 + _t1580*_t2323 + _t1581*_t2315 + _t1581*_t2323 - _t21*_t2292 - _t21*_t799 - 0.360e3*_t2217 - _t222*_t794 - 0.48e2*_t2220 - _t2224*_t2536 - _t2225*_t482 - _t2225*_t484 + 0.3e1*_t2227 - _t223*_t2573 + _t224*_t494*_t842 - 0.30e2*_t2249 - _t225*_t2573 - 0.2e1*_t2253 - _t2264*_t2268 - _t2264*_t2270 + _t2265*_t2571 - 0.1e1 / 0.6e1*_t2267 + _t2275*_t2527 + _t2281*(-_t111*_t2576 + _t111*_t2577 + _t2279) + _t2286*_t299 - _t2290*_t914 - _t2297*_t2589 - _t2304*_t2599 - _t2307*_t2603 - _t2307*_t2605 - _t2310*_t2603 - _t2310*_t2605 + _t2320*_t2609 + _t2325*_t2608 + _t247*_t2543 + _t2527*_t91 + _t2528 - _t2529 - _t2531 - 0.144e3*_t2532 - 0.120e3*_t2533 - _t2534 - _t2535 - _t2537*_t782 + _t2537*_t784 - _t2538*_t782 + 0.3e1*_t2539 + _t2540 + _t2541 + _t2542 + _t2544*_t783 + _t2545 + _t2546 + _t2548 - _t2549*_t95 + _t2550*_t289 + _t2551*_t295 + _t2552*_t299 - _t2553 - _t2554 - _t2555 - _t2556 - _t2557 - _t2558*_t289 - _t2558*_t296 - 0.10e2*_t2559 - _t2561 - 0.6e1*_t2562 - _t2563 + _t2564*_t288 + _t2565 + _t2567 + _t2568 + _t2569 + _t2570 - _t2575*_t847 - _t2575*_t850 + _t2578*_t2579 + _t2580*_t849 + _t2581*_t289 + _t2581*_t296 - _t2582*_t328 - _t2583*_t42 - _t2584*_t93 - _t2585*_t94 - 0.524e3 / 0.27e2*_t2586 - 0.10e2 / 0.3e1*_t2587 - _t2588*_t897 - _t2589*_t923 + _t2591*_t502 + _t2592*_t502 + _t2593 + _t2594 - _t2596*_t42 - _t2597*_t42 - _t2600*_t288 - _t2601*_t2602 - _t2606*_t834 - _t2607*_t842 + _t2621 - _t263*_t828 - _t490*_t835 - _t490*_t843 - _t500*_t798*_t93 - _t790 - _t792 - _t793 - _t794*_t94 - _t800 + _t836 + _t844 + _t848 + _t851 - _t881*_t882 - 0.288e3*_t883 - 0.524e3 / 0.9e1*_t891;
  const double _t2623 = -_t1010*_t522 - _t1010*_t524 - _t1012*_t1181 - _t1014*_t2513 - 0.3e1*_t1023*_t1296 - 0.3e1*_t1187*_t362 - _t1191*_t407 - _t1192*_t2174 - 0.3e1*_t1199*_t556 - _t1301*_t2193 - _t1327*_t2197 - _t1456*_t407 + _t151*_t2510 - _t203*_t2201 - _t2192*_t2515 - _t2192*_t2521 - _t2194*_t2498 - _t2195*_t520 - _t2199*_t2517 - _t2202*_t2517 - _t2203*_t2520 - _t2511*_t2512 - _t2511*_t2514 - _t2511*_t2516 - 0.3e1*_t2519*_t364 - _t2522*_t2523 - _t2622*_t57 - _t512*_t931;
  const double _t2627 = _t2504*_t534;
  const double _t2628 = _t1329*_t2504;
  const double _t2629 = _t205*_t991;
  const double _t2631 = _t1053*_t1610;
  const double _t2632 = _t1660*_t421;
  const double _t2633 = _t145*_t2632;
  const double _t2634 = _t1053*_t1184;
  const double _t2635 = _t145*_t2353;
  const double _t2636 = -0.3e1*_t513 - 0.3e1*_t521 - 0.3e1*_t523 - 0.3e1*_t525 + _t55*_t56*(0.12e2*_hc2[0]*_t111*_t201*_t35*_t39 + 0.12e2*_hc2[0]*_t111*_t35*_t39*_t90 + 0.12e2*_hc2[0]*_t34*_t39*_t82*_t90 + (0.1e1 / 0.2e1)*_hc2[5]*_t114*_t201*_t35*_t39*_t5*_t7 + (0.1e1 / 0.2e1)*_hc2[5]*_t114*_t35*_t39*_t5*_t7*_t90 + 0.24e2*_hc3[0]*_t102*_t37*_t39*_t47*_t98*na*nb + 0.24e2*_hc3[0]*_t198*_t37*_t39*_t47*_t98*na*nb + 0.24e2*_hc3[0]*_t201*_t39*_t46*_t47*_t98*na*nb + 0.24e2*_hc3[0]*_t37*_t39*_t46*_t47*_t98*na + 0.24e2*_hc3[0]*_t37*_t39*_t46*_t47*_t98*nb + 0.24e2*_hc3[0]*_t39*_t46*_t47*_t90*_t98*na*nb + 0.2e1*_hc3[1]*_t102*_t124*_t37*_t39*_t47*_t5*_t7*na*nb + 0.2e1*_hc3[1]*_t124*_t198*_t37*_t39*_t47*_t5*_t7*na*nb + 0.2e1*_hc3[1]*_t124*_t201*_t39*_t46*_t47*_t5*_t7*na*nb + 0.2e1*_hc3[1]*_t124*_t37*_t39*_t46*_t47*_t5*_t7*na + 0.2e1*_hc3[1]*_t124*_t37*_t39*_t46*_t47*_t5*_t7*nb + 0.2e1*_hc3[1]*_t124*_t39*_t46*_t47*_t5*_t7*_t90*na*nb + _t1141 - _t1144 - _t1700*_t492 - _t1700*_t493 - _t1700*_t495 - _t1700*_t501 - _t223*_t831 - _t225*_t831 - _t2371 - _t2372 - _t2550*_t50 - 0.3e1*_t480 - _t483*_t784);
  const double _t2637 = -0.3e1*_t196 + _t55*_t56*(_hc4[1]*_t107*_t9 + _t121*_t325*na + _t129*_t13*nb - _t1700*_t223 - _t1700*_t225 - 0.3e1*_t221 + _t2370 + _t41*_t782 + _t44*_t789 - _t51*_t845);
  const double _t2639 = _t1037*_t411;
  const double _t2641 = -_t1014*_t1195 - 0.2e1*_t1188 - 0.2e1*_t1189 - 0.2e1*_t1190 - 0.2e1*_t1193 - 0.2e1*_t1194 - 0.2e1*_t1197 - 0.2e1*_t1200 - 0.4e1*_t1201 - 0.2e1*_t1297 - _t193*_t2200 - _t2198*_t520;
  const double _t2642 = _t1045*_t992;
  const double _t2644 = -_t1316 + _t55*_t56*(-_t1411 - _t1555 + _t2363 - _t2364);
  const double _t2645 = _t1054*_t205;
  const double _t2646 = _t1054*_t527;
  const double _t2648 = _t1001*_t2346;
  const double _t2649 = _t1309*_t2648;
  const double _t2650 = _t377*_t556;
  const double _t2651 = _t1038*_t528;
  const double _t2654 = _t1038*_t542;
  const double _t2655 = (0.3e1 / 0.128e3)*_t1001;
  const double _t2656 = _t2655*_t69;
  const double _t2657 = _t1005*_t541;
  const double _t2661 = _t1069*_t558;
  const double _t2663 = _t1053*_t2662;
  const double _t2664 = _t1655*_t542;
  const double _t2665 = _t1053*_t2643;
  const double _t2667 = _t1332*_t145;
  const double _t2668 = _t1327*_t2405;
  const double _t2669 = _t207*_t65;
  const double _t2670 = -_t1006*_t1308 - _t1006*_t2637 + _t1007*_t1303 - _t1007*_t1314 - _t1008*_t1308 - _t1026*_t209 + _t1026*_t2645 + _t1027*_t1303 - _t1027*_t1314 - _t1028*_t1184 + _t1028*_t2643 + _t1029*_t1308 + _t1029*_t1320 + _t1030*_t2624 - _t1031*_t374 + _t1032*_t1328 - _t1032*_t1331*_t537 + _t1032*_t1647*_t556 + _t1033*(-0.5e1 / 0.2e1*_t1163 - 0.5e1 / 0.2e1*_t1164) + _t1034*_t1299 + _t1035*_t1308 - _t1037*_t1065*_t1317 - _t1037*_t1070*_t556 - _t1037*_t1181*_t377 - _t1037*_t1329*_t369 - _t1039*_t1299 - _t1040*_t1308 - _t1041*_t1312 - _t1041*_t2661 - _t1042*_t205 + _t1044*_t2646 - _t1044*_t2657 - _t1044*_t529 + _t1044*_t532 - _t1044*_t535 - _t1044*_t539 + _t1044*_t543 + _t1047*_t1308 + _t1047*_t1320 - _t1049*_t1310 - _t1050*_t1184 + _t1050*_t2643 + _t1051*_t1320 - _t1052*_t2634 + _t1052*_t2665 + _t1055*_t1444 - _t1056*_t2634 + _t1056*_t2665 + _t1057*_t1444 + _t1058*_t1061*_t1301 - _t1062*_t2669*_t537 + _t1064*_t145*_t2661 + _t1064*_t2650 + _t1064*_t2651 - _t1065*_t2183 + _t1066*_t205 - _t1067*_t1069*_t1301 - _t1067*_t2668*_t421 - _t1071*_t205 - _t1087*_t2623 - _t1174*_t2489 - _t1177*_t2489 + (0.1e1 / 0.24e2)*_t1179*_t2171 - _t1181*_t2501 + _t1187*_t2164 - _t1298*_t160 + _t1298*_t2385 - _t1300*_t2506 - _t1302*_t2506 + _t1308*_t2343*_t998 - _t1308*_t995 - _t1309*_t2355*_t2656 - _t1313*_t1655*_t2345 + _t1315*_t2506 + _t1317*_t531*_t985 - _t1318*_t2630 - _t1320*_t995 - _t1322*_t2631 + _t1322*_t2663 + _t1323*_t2383 - _t1324*_t160 - _t1324*_t2631 + _t1324*_t2663 - _t1332*_t2647 + _t145*_t520*_t983 + _t146*_t2353*_t556 - _t160*_t2641 + _t1610*_t2345 - _t1733*_t2504 - _t1735*_t2504 + _t193*_t360*_t983 + _t195*_t2493*_t965 + _t208*_t2500 - 0.455e3 / 0.216e3*_t2142 - 0.7e1 / 0.144e3*_t2144 + _t2155*(-_t2486 - _t2487) + (0.35e2 / 0.72e2)*_t2157 - 0.7e1 / 0.72e2*_t2159 - 0.7e1 / 0.144e3*_t2160 + _t2161*_t2492 + _t2163*_t2491 + _t2165*_t2494 - 0.7e1 / 0.144e3*_t2170 + _t2176*_t2499 - 0.595e3 / 0.864e3*_t2178 + (0.119e3 / 0.1152e4)*_t2182 + _t2183*_t2348 + _t2344*_t2625 + (0.595e3 / 0.864e3)*_t2350 - 0.7e1 / 0.192e3*_t2351 - _t2367*_t2636 + _t2374*_t2664 + _t2385*_t2641 + _t2386*_t527 + _t2387*(-0.3e1*_t516 - 0.3e1*_t518) - _t2388*_t2654 + _t2389*_t2506 + _t2390*_t2506 + _t2391*_t2506 + _t2396*_t2664 + _t2403*_t2666 + _t2404*_t2506 + _t2407 - 0.455e3 / 0.648e3*_t2483 - 0.7e1 / 0.48e2*_t2484 + (0.35e2 / 0.72e2)*_t2488 - _t2490*_t520 + _t2493*_t360*_t548 + _t2494*_t2495 - 0.7e1 / 0.48e2*_t2496 + _t2497*_t364*_t548 + _t2498*_t983 - _t2500*_t553 - _t2502*_t986 + (0.119e3 / 0.1152e4)*_t2503 + _t2504*_t425 + _t2504*_t559 - _t2505 - _t2506*_t2507 - _t2506*_t2633 + _t2506*_t2667 - _t2508*_t2509 - _t2508*_t2635 - _t2626*_t536 + _t2626*_t648 - _t2627 - _t2628 - _t2629 + _t2632*_t2647 - _t2636*_t412 + _t2636*_t420 - _t2638*_t2639 + _t2638*_t2642 - _t2639*_t2658 - _t2640*_t370 + _t2642*_t2658 + _t2644*_t420 + (0.7e1 / 0.64e2)*_t2649 + _t2652*_t370 + _t2652*_t411 + _t2653*_t542 - _t2657*_t369 - _t2659*_t421*_t528 - _t2660*_t370 + _t369*_t532 + _t369*_t533*_t985 - _t369*_t535 + _t369*_t543 - _t372*_t527 + _t987*(-0.2e1*_t2486 - 0.2e1*_t2487);
  const double _t2671 = _t1341*_t998;
  const double _t2672 = 0.18e2*_t1001;
  const double _t2673 = _t172*_t540;
  const double _t2674 = _t1083*_t2673;
  const double _t2675 = _t1669*_t60;
  const double _t2676 = _t210*_t60;
  const double _t2677 = _t2676*_t432;
  const double _t2678 = _t154*_t168;
  const double _t2679 = _t527*_t564;
  const double _t2680 = -_t510*_t55*_t56 - _t526;
  const double _t2681 = _t1308*_t206;
  const double _t2682 = _t1086*_t1308;
  const double _t2683 = _t1054*_t2682 - _t1087*_t2680 - _t1087*_t2682 + _t1303*_t2416 + _t1303*_t2681 - _t1314*_t2416 - _t1437*_t2681 + _t2418 + _t560;
  const double _t2684 = 0.6e1*_t417;
  const double _t2685 = _t1515*_t547;
  const double _t2686 = 0.2e1*_t1112;
  const double _t2687 = 0.2e1*_t1363;
  const double _t2688 = _t1367*_t450;
  const double _t2691 = _t451*_t547;
  const double _t2692 = 0.3e1*_t1373;
  const double _t2693 = 0.3e1*_t455;
  const double _t2694 = _t1186*_t454;
  const double _t2695 = 0.3e1*_t1117;
  const double _t2696 = _t1119*_t1910;
  const double _t2697 = _t1125*_t2690;
  const double _t2698 = _t1377*_t2430;
  const double _t2699 = 0.2e1*_t442;
  const double _t2700 = _t1379*_t442;
  const double _t2701 = _t1367*_t2433;
  const double _t2702 = _t1125*_t1369;
  const double _t2703 = _t2435*_t547;
  const double _t2704 = 0.3e1*_t573;
  const double _t2705 = _t179*_t2423;
  const double _t2707 = _t1128*_t2706;
  const double _t2708 = _t1127*_t1129;
  const double _t2709 = _t1128*_t2705;
  const double _t2710 = -0.3e1*_t211 - 0.3e1*_t217;
  const double _t2711 = _t194*_t2443;
  const double _t2712 = _t1377*_t2444;
  const double _t2713 = 0.3e1*_t448;
  const double _t2714 = _t1127*_t579;
  const double _t2715 = _t191*_t2445;
  const double _t2716 = _t2715*_t448;
  const double _t2718 = 0.6e1*_t1373;
  const double _t2719 = 0.6e1*_t573;
  const double _t2720 = _t1134*_t1270;
  const double _t2721 = _t1134*_t802;
  const double _t2722 = 0.480e3*_t1272;
  const double _t2723 = 0.6e1*_t179;
  const double _t2724 = _t2328*_t282;
  const double _t2725 = 0.216e3*_t326;
  const double _t2728 = _t267*nb;
  const double _t2729 = _t1139*_t2728;
  const double _t2730 = 0.32e2*_t926;
  const double _t2731 = _t222*_t509;
  const double _t2732 = -_t104*_t1558 - _t1135*_t263 - _t1139*_t268 - 0.48e2*_t121 - _t1270*_t2717 - _t1278 - _t1284*_t42 - _t1558*_t95 - _t1571*_t795 - _t1704 - _t1705 + _t2455 - _t2554*na - _t2555*na - _t2556*na - _t2557*na - _t2585*_t44 - _t264*_t42 - _t2729*_t500 - _t2731*_t42 - _t504*_t93;
  const double _t2733 = _t1586*_t2120;
  const double _t2734 = _t2123*_t2460;
  const double _t2735 = _t1420*_t2129;
  const double _t2736 = _t1585*_t1586;
  const double _t2737 = 0.3e1*_t654;
  const double _t2738 = _t1416*_t1669;
  const double _t2739 = 0.6e1*_t210;
  const double _t2740 = _t207*_t2739;
  const double _t2741 = _t2737 - _t2738 + _t2740 + 0.3e1*_t659 - 0.3e1*_t660;
  const double _t2742 = _t1414*_t168;
  const double _t2743 = 0.4e1*_t571;
  const double _t2744 = _t210*_t2129;
  const double _t2745 = _t1158*_t1590;
  const double _t2746 = _t1086*_t2137;
  const double _t2747 = 0.2e1*_t1496;
  const double _t2748 = _t645*_t943;
  const double _t2749 = _t1089*_t2748;
  const double _t2750 = _t2478*_t541;
  const double _t2751 = _t2415*_t624;
  const double _t2752 = _t205*_t527;
  const double _t2766 = _t2177*_t553;
  const double _t2767 = _t374*_t404;
  const double _t2768 = _t641*_t988;
  const double _t2772 = _t556*_t648;
  const double _t2773 = _t1435*_t424;
  const double _t2775 = _t1192*_t193;
  const double _t2776 = 0.2e1*_t1192;
  const double _t2777 = _t1327*_t2196;
  const double _t2778 = _t1021*_t640;
  const double _t2782 = _t203*_t2518;
  const double _t2783 = 0.2e1*_t1210;
  const double _t2784 = 0.2e1*_t1207;
  const double _t2789 = _hc0[1]*_t2788 - _hc1[1]*_t2788;
  const double _t2790 = _hc0[2]*_t2785 + _hc0[4]*_t273*_t598 + _hc1[2]*_t2785 + _hc1[4]*_t278*_t594 + _t1202*_t2783 + _t1203*_t2784 - _t1205 + _t1206 + _t1208*_t596 + _t1209*_t595 + _t1461*_t277 + _t1462*_t275 + _t2210*_t595 + _t2211*_t596 + _t2525*_t2787 - _t2526*_t2787 - _t2786*_t477 + _t2786*_t478 + _t2789;
  const double _t2791 = _t599*_t901;
  const double _t2792 = _t111*_t1464;
  const double _t2794 = _t201*_t2228;
  const double _t2795 = _t1463*_t40;
  const double _t2798 = _t2547*_t319;
  const double _t2799 = _t2254*_t492;
  const double _t2800 = _t2254*_t493;
  const double _t2801 = _t2254*_t495;
  const double _t2802 = _t2254*_t501;
  const double _t2803 = _t2273*_t299;
  const double _t2805 = _t585*_t604;
  const double _t2806 = _t585*_t606;
  const double _t2807 = _t1227*_t300;
  const double _t2808 = _t1228*_t300;
  const double _t2809 = _t1229*_t300;
  const double _t2810 = _t1236*_t300;
  const double _t2812 = _t1538*_t2255;
  const double _t2813 = _t1540*_t2255;
  const double _t2816 = (0.32e2 / 0.3e1)*_t809;
  const double _t2817 = (0.4e1 / 0.3e1)*_t603;
  const double _t2818 = (0.1e1 / 0.3e1)*_t117;
  const double _t2819 = (0.4e1 / 0.3e1)*_t288;
  const double _t2820 = (0.16e2 / 0.3e1)*_t491;
  const double _t2821 = _t111*_t488;
  const double _t2826 = _t607*na;
  const double _t2828 = (0.2e1 / 0.9e1)*_t128;
  const double _t2829 = _t2588*_t896;
  const double _t2830 = _t1393*_t491;
  const double _t2832 = _t506*_t94;
  const double _t2833 = _t222*_t268;
  const double _t2834 = _t1392*_t500;
  const double _t2835 = (0.8e1 / 0.3e1)*_t506;
  const double _t2836 = _t1292*_t295;
  const double _t2837 = _t2817*_t589;
  const double _t2838 = _t2728*_t605;
  const double _t2839 = (0.2e1 / 0.9e1)*_t888;
  const double _t2840 = (0.2e1 / 0.9e1)*_t330;
  const double _t2842 = (0.4e1 / 0.9e1)*_t924;
  const double _t2843 = (0.128e3 / 0.9e1)*_t926;
  const double _t2844 = _t2843*na;
  const double _t2845 = _t2843*nb;
  const double _t2846 = (0.1048e4 / 0.27e2)*_t2308;
  const double _t2847 = (0.20e2 / 0.9e1)*_t896;
  const double _t2848 = _t1570*_t2831;
  const double _t2849 = _t491*_t507;
  const double _t2850 = _t1533*_t589;
  const double _t2851 = _t2819*na;
  const double _t2852 = _t1292*nb;
  const double _t2854 = _t2853*_t924;
  const double _t2855 = _t127*_t603;
  const double _t2856 = _t2617*_t605;
  const double _t2858 = _t2841*_t924;
  const double _t2859 = _t1543*nb;
  const double _t2860 = _t1570*_t2857;
  const double _t2861 = -_t104*_t2822 - _t1133*_t45*_t802 - _t1225*_t1227 - _t1225*_t1228 - _t1225*_t1229 - _t1225*_t1236 - _t1225*_t1534 - _t1225*_t1535 - _t1225*_t1536 - _t1225*_t1537 + _t1226*_t1539*_t608 - _t1226*_t2818 + _t1235*_t494*_t608 - _t1237*_t2274 + _t1237*_t2811 + _t1238*_t1533*_t608 - _t1239*_t2274 + _t1239*_t2811 + _t1243*_t2288 + _t1243*_t2826 + _t1244*_t881 + _t1245 - _t1251*_t2598 - _t1251*_t2850 - _t1253*_t2839 + _t1253*_t2842 + _t1253*_t2845 + _t1254*_t2840 - _t1257*_t2839 + _t1257*_t2842 + _t1257*_t2845 + _t1258*_t2840 - _t1263*_t2846 - _t1263*_t2847 - _t1264*_t2846 - _t1264*_t2847 + _t1265*_t2609 + _t1265*_t2860 + _t1266 + _t1267 - _t1270*_t2233*_t45 + 0.80e2*_t1270*_t2237 - _t1287*_t1291*_t605 - _t1291*_t2834 - _t1292*_t2601 - _t1388 - _t1390 - _t1394 - _t1396 + _t1464*_t2796 + _t1464*_t2797 - _t1467*_t289 - _t1467*_t296 - _t1474*_t2852 + _t1474*_t298*_t608 - _t1478*_t2819 - _t1533*_t2818 + _t1534*_t285 + _t1535*_t285 + _t1536*_t285 + _t1537*_t285 - _t1538*_t2274 - _t1540*_t2274 + _t1544 + _t1545 - _t1546 - _t1548 - _t1550 - _t1552 - _t1570*_t2835 + 0.96e2*_t2216 - 0.240e3*_t2217 + _t2218*_t282 + _t222*_t2816 + (0.2e1 / 0.9e1)*_t222*_t2857*_t924 - _t2224*_t248 + 0.2e1*_t2227 + _t223*_t2814 + _t223*_t2815 - _t223*_t2822 + _t224*_t2578*_t603 + _t224*_t605*_t849 - 0.160e3*_t2240 - _t2242*_t882 - 0.20e2*_t2249 + _t225*_t2814 + _t225*_t2815 - _t225*_t2822 + _t2265*_t785 + _t2265*_t881 - _t2273*_t492 - _t2273*_t493 - _t2273*_t495 - _t2273*_t501 + _t2275*_t2790 - _t2276*_t2821 - _t2276*_t882 + _t2281*(_t2279 + _t2823) + _t2282*_t48*_t491*_t500 + _t2289*_t330 - _t2290*_t2828 - _t2297*_t2839 + _t2297*_t2844 - _t2307*_t2846 - _t2307*_t2847 - _t2310*_t2846 - _t2310*_t2847 - _t2313*_t295*_t588 + _t2315*_t2854 + _t2315*_t2859 + _t2318*_t2853*_t44 + _t2323*_t2859 - 0.480e3*_t2327 - 0.32e2*_t2329 + _t2335 - _t2448*_t839 - _t247*_t2793 - _t248*_t2537 + _t248*_t2538 + _t248*_t2795 - _t250*_t2537 - _t250*_t2795 + 0.2e1*_t2528 + 0.96e2*_t2530 - 0.240e3*_t2533 + _t2539 - 0.20e2*_t2559 + 0.4e1*_t2560 - _t2582*_t2828 - _t2583*_t2831 - 0.1048e4 / 0.27e2*_t2586 - 0.20e2 / 0.9e1*_t2587 - _t259*_t2838 + _t2591*_t2841 + _t2592*_t2841 - _t2595*_t2848 - _t2596*_t2831 - _t2597*_t2831 + _t2609*_t2840 + 0.4e1*_t2610 + _t2613*_t2844*nb + _t2613*_t2858 + _t2614*_t2844 + _t2615*_t2841 + _t2616*_t2841 + _t2618*_t2858 + _t2619*_t2844 + _t2620*_t2844 - _t2728*_t2834 - 0.8e1 / 0.3e1*_t2731 + _t2790*_t91 + _t2791 - _t2792*_t282 + _t2793*_t483 - _t2794*_t839 + _t2796*_t783 + _t2797*_t783 + 0.160e3*_t2798 + _t2799 + _t2800 + _t2801 + _t2802 - _t2803 - _t2804*_t492 - _t2804*_t493 - _t2804*_t495 - _t2804*_t501 - _t2804*_t607 - _t2805 - _t2806 + _t2807 + _t2808 + _t2809 + _t2810 + _t2812 + _t2813 - _t2816*_t94 - _t2817*_t286 + _t2817*_t324 - _t2817*_t509*na + _t2819*_t286 + _t2819*_t324 + _t2820*_t324 + _t2825*_t289 + _t2825*_t296 + _t2825*_t604 + _t2825*_t606 + _t2827*_t492 + _t2827*_t493 + _t2827*_t495 + _t2827*_t501 - 0.20e2 / 0.9e1*_t2829 - _t2830*na - _t2830*nb - _t2831*_t2832 - _t2831*_t2833 - _t2831*_t2849 - _t2835*_t795 - _t2836 - _t2837 - _t2839*_t923 + _t2844*_t923 - _t2851*_t507 + _t2854*_t2855 + _t2854*_t2856 + _t2855*_t2859 + _t2856*_t2859 + 0.96e2*_t326 + (0.128e3 / 0.9e1)*_t336 + _t828*_t855 - 0.1048e4 / 0.27e2*_t891 + (0.2e1 / 0.9e1)*_t920 + (0.2e1 / 0.9e1)*_t925;
  const double _t2862 = -_t1012*_t1433 - _t1014*_t1449 - 0.2e1*_t1023*_t1487 - 0.4e1*_t1179*_t365*_t510 - _t1195*_t2512 - _t1195*_t2514 - _t1195*_t2516 - _t1196*_t1198*_t360 - _t1296*_t621 - _t1435*_t2193 - 0.2e1*_t1449*_t362 - _t1452*_t341 - _t1454*_t2203 - 0.2e1*_t1456*_t556 - _t1457*_t360 + _t151*_t2774 - _t1620*_t360 - _t2498*_t2776 - _t2499*_t2777 - _t2513*_t522 - _t2513*_t524 - _t2515*_t2780 - _t2519*_t2781 - _t2521*_t2780 - _t2522*_t610 - _t2775*_t360 - _t2778*_t2779 - 0.2e1*_t2782*_t364 - _t2861*_t57;
  const double _t2864 = _t646*_t66;
  const double _t2865 = _t208*_t2177;
  const double _t2866 = _t1053*_t2752;
  const double _t2867 = _t1038*_t646;
  const double _t2869 = _t2868*_t992;
  const double _t2870 = _t1441*_t415;
  const double _t2871 = _t154*_t624;
  const double _t2872 = _t1053*_t1306;
  const double _t2873 = _t1660*_t558;
  const double _t2875 = -_t55*_t56*_t610 - _t623;
  const double _t2876 = _t1005*_t645;
  const double _t2881 = -_t1192*_t2781 - 0.2e1*_t1450 - 0.2e1*_t1451 - 0.2e1*_t1453 - 0.2e1*_t1455 - 0.4e1*_t1456*_t193 - 0.2e1*_t1458 - 0.2e1*_t1488 - _t1652*_t510 - _t2780*_t522 - _t2780*_t524;
  const double _t2882 = _t205*_t2382;
  const double _t2884 = _t378*_t992;
  const double _t2885 = (_t1444 * _t1444);
  const double _t2886 = _t223*_t2254;
  const double _t2887 = _t225*_t2254;
  const double _t2888 = _t2255*_t607;
  const double _t2889 = -_t1653 + _t55*_t56*(0.16e2*_hc2[0]*_t201*_t34*_t39*_t82 - _t1554 - _t2357 - _t2360 - _t2365 - _t2886*na - _t2887*na - _t2888*na - 0.2e1*_t600 - _t604*_t608 - _t606*_t608);
  const double _t2891 = _t536*_t556;
  const double _t2892 = _t1304*_t208;
  const double _t2893 = _t33*_t527;
  const double _t2896 = _t377*_t640;
  const double _t2897 = _t1308*_t411;
  const double _t2898 = _t1086*_t643;
  const double _t2900 = _t1001*_t2055;
  const double _t2901 = _t1317*_t33;
  const double _t2903 = _t205*_t33;
  const double _t2904 = _t1333*_t536;
  const double _t2905 = _t1331*_t558;
  const double _t2906 = _t1915*_t205;
  const double _t2908 = _t1068*_t643;
  const double _t2910 = _t1068*_t625;
  const double _t2911 = _t1318*_t765;
  const double _t2913 = _t1053*_t2912;
  const double _t2914 = _t1931*_t542;
  const double _t2915 = _t1444*_t2382;
  const double _t2918 = _t1305*_t205;
  const double _t2919 = _t1069*_t1439;
  const double _t2920 = _t1327*_t2669;
  const double _t2921 = -_t1001*_t2063*_t2901*_t541 + _t1030*_t1433*_t146 + _t1033*(-0.5e1 / 0.2e1*_t1424 - 0.5e1 / 0.2e1*_t1427) + _t1053*_t1335*_t2871 - _t1065*_t2863 + _t1065*_t2918 + _t1068*_t1439*_t2884 - _t1069*_t1435*_t380 - _t1087*_t2862 - _t1172*_t520 - _t1172*_t619 - _t1174*_t2760 - _t1177*_t2760 + _t1179*_t2172*_t2761 + _t1179*_t2176*_t558 + _t1181*_t1646 - _t1181*_t2767 + _t1184*_t1299 + _t1184*_t1490 + _t1184*_t2897 + _t1184*_t2898 - _t1298*_t1447 + _t1298*_t2882 - _t1299*_t2643 - _t1300*_t374 - _t1301*_t1331*_t380 + _t1301*_t1660*_t380 - _t1302*_t374 - _t1304*_t1318 + _t1305*_t1445 + _t1305*_t2650 + _t1305*_t2651 - _t1305*_t2772 - _t1305*_t2867 + _t1305*_t2891 - _t1306*_t2870 - _t1307*_t1444 + _t1308*_t1321 - _t1308*_t2869 + _t1308*_t2911 - _t1309*_t2899*_t2900 - _t1310*_t1320 - _t1310*_t2637 - _t1311*_t1332 + _t1311*_t2632 - _t1312*_t2878 - _t1313*_t2186*_t542 + _t1315*_t374 - _t1317*_t1443 + _t1317*_t2646 + _t1317*_t375 - _t1317*_t529 - _t1320*_t2869 + _t1320*_t2911 - _t1322*_t2872 + _t1322*_t2913 + _t1322*_t2915 - _t1324*_t2872 + _t1324*_t2913 + _t1325*_t1444 - _t1329*_t2769 - _t1330*_t2668 + _t1332*_t2874 - _t1333*_t2902*_t528*_t558 + _t1334*_t542*_t556*_t775 + _t1335*_t2870 + _t1336*_t1444 + _t1429*_t2163*_t636 - _t1433*_t2767 - _t1433*_t377*_t628 + _t1435*_t1647*_t407 - _t1441*_t2355*_t2900 + (0.7e1 / 0.96e2)*_t1441*_t2648 + _t1449*_t2164 + _t1454*_t2497*_t394 + _t146*_t2873*_t407 - _t1490*_t2417 - _t160*_t2881 + _t1606*_t2161 - _t1733*_t2770 - _t1735*_t2770 - _t1811*_t2769 + _t193*_t2173*_t520 - 0.119e3 / 0.864e3*_t205*_t990 - 0.455e3 / 0.324e3*_t2142 + _t2155*(-_t2754 - _t2757) + (0.35e2 / 0.216e3)*_t2157 + _t2165*_t2763 + _t2165*_t640*_t982 + (0.35e2 / 0.54e2)*_t2166*_t2495 - 0.595e3 / 0.1296e4*_t2178 + (0.119e3 / 0.3456e4)*_t2182 - _t2185*_t2866 - _t2186*_t2654 + _t2343*_t416*_t642 + _t2348*_t2863 + (0.595e3 / 0.1296e4)*_t2350 + _t2354*_t2661 + _t2354*_t2905 - _t2367*_t2875 - _t2367*_t642 - _t2369*_t2876 - _t2369*_t644 + _t2369*_t647 + _t2374*_t628*_t646 - _t2377*_t2903*_t556 + _t2380*_t2866 + _t2385*_t2881 + _t2386*_t624 + _t2387*_t2890 + _t2394*_t2658*_t542 - _t2397*_t2903*_t558 + _t2402*_t2917 + _t2407 - _t2417*_t2898 - 0.455e3 / 0.324e3*_t2483 - 0.7e1 / 0.72e2*_t2484 + (0.35e2 / 0.54e2)*_t2488 + _t2491*_t2762 + _t2492*_t2761 - 0.7e1 / 0.72e2*_t2496 + (0.119e3 / 0.864e3)*_t2503 - _t2507*_t374 - _t2624*_t536 + _t2625*_t423*_t556 - _t2633*_t374 - _t2643*_t2897 - _t2647*_t2905 + (0.7e1 / 0.96e2)*_t2649 - _t2661*_t2878 - 0.7e1 / 0.72e2*_t2753 + (0.35e2 / 0.216e3)*_t2758 - 0.7e1 / 0.36e2*_t2759 + _t2763*_t2764 - 0.7e1 / 0.72e2*_t2765 - 0.595e3 / 0.1296e4*_t2766 + (0.119e3 / 0.3456e4)*_t2768 - _t2769*_t534 + _t2769*_t559 + _t2770*_t425 + _t2770*_t649 - _t2771*_t625 - _t2771*_t643 - _t2773*_t374 + _t2863*_t2864 - _t2863*_t629 + (0.595e3 / 0.1296e4)*_t2865 - _t2871*_t2872 - _t2873*_t2874 - _t2875*_t412 + _t2875*_t420 - _t2879*_t370 - _t2879*_t411 - _t2880*_t625 - _t2880*_t643 + _t2883*_t2884 + _t2885*_t420 + _t2889*_t420 + _t2892*_t2893 - _t2893*_t2904 + _t2894*_t370 + _t2894*_t411 + _t2895*_t625 + _t2895*_t643 + _t2896*_t374 - _t2901*_t2906 + _t2901*_t2914 + _t2902*_t2916*_t646 - _t2907*_t370 - _t2907*_t411 - _t2908*_t2909 - _t2909*_t2910 - _t2916*_t2920*_t33 + _t2918*_t534 + _t2919*_t374 + _t369*_t627 - _t369*_t630 - _t372*_t624 + _t375*_t624 - _t381*_t624 - _t412*_t642 + _t420*_t642 + (0.119e3 / 0.432e3)*_t542*_t66*_t988 + _t987*(-0.2e1*_t2754 - 0.2e1*_t2757);
  const double _t2922 = -_t1087*_t2875 + _t1184*_t2681 + _t2418 - _t2643*_t2681 + _t650;
  const double _t2924 = _t1448*_t454;
  const double _t2927 = 0.4e1*_t573;
  const double _t2928 = 0.4e1*_t468;
  const double _t2929 = -_t210*_t2928 - 0.2e1*_t613 - 0.2e1*_t652 - 0.2e1*_t662;
  const double _t2930 = _t1128*_t618;
  const double _t2931 = _t1124*_t1516;
  const double _t2932 = _t148*_t2931;
  const double _t2933 = _t2435*_t632;
  const double _t2934 = _t1381*_t218;
  const double _t2935 = _t1377*_t1910;
  const double _t2936 = _t1379*_t447;
  const double _t2937 = _t1129*_t1383;
  const double _t2938 = _t1128*_t519;
  const double _t2939 = _t2427*_t579;
  const double _t2940 = _t1377*_t2441;
  const double _t2941 = _t2710*_t2940;
  const double _t2942 = _t2711*_t448;
  const double _t2943 = _t1383*_t579;
  const double _t2944 = _t148*_t2715;
  const double _t2945 = 0.4e1*_t218;
  const double _t2946 = _t519*_t582;
  const double _t2947 = _t1528*_t579;
  const double _t2950 = _t222*_t286;
  const double _t2953 = _t223*_t2285;
  const double _t2954 = _t225*_t2285;
  const double _t2956 = _t336*na;
  const double _t2957 = _t1254*_t2320;
  const double _t2958 = _t1258*_t2320;
  const double _t2959 = _t60*_t935;
  const double _t2960 = 0.3e1*_t651;
  const double _t2961 = _t344*_t60;
  const double _t2962 = _t1415*_t2961;
  const double _t2963 = 0.2e1*_t2742;
  const double _t2964 = 0.3e1*_t1420;
  const double _t2965 = _t2741*_t472;
  const double _t2966 = 0.3e1*_t1879;
  const double _t2967 = 0.3e1*_t571;
  const double _t2968 = _t1590*_t571;
  const double _t2969 = _t1611*_t433;
  const double _t2970 = 0.6e1*_t643;
  const double _t2971 = 0.12e2*_t415;
  const double _t2972 = _t1501*_t1654;
  const double _t2973 = 0.6e1*_t651;
  const double _t2974 = -_t1320*_t1417 + _t1341*_t2970 - _t1501*_t624 + _t1654*_t471 + 0.2e1*_t1663 - _t1670*_t2971 + 0.2e1*_t1673 - 0.2e1*_t1675 + _t207*_t2973 + _t2137*_t2969 + _t2739*_t625 - _t2969*_t943 - _t2972 + _t471*_t624;
  const double _t2975 = 0.3e1*_t612;
  const double _t2984 = _t1648*_t423;
  const double _t2985 = _t640*_t648;
  const double _t2987 = _t1439*_t1660;
  const double _t2991 = _t1002*_t2680*_t33;
  const double _t2994 = 0.3e1*_t524;
  const double _t2995 = _t1017*_t1435;
  const double _t2996 = _t2777*_t558;
  const double _t2997 = _t1196*_t193;
  const double _t3000 = _hc1[2]*_t596;
  const double _t3001 = _hc0[2]*_t595;
  const double _t3002 = _hc0[1]*_t303 + _hc0[4]*_t1630*_t86 - _hc1[1]*_t303 + _hc1[4]*_t1627*_t89 + _t1207*_t2999 + _t1207*_t813 - _t1210*_t2999 - _t1210*_t813 - _t1461*_t2524 + _t1462*_t2524 + _t1628*_t477 + _t1629*_t478 + _t1631*_t2526 + _t1632*_t2525 - _t2524*_t3000 + _t2524*_t3001 + _t2525*_t595 + _t2526*_t596 + _t2789;
  const double _t3003 = _t1633*_t40;
  const double _t3004 = _t882*na;
  const double _t3005 = _t1534*_t846;
  const double _t3006 = _t1535*_t846;
  const double _t3007 = _t1536*_t846;
  const double _t3008 = _t1537*_t846;
  const double _t3009 = _t117*_t1696;
  const double _t3011 = _t48*_t605;
  const double _t3012 = _t222*_t506;
  const double _t3013 = _t263*_t603;
  const double _t3014 = _t267*_t605;
  const double _t3015 = -_t104*_t2573 + _t1135*_t116*_t197 - _t1135*_t506 - _t1139*_t2595 - _t1140*_t1464 + _t1238*_t1696*_t224 - _t1241*_t3010 - _t1242*_t3010 - _t1253*_t2589 + _t1253*_t2608 + _t1256*_t222*_t2316 - _t1257*_t2589 + _t1257*_t2608 - _t1263*_t2603 - _t1263*_t2605 - _t1264*_t2603 - _t1264*_t2605 - _t13*_t2850 - _t13*_t3013 - _t13*_t3014*_t795 - _t13*_t509*_t603 + _t1464*_t2544 + _t1474*_t1700*_t494 - _t1474*_t2602*nb - _t1483*_t21 + _t1533*_t1539*_t1700 - _t1533*_t789 - _t1534*_t2575 - _t1535*_t2575 - _t1536*_t2575 - _t1537*_t2575 + _t1538*_t1695 - _t1538*_t2574 + _t1540*_t1695 - _t1540*_t2574 - _t1558*_t492 - _t1558*_t493 - _t1558*_t495 - _t1558*_t501 - _t1558*_t607 - _t1562 - _t1564 - _t1566 - _t1570*_t2595*_t42 - _t1574 + _t1580*_t2855 + _t1580*_t2856 + _t1581*_t2855 + _t1581*_t2856 + _t1635*_t224*_t298 - _t1635*_t2607 - _t1696*_t2606 + _t1697*_t486 - _t1697*_t490 + _t1698*_t486 - _t1698*_t490 - _t1699*_t2575 + _t1699*_t831 - _t1701*_t2575 + _t1701*_t831 + _t197*_t247*_t303 - _t21*_t3013 - 0.120e3*_t2217 - _t222*_t2585 - _t2224*_t782 + _t2227 - _t223*_t2549 - _t2246*_t882 - 0.10e2*_t2249 - _t225*_t2549 + _t2275*_t3002 + _t2281*(_t111*_t2576 - _t111*_t2577 + _t2279) + _t2286*_t607 - _t2290*_t328 - _t2297*_t2590 - _t2307*_t2604 - _t2307*_t897 - _t2310*_t2604 - _t2310*_t897 + _t2320*_t2860 + 0.3e1*_t2528 + _t2529 + _t2531 + 0.96e2*_t2532 - 0.360e3*_t2533 + _t2534 + _t2535 - _t2536*_t2538 - _t2540 - _t2541 - _t2542 - _t2543*_t483 - _t2545 - _t2546 - _t2548 + _t2550*_t604 + _t2551*_t605 + _t2552*_t607 + _t2553 - _t2558*_t604 - _t2558*_t606 - 0.30e2*_t2559 + _t2561 + _t2563 + _t2564*_t603 - _t2565 - _t2567 - _t2568 + _t2579*_t3011 + _t2580*_t48*_t603 + _t2581*_t604 + _t2581*_t606 - _t2582*_t914 - _t2584*_t42 - 0.524e3 / 0.9e1*_t2586 - 0.10e2 / 0.9e1*_t2587 - _t2590*_t923 - _t2599*_t3014 - _t2600*_t603 + _t2621 + 0.3e1*_t2791 - _t2795*_t782 - _t2795*_t784 - _t2821*_t881 - 0.10e2 / 0.3e1*_t2829 - _t2832*_t42 - _t2833*_t42 - _t2849*_t42 + _t2953 + _t2954 + _t2957 + _t2958 + _t3002*_t91 - _t3003*_t482 + _t3003*_t484 - 0.288e3*_t3004 + _t3005 + _t3006 + _t3007 + _t3008 - 0.1e1 / 0.6e1*_t3009 - _t3012*_t42 - 0.4e1*_t504 - _t892;
  const double _t3016 = -_t1012*_t1609 - _t1021*_t1198*_t619 - _t1023*_t1640 - _t1179*_t2995 - _t1179*_t2996 - _t1191*_t2993 - _t1192*_t2779*_t640 - _t1449*_t1624 - _t1449*_t2994 - _t1452*_t2523 - _t1454*_t2519 - _t1456*_t2993 - _t1457*_t2517 - _t1487*_t1626 + _t151*_t2992 - _t1618*_t362 - _t195*_t2778 - _t2517*_t2775 - _t2520*_t2782 - _t2520*_t365*_t610 - _t2523*_t2998 - 0.6e1*_t2997*_t520 - _t3015*_t57;
  const double _t3017 = (0.7e1 / 0.64e2)*_hc5[0]*_t1000*_t1086*_t163*_t33*_t56*_t62*_t63*_t64*_t642*_t999*params->BB + (0.7e1 / 0.192e3)*_hc5[0]*_t1000*_t1611*_t163*_t33*_t56*_t62*_t63*_t64*_t999*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t1059*_t1326*_t1435*_t145*_t33*_t56*_t59*_t63*_t64*_t69*params->BB + (0.1e1 / 0.256e3)*_hc5[0]*_t1059*_t1326*_t33*_t556*_t558*_t56*_t59*_t63*_t64*_t69*params->BB + (0.1e1 / 0.768e3)*_hc5[0]*_t1059*_t145*_t2890*_t33*_t558*_t56*_t59*_t63*_t64*_t69*params->BB + (0.595e3 / 0.2592e4)*_hc5[0]*_t1075*_t147*_t154*_t156*_t33*_t56*_t62*_t63*_t64*params->BB + (0.595e3 / 0.864e3)*_hc5[0]*_t1075*_t147*_t156*_t205*_t33*_t56*_t62*_t63*_t64*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t1086*_t1308*_t2885*_t33*_t413*_t414*_t56*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t1086*_t1320*_t33*_t413*_t414*_t56*_t62*_t63*_t64*_t642*_t69*params->BB + (0.1e1 / 0.128e3)*_hc5[0]*_t1086*_t144*_t193*_t33*_t413*_t414*_t56*_t63*_t64*_t642*_t69*params->BB + (0.7e1 / 0.384e3)*_hc5[0]*_t1086*_t147*_t156*_t163*_t33*_t56*_t62*_t63*_t64*_t642*params->BB + (0.1e1 / 0.32e2)*_hc5[0]*_t1086*_t1611*_t2339*_t2340*_t33*_t56*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t1086*_t1611*_t33*_t413*_t414*_t56*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t1320*_t144*_t145*_t33*_t413*_t414*_t56*_t63*_t64*_t642*_t69*params->BB + (0.1e1 / 0.768e3)*_hc5[0]*_t1326*_t145*_t2401*_t2666*_t33*_t558*_t56*_t59*_t63*_t64*_t69*params->BB + (0.1e1 / 0.256e3)*_hc5[0]*_t1433*_t33*_t422*_t558*_t56*_t59*_t63*_t64*_t69*params->BB + (0.1e1 / 0.256e3)*_hc5[0]*_t1435*_t33*_t422*_t556*_t56*_t59*_t63*_t64*_t69*params->BB + (0.1e1 / 0.128e3)*_hc5[0]*_t144*_t1444*_t154*_t193*_t205*_t33*_t413*_t414*_t56*_t63*_t64*_t69*params->BB + (0.7e1 / 0.384e3)*_hc5[0]*_t144*_t145*_t147*_t156*_t163*_t33*_t56*_t624*_t63*_t64*params->BB + (0.7e1 / 0.384e3)*_hc5[0]*_t144*_t145*_t147*_t156*_t163*_t33*_t56*_t63*_t64*_t642*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t144*_t145*_t1611*_t33*_t413*_t414*_t56*_t63*_t64*_t69*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t144*_t145*_t1654*_t205*_t33*_t413*_t414*_t56*_t63*_t64*_t69*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t144*_t145*_t205*_t33*_t413*_t414*_t56*_t624*_t63*_t64*_t69*params->BB + (0.7e1 / 0.192e3)*_hc5[0]*_t144*_t147*_t154*_t156*_t163*_t193*_t205*_t33*_t56*_t63*_t64*params->BB + (0.7e1 / 0.384e3)*_hc5[0]*_t144*_t147*_t154*_t156*_t163*_t33*_t56*_t63*_t64*_t640*params->BB + (0.7e1 / 0.192e3)*_hc5[0]*_t144*_t147*_t156*_t163*_t193*_t33*_t527*_t56*_t63*_t64*params->BB + (0.7e1 / 0.384e3)*_hc5[0]*_t144*_t147*_t156*_t163*_t193*_t33*_t56*_t624*_t63*_t64*params->BB + (0.7e1 / 0.384e3)*_hc5[0]*_t144*_t147*_t156*_t163*_t193*_t33*_t56*_t63*_t64*_t642*params->BB + (0.7e1 / 0.192e3)*_hc5[0]*_t144*_t147*_t156*_t163*_t205*_t33*_t556*_t56*_t63*_t64*params->BB + (0.7e1 / 0.384e3)*_hc5[0]*_t144*_t147*_t156*_t163*_t205*_t33*_t56*_t63*_t64*_t640*params->BB + (0.1e1 / 0.128e3)*_hc5[0]*_t144*_t154*_t193*_t33*_t413*_t414*_t56*_t624*_t63*_t64*_t69*params->BB + (0.1e1 / 0.128e3)*_hc5[0]*_t144*_t154*_t205*_t33*_t413*_t414*_t56*_t63*_t64*_t640*_t69*params->BB + (0.1e1 / 0.64e2)*_hc5[0]*_t144*_t193*_t205*_t33*_t413*_t414*_t527*_t56*_t63*_t64*_t69*params->BB + (0.119e3 / 0.1152e4)*_hc5[0]*_t144*_t33*_t384*_t556*_t56*_t59*_t63*_t64*params->BB + (0.119e3 / 0.1152e4)*_hc5[0]*_t144*_t33*_t384*_t56*_t59*_t63*_t64*_t640*params->BB + (0.1e1 / 0.128e3)*_hc5[0]*_t144*_t33*_t413*_t414*_t556*_t56*_t63*_t64*_t642*_t69*params->BB + (0.1e1 / 0.768e3)*_hc5[0]*_t144*_t33*_t56*_t59*_t63*_t64*_t69*params->BB*(-0.2e1*_t2978 - 0.2e1*_t2980) + (0.1e1 / 0.192e3)*_hc5[0]*_t1444*_t154*_t33*_t413*_t414*_t56*_t62*_t624*_t63*_t64*_t69*params->BB + (0.1e1 / 0.128e3)*_hc5[0]*_t1444*_t205*_t33*_t413*_t414*_t527*_t56*_t62*_t63*_t64*_t69*params->BB + (0.7e1 / 0.192e3)*_hc5[0]*_t145*_t147*_t156*_t163*_t205*_t33*_t422*_t558*_t56*_t63*_t64*params->BB + (0.1e1 / 0.768e3)*_hc5[0]*_t145*_t2986*_t33*_t422*_t56*_t59*_t63*_t64*_t69*params->BB + (0.119e3 / 0.1152e4)*_hc5[0]*_t145*_t33*_t384*_t422*_t558*_t56*_t59*_t63*_t64*params->BB + (0.1e1 / 0.128e3)*_hc5[0]*_t145*_t33*_t413*_t414*_t422*_t558*_t56*_t63*_t64*_t642*_t69*params->BB + (0.7e1 / 0.384e3)*_hc5[0]*_t147*_t1489*_t156*_t163*_t33*_t56*_t62*_t63*_t64*params->BB + (0.7e1 / 0.384e3)*_hc5[0]*_t147*_t154*_t156*_t163*_t193*_t33*_t422*_t558*_t56*_t63*_t64*params->BB + (0.7e1 / 0.384e3)*_hc5[0]*_t147*_t154*_t156*_t163*_t33*_t56*_t62*_t624*_t63*_t64*params->BB + (0.7e1 / 0.1152e4)*_hc5[0]*_t147*_t156*_t1611*_t163*_t33*_t56*_t62*_t63*_t64*params->BB + (0.7e1 / 0.1152e4)*_hc5[0]*_t147*_t156*_t163*_t1642*_t33*_t56*_t62*_t63*_t64*params->BB + (0.7e1 / 0.1152e4)*_hc5[0]*_t147*_t156*_t163*_t1654*_t205*_t33*_t56*_t62*_t63*_t64*params->BB + (0.7e1 / 0.384e3)*_hc5[0]*_t147*_t156*_t163*_t193*_t205*_t33*_t422*_t558*_t56*_t63*_t64*params->BB + (0.7e1 / 0.192e3)*_hc5[0]*_t147*_t156*_t163*_t205*_t33*_t527*_t56*_t62*_t63*_t64*params->BB + (0.7e1 / 0.1152e4)*_hc5[0]*_t147*_t156*_t163*_t205*_t33*_t56*_t62*_t624*_t63*_t64*params->BB + (0.1e1 / 0.128e3)*_hc5[0]*_t1489*_t205*_t33*_t413*_t414*_t56*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t154*_t1642*_t33*_t413*_t414*_t56*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.192e3)*_hc5[0]*_t154*_t1654*_t205*_t33*_t413*_t414*_t56*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.128e3)*_hc5[0]*_t154*_t193*_t205*_t33*_t413*_t414*_t422*_t558*_t56*_t63*_t64*_t69*params->BB + (0.119e3 / 0.576e3)*_hc5[0]*_t154*_t205*_t33*_t384*_t413*_t414*_t56*_t62*_t63*_t64*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t154*_t205*_t33*_t413*_t414*_t56*_t62*_t624*_t63*_t64*_t69*params->BB + (0.119e3 / 0.1152e4)*_hc5[0]*_t193*_t33*_t384*_t422*_t558*_t56*_t59*_t63*_t64*params->BB + (0.13685e5 / 0.7776e4)*_hc5[0]*_t2406*_t33*_t56*_t59*_t62*_t63*_t64*params->BB + (0.1e1 / 0.128e3)*_hc5[0]*_t2680*_t33*_t413*_t414*_t56*_t62*_t63*_t64*_t642*_t69*params->BB + (0.119e3 / 0.576e3)*_hc5[0]*_t33*_t384*_t413*_t414*_t56*_t62*_t63*_t64*_t642*params->BB + (0.1e1 / 0.128e3)*_hc5[0]*_t33*_t413*_t414*_t527*_t56*_t62*_t624*_t63*_t64*_t69*params->BB - 0.1e1 / 0.256e3*_t1002*_t2893*_t625 - _t1037*_t1433*_t536 - _t1037*_t1489*_t208 - _t1037*_t534*_t624 - _t1064*_t1656 - _t1064*_t2772 - _t1064*_t2867 - _t1067*_t2920*_t558 - _t1068*_t1661*_t528 - _t1069*_t146*_t1648 - _t1069*_t1661*_t205 - _t1086*_t1614 - _t1086*_t1616 - _t1086*_t1650 - _t1087*_t3016 + (0.1e1 / 0.16e2)*_t11*_t12*_t1429*_t195*_t28*_t6*_t62 + (0.1e1 / 0.24e2)*_t11*_t12*_t143*_t144*_t193*_t28*_t6*_t619 + (0.1e1 / 0.48e2)*_t11*_t12*_t143*_t144*_t195*_t28*_t6*_t640 + (0.1e1 / 0.48e2)*_t11*_t12*_t143*_t1618*_t28*_t6*_t62 + (0.1e1 / 0.48e2)*_t11*_t12*_t143*_t193*_t195*_t28*_t422*_t558*_t6 + (0.1e1 / 0.16e2)*_t11*_t12*_t144*_t193*_t195*_t28*_t548*_t6 + (0.1e1 / 0.16e2)*_t11*_t12*_t28*_t548*_t6*_t619*_t62 + (0.1e1 / 0.48e2)*_t11*_t12*_t28*_t55*_t6*(-_t2978 - _t2980) + (0.35e2 / 0.72e2)*_t11*_t143*_t195*_t28*_t333*_t6*_t62 + (0.35e2 / 0.72e2)*_t11*_t192*_t195*_t28*_t333*_t6*_t62 + (0.910e3 / 0.243e3)*_t11*_t27*_t28*_t322*_t6 + (0.35e2 / 0.72e2)*_t11*_t28*_t333*_t548*_t55*_t6 + (0.35e2 / 0.72e2)*_t11*_t28*_t333*_t55*_t6*_t633 - _t1184*_t1644 - _t1312*_t1651 - _t1320*_t1436 - _t1320*_t1442 - _t1331*_t145*_t2989 - _t1433*_t2501 - _t1437*_t1615 - _t1437*_t1643 - _t1440*_t2668 - _t1441*_t2656*_t2899 - _t1442*_t2637 - _t1444*_t1610*_t542 - _t145*_t2506*_t2873 - _t146*_t1609*_t377 - _t1490*_t1649 - _t160*_t1642 - _t160*_t1657 - _t160*_t1659 - _t1603*_t2760 - _t1609*_t2502 - _t1610*_t2870 - _t1613*_t2662 - _t1651*_t205*_t377 - _t1654*_t2657 - _t1654*_t538 - _t1655*_t2905*_t556 - _t1655*_t527*_t629 - _t1657*_t2634 - _t1659*_t2634 - 0.455e3 / 0.648e3*_t2142 - _t2183*_t629 - 0.7e1 / 0.96e2*_t2346*_t2866 - 0.455e3 / 0.216e3*_t2483 - _t2490*_t619 - _t2500*_t405 - _t2505 - _t2506*_t2773 - _t2508*_t2984 - _t2508*_t2987 - _t2627 - _t2628 - _t2629 - _t2631*_t2871 - _t2640*_t625 - _t2640*_t643 - _t2655*_t2991*_t645 - _t2657*_t624 - _t2660*_t625 - _t2660*_t643 - _t2661*_t628*_t640 - 0.7e1 / 0.48e2*_t2753 - 0.7e1 / 0.24e2*_t2759 - 0.7e1 / 0.48e2*_t2765 - 0.595e3 / 0.864e3*_t2766 - 0.7e1 / 0.144e3*_t2976 - _t2981*_t2982 - _t2981*_t2983 - _t2985*_t374 - _t2988*_t625 - _t2988*_t643 - _t2990*_t542 - 0.1e1 / 0.256e3*_t2991*_t643 - _t538*_t624;
  const double _t3018 = _t1612*_t432;
  const double _t3019 = _t432*_t60;
  const double _t3020 = _t3019*_t566;
  const double _t3021 = _t1669*_t645;
  const double _t3022 = _t1617*_t454;
  const double _t3023 = -_t1677;
  const double _t3026 = 0.3e1*_t580;
  const double _t3027 = 0.3e1*_t1513;
  const double _t3028 = 0.3e1*_t582;
  const double _t3029 = _t1125*_t632;
  const double _t3030 = _t1381*_t618;
  const double _t3031 = 0.2e1*_t1513;
  const double _t3032 = _t1129*_t663;
  const double _t3033 = 0.3e1*_t663;
  const double _t3034 = _t1379*_t579;
  const double _t3035 = _t179*_t579;
  const double _t3036 = _t1377*_t1525;
  const double _t3037 = _t2443*_t576;
  const double _t3038 = 0.3e1*_t579;
  const double _t3039 = _t2715*_t576;
  const double _t3040 = 0.3e1*_t1525;
  const double _t3041 = 0.6e1*_t218;
  const double _t3042 = _t120*_t506;
  const double _t3043 = _t1587*_t2959;
  const double _t3044 = _t1587*_t2122;
  const double _t3045 = _t1591*_t2961;
  const double _t3046 = _t1585*_t215;
  const double _t3047 = 0.3e1*_t661;
  const double _t3048 = _t1420*_t1590;
  const double _t3055 = (_t205 * _t205 * _t205 * _t205);
  const double _t3056 = _t3055*_t60;
  const double _t3057 = (_t624 * _t624);
  const double _t3060 = 0.6e1*_t610;
  const double _t3062 = _hc0[1]*(_t111*_t1230 + _t1133) + _hc0[2]*(_t3061 * _t3061) + _hc0[4]*(_t597 * _t597 * _t597 * _t597) + _hc1[1]*(_t2205 + _t2823) + _hc1[2]*(_t3061 * _t3061) + _hc1[4]*(_t199 * _t199 * _t199 * _t199) + _t1207*(_t1473 + _t838) + _t1210*(_t1233 - _t838) + _t1461*_t1631 + _t1461*_t596 + _t1461*(-_t2209 + _t2212) + _t1462*_t1632 + _t1462*_t595 + _t1462*(_t2209 + _t814*_t98) + _t1628*_t2783 + _t1629*_t2784 + _t1631*_t3000 + _t1632*_t3001;
  const double _t3064 = _t2453*_t607;
  const double _t3065 = _t2271*_t604;
  const double _t3066 = _t2271*_t606;
  const double _t3067 = 0.8e1*_t603;
  const double _t3073 = _t120*_t1483;
  const double _t3074 = _t127*_t588;
  const double _t3075 = _t1256*_t259;
  const double _t3076 = _t1254*_t2301;
  const double _t3077 = _t1258*_t2301;
  const double _t3078 = -_t120*_t1570*_t3014 - _t120*_t3013 - _t120*_t507*_t603 - _t1241*_t3071 - _t1242*_t3071 - _t1253*_t2296 + _t1256*_t1289*_t924 + _t1256*_t1570*_t2326 - _t1257*_t2296 - _t1263*_t2294 - _t1263*_t2309 - _t1264*_t2294 - _t1264*_t2309 - _t1385*_t3003 + _t1464*_t2236 + _t1464*_t2238 + _t1539*_t1696*_t2282 + _t1635*_t2282*_t494 - _t1635*_t2314 - _t1696*_t2312 - _t1697*_t2274 + _t1697*_t2811 - _t1698*_t2274 + _t1698*_t2811 - _t1699*_t2272 + _t1699*_t3068 - _t1701*_t2272 + _t1701*_t3068 + _t2215 + _t2219*_t2792 - _t222*_t2263 + _t2222 - _t2223*_t2538 + _t2229*_t599 + _t223*_t3070 - _t2230*_t3003 - _t2232 - _t2235*_t2538 + _t2245 + _t225*_t3070 + _t2275*_t3062 + _t2281*(_t111*_t2277 + _t2280) + _t2283*_t3011*_t603 + _t2286*_t604 + _t2286*_t606 + _t2287*_t2826 - _t2289*_t2582 - _t2294*_t2588 + _t2316*_t2855 + _t2319*_t3074 + _t2319*_t3075 + _t2322*_t603 + _t2324*_t2856 + _t2336 + 0.4e1*_t2528 - 0.576e3*_t2530 - 0.192e3*_t2532 - 0.480e3*_t2533 - 0.40e2*_t2559 - 0.24e2*_t2560 - 0.8e1*_t2562 - 0.2096e4 / 0.27e2*_t2586 - 0.960e3*_t2798 + _t286*_t3067 - 0.384e3*_t3004 - 0.2e1 / 0.3e1*_t3009 - _t3012*_t3072 + _t3062*_t91 + _t3063*_t483 - _t3064 - _t3065 - _t3066 + _t3067*_t324 - _t3073 + _t3076 + _t3077 + _t47*_t508*_t605*_t924;
  const double _t3079 = -0.4e1*_t1196*_t3053 - _t1452*_t3060 - 0.4e1*_t1454*_t2782 - _t1454*_t2995 - _t1454*_t2996 + _t151*_t3058 - _t1609*_t195*_t366 - _t1618*_t2994 - 0.4e1*_t1618*_t522 - _t1620*_t3059 - _t1640*_t1652 - _t2775*_t3059 - _t2776*_t3053 - 0.8e1*_t2997*_t619 - _t2998*_t3060 - _t3078*_t57;
  const double _t3080 = -_t1707*_t55*_t56 - 0.6e1*_t203*_t512 - 0.3e1*_t620 - 0.3e1*_t622;
  const double _t3082 = -0.2e1*_t1619 - 0.2e1*_t1621 - 0.4e1*_t1622 - 0.2e1*_t1623 - 0.6e1*_t1625 - 0.2e1*_t1641 - _t3060*_t512 - 0.6e1*_t522*_t619;
  const double _t3083 = _t2055*_t646;
  const double _t3085 = _t1931*_t646;
  const double _t3086 = _t1654*_t624;
  const double _t3087 = _t1440*_t403;
  const double _t3088 = _t536*_t640;
  const double _t3089 = _t2892*_t33;
  const double _t3091 = _t629*_t765;
  const double _t3092 = _t1053*_t3084;
  const double _t3093 = _t1331*_t1439;
  const double _t3094 = -_t1005*_t3056 + _t1036*_t3054*_t648 + _t1054*_t3055 + _t1054*_t3057 + _t1054*_t3086 + _t1059*_t2890*_t3087 - 0.7e1 / 0.48e2*_t1063*_t1656 - _t1087*_t3055 - _t1087*_t3057 - _t1087*_t3079 - _t1305*_t2984 - _t1305*_t2987 + _t1306*_t1615 + _t1306*_t1643 - _t1320*_t1614 + _t1320*_t1645 + _t1320*_t1656*_t2394 - _t1320*_t2185*_t646 - _t1331*_t1648*_t2877 + _t1334*_t3083*_t640 - _t1439*_t2877*_t2920 + _t1439*_t2902*_t3083 + _t1444*_t1658 - _t1447*_t1642 + (0.1e1 / 0.16e2)*_t1454*_t3052*_t981 + _t1598*_t2162*_t2762 - 0.7e1 / 0.18e2*_t1603*_t2158 + _t1605*_t1618*_t636 + _t1605*_t193*_t2172*_t619 + _t1607*_t2175*_t558*_t978 + _t1613*_t2347 - _t1613*_t2356*_t2899 - _t1614*_t2637 - _t1615*_t2912 + _t1642*_t2882 - _t1643*_t2912 - _t1644*_t2185 + _t1644*_t3084 + _t1647*_t193*_t2986 + _t1648*_t1660*_t628 + _t1651*_t2873 + _t1654*_t3089 - _t1654*_t3091*_t33 - _t1654*_t626 - _t1657*_t2352 + _t1657*_t3092 - _t1659*_t2352 + _t1659*_t2915 + _t1659*_t3092 + _t192*_t2497*_t3053 - _t209*_t3082 + _t2155*(-_t3049 - _t3050) + _t2162*_t3052*_t619 + _t2167*_t2764 - _t2181*_t3054 + _t2183*_t649 - _t2186*_t2985 + _t2343*_t3056 + _t2349*_t2864 - _t2349*_t629 + _t2388*_t3088 + _t2388*_t3093 - _t2394*_t2905*_t640 + _t2401*_t2917*_t3087 + _t2407 - 0.455e3 / 0.162e3*_t2483 + _t2645*_t3082 - _t2653*_t625 - _t2653*_t643 + (0.35e2 / 0.36e2)*_t2758 - 0.595e3 / 0.648e3*_t2766 + (0.119e3 / 0.576e3)*_t2768 + (0.595e3 / 0.648e3)*_t2865 - _t2875*_t2876 - _t2875*_t644 + _t2875*_t647 - _t2876*_t2889 - _t2876*_t3080 + _t2885*_t647 + _t2889*_t3085*_t33 - _t2889*_t644 - _t2908*_t3090 - _t2910*_t3090 - 0.7e1 / 0.36e2*_t2976 - _t2982*_t3051 - _t2983*_t3051 + _t2989*_t423*_t640 + _t2990*_t625 + _t2990*_t643 - _t3054*_t536*_t765 - _t3080*_t644 + _t3080*_t647 - _t3081*_t625 - _t3081*_t643 + _t3089*_t624 - _t3091*_t33*_t624 + _t987*(-0.2e1*_t3049 - 0.2e1*_t3050);
  const double _t3095 = _t1341*_t1612;
  const double _t3096 = _t2478*_t2676;
  const double _t3097 = _t194*_t450;
  const double _t3099 = 0.6e1*_t663;
  const double _t3100 = _t1377*_t1999;
  const double _t3101 = _t194*_t2945;
  const double _t3102 = 0.6e1*_t1525;
  const double _t3104 = 0.8e1*_t663;
  const double _t3105 = _t194*_t2715;
  const double _t3106 = 0.12e2*_t218;
  const double _t3108 = _t924*na;
  const double _t3109 = 0.6e1*_t455;
  const double _t3110 = _t1712*_t2444;
  const double _t3111 = 0.3e1*_t694;
  const double _t3112 = -0.3e1*_t1711 + 0.3e1*_t235;
  const double _t3113 = _t2430*_t2699;
  const double _t3114 = _t1105*_t446;
  const double _t3115 = 0.2e1*_t1718;
  const double _t3116 = _t2129*_t934;
  const double _t3117 = _t2126*_t688;
  const double _t3118 = 0.3e1*_t682;
  const double _t3119 = _t1727*_t229;
  const double _t3120 = 0.9e1*_t685;
  const double _t3121 = _t1721*_t234;
  const double _t3122 = _t176*_t2122;
  const double _t3123 = _t3122*_t938;
  const double _t3124 = _t171*_t427;
  const double _t3125 = 0.3e1*_t3124;
  const double _t3126 = 0.6e1*_t229;
  const double _t3127 = _t176*_t344;
  const double _t3128 = _t1744*_t3127;
  const double _t3129 = _t1722*_t440;
  const double _t3130 = 0.4e1*_t417;
  const double _t3131 = 0.4e1*_t682;
  const double _t3132 = 0.2e1*_t2472;
  const double _t3133 = 0.2e1*_t2127;
  const double _t3134 = _t1726*_t234;
  const double _t3135 = _t3134*_t440;
  const double _t3136 = _t176*_t935;
  const double _t3137 = _t3136*_t946;
  const double _t3142 = (0.7e1 / 0.384e3)*_t984;
  const double _t3143 = _t404*_t70;
  const double _t3144 = _t3143*_t986;
  const double _t3146 = (0.119e3 / 0.1152e4)*_t405;
  const double _t3147 = (0.119e3 / 0.1152e4)*_t159;
  const double _t3148 = _t417*_t994;
  const double _t3150 = _t1003*_t2345;
  const double _t3151 = _t1028*_t418;
  const double _t3152 = _t1031*_t378;
  const double _t3155 = _t227*_t417;
  const double _t3158 = _t1053*_t3157;
  const double _t3159 = _t1065*_t2630;
  const double _t3160 = _t1076*_t67;
  const double _t3161 = _t227*_t3160;
  const double _t3162 = -_t1073 - _t3161;
  const double _t3163 = -_t1007*_t1865 - _t1027*_t1865 - _t1044*_t679 + _t1050*_t3157 + _t1052*_t3158 + _t1056*_t3158 + _t1732*_t2509 + _t1732*_t2635 - _t227*_t3142 + _t227*_t3144 - _t227*_t3148 - _t227*_t3150 + _t227*_t3151 + _t227*_t3152 + _t227*_t3159 - _t2389*_t3154 - _t2390*_t3154 - _t2391*_t3154 - _t2404*_t3154 - 0.7e1 / 0.48e2*_t3139 + (0.1e1 / 0.48e2)*_t3141 + _t3145*_t3146 - _t3145*_t3147 - _t3149*_t996 + _t3153*_t370 + _t3153*_t411 + _t3155*_t3156 + _t3162 - _t369*_t679 - _t951 + _t967 + _t970 + _t977 + (0.1e1 / 0.48e2)*_t979;
  const double _t3164 = _t229*_t998;
  const double _t3165 = _t12*_t28*_t55*_t6*(-0.1e1 / 0.48e2*_t138 - 0.1e1 / 0.48e2*_t141) - _t1865*_t2416 - _t681;
  const double _t3166 = _t229*_t3019;
  const double _t3167 = _t691*_t692;
  const double _t3168 = 0.3e1*_t1708 + 0.3e1*_t1709 + _t1710*_t2723 + 0.3e1*_t1713 + 0.3e1*_t1715 + 0.3e1*_t1717 + 0.3e1*_t1719 + 0.3e1*_t1754 + _t2*(_t1102*_t758 + _t1122*(0.2e1*_t168*_t170*_t229*_t231*_t232*_t59 + 0.4e1*_t176*_t229*_t231*_t232*_t344*_t59*_t72 - 0.2e1*_t683 - 0.2e1*_t689 - 0.2e1*_t690) + _t1126*_t3111 + _t1127*_t236*_t2446 + _t1710*_t2432 + _t1712*_t2429 + _t1712*_t3113 + _t1716*_t2696 + _t1716*_t2708 + _t1716*_t3115 + _t1753*_t2686 + _t1753*_t2693 - _t1753*_t676 + _t182*(-_t1079*_t763 + _t1101*_t1926 - _t1101*_t3167 + _t1725*_t2134 + _t1725*_t3116 + _t1725*_t3132 - _t1729*_t3137 + _t1743*_t939 + _t1751*_t2474 + _t1751*_t949 + _t2121*_t229 + _t2130*_t229 + _t2131*(0.3e1*_t686 - 0.3e1*_t687) + _t2133*_t688 + _t2135*_t688 + _t216*(_t1007*_t229 + _t1027*_t229 + _t1044*_t686 - _t1049*_t1746 - _t1052*_t3166 - _t1056*_t3166 + _t1083*_t3164 + _t1090*_t3165 + _t1098*_t1743 - _t2684*_t3165 + _t3118*_t370 - _t3163*_t61 - _t3164*_t432 + _t369*_t686) + _t229*_t3133 + _t3117*_t934 + _t3118*_t933 - _t3119*_t3120 - _t3121*_t3123 + _t3125*_t688 - _t3126*_t3128 - _t3126*_t3129 - _t3126*_t3135 + _t3163*_t76 + _t682*_t941 + _t947*(_t158*_t3131 + 0.2e1*_t1745 + 0.2e1*_t1749 - 0.2e1*_t1750 - _t229*_t3130)) + _t236*_t2709 + _t237*_t2426 + _t237*_t2434 + _t237*_t2436 + _t237*_t2697 + _t2431*_t694 + _t2439*_t3111 + _t2442*_t3112 + _t2695*_t694 + _t2713*_t3110 + _t3114*_t694) + _t3109*_t694;
  const double _t3169 = _t244*_t2446;
  const double _t3170 = _t1761*_t2444;
  const double _t3171 = 0.3e1*_t711;
  const double _t3172 = -0.3e1*_t1760 + 0.3e1*_t243;
  const double _t3173 = _t2126*_t707;
  const double _t3174 = 0.3e1*_t703;
  const double _t3175 = _t1727*_t241;
  const double _t3176 = _t1767*_t234;
  const double _t3177 = 0.6e1*_t241;
  const double _t3178 = 0.4e1*_t703;
  const double _t3184 = _t240*_t417;
  const double _t3186 = _t1053*_t3185;
  const double _t3188 = _t240*_t3160;
  const double _t3189 = -_t3187 - _t3188;
  const double _t3190 = -_t1007*_t1893 - _t1027*_t1893 - _t1044*_t700 + _t1050*_t3185 + _t1052*_t3186 + _t1056*_t3186 + _t1771*_t2509 + _t1771*_t2635 - _t2389*_t3183 - _t2390*_t3183 - _t2391*_t3183 - _t240*_t3142 + _t240*_t3144 - _t240*_t3148 - _t240*_t3150 + _t240*_t3151 + _t240*_t3152 + _t240*_t3159 - _t2404*_t3183 - 0.7e1 / 0.24e2*_t3139 + (0.1e1 / 0.24e2)*_t3141 + _t3146*_t3180 - _t3147*_t3180 + _t3156*_t3184 + _t3179*_t976 - _t3181*_t996 + _t3182*_t370 + _t3182*_t411 + _t3189 - _t369*_t700 - 0.7e1 / 0.24e2*_t950 + (0.1e1 / 0.24e2)*_t966 + (0.35e2 / 0.36e2)*_t969 + (0.1e1 / 0.24e2)*_t979;
  const double _t3191 = _t241*_t998;
  const double _t3192 = _t12*_t28*_t55*_t6*(-0.1e1 / 0.24e2*_t138 - 0.1e1 / 0.24e2*_t141) - _t1893*_t2416 - _t702;
  const double _t3193 = _t241*_t3019;
  const double _t3194 = _t1381*_t359;
  const double _t3195 = _t218*_t2437;
  const double _t3196 = _t236*_t2938;
  const double _t3197 = _t218*_t2446;
  const double _t3198 = _t236*_t2944;
  const double _t3199 = 0.2e1*_t694;
  const double _t3200 = _t2940*_t448;
  const double _t3201 = 0.2e1*_t170*_t210*_t229*_t231*_t232*_t59 + 0.4e1*_t215*_t229*_t231*_t232*_t344*_t59*_t72 - 0.2e1*_t721 - 0.2e1*_t726 - 0.2e1*_t727;
  const double _t3202 = _t1522*_t442;
  const double _t3203 = _t2430*_t573;
  const double _t3204 = _t1712*_t1910;
  const double _t3205 = _t1363*_t446;
  const double _t3206 = _t210*_t688;
  const double _t3207 = _t1148*_t2129;
  const double _t3208 = _t1808*_t685;
  const double _t3209 = 0.3e1*_t722;
  const double _t3210 = 0.3e1*_t723 - 0.3e1*_t724;
  const double _t3211 = _t2457*_t3122;
  const double _t3212 = _t215*_t344;
  const double _t3213 = _t1744*_t3212;
  const double _t3214 = _t171*_t688;
  const double _t3215 = _t1814*_t3127;
  const double _t3216 = _t1803*_t440;
  const double _t3217 = _t1807*_t234;
  const double _t3218 = _t2132*_t3217;
  const double _t3219 = 0.2e1*_t1822;
  const double _t3220 = _t1722*_t2743;
  const double _t3221 = _t1346*_t540;
  const double _t3222 = 0.2e1*_t1818;
  const double _t3223 = _t2967*_t3134;
  const double _t3224 = _t1158*_t3136;
  const double _t3228 = _t373*_t557;
  const double _t3229 = _t227*_t3228;
  const double _t3230 = _t1181*_t3143;
  const double _t3231 = (0.119e3 / 0.1728e4)*_t405;
  const double _t3232 = (0.119e3 / 0.3456e4)*_t553;
  const double _t3233 = (0.119e3 / 0.1728e4)*_t159;
  const double _t3234 = (0.119e3 / 0.3456e4)*_t208;
  const double _t3236 = _t3235*_t559;
  const double _t3238 = _t2868*_t542;
  const double _t3239 = _t227*_t3238;
  const double _t3240 = _t1001*_t1003;
  const double _t3241 = _t1309*_t3240;
  const double _t3242 = _t2650*_t378;
  const double _t3243 = _t1312*_t379;
  const double _t3247 = _t1333*_t376*_t542;
  const double _t3248 = _t1065*_t3235 - _t1160 - _t1162 + _t1168 + _t1169 + _t1171 + _t1175 + (0.1e1 / 0.48e2)*_t1176 + _t1178 - _t1299*_t1865 + _t1300*_t1732 + _t1302*_t1732 - _t1308*_t1734 + _t1308*_t1737 - _t1315*_t1732 - _t1317*_t679 + _t1320*_t1737 + _t1322*_t3158 + _t1324*_t3158 + _t1329*_t3235 + _t1732*_t2507 + _t1732*_t2633 - _t1732*_t2667 + _t1739*_t205 - _t1741*_t205 - _t1809*_t984 - _t1809*_t996 + _t1811*_t3235 + _t227*_t3230 - _t227*_t3241 - _t227*_t3242 - _t227*_t3243 + _t227*_t3247 - _t2348*_t3235 - _t2661*_t3246 - 0.7e1 / 0.144e3*_t3139 + _t3145*_t3231 + _t3145*_t3232 - _t3145*_t3233 - _t3145*_t3234 + _t3155*_t3245 + _t3162 - _t3226 + (0.1e1 / 0.48e2)*_t3227 - _t3229 + _t3235*_t534 - _t3236 + _t3237*_t370 + _t3237*_t411 - _t3239 - _t3244*_t370 - _t3244*_t411 - _t369*_t718;
  const double _t3249 = _t1083*_t1309;
  const double _t3250 = _t12*_t28*_t55*_t6*(-0.1e1 / 0.48e2*_t188 - 0.1e1 / 0.48e2*_t190) - _t1865*_t2681 - _t719;
  const double _t3251 = 0.2e1*_t1788 + 0.2e1*_t1789 + 0.2e1*_t1791 + 0.2e1*_t1792 + 0.2e1*_t1794 + 0.2e1*_t1795 + 0.2e1*_t1796 + 0.2e1*_t1797 + 0.2e1*_t1799 + 0.2e1*_t1801 + 0.2e1*_t1825;
  const double _t3252 = _t1755 + _t2*(_t1112*_t1824 + _t1117*_t729 + _t1122*_t3201 + _t1126*_t729 + _t1358*_t758 + _t1363*_t3204 + _t1374*_t694 + _t1375*_t1710 + _t1382*_t3199 + _t1383*_t3196 + _t1383*_t3198 + _t1384*_t3199 + _t1528*_t1716 + _t1712*_t2942 + _t1712*_t3202 + _t1712*_t3203 + _t1714*_t1824 + _t1716*_t1800 + _t1716*_t2935 + _t1718*_t1798 + _t1753*_t580 + _t1753*_t668 + _t1798*_t2937 + _t182*(_t1147*_t1747 + _t1151*_t1725 - _t1337*_t763 + _t1355*_t3214 + _t1357*_t1926 - _t1357*_t3167 + _t1421*_t1751 + _t1720*_t1821 - _t1721*_t3215 + _t1725*_t2744 + _t1725*_t2968 - _t1729*_t3224 + _t1743*_t468 + _t1751*_t612 + _t1806*_t2472 + _t1806*_t3207 + _t1813*_t343 + _t1821*_t948 + _t2126*_t3206 + _t2131*_t3210 + _t216*(_t1299*_t229 + _t1308*_t1745 - _t1308*_t1746 + _t1317*_t686 - _t1320*_t1746 - _t1322*_t3166 - _t1324*_t3166 - _t1343*_t3250 + _t1345*_t1813 + _t1743*_t207 + _t1747*_t528 + _t1748*_t205 + _t229*_t3249 - _t3131*_t542 - _t3248*_t61 + _t3250*_t411 + _t369*_t723 + _t370*_t720) + _t229*_t2458 + _t229*_t2463 + _t229*_t2465 + _t229*_t2466 - _t229*_t3218 - _t229*_t3220 - _t229*_t3223 + _t2464*_t688 + _t2745*_t688 + _t2963*_t688 - _t3119*_t3209 - _t3121*_t3211 + _t3124*_t725 - _t3126*_t3208 - _t3213*_t691 - _t3216*_t691 + _t3219*_t682 + _t3248*_t76 + _t720*_t933 + _t720*_t940 + _t947*(_t1724*_t205 + 0.2e1*_t1817 + 0.2e1*_t1819 - 0.2e1*_t1820 - _t229*_t3221 + _t3222)) - _t1824*_t676 + _t236*_t2700 + _t236*_t3195 + _t236*_t3197 + _t237*_t2694 + _t237*_t2701 + _t237*_t2702 + _t237*_t2703 + _t237*_t3194 + _t2698*_t694 + _t2936*_t694 + _t2943*_t3110 + _t3112*_t3200 + _t3205*_t694) + _t3251;
  const double _t3253 = _t244*_t2938;
  const double _t3254 = _t244*_t2944;
  const double _t3255 = 0.2e1*_t711;
  const double _t3256 = 0.2e1*_t170*_t210*_t231*_t232*_t241*_t59 + 0.4e1*_t215*_t231*_t232*_t241*_t344*_t59*_t72 - 0.2e1*_t738 - 0.2e1*_t742 - 0.2e1*_t743;
  const double _t3257 = 0.3e1*_t739 - 0.3e1*_t740;
  const double _t3258 = _t171*_t707;
  const double _t3259 = 0.2e1*_t1845;
  const double _t3262 = _t240*_t3228;
  const double _t3264 = _t3263*_t559;
  const double _t3266 = _t240*_t3238;
  const double _t3269 = _t1065*_t3263 + (0.1e1 / 0.24e2)*_t1167 + (0.35e2 / 0.108e3)*_t1170 + _t1174*_t975 + (0.1e1 / 0.24e2)*_t1176 + _t1177*_t975 - _t1299*_t1893 + _t1300*_t1771 + _t1302*_t1771 - _t1308*_t1772 + _t1308*_t1773 - _t1315*_t1771 - _t1317*_t700 + _t1320*_t1773 + _t1322*_t3186 + _t1324*_t3186 + _t1329*_t3263 + _t1771*_t2507 + _t1771*_t2633 - _t1771*_t2667 + _t1774*_t205 - _t1775*_t205 + _t1811*_t3263 - _t1841*_t984 - _t1841*_t996 - _t2348*_t3263 + _t240*_t3230 - _t240*_t3241 - _t240*_t3242 - _t240*_t3243 + _t240*_t3247 - _t2661*_t3268 - 0.7e1 / 0.72e2*_t3139 + _t3180*_t3231 + _t3180*_t3232 - _t3180*_t3233 - _t3180*_t3234 + _t3184*_t3245 + _t3189 + (0.1e1 / 0.24e2)*_t3227 - _t3260 - _t3261 - _t3262 + _t3263*_t534 - _t3264 + _t3265*_t370 + _t3265*_t411 - _t3266 - _t3267*_t370 - _t3267*_t411 - _t369*_t735 - 0.7e1 / 0.72e2*_t950 + (0.35e2 / 0.54e2)*_t969;
  const double _t3270 = _t12*_t28*_t55*_t6*(-0.1e1 / 0.24e2*_t188 - 0.1e1 / 0.24e2*_t190) - _t1893*_t2681 - _t736;
  const double _t3271 = 0.2e1*_t1827 + 0.2e1*_t1828 + 0.2e1*_t1829 + 0.2e1*_t1830 + 0.2e1*_t1831 + 0.2e1*_t1832 + 0.2e1*_t1833 + 0.2e1*_t1834 + 0.2e1*_t1836 + 0.2e1*_t1837 + 0.2e1*_t1850;
  const double _t3272 = _t1381*_t2926;
  const double _t3273 = _t179*_t2930;
  const double _t3274 = _t1525*_t2444;
  const double _t3275 = _t1529*_t3037;
  const double _t3276 = 0.2e1*_t1382;
  const double _t3277 = _t2940*_t3035;
  const double _t3278 = _t1379*_t1529;
  const double _t3279 = 0.2e1*_t1528;
  const double _t3280 = _t1513*_t446;
  const double _t3281 = _t1522*_t1712;
  const double _t3282 = 0.2e1*_t1800;
  const double _t3283 = -_t1882;
  const double _t3284 = 0.2e1*_t2744;
  const double _t3285 = 0.2e1*_t720;
  const double _t3286 = _t1863*_t229;
  const double _t3287 = 0.3e1*_t685;
  const double _t3288 = _t1808*_t722;
  const double _t3289 = _t472*_t936;
  const double _t3290 = _t1586*_t3122;
  const double _t3291 = _t171*_t651;
  const double _t3292 = _t1872*_t3127;
  const double _t3293 = _t171*_t725;
  const double _t3294 = _t1814*_t3212;
  const double _t3295 = _t1722*_t1880;
  const double _t3296 = 0.4e1*_t720;
  const double _t3297 = 0.2e1*_t1873 + 0.2e1*_t1876 - 0.2e1*_t1877 + _t207*_t3296 - _t229*_t2748;
  const double _t3298 = _t234*_t3136;
  const double _t3299 = _t2964*_t3298;
  const double _t3300 = _t1803*_t2743;
  const double _t3301 = _t1590*_t1806;
  const double _t3302 = _t1414*_t229;
  const double _t3303 = _t3217*_t571;
  const double _t3304 = (0.119e3 / 0.1728e4)*_t208;
  const double _t3305 = (0.119e3 / 0.3456e4)*_t159;
  const double _t3308 = _t1441*_t3240;
  const double _t3309 = _t378*_t534;
  const double _t3310 = _t205*_t3309;
  const double _t3311 = _t1446*_t527;
  const double _t3312 = (0.1e1 / 0.768e3)*_hc5[0]*_t1059*_t1326*_t145*_t227*_t558*_t56*_t59*_t63*_t64*_t69*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t1086*_t227*_t413*_t414*_t56*_t62*_t63*_t64*_t642*_t69*params->BB + (0.1e1 / 0.768e3)*_hc5[0]*_t1433*_t144*_t227*_t56*_t59*_t63*_t64*_t69*params->BB + (0.1e1 / 0.768e3)*_hc5[0]*_t1435*_t145*_t227*_t422*_t56*_t59*_t63*_t64*_t69*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t144*_t145*_t147*_t156*_t163*_t205*_t227*_t56*_t63*_t64*params->BB + (0.119e3 / 0.3456e4)*_hc5[0]*_t144*_t145*_t227*_t384*_t56*_t59*_t63*_t64*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t144*_t145*_t227*_t413*_t414*_t56*_t63*_t64*_t642*_t69*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t144*_t147*_t154*_t156*_t163*_t193*_t227*_t56*_t63*_t64*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t144*_t147*_t156*_t163*_t193*_t205*_t227*_t56*_t63*_t64*params->BB + (0.1e1 / 0.192e3)*_hc5[0]*_t144*_t154*_t193*_t205*_t227*_t413*_t414*_t56*_t63*_t64*_t69*params->BB + (0.119e3 / 0.1728e4)*_hc5[0]*_t144*_t193*_t227*_t384*_t56*_t59*_t63*_t64*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t1444*_t154*_t205*_t227*_t413*_t414*_t56*_t62*_t63*_t64*_t69*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t147*_t154*_t156*_t163*_t205*_t227*_t56*_t62*_t63*_t64*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t147*_t156*_t163*_t227*_t527*_t56*_t62*_t63*_t64*params->BB + (0.7e1 / 0.1152e4)*_hc5[0]*_t147*_t156*_t163*_t227*_t56*_t62*_t624*_t63*_t64*params->BB + (0.7e1 / 0.1152e4)*_hc5[0]*_t147*_t156*_t163*_t227*_t56*_t62*_t63*_t64*_t642*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t154*_t227*_t413*_t414*_t56*_t62*_t624*_t63*_t64*_t69*params->BB + (0.1e1 / 0.192e3)*_hc5[0]*_t205*_t227*_t413*_t414*_t527*_t56*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t227*_t422*_t556*_t558*_t56*_t59*_t63*_t64*_t69*params->BB - _t1073 - _t1086*_t1866 - _t1160 + (0.1e1 / 0.48e2)*_t12*_t1429*_t28*_t55*_t6 + (0.1e1 / 0.48e2)*_t12*_t143*_t144*_t193*_t195*_t28*_t6 + (0.1e1 / 0.48e2)*_t12*_t143*_t28*_t6*_t619*_t62 + (0.1e1 / 0.24e2)*_t12*_t195*_t28*_t548*_t6*_t62 - _t1423 + (0.35e2 / 0.216e3)*_t143*_t28*_t333*_t55*_t6 - _t1431 - _t1432*_t1809 - _t1434*_t1809 - _t1445*_t3307 - _t1490*_t1865 - _t1732*_t2896 - _t1732*_t2919 + (0.35e2 / 0.108e3)*_t192*_t28*_t333*_t55*_t6 - _t227*_t3308 - _t227*_t3310 - _t227*_t3311 - _t2864*_t3235 - _t2891*_t3307 - _t2905*_t3246 - _t3145*_t3304 - _t3145*_t3305 - _t3161 - _t3226 - _t3229 - _t3236 - _t3239 - _t3306*_t625 - _t3306*_t643 - _t624*_t679;
  const double _t3313 = _t1083*_t1441;
  const double _t3314 = _t1346*_t2752;
  const double _t3315 = _t1884 + _t2*(_t1374*_t729 + _t1375*_t1853 + _t1375*_t3281 + _t1384*_t729 + _t1506*_t758 + _t1510*_t694 + _t1513*_t3204 + _t1523*_t694 + _t1527*_t3196 + _t1527*_t3198 + _t1686*_t1824 + _t1690*_t694 + _t1712*_t3274 + _t1712*_t3275 + _t1790*_t1798 + _t1793*_t3201 + _t1798*_t2935 + _t1798*_t3279 + _t1798*_t3282 + _t182*(_t1147*_t3285 + _t1151*_t1806 + _t1152*_t1878 + _t1153*_t3301 + _t1153*_t3302 + _t1355*_t3293 + 0.2e1*_t1414*_t3206 - _t1491*_t763 + _t1505*_t1926 - _t1505*_t3167 + _t1583*_t682 + _t1592*_t1821 - _t1721*_t3294 + _t1806*_t2962 + _t1806*_t3284 + _t1813*_t611 + _t1821*_t1860 + _t1871*_t342 + _t1879*_t682 + _t216*(_t1086*_t1873 - _t1086*_t1874 - _t1444*_t1816 + _t1490*_t229 - _t1497*_t3165 + _t158*_t1871 + _t1805*_t527 + _t1813*_t1875 + _t205*_t3222 + _t229*_t3313 - _t229*_t3314 - _t2871*_t3166 + _t3165*_t643 + _t3285*_t528 - _t3296*_t542 - _t3312*_t61 + _t624*_t686 + _t625*_t682) + _t229*_t2733 + _t229*_t2735 - _t229*_t3295 - _t229*_t3299 - _t229*_t3300 + _t2736*_t688 + _t2742*_t725 + _t3048*_t688 - _t3121*_t3290 - _t3126*_t3288 - _t3126*_t3303 + _t3210*_t3289 + _t3219*_t720 - _t3286*_t3287 + _t3291*_t688 - _t3292*_t691 + _t3297*_t947 + _t3312*_t76) + _t1824*_t669 + _t1882*_t455 + _t236*_t3032 + _t236*_t3039 + _t236*_t3273 + _t237*_t2924 + _t237*_t2932 + _t237*_t2933 + _t237*_t3272 + _t3112*_t3277 + _t3276*_t729 + _t3278*_t694 + _t3280*_t694 + _t3283*_t676) + _t3251;
  const double _t3316 = _t1522*_t1761;
  const double _t3317 = -_t1903;
  const double _t3318 = _t1863*_t241;
  const double _t3319 = _t171*_t741;
  const double _t3320 = 0.4e1*_t737;
  const double _t3321 = 0.2e1*_t1897 + 0.2e1*_t1900 - 0.2e1*_t1901 + _t207*_t3320 - _t241*_t2748;
  const double _t3322 = _t1590*_t1839;
  const double _t3323 = _t1414*_t241;
  const double _t3326 = (0.1e1 / 0.768e3)*_hc5[0]*_t1059*_t1326*_t145*_t240*_t558*_t56*_t59*_t63*_t64*_t69*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t1086*_t240*_t413*_t414*_t56*_t62*_t63*_t64*_t642*_t69*params->BB + (0.1e1 / 0.768e3)*_hc5[0]*_t1433*_t144*_t240*_t56*_t59*_t63*_t64*_t69*params->BB + (0.1e1 / 0.768e3)*_hc5[0]*_t1435*_t145*_t240*_t422*_t56*_t59*_t63*_t64*_t69*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t144*_t145*_t147*_t156*_t163*_t205*_t240*_t56*_t63*_t64*params->BB + (0.119e3 / 0.3456e4)*_hc5[0]*_t144*_t145*_t240*_t384*_t56*_t59*_t63*_t64*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t144*_t145*_t240*_t413*_t414*_t56*_t63*_t64*_t642*_t69*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t144*_t147*_t154*_t156*_t163*_t193*_t240*_t56*_t63*_t64*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t144*_t147*_t156*_t163*_t193*_t205*_t240*_t56*_t63*_t64*params->BB + (0.1e1 / 0.192e3)*_hc5[0]*_t144*_t154*_t193*_t205*_t240*_t413*_t414*_t56*_t63*_t64*_t69*params->BB + (0.119e3 / 0.1728e4)*_hc5[0]*_t144*_t193*_t240*_t384*_t56*_t59*_t63*_t64*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t1444*_t154*_t205*_t240*_t413*_t414*_t56*_t62*_t63*_t64*_t69*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t147*_t154*_t156*_t163*_t205*_t240*_t56*_t62*_t63*_t64*params->BB + (0.7e1 / 0.576e3)*_hc5[0]*_t147*_t156*_t163*_t240*_t527*_t56*_t62*_t63*_t64*params->BB + (0.7e1 / 0.1152e4)*_hc5[0]*_t147*_t156*_t163*_t240*_t56*_t62*_t624*_t63*_t64*params->BB + (0.7e1 / 0.1152e4)*_hc5[0]*_t147*_t156*_t163*_t240*_t56*_t62*_t63*_t64*_t642*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t154*_t240*_t413*_t414*_t56*_t62*_t624*_t63*_t64*_t69*params->BB + (0.1e1 / 0.192e3)*_hc5[0]*_t205*_t240*_t413*_t414*_t527*_t56*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.384e3)*_hc5[0]*_t240*_t422*_t556*_t558*_t56*_t59*_t63*_t64*_t69*params->BB - _t1086*_t1894 + (0.1e1 / 0.24e2)*_t12*_t1429*_t28*_t55*_t6 + (0.1e1 / 0.24e2)*_t12*_t143*_t144*_t193*_t195*_t28*_t6 + (0.1e1 / 0.24e2)*_t12*_t143*_t28*_t6*_t619*_t62 + (0.1e1 / 0.12e2)*_t12*_t195*_t28*_t548*_t6*_t62 - 0.7e1 / 0.72e2*_t1422 + (0.35e2 / 0.108e3)*_t143*_t28*_t333*_t55*_t6 - 0.7e1 / 0.72e2*_t1430 - _t1432*_t1841 - _t1434*_t1841 - _t1445*_t3325 - _t1490*_t1893 - _t1771*_t2896 - _t1771*_t2919 + (0.35e2 / 0.54e2)*_t192*_t28*_t333*_t55*_t6 - _t240*_t3308 - _t240*_t3310 - _t240*_t3311 - _t2864*_t3263 - _t2891*_t3325 - _t2905*_t3268 - _t3180*_t3304 - _t3180*_t3305 - _t3187 - _t3188 - _t3260 - _t3261 - _t3262 - _t3264 - _t3266 - _t3324*_t625 - _t3324*_t643 - _t624*_t700;
  const double _t3327 = _t194*_t237;
  const double _t3328 = 0.2e1*_t3030;
  const double _t3329 = _t1691*_t236;
  const double _t3330 = _t2711*_t3040;
  const double _t3331 = 0.3e1*_t729;
  const double _t3332 = _t1525*_t2940;
  const double _t3333 = _t1379*_t1691;
  const double _t3334 = 0.2e1*_t663;
  const double _t3335 = _t1712*_t1999;
  const double _t3336 = 0.2e1*_t1858;
  const double _t3337 = _t215*_t2961;
  const double _t3338 = _t1806*_t3337;
  const double _t3339 = _t1414*_t1584;
  const double _t3340 = 0.3e1*_t720;
  const double _t3341 = 0.9e1*_t722;
  const double _t3342 = _t3046*_t472;
  const double _t3343 = _t1150*_t3046;
  const double _t3344 = 0.3e1*_t3291;
  const double _t3345 = _t1872*_t3212;
  const double _t3346 = _t1803*_t661;
  const double _t3347 = _t3217*_t661;
  const double _t3348 = _t1591*_t935;
  const double _t3350 = (0.7e1 / 0.384e3)*_t1432;
  const double _t3351 = _t1609*_t3143;
  const double _t3352 = (0.119e3 / 0.1152e4)*_t553;
  const double _t3353 = (0.119e3 / 0.1152e4)*_t208;
  const double _t3354 = _t646*_t994;
  const double _t3355 = _t1003*_t1613;
  const double _t3356 = _t1644*_t418;
  const double _t3357 = _t2985*_t378;
  const double _t3359 = _t1045*_t1656;
  const double _t3360 = _t2630*_t629;
  const double _t3361 = _t1320*_t1868 - _t1434*_t3149 - _t1593 + _t1600 + _t1601 - _t1602 + _t1604 + _t1607*_t982 - _t1615*_t1865 - _t1643*_t1865 - _t1654*_t718 + _t1657*_t3158 + _t1659*_t3158 + _t1732*_t2984 + _t1732*_t2987 - _t227*_t3350 + _t227*_t3351 - _t227*_t3354 - _t227*_t3355 + _t227*_t3356 + _t227*_t3357 + _t227*_t3359 + _t227*_t3360 - _t3088*_t3154 - _t3093*_t3154 + _t3145*_t3352 - _t3145*_t3353 + _t3153*_t625 + _t3153*_t643 + _t3162 + _t3349*_t636 - _t3358*_t625 - _t3358*_t643 - _t624*_t718;
  const double _t3362 = _t1083*_t1612;
  const double _t3363 = _t1703*_t729 + 0.3e1*_t1851 + 0.3e1*_t1852 + _t1853*_t3041 + 0.3e1*_t1855 + 0.3e1*_t1856 + 0.3e1*_t1857 + 0.3e1*_t1859 + 0.3e1*_t1883 + _t2*(_t1513*_t3335 + _t1523*_t729 + _t1677*_t758 + _t1686*_t1882 + _t1687*_t1882 + _t1688*_t729 + _t1690*_t3331 + _t1712*_t3330 + _t1798*_t3100 + _t1798*_t3333 + _t1798*_t3336 + _t182*(_t1583*_t3340 + _t1584*_t3338 + _t1588*_t1871 + _t1589*_t1878 + _t1592*_t1878 - _t1662*_t763 + _t1676*_t1926 - _t1676*_t3167 - _t1729*_t3348 + _t1806*_t3343 + _t1862*_t3297 + _t1880*_t3301 + _t1880*_t3302 + _t216*(-_t1320*_t1874 + _t1615*_t229 + _t1643*_t229 + _t1654*_t723 - _t1657*_t3166 - _t1659*_t3166 + _t1667*_t3250 + _t1674*_t1871 - _t229*_t3018 + _t229*_t3362 - _t3021*_t3250 + _t3340*_t625 - _t3361*_t61 + _t624*_t723) + _t229*_t3043 + _t229*_t3045 + _t2736*_t725 + _t2966*_t720 - _t3044*_t3121 + _t3048*_t725 - _t3126*_t3345 - _t3126*_t3346 - _t3126*_t3347 + _t3210*_t3342 - _t3286*_t3341 + _t3339*_t725 + _t3344*_t725 + _t3361*_t76) + _t1853*_t3033 + _t1854*_t3201 + _t237*_t3022 + _t237*_t3328 + _t2930*_t3329 + _t2931*_t3327 + _t3029*_t3327 + _t3034*_t3331 + _t3105*_t3329 + _t3112*_t3332 + _t3280*_t729 + _t3281*_t3334 + _t3283*_t715);
  const double _t3364 = _t194*_t245;
  const double _t3365 = _t244*_t2930;
  const double _t3366 = 0.3e1*_t744;
  const double _t3367 = _t1839*_t3337;
  const double _t3368 = 0.3e1*_t737;
  const double _t3370 = (0.35e2 / 0.36e2)*_t1170 + _t1320*_t1895 - 0.7e1 / 0.24e2*_t1422 - 0.7e1 / 0.24e2*_t1430 - _t1434*_t3181 + (0.1e1 / 0.24e2)*_t1599 + _t1603*_t3179 + (0.1e1 / 0.24e2)*_t1608 - _t1615*_t1893 - _t1643*_t1893 - _t1654*_t735 + _t1657*_t3186 + _t1659*_t3186 + _t1771*_t2984 + _t1771*_t2987 - _t240*_t3350 + _t240*_t3351 - _t240*_t3354 - _t240*_t3355 + _t240*_t3356 + _t240*_t3357 + _t240*_t3359 + _t240*_t3360 - _t3088*_t3183 - _t3093*_t3183 + _t3180*_t3352 - _t3180*_t3353 + _t3182*_t625 + _t3182*_t643 + _t3189 + _t3349*_t975 - _t3369*_t625 - _t3369*_t643 - _t624*_t735;
  const double _t3371 = 0.4e1*_t758;
  const double _t3372 = _t237*_t2437;
  const double _t3373 = _t1383*_t2444;
  const double _t3374 = -_t1928*_t2010 + _t1928*_t747 + _t768;
  const double _t3375 = _t2441*_t448;
  const double _t3376 = _t1712*_t3375;
  const double _t3377 = 0.2e1*_t3204;
  const double _t3378 = _t446*_t694;
  const double _t3379 = 0.2e1*_t3378;
  const double _t3380 = _t1121*_t442;
  const double _t3381 = _t176*_t1919;
  const double _t3382 = 0.8e1*_t229;
  const double _t3383 = 0.12e2*_t748;
  const double _t3384 = _t176*_t1934;
  const double _t3385 = _t168*_t3384;
  const double _t3386 = _t176*_t684;
  const double _t3387 = _t3386*_t347;
  const double _t3388 = _t1590*_t688;
  const double _t3389 = 0.2e1*_t1725;
  const double _t3390 = _t2129*_t229;
  const double _t3391 = _t176*_t748;
  const double _t3392 = 0.6e1*_t684;
  const double _t3393 = _t1726*_t3392;
  const double _t3394 = _t177*_t1934;
  const double _t3395 = _t3394*_t346;
  const double _t3396 = _t3126*_t3298;
  const double _t3397 = _t3126*_t688;
  const double _t3398 = _t177*_t2122;
  const double _t3399 = _t3398*_t752;
  const double _t3400 = _t3399*_t346;
  const double _t3401 = (0.119e3 / 0.1728e4)*_t385;
  const double _t3402 = _t2392 - 0.7e1 / 0.288e3*_t555;
  const double _t3403 = _t2381 - _t2398 + _t2916*_t423 + _t3401 + _t3402 - _t370*_t418 + _t378*_t408 - _t411*_t418;
  const double _t3404 = _t427*_t753;
  const double _t3405 = _t1000*_t233*_t414;
  const double _t3406 = _t3405*_t409;
  const double _t3407 = _t147*_t369;
  const double _t3408 = _t440*_t747;
  const double _t3409 = _t1929*_t440;
  const double _t3410 = _t2010*_t440;
  const double _t3411 = _t440*_t72;
  const double _t3412 = 0.2e1*_t1906 + 0.2e1*_t1908 + 0.2e1*_t1909 + 0.2e1*_t1912 + 0.2e1*_t1938 + _t2*(_t1112*_t1937 + _t1117*_t756 + _t1122*_t3374 + _t1126*_t756 + 0.4e1*_t1710*_t694 + _t1712*_t2430*_t3199 + _t1714*_t1937 + _t1716*_t3377 + _t1716*_t3379 + _t1718*_t755 + _t1753*_t1913 + _t182*(-_t1003*_t3395 + _t1720*_t1924 - _t1722*_t3382*_t688 - _t1725*_t3396 - _t1743*_t764 + _t1751*_t1927 - _t1751*_t1933 + _t1916*_t343 + _t1924*_t948 - _t1928*_t3409 - _t1930*_t3382*_t682 - _t1931*_t3410 - _t1952*_t3381 + _t2003*_t427 + _t2013*_t3411 + _t216*(_t1345*_t1916 - _t1931*_t3406 + _t2004*_t3407 + _t2004*_t410 - _t3403*_t61) + _t3117*_t691 + _t3131*_t3214 - _t3134*_t3397 + _t3383*_t3385 + _t3383*_t3400 + _t3387*_t418 + _t3388*_t3389 + _t3389*_t3390 - _t3391*_t3393 + _t3403*_t76 - _t3404*_t418 + _t3408*_t418 + _t947*(-0.2e1*_t1923 + _t1949)) + _t1911*_t3373 + _t1911*_t3380 - _t1937*_t676 + _t2074*_t2446 + _t236*_t3372 + _t2937*_t755 + _t3112*_t3376) + _t3371*_t694;
  const double _t3413 = _t1761*_t3380;
  const double _t3414 = _t1761*_t236;
  const double _t3415 = 0.2e1*_t3214;
  const double _t3416 = _t1722*_t707;
  const double _t3417 = _t1930*_t229;
  const double _t3418 = _t1930*_t241;
  const double _t3419 = _t229*_t241;
  const double _t3420 = 0.12e2*_t3419;
  const double _t3421 = _t1590*_t707;
  const double _t3422 = _t2129*_t241;
  const double _t3423 = _t1770*_t3136;
  const double _t3424 = _t1728*_t1953;
  const double _t3425 = _t1729*_t707;
  const double _t3426 = _t176*_t3419;
  const double _t3427 = (0.119e3 / 0.864e3)*_t385;
  const double _t3428 = (0.7e1 / 0.144e3)*_t531 - 0.7e1 / 0.144e3*_t555;
  const double _t3429 = -_t1065*_t775 - _t1931*_t370 - _t1931*_t411 + _t1952*_t417 + _t3427 + _t3428 + _t408*_t765 + _t425*_t765;
  const double _t3430 = _t1918*_t241*_t691;
  const double _t3431 = _t1920*_t1931;
  const double _t3432 = _t1935*_t3419;
  const double _t3433 = _t446*_t711;
  const double _t3434 = _t1767*_t763 - _t1956*_t2010 + _t776;
  const double _t3435 = _t1761*_t694;
  const double _t3436 = _t1712*_t711;
  const double _t3437 = _t1112*_t1958 + _t1117*_t770 + _t1122*_t3434 + _t1126*_t770 + _t1710*_t3255 + _t1714*_t1958 + _t1716*_t1942 + _t1716*_t3433 + _t1718*_t769 + _t1753*_t761 + _t1759*_t3199 + _t1764*_t3204 + _t1764*_t3378 + _t1785*_t758 + _t182*(_t1720*_t1951 - _t1721*_t3416 - 0.4e1*_t1722*_t1953 + _t1725*_t3421 + _t1725*_t3422 - _t1725*_t3423 - _t1726*_t3424 - _t1726*_t3425 - _t1729*_t1769*_t3136 - _t1743*_t1948 + _t1747*_t3258 + _t1751*_t1980 - _t1751*_t2026 + _t1769*_t3388 + _t1769*_t3390 - _t1777*_t763 + _t1784*_t1926 - _t1784*_t3167 + _t1931*_t3387 - _t1931*_t3404 + _t1931*_t3408 + _t1947*_t343 + _t1951*_t948 - _t1952*_t3410 + _t1953*_t2126 - _t1956*_t3409 - _t1984*_t3381 - _t2063*_t3395 + _t216*(_t1345*_t1947 - _t1952*_t3406 + _t3407*_t3431 - _t3429*_t61 + _t3431*_t410) + _t229*_t3173 - _t3131*_t3418 - _t3178*_t3417 + _t3385*_t3420 - _t3393*_t3426 + _t3400*_t3420 + _t3411*_t3432 + _t3415*_t703 + _t3429*_t76 + _t3430*_t427 + _t947*(-0.2e1*_t1950 + _t1977)) + _t1957*_t676 + _t2430*_t3435 + _t2430*_t3436 + _t2937*_t769;
  const double _t3438 = 0.2e1*_t1959 + 0.2e1*_t1960 + 0.2e1*_t1961 + 0.2e1*_t1962 + 0.2e1*_t1963;
  const double _t3439 = 0.4e1*_t761;
  const double _t3440 = _t2437*_t245;
  const double _t3441 = _t1761*_t244;
  const double _t3442 = -_t1982*_t2010 - _t1983*_t766 + _t1983*_t767 + 0.4e1*_t774;
  const double _t3443 = _t1761*_t3375;
  const double _t3444 = 0.2e1*_t1942;
  const double _t3445 = 0.2e1*_t3433;
  const double _t3447 = 0.8e1*_t241;
  const double _t3448 = 0.12e2*_t773;
  const double _t3449 = 0.2e1*_t1769;
  const double _t3450 = _t176*_t773;
  const double _t3451 = _t3177*_t3298;
  const double _t3452 = _t3177*_t707;
  const double _t3453 = (0.119e3 / 0.432e3)*_t385;
  const double _t3454 = -_t1065*_t1983 - _t1952*_t370 - _t1952*_t411 + _t1984*_t417 + _t3453 + _t408*_t775 + _t425*_t775 + (0.7e1 / 0.72e2)*_t531 - 0.7e1 / 0.72e2*_t555;
  const double _t3455 = 0.2e1*_t1948;
  const double _t3456 = _t1918*_t1976;
  const double _t3457 = _t1920*_t1952;
  const double _t3458 = _t1767*_t692;
  const double _t3459 = _t236*_t245;
  const double _t3460 = _t218*_t2444;
  const double _t3461 = _t2441*_t3035;
  const double _t3462 = _t1712*_t3461;
  const double _t3463 = 0.2e1*_t729;
  const double _t3464 = -_t2014;
  const double _t3465 = _t1121*_t573;
  const double _t3466 = _t1918*_t1931;
  const double _t3467 = _t176*_t210;
  const double _t3468 = _t1722*_t725;
  const double _t3469 = _t1721*_t1803;
  const double _t3470 = _t2009*_t229;
  const double _t3471 = -0.2e1*_t2006 + _t2023;
  const double _t3472 = _t3386*_t473;
  const double _t3473 = 0.2e1*_t1806;
  const double _t3474 = 0.2e1*_t3302;
  const double _t3475 = _t1807*_t3392;
  const double _t3476 = _t3394*_t472;
  const double _t3477 = _t3399*_t472;
  const double _t3478 = _t1738 + _t1869 - _t2906 + _t2914 - _t3309 + _t3401 + _t378*_t557 - _t379*_t536 + _t379*_t648 - _t406 - _t418*_t528 - _t639;
  const double _t3479 = _t561*_t753;
  const double _t3480 = _t3405*_t540;
  const double _t3481 = _t147*_t527;
  const double _t3482 = _t571*_t747;
  const double _t3483 = _t1929*_t571;
  const double _t3484 = _t2010*_t571;
  const double _t3485 = _t571*_t72;
  const double _t3486 = _t1939 + _t2*(_t1373*_t756 + _t1382*_t756 + _t1528*_t755 + _t1710*_t3463 + _t1790*_t755 + _t1793*_t3374 + _t1798*_t3377 + _t1798*_t3379 + _t1800*_t755 + _t182*(-_t1003*_t3476 + _t1152*_t2007 + _t1415*_t2013 - _t1415*_t3466 + _t1421*_t1924 - _t1721*_t3468 + _t1747*_t3293 - _t1806*_t3396 - _t1813*_t764 + _t1821*_t1927 - _t1821*_t1933 + _t1916*_t468 + _t1924*_t612 - _t1928*_t3483 - _t1931*_t3484 + _t1934*_t2739*_t3391 + _t2001*_t342 + _t2003*_t561 + _t2013*_t3485 + _t216*(_t158*_t2001 + _t1916*_t207 + _t1922*_t205 - _t1931*_t3480 + _t2004*_t3481 - _t3478*_t61) - _t3131*_t3470 - _t3217*_t3397 - _t3296*_t3417 + _t3383*_t3477 + _t3388*_t3473 + _t3390*_t3473 - _t3391*_t3475 + _t3415*_t720 - _t3466*_t3467 - _t3469*_t688 + _t3471*_t947 + _t3472*_t418 + _t3474*_t688 + _t3478*_t76 - _t3479*_t418 + _t3482*_t418) + _t1824*_t1913 + _t1853*_t3199 + _t1911*_t3037 + _t1911*_t3460 + _t1911*_t3465 + _t1937*_t580 + _t1937*_t668 + _t2014*_t455 + _t2074*_t2938 + _t2074*_t2944 + _t3112*_t3462 + _t3199*_t3281 + _t3464*_t676) + _t2016;
  const double _t3487 = _t1761*_t3465;
  const double _t3488 = _t1918*_t1952;
  const double _t3489 = _t1722*_t741;
  const double _t3490 = _t1803*_t707;
  const double _t3491 = _t2009*_t241;
  const double _t3492 = _t2739*_t3384;
  const double _t3493 = -0.2e1*_t2024 + _t2044;
  const double _t3494 = _t1839*_t229;
  const double _t3495 = _t1728*_t3494;
  const double _t3496 = _t2892 - 0.7e1 / 0.288e3*_t554;
  const double _t3497 = -_t1931*_t528 - _t1946*_t205 + _t1952*_t542 - _t2904 + _t3402 + _t3427 + _t3496 - _t534*_t765 + _t557*_t765 + _t559*_t765;
  const double _t3498 = _t1373*_t770 + _t1382*_t770 + _t1522*_t3435 + _t1522*_t3436 + _t1528*_t769 + _t1710*_t744 + _t1759*_t729 + _t1790*_t769 + _t1793*_t3434 + _t1798*_t1942 + _t1798*_t3433 + _t1800*_t769 + _t182*(_t1152*_t2025 + _t1355*_t1918*_t3419 + _t1414*_t1953 + _t1415*_t3432 - _t1415*_t3488 + _t1421*_t1951 - _t1747*_t3491 - _t1780*_t3470 - _t1803*_t1954 + _t1806*_t3421 + _t1806*_t3422 - _t1806*_t3423 - _t1807*_t3424 - _t1807*_t3425 - _t1813*_t1948 + _t1821*_t1980 - _t1821*_t2026 + _t1839*_t3388 + _t1839*_t3390 - _t1842*_t763 + _t1848*_t1926 - _t1848*_t3167 - _t1899*_t3417 - _t1929*_t2743*_t3419 + _t1931*_t3472 - _t1931*_t3479 + _t1931*_t3482 + _t1947*_t468 + _t1951*_t612 - _t1952*_t3484 + _t2021*_t342 - _t2063*_t3476 + _t216*(_t158*_t2021 + _t1947*_t207 + _t1949*_t205 - _t1952*_t3480 + _t3431*_t3481 - _t3497*_t61) - _t3136*_t3495 + _t3214*_t737 + _t3258*_t720 - _t3285*_t3418 + _t3293*_t703 + _t3302*_t707 + _t3319*_t682 + _t3419*_t3492 + _t3420*_t3477 - _t3426*_t3475 + _t3432*_t3485 - _t3467*_t3488 - _t3468*_t710 - _t3489*_t691 - _t3490*_t691 + _t3493*_t947 + _t3497*_t76) + _t1824*_t761 + _t1835*_t3204 + _t1835*_t3378 + _t1849*_t758 + _t1853*_t711 + _t1888*_t694 + _t1958*_t580 + _t1958*_t668 + _t2028*_t676 + _t2029*_t455;
  const double _t3499 = _t1761*_t3461;
  const double _t3500 = 0.2e1*_t744;
  const double _t3501 = -_t2047;
  const double _t3502 = 0.2e1*_t3319;
  const double _t3503 = _t1918*_t1984;
  const double _t3504 = _t1984*_t2022 - 0.2e1*_t2045;
  const double _t3505 = 0.2e1*_t1839;
  const double _t3506 = 0.2e1*_t3323;
  const double _t3507 = _t536*_t775;
  const double _t3508 = (0.7e1 / 0.144e3)*_t533 - 0.7e1 / 0.144e3*_t554;
  const double _t3509 = -_t145*_t3507 - _t1952*_t528 - _t1974*_t205 + _t1984*_t542 + _t3428 + _t3453 + _t3508 - _t534*_t775 + _t557*_t775 + _t559*_t775;
  const double _t3510 = _t2715*_t3327;
  const double _t3511 = _t1379*_t1527;
  const double _t3512 = _t1527*_t2711;
  const double _t3513 = _t1525*_t2441;
  const double _t3514 = _t1712*_t3513;
  const double _t3515 = 0.2e1*_t3335;
  const double _t3516 = _t446*_t729;
  const double _t3517 = 0.2e1*_t3516;
  const double _t3518 = _t1121*_t663;
  const double _t3519 = _t210*_t215;
  const double _t3520 = _t1803*_t725;
  const double _t3521 = _t215*_t3383;
  const double _t3522 = _t1934*_t210;
  const double _t3523 = _t215*_t473*_t684;
  const double _t3524 = _t215*_t3475;
  const double _t3525 = _t1934*_t2012*_t472;
  const double _t3526 = _t215*_t935;
  const double _t3527 = _t1806*_t3526;
  const double _t3528 = _t2122*_t72;
  const double _t3529 = _t472*_t752;
  const double _t3530 = _t3085 - _t3091 + _t3401 + _t3496 + _t378*_t641 + _t378*_t649 - _t418*_t625 - _t418*_t643;
  const double _t3531 = _t651*_t753;
  const double _t3532 = _t147*_t2004;
  const double _t3533 = _t3405*_t642;
  const double _t3534 = _t661*_t747;
  const double _t3535 = _t1929*_t661;
  const double _t3536 = _t2010*_t661;
  const double _t3537 = _t661*_t72;
  const double _t3538 = 0.2e1*_t1995 + 0.2e1*_t1997 + 0.2e1*_t1998 + _t2*(_t1510*_t756 + _t1690*_t756 + _t1798*_t3515 + _t1798*_t3517 + _t182*(-_t1003*_t3525 + _t1860*_t2007 + _t1862*_t3471 - _t1871*_t764 + _t1878*_t1927 - _t1878*_t1933 - _t1928*_t3535 - _t1931*_t3536 + _t2001*_t611 + _t2003*_t651 + _t2007*_t612 - _t2009*_t3382*_t720 + _t2013*_t3537 + _t216*(_t1875*_t2001 - _t1931*_t3533 - _t3530*_t61 + _t3532*_t624 + _t3532*_t642) - _t234*_t3126*_t3527 - _t3126*_t3217*_t725 + _t3293*_t3296 + 0.2e1*_t3301*_t725 + _t3338*_t691 - _t3382*_t3520 + _t3474*_t725 - _t3488*_t3519 + _t3521*_t3522 + _t3521*_t3528*_t3529 + _t3523*_t418 - _t3524*_t748 + _t3530*_t76 - _t3531*_t418 + _t3534*_t418) + 0.4e1*_t1853*_t729 + _t1854*_t3374 + _t1858*_t755 + _t1882*_t1913 + _t1911*_t3512 + _t1911*_t3518 + _t2014*_t580 + _t2014*_t669 + _t2074*_t2930 + _t236*_t3510 + _t3112*_t3514 + _t3281*_t3463 + _t3464*_t715 + _t3511*_t755) + 0.2e1*_t2000 + 0.2e1*_t2015 + _t3371*_t729;
  const double _t3539 = _t1761*_t3518;
  const double _t3540 = _t215*_t3522;
  const double _t3541 = _t215*_t3528;
  const double _t3542 = _t3529*_t3541;
  const double _t3543 = -_t193*_t3507 - _t1931*_t625 - _t1931*_t643 + _t1952*_t646 + _t3427 + _t3508 + _t641*_t765 + _t649*_t765;
  const double _t3544 = _t147*_t3431;
  const double _t3545 = _t446*_t744;
  const double _t3546 = _t1761*_t729;
  const double _t3547 = _t1510*_t770 + _t1522*_t3546 + _t1690*_t770 + _t1798*_t2018 + _t1798*_t3545 + _t182*(-_t1729*_t1807*_t741 - _t1767*_t3520 - _t1770*_t1807*_t725 - _t1770*_t3527 + _t1860*_t2025 + _t1862*_t3493 - _t1871*_t1948 + _t1878*_t1980 - _t1878*_t2026 - _t1896*_t763 + _t1899*_t3293 + _t1902*_t1926 - _t1902*_t3167 + _t1931*_t3523 - _t1931*_t3531 + _t1931*_t3534 - _t1952*_t3536 - _t1956*_t3535 + _t2021*_t611 + _t2025*_t612 - _t2063*_t3525 + _t216*(_t1875*_t2021 - _t1952*_t3533 - _t3543*_t61 + _t3544*_t624 + _t3544*_t642) + _t241*_t3338 - _t3296*_t3491 + _t3301*_t741 + _t3302*_t741 - _t3320*_t3470 + _t3322*_t725 + _t3323*_t725 + _t3337*_t3494 - _t3419*_t3524 + _t3420*_t3540 + _t3420*_t3542 + _t3430*_t651 + _t3432*_t3537 - _t3469*_t741 - _t3495*_t3526 + _t3502*_t720 - _t3503*_t3519 + _t3543*_t76) + _t1835*_t3335 + _t1835*_t3516 + _t1853*_t3500 + _t1854*_t3434 + _t1858*_t769 + _t1882*_t761 + _t1888*_t3463 + _t1903*_t758 + _t2028*_t715 + _t2029*_t580 + _t2029*_t669 + _t3281*_t744 + _t3511*_t769;
  const double _t3548 = 0.2e1*_t2030 + 0.2e1*_t2031 + 0.2e1*_t2032 + 0.2e1*_t2033 + 0.2e1*_t2034;
  const double _t3549 = _t2715*_t3364;
  const double _t3550 = _t1761*_t3513;
  const double _t3551 = 0.2e1*_t2018;
  const double _t3552 = 0.2e1*_t3545;
  const double _t3553 = _t1918*_t3446;
  const double _t3554 = -_t1952*_t625 - _t1952*_t643 - _t1983*_t629 + _t1984*_t646 + _t3453 + (0.7e1 / 0.72e2)*_t533 - 0.7e1 / 0.72e2*_t554 + _t641*_t775 + _t649*_t775;
  const double _t3555 = _t147*_t3457;
  const double _t3556 = 0.2e1*_t756;
  const double _t3557 = _t237*_t2444;
  const double _t3558 = -_t2066;
  const double _t3559 = _t1910*_t236;
  const double _t3560 = _t179*_t2441;
  const double _t3561 = _t1911*_t3560;
  const double _t3562 = 0.3e1*_t755;
  const double _t3563 = 0.3e1*_t758;
  const double _t3564 = 0.3e1*_t763;
  const double _t3565 = _t682*_t753;
  const double _t3566 = _t168*_t2061;
  const double _t3567 = _t3126*_t692;
  const double _t3568 = _t1929*_t688;
  const double _t3569 = _t2010*_t688;
  const double _t3570 = _t176*_t229;
  const double _t3571 = _t1918*_t2342;
  const double _t3572 = 0.24e2*_t2060;
  const double _t3573 = _t2053*_t3572;
  const double _t3574 = _t2067 + _t2069 + _t2070 + _t2072;
  const double _t3575 = _t2*(_t1710*_t3556 + _t182*(0.3e1*_hc5[0]*_t170*_t1924*_t229*_t56 - _t1003*_t3565 + 0.18e2*_t156*_t176*_t2053*_t750*_t751*_t935 + 0.6e1*_t156*_t344*_t682*_t748*_t750*_t751 + 0.18e2*_t156*_t688*_t72*_t748*_t750*_t751*_t935 + (0.1e1 / 0.64e2)*_t168*_t2058*_t2059*_t229*_t344*_t413*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.128e3)*_t170*_t231*_t232*_t59*_t62*_t63*_t64*_t688*_t69*params->BB + (0.3e1 / 0.64e2)*_t176*_t2058*_t2059*_t229*_t413*_t62*_t63*_t64*_t69*_t72*_t935*params->BB - _t1916*_t3564 - _t1924*_t3567 - _t2054*_t3566 - _t2063*_t3569 - _t3383*_t3568 - _t3398*_t3573 - _t3570*_t3571) + _t1907*_t755 + _t1911*_t3557 + _t1937*_t3563 + _t2066*_t455 + _t2071*_t3111 + _t3112*_t3561 + _t3374*_t3559 + _t3377*_t755 + _t3378*_t3562 + _t3558*_t676) + _t3574;
  const double _t3576 = _t1121*_t3435;
  const double _t3577 = _t236*_t3576;
  const double _t3578 = _t3204*_t769;
  const double _t3579 = _t1710*_t770;
  const double _t3580 = _t1929*_t707;
  const double _t3581 = _t2061*_t2140;
  const double _t3582 = _t703*_t753;
  const double _t3583 = _t176*_t241;
  const double _t3584 = _t2010*_t707;
  const double _t3585 = -0.1e1 / 0.48e2*_t168*_t2058*_t2059*_t229*_t344*_t413*_t62*_t63*_t64*_t69*params->BB - 0.1e1 / 0.96e2*_t170*_t231*_t232*_t59*_t62*_t63*_t64*_t688*_t69*params->BB - 0.1e1 / 0.16e2*_t176*_t2058*_t2059*_t229*_t413*_t62*_t63*_t64*_t69*_t72*_t935*params->BB + _t1952*_t3565 + _t1984*_t3569 + _t3553*_t3570;
  const double _t3586 = -_t2083;
  const double _t3587 = _t182*(_hc5[0]*_t170*_t1924*_t241*_t56 + 0.2e1*_hc5[0]*_t170*_t1951*_t229*_t56 + 0.18e2*_t156*_t176*_t241*_t748*_t750*_t751*_t935 + 0.4e1*_t156*_t229*_t241*_t344*_t682*_t750*_t751 + 0.12e2*_t156*_t229*_t241*_t688*_t72*_t750*_t751*_t935 + 0.2e1*_t156*_t344*_t703*_t748*_t750*_t751 + 0.6e1*_t156*_t707*_t72*_t748*_t750*_t751*_t935 + (0.1e1 / 0.192e3)*_t168*_t2058*_t2059*_t241*_t344*_t413*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.384e3)*_t170*_t231*_t232*_t59*_t62*_t63*_t64*_t69*_t707*params->BB + (0.1e1 / 0.64e2)*_t176*_t2058*_t2059*_t241*_t413*_t62*_t63*_t64*_t69*_t72*_t935*params->BB - _t1916*_t1948 - _t1924*_t2026 - _t1928*_t3580 - _t1929*_t1953*_t3382 - _t1931*_t3584 - _t1933*_t1951 - _t1936*_t2122*_t241*_t3572 - _t1947*_t764 - _t2079*_t3581 - _t3488*_t3583 - _t3582*_t418 - _t3585) + _t1913*_t1958 + _t1937*_t761 + _t2071*_t711 + _t2083*_t455 + _t3379*_t769 + _t3433*_t755 + _t3586*_t676;
  const double _t3588 = _t1759*_t756 + _t1907*_t769 + _t1942*_t755 + _t3434*_t3559 + _t3578 + _t3579 + _t3587;
  const double _t3589 = _t2084 + _t2086 + _t2087 + _t2088;
  const double _t3590 = _t2076 + _t3589;
  const double _t3591 = _t1942*_t769;
  const double _t3592 = _t2075*_t236;
  const double _t3593 = _t1759*_t770;
  const double _t3594 = _t3414*_t3560;
  const double _t3595 = 0.8e1*_t3419;
  const double _t3596 = _t2096*_t3572;
  const double _t3597 = -_t2099;
  const double _t3598 = _t182*(0.2e1*_hc5[0]*_t170*_t1951*_t241*_t56 + _hc5[0]*_t170*_t1979*_t229*_t56 + 0.18e2*_t156*_t176*_t229*_t750*_t751*_t773*_t935 + 0.4e1*_t156*_t229*_t241*_t344*_t703*_t750*_t751 + 0.12e2*_t156*_t229*_t241*_t707*_t72*_t750*_t751*_t935 + 0.2e1*_t156*_t344*_t682*_t750*_t751*_t773 + 0.6e1*_t156*_t688*_t72*_t750*_t751*_t773*_t935 + (0.1e1 / 0.48e2)*_t168*_t2058*_t2059*_t241*_t344*_t413*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.96e2)*_t170*_t231*_t232*_t59*_t62*_t63*_t64*_t69*_t707*params->BB + (0.1e1 / 0.16e2)*_t176*_t2058*_t2059*_t241*_t413*_t62*_t63*_t64*_t69*_t72*_t935*params->BB - _t1947*_t3455 - _t1951*_t3458 - _t1952*_t3582 - _t1975*_t763 - _t1979*_t3167 - _t1982*_t3568 - _t1984*_t3584 - _t2096*_t3581 - _t3398*_t3596 - _t3553*_t3583 - _t3580*_t3595 - _t3585) + _t1958*_t1972 + _t1986*_t758 + _t2099*_t455 + _t244*_t3576 + _t3378*_t777 + _t3445*_t769 + _t3597*_t676;
  const double _t3599 = _t2091 + _t2093 + 0.2e1*_t2094 + _t2100;
  const double _t3600 = _t2102*_t694;
  const double _t3601 = _t2103 + _t3589;
  const double _t3602 = 0.2e1*_t778;
  const double _t3603 = _t2444*_t245;
  const double _t3604 = -_t2108;
  const double _t3605 = _t1910*_t244;
  const double _t3606 = _t3441*_t3560;
  const double _t3607 = 0.3e1*_t777;
  const double _t3608 = 0.3e1*_t761;
  const double _t3609 = 0.3e1*_t1948;
  const double _t3610 = _t3177*_t692;
  const double _t3612 = _t1918*_t3611;
  const double _t3613 = _t2104*_t3572;
  const double _t3614 = _t2109 + _t2111 + _t2112 + _t2113;
  const double _t3615 = _t2094 + _t2100 + _t2114 + _t2115 + _t2116;
  const double _t3616 = _t1990*_t3112;
  const double _t3617 = _t2084 + 0.2e1*_t2088 + _t2117 + _t2118;
  const double _t3618 = _t2443*_t3327;
  const double _t3619 = _t1999*_t236;
  const double _t3620 = _t218*_t2441;
  const double _t3621 = _t1911*_t3620;
  const double _t3622 = _t720*_t753;
  const double _t3623 = _t2061*_t210;
  const double _t3624 = _t1929*_t725;
  const double _t3625 = _t2010*_t725;
  const double _t3626 = _t215*_t229;
  const double _t3627 = _t2*(_t182*(0.3e1*_hc5[0]*_t170*_t2007*_t229*_t56 - _t1003*_t3622 + 0.18e2*_t156*_t2053*_t215*_t750*_t751*_t935 + 0.6e1*_t156*_t344*_t720*_t748*_t750*_t751 + 0.18e2*_t156*_t72*_t725*_t748*_t750*_t751*_t935 + (0.1e1 / 0.128e3)*_t170*_t231*_t232*_t59*_t62*_t63*_t64*_t69*_t725*params->BB - _t2001*_t3564 - _t2007*_t3567 - _t2054*_t3623 + (0.1e1 / 0.64e2)*_t2058*_t2059*_t210*_t229*_t344*_t413*_t62*_t63*_t64*_t69*params->BB + (0.3e1 / 0.64e2)*_t2058*_t2059*_t215*_t229*_t413*_t62*_t63*_t64*_t69*_t72*_t935*params->BB - _t2063*_t3625 - _t3383*_t3624 - _t3541*_t3573 - _t3571*_t3626) + _t1853*_t3556 + _t1911*_t3618 + _t1996*_t755 + _t2014*_t3563 + _t2066*_t668 + _t2071*_t3331 + _t3112*_t3621 + _t3374*_t3619 + _t3515*_t755 + _t3516*_t3562 + _t3558*_t715) + _t3574;
  const double _t3628 = _t1121*_t3546;
  const double _t3629 = _t236*_t3628;
  const double _t3630 = _t3335*_t769;
  const double _t3631 = _t1853*_t770;
  const double _t3632 = _t1929*_t741;
  const double _t3633 = _t2061*_t2739;
  const double _t3634 = _t737*_t753;
  const double _t3635 = _t215*_t241;
  const double _t3636 = _t2010*_t741;
  const double _t3637 = -0.1e1 / 0.96e2*_t170*_t231*_t232*_t59*_t62*_t63*_t64*_t69*_t725*params->BB + _t1952*_t3622 + _t1984*_t3625 - 0.1e1 / 0.48e2*_t2058*_t2059*_t210*_t229*_t344*_t413*_t62*_t63*_t64*_t69*params->BB - 0.1e1 / 0.16e2*_t2058*_t2059*_t215*_t229*_t413*_t62*_t63*_t64*_t69*_t72*_t935*params->BB + _t3553*_t3626;
  const double _t3638 = _t182*(_hc5[0]*_t170*_t2007*_t241*_t56 + 0.2e1*_hc5[0]*_t170*_t2025*_t229*_t56 + 0.18e2*_t156*_t215*_t241*_t748*_t750*_t751*_t935 + 0.4e1*_t156*_t229*_t241*_t344*_t720*_t750*_t751 + 0.12e2*_t156*_t229*_t241*_t72*_t725*_t750*_t751*_t935 + 0.2e1*_t156*_t344*_t737*_t748*_t750*_t751 + 0.6e1*_t156*_t72*_t741*_t748*_t750*_t751*_t935 + (0.1e1 / 0.384e3)*_t170*_t231*_t232*_t59*_t62*_t63*_t64*_t69*_t741*params->BB - _t1928*_t3632 - _t1931*_t3636 - _t1933*_t2025 - _t1948*_t2001 - _t2007*_t2026 - _t2021*_t764 + (0.1e1 / 0.192e3)*_t2058*_t2059*_t210*_t241*_t344*_t413*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.64e2)*_t2058*_t2059*_t215*_t241*_t413*_t62*_t63*_t64*_t69*_t72*_t935*params->BB - _t2079*_t3541*_t3572 - _t2079*_t3633 - _t3488*_t3635 - _t3595*_t3624 - _t3634*_t418 - _t3637) + _t1913*_t2029 + _t2014*_t761 + _t2071*_t744 + _t2083*_t668 + _t3517*_t769 + _t3545*_t755 + _t3586*_t715;
  const double _t3639 = _t1888*_t756 + _t1996*_t769 + _t2018*_t755 + _t3434*_t3619 + _t3630 + _t3631 + _t3638;
  const double _t3640 = _t2018*_t769;
  const double _t3641 = _t1888*_t770;
  const double _t3642 = _t3414*_t3620;
  const double _t3643 = _t182*(0.2e1*_hc5[0]*_t170*_t2025*_t241*_t56 + _hc5[0]*_t170*_t2046*_t229*_t56 + 0.18e2*_t156*_t215*_t229*_t750*_t751*_t773*_t935 + 0.4e1*_t156*_t229*_t241*_t344*_t737*_t750*_t751 + 0.12e2*_t156*_t229*_t241*_t72*_t741*_t750*_t751*_t935 + 0.2e1*_t156*_t344*_t720*_t750*_t751*_t773 + 0.6e1*_t156*_t72*_t725*_t750*_t751*_t773*_t935 + (0.1e1 / 0.96e2)*_t170*_t231*_t232*_t59*_t62*_t63*_t64*_t69*_t741*params->BB - _t1952*_t3634 - _t1982*_t3624 - _t1984*_t3636 - _t2021*_t3455 - _t2025*_t3458 - _t2042*_t763 - _t2046*_t3167 + (0.1e1 / 0.48e2)*_t2058*_t2059*_t210*_t241*_t344*_t413*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.16e2)*_t2058*_t2059*_t215*_t241*_t413*_t62*_t63*_t64*_t69*_t72*_t935*params->BB - _t2096*_t3633 - _t3541*_t3596 - _t3553*_t3635 - _t3595*_t3632 - _t3637) + _t1972*_t2029 + _t2047*_t758 + _t2099*_t668 + _t244*_t3628 + _t3516*_t777 + _t3552*_t769 + _t3597*_t715;
  const double _t3644 = _t2102*_t729;
  const double _t3645 = _t2443*_t3364;
  const double _t3646 = _t1999*_t244;
  const double _t3647 = _t3441*_t3620;
  const double _t3648 = 0.24e2*(_t229 * _t229 * _t229 * _t229);
  const double _t3649 = pow(_hc5[0], 0.5e1)*_t1000/pow(params->gamma, 0.5e1);
  const double _t3650 = _t3528*_t3649;
  const double _t3653 = _t170*_t2060;
  const double _t3654 = _t2080*_t3649;
  const double _t3656 = _t2064*_t748;
  const double _t3657 = _t3649*_t72*_t935;
  const double _t3658 = _t3657*_t748;
  const double _t3659 = _t3655*_t3656 - _t3655*_t3658;
  const double _t3660 = _t182*_t2;
  const double _t3661 = _t2*_t2068;
  const double _t3662 = _t2*_t3563;
  const double _t3663 = _t2*_t446;
  const double _t3664 = _t3663*_t756;
  const double _t3665 = _t1121*_t2;
  const double _t3666 = _t2074*_t3665;
  const double _t3667 = _t237*_t755;
  const double _t3668 = _t2*_t756;
  const double _t3669 = _t2*_t2441;
  const double _t3670 = _t3112*_t3669;
  const double _t3671 = _t1911*_t237;
  const double _t3672 = 0.2e1*_t1712*_t3665*_t3667 + _t2066*_t3662 + 0.3e1*_t2071*_t3668 + _t3374*_t3666 + _t3558*_t3661 + _t3562*_t3664 + _t3660*(-_t2061*_t3648 + _t3648*_t3650 - _t3652*_t3653 + _t3652*_t3654 + _t3659) + _t3670*_t3671;
  const double _t3673 = _t2*_t3556;
  const double _t3674 = _t3172*_t3669;
  const double _t3675 = _t2*_t2075;
  const double _t3676 = _t237*_t3665;
  const double _t3677 = _t1712*_t3676;
  const double _t3678 = 0.24e2*_t2061;
  const double _t3679 = _t2053*_t241;
  const double _t3680 = 0.24e2*_t3650;
  const double _t3681 = _t3651*_t3653;
  const double _t3682 = _t3651*_t3654;
  const double _t3683 = _t2064*_t3419;
  const double _t3685 = _t3419*_t3657;
  const double _t3686 = _t3660*(_t3659 - _t3678*_t3679 + _t3679*_t3680 - 0.1e1 / 0.12288e5*_t3681 + (0.1e1 / 0.12288e5)*_t3682 + _t3683*_t3684 - _t3684*_t3685);
  const double _t3687 = _t2*_t761;
  const double _t3688 = _t3663*_t770;
  const double _t3689 = _t2*_t2083;
  const double _t3690 = 0.2e1*_t769;
  const double _t3691 = _t2*_t770;
  const double _t3692 = _t2071*_t3691;
  const double _t3693 = _t1913*_t3689 + _t2066*_t3687 + _t3586*_t3661 + _t3664*_t3690 + _t3686 + _t3688*_t755 + _t3692;
  const double _t3694 = _t3434*_t3666 + _t3667*_t3675 + _t3677*_t769 + _t3693;
  const double _t3695 = _t237*_t3675;
  const double _t3696 = 0.2e1*_t3691;
  const double _t3697 = _t1761*_t2074;
  const double _t3698 = _t2*_t758;
  const double _t3699 = _t2064*_t773;
  const double _t3700 = _t748*_t773;
  const double _t3701 = _t3657*_t773;
  const double _t3702 = _t3660*(_t2063*_t3699 - _t2063*_t3701 + _t2107*_t3656 - _t2107*_t3658 + _t3611*_t3683 - _t3611*_t3685 - _t3678*_t3700 + _t3680*_t3700 - 0.1e1 / 0.6144e4*_t3681 + (0.1e1 / 0.6144e4)*_t3682) + _t3688*_t3690;
  const double _t3703 = _t1972*_t3689 + _t2092*_t3668 + _t2099*_t3698 + _t3597*_t3661 + _t3664*_t777 + _t3702;
  const double _t3704 = _t244*_t3676;
  const double _t3705 = 0.2e1*_t777;
  const double _t3706 = _t237*_t3441;
  const double _t3707 = _t2092*_t3691;
  const double _t3708 = _t2*_t3608;
  const double _t3709 = _t2104*_t229;
  const double _t3711 = _t3660*(_t3655*_t3699 - _t3655*_t3701 - _t3678*_t3709 + _t3680*_t3709 - 0.1e1 / 0.3072e4*_t3681 + (0.1e1 / 0.3072e4)*_t3682 + _t3683*_t3710 - _t3685*_t3710);
  const double _t3712 = _t2102*_t3696;
  const double _t3713 = _t3675*_t769;
  const double _t3714 = _t3616*_t3669;
  const double _t3715 = (_t241 * _t241 * _t241 * _t241);
  const double _t3717 = _t2*_t2110;
  const double _t3718 = _t3663*_t778;
  const double _t3719 = _t245*_t3665;
  const double _t3720 = _t244*_t3719;
  const double _t3721 = _t2*_t778;
  const double _t3722 = _t245*_t3441;
  const double _t3723 = _t1712*_t3719;
  const double _t3724 = _t2*_t2099;

  const double zk = _t80;
  const double dF_dna = _t2*(_t134 + _t187) + _t80;
  const double dF_dnb = _t2*(_t133 + _t226 - _t84) + _t80;
  const double dF_dgaa = _t239;
  const double dF_dgab = _t2*_t246;
  const double dF_dgbb = _t239;
  const double d2F_dna2 = 0.2e1*_t183 + 0.2e1*_t186 + _t2*(_t341 + _t457) + _t467;
  const double d2F_dna_dnb = _t106 + _t187 + _t2*(_t510 + _t574 + _t575 + _t577 + _t578 + _t581 + _t583) + _t226 + _t466;
  const double d2F_dnb2 = _t2*(_t610 + _t670) + 0.2e1*_t219 + 0.2e1*_t220 - _t458 + _t466 + _t671 + _t672 + _t673 + _t674;
  const double d2F_dna_dgaa = _t697;
  const double d2F_dna_dgab = _t2*_t713 + _t246;
  const double d2F_dna_dgbb = _t697;
  const double d2F_dnb_dgaa = _t732;
  const double d2F_dnb_dgab = _t2*_t746 + _t246;
  const double d2F_dnb_dgbb = _t732;
  const double d2F_dgaa2 = _t760;
  const double d2F_dgaa_dgab = _t2*_t762 + _t772;
  const double d2F_dgaa_dgbb = _t760;
  const double d2F_dgab2 = _t2*_t779 + _t2*_t780;
  const double d2F_dgab_dgbb = _t2*_t781 + _t772;
  const double d2F_dgbb2 = _t760;
  const double d3F_dna3 = _t1146 + _t2*(_t1131 + _t931) + 0.3e1*_t443 + 0.3e1*_t444 + 0.3e1*_t449 + 0.3e1*_t453 + 0.6e1*_t456;
  const double d3F_dna2_dnb = _t1398 + _t1411 + _t1412 + _t2*(_t1296 + _t1359 + _t1360 + _t1361 + _t1362 + _t1364 + _t1365 + _t1366 + _t1368 + _t1370 + _t1371 + _t1372 + _t1374*_t179 + _t1375*_t455 + _t1376 + _t1378 + _t1380 + _t1382*_t1383 + _t1383*_t1384) + _t302 + _t457;
  const double d3F_dna_dnb2 = _t1399 + _t1400 + _t1401 + _t1402 + _t1404 + _t1406 + _t1408 + _t1410 + _t1412 + _t1554 + _t1555 + _t2*(0.2e1*_t1213 + 0.40e2*_t1218 + _t1219*_t223 + _t1220*_t198 + (0.4e1 / 0.3e1)*_t1224 + _t1240*_t255 + _t1241*_t1243 + _t1242*_t1243 + _t1249*na + (0.2e1 / 0.9e1)*_t1255 + (0.2e1 / 0.9e1)*_t1259 + (0.1e1 / 0.9e1)*_t1260 + (0.1e1 / 0.9e1)*_t1261 - _t1269 - _t1271 - _t1273 - _t1275 + _t1295 + _t1374*_t218 + _t1375*_t580 + _t1382*_t1527 + _t1403 + _t1405 + _t1407 + _t1409 + _t1413 + _t1464*_t484 - _t1465 - _t1468 - _t1469 - _t1471 - _t1475 - _t1476 - _t1477 - _t1479 - _t1480 - _t1482 - _t1484 - _t1485 + _t1507 + _t1508 + _t1509 + _t1511 + _t1512 + _t1514 + _t1517 + _t1518 + _t1519 + _t1520*_t519 + _t1521 + _t1524 + _t1526 + _t1528*_t1529 + _t1530*_t326 + (0.4e1 / 0.3e1)*_t1531 + (0.8e1 / 0.3e1)*_t1532 + _t1534*_t224 + _t1535*_t224 + _t1536*_t224 + _t1537*_t224 + _t1538*_t608 + _t1540*_t608 + _t1541*_t325 + (0.2e1 / 0.9e1)*_t1542 + _t1543*_t919 + _t1543*_t929 + _t1544*nb + _t1545*nb + _t282*_t826 + _t285*_t607 + _t303*_t903 + _t327 + _t331*nb + _t337*nb + _t486*_t604 + _t486*_t606 + _t573*_t669 + _t902 + 0.20e2*_t907) + _t459 + _t460 + _t609 + _t670;
  const double d3F_dnb3 = _t1703*_t218 + _t1707 + _t2*(_t1268 - _t1556 - _t1557 - _t1559 - _t1560 - _t1561 - _t1563 - _t1565 - _t1567 - _t1568 - _t1569 - _t1572 - _t1573 - _t1575 + _t1582 + _t1702 - _t803 - _t806 - _t810 + _t900) + 0.3e1*_t664 + 0.3e1*_t665 + 0.3e1*_t666 + 0.3e1*_t667;
  const double d3F_dna2_dgaa = _t1756;
  const double d3F_dna2_dgab = _t1787*_t2 + 0.2e1*_t698 + 0.2e1*_t699 + 0.2e1*_t712;
  const double d3F_dna2_dgbb = _t1756;
  const double d3F_dna_dnb_dgaa = _t1826;
  const double d3F_dna_dnb_dgab = _t2*(_t1827 + _t1828 + _t1829 + _t1830 + _t1831 + _t1832 + _t1833 + _t1834 + _t1836 + _t1837 + _t1850) + _t713 + _t746;
  const double d3F_dna_dnb_dgbb = _t1826;
  const double d3F_dnb2_dgaa = _t1885;
  const double d3F_dnb2_dgab = _t1905*_t2 + 0.2e1*_t733 + 0.2e1*_t734 + 0.2e1*_t745;
  const double d3F_dnb2_dgbb = _t1885;
  const double d3F_dna_dgaa2 = _t1941;
  const double d3F_dna_dgaa_dgab = _t1965*_t2 + _t1966;
  const double d3F_dna_dgaa_dgbb = _t1941;
  const double d3F_dna_dgab2 = _t1988*_t2 + _t1989;
  const double d3F_dna_dgab_dgbb = _t1993*_t2 + _t1994;
  const double d3F_dna_dgbb2 = _t1941;
  const double d3F_dnb_dgaa2 = _t2017;
  const double d3F_dnb_dgaa_dgab = _t1966 + _t2*_t2036;
  const double d3F_dnb_dgaa_dgbb = _t2017;
  const double d3F_dnb_dgab2 = _t1989 + _t2*_t2049;
  const double d3F_dnb_dgab_dgbb = _t1994 + _t2*_t2052;
  const double d3F_dnb_dgbb2 = _t2017;
  const double d3F_dgaa3 = _t2073;
  const double d3F_dgaa2_dgab = _t2*_t2076 + _t2090;
  const double d3F_dgaa2_dgbb = _t2073;
  const double d3F_dgaa_dgab2 = _t2*_t2091 + _t2*_t2093 + 0.2e1*_t2095 + _t2101;
  const double d3F_dgaa_dgab_dgbb = _t2*_t2103 + _t2090;
  const double d3F_dgaa_dgbb2 = _t2073;
  const double d3F_dgab3 = _t2*_t2109 + _t2*_t2111 + _t2*_t2112 + _t2*_t2113;
  const double d3F_dgab2_dgbb = _t2*_t2114 + _t2*_t2115 + _t2*_t2116 + _t2095 + _t2101;
  const double d3F_dgab_dgbb2 = _t2*_t2117 + _t2*_t2118 + _t2085 + 0.2e1*_t2089;
  const double d3F_dgbb3 = _t2073;
  const double d4F_dna4 = -_t104*_t2243 + 0.4e1*_t1103 + 0.4e1*_t1104 + 0.4e1*_t1106 + 0.4e1*_t1109 + 0.4e1*_t1111 + 0.8e1*_t1113 + 0.8e1*_t1115 + 0.12e2*_t1116 + 0.12e2*_t1118 + 0.4e1*_t1123 + 0.12e2*_t1126*_t179 + 0.12e2*_t1130 - _t120*_t797 - _t120*_t799*nb - 0.2e1*_t1223 + 0.16e2*_t1224 - 0.16e2*_t1531 + _t2*(0.3e1*_t1009*_t1114 + 0.3e1*_t1102*_t1112 + _t1102*_t2425 - _t1102*_t676 + _t1105*_t1129*_t2427 + 0.3e1*_t1105*_t1718 + 0.2e1*_t1107*_t2421 + _t1108*((0.1e1 / 0.2e1)*_t354 + (0.1e1 / 0.2e1)*_t358) + _t1110*_t964 + _t1117*_t2428 + 0.2e1*_t1119*_t2429 + _t1122*(-_t168*_t2136 - 0.2e1*_t349 - 0.2e1*_t428 - 0.2e1*_t441) + 0.8e1*_t1125*_t142*_t179*_t359 + _t1126*_t2428 + _t142*_t2422*_t2423 + _t182*(_t1079*_t2136 + 0.4e1*_t1101*_t1152 + 0.3e1*_t1101*_t948 + _t2119*_t2121 + _t2119*_t2130 + _t2124*(0.4e1*_t174 - 0.4e1*_t175) + _t2125*_t933 + _t2125*_t940 + _t2127*_t2128 + _t2131*(-_t1669*_t434 + 0.3e1*_t431 + 0.6e1*_t436 + 0.3e1*_t438 - 0.3e1*_t439) + _t2132*_t2133 + _t2132*_t2135 + 0.2e1*_t2134*_t946 + _t216*(0.4e1*_t1007*_t1089 - _t1026*_t2415 + _t1026*_t345 + _t1027*_t2119 - _t1028*_t2411 - _t1044*_t2414 + _t1044*_t438 + _t1044*_t945 - _t1049*_t1081 + _t1049*_t1084 - _t1050*_t2411 - _t1052*_t2413 - _t1056*_t2413 + _t1079*_t2420 + _t1084*_t2373 + _t1089*_t2412*_t998 - _t1094*_t2378 - _t1096*_t2383 + _t1339*_t2366 + _t1339*_t2368 + _t1339*_t2369 + _t1665*_t2188 + _t174*_t2378 + _t212*_t2338 + _t2125*_t370 - _t2138*_t2419 - _t2139*_t2383 - _t2188*_t2410 + _t2188*_t653 - _t2188*_t655 + _t2190*_t653 - _t2190*_t655 + _t2366*_t431 - _t2366*_t944 + _t2368*_t431 - _t2368*_t435 + _t2369*_t431 - _t2369*_t435 - _t2384*_t435 - _t2408*_t61 + 0.6e1*_t2419*_t411 + _t369*_t945) + _t2408*_t76 + _t947*(_t1044*_t345 - _t1049*_t944 - _t1052*_t1155 + 0.2e1*_t1080 + _t1082*_t2137 - _t1082*_t943 - _t1089*_t2138 + _t1092*_t411 + 0.2e1*_t1097 - 0.2e1*_t1100 + _t158*_t2125 - _t2139 + _t2140*_t370 + _t345*_t369)) + _t185*_t2191 + _t2337 + _t2423*_t2424 + _t2426*_t2427 + _t2427*_t2434 + _t2427*_t2436 + _t2431*_t2432 + _t2437*_t2438 + _t2438*_t2446 + 0.8e1*_t2439*_t442 + 0.4e1*_t2440*_t2444 + _t2442*(-0.3e1*_t169 - 0.3e1*_t178)) - _t2223*_t783 + _t2234*_t41 + _t2235*_t783 - _t2243*_t95 + _t2246*_t299*_t43 + _t2256*na + _t2257*na + _t2258*_t289 + _t2258*_t296 + _t2259*na + _t2260*na + _t2264*_t326 + _t2266*na - _t2272*_t289 - _t2272*_t296 + _t2287*_t255 - _t2291*na + _t2298*na + _t2300*na + _t2302*na + _t2303*na - _t2447*_t826 + _t2448*_t303 + _t2449 + _t2450*_t903 + _t2451 + _t2452 - _t2453*_t299*nb + (0.128e3 / 0.3e1)*_t2454 + _t2456 + _t260*_t924 - 0.16e2*_t503 - _t509*_t807 + 0.4e1*_t824 + 0.240e3*_t907;
  const double d4F_dna3_dnb = -_t104*_t2247 + _t104*_t2552 + _t1131 + _t1137 + _t1138 - _t120*_t796 + 0.3e1*_t1212 - _t1223 + 0.12e2*_t1224 + _t1227*_t1700 + _t1228*_t1700 + _t1229*_t1700 + _t1236*_t1700 + _t1247 + _t1260 + _t1261 + 0.3e1*_t1359 + 0.3e1*_t1360 + 0.3e1*_t1361 + 0.3e1*_t1362 + 0.3e1*_t1364 + 0.3e1*_t1365 + 0.3e1*_t1366 + 0.3e1*_t1368 + 0.3e1*_t1370 + 0.3e1*_t1371 + 0.3e1*_t1372 + 0.3e1*_t1376 + 0.3e1*_t1378 + 0.3e1*_t1380 + _t1382*_t2723 + _t1384*_t2723 + _t1541*_t2726 + _t1582 + _t1639 + _t1695*_t299 + _t179*_t2718 + _t2*(_t1009*_t582 + _t1102*_t580 + _t1102*_t668 + _t1105*_t1528 + _t1105*_t1800 + _t1107*_t2685 + _t1108*((0.1e1 / 0.2e1)*_t516 + (0.1e1 / 0.2e1)*_t518) + _t1110*_t1165 + 0.2e1*_t1114*_t1186 + _t1122*(-0.2e1*_t469 - 0.2e1*_t470 - 0.2e1*_t474 - 0.2e1*_t562 - 0.2e1*_t572) + _t1126*_t2704 + _t1127*_t2694 + _t1127*_t2701 + _t1127*_t2702 + _t1127*_t2703 + _t1358*_t2686 + _t1358*_t2693 - _t1358*_t676 + _t1363*_t2696 + _t1363*_t2708 + _t1367*_t2421 + _t1369*_t2422 + _t1377*_t2429 + _t1381*_t2705 + _t1382*_t2432 + _t1384*_t2432 + 0.3e1*_t148*_t2716 + _t1718*_t2687 + _t182*(_t1079*_t468 + _t1101*_t1421 + _t1101*_t612 + _t1147*_t2461 + _t1151*_t946 + _t1158*_t2134 + _t1337*_t939 + _t1357*_t2474 + _t1357*_t949 + _t210*_t2121 + _t210*_t2130 + _t2124*_t2460 + _t2127*_t657 + _t2131*(-_t2467*_t540 + _t2468 + _t2469 + _t2470 + 0.3e1*_t563 - 0.3e1*_t570) + _t2133*_t571 + _t2135*_t571 + _t216*(_t1007*_t1341 - _t1026*_t1349 + _t1026*_t213 + _t1027*_t210 + _t1044*_t2674 - _t1044*_t2679 + _t1044*_t563 - _t1044*_t565 + _t1044*_t568 + _t1044*_t569 + _t1049*_t1340 - _t1049*_t1344 - _t1052*_t2677 - _t1056*_t2677 + _t1079*_t207 + _t1080*_t1308 - _t1081*_t1308 - _t1081*_t1320 - _t1082*_t1308*_t2409 + _t1083*_t2671 + _t1084*_t1308 + _t1084*_t2637 - _t1085*_t1320 + _t1089*_t1309*_t2672 + _t1090*_t2683 + _t1091*_t1308 - _t1093*_t1308 - _t1093*_t1320 - _t1094*_t1298 - _t1094*_t2641 - _t1095*_t1444 - _t1096*_t1444 + _t1098*_t1337 + _t1099*_t205 + _t1298*_t174 + _t1299*_t934 - _t1317*_t2675*_t2678 + 0.3e1*_t1317*_t436 + _t1339*_t2636 - _t1352*_t2383 + _t174*_t2641 + _t212*_t2623 - _t2125*_t542 - _t2414*_t527 + _t2461*_t528 + _t2462*_t370 + _t2468*_t369 + _t2636*_t431 - _t2636*_t435 - _t2644*_t435 - _t2670*_t61 - _t2671*_t432 + _t2674*_t369 - _t2675*_t369*_t566 - _t2683*_t2684 + _t369*_t563 - _t369*_t565 + _t369*_t568 + _t438*_t527) + _t2458*_t934 + _t2462*_t933 + _t2463*_t934 + 0.2e1*_t2464*_t440 + _t2465*_t934 + _t2466*_t934 + _t2471*_t427 + _t2472*_t2473 + _t2670*_t76 + _t561*_t941 + _t947*(_t1308*_t2137*_t434 + _t1308*_t942 - _t1308*_t944 + _t1317*_t345 - _t1320*_t944 - _t1347*_t2479 + 0.2e1*_t1351 + 0.2e1*_t1353 + 0.2e1*_t1354 - 0.2e1*_t1356 - _t1501*_t369 + _t2119*_t528 + _t2420*_t566 + _t2475 - _t2477 - _t2480 + _t2482 + _t369*_t471)) + _t185*_t2510 + _t218*_t2426 + _t218*_t2434 + _t218*_t2436 + _t218*_t2697 + _t2424*_t519 + _t2431*_t573 + _t2439*_t2704 + _t2440*_t2711 + _t2442*_t2710 + _t2446*_t2714 + _t2622 + _t2688*_t2690 + _t2689*_t2691 + _t2692*_t442 + _t2695*_t573 + _t2698*_t2699 + 0.2e1*_t2700*_t447 + _t2707*_t448 + _t2709*_t579 + _t2712*_t2713) - _t2247*_t95 - _t2272*_t299 + _t2307*_t2730 + _t2310*_t2730 + 0.32e2*_t2454 + _t2543*_t41 + _t255*_t2727 + _t2552*_t95 + _t2569*na + _t2570*na - _t2574*_t289 - _t2574*_t296 - _t264*_t284 - _t268*_t284*_t44 - _t2717*_t783 + _t2719*_t455 + _t2720 + _t2721 + _t2722 + _t2724 + _t2725*nb - _t2729*_t295 + _t2732 - _t42*_t797 + _t492*_t832 + _t493*_t832 + _t495*_t832 + _t501*_t832 + _t852 + 0.9e1*_t902 - _t905 + 0.180e3*_t907;
  const double d4F_dna2_dnb2 = -0.32e2*_t112*_t1270 - 0.64e2*_t121 + 0.2e1*_t1212 - _t1214*_t2261 + _t1215 + 0.120e3*_t1218 - 0.1e1 / 0.3e1*_t1223 + 0.8e1*_t1224 - _t1225*_t289 - _t1225*_t296 + _t1237*_t2282 + _t1239*_t2282 + _t1244*_t2952 + (0.2e1 / 0.3e1)*_t1247 + _t1253*_t2316 + _t1257*_t2316 - _t1274*_t1291*_t1293 - _t1274*_t263 - _t1274*_t268*na - _t1274*_t507 - 0.4e1 / 0.3e1*_t1278 + _t130*_t920 + _t130*_t925 + 0.2e1*_t1359 + 0.2e1*_t1360 + 0.2e1*_t1361 + 0.2e1*_t1362 + 0.2e1*_t1364 + 0.2e1*_t1365 + 0.2e1*_t1366 + 0.2e1*_t1368 + 0.2e1*_t1370 + 0.2e1*_t1371 + 0.2e1*_t1372 + _t1373*_t2427 + _t1373*_t2945 + 0.2e1*_t1376 + 0.2e1*_t1378 + 0.2e1*_t1380 + _t1382*_t2427 + _t1382*_t2945 + _t1384*_t2427 - _t1389 - _t1391 - _t1395 - _t1397 + _t1464*_t248 - _t1464*_t250 - 0.1e1 / 0.3e1*_t1470 + 0.2e1*_t1507 + 0.2e1*_t1508 + 0.2e1*_t1509 + 0.2e1*_t1511 + 0.2e1*_t1512 + 0.2e1*_t1514 + 0.2e1*_t1517 + 0.2e1*_t1518 + _t1519 + 0.2e1*_t1521 + 0.2e1*_t1524 + 0.2e1*_t1526 + (0.8e1 / 0.3e1)*_t1531 + 0.8e1*_t1532 + _t1534*_t608 + _t1535*_t608 + _t1536*_t608 + _t1537*_t608 + (0.2e1 / 0.3e1)*_t1542 - _t1547 - _t1549 - _t1551 - _t1553 + _t2*(_t1108*_t2923 + _t1110*_t1428 + _t1112*_t1506 + _t1114*_t1448 + _t1117*_t663 + _t1122*_t2929 + _t1126*_t663 + _t1186*_t1520 + _t1358*_t1686 + _t1358*_t669 + 0.2e1*_t1369*_t2688 + _t1373*_t2927 + _t1375*_t2698 + _t1375*_t2936 + 0.2e1*_t1377*_t2942 + _t1381*_t2427*_t519 + _t1382*_t2927 + _t1383*_t2924 + _t1383*_t2932 + _t1383*_t2933 + _t1384*_t2927 + _t1506*_t1714 - _t1506*_t676 + _t1510*_t442 + _t1513*_t1718 + _t1513*_t2937 + _t1523*_t442 + _t1525*_t2437 + _t1525*_t2446 + _t1527*_t2694 + _t1527*_t2701 + _t1527*_t2702 + _t1527*_t2703 + _t1528*_t2687 + _t1529*_t2700 + _t1682*_t359 + _t1684*_t359 + _t1690*_t442 + _t1800*_t2687 + _t182*(_t1147*_t2481 + _t1148*_t2733 + _t1148*_t2735 + _t1151*_t2473 + _t1153*_t210*_t2126 + _t1153*_t2464 + _t1153*_t2745 + _t1337*_t611 + _t1357*_t1592 + _t1357*_t1860 + _t1420*_t2472 + _t1491*_t343 + _t1505*_t1720 + _t1505*_t948 + _t1583*_t427 + _t1822*_t2481 + _t1879*_t427 + _t2131*_t2741 + _t216*(_t1086*_t2747 - _t1086*_t2749 + _t1089*_t2746*_t645 - _t1094*_t2881 + _t1148*_t1490 + _t1154*_t1317 - _t1156*_t1317 + _t1157*_t1317 - _t1298*_t1501 + _t1298*_t471 + _t1299*_t657 - _t1308*_t1338 + _t1308*_t2475 - _t1308*_t2477 + _t1309*_t1341*_t2137 + _t1317*_t2137*_t2673 - _t1317*_t2679 + _t1317*_t569 + _t1320*_t1340 - _t1320*_t2477 - _t1322*_t1499 - _t1324*_t1499 + _t1337*_t1875 + _t1339*_t2875 + _t1339*_t642 + _t1340*_t2637 - _t1343*_t2922 + _t1345*_t1491 - _t1346*_t2678*_t624 - _t1348*_t1444 - _t1350*_t1444 - _t1444*_t2480 + _t1494*_t2369 - _t1497*_t2419 + _t174*_t2881 + _t205*_t2482 + _t212*_t2862 + _t2369*_t654 - _t2369*_t656 - _t2409*_t434*_t642 - _t2414*_t624 + _t2419*_t643 - _t2479*_t527*_t566 + _t2481*_t528 - _t2750*_t561 + _t2875*_t431 - _t2875*_t435 - _t2885*_t435 - _t2889*_t435 - _t2921*_t61 + _t2922*_t411 + _t369*_t658 + _t370*_t651 + _t427*_t625 + _t431*_t642 - _t435*_t642 + _t437*_t624 + _t438*_t624 + 0.4e1*_t527*_t567) + _t2457*_t2734 + _t2458*_t657 + _t2463*_t657 + _t2473*_t2744 + _t2736*_t440 + _t2742*_t2743 + _t2921*_t76 + _t651*_t933 + _t651*_t940 + _t947*(-_t1086*_t1417 - _t1156*_t1444 + _t1416*_t2746 + _t1418*_t528 + 0.2e1*_t1492 + 0.2e1*_t1500 + 0.2e1*_t1502 + 0.2e1*_t1503 - 0.2e1*_t1504 - _t172*_t2478*_t2752 + 0.4e1*_t205*_t568 + _t207*_t2481 - _t210*_t2750 + _t2459*_t527 + _t2747 - _t2749 - _t2751 + _t345*_t624)) + _t185*_t2774 + _t194*_t2716 + _t2685*_t2925 + _t2687*_t2935 + _t2689*_t2934 + _t2691*_t2926 + _t2712*_t2943 + _t2861 + _t2930*_t448 + _t2938*_t2939 + _t2939*_t2944 + _t2941*_t448) + _t201*_t2229 - _t223*_t2949 - _t225*_t2949 + _t2261*_t826 + _t2265*_t2952 - _t2274*_t607 + _t2284*_t326 + _t2358 + _t2359 + _t2361 + _t2362 + _t2425*_t573 + _t2448*_t292 + (0.64e2 / 0.3e1)*_t2454 + _t2455 - _t248*_t783 - _t250*_t783 - _t255*_t2948 + _t2571*_t326 + _t2593*na + _t2594*na - _t264*_t2955 - _t2731*_t2955 + _t2799*na + _t2799*nb + _t2800*na + _t2800*nb + _t2801*na + _t2801*nb + _t2802*na + _t2802*nb - _t2803*nb - _t2805*na - _t2806*na + _t2807*nb + _t2808*nb + _t2809*nb + _t2810*nb + _t2811*_t299 + _t2812*na + _t2813*na - _t2820*_t589*na - _t2831*_t796 - _t2836*nb - _t2837*na - _t2848*_t506 + _t285*_t604 + _t285*_t606 - _t2851*_t589 - _t2852*_t605 + _t2886 + _t2887 + _t2888 + _t2927*_t580 + _t2927*_t668 + 0.4e1*_t2946 + 0.4e1*_t2947 - _t2948*_t912 - 0.8e1 / 0.3e1*_t2950 - _t2951*_t492 - _t2951*_t493 - _t2951*_t495 - _t2951*_t501 + _t2953*nb + _t2954*nb - _t2955*_t506*_t795 + (0.64e2 / 0.3e1)*_t2956 + _t2957*nb + _t2958*nb - 0.16e2 / 0.3e1*_t505 + 0.192e3*_t853 + 0.8e1*_t856 + 0.120e3*_t907;
  const double d4F_dna_dnb3 = -_t1139*_t2838 - _t120*_t504 + 0.9e1*_t1213 + 0.180e3*_t1218 + _t1241*_t2727 + _t1242*_t2727 + _t1255 + _t1259 + _t1263*_t2730 + _t1264*_t2730 + _t1382*_t3041 - _t1464*_t2717 - _t1470 - _t1481*_t42 + 0.3e1*_t1507 + 0.3e1*_t1508 + 0.3e1*_t1509 + 0.3e1*_t1511 + 0.3e1*_t1512 + 0.3e1*_t1514 + 0.3e1*_t1517 + 0.3e1*_t1518 + 0.3e1*_t1521 + 0.3e1*_t1524 + 0.3e1*_t1526 + 0.12e2*_t1532 + _t1538*_t2283 + _t1540*_t2283 + _t1542 - _t1570*_t3042 + _t1634 + _t1695*_t492 + _t1695*_t493 + _t1695*_t495 + _t1695*_t501 + _t1702 + _t1703*_t573 + _t1706 - _t197*_t2330 + _t2*(_t1110*_t1597 + _t1377*_t3037*_t3038 + _t1382*_t3033 + _t1383*_t3030 + _t1448*_t3028 + _t1506*_t1687 + _t1506*_t3026 + _t1513*_t1790 + _t1515*_t3024 + _t1515*_t3025 + _t1523*_t2704 + _t1525*_t2707 + _t1528*_t3027 + _t1529*_t3032 + _t1677*_t455 + _t1682*_t2706 + _t1684*_t2706 + _t1688*_t573 + _t1690*_t2704 + _t1691*_t2924 + _t1691*_t2932 + _t1691*_t2933 + _t179*_t3022 + _t1793*_t2929 + _t1800*_t3027 + _t182*(_t1147*_t2960 + 0.2e1*_t1151*_t1420 + _t1152*_t1676 + _t1414*_t2739*_t571 + _t1415*_t1586*_t2959 + _t1420*_t2962 + _t1491*_t1588 + _t1505*_t1589 + _t1505*_t2975 + _t1583*_t2462 + _t1584*_t2733 + _t1586*_t2734 + _t1662*_t342 + _t216*(-_t1086*_t1611*_t2410 + _t1086*_t1663 - _t1086*_t1664 + _t1086*_t1666 + _t1086*_t1668 + _t1086*_t1670*_t2672 - _t1086*_t1671 + _t1089*_t1615 - _t1089*_t3018 + _t1092*_t1613 - _t1094*_t1642 + _t1149*_t1489 - _t1156*_t1654 - _t1320*_t1493 + _t1320*_t1495 - _t1320*_t1498 + _t1416*_t2672*_t2680 - _t1444*_t1669*_t210*_t541 - _t1444*_t2467*_t2752 - _t1444*_t2751 - _t1489*_t205*_t2467 + _t1490*_t1584 + _t1491*_t1674 + _t1495*_t2637 + 0.3e1*_t1502*_t205 + _t158*_t1662 + _t1642*_t174 + _t1643*_t168 + _t1654*_t2674 - _t1654*_t3020 + _t1654*_t563 + _t1654*_t567 + _t1667*_t2683 - _t210*_t2675*_t2871 + _t212*_t3016 + _t2462*_t625 - _t2467*_t527*_t624 + _t2469*_t624 + _t2470*_t624 + _t2674*_t624 - _t2676*_t2752*_t2971 + _t2680*_t2737 - _t2680*_t2738 - _t2682*_t2885*_t655 - _t2683*_t3021 + _t2740*_t527 + _t2960*_t528 - _t2973*_t542 - _t3017*_t61 - _t3020*_t624 + _t563*_t624 - _t565*_t624 + _t567*_t624) + _t2471*_t651 + _t2736*_t2967 + _t2744*_t2964 + _t2963*_t661 + _t2964*_t2968 + _t2965*_t936 + _t2966*_t561 + _t2974*_t947 + _t3017*_t76) + _t185*_t2992 + _t2444*_t3036 + _t2692*_t663 + _t2714*_t2930 + _t2719*_t3034 + _t2931*_t576 + 0.6e1*_t2934*_t519 + _t2935*_t3031 + _t2941*_t3035 + _t2944*_t3040 + _t3015 + _t3023*_t676 + _t3029*_t576 + _t3038*_t3039) + _t218*_t2718 - _t223*_t2271 + _t223*_t2552 - _t225*_t2271 + _t225*_t2552 - _t2272*_t607 - _t2574*_t604 - _t2574*_t606 + _t2719*_t580 - _t2720 - _t2721 - _t2722 - _t2724 + _t2725*na + _t2732 + 0.6e1*_t2946 + 0.6e1*_t2947 + 0.32e2*_t2956 + _t3005*nb + _t3006*nb + _t3007*nb + _t3008*nb - _t3042*_t44 + _t604*_t831 + _t606*_t831 + _t827 + _t829 + _t930;
  const double d4F_dnb4 = -_t120*_t1481 + _t1214*_t2447 + _t1216*_t2450 + _t1217*_t805 + _t1241*_t2287 + _t1242*_t2287 - _t1286*_t807 - _t1464*_t2223 - _t1464*_t2235 - 0.2e1*_t1470 + _t1510*_t3106 + 0.16e2*_t1532 - _t1570*_t3072*_t506 + 0.4e1*_t1678 + 0.4e1*_t1679 + 0.4e1*_t1680 + 0.4e1*_t1681 + 0.4e1*_t1683 + 0.4e1*_t1685 + 0.4e1*_t1689 + _t1690*_t3106 + 0.12e2*_t1692 + _t1697*_t2282 + _t1698*_t2282 + _t1699*_t3107 + _t1701*_t3107 + _t2*(_t1379*_t1513*_t2945 + _t1510*_t3099 + _t1523*_t3033 + _t1525*_t2941 + _t1597*_t194*_t451 + _t1617*_t3028 + _t1677*_t3026 + 0.4e1*_t1677*_t668 + _t1682*_t3098 + _t1684*_t3098 + _t1690*_t3099 + _t182*(0.2e1*_t1150*_t1585*_t1591 + 0.8e1*_t1414*_t210*_t661 + _t1418*_t3043 + _t1418*_t3045 + 0.4e1*_t1421*_t1676 + _t1583*_t2973 + _t1662*_t2928 + _t1676*_t2975 + _t172*_t2460*_t3044 + _t1862*_t2974 + _t1879*_t2973 + _t216*(-_t1320*_t1664 + _t1320*_t1666 - _t1320*_t1670*_t2478 - _t1349*_t3082 - _t1417*_t2889 + _t1418*_t1643 + _t1419*_t1654 + _t1419*_t624 - _t1444*_t1672 - _t1444*_t2972 + _t1494*_t2875 + _t1494*_t2889 + _t1494*_t3080 - _t1501*_t1642 + _t1615*_t2476 + _t1642*_t471 + _t1654*_t659 - _t1657*_t3096 - _t1659*_t3096 + 0.4e1*_t1662*_t207 + _t1665*_t3055 + _t1666*_t2637 + _t212*_t3079 + _t213*_t3082 - _t2410*_t3055 + _t2412*_t3095 - _t2478*_t3095 + _t2875*_t654 - _t2875*_t656 - _t2885*_t656 + _t2889*_t654 + _t2922*_t2970 - _t2922*_t2971*_t645 + _t2973*_t625 + _t3055*_t653 - _t3055*_t655 + _t3057*_t653 - _t3057*_t655 + _t3080*_t654 - _t3080*_t656 - _t3086*_t564 - _t3094*_t61) + _t2736*_t3047 + _t2965*_t3046 + _t3047*_t3048 + _t3094*_t76) + _t185*_t3058 + _t1854*_t2929 + _t1858*_t3027 + 0.4e1*_t2711*_t3036 + _t2930*_t3102 + _t2931*_t3101 + _t2934*_t3103 + _t2945*_t3022 + _t3023*_t715 + _t3024*_t3097 + _t3025*_t3097 + _t3029*_t3101 + _t3031*_t3100 + _t3034*_t3104 + _t3078 + _t3102*_t3105) - _t223*_t2453 - _t225*_t2453 + _t2319*_t260 - _t2449 - _t2451 - _t2452 + _t2456 + _t2794*_t303 + 0.16e2*_t2950 + (0.128e3 / 0.3e1)*_t2956 + _t3063*_t41 - _t3064*nb - _t3065*nb - _t3066*nb + _t3068*_t604 + _t3068*_t606 + _t3069*_t326 - _t3072*_t504 - _t3073*nb + _t3074*_t3108 + _t3075*_t3108 + _t3076*nb + _t3077*nb + _t3103*_t582 + _t3104*_t580 + _t43*_t607*_t881 + 0.12e2*_t663*_t668;
  const double d4F_dna3_dgaa = _t3168;
  const double d4F_dna3_dgab = 0.3e1*_t1757 + 0.3e1*_t1758 + _t1759*_t2723 + 0.3e1*_t1762 + 0.3e1*_t1763 + 0.3e1*_t1765 + 0.3e1*_t1766 + 0.3e1*_t1786 + _t2*(_t1102*_t761 + _t1105*_t1942 + _t1122*(0.2e1*_t168*_t170*_t231*_t232*_t241*_t59 + 0.4e1*_t176*_t231*_t232*_t241*_t344*_t59*_t72 - 0.2e1*_t704 - 0.2e1*_t708 - 0.2e1*_t709) + _t1126*_t3171 + _t1127*_t3169 + _t1759*_t2432 + _t1761*_t3113 + _t1764*_t2696 + _t1764*_t2708 + _t1764*_t3115 + _t1785*_t2686 + _t1785*_t2693 - _t1785*_t676 + _t182*(-_t1079*_t1948 + _t1101*_t1980 - _t1101*_t2026 + _t1769*_t2134 + _t1769*_t3116 + _t1769*_t3132 - _t1770*_t3137 + _t1777*_t939 + _t1784*_t2474 + _t1784*_t949 + _t2121*_t241 + _t2130*_t241 + _t2131*(0.3e1*_t705 - 0.3e1*_t706) + _t2133*_t707 + _t2135*_t707 + _t216*(_t1007*_t241 + _t1027*_t241 + _t1044*_t705 - _t1049*_t1779 - _t1052*_t3193 - _t1056*_t3193 + _t1083*_t3191 + _t1090*_t3192 + _t1098*_t1777 - _t2684*_t3192 + _t3174*_t370 - _t3190*_t61 - _t3191*_t432 + _t369*_t705) + _t241*_t3133 - _t3120*_t3175 - _t3123*_t3176 + _t3125*_t707 - _t3128*_t3177 - _t3129*_t3177 - _t3135*_t3177 + _t3173*_t934 + _t3174*_t933 + _t3190*_t76 + _t703*_t941 + _t947*(_t158*_t3178 + 0.2e1*_t1778 + 0.2e1*_t1782 - 0.2e1*_t1783 - _t241*_t3130)) + _t2426*_t245 + _t2431*_t711 + _t2434*_t245 + _t2436*_t245 + _t2439*_t3171 + _t244*_t2709 + _t2442*_t3172 + _t245*_t2697 + _t2695*_t711 + _t2713*_t3170 + _t3114*_t711) + _t3109*_t711;
  const double d4F_dna3_dgbb = _t3168;
  const double d4F_dna2_dnb_dgaa = _t3252;
  const double d4F_dna2_dnb_dgab = _t1787 + _t2*(_t1112*_t1849 + _t1117*_t744 + _t1122*_t3256 + _t1126*_t744 + _t1358*_t761 + _t1363*_t1942 + _t1374*_t711 + _t1375*_t1759 + _t1382*_t3255 + _t1383*_t3253 + _t1383*_t3254 + _t1384*_t3255 + _t1528*_t1764 + _t1714*_t1849 + _t1718*_t1835 + _t1761*_t2942 + _t1761*_t3202 + _t1761*_t3203 + _t1764*_t1800 + _t1764*_t2935 + _t1785*_t580 + _t1785*_t668 + _t182*(_t1147*_t1780 + _t1151*_t1769 - _t1337*_t1948 + _t1355*_t3258 + _t1357*_t1980 - _t1357*_t2026 + _t1421*_t1784 + _t1720*_t1848 - _t1767*_t3215 + _t1769*_t2744 + _t1769*_t2968 - _t1770*_t3224 + _t1777*_t468 + _t1784*_t612 + _t1839*_t2472 + _t1839*_t3207 + _t1842*_t343 + _t1848*_t948 + _t210*_t3173 + _t2131*_t3257 + _t216*(_t1299*_t241 + _t1308*_t1778 - _t1308*_t1779 + _t1317*_t705 - _t1320*_t1779 - _t1322*_t3193 - _t1324*_t3193 - _t1343*_t3270 + _t1345*_t1842 + _t1777*_t207 + _t1780*_t528 + _t1781*_t205 + _t241*_t3249 - _t3178*_t542 - _t3269*_t61 + _t3270*_t411 + _t369*_t739 + _t370*_t737) + _t241*_t2458 + _t241*_t2463 + _t241*_t2465 + _t241*_t2466 - _t241*_t3218 - _t241*_t3220 - _t241*_t3223 + _t2464*_t707 + _t2745*_t707 + _t2963*_t707 + _t3124*_t741 - _t3175*_t3209 - _t3176*_t3211 - _t3177*_t3208 - _t3213*_t710 - _t3216*_t710 + _t3219*_t703 + _t3269*_t76 + _t737*_t933 + _t737*_t940 + _t947*(_t1768*_t205 + 0.2e1*_t1844 + 0.2e1*_t1846 - 0.2e1*_t1847 - _t241*_t3221 + _t3259)) + _t1835*_t2937 - _t1849*_t676 + _t244*_t2700 + _t244*_t3195 + _t244*_t3197 + _t245*_t2694 + _t245*_t2701 + _t245*_t2702 + _t245*_t2703 + _t245*_t3194 + _t2698*_t711 + _t2936*_t711 + _t2943*_t3170 + _t3172*_t3200 + _t3205*_t711) + _t3271;
  const double d4F_dna2_dnb_dgbb = _t3252;
  const double d4F_dna_dnb2_dgaa = _t3315;
  const double d4F_dna_dnb2_dgab = _t1905 + _t2*(_t1374*_t744 + _t1375*_t1888 + _t1375*_t3316 + _t1384*_t744 + _t1506*_t761 + _t1510*_t711 + _t1513*_t1942 + _t1523*_t711 + _t1527*_t3253 + _t1527*_t3254 + _t1686*_t1849 + _t1690*_t711 + _t1761*_t3274 + _t1761*_t3275 + _t1790*_t1835 + _t1793*_t3256 + _t182*(_t1147*_t1899 + _t1151*_t1839 + _t1152*_t1902 + _t1153*_t3322 + _t1153*_t3323 + _t1355*_t3319 + _t1414*_t657*_t707 - _t1491*_t1948 + _t1505*_t1980 - _t1505*_t2026 + _t1583*_t703 + _t1592*_t1848 - _t1767*_t3294 + _t1839*_t2962 + _t1839*_t3284 + _t1842*_t611 + _t1848*_t1860 + _t1879*_t703 + _t1896*_t342 + _t216*(_t1086*_t1897 - _t1086*_t1898 - _t1444*_t1843 + _t1490*_t241 - _t1497*_t3192 + _t158*_t1896 + _t1838*_t527 + _t1842*_t1875 + _t1899*_t528 + _t205*_t3259 + _t241*_t3313 - _t241*_t3314 - _t2871*_t3193 + _t3192*_t643 - _t3320*_t542 - _t3326*_t61 + _t624*_t705 + _t625*_t703) + _t241*_t2733 + _t241*_t2735 - _t241*_t3295 - _t241*_t3299 - _t241*_t3300 + _t2736*_t707 + _t2742*_t741 + _t3048*_t707 - _t3176*_t3290 - _t3177*_t3288 - _t3177*_t3303 + _t3219*_t737 + _t3257*_t3289 - _t3287*_t3318 + _t3291*_t707 - _t3292*_t710 + _t3321*_t947 + _t3326*_t76) + _t1835*_t2935 + _t1835*_t3279 + _t1835*_t3282 + _t1849*_t669 + _t1903*_t455 + _t244*_t3032 + _t244*_t3039 + _t244*_t3273 + _t245*_t2924 + _t245*_t2932 + _t245*_t2933 + _t245*_t3272 + _t3172*_t3277 + _t3276*_t744 + _t3278*_t711 + _t3280*_t711 + _t3317*_t676) + _t3271;
  const double d4F_dna_dnb2_dgbb = _t3315;
  const double d4F_dnb3_dgaa = _t3363;
  const double d4F_dnb3_dgab = _t1703*_t744 + 0.3e1*_t1886 + 0.3e1*_t1887 + _t1888*_t3041 + 0.3e1*_t1889 + 0.3e1*_t1890 + 0.3e1*_t1891 + 0.3e1*_t1892 + 0.3e1*_t1904 + _t2*(_t1513*_t2018 + _t1523*_t744 + _t1677*_t761 + _t1686*_t1903 + _t1687*_t1903 + _t1688*_t744 + _t1690*_t3366 + _t1691*_t244*_t3105 + _t1691*_t3365 + _t1761*_t3330 + _t182*(_t1583*_t3368 + _t1584*_t3367 + _t1588*_t1896 + _t1589*_t1902 + _t1592*_t1902 - _t1662*_t1948 + _t1676*_t1980 - _t1676*_t2026 - _t1770*_t3348 + _t1839*_t3343 + _t1862*_t3321 + _t1880*_t3322 + _t1880*_t3323 + _t216*(-_t1320*_t1898 + _t1615*_t241 + _t1643*_t241 + _t1654*_t739 - _t1657*_t3193 - _t1659*_t3193 + _t1667*_t3270 + _t1674*_t1896 - _t241*_t3018 + _t241*_t3362 - _t3021*_t3270 + _t3368*_t625 - _t3370*_t61 + _t624*_t739) + _t241*_t3043 + _t241*_t3045 + _t2736*_t741 + _t2966*_t737 - _t3044*_t3176 + _t3048*_t741 - _t3177*_t3345 - _t3177*_t3346 - _t3177*_t3347 + _t3257*_t3342 - _t3318*_t3341 + _t3339*_t741 + _t3344*_t741 + _t3370*_t76) + _t1835*_t3100 + _t1835*_t3333 + _t1835*_t3336 + _t1854*_t3256 + _t1888*_t3033 + _t245*_t3022 + _t245*_t3328 + _t2931*_t3364 + _t3029*_t3364 + _t3034*_t3366 + _t3172*_t3332 + _t3280*_t744 + _t3316*_t3334 + _t3317*_t715);
  const double d4F_dnb3_dgbb = _t3363;
  const double d4F_dna2_dgaa2 = _t3412;
  const double d4F_dna2_dgaa_dgab = 0.2e1*_t1943 + 0.2e1*_t1944 + _t2*(_t236*_t3413 + _t237*_t3169 + _t244*_t3372 + _t3172*_t3376 + _t3373*_t3414 + _t3437) + _t3438;
  const double d4F_dna2_dgaa_dgbb = _t3412;
  const double d4F_dna2_dgab2 = 0.2e1*_t1967 + 0.2e1*_t1969 + 0.2e1*_t1970 + 0.2e1*_t1971 + 0.2e1*_t1987 + _t2*(_t1112*_t1986 + _t1117*_t778 + _t1122*_t3442 + _t1126*_t778 + _t1714*_t1986 + _t1718*_t777 + 0.4e1*_t1759*_t711 + _t1761*_t2430*_t3255 + _t1764*_t3444 + _t1764*_t3445 + _t1785*_t1972 + _t182*(_t1720*_t1979 - _t1769*_t3451 - _t1777*_t3455 + _t1784*_t1981 - _t1784*_t3458 + _t1952*_t3387 - _t1952*_t3404 + _t1952*_t3408 + _t1975*_t343 + _t1979*_t948 - _t1982*_t3409 - _t1984*_t3410 + _t1985*_t3411 + _t216*(_t1345*_t1975 - _t1984*_t3406 + _t3407*_t3457 - _t3454*_t61 + _t3457*_t410) - _t2342*_t3395 - _t3134*_t3452 + _t3173*_t710 + _t3178*_t3258 - _t3381*_t3446 + _t3385*_t3448 - _t3393*_t3450 + _t3400*_t3448 - _t3416*_t3447 - 0.8e1*_t3418*_t703 + _t3421*_t3449 + _t3422*_t3449 + _t3454*_t76 + _t3456*_t427 + _t947*(_t1921*_t1984 - 0.2e1*_t1978)) - _t1986*_t676 + _t244*_t3413 + _t244*_t3440 + _t245*_t3169 + _t2937*_t777 + _t3172*_t3443 + _t3373*_t3441) + _t3439*_t711;
  const double d4F_dna2_dgab_dgbb = 0.2e1*_t1991 + 0.2e1*_t1992 + _t2*(_t1990*_t3373 + _t1990*_t3380 + _t236*_t3440 + _t2446*_t3459 + _t3112*_t3443 + _t3437) + _t3438;
  const double d4F_dna2_dgbb2 = _t3412;
  const double d4F_dna_dnb_dgaa2 = _t3486;
  const double d4F_dna_dnb_dgaa_dgab = _t1965 + _t2*(_t236*_t3487 + _t237*_t3253 + _t237*_t3254 + _t3037*_t3414 + _t3172*_t3462 + _t3414*_t3460 + _t3498) + _t2036;
  const double d4F_dna_dnb_dgaa_dgbb = _t3486;
  const double d4F_dna_dnb_dgab2 = _t1988 + _t2*(_t1373*_t778 + _t1382*_t778 + _t1528*_t777 + _t1759*_t3500 + _t1790*_t777 + _t1793*_t3442 + _t1800*_t777 + _t182*(_t1152*_t2046 + _t1355*_t2043 + _t1415*_t1985 - _t1415*_t3503 + _t1421*_t1979 - _t1767*_t3489 - _t1767*_t3490 - _t1839*_t3451 - _t1842*_t3455 + _t1848*_t1981 - _t1848*_t3458 + _t1899*_t3258 + _t1952*_t3472 - _t1952*_t3479 + _t1952*_t3482 + _t1975*_t468 + _t1979*_t612 - _t1982*_t3483 - _t1984*_t3484 + _t1985*_t3485 + _t2042*_t342 + _t216*(_t158*_t2042 + _t1975*_t207 + _t1977*_t205 - _t1984*_t3480 + _t3457*_t3481 - _t3509*_t61) - _t2342*_t3476 - _t3178*_t3491 - _t3217*_t3452 - _t3320*_t3418 + _t3421*_t3505 + _t3422*_t3505 + _t3448*_t3477 - _t3450*_t3475 - _t3467*_t3503 + _t3492*_t773 + _t3502*_t703 + _t3504*_t947 + _t3506*_t707 + _t3509*_t76) + _t1835*_t3444 + _t1835*_t3445 + _t1849*_t1972 + _t1888*_t3255 + _t1986*_t580 + _t1986*_t668 + _t2047*_t455 + _t244*_t3487 + _t245*_t3253 + _t245*_t3254 + _t3037*_t3441 + _t3172*_t3499 + _t3255*_t3316 + _t3441*_t3460 + _t3501*_t676) + _t2049;
  const double d4F_dna_dnb_dgab_dgbb = _t1993 + _t2*(_t1990*_t3037 + _t1990*_t3460 + _t1990*_t3465 + _t2938*_t3459 + _t2944*_t3459 + _t3112*_t3499 + _t3498) + _t2052;
  const double d4F_dna_dnb_dgbb2 = _t3486;
  const double d4F_dnb2_dgaa2 = _t3538;
  const double d4F_dnb2_dgaa_dgab = _t2*(_t236*_t3539 + _t237*_t3365 + _t244*_t3510 + _t3172*_t3514 + _t3414*_t3512 + _t3547) + 0.2e1*_t2019 + 0.2e1*_t2020 + _t3548;
  const double d4F_dnb2_dgaa_dgbb = _t3538;
  const double d4F_dnb2_dgab2 = _t2*(_t1510*_t778 + _t1690*_t778 + _t182*(-_t1803*_t3447*_t741 - _t1839*_t234*_t3177*_t3526 + _t1860*_t2046 + _t1862*_t3504 - _t1896*_t3455 + _t1902*_t1981 - _t1902*_t3458 + _t1952*_t3523 - _t1952*_t3531 + _t1952*_t3534 - _t1982*_t3535 - _t1984*_t3536 + _t1985*_t3537 - _t2009*_t3447*_t737 + _t2042*_t611 + _t2046*_t612 + _t216*(_t1875*_t2042 - _t1984*_t3533 - _t3554*_t61 + _t3555*_t624 + _t3555*_t642) - _t2342*_t3525 - _t3177*_t3217*_t741 + _t3319*_t3320 + 0.2e1*_t3322*_t741 + _t3367*_t710 + _t3448*_t3540 + _t3448*_t3542 + _t3456*_t651 + _t3506*_t741 - _t3519*_t3553 - _t3524*_t773 + _t3554*_t76) + _t1835*_t3551 + _t1835*_t3552 + _t1854*_t3442 + _t1858*_t777 + 0.4e1*_t1888*_t744 + _t1903*_t1972 + _t2047*_t580 + _t2047*_t669 + _t244*_t3539 + _t244*_t3549 + _t245*_t3365 + _t3172*_t3550 + _t3316*_t3500 + _t3441*_t3512 + _t3501*_t715 + _t3511*_t777) + 0.2e1*_t2037 + 0.2e1*_t2039 + 0.2e1*_t2040 + 0.2e1*_t2041 + 0.2e1*_t2048 + _t3439*_t744;
  const double d4F_dnb2_dgab_dgbb = _t2*(_t1990*_t3512 + _t1990*_t3518 + _t236*_t3549 + _t2930*_t3459 + _t3112*_t3550 + _t3547) + 0.2e1*_t2050 + 0.2e1*_t2051 + _t3548;
  const double d4F_dnb2_dgbb2 = _t3538;
  const double d4F_dna_dgaa3 = _t3575;
  const double d4F_dna_dgaa2_dgab = _t2*(_t2074*_t3170 + _t3172*_t3561 + 0.2e1*_t3577 + _t3588) + _t3590;
  const double d4F_dna_dgaa2_dgbb = _t3575;
  const double d4F_dna_dgaa_dgab2 = _t2*(_t1907*_t777 + _t3172*_t3594 + _t3255*_t3592 + _t3441*_t3557 + _t3442*_t3559 + 0.2e1*_t3591 + 0.2e1*_t3593 + _t3598) + _t3599;
  const double d4F_dna_dgaa_dgab_dgbb = _t2*(_t1990*_t3557 + _t3112*_t3594 + _t3577 + _t3588 + _t3600) + _t3601;
  const double d4F_dna_dgaa_dgbb2 = _t3575;
  const double d4F_dna_dgab3 = _t2*(_t1759*_t3602 + _t182*(0.3e1*_hc5[0]*_t170*_t1979*_t241*_t56 + 0.18e2*_t156*_t176*_t2104*_t750*_t751*_t935 + 0.6e1*_t156*_t344*_t703*_t750*_t751*_t773 + 0.18e2*_t156*_t707*_t72*_t750*_t751*_t773*_t935 + (0.1e1 / 0.16e2)*_t168*_t2058*_t2059*_t241*_t344*_t413*_t62*_t63*_t64*_t69*params->BB + (0.1e1 / 0.32e2)*_t170*_t231*_t232*_t59*_t62*_t63*_t64*_t69*_t707*params->BB + (0.3e1 / 0.16e2)*_t176*_t2058*_t2059*_t241*_t413*_t62*_t63*_t64*_t69*_t72*_t935*params->BB - _t1975*_t3609 - _t1979*_t3610 - _t2106*_t3566 - _t2107*_t3584 - _t2342*_t3582 - _t3398*_t3613 - _t3448*_t3580 - _t3583*_t3612) + _t1968*_t777 + _t1986*_t3608 + _t2092*_t3171 + _t2108*_t455 + _t3172*_t3606 + _t3433*_t3607 + _t3441*_t3603 + _t3442*_t3605 + _t3444*_t777 + _t3604*_t676) + _t3614;
  const double d4F_dna_dgab2_dgbb = _t2*(_t1710*_t778 + _t1968*_t769 + _t1990*_t3603 + _t2102*_t3255 + _t3112*_t3606 + _t3204*_t777 + _t3434*_t3605 + _t3591 + _t3593 + _t3598) + _t3615;
  const double d4F_dna_dgab_dgbb2 = _t2*(_t1911*_t3603 + _t1968*_t755 + _t3374*_t3605 + _t3560*_t3616 + 0.2e1*_t3578 + 0.2e1*_t3579 + _t3587 + 0.2e1*_t3600) + _t3617;
  const double d4F_dna_dgbb3 = _t3575;
  const double d4F_dnb_dgaa3 = _t3627;
  const double d4F_dnb_dgaa2_dgab = _t2*(_t3172*_t3621 + _t3414*_t3618 + 0.2e1*_t3629 + _t3639) + _t3590;
  const double d4F_dnb_dgaa2_dgbb = _t3627;
  const double d4F_dnb_dgaa_dgab2 = _t2*(_t1996*_t777 + _t3172*_t3642 + _t3441*_t3618 + _t3442*_t3619 + _t3500*_t3592 + 0.2e1*_t3640 + 0.2e1*_t3641 + _t3643) + _t3599;
  const double d4F_dnb_dgaa_dgab_dgbb = _t2*(_t1990*_t3618 + _t3112*_t3642 + _t3629 + _t3639 + _t3644) + _t3601;
  const double d4F_dnb_dgaa_dgbb2 = _t3627;
  const double d4F_dnb_dgab3 = _t2*(_t182*(0.3e1*_hc5[0]*_t170*_t2046*_t241*_t56 + 0.18e2*_t156*_t2104*_t215*_t750*_t751*_t935 + 0.6e1*_t156*_t344*_t737*_t750*_t751*_t773 + 0.18e2*_t156*_t72*_t741*_t750*_t751*_t773*_t935 + (0.1e1 / 0.32e2)*_t170*_t231*_t232*_t59*_t62*_t63*_t64*_t69*_t741*params->BB - _t2042*_t3609 - _t2046*_t3610 + (0.1e1 / 0.16e2)*_t2058*_t2059*_t210*_t241*_t344*_t413*_t62*_t63*_t64*_t69*params->BB + (0.3e1 / 0.16e2)*_t2058*_t2059*_t215*_t241*_t413*_t62*_t63*_t64*_t69*_t72*_t935*params->BB - _t2106*_t3623 - _t2107*_t3636 - _t2342*_t3634 - _t3448*_t3632 - _t3541*_t3613 - _t3612*_t3635) + _t1888*_t3602 + _t2038*_t777 + _t2047*_t3608 + _t2092*_t3366 + _t2108*_t668 + _t3172*_t3647 + _t3441*_t3645 + _t3442*_t3646 + _t3545*_t3607 + _t3551*_t777 + _t3604*_t715) + _t3614;
  const double d4F_dnb_dgab2_dgbb = _t2*(_t1853*_t778 + _t1990*_t3645 + _t2038*_t769 + _t2102*_t3500 + _t3112*_t3647 + _t3335*_t777 + _t3434*_t3646 + _t3640 + _t3641 + _t3643) + _t3615;
  const double d4F_dnb_dgab_dgbb2 = _t2*(_t1911*_t3645 + _t2038*_t755 + _t3374*_t3646 + _t3616*_t3620 + 0.2e1*_t3630 + 0.2e1*_t3631 + _t3638 + 0.2e1*_t3644) + _t3617;
  const double d4F_dnb_dgbb3 = _t3627;
  const double d4F_dgaa4 = _t3672;
  const double d4F_dgaa3_dgab = _t3592*_t3673 + _t3671*_t3674 + _t3694;
  const double d4F_dgaa3_dgbb = _t3672;
  const double d4F_dgaa2_dgab2 = _t3442*_t3666 + _t3592*_t3696 + _t3674*_t3697 + _t3690*_t3695 + _t3703;
  const double d4F_dgaa2_dgab_dgbb = _t2102*_t3668 + _t3592*_t3668 + _t3670*_t3697 + _t3694;
  const double d4F_dgaa2_dgbb2 = _t3672;
  const double d4F_dgaa_dgab3 = _t2099*_t3708 + _t3442*_t3704 + _t3604*_t3661 + _t3607*_t3688 + _t3674*_t3706 + _t3695*_t3705 + 0.3e1*_t3707 + _t3711;
  const double d4F_dgaa_dgab2_dgbb = _t237*_t3713 + _t3434*_t3704 + _t3670*_t3706 + _t3677*_t777 + _t3703 + _t3712;
  const double d4F_dgaa_dgab_dgbb2 = _t2102*_t3673 + _t237*_t3714 + _t3374*_t3704 + _t3677*_t3690 + _t3693;
  const double d4F_dgaa_dgbb3 = _t3672;
  const double d4F_dgab4 = 0.3e1*_t2092*_t3721 + _t2108*_t3708 + _t245*_t3675*_t3705 + _t3442*_t3720 + _t3604*_t3717 + _t3607*_t3718 + _t3660*(-_t3678*_t3715 + _t3680*_t3715 - 0.1e1 / 0.1536e4*_t3681 + (0.1e1 / 0.1536e4)*_t3682 + _t3699*_t3716 - _t3701*_t3716) + _t3674*_t3722;
  const double d4F_dgab3_dgbb = _t1972*_t3724 + _t2*_t2102*_t3602 + _t2108*_t3698 + _t245*_t3713 + _t3434*_t3720 + _t3597*_t3717 + _t3670*_t3722 + _t3688*_t777 + _t3690*_t3718 + _t3707 + _t3711 + _t3723*_t777;
  const double d4F_dgab2_dgbb2 = _t1913*_t3724 + _t2071*_t3721 + _t2083*_t3687 + _t245*_t3714 + _t3374*_t3720 + _t3586*_t3717 + _t3690*_t3723 + _t3702 + _t3712 + _t3718*_t755;
  const double d4F_dgab_dgbb3 = _t1911*_t245*_t3670 + _t2083*_t3662 + _t3374*_t3459*_t3665 + _t3558*_t3717 + _t3562*_t3688 + _t3686 + 0.3e1*_t3692 + 0.2e1*_t3723*_t755;
  const double d4F_dgbb4 = _t3672;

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
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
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
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
}
#endif
