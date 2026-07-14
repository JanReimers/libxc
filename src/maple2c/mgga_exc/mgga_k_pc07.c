/*
  Generated from python/mgga_exc/mgga_k_pc07.py via
  python/libxc_codegen.py with Python 3.14.6, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_k_pc07
*/

#ifndef _MGGA_K_PC07_KERNEL_BODY
#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);
  out[2] = d2f_dz2;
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
  const double _t11 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t12 = _t5 + 0.1e1;
  const double _t13 = _t10*_t11/_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t10*(_t11 * _t11)/(_t12 * _t12);
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*_t9, _t10*_t6);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t1, _t2*(_t9 * _t9), _t10*(_t6 * _t6));
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t13*n);
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t13*_t7 + _t13);
  out[4] = d2f_dz_dn;
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t14*(n * n) - _t14*n);
  out[5] = d2f_dz2;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_fab0(const xc_func_type *p, double z, double *out) {
  const mgga_k_pc07_params *params = (const mgga_k_pc07_params *)(p->params);

  const double _t1 = params->pc07_a/z;
  const double _t2 = exp(-_t1);
  const double _t3 = params->pc07_a - z;
  const double _t4 = params->pc07_a/_t3;
  const double _t5 = exp(-_t4);
  const double _t6 = _t2 + _t5;
  const double _t7 = pow(_t6, -params->pc07_b);
  const double _t8 = _t5 + 0.1e1;
  const double _t9 = pow(_t8, params->pc07_b);
  const double _t10 = exp(-_t1*params->pc07_b);
  const double _t11 = _t10*_t7*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.1e1 / (z * z));
  const double _t13 = (0.1e1 / (_t3 * _t3));
  const double _t14 = _t5*params->pc07_a;
  const double _t15 = _t13*_t14;
  const double _t16 = (0.1e1 / (_t8));
  const double _t17 = _t11*params->pc07_b;
  const double _t18 = _t16*_t17;
  const double _t19 = -_t12*_t2*params->pc07_a + _t15;
  const double _t20 = -_t19;
  const double _t21 = (0.1e1 / (_t6));
  const double _t22 = _t17*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.2e1/(z * z * z);
  const double _t24 = ((params->pc07_a) * (params->pc07_a));
  const double _t25 = ((params->pc07_b) * (params->pc07_b));
  const double _t26 = (0.1e1 / (z * z * z * z));
  const double _t27 = 0.2e1*_t14/(_t3 * _t3 * _t3);
  const double _t28 = (0.1e1 / (_t8 * _t8));
  const double _t29 = exp(-0.2e1*_t4);
  const double _t30 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t31 = _t24*_t30;
  const double _t32 = 0.2e1*_t11*_t12*_t25;
#endif

  const double f = _t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*_t12*_t7*_t9*params->pc07_a*params->pc07_b - _t15*_t18 - _t20*_t22;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_t10*_t13*_t16*_t20*_t21*_t25*_t5*_t7*_t9*params->pc07_a + _t10*_t16*_t24*_t30*_t5*_t7*_t9*params->pc07_b + _t10*(_t20 * _t20)*_t25*pow(_t6, -params->pc07_b - 0.2e1)*_t9 + _t10*_t24*_t25*_t26*_t7*_t9 + _t10*_t24*_t25*_t28*_t29*_t30*_t7*_t9 - _t13*_t16*_t24*_t32*_t5 - _t17*_t19*_t20/(_t6 * _t6) - _t17*_t23*params->pc07_a - _t17*_t28*_t29*_t31 - _t18*_t27 - _t20*_t21*_t32*params->pc07_a - _t22*(-_t2*_t23*params->pc07_a + _t2*_t24*_t26 - _t27 + _t31*_t5);
  out[2] = d2f_dz2;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_fab(const xc_func_type *p, double z, double *out) {
  const mgga_k_pc07_params *params = (const mgga_k_pc07_params *)(p->params);

  const double _t1 = (0.39e2 / 0.40e2)*params->pc07_a;
  const double _t2 = (0.1e1 / 0.40e2)*params->pc07_a;
  const double _t3 = _t2 > z;
  const double _t4 = my_piecewise3(_t3, _t2, z);
  const double _t5 = _t1 > _t4;
  const double _t6 = z <= _t2;
  const double _t7 = z >= _t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = my_piecewise3(_t5, my_piecewise3(_t3, 0, 0.1e1), 0);
#endif
  double _hc0[3];
  pc07_fab0(p, my_piecewise3(_t5, _t4, _t1), _hc0);

  const double f = my_piecewise5(_t6, 0, _t7, 0.1e1, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t6, 0, _t7, 0, _hc0[1]*_t8);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise5(_t6, 0, _t7, 0, _hc0[2]*(_t8 * _t8));
  out[2] = d2f_dz2;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_Delta(const xc_func_type *p, double x, double u, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (x * x);
  const double _t5 = (0.1e1 / 0.5184e4)*_t3*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / 0.2916e4)*_t3;
  const double _t7 = (0.1e1 / 0.2592e4)*_t3;
  const double _t8 = _t7*x;
#endif

  const double f = (0.1e1 / 0.5832e4)*_t3*(u * u) + (0.1e1 / 0.17496e5)*_t3*(x * x * x * x) - _t5*u;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = -_t5 + _t6*u;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _t6;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.4374e4)*_t1*_t2*(x * x * x) - _t8*u;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = -_t8;
  out[4] = d2f_dx_du;
  const double d2f_dx2 = (0.1e1 / 0.1458e4)*_t1*_t2*_t4 - _t7*u;
  out[5] = d2f_dx2;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_f_W(const xc_func_type *p, double x, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.5e1 / 0.36e2)*_t1;
#endif

  const double f = (0.5e1 / 0.72e2)*_t1*(x * x);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t2*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t2;
  out[2] = d2f_dx2;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_GE4(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[6];
  pc07_Delta(p, x, u, _hc0);
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.54e2)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.5e1 / 0.324e3)*_t1;
#endif

  const double f = _hc0[0] + (0.5e1 / 0.648e3)*_t1*(x * x) + _t2*u + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc0[1] + _t2;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc0[2];
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[3] + _t3*x;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = _hc0[4];
  out[4] = d2f_dx_du;
  const double d2f_dx2 = _hc0[5] + _t3;
  out[5] = d2f_dx2;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_S(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[3];
  pc07_f_W(p, x, _hc0);
  double _hc1[6];
  pc07_Delta(p, x, u, _hc1);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = _t1*_t3 + 0.1e1;
  const double _t5 = sqrt(_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t3*_t6;
  const double _t8 = _hc1[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = ((_hc1[1]) * (_hc1[1]));
  const double _t10 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t11 = _t1/(_t2 * _t2 * _t2 * _t2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t13 = _t1*_t12;
  const double _t14 = _hc0[1]*_t13 - _hc1[0]*_hc1[3]*_t3;
  const double _t15 = -_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc1[0]*_t3;
  const double _t17 = _t10*_t15;
  const double _t18 = _hc0[1]*_hc1[0]*_t12;
#endif

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc1[1]*_t8;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc1[2]*_t8 - _t10*_t11*_t9 + _t7*_t9;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t15*_t6;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = -_hc1[1]*_t16*_t17 + _t6*(_hc1[1]*_hc1[3]*_t3 - 0.2e1*_hc1[1]*_t18 + _hc1[4]*_t16);
  out[4] = d2f_dx_du;
  const double d2f_dx2 = _t14*_t17 + _t6*(0.3e1*((_hc0[1]) * (_hc0[1]))*_t11 - _hc0[2]*_t13 + ((_hc1[3]) * (_hc1[3]))*_t3 - 0.4e1*_hc1[3]*_t18 + _hc1[5]*_t16);
  out[5] = d2f_dx2;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_B(const xc_func_type *p, double x, double u, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.54e2)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.10e2 / 0.81e2)*_t1;
#endif

  const double f = -0.5e1 / 0.81e2*_t1*(x * x) + _t2*u + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _t2;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t3*x;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[4] = d2f_dx_du;
  const double d2f_dx2 = -_t3;
  out[5] = d2f_dx2;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_z(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[6];
  pc07_S(p, x, u, _hc0);
  double _hc1[3];
  pc07_f_W(p, x, _hc1);
  double _hc2[6];
  pc07_GE4(p, x, u, _hc2);
  double _hc3[6];
  pc07_B(p, x, u, _hc3);
  double _hc4[6];
  pc07_Delta(p, x, u, _hc4);
  const double _t1 = 0.2e1*_hc3[0];
  const double _t2 = _hc3[0] + _hc4[0];
  const double _t3 = 0.2e1*_hc1[0];
  const double _t4 = ((_hc4[0]) * (_hc4[0]));
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = _t3 + 0.1e1;
  const double _t8 = _t6*_t7;
  const double _t9 = ((_hc3[0]) * (_hc3[0])) + _hc4[0]*_t1 + _t2*_t3 + _t4*_t8;
  const double _t10 = (0.1e1 / ((_hc0[0])));
  const double _t11 = _hc0[0]*_hc1[0] + _hc2[0];
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t15 = _t12*_t14;
  const double _t16 = _t15*_t9;
  const double _t17 = 0.2e1*_hc4[0];
  const double _t18 = _hc3[1] + _hc4[1];
  const double _t19 = _t17*_t8;
  const double _t20 = _hc3[1]*_t1 + _hc3[1]*_t17 + _hc4[1]*_t1 + _hc4[1]*_t19 + _t18*_t3;
  const double _t21 = -_hc0[1]*_hc1[0] - _hc2[1];
  const double _t22 = (0.1e1 / (_t11 * _t11));
  const double _t23 = _t10*_t22;
  const double _t24 = _t23*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = 0.2e1*_t9;
  const double _t26 = _t12*_t25/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t27 = _hc0[1]*_t15;
  const double _t28 = 0.2e1*_t20;
  const double _t29 = _t14*_t22;
  const double _t30 = _hc0[1]*_t29;
  const double _t31 = _t21*_t23;
  const double _t32 = _t21*_t9;
  const double _t33 = _t10/(_t11 * _t11 * _t11);
  const double _t34 = _t33*(-_hc0[1]*_t3 - 0.2e1*_hc2[1]);
  const double _t35 = 0.4e1*_hc4[1];
  const double _t36 = 0.2e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = _hc0[0]*_hc1[1];
  const double _t38 = -_hc0[3]*_hc1[0] - _hc2[3] - _t37;
  const double _t39 = _hc3[3] + _hc4[3];
  const double _t40 = 0.2e1*_hc1[1];
  const double _t41 = _t4*_t6;
  const double _t42 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t43 = _t4*_t42;
  const double _t44 = _t43*_t7;
  const double _t45 = _hc3[3]*_t1 + _hc3[3]*_t17 + _hc4[3]*_t1 + _hc4[3]*_t19 + _t2*_t40 + _t3*_t39 + _t40*_t41 - _t40*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _hc0[3]*_t15;
  const double _t47 = _hc0[3]*_t29;
  const double _t48 = _t38*_t9;
  const double _t49 = _t23*_t38;
  const double _t50 = 0.2e1*_hc3[1];
  const double _t51 = 0.2e1*_hc4[1];
  const double _t52 = _hc1[1]*_hc4[0];
  const double _t53 = _t52*_t6;
  const double _t54 = _t42*_t52*_t7;
  const double _t55 = 0.2e1*_t45;
  const double _t56 = 0.2e1*_hc1[2];
  const double _t57 = 0.8e1*_hc4[3];
  const double _t58 = ((_hc1[1]) * (_hc1[1]));
#endif

  const double f = _t13*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = -_hc0[1]*_t16 + _t13*_t20 + _t21*_t24;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = ((_hc0[1]) * (_hc0[1]))*_t26 - _hc0[2]*_t16 + _t13*(0.2e1*((_hc3[1]) * (_hc3[1])) + _hc3[1]*_t35 + ((_hc4[1]) * (_hc4[1]))*_t36 + _hc4[2]*_t1 + _hc4[2]*_t19 + _hc4[2]*_t3) - _t21*_t25*_t30 + _t24*(-_hc0[2]*_hc1[0] - _hc2[2]) - _t27*_t28 + _t28*_t31 + _t32*_t34;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[3]*_t16 + _t13*_t45 + _t24*_t38;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = _hc0[1]*_hc0[3]*_t26 - _hc0[4]*_t16 + _t13*(_hc3[3]*_t50 + _hc3[3]*_t51 + _hc4[3]*_t50 + _hc4[3]*_t51*_t8 + _hc4[4]*_t1 + _hc4[4]*_t19 + _hc4[4]*_t3 + _t18*_t40 + _t35*_t53 - _t35*_t54) - _t20*_t46 + _t20*_t49 + _t24*(-_hc0[1]*_hc1[1] - _hc0[4]*_hc1[0] - _hc2[4]) - _t27*_t45 - _t30*_t48 + _t31*_t45 - _t32*_t47 + _t34*_t48;
  out[4] = d2f_dx_du;
  const double d2f_dx2 = ((_hc0[3]) * (_hc0[3]))*_t26 - _hc0[5]*_t16 + _t13*(0.4e1*_hc1[1]*_t39 + 0.2e1*((_hc3[3]) * (_hc3[3])) + 0.4e1*_hc3[3]*_hc4[3] + _hc3[5]*_t1 + _hc3[5]*_t17 + ((_hc4[3]) * (_hc4[3]))*_t36 + _hc4[5]*_t1 + _hc4[5]*_t19 + _t2*_t56 + _t3*(_hc3[5] + _hc4[5]) + 0.6e1*_t4*_t58*_t7/(_t5 * _t5 * _t5 * _t5) + _t41*_t56 - 0.8e1*_t43*_t58 - _t44*_t56 + _t53*_t57 - _t54*_t57) + _t24*(-_hc0[0]*_hc1[2] - _hc0[3]*_t40 - _hc0[5]*_hc1[0] - _hc2[5]) - _t25*_t38*_t47 + _t33*_t48*(-_hc0[3]*_t3 - 0.2e1*_hc2[3] - 0.2e1*_t37) - _t46*_t55 + _t49*_t55;
  out[5] = d2f_dx2;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_alpha(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[6];
  pc07_z(p, x, u, _hc0);
  double _hc1[3];
  pc07_fab(p, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc0[0]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]));
  const double _t3 = 0.2e1*_hc1[1];
  const double _t4 = _hc0[0]*_hc1[2];
  const double _t5 = _hc0[1]*_hc0[3];
  const double _t6 = ((_hc0[3]) * (_hc0[3]));
#endif

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc0[1]*_hc1[0] + _hc0[1]*_t1;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc0[2]*_hc1[0] + _hc0[2]*_t1 + _t2*_t3 + _t2*_t4;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[3]*_hc1[0] + _hc0[3]*_t1;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = _hc0[4]*_hc1[0] + _hc0[4]*_t1 + _t3*_t5 + _t4*_t5;
  out[4] = d2f_dx_du;
  const double d2f_dx2 = _hc0[5]*_hc1[0] + _hc0[5]*_t1 + _t3*_t6 + _t4*_t6;
  out[5] = d2f_dx2;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_f(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[6];
  pc07_alpha(p, x, u, _hc0);
  double _hc1[3];
  pc07_f_W(p, x, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc0[1];
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc0[2];
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[3] + _hc1[1];
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = _hc0[4];
  out[4] = d2f_dx_du;
  const double d2f_dx2 = _hc0[5] + _hc1[2];
  out[5] = d2f_dx2;
#endif
}

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1_n5_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z - p->zeta_threshold + 0.1e1;
  const double _t2 = _t1 <= 0;
  const double _t3 = _t1 > 0;
  const double _t4 = my_piecewise3(_t3, z, p->zeta_threshold - 0.1e1);
  const double _t5 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t3, 0.1e1, 0);
  const double _t7 = _t4 + 0.1e1;
  const double _t8 = _t5 + 0.1e1;
#endif

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1, _t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*_t6*_t8/_t7);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.10e2 / 0.9e1)*(_t6 * _t6)*_t8/(_t7 * _t7));
  out[2] = d2f_dz2;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_k_pc07_params *params = (const mgga_k_pc07_params *)(p->params);

  double _hc0[3];
  opz_pow_n_m1_n5_3(p, 0.1e1 - p->zeta_threshold, _hc0);
  const double _t1 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t2 = sqrt(sigma_ss);
  const double _t3 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t4 = -p->dens_threshold + n_s <= 0;
  const double _t5 = (POW_1_3(n_s) * POW_1_3(n_s));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = (M_PI * M_CBRTPI);
  const double _t8 = _hc0[0] + 0.1e1;
  const double _t9 = _t6*_t7*_t8;
  const double _t10 = (0.3e1 / 0.20e2)*_t9;
  const double _t11 = _t10*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t15 = (0.1e1 / (_t2));
  const double _t16 = (0.3e1 / 0.40e2)*_t9;
  const double _t19 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (0.1e1 / (n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = (0.1e1 / (POW_1_3(n_s)));
  const double _t23 = (0.1e1 / 0.10e2)*_t9;
  const double _t24 = (0.5e1 / 0.3e1)*_t14;
  const double _t26 = (0.4e1 / 0.3e1)*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t33 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t34 = _t24*lapl_s;
  const double _t35 = _t19*_t26;
#endif
  double _hc1[6];
  pc07_f(p, _t1*_t2, _t3*lapl_s, _hc1);
  const double _t12 = my_piecewise3(_t4, 0, _hc1[0]*_t11);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = my_piecewise3(_t4, 0, _hc1[1]*_t10/n_s);
  const double _t17 = _hc1[3]/_t5;
  const double _t18 = my_piecewise3(_t4, 0, _t15*_t16*_t17);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc1[4]*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _hc1[1]*_t24;
  const double _t27 = _hc1[3]*_t19;
  const double _t28 = -_t25*lapl_s - _t26*_t27;
  const double _t29 = my_piecewise3(_t4, 0, _hc1[0]*_t22*_t23 + _t11*_t28);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _hc1[2]*lapl_s;
  const double _t32 = _hc1[4]*_t26;
#endif

  const double f = my_piecewise3(_t4, 0, _t12*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = 0;
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = 0;
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = my_piecewise3(_t4, 0, _t13*n_s);
  out[3] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = 0;
  out[4] = d2f_dlapl_s_dtau_s;
  const double d2f_dlapl_s2 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _hc1[2]*_t10*_t14));
  out[5] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t4, 0, _t18*n_s);
  out[6] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = 0;
  out[7] = d2f_dsigma_ss_dtau_s;
  const double d2f_dsigma_ss_dlapl_s = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _t16*_t19*_t20));
  out[8] = d2f_dsigma_ss_dlapl_s;
  const double d2f_dsigma_ss2 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, (0.3e1 / 0.80e2)*_hc1[5]*_t21*_t6*_t7*_t8/sigma_ss - 0.3e1 / 0.80e2*_t17*_t9/pow(sigma_ss, 0.3e1 / 0.2e1)));
  out[9] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t4, 0, _t12 + _t29*n_s);
  out[10] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = 0;
  out[11] = d2f_dn_s_dtau_s;
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t4, 0, _t13 + n_s*my_piecewise3(_t4, 0, _hc1[1]*_t21*_t23 + _t11*(-_t25 - 0.5e1 / 0.3e1*_t30/(n_s * n_s * n_s * n_s * POW_1_3(n_s)) - _t31*_t32)));
  out[12] = d2f_dn_s_dlapl_s;
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t4, 0, _t18 + n_s*my_piecewise3(_t4, 0, (0.1e1 / 0.20e2)*_hc1[3]*_t15*_t3*_t9 + _t11*(-0.2e1 / 0.3e1*_hc1[5]*_t33 - 0.2e1 / 0.3e1*_t15*_t27 - 0.5e1 / 0.6e1*_t20*_t31*lapl_s)));
  out[13] = d2f_dn_s_dsigma_ss;
  const double d2f_dn_s2 = my_piecewise3(_t4, 0, 0.2e1*_t29 + n_s*my_piecewise3(_t4, 0, -0.1e1 / 0.30e2*_hc1[0]*_t1*_t9 + _t11*((0.40e2 / 0.9e1)*_hc1[1]*_t33*lapl_s + (0.28e2 / 0.9e1)*_hc1[3]*_t2/(n_s * n_s * n_s * POW_1_3(n_s)) - _t34*(-_t19*_t32 - _t24*_t30) - _t35*(-_hc1[4]*_t34 - _hc1[5]*_t35)) + (0.1e1 / 0.5e1)*_t22*_t28*_t9));
  out[14] = d2f_dn_s2;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_K_PC07_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_pc07_params *params = (const mgga_k_pc07_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, 0, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[10];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[6];
  const double dF_dla = _hc0[3];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[14];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[13];
  const double d2F_dna_dla = (0.1e1 / 0.2e1)*_hc0[12];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[9];
  const double d2F_dgaa_dla = (0.1e1 / 0.4e1)*_hc0[8];
  const double d2F_dla2 = (0.1e1 / 0.2e1)*_hc0[5];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  double _hc0[15];
  xchan(p, na, gaa, la, 0, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, lb, 0, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[10];
  const double dF_dnb = _hc1[10];
  const double dF_dgaa = _hc0[6];
  const double dF_dgbb = _hc1[6];
  const double dF_dla = _hc0[3];
  const double dF_dlb = _hc1[3];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = _hc0[14];
  const double d2F_dnb2 = _hc1[14];
  const double d2F_dna_dgaa = _hc0[13];
  const double d2F_dnb_dgbb = _hc1[13];
  const double d2F_dna_dla = _hc0[12];
  const double d2F_dnb_dlb = _hc1[12];
  const double d2F_dgaa2 = _hc0[9];
  const double d2F_dgbb2 = _hc1[9];
  const double d2F_dgaa_dla = _hc0[8];
  const double d2F_dgbb_dlb = _hc1[8];
  const double d2F_dla2 = _hc0[5];
  const double d2F_dlb2 = _hc1[5];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
#endif
#endif
}
#endif