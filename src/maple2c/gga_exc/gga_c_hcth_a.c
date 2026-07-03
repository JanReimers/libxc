/*
  Generated from python/gga_exc/gga_c_hcth_a.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_hcth_a
*/

#ifndef _GGA_C_HCTH_A_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97_u(const xc_func_type *p, double mgamma, double x, double *out) {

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
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t5 + 0.1e1;
  const double _t15 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t16 = _t15/_t14;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.2e1*_t11;
  const double _t19 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (_t15 * _t15)/(_t14 * _t14);
  const double _t21 = _t10*_t20;
  const double _t22 = _t21*n;
  const double _t23 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t21*_t7;
  const double _t25 = _t20*_t23;
  const double _t26 = (_t15 * _t15 * _t15)/(_t14 * _t14 * _t14);
  const double _t27 = _t10*_t26;
  const double _t28 = 0.2e1*_t27;
  const double _t29 = (n * n * n);
  const double _t30 = _t10*_t29;
  const double _t31 = 0.3e1*_t23;
  const double _t32 = _t27*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.6e1*n;
  const double _t34 = _t11*_t26;
  const double _t35 = (_t15 * _t15 * _t15 * _t15)/(_t14 * _t14 * _t14 * _t14);
  const double _t36 = _t10*_t35;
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
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t13);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t17*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t17*_t7 + _t17);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, _t16*_t18 + _t19*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t1, 0, _t13*_t16*n + 0.3e1*_t19);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t21*_t23 - _t22);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t25 - _t21 + 0.2e1*_t22 - _t24);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t1, 0, -_t12*_t20*n + _t12*_t25 - _t18*_t20 + 0.2e1*_t21 + 0.4e1*_t24);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, 0, _t26*_t30 + _t28*n - _t32);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t1, 0, -_t27*_t33 + _t28*_t7 + _t28 + _t29*_t34 - _t31*_t34 + _t32);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t1, 0, 0.11e2*_t23*_t36 - 0.6e1*_t30*_t35 - _t33*_t36 + _t36*(n * n * n * n));
  out[14] = d4f_dz4;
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

GPU_DEVICE_FUNCTION static inline void DMC_z1(const xc_func_type *p, double rs, double *out) {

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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -1.0603781249999999/pow(rs, 0.7e1 / 0.2e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_aux_Am1__6_pi__2__b1p13107000000000_c13p0045000000000_x0m0p00475840000000000(const xc_func_type *p, double rs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void b97_u_mgamma0p00600000000000000(const xc_func_type *p, double x, double *out) {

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

GPU_DEVICE_FUNCTION static inline void b97_u_mgamma0p200000000000000(const xc_func_type *p, double x, double *out) {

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

#define _GGA_C_HCTH_A_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_hcth_a.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_hcth_a.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_hcth_a.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_hcth_a.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_hcth_a.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_hcth_a.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_hcth_a.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_hcth_a.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_hcth_a.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_hcth_a.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.12e2);
  const double _t4 = xc_log1p(0);
  const double _t5 = xc_expm1(-0.1e1 / 0.3e1*_t4) + 0.1e1;
  const double _t6 = _t2*_t3*_t5;
  const double _t7 = _t1*_t6;
  const double _t8 = POW_1_3(0.6e1);
  const double _t9 = _t2*_t8;
  const double _t10 = (0.1e1 / (na * POW_1_3(na)));
  const double _t11 = M_CBRT2;
  const double _t12 = sqrt(gaa);
  const double _t13 = _t11*_t12;
  const double _t14 = _t10*_t13;
  const double _t17 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t18 = (0.1e1 / 0.2e1)*xc_expm1(_t4) + 0.1e1 / 0.2e1;
  const double _t19 = (0.2e1*_t11 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.2e1*_t11 - 0.2e1);
  double _hc0[5];
  DMC_z1(p, _t7, _hc0);
  double _hc1[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t7, _hc1);
  double _hc2[5];
  f_aux_A0p0310907000000000_b3p72744000000000_c12p9352000000000_x0m0p104980000000000(p, _t1*_t9, _hc2);
  double _hc3[5];
  b97_u_mgamma0p00600000000000000(p, _t14, _hc3);
  double _hc4[5];
  b97_u_mgamma0p200000000000000(p, _t14, _hc4);
  const double _t15 = ((_hc4[0]) * (_hc4[0]));
  const double _t16 = 1.0394699999999999*((_hc4[0]) * (_hc4[0]) * (_hc4[0])) + 0.26891999999999999*_hc4[0] - 0.55076899999999995*_t15 + 0.0136823;
  const double _t20 = my_piecewise3(_t17, 0, _t18*(_hc0[0]*_t19 + _hc1[0]));
  const double _t21 = 0.2e1*_t20;
  const double _t22 = ((_hc3[0]) * (_hc3[0]));
  const double _t23 = -4.5750400000000004*((_hc3[0]) * (_hc3[0]) * (_hc3[0])) + 1.72051*_hc3[0] - 2.78498*_t22 + 0.836897;
  const double _t24 = _hc2[0] - _t21;
  const double _t25 = _t16*_t21 + _t23*_t24;
  const double zk = _t25;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t27 = _t13*_t26;
  const double _t33 = (0.1e1 / 0.6e1)*_t10;
  const double _t41 = (0.1e1 / (_t12));
  const double _t42 = _t11*_t41;
  const double _t43 = _t10*_t42;
  const double _t28 = _hc4[1]*_t27;
  const double _t29 = 1.4687173333333332*_hc4[0]*_hc4[1]*_t11*_t12*_t26 - 4.1578799999999996*_t15*_t28 - 0.35855999999999999*_t28;
  const double _t30 = _hc3[1]*_t27;
  const double _t31 = 7.4266133333333331*_hc3[0]*_t30 + 18.300160000000002*_t22*_t30 - 2.294013333333333*_t30;
  const double _t32 = _t24*_t31;
  const double _t34 = _hc1[1]*_t6;
  const double _t35 = _hc0[1]*_t19*_t6;
  const double _t36 = my_piecewise3(_t17, 0, _t18*(-_t33*_t34 - _t33*_t35));
  const double _t37 = 0.2e1*_t36;
  const double _t38 = _hc2[1]*_t9;
  const double _t39 = -_t33*_t38 - _t37;
  const double _t40 = _t23*_t39;
  const double _t44 = 0.13446*_hc4[1];
  const double _t45 = _hc4[1]*_t43;
  const double _t46 = 0.55076899999999995*_hc4[0];
  const double _t47 = 1.559205*_t15;
  const double _t48 = _t43*_t44 - _t45*_t46 + _t45*_t47;
  const double _t49 = _hc3[1]*_t43;
  const double _t50 = 2.78498*_hc3[0];
  const double _t51 = 6.8625600000000002*_t22;
  const double _t52 = 0.86025499999999999*_hc3[1]*_t10*_t11*_t41 - _t49*_t50 - _t49*_t51;
  const double _t53 = _t21*_t48 + _t24*_t52;
  const double dF_dna = _t25 + na*(_t16*_t37 + _t21*_t29 + _t32 + _t40);
  const double dF_dgaa = _t53*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t57 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t58 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t59 = _t57*_t58;
  const double _t63 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t64 = _t13*_t63;
  const double _t81 = (0.2e1 / 0.9e1)*_t26;
  const double _t82 = POW_1_3(0.18e2)*(_t5 * _t5);
  const double _t84 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t85 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t86 = _t84*_t85;
  const double _t87 = (0.1e1 / 0.18e2)*_t86;
  const double _t95 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t96 = _t57*_t95;
  const double _t98 = _t26*_t42;
  const double _t112 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t113 = (0.1e1 / (_t112));
  const double _t114 = _t11*_t113;
  const double _t115 = _t10*_t114;
  const double _t117 = (0.1e1 / (gaa));
  const double _t119 = _t57*_t85;
  const double _t120 = _t117*_t119;
  const double _t54 = 0.4e1*_t29;
  const double _t55 = 0.4e1*_t36;
  const double _t56 = _t31*_t39;
  const double _t60 = _hc4[2]*_t59;
  const double _t61 = _t60*gaa;
  const double _t62 = 1.9582897777777775*_hc4[0];
  const double _t65 = _hc4[1]*_t64;
  const double _t66 = ((_hc4[1]) * (_hc4[1]));
  const double _t67 = _t59*_t66;
  const double _t68 = _t67*gaa;
  const double _t69 = 5.5438399999999994*_t15;
  const double _t70 = -3.4270071111111111*_hc4[0]*_t65 + 11.087679999999999*_hc4[0]*_t68 + 9.7017199999999999*_t15*_t65 - _t61*_t62 + _t61*_t69 + 0.47807999999999995*_t61 + 0.83664000000000005*_t65 - 1.9582897777777775*_t68;
  const double _t71 = _hc3[2]*_t59;
  const double _t72 = _t71*gaa;
  const double _t73 = 9.9021511111111096*_hc3[0];
  const double _t74 = ((_hc3[1]) * (_hc3[1]));
  const double _t75 = _t59*_t74;
  const double _t76 = _t75*gaa;
  const double _t77 = _hc3[1]*_t64;
  const double _t78 = 24.400213333333333*_t22;
  const double _t79 = -48.800426666666667*_hc3[0]*_t76 - 17.328764444444445*_hc3[0]*_t77 + 5.3526977777777773*_hc3[1]*_t11*_t12*_t63 + 3.0586844444444439*_hc3[2]*_t57*_t58*gaa - 42.700373333333339*_t22*_t77 - _t72*_t73 - _t72*_t78 - 9.9021511111111096*_t76;
  const double _t80 = _t24*_t79;
  const double _t83 = _hc1[2]*_t82;
  const double _t88 = _hc0[2]*_t19*_t82;
  const double _t89 = my_piecewise3(_t17, 0, _t18*(_t34*_t81 + _t35*_t81 + _t83*_t87 + _t87*_t88));
  const double _t90 = 0.2e1*_t89;
  const double _t91 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2];
  const double _t92 = _t38*_t81 + (0.1e1 / 0.36e2)*_t86*_t91 - _t90;
  const double _t93 = _t23*_t92;
  const double _t94 = _t39*_t52;
  const double _t97 = _hc4[2]*_t96;
  const double _t99 = _hc4[1]*_t98;
  const double _t100 = _t66*_t96;
  const double _t101 = _hc4[0]*_t100;
  const double _t102 = 2.0789399999999998*_t15;
  const double _t103 = 0.7343586666666666*_hc4[0]*_hc4[1]*_t11*_t26*_t41 + 0.7343586666666666*_hc4[0]*_hc4[2]*_t57*_t95 - 4.1578799999999996*_t101 - _t102*_t97 - _t102*_t99 + 0.7343586666666666*_t57*_t66*_t95 - 0.17927999999999999*_t97 - 0.17927999999999999*_t99;
  const double _t104 = _hc3[2]*_t96;
  const double _t105 = 3.7133066666666665*_hc3[0];
  const double _t106 = _t74*_t96;
  const double _t107 = _hc3[1]*_t98;
  const double _t108 = _hc3[0]*_t106;
  const double _t109 = 9.1500800000000009*_t22;
  const double _t110 = _t104*_t105 + _t104*_t109 - 1.1470066666666665*_t104 + _t105*_t107 + 3.7133066666666665*_t106 + _t107*_t109 - 1.1470066666666665*_t107 + 18.300160000000002*_t108;
  const double _t111 = _t110*_t24;
  const double _t116 = _hc4[1]*_t115;
  const double _t118 = _hc4[0]*_hc4[2];
  const double _t121 = 0.77960249999999998*_t15;
  const double _t122 = 0.27538449999999998*_hc4[0]*_hc4[1]*_t10*_t11*_t113 + 1.559205*_hc4[0]*_t117*_t57*_t66*_t85 + 0.77960249999999998*_hc4[2]*_t117*_t15*_t57*_t85 + 0.067229999999999998*_hc4[2]*_t117*_t57*_t85 - _t116*_t121 - 0.067229999999999998*_t116 - 0.27538449999999998*_t118*_t120 - 0.27538449999999998*_t120*_t66;
  const double _t123 = _hc3[2]*_t117;
  const double _t124 = _t119*_t123;
  const double _t125 = 1.39249*_hc3[0];
  const double _t126 = _t120*_t74;
  const double _t127 = 3.4312800000000001*_t22;
  const double _t128 = 1.39249*_hc3[0]*_hc3[1]*_t10*_t11*_t113 - 6.8625600000000002*_hc3[0]*_t126 + 3.4312800000000001*_hc3[1]*_t10*_t11*_t113*_t22 - 0.4301275*_hc3[1]*_t115 + 0.4301275*_hc3[2]*_t117*_t57*_t85 - _t124*_t125 - _t124*_t127 - 1.39249*_t126;
  const double _t129 = _t122*_t21 + _t128*_t24;
  const double d2F_dna2 = _t16*_t55 + _t20*_t54 + 0.2e1*_t32 + 0.2e1*_t40 + na*(_t16*_t90 + _t21*_t70 + _t36*_t54 + 0.2e1*_t56 + _t80 + _t93);
  const double d2F_dna_dgaa = _t53 + na*(_t103*_t21 + _t111 + _t37*_t48 + _t94);
  const double d2F_dgaa2 = _t129*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t134 = pow(na, -0.7e1);
  const double _t135 = _t112*_t134;
  const double _t137 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t138 = _t137*_t57;
  const double _t143 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t144 = _t13*_t143;
  const double _t154 = 69.315057777777781*gaa;
  const double _t162 = (0.1e1 / (M_PI));
  const double _t163 = _t162*(_t5 * _t5 * _t5);
  const double _t165 = (0.1e1 / (na * na * na * na));
  const double _t166 = (0.1e1 / 0.18e2)*_t165;
  const double _t167 = (0.14e2 / 0.27e2)*_t63;
  const double _t169 = (0.2e1 / 0.9e1)*_t95;
  const double _t180 = pow(na, -0.6e1);
  const double _t181 = _t12*_t180;
  const double _t185 = _t42*_t63;
  const double _t200 = pow(na, -0.5e1);
  const double _t201 = _t200*_t41;
  const double _t203 = 0.089639999999999997*_t117;
  const double _t204 = _t114*_t26;
  const double _t210 = 0.57350333333333325*_t117;
  const double _t211 = 1.8566533333333333*_t117;
  const double _t216 = _t113*_t165;
  const double _t218 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t219 = _t11*_t218;
  const double _t220 = _t10*_t219;
  const double _t222 = (gaa * gaa);
  const double _t223 = (0.1e1 / (_t222));
  const double _t224 = _t119*_t223;
  const double _t226 = 0.41307674999999999*_t224;
  const double _t130 = 0.12e2*_t36;
  const double _t131 = 0.6e1*_t70;
  const double _t132 = 0.6e1*_t89;
  const double _t133 = _t39*_t79;
  const double _t136 = _hc4[3]*_t135;
  const double _t139 = _hc4[2]*_t138;
  const double _t140 = _t139*gaa;
  const double _t141 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t142 = _hc4[1]*_t118;
  const double _t145 = _hc4[1]*_t144;
  const double _t146 = _hc4[0]*_t138*_t66;
  const double _t147 = 11.423357037037038*_hc4[0]*_hc4[1]*_t11*_t12*_t143 + 13.708028444444444*_hc4[0]*_hc4[2]*_t137*_t57*gaa + 5.2221060740740732*_hc4[0]*_hc4[3]*_t112*_t134 + 15.66631822222222*_hc4[1]*_hc4[2]*_t112*_t134 - 29.567146666666662*_t135*_t141 - 88.701439999999991*_t135*_t142 - 14.783573333333331*_t136*_t15 - 1.2748799999999998*_t136 + 13.708028444444444*_t137*_t57*_t66*gaa - 38.80688*_t140*_t15 - 3.3465599999999998*_t140 - 32.339066666666668*_t145*_t15 - 2.7888000000000002*_t145 - 77.613759999999999*_t146*gaa;
  const double _t148 = _hc3[3]*_t135;
  const double _t149 = _hc3[2]*_t138;
  const double _t150 = _t149*gaa;
  const double _t151 = _hc3[1]*_hc3[2];
  const double _t152 = _t135*_t151;
  const double _t153 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t155 = _hc3[0]*_t149;
  const double _t156 = _hc3[1]*_t144;
  const double _t157 = _t138*_t74;
  const double _t158 = _hc3[0]*_t157;
  const double _t159 = 26.40573629629629*_hc3[0]*_t148 + 390.40341333333333*_hc3[0]*_t152 + 57.762548148148156*_hc3[0]*_t156 + 130.13447111111111*_t135*_t153 + 65.067235555555555*_t148*_t22 - 8.1564918518518503*_t148 + 170.80149333333335*_t150*_t22 - 21.410791111111109*_t150 + 79.217208888888877*_t152 + _t154*_t155 + _t154*_t157 + 142.33457777777781*_t156*_t22 - 17.842325925925927*_t156 + 341.60298666666671*_t158*gaa;
  const double _t160 = _t159*_t24;
  const double _t161 = _t31*_t92;
  const double _t164 = _hc1[3]*_t163;
  const double _t168 = _t83*_t84;
  const double _t170 = _hc0[3]*_t163*_t19;
  const double _t171 = _t84*_t88;
  const double _t172 = my_piecewise3(_t17, 0, _t18*(-_t164*_t166 - _t166*_t170 - _t167*_t34 - _t167*_t35 - _t168*_t169 - _t169*_t171));
  const double _t173 = 0.2e1*_t172;
  const double _t174 = _hc2[3]*_t162;
  const double _t175 = _t84*_t91;
  const double _t176 = -0.1e1 / 0.36e2*_t165*_t174 - _t167*_t38 - _t173 - 0.1e1 / 0.9e1*_t175*_t95;
  const double _t177 = _t176*_t23;
  const double _t178 = 0.4e1*_t20;
  const double _t179 = _t110*_t39;
  const double _t182 = _hc4[3]*_t181;
  const double _t183 = _hc4[0]*_t60;
  const double _t184 = _hc4[1]*_hc4[2];
  const double _t186 = _hc4[1]*_t185;
  const double _t187 = _hc4[0]*_t67;
  const double _t188 = _t15*_t60;
  const double _t189 = -1.7135035555555556*_hc4[0]*_t186 + 11.087679999999999*_t141*_t181 + 33.263039999999997*_t142*_t181 + 4.8508599999999999*_t15*_t186 - 5.8748693333333328*_t181*_t184 - _t182*_t62 + _t182*_t69 + 0.47807999999999995*_t182 - 3.671793333333333*_t183 + 0.41832000000000003*_t186 + 20.789400000000001*_t187 + 10.3947*_t188 + 0.89639999999999997*_t60 - 3.671793333333333*_t67;
  const double _t190 = _hc3[0]*_t71;
  const double _t191 = _hc3[3]*_t181;
  const double _t192 = _t151*_t181;
  const double _t193 = _hc3[0]*_t75;
  const double _t194 = _t22*_t71;
  const double _t195 = _hc3[1]*_t185;
  const double _t196 = -146.40127999999999*_hc3[0]*_t192 - 8.6643822222222227*_hc3[0]*_t195 + 2.6763488888888887*_hc3[1]*_t11*_t41*_t63 + 5.7350333333333321*_hc3[2]*_t57*_t58 + 3.0586844444444439*_hc3[3]*_t12*_t180 - 48.800426666666667*_t153*_t181 - 18.566533333333332*_t190 - _t191*_t73 - _t191*_t78 - 29.706453333333329*_t192 - 91.500799999999998*_t193 - 45.750399999999999*_t194 - 21.350186666666669*_t195*_t22 - 18.566533333333332*_t75;
  const double _t197 = _t196*_t24;
  const double _t198 = _t52*_t92;
  const double _t199 = _t128*_t39;
  const double _t202 = _hc4[3]*_t201;
  const double _t205 = 1.0394699999999999*_t15;
  const double _t206 = -0.3671793333333333*_hc4[0]*_hc4[1]*_t204 + 0.3671793333333333*_hc4[0]*_hc4[2]*_t117*_t57*_t95 + 0.7343586666666666*_hc4[0]*_hc4[3]*_t200*_t41 + 2.2030759999999998*_hc4[1]*_hc4[2]*_t200*_t41 + 1.0394699999999999*_hc4[1]*_t11*_t113*_t15*_t26 + 0.089639999999999997*_hc4[1]*_t11*_t113*_t26 - 2.0789399999999998*_t101*_t117 - _t102*_t202 - _t117*_t205*_t97 + 0.3671793333333333*_t117*_t57*_t66*_t95 - 4.1578799999999996*_t141*_t201 - 12.47364*_t142*_t201 - 0.17927999999999999*_t202 - _t203*_t97;
  const double _t207 = _hc3[3]*_t201;
  const double _t208 = _t151*_t201;
  const double _t209 = _hc3[1]*_t204;
  const double _t212 = _hc3[0]*_t211;
  const double _t213 = 4.5750400000000004*_t22;
  const double _t214 = 54.900480000000002*_hc3[0]*_t208 - 1.8566533333333333*_hc3[0]*_t209 + _t104*_t117*_t213 - _t104*_t210 + _t104*_t212 + _t105*_t207 + _t106*_t211 + 9.1500800000000009*_t108*_t117 + _t109*_t207 + 18.300160000000002*_t153*_t201 - 1.1470066666666665*_t207 + 11.13992*_t208 - _t209*_t213 + 0.57350333333333325*_t209;
  const double _t215 = _t214*_t24;
  const double _t217 = _hc4[3]*_t216;
  const double _t221 = _hc4[1]*_t220;
  const double _t225 = _hc4[2]*_t224;
  const double _t227 = 1.1694037499999999*_t15;
  const double _t228 = -0.27538449999999998*_hc4[0]*_t217 - 0.41307674999999999*_hc4[0]*_t221 - 2.3388074999999997*_hc4[0]*_t224*_t66 + _t118*_t226 + _t121*_t217 + 1.559205*_t141*_t216 + 4.6776149999999994*_t142*_t216 - 0.82615349999999999*_t184*_t216 + 0.067229999999999998*_t217 + _t221*_t227 + 0.10084499999999999*_t221 - _t225*_t227 - 0.10084499999999999*_t225 + _t226*_t66;
  const double _t229 = _hc3[3]*_t216;
  const double _t230 = _t151*_t216;
  const double _t231 = _hc3[1]*_t220;
  const double _t232 = 2.0887349999999998*_hc3[0]*_hc3[2]*_t223*_t57*_t85 + 10.293839999999999*_hc3[0]*_t223*_t57*_t74*_t85 - 20.587679999999999*_hc3[0]*_t230 - 2.0887349999999998*_hc3[0]*_t231 + 0.64519124999999999*_hc3[1]*_t10*_t11*_t218 + 5.1469199999999997*_hc3[2]*_t22*_t223*_t57*_t85 - 0.64519124999999999*_hc3[2]*_t224 + 0.4301275*_hc3[3]*_t113*_t165 - _t125*_t229 - _t127*_t229 - 6.8625600000000002*_t153*_t216 - 5.1469199999999997*_t22*_t231 + 2.0887349999999998*_t223*_t57*_t74*_t85 - 4.1774699999999996*_t230;
  const double _t233 = _t21*_t228 + _t232*_t24;
  const double d3F_dna3 = _t130*_t29 + _t131*_t20 + _t132*_t16 + 0.6e1*_t56 + 0.3e1*_t80 + 0.3e1*_t93 + na*(_t131*_t36 + _t132*_t29 + 0.3e1*_t133 + _t147*_t21 + _t16*_t173 + _t160 + 0.3e1*_t161 + _t177);
  const double d3F_dna2_dgaa = _t103*_t178 + 0.2e1*_t111 + _t48*_t55 + 0.2e1*_t94 + na*(_t103*_t55 + 0.2e1*_t179 + _t189*_t21 + _t197 + _t198 + _t48*_t90);
  const double d3F_dna_dgaa2 = _t129 + na*(_t122*_t37 + _t199 + _t206*_t21 + _t215);
  const double d3F_dgaa3 = _t233*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t236 = (0.4e1 / 0.9e1)*_t200;
  const double _t237 = (0.140e3 / 0.81e2)*_t143;
  const double _t238 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t239 = _t238/(M_PI * M_CBRTPI);
  const double _t240 = (0.1e1 / 0.108e3)*_t239*_t3*(_t5 * _t5 * _t5 * _t5);
  const double _t241 = (0.80e2 / 0.81e2)*_t58;
  const double _t243 = pow(na, -0.8e1);
  const double _t244 = _t112*_t243;
  const double _t246 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t247 = _t246*_t57;
  const double _t248 = _t247*gaa;
  const double _t250 = _t13*_t238;
  const double _t252 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t253 = _t222*_t252;
  const double _t254 = _t11*_t253;
  const double _t276 = _t12*_t134;
  const double _t278 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t279 = _t278*gaa;
  const double _t280 = _t11*_t279;
  const double _t282 = _t143*_t42;
  const double _t292 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t293 = _t11*_t292;
  const double _t295 = _t180*_t41;
  const double _t299 = _t114*_t63;
  const double _t301 = 0.85675177777777778*_t117;
  const double _t307 = 4.3321911111111113*_t117;
  const double _t308 = _t219*_t26;
  const double _t309 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t311 = 0.55076899999999995*_t223;
  const double _t312 = _t117*_t309;
  const double _t313 = _t11*_t312;
  const double _t321 = 2.78498*_t223;
  const double _t322 = _t165*_t218;
  const double _t324 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t325 = _t10*_t11*_t324;
  const double _t327 = (0.1e1 / (gaa * gaa * gaa));
  const double _t328 = _t223*_t238;
  const double _t329 = _t11*_t238;
  const double _t330 = _t119*_t327;
  const double _t335 = _t11*_t328;
  const double _t234 = 0.8e1*_t147;
  const double _t235 = 0.8e1*_t172;
  const double _t242 = 0.2e1*my_piecewise3(_t17, 0, _t18*(_hc0[4]*_t19*_t240 + _hc1[4]*_t240 + _t164*_t236 + _t168*_t241 + _t170*_t236 + _t171*_t241 + _t237*_t34 + _t237*_t35));
  const double _t245 = _hc4[3]*_t244;
  const double _t249 = _hc4[2]*_t248;
  const double _t251 = _hc4[1]*_t250;
  const double _t255 = _hc4[4]*_t254;
  const double _t256 = _t248*_t66;
  const double _t257 = _hc4[1]*_hc4[3];
  const double _t258 = _t254*_t257;
  const double _t259 = ((_hc4[2]) * (_hc4[2]));
  const double _t260 = _t254*_t259;
  const double _t261 = _hc4[2]*_t66;
  const double _t262 = _hc3[3]*_t244;
  const double _t263 = _t151*_t244;
  const double _t264 = _hc3[2]*gaa;
  const double _t265 = _t247*_t264;
  const double _t266 = _t248*_t74;
  const double _t267 = _hc3[1]*_t250;
  const double _t268 = _hc3[4]*_t11;
  const double _t269 = _t253*_t268;
  const double _t270 = _hc3[1]*_hc3[3];
  const double _t271 = _t254*_t270;
  const double _t272 = ((_hc3[2]) * (_hc3[2]));
  const double _t273 = _t254*_t272;
  const double _t274 = _hc3[2]*_t74;
  const double _t275 = 0.6e1*_t189;
  const double _t277 = _hc4[3]*_t276;
  const double _t281 = _hc4[4]*_t280;
  const double _t283 = _hc4[1]*_t282;
  const double _t284 = _hc3[3]*_t276;
  const double _t285 = _t268*_t279;
  const double _t286 = _t151*_t276;
  const double _t287 = _t270*_t280;
  const double _t288 = _hc3[1]*_t282;
  const double _t289 = _t11*_t272;
  const double _t290 = _t279*_t289;
  const double _t291 = _t11*_t74;
  const double _t294 = _hc4[4]*_t293;
  const double _t296 = _hc4[3]*_t295;
  const double _t297 = _t257*_t293;
  const double _t298 = _t259*_t293;
  const double _t300 = _hc4[1]*_t299;
  const double _t302 = _hc3[4]*_t293;
  const double _t303 = _t270*_t293;
  const double _t304 = _hc3[3]*_t295;
  const double _t305 = _t151*_t295;
  const double _t306 = _t272*_t293;
  const double _t310 = _hc4[4]*_t11;
  const double _t314 = _t11*_t259;
  const double _t315 = _t113*_t151*_t200;
  const double _t316 = _hc3[1]*_t308;
  const double _t317 = _t268*_t309;
  const double _t318 = _t104*_t223;
  const double _t319 = _t270*_t313;
  const double _t320 = _t289*_t312;
  const double _t323 = _hc4[3]*_t322;
  const double _t326 = _hc4[1]*_t325;
  const double _t331 = _t268*_t328;
  const double _t332 = _hc3[2]*_t330;
  const double _t333 = _t289*_t328;
  const double _t334 = _t330*_t74;
  const double d4F_dna4 = 0.12e2*_t133 + _t16*_t235 + 0.4e1*_t160 + 0.12e2*_t161 + 0.4e1*_t177 + _t20*_t234 + 0.24e2*_t29*_t89 + 0.24e2*_t36*_t70 + na*(0.4e1*_t159*_t39 + _t16*_t242 + 0.4e1*_t176*_t31 + _t21*(-73.109485037037018*_hc4[0]*_t245 - 49.501213827160491*_hc4[0]*_t251 - 6.9628080987654304*_hc4[0]*_t255 + 526.0488177777778*_hc4[0]*_t256 + 157.69144888888886*_hc4[0]*_t258 + 118.26858666666665*_hc4[0]*_t260 - 92.90997056790124*_t118*_t248 + 413.94005333333325*_t141*_t244 + 1241.8201599999998*_t142*_t244 + 206.97002666666663*_t15*_t245 + 263.0244088888889*_t15*_t249 + 140.13595555555554*_t15*_t251 + 19.711431111111107*_t15*_t255 - 219.32845511111108*_t184*_t244 + 17.848319999999998*_t245 + 22.68224*_t249 + 12.0848*_t251 + 236.5371733333333*_t254*_t261 + 1.6998399999999996*_t255 - 92.90997056790124*_t256 - 27.851232395061722*_t258 - 20.888424296296293*_t260) + _t23*((0.1e1 / 0.216e3)*_hc2[4]*_t239*_t8 + (0.2e1 / 0.9e1)*_t174*_t200 + (0.40e2 / 0.81e2)*_t175*_t58 + _t237*_t38 - _t242) + _t234*_t36 + _t235*_t29 + _t24*(-369.68030814814813*_hc3[0]*_t262 - 5465.6477866666664*_hc3[0]*_t263 - 469.80205827160501*_hc3[0]*_t265 - 2315.3091318518523*_hc3[0]*_t266 - 250.30437530864199*_hc3[0]*_t267 - 35.207648395061717*_hc3[0]*_t269 - 694.05051259259255*_hc3[0]*_t271 - 520.53788444444444*_hc3[0]*_t273 + 77.316745679012342*_hc3[1]*_t11*_t12*_t238 + 145.11758419753085*_hc3[2]*_t246*_t57*gaa + 114.1908859259259*_hc3[3]*_t112*_t243 + 10.875322469135799*_hc3[4]*_t11*_t222*_t252 - 1821.8825955555558*_t153*_t244 - 910.94129777777789*_t22*_t262 - 1157.6545659259261*_t22*_t265 - 616.7831703703705*_t22*_t267 - 86.756314074074069*_t22*_t269 - 1041.0757688888889*_t254*_t274 - 1109.0409244444443*_t263 - 469.80205827160501*_t266 - 140.83059358024687*_t271 - 105.62294518518516*_t273) + 0.12e2*_t70*_t89 + 0.6e1*_t79*_t92);
  const double d4F_dna3_dgaa = _t103*_t130 + _t132*_t48 + 0.6e1*_t179 + 0.3e1*_t197 + 0.3e1*_t198 + _t20*_t275 + na*(_t103*_t132 + 0.3e1*_t110*_t92 + _t173*_t48 + _t176*_t52 + 0.3e1*_t196*_t39 + _t21*(5.7116785185185188*_hc4[0]*_hc4[1]*_t11*_t143*_t41 + 19.419706962962962*_hc4[0]*_hc4[2]*_t137*_t57 + 21.541187555555553*_hc4[0]*_hc4[3]*_t12*_t134 + 2.6110530370370366*_hc4[0]*_hc4[4]*_t11*_t278*gaa - 59.134293333333325*_hc4[0]*_t257*_t280 - 44.350719999999995*_hc4[0]*_t259*_t280 + 64.623562666666658*_hc4[1]*_hc4[2]*_t12*_t134 + 10.444212148148146*_hc4[1]*_hc4[3]*_t11*_t278*gaa + 7.8331591111111099*_t11*_t259*_t278*gaa + 19.419706962962962*_t137*_t57*_t66 - 54.976413333333333*_t139*_t15 - 4.7409599999999994*_t139 - 121.96447999999999*_t141*_t276 - 365.89343999999994*_t142*_t276 - 109.95282666666667*_t146 - 60.982239999999997*_t15*_t277 - 7.3917866666666656*_t15*_t281 - 16.169533333333334*_t15*_t283 - 88.701439999999991*_t261*_t280 - 5.2588799999999996*_t277 - 0.6374399999999999*_t281 - 1.3944000000000001*_t283) + _t24*(108.92366222222222*_hc3[0]*_t284 + 13.202868148148145*_hc3[0]*_t285 + 1610.41408*_hc3[0]*_t286 + 260.26894222222222*_hc3[0]*_t287 + 28.881274074074078*_hc3[0]*_t288 + 195.20170666666667*_hc3[0]*_t290 + 241.96878222222227*_t149*_t22 - 30.331954074074073*_t149 + 536.80469333333338*_t153*_t276 + 98.196331851851852*_t155 + 98.196331851851852*_t157 + 483.93756444444455*_t158 + 268.40234666666669*_t22*_t284 + 32.533617777777778*_t22*_t285 + 71.167288888888905*_t22*_t288 + 390.40341333333333*_t264*_t278*_t291 - 33.645528888888883*_t284 - 4.0782459259259252*_t285 + 326.77098666666666*_t286 + 52.81147259259258*_t287 - 8.9211629629629634*_t288 + 39.608604444444438*_t290) + _t275*_t36);
  const double d4F_dna2_dgaa2 = _t122*_t55 + _t178*_t206 + 0.2e1*_t199 + 0.2e1*_t215 + na*(_t122*_t90 + _t128*_t92 + _t206*_t55 + _t21*(-0.97914488888888873*_hc4[0]*_t294 - 4.650938222222222*_hc4[0]*_t296 + 22.175359999999998*_hc4[0]*_t297 + 16.631519999999998*_hc4[0]*_t298 + 0.85675177777777778*_hc4[0]*_t300 + 4.8508599999999999*_t117*_t187 + 2.42543*_t117*_t188 + 0.20916000000000001*_t117*_t60 + 26.33324*_t141*_t295 + 78.999719999999996*_t142*_t295 + 2.7719199999999997*_t15*_t294 + 13.16662*_t15*_t296 - 2.42543*_t15*_t300 - _t183*_t301 - 13.952814666666665*_t184*_t295 + 33.263039999999997*_t261*_t293 + 0.23903999999999997*_t294 + 1.13544*_t296 - 3.9165795555555549*_t297 - 2.9374346666666664*_t298 - 0.20916000000000001*_t300 - _t301*_t67) + 0.2e1*_t214*_t39 + _t24*(4.3321911111111113*_hc3[0]*_hc3[1]*_t11*_t113*_t63 - 4.9510755555555548*_hc3[0]*_t302 - 97.600853333333333*_hc3[0]*_t303 - 23.517608888888887*_hc3[0]*_t304 - 347.70303999999999*_hc3[0]*_t305 - 73.200639999999993*_hc3[0]*_t306 + 10.675093333333335*_hc3[1]*_t11*_t113*_t22*_t63 - 1.3381744444444443*_hc3[1]*_t299 + 1.3381744444444443*_hc3[2]*_t117*_t57*_t58 + 7.2643755555555538*_hc3[3]*_t180*_t41 + 1.5293422222222219*_hc3[4]*_t11*_t292 - 21.350186666666669*_t117*_t193 - 10.675093333333335*_t117*_t194 - 115.90101333333334*_t153*_t295 - _t190*_t307 - 12.200106666666667*_t22*_t302 - 57.950506666666669*_t22*_t304 - 146.40127999999999*_t274*_t293 - 19.804302222222219*_t303 - 70.552826666666661*_t305 - 14.853226666666664*_t306 - _t307*_t75));
  const double d4F_dna_dgaa3 = _t233 + na*(_t21*(8.8817841970012523e-16*_hc4[0]*_hc4[1]*_hc4[2]*_t113*_t200 + 0.55076899999999995*_hc4[0]*_hc4[1]*_t11*_t218*_t26 + 0.3671793333333333*_hc4[0]*_hc4[4]*_t11*_t117*_t309 + 3.1184099999999999*_hc4[0]*_t223*_t57*_t66*_t95 - 8.3157599999999992*_hc4[0]*_t257*_t313 - 6.2368199999999998*_hc4[0]*_t312*_t314 + 1.4687173333333332*_hc4[1]*_hc4[3]*_t11*_t117*_t309 - _hc4[1]*_t308*_t47 + 1.559205*_hc4[2]*_t15*_t223*_t57*_t95 + 0.13446*_hc4[2]*_t223*_t57*_t95 - _t100*_t311 + 1.1015379999999999*_t11*_t117*_t259*_t309 - _t203*_t309*_t310 - _t205*_t310*_t312 - _t223*_t46*_t97 - 12.47364*_t261*_t313 - _t308*_t44) + _t228*_t37 + _t232*_t39 + _t24*(3.5527136788005009e-15*_hc3[0]*_t315 + 36.600320000000004*_hc3[0]*_t319 + 27.450240000000001*_hc3[0]*_t320 - _t106*_t321 - 13.72512*_t108*_t223 + 54.900480000000002*_t123*_t291*_t309 - _t210*_t317 + _t212*_t317 + _t213*_t268*_t312 - 2.2204460492503131e-16*_t315 + _t316*_t50 + _t316*_t51 - 0.86025499999999988*_t316 - _t318*_t50 - _t318*_t51 + 0.86025499999999988*_t318 + 7.4266133333333331*_t319 + 5.56996*_t320));
  const double d4F_dgaa4 = na*(_t21*(3.1184099999999999*_hc4[0]*_hc4[1]*_hc4[3]*_t11*_t223*_t238 + 1.032691875*_hc4[0]*_hc4[1]*_t10*_t11*_t324 + 0.82615349999999999*_hc4[0]*_hc4[3]*_t165*_t218 + 2.3388074999999997*_hc4[0]*_t11*_t223*_t238*_t259 - 0.13769224999999999*_hc4[0]*_t310*_t328 + 5.8470187499999993*_hc4[0]*_t327*_t57*_t66*_t85 + 2.4784604999999997*_hc4[1]*_hc4[2]*_t165*_t218 + 4.6776149999999994*_hc4[2]*_t11*_t223*_t238*_t66 + 2.9235093749999996*_hc4[2]*_t15*_t327*_t57*_t85 + 0.25211249999999996*_hc4[2]*_t327*_t57*_t85 + 0.38980124999999999*_hc4[4]*_t11*_t15*_t223*_t238 + 0.033614999999999999*_hc4[4]*_t11*_t223*_t238 - 1.032691875*_t118*_t330 - 4.6776149999999994*_t141*_t322 - 14.032844999999998*_t142*_t322 - 2.3388074999999997*_t15*_t323 - 2.9235093749999996*_t15*_t326 - _t257*_t311*_t329 - 0.41307674999999999*_t314*_t328 - 0.20168999999999998*_t323 - 0.25211249999999996*_t326 - 1.032691875*_t330*_t66) + _t24*(61.763039999999997*_hc3[0]*_hc3[1]*_hc3[2]*_t165*_t218 + 5.2218374999999995*_hc3[0]*_hc3[1]*_t10*_t11*_t324 + 4.1774699999999996*_hc3[0]*_hc3[3]*_t165*_t218 - 13.72512*_hc3[0]*_t270*_t335 - 0.696245*_hc3[0]*_t331 - 5.2218374999999995*_hc3[0]*_t332 - 10.293839999999999*_hc3[0]*_t333 - 25.7346*_hc3[0]*_t334 + 12.532409999999999*_hc3[1]*_hc3[2]*_t165*_t218 + 12.8673*_hc3[1]*_t10*_t11*_t22*_t324 - 1.6129781249999999*_hc3[1]*_t325 + 1.6129781249999999*_hc3[2]*_t327*_t57*_t85 + 10.293839999999999*_hc3[3]*_t165*_t218*_t22 - 1.2903825*_hc3[3]*_t322 + 0.21506375*_hc3[4]*_t11*_t223*_t238 + 20.587679999999999*_t153*_t165*_t218 - 1.7156400000000001*_t22*_t331 - 12.8673*_t22*_t332 - _t270*_t321*_t329 - 20.587679999999999*_t274*_t335 - 2.0887349999999998*_t333 - 5.2218374999999995*_t334));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
#endif
#else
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
  const double _t10 = _t7*(_t8 - _t9);
  const double _t11 = _t10 <= 0;
  const double _t12 = -0.1e1 + (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t13 = _t10 > 0;
  const double _t14 = na - nb;
  const double _t15 = _t14*_t7;
  const double _t16 = p->zeta_threshold - 0.1e1;
  const double _t17 = my_piecewise3(_t13, _t15, _t16);
  const double _t18 = xc_log1p(_t17);
  const double _t19 = xc_expm1(-0.1e1 / 0.3e1*_t18);
  const double _t20 = my_piecewise3(_t11, _t12, _t19);
  const double _t21 = _t20 + 0.1e1;
  const double _t22 = POW_1_3(0.12e2);
  const double _t23 = (0.1e1 / (M_CBRTPI));
  const double _t24 = _t23/POW_1_3(_t6);
  const double _t25 = (0.1e1 / 0.2e1)*_t24;
  const double _t26 = _t22*_t25;
  const double _t27 = _t21*_t26;
  const double _t28 = 0.2e1*nb;
  const double _t29 = -_t28;
  const double _t30 = _t7*(-_t29 - _t9);
  const double _t31 = _t30 <= 0;
  const double _t32 = _t30 > 0;
  const double _t33 = -_t15;
  const double _t34 = my_piecewise3(_t32, _t33, _t16);
  const double _t35 = xc_log1p(_t34);
  const double _t36 = xc_expm1(-0.1e1 / 0.3e1*_t35);
  const double _t37 = my_piecewise3(_t31, _t12, _t36);
  const double _t38 = _t37 + 0.1e1;
  const double _t39 = _t26*_t38;
  const double _t40 = POW_1_3(0.6e1);
  const double _t41 = _t25*_t40;
  const double _t42 = sqrt(gaa);
  const double _t43 = (0.1e1 / (na * POW_1_3(na)));
  const double _t44 = sqrt(gbb);
  const double _t45 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t48 = na <= p->dens_threshold || _t7*_t8 <= p->zeta_threshold;
  const double _t49 = M_CBRT2;
  const double _t50 = (0.1e1 / ((0.2e1*_t49 - 0.2e1)));
  const double _t53 = xc_expm1(_t18);
  const double _t54 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t16, _t53) + 0.1e1 / 0.2e1;
  const double _t58 = nb <= p->dens_threshold || _t28*_t7 <= p->zeta_threshold;
  const double _t60 = xc_expm1(_t35);
  const double _t61 = (0.1e1 / 0.2e1)*my_piecewise3(_t31, _t16, _t60) + 0.1e1 / 0.2e1;
  const double _t65 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t66 = (_t14 * _t14 * _t14 * _t14);
  const double _t67 = _t65*_t66;
  const double _t71 = 0.4e1*na;
  const double _t72 = (0.1e1 / (_t6 * _t6));
  const double _t74 = (_t14 * _t14);
  const double _t75 = _t72*_t74 + 0.1e1;
  const double _t76 = (0.9e1 / 0.4e1)*_t49 - 0.9e1 / 0.4e1;
  const double _t867 = 0.96e2*na;
  const double _t2099 = _t867 - 0.96e2*nb;
  double _hc0[15];
  b97_u(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*_t1*_t5, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, 0.1e1, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, -0.1e1, _hc2);
  double _hc3[15];
  DMC(p, _t27, 0, _hc3);
  double _hc4[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t27, _hc4);
  double _hc5[15];
  DMC(p, _t39, 0, _hc5);
  double _hc6[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t39, _hc6);
  double _hc7[5];
  opz_pow_n_4_3(p, _t15, _hc7);
  double _hc8[5];
  opz_pow_n_4_3(p, _t33, _hc8);
  double _hc9[15];
  DMC(p, _t41, 0, _hc9);
  double _hc10[126];
  f_aux(p, -(0.1e1 / 0.6e1)/(M_PI * M_PI), 1.13107, 13.0045, -0.0047584000000000003, _t41, _hc10);
  double _hc11[126];
  f_aux(p, 0.031090699999999999, 3.7274400000000001, 12.9352, -0.10498, _t41, _hc11);
  double _hc12[15];
  b97_u(p, 0.20000000000000001, _t42*_t43, _hc12);
  double _hc13[15];
  b97_u(p, 0.20000000000000001, _t44*_t45, _hc13);
  const double _t46 = ((_hc12[0]) * (_hc12[0]));
  const double _t47 = 1.0394699999999999*((_hc12[0]) * (_hc12[0]) * (_hc12[0])) + 0.26891999999999999*_hc12[0] - 0.55076899999999995*_t46 + 0.0136823;
  const double _t51 = _t50*(_hc1[0] + _hc2[0] - 0.2e1);
  const double _t52 = _hc3[0]*_t51 + _hc4[0];
  const double _t55 = my_piecewise3(_t48, 0, _t52*_t54);
  const double _t56 = ((_hc13[0]) * (_hc13[0]));
  const double _t57 = 1.0394699999999999*((_hc13[0]) * (_hc13[0]) * (_hc13[0])) + 0.26891999999999999*_hc13[0] - 0.55076899999999995*_t56 + 0.0136823;
  const double _t59 = _hc5[0]*_t51 + _hc6[0];
  const double _t62 = my_piecewise3(_t58, 0, _t59*_t61);
  const double _t63 = ((_hc0[0]) * (_hc0[0]));
  const double _t64 = -4.5750400000000004*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 1.72051*_hc0[0] - 2.78498*_t63 + 0.836897;
  const double _t68 = _hc7[0] + _hc8[0] - 0.2e1;
  const double _t69 = _hc9[0]*_t50;
  const double _t70 = _t68*_t69;
  const double _t73 = _t50*_t68;
  const double _t77 = _hc10[0]*_t76;
  const double _t78 = _t75*_t77;
  const double _t79 = _t73*_t78;
  const double _t80 = _hc11[0] - _t55 - _t62 + _t67*_t70 + _t71*_t72*_t79*nb;
  const double _t81 = _t47*_t55 + _t57*_t62 + _t64*_t80;
  const double zk = _t81;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t82 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t87 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t88 = (0.1e1 / (_t5));
  const double _t100 = -_t7;
  const double _t101 = _t14*_t72;
  const double _t102 = _t100 + _t101;
  const double _t103 = -_t102;
  const double _t104 = my_piecewise3(_t13, _t103, 0);
  const double _t105 = _t17 + 0.1e1;
  const double _t106 = (0.1e1 / (_t105));
  const double _t107 = _t106*(_t53 + 0.1e1);
  const double _t108 = my_piecewise3(_t11, 0, _t104*_t107);
  const double _t110 = (0.1e1 / (_t6 * POW_1_3(_t6)));
  const double _t111 = _t22*_t23;
  const double _t112 = _t110*_t111;
  const double _t113 = (0.1e1 / 0.6e1)*_t112;
  const double _t114 = -_t113*_t21;
  const double _t115 = _t19 + 0.1e1;
  const double _t116 = _t104*_t115;
  const double _t117 = (0.1e1 / 0.3e1)*_t106;
  const double _t118 = my_piecewise3(_t11, 0, -_t116*_t117);
  const double _t119 = _t118*_t26;
  const double _t120 = _t114 + _t119;
  const double _t121 = _t112*(-0.1e1 / 0.6e1*_t20 - 0.1e1 / 0.6e1);
  const double _t122 = _t119 + _t121;
  const double _t127 = my_piecewise3(_t32, _t102, 0);
  const double _t128 = _t34 + 0.1e1;
  const double _t129 = (0.1e1 / (_t128));
  const double _t130 = _t129*(_t60 + 0.1e1);
  const double _t131 = my_piecewise3(_t31, 0, _t127*_t130);
  const double _t133 = -_t113*_t38;
  const double _t134 = _t36 + 0.1e1;
  const double _t135 = _t127*_t134;
  const double _t136 = (0.1e1 / 0.3e1)*_t129;
  const double _t137 = my_piecewise3(_t31, 0, -_t135*_t136);
  const double _t138 = _t137*_t26;
  const double _t139 = _t133 + _t138;
  const double _t140 = _t112*(-0.1e1 / 0.6e1*_t37 - 0.1e1 / 0.6e1);
  const double _t141 = _t138 + _t140;
  const double _t146 = -_t14*_t72;
  const double _t147 = _t146 + _t7;
  const double _t150 = (_t14 * _t14 * _t14);
  const double _t151 = _t150*_t65;
  const double _t153 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t154 = 0.2e1*_t153;
  const double _t155 = _t154*_t74;
  const double _t156 = _t29 + _t8;
  const double _t157 = -_t155 + _t156*_t72;
  const double _t158 = _t23*_t40;
  const double _t159 = _t110*_t158;
  const double _t160 = pow(_t6, -0.5e1);
  const double _t161 = _t160*_t66;
  const double _t162 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t166 = (0.1e1 / 0.6e1)*_t66;
  const double _t167 = 0.8e1*na;
  const double _t170 = (0.1e1 / (_t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t171 = _t158*_t170;
  const double _t174 = _t75*_t76;
  const double _t176 = na*nb;
  const double _t182 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t187 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t194 = _t101 + _t7;
  const double _t195 = -_t194;
  const double _t196 = my_piecewise3(_t13, _t195, 0);
  const double _t197 = my_piecewise3(_t11, 0, _t107*_t196);
  const double _t198 = _t115*_t117;
  const double _t199 = my_piecewise3(_t11, 0, -_t196*_t198);
  const double _t200 = _t199*_t26;
  const double _t201 = _t114 + _t200;
  const double _t202 = _t121 + _t200;
  const double _t206 = my_piecewise3(_t32, _t194, 0);
  const double _t207 = my_piecewise3(_t31, 0, _t130*_t206);
  const double _t208 = _t134*_t136;
  const double _t209 = my_piecewise3(_t31, 0, -_t206*_t208);
  const double _t210 = _t209*_t26;
  const double _t211 = _t133 + _t210;
  const double _t212 = _t140 + _t210;
  const double _t216 = _t100 + _t146;
  const double _t218 = -_t156;
  const double _t219 = -_t155 + _t218*_t72;
  const double _t223 = (0.1e1 / (_t42));
  const double _t234 = (0.1e1 / (_t44));
  const double _t83 = _hc12[1]*_t42;
  const double _t84 = _t82*_t83;
  const double _t85 = 1.4687173333333332*_hc12[0]*_hc12[1]*_t42*_t82 - 4.1578799999999996*_t46*_t84 - 0.35855999999999999*_t84;
  const double _t86 = _t55*_t85;
  const double _t89 = _hc0[1]*_t1;
  const double _t90 = _t88*_t89;
  const double _t91 = 1.1470066666666665*_t90;
  const double _t92 = _t87*_t91;
  const double _t93 = 3.7133066666666665*_hc0[0];
  const double _t94 = _t87*_t90;
  const double _t95 = _t93*_t94;
  const double _t96 = 9.1500800000000009*_t63;
  const double _t97 = _t94*_t96;
  const double _t98 = -_t92*gaa + _t95*gaa + _t97*gaa;
  const double _t99 = _t80*_t98;
  const double _t109 = (0.1e1 / 0.2e1)*_t52;
  const double _t123 = _hc3[5]*_t51;
  const double _t124 = _hc4[1]*_t120 + _t122*_t123;
  const double _t125 = my_piecewise3(_t48, 0, _t108*_t109 + _t124*_t54);
  const double _t126 = _t125*_t47;
  const double _t132 = (0.1e1 / 0.2e1)*_t59;
  const double _t142 = _hc5[5]*_t51;
  const double _t143 = _hc6[1]*_t139 + _t141*_t142;
  const double _t144 = my_piecewise3(_t58, 0, _t131*_t132 + _t143*_t61);
  const double _t145 = _t144*_t57;
  const double _t148 = _hc7[1]*_t147 + _hc8[1]*_t102;
  const double _t149 = 0.4e1*_t70;
  const double _t152 = _t149*_t151;
  const double _t163 = _hc9[5]*_t158;
  const double _t164 = _t162*_t163;
  const double _t165 = _t164*_t73;
  const double _t168 = _t153*_t79;
  const double _t169 = _t167*_t168;
  const double _t172 = _hc10[1]*_t171;
  const double _t173 = (0.2e1 / 0.3e1)*_t172;
  const double _t175 = _t174*_t73;
  const double _t177 = _t175*_t176;
  const double _t178 = (0.1e1 / 0.6e1)*_hc11[1]*_t159 + _t149*_t161 + _t165*_t166 + _t169*nb + _t173*_t177;
  const double _t179 = 0.4e1*_hc10[0]*_t148*_t50*_t72*_t75*_t76*na*nb + 0.4e1*_hc10[0]*_t157*_t50*_t68*_t72*_t76*na*nb + 0.4e1*_hc10[0]*_t50*_t68*_t72*_t75*_t76*nb + _hc9[0]*_t148*_t50*_t65*_t66 - _t125 - _t144 + _t152 - _t178;
  const double _t180 = _t179*_t64;
  const double _t181 = _t126 + _t145 + _t180 + _t86 + _t99;
  const double _t183 = _hc13[1]*_t44;
  const double _t184 = _t182*_t183;
  const double _t185 = 1.4687173333333332*_hc13[0]*_hc13[1]*_t182*_t44 - 4.1578799999999996*_t184*_t56 - 0.35855999999999999*_t184;
  const double _t186 = _t185*_t62;
  const double _t188 = _t187*_t91;
  const double _t189 = _t187*_t90;
  const double _t190 = _t189*_t93;
  const double _t191 = _t189*_t96;
  const double _t192 = -_t188*gbb + _t190*gbb + _t191*gbb;
  const double _t193 = _t192*_t80;
  const double _t203 = _hc4[1]*_t201 + _t123*_t202;
  const double _t204 = my_piecewise3(_t48, 0, _t109*_t197 + _t203*_t54);
  const double _t205 = _t204*_t47;
  const double _t213 = _hc6[1]*_t211 + _t142*_t212;
  const double _t214 = my_piecewise3(_t58, 0, _t132*_t207 + _t213*_t61);
  const double _t215 = _t214*_t57;
  const double _t217 = _hc7[1]*_t216 + _hc8[1]*_t194;
  const double _t220 = 0.4e1*_hc10[0]*_t217*_t50*_t72*_t75*_t76*na*nb + 0.4e1*_hc10[0]*_t219*_t50*_t68*_t72*_t76*na*nb + 0.4e1*_hc10[0]*_t50*_t68*_t72*_t75*_t76*na + _hc9[0]*_t217*_t50*_t65*_t66 - _t152 - _t178 - _t204 - _t214;
  const double _t221 = _t220*_t64;
  const double _t222 = _t186 + _t193 + _t205 + _t215 + _t221;
  const double _t224 = _hc12[1]*_t223;
  const double _t225 = _t224*_t43;
  const double _t226 = 0.55076899999999995*_hc12[0];
  const double _t227 = 1.559205*_t46;
  const double _t228 = -_t225*_t226 + _t225*_t227 + 0.13446*_t225;
  const double _t229 = _t2*_t90;
  const double _t230 = 1.39249*_hc0[0];
  const double _t231 = 3.4312800000000001*_t63;
  const double _t232 = 0.4301275*_hc0[1]*_t1*_t2*_t88 - _t229*_t230 - _t229*_t231;
  const double _t233 = _t228*_t55 + _t232*_t80;
  const double _t235 = _hc13[1]*_t234;
  const double _t236 = _t235*_t45;
  const double _t237 = 0.55076899999999995*_hc13[0];
  const double _t238 = 1.559205*_t56;
  const double _t239 = -_t236*_t237 + _t236*_t238 + 0.13446*_t236;
  const double _t240 = _t3*_t90;
  const double _t241 = 0.4301275*_hc0[1]*_t1*_t3*_t88 - _t230*_t240 - _t231*_t240;
  const double _t242 = _t239*_t62 + _t241*_t80;
  const double dF_dna = _t181*_t6 + _t81;
  const double dF_dnb = _t222*_t6 + _t81;
  const double dF_dgaa = _t233*_t6;
  const double dF_dgbb = _t242*_t6;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t243 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t246 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t254 = (gaa * gaa);
  const double _t255 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t256 = (0.1e1 / (_t4));
  const double _t257 = _t255*_t256;
  const double _t258 = _t254*_t257;
  const double _t266 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t269 = _t254*_t255;
  const double _t279 = 0.2e1*_t72;
  const double _t280 = -_t279;
  const double _t281 = _t14*_t154;
  const double _t282 = _t280 + _t281;
  const double _t283 = my_piecewise3(_t13, _t282, 0);
  const double _t284 = my_piecewise3(_t11, 0, _t107*_t283);
  const double _t285 = (_t120 * _t120);
  const double _t287 = (0.1e1 / (_t6 * _t6 * POW_1_3(_t6)));
  const double _t288 = _t111*_t287;
  const double _t289 = (0.2e1 / 0.9e1)*_t288;
  const double _t290 = _t21*_t289;
  const double _t291 = (0.1e1 / (_t105 * _t105));
  const double _t292 = (_t104 * _t104);
  const double _t293 = my_piecewise3(_t11, 0, (0.4e1 / 0.9e1)*_t115*_t291*_t292 - _t198*_t283);
  const double _t294 = _t112*_t118;
  const double _t295 = -0.1e1 / 0.3e1*_t294;
  const double _t296 = _t26*_t293 + _t295;
  const double _t297 = _t290 + _t296;
  const double _t298 = _t288*((0.2e1 / 0.9e1)*_t20 + 0.2e1 / 0.9e1);
  const double _t299 = _t296 + _t298;
  const double _t303 = -_t282;
  const double _t304 = my_piecewise3(_t32, _t303, 0);
  const double _t305 = my_piecewise3(_t31, 0, _t130*_t304);
  const double _t306 = (_t139 * _t139);
  const double _t308 = _t289*_t38;
  const double _t309 = (0.1e1 / (_t128 * _t128));
  const double _t310 = (_t127 * _t127);
  const double _t311 = my_piecewise3(_t31, 0, (0.4e1 / 0.9e1)*_t134*_t309*_t310 - _t208*_t304);
  const double _t312 = _t112*_t137;
  const double _t313 = -0.1e1 / 0.3e1*_t312;
  const double _t314 = _t26*_t311 + _t313;
  const double _t315 = _t308 + _t314;
  const double _t316 = _t288*((0.2e1 / 0.9e1)*_t37 + 0.2e1 / 0.9e1);
  const double _t317 = _t314 + _t316;
  const double _t321 = (_t103 * _t103);
  const double _t322 = _t153*_t156 - _t279;
  const double _t323 = _t153*_t218;
  const double _t324 = _t279 + _t323;
  const double _t325 = (_t102 * _t102);
  const double _t329 = 0.32e2*_t150;
  const double _t335 = 0.8e1*nb;
  const double _t340 = (0.4e1 / 0.3e1)*_t150;
  const double _t344 = (0.1e1 / 0.3e1)*_t66;
  const double _t345 = 0.16e2*_t153;
  const double _t352 = _t167 - 0.8e1*nb;
  const double _t353 = 0.6e1*_t65;
  const double _t354 = _t353*_t74;
  const double _t355 = _t279 + _t354;
  const double _t356 = -_t153*_t352 + _t355;
  const double _t368 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t369 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t370 = _t368*_t369;
  const double _t372 = (0.1e1 / (_t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t373 = (0.1e1 / 0.36e2)*_t372;
  const double _t374 = _t158*_t287;
  const double _t375 = (0.2e1 / 0.9e1)*_t374;
  const double _t378 = _t50*_t67;
  const double _t380 = 0.12e2*_t65;
  const double _t384 = pow(_t6, -0.6e1);
  const double _t385 = 0.20e2*_t384;
  const double _t388 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t389 = (0.4e1 / 0.3e1)*_t388;
  const double _t390 = 0.24e2*nb;
  const double _t393 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t397 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t408 = _t187*_t87;
  const double _t411 = _t187*_t256;
  const double _t412 = _t411*_t87;
  const double _t426 = my_piecewise3(_t13, _t281, 0);
  const double _t427 = my_piecewise3(_t11, 0, _t107*_t426);
  const double _t428 = (0.1e1 / 0.2e1)*_t197;
  const double _t432 = my_piecewise3(_t11, 0, (0.4e1 / 0.9e1)*_t104*_t115*_t196*_t291 - _t198*_t426);
  const double _t433 = _t112*_t199;
  const double _t434 = _t26*_t432 - 0.1e1 / 0.6e1*_t294 - 0.1e1 / 0.6e1*_t433;
  const double _t435 = _t290 + _t434;
  const double _t436 = _t298 + _t434;
  const double _t440 = my_piecewise3(_t32, -_t281, 0);
  const double _t441 = my_piecewise3(_t31, 0, _t130*_t440);
  const double _t443 = (0.1e1 / 0.2e1)*_t207;
  const double _t446 = my_piecewise3(_t31, 0, (0.4e1 / 0.9e1)*_t127*_t134*_t206*_t309 - _t208*_t440);
  const double _t447 = _t112*_t209;
  const double _t448 = _t26*_t446 - 0.1e1 / 0.6e1*_t312 - 0.1e1 / 0.6e1*_t447;
  const double _t449 = _t308 + _t448;
  const double _t450 = _t316 + _t448;
  const double _t457 = _t167*nb;
  const double _t458 = _t153*_t457;
  const double _t461 = (0.2e1 / 0.3e1)*_t176;
  const double _t467 = _t71 - 0.4e1*nb;
  const double _t468 = -_t153*_t467;
  const double _t469 = _t153*_t467;
  const double _t470 = _t280 + _t354 + _t468 + _t469;
  const double _t479 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t482 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t490 = (gbb * gbb);
  const double _t491 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t492 = _t256*_t491;
  const double _t493 = _t490*_t492;
  const double _t497 = _t490*_t491;
  const double _t503 = _t279 + _t281;
  const double _t504 = my_piecewise3(_t13, _t503, 0);
  const double _t505 = my_piecewise3(_t11, 0, _t107*_t504);
  const double _t506 = (_t201 * _t201);
  const double _t507 = (_t196 * _t196);
  const double _t508 = my_piecewise3(_t11, 0, (0.4e1 / 0.9e1)*_t115*_t291*_t507 - _t198*_t504);
  const double _t509 = -0.1e1 / 0.3e1*_t433;
  const double _t510 = _t26*_t508 + _t509;
  const double _t511 = _t290 + _t510;
  const double _t512 = _t298 + _t510;
  const double _t516 = -_t503;
  const double _t517 = my_piecewise3(_t32, _t516, 0);
  const double _t518 = my_piecewise3(_t31, 0, _t130*_t517);
  const double _t519 = (_t211 * _t211);
  const double _t520 = (_t206 * _t206);
  const double _t521 = my_piecewise3(_t31, 0, (0.4e1 / 0.9e1)*_t134*_t309*_t520 - _t208*_t517);
  const double _t522 = -0.1e1 / 0.3e1*_t447;
  const double _t523 = _t26*_t521 + _t522;
  const double _t524 = _t308 + _t523;
  const double _t525 = _t316 + _t523;
  const double _t529 = (_t194 * _t194);
  const double _t530 = _t153*_t156 + _t279;
  const double _t531 = _t280 + _t323;
  const double _t532 = (_t195 * _t195);
  const double _t535 = _t345*nb;
  const double _t538 = _t71*nb;
  const double _t539 = _t153*_t352 + _t355;
  const double _t554 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t555 = _t256*_t554;
  const double _t556 = _t555*gaa;
  const double _t562 = _t554*gaa;
  const double _t571 = _t256*_t3;
  const double _t572 = _t571*_t87;
  const double _t577 = _t3*_t87;
  const double _t589 = _t2*_t411;
  const double _t591 = _t187*_t2;
  const double _t613 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t614 = _t256*_t613;
  const double _t615 = _t614*gbb;
  const double _t617 = _t613*gbb;
  const double _t624 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t625 = (0.1e1 / (_t624));
  const double _t628 = (0.1e1 / (gaa));
  const double _t630 = _t2*_t628;
  const double _t632 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t633 = _t256*_t632;
  const double _t642 = _t2*_t571;
  const double _t646 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t647 = (0.1e1 / (_t646));
  const double _t650 = (0.1e1 / (gbb));
  const double _t652 = _t3*_t650;
  const double _t654 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t655 = _t256*_t654;
  const double _t244 = _hc12[2]*_t243;
  const double _t245 = _t244*gaa;
  const double _t247 = _t246*_t83;
  const double _t248 = ((_hc12[1]) * (_hc12[1]));
  const double _t249 = _t243*_t248;
  const double _t250 = _t249*gaa;
  const double _t251 = 11.087679999999999*_hc12[0];
  const double _t252 = -1.9582897777777775*_hc12[0]*_t245 - 3.4270071111111111*_hc12[0]*_t247 + 5.5438399999999994*_t245*_t46 + 0.47807999999999995*_t245 + 9.7017199999999999*_t247*_t46 + 0.83664000000000005*_t247 + _t250*_t251 - 1.9582897777777775*_t250;
  const double _t253 = _t252*_t55;
  const double _t259 = _hc0[2]*_t258;
  const double _t260 = 4.9510755555555548*_hc0[0];
  const double _t261 = ((_hc0[1]) * (_hc0[1]));
  const double _t262 = 4.9510755555555548*_t261;
  const double _t263 = _t243*_t90;
  const double _t264 = 13.615457777777777*_hc0[0];
  const double _t265 = _t263*_t264;
  const double _t267 = _t266*_t89;
  const double _t268 = 1.5293422222222219*_t267;
  const double _t270 = _hc0[0]*_t261;
  const double _t271 = 24.400213333333333*_t270;
  const double _t272 = 12.200106666666667*_t63;
  const double _t273 = 33.550293333333336*_t63;
  const double _t274 = _t263*_t273;
  const double _t275 = 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t254*_t255*_t266 + 4.2056911111111104*_hc0[1]*_t1*_t243*_t88*gaa + 12.200106666666667*_hc0[1]*_t1*_t254*_t255*_t266*_t63 + 1.5293422222222219*_hc0[2]*_t254*_t255*_t256 - _t258*_t262 - _t258*_t271 - _t259*_t260 - _t259*_t272 - _t265*gaa - _t268*_t269 - _t274*gaa;
  const double _t276 = _t275*_t80;
  const double _t277 = _t125*_t85;
  const double _t278 = _t179*_t98;
  const double _t286 = _hc3[9]*_t51;
  const double _t300 = _hc4[1]*_t297 + _hc4[2]*_t285 + _t123*_t299 + _t285*_t286;
  const double _t301 = my_piecewise3(_t48, 0, _t108*_t124 + _t109*_t284 + _t300*_t54);
  const double _t302 = _t301*_t47;
  const double _t307 = _hc5[9]*_t51;
  const double _t318 = _hc6[1]*_t315 + _hc6[2]*_t306 + _t142*_t317 + _t306*_t307;
  const double _t319 = my_piecewise3(_t58, 0, _t131*_t143 + _t132*_t305 + _t318*_t61);
  const double _t320 = _t319*_t57;
  const double _t326 = _hc7[1]*_t322 + _hc7[2]*_t321 + _hc8[1]*_t324 + _hc8[2]*_t325;
  const double _t327 = _t67*_t69;
  const double _t328 = _t160*_t70;
  const double _t330 = _t328*_t329;
  const double _t331 = _t161*_t69;
  const double _t332 = 0.8e1*_t148;
  const double _t333 = _t151*_t69;
  const double _t334 = 0.16e2*_t168;
  const double _t336 = _t50*_t78;
  const double _t337 = _t336*_t72;
  const double _t338 = _t73*_t77;
  const double _t339 = _t157*_t338;
  const double _t341 = _t165*_t340;
  const double _t342 = _t148*_t50;
  const double _t343 = _t164*_t342;
  const double _t346 = _t148*_t336;
  const double _t347 = _t346*na;
  const double _t348 = _t345*_t347;
  const double _t349 = _t339*_t345;
  const double _t350 = _t349*na;
  const double _t351 = _t326*_t337*_t71;
  const double _t357 = _t338*_t72;
  const double _t358 = _t356*_t357*_t71;
  const double _t359 = _t72*_t77;
  const double _t360 = _t157*_t359;
  const double _t361 = _t167*_t342*_t360;
  const double _t362 = (0.4e1 / 0.3e1)*_t172;
  const double _t363 = _t175*_t362;
  const double _t364 = _t174*_t342;
  const double _t365 = _t176*_t362;
  const double _t366 = _t73*_t76;
  const double _t367 = _t157*_t366;
  const double _t371 = _hc11[2]*_t370;
  const double _t376 = _hc9[9]*_t370;
  const double _t377 = _hc9[5]*_t375 + _t373*_t376;
  const double _t379 = _t378*_t68;
  const double _t381 = _t380*_t70;
  const double _t382 = _t381*_t74;
  const double _t383 = _t66*_t70;
  const double _t386 = _t163*_t73;
  const double _t387 = _t386*_t66;
  const double _t391 = _t65*_t79;
  const double _t392 = (0.1e1 / 0.9e1)*_t175;
  const double _t394 = _hc10[2]*_t370;
  const double _t395 = _t393*_t394;
  const double _t396 = _t392*_t395;
  const double _t398 = _hc10[1]*_t158;
  const double _t399 = _t175*_t398;
  const double _t400 = _t397*_t399;
  const double _t401 = (0.32e2 / 0.9e1)*_t400;
  const double _t402 = _hc11[1]*_t375 + _t176*_t396 + _t176*_t401 + _t371*_t373 + _t377*_t379 + _t382 + _t383*_t385 + _t387*_t389 + _t390*_t391*na;
  const double _t403 = _t148*_t335*_t337 - _t301 - _t319 + _t326*_t327 - _t330 - _t331*_t332 + _t332*_t333 - _t334*nb + _t335*_t339*_t72 - _t341 - _t343*_t344 - _t348*nb - _t350*nb + _t351*nb + _t358*nb + _t361*nb - _t363*nb - _t364*_t365 - _t365*_t367 + _t402;
  const double _t404 = _t403*_t64;
  const double _t405 = _t253 + _t276 + 0.2e1*_t277 + 0.2e1*_t278 + _t302 + _t320 + _t404;
  const double _t406 = _hc0[2]*_t256;
  const double _t407 = _t406*gbb;
  const double _t409 = _t407*_t408;
  const double _t410 = _t260*_t409;
  const double _t413 = _t262*_t412;
  const double _t414 = _t413*gbb;
  const double _t415 = _t268*_t408;
  const double _t416 = _t415*gbb;
  const double _t417 = _t271*_t412;
  const double _t418 = _t417*gbb;
  const double _t419 = _t272*_t409;
  const double _t420 = 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t187*_t266*_t87*gaa*gbb + 12.200106666666667*_hc0[1]*_t1*_t187*_t266*_t63*_t87*gaa*gbb + 1.5293422222222219*_hc0[2]*_t187*_t256*_t87*gaa*gbb - _t410*gaa - _t414*gaa - _t416*gaa - _t418*gaa - _t419*gaa;
  const double _t421 = _t420*_t80;
  const double _t422 = _t204*_t85;
  const double _t423 = _t144*_t185;
  const double _t424 = _t220*_t98;
  const double _t425 = _t179*_t192;
  const double _t429 = (0.1e1 / 0.2e1)*_t203;
  const double _t430 = _hc4[2]*_t120;
  const double _t431 = _t122*_t286;
  const double _t437 = _hc4[1]*_t435 + _t123*_t436 + _t201*_t430 + _t202*_t431;
  const double _t438 = my_piecewise3(_t48, 0, _t108*_t429 + _t109*_t427 + _t124*_t428 + _t437*_t54);
  const double _t439 = _t438*_t47;
  const double _t442 = (0.1e1 / 0.2e1)*_t213;
  const double _t444 = _hc6[2]*_t139;
  const double _t445 = _t141*_t307;
  const double _t451 = _hc6[1]*_t449 + _t142*_t450 + _t211*_t444 + _t212*_t445;
  const double _t452 = my_piecewise3(_t58, 0, _t131*_t442 + _t132*_t441 + _t143*_t443 + _t451*_t61);
  const double _t453 = _t452*_t57;
  const double _t454 = _t175*na;
  const double _t455 = _t175*nb;
  const double _t456 = _t219*_t338;
  const double _t459 = _t172*_t366;
  const double _t460 = _t219*_t459;
  const double _t462 = _t157*_t459;
  const double _t463 = 0.4e1*_t333;
  const double _t464 = 0.4e1*_t331;
  const double _t465 = _t217*_t50;
  const double _t466 = _t164*_t465;
  const double _t471 = _t217*_t336;
  const double _t472 = _t172*_t174;
  const double _t473 = _t465*_t472;
  const double _t474 = _hc7[2]*_t147;
  const double _t475 = _hc8[2]*_t102;
  const double _t476 = _hc7[1]*_t281 - _hc8[1]*_t281 + _t194*_t475 + _t216*_t474;
  const double _t477 = 0.4e1*_hc10[0]*_t148*_t219*_t50*_t72*_t76*na*nb + 0.4e1*_hc10[0]*_t148*_t50*_t72*_t75*_t76*na + 0.4e1*_hc10[0]*_t157*_t217*_t50*_t72*_t76*na*nb + 0.4e1*_hc10[0]*_t157*_t50*_t68*_t72*_t76*na + 0.4e1*_hc10[0]*_t217*_t50*_t72*_t75*_t76*nb + 0.4e1*_hc10[0]*_t219*_t50*_t68*_t72*_t76*nb + 0.4e1*_hc10[0]*_t470*_t50*_t68*_t72*_t76*na*nb + 0.4e1*_hc10[0]*_t476*_t50*_t72*_t75*_t76*na*nb + 0.24e2*_hc10[0]*_t50*_t65*_t68*_t75*_t76*na*nb + 0.4e1*_hc10[0]*_t50*_t68*_t72*_t75*_t76 + (0.32e2 / 0.9e1)*_hc10[1]*_t23*_t397*_t40*_t50*_t68*_t75*_t76*na*nb + (0.1e1 / 0.9e1)*_hc10[2]*_t368*_t369*_t393*_t50*_t68*_t75*_t76*na*nb + (0.2e1 / 0.9e1)*_hc11[1]*_t23*_t287*_t40 + (0.1e1 / 0.36e2)*_hc11[2]*_t368*_t369*_t372 + 0.4e1*_hc9[0]*_t150*_t217*_t50*_t65 + 0.20e2*_hc9[0]*_t384*_t50*_t66*_t68 + _hc9[0]*_t476*_t50*_t65*_t66 + (0.4e1 / 0.3e1)*_hc9[5]*_t23*_t388*_t40*_t50*_t66*_t68 - _t148*_t463 - _t148*_t464 - _t166*_t343 - _t166*_t466 - _t168*_t335 - _t169 - _t173*_t454 - _t173*_t455 - _t217*_t464 - _t339*_t458 - _t342*_t461*_t472 - _t346*_t458 + _t377*_t50*_t65*_t66*_t68 - _t382 - _t438 - _t452 - _t456*_t458 - _t458*_t471 - _t460*_t461 - _t461*_t462 - _t461*_t473;
  const double _t478 = _t477*_t64;
  const double _t480 = _hc13[2]*_t479;
  const double _t481 = _t480*gbb;
  const double _t483 = _t183*_t482;
  const double _t484 = ((_hc13[1]) * (_hc13[1]));
  const double _t485 = _t479*_t484;
  const double _t486 = _t485*gbb;
  const double _t487 = 11.087679999999999*_hc13[0];
  const double _t488 = -1.9582897777777775*_hc13[0]*_t481 - 3.4270071111111111*_hc13[0]*_t483 + 5.5438399999999994*_t481*_t56 + 0.47807999999999995*_t481 + 9.7017199999999999*_t483*_t56 + 0.83664000000000005*_t483 + _t486*_t487 - 1.9582897777777775*_t486;
  const double _t489 = _t488*_t62;
  const double _t494 = _hc0[2]*_t493;
  const double _t495 = _t479*_t90;
  const double _t496 = _t264*_t495;
  const double _t498 = _t273*_t495;
  const double _t499 = 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t266*_t490*_t491 + 12.200106666666667*_hc0[1]*_t1*_t266*_t490*_t491*_t63 + 4.2056911111111104*_hc0[1]*_t1*_t479*_t88*gbb + 1.5293422222222219*_hc0[2]*_t256*_t490*_t491 - _t260*_t494 - _t262*_t493 - _t268*_t497 - _t271*_t493 - _t272*_t494 - _t496*gbb - _t498*gbb;
  const double _t500 = _t499*_t80;
  const double _t501 = 0.2e1*_t185;
  const double _t502 = 0.2e1*_t192;
  const double _t513 = _hc4[1]*_t511 + _hc4[2]*_t506 + _t123*_t512 + _t286*_t506;
  const double _t514 = my_piecewise3(_t48, 0, _t109*_t505 + _t197*_t203 + _t513*_t54);
  const double _t515 = _t47*_t514;
  const double _t526 = _hc6[1]*_t524 + _hc6[2]*_t519 + _t142*_t525 + _t307*_t519;
  const double _t527 = my_piecewise3(_t58, 0, _t132*_t518 + _t207*_t213 + _t526*_t61);
  const double _t528 = _t527*_t57;
  const double _t533 = _hc7[1]*_t530 + _hc7[2]*_t532 + _hc8[1]*_t531 + _hc8[2]*_t529;
  const double _t534 = 0.8e1*_t217;
  const double _t536 = _t471*_t535;
  const double _t537 = _t456*_t535;
  const double _t540 = _t219*_t359;
  const double _t541 = _t465*_t540;
  const double _t542 = _t174*_t465;
  const double _t543 = _t219*_t366;
  const double _t544 = _t167*_t217*_t337 + _t167*_t456*_t72 + _t327*_t533 + _t330 - _t331*_t534 - _t333*_t534 - _t334*na + _t337*_t533*_t538 + _t341 - _t344*_t466 + _t357*_t538*_t539 - _t363*na - _t365*_t542 - _t365*_t543 + _t402 + _t457*_t541 - _t514 - _t527 - _t536*na - _t537*na;
  const double _t545 = _t544*_t64;
  const double _t546 = _t214*_t501 + _t220*_t502 + _t489 + _t500 + _t515 + _t528 + _t545;
  const double _t547 = _hc12[2]*_t87;
  const double _t548 = _t248*_t87;
  const double _t549 = 4.1578799999999996*_hc12[0];
  const double _t550 = 2.0789399999999998*_t46;
  const double _t551 = _t224*_t82;
  const double _t552 = 0.7343586666666666*_hc12[0]*_hc12[1]*_t223*_t82 + 0.7343586666666666*_hc12[0]*_hc12[2]*_t87 + 0.7343586666666666*_t248*_t87 - _t547*_t550 - 0.17927999999999999*_t547 - _t548*_t549 - _t550*_t551 - 0.17927999999999999*_t551;
  const double _t553 = _t55*_t552;
  const double _t557 = 0.57350333333333325*_hc0[2];
  const double _t558 = _hc0[2]*_t556;
  const double _t559 = 1.8566533333333333*_hc0[0];
  const double _t560 = 1.8566533333333333*_t261;
  const double _t561 = 0.57350333333333325*_t267;
  const double _t563 = 9.1500800000000009*_t270;
  const double _t564 = 4.5750400000000004*_t63;
  const double _t565 = _t267*_t562;
  const double _t566 = -_t556*_t557 + _t556*_t560 + _t556*_t563 + _t558*_t559 + _t558*_t564 - _t559*_t565 + _t561*_t562 - _t564*_t565 - _t92 + _t95 + _t97;
  const double _t567 = _t566*_t80;
  const double _t568 = _t125*_t228;
  const double _t569 = _t179*_t232;
  const double _t570 = _t553 + _t567 + _t568 + _t569;
  const double _t573 = _t557*_t572;
  const double _t574 = _hc0[2]*_t572;
  const double _t575 = _t559*_t574;
  const double _t576 = _t560*_t572;
  const double _t578 = _t561*_t577;
  const double _t579 = _t563*_t572;
  const double _t580 = _t564*_t574;
  const double _t581 = _t267*_t577;
  const double _t582 = _t559*_t581;
  const double _t583 = _t564*_t581;
  const double _t584 = -_t573*gaa + _t575*gaa + _t576*gaa + _t578*gaa + _t579*gaa + _t580*gaa - _t582*gaa - _t583*gaa;
  const double _t585 = _t584*_t80;
  const double _t586 = _t144*_t239;
  const double _t587 = _t179*_t241;
  const double _t588 = _t585 + _t586 + _t587;
  const double _t590 = _t557*_t589;
  const double _t592 = _t406*_t591;
  const double _t593 = _t559*_t592;
  const double _t594 = _t560*_t589;
  const double _t595 = _t561*_t591;
  const double _t596 = _t563*_t589;
  const double _t597 = _t564*_t592;
  const double _t598 = _t267*_t591;
  const double _t599 = _t559*_t598;
  const double _t600 = _t564*_t598;
  const double _t601 = -_t590*gbb + _t593*gbb + _t594*gbb + _t595*gbb + _t596*gbb + _t597*gbb - _t599*gbb - _t600*gbb;
  const double _t602 = _t601*_t80;
  const double _t603 = _t204*_t228;
  const double _t604 = _t220*_t232;
  const double _t605 = _t602 + _t603 + _t604;
  const double _t606 = _hc13[2]*_t187;
  const double _t607 = _t187*_t484;
  const double _t608 = 4.1578799999999996*_hc13[0];
  const double _t609 = 2.0789399999999998*_t56;
  const double _t610 = _t182*_t235;
  const double _t611 = 0.7343586666666666*_hc13[0]*_hc13[1]*_t182*_t234 + 0.7343586666666666*_hc13[0]*_hc13[2]*_t187 + 0.7343586666666666*_t187*_t484 - _t606*_t609 - 0.17927999999999999*_t606 - _t607*_t608 - _t609*_t610 - 0.17927999999999999*_t610;
  const double _t612 = _t611*_t62;
  const double _t616 = _hc0[2]*_t615;
  const double _t618 = _t267*_t617;
  const double _t619 = -_t188 + _t190 + _t191 - _t557*_t615 + _t559*_t616 - _t559*_t618 + _t560*_t615 + _t561*_t617 + _t563*_t615 + _t564*_t616 - _t564*_t618;
  const double _t620 = _t619*_t80;
  const double _t621 = _t214*_t239;
  const double _t622 = _t220*_t241;
  const double _t623 = _t612 + _t620 + _t621 + _t622;
  const double _t626 = _hc12[1]*_t625;
  const double _t627 = _t43*_t626;
  const double _t629 = _hc12[0]*_hc12[2];
  const double _t631 = 0.27538449999999998*_hc12[0]*_hc12[1]*_t43*_t625 + 1.559205*_hc12[0]*_t2*_t248*_t628 + 0.77960249999999998*_hc12[2]*_t2*_t46*_t628 + 0.067229999999999998*_hc12[2]*_t2*_t628 - 0.27538449999999998*_t248*_t630 - 0.77960249999999998*_t46*_t627 - 0.067229999999999998*_t627 - 0.27538449999999998*_t629*_t630;
  const double _t634 = _hc0[2]*_t633;
  const double _t635 = 0.696245*_hc0[0];
  const double _t636 = 0.696245*_t261;
  const double _t637 = 0.21506375*_t267;
  const double _t638 = 3.4312800000000001*_t270;
  const double _t639 = 1.7156400000000001*_t63;
  const double _t640 = 0.696245*_hc0[0]*_hc0[1]*_t1*_t266*_t632 + 1.7156400000000001*_hc0[1]*_t1*_t266*_t63*_t632 + 0.21506375*_hc0[2]*_t256*_t632 - _t632*_t637 - _t633*_t636 - _t633*_t638 - _t634*_t635 - _t634*_t639;
  const double _t641 = _t55*_t631 + _t640*_t80;
  const double _t643 = _hc0[2]*_t642;
  const double _t644 = 0.696245*_hc0[0]*_hc0[1]*_t1*_t2*_t266*_t3 + 1.7156400000000001*_hc0[1]*_t1*_t2*_t266*_t3*_t63 + 0.21506375*_hc0[2]*_t2*_t256*_t3 - _t2*_t3*_t637 - _t635*_t643 - _t636*_t642 - _t638*_t642 - _t639*_t643;
  const double _t645 = _t644*_t80;
  const double _t648 = _hc13[1]*_t647;
  const double _t649 = _t45*_t648;
  const double _t651 = _hc13[0]*_hc13[2];
  const double _t653 = 0.27538449999999998*_hc13[0]*_hc13[1]*_t45*_t647 + 1.559205*_hc13[0]*_t3*_t484*_t650 + 0.77960249999999998*_hc13[2]*_t3*_t56*_t650 + 0.067229999999999998*_hc13[2]*_t3*_t650 - 0.27538449999999998*_t484*_t652 - 0.77960249999999998*_t56*_t649 - 0.067229999999999998*_t649 - 0.27538449999999998*_t651*_t652;
  const double _t656 = _hc0[2]*_t655;
  const double _t657 = 0.696245*_hc0[0]*_hc0[1]*_t1*_t266*_t654 + 1.7156400000000001*_hc0[1]*_t1*_t266*_t63*_t654 + 0.21506375*_hc0[2]*_t256*_t654 - _t635*_t656 - _t636*_t655 - _t637*_t654 - _t638*_t655 - _t639*_t656;
  const double _t658 = _t62*_t653 + _t657*_t80;
  const double d2F_dna2 = 0.2e1*_t126 + 0.2e1*_t145 + 0.2e1*_t180 + _t405*_t6 + 0.2e1*_t86 + 0.2e1*_t99;
  const double d2F_dna_dnb = _t181 + _t222 + _t6*(_t421 + _t422 + _t423 + _t424 + _t425 + _t439 + _t453 + _t478);
  const double d2F_dnb2 = 0.2e1*_t186 + 0.2e1*_t193 + 0.2e1*_t205 + 0.2e1*_t215 + 0.2e1*_t221 + _t546*_t6;
  const double d2F_dna_dgaa = _t233 + _t570*_t6;
  const double d2F_dna_dgbb = _t242 + _t588*_t6;
  const double d2F_dnb_dgaa = _t233 + _t6*_t605;
  const double d2F_dnb_dgbb = _t242 + _t6*_t623;
  const double d2F_dgaa2 = _t6*_t641;
  const double d2F_dgaa_dgbb = _t6*_t645;
  const double d2F_dgbb2 = _t6*_t658;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t659 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t662 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t664 = pow(na, -0.7e1);
  const double _t665 = _t624*_t664;
  const double _t673 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t674 = _t254*_t673;
  const double _t676 = (gaa * gaa * gaa);
  const double _t677 = pow(na, -0.11e2);
  const double _t678 = _t676*_t677;
  const double _t679 = (0.1e1 / (_t4 * _t4));
  const double _t684 = 54.461831111111103*_t256;
  const double _t687 = 19.804302222222219*_t678;
  const double _t696 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t699 = _t1*_t266;
  const double _t700 = _t678*_t699;
  const double _t709 = 48.800426666666667*_t678;
  const double _t730 = 0.6e1*_t153;
  const double _t731 = -_t730;
  const double _t732 = _t14*_t353;
  const double _t733 = _t731 + _t732;
  const double _t734 = my_piecewise3(_t13, -_t733, 0);
  const double _t735 = my_piecewise3(_t11, 0, _t107*_t734);
  const double _t738 = (_t120 * _t120 * _t120);
  const double _t740 = (0.4e1 / 0.9e1)*_t288;
  const double _t741 = _t21*_t740;
  const double _t742 = _t22*_t24;
  const double _t743 = _t293*_t742;
  const double _t744 = -0.2e1 / 0.3e1*_t294 + _t743;
  const double _t745 = _t741 + _t744;
  const double _t746 = _t288*((0.4e1 / 0.9e1)*_t20 + 0.4e1 / 0.9e1);
  const double _t747 = _t744 + _t746;
  const double _t748 = _t111*_t170;
  const double _t749 = (0.14e2 / 0.27e2)*_t748;
  const double _t750 = -_t21*_t749;
  const double _t751 = (0.1e1 / (_t105 * _t105 * _t105));
  const double _t752 = (0.28e2 / 0.27e2)*_t751;
  const double _t753 = (_t104 * _t104 * _t104)*_t115;
  const double _t754 = my_piecewise3(_t11, 0, (0.4e1 / 0.3e1)*_t104*_t115*_t283*_t291 - _t198*_t734 - _t752*_t753);
  const double _t755 = _t112*_t293;
  const double _t756 = (0.2e1 / 0.3e1)*_t288;
  const double _t757 = _t118*_t756 + _t26*_t754 - 0.1e1 / 0.2e1*_t755;
  const double _t758 = _t750 + _t757;
  const double _t759 = _t748*(-0.14e2 / 0.27e2*_t20 - 0.14e2 / 0.27e2);
  const double _t760 = _t757 + _t759;
  const double _t764 = my_piecewise3(_t32, _t733, 0);
  const double _t765 = my_piecewise3(_t31, 0, _t130*_t764);
  const double _t768 = (_t139 * _t139 * _t139);
  const double _t770 = _t38*_t740;
  const double _t771 = _t311*_t742;
  const double _t772 = -0.2e1 / 0.3e1*_t312 + _t771;
  const double _t773 = _t770 + _t772;
  const double _t774 = _t288*((0.4e1 / 0.9e1)*_t37 + 0.4e1 / 0.9e1);
  const double _t775 = _t772 + _t774;
  const double _t776 = -_t38*_t749;
  const double _t777 = (0.1e1 / (_t128 * _t128 * _t128));
  const double _t778 = (0.28e2 / 0.27e2)*_t777;
  const double _t779 = (_t127 * _t127 * _t127)*_t134;
  const double _t780 = my_piecewise3(_t31, 0, (0.4e1 / 0.3e1)*_t127*_t134*_t304*_t309 - _t208*_t764 - _t778*_t779);
  const double _t781 = _t112*_t311;
  const double _t782 = _t137*_t756 + _t26*_t780 - 0.1e1 / 0.2e1*_t781;
  const double _t783 = _t776 + _t782;
  const double _t784 = _t748*(-0.14e2 / 0.27e2*_t37 - 0.14e2 / 0.27e2);
  const double _t785 = _t782 + _t784;
  const double _t789 = (_t103 * _t103 * _t103);
  const double _t790 = 0.6e1*na - 0.6e1*nb;
  const double _t791 = -_t790;
  const double _t792 = _t65*_t791;
  const double _t793 = _t730 + _t792;
  const double _t794 = -_t65*_t790;
  const double _t795 = -_t730 - _t794;
  const double _t796 = (_t102 * _t102 * _t102);
  const double _t797 = 0.4e1*_t72;
  const double _t798 = _t153*_t467 - _t797;
  const double _t799 = _t468 + _t797;
  const double _t802 = 0.240e3*_t384;
  const double _t818 = 0.4e1*_t150;
  const double _t819 = 0.48e2*nb;
  const double _t820 = _t153*_t819;
  const double _t821 = 0.36e2*na - 0.36e2*nb;
  const double _t822 = 0.12e2*_t153;
  const double _t823 = 0.24e2*_t160;
  const double _t824 = _t74*_t823;
  const double _t825 = _t822 + _t824;
  const double _t826 = _t65*_t821 - _t825;
  const double _t828 = _t153*_t390;
  const double _t835 = 0.4e1*nb;
  const double _t847 = (0.1e1 / (M_PI));
  const double _t850 = (0.1e1 / (_t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t853 = (0.14e2 / 0.27e2)*_t170;
  const double _t856 = _t370*_t372;
  const double _t859 = 0.12e2*_t161;
  const double _t861 = pow(_t6, -0.7e1);
  const double _t862 = 0.120e3*_t861;
  const double _t864 = (0.1e1 / (_t6 * _t6 * _t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t865 = 0.10e2*_t864;
  const double _t871 = _t176*_t384;
  const double _t879 = (0.524e3 / 0.27e2)*_t176;
  const double _t888 = _t243*gbb;
  const double _t889 = _t187*_t888;
  const double _t895 = 18.153943703703703*_t411;
  const double _t896 = _t888*_t895;
  const double _t897 = _t187*_t269;
  const double _t903 = 19.804302222222219*_t897;
  const double _t913 = _t699*_t897;
  const double _t939 = -_t154 + _t732;
  const double _t940 = my_piecewise3(_t13, -_t939, 0);
  const double _t941 = my_piecewise3(_t11, 0, _t107*_t940);
  const double _t946 = _t432*_t742;
  const double _t947 = _t295 + _t509 + _t946;
  const double _t948 = _t741 + _t947;
  const double _t949 = _t746 + _t947;
  const double _t950 = (0.1e1 / 0.3e1)*_t112;
  const double _t951 = -_t432*_t950;
  const double _t952 = _t750 + _t951;
  const double _t953 = _t115*_t752;
  const double _t954 = _t292*_t953;
  const double _t955 = my_piecewise3(_t11, 0, (0.8e1 / 0.9e1)*_t104*_t115*_t291*_t426 + (0.4e1 / 0.9e1)*_t115*_t196*_t283*_t291 - _t196*_t954 - _t198*_t940);
  const double _t956 = _t118*_t740;
  const double _t957 = _t199*_t289 + _t26*_t955 - 0.1e1 / 0.6e1*_t755 + _t956;
  const double _t958 = _t952 + _t957;
  const double _t959 = _t759 + _t951;
  const double _t960 = _t957 + _t959;
  const double _t964 = my_piecewise3(_t32, _t939, 0);
  const double _t965 = my_piecewise3(_t31, 0, _t130*_t964);
  const double _t970 = _t446*_t742;
  const double _t971 = _t313 + _t522 + _t970;
  const double _t972 = _t770 + _t971;
  const double _t973 = _t774 + _t971;
  const double _t974 = -_t446*_t950;
  const double _t975 = _t776 + _t974;
  const double _t976 = _t134*_t778;
  const double _t977 = _t310*_t976;
  const double _t978 = my_piecewise3(_t31, 0, (0.8e1 / 0.9e1)*_t127*_t134*_t309*_t440 + (0.4e1 / 0.9e1)*_t134*_t206*_t304*_t309 - _t206*_t977 - _t208*_t964);
  const double _t979 = _t137*_t740;
  const double _t980 = _t209*_t289 + _t26*_t978 - 0.1e1 / 0.6e1*_t781 + _t979;
  const double _t981 = _t975 + _t980;
  const double _t982 = _t784 + _t974;
  const double _t983 = _t980 + _t982;
  const double _t987 = _t154 + _t792;
  const double _t988 = -_t154 - _t794;
  const double _t989 = 0.4e1*_t153;
  const double _t1000 = 0.24e2*_t65;
  const double _t1010 = 0.24e2*na;
  const double _t1016 = _t535*na;
  const double _t1035 = _t1010 - _t390;
  const double _t1036 = -_t824;
  const double _t1037 = 0.12e2*na;
  const double _t1038 = _t1037 - 0.12e2*nb;
  const double _t1039 = -_t1038*_t65;
  const double _t1040 = _t1039 + _t989;
  const double _t1041 = _t1035*_t65 + _t1036 + _t1040;
  const double _t1047 = _t65*na;
  const double _t1048 = _t1047*_t390;
  const double _t1077 = 0.80e2*_t384;
  const double _t1084 = _t479*_t87;
  const double _t1085 = _t1084*gbb;
  const double _t1086 = 18.1539437037037*_t1084;
  const double _t1092 = _t497*_t87;
  const double _t1097 = 19.804302222222219*_t1092;
  const double _t1105 = _t1092*_t699;
  const double _t1124 = _t154 + _t732;
  const double _t1125 = my_piecewise3(_t13, -_t1124, 0);
  const double _t1126 = my_piecewise3(_t11, 0, _t107*_t1125);
  const double _t1127 = (0.1e1 / 0.2e1)*_t505;
  const double _t1133 = my_piecewise3(_t11, 0, (0.4e1 / 0.9e1)*_t104*_t115*_t291*_t504 - _t1125*_t198 + (0.8e1 / 0.9e1)*_t115*_t196*_t291*_t426 - _t116*_t507*_t752);
  const double _t1134 = _t112*_t508;
  const double _t1135 = _t199*_t740;
  const double _t1136 = _t1133*_t26 - 0.1e1 / 0.6e1*_t1134 + _t1135 + _t118*_t289;
  const double _t1137 = _t1136 + _t952;
  const double _t1138 = _t1136 + _t959;
  const double _t1142 = my_piecewise3(_t32, _t1124, 0);
  const double _t1143 = my_piecewise3(_t31, 0, _t1142*_t130);
  const double _t1144 = (0.1e1 / 0.2e1)*_t518;
  const double _t1150 = my_piecewise3(_t31, 0, -_t1142*_t208 + (0.4e1 / 0.9e1)*_t127*_t134*_t309*_t517 + (0.8e1 / 0.9e1)*_t134*_t206*_t309*_t440 - _t135*_t520*_t778);
  const double _t1151 = _t112*_t521;
  const double _t1152 = _t209*_t740;
  const double _t1153 = _t1150*_t26 - 0.1e1 / 0.6e1*_t1151 + _t1152 + _t137*_t289;
  const double _t1154 = _t1153 + _t975;
  const double _t1155 = _t1153 + _t982;
  const double _t1159 = _t14*_t989;
  const double _t1163 = _t345*na;
  const double _t1166 = -_t1035;
  const double _t1167 = _t1038*_t65;
  const double _t1168 = _t1036 + _t1166*_t65 + _t1167 + _t989;
  const double _t1179 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1182 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1184 = pow(nb, -0.7e1);
  const double _t1185 = _t1184*_t646;
  const double _t1193 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1194 = _t1193*_t490;
  const double _t1195 = (gbb * gbb * gbb);
  const double _t1196 = pow(nb, -0.11e2);
  const double _t1197 = _t1195*_t1196;
  const double _t1199 = _t1194*_t684;
  const double _t1200 = 19.804302222222219*_t1197;
  const double _t1203 = _t1197*_t699;
  const double _t1204 = 48.800426666666667*_t1197;
  const double _t1213 = _t730 + _t732;
  const double _t1214 = my_piecewise3(_t13, -_t1213, 0);
  const double _t1215 = my_piecewise3(_t11, 0, _t107*_t1214);
  const double _t1218 = (_t201 * _t201 * _t201);
  const double _t1219 = _t508*_t742;
  const double _t1220 = _t1219 - 0.2e1 / 0.3e1*_t433;
  const double _t1221 = _t1220 + _t741;
  const double _t1222 = _t1220 + _t746;
  const double _t1223 = (_t196 * _t196 * _t196);
  const double _t1224 = my_piecewise3(_t11, 0, (0.4e1 / 0.3e1)*_t115*_t196*_t291*_t504 - _t1214*_t198 - _t1223*_t953);
  const double _t1225 = -0.1e1 / 0.2e1*_t1134 + _t1224*_t26 + _t199*_t756;
  const double _t1226 = _t1225 + _t750;
  const double _t1227 = _t1225 + _t759;
  const double _t1231 = my_piecewise3(_t32, _t1213, 0);
  const double _t1232 = my_piecewise3(_t31, 0, _t1231*_t130);
  const double _t1235 = (_t211 * _t211 * _t211);
  const double _t1236 = _t521*_t742;
  const double _t1237 = _t1236 - 0.2e1 / 0.3e1*_t447;
  const double _t1238 = _t1237 + _t770;
  const double _t1239 = _t1237 + _t774;
  const double _t1240 = (_t206 * _t206 * _t206);
  const double _t1241 = my_piecewise3(_t31, 0, -_t1231*_t208 - _t1240*_t976 + (0.4e1 / 0.3e1)*_t134*_t206*_t309*_t517);
  const double _t1242 = -0.1e1 / 0.2e1*_t1151 + _t1241*_t26 + _t209*_t756;
  const double _t1243 = _t1242 + _t776;
  const double _t1244 = _t1242 + _t784;
  const double _t1248 = (_t194 * _t194 * _t194);
  const double _t1249 = _t731 + _t792;
  const double _t1250 = _t65*_t790 + _t730;
  const double _t1251 = (_t195 * _t195 * _t195);
  const double _t1252 = _t468 - _t797;
  const double _t1253 = _t469 + _t797;
  const double _t1256 = 0.48e2*na;
  const double _t1257 = _t1256*_t153;
  const double _t1258 = -_t65*_t821 - _t825;
  const double _t1273 = pow(na, -0.6e1);
  const double _t1274 = _t1273*_t42;
  const double _t1280 = _t257*gaa;
  const double _t1284 = pow(na, -0.10e2);
  const double _t1285 = _t1284*_t254;
  const double _t1287 = _t255*gaa;
  const double _t1291 = _t1285*_t699;
  const double _t1305 = _t243*_t571;
  const double _t1310 = _t269*_t3;
  const double _t1316 = _t1310*_t699;
  const double _t1324 = _t187*_t562;
  const double _t1347 = _t617*_t87;
  const double _t1363 = _t2*_t479;
  const double _t1367 = _t2*_t497;
  const double _t1371 = _t1367*_t699;
  const double _t1383 = pow(nb, -0.6e1);
  const double _t1384 = _t1383*_t44;
  const double _t1390 = _t492*gbb;
  const double _t1391 = pow(nb, -0.10e2);
  const double _t1392 = _t1391*_t490;
  const double _t1393 = _t491*gbb;
  const double _t1394 = _t1392*_t699;
  const double _t1402 = pow(na, -0.5e1);
  const double _t1403 = _t1402*_t223;
  const double _t1411 = pow(na, -0.9e1);
  const double _t1412 = _t1411*_t679;
  const double _t1413 = _t1412*gaa;
  const double _t1422 = _t1411*gaa;
  const double _t1423 = _t1411*_t699;
  const double _t1424 = _t1423*gaa;
  const double _t1442 = _t3*_t554;
  const double _t1443 = _t1442*gaa;
  const double _t1446 = _t1443*_t699;
  const double _t1454 = _t654*_t87;
  const double _t1459 = _t1454*_t699;
  const double _t1476 = _t187*_t632;
  const double _t1481 = _t1476*_t699;
  const double _t1498 = _t2*_t613;
  const double _t1499 = _t1498*gbb;
  const double _t1500 = _t1499*_t699;
  const double _t1507 = pow(nb, -0.5e1);
  const double _t1508 = _t1507*_t234;
  const double _t1515 = pow(nb, -0.9e1);
  const double _t1516 = _t1515*_t679;
  const double _t1517 = _t1516*gbb;
  const double _t1519 = _t1515*gbb;
  const double _t1520 = _t1515*_t699;
  const double _t1521 = _t1520*gbb;
  const double _t1528 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t1531 = (0.1e1 / (_t254));
  const double _t1532 = _t1531*_t2;
  const double _t1534 = (0.1e1 / (na * na * na * na));
  const double _t1535 = _t1534*_t625;
  const double _t1537 = 0.41307674999999999*_t1532;
  const double _t1541 = pow(na, -0.8e1);
  const double _t1542 = _t1541*_t679;
  const double _t1546 = _t1541*_t699;
  const double _t1556 = _t3*_t632;
  const double _t1559 = _t1556*_t699;
  const double _t1563 = _t2*_t654;
  const double _t1565 = _t1563*_t699;
  const double _t1569 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t1572 = (0.1e1 / (_t490));
  const double _t1573 = _t1572*_t3;
  const double _t1575 = (0.1e1 / (nb * nb * nb * nb));
  const double _t1576 = _t1575*_t647;
  const double _t1578 = 0.41307674999999999*_t1573;
  const double _t1582 = pow(nb, -0.8e1);
  const double _t1583 = _t1582*_t679;
  const double _t1585 = _t1582*_t699;
  const double _t660 = _hc12[2]*_t659;
  const double _t661 = _t660*gaa;
  const double _t663 = _t662*_t83;
  const double _t666 = _hc12[3]*_t665;
  const double _t667 = _hc12[0]*_t248*_t659;
  const double _t668 = ((_hc12[1]) * (_hc12[1]) * (_hc12[1]));
  const double _t669 = _hc12[1]*_t629;
  const double _t670 = 11.423357037037038*_hc12[0]*_hc12[1]*_t42*_t662 + 13.708028444444444*_hc12[0]*_hc12[2]*_t659*gaa + 2.6110530370370366*_hc12[0]*_hc12[3]*_t624*_t664 + 7.8331591111111099*_hc12[1]*_hc12[2]*_t624*_t664 + 13.708028444444444*_t248*_t659*gaa - 38.80688*_t46*_t661 - 32.339066666666668*_t46*_t663 - 7.3917866666666656*_t46*_t666 - 3.3465599999999998*_t661 - 2.7888000000000002*_t663 - 14.783573333333331*_t665*_t668 - 44.350719999999995*_t665*_t669 - 0.6374399999999999*_t666 - 77.613759999999999*_t667*gaa;
  const double _t671 = _t55*_t670;
  const double _t672 = _t125*_t252;
  const double _t675 = 16.822764444444442*_t406;
  const double _t680 = _hc0[2]*_t679;
  const double _t681 = 6.1173688888888877*_t680;
  const double _t682 = 19.626558518518518*_t90;
  const double _t683 = _t659*_t682;
  const double _t685 = _hc0[0]*_hc0[2];
  const double _t686 = _t674*_t685;
  const double _t688 = _hc0[0]*_t680;
  const double _t689 = _t254*_t261;
  const double _t690 = _t673*_t689;
  const double _t691 = _t261*_t679;
  const double _t692 = _t659*_t90;
  const double _t693 = 63.538802962962968*_hc0[0];
  const double _t694 = _t692*_t693;
  const double _t695 = 16.822764444444442*_t267;
  const double _t697 = _t696*_t89;
  const double _t698 = 6.1173688888888877*_t697;
  const double _t701 = 1.0195614814814813*_hc0[3];
  const double _t702 = _t256*_t270;
  const double _t703 = 268.40234666666663*_t702;
  const double _t704 = _t270*_t679;
  const double _t705 = 97.600853333333333*_t704;
  const double _t706 = _t406*_t63;
  const double _t707 = 134.20117333333332*_t706;
  const double _t708 = _t63*_t680;
  const double _t710 = _t267*_t674;
  const double _t711 = 54.461831111111103*_hc0[0];
  const double _t712 = _hc0[0]*_t697;
  const double _t713 = _hc0[3]*_t700;
  const double _t714 = 3.3007170370370362*_hc0[0];
  const double _t715 = 156.56803555555558*_t63;
  const double _t716 = _t692*_t715;
  const double _t717 = _hc0[2]*_t267;
  const double _t718 = 9.9021511111111096*_t717;
  const double _t719 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t720 = 16.266808888888889*_t719;
  const double _t721 = _t267*_t685;
  const double _t722 = 134.20117333333332*_t63;
  const double _t723 = _t63*_t697;
  const double _t724 = 8.1334044444444444*_t63;
  const double _t725 = -_t674*_t675 + _t674*_t695 + _t674*_t703 + _t674*_t707 + _t678*_t681 - _t678*_t698 - _t678*_t705 + _t678*_t718 - _t683*gaa + _t684*_t686 + _t684*_t690 - _t687*_t688 - _t687*_t691 + _t687*_t712 + _t694*gaa - _t700*_t701 + _t700*_t720 - _t708*_t709 + _t709*_t721 + _t709*_t723 - _t710*_t711 - _t710*_t722 + _t713*_t714 + _t713*_t724 + _t716*gaa;
  const double _t726 = _t725*_t80;
  const double _t727 = _t179*_t275;
  const double _t728 = _t301*_t85;
  const double _t729 = _t403*_t98;
  const double _t736 = (0.3e1 / 0.2e1)*_t124;
  const double _t737 = (0.3e1 / 0.2e1)*_t300;
  const double _t739 = _hc3[12]*_t51;
  const double _t761 = _hc4[1]*_t758 + _hc4[3]*_t738 + _t123*_t760 + _t297*_t430 + _t299*_t431 + _t430*_t745 + _t431*_t747 + _t738*_t739;
  const double _t762 = my_piecewise3(_t48, 0, _t108*_t737 + _t109*_t735 + _t284*_t736 + _t54*_t761);
  const double _t763 = _t47*_t762;
  const double _t766 = (0.3e1 / 0.2e1)*_t143;
  const double _t767 = (0.3e1 / 0.2e1)*_t318;
  const double _t769 = _hc5[12]*_t51;
  const double _t786 = _hc6[1]*_t783 + _hc6[3]*_t768 + _t142*_t785 + _t315*_t444 + _t317*_t445 + _t444*_t773 + _t445*_t775 + _t768*_t769;
  const double _t787 = my_piecewise3(_t58, 0, _t131*_t767 + _t132*_t765 + _t305*_t766 + _t61*_t786);
  const double _t788 = _t57*_t787;
  const double _t800 = _hc7[1]*_t793 + _hc7[3]*_t789 + _hc8[1]*_t795 + _hc8[3]*_t796 + _t322*_t474 + _t324*_t475 + _t474*_t798 + _t475*_t799;
  const double _t801 = _t150*_t70;
  const double _t803 = _t801*_t802;
  const double _t804 = _t377*_t50;
  const double _t805 = _t68*_t804;
  const double _t806 = _t150*_t805;
  const double _t807 = _t380*_t806;
  const double _t808 = 0.12e2*_t331;
  const double _t809 = _t148*_t160;
  const double _t810 = _t150*_t69;
  const double _t811 = 0.96e2*_t810;
  const double _t812 = _t326*_t66;
  const double _t813 = _t164*_t50;
  const double _t814 = _t812*_t813;
  const double _t815 = _t150*_t386;
  const double _t816 = _t388*_t815;
  const double _t817 = 0.16e2*_t816;
  const double _t827 = _t326*_t336;
  const double _t829 = _t827*_t828;
  const double _t830 = _t338*_t356;
  const double _t831 = _t828*_t830;
  const double _t832 = _t342*_t77;
  const double _t833 = _t157*_t832;
  const double _t834 = _t820*_t833;
  const double _t836 = _t472*_t835;
  const double _t837 = _t326*_t50;
  const double _t838 = _t472*_t837;
  const double _t839 = _t8*_t838;
  const double _t840 = _t356*_t459;
  const double _t841 = _t8*_t840;
  const double _t842 = _t172*_t76;
  const double _t843 = _t157*_t842;
  const double _t844 = _t342*_t843;
  const double _t845 = _t328*_t74;
  const double _t846 = _t165*_t74;
  const double _t848 = _hc11[3]*_t847;
  const double _t849 = (0.1e1 / 0.36e2)*_t65*_t848;
  const double _t851 = (0.1e1 / 0.9e1)*_t371*_t850;
  const double _t852 = _hc11[1]*_t158;
  const double _t854 = _t852*_t853;
  const double _t855 = _hc9[9]*_t374;
  const double _t857 = _hc9[12]*_t856;
  const double _t858 = _t110*_t23*_t40*(-0.1e1 / 0.27e2*_t855 - 0.1e1 / 0.216e3*_t857) - _t163*_t853 - 0.2e1 / 0.27e2*_t376*_t850;
  const double _t860 = _t805*_t859;
  const double _t863 = _t383*_t862;
  const double _t866 = _t387*_t865;
  const double _t868 = _t160*_t79;
  const double _t869 = _t867*_t868;
  const double _t870 = _t869*nb;
  const double _t872 = _hc10[3]*_t847;
  const double _t873 = _t871*_t872;
  const double _t874 = _t392*_t873;
  const double _t875 = _t394/(_t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6));
  const double _t876 = (0.10e2 / 0.9e1)*_t875;
  const double _t877 = _t177*_t876;
  const double _t878 = _t162*_t399;
  const double _t880 = _t878*_t879;
  const double _t881 = -_t50*_t65*_t66*_t68*_t858 + _t849 + _t851 + _t854 + _t860 + _t863 + _t866 + _t870 + _t874 + _t877 + _t880;
  const double _t882 = 0.144e3*_t845 + 0.6e1*_t846 + _t881;
  const double _t883 = 0.24e2*_hc10[0]*_t148*_t157*_t50*_t72*_t76*nb + 0.12e2*_hc10[0]*_t148*_t356*_t50*_t72*_t76*na*nb + 0.72e2*_hc10[0]*_t148*_t50*_t65*_t75*_t76*na*nb + 0.12e2*_hc10[0]*_t157*_t326*_t50*_t72*_t76*na*nb + 0.72e2*_hc10[0]*_t157*_t50*_t65*_t68*_t76*na*nb + 0.12e2*_hc10[0]*_t326*_t50*_t72*_t75*_t76*nb + 0.12e2*_hc10[0]*_t356*_t50*_t68*_t72*_t76*nb + 0.72e2*_hc10[0]*_t50*_t65*_t68*_t75*_t76*nb + 0.4e1*_hc10[0]*_t50*_t68*_t72*_t76*_t826*na*nb + 0.4e1*_hc10[0]*_t50*_t72*_t75*_t76*_t800*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t148*_t23*_t397*_t40*_t50*_t75*_t76*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t157*_t23*_t397*_t40*_t50*_t68*_t76*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t23*_t397*_t40*_t50*_t68*_t75*_t76*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t148*_t368*_t369*_t393*_t50*_t75*_t76*na*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t157*_t368*_t369*_t393*_t50*_t68*_t76*na*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t368*_t369*_t393*_t50*_t68*_t75*_t76*nb + 0.60e2*_hc9[0]*_t148*_t384*_t50*_t66 + 0.36e2*_hc9[0]*_t148*_t50*_t65*_t74 + 0.12e2*_hc9[0]*_t150*_t326*_t50*_t65 + 0.12e2*_hc9[0]*_t156*_t50*_t65*_t68 + _hc9[0]*_t50*_t65*_t66*_t800 + 0.4e1*_hc9[5]*_t148*_t23*_t388*_t40*_t50*_t66 + 0.3e1*_t148*_t377*_t50*_t65*_t66 - _t326*_t808 - _t339*_t820 - _t342*_t836 - _t343*_t818 - _t346*_t820 - _t462*_t835 - _t538*_t844 - _t762 - _t787 + _t803 + _t807 - _t809*_t811 - 0.1e1 / 0.2e1*_t814 + _t817 - _t829*na - _t831*na - _t834*na - _t839*nb - _t841*nb - _t882;
  const double _t884 = _t64*_t883;
  const double _t885 = _t671 + 0.3e1*_t672 + _t726 + 0.3e1*_t727 + 0.3e1*_t728 + 0.3e1*_t729 + _t763 + _t788 + _t884;
  const double _t886 = _t204*_t252;
  const double _t887 = 5.6075881481481469*_t406;
  const double _t890 = _t887*_t889;
  const double _t891 = _hc0[0]*_t406;
  const double _t892 = 18.153943703703703*_t891;
  const double _t893 = _t889*_t892;
  const double _t894 = _t261*gaa;
  const double _t898 = _t681*_t897;
  const double _t899 = 5.6075881481481469*_t267;
  const double _t900 = _t889*_t899;
  const double _t901 = 89.467448888888896*_t270*_t411;
  const double _t902 = _t888*_t901;
  const double _t904 = _t688*_t903;
  const double _t905 = 44.733724444444448*_t706;
  const double _t906 = _t889*_t905;
  const double _t907 = _t679*_t689;
  const double _t908 = 19.804302222222219*_t187*_t255*_t907;
  const double _t909 = _hc0[0]*_t267;
  const double _t910 = 18.153943703703703*_t909;
  const double _t911 = _t889*_t910;
  const double _t912 = _t698*_t897;
  const double _t914 = _t701*_t913;
  const double _t915 = _t705*_t897;
  const double _t916 = 48.800426666666667*_t708;
  const double _t917 = _t897*_t916;
  const double _t918 = _t712*_t903;
  const double _t919 = _hc0[3]*_t913;
  const double _t920 = _t714*_t919;
  const double _t921 = _t267*_t63;
  const double _t922 = 44.733724444444448*_t921;
  const double _t923 = _t889*_t922;
  const double _t924 = _t718*_t897;
  const double _t925 = _t720*_t913;
  const double _t926 = 48.800426666666667*_t721;
  const double _t927 = _t897*_t926;
  const double _t928 = 48.800426666666667*_t723;
  const double _t929 = _t897*_t928;
  const double _t930 = _t724*_t919;
  const double _t931 = -_t890*gaa + _t893*gaa + _t894*_t896 + _t898*gbb + _t900*gaa + _t902*gaa - _t904*gbb + _t906*gaa - _t908*gbb - _t911*gaa - _t912*gbb - _t914*gbb - _t915*gbb - _t917*gbb + _t918*gbb + _t920*gbb - _t923*gaa + _t924*gbb + _t925*gbb + _t927*gbb + _t929*gbb + _t930*gbb;
  const double _t932 = _t80*_t931;
  const double _t933 = 0.2e1*_t420;
  const double _t934 = _t220*_t275;
  const double _t935 = _t185*_t319;
  const double _t936 = _t438*_t85;
  const double _t937 = _t192*_t403;
  const double _t938 = _t477*_t98;
  const double _t942 = _hc4[3]*_t285;
  const double _t943 = _t285*_t739;
  const double _t944 = _hc4[2]*_t201;
  const double _t945 = _t202*_t286;
  const double _t961 = _hc4[1]*_t958 + _t123*_t960 + _t201*_t942 + _t202*_t943 + _t297*_t944 + _t299*_t945 + _t430*_t948 + _t431*_t949;
  const double _t962 = my_piecewise3(_t48, 0, _t108*_t437 + _t109*_t941 + _t124*_t427 + _t284*_t429 + _t300*_t428 + _t54*_t961);
  const double _t963 = _t47*_t962;
  const double _t966 = _hc6[3]*_t306;
  const double _t967 = _t306*_t769;
  const double _t968 = _hc6[2]*_t211;
  const double _t969 = _t212*_t307;
  const double _t984 = _hc6[1]*_t981 + _t142*_t983 + _t211*_t966 + _t212*_t967 + _t315*_t968 + _t317*_t969 + _t444*_t972 + _t445*_t973;
  const double _t985 = my_piecewise3(_t58, 0, _t131*_t451 + _t132*_t965 + _t143*_t441 + _t305*_t442 + _t318*_t443 + _t61*_t984);
  const double _t986 = _t57*_t985;
  const double _t990 = _t474*_t989;
  const double _t991 = _t475*_t989;
  const double _t992 = _hc8[2]*_t194;
  const double _t993 = _hc8[3]*_t325;
  const double _t994 = _hc7[3]*_t321;
  const double _t995 = _hc7[2]*_t216;
  const double _t996 = _hc7[1]*_t987 + _hc8[1]*_t988 + _t14*_t990 - _t14*_t991 + _t194*_t993 + _t216*_t994 + _t322*_t995 + _t324*_t992;
  const double _t997 = _t377*_t378;
  const double _t998 = _t217*_t69;
  const double _t999 = _t160*_t998;
  const double _t1001 = _t148*_t69;
  const double _t1002 = 0.8e1*_t476;
  const double _t1003 = _t1002*_t331;
  const double _t1004 = _t74*_t998;
  const double _t1005 = _t66*_t998;
  const double _t1006 = _t1001*_t66;
  const double _t1007 = _t337*_t476;
  const double _t1008 = _t360*_t465;
  const double _t1009 = _t357*_t470;
  const double _t1011 = _t476*_t813;
  const double _t1012 = _t1011*_t344;
  const double _t1013 = _t163*_t66;
  const double _t1014 = _t1013*_t388;
  const double _t1015 = _t336*_t476;
  const double _t1017 = _t1015*_t1016;
  const double _t1018 = _t77*nb;
  const double _t1019 = _t1018*_t219;
  const double _t1020 = 0.16e2*_t342;
  const double _t1021 = _t1020*na;
  const double _t1022 = _t1021*_t153;
  const double _t1023 = _t1019*_t1022;
  const double _t1024 = _t1018*_t157;
  const double _t1025 = _t465*_t77;
  const double _t1026 = _t1025*_t157;
  const double _t1027 = _t1016*_t1026;
  const double _t1028 = _t338*_t470;
  const double _t1029 = _t1016*_t1028;
  const double _t1030 = _t337*nb;
  const double _t1031 = _t1030*_t71;
  const double _t1032 = _t356*_t359;
  const double _t1033 = _t1032*_t465;
  const double _t1034 = _t540*_t837;
  const double _t1042 = _t1041*_t357;
  const double _t1043 = _t342*_t359;
  const double _t1044 = _t1043*_t470;
  const double _t1045 = _t476*_t50;
  const double _t1046 = _t1045*_t360;
  const double _t1049 = _t339*_t65;
  const double _t1050 = _t1049*_t819;
  const double _t1051 = _t362*na;
  const double _t1052 = _t1051*_t364;
  const double _t1053 = _t1051*_t367;
  const double _t1054 = _t362*nb;
  const double _t1055 = _t1054*_t542;
  const double _t1056 = _t1054*_t543;
  const double _t1057 = (0.2e1 / 0.9e1)*_t175;
  const double _t1058 = _t1045*_t174;
  const double _t1059 = _t1058*_t365;
  const double _t1060 = _t365*_t76;
  const double _t1061 = _t1060*_t342;
  const double _t1062 = _t1061*_t219;
  const double _t1063 = _t1060*_t465;
  const double _t1064 = _t1063*_t157;
  const double _t1065 = _t366*_t470;
  const double _t1066 = _t1065*_t365;
  const double _t1067 = _t176*_t542;
  const double _t1068 = (0.1e1 / 0.9e1)*_t395;
  const double _t1069 = _t176*_t543;
  const double _t1070 = (0.2e1 / 0.9e1)*_t395;
  const double _t1071 = _t1070*_t176;
  const double _t1072 = _t397*_t398;
  const double _t1073 = (0.32e2 / 0.9e1)*_t1072;
  const double _t1074 = (0.64e2 / 0.9e1)*_t1072;
  const double _t1075 = _t1074*_t176;
  const double _t1076 = _t218*_t381;
  const double _t1078 = _t1002*_t333 + _t1076 + _t1077*_t801 + 0.4e1*_t151*_t805 + (0.16e2 / 0.3e1)*_t816;
  const double _t1079 = -_t1000*_t1001*_t74 - _t1003 + _t1004*_t380 + _t1005*_t385 + 0.40e2*_t1006*_t384 + _t1007*_t335 + _t1008*_t335 + _t1009*_t335 + _t1010*_t391 - _t1012 + _t1013*_t389*_t465 + (0.8e1 / 0.3e1)*_t1014*_t342 - _t1017 - _t1022*_t1024 - _t1023 - _t1027 - _t1029 + _t1031*_t996 + _t1033*_t538 + _t1034*_t538 + _t1042*_t538 + _t1044*_t457 + _t1046*_t457 + _t1048*_t456 + _t1048*_t471 + _t1050*na - _t1052 - _t1053 - _t1054*_t364 - _t1054*_t367 - _t1055 - _t1056 + _t1057*_t395*nb - _t1059 - _t1061*_t157 - _t1062 - _t1064 - _t1066 + _t1067*_t1068 + _t1067*_t1073 + _t1068*_t1069 + _t1069*_t1073 + _t1071*_t364 + _t1071*_t367 + _t1075*_t364 + _t1075*_t367 + _t1078 + 0.2e1*_t148*_t997 + _t217*_t997 - _t326*_t463 - _t326*_t464 + _t327*_t996 - _t329*_t999 + _t332*_t337 - _t334 + _t335*_t342*_t540 + 0.8e1*_t339*_t72 - _t340*_t466 - _t346*_t535 + _t347*_t65*_t819 - _t348 - _t349*nb - _t350 + _t351 + _t358 + _t361 - _t363 + _t379*_t858 + _t391*_t819 + _t396*na + (0.64e2 / 0.9e1)*_t400*nb + _t401*na - _t458*_t827 - _t458*_t830 - _t461*_t838 - _t461*_t840 - _t536 - _t537 - 0.1e1 / 0.6e1*_t814 + 0.48e2*_t845 + 0.2e1*_t846 - _t849 - _t851 - _t854 - _t860 - _t863 - _t866 - _t870 - _t874 - _t877 - _t880 - _t962 - _t985;
  const double _t1080 = _t1079*_t64;
  const double _t1081 = 0.2e1*_t421 + 0.2e1*_t422 + 0.2e1*_t423 + 0.2e1*_t424 + 0.2e1*_t425 + 0.2e1*_t439 + 0.2e1*_t453 + 0.2e1*_t478;
  const double _t1082 = _t144*_t488;
  const double _t1083 = _t887*gaa;
  const double _t1087 = _t1086*_t891;
  const double _t1088 = _t1087*gbb;
  const double _t1089 = _t256*_t261;
  const double _t1090 = _t1089*gbb;
  const double _t1091 = _t1086*_t1090;
  const double _t1093 = _t1092*_t681;
  const double _t1094 = _t1085*_t899;
  const double _t1095 = 89.467448888888882*_t702;
  const double _t1096 = _t1085*_t1095;
  const double _t1098 = _t1097*_t688;
  const double _t1099 = 44.733724444444441*_t706;
  const double _t1100 = _t1085*_t1099;
  const double _t1101 = _t1097*_t691;
  const double _t1102 = _t1086*_t909;
  const double _t1103 = _t1102*gbb;
  const double _t1104 = _t1092*_t698;
  const double _t1106 = _t1105*_t701;
  const double _t1107 = _t1092*_t705;
  const double _t1108 = _t1092*_t916;
  const double _t1109 = _t1097*_t712;
  const double _t1110 = _hc0[3]*_t1105;
  const double _t1111 = _t1110*_t714;
  const double _t1112 = 44.733724444444441*_t921;
  const double _t1113 = _t1085*_t1112;
  const double _t1114 = _t1092*_t718;
  const double _t1115 = _t1105*_t720;
  const double _t1116 = _t1092*_t926;
  const double _t1117 = _t1092*_t928;
  const double _t1118 = _t1110*_t724;
  const double _t1119 = -_t1083*_t1085 + _t1088*gaa + _t1091*gaa + _t1093*gaa + _t1094*gaa + _t1096*gaa - _t1098*gaa + _t1100*gaa - _t1101*gaa - _t1103*gaa - _t1104*gaa - _t1106*gaa - _t1107*gaa - _t1108*gaa + _t1109*gaa + _t1111*gaa - _t1113*gaa + _t1114*gaa + _t1115*gaa + _t1116*gaa + _t1117*gaa + _t1118*gaa;
  const double _t1120 = _t1119*_t80;
  const double _t1121 = _t179*_t499;
  const double _t1122 = _t514*_t85;
  const double _t1123 = _t544*_t98;
  const double _t1128 = (0.1e1 / 0.2e1)*_t513;
  const double _t1129 = _hc4[3]*_t506;
  const double _t1130 = _t506*_t739;
  const double _t1131 = 0.2e1*_t944;
  const double _t1132 = 0.2e1*_t945;
  const double _t1139 = _hc4[1]*_t1137 + _t1129*_t120 + _t1130*_t122 + _t1131*_t435 + _t1132*_t436 + _t1138*_t123 + _t430*_t511 + _t431*_t512;
  const double _t1140 = my_piecewise3(_t48, 0, _t108*_t1128 + _t109*_t1126 + _t1127*_t124 + _t1139*_t54 + _t197*_t437 + _t203*_t427);
  const double _t1141 = _t1140*_t47;
  const double _t1145 = (0.1e1 / 0.2e1)*_t526;
  const double _t1146 = _hc6[3]*_t519;
  const double _t1147 = _t519*_t769;
  const double _t1148 = 0.2e1*_t968;
  const double _t1149 = 0.2e1*_t969;
  const double _t1156 = _hc6[1]*_t1154 + _t1146*_t139 + _t1147*_t141 + _t1148*_t449 + _t1149*_t450 + _t1155*_t142 + _t444*_t524 + _t445*_t525;
  const double _t1157 = my_piecewise3(_t58, 0, _t1143*_t132 + _t1144*_t143 + _t1145*_t131 + _t1156*_t61 + _t207*_t451 + _t213*_t441);
  const double _t1158 = _t1157*_t57;
  const double _t1160 = _hc8[3]*_t529;
  const double _t1161 = _hc7[3]*_t532;
  const double _t1162 = -_hc7[1]*_t154 - _hc7[1]*_t732 + _hc8[1]*_t154 + _hc8[1]*_t732 + _t102*_t1160 - _t1159*_t992 + _t1159*_t995 + _t1161*_t147 + _t474*_t530 + _t475*_t531;
  const double _t1164 = _t533*_t66;
  const double _t1165 = _t1164*_t813;
  const double _t1169 = _t336*_t533;
  const double _t1170 = _t338*_t539;
  const double _t1171 = _t1025*_t219;
  const double _t1172 = _t50*_t533;
  const double _t1173 = _t1172*_t472;
  const double _t1174 = _t459*_t539;
  const double _t1175 = 0.4e1*_hc10[0]*_t1162*_t50*_t72*_t75*_t76*na*nb + 0.4e1*_hc10[0]*_t1168*_t50*_t68*_t72*_t76*na*nb + 0.8e1*_hc10[0]*_t148*_t219*_t50*_t72*_t76*na + 0.4e1*_hc10[0]*_t148*_t50*_t539*_t72*_t76*na*nb + 0.24e2*_hc10[0]*_t148*_t50*_t65*_t75*_t76*na*nb + 0.8e1*_hc10[0]*_t157*_t217*_t50*_t72*_t76*na + 0.4e1*_hc10[0]*_t157*_t50*_t533*_t72*_t76*na*nb + 0.24e2*_hc10[0]*_t157*_t50*_t65*_t68*_t76*na*nb + 0.8e1*_hc10[0]*_t217*_t219*_t50*_t72*_t76*nb + 0.8e1*_hc10[0]*_t217*_t470*_t50*_t72*_t76*na*nb + 0.48e2*_hc10[0]*_t217*_t50*_t65*_t75*_t76*na*nb + 0.8e1*_hc10[0]*_t217*_t50*_t72*_t75*_t76 + 0.8e1*_hc10[0]*_t219*_t476*_t50*_t72*_t76*na*nb + 0.48e2*_hc10[0]*_t219*_t50*_t65*_t68*_t76*na*nb + 0.8e1*_hc10[0]*_t219*_t50*_t68*_t72*_t76 + 0.8e1*_hc10[0]*_t470*_t50*_t68*_t72*_t76*na + 0.8e1*_hc10[0]*_t476*_t50*_t72*_t75*_t76*na + 0.4e1*_hc10[0]*_t50*_t533*_t72*_t75*_t76*nb + 0.4e1*_hc10[0]*_t50*_t539*_t68*_t72*_t76*nb + 0.48e2*_hc10[0]*_t50*_t65*_t68*_t75*_t76*na + 0.24e2*_hc10[0]*_t50*_t65*_t68*_t75*_t76*nb + (0.32e2 / 0.9e1)*_hc10[1]*_t148*_t23*_t397*_t40*_t50*_t75*_t76*na*nb + (0.32e2 / 0.9e1)*_hc10[1]*_t157*_t23*_t397*_t40*_t50*_t68*_t76*na*nb + (0.64e2 / 0.9e1)*_hc10[1]*_t217*_t23*_t397*_t40*_t50*_t75*_t76*na*nb + (0.64e2 / 0.9e1)*_hc10[1]*_t219*_t23*_t397*_t40*_t50*_t68*_t76*na*nb + (0.64e2 / 0.9e1)*_hc10[1]*_t23*_t397*_t40*_t50*_t68*_t75*_t76*na + (0.32e2 / 0.9e1)*_hc10[1]*_t23*_t397*_t40*_t50*_t68*_t75*_t76*nb + (0.1e1 / 0.9e1)*_hc10[2]*_t148*_t368*_t369*_t393*_t50*_t75*_t76*na*nb + (0.1e1 / 0.9e1)*_hc10[2]*_t157*_t368*_t369*_t393*_t50*_t68*_t76*na*nb + (0.2e1 / 0.9e1)*_hc10[2]*_t217*_t368*_t369*_t393*_t50*_t75*_t76*na*nb + (0.2e1 / 0.9e1)*_hc10[2]*_t219*_t368*_t369*_t393*_t50*_t68*_t76*na*nb + (0.2e1 / 0.9e1)*_hc10[2]*_t368*_t369*_t393*_t50*_t68*_t75*_t76*na + (0.1e1 / 0.9e1)*_hc10[2]*_t368*_t369*_t393*_t50*_t68*_t75*_t76*nb + _hc9[0]*_t1162*_t50*_t65*_t66 + 0.32e2*_hc9[0]*_t148*_t150*_t160*_t50 + 0.20e2*_hc9[0]*_t148*_t384*_t50*_t66 + 0.12e2*_hc9[0]*_t148*_t50*_t65*_t74 + 0.4e1*_hc9[0]*_t150*_t50*_t533*_t65 + 0.48e2*_hc9[0]*_t160*_t50*_t68*_t74 + 0.40e2*_hc9[0]*_t217*_t384*_t50*_t66 + (0.4e1 / 0.3e1)*_hc9[5]*_t148*_t150*_t162*_t23*_t40*_t50 + (0.4e1 / 0.3e1)*_hc9[5]*_t148*_t23*_t388*_t40*_t50*_t66 + 0.2e1*_hc9[5]*_t162*_t23*_t40*_t50*_t68*_t74 + (0.8e1 / 0.3e1)*_hc9[5]*_t217*_t23*_t388*_t40*_t50*_t66 - _t1000*_t1004 - _t1003 - _t1012 - _t1016*_t1171 - _t1017 - _t1023 - _t1027 - _t1029 - _t1051*_t542 - _t1051*_t543 - _t1052 - _t1053 - _t1055 - _t1056 - _t1059 - _t1062 - _t1063*_t219 - _t1064 - _t1066 - _t1078 - _t1140 - _t1157 - _t1163*_t456 - _t1163*_t471 - 0.1e1 / 0.6e1*_t1165 - _t1169*_t458 - _t1170*_t458 - _t1173*_t461 - _t1174*_t461 + _t148*_t377*_t50*_t65*_t66 + 0.2e1*_t217*_t377*_t50*_t65*_t66 - _t334 - _t348 - _t350 - _t363 - _t464*_t533 - _t536 - _t537 - _t881;
  const double _t1176 = _t1175*_t64;
  const double _t1177 = 0.6e1*_t185;
  const double _t1178 = 0.6e1*_t192;
  const double _t1180 = _hc13[2]*_t1179;
  const double _t1181 = _t1180*gbb;
  const double _t1183 = _t1182*_t183;
  const double _t1186 = _hc13[3]*_t1185;
  const double _t1187 = _hc13[0]*_t1179*_t484;
  const double _t1188 = ((_hc13[1]) * (_hc13[1]) * (_hc13[1]));
  const double _t1189 = _hc13[1]*_t651;
  const double _t1190 = 11.423357037037038*_hc13[0]*_hc13[1]*_t1182*_t44 + 13.708028444444444*_hc13[0]*_hc13[2]*_t1179*gbb + 2.6110530370370366*_hc13[0]*_hc13[3]*_t1184*_t646 + 7.8331591111111099*_hc13[1]*_hc13[2]*_t1184*_t646 + 13.708028444444444*_t1179*_t484*gbb - 38.80688*_t1181*_t56 - 3.3465599999999998*_t1181 - 32.339066666666668*_t1183*_t56 - 2.7888000000000002*_t1183 - 14.783573333333331*_t1185*_t1188 - 44.350719999999995*_t1185*_t1189 - 7.3917866666666656*_t1186*_t56 - 0.6374399999999999*_t1186 - 77.613759999999999*_t1187*gbb;
  const double _t1191 = _t1190*_t62;
  const double _t1192 = 0.3e1*_t488;
  const double _t1198 = _t1179*_t682;
  const double _t1201 = _t1179*_t90;
  const double _t1202 = _t1201*_t693;
  const double _t1205 = _t1194*_t267;
  const double _t1206 = _hc0[3]*_t1203;
  const double _t1207 = _t1201*_t715;
  const double _t1208 = -_t1194*_t675 + _t1194*_t695 + _t1194*_t703 + _t1194*_t707 + _t1197*_t681 - _t1197*_t698 - _t1197*_t705 + _t1197*_t718 - _t1198*gbb + _t1199*_t261 + _t1199*_t685 - _t1200*_t688 - _t1200*_t691 + _t1200*_t712 + _t1202*gbb - _t1203*_t701 + _t1203*_t720 - _t1204*_t708 + _t1204*_t721 + _t1204*_t723 - _t1205*_t711 - _t1205*_t722 + _t1206*_t714 + _t1206*_t724 + _t1207*gbb;
  const double _t1209 = _t1208*_t80;
  const double _t1210 = 0.3e1*_t499;
  const double _t1211 = 0.3e1*_t185;
  const double _t1212 = 0.3e1*_t192;
  const double _t1216 = (0.3e1 / 0.2e1)*_t203;
  const double _t1217 = (0.3e1 / 0.2e1)*_t513;
  const double _t1228 = _hc4[1]*_t1226 + _hc4[3]*_t1218 + _t1218*_t739 + _t1221*_t944 + _t1222*_t945 + _t1227*_t123 + _t511*_t944 + _t512*_t945;
  const double _t1229 = my_piecewise3(_t48, 0, _t109*_t1215 + _t1216*_t505 + _t1217*_t197 + _t1228*_t54);
  const double _t1230 = _t1229*_t47;
  const double _t1233 = (0.3e1 / 0.2e1)*_t213;
  const double _t1234 = (0.3e1 / 0.2e1)*_t526;
  const double _t1245 = _hc6[1]*_t1243 + _hc6[3]*_t1235 + _t1235*_t769 + _t1238*_t968 + _t1239*_t969 + _t1244*_t142 + _t524*_t968 + _t525*_t969;
  const double _t1246 = my_piecewise3(_t58, 0, _t1232*_t132 + _t1233*_t518 + _t1234*_t207 + _t1245*_t61);
  const double _t1247 = _t1246*_t57;
  const double _t1254 = _hc7[1]*_t1249 + _hc7[3]*_t1251 + _hc8[1]*_t1250 + _hc8[3]*_t1248 + _t1252*_t992 + _t1253*_t995 + _t530*_t995 + _t531*_t992;
  const double _t1255 = _t380*_t810;
  const double _t1259 = _t1169*_t828;
  const double _t1260 = _t1170*_t828;
  const double _t1261 = _t1171*_t820;
  const double _t1262 = _t1173*_t8;
  const double _t1263 = _t1174*_t8;
  const double _t1264 = _t219*_t842;
  const double _t1265 = _t1264*_t465;
  const double _t1266 = 0.4e1*_hc10[0]*_t1254*_t50*_t72*_t75*_t76*na*nb + 0.4e1*_hc10[0]*_t1258*_t50*_t68*_t72*_t76*na*nb + 0.24e2*_hc10[0]*_t217*_t219*_t50*_t72*_t76*na + 0.12e2*_hc10[0]*_t217*_t50*_t539*_t72*_t76*na*nb + 0.72e2*_hc10[0]*_t217*_t50*_t65*_t75*_t76*na*nb + 0.12e2*_hc10[0]*_t219*_t50*_t533*_t72*_t76*na*nb + 0.72e2*_hc10[0]*_t219*_t50*_t65*_t68*_t76*na*nb + 0.12e2*_hc10[0]*_t50*_t533*_t72*_t75*_t76*na + 0.12e2*_hc10[0]*_t50*_t539*_t68*_t72*_t76*na + 0.72e2*_hc10[0]*_t50*_t65*_t68*_t75*_t76*na + (0.32e2 / 0.3e1)*_hc10[1]*_t217*_t23*_t397*_t40*_t50*_t75*_t76*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t219*_t23*_t397*_t40*_t50*_t68*_t76*na*nb + (0.32e2 / 0.3e1)*_hc10[1]*_t23*_t397*_t40*_t50*_t68*_t75*_t76*na + (0.1e1 / 0.3e1)*_hc10[2]*_t217*_t368*_t369*_t393*_t50*_t75*_t76*na*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t219*_t368*_t369*_t393*_t50*_t68*_t76*na*nb + (0.1e1 / 0.3e1)*_hc10[2]*_t368*_t369*_t393*_t50*_t68*_t75*_t76*na + _hc9[0]*_t1254*_t50*_t65*_t66 + 0.96e2*_hc9[0]*_t150*_t160*_t217*_t50 + 0.60e2*_hc9[0]*_t217*_t384*_t50*_t66 + 0.36e2*_hc9[0]*_t217*_t50*_t65*_t74 + 0.4e1*_hc9[5]*_t150*_t162*_t217*_t23*_t40*_t50 + 0.4e1*_hc9[5]*_t217*_t23*_t388*_t40*_t50*_t66 + _t1076 - 0.1e1 / 0.2e1*_t1165 - _t1229 - _t1246 - _t1255*_t533 - _t1257*_t456 - _t1257*_t471 - _t1259*na - _t1260*na - _t1261*na - _t1262*nb - _t1263*nb - _t1265*_t538 + 0.3e1*_t217*_t377*_t50*_t65*_t66 - _t460*_t71 - _t473*_t71 - _t533*_t808 - _t803 - _t807 - _t817 - _t882;
  const double _t1267 = _t1266*_t64;
  const double _t1268 = _t1191 + _t1192*_t214 + _t1209 + _t1210*_t220 + _t1211*_t527 + _t1212*_t544 + _t1230 + _t1247 + _t1267;
  const double _t1269 = _hc12[0]*_t244;
  const double _t1270 = _hc12[0]*_t249;
  const double _t1271 = _t244*_t46;
  const double _t1272 = _t224*_t246;
  const double _t1275 = _hc12[3]*_t1274;
  const double _t1276 = _t629*_t83;
  const double _t1277 = -1.7135035555555556*_hc12[0]*_t1272 - 0.97914488888888873*_hc12[0]*_t1275 - 2.9374346666666664*_hc12[2]*_t1273*_t83 - 3.671793333333333*_t1269 + 20.789400000000001*_t1270 + 10.3947*_t1271 + 4.8508599999999999*_t1272*_t46 + 0.41832000000000003*_t1272 + 16.631519999999998*_t1273*_t1276 + 5.5438399999999994*_t1274*_t668 + 2.7719199999999997*_t1275*_t46 + 0.23903999999999997*_t1275 + 0.89639999999999997*_t244 - 3.671793333333333*_t249;
  const double _t1278 = _t1277*_t55;
  const double _t1279 = _t125*_t552;
  const double _t1281 = 16.709879999999998*_t685;
  const double _t1282 = 16.709879999999998*_t261;
  const double _t1283 = 2.294013333333333*_t680;
  const double _t1286 = 5.1615299999999991*_t267;
  const double _t1288 = 82.350719999999995*_t270;
  const double _t1289 = _hc0[2]*_t63;
  const double _t1290 = 41.175359999999998*_t1289;
  const double _t1292 = _hc0[3]*_t1291;
  const double _t1293 = 1.2377688888888887*_hc0[0];
  const double _t1294 = 3.7133066666666661*_t717;
  const double _t1295 = 6.1000533333333333*_t719;
  const double _t1296 = 18.300159999999998*_t721;
  const double _t1297 = 18.300159999999998*_t723;
  const double _t1298 = 3.0500266666666667*_t63;
  const double _t1299 = 16.709879999999998*_hc0[0]*_hc0[1]*_t1*_t255*_t266*gaa + 7.4266133333333322*_hc0[0]*_hc0[2]*_t1284*_t254*_t679 + 36.600319999999996*_hc0[0]*_t1284*_t254*_t261*_t679 + 2.294013333333333*_hc0[1]*_t1*_t1284*_t254*_t696 + 4.2056911111111104*_hc0[1]*_t1*_t243*_t88 + 41.175359999999998*_hc0[1]*_t1*_t255*_t266*_t63*gaa + 18.300159999999998*_hc0[2]*_t1284*_t254*_t63*_t679 + 5.1615299999999991*_hc0[2]*_t255*_t256*gaa + 0.38233555555555548*_hc0[3]*_t1*_t1284*_t254*_t266 - _t1280*_t1281 - _t1280*_t1282 - _t1280*_t1288 - _t1280*_t1290 - _t1283*_t1285 + 7.4266133333333322*_t1284*_t254*_t261*_t679 - 7.4266133333333322*_t1284*_t254*_t712 - _t1285*_t1294 - _t1285*_t1296 - _t1285*_t1297 - _t1286*_t1287 - _t1291*_t1295 - _t1292*_t1293 - _t1292*_t1298 - _t265 - _t274;
  const double _t1300 = _t1299*_t80;
  const double _t1301 = 0.2e1*_t179;
  const double _t1302 = _t228*_t301;
  const double _t1303 = _t232*_t403;
  const double _t1304 = _t1278 + 0.2e1*_t1279 + _t1300 + _t1301*_t566 + _t1302 + _t1303;
  const double _t1306 = _hc0[2]*_t1305;
  const double _t1307 = 6.8077288888888887*_hc0[0];
  const double _t1308 = _t1306*_t1307;
  const double _t1309 = 6.8077288888888887*_t1305*_t261;
  const double _t1311 = 2.1028455555555552*_t267;
  const double _t1312 = _t1311*_t243*_t3;
  const double _t1313 = 33.550293333333336*_t1305*_t270;
  const double _t1314 = 16.775146666666668*_t63;
  const double _t1315 = _t1306*_t1314;
  const double _t1317 = _hc0[3]*_t1316;
  const double _t1318 = 6.8077288888888887*_hc0[0]*_hc0[1]*_t1*_t243*_t266*_t3*gaa + 7.4266133333333322*_hc0[0]*_hc0[2]*_t254*_t255*_t3*_t679 + 36.600319999999996*_hc0[0]*_t254*_t255*_t261*_t3*_t679 + 16.775146666666668*_hc0[1]*_t1*_t243*_t266*_t3*_t63*gaa + 2.294013333333333*_hc0[1]*_t1*_t254*_t255*_t3*_t696 + 2.1028455555555552*_hc0[2]*_t243*_t256*_t3*gaa + 18.300159999999998*_hc0[2]*_t254*_t255*_t3*_t63*_t679 + 0.38233555555555548*_hc0[3]*_t1*_t254*_t255*_t266*_t3 - _t1283*_t1310 - _t1293*_t1317 - _t1294*_t1310 - _t1295*_t1316 - _t1296*_t1310 - _t1297*_t1310 - _t1298*_t1317 - _t1308*gaa - _t1309*gaa - _t1312*gaa - _t1313*gaa - _t1315*gaa + 7.4266133333333322*_t254*_t255*_t261*_t3*_t679 - 7.4266133333333322*_t269*_t3*_t712;
  const double _t1319 = _t1318*_t80;
  const double _t1320 = _t239*_t319;
  const double _t1321 = _t241*_t403;
  const double _t1322 = _t1301*_t584 + _t1319 + _t1320 + _t1321;
  const double _t1323 = _t204*_t552;
  const double _t1325 = _t1283*_t1324;
  const double _t1326 = 7.4266133333333322*_t712;
  const double _t1327 = _t1324*_t1326;
  const double _t1328 = _hc0[3]*_t699;
  const double _t1329 = _t1293*_t1328;
  const double _t1330 = _t1324*_t1329;
  const double _t1331 = _t1294*_t1324;
  const double _t1332 = _t1295*_t699;
  const double _t1333 = _t1324*_t1332;
  const double _t1334 = _t1296*_t1324;
  const double _t1335 = _t1297*_t1324;
  const double _t1336 = _t1298*_t1328;
  const double _t1337 = _t1324*_t1336;
  const double _t1338 = 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t187*_t266*_t87*gbb + 7.4266133333333322*_hc0[0]*_hc0[2]*_t187*_t554*_t679*gaa*gbb + 36.600319999999996*_hc0[0]*_t187*_t261*_t554*_t679*gaa*gbb + 12.200106666666667*_hc0[1]*_t1*_t187*_t266*_t63*_t87*gbb + 2.294013333333333*_hc0[1]*_t1*_t187*_t554*_t696*gaa*gbb + 1.5293422222222219*_hc0[2]*_t187*_t256*_t87*gbb + 18.300159999999998*_hc0[2]*_t187*_t554*_t63*_t679*gaa*gbb + 0.38233555555555548*_hc0[3]*_t1*_t187*_t266*_t554*gaa*gbb - _t1325*gbb - _t1327*gbb - _t1330*gbb - _t1331*gbb - _t1333*gbb - _t1334*gbb - _t1335*gbb - _t1337*gbb + 7.4266133333333322*_t187*_t261*_t554*_t679*gaa*gbb - _t410 - _t414 - _t416 - _t418 - _t419;
  const double _t1339 = _t1338*_t80;
  const double _t1340 = _t179*_t601;
  const double _t1341 = _t220*_t566;
  const double _t1342 = _t228*_t438;
  const double _t1343 = _t232*_t477;
  const double _t1344 = _t144*_t611;
  const double _t1345 = _t406*_t408;
  const double _t1346 = _t1345*_t260;
  const double _t1348 = _t1283*_t1347;
  const double _t1349 = _t1345*_t272;
  const double _t1350 = _t1326*_t1347;
  const double _t1351 = _t1329*_t1347;
  const double _t1352 = _t1294*_t1347;
  const double _t1353 = _t1332*_t1347;
  const double _t1354 = _t1296*_t1347;
  const double _t1355 = _t1297*_t1347;
  const double _t1356 = _t1336*_t1347;
  const double _t1357 = 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t187*_t266*_t87*gaa + 7.4266133333333322*_hc0[0]*_hc0[2]*_t613*_t679*_t87*gaa*gbb + 36.600319999999996*_hc0[0]*_t261*_t613*_t679*_t87*gaa*gbb + 12.200106666666667*_hc0[1]*_t1*_t187*_t266*_t63*_t87*gaa + 2.294013333333333*_hc0[1]*_t1*_t613*_t696*_t87*gaa*gbb + 1.5293422222222219*_hc0[2]*_t187*_t256*_t87*gaa + 18.300159999999998*_hc0[2]*_t613*_t63*_t679*_t87*gaa*gbb + 0.38233555555555548*_hc0[3]*_t1*_t266*_t613*_t87*gaa*gbb - _t1346*gaa - _t1348*gaa - _t1349*gaa - _t1350*gaa - _t1351*gaa - _t1352*gaa - _t1353*gaa - _t1354*gaa - _t1355*gaa - _t1356*gaa + 7.4266133333333322*_t261*_t613*_t679*_t87*gaa*gbb - _t413*gaa - _t415*gaa - _t417*gaa;
  const double _t1358 = _t1357*_t80;
  const double _t1359 = _t220*_t584;
  const double _t1360 = _t179*_t619;
  const double _t1361 = _t239*_t452;
  const double _t1362 = _t241*_t477;
  const double _t1364 = _t1363*_t406;
  const double _t1365 = _t1307*_t1364;
  const double _t1366 = 6.8077288888888887*_t1089*_t1363;
  const double _t1368 = _t1311*_t1363;
  const double _t1369 = 33.550293333333336*_t1363*_t702;
  const double _t1370 = _t1314*_t1364;
  const double _t1372 = _hc0[3]*_t1371;
  const double _t1373 = 6.8077288888888887*_hc0[0]*_hc0[1]*_t1*_t2*_t266*_t479*gbb + 7.4266133333333322*_hc0[0]*_hc0[2]*_t2*_t490*_t491*_t679 + 36.600319999999996*_hc0[0]*_t2*_t261*_t490*_t491*_t679 + 16.775146666666668*_hc0[1]*_t1*_t2*_t266*_t479*_t63*gbb + 2.294013333333333*_hc0[1]*_t1*_t2*_t490*_t491*_t696 + 2.1028455555555552*_hc0[2]*_t2*_t256*_t479*gbb + 18.300159999999998*_hc0[2]*_t2*_t490*_t491*_t63*_t679 + 0.38233555555555548*_hc0[3]*_t1*_t2*_t266*_t490*_t491 - _t1283*_t1367 - _t1293*_t1372 - _t1294*_t1367 - _t1295*_t1371 - _t1296*_t1367 - _t1297*_t1367 - _t1298*_t1372 - _t1326*_t1367 - _t1365*gbb - _t1366*gbb - _t1368*gbb - _t1369*gbb - _t1370*gbb + 7.4266133333333322*_t2*_t261*_t490*_t491*_t679;
  const double _t1374 = _t1373*_t80;
  const double _t1375 = 0.2e1*_t220;
  const double _t1376 = _t228*_t514;
  const double _t1377 = _t232*_t544;
  const double _t1378 = _t1374 + _t1375*_t601 + _t1376 + _t1377;
  const double _t1379 = _hc13[0]*_t480;
  const double _t1380 = _hc13[0]*_t485;
  const double _t1381 = _t480*_t56;
  const double _t1382 = _t235*_t482;
  const double _t1385 = _hc13[3]*_t1384;
  const double _t1386 = _t183*_t651;
  const double _t1387 = -1.7135035555555556*_hc13[0]*_t1382 - 0.97914488888888873*_hc13[0]*_t1385 - 2.9374346666666664*_hc13[2]*_t1383*_t183 + 5.5438399999999994*_t1188*_t1384 - 3.671793333333333*_t1379 + 20.789400000000001*_t1380 + 10.3947*_t1381 + 4.8508599999999999*_t1382*_t56 + 0.41832000000000003*_t1382 + 16.631519999999998*_t1383*_t1386 + 2.7719199999999997*_t1385*_t56 + 0.23903999999999997*_t1385 + 0.89639999999999997*_t480 - 3.671793333333333*_t485;
  const double _t1388 = _t1387*_t62;
  const double _t1389 = 0.2e1*_t611;
  const double _t1395 = _hc0[3]*_t1394;
  const double _t1396 = 16.709879999999998*_hc0[0]*_hc0[1]*_t1*_t266*_t491*gbb + 7.4266133333333322*_hc0[0]*_hc0[2]*_t1391*_t490*_t679 + 36.600319999999996*_hc0[0]*_t1391*_t261*_t490*_t679 + 2.294013333333333*_hc0[1]*_t1*_t1391*_t490*_t696 + 41.175359999999998*_hc0[1]*_t1*_t266*_t491*_t63*gbb + 4.2056911111111104*_hc0[1]*_t1*_t479*_t88 + 18.300159999999998*_hc0[2]*_t1391*_t490*_t63*_t679 + 5.1615299999999991*_hc0[2]*_t256*_t491*gbb + 0.38233555555555548*_hc0[3]*_t1*_t1391*_t266*_t490 - _t1281*_t1390 - _t1282*_t1390 - _t1283*_t1392 - _t1286*_t1393 - _t1288*_t1390 - _t1290*_t1390 - _t1293*_t1395 - _t1294*_t1392 - _t1295*_t1394 - _t1296*_t1392 - _t1297*_t1392 - _t1298*_t1395 - _t1326*_t1392 + 7.4266133333333322*_t1391*_t261*_t490*_t679 - _t496 - _t498;
  const double _t1397 = _t1396*_t80;
  const double _t1398 = _t239*_t527;
  const double _t1399 = _t241*_t544;
  const double _t1400 = _t1375*_t619 + _t1388 + _t1389*_t214 + _t1397 + _t1398 + _t1399;
  const double _t1401 = _t547*_t628;
  const double _t1404 = _hc12[3]*_t1403;
  const double _t1405 = _t224*_t629;
  const double _t1406 = 1.0394699999999999*_t46;
  const double _t1407 = 0.3671793333333333*_hc12[0]*_hc12[2]*_t628*_t87 + 0.3671793333333333*_hc12[0]*_hc12[3]*_t1402*_t223 - 2.0789399999999998*_hc12[0]*_t548*_t628 - 0.3671793333333333*_hc12[0]*_t626*_t82 + 1.1015379999999999*_hc12[1]*_hc12[2]*_t1402*_t223 + 1.0394699999999999*_hc12[1]*_t46*_t625*_t82 + 0.089639999999999997*_hc12[1]*_t625*_t82 - _t1401*_t1406 - 0.089639999999999997*_t1401 - 6.2368199999999998*_t1402*_t1405 - 2.0789399999999998*_t1403*_t668 - _t1404*_t1406 - 0.089639999999999997*_t1404 + 0.3671793333333333*_t248*_t628*_t87;
  const double _t1408 = _t1407*_t55;
  const double _t1409 = 1.1470066666666665*_hc0[2];
  const double _t1410 = _hc0[2]*_t555;
  const double _t1414 = 0.86025499999999988*_hc0[2];
  const double _t1415 = 3.7133066666666665*_t261;
  const double _t1416 = 2.78498*_t685;
  const double _t1417 = 1.1470066666666665*_t267;
  const double _t1418 = 18.300160000000002*_t270;
  const double _t1419 = 2.78498*_t261;
  const double _t1420 = _t267*_t554;
  const double _t1421 = 0.86025499999999988*_t697;
  const double _t1425 = 0.14337583333333331*_hc0[3];
  const double _t1426 = 13.72512*_t270;
  const double _t1427 = 6.8625600000000002*_t1289;
  const double _t1428 = 2.78498*_t712;
  const double _t1429 = _hc0[3]*_t1424;
  const double _t1430 = 0.46416333333333332*_hc0[0];
  const double _t1431 = 1.39249*_t717;
  const double _t1432 = 2.2875200000000002*_t719;
  const double _t1433 = 6.8625600000000002*_t721;
  const double _t1434 = 6.8625600000000002*_t723;
  const double _t1435 = 1.1437600000000001*_t63;
  const double _t1436 = -_t1409*_t555 + _t1410*_t93 + _t1410*_t96 + _t1413*_t1414 - _t1413*_t1416 - _t1413*_t1419 - _t1413*_t1426 - _t1413*_t1427 + _t1415*_t555 + _t1417*_t554 + _t1418*_t555 - _t1420*_t93 - _t1420*_t96 - _t1421*_t1422 + _t1422*_t1428 + _t1422*_t1431 + _t1422*_t1433 + _t1422*_t1434 - _t1424*_t1425 + _t1424*_t1432 + _t1429*_t1430 + _t1429*_t1435;
  const double _t1437 = _t1436*_t80;
  const double _t1438 = _t125*_t631;
  const double _t1439 = _t179*_t640;
  const double _t1440 = _t1408 + _t1437 + _t1438 + _t1439;
  const double _t1441 = 0.86025499999999988*_t680;
  const double _t1444 = 2.78498*_t688;
  const double _t1445 = 2.78498*_t691;
  const double _t1447 = 13.72512*_t704;
  const double _t1448 = 6.8625600000000002*_t708;
  const double _t1449 = _hc0[3]*_t1446;
  const double _t1450 = -_t1421*_t1443 - _t1425*_t1446 + _t1428*_t1443 + _t1430*_t1449 + _t1431*_t1443 + _t1432*_t1446 + _t1433*_t1443 + _t1434*_t1443 + _t1435*_t1449 + _t1441*_t1443 - _t1443*_t1444 - _t1443*_t1445 - _t1443*_t1447 - _t1443*_t1448 - _t573 + _t575 + _t576 + _t578 + _t579 + _t580 - _t582 - _t583;
  const double _t1451 = _t1450*_t80;
  const double _t1452 = _t179*_t644;
  const double _t1453 = _t1451 + _t1452;
  const double _t1455 = _t1441*_t1454;
  const double _t1456 = _t1444*_t1454;
  const double _t1457 = _t1445*_t1454;
  const double _t1458 = _t1421*_t1454;
  const double _t1460 = _t1425*_t1459;
  const double _t1461 = _t1447*_t1454;
  const double _t1462 = _t1448*_t1454;
  const double _t1463 = _t1428*_t1454;
  const double _t1464 = _hc0[3]*_t1459;
  const double _t1465 = _t1430*_t1464;
  const double _t1466 = _t1431*_t1454;
  const double _t1467 = _t1432*_t1459;
  const double _t1468 = _t1433*_t1454;
  const double _t1469 = _t1434*_t1454;
  const double _t1470 = _t1435*_t1464;
  const double _t1471 = _t1455*gaa - _t1456*gaa - _t1457*gaa - _t1458*gaa - _t1460*gaa - _t1461*gaa - _t1462*gaa + _t1463*gaa + _t1465*gaa + _t1466*gaa + _t1467*gaa + _t1468*gaa + _t1469*gaa + _t1470*gaa;
  const double _t1472 = _t1471*_t80;
  const double _t1473 = _t144*_t653;
  const double _t1474 = _t179*_t657;
  const double _t1475 = _t1472 + _t1473 + _t1474;
  const double _t1477 = _t1441*_t1476;
  const double _t1478 = _t1444*_t1476;
  const double _t1479 = _t1445*_t1476;
  const double _t1480 = _t1421*_t1476;
  const double _t1482 = _t1425*_t1481;
  const double _t1483 = _t1447*_t1476;
  const double _t1484 = _t1448*_t1476;
  const double _t1485 = _t1428*_t1476;
  const double _t1486 = _hc0[3]*_t1481;
  const double _t1487 = _t1430*_t1486;
  const double _t1488 = _t1431*_t1476;
  const double _t1489 = _t1432*_t1481;
  const double _t1490 = _t1433*_t1476;
  const double _t1491 = _t1434*_t1476;
  const double _t1492 = _t1435*_t1486;
  const double _t1493 = _t1477*gbb - _t1478*gbb - _t1479*gbb - _t1480*gbb - _t1482*gbb - _t1483*gbb - _t1484*gbb + _t1485*gbb + _t1487*gbb + _t1488*gbb + _t1489*gbb + _t1490*gbb + _t1491*gbb + _t1492*gbb;
  const double _t1494 = _t1493*_t80;
  const double _t1495 = _t204*_t631;
  const double _t1496 = _t220*_t640;
  const double _t1497 = _t1494 + _t1495 + _t1496;
  const double _t1501 = _hc0[3]*_t1500;
  const double _t1502 = -_t1421*_t1499 - _t1425*_t1500 + _t1428*_t1499 + _t1430*_t1501 + _t1431*_t1499 + _t1432*_t1500 + _t1433*_t1499 + _t1434*_t1499 + _t1435*_t1501 + _t1441*_t1499 - _t1444*_t1499 - _t1445*_t1499 - _t1447*_t1499 - _t1448*_t1499 - _t590 + _t593 + _t594 + _t595 + _t596 + _t597 - _t599 - _t600;
  const double _t1503 = _t1502*_t80;
  const double _t1504 = _t220*_t644;
  const double _t1505 = _t1503 + _t1504;
  const double _t1506 = _t606*_t650;
  const double _t1509 = _hc13[3]*_t1508;
  const double _t1510 = _t235*_t651;
  const double _t1511 = 1.0394699999999999*_t56;
  const double _t1512 = 0.3671793333333333*_hc13[0]*_hc13[2]*_t187*_t650 + 0.3671793333333333*_hc13[0]*_hc13[3]*_t1507*_t234 - 0.3671793333333333*_hc13[0]*_t182*_t648 - 2.0789399999999998*_hc13[0]*_t607*_t650 + 1.1015379999999999*_hc13[1]*_hc13[2]*_t1507*_t234 + 1.0394699999999999*_hc13[1]*_t182*_t56*_t647 + 0.089639999999999997*_hc13[1]*_t182*_t647 - 2.0789399999999998*_t1188*_t1508 - _t1506*_t1511 - 0.089639999999999997*_t1506 - 6.2368199999999998*_t1507*_t1510 - _t1509*_t1511 - 0.089639999999999997*_t1509 + 0.3671793333333333*_t187*_t484*_t650;
  const double _t1513 = _t1512*_t62;
  const double _t1514 = _hc0[2]*_t614;
  const double _t1518 = _t267*_t613;
  const double _t1522 = _hc0[3]*_t1521;
  const double _t1523 = -_t1409*_t614 + _t1414*_t1517 + _t1415*_t614 - _t1416*_t1517 + _t1417*_t613 + _t1418*_t614 - _t1419*_t1517 - _t1421*_t1519 - _t1425*_t1521 - _t1426*_t1517 - _t1427*_t1517 + _t1428*_t1519 + _t1430*_t1522 + _t1431*_t1519 + _t1432*_t1521 + _t1433*_t1519 + _t1434*_t1519 + _t1435*_t1522 + _t1514*_t93 + _t1514*_t96 - _t1518*_t93 - _t1518*_t96;
  const double _t1524 = _t1523*_t80;
  const double _t1525 = _t214*_t653;
  const double _t1526 = _t220*_t657;
  const double _t1527 = _t1513 + _t1524 + _t1525 + _t1526;
  const double _t1529 = _hc12[1]*_t1528;
  const double _t1530 = _t1529*_t43;
  const double _t1533 = _hc12[2]*_t1532;
  const double _t1536 = _hc12[3]*_t1535;
  const double _t1538 = _t1534*_t629;
  const double _t1539 = 1.1694037499999999*_t46;
  const double _t1540 = -0.41307674999999999*_hc12[0]*_t1530 - 2.3388074999999997*_hc12[0]*_t1532*_t248 - 0.13769224999999999*_hc12[0]*_t1536 - 0.41307674999999999*_hc12[2]*_t1534*_t626 + _t1530*_t1539 + 0.10084499999999999*_t1530 - _t1533*_t1539 - 0.10084499999999999*_t1533 + 0.77960249999999998*_t1535*_t668 + 0.38980124999999999*_t1536*_t46 + 0.033614999999999999*_t1536 + _t1537*_t248 + _t1537*_t629 + 2.3388074999999997*_t1538*_t626;
  const double _t1543 = 0.322595625*_hc0[2];
  const double _t1544 = 1.0443674999999999*_hc0[0];
  const double _t1545 = _t1541*_t697;
  const double _t1547 = _hc0[3]*_t1546;
  const double _t1548 = 0.17406125*_hc0[0];
  const double _t1549 = 0.52218374999999995*_t717;
  const double _t1550 = 0.85782000000000003*_t719;
  const double _t1551 = 2.5734599999999999*_t721;
  const double _t1552 = 2.5734599999999999*_t63;
  const double _t1553 = 0.42891000000000001*_t63;
  const double _t1554 = 1.0443674999999999*_hc0[0]*_hc0[2]*_t1541*_t679 + 5.1469199999999997*_hc0[0]*_t1541*_t261*_t679 + 0.322595625*_hc0[1]*_t1*_t1541*_t696 + 2.5734599999999999*_hc0[2]*_t1541*_t63*_t679 + 0.053765937499999999*_hc0[3]*_t1*_t1541*_t266 - _t1541*_t1549 - _t1541*_t1551 + 1.0443674999999999*_t1541*_t261*_t679 - _t1542*_t1543 - _t1544*_t1545 - _t1545*_t1552 - _t1546*_t1550 - _t1547*_t1548 - _t1547*_t1553;
  const double _t1555 = _t1540*_t55 + _t1554*_t80;
  const double _t1557 = _t1543*_t679;
  const double _t1558 = _t1556*_t697;
  const double _t1560 = _hc0[3]*_t1559;
  const double _t1561 = 1.0443674999999999*_hc0[0]*_hc0[2]*_t3*_t632*_t679 + 5.1469199999999997*_hc0[0]*_t261*_t3*_t632*_t679 + 0.322595625*_hc0[1]*_t1*_t3*_t632*_t696 + 2.5734599999999999*_hc0[2]*_t3*_t63*_t632*_t679 + 0.053765937499999999*_hc0[3]*_t1*_t266*_t3*_t632 - _t1544*_t1558 - _t1548*_t1560 - _t1549*_t1556 - _t1550*_t1559 - _t1551*_t1556 - _t1552*_t1558 - _t1553*_t1560 - _t1556*_t1557 + 1.0443674999999999*_t261*_t3*_t632*_t679;
  const double _t1562 = _t1561*_t80;
  const double _t1564 = _t1563*_t697;
  const double _t1566 = _hc0[3]*_t1565;
  const double _t1567 = 1.0443674999999999*_hc0[0]*_hc0[2]*_t2*_t654*_t679 + 5.1469199999999997*_hc0[0]*_t2*_t261*_t654*_t679 + 0.322595625*_hc0[1]*_t1*_t2*_t654*_t696 + 2.5734599999999999*_hc0[2]*_t2*_t63*_t654*_t679 + 0.053765937499999999*_hc0[3]*_t1*_t2*_t266*_t654 - _t1544*_t1564 - _t1548*_t1566 - _t1549*_t1563 - _t1550*_t1565 - _t1551*_t1563 - _t1552*_t1564 - _t1553*_t1566 - _t1557*_t1563 + 1.0443674999999999*_t2*_t261*_t654*_t679;
  const double _t1568 = _t1567*_t80;
  const double _t1570 = _hc13[1]*_t1569;
  const double _t1571 = _t1570*_t45;
  const double _t1574 = _hc13[2]*_t1573;
  const double _t1577 = _hc13[3]*_t1576;
  const double _t1579 = _t1575*_t651;
  const double _t1580 = 1.1694037499999999*_t56;
  const double _t1581 = -0.41307674999999999*_hc13[0]*_t1571 - 2.3388074999999997*_hc13[0]*_t1573*_t484 - 0.13769224999999999*_hc13[0]*_t1577 - 0.41307674999999999*_hc13[2]*_t1575*_t648 + 0.77960249999999998*_t1188*_t1576 + _t1571*_t1580 + 0.10084499999999999*_t1571 - _t1574*_t1580 - 0.10084499999999999*_t1574 + 0.38980124999999999*_t1577*_t56 + 0.033614999999999999*_t1577 + _t1578*_t484 + _t1578*_t651 + 2.3388074999999997*_t1579*_t648;
  const double _t1584 = _t1582*_t697;
  const double _t1586 = _hc0[3]*_t1585;
  const double _t1587 = 1.0443674999999999*_hc0[0]*_hc0[2]*_t1582*_t679 + 5.1469199999999997*_hc0[0]*_t1582*_t261*_t679 + 0.322595625*_hc0[1]*_t1*_t1582*_t696 + 2.5734599999999999*_hc0[2]*_t1582*_t63*_t679 + 0.053765937499999999*_hc0[3]*_t1*_t1582*_t266 - _t1543*_t1583 - _t1544*_t1584 - _t1548*_t1586 - _t1549*_t1582 - _t1550*_t1585 - _t1551*_t1582 - _t1552*_t1584 - _t1553*_t1586 + 1.0443674999999999*_t1582*_t261*_t679;
  const double _t1588 = _t1581*_t62 + _t1587*_t80;
  const double d3F_dna3 = 0.3e1*_t253 + 0.3e1*_t276 + 0.6e1*_t277 + 0.6e1*_t278 + 0.3e1*_t302 + 0.3e1*_t320 + 0.3e1*_t404 + _t6*_t885;
  const double d3F_dna2_dnb = _t1081 + _t405 + _t6*(_t1080 + _t179*_t933 + _t886 + _t932 + _t934 + _t935 + 0.2e1*_t936 + _t937 + 0.2e1*_t938 + _t963 + _t986);
  const double d3F_dna_dnb2 = _t1081 + _t546 + _t6*(_t1082 + _t1120 + _t1121 + _t1122 + _t1123 + _t1141 + _t1158 + _t1176 + _t220*_t933 + _t452*_t501 + _t477*_t502);
  const double d3F_dnb3 = _t1177*_t214 + _t1178*_t220 + _t1268*_t6 + 0.3e1*_t489 + 0.3e1*_t500 + 0.3e1*_t515 + 0.3e1*_t528 + 0.3e1*_t545;
  const double d3F_dna2_dgaa = _t1304*_t6 + 0.2e1*_t553 + 0.2e1*_t567 + 0.2e1*_t568 + 0.2e1*_t569;
  const double d3F_dna2_dgbb = _t1322*_t6 + 0.2e1*_t585 + 0.2e1*_t586 + 0.2e1*_t587;
  const double d3F_dna_dnb_dgaa = _t570 + _t6*(_t1323 + _t1339 + _t1340 + _t1341 + _t1342 + _t1343) + _t605;
  const double d3F_dna_dnb_dgbb = _t588 + _t6*(_t1344 + _t1358 + _t1359 + _t1360 + _t1361 + _t1362) + _t623;
  const double d3F_dnb2_dgaa = _t1378*_t6 + 0.2e1*_t602 + 0.2e1*_t603 + 0.2e1*_t604;
  const double d3F_dnb2_dgbb = _t1400*_t6 + 0.2e1*_t612 + 0.2e1*_t620 + 0.2e1*_t621 + 0.2e1*_t622;
  const double d3F_dna_dgaa2 = _t1440*_t6 + _t641;
  const double d3F_dna_dgaa_dgbb = _t1453*_t6 + _t645;
  const double d3F_dna_dgbb2 = _t1475*_t6 + _t658;
  const double d3F_dnb_dgaa2 = _t1497*_t6 + _t641;
  const double d3F_dnb_dgaa_dgbb = _t1505*_t6 + _t645;
  const double d3F_dnb_dgbb2 = _t1527*_t6 + _t658;
  const double d3F_dgaa3 = _t1555*_t6;
  const double d3F_dgaa2_dgbb = _t1562*_t6;
  const double d3F_dgaa_dgbb2 = _t1568*_t6;
  const double d3F_dgbb3 = _t1588*_t6;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
#endif
#if _KMAX >= 4
  const double _t1589 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1590 = _t1589*gaa;
  const double _t1594 = _t1541*_t624;
  const double _t1596 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t1597 = _t1596*_t254;
  const double _t1604 = pow(na, -0.12e2);
  const double _t1605 = _t1604*_t676;
  const double _t1607 = (gaa * gaa * gaa * gaa);
  const double _t1608 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1609 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t1610 = 538.56699654320983*_t1597;
  const double _t1611 = _t1607*_t1608;
  const double _t1612 = 132.02868148148144*_t1611;
  const double _t1615 = _t1611*_t679;
  const double _t1627 = pow(_t4, -0.7e1 / 0.2e1);
  const double _t1630 = _t1*_t696;
  const double _t1644 = _t1605*_t699;
  const double _t1654 = -_t1000;
  const double _t1655 = _t14*_t823;
  const double _t1656 = _t1654 + _t1655;
  const double _t1657 = my_piecewise3(_t13, _t1656, 0);
  const double _t1658 = (_t120 * _t120 * _t120 * _t120);
  const double _t1660 = (_t297 * _t297);
  const double _t1661 = _t21*_t756;
  const double _t1662 = -_t294 + (0.3e1 / 0.2e1)*_t743;
  const double _t1663 = _t288*((0.2e1 / 0.3e1)*_t20 + 0.2e1 / 0.3e1);
  const double _t1666 = (0.28e2 / 0.27e2)*_t748;
  const double _t1667 = -_t1666*_t21;
  const double _t1668 = (0.4e1 / 0.3e1)*_t288;
  const double _t1669 = _t118*_t1668 + _t742*_t754 - _t755;
  const double _t1670 = _t748*(-0.28e2 / 0.27e2*_t20 - 0.28e2 / 0.27e2);
  const double _t1671 = _t111*_t397;
  const double _t1672 = (0.140e3 / 0.81e2)*_t1671;
  const double _t1673 = _t1672*_t21;
  const double _t1674 = (0.280e3 / 0.81e2)/(_t105 * _t105 * _t105 * _t105);
  const double _t1675 = _t115*_t1674;
  const double _t1676 = _t115*_t291;
  const double _t1677 = (0.4e1 / 0.3e1)*_t1676;
  const double _t1678 = _t116*_t291;
  const double _t1679 = _t115*_t751;
  const double _t1680 = _t1679*_t292;
  const double _t1681 = (0.56e2 / 0.27e2)*_t748;
  const double _t1682 = (0.2e1 / 0.3e1)*_t112;
  const double _t1683 = -_t118*_t1681 + _t1668*_t293 - _t1682*_t754 + _t26*my_piecewise3(_t11, 0, (_t104 * _t104 * _t104 * _t104)*_t1675 - _t1657*_t198 + _t1677*(_t283 * _t283) + (0.16e2 / 0.9e1)*_t1678*_t734 - 0.56e2 / 0.9e1*_t1680*_t283);
  const double _t1684 = _t1671*((0.140e3 / 0.81e2)*_t20 + 0.140e3 / 0.81e2);
  const double _t1686 = my_piecewise3(_t32, -_t1656, 0);
  const double _t1687 = (_t139 * _t139 * _t139 * _t139);
  const double _t1689 = (_t315 * _t315);
  const double _t1690 = _t38*_t756;
  const double _t1691 = -_t312 + (0.3e1 / 0.2e1)*_t771;
  const double _t1692 = _t288*((0.2e1 / 0.3e1)*_t37 + 0.2e1 / 0.3e1);
  const double _t1695 = -_t1666*_t38;
  const double _t1696 = _t137*_t1668 + _t742*_t780 - _t781;
  const double _t1697 = _t748*(-0.28e2 / 0.27e2*_t37 - 0.28e2 / 0.27e2);
  const double _t1698 = _t1672*_t38;
  const double _t1699 = (0.280e3 / 0.81e2)/(_t128 * _t128 * _t128 * _t128);
  const double _t1700 = _t134*_t1699;
  const double _t1701 = _t134*_t309;
  const double _t1702 = (0.4e1 / 0.3e1)*_t1701;
  const double _t1703 = _t135*_t309;
  const double _t1704 = _t134*_t777;
  const double _t1705 = _t1704*_t310;
  const double _t1706 = -_t137*_t1681 + _t1668*_t311 - _t1682*_t780 + _t26*my_piecewise3(_t31, 0, (_t127 * _t127 * _t127 * _t127)*_t1700 - _t1686*_t208 + _t1702*(_t304 * _t304) + (0.16e2 / 0.9e1)*_t1703*_t764 - 0.56e2 / 0.9e1*_t1705*_t304);
  const double _t1707 = _t1671*((0.140e3 / 0.81e2)*_t37 + 0.140e3 / 0.81e2);
  const double _t1709 = -_t1035*_t160;
  const double _t1710 = _t1166*_t160;
  const double _t1711 = -_t1038*_t65;
  const double _t1712 = 0.6e1*_t72;
  const double _t1715 = _t153*_t791;
  const double _t1721 = 0.192e3*_t160;
  const double _t1734 = 0.48e2*_t65;
  const double _t1735 = 0.72e2*_t65;
  const double _t1736 = _t1735*_t74;
  const double _t1738 = 0.120e3*_t384;
  const double _t1742 = 0.384e3*nb;
  const double _t1743 = 0.192e3*nb;
  const double _t1746 = 0.96e2*nb;
  const double _t1747 = _t153*_t1746;
  const double _t1752 = 0.8e1*_t150;
  const double _t1758 = 0.16e2*nb;
  const double _t1763 = 0.288e3*nb;
  const double _t1767 = _t1742*na;
  const double _t1771 = _t153*_t867;
  const double _t1772 = _t1771*nb;
  const double _t1773 = 0.32e2*_t153;
  const double _t1774 = _t1773*na;
  const double _t1775 = _t1774*nb;
  const double _t1778 = 0.192e3*na;
  const double _t1779 = _t1778 - 0.192e3*nb;
  const double _t1780 = _t384*_t74;
  const double _t1781 = 0.120e3*_t1780;
  const double _t1782 = _t1735 + _t1781;
  const double _t1784 = _t826*nb;
  const double _t1786 = _t390*na;
  const double _t1787 = 0.144e3*na;
  const double _t1788 = _t1787*_t65;
  const double _t1789 = _t1788*nb;
  const double _t1790 = _t1047*_t1763;
  const double _t1810 = _t176*_t50;
  const double _t1812 = (0.8e1 / 0.3e1)*na;
  const double _t1827 = _t40/(M_PI * M_CBRTPI);
  const double _t1828 = (0.140e3 / 0.81e2)*_t397;
  const double _t1829 = _t1738*_t66;
  const double _t1833 = _t187*gbb;
  const double _t1834 = _t659*gaa;
  const double _t1835 = _t1833*_t1834;
  const double _t1836 = _t411*gbb;
  const double _t1840 = _t1833*_t678;
  const double _t1845 = _t1840*_t679;
  const double _t1853 = _t1833*_t674;
  const double _t1854 = _t1853*_t699;
  const double _t1862 = _t1655 - _t380;
  const double _t1863 = my_piecewise3(_t13, _t1862, 0);
  const double _t1865 = -0.1e1 / 0.2e1*_t294 - 0.1e1 / 0.2e1*_t433 + (0.3e1 / 0.2e1)*_t946;
  const double _t1870 = -_t1682*_t432;
  const double _t1871 = _t1667 + _t1870;
  const double _t1872 = (0.8e1 / 0.9e1)*_t288;
  const double _t1873 = _t1135 + _t118*_t1872 + _t742*_t955 - 0.1e1 / 0.3e1*_t755;
  const double _t1874 = _t1670 + _t1870;
  const double _t1875 = _t432*_t756;
  const double _t1876 = _t1673 + _t1875;
  const double _t1877 = (0.28e2 / 0.9e1)*_t426;
  const double _t1878 = (0.4e1 / 0.9e1)*_t1676;
  const double _t1879 = _t116*_t196*_t751;
  const double _t1880 = (0.28e2 / 0.9e1)*_t1879;
  const double _t1881 = (0.14e2 / 0.9e1)*_t748;
  const double _t1882 = (0.1e1 / 0.2e1)*_t112;
  const double _t1883 = -_t113*_t754 - _t118*_t1881 - _t1882*_t955 - _t199*_t749 + _t26*my_piecewise3(_t11, 0, _t1674*_t196*_t753 + _t1677*_t283*_t426 + (0.4e1 / 0.3e1)*_t1678*_t940 - _t1680*_t1877 - _t1863*_t198 + _t1878*_t196*_t734 - _t1880*_t283) + _t293*_t756;
  const double _t1884 = _t1684 + _t1875;
  const double _t1886 = my_piecewise3(_t32, -_t1862, 0);
  const double _t1888 = -0.1e1 / 0.2e1*_t312 - 0.1e1 / 0.2e1*_t447 + (0.3e1 / 0.2e1)*_t970;
  const double _t1893 = -_t1682*_t446;
  const double _t1894 = _t1695 + _t1893;
  const double _t1895 = _t1152 + _t137*_t1872 + _t742*_t978 - 0.1e1 / 0.3e1*_t781;
  const double _t1896 = _t1697 + _t1893;
  const double _t1897 = _t446*_t756;
  const double _t1898 = _t1698 + _t1897;
  const double _t1899 = (0.28e2 / 0.9e1)*_t440;
  const double _t1900 = (0.4e1 / 0.9e1)*_t1701;
  const double _t1901 = _t135*_t206*_t777;
  const double _t1902 = (0.28e2 / 0.9e1)*_t1901;
  const double _t1903 = -_t113*_t780 - _t137*_t1881 - _t1882*_t978 - _t209*_t749 + _t26*my_piecewise3(_t31, 0, _t1699*_t206*_t779 + _t1702*_t304*_t440 + (0.4e1 / 0.3e1)*_t1703*_t964 - _t1705*_t1899 - _t1886*_t208 + _t1900*_t206*_t764 - _t1902*_t304) + _t311*_t756;
  const double _t1904 = _t1707 + _t1897;
  const double _t1906 = _t14*_t730;
  const double _t1917 = 0.36e2*_t65;
  const double _t1918 = _t1917*_t74;
  const double _t1919 = 0.36e2*_t161;
  const double _t1923 = _t150*_t380;
  const double _t1927 = 0.60e2*_t384;
  const double _t1932 = 0.48e2*_t153;
  const double _t1937 = _t1010*_t153;
  const double _t1939 = 0.6e1*_t74;
  const double _t1945 = 0.12e2*nb;
  const double _t1950 = 0.144e3*nb;
  const double _t1953 = _t1763*na;
  const double _t1954 = _t160*nb;
  const double _t1955 = _t1954*_t867;
  const double _t1956 = _t820*na;
  const double _t1960 = _t828*na;
  const double _t1969 = _t1787 - 0.144e3*nb;
  const double _t1970 = _t1256 - _t819;
  const double _t1971 = _t1037*nb;
  const double _t1975 = _t1735*na;
  const double _t1976 = _t1975*nb;
  const double _t1989 = _t8*nb;
  const double _t2007 = _t1735*nb;
  const double _t2020 = _t479*_t888;
  const double _t2021 = _t2020*gaa;
  const double _t2024 = _t243*_t497;
  const double _t2026 = _t269*_t497;
  const double _t2028 = _t2026*_t679;
  const double _t2032 = _t479*gbb;
  const double _t2033 = _t2024*gaa;
  const double _t2034 = _t2033*_t699;
  const double _t2036 = _t2032*_t269;
  const double _t2037 = _t2036*_t699;
  const double _t2043 = my_piecewise3(_t13, _t1655, 0);
  const double _t2044 = _t285*_t506;
  const double _t2046 = _t1133*_t742 - 0.1e1 / 0.3e1*_t1134 + _t1872*_t199 + _t956;
  const double _t2047 = (0.8e1 / 0.9e1)*_t1676;
  const double _t2048 = -_t1133*_t950 - _t118*_t1666 - _t1666*_t199 + _t1872*_t432 + _t26*my_piecewise3(_t11, 0, (0.8e1 / 0.9e1)*_t1125*_t1678 + _t1675*_t292*_t507 + _t1878*_t283*_t504 - 0.112e3 / 0.27e2*_t1879*_t426 + _t196*_t2047*_t940 - _t198*_t2043 + _t2047*(_t426 * _t426) - _t283*_t507*_t953 - _t504*_t954) + _t289*_t293 + _t289*_t508 - _t950*_t955;
  const double _t2050 = my_piecewise3(_t32, -_t1655, 0);
  const double _t2051 = _t306*_t519;
  const double _t2053 = _t1150*_t742 - 0.1e1 / 0.3e1*_t1151 + _t1872*_t209 + _t979;
  const double _t2054 = (0.8e1 / 0.9e1)*_t1701;
  const double _t2055 = -_t1150*_t950 - _t137*_t1666 - _t1666*_t209 + _t1872*_t446 + _t26*my_piecewise3(_t31, 0, (0.8e1 / 0.9e1)*_t1142*_t1703 + _t1700*_t310*_t520 + _t1900*_t304*_t517 - 0.112e3 / 0.27e2*_t1901*_t440 - _t2050*_t208 + _t2054*_t206*_t964 + _t2054*(_t440 * _t440) - _t304*_t520*_t976 - _t517*_t977) + _t289*_t311 + _t289*_t521 - _t950*_t978;
  const double _t2059 = 0.8e1*_t1780;
  const double _t2060 = _t14*_t380;
  const double _t2061 = 0.8e1*_t14*_t153;
  const double _t2067 = _t160*_t329;
  const double _t2068 = _t66*_t823;
  const double _t2072 = _t380*_t74;
  const double _t2076 = _t1773*nb;
  const double _t2078 = 0.4e1*_t74;
  const double _t2083 = 0.16e2*na;
  const double _t2086 = _t1256*_t65;
  const double _t2087 = _t1746*_t65;
  const double _t2092 = _t1778*nb;
  const double _t2093 = _t1778*_t1954;
  const double _t2101 = _t1758*na;
  const double _t2102 = _t1047*_t819;
  const double _t2103 = _t867*nb;
  const double _t2104 = _t2103*_t65;
  const double _t2106 = (0.8e1 / 0.3e1)*nb;
  const double _t2119 = (0.8e1 / 0.3e1)*_t176;
  const double _t2129 = _t87*gaa;
  const double _t2130 = _t1179*_t2129;
  const double _t2131 = 84.718403950617272*_t2130;
  const double _t2134 = _t2130*gbb;
  const double _t2135 = _t1197*_t2129;
  const double _t2137 = _t2135*_t679;
  const double _t2138 = _t1194*_t2129;
  const double _t2139 = _t2138*_t699;
  const double _t2143 = _t1655 + _t380;
  const double _t2144 = my_piecewise3(_t13, _t2143, 0);
  const double _t2145 = _t1679*_t507;
  const double _t2146 = -_t113*_t1224 - _t1133*_t1882 - _t118*_t749 - _t1881*_t199 + _t26*my_piecewise3(_t11, 0, _t1125*_t1677*_t196 + _t116*_t1223*_t1674 + (0.4e1 / 0.9e1)*_t1214*_t1678 + _t1677*_t426*_t504 - _t1877*_t2145 - _t1880*_t504 - _t198*_t2144) + _t508*_t756;
  const double _t2148 = my_piecewise3(_t32, -_t2143, 0);
  const double _t2149 = _t1704*_t520;
  const double _t2150 = -_t113*_t1241 - _t1150*_t1882 - _t137*_t749 - _t1881*_t209 + _t26*my_piecewise3(_t31, 0, _t1142*_t1702*_t206 + (0.4e1 / 0.9e1)*_t1231*_t1703 + _t1240*_t135*_t1699 + _t1702*_t440*_t517 - _t1899*_t2149 - _t1902*_t517 - _t208*_t2148) + _t521*_t756;
  const double _t2152 = 0.18e2*_t14*_t65;
  const double _t2161 = _t160*_t1953;
  const double _t2162 = _t1960*_t539;
  const double _t2167 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t2168 = _t2167*gbb;
  const double _t2172 = _t1582*_t646;
  const double _t2174 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t2175 = _t2174*_t490;
  const double _t2182 = pow(nb, -0.12e2);
  const double _t2183 = _t1195*_t2182;
  const double _t2184 = (gbb * gbb * gbb * gbb);
  const double _t2185 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t2186 = 538.56699654320983*_t2175;
  const double _t2187 = _t2184*_t2185;
  const double _t2188 = 132.02868148148144*_t2187;
  const double _t2189 = _t2187*_t679;
  const double _t2192 = _t2183*_t699;
  const double _t2194 = _t1000 + _t1655;
  const double _t2195 = my_piecewise3(_t13, _t2194, 0);
  const double _t2196 = (_t201 * _t201 * _t201 * _t201);
  const double _t2197 = (_t511 * _t511);
  const double _t2198 = (0.3e1 / 0.2e1)*_t1219 - _t433;
  const double _t2199 = -_t1134 + _t1224*_t742 + _t1668*_t199;
  const double _t2200 = -_t1224*_t1682 + _t1668*_t508 - _t1681*_t199 + _t26*my_piecewise3(_t11, 0, (0.16e2 / 0.9e1)*_t1214*_t1676*_t196 + _t1675*(_t196 * _t196 * _t196 * _t196) + _t1677*(_t504 * _t504) - _t198*_t2195 - 0.56e2 / 0.9e1*_t2145*_t504);
  const double _t2202 = my_piecewise3(_t32, -_t2194, 0);
  const double _t2203 = (_t211 * _t211 * _t211 * _t211);
  const double _t2204 = (_t524 * _t524);
  const double _t2205 = (0.3e1 / 0.2e1)*_t1236 - _t447;
  const double _t2206 = -_t1151 + _t1241*_t742 + _t1668*_t209;
  const double _t2207 = -_t1241*_t1682 + _t1668*_t521 - _t1681*_t209 + _t26*my_piecewise3(_t31, 0, (0.16e2 / 0.9e1)*_t1231*_t1701*_t206 + _t1700*(_t206 * _t206 * _t206 * _t206) + _t1702*(_t517 * _t517) - _t208*_t2202 - 0.56e2 / 0.9e1*_t2149*_t517);
  const double _t2213 = 0.288e3*_t1047;
  const double _t2214 = _t160*_t1767;
  const double _t2216 = _t673*gaa;
  const double _t2219 = _t42*_t664;
  const double _t2225 = _t254*_t677;
  const double _t2226 = _t676/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t2243 = _t2225*_t699;
  const double _t2248 = 24.400213333333333*_t2226;
  const double _t2252 = 48.800426666666667*_t2226;
  const double _t2273 = _t571*_t659;
  const double _t2274 = _t2273*gaa;
  const double _t2275 = 31.769401481481484*_t2273;
  const double _t2277 = _t3*_t674;
  const double _t2278 = _t3*_t678;
  const double _t2279 = 81.69274666666665*_t2277;
  const double _t2281 = _t1834*_t3;
  const double _t2284 = _t2277*_t699;
  const double _t2289 = _t3*_t709;
  const double _t2297 = 20.646119999999996*_t1287;
  const double _t2298 = 66.839519999999993*_t1287;
  const double _t2299 = _t1833*_t2298;
  const double _t2301 = _t1285*_t1833;
  const double _t2302 = _t1287*_t1833;
  const double _t2317 = _t187*_t243;
  const double _t2318 = _t2317*gaa;
  const double _t2319 = _t243*_t617;
  const double _t2320 = _t243*gaa;
  const double _t2321 = _t2320*_t617;
  const double _t2322 = 27.230915555555555*_t2321;
  const double _t2324 = _t269*_t617;
  const double _t2327 = 67.100586666666672*_t2321;
  const double _t2331 = 8.4113822222222208*_t562;
  const double _t2332 = 27.230915555555548*_t562;
  const double _t2333 = _t2032*_t2332;
  const double _t2334 = _t497*_t562;
  const double _t2335 = _t2032*_t562;
  const double _t2337 = 67.100586666666658*_t2335;
  const double _t2341 = _t1393*_t87;
  const double _t2342 = _t1393*_t2129;
  const double _t2343 = 66.839519999999993*_t2342;
  const double _t2344 = _t1084*gaa;
  const double _t2345 = _t1392*_t2129;
  const double _t2350 = _t1179*_t2;
  const double _t2351 = 9.813279259259259*_t2350;
  const double _t2352 = 31.769401481481484*_t2350;
  const double _t2353 = _t1194*_t2;
  const double _t2354 = _t1197*_t2;
  const double _t2355 = _t2350*gbb;
  const double _t2356 = 81.69274666666665*_t2353;
  const double _t2358 = 78.284017777777791*_t2355;
  const double _t2360 = _t2353*_t699;
  const double _t2361 = _t1204*_t2;
  const double _t2364 = _t1193*gbb;
  const double _t2367 = _t1184*_t44;
  const double _t2369 = _t1196*_t490;
  const double _t2370 = _t1195/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t2371 = 141.10565333333332*_t2369;
  const double _t2374 = _t2369*_t699;
  const double _t2375 = 48.800426666666667*_t2370;
  const double _t2381 = _t1273*_t223;
  const double _t2383 = 0.85675177777777778*_t628;
  const double _t2385 = _t1284*gaa;
  const double _t2391 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2392 = _t2391*_t254;
  const double _t2398 = 18.566533333333332*_t1609;
  const double _t2401 = _t2385*_t699;
  const double _t2417 = _t1287*_t3;
  const double _t2418 = _t1285*_t3;
  const double _t2421 = _t1284*_t3;
  const double _t2423 = _t2417*_t699;
  const double _t2429 = 61.763039999999997*_t2417;
  const double _t2431 = _t243*_t654;
  const double _t2432 = _t269*_t654;
  const double _t2434 = _t255*_t654;
  const double _t2435 = _t2431*gaa;
  const double _t2436 = _t2435*_t699;
  const double _t2444 = _t187*_t554;
  const double _t2445 = _t1422*_t1833;
  const double _t2446 = _t1413*_t1833;
  const double _t2454 = _t2444*gbb;
  const double _t2455 = _t2454*_t699;
  const double _t2468 = _t562*_t617;
  const double _t2471 = _t613*_t87;
  const double _t2472 = _t1519*_t2129;
  const double _t2473 = _t1517*_t2129;
  const double _t2474 = _t2471*gaa;
  const double _t2475 = _t2474*_t699;
  const double _t2479 = _t479*_t632;
  const double _t2480 = _t497*_t632;
  const double _t2482 = _t2479*gbb;
  const double _t2483 = _t2482*_t699;
  const double _t2486 = _t1393*_t2;
  const double _t2487 = _t1392*_t2;
  const double _t2489 = _t2486*_t699;
  const double _t2491 = 61.763039999999997*_t2486;
  const double _t2496 = _t1383*_t234;
  const double _t2498 = 0.85675177777777778*_t650;
  const double _t2500 = _t1391*gbb;
  const double _t2501 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t2502 = _t2501*_t490;
  const double _t2504 = _t2500*_t699;
  const double _t2507 = _t554*_t628;
  const double _t2512 = gaa/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t2533 = _t1630*_t2512;
  const double _t2549 = _t1422*_t3;
  const double _t2550 = _t1413*_t3;
  const double _t2556 = _t1442*_t699;
  const double _t2566 = _t1630*_t2549;
  const double _t2577 = _t562*_t654;
  const double _t2580 = _t1630*_t2577;
  const double _t2582 = _t1582*_t2129;
  const double _t2583 = _t1583*_t2129;
  const double _t2584 = _t1630*_t2582;
  const double _t2590 = _t1541*_t1833;
  const double _t2591 = _t1542*_t1833;
  const double _t2592 = _t1630*_t2590;
  const double _t2596 = _t617*_t632;
  const double _t2598 = _t1630*_t2596;
  const double _t2600 = _t1519*_t2;
  const double _t2601 = _t1517*_t2;
  const double _t2602 = _t1498*_t699;
  const double _t2604 = _t1630*_t2600;
  const double _t2607 = _t613*_t650;
  const double _t2610 = gbb/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t2615 = _t1630*_t2610;
  const double _t2617 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t2619 = (0.1e1 / (_t676));
  const double _t2620 = _t1528*_t1534;
  const double _t2622 = _t2*_t2619;
  const double _t2623 = _t1531*_t632;
  const double _t2624 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2625 = _t1609*_t2624;
  const double _t2628 = _t2624*_t679;
  const double _t2643 = _t1541*_t3;
  const double _t2645 = _t1542*_t3;
  const double _t2650 = _t632*_t654;
  const double _t2653 = _t2650*_t679;
  const double _t2654 = _t1582*_t2;
  const double _t2656 = _t1583*_t2;
  const double _t2658 = pow(gbb, -0.7e1 / 0.2e1);
  const double _t2660 = (0.1e1 / (_t1195));
  const double _t2661 = _t1569*_t1575;
  const double _t2663 = _t2660*_t3;
  const double _t2664 = _t1572*_t654;
  const double _t2665 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t2666 = _t1609*_t2665;
  const double _t2668 = _t2665*_t679;
  const double _t1591 = _hc12[2]*_t1590;
  const double _t1592 = _t632*_t83;
  const double _t1593 = _t1590*_t248;
  const double _t1595 = _hc12[3]*_t1594;
  const double _t1598 = _hc12[4]*_t1597;
  const double _t1599 = _hc12[1]*_hc12[3];
  const double _t1600 = _t1597*_t1599;
  const double _t1601 = ((_hc12[2]) * (_hc12[2]));
  const double _t1602 = _t1597*_t1601;
  const double _t1603 = _hc12[2]*_t248;
  const double _t1606 = 134.58211555555553*_t680;
  const double _t1613 = _hc0[2]*_t1609;
  const double _t1614 = _hc0[0]*_t1613;
  const double _t1616 = _hc0[0]*_t1615;
  const double _t1617 = 4.4009560493827147*_hc0[4];
  const double _t1618 = _hc0[1]*_hc0[3];
  const double _t1619 = 17.603824197530859*_t1618;
  const double _t1620 = _t1609*_t261;
  const double _t1621 = ((_hc0[2]) * (_hc0[2]));
  const double _t1622 = 13.202868148148145*_t1621;
  const double _t1623 = _t1590*_t90;
  const double _t1624 = 360.05321679012349*_hc0[0];
  const double _t1625 = 86.756314074074069*_t1618;
  const double _t1626 = 166.35844839506171*_t267;
  const double _t1628 = _t1627*_t89;
  const double _t1629 = 40.782459259259255*_t1628;
  const double _t1631 = _hc0[3]*_t1630;
  const double _t1632 = 8.1564918518518503*_t1631;
  const double _t1633 = 2654.2009837037035*_t702;
  const double _t1634 = _t1609*_t270;
  const double _t1635 = 650.67235555555555*_t1634;
  const double _t1636 = 65.067235555555555*_t1621;
  const double _t1637 = 1327.1004918518518*_t706;
  const double _t1638 = _t1613*_t63;
  const double _t1639 = 325.33617777777778*_t1638;
  const double _t1640 = _hc0[4]*_t63;
  const double _t1641 = 10.844539259259259*_t1640;
  const double _t1642 = _t261*_t680;
  const double _t1643 = 435.69464888888882*_t712;
  const double _t1645 = _hc0[3]*_t1644;
  const double _t1646 = 72.615774814814799*_hc0[0];
  const double _t1647 = 887.21886814814832*_t63;
  const double _t1648 = 217.84732444444438*_t717;
  const double _t1649 = 357.86979555555553*_t719;
  const double _t1650 = 1073.6093866666665*_t721;
  const double _t1651 = 1073.6093866666665*_t723;
  const double _t1652 = 178.93489777777776*_t63;
  const double _t1653 = 0.4e1*_t179;
  const double _t1659 = _hc3[14]*_t51;
  const double _t1664 = _hc4[2]*_t745;
  const double _t1665 = _t286*_t299;
  const double _t1685 = my_piecewise3(_t48, 0, 0.2e1*_t108*_t761 + _t109*my_piecewise3(_t11, 0, _t107*_t1657) + 0.2e1*_t124*_t735 + 0.3e1*_t284*_t300 + _t54*(_hc4[1]*(_t1673 + _t1683) + _hc4[2]*_t1660 + _hc4[4]*_t1658 + _t123*(_t1683 + _t1684) + _t1658*_t1659 + _t1660*_t286 + _t1664*_t297 + _t1665*_t747 + _t297*_t942 + _t299*_t943 + 0.2e1*_t430*_t758 + _t430*(_t1667 + _t1669) + 0.2e1*_t431*_t760 + _t431*(_t1669 + _t1670) + _t745*_t942 + _t747*_t943 + _t942*(_t1661 + _t1662) + _t943*(_t1662 + _t1663)));
  const double _t1688 = _hc5[14]*_t51;
  const double _t1693 = _hc6[2]*_t773;
  const double _t1694 = _t307*_t317;
  const double _t1708 = my_piecewise3(_t58, 0, 0.2e1*_t131*_t786 + _t132*my_piecewise3(_t31, 0, _t130*_t1686) + 0.2e1*_t143*_t765 + 0.3e1*_t305*_t318 + _t61*(_hc6[1]*(_t1698 + _t1706) + _hc6[2]*_t1689 + _hc6[4]*_t1687 + _t142*(_t1706 + _t1707) + _t1687*_t1688 + _t1689*_t307 + _t1693*_t315 + _t1694*_t775 + _t315*_t966 + _t317*_t967 + 0.2e1*_t444*_t783 + _t444*(_t1695 + _t1696) + 0.2e1*_t445*_t785 + _t445*(_t1696 + _t1697) + _t773*_t966 + _t775*_t967 + _t966*(_t1690 + _t1691) + _t967*(_t1691 + _t1692)));
  const double _t1713 = _hc7[2]*_t322;
  const double _t1714 = _hc8[2]*_t324;
  const double _t1716 = _hc7[1]*(-_t1000 - _t1709) + _hc7[2]*(_t282 * _t282) + _hc7[4]*(_t103 * _t103 * _t103 * _t103) + _hc8[1]*(_t1000 + _t1710) + _hc8[2]*(_t303 * _t303) + _hc8[4]*(_t102 * _t102 * _t102 * _t102) + _t1713*_t798 + _t1714*_t799 + _t322*_t994 + _t324*_t993 + 0.2e1*_t474*_t793 + _t474*(_t1039 + _t822) + 0.2e1*_t475*_t795 + _t475*(-_t1711 - _t822) + _t798*_t994 + _t799*_t993 + _t993*(_t1712 + _t1715) + _t994*(_t153*_t790 - _t1712);
  const double _t1717 = _t801*_t861;
  const double _t1718 = 0.1920e4*_t1717;
  const double _t1719 = _t69*_t74*_t809;
  const double _t1720 = _t1006*_t861;
  const double _t1722 = _t1721*_t810;
  const double _t1723 = _t156*_t328;
  const double _t1724 = _t1721*_t806;
  const double _t1725 = _t148*_t804;
  const double _t1726 = 0.48e2*_t1725;
  const double _t1727 = 0.16e2*_t800;
  const double _t1728 = _t378*_t858;
  const double _t1729 = _t148*_t1728;
  const double _t1730 = _t353*_t804;
  const double _t1731 = _t73*_t858;
  const double _t1732 = 0.16e2*_t1731;
  const double _t1733 = _t151*_t1732;
  const double _t1737 = _t326*_t69;
  const double _t1739 = _t69*_t812;
  const double _t1740 = _t148*_t810;
  const double _t1741 = _t1740*_t384;
  const double _t1744 = _t815*_t864;
  const double _t1745 = 0.160e3*_t1744;
  const double _t1748 = _t1013*_t864;
  const double _t1749 = _t1748*_t342;
  const double _t1750 = 0.24e2*_t342;
  const double _t1751 = _t326*_t813;
  const double _t1753 = _t156*_t165;
  const double _t1754 = _t163*_t388;
  const double _t1755 = _t50*_t812;
  const double _t1756 = _t1754*_t1755;
  const double _t1757 = _t357*_t826;
  const double _t1759 = _t1032*_t342;
  const double _t1760 = _t360*_t837;
  const double _t1761 = _t150*_t1754;
  const double _t1762 = _t1761*_t342;
  const double _t1764 = _t346*_t65;
  const double _t1765 = _t66*_t813;
  const double _t1766 = (0.2e1 / 0.3e1)*_t800;
  const double _t1768 = _t336*_t809;
  const double _t1769 = _t160*_t339;
  const double _t1770 = _t356*_t832;
  const double _t1776 = _t336*_t800;
  const double _t1777 = _t338*_t826;
  const double _t1783 = _t357*_t538;
  const double _t1785 = _t360*_t50;
  const double _t1791 = (0.4e1 / 0.9e1)*_t175;
  const double _t1792 = _t384*_t872;
  const double _t1793 = _t1792*nb;
  const double _t1794 = _t843*nb;
  const double _t1795 = _t878*nb;
  const double _t1796 = _t455*_t875;
  const double _t1797 = (0.4e1 / 0.9e1)*_t873;
  const double _t1798 = _t364*nb;
  const double _t1799 = (0.4e1 / 0.3e1)*_t395;
  const double _t1800 = _t367*nb;
  const double _t1801 = (0.128e3 / 0.3e1)*_t1072;
  const double _t1802 = _t342*_t842;
  const double _t1803 = _t1802*_t356;
  const double _t1804 = _t176*_t364;
  const double _t1805 = _t162*_t398;
  const double _t1806 = (0.2096e4 / 0.27e2)*_t1805;
  const double _t1807 = _t176*_t367;
  const double _t1808 = (0.40e2 / 0.9e1)*_t875;
  const double _t1809 = (0.8e1 / 0.3e1)*_t472;
  const double _t1811 = _t1809*_t1810;
  const double _t1813 = _t1784*_t459;
  const double _t1814 = _t174*_t837;
  const double _t1815 = (0.2e1 / 0.3e1)*_t395;
  const double _t1816 = _t176*_t1815;
  const double _t1817 = _t356*_t366;
  const double _t1818 = _t342*_t76;
  const double _t1819 = _t157*_t1818;
  const double _t1820 = _t176*_t1799;
  const double _t1821 = (0.64e2 / 0.3e1)*_t1072;
  const double _t1822 = _t176*_t1821;
  const double _t1823 = _t176*_t1801;
  const double _t1824 = _t1780*_t70;
  const double _t1825 = _t386*_t388*_t74;
  const double _t1826 = _t1000*_t70;
  const double _t1830 = (0.1e1 / 0.54e2)*_hc10[4]*_t177*_t1827*_t864 + (0.1e1 / 0.216e3)*_hc11[4]*_t162*_t1827 + (0.2e1 / 0.9e1)*_t160*_t848 - _t161*_t1732 + (0.9680e4 / 0.81e2)*_t176*_t388*_t399 + (0.772e3 / 0.81e2)*_t177*_t394/(_t6 * _t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6) * POW_1_3(_t6)) + (0.16e2 / 0.9e1)*_t177*_t861*_t872 + _t1828*_t852 + _t1829*_t805 + (0.40e2 / 0.81e2)*_t371*_t393 + _t379*(_t159*((0.1e1 / 0.81e2)*_hc9[12]*_t370*_t850 + (0.7e1 / 0.81e2)*_hc9[9]*_t171 + _t159*((0.1e1 / 0.162e3)*_hc9[12]*_t374 + (0.1e1 / 0.1296e4)*_hc9[14]*_t856)) + _t163*_t1828 + _t374*((0.4e1 / 0.27e2)*_t855 + (0.1e1 / 0.54e2)*_t857) + (0.7e1 / 0.27e2)*_t376*_t393) + 0.840e3*_t383/pow(_t6, 0.8e1) + 0.80e2*_t387/(_t6 * _t6 * _t6 * _t6 * _t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)) + 0.480e3*_t79*_t871;
  const double _t1831 = _t1826 + _t1830;
  const double _t1832 = _t1736*_t805 + 0.1440e4*_t1824 + 0.96e2*_t1825 + _t1831;
  const double _t1837 = _t680*gbb;
  const double _t1838 = _t1837*_t187;
  const double _t1839 = _t1834*_t267;
  const double _t1841 = 132.02868148148144*_t1614;
  const double _t1842 = _hc0[4]*_t679;
  const double _t1843 = _t1840*_t1842;
  const double _t1844 = 4.4009560493827147*_hc0[0];
  const double _t1846 = 132.02868148148144*_t1620;
  const double _t1847 = _t1618*_t679;
  const double _t1848 = 86.756314074074069*_hc0[0]*_t1847;
  const double _t1849 = _t1621*_t679;
  const double _t1850 = _hc0[0]*_t1849;
  const double _t1851 = 65.067235555555555*_t1850;
  const double _t1852 = 10.844539259259259*_t63;
  const double _t1855 = _hc0[3]*_t1854;
  const double _t1856 = 36.307887407407399*_hc0[0];
  const double _t1857 = 108.92366222222219*_t717;
  const double _t1858 = _t267*_t686;
  const double _t1859 = 536.80469333333326*_t723;
  const double _t1860 = 0.3e1*_t179;
  const double _t1861 = 0.3e1*_t420;
  const double _t1864 = (0.3e1 / 0.2e1)*_t437;
  const double _t1866 = _hc4[3]*_t120*_t201;
  const double _t1867 = _t122*_t202*_t739;
  const double _t1868 = _hc4[2]*_t297;
  const double _t1869 = _t286*_t436;
  const double _t1885 = my_piecewise3(_t48, 0, (0.3e1 / 0.2e1)*_t108*_t961 + _t109*my_piecewise3(_t11, 0, _t107*_t1863) + _t1864*_t284 + _t427*_t737 + _t428*_t761 + _t429*_t735 + _t54*(_hc4[1]*(_t1876 + _t1883) + _hc4[4]*_t201*_t738 + _t123*(_t1883 + _t1884) + _t1659*_t202*_t738 + _t1664*_t435 + _t1665*_t436 + _t1866*_t297 + _t1866*_t745 + _t1867*_t299 + _t1867*_t747 + _t1868*_t435 + _t1869*_t747 + _t430*_t958 + _t430*(_t1871 + _t1873) + _t431*_t960 + _t431*(_t1873 + _t1874) + _t758*_t944 + _t760*_t945 + _t942*(_t1661 + _t1865) + _t943*(_t1663 + _t1865)) + _t736*_t941);
  const double _t1887 = (0.3e1 / 0.2e1)*_t451;
  const double _t1889 = _hc6[3]*_t139*_t211;
  const double _t1890 = _t141*_t212*_t769;
  const double _t1891 = _hc6[2]*_t315;
  const double _t1892 = _t307*_t450;
  const double _t1905 = my_piecewise3(_t58, 0, (0.3e1 / 0.2e1)*_t131*_t984 + _t132*my_piecewise3(_t31, 0, _t130*_t1886) + _t1887*_t305 + _t441*_t767 + _t442*_t765 + _t443*_t786 + _t61*(_hc6[1]*(_t1898 + _t1903) + _hc6[4]*_t211*_t768 + _t142*(_t1903 + _t1904) + _t1688*_t212*_t768 + _t1693*_t449 + _t1694*_t450 + _t1889*_t315 + _t1889*_t773 + _t1890*_t317 + _t1890*_t775 + _t1891*_t449 + _t1892*_t775 + _t444*_t981 + _t444*(_t1894 + _t1895) + _t445*_t983 + _t445*(_t1895 + _t1896) + _t783*_t968 + _t785*_t969 + _t966*(_t1690 + _t1888) + _t967*(_t1692 + _t1888)) + _t766*_t965);
  const double _t1907 = _hc7[3]*_t147*_t216;
  const double _t1908 = _hc8[3]*_t102*_t194;
  const double _t1909 = _hc7[1]*(-_t1709 - _t380) + _hc7[2]*_t281*_t798 + _hc7[4]*_t216*_t789 + _hc8[1]*(_t1710 + _t380) - _hc8[2]*_t281*_t799 + _hc8[4]*_t194*_t796 + _t1040*_t474 + _t1713*_t281 - _t1714*_t281 - _t1906*_t993 + _t1906*_t994 + _t1907*_t322 + _t1907*_t798 + _t1908*_t324 + _t1908*_t799 + _t474*_t987 + _t475*_t988 + _t475*(-_t1711 - _t989) + _t793*_t995 + _t795*_t992;
  const double _t1910 = _t1728*_t217;
  const double _t1911 = 0.960e3*_t1717;
  const double _t1912 = _t74*_t999;
  const double _t1913 = 0.144e3*_t1912;
  const double _t1914 = _t218*_t328;
  const double _t1915 = _t160*_t476*_t811;
  const double _t1916 = 0.96e2*_t160*_t806;
  const double _t1920 = _t217*_t804;
  const double _t1921 = _t326*_t997;
  const double _t1922 = 0.8e1*_t151*_t1731;
  const double _t1924 = _t1725*_t1923;
  const double _t1925 = _t1920*_t1923;
  const double _t1926 = _t1001*_t218;
  const double _t1928 = 0.144e3*_t1719;
  const double _t1929 = _t1740*_t802;
  const double _t1930 = _t217*_t810;
  const double _t1931 = _t1930*_t802;
  const double _t1933 = 0.12e2*_t337;
  const double _t1934 = 0.12e2*_t357;
  const double _t1935 = 0.80e2*_t1744;
  const double _t1936 = _t219*_t832;
  const double _t1938 = _t1013*_t865;
  const double _t1940 = _t1939*_t466;
  const double _t1941 = _t165*_t218;
  const double _t1942 = _t1011*_t818;
  const double _t1943 = _t71*_t800;
  const double _t1944 = _t1939*_t343;
  const double _t1946 = _t337*_t996;
  const double _t1947 = _t1020*_t1761;
  const double _t1948 = _t1761*_t465;
  const double _t1949 = 0.16e2*_t1948;
  const double _t1951 = (0.1e1 / 0.2e1)*_t1765;
  const double _t1952 = _t166*_t813;
  const double _t1957 = _t470*_t832;
  const double _t1958 = _t157*_t77;
  const double _t1959 = _t1045*_t1956;
  const double _t1961 = _t336*_t996;
  const double _t1962 = _t1025*_t356;
  const double _t1963 = _t1960*_t837;
  const double _t1964 = _t219*_t77;
  const double _t1965 = _t1041*_t338;
  const double _t1966 = _t359*_t465;
  const double _t1967 = _t50*_t540;
  const double _t1968 = _t1967*nb;
  const double _t1972 = _t1045*_t1971;
  const double _t1973 = _t359*_t470;
  const double _t1974 = _t1971*_t1973;
  const double _t1977 = (0.1e1 / 0.3e1)*_t175;
  const double _t1978 = _t1792*na;
  const double _t1979 = _t1264*_t342;
  const double _t1980 = _t465*_t843;
  const double _t1981 = _t459*_t470;
  const double _t1982 = _t878*na;
  const double _t1983 = _t454*_t875;
  const double _t1984 = (0.1e1 / 0.3e1)*_t873;
  const double _t1985 = (0.1e1 / 0.9e1)*_t873;
  const double _t1986 = _t1802*_t470;
  const double _t1987 = _t1045*_t843;
  const double _t1988 = _t50*_t996;
  const double _t1990 = _t1989*_t472;
  const double _t1991 = _t465*_t842;
  const double _t1992 = _t1989*_t1991;
  const double _t1993 = _t1264*_t1989;
  const double _t1994 = _t1794*_t8;
  const double _t1995 = _t1989*_t459;
  const double _t1996 = (0.524e3 / 0.9e1)*_t1805;
  const double _t1997 = _t1805*_t879;
  const double _t1998 = (0.10e2 / 0.3e1)*_t875;
  const double _t1999 = _t1810*_t472;
  const double _t2000 = (0.1e1 / 0.3e1)*_t395;
  const double _t2001 = _t176*_t2000;
  const double _t2002 = (0.32e2 / 0.3e1)*_t1072;
  const double _t2003 = _t176*_t2002;
  const double _t2004 = _t476*_t997;
  const double _t2005 = _t476*_t69;
  const double _t2006 = _t2005*_t66;
  const double _t2008 = _t364*na;
  const double _t2009 = _t367*na;
  const double _t2010 = _t2000*nb;
  const double _t2011 = _t2002*nb;
  const double _t2012 = _t1818*_t219;
  const double _t2013 = _t465*_t76;
  const double _t2014 = _t157*_t2013;
  const double _t2015 = 0.4e1*_t1014*_t1045 + _t1015*_t1976 + _t1026*_t1976 + _t1028*_t1976 + _t1058*_t2001 + _t1058*_t2003 + _t1065*_t2001 + _t1065*_t2003 + _t1735*_t347 + _t1735*_t79 - _t1826 + _t1830 + _t1918*_t2005 + _t1927*_t2006 + _t1936*_t1976 + _t1975*_t339 + _t1977*_t395 + _t2000*_t2008 + _t2000*_t2009 + _t2001*_t2012 + _t2001*_t2014 + _t2002*_t2008 + _t2002*_t2009 + _t2003*_t2012 + _t2003*_t2014 + 0.3e1*_t2004 + _t2007*_t456 + _t2007*_t471 + _t2010*_t542 + _t2010*_t543 + _t2011*_t542 + _t2011*_t543 + (0.32e2 / 0.3e1)*_t400;
  const double _t2016 = 0.6e1*_t420;
  const double _t2017 = 0.4e1*_t220;
  const double _t2018 = 0.4e1*_t185;
  const double _t2019 = 0.4e1*_t477;
  const double _t2022 = _t1089*gaa;
  const double _t2023 = _t680*gaa;
  const double _t2025 = _t1837*_t479;
  const double _t2027 = _t1842*_t2026;
  const double _t2029 = _t1609*_t689;
  const double _t2030 = _t2029*_t255;
  const double _t2031 = _t712*gaa;
  const double _t2035 = _hc0[3]*_t2034;
  const double _t2038 = _hc0[3]*_t2037;
  const double _t2039 = _t255*_t680*_t689;
  const double _t2040 = _t685*gaa;
  const double _t2041 = _t2040*_t243;
  const double _t2042 = _t2032*_t685;
  const double _t2045 = _hc4[2]*_t435;
  const double _t2049 = my_piecewise3(_t48, 0, _t108*_t1139 + _t109*my_piecewise3(_t11, 0, _t107*_t2043) + _t1126*_t124 + _t1127*_t300 + _t1128*_t284 + _t197*_t961 + _t203*_t941 + 0.2e1*_t427*_t437 + _t54*(_hc4[1]*(_t1673 + _t2048) + _hc4[4]*_t2044 + _t1129*_t297 + _t1130*_t299 + _t1131*_t958 + _t1132*_t960 + _t123*(_t1684 + _t2048) + _t1659*_t2044 + _t1665*_t512 + 0.2e1*_t1866*_t948 + 0.2e1*_t1867*_t949 + _t1868*_t511 + _t1869*_t949 + _t2045*_t948 + _t430*(_t1871 + _t2046) + _t431*(_t1874 + _t2046) + _t511*_t942 + _t512*_t943));
  const double _t2052 = _hc6[2]*_t449;
  const double _t2056 = my_piecewise3(_t58, 0, _t1143*_t143 + _t1144*_t318 + _t1145*_t305 + _t1156*_t131 + _t132*my_piecewise3(_t31, 0, _t130*_t2050) + _t207*_t984 + _t213*_t965 + 0.2e1*_t441*_t451 + _t61*(_hc6[1]*(_t1698 + _t2055) + _hc6[4]*_t2051 + _t1146*_t315 + _t1147*_t317 + _t1148*_t981 + _t1149*_t983 + _t142*(_t1707 + _t2055) + _t1688*_t2051 + _t1694*_t525 + 0.2e1*_t1889*_t972 + 0.2e1*_t1890*_t973 + _t1891*_t524 + _t1892*_t973 + _t2052*_t972 + _t444*(_t1894 + _t2053) + _t445*(_t1896 + _t2053) + _t524*_t966 + _t525*_t967));
  const double _t2057 = 0.2e1*_t995;
  const double _t2058 = 0.2e1*_t992;
  const double _t2062 = _hc7[1]*_t1655 - _hc8[1]*_t1655;
  const double _t2063 = _hc7[2]*_t2059 + _hc7[4]*_t321*_t532 + _hc8[2]*_t2059 + _hc8[4]*_t325*_t529 + _t1160*_t324 + _t1161*_t322 + _t1713*_t530 + _t1714*_t531 + _t1907*_t2061 - _t1908*_t2061 + _t2057*_t987 + _t2058*_t988 - _t2060*_t474 + _t2060*_t475 + _t2062 + _t530*_t994 + _t531*_t993 - _t990 + _t991;
  const double _t2064 = _t533*_t997;
  const double _t2065 = _t1005*_t861;
  const double _t2066 = _t533*_t69;
  const double _t2069 = 0.8e1*_t331;
  const double _t2070 = 0.8e1*_t333;
  const double _t2071 = _t151*_t804;
  const double _t2073 = _t2066*_t66;
  const double _t2074 = _t218*_t998;
  const double _t2075 = _t1930*_t384;
  const double _t2077 = _t1748*_t465;
  const double _t2079 = _t1162*_t337;
  const double _t2080 = _t1043*_t539;
  const double _t2081 = _t1172*_t360;
  const double _t2082 = _t1168*_t357;
  const double _t2084 = _t1973*_t465;
  const double _t2085 = _t1045*_t540;
  const double _t2088 = _t533*_t813;
  const double _t2089 = _t344*_t813;
  const double _t2090 = _t163*_t389;
  const double _t2091 = _t1164*_t50;
  const double _t2094 = _t1025*_t470;
  const double _t2095 = _t1045*_t1774;
  const double _t2096 = _t1162*_t336;
  const double _t2097 = _t1172*_t1958;
  const double _t2098 = _t1168*_t338;
  const double _t2100 = _t359*_t539;
  const double _t2105 = _t1045*_t1809;
  const double _t2107 = (0.8e1 / 0.3e1)*_t465;
  const double _t2108 = _t1172*_t174;
  const double _t2109 = _t366*_t539;
  const double _t2110 = (0.2e1 / 0.9e1)*_t873;
  const double _t2111 = _t542*na;
  const double _t2112 = _t543*na;
  const double _t2113 = (0.4e1 / 0.9e1)*_t395;
  const double _t2114 = _t2113*nb;
  const double _t2115 = (0.128e3 / 0.9e1)*_t1072;
  const double _t2116 = _t2115*nb;
  const double _t2117 = (0.1048e4 / 0.27e2)*_t1805;
  const double _t2118 = (0.20e2 / 0.9e1)*_t875;
  const double _t2120 = _t1045*_t1264;
  const double _t2121 = _t174*_t365;
  const double _t2122 = _t1162*_t50;
  const double _t2123 = _t365*_t366;
  const double _t2124 = _t1068*_t176;
  const double _t2125 = _t2013*_t219;
  const double _t2126 = _t176*_t2113;
  const double _t2127 = _t1073*_t176;
  const double _t2128 = _t176*_t2115;
  const double _t2132 = _t891*gbb;
  const double _t2133 = _t267*gbb;
  const double _t2136 = _t1842*_t2135;
  const double _t2140 = _hc0[3]*_t2139;
  const double _t2141 = _t2129*_t685;
  const double _t2142 = 0.3e1*_t220;
  const double _t2147 = my_piecewise3(_t48, 0, (0.1e1 / 0.2e1)*_t108*_t1228 + _t109*my_piecewise3(_t11, 0, _t107*_t2144) + _t1126*_t1216 + (0.3e1 / 0.2e1)*_t1139*_t197 + (0.1e1 / 0.2e1)*_t1215*_t124 + _t1217*_t427 + _t1864*_t505 + _t54*(_hc4[1]*(_t1876 + _t2146) + _hc4[4]*_t120*_t1218 + 0.3e1*_t1129*_t435 + 0.3e1*_t1130*_t436 + 0.3e1*_t1137*_t944 + 0.3e1*_t1138*_t945 + _t1218*_t122*_t1659 + _t1221*_t1866 + _t1222*_t1867 + _t1226*_t430 + _t1227*_t431 + _t123*(_t1884 + _t2146) + _t1866*_t511 + _t1867*_t512 + 0.3e1*_t1869*_t512 + 0.3e1*_t2045*_t511));
  const double _t2151 = my_piecewise3(_t58, 0, _t1143*_t1233 + (0.3e1 / 0.2e1)*_t1156*_t207 + (0.1e1 / 0.2e1)*_t1232*_t143 + _t1234*_t441 + (0.1e1 / 0.2e1)*_t1245*_t131 + _t132*my_piecewise3(_t31, 0, _t130*_t2148) + _t1887*_t518 + _t61*(_hc6[1]*(_t1898 + _t2150) + _hc6[4]*_t1235*_t139 + 0.3e1*_t1146*_t449 + 0.3e1*_t1147*_t450 + 0.3e1*_t1154*_t968 + 0.3e1*_t1155*_t969 + _t1235*_t141*_t1688 + _t1238*_t1889 + _t1239*_t1890 + _t1243*_t444 + _t1244*_t445 + _t142*(_t1904 + _t2150) + _t1889*_t524 + _t1890*_t525 + 0.3e1*_t1892*_t525 + 0.3e1*_t2052*_t524));
  const double _t2153 = _hc8[2]*_t531;
  const double _t2154 = _hc7[2]*_t530;
  const double _t2155 = _hc7[1]*_t380 + _hc7[4]*_t1251*_t147 - _hc8[1]*_t380 + _hc8[4]*_t102*_t1248 - _t1160*_t1906 + _t1161*_t1906 + _t1249*_t474 + _t1250*_t475 + _t1252*_t1908 + _t1253*_t1907 - _t1906*_t2153 + _t1906*_t2154 + _t1907*_t530 + _t1908*_t531 + _t2062 + _t2152*_t992 - _t2152*_t995 + _t730*_t992 - _t730*_t995;
  const double _t2156 = _t868*na;
  const double _t2157 = _t1258*_t357;
  const double _t2158 = _t1754*_t2091;
  const double _t2159 = _t1966*_t539;
  const double _t2160 = _t1172*_t540;
  const double _t2163 = _t1254*_t336;
  const double _t2164 = _t1258*_t338;
  const double _t2165 = (0.2e1 / 0.3e1)*_t1254;
  const double _t2166 = _t1258*_t459;
  const double _t2169 = _hc13[2]*_t2168;
  const double _t2170 = _t183*_t654;
  const double _t2171 = _t2168*_t484;
  const double _t2173 = _hc13[3]*_t2172;
  const double _t2176 = _hc13[4]*_t2175;
  const double _t2177 = _hc13[1]*_hc13[3];
  const double _t2178 = _t2175*_t2177;
  const double _t2179 = ((_hc13[2]) * (_hc13[2]));
  const double _t2180 = _t2175*_t2179;
  const double _t2181 = _hc13[2]*_t484;
  const double _t2190 = _hc0[0]*_t2189;
  const double _t2191 = _t2168*_t90;
  const double _t2193 = _hc0[3]*_t2192;
  const double _t2201 = my_piecewise3(_t48, 0, _t109*my_piecewise3(_t11, 0, _t107*_t2195) + 0.2e1*_t1215*_t203 + 0.2e1*_t1228*_t197 + 0.3e1*_t505*_t513 + _t54*(_hc4[1]*(_t1673 + _t2200) + _hc4[2]*_t1221*_t511 + _hc4[2]*_t2197 + _hc4[4]*_t2196 + _t1129*_t1221 + _t1129*_t511 + _t1129*(_t1661 + _t2198) + _t1130*_t1222 + _t1130*_t512 + _t1130*(_t1663 + _t2198) + _t1131*_t1226 + _t1132*_t1227 + _t1222*_t286*_t512 + _t123*(_t1684 + _t2200) + _t1659*_t2196 + _t2197*_t286 + _t944*(_t1667 + _t2199) + _t945*(_t1670 + _t2199)));
  const double _t2208 = my_piecewise3(_t58, 0, 0.2e1*_t1232*_t213 + 0.2e1*_t1245*_t207 + _t132*my_piecewise3(_t31, 0, _t130*_t2202) + 0.3e1*_t518*_t526 + _t61*(_hc6[1]*(_t1698 + _t2207) + _hc6[2]*_t1238*_t524 + _hc6[2]*_t2204 + _hc6[4]*_t2203 + _t1146*_t1238 + _t1146*_t524 + _t1146*(_t1690 + _t2205) + _t1147*_t1239 + _t1147*_t525 + _t1147*(_t1692 + _t2205) + _t1148*_t1243 + _t1149*_t1244 + _t1239*_t307*_t525 + _t142*(_t1707 + _t2207) + _t1688*_t2203 + _t2204*_t307 + _t968*(_t1695 + _t2206) + _t969*(_t1697 + _t2206)));
  const double _t2209 = _hc7[1]*(_t1000 + _t1035*_t160) + _hc7[2]*(_t503 * _t503) + _hc7[4]*(_t195 * _t195 * _t195 * _t195) + _hc8[1]*(_t1654 + _t1710) + _hc8[2]*(_t516 * _t516) + _hc8[4]*(_t194 * _t194 * _t194 * _t194) + _t1160*_t1252 + _t1160*_t531 + _t1160*(-_t1712 + _t1715) + _t1161*_t1253 + _t1161*_t530 + _t1161*(_t153*_t790 + _t1712) + _t1249*_t2057 + _t1250*_t2058 + _t1252*_t2153 + _t1253*_t2154 + _t992*(_t1167 + _t822) + _t995*(_t1039 - _t822);
  const double _t2210 = 0.48e2*_t1920;
  const double _t2211 = 0.16e2*_t1254;
  const double _t2212 = _t2211*na;
  const double _t2215 = 0.6e1*_t179;
  const double _t2217 = _hc12[4]*_t2216;
  const double _t2218 = _t224*_t662;
  const double _t2220 = _hc12[3]*_t2219;
  const double _t2221 = 43.458808148148144*_t406;
  const double _t2222 = 140.6930637037037*_t891;
  const double _t2223 = 140.6930637037037*_t1089;
  const double _t2224 = 43.586253333333325*_t680;
  const double _t2227 = 15.293422222222219*_t1613;
  const double _t2228 = 0.50978074074074065*_t1842;
  const double _t2229 = 43.458808148148144*_t267;
  const double _t2230 = 693.37272888888879*_t702;
  const double _t2231 = 49.510755555555548*_t1614;
  const double _t2232 = _t1842*_t2226;
  const double _t2233 = 1.6503585185185181*_hc0[0];
  const double _t2234 = 346.68636444444439*_t706;
  const double _t2235 = 6.6014340740740725*_t1847;
  const double _t2236 = 49.510755555555548*_t1620;
  const double _t2237 = 4.9510755555555548*_t1849;
  const double _t2238 = 140.6930637037037*_t909;
  const double _t2239 = _hc0[0]*_t2226;
  const double _t2240 = 32.533617777777778*_t1847;
  const double _t2241 = 43.586253333333325*_t697;
  const double _t2242 = 15.293422222222219*_t1628;
  const double _t2244 = 7.2643755555555547*_hc0[3];
  const double _t2245 = 3.0586844444444439*_t1631;
  const double _t2246 = 695.40607999999997*_t704;
  const double _t2247 = 244.00213333333335*_t1634;
  const double _t2249 = 347.70303999999999*_t708;
  const double _t2250 = 122.00106666666667*_t1638;
  const double _t2251 = 4.0667022222222222*_t63;
  const double _t2253 = 141.10565333333329*_t712;
  const double _t2254 = 49.510755555555548*_t1628;
  const double _t2255 = 23.517608888888887*_hc0[0];
  const double _t2256 = _hc0[3]*_t2243;
  const double _t2257 = 9.9021511111111096*_t1631;
  const double _t2258 = 346.68636444444439*_t921;
  const double _t2259 = 70.552826666666647*_t717;
  const double _t2260 = _hc0[2]*_t697;
  const double _t2261 = 29.706453333333329*_t2260;
  const double _t2262 = 115.90101333333332*_t719;
  const double _t2263 = _t1630*_t719;
  const double _t2264 = 347.70303999999999*_t721;
  const double _t2265 = _t685*_t697;
  const double _t2266 = 146.40127999999999*_t2265;
  const double _t2267 = 347.70303999999999*_t723;
  const double _t2268 = _t1628*_t63;
  const double _t2269 = 122.00106666666667*_t2268;
  const double _t2270 = 57.950506666666662*_t63;
  const double _t2271 = _t1631*_t63;
  const double _t2272 = 0.3e1*_t403;
  const double _t2276 = 25.234146666666661*_t680;
  const double _t2280 = _t1842*_t2278;
  const double _t2282 = _hc0[0]*_t2278;
  const double _t2283 = 25.234146666666661*_t697;
  const double _t2285 = 4.2056911111111104*_hc0[3];
  const double _t2286 = 402.60351999999995*_t704;
  const double _t2287 = 24.400213333333333*_t1850;
  const double _t2288 = 201.30175999999997*_t708;
  const double _t2290 = _hc0[3]*_t2284;
  const double _t2291 = 13.615457777777776*_hc0[0];
  const double _t2292 = 40.846373333333325*_t717;
  const double _t2293 = 67.100586666666658*_t719;
  const double _t2294 = 201.30175999999997*_t723;
  const double _t2295 = 33.550293333333329*_t63;
  const double _t2296 = 24.400213333333333*_t2271;
  const double _t2300 = _t691*gbb;
  const double _t2303 = 3.4410199999999991*_t1328;
  const double _t2304 = 329.40287999999998*_t704;
  const double _t2305 = _t1842*_t2301;
  const double _t2306 = 164.70143999999999*_t708;
  const double _t2307 = _t1328*_t2302;
  const double _t2308 = 33.419759999999997*_t717;
  const double _t2309 = _hc0[0]*_t2301;
  const double _t2310 = _t699*_t719;
  const double _t2311 = 54.900480000000002*_t2310;
  const double _t2312 = 164.70143999999999*_t723;
  const double _t2313 = 27.450240000000001*_t63;
  const double _t2314 = 48.800426666666667*_t2263;
  const double _t2315 = 0.2e1*_t477;
  const double _t2316 = 0.2e1*_t1323 + 0.2e1*_t1339 + 0.2e1*_t1340 + 0.2e1*_t1341 + 0.2e1*_t1342 + 0.2e1*_t1343;
  const double _t2323 = _t691*gaa;
  const double _t2325 = 1.4018970370370367*_t1328;
  const double _t2326 = _t1842*_t2324;
  const double _t2328 = _t1328*_t2321;
  const double _t2329 = _hc0[0]*_t2324;
  const double _t2330 = 0.2e1*_t1344 + 0.2e1*_t1358 + 0.2e1*_t1359 + 0.2e1*_t1360 + 0.2e1*_t1361 + 0.2e1*_t1362;
  const double _t2336 = _t1842*_t2334;
  const double _t2338 = _t1328*_t2335;
  const double _t2339 = _hc0[0]*_t2334;
  const double _t2340 = 48.800426666666667*_t1642;
  const double _t2346 = _t1842*_t2345;
  const double _t2347 = _t1328*_t2342;
  const double _t2348 = _hc0[0]*_t2345;
  const double _t2349 = 0.6e1*_t220;
  const double _t2357 = _t1842*_t2354;
  const double _t2359 = _hc0[0]*_t2354;
  const double _t2362 = _hc0[3]*_t2360;
  const double _t2363 = 0.3e1*_t544;
  const double _t2365 = _hc13[4]*_t2364;
  const double _t2366 = _t1182*_t235;
  const double _t2368 = _hc13[3]*_t2367;
  const double _t2372 = _t1842*_t2370;
  const double _t2373 = _hc0[0]*_t2370;
  const double _t2376 = _hc0[3]*_t2374;
  const double _t2377 = _hc12[4]*_t255;
  const double _t2378 = _t1599*_t255;
  const double _t2379 = _t1601*_t255;
  const double _t2380 = _t246*_t626;
  const double _t2382 = _hc12[3]*_t2381;
  const double _t2384 = _hc0[2]*_t257;
  const double _t2386 = 12.330321666666665*_t680;
  const double _t2387 = 23.517608888888887*_t261;
  const double _t2388 = 7.2643755555555547*_t267;
  const double _t2389 = 115.90101333333334*_t270;
  const double _t2390 = 57.950506666666669*_t63;
  const double _t2393 = 18.566533333333332*_t1614;
  const double _t2394 = _t1842*_t2392;
  const double _t2395 = 0.61888444444444435*_hc0[0];
  const double _t2396 = 2.4755377777777774*_t1847;
  const double _t2397 = _t2391*_t689;
  const double _t2399 = 1.856653333333333*_t1849;
  const double _t2400 = 39.918046666666662*_t712;
  const double _t2402 = _hc0[3]*_t2401;
  const double _t2403 = 6.653007777777777*_hc0[0];
  const double _t2404 = 19.959023333333331*_t717;
  const double _t2405 = 12.200106666666667*_t1847;
  const double _t2406 = 5.7350333333333321*_t1628;
  const double _t2407 = 32.787786666666662*_t719;
  const double _t2408 = 1.1470066666666665*_t1631;
  const double _t2409 = 91.500799999999998*_t1634;
  const double _t2410 = 9.1500799999999991*_t1850;
  const double _t2411 = 45.750399999999999*_t1638;
  const double _t2412 = 1.5250133333333333*_t63;
  const double _t2413 = 18.300159999999998*_t680;
  const double _t2414 = 98.36336*_t721;
  const double _t2415 = 98.36336*_t723;
  const double _t2416 = 16.393893333333331*_t63;
  const double _t2419 = _t1842*_t2418;
  const double _t2420 = _t2398*_t689;
  const double _t2422 = 25.064819999999997*_t712;
  const double _t2424 = _hc0[3]*_t2423;
  const double _t2425 = 4.1774699999999996*_hc0[0];
  const double _t2426 = 12.532409999999999*_t717;
  const double _t2427 = 20.587679999999999*_t719;
  const double _t2428 = _t2413*_t689;
  const double _t2430 = 10.293839999999999*_t63;
  const double _t2433 = _t1842*_t2432;
  const double _t2437 = _hc0[3]*_t2436;
  const double _t2438 = 1.7019322222222222*_hc0[0];
  const double _t2439 = _t267*_t654;
  const double _t2440 = 5.1057966666666665*_hc0[2];
  const double _t2441 = 8.387573333333334*_t719;
  const double _t2442 = 25.16272*_t723;
  const double _t2443 = 4.193786666666667*_t63;
  const double _t2447 = _hc0[4]*_t2395;
  const double _t2448 = 2.4755377777777774*_t1618;
  const double _t2449 = 18.566533333333332*_t1620;
  const double _t2450 = 1.856653333333333*_t1621;
  const double _t2451 = _hc0[0]*_t1618;
  const double _t2452 = 12.200106666666667*_t2451;
  const double _t2453 = _t712*gbb;
  const double _t2456 = _hc0[3]*_t2455;
  const double _t2457 = 2.4755377777777774*_hc0[0];
  const double _t2458 = 7.4266133333333322*_hc0[2];
  const double _t2459 = _t1420*_t1833;
  const double _t2460 = _hc0[0]*_t1621;
  const double _t2461 = 9.1500799999999991*_t2460;
  const double _t2462 = 1.5250133333333333*_t1640;
  const double _t2463 = 18.300159999999998*_hc0[2];
  const double _t2464 = 12.200106666666667*_t719;
  const double _t2465 = 36.600319999999996*_t685;
  const double _t2466 = 36.600319999999996*_t723;
  const double _t2467 = 6.1000533333333333*_t63;
  const double _t2469 = _t1842*_t2468;
  const double _t2470 = 18.300159999999998*_t1642;
  const double _t2476 = _hc0[3]*_t2475;
  const double _t2477 = _t1518*_t2129;
  const double _t2478 = _t87*_t894;
  const double _t2481 = _t1842*_t2480;
  const double _t2484 = _hc0[3]*_t2483;
  const double _t2485 = _t2032*_t267*_t632;
  const double _t2488 = _t1842*_t2487;
  const double _t2490 = _hc0[3]*_t2489;
  const double _t2492 = _hc13[4]*_t491;
  const double _t2493 = _t2177*_t491;
  const double _t2494 = _t2179*_t491;
  const double _t2495 = _t482*_t648;
  const double _t2497 = _hc13[3]*_t2496;
  const double _t2499 = _hc0[2]*_t492;
  const double _t2503 = _t1842*_t2502;
  const double _t2505 = _hc0[3]*_t2504;
  const double _t2506 = _t1529*_t82;
  const double _t2508 = _hc12[4]*_t2507;
  const double _t2509 = 2.5807649999999995*_hc0[2];
  const double _t2510 = _hc0[2]*_t1412;
  const double _t2511 = 8.3549400000000009*_hc0[0];
  const double _t2513 = 2.1506374999999998*_t1613;
  const double _t2514 = 0.071687916666666657*_t1842;
  const double _t2515 = 8.3549400000000009*_t261;
  const double _t2516 = 6.9624500000000005*_t1614;
  const double _t2517 = _t1842*_t2512;
  const double _t2518 = 0.23208166666666666*_hc0[0];
  const double _t2519 = 0.92832666666666663*_t1847;
  const double _t2520 = 2.5807649999999995*_t697;
  const double _t2521 = 0.43012749999999994*_hc0[3];
  const double _t2522 = 41.175360000000005*_t270;
  const double _t2523 = 20.587680000000002*_t63;
  const double _t2524 = 6.9624500000000005*_t1620;
  const double _t2525 = 0.696245*_t1849;
  const double _t2526 = _hc0[0]*_t2512;
  const double _t2527 = 4.5750400000000004*_t1847;
  const double _t2528 = _t1411*_t697;
  const double _t2529 = 8.3549399999999991*_hc0[0];
  const double _t2530 = _hc0[3]*_t1423;
  const double _t2531 = 4.1774699999999996*_t717;
  const double _t2532 = 2.1506374999999998*_t1628;
  const double _t2534 = 34.312800000000003*_t1634;
  const double _t2535 = 3.4312800000000001*_t1850;
  const double _t2536 = 17.156400000000001*_t1638;
  const double _t2537 = 0.57188000000000005*_t63;
  const double _t2538 = 6.8625600000000002*_t1642;
  const double _t2539 = 6.8625600000000002*_t719;
  const double _t2540 = 20.587679999999999*_t721;
  const double _t2541 = 6.9624500000000005*_t1628;
  const double _t2542 = _t1631*_t2512;
  const double _t2543 = 4.1774699999999996*_t2260;
  const double _t2544 = 20.587679999999999*_t63;
  const double _t2545 = 20.587679999999999*_t2265;
  const double _t2546 = 17.156400000000001*_t2268;
  const double _t2547 = 1.7205099999999998*_t680;
  const double _t2548 = 5.56996*_t688;
  const double _t2551 = 0.071687916666666657*_hc0[4];
  const double _t2552 = 5.56996*_t691;
  const double _t2553 = _hc0[4]*_t2518;
  const double _t2554 = 0.92832666666666663*_t1618;
  const double _t2555 = 1.7205099999999998*_t697;
  const double _t2557 = 0.28675166666666663*_hc0[3];
  const double _t2558 = 27.450240000000001*_t704;
  const double _t2559 = 13.72512*_t708;
  const double _t2560 = 0.696245*_t1621;
  const double _t2561 = 4.5750400000000004*_t2451;
  const double _t2562 = 5.56996*_t712;
  const double _t2563 = _hc0[3]*_t2556;
  const double _t2564 = 0.92832666666666663*_hc0[0];
  const double _t2565 = 2.78498*_t717;
  const double _t2567 = 3.4312800000000001*_t2460;
  const double _t2568 = 0.57188000000000005*_t1640;
  const double _t2569 = 6.8625600000000002*_t261;
  const double _t2570 = _hc0[2]*_t2569;
  const double _t2571 = 4.5750400000000004*_t719;
  const double _t2572 = 13.72512*_t721;
  const double _t2573 = _hc0[0]*_t2541;
  const double _t2574 = _t1631*_t2549;
  const double _t2575 = 13.72512*_t723;
  const double _t2576 = 2.2875200000000002*_t63;
  const double _t2578 = _t1842*_t2577;
  const double _t2579 = _hc0[0]*_t2527;
  const double _t2581 = _t1631*_t2577;
  const double _t2585 = _hc0[2]*_t1583;
  const double _t2586 = _t1631*_t2582;
  const double _t2587 = 4.1774699999999996*_hc0[2];
  const double _t2588 = _t1584*_t2129;
  const double _t2589 = 20.587679999999999*_t685;
  const double _t2593 = _hc0[2]*_t1542;
  const double _t2594 = _t1631*_t2590;
  const double _t2595 = _t1545*_t1833;
  const double _t2597 = _t1842*_t2596;
  const double _t2599 = _t1631*_t2596;
  const double _t2603 = _hc0[3]*_t2602;
  const double _t2605 = _t1631*_t2600;
  const double _t2606 = _t1570*_t182;
  const double _t2608 = _hc13[4]*_t2607;
  const double _t2609 = _hc0[2]*_t1516;
  const double _t2611 = _t1842*_t2610;
  const double _t2612 = _hc0[0]*_t2610;
  const double _t2613 = _t1515*_t697;
  const double _t2614 = _hc0[3]*_t1520;
  const double _t2616 = _t1631*_t2610;
  const double _t2618 = _hc12[1]*_t2617*_t43;
  const double _t2621 = _hc12[3]*_t2620;
  const double _t2626 = _hc0[2]*_t2625;
  const double _t2627 = 2.6109187499999997*_hc0[0];
  const double _t2629 = _hc0[0]*_t2628;
  const double _t2630 = 0.087030625*_hc0[4];
  const double _t2631 = 0.3481225*_t1618;
  const double _t2632 = 2.6109187499999997*_t261;
  const double _t2633 = 0.26109187499999997*_t1621;
  const double _t2634 = 1.7156400000000001*_t1618;
  const double _t2635 = 0.80648906249999996*_t1628;
  const double _t2636 = 0.1612978125*_hc0[3];
  const double _t2637 = 12.8673*_t270;
  const double _t2638 = 1.2867299999999999*_t1621;
  const double _t2639 = 6.4336500000000001*_t63;
  const double _t2640 = 0.21445500000000001*_t1640;
  const double _t2641 = 2.5734599999999999*_t261;
  const double _t2642 = _hc0[2]*_t2641;
  const double _t2644 = _t1613*_t2643;
  const double _t2646 = _hc0[0]*_t2645;
  const double _t2647 = _t1609*_t2632;
  const double _t2648 = _t1609*_t2637;
  const double _t2649 = _t6*_t80;
  const double _t2651 = _t1613*_t2650;
  const double _t2652 = _t1842*_t2650;
  const double _t2655 = _t1613*_t2654;
  const double _t2657 = _hc0[0]*_t2656;
  const double _t2659 = _hc13[1]*_t2658*_t45;
  const double _t2662 = _hc13[3]*_t2661;
  const double _t2667 = _hc0[2]*_t2666;
  const double _t2669 = _hc0[0]*_t2668;
  const double d4F_dna4 = _t6*(0.4e1*_t125*_t670 + _t1653*_t725 + _t1685*_t47 + _t1708*_t57 + 0.6e1*_t252*_t301 + 0.6e1*_t275*_t403 + _t55*(-49.501213827160491*_hc12[0]*_t1592 + 526.0488177777778*_hc12[0]*_t1593 - 36.554742518518509*_hc12[0]*_t1595 - 3.4814040493827152*_hc12[0]*_t1598 + 78.845724444444429*_hc12[0]*_t1600 + 59.134293333333325*_hc12[0]*_t1602 - 109.66422755555556*_hc12[1]*_hc12[2]*_t1594 - 92.90997056790124*_t1590*_t629 + 263.0244088888889*_t1591*_t46 + 22.68224*_t1591 + 140.13595555555554*_t1592*_t46 + 12.0848*_t1592 - 92.90997056790124*_t1593 + 206.97002666666663*_t1594*_t668 + 620.91007999999988*_t1594*_t669 + 103.48501333333331*_t1595*_t46 + 8.9241599999999988*_t1595 + 118.26858666666665*_t1597*_t1603 + 9.8557155555555536*_t1598*_t46 + 0.84991999999999979*_t1598 - 13.925616197530861*_t1600 - 10.444212148148146*_t1602) + _t64*(_t1001*_t156*_t1734 - _t1020*_t1794 + _t1021*_t1784*_t359 - _t1024*_t1771*_t837 + _t1030*_t1727 + _t1031*_t1716 + _t1032*_t1786*_t837 + _t1049*_t1763 + _t151*_t1726 - _t153*_t1743*_t833 - _t161*_t1726 - _t164*_t1750*_t74 - _t1685 - _t1708 + _t1716*_t327 - _t1718 - 0.576e3*_t1719 - 0.480e3*_t1720 - _t1722*_t326 - 0.192e3*_t1723 - _t1724 + _t1727*_t176*_t1785 - _t1727*_t331 + _t1727*_t333 + 0.4e1*_t1729 + _t1730*_t812 + _t1733 + _t1736*_t1737 + _t1738*_t1739 + 0.960e3*_t1741 - _t1742*_t868 - _t1745 - _t1747*_t827 - _t1747*_t830 - 0.40e2*_t1749 - _t1751*_t1752 - 0.8e1*_t1753 + 0.8e1*_t1756 + _t1757*_t1758 + _t1759*_t819 + _t1760*_t819 + 0.64e2*_t1762 + _t1763*_t1764 - _t1765*_t1766 - _t1767*_t1768 - _t1767*_t1769 - _t1770*_t1772 - _t1775*_t1776 - _t1775*_t1777 + _t1783*(-_t160*_t1779 + _t1782) + _t1789*_t827 + _t1789*_t830 + _t1790*_t833 - _t1791*_t1793 - 0.2096e4 / 0.27e2*_t1795 - 0.40e2 / 0.9e1*_t1796 - _t1797*_t364 - _t1797*_t367 + _t1798*_t1799 + _t1798*_t1801 + _t1799*_t1800 + _t1800*_t1801 - _t1803*_t457 - _t1804*_t1806 - _t1804*_t1808 - _t1806*_t1807 - _t1807*_t1808 - _t1811*_t800 - _t1812*_t1813 + _t1814*_t1816 + _t1814*_t1822 + _t1816*_t1817 + _t1817*_t1822 + _t1819*_t1820 + _t1819*_t1823 + _t1832 - _t335*_t838 - _t335*_t840 - _t457*_t837*_t843) + 0.4e1*_t762*_t85 + _t80*(390.40341333333333*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1607*_t1608*_t696 + 538.56699654320983*_hc0[0]*_hc0[1]*_t1*_t1596*_t254*_t266 + 132.02868148148147*_hc0[0]*_hc0[1]*_t1*_t1607*_t1608*_t1627 + 435.69464888888882*_hc0[0]*_hc0[2]*_t1604*_t676*_t679 + 26.40573629629629*_hc0[0]*_hc0[3]*_t1*_t1607*_t1608*_t696 + 2147.218773333333*_hc0[0]*_t1604*_t261*_t676*_t679 + 79.217208888888877*_hc0[1]*_hc0[2]*_t1*_t1607*_t1608*_t696 + 111.21716493827161*_hc0[1]*_t1*_t1589*_t88*gaa + 1327.1004918518518*_hc0[1]*_t1*_t1596*_t254*_t266*_t63 + 134.58211555555553*_hc0[1]*_t1*_t1604*_t676*_t696 + 325.33617777777778*_hc0[1]*_t1*_t1607*_t1608*_t1627*_t63 + 166.35844839506171*_hc0[2]*_t1596*_t254*_t256 + 1073.6093866666665*_hc0[2]*_t1604*_t63*_t676*_t679 + 40.782459259259255*_hc0[2]*_t1607*_t1608*_t1609 + 22.430352592592588*_hc0[3]*_t1*_t1604*_t266*_t676 + 65.067235555555555*_hc0[3]*_t1*_t1607*_t1608*_t63*_t696 + 1.3594153086419749*_hc0[4]*_t1607*_t1608*_t679 + 130.13447111111111*_t1*_t1607*_t1608*_t696*_t719 - _t1089*_t1610 - _t1597*_t1626 - _t1597*_t1633 - _t1597*_t1637 + 435.69464888888882*_t1604*_t261*_t676*_t679 - _t1605*_t1606 - _t1605*_t1643 - _t1605*_t1648 - _t1605*_t1650 - _t1605*_t1651 - _t1610*_t891 - _t1611*_t1629 - _t1611*_t1632 - _t1611*_t1635 - _t1611*_t1639 - 130.13447111111111*_t1611*_t1642 - _t1612*_t1614 - _t1612*_t1620 - _t1615*_t1619 - _t1615*_t1622 - _t1615*_t1641 - _t1616*_t1617 - _t1616*_t1625 - _t1616*_t1636 - _t1623*_t1624 - _t1623*_t1647 - _t1644*_t1649 - _t1645*_t1646 - _t1645*_t1652) + 0.4e1*_t883*_t98) + 0.4e1*_t671 + 0.12e2*_t672 + 0.4e1*_t726 + 0.12e2*_t727 + 0.12e2*_t728 + 0.12e2*_t729 + 0.4e1*_t763 + 0.4e1*_t788 + 0.4e1*_t884;
  const double d4F_dna3_dnb = 0.3e1*_t1080 + _t179*_t2016 + _t6*(0.3e1*_t1079*_t98 + _t185*_t787 + _t1860*_t931 + _t1861*_t403 + _t1885*_t47 + _t1905*_t57 + _t192*_t883 + _t204*_t670 + _t220*_t725 + 0.3e1*_t252*_t438 + 0.3e1*_t275*_t477 + _t64*(-_t1005*_t862 - _t1015*_t820 - _t1026*_t820 - _t1028*_t820 + _t1031*_t1909 + _t1032*_t1972 + _t1033*_t1945 + _t1034*_t1945 + _t1037*_t1759 + _t1037*_t1760 + _t1041*_t1043*_t1971 - _t1041*_t1995 + _t1042*_t1945 + _t1044*_t390 - _t1045*_t836 + _t1046*_t390 + _t1049*_t1950 - _t1067*_t876 - _t1069*_t876 + _t1255*_t996 - _t1257*_t833 + _t156*_t380*_t998 - 0.360e3*_t1720 - 0.48e2*_t1723 - _t1725*_t1919 + 0.3e1*_t1729 - _t1737*_t1918 + _t1739*_t1927 - 0.30e2*_t1749 + _t1750*_t360 - 0.2e1*_t1753 + 0.4e1*_t1756 + _t1757*_t71 - _t1763*_t868 + _t1764*_t1950 - _t1766*_t1999 - _t1768*_t1953 - _t1769*_t1953 - _t1770*_t1960 - _t1776*_t458 - _t1777*_t458 + _t1783*(-_t160*_t1969 + _t160*_t1970 + _t1781) + _t1785*_t1971*_t996 + _t1789*_t833 - _t1793*_t1977 - 0.524e3 / 0.9e1*_t1795 - 0.10e2 / 0.3e1*_t1796 + _t1798*_t1815 + _t1798*_t1821 + _t1800*_t1815 + _t1800*_t1821 - _t1803*_t1989 - _t1804*_t1996 - _t1804*_t1998 - _t1807*_t1996 - _t1807*_t1998 - 0.2e1 / 0.3e1*_t1813*na + _t1814*_t2001 + _t1814*_t2003 + _t1816*_t1819 + _t1817*_t2001 + _t1817*_t2003 + _t1819*_t1822 - _t1885 - _t1905 + _t1909*_t327 + _t1910 - _t1911 - _t1913 - 0.144e3*_t1914 - _t1915 - _t1916 + _t1917*_t1926 - _t1920*_t859 + 0.3e1*_t1921 + _t1922 + _t1924 + _t1925 + _t1928 + _t1929 + _t1931 - _t1932*_t339 - _t1932*_t346 + _t1933*_t326 + _t1934*_t356 - _t1935 - _t1936*_t820 - _t1937*_t827 - _t1937*_t830 - _t1938*_t465 - _t1940 - 0.6e1*_t1941 - _t1942 + _t1943*_t1968 + _t1943*_t337 + _t1944 + _t1945*_t1946 + _t1947 + _t1949 - _t1951*_t996 - _t1952*_t800 - _t1955*_t456 - _t1955*_t471 - _t1956*_t1957 - _t1958*_t1959 - _t1958*_t1963 - _t1960*_t1961 - _t1960*_t1962 - _t1960*_t1965 - _t1963*_t1964 + _t1966*_t538*_t826 + _t1974*_t837 + _t1976*_t827 + _t1976*_t830 - _t1978*_t392 - _t1979*_t835 - _t1980*_t835 - _t1981*_t835 - 0.524e3 / 0.27e2*_t1982 - 0.10e2 / 0.9e1*_t1983 - _t1984*_t364 - _t1984*_t367 - _t1985*_t542 - _t1985*_t543 - _t1986*_t538 - _t1987*_t538 - _t1988*_t1990 - _t1992*_t356 - _t1993*_t837 - _t1994*_t837 - _t1997*_t542 - _t1997*_t543 + _t2015 - _t28*_t838 - _t28*_t840 - 0.4e1*_t342*_t472 - 0.4e1*_t462 - _t463*_t800 - _t464*_t800 - _t71*_t844 - _t808*_t996 - _t829 - _t831 - _t834 - _t835*_t844 - _t839 - _t841 - _t869) + _t80*(390.40341333333333*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t187*_t676*_t677*_t696*gbb + 132.02868148148147*_hc0[0]*_hc0[1]*_t1*_t1627*_t187*_t676*_t677*gbb + 84.718403950617287*_hc0[0]*_hc0[1]*_t1*_t187*_t266*_t659*gaa*gbb + 217.84732444444438*_hc0[0]*_hc0[2]*_t187*_t254*_t673*_t679*gbb + 26.40573629629629*_hc0[0]*_hc0[3]*_t1*_t187*_t676*_t677*_t696*gbb + 1073.6093866666665*_hc0[0]*_t187*_t254*_t261*_t673*_t679*gbb + 79.217208888888877*_hc0[1]*_hc0[2]*_t1*_t187*_t676*_t677*_t696*gbb + 325.33617777777778*_hc0[1]*_t1*_t1627*_t187*_t63*_t676*_t677*gbb + 67.291057777777766*_hc0[1]*_t1*_t187*_t254*_t673*_t696*gbb + 208.75738074074076*_hc0[1]*_t1*_t187*_t266*_t63*_t659*gaa*gbb + 40.782459259259255*_hc0[2]*_t1609*_t187*_t676*_t677*gbb + 536.80469333333326*_hc0[2]*_t187*_t254*_t63*_t673*_t679*gbb + 26.168744691358022*_hc0[2]*_t187*_t256*_t659*gaa*gbb + 11.215176296296294*_hc0[3]*_t1*_t187*_t254*_t266*_t673*gbb + 65.067235555555555*_hc0[3]*_t1*_t187*_t63*_t676*_t677*_t696*gbb + 1.3594153086419749*_hc0[4]*_t187*_t676*_t677*_t679*gbb + 130.13447111111111*_t1*_t187*_t676*_t677*_t696*_t719*gbb - _t1619*_t1845 - _t1622*_t1845 - _t1629*_t1840 - _t1632*_t1840 - _t1635*_t1840 - _t1639*_t1840 - 130.13447111111111*_t1642*_t1840 - 26.168744691358022*_t1833*_t1839 - 536.80469333333326*_t1833*_t1858 - 417.51476148148151*_t1834*_t1836*_t270 - 208.75738074074076*_t1835*_t706 - 84.718403950617287*_t1835*_t891 - 84.718403950617287*_t1836*_t659*_t894 - 67.291057777777766*_t1838*_t674 - _t1840*_t1841 - _t1840*_t1846 - _t1840*_t1848 - _t1840*_t1851 - _t1843*_t1844 - _t1843*_t1852 - _t1853*_t1857 - _t1853*_t1859 - 217.84732444444441*_t1853*_t712 - 178.93489777777773*_t1854*_t719 - _t1855*_t1856 - 89.467448888888867*_t1855*_t63 + 217.84732444444438*_t187*_t254*_t261*_t673*_t679*gbb) + 0.3e1*_t85*_t962) + _t885 + 0.3e1*_t886 + 0.3e1*_t932 + 0.3e1*_t934 + 0.3e1*_t935 + 0.6e1*_t936 + 0.3e1*_t937 + 0.6e1*_t938 + 0.3e1*_t963 + 0.3e1*_t986;
  const double d4F_dna2_dnb2 = 0.2e1*_t1080 + 0.2e1*_t1082 + 0.2e1*_t1120 + 0.2e1*_t1121 + 0.2e1*_t1122 + 0.2e1*_t1123 + 0.2e1*_t1141 + 0.2e1*_t1158 + 0.2e1*_t1176 + _t1653*_t420 + _t192*_t2019 + _t2017*_t420 + _t2018*_t452 + _t6*(_t1079*_t502 + _t1119*_t1301 + 0.2e1*_t1140*_t85 + 0.2e1*_t1175*_t98 + _t1375*_t931 + _t2019*_t420 + _t2049*_t47 + _t2056*_t57 + _t252*_t514 + _t275*_t544 + _t319*_t488 + _t403*_t499 + _t501*_t985 + _t64*(-_t1000*_t1926 + _t1000*_t2074 - _t1000*_t74*_t805 + 0.16e2*_t1007 + 0.16e2*_t1008 + 0.16e2*_t1009 + (0.16e2 / 0.3e1)*_t1014*_t1045 - _t1015*_t1774 - _t1015*_t2076 + _t1015*_t2104 - _t1016*_t1961 - _t1016*_t1962 - _t1016*_t1964*_t837 - _t1016*_t1965 - _t1016*_t2096 - _t1016*_t2097 - _t1016*_t2098 - _t1018*_t1022*_t539 - _t1019*_t2095 + _t1020*_t540 + _t1021*_t1973 - _t1024*_t2095 - _t1026*_t1774 - _t1026*_t2076 + _t1026*_t2104 - _t1028*_t1774 - _t1028*_t2076 + _t1028*_t2104 + _t1031*_t2063 + _t1032*_t1172*_t538 + _t1033*_t167 + _t1034*_t167 + _t1041*_t1966*_t457 - _t1041*_t2123 + _t1042*_t167 + _t1043*_t1168*_t457 + _t1045*_t1973*_t2101 + _t1046*_t2083 + _t1048*_t1169 + _t1048*_t1170 + _t1048*_t827 + _t1048*_t830 + _t1049*_t867 + _t1050 - _t1051*_t1814 - _t1051*_t1817 - _t1054*_t2108 - _t1054*_t2109 - _t1057*_t1793 - _t1057*_t1978 + _t1058*_t2126 + _t1058*_t2128 - _t1060*_t1172*_t157 - _t1060*_t219*_t837 - _t1061*_t539 - _t1063*_t356 + _t1065*_t2126 + _t1065*_t2128 - _t1067*_t2117 - _t1067*_t2118 - _t1069*_t2117 - _t1069*_t2118 + _t1070*_t1798 + _t1070*_t1800 + _t1070*_t2111 + _t1070*_t2112 + _t1071*_t1819 + _t1071*_t2125 + _t1074*_t1798 + _t1074*_t1800 + _t1074*_t2111 + _t1074*_t2112 + _t1075*_t1819 + _t1075*_t2125 + _t1077*_t2006 + _t1162*_t1785*_t457 - _t1162*_t2069 + _t1162*_t2070 - _t1162*_t2089 - _t1163*_t827 - _t1163*_t830 - _t1168*_t2123 - _t1169*_t535 - _t1170*_t535 - _t1171*_t2076 + _t1171*_t2102 - _t1265*_t2106 + _t167*_t1946 + 0.96e2*_t1719 - 0.240e3*_t1720 - _t1725*_t2068 + 0.2e1*_t1729 - _t1734*_t2005*_t74 + _t1737*_t2067 + _t1737*_t2072 + _t1739*_t385 - 0.160e3*_t1741 - _t1743*_t868 - 0.20e2*_t1749 + _t1751*_t340 + _t1755*_t2090 + _t1758*_t2084 + _t1758*_t2085 - _t176*_t2107*_t470*_t842 - 0.32e2 / 0.3e1*_t1762 + _t1764*_t819 + _t1764*_t867 - _t1768*_t2092 - _t1769*_t2092 - _t1773*_t339 - _t1773*_t346 - _t1773*_t456 - _t1773*_t471 - _t1774*_t1936 - _t1774*_t833 - _t1775*_t1957 - _t1775*_t2094 - _t1778*_t868 + _t1783*(_t1654 + _t1781) + _t1791*_t395 - _t1794*_t2107 - 0.1048e4 / 0.27e2*_t1795 - 0.20e2 / 0.9e1*_t1796 - _t1804*_t2117 - _t1804*_t2118 - _t1807*_t2117 - _t1807*_t2118 - _t1809*_t342 - _t1809*_t465 - _t1812*_t1979 - _t1812*_t1980 - _t1812*_t1981 - _t1812*_t844 + _t1814*_t2124 + _t1814*_t2127 + _t1817*_t2124 + _t1817*_t2127 - 0.480e3*_t1824 - 0.32e2*_t1825 + _t1831 + 0.2e1*_t1910 + 0.96e2*_t1912 - _t1920*_t2068 + _t1921 - _t1936*_t2076 + _t1936*_t2104 + (0.32e2 / 0.3e1)*_t1948 + _t1967*_t457*_t996 - _t1979*_t2106 - _t1981*_t2106 - 0.1048e4 / 0.27e2*_t1982 - 0.20e2 / 0.9e1*_t1983 - _t1986*_t2119 - _t1987*_t2119 - _t1988*_t2121 + 0.4e1*_t2004 + _t2008*_t2113 + _t2008*_t2115 + _t2009*_t2113 + _t2009*_t2115 + _t2012*_t2126 + _t2012*_t2128 + _t2014*_t2126 + _t2014*_t2128 - _t2049 - _t2056 + _t2063*_t327 + _t2064 - 0.240e3*_t2065 - _t2066*_t2067 + _t2066*_t2072 - _t2069*_t996 - _t2070*_t996 - _t2071*_t332 + _t2071*_t534 + _t2073*_t385 + 0.160e3*_t2075 - 0.20e2*_t2077 + _t2078*_t343 + _t2078*_t466 + _t2079*_t335 + _t2080*_t335 + _t2081*_t335 + _t2082*_t335 + _t2086*_t456 + _t2086*_t471 + _t2087*_t456 + _t2087*_t471 - _t2088*_t340 - _t2089*_t996 + _t2090*_t2091 - _t2093*_t456 - _t2093*_t471 + _t2100*_t538*_t837 + _t2102*_t833 - _t2105*na - _t2105*nb + _t2108*_t2124 + _t2108*_t2127 + _t2109*_t2124 + _t2109*_t2127 - _t2110*_t364 - _t2110*_t367 - _t2110*_t542 - _t2110*_t543 + _t2114*_t542 + _t2114*_t543 + _t2116*_t542 + _t2116*_t543 - _t2119*_t2120 - _t2121*_t2122 + 0.96e2*_t391 + (0.128e3 / 0.9e1)*_t400 - 0.8e1 / 0.3e1*_t460 - 0.8e1 / 0.3e1*_t462) + _t80*(390.40341333333333*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t254*_t255*_t490*_t491*_t696 + 132.02868148148147*_hc0[0]*_hc0[1]*_t1*_t1627*_t254*_t255*_t490*_t491 + 66.564460246913569*_hc0[0]*_hc0[1]*_t1*_t243*_t266*_t479*gaa*gbb + 72.615774814814813*_hc0[0]*_hc0[2]*_t243*_t490*_t491*_t679*gaa + 72.615774814814799*_hc0[0]*_hc0[2]*_t254*_t255*_t479*_t679*gbb + 26.40573629629629*_hc0[0]*_hc0[3]*_t1*_t254*_t255*_t490*_t491*_t696 - 12.102629135802468*_hc0[0]*_t2035 - 12.102629135802466*_hc0[0]*_t2038 + 357.86979555555558*_hc0[0]*_t243*_t261*_t490*_t491*_t679*gaa + 357.86979555555553*_hc0[0]*_t254*_t255*_t261*_t479*_t679*gbb + 79.217208888888877*_hc0[1]*_hc0[2]*_t1*_t254*_t255*_t490*_t491*_t696 + 325.33617777777778*_hc0[1]*_t1*_t1627*_t254*_t255*_t490*_t491*_t63 + 164.02365629629631*_hc0[1]*_t1*_t243*_t266*_t479*_t63*gaa*gbb + 22.430352592592588*_hc0[1]*_t1*_t243*_t490*_t491*_t696*gaa + 22.430352592592588*_hc0[1]*_t1*_t254*_t255*_t479*_t696*gbb + 40.782459259259255*_hc0[2]*_t1609*_t254*_t255*_t490*_t491 + 20.561156543209872*_hc0[2]*_t243*_t256*_t479*gaa*gbb + 178.93489777777779*_hc0[2]*_t243*_t490*_t491*_t63*_t679*gaa + 178.93489777777776*_hc0[2]*_t254*_t255*_t479*_t63*_t679*gbb + 3.7383920987654311*_hc0[3]*_t1*_t243*_t266*_t490*_t491*gaa + 3.7383920987654311*_hc0[3]*_t1*_t254*_t255*_t266*_t479*gbb + 65.067235555555555*_hc0[3]*_t1*_t254*_t255*_t490*_t491*_t63*_t696 + 1.3594153086419749*_hc0[4]*_t254*_t255*_t490*_t491*_t679 + 130.13447111111111*_t1*_t254*_t255*_t490*_t491*_t696*_t719 - _t1619*_t2028 - _t1622*_t2028 - _t1629*_t2026 - _t1632*_t2026 - _t1635*_t2026 - _t1639*_t2026 - _t1841*_t2026 - _t1844*_t2027 - _t1848*_t2026 - _t1851*_t2026 - _t1852*_t2027 - 66.564460246913569*_t2020*_t2022 - 20.561156543209872*_t2021*_t267 - 328.04731259259262*_t2021*_t702 - 164.02365629629631*_t2021*_t706 - 66.564460246913569*_t2021*_t891 - 22.430352592592588*_t2023*_t2024 - 72.615774814814813*_t2024*_t2031 - 22.430352592592588*_t2025*_t269 - 132.02868148148144*_t2030*_t497 - 72.615774814814799*_t2032*_t269*_t712 - 36.307887407407406*_t2033*_t717 - 178.93489777777779*_t2033*_t723 - 59.644965925925931*_t2034*_t719 - 29.822482962962965*_t2035*_t63 - 36.307887407407399*_t2036*_t717 - 178.93489777777776*_t2036*_t723 - 59.644965925925924*_t2037*_t719 - 29.822482962962962*_t2038*_t63 - 130.13447111111111*_t2039*_t497 - 178.93489777777779*_t2041*_t267*_t497 - 178.93489777777776*_t2042*_t267*_t269 + 72.615774814814813*_t243*_t261*_t490*_t491*_t679*gaa + 72.615774814814799*_t254*_t255*_t261*_t479*_t679*gbb)) + 0.2e1*_t886 + 0.2e1*_t932 + 0.2e1*_t934 + 0.2e1*_t935 + 0.4e1*_t936 + 0.2e1*_t937 + 0.4e1*_t938 + 0.2e1*_t963 + 0.2e1*_t986;
  const double d4F_dna_dnb3 = 0.3e1*_t1082 + 0.3e1*_t1120 + 0.3e1*_t1121 + 0.3e1*_t1122 + 0.3e1*_t1123 + 0.3e1*_t1141 + 0.3e1*_t1158 + 0.3e1*_t1176 + _t1177*_t452 + _t1178*_t477 + _t1268 + _t2016*_t220 + _t6*(_t1119*_t2142 + _t1157*_t1211 + _t1175*_t1212 + _t1190*_t144 + _t1192*_t452 + _t1208*_t179 + _t1210*_t477 + _t1229*_t85 + _t1266*_t98 + _t1861*_t544 + _t2147*_t47 + _t2151*_t57 + _t64*(-_t1006*_t862 + _t1010*_t2084 + _t1010*_t2085 - _t1015*_t1257 - _t1025*_t2162 - _t1026*_t1257 - _t1028*_t1257 + _t1031*_t2155 + _t1037*_t2079 + _t1037*_t2080 + _t1037*_t2081 + _t1037*_t2082 + _t1043*_t1258*_t538 - _t1045*_t472*_t71 - _t1067*_t1996 - _t1067*_t1998 - _t1069*_t1996 - _t1069*_t1998 - _t1162*_t1255 - _t1162*_t1951 + _t1162*_t1967*_t1971 - _t1162*_t808 + _t1168*_t1966*_t1971 - _t1168*_t1995 - _t1169*_t1937 + _t1169*_t1976 - _t1170*_t1937 + _t1170*_t1976 - _t1171*_t1257 + _t1171*_t1789 - _t1172*_t1960*_t1964 + _t1172*_t1974 - _t1172*_t1993 - _t1172*_t1994 - _t1173*_t28 - _t1174*_t28 + _t1254*_t1785*_t538 - _t1254*_t1952 + _t1254*_t337*_t835 + _t1254*_t463 - _t1254*_t464 - _t1257*_t1936 - _t1259 - _t1260 - _t1261 - _t1262 - _t1263 - _t1265*_t71 - _t1265*_t835 - _t1725*_t859 + _t1729 - _t1746*_t868 - _t1768*_t2103 - _t1769*_t2103 + _t1783*(_t160*_t1969 - _t160*_t1970 + _t1781) + _t1788*_t456 + _t1788*_t471 - _t1793*_t392 - 0.524e3 / 0.27e2*_t1795 - 0.10e2 / 0.9e1*_t1796 - _t1802*_t1989*_t539 - _t1804*_t876 - _t1807*_t876 + _t1815*_t2111 + _t1815*_t2112 + _t1816*_t2125 + _t1821*_t2111 + _t1821*_t2112 + _t1822*_t2125 + 0.3e1*_t1910 + _t1911 + _t1913 + 0.96e2*_t1914 + _t1915 + _t1916 - _t1917*_t2074 - _t1918*_t2066 - _t1919*_t1920 - _t1922 - _t1924 - _t1925 + _t1926*_t380 + _t1927*_t2073 - _t1928 - _t1929 - _t1931 - _t1932*_t456 - _t1932*_t471 + _t1933*_t533 + _t1934*_t539 + _t1935 - _t1938*_t342 + _t1940 + 0.4e1*_t1941 + _t1942 - _t1944 + _t1945*_t2159 + _t1945*_t2160 - _t1947 - _t1949 - _t1956*_t2094 - _t1959*_t1964 - _t1960*_t2096 - _t1960*_t2097 - _t1960*_t2098 + _t1972*_t2100 - _t1977*_t1978 - _t1979*_t71 - _t1980*_t71 - _t1981*_t71 - 0.524e3 / 0.9e1*_t1982 - 0.10e2 / 0.3e1*_t1983 - _t1984*_t542 - _t1984*_t543 - _t1985*_t364 - _t1985*_t367 - _t1990*_t2122 - _t1991*_t470*_t538 - _t1992*_t539 - _t1997*_t364 - _t1997*_t367 - _t1999*_t2165 + _t2001*_t2108 + _t2001*_t2109 + _t2003*_t2108 + _t2003*_t2109 + _t2015 + 0.3e1*_t2064 - 0.360e3*_t2065 - 0.30e2*_t2077 - _t2120*_t538 - _t2147 - _t2151 + _t2155*_t327 - 0.288e3*_t2156 + _t2157*_t835 + 0.4e1*_t2158 - _t2161*_t456 - _t2161*_t471 - _t2162*_t832 - _t2163*_t458 - _t2164*_t458 - _t2166*_t461 - 0.4e1*_t460 - 0.4e1*_t473 + 0.24e2*_t541) + _t80*(390.40341333333333*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1195*_t1196*_t696*_t87*gaa + 84.718403950617272*_hc0[0]*_hc0[1]*_t1*_t1179*_t266*_t87*gaa*gbb + 132.02868148148147*_hc0[0]*_hc0[1]*_t1*_t1195*_t1196*_t1627*_t87*gaa + 217.84732444444438*_hc0[0]*_hc0[2]*_t1193*_t490*_t679*_t87*gaa + 26.40573629629629*_hc0[0]*_hc0[3]*_t1*_t1195*_t1196*_t696*_t87*gaa + 1073.6093866666665*_hc0[0]*_t1193*_t261*_t490*_t679*_t87*gaa + 79.217208888888877*_hc0[1]*_hc0[2]*_t1*_t1195*_t1196*_t696*_t87*gaa + 208.75738074074073*_hc0[1]*_t1*_t1179*_t266*_t63*_t87*gaa*gbb + 67.291057777777766*_hc0[1]*_t1*_t1193*_t490*_t696*_t87*gaa + 325.33617777777778*_hc0[1]*_t1*_t1195*_t1196*_t1627*_t63*_t87*gaa + 26.168744691358022*_hc0[2]*_t1179*_t256*_t87*gaa*gbb + 536.80469333333326*_hc0[2]*_t1193*_t490*_t63*_t679*_t87*gaa + 40.782459259259255*_hc0[2]*_t1195*_t1196*_t1609*_t87*gaa + 11.215176296296294*_hc0[3]*_t1*_t1193*_t266*_t490*_t87*gaa + 65.067235555555555*_hc0[3]*_t1*_t1195*_t1196*_t63*_t696*_t87*gaa + 1.3594153086419749*_hc0[4]*_t1195*_t1196*_t679*_t87*gaa + 130.13447111111111*_t1*_t1195*_t1196*_t696*_t719*_t87*gaa - _t1090*_t2131 + 217.84732444444438*_t1193*_t261*_t490*_t679*_t87*gaa - 67.291057777777766*_t1194*_t2023*_t87 - 536.80469333333326*_t1205*_t2141 - _t1619*_t2137 - _t1622*_t2137 - _t1629*_t2135 - _t1632*_t2135 - _t1635*_t2135 - _t1639*_t2135 - 130.13447111111111*_t1642*_t2135 - _t1841*_t2135 - _t1844*_t2136 - _t1846*_t2135 - _t1848*_t2135 - _t1851*_t2135 - _t1852*_t2136 - _t1856*_t2140 - _t1857*_t2138 - _t1859*_t2138 - 26.168744691358022*_t2130*_t2133 - _t2131*_t2132 - 417.51476148148146*_t2134*_t702 - 208.75738074074073*_t2134*_t706 - 217.84732444444438*_t2138*_t712 - 178.93489777777776*_t2139*_t719 - 89.467448888888882*_t2140*_t63));
  const double d4F_dnb4 = 0.4e1*_t1191 + 0.4e1*_t1209 + 0.4e1*_t1230 + 0.4e1*_t1247 + 0.4e1*_t1267 + 0.12e2*_t185*_t527 + 0.12e2*_t192*_t544 + 0.12e2*_t214*_t488 + 0.12e2*_t220*_t499 + _t6*(0.4e1*_t1190*_t214 + _t1208*_t2017 + _t1246*_t2018 + 0.4e1*_t1266*_t192 + _t2201*_t47 + _t2208*_t57 + 0.6e1*_t488*_t527 + 0.6e1*_t499*_t544 + _t62*(-49.501213827160491*_hc13[0]*_t2170 + 526.0488177777778*_hc13[0]*_t2171 - 36.554742518518509*_hc13[0]*_t2173 - 3.4814040493827152*_hc13[0]*_t2176 + 78.845724444444429*_hc13[0]*_t2178 + 59.134293333333325*_hc13[0]*_t2180 - 109.66422755555556*_hc13[1]*_hc13[2]*_t2172 + 206.97002666666663*_t1188*_t2172 + 620.91007999999988*_t1189*_t2172 - 92.90997056790124*_t2168*_t651 + 263.0244088888889*_t2169*_t56 + 22.68224*_t2169 + 140.13595555555554*_t2170*_t56 + 12.0848*_t2170 - 92.90997056790124*_t2171 + 103.48501333333331*_t2173*_t56 + 8.9241599999999988*_t2173 + 118.26858666666665*_t2175*_t2181 + 9.8557155555555536*_t2176*_t56 + 0.84991999999999979*_t2176 - 13.925616197530861*_t2178 - 10.444212148148146*_t2180) + _t64*(-_t1019*_t1172*_t1771 - _t1025*_t1772*_t539 + _t1031*_t2209 - _t1067*_t1806 - _t1067*_t1808 - _t1069*_t1806 - _t1069*_t1808 + _t1164*_t1730 - _t1169*_t1771 + _t1169*_t1789 - _t1170*_t1771 + _t1170*_t1789 - _t1171*_t153*_t1778 + _t1171*_t1790 - _t1172*_t1264*_t457 + _t1172*_t1786*_t2100 - _t1173*_t167 - _t1174*_t167 - _t1254*_t1811 + _t1256*_t2159 + _t1256*_t2160 + _t1258*_t1966*_t2101 - _t1265*_t2083 - _t151*_t2210 - _t161*_t2210 + _t1718 + _t1722*_t533 + _t1724 - _t1733 + _t1734*_t2074 + _t1736*_t2066 + _t1745 + _t1752*_t2088 - _t1765*_t2165 - _t1775*_t2163 - _t1775*_t2164 + _t1783*(_t160*_t1779 + _t1782) - _t1791*_t1978 - _t1797*_t542 - _t1797*_t543 + _t1799*_t2111 + _t1799*_t2112 + _t1801*_t2111 + _t1801*_t2112 + _t1816*_t2108 + _t1816*_t2109 + _t1820*_t2125 + _t1822*_t2108 + _t1822*_t2109 + _t1823*_t2125 + _t1829*_t2066 + _t1832 + 0.4e1*_t1910 - 0.576e3*_t1912 - 0.192e3*_t1914 - 0.8e1*_t1941 - 0.64e2*_t1948 + _t1968*_t2212 - 0.2096e4 / 0.27e2*_t1982 - 0.40e2 / 0.9e1*_t1983 - _t1991*_t457*_t539 - 0.480e3*_t2065 - 0.960e3*_t2075 - 0.40e2*_t2077 + _t2083*_t2157 - _t2119*_t2166 - 0.384e3*_t2156 + 0.8e1*_t2158 - _t2201 - _t2208 + _t2209*_t327 - _t2211*_t331 - _t2211*_t333 + _t2212*_t337 + _t2213*_t456 + _t2213*_t471 - _t2214*_t456 - _t2214*_t471 - 0.24e2*_t466*_t74) + _t80*(390.40341333333333*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t2184*_t2185*_t696 + 132.02868148148147*_hc0[0]*_hc0[1]*_t1*_t1627*_t2184*_t2185 + 538.56699654320983*_hc0[0]*_hc0[1]*_t1*_t2174*_t266*_t490 + 435.69464888888882*_hc0[0]*_hc0[2]*_t1195*_t2182*_t679 + 26.40573629629629*_hc0[0]*_hc0[3]*_t1*_t2184*_t2185*_t696 + 2147.218773333333*_hc0[0]*_t1195*_t2182*_t261*_t679 + 79.217208888888877*_hc0[1]*_hc0[2]*_t1*_t2184*_t2185*_t696 + 134.58211555555553*_hc0[1]*_t1*_t1195*_t2182*_t696 + 325.33617777777778*_hc0[1]*_t1*_t1627*_t2184*_t2185*_t63 + 111.21716493827161*_hc0[1]*_t1*_t2167*_t88*gbb + 1327.1004918518518*_hc0[1]*_t1*_t2174*_t266*_t490*_t63 + 1073.6093866666665*_hc0[2]*_t1195*_t2182*_t63*_t679 + 40.782459259259255*_hc0[2]*_t1609*_t2184*_t2185 + 166.35844839506171*_hc0[2]*_t2174*_t256*_t490 + 22.430352592592588*_hc0[3]*_t1*_t1195*_t2182*_t266 + 65.067235555555555*_hc0[3]*_t1*_t2184*_t2185*_t63*_t696 + 1.3594153086419749*_hc0[4]*_t2184*_t2185*_t679 + 130.13447111111111*_t1*_t2184*_t2185*_t696*_t719 - _t1089*_t2186 + 435.69464888888882*_t1195*_t2182*_t261*_t679 - _t1606*_t2183 - _t1614*_t2188 - _t1617*_t2190 - _t1619*_t2189 - _t1620*_t2188 - _t1622*_t2189 - _t1624*_t2191 - _t1625*_t2190 - _t1626*_t2175 - _t1629*_t2187 - _t1632*_t2187 - _t1633*_t2175 - _t1635*_t2187 - _t1636*_t2190 - _t1637*_t2175 - _t1639*_t2187 - _t1641*_t2189 - 130.13447111111111*_t1642*_t2187 - _t1643*_t2183 - _t1646*_t2193 - _t1647*_t2191 - _t1648*_t2183 - _t1649*_t2192 - _t1650*_t2183 - _t1651*_t2183 - _t1652*_t2193 - _t2186*_t891));
  const double d4F_dna3_dgaa = 0.3e1*_t1278 + 0.6e1*_t1279 + 0.3e1*_t1300 + 0.3e1*_t1302 + 0.3e1*_t1303 + _t2215*_t566 + _t6*(0.3e1*_t125*_t1277 + _t1299*_t1860 + _t2272*_t566 + _t228*_t762 + _t232*_t883 + 0.3e1*_t301*_t552 + _t55*(5.7116785185185188*_hc12[0]*_hc12[1]*_t223*_t662 + 19.419706962962962*_hc12[0]*_hc12[2]*_t659 + 10.770593777777776*_hc12[0]*_hc12[3]*_t42*_t664 + 1.3055265185185183*_hc12[0]*_hc12[4]*_t673*gaa - 29.567146666666662*_hc12[0]*_t1599*_t2216 - 22.175359999999998*_hc12[0]*_t1601*_t2216 + 32.311781333333329*_hc12[1]*_hc12[2]*_t42*_t664 + 5.2221060740740732*_hc12[1]*_hc12[3]*_t673*gaa - 182.94671999999997*_t1276*_t664 + 3.9165795555555549*_t1601*_t673*gaa - 44.350719999999995*_t1603*_t2216 - 3.6958933333333328*_t2217*_t46 - 0.31871999999999995*_t2217 - 16.169533333333334*_t2218*_t46 - 1.3944000000000001*_t2218 - 60.982239999999997*_t2219*_t668 - 30.491119999999999*_t2220*_t46 - 2.6294399999999998*_t2220 + 19.419706962962962*_t248*_t659 - 54.976413333333333*_t46*_t660 - 4.7409599999999994*_t660 - 109.95282666666667*_t667) + _t80*(_t1642*_t2252 + _t1850*_t2248 - _t2216*_t2221 + _t2216*_t2222 + _t2216*_t2223 + _t2216*_t2229 + _t2216*_t2230 + _t2216*_t2234 - _t2216*_t2238 - _t2216*_t2258 + _t2224*_t2225 - _t2225*_t2241 - _t2225*_t2246 - _t2225*_t2249 + _t2225*_t2253 + _t2225*_t2259 + _t2225*_t2264 + _t2225*_t2267 - 141.10565333333332*_t2225*_t688 - _t2226*_t2227 - _t2226*_t2228 + _t2226*_t2231 + _t2226*_t2235 + _t2226*_t2236 + _t2226*_t2237 + _t2226*_t2242 + _t2226*_t2245 + _t2226*_t2247 + _t2226*_t2250 - _t2226*_t2261 - _t2226*_t2266 - _t2226*_t2269 + _t2232*_t2233 + _t2232*_t2251 + _t2239*_t2240 - _t2239*_t2254 - _t2239*_t2257 - _t2243*_t2244 + _t2243*_t2262 - _t2248*_t2271 - _t2252*_t2263 + _t2255*_t2256 + _t2256*_t2270 - 141.10565333333332*_t677*_t907 - _t683 + _t694 + _t716));
  const double d4F_dna3_dgbb = 0.3e1*_t1319 + 0.3e1*_t1320 + 0.3e1*_t1321 + _t2215*_t584 + _t6*(_t1318*_t1860 + _t2272*_t584 + _t239*_t787 + _t241*_t883 + _t80*(-9.813279259259259*_hc0[2]*_t2274 + 78.284017777777791*_t1289*_t2274 + _t1642*_t2289 + 9.813279259259259*_t1839*_t3 + 201.30175999999997*_t1858*_t3 + _t2040*_t2275 - _t2227*_t2278 - _t2228*_t2278 + _t2231*_t2278 + _t2233*_t2280 + _t2235*_t2278 + _t2236*_t2278 + _t2237*_t2278 + _t2240*_t2282 + _t2242*_t2278 + _t2245*_t2278 + _t2247*_t2278 + _t2250*_t2278 + _t2251*_t2280 - _t2254*_t2282 - _t2257*_t2282 - _t2261*_t2278 - _t2263*_t2289 - _t2266*_t2278 - _t2269*_t2278 + 156.56803555555558*_t2274*_t270 + _t2275*_t894 + _t2276*_t2277 - _t2277*_t2283 - _t2277*_t2286 - _t2277*_t2288 + _t2277*_t2292 + _t2277*_t2294 + _t2278*_t2287 - _t2278*_t2296 - _t2279*_t688 + _t2279*_t712 - 31.769401481481484*_t2281*_t909 - 78.284017777777791*_t2281*_t921 - _t2284*_t2285 + _t2284*_t2293 + _t2290*_t2291 + _t2290*_t2295 - 81.69274666666665*_t3*_t679*_t690));
  const double d4F_dna2_dnb_dgaa = _t1304 + _t2316 + _t6*(_t1079*_t232 + _t1277*_t204 + _t1299*_t220 + _t1301*_t1338 + _t228*_t962 + _t2315*_t566 + _t403*_t601 + 0.2e1*_t438*_t552 + _t80*(11.139919999999998*_hc0[0]*_t2307 + 49.510755555555548*_t1284*_t1833*_t2029 + 48.800426666666667*_t1284*_t1838*_t689 + 164.70143999999999*_t1287*_t1833*_t267*_t685 - _t1833*_t2297*_t697 + _t1838*_t2297 - _t187*_t2298*_t2300 - _t2227*_t2301 - _t2228*_t2301 + _t2231*_t2301 + _t2233*_t2305 + _t2235*_t2301 + _t2237*_t2301 + _t2240*_t2309 + _t2242*_t2301 + _t2245*_t2301 + _t2247*_t2301 + _t2250*_t2301 + _t2251*_t2305 - _t2254*_t2309 - _t2257*_t2309 - _t2261*_t2301 - _t2266*_t2301 - _t2269*_t2301 + _t2287*_t2301 - _t2296*_t2301 - _t2299*_t688 + _t2299*_t712 - _t2301*_t2314 - _t2302*_t2303 - _t2302*_t2304 - _t2302*_t2306 + _t2302*_t2308 + _t2302*_t2311 + _t2302*_t2312 + _t2307*_t2313 + _t261*_t896 - _t890 + _t893 + _t900 + _t902 + _t906 - _t911 - _t923));
  const double d4F_dna2_dnb_dgbb = _t1322 + _t2330 + _t6*(_t1079*_t241 + _t1301*_t1357 + _t1318*_t220 + _t2315*_t584 + _t239*_t985 + _t319*_t611 + _t403*_t619 + _t80*(4.5384859259259258*_hc0[0]*_t2328 - _t1083*_t2317 + 8.4113822222222208*_t2023*_t2319 + 49.510755555555548*_t2030*_t617 + 48.800426666666667*_t2039*_t617 + 67.100586666666672*_t2041*_t618 - _t2227*_t2324 - _t2228*_t2324 + _t2231*_t2324 + _t2233*_t2326 + _t2235*_t2324 + _t2237*_t2324 + _t2240*_t2329 + _t2242*_t2324 + _t2245*_t2324 + _t2247*_t2324 + _t2250*_t2324 + _t2251*_t2326 - _t2254*_t2329 - _t2257*_t2329 - _t2261*_t2324 - _t2266*_t2324 - _t2269*_t2324 + _t2287*_t2324 - _t2296*_t2324 + 22.366862222222224*_t2310*_t2321 - _t2314*_t2324 + _t2318*_t892 + _t2318*_t899 + _t2318*_t905 - _t2318*_t910 - _t2318*_t922 - 27.230915555555555*_t2319*_t2323 + _t2320*_t901 - _t2321*_t2325 - 8.4113822222222208*_t2321*_t697 - 134.20117333333334*_t2321*_t704 + 13.615457777777777*_t2321*_t717 - _t2322*_t688 + _t2322*_t712 - _t2327*_t708 + _t2327*_t723 + 11.183431111111112*_t2328*_t63 + _t243*_t894*_t895 + _t898 - _t904 - _t908 - _t912 - _t914 - _t915 - _t917 + _t918 + _t920 + _t924 + _t925 + _t927 + _t929 + _t930));
  const double d4F_dna_dnb2_dgaa = _t1378 + _t2316 + _t6*(_t1140*_t228 + _t1175*_t232 + _t1338*_t1375 + _t1373*_t179 + _t2315*_t601 + _t514*_t552 + _t544*_t566 + _t80*(4.5384859259259249*_hc0[0]*_t2338 - _t1085*_t887 + _t1088 + _t1091 + _t1093 + _t1094 + _t1096 - _t1098 + _t1100 - _t1101 - _t1103 - _t1104 - _t1106 - _t1107 - _t1108 + _t1109 + _t1111 - _t1113 + _t1114 + _t1115 + _t1116 + _t1117 + _t1118 + _t2025*_t2331 - _t2032*_t2331*_t697 + 67.100586666666658*_t2042*_t565 - _t2227*_t2334 - _t2228*_t2334 + _t2231*_t2334 + _t2233*_t2336 + _t2235*_t2334 + _t2236*_t2334 + _t2237*_t2334 + _t2240*_t2339 + _t2242*_t2334 + _t2245*_t2334 + _t2247*_t2334 + _t2250*_t2334 + _t2251*_t2336 - _t2254*_t2339 - _t2257*_t2339 - _t2261*_t2334 - _t2266*_t2334 - _t2269*_t2334 + _t2287*_t2334 - _t2296*_t2334 - _t2300*_t2332*_t479 + 22.36686222222222*_t2310*_t2335 - _t2314*_t2334 - _t2325*_t2335 - _t2333*_t688 + _t2333*_t712 + _t2334*_t2340 - 134.20117333333332*_t2335*_t704 + 13.615457777777774*_t2335*_t717 - _t2337*_t708 + _t2337*_t723 + 11.18343111111111*_t2338*_t63));
  const double d4F_dna_dnb2_dgbb = _t1400 + _t2330 + _t6*(_t1157*_t239 + _t1175*_t241 + _t1357*_t1375 + _t1387*_t144 + _t1389*_t452 + _t1396*_t179 + _t2315*_t619 + _t544*_t584 + _t80*(11.139919999999996*_hc0[0]*_t2347 - _t1083*_t1084 + _t1086*_t2022 + _t1087*gaa + _t1095*_t2344 + _t1099*_t2344 - _t1102*gaa - _t1112*_t2344 + 164.70143999999999*_t1393*_t2141*_t267 + 20.646119999999996*_t2023*_t2341 - _t2227*_t2345 - _t2228*_t2345 + _t2231*_t2345 + _t2233*_t2346 + _t2235*_t2345 + _t2236*_t2345 + _t2237*_t2345 + _t2240*_t2348 + _t2242*_t2345 + _t2245*_t2345 + _t2247*_t2345 + _t2250*_t2345 + _t2251*_t2346 - _t2254*_t2348 - _t2257*_t2348 - _t2261*_t2345 - _t2266*_t2345 - _t2269*_t2345 + _t2287*_t2345 - _t2296*_t2345 - _t2303*_t2342 - _t2304*_t2342 - _t2306*_t2342 + _t2308*_t2342 + _t2311*_t2342 + _t2312*_t2342 + _t2313*_t2347 - _t2314*_t2345 - 66.839519999999993*_t2323*_t2341 + _t2340*_t2345 - 20.646119999999996*_t2342*_t697 - _t2343*_t688 + _t2343*_t712 + _t2344*_t899));
  const double d4F_dnb3_dgaa = 0.3e1*_t1374 + 0.3e1*_t1376 + 0.3e1*_t1377 + _t2349*_t601 + _t6*(_t1229*_t228 + _t1266*_t232 + _t1373*_t2142 + _t2363*_t601 + _t80*(_t1090*_t2352 + _t1642*_t2361 + _t2132*_t2352 + _t2133*_t2351 - _t2227*_t2354 - _t2228*_t2354 + _t2231*_t2354 + _t2233*_t2357 + _t2235*_t2354 + _t2236*_t2354 + _t2237*_t2354 + _t2240*_t2359 + _t2242*_t2354 + _t2245*_t2354 + _t2247*_t2354 + _t2250*_t2354 + _t2251*_t2357 - _t2254*_t2359 - _t2257*_t2359 - _t2261*_t2354 - _t2263*_t2361 - _t2266*_t2354 - _t2269*_t2354 + _t2276*_t2353 - _t2283*_t2353 - _t2285*_t2360 - _t2286*_t2353 + _t2287*_t2354 - _t2288*_t2353 + _t2291*_t2362 + _t2292*_t2353 + _t2293*_t2360 + _t2294*_t2353 + _t2295*_t2362 - _t2296*_t2354 - _t2351*_t407 - _t2352*_t909*gbb + 201.30175999999997*_t2353*_t721 + 156.56803555555558*_t2355*_t702 - _t2356*_t688 - _t2356*_t691 + _t2356*_t712 + _t2358*_t706 - _t2358*_t921));
  const double d4F_dnb3_dgbb = 0.3e1*_t1388 + 0.3e1*_t1397 + 0.3e1*_t1398 + 0.3e1*_t1399 + 0.6e1*_t214*_t611 + _t2349*_t619 + _t6*(_t1246*_t239 + _t1266*_t241 + 0.3e1*_t1387*_t214 + _t1396*_t2142 + _t2363*_t619 + 0.3e1*_t527*_t611 + _t62*(5.7116785185185188*_hc13[0]*_hc13[1]*_t1182*_t234 + 19.419706962962962*_hc13[0]*_hc13[2]*_t1179 + 10.770593777777776*_hc13[0]*_hc13[3]*_t1184*_t44 + 1.3055265185185183*_hc13[0]*_hc13[4]*_t1193*gbb - 29.567146666666662*_hc13[0]*_t2177*_t2364 - 22.175359999999998*_hc13[0]*_t2179*_t2364 + 32.311781333333329*_hc13[1]*_hc13[2]*_t1184*_t44 + 5.2221060740740732*_hc13[1]*_hc13[3]*_t1193*gbb + 19.419706962962962*_t1179*_t484 - 54.976413333333333*_t1180*_t56 - 4.7409599999999994*_t1180 - 182.94671999999997*_t1184*_t1386 - 109.95282666666667*_t1187 - 60.982239999999997*_t1188*_t2367 + 3.9165795555555549*_t1193*_t2179*gbb - 44.350719999999995*_t2181*_t2364 - 3.6958933333333328*_t2365*_t56 - 0.31871999999999995*_t2365 - 16.169533333333334*_t2366*_t56 - 1.3944000000000001*_t2366 - 30.491119999999999*_t2368*_t56 - 2.6294399999999998*_t2368) + _t80*(-_t1198 + _t1202 + _t1207 + _t1642*_t2375 - _t2221*_t2364 + _t2222*_t2364 + _t2223*_t2364 + _t2224*_t2369 - _t2227*_t2370 - _t2228*_t2370 + _t2229*_t2364 + _t2230*_t2364 + _t2231*_t2370 + _t2233*_t2372 + _t2234*_t2364 + _t2235*_t2370 + _t2236*_t2370 + _t2237*_t2370 - _t2238*_t2364 + _t2240*_t2373 - _t2241*_t2369 + _t2242*_t2370 - _t2244*_t2374 + _t2245*_t2370 - _t2246*_t2369 + _t2247*_t2370 - _t2249*_t2369 + _t2250*_t2370 + _t2251*_t2372 + _t2253*_t2369 - _t2254*_t2373 + _t2255*_t2376 - _t2257*_t2373 - _t2258*_t2364 + _t2259*_t2369 - _t2261*_t2370 + _t2262*_t2374 - _t2263*_t2375 + _t2264*_t2369 - _t2266*_t2370 + _t2267*_t2369 - _t2269*_t2370 + _t2270*_t2376 + _t2287*_t2370 - _t2296*_t2370 - _t2371*_t688 - _t2371*_t691));
  const double d4F_dna2_dgaa2 = 0.2e1*_t1408 + 0.2e1*_t1437 + 0.2e1*_t1438 + 0.2e1*_t1439 + _t6*(0.2e1*_t125*_t1407 + _t1301*_t1436 + _t301*_t631 + _t403*_t640 + _t55*(-0.48957244444444437*_hc12[0]*_t2377 + 8.3157599999999992*_hc12[0]*_t2379 + 0.85675177777777778*_hc12[0]*_t2380 - 2.325469111111111*_hc12[0]*_t2382 - 6.9764073333333325*_hc12[2]*_t1273*_t224 - _t1269*_t2383 + 4.8508599999999999*_t1270*_t628 + 2.42543*_t1271*_t628 + 39.499859999999998*_t1273*_t1405 + 16.631519999999998*_t1603*_t255 + 1.3859599999999999*_t2377*_t46 + 0.11951999999999999*_t2377 + _t2378*_t251 - 1.9582897777777775*_t2378 - 1.4687173333333332*_t2379 - 2.42543*_t2380*_t46 - 0.20916000000000001*_t2380 + 13.16662*_t2381*_t668 + 6.58331*_t2382*_t46 + 0.56772*_t2382 - _t2383*_t249 + 0.20916000000000001*_t244*_t628) + _t80*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t2391*_t254*_t696 + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1627*_t2391*_t254 + 23.517608888888887*_hc0[0]*_hc0[1]*_t1*_t255*_t266 + 39.918046666666662*_hc0[0]*_hc0[2]*_t1284*_t679*gaa + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t2391*_t254*_t696 + 196.72672*_hc0[0]*_t1284*_t261*_t679*gaa - _hc0[0]*_t2392*_t2405 + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t2391*_t254*_t696 + 12.330321666666665*_hc0[1]*_t1*_t1284*_t696*gaa + 45.750399999999999*_hc0[1]*_t1*_t1627*_t2391*_t254*_t63 + 57.950506666666669*_hc0[1]*_t1*_t255*_t266*_t63 + 98.36336*_hc0[2]*_t1284*_t63*_t679*gaa + 5.7350333333333321*_hc0[2]*_t1609*_t2391*_t254 + 7.2643755555555547*_hc0[2]*_t255*_t256 + 2.0550536111111106*_hc0[3]*_t1*_t1284*_t266*gaa + 9.1500799999999991*_hc0[3]*_t1*_t2391*_t254*_t63*_t696 + 0.19116777777777774*_hc0[4]*_t2391*_t254*_t679 + 18.300159999999998*_t1*_t2391*_t254*_t696*_t719 + 39.918046666666662*_t1284*_t261*_t679*gaa - _t2255*_t2384 - _t2384*_t2390 - _t2385*_t2386 - _t2385*_t2400 - _t2385*_t2404 - _t2385*_t2414 - _t2385*_t2415 - _t2387*_t257 - _t2388*_t255 - _t2389*_t257 - _t2392*_t2393 - _t2392*_t2396 - _t2392*_t2399 - _t2392*_t2406 - _t2392*_t2408 - _t2392*_t2409 - _t2392*_t2410 - _t2392*_t2411 - _t2394*_t2395 - _t2394*_t2412 - _t2397*_t2398 - _t2397*_t2413 - _t2401*_t2407 - _t2402*_t2403 - _t2402*_t2416));
  const double d4F_dna2_dgaa_dgbb = 0.2e1*_t1451 + 0.2e1*_t1452 + _t6*(_t1301*_t1450 + _t403*_t644 + _t80*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1284*_t254*_t3*_t696 + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1284*_t1627*_t254*_t3 + 6.8077288888888887*_hc0[0]*_hc0[1]*_t1*_t243*_t266*_t3 + 25.064819999999997*_hc0[0]*_hc0[2]*_t255*_t3*_t679*gaa + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t1284*_t254*_t3*_t696 - _hc0[0]*_t2405*_t2418 + 123.52607999999999*_hc0[0]*_t255*_t261*_t3*_t679*gaa + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t1284*_t254*_t3*_t696 + 45.750399999999999*_hc0[1]*_t1*_t1284*_t1627*_t254*_t3*_t63 + 16.775146666666668*_hc0[1]*_t1*_t243*_t266*_t3*_t63 + 7.7422949999999986*_hc0[1]*_t1*_t255*_t3*_t696*gaa + 5.7350333333333321*_hc0[2]*_t1284*_t1609*_t254*_t3 + 2.1028455555555552*_hc0[2]*_t243*_t256*_t3 + 61.763039999999997*_hc0[2]*_t255*_t3*_t63*_t679*gaa + 9.1500799999999991*_hc0[3]*_t1*_t1284*_t254*_t3*_t63*_t696 + 1.2903824999999998*_hc0[3]*_t1*_t255*_t266*_t3*gaa + 0.19116777777777774*_hc0[4]*_t1284*_t254*_t3*_t679 + 18.300159999999998*_t1*_t1284*_t254*_t3*_t696*_t719 - _t1308 - _t1309 - _t1312 - _t1313 - _t1315 - _t2393*_t2418 - _t2395*_t2419 - _t2396*_t2418 - _t2399*_t2418 - _t2406*_t2418 - _t2408*_t2418 - _t2409*_t2418 - _t2410*_t2418 - _t2411*_t2418 - _t2412*_t2419 - _t2417*_t2422 - _t2417*_t2426 - 7.7422949999999986*_t2417*_t680 - _t2420*_t2421 - _t2421*_t2428 - _t2423*_t2427 - _t2424*_t2425 - _t2424*_t2430 - _t2429*_t721 - _t2429*_t723 + 25.064819999999997*_t255*_t261*_t3*_t679*gaa));
  const double d4F_dna2_dgbb2 = 0.2e1*_t1472 + 0.2e1*_t1473 + 0.2e1*_t1474 + _t6*(_t1301*_t1471 + _t319*_t653 + _t403*_t657 + _t80*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t254*_t255*_t654*_t696 + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1627*_t254*_t255*_t654 + 10.211593333333333*_hc0[0]*_hc0[2]*_t243*_t654*_t679*gaa + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t254*_t255*_t654*_t696 - _hc0[0]*_t2405*_t2432 + 50.32544*_hc0[0]*_t243*_t261*_t654*_t679*gaa + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t254*_t255*_t654*_t696 + 45.750399999999999*_hc0[1]*_t1*_t1627*_t254*_t255*_t63*_t654 + 3.1542683333333326*_hc0[1]*_t1*_t243*_t654*_t696*gaa + 5.7350333333333321*_hc0[2]*_t1609*_t254*_t255*_t654 + 25.16272*_hc0[2]*_t243*_t63*_t654*_t679*gaa + 0.5257113888888888*_hc0[3]*_t1*_t243*_t266*_t654*gaa + 9.1500799999999991*_hc0[3]*_t1*_t254*_t255*_t63*_t654*_t696 + 0.19116777777777774*_hc0[4]*_t254*_t255*_t654*_t679 + 18.300159999999998*_t1*_t254*_t255*_t654*_t696*_t719 - 3.1542683333333326*_t2023*_t2431 - 10.211593333333333*_t2031*_t2431 - 25.16272*_t2041*_t2439 - _t2320*_t2439*_t2440 - _t2393*_t2432 - _t2395*_t2433 - _t2396*_t2432 - _t2399*_t2432 - _t2406*_t2432 - _t2408*_t2432 - _t2409*_t2432 - _t2410*_t2432 - _t2411*_t2432 - _t2412*_t2433 - _t2420*_t2434 - _t2428*_t2434 + 10.211593333333333*_t243*_t261*_t654*_t679*gaa - _t2435*_t2442 - _t2436*_t2441 - _t2437*_t2438 - _t2437*_t2443));
  const double d4F_dna_dnb_dgaa2 = _t1440 + _t1497 + _t6*(_t1407*_t204 + _t1436*_t220 + _t1493*_t179 + _t438*_t631 + _t477*_t640 + _t80*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1411*_t187*_t696*gaa*gbb + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1411*_t1627*_t187*gaa*gbb + 14.853226666666664*_hc0[0]*_hc0[2]*_t187*_t554*_t679*gbb + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t1411*_t187*_t696*gaa*gbb + 73.200639999999993*_hc0[0]*_t187*_t261*_t554*_t679*gbb + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t1411*_t187*_t696*gaa*gbb + 45.750399999999999*_hc0[1]*_t1*_t1411*_t1627*_t187*_t63*gaa*gbb + 4.588026666666666*_hc0[1]*_t1*_t187*_t554*_t696*gbb + 5.7350333333333321*_hc0[2]*_t1411*_t1609*_t187*gaa*gbb + 36.600319999999996*_hc0[2]*_t187*_t554*_t63*_t679*gbb + 9.1500799999999991*_hc0[3]*_t1*_t1411*_t187*_t63*_t696*gaa*gbb + 0.76467111111111097*_hc0[3]*_t1*_t187*_t266*_t554*gbb + 0.19116777777777774*_hc0[4]*_t1411*_t187*_t679*gaa*gbb + 18.300159999999998*_t1*_t1411*_t187*_t696*_t719*gaa*gbb - 4.588026666666666*_t1837*_t2444 + 14.853226666666664*_t187*_t261*_t554*_t679*gbb - _t2393*_t2445 - _t2406*_t2445 - _t2408*_t2445 - _t2409*_t2445 - _t2411*_t2445 - 14.853226666666664*_t2444*_t2453 - _t2445*_t2449 - _t2446*_t2447 - _t2446*_t2448 - _t2446*_t2450 - _t2446*_t2452 - _t2446*_t2461 - _t2446*_t2462 - _t2446*_t2463*_t261 - _t2454*_t2466 - _t2455*_t2464 - _t2456*_t2457 - _t2456*_t2467 - _t2458*_t2459 - _t2459*_t2465));
  const double d4F_dna_dnb_dgaa_dgbb = _t1453 + _t1505 + _t6*(_t1450*_t220 + _t1502*_t179 + _t477*_t644 + _t80*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t554*_t613*_t696*gaa*gbb + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1627*_t554*_t613*gaa*gbb + 4.9510755555555548*_hc0[0]*_hc0[1]*_t1*_t187*_t266*_t87 + 7.4266133333333322*_hc0[0]*_hc0[2]*_t187*_t554*_t679*gaa + 7.4266133333333322*_hc0[0]*_hc0[2]*_t613*_t679*_t87*gbb + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t554*_t613*_t696*gaa*gbb + 36.600319999999996*_hc0[0]*_t187*_t261*_t554*_t679*gaa - _hc0[0]*_t2405*_t2468 + 36.600319999999996*_hc0[0]*_t261*_t613*_t679*_t87*gbb + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t554*_t613*_t696*gaa*gbb + 45.750399999999999*_hc0[1]*_t1*_t1627*_t554*_t613*_t63*gaa*gbb + 12.200106666666667*_hc0[1]*_t1*_t187*_t266*_t63*_t87 + 2.294013333333333*_hc0[1]*_t1*_t187*_t554*_t696*gaa + 2.294013333333333*_hc0[1]*_t1*_t613*_t696*_t87*gbb + 5.7350333333333321*_hc0[2]*_t1609*_t554*_t613*gaa*gbb + 1.5293422222222219*_hc0[2]*_t187*_t256*_t87 + 18.300159999999998*_hc0[2]*_t187*_t554*_t63*_t679*gaa + 18.300159999999998*_hc0[2]*_t613*_t63*_t679*_t87*gbb + 0.38233555555555548*_hc0[3]*_t1*_t187*_t266*_t554*gaa + 0.38233555555555548*_hc0[3]*_t1*_t266*_t613*_t87*gbb + 9.1500799999999991*_hc0[3]*_t1*_t554*_t613*_t63*_t696*gaa*gbb + 0.19116777777777774*_hc0[4]*_t554*_t613*_t679*gaa*gbb + 18.300159999999998*_t1*_t554*_t613*_t696*_t719*gaa*gbb - _t1325 - _t1327 - _t1330 - _t1331 - _t1333 - _t1334 - _t1335 - _t1337 - _t1346 - _t1348 - _t1349 - _t1350 - _t1351 - _t1352 - _t1353 - _t1354 - _t1355 - _t1356 + 7.4266133333333322*_t187*_t261*_t554*_t679*gaa - _t2393*_t2468 - _t2395*_t2469 - _t2396*_t2468 - _t2399*_t2468 - _t2406*_t2468 - _t2408*_t2468 - _t2409*_t2468 - _t2410*_t2468 - _t2411*_t2468 - _t2412*_t2469 - _t2449*_t2468 - _t2468*_t2470 + 7.4266133333333322*_t261*_t613*_t679*_t87*gbb - _t413 - _t415 - _t417));
  const double d4F_dna_dnb_dgbb2 = _t1475 + _t1527 + _t6*(_t144*_t1512 + _t1471*_t220 + _t1523*_t179 + _t452*_t653 + _t477*_t657 + _t80*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1515*_t696*_t87*gaa*gbb + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1515*_t1627*_t87*gaa*gbb + 14.853226666666664*_hc0[0]*_hc0[2]*_t613*_t679*_t87*gaa + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t1515*_t696*_t87*gaa*gbb + 73.200639999999993*_hc0[0]*_t261*_t613*_t679*_t87*gaa + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t1515*_t696*_t87*gaa*gbb + 45.750399999999999*_hc0[1]*_t1*_t1515*_t1627*_t63*_t87*gaa*gbb + 4.588026666666666*_hc0[1]*_t1*_t613*_t696*_t87*gaa + 5.7350333333333321*_hc0[2]*_t1515*_t1609*_t87*gaa*gbb + 36.600319999999996*_hc0[2]*_t613*_t63*_t679*_t87*gaa + 9.1500799999999991*_hc0[3]*_t1*_t1515*_t63*_t696*_t87*gaa*gbb + 0.76467111111111097*_hc0[3]*_t1*_t266*_t613*_t87*gaa + 0.19116777777777774*_hc0[4]*_t1515*_t679*_t87*gaa*gbb + 18.300159999999998*_t1*_t1515*_t696*_t719*_t87*gaa*gbb - _t1517*_t2463*_t2478 - 4.588026666666666*_t2023*_t2471 - 14.853226666666664*_t2031*_t2471 - _t2393*_t2472 - _t2406*_t2472 - _t2408*_t2472 - _t2409*_t2472 - _t2411*_t2472 - _t2447*_t2473 - _t2448*_t2473 - _t2449*_t2472 - _t2450*_t2473 - _t2452*_t2473 - _t2457*_t2476 - _t2458*_t2477 - _t2461*_t2473 - _t2462*_t2473 - _t2464*_t2475 - _t2465*_t2477 - _t2466*_t2474 - _t2467*_t2476 + 14.853226666666664*_t261*_t613*_t679*_t87*gaa));
  const double d4F_dnb2_dgaa2 = 0.2e1*_t1494 + 0.2e1*_t1495 + 0.2e1*_t1496 + _t6*(_t1375*_t1493 + _t514*_t631 + _t544*_t640 + _t80*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t490*_t491*_t632*_t696 + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1627*_t490*_t491*_t632 + 10.211593333333333*_hc0[0]*_hc0[2]*_t479*_t632*_t679*gbb + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t490*_t491*_t632*_t696 - _hc0[0]*_t2405*_t2480 + 50.32544*_hc0[0]*_t261*_t479*_t632*_t679*gbb + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t490*_t491*_t632*_t696 + 45.750399999999999*_hc0[1]*_t1*_t1627*_t490*_t491*_t63*_t632 + 3.1542683333333326*_hc0[1]*_t1*_t479*_t632*_t696*gbb + 5.7350333333333321*_hc0[2]*_t1609*_t490*_t491*_t632 + 25.16272*_hc0[2]*_t479*_t63*_t632*_t679*gbb + 0.5257113888888888*_hc0[3]*_t1*_t266*_t479*_t632*gbb + 9.1500799999999991*_hc0[3]*_t1*_t490*_t491*_t63*_t632*_t696 + 0.19116777777777774*_hc0[4]*_t490*_t491*_t632*_t679 + 18.300159999999998*_t1*_t490*_t491*_t632*_t696*_t719 - 3.1542683333333326*_t1837*_t2479 - _t2393*_t2480 - _t2395*_t2481 - _t2396*_t2480 - _t2399*_t2480 - _t2406*_t2480 - _t2408*_t2480 - _t2409*_t2480 - _t2410*_t2480 - _t2411*_t2480 - _t2412*_t2481 - _t2438*_t2484 - _t2440*_t2485 - _t2441*_t2483 - _t2442*_t2482 - _t2443*_t2484 - _t2449*_t2480 - 10.211593333333333*_t2453*_t2479 - _t2470*_t2480 - 25.16272*_t2485*_t685 + 10.211593333333333*_t261*_t479*_t632*_t679*gbb));
  const double d4F_dnb2_dgaa_dgbb = 0.2e1*_t1503 + 0.2e1*_t1504 + _t6*(_t1375*_t1502 + _t544*_t644 + _t80*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1391*_t2*_t490*_t696 + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1391*_t1627*_t2*_t490 + 6.8077288888888887*_hc0[0]*_hc0[1]*_t1*_t2*_t266*_t479 + 25.064819999999997*_hc0[0]*_hc0[2]*_t2*_t491*_t679*gbb + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t1391*_t2*_t490*_t696 + 123.52608000000001*_hc0[0]*_t2*_t261*_t491*_t679*gbb - _hc0[0]*_t2405*_t2487 + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t1391*_t2*_t490*_t696 + 45.750399999999999*_hc0[1]*_t1*_t1391*_t1627*_t2*_t490*_t63 + 16.775146666666668*_hc0[1]*_t1*_t2*_t266*_t479*_t63 + 7.7422949999999986*_hc0[1]*_t1*_t2*_t491*_t696*gbb + 5.7350333333333321*_hc0[2]*_t1391*_t1609*_t2*_t490 + 2.1028455555555552*_hc0[2]*_t2*_t256*_t479 + 61.763040000000004*_hc0[2]*_t2*_t491*_t63*_t679*gbb + 9.1500799999999991*_hc0[3]*_t1*_t1391*_t2*_t490*_t63*_t696 + 1.2903824999999998*_hc0[3]*_t1*_t2*_t266*_t491*gbb + 0.19116777777777774*_hc0[4]*_t1391*_t2*_t490*_t679 + 18.300159999999998*_t1*_t1391*_t2*_t490*_t696*_t719 - _t1365 - _t1366 - _t1368 - _t1369 - _t1370 + 25.064819999999997*_t2*_t261*_t491*_t679*gbb - _t2393*_t2487 - _t2395*_t2488 - _t2396*_t2487 - _t2399*_t2487 - _t2406*_t2487 - _t2408*_t2487 - _t2409*_t2487 - _t2410*_t2487 - _t2411*_t2487 - _t2412*_t2488 - _t2422*_t2486 - _t2425*_t2490 - _t2426*_t2486 - _t2427*_t2489 - _t2430*_t2490 - _t2449*_t2487 - _t2470*_t2487 - 7.7422949999999995*_t2486*_t680 - _t2491*_t721 - _t2491*_t723));
  const double d4F_dnb2_dgbb2 = 0.2e1*_t1513 + 0.2e1*_t1524 + 0.2e1*_t1525 + 0.2e1*_t1526 + _t6*(_t1375*_t1523 + 0.2e1*_t1512*_t214 + _t527*_t653 + _t544*_t657 + _t62*(-0.48957244444444437*_hc13[0]*_t2492 + 8.3157599999999992*_hc13[0]*_t2494 + 0.85675177777777778*_hc13[0]*_t2495 - 2.325469111111111*_hc13[0]*_t2497 - 6.9764073333333325*_hc13[2]*_t1383*_t235 + 13.16662*_t1188*_t2496 - _t1379*_t2498 + 4.8508599999999999*_t1380*_t650 + 2.42543*_t1381*_t650 + 39.499859999999998*_t1383*_t1510 + 16.631519999999998*_t2181*_t491 + 1.3859599999999999*_t2492*_t56 + 0.11951999999999999*_t2492 + _t2493*_t487 - 1.9582897777777775*_t2493 - 1.4687173333333332*_t2494 - 2.42543*_t2495*_t56 - 0.20916000000000001*_t2495 + 6.58331*_t2497*_t56 + 0.56772*_t2497 - _t2498*_t485 + 0.20916000000000001*_t480*_t650) + _t80*(54.900479999999995*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t2501*_t490*_t696 + 18.566533333333332*_hc0[0]*_hc0[1]*_t1*_t1627*_t2501*_t490 + 23.517608888888887*_hc0[0]*_hc0[1]*_t1*_t266*_t491 + 39.918046666666662*_hc0[0]*_hc0[2]*_t1391*_t679*gbb + 3.7133066666666661*_hc0[0]*_hc0[3]*_t1*_t2501*_t490*_t696 + 196.72672*_hc0[0]*_t1391*_t261*_t679*gbb - _hc0[0]*_t2405*_t2502 + 11.139919999999998*_hc0[1]*_hc0[2]*_t1*_t2501*_t490*_t696 + 12.330321666666665*_hc0[1]*_t1*_t1391*_t696*gbb + 45.750399999999999*_hc0[1]*_t1*_t1627*_t2501*_t490*_t63 + 57.950506666666669*_hc0[1]*_t1*_t266*_t491*_t63 + 98.36336*_hc0[2]*_t1391*_t63*_t679*gbb + 5.7350333333333321*_hc0[2]*_t1609*_t2501*_t490 + 7.2643755555555547*_hc0[2]*_t256*_t491 + 2.0550536111111106*_hc0[3]*_t1*_t1391*_t266*gbb + 9.1500799999999991*_hc0[3]*_t1*_t2501*_t490*_t63*_t696 + 0.19116777777777774*_hc0[4]*_t2501*_t490*_t679 + 18.300159999999998*_t1*_t2501*_t490*_t696*_t719 + 39.918046666666662*_t1391*_t261*_t679*gbb - _t2255*_t2499 - _t2386*_t2500 - _t2387*_t492 - _t2388*_t491 - _t2389*_t492 - _t2390*_t2499 - _t2393*_t2502 - _t2395*_t2503 - _t2396*_t2502 - _t2399*_t2502 - _t2400*_t2500 - _t2403*_t2505 - _t2404*_t2500 - _t2406*_t2502 - _t2407*_t2504 - _t2408*_t2502 - _t2409*_t2502 - _t2410*_t2502 - _t2411*_t2502 - _t2412*_t2503 - _t2414*_t2500 - _t2415*_t2500 - _t2416*_t2505 - _t2449*_t2502 - _t2470*_t2502));
  const double d4F_dna_dgaa3 = _t1555 + _t6*(_t125*_t1540 + _t1554*_t179 + _t55*(0.55076899999999995*_hc12[0]*_hc12[1]*_t1528*_t82 + 0.18358966666666665*_hc12[0]*_hc12[4]*_t554*_t628 + 3.1184099999999999*_hc12[0]*_t1531*_t248*_t87 - 3.1184099999999999*_hc12[0]*_t1601*_t2507 + 0.7343586666666666*_hc12[1]*_hc12[3]*_t554*_t628 + 1.559205*_hc12[2]*_t1531*_t46*_t87 + 0.13446*_hc12[2]*_t1531*_t87 - _t1531*_t226*_t547 - 0.55076899999999995*_t1531*_t548 - _t1599*_t2507*_t549 + 0.55076899999999995*_t1601*_t554*_t628 - 6.2368199999999998*_t1603*_t2507 - _t227*_t2506 - 0.13446*_t2506 - 0.51973499999999995*_t2508*_t46 - 0.044819999999999999*_t2508) + _t80*(-_t1411*_t2520 + _t1411*_t2531 + _t1411*_t2540 + _t1412*_t2509 - _t1412*_t2515 - _t1412*_t2522 - _t1423*_t2521 + _t1423*_t2539 + _t230*_t2530 - _t230*_t2542 + _t231*_t2530 - _t231*_t2542 - _t2510*_t2511 - _t2510*_t2523 - _t2512*_t2513 - _t2512*_t2514 + _t2512*_t2516 + _t2512*_t2519 + _t2512*_t2524 + _t2512*_t2525 + _t2512*_t2532 + _t2512*_t2534 + _t2512*_t2535 + _t2512*_t2536 + _t2512*_t2538 - _t2512*_t2543 - _t2512*_t2545 - _t2512*_t2546 + _t2517*_t2518 + _t2517*_t2537 + _t2521*_t2533 + _t2526*_t2527 - _t2526*_t2541 + _t2528*_t2529 + _t2528*_t2544 - _t2533*_t2539));
  const double d4F_dna_dgaa2_dgbb = _t1562 + _t6*(_t1561*_t179 + _t80*(_t1442*_t2547 - _t1442*_t2548 - _t1442*_t2552 - _t1442*_t2555 - _t1442*_t2558 - _t1442*_t2559 + _t1442*_t2562 + _t1442*_t2565 + _t1442*_t2572 + _t1442*_t2575 - _t230*_t2574 - _t231*_t2574 - _t2513*_t2549 + _t2516*_t2549 + _t2521*_t2566 + _t2524*_t2549 + _t2532*_t2549 + _t2534*_t2549 + _t2536*_t2549 - _t2539*_t2566 - _t2543*_t2549 - _t2545*_t2549 - _t2546*_t2549 - _t2549*_t2573 - _t2550*_t2551 + _t2550*_t2553 + _t2550*_t2554 + _t2550*_t2560 + _t2550*_t2561 + _t2550*_t2567 + _t2550*_t2568 + _t2550*_t2570 - _t2556*_t2557 + _t2556*_t2571 + _t2563*_t2564 + _t2563*_t2576));
  const double d4F_dna_dgaa_dgbb2 = _t1568 + _t6*(_t1567*_t179 + _t80*(_t1455 - _t1456 - _t1457 - _t1458 - _t1460 - _t1461 - _t1462 + _t1463 + _t1465 + _t1466 + _t1467 + _t1468 + _t1469 + _t1470 - _t230*_t2581 - _t231*_t2581 - _t2513*_t2577 - _t2514*_t2577 + _t2516*_t2577 + _t2518*_t2578 + _t2519*_t2577 + _t2521*_t2580 + _t2524*_t2577 + _t2525*_t2577 + _t2532*_t2577 + _t2534*_t2577 + _t2535*_t2577 + _t2536*_t2577 + _t2537*_t2578 + _t2538*_t2577 - _t2539*_t2580 - _t2543*_t2577 - _t2545*_t2577 - _t2546*_t2577 - _t2573*_t2577 + _t2577*_t2579));
  const double d4F_dna_dgbb3 = _t1588 + _t6*(_t144*_t1581 + _t1587*_t179 + _t80*(-_t230*_t2586 - _t231*_t2586 + 6.8625600000000002*_t2478*_t2585 - _t2513*_t2582 + _t2516*_t2582 + _t2521*_t2584 + _t2524*_t2582 + _t2532*_t2582 + _t2534*_t2582 + _t2536*_t2582 - _t2539*_t2584 - _t2546*_t2582 - _t2551*_t2583 + _t2553*_t2583 + _t2554*_t2583 + _t2560*_t2583 + _t2561*_t2583 + _t2567*_t2583 + _t2568*_t2583 - _t2573*_t2582 - _t2587*_t2588 - _t2588*_t2589));
  const double d4F_dnb_dgaa3 = _t1555 + _t6*(_t1540*_t204 + _t1554*_t220 + _t80*(_t1833*_t2569*_t2593 - _t230*_t2594 - _t231*_t2594 - _t2513*_t2590 + _t2516*_t2590 + _t2521*_t2592 + _t2524*_t2590 + _t2532*_t2590 + _t2534*_t2590 + _t2536*_t2590 - _t2539*_t2592 - _t2546*_t2590 - _t2551*_t2591 + _t2553*_t2591 + _t2554*_t2591 + _t2560*_t2591 + _t2561*_t2591 + _t2567*_t2591 + _t2568*_t2591 - _t2573*_t2590 - _t2587*_t2595 - _t2589*_t2595));
  const double d4F_dnb_dgaa2_dgbb = _t1562 + _t6*(_t1561*_t220 + _t80*(_t1477 - _t1478 - _t1479 - _t1480 - _t1482 - _t1483 - _t1484 + _t1485 + _t1487 + _t1488 + _t1489 + _t1490 + _t1491 + _t1492 - _t230*_t2599 - _t231*_t2599 - _t2513*_t2596 - _t2514*_t2596 + _t2516*_t2596 + _t2518*_t2597 + _t2519*_t2596 + _t2521*_t2598 + _t2524*_t2596 + _t2525*_t2596 + _t2532*_t2596 + _t2534*_t2596 + _t2535*_t2596 + _t2536*_t2596 + _t2537*_t2597 + _t2538*_t2596 - _t2539*_t2598 - _t2543*_t2596 - _t2545*_t2596 - _t2546*_t2596 - _t2573*_t2596 + _t2579*_t2596));
  const double d4F_dnb_dgaa_dgbb2 = _t1568 + _t6*(_t1567*_t220 + _t80*(_t1498*_t2547 - _t1498*_t2548 - _t1498*_t2552 - _t1498*_t2555 - _t1498*_t2558 - _t1498*_t2559 + _t1498*_t2562 + _t1498*_t2565 + _t1498*_t2572 + _t1498*_t2575 - _t230*_t2605 - _t231*_t2605 - _t2513*_t2600 + _t2516*_t2600 + _t2521*_t2604 + _t2524*_t2600 + _t2532*_t2600 + _t2534*_t2600 + _t2536*_t2600 - _t2539*_t2604 - _t2543*_t2600 - _t2545*_t2600 - _t2546*_t2600 - _t2551*_t2601 + _t2553*_t2601 + _t2554*_t2601 - _t2557*_t2602 + _t2560*_t2601 + _t2561*_t2601 + _t2564*_t2603 + _t2567*_t2601 + _t2568*_t2601 + _t2570*_t2601 + _t2571*_t2602 - _t2573*_t2600 + _t2576*_t2603));
  const double d4F_dnb_dgbb3 = _t1588 + _t6*(_t1581*_t214 + _t1587*_t220 + _t62*(0.55076899999999995*_hc13[0]*_hc13[1]*_t1569*_t182 + 0.18358966666666665*_hc13[0]*_hc13[4]*_t613*_t650 + 3.1184099999999999*_hc13[0]*_t1572*_t187*_t484 - 3.1184099999999999*_hc13[0]*_t2179*_t2607 + 0.7343586666666666*_hc13[1]*_hc13[3]*_t613*_t650 + 1.559205*_hc13[2]*_t1572*_t187*_t56 + 0.13446*_hc13[2]*_t1572*_t187 - _t1572*_t237*_t606 - 0.55076899999999995*_t1572*_t607 - _t2177*_t2607*_t608 + 0.55076899999999995*_t2179*_t613*_t650 - 6.2368199999999998*_t2181*_t2607 - _t238*_t2606 - 0.13446*_t2606 - 0.51973499999999995*_t2608*_t56 - 0.044819999999999999*_t2608) + _t80*(-_t1515*_t2520 + _t1515*_t2531 + _t1515*_t2540 + _t1516*_t2509 - _t1516*_t2515 - _t1516*_t2522 - _t1520*_t2521 + _t1520*_t2539 + _t230*_t2614 - _t230*_t2616 + _t231*_t2614 - _t231*_t2616 - _t2511*_t2609 - _t2513*_t2610 - _t2514*_t2610 + _t2516*_t2610 + _t2518*_t2611 + _t2519*_t2610 + _t2521*_t2615 - _t2523*_t2609 + _t2524*_t2610 + _t2525*_t2610 + _t2527*_t2612 + _t2529*_t2613 + _t2532*_t2610 + _t2534*_t2610 + _t2535*_t2610 + _t2536*_t2610 + _t2537*_t2611 + _t2538*_t2610 - _t2539*_t2615 - _t2541*_t2612 - _t2543*_t2610 + _t2544*_t2613 - _t2545*_t2610 - _t2546*_t2610));
  const double d4F_dgaa4 = _t6*(_t55*(1.559205*_hc12[0]*_hc12[1]*_hc12[3]*_t1531*_t632 + 1.032691875*_hc12[0]*_hc12[1]*_t2617*_t43 + 0.41307674999999999*_hc12[0]*_hc12[3]*_t1528*_t1534 - 0.068846124999999994*_hc12[0]*_hc12[4]*_t2623 + 1.1694037499999999*_hc12[0]*_t1531*_t1601*_t632 + 5.8470187499999993*_hc12[0]*_t2*_t248*_t2619 + 1.2392302499999999*_hc12[1]*_hc12[2]*_t1528*_t1534 + 2.3388074999999997*_hc12[2]*_t1531*_t248*_t632 + 2.9235093749999996*_hc12[2]*_t2*_t2619*_t46 + 0.25211249999999996*_hc12[2]*_t2*_t2619 + 0.19490062499999999*_hc12[4]*_t1531*_t46*_t632 + 0.0168075*_hc12[4]*_t1531*_t632 - 7.0164224999999991*_t1529*_t1538 - _t1539*_t2621 - 0.27538449999999998*_t1599*_t2623 - 0.206538375*_t1601*_t2623 - 1.032691875*_t248*_t2622 - 2.9235093749999996*_t2618*_t46 - 0.25211249999999996*_t2618 - 2.3388074999999997*_t2620*_t668 - 0.10084499999999999*_t2621 - 1.032691875*_t2622*_t629) + _t80*(7.7203799999999996*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t2624*_t696 + 2.6109187499999997*_hc0[0]*_hc0[1]*_t1*_t1627*_t2624 + 0.52218374999999995*_hc0[0]*_hc0[3]*_t1*_t2624*_t696 + 1.5665512499999998*_hc0[1]*_hc0[2]*_t1*_t2624*_t696 + 6.4336500000000001*_hc0[1]*_t1*_t1627*_t2624*_t63 + 0.80648906249999996*_hc0[2]*_t1609*_t2624 + 1.2867299999999999*_hc0[3]*_t1*_t2624*_t63*_t696 + 0.02688296875*_hc0[4]*_t2624*_t679 + 2.5734599999999999*_t1*_t2624*_t696*_t719 - _t1630*_t2624*_t2636 - _t2624*_t2635 - _t2625*_t2632 - _t2625*_t2637 - _t2626*_t2627 - _t2626*_t2639 - _t2628*_t2631 - _t2628*_t2633 - _t2628*_t2640 - _t2628*_t2642 - _t2629*_t2630 - _t2629*_t2634 - _t2629*_t2638));
  const double d4F_dgaa3_dgbb = _t2649*(7.7203799999999996*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1541*_t3*_t696 + 2.6109187499999997*_hc0[0]*_hc0[1]*_t1*_t1541*_t1627*_t3 + 0.52218374999999995*_hc0[0]*_hc0[3]*_t1*_t1541*_t3*_t696 + 1.5665512499999998*_hc0[1]*_hc0[2]*_t1*_t1541*_t3*_t696 + 6.4336500000000001*_hc0[1]*_t1*_t1541*_t1627*_t3*_t63 + 0.80648906249999996*_hc0[2]*_t1541*_t1609*_t3 + 1.2867299999999999*_hc0[3]*_t1*_t1541*_t3*_t63*_t696 + 0.02688296875*_hc0[4]*_t1541*_t3*_t679 + 2.5734599999999999*_t1*_t1541*_t3*_t696*_t719 - _t1630*_t2636*_t2643 - _t2593*_t2641*_t3 - _t2627*_t2644 - _t2630*_t2646 - _t2631*_t2645 - _t2633*_t2645 - _t2634*_t2646 - _t2635*_t2643 - _t2638*_t2646 - _t2639*_t2644 - _t2640*_t2645 - _t2643*_t2647 - _t2643*_t2648);
  const double d4F_dgaa2_dgbb2 = _t2649*(7.7203799999999996*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t632*_t654*_t696 + 2.6109187499999997*_hc0[0]*_hc0[1]*_t1*_t1627*_t632*_t654 + 0.52218374999999995*_hc0[0]*_hc0[3]*_t1*_t632*_t654*_t696 - _hc0[0]*_t2634*_t2653 - 0.087030625*_hc0[0]*_t2652 + 1.5665512499999998*_hc0[1]*_hc0[2]*_t1*_t632*_t654*_t696 + 6.4336500000000001*_hc0[1]*_t1*_t1627*_t63*_t632*_t654 + 0.80648906249999996*_hc0[2]*_t1609*_t632*_t654 + 1.2867299999999999*_hc0[3]*_t1*_t63*_t632*_t654*_t696 + 0.02688296875*_hc0[4]*_t632*_t654*_t679 + 2.5734599999999999*_t1*_t632*_t654*_t696*_t719 - _t1630*_t2636*_t2650 - 1.2867299999999999*_t1850*_t2650 - _t2627*_t2651 - _t2631*_t2653 - _t2633*_t2653 - _t2635*_t2650 - _t2639*_t2651 - _t2641*_t2650*_t680 - _t2647*_t2650 - _t2648*_t2650 - 0.21445500000000001*_t2652*_t63);
  const double d4F_dgaa_dgbb3 = _t2649*(7.7203799999999996*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t1582*_t2*_t696 + 2.6109187499999997*_hc0[0]*_hc0[1]*_t1*_t1582*_t1627*_t2 + 0.52218374999999995*_hc0[0]*_hc0[3]*_t1*_t1582*_t2*_t696 + 1.5665512499999998*_hc0[1]*_hc0[2]*_t1*_t1582*_t2*_t696 + 6.4336500000000001*_hc0[1]*_t1*_t1582*_t1627*_t2*_t63 + 0.80648906249999996*_hc0[2]*_t1582*_t1609*_t2 + 1.2867299999999999*_hc0[3]*_t1*_t1582*_t2*_t63*_t696 + 0.02688296875*_hc0[4]*_t1582*_t2*_t679 + 2.5734599999999999*_t1*_t1582*_t2*_t696*_t719 - _t1630*_t2636*_t2654 - _t2*_t2585*_t2641 - _t2627*_t2655 - _t2630*_t2657 - _t2631*_t2656 - _t2633*_t2656 - _t2634*_t2657 - _t2635*_t2654 - _t2638*_t2657 - _t2639*_t2655 - _t2640*_t2656 - _t2647*_t2654 - _t2648*_t2654);
  const double d4F_dgbb4 = _t6*(_t62*(1.559205*_hc13[0]*_hc13[1]*_hc13[3]*_t1572*_t654 + 1.032691875*_hc13[0]*_hc13[1]*_t2658*_t45 + 0.41307674999999999*_hc13[0]*_hc13[3]*_t1569*_t1575 - 0.068846124999999994*_hc13[0]*_hc13[4]*_t2664 + 1.1694037499999999*_hc13[0]*_t1572*_t2179*_t654 + 5.8470187499999993*_hc13[0]*_t2660*_t3*_t484 + 1.2392302499999999*_hc13[1]*_hc13[2]*_t1569*_t1575 + 2.3388074999999997*_hc13[2]*_t1572*_t484*_t654 + 2.9235093749999996*_hc13[2]*_t2660*_t3*_t56 + 0.25211249999999996*_hc13[2]*_t2660*_t3 + 0.19490062499999999*_hc13[4]*_t1572*_t56*_t654 + 0.0168075*_hc13[4]*_t1572*_t654 - 2.3388074999999997*_t1188*_t2661 - 7.0164224999999991*_t1570*_t1579 - _t1580*_t2662 - 0.27538449999999998*_t2177*_t2664 - 0.206538375*_t2179*_t2664 - 2.9235093749999996*_t2659*_t56 - 0.25211249999999996*_t2659 - 0.10084499999999999*_t2662 - 1.032691875*_t2663*_t484 - 1.032691875*_t2663*_t651) + _t80*(7.7203799999999996*_hc0[0]*_hc0[1]*_hc0[2]*_t1*_t2665*_t696 + 2.6109187499999997*_hc0[0]*_hc0[1]*_t1*_t1627*_t2665 + 0.52218374999999995*_hc0[0]*_hc0[3]*_t1*_t2665*_t696 + 1.5665512499999998*_hc0[1]*_hc0[2]*_t1*_t2665*_t696 + 6.4336500000000001*_hc0[1]*_t1*_t1627*_t2665*_t63 + 0.80648906249999996*_hc0[2]*_t1609*_t2665 + 1.2867299999999999*_hc0[3]*_t1*_t2665*_t63*_t696 + 0.02688296875*_hc0[4]*_t2665*_t679 + 2.5734599999999999*_t1*_t2665*_t696*_t719 - _t1630*_t2636*_t2665 - _t2627*_t2667 - _t2630*_t2669 - _t2631*_t2668 - _t2632*_t2666 - _t2633*_t2668 - _t2634*_t2669 - _t2635*_t2665 - _t2637*_t2666 - _t2638*_t2669 - _t2639*_t2667 - _t2640*_t2668 - _t2642*_t2668));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
#endif
#endif
}
#endif