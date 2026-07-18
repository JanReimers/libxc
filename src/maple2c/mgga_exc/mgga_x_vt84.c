/*
  Generated from python/mgga_exc/mgga_x_vt84.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_vt84
*/

#ifndef _MGGA_X_VT84_KERNEL_BODY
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


  const double f = 0.3e1;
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
  const double _t2 = 0.05873374479613723*_t1*x2 + 0.1e1;

  const double f = (_t2 * _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = 0.11746748959227446*_t1*_t2;
  out[1] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0.0068993055555555544*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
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


  const double f = 0.99830753927943339;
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
  const double _t14 = 2.1495099999999998*_t13;
  const double _t15 = POW_1_3(0.6e1);
  const double _t16 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t17 = _t15*_t16;
  const double _t18 = (0.1e1 / 0.24e2)*_t17;
  const double _t19 = _t18*(_t14 + 0.10e2 / 0.81e2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = 0.25059731113018552*_hc1[0];
  const double _t21 = (0.292e3 / 0.2025e4)*_hc0[0];
  const double _t22 = _hc1[0]*_hc1[1];
  const double _t23 = (0.1e1 / (_t8));
  const double _t24 = (0.73e2 / 0.2250e4)*_hc0[0];
  const double _t25 = _t23*_t24;
  const double _t26 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t27 = _t10*_t26;
  const double _t28 = 8.5980399999999992*_t27;
  const double _t29 = (0.1e1 / ((_hc1[0])));
  const double _t30 = _t18*(2.1495099999999998*_hc1[1]*_hc2[0]*_t10*_t12*_t29 - _t22*_t28);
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
  const double _t40 = 17.196079999999998*_t27;
  const double _t41 = _hc2[0]*_t40;
  const double _t42 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t43 = _t10*_t42;
  const double _t44 = 51.588239999999999*_t43;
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
  const double _t56 = 0.7517919333905565*_hc1[1];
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
  const double _t77 = 25.794119999999999*_t27;
  const double _t78 = _t61*_t77;
  const double _t79 = _t10/pow(_t11, 0.5e1);
  const double _t80 = 412.70591999999999*_t79;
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
  const double _t92 = _t18*(154.76472000000001*_hc1[0]*_hc2[0]*_t10*_t42*_t67 + 154.76472000000001*_hc1[0]*_t10*_t42*_t67 + 154.76472000000001*_hc1[1]*_hc1[2]*_t1*_t10*_t42 + 2.1495099999999998*_hc1[1]*_hc2[0]*_t10*_t12*_t29*_t53 + 2.1495099999999998*_hc1[1]*_hc2[0]*_t10*_t12*_t29*_t86 - _hc2[0]*_t78 + 2.1495099999999998*_t10*_t12*_t67*_t82*_t83 + 2.1495099999999998*_t10*_t12*_t91 - _t28*_t58 - _t49*_t81 - _t53*_t85 - _t73*_t80 - _t78 - _t81*_t84);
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
  const double _t116 = 34.392159999999997*_t27;
  const double _t117 = _t116*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = 154.76472000000001*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = _hc2[0]*_t100;
  const double _t120 = 619.05888000000004*_t43;
  const double _t121 = 2476.2355200000002*_t79;
  const double _t122 = pow(_t11, -0.6e1);
  const double _t123 = 4127.0591999999997*_t10*_t122;
  const double _t124 = 309.52944000000002*_t43;
  const double _t125 = _t100*_t46;
  const double _t126 = 1650.82368*_t79;
  const double _t127 = _t1*_t126;
  const double _t128 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t129 = (0.1e1 / (_t107));
  const double _t130 = _t129*_t14;
  const double _t131 = _t128*_t130;
  const double _t132 = 51.588239999999999*_t27;
  const double _t133 = _t116*_t45*_t83;
  const double _t134 = _t132*_t31;
  const double _t135 = _hc1[2]*_t84;
  const double _t136 = _t132*_t53;
  const double _t137 = _hc2[0]*_t31;
  const double _t138 = _t116*_t137;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t139 = 4.2990199999999996*_t13;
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
  const double _t151 = 2.1495099999999998*_hc1[5]*_hc2[0]*_t10*_t12*_t29 - _t150;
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
  const double _t189 = 154.76472000000001*_hc1[0]*_hc1[5]*_hc2[0]*_t10*_t31*_t42 + 154.76472000000001*_hc1[0]*_hc1[5]*_t10*_t31*_t42 + 103.17648*_hc1[1]*_hc1[6]*_t1*_t10*_t42 + 4.2990199999999996*_hc1[1]*_hc2[0]*_t10*_t12*_t165*_t29 + 51.588239999999999*_hc1[2]*_hc1[5]*_t1*_t10*_t42 + 2.1495099999999998*_hc1[5]*_hc2[0]*_t10*_t12*_t29*_t53 + 2.1495099999999998*_hc1[5]*_t10*_t12*_t31*_t82*_t83 - _hc1[7]*_t160 - _hc2[0]*_t179 + 2.1495099999999998*_t10*_t12*_t188 - _t150*_t53 - _t167*_t40 - _t167*_t41 - _t179 - _t180*_t181 - _t181*_t182 - _t181*_t49*_t77 - _t183*_t22;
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
  const double _t209 = 1238.1177600000001*_t79;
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
  const double _t229 = 51.588239999999999*_t1*_t10*_t220*_t42 + 2.1495099999999998*_t10*_t12*_t220*_t45*_t46 - _t226 - _t227 - _t228*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t230 = 0.50119462226037104*_hc1[5];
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
  const double _t245 = 154.76472000000001*_hc1[0]*_hc1[1]*_hc2[0]*_t10*_t220*_t42 + 154.76472000000001*_hc1[0]*_hc1[1]*_t10*_t220*_t42 + 2.1495099999999998*_hc1[1]*_t10*_t12*_t220*_t82*_t83 - _hc1[1]*_t182*_t220 - _hc1[1]*_t228*_t242 - _hc1[1]*_t241 + 103.17648*_hc1[5]*_hc1[6]*_t1*_t10*_t42 + 2.1495099999999998*_hc1[5]*_hc2[0]*_t10*_t12*_t244*_t29 + 2.1495099999999998*_t10*_t12*_t243 - _t140*_t220*_t40 - _t149*_t183 - _t232*_t40 - _t232*_t41;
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
  const double _t272 = 6.4485299999999999*_t13;
  const double _t273 = _hc2[0]*_t271 + _t139*_t269*_t89 + _t14*_t269*_t82*_t83 - _t180*_t269 - _t182*_t269 - _t242*_t269*_t272 + _t271;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t274 = _hc0[12]*_t23;
  const double _t275 = _t253*_t71;
  const double _t276 = _t253*_t267;
  const double _t277 = _hc1[1]*_t269;
  const double _t278 = _hc2[0]*_t220;
  const double _t279 = _t107*_t123;
  const double _t280 = _t27*_t277;
  const double _t281 = _t129*_t46;
  const double _t282 = (0.292e3 / 0.405e3)*_t147;
  const double _t283 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t284 = _t124*_t283;
  const double _t285 = _t13*_t283;
  const double _t286 = 12.89706*_t129*_t285;
  const double _t287 = _t27*_t283;
#endif

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - _hc0[0]*_t9 + 0.12529865556509276*_t1 + _t19*x2 + 0.0001064707647462277*_t2*(x2 * x2 * x2) + (0.25e2 / 0.944784e6)*_t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t21 - _hc0[1]*_t9 + _hc1[1]*_t20 - _t22*_t25 + _t30*x2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.292e3 / 0.2025e4)*((_hc0[1]) * (_hc0[1])) + _hc0[2]*_t21 - _hc0[2]*_t9 + _hc1[2]*_t20 - _t24*_t35 - _t25*_t32 + 0.25059731113018552*_t31 - _t33*_t34 + _t37*_t39 + _t55*x2;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[1]*_t65 + _hc0[2]*_t57 + _hc0[3]*_t21 - _hc0[3]*_t9 + _hc1[2]*_t56 + _hc1[3]*_t20 - _t25*_t58 - _t33*_t62 - _t60*_t61 - _t63*_t64 + _t66*_t68 + _t66*_t69 - _t71*_t74 + _t75*_t76 + _t92*x2;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (0.1168e4 / 0.2025e4)*_hc0[1]*_hc0[3] + (0.292e3 / 0.675e3)*((_hc0[2]) * (_hc0[2])) + _hc0[4]*_t21 - _hc0[4]*_t9 + _hc1[4]*_t20 + _t1*_t103*_t93 + _t100*_t66 + _t101*_t68 + _t101*_t69 + (0.657e3 / 0.6250e4)*_t102*_t37 - _t104*_t105 - _t105*_t115 + _t106*_t66 + (0.17739e5 / 0.6250000e7)*_t108*_t110 - 0.1971e4 / 0.156250e6*_t111*_t73 + _t112*_t113 + _t144*(_hc1[1]*_t141*(-0.6e1*_t51*_t61 + 0.2e1*_t87 + 0.4e1*_t90) + _hc2[0]*_t102*_t120 - _hc2[0]*_t117 + 206.35296*_t1*_t43*_t93 + _t100*_t118 + _t100*_t131 - _t100*_t133 + 928.58832000000007*_t102*_t43 - _t104*_t121 + _t106*_t118 + _t108*_t123 - _t115*_t121 - _t116*_t22*_t91 - _t117 + _t119*_t120 - _t119*_t127 + _t124*_t125 + _t124*_t38*_t53 - _t125*_t132*_t45 - _t134*_t135 - _t136*_t31 - _t136*_t32 - _t138*_t53 - _t138*_t86 + _t139*_t140*_t91 + _t14*(_t53 * _t53) + _t14*(0.12e2*_hc1[2]*_hc2[0]*_t31*_t82 + _hc1[4]*_hc2[0]*_t29 - _t119*_t143 - _t142*_t93 - _t88*_t94) - 103.17648*_t27*_t31*_t50 - _t28*_t95 + _t31*_t47*_t54 + _t48*_t86 + _t48*(0.3e1*_t50 - 0.3e1*_t52) + _t54*_t86 - _t77*_t94) - _t23*_t32*_t97 - _t25*_t95 - 0.146e3 / 0.375e3*_t33*_t61 - _t35*_t97 - _t58*_t96 - 0.146e3 / 0.1125e4*_t59*_t93 - _t60*_t94 + 1.0023892445207421*_t93 + 0.7517919333905565*_t94 - _t98*_t99;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _hc0[5]*_t21 - _hc0[5]*_t9 + _hc1[5]*_t20 + _t144*_t151 + _t145*x2 - _t147*_t148 + _t19 + 0.0003194122942386831*_t2*_t3;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _hc0[1]*_t153 + _hc0[6]*_t21 - _hc0[6]*_t9 + _hc1[6]*_t20 + _t144*_t166 - _t148*_t156 + 0.25059731113018552*_t152 - _t155*_t22 - _t157*_t33 + _t159*_t22 + _t30;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _hc0[1]*_t169 + _hc0[2]*_t153 - _hc0[5]*_t171 + _hc0[7]*_t21 - _hc0[7]*_t9 + _hc1[7]*_t20 + _t144*_t189 - _t148*_t175 - _t155*_t32 - _t157*_t63 + _t158*_t177 + _t159*_t32 + 0.50119462226037104*_t167 + 0.25059731113018552*_t168 - _t170*_t34 + _t172*_t39 - _t173*_t33 + _t174*_t34 + _t176*_t34 - _t178*_t76 + _t55;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = (0.292e3 / 0.675e3)*_hc0[2]*_hc0[6] + _hc0[3]*_t153 - _hc0[6]*_t65 + _hc0[7]*_t57 + _hc0[8]*_t21 - _hc0[8]*_t9 + _hc1[7]*_t56 + _hc1[8]*_t20 + _t112*_t147*_t64 + _t144*(309.52944000000002*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_hc2[0]*_t10*_t42 + 464.29416000000003*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_t10*_t42 + 309.52944000000002*_hc1[0]*_hc1[6]*_hc2[0]*_t10*_t31*_t42 + 464.29415999999998*_hc1[0]*_hc1[6]*_t10*_t31*_t42 + 154.76472000000001*_hc1[1]*_hc1[5]*_t1*_t10*_t42*_t53 + 2.1495099999999998*_hc1[1]*_hc1[5]*_t10*_t12*_t45*_t46*_t53 + 2.1495099999999998*_hc1[1]*_hc1[5]*_t10*_t12*_t45*_t46*_t86 + 154.76472000000001*_hc1[1]*_hc1[7]*_t1*_t10*_t42 + 6.4485299999999999*_hc1[1]*_hc2[0]*_t10*_t12*_t188*_t29 + 154.76472000000001*_hc1[2]*_hc1[6]*_t1*_t10*_t42 - _hc1[2]*_t152*_t182 - _hc1[2]*_t209*_t210 + 51.588239999999999*_hc1[3]*_hc1[5]*_t1*_t10*_t42 + 2.1495099999999998*_hc1[5]*_hc2[0]*_t10*_t12*_t29*_t91 + 619.05888000000004*_hc1[5]*_hc2[0]*_t10*_t42*_t67 + 4127.0591999999997*_hc1[5]*_t10*_t107*_t122*_t67 + 2.1495099999999998*_hc1[5]*_t10*_t12*_t128*_t129*_t67 + 309.52944000000002*_hc1[5]*_t10*_t42*_t46*_t67 + 154.76472000000001*_hc1[5]*_t10*_t42*_t67 - _hc1[8]*_t160 - _hc2[0]*_t116*_t152*_t53 - _hc2[0]*_t161*_t86 - _hc2[0]*_t207 - _hc2[0]*_t208 + 154.76472000000001*_t1*_t10*_t165*_t31*_t42 + 6.4485299999999999*_t10*_t12*_t165*_t31*_t45*_t46 + 6.4485299999999999*_t10*_t12*_t165*_t53 + 2.1495099999999998*_t10*_t12*(0.6e1*_hc1[1]*_hc1[2]*_hc1[5]*_hc2[0]*_t82 + 0.6e1*_hc1[6]*_hc2[0]*_t31*_t82 + _hc1[8]*_hc2[0]*_t29 - _t190*_t88 - _t191*_t51 - _t202*_t88 - _t211*_t219) - _t114*_t213 - _t132*_t137*_t165 - _t132*_t152*_t50 - _t132*_t211*_t47 - _t133*_t211 - _t134*_t163 - _t150*_t91 - _t152*_t218 - _t188*_t85 - _t190*_t77 - _t207 - _t208 - _t211*_t212 - _t211*_t214 - _t215*_t31 - _t216*_t31 - _t216*_t32 - _t217*_t218) + _t147*_t192*_t37 - _t148*(_hc1[8]*_t146 + (0.27e2 / 0.50e2)*_t190 + (0.9e1 / 0.50e2)*_t191 + (0.27e2 / 0.50e2)*_t202) - _t154*_t192 - _t155*_t58 + _t156*_t198*_t75 - _t157*_t98 + _t159*_t58 - _t170*_t62 + (0.73e2 / 0.750e3)*_t174*_t31 + _t174*_t62 - 0.73e2 / 0.135e3*_t175*_t33 + _t176*_t62 + 0.7517919333905565*_t190 + 0.25059731113018552*_t191 - _t193*_t64 + _t194*_t68 + _t194*_t69 - _t195*_t74 + _t196*_t76 - _t197*_t63 + _t199*_t64 - _t200*_t201 - _t200*_t206 + _t203*_t75 - _t204*_t68 - _t204*_t69 + (0.1971e4 / 0.125000e6)*_t205*_t73 + _t92;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = (0.292e3 / 0.2025e4)*((_hc0[5]) * (_hc0[5])) + _hc0[9]*_t21 - _hc0[9]*_t9 + _t144*_t229 + _t145 - _t148*_t221 + _t151*_t223 - _t154*_t222 + 0.0006388245884773662*_t2*x2 + 0.25059731113018552*_t220 - _t224*_t225;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _hc0[1]*_t231 + _hc0[10]*_t21 - _hc0[10]*_t9 + _hc0[5]*_t169 + _hc1[6]*_t230 + _t144*_t245 + _t147*_t172*_t34 - _t154*_t173 - _t157*_t239 + _t166*_t223 - _t170*_t222 - _t174*_t237 - _t22*_t234 + _t22*_t236 - _t225*_t238 - 0.73e2 / 0.1125e4*_t232*_t59 - _t235*_t33 + _t240*_t64;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = (0.584e3 / 0.2025e4)*_hc0[1]*_hc0[10] + _hc0[11]*_t21 - _hc0[11]*_t9 + _hc0[2]*_t231 + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[7] + (0.584e3 / 0.2025e4)*((_hc0[6]) * (_hc0[6])) - _hc0[9]*_t171 + _hc1[7]*_t230 + _t103*_t152*_t217 - _t112*_t253 - _t113*_t147*_t195 + _t144*(412.70591999999999*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_hc2[0]*_t10*_t42 + 619.05888000000004*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_t10*_t42 + 103.17648*_hc1[0]*_hc1[2]*_hc2[0]*_t10*_t220*_t42 + 154.76472000000001*_hc1[0]*_hc1[2]*_t10*_t220*_t42 + 206.35296*_hc1[1]*_hc1[5]*_t1*_t10*_t165*_t42 + 4.2990199999999996*_hc1[1]*_hc1[5]*_t10*_t12*_t244*_t45*_t46 + 4.2990199999999996*_hc1[1]*_hc2[0]*_t10*_t12*_t243*_t29 - _hc1[2]*_t241 + 103.17648*_hc1[5]*_hc1[7]*_t1*_t10*_t42 + 2.1495099999999998*_hc1[5]*_hc2[0]*_t10*_t12*_t29*(-_t142*_t167 + 0.2e1*_t184 - 0.2e1*_t186 + 0.4e1*_t187) - _hc1[6]*_t116*_t152*_t84 - _hc1[6]*_t126*_t210 + 8.5980399999999992*_hc2[0]*_t10*_t220*_t26*_t31*_t45 + 567.47064*_hc2[0]*_t10*_t220*_t31*_t42 - _hc2[0]*_t126*_t255 - _hc2[0]*_t258 + 51.588239999999999*_t1*_t10*_t220*_t42*_t53 + 103.17648*_t1*_t10*_t246*_t42 + 4127.0591999999997*_t10*_t107*_t122*_t220*_t31 + 2.1495099999999998*_t10*_t12*_t128*_t129*_t220*_t31 + 2.1495099999999998*_t10*_t12*_t165*_t244 + 2.1495099999999998*_t10*_t12*_t220*_t45*_t46*_t53 + 2.1495099999999998*_t10*_t12*(0.8e1*_hc1[1]*_hc1[5]*_hc1[6]*_hc2[0]*_t82 + 0.2e1*_hc1[2]*_hc2[0]*_t220*_t82 - _t185*_t246 - _t185*_t249 - _t219*_t256) + 309.52944000000002*_t10*_t220*_t31*_t42*_t46 + 154.76472000000001*_t10*_t220*_t31*_t42 - _t116*_t256*_t47 - _t121*_t255 - _t130*_t256*_t83 - _t133*_t256 - _t135*_t226 - _t149*_t188*_t40 - 68.784319999999994*_t152*_t163*_t27 - _t162*_t244 - _t217*_t257 - _t22*_t243*_t40 - _t220*_t51*_t54 - _t226*_t50 - _t226*_t53 - _t227*_t53 - _t246*_t40 - _t249*_t40 - _t249*_t41 - _t258) + _t147*_t196*_t99 + _t147*_t250*_t32 - _t148*((0.9e1 / 0.25e2)*_t246 + (0.9e1 / 0.25e2)*_t249) - 0.146e3 / 0.405e3*_t154*_t175 - 0.292e3 / 0.405e3*_t156*_t170 + _t156*_t172*_t99 - _t173*_t239 - _t173*_t251 + _t175*_t225 + _t177*_t250 + _t178*_t198*_t238 + _t189*_t223 - _t193*_t222 - _t199*_t237 + _t201*_t252 + _t203*_t254 - 0.219e3 / 0.2500e4*_t205*_t224*_t38 + _t206*_t252 + _t221*_t34*_t75 - _t221*_t71*_t76 - _t222*_t238*_t75 - _t232*_t96 - _t234*_t32 - _t235*_t63 + _t236*_t31 + _t236*_t32 + _t240*_t62 + 0.50119462226037104*_t246 - _t247*_t34 + _t248*_t39;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[12] - _hc0[12]*_t9 + (0.292e3 / 0.675e3)*_hc0[5]*_hc0[9] + (0.1e1 / 0.8e1)*_t15*_t16*_t229 + (0.1e1 / 0.24e2)*_t15*_t16*_t273*x2 - _t154*_t259 + 0.0006388245884773662*_t2 - _t225*_t261 - _t233*_t260 - _t253*_t268 - _t260*_t264 - _t262*_t263;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[13] + (0.73e2 / 0.450e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t109*_t147*_t224*_t267 + (0.73e2 / 0.750e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t147*_t261*_t70 + (0.73e2 / 0.375e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t221*_t224*_t70 + (0.73e2 / 0.1125e4)*_hc0[0]*_hc1[5]*_hc1[6]*_t147*_t36 + (0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + (0.292e3 / 0.675e3)*_hc0[10]*_hc0[5] - _hc0[13]*_t9 + (0.73e2 / 0.250e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t147*_t224*_t70 + (0.73e2 / 0.750e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t221*_t36 + (0.292e3 / 0.675e3)*_hc0[6]*_hc0[9] + (0.73e2 / 0.750e3)*_hc0[9]*_hc1[0]*_hc1[1]*_t147*_t36 - _t111*_t276 + (0.1e1 / 0.8e1)*_t15*_t16*_t245 + (0.1e1 / 0.24e2)*_t15*_t16*x2*(_hc1[1]*_t270 + _hc1[5]*_t14*_t243*_t49 + _hc1[5]*_t141*(0.4e1*_hc1[1]*_hc2[0]*_t220*_t82 - _t142*_t232) + 464.29416000000003*_hc2[0]*_t277*_t43 + _t1*_t118*_t165*_t220 + _t124*_t217*_t278 + _t124*_t277*_t46 - _t129*_t272*_t277*_t83 + _t131*_t277 - _t133*_t277 + _t139*_t277*_t281 + _t14*(0.6e1*_hc1[6]*_t220*_t89 - _t219*_t277) - _t149*_t243*_t77 - _t163*_t220*_t77 - _t165*_t220*_t272*_t51 - _t212*_t277 - _t213*_t220*_t72 - _t214*_t277 - _t215*_t220 - _t216*_t220 + 464.29416000000003*_t217*_t220*_t43 + _t228*_t47*(-_t152*_t88 + 0.3e1*_t163) - _t244*_t278*_t77 + _t277*_t279 - 3.5527136788005009e-15*_t280*_t47 + 8.598040000000001*_t280*_t51) - 0.73e2 / 0.375e3*_t154*_t232 - _t157*_t238*_t268 - _t157*_t261*_t75 - _t170*_t259 - _t172*_t238*_t260 - 0.73e2 / 0.405e3*_t174*_t261 - _t196*_t224*_t260 - _t197*_t233 - _t197*_t264 - _t201*_t237*_t267 - 0.73e2 / 0.2250e4*_t22*_t274 - 0.146e3 / 0.1125e4*_t232*_t263 - _t239*_t262 - _t247*_t260 - _t251*_t262 - _t275*(-_hc1[6]*_t265 - 0.27e2 / 0.50e2*_t152);
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[14] + (0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] - _hc0[14]*_t9 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) - _t110*_t276*(-0.9e1 / 0.10e2*_t149 - 0.5e1 / 0.1152e4*_t4*x2) - 0.146e3 / 0.135e3*_t147*_t224*_t248 + (0.1e1 / 0.6e1)*_t15*_t16*_t273 + (0.1e1 / 0.24e2)*_t15*_t16*x2*(_hc2[0]*_t284 - _hc2[0]*_t286 + _t118*_t283 + _t131*_t283 - _t133*_t283 - _t212*_t283 - _t214*_t283 + _t279*_t283 + 23.64461*_t281*_t285 + _t284*_t46 - _t286*_t83 + 51.588239999999992*_t287*_t47 - 17.196079999999995*_t287*_t51) - _t172*_t261*_t282 - _t195*_t224*_t267*_t282 - 0.146e3 / 0.135e3*_t221*_t233 - 0.584e3 / 0.405e3*_t221*_t264 - _t222*_t261*_t268 - _t254*_t259*_t267 - _t259*_t261*_t37 - _t274*_t282 - _t275*(-0.27e2 / 0.50e2*_t220 - _t266);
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

GPU_DEVICE_FUNCTION static inline void vt84_f_pf(const xc_func_type *p, double x2, double u, double t, double *out) {

  double _hc0[15];
  tpss_fx_pf(p, x2, t, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.0001863*_hc0[0];
  const double _t4 = exp(-_t3);
  const double _t5 = _t2*_t4;
  const double _t6 = _hc0[0]*_t5;
  const double _t7 = ((_hc0[0]) * (_hc0[0]));
  const double _t8 = xc_expm1(-0.00150903*_t7);
  const double _t9 = (0.1e1 / ((_hc0[0])));
  const double _t10 = (0.10e2 / 0.81e2)*_t9 - 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _hc0[1]*_t5;
  const double _t12 = _hc0[1]*_t8;
  const double _t13 = (0.1e1 / (_t7));
  const double _t14 = (0.10e2 / 0.81e2)*_t13;
  const double _t15 = (0.1e1 / (_t1 * _t1));
  const double _t16 = _t15*_t4;
  const double _t17 = _hc0[0]*_hc0[1];
  const double _t18 = _t16*_t17;
  const double _t19 = _t8 + 0.1e1;
  const double _t20 = 0.0030180599999999999*_t10*_t19;
  const double _t21 = _hc0[0]*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _hc0[2]*_t21;
  const double _t23 = _hc0[2]*_t5;
  const double _t24 = ((_hc0[1]) * (_hc0[1]));
  const double _t25 = 0.0003726*_t5;
  const double _t26 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = _t27*_t8;
  const double _t29 = (0.20e2 / 0.81e2)*_t28;
  const double _t30 = 0.2e1*_t16;
  const double _t31 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t32 = _t19*_t24;
  const double _t33 = 0.0007451999999999999*_t9;
  const double _t34 = 9.1086861635999988e-6*_t7;
  const double _t35 = _t10*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc0[3]*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t39 = 3.3735874679999996e-6*_t19;
  const double _t40 = 0.0011178*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = _t12*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = (0.20e2 / 0.27e2)*_t41;
  const double _t43 = 0.6e1*_t16;
  const double _t44 = _hc0[1]*_hc0[2];
  const double _t45 = 0.0011178*_t38;
  const double _t46 = 1.0412307e-7*_t5;
  const double _t47 = 1.0412307e-7*_t6;
  const double _t48 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = (0.20e2 / 0.27e2)*_t49*_t8;
  const double _t51 = _t31*_t4;
  const double _t52 = 0.6e1*_t51;
  const double _t53 = _t19*_t9;
  const double _t54 = 0.0022355999999999995*_t53;
  const double _t55 = _hc0[0]*_t51;
  const double _t56 = 1.0412307e-7*_t21;
  const double _t57 = 6.4660426470000006e-12*_t6;
  const double _t58 = _hc0[0]*_t38;
  const double _t59 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t60 = _t4*_t59;
  const double _t61 = 0.6e1*_t60;
  const double _t62 = _t13*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t63 = _hc0[0]*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = _t10*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = 0.0090541800000000002*_t64;
  const double _t66 = 2.7326058490799995e-5*_t64;
  const double _t67 = _t66*_t7;
  const double _t68 = 2.7490561362914612e-8*_t26;
  const double _t69 = _t38*_t64;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _hc0[1]*_hc0[3];
  const double _t71 = 0.8e1*_t16;
  const double _t72 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t73 = _t19*_t72;
  const double _t74 = 1.3575585858229438e-8*_hc0[0];
  const double _t75 = 0.0044711999999999998*_t51;
  const double _t76 = 4.1649228e-7*_t16;
  const double _t77 = 2.5864170587999999e-11*_t5;
  const double _t78 = ((_hc0[2]) * (_hc0[2]));
  const double _t79 = 0.0011178*_t5;
  const double _t80 = (0.80e2 / 0.27e2)/pow(_hc0[0], 0.5e1);
  const double _t81 = _t8*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = (0.20e2 / 0.27e2)*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = 0.24e2*_t60;
  const double _t84 = 0.0029807999999999996*_t53;
  const double _t85 = pow(_t1, -0.5e1);
  const double _t86 = 0.0044711999999999998*_t27;
  const double _t87 = 4.2351647362715017e-22*_t9;
  const double _t88 = _hc0[2]*_t24;
  const double _t89 = 0.0067067999999999997*_t55;
  const double _t90 = 3.8796255882000005e-11*_t6;
  const double _t91 = _hc0[0]*_t60;
  const double _t92 = 0.36e2*_t91;
  const double _t93 = 0.00016395635094479995*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _t64*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = 3.6434744654399995e-5*_t94;
  const double _t96 = 8.2968163626958073e-11*_t48;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = _hc0[5]*_t5;
  const double _t98 = _hc0[5]*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = _hc0[6]*_t21;
  const double _t100 = _hc0[6]*_t5;
  const double _t101 = 0.0003726*_hc0[5];
  const double _t102 = (0.20e2 / 0.81e2)*_t41;
  const double _t103 = _hc0[1]*_hc0[5];
  const double _t104 = _t19*_t33;
  const double _t105 = _t34*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t106 = _hc0[7]*_t5;
  const double _t107 = 0.00074520000000000001*_hc0[6];
  const double _t108 = (0.40e2 / 0.81e2)*_t41;
  const double _t109 = _hc0[2]*_hc0[5];
  const double _t110 = 0.4e1*_t16;
  const double _t111 = _hc0[1]*_hc0[6];
  const double _t112 = 6.9415380000000005e-8*_t6;
  const double _t113 = 3.4707690000000003e-8*_t6;
  const double _t114 = _t17*_t51;
  const double _t115 = 0.0014903999999999998*_t53;
  const double _t116 = _hc0[5]*_t24;
  const double _t117 = 0.0011178*_t16;
  const double _t118 = 1.0412307e-7*_t24;
  const double _t119 = 0.0011178*_t55;
  const double _t120 = _hc0[0]*_t61;
  const double _t121 = 0.0060361199999999999*_t64;
  const double _t122 = 2.7326058490799995e-5*_t35;
  const double _t123 = _hc0[0]*_t122;
  const double _t124 = 1.8217372327199998e-5*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = _hc0[2]*_hc0[6];
  const double _t126 = _hc0[3]*_hc0[5];
  const double _t127 = _hc0[1]*_hc0[7];
  const double _t128 = 0.0022355999999999999*_t53;
  const double _t129 = _hc0[5]*_t38;
  const double _t130 = _t129*_t19;
  const double _t131 = 0.0033533999999999999*_t114;
  const double _t132 = 1.9398127941000003e-11*_t6;
  const double _t133 = _t109*_t17;
  const double _t134 = 0.18e2*_t60;
  const double _t135 = _hc0[6]*_t24;
  const double _t136 = 0.18e2*_t91;
  const double _t137 = 8.1978175472399991e-5*_t64;
  const double _t138 = 8.1978175472399977e-5*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t139 = _hc0[9]*_t21;
  const double _t140 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t141 = _hc0[10]*_t5;
  const double _t142 = 0.0003726*_hc0[9];
  const double _t143 = (0.40e2 / 0.81e2)*_t28;
  const double _t144 = _hc0[5]*_hc0[6];
  const double _t145 = _hc0[1]*_hc0[9];
  const double _t146 = _hc0[1]*_t140;
  const double _t147 = 1.0412307e-7*_t140;
  const double _t148 = _t140*_t17;
  const double _t149 = _t64*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = _hc0[2]*_hc0[9];
  const double _t151 = _hc0[5]*_hc0[7];
  const double _t152 = _hc0[1]*_hc0[10];
  const double _t153 = ((_hc0[6]) * (_hc0[6]));
  const double _t154 = _t144*_t17;
  const double _t155 = _hc0[9]*_t24;
  const double _t156 = _hc0[2]*_t140;
  const double _t157 = _t140*_t32;
  const double _t158 = _t140*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t159 = _hc0[12]*_t5;
  const double _t160 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t161 = 0.0011178*_t97;
  const double _t162 = _hc0[5]*_hc0[9];
  const double _t163 = 0.0011178*_t160;
  const double _t164 = 0.0011178*_hc0[9];
  const double _t165 = _hc0[0]*_t160;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t166 = _hc0[10]*_hc0[5];
  const double _t167 = _hc0[6]*_hc0[9];
  const double _t168 = _hc0[1]*_hc0[12];
  const double _t169 = _hc0[1]*_t160;
  const double _t170 = _t162*_t17;
  const double _t171 = _hc0[6]*_t140;
  const double _t172 = _t169*_t19;
  const double _t173 = _hc0[12]*_hc0[5];
  const double _t174 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t175 = _t174*_t19;
  const double _t176 = ((_hc0[9]) * (_hc0[9]));
  const double _t177 = _hc0[9]*_t140;
#endif

  const double f = -_t10*_t8 + _t6 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t11*_t3 + _t11 + _t12*_t14 + _t17*_t20 - _t18;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.0030180599999999999*_hc0[0]*_hc0[2]*_t10*_t19 + 0.0003726*_hc0[0]*_t15*_t24*_t4 + 3.4707690000000003e-8*_hc0[0]*_t2*_t24*_t4 + 0.2e1*_hc0[0]*_t24*_t31*_t4 + (0.10e2 / 0.81e2)*_hc0[2]*_t13*_t8 + _hc0[2]*_t2*_t4 + 0.0030180599999999999*_t10*_t19*_t24 - _t22 - _t23*_t3 - _t24*_t25 - _t24*_t29 - _t24*_t30 - _t32*_t33 - _t34*_t35;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[2]*_t17*_t52 + 0.0011178*_hc0[2]*_t18 - _hc0[2]*_t40 - _hc0[2]*_t42 - _hc0[3]*_t21 + _hc0[3]*_t37 + _hc0[3]*_t63 + _t16*_t45 - _t3*_t36 + _t36 + _t38*_t39 + _t38*_t46 + _t38*_t50 + _t38*_t52 - _t38*_t56 - _t38*_t57 - _t43*_t44 + _t44*_t47 - _t44*_t54 + _t44*_t65 - _t44*_t67 - _t45*_t55 + _t45*_t62 - _t58*_t61 - _t58*_t66 + _t68*_t69;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.0014904*_hc0[0]*_hc0[1]*_hc0[3]*_t15*_t4 + 1.3883076000000001e-7*_hc0[0]*_hc0[1]*_hc0[3]*_t2*_t4 + 0.8e1*_hc0[0]*_hc0[1]*_hc0[3]*_t31*_t4 + 0.0030180599999999999*_hc0[0]*_hc0[4]*_t10*_t19 + 2.5864170587999999e-11*_hc0[0]*_t15*_t4*_t72 + 0.0011178*_hc0[0]*_t15*_t4*_t78 + 1.2046237451361002e-15*_hc0[0]*_t2*_t4*_t72 + 1.0412307e-7*_hc0[0]*_t2*_t4*_t78 + 4.1649228e-7*_hc0[0]*_t31*_t4*_t72 + 0.6e1*_hc0[0]*_t31*_t4*_t78 + 0.0044711999999999998*_hc0[0]*_t4*_t59*_t72 + 0.24e2*_hc0[0]*_t4*_t72*_t85 + 0.01207224*_hc0[1]*_hc0[3]*_t10*_t19 + 1.6494336817748766e-7*_hc0[2]*_t10*_t19*_t24*_t26 - _hc0[2]*_t10*_t32*_t93 + 0.0067067999999999989*_hc0[2]*_t13*_t19*_t24 + 0.0067068000000000006*_hc0[2]*_t15*_t24*_t4 + 2.0241524807999997e-5*_hc0[2]*_t19*_t24 + 6.2473841999999995e-7*_hc0[2]*_t2*_t24*_t4 + 0.36e2*_hc0[2]*_t24*_t31*_t4 + (0.40e2 / 0.9e1)*_hc0[2]*_t24*_t49*_t8 - 0.0014903999999999998*_hc0[3]*_t11 - 0.80e2 / 0.81e2*_hc0[3]*_t41 + (0.10e2 / 0.81e2)*_hc0[4]*_t13*_t8 + _hc0[4]*_t2*_t4 - _hc0[4]*_t21 - _hc0[4]*_t3*_t5 + 1.6494336817748766e-7*_t10*_t19*_t7*_t72 + 0.0090541800000000002*_t10*_t19*_t78 - 6.2473841999999995e-7*_t22*_t24 - _t43*_t78 - _t54*_t78 - _t64*_t72*_t96 - _t66*_t72 - _t67*_t78 - _t70*_t71 - _t70*_t84 - _t70*_t95 - _t72*_t75 - _t72*_t76 - _t72*_t77 - _t72*_t81 - _t72*_t83 - _t73*_t74 - _t73*_t86 - _t73*_t87 - _t78*_t79 - _t78*_t82 - _t88*_t89 - _t88*_t90 - _t88*_t92;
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
  const double df_dx2 = _hc0[5]*_t37 + _hc0[5]*_t63 - _t3*_t97 + _t97 - _t98;
  out[15] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = 0.0003726*_hc0[0]*_hc0[1]*_hc0[5]*_t15*_t4 + 3.4707690000000003e-8*_hc0[0]*_hc0[1]*_hc0[5]*_t2*_t4 + 0.2e1*_hc0[0]*_hc0[1]*_hc0[5]*_t31*_t4 + 0.0030180599999999999*_hc0[0]*_hc0[6]*_t10*_t19 + 0.0030180599999999999*_hc0[1]*_hc0[5]*_t10*_t19 - _hc0[5]*_t102 + (0.10e2 / 0.81e2)*_hc0[6]*_t13*_t8 + _hc0[6]*_t2*_t4 - _t100*_t3 - _t101*_t11 - _t103*_t104 - _t103*_t105 - _t103*_t30 - _t99;
  out[16] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = -_hc0[5]*_t123 + 0.0011178*_hc0[5]*_t13*_t32 + _hc0[5]*_t24*_t39 + _hc0[5]*_t35*_t68 - _hc0[6]*_t108 + 0.4e1*_hc0[6]*_t114 - _hc0[7]*_t21 + _hc0[7]*_t37 + _hc0[7]*_t63 + _t101*_t22 - _t101*_t23 - _t104*_t109 - _t105*_t109 - _t106*_t3 + _t106 - _t107*_t11 + _t107*_t18 + _t109*_t113 + _t109*_t20 - _t109*_t29 - _t109*_t30 + 0.2e1*_t109*_t55 - _t110*_t111 + _t111*_t112 - _t111*_t115 + _t111*_t121 - _t111*_t124 + _t116*_t117 - _t116*_t119 - _t116*_t120 + _t116*_t50 + _t116*_t52 - _t116*_t57 + _t118*_t97 - _t118*_t98;
  out[17] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = 0.0011178*_hc0[0]*_hc0[1]*_hc0[7]*_t15*_t4 + 1.0412307e-7*_hc0[0]*_hc0[1]*_hc0[7]*_t2*_t4 + 0.6e1*_hc0[0]*_hc0[1]*_hc0[7]*_t31*_t4 + 0.0011178*_hc0[0]*_hc0[2]*_hc0[6]*_t15*_t4 + 1.0412307e-7*_hc0[0]*_hc0[2]*_hc0[6]*_t2*_t4 + 0.6e1*_hc0[0]*_hc0[2]*_hc0[6]*_t31*_t4 + 0.0003726*_hc0[0]*_hc0[3]*_hc0[5]*_t15*_t4 + 3.4707690000000003e-8*_hc0[0]*_hc0[3]*_hc0[5]*_t2*_t4 + 0.2e1*_hc0[0]*_hc0[3]*_hc0[5]*_t31*_t4 + 2.5864170587999999e-11*_hc0[0]*_hc0[5]*_t15*_t38*_t4 + 1.2046237451361002e-15*_hc0[0]*_hc0[5]*_t2*_t38*_t4 + 4.1649228e-7*_hc0[0]*_hc0[5]*_t31*_t38*_t4 + 0.0044711999999999998*_hc0[0]*_hc0[5]*_t38*_t4*_t59 + 0.24e2*_hc0[0]*_hc0[5]*_t38*_t4*_t85 + 0.0030180599999999999*_hc0[0]*_hc0[8]*_t10*_t19 + 8.2471684088743831e-8*_hc0[1]*_hc0[2]*_hc0[5]*_t10*_t19*_t26 + 0.0033533999999999994*_hc0[1]*_hc0[2]*_hc0[5]*_t13*_t19 + 0.0033533999999999994*_hc0[1]*_hc0[2]*_hc0[5]*_t15*_t4 + 1.0120762403999998e-5*_hc0[1]*_hc0[2]*_hc0[5]*_t19 + 3.1236921000000003e-7*_hc0[1]*_hc0[2]*_hc0[5]*_t2*_t4 + 0.18e2*_hc0[1]*_hc0[2]*_hc0[5]*_t31*_t4 + (0.20e2 / 0.9e1)*_hc0[1]*_hc0[2]*_hc0[5]*_t49*_t8 + 0.0090541800000000002*_hc0[1]*_hc0[7]*_t10*_t19 + 0.0090541800000000002*_hc0[2]*_hc0[6]*_t10*_t19 + 0.0030180599999999999*_hc0[3]*_hc0[5]*_t10*_t19 + 1.6494336817748766e-7*_hc0[5]*_t10*_t19*_t38*_t7 - _hc0[5]*_t132*_t44 - _hc0[5]*_t69*_t96 - _hc0[6]*_t10*_t138*_t32 + 8.2471684088743831e-8*_hc0[6]*_t10*_t19*_t24*_t26 + 0.0033533999999999994*_hc0[6]*_t13*_t19*_t24 + 0.0033534000000000003*_hc0[6]*_t15*_t24*_t4 + 1.0120762404e-5*_hc0[6]*_t19*_t24 + 3.1236921000000003e-7*_hc0[6]*_t2*_t24*_t4 - 0.0011178*_hc0[6]*_t23 + 0.18e2*_hc0[6]*_t24*_t31*_t4 + (0.20e2 / 0.9e1)*_hc0[6]*_t24*_t49*_t8 - _hc0[7]*_t40 - _hc0[7]*_t42 + (0.10e2 / 0.81e2)*_hc0[8]*_t13*_t8 + _hc0[8]*_t2*_t4 - _hc0[8]*_t21 - _hc0[8]*_t3*_t5 - _t101*_t36 - _t104*_t126 - _t105*_t126 - _t109*_t131 - 3.1236920999999998e-7*_t109*_t18 - _t125*_t128 - _t125*_t43 - _t125*_t67 - _t125*_t82 - _t126*_t29 - _t126*_t30 - _t127*_t128 - _t127*_t43 - _t127*_t67 - _t129*_t66 - _t129*_t75 - _t129*_t76 - _t129*_t81 - _t129*_t83 - _t130*_t74 - _t130*_t86 - _t130*_t87 - _t132*_t135 - _t133*_t134 - _t133*_t137 - _t135*_t136 - 0.0033533999999999999*_t135*_t55 - 3.1236920999999998e-7*_t24*_t99 - 2.5864170587999999e-11*_t38*_t97;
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
  const double d2f_dx22 = 0.0030180599999999999*_hc0[0]*_hc0[9]*_t10*_t19 + 0.0003726*_hc0[0]*_t140*_t15*_t4 + 3.4707690000000003e-8*_hc0[0]*_t140*_t2*_t4 + 0.2e1*_hc0[0]*_t140*_t31*_t4 + (0.10e2 / 0.81e2)*_hc0[9]*_t13*_t8 + _hc0[9]*_t2*_t4 - _hc0[9]*_t3*_t5 + 0.0030180599999999999*_t10*_t140*_t19 - _t105*_t140 - _t139 - _t140*_t19*_t33 - _t140*_t25 - _t140*_t29 - _t140*_t30;
  out[25] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _hc0[1]*_t140*_t39 - _hc0[10]*_t21 + _hc0[10]*_t37 + _hc0[10]*_t63 - _hc0[9]*_t102 + 0.2e1*_hc0[9]*_t114 - _t104*_t145 - _t105*_t145 - _t107*_t97 + _t107*_t98 - _t11*_t142 + _t11*_t147 - _t110*_t144 + _t112*_t144 + _t113*_t145 - 0.0011178*_t114*_t140 - _t115*_t144 + _t117*_t146 + (0.20e2 / 0.27e2)*_t12*_t140*_t49 + _t121*_t144 - _t124*_t144 - _t141*_t3 + _t141 + _t142*_t18 - _t143*_t144 + 0.4e1*_t144*_t55 + _t145*_t20 - _t145*_t30 + _t146*_t149 + _t146*_t52 - _t146*_t57 + 0.0011178*_t146*_t62 - _t147*_t18 - _t148*_t61 - _t148*_t66;
  out[26] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = 0.00074520000000000001*_hc0[0]*_hc0[1]*_hc0[10]*_t15*_t4 + 6.9415380000000005e-8*_hc0[0]*_hc0[1]*_hc0[10]*_t2*_t4 + 0.4e1*_hc0[0]*_hc0[1]*_hc0[10]*_t31*_t4 + 0.0030180599999999999*_hc0[0]*_hc0[11]*_t10*_t19 + 0.0003726*_hc0[0]*_hc0[2]*_hc0[9]*_t15*_t4 + 3.4707690000000003e-8*_hc0[0]*_hc0[2]*_hc0[9]*_t2*_t4 + 0.2e1*_hc0[0]*_hc0[2]*_hc0[9]*_t31*_t4 + 0.00074520000000000001*_hc0[0]*_hc0[5]*_hc0[7]*_t15*_t4 + 6.9415380000000005e-8*_hc0[0]*_hc0[5]*_hc0[7]*_t2*_t4 + 0.4e1*_hc0[0]*_hc0[5]*_hc0[7]*_t31*_t4 + 2.5864170587999999e-11*_hc0[0]*_t140*_t15*_t24*_t4 + 1.2046237451361002e-15*_hc0[0]*_t140*_t2*_t24*_t4 + 4.1649228e-7*_hc0[0]*_t140*_t24*_t31*_t4 + 0.0044711999999999998*_hc0[0]*_t140*_t24*_t4*_t59 + 0.24e2*_hc0[0]*_t140*_t24*_t4*_t85 + 0.00074520000000000001*_hc0[0]*_t15*_t153*_t4 + 6.9415380000000005e-8*_hc0[0]*_t153*_t2*_t4 + 0.4e1*_hc0[0]*_t153*_t31*_t4 - _hc0[0]*_t156*_t66 + 0.0060361199999999999*_hc0[1]*_hc0[10]*_t10*_t19 + 1.0996224545165845e-7*_hc0[1]*_hc0[5]*_hc0[6]*_t10*_t19*_t26 + 0.0044711999999999998*_hc0[1]*_hc0[5]*_hc0[6]*_t13*_t19 + 0.0044711999999999998*_hc0[1]*_hc0[5]*_hc0[6]*_t15*_t4 + 1.3494349871999997e-5*_hc0[1]*_hc0[5]*_hc0[6]*_t19 + 4.1649228e-7*_hc0[1]*_hc0[5]*_hc0[6]*_t2*_t4 + 0.24e2*_hc0[1]*_hc0[5]*_hc0[6]*_t31*_t4 + (0.80e2 / 0.27e2)*_hc0[1]*_hc0[5]*_hc0[6]*_t49*_t8 - _hc0[10]*_t108 - 0.00074520000000000001*_hc0[10]*_t11 + (0.10e2 / 0.81e2)*_hc0[11]*_t13*_t8 + _hc0[11]*_t2*_t4 - _hc0[11]*_t21 - _hc0[11]*_t3*_t5 + 0.0030180599999999999*_hc0[2]*_hc0[9]*_t10*_t19 + 2.7490561362914612e-8*_hc0[2]*_t10*_t140*_t19*_t26 + 0.0011178*_hc0[2]*_t13*_t140*_t19 + 0.0011178*_hc0[2]*_t140*_t15*_t4 + 3.3735874679999996e-6*_hc0[2]*_t140*_t19 + 1.0412307e-7*_hc0[2]*_t140*_t2*_t4 + 0.6e1*_hc0[2]*_t140*_t31*_t4 + (0.20e2 / 0.27e2)*_hc0[2]*_t140*_t49*_t8 + 0.0060361199999999999*_hc0[5]*_hc0[7]*_t10*_t19 - 2.5864170588000002e-11*_hc0[6]*_t103*_t6 - 0.00074520000000000001*_hc0[7]*_t97 + 2.7490561362914612e-8*_hc0[9]*_t10*_t19*_t24*_t26 - _hc0[9]*_t123 + 0.0011178*_hc0[9]*_t13*_t19*_t24 + 0.0011178*_hc0[9]*_t15*_t24*_t4 + 3.3735874679999996e-6*_hc0[9]*_t19*_t24 + 1.0412307e-7*_hc0[9]*_t2*_t24*_t4 + 0.6e1*_hc0[9]*_t24*_t31*_t4 + (0.20e2 / 0.27e2)*_hc0[9]*_t24*_t49*_t8 + 1.6494336817748766e-7*_t10*_t140*_t19*_t24*_t7 + 0.0060361199999999999*_t10*_t153*_t19 - _t104*_t150 - _t105*_t150 - _t110*_t151 - _t110*_t152 - _t110*_t153 - _t115*_t151 - _t115*_t152 - _t115*_t153 - _t118*_t139 - _t119*_t155 - _t119*_t156 - _t120*_t155 - _t120*_t156 - _t122*_t140 - _t124*_t151 - _t124*_t152 - _t124*_t153 - _t140*_t35*_t96 - _t142*_t23 - _t143*_t151 - _t143*_t153 - 4.1649228e-7*_t144*_t18 - _t147*_t22 - _t150*_t29 - _t150*_t30 - 0.00074520000000000001*_t153*_t5 - 0.00010930423396319998*_t154*_t64 - _t154*_t75 - _t154*_t83 - _t155*_t57 - _t156*_t57 - _t157*_t74 - _t157*_t86 - _t157*_t87 - _t158*_t75 - _t158*_t76 - _t158*_t77 - _t158*_t81 - _t158*_t83;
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
  const double d3f_dx23 = _hc0[0]*_t162*_t52 - _hc0[12]*_t21 + _hc0[12]*_t37 + _hc0[12]*_t63 - _hc0[9]*_t161 + _t149*_t160 - _t159*_t3 + _t159 + _t16*_t163 + _t160*_t39 + _t160*_t46 + _t160*_t50 + _t160*_t52 - _t160*_t56 - _t160*_t57 - _t162*_t43 + _t162*_t47 - _t162*_t54 + _t162*_t65 - _t162*_t67 - _t162*_t82 - _t163*_t55 + _t163*_t62 + _t164*_t98 - _t165*_t61 - _t165*_t66;
  out[31] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = 0.0003726*_hc0[0]*_hc0[1]*_hc0[12]*_t15*_t4 + 3.4707690000000003e-8*_hc0[0]*_hc0[1]*_hc0[12]*_t2*_t4 + 0.2e1*_hc0[0]*_hc0[1]*_hc0[12]*_t31*_t4 + 2.5864170587999999e-11*_hc0[0]*_hc0[1]*_t15*_t160*_t4 + 1.2046237451361002e-15*_hc0[0]*_hc0[1]*_t160*_t2*_t4 + 4.1649228e-7*_hc0[0]*_hc0[1]*_t160*_t31*_t4 + 0.0044711999999999998*_hc0[0]*_hc0[1]*_t160*_t4*_t59 + 0.24e2*_hc0[0]*_hc0[1]*_t160*_t4*_t85 + 0.0011178*_hc0[0]*_hc0[10]*_hc0[5]*_t15*_t4 + 1.0412307e-7*_hc0[0]*_hc0[10]*_hc0[5]*_t2*_t4 + 0.6e1*_hc0[0]*_hc0[10]*_hc0[5]*_t31*_t4 + 0.0030180599999999999*_hc0[0]*_hc0[13]*_t10*_t19 + 0.0011178*_hc0[0]*_hc0[6]*_hc0[9]*_t15*_t4 + 1.0412307e-7*_hc0[0]*_hc0[6]*_hc0[9]*_t2*_t4 + 0.6e1*_hc0[0]*_hc0[6]*_hc0[9]*_t31*_t4 + 0.0030180599999999999*_hc0[1]*_hc0[12]*_t10*_t19 + 8.2471684088743831e-8*_hc0[1]*_hc0[5]*_hc0[9]*_t10*_t19*_t26 + 0.0033533999999999994*_hc0[1]*_hc0[5]*_hc0[9]*_t13*_t19 + 0.0033533999999999999*_hc0[1]*_hc0[5]*_hc0[9]*_t15*_t4 + 1.0120762403999997e-5*_hc0[1]*_hc0[5]*_hc0[9]*_t19 + 3.1236920999999998e-7*_hc0[1]*_hc0[5]*_hc0[9]*_t2*_t4 + 0.18e2*_hc0[1]*_hc0[5]*_hc0[9]*_t31*_t4 + (0.20e2 / 0.9e1)*_hc0[1]*_hc0[5]*_hc0[9]*_t49*_t8 + 1.6494336817748766e-7*_hc0[1]*_t10*_t160*_t19*_t7 + 0.0090541800000000002*_hc0[10]*_hc0[5]*_t10*_t19 - _hc0[10]*_t161 - _hc0[12]*_t102 - 0.0003726*_hc0[12]*_t11 + (0.10e2 / 0.81e2)*_hc0[13]*_t13*_t8 + _hc0[13]*_t2*_t4 - _hc0[13]*_t21 - _hc0[13]*_t3*_t5 + 0.0090541800000000002*_hc0[6]*_hc0[9]*_t10*_t19 + 8.2471684088743831e-8*_hc0[6]*_t10*_t140*_t19*_t26 + 0.0033533999999999999*_hc0[6]*_t13*_t140*_t19 + 0.0033533999999999999*_hc0[6]*_t140*_t15*_t4 + 1.0120762403999998e-5*_hc0[6]*_t140*_t19 + 3.1236920999999998e-7*_hc0[6]*_t140*_t2*_t4 + 0.18e2*_hc0[6]*_t140*_t31*_t4 + (0.20e2 / 0.9e1)*_hc0[6]*_t140*_t49*_t8 - 1.9398127940999999e-11*_hc0[9]*_t103*_t6 - _t100*_t164 - _t104*_t168 - _t105*_t168 - 2.5864170587999999e-11*_t11*_t160 - _t12*_t160*_t80 - _t131*_t162 - _t132*_t171 - _t134*_t170 - _t136*_t171 - _t137*_t170 - _t138*_t171*_t64 - 3.1236920999999998e-7*_t140*_t99 - 1.3575585858229438e-8*_t160*_t17*_t19 - 3.1236920999999998e-7*_t162*_t18 - _t166*_t43 - _t166*_t54 - _t166*_t67 - _t166*_t82 - _t167*_t43 - _t167*_t54 - _t167*_t67 - _t167*_t82 - _t168*_t30 - _t169*_t64*_t96 - _t169*_t66 - _t169*_t75 - _t169*_t76 - _t169*_t83 - 0.0033533999999999999*_t171*_t55 - _t172*_t86 - _t172*_t87;
  out[32] = d4f_dx23_dt;
  const double d4f_dx23_du = 0;
  out[33] = d4f_dx23_du;
  const double d4f_dx24 = 0.0014904*_hc0[0]*_hc0[12]*_hc0[5]*_t15*_t4 + 1.3883076000000001e-7*_hc0[0]*_hc0[12]*_hc0[5]*_t2*_t4 + 0.8e1*_hc0[0]*_hc0[12]*_hc0[5]*_t31*_t4 + 0.0030180599999999999*_hc0[0]*_hc0[14]*_t10*_t19 + 2.5864170587999999e-11*_hc0[0]*_t15*_t174*_t4 + 0.0011178*_hc0[0]*_t15*_t176*_t4 + 1.2046237451361002e-15*_hc0[0]*_t174*_t2*_t4 + 4.1649228e-7*_hc0[0]*_t174*_t31*_t4 + 0.0044711999999999998*_hc0[0]*_t174*_t4*_t59 + 0.24e2*_hc0[0]*_t174*_t4*_t85 + 1.0412307e-7*_hc0[0]*_t176*_t2*_t4 + 0.6e1*_hc0[0]*_t176*_t31*_t4 + 0.01207224*_hc0[12]*_hc0[5]*_t10*_t19 - 0.0014903999999999998*_hc0[12]*_t97 + (0.10e2 / 0.81e2)*_hc0[14]*_t13*_t8 + _hc0[14]*_t2*_t4 - _hc0[14]*_t21 - _hc0[14]*_t3*_t5 + 1.6494336817748766e-7*_hc0[9]*_t10*_t140*_t19*_t26 + 0.0067067999999999989*_hc0[9]*_t13*_t140*_t19 + 0.0067068000000000006*_hc0[9]*_t140*_t15*_t4 + 2.0241524807999997e-5*_hc0[9]*_t140*_t19 + 6.2473841999999995e-7*_hc0[9]*_t140*_t2*_t4 + 0.36e2*_hc0[9]*_t140*_t31*_t4 + (0.40e2 / 0.9e1)*_hc0[9]*_t140*_t49*_t8 + 1.6494336817748766e-7*_t10*_t174*_t19*_t7 + 0.0090541800000000002*_t10*_t176*_t19 - 6.2473841999999995e-7*_t139*_t140 - 0.80e2 / 0.81e2*_t173*_t28 - _t173*_t71 - _t173*_t84 - _t173*_t95 - _t174*_t64*_t96 - _t174*_t66 - _t174*_t75 - _t174*_t76 - _t174*_t77 - _t174*_t81 - _t174*_t83 - _t175*_t74 - _t175*_t86 - _t175*_t87 - _t176*_t43 - _t176*_t54 - _t176*_t67 - _t176*_t79 - _t176*_t82 - _t177*_t64*_t93 - _t177*_t89 - _t177*_t90 - _t177*_t92;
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
  vt84_f_pf(p, _t5*sigma_ss, 0, _t6*tau_s, _hc1);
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

#define _MGGA_X_VT84_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_vt84.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_vt84.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_vt84.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_vt84.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_vt84.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_vt84.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_vt84.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_vt84.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_vt84.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_vt84.c"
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