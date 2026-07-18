/*
  Generated from python/mgga_exc/mgga_x_mcml.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mcml
*/

#ifndef _MGGA_X_MCML_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);
#endif

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t5*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void mbeef_xi(const xc_func_type *p, double p_, double *out) {

  const double _t1 = p_ + 6.5124000000000004;
  const double _t2 = (0.1e1 / (_t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (_t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
#endif

  const double f = 0.2e1*_t2*p_ - 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = 0.2e1*_t2 - 0.2e1*_t3*p_;
  out[1] = df_dp_;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp_2 = -0.4e1*_t3 + 0.4e1*_t4*p_;
  out[2] = d2f_dp_2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_3 = 0.12e2*_t4 - 0.12e2*_t5*p_;
  out[3] = d3f_dp_3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_4 = -0.48e2*_t5 + 0.48e2*p_/pow(_t1, 0.5e1);
  out[4] = d4f_dp_4;
#endif
}

GPU_DEVICE_FUNCTION static inline void mbeef_xj0(const xc_func_type *p, double a, double *out) {

  const double _t1 = a + 0.1e1;
  const double _t2 = (_t1 * _t1 * _t1);
  const double _t3 = 0.1e1 - a;
  const double _t4 = (_t3 * _t3 * _t3);
  const double _t5 = (a * a * a);
  const double _t6 = 0.4e1*_t5 + 0.1e1;
  const double _t7 = _t5*_t6 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t4*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (_t3 * _t3);
  const double _t11 = _t2*_t8;
  const double _t12 = 0.3e1*_t11;
  const double _t13 = (_t1 * _t1);
  const double _t14 = pow(a, 0.5e1);
  const double _t15 = 0.12e2*_t14;
  const double _t16 = (a * a);
  const double _t17 = -0.12e2*_t5 - 0.3e1;
  const double _t18 = -_t15 + _t16*_t17;
  const double _t19 = (0.1e1 / (_t7 * _t7));
  const double _t20 = _t19*_t4;
  const double _t21 = _t2*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = 0.2e1*a;
  const double _t23 = _t22 - 0.2e1;
  const double _t24 = 0.6e1*a;
  const double _t25 = _t10*_t8;
  const double _t26 = (a * a * a * a);
  const double _t27 = -_t24*_t6 - 0.96e2*_t26;
  const double _t28 = 0.72e2*_t14 - 0.6e1*_t16*_t17;
  const double _t29 = _t10*_t19;
  const double _t30 = _t2*_t29;
  const double _t31 = _t13*_t20;
  const double _t32 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t33 = 0.24e2*_t14;
  const double _t34 = _t16*(-0.24e2*_t5 - 0.6e1) - _t33;
  const double _t35 = _t32*_t34;
  const double _t36 = _t18*_t35;
  const double _t37 = _t2*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _t13*_t8;
  const double _t39 = 0.54e2*a;
  const double _t40 = -0.480e3*_t5 - 0.6e1;
  const double _t41 = 0.864e3*_t26 + _t39*_t6;
  const double _t42 = _t16*_t6;
  const double _t43 = -_t15 - 0.3e1*_t42;
  const double _t44 = _t19*_t43;
  const double _t45 = _t23*_t44;
  const double _t46 = 0.9e1*_t2;
  const double _t47 = _t13*_t29;
  const double _t48 = _t22 + 0.2e1;
  const double _t49 = _t18*_t48;
  const double _t50 = _t6*a;
  const double _t51 = -0.192e3*_t26 - 0.12e2*_t50;
  const double _t52 = _t18*_t37;
  const double _t53 = _t32*_t52;
  const double _t54 = _t27*_t35;
  const double _t55 = _t10*_t36;
  const double _t56 = _t13*_t4;
  const double _t57 = -0.36e2*_t14 + _t16*(-0.36e2*_t5 - 0.9e1);
  const double _t58 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t59 = _t34*_t52*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = 0.5760e4*_t5 + 0.72e2;
  const double _t61 = 0.24e2*_t2;
  const double _t62 = 0.18e2*_t27;
  const double _t63 = _t2*_t23;
  const double _t64 = 0.108e3*_t13;
  const double _t65 = 0.3e1*_t37;
  const double _t66 = _t32*_t51;
  const double _t67 = _t27*_t65;
  const double _t68 = 0.12e2*_t18;
  const double _t69 = _t66*_t68;
  const double _t70 = _t10*_t2;
  const double _t71 = _t57*_t58;
  const double _t72 = _t34*_t71;
  const double _t73 = _t68*_t72;
#endif

  const double f = _t2*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t10*_t12 + 0.3e1*_t13*_t9 + _t18*_t21;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -_t12*_t23 - 0.18e2*_t13*_t25 + _t21*_t27 + _t28*_t30 - _t28*_t31 + _t36*_t37 + _t9*(_t24 + 0.6e1);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.6e1*_t11 + 0.9e1*_t20*_t49 + _t21*_t40 - 0.27e2*_t23*_t38 + _t25*(-_t39 - 0.54e2) + _t30*_t41 - _t31*_t41 + 0.9e1*_t36*_t56 + 0.2e1*_t37*_t54 - _t45*_t46 - _t46*_t55 + _t47*(0.648e3*_t14 - 0.54e2*_t16*_t17) + _t51*_t53 + _t57*_t59 + 0.6e1*_t9;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -_t10*_t54*_t61 - 0.1440e4*_t16*_t21 - _t19*_t62*_t63 + _t20*_t48*_t62 + _t20*(-0.288e3*_t14 + 0.24e2*_t16*_t17) - 0.54e2*_t23*_t48*_t8 - 0.72e2*_t25 - 0.108e3*_t29*_t49 + _t30*_t60 - _t31*_t60 - 0.18e2*_t32*_t43*_t63*(-_t33 - 0.6e1*_t42) + _t34*_t52*_t57*(-0.48e2*_t14 + _t16*(-0.48e2*_t5 - 0.12e2))/pow(_t7, 0.5e1) + _t35*_t40*_t65 + 0.18e2*_t36*_t4*_t48 - 0.72e2*_t38 - _t44*_t61 - _t45*_t64 + _t47*(0.10368e5*_t26 + 0.648e3*_t50) + 0.2e1*_t51*_t52*_t71 + _t53*(-0.960e3*_t5 - 0.12e2) + 0.24e2*_t54*_t56 - _t55*_t64 + _t56*_t69 + _t56*_t73 + _t59*(-0.288e3*_t26 - 0.18e2*_t50) + _t66*_t67 + _t67*_t72 - _t69*_t70 - _t70*_t73;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void mbeef_xj(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 10000.0;
  const double _t2 = a >= 10000.0;
  const double _t3 = my_piecewise3(_t1, a, 10000.0);
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t6 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t7 = my_piecewise3(_t1, 0, 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = pow(_t3, -0.5e1);
  const double _t9 = (_t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = pow(_t3, -0.6e1);
  const double _t11 = (_t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = (_t5 * _t5 * _t5 * _t5);
#endif
  double _hc0[5];
  mbeef_xj0(p, my_piecewise3(_t1, 10000.0, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.16e2)*_t4 - 0.1e1 / 0.4e1 + (0.3e1 / 0.4e1)/(_t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, -0.3e1 / 0.2e1*_t4*_t5 - 0.3e1 / 0.16e2*_t5*_t6, _hc0[1]*_t7);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, (0.9e1 / 0.2e1)*_t6*_t9 + (0.3e1 / 0.4e1)*_t8*_t9, _hc0[2]*(_t7 * _t7));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, -0.15e2 / 0.4e1*_t10*_t11 - 0.18e2*_t11*_t8, _hc0[3]*(_t7 * _t7 * _t7));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, 0.90e2*_t10*_t12 + (0.45e2 / 0.2e1)*_t12/pow(_t3, 0.7e1), _hc0[4]*(_t7 * _t7 * _t7 * _t7));
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void mgga_alpha_pf(const xc_func_type *p, double x2, double t, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.9e1)*_t1;

  const double f = _t2*(t - 0.1e1 / 0.8e1*x2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t2;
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
  const double df_dx2 = -0.5e1 / 0.72e2*_t1;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = 0;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = 0;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = 0;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = 0;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = 0;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = 0;
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = 0;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void mbeef_expansion_pf(const xc_func_type *p, double x2, double t, double *out) {

  double _hc0[15];
  mgga_alpha_pf(p, x2, t, _hc0);
  double _hc1[5];
  mbeef_xj(p, _hc0[0], _hc1);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t5 = ((_hc1[0]) * (_hc1[0]));
  const double _t6 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t7 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t8 = pow(_hc1[0], 0.5e1);
  const double _t9 = pow(_hc1[0], 0.6e1);
  const double _t10 = pow(_hc1[0], 0.7e1);
  const double _t18 = (0.3e1 / 0.2e1)*_t5 - 0.1e1 / 0.2e1;
  const double _t21 = -0.3e1 / 0.2e1*_hc1[0] + (0.5e1 / 0.2e1)*_t6;
  const double _t26 = -0.15e2 / 0.4e1*_t5 + (0.35e2 / 0.8e1)*_t7 + 0.3e1 / 0.8e1;
  const double _t30 = (0.15e2 / 0.8e1)*_hc1[0] - 0.35e2 / 0.4e1*_t6 + (0.63e2 / 0.8e1)*_t8;
  const double _t37 = (0.105e3 / 0.16e2)*_t5 - 0.315e3 / 0.16e2*_t7 + (0.231e3 / 0.16e2)*_t9 - 0.5e1 / 0.16e2;
  const double _t43 = -0.35e2 / 0.16e2*_hc1[0] + (0.429e3 / 0.16e2)*_t10 + (0.315e3 / 0.16e2)*_t6 - 0.693e3 / 0.16e2*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t71 = _hc0[1]*_hc1[1];
  const double _t72 = _hc1[0]*_t71;
  const double _t74 = _t5*_t71;
  const double _t75 = _t6*_t71;
  const double _t76 = _t7*_t71;
  const double _t77 = _t71*_t8;
  const double _t78 = _t71*_t9;
  const double _t79 = 0.3e1*_t72;
  const double _t80 = -0.3e1 / 0.2e1*_t71 + (0.15e2 / 0.2e1)*_t74;
  const double _t81 = -0.15e2 / 0.2e1*_t72 + (0.35e2 / 0.2e1)*_t75;
  const double _t82 = (0.15e2 / 0.8e1)*_t71 - 0.105e3 / 0.4e1*_t74 + (0.315e3 / 0.8e1)*_t76;
  const double _t83 = (0.105e3 / 0.8e1)*_t72 - 0.315e3 / 0.4e1*_t75 + (0.693e3 / 0.8e1)*_t77;
  const double _t84 = -0.35e2 / 0.16e2*_t71 + (0.945e3 / 0.16e2)*_t74 - 0.3465e4 / 0.16e2*_t76 + (0.3003e4 / 0.16e2)*_t78;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = ((_hc0[1]) * (_hc0[1]));
  const double _t86 = _hc1[2]*_t85;
  const double _t87 = _hc1[0]*_t86;
  const double _t88 = ((_hc1[1]) * (_hc1[1]));
  const double _t89 = _t85*_t88;
  const double _t90 = _hc1[0]*_t89;
  const double _t91 = _t5*_t86;
  const double _t92 = _t6*_t86;
  const double _t93 = _t7*_t86;
  const double _t94 = _t8*_t86;
  const double _t95 = _t86*_t9;
  const double _t96 = _t5*_t89;
  const double _t97 = _t6*_t89;
  const double _t98 = _t7*_t89;
  const double _t99 = _t8*_t89;
  const double _t100 = 0.3e1*_t87;
  const double _t101 = 0.3e1*_t89;
  const double _t102 = -0.3e1 / 0.2e1*_t86 + 0.15e2*_t90 + (0.15e2 / 0.2e1)*_t91;
  const double _t103 = -0.15e2 / 0.2e1*_t87 - 0.15e2 / 0.2e1*_t89 + (0.35e2 / 0.2e1)*_t92 + (0.105e3 / 0.2e1)*_t96;
  const double _t104 = (0.15e2 / 0.8e1)*_t86 - 0.105e3 / 0.2e1*_t90 - 0.105e3 / 0.4e1*_t91 + (0.315e3 / 0.8e1)*_t93 + (0.315e3 / 0.2e1)*_t97;
  const double _t105 = (0.105e3 / 0.8e1)*_t87 + (0.105e3 / 0.8e1)*_t89 - 0.315e3 / 0.4e1*_t92 + (0.693e3 / 0.8e1)*_t94 - 0.945e3 / 0.4e1*_t96 + (0.3465e4 / 0.8e1)*_t98;
  const double _t106 = -0.35e2 / 0.16e2*_t86 + (0.945e3 / 0.8e1)*_t90 + (0.945e3 / 0.16e2)*_t91 - 0.3465e4 / 0.16e2*_t93 + (0.3003e4 / 0.16e2)*_t95 - 0.3465e4 / 0.4e1*_t97 + (0.9009e4 / 0.8e1)*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t108 = _hc1[3]*_t107;
  const double _t109 = _hc1[0]*_t108;
  const double _t110 = _hc1[1]*_hc1[2];
  const double _t111 = _t107*_t110;
  const double _t112 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t113 = _t107*_t112;
  const double _t114 = _hc1[0]*_t111;
  const double _t116 = _hc1[0]*_t113;
  const double _t117 = _t108*_t5;
  const double _t118 = _t108*_t6;
  const double _t119 = _t108*_t7;
  const double _t120 = _t108*_t8;
  const double _t121 = _t108*_t9;
  const double _t122 = _t111*_t5;
  const double _t123 = _t111*_t6;
  const double _t124 = _t111*_t7;
  const double _t125 = _t111*_t8;
  const double _t126 = _t113*_t5;
  const double _t127 = _t113*_t6;
  const double _t128 = _t113*_t7;
  const double _t129 = 0.3e1*_t109;
  const double _t130 = 0.9e1*_t111;
  const double _t131 = -0.3e1 / 0.2e1*_t108 + 0.15e2*_t113 + 0.45e2*_t114 + (0.15e2 / 0.2e1)*_t117;
  const double _t132 = -0.15e2 / 0.2e1*_t109 - 0.45e2 / 0.2e1*_t111 + 0.105e3*_t116 + (0.35e2 / 0.2e1)*_t118 + (0.315e3 / 0.2e1)*_t122;
  const double _t133 = (0.945e3 / 0.2e1)*_t113;
  const double _t134 = (0.15e2 / 0.8e1)*_t108 - 0.105e3 / 0.2e1*_t113 - 0.315e3 / 0.2e1*_t114 - 0.105e3 / 0.4e1*_t117 + (0.315e3 / 0.8e1)*_t119 + (0.945e3 / 0.2e1)*_t123 + _t133*_t5;
  const double _t135 = (0.315e3 / 0.8e1)*_t107;
  const double _t136 = -_hc1[0]*_t133 + (0.105e3 / 0.8e1)*_t109 + _t110*_t135 - 0.315e3 / 0.4e1*_t118 + (0.693e3 / 0.8e1)*_t120 - 0.2835e4 / 0.4e1*_t122 + (0.10395e5 / 0.8e1)*_t124 + (0.3465e4 / 0.2e1)*_t127;
  const double _t137 = -0.35e2 / 0.16e2*_t108 + (0.945e3 / 0.8e1)*_t113 + (0.2835e4 / 0.8e1)*_t114 + (0.945e3 / 0.16e2)*_t117 - 0.3465e4 / 0.16e2*_t119 + (0.3003e4 / 0.16e2)*_t121 - 0.10395e5 / 0.4e1*_t123 + (0.27027e5 / 0.8e1)*_t125 - 0.10395e5 / 0.4e1*_t126 + (0.45045e5 / 0.8e1)*_t128;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t138 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t139 = _hc1[4]*_t138;
  const double _t140 = _hc1[0]*_t139;
  const double _t141 = _hc1[1]*_hc1[3];
  const double _t142 = _t138*_t141;
  const double _t143 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t144 = _t138*_t143;
  const double _t145 = ((_hc1[2]) * (_hc1[2]));
  const double _t146 = _t138*_t145;
  const double _t147 = _hc1[0]*_t142;
  const double _t149 = _hc1[0]*_t144;
  const double _t150 = _hc1[0]*_t146;
  const double _t151 = _t139*_t5;
  const double _t152 = _t139*_t6;
  const double _t153 = _t139*_t7;
  const double _t154 = _t139*_t8;
  const double _t155 = _t139*_t9;
  const double _t156 = _hc1[2]*_t88;
  const double _t157 = _t138*_t156;
  const double _t158 = _hc1[0]*_t157;
  const double _t159 = _t142*_t5;
  const double _t160 = _t142*_t6;
  const double _t161 = _t142*_t7;
  const double _t162 = _t142*_t8;
  const double _t163 = 10.278613503150439*_t5;
  const double _t164 = _t146*_t5;
  const double _t165 = _t144*_t6;
  const double _t166 = _t146*_t6;
  const double _t167 = _t146*_t7;
  const double _t168 = _t146*_t8;
  const double _t169 = _t157*_t5;
  const double _t170 = _t157*_t6;
  const double _t171 = _t157*_t7;
  const double _t172 = 0.3e1*_t140;
  const double _t173 = 0.12e2*_t142;
  const double _t174 = 0.9e1*_t146;
  const double _t175 = -0.3e1 / 0.2e1*_t139 + 0.60e2*_t147 + 0.45e2*_t150 + (0.15e2 / 0.2e1)*_t151 + 0.90e2*_t157;
  const double _t176 = -0.15e2 / 0.2e1*_t140 - 0.30e2*_t142 + 0.105e3*_t144 - 0.45e2 / 0.2e1*_t146 + (0.35e2 / 0.2e1)*_t152 + 0.630e3*_t158 + 0.210e3*_t159 + (0.315e3 / 0.2e1)*_t164;
  const double _t177 = 0.2835e4*_t157;
  const double _t178 = (0.15e2 / 0.8e1)*_t139 - 0.210e3*_t147 + 0.945e3*_t149 - 0.315e3 / 0.2e1*_t150 - 0.105e3 / 0.4e1*_t151 + (0.315e3 / 0.8e1)*_t153 - 0.315e3*_t157 + 0.630e3*_t160 + (0.945e3 / 0.2e1)*_t166 + _t177*_t5;
  const double _t179 = (0.10395e5 / 0.2e1)*_t144;
  const double _t180 = -_hc1[0]*_t177 + (0.105e3 / 0.8e1)*_t140 + (0.105e3 / 0.2e1)*_t142 - 0.945e3 / 0.2e1*_t144 + (0.315e3 / 0.8e1)*_t146 - 0.315e3 / 0.4e1*_t152 + (0.693e3 / 0.8e1)*_t154 - 0.945e3*_t159 + (0.3465e4 / 0.2e1)*_t161 - 0.2835e4 / 0.4e1*_t164 + (0.10395e5 / 0.8e1)*_t167 + 0.10395e5*_t170 + _t179*_t5;
  const double _t181 = -_hc1[0]*_t179 - 0.35e2 / 0.16e2*_t139 + (0.945e3 / 0.2e1)*_t147 + (0.2835e4 / 0.8e1)*_t150 + (0.945e3 / 0.16e2)*_t151 - 0.3465e4 / 0.16e2*_t153 + (0.3003e4 / 0.16e2)*_t155 + (0.2835e4 / 0.4e1)*_t157 - 0.3465e4*_t160 + (0.9009e4 / 0.2e1)*_t162 + (0.45045e5 / 0.2e1)*_t165 - 0.10395e5 / 0.4e1*_t166 + (0.27027e5 / 0.8e1)*_t168 - 0.31185e5 / 0.2e1*_t169 + (0.135135e6 / 0.4e1)*_t171;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t182 = _hc0[5]*_hc1[1];
  const double _t183 = _hc1[0]*_t182;
  const double _t184 = _t182*_t5;
  const double _t185 = _t182*_t6;
  const double _t186 = _t182*_t7;
  const double _t187 = _t182*_t8;
  const double _t188 = _t182*_t9;
  const double _t193 = 0.3e1*_t183;
  const double _t199 = -0.3e1 / 0.2e1*_t182 + (0.15e2 / 0.2e1)*_t184;
  const double _t200 = -0.15e2 / 0.2e1*_t183 + (0.35e2 / 0.2e1)*_t185;
  const double _t204 = (0.15e2 / 0.8e1)*_t182 - 0.105e3 / 0.4e1*_t184 + (0.315e3 / 0.8e1)*_t186;
  const double _t206 = (0.105e3 / 0.8e1)*_t183 - 0.315e3 / 0.4e1*_t185 + (0.693e3 / 0.8e1)*_t187;
  const double _t214 = -0.35e2 / 0.16e2*_t182 + (0.945e3 / 0.16e2)*_t184 - 0.3465e4 / 0.16e2*_t186 + (0.3003e4 / 0.16e2)*_t188;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t249 = _hc0[1]*_hc0[5];
  const double _t250 = _hc1[2]*_t249;
  const double _t251 = _hc1[0]*_t250;
  const double _t252 = _t249*_t88;
  const double _t253 = _hc1[0]*_t252;
  const double _t254 = _t250*_t5;
  const double _t255 = _t250*_t6;
  const double _t256 = _t250*_t7;
  const double _t257 = _t250*_t8;
  const double _t258 = _t250*_t9;
  const double _t259 = _t252*_t5;
  const double _t260 = _t252*_t6;
  const double _t261 = _t252*_t7;
  const double _t262 = _t252*_t8;
  const double _t264 = 0.3e1*_t251;
  const double _t266 = 0.3e1*_t252;
  const double _t267 = -0.3e1 / 0.2e1*_t250 + 0.15e2*_t253 + (0.15e2 / 0.2e1)*_t254;
  const double _t268 = -0.15e2 / 0.2e1*_t251 - 0.15e2 / 0.2e1*_t252 + (0.35e2 / 0.2e1)*_t255 + (0.105e3 / 0.2e1)*_t259;
  const double _t269 = (0.15e2 / 0.8e1)*_t250 - 0.105e3 / 0.2e1*_t253 - 0.105e3 / 0.4e1*_t254 + (0.315e3 / 0.8e1)*_t256 + (0.315e3 / 0.2e1)*_t260;
  const double _t270 = (0.105e3 / 0.8e1)*_t251 + (0.105e3 / 0.8e1)*_t252 - 0.315e3 / 0.4e1*_t255 + (0.693e3 / 0.8e1)*_t257 - 0.945e3 / 0.4e1*_t259 + (0.3465e4 / 0.8e1)*_t261;
  const double _t271 = -0.35e2 / 0.16e2*_t250 + (0.945e3 / 0.8e1)*_t253 + (0.945e3 / 0.16e2)*_t254 - 0.3465e4 / 0.16e2*_t256 + (0.3003e4 / 0.16e2)*_t258 - 0.3465e4 / 0.4e1*_t260 + (0.9009e4 / 0.8e1)*_t262;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t272 = _hc0[5]*_t85;
  const double _t273 = _hc1[3]*_t272;
  const double _t274 = _hc1[0]*_t273;
  const double _t275 = _t182*_t86;
  const double _t276 = _t112*_t272;
  const double _t277 = _t182*_t87;
  const double _t278 = _hc1[0]*_t276;
  const double _t279 = _t273*_t5;
  const double _t280 = _t273*_t6;
  const double _t281 = _t273*_t7;
  const double _t282 = _t273*_t8;
  const double _t283 = _t273*_t9;
  const double _t284 = _t182*_t91;
  const double _t285 = _t182*_t92;
  const double _t286 = _t182*_t93;
  const double _t287 = _t182*_t94;
  const double _t288 = _t276*_t5;
  const double _t289 = _t276*_t6;
  const double _t290 = _t276*_t7;
  const double _t291 = 0.3e1*_t274;
  const double _t292 = 0.9e1*_t275;
  const double _t293 = -0.3e1 / 0.2e1*_t273 + 0.15e2*_t276 + 0.45e2*_t277 + (0.15e2 / 0.2e1)*_t279;
  const double _t294 = -0.15e2 / 0.2e1*_t274 - 0.45e2 / 0.2e1*_t275 + 0.105e3*_t278 + (0.35e2 / 0.2e1)*_t280 + (0.315e3 / 0.2e1)*_t284;
  const double _t295 = (0.945e3 / 0.2e1)*_t276;
  const double _t296 = (0.15e2 / 0.8e1)*_t273 - 0.105e3 / 0.2e1*_t276 - 0.315e3 / 0.2e1*_t277 - 0.105e3 / 0.4e1*_t279 + (0.315e3 / 0.8e1)*_t281 + (0.945e3 / 0.2e1)*_t285 + _t295*_t5;
  const double _t297 = -_hc1[0]*_t295 + (0.105e3 / 0.8e1)*_t274 + (0.315e3 / 0.8e1)*_t275 - 0.315e3 / 0.4e1*_t280 + (0.693e3 / 0.8e1)*_t282 - 0.2835e4 / 0.4e1*_t284 + (0.10395e5 / 0.8e1)*_t286 + (0.3465e4 / 0.2e1)*_t289;
  const double _t298 = (0.35e2 / 0.16e2)*_hc1[3];
  const double _t299 = -_t272*_t298 + (0.945e3 / 0.8e1)*_t276 + (0.2835e4 / 0.8e1)*_t277 + (0.945e3 / 0.16e2)*_t279 - 0.3465e4 / 0.16e2*_t281 + (0.3003e4 / 0.16e2)*_t283 - 0.10395e5 / 0.4e1*_t285 + (0.27027e5 / 0.8e1)*_t287 - 0.10395e5 / 0.4e1*_t288 + (0.45045e5 / 0.8e1)*_t290;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t300 = _hc0[5]*_t107;
  const double _t301 = _hc1[4]*_t300;
  const double _t302 = _hc1[0]*_t301;
  const double _t303 = _t108*_t182;
  const double _t304 = _t143*_t300;
  const double _t305 = _t145*_t300;
  const double _t306 = _t109*_t182;
  const double _t307 = _hc1[0]*_t304;
  const double _t308 = _hc1[0]*_t305;
  const double _t309 = _t301*_t5;
  const double _t310 = _t301*_t6;
  const double _t311 = _t301*_t7;
  const double _t312 = _t301*_t8;
  const double _t313 = _t301*_t9;
  const double _t314 = _t156*_t300;
  const double _t315 = _hc1[0]*_t314;
  const double _t316 = _t117*_t182;
  const double _t317 = _t118*_t182;
  const double _t318 = _t119*_t182;
  const double _t319 = _t120*_t182;
  const double _t320 = _t305*_t5;
  const double _t321 = _t304*_t6;
  const double _t322 = _t305*_t6;
  const double _t323 = _t305*_t7;
  const double _t324 = _t305*_t8;
  const double _t325 = _t314*_t5;
  const double _t326 = _t314*_t6;
  const double _t327 = _t314*_t7;
  const double _t329 = 0.3e1*_t302;
  const double _t330 = 0.12e2*_t303;
  const double _t332 = 0.9e1*_t305;
  const double _t333 = -0.3e1 / 0.2e1*_t301 + 0.60e2*_t306 + 0.45e2*_t308 + (0.15e2 / 0.2e1)*_t309 + 0.90e2*_t314;
  const double _t334 = -0.15e2 / 0.2e1*_t302 - 0.30e2*_t303 + 0.105e3*_t304 - 0.45e2 / 0.2e1*_t305 + (0.35e2 / 0.2e1)*_t310 + 0.630e3*_t315 + 0.210e3*_t316 + (0.315e3 / 0.2e1)*_t320;
  const double _t335 = _hc0[5]*_t135;
  const double _t336 = 0.2835e4*_t314;
  const double _t337 = _hc1[4]*_t335*_t7 + (0.15e2 / 0.8e1)*_t301 - 0.210e3*_t306 + 0.945e3*_t307 - 0.315e3 / 0.2e1*_t308 - 0.105e3 / 0.4e1*_t309 - 0.315e3*_t314 + 0.630e3*_t317 + (0.945e3 / 0.2e1)*_t322 + _t336*_t5;
  const double _t338 = (0.945e3 / 0.2e1)*_t143;
  const double _t339 = (0.10395e5 / 0.2e1)*_t304;
  const double _t340 = -_hc1[0]*_t336 + _t145*_t335 - _t300*_t338 + (0.105e3 / 0.8e1)*_t302 + (0.105e3 / 0.2e1)*_t303 - 0.315e3 / 0.4e1*_t310 + (0.693e3 / 0.8e1)*_t312 - 0.945e3*_t316 + (0.3465e4 / 0.2e1)*_t318 - 0.2835e4 / 0.4e1*_t320 + (0.10395e5 / 0.8e1)*_t323 + 0.10395e5*_t326 + _t339*_t5;
  const double _t341 = -_hc1[0]*_t339 - 0.35e2 / 0.16e2*_t301 + (0.945e3 / 0.2e1)*_t306 + (0.2835e4 / 0.8e1)*_t308 + (0.945e3 / 0.16e2)*_t309 - 0.3465e4 / 0.16e2*_t311 + (0.3003e4 / 0.16e2)*_t313 + (0.2835e4 / 0.4e1)*_t314 - 0.3465e4*_t317 + (0.9009e4 / 0.2e1)*_t319 + (0.45045e5 / 0.2e1)*_t321 - 0.10395e5 / 0.4e1*_t322 + (0.27027e5 / 0.8e1)*_t324 - 0.31185e5 / 0.2e1*_t325 + (0.135135e6 / 0.4e1)*_t327;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t342 = ((_hc0[5]) * (_hc0[5]));
  const double _t343 = _hc1[2]*_t342;
  const double _t344 = _hc1[0]*_t343;
  const double _t345 = _t342*_t88;
  const double _t346 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t347 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t348 = _t346*_t347;
  const double _t350 = _hc1[0]*_t345;
  const double _t351 = _t343*_t5;
  const double _t352 = _t343*_t6;
  const double _t353 = _t343*_t7;
  const double _t354 = _t343*_t8;
  const double _t355 = _t343*_t9;
  const double _t360 = _t345*_t5;
  const double _t361 = _t345*_t6;
  const double _t362 = _t345*_t7;
  const double _t363 = _t345*_t8;
  const double _t365 = 7.489378428659823e-5*_hc1[0];
  const double _t375 = 0.3e1*_t344;
  const double _t380 = 0.3e1*_t345;
  const double _t394 = 0.2e1*_t182;
  const double _t396 = 0.6e1*_t183;
  const double _t398 = -0.3e1 / 0.2e1*_t343 + 0.15e2*_t350 + (0.15e2 / 0.2e1)*_t351;
  const double _t409 = 0.2e1*_t199;
  const double _t411 = 0.2e1*_t200;
  const double _t412 = -0.15e2 / 0.2e1*_t344 - 0.15e2 / 0.2e1*_t345 + (0.35e2 / 0.2e1)*_t352 + (0.105e3 / 0.2e1)*_t360;
  const double _t414 = 0.2e1*_t204;
  const double _t416 = 0.2e1*_t206;
  const double _t418 = (0.15e2 / 0.8e1)*_t343 - 0.105e3 / 0.2e1*_t350 - 0.105e3 / 0.4e1*_t351 + (0.315e3 / 0.8e1)*_t353 + (0.315e3 / 0.2e1)*_t361;
  const double _t421 = 0.2e1*_t214;
  const double _t426 = (0.105e3 / 0.8e1)*_t344 + (0.105e3 / 0.8e1)*_t345 - 0.315e3 / 0.4e1*_t352 + (0.693e3 / 0.8e1)*_t354 - 0.945e3 / 0.4e1*_t360 + (0.3465e4 / 0.8e1)*_t362;
  const double _t433 = -0.35e2 / 0.16e2*_t343 + (0.945e3 / 0.8e1)*_t350 + (0.945e3 / 0.16e2)*_t351 - 0.3465e4 / 0.16e2*_t353 + (0.3003e4 / 0.16e2)*_t355 - 0.3465e4 / 0.4e1*_t361 + (0.9009e4 / 0.8e1)*_t363;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t453 = _hc0[1]*_t342;
  const double _t454 = _hc1[3]*_t453;
  const double _t455 = _hc1[0]*_t454;
  const double _t456 = _t343*_t71;
  const double _t457 = _t112*_t453;
  const double _t458 = _t343*_t72;
  const double _t459 = _hc1[0]*_t457;
  const double _t460 = _t454*_t5;
  const double _t461 = _t454*_t6;
  const double _t462 = _t454*_t7;
  const double _t463 = _t454*_t8;
  const double _t464 = _t454*_t9;
  const double _t465 = _t343*_t74;
  const double _t466 = _t343*_t75;
  const double _t467 = _t343*_t76;
  const double _t468 = _t343*_t77;
  const double _t469 = _t457*_t5;
  const double _t470 = _t457*_t6;
  const double _t471 = _t457*_t7;
  const double _t477 = 0.3e1*_t455;
  const double _t478 = 0.9e1*_t456;
  const double _t479 = 0.2e1*_t250;
  const double _t480 = 0.6e1*_t251;
  const double _t481 = 0.6e1*_t252;
  const double _t482 = -0.3e1 / 0.2e1*_t454 + 0.15e2*_t457 + 0.45e2*_t458 + (0.15e2 / 0.2e1)*_t460;
  const double _t483 = 0.2e1*_t267;
  const double _t484 = -0.15e2 / 0.2e1*_t455 - 0.45e2 / 0.2e1*_t456 + 0.105e3*_t459 + (0.35e2 / 0.2e1)*_t461 + (0.315e3 / 0.2e1)*_t465;
  const double _t485 = 0.2e1*_t268;
  const double _t486 = 0.2e1*_t269;
  const double _t487 = (0.945e3 / 0.2e1)*_t457;
  const double _t488 = (0.15e2 / 0.8e1)*_t454 - 0.105e3 / 0.2e1*_t457 - 0.315e3 / 0.2e1*_t458 - 0.105e3 / 0.4e1*_t460 + (0.315e3 / 0.8e1)*_t462 + (0.945e3 / 0.2e1)*_t466 + _t487*_t5;
  const double _t489 = 0.2e1*_t270;
  const double _t490 = 0.2e1*_t271;
  const double _t491 = -_hc1[0]*_t487 + (0.105e3 / 0.8e1)*_t455 + (0.315e3 / 0.8e1)*_t456 - 0.315e3 / 0.4e1*_t461 + (0.693e3 / 0.8e1)*_t463 - 0.2835e4 / 0.4e1*_t465 + (0.10395e5 / 0.8e1)*_t467 + (0.3465e4 / 0.2e1)*_t470;
  const double _t492 = -_t298*_t453 + (0.945e3 / 0.8e1)*_t457 + (0.2835e4 / 0.8e1)*_t458 + (0.945e3 / 0.16e2)*_t460 - 0.3465e4 / 0.16e2*_t462 + (0.3003e4 / 0.16e2)*_t464 - 0.10395e5 / 0.4e1*_t466 + (0.27027e5 / 0.8e1)*_t468 - 0.10395e5 / 0.4e1*_t469 + (0.45045e5 / 0.8e1)*_t471;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t493 = _t342*_t85;
  const double _t494 = _hc1[4]*_t493;
  const double _t495 = _hc1[0]*_t494;
  const double _t496 = _t141*_t493;
  const double _t497 = _t143*_t493;
  const double _t498 = _t145*_t493;
  const double _t499 = _hc1[0]*_t496;
  const double _t500 = _hc1[0]*_t497;
  const double _t501 = _hc1[0]*_t498;
  const double _t502 = _t494*_t5;
  const double _t503 = _t494*_t6;
  const double _t504 = _t494*_t7;
  const double _t505 = _t494*_t8;
  const double _t506 = _t494*_t9;
  const double _t507 = _t343*_t89;
  const double _t508 = _t343*_t90;
  const double _t509 = _t496*_t5;
  const double _t510 = _t496*_t6;
  const double _t511 = _t496*_t7;
  const double _t512 = _t496*_t8;
  const double _t513 = _t498*_t5;
  const double _t514 = _t497*_t6;
  const double _t515 = _t498*_t6;
  const double _t516 = _t498*_t7;
  const double _t517 = _t498*_t8;
  const double _t518 = _t343*_t96;
  const double _t519 = _t343*_t97;
  const double _t520 = _t343*_t98;
  const double _t521 = 0.3e1*_t495;
  const double _t522 = 0.12e2*_t496;
  const double _t523 = 0.9e1*_t498;
  const double _t524 = 0.2e1*_t273;
  const double _t525 = 0.6e1*_t274;
  const double _t526 = 0.18e2*_t275;
  const double _t527 = 0.2e1*_t293;
  const double _t528 = -0.3e1 / 0.2e1*_t494 + 0.60e2*_t499 + 0.45e2*_t501 + (0.15e2 / 0.2e1)*_t502 + 0.90e2*_t507;
  const double _t529 = 0.2e1*_t294;
  const double _t530 = 0.2e1*_t296;
  const double _t531 = -0.15e2 / 0.2e1*_t495 - 0.30e2*_t496 + 0.105e3*_t497 - 0.45e2 / 0.2e1*_t498 + (0.35e2 / 0.2e1)*_t503 + 0.630e3*_t508 + 0.210e3*_t509 + (0.315e3 / 0.2e1)*_t513;
  const double _t532 = 0.2e1*_t297;
  const double _t533 = 0.2e1*_t299;
  const double _t534 = 0.2835e4*_t343;
  const double _t535 = (0.15e2 / 0.8e1)*_t494 - 0.210e3*_t499 + 0.945e3*_t500 - 0.315e3 / 0.2e1*_t501 - 0.105e3 / 0.4e1*_t502 + (0.315e3 / 0.8e1)*_t504 - 0.315e3*_t507 + 0.630e3*_t510 + (0.945e3 / 0.2e1)*_t515 + _t534*_t96;
  const double _t536 = (0.10395e5 / 0.2e1)*_t497;
  const double _t537 = -_t338*_t493 + (0.105e3 / 0.8e1)*_t495 + (0.105e3 / 0.2e1)*_t496 + (0.315e3 / 0.8e1)*_t498 + _t5*_t536 - 0.315e3 / 0.4e1*_t503 + (0.693e3 / 0.8e1)*_t505 - 0.945e3*_t509 + (0.3465e4 / 0.2e1)*_t511 - 0.2835e4 / 0.4e1*_t513 + (0.10395e5 / 0.8e1)*_t516 + 0.10395e5*_t519 - _t534*_t90;
  const double _t538 = -_hc1[0]*_t536 - 0.35e2 / 0.16e2*_t494 + (0.945e3 / 0.2e1)*_t499 + (0.2835e4 / 0.8e1)*_t501 + (0.945e3 / 0.16e2)*_t502 - 0.3465e4 / 0.16e2*_t504 + (0.3003e4 / 0.16e2)*_t506 + (0.2835e4 / 0.4e1)*_t507 - 0.3465e4*_t510 + (0.9009e4 / 0.2e1)*_t512 + (0.45045e5 / 0.2e1)*_t514 - 0.10395e5 / 0.4e1*_t515 + (0.27027e5 / 0.8e1)*_t517 - 0.31185e5 / 0.2e1*_t518 + (0.135135e6 / 0.4e1)*_t520;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t539 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t541 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t542 = _hc1[3]*_t541;
  const double _t546 = _hc1[0]*_t542;
  const double _t547 = _t110*_t541;
  const double _t550 = _t112*_t541;
  const double _t554 = _hc1[0]*_t547;
  const double _t561 = _hc1[0]*_t550;
  const double _t562 = _t5*_t542;
  const double _t563 = _t542*_t6;
  const double _t564 = _t542*_t7;
  const double _t565 = _t542*_t8;
  const double _t566 = _t542*_t9;
  const double _t571 = _t5*_t547;
  const double _t572 = _t547*_t6;
  const double _t573 = _t547*_t7;
  const double _t574 = _t547*_t8;
  const double _t578 = _t5*_t550;
  const double _t579 = _t550*_t6;
  const double _t580 = _t550*_t7;
  const double _t583 = 0.00022468135285979469*_t182;
  const double _t585 = 5.4084705273069799e-5*_t183;
  const double _t586 = 0.3e1*_t546;
  const double _t587 = 0.9e1*_t547;
  const double _t601 = 1.5064642655480989e-5*_t199;
  const double _t611 = 0.3e1*_t343;
  const double _t613 = 0.9e1*_t344;
  const double _t615 = 1.8588567264865828e-5*_t204;
  const double _t616 = 0.9e1*_t345;
  const double _t618 = 2.0129783238744015e-5*_t206;
  const double _t622 = -0.3e1 / 0.2e1*_t542 + 0.15e2*_t550 + 0.45e2*_t554 + (0.15e2 / 0.2e1)*_t562;
  const double _t625 = 1.8368976199350359e-5*_t214;
  const double _t626 = 0.3e1*_t182;
  const double _t628 = 0.9e1*_t183;
  const double _t635 = -0.15e2 / 0.2e1*_t546 - 0.45e2 / 0.2e1*_t547 + 0.105e3*_t561 + (0.35e2 / 0.2e1)*_t563 + (0.315e3 / 0.2e1)*_t571;
  const double _t637 = 0.3e1*_t199;
  const double _t638 = 0.3e1*_t200;
  const double _t639 = 0.3e1*_t398;
  const double _t645 = 0.3e1*_t204;
  const double _t647 = 0.3e1*_t206;
  const double _t651 = 0.3e1*_t412;
  const double _t653 = 0.3e1*_t214;
  const double _t655 = (0.945e3 / 0.2e1)*_t550;
  const double _t656 = _t5*_t655 + (0.15e2 / 0.8e1)*_t542 - 0.105e3 / 0.2e1*_t550 - 0.315e3 / 0.2e1*_t554 - 0.105e3 / 0.4e1*_t562 + (0.315e3 / 0.8e1)*_t564 + (0.945e3 / 0.2e1)*_t572;
  const double _t660 = 0.3e1*_t418;
  const double _t667 = -_hc1[0]*_t655 + (0.105e3 / 0.8e1)*_t546 + (0.315e3 / 0.8e1)*_t547 - 0.315e3 / 0.4e1*_t563 + (0.693e3 / 0.8e1)*_t565 - 0.2835e4 / 0.4e1*_t571 + (0.10395e5 / 0.8e1)*_t573 + (0.3465e4 / 0.2e1)*_t579;
  const double _t672 = 0.3e1*_t426;
  const double _t676 = 0.3e1*_t433;
  const double _t679 = -0.35e2 / 0.16e2*_t542 + (0.945e3 / 0.8e1)*_t550 + (0.2835e4 / 0.8e1)*_t554 + (0.945e3 / 0.16e2)*_t562 - 0.3465e4 / 0.16e2*_t564 + (0.3003e4 / 0.16e2)*_t566 - 0.10395e5 / 0.4e1*_t572 + (0.27027e5 / 0.8e1)*_t574 - 0.10395e5 / 0.4e1*_t578 + (0.45045e5 / 0.8e1)*_t580;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t686 = _hc0[1]*_t541;
  const double _t687 = _hc1[4]*_t686;
  const double _t688 = _hc1[0]*_t687;
  const double _t689 = _t542*_t71;
  const double _t690 = _t143*_t686;
  const double _t691 = _t145*_t686;
  const double _t692 = _t542*_t72;
  const double _t693 = _hc1[0]*_t690;
  const double _t694 = _hc1[0]*_t691;
  const double _t695 = _t5*_t687;
  const double _t696 = _t6*_t687;
  const double _t697 = _t687*_t7;
  const double _t698 = _t687*_t8;
  const double _t699 = _t687*_t9;
  const double _t700 = _t156*_t686;
  const double _t701 = _hc1[0]*_t700;
  const double _t702 = _t542*_t74;
  const double _t703 = _t542*_t75;
  const double _t704 = _t542*_t76;
  const double _t705 = _t542*_t77;
  const double _t706 = _t5*_t691;
  const double _t707 = _t6*_t690;
  const double _t708 = _t6*_t691;
  const double _t709 = _t691*_t7;
  const double _t710 = _t691*_t8;
  const double _t711 = _t5*_t700;
  const double _t712 = _t6*_t700;
  const double _t713 = _t7*_t700;
  const double _t714 = 0.00022468135285979469*_t250;
  const double _t716 = 0.3e1*_t688;
  const double _t717 = 0.12e2*_t689;
  const double _t718 = 0.9e1*_t691;
  const double _t719 = 0.3e1*_t454;
  const double _t720 = 0.9e1*_t455;
  const double _t721 = 0.27e2*_t456;
  const double _t722 = 0.3e1*_t250;
  const double _t723 = 0.9e1*_t251;
  const double _t724 = 0.9e1*_t252;
  const double _t725 = -0.3e1 / 0.2e1*_t687 + 0.60e2*_t692 + 0.45e2*_t694 + (0.15e2 / 0.2e1)*_t695 + 0.90e2*_t700;
  const double _t726 = 0.3e1*_t267;
  const double _t727 = 0.3e1*_t482;
  const double _t728 = 0.3e1*_t268;
  const double _t729 = 0.3e1*_t484;
  const double _t730 = 0.3e1*_t269;
  const double _t731 = -0.15e2 / 0.2e1*_t688 - 0.30e2*_t689 + 0.105e3*_t690 - 0.45e2 / 0.2e1*_t691 + (0.35e2 / 0.2e1)*_t696 + 0.630e3*_t701 + 0.210e3*_t702 + (0.315e3 / 0.2e1)*_t706;
  const double _t732 = 0.3e1*_t270;
  const double _t733 = 0.3e1*_t488;
  const double _t734 = 0.3e1*_t271;
  const double _t735 = 0.3e1*_t491;
  const double _t736 = 0.2835e4*_t700;
  const double _t737 = _t5*_t736 + (0.15e2 / 0.8e1)*_t687 - 0.210e3*_t692 + 0.945e3*_t693 - 0.315e3 / 0.2e1*_t694 - 0.105e3 / 0.4e1*_t695 + (0.315e3 / 0.8e1)*_t697 - 0.315e3*_t700 + 0.630e3*_t703 + (0.945e3 / 0.2e1)*_t708;
  const double _t738 = 0.3e1*_t492;
  const double _t739 = (0.10395e5 / 0.2e1)*_t690;
  const double _t740 = -_hc1[0]*_t736 - _t338*_t686 + _t5*_t739 + (0.105e3 / 0.8e1)*_t688 + (0.105e3 / 0.2e1)*_t689 + (0.315e3 / 0.8e1)*_t691 - 0.315e3 / 0.4e1*_t696 + (0.693e3 / 0.8e1)*_t698 - 0.945e3*_t702 + (0.3465e4 / 0.2e1)*_t704 - 0.2835e4 / 0.4e1*_t706 + (0.10395e5 / 0.8e1)*_t709 + 0.10395e5*_t712;
  const double _t741 = -_hc1[0]*_t739 - 0.35e2 / 0.16e2*_t687 + (0.945e3 / 0.2e1)*_t692 + (0.2835e4 / 0.8e1)*_t694 + (0.945e3 / 0.16e2)*_t695 - 0.3465e4 / 0.16e2*_t697 + (0.3003e4 / 0.16e2)*_t699 + (0.2835e4 / 0.4e1)*_t700 - 0.3465e4*_t703 + (0.9009e4 / 0.2e1)*_t705 + (0.45045e5 / 0.2e1)*_t707 - 0.10395e5 / 0.4e1*_t708 + (0.27027e5 / 0.8e1)*_t710 - 0.31185e5 / 0.2e1*_t711 + (0.135135e6 / 0.4e1)*_t713;
  const double _t742 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t743 = _hc1[4]*_t742;
  const double _t744 = _hc1[0]*_t743;
  const double _t745 = _t141*_t742;
  const double _t746 = _t143*_t742;
  const double _t747 = _t145*_t742;
  const double _t748 = _hc1[0]*_t745;
  const double _t749 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t750 = _t1*_t749;
  const double _t752 = _hc1[0]*_t746;
  const double _t753 = _hc1[0]*_t747;
  const double _t754 = _t5*_t743;
  const double _t755 = _t6*_t743;
  const double _t756 = _t7*_t743;
  const double _t757 = _t743*_t8;
  const double _t758 = _t743*_t9;
  const double _t759 = _t156*_t742;
  const double _t762 = _hc1[0]*_t759;
  const double _t763 = _t5*_t745;
  const double _t764 = _t6*_t745;
  const double _t765 = _t7*_t745;
  const double _t766 = _t745*_t8;
  const double _t771 = _t5*_t747;
  const double _t772 = _t6*_t746;
  const double _t773 = _t6*_t747;
  const double _t774 = _t7*_t747;
  const double _t775 = _t747*_t8;
  const double _t785 = _t5*_t759;
  const double _t786 = _t6*_t759;
  const double _t787 = _t7*_t759;
  const double _t793 = 0.3e1*_t744;
  const double _t794 = 0.12e2*_t745;
  const double _t802 = 0.00044936270571958937*_t343;
  const double _t803 = 0.9e1*_t747;
  const double _t809 = 0.4e1*_t542;
  const double _t810 = 0.12e2*_t546;
  const double _t811 = 0.36e2*_t547;
  const double _t812 = 0.4e1*_t182;
  const double _t813 = 3.0129285310961979e-5*_t398;
  const double _t814 = 0.12e2*_t183;
  const double _t815 = 0.6e1*_t343;
  const double _t816 = 0.18e2*_t344;
  const double _t817 = 0.18e2*_t345;
  const double _t818 = 0.4e1*_t199;
  const double _t819 = -0.3e1 / 0.2e1*_t743 + 0.60e2*_t748 + 0.45e2*_t753 + (0.15e2 / 0.2e1)*_t754 + 0.90e2*_t759;
  const double _t820 = 0.4e1*_t200;
  const double _t821 = 5.8246340031570251e-5*_t412;
  const double _t822 = 0.4e1*_t204;
  const double _t823 = 0.4e1*_t206;
  const double _t824 = 3.7177134529731656e-5*_t418;
  const double _t825 = 0.4e1*_t622;
  const double _t826 = 0.4e1*_t214;
  const double _t827 = 0.6e1*_t398;
  const double _t828 = 4.0259566477488031e-5*_t426;
  const double _t829 = 0.4e1*_t635;
  const double _t830 = 0.6e1*_t412;
  const double _t831 = -0.15e2 / 0.2e1*_t744 - 0.30e2*_t745 + 0.105e3*_t746 - 0.45e2 / 0.2e1*_t747 + (0.35e2 / 0.2e1)*_t755 + 0.630e3*_t762 + 0.210e3*_t763 + (0.315e3 / 0.2e1)*_t771;
  const double _t832 = 3.6737952398700719e-5*_t433;
  const double _t833 = 0.6e1*_t418;
  const double _t834 = 0.4e1*_t656;
  const double _t835 = 0.6e1*_t426;
  const double _t836 = 0.2835e4*_t759;
  const double _t837 = _t5*_t836 + (0.15e2 / 0.8e1)*_t743 - 0.210e3*_t748 + 0.945e3*_t752 - 0.315e3 / 0.2e1*_t753 - 0.105e3 / 0.4e1*_t754 + (0.315e3 / 0.8e1)*_t756 - 0.315e3*_t759 + 0.630e3*_t764 + (0.945e3 / 0.2e1)*_t773;
  const double _t838 = 0.4e1*_t667;
  const double _t839 = 0.6e1*_t433;
  const double _t840 = 0.4e1*_t679;
  const double _t841 = (0.10395e5 / 0.2e1)*_t746;
  const double _t842 = -_hc1[0]*_t836 + _t5*_t841 + (0.105e3 / 0.8e1)*_t744 + (0.105e3 / 0.2e1)*_t745 - 0.945e3 / 0.2e1*_t746 + (0.315e3 / 0.8e1)*_t747 - 0.315e3 / 0.4e1*_t755 + (0.693e3 / 0.8e1)*_t757 - 0.945e3*_t763 + (0.3465e4 / 0.2e1)*_t765 - 0.2835e4 / 0.4e1*_t771 + (0.10395e5 / 0.8e1)*_t774 + 0.10395e5*_t786;
  const double _t843 = -_hc1[0]*_t841 - 0.35e2 / 0.16e2*_t743 + (0.945e3 / 0.2e1)*_t748 + (0.2835e4 / 0.8e1)*_t753 + (0.945e3 / 0.16e2)*_t754 - 0.3465e4 / 0.16e2*_t756 + (0.3003e4 / 0.16e2)*_t758 + (0.2835e4 / 0.4e1)*_t759 - 0.3465e4*_t764 + (0.9009e4 / 0.2e1)*_t766 + (0.45045e5 / 0.2e1)*_t772 - 0.10395e5 / 0.4e1*_t773 + (0.27027e5 / 0.8e1)*_t775 - 0.31185e5 / 0.2e1*_t785 + (0.135135e6 / 0.4e1)*_t787;
#endif
  double _hc2[5];
  mbeef_xi(p, (0.1e1 / 0.24e2)*_t3*x2, _hc2);
  const double _t4 = 0.1179363564823021*_hc2[0];
  const double _t11 = ((_hc2[0]) * (_hc2[0]));
  const double _t12 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t13 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t14 = pow(_hc2[0], 0.5e1);
  const double _t15 = pow(_hc2[0], 0.6e1);
  const double _t16 = pow(_hc2[0], 0.7e1);
  const double _t17 = 0.00718980329151343 - 0.02156940987454029*_t11;
  const double _t19 = _hc2[0]*_t18;
  const double _t20 = 0.01545857144139162*_hc2[0] - 0.0257642857356527*_t12;
  const double _t22 = 0.002125332357775206*_hc2[0];
  const double _t23 = -0.063120565750733737*_t11 + 0.073640660042522694*_t13 + 0.0063120565750733737;
  const double _t24 = 0.00057690352291274451 - 0.0017307105687382335*_t11;
  const double _t25 = -0.0004832500092613275*_hc2[0] + 0.002255166709886195*_t12 - 0.0020296500388975755*_t14;
  const double _t27 = 0.002915285520983635*_hc2[0];
  const double _t28 = 0.00048206856497539165 - 0.0014462056949261749*_t11;
  const double _t29 = 0.0010635445219816866*_hc2[0] - 0.001772574203302811*_t12;
  const double _t31 = 0.002007295399058147*_hc2[0];
  const double _t32 = 0.015320922596759935*_t11 - 0.045962767790279806*_t13 + 0.033706029712871857*_t15 - 0.00072956774270285405;
  const double _t33 = -0.0055691792569815646*_hc2[0] + 0.0092819654283026075*_t12;
  const double _t34 = -0.00051385823829655126*_t11 + 0.00059950127801264313*_t13 + 5.1385823829655126e-5;
  const double _t35 = -0.00083955746845782459*_hc2[0] + 0.0075560172161204213*_t12 - 0.016623237875464927*_t14 + 0.010290575827668764*_t16;
  const double _t36 = 0.000931941440505124 - 0.002795824321515372*_t11;
  const double _t38 = 0.001491587478361034*_hc2[0];
  const double _t39 = 0.012507841123248501*_hc2[0] - 0.058369925241826335*_t12 + 0.052532932717643702*_t14;
  const double _t40 = -0.004809269447890365*_t11 + 0.0056108143558720925*_t13 + 0.0004809269447890365;
  const double _t41 = 0.0005948341524757065 - 0.0017845024574271195*_t11;
  const double _t42 = 0.0037424258258211975*_hc2[0] - 0.0062373763763686625*_t12;
  const double _t44 = 0.001940164714223896*_hc2[0];
  const double _t45 = 0.00042429115992572775*_hc2[0] - 0.0019800254129867295*_t12 + 0.0017820228716880566*_t14;
  const double _t46 = -0.036081366051713095*_t11 + 0.10824409815513929*_t13 - 0.079379005313768809*_t15 + 0.0017181602881768141;
  const double _t47 = -0.00025093588620949455*_hc2[0] + 0.00041822647701582425*_t12;
  const double _t48 = -0.0015704354653915894*_t11 + 0.0018321747096235209*_t13 + 0.00015704354653915894;
  const double _t49 = 0.00064415306363980849 - 0.0019324591909194255*_t11;
  const double _t50 = -0.0031092928646582272*_hc2[0] + 0.027983635781924044*_t12 - 0.061563998720232898*_t14 + 0.038111046826810841*_t16;
  const double _t51 = -0.042722346728812577*_t11 + 0.12816704018643773*_t13 - 0.093989162803387668*_t15 + 0.0020343974632767893;
  const double _t52 = -0.0018937148691491756*_hc2[0] + 0.0088373360560294861*_t12 - 0.0079536024504265376*_t14;
  const double _t53 = 0.0010207381878334643*_t11 - 0.0011908612191390416*_t13 - 0.00010207381878334642;
  const double _t54 = 0.0005878072383792115 - 0.0017634217151376345*_t11;
  const double _t55 = 0.00090877452512640869*_hc2[0] - 0.0015146242085440145*_t12;
  const double _t56 = -0.027197797458202416*_hc2[0] + 0.24478017712382174*_t12 - 0.53851638967240784*_t14 + 0.3333672888448239*_t16;
  const double _t57 = -0.001100609340742608*_hc2[0] + 0.0051361769234655039*_t12 - 0.0046225592311189536*_t14;
  const double _t58 = -0.0006468617638864578*_hc2[0] + 0.001078102939810763*_t12;
  const double _t59 = 0.002776111012670955*_t11 - 0.0083283330380128653*_t13 + 0.0061074442278761012*_t15 - 0.00013219576250814072;
  const double _t60 = -0.0010410225900262144*_t11 + 0.0012145263550305834*_t13 + 0.00010410225900262144;
  const double _t61 = -0.0053758379467980687*_hc2[0] + 0.048382541521182618*_t12 - 0.10644159134660176*_t14 + 0.06589241369075347*_t16;
  const double _t62 = 0.0074581882271825577*_t11 - 0.022374564681547673*_t13 + 0.016408014099801627*_t15 - 0.00035515182034202656;
  const double _t63 = -1.2048536779195099e-5*_t11 + 1.4056626242394282e-5*_t13 + 1.2048536779195099e-6;
  const double _t64 = -0.0030424151080372988*_hc2[0] + 0.014197937170840728*_t12 - 0.012778143453756655*_t14;
  const double _t65 = -0.0033304122678727513*_hc2[0] + 0.029973710410854761*_t12 - 0.065942162903880476*_t14 + 0.040821338940497437*_t16;
  const double _t66 = -0.00041301744451222444*_hc2[0] + 0.0019274147410570474*_t12 - 0.0017346732669513426*_t14;
  const double _t67 = 0.0027961883328759444*_t11 - 0.008388564998627833*_t13 + 0.0061516143323270776*_t15 - 0.00013315182537504497;
  const double _t68 = 0.00080555112585126725*_hc2[0] - 0.0072499601326614053*_t12 + 0.015949912291855091*_t14 - 0.0098737552282912471*_t16;
  const double _t69 = 0.0024984478281990229*_t11 - 0.0074953434845970685*_t13 + 0.0054965852220378502*_t15 - 0.00011897370610471538;
  const double _t70 = 0.00080839145657850015*_hc2[0] - 0.0072755231092065014*_t12 + 0.016006150840254303*_t14 - 0.0099085695677764733*_t16;
#ifndef XC_DONT_COMPILE_VXC
  const double _t73 = 0.00538391567059323*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = 0.01615174701177969*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t148 = 0.02153566268237292*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t189 = _hc2[1]*_t3;
  const double _t190 = 0.0049140148534292542*_t189;
  const double _t191 = _hc2[0]*_t189;
  const double _t192 = 0.0017974508228783575*_t191;
  const double _t194 = _t11*_t189;
  const double _t195 = _t12*_t189;
  const double _t196 = _t13*_t189;
  const double _t197 = _t14*_t189;
  const double _t198 = _t15*_t189;
  const double _t201 = 8.8555514907300251e-5*_t189;
  const double _t202 = 0.00012051714124384791*_t191;
  const double _t203 = 0.00012147023004098479*_t189;
  const double _t205 = 0.000232985360126281*_t191;
  const double _t207 = 8.363730829408946e-5*_t189;
  const double _t208 = 0.0006441071433913175*_hc2[1]*_t1*_t2 - 0.0032205357169565875*_t194;
  const double _t209 = 0.00014870853811892663*_t191;
  const double _t210 = -0.0052600471458944781*_t191 + 0.012273443340420449*_t195;
  const double _t211 = 6.2149478265043084e-5*_t189;
  const double _t212 = 0.00016103826590995212*_t191;
  const double _t213 = 8.0840196425995668e-5*_t189;
  const double _t215 = 0.00014695180959480288*_t191;
  const double _t216 = 4.4314355082570275e-5*_hc2[1]*_t1*_t2 - 0.00022157177541285138*_t194;
  const double _t217 = -4.2821519858045939e-5*_t191 + 9.9916879668773855e-5*_t195;
  const double _t218 = -0.00023204913570756519*_t189 + 0.0011602456785378259*_t194;
  const double _t219 = -0.00040077245399086375*_t191 + 0.00093513572597868209*_t195;
  const double _t220 = 0.00015593440940921657*_hc2[1]*_t1*_t2 - 0.00077967204704608281*_t194;
  const double _t221 = 0.00028189583873577438*_hc2[1]*_t1*_t11*_t2 - 2.0135417052555313e-5*_t189 - 0.00042284375810366156*_t196;
  const double _t222 = -0.00013086962211596578*_t191 + 0.00030536245160392016*_t195;
  const double _t223 = 0.0012767435497299946*_t191 - 0.0076604612983799677*_t195 + 0.0084265074282179643*_t197;
  const double _t224 = -1.0455661925395606e-5*_t189 + 5.2278309626978031e-5*_t194;
  const double _t225 = 8.5061515652788688e-5*_hc2[0]*_hc2[1]*_t1*_t2 - 0.00019847686985650694*_t195;
  const double _t226 = 3.7865605213600362e-5*_hc2[1]*_t1*_t2 - 0.00018932802606800181*_t194;
  const double _t227 = -8.6751882502184531e-5*_t191 + 0.00020242105917176391*_t195;
  const double _t228 = 0.00052116004680202087*_t189 - 0.0072962406552282919*_t194 + 0.010944360982842438*_t196;
  const double _t229 = -2.6952573495269075e-5*_t189 + 0.00013476286747634538*_t194;
  const double _t230 = 0.018040683025856548*_hc2[1]*_t1*_t12*_t2 - 0.0030067805043094246*_t191 - 0.019844751328442202*_t197;
  const double _t231 = -1.0040447315995916e-6*_t191 + 2.342771040399047e-6*_t195;
  const double _t232 = 1.7678798330238656e-5*_t189 - 0.00024750317662334119*_t194 + 0.00037125476493501178*_t196;
  const double _t233 = 0.021361173364406288*_hc2[1]*_t1*_t12*_t2 - 0.0035601955607343814*_t191 - 0.023497290700846917*_t197;
  const double _t234 = 0.0011046670070036858*_hc2[1]*_t1*_t11*_t2 - 7.8904786214548984e-5*_t189 - 0.0016570005105055287*_t196;
  const double _t235 = -3.4981561185742691e-5*_t189 + 0.00094450215201505266*_t194 - 0.0034631745573885265*_t196 + 0.0030014179497367228*_t198;
  const double _t236 = 0.00023134258438924626*_t191 - 0.0013880555063354776*_t195 + 0.0015268610569690253*_t197;
  const double _t237 = 0.00064202211543318799*_hc2[1]*_t1*_t11*_t2 - 4.5858722530942e-5*_t189 - 0.00096303317314978198*_t196;
  const double _t238 = 0.00062151568559854648*_t191 - 0.0037290941135912789*_t195 + 0.0041020035249504067*_t197;
  const double _t239 = 0.0017747421463550909*_hc2[1]*_t1*_t11*_t2 - 0.00012676729616822078*_t189 - 0.0026621132195326364*_t196;
  const double _t240 = 0.0002330156944063287*_t191 - 0.0013980941664379722*_t195 + 0.0015379035830817694*_t197;
  const double _t241 = -0.00012955386936075947*_t189 + 0.0034979544727405055*_t194 - 0.012825833066715187*_t196 + 0.011115721991153162*_t198;
  const double _t242 = 0.00024092684263213092*_hc2[1]*_t1*_t11*_t2 - 1.7209060188009352e-5*_t189 - 0.00036139026394819638*_t196;
  const double _t243 = 0.00020820398568325191*_t191 - 0.0012492239140995114*_t195 + 0.0013741463055094626*_t197;
  const double _t244 = -0.001133241560758434*_t189 + 0.030597522140477718*_t194 - 0.11219091451508497*_t196 + 0.097232125913073635*_t198;
  const double _t245 = -0.00022399324778325286*_t189 + 0.0060478176901478273*_t194 - 0.022175331530542033*_t196 + 0.019218620659803095*_t198;
  const double _t246 = -0.0001387671778280313*_t189 + 0.0037467138013568452*_t194 - 0.013737950604975099*_t196 + 0.011906223857645086*_t198;
  const double _t247 = 0.0033228983941364774*_hc2[1]*_t1*_t13*_t2 + 3.3564630243802802e-5*_hc2[1]*_t1*_t2 - 0.00090624501658267566*_t194 - 0.0028798452749182804*_t198;
  const double _t248 = 0.0033346147583863131*_hc2[1]*_t1*_t13*_t2 + 3.3682977357437507e-5*_hc2[1]*_t1*_t2 - 0.00090944038865081267*_t194 - 0.002889999457268138*_t198;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t263 = 0.00022432981960805125*_t189;
  const double _t265 = 0.00043267764218455839*_t191;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t328 = 0.00067298945882415375*_t189;
  const double _t331 = 0.0012980329265536752*_t191;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t349 = _hc2[2]*_t348;
  const double _t356 = 0.00020475061889288559*_t349;
  const double _t357 = _hc2[0]*_t349;
  const double _t358 = ((_hc2[1]) * (_hc2[1]));
  const double _t359 = _t348*_t358;
  const double _t364 = 0.0098280297068585084*_t189;
  const double _t366 = _hc2[0]*_t359;
  const double _t367 = _t11*_t349;
  const double _t368 = _t12*_t349;
  const double _t369 = _t13*_t349;
  const double _t370 = _t14*_t349;
  const double _t371 = _t15*_t349;
  const double _t372 = 0.0004486596392161025*_t189;
  const double _t373 = 0.003594901645756715*_t191;
  const double _t374 = 0.00086535528436911678*_t191;
  const double _t376 = _t11*_t359;
  const double _t377 = _t12*_t359;
  const double _t378 = _t13*_t359;
  const double _t379 = _t14*_t359;
  const double _t381 = 3.6898131211375105e-6*_t349;
  const double _t382 = 5.0215475518269964e-6*_t357;
  const double _t383 = 5.0215475518269964e-6*_t359;
  const double _t384 = 0.0001771110298146005*_t189;
  const double _t385 = 5.0612595850410331e-6*_t349;
  const double _t386 = 0.00024294046008196959*_t189;
  const double _t387 = 0.00024103428248769583*_t191;
  const double _t388 = 9.7077233385950417e-6*_t357;
  const double _t389 = 9.7077233385950417e-6*_t359;
  const double _t390 = 3.4848878455870608e-6*_t349;
  const double _t391 = 0.000465970720252562*_t191;
  const double _t392 = 6.1961890882886094e-6*_t357;
  const double _t393 = 6.1961890882886094e-6*_t359;
  const double _t395 = 2.5895615943767952e-6*_t349;
  const double _t397 = 6.7099277462480052e-6*_t357;
  const double _t399 = 0.00016727461658817892*_t189;
  const double _t400 = 6.7099277462480052e-6*_t359;
  const double _t401 = 3.3683415177498195e-6*_t349;
  const double _t402 = 0.00012429895653008617*_t189;
  const double _t403 = 0.00029741707623785325*_t191;
  const double _t404 = 6.1229920664501199e-6*_t357;
  const double _t405 = 6.1229920664501199e-6*_t359;
  const double _t406 = 0.00032207653181990425*_t191;
  const double _t407 = 2.6837797641304896e-5*_hc2[2]*_t346*_t347 - 0.00026837797641304896*_t366 - 0.00013418898820652448*_t367;
  const double _t408 = 0.00016168039285199134*_t189;
  const double _t410 = 0.00029390361918960575*_t191;
  const double _t413 = 1.8464314617737615e-6*_hc2[2]*_t346*_t347 - 1.8464314617737615e-5*_t366 - 9.2321573088688074e-6*_t367;
  const double _t415 = -9.6687139878152164e-6*_t349 + 9.6687139878152162e-5*_t366 + 4.8343569939076081e-5*_t367;
  const double _t417 = 6.4972670587173569e-6*_hc2[2]*_t346*_t347 - 6.4972670587173568e-5*_t366 - 3.2486335293586784e-5*_t367;
  const double _t419 = -4.3565258022481693e-7*_t349 + 4.3565258022481694e-6*_t366 + 2.1782629011240847e-6*_t367;
  const double _t420 = -0.00021916863107893659*_t357 - 0.00021916863107893659*_t359 + 0.00051139347251751871*_t368 + 0.0015341804175525561*_t376;
  const double _t422 = 1.5777335505666818e-6*_hc2[2]*_t346*_t347 - 1.5777335505666818e-5*_t366 - 7.8886677528334089e-6*_t367;
  const double _t423 = -1.1230238956362115e-6*_t349 + 1.1230238956362115e-5*_t366 + 5.6151194781810574e-6*_t367;
  const double _t424 = -1.7842299940852474e-6*_t357 - 1.7842299940852474e-6*_t359 + 4.163203319532244e-6*_t368 + 1.2489609958596732e-5*_t376;
  const double _t425 = -1.6698852249619323e-5*_t357 - 1.6698852249619323e-5*_t359 + 3.8963988582445087e-5*_t368 + 0.00011689196574733526*_t376;
  const double _t427 = -5.4529009214985743e-6*_t357 - 5.4529009214985743e-6*_t359 + 1.2723435483496674e-5*_t368 + 3.817030645049002e-5*_t376;
  const double _t428 = 2.3491319894647865e-5*_hc2[0]*_t346*_t347*_t358 + 1.1745659947323933e-5*_hc2[2]*_t11*_t346*_t347 - 8.3897571052313803e-7*_t349 - 1.7618489920985899e-5*_t369 - 7.0473959683943595e-5*_t377;
  const double _t429 = 3.5442298188661954e-6*_hc2[0]*_hc2[2]*_t346*_t347 + 3.5442298188661954e-6*_t346*_t347*_t358 - 8.2698695773544561e-6*_t368 - 2.4809608732063368e-5*_t376;
  const double _t430 = -3.6146617709243555e-6*_t357 - 3.6146617709243555e-6*_t359 + 8.4342107988234963e-6*_t368 + 2.5302632396470489e-5*_t376;
  const double _t431 = 2.1715001950084203e-5*_t349 - 0.00060802005460235767*_t366 - 0.00030401002730117883*_t367 + 0.00045601504095176825*_t369 + 0.001824060163807073*_t377;
  const double _t432 = -4.1835197149982983e-8*_t357 - 4.1835197149982983e-8*_t359 + 9.7615460016626958e-8*_t368 + 2.9284638004988087e-7*_t376;
  const double _t434 = 7.3661659709327735e-7*_t349 - 2.0625264718611766e-5*_t366 - 1.0312632359305883e-5*_t367 + 1.5468948538958824e-5*_t369 + 6.1875794155835297e-5*_t377;
  const double _t435 = 9.2055583916973813e-5*_hc2[0]*_t346*_t347*_t358 + 4.6027791958486907e-5*_hc2[2]*_t11*_t346*_t347 - 3.2876994256062077e-6*_t349 - 6.9041687937730362e-5*_t369 - 0.00027616675175092145*_t377;
  const double _t436 = 5.3501842952765666e-5*_hc2[0]*_t346*_t347*_t358 + 2.6750921476382833e-5*_hc2[2]*_t11*_t346*_t347 - 1.9107801054559167e-6*_t349 - 4.012638221457425e-5*_t369 - 0.000160505528858297*_t377;
  const double _t437 = 5.3197647905416443e-5*_t357 + 5.3197647905416443e-5*_t359 - 0.00031918588743249866*_t368 + 0.00035110447617574852*_t370 - 0.00095755766229749596*_t376 + 0.0017555223808787426*_t378;
  const double _t438 = 0.00014789517886292425*_hc2[0]*_t346*_t347*_t358 + 7.3947589431462124e-5*_hc2[2]*_t11*_t346*_t347 - 5.2819706736758659e-6*_t349 - 0.00011092138414719318*_t369 - 0.00044368553658877273*_t377;
  const double _t439 = 2.0077236886010911e-5*_hc2[0]*_t346*_t347*_t358 + 1.0038618443005455e-5*_hc2[2]*_t11*_t346*_t347 - 7.1704417450038966e-7*_t349 - 1.5057927664508183e-5*_t369 - 6.0231710658032731e-5*_t377;
  const double _t440 = 0.00075169512607735616*_hc2[2]*_t12*_t346*_t347 + 0.0022550853782320685*_t11*_t346*_t347*_t358 - 0.00012528252101289269*_t357 - 0.00012528252101289269*_t359 - 0.00082686463868509176*_t370 - 0.0041343231934254588*_t378;
  const double _t441 = 0.00089004889018359535*_hc2[2]*_t12*_t346*_t347 + 0.002670146670550786*_t11*_t346*_t347*_t358 - 0.00014834148169726589*_t357 - 0.00014834148169726589*_t359 - 0.00097905377920195488*_t370 - 0.0048952688960097743*_t378;
  const double _t442 = 9.6392743495519273e-6*_t357 + 9.6392743495519273e-6*_t359 - 5.7835646097311565e-5*_t368 + 6.3619210707042721e-5*_t370 - 0.00017350693829193469*_t376 + 0.0003180960535352136*_t378;
  const double _t443 = -1.4575650494059455e-6*_t349 + 7.8708512667921056e-5*_t366 + 3.9354256333960528e-5*_t367 - 0.0001442989398911886*_t369 + 0.00012505908123903012*_t371 - 0.00057719575956475442*_t377 + 0.00075035448743418071*_t379;
  const double _t444 = 2.5896486899939437e-5*_t357 + 2.5896486899939437e-5*_t359 - 0.00015537892139963662*_t368 + 0.00017091681353960028*_t370 - 0.00046613676419890987*_t376 + 0.0008545840676980014*_t378;
  const double _t445 = 9.7089872669303627e-6*_t357 + 9.7089872669303627e-6*_t359 - 5.8253923601582175e-5*_t368 + 6.4079315961740391e-5*_t370 - 0.00017476177080474652*_t376 + 0.00032039657980870195*_t378;
  const double _t446 = -5.3980778900316444e-6*_t349 + 0.0002914962060617088*_t366 + 0.0001457481030308544*_t367 - 0.0005344097111131328*_t369 + 0.00046315508296471509*_t371 - 0.0021376388444525312*_t377 + 0.0027789304977882905*_t379;
  const double _t447 = 8.6751660701354962e-6*_t357 + 8.6751660701354962e-6*_t359 - 5.2050996420812977e-5*_t368 + 5.7256096062894274e-5*_t370 - 0.00015615298926243893*_t376 + 0.00028628048031447137*_t378;
  const double _t448 = -4.721839836493475e-5*_t349 + 0.0025497935117064765*_t366 + 0.0012748967558532383*_t367 - 0.0046746214381285403*_t369 + 0.0040513385797114015*_t371 - 0.018698485752514161*_t377 + 0.024308031478268409*_t379;
  const double _t449 = -9.3330519909688695e-6*_t349 + 0.00050398480751231894*_t366 + 0.00025199240375615947*_t367 - 0.00092397214710591805*_t369 + 0.00080077586082512898*_t371 - 0.0036958885884236722*_t377 + 0.0048046551649507739*_t379;
  const double _t450 = -5.7819657428346377e-6*_t349 + 0.00031222615011307043*_t366 + 0.00015611307505653522*_t367 - 0.00057241460854062914*_t369 + 0.00049609266073521191*_t371 - 0.0022896584341625166*_t377 + 0.0029765559644112715*_t379;
  const double _t451 = 0.00013845409975568656*_hc2[2]*_t13*_t346*_t347 + 1.3985262601584501e-6*_hc2[2]*_t346*_t347 + 0.00055381639902274624*_t12*_t346*_t347*_t358 - 7.5520418048556305e-5*_t366 - 3.7760209024278152e-5*_t367 - 0.00011999355312159502*_t371 - 0.00071996131872957009*_t379;
  const double _t452 = 0.00013894228159942971*_hc2[2]*_t13*_t346*_t347 + 1.4034573898932295e-6*_hc2[2]*_t346*_t347 + 0.00055576912639771885*_t12*_t346*_t347*_t358 - 7.5786699054234389e-5*_t366 - 3.7893349527117195e-5*_t367 - 0.00012041664405283909*_t371 - 0.00072249986431703451*_t379;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t472 = 9.3470758170021355e-6*_t349;
  const double _t473 = 7.489378428659823e-5*_t357;
  const double _t474 = 7.489378428659823e-5*_t359;
  const double _t475 = 1.8028235091023266e-5*_t357;
  const double _t476 = 1.8028235091023266e-5*_t359;
  const double _t540 = _hc2[3]*_t539;
  const double _t543 = 5.1187654723221399e-5*_t540;
  const double _t544 = _hc2[0]*_t540;
  const double _t545 = _hc2[1]*_hc2[2]*_t539;
  const double _t548 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t549 = _t539*_t548;
  const double _t551 = 1.8723446071649557e-5*_t544;
  const double _t552 = 5.6170338214948672e-5*_t545;
  const double _t553 = _hc2[0]*_t545;
  const double _t555 = _hc2[0]*_t549;
  const double _t556 = _t11*_t540;
  const double _t557 = _t12*_t540;
  const double _t558 = _t13*_t540;
  const double _t559 = _t14*_t540;
  const double _t560 = _t15*_t540;
  const double _t567 = _t11*_t545;
  const double _t568 = _t12*_t545;
  const double _t569 = _t13*_t545;
  const double _t570 = _t14*_t545;
  const double _t575 = _t11*_t549;
  const double _t576 = _t12*_t549;
  const double _t577 = _t13*_t549;
  const double _t581 = 0.00061425185667865678*_t349;
  const double _t582 = 2.8041227451006406e-5*_t349;
  const double _t584 = 0.014742044560287763*_t189;
  const double _t588 = 0.0053923524686350725*_t191;
  const double _t589 = 5.4084705273069799e-5*_t359;
  const double _t590 = 9.2245328028437762e-7*_t540;
  const double _t591 = 1.2553868879567491e-6*_t544;
  const double _t592 = 3.7661606638702473e-6*_t545;
  const double _t593 = 1.2653148962602583e-6*_t540;
  const double _t594 = 2.4269308346487604e-6*_t544;
  const double _t595 = 7.2807925039462813e-6*_t545;
  const double _t596 = 8.7122196139676522e-7*_t540;
  const double _t597 = 1.1069439363412531e-5*_t349;
  const double _t598 = 1.5490472720721524e-6*_t544;
  const double _t599 = 4.6471418162164572e-6*_t545;
  const double _t600 = 1.5183778755123099e-5*_t349;
  const double _t602 = 6.4739039859419879e-7*_t540;
  const double _t603 = 1.5064642655480989e-5*_t359;
  const double _t604 = 2.9123170015785125e-5*_t357;
  const double _t605 = 2.9123170015785125e-5*_t359;
  const double _t606 = 1.6774819365620013e-6*_t544;
  const double _t607 = 5.0324458096860039e-6*_t545;
  const double _t608 = 8.4208537943745489e-7*_t540;
  const double _t609 = 1.53074801661253e-6*_t544;
  const double _t610 = 4.5922440498375899e-6*_t545;
  const double _t612 = 1.0454663536761182e-5*_t349;
  const double _t614 = 7.7686847831303855e-6*_t349;
  const double _t617 = 1.8588567264865828e-5*_t359;
  const double _t619 = 2.0129783238744015e-5*_t359;
  const double _t620 = 6.7094494103262241e-6*_hc2[3]*_t539 - 6.709449410326224e-5*_t549 - 0.00020128348230978672*_t553 - 3.354724705163112e-5*_t556;
  const double _t621 = 0.00026566654472190075*_t189;
  const double _t623 = 1.0105024553249458e-5*_t349;
  const double _t624 = 0.00036155142373154374*_t191;
  const double _t627 = 1.8368976199350359e-5*_t359;
  const double _t629 = 4.6160786544344037e-7*_hc2[3]*_t539 - 4.6160786544344037e-6*_t549 - 1.3848235963303211e-5*_t553 - 2.3080393272172019e-6*_t556;
  const double _t630 = -2.4171784969538041e-6*_t540 + 2.4171784969538041e-5*_t549 + 7.2515354908614122e-5*_t553 + 1.208589248476902e-5*_t556;
  const double _t631 = -5.4792157769734149e-5*_t544 - 0.00016437647330920245*_t545 + 0.00076709020877627806*_t555 + 0.00012784836812937968*_t557 + 0.0011506353131644171*_t567;
  const double _t632 = 1.6243167646793393e-6*_hc2[3]*_t539 - 1.6243167646793392e-5*_t549 - 4.8729502940380176e-5*_t553 - 8.121583823396696e-6*_t556;
  const double _t633 = 0.00036441069012295438*_t189;
  const double _t634 = -1.0891314505620423e-7*_t540 + 1.0891314505620423e-6*_t549 + 3.267394351686127e-6*_t553 + 5.4456572528102117e-7*_t556;
  const double _t636 = 0.00069895608037884299*_t191;
  const double _t640 = 3.9443338764167045e-7*_hc2[3]*_t539 - 3.9443338764167046e-6*_t549 - 1.1833001629250114e-5*_t553 - 1.9721669382083523e-6*_t556;
  const double _t641 = -4.4605749852131187e-7*_t544 - 1.3381724955639356e-6*_t545 + 6.2448049792983661e-6*_t555 + 1.040800829883061e-6*_t557 + 9.3672074689475491e-6*_t567;
  const double _t642 = -2.8075597390905287e-7*_t540 + 2.8075597390905287e-6*_t549 + 8.422679217271586e-6*_t553 + 1.4037798695452643e-6*_t556;
  const double _t643 = -4.1747130624048309e-6*_t544 - 1.2524139187214493e-5*_t545 + 5.8445982873667631e-5*_t555 + 9.7409971456112718e-6*_t557 + 8.7668974310501446e-5*_t567;
  const double _t644 = -1.3632252303746436e-6*_t544 - 4.0896756911239307e-6*_t545 + 1.908515322524501e-5*_t555 + 3.1808588708741684e-6*_t557 + 2.8627729837867515e-5*_t567;
  const double _t646 = 0.00025091192488226838*_t189;
  const double _t648 = 0.00044612561435677987*_t191;
  const double _t649 = 8.8605745471654886e-7*_hc2[0]*_hc2[3]*_t539 + 2.6581723641496466e-6*_hc2[1]*_hc2[2]*_t539 - 1.2404804366031684e-5*_t555 - 2.067467394338614e-6*_t557 - 1.8607206549047526e-5*_t567;
  const double _t650 = -9.0366544273108888e-7*_t544 - 2.7109963281932666e-6*_t545 + 1.2651316198235244e-5*_t555 + 2.1085526997058741e-6*_t557 + 1.8976974297352866e-5*_t567;
  const double _t652 = 1.7618489920985899e-5*_hc2[0]*_hc2[1]*_hc2[2]*_t539 + 2.9364149868309832e-6*_hc2[3]*_t11*_t539 + 5.8728299736619663e-6*_t539*_t548 - 2.0974392763078451e-7*_t540 - 4.4046224802464747e-6*_t558 - 5.2855469762957696e-5*_t568 - 5.2855469762957696e-5*_t575;
  const double _t654 = -1.0458799287495746e-8*_t544 - 3.1376397862487237e-8*_t545 + 1.4642319002494044e-7*_t555 + 2.4403865004156739e-8*_t557 + 2.1963478503741065e-7*_t567;
  const double _t657 = 0.00018644843479512925*_t189;
  const double _t658 = 0.00048311479772985637*_t191;
  const double _t659 = 5.4287504875210507e-6*_t540 - 0.00015200501365058942*_t549 - 0.00045601504095176825*_t553 - 7.6002506825294708e-5*_t556 + 0.00011400376023794206*_t558 + 0.0013680451228553048*_t568 + 0.0013680451228553047*_t575;
  const double _t661 = 1.8415414927331934e-7*_t540 - 5.1563161796529415e-6*_t549 - 1.5468948538958824e-5*_t553 - 2.5781580898264707e-6*_t556 + 3.8672371347397061e-6*_t558 + 4.6406845616876473e-5*_t568 + 4.6406845616876473e-5*_t575;
  const double _t662 = 1.3299411976354111e-5*_t544 + 3.9898235929062332e-5*_t545 - 0.00047877883114874799*_t555 - 7.9796471858124664e-5*_t557 + 8.777611904393713e-5*_t559 - 0.00071816824672312198*_t567 + 0.0013166417856590569*_t569 + 0.0017555223808787426*_t576;
  const double _t663 = 6.9041687937730362e-5*_hc2[0]*_hc2[1]*_hc2[2]*_t539 + 1.1506947989621727e-5*_hc2[3]*_t11*_t539 + 2.3013895979243454e-5*_t539*_t548 - 8.2192485640155193e-7*_t540 - 1.7260421984432591e-5*_t558 - 0.00020712506381319109*_t568 - 0.00020712506381319109*_t575;
  const double _t664 = 4.012638221457425e-5*_hc2[0]*_hc2[1]*_hc2[2]*_t539 + 6.6877303690957084e-6*_hc2[3]*_t11*_t539 + 1.3375460738191417e-5*_t539*_t548 - 4.7769502636397917e-7*_t540 - 1.0031595553643562e-5*_t558 - 0.00012037914664372275*_t568 - 0.00012037914664372275*_t575;
  const double _t665 = 0.000242520589277987*_t189;
  const double _t666 = 0.00044085542878440863*_t191;
  const double _t668 = 0.00011092138414719319*_hc2[0]*_hc2[1]*_hc2[2]*_t539 + 1.8486897357865531e-5*_hc2[3]*_t11*_t539 + 3.6973794715731062e-5*_t539*_t548 - 1.3204926684189665e-6*_t540 - 2.7730346036798296e-5*_t558 - 0.00033276415244157956*_t568 - 0.00033276415244157955*_t575;
  const double _t669 = 0.0011275426891160342*_hc2[0]*_t539*_t548 + 0.0016913140336740514*_hc2[1]*_hc2[2]*_t11*_t539 + 0.00018792378151933904*_hc2[3]*_t12*_t539 - 3.1320630253223173e-5*_t544 - 9.3961890759669518e-5*_t545 - 0.00020671615967127294*_t559 - 0.0031007423950690942*_t569 - 0.0041343231934254589*_t576;
  const double _t670 = 1.5057927664508183e-5*_hc2[0]*_hc2[1]*_hc2[2]*_t539 + 2.5096546107513638e-6*_hc2[3]*_t11*_t539 + 5.0193092215027277e-6*_t539*_t548 - 1.7926104362509741e-7*_t540 - 3.7644819161270457e-6*_t558 - 4.5173782993524549e-5*_t568 - 4.5173782993524548e-5*_t575;
  const double _t671 = 0.001335073335275393*_hc2[0]*_t539*_t548 + 0.0020026100029130895*_hc2[1]*_hc2[2]*_t11*_t539 + 0.00022251222254589884*_hc2[3]*_t12*_t539 - 3.7085370424316473e-5*_t544 - 0.00011125611127294942*_t545 - 0.00024476344480048872*_t559 - 0.0036714516720073308*_t569 - 0.0048952688960097743*_t576;
  const double _t673 = 2.4098185873879818e-6*_t544 + 7.2294557621639455e-6*_t545 - 8.6753469145967347e-5*_t555 - 1.4458911524327891e-5*_t557 + 1.590480267676068e-5*_t559 - 0.00013013020371895102*_t567 + 0.0002385720401514102*_t569 + 0.0003180960535352136*_t576;
  const double _t674 = 6.4741217249848593e-6*_t544 + 1.9422365174954578e-5*_t545 - 0.00023306838209945494*_t555 - 3.8844730349909156e-5*_t557 + 4.2729203384900071e-5*_t559 - 0.0003496025731491824*_t567 + 0.00064093805077350105*_t569 + 0.00085458406769800141*_t576;
  const double _t675 = 2.4272468167325907e-6*_t544 + 7.281740450197772e-6*_t545 - 8.7380885402373262e-5*_t555 - 1.4563480900395544e-5*_t557 + 1.6019828990435098e-5*_t559 - 0.00013107132810355989*_t567 + 0.00024029743485652647*_t569 + 0.00032039657980870195*_t576;
  const double _t677 = -3.6439126235148637e-7*_t540 + 1.9677128166980264e-5*_t549 + 5.9031384500940792e-5*_t553 + 9.838564083490132e-6*_t556 - 3.6074734972797151e-5*_t558 + 3.126477030975753e-5*_t560 - 0.00043289681967356581*_t568 + 0.00056276586557563554*_t570 - 0.00043289681967356581*_t575 + 0.00093794310929272589*_t577;
  const double _t678 = 2.168791517533874e-6*_t544 + 6.5063745526016222e-6*_t545 - 7.8076494631219465e-5*_t555 - 1.3012749105203244e-5*_t557 + 1.4314024015723569e-5*_t559 - 0.0001171147419468292*_t567 + 0.00021471036023585353*_t569 + 0.00028628048031447137*_t576;
  const double _t680 = -1.3495194725079111e-6*_t540 + 7.2874051515427199e-5*_t549 + 0.0002186221545462816*_t553 + 3.6437025757713599e-5*_t556 - 0.0001336024277782832*_t558 + 0.00011578877074117877*_t560 - 0.0016032291333393984*_t568 + 0.0020841978733412179*_t570 - 0.0016032291333393984*_t575 + 0.0034736631222353631*_t577;
  const double _t681 = -1.1804599591233687e-5*_t540 + 0.00063744837792661913*_t549 + 0.0019123451337798574*_t553 + 0.00031872418896330957*_t556 - 0.0011686553595321351*_t558 + 0.0010128346449278504*_t560 - 0.014023864314385621*_t568 + 0.018231023608701307*_t570 - 0.014023864314385621*_t575 + 0.030385039347835511*_t577;
  const double _t682 = -2.3332629977422174e-6*_t540 + 0.00012599620187807973*_t549 + 0.0003779886056342392*_t553 + 6.2998100939039867e-5*_t556 - 0.00023099303677647951*_t558 + 0.00020019396520628225*_t560 - 0.0027719164413177542*_t568 + 0.0036034913737130804*_t570 - 0.0027719164413177541*_t575 + 0.0060058189561884672*_t577;
  const double _t683 = -1.4454914357086594e-6*_t540 + 7.8056537528267608e-5*_t549 + 0.00023416961258480282*_t553 + 3.9028268764133804e-5*_t556 - 0.00014310365213515729*_t558 + 0.00012402316518380298*_t560 - 0.0017172438256218874*_t568 + 0.0022324169733084536*_t570 - 0.0017172438256218874*_t575 + 0.0037206949555140893*_t577;
  const double _t684 = 0.00041536229926705968*_hc2[1]*_hc2[2]*_t12*_t539 + 3.461352493892164e-5*_hc2[3]*_t13*_t539 + 3.4963156503961252e-7*_hc2[3]*_t539 + 0.00041536229926705968*_t11*_t539*_t548 - 1.8880104512139076e-5*_t549 - 5.6640313536417229e-5*_t553 - 9.4400522560695381e-6*_t556 - 2.9998388280398754e-5*_t560 - 0.00053997098904717757*_t570 - 0.00089995164841196261*_t577;
  const double _t685 = 0.00041682684479828914*_hc2[1]*_hc2[2]*_t12*_t539 + 3.4735570399857428e-5*_hc2[3]*_t13*_t539 + 3.5086434747330737e-7*_hc2[3]*_t539 + 0.00041682684479828914*_t11*_t539*_t548 - 1.8946674763558597e-5*_t549 - 5.6840024290675792e-5*_t553 - 9.4733373817792987e-6*_t556 - 3.0104161013209772e-5*_t560 - 0.00054187489823777588*_t570 - 0.00090312483039629313*_t577;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t715 = 5.4084705273069799e-5*_t357;
  const double _t751 = _hc2[4]*_t750;
  const double _t760 = _hc2[0]*_t751;
  const double _t761 = _hc2[1]*_hc2[3]*_t750;
  const double _t767 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t768 = _t750*_t767;
  const double _t769 = ((_hc2[2]) * (_hc2[2]));
  const double _t770 = _t750*_t769;
  const double _t776 = _hc2[0]*_t761;
  const double _t777 = _hc2[0]*_t768;
  const double _t778 = _hc2[0]*_t770;
  const double _t779 = _t11*_t751;
  const double _t780 = _t12*_t751;
  const double _t781 = _t13*_t751;
  const double _t782 = _t14*_t751;
  const double _t783 = _t15*_t751;
  const double _t784 = _hc2[2]*_t358*_t750;
  const double _t788 = _hc2[0]*_t784;
  const double _t789 = _t11*_t761;
  const double _t790 = _t12*_t761;
  const double _t791 = _t13*_t761;
  const double _t792 = _t14*_t761;
  const double _t795 = _t11*_t768;
  const double _t796 = _t11*_t770;
  const double _t797 = _t12*_t768;
  const double _t798 = _t12*_t770;
  const double _t799 = _t13*_t770;
  const double _t800 = _t14*_t770;
  const double _t801 = 5.6082454902012813e-5*_t349;
  const double _t804 = _t11*_t784;
  const double _t805 = _t12*_t784;
  const double _t806 = _t13*_t784;
  const double _t807 = 0.0001081694105461396*_t357;
  const double _t808 = 0.0001081694105461396*_t359;
#endif

  const double f = _hc1[0]*_t17 + _hc1[0]*_t20 + _hc1[0]*_t23 + _hc1[0]*_t25 + _hc1[0]*_t32 + _hc1[0]*_t35 + _hc1[0]*_t4 + 0.20748619661467273*_hc1[0] - 0.16159106071513224*_hc2[0] - 0.06746454865517729*_t10 - 0.37102687351218925*_t11 + 0.0074168801870361914*_t12 - 0.0010470532939127497*_t13 - 0.015887583418757175*_t14 + 0.022419222998949864*_t15 + 0.015682422300093093*_t16 + _t18*_t24 + _t18*_t29 + _t18*_t34 + _t18*_t39 + _t18*_t46 + _t18*_t50 + 0.00179463855686441*_t19 + _t21*_t22 + _t21*_t28 + _t21*_t33 + _t21*_t40 + _t21*_t45 + _t21*_t51 + _t21*_t56 + _t26*_t27 + _t26*_t36 + _t26*_t42 + _t26*_t48 + _t26*_t52 + _t26*_t59 + _t26*_t61 + _t30*_t31 + _t30*_t41 + _t30*_t47 + _t30*_t53 + _t30*_t57 + _t30*_t62 + _t30*_t65 + _t37*_t38 + _t37*_t49 + _t37*_t55 + _t37*_t60 + _t37*_t64 + _t37*_t67 + _t37*_t68 + _t43*_t44 + _t43*_t54 + _t43*_t58 + _t43*_t63 + _t43*_t66 + _t43*_t69 + _t43*_t70 - 0.0058828844909941372*_t5 - 0.032121495135261673*_t6 + 0.029439726278665657*_t7 + 0.08753451580964014*_t8 - 0.028551704175417885*_t9 + 1.188675387736428;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t17*_t71 + _t20*_t71 + _t22*_t80 + _t23*_t71 + _t24*_t79 + _t25*_t71 + _t27*_t81 + _t28*_t80 + _t29*_t79 + _t31*_t82 + _t32*_t71 + _t33*_t80 + _t34*_t79 + _t35*_t71 + _t36*_t81 + _t38*_t83 + _t39*_t79 + _t4*_t71 + _t40*_t80 + _t41*_t82 + _t42*_t81 + _t44*_t84 + _t45*_t80 + _t46*_t79 + _t47*_t82 + _t48*_t81 + _t49*_t83 + _t50*_t79 + _t51*_t80 + _t52*_t81 + _t53*_t82 + _t54*_t84 + _t55*_t83 + _t56*_t80 + _t57*_t82 + _t58*_t84 + _t59*_t81 + _t60*_t83 + _t61*_t81 + _t62*_t82 + _t63*_t84 + _t64*_t83 + _t65*_t82 + _t66*_t84 + _t67*_t83 + _t68*_t83 + _t69*_t84 + _t70*_t84 + 0.20748619661467273*_t71 + _t72*_t73 - 0.011765768981988274*_t72 - 0.09636448540578502*_t74 + 0.11775890511466263*_t75 + 0.4376725790482007*_t76 - 0.17131022505250731*_t77 - 0.47225184058624103*_t78;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t100*_t24 + _t100*_t29 + _t100*_t34 + _t100*_t39 + _t100*_t46 + _t100*_t50 + _t101*_t24 + _t101*_t29 + _t101*_t34 + _t101*_t39 + _t101*_t46 + _t101*_t50 + _t102*_t22 + _t102*_t28 + _t102*_t33 + _t102*_t40 + _t102*_t45 + _t102*_t51 + _t102*_t56 + _t103*_t27 + _t103*_t36 + _t103*_t42 + _t103*_t48 + _t103*_t52 + _t103*_t59 + _t103*_t61 + _t104*_t31 + _t104*_t41 + _t104*_t47 + _t104*_t53 + _t104*_t57 + _t104*_t62 + _t104*_t65 + _t105*_t38 + _t105*_t49 + _t105*_t55 + _t105*_t60 + _t105*_t64 + _t105*_t67 + _t105*_t68 + _t106*_t44 + _t106*_t54 + _t106*_t58 + _t106*_t63 + _t106*_t66 + _t106*_t69 + _t106*_t70 + _t17*_t86 + _t20*_t86 + _t23*_t86 + _t25*_t86 + _t32*_t86 + _t35*_t86 + _t4*_t86 + _t73*_t87 + _t73*_t89 + 0.20748619661467273*_t86 - 0.011765768981988274*_t87 - 0.011765768981988274*_t89 - 0.19272897081157004*_t90 - 0.09636448540578502*_t91 + 0.11775890511466263*_t92 + 0.4376725790482007*_t93 - 0.17131022505250731*_t94 - 0.47225184058624103*_t95 + 0.35327671534398788*_t96 + 1.7506903161928028*_t97 - 0.85655112526253654*_t98 - 2.8335110435174462*_t99;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t108*_t17 + _t108*_t20 + _t108*_t23 + _t108*_t25 + _t108*_t32 + _t108*_t35 + _t108*_t4 + 0.20748619661467273*_t108 + _t109*_t73 - 0.011765768981988274*_t109 + _t111*_t115 - 0.035297306945964823*_t111 - 0.19272897081157004*_t113 - 0.57818691243471013*_t114 + 0.70655343068797577*_t116 - 0.09636448540578502*_t117 + 0.11775890511466263*_t118 + 0.4376725790482007*_t119 - 0.17131022505250731*_t120 - 0.47225184058624103*_t121 + 1.0598301460319637*_t122 + 5.2520709485784084*_t123 - 2.5696533757876097*_t124 - 8.5005331305523386*_t125 + 5.2520709485784084*_t126 - 3.4262045010501462*_t127 - 14.167555217587231*_t128 + _t129*_t24 + _t129*_t29 + _t129*_t34 + _t129*_t39 + _t129*_t46 + _t129*_t50 + _t130*_t24 + _t130*_t29 + _t130*_t34 + _t130*_t39 + _t130*_t46 + _t130*_t50 + _t131*_t22 + _t131*_t28 + _t131*_t33 + _t131*_t40 + _t131*_t45 + _t131*_t51 + _t131*_t56 + _t132*_t27 + _t132*_t36 + _t132*_t42 + _t132*_t48 + _t132*_t52 + _t132*_t59 + _t132*_t61 + _t134*_t31 + _t134*_t41 + _t134*_t47 + _t134*_t53 + _t134*_t57 + _t134*_t62 + _t134*_t65 + _t136*_t38 + _t136*_t49 + _t136*_t55 + _t136*_t60 + _t136*_t64 + _t136*_t67 + _t136*_t68 + _t137*_t44 + _t137*_t54 + _t137*_t58 + _t137*_t63 + _t137*_t66 + _t137*_t69 + _t137*_t70;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t115*_t146 + _t139*_t17 + _t139*_t20 + _t139*_t23 + _t139*_t25 + _t139*_t32 + _t139*_t35 + _t139*_t4 + 0.20748619661467273*_t139 + _t140*_t73 - 0.011765768981988274*_t140 + _t142*_t148 - 0.047063075927953097*_t142 - _t144*_t163 + 0.70655343068797577*_t144 - 0.035297306945964823*_t146 - 0.77091588324628016*_t147 + 10.504141897156817*_t149 - 0.57818691243471013*_t150 - 0.09636448540578502*_t151 + 0.11775890511466263*_t152 + 0.4376725790482007*_t153 - 0.17131022505250731*_t154 - 0.47225184058624103*_t155 - 1.1563738248694203*_t157 + 4.2393205841278546*_t158 + 1.4131068613759515*_t159 + 7.0027612647712112*_t160 - 3.4262045010501462*_t161 - 11.334044174069785*_t162 + 1.0598301460319637*_t164 - 56.670220870348924*_t165 + 5.2520709485784084*_t166 - 2.5696533757876097*_t167 - 8.5005331305523386*_t168 + 31.51242569147045*_t169 - 20.557227006300877*_t170 - 85.005331305523386*_t171 + _t172*_t24 + _t172*_t29 + _t172*_t34 + _t172*_t39 + _t172*_t46 + _t172*_t50 + _t173*_t24 + _t173*_t29 + _t173*_t34 + _t173*_t39 + _t173*_t46 + _t173*_t50 + _t174*_t24 + _t174*_t29 + _t174*_t34 + _t174*_t39 + _t174*_t46 + _t174*_t50 + _t175*_t22 + _t175*_t28 + _t175*_t33 + _t175*_t40 + _t175*_t45 + _t175*_t51 + _t175*_t56 + _t176*_t27 + _t176*_t36 + _t176*_t42 + _t176*_t48 + _t176*_t52 + _t176*_t59 + _t176*_t61 + _t178*_t31 + _t178*_t41 + _t178*_t47 + _t178*_t53 + _t178*_t57 + _t178*_t62 + _t178*_t65 + _t180*_t38 + _t180*_t49 + _t180*_t55 + _t180*_t60 + _t180*_t64 + _t180*_t67 + _t180*_t68 + _t181*_t44 + _t181*_t54 + _t181*_t58 + _t181*_t63 + _t181*_t66 + _t181*_t69 + _t181*_t70;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _hc1[0]*_t190 - _hc1[0]*_t192 + _hc1[0]*_t208 + _hc1[0]*_t210 + _hc1[0]*_t221 + _hc1[0]*_t223 + _hc1[0]*_t235 + _t17*_t182 + 7.4776606536017084e-5*_t18*_t189 + _t18*_t216 + _t18*_t217 + _t18*_t228 + _t18*_t230 + _t18*_t241 + _t182*_t20 + _t182*_t23 + _t182*_t25 + _t182*_t32 + _t182*_t35 + _t182*_t4 + 0.20748619661467273*_t182 + _t183*_t73 - 0.011765768981988274*_t183 - 0.09636448540578502*_t184 + 0.11775890511466263*_t185 + 0.4376725790482007*_t186 - 0.17131022505250731*_t187 - 0.47225184058624103*_t188 - 0.00014422588072818613*_t189*_t19 - 0.0067329608631305102*_t189 - 0.030918906126015771*_t191 + _t193*_t24 + _t193*_t29 + _t193*_t34 + _t193*_t39 + _t193*_t46 + _t193*_t50 + 0.00092711002337952392*_t194 - 0.00017450888231879161*_t195 - 0.0033099132122410782*_t196 + 0.0056048057497374659*_t197 + 0.004574039837527152*_t198 + _t199*_t22 + _t199*_t28 + _t199*_t33 + _t199*_t40 + _t199*_t45 + _t199*_t51 + _t199*_t56 + _t200*_t27 + _t200*_t36 + _t200*_t42 + _t200*_t48 + _t200*_t52 + _t200*_t59 + _t200*_t61 + _t201*_t21 - _t202*_t21 + _t203*_t26 + _t204*_t31 + _t204*_t41 + _t204*_t47 + _t204*_t53 + _t204*_t57 + _t204*_t62 + _t204*_t65 - _t205*_t26 + _t206*_t38 + _t206*_t49 + _t206*_t55 + _t206*_t60 + _t206*_t64 + _t206*_t67 + _t206*_t68 + _t207*_t30 - _t209*_t30 + _t21*_t218 + _t21*_t219 + _t21*_t232 + _t21*_t233 + _t21*_t244 + _t211*_t37 - _t212*_t37 + _t213*_t43 + _t214*_t44 + _t214*_t54 + _t214*_t58 + _t214*_t63 + _t214*_t66 + _t214*_t69 + _t214*_t70 - _t215*_t43 + _t220*_t26 + _t222*_t26 + _t224*_t30 + _t225*_t30 + _t226*_t37 + _t227*_t37 + _t229*_t43 + _t231*_t43 + _t234*_t26 + _t236*_t26 + _t237*_t30 + _t238*_t30 + _t239*_t37 + _t240*_t37 + _t242*_t43 + _t243*_t43 + _t245*_t26 + _t246*_t30 + _t247*_t37 + _t248*_t43;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _t17*_t250 + _t190*_t71 - _t192*_t71 + _t20*_t250 + _t201*_t80 - _t202*_t80 + _t203*_t81 - _t205*_t81 + _t207*_t82 + _t208*_t71 - _t209*_t82 + _t210*_t71 + _t211*_t83 - _t212*_t83 + _t213*_t84 - _t215*_t84 + _t216*_t79 + _t217*_t79 + _t218*_t80 + _t219*_t80 + _t22*_t267 + _t220*_t81 + _t221*_t71 + _t222*_t81 + _t223*_t71 + _t224*_t82 + _t225*_t82 + _t226*_t83 + _t227*_t83 + _t228*_t79 + _t229*_t84 + _t23*_t250 + _t230*_t79 + _t231*_t84 + _t232*_t80 + _t233*_t80 + _t234*_t81 + _t235*_t71 + _t236*_t81 + _t237*_t82 + _t238*_t82 + _t239*_t83 + _t24*_t264 + _t24*_t266 + _t240*_t83 + _t241*_t79 + _t242*_t84 + _t243*_t84 + _t244*_t80 + _t245*_t81 + _t246*_t82 + _t247*_t83 + _t248*_t84 + _t25*_t250 + _t250*_t32 + _t250*_t35 + _t250*_t4 + 0.20748619661467273*_t250 + _t251*_t73 - 0.011765768981988274*_t251 + _t252*_t73 - 0.011765768981988274*_t252 - 0.19272897081157004*_t253 - 0.09636448540578502*_t254 + 0.11775890511466263*_t255 + 0.4376725790482007*_t256 - 0.17131022505250731*_t257 - 0.47225184058624103*_t258 + 0.35327671534398788*_t259 + 1.7506903161928028*_t260 - 0.85655112526253654*_t261 - 2.8335110435174462*_t262 + _t263*_t72 + _t264*_t29 + _t264*_t34 + _t264*_t39 + _t264*_t46 + _t264*_t50 - _t265*_t72 + _t266*_t29 + _t266*_t34 + _t266*_t39 + _t266*_t46 + _t266*_t50 + _t267*_t28 + _t267*_t33 + _t267*_t40 + _t267*_t45 + _t267*_t51 + _t267*_t56 + _t268*_t27 + _t268*_t36 + _t268*_t42 + _t268*_t48 + _t268*_t52 + _t268*_t59 + _t268*_t61 + _t269*_t31 + _t269*_t41 + _t269*_t47 + _t269*_t53 + _t269*_t57 + _t269*_t62 + _t269*_t65 + _t270*_t38 + _t270*_t49 + _t270*_t55 + _t270*_t60 + _t270*_t64 + _t270*_t67 + _t270*_t68 + _t271*_t44 + _t271*_t54 + _t271*_t58 + _t271*_t63 + _t271*_t66 + _t271*_t69 + _t271*_t70;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _t100*_t216 + _t100*_t217 + _t100*_t228 + _t100*_t230 + _t100*_t241 + _t101*_t216 + _t101*_t217 + _t101*_t228 + _t101*_t230 + _t101*_t241 + _t102*_t201 - _t102*_t202 + _t102*_t218 + _t102*_t219 + _t102*_t232 + _t102*_t233 + _t102*_t244 + _t103*_t203 - _t103*_t205 + _t103*_t220 + _t103*_t222 + _t103*_t234 + _t103*_t236 + _t103*_t245 + _t104*_t207 - _t104*_t209 + _t104*_t224 + _t104*_t225 + _t104*_t237 + _t104*_t238 + _t104*_t246 + _t105*_t211 - _t105*_t212 + _t105*_t226 + _t105*_t227 + _t105*_t239 + _t105*_t240 + _t105*_t247 + _t106*_t213 - _t106*_t215 + _t106*_t229 + _t106*_t231 + _t106*_t242 + _t106*_t243 + _t106*_t248 + _t115*_t275 + _t17*_t273 + _t190*_t86 - _t192*_t86 + _t20*_t273 + _t208*_t86 + _t210*_t86 + _t22*_t293 + _t221*_t86 + _t223*_t86 + _t23*_t273 + _t235*_t86 + _t24*_t291 + _t24*_t292 + _t25*_t273 + _t263*_t87 + _t263*_t89 - _t265*_t87 - _t265*_t89 + _t27*_t294 + _t273*_t32 + _t273*_t35 + _t273*_t4 + 0.20748619661467273*_t273 + _t274*_t73 - 0.011765768981988274*_t274 - 0.035297306945964823*_t275 - 0.19272897081157004*_t276 - 0.57818691243471013*_t277 + 0.70655343068797577*_t278 - 0.09636448540578502*_t279 + _t28*_t293 + 0.11775890511466263*_t280 + 0.4376725790482007*_t281 - 0.17131022505250731*_t282 - 0.47225184058624103*_t283 + 1.0598301460319637*_t284 + 5.2520709485784084*_t285 - 2.5696533757876097*_t286 - 8.5005331305523386*_t287 + 5.2520709485784084*_t288 - 3.4262045010501462*_t289 + _t29*_t291 + _t29*_t292 - 14.167555217587231*_t290 + _t291*_t34 + _t291*_t39 + _t291*_t46 + _t291*_t50 + _t292*_t34 + _t292*_t39 + _t292*_t46 + _t292*_t50 + _t293*_t33 + _t293*_t40 + _t293*_t45 + _t293*_t51 + _t293*_t56 + _t294*_t36 + _t294*_t42 + _t294*_t48 + _t294*_t52 + _t294*_t59 + _t294*_t61 + _t296*_t31 + _t296*_t41 + _t296*_t47 + _t296*_t53 + _t296*_t57 + _t296*_t62 + _t296*_t65 + _t297*_t38 + _t297*_t49 + _t297*_t55 + _t297*_t60 + _t297*_t64 + _t297*_t67 + _t297*_t68 + _t299*_t44 + _t299*_t54 + _t299*_t58 + _t299*_t63 + _t299*_t66 + _t299*_t69 + _t299*_t70;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = _t108*_t190 - _t108*_t192 + _t108*_t208 + _t108*_t210 + _t108*_t221 + _t108*_t223 + _t108*_t235 + _t109*_t263 - _t109*_t265 + _t111*_t328 - _t111*_t331 + _t115*_t305 + _t129*_t216 + _t129*_t217 + _t129*_t228 + _t129*_t230 + _t129*_t241 + _t130*_t216 + _t130*_t217 + _t130*_t228 + _t130*_t230 + _t130*_t241 + _t131*_t201 - _t131*_t202 + _t131*_t218 + _t131*_t219 + _t131*_t232 + _t131*_t233 + _t131*_t244 + _t132*_t203 - _t132*_t205 + _t132*_t220 + _t132*_t222 + _t132*_t234 + _t132*_t236 + _t132*_t245 + _t134*_t207 - _t134*_t209 + _t134*_t224 + _t134*_t225 + _t134*_t237 + _t134*_t238 + _t134*_t246 + _t136*_t211 - _t136*_t212 + _t136*_t226 + _t136*_t227 + _t136*_t239 + _t136*_t240 + _t136*_t247 + _t137*_t213 - _t137*_t215 + _t137*_t229 + _t137*_t231 + _t137*_t242 + _t137*_t243 + _t137*_t248 + _t148*_t303 - _t163*_t304 + _t17*_t301 + _t20*_t301 + _t22*_t333 + _t23*_t301 + _t24*_t329 + _t24*_t330 + _t24*_t332 + _t25*_t301 + _t27*_t334 + _t28*_t333 + _t29*_t329 + _t29*_t330 + _t29*_t332 + _t301*_t32 + _t301*_t35 + _t301*_t4 + 0.20748619661467273*_t301 + _t302*_t73 - 0.011765768981988274*_t302 - 0.047063075927953097*_t303 + 0.70655343068797577*_t304 - 0.035297306945964823*_t305 - 0.77091588324628016*_t306 + 10.504141897156817*_t307 - 0.57818691243471013*_t308 - 0.09636448540578502*_t309 + _t31*_t337 + 0.11775890511466263*_t310 + 0.4376725790482007*_t311 - 0.17131022505250731*_t312 - 0.47225184058624103*_t313 - 1.1563738248694203*_t314 + 4.2393205841278546*_t315 + 1.4131068613759515*_t316 + 7.0027612647712112*_t317 - 3.4262045010501462*_t318 - 11.334044174069785*_t319 + 1.0598301460319637*_t320 - 56.670220870348924*_t321 + 5.2520709485784084*_t322 - 2.5696533757876097*_t323 - 8.5005331305523386*_t324 + 31.51242569147045*_t325 - 20.557227006300877*_t326 - 85.005331305523386*_t327 + _t329*_t34 + _t329*_t39 + _t329*_t46 + _t329*_t50 + _t33*_t333 + _t330*_t34 + _t330*_t39 + _t330*_t46 + _t330*_t50 + _t332*_t34 + _t332*_t39 + _t332*_t46 + _t332*_t50 + _t333*_t40 + _t333*_t45 + _t333*_t51 + _t333*_t56 + _t334*_t36 + _t334*_t42 + _t334*_t48 + _t334*_t52 + _t334*_t59 + _t334*_t61 + _t337*_t41 + _t337*_t47 + _t337*_t53 + _t337*_t57 + _t337*_t62 + _t337*_t65 + _t340*_t38 + _t340*_t49 + _t340*_t55 + _t340*_t60 + _t340*_t64 + _t340*_t67 + _t340*_t68 + _t341*_t44 + _t341*_t54 + _t341*_t58 + _t341*_t63 + _t341*_t66 + _t341*_t69 + _t341*_t70;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = _hc1[0]*_t356 + _hc1[0]*_t407 + _hc1[0]*_t420 + _hc1[0]*_t428 + _hc1[0]*_t437 + _hc1[0]*_t443 + _t17*_t343 + 3.1156919390007118e-6*_t18*_t349 - 6.0094116970077554e-6*_t18*_t359 + _t18*_t413 + _t18*_t424 + _t18*_t431 + _t18*_t440 + _t18*_t446 + _t182*_t364 - _t182*_t373 + _t183*_t372 - _t183*_t374 - 6.0094116970077554e-6*_t19*_t349 + _t199*_t384 - _t199*_t387 + _t20*_t343 + _t200*_t386 - _t200*_t391 + _t204*_t399 - _t204*_t403 + _t206*_t402 - _t206*_t406 + _t208*_t394 + _t21*_t381 - _t21*_t382 - _t21*_t383 + _t21*_t415 + _t21*_t425 + _t21*_t434 + _t21*_t441 + _t21*_t448 + _t210*_t394 + _t214*_t408 - _t214*_t410 + _t216*_t396 + _t217*_t396 + _t218*_t409 + _t219*_t409 + _t22*_t398 + _t220*_t411 + _t221*_t394 + _t222*_t411 + _t223*_t394 + _t224*_t414 + _t225*_t414 + _t226*_t416 + _t227*_t416 + _t228*_t396 + _t229*_t421 + _t23*_t343 + _t230*_t396 + _t231*_t421 + _t232*_t409 + _t233*_t409 + _t234*_t411 + _t235*_t394 + _t236*_t411 + _t237*_t414 + _t238*_t414 + _t239*_t416 + _t24*_t375 + _t24*_t380 + _t240*_t416 + _t241*_t396 + _t242*_t421 + _t243*_t421 + _t244*_t409 + _t245*_t411 + _t246*_t414 + _t247*_t416 + _t248*_t421 + _t25*_t343 + _t26*_t385 - _t26*_t388 - _t26*_t389 + _t26*_t417 + _t26*_t427 + _t26*_t435 + _t26*_t442 + _t26*_t449 + _t27*_t412 + _t28*_t398 + _t29*_t375 + _t29*_t380 + _t30*_t390 - _t30*_t392 - _t30*_t393 + _t30*_t419 + _t30*_t429 + _t30*_t436 + _t30*_t444 + _t30*_t450 + _t31*_t418 + _t32*_t343 + _t33*_t398 + _t34*_t375 + _t34*_t380 + _t343*_t35 + _t343*_t4 + 0.20748619661467273*_t343 + _t344*_t73 - 0.011765768981988274*_t344 + _t345*_t73 - 0.011765768981988274*_t345 - 0.00028054003596377126*_t349 - 0.19272897081157004*_t350 - 0.09636448540578502*_t351 + 0.11775890511466263*_t352 + 0.4376725790482007*_t353 - 0.17131022505250731*_t354 - 0.47225184058624103*_t355 - _t357*_t365 - 0.0012882877552506571*_t357 - _t359*_t365 - 0.0012882877552506571*_t359 + _t36*_t412 + 0.35327671534398788*_t360 + 1.7506903161928028*_t361 - 0.85655112526253654*_t362 - 2.8335110435174462*_t363 + 7.7259168614960327e-5*_t366 + 3.8629584307480164e-5*_t367 - 7.2712034299496505e-6*_t368 - 0.00013791305051004493*_t369 + _t37*_t395 - _t37*_t397 - _t37*_t400 + _t37*_t422 + _t37*_t430 + _t37*_t438 + _t37*_t445 + _t37*_t451 + 0.00023353357290572775*_t370 + 0.000190584993230298*_t371 + _t375*_t39 + _t375*_t46 + _t375*_t50 - 2.1813610289848951e-5*_t376 - 0.00055165220204017971*_t377 + 0.0011676678645286387*_t378 + 0.001143509959381788*_t379 + _t38*_t426 + _t380*_t39 + _t380*_t46 + _t380*_t50 + _t398*_t40 + _t398*_t45 + _t398*_t51 + _t398*_t56 + _t401*_t43 - _t404*_t43 - _t405*_t43 + _t41*_t418 + _t412*_t42 + _t412*_t48 + _t412*_t52 + _t412*_t59 + _t412*_t61 + _t418*_t47 + _t418*_t53 + _t418*_t57 + _t418*_t62 + _t418*_t65 + _t423*_t43 + _t426*_t49 + _t426*_t55 + _t426*_t60 + _t426*_t64 + _t426*_t67 + _t426*_t68 + _t43*_t432 + _t43*_t439 + _t43*_t447 + _t43*_t452 + _t433*_t44 + _t433*_t54 + _t433*_t58 + _t433*_t63 + _t433*_t66 + _t433*_t69 + _t433*_t70;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _t115*_t456 + _t17*_t454 + _t20*_t454 + _t208*_t479 + _t210*_t479 + _t216*_t480 + _t216*_t481 + _t217*_t480 + _t217*_t481 + _t218*_t483 + _t219*_t483 + _t22*_t482 + _t220*_t485 + _t221*_t479 + _t222*_t485 + _t223*_t479 + _t224*_t486 + _t225*_t486 + _t226*_t489 + _t227*_t489 + _t228*_t480 + _t228*_t481 + _t229*_t490 + _t23*_t454 + _t230*_t480 + _t230*_t481 + _t231*_t490 + _t232*_t483 + _t233*_t483 + _t234*_t485 + _t235*_t479 + _t236*_t485 + _t237*_t486 + _t238*_t486 + _t239*_t489 + _t24*_t477 + _t24*_t478 + _t240*_t489 + _t241*_t480 + _t241*_t481 + _t242*_t490 + _t243*_t490 + _t244*_t483 + _t245*_t485 + _t246*_t486 + _t247*_t489 + _t248*_t490 + _t25*_t454 + _t250*_t364 - _t250*_t373 + _t251*_t372 - _t251*_t374 + _t252*_t372 - _t252*_t374 + _t267*_t384 - _t267*_t387 + _t268*_t386 - _t268*_t391 + _t269*_t399 - _t269*_t403 + _t27*_t484 + _t270*_t402 - _t270*_t406 + _t271*_t408 - _t271*_t410 + _t28*_t482 + _t29*_t477 + _t29*_t478 + _t31*_t488 + _t32*_t454 + _t33*_t482 + _t34*_t477 + _t34*_t478 + _t35*_t454 + _t356*_t71 + _t36*_t484 + _t38*_t491 + _t381*_t80 - _t382*_t80 - _t383*_t80 + _t385*_t81 - _t388*_t81 - _t389*_t81 + _t39*_t477 + _t39*_t478 + _t390*_t82 - _t392*_t82 - _t393*_t82 + _t395*_t83 - _t397*_t83 + _t4*_t454 + _t40*_t482 - _t400*_t83 + _t401*_t84 - _t404*_t84 - _t405*_t84 + _t407*_t71 + _t41*_t488 + _t413*_t79 + _t415*_t80 + _t417*_t81 + _t419*_t82 + _t42*_t484 + _t420*_t71 + _t422*_t83 + _t423*_t84 + _t424*_t79 + _t425*_t80 + _t427*_t81 + _t428*_t71 + _t429*_t82 + _t430*_t83 + _t431*_t79 + _t432*_t84 + _t434*_t80 + _t435*_t81 + _t436*_t82 + _t437*_t71 + _t438*_t83 + _t439*_t84 + _t44*_t492 + _t440*_t79 + _t441*_t80 + _t442*_t81 + _t443*_t71 + _t444*_t82 + _t445*_t83 + _t446*_t79 + _t447*_t84 + _t448*_t80 + _t449*_t81 + _t45*_t482 + _t450*_t82 + _t451*_t83 + _t452*_t84 + 0.20748619661467273*_t454 + _t455*_t73 - 0.011765768981988274*_t455 - 0.035297306945964823*_t456 - 0.19272897081157004*_t457 - 0.57818691243471013*_t458 + 0.70655343068797577*_t459 + _t46*_t477 + _t46*_t478 - 0.09636448540578502*_t460 + 0.11775890511466263*_t461 + 0.4376725790482007*_t462 - 0.17131022505250731*_t463 - 0.47225184058624103*_t464 + 1.0598301460319637*_t465 + 5.2520709485784084*_t466 - 2.5696533757876097*_t467 - 8.5005331305523386*_t468 + 5.2520709485784084*_t469 + _t47*_t488 - 3.4262045010501462*_t470 - 14.167555217587231*_t471 + _t472*_t72 - _t473*_t71 - _t474*_t71 - _t475*_t72 - _t476*_t72 + _t477*_t50 + _t478*_t50 + _t48*_t484 + _t482*_t51 + _t482*_t56 + _t484*_t52 + _t484*_t59 + _t484*_t61 + _t488*_t53 + _t488*_t57 + _t488*_t62 + _t488*_t65 + _t49*_t491 + _t491*_t55 + _t491*_t60 + _t491*_t64 + _t491*_t67 + _t491*_t68 + _t492*_t54 + _t492*_t58 + _t492*_t63 + _t492*_t66 + _t492*_t69 + _t492*_t70;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = _t100*_t413 + _t100*_t424 + _t100*_t431 + _t100*_t440 + _t100*_t446 + _t101*_t413 + _t101*_t424 + _t101*_t431 + _t101*_t440 + _t101*_t446 + _t102*_t381 - _t102*_t382 - _t102*_t383 + _t102*_t415 + _t102*_t425 + _t102*_t434 + _t102*_t441 + _t102*_t448 + _t103*_t385 - _t103*_t388 - _t103*_t389 + _t103*_t417 + _t103*_t427 + _t103*_t435 + _t103*_t442 + _t103*_t449 + _t104*_t390 - _t104*_t392 - _t104*_t393 + _t104*_t419 + _t104*_t429 + _t104*_t436 + _t104*_t444 + _t104*_t450 + _t105*_t395 - _t105*_t397 - _t105*_t400 + _t105*_t422 + _t105*_t430 + _t105*_t438 + _t105*_t445 + _t105*_t451 + _t106*_t401 - _t106*_t404 - _t106*_t405 + _t106*_t423 + _t106*_t432 + _t106*_t439 + _t106*_t447 + _t106*_t452 + _t115*_t498 + _t148*_t496 - _t163*_t497 + _t17*_t494 + 0.0013459789176483075*_t189*_t275 - 0.0025960658531073503*_t191*_t275 + _t20*_t494 + _t208*_t524 + _t210*_t524 + _t216*_t525 + _t216*_t526 + _t217*_t525 + _t217*_t526 + _t218*_t527 + _t219*_t527 + _t22*_t528 + _t220*_t529 + _t221*_t524 + _t222*_t529 + _t223*_t524 + _t224*_t530 + _t225*_t530 + _t226*_t532 + _t227*_t532 + _t228*_t525 + _t228*_t526 + _t229*_t533 + _t23*_t494 + _t230*_t525 + _t230*_t526 + _t231*_t533 + _t232*_t527 + _t233*_t527 + _t234*_t529 + _t235*_t524 + _t236*_t529 + _t237*_t530 + _t238*_t530 + _t239*_t532 + _t24*_t521 + _t24*_t522 + _t24*_t523 + _t240*_t532 + _t241*_t525 + _t241*_t526 + _t242*_t533 + _t243*_t533 + _t244*_t527 + _t245*_t529 + _t246*_t530 + _t247*_t532 + _t248*_t533 + _t25*_t494 + _t27*_t531 + _t273*_t364 - _t273*_t373 + _t274*_t372 - _t274*_t374 + _t28*_t528 + _t29*_t521 + _t29*_t522 + _t29*_t523 + _t293*_t384 - _t293*_t387 + _t294*_t386 - _t294*_t391 + _t296*_t399 - _t296*_t403 + _t297*_t402 - _t297*_t406 + _t299*_t408 - _t299*_t410 + _t31*_t535 + _t32*_t494 + _t33*_t528 + _t34*_t521 + _t34*_t522 + _t34*_t523 + _t35*_t494 + _t356*_t86 + _t36*_t531 + _t38*_t537 + _t39*_t521 + _t39*_t522 + _t39*_t523 + _t4*_t494 + _t40*_t528 + _t407*_t86 + _t41*_t535 + _t42*_t531 + _t420*_t86 + _t428*_t86 + _t437*_t86 + _t44*_t538 + _t443*_t86 + _t45*_t528 + _t46*_t521 + _t46*_t522 + _t46*_t523 + _t47*_t535 + _t472*_t87 + _t472*_t89 - _t473*_t86 - _t474*_t86 - _t475*_t87 - _t475*_t89 - _t476*_t87 - _t476*_t89 + _t48*_t531 + _t49*_t537 + 0.20748619661467273*_t494 + _t495*_t73 - 0.011765768981988274*_t495 - 0.047063075927953097*_t496 + 0.70655343068797577*_t497 - 0.035297306945964823*_t498 - 0.77091588324628016*_t499 + _t50*_t521 + _t50*_t522 + _t50*_t523 + 10.504141897156817*_t500 - 0.57818691243471013*_t501 - 0.09636448540578502*_t502 + 0.11775890511466263*_t503 + 0.4376725790482007*_t504 - 0.17131022505250731*_t505 - 0.47225184058624103*_t506 - 1.1563738248694203*_t507 + 4.2393205841278546*_t508 + 1.4131068613759515*_t509 + _t51*_t528 + 7.0027612647712112*_t510 - 3.4262045010501462*_t511 - 11.334044174069785*_t512 + 1.0598301460319637*_t513 - 56.670220870348924*_t514 + 5.2520709485784084*_t515 - 2.5696533757876097*_t516 - 8.5005331305523386*_t517 + 31.51242569147045*_t518 - 20.557227006300877*_t519 + _t52*_t531 - 85.005331305523386*_t520 + _t528*_t56 + _t53*_t535 + _t531*_t59 + _t531*_t61 + _t535*_t57 + _t535*_t62 + _t535*_t65 + _t537*_t55 + _t537*_t60 + _t537*_t64 + _t537*_t67 + _t537*_t68 + _t538*_t54 + _t538*_t58 + _t538*_t63 + _t538*_t66 + _t538*_t69 + _t538*_t70;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = _hc1[0]*_t543 - _hc1[0]*_t551 - _hc1[0]*_t552 + _hc1[0]*_t620 + _hc1[0]*_t631 + _hc1[0]*_t652 + _hc1[0]*_t662 + _hc1[0]*_t677 + _t115*_t547 + _t17*_t542 + 7.7892298475017797e-7*_t18*_t540 - 4.5070587727558166e-6*_t18*_t545 + _t18*_t629 + _t18*_t641 + _t18*_t659 + _t18*_t669 + _t18*_t680 + _t182*_t581 + _t183*_t582 - _t183*_t589 - 1.5023529242519389e-6*_t19*_t540 + _t199*_t597 - _t199*_t603 + _t20*_t542 + _t200*_t600 - _t200*_t604 - _t200*_t605 + _t204*_t612 - _t204*_t617 + _t206*_t614 - _t206*_t619 + _t208*_t611 + _t21*_t590 - _t21*_t591 - _t21*_t592 + _t21*_t630 + _t21*_t643 + _t21*_t661 + _t21*_t671 + _t21*_t681 + _t210*_t611 + _t214*_t623 - _t214*_t627 + _t216*_t613 + _t216*_t616 + _t217*_t613 + _t217*_t616 + _t218*_t639 + _t219*_t639 + _t22*_t622 + _t220*_t651 + _t221*_t611 + _t222*_t651 + _t223*_t611 + _t224*_t660 + _t225*_t660 + _t226*_t672 + _t227*_t672 + _t228*_t613 + _t228*_t616 + _t229*_t676 + _t23*_t542 + _t230*_t613 + _t230*_t616 + _t231*_t676 + _t232*_t639 + _t233*_t639 + _t234*_t651 + _t235*_t611 + _t236*_t651 + _t237*_t660 + _t238*_t660 + _t239*_t672 + _t24*_t586 + _t24*_t587 + _t240*_t672 + _t241*_t613 + _t241*_t616 + _t242*_t676 + _t243*_t676 + _t244*_t639 + _t245*_t651 + _t246*_t660 + _t247*_t672 + _t248*_t676 + _t25*_t542 + _t26*_t593 - _t26*_t594 - _t26*_t595 + _t26*_t632 + _t26*_t644 + _t26*_t663 + _t26*_t673 + _t26*_t682 + _t27*_t635 + _t28*_t622 + _t29*_t586 + _t29*_t587 + _t30*_t596 - _t30*_t598 - _t30*_t599 + _t30*_t634 + _t30*_t649 + _t30*_t664 + _t30*_t674 + _t30*_t683 + _t31*_t656 + _t32*_t542 + _t328*_t344 + _t328*_t345 + _t33*_t622 - _t331*_t344 - _t331*_t345 + _t34*_t586 + _t34*_t587 + _t343*_t584 - _t343*_t588 + _t35*_t542 - _t357*_t583 - _t357*_t585 - _t357*_t601 - _t357*_t615 - _t357*_t618 - _t357*_t625 - _t359*_t583 + _t36*_t635 + _t37*_t602 - _t37*_t606 - _t37*_t607 + _t37*_t640 + _t37*_t650 + _t37*_t668 + _t37*_t675 + _t37*_t684 + _t38*_t667 + _t39*_t586 + _t39*_t587 + _t398*_t621 - _t398*_t624 + _t4*_t542 + _t40*_t622 + _t407*_t626 + _t41*_t656 + _t412*_t633 - _t412*_t636 + _t413*_t628 + _t415*_t637 + _t417*_t638 + _t418*_t646 - _t418*_t648 + _t419*_t645 + _t42*_t635 + _t420*_t626 + _t422*_t647 + _t423*_t653 + _t424*_t628 + _t425*_t637 + _t426*_t657 - _t426*_t658 + _t427*_t638 + _t428*_t626 + _t429*_t645 + _t43*_t608 - _t43*_t609 - _t43*_t610 + _t43*_t642 + _t43*_t654 + _t43*_t670 + _t43*_t678 + _t43*_t685 + _t430*_t647 + _t431*_t628 + _t432*_t653 + _t433*_t665 - _t433*_t666 + _t434*_t637 + _t435*_t638 + _t436*_t645 + _t437*_t626 + _t438*_t647 + _t439*_t653 + _t44*_t679 + _t440*_t628 + _t441*_t637 + _t442*_t638 + _t443*_t626 + _t444*_t645 + _t445*_t647 + _t446*_t628 + _t447*_t653 + _t448*_t637 + _t449*_t638 + _t45*_t622 + _t450*_t645 + _t451*_t647 + _t452*_t653 + _t46*_t586 + _t46*_t587 + _t47*_t656 + _t48*_t635 + _t49*_t667 + _t50*_t586 + _t50*_t587 + _t51*_t622 + _t52*_t635 + _t53*_t656 + _t54*_t679 - 7.0135008990942815e-5*_t540 + 0.20748619661467273*_t542 - 0.00032207193881266429*_t544 - 0.00096621581643799286*_t545 + _t546*_t73 - 0.011765768981988274*_t546 - 0.035297306945964823*_t547 + 1.9314792153740082e-5*_t549 + _t55*_t667 - 0.19272897081157004*_t550 + 5.7944376461220246e-5*_t553 - 0.57818691243471013*_t554 - 1.0906805144924476e-5*_t555 + 9.6573960768700409e-6*_t556 - 1.8178008574874126e-6*_t557 - 3.4478262627511232e-5*_t558 + 5.8383393226431937e-5*_t559 + _t56*_t622 + 4.7646248307574501e-5*_t560 + 0.70655343068797577*_t561 - 0.09636448540578502*_t562 + 0.11775890511466263*_t563 + 0.4376725790482007*_t564 - 0.17131022505250731*_t565 - 0.47225184058624103*_t566 - 1.6360207717386713e-5*_t567 - 0.00041373915153013478*_t568 + 0.00087575089839647905*_t569 + _t57*_t656 + 0.00085763246953634101*_t570 + 1.0598301460319637*_t571 + 5.2520709485784084*_t572 - 2.5696533757876097*_t573 - 8.5005331305523386*_t574 - 0.00041373915153013478*_t575 + 0.0011676678645286387*_t576 + 0.001429387449227235*_t577 + 5.2520709485784084*_t578 - 3.4262045010501462*_t579 + _t58*_t679 - 14.167555217587231*_t580 + _t59*_t635 + _t60*_t667 + _t61*_t635 + _t62*_t656 + _t63*_t679 + _t64*_t667 + _t65*_t656 + _t66*_t679 + _t667*_t67 + _t667*_t68 + _t679*_t69 + _t679*_t70;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = _t115*_t691 + _t148*_t689 - _t163*_t690 + _t17*_t687 + 0.0020189683764724613*_t189*_t456 - 0.0038940987796610255*_t191*_t456 + _t20*_t687 + _t208*_t719 + _t210*_t719 + _t216*_t720 + _t216*_t721 + _t217*_t720 + _t217*_t721 + _t218*_t727 + _t219*_t727 + _t22*_t725 + _t220*_t729 + _t221*_t719 + _t222*_t729 + _t223*_t719 + _t224*_t733 + _t225*_t733 + _t226*_t735 + _t227*_t735 + _t228*_t720 + _t228*_t721 + _t229*_t738 + _t23*_t687 + _t230*_t720 + _t230*_t721 + _t231*_t738 + _t232*_t727 + _t233*_t727 + _t234*_t729 + _t235*_t719 + _t236*_t729 + _t237*_t733 + _t238*_t733 + _t239*_t735 + _t24*_t716 + _t24*_t717 + _t24*_t718 + _t240*_t735 + _t241*_t720 + _t241*_t721 + _t242*_t738 + _t243*_t738 + _t244*_t727 + _t245*_t729 + _t246*_t733 + _t247*_t735 + _t248*_t738 + _t25*_t687 + _t250*_t581 + _t251*_t582 - _t251*_t589 - _t251*_t715 + _t252*_t582 - _t252*_t589 - _t252*_t715 - 1.5064642655480989e-5*_t267*_t357 + _t267*_t597 - _t267*_t603 + _t268*_t600 - _t268*_t604 - _t268*_t605 - 1.8588567264865828e-5*_t269*_t357 + _t269*_t612 - _t269*_t617 + _t27*_t731 - 2.0129783238744015e-5*_t270*_t357 + _t270*_t614 - _t270*_t619 - 1.8368976199350359e-5*_t271*_t357 + _t271*_t623 - _t271*_t627 + _t28*_t725 + _t29*_t716 + _t29*_t717 + _t29*_t718 + _t31*_t737 + _t32*_t687 + _t328*_t455 + _t33*_t725 - _t331*_t455 + _t34*_t716 + _t34*_t717 + _t34*_t718 + _t35*_t687 - _t357*_t714 - _t359*_t714 + _t36*_t731 + _t38*_t740 + _t39*_t716 + _t39*_t717 + _t39*_t718 + _t4*_t687 + _t40*_t725 + _t407*_t722 + _t41*_t737 + _t413*_t723 + _t413*_t724 + _t415*_t726 + _t417*_t728 + _t419*_t730 + _t42*_t731 + _t420*_t722 + _t422*_t732 + _t423*_t734 + _t424*_t723 + _t424*_t724 + _t425*_t726 + _t427*_t728 + _t428*_t722 + _t429*_t730 + _t430*_t732 + _t431*_t723 + _t431*_t724 + _t432*_t734 + _t434*_t726 + _t435*_t728 + _t436*_t730 + _t437*_t722 + _t438*_t732 + _t439*_t734 + _t44*_t741 + _t440*_t723 + _t440*_t724 + _t441*_t726 + _t442*_t728 + _t443*_t722 + _t444*_t730 + _t445*_t732 + _t446*_t723 + _t446*_t724 + _t447*_t734 + _t448*_t726 + _t449*_t728 + _t45*_t725 + _t450*_t730 + _t451*_t732 + _t452*_t734 + _t454*_t584 - _t454*_t588 + _t46*_t716 + _t46*_t717 + _t46*_t718 + _t47*_t737 + _t48*_t731 + _t482*_t621 - _t482*_t624 + _t484*_t633 - _t484*_t636 + _t488*_t646 - _t488*_t648 + _t49*_t740 + _t491*_t657 - _t491*_t658 + _t492*_t665 - _t492*_t666 + _t50*_t716 + _t50*_t717 + _t50*_t718 + _t51*_t725 + _t52*_t731 + _t53*_t737 + _t54*_t741 + 2.3367689542505339e-6*_t540*_t72 + _t543*_t71 - 4.5070587727558166e-6*_t544*_t72 - 1.352117631826745e-5*_t545*_t72 + _t55*_t740 - _t551*_t71 - _t552*_t71 + _t56*_t725 + _t57*_t737 + _t58*_t741 + _t59*_t731 + _t590*_t80 - _t591*_t80 - _t592*_t80 + _t593*_t81 - _t594*_t81 - _t595*_t81 + _t596*_t82 - _t598*_t82 - _t599*_t82 + _t60*_t740 + _t602*_t83 - _t606*_t83 - _t607*_t83 + _t608*_t84 - _t609*_t84 + _t61*_t731 - _t610*_t84 + _t62*_t737 + _t620*_t71 + _t629*_t79 + _t63*_t741 + _t630*_t80 + _t631*_t71 + _t632*_t81 + _t634*_t82 + _t64*_t740 + _t640*_t83 + _t641*_t79 + _t642*_t84 + _t643*_t80 + _t644*_t81 + _t649*_t82 + _t65*_t737 + _t650*_t83 + _t652*_t71 + _t654*_t84 + _t659*_t79 + _t66*_t741 + _t661*_t80 + _t662*_t71 + _t663*_t81 + _t664*_t82 + _t668*_t83 + _t669*_t79 + _t67*_t740 + _t670*_t84 + _t671*_t80 + _t673*_t81 + _t674*_t82 + _t675*_t83 + _t677*_t71 + _t678*_t84 + _t68*_t740 + _t680*_t79 + _t681*_t80 + _t682*_t81 + _t683*_t82 + _t684*_t83 + _t685*_t84 + 0.20748619661467273*_t687 + _t688*_t73 - 0.011765768981988274*_t688 - 0.047063075927953097*_t689 + _t69*_t741 + 0.70655343068797577*_t690 - 0.035297306945964823*_t691 - 0.77091588324628016*_t692 + 10.504141897156817*_t693 - 0.57818691243471013*_t694 - 0.09636448540578502*_t695 + 0.11775890511466263*_t696 + 0.4376725790482007*_t697 - 0.17131022505250731*_t698 - 0.47225184058624103*_t699 + _t70*_t741 - 1.1563738248694203*_t700 + 4.2393205841278546*_t701 + 1.4131068613759515*_t702 + 7.0027612647712112*_t703 - 3.4262045010501462*_t704 - 11.334044174069785*_t705 + 1.0598301460319637*_t706 - 56.670220870348924*_t707 + 5.2520709485784084*_t708 - 2.5696533757876097*_t709 - 8.5005331305523386*_t710 + 31.51242569147045*_t711 - 20.557227006300877*_t712 - 85.005331305523386*_t713;
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = 2.1328189468008916e-6*_hc1[0]*_t751 - 7.8014358631873157e-7*_hc1[0]*_t760 - 3.1205743452749263e-6*_hc1[0]*_t761 - 2.3404307589561947e-6*_hc1[0]*_t770 + _hc1[0]*(2.7956039209692601e-7*_hc2[4]*_t1*_t749 - 1.118241568387704e-5*_t776 - 8.38681176290778e-6*_t778 - 1.39780196048463e-6*_t779 - 1.677362352581556e-5*_t784) + _hc1[0]*(-2.2830065737389229e-6*_t760 - 9.1320262949556915e-6*_t761 + 3.1962092032344919e-5*_t768 - 6.8490197212167686e-6*_t770 + 5.3270153387241533e-6*_t780 + 0.00019177255219406952*_t788 + 6.3924184064689839e-5*_t789 + 4.7943138048517379e-5*_t796) + _hc1[0]*(9.7880499561032773e-7*_hc2[0]*_hc2[1]*_hc2[3]*_t1*_t749 + 7.3410374670774579e-7*_hc2[0]*_t1*_t749*_t769 + 1.4682074934154916e-6*_hc2[2]*_t1*_t358*_t749 + 1.2235062445129097e-7*_hc2[4]*_t1*_t11*_t749 - 8.7393303179493548e-9*_t751 - 4.4046224802464747e-6*_t777 - 1.8352593667693645e-7*_t781 - 2.9364149868309832e-6*_t790 - 2.2023112401232373e-6*_t798 - 1.3213867440739424e-5*_t804) + _hc1[0]*(5.5414216568142128e-7*_t760 + 2.2165686627256851e-6*_t761 - 1.9949117964531166e-5*_t768 + 1.6624264970442638e-6*_t770 - 3.3248529940885277e-6*_t780 + 3.6573382934973805e-6*_t782 - 0.000119694707787187*_t788 - 3.9898235929062332e-5*_t789 + 7.3146765869947608e-5*_t791 + 0.00021944029760984282*_t795 - 2.9923676946796749e-5*_t796 + 5.4860074402460706e-5*_t799 + 0.00043888059521968565*_t805) + _hc1[0]*(-1.5182969264645265e-8*_t751 + 3.2795213611633774e-6*_t776 - 3.6074734972797151e-5*_t777 + 2.459641020872533e-6*_t778 + 4.0994017014542217e-7*_t779 - 1.5031139571998813e-6*_t781 + 1.3026987629065638e-6*_t783 + 4.9192820417450661e-6*_t784 - 2.4049823315198101e-5*_t790 + 3.126477030975753e-5*_t792 + 0.00015632385154878765*_t797 - 1.8037367486398575e-5*_t798 + 2.3448577732318148e-5*_t800 - 0.00010822420491839145*_t804 + 0.00023448577732318147*_t806) + _t115*_t747 + _t148*_t745 - _t163*_t746 + _t17*_t743 + 3.2455124364590749e-8*_t18*_t751 - 2.5039215404198981e-7*_t18*_t761 - 1.8779411553149236e-7*_t18*_t770 + _t18*(1.9233661060143349e-8*_hc2[4]*_t1*_t749 - 7.6934644240573396e-7*_t776 - 5.7700983180430046e-7*_t778 - 9.6168305300716745e-8*_t779 - 1.1540196636086009e-6*_t784) + _t18*(-1.8585729105054661e-8*_t760 - 7.4342916420218646e-8*_t761 + 2.6020020747076525e-7*_t768 - 5.5757187315163984e-8*_t770 + 4.3366701245127543e-8*_t780 + 1.5612012448245915e-6*_t788 + 5.204004149415305e-7*_t789 + 3.9030031120614789e-7*_t796) + _t18*(2.2619793698004378e-7*_t751 - 2.5334168941764903e-5*_t776 + 0.00011400376023794206*_t777 - 1.9000626706323677e-5*_t778 - 3.1667711177206129e-6*_t779 + 4.7501566765809194e-6*_t781 - 3.8001253412647355e-5*_t784 + 7.600250682529471e-5*_t790 + 5.7001880118971032e-5*_t798 + 0.00034201128071382618*_t804) + _t18*(0.00028188567227900856*_hc2[0]*_hc2[2]*_t1*_t358*_t749 + 9.396189075966952e-5*_hc2[1]*_hc2[3]*_t1*_t11*_t749 + 7.8301575633057934e-6*_hc2[4]*_t1*_t12*_t749 + 7.047141806975214e-5*_t1*_t11*_t749*_t769 + 4.698094537983476e-5*_t1*_t749*_t767 - 1.3050262605509655e-6*_t760 - 5.2201050422038622e-6*_t761 - 3.9150787816528966e-6*_t770 - 8.6131733196363725e-6*_t782 - 0.00017226346639272745*_t791 - 0.00051679039917818236*_t795 - 0.00012919759979454559*_t799 - 0.0010335807983563647*_t805) + _t18*(-5.6229978021162963e-8*_t751 + 1.21456752525712e-5*_t776 - 0.0001336024277782832*_t777 + 9.1092564394283999e-6*_t778 + 1.5182094065714e-6*_t779 - 5.5667678240951334e-6*_t781 + 4.8245321142157822e-6*_t783 + 1.82185128788568e-5*_t784 - 8.9068285185522135e-5*_t790 + 0.00011578877074117877*_t792 + 0.00057894385370589385*_t797 - 6.68012138891416e-5*_t798 + 8.684157805588408e-5*_t800 - 0.0004008072833348496*_t804 + 0.00086841578055884077*_t806) + 0.00020475061889288559*_t182*_t540 - 7.489378428659823e-5*_t182*_t544 + 9.3470758170021355e-6*_t183*_t540 - 1.8028235091023266e-5*_t183*_t544 + 0.019656059413717017*_t189*_t542 + 0.000897319278432205*_t189*_t546 + 0.002691957835296615*_t189*_t547 + 0.000354222059629201*_t189*_t622 + 0.00048588092016393917*_t189*_t635 + 0.00033454923317635784*_t189*_t656 + 0.00024859791306017234*_t189*_t667 + 0.00032336078570398267*_t189*_t679 - 6.2598038510497453e-8*_t19*_t751 - 0.00718980329151343*_t191*_t542 - 0.0017307105687382336*_t191*_t546 - 0.0051921317062147007*_t191*_t547 - 0.00048206856497539165*_t191*_t622 - 0.000931941440505124*_t191*_t635 - 0.0005948341524757065*_t191*_t656 - 0.00064415306363980849*_t191*_t667 - 0.0005878072383792115*_t191*_t679 + 3.6898131211375105e-6*_t199*_t540 - 5.0215475518269965e-6*_t199*_t544 + _t20*_t743 + 5.0612595850410331e-6*_t200*_t540 - 9.7077233385950419e-6*_t200*_t544 - 2.9123170015785126e-5*_t200*_t545 + 3.4848878455870608e-6*_t204*_t540 - 6.1961890882886094e-6*_t204*_t544 + 2.5895615943767952e-6*_t206*_t540 - 6.7099277462480052e-6*_t206*_t544 + _t208*_t809 + 3.8435553345182401e-8*_t21*_t751 - 5.230778699819788e-8*_t21*_t760 - 2.0923114799279152e-7*_t21*_t761 - 1.5692336099459364e-7*_t21*_t770 + _t21*(-1.007157707064085e-7*_t751 + 4.0286308282563402e-6*_t776 + 3.0214731211922551e-6*_t778 + 5.0357885353204253e-7*_t779 + 6.0429462423845102e-6*_t784) + _t21*(-1.7394637760020129e-7*_t760 - 6.9578551040080515e-7*_t761 + 2.435249286402818e-6*_t768 - 5.2183913280060386e-7*_t770 + 4.0587488106713633e-7*_t780 + 1.4611495718416908e-5*_t788 + 4.8704985728056359e-6*_t789 + 3.6528739296042269e-6*_t796) + _t21*(7.6730895530549727e-9*_t751 - 8.5938602994215692e-7*_t776 + 3.8672371347397061e-6*_t777 - 6.4453952245661769e-7*_t778 - 1.0742325374276962e-7*_t779 + 1.6113488061415442e-7*_t781 - 1.2890790449132354e-6*_t784 + 2.5781580898264707e-6*_t790 + 1.933618567369853e-6*_t798 + 1.1601711404219118e-5*_t804) + _t21*(0.00033376833381884826*_hc2[0]*_hc2[2]*_t1*_t358*_t749 + 0.00011125611127294942*_hc2[1]*_hc2[3]*_t1*_t11*_t749 + 9.2713426060791182e-6*_hc2[4]*_t1*_t12*_t749 + 8.3442083454712064e-5*_t1*_t11*_t749*_t769 + 5.5628055636474709e-5*_t1*_t749*_t767 - 1.545223767679853e-6*_t760 - 6.1808950707194122e-6*_t761 - 4.6356713030395591e-6*_t770 - 1.019847686668703e-5*_t782 - 0.0002039695373337406*_t791 - 0.00061190861200122179*_t795 - 0.00015297715300030545*_t799 - 0.0012238172240024436*_t805) + _t21*(-4.9185831630140364e-7*_t751 + 0.00010624139632110319*_t776 - 0.0011686553595321351*_t777 + 7.9681047240827391e-5*_t778 + 1.3280174540137899e-5*_t779 - 4.8693973313838962e-5*_t781 + 4.2201443538660433e-5*_t783 + 0.00015936209448165478*_t784 - 0.00077910357302142339*_t790 + 0.0010128346449278504*_t792 + 0.0050641732246392518*_t797 - 0.00058432767976606754*_t798 + 0.0007596259836958878*_t800 - 0.0035059660785964052*_t804 + 0.0075962598369588778*_t806) + _t210*_t809 + 3.3683415177498195e-6*_t214*_t540 - 6.1229920664501199e-6*_t214*_t544 + _t216*_t810 + _t216*_t811 + _t217*_t810 + _t217*_t811 + _t218*_t825 + _t219*_t825 + _t22*_t819 + _t220*_t829 + _t221*_t809 + _t222*_t829 + _t223*_t809 + _t224*_t834 + _t225*_t834 + _t226*_t838 + _t227*_t838 + _t228*_t810 + _t228*_t811 + _t229*_t840 + _t23*_t743 + _t230*_t810 + _t230*_t811 + _t231*_t840 + _t232*_t825 + _t233*_t825 + _t234*_t829 + _t235*_t809 + _t236*_t829 + _t237*_t834 + _t238*_t834 + _t239*_t838 + _t24*_t793 + _t24*_t794 + _t24*_t803 + _t240*_t838 + _t241*_t810 + _t241*_t811 + _t242*_t840 + _t243*_t840 + _t244*_t825 + _t245*_t829 + _t246*_t834 + _t247*_t838 + _t248*_t840 + _t25*_t743 + 5.2721454010844095e-8*_t26*_t751 - 1.0112211811036502e-7*_t26*_t760 - 4.0448847244146008e-7*_t26*_t761 - 3.0336635433109506e-7*_t26*_t770 + _t26*(6.767986519497247e-8*_hc2[4]*_t1*_t749 - 2.7071946077988987e-6*_t776 - 2.030395955849174e-6*_t778 - 3.3839932597486233e-7*_t779 - 4.0607919116983481e-6*_t784) + _t26*(-5.6801051265610149e-8*_t760 - 2.272042050624406e-7*_t761 + 7.952147177185421e-7*_t768 - 1.7040315379683045e-7*_t770 + 1.3253578628642368e-7*_t780 + 4.7712883063112525e-6*_t788 + 1.5904294354370842e-6*_t789 + 1.1928220765778131e-6*_t796) + _t26*(3.835649329873909e-6*_hc2[0]*_hc2[1]*_hc2[3]*_t1*_t749 + 2.8767369974054318e-6*_hc2[0]*_t1*_t749*_t769 + 5.7534739948108635e-6*_hc2[2]*_t1*_t358*_t749 + 4.7945616623423862e-7*_hc2[4]*_t1*_t11*_t749 - 3.4246869016731331e-8*_t751 - 1.7260421984432591e-5*_t777 - 7.1918424935135795e-7*_t781 - 1.1506947989621727e-5*_t790 - 8.6302109922162954e-6*_t798 - 5.1781265953297772e-5*_t804) + _t26*(1.0040910780783258e-7*_t760 + 4.0163643123133031e-7*_t761 - 3.6147278810819728e-6*_t768 + 3.0122732342349773e-7*_t770 - 6.0245464684699547e-7*_t780 + 6.6270011153169501e-7*_t782 - 2.1688367286491837e-5*_t788 - 7.2294557621639456e-6*_t789 + 1.32540022306339e-5*_t791 + 3.97620066919017e-5*_t795 - 5.4220918216229592e-6*_t796 + 9.940501672975425e-6*_t799 + 7.95240133838034e-5*_t805) + _t26*(-9.7219291572592392e-8*_t751 + 2.0999366979679956e-5*_t776 - 0.00023099303677647951*_t777 + 1.5749525234759967e-5*_t778 + 2.6249208724599945e-6*_t779 - 9.6247098656866465e-6*_t781 + 8.3414152169284269e-6*_t783 + 3.1499050469519934e-5*_t784 - 0.00015399535785098634*_t790 + 0.00020019396520628225*_t792 + 0.0010009698260314112*_t797 - 0.00011549651838823976*_t798 + 0.00015014547390471168*_t800 - 0.00069297911032943854*_t804 + 0.0015014547390471168*_t806) + _t27*_t831 + _t28*_t819 + _t29*_t793 + _t29*_t794 + _t29*_t803 + 3.6300915058198551e-8*_t30*_t751 - 6.4543636336339682e-8*_t30*_t760 - 2.5817454534535873e-7*_t30*_t761 - 1.9363090900901905e-7*_t30*_t770 + _t30*(-4.5380477106751764e-9*_t751 + 1.8152190842700706e-7*_t776 + 1.3614143132025529e-7*_t778 + 2.2690238553375882e-8*_t779 + 2.7228286264051058e-7*_t784) + _t30*(3.6919060613189536e-8*_hc2[0]*_hc2[4]*_t1*_t749 + 1.4767624245275814e-7*_hc2[1]*_hc2[3]*_t1*_t749 + 1.1075718183956861e-7*_t1*_t749*_t769 - 5.168668485846535e-7*_t768 - 8.6144474764108917e-8*_t780 - 3.101201091507921e-6*_t788 - 1.033733697169307e-6*_t789 - 7.7530027287698026e-7*_t796) + _t30*(2.2292434563652361e-6*_hc2[0]*_hc2[1]*_hc2[3]*_t1*_t749 + 1.6719325922739271e-6*_hc2[0]*_t1*_t749*_t769 + 3.3438651845478542e-6*_hc2[2]*_t1*_t358*_t749 + 2.7865543204565451e-7*_hc2[4]*_t1*_t11*_t749 - 1.9903959431832465e-8*_t751 - 1.0031595553643563e-5*_t777 - 4.1798314806848177e-7*_t781 - 6.6877303690957084e-6*_t790 - 5.0157977768217813e-6*_t798 - 3.0094786660930687e-5*_t804) + _t30*(2.6975507187436914e-7*_t760 + 1.0790202874974766e-6*_t761 - 9.711182587477289e-6*_t768 + 8.0926521562310743e-7*_t770 - 1.6185304312462149e-6*_t780 + 1.7803834743708363e-6*_t782 - 5.8267095524863734e-5*_t788 - 1.9422365174954578e-5*_t789 + 3.5607669487416725e-5*_t791 + 0.00010682300846225018*_t795 - 1.4566773881215934e-5*_t796 + 2.6705752115562544e-5*_t799 + 0.00021364601692450035*_t805) + _t30*(-6.0228809821194143e-8*_t751 + 1.3009422921377935e-5*_t776 - 0.00014310365213515729*_t777 + 9.7570671910334511e-6*_t778 + 1.6261778651722419e-6*_t779 - 5.9626521722982202e-6*_t781 + 5.1676318826584575e-6*_t783 + 1.9514134382066902e-5*_t784 - 9.5402434756771524e-5*_t790 + 0.00012402316518380298*_t792 + 0.00062011582591901488*_t797 - 7.1551826067578643e-5*_t798 + 9.3017373887852235e-5*_t800 - 0.00042931095640547186*_t804 + 0.00093017373887852232*_t806) + _t31*_t837 + _t32*_t743 + _t33*_t819 + _t34*_t793 + _t34*_t794 + _t34*_t803 + 0.0012285037133573136*_t343*_t349 + _t344*_t801 - _t344*_t807 - _t344*_t808 + _t345*_t801 - _t345*_t807 - _t345*_t808 + 2.2138878726825063e-5*_t349*_t398 + 3.0367557510246198e-5*_t349*_t412 + 2.0909327073522365e-5*_t349*_t418 + 1.5537369566260771e-5*_t349*_t426 + 2.0210049106498917e-5*_t349*_t433 + _t35*_t743 - _t357*_t802 - _t357*_t813 - _t357*_t821 - _t357*_t824 - _t357*_t828 - _t357*_t832 - _t359*_t802 - _t359*_t813 - _t359*_t821 - _t359*_t824 - _t359*_t828 - _t359*_t832 + _t36*_t831 + 2.697459994142495e-8*_t37*_t751 - 6.9895080690083387e-8*_t37*_t760 - 2.7958032276033355e-7*_t37*_t761 - 2.0968524207025016e-7*_t37*_t770 + _t37*(1.6434724485069602e-8*_hc2[4]*_t1*_t749 - 6.573889794027841e-7*_t776 - 4.9304173455208807e-7*_t778 - 8.2173622425348012e-8*_t779 - 9.8608346910417614e-7*_t784) + _t37*(-3.7652726780462037e-8*_t760 - 1.5061090712184815e-7*_t761 + 5.2713817492646852e-7*_t768 - 1.1295818034138611e-7*_t770 + 8.7856362487744756e-8*_t780 + 3.1628290495588111e-6*_t788 + 1.054276349852937e-6*_t789 + 7.9070726238970277e-7*_t796) + _t37*(6.1622991192885104e-6*_hc2[0]*_hc2[1]*_hc2[3]*_t1*_t749 + 4.6217243394663827e-6*_hc2[0]*_t1*_t749*_t769 + 9.2434486789327655e-6*_hc2[2]*_t1*_t358*_t749 + 7.702873899110638e-7*_hc2[4]*_t1*_t11*_t749 - 5.502052785079027e-8*_t751 - 2.7730346036798296e-5*_t777 - 1.1554310848665957e-6*_t781 - 1.8486897357865531e-5*_t790 - 1.3865173018399148e-5*_t798 - 8.3191038110394889e-5*_t804) + _t37*(1.0113528403052461e-7*_t760 + 4.0454113612209845e-7*_t761 - 3.6408702250988859e-6*_t768 + 3.0340585209157383e-7*_t770 - 6.0681170418314767e-7*_t780 + 6.6749287460146241e-7*_t782 - 2.1845221350593315e-5*_t788 - 7.2817404501977719e-6*_t789 + 1.3349857492029248e-5*_t791 + 4.0049572476087744e-5*_t795 - 5.4613053376483289e-6*_t796 + 1.0012393119021936e-5*_t799 + 8.009914495217549e-5*_t805) + _t37*(3.461352493892164e-5*_hc2[0]*_t1*_t749*_t767 + 2.3075683292614427e-5*_hc2[1]*_hc2[3]*_t1*_t12*_t749 + 0.00010384057481676492*_hc2[2]*_t1*_t11*_t358*_t749 + 1.4422302057884017e-6*_hc2[4]*_t1*_t13*_t749 + 1.4567981876650522e-8*_hc2[4]*_t1*_t749 + 1.730676246946082e-5*_t1*_t12*_t749*_t769 - 3.1466840853565127e-6*_t776 - 2.3600130640173845e-6*_t778 - 3.9333551066956409e-7*_t779 - 1.2499328450166148e-6*_t783 - 4.720026128034769e-6*_t784 - 2.9998388280398754e-5*_t792 - 0.00014999194140199377*_t797 - 2.2498791210299065e-5*_t800 - 0.00022498791210299065*_t806) + _t38*_t842 + _t39*_t793 + _t39*_t794 + _t39*_t803 + _t4*_t743 + _t40*_t819 + _t407*_t815 + _t41*_t837 + _t413*_t816 + _t413*_t817 + _t415*_t827 + _t417*_t830 + _t419*_t833 + _t42*_t831 + _t420*_t815 + _t422*_t835 + _t423*_t839 + _t424*_t816 + _t424*_t817 + _t425*_t827 + _t427*_t830 + _t428*_t815 + _t429*_t833 + 3.5086890809893954e-8*_t43*_t751 - 6.3781167358855415e-8*_t43*_t760 - 2.5512466943542166e-7*_t43*_t761 - 1.9134350207656625e-7*_t43*_t770 + _t43*(-1.169816557954387e-8*_t751 + 4.6792662318175478e-7*_t776 + 3.5094496738631609e-7*_t778 + 5.8490827897719348e-8*_t779 + 7.0188993477263217e-7*_t784) + _t43*(-4.3578330364565607e-10*_t760 - 1.7431332145826243e-9*_t761 + 6.1009662510391849e-9*_t768 - 1.3073499109369682e-9*_t770 + 1.0168277085065308e-9*_t780 + 3.6605797506235109e-8*_t788 + 1.220193250207837e-8*_t789 + 9.1514493765587773e-9*_t796) + _t43*(8.3655153691712128e-7*_hc2[0]*_hc2[1]*_hc2[3]*_t1*_t749 + 6.2741365268784096e-7*_hc2[0]*_t1*_t749*_t769 + 1.2548273053756819e-6*_hc2[2]*_t1*_t358*_t749 + 1.0456894211464016e-7*_hc2[4]*_t1*_t11*_t749 - 7.4692101510457256e-9*_t751 - 3.7644819161270457e-6*_t777 - 1.5685341317196024e-7*_t781 - 2.5096546107513638e-6*_t790 - 1.8822409580635229e-6*_t798 - 1.1293445748381137e-5*_t804) + _t43*(9.0366313230578085e-8*_t760 + 3.6146525292231235e-7*_t761 - 3.253187276300811e-6*_t768 + 2.7109893969173426e-7*_t770 - 5.4219787938346852e-7*_t780 + 5.9641766732181537e-7*_t782 - 1.9519123657804867e-5*_t788 - 6.5063745526016222e-6*_t789 + 1.1928353346436307e-5*_t791 + 3.5785060039308922e-5*_t795 - 4.8797809144512166e-6*_t796 + 8.9462650098272304e-6*_t799 + 7.1570120078617843e-5*_t805) + _t43*(3.4735570399857428e-5*_hc2[0]*_t1*_t749*_t767 + 2.3157046933238286e-5*_hc2[1]*_hc2[3]*_t1*_t12*_t749 + 0.00010420671119957229*_hc2[2]*_t1*_t11*_t358*_t749 + 1.4473154333273929e-6*_hc2[4]*_t1*_t13*_t749 + 1.4619347811387807e-8*_hc2[4]*_t1*_t749 + 1.7367785199928714e-5*_t1*_t12*_t749*_t769 - 3.1577791272597662e-6*_t776 - 2.3683343454448247e-6*_t778 - 3.9472239090747078e-7*_t779 - 1.2543400422170738e-6*_t783 - 4.7366686908896493e-6*_t784 - 3.0104161013209772e-5*_t792 - 0.00015052080506604886*_t797 - 2.2578120759907328e-5*_t800 - 0.00022578120759907328*_t806) + _t430*_t835 + _t431*_t816 + _t431*_t817 + _t432*_t839 + _t434*_t827 + _t435*_t830 + _t436*_t833 + _t437*_t815 + _t438*_t835 + _t439*_t839 + _t44*_t843 + _t440*_t816 + _t440*_t817 + _t441*_t827 + _t442*_t830 + _t443*_t815 + _t444*_t833 + _t445*_t835 + _t446*_t816 + _t446*_t817 + _t447*_t839 + _t448*_t827 + _t449*_t830 + _t45*_t819 + _t450*_t833 + _t451*_t835 + _t452*_t839 + _t46*_t793 + _t46*_t794 + _t46*_t803 + _t47*_t837 + _t48*_t831 + _t49*_t842 + _t50*_t793 + _t50*_t794 + _t50*_t803 + _t51*_t819 + _t52*_t831 + _t53*_t837 + _t54*_t843 - _t545*_t583 - _t545*_t585 - _t545*_t601 - _t545*_t615 - _t545*_t618 - _t545*_t625 + _t55*_t842 + _t56*_t819 + _t57*_t837 + _t58*_t843 + _t59*_t831 + _t60*_t842 + _t61*_t831 + _t62*_t837 + _t620*_t812 + _t629*_t814 + _t63*_t843 + _t630*_t818 + _t631*_t812 + _t632*_t820 + _t634*_t822 + _t64*_t842 + _t640*_t823 + _t641*_t814 + _t642*_t826 + _t643*_t818 + _t644*_t820 + _t649*_t822 + _t65*_t837 + _t650*_t823 + _t652*_t812 + _t654*_t826 + _t659*_t814 + _t66*_t843 + _t661*_t818 + _t662*_t812 + _t663*_t820 + _t664*_t822 + _t668*_t823 + _t669*_t814 + _t67*_t842 + _t670*_t826 + _t671*_t818 + _t673*_t820 + _t674*_t822 + _t675*_t823 + _t677*_t812 + _t678*_t826 + _t68*_t842 + _t680*_t814 + _t681*_t818 + _t682*_t820 + _t683*_t822 + _t684*_t823 + _t685*_t826 + _t69*_t843 + _t70*_t843 + _t73*_t744 + 0.20748619661467273*_t743 - 0.011765768981988274*_t744 - 0.047063075927953097*_t745 + 0.70655343068797577*_t746 - 0.035297306945964823*_t747 - 0.77091588324628016*_t748 - 2.922292041289284e-6*_t751 + 10.504141897156817*_t752 - 0.57818691243471013*_t753 - 0.09636448540578502*_t754 + 0.11775890511466263*_t755 + 0.4376725790482007*_t756 - 0.17131022505250731*_t757 - 0.47225184058624103*_t758 - 1.1563738248694203*_t759 - 1.3419664117194345e-5*_t760 - 5.3678656468777381e-5*_t761 + 4.2393205841278546*_t762 + 1.4131068613759515*_t763 + 7.0027612647712112*_t764 - 3.4262045010501462*_t765 - 11.334044174069785*_t766 - 4.5445021437185315e-7*_t768 - 4.0258992351583036e-5*_t770 + 1.0598301460319637*_t771 - 56.670220870348924*_t772 + 5.2520709485784084*_t773 - 2.5696533757876097*_t774 - 8.5005331305523386*_t775 + 3.219132025623347e-6*_t776 - 3.4478262627511233e-5*_t777 + 2.4143490192175103e-6*_t778 + 4.0239150320291837e-7*_t779 - 7.5741702395308859e-8*_t780 - 1.4365942761463013e-6*_t781 + 2.4326413844346641e-6*_t782 + 1.9852603461489375e-6*_t783 + 4.8286980384350206e-6*_t784 + 31.51242569147045*_t785 - 20.557227006300877*_t786 - 85.005331305523386*_t787 - 2.7267012862311189e-6*_t788 - 9.0890042874370631e-7*_t789 - 2.2985508418340822e-5*_t790 + 4.865282768869328e-5*_t791 + 4.7646248307574501e-5*_t792 + 0.00014595848306607984*_t795 - 6.8167532155777973e-7*_t796 + 0.0002382312415378725*_t797 - 1.7239131313755616e-5*_t798 + 3.648962076651996e-5*_t799 + 3.5734686230680875e-5*_t800 - 0.0001034347878825337*_t804 + 0.00029191696613215968*_t805 + 0.00035734686230680875*_t806;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void mcml_f_pf(const xc_func_type *p, double x2, double u, double t, double *out) {

  double _hc0[15];
  mbeef_expansion_pf(p, x2, t, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc0[4];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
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
  const double df_dx2 = _hc0[5];
  out[15] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _hc0[6];
  out[16] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _hc0[7];
  out[17] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = _hc0[8];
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
  const double d2f_dx22 = _hc0[9];
  out[25] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _hc0[10];
  out[26] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = _hc0[11];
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
  const double d3f_dx23 = _hc0[12];
  out[31] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = _hc0[13];
  out[32] = d4f_dx23_dt;
  const double d4f_dx23_du = 0;
  out[33] = d4f_dx23_du;
  const double d4f_dx24 = _hc0[14];
  out[34] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t6 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t7 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = pow(n_s, -0.5e1);
  const double _t14 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = pow(n_s, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t25 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = pow(n_s, -0.8e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t29 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t33 = (0.5e1 / 0.3e1)*_t5;
  const double _t35 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t36 = (0.8e1 / 0.3e1)*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = (0.8e1 / 0.3e1)*sigma_ss;
  const double _t42 = (0.5e1 / 0.3e1)*tau_s;
  const double _t43 = _t16*_t42;
  const double _t46 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = (0.10e2 / 0.3e1)*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t55 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t56 = _t40*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t60 = (0.13e2 / 0.3e1)*_t21;
  const double _t64 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t66 = (0.16e2 / 0.3e1)*_t52;
  const double _t67 = pow(n_s, -0.9e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t75 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t78 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t79 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t83 = (0.1e1 / 0.3e1)*_t30;
  const double _t84 = (0.40e2 / 0.9e1)*_t35;
  const double _t86 = (0.88e2 / 0.9e1)*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = (0.88e2 / 0.9e1)*sigma_ss;
  const double _t104 = (0.40e2 / 0.9e1)*tau_s;
  const double _t105 = _t21*_t40;
  const double _t109 = _t33*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = _t23*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _t36*sigma_ss;
  const double _t117 = _t21*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = _t26*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = (0.440e3 / 0.27e2)*_t46;
  const double _t133 = (0.1232e4 / 0.27e2)*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = (0.1232e4 / 0.27e2)*sigma_ss;
  const double _t162 = (0.440e3 / 0.27e2)*tau_s;
  const double _t164 = _t102*_t52;
  const double _t168 = _t131*tau_s;
  const double _t169 = _t133*sigma_ss;
  const double _t170 = _t84*tau_s;
  const double _t171 = _t86*sigma_ss;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[35];
  mcml_f_pf(p, _t5*sigma_ss, 0, _t6*tau_s, _hc1);
  const double _t8 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[1]*_t6);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[2]*_t10);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[3]*_t12);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[15]*_t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[16]*_t16);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[17]*_t18);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[25]*_t21);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[26]*_t23);
  const double _t27 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[31]*_t26);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _hc0[5]*_t3;
  const double _t32 = (0.1e1 / 0.6e1)*_t31;
  const double _t34 = _hc1[1]*_t33;
  const double _t37 = _hc1[15]*_t36;
  const double _t38 = -_t34*tau_s - _t37*sigma_ss;
  const double _t39 = my_piecewise3(_t7, 0, _hc0[0]*_t38 - _hc1[0]*_t30*_t32);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = _hc1[16]*_t21;
  const double _t44 = -_hc1[2]*_t43 - _t34 - _t40*_t41;
  const double _t45 = my_piecewise3(_t7, 0, _hc0[0]*_t44 - _hc1[1]*_t32/(n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc1[17]*_t23;
  const double _t49 = _hc1[3]*_t18;
  const double _t50 = -_hc1[2]*_t47 - _t40*_t48 - _t42*_t49;
  const double _t51 = my_piecewise3(_t7, 0, _hc0[0]*_t50 - _hc1[2]*_t32*_t46);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = _hc1[18]*_t25;
  const double _t54 = _hc1[4]*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = -_hc1[25]*_t56 - _t37 - _t41*_t42;
  const double _t58 = my_piecewise3(_t7, 0, _hc0[0]*_t57 - _hc1[15]*_t32*_t55);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _hc1[26]*_t26;
  const double _t62 = -_hc1[16]*_t60 - _t40*_t61 - _t42*_t48;
  const double _t63 = my_piecewise3(_t7, 0, _hc0[0]*_t62 - _hc1[16]*_t32*_t59);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc1[27]*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _hc1[31]*_t67;
  const double _t69 = -_hc1[25]*_t66 - _t40*_t68 - _t42*_t61;
  const double _t70 = my_piecewise3(_t7, 0, _hc0[0]*_t69 - _hc1[25]*_t14*_t32);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = _hc1[32]*_t29;
  const double _t73 = _hc1[34]*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = (0.2e1 / 0.9e1)*_hc1[0];
  const double _t76 = _t31*_t75;
  const double _t77 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t80 = _hc0[9]*_t78*_t79;
  const double _t81 = _t5*_t80;
  const double _t82 = _t31*_t38;
  const double _t85 = _hc1[1]*_t84;
  const double _t87 = _hc1[15]*_t86;
  const double _t88 = _hc1[16]*_t33;
  const double _t89 = _hc1[25]*_t36;
  const double _t90 = -_t88*tau_s - _t89*sigma_ss;
  const double _t91 = _t36*_t90;
  const double _t92 = _hc1[16]*_t36;
  const double _t93 = _hc1[2]*_t33;
  const double _t94 = -_t92*sigma_ss - _t93*tau_s;
  const double _t95 = _t33*_t94;
  const double _t96 = _t85*tau_s + _t87*sigma_ss - _t91*sigma_ss - _t95*tau_s;
  const double _t97 = my_piecewise3(_t7, 0, _hc0[0]*_t96 + _t74*_t76 + _t77*_t81 - _t82*_t83);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = (0.2e1 / 0.9e1)*_t31;
  const double _t99 = (0.1e1 / 0.36e2)*_t80;
  const double _t100 = _t31*_t83;
  const double _t101 = _hc1[16]*_t52;
  const double _t103 = _hc1[2]*_t21;
  const double _t106 = -_hc1[17]*_t43 - _hc1[26]*_t105 - _t88;
  const double _t107 = _t106*_t36;
  const double _t108 = -_hc1[17]*_t105 - _hc1[3]*_t43 - _t93;
  const double _t110 = _t101*_t102 + _t103*_t104 - _t107*sigma_ss - _t108*_t109 + _t85 - _t95;
  const double _t111 = my_piecewise3(_t7, 0, _hc0[0]*_t110 + _hc1[1]*_t16*_t99 + _hc1[1]*_t55*_t98 - _t100*_t44);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t112 = _hc1[3]*_t104;
  const double _t113 = _hc1[18]*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _hc1[25]*_t64;
  const double _t118 = -_hc1[26]*_t117 - _hc1[31]*_t56 - _t89;
  const double _t119 = -_hc1[17]*_t117 - _hc1[26]*_t56 - _t92;
  const double _t120 = _t119*_t33;
  const double _t121 = _t101*_t104 + _t102*_t116 - _t115*_t118 - _t120*tau_s + _t87 - _t91;
  const double _t122 = my_piecewise3(_t7, 0, _hc0[0]*_t121 + _hc1[15]*_t12*_t98 + _hc1[15]*_t21*_t99 - _t100*_t57);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = _hc1[27]*_t42;
  const double _t125 = _hc1[31]*_t102;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t126 = _hc0[12]/M_PI;
  const double _t127 = _t126*_t55;
  const double _t128 = (0.14e2 / 0.27e2)*_t31;
  const double _t129 = (0.1e1 / 0.9e1)*_t80;
  const double _t130 = _hc0[5]*_t30*_t4;
  const double _t132 = _hc1[1]*_t131;
  const double _t134 = _hc1[15]*_t133;
  const double _t135 = _hc1[16]*_t84;
  const double _t136 = _hc1[25]*_t86;
  const double _t137 = _hc1[26]*_t33;
  const double _t138 = _hc1[31]*_t36;
  const double _t139 = -_t137*tau_s - _t138*sigma_ss;
  const double _t140 = _t139*_t36;
  const double _t141 = _hc1[17]*_t33;
  const double _t142 = _hc1[26]*_t36;
  const double _t143 = -_t141*tau_s - _t142*sigma_ss;
  const double _t144 = _t143*_t33;
  const double _t145 = _t135*tau_s + _t136*sigma_ss - _t140*sigma_ss - _t144*tau_s;
  const double _t146 = _t145*_t36;
  const double _t147 = _hc1[16]*_t86;
  const double _t148 = _hc1[2]*_t84;
  const double _t149 = _t143*_t36;
  const double _t150 = _hc1[17]*_t36;
  const double _t151 = _hc1[3]*_t33;
  const double _t152 = -_t150*sigma_ss - _t151*tau_s;
  const double _t153 = _t152*_t33;
  const double _t154 = _t147*sigma_ss + _t148*tau_s - _t149*sigma_ss - _t153*tau_s;
  const double _t155 = _t154*_t33;
  const double _t156 = -_t132*tau_s - _t134*sigma_ss - _t146*sigma_ss - _t155*tau_s + (0.80e2 / 0.9e1)*_t35*_t94*tau_s + (0.176e3 / 0.9e1)*_t46*_t90*sigma_ss;
  const double _t157 = my_piecewise3(_t7, 0, _hc0[0]*_t156 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t38*_t75 + (0.1e1 / 0.12e2)*_hc0[9]*_t38*_t5*_t78*_t79 - _hc1[0]*_t10*_t128 - _hc1[0]*_t129*_t35 - _t127*_t77 - _t130*_t96);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = _hc1[1]*_t59;
  const double _t159 = (0.1e1 / 0.36e2)*_t126;
  const double _t161 = _hc1[16]*_t64;
  const double _t163 = _hc1[17]*_t104;
  const double _t165 = -_hc1[18]*_t43 - _hc1[27]*_t105 - _t141;
  const double _t166 = _hc1[15]*_t14;
  const double _t167 = -_hc1[27]*_t117 - _hc1[32]*_t56 - _t142;
  const double _t172 = -_hc1[27]*_t109 - _hc1[32]*_t115;
  const double _t173 = -_hc1[18]*_t109 - _hc1[27]*_t115;
  const double _t174 = _hc1[17]*_t170 + _hc1[26]*_t171 - _t109*_t173 - _t115*_t172;
#endif

  const double f = my_piecewise3(_t7, 0, _t8*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t7, 0, _t9*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t7, 0, _t11*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t7, 0, _t13*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[0]*_hc1[4]*_t14));
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = 0;
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = 0;
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = 0;
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = 0;
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = 0;
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = 0;
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = 0;
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = 0;
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = 0;
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t7, 0, _t15*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t7, 0, _t17*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t7, 0, _t19*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[0]*_hc1[18]*_t20));
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = 0;
  out[19] = d2f_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s_dtau_s = 0;
  out[20] = d3f_dsigma_ss_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s_dtau_s2 = 0;
  out[21] = d4f_dsigma_ss_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s2 = 0;
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = 0;
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t7, 0, _t22*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t7, 0, _t24*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[0]*_hc1[27]*_t25));
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = 0;
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = 0;
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t7, 0, _t27*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[0]*_hc1[32]*_t28));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[0]*_hc1[34]*_t29));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t7, 0, _t39*n_s + _t8);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t7, 0, _t45*n_s + _t9);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t7, 0, _t11 + _t51*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t7, 0, _t13 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_t20*_t54 - _t40*_t53 - 0.5e1*_t49) - _hc1[3]*_t32*_t52));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = 0;
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = 0;
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = 0;
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = 0;
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = 0;
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t7, 0, _t15 + _t58*n_s);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t7, 0, _t17 + _t63*n_s);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t7, 0, _t19 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_t40*_t65 - _t42*_t53 - 0.6e1*_t48) - _hc1[17]*_t32*_t64));
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = 0;
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = 0;
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t7, 0, _t22 + _t70*n_s);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t7, 0, _t24 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_t40*_t72 - _t42*_t65 - 0.7e1*_t61) - _hc1[26]*_t32*_t71));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t7, 0, _t27 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_t42*_t72 - 0.8e1*_t68 - _t73/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s))) - _hc1[31]*_t32/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s))));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t7, 0, 0.2e1*_t39 + _t97*n_s);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t7, 0, _t111*n_s + 0.2e1*_t45);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t7, 0, 0.2e1*_t51 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(_hc1[17]*_t102*_t26 + (0.80e2 / 0.9e1)*_t103 - 0.10e2 / 0.3e1*_t108*_t5 - _t109*(-_hc1[18]*_t114 - _hc1[3]*_t47 - _t18*_t54) + _t112*_t23 - _t115*(-_hc1[17]*_t47 - _hc1[27]*_t114 - _t113*_t18)) + _hc1[2]*_t18*_t99 + _hc1[2]*_t59*_t98 - _t100*_t50));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = 0;
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = 0;
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t7, 0, _t122*n_s + 0.2e1*_t58);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t7, 0, 0.2e1*_t63 + n_s*my_piecewise3(_t7, 0, _hc0[0]*((0.128e3 / 0.9e1)*_hc1[16]*_t52 + (0.40e2 / 0.9e1)*_hc1[17]*_t26*tau_s + (0.88e2 / 0.9e1)*_hc1[26]*_t67*sigma_ss - _t107 - _t109*(-_hc1[17]*_t60 - _hc1[27]*_t124 - _t113*_t23) - _t115*(-_hc1[26]*_t60 - _hc1[32]*_t124 - _t123*_t23) - _t120) + _hc1[16]*_t14*_t98 + _hc1[16]*_t23*_t99 - _t100*_t62));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t7, 0, 0.2e1*_t70 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(_hc1[26]*_t104*_t67 - _t109*(-_hc1[26]*_t66 - _hc1[32]*_t40*_t67 - _t123*_t26) - _t115*(-_hc1[31]*_t66 - _hc1[32]*_t26*_t42 - _t67*_t73) + (0.176e3 / 0.9e1)*_t116 - 0.16e2 / 0.3e1*_t118*_t35 + _t125/pow(n_s, 0.10e2)) + _hc1[25]*_t20*_t98 + _hc1[25]*_t26*_t99 - _t100*_t69));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t7, 0, _t157*n_s + 0.3e1*_t97);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t7, 0, 0.3e1*_t111 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_hc1[2]*_t162*_t52 + (0.176e3 / 0.9e1)*_t106*_t46*sigma_ss + (0.80e2 / 0.9e1)*_t108*_t35*tau_s - _t109*(_hc1[17]*_t164 - _t109*(-_hc1[18]*_t105 - _hc1[4]*_t43 - _t151) + _t112*_t21 - _t115*_t165 + _t148 - _t153) - _t115*(_hc1[26]*_t164 - _t109*_t165 - _t115*(-_hc1[27]*_t43 - _hc1[32]*_t105 - _t137) + _t135 - _t144 + _t163*_t21) - _t132 - _t155 - _t160*_t161 + (0.80e2 / 0.9e1)*_t35*_t94) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t44*_t75 + (0.1e1 / 0.12e2)*_hc0[9]*_t44*_t5*_t78*_t79 - _hc1[1]*_t12*_t128 - _hc1[1]*_t129*_t21 - _t110*_t130 - _t158*_t159));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t7, 0, 0.3e1*_t122 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_hc1[25]*_t160*_t71 - _t109*(_hc1[26]*_t102*_t64 - _t109*(-_hc1[27]*_t56 - _t113*_t21 - _t150) - _t115*_t167 + _t147 - _t149 + _t163*_t52) - _t115*(_hc1[26]*_t104*_t52 - _t109*_t167 - _t115*(-_hc1[32]*_t117 - _hc1[34]*_t56 - _t138) + _t125*_t64 + _t136 - _t140) + (0.176e3 / 0.9e1)*_t118*_t46*sigma_ss + (0.80e2 / 0.9e1)*_t119*_t35*tau_s - _t134 - _t146 - _t161*_t162 + (0.176e3 / 0.9e1)*_t46*_t90) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t57*_t75 + (0.1e1 / 0.12e2)*_hc0[9]*_t5*_t57*_t78*_t79 - _hc1[15]*_t128*_t18 - _hc1[15]*_t129*_t52 - _t121*_t130 - _t159*_t166));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t7, 0, 0.4e1*_t157 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_t109*(-_hc1[16]*_t169 - _hc1[2]*_t168 - _t109*(_hc1[17]*_t171 + _hc1[3]*_t170 - _t109*(-_hc1[18]*_t115 - _hc1[4]*_t109) - _t115*_t173) - _t115*_t174 + (0.176e3 / 0.9e1)*_t143*_t46*sigma_ss + (0.80e2 / 0.9e1)*_t152*_t35*tau_s) - _t115*(-_hc1[16]*_t168 - _hc1[25]*_t169 - _t109*_t174 - _t115*(_hc1[26]*_t170 + _hc1[31]*_t171 - _t109*_t172 - _t115*(-_hc1[32]*_t109 - _hc1[34]*_t115)) + (0.176e3 / 0.9e1)*_t139*_t46*sigma_ss + (0.80e2 / 0.9e1)*_t143*_t35*tau_s) + (0.88e2 / 0.3e1)*_t145*_t46*sigma_ss + (0.40e2 / 0.3e1)*_t154*_t35*tau_s + (0.6160e4 / 0.81e2)*_t158*tau_s + (0.20944e5 / 0.81e2)*_t166*sigma_ss - 0.440e3 / 0.9e1*_t46*_t94*tau_s - 0.1232e4 / 0.9e1*_t59*_t90*sigma_ss) + (0.1e1 / 0.216e3)*_hc0[14]*_hc1[0]*_t1*_t21/(M_PI * M_CBRTPI) + (0.140e3 / 0.81e2)*_hc1[0]*_t16*_t31 + (0.40e2 / 0.81e2)*_hc1[0]*_t46*_t80 - 0.56e2 / 0.27e2*_t10*_t82 + _t12*_t126*_t74 - 0.1e1 / 0.9e1*_t127*_t38 - 0.2e1 / 0.3e1*_t156*_t30*_t31 - 0.4e1 / 0.9e1*_t35*_t38*_t80 + (0.4e1 / 0.3e1)*_t76*_t96 + (0.1e1 / 0.6e1)*_t81*_t96));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_X_MCML_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_mcml.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_mcml.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_mcml.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_mcml.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_mcml.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_mcml.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_mcml.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_mcml.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_mcml.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_mcml.c"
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

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  double _hc1[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc1[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc1[61];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc1[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc1[68];
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc1[66];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc1[64];
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc1[62];
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc1[57];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc0[52];
  const double d4F_dna_dgaa_dta2 = (0.1e1 / 0.16e2)*_hc0[47];
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34];
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc0[32];
  const double d4F_dgaa2_dta2 = (0.1e1 / 0.32e2)*_hc0[27];
  const double d4F_dgaa_dta3 = (0.1e1 / 0.16e2)*_hc0[18];
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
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
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);
  const double d2F_dna2 = _hc2[55];
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc2[65];
  const double d3F_dnb3 = _hc3[65];
  const double d3F_dna2_dgaa = _hc2[61];
  const double d3F_dnb2_dgbb = _hc3[61];
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = _hc2[69];
  const double d4F_dnb4 = _hc3[69];
  const double d4F_dna3_dgaa = _hc2[68];
  const double d4F_dnb3_dgbb = _hc3[68];
  const double d4F_dna3_dta = _hc2[66];
  const double d4F_dnb3_dtb = _hc3[66];
  const double d4F_dna2_dgaa2 = _hc2[64];
  const double d4F_dnb2_dgbb2 = _hc3[64];
  const double d4F_dna2_dgaa_dta = _hc2[62];
  const double d4F_dnb2_dgbb_dtb = _hc3[62];
  const double d4F_dna2_dta2 = _hc2[57];
  const double d4F_dnb2_dtb2 = _hc3[57];
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dta = _hc0[52];
  const double d4F_dnb_dgbb2_dtb = _hc1[52];
  const double d4F_dna_dgaa_dta2 = _hc0[47];
  const double d4F_dnb_dgbb_dtb2 = _hc1[47];
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dgaa4 = _hc0[34];
  const double d4F_dgbb4 = _hc1[34];
  const double d4F_dgaa3_dta = _hc0[32];
  const double d4F_dgbb3_dtb = _hc1[32];
  const double d4F_dgaa2_dta2 = _hc0[27];
  const double d4F_dgbb2_dtb2 = _hc1[27];
  const double d4F_dgaa_dta3 = _hc0[18];
  const double d4F_dgbb_dtb3 = _hc1[18];
  const double d4F_dta4 = _hc0[4];
  const double d4F_dtb4 = _hc1[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif