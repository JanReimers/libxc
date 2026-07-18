/*
  Generated from python/mgga_exc/mgga_x_sa_tpss.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_sa_tpss
*/

#ifndef _MGGA_X_SA_TPSS_KERNEL_BODY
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


  const double f = 0.2e1;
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

GPU_DEVICE_FUNCTION static inline void tpss_fxden_pf(const xc_func_type *p, double x2, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = 0.051656585037899834*_t1*x2 + 0.1e1;

  const double f = (_t2 * _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = 0.10331317007579967*_t1*_t2;
  out[1] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0.0053368055555555538*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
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

  double _hc0[15];
  mgga_alpha_pf(p, x2, t, _hc0);
  const double _t1 = _hc0[0] + 0.34799999999999998;
  const double _t2 = log(_t1) + 2.4129999999999998;
  const double _t3 = sqrt(0.5e1);
  const double _t4 = M_PI*_t3;
  const double _t5 = _t4/sqrt(_t2);
  const double _t6 = _hc0[0] + 0.1e1;
  const double _t7 = sqrt(_t6);
  const double _t8 = (0.2e1 / 0.15e2)*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / 0.15e2)*_hc0[1];
  const double _t10 = (0.1e1 / (_t7));
  const double _t11 = _t10*_t5;
  const double _t12 = _t4*_t7;
  const double _t13 = pow(_t2, -0.3e1 / 0.2e1);
  const double _t14 = _t13/_t1;
  const double _t15 = _t12*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = _t16*_t5;
  const double _t18 = pow(_t6, -0.3e1 / 0.2e1);
  const double _t19 = (0.1e1 / 0.30e2)*_t18;
  const double _t20 = (0.1e1 / (_t1 * _t1));
  const double _t21 = pow(_t2, -0.5e1 / 0.2e1);
  const double _t22 = _t10*_t4;
  const double _t23 = _t14*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t25 = (0.1e1 / 0.20e2)*_t24;
  const double _t26 = pow(_t6, -0.5e1 / 0.2e1);
  const double _t27 = _t26*_t5;
  const double _t28 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t29 = _t24*_t28;
  const double _t30 = pow(_t2, -0.7e1 / 0.2e1);
  const double _t31 = (0.1e1 / 0.4e1)*_t12*_t30;
  const double _t32 = (0.3e1 / 0.10e2)*_t12*_t21;
  const double _t33 = _t13*_t4;
  const double _t34 = _t33*_t8;
  const double _t35 = _t21*_t22;
  const double _t36 = (0.3e1 / 0.20e2)*_t20;
  const double _t37 = _t35*_t36;
  const double _t38 = _t13*_t22;
  const double _t39 = (0.1e1 / 0.10e2)*_t20;
  const double _t40 = _t24*_t39;
  const double _t41 = _t18*_t4;
  const double _t42 = _t14*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t43 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t44 = (0.1e1 / 0.8e1)/pow(_t6, 0.7e1 / 0.2e1);
  const double _t45 = _t44*_t5;
  const double _t46 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t47 = pow(_t2, -0.9e1 / 0.2e1);
  const double _t48 = _t28*_t43;
  const double _t49 = (0.1e1 / 0.2e1)*_t22*_t30;
  const double _t50 = (0.3e1 / 0.5e1)*_t35;
  const double _t51 = (0.4e1 / 0.15e2)*_t38;
  const double _t52 = _t36*_t41;
  const double _t53 = _t21*_t52;
  const double _t54 = _t18*_t33;
  const double _t55 = _t39*_t54;
  const double _t56 = (0.1e1 / 0.10e2)*_t14*_t26*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = (0.1e1 / 0.15e2)*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _t19*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = (0.1e1 / 0.20e2)*_hc0[5];
  const double _t60 = _hc0[5]*_t28;
  const double _t61 = _t16*_t60;
  const double _t62 = _t16*_t21;
  const double _t63 = _t22*_t62;
  const double _t64 = _t38*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc0[5]*_t24;
  const double _t66 = _hc0[5]*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = (0.1e1 / 0.20e2)*_t27;
  const double _t69 = _hc0[1]*_t67;
  const double _t70 = _t28*_t69;
  const double _t71 = (0.1e1 / 0.20e2)*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = _t28*_t67;
  const double _t73 = _t16*_t72;
  const double _t74 = _t16*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t76 = _t28*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = _hc0[1]*_t75;
  const double _t78 = _hc0[1]*_t76;
  const double _t79 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t80 = _t28*_t79;
#endif

  const double f = _t5*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t9 - _t15*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.1e1 / 0.15e2)*M_PI*_t13*_t16*_t20*_t3*_t7 + (0.1e1 / 0.10e2)*M_PI*_t16*_t20*_t21*_t3*_t7 - 0.1e1 / 0.15e2*_t16*_t23 - _t17*_t19;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t24*_t37 + _t25*_t27 + _t25*_t42 - _t29*_t31 - _t29*_t32 - _t29*_t34 + _t38*_t40;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (0.2e1 / 0.5e1)*M_PI*_t13*_t3*_t43*_t46*_t7 + (0.11e2 / 0.10e2)*M_PI*_t21*_t3*_t43*_t46*_t7 + (0.3e1 / 0.2e1)*M_PI*_t3*_t30*_t43*_t46*_t7 + (0.7e1 / 0.8e1)*M_PI*_t3*_t43*_t46*_t47*_t7 - _t43*_t45 - _t43*_t53 - _t43*_t55 - _t43*_t56 - _t48*_t49 - _t48*_t50 - _t48*_t51;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _t11*_t57 - _t15*_t57;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = (0.1e1 / 0.15e2)*M_PI*_hc0[1]*_hc0[5]*_t13*_t20*_t3*_t7 + (0.1e1 / 0.10e2)*M_PI*_hc0[1]*_hc0[5]*_t20*_t21*_t3*_t7 - _hc0[1]*_hc0[5]*_t58 - _hc0[5]*_t23*_t9;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _hc0[5]*_t16*_t64 + _hc0[5]*_t36*_t63 - 0.3e1 / 0.10e2*_t12*_t60*_t62 + _t16*_t42*_t59 + _t17*_t26*_t59 - _t31*_t61 - _t34*_t61;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = (0.2e1 / 0.5e1)*M_PI*_hc0[5]*_t13*_t24*_t3*_t46*_t7 + (0.11e2 / 0.10e2)*M_PI*_hc0[5]*_t21*_t24*_t3*_t46*_t7 + (0.3e1 / 0.2e1)*M_PI*_hc0[5]*_t24*_t3*_t30*_t46*_t7 + (0.7e1 / 0.8e1)*M_PI*_hc0[5]*_t24*_t3*_t46*_t47*_t7 - _hc0[5]*_t40*_t54 - _t45*_t65 - _t49*_t66 - _t50*_t66 - _t51*_t66 - _t53*_t65 - _t56*_t65;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = (0.1e1 / 0.15e2)*M_PI*_t13*_t20*_t3*_t67*_t7 + (0.1e1 / 0.10e2)*M_PI*_t20*_t21*_t3*_t67*_t7 - 0.1e1 / 0.15e2*_t23*_t67 - _t58*_t67;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = -_t31*_t70 - _t32*_t70 - _t34*_t70 + _t37*_t69 + _t64*_t69 + _t68*_t69 + _t69*_t71;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = (0.2e1 / 0.5e1)*M_PI*_t13*_t16*_t3*_t46*_t67*_t7 + (0.11e2 / 0.10e2)*M_PI*_t16*_t21*_t3*_t46*_t67*_t7 + (0.3e1 / 0.2e1)*M_PI*_t16*_t3*_t30*_t46*_t67*_t7 + (0.7e1 / 0.8e1)*M_PI*_t16*_t3*_t46*_t47*_t67*_t7 - _t17*_t44*_t67 - _t49*_t73 - _t51*_t73 - _t52*_t62*_t67 - _t55*_t74 - _t56*_t74 - 0.3e1 / 0.5e1*_t63*_t72;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = -_t31*_t76 - _t32*_t76 - _t34*_t76 + _t37*_t75 + _t64*_t75 + _t68*_t75 + _t71*_t75;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = (0.2e1 / 0.5e1)*M_PI*_hc0[1]*_t13*_t3*_t46*_t7*_t75 + (0.11e2 / 0.10e2)*M_PI*_hc0[1]*_t21*_t3*_t46*_t7*_t75 + (0.3e1 / 0.2e1)*M_PI*_hc0[1]*_t3*_t30*_t46*_t7*_t75 + (0.7e1 / 0.8e1)*M_PI*_hc0[1]*_t3*_t46*_t47*_t7*_t75 - _t45*_t77 - _t49*_t78 - _t50*_t78 - _t51*_t78 - _t53*_t77 - _t55*_t77 - _t56*_t77;
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = (0.2e1 / 0.5e1)*M_PI*_t13*_t3*_t46*_t7*_t79 + (0.11e2 / 0.10e2)*M_PI*_t21*_t3*_t46*_t7*_t79 + (0.3e1 / 0.2e1)*M_PI*_t3*_t30*_t46*_t7*_t79 + (0.7e1 / 0.8e1)*M_PI*_t3*_t46*_t47*_t7*_t79 - _t45*_t79 - _t49*_t80 - _t50*_t80 - _t51*_t80 - _t53*_t79 - _t55*_t79 - _t56*_t79;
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
  tpss_kappa_pf(p, x2, t, _hc3);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t3 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t4 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = _t5/_hc3[0];
  const double _t7 = (x2 * x2);
  const double _t8 = (0.25e2 / 0.944784e6)*_t7;
  const double _t9 = (0.1e1 / 0.1152e4)*_t5;
  const double _t10 = (0.9e1 / 0.50e2)*_t1 + _t7*_t9;
  const double _t11 = sqrt(_t10);
  const double _t12 = (0.73e2 / 0.405e3)*_t11;
  const double _t13 = pow(_hc1[0], _hc2[0]);
  const double _t14 = _t1 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14 * _t14));
  const double _t16 = _t13*_t15;
  const double _t17 = 1.5909599999999999*_t16;
  const double _t18 = POW_1_3(0.6e1);
  const double _t19 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t20 = _t18*_t19;
  const double _t21 = (0.1e1 / 0.24e2)*_t20;
  const double _t22 = _t21*(_t17 + 0.10e2 / 0.81e2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = 0.2204014294950393*_hc1[0];
  const double _t24 = (0.292e3 / 0.2025e4)*_hc0[0];
  const double _t25 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t26 = _t25*_t5;
  const double _t27 = _t26*_t8;
  const double _t28 = _hc1[0]*_hc1[1];
  const double _t29 = (0.1e1 / (_t11));
  const double _t30 = (0.73e2 / 0.2250e4)*_hc0[0];
  const double _t31 = _t29*_t30;
  const double _t32 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t33 = _t13*_t32;
  const double _t34 = 6.3638399999999997*_t33;
  const double _t35 = (0.1e1 / ((_hc1[0])));
  const double _t36 = _t21*(1.5909599999999999*_hc1[1]*_hc2[0]*_t13*_t15*_t35 - _t28*_t34);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = ((_hc1[1]) * (_hc1[1]));
  const double _t38 = ((_hc3[1]) * (_hc3[1]));
  const double _t39 = (0.1e1 / ((_hc3[0]) * (_hc3[0]) * (_hc3[0])));
  const double _t40 = _t39*_t5;
  const double _t41 = _t38*_t40;
  const double _t42 = (0.25e2 / 0.472392e6)*_t7;
  const double _t43 = _hc1[0]*_hc1[2];
  const double _t44 = _hc0[1]*_t29;
  const double _t45 = (0.73e2 / 0.1125e4)*_t28;
  const double _t46 = _t29*_t37;
  const double _t47 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t48 = _hc0[0]*_t47;
  const double _t49 = _t1*_t37;
  const double _t50 = (0.73e2 / 0.12500e5)*_t49;
  const double _t51 = 12.727679999999999*_t33;
  const double _t52 = _hc2[0]*_t51;
  const double _t53 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t54 = _t13*_t53;
  const double _t55 = 38.183039999999998*_t54;
  const double _t56 = (0.1e1 / (_t1));
  const double _t57 = ((_hc2[0]) * (_hc2[0]));
  const double _t58 = _t56*_t57;
  const double _t59 = _t17*_t37*_t58;
  const double _t60 = _hc2[0]*_t35;
  const double _t61 = _hc1[2]*_t60;
  const double _t62 = _hc2[0]*_t56;
  const double _t63 = _t37*_t62;
  const double _t64 = _t61 - _t63;
  const double _t65 = _t17*_t64;
  const double _t66 = _t21*(-_t34*_t37 - _t34*_t43 - _t37*_t52 + _t49*_t55 + _t59 + _t65);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = 0.66120428848511792*_hc1[1];
  const double _t68 = (0.292e3 / 0.675e3)*_hc0[1];
  const double _t69 = _t40*_t7;
  const double _t70 = (0.25e2 / 0.157464e6)*_t69;
  const double _t71 = _hc3[1]*_hc3[2];
  const double _t72 = (0.1e1 / ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0])));
  const double _t73 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t74 = _t72*_t73;
  const double _t75 = _t5*_t7;
  const double _t76 = (0.25e2 / 0.157464e6)*_t75;
  const double _t77 = _hc1[0]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t78 = _hc0[0]*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = (0.73e2 / 0.750e3)*_t78;
  const double _t80 = _hc1[1]*_hc1[2];
  const double _t81 = (0.73e2 / 0.750e3)*_t43;
  const double _t82 = _hc0[2]*_t29;
  const double _t83 = (0.73e2 / 0.750e3)*_t28;
  const double _t84 = (0.73e2 / 0.750e3)*_t46;
  const double _t85 = (0.219e3 / 0.12500e5)*_t48;
  const double _t86 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t87 = _hc1[0]*_t86;
  const double _t88 = _t1*_t80;
  const double _t89 = pow(_t10, -0.5e1 / 0.2e1);
  const double _t90 = _hc0[0]*_t89;
  const double _t91 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t92 = _t86*_t91;
  const double _t93 = (0.1971e4 / 0.625000e6)*_t92;
  const double _t94 = _hc0[1]*_t47;
  const double _t95 = (0.219e3 / 0.12500e5)*_t49;
  const double _t96 = 19.091519999999999*_t33;
  const double _t97 = _t80*_t96;
  const double _t98 = _t13/pow(_t14, 0.5e1);
  const double _t99 = 305.46431999999999*_t98;
  const double _t100 = _t86*_t96;
  const double _t101 = (0.1e1 / (_t91));
  const double _t102 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t103 = _t35*_t57;
  const double _t104 = _t28*_t96;
  const double _t105 = 0.2e1*_t61 - 0.2e1*_t63;
  const double _t106 = _hc1[3]*_t60;
  const double _t107 = 0.3e1*_t62;
  const double _t108 = _hc2[0]*_t101;
  const double _t109 = _t108*_t86;
  const double _t110 = _t106 - _t107*_t80 + 0.2e1*_t109;
  const double _t111 = _t21*(114.54911999999999*_hc1[0]*_hc2[0]*_t13*_t53*_t86 + 114.54911999999999*_hc1[0]*_t13*_t53*_t86 + 114.54911999999999*_hc1[1]*_hc1[2]*_t1*_t13*_t53 + 1.5909599999999999*_hc1[1]*_hc2[0]*_t105*_t13*_t15*_t35 + 1.5909599999999999*_hc1[1]*_hc2[0]*_t13*_t15*_t35*_t64 - _hc2[0]*_t97 - _t100*_t103 - _t100*_t60 + 1.5909599999999999*_t101*_t102*_t13*_t15*_t86 - _t104*_t64 + 1.5909599999999999*_t110*_t13*_t15 - _t34*_t77 - _t92*_t99 - _t97);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t112 = _hc1[1]*_hc1[3];
  const double _t113 = ((_hc1[2]) * (_hc1[2]));
  const double _t114 = pow(_hc3[0], -0.5e1);
  const double _t115 = (0.25e2 / 0.39366e5)*_t75;
  const double _t116 = _t114*_t115;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t117 = _t38*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t118 = _t117*_t75;
  const double _t119 = _hc1[0]*_hc1[4];
  const double _t120 = (0.146e3 / 0.1125e4)*_t44;
  const double _t121 = (0.73e2 / 0.375e3)*_hc0[2];
  const double _t122 = _hc0[3]*_t29;
  const double _t123 = (0.146e3 / 0.1125e4)*_t28;
  const double _t124 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t125 = (0.219e3 / 0.3125e4)*_t94;
  const double _t126 = _t37*_t43;
  const double _t127 = (0.73e2 / 0.3125e4)*_t48;
  const double _t128 = _t1*_t124;
  const double _t129 = (0.5913e4 / 0.312500e6)*_t90;
  const double _t130 = _t1*_t113;
  const double _t131 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t132 = _t124*_t131;
  const double _t133 = pow(_t10, -0.7e1 / 0.2e1);
  const double _t134 = _hc0[0]*_t133;
  const double _t135 = _hc0[1]*_t89;
  const double _t136 = _hc0[2]*_t47;
  const double _t137 = (0.219e3 / 0.6250e4)*_t49;
  const double _t138 = _t37*_t91;
  const double _t139 = _hc1[2]*_t138;
  const double _t140 = 25.455359999999999*_t33;
  const double _t141 = _t112*_t140;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = 114.54911999999999*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t143 = _hc2[0]*_t124;
  const double _t144 = 458.19647999999995*_t54;
  const double _t145 = 1832.7859199999998*_t98;
  const double _t146 = pow(_t14, -0.6e1);
  const double _t147 = 3054.6432*_t13*_t146;
  const double _t148 = 229.09823999999998*_t54;
  const double _t149 = _t124*_t57;
  const double _t150 = 1221.8572799999999*_t98;
  const double _t151 = _t1*_t150;
  const double _t152 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t153 = (0.1e1 / (_t131));
  const double _t154 = _t153*_t17;
  const double _t155 = _t152*_t154;
  const double _t156 = 38.183039999999998*_t33;
  const double _t157 = _t102*_t140*_t56;
  const double _t158 = _t156*_t37;
  const double _t159 = _hc1[2]*_t103;
  const double _t160 = _t37*_t64;
  const double _t161 = _hc2[0]*_t140;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = 3.1819199999999999*_t16;
  const double _t163 = _hc1[1]*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t164 = _t17*_t60;
  const double _t165 = 0.4e1*_t62;
  const double _t166 = 0.6e1*_t153;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t167 = _t21*x2;
  const double _t168 = (0.25e2 / 0.472392e6)*_t6;
  const double _t169 = (0.9e1 / 0.50e2)*_hc1[0];
  const double _t170 = _hc1[5]*_t169 + _t9*x2;
  const double _t171 = (0.73e2 / 0.405e3)*_t78;
  const double _t172 = _hc1[0]*_hc1[5];
  const double _t173 = _t172*_t34;
  const double _t174 = 1.5909599999999999*_hc1[5]*_hc2[0]*_t13*_t15*_t35 - _t173;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t175 = _hc1[1]*_hc1[5];
  const double _t176 = (0.292e3 / 0.2025e4)*_hc0[5];
  const double _t177 = _t5*x2;
  const double _t178 = _t177*_t25;
  const double _t179 = (0.25e2 / 0.472392e6)*_t178;
  const double _t180 = _hc3[5]*_t40;
  const double _t181 = _hc0[5]*_t29;
  const double _t182 = (0.73e2 / 0.2250e4)*_t181;
  const double _t183 = _hc1[6]*_t169 + (0.9e1 / 0.50e2)*_t175;
  const double _t184 = (0.73e2 / 0.405e3)*_t170;
  const double _t185 = _t30*_t47;
  const double _t186 = _t170*_t185;
  const double _t187 = _hc1[0]*_t34;
  const double _t188 = _t175*_t34;
  const double _t189 = _t175*_t52;
  const double _t190 = _hc1[6]*_t60;
  const double _t191 = _t175*_t62;
  const double _t192 = _t190 - _t191;
  const double _t193 = -_hc1[6]*_t187 + _t1*_t175*_t55 + _t17*_t175*_t58 + _t17*_t192 - _t188 - _t189;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t194 = _hc1[1]*_hc1[6];
  const double _t195 = _hc1[2]*_hc1[5];
  const double _t196 = _t177*_t39;
  const double _t197 = (0.25e2 / 0.236196e6)*_t69;
  const double _t198 = _t180*_t42;
  const double _t199 = _hc3[5]*_t117;
  const double _t200 = _hc0[6]*_t29;
  const double _t201 = (0.73e2 / 0.2250e4)*_t46;
  const double _t202 = _hc0[5]*_t47;
  const double _t203 = (0.146e3 / 0.405e3)*_t183;
  const double _t204 = _t183*_t48;
  const double _t205 = _hc1[7]*_t169 + (0.9e1 / 0.25e2)*_t194 + (0.9e1 / 0.50e2)*_t195;
  const double _t206 = _t170*_t94;
  const double _t207 = _t170*_t37;
  const double _t208 = _t170*_t90;
  const double _t209 = _t195*_t34;
  const double _t210 = _t91*_t99;
  const double _t211 = _hc1[5]*_t37;
  const double _t212 = _t103*_t96;
  const double _t213 = _t192*_t51;
  const double _t214 = _hc1[7]*_t60;
  const double _t215 = 0.2e1*_t62;
  const double _t216 = _t195*_t62;
  const double _t217 = _hc1[5]*_t108*_t37;
  const double _t218 = -_t194*_t215 + _t214 - _t216 + 0.2e1*_t217;
  const double _t219 = 114.54911999999999*_hc1[0]*_hc1[5]*_hc2[0]*_t13*_t37*_t53 + 114.54911999999999*_hc1[0]*_hc1[5]*_t13*_t37*_t53 + 76.366079999999997*_hc1[1]*_hc1[6]*_t1*_t13*_t53 + 3.1819199999999999*_hc1[1]*_hc2[0]*_t13*_t15*_t192*_t35 + 38.183039999999998*_hc1[2]*_hc1[5]*_t1*_t13*_t53 + 1.5909599999999999*_hc1[5]*_hc2[0]*_t13*_t15*_t35*_t64 + 1.5909599999999999*_hc1[5]*_t101*_t102*_t13*_t15*_t37 - _hc1[7]*_t187 - _hc2[0]*_t209 + 1.5909599999999999*_t13*_t15*_t218 - _t173*_t64 - _t194*_t51 - _t194*_t52 - _t209 - _t210*_t211 - _t211*_t212 - _t211*_t60*_t96 - _t213*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t220 = _hc1[2]*_hc1[6];
  const double _t221 = _hc1[3]*_hc1[5];
  const double _t222 = _hc3[5]*_t72;
  const double _t223 = (0.25e2 / 0.52488e5)*_t222*_t75;
  const double _t224 = (0.25e2 / 0.52488e5)*_hc3[6];
  const double _t225 = (0.73e2 / 0.750e3)*_t80;
  const double _t226 = _hc0[7]*_t29;
  const double _t227 = (0.219e3 / 0.12500e5)*_t202;
  const double _t228 = _hc0[5]*_t89;
  const double _t229 = _hc0[6]*_t47;
  const double _t230 = (0.73e2 / 0.135e3)*_t183;
  const double _t231 = (0.73e2 / 0.375e3)*_t28;
  const double _t232 = _t205*_t48;
  const double _t233 = (0.657e3 / 0.12500e5)*_t49;
  const double _t234 = _t183*_t90;
  const double _t235 = _hc1[1]*_hc1[7];
  const double _t236 = (0.73e2 / 0.750e3)*_t207;
  const double _t237 = (0.657e3 / 0.12500e5)*_t208;
  const double _t238 = _t134*_t170;
  const double _t239 = _t135*_t170;
  const double _t240 = _t235*_t96;
  const double _t241 = _t221*_t34;
  const double _t242 = 916.3929599999999*_t98;
  const double _t243 = _t175*_t91;
  const double _t244 = _hc1[5]*_t86;
  const double _t245 = _t1*_t145;
  const double _t246 = _hc1[6]*_t242;
  const double _t247 = _hc2[0]*_t151;
  const double _t248 = _t156*_t58;
  const double _t249 = _hc1[6]*_t212;
  const double _t250 = _t192*_t96;
  const double _t251 = _hc1[0]*_hc1[6];
  const double _t252 = _t64*_t96;
  const double _t253 = _hc2[0]*_t166;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t254 = ((_hc1[5]) * (_hc1[5]));
  const double _t255 = (0.25e2 / 0.236196e6)*_t178;
  const double _t256 = _hc3[9]*_t26;
  const double _t257 = ((_hc3[5]) * (_hc3[5]));
  const double _t258 = (0.9e1 / 0.50e2)*_t254 + _t9;
  const double _t259 = (0.146e3 / 0.405e3)*_t170;
  const double _t260 = (0.1e1 / 0.12e2)*_t20;
  const double _t261 = -_t170;
  const double _t262 = _t184*_t48;
  const double _t263 = _t254*_t34;
  const double _t264 = _t254*_t52;
  const double _t265 = _t17*_t254;
  const double _t266 = 38.183039999999998*_t1*_t13*_t254*_t53 + 1.5909599999999999*_t13*_t15*_t254*_t56*_t57 - _t263 - _t264 - _t265*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t267 = (0.25e2 / 0.472392e6)*_t26;
  const double _t268 = _t257*_t72;
  const double _t269 = _t268*_t76;
  const double _t270 = _hc1[5]*_hc1[6];
  const double _t271 = _hc0[9]*_t29;
  const double _t272 = (0.73e2 / 0.2250e4)*_t271;
  const double _t273 = (0.73e2 / 0.405e3)*_t258;
  const double _t274 = (0.73e2 / 0.405e3)*_t261;
  const double _t275 = -_t183;
  const double _t276 = _t261*_t94;
  const double _t277 = _t210*_t254;
  const double _t278 = _t101*_t57;
  const double _t279 = 0.2e1*_hc1[1]*_hc2[0]*_t101*_t254 - _t215*_t270;
  const double _t280 = 0.2e1*_t190 - 0.2e1*_t191;
  const double _t281 = 114.54911999999999*_hc1[0]*_hc1[1]*_hc2[0]*_t13*_t254*_t53 + 114.54911999999999*_hc1[0]*_hc1[1]*_t13*_t254*_t53 + 1.5909599999999999*_hc1[1]*_t101*_t102*_t13*_t15*_t254 - _hc1[1]*_t212*_t254 - _hc1[1]*_t265*_t278 - _hc1[1]*_t277 + 76.366079999999997*_hc1[5]*_hc1[6]*_t1*_t13*_t53 + 1.5909599999999999*_hc1[5]*_hc2[0]*_t13*_t15*_t280*_t35 + 1.5909599999999999*_t13*_t15*_t279 - _t163*_t254*_t51 - _t172*_t213 - _t270*_t51 - _t270*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t282 = ((_hc1[6]) * (_hc1[6]));
  const double _t283 = _hc3[1]*_hc3[6];
  const double _t284 = _hc0[10]*_t29;
  const double _t285 = _hc0[9]*_t47;
  const double _t286 = _hc1[5]*_hc1[7];
  const double _t287 = _t185*_t258;
  const double _t288 = (0.73e2 / 0.1125e4)*_t202;
  const double _t289 = _t275*_t48;
  const double _t290 = _t231*_t261;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t291 = _t184*_t261;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t292 = _t261*_t90;
  const double _t293 = _t254*_t49;
  const double _t294 = _t254*_t37;
  const double _t295 = _t140*_t192;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t296 = (0.25e2 / 0.157464e6)*_t26;
  const double _t297 = (0.25e2 / 0.157464e6)*_t178;
  const double _t298 = ((_hc3[5]) * (_hc3[5]) * (_hc3[5]));
  const double _t299 = _t298*_t72;
  const double _t300 = (0.73e2 / 0.135e3)*_t258;
  const double _t301 = (0.73e2 / 0.135e3)*_t170;
  const double _t302 = -_t258;
  const double _t303 = (0.146e3 / 0.405e3)*_t258;
  const double _t304 = _t261*_t48;
  const double _t305 = _t202*_t261;
  const double _t306 = (0.27e2 / 0.50e2)*_hc1[0];
  const double _t307 = (0.1e1 / 0.384e3)*_t5;
  const double _t308 = -_hc1[5]*_t306 - _t307*x2;
  const double _t309 = _t308*_t90;
  const double _t310 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t311 = _t142*_t310;
  const double _t312 = _hc1[0]*_t311;
  const double _t313 = 4.7728799999999998*_t16;
  const double _t314 = _hc2[0]*_t312 + _t101*_t102*_t17*_t310 + _t108*_t162*_t310 - _t210*_t310 - _t212*_t310 - _t278*_t310*_t313 + _t312;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t315 = (0.25e2 / 0.26244e5)*_t268;
  const double _t316 = _hc0[12]*_t29;
  const double _t317 = _t291*_t90;
  const double _t318 = _t291*_t308;
  const double _t319 = 343.64735999999994*_t54;
  const double _t320 = _t251*_t254;
  const double _t321 = _hc1[1]*_t310;
  const double _t322 = _hc2[0]*_t321;
  const double _t323 = _t131*_t147;
  const double _t324 = _t254*_t96;
  const double _t325 = _t153*_t57;
  const double _t326 = (0.292e3 / 0.405e3)*_t170;
  const double _t327 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t328 = _t148*_t327;
  const double _t329 = _t16*_t327;
  const double _t330 = 9.5457599999999996*_t153*_t329;
#endif

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - _hc0[0]*_t12 + 0.11020071474751965*_t1 + 0.00014643527343749998*_t2*(x2 * x2 * x2) + _t22*x2 + _t6*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t12 + _hc0[1]*_t24 + _hc1[1]*_t23 - _hc3[1]*_t27 - _t28*_t31 + _t36*x2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.292e3 / 0.2025e4)*((_hc0[1]) * (_hc0[1])) - _hc0[2]*_t12 + _hc0[2]*_t24 + _hc1[2]*_t23 - _hc3[2]*_t27 - _t30*_t46 - _t31*_t43 + 0.2204014294950393*_t37 + _t41*_t42 - _t44*_t45 + _t48*_t50 + _t66*x2;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[1]*_t84 + _hc0[2]*_t68 - _hc0[3]*_t12 + _hc0[3]*_t24 + _hc1[2]*_t67 + _hc1[3]*_t23 - _hc3[3]*_t27 + _t111*x2 - _t31*_t77 - _t44*_t81 + _t70*_t71 - _t74*_t76 - _t79*_t80 - _t82*_t83 + _t85*_t87 + _t85*_t88 - _t90*_t93 + _t94*_t95;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (0.1168e4 / 0.2025e4)*_hc0[1]*_hc0[3] + (0.292e3 / 0.675e3)*((_hc0[2]) * (_hc0[2])) - _hc0[4]*_t12 + _hc0[4]*_t24 + _hc1[4]*_t23 + ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t116 + (0.25e2 / 0.118098e6)*_hc3[1]*_hc3[3]*_t69 + ((_hc3[2]) * (_hc3[2]))*_t70 - 0.25e2 / 0.26244e5*_hc3[2]*_t118 - _hc3[4]*_t27 + _t1*_t112*_t127 - 0.146e3 / 0.1125e4*_t112*_t78 + 0.88160571798015719*_t112 - _t113*_t79 + 0.66120428848511792*_t113 - _t119*_t31 - _t120*_t77 - _t121*_t29*_t43 - _t121*_t46 - _t122*_t123 + _t124*_t85 + _t125*_t87 + _t125*_t88 + (0.657e3 / 0.6250e4)*_t126*_t48 - _t128*_t129 - _t129*_t139 + _t130*_t85 + (0.17739e5 / 0.6250000e7)*_t132*_t134 - 0.1971e4 / 0.156250e6*_t135*_t92 + _t136*_t137 + _t167*(_hc1[1]*_t164*(0.2e1*_t106 + 0.4e1*_t109 - 0.6e1*_t62*_t80) + _hc2[0]*_t126*_t144 - _hc2[0]*_t141 + 152.73215999999999*_t1*_t112*_t54 - _t105*_t161*_t37 + _t105*_t59 + _t105*_t65 - _t110*_t140*_t28 + _t110*_t162*_t163 - _t113*_t96 - _t119*_t34 + _t124*_t142 + _t124*_t155 - _t124*_t157 + 687.29471999999987*_t126*_t54 - _t128*_t145 + _t130*_t142 + _t132*_t147 - _t139*_t145 - _t141 + _t143*_t144 - _t143*_t151 + _t148*_t149 + _t148*_t49*_t64 - _t149*_t156*_t56 - _t156*_t160 - _t156*_t43*_t64 - _t158*_t159 - _t160*_t161 + _t17*(_t64 * _t64) + _t17*(0.12e2*_hc1[2]*_hc2[0]*_t101*_t37 + _hc1[4]*_hc2[0]*_t35 - _t107*_t113 - _t112*_t165 - _t143*_t166) - 76.366079999999997*_t33*_t37*_t61 + _t37*_t58*_t65 + _t59*(0.3e1*_t61 - 0.3e1*_t63)) - 0.146e3 / 0.375e3*_t44*_t80;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = -_hc0[5]*_t12 + _hc0[5]*_t24 + _hc1[5]*_t23 - _hc3[5]*_t27 + _t167*_t174 + _t168*x2 - _t170*_t171 + 0.00043930582031249997*_t2*_t7 + _t22;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _hc0[1]*_t176 - _hc0[6]*_t12 + _hc0[6]*_t24 + _hc1[6]*_t23 - _hc3[1]*_t179 + _hc3[1]*_t180*_t42 - _hc3[6]*_t27 + _t167*_t193 - _t171*_t183 + 0.2204014294950393*_t175 - _t182*_t28 - _t184*_t44 + _t186*_t28 + _t36;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = (0.584e3 / 0.2025e4)*_hc0[1]*_hc0[6] + _hc0[2]*_t176 - _hc0[5]*_t201 - _hc0[7]*_t12 + _hc0[7]*_t24 + _hc1[7]*_t23 + _hc3[1]*_hc3[6]*_t197 - _hc3[2]*_t179 + _hc3[2]*_t198 - _hc3[7]*_t27 + _t167*_t219 - _t171*_t205 - _t182*_t43 - _t184*_t82 + _t185*_t207 + _t186*_t43 + 0.44080285899007859*_t194 + 0.2204014294950393*_t195 + (0.25e2 / 0.236196e6)*_t196*_t38 - _t199*_t76 - _t200*_t45 + _t202*_t50 - _t203*_t44 + _t204*_t45 + _t206*_t45 - _t208*_t95 + _t66;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = (0.292e3 / 0.675e3)*_hc0[2]*_hc0[6] + _hc0[3]*_t176 - _hc0[6]*_t84 + _hc0[7]*_t68 - _hc0[8]*_t12 + _hc0[8]*_t24 + _hc1[7]*_t67 + _hc1[8]*_t23 + _hc3[1]*_hc3[7]*_t70 + _hc3[2]*_hc3[6]*_t70 - _hc3[3]*_t179 + _hc3[3]*_t198 + _hc3[5]*_t116*_t73 - _hc3[8]*_t27 + _t111 - _t118*_t224 - _t122*_t184 + _t136*_t170*_t83 + _t167*(229.09823999999998*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_hc2[0]*_t13*_t53 + 343.64735999999999*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_t13*_t53 + 229.09823999999998*_hc1[0]*_hc1[6]*_hc2[0]*_t13*_t37*_t53 + 343.64735999999994*_hc1[0]*_hc1[6]*_t13*_t37*_t53 + 114.54911999999999*_hc1[1]*_hc1[5]*_t1*_t13*_t53*_t64 + 1.5909599999999999*_hc1[1]*_hc1[5]*_t105*_t13*_t15*_t56*_t57 + 1.5909599999999999*_hc1[1]*_hc1[5]*_t13*_t15*_t56*_t57*_t64 + 114.54911999999999*_hc1[1]*_hc1[7]*_t1*_t13*_t53 + 4.7728799999999998*_hc1[1]*_hc2[0]*_t13*_t15*_t218*_t35 + 114.54911999999999*_hc1[2]*_hc1[6]*_t1*_t13*_t53 - _hc1[2]*_t175*_t212 - _hc1[2]*_t242*_t243 + 38.183039999999998*_hc1[3]*_hc1[5]*_t1*_t13*_t53 + 1.5909599999999999*_hc1[5]*_hc2[0]*_t110*_t13*_t15*_t35 + 458.19647999999995*_hc1[5]*_hc2[0]*_t13*_t53*_t86 + 3054.6432*_hc1[5]*_t13*_t131*_t146*_t86 + 1.5909599999999999*_hc1[5]*_t13*_t15*_t152*_t153*_t86 + 229.09823999999998*_hc1[5]*_t13*_t53*_t57*_t86 + 114.54911999999999*_hc1[5]*_t13*_t53*_t86 - _hc1[8]*_t187 - _hc2[0]*_t105*_t188 - _hc2[0]*_t158*_t192 - _hc2[0]*_t240 - _hc2[0]*_t241 + 114.54911999999999*_t1*_t13*_t192*_t37*_t53 - _t104*_t218 - _t110*_t173 + 4.7728799999999998*_t13*_t15*_t192*_t37*_t56*_t57 + 4.7728799999999998*_t13*_t15*_t192*_t64 + 1.5909599999999999*_t13*_t15*(0.6e1*_hc1[1]*_hc1[2]*_hc1[5]*_hc2[0]*_t101 + 0.6e1*_hc1[6]*_hc2[0]*_t101*_t37 + _hc1[8]*_hc2[0]*_t35 - _t107*_t220 - _t107*_t235 - _t221*_t62 - _t244*_t253) - _t138*_t246 - _t156*_t175*_t61 - _t157*_t244 - _t158*_t190 - _t161*_t175*_t64 - _t175*_t252 - _t220*_t96 - _t240 - _t241 - _t244*_t245 - _t244*_t247 - _t244*_t248 - _t249*_t37 - _t250*_t37 - _t250*_t43 - _t251*_t252) + _t170*_t225*_t48 - _t171*(_hc1[8]*_t169 + (0.27e2 / 0.50e2)*_t220 + (0.9e1 / 0.50e2)*_t221 + (0.27e2 / 0.50e2)*_t235) - 0.25e2 / 0.78732e5*_t177*_t74 - _t181*_t225 - _t182*_t77 + _t183*_t231*_t94 + _t186*_t77 + (0.25e2 / 0.78732e5)*_t196*_t71 - _t200*_t81 + (0.73e2 / 0.750e3)*_t204*_t37 + _t204*_t81 - 0.73e2 / 0.135e3*_t205*_t44 + _t206*_t81 + 0.66120428848511792*_t220 + 0.2204014294950393*_t221 - _t223*_t71 - _t226*_t83 + _t227*_t87 + _t227*_t88 - _t228*_t93 + _t229*_t95 - _t230*_t82 + _t232*_t83 - _t233*_t234 - _t233*_t239 + _t236*_t94 - _t237*_t87 - _t237*_t88 + (0.1971e4 / 0.125000e6)*_t238*_t92;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = (0.292e3 / 0.2025e4)*((_hc0[5]) * (_hc0[5])) - _hc0[9]*_t12 + _hc0[9]*_t24 - _hc3[5]*_t255 + _t167*_t266 + _t168 - _t171*_t258 + _t174*_t260 - _t181*_t259 + 0.00087861164062499994*_t2*x2 + 0.2204014294950393*_t254 - _t256*_t8 + _t257*_t40*_t42 - _t261*_t262;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[10] + (0.73e2 / 0.750e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t170*_t261*_t89 + (0.73e2 / 0.2250e4)*_hc0[0]*_hc1[0]*_hc1[1]*_t258*_t47 + (0.292e3 / 0.2025e4)*_hc0[1]*_hc0[9] - _hc0[10]*_t12 + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[6] + (0.73e2 / 0.1125e4)*_hc0[5]*_hc1[0]*_hc1[1]*_t170*_t47 + 0.44080285899007859*_hc1[5]*_hc1[6] + (0.25e2 / 0.118098e6)*_hc3[1]*_hc3[5]*_t3*_t39*_t4*x2 + (0.25e2 / 0.472392e6)*_hc3[1]*_hc3[9]*_t3*_t39*_t4*_t7 - _hc3[1]*_t267 - _hc3[1]*_t269 - _hc3[10]*_t27 + (0.25e2 / 0.236196e6)*_hc3[5]*_hc3[6]*_t3*_t39*_t4*_t7 - _hc3[6]*_t255 + (0.1e1 / 0.12e2)*_t18*_t19*_t193 + (0.1e1 / 0.24e2)*_t18*_t19*_t281*x2 - _t181*_t203 - _t184*_t276 - _t200*_t259 - _t204*_t274 - _t262*_t275 - 0.73e2 / 0.1125e4*_t270*_t78 - _t272*_t28 - _t273*_t44;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = (0.584e3 / 0.2025e4)*_hc0[1]*_hc0[10] - _hc0[11]*_t12 + _hc0[11]*_t24 + (0.292e3 / 0.2025e4)*_hc0[2]*_hc0[9] + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[7] + (0.584e3 / 0.2025e4)*((_hc0[6]) * (_hc0[6])) - _hc0[9]*_t201 + 0.44080285899007859*_hc1[5]*_hc1[7] + _hc3[1]*_hc3[10]*_t197 - _hc3[11]*_t27 + (0.25e2 / 0.118098e6)*_hc3[2]*_hc3[5]*_t196 + _hc3[2]*_hc3[9]*_t40*_t42 - _hc3[2]*_t267 - _hc3[2]*_t269 + _hc3[5]*_hc3[7]*_t197 + ((_hc3[6]) * (_hc3[6]))*_t197 - _hc3[7]*_t255 - _hc3[9]*_t117*_t76 - _t115*_t222*_t283 + _t116*_t257*_t38 - _t120*_t270 + _t123*_t170*_t229 + _t123*_t183*_t202 + _t127*_t175*_t251 - _t136*_t291 - _t137*_t170*_t228 + _t167*(305.46431999999999*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_hc2[0]*_t13*_t53 + 458.19647999999995*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_t13*_t53 + 76.366079999999997*_hc1[0]*_hc1[2]*_hc2[0]*_t13*_t254*_t53 + 114.54911999999999*_hc1[0]*_hc1[2]*_t13*_t254*_t53 + 152.73215999999999*_hc1[1]*_hc1[5]*_t1*_t13*_t192*_t53 + 3.1819199999999999*_hc1[1]*_hc1[5]*_t13*_t15*_t280*_t56*_t57 + 3.1819199999999999*_hc1[1]*_hc2[0]*_t13*_t15*_t279*_t35 - _hc1[2]*_t277 + 76.366079999999997*_hc1[5]*_hc1[7]*_t1*_t13*_t53 + 1.5909599999999999*_hc1[5]*_hc2[0]*_t13*_t15*_t35*(-_t165*_t194 + 0.2e1*_t214 - 0.2e1*_t216 + 0.4e1*_t217) - _hc1[6]*_t103*_t140*_t175 - _hc1[6]*_t150*_t243 + 6.3638399999999997*_hc2[0]*_t13*_t254*_t32*_t37*_t56 + 420.01343999999995*_hc2[0]*_t13*_t254*_t37*_t53 - _hc2[0]*_t150*_t293 + 38.183039999999998*_t1*_t13*_t254*_t53*_t64 + 76.366079999999997*_t1*_t13*_t282*_t53 - _t102*_t154*_t294 + 3054.6432*_t13*_t131*_t146*_t254*_t37 + 1.5909599999999999*_t13*_t15*_t152*_t153*_t254*_t37 + 1.5909599999999999*_t13*_t15*_t192*_t280 + 1.5909599999999999*_t13*_t15*_t254*_t56*_t57*_t64 + 1.5909599999999999*_t13*_t15*(0.8e1*_hc1[1]*_hc1[5]*_hc1[6]*_hc2[0]*_t101 + 0.2e1*_hc1[2]*_hc2[0]*_t101*_t254 - _t215*_t282 - _t215*_t286 - _t253*_t294) + 229.09823999999998*_t13*_t254*_t37*_t53*_t57 + 114.54911999999999*_t13*_t254*_t37*_t53 - _t140*_t294*_t58 - _t145*_t293 - _t157*_t294 - _t159*_t263 - _t161*_t175*_t192 - _t172*_t218*_t51 - 50.910719999999998*_t175*_t190*_t33 - _t175*_t295 - _t189*_t280 - _t251*_t295 - _t254*_t62*_t65 - _t263*_t61 - _t263*_t64 - _t264*_t64 - _t279*_t28*_t51 - _t282*_t51 - _t286*_t51 - _t286*_t52) + _t170*_t288*_t43 - _t171*((0.9e1 / 0.25e2)*_t282 + (0.9e1 / 0.25e2)*_t286) - 0.25e2 / 0.39366e5*_t177*_t199 - 0.146e3 / 0.405e3*_t181*_t205 - 0.292e3 / 0.405e3*_t183*_t200 + (0.25e2 / 0.59049e5)*_t196*_t283 - _t203*_t276 - _t203*_t289 + _t205*_t262 + _t207*_t288 + _t208*_t231*_t275 + _t208*_t261*_t81 + _t219*_t260 - _t226*_t259 - _t232*_t274 + _t234*_t290 + _t236*_t292 - 0.219e3 / 0.2500e4*_t238*_t261*_t49 + _t239*_t290 + _t258*_t45*_t94 - _t258*_t90*_t95 - _t259*_t275*_t94 - _t272*_t43 - _t273*_t82 + 0.44080285899007859*_t282 - _t284*_t45 + _t285*_t50 + _t287*_t37 + _t287*_t43 + (0.25e2 / 0.236196e6)*_t41;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[12] - _hc0[12]*_t12 + (0.292e3 / 0.675e3)*_hc0[5]*_hc0[9] - _hc3[12]*_t27 + (0.25e2 / 0.157464e6)*_hc3[5]*_hc3[9]*_t3*_t39*_t4*_t7 - _hc3[5]*_t296 - _hc3[9]*_t297 + (0.1e1 / 0.8e1)*_t18*_t19*_t266 + (0.1e1 / 0.24e2)*_t18*_t19*_t314*x2 - _t181*_t300 + 0.00087861164062499994*_t2 + (0.25e2 / 0.78732e5)*_t257*_t3*_t39*_t4*x2 - _t262*_t302 - _t271*_t301 - _t291*_t309 - _t299*_t76 - _t301*_t305 - _t303*_t304;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[13] + (0.73e2 / 0.450e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t133*_t170*_t261*_t308 + (0.73e2 / 0.750e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t170*_t302*_t89 + (0.73e2 / 0.375e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t258*_t261*_t89 + (0.73e2 / 0.1125e4)*_hc0[0]*_hc1[5]*_hc1[6]*_t170*_t47 + (0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + (0.292e3 / 0.675e3)*_hc0[10]*_hc0[5] - _hc0[13]*_t12 + (0.73e2 / 0.250e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t170*_t261*_t89 + (0.73e2 / 0.750e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t258*_t47 + (0.292e3 / 0.675e3)*_hc0[6]*_hc0[9] + (0.73e2 / 0.750e3)*_hc0[9]*_hc1[0]*_hc1[1]*_t170*_t47 + (0.25e2 / 0.472392e6)*_hc3[1]*_hc3[12]*_t3*_t39*_t4*_t7 + (0.25e2 / 0.78732e5)*_hc3[1]*_hc3[5]*_t3*_t39*_t4 - _hc3[1]*_hc3[9]*_t223 + (0.25e2 / 0.78732e5)*_hc3[1]*_hc3[9]*_t3*_t39*_t4*x2 + (0.25e2 / 0.39366e5)*_hc3[1]*_t114*_t298*_t3*_t4*_t7 - _hc3[1]*_t177*_t315 + (0.25e2 / 0.157464e6)*_hc3[10]*_hc3[5]*_t3*_t39*_t4*_t7 - _hc3[10]*_t297 - _hc3[13]*_t27 + (0.25e2 / 0.39366e5)*_hc3[5]*_hc3[6]*_t3*_t39*_t4*x2 + (0.25e2 / 0.157464e6)*_hc3[6]*_hc3[9]*_t3*_t39*_t4*_t7 - _hc3[6]*_t296 - _t135*_t318 + (0.1e1 / 0.8e1)*_t18*_t19*_t281 + (0.1e1 / 0.24e2)*_t18*_t19*x2*(_hc1[1]*_t311 + _hc1[5]*_t164*(0.4e1*_hc1[1]*_hc2[0]*_t101*_t254 - _t165*_t270) + _hc1[5]*_t17*_t279*_t60 + _hc2[0]*_t148*_t320 - _hc2[0]*_t280*_t324 + _t1*_t142*_t192*_t254 - _t102*_t153*_t313*_t321 + _t148*_t321*_t57 - _t151*_t322 + _t155*_t321 - _t157*_t321 + _t162*_t321*_t325 + _t17*(0.6e1*_hc1[6]*_t108*_t254 - _t253*_t321) - _t172*_t279*_t96 - _t190*_t324 - _t192*_t254*_t313*_t62 - _t245*_t321 - _t246*_t254*_t91 - _t249*_t254 - _t250*_t254 + _t265*_t58*(-_t107*_t175 + 0.3e1*_t190) + _t319*_t320 + _t319*_t322 + _t321*_t323 + _t321*_t34*_t62) - 0.73e2 / 0.375e3*_t181*_t270 - _t184*_t275*_t309 - _t184*_t302*_t94 - _t200*_t300 - _t202*_t275*_t301 - 0.73e2 / 0.405e3*_t204*_t302 - _t224*_t268*_t75 - _t229*_t261*_t301 - _t230*_t271 - _t230*_t305 - _t234*_t274*_t308 - 0.146e3 / 0.1125e4*_t270*_t304 - _t276*_t303 - 0.73e2 / 0.2250e4*_t28*_t316 - _t284*_t301 - _t289*_t303 - _t317*(-_hc1[6]*_t306 - 0.27e2 / 0.50e2*_t175);
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[14] + (0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] - _hc0[14]*_t12 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) + (0.25e2 / 0.118098e6)*_hc3[12]*_hc3[5]*_t3*_t39*_t4*_t7 - 0.25e2 / 0.118098e6*_hc3[12]*_t178 - _hc3[14]*_t27 + (0.25e2 / 0.39366e5)*((_hc3[5]) * (_hc3[5]) * (_hc3[5]) * (_hc3[5]))*_t114*_t3*_t4*_t7 + (0.25e2 / 0.19683e5)*_hc3[5]*_hc3[9]*_t3*_t39*_t4*x2 + (0.25e2 / 0.157464e6)*((_hc3[9]) * (_hc3[9]))*_t3*_t39*_t4*_t7 - _hc3[9]*_t315*_t75 - _t134*_t318*(-0.9e1 / 0.10e2*_t172 - 0.5e1 / 0.1152e4*_t177) - 0.146e3 / 0.135e3*_t170*_t261*_t285 - 0.25e2 / 0.19683e5*_t177*_t299 + (0.1e1 / 0.6e1)*_t18*_t19*_t314 + (0.1e1 / 0.24e2)*_t18*_t19*x2*(_hc2[0]*_t328 - _hc2[0]*_t330 - _t102*_t330 + _t142*_t327 + _t155*_t327 - _t157*_t327 - _t245*_t327 - _t247*_t327 + _t248*_t327 + _t323*_t327 + 17.50056*_t325*_t329 - _t327*_t51*_t62 + _t328*_t57) - _t202*_t302*_t326 - _t228*_t261*_t308*_t326 - 0.25e2 / 0.78732e5*_t256 + (0.25e2 / 0.39366e5)*_t257*_t3*_t39*_t4 - 0.146e3 / 0.135e3*_t258*_t271 - 0.584e3 / 0.405e3*_t258*_t305 - _t259*_t302*_t309 - _t292*_t300*_t308 - _t300*_t302*_t48 - _t316*_t326 - _t317*(-0.27e2 / 0.50e2*_t254 - _t307);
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

GPU_DEVICE_FUNCTION static inline void sa_f_pf(const xc_func_type *p, double x2, double u, double t, double *out) {

  double _hc0[15];
  tpss_fx_pf(p, x2, t, _hc0);
  double _hc1[15];
  tpss_kappa_pf(p, x2, t, _hc1);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc0[0]*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc1[0]*_t2;
  const double _t5 = (0.1e1 / (_t1 * _t1));
  const double _t6 = _hc0[0]*_t5;
  const double _t7 = -_hc0[1] - _hc1[1];
  const double _t8 = _hc1[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.2e1*_hc0[1];
  const double _t10 = _hc1[1]*_t2;
  const double _t11 = -_hc0[2] - _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc1[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = 0.2e1*_hc1[1];
  const double _t14 = _t6*_t7;
  const double _t15 = _t5*_t8;
  const double _t16 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t17 = _hc0[0]*_t16;
  const double _t18 = -_t13 - _t9;
  const double _t19 = _t18*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = 0.3e1*_hc0[1];
  const double _t21 = _hc1[2]*_t2;
  const double _t22 = 0.3e1*_hc1[1];
  const double _t23 = _t2*_t22;
  const double _t24 = -_hc0[3] - _hc1[3];
  const double _t25 = _t11*_t6;
  const double _t26 = 0.3e1*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _hc1[0]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _t11*_t27;
  const double _t29 = 0.6e1*_t7;
  const double _t30 = _hc1[1]*_t5;
  const double _t31 = _hc0[1]*_t30;
  const double _t32 = 0.3e1*_hc0[2];
  const double _t33 = 0.2e1*_hc0[2];
  const double _t34 = 0.2e1*_hc1[2];
  const double _t35 = -_t33 - _t34;
  const double _t36 = _t17*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _t17*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc1[0]*_t37;
  const double _t39 = 0.2e1*_t38;
  const double _t40 = _t37*_t7;
  const double _t41 = _t16*_t19;
  const double _t42 = -_t20 - _t22;
  const double _t43 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t44 = _hc0[0]*_t43;
  const double _t45 = _t19*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 0.4e1*_hc0[1];
  const double _t47 = 0.6e1*_hc0[2];
  const double _t48 = 0.4e1*_hc1[1];
  const double _t49 = _hc1[2]*_t5;
  const double _t50 = 0.12e2*_t7;
  const double _t51 = _hc0[1]*_t50;
  const double _t52 = -0.2e1*_hc0[3] - 0.2e1*_hc1[3];
  const double _t53 = _hc1[0]*_t11;
  const double _t54 = _t17*_t35;
  const double _t55 = 0.3e1*_t54;
  const double _t56 = _t11*_t37;
  const double _t57 = _t48*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _t16*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _t53*_t58;
  const double _t60 = _t35*_t8;
  const double _t61 = _t16*_t46;
  const double _t62 = _hc1[1]*_t58;
  const double _t63 = -_t26 - _t32;
  const double _t64 = _t42*_t44;
  const double _t65 = _t18*_t64;
  const double _t66 = 0.3e1*_t65;
  const double _t67 = _t19*_t42;
  const double _t68 = _t43*_t67;
  const double _t69 = _hc0[0]/pow(_t1, 0.5e1);
  const double _t70 = _t69*(-_t46 - _t48);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t71 = -_hc0[5] - _hc1[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _hc1[5]*_t2;
  const double _t73 = _hc0[5]*_t2;
  const double _t74 = -_hc0[6] - _hc1[6];
  const double _t75 = _t6*_t71;
  const double _t76 = _hc1[5]*_t6;
  const double _t77 = _hc0[1]*_t71;
  const double _t78 = _hc1[0]*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = _hc1[6]*_t2;
  const double _t80 = _hc0[6]*_t2;
  const double _t81 = -_hc0[7] - _hc1[7];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t82 = _t27*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _hc0[5]*_t27;
  const double _t84 = _t6*_t74;
  const double _t85 = 0.2e1*_hc1[6];
  const double _t86 = _t27*_t74;
  const double _t87 = _t71*_t9;
  const double _t88 = _t5*_t7;
  const double _t89 = _hc1[5]*_t88;
  const double _t90 = _hc0[5]*_t88;
  const double _t91 = 0.2e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t92 = _t17*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = _hc1[5]*_t7;
  const double _t94 = _hc0[5]*_t16;
  const double _t95 = _hc1[0]*_t74;
  const double _t96 = 0.2e1*_t95;
  const double _t97 = _t37*_t71;
  const double _t98 = _t58*_t78;
  const double _t99 = _t44*_t78;
  const double _t100 = _t18*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t101 = _hc1[7]*_t2;
  const double _t102 = _t6*_t81;
  const double _t103 = 0.3e1*_hc1[6];
  const double _t104 = _t27*_t81;
  const double _t105 = 0.6e1*_t74;
  const double _t106 = _t20*_t71;
  const double _t107 = _t11*_t5;
  const double _t108 = _hc1[5]*_t107;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _t5*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = _t109*_t22;
  const double _t111 = _hc0[5]*_t22;
  const double _t112 = 0.3e1*_hc0[6];
  const double _t113 = _hc1[0]*_t81;
  const double _t114 = _t54*_t71;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = 0.2e1*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _t16*_t78;
  const double _t117 = _t116*_t35;
  const double _t118 = _t58*_t93;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t119 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = _t18*_t94;
  const double _t121 = _t42*_t99;
  const double _t122 = 0.2e1*_t121;
  const double _t123 = _t22*_t71;
  const double _t124 = _t42*_t78;
  const double _t125 = _t124*_t18;
  const double _t126 = _t125*_t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t127 = -_hc0[9] - _hc1[9];
  const double _t128 = -_t115 - _t119;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = _hc1[9]*_t2;
  const double _t130 = _hc0[9]*_t2;
  const double _t131 = -_hc0[10] - _hc1[10];
  const double _t132 = _t127*_t6;
  const double _t133 = _hc1[9]*_t6;
  const double _t134 = _t127*_t27;
  const double _t135 = _hc1[5]*_t5;
  const double _t136 = _hc0[5]*_t109;
  const double _t137 = _hc1[0]*_t127;
  const double _t138 = _t128*_t17;
  const double _t139 = -_t85 - _t91;
  const double _t140 = _t138*_t71;
  const double _t141 = _t128*_t16;
  const double _t142 = _hc1[0]*_t77;
  const double _t143 = _t128*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = _hc1[10]*_t2;
  const double _t145 = _hc0[10]*_t2;
  const double _t146 = 0.4e1*_hc0[6];
  const double _t147 = _t131*_t6;
  const double _t148 = 0.2e1*_hc1[10];
  const double _t149 = 0.4e1*_hc1[6];
  const double _t150 = 0.2e1*_hc1[7];
  const double _t151 = _t131*_t27;
  const double _t152 = _hc1[9]*_t88;
  const double _t153 = 0.2e1*_hc0[10];
  const double _t154 = _hc1[5]*_t109;
  const double _t155 = 0.4e1*_hc0[5];
  const double _t156 = 0.4e1*_hc1[5];
  const double _t157 = 0.2e1*_hc0[7];
  const double _t158 = _hc0[9]*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t159 = _t141*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = _t139*_t17;
  const double _t161 = _t127*_t37;
  const double _t162 = _t13*_t138;
  const double _t163 = _t160*_t71;
  const double _t164 = _t137*_t58;
  const double _t165 = _t141*_t9;
  const double _t166 = _t116*_t139;
  const double _t167 = _hc1[5]*_t71;
  const double _t168 = _t128*_t64;
  const double _t169 = _t168*_t71;
  const double _t170 = _t124*_t128;
  const double _t171 = _t170*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = 0.3e1*_hc0[5];
  const double _t173 = 0.3e1*_hc1[5];
  const double _t174 = -_hc0[12] - _hc1[12];
  const double _t175 = 0.3e1*_hc1[9];
  const double _t176 = 0.6e1*_t136;
  const double _t177 = 0.3e1*_hc0[9];
  const double _t178 = -0.2e1*_hc0[9] - 0.2e1*_hc1[9];
  const double _t179 = 0.2e1*_t138;
  const double _t180 = -_t172 - _t173;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t181 = _hc1[12]*_t2;
  const double _t182 = _t174*_t6;
  const double _t183 = _t174*_t27;
  const double _t184 = _t127*_t135;
  const double _t185 = _t17*_t178;
  const double _t186 = _hc1[1]*_t71;
  const double _t187 = _t16*_t178;
  const double _t188 = 0.2e1*_t137;
  const double _t189 = _t128*_t94;
  const double _t190 = _t128*_t180;
  const double _t191 = _t190*_t44;
  const double _t192 = _t180*_t99;
  const double _t193 = _t190*_t43;
  const double _t194 = _t190*_t78;
  const double _t195 = 0.6e1*_hc0[9];
  const double _t196 = 0.6e1*_hc1[9];
  const double _t197 = 0.3e1*_t137;
  const double _t198 = _t156*_t71;
  const double _t199 = _t155*_t78;
#endif

  const double f = _hc1[0]*_t3 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t4 + _hc1[1]*_t3 + _t6*_t8;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t4 + _hc1[2]*_t3 + _t10*_t9 + _t11*_t12 + _t13*_t14 + _t15*_t9 + _t17*_t19;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[2]*_t23 + _hc0[3]*_t4 + _hc1[3]*_t3 + _t11*_t39 + _t12*_t24 + _t14*_t26 + _t15*_t32 + _t20*_t21 + _t20*_t28 + _t20*_t41 + _t22*_t25 + _t22*_t40 + _t29*_t31 + _t35*_t36 + _t42*_t45;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.8e1*_hc0[1]*_t59 + _hc0[2]*_t30*_t50 + 0.4e1*_hc0[3]*_t15 + _hc0[3]*_t2*_t48 + _hc0[4]*_t4 + 0.8e1*_hc1[1]*_t56 + 0.6e1*_hc1[2]*_t25 + _hc1[2]*_t29*_t37 + 0.4e1*_hc1[3]*_t14 + _hc1[3]*_t2*_t46 + _hc1[4]*_t3 + 0.12e2*_t11*_t31 + _t12*(-_hc0[4] - _hc1[4]) + _t21*_t47 + _t24*_t27*_t46 + 0.3e1*_t24*_t38 + _t24*_t48*_t6 + _t28*_t47 + _t36*_t52 + _t41*_t47 + _t45*_t63 + _t46*_t68 + _t49*_t51 + _t51*_t62 + _t53*_t55 + _t53*_t66 + _t54*_t57 + _t57*_t65 + _t60*_t61 + 0.2e1*_t60*_t64 + _t67*_t70;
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
  const double df_dx2 = _hc0[5]*_t4 + _hc1[5]*_t3 + _t12*_t71;
  out[15] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _hc0[1]*_t72 + _hc0[5]*_t15 + _hc0[6]*_t4 + _hc1[1]*_t73 + _hc1[1]*_t75 + _hc1[6]*_t3 + _t12*_t74 + _t27*_t77 + _t37*_t78 + _t7*_t76;
  out[16] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _hc0[2]*_t72 + _hc0[2]*_t82 + _hc0[7]*_t4 + _hc1[2]*_t73 + _hc1[2]*_t75 + _hc1[7]*_t3 + _t100*_t42 + _t11*_t76 + _t11*_t83 + _t12*_t81 + _t13*_t80 + _t13*_t84 + _t13*_t90 + _t13*_t97 + _t14*_t85 + _t15*_t91 + _t19*_t94 + _t30*_t87 + _t35*_t92 + _t37*_t93 + _t37*_t96 + _t79*_t9 + _t86*_t9 + _t89*_t9 + _t9*_t98;
  out[17] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = _hc0[1]*_hc1[0]*_t105*_t58 + _hc0[1]*_hc1[6]*_t29*_t5 + _hc0[2]*_t110 + _hc0[3]*_t72 + _hc0[3]*_t82 + _hc0[5]*_t68 + _hc0[6]*_t29*_t30 + 0.3e1*_hc0[7]*_t15 + _hc0[7]*_t23 + _hc0[8]*_t4 + _hc1[1]*_t105*_t37 + _hc1[3]*_t73 + _hc1[3]*_t75 + 0.3e1*_hc1[7]*_t14 + _hc1[8]*_t3 + _t100*_t63 + _t101*_t20 + _t102*_t22 + _t103*_t25 + _t103*_t40 + _t104*_t20 + _t105*_t31 + _t106*_t49 + _t107*_t111 + _t108*_t20 + _t112*_t28 + _t112*_t41 + 0.3e1*_t113*_t37 + _t114*_t22 + _t115*_t56 + _t117*_t20 + _t118*_t20 + _t119*_t59 + _t12*(-_hc0[8] - _hc1[8]) + _t120*_t22*_t7 + _t122*_t35 + _t123*_t65 + _t125*_t70 + _t126*_t20 + _t24*_t76 + _t24*_t83 + _t26*_t80 + _t26*_t84 + _t26*_t90 + _t26*_t97 + _t32*_t79 + _t32*_t86 + _t32*_t89 + _t32*_t98 + _t52*_t92 + _t54*_t93 + _t55*_t95 + _t60*_t94 + 0.6e1*_t62*_t77 + _t65*_t93 + _t66*_t95;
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
  const double d2f_dx22 = _hc0[9]*_t4 + _hc1[9]*_t3 + _t115*_t75 + _t119*_t72 + _t119*_t82 + _t12*_t127 + _t128*_t92;
  out[25] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _hc0[1]*_t129 + _hc0[1]*_t134 + _hc0[10]*_t4 + _hc0[9]*_t15 + _hc1[1]*_t130 + _hc1[1]*_t132 + _hc1[1]*_t140 + _hc1[10]*_t3 + _t115*_t80 + _t115*_t84 + _t115*_t97 + _t119*_t79 + _t119*_t86 + _t119*_t89 + _t119*_t98 + _t12*_t131 + _t13*_t136 + _t133*_t7 + _t135*_t87 + _t137*_t37 + _t138*_t95 + _t139*_t92 + _t141*_t142 + _t143*_t42 + _t75*_t85 + _t82*_t91;
  out[26] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = _hc0[11]*_t4 + _hc0[2]*_t129 + _hc0[2]*_t134 + _hc0[2]*_t159 + _hc0[5]*_t48*_t5*_t74 + _hc0[6]*_t109*_t48 + _hc0[6]*_t156*_t88 + _hc0[7]*_t115*_t2 + _hc0[9]*_t28 + _hc0[9]*_t41 + _hc1[1]*_t141*_t87 + _hc1[11]*_t3 + _hc1[2]*_t130 + _hc1[2]*_t132 + _hc1[2]*_t140 + _hc1[6]*_t109*_t46 + _hc1[6]*_t155*_t88 + _hc1[9]*_t40 + _t101*_t119 + _t102*_t115 + _t104*_t119 + _t108*_t119 + _t11*_t133 + _t113*_t138 + _t114*_t115 + _t115*_t65*_t71 + _t117*_t119 + _t118*_t119 + _t119*_t126 + _t12*(-_hc0[11] - _hc1[11]) + _t120*_t48*_t71 + _t122*_t139 + _t127*_t30*_t9 + _t13*_t145 + _t13*_t147 + _t13*_t158 + _t13*_t161 + _t13*_t163 + _t13*_t169 + _t131*_t39 + _t135*_t46*_t74 + _t136*_t34 + _t137*_t54 + _t137*_t65 + _t14*_t148 + _t143*_t63 + _t144*_t9 + _t146*_t79 + _t146*_t86 + _t146*_t98 + _t149*_t84 + _t149*_t97 + _t15*_t153 + _t150*_t75 + _t151*_t9 + _t152*_t9 + _t154*_t33 + _t155*_t58*_t95 + _t156*_t37*_t74 + _t157*_t82 + _t160*_t96 + _t162*_t74 + _t164*_t9 + _t165*_t95 + _t166*_t9 + _t167*_t18*_t61 + _t168*_t96 + _t170*_t70 + _t171*_t9 + _t92*(-_t150 - _t157);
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
  const double d3f_dx23 = _hc0[12]*_t4 + _hc1[12]*_t3 + _hc1[5]*_t176 + _t12*_t174 + _t129*_t172 + _t130*_t173 + _t132*_t173 + _t134*_t172 + _t137*_t179 + _t140*_t173 + _t143*_t180 + _t159*_t172 + _t175*_t75 + _t177*_t82 + _t178*_t92;
  out[31] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = _hc0[1]*_t181 + _hc0[1]*_t183 + 0.3e1*_hc0[10]*_t82 + _hc0[12]*_t10 + _hc0[12]*_t15 + _hc0[13]*_t4 + _hc0[5]*_t105*_t135 + 0.6e1*_hc0[6]*_t154 + _hc0[9]*_t110 + _hc1[0]*_t131*_t179 + _hc1[1]*_t182 + 0.3e1*_hc1[10]*_t75 + _hc1[12]*_t14 + _hc1[13]*_t3 + _hc1[5]*_t106*_t141 + _hc1[6]*_t176 + _hc1[9]*_t106*_t5 + _t103*_t130 + _t103*_t132 + _t103*_t140 + _t111*_t127*_t5 + _t112*_t129 + _t112*_t134 + _t112*_t159 + _t12*(-_hc0[13] - _hc1[13]) + 0.6e1*_t120*_t167 + _t121*_t178 + _t123*_t189 + _t127*_t162 + _t137*_t165 + _t138*_t173*_t74 + _t139*_t192 + _t141*_t172*_t95 + _t142*_t187 + _t142*_t193 + _t143*(-_t103 - _t112) + _t144*_t172 + _t145*_t173 + _t147*_t173 + _t151*_t172 + _t152*_t172 + _t158*_t173 + _t160*_t188 + _t161*_t173 + _t163*_t173 + _t164*_t172 + _t166*_t172 + _t168*_t188 + _t169*_t173 + _t171*_t172 + _t174*_t38 + _t175*_t84 + _t175*_t97 + _t177*_t86 + _t177*_t98 + _t184*_t20 + _t185*_t186 + _t185*_t95 + _t186*_t191 + _t191*_t95 + _t194*_t70 + _t92*(-_t148 - _t153);
  out[32] = d4f_dx23_dt;
  const double d4f_dx23_du = 0;
  out[33] = d4f_dx23_du;
  const double d4f_dx24 = _hc0[12]*_t156*_t2 + 0.4e1*_hc0[12]*_t82 + _hc0[14]*_t4 + 0.12e2*_hc0[5]*_t184 + 0.12e2*_hc0[9]*_t154 + 0.3e1*_hc1[0]*_t138*_t174 + 0.4e1*_hc1[12]*_t75 + _hc1[14]*_t3 + 0.8e1*_hc1[5]*_t127*_t138 + 0.12e2*_hc1[9]*_t136 + _t12*(-_hc0[14] - _hc1[14]) + _t129*_t195 + _t132*_t196 + _t134*_t195 + 0.8e1*_t137*_t189 + _t140*_t196 + _t143*(-_t175 - _t177) + _t155*_t181 + _t155*_t183 + _t156*_t182 + _t159*_t195 + 0.12e2*_t167*_t189 + 0.2e1*_t178*_t192 + _t185*_t197 + _t185*_t198 + _t187*_t199 + _t191*_t197 + _t191*_t198 + _t193*_t199 + _t194*_t69*(-_t155 - _t156) + _t92*(-0.2e1*_hc0[12] - 0.2e1*_hc1[12]);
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
  sa_f_pf(p, _t5*sigma_ss, 0, _t6*tau_s, _hc1);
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

#define _MGGA_X_SA_TPSS_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_sa_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_sa_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_sa_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_sa_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_sa_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_sa_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_sa_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_sa_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_sa_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_sa_tpss.c"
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