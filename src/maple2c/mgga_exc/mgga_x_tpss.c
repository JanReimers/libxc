/*
  Generated from python/mgga_exc/mgga_x_tpss.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_tpss
*/

#ifndef _MGGA_X_TPSS_KERNEL_BODY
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
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);


  const double f = params->BLOC_a + params->BLOC_b*z;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = params->BLOC_b;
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
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1)*sqrt(params->e)/(M_PI * M_CBRTPI);
  const double _t2 = (0.1e1 / 0.24e2)*_t1*x2 + 0.1e1;

  const double f = (_t2 * _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = (0.1e1 / 0.12e2)*_t1*_t2;
  out[1] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = (0.1e1 / 0.288e3)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*params->e/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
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
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

  double _hc0[15];
  mgga_alpha_pf(p, x2, t, _hc0);
  const double _t1 = (0.1e1 / 0.36e2)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.9e1 / 0.20e2)*_hc0[0] - 0.9e1 / 0.20e2;
  const double _t3 = _hc0[0] - 0.1e1;
  const double _t4 = _hc0[0]*params->b;
  const double _t5 = _t3*_t4 + 0.1e1;
  const double _t6 = pow(_t5, -0.1e1 / 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (0.9e1 / 0.20e2)*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_hc0[1];
  const double _t9 = _t3*params->b;
  const double _t10 = -_t4*_t8 - _t8*_t9;
  const double _t11 = pow(_t5, -0.3e1 / 0.2e1);
  const double _t12 = _t11*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
  const double _t14 = _t12*params->b;
  const double _t15 = _hc0[1]*_t11;
  const double _t16 = pow(_t5, -0.5e1 / 0.2e1);
  const double _t17 = _t16*_t2;
  const double _t18 = (0.3e1 / 0.2e1)*_hc0[1];
  const double _t19 = -_t18*_t4 - _t18*_t9;
  const double _t20 = _t10*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t22 = _t21*params->b;
  const double _t23 = (0.27e2 / 0.20e2)*_t11;
  const double _t24 = _t13*params->b;
  const double _t25 = _t17*_t19;
  const double _t26 = 0.2e1*_t25;
  const double _t27 = 0.3e1*_t24;
  const double _t28 = pow(_t5, -0.7e1 / 0.2e1);
  const double _t29 = (0.5e1 / 0.2e1)*_hc0[1];
  const double _t30 = -_t29*_t4 - _t29*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = ((params->b) * (params->b));
  const double _t32 = _t16*_t22;
  const double _t33 = (0.18e2 / 0.5e1)*_t19;
  const double _t34 = _t2*_t28;
  const double _t35 = _t30*_t34;
  const double _t36 = _t19*_t35;
  const double _t37 = 0.6e1*_t24;
  const double _t38 = 0.5e1*_t34;
  const double _t39 = _t24*_t38;
  const double _t40 = pow(_t5, -0.9e1 / 0.2e1);
  const double _t41 = (0.7e1 / 0.2e1)*_hc0[1];
  const double _t42 = -_t4*_t41 - _t41*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = (0.1e1 / 0.2e1)*_hc0[5];
  const double _t44 = -_t4*_t43 - _t43*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc0[1]*_hc0[5];
  const double _t46 = _hc0[5]*_t11;
  const double _t47 = _t17*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _t23*params->b;
  const double _t49 = _hc0[5]*_t13;
  const double _t50 = _t45*params->b;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _t16*params->b;
  const double _t52 = _t49*_t51;
  const double _t53 = 0.3e1*_t50;
  const double _t54 = _t35*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = ((_hc0[5]) * (_hc0[5]));
  const double _t56 = (0.3e1 / 0.2e1)*_hc0[5];
  const double _t57 = -_t4*_t56 - _t56*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _t55*params->b;
  const double _t59 = _t17*_t57;
  const double _t60 = 0.3e1*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _hc0[1]*_t16;
  const double _t62 = _t19*_t58;
  const double _t63 = (0.27e2 / 0.5e1)*_t44;
  const double _t64 = _t35*_t57;
  const double _t65 = _t44*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t67 = 0.2e1*_t58;
  const double _t68 = (0.5e1 / 0.2e1)*_hc0[5];
  const double _t69 = -_t4*_t68 - _t68*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _t51*_t66;
  const double _t71 = _t34*_t69;
  const double _t72 = _t57*_t71;
  const double _t73 = _t44*_t71;
  const double _t74 = _t38*_t65;
  const double _t75 = 0.3e1*_t58;
  const double _t76 = (0.7e1 / 0.2e1)*_hc0[5];
#endif

  const double f = _t1*x2 + _t2*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t7 + _t10*_t12;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.9e1 / 0.10e2)*_t10*_t15 - _t13*_t14 + _t17*_t20;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = (0.27e2 / 0.20e2)*_hc0[1]*_t10*_t16*_t19 - _t10*_t17*_t27 + _t10*_t19*_t2*_t28*_t30 - _t22*_t23 - _t24*_t26;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.9e1*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t16*_t2*_t31 + (0.9e1 / 0.5e1)*_hc0[1]*_t10*_t19*_t28*_t30 + _t10*_t19*_t2*_t30*_t40*_t42 - 0.27e2 / 0.5e1*_t10*_t32 - _t10*_t35*_t37 - _t20*_t39 - _t27*_t36 - _t32*_t33;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _hc0[5]*_t7 + _t1 + _t12*_t44;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = (0.9e1 / 0.20e2)*_t10*_t46 - _t14*_t45 + (0.9e1 / 0.20e2)*_t15*_t44 + _t19*_t47;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = (0.9e1 / 0.10e2)*_hc0[1]*_t16*_t19*_t44 + (0.9e1 / 0.20e2)*_hc0[5]*_t10*_t16*_t19 + _t19*_t2*_t28*_t30*_t44 - _t26*_t50 - _t27*_t47 - _t48*_t49;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = (0.27e2 / 0.20e2)*_hc0[1]*_t19*_t28*_t30*_t44 + (0.9e1 / 0.20e2)*_hc0[5]*_t10*_t19*_t28*_t30 + 0.9e1*_hc0[5]*_t16*_t2*_t21*_t31 - 0.27e2 / 0.20e2*_t10*_t52 + _t19*_t2*_t30*_t40*_t42*_t44 - _t19*_t39*_t44 - 0.81e2 / 0.20e2*_t32*_t44 - _t33*_t52 - _t36*_t53 - _t37*_t54;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = -_t14*_t55 + (0.9e1 / 0.10e2)*_t44*_t46 + _t47*_t57;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = (0.9e1 / 0.20e2)*_hc0[1]*_t16*_t44*_t57 + (0.9e1 / 0.10e2)*_hc0[5]*_t16*_t19*_t44 - 0.27e2 / 0.20e2*_t15*_t58 + _t2*_t28*_t30*_t44*_t57 - _t25*_t58 - _t50*_t59 - _t50*_t60;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = (0.9e1 / 0.10e2)*_hc0[1]*_t28*_t30*_t44*_t57 + (0.9e1 / 0.10e2)*_hc0[5]*_t19*_t28*_t30*_t44 + 0.9e1*_t13*_t16*_t2*_t31*_t55 + _t2*_t30*_t40*_t42*_t44*_t57 - _t35*_t62 - _t39*_t65 - 0.6e1*_t50*_t54 - 0.2e1*_t50*_t64 - 0.9e1 / 0.10e2*_t52*_t57 - _t52*_t63 - 0.27e2 / 0.10e2*_t61*_t62;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = (0.27e2 / 0.20e2)*_hc0[5]*_t16*_t44*_t57 + _t2*_t28*_t44*_t57*_t69 - _t48*_t66 - _t58*_t60 - _t59*_t67;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = 0.9e1*_hc0[1]*_t16*_t2*_t31*_t66 + (0.9e1 / 0.20e2)*_hc0[1]*_t28*_t44*_t57*_t69 + (0.27e2 / 0.20e2)*_hc0[5]*_t28*_t30*_t44*_t57 - 0.27e2 / 0.20e2*_t19*_t70 + _t2*_t40*_t42*_t44*_t57*_t69 - _t50*_t72 - _t50*_t74 - _t53*_t73 - _t54*_t75 - 0.9e1 / 0.4e1*_t57*_t58*_t61 - _t58*_t61*_t63 - _t64*_t67;
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = 0.9e1*((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t16*_t2*_t31 + (0.9e1 / 0.5e1)*_hc0[5]*_t28*_t44*_t57*_t69 + _t2*_t40*_t44*_t57*_t69*(-_t4*_t76 - _t76*_t9) - 0.18e2 / 0.5e1*_t57*_t70 - 0.6e1*_t58*_t73 - _t58*_t74 - _t63*_t70 - _t72*_t75;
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
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);


  const double f = params->kappa;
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
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

  double _hc0[15];
  tpss_qb_pf(p, x2, t, _hc0);
  double _hc1[15];
  tpss_z_pf(p, x2, t, _hc1);
  double _hc2[5];
  tpss_ff(p, _hc1[0], _hc2);
  double _hc3[15];
  tpss_kappa_pf(p, 0, 0, _hc3);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = sqrt(params->e);
  const double _t3 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t4 = _t3*params->e*params->mu;
  const double _t5 = (x2 * x2);
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t7 = _t6/_hc3[0];
  const double _t8 = (0.1e1 / 0.1152e4)*_t6;
  const double _t9 = (0.9e1 / 0.50e2)*_t1 + _t5*_t8;
  const double _t10 = sqrt(_t9);
  const double _t11 = (0.73e2 / 0.405e3)*_t10;
  const double _t12 = _t1 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12 * _t12));
  const double _t14 = pow(_hc1[0], _hc2[0]);
  const double _t15 = _t14*params->c;
  const double _t16 = _t13*_t15;
  const double _t17 = POW_1_3(0.6e1);
  const double _t18 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t19 = _t17*_t18;
  const double _t20 = (0.1e1 / 0.24e2)*_t19;
  const double _t21 = _t20*(_t16 + 0.10e2 / 0.81e2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = (0.292e3 / 0.2025e4)*_hc0[0];
  const double _t23 = (0.8e1 / 0.45e2)*_t2;
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = _hc1[0]*_hc1[1];
  const double _t26 = (0.1e1 / (_t10));
  const double _t27 = (0.73e2 / 0.2250e4)*_hc0[0];
  const double _t28 = _t26*_t27;
  const double _t29 = _t15/(_t12 * _t12 * _t12);
  const double _t30 = 0.4e1*_t29;
  const double _t31 = _t25*_t30;
  const double _t32 = _hc2[1]*log(_hc1[0]);
  const double _t33 = (0.1e1 / ((_hc1[0])));
  const double _t34 = _hc2[0]*_t33;
  const double _t35 = _hc1[1]*_t32 + _hc1[1]*_t34;
  const double _t36 = _t20*(_t13*_t14*_t35*params->c - _t31);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = ((_hc1[1]) * (_hc1[1]));
  const double _t38 = _hc1[0]*_hc1[2];
  const double _t39 = _hc0[1]*_t26;
  const double _t40 = (0.73e2 / 0.1125e4)*_t25;
  const double _t41 = _t26*_t37;
  const double _t42 = pow(_t9, -0.3e1 / 0.2e1);
  const double _t43 = _hc0[0]*_t42;
  const double _t44 = _t1*_t37;
  const double _t45 = (0.73e2 / 0.12500e5)*_t44;
  const double _t46 = _t30*_t38;
  const double _t47 = 0.4e1*_t37;
  const double _t48 = _t29*_t47;
  const double _t49 = (0.1e1 / (_t12 * _t12 * _t12 * _t12));
  const double _t50 = _t15*_t49;
  const double _t51 = 0.24e2*_t50;
  const double _t52 = (_t35 * _t35);
  const double _t53 = _t16*_t52;
  const double _t54 = 0.8e1*_t29;
  const double _t55 = _t25*_t54;
  const double _t56 = _t35*_t55;
  const double _t57 = _hc1[2]*_t32;
  const double _t58 = _hc1[2]*_t34;
  const double _t59 = (0.1e1 / (_t1));
  const double _t60 = _hc2[0]*_t59;
  const double _t61 = _t37*_t60;
  const double _t62 = _hc2[1]*_t33;
  const double _t63 = 0.2e1*_t37;
  const double _t64 = _t57 + _t58 - _t61 + _t62*_t63;
  const double _t65 = _t16*_t64;
  const double _t66 = _t20*(_t44*_t51 - _t46 - _t48 + _t53 - _t56 + _t65);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = (0.292e3 / 0.675e3)*_hc0[1];
  const double _t68 = (0.8e1 / 0.15e2)*_t2;
  const double _t69 = _hc1[1]*_t68;
  const double _t70 = _hc1[0]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t71 = _hc0[0]*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = (0.73e2 / 0.750e3)*_t71;
  const double _t73 = _hc1[1]*_hc1[2];
  const double _t74 = (0.73e2 / 0.750e3)*_t38;
  const double _t75 = _hc0[2]*_t26;
  const double _t76 = (0.73e2 / 0.750e3)*_t25;
  const double _t77 = (0.73e2 / 0.750e3)*_t41;
  const double _t78 = (0.219e3 / 0.12500e5)*_t43;
  const double _t79 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t80 = _hc1[0]*_t79;
  const double _t81 = _t1*_t78;
  const double _t82 = pow(_t9, -0.5e1 / 0.2e1);
  const double _t83 = _hc0[0]*_t82;
  const double _t84 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t85 = _t79*_t84;
  const double _t86 = (0.1971e4 / 0.625000e6)*_t85;
  const double _t87 = _hc0[1]*_t42;
  const double _t88 = (0.219e3 / 0.12500e5)*_t44;
  const double _t89 = _t30*_t70;
  const double _t90 = 0.12e2*_t29;
  const double _t91 = _t73*_t90;
  const double _t92 = _t15/pow(_t12, 0.5e1);
  const double _t93 = 0.192e3*_t92;
  const double _t94 = _t85*_t93;
  const double _t95 = (_t35 * _t35 * _t35);
  const double _t96 = _t38*_t90;
  const double _t97 = _t35*_t96;
  const double _t98 = _t37*_t90;
  const double _t99 = _t35*_t98;
  const double _t100 = _t25*_t90;
  const double _t101 = _t100*_t52;
  const double _t102 = _t100*_t64;
  const double _t103 = _t37*_t62;
  const double _t104 = 0.4e1*_t103 + 0.2e1*_t57 + 0.2e1*_t58 - 0.2e1*_t61;
  const double _t105 = _hc1[3]*_t32;
  const double _t106 = _hc1[3]*_t34;
  const double _t107 = 0.3e1*_t60;
  const double _t108 = 0.6e1*_t62;
  const double _t109 = (0.1e1 / (_t84));
  const double _t110 = _hc2[0]*_t109;
  const double _t111 = _t110*_t79;
  const double _t112 = _hc2[1]*_t59;
  const double _t113 = _t112*_t79;
  const double _t114 = _t105 + _t106 - _t107*_t73 + _t108*_t73 + 0.2e1*_t111 - 0.3e1*_t113;
  const double _t115 = _t20*(0.72e2*_hc1[0]*_t14*_t49*_t79*params->c + 0.72e2*_hc1[1]*_hc1[2]*_t1*_t14*_t49*params->c + 0.72e2*_t1*_t14*_t35*_t37*_t49*params->c - _t101 - _t102 + _t104*_t13*_t14*_t35*params->c + _t114*_t13*_t14*params->c + _t13*_t14*_t35*_t64*params->c + _t13*_t14*_t95*params->c - _t89 - _t91 - _t94 - _t97 - _t99);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _hc1[1]*_hc1[3];
  const double _t117 = ((_hc1[2]) * (_hc1[2]));
  const double _t118 = _hc1[0]*_hc1[4];
  const double _t119 = (0.146e3 / 0.1125e4)*_t39;
  const double _t120 = (0.73e2 / 0.375e3)*_hc0[2];
  const double _t121 = _hc0[3]*_t26;
  const double _t122 = (0.146e3 / 0.1125e4)*_t25;
  const double _t123 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t124 = (0.219e3 / 0.3125e4)*_t87;
  const double _t125 = _t37*_t38;
  const double _t126 = _t1*_t116;
  const double _t127 = (0.73e2 / 0.3125e4)*_t43;
  const double _t128 = _t1*_t73;
  const double _t129 = _t1*_t123;
  const double _t130 = (0.5913e4 / 0.312500e6)*_t83;
  const double _t131 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t132 = _t123*_t131;
  const double _t133 = pow(_t9, -0.7e1 / 0.2e1);
  const double _t134 = _hc0[0]*_t133;
  const double _t135 = _hc0[1]*_t82;
  const double _t136 = _hc0[2]*_t42;
  const double _t137 = (0.219e3 / 0.6250e4)*_t44;
  const double _t138 = _hc1[2]*_t37;
  const double _t139 = _t138*_t84;
  const double _t140 = 0.16e2*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t141 = 0.72e2*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = 0.1152e4*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t143 = _t1*_t141;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = pow(_t12, -0.6e1);
  const double _t145 = 0.1920e4*_t144*_t15;
  const double _t146 = _t140*_t35;
  const double _t147 = _t140*_t25;
  const double _t148 = 0.288e3*_t50;
  const double _t149 = _t148*_t35;
  const double _t150 = 0.24e2*_t29;
  const double _t151 = _t150*_t38;
  const double _t152 = _t150*_t37;
  const double _t153 = 0.768e3*_t92;
  const double _t154 = 0.144e3*_t44*_t50;
  const double _t155 = _t147*_t35;
  const double _t156 = _t16*_t35;
  const double _t157 = 0.4e1*_t60;
  const double _t158 = 0.8e1*_t62;
  const double _t159 = 0.6e1*_hc2[0]/_t131;
  const double _t160 = 0.8e1*_hc2[1]*_t109;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t161 = _t20*x2;
  const double _t162 = _hc1[0]*_hc1[5];
  const double _t163 = (0.25e2 / 0.472392e6)*_t7;
  const double _t164 = (0.9e1 / 0.50e2)*_hc1[0];
  const double _t165 = _hc1[5]*_t164 + _t8*x2;
  const double _t166 = (0.73e2 / 0.405e3)*_t71;
  const double _t167 = _t162*_t30;
  const double _t168 = _hc1[5]*_t32 + _hc1[5]*_t34;
  const double _t169 = _t13*_t14*_t168*params->c - _t167;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t170 = (0.292e3 / 0.2025e4)*_hc0[5];
  const double _t171 = _hc1[1]*_hc1[5];
  const double _t172 = _hc0[5]*_t26;
  const double _t173 = (0.73e2 / 0.2250e4)*_t172;
  const double _t174 = (0.9e1 / 0.50e2)*_hc1[5];
  const double _t175 = _hc1[1]*_t174 + _hc1[6]*_t164;
  const double _t176 = (0.73e2 / 0.405e3)*_t165;
  const double _t177 = _t27*_t42;
  const double _t178 = _t165*_t177;
  const double _t179 = _hc1[0]*_t30;
  const double _t180 = _t168*_t31;
  const double _t181 = _t167*_t35;
  const double _t182 = _hc1[6]*_t32;
  const double _t183 = _hc1[6]*_t34;
  const double _t184 = _t171*_t60;
  const double _t185 = 0.2e1*_t62;
  const double _t186 = _t171*_t185 + _t182 + _t183 - _t184;
  const double _t187 = 0.24e2*_hc1[1]*_hc1[5]*_t1*_t14*_t49*params->c - _hc1[6]*_t179 + _t13*_t14*_t168*_t35*params->c + _t13*_t14*_t186*params->c - _t171*_t30 - _t180 - _t181;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = (0.584e3 / 0.2025e4)*_hc0[6];
  const double _t189 = _hc1[1]*_hc1[6];
  const double _t190 = (0.16e2 / 0.45e2)*_t2;
  const double _t191 = _hc1[2]*_hc1[5];
  const double _t192 = _hc0[6]*_t26;
  const double _t193 = (0.73e2 / 0.2250e4)*_t41;
  const double _t194 = _hc0[5]*_t42;
  const double _t195 = (0.146e3 / 0.405e3)*_t175;
  const double _t196 = _t175*_t43;
  const double _t197 = _hc1[2]*_t174 + _hc1[7]*_t164 + (0.9e1 / 0.25e2)*_t189;
  const double _t198 = _t165*_t87;
  const double _t199 = _t165*_t37;
  const double _t200 = _t165*_t83;
  const double _t201 = _t84*_t93;
  const double _t202 = _hc1[5]*_t37;
  const double _t203 = _t35*_t54;
  const double _t204 = _hc1[0]*_hc1[6];
  const double _t205 = _hc1[7]*_t32;
  const double _t206 = _hc1[7]*_t34;
  const double _t207 = 0.2e1*_t60;
  const double _t208 = _t191*_t60;
  const double _t209 = 0.4e1*_t62;
  const double _t210 = _hc1[5]*_t110;
  const double _t211 = _t112*_t37;
  const double _t212 = _hc1[5]*_t211;
  const double _t213 = _t185*_t191 - _t189*_t207 + _t189*_t209 + _t205 + _t206 - _t208 + _t210*_t63 - 0.3e1*_t212;
  const double _t214 = 0.72e2*_hc1[0]*_hc1[5]*_t14*_t37*_t49*params->c + 0.48e2*_hc1[1]*_hc1[5]*_t1*_t14*_t35*_t49*params->c + 0.48e2*_hc1[1]*_hc1[6]*_t1*_t14*_t49*params->c + 0.24e2*_hc1[2]*_hc1[5]*_t1*_t14*_t49*params->c - _hc1[7]*_t179 + 0.24e2*_t1*_t14*_t168*_t37*_t49*params->c + _t13*_t14*_t168*_t52*params->c + _t13*_t14*_t168*_t64*params->c + 0.2e1*_t13*_t14*_t186*_t35*params->c + _t13*_t14*_t213*params->c - _t167*_t52 - _t167*_t64 - _t168*_t46 - _t168*_t48 - _t168*_t56 - _t171*_t203 - _t186*_t55 - _t189*_t54 - _t191*_t30 - _t201*_t202 - _t203*_t204;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = _hc1[2]*_hc1[6];
  const double _t216 = _hc1[3]*_hc1[5];
  const double _t217 = (0.73e2 / 0.750e3)*_t73;
  const double _t218 = _hc0[7]*_t26;
  const double _t219 = (0.219e3 / 0.12500e5)*_t194;
  const double _t220 = _hc0[5]*_t82;
  const double _t221 = _hc0[6]*_t42;
  const double _t222 = (0.73e2 / 0.135e3)*_t175;
  const double _t223 = (0.73e2 / 0.375e3)*_t25;
  const double _t224 = _t197*_t43;
  const double _t225 = (0.657e3 / 0.12500e5)*_t44;
  const double _t226 = _t175*_t83;
  const double _t227 = (0.27e2 / 0.50e2)*_hc1[1];
  const double _t228 = (0.27e2 / 0.50e2)*_hc1[6];
  const double _t229 = (0.73e2 / 0.750e3)*_t199;
  const double _t230 = (0.657e3 / 0.12500e5)*_t200;
  const double _t231 = _t134*_t165;
  const double _t232 = _t135*_t165;
  const double _t233 = _hc1[1]*_hc1[7];
  const double _t234 = _hc1[2]*_t171;
  const double _t235 = _t84*_t92;
  const double _t236 = 0.576e3*_t235;
  const double _t237 = _hc1[5]*_t79;
  const double _t238 = _t1*_t142;
  const double _t239 = _hc1[6]*_t37;
  const double _t240 = _t35*_t90;
  const double _t241 = _hc1[0]*_hc1[7];
  const double _t242 = _t150*_t35;
  const double _t243 = _t204*_t90;
  const double _t244 = _t171*_t90;
  const double _t245 = 0.6e1*_t110;
  const double _t246 = 0.9e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t247 = ((_hc1[5]) * (_hc1[5]));
  const double _t248 = (0.9e1 / 0.50e2)*_t247 + _t8;
  const double _t249 = (0.146e3 / 0.405e3)*_t165;
  const double _t250 = (0.1e1 / 0.12e2)*_t19;
  const double _t251 = -_t165;
  const double _t252 = _t176*_t43;
  const double _t253 = 0.4e1*_t247;
  const double _t254 = _t253*_t29;
  const double _t255 = (_t168 * _t168);
  const double _t256 = _t16*_t255;
  const double _t257 = _t162*_t54;
  const double _t258 = _t168*_t257;
  const double _t259 = _t247*_t60;
  const double _t260 = _t247*_t62;
  const double _t261 = -_t259 + 0.2e1*_t260;
  const double _t262 = _t16*_t261;
  const double _t263 = _t1*_t247*_t51 - _t254 + _t256 - _t258 + _t262;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t264 = (0.292e3 / 0.2025e4)*_hc0[9];
  const double _t265 = _hc1[5]*_hc1[6];
  const double _t266 = _hc0[9]*_t26;
  const double _t267 = (0.73e2 / 0.2250e4)*_t266;
  const double _t268 = (0.73e2 / 0.405e3)*_t248;
  const double _t269 = _t177*_t248;
  const double _t270 = (0.73e2 / 0.405e3)*_t251;
  const double _t271 = -_t175;
  const double _t272 = _t251*_t87;
  const double _t273 = _t200*_t251;
  const double _t274 = _hc1[1]*_t247;
  const double _t275 = _t168*_t54;
  const double _t276 = 0.2e1*_t110;
  const double _t277 = 0.3e1*_t112;
  const double _t278 = -_t207*_t265 + _t209*_t265 + _t274*_t276 - _t274*_t277;
  const double _t279 = _t171*_t209 + 0.2e1*_t182 + 0.2e1*_t183 - 0.2e1*_t184;
  const double _t280 = 0.72e2*_hc1[0]*_hc1[1]*_t14*_t247*_t49*params->c + 0.48e2*_hc1[1]*_hc1[5]*_t1*_t14*_t168*_t49*params->c + 0.48e2*_hc1[5]*_hc1[6]*_t1*_t14*_t49*params->c + 0.24e2*_t1*_t14*_t247*_t35*_t49*params->c + _t13*_t14*_t168*_t279*params->c + _t13*_t14*_t255*_t35*params->c + _t13*_t14*_t261*_t35*params->c + _t13*_t14*_t278*params->c - _t162*_t168*_t203 - _t171*_t275 - _t186*_t257 - _t201*_t274 - _t204*_t275 - _t254*_t35 - _t255*_t31 - _t261*_t31 - _t265*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t281 = _hc1[5]*_hc1[7];
  const double _t282 = ((_hc1[6]) * (_hc1[6]));
  const double _t283 = _hc0[10]*_t26;
  const double _t284 = _hc0[9]*_t42;
  const double _t285 = (0.73e2 / 0.1125e4)*_t194;
  const double _t286 = _t271*_t43;
  const double _t287 = _t223*_t251;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t288 = _t176*_t251;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t289 = _t251*_t83;
  const double _t290 = _hc1[5]*_t189;
  const double _t291 = _t153*_t84;
  const double _t292 = _hc1[2]*_t247;
  const double _t293 = 0.384e3*_t235;
  const double _t294 = _t146*_t168;
  const double _t295 = _t140*_t186;
  const double _t296 = _t168*_t279;
  const double _t297 = _t247*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t298 = (0.73e2 / 0.135e3)*_t248;
  const double _t299 = (0.73e2 / 0.135e3)*_t165;
  const double _t300 = -_t248;
  const double _t301 = (0.146e3 / 0.405e3)*_t248;
  const double _t302 = _t251*_t43;
  const double _t303 = _t194*_t251;
  const double _t304 = (0.1e1 / 0.384e3)*_t6;
  const double _t305 = -0.27e2 / 0.50e2*_t162 - _t304*x2;
  const double _t306 = _t305*_t83;
  const double _t307 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t308 = _hc1[0]*_t307;
  const double _t309 = _t141*_t308;
  const double _t310 = _t201*_t307;
  const double _t311 = (_t168 * _t168 * _t168);
  const double _t312 = _t247*_t90;
  const double _t313 = _t168*_t312;
  const double _t314 = _t162*_t90;
  const double _t315 = _t112*_t307;
  const double _t316 = 0.2e1*_hc2[0]*_t109*_t307 - 0.3e1*_t315;
  const double _t317 = _t143*_t247;
  const double _t318 = _t168*_t317;
  const double _t319 = _t16*_t168;
  const double _t320 = -0.2e1*_t259 + 0.4e1*_t260;
  const double _t321 = _t16*_t311 + _t16*_t316 - _t255*_t314 - _t261*_t314 + _t261*_t319 + _t309 - _t310 - _t313 + _t318 + _t319*_t320;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t322 = _hc0[12]*_t26;
  const double _t323 = _t288*_t83;
  const double _t324 = _t288*_t305;
  const double _t325 = _hc1[1]*_t307;
  const double _t326 = _hc1[6]*_t247;
  const double _t327 = 0.216e3*_t50;
  const double _t328 = _t131*_t145;
  const double _t329 = _t168*_t265;
  const double _t330 = 0.144e3*_t1*_t50;
  const double _t331 = _t143*_t171;
  const double _t332 = _t162*_t240;
  const double _t333 = _t156*_t168;
  const double _t334 = _t16*_t186;
  const double _t335 = (0.292e3 / 0.405e3)*_t165;
  const double _t336 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t337 = _t140*_t162;
  const double _t338 = _t150*_t247;
  const double _t339 = _t247*_t330;
  const double _t340 = _t168*_t337;
#endif

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - _hc0[0]*_t11 + (0.4e1 / 0.45e2)*_t1*_t2 + _t21*x2 + (0.1e1 / 0.2304e4)*_t4*(x2 * x2 * x2) + (0.25e2 / 0.944784e6)*_t5*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t11 + _hc0[1]*_t22 + _hc1[1]*_t24 - _t25*_t28 + _t36*x2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.292e3 / 0.2025e4)*((_hc0[1]) * (_hc0[1])) - _hc0[2]*_t11 + _hc0[2]*_t22 + _hc1[2]*_t24 + _t23*_t37 - _t27*_t41 - _t28*_t38 - _t39*_t40 + _t43*_t45 + _t66*x2;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[1]*_t77 + _hc0[2]*_t67 - _hc0[3]*_t11 + _hc0[3]*_t22 + _hc1[2]*_t69 + _hc1[3]*_t24 + _t115*x2 - _t28*_t70 - _t39*_t74 - _t72*_t73 + _t73*_t81 - _t75*_t76 + _t78*_t80 - _t83*_t86 + _t87*_t88;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (0.1168e4 / 0.2025e4)*_hc0[1]*_hc0[3] + (0.292e3 / 0.675e3)*((_hc0[2]) * (_hc0[2])) - _hc0[4]*_t11 + _hc0[4]*_t22 + _hc1[4]*_t24 + (0.32e2 / 0.45e2)*_t116*_t2 - 0.146e3 / 0.1125e4*_t116*_t71 + _t117*_t68 - _t117*_t72 + _t117*_t81 - _t118*_t28 - _t119*_t70 - _t120*_t26*_t38 - _t120*_t41 - _t121*_t122 + _t123*_t78 + _t124*_t128 + _t124*_t80 + (0.657e3 / 0.6250e4)*_t125*_t43 + _t126*_t127 - _t129*_t130 - _t130*_t139 + (0.17739e5 / 0.6250000e7)*_t132*_t134 - 0.1971e4 / 0.156250e6*_t135*_t85 + _t136*_t137 + _t161*(-_t104*_t155 + _t104*_t53 + _t104*_t65 - _t114*_t147 + 0.2e1*_t114*_t156 - _t116*_t140 + _t117*_t143 - _t117*_t90 - _t118*_t30 + _t123*_t141 + 0.432e3*_t125*_t50 + 0.96e2*_t126*_t50 + _t128*_t149 - _t129*_t142 + _t132*_t145 - _t139*_t142 - _t146*_t70 - _t147*_t95 + _t149*_t80 - _t151*_t52 - _t151*_t64 - _t152*_t52 - _t152*_t64 - _t153*_t35*_t85 + _t154*_t52 + _t154*_t64 - _t155*_t64 + _t156*(0.2e1*_t105 + 0.2e1*_t106 + 0.4e1*_t111 - 0.6e1*_t113 - 0.6e1*_t60*_t73 + 0.12e2*_t62*_t73) + _t16*(_t35 * _t35 * _t35 * _t35) + _t16*(_t64 * _t64) + _t16*(_hc1[4]*_t32 + _hc1[4]*_t34 - _t107*_t117 + _t108*_t117 + 0.12e2*_t110*_t138 - 0.18e2*_t112*_t138 - _t116*_t157 + _t116*_t158 - _t123*_t159 + _t123*_t160) - 0.48e2*_t29*_t35*_t73 + _t53*_t64 + _t53*(0.6e1*_t103 + 0.3e1*_t57 + 0.3e1*_t58 - 0.3e1*_t61)) - 0.146e3 / 0.375e3*_t39*_t73;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = -_hc0[5]*_t11 + _hc0[5]*_t22 + _t161*_t169 + _t162*_t23 + _t163*x2 - _t165*_t166 + _t21 + (0.1e1 / 0.768e3)*_t4*_t5;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _hc0[1]*_t170 - _hc0[6]*_t11 + _hc0[6]*_t22 + _hc1[6]*_t24 + _t161*_t187 - _t166*_t175 + _t171*_t23 - _t173*_t25 - _t176*_t39 + _t178*_t25 + _t36;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _hc0[1]*_t188 + _hc0[2]*_t170 - _hc0[5]*_t193 - _hc0[7]*_t11 + _hc0[7]*_t22 + _hc1[7]*_t24 + _t161*_t214 - _t166*_t197 - _t173*_t38 - _t176*_t75 + _t177*_t199 + _t178*_t38 + _t189*_t190 + _t191*_t23 - _t192*_t40 + _t194*_t45 - _t195*_t39 + _t196*_t40 + _t198*_t40 - _t200*_t88 + _t66;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = (0.292e3 / 0.675e3)*_hc0[2]*_hc0[6] + _hc0[3]*_t170 - _hc0[6]*_t77 + _hc0[7]*_t67 - _hc0[8]*_t11 + _hc0[8]*_t22 + _hc1[7]*_t69 + _hc1[8]*_t24 + _t115 - _t121*_t176 + _t128*_t219 - _t128*_t230 + _t136*_t165*_t76 + _t161*(0.216e3*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_t14*_t49*params->c + 0.216e3*_hc1[0]*_hc1[5]*_t14*_t35*_t37*_t49*params->c + 0.216e3*_hc1[0]*_hc1[6]*_t14*_t37*_t49*params->c + 0.72e2*_hc1[0]*_t14*_t168*_t49*_t79*params->c + 0.72e2*_hc1[1]*_hc1[2]*_t1*_t14*_t168*_t49*params->c + 0.72e2*_hc1[1]*_hc1[5]*_t1*_t14*_t49*_t52*params->c + 0.72e2*_hc1[1]*_hc1[5]*_t1*_t14*_t49*_t64*params->c + 0.144e3*_hc1[1]*_hc1[6]*_t1*_t14*_t35*_t49*params->c + 0.72e2*_hc1[1]*_hc1[7]*_t1*_t14*_t49*params->c + 0.72e2*_hc1[2]*_hc1[5]*_t1*_t14*_t35*_t49*params->c + 0.72e2*_hc1[2]*_hc1[6]*_t1*_t14*_t49*params->c + 0.24e2*_hc1[3]*_hc1[5]*_t1*_t14*_t49*params->c + 0.1920e4*_hc1[5]*_t131*_t14*_t144*_t79*params->c + 0.72e2*_hc1[5]*_t14*_t49*_t79*params->c - _hc1[8]*_t179 + 0.72e2*_t1*_t14*_t168*_t35*_t37*_t49*params->c + 0.72e2*_t1*_t14*_t186*_t37*_t49*params->c - _t100*_t213 - _t101*_t168 - _t102*_t168 + _t104*_t13*_t14*_t168*_t35*params->c - _t104*_t181 + _t114*_t13*_t14*_t168*params->c - _t114*_t167 + _t13*_t14*_t168*_t35*_t64*params->c + _t13*_t14*_t168*_t95*params->c + 0.3e1*_t13*_t14*_t186*_t52*params->c + 0.3e1*_t13*_t14*_t186*_t64*params->c + 0.3e1*_t13*_t14*_t213*_t35*params->c + _t13*_t14*params->c*(_hc1[8]*_t32 + _hc1[8]*_t34 - _t107*_t215 - _t107*_t233 + _t108*_t215 + _t108*_t233 - 0.9e1*_t112*_t234 - _t159*_t237 + _t160*_t237 + _t185*_t216 - _t211*_t246 - _t216*_t60 + _t234*_t245 + _t239*_t245) - _t167*_t95 - _t168*_t89 - _t168*_t91 - _t168*_t94 - _t168*_t97 - _t168*_t99 - _t181*_t64 - _t186*_t242*_t25 - _t186*_t96 - _t186*_t98 - _t189*_t242 - _t191*_t240 - _t202*_t236*_t35 - _t215*_t90 - _t216*_t30 - _t233*_t90 - _t234*_t236 - _t236*_t239 - _t237*_t238 - _t240*_t241 - _t243*_t52 - _t243*_t64 - _t244*_t52 - _t244*_t64) + _t165*_t217*_t43 - _t166*(_hc1[2]*_t228 + _hc1[3]*_t174 + _hc1[7]*_t227 + _hc1[8]*_t164) - _t172*_t217 - _t173*_t70 + _t175*_t223*_t87 + _t178*_t70 - _t192*_t74 + (0.73e2 / 0.750e3)*_t196*_t37 + _t196*_t74 - 0.73e2 / 0.135e3*_t197*_t39 + _t198*_t74 + _t215*_t68 + _t216*_t23 - _t218*_t76 + _t219*_t80 - _t220*_t86 + _t221*_t88 - _t222*_t75 + _t224*_t76 - _t225*_t226 - _t225*_t232 + _t229*_t87 - _t230*_t80 + (0.1971e4 / 0.125000e6)*_t231*_t85;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = (0.292e3 / 0.2025e4)*((_hc0[5]) * (_hc0[5])) - _hc0[9]*_t11 + _hc0[9]*_t22 + _t161*_t263 + _t163 - _t166*_t248 + _t169*_t250 - _t172*_t249 + _t23*_t247 - _t251*_t252 + (0.1e1 / 0.384e3)*_t4*x2;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _hc0[1]*_t264 - _hc0[10]*_t11 + _hc0[10]*_t22 + _hc0[5]*_t188 + _t161*_t280 + _t165*_t194*_t40 - _t172*_t195 - _t176*_t272 + _t187*_t250 + _t190*_t265 - _t192*_t249 - _t196*_t270 - _t25*_t267 + _t25*_t269 - _t252*_t271 - 0.73e2 / 0.1125e4*_t265*_t71 - _t268*_t39 + _t273*_t76;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = (0.584e3 / 0.2025e4)*_hc0[1]*_hc0[10] - _hc0[11]*_t11 + _hc0[11]*_t22 + _hc0[2]*_t264 + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[7] + (0.584e3 / 0.2025e4)*((_hc0[6]) * (_hc0[6])) - _hc0[9]*_t193 - _t119*_t265 + _t122*_t165*_t221 + _t122*_t175*_t194 + _t127*_t162*_t189 - _t136*_t288 - _t137*_t165*_t220 + _t161*(0.288e3*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_t14*_t49*params->c + 0.144e3*_hc1[0]*_hc1[1]*_t14*_t247*_t35*_t49*params->c + 0.72e2*_hc1[0]*_hc1[2]*_t14*_t247*_t49*params->c + 0.144e3*_hc1[0]*_hc1[5]*_t14*_t168*_t37*_t49*params->c + 0.96e2*_hc1[1]*_hc1[5]*_t1*_t14*_t168*_t35*_t49*params->c + 0.96e2*_hc1[1]*_hc1[5]*_t1*_t14*_t186*_t49*params->c + 0.96e2*_hc1[1]*_hc1[6]*_t1*_t14*_t168*_t49*params->c + 0.48e2*_hc1[2]*_hc1[5]*_t1*_t14*_t168*_t49*params->c + 0.96e2*_hc1[5]*_hc1[6]*_t1*_t14*_t35*_t49*params->c + 0.48e2*_hc1[5]*_hc1[7]*_t1*_t14*_t49*params->c + 0.24e2*_t1*_t14*_t247*_t49*_t52*params->c + 0.24e2*_t1*_t14*_t247*_t49*_t64*params->c + 0.24e2*_t1*_t14*_t255*_t37*_t49*params->c + 0.24e2*_t1*_t14*_t261*_t37*_t49*params->c + 0.48e2*_t1*_t14*_t282*_t49*params->c + 0.2e1*_t13*_t14*_t168*_t279*_t35*params->c + _t13*_t14*_t168*params->c*(-_t157*_t189 + _t158*_t189 + _t191*_t209 + 0.2e1*_t205 + 0.2e1*_t206 - 0.2e1*_t208 + _t210*_t47 - 0.6e1*_t212) + _t13*_t14*_t186*_t279*params->c + _t13*_t14*_t255*_t52*params->c + _t13*_t14*_t255*_t64*params->c + _t13*_t14*_t261*_t52*params->c + _t13*_t14*_t261*_t64*params->c + 0.2e1*_t13*_t14*_t278*_t35*params->c + _t13*_t14*params->c*(-0.12e2*_t112*_t290 - _t159*_t297 + _t160*_t297 + 0.8e1*_t189*_t210 - _t207*_t281 - _t207*_t282 + _t209*_t281 + _t209*_t282 + _t276*_t292 - _t277*_t292) + 0.1920e4*_t131*_t14*_t144*_t247*_t37*params->c + 0.72e2*_t14*_t247*_t37*_t49*params->c - _t140*_t168*_t189 - _t142*_t247*_t44 - _t146*_t162*_t186 - _t146*_t265 - _t168*_t202*_t293 - _t171*_t294 - _t171*_t295 - _t191*_t275 - _t201*_t292 - _t204*_t294 - _t204*_t295 - _t213*_t257 - _t241*_t275 - _t254*_t52 - _t254*_t64 - _t255*_t46 - _t255*_t48 - _t255*_t56 - _t258*_t52 - _t258*_t64 - _t261*_t46 - _t261*_t48 - _t261*_t56 - _t274*_t293*_t35 - _t278*_t55 - _t281*_t54 - _t282*_t54 - _t290*_t291 - _t296*_t55) + _t165*_t285*_t38 - _t166*((0.9e1 / 0.25e2)*_t281 + (0.9e1 / 0.25e2)*_t282) - 0.146e3 / 0.405e3*_t172*_t197 - 0.292e3 / 0.405e3*_t175*_t192 + _t190*_t281 + _t190*_t282 - _t195*_t272 - _t195*_t286 + _t197*_t252 + _t199*_t285 + _t200*_t223*_t271 + _t214*_t250 - _t218*_t249 - _t224*_t270 + _t226*_t287 + _t229*_t289 - 0.219e3 / 0.2500e4*_t231*_t251*_t44 + _t232*_t287 + _t248*_t40*_t87 - _t248*_t83*_t88 - _t249*_t271*_t87 - _t267*_t38 - _t268*_t75 + _t269*_t37 + _t269*_t38 + _t273*_t74 - _t283*_t40 + _t284*_t45;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[12] - _hc0[12]*_t11 + (0.292e3 / 0.675e3)*_hc0[5]*_hc0[9] + (0.1e1 / 0.8e1)*_t17*_t18*_t263 + (0.1e1 / 0.24e2)*_t17*_t18*_t321*x2 - _t172*_t298 - _t252*_t300 - _t266*_t299 - _t288*_t306 - _t299*_t303 + (0.1e1 / 0.384e3)*_t3*params->e*params->mu - _t301*_t302;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[13] + (0.73e2 / 0.450e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t133*_t165*_t251*_t305 + (0.73e2 / 0.750e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t165*_t300*_t82 + (0.73e2 / 0.375e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t248*_t251*_t82 + (0.73e2 / 0.1125e4)*_hc0[0]*_hc1[5]*_hc1[6]*_t165*_t42 + (0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + (0.292e3 / 0.675e3)*_hc0[10]*_hc0[5] - _hc0[13]*_t11 + (0.73e2 / 0.250e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t165*_t251*_t82 + (0.73e2 / 0.750e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t248*_t42 + (0.292e3 / 0.675e3)*_hc0[6]*_hc0[9] + (0.73e2 / 0.750e3)*_hc0[9]*_hc1[0]*_hc1[1]*_t165*_t42 - _t135*_t324 + (0.1e1 / 0.8e1)*_t17*_t18*_t280 + (0.1e1 / 0.24e2)*_t17*_t18*x2*(_hc1[0]*_t326*_t327 + _t141*_t325 - _t150*_t329 + _t156*_t311 + _t156*_t316 + _t16*(0.8e1*_hc1[1]*_hc2[1]*_t109*_t307 + 0.6e1*_hc1[6]*_hc2[0]*_t109*_t247 - _t112*_t246*_t247 - _t159*_t325) - _t168*_t236*_t274 + _t168*_t247*_t25*_t327 - _t180*_t261 - _t180*_t320 - _t186*_t312 + _t186*_t317 - _t236*_t326 - _t238*_t325 - _t243*_t255 - _t243*_t261 - _t244*_t255 - _t244*_t261 + _t255*_t331 - _t255*_t332 + _t256*(-_t107*_t171 + _t108*_t171 + 0.3e1*_t182 + 0.3e1*_t183) + _t261*_t331 - _t261*_t332 + _t261*_t333 + _t261*_t334 - _t278*_t314 + _t278*_t319 - _t296*_t314 + _t309*_t35 - _t31*_t311 - _t31*_t316 - _t310*_t35 - _t313*_t35 + _t318*_t35 + _t319*(_hc1[1]*_t110*_t253 - 0.6e1*_t112*_t274 - _t157*_t265 + _t158*_t265) + _t320*_t333 + _t320*_t334 + _t325*_t328 + _t329*_t330) - 0.73e2 / 0.375e3*_t172*_t265 - _t176*_t271*_t306 - _t176*_t300*_t87 - _t192*_t298 - _t194*_t271*_t299 - 0.73e2 / 0.405e3*_t196*_t300 - _t221*_t251*_t299 - _t222*_t266 - _t222*_t303 - _t226*_t270*_t305 - 0.73e2 / 0.2250e4*_t25*_t322 - 0.146e3 / 0.1125e4*_t265*_t302 - _t272*_t301 - _t283*_t299 - _t286*_t301 - _t323*(-_hc1[0]*_t228 - _hc1[5]*_t227);
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[14] + (0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] - _hc0[14]*_t11 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) - _t134*_t324*(-0.9e1 / 0.10e2*_t162 - 0.5e1 / 0.1152e4*_t6*x2) - 0.146e3 / 0.135e3*_t165*_t251*_t284 + (0.1e1 / 0.6e1)*_t17*_t18*_t321 + (0.1e1 / 0.24e2)*_t17*_t18*x2*(_t141*_t336 + _t148*_t168*_t308 + _t16*(_t168 * _t168 * _t168 * _t168) + _t16*(_t261 * _t261) + _t16*(-_t159*_t336 + _t160*_t336) - _t168*_t291*_t307 - _t238*_t336 - _t255*_t338 + _t255*_t339 + _t256*_t261 + _t256*_t320 + _t256*(_t108*_t247 - 0.3e1*_t259) - _t261*_t338 + _t261*_t339 - _t261*_t340 + _t262*_t320 - _t311*_t337 + 0.2e1*_t316*_t319 - _t316*_t337 + _t319*(0.4e1*_hc2[0]*_t109*_t307 - 0.6e1*_t315) - _t320*_t340 + _t328*_t336) - _t194*_t300*_t335 - _t220*_t251*_t305*_t335 - 0.146e3 / 0.135e3*_t248*_t266 - 0.584e3 / 0.405e3*_t248*_t303 - _t249*_t300*_t306 - _t289*_t298*_t305 - _t298*_t300*_t43 - _t322*_t335 - _t323*(-0.27e2 / 0.50e2*_t247 - _t304);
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

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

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
  tpss_f_pf(p, _t5*sigma_ss, 0, _t6*tau_s, _hc1);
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

#define _MGGA_X_TPSS_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_tpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);
  (void)params;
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