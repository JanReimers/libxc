/*
  Generated from python/mgga_exc/mgga_x_mbeefvdw.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mbeefvdw
*/

#ifndef _MGGA_X_MBEEFVDW_KERNEL_BODY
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
  const double _t6 = _t5 + 0.1e1;
  const double _t7 = _t5*_t6 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t4*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (_t3 * _t3);
  const double _t11 = _t2*_t8;
  const double _t12 = 0.3e1*_t11;
  const double _t13 = (_t1 * _t1);
  const double _t14 = pow(a, 0.5e1);
  const double _t15 = 0.3e1*_t14;
  const double _t16 = (a * a);
  const double _t17 = -0.3e1*_t5 - 0.3e1;
  const double _t18 = _t16*_t17;
  const double _t19 = _t15 - _t18;
  const double _t20 = (0.1e1 / (_t7 * _t7));
  const double _t21 = _t20*_t4;
  const double _t22 = _t2*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.2e1*a;
  const double _t24 = _t23 - 0.2e1;
  const double _t25 = 0.6e1*a;
  const double _t26 = _t10*_t8;
  const double _t27 = (a * a * a * a);
  const double _t28 = _t25*_t6 + 0.24e2*_t27;
  const double _t29 = 0.18e2*_t14 - 0.6e1*_t18;
  const double _t30 = _t10*_t20;
  const double _t31 = _t2*_t30;
  const double _t32 = _t13*_t21;
  const double _t33 = 0.6e1*_t14;
  const double _t34 = _t16*(-0.6e1*_t5 - 0.6e1) - _t33;
  const double _t35 = _t34*_t4;
  const double _t36 = -_t19;
  const double _t37 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t38 = _t2*_t37;
  const double _t39 = _t36*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t13*_t8;
  const double _t41 = 0.54e2*a;
  const double _t42 = 0.120e3*_t5 + 0.6e1;
  const double _t43 = 0.216e3*_t27 + _t41*_t6;
  const double _t44 = _t16*_t6;
  const double _t45 = -_t15 - 0.3e1*_t44;
  const double _t46 = _t2*_t20;
  const double _t47 = _t45*_t46;
  const double _t48 = _t13*_t30;
  const double _t49 = _t23 + 0.2e1;
  const double _t50 = _t21*_t49;
  const double _t51 = 0.9e1*_t36;
  const double _t52 = _t6*a;
  const double _t53 = -0.48e2*_t27 - 0.12e2*_t52;
  const double _t54 = _t39*_t4;
  const double _t55 = -_t28;
  const double _t56 = _t35*_t38;
  const double _t57 = _t10*_t39;
  const double _t58 = _t35*_t37;
  const double _t59 = _t13*_t58;
  const double _t60 = -0.9e1*_t14 + _t16*(-0.9e1*_t5 - 0.9e1);
  const double _t61 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t62 = _t2*_t35*_t36*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = 0.1440e4*_t5 + 0.72e2;
  const double _t64 = 0.18e2*_t55;
  const double _t65 = _t24*_t45;
  const double _t66 = 0.108e3*_t13;
  const double _t67 = _t36*_t49;
  const double _t68 = _t4*_t53;
  const double _t69 = 0.3e1*_t55;
  const double _t70 = 0.24e2*_t55;
  const double _t71 = _t10*_t34;
  const double _t72 = _t36*_t37;
  const double _t73 = 0.12e2*_t13;
  const double _t74 = _t2*_t36*_t60;
  const double _t75 = _t61*_t74;
  const double _t76 = _t35*_t60*_t61;
#endif

  const double f = -_t2*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t10*_t12 - 0.3e1*_t13*_t9 + _t19*_t22;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t12*_t24 + 0.18e2*_t13*_t26 + _t22*_t28 - _t29*_t31 + _t29*_t32 - _t35*_t39 + _t9*(-_t25 - 0.6e1);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.6e1*_t11 + _t22*_t42 + 0.27e2*_t24*_t40 + 0.9e1*_t24*_t47 + _t26*(_t41 + 0.54e2) - _t31*_t43 + _t32*_t43 + 0.9e1*_t34*_t57 + _t48*(-0.162e3*_t14 + 0.54e2*_t16*_t17) - _t50*_t51 - _t51*_t59 - _t53*_t54 - 0.2e1*_t55*_t56 - _t60*_t62 - 0.6e1*_t9;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0.360e3*_t16*_t22 - _t2*_t69*_t76 + _t20*_t65*_t66 + _t21*(0.72e2*_t14 - 0.24e2*_t18) + _t24*_t46*_t64 + 0.54e2*_t24*_t49*_t8 + 0.72e2*_t26 + 0.108e3*_t30*_t67 - _t31*_t63 + _t32*_t63 - _t35*_t74*(-0.12e2*_t14 + _t16*(-0.12e2*_t5 - 0.12e2))/pow(_t7, 0.5e1) - _t36*_t73*_t76 + 0.18e2*_t38*_t65*(-_t33 - 0.6e1*_t44) - _t38*_t68*_t69 + _t38*_t70*_t71 + 0.72e2*_t40 + 0.3e1*_t42*_t56 + 0.24e2*_t47 + _t48*(-0.2592e4*_t27 - 0.648e3*_t52) - _t50*_t64 + 0.12e2*_t53*_t57 - _t54*(-0.240e3*_t5 - 0.12e2) - 0.18e2*_t58*_t67 - _t59*_t70 - _t62*(-0.72e2*_t27 - 0.18e2*_t52) + _t66*_t71*_t72 - _t68*_t72*_t73 - 0.2e1*_t68*_t75 + 0.12e2*_t71*_t75;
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
  const double _t12 = 0.360e3*(_t5 * _t5 * _t5 * _t5);
#endif
  double _hc0[5];
  mbeef_xj0(p, my_piecewise3(_t1, 10000.0, a), _hc0);

  const double f = my_piecewise3(_t2, -_t4 + 0.1e1 - 0.3e1/(_t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, 0.6e1*_t4*_t5 + 0.3e1*_t5*_t6, _hc0[1]*_t7);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, -0.18e2*_t6*_t9 - 0.12e2*_t8*_t9, _hc0[2]*(_t7 * _t7));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, 0.60e2*_t10*_t11 + 0.72e2*_t11*_t8, _hc0[3]*(_t7 * _t7 * _t7));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, -_t10*_t12 - _t12/pow(_t3, 0.7e1), _hc0[4]*(_t7 * _t7 * _t7 * _t7));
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
  const double _t12 = (0.3e1 / 0.2e1)*_t5 - 0.1e1 / 0.2e1;
  const double _t15 = -0.3e1 / 0.2e1*_hc1[0] + (0.5e1 / 0.2e1)*_t6;
  const double _t19 = -0.15e2 / 0.4e1*_t5 + (0.35e2 / 0.8e1)*_t7 + 0.3e1 / 0.8e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = _hc0[1]*_hc1[1];
  const double _t30 = 0.043536371955*_hc1[0];
  const double _t32 = _hc1[0]*_t29;
  const double _t33 = 0.010559560650000001*_t5;
  const double _t34 = _t29*_t6;
  const double _t36 = 0.3e1*_t32;
  const double _t37 = (0.15e2 / 0.2e1)*_t29;
  const double _t38 = -0.3e1 / 0.2e1*_t29 + _t37*_t5;
  const double _t39 = -_hc1[0]*_t37 + (0.35e2 / 0.2e1)*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = ((_hc0[1]) * (_hc0[1]));
  const double _t41 = _hc1[2]*_t40;
  const double _t42 = ((_hc1[1]) * (_hc1[1]));
  const double _t43 = _t40*_t42;
  const double _t44 = _hc1[0]*_t41;
  const double _t45 = _hc1[0]*_t43;
  const double _t46 = _t41*_t6;
  const double _t47 = _t43*_t5;
  const double _t48 = 0.3e1*_t43;
  const double _t49 = 0.3e1*_t44;
  const double _t50 = (0.15e2 / 0.2e1)*_t41;
  const double _t51 = -0.3e1 / 0.2e1*_t41 + 0.15e2*_t45 + _t5*_t50;
  const double _t52 = -_hc1[0]*_t50 - 0.15e2 / 0.2e1*_t43 + (0.35e2 / 0.2e1)*_t46 + (0.105e3 / 0.2e1)*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t54 = _hc1[3]*_t53;
  const double _t55 = _hc1[1]*_hc1[2];
  const double _t56 = 0.13060911586500001*_t53;
  const double _t57 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t58 = _t53*_t57;
  const double _t59 = _t53*_t55;
  const double _t60 = 0.063357363900000005*_hc1[0];
  const double _t61 = _hc1[0]*_t54;
  const double _t63 = _hc1[0]*_t58;
  const double _t64 = _t54*_t6;
  const double _t65 = _t5*_t59;
  const double _t66 = 0.9e1*_t59;
  const double _t67 = 0.3e1*_t61;
  const double _t68 = 0.45e2*_hc1[0];
  const double _t69 = (0.15e2 / 0.2e1)*_t54;
  const double _t70 = _t5*_t69 - 0.3e1 / 0.2e1*_t54 + 0.15e2*_t58 + _t59*_t68;
  const double _t71 = (0.45e2 / 0.2e1)*_t53;
  const double _t72 = -_hc1[0]*_t69 - _t55*_t71 + 0.105e3*_t63 + (0.35e2 / 0.2e1)*_t64 + (0.315e3 / 0.2e1)*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t74 = _hc1[4]*_t73;
  const double _t75 = _hc1[1]*_hc1[3];
  const double _t76 = _t73*_t75;
  const double _t77 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t78 = _t73*_t77;
  const double _t79 = ((_hc1[2]) * (_hc1[2]));
  const double _t80 = _t73*_t79;
  const double _t81 = _hc1[0]*_t76;
  const double _t82 = _hc1[0]*_t74;
  const double _t84 = _hc1[0]*_t80;
  const double _t85 = _t6*_t74;
  const double _t86 = _hc1[2]*_t42;
  const double _t87 = _t73*_t86;
  const double _t88 = _hc1[0]*_t87;
  const double _t89 = _t5*_t76;
  const double _t90 = _t5*_t80;
  const double _t91 = 0.12e2*_t76;
  const double _t92 = 0.9e1*_t80;
  const double _t93 = 0.3e1*_t82;
  const double _t94 = (0.15e2 / 0.2e1)*_t74;
  const double _t95 = _t5*_t94 - 0.3e1 / 0.2e1*_t74 + 0.60e2*_t81 + 0.45e2*_t84 + 0.90e2*_t87;
  const double _t96 = -_hc1[0]*_t94 - 0.30e2*_t76 + 0.105e3*_t78 - 0.45e2 / 0.2e1*_t80 + (0.35e2 / 0.2e1)*_t85 + 0.630e3*_t88 + 0.210e3*_t89 + (0.315e3 / 0.2e1)*_t90;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = _hc0[5]*_hc1[1];
  const double _t98 = _hc1[0]*_t97;
  const double _t99 = _t6*_t97;
  const double _t104 = 0.3e1*_t97;
  const double _t105 = _hc1[0]*_t104;
  const double _t108 = (0.15e2 / 0.2e1)*_t97;
  const double _t109 = _t108*_t5 - 0.3e1 / 0.2e1*_t97;
  const double _t110 = -_hc1[0]*_t108 + (0.35e2 / 0.2e1)*_t99;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t123 = _hc0[1]*_hc0[5];
  const double _t124 = _hc1[2]*_t123;
  const double _t125 = _t123*_t42;
  const double _t126 = _hc1[0]*_t124;
  const double _t127 = _hc1[0]*_t125;
  const double _t128 = _t124*_t6;
  const double _t129 = _t125*_t5;
  const double _t132 = 0.3e1*_t124;
  const double _t133 = _hc1[0]*_t132;
  const double _t134 = 0.3e1*_t125;
  const double _t135 = (0.15e2 / 0.2e1)*_t124;
  const double _t136 = -0.3e1 / 0.2e1*_t124 + 0.15e2*_t127 + _t135*_t5;
  const double _t137 = -_hc1[0]*_t135 - 0.15e2 / 0.2e1*_t125 + (0.35e2 / 0.2e1)*_t128 + (0.105e3 / 0.2e1)*_t129;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t138 = _hc0[5]*_t40;
  const double _t139 = _hc1[3]*_t138;
  const double _t140 = _t41*_t97;
  const double _t141 = 0.021119121300000002*_t57;
  const double _t142 = _t44*_t97;
  const double _t143 = _hc1[0]*_t139;
  const double _t144 = _hc1[0]*_t57;
  const double _t145 = _t138*_t144;
  const double _t146 = _t139*_t6;
  const double _t147 = _t140*_t5;
  const double _t148 = 0.9e1*_t140;
  const double _t149 = 0.3e1*_t143;
  const double _t150 = 0.15e2*_t57;
  const double _t151 = (0.15e2 / 0.2e1)*_t139;
  const double _t152 = _t138*_t150 - 0.3e1 / 0.2e1*_t139 + 0.45e2*_t142 + _t151*_t5;
  const double _t153 = -_hc1[0]*_t151 - 0.45e2 / 0.2e1*_t140 + 0.105e3*_t145 + (0.35e2 / 0.2e1)*_t146 + (0.315e3 / 0.2e1)*_t147;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t154 = _hc0[5]*_t53;
  const double _t155 = _hc1[4]*_t154;
  const double _t156 = _t54*_t97;
  const double _t157 = _t154*_t77;
  const double _t158 = _hc0[5]*_t79;
  const double _t159 = _t61*_t97;
  const double _t160 = _hc1[0]*_t155;
  const double _t161 = _t154*_t79;
  const double _t162 = _t155*_t6;
  const double _t163 = _t154*_t86;
  const double _t164 = _hc1[0]*_t163;
  const double _t165 = _t156*_t5;
  const double _t166 = _t161*_t5;
  const double _t168 = 0.12e2*_t156;
  const double _t170 = 0.9e1*_t161;
  const double _t171 = 0.3e1*_t160;
  const double _t172 = (0.3e1 / 0.2e1)*_hc1[4];
  const double _t173 = (0.15e2 / 0.2e1)*_t155;
  const double _t174 = -_t154*_t172 + 0.60e2*_t159 + _t161*_t68 + 0.90e2*_t163 + _t173*_t5;
  const double _t175 = -_hc1[0]*_t173 - 0.30e2*_t156 + 0.105e3*_t157 - _t158*_t71 + (0.35e2 / 0.2e1)*_t162 + 0.630e3*_t164 + 0.210e3*_t165 + (0.315e3 / 0.2e1)*_t166;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t176 = ((_hc0[5]) * (_hc0[5]));
  const double _t177 = _hc1[2]*_t176;
  const double _t178 = _t176*_t42;
  const double _t179 = _hc1[0]*_t177;
  const double _t180 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t181 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t182 = _t180*_t181;
  const double _t184 = _hc1[0]*_t178;
  const double _t185 = _t177*_t6;
  const double _t190 = _t178*_t5;
  const double _t192 = 0.00011596361406249999*_hc1[0];
  const double _t199 = 0.3e1*_t177;
  const double _t200 = _hc1[0]*_t199;
  const double _t202 = 0.3e1*_t178;
  const double _t213 = 0.2e1*_t97;
  const double _t214 = 0.6e1*_t98;
  const double _t215 = (0.15e2 / 0.2e1)*_t177;
  const double _t216 = -0.3e1 / 0.2e1*_t177 + 0.15e2*_t184 + _t215*_t5;
  const double _t218 = 0.2e1*_t109;
  const double _t219 = 0.2e1*_t110;
  const double _t220 = -_hc1[0]*_t215 - 0.15e2 / 0.2e1*_t178 + (0.35e2 / 0.2e1)*_t185 + (0.105e3 / 0.2e1)*_t190;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t228 = _hc0[1]*_t176;
  const double _t229 = _hc1[3]*_t228;
  const double _t230 = _t177*_t29;
  const double _t231 = _t177*_t32;
  const double _t232 = _hc1[0]*_t229;
  const double _t233 = _t144*_t228;
  const double _t234 = _t229*_t6;
  const double _t235 = _t230*_t5;
  const double _t241 = 0.9e1*_t230;
  const double _t242 = 0.3e1*_t229;
  const double _t243 = _hc1[0]*_t242;
  const double _t244 = 0.2e1*_t124;
  const double _t245 = 0.6e1*_t126;
  const double _t246 = 0.6e1*_t125;
  const double _t247 = (0.15e2 / 0.2e1)*_t229;
  const double _t248 = _t150*_t228 - 0.3e1 / 0.2e1*_t229 + 0.45e2*_t231 + _t247*_t5;
  const double _t249 = 0.2e1*_t136;
  const double _t250 = -_hc1[0]*_t247 - 0.45e2 / 0.2e1*_t230 + 0.105e3*_t233 + (0.35e2 / 0.2e1)*_t234 + (0.315e3 / 0.2e1)*_t235;
  const double _t251 = 0.2e1*_t137;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t252 = _t176*_t40;
  const double _t253 = _hc1[4]*_t252;
  const double _t254 = _t252*_t75;
  const double _t255 = _t252*_t77;
  const double _t256 = _t252*_t79;
  const double _t257 = _hc1[0]*_t254;
  const double _t258 = _hc1[0]*_t253;
  const double _t259 = _t253*_t6;
  const double _t260 = _t178*_t41;
  const double _t261 = _t184*_t41;
  const double _t262 = _t254*_t5;
  const double _t263 = _t256*_t5;
  const double _t264 = 0.12e2*_t254;
  const double _t265 = 0.9e1*_t256;
  const double _t266 = 0.3e1*_t258;
  const double _t267 = 0.2e1*_t139;
  const double _t268 = 0.6e1*_t143;
  const double _t269 = 0.18e2*_t140;
  const double _t270 = 0.2e1*_t152;
  const double _t271 = (0.15e2 / 0.2e1)*_t253;
  const double _t272 = -_t172*_t252 + _t256*_t68 + 0.60e2*_t257 + 0.90e2*_t260 + _t271*_t5;
  const double _t273 = 0.2e1*_t153;
  const double _t274 = -_hc1[0]*_t271 - 0.30e2*_t254 + 0.105e3*_t255 - 0.45e2 / 0.2e1*_t256 + (0.35e2 / 0.2e1)*_t259 + 0.630e3*_t261 + 0.210e3*_t262 + (0.315e3 / 0.2e1)*_t263;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t275 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t277 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t278 = _hc1[3]*_t277;
  const double _t282 = _t277*_t55;
  const double _t284 = _t277*_t57;
  const double _t288 = _hc1[0]*_t278;
  const double _t292 = _hc1[0]*_t284;
  const double _t293 = _t278*_t6;
  const double _t295 = _t282*_t5;
  const double _t298 = 0.00034789084218749997*_t97;
  const double _t300 = 0.00024460222453125*_t98;
  const double _t301 = 0.9e1*_t282;
  const double _t305 = 0.3e1*_t288;
  const double _t313 = 1.0280457093749997e-8*_t109;
  const double _t315 = 3.1546209218749996e-9*_t110;
  const double _t317 = 0.9e1*_t179;
  const double _t318 = 0.9e1*_t178;
  const double _t321 = (0.15e2 / 0.2e1)*_t278;
  const double _t322 = -0.3e1 / 0.2e1*_t278 + _t282*_t68 + 0.15e2*_t284 + _t321*_t5;
  const double _t324 = 0.9e1*_t98;
  const double _t330 = -_hc1[0]*_t321 - 0.45e2 / 0.2e1*_t282 + 0.105e3*_t292 + (0.35e2 / 0.2e1)*_t293 + (0.315e3 / 0.2e1)*_t295;
  const double _t332 = 0.3e1*_t109;
  const double _t333 = 0.3e1*_t110;
  const double _t334 = 0.3e1*_t216;
  const double _t338 = 0.3e1*_t220;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t339 = _hc0[1]*_t277;
  const double _t340 = _hc1[4]*_t339;
  const double _t341 = _t278*_t29;
  const double _t342 = _t339*_t77;
  const double _t343 = _t339*_t79;
  const double _t344 = _t278*_t32;
  const double _t345 = _hc1[0]*_t340;
  const double _t346 = _t340*_t6;
  const double _t347 = _t339*_t86;
  const double _t348 = _hc1[0]*_t347;
  const double _t349 = _t341*_t5;
  const double _t350 = _t343*_t5;
  const double _t351 = 0.00034789084218749997*_t124;
  const double _t353 = 0.12e2*_t341;
  const double _t354 = 0.9e1*_t343;
  const double _t355 = 0.3e1*_t345;
  const double _t356 = 0.9e1*_t232;
  const double _t357 = 0.27e2*_t230;
  const double _t358 = 0.9e1*_t126;
  const double _t359 = 0.9e1*_t125;
  const double _t360 = (0.15e2 / 0.2e1)*_t340;
  const double _t361 = -_t172*_t339 + _t343*_t68 + 0.60e2*_t344 + 0.90e2*_t347 + _t360*_t5;
  const double _t362 = 0.3e1*_t136;
  const double _t363 = 0.3e1*_t248;
  const double _t364 = 0.3e1*_t137;
  const double _t365 = 0.3e1*_t250;
  const double _t366 = -_hc1[0]*_t360 - 0.30e2*_t341 + 0.105e3*_t342 - 0.45e2 / 0.2e1*_t343 + (0.35e2 / 0.2e1)*_t346 + 0.630e3*_t348 + 0.210e3*_t349 + (0.315e3 / 0.2e1)*_t350;
  const double _t367 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t368 = _hc1[4]*_t367;
  const double _t369 = _t367*_t75;
  const double _t370 = _t367*_t77;
  const double _t371 = _t367*_t79;
  const double _t372 = _hc1[0]*_t369;
  const double _t373 = _hc1[0]*_t368;
  const double _t374 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t375 = _t1*_t374;
  const double _t377 = _hc1[0]*_t371;
  const double _t378 = _t368*_t6;
  const double _t379 = _t367*_t86;
  const double _t382 = _hc1[0]*_t379;
  const double _t383 = _t369*_t5;
  const double _t387 = _t371*_t5;
  const double _t395 = 0.12e2*_t369;
  const double _t398 = 0.00069578168437499995*_t177;
  const double _t399 = 0.9e1*_t371;
  const double _t401 = 0.3e1*_t373;
  const double _t403 = 0.4e1*_t278;
  const double _t404 = 0.12e2*_t288;
  const double _t405 = 0.36e2*_t282;
  const double _t406 = 0.4e1*_t97;
  const double _t407 = 2.0560914187499994e-8*_t216;
  const double _t408 = 0.12e2*_t98;
  const double _t409 = 0.6e1*_t177;
  const double _t410 = 0.18e2*_t179;
  const double _t411 = 0.18e2*_t178;
  const double _t412 = 0.4e1*_t109;
  const double _t413 = (0.15e2 / 0.2e1)*_t368;
  const double _t414 = -0.3e1 / 0.2e1*_t368 + 0.60e2*_t372 + 0.45e2*_t377 + 0.90e2*_t379 + _t413*_t5;
  const double _t415 = 0.4e1*_t110;
  const double _t416 = 6.3092418437499993e-9*_t220;
  const double _t417 = 0.4e1*_t322;
  const double _t418 = 0.6e1*_t216;
  const double _t419 = 0.4e1*_t330;
  const double _t420 = 0.6e1*_t220;
  const double _t421 = -_hc1[0]*_t413 - 0.30e2*_t369 + 0.105e3*_t370 - 0.45e2 / 0.2e1*_t371 + (0.35e2 / 0.2e1)*_t378 + 0.630e3*_t382 + 0.210e3*_t383 + (0.315e3 / 0.2e1)*_t387;
#endif
  double _hc2[5];
  mbeef_xi(p, (0.1e1 / 0.24e2)*_t3*x2, _hc2);
  const double _t4 = 0.045383724600000001*_hc2[0];
  const double _t8 = ((_hc2[0]) * (_hc2[0]));
  const double _t9 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t10 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t11 = 0.011132506949999999 - 0.033397520850000001*_t8;
  const double _t13 = _hc2[0]*_t12;
  const double _t14 = -0.028856183099999998*_hc2[0] + 0.048093638499999994*_t9;
  const double _t16 = 0.0060833826400000001*_hc2[0];
  const double _t17 = 4.0220120237500001e-6*_t10 - 3.4474388774999999e-6*_t8 + 3.4474388775e-7;
  const double _t18 = 0.0026090903949999998 - 0.0078272711849999999*_t8;
  const double _t20 = 1.00478906e-7*_hc2[0];
  const double _t21 = 3.2897462700000002e-7 - 9.8692388099999994e-7*_t8;
  const double _t22 = -2.005611045e-7*_hc2[0] + 3.3426850749999997e-7*_t9;
  const double _t23 = 8.2486411950000003e-8*_hc2[0] - 1.3747735324999999e-7*_t9;
  const double _t24 = -2.1907783974999999e-6*_t10 + 1.877810055e-6*_t8 - 1.877810055e-7;
  const double _t25 = 3.0284360849999999e-7*_t8 - 1.009478695e-7;
  const double _t26 = 2.5126407643749999e-7*_t10 - 2.15369208375e-7*_t8 + 2.1536920837499999e-8;
  const double _t27 = -5.9598715200000002e-9*_hc2[0] + 9.9331192000000003e-9*_t9;
  const double _t28 = -1.4906598787500001e-8*_t10 + 1.2777084675000001e-8*_t8 - 1.2777084675e-9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = 0.095407228799999994*_hc2[0];
  const double _t35 = 0.3e1*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = 0.28622168640000001*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = 0.38162891519999997*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t100 = _hc2[1]*_t3;
  const double _t101 = 0.001890988525*_t100;
  const double _t102 = _hc2[0]*_t100;
  const double _t103 = 0.0027831267374999998*_t102;
  const double _t106 = _t100*_t8;
  const double _t107 = _t100*_t9;
  const double _t111 = 0.00025347427666666663*_t100;
  const double _t112 = 8.2243656749999991e-8*_t102;
  const double _t113 = 4.1866210833333327e-9*_t100;
  const double _t114 = 2.5236967374999997e-8*_t102;
  const double _t115 = -0.0012023409624999999*_t100 + 0.0060117048124999992*_t106;
  const double _t116 = -2.8728657312499997e-7*_t102 + 6.7033533729166662e-7*_t107;
  const double _t117 = -8.3567126875e-9*_t100 + 4.1783563437499997e-8*_t106;
  const double _t118 = 1.5648417125e-7*_hc2[0]*_hc2[1]*_t1*_t2 - 3.6512973291666665e-7*_t107;
  const double _t119 = 3.4369338312500001e-9*_hc2[1]*_t1*_t2 - 1.7184669156249999e-8*_t106;
  const double _t120 = -1.7947434031249998e-8*_t102 + 4.1877346072916662e-8*_t107;
  const double _t121 = -2.4832798000000001e-10*_t100 + 1.2416399e-9*_t106;
  const double _t122 = 1.0647570562499999e-9*_hc2[0]*_hc2[1]*_t1*_t2 - 2.4844331312500001e-9*_t107;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t130 = 0.0039753011999999997*_t100;
  const double _t131 = 0.00195681779625*_t102;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t167 = 0.011925903599999999*_t100;
  const double _t169 = 0.0058704533887500004*_t102;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t183 = _hc2[2]*_t182;
  const double _t186 = 7.8791188541666666e-5*_t183;
  const double _t187 = _hc2[0]*_t183;
  const double _t188 = ((_hc2[1]) * (_hc2[1]));
  const double _t189 = _t182*_t188;
  const double _t191 = 0.00378197705*_t100;
  const double _t193 = _hc2[0]*_t189;
  const double _t194 = _t183*_t8;
  const double _t195 = _t183*_t9;
  const double _t196 = 0.0079506023999999995*_t100;
  const double _t197 = 0.0055662534749999996*_t102;
  const double _t198 = 0.0039136355925*_t102;
  const double _t201 = _t189*_t8;
  const double _t203 = 1.0561428194444443e-5*_t183;
  const double _t204 = 3.4268190312499993e-9*_t187;
  const double _t205 = 3.4268190312499993e-9*_t189;
  const double _t206 = 0.00050694855333333327*_t100;
  const double _t207 = 1.7444254513888886e-10*_t183;
  const double _t208 = 8.3732421666666655e-9*_t100;
  const double _t209 = 1.6448731349999998e-7*_t102;
  const double _t210 = 1.0515403072916665e-9*_t187;
  const double _t211 = 1.0515403072916665e-9*_t189;
  const double _t212 = 5.0473934749999994e-8*_t102;
  const double _t217 = -5.0097540104166664e-5*_t183 + 0.00050097540104166653*_t193 + 0.00025048770052083327*_t194;
  const double _t221 = -3.4819636197916663e-10*_t183 + 3.4819636197916661e-9*_t193 + 1.7409818098958331e-9*_t194;
  const double _t222 = 1.4320557630208333e-10*_hc2[2]*_t180*_t181 - 1.4320557630208332e-9*_t193 - 7.1602788151041662e-10*_t194;
  const double _t223 = -1.0346999166666666e-11*_t183 + 1.0346999166666666e-10*_t193 + 5.1734995833333331e-11*_t194;
  const double _t224 = -1.1970273880208331e-8*_t187 - 1.1970273880208331e-8*_t189 + 2.7930639053819442e-8*_t195 + 8.3791917161458327e-8*_t201;
  const double _t225 = 6.5201738020833328e-9*_hc2[0]*_hc2[2]*_t180*_t181 + 6.5201738020833328e-9*_t180*_t181*_t188 - 1.5213738871527776e-8*_t195 - 4.5641216614583331e-8*_t201;
  const double _t226 = -7.4780975130208325e-10*_t187 - 7.4780975130208325e-10*_t189 + 1.7448894197048608e-9*_t195 + 5.2346682591145828e-9*_t201;
  const double _t227 = 4.4364877343749993e-11*_hc2[0]*_hc2[2]*_t180*_t181 + 4.4364877343749993e-11*_t180*_t181*_t188 - 1.0351804713541666e-10*_t195 - 3.1055414140625002e-10*_t201;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t236 = 0.00016563754999999997*_t183;
  const double _t237 = 0.00011596361406249999*_t187;
  const double _t238 = 0.00011596361406249999*_t189;
  const double _t239 = 8.1534074843749995e-5*_t187;
  const double _t240 = 8.1534074843749995e-5*_t189;
  const double _t276 = _hc2[3]*_t275;
  const double _t279 = 1.9697797135416667e-5*_t276;
  const double _t280 = _hc2[0]*_t276;
  const double _t281 = _hc2[1]*_hc2[2]*_t275;
  const double _t283 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t275;
  const double _t285 = 2.8990903515624997e-5*_t280;
  const double _t286 = 8.6972710546874993e-5*_t281;
  const double _t287 = _hc2[0]*_t281;
  const double _t289 = _hc2[0]*_t283;
  const double _t290 = _t276*_t8;
  const double _t291 = _t276*_t9;
  const double _t294 = _t281*_t8;
  const double _t296 = 0.000236373565625*_t183;
  const double _t297 = 0.00049691264999999997*_t183;
  const double _t299 = 0.0056729655750000002*_t100;
  const double _t302 = 0.0083493802125000002*_t102;
  const double _t303 = 0.00024460222453125*_t189;
  const double _t304 = 2.6403570486111108e-6*_t276;
  const double _t306 = 8.5670475781249984e-10*_t280;
  const double _t307 = 2.5701142734374993e-9*_t281;
  const double _t308 = 4.3610636284722214e-11*_t276;
  const double _t309 = 2.6288507682291664e-10*_t280;
  const double _t310 = 7.8865523046874991e-10*_t281;
  const double _t311 = 3.1684284583333329e-5*_t183;
  const double _t312 = 5.2332763541666659e-10*_t183;
  const double _t314 = 1.0280457093749997e-8*_t189;
  const double _t316 = 3.1546209218749996e-9*_t189;
  const double _t319 = -1.2524385026041666e-5*_t276 + 0.00012524385026041663*_t283 + 0.0003757315507812499*_t287 + 6.2621925130208316e-5*_t290;
  const double _t320 = 0.0007604228299999999*_t100;
  const double _t323 = 2.4673097024999999e-7*_t102;
  const double _t325 = -8.7049090494791658e-11*_t276 + 8.7049090494791653e-10*_t283 + 2.6114727148437498e-9*_t287 + 4.3524545247395827e-10*_t290;
  const double _t326 = 3.5801394075520826e-11*_hc2[3]*_t275 - 3.5801394075520831e-10*_t283 - 1.0740418222656249e-9*_t287 - 1.7900697037760416e-10*_t290;
  const double _t327 = -2.9925684700520827e-9*_t280 - 8.9777054101562474e-9*_t281 + 4.1895958580729163e-8*_t289 + 6.9826597634548606e-9*_t291 + 6.2843937871093752e-8*_t294;
  const double _t328 = -2.5867497916666662e-12*_t276 + 2.5867497916666665e-11*_t283 + 7.7602493749999989e-11*_t287 + 1.2933748958333333e-11*_t290;
  const double _t329 = 1.2559863249999998e-8*_t100;
  const double _t331 = 7.5710902124999985e-8*_t102;
  const double _t335 = 1.6300434505208332e-9*_hc2[0]*_hc2[3]*_t275 + 4.8901303515625e-9*_hc2[1]*_hc2[2]*_t275 - 2.2820608307291665e-8*_t289 - 3.803434717881944e-9*_t291 - 3.4230912460937498e-8*_t294;
  const double _t336 = -1.8695243782552079e-10*_t280 - 5.6085731347656233e-10*_t281 + 2.617334129557291e-9*_t289 + 4.3622235492621519e-10*_t291 + 3.9260011943359364e-9*_t294;
  const double _t337 = 1.1091219335937498e-11*_hc2[0]*_hc2[3]*_t275 + 3.3273658007812498e-11*_hc2[1]*_hc2[2]*_t275 - 1.5527707070312501e-10*_t289 - 2.5879511783854163e-11*_t291 - 2.3291560605468751e-10*_t294;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t352 = 0.00024460222453125*_t187;
  const double _t376 = _hc2[4]*_t375;
  const double _t380 = _hc2[0]*_t376;
  const double _t381 = _hc2[1]*_hc2[3]*_t375;
  const double _t384 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t375;
  const double _t385 = ((_hc2[2]) * (_hc2[2]));
  const double _t386 = _t375*_t385;
  const double _t388 = _hc2[0]*_t381;
  const double _t389 = _hc2[0]*_t386;
  const double _t390 = _t376*_t8;
  const double _t391 = _t376*_t9;
  const double _t392 = _hc2[2]*_t188*_t375;
  const double _t393 = _hc2[0]*_t392;
  const double _t394 = _t381*_t8;
  const double _t396 = _t386*_t8;
  const double _t397 = 0.00099382529999999993*_t183;
  const double _t400 = 0.0004892044490625*_t187;
  const double _t402 = 0.0004892044490625*_t189;
#endif

  const double f = _hc1[0]*_t11 + _hc1[0]*_t14 + _hc1[0]*_t17 + _hc1[0]*_t4 - 0.069727705930000008*_hc1[0] + 0.14576411820000001*_hc2[0] + 0.0061869984312500001*_t10 + _t12*_t18 + _t12*_t22 + _t12*_t24 + 0.031802409599999998*_t13 - _t15*_t16 + _t15*_t21 + _t15*_t23 + _t15*_t26 - _t19*_t20 + _t19*_t25 + _t19*_t27 + _t19*_t28 + 0.0217681859775*_t5 + 0.0035198535500000003*_t6 + 0.00061919587624999998*_t7 - 0.085128253912499993*_t8 - 0.050282911999999999*_t9 + 1.1909080137835;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t29 + _t14*_t29 - _t16*_t38 + _t17*_t29 - _t20*_t39 + _t21*_t38 + _t22*_t36 + _t23*_t38 + _t24*_t36 + _t25*_t39 + _t26*_t38 + _t27*_t39 + _t28*_t39 + _t29*_t30 + _t29*_t33 + _t29*_t4 - 0.069727705930000008*_t29 + _t31*_t32 + _t32*_t35 + 0.0024767835049999999*_t34;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t41 + _t14*_t41 - _t16*_t51 + _t17*_t41 + _t18*_t48 - _t20*_t52 + _t21*_t51 + _t22*_t48 + _t22*_t49 + _t23*_t51 + _t24*_t48 + _t24*_t49 + _t25*_t52 + _t26*_t51 + _t27*_t52 + _t28*_t52 + _t30*_t41 + _t31*_t43 + _t31*_t44 + _t33*_t41 + _t35*_t44 + _t4*_t41 - 0.069727705930000008*_t41 + 0.043536371955*_t43 + 0.021119121300000002*_t45 + 0.0024767835049999999*_t46 + 0.0074303505149999997*_t47;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*_t54 + _t14*_t54 - _t16*_t70 + _t17*_t54 + _t18*_t66 - _t20*_t72 + _t21*_t70 + _t22*_t66 + _t22*_t67 + _t23*_t70 + _t24*_t66 + _t24*_t67 + _t25*_t72 + _t26*_t70 + _t27*_t72 + _t28*_t72 + _t30*_t54 + _t31*_t61 + _t33*_t54 + _t35*_t61 + _t4*_t54 - 0.069727705930000008*_t54 + _t55*_t56 + 0.021119121300000002*_t58 + _t59*_t60 + _t59*_t62 + 0.014860701029999999*_t63 + 0.0024767835049999999*_t64 + 0.022291051544999999*_t65;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t11*_t74 + _t14*_t74 - _t16*_t95 + _t17*_t74 + _t18*_t91 + _t18*_t92 - _t20*_t96 + _t21*_t95 + _t22*_t91 + _t22*_t92 + _t22*_t93 + _t23*_t95 + _t24*_t91 + _t24*_t92 + _t24*_t93 + _t25*_t96 + _t26*_t95 + _t27*_t96 + _t28*_t96 + _t30*_t74 + _t31*_t82 + _t33*_t74 + _t35*_t82 + _t4*_t74 + _t62*_t80 - 0.069727705930000008*_t74 + _t76*_t83 + 0.17414548782*_t76 + 0.014860701029999999*_t78 + 0.13060911586500001*_t80 + 0.084476485200000007*_t81 + 0.063357363900000005*_t84 + 0.0024767835049999999*_t85 + 0.12671472780000001*_t87 + 0.089164206179999997*_t88 + 0.029721402059999999*_t89 + 0.022291051544999999*_t90;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _hc1[0]*_t101 - _hc1[0]*_t103 + _hc1[0]*_t115 + _hc1[0]*_t116 + 0.0013251003999999998*_t100*_t12 - 0.00065227259874999996*_t100*_t13 + 0.0060735049250000006*_t100 - 0.0070940211593749991*_t102 + _t105*_t18 + _t105*_t22 + _t105*_t24 - 0.0062853639999999999*_t106 + 0.0010311664052083333*_t107 - _t109*_t16 + _t109*_t21 + _t109*_t23 + _t109*_t26 + _t11*_t97 - _t110*_t20 + _t110*_t25 + _t110*_t27 + _t110*_t28 - _t111*_t15 - _t112*_t15 - _t113*_t19 + _t114*_t19 + _t117*_t12 + _t118*_t12 + _t119*_t15 + _t120*_t15 + _t121*_t19 + _t122*_t19 + _t14*_t97 + _t17*_t97 + _t30*_t97 + _t31*_t98 + _t33*_t97 + _t4*_t97 - 0.069727705930000008*_t97 + 0.0024767835049999999*_t99;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _t101*_t29 - _t103*_t29 + _t11*_t124 - _t111*_t38 - _t112*_t38 - _t113*_t39 + _t114*_t39 + _t115*_t29 + _t116*_t29 + _t117*_t36 + _t118*_t36 + _t119*_t38 + _t120*_t38 + _t121*_t39 + _t122*_t39 + _t124*_t14 + _t124*_t17 + _t124*_t30 + _t124*_t33 + _t124*_t4 - 0.069727705930000008*_t124 + _t125*_t31 + _t125*_t35 + 0.043536371955*_t125 + _t126*_t31 + _t126*_t35 + 0.021119121300000002*_t127 + 0.0024767835049999999*_t128 + 0.0074303505149999997*_t129 + _t130*_t32 - _t131*_t32 + _t133*_t22 + _t133*_t24 + _t134*_t22 + _t134*_t24 - _t136*_t16 + _t136*_t21 + _t136*_t23 + _t136*_t26 - _t137*_t20 + _t137*_t25 + _t137*_t27 + _t137*_t28;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _t101*_t41 - _t103*_t41 + _t11*_t139 - _t111*_t51 - _t112*_t51 - _t113*_t52 + _t114*_t52 + _t115*_t41 + _t116*_t41 + _t117*_t48 + _t117*_t49 + _t118*_t48 + _t118*_t49 + _t119*_t51 + _t120*_t51 + _t121*_t52 + _t122*_t52 + _t130*_t43 + _t130*_t44 - _t131*_t43 - _t131*_t44 + _t138*_t141 + _t139*_t14 + _t139*_t17 + _t139*_t30 + _t139*_t33 + _t139*_t4 - 0.069727705930000008*_t139 + _t140*_t62 + 0.13060911586500001*_t140 + 0.063357363900000005*_t142 + _t143*_t31 + _t143*_t35 + 0.014860701029999999*_t145 + 0.0024767835049999999*_t146 + 0.022291051544999999*_t147 + _t148*_t18 + _t148*_t22 + _t148*_t24 + _t149*_t22 + _t149*_t24 - _t152*_t16 + _t152*_t21 + _t152*_t23 + _t152*_t26 - _t153*_t20 + _t153*_t25 + _t153*_t27 + _t153*_t28;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = _t101*_t54 - _t103*_t54 + _t11*_t155 - _t111*_t70 - _t112*_t70 - _t113*_t72 + _t114*_t72 + _t115*_t54 + _t116*_t54 + _t117*_t66 + _t117*_t67 + _t118*_t66 + _t118*_t67 + _t119*_t70 + _t120*_t70 + _t121*_t72 + _t122*_t72 + _t130*_t61 - _t131*_t61 + _t14*_t155 + _t155*_t17 + _t155*_t30 + _t155*_t33 + _t155*_t4 - 0.069727705930000008*_t155 + _t156*_t83 + 0.17414548782*_t156 + 0.014860701029999999*_t157 + _t158*_t56 + 0.084476485200000007*_t159 - _t16*_t174 + _t160*_t31 + _t160*_t35 + _t161*_t60 + _t161*_t62 + 0.0024767835049999999*_t162 + 0.12671472780000001*_t163 + 0.089164206179999997*_t164 + 0.029721402059999999*_t165 + 0.022291051544999999*_t166 + _t167*_t59 + _t168*_t18 + _t168*_t22 + _t168*_t24 - _t169*_t59 + _t170*_t18 + _t170*_t22 + _t170*_t24 + _t171*_t22 + _t171*_t24 + _t174*_t21 + _t174*_t23 + _t174*_t26 - _t175*_t20 + _t175*_t25 + _t175*_t27 + _t175*_t28;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = _hc1[0]*_t186 + _hc1[0]*_t217 + _hc1[0]*_t224 - _t109*_t206 - _t109*_t209 + _t11*_t177 - _t110*_t208 + _t110*_t212 + _t115*_t213 + _t116*_t213 + _t117*_t214 + _t118*_t214 + _t119*_t218 + 5.5212516666666657e-5*_t12*_t183 - 2.7178024947916664e-5*_t12*_t189 + _t12*_t221 + _t12*_t225 + _t120*_t218 + _t121*_t219 + _t122*_t219 - 2.7178024947916664e-5*_t13*_t183 + _t14*_t177 - _t15*_t203 - _t15*_t204 - _t15*_t205 + _t15*_t222 + _t15*_t226 - _t16*_t216 + _t17*_t177 + _t177*_t30 + _t177*_t33 + _t177*_t4 - 0.069727705930000008*_t177 + _t178*_t31 + 0.043536371955*_t178 + _t179*_t31 + _t18*_t200 + _t18*_t202 + 0.00025306270520833332*_t183 + 0.021119121300000002*_t184 + 0.0024767835049999999*_t185 - _t187*_t192 - 0.00029558421497395828*_t187 - _t189*_t192 - 0.00029558421497395828*_t189 - _t19*_t207 + _t19*_t210 + _t19*_t211 + _t19*_t223 + _t19*_t227 + 0.0074303505149999997*_t190 + _t191*_t97 - 0.00052378033333333332*_t193 - 0.00026189016666666666*_t194 + 4.2965266883680553e-5*_t195 + _t196*_t98 - _t197*_t97 - _t198*_t98 - _t20*_t220 + _t200*_t22 + _t200*_t24 + 0.00012889580065104166*_t201 + _t202*_t22 + _t202*_t24 + _t21*_t216 + _t216*_t23 + _t216*_t26 + _t220*_t25 + _t220*_t27 + _t220*_t28;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _t11*_t229 + _t115*_t244 + _t116*_t244 + _t117*_t245 + _t117*_t246 + _t118*_t245 + _t118*_t246 + _t119*_t249 + _t120*_t249 + _t121*_t251 + _t122*_t251 + _t124*_t191 - _t124*_t197 + _t125*_t196 - _t125*_t198 + _t126*_t196 - _t126*_t198 - _t136*_t206 - _t136*_t209 - _t137*_t208 + _t137*_t212 + _t14*_t229 + _t141*_t228 - _t16*_t248 + _t17*_t229 + _t18*_t241 + _t186*_t29 - _t20*_t250 - _t203*_t38 - _t204*_t38 - _t205*_t38 - _t207*_t39 + _t21*_t248 + _t210*_t39 + _t211*_t39 + _t217*_t29 + _t22*_t241 + _t22*_t243 + _t221*_t36 + _t222*_t38 + _t223*_t39 + _t224*_t29 + _t225*_t36 + _t226*_t38 + _t227*_t39 + _t229*_t30 + _t229*_t33 + _t229*_t4 - 0.069727705930000008*_t229 + _t23*_t248 + _t230*_t62 + 0.13060911586500001*_t230 + 0.063357363900000005*_t231 + _t232*_t31 + _t232*_t35 + 0.014860701029999999*_t233 + 0.0024767835049999999*_t234 + 0.022291051544999999*_t235 + _t236*_t32 - _t237*_t29 - _t238*_t29 - _t239*_t32 + _t24*_t241 + _t24*_t243 - _t240*_t32 + _t248*_t26 + _t25*_t250 + _t250*_t27 + _t250*_t28;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = 0.023851807199999998*_t100*_t140 - 0.011740906777500001*_t102*_t140 + _t11*_t253 + _t115*_t267 + _t116*_t267 + _t117*_t268 + _t117*_t269 + _t118*_t268 + _t118*_t269 + _t119*_t270 + _t120*_t270 + _t121*_t273 + _t122*_t273 + _t139*_t191 - _t139*_t197 + _t14*_t253 + _t143*_t196 - _t143*_t198 - _t152*_t206 - _t152*_t209 - _t153*_t208 + _t153*_t212 - _t16*_t272 + _t17*_t253 + _t18*_t264 + _t18*_t265 + _t186*_t41 - _t20*_t274 - _t203*_t51 - _t204*_t51 - _t205*_t51 - _t207*_t52 + _t21*_t272 + _t210*_t52 + _t211*_t52 + _t217*_t41 + _t22*_t264 + _t22*_t265 + _t22*_t266 + _t221*_t48 + _t221*_t49 + _t222*_t51 + _t223*_t52 + _t224*_t41 + _t225*_t48 + _t225*_t49 + _t226*_t51 + _t227*_t52 + _t23*_t272 + _t236*_t43 + _t236*_t44 - _t237*_t41 - _t238*_t41 - _t239*_t43 - _t239*_t44 + _t24*_t264 + _t24*_t265 + _t24*_t266 - _t240*_t43 - _t240*_t44 + _t25*_t274 + _t253*_t30 + _t253*_t33 + _t253*_t4 - 0.069727705930000008*_t253 + _t254*_t83 + 0.17414548782*_t254 + 0.014860701029999999*_t255 + _t256*_t60 + _t256*_t62 + 0.13060911586500001*_t256 + 0.084476485200000007*_t257 + _t258*_t31 + _t258*_t35 + 0.0024767835049999999*_t259 + _t26*_t272 + 0.12671472780000001*_t260 + 0.089164206179999997*_t261 + 0.029721402059999999*_t262 + 0.022291051544999999*_t263 + _t27*_t274 + _t274*_t28;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = _hc1[0]*_t279 - _hc1[0]*_t285 - _hc1[0]*_t286 + _hc1[0]*_t319 + _hc1[0]*_t327 + _t104*_t217 + _t104*_t224 - _t109*_t311 - _t109*_t314 + _t11*_t278 - _t110*_t312 + _t110*_t316 + _t115*_t199 + _t116*_t199 + _t117*_t317 + _t117*_t318 + _t118*_t317 + _t118*_t318 + _t119*_t334 + 1.3803129166666663e-5*_t12*_t276 - 2.0383518710937495e-5*_t12*_t281 + _t12*_t325 + _t12*_t335 + _t120*_t334 + _t121*_t338 + _t122*_t338 - 6.7945062369791651e-6*_t13*_t276 + _t14*_t278 - _t15*_t304 - _t15*_t306 - _t15*_t307 + _t15*_t326 + _t15*_t336 - _t16*_t322 + _t167*_t178 + _t167*_t179 - _t169*_t178 - _t169*_t179 + _t17*_t278 + _t177*_t299 - _t177*_t302 + _t18*_t301 - _t187*_t298 - _t187*_t300 - _t187*_t313 + _t187*_t315 - _t189*_t298 - _t19*_t308 + _t19*_t309 + _t19*_t310 + _t19*_t328 + _t19*_t337 - _t20*_t330 + _t21*_t322 - _t216*_t320 - _t216*_t323 + _t22*_t301 + _t22*_t305 - _t220*_t329 + _t220*_t331 + _t221*_t324 + _t222*_t332 + _t223*_t333 + _t225*_t324 + _t226*_t332 + _t227*_t333 + _t23*_t322 + _t24*_t301 + _t24*_t305 + _t25*_t330 + _t26*_t322 + _t27*_t330 + 6.3265676302083331e-5*_t276 + _t278*_t30 + _t278*_t33 + _t278*_t4 - 0.069727705930000008*_t278 + _t28*_t330 - 7.389605374348957e-5*_t280 - 0.0002216881612304687*_t281 + _t282*_t60 + _t282*_t62 + 0.13060911586500001*_t282 - 0.00013094508333333333*_t283 + 0.021119121300000002*_t284 - 0.00039283524999999999*_t287 + _t288*_t31 + _t288*_t35 + 6.444790032552083e-5*_t289 - 6.5472541666666665e-5*_t290 + 1.0741316720920138e-5*_t291 + 0.014860701029999999*_t292 + 0.0024767835049999999*_t293 + 9.6671850488281252e-5*_t294 + 0.022291051544999999*_t295 + _t296*_t97 + _t297*_t98 - _t303*_t98;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = 0.035777710800000001*_t100*_t230 - 0.017611360166249999*_t102*_t230 + _t11*_t340 + _t115*_t242 + _t116*_t242 + _t117*_t356 + _t117*_t357 + _t118*_t356 + _t118*_t357 + _t119*_t363 + _t120*_t363 + _t121*_t365 + _t122*_t365 + _t124*_t296 + _t125*_t297 - _t125*_t303 - _t125*_t352 + _t126*_t297 - _t126*_t303 - _t126*_t352 + _t132*_t217 + _t132*_t224 - 1.0280457093749997e-8*_t136*_t187 - _t136*_t311 - _t136*_t314 + 3.1546209218749996e-9*_t137*_t187 - _t137*_t312 + _t137*_t316 + _t14*_t340 - _t16*_t361 + _t167*_t232 - _t169*_t232 + _t17*_t340 + _t18*_t353 + _t18*_t354 - _t187*_t351 - _t189*_t351 - _t20*_t366 + _t21*_t361 + _t22*_t353 + _t22*_t354 + _t22*_t355 + _t221*_t358 + _t221*_t359 + _t222*_t362 + _t223*_t364 + _t225*_t358 + _t225*_t359 + _t226*_t362 + _t227*_t364 + _t229*_t299 - _t229*_t302 + _t23*_t361 + _t24*_t353 + _t24*_t354 + _t24*_t355 - _t248*_t320 - _t248*_t323 + _t25*_t366 - _t250*_t329 + _t250*_t331 + _t26*_t361 + _t27*_t366 + 4.1409387499999986e-5*_t276*_t32 + _t279*_t29 + _t28*_t366 - 2.0383518710937495e-5*_t280*_t32 - 6.1150556132812486e-5*_t281*_t32 - _t285*_t29 - _t286*_t29 + _t29*_t319 + _t29*_t327 + _t30*_t340 - _t304*_t38 - _t306*_t38 - _t307*_t38 - _t308*_t39 + _t309*_t39 + _t31*_t345 + _t310*_t39 + _t325*_t36 + _t326*_t38 + _t328*_t39 + _t33*_t340 + _t335*_t36 + _t336*_t38 + _t337*_t39 + _t340*_t4 - 0.069727705930000008*_t340 + _t341*_t83 + 0.17414548782*_t341 + 0.014860701029999999*_t342 + _t343*_t60 + _t343*_t62 + 0.13060911586500001*_t343 + 0.084476485200000007*_t344 + _t345*_t35 + 0.0024767835049999999*_t346 + 0.12671472780000001*_t347 + 0.089164206179999997*_t348 + 0.029721402059999999*_t349 + 0.022291051544999999*_t350;
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = 8.2074154730902777e-7*_hc1[0]*_t376 - 1.2079543131510415e-6*_hc1[0]*_t380 - 4.8318172526041661e-6*_hc1[0]*_t381 - 3.6238629394531246e-6*_hc1[0]*_t386 + _hc1[0]*(-5.2184937608506942e-7*_t376 + 2.087397504340277e-5*_t388 + 1.5655481282552079e-5*_t389 + 2.6092468804253462e-6*_t390 + 3.1310962565104158e-5*_t392) + _hc1[0]*(-1.2469035291883678e-10*_t380 - 4.9876141167534712e-10*_t381 + 1.7456649408637151e-9*_t384 - 3.7407105875651029e-10*_t386 + 2.9094415681061919e-10*_t391 + 1.0473989645182291e-8*_t393 + 3.4913298817274303e-9*_t394 + 2.6184974112955727e-9*_t396) + 0.0075639540999999999*_t100*_t278 + 0.047703614399999997*_t100*_t282 + 0.015901204799999999*_t100*_t288 - 0.0010138971066666665*_t100*_t322 - 1.6746484333333331e-8*_t100*_t330 - 0.011132506949999999*_t102*_t278 - 0.023481813555000002*_t102*_t282 - 0.0078272711849999999*_t102*_t288 - 3.2897462699999996e-7*_t102*_t322 + 1.0094786949999999e-7*_t102*_t330 - 1.0561428194444443e-5*_t109*_t276 - 3.4268190312499993e-9*_t109*_t280 + _t11*_t368 - 1.7444254513888886e-10*_t110*_t276 + 1.0515403072916665e-9*_t110*_t280 + _t115*_t403 + _t116*_t403 + _t117*_t404 + _t117*_t405 + _t118*_t404 + _t118*_t405 + _t119*_t417 + 5.7513038194444427e-7*_t12*_t376 - 1.132417706163194e-6*_t12*_t381 - 8.4931327962239564e-7*_t12*_t386 + _t12*(-3.6270454372829856e-12*_t376 + 1.4508181749131942e-10*_t388 + 1.0881136311848957e-10*_t389 + 1.8135227186414928e-11*_t390 + 2.1762272623697913e-10*_t392) + _t12*(6.7918477105034712e-11*_hc2[0]*_hc2[4]*_t1*_t374 + 2.7167390842013885e-10*_hc2[1]*_hc2[3]*_t1*_t374 + 2.0375543131510415e-10*_t1*_t374*_t385 - 9.5085867947048599e-10*_t384 - 1.5847644657841432e-10*_t391 - 5.7051520768229164e-9*_t393 - 1.901717358940972e-9*_t394 - 1.4262880192057291e-9*_t396) + _t120*_t417 + _t121*_t419 + _t122*_t419 - 2.8310442654079851e-7*_t13*_t376 + _t14*_t368 - 1.1001487702546295e-7*_t15*_t376 - 3.5696031575520824e-11*_t15*_t380 - 1.427841263020833e-10*_t15*_t381 - 1.0708809472656247e-10*_t15*_t386 + _t15*(1.491724753146701e-12*_hc2[4]*_t1*_t374 - 5.9668990125868052e-11*_t388 - 4.4751742594401039e-11*_t389 - 7.4586237657335065e-12*_t390 - 8.9503485188802078e-11*_t392) + _t15*(-7.7896849093966994e-12*_t380 - 3.1158739637586798e-11*_t381 + 1.0905558873155379e-10*_t384 - 2.3369054728190095e-11*_t386 + 1.8175931455258966e-11*_t391 + 6.5433353238932274e-10*_t393 + 2.181111774631076e-10*_t394 + 1.6358338309733069e-10*_t396) - _t16*_t414 + _t17*_t368 + 0.00047274713125*_t177*_t183 + _t178*_t397 - _t178*_t400 - _t178*_t402 + _t179*_t397 - _t179*_t400 - _t179*_t402 + _t18*_t395 + _t18*_t399 - 6.3368569166666658e-5*_t183*_t216 - 1.0466552708333332e-9*_t183*_t220 - _t187*_t398 - _t187*_t407 + _t187*_t416 - _t189*_t398 - _t189*_t407 + _t189*_t416 - 1.8171098451967589e-12*_t19*_t376 + 1.0953544867621527e-11*_t19*_t380 + 4.3814179470486106e-11*_t19*_t381 + 3.286063460286458e-11*_t19*_t386 + _t19*(-1.0778124131944442e-13*_t376 + 4.3112496527777775e-12*_t388 + 3.2334372395833328e-12*_t389 + 5.3890620659722219e-13*_t390 + 6.4668744791666663e-12*_t392) + _t19*(4.6213413899739576e-13*_hc2[0]*_hc2[4]*_t1*_t374 + 1.8485365559895831e-12*_hc2[1]*_hc2[3]*_t1*_t374 + 1.3864024169921873e-12*_t1*_t374*_t385 - 6.4698779459635415e-12*_t384 - 1.0783129909939234e-12*_t391 - 3.8819267675781252e-11*_t393 - 1.2939755891927083e-11*_t394 - 9.7048169189453131e-12*_t396) - _t20*_t421 + _t21*_t414 + _t217*_t409 + _t22*_t395 + _t22*_t399 + _t22*_t401 + _t221*_t410 + _t221*_t411 + _t222*_t418 + _t223*_t420 + _t224*_t409 + _t225*_t410 + _t225*_t411 + _t226*_t418 + _t227*_t420 + _t23*_t414 + _t24*_t395 + _t24*_t399 + _t24*_t401 + _t25*_t421 + _t26*_t414 + _t27*_t421 + 7.8791188541666666e-5*_t276*_t97 + 0.00016563754999999997*_t276*_t98 + _t28*_t421 - 0.00011596361406249999*_t280*_t97 - 8.1534074843749995e-5*_t280*_t98 - _t281*_t298 - _t281*_t300 - _t281*_t313 + _t281*_t315 + _t30*_t368 + _t31*_t373 + _t319*_t406 + _t325*_t408 + _t326*_t412 + _t327*_t406 + _t328*_t415 + _t33*_t368 + _t335*_t408 + _t336*_t412 + _t337*_t415 + _t35*_t373 + _t368*_t4 - 0.069727705930000008*_t368 + _t369*_t83 + 0.17414548782*_t369 + 0.014860701029999999*_t370 + _t371*_t62 + 0.13060911586500001*_t371 + 0.084476485200000007*_t372 + 2.6360698459201385e-6*_t376 + 0.063357363900000005*_t377 + 0.0024767835049999999*_t378 + 0.12671472780000001*_t379 - 3.0790022393120654e-6*_t380 - 1.231600895724826e-5*_t381 + 0.089164206179999997*_t382 + 0.029721402059999999*_t383 + 2.6853291802300346e-6*_t384 - 9.2370067179361945e-6*_t386 + 0.022291051544999999*_t387 - 2.1824180555555553e-5*_t388 - 1.6368135416666666e-5*_t389 - 2.7280225694444441e-6*_t390 + 4.4755486337167241e-7*_t391 - 3.2736270833333333e-5*_t392 + 1.6111975081380207e-5*_t393 + 5.3706583604600692e-6*_t394 + 4.0279937703450519e-6*_t396;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void mbeefvdw_f_pf(const xc_func_type *p, double x2, double u, double t, double *out) {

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
  mbeefvdw_f_pf(p, _t5*sigma_ss, 0, _t6*tau_s, _hc1);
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

#define _MGGA_X_MBEEFVDW_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_mbeefvdw.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_mbeefvdw.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_mbeefvdw.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_mbeefvdw.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_mbeefvdw.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_mbeefvdw.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_mbeefvdw.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_mbeefvdw.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_mbeefvdw.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_mbeefvdw.c"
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