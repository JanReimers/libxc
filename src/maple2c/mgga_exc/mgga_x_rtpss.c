/*
  Generated from python/mgga_exc/mgga_x_rtpss.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_rtpss
*/

#ifndef _MGGA_X_RTPSS_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void tpss_kappa_pf(const xc_func_type *p, double x2, double t, double *out) {
  const mgga_x_rtpss_params *params = (const mgga_x_rtpss_params *)(p->params);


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

GPU_DEVICE_FUNCTION static inline void tpss_fxden_pf(const xc_func_type *p, double x2, double *out) {
  const mgga_x_rtpss_params *params = (const mgga_x_rtpss_params *)(p->params);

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
  const mgga_x_rtpss_params *params = (const mgga_x_rtpss_params *)(p->params);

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

GPU_DEVICE_FUNCTION static inline void tpss_fxnum_pf(const xc_func_type *p, double x2, double t, double *out) {
  const mgga_x_rtpss_params *params = (const mgga_x_rtpss_params *)(p->params);

  double _hc0[15];
  tpss_qb_pf(p, x2, t, _hc0);
  double _hc1[15];
  tpss_z_pf(p, x2, t, _hc1);
  double _hc2[5];
  tpss_ff(p, 0, _hc2);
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
  const double _t29 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t30 = _t15*_t29;
  const double _t31 = 0.4e1*_t30;
  const double _t32 = (0.1e1 / ((_hc1[0])));
  const double _t33 = _t20*(_hc1[1]*_hc2[0]*_t13*_t14*_t32*params->c - _t25*_t31);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = ((_hc1[1]) * (_hc1[1]));
  const double _t35 = _hc1[0]*_hc1[2];
  const double _t36 = _hc0[1]*_t26;
  const double _t37 = (0.73e2 / 0.1125e4)*_t25;
  const double _t38 = _t26*_t34;
  const double _t39 = pow(_t9, -0.3e1 / 0.2e1);
  const double _t40 = _hc0[0]*_t39;
  const double _t41 = _t1*_t34;
  const double _t42 = (0.73e2 / 0.12500e5)*_t41;
  const double _t43 = 0.4e1*_t34;
  const double _t44 = 0.8e1*_t30;
  const double _t45 = _hc2[0]*_t44;
  const double _t46 = (0.1e1 / (_t12 * _t12 * _t12 * _t12));
  const double _t47 = _t15*_t46;
  const double _t48 = 0.24e2*_t47;
  const double _t49 = (0.1e1 / (_t1));
  const double _t50 = ((_hc2[0]) * (_hc2[0]));
  const double _t51 = _t49*_t50;
  const double _t52 = _t16*_t34*_t51;
  const double _t53 = _hc2[0]*_t32;
  const double _t54 = _hc1[2]*_t53;
  const double _t55 = _hc2[0]*_t49;
  const double _t56 = _t34*_t55;
  const double _t57 = _t54 - _t56;
  const double _t58 = _t16*_t57;
  const double _t59 = _t20*(-_t30*_t43 - _t31*_t35 - _t34*_t45 + _t41*_t48 + _t52 + _t58);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = (0.292e3 / 0.675e3)*_hc0[1];
  const double _t61 = (0.8e1 / 0.15e2)*_t2;
  const double _t62 = _hc1[1]*_t61;
  const double _t63 = _hc1[0]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = _hc0[0]*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = (0.73e2 / 0.750e3)*_t64;
  const double _t66 = _hc1[1]*_hc1[2];
  const double _t67 = (0.73e2 / 0.750e3)*_t35;
  const double _t68 = _hc0[2]*_t26;
  const double _t69 = (0.73e2 / 0.750e3)*_t25;
  const double _t70 = (0.73e2 / 0.750e3)*_t38;
  const double _t71 = (0.219e3 / 0.12500e5)*_t40;
  const double _t72 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t73 = _hc1[0]*_t72;
  const double _t74 = _t1*_t71;
  const double _t75 = pow(_t9, -0.5e1 / 0.2e1);
  const double _t76 = _hc0[0]*_t75;
  const double _t77 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t78 = _t72*_t77;
  const double _t79 = (0.1971e4 / 0.625000e6)*_t78;
  const double _t80 = _hc0[1]*_t39;
  const double _t81 = (0.219e3 / 0.12500e5)*_t41;
  const double _t82 = 0.12e2*_t30;
  const double _t83 = _t66*_t82;
  const double _t84 = _t15/pow(_t12, 0.5e1);
  const double _t85 = 0.192e3*_t84;
  const double _t86 = _t72*_t82;
  const double _t87 = (0.1e1 / (_t77));
  const double _t88 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t89 = _t32*_t50;
  const double _t90 = _t25*_t82;
  const double _t91 = 0.2e1*_t54 - 0.2e1*_t56;
  const double _t92 = _hc1[3]*_t53;
  const double _t93 = 0.3e1*_t55;
  const double _t94 = _hc2[0]*_t87;
  const double _t95 = _t72*_t94;
  const double _t96 = -_t66*_t93 + _t92 + 0.2e1*_t95;
  const double _t97 = _t20*(0.72e2*_hc1[0]*_hc2[0]*_t14*_t46*_t72*params->c + 0.72e2*_hc1[0]*_t14*_t46*_t72*params->c + 0.72e2*_hc1[1]*_hc1[2]*_t1*_t14*_t46*params->c + _hc1[1]*_hc2[0]*_t13*_t14*_t32*_t57*params->c + _hc1[1]*_hc2[0]*_t13*_t14*_t32*_t91*params->c - _hc2[0]*_t83 + _t13*_t14*_t72*_t87*_t88*params->c + _t13*_t14*_t96*params->c - _t31*_t63 - _t53*_t86 - _t57*_t90 - _t78*_t85 - _t83 - _t86*_t89);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t98 = _hc1[1]*_hc1[3];
  const double _t99 = ((_hc1[2]) * (_hc1[2]));
  const double _t100 = _hc1[0]*_hc1[4];
  const double _t101 = (0.146e3 / 0.1125e4)*_t36;
  const double _t102 = (0.73e2 / 0.375e3)*_hc0[2];
  const double _t103 = _hc0[3]*_t26;
  const double _t104 = (0.146e3 / 0.1125e4)*_t25;
  const double _t105 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t106 = (0.219e3 / 0.3125e4)*_t80;
  const double _t107 = _t34*_t35;
  const double _t108 = _t1*_t98;
  const double _t109 = (0.73e2 / 0.3125e4)*_t40;
  const double _t110 = _t1*_t66;
  const double _t111 = _t1*_t105;
  const double _t112 = (0.5913e4 / 0.312500e6)*_t76;
  const double _t113 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t114 = _t105*_t113;
  const double _t115 = pow(_t9, -0.7e1 / 0.2e1);
  const double _t116 = _hc0[0]*_t115;
  const double _t117 = _hc0[1]*_t75;
  const double _t118 = _hc0[2]*_t39;
  const double _t119 = (0.219e3 / 0.6250e4)*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _t34*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t121 = _hc1[2]*_t120;
  const double _t122 = 0.16e2*_t30;
  const double _t123 = _t122*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = 0.72e2*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = _hc2[0]*_t105;
  const double _t126 = 0.288e3*_t47;
  const double _t127 = 0.1152e4*_t84;
  const double _t128 = _t1*_t124;
  const double _t129 = pow(_t12, -0.6e1);
  const double _t130 = 0.1920e4*_t129*_t15;
  const double _t131 = 0.144e3*_t47;
  const double _t132 = _t131*_t50;
  const double _t133 = 0.768e3*_t84;
  const double _t134 = _t1*_t133;
  const double _t135 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t136 = (0.1e1 / (_t113));
  const double _t137 = _t136*_t16;
  const double _t138 = _t135*_t137;
  const double _t139 = 0.24e2*_t30;
  const double _t140 = _t139*_t51;
  const double _t141 = _t122*_t49*_t88;
  const double _t142 = _t139*_t34;
  const double _t143 = _hc1[2]*_t89;
  const double _t144 = _t139*_t57;
  const double _t145 = _hc2[0]*_t34;
  const double _t146 = _t122*_t145;
  const double _t147 = 0.2e1*_hc1[1];
  const double _t148 = _t16*_t53;
  const double _t149 = 0.4e1*_t55;
  const double _t150 = 0.6e1*_t136;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t151 = _t20*x2;
  const double _t152 = _hc1[0]*_hc1[5];
  const double _t153 = (0.25e2 / 0.472392e6)*_t7;
  const double _t154 = (0.9e1 / 0.50e2)*_hc1[0];
  const double _t155 = _hc1[5]*_t154 + _t8*x2;
  const double _t156 = (0.73e2 / 0.405e3)*_t64;
  const double _t157 = _t152*_t31;
  const double _t158 = _hc1[5]*_hc2[0]*_t13*_t14*_t32*params->c - _t157;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t159 = (0.292e3 / 0.2025e4)*_hc0[5];
  const double _t160 = _hc1[1]*_hc1[5];
  const double _t161 = _hc0[5]*_t26;
  const double _t162 = (0.73e2 / 0.2250e4)*_t161;
  const double _t163 = (0.9e1 / 0.50e2)*_hc1[5];
  const double _t164 = _hc1[1]*_t163 + _hc1[6]*_t154;
  const double _t165 = (0.73e2 / 0.405e3)*_t155;
  const double _t166 = _t27*_t39;
  const double _t167 = _t155*_t166;
  const double _t168 = _hc1[0]*_t31;
  const double _t169 = _t160*_t31;
  const double _t170 = _t160*_t45;
  const double _t171 = _hc1[6]*_t53;
  const double _t172 = _t160*_t55;
  const double _t173 = _t171 - _t172;
  const double _t174 = _t16*_t173;
  const double _t175 = -_hc1[6]*_t168 + _t1*_t160*_t48 + _t16*_t160*_t51 - _t169 - _t170 + _t174;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t176 = (0.584e3 / 0.2025e4)*_hc0[6];
  const double _t177 = _hc1[1]*_hc1[6];
  const double _t178 = (0.16e2 / 0.45e2)*_t2;
  const double _t179 = _hc1[2]*_hc1[5];
  const double _t180 = _hc0[6]*_t26;
  const double _t181 = (0.73e2 / 0.2250e4)*_t38;
  const double _t182 = _hc0[5]*_t39;
  const double _t183 = (0.146e3 / 0.405e3)*_t164;
  const double _t184 = _t164*_t40;
  const double _t185 = _hc1[2]*_t163 + _hc1[7]*_t154 + (0.9e1 / 0.25e2)*_t177;
  const double _t186 = _t155*_t80;
  const double _t187 = _t155*_t34;
  const double _t188 = _t155*_t76;
  const double _t189 = _t179*_t31;
  const double _t190 = _hc1[5]*_t53;
  const double _t191 = _t82*_t89;
  const double _t192 = _t191*_t34;
  const double _t193 = _t173*_t44;
  const double _t194 = _hc1[7]*_t53;
  const double _t195 = 0.2e1*_t55;
  const double _t196 = _t179*_t55;
  const double _t197 = 0.2e1*_hc1[5]*_t34*_t94 - _t177*_t195 + _t194 - _t196;
  const double _t198 = 0.72e2*_hc1[0]*_hc1[5]*_hc2[0]*_t14*_t34*_t46*params->c + 0.72e2*_hc1[0]*_hc1[5]*_t14*_t34*_t46*params->c + 0.48e2*_hc1[1]*_hc1[6]*_t1*_t14*_t46*params->c + 0.2e1*_hc1[1]*_hc2[0]*_t13*_t14*_t173*_t32*params->c + 0.24e2*_hc1[2]*_hc1[5]*_t1*_t14*_t46*params->c + _hc1[5]*_hc2[0]*_t13*_t14*_t32*_t57*params->c - _hc1[5]*_t120*_t85 + _hc1[5]*_t13*_t14*_t34*_t87*_t88*params->c - _hc1[5]*_t192 - _hc1[7]*_t168 - _hc2[0]*_t189 + _t13*_t14*_t197*params->c - _t157*_t57 - _t177*_t44 - _t177*_t45 - _t189 - _t190*_t34*_t82 - _t193*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t199 = _hc1[2]*_hc1[6];
  const double _t200 = _hc1[3]*_hc1[5];
  const double _t201 = (0.73e2 / 0.750e3)*_t66;
  const double _t202 = _hc0[7]*_t26;
  const double _t203 = (0.219e3 / 0.12500e5)*_t182;
  const double _t204 = _hc0[5]*_t75;
  const double _t205 = _hc0[6]*_t39;
  const double _t206 = (0.73e2 / 0.135e3)*_t164;
  const double _t207 = (0.73e2 / 0.375e3)*_t25;
  const double _t208 = _t185*_t40;
  const double _t209 = (0.657e3 / 0.12500e5)*_t41;
  const double _t210 = _t164*_t76;
  const double _t211 = (0.27e2 / 0.50e2)*_hc1[1];
  const double _t212 = (0.27e2 / 0.50e2)*_hc1[6];
  const double _t213 = (0.73e2 / 0.750e3)*_t187;
  const double _t214 = (0.657e3 / 0.12500e5)*_t188;
  const double _t215 = _t116*_t155;
  const double _t216 = _t117*_t155;
  const double _t217 = _hc1[1]*_hc1[7];
  const double _t218 = _t217*_t82;
  const double _t219 = _t200*_t31;
  const double _t220 = 0.576e3*_t84;
  const double _t221 = _hc1[5]*_t72;
  const double _t222 = _t1*_t127;
  const double _t223 = _hc1[6]*_t220;
  const double _t224 = _t160*_t30;
  const double _t225 = _t173*_t82;
  const double _t226 = _t57*_t82;
  const double _t227 = _hc1[0]*_hc1[6];
  const double _t228 = _hc2[0]*_t150;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t229 = ((_hc1[5]) * (_hc1[5]));
  const double _t230 = (0.9e1 / 0.50e2)*_t229 + _t8;
  const double _t231 = (0.146e3 / 0.405e3)*_t155;
  const double _t232 = (0.1e1 / 0.12e2)*_t19;
  const double _t233 = -_t155;
  const double _t234 = _t165*_t40;
  const double _t235 = 0.4e1*_t229*_t30;
  const double _t236 = _t229*_t45;
  const double _t237 = _t16*_t229;
  const double _t238 = 0.24e2*_t1*_t14*_t229*_t46*params->c + _t13*_t14*_t229*_t49*_t50*params->c - _t235 - _t236 - _t237*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t239 = (0.292e3 / 0.2025e4)*_hc0[9];
  const double _t240 = _hc1[5]*_hc1[6];
  const double _t241 = _hc0[9]*_t26;
  const double _t242 = (0.73e2 / 0.2250e4)*_t241;
  const double _t243 = (0.73e2 / 0.405e3)*_t230;
  const double _t244 = _t166*_t230;
  const double _t245 = (0.73e2 / 0.405e3)*_t233;
  const double _t246 = -_t164;
  const double _t247 = _t233*_t80;
  const double _t248 = _t188*_t233;
  const double _t249 = _t77*_t85;
  const double _t250 = _hc1[1]*_t229;
  const double _t251 = _t50*_t87;
  const double _t252 = 0.2e1*_hc1[1]*_hc2[0]*_t229*_t87 - _t195*_t240;
  const double _t253 = 0.2e1*_t171 - 0.2e1*_t172;
  const double _t254 = 0.72e2*_hc1[0]*_hc1[1]*_hc2[0]*_t14*_t229*_t46*params->c + 0.72e2*_hc1[0]*_hc1[1]*_t14*_t229*_t46*params->c + _hc1[1]*_t13*_t14*_t229*_t87*_t88*params->c - _hc1[1]*_t237*_t251 + 0.48e2*_hc1[5]*_hc1[6]*_t1*_t14*_t46*params->c + _hc1[5]*_hc2[0]*_t13*_t14*_t253*_t32*params->c + _t13*_t14*_t252*params->c - _t152*_t193 - _t191*_t250 - _t240*_t44 - _t240*_t45 - _t249*_t250 - _t250*_t44*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t255 = _hc1[5]*_hc1[7];
  const double _t256 = ((_hc1[6]) * (_hc1[6]));
  const double _t257 = _hc0[10]*_t26;
  const double _t258 = _hc0[9]*_t39;
  const double _t259 = (0.73e2 / 0.1125e4)*_t182;
  const double _t260 = _t246*_t40;
  const double _t261 = _t207*_t233;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t262 = _t165*_t233;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t263 = _t233*_t76;
  const double _t264 = _hc1[5]*_t177;
  const double _t265 = _t229*_t41;
  const double _t266 = _t229*_t34;
  const double _t267 = _t137*_t88;
  const double _t268 = _t122*_t173;
  const double _t269 = _t160*_t268;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t270 = (0.73e2 / 0.135e3)*_t230;
  const double _t271 = (0.73e2 / 0.135e3)*_t155;
  const double _t272 = -_t230;
  const double _t273 = (0.146e3 / 0.405e3)*_t230;
  const double _t274 = _t233*_t40;
  const double _t275 = _t182*_t233;
  const double _t276 = (0.1e1 / 0.384e3)*_t6;
  const double _t277 = -0.27e2 / 0.50e2*_t152 - _t276*x2;
  const double _t278 = _t277*_t76;
  const double _t279 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t280 = _hc1[0]*_t124*_t279;
  const double _t281 = _t16*_t279;
  const double _t282 = _hc2[0]*_t280 + _t16*_t279*_t87*_t88 - _t191*_t279 - _t249*_t279 - 0.3e1*_t251*_t281 + _t280 + 0.2e1*_t281*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t283 = _hc0[12]*_t26;
  const double _t284 = _t262*_t76;
  const double _t285 = _t262*_t277;
  const double _t286 = _hc1[1]*_t279;
  const double _t287 = 0.216e3*_t47;
  const double _t288 = _hc2[0]*_t286;
  const double _t289 = _hc2[0]*_t229;
  const double _t290 = _t113*_t130;
  const double _t291 = _t137*_t50;
  const double _t292 = (0.292e3 / 0.405e3)*_t155;
  const double _t293 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t294 = _hc2[0]*_t293;
  const double _t295 = _t16*_t293;
#endif

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - _hc0[0]*_t11 + (0.4e1 / 0.45e2)*_t1*_t2 + _t21*x2 + (0.1e1 / 0.2304e4)*_t4*(x2 * x2 * x2) + (0.25e2 / 0.944784e6)*_t5*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t11 + _hc0[1]*_t22 + _hc1[1]*_t24 - _t25*_t28 + _t33*x2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.292e3 / 0.2025e4)*((_hc0[1]) * (_hc0[1])) - _hc0[2]*_t11 + _hc0[2]*_t22 + _hc1[2]*_t24 + _t23*_t34 - _t27*_t38 - _t28*_t35 - _t36*_t37 + _t40*_t42 + _t59*x2;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[1]*_t70 + _hc0[2]*_t60 - _hc0[3]*_t11 + _hc0[3]*_t22 + _hc1[2]*_t62 + _hc1[3]*_t24 - _t28*_t63 - _t36*_t67 - _t65*_t66 + _t66*_t74 - _t68*_t69 + _t71*_t73 - _t76*_t79 + _t80*_t81 + _t97*x2;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (0.1168e4 / 0.2025e4)*_hc0[1]*_hc0[3] + (0.292e3 / 0.675e3)*((_hc0[2]) * (_hc0[2])) - _hc0[4]*_t11 + _hc0[4]*_t22 + _hc1[4]*_t24 - _t100*_t28 - _t101*_t63 - _t102*_t26*_t35 - _t102*_t38 - _t103*_t104 + _t105*_t71 + _t106*_t110 + _t106*_t73 + (0.657e3 / 0.6250e4)*_t107*_t40 + _t108*_t109 - _t111*_t112 - _t112*_t121 + (0.17739e5 / 0.6250000e7)*_t114*_t116 - 0.1971e4 / 0.156250e6*_t117*_t78 + _t118*_t119 + _t151*(_hc1[1]*_t148*(-0.6e1*_t55*_t66 + 0.2e1*_t92 + 0.4e1*_t95) + _hc2[0]*_t107*_t126 - _hc2[0]*_t123 - _t100*_t31 + _t105*_t124 + _t105*_t132 + _t105*_t138 - _t105*_t140 - _t105*_t141 + 0.432e3*_t107*_t47 + 0.96e2*_t108*_t47 - _t111*_t127 + _t114*_t130 - _t121*_t127 - _t122*_t25*_t96 - _t123 + _t125*_t126 - _t125*_t134 + _t128*_t99 + _t131*_t41*_t57 - _t142*_t143 - _t144*_t34 - _t144*_t35 - _t146*_t57 - _t146*_t91 + _t147*_t16*_t53*_t96 + _t16*(_t57 * _t57) + _t16*(0.12e2*_hc1[2]*_hc2[0]*_t34*_t87 + _hc1[4]*_hc2[0]*_t32 - _t125*_t150 - _t149*_t98 - _t93*_t99) - 0.48e2*_t30*_t34*_t54 + _t34*_t51*_t58 + _t52*_t91 + _t52*(0.3e1*_t54 - 0.3e1*_t56) + _t58*_t91 - _t82*_t99) + (0.32e2 / 0.45e2)*_t2*_t98 - 0.146e3 / 0.375e3*_t36*_t66 + _t61*_t99 - 0.146e3 / 0.1125e4*_t64*_t98 - _t65*_t99 + _t74*_t99;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = -_hc0[5]*_t11 + _hc0[5]*_t22 + _t151*_t158 + _t152*_t23 + _t153*x2 - _t155*_t156 + _t21 + (0.1e1 / 0.768e3)*_t4*_t5;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _hc0[1]*_t159 - _hc0[6]*_t11 + _hc0[6]*_t22 + _hc1[6]*_t24 + _t151*_t175 - _t156*_t164 + _t160*_t23 - _t162*_t25 - _t165*_t36 + _t167*_t25 + _t33;
  out[6] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _hc0[1]*_t176 + _hc0[2]*_t159 - _hc0[5]*_t181 - _hc0[7]*_t11 + _hc0[7]*_t22 + _hc1[7]*_t24 + _t151*_t198 - _t156*_t185 - _t162*_t35 - _t165*_t68 + _t166*_t187 + _t167*_t35 + _t177*_t178 + _t179*_t23 - _t180*_t37 + _t182*_t42 - _t183*_t36 + _t184*_t37 + _t186*_t37 - _t188*_t81 + _t59;
  out[7] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = (0.292e3 / 0.675e3)*_hc0[2]*_hc0[6] + _hc0[3]*_t159 - _hc0[6]*_t70 + _hc0[7]*_t60 - _hc0[8]*_t11 + _hc0[8]*_t22 + _hc1[7]*_t62 + _hc1[8]*_t24 - _t103*_t165 + _t110*_t203 - _t110*_t214 + _t118*_t155*_t69 + _t151*(0.144e3*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_hc2[0]*_t14*_t46*params->c + 0.216e3*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_t14*_t46*params->c + 0.144e3*_hc1[0]*_hc1[6]*_hc2[0]*_t14*_t34*_t46*params->c + 0.216e3*_hc1[0]*_hc1[6]*_t14*_t34*_t46*params->c + 0.72e2*_hc1[1]*_hc1[5]*_t1*_t14*_t46*_t57*params->c + _hc1[1]*_hc1[5]*_t13*_t14*_t49*_t50*_t57*params->c + _hc1[1]*_hc1[5]*_t13*_t14*_t49*_t50*_t91*params->c + 0.72e2*_hc1[1]*_hc1[7]*_t1*_t14*_t46*params->c + 0.3e1*_hc1[1]*_hc2[0]*_t13*_t14*_t197*_t32*params->c + 0.72e2*_hc1[2]*_hc1[6]*_t1*_t14*_t46*params->c - _hc1[2]*_t160*_t220*_t77 - 0.12e2*_hc1[2]*_t224*_t89 + 0.24e2*_hc1[3]*_hc1[5]*_t1*_t14*_t46*params->c + _hc1[5]*_hc2[0]*_t13*_t14*_t32*_t96*params->c + 0.288e3*_hc1[5]*_hc2[0]*_t14*_t46*_t72*params->c + 0.1920e4*_hc1[5]*_t113*_t129*_t14*_t72*params->c + _hc1[5]*_t13*_t135*_t136*_t14*_t72*params->c + 0.144e3*_hc1[5]*_t14*_t46*_t50*_t72*params->c + 0.72e2*_hc1[5]*_t14*_t46*_t72*params->c - _hc1[6]*_t192 - _hc1[8]*_t168 - _hc2[0]*_t122*_t160*_t57 - _hc2[0]*_t134*_t221 - _hc2[0]*_t169*_t91 - _hc2[0]*_t218 - _hc2[0]*_t219 + 0.72e2*_t1*_t14*_t173*_t34*_t46*params->c - _t120*_t223 + 0.3e1*_t13*_t14*_t173*_t34*_t49*_t50*params->c + 0.3e1*_t13*_t14*_t173*_t57*params->c + _t13*_t14*params->c*(0.6e1*_hc1[1]*_hc1[2]*_hc1[5]*_hc2[0]*_t87 + 0.6e1*_hc1[6]*_hc2[0]*_t34*_t87 + _hc1[8]*_hc2[0]*_t32 - _t199*_t93 - _t200*_t55 - _t217*_t93 - _t221*_t228) - _t139*_t145*_t173 - _t139*_t160*_t54 - _t140*_t221 - _t141*_t221 - _t142*_t171 - _t157*_t96 - _t160*_t226 - _t197*_t90 - _t199*_t82 - _t218 - _t219 - _t221*_t222 - _t225*_t34 - _t225*_t35 - _t226*_t227) + _t155*_t201*_t40 - _t156*(_hc1[2]*_t212 + _hc1[3]*_t163 + _hc1[7]*_t211 + _hc1[8]*_t154) - _t161*_t201 - _t162*_t63 + _t164*_t207*_t80 + _t167*_t63 - _t180*_t67 + (0.73e2 / 0.750e3)*_t184*_t34 + _t184*_t67 - 0.73e2 / 0.135e3*_t185*_t36 + _t186*_t67 + _t199*_t61 + _t200*_t23 - _t202*_t69 + _t203*_t73 - _t204*_t79 + _t205*_t81 - _t206*_t68 + _t208*_t69 - _t209*_t210 - _t209*_t216 + _t213*_t80 - _t214*_t73 + (0.1971e4 / 0.125000e6)*_t215*_t78 + _t97;
  out[8] = d4f_dx2_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = (0.292e3 / 0.2025e4)*((_hc0[5]) * (_hc0[5])) - _hc0[9]*_t11 + _hc0[9]*_t22 + _t151*_t238 + _t153 - _t156*_t230 + _t158*_t232 - _t161*_t231 + _t229*_t23 - _t233*_t234 + (0.1e1 / 0.384e3)*_t4*x2;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _hc0[1]*_t239 - _hc0[10]*_t11 + _hc0[10]*_t22 + _hc0[5]*_t176 + _t151*_t254 + _t155*_t182*_t37 - _t161*_t183 - _t165*_t247 + _t175*_t232 + _t178*_t240 - _t180*_t231 - _t184*_t245 - _t234*_t246 - 0.73e2 / 0.1125e4*_t240*_t64 - _t242*_t25 - _t243*_t36 + _t244*_t25 + _t248*_t69;
  out[10] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = (0.584e3 / 0.2025e4)*_hc0[1]*_hc0[10] - _hc0[11]*_t11 + _hc0[11]*_t22 + _hc0[2]*_t239 + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[7] + (0.584e3 / 0.2025e4)*((_hc0[6]) * (_hc0[6])) - _hc0[9]*_t181 - _t101*_t240 + _t104*_t155*_t205 + _t104*_t164*_t182 + _t109*_t152*_t177 - _t118*_t262 - _t119*_t155*_t204 + _t151*(0.192e3*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_hc2[0]*_t14*_t46*params->c + 0.288e3*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_t14*_t46*params->c + 0.48e2*_hc1[0]*_hc1[2]*_hc2[0]*_t14*_t229*_t46*params->c + 0.72e2*_hc1[0]*_hc1[2]*_t14*_t229*_t46*params->c + 0.96e2*_hc1[1]*_hc1[5]*_t1*_t14*_t173*_t46*params->c + 0.2e1*_hc1[1]*_hc1[5]*_t13*_t14*_t253*_t49*_t50*params->c + 0.2e1*_hc1[1]*_hc2[0]*_t13*_t14*_t252*_t32*params->c - _hc1[2]*_t229*_t249 + 0.48e2*_hc1[5]*_hc1[7]*_t1*_t14*_t46*params->c + _hc1[5]*_hc2[0]*_t13*_t14*_t32*params->c*(_hc1[5]*_t43*_t94 - _t149*_t177 + 0.2e1*_t194 - 0.2e1*_t196) - _hc2[0]*_t133*_t265 + 0.4e1*_hc2[0]*_t14*_t229*_t29*_t34*_t49*params->c + 0.264e3*_hc2[0]*_t14*_t229*_t34*_t46*params->c - _hc2[0]*_t269 + 0.24e2*_t1*_t14*_t229*_t46*_t57*params->c + 0.48e2*_t1*_t14*_t256*_t46*params->c + 0.1920e4*_t113*_t129*_t14*_t229*_t34*params->c - _t122*_t264*_t89 - _t122*_t266*_t51 - _t127*_t265 + _t13*_t135*_t136*_t14*_t229*_t34*params->c + _t13*_t14*_t173*_t253*params->c + _t13*_t14*_t229*_t49*_t50*_t57*params->c + _t13*_t14*params->c*(0.8e1*_hc1[1]*_hc1[5]*_hc1[6]*_hc2[0]*_t87 + 0.2e1*_hc1[2]*_hc2[0]*_t229*_t87 - _t195*_t255 - _t195*_t256 - _t228*_t266) - _t133*_t264*_t77 + 0.144e3*_t14*_t229*_t34*_t46*_t50*params->c + 0.72e2*_t14*_t229*_t34*_t46*params->c - _t141*_t266 - _t143*_t235 - _t152*_t197*_t44 - _t170*_t253 - 0.32e2*_t171*_t224 - _t227*_t268 - _t229*_t55*_t58 - _t235*_t54 - _t235*_t57 - _t236*_t57 - _t25*_t252*_t44 - _t255*_t44 - _t255*_t45 - _t256*_t44 - _t266*_t267 - _t269) + _t155*_t259*_t35 - _t156*((0.9e1 / 0.25e2)*_t255 + (0.9e1 / 0.25e2)*_t256) - 0.146e3 / 0.405e3*_t161*_t185 - 0.292e3 / 0.405e3*_t164*_t180 + _t178*_t255 + _t178*_t256 - _t183*_t247 - _t183*_t260 + _t185*_t234 + _t187*_t259 + _t188*_t207*_t246 + _t198*_t232 - _t202*_t231 - _t208*_t245 + _t210*_t261 + _t213*_t263 - 0.219e3 / 0.2500e4*_t215*_t233*_t41 + _t216*_t261 + _t230*_t37*_t80 - _t230*_t76*_t81 - _t231*_t246*_t80 - _t242*_t35 - _t243*_t68 + _t244*_t34 + _t244*_t35 + _t248*_t67 - _t257*_t37 + _t258*_t42;
  out[11] = d4f_dx22_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[12] - _hc0[12]*_t11 + (0.292e3 / 0.675e3)*_hc0[5]*_hc0[9] - _t161*_t270 + (0.1e1 / 0.8e1)*_t17*_t18*_t238 + (0.1e1 / 0.24e2)*_t17*_t18*_t282*x2 - _t234*_t272 - _t241*_t271 - _t262*_t278 - _t271*_t275 - _t273*_t274 + (0.1e1 / 0.384e3)*_t3*params->e*params->mu;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[13] + (0.73e2 / 0.450e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t115*_t155*_t233*_t277 + (0.73e2 / 0.750e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t155*_t272*_t75 + (0.73e2 / 0.375e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t230*_t233*_t75 + (0.73e2 / 0.1125e4)*_hc0[0]*_hc1[5]*_hc1[6]*_t155*_t39 + (0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + (0.292e3 / 0.675e3)*_hc0[10]*_hc0[5] - _hc0[13]*_t11 + (0.73e2 / 0.250e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t155*_t233*_t75 + (0.73e2 / 0.750e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t230*_t39 + (0.292e3 / 0.675e3)*_hc0[6]*_hc0[9] + (0.73e2 / 0.750e3)*_hc0[9]*_hc1[0]*_hc1[1]*_t155*_t39 - _t117*_t285 - 0.73e2 / 0.375e3*_t161*_t240 - _t165*_t246*_t278 - _t165*_t272*_t80 + (0.1e1 / 0.8e1)*_t17*_t18*_t254 + (0.1e1 / 0.24e2)*_t17*_t18*x2*(_hc1[5]*_t148*(0.4e1*_hc1[1]*_hc2[0]*_t229*_t87 - _t149*_t240) - _hc1[6]*_t191*_t229 + _t124*_t286 + _t128*_t173*_t229 + _t131*_t227*_t289 + _t132*_t286 - _t134*_t288 + _t138*_t286 - _t141*_t286 + _t147*_t279*_t291 + _t149*_t286*_t30 - _t152*_t252*_t82 + _t16*_t190*_t252 + _t16*(0.6e1*_hc1[6]*_t229*_t94 - _t228*_t286) - _t171*_t229*_t82 - _t174*_t229*_t93 - _t222*_t286 - _t223*_t229*_t77 - _t225*_t229 + _t227*_t229*_t287 + _t237*_t51*(-_t160*_t93 + 0.3e1*_t171) - _t253*_t289*_t82 - 0.3e1*_t267*_t286 + _t286*_t290 + _t287*_t288) - _t180*_t270 - _t182*_t246*_t271 - 0.73e2 / 0.405e3*_t184*_t272 - _t205*_t233*_t271 - _t206*_t241 - _t206*_t275 - _t210*_t245*_t277 - 0.146e3 / 0.1125e4*_t240*_t274 - _t247*_t273 - 0.73e2 / 0.2250e4*_t25*_t283 - _t257*_t271 - _t260*_t273 - _t284*(-_hc1[0]*_t212 - _hc1[5]*_t211);
  out[13] = d4f_dx23_dt;
  const double d4f_dx24 = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[14] + (0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] - _hc0[14]*_t11 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) - _t116*_t285*(-0.9e1 / 0.10e2*_t152 - 0.5e1 / 0.1152e4*_t6*x2) - 0.146e3 / 0.135e3*_t155*_t233*_t258 + (0.1e1 / 0.6e1)*_t17*_t18*_t282 + (0.1e1 / 0.24e2)*_t17*_t18*x2*(_t124*_t293 + _t131*_t294 + _t132*_t293 - _t134*_t294 + _t138*_t293 + _t140*_t293 - _t141*_t293 - _t150*_t295*_t88 - _t222*_t293 - _t228*_t295 + _t290*_t293 + 0.11e2*_t291*_t293 - _t293*_t44*_t55) - _t182*_t272*_t292 - _t204*_t233*_t277*_t292 - 0.146e3 / 0.135e3*_t230*_t241 - 0.584e3 / 0.405e3*_t230*_t275 - _t231*_t272*_t278 - _t263*_t270*_t277 - _t270*_t272*_t40 - _t283*_t292 - _t284*(-0.27e2 / 0.50e2*_t229 - _t276);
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

GPU_DEVICE_FUNCTION static inline void rtpss_f_pf(const xc_func_type *p, double x2, double u, double t, double *out) {

  double _hc0[15];
  tpss_kappa_pf(p, 0, 0, _hc0);
  double _hc1[15];
  tpss_fx_pf(p, x2, t, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = xc_expm1(-_hc1[0]*_t1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = _hc1[1]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc1[2]*_t3;
  const double _t6 = ((_hc1[1]) * (_hc1[1]));
  const double _t7 = _t1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = _hc1[3]*_t3;
  const double _t9 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t11 = _t10*_t3;
  const double _t12 = _t1*_t4;
  const double _t13 = 0.3e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t15 = _t14*_t3;
  const double _t16 = 0.3e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc1[5]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = _hc1[6]*_t3;
  const double _t19 = _hc1[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = 0.2e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = 0.3e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = ((_hc1[5]) * (_hc1[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _hc1[9]*_t1;
  const double _t24 = _t1*_t17;
  const double _t25 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
#endif

  const double f = -_hc0[0]*_t2 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t4;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t5 - _t6*_t7;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc1[2]*_t13 + _t11*_t9 + _t8;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t15 - ((_hc1[2]) * (_hc1[2]))*_t16 + 0.6e1*_hc1[2]*_t10*_t3*_t6 - 0.4e1*_hc1[3]*_t12 + _hc1[4]*_t3;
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
  const double df_dx2 = _t17;
  out[15] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_dt = _t18 - _t19*_t4;
  out[16] = d2f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt2 = _hc1[7]*_t3 + _t10*_t17*_t6 - _t12*_t20 - _t19*_t5;
  out[17] = d3f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt3 = 0.3e1*_hc1[1]*_hc1[2]*_hc1[5]*_t10*_t3 + 0.3e1*_hc1[6]*_t10*_t3*_t6 - _hc1[6]*_t21*_t5 - _hc1[7]*_t13 + _hc1[8]*_t3 - _t14*_t17*_t9 - _t19*_t8;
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
  const double d2f_dx22 = _hc1[9]*_t3 - _t22*_t7;
  out[25] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_dt = _hc1[10]*_t3 + _t10*_t22*_t4 - _t20*_t24 - _t23*_t4;
  out[26] = d3f_dx22_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_dt2 = 0.4e1*_hc1[1]*_hc1[5]*_hc1[6]*_t10*_t3 - 0.2e1*_hc1[10]*_t12 + _hc1[11]*_t3 + _hc1[2]*_t10*_t22*_t3 - 0.2e1*((_hc1[6]) * (_hc1[6]))*_t7 - 0.2e1*_hc1[7]*_t24 + _hc1[9]*_t10*_t3*_t6 - _t15*_t22*_t6 - _t23*_t5;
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
  const double d3f_dx23 = _hc1[12]*_t3 + _t11*_t25 - 0.3e1*_t17*_t23;
  out[31] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_dt = 0.3e1*_hc1[1]*_hc1[5]*_hc1[9]*_t10*_t3 - _hc1[10]*_t17*_t21 - _hc1[12]*_t12 + _hc1[13]*_t3 + 0.3e1*_hc1[6]*_t10*_t22*_t3 - _t14*_t25*_t4 - 0.3e1*_t18*_t23;
  out[32] = d4f_dx23_dt;
  const double d4f_dx23_du = 0;
  out[33] = d4f_dx23_du;
  const double d4f_dx24 = -0.4e1*_hc1[12]*_t24 + _hc1[14]*_t3 - ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]))*_t15 - ((_hc1[9]) * (_hc1[9]))*_t16 + 0.6e1*_hc1[9]*_t10*_t22*_t3;
  out[34] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_rtpss_params *params = (const mgga_x_rtpss_params *)(p->params);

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
  rtpss_f_pf(p, _t5*sigma_ss, 0, _t6*tau_s, _hc1);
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

#define _MGGA_X_RTPSS_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_rtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_rtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_rtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_rtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_rtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_rtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_rtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_rtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_rtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_rtpss.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_rtpss_params *params = (const mgga_x_rtpss_params *)(p->params);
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