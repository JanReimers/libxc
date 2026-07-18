/*
  Generated from python/mgga_exc/mgga_x_regtpss.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_regtpss
*/

#ifndef _MGGA_X_REGTPSS_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void tpss_ff(const xc_func_type *p, double z, double *out) {


  const double f = 3.0;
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
}

GPU_DEVICE_FUNCTION static inline void reg_f_a(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = (_t1 * _t1 * _t1);
  const double _t3 = (a * a);
  const double _t4 = 2.1756250000000001*_t3 + 0.1e1;
  const double _t5 = pow(_t4, -0.3e1 / 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (_t1 * _t1);
  const double _t7 = 0.3e1*_t5;
  const double _t8 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t9 = 6.5268750000000004*_t2*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = 0.2e1*a - 0.2e1;
  const double _t11 = pow(_t4, -0.7e1 / 0.2e1);
  const double _t12 = _t11*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t11*_t3;
  const double _t14 = pow(_t4, -0.9e1 / 0.2e1);
  const double _t15 = _t14*(a * a * a);
#endif

  const double f = _t2*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t6*_t7 - _t9*a;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -_t10*_t7 + 71.000162109375012*_t12*_t3 + 39.161250000000003*_t6*_t8*a - _t9;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 58.741875000000007*_t10*_t8*a + 213.00048632812502*_t11*_t2*a - 639.00145898437506*_t13*_t6 - 1081.2880938244632*_t15*_t2 - 0.6e1*_t5 + 58.741875000000007*_t6*_t8;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -1278.0029179687504*_t10*_t13 + 117.48375000000001*_t10*_t8 - 2556.0058359375007*_t11*_t6*a + 213.00048632812502*_t12 - 6487.7285629467788*_t14*_t2*_t3 + 12975.457125893558*_t15*_t6 + 21172.29668214163*_t2*(a * a * a * a)/pow(_t4, 0.11e2 / 0.2e1) + 156.64500000000001*_t8*a;
  out[4] = d4f_da4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_fxden_pf(const xc_func_type *p, double x2, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = 0.061346278355378293*_t1*x2 + 0.1e1;

  const double f = (_t2 * _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = 0.12269255671075659*_t1*_t2;
  out[1] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0.0075267317361111105*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  out[2] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0;
  out[3] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx24 = 0;
  out[4] = d4f_dx24;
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

GPU_DEVICE_FUNCTION static inline void tpss_qb_pf(const xc_func_type *p, double x2, double t, double *out) {

  double _hc0[15];
  mgga_alpha_pf(p, x2, t, _hc0);
  const double _t1 = (0.1e1 / 0.36e2)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.9e1 / 0.20e2)*_hc0[0] - 0.9e1 / 0.20e2;
  const double _t3 = _hc0[0] - 0.1e1;
  const double _t4 = 0.40000000000000002*_hc0[0]*_t3 + 0.1e1;
  const double _t5 = pow(_t4, -0.1e1 / 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.9e1 / 0.20e2)*_t5;
  const double _t7 = 0.20000000000000001*_hc0[1];
  const double _t8 = -_hc0[0]*_t7 - _t3*_t7;
  const double _t9 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t10 = _t2*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = 0.40000000000000002*_t10;
  const double _t13 = _hc0[1]*_t9;
  const double _t14 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t15 = _t14*_t2;
  const double _t16 = 0.60000000000000009*_hc0[1];
  const double _t17 = -_hc0[0]*_t16 - _t16*_t3;
  const double _t18 = _t17*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t20 = 0.54000000000000004*_t9;
  const double _t21 = _t11*_t15;
  const double _t22 = 0.80000000000000004*_t17;
  const double _t23 = pow(_t4, -0.7e1 / 0.2e1);
  const double _t24 = 1.0*_hc0[1];
  const double _t25 = -_hc0[0]*_t24 - _t24*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = _t14*_t19;
  const double _t27 = 1.4400000000000002*_t17;
  const double _t28 = _t2*_t23;
  const double _t29 = _t25*_t28;
  const double _t30 = _t11*_t29;
  const double _t31 = 1.2000000000000002*_t17;
  const double _t32 = 2.0*_t11;
  const double _t33 = _t28*_t32;
  const double _t34 = pow(_t4, -0.9e1 / 0.2e1);
  const double _t35 = 1.4000000000000001*_hc0[1];
  const double _t36 = -_hc0[0]*_t35 - _t3*_t35;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = 0.20000000000000001*_hc0[5];
  const double _t38 = -_hc0[0]*_t37 - _t3*_t37;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _hc0[1]*_hc0[5];
  const double _t40 = _hc0[5]*_t9;
  const double _t41 = _t15*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _hc0[5]*_t11;
  const double _t43 = _t15*_t39;
  const double _t44 = 1.2000000000000002*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _t14*_t42;
  const double _t46 = _t29*_t39;
  const double _t47 = _t29*_t38;
  const double _t48 = 2.4000000000000004*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = ((_hc0[5]) * (_hc0[5]));
  const double _t50 = 0.60000000000000009*_hc0[5];
  const double _t51 = -_hc0[0]*_t50 - _t3*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _hc0[1]*_t49;
  const double _t53 = 0.40000000000000002*_t51;
  const double _t54 = _t15*_t49;
  const double _t55 = 0.40000000000000002*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t14*_t52;
  const double _t57 = 2.1600000000000006*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = 0.80000000000000004*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _t28*_t38*_t51;
  const double _t60 = _t29*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t62 = 1.0*_hc0[5];
  const double _t63 = -_hc0[0]*_t62 - _t3*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t14*_t61;
  const double _t65 = _t28*_t63;
  const double _t66 = _t38*_t65;
  const double _t67 = 2.0*_t59;
  const double _t68 = 1.2000000000000002*_t49;
  const double _t69 = 1.4000000000000001*_hc0[5];
#endif

  const double f = _t1*x2 + _t2*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t6 + _t10*_t8;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t11*_t12 + (0.9e1 / 0.10e2)*_t13*_t8 + _t15*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = (0.27e2 / 0.20e2)*_hc0[1]*_t14*_t17*_t8 + _t17*_t2*_t23*_t25*_t8 - _t19*_t20 - _t21*_t22 - 1.2000000000000002*_t21*_t8;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 1.4400000000000004*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t14*_t2 + (0.9e1 / 0.5e1)*_hc0[1]*_t17*_t23*_t25*_t8 + _t17*_t2*_t25*_t34*_t36*_t8 - _t18*_t33 - _t26*_t27 - 2.1600000000000006*_t26*_t8 - _t30*_t31 - 2.4000000000000004*_t30*_t8;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _hc0[5]*_t6 + _t1 + _t10*_t38;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = -_t12*_t39 + (0.9e1 / 0.20e2)*_t13*_t38 + _t17*_t41 + (0.9e1 / 0.20e2)*_t40*_t8;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = (0.9e1 / 0.10e2)*_hc0[1]*_t14*_t17*_t38 + (0.9e1 / 0.20e2)*_hc0[5]*_t14*_t17*_t8 - _t11*_t44 + _t17*_t2*_t23*_t25*_t38 - _t20*_t42 - _t22*_t43;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = (0.27e2 / 0.20e2)*_hc0[1]*_t17*_t23*_t25*_t38 + 1.4400000000000004*_hc0[5]*_t14*_t19*_t2 + (0.9e1 / 0.20e2)*_hc0[5]*_t17*_t23*_t25*_t8 - _t11*_t48 + _t17*_t2*_t25*_t34*_t36*_t38 - _t17*_t33*_t38 - 1.6200000000000003*_t26*_t38 - _t27*_t45 - _t31*_t46 - 0.54000000000000015*_t45*_t8;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = -_t12*_t49 + (0.9e1 / 0.10e2)*_t38*_t40 + _t41*_t51;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = (0.9e1 / 0.20e2)*_hc0[1]*_t14*_t38*_t51 + (0.9e1 / 0.10e2)*_hc0[5]*_t14*_t17*_t38 + _t2*_t23*_t25*_t38*_t51 - _t20*_t52 - _t39*_t44 - _t43*_t53 - _t54*_t55;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = (0.9e1 / 0.10e2)*_hc0[1]*_t23*_t25*_t38*_t51 + (0.9e1 / 0.10e2)*_hc0[5]*_t17*_t23*_t25*_t38 + 1.4400000000000004*_t11*_t14*_t2*_t49 - 1.0800000000000001*_t17*_t56 + _t2*_t25*_t34*_t36*_t38*_t51 - _t32*_t59 - _t39*_t48 - 0.36000000000000004*_t45*_t51 - _t45*_t57 - _t46*_t58 - _t55*_t60;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = (0.27e2 / 0.20e2)*_hc0[5]*_t14*_t38*_t51 + _t2*_t23*_t38*_t51*_t63 - _t20*_t61 - _t44*_t49 - _t54*_t58;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = 1.4400000000000004*_hc0[1]*_t14*_t2*_t61 + (0.9e1 / 0.20e2)*_hc0[1]*_t23*_t38*_t51*_t63 + (0.27e2 / 0.20e2)*_hc0[5]*_t23*_t25*_t38*_t51 - 0.54000000000000004*_t17*_t64 + _t2*_t34*_t36*_t38*_t51*_t63 - _t39*_t53*_t65 - 1.2000000000000002*_t39*_t66 - _t39*_t67 - _t47*_t68 - 0.90000000000000013*_t51*_t56 - _t56*_t57 - _t58*_t60;
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = 1.4400000000000004*((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t14*_t2 + (0.9e1 / 0.5e1)*_hc0[5]*_t23*_t38*_t51*_t63 + _t2*_t34*_t38*_t51*_t63*(-_hc0[0]*_t69 - _t3*_t69) - 2.4000000000000004*_t49*_t66 - _t49*_t67 - 1.4400000000000002*_t51*_t64 - _t51*_t65*_t68 - _t57*_t64;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_z_pf(const xc_func_type *p, double x2, double t, double *out) {

  const double _t1 = (0.1e1 / 0.8e1)/t;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / 0.8e1)/(t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = (0.1e1 / 0.4e1)/(t * t * t);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = (0.3e1 / 0.4e1)/(t * t * t * t);
#endif

  const double f = _t1*x2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t2*x2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t3*x2;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t4*x2;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.3e1*x2/pow(t, 0.5e1);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _t1;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = -_t2;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _t3;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = -_t4;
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

GPU_DEVICE_FUNCTION static inline void tpss_kappa_pf(const xc_func_type *p, double x2, double t, double *out) {


  const double f = 0.80400000000000005;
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
  const double df_dx2 = 0;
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

GPU_DEVICE_FUNCTION static inline void tpss_fxnum_pf(const xc_func_type *p, double x2, double t, double *out) {

  double _hc0[15];
  tpss_qb_pf(p, x2, t, _hc0);
  double _hc1[15];
  tpss_z_pf(p, x2, t, _hc1);
  double _hc2[5];
  tpss_ff(p, 0, _hc2);
  double _hc3[15];
  tpss_kappa_pf(p, 0, 0, _hc3);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t3 = (x2 * x2);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t5 = _t4/_hc3[0];
  const double _t6 = (0.1e1 / 0.1152e4)*_t4;
  const double _t7 = (0.9e1 / 0.50e2)*_t1 + _t3*_t6;
  const double _t8 = sqrt(_t7);
  const double _t9 = (0.73e2 / 0.405e3)*_t8;
  const double _t10 = pow(_hc1[0], _hc2[0]);
  const double _t11 = _t1 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11 * _t11));
  const double _t13 = _t10*_t12;
  const double _t14 = 2.3520394599999999*_t13;
  const double _t15 = POW_1_3(0.6e1);
  const double _t16 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t17 = _t15*_t16;
  const double _t18 = (0.1e1 / 0.24e2)*_t17;
  const double _t19 = _t18*(_t14 + 0.10e2 / 0.81e2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = 0.26174412098294736*_hc1[0];
  const double _t21 = (0.292e3 / 0.2025e4)*_hc0[0];
  const double _t22 = _hc1[0]*_hc1[1];
  const double _t23 = (0.1e1 / (_t8));
  const double _t24 = (0.73e2 / 0.2250e4)*_hc0[0];
  const double _t25 = _t23*_t24;
  const double _t26 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t27 = _t10*_t26;
  const double _t28 = 9.4081578399999994*_t27;
  const double _t29 = (0.1e1 / ((_hc1[0])));
  const double _t30 = _t18*(2.3520394599999999*_hc1[1]*_hc2[0]*_t10*_t12*_t29 - _t22*_t28);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = ((_hc1[1]) * (_hc1[1]));
  const double _t32 = _hc1[0]*_hc1[2];
  const double _t33 = _hc0[1]*_t23;
  const double _t34 = (0.73e2 / 0.1125e4)*_t22;
  const double _t35 = _t23*_t31;
  const double _t36 = pow(_t7, -0.3e1 / 0.2e1);
  const double _t37 = _hc0[0]*_t36;
  const double _t38 = _t1*_t31;
  const double _t39 = (0.73e2 / 0.12500e5)*_t38;
  const double _t40 = 18.816315679999999*_t27;
  const double _t41 = _hc2[0]*_t40;
  const double _t42 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t43 = _t10*_t42;
  const double _t44 = 56.448947039999993*_t43;
  const double _t45 = (0.1e1 / (_t1));
  const double _t46 = ((_hc2[0]) * (_hc2[0]));
  const double _t47 = _t45*_t46;
  const double _t48 = _t14*_t31*_t47;
  const double _t49 = _hc2[0]*_t29;
  const double _t50 = _hc1[2]*_t49;
  const double _t51 = _hc2[0]*_t45;
  const double _t52 = _t31*_t51;
  const double _t53 = _t50 - _t52;
  const double _t54 = _t14*_t53;
  const double _t55 = _t18*(-_t28*_t31 - _t28*_t32 - _t31*_t41 + _t38*_t44 + _t48 + _t54);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = 0.78523236294884202*_hc1[1];
  const double _t57 = (0.292e3 / 0.675e3)*_hc0[1];
  const double _t58 = _hc1[0]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t59 = _hc0[0]*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = (0.73e2 / 0.750e3)*_t59;
  const double _t61 = _hc1[1]*_hc1[2];
  const double _t62 = (0.73e2 / 0.750e3)*_t32;
  const double _t63 = _hc0[2]*_t23;
  const double _t64 = (0.73e2 / 0.750e3)*_t22;
  const double _t65 = (0.73e2 / 0.750e3)*_t35;
  const double _t66 = (0.219e3 / 0.12500e5)*_t37;
  const double _t67 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t68 = _hc1[0]*_t67;
  const double _t69 = _t1*_t61;
  const double _t70 = pow(_t7, -0.5e1 / 0.2e1);
  const double _t71 = _hc0[0]*_t70;
  const double _t72 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t73 = _t67*_t72;
  const double _t74 = (0.1971e4 / 0.625000e6)*_t73;
  const double _t75 = _hc0[1]*_t36;
  const double _t76 = (0.219e3 / 0.12500e5)*_t38;
  const double _t77 = 28.224473519999997*_t27;
  const double _t78 = _t61*_t77;
  const double _t79 = _t10/pow(_t11, 0.5e1);
  const double _t80 = 451.59157631999994*_t79;
  const double _t81 = _t67*_t77;
  const double _t82 = (0.1e1 / (_t72));
  const double _t83 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t84 = _t29*_t46;
  const double _t85 = _t22*_t77;
  const double _t86 = 0.2e1*_t50 - 0.2e1*_t52;
  const double _t87 = _hc1[3]*_t49;
  const double _t88 = 0.3e1*_t51;
  const double _t89 = _hc2[0]*_t82;
  const double _t90 = _t67*_t89;
  const double _t91 = -_t61*_t88 + _t87 + 0.2e1*_t90;
  const double _t92 = _t18*(169.34684111999997*_hc1[0]*_hc2[0]*_t10*_t42*_t67 + 169.34684111999997*_hc1[0]*_t10*_t42*_t67 + 169.34684111999997*_hc1[1]*_hc1[2]*_t1*_t10*_t42 + 2.3520394599999999*_hc1[1]*_hc2[0]*_t10*_t12*_t29*_t53 + 2.3520394599999999*_hc1[1]*_hc2[0]*_t10*_t12*_t29*_t86 - _hc2[0]*_t78 + 2.3520394599999999*_t10*_t12*_t67*_t82*_t83 + 2.3520394599999999*_t10*_t12*_t91 - _t28*_t58 - _t49*_t81 - _t53*_t85 - _t73*_t80 - _t78 - _t81*_t84);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = _hc1[1]*_hc1[3];
  const double _t94 = ((_hc1[2]) * (_hc1[2]));
  const double _t95 = _hc1[0]*_hc1[4];
  const double _t96 = (0.146e3 / 0.1125e4)*_t33;
  const double _t97 = (0.73e2 / 0.375e3)*_hc0[2];
  const double _t98 = _hc0[3]*_t23;
  const double _t99 = (0.146e3 / 0.1125e4)*_t22;
  const double _t100 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t101 = (0.219e3 / 0.3125e4)*_t75;
  const double _t102 = _t31*_t32;
  const double _t103 = (0.73e2 / 0.3125e4)*_t37;
  const double _t104 = _t1*_t100;
  const double _t105 = (0.5913e4 / 0.312500e6)*_t71;
  const double _t106 = _t1*_t94;
  const double _t107 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t108 = _t100*_t107;
  const double _t109 = pow(_t7, -0.7e1 / 0.2e1);
  const double _t110 = _hc0[0]*_t109;
  const double _t111 = _hc0[1]*_t70;
  const double _t112 = _hc0[2]*_t36;
  const double _t113 = (0.219e3 / 0.6250e4)*_t38;
  const double _t114 = _t31*_t72;
  const double _t115 = _hc1[2]*_t114;
  const double _t116 = 37.632631359999998*_t27;
  const double _t117 = _t116*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = 169.34684111999997*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = _hc2[0]*_t100;
  const double _t120 = 677.38736447999986*_t43;
  const double _t121 = 2709.5494579199994*_t79;
  const double _t122 = pow(_t11, -0.6e1);
  const double _t123 = 4515.9157631999997*_t10*_t122;
  const double _t124 = 338.69368223999993*_t43;
  const double _t125 = _t100*_t46;
  const double _t126 = 1806.3663052799998*_t79;
  const double _t127 = _t1*_t126;
  const double _t128 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t129 = (0.1e1 / (_t107));
  const double _t130 = _t129*_t14;
  const double _t131 = _t128*_t130;
  const double _t132 = 56.448947039999993*_t27;
  const double _t133 = _t116*_t45*_t83;
  const double _t134 = _t132*_t31;
  const double _t135 = _hc1[2]*_t84;
  const double _t136 = _t132*_t53;
  const double _t137 = _hc2[0]*_t31;
  const double _t138 = _t116*_t137;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t139 = 4.7040789199999997*_t13;
  const double _t140 = _hc1[1]*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t141 = _t14*_t49;
  const double _t142 = 0.4e1*_t51;
  const double _t143 = 0.6e1*_t129;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t144 = _t18*x2;
  const double _t145 = (0.25e2 / 0.472392e6)*_t5;
  const double _t146 = (0.9e1 / 0.50e2)*_hc1[0];
  const double _t147 = _hc1[5]*_t146 + _t6*x2;
  const double _t148 = (0.73e2 / 0.405e3)*_t59;
  const double _t149 = _hc1[0]*_hc1[5];
  const double _t150 = _t149*_t28;
  const double _t151 = 2.3520394599999999*_hc1[5]*_hc2[0]*_t10*_t12*_t29 - _t150;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t152 = _hc1[1]*_hc1[5];
  const double _t153 = (0.292e3 / 0.2025e4)*_hc0[5];
  const double _t154 = _hc0[5]*_t23;
  const double _t155 = (0.73e2 / 0.2250e4)*_t154;
  const double _t156 = _hc1[6]*_t146 + (0.9e1 / 0.50e2)*_t152;
  const double _t157 = (0.73e2 / 0.405e3)*_t147;
  const double _t158 = _t24*_t36;
  const double _t159 = _t147*_t158;
  const double _t160 = _hc1[0]*_t28;
  const double _t161 = _t152*_t28;
  const double _t162 = _t152*_t41;
  const double _t163 = _hc1[6]*_t49;
  const double _t164 = _t152*_t51;
  const double _t165 = _t163 - _t164;
  const double _t166 = -_hc1[6]*_t160 + _t1*_t152*_t44 + _t14*_t152*_t47 + _t14*_t165 - _t161 - _t162;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t167 = _hc1[1]*_hc1[6];
  const double _t168 = _hc1[2]*_hc1[5];
  const double _t169 = (0.584e3 / 0.2025e4)*_hc0[6];
  const double _t170 = _hc0[6]*_t23;
  const double _t171 = (0.73e2 / 0.2250e4)*_t35;
  const double _t172 = _hc0[5]*_t36;
  const double _t173 = (0.146e3 / 0.405e3)*_t156;
  const double _t174 = _t156*_t37;
  const double _t175 = _hc1[7]*_t146 + (0.9e1 / 0.25e2)*_t167 + (0.9e1 / 0.50e2)*_t168;
  const double _t176 = _t147*_t75;
  const double _t177 = _t147*_t31;
  const double _t178 = _t147*_t71;
  const double _t179 = _t168*_t28;
  const double _t180 = _t72*_t80;
  const double _t181 = _hc1[5]*_t31;
  const double _t182 = _t77*_t84;
  const double _t183 = _t165*_t40;
  const double _t184 = _hc1[7]*_t49;
  const double _t185 = 0.2e1*_t51;
  const double _t186 = _t168*_t51;
  const double _t187 = _hc1[5]*_t31*_t89;
  const double _t188 = -_t167*_t185 + _t184 - _t186 + 0.2e1*_t187;
  const double _t189 = 169.34684111999997*_hc1[0]*_hc1[5]*_hc2[0]*_t10*_t31*_t42 + 169.34684111999997*_hc1[0]*_hc1[5]*_t10*_t31*_t42 + 112.89789407999999*_hc1[1]*_hc1[6]*_t1*_t10*_t42 + 4.7040789199999997*_hc1[1]*_hc2[0]*_t10*_t12*_t165*_t29 + 56.448947039999993*_hc1[2]*_hc1[5]*_t1*_t10*_t42 + 2.3520394599999999*_hc1[5]*_hc2[0]*_t10*_t12*_t29*_t53 + 2.3520394599999999*_hc1[5]*_t10*_t12*_t31*_t82*_t83 - _hc1[7]*_t160 - _hc2[0]*_t179 + 2.3520394599999999*_t10*_t12*_t188 - _t150*_t53 - _t167*_t40 - _t167*_t41 - _t179 - _t180*_t181 - _t181*_t182 - _t181*_t49*_t77 - _t183*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t190 = _hc1[2]*_hc1[6];
  const double _t191 = _hc1[3]*_hc1[5];
  const double _t192 = (0.73e2 / 0.750e3)*_t61;
  const double _t193 = _hc0[7]*_t23;
  const double _t194 = (0.219e3 / 0.12500e5)*_t172;
  const double _t195 = _hc0[5]*_t70;
  const double _t196 = _hc0[6]*_t36;
  const double _t197 = (0.73e2 / 0.135e3)*_t156;
  const double _t198 = (0.73e2 / 0.375e3)*_t22;
  const double _t199 = _t175*_t37;
  const double _t200 = (0.657e3 / 0.12500e5)*_t38;
  const double _t201 = _t156*_t71;
  const double _t202 = _hc1[1]*_hc1[7];
  const double _t203 = (0.73e2 / 0.750e3)*_t177;
  const double _t204 = (0.657e3 / 0.12500e5)*_t178;
  const double _t205 = _t110*_t147;
  const double _t206 = _t111*_t147;
  const double _t207 = _t202*_t77;
  const double _t208 = _t191*_t28;
  const double _t209 = 1354.7747289599997*_t79;
  const double _t210 = _t152*_t72;
  const double _t211 = _hc1[5]*_t67;
  const double _t212 = _t1*_t121;
  const double _t213 = _hc1[6]*_t209;
  const double _t214 = _hc2[0]*_t127;
  const double _t215 = _hc1[6]*_t182;
  const double _t216 = _t165*_t77;
  const double _t217 = _hc1[0]*_hc1[6];
  const double _t218 = _t53*_t77;
  const double _t219 = _hc2[0]*_t143;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t220 = ((_hc1[5]) * (_hc1[5]));
  const double _t221 = (0.9e1 / 0.50e2)*_t220 + _t6;
  const double _t222 = (0.146e3 / 0.405e3)*_t147;
  const double _t223 = (0.1e1 / 0.12e2)*_t17;
  const double _t224 = -_t147;
  const double _t225 = _t157*_t37;
  const double _t226 = _t220*_t28;
  const double _t227 = _t220*_t41;
  const double _t228 = _t14*_t220;
  const double _t229 = 56.448947039999993*_t1*_t10*_t220*_t42 + 2.3520394599999999*_t10*_t12*_t220*_t45*_t46 - _t226 - _t227 - _t228*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t230 = 0.52348824196589472*_hc1[5];
  const double _t231 = (0.292e3 / 0.2025e4)*_hc0[9];
  const double _t232 = _hc1[5]*_hc1[6];
  const double _t233 = _hc0[9]*_t23;
  const double _t234 = (0.73e2 / 0.2250e4)*_t233;
  const double _t235 = (0.73e2 / 0.405e3)*_t221;
  const double _t236 = _t158*_t221;
  const double _t237 = (0.73e2 / 0.405e3)*_t224;
  const double _t238 = -_t156;
  const double _t239 = _t224*_t75;
  const double _t240 = _t178*_t224;
  const double _t241 = _t180*_t220;
  const double _t242 = _t46*_t82;
  const double _t243 = 0.2e1*_hc1[1]*_hc2[0]*_t220*_t82 - _t185*_t232;
  const double _t244 = 0.2e1*_t163 - 0.2e1*_t164;
  const double _t245 = 169.34684111999997*_hc1[0]*_hc1[1]*_hc2[0]*_t10*_t220*_t42 + 169.34684111999997*_hc1[0]*_hc1[1]*_t10*_t220*_t42 + 2.3520394599999999*_hc1[1]*_t10*_t12*_t220*_t82*_t83 - _hc1[1]*_t182*_t220 - _hc1[1]*_t228*_t242 - _hc1[1]*_t241 + 112.89789407999999*_hc1[5]*_hc1[6]*_t1*_t10*_t42 + 2.3520394599999999*_hc1[5]*_hc2[0]*_t10*_t12*_t244*_t29 + 2.3520394599999999*_t10*_t12*_t243 - _t140*_t220*_t40 - _t149*_t183 - _t232*_t40 - _t232*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t246 = ((_hc1[6]) * (_hc1[6]));
  const double _t247 = _hc0[10]*_t23;
  const double _t248 = _hc0[9]*_t36;
  const double _t249 = _hc1[5]*_hc1[7];
  const double _t250 = (0.73e2 / 0.1125e4)*_t172;
  const double _t251 = _t238*_t37;
  const double _t252 = _t198*_t224;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t253 = _t157*_t224;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t254 = _t224*_t71;
  const double _t255 = _t220*_t38;
  const double _t256 = _t220*_t31;
  const double _t257 = _t116*_t165;
  const double _t258 = _t152*_t257;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t259 = (0.73e2 / 0.135e3)*_t221;
  const double _t260 = (0.73e2 / 0.135e3)*_t147;
  const double _t261 = -_t221;
  const double _t262 = (0.146e3 / 0.405e3)*_t221;
  const double _t263 = _t224*_t37;
  const double _t264 = _t172*_t224;
  const double _t265 = (0.27e2 / 0.50e2)*_hc1[0];
  const double _t266 = (0.1e1 / 0.384e3)*_t4;
  const double _t267 = -_hc1[5]*_t265 - _t266*x2;
  const double _t268 = _t267*_t71;
  const double _t269 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t270 = _t118*_t269;
  const double _t271 = _hc1[0]*_t270;
  const double _t272 = 7.0561183799999991*_t13;
  const double _t273 = _hc2[0]*_t271 + _t139*_t269*_t89 + _t14*_t269*_t82*_t83 - _t180*_t269 - _t182*_t269 - _t242*_t269*_t272 + _t271;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t274 = _hc0[12]*_t23;
  const double _t275 = _t253*_t71;
  const double _t276 = _t253*_t267;
  const double _t277 = 508.0405233599999*_t43;
  const double _t278 = _hc1[1]*_t269;
  const double _t279 = _hc2[0]*_t278;
  const double _t280 = _hc2[0]*_t220;
  const double _t281 = _t107*_t123;
  const double _t282 = _t27*_t278;
  const double _t283 = _t129*_t46;
  const double _t284 = (0.292e3 / 0.405e3)*_t147;
  const double _t285 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t286 = _t124*_t285;
  const double _t287 = _t13*_t285;
  const double _t288 = 14.112236759999998*_t129*_t287;
  const double _t289 = _t27*_t285;
#endif

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - _hc0[0]*_t9 + 0.13087206049147368*_t1 + _t19*x2 + 0.00013171780538194446*_t2*(x2 * x2 * x2) + (0.25e2 / 0.944784e6)*_t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t21 - _hc0[1]*_t9 + _hc1[1]*_t20 - _t22*_t25 + _t30*x2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.292e3 / 0.2025e4)*((_hc0[1]) * (_hc0[1])) + _hc0[2]*_t21 - _hc0[2]*_t9 + _hc1[2]*_t20 - _t24*_t35 - _t25*_t32 + 0.26174412098294736*_t31 - _t33*_t34 + _t37*_t39 + _t55*x2;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[1]*_t65 + _hc0[2]*_t57 + _hc0[3]*_t21 - _hc0[3]*_t9 + _hc1[2]*_t56 + _hc1[3]*_t20 - _t25*_t58 - _t33*_t62 - _t60*_t61 - _t63*_t64 + _t66*_t68 + _t66*_t69 - _t71*_t74 + _t75*_t76 + _t92*x2;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (0.1168e4 / 0.2025e4)*_hc0[1]*_hc0[3] + (0.292e3 / 0.675e3)*((_hc0[2]) * (_hc0[2])) + _hc0[4]*_t21 - _hc0[4]*_t9 + _hc1[4]*_t20 + _t1*_t103*_t93 + _t100*_t66 + _t101*_t68 + _t101*_t69 + (0.657e3 / 0.6250e4)*_t102*_t37 - _t104*_t105 - _t105*_t115 + _t106*_t66 + (0.17739e5 / 0.6250000e7)*_t108*_t110 - 0.1971e4 / 0.156250e6*_t111*_t73 + _t112*_t113 + _t144*(_hc1[1]*_t141*(-0.6e1*_t51*_t61 + 0.2e1*_t87 + 0.4e1*_t90) + _hc2[0]*_t102*_t120 - _hc2[0]*_t117 + 225.79578815999997*_t1*_t43*_t93 + _t100*_t118 + _t100*_t131 - _t100*_t133 + 1016.0810467199998*_t102*_t43 - _t104*_t121 + _t106*_t118 + _t108*_t123 - _t115*_t121 - _t116*_t22*_t91 - _t117 + _t119*_t120 - _t119*_t127 + _t124*_t125 + _t124*_t38*_t53 - _t125*_t132*_t45 - _t134*_t135 - _t136*_t31 - _t136*_t32 - _t138*_t53 - _t138*_t86 + _t139*_t140*_t91 + _t14*(_t53 * _t53) + _t14*(0.12e2*_hc1[2]*_hc2[0]*_t31*_t82 + _hc1[4]*_hc2[0]*_t29 - _t119*_t143 - _t142*_t93 - _t88*_t94) - 112.89789407999999*_t27*_t31*_t50 - _t28*_t95 + _t31*_t47*_t54 + _t48*_t86 + _t48*(0.3e1*_t50 - 0.3e1*_t52) + _t54*_t86 - _t77*_t94) - _t23*_t32*_t97 - _t25*_t95 - 0.146e3 / 0.375e3*_t33*_t61 - _t35*_t97 - _t58*_t96 - 0.146e3 / 0.1125e4*_t59*_t93 - _t60*_t94 + 1.0469764839317894*_t93 + 0.78523236294884202*_t94 - _t98*_t99;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _hc0[5]*_t21 - _hc0[5]*_t9 + _hc1[5]*_t20 + _t144*_t151 + _t145*x2 - _t147*_t148 + _t19 + 0.00039515341614583337*_t2*_t3;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _hc0[1]*_t153 + _hc0[6]*_t21 - _hc0[6]*_t9 + _hc1[6]*_t20 + _t144*_t166 - _t148*_t156 + 0.26174412098294736*_t152 - _t155*_t22 - _t157*_t33 + _t159*_t22 + _t30;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _hc0[1]*_t169 + _hc0[2]*_t153 - _hc0[5]*_t171 + _hc0[7]*_t21 - _hc0[7]*_t9 + _hc1[7]*_t20 + _t144*_t189 - _t148*_t175 - _t155*_t32 - _t157*_t63 + _t158*_t177 + _t159*_t32 + 0.52348824196589472*_t167 + 0.26174412098294736*_t168 - _t170*_t34 + _t172*_t39 - _t173*_t33 + _t174*_t34 + _t176*_t34 - _t178*_t76 + _t55;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = (0.292e3 / 0.675e3)*_hc0[2]*_hc0[6] + _hc0[3]*_t153 - _hc0[6]*_t65 + _hc0[7]*_t57 + _hc0[8]*_t21 - _hc0[8]*_t9 + _hc1[7]*_t56 + _hc1[8]*_t20 + _t112*_t147*_t64 + _t144*(338.69368223999993*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_hc2[0]*_t10*_t42 + 508.04052335999995*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_t10*_t42 + 338.69368223999993*_hc1[0]*_hc1[6]*_hc2[0]*_t10*_t31*_t42 + 508.0405233599999*_hc1[0]*_hc1[6]*_t10*_t31*_t42 + 169.34684111999997*_hc1[1]*_hc1[5]*_t1*_t10*_t42*_t53 + 2.3520394599999999*_hc1[1]*_hc1[5]*_t10*_t12*_t45*_t46*_t53 + 2.3520394599999999*_hc1[1]*_hc1[5]*_t10*_t12*_t45*_t46*_t86 + 169.34684111999997*_hc1[1]*_hc1[7]*_t1*_t10*_t42 + 7.0561183799999991*_hc1[1]*_hc2[0]*_t10*_t12*_t188*_t29 + 169.34684111999997*_hc1[2]*_hc1[6]*_t1*_t10*_t42 - _hc1[2]*_t152*_t182 - _hc1[2]*_t209*_t210 + 56.448947039999993*_hc1[3]*_hc1[5]*_t1*_t10*_t42 + 2.3520394599999999*_hc1[5]*_hc2[0]*_t10*_t12*_t29*_t91 + 677.38736447999986*_hc1[5]*_hc2[0]*_t10*_t42*_t67 + 4515.9157631999997*_hc1[5]*_t10*_t107*_t122*_t67 + 2.3520394599999999*_hc1[5]*_t10*_t12*_t128*_t129*_t67 + 338.69368223999993*_hc1[5]*_t10*_t42*_t46*_t67 + 169.34684111999997*_hc1[5]*_t10*_t42*_t67 - _hc1[8]*_t160 - _hc2[0]*_t116*_t152*_t53 - _hc2[0]*_t161*_t86 - _hc2[0]*_t207 - _hc2[0]*_t208 + 169.34684111999997*_t1*_t10*_t165*_t31*_t42 + 7.0561183799999991*_t10*_t12*_t165*_t31*_t45*_t46 + 7.0561183799999991*_t10*_t12*_t165*_t53 + 2.3520394599999999*_t10*_t12*(0.6e1*_hc1[1]*_hc1[2]*_hc1[5]*_hc2[0]*_t82 + 0.6e1*_hc1[6]*_hc2[0]*_t31*_t82 + _hc1[8]*_hc2[0]*_t29 - _t190*_t88 - _t191*_t51 - _t202*_t88 - _t211*_t219) - _t114*_t213 - _t132*_t137*_t165 - _t132*_t152*_t50 - _t132*_t211*_t47 - _t133*_t211 - _t134*_t163 - _t150*_t91 - _t152*_t218 - _t188*_t85 - _t190*_t77 - _t207 - _t208 - _t211*_t212 - _t211*_t214 - _t215*_t31 - _t216*_t31 - _t216*_t32 - _t217*_t218) + _t147*_t192*_t37 - _t148*(_hc1[8]*_t146 + (0.27e2 / 0.50e2)*_t190 + (0.9e1 / 0.50e2)*_t191 + (0.27e2 / 0.50e2)*_t202) - _t154*_t192 - _t155*_t58 + _t156*_t198*_t75 - _t157*_t98 + _t159*_t58 - _t170*_t62 + (0.73e2 / 0.750e3)*_t174*_t31 + _t174*_t62 - 0.73e2 / 0.135e3*_t175*_t33 + _t176*_t62 + 0.78523236294884202*_t190 + 0.26174412098294736*_t191 - _t193*_t64 + _t194*_t68 + _t194*_t69 - _t195*_t74 + _t196*_t76 - _t197*_t63 + _t199*_t64 - _t200*_t201 - _t200*_t206 + _t203*_t75 - _t204*_t68 - _t204*_t69 + (0.1971e4 / 0.125000e6)*_t205*_t73 + _t92;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = (0.292e3 / 0.2025e4)*((_hc0[5]) * (_hc0[5])) + _hc0[9]*_t21 - _hc0[9]*_t9 + _t144*_t229 + _t145 - _t148*_t221 + _t151*_t223 - _t154*_t222 + 0.00079030683229166674*_t2*x2 + 0.26174412098294736*_t220 - _t224*_t225;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _hc0[1]*_t231 + _hc0[10]*_t21 - _hc0[10]*_t9 + _hc0[5]*_t169 + _hc1[6]*_t230 + _t144*_t245 + _t147*_t172*_t34 - _t154*_t173 - _t157*_t239 + _t166*_t223 - _t170*_t222 - _t174*_t237 - _t22*_t234 + _t22*_t236 - _t225*_t238 - 0.73e2 / 0.1125e4*_t232*_t59 - _t235*_t33 + _t240*_t64;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = (0.584e3 / 0.2025e4)*_hc0[1]*_hc0[10] + _hc0[11]*_t21 - _hc0[11]*_t9 + _hc0[2]*_t231 + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[7] + (0.584e3 / 0.2025e4)*((_hc0[6]) * (_hc0[6])) - _hc0[9]*_t171 + _hc1[7]*_t230 + _t103*_t152*_t217 - _t112*_t253 - _t113*_t147*_t195 + _t144*(451.59157631999994*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_hc2[0]*_t10*_t42 + 677.38736447999986*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_t10*_t42 + 112.89789407999999*_hc1[0]*_hc1[2]*_hc2[0]*_t10*_t220*_t42 + 169.34684111999997*_hc1[0]*_hc1[2]*_t10*_t220*_t42 + 225.79578815999997*_hc1[1]*_hc1[5]*_t1*_t10*_t165*_t42 + 4.7040789199999997*_hc1[1]*_hc1[5]*_t10*_t12*_t244*_t45*_t46 + 4.7040789199999997*_hc1[1]*_hc2[0]*_t10*_t12*_t243*_t29 - _hc1[2]*_t241 + 112.89789407999999*_hc1[5]*_hc1[7]*_t1*_t10*_t42 + 2.3520394599999999*_hc1[5]*_hc2[0]*_t10*_t12*_t29*(-_t142*_t167 + 0.2e1*_t184 - 0.2e1*_t186 + 0.4e1*_t187) - _hc1[6]*_t116*_t152*_t84 - _hc1[6]*_t126*_t210 + 9.4081578399999994*_hc2[0]*_t10*_t220*_t26*_t31*_t45 + 620.93841743999985*_hc2[0]*_t10*_t220*_t31*_t42 - _hc2[0]*_t126*_t255 - _hc2[0]*_t258 + 56.448947039999993*_t1*_t10*_t220*_t42*_t53 + 112.89789407999999*_t1*_t10*_t246*_t42 + 4515.9157631999997*_t10*_t107*_t122*_t220*_t31 + 2.3520394599999999*_t10*_t12*_t128*_t129*_t220*_t31 + 2.3520394599999999*_t10*_t12*_t165*_t244 + 2.3520394599999999*_t10*_t12*_t220*_t45*_t46*_t53 + 2.3520394599999999*_t10*_t12*(0.8e1*_hc1[1]*_hc1[5]*_hc1[6]*_hc2[0]*_t82 + 0.2e1*_hc1[2]*_hc2[0]*_t220*_t82 - _t185*_t246 - _t185*_t249 - _t219*_t256) + 338.69368223999993*_t10*_t220*_t31*_t42*_t46 + 169.34684111999997*_t10*_t220*_t31*_t42 - _t116*_t256*_t47 - _t121*_t255 - _t130*_t256*_t83 - _t133*_t256 - _t135*_t226 - _t149*_t188*_t40 - 75.265262719999996*_t152*_t163*_t27 - _t162*_t244 - _t217*_t257 - _t22*_t243*_t40 - _t220*_t51*_t54 - _t226*_t50 - _t226*_t53 - _t227*_t53 - _t246*_t40 - _t249*_t40 - _t249*_t41 - _t258) + _t147*_t196*_t99 + _t147*_t250*_t32 - _t148*((0.9e1 / 0.25e2)*_t246 + (0.9e1 / 0.25e2)*_t249) - 0.146e3 / 0.405e3*_t154*_t175 - 0.292e3 / 0.405e3*_t156*_t170 + _t156*_t172*_t99 - _t173*_t239 - _t173*_t251 + _t175*_t225 + _t177*_t250 + _t178*_t198*_t238 + _t189*_t223 - _t193*_t222 - _t199*_t237 + _t201*_t252 + _t203*_t254 - 0.219e3 / 0.2500e4*_t205*_t224*_t38 + _t206*_t252 + _t221*_t34*_t75 - _t221*_t71*_t76 - _t222*_t238*_t75 - _t232*_t96 - _t234*_t32 - _t235*_t63 + _t236*_t31 + _t236*_t32 + _t240*_t62 + 0.52348824196589472*_t246 - _t247*_t34 + _t248*_t39;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[12] - _hc0[12]*_t9 + (0.292e3 / 0.675e3)*_hc0[5]*_hc0[9] + (0.1e1 / 0.8e1)*_t15*_t16*_t229 + (0.1e1 / 0.24e2)*_t15*_t16*_t273*x2 - _t154*_t259 + 0.00079030683229166674*_t2 - _t225*_t261 - _t233*_t260 - _t253*_t268 - _t260*_t264 - _t262*_t263;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[13] + (0.73e2 / 0.450e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t109*_t147*_t224*_t267 + (0.73e2 / 0.750e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t147*_t261*_t70 + (0.73e2 / 0.375e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t221*_t224*_t70 + (0.73e2 / 0.1125e4)*_hc0[0]*_hc1[5]*_hc1[6]*_t147*_t36 + (0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + (0.292e3 / 0.675e3)*_hc0[10]*_hc0[5] - _hc0[13]*_t9 + (0.73e2 / 0.250e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t147*_t224*_t70 + (0.73e2 / 0.750e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t221*_t36 + (0.292e3 / 0.675e3)*_hc0[6]*_hc0[9] + (0.73e2 / 0.750e3)*_hc0[9]*_hc1[0]*_hc1[1]*_t147*_t36 - _t111*_t276 + (0.1e1 / 0.8e1)*_t15*_t16*_t245 + (0.1e1 / 0.24e2)*_t15*_t16*x2*(_hc1[1]*_t270 + _hc1[5]*_t14*_t243*_t49 + _hc1[5]*_t141*(0.4e1*_hc1[1]*_hc2[0]*_t220*_t82 - _t142*_t232) + _t1*_t118*_t165*_t220 + _t124*_t217*_t280 + _t124*_t278*_t46 - _t127*_t279 - _t129*_t272*_t278*_t83 + _t131*_t278 - _t133*_t278 + _t139*_t278*_t283 + _t14*(0.6e1*_hc1[6]*_t220*_t89 - _t219*_t278) - _t149*_t243*_t77 - _t163*_t220*_t77 - _t165*_t220*_t272*_t51 - _t212*_t278 - _t213*_t220*_t72 - _t215*_t220 - _t216*_t220 + _t217*_t220*_t277 + _t228*_t47*(-_t152*_t88 + 0.3e1*_t163) - _t244*_t280*_t77 + _t277*_t279 + _t278*_t281 + 3.5527136788005009e-15*_t282*_t47 + 9.4081578399999977*_t282*_t51) - 0.73e2 / 0.375e3*_t154*_t232 - _t157*_t238*_t268 - _t157*_t261*_t75 - _t170*_t259 - _t172*_t238*_t260 - 0.73e2 / 0.405e3*_t174*_t261 - _t196*_t224*_t260 - _t197*_t233 - _t197*_t264 - _t201*_t237*_t267 - 0.73e2 / 0.2250e4*_t22*_t274 - 0.146e3 / 0.1125e4*_t232*_t263 - _t239*_t262 - _t247*_t260 - _t251*_t262 - _t275*(-_hc1[6]*_t265 - 0.27e2 / 0.50e2*_t152);
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[14] + (0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] - _hc0[14]*_t9 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) - _t110*_t276*(-0.9e1 / 0.10e2*_t149 - 0.5e1 / 0.1152e4*_t4*x2) - 0.146e3 / 0.135e3*_t147*_t224*_t248 + (0.1e1 / 0.6e1)*_t15*_t16*_t273 + (0.1e1 / 0.24e2)*_t15*_t16*x2*(_hc2[0]*_t286 - _hc2[0]*_t288 + _t118*_t285 + _t131*_t285 - _t133*_t285 - _t212*_t285 - _t214*_t285 + _t281*_t285 + 25.872434059999996*_t283*_t287 + _t286*_t46 - _t288*_t83 + 56.44894704*_t289*_t47 - 18.816315680000002*_t289*_t51) - _t172*_t261*_t284 - _t195*_t224*_t267*_t284 - 0.146e3 / 0.135e3*_t221*_t233 - 0.584e3 / 0.405e3*_t221*_t264 - _t222*_t261*_t268 - _t254*_t259*_t267 - _t259*_t261*_t37 - _t274*_t284 - _t275*(-0.27e2 / 0.50e2*_t220 - _t266);
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_fx_pf(const xc_func_type *p, double x2, double t, double *out) {

  double _hc0[5];
  tpss_fxden_pf(p, x2, _hc0);
  double _hc1[15];
  tpss_fxnum_pf(p, x2, t, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t3 = _hc0[1]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = 0.2e1*_t3;
  const double _t5 = _hc0[2]*_t2;
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = _t6*_t7;
  const double _t9 = 0.2e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = 0.3e1*_t3;
  const double _t11 = 0.3e1*_t5;
  const double _t12 = 0.6e1*_hc1[0];
  const double _t13 = _t12*_t6;
  const double _t14 = _hc0[1]*_hc0[2];
  const double _t15 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t16 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t15;
  const double _t17 = 0.6e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = 0.6e1*_hc1[1];
  const double _t19 = _t14*_t6;
  const double _t20 = 0.24e2*_hc1[5];
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t1;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[3]*_t1;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc1[4]*_t1;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = -_hc1[0]*_t3 + _hc1[5]*_t1;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = -_hc1[1]*_t3 + _hc1[6]*_t1;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = -_hc1[2]*_t3 + _hc1[7]*_t1;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = -_hc1[3]*_t3 + _hc1[8]*_t1;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = -_hc1[0]*_t5 + _hc1[0]*_t9 - _hc1[5]*_t4 + _hc1[9]*_t1;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = -_hc1[1]*_t5 + _hc1[1]*_t9 + _hc1[10]*_t1 - _hc1[6]*_t4;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = _hc1[11]*_t1 - _hc1[2]*_t5 + _hc1[2]*_t9 - _hc1[7]*_t4;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = _hc1[12]*_t1 - _hc1[5]*_t11 + _hc1[5]*_t17 - _hc1[9]*_t10 - _t12*_t16 + _t13*_t14;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = -_hc1[10]*_t10 + _hc1[13]*_t1 - _hc1[6]*_t11 + _hc1[6]*_t17 - _t16*_t18 + _t18*_t19;
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = ((_hc0[2]) * (_hc0[2]))*_t13 - 0.36e2*_hc0[2]*_hc1[0]*_t15*_t7 - 0.4e1*_hc1[12]*_t3 + _hc1[14]*_t1 - 0.6e1*_hc1[9]*_t5 + 0.12e2*_hc1[9]*_t8 - _t16*_t20 + _t19*_t20 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0]/pow(_hc0[0], 0.5e1);
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_f_pf(const xc_func_type *p, double x2, double u, double t, double *out) {

  double _hc0[15];
  tpss_fx_pf(p, x2, t, _hc0);
  double _hc1[15];
  tpss_kappa_pf(p, 0, 0, _hc1);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc1[0]*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc1[0]/(_t1 * _t1);
  const double _t5 = _hc0[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = ((_hc0[1]) * (_hc0[1]));
  const double _t7 = 0.2e1*_t4;
  const double _t8 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = 0.2e1*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = 0.6e1*_t4;
  const double _t13 = _hc0[1]*_t12;
  const double _t14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t15 = _hc1[0]/(_t1 * _t1 * _t1 * _t1);
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = 0.6e1*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = 0.8e1*_t4;
  const double _t19 = _hc0[1]*_hc0[3];
  const double _t20 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t21 = 0.24e2*_t15;
  const double _t22 = ((_hc0[2]) * (_hc0[2]));
  const double _t23 = _hc0[0]*_t9;
  const double _t24 = 0.8e1*_t23;
  const double _t25 = 0.24e2*_hc0[0]*_hc1[0]/pow(_t1, 0.5e1);
  const double _t26 = 0.6e1*_t9;
  const double _t27 = _hc0[0]*_t26;
  const double _t28 = 0.36e2*_hc0[2];
  const double _t29 = _t16*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _hc0[5]*_t7;
  const double _t31 = _t11*_t9;
  const double _t32 = _hc0[1]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = 0.4e1*_t4;
  const double _t34 = _hc0[6]*_t33;
  const double _t35 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _hc0[6]*_t12;
  const double _t37 = _hc0[6]*_t27;
  const double _t38 = _t32*_t9;
  const double _t39 = 0.18e2*_t38;
  const double _t40 = 0.18e2*_hc0[6];
  const double _t41 = _hc0[5]*_t14;
  const double _t42 = 0.18e2*_t16*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = ((_hc0[5]) * (_hc0[5]));
  const double _t44 = _t43*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _hc0[9]*_t7;
  const double _t46 = _t17*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = _hc0[1]*_hc0[10];
  const double _t48 = _hc0[5]*_hc0[7];
  const double _t49 = ((_hc0[6]) * (_hc0[6]));
  const double _t50 = 0.4e1*_t23;
  const double _t51 = _t43*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _hc0[5]*_t12;
  const double _t53 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = _hc0[1]*_hc0[12];
  const double _t55 = _hc0[1]*_t53;
  const double _t56 = _t16*_t43;
  const double _t57 = _hc0[12]*_hc0[5];
  const double _t58 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t59 = ((_hc0[9]) * (_hc0[9]));
  const double _t60 = 0.36e2*_hc0[9];
#endif

  const double f = _hc0[0]*_t3 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_hc1[0]*_t2 - _hc0[1]*_t5;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t3 - _hc0[2]*_t5 + _t10*_t11 - _t6*_t7;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.6e1*_hc0[0]*_hc0[1]*_hc0[2]*_hc1[0]*_t8 - _hc0[2]*_t13 + _hc0[3]*_hc1[0]*_t2 - _hc0[3]*_t5 + 0.6e1*_hc1[0]*_t14*_t8 - _t14*_t17;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc0[4]*_t3 - _hc0[4]*_t5 + _t10*_t28 - _t12*_t22 - _t18*_t19 + _t19*_t24 - _t20*_t21 + _t20*_t25 + _t22*_t27 - _t28*_t29;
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
  const double df_dx2 = _hc0[5]*_hc1[0]*_t2 - _hc0[5]*_t5;
  out[15] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = -_hc0[1]*_t30 + _hc0[6]*_t3 - _hc0[6]*_t5 + _t31*_t32;
  out[16] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = 0.4e1*_hc0[0]*_hc0[1]*_hc0[6]*_hc1[0]*_t8 + 0.2e1*_hc0[0]*_hc0[2]*_hc0[5]*_hc1[0]*_t8 - _hc0[1]*_t34 - _hc0[2]*_t30 + 0.6e1*_hc0[5]*_hc1[0]*_t6*_t8 - _hc0[5]*_t35 + _hc0[7]*_hc1[0]*_t2 - _hc0[7]*_t5;
  out[17] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = _hc0[1]*_hc0[7]*_t27 - _hc0[2]*_t36 + _hc0[2]*_t37 + _hc0[2]*_t39 - _hc0[2]*_t42 + _hc0[3]*_hc0[5]*_t31 - _hc0[3]*_t30 - _hc0[7]*_t13 + _hc0[8]*_t3 - _hc0[8]*_t5 + _t10*_t40 - _t21*_t41 + _t25*_t41 - _t29*_t40;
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
  const double d2f_dx22 = _hc0[9]*_t3 - _hc0[9]*_t5 + _t11*_t44 - _t43*_t7;
  out[25] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = 0.2e1*_hc0[0]*_hc0[1]*_hc0[9]*_hc1[0]*_t8 + 0.4e1*_hc0[0]*_hc0[5]*_hc0[6]*_hc1[0]*_t8 + 0.6e1*_hc0[1]*_hc1[0]*_t43*_t8 - _hc0[1]*_t45 - _hc0[1]*_t46 + _hc0[10]*_hc1[0]*_t2 - _hc0[10]*_t5 - _hc0[5]*_t34;
  out[26] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = -_hc0[0]*_hc0[6]*_t21*_t32 + _hc0[11]*_t3 - _hc0[11]*_t5 + _hc0[2]*_hc0[9]*_t31 + _hc0[2]*_t26*_t43 - _hc0[2]*_t45 - _hc0[2]*_t46 + 0.24e2*_hc0[6]*_t38 + _hc0[9]*_t26*_t6 - _hc0[9]*_t35 - _t21*_t51 + _t25*_t51 - _t33*_t47 - _t33*_t48 - _t33*_t49 + _t47*_t50 + _t48*_t50 + _t49*_t50;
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
  const double d3f_dx23 = 0.6e1*_hc0[0]*_hc0[5]*_hc0[9]*_hc1[0]*_t8 + _hc0[12]*_hc1[0]*_t2 - _hc0[12]*_t5 - _hc0[9]*_t52 + 0.6e1*_hc1[0]*_t53*_t8 - _t17*_t53;
  out[31] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = _hc0[10]*_hc0[5]*_t27 - _hc0[10]*_t52 + _hc0[13]*_t3 - _hc0[13]*_t5 - _hc0[9]*_t36 + _hc0[9]*_t37 + _hc0[9]*_t39 - _hc0[9]*_t42 - _t21*_t55 + _t25*_t55 + _t31*_t54 + _t40*_t44 - _t40*_t56 - _t54*_t7;
  out[32] = d4f_dx23_dt;
  const double d4f_dx23_du = 0;
  out[33] = d4f_dx23_du;
  const double d4f_dx24 = _hc0[14]*_t3 - _hc0[14]*_t5 - _t12*_t59 - _t18*_t57 - _t21*_t58 + _t24*_t57 + _t25*_t58 + _t27*_t59 + _t44*_t60 - _t56*_t60;
  out[34] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void reg_f_pf(const xc_func_type *p, double x2, double u, double t, double *out) {

  double _hc0[35];
  tpss_f_pf(p, x2, 0, t, _hc0);
  const double _t1 = (0.1e1 / 0.8e1)*x2;
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = exp(-_t1*_t5);
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _hc0[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = (0.1e1 / 0.8e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t49 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t50 = _t48*_t49;
  const double _t51 = (0.1e1 / 0.64e2)*_t50;
  const double _t52 = (0.1e1 / 0.4e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t64 = (0.3e1 / 0.256e3)*_t63;
  const double _t67 = (0.3e1 / 0.64e2)*_t50;
  const double _t71 = (0.3e1 / 0.8e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = (0.1e1 / 0.2e1)*_t5;
  const double _t77 = (0.3e1 / 0.32e2)*_t50;
#endif
  double _hc1[35];
  tpss_f_pf(p, x2, 0, _t1, _hc1);
  double _hc2[15];
  mgga_alpha_pf(p, x2, t, _hc2);
  double _hc3[5];
  reg_f_a(p, _hc2[0], _hc3);
  const double _t2 = -_hc0[0] + _hc1[0];
  const double _t7 = _hc3[0]*_t6;
  const double _t8 = _t2*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc0[1]*_t7;
  const double _t10 = _t2*_t6;
  const double _t11 = _hc3[1]*_t10;
  const double _t12 = _hc2[1]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc0[2]*_t7;
  const double _t14 = _hc3[1]*_t6;
  const double _t15 = _hc2[1]*_t14;
  const double _t16 = 0.2e1*_t15;
  const double _t17 = ((_hc2[1]) * (_hc2[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.3e1*_t15;
  const double _t19 = _hc3[2]*_t17;
  const double _t20 = _t19*_t6;
  const double _t21 = 0.3e1*_t20;
  const double _t22 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = _hc3[3]*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _hc2[5]*_t11;
  const double _t26 = -_hc0[15] + (0.1e1 / 0.8e1)*_hc1[1] + _hc1[15];
  const double _t27 = _t26*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = _hc0[16]*_t7;
  const double _t30 = _hc2[5]*_t14;
  const double _t31 = _hc0[1]*_t30;
  const double _t32 = _hc2[5]*_t10;
  const double _t33 = _hc2[1]*_hc3[2];
  const double _t34 = _t32*_t33;
  const double _t35 = _t15*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc2[5]*_t24;
  const double _t37 = 0.2e1*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = _hc2[5]*_t33;
  const double _t39 = _t38*_t6;
  const double _t40 = 0.3e1*_t39;
  const double _t41 = _hc3[3]*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = ((_hc2[5]) * (_hc2[5]));
  const double _t43 = _hc3[2]*_t42;
  const double _t44 = _t10*_t43;
  const double _t45 = 0.2e1*_t30;
  const double _t46 = -_hc0[25] + (0.1e1 / 0.4e1)*_hc1[16] + (0.1e1 / 0.64e2)*_hc1[2] + _hc1[25];
  const double _t47 = _t46*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = _hc0[26]*_t7;
  const double _t54 = _t43*_t6;
  const double _t55 = _hc0[1]*_t54;
  const double _t56 = _hc2[1]*_hc3[3]*_t42;
  const double _t57 = _t10*_t56;
  const double _t58 = _t26*_t6;
  const double _t59 = _t15*_t46;
  const double _t60 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t61 = _hc3[3]*_t60;
  const double _t62 = _t10*_t61;
  const double _t65 = 0.3e1*_t58;
  const double _t66 = 0.3e1*_t30;
  const double _t68 = -_hc0[31] + (0.3e1 / 0.64e2)*_hc1[17] + (0.3e1 / 0.8e1)*_hc1[26] + (0.1e1 / 0.512e3)*_hc1[3] + _hc1[31];
  const double _t69 = _t68*_t7;
  const double _t70 = (0.3e1 / 0.64e2)*_t27;
  const double _t72 = _t30*_t5;
  const double _t73 = (0.3e1 / 0.4e1)*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = _hc3[4]*_t10;
  const double _t75 = _t5*_t58;
#endif

  const double f = _hc0[0] + _t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1] + _t12 - _t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[1]*_t16 + _hc0[2] + _hc3[2]*_t17*_t2*_t6 - _t13;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[1]*_t21 - _hc0[2]*_t18 - _hc0[3]*_t7 + _hc0[3] + _hc3[3]*_t2*_t22*_t6;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.6e1*_hc0[2]*_t20 - 0.4e1*_hc0[3]*_t15 - _hc0[4]*_t7 + _hc0[4] + ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_hc3[4]*_t2*_t6 - 0.4e1*_t23*_t24;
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
  const double df_dx2 = _hc0[15] + _t25 + _t27 - _t28*_t8;
  out[15] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _hc0[16] - _t12*_t28 + _t28*_t9 - _t29 - _t31 + _t34 + _t35;
  out[16] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = (0.1e1 / 0.4e1)*_hc0[1]*_hc2[1]*_hc3[1]*_t3*_t4*_t6 - _hc0[16]*_t16 - _hc0[17]*_t7 + _hc0[17] + (0.1e1 / 0.8e1)*_hc0[2]*_hc3[0]*_t3*_t4*_t6 - _hc0[2]*_t30 + _hc2[5]*_hc3[3]*_t17*_t2*_t6 + _hc3[2]*_t17*_t26*_t6 - _t10*_t19*_t28 - _t36*_t37;
  out[17] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = (0.3e1 / 0.8e1)*_hc0[1]*_hc3[2]*_t17*_t3*_t4*_t6 - _hc0[16]*_t21 - _hc0[17]*_t18 - _hc0[18]*_t7 + _hc0[18] + (0.3e1 / 0.8e1)*_hc0[2]*_hc2[1]*_hc3[1]*_t3*_t4*_t6 - _hc0[2]*_t40 + (0.1e1 / 0.8e1)*_hc0[3]*_hc3[0]*_t3*_t4*_t6 - _hc0[3]*_t30 + _hc2[5]*_hc3[4]*_t2*_t22*_t6 + _hc3[3]*_t22*_t26*_t6 - _t10*_t23*_t28 - 0.3e1*_t36*_t41;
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
  const double d2f_dx22 = _hc0[25] - _t25*_t52 + _t26*_t45 - _t27*_t52 + _t44 + _t47 + _t51*_t8;
  out[25] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = -_hc0[16]*_t45 + _hc0[26] + _hc2[5]*_t37*_t58 + _t12*_t51 + _t29*_t52 + _t31*_t52 - _t34*_t52 - _t35*_t52 - _t51*_t9 - _t53 - _t55 + _t57 + _t59;
  out[26] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[1]*_hc2[5]*_hc3[2]*_t3*_t4*_t6 - 0.1e1 / 0.32e2*_hc0[1]*_t15*_t50 + (0.1e1 / 0.2e1)*_hc0[16]*_hc2[1]*_hc3[1]*_t3*_t4*_t6 - 0.4e1*_hc0[16]*_t39 + (0.1e1 / 0.4e1)*_hc0[17]*_hc3[0]*_t3*_t4*_t6 - _hc0[17]*_t45 + (0.1e1 / 0.4e1)*_hc0[2]*_hc2[5]*_hc3[1]*_t3*_t4*_t6 - _hc0[2]*_t54 - _hc0[26]*_t16 - _hc0[27]*_t7 + _hc0[27] + 0.2e1*_hc2[5]*_hc3[3]*_t17*_t26*_t6 + (0.1e1 / 0.64e2)*_hc3[2]*_t17*_t2*_t48*_t49*_t6 + _hc3[2]*_t17*_t46*_t6 + _hc3[4]*_t17*_t2*_t42*_t6 - _t13*_t51 - _t19*_t52*_t58 - 0.2e1*_t24*_t56 - _t32*_t41*_t52;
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
  const double d3f_dx23 = _hc0[31] + _t25*_t67 - _t26*_t73 + _t43*_t65 - _t44*_t71 + _t46*_t66 - _t47*_t71 + _t50*_t70 + _t62 - _t64*_t8 + _t69;
  out[31] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = -0.3e1*_hc0[16]*_t54 + _hc0[16]*_t73 - _hc0[26]*_t66 - _hc0[32]*_t7 + _hc0[32] + _hc2[1]*_t60*_t74 - _t12*_t64 + _t15*_t68 - _t24*_t61 - _t29*_t67 - _t31*_t67 + _t34*_t67 + _t35*_t67 - 0.3e1 / 0.4e1*_t38*_t75 + _t40*_t46 + _t53*_t71 + _t55*_t71 + _t56*_t65 - _t57*_t71 - _t59*_t71 + _t64*_t9;
  out[32] = d4f_dx23_dt;
  const double d4f_dx23_du = 0;
  out[33] = d4f_dx23_du;
  const double d4f_dx24 = _hc0[34] + ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t74 - 0.3e1 / 0.64e2*_t25*_t63 + (0.3e1 / 0.16e2)*_t26*_t30*_t50 + (0.3e1 / 0.2048e4)*_t3*_t8/(M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI) + 0.4e1*_t30*_t68 - 0.3e1 / 0.2e1*_t43*_t75 + _t44*_t77 + 0.6e1*_t46*_t54 - 0.3e1 / 0.2e1*_t46*_t72 + _t47*_t77 + 0.4e1*_t58*_t61 - _t62*_t76 - _t63*_t70 - _t69*_t76 + _t7*(-_hc0[34] + (0.1e1 / 0.128e3)*_hc1[18] + (0.3e1 / 0.32e2)*_hc1[27] + (0.1e1 / 0.2e1)*_hc1[32] + _hc1[34] + (0.1e1 / 0.4096e4)*_hc1[4]);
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
  const double _t11 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = pow(n_s, -0.5e1);
  const double _t17 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = pow(n_s, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = pow(n_s, -0.8e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t49 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t53 = (0.5e1 / 0.3e1)*_t5;
  const double _t55 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t56 = (0.8e1 / 0.3e1)*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = (0.8e1 / 0.3e1)*sigma_ss;
  const double _t64 = (0.5e1 / 0.3e1)*_t26;
  const double _t69 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = (0.10e2 / 0.3e1)*_t26;
  const double _t72 = _t39*_t62;
  const double _t73 = (0.5e1 / 0.3e1)*_t29;
  const double _t75 = _t73*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 0.5e1*_t29;
  const double _t81 = _t42*_t62;
  const double _t82 = (0.5e1 / 0.3e1)*_t32;
  const double _t84 = _t82*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t86 = _t64*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = _t73*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = _t82*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t95 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t96 = (0.5e1 / 0.3e1)*tau_s;
  const double _t97 = (0.5e1 / 0.3e1)*lapl_s;
  const double _t98 = _t62*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t103 = (0.13e2 / 0.3e1)*_t37;
  const double _t104 = _t39*_t96;
  const double _t105 = _t39*_t97;
  const double _t106 = _t45*_t62;
  const double _t109 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = 0.6e1*_t39;
  const double _t112 = _t42*_t96;
  const double _t113 = _t42*_t97;
  const double _t114 = _t47*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t117 = (0.16e2 / 0.3e1)*_t78;
  const double _t120 = pow(n_s, -0.9e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t126 = 0.7e1*_t45;
  const double _t127 = _t47*_t96;
  const double _t128 = _t47*_t97;
  const double _t129 = _t49*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t134 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t137 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t138 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t142 = (0.1e1 / 0.3e1)*_t50;
  const double _t143 = (0.40e2 / 0.9e1)*_t55;
  const double _t145 = (0.88e2 / 0.9e1)*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t169 = (0.88e2 / 0.9e1)*sigma_ss;
  const double _t171 = (0.40e2 / 0.9e1)*_t37;
  const double _t173 = _t37*_t62;
  const double _t174 = _t64*tau_s;
  const double _t176 = _t53*lapl_s;
  const double _t180 = _t53*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = (0.80e2 / 0.9e1)*_t37;
  const double _t186 = _t169*_t45;
  const double _t187 = (0.40e2 / 0.9e1)*_t39;
  const double _t188 = _t187*lapl_s;
  const double _t189 = (0.10e2 / 0.3e1)*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t191 = _t56*sigma_ss;
  const double _t193 = _t171*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t199 = _t187*tau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t201 = (0.40e2 / 0.9e1)*tau_s;
  const double _t202 = (0.40e2 / 0.9e1)*lapl_s;
  const double _t204 = _t37*_t96;
  const double _t205 = _t37*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t219 = _t45*_t96;
  const double _t220 = _t45*_t97;
  const double _t221 = _t120*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t227 = (0.440e3 / 0.27e2)*_t69;
  const double _t229 = (0.1232e4 / 0.27e2)*_t101;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t281 = (0.1232e4 / 0.27e2)*sigma_ss;
  const double _t283 = (0.440e3 / 0.27e2)*_t78;
  const double _t285 = _t169*_t78;
  const double _t286 = _t171*tau_s;
  const double _t296 = _t201*_t78;
  const double _t297 = _t202*_t78;
  const double _t298 = _t109*_t169;
  const double _t302 = (0.6160e4 / 0.81e2)*_t101;
  const double _t303 = (0.440e3 / 0.9e1)*_t69;
  const double _t304 = (0.40e2 / 0.3e1)*_t55;
  const double _t305 = _t229*sigma_ss;
  const double _t306 = _t227*tau_s;
  const double _t307 = _t143*tau_s;
  const double _t308 = _t143*lapl_s;
  const double _t309 = _t145*sigma_ss;
  const double _t317 = _t227*lapl_s;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[35];
  reg_f_pf(p, _t5*sigma_ss, _t6*lapl_s, _t6*tau_s, _hc1);
  const double _t8 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc0[0]*_t6;
  const double _t10 = my_piecewise3(_t7, 0, _hc1[1]*_t9);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = my_piecewise3(_t7, 0, _hc1[2]*_t12);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = my_piecewise3(_t7, 0, _hc1[3]*_t15);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = _hc0[0]*_t17;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = my_piecewise3(_t7, 0, _hc1[5]*_t9);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = my_piecewise3(_t7, 0, _hc1[6]*_t12);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = my_piecewise3(_t7, 0, _hc1[7]*_t15);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = my_piecewise3(_t7, 0, _hc1[9]*_t12);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = my_piecewise3(_t7, 0, _hc1[10]*_t15);
  const double _t24 = my_piecewise3(_t7, 0, _hc1[12]*_t15);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[15]*_t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _hc0[0]*_t26;
  const double _t28 = my_piecewise3(_t7, 0, _hc1[16]*_t27);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _hc0[0]*_t29;
  const double _t31 = my_piecewise3(_t7, 0, _hc1[17]*_t30);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = _hc0[0]*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = my_piecewise3(_t7, 0, _hc1[19]*_t27);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = my_piecewise3(_t7, 0, _hc1[20]*_t30);
  const double _t36 = my_piecewise3(_t7, 0, _hc1[22]*_t30);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[25]*_t37);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc0[0]*_t39;
  const double _t41 = my_piecewise3(_t7, 0, _hc1[26]*_t40);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t43 = _hc0[0]*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = my_piecewise3(_t7, 0, _hc1[28]*_t40);
  const double _t46 = my_piecewise3(_t7, 0, _hc0[0]*_hc1[31]*_t45);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = _hc0[0]*_t47;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _hc0[5]*_t3;
  const double _t52 = (0.1e1 / 0.6e1)*_t51;
  const double _t54 = _hc1[1]*_t53;
  const double _t57 = _hc1[15]*_t56;
  const double _t58 = _hc1[5]*_t53;
  const double _t59 = -_t54*tau_s - _t57*sigma_ss - _t58*lapl_s;
  const double _t60 = my_piecewise3(_t7, 0, _hc0[0]*_t59 - _hc1[0]*_t50*_t52);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t52/(n_s * n_s * n_s);
  const double _t63 = _hc1[16]*_t37;
  const double _t65 = _hc1[2]*tau_s;
  const double _t66 = _hc1[6]*_t64;
  const double _t67 = -_t54 - _t62*_t63 - _t64*_t65 - _t66*lapl_s;
  const double _t68 = my_piecewise3(_t7, 0, _hc0[0]*_t67 - _hc1[1]*_t61);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _t52*_t69;
  const double _t74 = _hc1[3]*tau_s;
  const double _t76 = -_hc1[17]*_t72 - _hc1[2]*_t71 - _hc1[7]*_t75 - _t73*_t74;
  const double _t77 = my_piecewise3(_t7, 0, _hc0[0]*_t76 - _hc1[2]*_t70);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _t52*_t78;
  const double _t83 = _hc1[4]*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = _hc1[19]*_t37;
  const double _t87 = -_hc1[9]*_t86 - _t58 - _t62*_t85 - _t66*tau_s;
  const double _t88 = my_piecewise3(_t7, 0, _hc0[0]*_t87 - _hc1[5]*_t61);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = -_hc1[10]*_t75 - _hc1[20]*_t72 - _hc1[6]*_t71 - _hc1[7]*_t89;
  const double _t91 = my_piecewise3(_t7, 0, _hc0[0]*_t90 - _hc1[6]*_t70);
  const double _t93 = -_hc1[10]*_t89 - _hc1[12]*_t75 - _hc1[22]*_t72 - _hc1[9]*_t71;
  const double _t94 = my_piecewise3(_t7, 0, _hc0[0]*_t93 - _hc1[9]*_t70);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = -_hc1[25]*_t98 - _t57 - _t63*_t96 - _t85*_t97;
  const double _t100 = my_piecewise3(_t7, 0, _hc0[0]*_t99 - _hc1[15]*_t52*_t95);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _t101*_t52;
  const double _t107 = -_hc1[16]*_t103 - _hc1[17]*_t104 - _hc1[20]*_t105 - _hc1[26]*_t106;
  const double _t108 = my_piecewise3(_t7, 0, _hc0[0]*_t107 - _hc1[16]*_t102);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = _t109*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = -_hc1[19]*_t103 - _hc1[20]*_t104 - _hc1[22]*_t105 - _hc1[28]*_t106;
  const double _t116 = my_piecewise3(_t7, 0, _hc0[0]*_t115 - _hc1[19]*_t102);
  const double _t118 = _hc1[26]*_t96;
  const double _t119 = _hc1[28]*_t97;
  const double _t121 = _hc1[31]*_t120;
  const double _t122 = -_hc1[25]*_t117 - _t118*_t45 - _t119*_t45 - _t121*_t62;
  const double _t123 = my_piecewise3(_t7, 0, _hc0[0]*_t122 - _hc1[25]*_t17*_t52);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = _t124*_t52;
  const double _t130 = _hc1[32]*_t96;
  const double _t131 = _hc1[33]*_t97;
  const double _t132 = _hc1[34]*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t133 = (0.2e1 / 0.9e1)*_hc1[0];
  const double _t135 = _t134*_t51;
  const double _t136 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t139 = _hc0[9]*_t137*_t138;
  const double _t140 = _t139*_t5;
  const double _t141 = _t51*_t59;
  const double _t144 = _hc1[1]*_t143;
  const double _t146 = _hc1[15]*_t145;
  const double _t147 = _hc1[5]*_t143;
  const double _t148 = _hc1[19]*_t56;
  const double _t149 = _hc1[6]*_t53;
  const double _t150 = _hc1[9]*_t53;
  const double _t151 = -_t148*sigma_ss - _t149*tau_s - _t150*lapl_s;
  const double _t152 = _t151*_t53;
  const double _t153 = _hc1[16]*_t53;
  const double _t154 = _hc1[19]*_t53;
  const double _t155 = _hc1[25]*_t56;
  const double _t156 = -_t153*tau_s - _t154*lapl_s - _t155*sigma_ss;
  const double _t157 = _t156*_t56;
  const double _t158 = _hc1[16]*_t56;
  const double _t159 = _hc1[2]*_t53;
  const double _t160 = -_t149*lapl_s - _t158*sigma_ss - _t159*tau_s;
  const double _t161 = _t160*_t53;
  const double _t162 = _t144*tau_s + _t146*sigma_ss + _t147*lapl_s - _t152*lapl_s - _t157*sigma_ss - _t161*tau_s;
  const double _t163 = my_piecewise3(_t7, 0, _hc0[0]*_t162 + _t133*_t135 + _t136*_t140 - _t141*_t142);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t164 = (0.2e1 / 0.9e1)*_t51;
  const double _t165 = _t164*_t95;
  const double _t166 = (0.1e1 / 0.36e2)*_t139;
  const double _t167 = _t166*_t26;
  const double _t168 = _t142*_t51;
  const double _t170 = _hc1[16]*_t78;
  const double _t172 = _hc1[6]*_t171;
  const double _t175 = -_hc1[10]*_t86 - _hc1[20]*_t173 - _hc1[7]*_t174 - _t149;
  const double _t177 = -_hc1[17]*_t174 - _hc1[20]*_t86 - _hc1[26]*_t173 - _t153;
  const double _t178 = _t177*_t56;
  const double _t179 = -_hc1[17]*_t173 - _hc1[7]*_t86 - _t159 - _t64*_t74;
  const double _t181 = _t144 - _t161 + _t169*_t170 + _t171*_t65 + _t172*lapl_s - _t175*_t176 - _t178*sigma_ss - _t179*_t180;
  const double _t182 = my_piecewise3(_t7, 0, _hc0[0]*_t181 + _hc1[1]*_t165 + _hc1[1]*_t167 - _t168*_t67);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t183 = _t101*_t164;
  const double _t184 = _t166*_t29;
  const double _t190 = -_hc1[11]*_t75 - _hc1[21]*_t72 - _hc1[7]*_t71 - _hc1[8]*_t89;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = _hc1[19]*_t78;
  const double _t194 = -_hc1[10]*_t174 - _hc1[12]*_t86 - _hc1[22]*_t173 - _t150;
  const double _t195 = -_hc1[20]*_t174 - _hc1[22]*_t86 - _hc1[28]*_t173 - _t154;
  const double _t196 = _t195*_t56;
  const double _t197 = _hc1[9]*_t193 + _t147 - _t152 + _t169*_t192 + _t172*tau_s - _t175*_t180 - _t176*_t194 - _t196*sigma_ss;
  const double _t198 = my_piecewise3(_t7, 0, _hc0[0]*_t197 + _hc1[5]*_t165 + _hc1[5]*_t167 - _t168*_t87);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t200 = -_hc1[10]*_t71 - _hc1[11]*_t89 - _hc1[13]*_t75 - _hc1[23]*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = _hc1[25]*_t109;
  const double _t206 = -_hc1[20]*_t204 - _hc1[22]*_t205 - _hc1[28]*_t98 - _t148;
  const double _t207 = _t206*_t53;
  const double _t208 = -_hc1[31]*_t98 - _t118*_t37 - _t119*_t37 - _t155;
  const double _t209 = -_hc1[17]*_t204 - _hc1[20]*_t205 - _hc1[26]*_t98 - _t158;
  const double _t210 = _t209*_t53;
  const double _t211 = _t146 - _t157 + _t169*_t203 + _t170*_t201 - _t191*_t208 + _t192*_t202 - _t207*lapl_s - _t210*tau_s;
  const double _t212 = my_piecewise3(_t7, 0, _hc0[0]*_t211 + _hc1[15]*_t14*_t164 + _hc1[15]*_t166*_t37 - _t168*_t99);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t213 = _t164*_t17;
  const double _t214 = _t166*_t39;
  const double _t215 = -_hc1[20]*_t103 - _hc1[21]*_t104 - _hc1[23]*_t105 - _hc1[29]*_t106;
  const double _t216 = _hc1[26]*_t201;
  const double _t217 = _hc1[28]*_t202;
  const double _t218 = _hc1[31]*_t169;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t222 = _hc0[12]/M_PI;
  const double _t223 = _t222*_t95;
  const double _t224 = (0.14e2 / 0.27e2)*_t51;
  const double _t225 = (0.1e1 / 0.9e1)*_t139;
  const double _t226 = _hc0[5]*_t4*_t50;
  const double _t228 = _hc1[1]*_t227;
  const double _t230 = _hc1[15]*_t229;
  const double _t231 = _hc1[5]*_t227;
  const double _t232 = _hc1[19]*_t145;
  const double _t233 = _hc1[6]*_t143;
  const double _t234 = _hc1[9]*_t143;
  const double _t235 = _hc1[10]*_t53;
  const double _t236 = _hc1[12]*_t53;
  const double _t237 = _hc1[22]*_t56;
  const double _t238 = -_t235*tau_s - _t236*lapl_s - _t237*sigma_ss;
  const double _t239 = _t238*_t53;
  const double _t240 = _hc1[20]*_t53;
  const double _t241 = _hc1[22]*_t53;
  const double _t242 = _hc1[28]*_t56;
  const double _t243 = -_t240*tau_s - _t241*lapl_s - _t242*sigma_ss;
  const double _t244 = _t243*_t56;
  const double _t245 = _hc1[20]*_t56;
  const double _t246 = _hc1[7]*_t53;
  const double _t247 = -_t235*lapl_s - _t245*sigma_ss - _t246*tau_s;
  const double _t248 = _t247*_t53;
  const double _t249 = _t232*sigma_ss + _t233*tau_s + _t234*lapl_s - _t239*lapl_s - _t244*sigma_ss - _t248*tau_s;
  const double _t250 = _t249*_t53;
  const double _t251 = _hc1[16]*_t143;
  const double _t252 = _hc1[19]*_t143;
  const double _t253 = _hc1[25]*_t145;
  const double _t254 = _t243*_t53;
  const double _t255 = _hc1[26]*_t53;
  const double _t256 = _hc1[28]*_t53;
  const double _t257 = _hc1[31]*_t56;
  const double _t258 = -_t255*tau_s - _t256*lapl_s - _t257*sigma_ss;
  const double _t259 = _t258*_t56;
  const double _t260 = _hc1[17]*_t53;
  const double _t261 = _hc1[26]*_t56;
  const double _t262 = -_t240*lapl_s - _t260*tau_s - _t261*sigma_ss;
  const double _t263 = _t262*_t53;
  const double _t264 = _t251*tau_s + _t252*lapl_s + _t253*sigma_ss - _t254*lapl_s - _t259*sigma_ss - _t263*tau_s;
  const double _t265 = _t264*_t56;
  const double _t266 = _hc1[16]*_t145;
  const double _t267 = _hc1[2]*_t143;
  const double _t268 = _t262*_t56;
  const double _t269 = _hc1[17]*_t56;
  const double _t270 = _hc1[3]*_t53;
  const double _t271 = -_t246*lapl_s - _t269*sigma_ss - _t270*tau_s;
  const double _t272 = _t271*_t53;
  const double _t273 = _t233*lapl_s - _t248*lapl_s + _t266*sigma_ss + _t267*tau_s - _t268*sigma_ss - _t272*tau_s;
  const double _t274 = _t273*_t53;
  const double _t275 = (0.80e2 / 0.9e1)*_t151*_t55*lapl_s + (0.176e3 / 0.9e1)*_t156*_t69*sigma_ss + (0.80e2 / 0.9e1)*_t160*_t55*tau_s - _t228*tau_s - _t230*sigma_ss - _t231*lapl_s - _t250*lapl_s - _t265*sigma_ss - _t274*tau_s;
  const double _t276 = my_piecewise3(_t7, 0, _hc0[0]*_t275 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t134*_t2*_t59 + (0.1e1 / 0.12e2)*_hc0[9]*_t137*_t138*_t5*_t59 - _hc1[0]*_t11*_t224 - _hc1[0]*_t225*_t55 - _t136*_t223 - _t162*_t226);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t277 = (0.1e1 / 0.36e2)*_t222;
  const double _t278 = _t101*_t277;
  const double _t279 = _t14*_t224;
  const double _t280 = _t225*_t37;
  const double _t282 = _hc1[16]*_t109;
  const double _t284 = _hc1[6]*_t283;
  const double _t287 = -_hc1[11]*_t174 - _hc1[13]*_t86 - _hc1[23]*_t173 - _t235;
  const double _t288 = -_hc1[21]*_t174 - _hc1[23]*_t86 - _hc1[29]*_t173 - _t240;
  const double _t289 = -_hc1[11]*_t86 - _hc1[21]*_t173 - _hc1[8]*_t174 - _t246;
  const double _t290 = _hc1[10]*_t193 + _hc1[20]*_t285 + _hc1[7]*_t286 - _t176*_t287 - _t180*_t289 - _t191*_t288 + _t233 - _t248;
  const double _t291 = -_hc1[18]*_t174 - _hc1[21]*_t86 - _hc1[27]*_t173 - _t260;
  const double _t292 = _hc1[19]*_t109;
  const double _t293 = _hc1[9]*lapl_s;
  const double _t294 = -_hc1[23]*_t174 - _hc1[24]*_t86 - _hc1[30]*_t173 - _t241;
  const double _t295 = _hc1[15]*_t17;
  const double _t299 = -_hc1[29]*_t204 - _hc1[30]*_t205 - _hc1[33]*_t98 - _t242;
  const double _t300 = -_hc1[21]*_t204 - _hc1[23]*_t205 - _hc1[29]*_t98 - _t245;
  const double _t301 = -_hc1[27]*_t204 - _hc1[29]*_t205 - _hc1[32]*_t98 - _t261;
  const double _t310 = -_hc1[23]*_t180 - _hc1[24]*_t176 - _hc1[30]*_t191;
  const double _t311 = -_hc1[11]*_t180 - _hc1[13]*_t176 - _hc1[23]*_t191;
  const double _t312 = -_hc1[29]*_t180 - _hc1[30]*_t176 - _hc1[33]*_t191;
  const double _t313 = -_hc1[21]*_t180 - _hc1[23]*_t176 - _hc1[29]*_t191;
  const double _t314 = _hc1[20]*_t307 + _hc1[22]*_t308 + _hc1[28]*_t309 - _t176*_t310 - _t180*_t313 - _t191*_t312;
  const double _t315 = -_hc1[11]*_t176 - _hc1[21]*_t191 - _hc1[8]*_t180;
  const double _t316 = _hc1[10]*_t308 + _hc1[20]*_t309 + _hc1[7]*_t307 - _t176*_t311 - _t180*_t315 - _t191*_t313;
  const double _t318 = -_hc1[27]*_t180 - _hc1[29]*_t176 - _hc1[32]*_t191;
  const double _t319 = -_hc1[18]*_t180 - _hc1[21]*_t176 - _hc1[27]*_t191;
  const double _t320 = _hc1[17]*_t307 + _hc1[20]*_t308 + _hc1[26]*_t309 - _t176*_t313 - _t180*_t319 - _t191*_t318;
#endif

  const double f = my_piecewise3(_t7, 0, _t8*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t7, 0, _t10*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t7, 0, _t13*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t7, 0, _t16*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[4]*_t18));
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = my_piecewise3(_t7, 0, _t19*n_s);
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = my_piecewise3(_t7, 0, _t20*n_s);
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = my_piecewise3(_t7, 0, _t21*n_s);
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[8]*_t18));
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = my_piecewise3(_t7, 0, _t22*n_s);
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = my_piecewise3(_t7, 0, _t23*n_s);
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[11]*_t18));
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = my_piecewise3(_t7, 0, _t24*n_s);
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[13]*_t18));
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[14]*_t18));
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t7, 0, _t25*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t7, 0, _t28*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t7, 0, _t31*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[18]*_t33));
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = my_piecewise3(_t7, 0, _t34*n_s);
  out[19] = d2f_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s_dtau_s = my_piecewise3(_t7, 0, _t35*n_s);
  out[20] = d3f_dsigma_ss_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s_dtau_s2 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[21]*_t33));
  out[21] = d4f_dsigma_ss_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s2 = my_piecewise3(_t7, 0, _t36*n_s);
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[23]*_t33));
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[24]*_t33));
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t7, 0, _t38*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t7, 0, _t41*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[27]*_t43));
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = my_piecewise3(_t7, 0, _t44*n_s);
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[29]*_t43));
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[30]*_t43));
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t7, 0, _t46*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[32]*_t48));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[33]*_t48));
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc0[0]*_hc1[34]*_t49));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t7, 0, _t60*n_s + _t8);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t7, 0, _t10 + _t68*n_s);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t7, 0, _t13 + _t77*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t7, 0, _t16 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_hc1[18]*_t81 - _hc1[3]*_t80 - _hc1[8]*_t84 - _t82*_t83) - _hc1[3]*_t79));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t7, 0, _t19 + _t88*n_s);
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = my_piecewise3(_t7, 0, _t20 + _t91*n_s);
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = my_piecewise3(_t7, 0, _t21 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_hc1[11]*_t84 - _hc1[21]*_t81 - _hc1[7]*_t80 - _hc1[8]*_t92) - _hc1[7]*_t79));
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = my_piecewise3(_t7, 0, _t22 + _t94*n_s);
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = my_piecewise3(_t7, 0, _t23 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_hc1[10]*_t80 - _hc1[11]*_t92 - _hc1[13]*_t84 - _hc1[23]*_t81) - _hc1[10]*_t79));
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = my_piecewise3(_t7, 0, _t24 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_hc1[12]*_t80 - _hc1[13]*_t92 - _hc1[14]*_t84 - _hc1[24]*_t81) - _hc1[12]*_t79));
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t7, 0, _t100*n_s + _t25);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t7, 0, _t108*n_s + _t28);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t7, 0, _t31 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_hc1[17]*_t111 - _hc1[18]*_t112 - _hc1[21]*_t113 - _hc1[27]*_t114) - _hc1[17]*_t110));
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = my_piecewise3(_t7, 0, _t116*n_s + _t34);
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = my_piecewise3(_t7, 0, _t35 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_hc1[20]*_t111 - _hc1[21]*_t112 - _hc1[23]*_t113 - _hc1[29]*_t114) - _hc1[20]*_t110));
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = my_piecewise3(_t7, 0, _t36 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_hc1[22]*_t111 - _hc1[23]*_t112 - _hc1[24]*_t113 - _hc1[30]*_t114) - _hc1[22]*_t110));
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t7, 0, _t123*n_s + _t38);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t7, 0, _t41 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_hc1[26]*_t126 - _hc1[27]*_t127 - _hc1[29]*_t128 - _hc1[32]*_t129) - _hc1[26]*_t125));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = my_piecewise3(_t7, 0, _t44 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_hc1[28]*_t126 - _hc1[29]*_t127 - _hc1[30]*_t128 - _hc1[33]*_t129) - _hc1[28]*_t125));
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t7, 0, _t46 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-0.8e1*_t121 - _t130*_t49 - _t131*_t49 - _t132/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s))) - _hc1[31]*_t52/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s))));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t7, 0, _t163*n_s + 0.2e1*_t60);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t7, 0, _t182*n_s + 0.2e1*_t68);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t7, 0, 0.2e1*_t77 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(_hc1[17]*_t186 + _hc1[2]*_t185 + _hc1[7]*_t188 - _t176*_t190 - _t179*_t189 - _t180*(-_hc1[18]*_t72 - _hc1[3]*_t71 - _hc1[8]*_t75 - _t73*_t83) + _t187*_t74 - _t191*(-_hc1[17]*_t71 - _hc1[18]*_t89 - _hc1[21]*_t75 - _hc1[27]*_t72)) + _hc1[2]*_t183 + _hc1[2]*_t184 - _t168*_t76));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = my_piecewise3(_t7, 0, _t198*n_s + 0.2e1*_t88);
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = my_piecewise3(_t7, 0, 0.2e1*_t91 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(_hc1[10]*_t188 + _hc1[20]*_t186 + _hc1[6]*_t185 + _hc1[7]*_t199 - _t175*_t189 - _t176*_t200 - _t180*_t190 - _t191*(-_hc1[20]*_t71 - _hc1[21]*_t89 - _hc1[23]*_t75 - _hc1[29]*_t72)) + _hc1[6]*_t183 + _hc1[6]*_t184 - _t168*_t90));
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = my_piecewise3(_t7, 0, 0.2e1*_t94 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(_hc1[10]*_t199 + _hc1[12]*_t188 + _hc1[22]*_t186 + _hc1[9]*_t185 - _t176*(-_hc1[12]*_t71 - _hc1[13]*_t89 - _hc1[14]*_t75 - _hc1[24]*_t72) - _t180*_t200 - _t189*_t194 - _t191*(-_hc1[22]*_t71 - _hc1[23]*_t89 - _hc1[24]*_t75 - _hc1[30]*_t72)) + _hc1[9]*_t183 + _hc1[9]*_t184 - _t168*_t93));
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t7, 0, 0.2e1*_t100 + _t212*n_s);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t7, 0, 0.2e1*_t108 + n_s*my_piecewise3(_t7, 0, _hc0[0]*((0.128e3 / 0.9e1)*_hc1[16]*_t78 + (0.40e2 / 0.9e1)*_hc1[17]*_t45*tau_s + (0.40e2 / 0.9e1)*_hc1[20]*_t45*lapl_s + (0.88e2 / 0.9e1)*_hc1[26]*_t120*sigma_ss - _t176*_t215 - _t178 - _t180*(-_hc1[17]*_t103 - _hc1[18]*_t104 - _hc1[21]*_t105 - _hc1[27]*_t106) - _t191*(-_hc1[26]*_t103 - _hc1[27]*_t104 - _hc1[29]*_t105 - _hc1[32]*_t106) - _t210) + _hc1[16]*_t213 + _hc1[16]*_t214 - _t107*_t168));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = my_piecewise3(_t7, 0, 0.2e1*_t116 + n_s*my_piecewise3(_t7, 0, _hc0[0]*((0.128e3 / 0.9e1)*_hc1[19]*_t78 + (0.40e2 / 0.9e1)*_hc1[20]*_t45*tau_s + (0.40e2 / 0.9e1)*_hc1[22]*_t45*lapl_s + (0.88e2 / 0.9e1)*_hc1[28]*_t120*sigma_ss - _t176*(-_hc1[22]*_t103 - _hc1[23]*_t104 - _hc1[24]*_t105 - _hc1[30]*_t106) - _t180*_t215 - _t191*(-_hc1[28]*_t103 - _hc1[29]*_t104 - _hc1[30]*_t105 - _hc1[33]*_t106) - _t196 - _t207) + _hc1[19]*_t213 + _hc1[19]*_t214 - _t115*_t168));
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t7, 0, 0.2e1*_t123 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(_t120*_t216 + _t120*_t217 - _t176*(-_hc1[28]*_t117 - _hc1[29]*_t219 - _hc1[30]*_t220 - _hc1[33]*_t221) - _t180*(-_hc1[26]*_t117 - _hc1[27]*_t219 - _hc1[29]*_t220 - _hc1[32]*_t221) - _t191*(-_hc1[31]*_t117 - _t120*_t132 - _t130*_t45 - _t131*_t45) + (0.176e3 / 0.9e1)*_t203 - 0.16e2 / 0.3e1*_t208*_t55 + _t218/pow(n_s, 0.10e2)) + _hc1[25]*_t164*_t32 + _hc1[25]*_t166*_t45 - _t122*_t168));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t7, 0, 0.3e1*_t163 + _t276*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t7, 0, 0.3e1*_t182 + n_s*my_piecewise3(_t7, 0, _hc0[0]*((0.80e2 / 0.9e1)*_t160*_t55 + (0.80e2 / 0.9e1)*_t175*_t55*lapl_s - _t176*_t290 + (0.176e3 / 0.9e1)*_t177*_t69*sigma_ss + (0.80e2 / 0.9e1)*_t179*_t55*tau_s - _t180*(_hc1[17]*_t285 + _hc1[7]*_t193 + _t171*_t74 - _t176*_t289 - _t180*(-_hc1[18]*_t173 - _hc1[8]*_t86 - _t270 - _t64*_t83) - _t191*_t291 + _t267 - _t272) - _t191*(_hc1[17]*_t286 + _hc1[20]*_t193 + _hc1[26]*_t285 - _t176*_t288 - _t180*_t291 - _t191*(-_hc1[27]*_t174 - _hc1[29]*_t86 - _hc1[32]*_t173 - _t255) + _t251 - _t263) - _t228 - _t274 - _t281*_t282 - _t283*_t65 - _t284*lapl_s) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t134*_t2*_t67 + (0.1e1 / 0.12e2)*_hc0[9]*_t137*_t138*_t5*_t67 - _hc1[1]*_t278 - _hc1[1]*_t279 - _hc1[1]*_t280 - _t181*_t226));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = my_piecewise3(_t7, 0, 0.3e1*_t198 + n_s*my_piecewise3(_t7, 0, _hc0[0]*((0.80e2 / 0.9e1)*_t151*_t55 + (0.80e2 / 0.9e1)*_t175*_t55*tau_s - _t176*(_hc1[10]*_t286 + _hc1[12]*_t193 + _hc1[22]*_t285 - _t176*(-_hc1[13]*_t174 - _hc1[14]*_t86 - _hc1[24]*_t173 - _t236) - _t180*_t287 - _t191*_t294 + _t234 - _t239) - _t180*_t290 - _t191*(_hc1[20]*_t286 + _hc1[22]*_t193 + _hc1[28]*_t285 - _t176*_t294 - _t180*_t288 - _t191*(-_hc1[29]*_t174 - _hc1[30]*_t86 - _hc1[33]*_t173 - _t256) + _t252 - _t254) + (0.80e2 / 0.9e1)*_t194*_t55*lapl_s + (0.176e3 / 0.9e1)*_t195*_t69*sigma_ss - _t231 - _t250 - _t281*_t292 - _t283*_t293 - _t284*tau_s) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t134*_t2*_t87 + (0.1e1 / 0.12e2)*_hc0[9]*_t137*_t138*_t5*_t87 - _hc1[5]*_t278 - _hc1[5]*_t279 - _hc1[5]*_t280 - _t197*_t226));
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t7, 0, 0.3e1*_t212 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(-_hc1[25]*_t124*_t281 + (0.176e3 / 0.9e1)*_t156*_t69 - _t176*(_hc1[20]*_t296 + _hc1[22]*_t297 + _hc1[28]*_t298 - _t176*(-_hc1[23]*_t204 - _hc1[24]*_t205 - _hc1[30]*_t98 - _t237) - _t180*_t300 - _t191*_t299 + _t232 - _t244) - _t180*(_hc1[17]*_t296 + _hc1[20]*_t297 + _hc1[26]*_t298 - _t176*_t300 - _t180*(-_hc1[18]*_t204 - _hc1[21]*_t205 - _hc1[27]*_t98 - _t269) - _t191*_t301 + _t266 - _t268) - _t191*(_t109*_t218 - _t176*_t299 - _t180*_t301 - _t191*(-_hc1[34]*_t98 - _t130*_t37 - _t131*_t37 - _t257) + _t216*_t78 + _t217*_t78 + _t253 - _t259) + (0.80e2 / 0.9e1)*_t206*_t55*lapl_s + (0.176e3 / 0.9e1)*_t208*_t69*sigma_ss + (0.80e2 / 0.9e1)*_t209*_t55*tau_s - _t230 - _t265 - 0.440e3 / 0.27e2*_t282*tau_s - 0.440e3 / 0.27e2*_t292*lapl_s) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t134*_t2*_t99 + (0.1e1 / 0.12e2)*_hc0[9]*_t137*_t138*_t5*_t99 - _hc1[15]*_t224*_t29 - _hc1[15]*_t225*_t78 - _t211*_t226 - _t277*_t295));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t7, 0, 0.4e1*_t276 + n_s*my_piecewise3(_t7, 0, _hc0[0]*(_hc1[1]*_t302*tau_s + _hc1[5]*_t302*lapl_s - 0.1232e4 / 0.9e1*_t101*_t156*sigma_ss - _t151*_t303*lapl_s - _t160*_t303*tau_s - _t176*(-_hc1[19]*_t305 - _hc1[6]*_t306 - _t176*(_hc1[10]*_t307 + _hc1[12]*_t308 + _hc1[22]*_t309 - _t176*(-_hc1[13]*_t180 - _hc1[14]*_t176 - _hc1[24]*_t191) - _t180*_t311 - _t191*_t310) - _t180*_t316 - _t191*_t314 - _t227*_t293 + (0.80e2 / 0.9e1)*_t238*_t55*lapl_s + (0.176e3 / 0.9e1)*_t243*_t69*sigma_ss + (0.80e2 / 0.9e1)*_t247*_t55*tau_s) - _t180*(-_hc1[16]*_t305 - _hc1[6]*_t317 - _t176*_t316 - _t180*(_hc1[17]*_t309 + _hc1[7]*_t308 + _t143*_t74 - _t176*_t315 - _t180*(-_hc1[18]*_t191 - _hc1[8]*_t176 - _t53*_t83) - _t191*_t319) - _t191*_t320 - _t227*_t65 + (0.80e2 / 0.9e1)*_t247*_t55*lapl_s + (0.176e3 / 0.9e1)*_t262*_t69*sigma_ss + (0.80e2 / 0.9e1)*_t271*_t55*tau_s) - _t191*(-_hc1[16]*_t306 - _hc1[19]*_t317 - _hc1[25]*_t305 - _t176*_t314 - _t180*_t320 - _t191*(_hc1[26]*_t307 + _hc1[28]*_t308 + _hc1[31]*_t309 - _t176*_t312 - _t180*_t318 - _t191*(-_hc1[32]*_t180 - _hc1[33]*_t176 - _hc1[34]*_t191)) + (0.80e2 / 0.9e1)*_t243*_t55*lapl_s + (0.176e3 / 0.9e1)*_t258*_t69*sigma_ss + (0.80e2 / 0.9e1)*_t262*_t55*tau_s) + _t249*_t304*lapl_s + (0.88e2 / 0.3e1)*_t264*_t69*sigma_ss + _t273*_t304*tau_s + (0.20944e5 / 0.81e2)*_t295*sigma_ss) + (0.1e1 / 0.216e3)*_hc0[14]*_hc1[0]*_t1*_t37/(M_PI * M_CBRTPI) + (0.40e2 / 0.81e2)*_hc1[0]*_t139*_t69 + (0.140e3 / 0.81e2)*_hc1[0]*_t26*_t51 - 0.56e2 / 0.27e2*_t11*_t141 + _t133*_t14*_t222 + (0.4e1 / 0.3e1)*_t135*_t162 - 0.4e1 / 0.9e1*_t139*_t55*_t59 + (0.1e1 / 0.6e1)*_t140*_t162 - 0.1e1 / 0.9e1*_t223*_t59 - 0.2e1 / 0.3e1*_t275*_t50*_t51));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_X_REGTPSS_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_regtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_regtpss.c"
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