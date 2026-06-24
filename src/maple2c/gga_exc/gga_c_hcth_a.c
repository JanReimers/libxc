/*
  Generated from python/gga_exc/gga_c_hcth_a.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_hcth_a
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

static inline void b97_u(const xc_func_type *p, double mgamma, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = _t1*mgamma;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (mgamma * mgamma);
  const double _t6 = (0.1e1 / (_t3 * _t3));
  const double _t7 = (x * x * x);
  const double _t8 = _t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.2e1*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (x * x * x * x);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t12 = (mgamma * mgamma * mgamma);
  const double _t13 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = 0.24e2*_t6;
  const double _t15 = _t14*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = pow(x, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t18 = (mgamma * mgamma * mgamma * mgamma);
  const double _t19 = _t17*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = pow(x, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = pow(_t3, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.6e1*mgamma;
  const double _t24 = _t11*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = 0.24e2*_t17;
  const double _t26 = pow(x, 0.7e1);
  const double _t27 = _t17*_t5;
  const double _t28 = pow(x, 0.8e1);
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_t4*mgamma*x - 0.2e1*_t5*_t8;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.10e2*_t1*_t5*_t6 + 0.8e1*_t10*_t13 + _t9*mgamma;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.72e2*_t11*_t12*_t7 - _t15*x - 0.48e2*_t16*_t19;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.312e3*_t1*_t13 - 0.672e3*_t10*_t19 - _t15 + 0.384e3*_t20*_t21*pow(mgamma, 0.5e1);
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _t1*_t4 - _t22*mgamma;
  out[5] = df_dmgamma;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma_dx = -_t23*_t8 + 0.4e1*_t24*_t5 + _t9*x;
  out[6] = d2f_dmgamma_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma_dx2 = 0.44e2*_t10*_t11*_t5 - _t12*_t20*_t25 - 0.22e2*_t2*_t6 + 0.2e1*_t4;
  out[7] = d3f_dmgamma_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma_dx3 = 0.264e3*_t11*_t5*_t7 - 0.408e3*_t12*_t16*_t17 + 0.192e3*_t18*_t21*_t26 - 0.48e2*_t6*mgamma*x;
  out[8] = d4f_dmgamma_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma2 = 0.2e1*_t11*_t20*mgamma - 0.2e1*_t22;
  out[9] = d2f_dmgamma2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma2_dx = 0.20e2*_t11*_t16*mgamma - 0.12e2*_t26*_t27 - 0.8e1*_t8;
  out[10] = d3f_dmgamma2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma2_dx2 = -_t1*_t14 + 0.132e3*_t10*_t11*mgamma + 0.96e2*_t12*_t21*_t28 - 0.204e3*_t20*_t27;
  out[11] = d4f_dmgamma2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma3 = 0.6e1*_t11*_t20 - _t17*_t23*_t28;
  out[12] = d3f_dmgamma3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma3_dx = -0.84e2*_t17*_t26*mgamma + 0.48e2*_t21*_t5*pow(x, 0.9e1) + 0.36e2*_t24;
  out[13] = d4f_dmgamma3_dx;
  const double d4f_dmgamma4 = 0.24e2*_t21*mgamma*pow(x, 0.10e2) - _t25*_t28;
  out[14] = d4f_dmgamma4;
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

static inline void DMC_z1(const xc_func_type *p, double rs, double *out) {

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

static inline void b97_u_mgamma0p00600000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.0060000000000000001*_t1;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (x * x * x);
  const double _t6 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (x * x * x * x);
  const double _t8 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.00086399999999999997*_t6;
  const double _t10 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.012*_t4*x - 7.2000000000000002e-5*_t5*_t6;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.00035999999999999997*_t1*_t6 + 0.012*_t4 + 1.728e-6*_t7*_t8;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -6.220800000000001e-8*_t10*pow(x, 0.5e1) + 1.5551999999999999e-5*_t5*_t8 - _t9*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 6.7391999999999994e-5*_t1*_t8 - 8.7091200000000012e-7*_t10*_t7 - _t9 + 2.9859840000000005e-9*pow(x, 0.6e1)/pow(_t3, 0.5e1);
  out[4] = d4f_dx4;
#endif
}

static inline void b97_u_mgamma0p200000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.20000000000000001*_t1;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (x * x * x);
  const double _t6 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (x * x * x * x);
  const double _t8 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.96000000000000019*_t6;
  const double _t10 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.40000000000000002*_t4*x - 0.080000000000000016*_t5*_t6;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.40000000000000008*_t1*_t6 + 0.40000000000000002*_t4 + 0.064000000000000015*_t7*_t8;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -0.076800000000000035*_t10*pow(x, 0.5e1) + 0.57600000000000007*_t5*_t8 - _t9*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 2.4960000000000004*_t1*_t8 - 1.0752000000000004*_t10*_t7 - _t9 + 0.12288000000000006*pow(x, 0.6e1)/pow(_t3, 0.5e1);
  out[4] = d4f_dx4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = M_CBRT2;
  const double _t4 = _t3*sqrt(gaa)/(na * POW_1_3(na));
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t2, _hc0);
  double _hc1[5];
  DMC_z1(p, _t2, _hc1);
  double _hc2[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, POW_1_3(0.6e1)*_t1, _hc2);
  double _hc3[5];
  b97_u_mgamma0p00600000000000000(p, _t4, _hc3);
  double _hc4[5];
  b97_u_mgamma0p200000000000000(p, _t4, _hc4);
  const double _t5 = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0]*(0.2e1*_t3 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.2e1*_t3 - 0.2e1));

  const double zk = _t5*(1.0394699999999999*((_hc4[0]) * (_hc4[0]) * (_hc4[0])) - 0.55076899999999995*((_hc4[0]) * (_hc4[0])) + 0.26891999999999999*_hc4[0] + 0.0136823) + (_hc2[0] - _t5)*(-4.5750400000000004*((_hc3[0]) * (_hc3[0]) * (_hc3[0])) - 2.78498*((_hc3[0]) * (_hc3[0])) + 1.72051*_hc3[0] + 0.836897);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t4 = _t2*_t3;
  const double _t5 = POW_1_3(0.6e1)*_t1;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = M_CBRT2;
  const double _t8 = sqrt(gaa);
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t13 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t14 = (0.2e1*_t7 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.2e1*_t7 - 0.2e1);
  const double _t20 = (0.1e1 / 0.12e2)*_t2*_t6;
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t23 = _t22*_t9;
  const double _t26 = (0.1e1 / (_t8));
  const double _t27 = _t26*_t6*_t7;
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t4, _hc0);
  double _hc1[5];
  DMC_z1(p, _t4, _hc1);
  double _hc2[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t3*_t5, _hc2);
  double _hc3[5];
  b97_u_mgamma0p00600000000000000(p, _t10, _hc3);
  double _hc4[5];
  b97_u_mgamma0p200000000000000(p, _t10, _hc4);
  const double _t11 = ((_hc4[0]) * (_hc4[0]));
  const double _t12 = 1.0394699999999999*((_hc4[0]) * (_hc4[0]) * (_hc4[0])) + 0.26891999999999999*_hc4[0] - 0.55076899999999995*_t11 + 0.0136823;
  const double _t15 = 0.2e1*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0]*_t14);
  const double _t16 = ((_hc3[0]) * (_hc3[0]));
  const double _t17 = -4.5750400000000004*((_hc3[0]) * (_hc3[0]) * (_hc3[0])) + 1.72051*_hc3[0] - 2.78498*_t16 + 0.836897;
  const double _t18 = _hc2[0] - _t15;
  const double _t19 = _t12*_t15 + _t17*_t18;
  const double _t21 = 0.2e1*my_piecewise3(_t13, 0, -_hc0[1]*_t20 - _hc1[1]*_t14*_t20);
  const double _t24 = _hc4[1]*_t23;
  const double _t25 = _hc3[1]*_t23;
  const double _t28 = _hc4[1]*_t27;
  const double _t29 = _hc3[1]*_t27;

  const double zk = _t19;
  const double dF_dna = _t19 + na*(_t12*_t21 + _t15*(1.4687173333333332*_hc4[0]*_hc4[1]*_t22*_t7*_t8 - 4.1578799999999996*_t11*_t24 - 0.35855999999999999*_t24) + _t17*(-0.1e1 / 0.6e1*_hc2[1]*_t5*_t6 - _t21) + _t18*(7.4266133333333331*_hc3[0]*_t25 + 18.300160000000002*_t16*_t25 - 2.294013333333333*_t25));
  const double dF_dgaa = na*(_t15*(-0.55076899999999995*_hc4[0]*_t28 + 1.559205*_t11*_t28 + 0.13446*_t28) + _t18*(-2.78498*_hc3[0]*_t29 + 0.86025499999999999*_hc3[1]*_t26*_t6*_t7 - 6.8625600000000002*_t16*_t29));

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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t4 = _t2*_t3;
  const double _t5 = POW_1_3(0.6e1)*_t1;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = M_CBRT2;
  const double _t8 = sqrt(gaa);
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t13 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t14 = (0.2e1*_t7 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.2e1*_t7 - 0.2e1);
  const double _t22 = (0.1e1 / 0.12e2)*_t6;
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t27 = _t26*_t9;
  const double _t36 = (0.1e1 / (_t8));
  const double _t37 = _t36*_t7;
  const double _t38 = _t37*_t6;
  const double _t45 = (0.1e1 / 0.9e1)*_t26;
  const double _t46 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t47 = (0.1e1 / 0.36e2)*_t46/(M_CBRTPI * M_CBRTPI);
  const double _t48 = POW_1_3(0.18e2)*_t47;
  const double _t50 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t51 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t52 = _t51*gaa;
  const double _t53 = _t50*_t52;
  const double _t55 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t56 = _t55*_t9;
  const double _t65 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t66 = _t50*_t65;
  const double _t68 = _t26*_t37;
  const double _t76 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t77 = _t6*_t7*_t76;
  const double _t79 = (0.1e1 / (gaa));
  const double _t80 = _t46*_t79;
  const double _t81 = _t50*_t80;
  const double _t82 = 0.27538449999999998*_t81;
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t4, _hc0);
  double _hc1[5];
  DMC_z1(p, _t4, _hc1);
  double _hc2[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t3*_t5, _hc2);
  double _hc3[5];
  b97_u_mgamma0p00600000000000000(p, _t10, _hc3);
  double _hc4[5];
  b97_u_mgamma0p200000000000000(p, _t10, _hc4);
  const double _t11 = ((_hc4[0]) * (_hc4[0]));
  const double _t12 = 1.0394699999999999*((_hc4[0]) * (_hc4[0]) * (_hc4[0])) + 0.26891999999999999*_hc4[0] - 0.55076899999999995*_t11 + 0.0136823;
  const double _t15 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0]*_t14);
  const double _t16 = 0.2e1*_t15;
  const double _t17 = ((_hc3[0]) * (_hc3[0]));
  const double _t18 = -4.5750400000000004*((_hc3[0]) * (_hc3[0]) * (_hc3[0])) + 1.72051*_hc3[0] - 2.78498*_t17 + 0.836897;
  const double _t19 = _hc2[0] - _t16;
  const double _t20 = _t12*_t16 + _t18*_t19;
  const double _t21 = _hc0[1]*_t2;
  const double _t23 = _hc1[1]*_t14*_t2;
  const double _t24 = my_piecewise3(_t13, 0, -_t21*_t22 - _t22*_t23);
  const double _t25 = 0.2e1*_t24;
  const double _t28 = _hc4[1]*_t27;
  const double _t29 = 1.4687173333333332*_hc4[0]*_hc4[1]*_t26*_t7*_t8 - 4.1578799999999996*_t11*_t28 - 0.35855999999999999*_t28;
  const double _t30 = _hc3[1]*_t27;
  const double _t31 = 7.4266133333333331*_hc3[0]*_t30 + 18.300160000000002*_t17*_t30 - 2.294013333333333*_t30;
  const double _t32 = _t19*_t31;
  const double _t33 = _hc2[1]*_t5;
  const double _t34 = -_t25 - 0.1e1 / 0.6e1*_t33*_t6;
  const double _t35 = _t18*_t34;
  const double _t39 = _hc4[1]*_t38;
  const double _t40 = -0.55076899999999995*_hc4[0]*_t39 + 1.559205*_t11*_t39 + 0.13446*_t39;
  const double _t41 = _hc3[1]*_t38;
  const double _t42 = -2.78498*_hc3[0]*_t41 + 0.86025499999999999*_hc3[1]*_t36*_t6*_t7 - 6.8625600000000002*_t17*_t41;
  const double _t43 = _t16*_t40 + _t19*_t42;
  const double _t44 = 0.4e1*_t29;
  const double _t49 = 0.2e1*my_piecewise3(_t13, 0, _hc0[2]*_t48 + _hc1[2]*_t14*_t48 + _t21*_t45 + _t23*_t45);
  const double _t54 = _hc4[2]*_t53;
  const double _t57 = _hc4[1]*_t56;
  const double _t58 = ((_hc4[1]) * (_hc4[1]));
  const double _t59 = _t53*_t58;
  const double _t60 = _hc3[2]*_t50;
  const double _t61 = _t52*_t60;
  const double _t62 = ((_hc3[1]) * (_hc3[1]));
  const double _t63 = _t53*_t62;
  const double _t64 = _hc3[1]*_t56;
  const double _t67 = _hc4[2]*_t66;
  const double _t69 = _hc4[1]*_t68;
  const double _t70 = 2.0789399999999998*_t11;
  const double _t71 = _hc3[2]*_t66;
  const double _t72 = 3.7133066666666665*_hc3[0];
  const double _t73 = _t62*_t66;
  const double _t74 = _hc3[1]*_t68;
  const double _t75 = 9.1500800000000009*_t17;
  const double _t78 = _hc4[1]*_t77;
  const double _t83 = _t60*_t80;
  const double _t84 = _t62*_t81;

  const double zk = _t20;
  const double dF_dna = _t20 + na*(_t12*_t25 + _t16*_t29 + _t32 + _t35);
  const double dF_dgaa = _t43*na;
  const double d2F_dna2 = 0.4e1*_t12*_t24 + _t15*_t44 + 0.2e1*_t32 + 0.2e1*_t35 + na*(_t12*_t49 + _t16*(-1.9582897777777775*_hc4[0]*_t54 - 3.4270071111111111*_hc4[0]*_t57 + 11.087679999999999*_hc4[0]*_t59 + 5.5438399999999994*_t11*_t54 + 9.7017199999999999*_t11*_t57 + 0.47807999999999995*_t54 + 0.83664000000000005*_t57 - 1.9582897777777775*_t59) + _t18*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2]*_t47 + (0.2e1 / 0.9e1)*_t26*_t33 - _t49) + _t19*(-9.9021511111111096*_hc3[0]*_t61 - 48.800426666666667*_hc3[0]*_t63 - 17.328764444444445*_hc3[0]*_t64 + 5.3526977777777773*_hc3[1]*_t55*_t7*_t8 + 3.0586844444444439*_hc3[2]*_t50*_t51*gaa - 24.400213333333333*_t17*_t61 - 42.700373333333339*_t17*_t64 - 9.9021511111111096*_t63) + _t24*_t44 + 0.2e1*_t31*_t34);
  const double d2F_dna_dgaa = _t43 + na*(_t16*(0.7343586666666666*_hc4[0]*_hc4[1]*_t26*_t36*_t7 + 0.7343586666666666*_hc4[0]*_hc4[2]*_t50*_t65 - 4.1578799999999996*_hc4[0]*_t58*_t66 + 0.7343586666666666*_t50*_t58*_t65 - _t67*_t70 - 0.17927999999999999*_t67 - _t69*_t70 - 0.17927999999999999*_t69) + _t19*(18.300160000000002*_hc3[0]*_t73 + _t71*_t72 + _t71*_t75 - 1.1470066666666665*_t71 + _t72*_t74 + 3.7133066666666665*_t73 + _t74*_t75 - 1.1470066666666665*_t74) + _t25*_t40 + _t34*_t42);
  const double d2F_dgaa2 = na*(_t16*(0.27538449999999998*_hc4[0]*_hc4[1]*_t6*_t7*_t76 - _hc4[0]*_hc4[2]*_t82 + 1.559205*_hc4[0]*_t46*_t50*_t58*_t79 + 0.77960249999999998*_hc4[2]*_t11*_t46*_t50*_t79 + 0.067229999999999998*_hc4[2]*_t46*_t50*_t79 - 0.77960249999999998*_t11*_t78 - _t58*_t82 - 0.067229999999999998*_t78) + _t19*(1.39249*_hc3[0]*_hc3[1]*_t6*_t7*_t76 - 1.39249*_hc3[0]*_t83 - 6.8625600000000002*_hc3[0]*_t84 + 3.4312800000000001*_hc3[1]*_t17*_t6*_t7*_t76 - 0.4301275*_hc3[1]*_t77 + 0.4301275*_hc3[2]*_t46*_t50*_t79 - 3.4312800000000001*_t17*_t83 - 1.39249*_t84));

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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.12e2)*_t1;
  const double _t3 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t4 = _t2*_t3;
  const double _t5 = POW_1_3(0.6e1)*_t1;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = M_CBRT2;
  const double _t8 = sqrt(gaa);
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t13 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t14 = (0.2e1*_t7 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.2e1*_t7 - 0.2e1);
  const double _t22 = (0.1e1 / 0.12e2)*_t6;
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t27 = _t26*_t9;
  const double _t36 = (0.1e1 / (_t8));
  const double _t37 = _t36*_t7;
  const double _t38 = _t37*_t6;
  const double _t47 = (0.1e1 / 0.9e1)*_t26;
  const double _t48 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t49 = (0.1e1 / 0.36e2)*_t48;
  const double _t50 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t51 = POW_1_3(0.18e2)*_t50;
  const double _t56 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t57 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t58 = _t56*_t57;
  const double _t62 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t63 = _t62*_t9;
  const double _t84 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t85 = _t56*_t84;
  const double _t87 = _t26*_t37;
  const double _t100 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t101 = (0.1e1 / (_t100));
  const double _t102 = _t101*_t7;
  const double _t103 = _t102*_t6;
  const double _t105 = (0.1e1 / (gaa));
  const double _t107 = _t105*_t48;
  const double _t108 = _t107*_t56;
  const double _t120 = (0.1e1 / (na * na * na * na));
  const double _t121 = (0.1e1 / 0.36e2)*_t120/M_PI;
  const double _t122 = (0.7e1 / 0.27e2)*_t62;
  const double _t123 = (0.1e1 / 0.9e1)*_t84;
  const double _t125 = pow(na, -0.7e1);
  const double _t126 = _t100*_t125;
  const double _t128 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t129 = _t128*gaa;
  const double _t130 = _t129*_t56;
  const double _t134 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t135 = _t134*_t9;
  const double _t143 = 69.315057777777781*_t129;
  const double _t146 = pow(na, -0.6e1);
  const double _t147 = _t146*_t8;
  const double _t150 = _t37*_t62;
  const double _t155 = pow(na, -0.5e1);
  const double _t156 = _t155*_t36;
  const double _t159 = _t102*_t26;
  const double _t164 = 1.8566533333333333*_t105;
  const double _t166 = _t101*_t120;
  const double _t168 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t169 = _t168*_t6*_t7;
  const double _t171 = (0.1e1 / (gaa * gaa));
  const double _t172 = _t171*_t48;
  const double _t173 = _t172*_t56;
  const double _t175 = 0.41307674999999999*_t173;
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t4, _hc0);
  double _hc1[5];
  DMC_z1(p, _t4, _hc1);
  double _hc2[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t3*_t5, _hc2);
  double _hc3[5];
  b97_u_mgamma0p00600000000000000(p, _t10, _hc3);
  double _hc4[5];
  b97_u_mgamma0p200000000000000(p, _t10, _hc4);
  const double _t11 = ((_hc4[0]) * (_hc4[0]));
  const double _t12 = 1.0394699999999999*((_hc4[0]) * (_hc4[0]) * (_hc4[0])) + 0.26891999999999999*_hc4[0] - 0.55076899999999995*_t11 + 0.0136823;
  const double _t15 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0]*_t14);
  const double _t16 = 0.2e1*_t15;
  const double _t17 = ((_hc3[0]) * (_hc3[0]));
  const double _t18 = -4.5750400000000004*((_hc3[0]) * (_hc3[0]) * (_hc3[0])) + 1.72051*_hc3[0] - 2.78498*_t17 + 0.836897;
  const double _t19 = _hc2[0] - _t16;
  const double _t20 = _t12*_t16 + _t18*_t19;
  const double _t21 = _hc0[1]*_t2;
  const double _t23 = _hc1[1]*_t14*_t2;
  const double _t24 = my_piecewise3(_t13, 0, -_t21*_t22 - _t22*_t23);
  const double _t25 = 0.2e1*_t24;
  const double _t28 = _hc4[1]*_t27;
  const double _t29 = 1.4687173333333332*_hc4[0]*_hc4[1]*_t26*_t7*_t8 - 4.1578799999999996*_t11*_t28 - 0.35855999999999999*_t28;
  const double _t30 = _hc3[1]*_t27;
  const double _t31 = 7.4266133333333331*_hc3[0]*_t30 + 18.300160000000002*_t17*_t30 - 2.294013333333333*_t30;
  const double _t32 = _t19*_t31;
  const double _t33 = _hc2[1]*_t5;
  const double _t34 = -_t25 - 0.1e1 / 0.6e1*_t33*_t6;
  const double _t35 = _t18*_t34;
  const double _t39 = _hc4[1]*_t38;
  const double _t40 = -0.55076899999999995*_hc4[0]*_t39 + 1.559205*_t11*_t39 + 0.13446*_t39;
  const double _t41 = _hc3[1]*_t38;
  const double _t42 = -2.78498*_hc3[0]*_t41 + 0.86025499999999999*_hc3[1]*_t36*_t6*_t7 - 6.8625600000000002*_t17*_t41;
  const double _t43 = _t16*_t40 + _t19*_t42;
  const double _t44 = 0.4e1*_t24;
  const double _t45 = 0.4e1*_t29;
  const double _t46 = _t31*_t34;
  const double _t52 = _hc0[2]*_t51;
  const double _t53 = _hc1[2]*_t14*_t51;
  const double _t54 = my_piecewise3(_t13, 0, _t21*_t47 + _t23*_t47 + _t49*_t52 + _t49*_t53);
  const double _t55 = 0.2e1*_t54;
  const double _t59 = _hc4[2]*_t58;
  const double _t60 = _t59*gaa;
  const double _t61 = 1.9582897777777775*_hc4[0];
  const double _t64 = _hc4[1]*_t63;
  const double _t65 = ((_hc4[1]) * (_hc4[1]));
  const double _t66 = _t58*_t65;
  const double _t67 = _t66*gaa;
  const double _t68 = 5.5438399999999994*_t11;
  const double _t69 = -3.4270071111111111*_hc4[0]*_t64 + 11.087679999999999*_hc4[0]*_t67 + 9.7017199999999999*_t11*_t64 - _t60*_t61 + _t60*_t68 + 0.47807999999999995*_t60 + 0.83664000000000005*_t64 - 1.9582897777777775*_t67;
  const double _t70 = _hc3[2]*_t58;
  const double _t71 = _t70*gaa;
  const double _t72 = 9.9021511111111096*_hc3[0];
  const double _t73 = ((_hc3[1]) * (_hc3[1]));
  const double _t74 = _t58*_t73;
  const double _t75 = _t74*gaa;
  const double _t76 = _hc3[1]*_t63;
  const double _t77 = 24.400213333333333*_t17;
  const double _t78 = -48.800426666666667*_hc3[0]*_t75 - 17.328764444444445*_hc3[0]*_t76 + 5.3526977777777773*_hc3[1]*_t62*_t7*_t8 + 3.0586844444444439*_hc3[2]*_t56*_t57*gaa - 42.700373333333339*_t17*_t76 - _t71*_t72 - _t71*_t77 - 9.9021511111111096*_t75;
  const double _t79 = _t19*_t78;
  const double _t80 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2]*_t50;
  const double _t81 = (0.2e1 / 0.9e1)*_t26*_t33 + _t49*_t80 - _t55;
  const double _t82 = _t18*_t81;
  const double _t83 = _t34*_t42;
  const double _t86 = _hc4[2]*_t85;
  const double _t88 = _hc4[1]*_t87;
  const double _t89 = _hc4[0]*_t65*_t85;
  const double _t90 = 2.0789399999999998*_t11;
  const double _t91 = 0.7343586666666666*_hc4[0]*_hc4[1]*_t26*_t36*_t7 + 0.7343586666666666*_hc4[0]*_hc4[2]*_t56*_t84 + 0.7343586666666666*_t56*_t65*_t84 - _t86*_t90 - 0.17927999999999999*_t86 - _t88*_t90 - 0.17927999999999999*_t88 - 4.1578799999999996*_t89;
  const double _t92 = _hc3[2]*_t85;
  const double _t93 = 3.7133066666666665*_hc3[0];
  const double _t94 = _t73*_t85;
  const double _t95 = _hc3[1]*_t87;
  const double _t96 = _hc3[0]*_t94;
  const double _t97 = 9.1500800000000009*_t17;
  const double _t98 = _t92*_t93 + _t92*_t97 - 1.1470066666666665*_t92 + _t93*_t95 + 3.7133066666666665*_t94 + _t95*_t97 - 1.1470066666666665*_t95 + 18.300160000000002*_t96;
  const double _t99 = _t19*_t98;
  const double _t104 = _hc4[1]*_t103;
  const double _t106 = _hc4[0]*_hc4[2];
  const double _t109 = 0.77960249999999998*_t11;
  const double _t110 = 0.27538449999999998*_hc4[0]*_hc4[1]*_t101*_t6*_t7 + 1.559205*_hc4[0]*_t105*_t48*_t56*_t65 + 0.77960249999999998*_hc4[2]*_t105*_t11*_t48*_t56 + 0.067229999999999998*_hc4[2]*_t105*_t48*_t56 - _t104*_t109 - 0.067229999999999998*_t104 - 0.27538449999999998*_t106*_t108 - 0.27538449999999998*_t108*_t65;
  const double _t111 = _hc3[2]*_t56;
  const double _t112 = _t107*_t111;
  const double _t113 = 1.39249*_hc3[0];
  const double _t114 = _t108*_t73;
  const double _t115 = 3.4312800000000001*_t17;
  const double _t116 = 1.39249*_hc3[0]*_hc3[1]*_t101*_t6*_t7 - 6.8625600000000002*_hc3[0]*_t114 + 3.4312800000000001*_hc3[1]*_t101*_t17*_t6*_t7 - 0.4301275*_hc3[1]*_t103 + 0.4301275*_hc3[2]*_t105*_t48*_t56 - _t112*_t113 - _t112*_t115 - 1.39249*_t114;
  const double _t117 = _t110*_t16 + _t116*_t19;
  const double _t118 = 0.6e1*_t54;
  const double _t119 = 0.6e1*_t69;
  const double _t124 = 0.2e1*my_piecewise3(_t13, 0, -_hc0[3]*_t121 - _hc1[3]*_t121*_t14 - _t122*_t21 - _t122*_t23 - _t123*_t52 - _t123*_t53);
  const double _t127 = _hc4[3]*_t126;
  const double _t131 = _hc4[2]*_t130;
  const double _t132 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t133 = _hc4[1]*_t106;
  const double _t136 = _hc4[1]*_t135;
  const double _t137 = _hc4[0]*_t65;
  const double _t138 = _hc3[3]*_t126;
  const double _t139 = _t111*_t129;
  const double _t140 = _hc3[1]*_hc3[2];
  const double _t141 = _t126*_t140;
  const double _t142 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t144 = _hc3[1]*_t135;
  const double _t145 = _t56*_t73;
  const double _t148 = _hc4[3]*_t147;
  const double _t149 = _hc4[1]*_hc4[2];
  const double _t151 = _hc4[1]*_t150;
  const double _t152 = _hc3[3]*_t147;
  const double _t153 = _t140*_t147;
  const double _t154 = _hc3[1]*_t150;
  const double _t157 = _hc4[3]*_t156;
  const double _t158 = _t105*_t86;
  const double _t160 = _hc3[3]*_t156;
  const double _t161 = _t140*_t156;
  const double _t162 = _hc3[1]*_t159;
  const double _t163 = _t105*_t92;
  const double _t165 = 4.5750400000000004*_t17;
  const double _t167 = _hc4[3]*_t166;
  const double _t170 = _hc4[1]*_t169;
  const double _t174 = _hc4[2]*_t173;
  const double _t176 = 1.1694037499999999*_t11;
  const double _t177 = _hc3[3]*_t166;
  const double _t178 = _t140*_t166;
  const double _t179 = _hc3[1]*_t169;

  const double zk = _t20;
  const double dF_dna = _t20 + na*(_t12*_t25 + _t16*_t29 + _t32 + _t35);
  const double dF_dgaa = _t43*na;
  const double d2F_dna2 = _t12*_t44 + _t15*_t45 + 0.2e1*_t32 + 0.2e1*_t35 + na*(_t12*_t55 + _t16*_t69 + _t24*_t45 + 0.2e1*_t46 + _t79 + _t82);
  const double d2F_dna_dgaa = _t43 + na*(_t16*_t91 + _t25*_t40 + _t83 + _t99);
  const double d2F_dgaa2 = _t117*na;
  const double d3F_dna3 = _t118*_t12 + _t119*_t15 + 0.12e2*_t24*_t29 + 0.6e1*_t46 + 0.3e1*_t79 + 0.3e1*_t82 + na*(_t118*_t29 + _t119*_t24 + _t12*_t124 + _t16*(11.423357037037038*_hc4[0]*_hc4[1]*_t134*_t7*_t8 + 13.708028444444444*_hc4[0]*_hc4[2]*_t128*_t56*gaa + 5.2221060740740732*_hc4[0]*_hc4[3]*_t100*_t125 + 15.66631822222222*_hc4[1]*_hc4[2]*_t100*_t125 - 14.783573333333331*_t11*_t127 - 38.80688*_t11*_t131 - 32.339066666666668*_t11*_t136 - 29.567146666666662*_t126*_t132 - 88.701439999999991*_t126*_t133 - 1.2748799999999998*_t127 + 13.708028444444444*_t128*_t56*_t65*gaa - 77.613759999999999*_t130*_t137 - 3.3465599999999998*_t131 - 2.7888000000000002*_t136) + _t18*(-_hc2[3]*_t121 - _t123*_t80 - _t124 - 0.14e2 / 0.27e2*_t33*_t62) + _t19*(_hc3[0]*_t111*_t143 + 341.60298666666671*_hc3[0]*_t129*_t145 + 26.40573629629629*_hc3[0]*_t138 + 390.40341333333333*_hc3[0]*_t141 + 57.762548148148156*_hc3[0]*_t144 + 130.13447111111111*_t126*_t142 + 65.067235555555555*_t138*_t17 - 8.1564918518518503*_t138 + 170.80149333333335*_t139*_t17 - 21.410791111111109*_t139 + 79.217208888888877*_t141 + _t143*_t145 + 142.33457777777781*_t144*_t17 - 17.842325925925927*_t144) + 0.3e1*_t31*_t81 + 0.3e1*_t34*_t78);
  const double d3F_dna2_dgaa = 0.4e1*_t15*_t91 + _t40*_t44 + 0.2e1*_t83 + 0.2e1*_t99 + na*(_t16*(-1.7135035555555556*_hc4[0]*_t151 - 3.671793333333333*_hc4[0]*_t59 + 20.789400000000001*_hc4[0]*_t66 + 4.8508599999999999*_t11*_t151 + 10.3947*_t11*_t59 + 11.087679999999999*_t132*_t147 + 33.263039999999997*_t133*_t147 - 5.8748693333333328*_t147*_t149 - _t148*_t61 + _t148*_t68 + 0.47807999999999995*_t148 + 0.41832000000000003*_t151 + 0.89639999999999997*_t59 - 3.671793333333333*_t66) + _t19*(-146.40127999999999*_hc3[0]*_t153 - 8.6643822222222227*_hc3[0]*_t154 - 18.566533333333332*_hc3[0]*_t70 - 91.500799999999998*_hc3[0]*_t74 + 2.6763488888888887*_hc3[1]*_t36*_t62*_t7 + 5.7350333333333321*_hc3[2]*_t56*_t57 + 3.0586844444444439*_hc3[3]*_t146*_t8 - 48.800426666666667*_t142*_t147 - _t152*_t72 - _t152*_t77 - 29.706453333333329*_t153 - 21.350186666666669*_t154*_t17 - 45.750399999999999*_t17*_t70 - 18.566533333333332*_t74) + 0.2e1*_t34*_t98 + _t40*_t55 + _t42*_t81 + _t44*_t91);
  const double d3F_dna_dgaa2 = _t117 + na*(_t110*_t25 + _t116*_t34 + _t16*(-0.3671793333333333*_hc4[0]*_hc4[1]*_t159 + 0.3671793333333333*_hc4[0]*_hc4[2]*_t105*_t56*_t84 + 0.7343586666666666*_hc4[0]*_hc4[3]*_t155*_t36 + 2.2030759999999998*_hc4[1]*_hc4[2]*_t155*_t36 + 1.0394699999999999*_hc4[1]*_t101*_t11*_t26*_t7 + 0.089639999999999997*_hc4[1]*_t101*_t26*_t7 + 0.3671793333333333*_t105*_t56*_t65*_t84 - 2.0789399999999998*_t105*_t89 - 1.0394699999999999*_t11*_t158 - 4.1578799999999996*_t132*_t156 - 12.47364*_t133*_t156 - _t157*_t90 - 0.17927999999999999*_t157 - 0.089639999999999997*_t158) + _t19*(54.900480000000002*_hc3[0]*_t161 - 1.8566533333333333*_hc3[0]*_t162 + _hc3[0]*_t164*_t92 + 9.1500800000000009*_t105*_t96 + 18.300160000000002*_t142*_t156 + _t160*_t93 + _t160*_t97 - 1.1470066666666665*_t160 + 11.13992*_t161 - _t162*_t165 + 0.57350333333333325*_t162 + _t163*_t165 - 0.57350333333333325*_t163 + _t164*_t94));
  const double d3F_dgaa3 = na*(_t16*(-0.27538449999999998*_hc4[0]*_t167 - 0.41307674999999999*_hc4[0]*_t170 + _t106*_t175 + _t109*_t167 + 1.559205*_t132*_t166 + 4.6776149999999994*_t133*_t166 - 2.3388074999999997*_t137*_t173 - 0.82615349999999999*_t149*_t166 + 0.067229999999999998*_t167 + _t170*_t176 + 0.10084499999999999*_t170 - _t174*_t176 - 0.10084499999999999*_t174 + _t175*_t65) + _t19*(2.0887349999999998*_hc3[0]*_hc3[2]*_t171*_t48*_t56 + 10.293839999999999*_hc3[0]*_t171*_t48*_t56*_t73 - 20.587679999999999*_hc3[0]*_t178 - 2.0887349999999998*_hc3[0]*_t179 + 0.64519124999999999*_hc3[1]*_t168*_t6*_t7 + 5.1469199999999997*_hc3[2]*_t17*_t171*_t48*_t56 + 0.4301275*_hc3[3]*_t101*_t120 - 0.64519124999999999*_t111*_t172 - _t113*_t177 - _t115*_t177 - 6.8625600000000002*_t142*_t166 - 5.1469199999999997*_t17*_t179 + 2.0887349999999998*_t171*_t48*_t56*_t73 - 4.1774699999999996*_t178));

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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.12e2);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t5 = _t3*_t4;
  const double _t6 = POW_1_3(0.6e1);
  const double _t7 = _t2*_t6;
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = M_CBRT2;
  const double _t10 = sqrt(gaa);
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t15 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t16 = (0.2e1*_t9 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.2e1*_t9 - 0.2e1);
  const double _t24 = (0.1e1 / 0.12e2)*_t8;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t29 = _t11*_t28;
  const double _t38 = (0.1e1 / (_t10));
  const double _t39 = _t38*_t9;
  const double _t40 = _t39*_t8;
  const double _t54 = (0.1e1 / 0.9e1)*_t28;
  const double _t55 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t56 = (0.1e1 / 0.36e2)*_t55;
  const double _t57 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t58 = POW_1_3(0.18e2)*_t57;
  const double _t63 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t64 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t65 = _t63*_t64;
  const double _t69 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t70 = _t11*_t69;
  const double _t91 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t92 = _t63*_t91;
  const double _t94 = _t28*_t39;
  const double _t108 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t109 = (0.1e1 / (_t108));
  const double _t110 = _t109*_t9;
  const double _t111 = _t110*_t8;
  const double _t113 = (0.1e1 / (gaa));
  const double _t115 = _t55*_t63;
  const double _t116 = _t113*_t115;
  const double _t129 = (0.1e1 / (M_PI));
  const double _t131 = (0.1e1 / (na * na * na * na));
  const double _t132 = (0.1e1 / 0.36e2)*_t131;
  const double _t133 = (0.7e1 / 0.27e2)*_t69;
  const double _t134 = (0.1e1 / 0.9e1)*_t91;
  const double _t143 = pow(na, -0.7e1);
  const double _t144 = _t108*_t143;
  const double _t146 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t147 = _t146*_t63;
  const double _t152 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t153 = _t11*_t152;
  const double _t163 = 69.315057777777781*gaa;
  const double _t173 = pow(na, -0.6e1);
  const double _t174 = _t10*_t173;
  const double _t178 = _t39*_t69;
  const double _t192 = pow(na, -0.5e1);
  const double _t193 = _t192*_t38;
  const double _t195 = 0.089639999999999997*_t113;
  const double _t196 = _t110*_t28;
  const double _t202 = 0.57350333333333325*_t113;
  const double _t203 = 1.8566533333333333*_t113;
  const double _t208 = _t109*_t131;
  const double _t210 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t211 = _t210*_t9;
  const double _t212 = _t211*_t8;
  const double _t214 = (gaa * gaa);
  const double _t215 = (0.1e1 / (_t214));
  const double _t216 = _t115*_t215;
  const double _t218 = 0.41307674999999999*_t216;
  const double _t228 = (0.2e1 / 0.9e1)*_t192;
  const double _t229 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t230 = (0.1e1 / 0.216e3)*_t229/(M_PI * M_CBRTPI);
  const double _t231 = _t1*_t230;
  const double _t232 = (0.70e2 / 0.81e2)*_t152;
  const double _t233 = (0.40e2 / 0.81e2)*_t64;
  const double _t235 = pow(na, -0.8e1);
  const double _t236 = _t108*_t235;
  const double _t238 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t239 = _t238*_t63;
  const double _t240 = _t239*gaa;
  const double _t242 = _t11*_t229;
  const double _t244 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t245 = _t214*_t244;
  const double _t246 = _t245*_t9;
  const double _t268 = _t10*_t143;
  const double _t270 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t271 = _t270*gaa;
  const double _t272 = _t271*_t9;
  const double _t274 = _t152*_t39;
  const double _t284 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t285 = _t284*_t9;
  const double _t287 = _t173*_t38;
  const double _t291 = _t110*_t69;
  const double _t293 = 0.85675177777777778*_t113;
  const double _t299 = 4.3321911111111113*_t113;
  const double _t300 = _t211*_t28;
  const double _t301 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t303 = 0.55076899999999995*_t215;
  const double _t304 = _t113*_t301;
  const double _t305 = _t304*_t9;
  const double _t313 = 2.78498*_t215;
  const double _t314 = _t131*_t210;
  const double _t316 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t317 = _t316*_t8*_t9;
  const double _t319 = (0.1e1 / (gaa * gaa * gaa));
  const double _t320 = _t215*_t229;
  const double _t321 = _t229*_t9;
  const double _t322 = _t115*_t319;
  const double _t327 = _t320*_t9;
  double _hc0[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t5, _hc0);
  double _hc1[5];
  DMC_z1(p, _t5, _hc1);
  double _hc2[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t4*_t7, _hc2);
  double _hc3[5];
  b97_u_mgamma0p00600000000000000(p, _t12, _hc3);
  double _hc4[5];
  b97_u_mgamma0p200000000000000(p, _t12, _hc4);
  const double _t13 = ((_hc4[0]) * (_hc4[0]));
  const double _t14 = 1.0394699999999999*((_hc4[0]) * (_hc4[0]) * (_hc4[0])) + 0.26891999999999999*_hc4[0] - 0.55076899999999995*_t13 + 0.0136823;
  const double _t17 = my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0]*_t16);
  const double _t18 = 0.2e1*_t17;
  const double _t19 = ((_hc3[0]) * (_hc3[0]));
  const double _t20 = -4.5750400000000004*((_hc3[0]) * (_hc3[0]) * (_hc3[0])) + 1.72051*_hc3[0] - 2.78498*_t19 + 0.836897;
  const double _t21 = _hc2[0] - _t18;
  const double _t22 = _t14*_t18 + _t20*_t21;
  const double _t23 = _hc0[1]*_t3;
  const double _t25 = _hc1[1]*_t16*_t3;
  const double _t26 = my_piecewise3(_t15, 0, -_t23*_t24 - _t24*_t25);
  const double _t27 = 0.2e1*_t26;
  const double _t30 = _hc4[1]*_t29;
  const double _t31 = 1.4687173333333332*_hc4[0]*_hc4[1]*_t10*_t28*_t9 - 4.1578799999999996*_t13*_t30 - 0.35855999999999999*_t30;
  const double _t32 = _hc3[1]*_t29;
  const double _t33 = 7.4266133333333331*_hc3[0]*_t32 + 18.300160000000002*_t19*_t32 - 2.294013333333333*_t32;
  const double _t34 = _t21*_t33;
  const double _t35 = _hc2[1]*_t7;
  const double _t36 = -_t27 - 0.1e1 / 0.6e1*_t35*_t8;
  const double _t37 = _t20*_t36;
  const double _t41 = 0.13446*_hc4[1];
  const double _t42 = _hc4[1]*_t40;
  const double _t43 = 0.55076899999999995*_hc4[0];
  const double _t44 = 1.559205*_t13;
  const double _t45 = _t40*_t41 - _t42*_t43 + _t42*_t44;
  const double _t46 = _hc3[1]*_t40;
  const double _t47 = 2.78498*_hc3[0];
  const double _t48 = 6.8625600000000002*_t19;
  const double _t49 = 0.86025499999999999*_hc3[1]*_t38*_t8*_t9 - _t46*_t47 - _t46*_t48;
  const double _t50 = _t18*_t45 + _t21*_t49;
  const double _t51 = 0.4e1*_t26;
  const double _t52 = 0.4e1*_t31;
  const double _t53 = _t33*_t36;
  const double _t59 = _hc0[2]*_t58;
  const double _t60 = _hc1[2]*_t16*_t58;
  const double _t61 = my_piecewise3(_t15, 0, _t23*_t54 + _t25*_t54 + _t56*_t59 + _t56*_t60);
  const double _t62 = 0.2e1*_t61;
  const double _t66 = _hc4[2]*_t65;
  const double _t67 = _t66*gaa;
  const double _t68 = 1.9582897777777775*_hc4[0];
  const double _t71 = _hc4[1]*_t70;
  const double _t72 = ((_hc4[1]) * (_hc4[1]));
  const double _t73 = _t65*_t72;
  const double _t74 = _t73*gaa;
  const double _t75 = 5.5438399999999994*_t13;
  const double _t76 = -3.4270071111111111*_hc4[0]*_t71 + 11.087679999999999*_hc4[0]*_t74 + 9.7017199999999999*_t13*_t71 - _t67*_t68 + _t67*_t75 + 0.47807999999999995*_t67 + 0.83664000000000005*_t71 - 1.9582897777777775*_t74;
  const double _t77 = _hc3[2]*_t65;
  const double _t78 = _t77*gaa;
  const double _t79 = 9.9021511111111096*_hc3[0];
  const double _t80 = ((_hc3[1]) * (_hc3[1]));
  const double _t81 = _t65*_t80;
  const double _t82 = _t81*gaa;
  const double _t83 = _hc3[1]*_t70;
  const double _t84 = 24.400213333333333*_t19;
  const double _t85 = -48.800426666666667*_hc3[0]*_t82 - 17.328764444444445*_hc3[0]*_t83 + 5.3526977777777773*_hc3[1]*_t10*_t69*_t9 + 3.0586844444444439*_hc3[2]*_t63*_t64*gaa - 42.700373333333339*_t19*_t83 - _t78*_t79 - _t78*_t84 - 9.9021511111111096*_t82;
  const double _t86 = _t21*_t85;
  const double _t87 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2]*_t57;
  const double _t88 = (0.2e1 / 0.9e1)*_t28*_t35 + _t56*_t87 - _t62;
  const double _t89 = _t20*_t88;
  const double _t90 = _t36*_t49;
  const double _t93 = _hc4[2]*_t92;
  const double _t95 = _hc4[1]*_t94;
  const double _t96 = _t72*_t92;
  const double _t97 = _hc4[0]*_t96;
  const double _t98 = 2.0789399999999998*_t13;
  const double _t99 = 0.7343586666666666*_hc4[0]*_hc4[1]*_t28*_t38*_t9 + 0.7343586666666666*_hc4[0]*_hc4[2]*_t63*_t91 + 0.7343586666666666*_t63*_t72*_t91 - _t93*_t98 - 0.17927999999999999*_t93 - _t95*_t98 - 0.17927999999999999*_t95 - 4.1578799999999996*_t97;
  const double _t100 = _hc3[2]*_t92;
  const double _t101 = 3.7133066666666665*_hc3[0];
  const double _t102 = _t80*_t92;
  const double _t103 = _hc3[1]*_t94;
  const double _t104 = _hc3[0]*_t102;
  const double _t105 = 9.1500800000000009*_t19;
  const double _t106 = _t100*_t101 + _t100*_t105 - 1.1470066666666665*_t100 + _t101*_t103 + 3.7133066666666665*_t102 + _t103*_t105 - 1.1470066666666665*_t103 + 18.300160000000002*_t104;
  const double _t107 = _t106*_t21;
  const double _t112 = _hc4[1]*_t111;
  const double _t114 = _hc4[0]*_hc4[2];
  const double _t117 = 0.77960249999999998*_t13;
  const double _t118 = 0.27538449999999998*_hc4[0]*_hc4[1]*_t109*_t8*_t9 + 1.559205*_hc4[0]*_t113*_t55*_t63*_t72 + 0.77960249999999998*_hc4[2]*_t113*_t13*_t55*_t63 + 0.067229999999999998*_hc4[2]*_t113*_t55*_t63 - _t112*_t117 - 0.067229999999999998*_t112 - 0.27538449999999998*_t114*_t116 - 0.27538449999999998*_t116*_t72;
  const double _t119 = _hc3[2]*_t113;
  const double _t120 = _t115*_t119;
  const double _t121 = 1.39249*_hc3[0];
  const double _t122 = _t116*_t80;
  const double _t123 = 3.4312800000000001*_t19;
  const double _t124 = 1.39249*_hc3[0]*_hc3[1]*_t109*_t8*_t9 - 6.8625600000000002*_hc3[0]*_t122 + 3.4312800000000001*_hc3[1]*_t109*_t19*_t8*_t9 - 0.4301275*_hc3[1]*_t111 + 0.4301275*_hc3[2]*_t113*_t55*_t63 - _t120*_t121 - _t120*_t123 - 1.39249*_t122;
  const double _t125 = _t118*_t18 + _t124*_t21;
  const double _t126 = 0.12e2*_t26;
  const double _t127 = 0.6e1*_t61;
  const double _t128 = 0.6e1*_t76;
  const double _t130 = _hc0[3]*_t129;
  const double _t135 = _hc1[3]*_t129*_t16;
  const double _t136 = my_piecewise3(_t15, 0, -_t130*_t132 - _t132*_t135 - _t133*_t23 - _t133*_t25 - _t134*_t59 - _t134*_t60);
  const double _t137 = 0.2e1*_t136;
  const double _t138 = _t33*_t88;
  const double _t139 = _t36*_t85;
  const double _t140 = _hc2[3]*_t129;
  const double _t141 = -_t132*_t140 - _t134*_t87 - _t137 - 0.14e2 / 0.27e2*_t35*_t69;
  const double _t142 = _t141*_t20;
  const double _t145 = _hc4[3]*_t144;
  const double _t148 = _hc4[2]*_t147;
  const double _t149 = _t148*gaa;
  const double _t150 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t151 = _hc4[1]*_t114;
  const double _t154 = _hc4[1]*_t153;
  const double _t155 = _hc4[0]*_t147*_t72;
  const double _t156 = 11.423357037037038*_hc4[0]*_hc4[1]*_t10*_t152*_t9 + 13.708028444444444*_hc4[0]*_hc4[2]*_t146*_t63*gaa + 5.2221060740740732*_hc4[0]*_hc4[3]*_t108*_t143 + 15.66631822222222*_hc4[1]*_hc4[2]*_t108*_t143 - 14.783573333333331*_t13*_t145 - 38.80688*_t13*_t149 - 32.339066666666668*_t13*_t154 - 29.567146666666662*_t144*_t150 - 88.701439999999991*_t144*_t151 - 1.2748799999999998*_t145 + 13.708028444444444*_t146*_t63*_t72*gaa - 3.3465599999999998*_t149 - 2.7888000000000002*_t154 - 77.613759999999999*_t155*gaa;
  const double _t157 = _hc3[3]*_t144;
  const double _t158 = _hc3[2]*_t147;
  const double _t159 = _t158*gaa;
  const double _t160 = _hc3[1]*_hc3[2];
  const double _t161 = _t144*_t160;
  const double _t162 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t164 = _hc3[0]*_t158;
  const double _t165 = _hc3[1]*_t153;
  const double _t166 = _t147*_t80;
  const double _t167 = _hc3[0]*_t166;
  const double _t168 = 26.40573629629629*_hc3[0]*_t157 + 390.40341333333333*_hc3[0]*_t161 + 57.762548148148156*_hc3[0]*_t165 + 130.13447111111111*_t144*_t162 + 65.067235555555555*_t157*_t19 - 8.1564918518518503*_t157 + 170.80149333333335*_t159*_t19 - 21.410791111111109*_t159 + 79.217208888888877*_t161 + _t163*_t164 + _t163*_t166 + 142.33457777777781*_t165*_t19 - 17.842325925925927*_t165 + 341.60298666666671*_t167*gaa;
  const double _t169 = _t168*_t21;
  const double _t170 = 0.4e1*_t17;
  const double _t171 = _t106*_t36;
  const double _t172 = _t49*_t88;
  const double _t175 = _hc4[3]*_t174;
  const double _t176 = _hc4[0]*_t66;
  const double _t177 = _hc4[1]*_hc4[2];
  const double _t179 = _hc4[1]*_t178;
  const double _t180 = _hc4[0]*_t73;
  const double _t181 = _t13*_t66;
  const double _t182 = -1.7135035555555556*_hc4[0]*_t179 + 4.8508599999999999*_t13*_t179 + 11.087679999999999*_t150*_t174 + 33.263039999999997*_t151*_t174 - 5.8748693333333328*_t174*_t177 - _t175*_t68 + _t175*_t75 + 0.47807999999999995*_t175 - 3.671793333333333*_t176 + 0.41832000000000003*_t179 + 20.789400000000001*_t180 + 10.3947*_t181 + 0.89639999999999997*_t66 - 3.671793333333333*_t73;
  const double _t183 = _hc3[0]*_t77;
  const double _t184 = _hc3[3]*_t174;
  const double _t185 = _t160*_t174;
  const double _t186 = _hc3[0]*_t81;
  const double _t187 = _t19*_t77;
  const double _t188 = _hc3[1]*_t178;
  const double _t189 = -146.40127999999999*_hc3[0]*_t185 - 8.6643822222222227*_hc3[0]*_t188 + 2.6763488888888887*_hc3[1]*_t38*_t69*_t9 + 5.7350333333333321*_hc3[2]*_t63*_t64 + 3.0586844444444439*_hc3[3]*_t10*_t173 - 48.800426666666667*_t162*_t174 - 18.566533333333332*_t183 - _t184*_t79 - _t184*_t84 - 29.706453333333329*_t185 - 91.500799999999998*_t186 - 45.750399999999999*_t187 - 21.350186666666669*_t188*_t19 - 18.566533333333332*_t81;
  const double _t190 = _t189*_t21;
  const double _t191 = _t124*_t36;
  const double _t194 = _hc4[3]*_t193;
  const double _t197 = 1.0394699999999999*_t13;
  const double _t198 = -0.3671793333333333*_hc4[0]*_hc4[1]*_t196 + 0.3671793333333333*_hc4[0]*_hc4[2]*_t113*_t63*_t91 + 0.7343586666666666*_hc4[0]*_hc4[3]*_t192*_t38 + 2.2030759999999998*_hc4[1]*_hc4[2]*_t192*_t38 + 1.0394699999999999*_hc4[1]*_t109*_t13*_t28*_t9 + 0.089639999999999997*_hc4[1]*_t109*_t28*_t9 - _t113*_t197*_t93 + 0.3671793333333333*_t113*_t63*_t72*_t91 - 2.0789399999999998*_t113*_t97 - 4.1578799999999996*_t150*_t193 - 12.47364*_t151*_t193 - _t194*_t98 - 0.17927999999999999*_t194 - _t195*_t93;
  const double _t199 = _hc3[3]*_t193;
  const double _t200 = _t160*_t193;
  const double _t201 = _hc3[1]*_t196;
  const double _t204 = _hc3[0]*_t203;
  const double _t205 = 4.5750400000000004*_t19;
  const double _t206 = 54.900480000000002*_hc3[0]*_t200 - 1.8566533333333333*_hc3[0]*_t201 + _t100*_t113*_t205 - _t100*_t202 + _t100*_t204 + _t101*_t199 + _t102*_t203 + 9.1500800000000009*_t104*_t113 + _t105*_t199 + 18.300160000000002*_t162*_t193 - 1.1470066666666665*_t199 + 11.13992*_t200 - _t201*_t205 + 0.57350333333333325*_t201;
  const double _t207 = _t206*_t21;
  const double _t209 = _hc4[3]*_t208;
  const double _t213 = _hc4[1]*_t212;
  const double _t217 = _hc4[2]*_t216;
  const double _t219 = 1.1694037499999999*_t13;
  const double _t220 = -0.27538449999999998*_hc4[0]*_t209 - 0.41307674999999999*_hc4[0]*_t213 - 2.3388074999999997*_hc4[0]*_t216*_t72 + _t114*_t218 + _t117*_t209 + 1.559205*_t150*_t208 + 4.6776149999999994*_t151*_t208 - 0.82615349999999999*_t177*_t208 + 0.067229999999999998*_t209 + _t213*_t219 + 0.10084499999999999*_t213 - _t217*_t219 - 0.10084499999999999*_t217 + _t218*_t72;
  const double _t221 = _hc3[3]*_t208;
  const double _t222 = _t160*_t208;
  const double _t223 = _hc3[1]*_t212;
  const double _t224 = 2.0887349999999998*_hc3[0]*_hc3[2]*_t215*_t55*_t63 + 10.293839999999999*_hc3[0]*_t215*_t55*_t63*_t80 - 20.587679999999999*_hc3[0]*_t222 - 2.0887349999999998*_hc3[0]*_t223 + 0.64519124999999999*_hc3[1]*_t210*_t8*_t9 + 5.1469199999999997*_hc3[2]*_t19*_t215*_t55*_t63 - 0.64519124999999999*_hc3[2]*_t216 + 0.4301275*_hc3[3]*_t109*_t131 - _t121*_t221 - _t123*_t221 - 6.8625600000000002*_t162*_t208 - 5.1469199999999997*_t19*_t223 + 2.0887349999999998*_t215*_t55*_t63*_t80 - 4.1774699999999996*_t222;
  const double _t225 = _t18*_t220 + _t21*_t224;
  const double _t226 = 0.8e1*_t136;
  const double _t227 = 0.8e1*_t156;
  const double _t234 = 0.2e1*my_piecewise3(_t15, 0, _hc0[4]*_t231 + _hc1[4]*_t16*_t231 + _t130*_t228 + _t135*_t228 + _t23*_t232 + _t232*_t25 + _t233*_t59 + _t233*_t60);
  const double _t237 = _hc4[3]*_t236;
  const double _t241 = _hc4[2]*_t240;
  const double _t243 = _hc4[1]*_t242;
  const double _t247 = _hc4[4]*_t246;
  const double _t248 = _t240*_t72;
  const double _t249 = _hc4[1]*_hc4[3];
  const double _t250 = _t246*_t249;
  const double _t251 = ((_hc4[2]) * (_hc4[2]));
  const double _t252 = _t246*_t251;
  const double _t253 = _hc4[2]*_t72;
  const double _t254 = _hc3[3]*_t236;
  const double _t255 = _t160*_t236;
  const double _t256 = _hc3[2]*gaa;
  const double _t257 = _t239*_t256;
  const double _t258 = _t240*_t80;
  const double _t259 = _hc3[1]*_t242;
  const double _t260 = _hc3[4]*_t9;
  const double _t261 = _t245*_t260;
  const double _t262 = _hc3[1]*_hc3[3];
  const double _t263 = _t246*_t262;
  const double _t264 = ((_hc3[2]) * (_hc3[2]));
  const double _t265 = _t246*_t264;
  const double _t266 = _hc3[2]*_t80;
  const double _t267 = 0.6e1*_t182;
  const double _t269 = _hc4[3]*_t268;
  const double _t273 = _hc4[4]*_t272;
  const double _t275 = _hc4[1]*_t274;
  const double _t276 = _hc3[3]*_t268;
  const double _t277 = _t260*_t271;
  const double _t278 = _t160*_t268;
  const double _t279 = _t262*_t272;
  const double _t280 = _hc3[1]*_t274;
  const double _t281 = _t264*_t9;
  const double _t282 = _t271*_t281;
  const double _t283 = _t80*_t9;
  const double _t286 = _hc4[4]*_t285;
  const double _t288 = _hc4[3]*_t287;
  const double _t289 = _t249*_t285;
  const double _t290 = _t251*_t285;
  const double _t292 = _hc4[1]*_t291;
  const double _t294 = _hc3[4]*_t285;
  const double _t295 = _t262*_t285;
  const double _t296 = _hc3[3]*_t287;
  const double _t297 = _t160*_t287;
  const double _t298 = _t264*_t285;
  const double _t302 = _hc4[4]*_t9;
  const double _t306 = _t251*_t9;
  const double _t307 = _t109*_t160*_t192;
  const double _t308 = _hc3[1]*_t300;
  const double _t309 = _t260*_t301;
  const double _t310 = _t100*_t215;
  const double _t311 = _t262*_t305;
  const double _t312 = _t281*_t304;
  const double _t315 = _hc4[3]*_t314;
  const double _t318 = _hc4[1]*_t317;
  const double _t323 = _t260*_t320;
  const double _t324 = _hc3[2]*_t322;
  const double _t325 = _t281*_t320;
  const double _t326 = _t322*_t80;

  const double zk = _t22;
  const double dF_dna = _t22 + na*(_t14*_t27 + _t18*_t31 + _t34 + _t37);
  const double dF_dgaa = _t50*na;
  const double d2F_dna2 = _t14*_t51 + _t17*_t52 + 0.2e1*_t34 + 0.2e1*_t37 + na*(_t14*_t62 + _t18*_t76 + _t26*_t52 + 0.2e1*_t53 + _t86 + _t89);
  const double d2F_dna_dgaa = _t50 + na*(_t107 + _t18*_t99 + _t27*_t45 + _t90);
  const double d2F_dgaa2 = _t125*na;
  const double d3F_dna3 = _t126*_t31 + _t127*_t14 + _t128*_t17 + 0.6e1*_t53 + 0.3e1*_t86 + 0.3e1*_t89 + na*(_t127*_t31 + _t128*_t26 + _t137*_t14 + 0.3e1*_t138 + 0.3e1*_t139 + _t142 + _t156*_t18 + _t169);
  const double d3F_dna2_dgaa = 0.2e1*_t107 + _t170*_t99 + _t45*_t51 + 0.2e1*_t90 + na*(0.2e1*_t171 + _t172 + _t18*_t182 + _t190 + _t45*_t62 + _t51*_t99);
  const double d3F_dna_dgaa2 = _t125 + na*(_t118*_t27 + _t18*_t198 + _t191 + _t207);
  const double d3F_dgaa3 = _t225*na;
  const double d4F_dna4 = 0.12e2*_t138 + 0.12e2*_t139 + _t14*_t226 + 0.4e1*_t142 + 0.4e1*_t169 + _t17*_t227 + 0.24e2*_t26*_t76 + 0.24e2*_t31*_t61 + na*(_t14*_t234 + 0.4e1*_t141*_t33 + 0.4e1*_t168*_t36 + _t18*(-73.109485037037018*_hc4[0]*_t237 - 49.501213827160491*_hc4[0]*_t243 - 6.9628080987654304*_hc4[0]*_t247 + 526.0488177777778*_hc4[0]*_t248 + 157.69144888888886*_hc4[0]*_t250 + 118.26858666666665*_hc4[0]*_t252 - 92.90997056790124*_t114*_t240 + 206.97002666666663*_t13*_t237 + 263.0244088888889*_t13*_t241 + 140.13595555555554*_t13*_t243 + 19.711431111111107*_t13*_t247 + 413.94005333333325*_t150*_t236 + 1241.8201599999998*_t151*_t236 - 219.32845511111108*_t177*_t236 + 17.848319999999998*_t237 + 22.68224*_t241 + 12.0848*_t243 + 236.5371733333333*_t246*_t253 + 1.6998399999999996*_t247 - 92.90997056790124*_t248 - 27.851232395061722*_t250 - 20.888424296296293*_t252) + _t20*(_hc2[4]*_t230*_t6 + _t140*_t228 + (0.140e3 / 0.81e2)*_t152*_t35 + _t233*_t87 - _t234) + _t21*(-369.68030814814813*_hc3[0]*_t254 - 5465.6477866666664*_hc3[0]*_t255 - 469.80205827160501*_hc3[0]*_t257 - 2315.3091318518523*_hc3[0]*_t258 - 250.30437530864199*_hc3[0]*_t259 - 35.207648395061717*_hc3[0]*_t261 - 694.05051259259255*_hc3[0]*_t263 - 520.53788444444444*_hc3[0]*_t265 + 77.316745679012342*_hc3[1]*_t10*_t229*_t9 + 145.11758419753085*_hc3[2]*_t238*_t63*gaa + 114.1908859259259*_hc3[3]*_t108*_t235 + 10.875322469135799*_hc3[4]*_t214*_t244*_t9 - 1821.8825955555558*_t162*_t236 - 910.94129777777789*_t19*_t254 - 1157.6545659259261*_t19*_t257 - 616.7831703703705*_t19*_t259 - 86.756314074074069*_t19*_t261 - 1041.0757688888889*_t246*_t266 - 1109.0409244444443*_t255 - 469.80205827160501*_t258 - 140.83059358024687*_t263 - 105.62294518518516*_t265) + _t226*_t31 + _t227*_t26 + 0.12e2*_t61*_t76 + 0.6e1*_t85*_t88);
  const double d4F_dna3_dgaa = _t126*_t99 + _t127*_t45 + _t17*_t267 + 0.6e1*_t171 + 0.3e1*_t172 + 0.3e1*_t190 + na*(0.3e1*_t106*_t88 + _t127*_t99 + _t137*_t45 + _t141*_t49 + _t18*(5.7116785185185188*_hc4[0]*_hc4[1]*_t152*_t38*_t9 + 19.419706962962962*_hc4[0]*_hc4[2]*_t146*_t63 + 21.541187555555553*_hc4[0]*_hc4[3]*_t10*_t143 + 2.6110530370370366*_hc4[0]*_hc4[4]*_t270*_t9*gaa - 59.134293333333325*_hc4[0]*_t249*_t272 - 44.350719999999995*_hc4[0]*_t251*_t272 + 64.623562666666658*_hc4[1]*_hc4[2]*_t10*_t143 + 10.444212148148146*_hc4[1]*_hc4[3]*_t270*_t9*gaa - 54.976413333333333*_t13*_t148 - 60.982239999999997*_t13*_t269 - 7.3917866666666656*_t13*_t273 - 16.169533333333334*_t13*_t275 + 19.419706962962962*_t146*_t63*_t72 - 4.7409599999999994*_t148 - 121.96447999999999*_t150*_t268 - 365.89343999999994*_t151*_t268 - 109.95282666666667*_t155 + 7.8331591111111099*_t251*_t270*_t9*gaa - 88.701439999999991*_t253*_t272 - 5.2588799999999996*_t269 - 0.6374399999999999*_t273 - 1.3944000000000001*_t275) + 0.3e1*_t189*_t36 + _t21*(108.92366222222222*_hc3[0]*_t276 + 13.202868148148145*_hc3[0]*_t277 + 1610.41408*_hc3[0]*_t278 + 260.26894222222222*_hc3[0]*_t279 + 28.881274074074078*_hc3[0]*_t280 + 195.20170666666667*_hc3[0]*_t282 + 241.96878222222227*_t158*_t19 - 30.331954074074073*_t158 + 536.80469333333338*_t162*_t268 + 98.196331851851852*_t164 + 98.196331851851852*_t166 + 483.93756444444455*_t167 + 268.40234666666669*_t19*_t276 + 32.533617777777778*_t19*_t277 + 71.167288888888905*_t19*_t280 + 390.40341333333333*_t256*_t270*_t283 - 33.645528888888883*_t276 - 4.0782459259259252*_t277 + 326.77098666666666*_t278 + 52.81147259259258*_t279 - 8.9211629629629634*_t280 + 39.608604444444438*_t282) + _t26*_t267);
  const double d4F_dna2_dgaa2 = _t118*_t51 + _t170*_t198 + 0.2e1*_t191 + 0.2e1*_t207 + na*(_t118*_t62 + _t124*_t88 + _t18*(-0.97914488888888873*_hc4[0]*_t286 - 4.650938222222222*_hc4[0]*_t288 + 22.175359999999998*_hc4[0]*_t289 + 16.631519999999998*_hc4[0]*_t290 + 0.85675177777777778*_hc4[0]*_t292 + 4.8508599999999999*_t113*_t180 + 2.42543*_t113*_t181 + 0.20916000000000001*_t113*_t66 + 2.7719199999999997*_t13*_t286 + 13.16662*_t13*_t288 - 2.42543*_t13*_t292 + 26.33324*_t150*_t287 + 78.999719999999996*_t151*_t287 - _t176*_t293 - 13.952814666666665*_t177*_t287 + 33.263039999999997*_t253*_t285 + 0.23903999999999997*_t286 + 1.13544*_t288 - 3.9165795555555549*_t289 - 2.9374346666666664*_t290 - 0.20916000000000001*_t292 - _t293*_t73) + _t198*_t51 + 0.2e1*_t206*_t36 + _t21*(4.3321911111111113*_hc3[0]*_hc3[1]*_t109*_t69*_t9 - 4.9510755555555548*_hc3[0]*_t294 - 97.600853333333333*_hc3[0]*_t295 - 23.517608888888887*_hc3[0]*_t296 - 347.70303999999999*_hc3[0]*_t297 - 73.200639999999993*_hc3[0]*_t298 + 10.675093333333335*_hc3[1]*_t109*_t19*_t69*_t9 - 1.3381744444444443*_hc3[1]*_t291 + 1.3381744444444443*_hc3[2]*_t113*_t63*_t64 + 7.2643755555555538*_hc3[3]*_t173*_t38 + 1.5293422222222219*_hc3[4]*_t284*_t9 - 21.350186666666669*_t113*_t186 - 10.675093333333335*_t113*_t187 - 115.90101333333334*_t162*_t287 - _t183*_t299 - 12.200106666666667*_t19*_t294 - 57.950506666666669*_t19*_t296 - 146.40127999999999*_t266*_t285 - 19.804302222222219*_t295 - 70.552826666666661*_t297 - 14.853226666666664*_t298 - _t299*_t81));
  const double d4F_dna_dgaa3 = _t225 + na*(_t18*(8.8817841970012523e-16*_hc4[0]*_hc4[1]*_hc4[2]*_t109*_t192 + 0.55076899999999995*_hc4[0]*_hc4[1]*_t210*_t28*_t9 + 0.3671793333333333*_hc4[0]*_hc4[4]*_t113*_t301*_t9 + 3.1184099999999999*_hc4[0]*_t215*_t63*_t72*_t91 - 8.3157599999999992*_hc4[0]*_t249*_t305 - 6.2368199999999998*_hc4[0]*_t304*_t306 + 1.4687173333333332*_hc4[1]*_hc4[3]*_t113*_t301*_t9 - _hc4[1]*_t300*_t44 + 1.559205*_hc4[2]*_t13*_t215*_t63*_t91 + 0.13446*_hc4[2]*_t215*_t63*_t91 + 1.1015379999999999*_t113*_t251*_t301*_t9 - _t195*_t301*_t302 - _t197*_t302*_t304 - _t215*_t43*_t93 - 12.47364*_t253*_t305 - _t300*_t41 - _t303*_t96) + _t21*(3.5527136788005009e-15*_hc3[0]*_t307 + 36.600320000000004*_hc3[0]*_t311 + 27.450240000000001*_hc3[0]*_t312 - _t102*_t313 - 13.72512*_t104*_t215 + 54.900480000000002*_t119*_t283*_t301 - _t202*_t309 + _t204*_t309 + _t205*_t260*_t304 - 2.2204460492503131e-16*_t307 + _t308*_t47 + _t308*_t48 - 0.86025499999999988*_t308 - _t310*_t47 - _t310*_t48 + 0.86025499999999988*_t310 + 7.4266133333333331*_t311 + 5.56996*_t312) + _t220*_t27 + _t224*_t36);
  const double d4F_dgaa4 = na*(_t18*(3.1184099999999999*_hc4[0]*_hc4[1]*_hc4[3]*_t215*_t229*_t9 + 1.032691875*_hc4[0]*_hc4[1]*_t316*_t8*_t9 + 0.82615349999999999*_hc4[0]*_hc4[3]*_t131*_t210 + 2.3388074999999997*_hc4[0]*_t215*_t229*_t251*_t9 - 0.13769224999999999*_hc4[0]*_t302*_t320 + 5.8470187499999993*_hc4[0]*_t319*_t55*_t63*_t72 + 2.4784604999999997*_hc4[1]*_hc4[2]*_t131*_t210 + 2.9235093749999996*_hc4[2]*_t13*_t319*_t55*_t63 + 4.6776149999999994*_hc4[2]*_t215*_t229*_t72*_t9 + 0.25211249999999996*_hc4[2]*_t319*_t55*_t63 + 0.38980124999999999*_hc4[4]*_t13*_t215*_t229*_t9 + 0.033614999999999999*_hc4[4]*_t215*_t229*_t9 - 1.032691875*_t114*_t322 - 2.3388074999999997*_t13*_t315 - 2.9235093749999996*_t13*_t318 - 4.6776149999999994*_t150*_t314 - 14.032844999999998*_t151*_t314 - _t249*_t303*_t321 - 0.41307674999999999*_t306*_t320 - 0.20168999999999998*_t315 - 0.25211249999999996*_t318 - 1.032691875*_t322*_t72) + _t21*(61.763039999999997*_hc3[0]*_hc3[1]*_hc3[2]*_t131*_t210 + 5.2218374999999995*_hc3[0]*_hc3[1]*_t316*_t8*_t9 + 4.1774699999999996*_hc3[0]*_hc3[3]*_t131*_t210 - 13.72512*_hc3[0]*_t262*_t327 - 0.696245*_hc3[0]*_t323 - 5.2218374999999995*_hc3[0]*_t324 - 10.293839999999999*_hc3[0]*_t325 - 25.7346*_hc3[0]*_t326 + 12.532409999999999*_hc3[1]*_hc3[2]*_t131*_t210 + 12.8673*_hc3[1]*_t19*_t316*_t8*_t9 - 1.6129781249999999*_hc3[1]*_t317 + 1.6129781249999999*_hc3[2]*_t319*_t55*_t63 + 10.293839999999999*_hc3[3]*_t131*_t19*_t210 - 1.2903825*_hc3[3]*_t314 + 0.21506375*_hc3[4]*_t215*_t229*_t9 + 20.587679999999999*_t131*_t162*_t210 - 1.7156400000000001*_t19*_t323 - 12.8673*_t19*_t324 - _t262*_t313*_t321 - 20.587679999999999*_t266*_t327 - 2.0887349999999998*_t325 - 5.2218374999999995*_t326));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[15];
  b97_u(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*M_SQRT2*sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))), _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, 0.1e1, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, -0.1e1, _hc2);
  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t6 = POW_1_3(_t1);
  const double _t7 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t6;
  const double _t8 = (0.1e1 / 0.2e1)/(M_CBRTPI*_t6);
  const double _t9 = POW_1_3(0.12e2)*_t8;
  const double _t10 = _t9*my_piecewise3(_t4, _t5, _t7/POW_1_3(na));
  const double _t11 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t12 = _t9*my_piecewise3(_t11, _t5, _t7/POW_1_3(nb));
  const double _t13 = na - nb;
  const double _t14 = _t13*_t2;
  const double _t15 = POW_1_3(0.6e1)*_t8;
  const double _t16 = 0.2e1*_t2*na;
  const double _t17 = M_CBRT2;
  const double _t18 = (0.1e1 / ((0.2e1*_t17 - 0.2e1)));
  const double _t19 = _t18*(_hc1[0] + _hc2[0] - 0.2e1);
  const double _t21 = 0.2e1*_t2*nb;
  const double _t24 = (0.1e1 / (_t1 * _t1));
  double _hc3[15];
  DMC(p, _t10, 0, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t10, _hc4);
  double _hc5[15];
  DMC(p, _t12, 0, _hc5);
  double _hc6[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t12, _hc6);
  double _hc7[5];
  opz_pow_n_4_3(p, _t14, _hc7);
  double _hc8[5];
  opz_pow_n_4_3(p, -_t14, _hc8);
  double _hc9[15];
  DMC(p, _t15, 0, _hc9);
  double _hc10[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t15, _hc10);
  double _hc11[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t15, _hc11);
  double _hc12[15];
  b97_u(p, 0.20000000000000001, sqrt(gaa)/(na * POW_1_3(na)), _hc12);
  double _hc13[15];
  b97_u(p, 0.20000000000000001, sqrt(gbb)/(nb * POW_1_3(nb)), _hc13);
  const double _t20 = my_piecewise3(_t16 <= p->zeta_threshold || na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*(_hc3[0]*_t19 + _hc4[0])*my_piecewise3(_t4, p->zeta_threshold, _t16));
  const double _t22 = my_piecewise3(_t21 <= p->zeta_threshold || nb <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*(_hc5[0]*_t19 + _hc6[0])*my_piecewise3(_t11, p->zeta_threshold, _t21));
  const double _t23 = _t18*(_hc7[0] + _hc8[0] - 0.2e1);

  const double zk = _t20*(1.0394699999999999*((_hc12[0]) * (_hc12[0]) * (_hc12[0])) - 0.55076899999999995*((_hc12[0]) * (_hc12[0])) + 0.26891999999999999*_hc12[0] + 0.0136823) + _t22*(1.0394699999999999*((_hc13[0]) * (_hc13[0]) * (_hc13[0])) - 0.55076899999999995*((_hc13[0]) * (_hc13[0])) + 0.26891999999999999*_hc13[0] + 0.0136823) + (-4.5750400000000004*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) - 2.78498*((_hc0[0]) * (_hc0[0])) + 1.72051*_hc0[0] + 0.836897)*(0.4e1*_hc10[0]*_t23*_t24*na*nb*((0.9e1 / 0.4e1)*_t17 - 0.9e1 / 0.4e1)*((_t13 * _t13)*_t24 + 0.1e1) + _hc11[0] + _hc9[0]*(_t13 * _t13 * _t13 * _t13)*_t23/(_t1 * _t1 * _t1 * _t1) - _t20 - _t22);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = M_SQRT2;
  const double _t2 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t4 = sqrt(_t2*gaa + _t3*gbb);
  const double _t5 = na + nb;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = 0.2e1*na;
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t6*(_t7 - _t8) <= 0;
  const double _t10 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t11 = (0.1e1 / (POW_1_3(na)));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = POW_1_3(_t5);
  const double _t14 = _t12*_t13;
  const double _t15 = (0.1e1 / 0.2e1)*_t14;
  const double _t16 = my_piecewise3(_t9, _t10, _t11*_t15);
  const double _t17 = (0.1e1 / 0.2e1)/_t13;
  const double _t18 = (0.1e1 / (M_CBRTPI));
  const double _t19 = POW_1_3(0.12e2)*_t18;
  const double _t20 = _t17*_t19;
  const double _t21 = _t16*_t20;
  const double _t22 = 0.2e1*nb;
  const double _t23 = -_t22;
  const double _t24 = _t6*(-_t23 - _t8) <= 0;
  const double _t25 = (0.1e1 / (POW_1_3(nb)));
  const double _t26 = my_piecewise3(_t24, _t10, _t15*_t25);
  const double _t27 = _t20*_t26;
  const double _t28 = na - nb;
  const double _t29 = _t28*_t6;
  const double _t30 = POW_1_3(0.6e1)*_t18;
  const double _t31 = _t17*_t30;
  const double _t32 = sqrt(gaa);
  const double _t33 = (0.1e1 / (na * POW_1_3(na)));
  const double _t34 = sqrt(gbb);
  const double _t35 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t38 = _t6*_t7;
  const double _t39 = _t38 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t40 = my_piecewise3(_t9, p->zeta_threshold, _t38);
  const double _t41 = M_CBRT2;
  const double _t42 = (0.1e1 / ((0.2e1*_t41 - 0.2e1)));
  const double _t48 = _t22*_t6;
  const double _t49 = _t48 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t50 = my_piecewise3(_t24, p->zeta_threshold, _t48);
  const double _t55 = (_t28 * _t28 * _t28 * _t28);
  const double _t59 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t61 = (0.1e1 / (_t5 * _t5));
  const double _t62 = (_t28 * _t28);
  const double _t63 = _t61*_t62 + 0.1e1;
  const double _t64 = (0.9e1 / 0.4e1)*_t41 - 0.9e1 / 0.4e1;
  const double _t65 = _t63*_t64*nb;
  const double _t70 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t72 = (0.1e1 / (_t4));
  const double _t75 = gaa/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t79 = _t22*_t61;
  const double _t80 = (0.1e1 / 0.6e1)*_t12/(POW_1_3(_t5) * POW_1_3(_t5));
  const double _t81 = _t25*_t80;
  const double _t82 = (0.1e1 / 0.6e1)/(_t5 * POW_1_3(_t5));
  const double _t83 = _t19*_t82;
  const double _t84 = -_t26*_t83;
  const double _t85 = _t20*my_piecewise3(_t24, 0, _t81) + _t84;
  const double _t87 = (0.1e1 / 0.2e1)*_t50;
  const double _t89 = -0.2e1*_t6;
  const double _t90 = _t61*_t7;
  const double _t91 = -_t16*_t83;
  const double _t92 = (0.1e1 / 0.6e1)*_t14;
  const double _t93 = _t11*_t80;
  const double _t94 = _t20*my_piecewise3(_t9, 0, -_t33*_t92 + _t93) + _t91;
  const double _t96 = (0.1e1 / 0.2e1)*_t40;
  const double _t98 = -_t28*_t61;
  const double _t99 = -_t6;
  const double _t100 = _t28*_t61;
  const double _t103 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t104 = 0.2e1*_t103*_t62;
  const double _t105 = _t23 + _t7;
  const double _t107 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t109 = gbb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t111 = _t20*my_piecewise3(_t9, 0, _t93) + _t91;
  const double _t113 = _t20*my_piecewise3(_t24, 0, -_t35*_t92 + _t81) + _t84;
  double _hc0[15];
  b97_u(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t1*_t4, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, 0.1e1, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, -0.1e1, _hc2);
  double _hc3[15];
  DMC(p, _t21, 0, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t21, _hc4);
  double _hc5[15];
  DMC(p, _t27, 0, _hc5);
  double _hc6[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t27, _hc6);
  double _hc7[5];
  opz_pow_n_4_3(p, _t29, _hc7);
  double _hc8[5];
  opz_pow_n_4_3(p, -_t29, _hc8);
  double _hc9[15];
  DMC(p, _t31, 0, _hc9);
  double _hc10[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t31, _hc10);
  double _hc11[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t31, _hc11);
  double _hc12[15];
  b97_u(p, 0.20000000000000001, _t32*_t33, _hc12);
  double _hc13[15];
  b97_u(p, 0.20000000000000001, _t34*_t35, _hc13);
  const double _t36 = ((_hc12[0]) * (_hc12[0]));
  const double _t37 = 1.0394699999999999*((_hc12[0]) * (_hc12[0]) * (_hc12[0])) + 0.26891999999999999*_hc12[0] - 0.55076899999999995*_t36 + 0.0136823;
  const double _t43 = _t42*(_hc1[0] + _hc2[0] - 0.2e1);
  const double _t44 = (0.1e1 / 0.2e1)*_hc3[0]*_t43 + (0.1e1 / 0.2e1)*_hc4[0];
  const double _t45 = my_piecewise3(_t39, 0, _t40*_t44);
  const double _t46 = ((_hc13[0]) * (_hc13[0]));
  const double _t47 = 1.0394699999999999*((_hc13[0]) * (_hc13[0]) * (_hc13[0])) + 0.26891999999999999*_hc13[0] - 0.55076899999999995*_t46 + 0.0136823;
  const double _t51 = (0.1e1 / 0.2e1)*_hc5[0]*_t43 + (0.1e1 / 0.2e1)*_hc6[0];
  const double _t52 = my_piecewise3(_t49, 0, _t50*_t51);
  const double _t53 = ((_hc0[0]) * (_hc0[0]));
  const double _t54 = -4.5750400000000004*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 1.72051*_hc0[0] - 2.78498*_t53 + 0.836897;
  const double _t56 = _hc7[0] + _hc8[0] - 0.2e1;
  const double _t57 = _t42*_t56;
  const double _t58 = _t55*_t57;
  const double _t60 = _hc9[0]*_t59;
  const double _t66 = _hc10[0]*_t65;
  const double _t67 = 0.4e1*_t57;
  const double _t68 = _hc11[0] - _t45 - _t52 + _t58*_t60 + _t61*_t66*_t67*na;
  const double _t69 = _t37*_t45 + _t47*_t52 + _t54*_t68;
  const double _t71 = _hc12[1]*_t32*_t70;
  const double _t73 = _hc0[1]*_t1*_t72;
  const double _t74 = 1.1470066666666665*_t73;
  const double _t76 = _t73*_t75;
  const double _t77 = 3.7133066666666665*_hc0[0];
  const double _t78 = 9.1500800000000009*_t53;
  const double _t86 = _hc5[5]*_t43;
  const double _t88 = my_piecewise3(_t49, 0, _t51*my_piecewise3(_t24, 0, -_t79) + _t87*(_hc6[1]*_t85 + _t85*_t86));
  const double _t95 = _hc3[5]*_t43;
  const double _t97 = my_piecewise3(_t39, 0, _t44*my_piecewise3(_t9, 0, -_t89 - _t90) + _t96*(_hc4[1]*_t94 + _t94*_t95));
  const double _t101 = _hc7[1]*(_t6 + _t98) + _hc8[1]*(_t100 + _t99);
  const double _t102 = (_t28 * _t28 * _t28)*_t60*_t67;
  const double _t106 = (0.2e1 / 0.3e1)*_hc10[1]*_t30*_t57*_t65*na/(_t5 * _t5 * _t5 * POW_1_3(_t5)) + _hc11[1]*_t30*_t82 + 0.4e1*_hc9[0]*_t58/pow(_t5, 0.5e1) + (0.1e1 / 0.6e1)*_hc9[5]*_t30*_t58/(_t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5)) + 0.8e1*_t103*_t57*_t66*na;
  const double _t108 = _hc13[1]*_t107*_t34;
  const double _t110 = _t109*_t73;
  const double _t112 = my_piecewise3(_t39, 0, _t44*my_piecewise3(_t9, 0, -_t90) + _t96*(_hc4[1]*_t111 + _t111*_t95));
  const double _t114 = my_piecewise3(_t49, 0, _t51*my_piecewise3(_t24, 0, -_t79 - _t89) + _t87*(_hc6[1]*_t113 + _t113*_t86));
  const double _t115 = _hc7[1]*(_t98 + _t99) + _hc8[1]*(_t100 + _t6);
  const double _t116 = _hc12[1]*_t33/_t32;
  const double _t117 = _t2*_t73;
  const double _t118 = 1.39249*_hc0[0];
  const double _t119 = 3.4312800000000001*_t53;
  const double _t120 = _hc13[1]*_t35/_t34;
  const double _t121 = _t3*_t73;

  const double zk = _t69;
  const double dF_dna = _t5*(_t37*_t97 + _t45*(1.4687173333333332*_hc12[0]*_hc12[1]*_t32*_t70 - 4.1578799999999996*_t36*_t71 - 0.35855999999999999*_t71) + _t47*_t88 + _t54*(0.4e1*_hc10[0]*_t101*_t42*_t61*_t63*_t64*na*nb + 0.4e1*_hc10[0]*_t42*_t56*_t61*_t63*_t64*nb + 0.4e1*_hc10[0]*_t42*_t56*_t61*_t64*na*nb*(-_t104 + _t105*_t61) + _hc9[0]*_t101*_t42*_t55*_t59 + _t102 - _t106 - _t88 - _t97) + _t68*(-_t74*_t75 + _t76*_t77 + _t76*_t78)) + _t69;
  const double dF_dnb = _t5*(_t112*_t37 + _t114*_t47 + _t52*(1.4687173333333332*_hc13[0]*_hc13[1]*_t107*_t34 - 4.1578799999999996*_t108*_t46 - 0.35855999999999999*_t108) + _t54*(0.4e1*_hc10[0]*_t115*_t42*_t61*_t63*_t64*na*nb + 0.4e1*_hc10[0]*_t42*_t56*_t61*_t63*_t64*na + 0.4e1*_hc10[0]*_t42*_t56*_t61*_t64*na*nb*(-_t104 - _t105*_t61) + _hc9[0]*_t115*_t42*_t55*_t59 - _t102 - _t106 - _t112 - _t114) + _t68*(-_t109*_t74 + _t110*_t77 + _t110*_t78)) + _t69;
  const double dF_dgaa = _t5*(_t45*(-0.55076899999999995*_hc12[0]*_t116 + 1.559205*_t116*_t36 + 0.13446*_t116) + _t68*(0.4301275*_hc0[1]*_t1*_t2*_t72 - _t117*_t118 - _t117*_t119));
  const double dF_dgab = 0;
  const double dF_dgbb = _t5*(_t52*(-0.55076899999999995*_hc13[0]*_t120 + 1.559205*_t120*_t46 + 0.13446*_t120) + _t68*(0.4301275*_hc0[1]*_t1*_t3*_t72 - _t118*_t121 - _t119*_t121));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = M_SQRT2;
  const double _t2 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t4 = _t2*gaa + _t3*gbb;
  const double _t5 = sqrt(_t4);
  const double _t6 = na + nb;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = 0.2e1*na;
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t7*(_t8 - _t9) <= 0;
  const double _t11 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t12 = (0.1e1 / (POW_1_3(na)));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = POW_1_3(_t6);
  const double _t15 = _t13*_t14;
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = my_piecewise3(_t10, _t11, _t12*_t16);
  const double _t18 = (0.1e1 / 0.2e1)/_t14;
  const double _t19 = (0.1e1 / (M_CBRTPI));
  const double _t20 = POW_1_3(0.12e2)*_t19;
  const double _t21 = _t18*_t20;
  const double _t22 = _t17*_t21;
  const double _t23 = 0.2e1*nb;
  const double _t24 = -_t23;
  const double _t25 = _t7*(-_t24 - _t9) <= 0;
  const double _t26 = (0.1e1 / (POW_1_3(nb)));
  const double _t27 = my_piecewise3(_t25, _t11, _t16*_t26);
  const double _t28 = _t21*_t27;
  const double _t29 = na - nb;
  const double _t30 = _t29*_t7;
  const double _t31 = POW_1_3(0.6e1);
  const double _t32 = _t19*_t31;
  const double _t33 = _t18*_t32;
  const double _t34 = sqrt(gaa);
  const double _t35 = (0.1e1 / (na * POW_1_3(na)));
  const double _t36 = sqrt(gbb);
  const double _t37 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t40 = _t7*_t8;
  const double _t41 = _t40 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t42 = my_piecewise3(_t10, p->zeta_threshold, _t40);
  const double _t43 = M_CBRT2;
  const double _t44 = (0.1e1 / ((0.2e1*_t43 - 0.2e1)));
  const double _t50 = _t23*_t7;
  const double _t51 = _t50 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t52 = my_piecewise3(_t25, p->zeta_threshold, _t50);
  const double _t60 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t61 = (_t29 * _t29 * _t29 * _t29);
  const double _t62 = _t60*_t61;
  const double _t63 = (0.1e1 / (_t6 * _t6));
  const double _t64 = 0.4e1*_t63;
  const double _t65 = (_t29 * _t29);
  const double _t66 = _t63*_t65 + 0.1e1;
  const double _t67 = (0.9e1 / 0.4e1)*_t43 - 0.9e1 / 0.4e1;
  const double _t73 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t78 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t79 = (0.1e1 / (_t5));
  const double _t91 = _t23*_t63;
  const double _t92 = my_piecewise3(_t25, 0, -_t91);
  const double _t93 = _t13/(POW_1_3(_t6) * POW_1_3(_t6));
  const double _t94 = (0.1e1 / 0.6e1)*_t93;
  const double _t95 = _t26*_t94;
  const double _t96 = my_piecewise3(_t25, 0, _t95);
  const double _t97 = (0.1e1 / (_t6 * POW_1_3(_t6)));
  const double _t98 = (0.1e1 / 0.6e1)*_t97;
  const double _t99 = _t20*_t27;
  const double _t100 = -_t98*_t99;
  const double _t101 = _t100 + _t21*_t96;
  const double _t104 = (0.1e1 / 0.2e1)*_t52;
  const double _t107 = -0.2e1*_t7;
  const double _t108 = _t63*_t8;
  const double _t109 = my_piecewise3(_t10, 0, -_t107 - _t108);
  const double _t110 = _t17*_t20;
  const double _t111 = -_t110*_t98;
  const double _t112 = (0.1e1 / 0.6e1)*_t15;
  const double _t113 = _t12*_t94;
  const double _t114 = my_piecewise3(_t10, 0, -_t112*_t35 + _t113);
  const double _t115 = _t111 + _t114*_t21;
  const double _t118 = (0.1e1 / 0.2e1)*_t42;
  const double _t121 = -_t29*_t63;
  const double _t122 = _t121 + _t7;
  const double _t123 = -_t7;
  const double _t124 = _t29*_t63;
  const double _t125 = _t123 + _t124;
  const double _t128 = (_t29 * _t29 * _t29);
  const double _t129 = _t128*_t60;
  const double _t131 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t132 = 0.2e1*_t131;
  const double _t133 = _t132*_t65;
  const double _t134 = _t24 + _t8;
  const double _t135 = -_t133 + _t134*_t63;
  const double _t137 = pow(_t6, -0.5e1);
  const double _t138 = _t137*_t61;
  const double _t139 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t142 = (0.1e1 / 0.6e1)*_t61;
  const double _t143 = 0.8e1*na;
  const double _t147 = na*nb;
  const double _t148 = (0.1e1 / (_t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t149 = _t66*_t67;
  const double _t157 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t162 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t164 = _t162*gbb;
  const double _t168 = my_piecewise3(_t10, 0, -_t108);
  const double _t169 = my_piecewise3(_t10, 0, _t113);
  const double _t170 = _t111 + _t169*_t21;
  const double _t174 = my_piecewise3(_t25, 0, -_t107 - _t91);
  const double _t175 = my_piecewise3(_t25, 0, -_t112*_t37 + _t95);
  const double _t176 = _t100 + _t175*_t21;
  const double _t180 = _t124 + _t7;
  const double _t181 = _t121 + _t123;
  const double _t183 = -_t134;
  const double _t184 = -_t133 + _t183*_t63;
  const double _t188 = (0.1e1 / (_t34));
  const double _t197 = (0.1e1 / (_t36));
  const double _t204 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t205 = _t204*gaa;
  const double _t210 = (gaa * gaa);
  const double _t211 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t212 = (0.1e1 / (_t4));
  const double _t213 = _t210*_t211;
  const double _t214 = 4.9510755555555548*_t213;
  const double _t221 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t229 = 0.4e1*_t131*nb;
  const double _t230 = (_t101 * _t101);
  const double _t232 = (0.1e1 / 0.3e1)*_t97;
  const double _t233 = _t20*_t96;
  const double _t234 = (0.1e1 / 0.9e1)*_t13/(_t6 * POW_1_3(_t6) * POW_1_3(_t6));
  const double _t235 = _t234*_t26;
  const double _t236 = (0.1e1 / (_t6 * _t6 * POW_1_3(_t6)));
  const double _t237 = (0.2e1 / 0.9e1)*_t236;
  const double _t238 = _t237*_t99;
  const double _t239 = _t21*my_piecewise3(_t25, 0, -_t235) - _t232*_t233 + _t238;
  const double _t241 = -_t64;
  const double _t242 = 0.4e1*na;
  const double _t243 = _t131*_t242;
  const double _t244 = (_t115 * _t115);
  const double _t246 = _t110*_t237;
  const double _t247 = _t114*_t20;
  const double _t248 = _t35*_t93;
  const double _t249 = _t12*_t234;
  const double _t250 = _t21*my_piecewise3(_t10, 0, (0.2e1 / 0.9e1)*_t13*_t14*_t73 - 0.1e1 / 0.9e1*_t248 - _t249) - _t232*_t247 + _t246;
  const double _t252 = 0.2e1*_t63;
  const double _t253 = _t131*_t183;
  const double _t262 = 0.8e1*nb;
  const double _t263 = _t262*_t63;
  const double _t273 = 0.16e2*_t147;
  const double _t275 = _t64*na*nb;
  const double _t277 = _t143 - 0.8e1*nb;
  const double _t278 = _t60*_t65;
  const double _t279 = 0.6e1*_t278;
  const double _t280 = _t252 + _t279;
  const double _t282 = _t143*_t63;
  const double _t283 = _t282*nb;
  const double _t289 = (0.1e1 / (_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t290 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t291 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t292 = _t290*_t291;
  const double _t293 = (0.1e1 / 0.36e2)*_t289*_t292;
  const double _t296 = pow(_t6, -0.6e1);
  const double _t297 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t298 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t300 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t302 = _t78*gaa;
  const double _t303 = _t164*_t302;
  const double _t304 = 4.9510755555555548*_t303;
  const double _t305 = -_t252;
  const double _t306 = _t115*_t170;
  const double _t307 = _t20*_t98;
  const double _t308 = -_t169*_t307 + _t21*my_piecewise3(_t10, 0, -0.1e1 / 0.18e2*_t248 - _t249) + _t246 - _t247*_t98;
  const double _t310 = _t101*_t176;
  const double _t311 = _t37*_t93;
  const double _t312 = -_t175*_t307 + _t21*my_piecewise3(_t25, 0, -_t235 - 0.1e1 / 0.18e2*_t311) - _t233*_t98 + _t238;
  const double _t316 = _t143*nb;
  const double _t317 = _t131*_t316;
  const double _t323 = _t242 - 0.4e1*nb;
  const double _t326 = _t132*_t29;
  const double _t328 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t329 = _t328*gbb;
  const double _t334 = (gbb * gbb);
  const double _t335 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t336 = _t334*_t335;
  const double _t337 = 4.9510755555555548*_t336;
  const double _t339 = (_t170 * _t170);
  const double _t340 = _t20*_t232;
  const double _t341 = -_t169*_t340 + _t21*my_piecewise3(_t10, 0, -_t249) + _t246;
  const double _t343 = (_t176 * _t176);
  const double _t344 = -_t175*_t340 + _t21*my_piecewise3(_t25, 0, (0.2e1 / 0.9e1)*_t13*_t14*_t157 - _t235 - 0.1e1 / 0.9e1*_t311) + _t238;
  const double _t348 = _t131*_t273;
  const double _t352 = gaa/(na * na * na * na * na * na * POW_1_3(na));
  const double _t361 = _t3*_t302;
  const double _t362 = _t164*_t2;
  const double _t366 = gbb/(nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t368 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t370 = (0.1e1 / (gaa));
  const double _t371 = 0.27538449999999998*_t2*_t370;
  const double _t372 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t373 = _t212*_t372;
  const double _t381 = _t2*_t3;
  const double _t383 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t385 = (0.1e1 / (gbb));
  const double _t386 = 0.27538449999999998*_t3*_t385;
  const double _t387 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t388 = _t212*_t387;
  double _hc0[15];
  b97_u(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t1*_t5, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, 0.1e1, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, -0.1e1, _hc2);
  double _hc3[15];
  DMC(p, _t22, 0, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t22, _hc4);
  double _hc5[15];
  DMC(p, _t28, 0, _hc5);
  double _hc6[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t28, _hc6);
  double _hc7[5];
  opz_pow_n_4_3(p, _t30, _hc7);
  double _hc8[5];
  opz_pow_n_4_3(p, -_t30, _hc8);
  double _hc9[15];
  DMC(p, _t33, 0, _hc9);
  double _hc10[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t33, _hc10);
  double _hc11[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t33, _hc11);
  double _hc12[15];
  b97_u(p, 0.20000000000000001, _t34*_t35, _hc12);
  double _hc13[15];
  b97_u(p, 0.20000000000000001, _t36*_t37, _hc13);
  const double _t38 = ((_hc12[0]) * (_hc12[0]));
  const double _t39 = 1.0394699999999999*((_hc12[0]) * (_hc12[0]) * (_hc12[0])) + 0.26891999999999999*_hc12[0] - 0.55076899999999995*_t38 + 0.0136823;
  const double _t45 = _t44*(_hc1[0] + _hc2[0] - 0.2e1);
  const double _t46 = (0.1e1 / 0.2e1)*_hc3[0]*_t45 + (0.1e1 / 0.2e1)*_hc4[0];
  const double _t47 = my_piecewise3(_t41, 0, _t42*_t46);
  const double _t48 = ((_hc13[0]) * (_hc13[0]));
  const double _t49 = 1.0394699999999999*((_hc13[0]) * (_hc13[0]) * (_hc13[0])) + 0.26891999999999999*_hc13[0] - 0.55076899999999995*_t48 + 0.0136823;
  const double _t53 = (0.1e1 / 0.2e1)*_hc5[0]*_t45 + (0.1e1 / 0.2e1)*_hc6[0];
  const double _t54 = my_piecewise3(_t51, 0, _t52*_t53);
  const double _t55 = ((_hc0[0]) * (_hc0[0]));
  const double _t56 = -4.5750400000000004*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 1.72051*_hc0[0] - 2.78498*_t55 + 0.836897;
  const double _t57 = _hc7[0] + _hc8[0] - 0.2e1;
  const double _t58 = _t44*_t57;
  const double _t59 = _hc9[0]*_t58;
  const double _t68 = _hc10[0]*_t67;
  const double _t69 = _t66*_t68;
  const double _t70 = _t58*_t69;
  const double _t71 = _hc11[0] - _t47 - _t54 + _t59*_t62 + _t64*_t70*na*nb;
  const double _t72 = _t39*_t47 + _t49*_t54 + _t56*_t71;
  const double _t74 = _hc12[1]*_t34;
  const double _t75 = _t73*_t74;
  const double _t76 = 1.4687173333333332*_hc12[0]*_hc12[1]*_t34*_t73 - 4.1578799999999996*_t38*_t75 - 0.35855999999999999*_t75;
  const double _t77 = _t47*_t76;
  const double _t80 = _hc0[1]*_t1;
  const double _t81 = _t79*_t80;
  const double _t82 = 1.1470066666666665*_t81;
  const double _t83 = _t78*_t82;
  const double _t84 = _t78*_t81;
  const double _t85 = 3.7133066666666665*_hc0[0];
  const double _t86 = _t84*_t85;
  const double _t87 = 9.1500800000000009*_t55;
  const double _t88 = _t84*_t87;
  const double _t89 = -_t83*gaa + _t86*gaa + _t88*gaa;
  const double _t90 = _t71*_t89;
  const double _t102 = _hc5[5]*_t45;
  const double _t103 = _hc6[1]*_t101 + _t101*_t102;
  const double _t105 = my_piecewise3(_t51, 0, _t103*_t104 + _t53*_t92);
  const double _t106 = _t105*_t49;
  const double _t116 = _hc3[5]*_t45;
  const double _t117 = _hc4[1]*_t115 + _t115*_t116;
  const double _t119 = my_piecewise3(_t41, 0, _t109*_t46 + _t117*_t118);
  const double _t120 = _t119*_t39;
  const double _t126 = _hc7[1]*_t122 + _hc8[1]*_t125;
  const double _t127 = 0.4e1*_t59;
  const double _t130 = _t127*_t129;
  const double _t136 = _hc11[1]*_t32;
  const double _t140 = _hc9[5]*_t32;
  const double _t141 = _t139*_t140*_t58;
  const double _t144 = _t131*_t70;
  const double _t145 = _t143*_t144;
  const double _t146 = (0.2e1 / 0.3e1)*_t58;
  const double _t150 = _hc10[1]*_t149*_t32;
  const double _t151 = _t148*_t150;
  const double _t152 = _t147*_t151;
  const double _t153 = _t127*_t138 + _t136*_t98 + _t141*_t142 + _t145*nb + _t146*_t152;
  const double _t154 = 0.4e1*_hc10[0]*_t126*_t44*_t63*_t66*_t67*na*nb + 0.4e1*_hc10[0]*_t135*_t44*_t57*_t63*_t67*na*nb + 0.4e1*_hc10[0]*_t44*_t57*_t63*_t66*_t67*nb + _hc9[0]*_t126*_t44*_t60*_t61 - _t105 - _t119 + _t130 - _t153;
  const double _t155 = _t154*_t56;
  const double _t156 = _t106 + _t120 + _t155 + _t77 + _t90;
  const double _t158 = _hc13[1]*_t36;
  const double _t159 = _t157*_t158;
  const double _t160 = 1.4687173333333332*_hc13[0]*_hc13[1]*_t157*_t36 - 4.1578799999999996*_t159*_t48 - 0.35855999999999999*_t159;
  const double _t161 = _t160*_t54;
  const double _t163 = _t162*_t82;
  const double _t165 = _t164*_t81;
  const double _t166 = -_t163*gbb + _t165*_t85 + _t165*_t87;
  const double _t167 = _t166*_t71;
  const double _t171 = _hc4[1]*_t170 + _t116*_t170;
  const double _t172 = my_piecewise3(_t41, 0, _t118*_t171 + _t168*_t46);
  const double _t173 = _t172*_t39;
  const double _t177 = _hc6[1]*_t176 + _t102*_t176;
  const double _t178 = my_piecewise3(_t51, 0, _t104*_t177 + _t174*_t53);
  const double _t179 = _t178*_t49;
  const double _t182 = _hc7[1]*_t181 + _hc8[1]*_t180;
  const double _t185 = 0.4e1*_hc10[0]*_t182*_t44*_t63*_t66*_t67*na*nb + 0.4e1*_hc10[0]*_t184*_t44*_t57*_t63*_t67*na*nb + 0.4e1*_hc10[0]*_t44*_t57*_t63*_t66*_t67*na + _hc9[0]*_t182*_t44*_t60*_t61 - _t130 - _t153 - _t172 - _t178;
  const double _t186 = _t185*_t56;
  const double _t187 = _t161 + _t167 + _t173 + _t179 + _t186;
  const double _t189 = _hc12[1]*_t188;
  const double _t190 = _t189*_t35;
  const double _t191 = -0.55076899999999995*_hc12[0]*_t190 + 1.559205*_t190*_t38 + 0.13446*_t190;
  const double _t192 = _t2*_t81;
  const double _t193 = 1.39249*_hc0[0];
  const double _t194 = 3.4312800000000001*_t55;
  const double _t195 = 0.4301275*_hc0[1]*_t1*_t2*_t79 - _t192*_t193 - _t192*_t194;
  const double _t196 = _t191*_t47 + _t195*_t71;
  const double _t198 = _hc13[1]*_t197;
  const double _t199 = _t198*_t37;
  const double _t200 = -0.55076899999999995*_hc13[0]*_t199 + 1.559205*_t199*_t48 + 0.13446*_t199;
  const double _t201 = _t3*_t81;
  const double _t202 = 0.4301275*_hc0[1]*_t1*_t3*_t79 - _t193*_t201 - _t194*_t201;
  const double _t203 = _t200*_t54 + _t202*_t71;
  const double _t206 = _hc12[2]*_t205;
  const double _t207 = _t74/(na * na * na * POW_1_3(na));
  const double _t208 = ((_hc12[1]) * (_hc12[1]));
  const double _t209 = _t205*_t208;
  const double _t215 = _hc0[2]*_t212;
  const double _t216 = _hc0[0]*_t215;
  const double _t217 = ((_hc0[1]) * (_hc0[1]));
  const double _t218 = _t212*_t217;
  const double _t219 = _t205*_t81;
  const double _t220 = 13.615457777777777*_hc0[0];
  const double _t222 = _t221*_t80;
  const double _t223 = 1.5293422222222219*_t222;
  const double _t224 = _hc0[0]*_t218;
  const double _t225 = 24.400213333333333*_t224;
  const double _t226 = _t215*_t55;
  const double _t227 = 12.200106666666667*_t226;
  const double _t228 = 33.550293333333336*_t55;
  const double _t231 = _hc5[9]*_t45;
  const double _t240 = my_piecewise3(_t51, 0, _t103*_t92 + _t104*(_hc6[1]*_t239 + _hc6[2]*_t230 + _t102*_t239 + _t230*_t231) + _t53*my_piecewise3(_t25, 0, _t229));
  const double _t245 = _hc3[9]*_t45;
  const double _t251 = my_piecewise3(_t41, 0, _t109*_t117 + _t118*(_hc4[1]*_t250 + _hc4[2]*_t244 + _t116*_t250 + _t244*_t245) + _t46*my_piecewise3(_t10, 0, _t241 + _t243));
  const double _t254 = _hc7[1]*(_t131*_t134 - _t252) + _hc7[2]*(_t125 * _t125) + _hc8[1]*(_t252 + _t253) + _hc8[2]*(_t125 * _t125);
  const double _t255 = _hc9[0]*_t44;
  const double _t256 = _t255*_t62;
  const double _t257 = 0.32e2*_t128*_t137*_t59;
  const double _t258 = _t138*_t255;
  const double _t259 = 0.8e1*_t126;
  const double _t260 = _t129*_t255;
  const double _t261 = 0.16e2*_t144;
  const double _t264 = _t126*_t44;
  const double _t265 = _t264*_t69;
  const double _t266 = _t58*_t68;
  const double _t267 = _t135*_t266;
  const double _t268 = (0.4e1 / 0.3e1)*_t128*_t141;
  const double _t269 = _t139*_t264;
  const double _t270 = _t140*_t61;
  const double _t271 = (0.1e1 / 0.3e1)*_t270;
  const double _t272 = _t131*_t265;
  const double _t274 = _t131*_t267;
  const double _t276 = _t275*_t44*_t69;
  const double _t281 = _t266*_t275;
  const double _t284 = (0.4e1 / 0.3e1)*_t58;
  const double _t285 = _t151*nb;
  const double _t286 = _t152*_t264;
  const double _t287 = _hc10[1]*_t147*_t148*_t32*_t67;
  const double _t288 = _t135*_t287;
  const double _t294 = _hc9[9]*_t293 + _t140*_t237;
  const double _t295 = 0.12e2*_t278*_t59;
  const double _t299 = _t147*_t58;
  const double _t301 = (0.1e1 / 0.9e1)*_hc10[2]*_t149*_t292*_t298*_t299 + _hc11[2]*_t293 + _t136*_t237 + 0.24e2*_t147*_t60*_t70 + (0.32e2 / 0.9e1)*_t150*_t299*_t300 + _t270*_t284*_t297 + _t294*_t58*_t62 + _t295 + 0.20e2*_t296*_t59*_t61;
  const double _t309 = my_piecewise3(_t41, 0, (0.1e1 / 0.2e1)*_t109*_t171 + (0.1e1 / 0.2e1)*_t117*_t168 + _t118*(_hc4[1]*_t308 + _hc4[2]*_t306 + _t116*_t308 + _t245*_t306) + _t46*my_piecewise3(_t10, 0, _t243 + _t305));
  const double _t313 = my_piecewise3(_t51, 0, (0.1e1 / 0.2e1)*_t103*_t174 + _t104*(_hc6[1]*_t312 + _hc6[2]*_t310 + _t102*_t312 + _t231*_t310) + (0.1e1 / 0.2e1)*_t177*_t92 + _t53*my_piecewise3(_t25, 0, _t229 + _t305));
  const double _t314 = _t151*na;
  const double _t315 = _t184*_t266;
  const double _t318 = _t184*_t287;
  const double _t319 = 0.4e1*_t258;
  const double _t320 = _t140*_t142;
  const double _t321 = _t182*_t44;
  const double _t322 = _t139*_t321;
  const double _t324 = _t321*_t69;
  const double _t325 = _t152*_t321;
  const double _t327 = _hc7[1]*_t326 + _hc7[2]*_t122*_t181 - _hc8[1]*_t326 + _hc8[2]*_t125*_t180;
  const double _t330 = _hc13[2]*_t329;
  const double _t331 = _t158/(nb * nb * nb * POW_1_3(nb));
  const double _t332 = ((_hc13[1]) * (_hc13[1]));
  const double _t333 = _t329*_t332;
  const double _t338 = _t329*_t81;
  const double _t342 = my_piecewise3(_t41, 0, _t118*(_hc4[1]*_t341 + _hc4[2]*_t339 + _t116*_t341 + _t245*_t339) + _t168*_t171 + _t46*my_piecewise3(_t10, 0, _t243));
  const double _t345 = my_piecewise3(_t51, 0, _t104*(_hc6[1]*_t344 + _hc6[2]*_t343 + _t102*_t344 + _t231*_t343) + _t174*_t177 + _t53*my_piecewise3(_t25, 0, _t229 + _t241));
  const double _t346 = _hc7[1]*(_t131*_t134 + _t252) + _hc7[2]*(_t180 * _t180) + _hc8[1]*(_t253 + _t305) + _hc8[2]*(_t180 * _t180);
  const double _t347 = 0.8e1*_t182;
  const double _t349 = _hc12[2]*_t78;
  const double _t350 = 2.0789399999999998*_t38;
  const double _t351 = _t189*_t73;
  const double _t353 = 0.57350333333333325*_t215;
  const double _t354 = 1.8566533333333333*_t216;
  const double _t355 = 1.8566533333333333*_t218;
  const double _t356 = 0.57350333333333325*_t222;
  const double _t357 = 9.1500800000000009*_t224;
  const double _t358 = 4.5750400000000004*_t226;
  const double _t359 = 1.8566533333333333*_hc0[0]*_t222;
  const double _t360 = 4.5750400000000004*_t222*_t55;
  const double _t363 = _hc13[2]*_t162;
  const double _t364 = 2.0789399999999998*_t48;
  const double _t365 = _t157*_t198;
  const double _t367 = _t162*_t81;
  const double _t369 = _hc12[1]*_t35*_t368;
  const double _t374 = _hc0[2]*_t373;
  const double _t375 = 0.696245*_hc0[0];
  const double _t376 = 0.696245*_t217;
  const double _t377 = 0.21506375*_t222;
  const double _t378 = 3.4312800000000001*_hc0[0];
  const double _t379 = _t217*_t378;
  const double _t380 = 1.7156400000000001*_t55;
  const double _t382 = _t215*_t381;
  const double _t384 = _hc13[1]*_t37*_t383;
  const double _t389 = _hc0[2]*_t388;

  const double zk = _t72;
  const double dF_dna = _t156*_t6 + _t72;
  const double dF_dnb = _t187*_t6 + _t72;
  const double dF_dgaa = _t196*_t6;
  const double dF_dgab = 0;
  const double dF_dgbb = _t203*_t6;
  const double d2F_dna2 = 0.2e1*_t106 + 0.2e1*_t120 + 0.2e1*_t155 + _t6*(0.2e1*_t119*_t76 + 0.2e1*_t154*_t89 + _t240*_t49 + _t251*_t39 + _t47*(-1.9582897777777775*_hc12[0]*_t206 - 3.4270071111111111*_hc12[0]*_t207 + 11.087679999999999*_hc12[0]*_t209 + 5.5438399999999994*_t206*_t38 + 0.47807999999999995*_t206 + 9.7017199999999999*_t207*_t38 + 0.83664000000000005*_t207 - 1.9582897777777775*_t209) + _t56*(_t135*_t264*_t283*_t68 - _t240 - _t251 + _t254*_t256 + _t254*_t276 - _t257 - _t258*_t259 + _t259*_t260 - _t261*nb + _t263*_t265 + _t263*_t267 - _t268 - _t269*_t271 - _t272*_t273 - _t273*_t274 + _t281*(-_t131*_t277 + _t280) - _t284*_t285 - _t284*_t288 - 0.4e1 / 0.3e1*_t286 + _t301) + _t71*(4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t210*_t211*_t221 + 4.2056911111111104*_hc0[1]*_t1*_t204*_t79*gaa + 12.200106666666667*_hc0[1]*_t1*_t210*_t211*_t221*_t55 + 1.5293422222222219*_hc0[2]*_t210*_t211*_t212 - _t213*_t223 - _t213*_t225 - _t213*_t227 - _t214*_t216 - _t214*_t218 - _t219*_t220 - _t219*_t228)) + 0.2e1*_t77 + 0.2e1*_t90;
  const double d2F_dna_dnb = _t156 + _t187 + _t6*(_t105*_t160 + _t154*_t166 + _t172*_t76 + _t185*_t89 + _t309*_t39 + _t313*_t49 + _t56*(0.4e1*_hc10[0]*_t126*_t184*_t44*_t63*_t67*na*nb + 0.4e1*_hc10[0]*_t126*_t44*_t63*_t66*_t67*na + 0.4e1*_hc10[0]*_t135*_t182*_t44*_t63*_t67*na*nb + 0.4e1*_hc10[0]*_t135*_t44*_t57*_t63*_t67*na + 0.4e1*_hc10[0]*_t182*_t44*_t63*_t66*_t67*nb + 0.4e1*_hc10[0]*_t184*_t44*_t57*_t63*_t67*nb + 0.4e1*_hc10[0]*_t327*_t44*_t63*_t66*_t67*na*nb + 0.24e2*_hc10[0]*_t44*_t57*_t60*_t66*_t67*na*nb + 0.4e1*_hc10[0]*_t44*_t57*_t63*_t66*_t67 + 0.4e1*_hc10[0]*_t44*_t57*_t63*_t67*na*nb*(_t279 + _t305) + (0.32e2 / 0.9e1)*_hc10[1]*_t19*_t300*_t31*_t44*_t57*_t66*_t67*na*nb + (0.1e1 / 0.9e1)*_hc10[2]*_t290*_t291*_t298*_t44*_t57*_t66*_t67*na*nb + (0.2e1 / 0.9e1)*_hc11[1]*_t19*_t236*_t31 + (0.1e1 / 0.36e2)*_hc11[2]*_t289*_t290*_t291 + 0.4e1*_hc9[0]*_t128*_t182*_t44*_t60 + 0.20e2*_hc9[0]*_t296*_t44*_t57*_t61 + _hc9[0]*_t327*_t44*_t60*_t61 + (0.4e1 / 0.3e1)*_hc9[5]*_t19*_t297*_t31*_t44*_t57*_t61 - 0.4e1*_t126*_t260 - _t126*_t319 - _t144*_t262 - _t145 - _t146*_t285 - _t146*_t288 - _t146*_t314 - _t146*_t318 - _t182*_t319 - _t269*_t320 - _t272*_t316 - _t274*_t316 - 0.2e1 / 0.3e1*_t286 + _t294*_t44*_t57*_t60*_t61 - _t295 - _t309 - _t313 - _t315*_t317 - _t317*_t324 - _t320*_t322 - 0.2e1 / 0.3e1*_t325) + _t71*(4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t162*_t221*_t78*gaa*gbb + 12.200106666666667*_hc0[1]*_t1*_t162*_t221*_t55*_t78*gaa*gbb + 1.5293422222222219*_hc0[2]*_t162*_t212*_t78*gaa*gbb - _t216*_t304 - _t218*_t304 - _t223*_t303 - _t225*_t303 - _t227*_t303));
  const double d2F_dnb2 = 0.2e1*_t161 + 0.2e1*_t167 + 0.2e1*_t173 + 0.2e1*_t179 + 0.2e1*_t186 + _t6*(0.2e1*_t160*_t178 + 0.2e1*_t166*_t185 + _t342*_t39 + _t345*_t49 + _t54*(-1.9582897777777775*_hc13[0]*_t330 - 3.4270071111111111*_hc13[0]*_t331 + 11.087679999999999*_hc13[0]*_t333 + 5.5438399999999994*_t330*_t48 + 0.47807999999999995*_t330 + 9.7017199999999999*_t331*_t48 + 0.83664000000000005*_t331 - 1.9582897777777775*_t333) + _t56*(_t184*_t283*_t321*_t68 + _t256*_t346 + _t257 - _t258*_t347 - _t260*_t347 - _t261*na + _t268 - _t271*_t322 + _t276*_t346 + _t281*(_t131*_t277 + _t280) + _t282*_t315 + _t282*_t324 - _t284*_t314 - _t284*_t318 + _t301 - _t315*_t348 - _t324*_t348 - 0.4e1 / 0.3e1*_t325 - _t342 - _t345) + _t71*(4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t221*_t334*_t335 + 12.200106666666667*_hc0[1]*_t1*_t221*_t334*_t335*_t55 + 4.2056911111111104*_hc0[1]*_t1*_t328*_t79*gbb + 1.5293422222222219*_hc0[2]*_t212*_t334*_t335 - _t216*_t337 - _t218*_t337 - _t220*_t338 - _t223*_t336 - _t225*_t336 - _t227*_t336 - _t228*_t338));
  const double d2F_dna_dgaa = _t196 + _t6*(_t119*_t191 + _t154*_t195 + _t47*(0.7343586666666666*_hc12[0]*_hc12[1]*_t188*_t73 + 0.7343586666666666*_hc12[0]*_hc12[2]*_t78 - 4.1578799999999996*_hc12[0]*_t208*_t78 + 0.7343586666666666*_t208*_t78 - _t349*_t350 - 0.17927999999999999*_t349 - _t350*_t351 - 0.17927999999999999*_t351) + _t71*(-_t352*_t353 + _t352*_t354 + _t352*_t355 + _t352*_t356 + _t352*_t357 + _t352*_t358 - _t352*_t359 - _t352*_t360 - _t83 + _t86 + _t88));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t203 + _t6*(_t105*_t200 + _t154*_t202 + _t71*(-_t353*_t361 + _t354*_t361 + _t355*_t361 + _t356*_t361 + _t357*_t361 + _t358*_t361 - _t359*_t361 - _t360*_t361));
  const double d2F_dnb_dgaa = _t196 + _t6*(_t172*_t191 + _t185*_t195 + _t71*(-_t353*_t362 + _t354*_t362 + _t355*_t362 + _t356*_t362 + _t357*_t362 + _t358*_t362 - _t359*_t362 - _t360*_t362));
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t203 + _t6*(_t178*_t200 + _t185*_t202 + _t54*(0.7343586666666666*_hc13[0]*_hc13[1]*_t157*_t197 + 0.7343586666666666*_hc13[0]*_hc13[2]*_t162 - 4.1578799999999996*_hc13[0]*_t162*_t332 + 0.7343586666666666*_t162*_t332 - _t363*_t364 - 0.17927999999999999*_t363 - _t364*_t365 - 0.17927999999999999*_t365) + _t71*(-_t163 - _t353*_t366 + _t354*_t366 + _t355*_t366 + _t356*_t366 + _t357*_t366 + _t358*_t366 - _t359*_t366 - _t360*_t366 + _t367*_t85 + _t367*_t87));
  const double d2F_dgaa2 = _t6*(_t47*(0.27538449999999998*_hc12[0]*_hc12[1]*_t35*_t368 - _hc12[0]*_hc12[2]*_t371 + 1.559205*_hc12[0]*_t2*_t208*_t370 + 0.77960249999999998*_hc12[2]*_t2*_t370*_t38 + 0.067229999999999998*_hc12[2]*_t2*_t370 - _t208*_t371 - 0.77960249999999998*_t369*_t38 - 0.067229999999999998*_t369) + _t71*(0.696245*_hc0[0]*_hc0[1]*_t1*_t221*_t372 + 1.7156400000000001*_hc0[1]*_t1*_t221*_t372*_t55 + 0.21506375*_hc0[2]*_t212*_t372 - _t372*_t377 - _t373*_t376 - _t373*_t379 - _t374*_t375 - _t374*_t380));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t6*_t71*(0.696245*_hc0[0]*_hc0[1]*_t1*_t2*_t221*_t3 + 1.7156400000000001*_hc0[1]*_t1*_t2*_t221*_t3*_t55 + 0.21506375*_hc0[2]*_t2*_t212*_t3 - _t212*_t376*_t381 - _t218*_t378*_t381 - _t375*_t382 - _t377*_t381 - _t380*_t382);
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t6*(_t54*(0.27538449999999998*_hc13[0]*_hc13[1]*_t37*_t383 - _hc13[0]*_hc13[2]*_t386 + 1.559205*_hc13[0]*_t3*_t332*_t385 + 0.77960249999999998*_hc13[2]*_t3*_t385*_t48 + 0.067229999999999998*_hc13[2]*_t3*_t385 - _t332*_t386 - 0.77960249999999998*_t384*_t48 - 0.067229999999999998*_t384) + _t71*(0.696245*_hc0[0]*_hc0[1]*_t1*_t221*_t387 + 1.7156400000000001*_hc0[1]*_t1*_t221*_t387*_t55 + 0.21506375*_hc0[2]*_t212*_t387 - _t375*_t389 - _t376*_t388 - _t377*_t387 - _t379*_t388 - _t380*_t389));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = M_SQRT2;
  const double _t2 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t4 = _t2*gaa + _t3*gbb;
  const double _t5 = sqrt(_t4);
  const double _t6 = na + nb;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = 0.2e1*na;
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t7*(_t8 - _t9) <= 0;
  const double _t11 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t12 = (0.1e1 / (POW_1_3(na)));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = POW_1_3(_t6);
  const double _t15 = _t13*_t14;
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = my_piecewise3(_t10, _t11, _t12*_t16);
  const double _t18 = POW_1_3(0.12e2);
  const double _t19 = (0.1e1 / (M_CBRTPI));
  const double _t20 = _t19/_t14;
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t22 = _t18*_t21;
  const double _t23 = _t17*_t22;
  const double _t24 = 0.2e1*nb;
  const double _t25 = -_t24;
  const double _t26 = _t7*(-_t25 - _t9) <= 0;
  const double _t27 = (0.1e1 / (POW_1_3(nb)));
  const double _t28 = my_piecewise3(_t26, _t11, _t16*_t27);
  const double _t29 = _t22*_t28;
  const double _t30 = na - nb;
  const double _t31 = _t30*_t7;
  const double _t32 = POW_1_3(0.6e1);
  const double _t33 = _t21*_t32;
  const double _t34 = sqrt(gaa);
  const double _t35 = (0.1e1 / (na * POW_1_3(na)));
  const double _t36 = sqrt(gbb);
  const double _t37 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t40 = _t7*_t8;
  const double _t41 = _t40 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t42 = my_piecewise3(_t10, p->zeta_threshold, _t40);
  const double _t43 = M_CBRT2;
  const double _t44 = (0.1e1 / ((0.2e1*_t43 - 0.2e1)));
  const double _t50 = _t24*_t7;
  const double _t51 = _t50 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t52 = my_piecewise3(_t26, p->zeta_threshold, _t50);
  const double _t57 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t58 = (_t30 * _t30 * _t30 * _t30);
  const double _t59 = _t57*_t58;
  const double _t63 = (0.1e1 / (_t6 * _t6));
  const double _t64 = 0.4e1*_t63;
  const double _t66 = (_t30 * _t30);
  const double _t67 = _t63*_t66 + 0.1e1;
  const double _t68 = (0.9e1 / 0.4e1)*_t43 - 0.9e1 / 0.4e1;
  const double _t74 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t79 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = (0.1e1 / (_t5));
  const double _t92 = _t24*_t63;
  const double _t93 = my_piecewise3(_t26, 0, -_t92);
  const double _t94 = _t13/(POW_1_3(_t6) * POW_1_3(_t6));
  const double _t95 = (0.1e1 / 0.6e1)*_t94;
  const double _t96 = _t27*_t95;
  const double _t97 = my_piecewise3(_t26, 0, _t96);
  const double _t98 = (0.1e1 / (_t6 * POW_1_3(_t6)));
  const double _t99 = _t19*_t98;
  const double _t100 = _t18*_t99;
  const double _t101 = (0.1e1 / 0.6e1)*_t100;
  const double _t102 = -_t101*_t28;
  const double _t103 = _t102 + _t22*_t97;
  const double _t106 = (0.1e1 / 0.2e1)*_t52;
  const double _t109 = -0.2e1*_t7;
  const double _t110 = _t63*_t8;
  const double _t111 = my_piecewise3(_t10, 0, -_t109 - _t110);
  const double _t112 = -_t101*_t17;
  const double _t113 = (0.1e1 / 0.6e1)*_t15;
  const double _t114 = _t12*_t95;
  const double _t115 = my_piecewise3(_t10, 0, -_t113*_t35 + _t114);
  const double _t116 = _t112 + _t115*_t22;
  const double _t119 = (0.1e1 / 0.2e1)*_t42;
  const double _t122 = -_t30*_t63;
  const double _t123 = _t122 + _t7;
  const double _t124 = -_t7;
  const double _t125 = _t30*_t63;
  const double _t126 = _t124 + _t125;
  const double _t129 = (_t30 * _t30 * _t30);
  const double _t130 = _t129*_t57;
  const double _t132 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t133 = 0.2e1*_t132;
  const double _t134 = _t133*_t66;
  const double _t135 = _t25 + _t8;
  const double _t136 = -_t134 + _t135*_t63;
  const double _t137 = pow(_t6, -0.5e1);
  const double _t138 = _t137*_t58;
  const double _t139 = _t19*_t32;
  const double _t141 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t144 = (0.1e1 / 0.6e1)*_t58;
  const double _t145 = 0.8e1*na;
  const double _t148 = _t67*_t68;
  const double _t149 = (0.1e1 / (_t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t152 = na*nb;
  const double _t159 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t164 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t171 = my_piecewise3(_t10, 0, -_t110);
  const double _t172 = my_piecewise3(_t10, 0, _t114);
  const double _t173 = _t112 + _t172*_t22;
  const double _t177 = my_piecewise3(_t26, 0, -_t109 - _t92);
  const double _t178 = my_piecewise3(_t26, 0, -_t113*_t37 + _t96);
  const double _t179 = _t102 + _t178*_t22;
  const double _t183 = _t125 + _t7;
  const double _t184 = _t122 + _t124;
  const double _t186 = -_t135;
  const double _t187 = -_t134 + _t186*_t63;
  const double _t191 = (0.1e1 / (_t34));
  const double _t200 = (0.1e1 / (_t36));
  const double _t207 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t210 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t218 = (gaa * gaa);
  const double _t219 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t220 = (0.1e1 / (_t4));
  const double _t221 = _t218*_t220;
  const double _t222 = _t219*_t221;
  const double _t230 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t233 = _t218*_t219;
  const double _t241 = 0.4e1*nb;
  const double _t242 = _t132*_t241;
  const double _t243 = my_piecewise3(_t26, 0, _t242);
  const double _t244 = (_t103 * _t103);
  const double _t246 = (0.1e1 / 0.3e1)*_t100;
  const double _t247 = -_t246*_t97;
  const double _t248 = (0.1e1 / (_t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t249 = (0.1e1 / 0.9e1)*_t248;
  const double _t250 = _t13*_t249;
  const double _t251 = _t250*_t27;
  const double _t252 = my_piecewise3(_t26, 0, -_t251);
  const double _t253 = (0.1e1 / (_t6 * _t6 * POW_1_3(_t6)));
  const double _t254 = (0.2e1 / 0.9e1)*_t253;
  const double _t255 = _t18*_t19;
  const double _t256 = _t255*_t28;
  const double _t257 = _t254*_t256;
  const double _t258 = _t22*_t252 + _t247 + _t257;
  const double _t262 = -_t64;
  const double _t263 = 0.4e1*na;
  const double _t264 = _t132*_t263;
  const double _t265 = my_piecewise3(_t10, 0, _t262 + _t264);
  const double _t266 = (_t116 * _t116);
  const double _t268 = _t17*_t255;
  const double _t269 = _t254*_t268;
  const double _t270 = -_t115*_t246;
  const double _t271 = _t35*_t94;
  const double _t272 = _t12*_t13;
  const double _t273 = _t249*_t272;
  const double _t274 = my_piecewise3(_t10, 0, (0.2e1 / 0.9e1)*_t13*_t14*_t74 - 0.1e1 / 0.9e1*_t271 - _t273);
  const double _t275 = _t22*_t274 + _t269 + _t270;
  const double _t280 = -_t126;
  const double _t281 = (_t280 * _t280);
  const double _t282 = 0.2e1*_t63;
  const double _t283 = _t132*_t135 - _t282;
  const double _t284 = _t132*_t186;
  const double _t285 = _t282 + _t284;
  const double _t286 = (_t126 * _t126);
  const double _t289 = _t129*_t137;
  const double _t290 = 0.32e2*_t289;
  const double _t298 = 0.8e1*nb;
  const double _t299 = _t298*_t63;
  const double _t302 = (0.4e1 / 0.3e1)*_t129;
  const double _t307 = 0.16e2*na;
  const double _t311 = _t64*na;
  const double _t315 = _t145 - 0.8e1*nb;
  const double _t316 = 0.6e1*_t57;
  const double _t317 = _t316*_t66;
  const double _t318 = _t282 + _t317;
  const double _t319 = -_t132*_t315 + _t318;
  const double _t322 = _t145*_t63;
  const double _t334 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t335 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t336 = _t334*_t335;
  const double _t338 = (0.1e1 / (_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t339 = (0.1e1 / 0.36e2)*_t338;
  const double _t340 = _t139*_t254;
  const double _t344 = _t57*_t66;
  const double _t348 = pow(_t6, -0.6e1);
  const double _t349 = 0.20e2*_t348;
  const double _t350 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t353 = 0.24e2*nb;
  const double _t358 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t360 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t372 = _t220*gbb;
  const double _t373 = _t164*_t79;
  const double _t374 = _t372*_t373;
  const double _t384 = -_t282;
  const double _t385 = my_piecewise3(_t10, 0, _t264 + _t384);
  const double _t387 = (0.1e1 / 0.2e1)*_t171;
  const double _t389 = my_piecewise3(_t10, 0, -0.1e1 / 0.18e2*_t271 - _t273);
  const double _t390 = -_t101*_t115 - _t101*_t172 + _t22*_t389 + _t269;
  const double _t395 = my_piecewise3(_t26, 0, _t242 + _t384);
  const double _t396 = (0.1e1 / 0.2e1)*_t177;
  const double _t399 = _t37*_t94;
  const double _t400 = my_piecewise3(_t26, 0, -_t251 - 0.1e1 / 0.18e2*_t399);
  const double _t401 = -_t101*_t178 - _t101*_t97 + _t22*_t400 + _t257;
  const double _t409 = _t145*nb;
  const double _t410 = _t132*_t409;
  const double _t416 = _t263 - 0.4e1*nb;
  const double _t417 = -_t132*_t416;
  const double _t418 = _t132*_t416;
  const double _t419 = _t317 + _t384 + _t417 + _t418;
  const double _t423 = (0.2e1 / 0.3e1)*_t152;
  const double _t431 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t434 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t442 = (gbb * gbb);
  const double _t443 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t444 = _t220*_t442;
  const double _t445 = _t443*_t444;
  const double _t449 = _t442*_t443;
  const double _t453 = my_piecewise3(_t10, 0, _t264);
  const double _t454 = (_t173 * _t173);
  const double _t455 = -_t172*_t246;
  const double _t456 = my_piecewise3(_t10, 0, -_t273);
  const double _t457 = _t22*_t456 + _t269 + _t455;
  const double _t461 = my_piecewise3(_t26, 0, _t242 + _t262);
  const double _t462 = (_t179 * _t179);
  const double _t463 = -_t178*_t246;
  const double _t464 = my_piecewise3(_t26, 0, (0.2e1 / 0.9e1)*_t13*_t14*_t159 - _t251 - 0.1e1 / 0.9e1*_t399);
  const double _t465 = _t22*_t464 + _t257 + _t463;
  const double _t470 = (_t183 * _t183);
  const double _t471 = _t132*_t135 + _t282;
  const double _t472 = _t284 + _t384;
  const double _t473 = -_t183;
  const double _t474 = (_t473 * _t473);
  const double _t478 = _t132*_t307;
  const double _t483 = _t311*nb;
  const double _t484 = _t132*_t315 + _t318;
  const double _t488 = _t322*nb;
  const double _t502 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t503 = _t220*_t502;
  const double _t504 = _t503*gaa;
  const double _t510 = _t502*gaa;
  const double _t519 = _t220*_t3;
  const double _t520 = _t519*_t79;
  const double _t524 = _t3*_t79;
  const double _t535 = _t164*_t2;
  const double _t536 = _t372*_t535;
  const double _t553 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t554 = _t220*_t553;
  const double _t555 = _t554*gbb;
  const double _t557 = _t553*gbb;
  const double _t563 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t564 = (0.1e1 / (_t563));
  const double _t567 = (0.1e1 / (gaa));
  const double _t569 = _t2*_t567;
  const double _t571 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t572 = _t220*_t571;
  const double _t581 = _t2*_t519;
  const double _t585 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t586 = (0.1e1 / (_t585));
  const double _t589 = (0.1e1 / (gbb));
  const double _t591 = _t3*_t589;
  const double _t593 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t594 = _t220*_t593;
  const double _t598 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t599 = _t598*gaa;
  const double _t601 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t603 = pow(na, -0.7e1);
  const double _t604 = _t563*_t603;
  const double _t608 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t609 = _t221*_t608;
  const double _t611 = (gaa * gaa * gaa)/pow(na, 0.11e2);
  const double _t612 = (0.1e1 / (_t4 * _t4));
  const double _t618 = 19.804302222222219*_t611;
  const double _t625 = _t218*_t608;
  const double _t626 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t629 = _t1*_t230;
  const double _t630 = _t611*_t629;
  const double _t637 = 48.800426666666667*_t611;
  const double _t650 = 0.12e2*_t57*nb;
  const double _t651 = (_t103 * _t103 * _t103);
  const double _t653 = _t253*_t255;
  const double _t654 = (0.2e1 / 0.3e1)*_t97;
  const double _t655 = (0.1e1 / 0.2e1)*_t100;
  const double _t656 = (0.5e1 / 0.27e2)*_t338;
  const double _t657 = _t13*_t27*_t656;
  const double _t658 = (0.14e2 / 0.27e2)*_t149;
  const double _t659 = -_t256*_t658;
  const double _t660 = _t22*my_piecewise3(_t26, 0, _t657) - _t252*_t655 + _t653*_t654 + _t659;
  const double _t661 = _t18*_t20;
  const double _t662 = (0.4e1 / 0.9e1)*_t253;
  const double _t663 = _t256*_t662;
  const double _t664 = -_t100*_t654 + _t252*_t661 + _t663;
  const double _t666 = 0.12e2*_t132;
  const double _t667 = -_t666;
  const double _t668 = 0.12e2*na;
  const double _t669 = _t57*_t668;
  const double _t670 = (_t116 * _t116 * _t116);
  const double _t672 = -_t268*_t658;
  const double _t673 = (0.2e1 / 0.3e1)*_t115;
  const double _t674 = (0.14e2 / 0.27e2)*_t15;
  const double _t675 = _t74*_t94;
  const double _t676 = _t272*_t656;
  const double _t677 = _t22*my_piecewise3(_t10, 0, -_t210*_t674 + _t250*_t35 + (0.2e1 / 0.9e1)*_t675 + _t676) - _t274*_t655 + _t653*_t673 + _t672;
  const double _t678 = _t268*_t662;
  const double _t679 = -_t100*_t673 + _t274*_t661 + _t678;
  const double _t681 = 0.6e1*_t132;
  const double _t682 = 0.6e1*na - 0.6e1*nb;
  const double _t683 = -_t57*_t682;
  const double _t684 = -_t57*_t682;
  const double _t695 = 0.48e2*nb;
  const double _t696 = 0.36e2*na - 0.36e2*nb;
  const double _t697 = _t137*_t66;
  const double _t698 = 0.24e2*_t697;
  const double _t699 = _t666 + _t698;
  const double _t700 = _t132*na;
  const double _t701 = _t353*_t700;
  const double _t702 = _t695*_t700;
  const double _t710 = (0.1e1 / (M_PI));
  const double _t712 = (0.1e1 / (_t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t714 = _t139*_t658;
  const double _t727 = _t164*_t372;
  const double _t728 = _t207*_t727;
  const double _t730 = _t207*gaa;
  const double _t731 = 18.153943703703703*_t730;
  const double _t732 = _t164*gbb;
  const double _t733 = _t233*_t732;
  const double _t735 = _t730*_t732;
  const double _t740 = _t629*_t733;
  const double _t746 = -0.4e1*_t132;
  const double _t747 = _t179*_t244;
  const double _t750 = _t247 + _t400*_t661 + _t463 + _t663;
  const double _t751 = _t13*_t248;
  const double _t752 = _t37*_t751;
  const double _t753 = _t254*_t255;
  const double _t754 = (0.4e1 / 0.9e1)*_t653;
  const double _t755 = -_t246*_t400 + _t659;
  const double _t756 = -_t101*_t252 + _t178*_t753 + _t22*my_piecewise3(_t26, 0, _t657 + (0.1e1 / 0.27e2)*_t752) + _t754*_t97 + _t755;
  const double _t758 = -0.8e1*_t132;
  const double _t759 = _t173*_t266;
  const double _t762 = _t270 + _t389*_t661 + _t455 + _t678;
  const double _t763 = _t35*_t751;
  const double _t764 = -_t246*_t389 + _t672;
  const double _t765 = -_t101*_t274 + _t115*_t754 + _t172*_t753 + _t22*my_piecewise3(_t10, 0, (0.2e1 / 0.27e2)*_t675 + _t676 + (0.2e1 / 0.27e2)*_t763) + _t764;
  const double _t767 = 0.4e1*_t132;
  const double _t768 = _t30*_t767;
  const double _t777 = 0.8e1*_t63;
  const double _t778 = 0.16e2*nb;
  const double _t779 = _t132*_t778;
  const double _t787 = 0.24e2*na;
  const double _t790 = _t478*nb;
  const double _t795 = -_t353 + _t787;
  const double _t796 = _t668 - 0.12e2*nb;
  const double _t797 = -_t698 + _t767;
  const double _t798 = _t353*na;
  const double _t799 = _t695*na;
  const double _t816 = _t187*_t68;
  const double _t817 = _t136*_t68;
  const double _t822 = _t372*_t431;
  const double _t823 = _t79*_t822;
  const double _t824 = 18.1539437037037*_t822;
  const double _t827 = _t79*gaa;
  const double _t828 = _t449*_t827;
  const double _t829 = _t431*gbb;
  const double _t830 = _t827*_t829;
  const double _t832 = _t629*_t828;
  const double _t836 = _t116*_t454;
  const double _t837 = 0.2e1*_t390;
  const double _t838 = -_t101*_t456 + _t115*_t753 + _t172*_t754 + _t22*my_piecewise3(_t10, 0, _t676 + (0.1e1 / 0.27e2)*_t763) + _t764;
  const double _t840 = _t103*_t462;
  const double _t841 = 0.2e1*_t401;
  const double _t842 = _t159*_t94;
  const double _t843 = -_t101*_t464 + _t178*_t754 + _t22*my_piecewise3(_t26, 0, _t657 + (0.2e1 / 0.27e2)*_t752 + (0.2e1 / 0.27e2)*_t842) + _t753*_t97 + _t755;
  const double _t845 = _t30*_t316;
  const double _t849 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t850 = _t849*gbb;
  const double _t852 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t854 = pow(nb, -0.7e1);
  const double _t855 = _t585*_t854;
  const double _t859 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t860 = _t444*_t859;
  const double _t861 = (gbb * gbb * gbb)/pow(nb, 0.11e2);
  const double _t863 = 19.804302222222219*_t861;
  const double _t865 = _t442*_t859;
  const double _t866 = _t629*_t861;
  const double _t867 = 48.800426666666667*_t861;
  const double _t870 = (_t173 * _t173 * _t173);
  const double _t871 = (0.2e1 / 0.3e1)*_t172;
  const double _t872 = _t22*my_piecewise3(_t10, 0, _t676) - _t456*_t655 + _t653*_t871 + _t672;
  const double _t873 = -_t100*_t871 + _t456*_t661 + _t678;
  const double _t875 = (_t179 * _t179 * _t179);
  const double _t876 = (0.2e1 / 0.3e1)*_t178;
  const double _t877 = _t22*my_piecewise3(_t26, 0, _t250*_t37 - _t434*_t674 + _t657 + (0.2e1 / 0.9e1)*_t842) - _t464*_t655 + _t653*_t876 + _t659;
  const double _t878 = -_t100*_t876 + _t464*_t661 + _t663;
  const double _t882 = 0.48e2*_t132*na;
  const double _t885 = pow(na, -0.6e1);
  const double _t886 = _t34*_t885;
  const double _t889 = _t219*_t220;
  const double _t893 = _t889*gaa;
  const double _t894 = pow(na, -0.10e2);
  const double _t895 = _t218*_t894;
  const double _t901 = _t629*_t895;
  const double _t910 = _t207*_t519;
  const double _t914 = _t910*gaa;
  const double _t915 = _t233*_t3;
  const double _t919 = _t629*_t915;
  const double _t922 = _t510*_t732;
  const double _t923 = _t629*_t922;
  const double _t927 = _t220*_t373;
  const double _t929 = _t557*_t827;
  const double _t930 = _t927*gaa;
  const double _t931 = _t629*_t929;
  const double _t935 = _t2*_t822;
  const double _t936 = _t2*_t449;
  const double _t937 = _t629*_t936;
  const double _t943 = pow(nb, -0.6e1);
  const double _t944 = _t36*_t943;
  const double _t948 = _t372*_t443;
  const double _t949 = pow(nb, -0.10e2);
  const double _t950 = _t442*_t949;
  const double _t951 = _t629*_t950;
  const double _t954 = pow(na, -0.5e1);
  const double _t955 = _t191*_t954;
  const double _t960 = pow(na, -0.9e1);
  const double _t961 = _t960*gaa;
  const double _t969 = _t629*_t961;
  const double _t983 = _t3*_t510;
  const double _t984 = _t629*_t983;
  const double _t987 = _t593*_t827;
  const double _t988 = _t629*_t987;
  const double _t991 = _t571*_t732;
  const double _t992 = _t629*_t991;
  const double _t996 = _t220*_t535;
  const double _t998 = _t2*_t557;
  const double _t999 = _t629*_t998;
  const double _t1003 = pow(nb, -0.5e1);
  const double _t1004 = _t1003*_t200;
  const double _t1008 = gbb/pow(nb, 0.9e1);
  const double _t1010 = _t1008*_t629;
  const double _t1014 = _t2/_t218;
  const double _t1016 = (0.1e1 / (na * na * na * na));
  const double _t1017 = _t1016*_t564;
  const double _t1019 = 0.41307674999999999*_t1014;
  const double _t1022 = pow(na, -0.8e1);
  const double _t1026 = _t1022*_t629;
  const double _t1034 = _t3*_t571;
  const double _t1037 = _t1034*_t629;
  const double _t1040 = _t2*_t593;
  const double _t1042 = _t1040*_t629;
  const double _t1045 = _t3/_t442;
  const double _t1047 = (0.1e1 / (nb * nb * nb * nb));
  const double _t1048 = _t1047*_t586;
  const double _t1050 = 0.41307674999999999*_t1045;
  const double _t1053 = pow(nb, -0.8e1);
  const double _t1055 = _t1053*_t629;
  double _hc0[15];
  b97_u(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t1*_t5, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, 0.1e1, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, -0.1e1, _hc2);
  double _hc3[15];
  DMC(p, _t23, 0, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t23, _hc4);
  double _hc5[15];
  DMC(p, _t29, 0, _hc5);
  double _hc6[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t29, _hc6);
  double _hc7[5];
  opz_pow_n_4_3(p, _t31, _hc7);
  double _hc8[5];
  opz_pow_n_4_3(p, -_t31, _hc8);
  double _hc9[15];
  DMC(p, _t33, 0, _hc9);
  double _hc10[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t33, _hc10);
  double _hc11[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t33, _hc11);
  double _hc12[15];
  b97_u(p, 0.20000000000000001, _t34*_t35, _hc12);
  double _hc13[15];
  b97_u(p, 0.20000000000000001, _t36*_t37, _hc13);
  const double _t38 = ((_hc12[0]) * (_hc12[0]));
  const double _t39 = 1.0394699999999999*((_hc12[0]) * (_hc12[0]) * (_hc12[0])) + 0.26891999999999999*_hc12[0] - 0.55076899999999995*_t38 + 0.0136823;
  const double _t45 = _t44*(_hc1[0] + _hc2[0] - 0.2e1);
  const double _t46 = (0.1e1 / 0.2e1)*_hc3[0]*_t45 + (0.1e1 / 0.2e1)*_hc4[0];
  const double _t47 = my_piecewise3(_t41, 0, _t42*_t46);
  const double _t48 = ((_hc13[0]) * (_hc13[0]));
  const double _t49 = 1.0394699999999999*((_hc13[0]) * (_hc13[0]) * (_hc13[0])) + 0.26891999999999999*_hc13[0] - 0.55076899999999995*_t48 + 0.0136823;
  const double _t53 = (0.1e1 / 0.2e1)*_hc5[0]*_t45 + (0.1e1 / 0.2e1)*_hc6[0];
  const double _t54 = my_piecewise3(_t51, 0, _t52*_t53);
  const double _t55 = ((_hc0[0]) * (_hc0[0]));
  const double _t56 = -4.5750400000000004*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 1.72051*_hc0[0] - 2.78498*_t55 + 0.836897;
  const double _t60 = _hc7[0] + _hc8[0] - 0.2e1;
  const double _t61 = _hc9[0]*_t44;
  const double _t62 = _t60*_t61;
  const double _t65 = _t44*_t60;
  const double _t69 = _hc10[0]*_t68;
  const double _t70 = _t67*_t69;
  const double _t71 = _t65*_t70;
  const double _t72 = _hc11[0] - _t47 - _t54 + _t59*_t62 + _t64*_t71*na*nb;
  const double _t73 = _t39*_t47 + _t49*_t54 + _t56*_t72;
  const double _t75 = _hc12[1]*_t34;
  const double _t76 = _t74*_t75;
  const double _t77 = 1.4687173333333332*_hc12[0]*_hc12[1]*_t34*_t74 - 4.1578799999999996*_t38*_t76 - 0.35855999999999999*_t76;
  const double _t78 = _t47*_t77;
  const double _t81 = _hc0[1]*_t1;
  const double _t82 = _t80*_t81;
  const double _t83 = 1.1470066666666665*_t82;
  const double _t84 = _t79*_t83;
  const double _t85 = 3.7133066666666665*_hc0[0];
  const double _t86 = _t79*_t82;
  const double _t87 = _t85*_t86;
  const double _t88 = 9.1500800000000009*_t55;
  const double _t89 = _t86*_t88;
  const double _t90 = -_t84*gaa + _t87*gaa + _t89*gaa;
  const double _t91 = _t72*_t90;
  const double _t104 = _hc5[5]*_t45;
  const double _t105 = _hc6[1]*_t103 + _t103*_t104;
  const double _t107 = my_piecewise3(_t51, 0, _t105*_t106 + _t53*_t93);
  const double _t108 = _t107*_t49;
  const double _t117 = _hc3[5]*_t45;
  const double _t118 = _hc4[1]*_t116 + _t116*_t117;
  const double _t120 = my_piecewise3(_t41, 0, _t111*_t46 + _t118*_t119);
  const double _t121 = _t120*_t39;
  const double _t127 = _hc7[1]*_t123 + _hc8[1]*_t126;
  const double _t128 = 0.4e1*_t62;
  const double _t131 = _t128*_t130;
  const double _t140 = _t139*_t65;
  const double _t142 = _hc9[5]*_t141;
  const double _t143 = _t140*_t142;
  const double _t146 = _t132*_t71;
  const double _t147 = _t145*_t146;
  const double _t150 = _hc10[1]*_t149;
  const double _t151 = _t148*_t150;
  const double _t153 = (0.2e1 / 0.3e1)*_t140;
  const double _t154 = _t152*_t153;
  const double _t155 = (0.1e1 / 0.6e1)*_hc11[1]*_t32*_t99 + _t128*_t138 + _t143*_t144 + _t147*nb + _t151*_t154;
  const double _t156 = 0.4e1*_hc10[0]*_t127*_t44*_t63*_t67*_t68*na*nb + 0.4e1*_hc10[0]*_t136*_t44*_t60*_t63*_t68*na*nb + 0.4e1*_hc10[0]*_t44*_t60*_t63*_t67*_t68*nb + _hc9[0]*_t127*_t44*_t57*_t58 - _t107 - _t120 + _t131 - _t155;
  const double _t157 = _t156*_t56;
  const double _t158 = _t108 + _t121 + _t157 + _t78 + _t91;
  const double _t160 = _hc13[1]*_t36;
  const double _t161 = _t159*_t160;
  const double _t162 = 1.4687173333333332*_hc13[0]*_hc13[1]*_t159*_t36 - 4.1578799999999996*_t161*_t48 - 0.35855999999999999*_t161;
  const double _t163 = _t162*_t54;
  const double _t165 = _t164*_t83;
  const double _t166 = _t164*_t82;
  const double _t167 = _t166*_t85;
  const double _t168 = _t166*_t88;
  const double _t169 = -_t165*gbb + _t167*gbb + _t168*gbb;
  const double _t170 = _t169*_t72;
  const double _t174 = _hc4[1]*_t173 + _t117*_t173;
  const double _t175 = my_piecewise3(_t41, 0, _t119*_t174 + _t171*_t46);
  const double _t176 = _t175*_t39;
  const double _t180 = _hc6[1]*_t179 + _t104*_t179;
  const double _t181 = my_piecewise3(_t51, 0, _t106*_t180 + _t177*_t53);
  const double _t182 = _t181*_t49;
  const double _t185 = _hc7[1]*_t184 + _hc8[1]*_t183;
  const double _t188 = 0.4e1*_hc10[0]*_t185*_t44*_t63*_t67*_t68*na*nb + 0.4e1*_hc10[0]*_t187*_t44*_t60*_t63*_t68*na*nb + 0.4e1*_hc10[0]*_t44*_t60*_t63*_t67*_t68*na + _hc9[0]*_t185*_t44*_t57*_t58 - _t131 - _t155 - _t175 - _t181;
  const double _t189 = _t188*_t56;
  const double _t190 = _t163 + _t170 + _t176 + _t182 + _t189;
  const double _t192 = _hc12[1]*_t191;
  const double _t193 = _t192*_t35;
  const double _t194 = -0.55076899999999995*_hc12[0]*_t193 + 1.559205*_t193*_t38 + 0.13446*_t193;
  const double _t195 = _t2*_t82;
  const double _t196 = 1.39249*_hc0[0];
  const double _t197 = 3.4312800000000001*_t55;
  const double _t198 = 0.4301275*_hc0[1]*_t1*_t2*_t80 - _t195*_t196 - _t195*_t197;
  const double _t199 = _t194*_t47 + _t198*_t72;
  const double _t201 = _hc13[1]*_t200;
  const double _t202 = _t201*_t37;
  const double _t203 = -0.55076899999999995*_hc13[0]*_t202 + 1.559205*_t202*_t48 + 0.13446*_t202;
  const double _t204 = _t3*_t82;
  const double _t205 = 0.4301275*_hc0[1]*_t1*_t3*_t80 - _t196*_t204 - _t197*_t204;
  const double _t206 = _t203*_t54 + _t205*_t72;
  const double _t208 = _hc12[2]*_t207;
  const double _t209 = _t208*gaa;
  const double _t211 = _t210*_t75;
  const double _t212 = ((_hc12[1]) * (_hc12[1]));
  const double _t213 = _t207*_t212;
  const double _t214 = _t213*gaa;
  const double _t215 = -1.9582897777777775*_hc12[0]*_t209 - 3.4270071111111111*_hc12[0]*_t211 + 11.087679999999999*_hc12[0]*_t214 + 5.5438399999999994*_t209*_t38 + 0.47807999999999995*_t209 + 9.7017199999999999*_t211*_t38 + 0.83664000000000005*_t211 - 1.9582897777777775*_t214;
  const double _t216 = _t215*_t47;
  const double _t217 = _t120*_t77;
  const double _t223 = _hc0[2]*_t222;
  const double _t224 = 4.9510755555555548*_hc0[0];
  const double _t225 = ((_hc0[1]) * (_hc0[1]));
  const double _t226 = 4.9510755555555548*_t225;
  const double _t227 = _t207*_t82;
  const double _t228 = 13.615457777777777*_hc0[0];
  const double _t229 = _t227*_t228;
  const double _t231 = _t230*_t81;
  const double _t232 = 1.5293422222222219*_t231;
  const double _t234 = _hc0[0]*_t225;
  const double _t235 = 24.400213333333333*_t234;
  const double _t236 = 12.200106666666667*_t55;
  const double _t237 = 33.550293333333336*_t55;
  const double _t238 = _t227*_t237;
  const double _t239 = 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t218*_t219*_t230 + 4.2056911111111104*_hc0[1]*_t1*_t207*_t80*gaa + 12.200106666666667*_hc0[1]*_t1*_t218*_t219*_t230*_t55 + 1.5293422222222219*_hc0[2]*_t218*_t219*_t220 - _t222*_t226 - _t222*_t235 - _t223*_t224 - _t223*_t236 - _t229*gaa - _t232*_t233 - _t238*gaa;
  const double _t240 = _t239*_t72;
  const double _t245 = _hc5[9]*_t45;
  const double _t259 = _hc6[1]*_t258 + _hc6[2]*_t244 + _t104*_t258 + _t244*_t245;
  const double _t260 = my_piecewise3(_t51, 0, _t105*_t93 + _t106*_t259 + _t243*_t53);
  const double _t261 = _t260*_t49;
  const double _t267 = _hc3[9]*_t45;
  const double _t276 = _hc4[1]*_t275 + _hc4[2]*_t266 + _t117*_t275 + _t266*_t267;
  const double _t277 = my_piecewise3(_t41, 0, _t111*_t118 + _t119*_t276 + _t265*_t46);
  const double _t278 = _t277*_t39;
  const double _t279 = _t156*_t90;
  const double _t287 = _hc7[1]*_t283 + _hc7[2]*_t281 + _hc8[1]*_t285 + _hc8[2]*_t286;
  const double _t288 = _t59*_t61;
  const double _t291 = _t290*_t62;
  const double _t292 = _t138*_t61;
  const double _t293 = 0.8e1*_t127;
  const double _t294 = _t130*_t61;
  const double _t295 = 0.16e2*_t146;
  const double _t296 = _t127*_t44;
  const double _t297 = _t296*_t70;
  const double _t300 = _t65*_t69;
  const double _t301 = _t136*_t300;
  const double _t303 = _t143*_t302;
  const double _t304 = _t139*_t142;
  const double _t305 = _t304*_t58;
  const double _t306 = _t132*_t297;
  const double _t308 = _t306*_t307;
  const double _t309 = _t132*_t301;
  const double _t310 = _t307*_t309;
  const double _t312 = _t287*_t44;
  const double _t313 = _t312*_t70;
  const double _t314 = _t311*_t313;
  const double _t320 = _t300*_t319;
  const double _t321 = _t311*_t320;
  const double _t323 = _t296*_t69;
  const double _t324 = _t136*_t323;
  const double _t325 = _t322*_t324;
  const double _t326 = (0.4e1 / 0.3e1)*_t140;
  const double _t327 = _t151*_t326;
  const double _t328 = _t139*_t296;
  const double _t329 = _t151*_t328;
  const double _t330 = _t152*_t329;
  const double _t331 = _t150*_t68;
  const double _t332 = _t136*_t331;
  const double _t333 = _t326*_t332;
  const double _t337 = _hc11[2]*_t336;
  const double _t341 = _hc9[9]*_t336;
  const double _t342 = _hc9[5]*_t340 + _t339*_t341;
  const double _t343 = _t59*_t65;
  const double _t345 = 0.12e2*_t62;
  const double _t346 = _t344*_t345;
  const double _t347 = _t58*_t62;
  const double _t351 = _hc9[5]*_t58;
  const double _t352 = _t350*_t351;
  const double _t354 = _t57*_t71;
  const double _t355 = _t148*_t65;
  const double _t356 = (0.1e1 / 0.9e1)*_t355;
  const double _t357 = _t152*_t356;
  const double _t359 = _hc10[2]*_t336*_t358;
  const double _t361 = _hc10[1]*_t148;
  const double _t362 = _t360*_t361;
  const double _t363 = (0.32e2 / 0.9e1)*_t362;
  const double _t364 = _t140*_t152;
  const double _t365 = _hc11[1]*_t340 + _t326*_t352 + _t337*_t339 + _t342*_t343 + _t346 + _t347*_t349 + _t353*_t354*na + _t357*_t359 + _t363*_t364;
  const double _t366 = -_t152*_t333 - _t260 - _t277 + _t287*_t288 - _t291 - _t292*_t293 + _t293*_t294 - _t295*nb - 0.1e1 / 0.3e1*_t296*_t305 + _t297*_t299 + _t299*_t301 - _t303 - _t308*nb - _t310*nb + _t314*nb + _t321*nb + _t325*nb - _t327*nb - 0.4e1 / 0.3e1*_t330 + _t365;
  const double _t367 = _t366*_t56;
  const double _t368 = _t216 + 0.2e1*_t217 + _t240 + _t261 + _t278 + 0.2e1*_t279 + _t367;
  const double _t369 = _t175*_t77;
  const double _t370 = _t107*_t162;
  const double _t371 = _hc0[2]*gaa;
  const double _t375 = _t371*_t374;
  const double _t376 = _t226*_t374;
  const double _t377 = _t232*_t373;
  const double _t378 = _t377*gbb;
  const double _t379 = _t235*_t374;
  const double _t380 = 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t164*_t230*_t79*gaa*gbb + 12.200106666666667*_hc0[1]*_t1*_t164*_t230*_t55*_t79*gaa*gbb + 1.5293422222222219*_hc0[2]*_t164*_t220*_t79*gaa*gbb - _t224*_t375 - _t236*_t375 - _t376*gaa - _t378*gaa - _t379*gaa;
  const double _t381 = _t380*_t72;
  const double _t382 = _t188*_t90;
  const double _t383 = _t156*_t169;
  const double _t386 = (0.1e1 / 0.2e1)*_t174;
  const double _t388 = _hc4[2]*_t116;
  const double _t391 = _t116*_t267;
  const double _t392 = _hc4[1]*_t390 + _t117*_t390 + _t173*_t388 + _t173*_t391;
  const double _t393 = my_piecewise3(_t41, 0, _t111*_t386 + _t118*_t387 + _t119*_t392 + _t385*_t46);
  const double _t394 = _t39*_t393;
  const double _t397 = (0.1e1 / 0.2e1)*_t180;
  const double _t398 = _hc6[2]*_t103;
  const double _t402 = _t103*_t245;
  const double _t403 = _hc6[1]*_t401 + _t104*_t401 + _t179*_t398 + _t179*_t402;
  const double _t404 = my_piecewise3(_t51, 0, _t105*_t396 + _t106*_t403 + _t395*_t53 + _t397*_t93);
  const double _t405 = _t404*_t49;
  const double _t406 = _t151*na;
  const double _t407 = _t151*nb;
  const double _t408 = _t187*_t300;
  const double _t411 = _t187*_t331;
  const double _t412 = 0.4e1*_t294;
  const double _t413 = 0.4e1*_t292;
  const double _t414 = _t185*_t44;
  const double _t415 = _t144*_t304;
  const double _t420 = _t414*_t70;
  const double _t421 = _t139*_t414;
  const double _t422 = _t151*_t421;
  const double _t424 = _hc7[1]*_t133;
  const double _t425 = _hc8[1]*_t133;
  const double _t426 = _hc7[2]*_t123;
  const double _t427 = _hc8[2]*_t126;
  const double _t428 = _t183*_t427 + _t184*_t426 + _t30*_t424 - _t30*_t425;
  const double _t429 = 0.4e1*_hc10[0]*_t127*_t187*_t44*_t63*_t68*na*nb + 0.4e1*_hc10[0]*_t127*_t44*_t63*_t67*_t68*na + 0.4e1*_hc10[0]*_t136*_t185*_t44*_t63*_t68*na*nb + 0.4e1*_hc10[0]*_t136*_t44*_t60*_t63*_t68*na + 0.4e1*_hc10[0]*_t185*_t44*_t63*_t67*_t68*nb + 0.4e1*_hc10[0]*_t187*_t44*_t60*_t63*_t68*nb + 0.4e1*_hc10[0]*_t419*_t44*_t60*_t63*_t68*na*nb + 0.4e1*_hc10[0]*_t428*_t44*_t63*_t67*_t68*na*nb + 0.24e2*_hc10[0]*_t44*_t57*_t60*_t67*_t68*na*nb + 0.4e1*_hc10[0]*_t44*_t60*_t63*_t67*_t68 + (0.32e2 / 0.9e1)*_hc10[1]*_t19*_t32*_t360*_t44*_t60*_t67*_t68*na*nb + (0.1e1 / 0.9e1)*_hc10[2]*_t334*_t335*_t358*_t44*_t60*_t67*_t68*na*nb + (0.2e1 / 0.9e1)*_hc11[1]*_t19*_t253*_t32 + (0.1e1 / 0.36e2)*_hc11[2]*_t334*_t335*_t338 + 0.4e1*_hc9[0]*_t129*_t185*_t44*_t57 + 0.20e2*_hc9[0]*_t348*_t44*_t58*_t60 + _hc9[0]*_t428*_t44*_t57*_t58 + (0.4e1 / 0.3e1)*_hc9[5]*_t19*_t32*_t350*_t44*_t58*_t60 - _t127*_t412 - _t127*_t413 - _t146*_t298 - _t147 - _t153*_t406 - _t153*_t407 - _t154*_t332 - _t154*_t411 - _t185*_t413 - _t296*_t415 - _t306*_t409 - _t309*_t409 - 0.2e1 / 0.3e1*_t330 + _t342*_t44*_t57*_t58*_t60 - _t346 - _t393 - _t404 - _t408*_t410 - _t410*_t420 - _t414*_t415 - _t422*_t423;
  const double _t430 = _t429*_t56;
  const double _t432 = _hc13[2]*_t431;
  const double _t433 = _t432*gbb;
  const double _t435 = _t160*_t434;
  const double _t436 = ((_hc13[1]) * (_hc13[1]));
  const double _t437 = _t431*_t436;
  const double _t438 = _t437*gbb;
  const double _t439 = -1.9582897777777775*_hc13[0]*_t433 - 3.4270071111111111*_hc13[0]*_t435 + 11.087679999999999*_hc13[0]*_t438 + 5.5438399999999994*_t433*_t48 + 0.47807999999999995*_t433 + 9.7017199999999999*_t435*_t48 + 0.83664000000000005*_t435 - 1.9582897777777775*_t438;
  const double _t440 = _t439*_t54;
  const double _t441 = 0.2e1*_t162;
  const double _t446 = _hc0[2]*_t445;
  const double _t447 = _t431*_t82;
  const double _t448 = _t228*_t447;
  const double _t450 = _t237*_t447;
  const double _t451 = 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t230*_t442*_t443 + 12.200106666666667*_hc0[1]*_t1*_t230*_t442*_t443*_t55 + 4.2056911111111104*_hc0[1]*_t1*_t431*_t80*gbb + 1.5293422222222219*_hc0[2]*_t220*_t442*_t443 - _t224*_t446 - _t226*_t445 - _t232*_t449 - _t235*_t445 - _t236*_t446 - _t448*gbb - _t450*gbb;
  const double _t452 = _t451*_t72;
  const double _t458 = _hc4[1]*_t457 + _hc4[2]*_t454 + _t117*_t457 + _t267*_t454;
  const double _t459 = my_piecewise3(_t41, 0, _t119*_t458 + _t171*_t174 + _t453*_t46);
  const double _t460 = _t39*_t459;
  const double _t466 = _hc6[1]*_t465 + _hc6[2]*_t462 + _t104*_t465 + _t245*_t462;
  const double _t467 = my_piecewise3(_t51, 0, _t106*_t466 + _t177*_t180 + _t461*_t53);
  const double _t468 = _t467*_t49;
  const double _t469 = 0.2e1*_t169;
  const double _t475 = _hc7[1]*_t471 + _hc7[2]*_t474 + _hc8[1]*_t472 + _hc8[2]*_t470;
  const double _t476 = 0.8e1*_t185;
  const double _t477 = (0.1e1 / 0.3e1)*_t305;
  const double _t479 = _t420*_t478;
  const double _t480 = _t408*_t478;
  const double _t481 = _t44*_t475;
  const double _t482 = _t481*_t70;
  const double _t485 = _t300*_t484;
  const double _t486 = _t414*_t69;
  const double _t487 = _t187*_t486;
  const double _t489 = (0.4e1 / 0.3e1)*_t421;
  const double _t490 = _t151*_t152;
  const double _t491 = _t326*_t411;
  const double _t492 = -_t152*_t491 + _t288*_t475 + _t291 - _t292*_t476 - _t294*_t476 - _t295*na + _t303 + _t322*_t408 + _t322*_t420 - _t327*na + _t365 - _t414*_t477 - _t459 - _t467 - _t479*nb - _t480*nb + _t482*_t483 + _t483*_t485 + _t487*_t488 - _t489*_t490;
  const double _t493 = _t492*_t56;
  const double _t494 = _t181*_t441 + _t188*_t469 + _t440 + _t452 + _t460 + _t468 + _t493;
  const double _t495 = _hc12[2]*_t79;
  const double _t496 = _hc12[0]*_t212*_t79;
  const double _t497 = 2.0789399999999998*_t38;
  const double _t498 = _t192*_t74;
  const double _t499 = 0.7343586666666666*_hc12[0]*_hc12[1]*_t191*_t74 + 0.7343586666666666*_hc12[0]*_hc12[2]*_t79 + 0.7343586666666666*_t212*_t79 - _t495*_t497 - 0.17927999999999999*_t495 - 4.1578799999999996*_t496 - _t497*_t498 - 0.17927999999999999*_t498;
  const double _t500 = _t47*_t499;
  const double _t501 = _t120*_t194;
  const double _t505 = 0.57350333333333325*_hc0[2];
  const double _t506 = _hc0[2]*_t504;
  const double _t507 = 1.8566533333333333*_hc0[0];
  const double _t508 = 1.8566533333333333*_t225;
  const double _t509 = 0.57350333333333325*_t231;
  const double _t511 = 9.1500800000000009*_t234;
  const double _t512 = 4.5750400000000004*_t55;
  const double _t513 = _t231*_t510;
  const double _t514 = -_t504*_t505 + _t504*_t508 + _t504*_t511 + _t506*_t507 + _t506*_t512 - _t507*_t513 + _t509*_t510 - _t512*_t513 - _t84 + _t87 + _t89;
  const double _t515 = _t514*_t72;
  const double _t516 = _t156*_t198;
  const double _t517 = _t500 + _t501 + _t515 + _t516;
  const double _t518 = _t107*_t203;
  const double _t521 = _t505*_t520;
  const double _t522 = _t371*_t520;
  const double _t523 = _t508*_t520;
  const double _t525 = _t509*_t524;
  const double _t526 = _t511*_t520;
  const double _t527 = _t231*_t524;
  const double _t528 = _t507*_t527;
  const double _t529 = _t512*_t527;
  const double _t530 = _t507*_t522 + _t512*_t522 - _t521*gaa + _t523*gaa + _t525*gaa + _t526*gaa - _t528*gaa - _t529*gaa;
  const double _t531 = _t530*_t72;
  const double _t532 = _t156*_t205;
  const double _t533 = _t518 + _t531 + _t532;
  const double _t534 = _t175*_t194;
  const double _t537 = _hc0[2]*_t536;
  const double _t538 = _t509*_t535;
  const double _t539 = _t231*_t535;
  const double _t540 = _t507*_t539;
  const double _t541 = _t512*_t539;
  const double _t542 = -_t505*_t536 + _t507*_t537 + _t508*_t536 + _t511*_t536 + _t512*_t537 + _t538*gbb - _t540*gbb - _t541*gbb;
  const double _t543 = _t542*_t72;
  const double _t544 = _t188*_t198;
  const double _t545 = _t534 + _t543 + _t544;
  const double _t546 = _hc13[2]*_t164;
  const double _t547 = _hc13[0]*_t164*_t436;
  const double _t548 = 2.0789399999999998*_t48;
  const double _t549 = _t159*_t201;
  const double _t550 = 0.7343586666666666*_hc13[0]*_hc13[1]*_t159*_t200 + 0.7343586666666666*_hc13[0]*_hc13[2]*_t164 + 0.7343586666666666*_t164*_t436 - _t546*_t548 - 0.17927999999999999*_t546 - 4.1578799999999996*_t547 - _t548*_t549 - 0.17927999999999999*_t549;
  const double _t551 = _t54*_t550;
  const double _t552 = _t181*_t203;
  const double _t556 = _hc0[2]*_t555;
  const double _t558 = _t231*_t557;
  const double _t559 = -_t165 + _t167 + _t168 - _t505*_t555 + _t507*_t556 - _t507*_t558 + _t508*_t555 + _t509*_t557 + _t511*_t555 + _t512*_t556 - _t512*_t558;
  const double _t560 = _t559*_t72;
  const double _t561 = _t188*_t205;
  const double _t562 = _t551 + _t552 + _t560 + _t561;
  const double _t565 = _hc12[1]*_t564;
  const double _t566 = _t35*_t565;
  const double _t568 = _hc12[0]*_hc12[2];
  const double _t570 = 0.27538449999999998*_hc12[0]*_hc12[1]*_t35*_t564 + 1.559205*_hc12[0]*_t2*_t212*_t567 + 0.77960249999999998*_hc12[2]*_t2*_t38*_t567 + 0.067229999999999998*_hc12[2]*_t2*_t567 - 0.27538449999999998*_t212*_t569 - 0.77960249999999998*_t38*_t566 - 0.067229999999999998*_t566 - 0.27538449999999998*_t568*_t569;
  const double _t573 = _hc0[2]*_t572;
  const double _t574 = 0.696245*_hc0[0];
  const double _t575 = 0.696245*_t225;
  const double _t576 = 0.21506375*_t231;
  const double _t577 = 3.4312800000000001*_t234;
  const double _t578 = 1.7156400000000001*_t55;
  const double _t579 = 0.696245*_hc0[0]*_hc0[1]*_t1*_t230*_t571 + 1.7156400000000001*_hc0[1]*_t1*_t230*_t55*_t571 + 0.21506375*_hc0[2]*_t220*_t571 - _t571*_t576 - _t572*_t575 - _t572*_t577 - _t573*_t574 - _t573*_t578;
  const double _t580 = _t47*_t570 + _t579*_t72;
  const double _t582 = _hc0[2]*_t581;
  const double _t583 = 0.696245*_hc0[0]*_hc0[1]*_t1*_t2*_t230*_t3 + 1.7156400000000001*_hc0[1]*_t1*_t2*_t230*_t3*_t55 + 0.21506375*_hc0[2]*_t2*_t220*_t3 - _t2*_t3*_t576 - _t574*_t582 - _t575*_t581 - _t577*_t581 - _t578*_t582;
  const double _t584 = _t583*_t72;
  const double _t587 = _hc13[1]*_t586;
  const double _t588 = _t37*_t587;
  const double _t590 = _hc13[0]*_hc13[2];
  const double _t592 = 0.27538449999999998*_hc13[0]*_hc13[1]*_t37*_t586 + 1.559205*_hc13[0]*_t3*_t436*_t589 + 0.77960249999999998*_hc13[2]*_t3*_t48*_t589 + 0.067229999999999998*_hc13[2]*_t3*_t589 - 0.27538449999999998*_t436*_t591 - 0.77960249999999998*_t48*_t588 - 0.067229999999999998*_t588 - 0.27538449999999998*_t590*_t591;
  const double _t595 = _hc0[2]*_t594;
  const double _t596 = 0.696245*_hc0[0]*_hc0[1]*_t1*_t230*_t593 + 1.7156400000000001*_hc0[1]*_t1*_t230*_t55*_t593 + 0.21506375*_hc0[2]*_t220*_t593 - _t574*_t595 - _t575*_t594 - _t576*_t593 - _t577*_t594 - _t578*_t595;
  const double _t597 = _t54*_t592 + _t596*_t72;
  const double _t600 = _hc12[2]*_t599;
  const double _t602 = _t601*_t75;
  const double _t605 = _hc12[3]*_t604;
  const double _t606 = _hc12[0]*_t212;
  const double _t607 = ((_hc12[1]) * (_hc12[1]) * (_hc12[1]));
  const double _t610 = 16.822764444444442*_hc0[2];
  const double _t613 = _hc0[2]*_t612;
  const double _t614 = 6.1173688888888877*_t613;
  const double _t615 = 19.626558518518518*_t82;
  const double _t616 = _hc0[2]*_t609;
  const double _t617 = 54.461831111111103*_hc0[0];
  const double _t619 = _hc0[0]*_t613;
  const double _t620 = 54.461831111111103*_t225;
  const double _t621 = _t225*_t612;
  const double _t622 = _t599*_t82;
  const double _t623 = 63.538802962962968*_hc0[0];
  const double _t624 = 16.822764444444442*_t231;
  const double _t627 = _t626*_t81;
  const double _t628 = 6.1173688888888877*_t627;
  const double _t631 = 1.0195614814814813*_hc0[3];
  const double _t632 = 268.40234666666663*_t234;
  const double _t633 = _t234*_t612;
  const double _t634 = 97.600853333333333*_t633;
  const double _t635 = 134.20117333333332*_t55;
  const double _t636 = _t55*_t613;
  const double _t638 = _t231*_t625;
  const double _t639 = _hc0[0]*_t627;
  const double _t640 = _hc0[3]*_t630;
  const double _t641 = 3.3007170370370362*_hc0[0];
  const double _t642 = 156.56803555555558*_t55;
  const double _t643 = _hc0[2]*_t231;
  const double _t644 = 9.9021511111111096*_t643;
  const double _t645 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t646 = 16.266808888888889*_t645;
  const double _t647 = _hc0[0]*_t643;
  const double _t648 = _t55*_t627;
  const double _t649 = 8.1334044444444444*_t55;
  const double _t652 = _hc5[12]*_t45;
  const double _t665 = my_piecewise3(_t51, 0, (0.3e1 / 0.2e1)*_t105*_t243 + _t106*(_hc6[1]*_t660 + _hc6[3]*_t651 + _t104*_t660 + _t258*_t398 + _t258*_t402 + _t398*_t664 + _t402*_t664 + _t651*_t652) + (0.3e1 / 0.2e1)*_t259*_t93 + _t53*my_piecewise3(_t26, 0, -_t650));
  const double _t671 = _hc3[12]*_t45;
  const double _t680 = my_piecewise3(_t41, 0, (0.3e1 / 0.2e1)*_t111*_t276 + (0.3e1 / 0.2e1)*_t118*_t265 + _t119*(_hc4[1]*_t677 + _hc4[3]*_t670 + _t117*_t677 + _t275*_t388 + _t275*_t391 + _t388*_t679 + _t391*_t679 + _t670*_t671) + _t46*my_piecewise3(_t10, 0, -_t667 - _t669));
  const double _t685 = _hc7[1]*(_t681 + _t683) + _hc7[3]*(_t280 * _t280 * _t280) + _hc8[1]*(-_t681 - _t684) + _hc8[3]*(_t126 * _t126 * _t126) + _t283*_t426 + _t285*_t427 + _t426*(_t132*_t416 - _t64) + _t427*(_t417 + _t64);
  const double _t686 = _t129*_t348*_t62;
  const double _t687 = 0.240e3*_t686;
  const double _t688 = _t342*_t65;
  const double _t689 = 0.12e2*_t688;
  const double _t690 = _t130*_t689;
  const double _t691 = _t127*_t61;
  const double _t692 = (0.1e1 / 0.2e1)*_t305;
  const double _t693 = _hc9[5]*_t129*_t140*_t350;
  const double _t694 = 0.16e2*_t693;
  const double _t703 = _t139*_t312;
  const double _t704 = _t407*_t8;
  const double _t705 = _t319*_t331;
  const double _t706 = _t140*nb;
  const double _t707 = _t706*_t8;
  const double _t708 = _t62*_t697;
  const double _t709 = _t143*_t66;
  const double _t711 = (0.1e1 / 0.36e2)*_hc11[3]*_t57*_t710;
  const double _t713 = (0.1e1 / 0.9e1)*_t337*_t712;
  const double _t715 = _hc11[1]*_t714;
  const double _t716 = -_hc9[5]*_t714 + _t19*_t32*_t98*(-0.1e1 / 0.216e3*_hc9[12]*_t336*_t338 - 0.1e1 / 0.27e2*_hc9[9]*_t139*_t253) - 0.2e1 / 0.27e2*_t341*_t712;
  const double _t717 = _t138*_t689;
  const double _t718 = 0.120e3*_t347/pow(_t6, 0.7e1);
  const double _t719 = 0.10e2*_t140*_t351/(_t6 * _t6 * _t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6));
  const double _t720 = 0.96e2*_t137*_t152*_t71;
  const double _t721 = _hc10[3]*_t348*_t357*_t710;
  const double _t722 = (0.10e2 / 0.9e1)*_hc10[2]*_t152*_t336*_t355/(_t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6));
  const double _t723 = (0.524e3 / 0.27e2)*_t141*_t361*_t364;
  const double _t724 = -_t44*_t57*_t58*_t60*_t716 + _t711 + _t713 + _t715 + _t717 + _t718 + _t719 + _t720 + _t721 + _t722 + _t723;
  const double _t725 = 0.144e3*_t708 + 0.6e1*_t709 + _t724;
  const double _t726 = 5.6075881481481469*_t371;
  const double _t729 = _t371*_t728;
  const double _t734 = 5.6075881481481469*_t231;
  const double _t736 = 19.804302222222219*_t619;
  const double _t737 = 44.733724444444448*_t55;
  const double _t738 = 19.804302222222219*_t621;
  const double _t739 = _hc0[0]*_t231;
  const double _t741 = 48.800426666666667*_t636;
  const double _t742 = 19.804302222222219*_t639;
  const double _t743 = _hc0[3]*_t740;
  const double _t744 = 48.800426666666667*_t648;
  const double _t745 = 0.2e1*_t380;
  const double _t748 = _hc6[2]*_t179;
  const double _t749 = _t179*_t245;
  const double _t757 = my_piecewise3(_t51, 0, _t105*_t395 + _t106*(_hc6[1]*_t756 + _hc6[3]*_t747 + _t104*_t756 + _t258*_t748 + _t258*_t749 + _t398*_t750 + _t402*_t750 + _t652*_t747) + _t243*_t397 + _t259*_t396 + _t403*_t93 + _t53*my_piecewise3(_t26, 0, -_t650 - _t746));
  const double _t760 = _hc4[2]*_t173;
  const double _t761 = _t173*_t267;
  const double _t766 = my_piecewise3(_t41, 0, _t111*_t392 + _t118*_t385 + _t119*(_hc4[1]*_t765 + _hc4[3]*_t759 + _t117*_t765 + _t275*_t760 + _t275*_t761 + _t388*_t762 + _t391*_t762 + _t671*_t759) + _t265*_t386 + _t276*_t387 + _t46*my_piecewise3(_t10, 0, -_t669 - _t758));
  const double _t769 = _hc8[2]*_t183;
  const double _t770 = _hc7[2]*_t184;
  const double _t771 = _hc7[1]*(_t133 + _t683) + _hc7[3]*_t184*_t281 + _hc8[1]*(-_t133 - _t684) + _hc8[3]*_t183*_t286 + _t283*_t770 + _t285*_t769 + _t426*_t768 - _t427*_t768;
  const double _t772 = _t342*_t59;
  const double _t773 = _t185*_t61;
  const double _t774 = 0.8e1*_t428;
  const double _t775 = _t292*_t774;
  const double _t776 = _t344*_t773;
  const double _t780 = _t420*_t779;
  const double _t781 = _t408*_t779;
  const double _t782 = _t428*_t44;
  const double _t783 = _t70*_t782;
  const double _t784 = _t187*_t323;
  const double _t785 = _t136*_t486;
  const double _t786 = _t300*_t419;
  const double _t788 = _t477*_t782;
  const double _t789 = _t139*_t352;
  const double _t791 = _t783*_t790;
  const double _t792 = _t784*_t790;
  const double _t793 = _t785*_t790;
  const double _t794 = _t786*_t790;
  const double _t800 = (0.4e1 / 0.3e1)*_t328;
  const double _t801 = _t406*_t800;
  const double _t802 = _t333*na;
  const double _t803 = _t407*_t489;
  const double _t804 = _t491*nb;
  const double _t805 = (0.64e2 / 0.9e1)*_t362;
  const double _t806 = (0.4e1 / 0.3e1)*_t139*_t490*_t782;
  const double _t807 = _t152*_t800;
  const double _t808 = _t411*_t807;
  const double _t809 = _t152*_t489;
  const double _t810 = _t332*_t809;
  const double _t811 = _t152*_t326*_t331*_t419;
  const double _t812 = _t151*_t423;
  const double _t813 = _t152*_t359;
  const double _t814 = _t148*_t813;
  const double _t815 = _t65*_t813;
  const double _t818 = _hc10[1]*_t360*_t364;
  const double _t819 = _t186*_t345*_t57;
  const double _t820 = 0.4e1*_t130*_t688 + _t294*_t774 + 0.80e2*_t686 + (0.16e2 / 0.3e1)*_t693 + _t819;
  const double _t821 = 0.2e1*_t369 + 0.2e1*_t370 + 0.2e1*_t381 + 0.2e1*_t382 + 0.2e1*_t383 + 0.2e1*_t394 + 0.2e1*_t405 + 0.2e1*_t430;
  const double _t825 = _hc0[0]*_t371;
  const double _t826 = _t79*_t825;
  const double _t831 = 44.733724444444441*_t55;
  const double _t833 = _hc0[3]*_t832;
  const double _t834 = _t231*_t449;
  const double _t835 = _t371*_t79;
  const double _t839 = my_piecewise3(_t41, 0, (0.1e1 / 0.2e1)*_t111*_t458 + (0.1e1 / 0.2e1)*_t118*_t453 + _t119*(_hc4[1]*_t838 + _hc4[3]*_t836 + _t117*_t838 + _t388*_t457 + _t391*_t457 + _t671*_t836 + _t760*_t837 + _t761*_t837) + _t171*_t392 + _t174*_t385 + _t46*my_piecewise3(_t10, 0, -_t669 - _t746));
  const double _t844 = my_piecewise3(_t51, 0, (0.1e1 / 0.2e1)*_t105*_t461 + _t106*(_hc6[1]*_t843 + _hc6[3]*_t840 + _t104*_t843 + _t398*_t465 + _t402*_t465 + _t652*_t840 + _t748*_t841 + _t749*_t841) + _t177*_t403 + _t180*_t395 + (0.1e1 / 0.2e1)*_t466*_t93 + _t53*my_piecewise3(_t26, 0, -_t650 - _t758));
  const double _t846 = -_hc7[1]*_t845 + _hc7[3]*_t123*_t474 + _hc8[1]*_t845 + _hc8[3]*_t126*_t470 - _t424 + _t425 + _t426*_t471 + _t427*_t472 - _t768*_t769 + _t768*_t770;
  const double _t847 = _t139*_t481;
  const double _t848 = _t331*_t484;
  const double _t851 = _hc13[2]*_t850;
  const double _t853 = _t160*_t852;
  const double _t856 = _hc13[3]*_t855;
  const double _t857 = _hc13[0]*_t436;
  const double _t858 = ((_hc13[1]) * (_hc13[1]) * (_hc13[1]));
  const double _t862 = _hc0[2]*_t860;
  const double _t864 = _t82*_t850;
  const double _t868 = _t231*_t865;
  const double _t869 = _hc0[3]*_t866;
  const double _t874 = my_piecewise3(_t41, 0, _t119*(_hc4[1]*_t872 + _hc4[3]*_t870 + _t117*_t872 + _t457*_t760 + _t457*_t761 + _t671*_t870 + _t760*_t873 + _t761*_t873) + (0.3e1 / 0.2e1)*_t171*_t458 + (0.3e1 / 0.2e1)*_t174*_t453 + _t46*my_piecewise3(_t10, 0, -_t669));
  const double _t879 = my_piecewise3(_t51, 0, _t106*(_hc6[1]*_t877 + _hc6[3]*_t875 + _t104*_t877 + _t465*_t748 + _t465*_t749 + _t652*_t875 + _t748*_t878 + _t749*_t878) + (0.3e1 / 0.2e1)*_t177*_t466 + (0.3e1 / 0.2e1)*_t180*_t461 + _t53*my_piecewise3(_t26, 0, -_t650 - _t667));
  const double _t880 = _hc7[1]*(-_t681 + _t683) + _hc7[3]*(_t473 * _t473 * _t473) + _hc8[1]*(_t57*_t682 + _t681) + _hc8[3]*(_t183 * _t183 * _t183) + _t471*_t770 + _t472*_t769 + _t769*(_t262 + _t417) + _t770*(_t418 + _t64);
  const double _t881 = 0.12e2*_t475;
  const double _t883 = _t263*_t411;
  const double _t884 = _t192*_t210;
  const double _t887 = _hc12[3]*_t886;
  const double _t888 = _t75*_t885;
  const double _t890 = _t371*_t889;
  const double _t891 = 16.709879999999998*_hc0[0];
  const double _t892 = 16.709879999999998*_t225;
  const double _t896 = 2.294013333333333*_t613;
  const double _t897 = 5.1615299999999991*_t231;
  const double _t898 = 82.350719999999995*_t234;
  const double _t899 = 41.175359999999998*_t55;
  const double _t900 = 7.4266133333333322*_t639;
  const double _t902 = _hc0[3]*_t901;
  const double _t903 = 1.2377688888888887*_hc0[0];
  const double _t904 = 3.7133066666666661*_t643;
  const double _t905 = 6.1000533333333333*_t645;
  const double _t906 = 18.300159999999998*_t647;
  const double _t907 = 18.300159999999998*_t648;
  const double _t908 = 3.0500266666666667*_t55;
  const double _t909 = 0.2e1*_t156;
  const double _t911 = _t371*_t910;
  const double _t912 = 6.8077288888888887*_hc0[0];
  const double _t913 = 6.8077288888888887*_t225;
  const double _t916 = 2.1028455555555552*_t231;
  const double _t917 = 33.550293333333336*_t234;
  const double _t918 = 16.775146666666668*_t55;
  const double _t920 = _hc0[3]*_t919;
  const double _t921 = _hc0[2]*_t374;
  const double _t924 = _hc0[3]*_t923;
  const double _t925 = _t231*_t502;
  const double _t926 = _t732*_t925;
  const double _t928 = _t371*_t927;
  const double _t932 = _hc0[3]*_t931;
  const double _t933 = _hc0[2]*_t2;
  const double _t934 = _t822*_t933;
  const double _t938 = _hc0[3]*_t937;
  const double _t939 = _hc0[2]*_t443;
  const double _t940 = _t2*_t231*_t442*_t939;
  const double _t941 = 0.2e1*_t188;
  const double _t942 = _t201*_t434;
  const double _t945 = _hc13[3]*_t944;
  const double _t946 = _t160*_t943;
  const double _t947 = _t372*_t939;
  const double _t952 = _hc0[3]*_t951;
  const double _t953 = _t495*_t567;
  const double _t956 = _hc12[3]*_t955;
  const double _t957 = 1.0394699999999999*_t38;
  const double _t958 = 1.1470066666666665*_hc0[2];
  const double _t959 = _hc0[2]*_t503;
  const double _t962 = 0.86025499999999988*_t613;
  const double _t963 = 3.7133066666666665*_t225;
  const double _t964 = 2.78498*_t619;
  const double _t965 = 1.1470066666666665*_t231;
  const double _t966 = 18.300160000000002*_t234;
  const double _t967 = 2.78498*_t621;
  const double _t968 = 0.86025499999999988*_t627;
  const double _t970 = 0.14337583333333331*_hc0[3];
  const double _t971 = 13.72512*_t633;
  const double _t972 = 6.8625600000000002*_t636;
  const double _t973 = 2.78498*_t639;
  const double _t974 = _hc0[3]*_t969;
  const double _t975 = 0.46416333333333332*_hc0[0];
  const double _t976 = 1.39249*_t371;
  const double _t977 = _t231*_t960;
  const double _t978 = 2.2875200000000002*_t645;
  const double _t979 = 6.8625600000000002*_t825;
  const double _t980 = 6.8625600000000002*_t648;
  const double _t981 = 1.1437600000000001*_t55;
  const double _t982 = _hc0[2]*_t520;
  const double _t985 = _hc0[3]*_t984;
  const double _t986 = _t3*_t925;
  const double _t989 = _hc0[3]*_t988;
  const double _t990 = _t231*_t593;
  const double _t993 = _hc0[3]*_t992;
  const double _t994 = _hc0[2]*_t231*_t571*_t732;
  const double _t995 = 6.8625600000000002*_hc0[0];
  const double _t997 = _hc0[2]*_t996;
  const double _t1000 = _hc0[3]*_t999;
  const double _t1001 = _t558*_t933;
  const double _t1002 = _t546*_t589;
  const double _t1005 = _hc13[3]*_t1004;
  const double _t1006 = 1.0394699999999999*_t48;
  const double _t1007 = _hc0[2]*_t554;
  const double _t1009 = _t231*_t553;
  const double _t1011 = _hc0[3]*_t1010;
  const double _t1012 = _t1008*_t643;
  const double _t1013 = _hc12[1]*_t35/pow(gaa, 0.5e1 / 0.2e1);
  const double _t1015 = _hc12[2]*_t1014;
  const double _t1018 = _hc12[3]*_t1017;
  const double _t1020 = _t1016*_t565;
  const double _t1021 = 1.1694037499999999*_t38;
  const double _t1023 = 0.322595625*_hc0[2];
  const double _t1024 = 1.0443674999999999*_hc0[0];
  const double _t1025 = _t1022*_t627;
  const double _t1027 = _hc0[3]*_t1026;
  const double _t1028 = 0.17406125*_hc0[0];
  const double _t1029 = 0.52218374999999995*_t643;
  const double _t1030 = 0.85782000000000003*_t645;
  const double _t1031 = 2.5734599999999999*_t647;
  const double _t1032 = 2.5734599999999999*_t55;
  const double _t1033 = 0.42891000000000001*_t55;
  const double _t1035 = _t1023*_t612;
  const double _t1036 = _t1034*_t627;
  const double _t1038 = _hc0[3]*_t1037;
  const double _t1039 = _t6*_t72;
  const double _t1041 = _t1040*_t627;
  const double _t1043 = _hc0[3]*_t1042;
  const double _t1044 = _hc13[1]*_t37/pow(gbb, 0.5e1 / 0.2e1);
  const double _t1046 = _hc13[2]*_t1045;
  const double _t1049 = _hc13[3]*_t1048;
  const double _t1051 = _t1047*_t587;
  const double _t1052 = 1.1694037499999999*_t48;
  const double _t1054 = _t1053*_t627;
  const double _t1056 = _hc0[3]*_t1055;

  const double zk = _t73;
  const double dF_dna = _t158*_t6 + _t73;
  const double dF_dnb = _t190*_t6 + _t73;
  const double dF_dgaa = _t199*_t6;
  const double dF_dgab = 0;
  const double dF_dgbb = _t206*_t6;
  const double d2F_dna2 = 0.2e1*_t108 + 0.2e1*_t121 + 0.2e1*_t157 + _t368*_t6 + 0.2e1*_t78 + 0.2e1*_t91;
  const double d2F_dna_dnb = _t158 + _t190 + _t6*(_t369 + _t370 + _t381 + _t382 + _t383 + _t394 + _t405 + _t430);
  const double d2F_dnb2 = 0.2e1*_t163 + 0.2e1*_t170 + 0.2e1*_t176 + 0.2e1*_t182 + 0.2e1*_t189 + _t494*_t6;
  const double d2F_dna_dgaa = _t199 + _t517*_t6;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t206 + _t533*_t6;
  const double d2F_dnb_dgaa = _t199 + _t545*_t6;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t206 + _t562*_t6;
  const double d2F_dgaa2 = _t580*_t6;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t584*_t6;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t597*_t6;
  const double d3F_dna3 = 0.3e1*_t216 + 0.6e1*_t217 + 0.3e1*_t240 + 0.3e1*_t261 + 0.3e1*_t278 + 0.6e1*_t279 + 0.3e1*_t367 + _t6*(0.3e1*_t120*_t215 + 0.3e1*_t156*_t239 + 0.3e1*_t277*_t77 + 0.3e1*_t366*_t90 + _t39*_t680 + _t47*(11.423357037037038*_hc12[0]*_hc12[1]*_t34*_t601 + 13.708028444444444*_hc12[0]*_hc12[2]*_t598*gaa + 2.6110530370370366*_hc12[0]*_hc12[3]*_t563*_t603 + 7.8331591111111099*_hc12[1]*_hc12[2]*_t563*_t603 - 44.350719999999995*_hc12[1]*_t568*_t604 + 13.708028444444444*_t212*_t598*gaa - 38.80688*_t38*_t600 - 32.339066666666668*_t38*_t602 - 7.3917866666666656*_t38*_t605 - 77.613759999999999*_t599*_t606 - 3.3465599999999998*_t600 - 2.7888000000000002*_t602 - 14.783573333333331*_t604*_t607 - 0.6374399999999999*_t605) + _t49*_t665 + _t56*(0.24e2*_hc10[0]*_t127*_t136*_t44*_t63*_t68*nb + 0.12e2*_hc10[0]*_t127*_t319*_t44*_t63*_t68*na*nb + 0.72e2*_hc10[0]*_t127*_t44*_t57*_t67*_t68*na*nb + 0.12e2*_hc10[0]*_t136*_t287*_t44*_t63*_t68*na*nb + 0.72e2*_hc10[0]*_t136*_t44*_t57*_t60*_t68*na*nb + 0.12e2*_hc10[0]*_t287*_t44*_t63*_t67*_t68*nb + 0.12e2*_hc10[0]*_t319*_t44*_t60*_t63*_t68*nb + 0.72e2*_hc10[0]*_t44*_t57*_t60*_t67*_t68*nb + 0.4e1*_hc10[0]*_t44*_t60*_t63*_t68*na*nb*(_t57*_t696 - _t699) + 0.4e1*_hc10[0]*_t44*_t63*_t67*_t68*_t685*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t127*_t19*_t32*_t360*_t44*_t67*_t68*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t136*_t19*_t32*_t360*_t44*_t60*_t68*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t19*_t32*_t360*_t44*_t60*_t67*_t68*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t127*_t334*_t335*_t358*_t44*_t67*_t68*na*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t136*_t334*_t335*_t358*_t44*_t60*_t68*na*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t334*_t335*_t358*_t44*_t60*_t67*_t68*nb + 0.60e2*_hc9[0]*_t127*_t348*_t44*_t58 + 0.36e2*_hc9[0]*_t127*_t44*_t57*_t66 + 0.12e2*_hc9[0]*_t129*_t287*_t44*_t57 + 0.12e2*_hc9[0]*_t135*_t44*_t57*_t60 + _hc9[0]*_t44*_t57*_t58*_t685 + 0.4e1*_hc9[5]*_t127*_t19*_t32*_t350*_t44*_t58 + 0.3e1*_t127*_t342*_t44*_t57*_t58 - 0.4e1*_t129*_t296*_t304 - _t140*_t241*_t332 - _t241*_t329 - _t263*_t328*_t332*nb - 0.12e2*_t287*_t292 - 0.96e2*_t289*_t691 - _t306*_t695 - _t309*_t695 - _t312*_t692 - _t313*_t701 - _t320*_t701 - _t324*_t702 - _t665 - _t680 + _t687 + _t690 + _t694 - _t703*_t704 - _t705*_t707 - _t725) + _t72*(-_t599*_t615 - _t609*_t610 + _t609*_t620 + _t609*_t632 + _t611*_t614 - _t611*_t628 - _t611*_t634 + _t611*_t644 + _t616*_t617 + _t616*_t635 - _t617*_t638 - _t618*_t619 - _t618*_t621 + _t618*_t639 + _t622*_t623 + _t622*_t642 + _t624*_t625 - _t630*_t631 + _t630*_t646 - _t635*_t638 - _t636*_t637 + _t637*_t647 + _t637*_t648 + _t640*_t641 + _t640*_t649));
  const double d3F_dna2_dnb = _t368 + _t6*(_t156*_t745 + _t162*_t260 + _t169*_t366 + _t175*_t215 + _t188*_t239 + _t39*_t766 + 0.2e1*_t393*_t77 + 0.2e1*_t429*_t90 + _t49*_t757 + _t56*(_t136*_t300*_t777 + _t136*_t488*_t69*_t782 + _t140*_t363*na + _t152*_t328*_t805 + _t152*_t363*_t421 - _t154*_t705 + _t187*_t312*_t483*_t69 - _t287*_t412 - _t287*_t413 + _t288*_t771 - _t290*_t773 - _t295 + 0.2e1*_t296*_t772 + (0.8e1 / 0.3e1)*_t296*_t789 + (0.2e1 / 0.9e1)*_t296*_t814 + _t297*_t57*_t799 + _t297*_t777 + _t299*_t783 + _t299*_t784 + _t299*_t785 + _t299*_t786 + _t300*_t483*(_t57*_t795 - _t57*_t796 + _t797) + _t301*_t57*_t799 - _t302*_t304*_t414 - _t306*_t778 - _t308 - _t309*_t778 - _t310 - _t312*_t415 - _t313*_t410 + _t314 + _t319*_t483*_t486 - _t320*_t410 + _t321 + _t323*_t419*_t488 - _t324*_t790 + _t325 - _t327 - _t332*_t807 - _t333*nb + _t343*_t716 - 0.24e2*_t344*_t691 + 0.40e2*_t348*_t58*_t691 + _t349*_t58*_t773 + _t354*_t695 + _t354*_t787 + (0.2e1 / 0.9e1)*_t355*_t359*nb + _t356*_t359*na - _t407*_t800 + _t408*_t57*_t798 + _t414*_t772 + (0.4e1 / 0.3e1)*_t414*_t789 + (0.1e1 / 0.9e1)*_t414*_t814 + _t420*_t57*_t798 + _t44*_t483*_t70*_t771 - _t703*_t812 + _t706*_t805 + 0.48e2*_t708 + 0.2e1*_t709 - _t711 - _t713 - _t715 - _t717 - _t718 - _t719 - _t720 - _t721 - _t722 - _t723 - _t757 - _t766 - _t775 + 0.12e2*_t776 - _t780 - _t781 - _t788 - _t791 - _t792 - _t793 - _t794 - _t801 - _t802 - _t803 - _t804 - _t806 - _t808 - _t810 - _t811 + (0.1e1 / 0.9e1)*_t815*_t816 + (0.2e1 / 0.9e1)*_t815*_t817 + (0.32e2 / 0.9e1)*_t816*_t818 + (0.64e2 / 0.9e1)*_t817*_t818 + _t820) + _t72*(18.153943703703703*_hc0[0]*_t729 + _t225*_t727*_t731 - _t231*_t735*_t737 + 89.467448888888896*_t234*_t727*_t730 + _t614*_t733 - _t628*_t733 - _t631*_t740 - _t634*_t733 + _t641*_t743 + _t644*_t733 + _t646*_t740 + 48.800426666666667*_t647*_t733 + _t649*_t743 - _t726*_t728 + _t729*_t737 - _t731*_t732*_t739 - _t733*_t736 - _t733*_t738 - _t733*_t741 + _t733*_t742 + _t733*_t744 + _t734*_t735)) + _t821;
  const double d3F_dna_dnb2 = _t494 + _t6*(_t107*_t439 + _t156*_t451 + _t188*_t745 + _t39*_t839 + _t404*_t441 + _t429*_t469 + _t459*_t77 + _t49*_t844 + _t492*_t90 + _t56*(0.8e1*_hc10[0]*_t127*_t187*_t44*_t63*_t68*na + 0.4e1*_hc10[0]*_t127*_t44*_t484*_t63*_t68*na*nb + 0.24e2*_hc10[0]*_t127*_t44*_t57*_t67*_t68*na*nb + 0.8e1*_hc10[0]*_t136*_t185*_t44*_t63*_t68*na + 0.4e1*_hc10[0]*_t136*_t44*_t475*_t63*_t68*na*nb + 0.24e2*_hc10[0]*_t136*_t44*_t57*_t60*_t68*na*nb + 0.8e1*_hc10[0]*_t185*_t187*_t44*_t63*_t68*nb + 0.8e1*_hc10[0]*_t185*_t419*_t44*_t63*_t68*na*nb + 0.48e2*_hc10[0]*_t185*_t44*_t57*_t67*_t68*na*nb + 0.8e1*_hc10[0]*_t185*_t44*_t63*_t67*_t68 + 0.8e1*_hc10[0]*_t187*_t428*_t44*_t63*_t68*na*nb + 0.48e2*_hc10[0]*_t187*_t44*_t57*_t60*_t68*na*nb + 0.8e1*_hc10[0]*_t187*_t44*_t60*_t63*_t68 + 0.8e1*_hc10[0]*_t419*_t44*_t60*_t63*_t68*na + 0.8e1*_hc10[0]*_t428*_t44*_t63*_t67*_t68*na + 0.4e1*_hc10[0]*_t44*_t475*_t63*_t67*_t68*nb + 0.4e1*_hc10[0]*_t44*_t484*_t60*_t63*_t68*nb + 0.48e2*_hc10[0]*_t44*_t57*_t60*_t67*_t68*na + 0.24e2*_hc10[0]*_t44*_t57*_t60*_t67*_t68*nb + 0.4e1*_hc10[0]*_t44*_t60*_t63*_t68*na*nb*(-_t57*_t795 + _t57*_t796 + _t797) + 0.4e1*_hc10[0]*_t44*_t63*_t67*_t68*_t846*na*nb + (0.32e2 / 0.9e1)*_hc10[1]*_t127*_t19*_t32*_t360*_t44*_t67*_t68*na*nb + (0.32e2 / 0.9e1)*_hc10[1]*_t136*_t19*_t32*_t360*_t44*_t60*_t68*na*nb + (0.64e2 / 0.9e1)*_hc10[1]*_t185*_t19*_t32*_t360*_t44*_t67*_t68*na*nb + (0.64e2 / 0.9e1)*_hc10[1]*_t187*_t19*_t32*_t360*_t44*_t60*_t68*na*nb + (0.64e2 / 0.9e1)*_hc10[1]*_t19*_t32*_t360*_t44*_t60*_t67*_t68*na + (0.32e2 / 0.9e1)*_hc10[1]*_t19*_t32*_t360*_t44*_t60*_t67*_t68*nb + (0.1e1 / 0.9e1)*_hc10[2]*_t127*_t334*_t335*_t358*_t44*_t67*_t68*na*nb + (0.1e1 / 0.9e1)*_hc10[2]*_t136*_t334*_t335*_t358*_t44*_t60*_t68*na*nb + (0.2e1 / 0.9e1)*_hc10[2]*_t185*_t334*_t335*_t358*_t44*_t67*_t68*na*nb + (0.2e1 / 0.9e1)*_hc10[2]*_t187*_t334*_t335*_t358*_t44*_t60*_t68*na*nb + (0.2e1 / 0.9e1)*_hc10[2]*_t334*_t335*_t358*_t44*_t60*_t67*_t68*na + (0.1e1 / 0.9e1)*_hc10[2]*_t334*_t335*_t358*_t44*_t60*_t67*_t68*nb + 0.32e2*_hc9[0]*_t127*_t129*_t137*_t44 + 0.20e2*_hc9[0]*_t127*_t348*_t44*_t58 + 0.12e2*_hc9[0]*_t127*_t44*_t57*_t66 + 0.4e1*_hc9[0]*_t129*_t44*_t475*_t57 + 0.48e2*_hc9[0]*_t137*_t44*_t60*_t66 + 0.40e2*_hc9[0]*_t185*_t348*_t44*_t58 + _hc9[0]*_t44*_t57*_t58*_t846 + (0.4e1 / 0.3e1)*_hc9[5]*_t127*_t129*_t141*_t19*_t32*_t44 + (0.4e1 / 0.3e1)*_hc9[5]*_t127*_t19*_t32*_t350*_t44*_t58 + 0.2e1*_hc9[5]*_t141*_t19*_t32*_t44*_t60*_t66 + (0.8e1 / 0.3e1)*_hc9[5]*_t185*_t19*_t32*_t350*_t44*_t58 + _t127*_t342*_t44*_t57*_t58 - _t154*_t848 + 0.2e1*_t185*_t342*_t44*_t57*_t58 - _t295 - _t308 - _t310 - _t327 - _t406*_t489 - _t410*_t482 - _t410*_t485 - _t411*_t809 - _t413*_t475 - _t415*_t481 - _t479 - _t480 - _t487*_t790 - _t491*na - _t724 - _t775 - 0.24e2*_t776 - _t780 - _t781 - _t788 - _t791 - _t792 - _t793 - _t794 - _t801 - _t802 - _t803 - _t804 - _t806 - _t808 - _t810 - _t811 - _t812*_t847 - _t820 - _t839 - _t844) + _t72*(_t225*_t824*_t827 - _t231*_t830*_t831 + 89.467448888888882*_t234*_t822*_t827 + _t371*_t823*_t831 + _t614*_t828 - _t628*_t828 - _t631*_t832 - _t634*_t828 + _t641*_t833 + _t646*_t832 + _t649*_t833 - _t726*_t823 + _t734*_t830 - _t736*_t828 - _t738*_t828 - 18.1539437037037*_t739*_t830 - _t741*_t828 + _t742*_t828 + _t744*_t828 + _t824*_t826 + 48.800426666666667*_t826*_t834 + 9.9021511111111096*_t834*_t835)) + _t821;
  const double d3F_dnb3 = 0.6e1*_t162*_t181 + 0.6e1*_t169*_t188 + 0.3e1*_t440 + 0.3e1*_t452 + 0.3e1*_t460 + 0.3e1*_t468 + 0.3e1*_t493 + _t6*(0.3e1*_t162*_t467 + 0.3e1*_t169*_t492 + 0.3e1*_t181*_t439 + 0.3e1*_t188*_t451 + _t39*_t874 + _t49*_t879 + _t54*(11.423357037037038*_hc13[0]*_hc13[1]*_t36*_t852 + 13.708028444444444*_hc13[0]*_hc13[2]*_t849*gbb + 2.6110530370370366*_hc13[0]*_hc13[3]*_t585*_t854 + 7.8331591111111099*_hc13[1]*_hc13[2]*_t585*_t854 - 44.350719999999995*_hc13[1]*_t590*_t855 + 13.708028444444444*_t436*_t849*gbb - 38.80688*_t48*_t851 - 32.339066666666668*_t48*_t853 - 7.3917866666666656*_t48*_t856 - 77.613759999999999*_t850*_t857 - 3.3465599999999998*_t851 - 2.7888000000000002*_t853 - 14.783573333333331*_t855*_t858 - 0.6374399999999999*_t856) + _t56*(0.24e2*_hc10[0]*_t185*_t187*_t44*_t63*_t68*na + 0.12e2*_hc10[0]*_t185*_t44*_t484*_t63*_t68*na*nb + 0.72e2*_hc10[0]*_t185*_t44*_t57*_t67*_t68*na*nb + 0.12e2*_hc10[0]*_t187*_t44*_t475*_t63*_t68*na*nb + 0.72e2*_hc10[0]*_t187*_t44*_t57*_t60*_t68*na*nb + 0.12e2*_hc10[0]*_t44*_t475*_t63*_t67*_t68*na + 0.12e2*_hc10[0]*_t44*_t484*_t60*_t63*_t68*na + 0.72e2*_hc10[0]*_t44*_t57*_t60*_t67*_t68*na + 0.4e1*_hc10[0]*_t44*_t60*_t63*_t68*na*nb*(-_t57*_t696 - _t699) + 0.4e1*_hc10[0]*_t44*_t63*_t67*_t68*_t880*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t185*_t19*_t32*_t360*_t44*_t67*_t68*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t187*_t19*_t32*_t360*_t44*_t60*_t68*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t19*_t32*_t360*_t44*_t60*_t67*_t68*na + (0.1e1 / 0.3e1)*_hc10[2]*_t185*_t334*_t335*_t358*_t44*_t67*_t68*na*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t187*_t334*_t335*_t358*_t44*_t60*_t68*na*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t334*_t335*_t358*_t44*_t60*_t67*_t68*na + 0.96e2*_hc9[0]*_t129*_t137*_t185*_t44 + 0.60e2*_hc9[0]*_t185*_t348*_t44*_t58 + 0.36e2*_hc9[0]*_t185*_t44*_t57*_t66 + _hc9[0]*_t44*_t57*_t58*_t880 + 0.4e1*_hc9[5]*_t129*_t141*_t185*_t19*_t32*_t44 + 0.4e1*_hc9[5]*_t185*_t19*_t32*_t350*_t44*_t58 - _t140*_t883 + 0.3e1*_t185*_t342*_t44*_t57*_t58 - _t263*_t422 - _t292*_t881 - _t294*_t881 - _t408*_t882 - _t420*_t882 - _t421*_t883*nb - _t481*_t692 - _t482*_t701 - _t485*_t701 - _t487*_t702 - _t687 - _t690 - _t694 - _t704*_t847 - _t707*_t848 - _t725 + _t819 - _t874 - _t879) + _t72*(-_t610*_t860 + _t614*_t861 - _t615*_t850 + _t617*_t862 - _t617*_t868 - _t619*_t863 + _t620*_t860 - _t621*_t863 + _t623*_t864 + _t624*_t865 - _t628*_t861 - _t631*_t866 + _t632*_t860 - _t634*_t861 + _t635*_t862 - _t635*_t868 - _t636*_t867 + _t639*_t863 + _t641*_t869 + _t642*_t864 + _t644*_t861 + _t646*_t866 + _t647*_t867 + _t648*_t867 + _t649*_t869));
  const double d3F_dna2_dgaa = 0.2e1*_t500 + 0.2e1*_t501 + 0.2e1*_t515 + 0.2e1*_t516 + _t6*(0.2e1*_t120*_t499 + _t194*_t277 + _t198*_t366 + _t47*(-3.671793333333333*_hc12[0]*_t208 + 20.789400000000001*_hc12[0]*_t213 - 1.7135035555555556*_hc12[0]*_t884 - 0.97914488888888873*_hc12[0]*_t887 - 2.9374346666666664*_hc12[2]*_t888 + 10.3947*_t208*_t38 + 0.89639999999999997*_t208 - 3.671793333333333*_t213 + 4.8508599999999999*_t38*_t884 + 2.7719199999999997*_t38*_t887 + 16.631519999999998*_t568*_t888 + 5.5438399999999994*_t607*_t886 + 0.41832000000000003*_t884 + 0.23903999999999997*_t887) + _t514*_t909 + _t72*(16.709879999999998*_hc0[0]*_hc0[1]*_t1*_t219*_t230*gaa + 7.4266133333333322*_hc0[0]*_hc0[2]*_t218*_t612*_t894 + 36.600319999999996*_hc0[0]*_t218*_t225*_t612*_t894 + 4.2056911111111104*_hc0[1]*_t1*_t207*_t80 + 2.294013333333333*_hc0[1]*_t1*_t218*_t626*_t894 + 41.175359999999998*_hc0[1]*_t1*_t219*_t230*_t55*gaa + 18.300159999999998*_hc0[2]*_t218*_t55*_t612*_t894 + 5.1615299999999991*_hc0[2]*_t219*_t220*gaa + 0.38233555555555548*_hc0[3]*_t1*_t218*_t230*_t894 + 7.4266133333333322*_t218*_t225*_t612*_t894 - _t219*_t897*gaa - _t229 - _t238 - _t890*_t891 - _t890*_t899 - _t892*_t893 - _t893*_t898 - _t895*_t896 - _t895*_t900 - _t895*_t904 - _t895*_t906 - _t895*_t907 - _t901*_t905 - _t902*_t903 - _t902*_t908));
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0.2e1*_t518 + 0.2e1*_t531 + 0.2e1*_t532 + _t6*(_t203*_t260 + _t205*_t366 + _t530*_t909 + _t72*(6.8077288888888887*_hc0[0]*_hc0[1]*_t1*_t207*_t230*_t3*gaa + 7.4266133333333322*_hc0[0]*_hc0[2]*_t218*_t219*_t3*_t612 + 36.600319999999996*_hc0[0]*_t218*_t219*_t225*_t3*_t612 + 16.775146666666668*_hc0[1]*_t1*_t207*_t230*_t3*_t55*gaa + 2.294013333333333*_hc0[1]*_t1*_t218*_t219*_t3*_t626 + 2.1028455555555552*_hc0[2]*_t207*_t220*_t3*gaa + 18.300159999999998*_hc0[2]*_t218*_t219*_t3*_t55*_t612 + 0.38233555555555548*_hc0[3]*_t1*_t218*_t219*_t230*_t3 + 7.4266133333333322*_t218*_t219*_t225*_t3*_t612 - _t3*_t730*_t916 - _t896*_t915 - _t900*_t915 - _t903*_t920 - _t904*_t915 - _t905*_t919 - _t906*_t915 - _t907*_t915 - _t908*_t920 - _t911*_t912 - _t911*_t918 - _t913*_t914 - _t914*_t917));
  const double d3F_dna_dnb_dgaa = _t517 + _t545 + _t6*(_t156*_t542 + _t175*_t499 + _t188*_t514 + _t194*_t393 + _t198*_t429 + _t72*(4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t164*_t230*_t79*gbb + 7.4266133333333322*_hc0[0]*_hc0[2]*_t164*_t502*_t612*gaa*gbb + 36.600319999999996*_hc0[0]*_t164*_t225*_t502*_t612*gaa*gbb + 12.200106666666667*_hc0[1]*_t1*_t164*_t230*_t55*_t79*gbb + 2.294013333333333*_hc0[1]*_t1*_t164*_t502*_t626*gaa*gbb + 1.5293422222222219*_hc0[2]*_t164*_t220*_t79*gbb + 18.300159999999998*_hc0[2]*_t164*_t502*_t55*_t612*gaa*gbb + 0.38233555555555548*_hc0[3]*_t1*_t164*_t230*_t502*gaa*gbb + 7.4266133333333322*_t164*_t225*_t502*_t612*gaa*gbb - _t224*_t921 - _t236*_t921 - 3.7133066666666661*_t371*_t926 - _t376 - _t378 - _t379 - 18.300159999999998*_t825*_t926 - _t896*_t922 - _t900*_t922 - _t903*_t924 - _t905*_t923 - _t907*_t922 - _t908*_t924));
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = _t533 + _t562 + _t6*(_t107*_t550 + _t156*_t559 + _t188*_t530 + _t203*_t404 + _t205*_t429 + _t72*(4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t164*_t230*_t79*gaa + 7.4266133333333322*_hc0[0]*_hc0[2]*_t553*_t612*_t79*gaa*gbb + 36.600319999999996*_hc0[0]*_t225*_t553*_t612*_t79*gaa*gbb + 12.200106666666667*_hc0[1]*_t1*_t164*_t230*_t55*_t79*gaa + 2.294013333333333*_hc0[1]*_t1*_t553*_t626*_t79*gaa*gbb + 1.5293422222222219*_hc0[2]*_t164*_t220*_t79*gaa + 18.300159999999998*_hc0[2]*_t55*_t553*_t612*_t79*gaa*gbb + 0.38233555555555548*_hc0[3]*_t1*_t230*_t553*_t79*gaa*gbb - _t224*_t928 + 7.4266133333333322*_t225*_t553*_t612*_t79*gaa*gbb - _t226*_t930 - _t235*_t930 - _t236*_t928 - _t377*gaa - 18.300159999999998*_t558*_t826 - 3.7133066666666661*_t558*_t835 - _t896*_t929 - _t900*_t929 - _t903*_t932 - _t905*_t931 - _t907*_t929 - _t908*_t932));
  const double d3F_dnb2_dgaa = 0.2e1*_t534 + 0.2e1*_t543 + 0.2e1*_t544 + _t6*(_t194*_t459 + _t198*_t492 + _t542*_t941 + _t72*(6.8077288888888887*_hc0[0]*_hc0[1]*_t1*_t2*_t230*_t431*gbb + 7.4266133333333322*_hc0[0]*_hc0[2]*_t2*_t442*_t443*_t612 + 36.600319999999996*_hc0[0]*_t2*_t225*_t442*_t443*_t612 - 18.300159999999998*_hc0[0]*_t940 + 16.775146666666668*_hc0[1]*_t1*_t2*_t230*_t431*_t55*gbb + 2.294013333333333*_hc0[1]*_t1*_t2*_t442*_t443*_t626 + 2.1028455555555552*_hc0[2]*_t2*_t220*_t431*gbb + 18.300159999999998*_hc0[2]*_t2*_t442*_t443*_t55*_t612 + 0.38233555555555548*_hc0[3]*_t1*_t2*_t230*_t442*_t443 + 7.4266133333333322*_t2*_t225*_t442*_t443*_t612 - _t2*_t829*_t916 - _t896*_t936 - _t900*_t936 - _t903*_t938 - _t905*_t937 - _t907*_t936 - _t908*_t938 - _t912*_t934 - _t913*_t935 - _t917*_t935 - _t918*_t934 - 3.7133066666666661*_t940));
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = 0.2e1*_t551 + 0.2e1*_t552 + 0.2e1*_t560 + 0.2e1*_t561 + _t6*(0.2e1*_t181*_t550 + _t203*_t467 + _t205*_t492 + _t54*(-3.671793333333333*_hc13[0]*_t432 + 20.789400000000001*_hc13[0]*_t437 - 1.7135035555555556*_hc13[0]*_t942 - 0.97914488888888873*_hc13[0]*_t945 - 2.9374346666666664*_hc13[2]*_t946 + 10.3947*_t432*_t48 + 0.89639999999999997*_t432 - 3.671793333333333*_t437 + 4.8508599999999999*_t48*_t942 + 2.7719199999999997*_t48*_t945 + 16.631519999999998*_t590*_t946 + 5.5438399999999994*_t858*_t944 + 0.41832000000000003*_t942 + 0.23903999999999997*_t945) + _t559*_t941 + _t72*(16.709879999999998*_hc0[0]*_hc0[1]*_t1*_t230*_t443*gbb + 7.4266133333333322*_hc0[0]*_hc0[2]*_t442*_t612*_t949 + 36.600319999999996*_hc0[0]*_t225*_t442*_t612*_t949 + 41.175359999999998*_hc0[1]*_t1*_t230*_t443*_t55*gbb + 4.2056911111111104*_hc0[1]*_t1*_t431*_t80 + 2.294013333333333*_hc0[1]*_t1*_t442*_t626*_t949 + 5.1615299999999991*_hc0[2]*_t220*_t443*gbb + 18.300159999999998*_hc0[2]*_t442*_t55*_t612*_t949 + 0.38233555555555548*_hc0[3]*_t1*_t230*_t442*_t949 + 7.4266133333333322*_t225*_t442*_t612*_t949 - _t443*_t897*gbb - _t448 - _t450 - _t891*_t947 - _t892*_t948 - _t896*_t950 - _t898*_t948 - _t899*_t947 - _t900*_t950 - _t903*_t952 - _t904*_t950 - _t905*_t951 - _t906*_t950 - _t907*_t950 - _t908*_t952));
  const double d3F_dna_dgaa2 = _t580 + _t6*(_t120*_t570 + _t156*_t579 + _t47*(0.3671793333333333*_hc12[0]*_hc12[2]*_t567*_t79 + 0.3671793333333333*_hc12[0]*_hc12[3]*_t191*_t954 - 0.3671793333333333*_hc12[0]*_t565*_t74 + 1.1015379999999999*_hc12[1]*_hc12[2]*_t191*_t954 + 1.0394699999999999*_hc12[1]*_t38*_t564*_t74 + 0.089639999999999997*_hc12[1]*_t564*_t74 - 6.2368199999999998*_t192*_t568*_t954 + 0.3671793333333333*_t212*_t567*_t79 - 2.0789399999999998*_t496*_t567 - 2.0789399999999998*_t607*_t955 - _t953*_t957 - 0.089639999999999997*_t953 - _t956*_t957 - 0.089639999999999997*_t956) + _t72*(_t502*_t965 - _t503*_t958 + _t503*_t963 + _t503*_t966 - _t85*_t925 + _t85*_t959 - _t88*_t925 + _t88*_t959 + _t961*_t962 - _t961*_t964 - _t961*_t967 - _t961*_t968 - _t961*_t971 - _t961*_t972 + _t961*_t973 + _t961*_t980 - _t969*_t970 + _t969*_t978 + _t974*_t975 + _t974*_t981 + _t976*_t977 + _t977*_t979));
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = _t584 + _t6*(_t156*_t583 + _t72*(_t507*_t982 + _t512*_t982 - _t521 + _t523 + _t525 + _t526 - _t528 - _t529 + _t962*_t983 - _t964*_t983 - _t967*_t983 - _t968*_t983 - _t970*_t984 - _t971*_t983 - _t972*_t983 + _t973*_t983 + _t975*_t985 + _t976*_t986 + _t978*_t984 + _t979*_t986 + _t980*_t983 + _t981*_t985));
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = _t597 + _t6*(_t107*_t592 + _t156*_t596 + _t72*(_t79*_t976*_t990 + 6.8625600000000002*_t826*_t990 + _t962*_t987 - _t964*_t987 - _t967*_t987 - _t968*_t987 - _t970*_t988 - _t971*_t987 - _t972*_t987 + _t973*_t987 + _t975*_t989 + _t978*_t988 + _t980*_t987 + _t981*_t989));
  const double d3F_dnb_dgaa2 = _t580 + _t6*(_t175*_t570 + _t188*_t579 + _t72*(_t962*_t991 - _t964*_t991 - _t967*_t991 - _t968*_t991 - _t970*_t992 - _t971*_t991 - _t972*_t991 + _t973*_t991 + _t975*_t993 + _t978*_t992 + _t980*_t991 + _t981*_t993 + _t994*_t995 + 1.39249*_t994));
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = _t584 + _t6*(_t188*_t583 + _t72*(_t1000*_t975 + _t1000*_t981 + _t1001*_t995 + 1.39249*_t1001 - _t505*_t996 + _t507*_t997 + _t508*_t996 + _t511*_t996 + _t512*_t997 + _t538 - _t540 - _t541 + _t962*_t998 - _t964*_t998 - _t967*_t998 - _t968*_t998 - _t970*_t999 - _t971*_t998 - _t972*_t998 + _t973*_t998 + _t978*_t999 + _t980*_t998));
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _t597 + _t6*(_t181*_t592 + _t188*_t596 + _t54*(0.3671793333333333*_hc13[0]*_hc13[2]*_t164*_t589 + 0.3671793333333333*_hc13[0]*_hc13[3]*_t1003*_t200 - 0.3671793333333333*_hc13[0]*_t159*_t587 + 1.1015379999999999*_hc13[1]*_hc13[2]*_t1003*_t200 + 1.0394699999999999*_hc13[1]*_t159*_t48*_t586 + 0.089639999999999997*_hc13[1]*_t159*_t586 - _t1002*_t1006 - 0.089639999999999997*_t1002 - 6.2368199999999998*_t1003*_t201*_t590 - 2.0789399999999998*_t1004*_t858 - _t1005*_t1006 - 0.089639999999999997*_t1005 + 0.3671793333333333*_t164*_t436*_t589 - 2.0789399999999998*_t547*_t589) + _t72*(_t1007*_t85 + _t1007*_t88 + _t1008*_t962 - _t1008*_t964 - _t1008*_t967 - _t1008*_t968 - _t1008*_t971 - _t1008*_t972 + _t1008*_t973 + _t1008*_t980 - _t1009*_t85 - _t1009*_t88 - _t1010*_t970 + _t1010*_t978 + _t1011*_t975 + _t1011*_t981 + _t1012*_t995 + 1.39249*_t1012 + _t553*_t965 - _t554*_t958 + _t554*_t963 + _t554*_t966));
  const double d3F_dgaa3 = _t6*(_t47*(-0.41307674999999999*_hc12[0]*_t1013 - 0.13769224999999999*_hc12[0]*_t1018 - 0.41307674999999999*_hc12[2]*_t1020 + _t1013*_t1021 + 0.10084499999999999*_t1013 - 2.3388074999999997*_t1014*_t606 - _t1015*_t1021 - 0.10084499999999999*_t1015 + 0.77960249999999998*_t1017*_t607 + 0.38980124999999999*_t1018*_t38 + 0.033614999999999999*_t1018 + _t1019*_t212 + _t1019*_t568 + 2.3388074999999997*_t1020*_t568) + _t72*(1.0443674999999999*_hc0[0]*_hc0[2]*_t1022*_t612 + 5.1469199999999997*_hc0[0]*_t1022*_t225*_t612 + 0.322595625*_hc0[1]*_t1*_t1022*_t626 + 2.5734599999999999*_hc0[2]*_t1022*_t55*_t612 + 0.053765937499999999*_hc0[3]*_t1*_t1022*_t230 - _t1022*_t1023*_t612 - _t1022*_t1029 - _t1022*_t1031 + 1.0443674999999999*_t1022*_t225*_t612 - _t1024*_t1025 - _t1025*_t1032 - _t1026*_t1030 - _t1027*_t1028 - _t1027*_t1033));
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = _t1039*(1.0443674999999999*_hc0[0]*_hc0[2]*_t3*_t571*_t612 + 5.1469199999999997*_hc0[0]*_t225*_t3*_t571*_t612 + 0.322595625*_hc0[1]*_t1*_t3*_t571*_t626 + 2.5734599999999999*_hc0[2]*_t3*_t55*_t571*_t612 + 0.053765937499999999*_hc0[3]*_t1*_t230*_t3*_t571 - _t1024*_t1036 - _t1028*_t1038 - _t1029*_t1034 - _t1030*_t1037 - _t1031*_t1034 - _t1032*_t1036 - _t1033*_t1038 - _t1034*_t1035 + 1.0443674999999999*_t225*_t3*_t571*_t612);
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = _t1039*(1.0443674999999999*_hc0[0]*_hc0[2]*_t2*_t593*_t612 + 5.1469199999999997*_hc0[0]*_t2*_t225*_t593*_t612 + 0.322595625*_hc0[1]*_t1*_t2*_t593*_t626 + 2.5734599999999999*_hc0[2]*_t2*_t55*_t593*_t612 + 0.053765937499999999*_hc0[3]*_t1*_t2*_t230*_t593 - _t1024*_t1041 - _t1028*_t1043 - _t1029*_t1040 - _t1030*_t1042 - _t1031*_t1040 - _t1032*_t1041 - _t1033*_t1043 - _t1035*_t1040 + 1.0443674999999999*_t2*_t225*_t593*_t612);
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _t6*(_t54*(-0.41307674999999999*_hc13[0]*_t1044 - 0.13769224999999999*_hc13[0]*_t1049 - 0.41307674999999999*_hc13[2]*_t1051 + _t1044*_t1052 + 0.10084499999999999*_t1044 - 2.3388074999999997*_t1045*_t857 - _t1046*_t1052 - 0.10084499999999999*_t1046 + 0.77960249999999998*_t1048*_t858 + 0.38980124999999999*_t1049*_t48 + 0.033614999999999999*_t1049 + _t1050*_t436 + _t1050*_t590 + 2.3388074999999997*_t1051*_t590) + _t72*(1.0443674999999999*_hc0[0]*_hc0[2]*_t1053*_t612 + 5.1469199999999997*_hc0[0]*_t1053*_t225*_t612 + 0.322595625*_hc0[1]*_t1*_t1053*_t626 + 2.5734599999999999*_hc0[2]*_t1053*_t55*_t612 + 0.053765937499999999*_hc0[3]*_t1*_t1053*_t230 - _t1023*_t1053*_t612 - _t1024*_t1054 - _t1028*_t1056 - _t1029*_t1053 - _t1030*_t1055 - _t1031*_t1053 - _t1032*_t1054 - _t1033*_t1056 + 1.0443674999999999*_t1053*_t225*_t612));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = M_SQRT2;
  const double _t2 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t4 = _t2*gaa + _t3*gbb;
  const double _t5 = sqrt(_t4);
  const double _t6 = na + nb;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = 0.2e1*na;
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t7*(_t8 - _t9) <= 0;
  const double _t11 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t12 = (0.1e1 / (POW_1_3(na)));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = POW_1_3(_t6);
  const double _t15 = _t13*_t14;
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = my_piecewise3(_t10, _t11, _t12*_t16);
  const double _t18 = POW_1_3(0.12e2);
  const double _t19 = (0.1e1 / (M_CBRTPI));
  const double _t20 = _t19/_t14;
  const double _t21 = (0.1e1 / 0.2e1)*_t20;
  const double _t22 = _t18*_t21;
  const double _t23 = _t17*_t22;
  const double _t24 = 0.2e1*nb;
  const double _t25 = -_t24;
  const double _t26 = _t7*(-_t25 - _t9) <= 0;
  const double _t27 = (0.1e1 / (POW_1_3(nb)));
  const double _t28 = my_piecewise3(_t26, _t11, _t16*_t27);
  const double _t29 = _t22*_t28;
  const double _t30 = na - nb;
  const double _t31 = _t30*_t7;
  const double _t32 = POW_1_3(0.6e1);
  const double _t33 = _t21*_t32;
  const double _t34 = sqrt(gaa);
  const double _t35 = (0.1e1 / (na * POW_1_3(na)));
  const double _t36 = sqrt(gbb);
  const double _t37 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t40 = _t7*_t8;
  const double _t41 = _t40 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t42 = my_piecewise3(_t10, p->zeta_threshold, _t40);
  const double _t43 = M_CBRT2;
  const double _t44 = (0.1e1 / ((0.2e1*_t43 - 0.2e1)));
  const double _t50 = _t24*_t7;
  const double _t51 = _t50 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t52 = my_piecewise3(_t26, p->zeta_threshold, _t50);
  const double _t57 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t58 = (_t30 * _t30 * _t30 * _t30);
  const double _t59 = _t57*_t58;
  const double _t63 = (0.1e1 / (_t6 * _t6));
  const double _t64 = 0.4e1*_t63;
  const double _t66 = (_t30 * _t30);
  const double _t67 = _t63*_t66 + 0.1e1;
  const double _t68 = (0.9e1 / 0.4e1)*_t43 - 0.9e1 / 0.4e1;
  const double _t74 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t79 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = (0.1e1 / (_t5));
  const double _t92 = _t24*_t63;
  const double _t93 = my_piecewise3(_t26, 0, -_t92);
  const double _t94 = _t13/(POW_1_3(_t6) * POW_1_3(_t6));
  const double _t95 = (0.1e1 / 0.6e1)*_t94;
  const double _t96 = _t27*_t95;
  const double _t97 = my_piecewise3(_t26, 0, _t96);
  const double _t98 = (0.1e1 / (_t6 * POW_1_3(_t6)));
  const double _t99 = _t19*_t98;
  const double _t100 = _t18*_t99;
  const double _t101 = (0.1e1 / 0.6e1)*_t100;
  const double _t102 = -_t101*_t28;
  const double _t103 = _t102 + _t22*_t97;
  const double _t106 = (0.1e1 / 0.2e1)*_t52;
  const double _t109 = -0.2e1*_t7;
  const double _t110 = _t63*_t8;
  const double _t111 = my_piecewise3(_t10, 0, -_t109 - _t110);
  const double _t112 = -_t101*_t17;
  const double _t113 = (0.1e1 / 0.6e1)*_t15;
  const double _t114 = _t12*_t95;
  const double _t115 = my_piecewise3(_t10, 0, -_t113*_t35 + _t114);
  const double _t116 = _t112 + _t115*_t22;
  const double _t119 = (0.1e1 / 0.2e1)*_t42;
  const double _t122 = -_t30*_t63;
  const double _t123 = _t122 + _t7;
  const double _t124 = -_t7;
  const double _t125 = _t30*_t63;
  const double _t126 = _t124 + _t125;
  const double _t129 = (_t30 * _t30 * _t30);
  const double _t130 = _t129*_t57;
  const double _t132 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t133 = 0.2e1*_t132;
  const double _t134 = _t133*_t66;
  const double _t135 = _t25 + _t8;
  const double _t136 = -_t134 + _t135*_t63;
  const double _t137 = _t32*_t99;
  const double _t138 = pow(_t6, -0.5e1);
  const double _t139 = _t138*_t58;
  const double _t140 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t141 = _t140*_t32;
  const double _t145 = (0.1e1 / 0.6e1)*_t58;
  const double _t146 = 0.8e1*na;
  const double _t150 = _t67*_t68;
  const double _t151 = _t19/(_t6 * _t6 * _t6 * POW_1_3(_t6));
  const double _t152 = _t151*_t32;
  const double _t161 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t166 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t173 = my_piecewise3(_t10, 0, -_t110);
  const double _t174 = my_piecewise3(_t10, 0, _t114);
  const double _t175 = _t112 + _t174*_t22;
  const double _t179 = my_piecewise3(_t26, 0, -_t109 - _t92);
  const double _t180 = my_piecewise3(_t26, 0, -_t113*_t37 + _t96);
  const double _t181 = _t102 + _t180*_t22;
  const double _t185 = _t125 + _t7;
  const double _t186 = _t122 + _t124;
  const double _t188 = -_t135;
  const double _t189 = -_t134 + _t188*_t63;
  const double _t193 = (0.1e1 / (_t34));
  const double _t204 = (0.1e1 / (_t36));
  const double _t213 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t216 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t225 = (gaa * gaa);
  const double _t226 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t227 = (0.1e1 / (_t4));
  const double _t228 = _t226*_t227;
  const double _t229 = _t225*_t228;
  const double _t237 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t240 = _t225*_t226;
  const double _t248 = 0.4e1*nb;
  const double _t249 = _t132*_t248;
  const double _t250 = my_piecewise3(_t26, 0, _t249);
  const double _t251 = (_t103 * _t103);
  const double _t253 = _t100*_t97;
  const double _t254 = -0.1e1 / 0.3e1*_t253;
  const double _t255 = (0.1e1 / (_t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t256 = (0.1e1 / 0.9e1)*_t255;
  const double _t257 = _t13*_t256;
  const double _t258 = _t257*_t27;
  const double _t259 = my_piecewise3(_t26, 0, -_t258);
  const double _t260 = (0.1e1 / (_t6 * _t6 * POW_1_3(_t6)));
  const double _t261 = _t19*_t260;
  const double _t262 = (0.2e1 / 0.9e1)*_t261;
  const double _t263 = _t18*_t28;
  const double _t264 = _t262*_t263;
  const double _t265 = _t22*_t259 + _t254 + _t264;
  const double _t269 = -_t64;
  const double _t270 = 0.4e1*na;
  const double _t271 = _t132*_t270;
  const double _t272 = my_piecewise3(_t10, 0, _t269 + _t271);
  const double _t273 = (_t116 * _t116);
  const double _t275 = _t17*_t18;
  const double _t276 = _t262*_t275;
  const double _t277 = _t100*_t115;
  const double _t278 = -0.1e1 / 0.3e1*_t277;
  const double _t279 = _t35*_t94;
  const double _t280 = _t12*_t13;
  const double _t281 = _t256*_t280;
  const double _t282 = my_piecewise3(_t10, 0, (0.2e1 / 0.9e1)*_t13*_t14*_t74 - 0.1e1 / 0.9e1*_t279 - _t281);
  const double _t283 = _t22*_t282 + _t276 + _t278;
  const double _t288 = -_t126;
  const double _t289 = (_t288 * _t288);
  const double _t290 = 0.2e1*_t63;
  const double _t291 = _t132*_t135 - _t290;
  const double _t292 = _t132*_t188;
  const double _t293 = _t290 + _t292;
  const double _t294 = (_t126 * _t126);
  const double _t298 = 0.32e2*_t129;
  const double _t304 = 0.8e1*nb;
  const double _t310 = (0.4e1 / 0.3e1)*_t129;
  const double _t314 = (0.1e1 / 0.3e1)*_t58;
  const double _t315 = 0.16e2*_t132;
  const double _t321 = _t64*na;
  const double _t324 = _t146 - 0.8e1*nb;
  const double _t325 = 0.6e1*_t57;
  const double _t326 = _t325*_t66;
  const double _t327 = _t290 + _t326;
  const double _t328 = -_t132*_t324 + _t327;
  const double _t341 = _t136*na;
  const double _t343 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t344 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t345 = _t343*_t344;
  const double _t347 = (0.1e1 / (_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t348 = (0.1e1 / 0.36e2)*_t347;
  const double _t349 = _t261*_t32;
  const double _t350 = (0.2e1 / 0.9e1)*_t349;
  const double _t353 = _t44*_t59;
  const double _t355 = 0.12e2*_t57;
  const double _t359 = pow(_t6, -0.6e1);
  const double _t360 = 0.20e2*_t359;
  const double _t361 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t365 = 0.24e2*nb;
  const double _t369 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t374 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t375 = _t19*_t374;
  const double _t376 = _t32*_t375;
  const double _t387 = _t166*_t79;
  const double _t390 = _t166*_t227;
  const double _t391 = _t390*_t79;
  const double _t403 = -_t290;
  const double _t404 = my_piecewise3(_t10, 0, _t271 + _t403);
  const double _t406 = (0.1e1 / 0.2e1)*_t173;
  const double _t408 = _t100*_t174;
  const double _t409 = my_piecewise3(_t10, 0, -0.1e1 / 0.18e2*_t279 - _t281);
  const double _t410 = _t22*_t409 + _t276 - 0.1e1 / 0.6e1*_t277 - 0.1e1 / 0.6e1*_t408;
  const double _t411 = _t116*_t175;
  const double _t415 = my_piecewise3(_t26, 0, _t249 + _t403);
  const double _t416 = (0.1e1 / 0.2e1)*_t179;
  const double _t419 = _t100*_t180;
  const double _t420 = _t37*_t94;
  const double _t421 = my_piecewise3(_t26, 0, -_t258 - 0.1e1 / 0.18e2*_t420);
  const double _t422 = _t22*_t421 - 0.1e1 / 0.6e1*_t253 + _t264 - 0.1e1 / 0.6e1*_t419;
  const double _t423 = _t103*_t181;
  const double _t430 = _t132*nb;
  const double _t431 = _t146*_t430;
  const double _t434 = na*nb;
  const double _t435 = (0.2e1 / 0.3e1)*_t434;
  const double _t441 = _t270 - 0.4e1*nb;
  const double _t442 = -_t132*_t441;
  const double _t443 = _t132*_t441;
  const double _t444 = _t326 + _t403 + _t442 + _t443;
  const double _t454 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t457 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t466 = (gbb * gbb);
  const double _t467 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t468 = _t227*_t467;
  const double _t469 = _t466*_t468;
  const double _t473 = _t466*_t467;
  const double _t477 = my_piecewise3(_t10, 0, _t271);
  const double _t478 = (_t175 * _t175);
  const double _t479 = -0.1e1 / 0.3e1*_t408;
  const double _t480 = my_piecewise3(_t10, 0, -_t281);
  const double _t481 = _t22*_t480 + _t276 + _t479;
  const double _t485 = my_piecewise3(_t26, 0, _t249 + _t269);
  const double _t486 = (_t181 * _t181);
  const double _t487 = -0.1e1 / 0.3e1*_t419;
  const double _t488 = my_piecewise3(_t26, 0, (0.2e1 / 0.9e1)*_t13*_t14*_t161 - _t258 - 0.1e1 / 0.9e1*_t420);
  const double _t489 = _t22*_t488 + _t264 + _t487;
  const double _t494 = (_t185 * _t185);
  const double _t495 = _t132*_t135 + _t290;
  const double _t496 = _t292 + _t403;
  const double _t497 = -_t185;
  const double _t498 = (_t497 * _t497);
  const double _t502 = _t315*nb;
  const double _t506 = _t321*nb;
  const double _t507 = _t132*_t324 + _t327;
  const double _t511 = _t146*nb;
  const double _t527 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t528 = _t227*_t527;
  const double _t529 = _t528*gaa;
  const double _t535 = _t527*gaa;
  const double _t544 = _t227*_t3;
  const double _t545 = _t544*_t79;
  const double _t550 = _t3*_t79;
  const double _t562 = _t2*_t390;
  const double _t564 = _t166*_t2;
  const double _t586 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t587 = _t227*_t586;
  const double _t588 = _t587*gbb;
  const double _t590 = _t586*gbb;
  const double _t596 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t597 = (0.1e1 / (_t596));
  const double _t600 = (0.1e1 / (gaa));
  const double _t602 = _t2*_t600;
  const double _t604 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t605 = _t227*_t604;
  const double _t614 = _t2*_t544;
  const double _t618 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t619 = (0.1e1 / (_t618));
  const double _t622 = (0.1e1 / (gbb));
  const double _t624 = _t3*_t622;
  const double _t626 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t627 = _t227*_t626;
  const double _t631 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t634 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t636 = pow(na, -0.7e1);
  const double _t637 = _t596*_t636;
  const double _t645 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t646 = _t225*_t645;
  const double _t648 = (gaa * gaa * gaa);
  const double _t649 = pow(na, -0.11e2);
  const double _t650 = _t648*_t649;
  const double _t651 = (0.1e1 / (_t4 * _t4));
  const double _t656 = 54.461831111111103*_t227;
  const double _t659 = 19.804302222222219*_t650;
  const double _t668 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t671 = _t1*_t237;
  const double _t672 = _t650*_t671;
  const double _t681 = 48.800426666666667*_t650;
  const double _t701 = 0.12e2*nb;
  const double _t702 = _t57*_t701;
  const double _t703 = my_piecewise3(_t26, 0, -_t702);
  const double _t706 = (_t103 * _t103 * _t103);
  const double _t708 = _t18*_t261;
  const double _t709 = (0.2e1 / 0.3e1)*_t708;
  const double _t710 = _t100*_t259;
  const double _t711 = (0.5e1 / 0.27e2)*_t347;
  const double _t712 = _t13*_t27;
  const double _t713 = _t711*_t712;
  const double _t714 = my_piecewise3(_t26, 0, _t713);
  const double _t715 = (0.14e2 / 0.27e2)*_t151;
  const double _t716 = -_t263*_t715;
  const double _t717 = _t22*_t714 + _t709*_t97 - 0.1e1 / 0.2e1*_t710 + _t716;
  const double _t718 = _t18*_t20;
  const double _t719 = _t259*_t718;
  const double _t720 = (0.4e1 / 0.9e1)*_t261;
  const double _t721 = _t263*_t720;
  const double _t722 = -0.2e1 / 0.3e1*_t253 + _t719 + _t721;
  const double _t727 = 0.12e2*_t132;
  const double _t728 = -_t727;
  const double _t729 = 0.12e2*na;
  const double _t730 = _t57*_t729;
  const double _t731 = my_piecewise3(_t10, 0, -_t728 - _t730);
  const double _t734 = (_t116 * _t116 * _t116);
  const double _t736 = -_t275*_t715;
  const double _t737 = _t100*_t282;
  const double _t738 = (0.14e2 / 0.27e2)*_t15;
  const double _t739 = _t74*_t94;
  const double _t740 = _t280*_t711;
  const double _t741 = my_piecewise3(_t10, 0, -_t216*_t738 + _t257*_t35 + (0.2e1 / 0.9e1)*_t739 + _t740);
  const double _t742 = _t115*_t709 + _t22*_t741 + _t736 - 0.1e1 / 0.2e1*_t737;
  const double _t743 = _t275*_t720;
  const double _t744 = _t282*_t718;
  const double _t745 = -0.2e1 / 0.3e1*_t277 + _t743 + _t744;
  const double _t751 = (_t288 * _t288 * _t288);
  const double _t752 = 0.6e1*_t132;
  const double _t753 = 0.6e1*na - 0.6e1*nb;
  const double _t754 = -_t753;
  const double _t755 = _t57*_t754;
  const double _t756 = _t752 + _t755;
  const double _t757 = -_t57*_t753;
  const double _t758 = -_t752 - _t757;
  const double _t759 = (_t126 * _t126 * _t126);
  const double _t760 = _t132*_t441 - _t64;
  const double _t761 = _t442 + _t64;
  const double _t764 = 0.240e3*_t359;
  const double _t781 = 0.4e1*_t129;
  const double _t782 = 0.48e2*nb;
  const double _t783 = _t132*_t782;
  const double _t784 = 0.36e2*na - 0.36e2*nb;
  const double _t785 = 0.24e2*_t138;
  const double _t786 = _t66*_t785;
  const double _t787 = _t727 + _t786;
  const double _t788 = _t57*_t784 - _t787;
  const double _t789 = _t132*_t365;
  const double _t800 = _t136*nb;
  const double _t805 = (0.1e1 / (M_PI));
  const double _t808 = (0.1e1 / (_t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t810 = _t32*_t715;
  const double _t813 = _t345*_t347;
  const double _t816 = 0.12e2*_t139;
  const double _t818 = pow(_t6, -0.7e1);
  const double _t819 = 0.120e3*_t818;
  const double _t821 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t825 = 0.96e2*na;
  const double _t829 = _t359*nb;
  const double _t830 = _t829*na;
  const double _t839 = _t19*nb;
  const double _t842 = (0.524e3 / 0.27e2)*na;
  const double _t851 = _t213*gbb;
  const double _t852 = _t166*_t851;
  const double _t858 = 18.153943703703703*_t390;
  const double _t859 = _t851*_t858;
  const double _t860 = _t166*_t240;
  const double _t866 = 19.804302222222219*_t860;
  const double _t876 = _t671*_t860;
  const double _t901 = 0.4e1*_t132;
  const double _t902 = -_t901;
  const double _t903 = my_piecewise3(_t26, 0, -_t702 - _t902);
  const double _t908 = _t421*_t718;
  const double _t909 = _t254 + _t487 + _t721 + _t908;
  const double _t910 = _t13*_t255;
  const double _t911 = _t37*_t910;
  const double _t912 = my_piecewise3(_t26, 0, _t713 + (0.1e1 / 0.27e2)*_t911);
  const double _t913 = _t18*_t262;
  const double _t914 = (0.4e1 / 0.9e1)*_t708;
  const double _t915 = _t914*_t97;
  const double _t916 = (0.1e1 / 0.3e1)*_t100;
  const double _t917 = -_t421*_t916 + _t716;
  const double _t918 = _t180*_t913 + _t22*_t912 - 0.1e1 / 0.6e1*_t710 + _t915 + _t917;
  const double _t922 = -0.8e1*_t132;
  const double _t923 = my_piecewise3(_t10, 0, -_t730 - _t922);
  const double _t928 = _t409*_t718;
  const double _t929 = _t278 + _t479 + _t743 + _t928;
  const double _t930 = _t35*_t910;
  const double _t931 = my_piecewise3(_t10, 0, (0.2e1 / 0.27e2)*_t739 + _t740 + (0.2e1 / 0.27e2)*_t930);
  const double _t932 = _t115*_t914;
  const double _t933 = -_t409*_t916 + _t736;
  const double _t934 = _t174*_t913 + _t22*_t931 - 0.1e1 / 0.6e1*_t737 + _t932 + _t933;
  const double _t939 = _t133 + _t755;
  const double _t940 = -_t133 - _t757;
  const double _t951 = 0.24e2*_t57;
  const double _t962 = 0.24e2*na;
  const double _t963 = 0.48e2*_t57;
  const double _t967 = _t502*na;
  const double _t984 = -_t365 + _t962;
  const double _t985 = -_t786;
  const double _t986 = _t729 - 0.12e2*nb;
  const double _t987 = -_t57*_t986;
  const double _t988 = _t901 + _t987;
  const double _t989 = _t57*_t984 + _t985 + _t988;
  const double _t996 = _t57*na;
  const double _t997 = _t365*_t996;
  const double _t998 = _t963*nb;
  const double _t1002 = (0.4e1 / 0.3e1)*na;
  const double _t1003 = _t1002*nb;
  const double _t1005 = _t189*na;
  const double _t1007 = (0.4e1 / 0.3e1)*nb;
  const double _t1013 = _t444*nb;
  const double _t1031 = _t189*_t68;
  const double _t1038 = 0.80e2*_t359;
  const double _t1045 = _t454*_t79;
  const double _t1046 = _t1045*gbb;
  const double _t1047 = 18.1539437037037*_t1045;
  const double _t1053 = _t473*_t79;
  const double _t1058 = 19.804302222222219*_t1053;
  const double _t1066 = _t1053*_t671;
  const double _t1085 = my_piecewise3(_t10, 0, -_t730 - _t902);
  const double _t1086 = (0.1e1 / 0.2e1)*_t477;
  const double _t1091 = my_piecewise3(_t10, 0, _t740 + (0.1e1 / 0.27e2)*_t930);
  const double _t1092 = _t100*_t480;
  const double _t1093 = _t174*_t914;
  const double _t1094 = _t1091*_t22 - 0.1e1 / 0.6e1*_t1092 + _t1093 + _t115*_t913 + _t933;
  const double _t1099 = my_piecewise3(_t26, 0, -_t702 - _t922);
  const double _t1100 = (0.1e1 / 0.2e1)*_t485;
  const double _t1106 = _t161*_t94;
  const double _t1107 = my_piecewise3(_t26, 0, (0.2e1 / 0.27e2)*_t1106 + _t713 + (0.2e1 / 0.27e2)*_t911);
  const double _t1108 = _t100*_t488;
  const double _t1109 = _t180*_t914;
  const double _t1110 = _t1107*_t22 - 0.1e1 / 0.6e1*_t1108 + _t1109 + _t913*_t97 + _t917;
  const double _t1114 = _t30*_t325;
  const double _t1115 = _t30*_t901;
  const double _t1119 = _t315*na;
  const double _t1122 = -_t984;
  const double _t1123 = _t57*_t986;
  const double _t1124 = _t1122*_t57 + _t1123 + _t901 + _t985;
  const double _t1132 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1135 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1137 = pow(nb, -0.7e1);
  const double _t1138 = _t1137*_t618;
  const double _t1146 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1147 = _t1146*_t466;
  const double _t1148 = (gbb * gbb * gbb);
  const double _t1149 = pow(nb, -0.11e2);
  const double _t1150 = _t1148*_t1149;
  const double _t1152 = _t1147*_t656;
  const double _t1153 = 19.804302222222219*_t1150;
  const double _t1156 = _t1150*_t671;
  const double _t1157 = 48.800426666666667*_t1150;
  const double _t1165 = my_piecewise3(_t10, 0, -_t730);
  const double _t1168 = (_t175 * _t175 * _t175);
  const double _t1169 = my_piecewise3(_t10, 0, _t740);
  const double _t1170 = -0.1e1 / 0.2e1*_t1092 + _t1169*_t22 + _t174*_t709 + _t736;
  const double _t1171 = _t480*_t718;
  const double _t1172 = _t1171 - 0.2e1 / 0.3e1*_t408 + _t743;
  const double _t1176 = my_piecewise3(_t26, 0, -_t702 - _t728);
  const double _t1179 = (_t181 * _t181 * _t181);
  const double _t1180 = my_piecewise3(_t26, 0, (0.2e1 / 0.9e1)*_t1106 + _t257*_t37 - _t457*_t738 + _t713);
  const double _t1181 = -0.1e1 / 0.2e1*_t1108 + _t1180*_t22 + _t180*_t709 + _t716;
  const double _t1182 = _t488*_t718;
  const double _t1183 = _t1182 - 0.2e1 / 0.3e1*_t419 + _t721;
  const double _t1188 = (_t185 * _t185 * _t185);
  const double _t1189 = -_t752 + _t755;
  const double _t1190 = _t57*_t753 + _t752;
  const double _t1191 = (_t497 * _t497 * _t497);
  const double _t1192 = _t269 + _t442;
  const double _t1193 = _t443 + _t64;
  const double _t1196 = 0.48e2*na;
  const double _t1197 = _t1196*_t132;
  const double _t1198 = -_t57*_t784 - _t787;
  const double _t1205 = _t189*nb;
  const double _t1214 = pow(na, -0.6e1);
  const double _t1215 = _t1214*_t34;
  const double _t1221 = _t228*gaa;
  const double _t1225 = pow(na, -0.10e2);
  const double _t1226 = _t1225*_t225;
  const double _t1228 = _t226*gaa;
  const double _t1232 = _t1226*_t671;
  const double _t1246 = _t213*_t544;
  const double _t1251 = _t240*_t3;
  const double _t1257 = _t1251*_t671;
  const double _t1265 = _t166*_t535;
  const double _t1288 = _t590*_t79;
  const double _t1304 = _t2*_t454;
  const double _t1308 = _t2*_t473;
  const double _t1312 = _t1308*_t671;
  const double _t1324 = pow(nb, -0.6e1);
  const double _t1325 = _t1324*_t36;
  const double _t1331 = _t468*gbb;
  const double _t1332 = pow(nb, -0.10e2);
  const double _t1333 = _t1332*_t466;
  const double _t1334 = _t467*gbb;
  const double _t1335 = _t1333*_t671;
  const double _t1343 = pow(na, -0.5e1);
  const double _t1344 = _t1343*_t193;
  const double _t1353 = pow(na, -0.9e1);
  const double _t1354 = _t1353*_t651;
  const double _t1355 = _t1354*gaa;
  const double _t1364 = _t1353*gaa;
  const double _t1365 = _t1353*_t671;
  const double _t1366 = _t1365*gaa;
  const double _t1383 = _t3*_t527;
  const double _t1384 = _t1383*gaa;
  const double _t1387 = _t1384*_t671;
  const double _t1396 = _t626*_t79;
  const double _t1401 = _t1396*_t671;
  const double _t1418 = _t166*_t604;
  const double _t1423 = _t1418*_t671;
  const double _t1439 = _t2*_t586;
  const double _t1440 = _t1439*gbb;
  const double _t1441 = _t1440*_t671;
  const double _t1448 = pow(nb, -0.5e1);
  const double _t1449 = _t1448*_t204;
  const double _t1457 = pow(nb, -0.9e1);
  const double _t1458 = _t1457*_t651;
  const double _t1459 = _t1458*gbb;
  const double _t1461 = _t1457*gbb;
  const double _t1462 = _t1457*_t671;
  const double _t1463 = _t1462*gbb;
  const double _t1469 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t1472 = (0.1e1 / (_t225));
  const double _t1473 = _t1472*_t2;
  const double _t1475 = (0.1e1 / (na * na * na * na));
  const double _t1476 = _t1475*_t597;
  const double _t1478 = 0.41307674999999999*_t1473;
  const double _t1482 = pow(na, -0.8e1);
  const double _t1483 = _t1482*_t651;
  const double _t1487 = _t1482*_t671;
  const double _t1497 = _t3*_t604;
  const double _t1500 = _t1497*_t671;
  const double _t1504 = _t2*_t626;
  const double _t1506 = _t1504*_t671;
  const double _t1510 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t1513 = (0.1e1 / (_t466));
  const double _t1514 = _t1513*_t3;
  const double _t1516 = (0.1e1 / (nb * nb * nb * nb));
  const double _t1517 = _t1516*_t619;
  const double _t1519 = 0.41307674999999999*_t1514;
  const double _t1523 = pow(nb, -0.8e1);
  const double _t1524 = _t1523*_t651;
  const double _t1526 = _t1523*_t671;
  const double _t1530 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1531 = _t1530*gaa;
  const double _t1535 = _t1482*_t596;
  const double _t1537 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t1538 = _t1537*_t225;
  const double _t1545 = pow(na, -0.12e2);
  const double _t1546 = _t1545*_t648;
  const double _t1548 = (gaa * gaa * gaa * gaa);
  const double _t1549 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1550 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t1551 = 538.56699654320983*_t1538;
  const double _t1552 = _t1548*_t1549;
  const double _t1553 = 132.02868148148144*_t1552;
  const double _t1556 = _t1552*_t651;
  const double _t1568 = pow(_t4, -0.7e1 / 0.2e1);
  const double _t1571 = _t1*_t668;
  const double _t1585 = _t1546*_t671;
  const double _t1595 = _t138*_t782;
  const double _t1596 = (_t103 * _t103 * _t103 * _t103);
  const double _t1598 = (_t265 * _t265);
  const double _t1599 = _t151*_t18;
  const double _t1600 = (0.56e2 / 0.27e2)*_t1599;
  const double _t1601 = (0.4e1 / 0.3e1)*_t708;
  const double _t1602 = (0.2e1 / 0.3e1)*_t100;
  const double _t1603 = (0.40e2 / 0.81e2)*_t808;
  const double _t1604 = _t1603*_t712;
  const double _t1605 = (0.140e3 / 0.81e2)*_t375;
  const double _t1606 = _t1605*_t263;
  const double _t1607 = -_t1600*_t97 + _t1601*_t259 - _t1602*_t714 + _t1606 + _t22*my_piecewise3(_t26, 0, -_t1604);
  const double _t1608 = (0.2e1 / 0.3e1)*_t261;
  const double _t1609 = _t1608*_t263;
  const double _t1610 = _t1609 - _t253 + (0.3e1 / 0.2e1)*_t719;
  const double _t1611 = (0.28e2 / 0.27e2)*_t151;
  const double _t1612 = -_t1611*_t263;
  const double _t1613 = _t1601*_t97 + _t1612 - _t710 + _t714*_t718;
  const double _t1615 = 0.2e1*_t717;
  const double _t1618 = -_t963;
  const double _t1619 = _t1196*_t138;
  const double _t1620 = (_t116 * _t116 * _t116 * _t116);
  const double _t1622 = (_t283 * _t283);
  const double _t1623 = _t1608*_t275;
  const double _t1624 = _t1623 - _t277 + (0.3e1 / 0.2e1)*_t744;
  const double _t1626 = _t1605*_t275;
  const double _t1627 = _t216*_t94;
  const double _t1628 = _t74*_t910;
  const double _t1629 = _t13*_t35;
  const double _t1630 = _t1629*_t347;
  const double _t1631 = _t1603*_t280;
  const double _t1632 = -_t115*_t1600 + _t1601*_t282 - _t1602*_t741 + _t1626 + _t22*my_piecewise3(_t10, 0, (0.140e3 / 0.81e2)*_t13*_t14*_t634 - 0.56e2 / 0.81e2*_t1627 - 0.8e1 / 0.27e2*_t1628 - 0.20e2 / 0.81e2*_t1630 - _t1631);
  const double _t1633 = -_t1611*_t275;
  const double _t1634 = _t115*_t1601 + _t1633 + _t718*_t741 - _t737;
  const double _t1636 = 0.2e1*_t742;
  const double _t1638 = -_t138*_t984;
  const double _t1639 = _t1122*_t138;
  const double _t1640 = _t133*_t30;
  const double _t1641 = _t1640 + _t403;
  const double _t1642 = -_t57*_t986;
  const double _t1643 = 0.6e1*_t63;
  const double _t1646 = _t132*_t754;
  const double _t1652 = 0.192e3*_t138;
  const double _t1666 = 0.72e2*_t57;
  const double _t1667 = _t1666*_t66;
  const double _t1669 = 0.120e3*_t359;
  const double _t1673 = 0.384e3*nb;
  const double _t1674 = 0.192e3*nb;
  const double _t1677 = 0.96e2*nb;
  const double _t1678 = _t132*_t1677;
  const double _t1683 = 0.8e1*_t129;
  const double _t1688 = 0.16e2*nb;
  const double _t1693 = 0.288e3*nb;
  const double _t1701 = _t132*_t825;
  const double _t1702 = _t1701*nb;
  const double _t1705 = 0.32e2*_t132;
  const double _t1706 = _t1705*na;
  const double _t1707 = _t1706*nb;
  const double _t1710 = 0.192e3*na;
  const double _t1711 = _t1710 - 0.192e3*nb;
  const double _t1712 = _t359*_t66;
  const double _t1713 = 0.120e3*_t1712;
  const double _t1714 = _t1666 + _t1713;
  const double _t1717 = _t365*na;
  const double _t1719 = 0.144e3*na;
  const double _t1720 = _t1719*_t57;
  const double _t1721 = _t1720*nb;
  const double _t1722 = _t1693*_t996;
  const double _t1727 = _t136*_t68;
  const double _t1735 = (0.2096e4 / 0.27e2)*_t141;
  const double _t1741 = (0.8e1 / 0.3e1)*na;
  const double _t1742 = _t1741*nb;
  const double _t1747 = _t150*_t434;
  const double _t1749 = _t328*nb;
  const double _t1762 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t1763 = _t1605*_t32;
  const double _t1764 = _t1669*_t58;
  const double _t1768 = _t166*gbb;
  const double _t1769 = _t631*gaa;
  const double _t1770 = _t1768*_t1769;
  const double _t1771 = _t390*gbb;
  const double _t1775 = _t1768*_t650;
  const double _t1780 = _t1775*_t651;
  const double _t1788 = _t1768*_t646;
  const double _t1789 = _t1788*_t671;
  const double _t1797 = -_t355;
  const double _t1799 = _t181*_t706;
  const double _t1800 = _t1609 - 0.1e1 / 0.2e1*_t253 - 0.1e1 / 0.2e1*_t419 + (0.3e1 / 0.2e1)*_t908;
  const double _t1805 = (0.8e1 / 0.9e1)*_t708;
  const double _t1806 = -_t1602*_t421 + _t1612;
  const double _t1807 = _t1109 + _t1805*_t97 + _t1806 - 0.1e1 / 0.3e1*_t710 + _t718*_t912;
  const double _t1808 = _t13*_t37;
  const double _t1809 = _t1808*_t347;
  const double _t1810 = (0.14e2 / 0.9e1)*_t1599;
  const double _t1811 = _t18*_t715;
  const double _t1812 = (0.1e1 / 0.2e1)*_t100;
  const double _t1813 = _t1606 + _t421*_t709;
  const double _t1814 = -_t101*_t714 - _t180*_t1811 - _t1810*_t97 - _t1812*_t912 + _t1813 + _t22*my_piecewise3(_t26, 0, -_t1604 - 0.5e1 / 0.81e2*_t1809) + _t259*_t709;
  const double _t1816 = 0.36e2*_t57;
  const double _t1817 = -_t1816;
  const double _t1819 = _t175*_t734;
  const double _t1820 = _t1623 - 0.1e1 / 0.2e1*_t277 - 0.1e1 / 0.2e1*_t408 + (0.3e1 / 0.2e1)*_t928;
  const double _t1825 = -_t1602*_t409 + _t1633;
  const double _t1826 = _t1093 + _t115*_t1805 + _t1825 + _t718*_t931 - 0.1e1 / 0.3e1*_t737;
  const double _t1827 = _t1626 + _t409*_t709;
  const double _t1828 = -_t101*_t741 - _t115*_t1810 - _t174*_t1811 - _t1812*_t931 + _t1827 + _t22*my_piecewise3(_t10, 0, -0.14e2 / 0.81e2*_t1627 - 0.4e1 / 0.27e2*_t1628 - _t1629*_t711 - _t1631) + _t282*_t709;
  const double _t1830 = _t30*_t752;
  const double _t1841 = _t1816*_t66;
  const double _t1849 = 0.60e2*_t359;
  const double _t1854 = 0.48e2*_t132;
  const double _t1859 = _t132*_t962;
  const double _t1861 = 0.6e1*_t66;
  const double _t1872 = 0.144e3*nb;
  const double _t1875 = _t138*nb;
  const double _t1876 = _t1875*_t825;
  const double _t1877 = _t783*na;
  const double _t1878 = _t1877*_t444;
  const double _t1881 = _t789*na;
  const double _t1883 = _t44*_t506;
  const double _t1884 = _t1719 - 0.144e3*nb;
  const double _t1885 = _t1196 - _t782;
  const double _t1886 = _t729*nb;
  const double _t1889 = _t1666*nb;
  const double _t1890 = _t1889*na;
  const double _t1904 = _t8*nb;
  const double _t1906 = _t1205*_t8;
  const double _t1908 = _t989*nb;
  const double _t1909 = (0.524e3 / 0.9e1)*_t141;
  const double _t1937 = _t454*_t851;
  const double _t1938 = _t1937*gaa;
  const double _t1941 = _t213*_t473;
  const double _t1943 = _t240*_t473;
  const double _t1945 = _t1943*_t651;
  const double _t1949 = _t454*gbb;
  const double _t1950 = _t1941*gaa;
  const double _t1951 = _t1950*_t671;
  const double _t1953 = _t1949*_t240;
  const double _t1954 = _t1953*_t671;
  const double _t1960 = -_t951;
  const double _t1961 = _t273*_t478;
  const double _t1962 = 0.2e1*_t929;
  const double _t1963 = _t1091*_t718 - 0.1e1 / 0.3e1*_t1092 + _t174*_t1805 + _t1825 + _t932;
  const double _t1966 = (0.28e2 / 0.27e2)*_t1599;
  const double _t1967 = -_t1091*_t916 - _t115*_t1966 + _t1626 - _t174*_t1966 + _t1805*_t409 + _t22*my_piecewise3(_t10, 0, -0.4e1 / 0.81e2*_t1628 - 0.10e2 / 0.81e2*_t1630 - _t1631) + _t282*_t913 + _t480*_t913 - _t916*_t931;
  const double _t1969 = _t251*_t486;
  const double _t1970 = 0.2e1*_t909;
  const double _t1973 = _t1107*_t718 - 0.1e1 / 0.3e1*_t1108 + _t180*_t1805 + _t1806 + _t915;
  const double _t1974 = _t161*_t910;
  const double _t1975 = -_t1107*_t916 + _t1606 - _t180*_t1966 + _t1805*_t421 - _t1966*_t97 + _t22*my_piecewise3(_t26, 0, -_t1604 - 0.10e2 / 0.81e2*_t1809 - 0.4e1 / 0.81e2*_t1974) + _t259*_t913 + _t488*_t913 - _t912*_t916;
  const double _t1979 = 0.8e1*_t1712;
  const double _t1980 = _t30*_t355;
  const double _t1981 = 0.8e1*_t132*_t30;
  const double _t1982 = _t30*_t785;
  const double _t1988 = _t138*_t298;
  const double _t1989 = _t58*_t785;
  const double _t1993 = _t355*_t66;
  const double _t1997 = _t1705*nb;
  const double _t1999 = 0.4e1*_t66;
  const double _t2003 = 0.16e2*na;
  const double _t2006 = _t963*na;
  const double _t2007 = _t1677*_t57;
  const double _t2012 = _t1710*_t1875;
  const double _t2013 = _t1013*_t1706;
  const double _t2018 = _t825 - 0.96e2*nb;
  const double _t2020 = _t1688*na;
  const double _t2021 = _t2006*nb;
  const double _t2022 = _t57*_t825*nb;
  const double _t2027 = (0.8e1 / 0.3e1)*nb;
  const double _t2032 = (0.1048e4 / 0.27e2)*_t141;
  const double _t2040 = _t507*nb;
  const double _t2049 = _t79*gaa;
  const double _t2050 = _t1132*_t2049;
  const double _t2051 = 84.718403950617272*_t2050;
  const double _t2054 = _t2050*gbb;
  const double _t2055 = _t1150*_t2049;
  const double _t2057 = _t2055*_t651;
  const double _t2058 = _t1147*_t2049;
  const double _t2059 = _t2058*_t671;
  const double _t2063 = _t116*_t1168;
  const double _t2064 = 0.3e1*_t410;
  const double _t2065 = 0.3e1*_t481;
  const double _t2066 = 0.3e1*_t1094;
  const double _t2067 = -_t101*_t1169 - _t1091*_t1812 - _t115*_t1811 - _t174*_t1810 + _t1827 + _t22*my_piecewise3(_t10, 0, -0.5e1 / 0.81e2*_t1630 - _t1631) + _t480*_t709;
  const double _t2069 = _t103*_t1179;
  const double _t2070 = 0.3e1*_t422;
  const double _t2071 = 0.3e1*_t489;
  const double _t2072 = 0.3e1*_t1110;
  const double _t2073 = _t457*_t94;
  const double _t2074 = -_t101*_t1180 - _t1107*_t1812 - _t180*_t1810 - _t1811*_t97 + _t1813 + _t22*my_piecewise3(_t26, 0, -_t1604 - _t1808*_t711 - 0.4e1 / 0.27e2*_t1974 - 0.14e2 / 0.81e2*_t2073) + _t488*_t709;
  const double _t2076 = 0.18e2*_t30*_t57;
  const double _t2082 = _t64*nb;
  const double _t2085 = _t507*_t729;
  const double _t2088 = _t138*na;
  const double _t2089 = _t1693*_t2088;
  const double _t2090 = _t1881*_t507;
  const double _t2097 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t2098 = _t2097*gbb;
  const double _t2102 = _t1523*_t618;
  const double _t2104 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t2105 = _t2104*_t466;
  const double _t2112 = pow(nb, -0.12e2);
  const double _t2113 = _t1148*_t2112;
  const double _t2114 = (gbb * gbb * gbb * gbb);
  const double _t2115 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t2116 = 538.56699654320983*_t2105;
  const double _t2117 = _t2114*_t2115;
  const double _t2118 = 132.02868148148144*_t2117;
  const double _t2119 = _t2117*_t651;
  const double _t2122 = _t2113*_t671;
  const double _t2124 = (_t175 * _t175 * _t175 * _t175);
  const double _t2125 = (_t481 * _t481);
  const double _t2126 = -_t1169*_t1602 - _t1600*_t174 + _t1601*_t480 + _t1626 + _t22*my_piecewise3(_t10, 0, -_t1631);
  const double _t2127 = (0.3e1 / 0.2e1)*_t1171 + _t1623 - _t408;
  const double _t2128 = -_t1092 + _t1169*_t718 + _t1601*_t174 + _t1633;
  const double _t2129 = _t1172*_t481;
  const double _t2131 = (_t181 * _t181 * _t181 * _t181);
  const double _t2132 = (_t489 * _t489);
  const double _t2133 = (0.3e1 / 0.2e1)*_t1182 + _t1609 - _t419;
  const double _t2134 = _t1183*_t489;
  const double _t2135 = -_t1180*_t1602 - _t1600*_t180 + _t1601*_t488 + _t1606 + _t22*my_piecewise3(_t26, 0, (0.140e3 / 0.81e2)*_t1135*_t13*_t14 - _t1604 - 0.20e2 / 0.81e2*_t1809 - 0.8e1 / 0.27e2*_t1974 - 0.56e2 / 0.81e2*_t2073);
  const double _t2136 = -_t1108 + _t1180*_t718 + _t1601*_t180 + _t1612;
  const double _t2138 = _t1640 + _t290;
  const double _t2142 = 0.288e3*_t996;
  const double _t2143 = _t1673*_t2088;
  const double _t2146 = _t645*gaa;
  const double _t2149 = _t34*_t636;
  const double _t2155 = _t225*_t649;
  const double _t2156 = _t648/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t2173 = _t2155*_t671;
  const double _t2178 = 24.400213333333333*_t2156;
  const double _t2182 = 48.800426666666667*_t2156;
  const double _t2203 = _t544*_t631;
  const double _t2204 = _t2203*gaa;
  const double _t2205 = 31.769401481481484*_t2203;
  const double _t2207 = _t3*_t646;
  const double _t2208 = _t3*_t650;
  const double _t2209 = 81.69274666666665*_t2207;
  const double _t2211 = _t1769*_t3;
  const double _t2214 = _t2207*_t671;
  const double _t2219 = _t3*_t681;
  const double _t2227 = 20.646119999999996*_t1228;
  const double _t2228 = 66.839519999999993*_t1228;
  const double _t2229 = _t1768*_t2228;
  const double _t2231 = _t1226*_t1768;
  const double _t2232 = _t1228*_t1768;
  const double _t2247 = _t166*_t213;
  const double _t2248 = _t2247*gaa;
  const double _t2249 = _t213*_t590;
  const double _t2250 = _t213*gaa;
  const double _t2251 = _t2250*_t590;
  const double _t2252 = 27.230915555555555*_t2251;
  const double _t2254 = _t240*_t590;
  const double _t2257 = 67.100586666666672*_t2251;
  const double _t2261 = 8.4113822222222208*_t535;
  const double _t2262 = 27.230915555555548*_t535;
  const double _t2263 = _t1949*_t2262;
  const double _t2264 = _t473*_t535;
  const double _t2265 = _t1949*_t535;
  const double _t2267 = 67.100586666666658*_t2265;
  const double _t2271 = _t1334*_t79;
  const double _t2272 = _t1334*_t2049;
  const double _t2273 = 66.839519999999993*_t2272;
  const double _t2274 = _t1045*gaa;
  const double _t2275 = _t1333*_t2049;
  const double _t2280 = _t1132*_t2;
  const double _t2281 = 9.813279259259259*_t2280;
  const double _t2282 = 31.769401481481484*_t2280;
  const double _t2283 = _t1147*_t2;
  const double _t2284 = _t1150*_t2;
  const double _t2285 = _t2280*gbb;
  const double _t2286 = 81.69274666666665*_t2283;
  const double _t2288 = 78.284017777777791*_t2285;
  const double _t2290 = _t2283*_t671;
  const double _t2291 = _t1157*_t2;
  const double _t2294 = _t1146*gbb;
  const double _t2297 = _t1137*_t36;
  const double _t2299 = _t1149*_t466;
  const double _t2300 = _t1148/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t2301 = 141.10565333333332*_t2299;
  const double _t2304 = _t2299*_t671;
  const double _t2305 = 48.800426666666667*_t2300;
  const double _t2311 = _t1214*_t193;
  const double _t2313 = 0.85675177777777778*_t600;
  const double _t2315 = _t1225*gaa;
  const double _t2321 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2322 = _t225*_t2321;
  const double _t2328 = 18.566533333333332*_t1550;
  const double _t2331 = _t2315*_t671;
  const double _t2347 = _t1228*_t3;
  const double _t2348 = _t1226*_t3;
  const double _t2351 = _t1225*_t3;
  const double _t2353 = _t2347*_t671;
  const double _t2359 = 61.763039999999997*_t2347;
  const double _t2361 = _t213*_t626;
  const double _t2362 = _t240*_t626;
  const double _t2364 = _t226*_t626;
  const double _t2365 = _t2361*gaa;
  const double _t2366 = _t2365*_t671;
  const double _t2374 = _t166*_t527;
  const double _t2375 = _t1364*_t1768;
  const double _t2376 = _t1355*_t1768;
  const double _t2384 = _t2374*gbb;
  const double _t2385 = _t2384*_t671;
  const double _t2398 = _t535*_t590;
  const double _t2401 = _t586*_t79;
  const double _t2402 = _t1461*_t2049;
  const double _t2403 = _t1459*_t2049;
  const double _t2404 = _t2401*gaa;
  const double _t2405 = _t2404*_t671;
  const double _t2409 = _t454*_t604;
  const double _t2410 = _t473*_t604;
  const double _t2412 = _t2409*gbb;
  const double _t2413 = _t2412*_t671;
  const double _t2416 = _t1334*_t2;
  const double _t2417 = _t1333*_t2;
  const double _t2419 = _t2416*_t671;
  const double _t2421 = 61.763039999999997*_t2416;
  const double _t2426 = _t1324*_t204;
  const double _t2428 = 0.85675177777777778*_t622;
  const double _t2430 = _t1332*gbb;
  const double _t2431 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t2432 = _t2431*_t466;
  const double _t2434 = _t2430*_t671;
  const double _t2437 = _t527*_t600;
  const double _t2442 = gaa/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t2463 = _t1571*_t2442;
  const double _t2479 = _t1364*_t3;
  const double _t2480 = _t1355*_t3;
  const double _t2486 = _t1383*_t671;
  const double _t2496 = _t1571*_t2479;
  const double _t2507 = _t535*_t626;
  const double _t2510 = _t1571*_t2507;
  const double _t2512 = _t1523*_t2049;
  const double _t2513 = _t1524*_t2049;
  const double _t2514 = _t1571*_t2512;
  const double _t2520 = _t1482*_t1768;
  const double _t2521 = _t1483*_t1768;
  const double _t2522 = _t1571*_t2520;
  const double _t2526 = _t590*_t604;
  const double _t2528 = _t1571*_t2526;
  const double _t2530 = _t1461*_t2;
  const double _t2531 = _t1459*_t2;
  const double _t2532 = _t1439*_t671;
  const double _t2534 = _t1571*_t2530;
  const double _t2537 = _t586*_t622;
  const double _t2540 = gbb/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t2545 = _t1571*_t2540;
  const double _t2547 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t2549 = (0.1e1 / (_t648));
  const double _t2550 = _t1469*_t1475;
  const double _t2552 = _t2*_t2549;
  const double _t2553 = _t1472*_t604;
  const double _t2554 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2555 = _t1550*_t2554;
  const double _t2558 = _t2554*_t651;
  const double _t2573 = _t1482*_t3;
  const double _t2575 = _t1483*_t3;
  const double _t2580 = _t604*_t626;
  const double _t2583 = _t2580*_t651;
  const double _t2584 = _t1523*_t2;
  const double _t2586 = _t1524*_t2;
  const double _t2588 = pow(gbb, -0.7e1 / 0.2e1);
  const double _t2590 = (0.1e1 / (_t1148));
  const double _t2591 = _t1510*_t1516;
  const double _t2593 = _t2590*_t3;
  const double _t2594 = _t1513*_t626;
  const double _t2595 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t2596 = _t1550*_t2595;
  const double _t2598 = _t2595*_t651;
  double _hc0[15];
  b97_u(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t1*_t5, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, 0.1e1, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, -0.1e1, _hc2);
  double _hc3[15];
  DMC(p, _t23, 0, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t23, _hc4);
  double _hc5[15];
  DMC(p, _t29, 0, _hc5);
  double _hc6[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t29, _hc6);
  double _hc7[5];
  opz_pow_n_4_3(p, _t31, _hc7);
  double _hc8[5];
  opz_pow_n_4_3(p, -_t31, _hc8);
  double _hc9[15];
  DMC(p, _t33, 0, _hc9);
  double _hc10[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t33, _hc10);
  double _hc11[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t33, _hc11);
  double _hc12[15];
  b97_u(p, 0.20000000000000001, _t34*_t35, _hc12);
  double _hc13[15];
  b97_u(p, 0.20000000000000001, _t36*_t37, _hc13);
  const double _t38 = ((_hc12[0]) * (_hc12[0]));
  const double _t39 = 1.0394699999999999*((_hc12[0]) * (_hc12[0]) * (_hc12[0])) + 0.26891999999999999*_hc12[0] - 0.55076899999999995*_t38 + 0.0136823;
  const double _t45 = _t44*(_hc1[0] + _hc2[0] - 0.2e1);
  const double _t46 = (0.1e1 / 0.2e1)*_hc3[0]*_t45 + (0.1e1 / 0.2e1)*_hc4[0];
  const double _t47 = my_piecewise3(_t41, 0, _t42*_t46);
  const double _t48 = ((_hc13[0]) * (_hc13[0]));
  const double _t49 = 1.0394699999999999*((_hc13[0]) * (_hc13[0]) * (_hc13[0])) + 0.26891999999999999*_hc13[0] - 0.55076899999999995*_t48 + 0.0136823;
  const double _t53 = (0.1e1 / 0.2e1)*_hc5[0]*_t45 + (0.1e1 / 0.2e1)*_hc6[0];
  const double _t54 = my_piecewise3(_t51, 0, _t52*_t53);
  const double _t55 = ((_hc0[0]) * (_hc0[0]));
  const double _t56 = -4.5750400000000004*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 1.72051*_hc0[0] - 2.78498*_t55 + 0.836897;
  const double _t60 = _hc7[0] + _hc8[0] - 0.2e1;
  const double _t61 = _hc9[0]*_t44;
  const double _t62 = _t60*_t61;
  const double _t65 = _t44*_t60;
  const double _t69 = _hc10[0]*_t68;
  const double _t70 = _t67*_t69;
  const double _t71 = _t65*_t70;
  const double _t72 = _hc11[0] - _t47 - _t54 + _t59*_t62 + _t64*_t71*na*nb;
  const double _t73 = _t39*_t47 + _t49*_t54 + _t56*_t72;
  const double _t75 = _hc12[1]*_t34;
  const double _t76 = _t74*_t75;
  const double _t77 = 1.4687173333333332*_hc12[0]*_hc12[1]*_t34*_t74 - 4.1578799999999996*_t38*_t76 - 0.35855999999999999*_t76;
  const double _t78 = _t47*_t77;
  const double _t81 = _hc0[1]*_t1;
  const double _t82 = _t80*_t81;
  const double _t83 = 1.1470066666666665*_t82;
  const double _t84 = _t79*_t83;
  const double _t85 = 3.7133066666666665*_hc0[0];
  const double _t86 = _t79*_t82;
  const double _t87 = _t85*_t86;
  const double _t88 = 9.1500800000000009*_t55;
  const double _t89 = _t86*_t88;
  const double _t90 = -_t84*gaa + _t87*gaa + _t89*gaa;
  const double _t91 = _t72*_t90;
  const double _t104 = _hc5[5]*_t45;
  const double _t105 = _hc6[1]*_t103 + _t103*_t104;
  const double _t107 = my_piecewise3(_t51, 0, _t105*_t106 + _t53*_t93);
  const double _t108 = _t107*_t49;
  const double _t117 = _hc3[5]*_t45;
  const double _t118 = _hc4[1]*_t116 + _t116*_t117;
  const double _t120 = my_piecewise3(_t41, 0, _t111*_t46 + _t118*_t119);
  const double _t121 = _t120*_t39;
  const double _t127 = _hc7[1]*_t123 + _hc8[1]*_t126;
  const double _t128 = 0.4e1*_t62;
  const double _t131 = _t128*_t130;
  const double _t142 = _hc9[5]*_t19;
  const double _t143 = _t141*_t142;
  const double _t144 = _t143*_t65;
  const double _t147 = _t132*_t71;
  const double _t148 = _t146*_t147;
  const double _t149 = _t65*na;
  const double _t153 = _hc10[1]*_t152;
  const double _t154 = _t150*_t153;
  const double _t155 = (0.2e1 / 0.3e1)*_t154;
  const double _t156 = _t149*_t155;
  const double _t157 = (0.1e1 / 0.6e1)*_hc11[1]*_t137 + _t128*_t139 + _t144*_t145 + _t148*nb + _t156*nb;
  const double _t158 = 0.4e1*_hc10[0]*_t127*_t44*_t63*_t67*_t68*na*nb + 0.4e1*_hc10[0]*_t136*_t44*_t60*_t63*_t68*na*nb + 0.4e1*_hc10[0]*_t44*_t60*_t63*_t67*_t68*nb + _hc9[0]*_t127*_t44*_t57*_t58 - _t107 - _t120 + _t131 - _t157;
  const double _t159 = _t158*_t56;
  const double _t160 = _t108 + _t121 + _t159 + _t78 + _t91;
  const double _t162 = _hc13[1]*_t36;
  const double _t163 = _t161*_t162;
  const double _t164 = 1.4687173333333332*_hc13[0]*_hc13[1]*_t161*_t36 - 4.1578799999999996*_t163*_t48 - 0.35855999999999999*_t163;
  const double _t165 = _t164*_t54;
  const double _t167 = _t166*_t83;
  const double _t168 = _t166*_t82;
  const double _t169 = _t168*_t85;
  const double _t170 = _t168*_t88;
  const double _t171 = -_t167*gbb + _t169*gbb + _t170*gbb;
  const double _t172 = _t171*_t72;
  const double _t176 = _hc4[1]*_t175 + _t117*_t175;
  const double _t177 = my_piecewise3(_t41, 0, _t119*_t176 + _t173*_t46);
  const double _t178 = _t177*_t39;
  const double _t182 = _hc6[1]*_t181 + _t104*_t181;
  const double _t183 = my_piecewise3(_t51, 0, _t106*_t182 + _t179*_t53);
  const double _t184 = _t183*_t49;
  const double _t187 = _hc7[1]*_t186 + _hc8[1]*_t185;
  const double _t190 = 0.4e1*_hc10[0]*_t187*_t44*_t63*_t67*_t68*na*nb + 0.4e1*_hc10[0]*_t189*_t44*_t60*_t63*_t68*na*nb + 0.4e1*_hc10[0]*_t44*_t60*_t63*_t67*_t68*na + _hc9[0]*_t187*_t44*_t57*_t58 - _t131 - _t157 - _t177 - _t183;
  const double _t191 = _t190*_t56;
  const double _t192 = _t165 + _t172 + _t178 + _t184 + _t191;
  const double _t194 = _hc12[1]*_t193;
  const double _t195 = _t194*_t35;
  const double _t196 = 0.55076899999999995*_hc12[0];
  const double _t197 = 1.559205*_t38;
  const double _t198 = -_t195*_t196 + _t195*_t197 + 0.13446*_t195;
  const double _t199 = _t2*_t82;
  const double _t200 = 1.39249*_hc0[0];
  const double _t201 = 3.4312800000000001*_t55;
  const double _t202 = 0.4301275*_hc0[1]*_t1*_t2*_t80 - _t199*_t200 - _t199*_t201;
  const double _t203 = _t198*_t47 + _t202*_t72;
  const double _t205 = _hc13[1]*_t204;
  const double _t206 = _t205*_t37;
  const double _t207 = 0.55076899999999995*_hc13[0];
  const double _t208 = 1.559205*_t48;
  const double _t209 = -_t206*_t207 + _t206*_t208 + 0.13446*_t206;
  const double _t210 = _t3*_t82;
  const double _t211 = 0.4301275*_hc0[1]*_t1*_t3*_t80 - _t200*_t210 - _t201*_t210;
  const double _t212 = _t209*_t54 + _t211*_t72;
  const double _t214 = _hc12[2]*_t213;
  const double _t215 = _t214*gaa;
  const double _t217 = _t216*_t75;
  const double _t218 = ((_hc12[1]) * (_hc12[1]));
  const double _t219 = _t213*_t218;
  const double _t220 = _t219*gaa;
  const double _t221 = 11.087679999999999*_hc12[0];
  const double _t222 = -1.9582897777777775*_hc12[0]*_t215 - 3.4270071111111111*_hc12[0]*_t217 + 5.5438399999999994*_t215*_t38 + 0.47807999999999995*_t215 + 9.7017199999999999*_t217*_t38 + 0.83664000000000005*_t217 + _t220*_t221 - 1.9582897777777775*_t220;
  const double _t223 = _t222*_t47;
  const double _t224 = _t120*_t77;
  const double _t230 = _hc0[2]*_t229;
  const double _t231 = 4.9510755555555548*_hc0[0];
  const double _t232 = ((_hc0[1]) * (_hc0[1]));
  const double _t233 = 4.9510755555555548*_t232;
  const double _t234 = _t213*_t82;
  const double _t235 = 13.615457777777777*_hc0[0];
  const double _t236 = _t234*_t235;
  const double _t238 = _t237*_t81;
  const double _t239 = 1.5293422222222219*_t238;
  const double _t241 = _hc0[0]*_t232;
  const double _t242 = 24.400213333333333*_t241;
  const double _t243 = 12.200106666666667*_t55;
  const double _t244 = 33.550293333333336*_t55;
  const double _t245 = _t234*_t244;
  const double _t246 = 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t225*_t226*_t237 + 4.2056911111111104*_hc0[1]*_t1*_t213*_t80*gaa + 12.200106666666667*_hc0[1]*_t1*_t225*_t226*_t237*_t55 + 1.5293422222222219*_hc0[2]*_t225*_t226*_t227 - _t229*_t233 - _t229*_t242 - _t230*_t231 - _t230*_t243 - _t236*gaa - _t239*_t240 - _t245*gaa;
  const double _t247 = _t246*_t72;
  const double _t252 = _hc5[9]*_t45;
  const double _t266 = _hc6[1]*_t265 + _hc6[2]*_t251 + _t104*_t265 + _t251*_t252;
  const double _t267 = my_piecewise3(_t51, 0, _t105*_t93 + _t106*_t266 + _t250*_t53);
  const double _t268 = _t267*_t49;
  const double _t274 = _hc3[9]*_t45;
  const double _t284 = _hc4[1]*_t283 + _hc4[2]*_t273 + _t117*_t283 + _t273*_t274;
  const double _t285 = my_piecewise3(_t41, 0, _t111*_t118 + _t119*_t284 + _t272*_t46);
  const double _t286 = _t285*_t39;
  const double _t287 = _t158*_t90;
  const double _t295 = _hc7[1]*_t291 + _hc7[2]*_t289 + _hc8[1]*_t293 + _hc8[2]*_t294;
  const double _t296 = _t59*_t61;
  const double _t297 = _t138*_t62;
  const double _t299 = _t297*_t298;
  const double _t300 = _t139*_t61;
  const double _t301 = 0.8e1*_t127;
  const double _t302 = _t130*_t61;
  const double _t303 = 0.16e2*_t147;
  const double _t305 = _t44*_t70;
  const double _t306 = _t305*_t63;
  const double _t307 = _t304*_t306;
  const double _t308 = _t65*_t69;
  const double _t309 = _t136*_t308;
  const double _t311 = _t144*_t310;
  const double _t312 = _t127*_t44;
  const double _t313 = _t143*_t312;
  const double _t316 = _t127*_t305;
  const double _t317 = _t316*na;
  const double _t318 = _t315*_t317;
  const double _t319 = _t309*_t315;
  const double _t320 = _t319*na;
  const double _t322 = _t295*_t305;
  const double _t323 = _t321*_t322;
  const double _t329 = _t308*_t328;
  const double _t330 = _t321*_t329;
  const double _t331 = _t63*_t69;
  const double _t332 = _t136*_t331;
  const double _t333 = _t146*_t312*_t332;
  const double _t334 = (0.4e1 / 0.3e1)*_t65;
  const double _t335 = _t154*_t334;
  const double _t336 = _t154*_t312;
  const double _t337 = (0.4e1 / 0.3e1)*_t336;
  const double _t338 = _t337*na;
  const double _t339 = _t153*_t68;
  const double _t340 = _t334*_t339;
  const double _t342 = _t340*_t341;
  const double _t346 = _hc11[2]*_t345;
  const double _t351 = _hc9[9]*_t345;
  const double _t352 = _hc9[5]*_t350 + _t348*_t351;
  const double _t354 = _t353*_t60;
  const double _t356 = _t355*_t62;
  const double _t357 = _t356*_t66;
  const double _t358 = _t58*_t62;
  const double _t362 = _t142*_t32;
  const double _t363 = _t362*_t58;
  const double _t364 = _t361*_t363;
  const double _t366 = _t57*_t71;
  const double _t367 = _t150*_t65;
  const double _t368 = (0.1e1 / 0.9e1)*_t367;
  const double _t370 = _hc10[2]*_t345;
  const double _t371 = _t369*_t370;
  const double _t372 = _t368*_t371*na;
  const double _t373 = _hc10[1]*_t367;
  const double _t377 = _t373*_t376;
  const double _t378 = (0.32e2 / 0.9e1)*_t377*na;
  const double _t379 = _hc11[1]*_t350 + _t334*_t364 + _t346*_t348 + _t352*_t354 + _t357 + _t358*_t360 + _t365*_t366*na + _t372*nb + _t378*nb;
  const double _t380 = _t127*_t307 - _t267 - _t285 + _t295*_t296 - _t299 - _t300*_t301 + _t301*_t302 - _t303*nb + _t304*_t309*_t63 - _t311 - _t313*_t314 - _t318*nb - _t320*nb + _t323*nb + _t330*nb + _t333*nb - _t335*nb - _t338*nb - _t342*nb + _t379;
  const double _t381 = _t380*_t56;
  const double _t382 = _t223 + 0.2e1*_t224 + _t247 + _t268 + _t286 + 0.2e1*_t287 + _t381;
  const double _t383 = _t177*_t77;
  const double _t384 = _t107*_t164;
  const double _t385 = _hc0[2]*_t227;
  const double _t386 = _t385*gbb;
  const double _t388 = _t386*_t387;
  const double _t389 = _t231*_t388;
  const double _t392 = _t233*_t391;
  const double _t393 = _t392*gbb;
  const double _t394 = _t239*_t387;
  const double _t395 = _t394*gbb;
  const double _t396 = _t242*_t391;
  const double _t397 = _t396*gbb;
  const double _t398 = _t243*_t388;
  const double _t399 = 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t166*_t237*_t79*gaa*gbb + 12.200106666666667*_hc0[1]*_t1*_t166*_t237*_t55*_t79*gaa*gbb + 1.5293422222222219*_hc0[2]*_t166*_t227*_t79*gaa*gbb - _t389*gaa - _t393*gaa - _t395*gaa - _t397*gaa - _t398*gaa;
  const double _t400 = _t399*_t72;
  const double _t401 = _t190*_t90;
  const double _t402 = _t158*_t171;
  const double _t405 = (0.1e1 / 0.2e1)*_t176;
  const double _t407 = _hc4[2]*_t116;
  const double _t412 = _hc4[1]*_t410 + _t117*_t410 + _t175*_t407 + _t274*_t411;
  const double _t413 = my_piecewise3(_t41, 0, _t111*_t405 + _t118*_t406 + _t119*_t412 + _t404*_t46);
  const double _t414 = _t39*_t413;
  const double _t417 = (0.1e1 / 0.2e1)*_t182;
  const double _t418 = _hc6[2]*_t103;
  const double _t424 = _hc6[1]*_t422 + _t104*_t422 + _t181*_t418 + _t252*_t423;
  const double _t425 = my_piecewise3(_t51, 0, _t105*_t416 + _t106*_t424 + _t415*_t53 + _t417*_t93);
  const double _t426 = _t425*_t49;
  const double _t427 = _t65*nb;
  const double _t428 = _t189*_t308;
  const double _t429 = _t146*_t428;
  const double _t432 = _t339*_t65;
  const double _t433 = _t189*_t432;
  const double _t436 = _t136*_t432;
  const double _t437 = 0.4e1*_t302;
  const double _t438 = 0.4e1*_t300;
  const double _t439 = _t187*_t44;
  const double _t440 = _t143*_t439;
  const double _t445 = _t187*_t305;
  const double _t446 = _t154*_t439;
  const double _t447 = _hc7[1]*_t133;
  const double _t448 = _hc8[1]*_t133;
  const double _t449 = _hc7[2]*_t123;
  const double _t450 = _hc8[2]*_t126;
  const double _t451 = _t185*_t450 + _t186*_t449 + _t30*_t447 - _t30*_t448;
  const double _t452 = 0.4e1*_hc10[0]*_t127*_t189*_t44*_t63*_t68*na*nb + 0.4e1*_hc10[0]*_t127*_t44*_t63*_t67*_t68*na + 0.4e1*_hc10[0]*_t136*_t187*_t44*_t63*_t68*na*nb + 0.4e1*_hc10[0]*_t136*_t44*_t60*_t63*_t68*na + 0.4e1*_hc10[0]*_t187*_t44*_t63*_t67*_t68*nb + 0.4e1*_hc10[0]*_t189*_t44*_t60*_t63*_t68*nb + 0.4e1*_hc10[0]*_t44*_t444*_t60*_t63*_t68*na*nb + 0.4e1*_hc10[0]*_t44*_t451*_t63*_t67*_t68*na*nb + 0.24e2*_hc10[0]*_t44*_t57*_t60*_t67*_t68*na*nb + 0.4e1*_hc10[0]*_t44*_t60*_t63*_t67*_t68 + (0.32e2 / 0.9e1)*_hc10[1]*_t19*_t32*_t374*_t44*_t60*_t67*_t68*na*nb + (0.1e1 / 0.9e1)*_hc10[2]*_t343*_t344*_t369*_t44*_t60*_t67*_t68*na*nb + (0.2e1 / 0.9e1)*_hc11[1]*_t19*_t260*_t32 + (0.1e1 / 0.36e2)*_hc11[2]*_t343*_t344*_t347 + 0.4e1*_hc9[0]*_t129*_t187*_t44*_t57 + 0.20e2*_hc9[0]*_t359*_t44*_t58*_t60 + _hc9[0]*_t44*_t451*_t57*_t58 + (0.4e1 / 0.3e1)*_hc9[5]*_t19*_t32*_t361*_t44*_t58*_t60 - _t127*_t437 - _t127*_t438 - _t145*_t313 - _t145*_t440 - _t147*_t304 - _t148 - _t155*_t427 - _t156 - _t187*_t438 - _t309*_t431 - _t316*_t431 - _t336*_t435 + _t352*_t44*_t57*_t58*_t60 - _t357 - _t413 - _t425 - _t429*_t430 - _t431*_t445 - _t433*_t435 - _t435*_t436 - _t435*_t446;
  const double _t453 = _t452*_t56;
  const double _t455 = _hc13[2]*_t454;
  const double _t456 = _t455*gbb;
  const double _t458 = _t162*_t457;
  const double _t459 = ((_hc13[1]) * (_hc13[1]));
  const double _t460 = _t454*_t459;
  const double _t461 = _t460*gbb;
  const double _t462 = 11.087679999999999*_hc13[0];
  const double _t463 = -1.9582897777777775*_hc13[0]*_t456 - 3.4270071111111111*_hc13[0]*_t458 + 5.5438399999999994*_t456*_t48 + 0.47807999999999995*_t456 + 9.7017199999999999*_t458*_t48 + 0.83664000000000005*_t458 + _t461*_t462 - 1.9582897777777775*_t461;
  const double _t464 = _t463*_t54;
  const double _t465 = 0.2e1*_t164;
  const double _t470 = _hc0[2]*_t469;
  const double _t471 = _t454*_t82;
  const double _t472 = _t235*_t471;
  const double _t474 = _t244*_t471;
  const double _t475 = 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t237*_t466*_t467 + 12.200106666666667*_hc0[1]*_t1*_t237*_t466*_t467*_t55 + 4.2056911111111104*_hc0[1]*_t1*_t454*_t80*gbb + 1.5293422222222219*_hc0[2]*_t227*_t466*_t467 - _t231*_t470 - _t233*_t469 - _t239*_t473 - _t242*_t469 - _t243*_t470 - _t472*gbb - _t474*gbb;
  const double _t476 = _t475*_t72;
  const double _t482 = _hc4[1]*_t481 + _hc4[2]*_t478 + _t117*_t481 + _t274*_t478;
  const double _t483 = my_piecewise3(_t41, 0, _t119*_t482 + _t173*_t176 + _t46*_t477);
  const double _t484 = _t39*_t483;
  const double _t490 = _hc6[1]*_t489 + _hc6[2]*_t486 + _t104*_t489 + _t252*_t486;
  const double _t491 = my_piecewise3(_t51, 0, _t106*_t490 + _t179*_t182 + _t485*_t53);
  const double _t492 = _t49*_t491;
  const double _t493 = 0.2e1*_t171;
  const double _t499 = _hc7[1]*_t495 + _hc7[2]*_t498 + _hc8[1]*_t496 + _hc8[2]*_t494;
  const double _t500 = 0.8e1*_t187;
  const double _t501 = _t146*_t306;
  const double _t503 = _t445*_t502;
  const double _t504 = _t428*_t502;
  const double _t505 = _t305*_t499;
  const double _t508 = _t308*_t507;
  const double _t509 = _t189*_t331;
  const double _t510 = _t439*_t509;
  const double _t512 = (0.4e1 / 0.3e1)*_t446;
  const double _t513 = _t512*nb;
  const double _t514 = _t340*nb;
  const double _t515 = _t189*_t514;
  const double _t516 = _t187*_t501 + _t296*_t499 + _t299 - _t300*_t500 - _t302*_t500 - _t303*na + _t311 - _t314*_t440 - _t335*na + _t379 + _t429*_t63 - _t483 - _t491 - _t503*na - _t504*na + _t505*_t506 + _t506*_t508 + _t510*_t511 - _t513*na - _t515*na;
  const double _t517 = _t516*_t56;
  const double _t518 = _t183*_t465 + _t190*_t493 + _t464 + _t476 + _t484 + _t492 + _t517;
  const double _t519 = _hc12[2]*_t79;
  const double _t520 = _t218*_t79;
  const double _t521 = 4.1578799999999996*_hc12[0];
  const double _t522 = 2.0789399999999998*_t38;
  const double _t523 = _t194*_t74;
  const double _t524 = 0.7343586666666666*_hc12[0]*_hc12[1]*_t193*_t74 + 0.7343586666666666*_hc12[0]*_hc12[2]*_t79 + 0.7343586666666666*_t218*_t79 - _t519*_t522 - 0.17927999999999999*_t519 - _t520*_t521 - _t522*_t523 - 0.17927999999999999*_t523;
  const double _t525 = _t47*_t524;
  const double _t526 = _t120*_t198;
  const double _t530 = 0.57350333333333325*_hc0[2];
  const double _t531 = _hc0[2]*_t529;
  const double _t532 = 1.8566533333333333*_hc0[0];
  const double _t533 = 1.8566533333333333*_t232;
  const double _t534 = 0.57350333333333325*_t238;
  const double _t536 = 9.1500800000000009*_t241;
  const double _t537 = 4.5750400000000004*_t55;
  const double _t538 = _t238*_t535;
  const double _t539 = -_t529*_t530 + _t529*_t533 + _t529*_t536 + _t531*_t532 + _t531*_t537 - _t532*_t538 + _t534*_t535 - _t537*_t538 - _t84 + _t87 + _t89;
  const double _t540 = _t539*_t72;
  const double _t541 = _t158*_t202;
  const double _t542 = _t525 + _t526 + _t540 + _t541;
  const double _t543 = _t107*_t209;
  const double _t546 = _t530*_t545;
  const double _t547 = _hc0[2]*_t545;
  const double _t548 = _t532*_t547;
  const double _t549 = _t533*_t545;
  const double _t551 = _t534*_t550;
  const double _t552 = _t536*_t545;
  const double _t553 = _t537*_t547;
  const double _t554 = _t238*_t550;
  const double _t555 = _t532*_t554;
  const double _t556 = _t537*_t554;
  const double _t557 = -_t546*gaa + _t548*gaa + _t549*gaa + _t551*gaa + _t552*gaa + _t553*gaa - _t555*gaa - _t556*gaa;
  const double _t558 = _t557*_t72;
  const double _t559 = _t158*_t211;
  const double _t560 = _t543 + _t558 + _t559;
  const double _t561 = _t177*_t198;
  const double _t563 = _t530*_t562;
  const double _t565 = _t385*_t564;
  const double _t566 = _t532*_t565;
  const double _t567 = _t533*_t562;
  const double _t568 = _t534*_t564;
  const double _t569 = _t536*_t562;
  const double _t570 = _t537*_t565;
  const double _t571 = _t238*_t564;
  const double _t572 = _t532*_t571;
  const double _t573 = _t537*_t571;
  const double _t574 = -_t563*gbb + _t566*gbb + _t567*gbb + _t568*gbb + _t569*gbb + _t570*gbb - _t572*gbb - _t573*gbb;
  const double _t575 = _t574*_t72;
  const double _t576 = _t190*_t202;
  const double _t577 = _t561 + _t575 + _t576;
  const double _t578 = _hc13[2]*_t166;
  const double _t579 = _t166*_t459;
  const double _t580 = 4.1578799999999996*_hc13[0];
  const double _t581 = 2.0789399999999998*_t48;
  const double _t582 = _t161*_t205;
  const double _t583 = 0.7343586666666666*_hc13[0]*_hc13[1]*_t161*_t204 + 0.7343586666666666*_hc13[0]*_hc13[2]*_t166 + 0.7343586666666666*_t166*_t459 - _t578*_t581 - 0.17927999999999999*_t578 - _t579*_t580 - _t581*_t582 - 0.17927999999999999*_t582;
  const double _t584 = _t54*_t583;
  const double _t585 = _t183*_t209;
  const double _t589 = _hc0[2]*_t588;
  const double _t591 = _t238*_t590;
  const double _t592 = -_t167 + _t169 + _t170 - _t530*_t588 + _t532*_t589 - _t532*_t591 + _t533*_t588 + _t534*_t590 + _t536*_t588 + _t537*_t589 - _t537*_t591;
  const double _t593 = _t592*_t72;
  const double _t594 = _t190*_t211;
  const double _t595 = _t584 + _t585 + _t593 + _t594;
  const double _t598 = _hc12[1]*_t597;
  const double _t599 = _t35*_t598;
  const double _t601 = _hc12[0]*_hc12[2];
  const double _t603 = 0.27538449999999998*_hc12[0]*_hc12[1]*_t35*_t597 + 1.559205*_hc12[0]*_t2*_t218*_t600 + 0.77960249999999998*_hc12[2]*_t2*_t38*_t600 + 0.067229999999999998*_hc12[2]*_t2*_t600 - 0.27538449999999998*_t218*_t602 - 0.77960249999999998*_t38*_t599 - 0.067229999999999998*_t599 - 0.27538449999999998*_t601*_t602;
  const double _t606 = _hc0[2]*_t605;
  const double _t607 = 0.696245*_hc0[0];
  const double _t608 = 0.696245*_t232;
  const double _t609 = 0.21506375*_t238;
  const double _t610 = 3.4312800000000001*_t241;
  const double _t611 = 1.7156400000000001*_t55;
  const double _t612 = 0.696245*_hc0[0]*_hc0[1]*_t1*_t237*_t604 + 1.7156400000000001*_hc0[1]*_t1*_t237*_t55*_t604 + 0.21506375*_hc0[2]*_t227*_t604 - _t604*_t609 - _t605*_t608 - _t605*_t610 - _t606*_t607 - _t606*_t611;
  const double _t613 = _t47*_t603 + _t612*_t72;
  const double _t615 = _hc0[2]*_t614;
  const double _t616 = 0.696245*_hc0[0]*_hc0[1]*_t1*_t2*_t237*_t3 + 1.7156400000000001*_hc0[1]*_t1*_t2*_t237*_t3*_t55 + 0.21506375*_hc0[2]*_t2*_t227*_t3 - _t2*_t3*_t609 - _t607*_t615 - _t608*_t614 - _t610*_t614 - _t611*_t615;
  const double _t617 = _t616*_t72;
  const double _t620 = _hc13[1]*_t619;
  const double _t621 = _t37*_t620;
  const double _t623 = _hc13[0]*_hc13[2];
  const double _t625 = 0.27538449999999998*_hc13[0]*_hc13[1]*_t37*_t619 + 1.559205*_hc13[0]*_t3*_t459*_t622 + 0.77960249999999998*_hc13[2]*_t3*_t48*_t622 + 0.067229999999999998*_hc13[2]*_t3*_t622 - 0.27538449999999998*_t459*_t624 - 0.77960249999999998*_t48*_t621 - 0.067229999999999998*_t621 - 0.27538449999999998*_t623*_t624;
  const double _t628 = _hc0[2]*_t627;
  const double _t629 = 0.696245*_hc0[0]*_hc0[1]*_t1*_t237*_t626 + 1.7156400000000001*_hc0[1]*_t1*_t237*_t55*_t626 + 0.21506375*_hc0[2]*_t227*_t626 - _t607*_t628 - _t608*_t627 - _t609*_t626 - _t610*_t627 - _t611*_t628;
  const double _t630 = _t54*_t625 + _t629*_t72;
  const double _t632 = _hc12[2]*_t631;
  const double _t633 = _t632*gaa;
  const double _t635 = _t634*_t75;
  const double _t638 = _hc12[3]*_t637;
  const double _t639 = _hc12[0]*_t218*_t631;
  const double _t640 = ((_hc12[1]) * (_hc12[1]) * (_hc12[1]));
  const double _t641 = _hc12[1]*_t601;
  const double _t642 = 11.423357037037038*_hc12[0]*_hc12[1]*_t34*_t634 + 13.708028444444444*_hc12[0]*_hc12[2]*_t631*gaa + 2.6110530370370366*_hc12[0]*_hc12[3]*_t596*_t636 + 7.8331591111111099*_hc12[1]*_hc12[2]*_t596*_t636 + 13.708028444444444*_t218*_t631*gaa - 38.80688*_t38*_t633 - 32.339066666666668*_t38*_t635 - 7.3917866666666656*_t38*_t638 - 3.3465599999999998*_t633 - 2.7888000000000002*_t635 - 14.783573333333331*_t637*_t640 - 44.350719999999995*_t637*_t641 - 0.6374399999999999*_t638 - 77.613759999999999*_t639*gaa;
  const double _t643 = _t47*_t642;
  const double _t644 = _t120*_t222;
  const double _t647 = 16.822764444444442*_t385;
  const double _t652 = _hc0[2]*_t651;
  const double _t653 = 6.1173688888888877*_t652;
  const double _t654 = 19.626558518518518*_t82;
  const double _t655 = _t631*_t654;
  const double _t657 = _hc0[0]*_hc0[2];
  const double _t658 = _t646*_t657;
  const double _t660 = _hc0[0]*_t652;
  const double _t661 = _t225*_t232;
  const double _t662 = _t645*_t661;
  const double _t663 = _t232*_t651;
  const double _t664 = _t631*_t82;
  const double _t665 = 63.538802962962968*_hc0[0];
  const double _t666 = _t664*_t665;
  const double _t667 = 16.822764444444442*_t238;
  const double _t669 = _t668*_t81;
  const double _t670 = 6.1173688888888877*_t669;
  const double _t673 = 1.0195614814814813*_hc0[3];
  const double _t674 = _t227*_t241;
  const double _t675 = 268.40234666666663*_t674;
  const double _t676 = _t241*_t651;
  const double _t677 = 97.600853333333333*_t676;
  const double _t678 = _t385*_t55;
  const double _t679 = 134.20117333333332*_t678;
  const double _t680 = _t55*_t652;
  const double _t682 = _t238*_t646;
  const double _t683 = 54.461831111111103*_hc0[0];
  const double _t684 = _hc0[0]*_t669;
  const double _t685 = _hc0[3]*_t672;
  const double _t686 = 3.3007170370370362*_hc0[0];
  const double _t687 = 156.56803555555558*_t55;
  const double _t688 = _t664*_t687;
  const double _t689 = _hc0[2]*_t238;
  const double _t690 = 9.9021511111111096*_t689;
  const double _t691 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t692 = 16.266808888888889*_t691;
  const double _t693 = _t238*_t657;
  const double _t694 = 134.20117333333332*_t55;
  const double _t695 = _t55*_t669;
  const double _t696 = 8.1334044444444444*_t55;
  const double _t697 = -_t646*_t647 + _t646*_t667 + _t646*_t675 + _t646*_t679 + _t650*_t653 - _t650*_t670 - _t650*_t677 + _t650*_t690 - _t655*gaa + _t656*_t658 + _t656*_t662 - _t659*_t660 - _t659*_t663 + _t659*_t684 + _t666*gaa - _t672*_t673 + _t672*_t692 - _t680*_t681 + _t681*_t693 + _t681*_t695 - _t682*_t683 - _t682*_t694 + _t685*_t686 + _t685*_t696 + _t688*gaa;
  const double _t698 = _t697*_t72;
  const double _t699 = _t285*_t77;
  const double _t700 = _t158*_t246;
  const double _t704 = (0.3e1 / 0.2e1)*_t105;
  const double _t705 = (0.3e1 / 0.2e1)*_t266;
  const double _t707 = _hc5[12]*_t45;
  const double _t723 = _t103*_t252;
  const double _t724 = _hc6[1]*_t717 + _hc6[3]*_t706 + _t104*_t717 + _t265*_t418 + _t265*_t723 + _t418*_t722 + _t706*_t707 + _t722*_t723;
  const double _t725 = my_piecewise3(_t51, 0, _t106*_t724 + _t250*_t704 + _t53*_t703 + _t705*_t93);
  const double _t726 = _t49*_t725;
  const double _t732 = (0.3e1 / 0.2e1)*_t118;
  const double _t733 = (0.3e1 / 0.2e1)*_t284;
  const double _t735 = _hc3[12]*_t45;
  const double _t746 = _t116*_t274;
  const double _t747 = _hc4[1]*_t742 + _hc4[3]*_t734 + _t117*_t742 + _t283*_t407 + _t283*_t746 + _t407*_t745 + _t734*_t735 + _t745*_t746;
  const double _t748 = my_piecewise3(_t41, 0, _t111*_t733 + _t119*_t747 + _t272*_t732 + _t46*_t731);
  const double _t749 = _t39*_t748;
  const double _t750 = _t380*_t90;
  const double _t762 = _hc7[1]*_t756 + _hc7[3]*_t751 + _hc8[1]*_t758 + _hc8[3]*_t759 + _t291*_t449 + _t293*_t450 + _t449*_t760 + _t450*_t761;
  const double _t763 = _t129*_t62;
  const double _t765 = _t763*_t764;
  const double _t766 = _t352*_t44;
  const double _t767 = _t60*_t766;
  const double _t768 = _t129*_t767;
  const double _t769 = _t355*_t768;
  const double _t770 = 0.12e2*_t300;
  const double _t771 = _t127*_t138;
  const double _t772 = _t129*_t61;
  const double _t773 = 0.96e2*_t772;
  const double _t774 = _t295*_t58;
  const double _t775 = _t143*_t44;
  const double _t776 = _t774*_t775;
  const double _t777 = _t129*_t362;
  const double _t778 = _t361*_t65;
  const double _t779 = _t777*_t778;
  const double _t780 = 0.16e2*_t779;
  const double _t790 = _t322*_t789;
  const double _t791 = _t329*_t789;
  const double _t792 = _t312*_t69;
  const double _t793 = _t136*_t792;
  const double _t794 = _t783*_t793;
  const double _t795 = _t295*_t44;
  const double _t796 = _t154*_t795;
  const double _t797 = _t796*_t8;
  const double _t798 = _t328*_t432;
  const double _t799 = _t798*_t8;
  const double _t801 = _t339*_t800;
  const double _t802 = _t270*_t801;
  const double _t803 = _t297*_t66;
  const double _t804 = _t144*_t66;
  const double _t806 = _hc11[3]*_t805;
  const double _t807 = (0.1e1 / 0.36e2)*_t57*_t806;
  const double _t809 = (0.1e1 / 0.9e1)*_t346*_t808;
  const double _t811 = _hc11[1]*_t810;
  const double _t812 = _hc9[9]*_t349;
  const double _t814 = _hc9[12]*_t813;
  const double _t815 = -_hc9[5]*_t810 + _t19*_t32*_t98*(-0.1e1 / 0.27e2*_t812 - 0.1e1 / 0.216e3*_t814) - 0.2e1 / 0.27e2*_t351*_t808;
  const double _t817 = _t767*_t816;
  const double _t820 = _t358*_t819;
  const double _t822 = _t65*_t821;
  const double _t823 = 0.10e2*_t363;
  const double _t824 = _t822*_t823;
  const double _t826 = _t138*_t71;
  const double _t827 = _t825*_t826;
  const double _t828 = _t827*nb;
  const double _t831 = _hc10[3]*_t805;
  const double _t832 = _t830*_t831;
  const double _t833 = _t368*_t832;
  const double _t834 = _t367*nb;
  const double _t835 = _t834*na;
  const double _t836 = _t370/(_t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6));
  const double _t837 = (0.10e2 / 0.9e1)*_t836;
  const double _t838 = _t835*_t837;
  const double _t840 = _t141*_t373;
  const double _t841 = _t839*_t840;
  const double _t843 = _t841*_t842;
  const double _t844 = -_t44*_t57*_t58*_t60*_t815 + _t807 + _t809 + _t811 + _t817 + _t820 + _t824 + _t828 + _t833 + _t838 + _t843;
  const double _t845 = 0.144e3*_t803 + 0.6e1*_t804 + _t844;
  const double _t846 = 0.24e2*_hc10[0]*_t127*_t136*_t44*_t63*_t68*nb + 0.12e2*_hc10[0]*_t127*_t328*_t44*_t63*_t68*na*nb + 0.72e2*_hc10[0]*_t127*_t44*_t57*_t67*_t68*na*nb + 0.12e2*_hc10[0]*_t136*_t295*_t44*_t63*_t68*na*nb + 0.72e2*_hc10[0]*_t136*_t44*_t57*_t60*_t68*na*nb + 0.12e2*_hc10[0]*_t295*_t44*_t63*_t67*_t68*nb + 0.12e2*_hc10[0]*_t328*_t44*_t60*_t63*_t68*nb + 0.72e2*_hc10[0]*_t44*_t57*_t60*_t67*_t68*nb + 0.4e1*_hc10[0]*_t44*_t60*_t63*_t68*_t788*na*nb + 0.4e1*_hc10[0]*_t44*_t63*_t67*_t68*_t762*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t127*_t19*_t32*_t374*_t44*_t67*_t68*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t136*_t19*_t32*_t374*_t44*_t60*_t68*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t19*_t32*_t374*_t44*_t60*_t67*_t68*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t127*_t343*_t344*_t369*_t44*_t67*_t68*na*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t136*_t343*_t344*_t369*_t44*_t60*_t68*na*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t343*_t344*_t369*_t44*_t60*_t67*_t68*nb + 0.60e2*_hc9[0]*_t127*_t359*_t44*_t58 + 0.36e2*_hc9[0]*_t127*_t44*_t57*_t66 + 0.12e2*_hc9[0]*_t129*_t295*_t44*_t57 + 0.12e2*_hc9[0]*_t135*_t44*_t57*_t60 + _hc9[0]*_t44*_t57*_t58*_t762 + 0.4e1*_hc9[5]*_t127*_t19*_t32*_t361*_t44*_t58 + 0.3e1*_t127*_t352*_t44*_t57*_t58 - _t248*_t336 - _t248*_t436 - _t295*_t770 - _t309*_t783 - _t312*_t802 - _t313*_t781 - _t316*_t783 - _t725 - _t748 + _t765 + _t769 - _t771*_t773 - 0.1e1 / 0.2e1*_t776 + _t780 - _t790*na - _t791*na - _t794*na - _t797*nb - _t799*nb - _t845;
  const double _t847 = _t56*_t846;
  const double _t848 = _t643 + 0.3e1*_t644 + _t698 + 0.3e1*_t699 + 0.3e1*_t700 + _t726 + _t749 + 0.3e1*_t750 + _t847;
  const double _t849 = _t177*_t222;
  const double _t850 = 5.6075881481481469*_t385;
  const double _t853 = _t850*_t852;
  const double _t854 = _hc0[0]*_t385;
  const double _t855 = 18.153943703703703*_t854;
  const double _t856 = _t852*_t855;
  const double _t857 = _t232*gaa;
  const double _t861 = _t653*_t860;
  const double _t862 = 5.6075881481481469*_t238;
  const double _t863 = _t852*_t862;
  const double _t864 = 89.467448888888896*_t241*_t390;
  const double _t865 = _t851*_t864;
  const double _t867 = _t660*_t866;
  const double _t868 = 44.733724444444448*_t678;
  const double _t869 = _t852*_t868;
  const double _t870 = _t651*_t661;
  const double _t871 = 19.804302222222219*_t166*_t226*_t870;
  const double _t872 = _hc0[0]*_t238;
  const double _t873 = 18.153943703703703*_t872;
  const double _t874 = _t852*_t873;
  const double _t875 = _t670*_t860;
  const double _t877 = _t673*_t876;
  const double _t878 = _t677*_t860;
  const double _t879 = 48.800426666666667*_t680;
  const double _t880 = _t860*_t879;
  const double _t881 = _t684*_t866;
  const double _t882 = _hc0[3]*_t876;
  const double _t883 = _t686*_t882;
  const double _t884 = _t238*_t55;
  const double _t885 = 44.733724444444448*_t884;
  const double _t886 = _t852*_t885;
  const double _t887 = _t690*_t860;
  const double _t888 = _t692*_t876;
  const double _t889 = 48.800426666666667*_t693;
  const double _t890 = _t860*_t889;
  const double _t891 = 48.800426666666667*_t695;
  const double _t892 = _t860*_t891;
  const double _t893 = _t696*_t882;
  const double _t894 = -_t853*gaa + _t856*gaa + _t857*_t859 + _t861*gbb + _t863*gaa + _t865*gaa - _t867*gbb + _t869*gaa - _t871*gbb - _t874*gaa - _t875*gbb - _t877*gbb - _t878*gbb - _t880*gbb + _t881*gbb + _t883*gbb - _t886*gaa + _t887*gbb + _t888*gbb + _t890*gbb + _t892*gbb + _t893*gbb;
  const double _t895 = _t72*_t894;
  const double _t896 = _t164*_t267;
  const double _t897 = 0.2e1*_t399;
  const double _t898 = _t190*_t246;
  const double _t899 = _t413*_t77;
  const double _t900 = _t171*_t380;
  const double _t904 = _hc6[3]*_t251;
  const double _t905 = _t251*_t707;
  const double _t906 = _hc6[2]*_t181;
  const double _t907 = _t181*_t252;
  const double _t919 = _hc6[1]*_t918 + _t104*_t918 + _t181*_t904 + _t181*_t905 + _t265*_t906 + _t265*_t907 + _t418*_t909 + _t723*_t909;
  const double _t920 = my_piecewise3(_t51, 0, _t105*_t415 + _t106*_t919 + _t250*_t417 + _t266*_t416 + _t424*_t93 + _t53*_t903);
  const double _t921 = _t49*_t920;
  const double _t924 = _hc4[3]*_t273;
  const double _t925 = _t273*_t735;
  const double _t926 = _hc4[2]*_t175;
  const double _t927 = _t175*_t274;
  const double _t935 = _hc4[1]*_t934 + _t117*_t934 + _t175*_t924 + _t175*_t925 + _t283*_t926 + _t283*_t927 + _t407*_t929 + _t746*_t929;
  const double _t936 = my_piecewise3(_t41, 0, _t111*_t412 + _t118*_t404 + _t119*_t935 + _t272*_t405 + _t284*_t406 + _t46*_t923);
  const double _t937 = _t39*_t936;
  const double _t938 = _t452*_t90;
  const double _t941 = _t449*_t901;
  const double _t942 = _t450*_t901;
  const double _t943 = _hc8[2]*_t185;
  const double _t944 = _hc8[3]*_t294;
  const double _t945 = _hc7[3]*_t289;
  const double _t946 = _hc7[2]*_t186;
  const double _t947 = _hc7[1]*_t939 + _hc8[1]*_t940 + _t185*_t944 + _t186*_t945 + _t291*_t946 + _t293*_t943 + _t30*_t941 - _t30*_t942;
  const double _t948 = _t352*_t353;
  const double _t949 = _t187*_t61;
  const double _t950 = _t138*_t949;
  const double _t952 = _t127*_t61;
  const double _t953 = 0.8e1*_t451;
  const double _t954 = _t300*_t953;
  const double _t955 = _t66*_t949;
  const double _t956 = _t58*_t949;
  const double _t957 = _t58*_t952;
  const double _t958 = _t306*_t451;
  const double _t959 = _t332*_t439;
  const double _t960 = _t308*_t63;
  const double _t961 = _t444*_t960;
  const double _t964 = _t451*_t775;
  const double _t965 = _t314*_t964;
  const double _t966 = _t305*_t451;
  const double _t968 = _t966*_t967;
  const double _t969 = _t189*_t69;
  const double _t970 = 0.16e2*_t312;
  const double _t971 = _t970*na;
  const double _t972 = _t430*_t971;
  const double _t973 = _t969*_t972;
  const double _t974 = _t136*_t69;
  const double _t975 = _t439*_t69;
  const double _t976 = _t136*_t975;
  const double _t977 = _t967*_t976;
  const double _t978 = _t308*_t444;
  const double _t979 = _t967*_t978;
  const double _t980 = _t305*_t321;
  const double _t981 = _t980*nb;
  const double _t982 = _t328*_t975;
  const double _t983 = _t795*_t969;
  const double _t990 = _t308*_t321;
  const double _t991 = _t990*nb;
  const double _t992 = _t312*_t331;
  const double _t993 = _t444*_t992;
  const double _t994 = _t44*_t451;
  const double _t995 = _t332*_t994;
  const double _t999 = _t309*na;
  const double _t1000 = (0.2e1 / 0.9e1)*_t367;
  const double _t1001 = _t154*_t994;
  const double _t1004 = _t1001*_t1003;
  const double _t1006 = _t312*_t339;
  const double _t1008 = _t1006*_t1007;
  const double _t1009 = _t1005*_t1008;
  const double _t1010 = _t339*_t439;
  const double _t1011 = _t1007*_t1010;
  const double _t1012 = _t1011*_t341;
  const double _t1014 = _t340*na;
  const double _t1015 = _t1013*_t1014;
  const double _t1016 = _t155*_t434;
  const double _t1017 = _t150*_t439;
  const double _t1018 = _t1017*nb;
  const double _t1019 = _t1018*na;
  const double _t1020 = (0.1e1 / 0.9e1)*_t371;
  const double _t1021 = _t371*_t68;
  const double _t1022 = _t1021*_t189;
  const double _t1023 = _t1022*_t149;
  const double _t1024 = _t150*_t312;
  const double _t1025 = _t1024*nb;
  const double _t1026 = (0.2e1 / 0.9e1)*_t371;
  const double _t1027 = _t1025*_t1026;
  const double _t1028 = _t149*_t800;
  const double _t1029 = _hc10[1]*_t376;
  const double _t1030 = (0.32e2 / 0.9e1)*_t1029;
  const double _t1032 = _t1031*_t149;
  const double _t1033 = _t1032*nb;
  const double _t1034 = (0.64e2 / 0.9e1)*_t1029;
  const double _t1035 = _t1025*_t1034;
  const double _t1036 = _t1028*_t68;
  const double _t1037 = _t188*_t356;
  const double _t1039 = _t1037 + _t1038*_t763 + 0.4e1*_t130*_t767 + _t302*_t953 + (0.16e2 / 0.3e1)*_t779;
  const double _t1040 = _t1000*_t371*nb - _t1004 - _t1008*_t341 - _t1009 - _t1012 - _t1015 - _t1016*_t795 + _t1019*_t1020 + _t1019*_t1030 + (0.2e1 / 0.9e1)*_t1021*_t1028 + (0.1e1 / 0.9e1)*_t1023*nb + _t1027*na + _t1030*_t1033 + _t1034*_t1036 + _t1035*na + _t1039 + 0.2e1*_t127*_t948 - _t136*_t514 + _t187*_t948 - _t295*_t437 - _t295*_t438 + _t296*_t947 - _t298*_t950 + _t301*_t306 - _t303 + _t304*_t312*_t509 + _t304*_t958 + _t304*_t959 + _t304*_t961 + 0.8e1*_t309*_t63 - _t310*_t440 + (0.8e1 / 0.3e1)*_t312*_t364 - _t316*_t502 + _t317*_t998 - _t318 - _t319*nb - _t320 - _t322*_t431 + _t323 - _t329*_t431 + _t330 + _t333 - _t335 - _t337*nb - _t338 - _t342 + _t354*_t815 + _t355*_t955 + 0.40e2*_t359*_t957 + _t360*_t956 + (0.4e1 / 0.3e1)*_t364*_t439 + _t366*_t962 + _t372 + (0.64e2 / 0.9e1)*_t377*nb + _t378 + _t428*_t997 - _t435*_t798 + _t445*_t997 - _t503 - _t504 + _t506*_t982 + _t506*_t983 + _t511*_t993 + _t511*_t995 - _t513 - _t515 - _t66*_t951*_t952 + _t71*_t963*nb - 0.1e1 / 0.6e1*_t776 + 0.48e2*_t803 + 0.2e1*_t804 - _t807 - _t809 - _t811 - _t817 - _t820 - _t824 - _t828 - _t833 - _t838 - _t843 - _t920 - _t936 + _t947*_t981 - _t954 - _t965 - _t968 - _t972*_t974 - _t973 - _t977 - _t979 + _t989*_t991 + _t998*_t999;
  const double _t1041 = _t1040*_t56;
  const double _t1042 = 0.2e1*_t383 + 0.2e1*_t384 + 0.2e1*_t400 + 0.2e1*_t401 + 0.2e1*_t402 + 0.2e1*_t414 + 0.2e1*_t426 + 0.2e1*_t453;
  const double _t1043 = _t107*_t463;
  const double _t1044 = _t850*gaa;
  const double _t1048 = _t1047*_t854;
  const double _t1049 = _t1048*gbb;
  const double _t1050 = _t227*_t232;
  const double _t1051 = _t1050*gbb;
  const double _t1052 = _t1047*_t1051;
  const double _t1054 = _t1053*_t653;
  const double _t1055 = _t1046*_t862;
  const double _t1056 = 89.467448888888882*_t674;
  const double _t1057 = _t1046*_t1056;
  const double _t1059 = _t1058*_t660;
  const double _t1060 = 44.733724444444441*_t678;
  const double _t1061 = _t1046*_t1060;
  const double _t1062 = _t1058*_t663;
  const double _t1063 = _t1047*_t872;
  const double _t1064 = _t1063*gbb;
  const double _t1065 = _t1053*_t670;
  const double _t1067 = _t1066*_t673;
  const double _t1068 = _t1053*_t677;
  const double _t1069 = _t1053*_t879;
  const double _t1070 = _t1058*_t684;
  const double _t1071 = _hc0[3]*_t1066;
  const double _t1072 = _t1071*_t686;
  const double _t1073 = 44.733724444444441*_t884;
  const double _t1074 = _t1046*_t1073;
  const double _t1075 = _t1053*_t690;
  const double _t1076 = _t1066*_t692;
  const double _t1077 = _t1053*_t889;
  const double _t1078 = _t1053*_t891;
  const double _t1079 = _t1071*_t696;
  const double _t1080 = -_t1044*_t1046 + _t1049*gaa + _t1052*gaa + _t1054*gaa + _t1055*gaa + _t1057*gaa - _t1059*gaa + _t1061*gaa - _t1062*gaa - _t1064*gaa - _t1065*gaa - _t1067*gaa - _t1068*gaa - _t1069*gaa + _t1070*gaa + _t1072*gaa - _t1074*gaa + _t1075*gaa + _t1076*gaa + _t1077*gaa + _t1078*gaa + _t1079*gaa;
  const double _t1081 = _t1080*_t72;
  const double _t1082 = _t483*_t77;
  const double _t1083 = _t158*_t475;
  const double _t1084 = _t516*_t90;
  const double _t1087 = (0.1e1 / 0.2e1)*_t482;
  const double _t1088 = _hc4[3]*_t478;
  const double _t1089 = _t478*_t735;
  const double _t1090 = 0.2e1*_t926;
  const double _t1095 = 0.2e1*_t927;
  const double _t1096 = _hc4[1]*_t1094 + _t1088*_t116 + _t1089*_t116 + _t1090*_t410 + _t1094*_t117 + _t1095*_t410 + _t407*_t481 + _t481*_t746;
  const double _t1097 = my_piecewise3(_t41, 0, _t1085*_t46 + _t1086*_t118 + _t1087*_t111 + _t1096*_t119 + _t173*_t412 + _t176*_t404);
  const double _t1098 = _t1097*_t39;
  const double _t1101 = (0.1e1 / 0.2e1)*_t490;
  const double _t1102 = _hc6[3]*_t486;
  const double _t1103 = _t486*_t707;
  const double _t1104 = 0.2e1*_t906;
  const double _t1105 = 0.2e1*_t907;
  const double _t1111 = _hc6[1]*_t1110 + _t103*_t1102 + _t103*_t1103 + _t104*_t1110 + _t1104*_t422 + _t1105*_t422 + _t418*_t489 + _t489*_t723;
  const double _t1112 = my_piecewise3(_t51, 0, _t105*_t1100 + _t106*_t1111 + _t1099*_t53 + _t1101*_t93 + _t179*_t424 + _t182*_t415);
  const double _t1113 = _t1112*_t49;
  const double _t1116 = _hc8[3]*_t494;
  const double _t1117 = _hc7[3]*_t498;
  const double _t1118 = -_hc7[1]*_t1114 + _hc8[1]*_t1114 - _t1115*_t943 + _t1115*_t946 + _t1116*_t126 + _t1117*_t123 - _t447 + _t448 + _t449*_t495 + _t450*_t496;
  const double _t1120 = _t499*_t58;
  const double _t1121 = _t1120*_t775;
  const double _t1125 = _t189*_t975;
  const double _t1126 = _t44*_t499;
  const double _t1127 = _t432*_t507;
  const double _t1128 = 0.4e1*_hc10[0]*_t1118*_t44*_t63*_t67*_t68*na*nb + 0.4e1*_hc10[0]*_t1124*_t44*_t60*_t63*_t68*na*nb + 0.8e1*_hc10[0]*_t127*_t189*_t44*_t63*_t68*na + 0.4e1*_hc10[0]*_t127*_t44*_t507*_t63*_t68*na*nb + 0.24e2*_hc10[0]*_t127*_t44*_t57*_t67*_t68*na*nb + 0.8e1*_hc10[0]*_t136*_t187*_t44*_t63*_t68*na + 0.4e1*_hc10[0]*_t136*_t44*_t499*_t63*_t68*na*nb + 0.24e2*_hc10[0]*_t136*_t44*_t57*_t60*_t68*na*nb + 0.8e1*_hc10[0]*_t187*_t189*_t44*_t63*_t68*nb + 0.8e1*_hc10[0]*_t187*_t44*_t444*_t63*_t68*na*nb + 0.48e2*_hc10[0]*_t187*_t44*_t57*_t67*_t68*na*nb + 0.8e1*_hc10[0]*_t187*_t44*_t63*_t67*_t68 + 0.8e1*_hc10[0]*_t189*_t44*_t451*_t63*_t68*na*nb + 0.48e2*_hc10[0]*_t189*_t44*_t57*_t60*_t68*na*nb + 0.8e1*_hc10[0]*_t189*_t44*_t60*_t63*_t68 + 0.8e1*_hc10[0]*_t44*_t444*_t60*_t63*_t68*na + 0.8e1*_hc10[0]*_t44*_t451*_t63*_t67*_t68*na + 0.4e1*_hc10[0]*_t44*_t499*_t63*_t67*_t68*nb + 0.4e1*_hc10[0]*_t44*_t507*_t60*_t63*_t68*nb + 0.48e2*_hc10[0]*_t44*_t57*_t60*_t67*_t68*na + 0.24e2*_hc10[0]*_t44*_t57*_t60*_t67*_t68*nb + (0.32e2 / 0.9e1)*_hc10[1]*_t127*_t19*_t32*_t374*_t44*_t67*_t68*na*nb + (0.32e2 / 0.9e1)*_hc10[1]*_t136*_t19*_t32*_t374*_t44*_t60*_t68*na*nb + (0.64e2 / 0.9e1)*_hc10[1]*_t187*_t19*_t32*_t374*_t44*_t67*_t68*na*nb + (0.64e2 / 0.9e1)*_hc10[1]*_t189*_t19*_t32*_t374*_t44*_t60*_t68*na*nb + (0.64e2 / 0.9e1)*_hc10[1]*_t19*_t32*_t374*_t44*_t60*_t67*_t68*na + (0.32e2 / 0.9e1)*_hc10[1]*_t19*_t32*_t374*_t44*_t60*_t67*_t68*nb + (0.1e1 / 0.9e1)*_hc10[2]*_t127*_t343*_t344*_t369*_t44*_t67*_t68*na*nb + (0.1e1 / 0.9e1)*_hc10[2]*_t136*_t343*_t344*_t369*_t44*_t60*_t68*na*nb + (0.2e1 / 0.9e1)*_hc10[2]*_t187*_t343*_t344*_t369*_t44*_t67*_t68*na*nb + (0.2e1 / 0.9e1)*_hc10[2]*_t189*_t343*_t344*_t369*_t44*_t60*_t68*na*nb + (0.2e1 / 0.9e1)*_hc10[2]*_t343*_t344*_t369*_t44*_t60*_t67*_t68*na + (0.1e1 / 0.9e1)*_hc10[2]*_t343*_t344*_t369*_t44*_t60*_t67*_t68*nb + _hc9[0]*_t1118*_t44*_t57*_t58 + 0.32e2*_hc9[0]*_t127*_t129*_t138*_t44 + 0.20e2*_hc9[0]*_t127*_t359*_t44*_t58 + 0.12e2*_hc9[0]*_t127*_t44*_t57*_t66 + 0.4e1*_hc9[0]*_t129*_t44*_t499*_t57 + 0.48e2*_hc9[0]*_t138*_t44*_t60*_t66 + 0.40e2*_hc9[0]*_t187*_t359*_t44*_t58 + (0.4e1 / 0.3e1)*_hc9[5]*_t127*_t129*_t140*_t19*_t32*_t44 + (0.4e1 / 0.3e1)*_hc9[5]*_t127*_t19*_t32*_t361*_t44*_t58 + 0.2e1*_hc9[5]*_t140*_t19*_t32*_t44*_t60*_t66 + (0.8e1 / 0.3e1)*_hc9[5]*_t187*_t19*_t32*_t361*_t44*_t58 - _t1004 - _t1005*_t1011 - _t1005*_t340 - _t1009 - _t1012 - _t1015 - _t1016*_t1126 - _t1039 - _t1097 - _t1112 - _t1119*_t428 - _t1119*_t445 - 0.1e1 / 0.6e1*_t1121 - _t1125*_t967 - _t1127*_t435 + _t127*_t352*_t44*_t57*_t58 + 0.2e1*_t187*_t352*_t44*_t57*_t58 - _t303 - _t318 - _t320 - _t335 - _t338 - _t342 - _t431*_t505 - _t431*_t508 - _t438*_t499 - _t503 - _t504 - _t512*na - _t513 - _t515 - _t844 - _t951*_t955 - _t954 - _t965 - _t968 - _t973 - _t977 - _t979;
  const double _t1129 = _t1128*_t56;
  const double _t1130 = 0.6e1*_t164;
  const double _t1131 = 0.6e1*_t171;
  const double _t1133 = _hc13[2]*_t1132;
  const double _t1134 = _t1133*gbb;
  const double _t1136 = _t1135*_t162;
  const double _t1139 = _hc13[3]*_t1138;
  const double _t1140 = _hc13[0]*_t1132*_t459;
  const double _t1141 = ((_hc13[1]) * (_hc13[1]) * (_hc13[1]));
  const double _t1142 = _hc13[1]*_t623;
  const double _t1143 = 11.423357037037038*_hc13[0]*_hc13[1]*_t1135*_t36 + 13.708028444444444*_hc13[0]*_hc13[2]*_t1132*gbb + 2.6110530370370366*_hc13[0]*_hc13[3]*_t1137*_t618 + 7.8331591111111099*_hc13[1]*_hc13[2]*_t1137*_t618 + 13.708028444444444*_t1132*_t459*gbb - 38.80688*_t1134*_t48 - 3.3465599999999998*_t1134 - 32.339066666666668*_t1136*_t48 - 2.7888000000000002*_t1136 - 14.783573333333331*_t1138*_t1141 - 44.350719999999995*_t1138*_t1142 - 7.3917866666666656*_t1139*_t48 - 0.6374399999999999*_t1139 - 77.613759999999999*_t1140*gbb;
  const double _t1144 = _t1143*_t54;
  const double _t1145 = 0.3e1*_t463;
  const double _t1151 = _t1132*_t654;
  const double _t1154 = _t1132*_t82;
  const double _t1155 = _t1154*_t665;
  const double _t1158 = _t1147*_t238;
  const double _t1159 = _hc0[3]*_t1156;
  const double _t1160 = _t1154*_t687;
  const double _t1161 = -_t1147*_t647 + _t1147*_t667 + _t1147*_t675 + _t1147*_t679 + _t1150*_t653 - _t1150*_t670 - _t1150*_t677 + _t1150*_t690 - _t1151*gbb + _t1152*_t232 + _t1152*_t657 - _t1153*_t660 - _t1153*_t663 + _t1153*_t684 + _t1155*gbb - _t1156*_t673 + _t1156*_t692 - _t1157*_t680 + _t1157*_t693 + _t1157*_t695 - _t1158*_t683 - _t1158*_t694 + _t1159*_t686 + _t1159*_t696 + _t1160*gbb;
  const double _t1162 = _t1161*_t72;
  const double _t1163 = 0.3e1*_t164;
  const double _t1164 = 0.3e1*_t475;
  const double _t1166 = (0.3e1 / 0.2e1)*_t176;
  const double _t1167 = (0.3e1 / 0.2e1)*_t482;
  const double _t1173 = _hc4[1]*_t1170 + _hc4[3]*_t1168 + _t1168*_t735 + _t117*_t1170 + _t1172*_t926 + _t1172*_t927 + _t481*_t926 + _t481*_t927;
  const double _t1174 = my_piecewise3(_t41, 0, _t1165*_t46 + _t1166*_t477 + _t1167*_t173 + _t1173*_t119);
  const double _t1175 = _t1174*_t39;
  const double _t1177 = (0.3e1 / 0.2e1)*_t182;
  const double _t1178 = (0.3e1 / 0.2e1)*_t490;
  const double _t1184 = _hc6[1]*_t1181 + _hc6[3]*_t1179 + _t104*_t1181 + _t1179*_t707 + _t1183*_t906 + _t1183*_t907 + _t489*_t906 + _t489*_t907;
  const double _t1185 = my_piecewise3(_t51, 0, _t106*_t1184 + _t1176*_t53 + _t1177*_t485 + _t1178*_t179);
  const double _t1186 = _t1185*_t49;
  const double _t1187 = 0.3e1*_t171;
  const double _t1194 = _hc7[1]*_t1189 + _hc7[3]*_t1191 + _hc8[1]*_t1190 + _hc8[3]*_t1188 + _t1192*_t943 + _t1193*_t946 + _t495*_t946 + _t496*_t943;
  const double _t1195 = _t355*_t772;
  const double _t1199 = _t505*_t789;
  const double _t1200 = _t508*_t789;
  const double _t1201 = _t1125*_t783;
  const double _t1202 = _t1126*_t154;
  const double _t1203 = _t1202*_t8;
  const double _t1204 = _t1127*_t8;
  const double _t1206 = _t1010*_t270;
  const double _t1207 = 0.4e1*_hc10[0]*_t1194*_t44*_t63*_t67*_t68*na*nb + 0.4e1*_hc10[0]*_t1198*_t44*_t60*_t63*_t68*na*nb + 0.24e2*_hc10[0]*_t187*_t189*_t44*_t63*_t68*na + 0.12e2*_hc10[0]*_t187*_t44*_t507*_t63*_t68*na*nb + 0.72e2*_hc10[0]*_t187*_t44*_t57*_t67*_t68*na*nb + 0.12e2*_hc10[0]*_t189*_t44*_t499*_t63*_t68*na*nb + 0.72e2*_hc10[0]*_t189*_t44*_t57*_t60*_t68*na*nb + 0.12e2*_hc10[0]*_t44*_t499*_t63*_t67*_t68*na + 0.12e2*_hc10[0]*_t44*_t507*_t60*_t63*_t68*na + 0.72e2*_hc10[0]*_t44*_t57*_t60*_t67*_t68*na + (0.32e2 / 0.3e1)*_hc10[1]*_t187*_t19*_t32*_t374*_t44*_t67*_t68*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t189*_t19*_t32*_t374*_t44*_t60*_t68*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t19*_t32*_t374*_t44*_t60*_t67*_t68*na + (0.1e1 / 0.3e1)*_hc10[2]*_t187*_t343*_t344*_t369*_t44*_t67*_t68*na*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t189*_t343*_t344*_t369*_t44*_t60*_t68*na*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t343*_t344*_t369*_t44*_t60*_t67*_t68*na + _hc9[0]*_t1194*_t44*_t57*_t58 + 0.96e2*_hc9[0]*_t129*_t138*_t187*_t44 + 0.60e2*_hc9[0]*_t187*_t359*_t44*_t58 + 0.36e2*_hc9[0]*_t187*_t44*_t57*_t66 + 0.4e1*_hc9[5]*_t129*_t140*_t187*_t19*_t32*_t44 + 0.4e1*_hc9[5]*_t187*_t19*_t32*_t361*_t44*_t58 + _t1037 - 0.1e1 / 0.2e1*_t1121 - _t1174 - _t1185 - _t1195*_t499 - _t1197*_t428 - _t1197*_t445 - _t1199*na - _t1200*na - _t1201*na - _t1203*nb - _t1204*nb - _t1205*_t1206 + 0.3e1*_t187*_t352*_t44*_t57*_t58 - _t270*_t433 - _t270*_t446 - _t499*_t770 - _t765 - _t769 - _t780 - _t845;
  const double _t1208 = _t1207*_t56;
  const double _t1209 = _t1144 + _t1145*_t183 + _t1162 + _t1163*_t491 + _t1164*_t190 + _t1175 + _t1186 + _t1187*_t516 + _t1208;
  const double _t1210 = _hc12[0]*_t214;
  const double _t1211 = _hc12[0]*_t219;
  const double _t1212 = _t214*_t38;
  const double _t1213 = _t194*_t216;
  const double _t1216 = _hc12[3]*_t1215;
  const double _t1217 = _t601*_t75;
  const double _t1218 = -1.7135035555555556*_hc12[0]*_t1213 - 0.97914488888888873*_hc12[0]*_t1216 - 2.9374346666666664*_hc12[2]*_t1214*_t75 - 3.671793333333333*_t1210 + 20.789400000000001*_t1211 + 10.3947*_t1212 + 4.8508599999999999*_t1213*_t38 + 0.41832000000000003*_t1213 + 16.631519999999998*_t1214*_t1217 + 5.5438399999999994*_t1215*_t640 + 2.7719199999999997*_t1216*_t38 + 0.23903999999999997*_t1216 + 0.89639999999999997*_t214 - 3.671793333333333*_t219;
  const double _t1219 = _t1218*_t47;
  const double _t1220 = _t120*_t524;
  const double _t1222 = 16.709879999999998*_t657;
  const double _t1223 = 16.709879999999998*_t232;
  const double _t1224 = 2.294013333333333*_t652;
  const double _t1227 = 5.1615299999999991*_t238;
  const double _t1229 = 82.350719999999995*_t241;
  const double _t1230 = _hc0[2]*_t55;
  const double _t1231 = 41.175359999999998*_t1230;
  const double _t1233 = _hc0[3]*_t1232;
  const double _t1234 = 1.2377688888888887*_hc0[0];
  const double _t1235 = 3.7133066666666661*_t689;
  const double _t1236 = 6.1000533333333333*_t691;
  const double _t1237 = 18.300159999999998*_t693;
  const double _t1238 = 18.300159999999998*_t695;
  const double _t1239 = 3.0500266666666667*_t55;
  const double _t1240 = 16.709879999999998*_hc0[0]*_hc0[1]*_t1*_t226*_t237*gaa + 7.4266133333333322*_hc0[0]*_hc0[2]*_t1225*_t225*_t651 + 36.600319999999996*_hc0[0]*_t1225*_t225*_t232*_t651 + 2.294013333333333*_hc0[1]*_t1*_t1225*_t225*_t668 + 4.2056911111111104*_hc0[1]*_t1*_t213*_t80 + 41.175359999999998*_hc0[1]*_t1*_t226*_t237*_t55*gaa + 18.300159999999998*_hc0[2]*_t1225*_t225*_t55*_t651 + 5.1615299999999991*_hc0[2]*_t226*_t227*gaa + 0.38233555555555548*_hc0[3]*_t1*_t1225*_t225*_t237 - _t1221*_t1222 - _t1221*_t1223 - _t1221*_t1229 - _t1221*_t1231 - _t1224*_t1226 + 7.4266133333333322*_t1225*_t225*_t232*_t651 - 7.4266133333333322*_t1225*_t225*_t684 - _t1226*_t1235 - _t1226*_t1237 - _t1226*_t1238 - _t1227*_t1228 - _t1232*_t1236 - _t1233*_t1234 - _t1233*_t1239 - _t236 - _t245;
  const double _t1241 = _t1240*_t72;
  const double _t1242 = _t198*_t285;
  const double _t1243 = 0.2e1*_t158;
  const double _t1244 = _t202*_t380;
  const double _t1245 = _t1219 + 0.2e1*_t1220 + _t1241 + _t1242 + _t1243*_t539 + _t1244;
  const double _t1247 = _hc0[2]*_t1246;
  const double _t1248 = 6.8077288888888887*_hc0[0];
  const double _t1249 = _t1247*_t1248;
  const double _t1250 = 6.8077288888888887*_t1246*_t232;
  const double _t1252 = 2.1028455555555552*_t238;
  const double _t1253 = _t1252*_t213*_t3;
  const double _t1254 = 33.550293333333336*_t1246*_t241;
  const double _t1255 = 16.775146666666668*_t55;
  const double _t1256 = _t1247*_t1255;
  const double _t1258 = _hc0[3]*_t1257;
  const double _t1259 = 6.8077288888888887*_hc0[0]*_hc0[1]*_t1*_t213*_t237*_t3*gaa + 7.4266133333333322*_hc0[0]*_hc0[2]*_t225*_t226*_t3*_t651 + 36.600319999999996*_hc0[0]*_t225*_t226*_t232*_t3*_t651 + 16.775146666666668*_hc0[1]*_t1*_t213*_t237*_t3*_t55*gaa + 2.294013333333333*_hc0[1]*_t1*_t225*_t226*_t3*_t668 + 2.1028455555555552*_hc0[2]*_t213*_t227*_t3*gaa + 18.300159999999998*_hc0[2]*_t225*_t226*_t3*_t55*_t651 + 0.38233555555555548*_hc0[3]*_t1*_t225*_t226*_t237*_t3 - _t1224*_t1251 - _t1234*_t1258 - _t1235*_t1251 - _t1236*_t1257 - _t1237*_t1251 - _t1238*_t1251 - _t1239*_t1258 - _t1249*gaa - _t1250*gaa - _t1253*gaa - _t1254*gaa - _t1256*gaa + 7.4266133333333322*_t225*_t226*_t232*_t3*_t651 - 7.4266133333333322*_t240*_t3*_t684;
  const double _t1260 = _t1259*_t72;
  const double _t1261 = _t209*_t267;
  const double _t1262 = _t211*_t380;
  const double _t1263 = _t1243*_t557 + _t1260 + _t1261 + _t1262;
  const double _t1264 = _t177*_t524;
  const double _t1266 = _t1224*_t1265;
  const double _t1267 = 7.4266133333333322*_t684;
  const double _t1268 = _t1265*_t1267;
  const double _t1269 = _hc0[3]*_t671;
  const double _t1270 = _t1234*_t1269;
  const double _t1271 = _t1265*_t1270;
  const double _t1272 = _t1235*_t1265;
  const double _t1273 = _t1236*_t671;
  const double _t1274 = _t1265*_t1273;
  const double _t1275 = _t1237*_t1265;
  const double _t1276 = _t1238*_t1265;
  const double _t1277 = _t1239*_t1269;
  const double _t1278 = _t1265*_t1277;
  const double _t1279 = 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t166*_t237*_t79*gbb + 7.4266133333333322*_hc0[0]*_hc0[2]*_t166*_t527*_t651*gaa*gbb + 36.600319999999996*_hc0[0]*_t166*_t232*_t527*_t651*gaa*gbb + 12.200106666666667*_hc0[1]*_t1*_t166*_t237*_t55*_t79*gbb + 2.294013333333333*_hc0[1]*_t1*_t166*_t527*_t668*gaa*gbb + 1.5293422222222219*_hc0[2]*_t166*_t227*_t79*gbb + 18.300159999999998*_hc0[2]*_t166*_t527*_t55*_t651*gaa*gbb + 0.38233555555555548*_hc0[3]*_t1*_t166*_t237*_t527*gaa*gbb - _t1266*gbb - _t1268*gbb - _t1271*gbb - _t1272*gbb - _t1274*gbb - _t1275*gbb - _t1276*gbb - _t1278*gbb + 7.4266133333333322*_t166*_t232*_t527*_t651*gaa*gbb - _t389 - _t393 - _t395 - _t397 - _t398;
  const double _t1280 = _t1279*_t72;
  const double _t1281 = _t158*_t574;
  const double _t1282 = _t190*_t539;
  const double _t1283 = _t198*_t413;
  const double _t1284 = _t202*_t452;
  const double _t1285 = _t107*_t583;
  const double _t1286 = _t385*_t387;
  const double _t1287 = _t1286*_t231;
  const double _t1289 = _t1224*_t1288;
  const double _t1290 = _t1286*_t243;
  const double _t1291 = _t1267*_t1288;
  const double _t1292 = _t1270*_t1288;
  const double _t1293 = _t1235*_t1288;
  const double _t1294 = _t1273*_t1288;
  const double _t1295 = _t1237*_t1288;
  const double _t1296 = _t1238*_t1288;
  const double _t1297 = _t1277*_t1288;
  const double _t1298 = 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t166*_t237*_t79*gaa + 7.4266133333333322*_hc0[0]*_hc0[2]*_t586*_t651*_t79*gaa*gbb + 36.600319999999996*_hc0[0]*_t232*_t586*_t651*_t79*gaa*gbb + 12.200106666666667*_hc0[1]*_t1*_t166*_t237*_t55*_t79*gaa + 2.294013333333333*_hc0[1]*_t1*_t586*_t668*_t79*gaa*gbb + 1.5293422222222219*_hc0[2]*_t166*_t227*_t79*gaa + 18.300159999999998*_hc0[2]*_t55*_t586*_t651*_t79*gaa*gbb + 0.38233555555555548*_hc0[3]*_t1*_t237*_t586*_t79*gaa*gbb - _t1287*gaa - _t1289*gaa - _t1290*gaa - _t1291*gaa - _t1292*gaa - _t1293*gaa - _t1294*gaa - _t1295*gaa - _t1296*gaa - _t1297*gaa + 7.4266133333333322*_t232*_t586*_t651*_t79*gaa*gbb - _t392*gaa - _t394*gaa - _t396*gaa;
  const double _t1299 = _t1298*_t72;
  const double _t1300 = _t190*_t557;
  const double _t1301 = _t158*_t592;
  const double _t1302 = _t209*_t425;
  const double _t1303 = _t211*_t452;
  const double _t1305 = _t1304*_t385;
  const double _t1306 = _t1248*_t1305;
  const double _t1307 = 6.8077288888888887*_t1050*_t1304;
  const double _t1309 = _t1252*_t1304;
  const double _t1310 = 33.550293333333336*_t1304*_t674;
  const double _t1311 = _t1255*_t1305;
  const double _t1313 = _hc0[3]*_t1312;
  const double _t1314 = 6.8077288888888887*_hc0[0]*_hc0[1]*_t1*_t2*_t237*_t454*gbb + 7.4266133333333322*_hc0[0]*_hc0[2]*_t2*_t466*_t467*_t651 + 36.600319999999996*_hc0[0]*_t2*_t232*_t466*_t467*_t651 + 16.775146666666668*_hc0[1]*_t1*_t2*_t237*_t454*_t55*gbb + 2.294013333333333*_hc0[1]*_t1*_t2*_t466*_t467*_t668 + 2.1028455555555552*_hc0[2]*_t2*_t227*_t454*gbb + 18.300159999999998*_hc0[2]*_t2*_t466*_t467*_t55*_t651 + 0.38233555555555548*_hc0[3]*_t1*_t2*_t237*_t466*_t467 - _t1224*_t1308 - _t1234*_t1313 - _t1235*_t1308 - _t1236*_t1312 - _t1237*_t1308 - _t1238*_t1308 - _t1239*_t1313 - _t1267*_t1308 - _t1306*gbb - _t1307*gbb - _t1309*gbb - _t1310*gbb - _t1311*gbb + 7.4266133333333322*_t2*_t232*_t466*_t467*_t651;
  const double _t1315 = _t1314*_t72;
  const double _t1316 = _t198*_t483;
  const double _t1317 = 0.2e1*_t190;
  const double _t1318 = _t202*_t516;
  const double _t1319 = _t1315 + _t1316 + _t1317*_t574 + _t1318;
  const double _t1320 = _hc13[0]*_t455;
  const double _t1321 = _hc13[0]*_t460;
  const double _t1322 = _t455*_t48;
  const double _t1323 = _t205*_t457;
  const double _t1326 = _hc13[3]*_t1325;
  const double _t1327 = _t162*_t623;
  const double _t1328 = -1.7135035555555556*_hc13[0]*_t1323 - 0.97914488888888873*_hc13[0]*_t1326 - 2.9374346666666664*_hc13[2]*_t1324*_t162 + 5.5438399999999994*_t1141*_t1325 - 3.671793333333333*_t1320 + 20.789400000000001*_t1321 + 10.3947*_t1322 + 4.8508599999999999*_t1323*_t48 + 0.41832000000000003*_t1323 + 16.631519999999998*_t1324*_t1327 + 2.7719199999999997*_t1326*_t48 + 0.23903999999999997*_t1326 + 0.89639999999999997*_t455 - 3.671793333333333*_t460;
  const double _t1329 = _t1328*_t54;
  const double _t1330 = 0.2e1*_t583;
  const double _t1336 = _hc0[3]*_t1335;
  const double _t1337 = 16.709879999999998*_hc0[0]*_hc0[1]*_t1*_t237*_t467*gbb + 7.4266133333333322*_hc0[0]*_hc0[2]*_t1332*_t466*_t651 + 36.600319999999996*_hc0[0]*_t1332*_t232*_t466*_t651 + 2.294013333333333*_hc0[1]*_t1*_t1332*_t466*_t668 + 41.175359999999998*_hc0[1]*_t1*_t237*_t467*_t55*gbb + 4.2056911111111104*_hc0[1]*_t1*_t454*_t80 + 18.300159999999998*_hc0[2]*_t1332*_t466*_t55*_t651 + 5.1615299999999991*_hc0[2]*_t227*_t467*gbb + 0.38233555555555548*_hc0[3]*_t1*_t1332*_t237*_t466 - _t1222*_t1331 - _t1223*_t1331 - _t1224*_t1333 - _t1227*_t1334 - _t1229*_t1331 - _t1231*_t1331 - _t1234*_t1336 - _t1235*_t1333 - _t1236*_t1335 - _t1237*_t1333 - _t1238*_t1333 - _t1239*_t1336 - _t1267*_t1333 + 7.4266133333333322*_t1332*_t232*_t466*_t651 - _t472 - _t474;
  const double _t1338 = _t1337*_t72;
  const double _t1339 = _t209*_t491;
  const double _t1340 = _t211*_t516;
  const double _t1341 = _t1317*_t592 + _t1329 + _t1330*_t183 + _t1338 + _t1339 + _t1340;
  const double _t1342 = _t519*_t600;
  const double _t1345 = _hc12[3]*_t1344;
  const double _t1346 = _t194*_t601;
  const double _t1347 = 1.0394699999999999*_t38;
  const double _t1348 = 0.3671793333333333*_hc12[0]*_hc12[2]*_t600*_t79 + 0.3671793333333333*_hc12[0]*_hc12[3]*_t1343*_t193 - 2.0789399999999998*_hc12[0]*_t520*_t600 - 0.3671793333333333*_hc12[0]*_t598*_t74 + 1.1015379999999999*_hc12[1]*_hc12[2]*_t1343*_t193 + 1.0394699999999999*_hc12[1]*_t38*_t597*_t74 + 0.089639999999999997*_hc12[1]*_t597*_t74 - _t1342*_t1347 - 0.089639999999999997*_t1342 - 6.2368199999999998*_t1343*_t1346 - 2.0789399999999998*_t1344*_t640 - _t1345*_t1347 - 0.089639999999999997*_t1345 + 0.3671793333333333*_t218*_t600*_t79;
  const double _t1349 = _t1348*_t47;
  const double _t1350 = _t120*_t603;
  const double _t1351 = 1.1470066666666665*_hc0[2];
  const double _t1352 = _hc0[2]*_t528;
  const double _t1356 = 0.86025499999999988*_hc0[2];
  const double _t1357 = 3.7133066666666665*_t232;
  const double _t1358 = 2.78498*_t657;
  const double _t1359 = 1.1470066666666665*_t238;
  const double _t1360 = 18.300160000000002*_t241;
  const double _t1361 = 2.78498*_t232;
  const double _t1362 = _t238*_t527;
  const double _t1363 = 0.86025499999999988*_t669;
  const double _t1367 = 0.14337583333333331*_hc0[3];
  const double _t1368 = 13.72512*_t241;
  const double _t1369 = 6.8625600000000002*_t1230;
  const double _t1370 = 2.78498*_t684;
  const double _t1371 = _hc0[3]*_t1366;
  const double _t1372 = 0.46416333333333332*_hc0[0];
  const double _t1373 = 1.39249*_t689;
  const double _t1374 = 2.2875200000000002*_t691;
  const double _t1375 = 6.8625600000000002*_t693;
  const double _t1376 = 6.8625600000000002*_t695;
  const double _t1377 = 1.1437600000000001*_t55;
  const double _t1378 = -_t1351*_t528 + _t1352*_t85 + _t1352*_t88 + _t1355*_t1356 - _t1355*_t1358 - _t1355*_t1361 - _t1355*_t1368 - _t1355*_t1369 + _t1357*_t528 + _t1359*_t527 + _t1360*_t528 - _t1362*_t85 - _t1362*_t88 - _t1363*_t1364 + _t1364*_t1370 + _t1364*_t1373 + _t1364*_t1375 + _t1364*_t1376 - _t1366*_t1367 + _t1366*_t1374 + _t1371*_t1372 + _t1371*_t1377;
  const double _t1379 = _t1378*_t72;
  const double _t1380 = _t158*_t612;
  const double _t1381 = _t1349 + _t1350 + _t1379 + _t1380;
  const double _t1382 = 0.86025499999999988*_t652;
  const double _t1385 = 2.78498*_t660;
  const double _t1386 = 2.78498*_t663;
  const double _t1388 = 13.72512*_t676;
  const double _t1389 = 6.8625600000000002*_t680;
  const double _t1390 = _hc0[3]*_t1387;
  const double _t1391 = -_t1363*_t1384 - _t1367*_t1387 + _t1370*_t1384 + _t1372*_t1390 + _t1373*_t1384 + _t1374*_t1387 + _t1375*_t1384 + _t1376*_t1384 + _t1377*_t1390 + _t1382*_t1384 - _t1384*_t1385 - _t1384*_t1386 - _t1384*_t1388 - _t1384*_t1389 - _t546 + _t548 + _t549 + _t551 + _t552 + _t553 - _t555 - _t556;
  const double _t1392 = _t1391*_t72;
  const double _t1393 = _t158*_t616;
  const double _t1394 = _t1392 + _t1393;
  const double _t1395 = _t107*_t625;
  const double _t1397 = _t1382*_t1396;
  const double _t1398 = _t1385*_t1396;
  const double _t1399 = _t1386*_t1396;
  const double _t1400 = _t1363*_t1396;
  const double _t1402 = _t1367*_t1401;
  const double _t1403 = _t1388*_t1396;
  const double _t1404 = _t1389*_t1396;
  const double _t1405 = _t1370*_t1396;
  const double _t1406 = _hc0[3]*_t1401;
  const double _t1407 = _t1372*_t1406;
  const double _t1408 = _t1373*_t1396;
  const double _t1409 = _t1374*_t1401;
  const double _t1410 = _t1375*_t1396;
  const double _t1411 = _t1376*_t1396;
  const double _t1412 = _t1377*_t1406;
  const double _t1413 = _t1397*gaa - _t1398*gaa - _t1399*gaa - _t1400*gaa - _t1402*gaa - _t1403*gaa - _t1404*gaa + _t1405*gaa + _t1407*gaa + _t1408*gaa + _t1409*gaa + _t1410*gaa + _t1411*gaa + _t1412*gaa;
  const double _t1414 = _t1413*_t72;
  const double _t1415 = _t158*_t629;
  const double _t1416 = _t1395 + _t1414 + _t1415;
  const double _t1417 = _t177*_t603;
  const double _t1419 = _t1382*_t1418;
  const double _t1420 = _t1385*_t1418;
  const double _t1421 = _t1386*_t1418;
  const double _t1422 = _t1363*_t1418;
  const double _t1424 = _t1367*_t1423;
  const double _t1425 = _t1388*_t1418;
  const double _t1426 = _t1389*_t1418;
  const double _t1427 = _t1370*_t1418;
  const double _t1428 = _hc0[3]*_t1423;
  const double _t1429 = _t1372*_t1428;
  const double _t1430 = _t1373*_t1418;
  const double _t1431 = _t1374*_t1423;
  const double _t1432 = _t1375*_t1418;
  const double _t1433 = _t1376*_t1418;
  const double _t1434 = _t1377*_t1428;
  const double _t1435 = _t1419*gbb - _t1420*gbb - _t1421*gbb - _t1422*gbb - _t1424*gbb - _t1425*gbb - _t1426*gbb + _t1427*gbb + _t1429*gbb + _t1430*gbb + _t1431*gbb + _t1432*gbb + _t1433*gbb + _t1434*gbb;
  const double _t1436 = _t1435*_t72;
  const double _t1437 = _t190*_t612;
  const double _t1438 = _t1417 + _t1436 + _t1437;
  const double _t1442 = _hc0[3]*_t1441;
  const double _t1443 = -_t1363*_t1440 - _t1367*_t1441 + _t1370*_t1440 + _t1372*_t1442 + _t1373*_t1440 + _t1374*_t1441 + _t1375*_t1440 + _t1376*_t1440 + _t1377*_t1442 + _t1382*_t1440 - _t1385*_t1440 - _t1386*_t1440 - _t1388*_t1440 - _t1389*_t1440 - _t563 + _t566 + _t567 + _t568 + _t569 + _t570 - _t572 - _t573;
  const double _t1444 = _t1443*_t72;
  const double _t1445 = _t190*_t616;
  const double _t1446 = _t1444 + _t1445;
  const double _t1447 = _t578*_t622;
  const double _t1450 = _hc13[3]*_t1449;
  const double _t1451 = _t205*_t623;
  const double _t1452 = 1.0394699999999999*_t48;
  const double _t1453 = 0.3671793333333333*_hc13[0]*_hc13[2]*_t166*_t622 + 0.3671793333333333*_hc13[0]*_hc13[3]*_t1448*_t204 - 0.3671793333333333*_hc13[0]*_t161*_t620 - 2.0789399999999998*_hc13[0]*_t579*_t622 + 1.1015379999999999*_hc13[1]*_hc13[2]*_t1448*_t204 + 1.0394699999999999*_hc13[1]*_t161*_t48*_t619 + 0.089639999999999997*_hc13[1]*_t161*_t619 - 2.0789399999999998*_t1141*_t1449 - _t1447*_t1452 - 0.089639999999999997*_t1447 - 6.2368199999999998*_t1448*_t1451 - _t1450*_t1452 - 0.089639999999999997*_t1450 + 0.3671793333333333*_t166*_t459*_t622;
  const double _t1454 = _t1453*_t54;
  const double _t1455 = _t183*_t625;
  const double _t1456 = _hc0[2]*_t587;
  const double _t1460 = _t238*_t586;
  const double _t1464 = _hc0[3]*_t1463;
  const double _t1465 = -_t1351*_t587 + _t1356*_t1459 + _t1357*_t587 - _t1358*_t1459 + _t1359*_t586 + _t1360*_t587 - _t1361*_t1459 - _t1363*_t1461 - _t1367*_t1463 - _t1368*_t1459 - _t1369*_t1459 + _t1370*_t1461 + _t1372*_t1464 + _t1373*_t1461 + _t1374*_t1463 + _t1375*_t1461 + _t1376*_t1461 + _t1377*_t1464 + _t1456*_t85 + _t1456*_t88 - _t1460*_t85 - _t1460*_t88;
  const double _t1466 = _t1465*_t72;
  const double _t1467 = _t190*_t629;
  const double _t1468 = _t1454 + _t1455 + _t1466 + _t1467;
  const double _t1470 = _hc12[1]*_t1469;
  const double _t1471 = _t1470*_t35;
  const double _t1474 = _hc12[2]*_t1473;
  const double _t1477 = _hc12[3]*_t1476;
  const double _t1479 = _t1475*_t601;
  const double _t1480 = 1.1694037499999999*_t38;
  const double _t1481 = -0.41307674999999999*_hc12[0]*_t1471 - 2.3388074999999997*_hc12[0]*_t1473*_t218 - 0.13769224999999999*_hc12[0]*_t1477 - 0.41307674999999999*_hc12[2]*_t1475*_t598 + _t1471*_t1480 + 0.10084499999999999*_t1471 - _t1474*_t1480 - 0.10084499999999999*_t1474 + 0.77960249999999998*_t1476*_t640 + 0.38980124999999999*_t1477*_t38 + 0.033614999999999999*_t1477 + _t1478*_t218 + _t1478*_t601 + 2.3388074999999997*_t1479*_t598;
  const double _t1484 = 0.322595625*_hc0[2];
  const double _t1485 = 1.0443674999999999*_hc0[0];
  const double _t1486 = _t1482*_t669;
  const double _t1488 = _hc0[3]*_t1487;
  const double _t1489 = 0.17406125*_hc0[0];
  const double _t1490 = 0.52218374999999995*_t689;
  const double _t1491 = 0.85782000000000003*_t691;
  const double _t1492 = 2.5734599999999999*_t693;
  const double _t1493 = 2.5734599999999999*_t55;
  const double _t1494 = 0.42891000000000001*_t55;
  const double _t1495 = 1.0443674999999999*_hc0[0]*_hc0[2]*_t1482*_t651 + 5.1469199999999997*_hc0[0]*_t1482*_t232*_t651 + 0.322595625*_hc0[1]*_t1*_t1482*_t668 + 2.5734599999999999*_hc0[2]*_t1482*_t55*_t651 + 0.053765937499999999*_hc0[3]*_t1*_t1482*_t237 - _t1482*_t1490 - _t1482*_t1492 + 1.0443674999999999*_t1482*_t232*_t651 - _t1483*_t1484 - _t1485*_t1486 - _t1486*_t1493 - _t1487*_t1491 - _t1488*_t1489 - _t1488*_t1494;
  const double _t1496 = _t1481*_t47 + _t1495*_t72;
  const double _t1498 = _t1484*_t651;
  const double _t1499 = _t1497*_t669;
  const double _t1501 = _hc0[3]*_t1500;
  const double _t1502 = 1.0443674999999999*_hc0[0]*_hc0[2]*_t3*_t604*_t651 + 5.1469199999999997*_hc0[0]*_t232*_t3*_t604*_t651 + 0.322595625*_hc0[1]*_t1*_t3*_t604*_t668 + 2.5734599999999999*_hc0[2]*_t3*_t55*_t604*_t651 + 0.053765937499999999*_hc0[3]*_t1*_t237*_t3*_t604 - _t1485*_t1499 - _t1489*_t1501 - _t1490*_t1497 - _t1491*_t1500 - _t1492*_t1497 - _t1493*_t1499 - _t1494*_t1501 - _t1497*_t1498 + 1.0443674999999999*_t232*_t3*_t604*_t651;
  const double _t1503 = _t1502*_t72;
  const double _t1505 = _t1504*_t669;
  const double _t1507 = _hc0[3]*_t1506;
  const double _t1508 = 1.0443674999999999*_hc0[0]*_hc0[2]*_t2*_t626*_t651 + 5.1469199999999997*_hc0[0]*_t2*_t232*_t626*_t651 + 0.322595625*_hc0[1]*_t1*_t2*_t626*_t668 + 2.5734599999999999*_hc0[2]*_t2*_t55*_t626*_t651 + 0.053765937499999999*_hc0[3]*_t1*_t2*_t237*_t626 - _t1485*_t1505 - _t1489*_t1507 - _t1490*_t1504 - _t1491*_t1506 - _t1492*_t1504 - _t1493*_t1505 - _t1494*_t1507 - _t1498*_t1504 + 1.0443674999999999*_t2*_t232*_t626*_t651;
  const double _t1509 = _t1508*_t72;
  const double _t1511 = _hc13[1]*_t1510;
  const double _t1512 = _t1511*_t37;
  const double _t1515 = _hc13[2]*_t1514;
  const double _t1518 = _hc13[3]*_t1517;
  const double _t1520 = _t1516*_t623;
  const double _t1521 = 1.1694037499999999*_t48;
  const double _t1522 = -0.41307674999999999*_hc13[0]*_t1512 - 2.3388074999999997*_hc13[0]*_t1514*_t459 - 0.13769224999999999*_hc13[0]*_t1518 - 0.41307674999999999*_hc13[2]*_t1516*_t620 + 0.77960249999999998*_t1141*_t1517 + _t1512*_t1521 + 0.10084499999999999*_t1512 - _t1515*_t1521 - 0.10084499999999999*_t1515 + 0.38980124999999999*_t1518*_t48 + 0.033614999999999999*_t1518 + _t1519*_t459 + _t1519*_t623 + 2.3388074999999997*_t1520*_t620;
  const double _t1525 = _t1523*_t669;
  const double _t1527 = _hc0[3]*_t1526;
  const double _t1528 = 1.0443674999999999*_hc0[0]*_hc0[2]*_t1523*_t651 + 5.1469199999999997*_hc0[0]*_t1523*_t232*_t651 + 0.322595625*_hc0[1]*_t1*_t1523*_t668 + 2.5734599999999999*_hc0[2]*_t1523*_t55*_t651 + 0.053765937499999999*_hc0[3]*_t1*_t1523*_t237 - _t1484*_t1524 - _t1485*_t1525 - _t1489*_t1527 - _t1490*_t1523 - _t1491*_t1526 - _t1492*_t1523 - _t1493*_t1525 - _t1494*_t1527 + 1.0443674999999999*_t1523*_t232*_t651;
  const double _t1529 = _t1522*_t54 + _t1528*_t72;
  const double _t1532 = _hc12[2]*_t1531;
  const double _t1533 = _t604*_t75;
  const double _t1534 = _t1531*_t218;
  const double _t1536 = _hc12[3]*_t1535;
  const double _t1539 = _hc12[4]*_t1538;
  const double _t1540 = _hc12[1]*_hc12[3];
  const double _t1541 = _t1538*_t1540;
  const double _t1542 = ((_hc12[2]) * (_hc12[2]));
  const double _t1543 = _t1538*_t1542;
  const double _t1544 = _hc12[2]*_t218;
  const double _t1547 = 134.58211555555553*_t652;
  const double _t1554 = _hc0[2]*_t1550;
  const double _t1555 = _hc0[0]*_t1554;
  const double _t1557 = _hc0[0]*_t1556;
  const double _t1558 = 4.4009560493827147*_hc0[4];
  const double _t1559 = _hc0[1]*_hc0[3];
  const double _t1560 = 17.603824197530859*_t1559;
  const double _t1561 = _t1550*_t232;
  const double _t1562 = ((_hc0[2]) * (_hc0[2]));
  const double _t1563 = 13.202868148148145*_t1562;
  const double _t1564 = _t1531*_t82;
  const double _t1565 = 360.05321679012349*_hc0[0];
  const double _t1566 = 86.756314074074069*_t1559;
  const double _t1567 = 166.35844839506171*_t238;
  const double _t1569 = _t1568*_t81;
  const double _t1570 = 40.782459259259255*_t1569;
  const double _t1572 = _hc0[3]*_t1571;
  const double _t1573 = 8.1564918518518503*_t1572;
  const double _t1574 = 2654.2009837037035*_t674;
  const double _t1575 = _t1550*_t241;
  const double _t1576 = 650.67235555555555*_t1575;
  const double _t1577 = 65.067235555555555*_t1562;
  const double _t1578 = 1327.1004918518518*_t678;
  const double _t1579 = _t1554*_t55;
  const double _t1580 = 325.33617777777778*_t1579;
  const double _t1581 = _hc0[4]*_t55;
  const double _t1582 = 10.844539259259259*_t1581;
  const double _t1583 = _t232*_t652;
  const double _t1584 = 435.69464888888882*_t684;
  const double _t1586 = _hc0[3]*_t1585;
  const double _t1587 = 72.615774814814799*_hc0[0];
  const double _t1588 = 887.21886814814832*_t55;
  const double _t1589 = 217.84732444444438*_t689;
  const double _t1590 = 357.86979555555553*_t691;
  const double _t1591 = 1073.6093866666665*_t693;
  const double _t1592 = 1073.6093866666665*_t695;
  const double _t1593 = 178.93489777777776*_t55;
  const double _t1594 = 0.4e1*_t158;
  const double _t1597 = _hc5[14]*_t45;
  const double _t1614 = _hc6[2]*_t722;
  const double _t1616 = _t252*_t722;
  const double _t1617 = my_piecewise3(_t51, 0, 0.2e1*_t105*_t703 + _t106*(_hc6[1]*_t1607 + _hc6[2]*_t1598 + _hc6[4]*_t1596 + _t104*_t1607 + _t1596*_t1597 + _t1598*_t252 + _t1610*_t904 + _t1610*_t905 + _t1613*_t418 + _t1613*_t723 + _t1614*_t265 + _t1615*_t418 + _t1615*_t723 + _t1616*_t265 + _t265*_t904 + _t265*_t905 + _t722*_t904 + _t722*_t905) + 0.3e1*_t250*_t266 + _t53*my_piecewise3(_t26, 0, _t1595) + 0.2e1*_t724*_t93);
  const double _t1621 = _hc3[14]*_t45;
  const double _t1625 = _hc4[2]*_t745;
  const double _t1635 = _t274*_t745;
  const double _t1637 = my_piecewise3(_t41, 0, 0.2e1*_t111*_t747 + 0.2e1*_t118*_t731 + _t119*(_hc4[1]*_t1632 + _hc4[2]*_t1622 + _hc4[4]*_t1620 + _t117*_t1632 + _t1620*_t1621 + _t1622*_t274 + _t1624*_t924 + _t1624*_t925 + _t1625*_t283 + _t1634*_t407 + _t1634*_t746 + _t1635*_t283 + _t1636*_t407 + _t1636*_t746 + _t283*_t924 + _t283*_t925 + _t745*_t924 + _t745*_t925) + 0.3e1*_t272*_t284 + _t46*my_piecewise3(_t10, 0, _t1618 + _t1619));
  const double _t1644 = _hc7[2]*_t291;
  const double _t1645 = _hc8[2]*_t293;
  const double _t1647 = _hc7[1]*(-_t1638 - _t951) + _hc7[2]*(_t1641 * _t1641) + _hc7[4]*(_t288 * _t288 * _t288 * _t288) + _hc8[1]*(_t1639 + _t951) + _hc8[2]*(_t1641 * _t1641) + _hc8[4]*(_t126 * _t126 * _t126 * _t126) + _t1644*_t760 + _t1645*_t761 + _t291*_t945 + _t293*_t944 + 0.2e1*_t449*_t756 + _t449*(_t727 + _t987) + 0.2e1*_t450*_t758 + _t450*(-_t1642 - _t727) + _t760*_t945 + _t761*_t944 + _t944*(_t1643 + _t1646) + _t945*(_t132*_t753 - _t1643);
  const double _t1648 = _t763*_t818;
  const double _t1649 = 0.1920e4*_t1648;
  const double _t1650 = _t61*_t66*_t771;
  const double _t1651 = _t818*_t957;
  const double _t1653 = _t1652*_t772;
  const double _t1654 = _t135*_t297;
  const double _t1655 = _t1652*_t768;
  const double _t1656 = _t127*_t766;
  const double _t1657 = _t139*_t1656;
  const double _t1658 = 0.16e2*_t762;
  const double _t1659 = _t353*_t815;
  const double _t1660 = _t127*_t1659;
  const double _t1661 = _t325*_t766;
  const double _t1662 = _t65*_t815;
  const double _t1663 = 0.16e2*_t1662;
  const double _t1664 = _t130*_t1663;
  const double _t1665 = _t129*_t1656;
  const double _t1668 = _t295*_t61;
  const double _t1670 = _t61*_t774;
  const double _t1671 = _t127*_t772;
  const double _t1672 = _t1671*_t359;
  const double _t1675 = _t777*_t822;
  const double _t1676 = 0.160e3*_t1675;
  const double _t1679 = _t363*_t821;
  const double _t1680 = _t1679*_t312;
  const double _t1681 = 0.24e2*_t312;
  const double _t1682 = _t295*_t775;
  const double _t1684 = _t135*_t144;
  const double _t1685 = _t361*_t362*_t44;
  const double _t1686 = _t1685*_t774;
  const double _t1687 = _t1658*nb;
  const double _t1689 = _t328*_t992;
  const double _t1690 = _t332*_t795;
  const double _t1691 = _t361*_t777;
  const double _t1692 = _t1691*_t312;
  const double _t1694 = _t316*_t57;
  const double _t1695 = _t309*_t57;
  const double _t1696 = _t58*_t775;
  const double _t1697 = (0.2e1 / 0.3e1)*_t762;
  const double _t1698 = _t305*na;
  const double _t1699 = _t1698*_t771;
  const double _t1700 = _t138*_t999;
  const double _t1703 = _t328*_t792;
  const double _t1704 = _t795*_t974;
  const double _t1708 = _t305*_t762;
  const double _t1709 = _t308*_t788;
  const double _t1715 = _t331*nb;
  const double _t1716 = _t332*_t44;
  const double _t1718 = _t328*_t331;
  const double _t1723 = (0.4e1 / 0.9e1)*_t367;
  const double _t1724 = _t829*_t831;
  const double _t1725 = (0.40e2 / 0.9e1)*_t836;
  const double _t1726 = (0.4e1 / 0.9e1)*_t832;
  const double _t1728 = _t1727*_t65;
  const double _t1729 = (0.4e1 / 0.3e1)*_t371;
  const double _t1730 = _t1021*_t334;
  const double _t1731 = (0.128e3 / 0.3e1)*_t1029;
  const double _t1732 = _t1727*_t427;
  const double _t1733 = _t1006*_t328;
  const double _t1734 = _t339*_t795;
  const double _t1736 = _t1024*na;
  const double _t1737 = _hc10[1]*_t839;
  const double _t1738 = _t1736*_t1737;
  const double _t1739 = _hc10[1]*_t1036*_t19;
  const double _t1740 = _t1025*na;
  const double _t1743 = _t154*_t44;
  const double _t1744 = _t1742*_t1743;
  const double _t1745 = _t432*_t788;
  const double _t1746 = (0.2e1 / 0.3e1)*_t371;
  const double _t1748 = _t1747*_t795;
  const double _t1750 = _t1021*_t149;
  const double _t1751 = _t1749*_t1750;
  const double _t1752 = _t312*nb;
  const double _t1753 = _t1752*_t341;
  const double _t1754 = _t1729*_t68;
  const double _t1755 = (0.64e2 / 0.3e1)*_t1029;
  const double _t1756 = _t149*_t1749;
  const double _t1757 = _t1755*_t68;
  const double _t1758 = _t1753*_t68;
  const double _t1759 = _t1712*_t62;
  const double _t1760 = _t362*_t66*_t778;
  const double _t1761 = _t62*_t951;
  const double _t1765 = (0.1e1 / 0.54e2)*_hc10[4]*_t1747*_t1762*_t32*_t822 + _hc11[1]*_t1763 + (0.1e1 / 0.216e3)*_hc11[4]*_t141*_t1762 + (0.2e1 / 0.9e1)*_t138*_t806 - _t139*_t1663 + (0.9680e4 / 0.81e2)*_t150*_t1737*_t32*_t778*na + _t1764*_t767 + (0.40e2 / 0.81e2)*_t346*_t369 + _t354*(_hc9[5]*_t1763 + _t137*((0.1e1 / 0.81e2)*_hc9[12]*_t345*_t808 + (0.7e1 / 0.81e2)*_hc9[9]*_t152 + _t137*((0.1e1 / 0.162e3)*_hc9[12]*_t349 + (0.1e1 / 0.1296e4)*_hc9[14]*_t813)) + _t349*((0.4e1 / 0.27e2)*_t812 + (0.1e1 / 0.54e2)*_t814) + (0.7e1 / 0.27e2)*_t351*_t369) + 0.840e3*_t358/pow(_t6, 0.8e1) + 0.80e2*_t363*_t65/(_t6 * _t6 * _t6 * _t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)) + (0.772e3 / 0.81e2)*_t370*_t835/(_t6 * _t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)) + 0.480e3*_t71*_t830 + (0.16e2 / 0.9e1)*_t818*_t831*_t835;
  const double _t1766 = _t1761 + _t1765;
  const double _t1767 = _t1667*_t767 + 0.1440e4*_t1759 + 0.96e2*_t1760 + _t1766;
  const double _t1772 = _t652*gbb;
  const double _t1773 = _t166*_t1772;
  const double _t1774 = _t1769*_t238;
  const double _t1776 = 132.02868148148144*_t1555;
  const double _t1777 = _hc0[4]*_t651;
  const double _t1778 = _t1775*_t1777;
  const double _t1779 = 4.4009560493827147*_hc0[0];
  const double _t1781 = 132.02868148148144*_t1561;
  const double _t1782 = _t1559*_t651;
  const double _t1783 = 86.756314074074069*_hc0[0]*_t1782;
  const double _t1784 = _t1562*_t651;
  const double _t1785 = _hc0[0]*_t1784;
  const double _t1786 = 65.067235555555555*_t1785;
  const double _t1787 = 10.844539259259259*_t55;
  const double _t1790 = _hc0[3]*_t1789;
  const double _t1791 = 36.307887407407399*_hc0[0];
  const double _t1792 = 108.92366222222219*_t689;
  const double _t1793 = _t238*_t658;
  const double _t1794 = 536.80469333333326*_t695;
  const double _t1795 = 0.3e1*_t158;
  const double _t1796 = 0.3e1*_t399;
  const double _t1798 = (0.3e1 / 0.2e1)*_t424;
  const double _t1801 = _hc6[3]*_t423;
  const double _t1802 = _hc6[2]*_t265;
  const double _t1803 = _t423*_t707;
  const double _t1804 = _t252*_t265;
  const double _t1815 = my_piecewise3(_t51, 0, _t106*(_hc6[1]*_t1814 + _hc6[4]*_t1799 + _t104*_t1814 + _t1597*_t1799 + _t1614*_t422 + _t1616*_t422 + _t1800*_t904 + _t1800*_t905 + _t1801*_t265 + _t1801*_t722 + _t1802*_t422 + _t1803*_t265 + _t1803*_t722 + _t1804*_t422 + _t1807*_t418 + _t1807*_t723 + _t418*_t918 + _t717*_t906 + _t717*_t907 + _t723*_t918) + _t1798*_t250 + _t415*_t705 + _t416*_t724 + _t417*_t703 + _t53*my_piecewise3(_t26, 0, _t1595 + _t1797) + _t704*_t903 + (0.3e1 / 0.2e1)*_t919*_t93);
  const double _t1818 = (0.3e1 / 0.2e1)*_t412;
  const double _t1821 = _hc4[3]*_t411;
  const double _t1822 = _hc4[2]*_t283;
  const double _t1823 = _t411*_t735;
  const double _t1824 = _t274*_t283;
  const double _t1829 = my_piecewise3(_t41, 0, (0.3e1 / 0.2e1)*_t111*_t935 + _t119*(_hc4[1]*_t1828 + _hc4[4]*_t1819 + _t117*_t1828 + _t1621*_t1819 + _t1625*_t410 + _t1635*_t410 + _t1820*_t924 + _t1820*_t925 + _t1821*_t283 + _t1821*_t745 + _t1822*_t410 + _t1823*_t283 + _t1823*_t745 + _t1824*_t410 + _t1826*_t407 + _t1826*_t746 + _t407*_t934 + _t742*_t926 + _t742*_t927 + _t746*_t934) + _t1818*_t272 + _t404*_t733 + _t405*_t731 + _t406*_t747 + _t46*my_piecewise3(_t10, 0, _t1619 + _t1817) + _t732*_t923);
  const double _t1831 = _hc7[3]*_t123*_t186;
  const double _t1832 = _hc8[3]*_t126*_t185;
  const double _t1833 = _hc7[1]*(-_t1638 - _t355) + _hc7[2]*_t1640*_t760 + _hc7[4]*_t186*_t751 + _hc8[1]*(_t1639 + _t355) - _hc8[2]*_t1640*_t761 + _hc8[4]*_t185*_t759 + _t1640*_t1644 - _t1640*_t1645 - _t1830*_t944 + _t1830*_t945 + _t1831*_t291 + _t1831*_t760 + _t1832*_t293 + _t1832*_t761 + _t449*_t939 + _t449*_t988 + _t450*_t940 + _t450*(-_t1642 - _t901) + _t756*_t946 + _t758*_t943;
  const double _t1834 = _t1659*_t187;
  const double _t1835 = 0.960e3*_t1648;
  const double _t1836 = _t66*_t950;
  const double _t1837 = 0.144e3*_t1836;
  const double _t1838 = _t188*_t297;
  const double _t1839 = _t138*_t451*_t773;
  const double _t1840 = 0.96e2*_t138*_t768;
  const double _t1842 = _t187*_t766;
  const double _t1843 = _t295*_t948;
  const double _t1844 = 0.8e1*_t130*_t1662;
  const double _t1845 = _t1665*_t355;
  const double _t1846 = _t129*_t1842;
  const double _t1847 = _t1846*_t355;
  const double _t1848 = _t188*_t952;
  const double _t1850 = 0.144e3*_t1650;
  const double _t1851 = _t1671*_t764;
  const double _t1852 = _t187*_t772;
  const double _t1853 = _t1852*_t764;
  const double _t1855 = 0.12e2*_t306;
  const double _t1856 = 0.12e2*_t960;
  const double _t1857 = 0.80e2*_t1675;
  const double _t1858 = _t189*_t792;
  const double _t1860 = _t821*_t823;
  const double _t1862 = _t1861*_t440;
  const double _t1863 = _t144*_t188;
  const double _t1864 = _t781*_t964;
  const double _t1865 = _t1861*_t313;
  const double _t1866 = _t331*_t439;
  const double _t1867 = _t509*_t795;
  const double _t1868 = _t960*_t989;
  const double _t1869 = _t1691*_t970;
  const double _t1870 = _t1691*_t439;
  const double _t1871 = 0.16e2*_t1870;
  const double _t1873 = (0.1e1 / 0.2e1)*_t1696;
  const double _t1874 = _t145*_t775;
  const double _t1879 = _t974*_t994;
  const double _t1880 = _t1698*_t789;
  const double _t1882 = _t308*_t989;
  const double _t1887 = _t331*_t444;
  const double _t1888 = _t1886*_t1887;
  const double _t1891 = (0.1e1 / 0.3e1)*_t367;
  const double _t1892 = _t359*_t831*na;
  const double _t1893 = _t1006*_t136;
  const double _t1894 = _t1006*_t189;
  const double _t1895 = _t1010*_t136;
  const double _t1896 = _t432*_t444;
  const double _t1897 = _t19*_t840;
  const double _t1898 = _t834*_t836;
  const double _t1899 = _t367*na;
  const double _t1900 = (0.1e1 / 0.3e1)*_t832;
  const double _t1901 = (0.1e1 / 0.9e1)*_t832;
  const double _t1902 = _t1031*_t65;
  const double _t1903 = _t1006*_t1013;
  const double _t1905 = _t1743*_t947;
  const double _t1907 = _t8*_t801;
  const double _t1910 = _t141*_t1737;
  const double _t1911 = _t1910*_t842;
  const double _t1912 = _t1032*_t1910;
  const double _t1913 = (0.10e2 / 0.3e1)*_t836;
  const double _t1914 = _t1743*_t434;
  const double _t1915 = (0.1e1 / 0.3e1)*_t371;
  const double _t1916 = (0.1e1 / 0.3e1)*_t1021;
  const double _t1917 = _t1021*_t1753;
  const double _t1918 = (0.32e2 / 0.3e1)*_t1029;
  const double _t1919 = _t1918*_t68;
  const double _t1920 = _t451*_t948;
  const double _t1921 = _t451*_t61;
  const double _t1922 = _t1921*_t58;
  const double _t1923 = _t364*_t994;
  const double _t1924 = _t149*_t1727;
  const double _t1925 = _t1022*_t427;
  const double _t1926 = _t1031*_t427;
  const double _t1927 = _t1747*_t994;
  const double _t1928 = _t1005*_t1752;
  const double _t1929 = _t439*nb;
  const double _t1930 = _t1929*_t341;
  const double _t1931 = _t1013*_t149;
  const double _t1932 = _t1018*_t1915 + _t1018*_t1918 + _t1666*_t317 + _t1666*_t71 + _t1666*_t999 + _t1736*_t1915 + _t1736*_t1918 - _t1761 + _t1765 + _t1841*_t1921 + _t1849*_t1922 + _t1858*_t1890 + _t1889*_t428 + _t1889*_t445 + _t1890*_t966 + _t1890*_t976 + _t1890*_t978 + _t1891*_t371 + _t1915*_t1924 + _t1915*_t1927 + _t1916*_t1928 + _t1916*_t1930 + _t1916*_t1931 + _t1918*_t1924 + _t1918*_t1926 + _t1918*_t1927 + _t1919*_t1928 + _t1919*_t1930 + _t1919*_t1931 + 0.3e1*_t1920 + 0.4e1*_t1923 + (0.1e1 / 0.3e1)*_t1925 + (0.32e2 / 0.3e1)*_t377;
  const double _t1933 = 0.6e1*_t399;
  const double _t1934 = 0.4e1*_t190;
  const double _t1935 = 0.4e1*_t164;
  const double _t1936 = 0.4e1*_t452;
  const double _t1939 = _t1050*gaa;
  const double _t1940 = _t652*gaa;
  const double _t1942 = _t1772*_t454;
  const double _t1944 = _t1777*_t1943;
  const double _t1946 = _t1550*_t661;
  const double _t1947 = _t1946*_t226;
  const double _t1948 = _t684*gaa;
  const double _t1952 = _hc0[3]*_t1951;
  const double _t1955 = _hc0[3]*_t1954;
  const double _t1956 = _t226*_t652*_t661;
  const double _t1957 = _t657*gaa;
  const double _t1958 = _t1957*_t213;
  const double _t1959 = _t1949*_t657;
  const double _t1964 = _hc4[2]*_t410;
  const double _t1965 = _t274*_t410;
  const double _t1968 = my_piecewise3(_t41, 0, _t1085*_t118 + _t1086*_t284 + _t1087*_t272 + _t1096*_t111 + _t119*(_hc4[1]*_t1967 + _hc4[4]*_t1961 + _t1088*_t283 + _t1089*_t283 + _t1090*_t934 + _t1095*_t934 + _t117*_t1967 + _t1621*_t1961 + _t1821*_t1962 + _t1822*_t481 + _t1823*_t1962 + _t1824*_t481 + _t1963*_t407 + _t1963*_t746 + _t1964*_t929 + _t1965*_t929 + _t481*_t924 + _t481*_t925) + _t173*_t935 + _t176*_t923 + 0.2e1*_t404*_t412 + _t46*my_piecewise3(_t10, 0, _t1619 + _t1960));
  const double _t1971 = _hc6[2]*_t422;
  const double _t1972 = _t252*_t422;
  const double _t1976 = my_piecewise3(_t51, 0, _t105*_t1099 + _t106*(_hc6[1]*_t1975 + _hc6[4]*_t1969 + _t104*_t1975 + _t1102*_t265 + _t1103*_t265 + _t1104*_t918 + _t1105*_t918 + _t1597*_t1969 + _t1801*_t1970 + _t1802*_t489 + _t1803*_t1970 + _t1804*_t489 + _t1971*_t909 + _t1972*_t909 + _t1973*_t418 + _t1973*_t723 + _t489*_t904 + _t489*_t905) + _t1100*_t266 + _t1101*_t250 + _t1111*_t93 + _t179*_t919 + _t182*_t903 + 0.2e1*_t415*_t424 + _t53*my_piecewise3(_t26, 0, _t1595 + _t1960));
  const double _t1977 = 0.2e1*_t946;
  const double _t1978 = 0.2e1*_t943;
  const double _t1983 = _hc7[1]*_t1982 - _hc8[1]*_t1982;
  const double _t1984 = _hc7[2]*_t1979 + _hc7[4]*_t289*_t498 + _hc8[2]*_t1979 + _hc8[4]*_t294*_t494 + _t1116*_t293 + _t1117*_t291 + _t1644*_t495 + _t1645*_t496 + _t1831*_t1981 - _t1832*_t1981 + _t1977*_t939 + _t1978*_t940 - _t1980*_t449 + _t1980*_t450 + _t1983 + _t495*_t945 + _t496*_t944 - _t941 + _t942;
  const double _t1985 = _t499*_t948;
  const double _t1986 = _t818*_t956;
  const double _t1987 = _t499*_t61;
  const double _t1990 = 0.8e1*_t300;
  const double _t1991 = 0.8e1*_t302;
  const double _t1992 = _t130*_t766;
  const double _t1994 = _t1987*_t58;
  const double _t1995 = _t188*_t949;
  const double _t1996 = _t1852*_t359;
  const double _t1998 = _t1679*_t439;
  const double _t2000 = _t146*_t1866;
  const double _t2001 = _t1126*_t332;
  const double _t2002 = _t1124*_t960;
  const double _t2004 = _t1866*_t444;
  const double _t2005 = _t509*_t994;
  const double _t2008 = _t499*_t775;
  const double _t2009 = _t314*_t775;
  const double _t2010 = _t1120*_t1685;
  const double _t2011 = _t305*_t771*nb;
  const double _t2014 = _t969*_t994;
  const double _t2015 = _t305*_t967;
  const double _t2016 = _t1126*_t974;
  const double _t2017 = _t1124*_t308;
  const double _t2019 = _t44*_t509;
  const double _t2023 = _t1897*na;
  const double _t2024 = _t1899*_t836;
  const double _t2025 = (0.8e1 / 0.3e1)*_t1006;
  const double _t2026 = (0.8e1 / 0.3e1)*_t1010;
  const double _t2028 = (0.2e1 / 0.9e1)*_t832;
  const double _t2029 = _t1017*na;
  const double _t2030 = (0.4e1 / 0.9e1)*_t371;
  const double _t2031 = (0.128e3 / 0.9e1)*_t1029;
  const double _t2033 = (0.20e2 / 0.9e1)*_t836;
  const double _t2034 = _t339*_t994;
  const double _t2035 = _t2027*_t2034;
  const double _t2036 = _t1118*_t1743;
  const double _t2037 = _t1006*_t507;
  const double _t2038 = _t1126*_t339;
  const double _t2039 = _t1126*_t1747;
  const double _t2041 = _t1750*_t2040;
  const double _t2042 = _t1005*_t1929;
  const double _t2043 = _t1021*_t2042;
  const double _t2044 = (0.4e1 / 0.9e1)*_t1021;
  const double _t2045 = _t1030*_t68;
  const double _t2046 = _t149*_t2040;
  const double _t2047 = _t2042*_t68;
  const double _t2048 = _t2031*_t68;
  const double _t2052 = _t854*gbb;
  const double _t2053 = _t238*gbb;
  const double _t2056 = _t1777*_t2055;
  const double _t2060 = _hc0[3]*_t2059;
  const double _t2061 = _t2049*_t657;
  const double _t2062 = 0.3e1*_t190;
  const double _t2068 = my_piecewise3(_t41, 0, _t1085*_t1166 + (0.3e1 / 0.2e1)*_t1096*_t173 + (0.1e1 / 0.2e1)*_t111*_t1173 + (0.1e1 / 0.2e1)*_t1165*_t118 + _t1167*_t404 + _t119*(_hc4[1]*_t2067 + _hc4[4]*_t2063 + _t1088*_t2064 + _t1089*_t2064 + _t117*_t2067 + _t1170*_t407 + _t1170*_t746 + _t1172*_t1821 + _t1172*_t1823 + _t1621*_t2063 + _t1821*_t481 + _t1823*_t481 + _t1964*_t2065 + _t1965*_t2065 + _t2066*_t926 + _t2066*_t927) + _t1818*_t477 + _t46*my_piecewise3(_t10, 0, _t1619 + _t1797));
  const double _t2075 = my_piecewise3(_t51, 0, (0.1e1 / 0.2e1)*_t105*_t1176 + _t106*(_hc6[1]*_t2074 + _hc6[4]*_t2069 + _t104*_t2074 + _t1102*_t2070 + _t1103*_t2070 + _t1181*_t418 + _t1181*_t723 + _t1183*_t1801 + _t1183*_t1803 + _t1597*_t2069 + _t1801*_t489 + _t1803*_t489 + _t1971*_t2071 + _t1972*_t2071 + _t2072*_t906 + _t2072*_t907) + _t1099*_t1177 + (0.3e1 / 0.2e1)*_t1111*_t179 + _t1178*_t415 + (0.1e1 / 0.2e1)*_t1184*_t93 + _t1798*_t485 + _t53*my_piecewise3(_t26, 0, _t1595 + _t1817));
  const double _t2077 = _hc8[2]*_t496;
  const double _t2078 = _hc7[2]*_t495;
  const double _t2079 = _hc7[1]*_t355 + _hc7[4]*_t1191*_t123 - _hc8[1]*_t355 + _hc8[4]*_t1188*_t126 - _t1116*_t1830 + _t1117*_t1830 + _t1189*_t449 + _t1190*_t450 + _t1192*_t1832 + _t1193*_t1831 - _t1830*_t2077 + _t1830*_t2078 + _t1831*_t495 + _t1832*_t496 + _t1983 + _t2076*_t943 - _t2076*_t946 + _t752*_t943 - _t752*_t946;
  const double _t2080 = _t139*_t1842;
  const double _t2081 = _t826*na;
  const double _t2083 = _t1194*_t305;
  const double _t2084 = _t1198*_t308;
  const double _t2086 = _t1866*_t507;
  const double _t2087 = _t1126*_t509;
  const double _t2091 = _t1126*_t969;
  const double _t2092 = _t1010*_t189;
  const double _t2093 = _t1010*_t507;
  const double _t2094 = _t1737*_t1909;
  const double _t2095 = (0.2e1 / 0.3e1)*_t1194;
  const double _t2096 = _t1198*_t432;
  const double _t2099 = _hc13[2]*_t2098;
  const double _t2100 = _t162*_t626;
  const double _t2101 = _t2098*_t459;
  const double _t2103 = _hc13[3]*_t2102;
  const double _t2106 = _hc13[4]*_t2105;
  const double _t2107 = _hc13[1]*_hc13[3];
  const double _t2108 = _t2105*_t2107;
  const double _t2109 = ((_hc13[2]) * (_hc13[2]));
  const double _t2110 = _t2105*_t2109;
  const double _t2111 = _hc13[2]*_t459;
  const double _t2120 = _hc0[0]*_t2119;
  const double _t2121 = _t2098*_t82;
  const double _t2123 = _hc0[3]*_t2122;
  const double _t2130 = my_piecewise3(_t41, 0, 0.2e1*_t1165*_t176 + 0.2e1*_t1173*_t173 + _t119*(_hc4[1]*_t2126 + _hc4[2]*_t2125 + _hc4[2]*_t2129 + _hc4[4]*_t2124 + _t1088*_t1172 + _t1088*_t2127 + _t1088*_t481 + _t1089*_t1172 + _t1089*_t2127 + _t1089*_t481 + _t1090*_t1170 + _t1095*_t1170 + _t117*_t2126 + _t1621*_t2124 + _t2125*_t274 + _t2128*_t926 + _t2128*_t927 + _t2129*_t274) + _t46*my_piecewise3(_t10, 0, _t1619) + 0.3e1*_t477*_t482);
  const double _t2137 = my_piecewise3(_t51, 0, _t106*(_hc6[1]*_t2135 + _hc6[2]*_t2132 + _hc6[2]*_t2134 + _hc6[4]*_t2131 + _t104*_t2135 + _t1102*_t1183 + _t1102*_t2133 + _t1102*_t489 + _t1103*_t1183 + _t1103*_t2133 + _t1103*_t489 + _t1104*_t1181 + _t1105*_t1181 + _t1597*_t2131 + _t2132*_t252 + _t2134*_t252 + _t2136*_t906 + _t2136*_t907) + 0.2e1*_t1176*_t182 + 0.2e1*_t1184*_t179 + 0.3e1*_t485*_t490 + _t53*my_piecewise3(_t26, 0, _t1595 + _t1618));
  const double _t2139 = _hc7[1]*(_t138*_t984 + _t951) + _hc7[2]*(_t2138 * _t2138) + _hc7[4]*(_t497 * _t497 * _t497 * _t497) + _hc8[1]*(_t1639 + _t1960) + _hc8[2]*(_t2138 * _t2138) + _hc8[4]*(_t185 * _t185 * _t185 * _t185) + _t1116*_t1192 + _t1116*_t496 + _t1116*(-_t1643 + _t1646) + _t1117*_t1193 + _t1117*_t495 + _t1117*(_t132*_t753 + _t1643) + _t1189*_t1977 + _t1190*_t1978 + _t1192*_t2077 + _t1193*_t2078 + _t943*(_t1123 + _t727) + _t946*(_t728 + _t987);
  const double _t2140 = 0.16e2*_t1194;
  const double _t2141 = _t2140*na;
  const double _t2144 = _t1735*_t1737;
  const double _t2145 = 0.6e1*_t158;
  const double _t2147 = _hc12[4]*_t2146;
  const double _t2148 = _t194*_t634;
  const double _t2150 = _hc12[3]*_t2149;
  const double _t2151 = 43.458808148148144*_t385;
  const double _t2152 = 140.6930637037037*_t854;
  const double _t2153 = 140.6930637037037*_t1050;
  const double _t2154 = 43.586253333333325*_t652;
  const double _t2157 = 15.293422222222219*_t1554;
  const double _t2158 = 0.50978074074074065*_t1777;
  const double _t2159 = 43.458808148148144*_t238;
  const double _t2160 = 693.37272888888879*_t674;
  const double _t2161 = 49.510755555555548*_t1555;
  const double _t2162 = _t1777*_t2156;
  const double _t2163 = 1.6503585185185181*_hc0[0];
  const double _t2164 = 346.68636444444439*_t678;
  const double _t2165 = 6.6014340740740725*_t1782;
  const double _t2166 = 49.510755555555548*_t1561;
  const double _t2167 = 4.9510755555555548*_t1784;
  const double _t2168 = 140.6930637037037*_t872;
  const double _t2169 = _hc0[0]*_t2156;
  const double _t2170 = 32.533617777777778*_t1782;
  const double _t2171 = 43.586253333333325*_t669;
  const double _t2172 = 15.293422222222219*_t1569;
  const double _t2174 = 7.2643755555555547*_hc0[3];
  const double _t2175 = 3.0586844444444439*_t1572;
  const double _t2176 = 695.40607999999997*_t676;
  const double _t2177 = 244.00213333333335*_t1575;
  const double _t2179 = 347.70303999999999*_t680;
  const double _t2180 = 122.00106666666667*_t1579;
  const double _t2181 = 4.0667022222222222*_t55;
  const double _t2183 = 141.10565333333329*_t684;
  const double _t2184 = 49.510755555555548*_t1569;
  const double _t2185 = 23.517608888888887*_hc0[0];
  const double _t2186 = _hc0[3]*_t2173;
  const double _t2187 = 9.9021511111111096*_t1572;
  const double _t2188 = 346.68636444444439*_t884;
  const double _t2189 = 70.552826666666647*_t689;
  const double _t2190 = _hc0[2]*_t669;
  const double _t2191 = 29.706453333333329*_t2190;
  const double _t2192 = 115.90101333333332*_t691;
  const double _t2193 = _t1571*_t691;
  const double _t2194 = 347.70303999999999*_t693;
  const double _t2195 = _t657*_t669;
  const double _t2196 = 146.40127999999999*_t2195;
  const double _t2197 = 347.70303999999999*_t695;
  const double _t2198 = _t1569*_t55;
  const double _t2199 = 122.00106666666667*_t2198;
  const double _t2200 = 57.950506666666662*_t55;
  const double _t2201 = _t1572*_t55;
  const double _t2202 = 0.3e1*_t380;
  const double _t2206 = 25.234146666666661*_t652;
  const double _t2210 = _t1777*_t2208;
  const double _t2212 = _hc0[0]*_t2208;
  const double _t2213 = 25.234146666666661*_t669;
  const double _t2215 = 4.2056911111111104*_hc0[3];
  const double _t2216 = 402.60351999999995*_t676;
  const double _t2217 = 24.400213333333333*_t1785;
  const double _t2218 = 201.30175999999997*_t680;
  const double _t2220 = _hc0[3]*_t2214;
  const double _t2221 = 13.615457777777776*_hc0[0];
  const double _t2222 = 40.846373333333325*_t689;
  const double _t2223 = 67.100586666666658*_t691;
  const double _t2224 = 201.30175999999997*_t695;
  const double _t2225 = 33.550293333333329*_t55;
  const double _t2226 = 24.400213333333333*_t2201;
  const double _t2230 = _t663*gbb;
  const double _t2233 = 3.4410199999999991*_t1269;
  const double _t2234 = 329.40287999999998*_t676;
  const double _t2235 = _t1777*_t2231;
  const double _t2236 = 164.70143999999999*_t680;
  const double _t2237 = _t1269*_t2232;
  const double _t2238 = 33.419759999999997*_t689;
  const double _t2239 = _hc0[0]*_t2231;
  const double _t2240 = _t671*_t691;
  const double _t2241 = 54.900480000000002*_t2240;
  const double _t2242 = 164.70143999999999*_t695;
  const double _t2243 = 27.450240000000001*_t55;
  const double _t2244 = 48.800426666666667*_t2193;
  const double _t2245 = 0.2e1*_t452;
  const double _t2246 = 0.2e1*_t1264 + 0.2e1*_t1280 + 0.2e1*_t1281 + 0.2e1*_t1282 + 0.2e1*_t1283 + 0.2e1*_t1284;
  const double _t2253 = _t663*gaa;
  const double _t2255 = 1.4018970370370367*_t1269;
  const double _t2256 = _t1777*_t2254;
  const double _t2258 = _t1269*_t2251;
  const double _t2259 = _hc0[0]*_t2254;
  const double _t2260 = 0.2e1*_t1285 + 0.2e1*_t1299 + 0.2e1*_t1300 + 0.2e1*_t1301 + 0.2e1*_t1302 + 0.2e1*_t1303;
  const double _t2266 = _t1777*_t2264;
  const double _t2268 = _t1269*_t2265;
  const double _t2269 = _hc0[0]*_t2264;
  const double _t2270 = 48.800426666666667*_t1583;
  const double _t2276 = _t1777*_t2275;
  const double _t2277 = _t1269*_t2272;
  const double _t2278 = _hc0[0]*_t2275;
  const double _t2279 = 0.6e1*_t190;
  const double _t2287 = _t1777*_t2284;
  const double _t2289 = _hc0[0]*_t2284;
  const double _t2292 = _hc0[3]*_t2290;
  const double _t2293 = 0.3e1*_t516;
  const double _t2295 = _hc13[4]*_t2294;
  const double _t2296 = _t1135*_t205;
  const double _t2298 = _hc13[3]*_t2297;
  const double _t2302 = _t1777*_t2300;
  const double _t2303 = _hc0[0]*_t2300;
  const double _t2306 = _hc0[3]*_t2304;
  const double _t2307 = _hc12[4]*_t226;
  const double _t2308 = _t1540*_t226;
  const double _t2309 = _t1542*_t226;
  const double _t2310 = _t216*_t598;
  const double _t2312 = _hc12[3]*_t2311;
  const double _t2314 = _hc0[2]*_t228;
  const double _t2316 = 12.330321666666665*_t652;
  const double _t2317 = 23.517608888888887*_t232;
  const double _t2318 = 7.2643755555555547*_t238;
  const double _t2319 = 115.90101333333334*_t241;
  const double _t2320 = 57.950506666666669*_t55;
  const double _t2323 = 18.566533333333332*_t1555;
  const double _t2324 = _t1777*_t2322;
  const double _t2325 = 0.61888444444444435*_hc0[0];
  const double _t2326 = 2.4755377777777774*_t1782;
  const double _t2327 = _t2321*_t661;
  const double _t2329 = 1.856653333333333*_t1784;
  const double _t2330 = 39.918046666666662*_t684;
  const double _t2332 = _hc0[3]*_t2331;
  const double _t2333 = 6.653007777777777*_hc0[0];
  const double _t2334 = 19.959023333333331*_t689;
  const double _t2335 = 12.200106666666667*_t1782;
  const double _t2336 = 5.7350333333333321*_t1569;
  const double _t2337 = 32.787786666666662*_t691;
  const double _t2338 = 1.1470066666666665*_t1572;
  const double _t2339 = 91.500799999999998*_t1575;
  const double _t2340 = 9.1500799999999991*_t1785;
  const double _t2341 = 45.750399999999999*_t1579;
  const double _t2342 = 1.5250133333333333*_t55;
  const double _t2343 = 18.300159999999998*_t652;
  const double _t2344 = 98.36336*_t693;
  const double _t2345 = 98.36336*_t695;
  const double _t2346 = 16.393893333333331*_t55;
  const double _t2349 = _t1777*_t2348;
  const double _t2350 = _t2328*_t661;
  const double _t2352 = 25.064819999999997*_t684;
  const double _t2354 = _hc0[3]*_t2353;
  const double _t2355 = 4.1774699999999996*_hc0[0];
  const double _t2356 = 12.532409999999999*_t689;
  const double _t2357 = 20.587679999999999*_t691;
  const double _t2358 = _t2343*_t661;
  const double _t2360 = 10.293839999999999*_t55;
  const double _t2363 = _t1777*_t2362;
  const double _t2367 = _hc0[3]*_t2366;
  const double _t2368 = 1.7019322222222222*_hc0[0];
  const double _t2369 = _t238*_t626;
  const double _t2370 = 5.1057966666666665*_hc0[2];
  const double _t2371 = 8.387573333333334*_t691;
  const double _t2372 = 25.16272*_t695;
  const double _t2373 = 4.193786666666667*_t55;
  const double _t2377 = _hc0[4]*_t2325;
  const double _t2378 = 2.4755377777777774*_t1559;
  const double _t2379 = 18.566533333333332*_t1561;
  const double _t2380 = 1.856653333333333*_t1562;
  const double _t2381 = _hc0[0]*_t1559;
  const double _t2382 = 12.200106666666667*_t2381;
  const double _t2383 = _t684*gbb;
  const double _t2386 = _hc0[3]*_t2385;
  const double _t2387 = 2.4755377777777774*_hc0[0];
  const double _t2388 = 7.4266133333333322*_hc0[2];
  const double _t2389 = _t1362*_t1768;
  const double _t2390 = _hc0[0]*_t1562;
  const double _t2391 = 9.1500799999999991*_t2390;
  const double _t2392 = 1.5250133333333333*_t1581;
  const double _t2393 = 18.300159999999998*_hc0[2];
  const double _t2394 = 12.200106666666667*_t691;
  const double _t2395 = 36.600319999999996*_t657;
  const double _t2396 = 36.600319999999996*_t695;
  const double _t2397 = 6.1000533333333333*_t55;
  const double _t2399 = _t1777*_t2398;
  const double _t2400 = 18.300159999999998*_t1583;
  const double _t2406 = _hc0[3]*_t2405;
  const double _t2407 = _t1460*_t2049;
  const double _t2408 = _t79*_t857;
  const double _t2411 = _t1777*_t2410;
  const double _t2414 = _hc0[3]*_t2413;
  const double _t2415 = _t1949*_t238*_t604;
  const double _t2418 = _t1777*_t2417;
  const double _t2420 = _hc0[3]*_t2419;
  const double _t2422 = _hc13[4]*_t467;
  const double _t2423 = _t2107*_t467;
  const double _t2424 = _t2109*_t467;
  const double _t2425 = _t457*_t620;
  const double _t2427 = _hc13[3]*_t2426;
  const double _t2429 = _hc0[2]*_t468;
  const double _t2433 = _t1777*_t2432;
  const double _t2435 = _hc0[3]*_t2434;
  const double _t2436 = _t1470*_t74;
  const double _t2438 = _hc12[4]*_t2437;
  const double _t2439 = 2.5807649999999995*_hc0[2];
  const double _t2440 = _hc0[2]*_t1354;
  const double _t2441 = 8.3549400000000009*_hc0[0];
  const double _t2443 = 2.1506374999999998*_t1554;
  const double _t2444 = 0.071687916666666657*_t1777;
  const double _t2445 = 8.3549400000000009*_t232;
  const double _t2446 = 6.9624500000000005*_t1555;
  const double _t2447 = _t1777*_t2442;
  const double _t2448 = 0.23208166666666666*_hc0[0];
  const double _t2449 = 0.92832666666666663*_t1782;
  const double _t2450 = 2.5807649999999995*_t669;
  const double _t2451 = 0.43012749999999994*_hc0[3];
  const double _t2452 = 41.175360000000005*_t241;
  const double _t2453 = 20.587680000000002*_t55;
  const double _t2454 = 6.9624500000000005*_t1561;
  const double _t2455 = 0.696245*_t1784;
  const double _t2456 = _hc0[0]*_t2442;
  const double _t2457 = 4.5750400000000004*_t1782;
  const double _t2458 = _t1353*_t669;
  const double _t2459 = 8.3549399999999991*_hc0[0];
  const double _t2460 = _hc0[3]*_t1365;
  const double _t2461 = 4.1774699999999996*_t689;
  const double _t2462 = 2.1506374999999998*_t1569;
  const double _t2464 = 34.312800000000003*_t1575;
  const double _t2465 = 3.4312800000000001*_t1785;
  const double _t2466 = 17.156400000000001*_t1579;
  const double _t2467 = 0.57188000000000005*_t55;
  const double _t2468 = 6.8625600000000002*_t1583;
  const double _t2469 = 6.8625600000000002*_t691;
  const double _t2470 = 20.587679999999999*_t693;
  const double _t2471 = 6.9624500000000005*_t1569;
  const double _t2472 = _t1572*_t2442;
  const double _t2473 = 4.1774699999999996*_t2190;
  const double _t2474 = 20.587679999999999*_t55;
  const double _t2475 = 20.587679999999999*_t2195;
  const double _t2476 = 17.156400000000001*_t2198;
  const double _t2477 = 1.7205099999999998*_t652;
  const double _t2478 = 5.56996*_t660;
  const double _t2481 = 0.071687916666666657*_hc0[4];
  const double _t2482 = 5.56996*_t663;
  const double _t2483 = _hc0[4]*_t2448;
  const double _t2484 = 0.92832666666666663*_t1559;
  const double _t2485 = 1.7205099999999998*_t669;
  const double _t2487 = 0.28675166666666663*_hc0[3];
  const double _t2488 = 27.450240000000001*_t676;
  const double _t2489 = 13.72512*_t680;
  const double _t2490 = 0.696245*_t1562;
  const double _t2491 = 4.5750400000000004*_t2381;
  const double _t2492 = 5.56996*_t684;
  const double _t2493 = _hc0[3]*_t2486;
  const double _t2494 = 0.92832666666666663*_hc0[0];
  const double _t2495 = 2.78498*_t689;
  const double _t2497 = 3.4312800000000001*_t2390;
  const double _t2498 = 0.57188000000000005*_t1581;
  const double _t2499 = 6.8625600000000002*_t232;
  const double _t2500 = _hc0[2]*_t2499;
  const double _t2501 = 4.5750400000000004*_t691;
  const double _t2502 = 13.72512*_t693;
  const double _t2503 = _hc0[0]*_t2471;
  const double _t2504 = _t1572*_t2479;
  const double _t2505 = 13.72512*_t695;
  const double _t2506 = 2.2875200000000002*_t55;
  const double _t2508 = _t1777*_t2507;
  const double _t2509 = _hc0[0]*_t2457;
  const double _t2511 = _t1572*_t2507;
  const double _t2515 = _hc0[2]*_t1524;
  const double _t2516 = _t1572*_t2512;
  const double _t2517 = 4.1774699999999996*_hc0[2];
  const double _t2518 = _t1525*_t2049;
  const double _t2519 = 20.587679999999999*_t657;
  const double _t2523 = _hc0[2]*_t1483;
  const double _t2524 = _t1572*_t2520;
  const double _t2525 = _t1486*_t1768;
  const double _t2527 = _t1777*_t2526;
  const double _t2529 = _t1572*_t2526;
  const double _t2533 = _hc0[3]*_t2532;
  const double _t2535 = _t1572*_t2530;
  const double _t2536 = _t1511*_t161;
  const double _t2538 = _hc13[4]*_t2537;
  const double _t2539 = _hc0[2]*_t1458;
  const double _t2541 = _t1777*_t2540;
  const double _t2542 = _hc0[0]*_t2540;
  const double _t2543 = _t1457*_t669;
  const double _t2544 = _hc0[3]*_t1462;
  const double _t2546 = _t1572*_t2540;
  const double _t2548 = _hc12[1]*_t2547*_t35;
  const double _t2551 = _hc12[3]*_t2550;
  const double _t2556 = _hc0[2]*_t2555;
  const double _t2557 = 2.6109187499999997*_hc0[0];
  const double _t2559 = _hc0[0]*_t2558;
  const double _t2560 = 0.087030625*_hc0[4];
  const double _t2561 = 0.3481225*_t1559;
  const double _t2562 = 2.6109187499999997*_t232;
  const double _t2563 = 0.26109187499999997*_t1562;
  const double _t2564 = 1.7156400000000001*_t1559;
  const double _t2565 = 0.80648906249999996*_t1569;
  const double _t2566 = 0.1612978125*_hc0[3];
  const double _t2567 = 12.8673*_t241;
  const double _t2568 = 1.2867299999999999*_t1562;
  const double _t2569 = 6.4336500000000001*_t55;
  const double _t2570 = 0.21445500000000001*_t1581;
  const double _t2571 = 2.5734599999999999*_t232;
  const double _t2572 = _hc0[2]*_t2571;
  const double _t2574 = _t1554*_t2573;
  const double _t2576 = _hc0[0]*_t2575;
  const double _t2577 = _t1550*_t2562;
  const double _t2578 = _t1550*_t2567;
  const double _t2579 = _t6*_t72;
  const double _t2581 = _t1554*_t2580;
  const double _t2582 = _t1777*_t2580;
  const double _t2585 = _t1554*_t2584;
  const double _t2587 = _hc0[0]*_t2586;
  const double _t2589 = _hc13[1]*_t2588*_t37;
  const double _t2592 = _hc13[3]*_t2591;
  const double _t2597 = _hc0[2]*_t2596;
  const double _t2599 = _hc0[0]*_t2598;

  const double zk = _t73;
  const double dF_dna = _t160*_t6 + _t73;
  const double dF_dnb = _t192*_t6 + _t73;
  const double dF_dgaa = _t203*_t6;
  const double dF_dgab = 0;
  const double dF_dgbb = _t212*_t6;
  const double d2F_dna2 = 0.2e1*_t108 + 0.2e1*_t121 + 0.2e1*_t159 + _t382*_t6 + 0.2e1*_t78 + 0.2e1*_t91;
  const double d2F_dna_dnb = _t160 + _t192 + _t6*(_t383 + _t384 + _t400 + _t401 + _t402 + _t414 + _t426 + _t453);
  const double d2F_dnb2 = 0.2e1*_t165 + 0.2e1*_t172 + 0.2e1*_t178 + 0.2e1*_t184 + 0.2e1*_t191 + _t518*_t6;
  const double d2F_dna_dgaa = _t203 + _t542*_t6;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t212 + _t560*_t6;
  const double d2F_dnb_dgaa = _t203 + _t577*_t6;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t212 + _t595*_t6;
  const double d2F_dgaa2 = _t6*_t613;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t6*_t617;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t6*_t630;
  const double d3F_dna3 = 0.3e1*_t223 + 0.6e1*_t224 + 0.3e1*_t247 + 0.3e1*_t268 + 0.3e1*_t286 + 0.6e1*_t287 + 0.3e1*_t381 + _t6*_t848;
  const double d3F_dna2_dnb = _t1042 + _t382 + _t6*(_t1041 + _t158*_t897 + _t849 + _t895 + _t896 + _t898 + 0.2e1*_t899 + _t900 + _t921 + _t937 + 0.2e1*_t938);
  const double d3F_dna_dnb2 = _t1042 + _t518 + _t6*(_t1043 + _t1081 + _t1082 + _t1083 + _t1084 + _t1098 + _t1113 + _t1129 + _t190*_t897 + _t425*_t465 + _t452*_t493);
  const double d3F_dnb3 = _t1130*_t183 + _t1131*_t190 + _t1209*_t6 + 0.3e1*_t464 + 0.3e1*_t476 + 0.3e1*_t484 + 0.3e1*_t492 + 0.3e1*_t517;
  const double d3F_dna2_dgaa = _t1245*_t6 + 0.2e1*_t525 + 0.2e1*_t526 + 0.2e1*_t540 + 0.2e1*_t541;
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = _t1263*_t6 + 0.2e1*_t543 + 0.2e1*_t558 + 0.2e1*_t559;
  const double d3F_dna_dnb_dgaa = _t542 + _t577 + _t6*(_t1264 + _t1280 + _t1281 + _t1282 + _t1283 + _t1284);
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = _t560 + _t595 + _t6*(_t1285 + _t1299 + _t1300 + _t1301 + _t1302 + _t1303);
  const double d3F_dnb2_dgaa = _t1319*_t6 + 0.2e1*_t561 + 0.2e1*_t575 + 0.2e1*_t576;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _t1341*_t6 + 0.2e1*_t584 + 0.2e1*_t585 + 0.2e1*_t593 + 0.2e1*_t594;
  const double d3F_dna_dgaa2 = _t1381*_t6 + _t613;
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = _t1394*_t6 + _t617;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = _t1416*_t6 + _t630;
  const double d3F_dnb_dgaa2 = _t1438*_t6 + _t613;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = _t1446*_t6 + _t617;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _t1468*_t6 + _t630;
  const double d3F_dgaa3 = _t1496*_t6;
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = _t1503*_t6;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = _t1509*_t6;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _t1529*_t6;
  const double d4F_dna4 = _t6*(0.4e1*_t120*_t642 + _t1594*_t697 + _t1617*_t49 + _t1637*_t39 + 0.6e1*_t222*_t285 + 0.6e1*_t246*_t380 + _t47*(-49.501213827160491*_hc12[0]*_t1533 + 526.0488177777778*_hc12[0]*_t1534 - 36.554742518518509*_hc12[0]*_t1536 - 3.4814040493827152*_hc12[0]*_t1539 + 78.845724444444429*_hc12[0]*_t1541 + 59.134293333333325*_hc12[0]*_t1543 - 109.66422755555556*_hc12[1]*_hc12[2]*_t1535 - 92.90997056790124*_t1531*_t601 + 263.0244088888889*_t1532*_t38 + 22.68224*_t1532 + 140.13595555555554*_t1533*_t38 + 12.0848*_t1533 - 92.90997056790124*_t1534 + 206.97002666666663*_t1535*_t640 + 620.91007999999988*_t1535*_t641 + 103.48501333333331*_t1536*_t38 + 8.9241599999999988*_t1536 + 118.26858666666665*_t1538*_t1544 + 9.8557155555555536*_t1539*_t38 + 0.84991999999999979*_t1539 - 13.925616197530861*_t1541 - 10.444212148148146*_t1543) + _t56*(-_t1024*_t1726 + _t1025*_t1729 + _t1025*_t1731 - _t1036*_t1725 - _t132*_t1674*_t793 + _t135*_t952*_t963 - _t136*_t1734*_t511 - _t143*_t1681*_t66 - _t1617 - _t1637 + _t1647*_t296 + _t1647*_t981 - _t1649 - 0.576e3*_t1650 - 0.480e3*_t1651 - _t1653*_t295 - 0.192e3*_t1654 - _t1655 - 0.48e2*_t1657 - _t1658*_t300 + _t1658*_t302 + 0.4e1*_t1660 + _t1661*_t774 + _t1664 + _t1665*_t963 + _t1667*_t1668 + _t1669*_t1670 + 0.960e3*_t1672 - _t1673*_t1699 - _t1673*_t1700 - _t1673*_t826 - _t1676 - _t1678*_t322 - _t1678*_t329 - 0.40e2*_t1680 - _t1682*_t1683 - 0.8e1*_t1684 + 0.8e1*_t1686 + _t1687*_t1716*na + _t1687*_t306 + _t1688*_t788*_t960 + _t1689*_t782 + _t1690*_t782 + 0.64e2*_t1692 + _t1693*_t1694 + _t1693*_t1695 - _t1696*_t1697 - _t1702*_t1703 - _t1702*_t1704 - _t1707*_t1708 - _t1707*_t1709 + _t1715*_t788*_t971 + _t1717*_t1718*_t795 + _t1721*_t322 + _t1721*_t329 + _t1722*_t793 - _t1723*_t1724 - _t1725*_t1740 - _t1725*_t834 - _t1726*_t1728 + _t1730*_t800 + _t1731*_t1732 + _t1731*_t1758 - _t1733*_t511 - _t1735*_t1738 - _t1735*_t1739 - _t1742*_t1745 - _t1744*_t762 + _t1746*_t1748 + _t1748*_t1755 + (0.2e1 / 0.3e1)*_t1751 + _t1753*_t1754 + _t1756*_t1757 + _t1767 - _t304*_t796 - _t304*_t798 - _t801*_t970 - 0.2096e4 / 0.27e2*_t841 + _t991*(-_t138*_t1711 + _t1714)) + _t72*(390.40341333333333*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1548*_t1549*_t668 + 538.56699654320983*_hc0[0]*_hc0[1]*_t1*_t1537*_t225*_t237 + 132.02868148148147*_hc0[0]*_hc0[1]*_t1*_t1548*_t1549*_t1568 + 435.69464888888882*_hc0[0]*_hc0[2]*_t1545*_t648*_t651 + 26.40573629629629*_hc0[0]*_hc0[3]*_t1*_t1548*_t1549*_t668 + 2147.218773333333*_hc0[0]*_t1545*_t232*_t648*_t651 + 79.217208888888877*_hc0[1]*_hc0[2]*_t1*_t1548*_t1549*_t668 + 111.21716493827161*_hc0[1]*_t1*_t1530*_t80*gaa + 1327.1004918518518*_hc0[1]*_t1*_t1537*_t225*_t237*_t55 + 134.58211555555553*_hc0[1]*_t1*_t1545*_t648*_t668 + 325.33617777777778*_hc0[1]*_t1*_t1548*_t1549*_t1568*_t55 + 166.35844839506171*_hc0[2]*_t1537*_t225*_t227 + 1073.6093866666665*_hc0[2]*_t1545*_t55*_t648*_t651 + 40.782459259259255*_hc0[2]*_t1548*_t1549*_t1550 + 22.430352592592588*_hc0[3]*_t1*_t1545*_t237*_t648 + 65.067235555555555*_hc0[3]*_t1*_t1548*_t1549*_t55*_t668 + 1.3594153086419749*_hc0[4]*_t1548*_t1549*_t651 + 130.13447111111111*_t1*_t1548*_t1549*_t668*_t691 - _t1050*_t1551 - _t1538*_t1567 - _t1538*_t1574 - _t1538*_t1578 + 435.69464888888882*_t1545*_t232*_t648*_t651 - _t1546*_t1547 - _t1546*_t1584 - _t1546*_t1589 - _t1546*_t1591 - _t1546*_t1592 - _t1551*_t854 - _t1552*_t1570 - _t1552*_t1573 - _t1552*_t1576 - _t1552*_t1580 - 130.13447111111111*_t1552*_t1583 - _t1553*_t1555 - _t1553*_t1561 - _t1556*_t1560 - _t1556*_t1563 - _t1556*_t1582 - _t1557*_t1558 - _t1557*_t1566 - _t1557*_t1577 - _t1564*_t1565 - _t1564*_t1588 - _t1585*_t1590 - _t1586*_t1587 - _t1586*_t1593) + 0.4e1*_t748*_t77 + 0.4e1*_t846*_t90) + 0.4e1*_t643 + 0.12e2*_t644 + 0.4e1*_t698 + 0.12e2*_t699 + 0.12e2*_t700 + 0.4e1*_t726 + 0.4e1*_t749 + 0.12e2*_t750 + 0.4e1*_t847;
  const double d4F_dna3_dnb = 0.3e1*_t1041 + _t158*_t1933 + _t6*(0.3e1*_t1040*_t90 + _t164*_t725 + _t171*_t846 + _t177*_t642 + _t1795*_t894 + _t1796*_t380 + _t1815*_t49 + _t1829*_t39 + _t190*_t697 + 0.3e1*_t222*_t413 + 0.3e1*_t246*_t452 + _t56*(-_t1001*_t248 - _t1010*_t1749*_t8 - _t1017*_t1901 - _t1017*_t1911 - _t1019*_t837 - _t1024*_t1900 + _t1025*_t1746 + _t1025*_t1755 - _t1033*_t837 - _t1036*_t1913 + _t1195*_t947 - _t1197*_t793 + _t135*_t355*_t949 - 0.360e3*_t1651 - 0.48e2*_t1654 - 0.36e2*_t1657 + 0.3e1*_t1660 - _t1668*_t1841 + _t1670*_t1849 - 0.30e2*_t1680 + _t1681*_t332 - 0.2e1*_t1684 + 0.4e1*_t1686 + _t1689*_t729 + _t1690*_t729 - _t1693*_t1699 - _t1693*_t1700 - _t1693*_t826 + _t1694*_t1872 + _t1695*_t1872 - _t1697*_t1914 - _t1703*_t1881 - _t1704*_t1881 - _t1708*_t431 - _t1709*_t431 + _t1716*_t1886*_t947 + _t1718*_t1886*_t994 + _t1721*_t793 - _t1724*_t1891 - _t1728*_t1900 + _t1732*_t1746 + _t1732*_t1755 - _t1733*_t1904 - _t1734*_t1906 - _t1738*_t1909 - _t1739*_t1909 - _t1740*_t1913 - _t1745*_t435 + _t1748*_t1915 + _t1748*_t1918 + _t1753*_t1757 + _t1756*_t1916 + _t1756*_t1919 - _t1815 + _t1816*_t1848 - _t1829 + _t1833*_t296 + _t1833*_t981 + _t1834 - _t1835 - _t1837 - 0.144e3*_t1838 - _t1839 - _t1840 - _t1842*_t816 + 0.3e1*_t1843 + _t1844 + _t1845 + _t1847 + _t1850 + _t1851 + _t1853 - _t1854*_t309 - _t1854*_t316 + _t1855*_t295 + _t1856*_t328 - _t1857 - _t1858*_t783 - _t1859*_t322 - _t1859*_t329 - _t1860*_t439 - _t1862 - 0.6e1*_t1863 - _t1864 + _t1865 + _t1866*_t328*_t701 + _t1867*_t701 + _t1868*_t701 + _t1869 + _t1871 - _t1873*_t947 - _t1874*_t762 - _t1876*_t428 - _t1876*_t445 - _t1877*_t1879 - _t1878*_t792 - _t1880*_t947 - _t1881*_t1882 - _t1881*_t982 - _t1881*_t983 + _t1883*_t762*_t969 + _t1886*_t989*_t992 + _t1888*_t795 + _t1890*_t322 + _t1890*_t329 - _t1892*_t368 - _t1893*_t248 - _t1893*_t270 - _t1894*_t248 - _t1895*_t248 - _t1896*_t248 - _t1897*_t842 - 0.10e2 / 0.3e1*_t1898 - _t1899*_t837 - _t1901*_t1902 - _t1903*_t270 - _t1904*_t1905 - _t1907*_t795 - _t1908*_t432*_t8 - 0.524e3 / 0.27e2*_t1912 + (0.2e1 / 0.3e1)*_t1917 + _t1932 - _t24*_t796 - _t24*_t798 + _t306*_t701*_t947 - 0.4e1*_t336 + _t365*_t993 + _t365*_t995 - 0.4e1*_t436 - _t437*_t762 - _t438*_t762 + _t506*_t788*_t975 + _t762*_t980 - _t770*_t947 - _t783*_t966 - _t783*_t976 - _t783*_t978 + _t788*_t990 - _t790 - _t791 - _t794 - _t797 - _t799 - _t802*_t994 - _t819*_t956 - _t827 - 0.524e3 / 0.9e1*_t841 + _t991*(-_t138*_t1884 + _t138*_t1885 + _t1713)) + _t72*(390.40341333333333*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t166*_t648*_t649*_t668*gbb + 132.02868148148147*_hc0[0]*_hc0[1]*_t1*_t1568*_t166*_t648*_t649*gbb + 84.718403950617287*_hc0[0]*_hc0[1]*_t1*_t166*_t237*_t631*gaa*gbb + 217.84732444444438*_hc0[0]*_hc0[2]*_t166*_t225*_t645*_t651*gbb + 26.40573629629629*_hc0[0]*_hc0[3]*_t1*_t166*_t648*_t649*_t668*gbb + 1073.6093866666665*_hc0[0]*_t166*_t225*_t232*_t645*_t651*gbb + 79.217208888888877*_hc0[1]*_hc0[2]*_t1*_t166*_t648*_t649*_t668*gbb + 325.33617777777778*_hc0[1]*_t1*_t1568*_t166*_t55*_t648*_t649*gbb + 67.291057777777766*_hc0[1]*_t1*_t166*_t225*_t645*_t668*gbb + 208.75738074074076*_hc0[1]*_t1*_t166*_t237*_t55*_t631*gaa*gbb + 40.782459259259255*_hc0[2]*_t1550*_t166*_t648*_t649*gbb + 536.80469333333326*_hc0[2]*_t166*_t225*_t55*_t645*_t651*gbb + 26.168744691358022*_hc0[2]*_t166*_t227*_t631*gaa*gbb + 11.215176296296294*_hc0[3]*_t1*_t166*_t225*_t237*_t645*gbb + 65.067235555555555*_hc0[3]*_t1*_t166*_t55*_t648*_t649*_t668*gbb + 1.3594153086419749*_hc0[4]*_t166*_t648*_t649*_t651*gbb + 130.13447111111111*_t1*_t166*_t648*_t649*_t668*_t691*gbb - _t1560*_t1780 - _t1563*_t1780 - _t1570*_t1775 - _t1573*_t1775 - _t1576*_t1775 - _t1580*_t1775 - 130.13447111111111*_t1583*_t1775 + 217.84732444444438*_t166*_t225*_t232*_t645*_t651*gbb - 26.168744691358022*_t1768*_t1774 - 536.80469333333326*_t1768*_t1793 - 417.51476148148151*_t1769*_t1771*_t241 - 208.75738074074076*_t1770*_t678 - 84.718403950617287*_t1770*_t854 - 84.718403950617287*_t1771*_t631*_t857 - 67.291057777777766*_t1773*_t646 - _t1775*_t1776 - _t1775*_t1781 - _t1775*_t1783 - _t1775*_t1786 - _t1778*_t1779 - _t1778*_t1787 - _t1788*_t1792 - _t1788*_t1794 - 217.84732444444441*_t1788*_t684 - 178.93489777777773*_t1789*_t691 - _t1790*_t1791 - 89.467448888888867*_t1790*_t55) + 0.3e1*_t77*_t936) + _t848 + 0.3e1*_t849 + 0.3e1*_t895 + 0.3e1*_t896 + 0.3e1*_t898 + 0.6e1*_t899 + 0.3e1*_t900 + 0.3e1*_t921 + 0.3e1*_t937 + 0.6e1*_t938;
  const double d4F_dna2_dnb2 = 0.2e1*_t1041 + 0.2e1*_t1043 + 0.2e1*_t1081 + 0.2e1*_t1082 + 0.2e1*_t1083 + 0.2e1*_t1084 + 0.2e1*_t1098 + 0.2e1*_t1113 + 0.2e1*_t1129 + _t1594*_t399 + _t171*_t1936 + _t1934*_t399 + _t1935*_t425 + _t6*(_t1040*_t493 + _t1080*_t1243 + 0.2e1*_t1097*_t77 + 0.2e1*_t1128*_t90 + _t1317*_t894 + _t1936*_t399 + _t1968*_t39 + _t1976*_t49 + _t222*_t483 + _t246*_t516 + _t267*_t463 + _t380*_t475 + _t465*_t920 + _t56*(-_t1000*_t1724 - _t1000*_t1892 - _t1001*_t1741 - _t1001*_t2027 - _t1002*_t796 - _t1003*_t1010*_t328 - _t1003*_t1905 - _t1003*_t2036 - _t1003*_t2037 - _t1005*_t1007*_t1734 - _t1005*_t2025 - _t1005*_t2035 - _t1007*_t1202 - _t1007*_t2038*_t341 - _t1010*_t1013*_t1741 + (0.4e1 / 0.9e1)*_t1013*_t1750 - 0.8e1 / 0.3e1*_t1013*_t432 - _t1014*_t1908 - _t1014*_t328 - _t1017*_t2028 + _t1018*_t2030 + _t1018*_t2031 - _t1019*_t2033 + _t1020*_t1748 + _t1020*_t2039 + (0.2e1 / 0.9e1)*_t1023 - _t1024*_t2028 + _t1026*_t1732 + _t1026*_t2029 + _t1027 + _t1030*_t1748 + _t1030*_t2039 + _t1032*_t1034 - _t1033*_t2033 + _t1034*_t1732 + _t1034*_t1758 + _t1034*_t2029 + _t1034*_t2047 + _t1035 - _t1036*_t2033 + _t1038*_t1922 + _t1118*_t1716*_t511 - _t1118*_t1990 + _t1118*_t1991 - _t1118*_t2009 - _t1118*_t2015 + _t1118*_t307 - _t1119*_t322 - _t1119*_t329 + _t1124*_t511*_t992 - _t1124*_t514*na - _t1125*_t1997 + _t1125*_t2021 + _t1126*_t328*_t506*_t69 - _t1205*_t2026 + _t146*_t1867 + _t146*_t1868 + 0.96e2*_t1650 - 0.240e3*_t1651 - _t1656*_t1989 + 0.2e1*_t1660 + _t1668*_t1988 + _t1668*_t1993 + _t1670*_t360 - 0.160e3*_t1672 - _t1674*_t826 - 0.20e2*_t1680 + _t1682*_t310 + (0.4e1 / 0.3e1)*_t1686 + _t1688*_t2004 + _t1688*_t2005 - 0.32e2 / 0.3e1*_t1692 + _t1694*_t825 + _t1695*_t825 - _t1705*_t309 - _t1705*_t316 - _t1705*_t428 - _t1705*_t445 - _t1706*_t1858 - _t1706*_t793 - _t1706*_t966 - _t1706*_t976 - _t1706*_t978 - _t1707*_t1879 - _t1707*_t2014 - _t1710*_t2011 - _t1710*_t826 + _t1723*_t371 - _t1728*_t2028 + _t1736*_t2030 + _t1736*_t2031 - _t1738*_t2032 - _t1739*_t2032 - _t1740*_t2033 - _t1741*_t1896 - _t1741*_t1903 + (0.1e1 / 0.9e1)*_t1751 + _t1756*_t2045 - 0.480e3*_t1759 - 0.32e2*_t1760 + _t1766 + 0.2e1*_t1834 + 0.96e2*_t1836 - _t1842*_t1989 + _t1843 - _t1848*_t951 - _t1858*_t1997 + _t1858*_t2022 + (0.32e2 / 0.3e1)*_t1870 - _t1882*_t967 + _t1887*_t2020*_t994 + _t1887*_t971 - _t1894*_t2027 - 0.20e2 / 0.9e1*_t1898 - _t1902*_t2028 + _t1908*_t2000 - 0.1048e4 / 0.27e2*_t1910*_t2029 - 0.1048e4 / 0.27e2*_t1912 + (0.2e1 / 0.9e1)*_t1917 + 0.4e1*_t1920 - _t1921*_t66*_t963 + (0.16e2 / 0.3e1)*_t1923 + _t1924*_t2030 + _t1924*_t2031 + (0.4e1 / 0.9e1)*_t1925 + _t1926*_t2031 + _t1927*_t2030 + _t1927*_t2031 + _t1928*_t2044 + _t1928*_t2048 + _t1930*_t2044 + _t1930*_t2048 + _t1931*_t2048 - _t1968 - _t1976 + _t1984*_t296 + _t1984*_t981 + _t1985 - 0.240e3*_t1986 - _t1987*_t1988 + _t1987*_t1993 - _t1990*_t947 - _t1991*_t947 - _t1992*_t301 + _t1992*_t500 + _t1994*_t360 + _t1995*_t951 + 0.160e3*_t1996 - _t1997*_t966 - _t1997*_t976 - _t1997*_t978 - 0.20e2*_t1998 + _t1999*_t313 + _t1999*_t440 + _t2000*_t328 + _t2001*_t304 + _t2002*_t304 + _t2003*_t995 + _t2006*_t428 + _t2006*_t445 + _t2007*_t428 + _t2007*_t445 - _t2008*_t310 - _t2009*_t947 + (0.4e1 / 0.3e1)*_t2010 - _t2012*_t309 - _t2012*_t428 - _t2012*_t445 - _t2013*_t792 - _t2013*_t975 - _t2015*_t947 - _t2016*_t967 - _t2017*_t967 + _t2019*_t511*_t947 + _t2021*_t793 + _t2022*_t966 + _t2022*_t976 + _t2022*_t978 - 0.1048e4 / 0.27e2*_t2023 - 0.20e2 / 0.9e1*_t2024 - _t2025*_t341 - _t2026*_t341 - _t2035*_t341 + (0.1e1 / 0.9e1)*_t2041 + (0.2e1 / 0.9e1)*_t2043 + _t2045*_t2046 + _t304*_t507*_t992 + _t309*_t998 + _t316*_t998 + _t322*_t997 + _t329*_t997 - 0.8e1 / 0.3e1*_t336 + 0.96e2*_t366 + (0.128e3 / 0.9e1)*_t377 - 0.8e1 / 0.3e1*_t433 - 0.8e1 / 0.3e1*_t436 - 0.8e1 / 0.3e1*_t439*_t801 - 0.8e1 / 0.3e1*_t446 + _t501*_t947 - _t502*_t505 - _t502*_t508 + _t505*_t997 + _t506*_t507*_t69*_t795 - _t507*_t514 - _t507*_t69*_t972 + _t508*_t997 + _t509*_t970 - _t66*_t767*_t951 - 0.1048e4 / 0.27e2*_t841 + 0.16e2*_t958 + 0.16e2*_t959 + 0.16e2*_t961 - _t967*_t982 - _t967*_t983 + _t991*(_t1713 + _t1960)) + _t72*(390.40341333333333*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t225*_t226*_t466*_t467*_t668 + 132.02868148148147*_hc0[0]*_hc0[1]*_t1*_t1568*_t225*_t226*_t466*_t467 + 66.564460246913569*_hc0[0]*_hc0[1]*_t1*_t213*_t237*_t454*gaa*gbb + 72.615774814814813*_hc0[0]*_hc0[2]*_t213*_t466*_t467*_t651*gaa + 72.615774814814799*_hc0[0]*_hc0[2]*_t225*_t226*_t454*_t651*gbb + 26.40573629629629*_hc0[0]*_hc0[3]*_t1*_t225*_t226*_t466*_t467*_t668 - 12.102629135802468*_hc0[0]*_t1952 - 12.102629135802466*_hc0[0]*_t1955 + 357.86979555555558*_hc0[0]*_t213*_t232*_t466*_t467*_t651*gaa + 357.86979555555553*_hc0[0]*_t225*_t226*_t232*_t454*_t651*gbb + 79.217208888888877*_hc0[1]*_hc0[2]*_t1*_t225*_t226*_t466*_t467*_t668 + 325.33617777777778*_hc0[1]*_t1*_t1568*_t225*_t226*_t466*_t467*_t55 + 164.02365629629631*_hc0[1]*_t1*_t213*_t237*_t454*_t55*gaa*gbb + 22.430352592592588*_hc0[1]*_t1*_t213*_t466*_t467*_t668*gaa + 22.430352592592588*_hc0[1]*_t1*_t225*_t226*_t454*_t668*gbb + 40.782459259259255*_hc0[2]*_t1550*_t225*_t226*_t466*_t467 + 20.561156543209872*_hc0[2]*_t213*_t227*_t454*gaa*gbb + 178.93489777777779*_hc0[2]*_t213*_t466*_t467*_t55*_t651*gaa + 178.93489777777776*_hc0[2]*_t225*_t226*_t454*_t55*_t651*gbb + 3.7383920987654311*_hc0[3]*_t1*_t213*_t237*_t466*_t467*gaa + 3.7383920987654311*_hc0[3]*_t1*_t225*_t226*_t237*_t454*gbb + 65.067235555555555*_hc0[3]*_t1*_t225*_t226*_t466*_t467*_t55*_t668 + 1.3594153086419749*_hc0[4]*_t225*_t226*_t466*_t467*_t651 + 130.13447111111111*_t1*_t225*_t226*_t466*_t467*_t668*_t691 - _t1560*_t1945 - _t1563*_t1945 - _t1570*_t1943 - _t1573*_t1943 - _t1576*_t1943 - _t1580*_t1943 - _t1776*_t1943 - _t1779*_t1944 - _t1783*_t1943 - _t1786*_t1943 - _t1787*_t1944 - 66.564460246913569*_t1937*_t1939 - 20.561156543209872*_t1938*_t238 - 328.04731259259262*_t1938*_t674 - 164.02365629629631*_t1938*_t678 - 66.564460246913569*_t1938*_t854 - 22.430352592592588*_t1940*_t1941 - 72.615774814814813*_t1941*_t1948 - 22.430352592592588*_t1942*_t240 - 132.02868148148144*_t1947*_t473 - 72.615774814814799*_t1949*_t240*_t684 - 36.307887407407406*_t1950*_t689 - 178.93489777777779*_t1950*_t695 - 59.644965925925931*_t1951*_t691 - 29.822482962962965*_t1952*_t55 - 36.307887407407399*_t1953*_t689 - 178.93489777777776*_t1953*_t695 - 59.644965925925924*_t1954*_t691 - 29.822482962962962*_t1955*_t55 - 130.13447111111111*_t1956*_t473 - 178.93489777777779*_t1958*_t238*_t473 - 178.93489777777776*_t1959*_t238*_t240 + 72.615774814814813*_t213*_t232*_t466*_t467*_t651*gaa + 72.615774814814799*_t225*_t226*_t232*_t454*_t651*gbb)) + 0.2e1*_t849 + 0.2e1*_t895 + 0.2e1*_t896 + 0.2e1*_t898 + 0.4e1*_t899 + 0.2e1*_t900 + 0.2e1*_t921 + 0.2e1*_t937 + 0.4e1*_t938;
  const double d4F_dna_dnb3 = 0.3e1*_t1043 + 0.3e1*_t1081 + 0.3e1*_t1082 + 0.3e1*_t1083 + 0.3e1*_t1084 + 0.3e1*_t1098 + 0.3e1*_t1113 + 0.3e1*_t1129 + _t1130*_t425 + _t1131*_t452 + _t1209 + _t190*_t1933 + _t6*(_t107*_t1143 + _t1080*_t2062 + _t1112*_t1163 + _t1128*_t1187 + _t1145*_t425 + _t1161*_t158 + _t1164*_t452 + _t1174*_t77 + _t1207*_t90 + _t1796*_t516 + _t2068*_t39 + _t2075*_t49 + _t56*(-_t1001*_t270 - _t1013*_t1206 - _t1017*_t1900 - _t1019*_t1913 + (0.2e1 / 0.3e1)*_t1023 - _t1024*_t1901 - _t1024*_t1911 + _t1032*_t1755 - _t1032*_t2094 - _t1033*_t1913 - _t1036*_t837 - _t1118*_t1195 - _t1118*_t1873 - _t1118*_t1880 + _t1118*_t1886*_t2019 + _t1118*_t306*_t729 - _t1118*_t770 + _t1124*_t1866*_t729*nb - _t1124*_t1904*_t432 - _t1125*_t1197 + _t1125*_t1721 + _t1126*_t1888 - _t1126*_t1907 - _t1127*_t24 - _t1194*_t1874 + _t1194*_t1883*_t974 + _t1194*_t437 - _t1194*_t438 - _t1197*_t1858 - _t1197*_t966 - _t1197*_t976 - _t1197*_t978 + _t1198*_t506*_t792 - _t1199 - _t1200 - _t1201 - _t1202*_t24 - _t1203 - _t1204 - _t1205*_t2034*_t270 - 0.524e3 / 0.27e2*_t141*_t1739 - _t1656*_t816 + _t1660 - _t1677*_t826 + _t1715*_t2085*_t994 + _t1720*_t428 + _t1720*_t445 - _t1724*_t368 - _t1728*_t1901 - _t1740*_t837 + _t1746*_t2029 + _t1755*_t2029 + _t1757*_t2042 - _t1816*_t1995 + 0.3e1*_t1834 + _t1835 + _t1837 + 0.96e2*_t1838 + _t1839 + _t1840 - _t1841*_t1987 - _t1844 - _t1845 - _t1847 + _t1848*_t355 + _t1849*_t1994 - _t1850 - _t1851 - _t1853 - _t1854*_t428 - _t1854*_t445 + _t1855*_t499 + _t1856*_t507 + _t1857 - _t1859*_t505 - _t1859*_t508 - _t1860*_t312 + _t1862 + 0.4e1*_t1863 + _t1864 - _t1865 - _t1869 - _t1871 - _t1876*_t309 - _t1877*_t2014 - _t1878*_t975 - _t1881*_t2016 - _t1881*_t2017 - _t1881*_t2091 + _t1890*_t505 + _t1890*_t508 - _t1891*_t1892 - _t1894*_t270 - _t1895*_t270 - _t1896*_t270 - 0.10e2 / 0.9e1*_t1898 - _t1900*_t1902 - _t1904*_t2036 - _t1904*_t2037 - _t1904*_t2093 - _t1906*_t2038 - _t1914*_t2095 + _t1915*_t2039 + _t1916*_t2046 + _t1918*_t2039 + _t1919*_t2046 + _t1932 + 0.3e1*_t1985 - 0.360e3*_t1986 - 0.30e2*_t1998 + _t2001*_t729 + _t2002*_t729 + _t2004*_t962 + _t2005*_t962 + 0.4e1*_t2010 - _t2011*_t825 - 0.524e3 / 0.9e1*_t2023 - 0.10e2 / 0.3e1*_t2024 - _t2029*_t2094 + (0.2e1 / 0.3e1)*_t2043 - _t2068 - _t2075 + _t2079*_t296 + _t2079*_t981 - 0.36e2*_t2080 - 0.288e3*_t2081 + _t2082*_t2083 + _t2082*_t2084 - _t2083*_t431 - _t2084*_t431 + _t2085*_t992 + _t2086*_t701 + _t2087*_t701 - _t2089*_t428 - _t2089*_t445 - _t2090*_t792 - _t2090*_t975 - _t2092*_t248 - _t2092*_t270 - _t2096*_t435 - 0.4e1*_t433 - 0.4e1*_t446 + 0.24e2*_t510 - _t819*_t957 - 0.524e3 / 0.27e2*_t841 + _t991*(_t138*_t1884 - _t138*_t1885 + _t1713)) + _t72*(390.40341333333333*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1148*_t1149*_t668*_t79*gaa + 84.718403950617272*_hc0[0]*_hc0[1]*_t1*_t1132*_t237*_t79*gaa*gbb + 132.02868148148147*_hc0[0]*_hc0[1]*_t1*_t1148*_t1149*_t1568*_t79*gaa + 217.84732444444438*_hc0[0]*_hc0[2]*_t1146*_t466*_t651*_t79*gaa + 26.40573629629629*_hc0[0]*_hc0[3]*_t1*_t1148*_t1149*_t668*_t79*gaa + 1073.6093866666665*_hc0[0]*_t1146*_t232*_t466*_t651*_t79*gaa + 79.217208888888877*_hc0[1]*_hc0[2]*_t1*_t1148*_t1149*_t668*_t79*gaa + 208.75738074074073*_hc0[1]*_t1*_t1132*_t237*_t55*_t79*gaa*gbb + 67.291057777777766*_hc0[1]*_t1*_t1146*_t466*_t668*_t79*gaa + 325.33617777777778*_hc0[1]*_t1*_t1148*_t1149*_t1568*_t55*_t79*gaa + 26.168744691358022*_hc0[2]*_t1132*_t227*_t79*gaa*gbb + 536.80469333333326*_hc0[2]*_t1146*_t466*_t55*_t651*_t79*gaa + 40.782459259259255*_hc0[2]*_t1148*_t1149*_t1550*_t79*gaa + 11.215176296296294*_hc0[3]*_t1*_t1146*_t237*_t466*_t79*gaa + 65.067235555555555*_hc0[3]*_t1*_t1148*_t1149*_t55*_t668*_t79*gaa + 1.3594153086419749*_hc0[4]*_t1148*_t1149*_t651*_t79*gaa + 130.13447111111111*_t1*_t1148*_t1149*_t668*_t691*_t79*gaa - _t1051*_t2051 + 217.84732444444438*_t1146*_t232*_t466*_t651*_t79*gaa - 67.291057777777766*_t1147*_t1940*_t79 - 536.80469333333326*_t1158*_t2061 - _t1560*_t2057 - _t1563*_t2057 - _t1570*_t2055 - _t1573*_t2055 - _t1576*_t2055 - _t1580*_t2055 - 130.13447111111111*_t1583*_t2055 - _t1776*_t2055 - _t1779*_t2056 - _t1781*_t2055 - _t1783*_t2055 - _t1786*_t2055 - _t1787*_t2056 - _t1791*_t2060 - _t1792*_t2058 - _t1794*_t2058 - 26.168744691358022*_t2050*_t2053 - _t2051*_t2052 - 417.51476148148146*_t2054*_t674 - 208.75738074074073*_t2054*_t678 - 217.84732444444438*_t2058*_t684 - 178.93489777777776*_t2059*_t691 - 89.467448888888882*_t2060*_t55));
  const double d4F_dnb4 = 0.4e1*_t1144 + 0.4e1*_t1162 + 0.4e1*_t1175 + 0.4e1*_t1186 + 0.4e1*_t1208 + 0.12e2*_t164*_t491 + 0.12e2*_t171*_t516 + 0.12e2*_t183*_t463 + 0.12e2*_t190*_t475 + _t6*(0.4e1*_t1143*_t183 + _t1161*_t1934 + _t1185*_t1935 + 0.4e1*_t1207*_t171 + _t2130*_t39 + _t2137*_t49 + 0.6e1*_t463*_t491 + 0.6e1*_t475*_t516 + _t54*(-49.501213827160491*_hc13[0]*_t2100 + 526.0488177777778*_hc13[0]*_t2101 - 36.554742518518509*_hc13[0]*_t2103 - 3.4814040493827152*_hc13[0]*_t2106 + 78.845724444444429*_hc13[0]*_t2108 + 59.134293333333325*_hc13[0]*_t2110 - 109.66422755555556*_hc13[1]*_hc13[2]*_t2102 + 206.97002666666663*_t1141*_t2102 + 620.91007999999988*_t1142*_t2102 - 92.90997056790124*_t2098*_t623 + 263.0244088888889*_t2099*_t48 + 22.68224*_t2099 + 140.13595555555554*_t2100*_t48 + 12.0848*_t2100 - 92.90997056790124*_t2101 + 103.48501333333331*_t2103*_t48 + 8.9241599999999988*_t2103 + 118.26858666666665*_t2105*_t2111 + 9.8557155555555536*_t2106*_t48 + 0.84991999999999979*_t2106 - 13.925616197530861*_t2108 - 10.444212148148146*_t2110) + _t56*(_t1005*_t1730 - _t1017*_t1726 - _t1019*_t1725 + _t1032*_t1731 - _t1032*_t2144 - _t1033*_t1725 + _t1120*_t1661 - _t1125*_t132*_t1710 + _t1125*_t1722 + _t1126*_t1717*_t331*_t507 - _t1127*_t146 - _t1194*_t1744 + _t1196*_t2086 + _t1196*_t2087 + _t1198*_t1866*_t2020 + _t1198*_t2003*_t960 - _t1202*_t146 + _t1649 + _t1653*_t499 + _t1655 - _t1664 + _t1667*_t1987 + _t1676 + _t1683*_t2008 - _t1696*_t2095 - _t1701*_t505 - _t1701*_t508 - _t1702*_t2091 - _t1702*_t507*_t975 - _t1707*_t2083 - _t1707*_t2084 + _t1721*_t505 + _t1721*_t508 - _t1723*_t1892 - _t1725*_t1899 - _t1726*_t1902 + _t1729*_t2029 + _t1731*_t2029 + _t1731*_t2047 - _t1742*_t2096 + _t1746*_t2039 + _t1754*_t2042 + _t1755*_t2039 + _t1757*_t2046 + _t1764*_t1987 + _t1767 + 0.4e1*_t1834 - 0.576e3*_t1836 - 0.192e3*_t1838 - _t1846*_t963 - 0.8e1*_t1863 - 0.64e2*_t1870 - _t189*_t2038*_t511 - 0.480e3*_t1986 + _t1995*_t963 - 0.960e3*_t1996 - 0.40e2*_t1998 - _t2003*_t2092 + 0.8e1*_t2010 + _t2019*_t2141*nb - 0.2096e4 / 0.27e2*_t2023 - _t2029*_t2144 + (0.2e1 / 0.3e1)*_t2041 - 0.48e2*_t2080 - 0.384e3*_t2081 - _t2093*_t511 - _t2130 - _t2137 + _t2139*_t296 + _t2139*_t981 - _t2140*_t300 - _t2140*_t302 + _t2141*_t306 + _t2142*_t428 + _t2142*_t445 - _t2143*_t428 - _t2143*_t445 - 0.24e2*_t440*_t66 + _t991*(_t138*_t1711 + _t1714)) + _t72*(390.40341333333333*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t2114*_t2115*_t668 + 132.02868148148147*_hc0[0]*_hc0[1]*_t1*_t1568*_t2114*_t2115 + 538.56699654320983*_hc0[0]*_hc0[1]*_t1*_t2104*_t237*_t466 + 435.69464888888882*_hc0[0]*_hc0[2]*_t1148*_t2112*_t651 + 26.40573629629629*_hc0[0]*_hc0[3]*_t1*_t2114*_t2115*_t668 + 2147.218773333333*_hc0[0]*_t1148*_t2112*_t232*_t651 + 79.217208888888877*_hc0[1]*_hc0[2]*_t1*_t2114*_t2115*_t668 + 134.58211555555553*_hc0[1]*_t1*_t1148*_t2112*_t668 + 325.33617777777778*_hc0[1]*_t1*_t1568*_t2114*_t2115*_t55 + 111.21716493827161*_hc0[1]*_t1*_t2097*_t80*gbb + 1327.1004918518518*_hc0[1]*_t1*_t2104*_t237*_t466*_t55 + 1073.6093866666665*_hc0[2]*_t1148*_t2112*_t55*_t651 + 40.782459259259255*_hc0[2]*_t1550*_t2114*_t2115 + 166.35844839506171*_hc0[2]*_t2104*_t227*_t466 + 22.430352592592588*_hc0[3]*_t1*_t1148*_t2112*_t237 + 65.067235555555555*_hc0[3]*_t1*_t2114*_t2115*_t55*_t668 + 1.3594153086419749*_hc0[4]*_t2114*_t2115*_t651 + 130.13447111111111*_t1*_t2114*_t2115*_t668*_t691 - _t1050*_t2116 + 435.69464888888882*_t1148*_t2112*_t232*_t651 - _t1547*_t2113 - _t1555*_t2118 - _t1558*_t2120 - _t1560*_t2119 - _t1561*_t2118 - _t1563*_t2119 - _t1565*_t2121 - _t1566*_t2120 - _t1567*_t2105 - _t1570*_t2117 - _t1573*_t2117 - _t1574*_t2105 - _t1576*_t2117 - _t1577*_t2120 - _t1578*_t2105 - _t1580*_t2117 - _t1582*_t2119 - 130.13447111111111*_t1583*_t2117 - _t1584*_t2113 - _t1587*_t2123 - _t1588*_t2121 - _t1589*_t2113 - _t1590*_t2122 - _t1591*_t2113 - _t1592*_t2113 - _t1593*_t2123 - _t2116*_t854));
  const double d4F_dna3_dgaa = 0.3e1*_t1219 + 0.6e1*_t1220 + 0.3e1*_t1241 + 0.3e1*_t1242 + 0.3e1*_t1244 + _t2145*_t539 + _t6*(0.3e1*_t120*_t1218 + _t1240*_t1795 + _t198*_t748 + _t202*_t846 + _t2202*_t539 + 0.3e1*_t285*_t524 + _t47*(5.7116785185185188*_hc12[0]*_hc12[1]*_t193*_t634 + 19.419706962962962*_hc12[0]*_hc12[2]*_t631 + 10.770593777777776*_hc12[0]*_hc12[3]*_t34*_t636 + 1.3055265185185183*_hc12[0]*_hc12[4]*_t645*gaa - 29.567146666666662*_hc12[0]*_t1540*_t2146 - 22.175359999999998*_hc12[0]*_t1542*_t2146 + 32.311781333333329*_hc12[1]*_hc12[2]*_t34*_t636 + 5.2221060740740732*_hc12[1]*_hc12[3]*_t645*gaa - 182.94671999999997*_t1217*_t636 + 3.9165795555555549*_t1542*_t645*gaa - 44.350719999999995*_t1544*_t2146 - 3.6958933333333328*_t2147*_t38 - 0.31871999999999995*_t2147 - 16.169533333333334*_t2148*_t38 - 1.3944000000000001*_t2148 - 60.982239999999997*_t2149*_t640 - 30.491119999999999*_t2150*_t38 - 2.6294399999999998*_t2150 + 19.419706962962962*_t218*_t631 - 54.976413333333333*_t38*_t632 - 4.7409599999999994*_t632 - 109.95282666666667*_t639) + _t72*(_t1583*_t2182 + _t1785*_t2178 - _t2146*_t2151 + _t2146*_t2152 + _t2146*_t2153 + _t2146*_t2159 + _t2146*_t2160 + _t2146*_t2164 - _t2146*_t2168 - _t2146*_t2188 + _t2154*_t2155 - _t2155*_t2171 - _t2155*_t2176 - _t2155*_t2179 + _t2155*_t2183 + _t2155*_t2189 + _t2155*_t2194 + _t2155*_t2197 - 141.10565333333332*_t2155*_t660 - _t2156*_t2157 - _t2156*_t2158 + _t2156*_t2161 + _t2156*_t2165 + _t2156*_t2166 + _t2156*_t2167 + _t2156*_t2172 + _t2156*_t2175 + _t2156*_t2177 + _t2156*_t2180 - _t2156*_t2191 - _t2156*_t2196 - _t2156*_t2199 + _t2162*_t2163 + _t2162*_t2181 + _t2169*_t2170 - _t2169*_t2184 - _t2169*_t2187 - _t2173*_t2174 + _t2173*_t2192 - _t2178*_t2201 - _t2182*_t2193 + _t2185*_t2186 + _t2186*_t2200 - 141.10565333333332*_t649*_t870 - _t655 + _t666 + _t688));
  const double d4F_dna3_dgab = 0;
  const double d4F_dna3_dgbb = 0.3e1*_t1260 + 0.3e1*_t1261 + 0.3e1*_t1262 + _t2145*_t557 + _t6*(_t1259*_t1795 + _t209*_t725 + _t211*_t846 + _t2202*_t557 + _t72*(-9.813279259259259*_hc0[2]*_t2204 + 78.284017777777791*_t1230*_t2204 + _t1583*_t2219 + 9.813279259259259*_t1774*_t3 + 201.30175999999997*_t1793*_t3 + _t1957*_t2205 - _t2157*_t2208 - _t2158*_t2208 + _t2161*_t2208 + _t2163*_t2210 + _t2165*_t2208 + _t2166*_t2208 + _t2167*_t2208 + _t2170*_t2212 + _t2172*_t2208 + _t2175*_t2208 + _t2177*_t2208 + _t2180*_t2208 + _t2181*_t2210 - _t2184*_t2212 - _t2187*_t2212 - _t2191*_t2208 - _t2193*_t2219 - _t2196*_t2208 - _t2199*_t2208 + 156.56803555555558*_t2204*_t241 + _t2205*_t857 + _t2206*_t2207 - _t2207*_t2213 - _t2207*_t2216 - _t2207*_t2218 + _t2207*_t2222 + _t2207*_t2224 + _t2208*_t2217 - _t2208*_t2226 - _t2209*_t660 + _t2209*_t684 - 31.769401481481484*_t2211*_t872 - 78.284017777777791*_t2211*_t884 - _t2214*_t2215 + _t2214*_t2223 + _t2220*_t2221 + _t2220*_t2225 - 81.69274666666665*_t3*_t651*_t662));
  const double d4F_dna2_dnb_dgaa = _t1245 + _t2246 + _t6*(_t1040*_t202 + _t1218*_t177 + _t1240*_t190 + _t1243*_t1279 + _t198*_t936 + _t2245*_t539 + _t380*_t574 + 0.2e1*_t413*_t524 + _t72*(11.139919999999998*_hc0[0]*_t2237 + 49.510755555555548*_t1225*_t1768*_t1946 + 48.800426666666667*_t1225*_t1773*_t661 + 164.70143999999999*_t1228*_t1768*_t238*_t657 - _t166*_t2228*_t2230 - _t1768*_t2227*_t669 + _t1773*_t2227 - _t2157*_t2231 - _t2158*_t2231 + _t2161*_t2231 + _t2163*_t2235 + _t2165*_t2231 + _t2167*_t2231 + _t2170*_t2239 + _t2172*_t2231 + _t2175*_t2231 + _t2177*_t2231 + _t2180*_t2231 + _t2181*_t2235 - _t2184*_t2239 - _t2187*_t2239 - _t2191*_t2231 - _t2196*_t2231 - _t2199*_t2231 + _t2217*_t2231 - _t2226*_t2231 - _t2229*_t660 + _t2229*_t684 - _t2231*_t2244 - _t2232*_t2233 - _t2232*_t2234 - _t2232*_t2236 + _t2232*_t2238 + _t2232*_t2241 + _t2232*_t2242 + _t2237*_t2243 + _t232*_t859 - _t853 + _t856 + _t863 + _t865 + _t869 - _t874 - _t886));
  const double d4F_dna2_dnb_dgab = 0;
  const double d4F_dna2_dnb_dgbb = _t1263 + _t2260 + _t6*(_t1040*_t211 + _t1243*_t1298 + _t1259*_t190 + _t209*_t920 + _t2245*_t557 + _t267*_t583 + _t380*_t592 + _t72*(4.5384859259259258*_hc0[0]*_t2258 - _t1044*_t2247 + 8.4113822222222208*_t1940*_t2249 + 49.510755555555548*_t1947*_t590 + 48.800426666666667*_t1956*_t590 + 67.100586666666672*_t1958*_t591 + _t213*_t857*_t858 - _t2157*_t2254 - _t2158*_t2254 + _t2161*_t2254 + _t2163*_t2256 + _t2165*_t2254 + _t2167*_t2254 + _t2170*_t2259 + _t2172*_t2254 + _t2175*_t2254 + _t2177*_t2254 + _t2180*_t2254 + _t2181*_t2256 - _t2184*_t2259 - _t2187*_t2259 - _t2191*_t2254 - _t2196*_t2254 - _t2199*_t2254 + _t2217*_t2254 - _t2226*_t2254 + 22.366862222222224*_t2240*_t2251 - _t2244*_t2254 + _t2248*_t855 + _t2248*_t862 + _t2248*_t868 - _t2248*_t873 - _t2248*_t885 - 27.230915555555555*_t2249*_t2253 + _t2250*_t864 - _t2251*_t2255 - 8.4113822222222208*_t2251*_t669 - 134.20117333333334*_t2251*_t676 + 13.615457777777777*_t2251*_t689 - _t2252*_t660 + _t2252*_t684 - _t2257*_t680 + _t2257*_t695 + 11.183431111111112*_t2258*_t55 + _t861 - _t867 - _t871 - _t875 - _t877 - _t878 - _t880 + _t881 + _t883 + _t887 + _t888 + _t890 + _t892 + _t893));
  const double d4F_dna_dnb2_dgaa = _t1319 + _t2246 + _t6*(_t1097*_t198 + _t1128*_t202 + _t1279*_t1317 + _t1314*_t158 + _t2245*_t574 + _t483*_t524 + _t516*_t539 + _t72*(4.5384859259259249*_hc0[0]*_t2268 - _t1046*_t850 + _t1049 + _t1052 + _t1054 + _t1055 + _t1057 - _t1059 + _t1061 - _t1062 - _t1064 - _t1065 - _t1067 - _t1068 - _t1069 + _t1070 + _t1072 - _t1074 + _t1075 + _t1076 + _t1077 + _t1078 + _t1079 + _t1942*_t2261 - _t1949*_t2261*_t669 + 67.100586666666658*_t1959*_t538 - _t2157*_t2264 - _t2158*_t2264 + _t2161*_t2264 + _t2163*_t2266 + _t2165*_t2264 + _t2166*_t2264 + _t2167*_t2264 + _t2170*_t2269 + _t2172*_t2264 + _t2175*_t2264 + _t2177*_t2264 + _t2180*_t2264 + _t2181*_t2266 - _t2184*_t2269 - _t2187*_t2269 - _t2191*_t2264 - _t2196*_t2264 - _t2199*_t2264 + _t2217*_t2264 - _t2226*_t2264 - _t2230*_t2262*_t454 + 22.36686222222222*_t2240*_t2265 - _t2244*_t2264 - _t2255*_t2265 - _t2263*_t660 + _t2263*_t684 + _t2264*_t2270 - 134.20117333333332*_t2265*_t676 + 13.615457777777774*_t2265*_t689 - _t2267*_t680 + _t2267*_t695 + 11.18343111111111*_t2268*_t55));
  const double d4F_dna_dnb2_dgab = 0;
  const double d4F_dna_dnb2_dgbb = _t1341 + _t2260 + _t6*(_t107*_t1328 + _t1112*_t209 + _t1128*_t211 + _t1298*_t1317 + _t1330*_t425 + _t1337*_t158 + _t2245*_t592 + _t516*_t557 + _t72*(11.139919999999996*_hc0[0]*_t2277 - _t1044*_t1045 + _t1047*_t1939 + _t1048*gaa + _t1056*_t2274 + _t1060*_t2274 - _t1063*gaa - _t1073*_t2274 + 164.70143999999999*_t1334*_t2061*_t238 + 20.646119999999996*_t1940*_t2271 - _t2157*_t2275 - _t2158*_t2275 + _t2161*_t2275 + _t2163*_t2276 + _t2165*_t2275 + _t2166*_t2275 + _t2167*_t2275 + _t2170*_t2278 + _t2172*_t2275 + _t2175*_t2275 + _t2177*_t2275 + _t2180*_t2275 + _t2181*_t2276 - _t2184*_t2278 - _t2187*_t2278 - _t2191*_t2275 - _t2196*_t2275 - _t2199*_t2275 + _t2217*_t2275 - _t2226*_t2275 - _t2233*_t2272 - _t2234*_t2272 - _t2236*_t2272 + _t2238*_t2272 + _t2241*_t2272 + _t2242*_t2272 + _t2243*_t2277 - _t2244*_t2275 - 66.839519999999993*_t2253*_t2271 + _t2270*_t2275 - 20.646119999999996*_t2272*_t669 - _t2273*_t660 + _t2273*_t684 + _t2274*_t862));
  const double d4F_dnb3_dgaa = 0.3e1*_t1315 + 0.3e1*_t1316 + 0.3e1*_t1318 + _t2279*_t574 + _t6*(_t1174*_t198 + _t1207*_t202 + _t1314*_t2062 + _t2293*_t574 + _t72*(_t1051*_t2282 + _t1583*_t2291 + _t2052*_t2282 + _t2053*_t2281 - _t2157*_t2284 - _t2158*_t2284 + _t2161*_t2284 + _t2163*_t2287 + _t2165*_t2284 + _t2166*_t2284 + _t2167*_t2284 + _t2170*_t2289 + _t2172*_t2284 + _t2175*_t2284 + _t2177*_t2284 + _t2180*_t2284 + _t2181*_t2287 - _t2184*_t2289 - _t2187*_t2289 - _t2191*_t2284 - _t2193*_t2291 - _t2196*_t2284 - _t2199*_t2284 + _t2206*_t2283 - _t2213*_t2283 - _t2215*_t2290 - _t2216*_t2283 + _t2217*_t2284 - _t2218*_t2283 + _t2221*_t2292 + _t2222*_t2283 + _t2223*_t2290 + _t2224*_t2283 + _t2225*_t2292 - _t2226*_t2284 - _t2281*_t386 - _t2282*_t872*gbb + 201.30175999999997*_t2283*_t693 + 156.56803555555558*_t2285*_t674 - _t2286*_t660 - _t2286*_t663 + _t2286*_t684 + _t2288*_t678 - _t2288*_t884));
  const double d4F_dnb3_dgab = 0;
  const double d4F_dnb3_dgbb = 0.3e1*_t1329 + 0.3e1*_t1338 + 0.3e1*_t1339 + 0.3e1*_t1340 + 0.6e1*_t183*_t583 + _t2279*_t592 + _t6*(_t1185*_t209 + _t1207*_t211 + 0.3e1*_t1328*_t183 + _t1337*_t2062 + _t2293*_t592 + 0.3e1*_t491*_t583 + _t54*(5.7116785185185188*_hc13[0]*_hc13[1]*_t1135*_t204 + 19.419706962962962*_hc13[0]*_hc13[2]*_t1132 + 10.770593777777776*_hc13[0]*_hc13[3]*_t1137*_t36 + 1.3055265185185183*_hc13[0]*_hc13[4]*_t1146*gbb - 29.567146666666662*_hc13[0]*_t2107*_t2294 - 22.175359999999998*_hc13[0]*_t2109*_t2294 + 32.311781333333329*_hc13[1]*_hc13[2]*_t1137*_t36 + 5.2221060740740732*_hc13[1]*_hc13[3]*_t1146*gbb + 19.419706962962962*_t1132*_t459 - 54.976413333333333*_t1133*_t48 - 4.7409599999999994*_t1133 - 182.94671999999997*_t1137*_t1327 - 109.95282666666667*_t1140 - 60.982239999999997*_t1141*_t2297 + 3.9165795555555549*_t1146*_t2109*gbb - 44.350719999999995*_t2111*_t2294 - 3.6958933333333328*_t2295*_t48 - 0.31871999999999995*_t2295 - 16.169533333333334*_t2296*_t48 - 1.3944000000000001*_t2296 - 30.491119999999999*_t2298*_t48 - 2.6294399999999998*_t2298) + _t72*(-_t1151 + _t1155 + _t1160 + _t1583*_t2305 - _t2151*_t2294 + _t2152*_t2294 + _t2153*_t2294 + _t2154*_t2299 - _t2157*_t2300 - _t2158*_t2300 + _t2159*_t2294 + _t2160*_t2294 + _t2161*_t2300 + _t2163*_t2302 + _t2164*_t2294 + _t2165*_t2300 + _t2166*_t2300 + _t2167*_t2300 - _t2168*_t2294 + _t2170*_t2303 - _t2171*_t2299 + _t2172*_t2300 - _t2174*_t2304 + _t2175*_t2300 - _t2176*_t2299 + _t2177*_t2300 - _t2179*_t2299 + _t2180*_t2300 + _t2181*_t2302 + _t2183*_t2299 - _t2184*_t2303 + _t2185*_t2306 - _t2187*_t2303 - _t2188*_t2294 + _t2189*_t2299 - _t2191*_t2300 + _t2192*_t2304 - _t2193*_t2305 + _t2194*_t2299 - _t2196*_t2300 + _t2197*_t2299 - _t2199*_t2300 + _t2200*_t2306 + _t2217*_t2300 - _t2226*_t2300 - _t2301*_t660 - _t2301*_t663));
  const double d4F_dna2_dgaa2 = 0.2e1*_t1349 + 0.2e1*_t1350 + 0.2e1*_t1379 + 0.2e1*_t1380 + _t6*(0.2e1*_t120*_t1348 + _t1243*_t1378 + _t285*_t603 + _t380*_t612 + _t47*(-0.48957244444444437*_hc12[0]*_t2307 + 8.3157599999999992*_hc12[0]*_t2309 + 0.85675177777777778*_hc12[0]*_t2310 - 2.325469111111111*_hc12[0]*_t2312 - 6.9764073333333325*_hc12[2]*_t1214*_t194 - _t1210*_t2313 + 4.8508599999999999*_t1211*_t600 + 2.42543*_t1212*_t600 + 39.499859999999998*_t1214*_t1346 + 16.631519999999998*_t1544*_t226 + 0.20916000000000001*_t214*_t600 - _t219*_t2313 + _t221*_t2308 + 1.3859599999999999*_t2307*_t38 + 0.11951999999999999*_t2307 - 1.9582897777777775*_t2308 - 1.4687173333333332*_t2309 - 2.42543*_t2310*_t38 - 0.20916000000000001*_t2310 + 13.16662*_t2311*_t640 + 6.58331*_t2312*_t38 + 0.56772*_t2312) + _t72*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t225*_t2321*_t668 + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1568*_t225*_t2321 + 23.517608888888887*_hc0[0]*_hc0[1]*_t1*_t226*_t237 + 39.918046666666662*_hc0[0]*_hc0[2]*_t1225*_t651*gaa + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t225*_t2321*_t668 + 196.72672*_hc0[0]*_t1225*_t232*_t651*gaa - _hc0[0]*_t2322*_t2335 + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t225*_t2321*_t668 + 12.330321666666665*_hc0[1]*_t1*_t1225*_t668*gaa + 45.750399999999999*_hc0[1]*_t1*_t1568*_t225*_t2321*_t55 + 57.950506666666669*_hc0[1]*_t1*_t226*_t237*_t55 + 98.36336*_hc0[2]*_t1225*_t55*_t651*gaa + 5.7350333333333321*_hc0[2]*_t1550*_t225*_t2321 + 7.2643755555555547*_hc0[2]*_t226*_t227 + 2.0550536111111106*_hc0[3]*_t1*_t1225*_t237*gaa + 9.1500799999999991*_hc0[3]*_t1*_t225*_t2321*_t55*_t668 + 0.19116777777777774*_hc0[4]*_t225*_t2321*_t651 + 18.300159999999998*_t1*_t225*_t2321*_t668*_t691 + 39.918046666666662*_t1225*_t232*_t651*gaa - _t2185*_t2314 - _t226*_t2318 - _t228*_t2317 - _t228*_t2319 - _t2314*_t2320 - _t2315*_t2316 - _t2315*_t2330 - _t2315*_t2334 - _t2315*_t2344 - _t2315*_t2345 - _t2322*_t2323 - _t2322*_t2326 - _t2322*_t2329 - _t2322*_t2336 - _t2322*_t2338 - _t2322*_t2339 - _t2322*_t2340 - _t2322*_t2341 - _t2324*_t2325 - _t2324*_t2342 - _t2327*_t2328 - _t2327*_t2343 - _t2331*_t2337 - _t2332*_t2333 - _t2332*_t2346));
  const double d4F_dna2_dgaa_dgab = 0;
  const double d4F_dna2_dgaa_dgbb = 0.2e1*_t1392 + 0.2e1*_t1393 + _t6*(_t1243*_t1391 + _t380*_t616 + _t72*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1225*_t225*_t3*_t668 + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1225*_t1568*_t225*_t3 + 6.8077288888888887*_hc0[0]*_hc0[1]*_t1*_t213*_t237*_t3 + 25.064819999999997*_hc0[0]*_hc0[2]*_t226*_t3*_t651*gaa + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t1225*_t225*_t3*_t668 + 123.52607999999999*_hc0[0]*_t226*_t232*_t3*_t651*gaa - _hc0[0]*_t2335*_t2348 + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t1225*_t225*_t3*_t668 + 45.750399999999999*_hc0[1]*_t1*_t1225*_t1568*_t225*_t3*_t55 + 16.775146666666668*_hc0[1]*_t1*_t213*_t237*_t3*_t55 + 7.7422949999999986*_hc0[1]*_t1*_t226*_t3*_t668*gaa + 5.7350333333333321*_hc0[2]*_t1225*_t1550*_t225*_t3 + 2.1028455555555552*_hc0[2]*_t213*_t227*_t3 + 61.763039999999997*_hc0[2]*_t226*_t3*_t55*_t651*gaa + 9.1500799999999991*_hc0[3]*_t1*_t1225*_t225*_t3*_t55*_t668 + 1.2903824999999998*_hc0[3]*_t1*_t226*_t237*_t3*gaa + 0.19116777777777774*_hc0[4]*_t1225*_t225*_t3*_t651 + 18.300159999999998*_t1*_t1225*_t225*_t3*_t668*_t691 - _t1249 - _t1250 - _t1253 - _t1254 - _t1256 + 25.064819999999997*_t226*_t232*_t3*_t651*gaa - _t2323*_t2348 - _t2325*_t2349 - _t2326*_t2348 - _t2329*_t2348 - _t2336*_t2348 - _t2338*_t2348 - _t2339*_t2348 - _t2340*_t2348 - _t2341*_t2348 - _t2342*_t2349 - _t2347*_t2352 - _t2347*_t2356 - 7.7422949999999986*_t2347*_t652 - _t2350*_t2351 - _t2351*_t2358 - _t2353*_t2357 - _t2354*_t2355 - _t2354*_t2360 - _t2359*_t693 - _t2359*_t695));
  const double d4F_dna2_dgab2 = 0;
  const double d4F_dna2_dgab_dgbb = 0;
  const double d4F_dna2_dgbb2 = 0.2e1*_t1395 + 0.2e1*_t1414 + 0.2e1*_t1415 + _t6*(_t1243*_t1413 + _t267*_t625 + _t380*_t629 + _t72*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t225*_t226*_t626*_t668 + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1568*_t225*_t226*_t626 + 10.211593333333333*_hc0[0]*_hc0[2]*_t213*_t626*_t651*gaa + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t225*_t226*_t626*_t668 + 50.32544*_hc0[0]*_t213*_t232*_t626*_t651*gaa - _hc0[0]*_t2335*_t2362 + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t225*_t226*_t626*_t668 + 45.750399999999999*_hc0[1]*_t1*_t1568*_t225*_t226*_t55*_t626 + 3.1542683333333326*_hc0[1]*_t1*_t213*_t626*_t668*gaa + 5.7350333333333321*_hc0[2]*_t1550*_t225*_t226*_t626 + 25.16272*_hc0[2]*_t213*_t55*_t626*_t651*gaa + 0.5257113888888888*_hc0[3]*_t1*_t213*_t237*_t626*gaa + 9.1500799999999991*_hc0[3]*_t1*_t225*_t226*_t55*_t626*_t668 + 0.19116777777777774*_hc0[4]*_t225*_t226*_t626*_t651 + 18.300159999999998*_t1*_t225*_t226*_t626*_t668*_t691 - 3.1542683333333326*_t1940*_t2361 - 10.211593333333333*_t1948*_t2361 - 25.16272*_t1958*_t2369 + 10.211593333333333*_t213*_t232*_t626*_t651*gaa - _t2250*_t2369*_t2370 - _t2323*_t2362 - _t2325*_t2363 - _t2326*_t2362 - _t2329*_t2362 - _t2336*_t2362 - _t2338*_t2362 - _t2339*_t2362 - _t2340*_t2362 - _t2341*_t2362 - _t2342*_t2363 - _t2350*_t2364 - _t2358*_t2364 - _t2365*_t2372 - _t2366*_t2371 - _t2367*_t2368 - _t2367*_t2373));
  const double d4F_dna_dnb_dgaa2 = _t1381 + _t1438 + _t6*(_t1348*_t177 + _t1378*_t190 + _t1435*_t158 + _t413*_t603 + _t452*_t612 + _t72*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1353*_t166*_t668*gaa*gbb + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1353*_t1568*_t166*gaa*gbb + 14.853226666666664*_hc0[0]*_hc0[2]*_t166*_t527*_t651*gbb + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t1353*_t166*_t668*gaa*gbb + 73.200639999999993*_hc0[0]*_t166*_t232*_t527*_t651*gbb + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t1353*_t166*_t668*gaa*gbb + 45.750399999999999*_hc0[1]*_t1*_t1353*_t1568*_t166*_t55*gaa*gbb + 4.588026666666666*_hc0[1]*_t1*_t166*_t527*_t668*gbb + 5.7350333333333321*_hc0[2]*_t1353*_t1550*_t166*gaa*gbb + 36.600319999999996*_hc0[2]*_t166*_t527*_t55*_t651*gbb + 9.1500799999999991*_hc0[3]*_t1*_t1353*_t166*_t55*_t668*gaa*gbb + 0.76467111111111097*_hc0[3]*_t1*_t166*_t237*_t527*gbb + 0.19116777777777774*_hc0[4]*_t1353*_t166*_t651*gaa*gbb + 18.300159999999998*_t1*_t1353*_t166*_t668*_t691*gaa*gbb + 14.853226666666664*_t166*_t232*_t527*_t651*gbb - 4.588026666666666*_t1772*_t2374 - _t232*_t2376*_t2393 - _t2323*_t2375 - _t2336*_t2375 - _t2338*_t2375 - _t2339*_t2375 - _t2341*_t2375 - 14.853226666666664*_t2374*_t2383 - _t2375*_t2379 - _t2376*_t2377 - _t2376*_t2378 - _t2376*_t2380 - _t2376*_t2382 - _t2376*_t2391 - _t2376*_t2392 - _t2384*_t2396 - _t2385*_t2394 - _t2386*_t2387 - _t2386*_t2397 - _t2388*_t2389 - _t2389*_t2395));
  const double d4F_dna_dnb_dgaa_dgab = 0;
  const double d4F_dna_dnb_dgaa_dgbb = _t1394 + _t1446 + _t6*(_t1391*_t190 + _t1443*_t158 + _t452*_t616 + _t72*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t527*_t586*_t668*gaa*gbb + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1568*_t527*_t586*gaa*gbb + 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t166*_t237*_t79 + 7.4266133333333322*_hc0[0]*_hc0[2]*_t166*_t527*_t651*gaa + 7.4266133333333322*_hc0[0]*_hc0[2]*_t586*_t651*_t79*gbb + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t527*_t586*_t668*gaa*gbb + 36.600319999999996*_hc0[0]*_t166*_t232*_t527*_t651*gaa + 36.600319999999996*_hc0[0]*_t232*_t586*_t651*_t79*gbb - _hc0[0]*_t2335*_t2398 + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t527*_t586*_t668*gaa*gbb + 45.750399999999999*_hc0[1]*_t1*_t1568*_t527*_t55*_t586*gaa*gbb + 12.200106666666667*_hc0[1]*_t1*_t166*_t237*_t55*_t79 + 2.294013333333333*_hc0[1]*_t1*_t166*_t527*_t668*gaa + 2.294013333333333*_hc0[1]*_t1*_t586*_t668*_t79*gbb + 5.7350333333333321*_hc0[2]*_t1550*_t527*_t586*gaa*gbb + 1.5293422222222219*_hc0[2]*_t166*_t227*_t79 + 18.300159999999998*_hc0[2]*_t166*_t527*_t55*_t651*gaa + 18.300159999999998*_hc0[2]*_t55*_t586*_t651*_t79*gbb + 0.38233555555555548*_hc0[3]*_t1*_t166*_t237*_t527*gaa + 0.38233555555555548*_hc0[3]*_t1*_t237*_t586*_t79*gbb + 9.1500799999999991*_hc0[3]*_t1*_t527*_t55*_t586*_t668*gaa*gbb + 0.19116777777777774*_hc0[4]*_t527*_t586*_t651*gaa*gbb + 18.300159999999998*_t1*_t527*_t586*_t668*_t691*gaa*gbb - _t1266 - _t1268 - _t1271 - _t1272 - _t1274 - _t1275 - _t1276 - _t1278 - _t1287 - _t1289 - _t1290 - _t1291 - _t1292 - _t1293 - _t1294 - _t1295 - _t1296 - _t1297 + 7.4266133333333322*_t166*_t232*_t527*_t651*gaa + 7.4266133333333322*_t232*_t586*_t651*_t79*gbb - _t2323*_t2398 - _t2325*_t2399 - _t2326*_t2398 - _t2329*_t2398 - _t2336*_t2398 - _t2338*_t2398 - _t2339*_t2398 - _t2340*_t2398 - _t2341*_t2398 - _t2342*_t2399 - _t2379*_t2398 - _t2398*_t2400 - _t392 - _t394 - _t396));
  const double d4F_dna_dnb_dgab2 = 0;
  const double d4F_dna_dnb_dgab_dgbb = 0;
  const double d4F_dna_dnb_dgbb2 = _t1416 + _t1468 + _t6*(_t107*_t1453 + _t1413*_t190 + _t1465*_t158 + _t425*_t625 + _t452*_t629 + _t72*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1457*_t668*_t79*gaa*gbb + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1457*_t1568*_t79*gaa*gbb + 14.853226666666664*_hc0[0]*_hc0[2]*_t586*_t651*_t79*gaa + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t1457*_t668*_t79*gaa*gbb + 73.200639999999993*_hc0[0]*_t232*_t586*_t651*_t79*gaa + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t1457*_t668*_t79*gaa*gbb + 45.750399999999999*_hc0[1]*_t1*_t1457*_t1568*_t55*_t79*gaa*gbb + 4.588026666666666*_hc0[1]*_t1*_t586*_t668*_t79*gaa + 5.7350333333333321*_hc0[2]*_t1457*_t1550*_t79*gaa*gbb + 36.600319999999996*_hc0[2]*_t55*_t586*_t651*_t79*gaa + 9.1500799999999991*_hc0[3]*_t1*_t1457*_t55*_t668*_t79*gaa*gbb + 0.76467111111111097*_hc0[3]*_t1*_t237*_t586*_t79*gaa + 0.19116777777777774*_hc0[4]*_t1457*_t651*_t79*gaa*gbb + 18.300159999999998*_t1*_t1457*_t668*_t691*_t79*gaa*gbb - _t1459*_t2393*_t2408 - 4.588026666666666*_t1940*_t2401 - 14.853226666666664*_t1948*_t2401 + 14.853226666666664*_t232*_t586*_t651*_t79*gaa - _t2323*_t2402 - _t2336*_t2402 - _t2338*_t2402 - _t2339*_t2402 - _t2341*_t2402 - _t2377*_t2403 - _t2378*_t2403 - _t2379*_t2402 - _t2380*_t2403 - _t2382*_t2403 - _t2387*_t2406 - _t2388*_t2407 - _t2391*_t2403 - _t2392*_t2403 - _t2394*_t2405 - _t2395*_t2407 - _t2396*_t2404 - _t2397*_t2406));
  const double d4F_dnb2_dgaa2 = 0.2e1*_t1417 + 0.2e1*_t1436 + 0.2e1*_t1437 + _t6*(_t1317*_t1435 + _t483*_t603 + _t516*_t612 + _t72*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t466*_t467*_t604*_t668 + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1568*_t466*_t467*_t604 + 10.211593333333333*_hc0[0]*_hc0[2]*_t454*_t604*_t651*gbb + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t466*_t467*_t604*_t668 + 50.32544*_hc0[0]*_t232*_t454*_t604*_t651*gbb - _hc0[0]*_t2335*_t2410 + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t466*_t467*_t604*_t668 + 45.750399999999999*_hc0[1]*_t1*_t1568*_t466*_t467*_t55*_t604 + 3.1542683333333326*_hc0[1]*_t1*_t454*_t604*_t668*gbb + 5.7350333333333321*_hc0[2]*_t1550*_t466*_t467*_t604 + 25.16272*_hc0[2]*_t454*_t55*_t604*_t651*gbb + 0.5257113888888888*_hc0[3]*_t1*_t237*_t454*_t604*gbb + 9.1500799999999991*_hc0[3]*_t1*_t466*_t467*_t55*_t604*_t668 + 0.19116777777777774*_hc0[4]*_t466*_t467*_t604*_t651 + 18.300159999999998*_t1*_t466*_t467*_t604*_t668*_t691 - 3.1542683333333326*_t1772*_t2409 + 10.211593333333333*_t232*_t454*_t604*_t651*gbb - _t2323*_t2410 - _t2325*_t2411 - _t2326*_t2410 - _t2329*_t2410 - _t2336*_t2410 - _t2338*_t2410 - _t2339*_t2410 - _t2340*_t2410 - _t2341*_t2410 - _t2342*_t2411 - _t2368*_t2414 - _t2370*_t2415 - _t2371*_t2413 - _t2372*_t2412 - _t2373*_t2414 - _t2379*_t2410 - 10.211593333333333*_t2383*_t2409 - _t2400*_t2410 - 25.16272*_t2415*_t657));
  const double d4F_dnb2_dgaa_dgab = 0;
  const double d4F_dnb2_dgaa_dgbb = 0.2e1*_t1444 + 0.2e1*_t1445 + _t6*(_t1317*_t1443 + _t516*_t616 + _t72*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1332*_t2*_t466*_t668 + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1332*_t1568*_t2*_t466 + 6.8077288888888887*_hc0[0]*_hc0[1]*_t1*_t2*_t237*_t454 + 25.064819999999997*_hc0[0]*_hc0[2]*_t2*_t467*_t651*gbb + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t1332*_t2*_t466*_t668 + 123.52608000000001*_hc0[0]*_t2*_t232*_t467*_t651*gbb - _hc0[0]*_t2335*_t2417 + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t1332*_t2*_t466*_t668 + 45.750399999999999*_hc0[1]*_t1*_t1332*_t1568*_t2*_t466*_t55 + 16.775146666666668*_hc0[1]*_t1*_t2*_t237*_t454*_t55 + 7.7422949999999986*_hc0[1]*_t1*_t2*_t467*_t668*gbb + 5.7350333333333321*_hc0[2]*_t1332*_t1550*_t2*_t466 + 2.1028455555555552*_hc0[2]*_t2*_t227*_t454 + 61.763040000000004*_hc0[2]*_t2*_t467*_t55*_t651*gbb + 9.1500799999999991*_hc0[3]*_t1*_t1332*_t2*_t466*_t55*_t668 + 1.2903824999999998*_hc0[3]*_t1*_t2*_t237*_t467*gbb + 0.19116777777777774*_hc0[4]*_t1332*_t2*_t466*_t651 + 18.300159999999998*_t1*_t1332*_t2*_t466*_t668*_t691 - _t1306 - _t1307 - _t1309 - _t1310 - _t1311 + 25.064819999999997*_t2*_t232*_t467*_t651*gbb - _t2323*_t2417 - _t2325*_t2418 - _t2326*_t2417 - _t2329*_t2417 - _t2336*_t2417 - _t2338*_t2417 - _t2339*_t2417 - _t2340*_t2417 - _t2341*_t2417 - _t2342*_t2418 - _t2352*_t2416 - _t2355*_t2420 - _t2356*_t2416 - _t2357*_t2419 - _t2360*_t2420 - _t2379*_t2417 - _t2400*_t2417 - 7.7422949999999995*_t2416*_t652 - _t2421*_t693 - _t2421*_t695));
  const double d4F_dnb2_dgab2 = 0;
  const double d4F_dnb2_dgab_dgbb = 0;
  const double d4F_dnb2_dgbb2 = 0.2e1*_t1454 + 0.2e1*_t1455 + 0.2e1*_t1466 + 0.2e1*_t1467 + _t6*(_t1317*_t1465 + 0.2e1*_t1453*_t183 + _t491*_t625 + _t516*_t629 + _t54*(-0.48957244444444437*_hc13[0]*_t2422 + 8.3157599999999992*_hc13[0]*_t2424 + 0.85675177777777778*_hc13[0]*_t2425 - 2.325469111111111*_hc13[0]*_t2427 - 6.9764073333333325*_hc13[2]*_t1324*_t205 + 13.16662*_t1141*_t2426 - _t1320*_t2428 + 4.8508599999999999*_t1321*_t622 + 2.42543*_t1322*_t622 + 39.499859999999998*_t1324*_t1451 + 16.631519999999998*_t2111*_t467 + 1.3859599999999999*_t2422*_t48 + 0.11951999999999999*_t2422 + _t2423*_t462 - 1.9582897777777775*_t2423 - 1.4687173333333332*_t2424 - 2.42543*_t2425*_t48 - 0.20916000000000001*_t2425 + 6.58331*_t2427*_t48 + 0.56772*_t2427 - _t2428*_t460 + 0.20916000000000001*_t455*_t622) + _t72*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t2431*_t466*_t668 + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1568*_t2431*_t466 + 23.517608888888887*_hc0[0]*_hc0[1]*_t1*_t237*_t467 + 39.918046666666662*_hc0[0]*_hc0[2]*_t1332*_t651*gbb + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t2431*_t466*_t668 + 196.72672*_hc0[0]*_t1332*_t232*_t651*gbb - _hc0[0]*_t2335*_t2432 + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t2431*_t466*_t668 + 12.330321666666665*_hc0[1]*_t1*_t1332*_t668*gbb + 45.750399999999999*_hc0[1]*_t1*_t1568*_t2431*_t466*_t55 + 57.950506666666669*_hc0[1]*_t1*_t237*_t467*_t55 + 98.36336*_hc0[2]*_t1332*_t55*_t651*gbb + 5.7350333333333321*_hc0[2]*_t1550*_t2431*_t466 + 7.2643755555555547*_hc0[2]*_t227*_t467 + 2.0550536111111106*_hc0[3]*_t1*_t1332*_t237*gbb + 9.1500799999999991*_hc0[3]*_t1*_t2431*_t466*_t55*_t668 + 0.19116777777777774*_hc0[4]*_t2431*_t466*_t651 + 18.300159999999998*_t1*_t2431*_t466*_t668*_t691 + 39.918046666666662*_t1332*_t232*_t651*gbb - _t2185*_t2429 - _t2316*_t2430 - _t2317*_t468 - _t2318*_t467 - _t2319*_t468 - _t2320*_t2429 - _t2323*_t2432 - _t2325*_t2433 - _t2326*_t2432 - _t2329*_t2432 - _t2330*_t2430 - _t2333*_t2435 - _t2334*_t2430 - _t2336*_t2432 - _t2337*_t2434 - _t2338*_t2432 - _t2339*_t2432 - _t2340*_t2432 - _t2341*_t2432 - _t2342*_t2433 - _t2344*_t2430 - _t2345*_t2430 - _t2346*_t2435 - _t2379*_t2432 - _t2400*_t2432));
  const double d4F_dna_dgaa3 = _t1496 + _t6*(_t120*_t1481 + _t1495*_t158 + _t47*(0.55076899999999995*_hc12[0]*_hc12[1]*_t1469*_t74 + 0.18358966666666665*_hc12[0]*_hc12[4]*_t527*_t600 + 3.1184099999999999*_hc12[0]*_t1472*_t218*_t79 - 3.1184099999999999*_hc12[0]*_t1542*_t2437 + 0.7343586666666666*_hc12[1]*_hc12[3]*_t527*_t600 + 1.559205*_hc12[2]*_t1472*_t38*_t79 + 0.13446*_hc12[2]*_t1472*_t79 - _t1472*_t196*_t519 - 0.55076899999999995*_t1472*_t520 - _t1540*_t2437*_t521 + 0.55076899999999995*_t1542*_t527*_t600 - 6.2368199999999998*_t1544*_t2437 - _t197*_t2436 - 0.13446*_t2436 - 0.51973499999999995*_t2438*_t38 - 0.044819999999999999*_t2438) + _t72*(-_t1353*_t2450 + _t1353*_t2461 + _t1353*_t2470 + _t1354*_t2439 - _t1354*_t2445 - _t1354*_t2452 - _t1365*_t2451 + _t1365*_t2469 + _t200*_t2460 - _t200*_t2472 + _t201*_t2460 - _t201*_t2472 - _t2440*_t2441 - _t2440*_t2453 - _t2442*_t2443 - _t2442*_t2444 + _t2442*_t2446 + _t2442*_t2449 + _t2442*_t2454 + _t2442*_t2455 + _t2442*_t2462 + _t2442*_t2464 + _t2442*_t2465 + _t2442*_t2466 + _t2442*_t2468 - _t2442*_t2473 - _t2442*_t2475 - _t2442*_t2476 + _t2447*_t2448 + _t2447*_t2467 + _t2451*_t2463 + _t2456*_t2457 - _t2456*_t2471 + _t2458*_t2459 + _t2458*_t2474 - _t2463*_t2469));
  const double d4F_dna_dgaa2_dgab = 0;
  const double d4F_dna_dgaa2_dgbb = _t1503 + _t6*(_t1502*_t158 + _t72*(_t1383*_t2477 - _t1383*_t2478 - _t1383*_t2482 - _t1383*_t2485 - _t1383*_t2488 - _t1383*_t2489 + _t1383*_t2492 + _t1383*_t2495 + _t1383*_t2502 + _t1383*_t2505 - _t200*_t2504 - _t201*_t2504 - _t2443*_t2479 + _t2446*_t2479 + _t2451*_t2496 + _t2454*_t2479 + _t2462*_t2479 + _t2464*_t2479 + _t2466*_t2479 - _t2469*_t2496 - _t2473*_t2479 - _t2475*_t2479 - _t2476*_t2479 - _t2479*_t2503 - _t2480*_t2481 + _t2480*_t2483 + _t2480*_t2484 + _t2480*_t2490 + _t2480*_t2491 + _t2480*_t2497 + _t2480*_t2498 + _t2480*_t2500 - _t2486*_t2487 + _t2486*_t2501 + _t2493*_t2494 + _t2493*_t2506));
  const double d4F_dna_dgaa_dgab2 = 0;
  const double d4F_dna_dgaa_dgab_dgbb = 0;
  const double d4F_dna_dgaa_dgbb2 = _t1509 + _t6*(_t1508*_t158 + _t72*(_t1397 - _t1398 - _t1399 - _t1400 - _t1402 - _t1403 - _t1404 + _t1405 + _t1407 + _t1408 + _t1409 + _t1410 + _t1411 + _t1412 - _t200*_t2511 - _t201*_t2511 - _t2443*_t2507 - _t2444*_t2507 + _t2446*_t2507 + _t2448*_t2508 + _t2449*_t2507 + _t2451*_t2510 + _t2454*_t2507 + _t2455*_t2507 + _t2462*_t2507 + _t2464*_t2507 + _t2465*_t2507 + _t2466*_t2507 + _t2467*_t2508 + _t2468*_t2507 - _t2469*_t2510 - _t2473*_t2507 - _t2475*_t2507 - _t2476*_t2507 - _t2503*_t2507 + _t2507*_t2509));
  const double d4F_dna_dgab3 = 0;
  const double d4F_dna_dgab2_dgbb = 0;
  const double d4F_dna_dgab_dgbb2 = 0;
  const double d4F_dna_dgbb3 = _t1529 + _t6*(_t107*_t1522 + _t1528*_t158 + _t72*(-_t200*_t2516 - _t201*_t2516 + 6.8625600000000002*_t2408*_t2515 - _t2443*_t2512 + _t2446*_t2512 + _t2451*_t2514 + _t2454*_t2512 + _t2462*_t2512 + _t2464*_t2512 + _t2466*_t2512 - _t2469*_t2514 - _t2476*_t2512 - _t2481*_t2513 + _t2483*_t2513 + _t2484*_t2513 + _t2490*_t2513 + _t2491*_t2513 + _t2497*_t2513 + _t2498*_t2513 - _t2503*_t2512 - _t2517*_t2518 - _t2518*_t2519));
  const double d4F_dnb_dgaa3 = _t1496 + _t6*(_t1481*_t177 + _t1495*_t190 + _t72*(_t1768*_t2499*_t2523 - _t200*_t2524 - _t201*_t2524 - _t2443*_t2520 + _t2446*_t2520 + _t2451*_t2522 + _t2454*_t2520 + _t2462*_t2520 + _t2464*_t2520 + _t2466*_t2520 - _t2469*_t2522 - _t2476*_t2520 - _t2481*_t2521 + _t2483*_t2521 + _t2484*_t2521 + _t2490*_t2521 + _t2491*_t2521 + _t2497*_t2521 + _t2498*_t2521 - _t2503*_t2520 - _t2517*_t2525 - _t2519*_t2525));
  const double d4F_dnb_dgaa2_dgab = 0;
  const double d4F_dnb_dgaa2_dgbb = _t1503 + _t6*(_t1502*_t190 + _t72*(_t1419 - _t1420 - _t1421 - _t1422 - _t1424 - _t1425 - _t1426 + _t1427 + _t1429 + _t1430 + _t1431 + _t1432 + _t1433 + _t1434 - _t200*_t2529 - _t201*_t2529 - _t2443*_t2526 - _t2444*_t2526 + _t2446*_t2526 + _t2448*_t2527 + _t2449*_t2526 + _t2451*_t2528 + _t2454*_t2526 + _t2455*_t2526 + _t2462*_t2526 + _t2464*_t2526 + _t2465*_t2526 + _t2466*_t2526 + _t2467*_t2527 + _t2468*_t2526 - _t2469*_t2528 - _t2473*_t2526 - _t2475*_t2526 - _t2476*_t2526 - _t2503*_t2526 + _t2509*_t2526));
  const double d4F_dnb_dgaa_dgab2 = 0;
  const double d4F_dnb_dgaa_dgab_dgbb = 0;
  const double d4F_dnb_dgaa_dgbb2 = _t1509 + _t6*(_t1508*_t190 + _t72*(_t1439*_t2477 - _t1439*_t2478 - _t1439*_t2482 - _t1439*_t2485 - _t1439*_t2488 - _t1439*_t2489 + _t1439*_t2492 + _t1439*_t2495 + _t1439*_t2502 + _t1439*_t2505 - _t200*_t2535 - _t201*_t2535 - _t2443*_t2530 + _t2446*_t2530 + _t2451*_t2534 + _t2454*_t2530 + _t2462*_t2530 + _t2464*_t2530 + _t2466*_t2530 - _t2469*_t2534 - _t2473*_t2530 - _t2475*_t2530 - _t2476*_t2530 - _t2481*_t2531 + _t2483*_t2531 + _t2484*_t2531 - _t2487*_t2532 + _t2490*_t2531 + _t2491*_t2531 + _t2494*_t2533 + _t2497*_t2531 + _t2498*_t2531 + _t2500*_t2531 + _t2501*_t2532 - _t2503*_t2530 + _t2506*_t2533));
  const double d4F_dnb_dgab3 = 0;
  const double d4F_dnb_dgab2_dgbb = 0;
  const double d4F_dnb_dgab_dgbb2 = 0;
  const double d4F_dnb_dgbb3 = _t1529 + _t6*(_t1522*_t183 + _t1528*_t190 + _t54*(0.55076899999999995*_hc13[0]*_hc13[1]*_t1510*_t161 + 0.18358966666666665*_hc13[0]*_hc13[4]*_t586*_t622 + 3.1184099999999999*_hc13[0]*_t1513*_t166*_t459 - 3.1184099999999999*_hc13[0]*_t2109*_t2537 + 0.7343586666666666*_hc13[1]*_hc13[3]*_t586*_t622 + 1.559205*_hc13[2]*_t1513*_t166*_t48 + 0.13446*_hc13[2]*_t1513*_t166 - _t1513*_t207*_t578 - 0.55076899999999995*_t1513*_t579 - _t208*_t2536 - _t2107*_t2537*_t580 + 0.55076899999999995*_t2109*_t586*_t622 - 6.2368199999999998*_t2111*_t2537 - 0.13446*_t2536 - 0.51973499999999995*_t2538*_t48 - 0.044819999999999999*_t2538) + _t72*(-_t1457*_t2450 + _t1457*_t2461 + _t1457*_t2470 + _t1458*_t2439 - _t1458*_t2445 - _t1458*_t2452 - _t1462*_t2451 + _t1462*_t2469 + _t200*_t2544 - _t200*_t2546 + _t201*_t2544 - _t201*_t2546 - _t2441*_t2539 - _t2443*_t2540 - _t2444*_t2540 + _t2446*_t2540 + _t2448*_t2541 + _t2449*_t2540 + _t2451*_t2545 - _t2453*_t2539 + _t2454*_t2540 + _t2455*_t2540 + _t2457*_t2542 + _t2459*_t2543 + _t2462*_t2540 + _t2464*_t2540 + _t2465*_t2540 + _t2466*_t2540 + _t2467*_t2541 + _t2468*_t2540 - _t2469*_t2545 - _t2471*_t2542 - _t2473*_t2540 + _t2474*_t2543 - _t2475*_t2540 - _t2476*_t2540));
  const double d4F_dgaa4 = _t6*(_t47*(1.559205*_hc12[0]*_hc12[1]*_hc12[3]*_t1472*_t604 + 1.032691875*_hc12[0]*_hc12[1]*_t2547*_t35 + 0.41307674999999999*_hc12[0]*_hc12[3]*_t1469*_t1475 - 0.068846124999999994*_hc12[0]*_hc12[4]*_t2553 + 1.1694037499999999*_hc12[0]*_t1472*_t1542*_t604 + 5.8470187499999993*_hc12[0]*_t2*_t218*_t2549 + 1.2392302499999999*_hc12[1]*_hc12[2]*_t1469*_t1475 + 2.3388074999999997*_hc12[2]*_t1472*_t218*_t604 + 2.9235093749999996*_hc12[2]*_t2*_t2549*_t38 + 0.25211249999999996*_hc12[2]*_t2*_t2549 + 0.19490062499999999*_hc12[4]*_t1472*_t38*_t604 + 0.0168075*_hc12[4]*_t1472*_t604 - 7.0164224999999991*_t1470*_t1479 - _t1480*_t2551 - 0.27538449999999998*_t1540*_t2553 - 0.206538375*_t1542*_t2553 - 1.032691875*_t218*_t2552 - 2.9235093749999996*_t2548*_t38 - 0.25211249999999996*_t2548 - 2.3388074999999997*_t2550*_t640 - 0.10084499999999999*_t2551 - 1.032691875*_t2552*_t601) + _t72*(7.7203799999999996*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t2554*_t668 + 2.6109187499999997*_hc0[0]*_hc0[1]*_t1*_t1568*_t2554 + 0.52218374999999995*_hc0[0]*_hc0[3]*_t1*_t2554*_t668 + 1.5665512499999998*_hc0[1]*_hc0[2]*_t1*_t2554*_t668 + 6.4336500000000001*_hc0[1]*_t1*_t1568*_t2554*_t55 + 0.80648906249999996*_hc0[2]*_t1550*_t2554 + 1.2867299999999999*_hc0[3]*_t1*_t2554*_t55*_t668 + 0.02688296875*_hc0[4]*_t2554*_t651 + 2.5734599999999999*_t1*_t2554*_t668*_t691 - _t1571*_t2554*_t2566 - _t2554*_t2565 - _t2555*_t2562 - _t2555*_t2567 - _t2556*_t2557 - _t2556*_t2569 - _t2558*_t2561 - _t2558*_t2563 - _t2558*_t2570 - _t2558*_t2572 - _t2559*_t2560 - _t2559*_t2564 - _t2559*_t2568));
  const double d4F_dgaa3_dgab = 0;
  const double d4F_dgaa3_dgbb = _t2579*(7.7203799999999996*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1482*_t3*_t668 + 2.6109187499999997*_hc0[0]*_hc0[1]*_t1*_t1482*_t1568*_t3 + 0.52218374999999995*_hc0[0]*_hc0[3]*_t1*_t1482*_t3*_t668 + 1.5665512499999998*_hc0[1]*_hc0[2]*_t1*_t1482*_t3*_t668 + 6.4336500000000001*_hc0[1]*_t1*_t1482*_t1568*_t3*_t55 + 0.80648906249999996*_hc0[2]*_t1482*_t1550*_t3 + 1.2867299999999999*_hc0[3]*_t1*_t1482*_t3*_t55*_t668 + 0.02688296875*_hc0[4]*_t1482*_t3*_t651 + 2.5734599999999999*_t1*_t1482*_t3*_t668*_t691 - _t1571*_t2566*_t2573 - _t2523*_t2571*_t3 - _t2557*_t2574 - _t2560*_t2576 - _t2561*_t2575 - _t2563*_t2575 - _t2564*_t2576 - _t2565*_t2573 - _t2568*_t2576 - _t2569*_t2574 - _t2570*_t2575 - _t2573*_t2577 - _t2573*_t2578);
  const double d4F_dgaa2_dgab2 = 0;
  const double d4F_dgaa2_dgab_dgbb = 0;
  const double d4F_dgaa2_dgbb2 = _t2579*(7.7203799999999996*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t604*_t626*_t668 + 2.6109187499999997*_hc0[0]*_hc0[1]*_t1*_t1568*_t604*_t626 + 0.52218374999999995*_hc0[0]*_hc0[3]*_t1*_t604*_t626*_t668 - _hc0[0]*_t2564*_t2583 - 0.087030625*_hc0[0]*_t2582 + 1.5665512499999998*_hc0[1]*_hc0[2]*_t1*_t604*_t626*_t668 + 6.4336500000000001*_hc0[1]*_t1*_t1568*_t55*_t604*_t626 + 0.80648906249999996*_hc0[2]*_t1550*_t604*_t626 + 1.2867299999999999*_hc0[3]*_t1*_t55*_t604*_t626*_t668 + 0.02688296875*_hc0[4]*_t604*_t626*_t651 + 2.5734599999999999*_t1*_t604*_t626*_t668*_t691 - _t1571*_t2566*_t2580 - 1.2867299999999999*_t1785*_t2580 - _t2557*_t2581 - _t2561*_t2583 - _t2563*_t2583 - _t2565*_t2580 - _t2569*_t2581 - _t2571*_t2580*_t652 - _t2577*_t2580 - _t2578*_t2580 - 0.21445500000000001*_t2582*_t55);
  const double d4F_dgaa_dgab3 = 0;
  const double d4F_dgaa_dgab2_dgbb = 0;
  const double d4F_dgaa_dgab_dgbb2 = 0;
  const double d4F_dgaa_dgbb3 = _t2579*(7.7203799999999996*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1523*_t2*_t668 + 2.6109187499999997*_hc0[0]*_hc0[1]*_t1*_t1523*_t1568*_t2 + 0.52218374999999995*_hc0[0]*_hc0[3]*_t1*_t1523*_t2*_t668 + 1.5665512499999998*_hc0[1]*_hc0[2]*_t1*_t1523*_t2*_t668 + 6.4336500000000001*_hc0[1]*_t1*_t1523*_t1568*_t2*_t55 + 0.80648906249999996*_hc0[2]*_t1523*_t1550*_t2 + 1.2867299999999999*_hc0[3]*_t1*_t1523*_t2*_t55*_t668 + 0.02688296875*_hc0[4]*_t1523*_t2*_t651 + 2.5734599999999999*_t1*_t1523*_t2*_t668*_t691 - _t1571*_t2566*_t2584 - _t2*_t2515*_t2571 - _t2557*_t2585 - _t2560*_t2587 - _t2561*_t2586 - _t2563*_t2586 - _t2564*_t2587 - _t2565*_t2584 - _t2568*_t2587 - _t2569*_t2585 - _t2570*_t2586 - _t2577*_t2584 - _t2578*_t2584);
  const double d4F_dgab4 = 0;
  const double d4F_dgab3_dgbb = 0;
  const double d4F_dgab2_dgbb2 = 0;
  const double d4F_dgab_dgbb3 = 0;
  const double d4F_dgbb4 = _t6*(_t54*(1.559205*_hc13[0]*_hc13[1]*_hc13[3]*_t1513*_t626 + 1.032691875*_hc13[0]*_hc13[1]*_t2588*_t37 + 0.41307674999999999*_hc13[0]*_hc13[3]*_t1510*_t1516 - 0.068846124999999994*_hc13[0]*_hc13[4]*_t2594 + 1.1694037499999999*_hc13[0]*_t1513*_t2109*_t626 + 5.8470187499999993*_hc13[0]*_t2590*_t3*_t459 + 1.2392302499999999*_hc13[1]*_hc13[2]*_t1510*_t1516 + 2.3388074999999997*_hc13[2]*_t1513*_t459*_t626 + 2.9235093749999996*_hc13[2]*_t2590*_t3*_t48 + 0.25211249999999996*_hc13[2]*_t2590*_t3 + 0.19490062499999999*_hc13[4]*_t1513*_t48*_t626 + 0.0168075*_hc13[4]*_t1513*_t626 - 2.3388074999999997*_t1141*_t2591 - 7.0164224999999991*_t1511*_t1520 - _t1521*_t2592 - 0.27538449999999998*_t2107*_t2594 - 0.206538375*_t2109*_t2594 - 2.9235093749999996*_t2589*_t48 - 0.25211249999999996*_t2589 - 0.10084499999999999*_t2592 - 1.032691875*_t2593*_t459 - 1.032691875*_t2593*_t623) + _t72*(7.7203799999999996*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t2595*_t668 + 2.6109187499999997*_hc0[0]*_hc0[1]*_t1*_t1568*_t2595 + 0.52218374999999995*_hc0[0]*_hc0[3]*_t1*_t2595*_t668 + 1.5665512499999998*_hc0[1]*_hc0[2]*_t1*_t2595*_t668 + 6.4336500000000001*_hc0[1]*_t1*_t1568*_t2595*_t55 + 0.80648906249999996*_hc0[2]*_t1550*_t2595 + 1.2867299999999999*_hc0[3]*_t1*_t2595*_t55*_t668 + 0.02688296875*_hc0[4]*_t2595*_t651 + 2.5734599999999999*_t1*_t2595*_t668*_t691 - _t1571*_t2566*_t2595 - _t2557*_t2597 - _t2560*_t2599 - _t2561*_t2598 - _t2562*_t2596 - _t2563*_t2598 - _t2564*_t2599 - _t2565*_t2595 - _t2567*_t2596 - _t2568*_t2599 - _t2569*_t2597 - _t2570*_t2598 - _t2572*_t2598));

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
