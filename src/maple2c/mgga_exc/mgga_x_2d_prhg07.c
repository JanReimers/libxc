/*
  Generated from python/mgga_exc/mgga_x_2d_prhg07.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_2d_prhg07
*/

#ifndef _MGGA_X_2D_PRHG07_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void prhg07_y(const xc_func_type *p, double x, double *out) {

  const double _t1 = exp(-0.1e1);
  const double _t2 = (0.1e1 / (M_PI));
  const double _t3 = _t2*x;
  const double _t4 = _t3 > -0.99999999989999999;
  const double _t5 = _t1*my_piecewise3(_t4, _t3, -0.99999999989999999);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t4, _t2, 0);
#endif

  const double f = LambertW(_t5) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1*_t6*xc_lambertw_d1(_t5);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (_t6 * _t6)*xc_lambertw_d2(_t5)*exp(-0.2e1);
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (_t6 * _t6 * _t6)*xc_lambertw_d3(_t5)*exp(-0.3e1);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = (_t6 * _t6 * _t6 * _t6)*xc_lambertw_d4(_t5)*exp(-0.4e1);
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void prhg07_v(const xc_func_type *p, double y, double *out) {

  const double _t1 = pow(M_PI, 0.3e1 / 0.2e1);
  const double _t2 = (0.1e1 / 0.2e1)*y;
  const double _t3 = xc_bessel_I0(_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = xc_bessel_I1(_t2);
  const double _t5 = (0.3e1 / 0.16e2)*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = (0.1e1 / (y));
  const double _t7 = _t4*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t3 - _t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = (0.1e1 / (y * y));
  const double _t10 = _t4*_t9 + (0.1e1 / 0.4e1)*_t4 - _t6*_t8;
#endif

  const double f = (0.3e1 / 0.8e1)*_t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dy = _t4*_t5;
  out[1] = df_dy;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dy2 = _t5*_t8;
  out[2] = d2f_dy2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dy3 = _t10*_t5;
  out[3] = d3f_dy3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dy4 = _t5*(-_t10*_t6 + (0.1e1 / 0.8e1)*_t3 - 0.2e1*_t4/(y * y * y) - 0.1e1 / 0.4e1*_t7 + 0.2e1*_t8*_t9);
  out[4] = d4f_dy4;
#endif
}

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1_n3_2(const xc_func_type *p, double z, double *out) {

  const double _t1 = z - p->zeta_threshold + 0.1e1;
  const double _t2 = _t1 <= 0;
  const double _t3 = _t1 > 0;
  const double _t4 = my_piecewise3(_t3, z, p->zeta_threshold - 0.1e1);
  const double _t5 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t3, 0.1e1, 0);
  const double _t7 = _t4 + 0.1e1;
  const double _t8 = _t5 + 0.1e1;
#endif

  const double f = my_piecewise3(_t2, pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1, _t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.3e1 / 0.2e1)*_t6*_t8/_t7);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.3e1 / 0.4e1)*(_t6 * _t6)*_t8/(_t7 * _t7));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -0.3e1 / 0.8e1*(_t6 * _t6 * _t6)*_t8/(_t7 * _t7 * _t7));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.9e1 / 0.16e2)*(_t6 * _t6 * _t6 * _t6)*_t8/(_t7 * _t7 * _t7 * _t7));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void prhg07_C_pf(const xc_func_type *p, double x2, double u, double t, double *out) {


  const double f = -t + (0.1e1 / 0.4e1)*u + (0.1e1 / 0.8e1)*x2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.1e1;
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
  const double df_du = 0.1e1 / 0.4e1;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = 0;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = 0;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = 0;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = 0;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = 0;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = 0;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = 0.1e1 / 0.8e1;
  out[15] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = 0;
  out[16] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = 0;
  out[17] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = 0;
  out[18] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_du = 0;
  out[19] = d2f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du_dt = 0;
  out[20] = d3f_dx2_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt2 = 0;
  out[21] = d4f_dx2_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du2 = 0;
  out[22] = d3f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2_dt = 0;
  out[23] = d4f_dx2_du2_dt;
  const double d4f_dx2_du3 = 0;
  out[24] = d4f_dx2_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0;
  out[25] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = 0;
  out[26] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = 0;
  out[27] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_du = 0;
  out[28] = d3f_dx22_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_du_dt = 0;
  out[29] = d4f_dx22_du_dt;
  const double d4f_dx22_du2 = 0;
  out[30] = d4f_dx22_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0;
  out[31] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = 0;
  out[32] = d4f_dx23_dt;
  const double d4f_dx23_du = 0;
  out[33] = d4f_dx23_du;
  const double d4f_dx24 = 0;
  out[34] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void prhg07_f_pf(const xc_func_type *p, double x2, double u, double t, double *out) {

  double _hc0[35];
  prhg07_C_pf(p, x2, u, t, _hc0);
  double _hc1[5];
  prhg07_y(p, _hc0[0], _hc1);
  double _hc2[5];
  prhg07_v(p, _hc1[0], _hc2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / 0.2e1)*_hc2[1];
  const double _t2 = _hc0[1]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = ((_hc0[1]) * (_hc0[1]));
  const double _t4 = _hc1[2]*_t1;
  const double _t5 = (0.1e1 / 0.2e1)*_t3;
  const double _t6 = ((_hc1[1]) * (_hc1[1]));
  const double _t7 = _hc2[2]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t9 = _hc1[3]*_t1;
  const double _t10 = _hc1[1]*_t8;
  const double _t11 = (0.3e1 / 0.2e1)*_hc2[2];
  const double _t12 = _hc1[2]*_t11;
  const double _t13 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc2[3];
  const double _t14 = (0.1e1 / 0.2e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t16 = _hc1[4]*_t1;
  const double _t17 = 0.2e1*_hc1[3]*_hc2[2];
  const double _t18 = _hc1[1]*_t17;
  const double _t19 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc2[4];
  const double _t20 = (0.1e1 / 0.2e1)*_t19;
  const double _t21 = ((_hc1[2]) * (_hc1[2]))*_t11;
  const double _t22 = 0.3e1*_hc1[2]*_hc2[3]*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = _hc1[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = _hc0[1]*_hc0[5];
  const double _t25 = (0.1e1 / 0.2e1)*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = _t3*_t9;
  const double _t27 = _hc1[1]*_t12;
  const double _t28 = _t27*_t3;
  const double _t29 = _t13*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _hc0[5]*_t8;
  const double _t31 = _t10*_t17;
  const double _t32 = _t14*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _hc0[1]*_t33;
  const double _t35 = _t12*_t2;
  const double _t36 = (0.1e1 / 0.2e1)*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = _t3*_t33;
  const double _t38 = _t19*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = _hc0[1]*_t39;
  const double _t41 = _t17*_t2;
  const double _t42 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = _hc0[1]*_hc0[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc0[15]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc0[15]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _hc0[15]*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = _t3*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc0[15]*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _hc0[15]*_t34;
  const double _t50 = _hc0[15]*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = ((_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _hc0[1]*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = _t3*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _hc0[5]*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = _t24*_t51;
  const double _t56 = _t33*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t58 = _hc0[1]*_t57;
  const double _t59 = _hc0[5]*_t57;
  const double _t60 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]));
#endif

  const double f = (0.1e1 / 0.2e1)*_hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t1*_t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t3*_t4 + _t5*_t7;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t10*_t12 + _t13*_t14 + _t8*_t9;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t15*_t16 + _t15*_t18 + _t15*_t20 + _t15*_t21 + _t15*_t22;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc0[5]*_t23;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = _t24*_t25 + _t24*_t4;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = _hc0[5]*_t26 + _hc0[5]*_t28 + _hc0[5]*_t29;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = _hc0[5]*_t31 + _hc0[5]*_t32 + _t16*_t30 + _t21*_t30 + _t22*_t30;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _t25*_t33 + _t33*_t4;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = _t33*_t35 + _t34*_t36 + _t34*_t9;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = _t16*_t37 + _t18*_t37 + _t21*_t37 + _t22*_t37 + _t33*_t38;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = _t27*_t39 + _t36*_t39 + _t39*_t9;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = _t16*_t40 + _t20*_t40 + _t21*_t40 + _t22*_t40 + _t39*_t41;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = _t16*_t42 + _t18*_t42 + _t20*_t42 + _t21*_t42 + _t22*_t42;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _hc0[15]*_t23;
  out[15] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _t25*_t43 + _t4*_t43;
  out[16] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _hc0[15]*_t26 + _hc0[15]*_t28 + _hc0[15]*_t29;
  out[17] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = _hc0[15]*_t31 + _hc0[15]*_t32 + _t16*_t44 + _t21*_t44 + _t22*_t44;
  out[18] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_du = _t25*_t45 + _t4*_t45;
  out[19] = d2f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du_dt = _t35*_t45 + _t36*_t46 + _t46*_t9;
  out[20] = d3f_dx2_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt2 = _t16*_t47 + _t18*_t47 + _t21*_t47 + _t22*_t47 + _t38*_t45;
  out[21] = d4f_dx2_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du2 = _t27*_t48 + _t36*_t48 + _t48*_t9;
  out[22] = d3f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2_dt = _t16*_t49 + _t20*_t49 + _t21*_t49 + _t22*_t49 + _t41*_t48;
  out[23] = d4f_dx2_du2_dt;
  const double d4f_dx2_du3 = _t16*_t50 + _t18*_t50 + _t20*_t50 + _t21*_t50 + _t22*_t50;
  out[24] = d4f_dx2_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = _t25*_t51 + _t4*_t51;
  out[25] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _t35*_t51 + _t36*_t52 + _t52*_t9;
  out[26] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = _t16*_t53 + _t18*_t53 + _t21*_t53 + _t22*_t53 + _t38*_t51;
  out[27] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_du = _t27*_t54 + _t36*_t54 + _t54*_t9;
  out[28] = d3f_dx22_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_du_dt = _t16*_t55 + _t20*_t55 + _t21*_t55 + _t22*_t55 + _t41*_t54;
  out[29] = d4f_dx22_du_dt;
  const double d4f_dx22_du2 = _t16*_t56 + _t18*_t56 + _t20*_t56 + _t21*_t56 + _t22*_t56;
  out[30] = d4f_dx22_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = _t27*_t57 + _t36*_t57 + _t57*_t9;
  out[31] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = _t16*_t58 + _t20*_t58 + _t21*_t58 + _t22*_t58 + _t41*_t57;
  out[32] = d4f_dx23_dt;
  const double d4f_dx23_du = _t16*_t59 + _t18*_t59 + _t20*_t59 + _t21*_t59 + _t22*_t59;
  out[33] = d4f_dx23_du;
  const double d4f_dx24 = _t16*_t60 + _t18*_t60 + _t20*_t60 + _t21*_t60 + _t22*_t60;
  out[34] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  double _hc0[5];
  opz_pow_n_m1_n3_2(p, 0.1e1 - p->zeta_threshold, _hc0);
  const double _t1 = (0.1e1 / (n_s * n_s * n_s));
  const double _t2 = (0.1e1 / (n_s * n_s));
  const double _t3 = -p->dens_threshold + n_s <= 0;
  const double _t4 = sqrt(n_s);
  const double _t5 = M_SQRT2;
  const double _t6 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t7 = _hc0[0] + 0.1e1;
  const double _t8 = _t5*_t6*_t7;
  const double _t9 = (0.2e1 / 0.3e1)*_t8;
  const double _t10 = _t4*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = pow(n_s, -0.3e1 / 0.2e1);
  const double _t13 = (0.2e1 / 0.3e1)*_t12*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = pow(n_s, -0.7e1 / 0.2e1);
  const double _t16 = _t15*_t9;
  const double _t18 = pow(n_s, -0.11e2 / 0.2e1);
  const double _t19 = _t18*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = pow(n_s, -0.15e2 / 0.2e1);
  const double _t22 = _t21*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = _t8/pow(n_s, 0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = pow(n_s, -0.9e1 / 0.2e1);
  const double _t32 = _t31*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = pow(n_s, -0.13e2 / 0.2e1);
  const double _t35 = _t34*_t9;
  const double _t37 = pow(n_s, -0.17e2 / 0.2e1);
  const double _t38 = _t37*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = pow(n_s, -0.19e2 / 0.2e1);
  const double _t45 = _t44*_t9;
  const double _t48 = _t9/pow(n_s, 0.21e2 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = _t8/_t4;
  const double _t50 = 0.2e1*_t1;
  const double _t52 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t53 = 0.3e1*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = (0.1e1 / 0.3e1)*_t29;
  const double _t59 = 0.3e1*sigma_ss;
  const double _t60 = pow(n_s, -0.6e1);
  const double _t62 = pow(n_s, -0.5e1);
  const double _t63 = 0.2e1*_t62;
  const double _t68 = (0.1e1 / 0.3e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = _t31*_t68;
  const double _t70 = 0.4e1*_t62;
  const double _t71 = pow(n_s, -0.8e1);
  const double _t72 = _t59*_t71;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = 0.2e1*_t73;
  const double _t76 = _t74*lapl_s;
  const double _t79 = _t34*_t68;
  const double _t80 = 0.6e1*_t73;
  const double _t81 = pow(n_s, -0.10e2);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = _t59*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = pow(n_s, -0.9e1);
  const double _t84 = 0.2e1*_t83;
  const double _t86 = _t84*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t88 = _t63*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = _t74*tau_s;
  const double _t94 = _t84*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t97 = 0.2e1*tau_s;
  const double _t98 = 0.2e1*lapl_s;
  const double _t99 = _t59*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _t18*_t68;
  const double _t103 = 0.5e1*_t60;
  const double _t104 = _t71*_t97;
  const double _t105 = _t71*_t98;
  const double _t106 = _t59*_t83;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _t21*_t68;
  const double _t110 = 0.7e1*_t71;
  const double _t111 = _t81*_t97;
  const double _t112 = _t81*_t98;
  const double _t113 = pow(n_s, -0.11e2);
  const double _t114 = _t113*_t59;
  const double _t120 = _t37*_t68;
  const double _t121 = 0.8e1*_t83;
  const double _t122 = _t113*_t97;
  const double _t123 = _t113*_t98;
  const double _t124 = pow(n_s, -0.12e2);
  const double _t125 = _t124*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t128 = (0.2e1 / 0.3e1)*_t49;
  const double _t129 = 0.6e1*_t52;
  const double _t131 = 0.12e2*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = 0.12e2*sigma_ss;
  const double _t151 = _t150*_t73;
  const double _t152 = 0.6e1*_t60;
  const double _t154 = _t59*_t60;
  const double _t155 = _t63*tau_s;
  const double _t157 = _t50*lapl_s;
  const double _t161 = _t50*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t164 = 0.12e2*_t60;
  const double _t165 = _t150*_t83;
  const double _t166 = 0.6e1*_t71;
  const double _t167 = _t166*lapl_s;
  const double _t168 = 0.4e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t170 = _t53*sigma_ss;
  const double _t171 = _t152*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t177 = _t166*tau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t182 = _t60*_t97;
  const double _t183 = _t60*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t192 = 0.6e1*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t198 = 0.24e2*_t62;
  const double _t200 = 0.60e2*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t248 = (0.1e1 / 0.4e1)*_t8;
  const double _t249 = _t248*_t31;
  const double _t250 = 0.60e2*sigma_ss;
  const double _t251 = _t250*_t71;
  const double _t252 = 0.24e2*_t73;
  const double _t254 = _t152*tau_s;
  const double _t263 = 0.24e2*_t71;
  const double _t266 = _t150*_t71;
  const double _t270 = 0.120e3*_t60;
  const double _t271 = 0.72e2*_t62;
  const double _t272 = 0.18e2*_t52;
  const double _t273 = _t200*sigma_ss;
  const double _t276 = _t129*lapl_s;
  const double _t277 = _t131*sigma_ss;
#endif
  double _hc1[35];
  prhg07_f_pf(p, _t1*sigma_ss, _t2*lapl_s, _t2*tau_s, _hc1);
  const double _t11 = my_piecewise3(_t3, 0, -_hc1[0]*_t10);
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = my_piecewise3(_t3, 0, -_hc1[1]*_t13);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = my_piecewise3(_t3, 0, -_hc1[2]*_t16);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = my_piecewise3(_t3, 0, -_hc1[3]*_t19);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = my_piecewise3(_t3, 0, -_hc1[5]*_t13);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = my_piecewise3(_t3, 0, -_hc1[6]*_t16);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = my_piecewise3(_t3, 0, -_hc1[7]*_t19);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = my_piecewise3(_t3, 0, -_hc1[9]*_t16);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = my_piecewise3(_t3, 0, -_hc1[10]*_t19);
  const double _t28 = my_piecewise3(_t3, 0, -_hc1[12]*_t19);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = my_piecewise3(_t3, 0, -0.2e1 / 0.3e1*_hc1[15]*_t29);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = my_piecewise3(_t3, 0, -_hc1[16]*_t32);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = my_piecewise3(_t3, 0, -_hc1[17]*_t35);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = my_piecewise3(_t3, 0, -_hc1[19]*_t32);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = my_piecewise3(_t3, 0, -_hc1[20]*_t35);
  const double _t41 = my_piecewise3(_t3, 0, -_hc1[22]*_t35);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = my_piecewise3(_t3, 0, -_hc1[25]*_t19);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = my_piecewise3(_t3, 0, -_hc1[26]*_t22);
  const double _t46 = my_piecewise3(_t3, 0, -_hc1[28]*_t22);
  const double _t47 = my_piecewise3(_t3, 0, -_hc1[31]*_t38);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _hc1[1]*_t50;
  const double _t54 = _hc1[15]*_t53;
  const double _t55 = _hc1[5]*_t50;
  const double _t56 = -_t51*tau_s - _t54*sigma_ss - _t55*lapl_s;
  const double _t57 = my_piecewise3(_t3, 0, -0.1e1 / 0.3e1*_hc1[0]*_t49 - _t10*_t56);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc1[16]*_t60;
  const double _t64 = _hc1[2]*tau_s;
  const double _t65 = _hc1[6]*_t63;
  const double _t66 = -_t51 - _t59*_t61 - _t63*_t64 - _t65*lapl_s;
  const double _t67 = my_piecewise3(_t3, 0, -_hc1[1]*_t58 - _t10*_t66);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _hc1[3]*tau_s;
  const double _t77 = -_hc1[17]*_t72 - _hc1[2]*_t70 - _hc1[7]*_t76 - _t74*_t75;
  const double _t78 = my_piecewise3(_t3, 0, -_hc1[2]*_t69 - _t10*_t77);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _hc1[4]*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t87 = _hc1[19]*_t60;
  const double _t89 = -_hc1[9]*_t88 - _t55 - _t59*_t87 - _t65*tau_s;
  const double _t90 = my_piecewise3(_t3, 0, -_hc1[5]*_t58 - _t10*_t89);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = -_hc1[10]*_t76 - _hc1[20]*_t72 - _hc1[6]*_t70 - _hc1[7]*_t91;
  const double _t93 = my_piecewise3(_t3, 0, -_hc1[6]*_t69 - _t10*_t92);
  const double _t95 = -_hc1[10]*_t91 - _hc1[12]*_t76 - _hc1[22]*_t72 - _hc1[9]*_t70;
  const double _t96 = my_piecewise3(_t3, 0, -_hc1[9]*_t69 - _t10*_t95);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t100 = -_hc1[25]*_t99 - _t54 - _t61*_t97 - _t87*_t98;
  const double _t101 = my_piecewise3(_t3, 0, -_hc1[15]*_t15*_t68 - _t10*_t100);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = -_hc1[16]*_t103 - _hc1[17]*_t104 - _hc1[20]*_t105 - _hc1[26]*_t106;
  const double _t108 = my_piecewise3(_t3, 0, -_hc1[16]*_t102 - _t10*_t107);
  const double _t115 = -_hc1[19]*_t103 - _hc1[20]*_t104 - _hc1[22]*_t105 - _hc1[28]*_t106;
  const double _t116 = my_piecewise3(_t3, 0, -_hc1[19]*_t102 - _t10*_t115);
  const double _t117 = _hc1[31]*_t81;
  const double _t118 = -_hc1[25]*_t80 - _hc1[26]*_t94 - _hc1[28]*_t86 - _t117*_t59;
  const double _t119 = my_piecewise3(_t3, 0, -_hc1[25]*_t79 - _t10*_t118);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = _hc1[32]*_t97;
  const double _t127 = _hc1[33]*_t98;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t130 = _hc1[1]*_t129;
  const double _t132 = _hc1[15]*_t131;
  const double _t133 = _hc1[5]*_t129;
  const double _t134 = _hc1[19]*_t53;
  const double _t135 = _hc1[6]*_t50;
  const double _t136 = _hc1[9]*_t50;
  const double _t137 = -_t134*sigma_ss - _t135*tau_s - _t136*lapl_s;
  const double _t138 = _t137*_t50;
  const double _t139 = _hc1[16]*_t50;
  const double _t140 = _hc1[19]*_t50;
  const double _t141 = _hc1[25]*_t53;
  const double _t142 = -_t139*tau_s - _t140*lapl_s - _t141*sigma_ss;
  const double _t143 = _t142*_t53;
  const double _t144 = _hc1[16]*_t53;
  const double _t145 = _hc1[2]*_t50;
  const double _t146 = -_t135*lapl_s - _t144*sigma_ss - _t145*tau_s;
  const double _t147 = _t146*_t50;
  const double _t148 = _t130*tau_s + _t132*sigma_ss + _t133*lapl_s - _t138*lapl_s - _t143*sigma_ss - _t147*tau_s;
  const double _t149 = my_piecewise3(_t3, 0, (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t5*_t6*_t7 - _t10*_t148 - _t128*_t56);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = _hc1[6]*_t152;
  const double _t156 = -_hc1[10]*_t88 - _hc1[20]*_t154 - _hc1[7]*_t155 - _t135;
  const double _t158 = -_hc1[17]*_t155 - _hc1[20]*_t88 - _hc1[26]*_t154 - _t139;
  const double _t159 = _t158*_t53;
  const double _t160 = -_hc1[17]*_t154 - _hc1[7]*_t88 - _t145 - _t63*_t75;
  const double _t162 = _hc1[16]*_t151 + _t130 - _t147 + _t152*_t64 + _t153*lapl_s - _t156*_t157 - _t159*sigma_ss - _t160*_t161;
  const double _t163 = my_piecewise3(_t3, 0, (0.1e1 / 0.6e1)*_hc1[1]*_t15*_t5*_t6*_t7 - _t10*_t162 - _t128*_t66);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t169 = -_hc1[11]*_t76 - _hc1[21]*_t72 - _hc1[7]*_t70 - _hc1[8]*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = -_hc1[10]*_t155 - _hc1[12]*_t88 - _hc1[22]*_t154 - _t136;
  const double _t173 = -_hc1[20]*_t155 - _hc1[22]*_t88 - _hc1[28]*_t154 - _t140;
  const double _t174 = _t173*_t53;
  const double _t175 = _hc1[19]*_t151 + _hc1[9]*_t171 + _t133 - _t138 + _t153*tau_s - _t156*_t161 - _t157*_t172 - _t174*sigma_ss;
  const double _t176 = my_piecewise3(_t3, 0, (0.1e1 / 0.6e1)*_hc1[5]*_t15*_t5*_t6*_t7 - _t10*_t175 - _t128*_t89);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t178 = -_hc1[10]*_t70 - _hc1[11]*_t91 - _hc1[13]*_t76 - _hc1[23]*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t179 = _hc1[16]*tau_s;
  const double _t180 = _hc1[19]*lapl_s;
  const double _t181 = _hc1[25]*_t71;
  const double _t184 = -_hc1[20]*_t182 - _hc1[22]*_t183 - _hc1[28]*_t99 - _t134;
  const double _t185 = _t184*_t50;
  const double _t186 = -_hc1[26]*_t182 - _hc1[28]*_t183 - _hc1[31]*_t99 - _t141;
  const double _t187 = -_hc1[17]*_t182 - _hc1[20]*_t183 - _hc1[26]*_t99 - _t144;
  const double _t188 = _t187*_t50;
  const double _t189 = _t132 - _t143 + _t150*_t181 - _t170*_t186 + _t179*_t80 + _t180*_t80 - _t185*lapl_s - _t188*tau_s;
  const double _t190 = my_piecewise3(_t3, 0, (0.1e1 / 0.6e1)*_hc1[15]*_t31*_t5*_t6*_t7 - _t10*_t189 - _t100*_t128);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = -_hc1[20]*_t103 - _hc1[21]*_t104 - _hc1[23]*_t105 - _hc1[29]*_t106;
  const double _t193 = _hc1[26]*tau_s;
  const double _t194 = _hc1[28]*lapl_s;
  const double _t195 = _hc1[31]*_t150;
  const double _t196 = _hc1[28]*_t80;
  const double _t197 = _hc1[26]*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t199 = _hc1[1]*_t198;
  const double _t201 = _hc1[15]*_t200;
  const double _t202 = _hc1[5]*_t198;
  const double _t203 = _hc1[19]*_t131;
  const double _t204 = _hc1[6]*_t129;
  const double _t205 = _hc1[9]*_t129;
  const double _t206 = _hc1[10]*_t50;
  const double _t207 = _hc1[12]*_t50;
  const double _t208 = _hc1[22]*_t53;
  const double _t209 = -_t206*tau_s - _t207*lapl_s - _t208*sigma_ss;
  const double _t210 = _t209*_t50;
  const double _t211 = _hc1[20]*_t50;
  const double _t212 = _hc1[22]*_t50;
  const double _t213 = _hc1[28]*_t53;
  const double _t214 = -_t211*tau_s - _t212*lapl_s - _t213*sigma_ss;
  const double _t215 = _t214*_t53;
  const double _t216 = _hc1[20]*_t53;
  const double _t217 = _hc1[7]*_t50;
  const double _t218 = -_t206*lapl_s - _t216*sigma_ss - _t217*tau_s;
  const double _t219 = _t218*_t50;
  const double _t220 = _t203*sigma_ss + _t204*tau_s + _t205*lapl_s - _t210*lapl_s - _t215*sigma_ss - _t219*tau_s;
  const double _t221 = _t220*_t50;
  const double _t222 = _hc1[16]*_t129;
  const double _t223 = _hc1[19]*_t129;
  const double _t224 = _hc1[25]*_t131;
  const double _t225 = _t214*_t50;
  const double _t226 = _hc1[26]*_t50;
  const double _t227 = _hc1[28]*_t50;
  const double _t228 = _hc1[31]*_t53;
  const double _t229 = -_t226*tau_s - _t227*lapl_s - _t228*sigma_ss;
  const double _t230 = _t229*_t53;
  const double _t231 = _hc1[17]*_t50;
  const double _t232 = _hc1[26]*_t53;
  const double _t233 = -_t211*lapl_s - _t231*tau_s - _t232*sigma_ss;
  const double _t234 = _t233*_t50;
  const double _t235 = _t222*tau_s + _t223*lapl_s + _t224*sigma_ss - _t225*lapl_s - _t230*sigma_ss - _t234*tau_s;
  const double _t236 = _t235*_t53;
  const double _t237 = _hc1[16]*_t131;
  const double _t238 = _hc1[2]*_t129;
  const double _t239 = _t233*_t53;
  const double _t240 = _hc1[17]*_t53;
  const double _t241 = _hc1[3]*_t50;
  const double _t242 = -_t217*lapl_s - _t240*sigma_ss - _t241*tau_s;
  const double _t243 = _t242*_t50;
  const double _t244 = _t204*lapl_s - _t219*lapl_s + _t237*sigma_ss + _t238*tau_s - _t239*sigma_ss - _t243*tau_s;
  const double _t245 = _t244*_t50;
  const double _t246 = 0.12e2*_t137*_t52*lapl_s + 0.24e2*_t142*_t62*sigma_ss + 0.12e2*_t146*_t52*tau_s - _t199*tau_s - _t201*sigma_ss - _t202*lapl_s - _t221*lapl_s - _t236*sigma_ss - _t245*tau_s;
  const double _t247 = my_piecewise3(_t3, 0, -0.1e1 / 0.4e1*_hc1[0]*_t29 - _t10*_t246 + (0.1e1 / 0.2e1)*_t12*_t5*_t56*_t6*_t7 - _t148*_t49);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t253 = _hc1[6]*_t252;
  const double _t255 = -_hc1[11]*_t155 - _hc1[13]*_t88 - _hc1[23]*_t154 - _t206;
  const double _t256 = -_hc1[21]*_t155 - _hc1[23]*_t88 - _hc1[29]*_t154 - _t211;
  const double _t257 = -_hc1[11]*_t88 - _hc1[21]*_t154 - _hc1[8]*_t155 - _t217;
  const double _t258 = _hc1[10]*_t171 + _hc1[20]*_t151 + _hc1[7]*_t254 - _t157*_t255 - _t161*_t257 - _t170*_t256 + _t204 - _t219;
  const double _t259 = _hc1[17]*tau_s;
  const double _t260 = -_hc1[18]*_t155 - _hc1[21]*_t88 - _hc1[27]*_t154 - _t231;
  const double _t261 = _hc1[9]*lapl_s;
  const double _t262 = -_hc1[23]*_t155 - _hc1[24]*_t88 - _hc1[30]*_t154 - _t212;
  const double _t264 = _hc1[20]*_t80;
  const double _t265 = _hc1[22]*lapl_s;
  const double _t267 = -_hc1[29]*_t182 - _hc1[30]*_t183 - _hc1[33]*_t99 - _t213;
  const double _t268 = -_hc1[21]*_t182 - _hc1[23]*_t183 - _hc1[29]*_t99 - _t216;
  const double _t269 = -_hc1[27]*_t182 - _hc1[29]*_t183 - _hc1[32]*_t99 - _t232;
  const double _t274 = _hc1[6]*_t198;
  const double _t275 = _hc1[10]*_t129;
  const double _t278 = -_hc1[23]*_t161 - _hc1[24]*_t157 - _hc1[30]*_t170;
  const double _t279 = -_hc1[11]*_t161 - _hc1[13]*_t157 - _hc1[23]*_t170;
  const double _t280 = _hc1[20]*_t129;
  const double _t281 = -_hc1[29]*_t161 - _hc1[30]*_t157 - _hc1[33]*_t170;
  const double _t282 = -_hc1[21]*_t161 - _hc1[23]*_t157 - _hc1[29]*_t170;
  const double _t283 = _hc1[28]*_t277 + _t129*_t265 - _t157*_t278 - _t161*_t282 - _t170*_t281 + _t280*tau_s;
  const double _t284 = -_hc1[11]*_t157 - _hc1[21]*_t170 - _hc1[8]*_t161;
  const double _t285 = _hc1[20]*_t277 + _hc1[7]*_t129*tau_s - _t157*_t279 - _t161*_t284 - _t170*_t282 + _t275*lapl_s;
  const double _t286 = -_hc1[27]*_t161 - _hc1[29]*_t157 - _hc1[32]*_t170;
  const double _t287 = -_hc1[18]*_t161 - _hc1[21]*_t157 - _hc1[27]*_t170;
  const double _t288 = _hc1[26]*_t277 + _t129*_t259 - _t157*_t282 - _t161*_t287 - _t170*_t286 + _t280*lapl_s;
#endif

  const double f = my_piecewise3(_t3, 0, _t11*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t3, 0, _t14*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t3, 0, _t17*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t3, 0, _t20*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[4]*_t22));
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = my_piecewise3(_t3, 0, _t23*n_s);
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = my_piecewise3(_t3, 0, _t24*n_s);
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = my_piecewise3(_t3, 0, _t25*n_s);
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[8]*_t22));
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = my_piecewise3(_t3, 0, _t26*n_s);
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = my_piecewise3(_t3, 0, _t27*n_s);
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[11]*_t22));
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = my_piecewise3(_t3, 0, _t28*n_s);
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[13]*_t22));
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[14]*_t22));
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t3, 0, _t30*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t3, 0, _t33*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t3, 0, _t36*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[18]*_t38));
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = my_piecewise3(_t3, 0, _t39*n_s);
  out[19] = d2f_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s_dtau_s = my_piecewise3(_t3, 0, _t40*n_s);
  out[20] = d3f_dsigma_ss_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s_dtau_s2 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[21]*_t38));
  out[21] = d4f_dsigma_ss_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s2 = my_piecewise3(_t3, 0, _t41*n_s);
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[23]*_t38));
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[24]*_t38));
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t3, 0, _t42*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t3, 0, _t43*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[27]*_t45));
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = my_piecewise3(_t3, 0, _t46*n_s);
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[29]*_t45));
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[30]*_t45));
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t3, 0, _t47*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[32]*_t48));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[33]*_t48));
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t3, 0, n_s*my_piecewise3(_t3, 0, -_hc1[34]*_t9/pow(n_s, 0.23e2 / 0.2e1)));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t3, 0, _t11 + _t57*n_s);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t3, 0, _t14 + _t67*n_s);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t3, 0, _t17 + _t78*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t3, 0, _t20 + n_s*my_piecewise3(_t3, 0, -_hc1[3]*_t79 - _t10*(-_hc1[18]*_t82 - _hc1[3]*_t80 - _hc1[8]*_t86 - _t84*_t85)));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t3, 0, _t23 + _t90*n_s);
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = my_piecewise3(_t3, 0, _t24 + _t93*n_s);
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = my_piecewise3(_t3, 0, _t25 + n_s*my_piecewise3(_t3, 0, -_hc1[7]*_t79 - _t10*(-_hc1[11]*_t86 - _hc1[21]*_t82 - _hc1[7]*_t80 - _hc1[8]*_t94)));
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = my_piecewise3(_t3, 0, _t26 + _t96*n_s);
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = my_piecewise3(_t3, 0, _t27 + n_s*my_piecewise3(_t3, 0, -_hc1[10]*_t79 - _t10*(-_hc1[10]*_t80 - _hc1[11]*_t94 - _hc1[13]*_t86 - _hc1[23]*_t82)));
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = my_piecewise3(_t3, 0, _t28 + n_s*my_piecewise3(_t3, 0, -_hc1[12]*_t79 - _t10*(-_hc1[12]*_t80 - _hc1[13]*_t94 - _hc1[14]*_t86 - _hc1[24]*_t82)));
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t3, 0, _t101*n_s + _t30);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t3, 0, _t108*n_s + _t33);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t3, 0, _t36 + n_s*my_piecewise3(_t3, 0, -_hc1[17]*_t109 - _t10*(-_hc1[17]*_t110 - _hc1[18]*_t111 - _hc1[21]*_t112 - _hc1[27]*_t114)));
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = my_piecewise3(_t3, 0, _t116*n_s + _t39);
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = my_piecewise3(_t3, 0, _t40 + n_s*my_piecewise3(_t3, 0, -_hc1[20]*_t109 - _t10*(-_hc1[20]*_t110 - _hc1[21]*_t111 - _hc1[23]*_t112 - _hc1[29]*_t114)));
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = my_piecewise3(_t3, 0, _t41 + n_s*my_piecewise3(_t3, 0, -_hc1[22]*_t109 - _t10*(-_hc1[22]*_t110 - _hc1[23]*_t111 - _hc1[24]*_t112 - _hc1[30]*_t114)));
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t3, 0, _t119*n_s + _t42);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t3, 0, _t43 + n_s*my_piecewise3(_t3, 0, -_hc1[26]*_t120 - _t10*(-_hc1[26]*_t121 - _hc1[27]*_t122 - _hc1[29]*_t123 - _hc1[32]*_t125)));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = my_piecewise3(_t3, 0, _t46 + n_s*my_piecewise3(_t3, 0, -_hc1[28]*_t120 - _t10*(-_hc1[28]*_t121 - _hc1[29]*_t122 - _hc1[30]*_t123 - _hc1[33]*_t125)));
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t3, 0, _t47 + n_s*my_piecewise3(_t3, 0, -_hc1[31]*_t44*_t68 - _t10*(-_hc1[34]*_t59/pow(n_s, 0.13e2) - 0.9e1*_t117 - _t124*_t126 - _t124*_t127)));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t3, 0, _t149*n_s + 0.2e1*_t57);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t3, 0, _t163*n_s + 0.2e1*_t67);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t3, 0, 0.2e1*_t78 + n_s*my_piecewise3(_t3, 0, (0.1e1 / 0.6e1)*_hc1[2]*_t18*_t5*_t6*_t7 - _t10*(_hc1[17]*_t165 + _hc1[2]*_t164 + _hc1[7]*_t167 - _t157*_t169 - _t160*_t168 - _t161*(-_hc1[18]*_t72 - _hc1[3]*_t70 - _hc1[8]*_t76 - _t74*_t85) + _t166*_t75 - _t170*(-_hc1[17]*_t70 - _hc1[18]*_t91 - _hc1[21]*_t76 - _hc1[27]*_t72)) - _t128*_t77));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = my_piecewise3(_t3, 0, _t176*n_s + 0.2e1*_t90);
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = my_piecewise3(_t3, 0, 0.2e1*_t93 + n_s*my_piecewise3(_t3, 0, (0.1e1 / 0.6e1)*_hc1[6]*_t18*_t5*_t6*_t7 - _t10*(_hc1[10]*_t167 + _hc1[20]*_t165 + _hc1[6]*_t164 + _hc1[7]*_t177 - _t156*_t168 - _t157*_t178 - _t161*_t169 - _t170*(-_hc1[20]*_t70 - _hc1[21]*_t91 - _hc1[23]*_t76 - _hc1[29]*_t72)) - _t128*_t92));
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = my_piecewise3(_t3, 0, 0.2e1*_t96 + n_s*my_piecewise3(_t3, 0, (0.1e1 / 0.6e1)*_hc1[9]*_t18*_t5*_t6*_t7 - _t10*(_hc1[10]*_t177 + _hc1[12]*_t167 + _hc1[22]*_t165 + _hc1[9]*_t164 - _t157*(-_hc1[12]*_t70 - _hc1[13]*_t91 - _hc1[14]*_t76 - _hc1[24]*_t72) - _t161*_t178 - _t168*_t172 - _t170*(-_hc1[22]*_t70 - _hc1[23]*_t91 - _hc1[24]*_t76 - _hc1[30]*_t72)) - _t128*_t95));
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t3, 0, 0.2e1*_t101 + _t190*n_s);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t3, 0, 0.2e1*_t108 + n_s*my_piecewise3(_t3, 0, (0.1e1 / 0.6e1)*_hc1[16]*_t34*_t5*_t6*_t7 - _t10*(0.18e2*_hc1[16]*_t73 + 0.6e1*_hc1[17]*_t83*tau_s + 0.6e1*_hc1[20]*_t83*lapl_s + 0.12e2*_hc1[26]*_t81*sigma_ss - _t157*_t191 - _t159 - _t161*(-_hc1[17]*_t103 - _hc1[18]*_t104 - _hc1[21]*_t105 - _hc1[27]*_t106) - _t170*(-_hc1[26]*_t103 - _hc1[27]*_t104 - _hc1[29]*_t105 - _hc1[32]*_t106) - _t188) - _t107*_t128));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = my_piecewise3(_t3, 0, 0.2e1*_t116 + n_s*my_piecewise3(_t3, 0, (0.1e1 / 0.6e1)*_hc1[19]*_t34*_t5*_t6*_t7 - _t10*(0.18e2*_hc1[19]*_t73 + 0.6e1*_hc1[20]*_t83*tau_s + 0.6e1*_hc1[22]*_t83*lapl_s + 0.12e2*_hc1[28]*_t81*sigma_ss - _t157*(-_hc1[22]*_t103 - _hc1[23]*_t104 - _hc1[24]*_t105 - _hc1[30]*_t106) - _t161*_t191 - _t170*(-_hc1[28]*_t103 - _hc1[29]*_t104 - _hc1[30]*_t105 - _hc1[33]*_t106) - _t174 - _t185) - _t115*_t128));
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t3, 0, 0.2e1*_t119 + n_s*my_piecewise3(_t3, 0, (0.1e1 / 0.6e1)*_hc1[25]*_t21*_t5*_t6*_t7 - _t10*(_t113*_t195 - _t129*_t186 - _t157*(-_hc1[29]*_t94 - _hc1[30]*_t86 - _hc1[33]*_t82 - _t196) - _t161*(-_hc1[27]*_t94 - _hc1[29]*_t86 - _hc1[32]*_t82 - _t197) - _t170*(-_hc1[31]*_t80 - _hc1[32]*_t94 - _hc1[33]*_t86 - _hc1[34]*_t82) + 0.24e2*_t181 + _t192*_t193 + _t192*_t194) - _t118*_t128));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t3, 0, 0.3e1*_t149 + _t247*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t3, 0, 0.3e1*_t163 + n_s*my_piecewise3(_t3, 0, -_hc1[1]*_t249 - _t10*(-_hc1[16]*_t251 + 0.12e2*_t146*_t52 + 0.12e2*_t156*_t52*lapl_s - _t157*_t258 + 0.24e2*_t158*_t62*sigma_ss + 0.12e2*_t160*_t52*tau_s - _t161*(_hc1[17]*_t151 + _hc1[7]*_t171 + _t152*_t75 - _t157*_t257 - _t161*(-_hc1[18]*_t154 - _hc1[8]*_t88 - _t241 - _t63*_t85) - _t170*_t260 + _t238 - _t243) - _t170*(_hc1[20]*_t171 + _hc1[26]*_t151 + _t152*_t259 - _t157*_t256 - _t161*_t260 - _t170*(-_hc1[27]*_t155 - _hc1[29]*_t88 - _hc1[32]*_t154 - _t226) + _t222 - _t234) - _t199 - _t245 - _t252*_t64 - _t253*lapl_s) + (0.1e1 / 0.2e1)*_t12*_t5*_t6*_t66*_t7 - _t162*_t49));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = my_piecewise3(_t3, 0, 0.3e1*_t176 + n_s*my_piecewise3(_t3, 0, -_hc1[5]*_t249 - _t10*(-_hc1[19]*_t251 + 0.12e2*_t137*_t52 + 0.12e2*_t156*_t52*tau_s - _t157*(_hc1[10]*_t254 + _hc1[12]*_t171 + _hc1[22]*_t151 - _t157*(-_hc1[13]*_t155 - _hc1[14]*_t88 - _hc1[24]*_t154 - _t207) - _t161*_t255 - _t170*_t262 + _t205 - _t210) - _t161*_t258 - _t170*(_hc1[20]*_t254 + _hc1[22]*_t171 + _hc1[28]*_t151 - _t157*_t262 - _t161*_t256 - _t170*(-_hc1[29]*_t155 - _hc1[30]*_t88 - _hc1[33]*_t154 - _t227) + _t223 - _t225) + 0.12e2*_t172*_t52*lapl_s + 0.24e2*_t173*_t62*sigma_ss - _t202 - _t221 - _t252*_t261 - _t253*tau_s) + (0.1e1 / 0.2e1)*_t12*_t5*_t6*_t7*_t89 - _t175*_t49));
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t3, 0, 0.3e1*_t190 + n_s*my_piecewise3(_t3, 0, -_hc1[15]*_t18*_t248 - _t10*(-_hc1[25]*_t250*_t83 + 0.24e2*_t142*_t62 - _t157*(_hc1[28]*_t266 - _t157*(-_hc1[23]*_t182 - _hc1[24]*_t183 - _hc1[30]*_t99 - _t208) - _t161*_t268 - _t170*_t267 + _t203 - _t215 + _t264*tau_s + _t265*_t80) - _t161*(_hc1[26]*_t266 - _t157*_t268 - _t161*(-_hc1[18]*_t182 - _hc1[21]*_t183 - _hc1[27]*_t99 - _t240) - _t170*_t269 + _t237 - _t239 + _t259*_t80 + _t264*lapl_s) - _t170*(-_t157*_t267 - _t161*_t269 - _t170*(-_hc1[34]*_t99 - _t126*_t60 - _t127*_t60 - _t228) + _t195*_t71 + _t196*lapl_s + _t197*tau_s + _t224 - _t230) - _t179*_t263 - _t180*_t263 + 0.12e2*_t184*_t52*lapl_s + 0.24e2*_t186*_t62*sigma_ss + 0.12e2*_t187*_t52*tau_s - _t201 - _t236) + (0.1e1 / 0.2e1)*_t100*_t12*_t5*_t6*_t7 - _t189*_t49));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t3, 0, 0.4e1*_t247 + n_s*my_piecewise3(_t3, 0, (0.5e1 / 0.8e1)*_hc1[0]*_t15*_t5*_t6*_t7 - _t10*(_hc1[1]*_t270*tau_s + 0.360e3*_hc1[15]*_t73*sigma_ss + _hc1[5]*_t270*lapl_s - _t137*_t271*lapl_s - 0.180e3*_t142*_t60*sigma_ss - _t146*_t271*tau_s - _t157*(-_hc1[19]*_t273 - _t157*(_hc1[12]*_t276 + _hc1[22]*_t277 - _t157*(-_hc1[13]*_t161 - _hc1[14]*_t157 - _hc1[24]*_t170) - _t161*_t279 - _t170*_t278 + _t275*tau_s) - _t161*_t285 - _t170*_t283 - _t198*_t261 + 0.12e2*_t209*_t52*lapl_s + 0.24e2*_t214*_t62*sigma_ss + 0.12e2*_t218*_t52*tau_s - _t274*tau_s) - _t161*(-_hc1[16]*_t273 - _t157*_t285 - _t161*(_hc1[17]*_t277 + _hc1[7]*_t276 + _t129*_t75 - _t157*_t284 - _t161*(-_hc1[18]*_t170 - _hc1[8]*_t157 - _t50*_t85) - _t170*_t287) - _t170*_t288 - _t198*_t64 + 0.12e2*_t218*_t52*lapl_s + 0.24e2*_t233*_t62*sigma_ss + 0.12e2*_t242*_t52*tau_s - _t274*lapl_s) - _t170*(-_hc1[25]*_t273 - _t157*_t283 - _t161*_t288 - _t170*(_hc1[31]*_t277 + _t129*_t193 + _t129*_t194 - _t157*_t281 - _t161*_t286 - _t170*(-_hc1[32]*_t161 - _hc1[33]*_t157 - _hc1[34]*_t170)) - _t179*_t198 - _t180*_t198 + 0.12e2*_t214*_t52*lapl_s + 0.24e2*_t229*_t62*sigma_ss + 0.12e2*_t233*_t52*tau_s) + _t220*_t272*lapl_s + 0.36e2*_t235*_t62*sigma_ss + _t244*_t272*tau_s) + _t12*_t148*_t5*_t6*_t7 - 0.4e1 / 0.3e1*_t246*_t49 - _t29*_t56));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_X_2D_PRHG07_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_2d_prhg07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_2d_prhg07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_2d_prhg07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_2d_prhg07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_2d_prhg07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_2d_prhg07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_2d_prhg07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_2d_prhg07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_2d_prhg07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_2d_prhg07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, (0.1e1 / 0.2e1)*ta, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dla = _hc0[5];
  const double dF_dta = _hc0[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dla = (0.1e1 / 0.2e1)*_hc0[39];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dla = (0.1e1 / 0.4e1)*_hc0[19];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dla2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dla_dta = (0.1e1 / 0.2e1)*_hc0[6];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL) out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[61];
  const double d3F_dna2_dla = (0.1e1 / 0.4e1)*_hc0[58];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc0[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dla = (0.1e1 / 0.8e1)*_hc0[48];
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dla2 = (0.1e1 / 0.4e1)*_hc0[42];
  const double d3F_dna_dla_dta = (0.1e1 / 0.4e1)*_hc0[40];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dla = (0.1e1 / 0.16e2)*_hc0[28];
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dla2 = (0.1e1 / 0.8e1)*_hc0[22];
  const double d3F_dgaa_dla_dta = (0.1e1 / 0.8e1)*_hc0[20];
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dla3 = (0.1e1 / 0.4e1)*_hc0[12];
  const double d3F_dla2_dta = (0.1e1 / 0.4e1)*_hc0[10];
  const double d3F_dla_dta2 = (0.1e1 / 0.4e1)*_hc0[7];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapltau != NULL) out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapltau != NULL) out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl2tau != NULL) out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapltau2 != NULL) out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[68];
  const double d4F_dna3_dla = (0.1e1 / 0.8e1)*_hc0[67];
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc0[66];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[64];
  const double d4F_dna2_dgaa_dla = (0.1e1 / 0.16e2)*_hc0[63];
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc0[62];
  const double d4F_dna2_dla2 = (0.1e1 / 0.8e1)*_hc0[60];
  const double d4F_dna2_dla_dta = (0.1e1 / 0.8e1)*_hc0[59];
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc0[57];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dla = (0.1e1 / 0.32e2)*_hc0[53];
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc0[52];
  const double d4F_dna_dgaa_dla2 = (0.1e1 / 0.16e2)*_hc0[50];
  const double d4F_dna_dgaa_dla_dta = (0.1e1 / 0.16e2)*_hc0[49];
  const double d4F_dna_dgaa_dta2 = (0.1e1 / 0.16e2)*_hc0[47];
  const double d4F_dna_dla3 = (0.1e1 / 0.8e1)*_hc0[44];
  const double d4F_dna_dla2_dta = (0.1e1 / 0.8e1)*_hc0[43];
  const double d4F_dna_dla_dta2 = (0.1e1 / 0.8e1)*_hc0[41];
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34];
  const double d4F_dgaa3_dla = (0.1e1 / 0.64e2)*_hc0[33];
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc0[32];
  const double d4F_dgaa2_dla2 = (0.1e1 / 0.32e2)*_hc0[30];
  const double d4F_dgaa2_dla_dta = (0.1e1 / 0.32e2)*_hc0[29];
  const double d4F_dgaa2_dta2 = (0.1e1 / 0.32e2)*_hc0[27];
  const double d4F_dgaa_dla3 = (0.1e1 / 0.16e2)*_hc0[24];
  const double d4F_dgaa_dla2_dta = (0.1e1 / 0.16e2)*_hc0[23];
  const double d4F_dgaa_dla_dta2 = (0.1e1 / 0.16e2)*_hc0[21];
  const double d4F_dgaa_dta3 = (0.1e1 / 0.16e2)*_hc0[18];
  const double d4F_dla4 = (0.1e1 / 0.8e1)*_hc0[14];
  const double d4F_dla3_dta = (0.1e1 / 0.8e1)*_hc0[13];
  const double d4F_dla2_dta2 = (0.1e1 / 0.8e1)*_hc0[11];
  const double d4F_dla_dta3 = (0.1e1 / 0.8e1)*_hc0[8];
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapltau != NULL) out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapltau != NULL) out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 0] += d4F_dna_dgaa_dla_dta;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl2tau != NULL) out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  if(out->v4rholapltau2 != NULL) out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapltau != NULL) out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 0] += d4F_dgaa2_dla_dta;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl2tau != NULL) out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 0] += d4F_dgaa_dla2_dta;
  if(out->v4sigmalapltau2 != NULL) out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 0] += d4F_dgaa_dla_dta2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl3tau != NULL) out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  if(out->v4lapl2tau2 != NULL) out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  if(out->v4lapltau3 != NULL) out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, la, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, lb, tb, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dla = _hc0[5];
  const double dF_dlb = _hc1[5];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = _hc0[55];
  const double d2F_dnb2 = _hc1[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dla = _hc0[39];
  const double d2F_dnb_dlb = _hc1[39];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dla = _hc0[19];
  const double d2F_dgbb_dlb = _hc1[19];
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dla2 = _hc0[9];
  const double d2F_dlb2 = _hc1[9];
  const double d2F_dla_dta = _hc0[6];
  const double d2F_dlb_dtb = _hc1[6];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL) out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL) out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc0[65];
  const double d3F_dnb3 = _hc1[65];
  const double d3F_dna2_dgaa = _hc0[61];
  const double d3F_dnb2_dgbb = _hc1[61];
  const double d3F_dna2_dla = _hc0[58];
  const double d3F_dnb2_dlb = _hc1[58];
  const double d3F_dna2_dta = _hc0[56];
  const double d3F_dnb2_dtb = _hc1[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dla = _hc0[48];
  const double d3F_dnb_dgbb_dlb = _hc1[48];
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dla2 = _hc0[42];
  const double d3F_dnb_dlb2 = _hc1[42];
  const double d3F_dna_dla_dta = _hc0[40];
  const double d3F_dnb_dlb_dtb = _hc1[40];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dla = _hc0[28];
  const double d3F_dgbb2_dlb = _hc1[28];
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dla2 = _hc0[22];
  const double d3F_dgbb_dlb2 = _hc1[22];
  const double d3F_dgaa_dla_dta = _hc0[20];
  const double d3F_dgbb_dlb_dtb = _hc1[20];
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dla3 = _hc0[12];
  const double d3F_dlb3 = _hc1[12];
  const double d3F_dla2_dta = _hc0[10];
  const double d3F_dlb2_dtb = _hc1[10];
  const double d3F_dla_dta2 = _hc0[7];
  const double d3F_dlb_dtb2 = _hc1[7];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3rholapltau != NULL) out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rholapltau != NULL) out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += d3F_dnb_dlb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  if(out->v3sigmalapltau != NULL) out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmalapltau != NULL) out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 11] += d3F_dgbb_dlb_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  if(out->v3lapl2tau != NULL) out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapl2tau != NULL) out->v3lapl2tau[ip*p->dim.v3lapl2tau + 5] += d3F_dlb2_dtb;
  if(out->v3lapltau2 != NULL) out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3lapltau2 != NULL) out->v3lapltau2[ip*p->dim.v3lapltau2 + 5] += d3F_dlb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = _hc0[69];
  const double d4F_dnb4 = _hc1[69];
  const double d4F_dna3_dgaa = _hc0[68];
  const double d4F_dnb3_dgbb = _hc1[68];
  const double d4F_dna3_dla = _hc0[67];
  const double d4F_dnb3_dlb = _hc1[67];
  const double d4F_dna3_dta = _hc0[66];
  const double d4F_dnb3_dtb = _hc1[66];
  const double d4F_dna2_dgaa2 = _hc0[64];
  const double d4F_dnb2_dgbb2 = _hc1[64];
  const double d4F_dna2_dgaa_dla = _hc0[63];
  const double d4F_dnb2_dgbb_dlb = _hc1[63];
  const double d4F_dna2_dgaa_dta = _hc0[62];
  const double d4F_dnb2_dgbb_dtb = _hc1[62];
  const double d4F_dna2_dla2 = _hc0[60];
  const double d4F_dnb2_dlb2 = _hc1[60];
  const double d4F_dna2_dla_dta = _hc0[59];
  const double d4F_dnb2_dlb_dtb = _hc1[59];
  const double d4F_dna2_dta2 = _hc0[57];
  const double d4F_dnb2_dtb2 = _hc1[57];
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dla = _hc0[53];
  const double d4F_dnb_dgbb2_dlb = _hc1[53];
  const double d4F_dna_dgaa2_dta = _hc0[52];
  const double d4F_dnb_dgbb2_dtb = _hc1[52];
  const double d4F_dna_dgaa_dla2 = _hc0[50];
  const double d4F_dnb_dgbb_dlb2 = _hc1[50];
  const double d4F_dna_dgaa_dla_dta = _hc0[49];
  const double d4F_dnb_dgbb_dlb_dtb = _hc1[49];
  const double d4F_dna_dgaa_dta2 = _hc0[47];
  const double d4F_dnb_dgbb_dtb2 = _hc1[47];
  const double d4F_dna_dla3 = _hc0[44];
  const double d4F_dnb_dlb3 = _hc1[44];
  const double d4F_dna_dla2_dta = _hc0[43];
  const double d4F_dnb_dlb2_dtb = _hc1[43];
  const double d4F_dna_dla_dta2 = _hc0[41];
  const double d4F_dnb_dlb_dtb2 = _hc1[41];
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dgaa4 = _hc0[34];
  const double d4F_dgbb4 = _hc1[34];
  const double d4F_dgaa3_dla = _hc0[33];
  const double d4F_dgbb3_dlb = _hc1[33];
  const double d4F_dgaa3_dta = _hc0[32];
  const double d4F_dgbb3_dtb = _hc1[32];
  const double d4F_dgaa2_dla2 = _hc0[30];
  const double d4F_dgbb2_dlb2 = _hc1[30];
  const double d4F_dgaa2_dla_dta = _hc0[29];
  const double d4F_dgbb2_dlb_dtb = _hc1[29];
  const double d4F_dgaa2_dta2 = _hc0[27];
  const double d4F_dgbb2_dtb2 = _hc1[27];
  const double d4F_dgaa_dla3 = _hc0[24];
  const double d4F_dgbb_dlb3 = _hc1[24];
  const double d4F_dgaa_dla2_dta = _hc0[23];
  const double d4F_dgbb_dlb2_dtb = _hc1[23];
  const double d4F_dgaa_dla_dta2 = _hc0[21];
  const double d4F_dgbb_dlb_dtb2 = _hc1[21];
  const double d4F_dgaa_dta3 = _hc0[18];
  const double d4F_dgbb_dtb3 = _hc1[18];
  const double d4F_dla4 = _hc0[14];
  const double d4F_dlb4 = _hc1[14];
  const double d4F_dla3_dta = _hc0[13];
  const double d4F_dlb3_dtb = _hc1[13];
  const double d4F_dla2_dta2 = _hc0[11];
  const double d4F_dlb2_dtb2 = _hc1[11];
  const double d4F_dla_dta3 = _hc0[8];
  const double d4F_dlb_dtb3 = _hc1[8];
  const double d4F_dta4 = _hc0[4];
  const double d4F_dtb4 = _hc1[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 17] += d4F_dnb2_dgbb_dlb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  if(out->v4rho2lapltau != NULL) out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  if(out->v4rho2lapltau != NULL) out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 11] += d4F_dnb2_dlb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 23] += d4F_dnb_dgbb2_dlb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 17] += d4F_dnb_dgbb_dlb2;
  if(out->v4rhosigmalapltau != NULL) out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 0] += d4F_dna_dgaa_dla_dta;
  if(out->v4rhosigmalapltau != NULL) out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 23] += d4F_dnb_dgbb_dlb_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  if(out->v4rholapl2tau != NULL) out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  if(out->v4rholapl2tau != NULL) out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 11] += d4F_dnb_dlb2_dtb;
  if(out->v4rholapltau2 != NULL) out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  if(out->v4rholapltau2 != NULL) out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 11] += d4F_dnb_dlb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 19] += d4F_dgbb3_dlb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 17] += d4F_dgbb2_dlb2;
  if(out->v4sigma2lapltau != NULL) out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 0] += d4F_dgaa2_dla_dta;
  if(out->v4sigma2lapltau != NULL) out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 23] += d4F_dgbb2_dlb_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 11] += d4F_dgbb_dlb3;
  if(out->v4sigmalapl2tau != NULL) out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 0] += d4F_dgaa_dla2_dta;
  if(out->v4sigmalapl2tau != NULL) out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 17] += d4F_dgbb_dlb2_dtb;
  if(out->v4sigmalapltau2 != NULL) out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 0] += d4F_dgaa_dla_dta2;
  if(out->v4sigmalapltau2 != NULL) out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 17] += d4F_dgbb_dlb_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
  if(out->v4lapl3tau != NULL) out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  if(out->v4lapl3tau != NULL) out->v4lapl3tau[ip*p->dim.v4lapl3tau + 7] += d4F_dlb3_dtb;
  if(out->v4lapl2tau2 != NULL) out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  if(out->v4lapl2tau2 != NULL) out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 8] += d4F_dlb2_dtb2;
  if(out->v4lapltau3 != NULL) out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  if(out->v4lapltau3 != NULL) out->v4lapltau3[ip*p->dim.v4lapltau3 + 7] += d4F_dlb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif