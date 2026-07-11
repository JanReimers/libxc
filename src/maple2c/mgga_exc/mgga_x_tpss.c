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

GPU_DEVICE_FUNCTION static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t4;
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

GPU_DEVICE_FUNCTION static inline void mgga_alpha(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.9e1)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.5e1 / 0.36e2)*_t1;
#endif

  const double f = _t2*(t - 0.1e1 / 0.8e1*(x * x));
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
  const double df_dx = -_t3*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_t3;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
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

GPU_DEVICE_FUNCTION static inline void tpss_kappa(const xc_func_type *p, double x, double t, double *out) {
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
  const double df_dx = 0;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_z(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (0.1e1 / (t));
  const double _t2 = (x * x);
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (t * t));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / (t * t * t));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.1e1 / (t * t * t * t));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (0.1e1 / 0.4e1)*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = (0.1e1 / 0.4e1)*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = (0.1e1 / 0.2e1)*_t5;
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t3*_t4;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.1e1 / 0.4e1)*_t2*_t5;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -0.3e1 / 0.4e1*_t2*_t6;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.3e1*_t2/pow(t, 0.5e1);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t7*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_t8*x;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _t9*x;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = -0.3e1 / 0.2e1*_t6*x;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t7;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_t8;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _t9;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_qb(const xc_func_type *p, double x, double t, double *out) {
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

  double _hc0[15];
  mgga_alpha(p, x, t, _hc0);
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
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
  const double _t16 = (0.9e1 / 0.10e2)*_t15;
  const double _t17 = pow(_t5, -0.5e1 / 0.2e1);
  const double _t18 = _t17*_t2;
  const double _t19 = (0.3e1 / 0.2e1)*_hc0[1];
  const double _t20 = -_t19*_t4 - _t19*_t9;
  const double _t21 = _t10*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = (0.27e2 / 0.20e2)*_t11;
  const double _t23 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t24 = _t23*params->b;
  const double _t25 = 0.2e1*_t18;
  const double _t26 = _t13*params->b;
  const double _t27 = _t20*_t26;
  const double _t28 = 0.3e1*_t18;
  const double _t29 = _t10*_t26;
  const double _t30 = pow(_t5, -0.7e1 / 0.2e1);
  const double _t31 = (0.5e1 / 0.2e1)*_hc0[1];
  const double _t32 = -_t31*_t4 - _t31*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = ((params->b) * (params->b));
  const double _t34 = _t17*_t24;
  const double _t35 = (0.18e2 / 0.5e1)*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _t2*_t30;
  const double _t37 = _t32*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = 0.3e1*_t37;
  const double _t39 = 0.5e1*_t26;
  const double _t40 = _t36*_t39;
  const double _t41 = pow(_t5, -0.9e1 / 0.2e1);
  const double _t42 = (0.7e1 / 0.2e1)*_hc0[1];
  const double _t43 = -_t4*_t42 - _t42*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = (0.1e1 / 0.18e2)*_t1;
  const double _t45 = (0.1e1 / 0.2e1)*_hc0[5];
  const double _t46 = -_t4*_t45 - _t45*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = _hc0[1]*_t14;
  const double _t48 = (0.9e1 / 0.20e2)*_t15;
  const double _t49 = _hc0[5]*_t11;
  const double _t50 = (0.9e1 / 0.20e2)*_t10;
  const double _t51 = _t18*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _hc0[5]*_t22;
  const double _t53 = _hc0[5]*params->b;
  const double _t54 = _hc0[1]*_t53;
  const double _t55 = _t20*_t25;
  const double _t56 = 0.3e1*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = (0.81e2 / 0.20e2)*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc0[5]*_t17;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _t26*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = (0.27e2 / 0.20e2)*_t58;
  const double _t61 = _t37*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = 0.6e1*_t61;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = (0.9e1 / 0.10e2)*_t46;
  const double _t64 = ((_hc0[5]) * (_hc0[5]));
  const double _t65 = _t64*params->b;
  const double _t66 = (0.1e1 / 0.2e1)*_hc0[9];
  const double _t67 = -_t4*_t66 - _t65 - _t66*_t9;
  const double _t68 = (0.3e1 / 0.2e1)*_hc0[5];
  const double _t69 = -_t4*_t68 - _t68*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _hc0[9]*_t11;
  const double _t71 = _t18*_t54;
  const double _t72 = _t46*_t69;
  const double _t73 = _hc0[1]*_t17;
  const double _t74 = _hc0[9]*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = _t65*_t73;
  const double _t76 = _hc0[1]*_hc0[9]*params->b;
  const double _t77 = _t28*_t67;
  const double _t78 = _t54*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = _t36*_t72;
  const double _t80 = 0.3e1*_t14;
  const double _t81 = (0.3e1 / 0.2e1)*_hc0[9];
  const double _t82 = -_t4*_t81 - 0.3e1*_t65 - _t81*_t9;
  const double _t83 = _t67*_t69;
  const double _t84 = (0.5e1 / 0.2e1)*_hc0[5];
  const double _t85 = -_t4*_t84 - _t84*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = _hc0[9]*_t53;
  const double _t87 = _t36*_t85;
  const double _t88 = 0.3e1*_t87;
  const double _t89 = 0.9e1*_t86;
  const double _t90 = _t46*_t82;
  const double _t91 = _t72*_t85;
  const double _t92 = (0.5e1 / 0.2e1)*_hc0[9];
  const double _t93 = (0.7e1 / 0.2e1)*_hc0[5];
#endif

  const double f = (0.1e1 / 0.36e2)*_t1*(x * x) + _t2*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t7 + _t10*_t12;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t10*_t16 - _t13*_t14 + _t18*_t21;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = (0.27e2 / 0.20e2)*_hc0[1]*_t10*_t17*_t20 + _t10*_t2*_t20*_t30*_t32 - _t22*_t24 - _t25*_t27 - _t28*_t29;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.9e1*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t17*_t2*_t33 + (0.9e1 / 0.5e1)*_hc0[1]*_t10*_t20*_t30*_t32 + _t10*_t2*_t20*_t32*_t41*_t43 - 0.27e2 / 0.5e1*_t10*_t34 - _t21*_t40 - _t27*_t38 - 0.6e1*_t29*_t37 - _t34*_t35;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[5]*_t7 + _t12*_t46 + _t44*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc0[5]*_t47 + _t20*_t51 + _t46*_t48 + _t49*_t50;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = (0.9e1 / 0.10e2)*_hc0[1]*_t17*_t20*_t46 + (0.9e1 / 0.20e2)*_hc0[5]*_t10*_t17*_t20 + _t2*_t20*_t30*_t32*_t46 - _t26*_t52 - _t26*_t56 - _t54*_t55;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = (0.27e2 / 0.20e2)*_hc0[1]*_t20*_t30*_t32*_t46 + (0.9e1 / 0.20e2)*_hc0[5]*_t10*_t20*_t30*_t32 + 0.9e1*_hc0[5]*_t17*_t2*_t23*_t33 + _t2*_t20*_t32*_t41*_t43*_t46 - _t20*_t38*_t54 - _t20*_t40*_t46 - _t26*_t62 - _t29*_t60 - _t34*_t57 - _t35*_t59;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[9]*_t7 + _t12*_t67 + _t44 + _t49*_t63 + _t51*_t69;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_hc0[9]*_t47 - _t16*_t65 + _t18*_t20*_t67 + _t20*_t58*_t63 + _t48*_t67 + _t50*_t70 - _t54*_t56 + _t61*_t69 - _t69*_t71 + (0.9e1 / 0.20e2)*_t72*_t73;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = (0.9e1 / 0.10e2)*_hc0[1]*_t17*_t20*_t67 + (0.9e1 / 0.10e2)*_hc0[1]*_t30*_t32*_t46*_t69 + (0.9e1 / 0.10e2)*_hc0[5]*_t20*_t30*_t32*_t46 + (0.9e1 / 0.20e2)*_hc0[9]*_t10*_t17*_t20 + 0.6e1*_t13*_t17*_t2*_t33*_t64 + _t2*_t20*_t30*_t32*_t67 + _t2*_t32*_t41*_t43*_t46*_t69 - 0.9e1 / 0.5e1*_t20*_t75 - _t26*_t74 - _t26*_t77 - 0.2e1*_t37*_t78 - _t39*_t79 - 0.27e2 / 0.5e1*_t46*_t59 - _t54*_t62 - _t55*_t76 - 0.9e1 / 0.10e2*_t59*_t69;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -_hc0[5]*_hc0[9]*_t80 + _t25*_t83 + _t46*_t74 + _t51*_t82 + _t52*_t67 + _t60*_t72 + _t79*_t85;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = (0.9e1 / 0.20e2)*_hc0[1]*_t17*_t46*_t82 + (0.9e1 / 0.10e2)*_hc0[1]*_t17*_t67*_t69 + (0.9e1 / 0.20e2)*_hc0[1]*_t30*_t46*_t69*_t85 + (0.27e2 / 0.20e2)*_hc0[5]*_t17*_t20*_t67 + (0.27e2 / 0.20e2)*_hc0[5]*_t30*_t32*_t46*_t69 + (0.27e2 / 0.20e2)*_hc0[9]*_t17*_t20*_t46 - 0.81e2 / 0.20e2*_t15*_t86 + _t2*_t30*_t32*_t46*_t82 + 0.2e1*_t2*_t30*_t32*_t67*_t69 + _t2*_t41*_t43*_t46*_t69*_t85 - _t20*_t28*_t86 - _t25*_t69*_t76 - _t46*_t54*_t88 - 0.5e1*_t54*_t79 - _t56*_t76 - _t57*_t75 - 0.27e2 / 0.20e2*_t65*_t69*_t73 - 0.6e1*_t67*_t71 - _t71*_t82 - _t78*_t87;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.9e1 / 0.5e1)*_hc0[5]*_t30*_t91 - ((_hc0[9]) * (_hc0[9]))*_t80 + (0.27e2 / 0.10e2)*_hc0[9]*_t17*_t72 - _t18*_t69*_t89 + _t2*_t41*_t91*(-_t4*_t93 - _t9*_t93) - _t51*_t89 + (0.18e2 / 0.5e1)*_t58*_t83 + (0.9e1 / 0.5e1)*_t58*_t90 - 0.27e2 / 0.5e1*_t65*_t70 + (0.27e2 / 0.10e2)*_t67*_t70 + _t77*_t82 + _t79*(-_t4*_t92 - 0.5e1*_t65 - _t9*_t92) + _t83*_t88 + 0.2e1*_t87*_t90;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_fxnum(const xc_func_type *p, double x, double t, double *out) {
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

  double _hc0[15];
  tpss_qb(p, x, t, _hc0);
  double _hc1[15];
  tpss_z(p, x, t, _hc1);
  double _hc2[5];
  tpss_ff(p, _hc1[0], _hc2);
  double _hc3[15];
  tpss_kappa(p, 0, 0, _hc3);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = sqrt(params->e);
  const double _t3 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t4 = _t3*params->e*params->mu;
  const double _t5 = (0.1e1 / ((_hc3[0])));
  const double _t6 = (x * x * x * x);
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t8 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = (0.9e1 / 0.50e2)*_t1 + (0.1e1 / 0.1152e4)*_t10;
  const double _t12 = sqrt(_t11);
  const double _t13 = (0.73e2 / 0.405e3)*_t12;
  const double _t14 = _t1 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14 * _t14));
  const double _t16 = pow(_hc1[0], _hc2[0]);
  const double _t17 = _t16*params->c;
  const double _t18 = _t15*_t17;
  const double _t19 = _t18 + 0.10e2 / 0.81e2;
  const double _t20 = POW_1_3(0.6e1);
  const double _t21 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t22 = _t20*_t21;
  const double _t23 = (x * x);
  const double _t24 = (0.1e1 / 0.24e2)*_t23;
  const double _t25 = _t22*_t24;
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.292e3 / 0.2025e4)*_hc0[0];
  const double _t27 = (0.8e1 / 0.45e2)*_t2;
  const double _t28 = _hc1[0]*_t27;
  const double _t29 = _hc1[0]*_hc1[1];
  const double _t30 = (0.1e1 / (_t12));
  const double _t31 = (0.73e2 / 0.2250e4)*_hc0[0];
  const double _t32 = _t30*_t31;
  const double _t33 = _t17/(_t14 * _t14 * _t14);
  const double _t34 = 0.4e1*_t33;
  const double _t35 = _t29*_t34;
  const double _t36 = _hc2[1]*log(_hc1[0]);
  const double _t37 = (0.1e1 / ((_hc1[0])));
  const double _t38 = _hc2[0]*_t37;
  const double _t39 = _hc1[1]*_t36 + _hc1[1]*_t38;
  const double _t40 = _t15*_t16*_t39*params->c - _t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = ((_hc1[1]) * (_hc1[1]));
  const double _t42 = _hc1[0]*_hc1[2];
  const double _t43 = _hc0[1]*_t30;
  const double _t44 = (0.73e2 / 0.1125e4)*_t29;
  const double _t45 = _t30*_t41;
  const double _t46 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t47 = _hc0[0]*_t46;
  const double _t48 = _t1*_t41;
  const double _t49 = (0.73e2 / 0.12500e5)*_t48;
  const double _t50 = _t34*_t42;
  const double _t51 = 0.4e1*_t41;
  const double _t52 = _t33*_t51;
  const double _t53 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t54 = _t17*_t53;
  const double _t55 = 0.24e2*_t54;
  const double _t56 = (_t39 * _t39);
  const double _t57 = _t18*_t56;
  const double _t58 = 0.8e1*_t33;
  const double _t59 = _t29*_t58;
  const double _t60 = _t39*_t59;
  const double _t61 = _hc1[2]*_t36;
  const double _t62 = _hc1[2]*_t38;
  const double _t63 = (0.1e1 / (_t1));
  const double _t64 = _hc2[0]*_t63;
  const double _t65 = _t41*_t64;
  const double _t66 = _hc2[1]*_t37;
  const double _t67 = 0.2e1*_t41;
  const double _t68 = _t61 + _t62 - _t65 + _t66*_t67;
  const double _t69 = _t18*_t68;
  const double _t70 = _t48*_t55 - _t50 - _t52 + _t57 - _t60 + _t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = (0.292e3 / 0.675e3)*_hc0[1];
  const double _t72 = (0.8e1 / 0.15e2)*_t2;
  const double _t73 = _hc1[1]*_t72;
  const double _t74 = _hc1[0]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t75 = _hc0[0]*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = (0.73e2 / 0.750e3)*_t75;
  const double _t77 = _hc1[1]*_hc1[2];
  const double _t78 = (0.73e2 / 0.750e3)*_t42;
  const double _t79 = _hc0[2]*_t30;
  const double _t80 = (0.73e2 / 0.750e3)*_t29;
  const double _t81 = (0.73e2 / 0.750e3)*_t45;
  const double _t82 = (0.219e3 / 0.12500e5)*_t47;
  const double _t83 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t84 = _hc1[0]*_t83;
  const double _t85 = _t1*_t82;
  const double _t86 = pow(_t11, -0.5e1 / 0.2e1);
  const double _t87 = _hc0[0]*_t86;
  const double _t88 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t89 = _t83*_t88;
  const double _t90 = (0.1971e4 / 0.625000e6)*_t89;
  const double _t91 = _hc0[1]*_t46;
  const double _t92 = (0.219e3 / 0.12500e5)*_t48;
  const double _t93 = _t34*_t74;
  const double _t94 = 0.12e2*_t33;
  const double _t95 = _t77*_t94;
  const double _t96 = _t17/pow(_t14, 0.5e1);
  const double _t97 = 0.192e3*_t96;
  const double _t98 = _t89*_t97;
  const double _t99 = (_t39 * _t39 * _t39);
  const double _t100 = _t42*_t94;
  const double _t101 = _t100*_t39;
  const double _t102 = _t41*_t94;
  const double _t103 = _t102*_t39;
  const double _t104 = _t29*_t94;
  const double _t105 = _t104*_t56;
  const double _t106 = _t104*_t68;
  const double _t107 = _t41*_t66;
  const double _t108 = 0.4e1*_t107 + 0.2e1*_t61 + 0.2e1*_t62 - 0.2e1*_t65;
  const double _t109 = _hc1[3]*_t36;
  const double _t110 = _hc1[3]*_t38;
  const double _t111 = 0.3e1*_t64;
  const double _t112 = 0.6e1*_t66;
  const double _t113 = (0.1e1 / (_t88));
  const double _t114 = _hc2[0]*_t113;
  const double _t115 = _t114*_t83;
  const double _t116 = _hc2[1]*_t63;
  const double _t117 = _t116*_t83;
  const double _t118 = _t109 + _t110 - _t111*_t77 + _t112*_t77 + 0.2e1*_t115 - 0.3e1*_t117;
  const double _t119 = 0.72e2*_hc1[0]*_t16*_t53*_t83*params->c + 0.72e2*_hc1[1]*_hc1[2]*_t1*_t16*_t53*params->c + 0.72e2*_t1*_t16*_t39*_t41*_t53*params->c - _t101 - _t103 - _t105 - _t106 + _t108*_t15*_t16*_t39*params->c + _t118*_t15*_t16*params->c + _t15*_t16*_t39*_t68*params->c + _t15*_t16*_t99*params->c - _t93 - _t95 - _t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = _hc1[1]*_hc1[3];
  const double _t121 = ((_hc1[2]) * (_hc1[2]));
  const double _t122 = _hc1[0]*_hc1[4];
  const double _t123 = (0.73e2 / 0.375e3)*_hc0[2];
  const double _t124 = _hc0[3]*_t30;
  const double _t125 = (0.146e3 / 0.1125e4)*_t29;
  const double _t126 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t127 = (0.219e3 / 0.3125e4)*_t91;
  const double _t128 = _t41*_t42;
  const double _t129 = _t1*_t120;
  const double _t130 = _t1*_t77;
  const double _t131 = _t1*_t126;
  const double _t132 = (0.5913e4 / 0.312500e6)*_t87;
  const double _t133 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t134 = _t126*_t133;
  const double _t135 = pow(_t11, -0.7e1 / 0.2e1);
  const double _t136 = _hc0[0]*_t135;
  const double _t137 = _hc0[1]*_t86;
  const double _t138 = _hc0[2]*_t46;
  const double _t139 = (0.219e3 / 0.6250e4)*_t48;
  const double _t140 = _hc1[2]*_t41;
  const double _t141 = _t140*_t88;
  const double _t142 = 0.16e2*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t143 = 0.72e2*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = 0.432e3*_t54;
  const double _t145 = 0.1152e4*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = _t1*_t143;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = pow(_t14, -0.6e1);
  const double _t148 = 0.1920e4*_t147*_t17;
  const double _t149 = _t142*_t39;
  const double _t150 = 0.48e2*_t33;
  const double _t151 = _t142*_t29;
  const double _t152 = 0.288e3*_t54;
  const double _t153 = _t152*_t39;
  const double _t154 = 0.24e2*_t33;
  const double _t155 = _t154*_t42;
  const double _t156 = _t154*_t41;
  const double _t157 = 0.768e3*_t96;
  const double _t158 = 0.144e3*_t48*_t54;
  const double _t159 = _t151*_t39;
  const double _t160 = _t18*_t39;
  const double _t161 = 0.6e1*_t64;
  const double _t162 = 0.12e2*_t66;
  const double _t163 = 0.4e1*_t64;
  const double _t164 = 0.8e1*_t66;
  const double _t165 = 0.6e1*_hc2[0]/_t133;
  const double _t166 = 0.8e1*_hc2[1]*_t113;
  const double _t167 = 0.12e2*_t114;
  const double _t168 = 0.18e2*_t116;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t169 = _hc1[0]*_hc1[5];
  const double _t170 = (x * x * x);
  const double _t171 = _t170*_t9;
  const double _t172 = (0.1e1 / 0.12e2)*_t22;
  const double _t173 = _t172*_t19;
  const double _t174 = (0.9e1 / 0.50e2)*_hc1[0];
  const double _t175 = _hc1[5]*_t174 + (0.1e1 / 0.576e3)*_t171;
  const double _t176 = (0.73e2 / 0.405e3)*_t75;
  const double _t177 = _t169*_t34;
  const double _t178 = _hc1[5]*_t36 + _hc1[5]*_t38;
  const double _t179 = _t15*_t16*_t178*params->c - _t177;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t180 = (0.292e3 / 0.2025e4)*_hc0[5];
  const double _t181 = _hc1[1]*_hc1[5];
  const double _t182 = _hc0[5]*_t30;
  const double _t183 = (0.73e2 / 0.2250e4)*_t182;
  const double _t184 = (0.9e1 / 0.50e2)*_hc1[5];
  const double _t185 = _hc1[1]*_t184 + _hc1[6]*_t174;
  const double _t186 = (0.73e2 / 0.405e3)*_t175;
  const double _t187 = _t31*_t46;
  const double _t188 = _t175*_t187;
  const double _t189 = _t172*_t40;
  const double _t190 = _hc1[0]*_t34;
  const double _t191 = _t178*_t35;
  const double _t192 = _t177*_t39;
  const double _t193 = _hc1[6]*_t36;
  const double _t194 = _hc1[6]*_t38;
  const double _t195 = _t181*_t64;
  const double _t196 = 0.2e1*_t66;
  const double _t197 = _t181*_t196 + _t193 + _t194 - _t195;
  const double _t198 = 0.24e2*_hc1[1]*_hc1[5]*_t1*_t16*_t53*params->c - _hc1[6]*_t190 + _t15*_t16*_t178*_t39*params->c + _t15*_t16*_t197*params->c - _t181*_t34 - _t191 - _t192;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t199 = (0.584e3 / 0.2025e4)*_hc0[6];
  const double _t200 = (0.16e2 / 0.45e2)*_t2;
  const double _t201 = _hc1[6]*_t200;
  const double _t202 = _hc1[2]*_hc1[5];
  const double _t203 = _hc0[6]*_t30;
  const double _t204 = (0.73e2 / 0.2250e4)*_t45;
  const double _t205 = _hc0[5]*_t46;
  const double _t206 = (0.146e3 / 0.405e3)*_t185;
  const double _t207 = _t185*_t47;
  const double _t208 = (0.9e1 / 0.25e2)*_hc1[6];
  const double _t209 = _hc1[1]*_t208 + _hc1[2]*_t184 + _hc1[7]*_t174;
  const double _t210 = _t175*_t91;
  const double _t211 = _t175*_t41;
  const double _t212 = _t175*_t87;
  const double _t213 = _t172*_t70;
  const double _t214 = _hc1[1]*_hc1[6];
  const double _t215 = _t88*_t97;
  const double _t216 = _t215*_t41;
  const double _t217 = _t39*_t58;
  const double _t218 = _hc1[0]*_hc1[6];
  const double _t219 = _hc1[7]*_t36;
  const double _t220 = _hc1[7]*_t38;
  const double _t221 = 0.2e1*_t64;
  const double _t222 = _t202*_t64;
  const double _t223 = 0.4e1*_t66;
  const double _t224 = _t114*_t67;
  const double _t225 = _t116*_t41;
  const double _t226 = 0.3e1*_t225;
  const double _t227 = _hc1[5]*_t224 - _hc1[5]*_t226 + _t196*_t202 - _t214*_t221 + _t214*_t223 + _t219 + _t220 - _t222;
  const double _t228 = 0.72e2*_hc1[0]*_hc1[5]*_t16*_t41*_t53*params->c + 0.48e2*_hc1[1]*_hc1[5]*_t1*_t16*_t39*_t53*params->c + 0.48e2*_hc1[1]*_hc1[6]*_t1*_t16*_t53*params->c + 0.24e2*_hc1[2]*_hc1[5]*_t1*_t16*_t53*params->c - _hc1[5]*_t216 - _hc1[7]*_t190 + 0.24e2*_t1*_t16*_t178*_t41*_t53*params->c + _t15*_t16*_t178*_t56*params->c + _t15*_t16*_t178*_t68*params->c + 0.2e1*_t15*_t16*_t197*_t39*params->c + _t15*_t16*_t227*params->c - _t177*_t56 - _t177*_t68 - _t178*_t50 - _t178*_t52 - _t178*_t60 - _t181*_t217 - _t197*_t59 - _t202*_t34 - _t214*_t58 - _t217*_t218;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t229 = _hc1[3]*_hc1[5];
  const double _t230 = (0.73e2 / 0.750e3)*_t77;
  const double _t231 = _hc0[7]*_t30;
  const double _t232 = (0.219e3 / 0.12500e5)*_t205;
  const double _t233 = _hc0[5]*_t86;
  const double _t234 = _hc0[6]*_t46;
  const double _t235 = (0.73e2 / 0.135e3)*_t185;
  const double _t236 = (0.73e2 / 0.375e3)*_t29;
  const double _t237 = _t209*_t47;
  const double _t238 = (0.657e3 / 0.12500e5)*_t48;
  const double _t239 = _t185*_t87;
  const double _t240 = (0.27e2 / 0.50e2)*_hc1[1];
  const double _t241 = (0.27e2 / 0.50e2)*_hc1[6];
  const double _t242 = (0.73e2 / 0.750e3)*_t211;
  const double _t243 = (0.657e3 / 0.12500e5)*_t212;
  const double _t244 = _t136*_t175;
  const double _t245 = _t137*_t175;
  const double _t246 = _hc1[1]*_hc1[7];
  const double _t247 = _hc1[2]*_hc1[6];
  const double _t248 = _hc1[2]*_t181;
  const double _t249 = _t88*_t96;
  const double _t250 = 0.576e3*_t249;
  const double _t251 = _hc1[5]*_t83;
  const double _t252 = _t1*_t145;
  const double _t253 = _hc1[6]*_t41;
  const double _t254 = _t39*_t94;
  const double _t255 = _hc1[0]*_hc1[7];
  const double _t256 = _t154*_t39;
  const double _t257 = _t218*_t94;
  const double _t258 = _t181*_t94;
  const double _t259 = 0.6e1*_t114;
  const double _t260 = 0.9e1*_t116;
  const double _t261 = 0.9e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t262 = _hc1[0]*_hc1[9];
  const double _t263 = ((_hc1[5]) * (_hc1[5]));
  const double _t264 = _t23*_t9;
  const double _t265 = (0.146e3 / 0.405e3)*_t175;
  const double _t266 = _hc1[9]*_t174 + (0.9e1 / 0.50e2)*_t263 + (0.1e1 / 0.192e3)*_t264;
  const double _t267 = (0.1e1 / 0.6e1)*_t22*x;
  const double _t268 = -_t175;
  const double _t269 = _t186*_t47;
  const double _t270 = _t262*_t34;
  const double _t271 = 0.4e1*_t263;
  const double _t272 = _t271*_t33;
  const double _t273 = (_t178 * _t178);
  const double _t274 = _t18*_t273;
  const double _t275 = _t169*_t58;
  const double _t276 = _t178*_t275;
  const double _t277 = _hc1[9]*_t36;
  const double _t278 = _hc1[9]*_t38;
  const double _t279 = _t263*_t64;
  const double _t280 = _t263*_t66;
  const double _t281 = _t277 + _t278 - _t279 + 0.2e1*_t280;
  const double _t282 = _t18*_t281;
  const double _t283 = _t1*_t263*_t55 - _t270 - _t272 + _t274 - _t276 + _t282;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t284 = (0.292e3 / 0.2025e4)*_hc0[9];
  const double _t285 = _hc1[1]*_hc1[9];
  const double _t286 = _hc0[9]*_t30;
  const double _t287 = (0.73e2 / 0.2250e4)*_t286;
  const double _t288 = (0.9e1 / 0.50e2)*_hc1[9];
  const double _t289 = _hc1[1]*_t288 + _hc1[10]*_t174 + _hc1[5]*_t208;
  const double _t290 = (0.73e2 / 0.405e3)*_t266;
  const double _t291 = _t187*_t266;
  const double _t292 = (0.73e2 / 0.405e3)*_t268;
  const double _t293 = -_t185;
  const double _t294 = _t268*_t91;
  const double _t295 = _t212*_t268;
  const double _t296 = _hc1[5]*_hc1[6];
  const double _t297 = _hc1[1]*_t263;
  const double _t298 = _t178*_t58;
  const double _t299 = _t181*_t223 + 0.2e1*_t193 + 0.2e1*_t194 - 0.2e1*_t195;
  const double _t300 = _hc1[10]*_t36;
  const double _t301 = _hc1[10]*_t38;
  const double _t302 = _t285*_t64;
  const double _t303 = 0.2e1*_t114;
  const double _t304 = 0.3e1*_t116;
  const double _t305 = _t196*_t285 - _t221*_t296 + _t223*_t296 + _t297*_t303 - _t297*_t304 + _t300 + _t301 - _t302;
  const double _t306 = 0.72e2*_hc1[0]*_hc1[1]*_t16*_t263*_t53*params->c + 0.48e2*_hc1[1]*_hc1[5]*_t1*_t16*_t178*_t53*params->c + 0.24e2*_hc1[1]*_hc1[9]*_t1*_t16*_t53*params->c - _hc1[10]*_t190 + 0.48e2*_hc1[5]*_hc1[6]*_t1*_t16*_t53*params->c + 0.24e2*_t1*_t16*_t263*_t39*_t53*params->c + _t15*_t16*_t178*_t299*params->c + _t15*_t16*_t273*_t39*params->c + _t15*_t16*_t281*_t39*params->c + _t15*_t16*_t305*params->c - _t169*_t178*_t217 - _t181*_t298 - _t197*_t275 - _t215*_t297 - _t218*_t298 - _t270*_t39 - _t272*_t39 - _t273*_t35 - _t281*_t35 - _t285*_t34 - _t296*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t307 = _hc1[1]*_hc1[10];
  const double _t308 = _hc1[2]*_hc1[9];
  const double _t309 = _hc1[5]*_hc1[7];
  const double _t310 = ((_hc1[6]) * (_hc1[6]));
  const double _t311 = _hc0[10]*_t30;
  const double _t312 = _hc0[9]*_t46;
  const double _t313 = (0.146e3 / 0.405e3)*_t289;
  const double _t314 = _t293*_t47;
  const double _t315 = (0.73e2 / 0.1125e4)*_t205;
  const double _t316 = _t236*_t268;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t317 = _t186*_t268;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t318 = _t268*_t87;
  const double _t319 = _hc1[6]*_t181;
  const double _t320 = _t157*_t88;
  const double _t321 = _hc1[2]*_t263;
  const double _t322 = _hc1[0]*_hc1[10];
  const double _t323 = 0.384e3*_t249;
  const double _t324 = _t149*_t178;
  const double _t325 = _t142*_t197;
  const double _t326 = _t178*_t299;
  const double _t327 = _t263*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t328 = (0.27e2 / 0.50e2)*_hc1[5];
  const double _t329 = (0.1e1 / 0.96e2)*_t9;
  const double _t330 = _hc1[9]*_t328 + _t329*x;
  const double _t331 = (0.73e2 / 0.135e3)*_t175;
  const double _t332 = (0.73e2 / 0.135e3)*_t182;
  const double _t333 = (0.1e1 / 0.4e1)*_t22;
  const double _t334 = _t205*_t268;
  const double _t335 = _t268*_t47;
  const double _t336 = (0.146e3 / 0.405e3)*_t266;
  const double _t337 = -_t266;
  const double _t338 = -_hc1[0]*_t328 - 0.1e1 / 0.192e3*_t171;
  const double _t339 = _t338*_t87;
  const double _t340 = _hc1[5]*_hc1[9];
  const double _t341 = _t340*_t94;
  const double _t342 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t343 = _hc1[0]*_t342;
  const double _t344 = _t215*_t342;
  const double _t345 = (_t178 * _t178 * _t178);
  const double _t346 = _t178*_t94;
  const double _t347 = _t263*_t94;
  const double _t348 = _t178*_t347;
  const double _t349 = _t169*_t94;
  const double _t350 = _t114*_t342;
  const double _t351 = _t116*_t342;
  const double _t352 = -_t111*_t340 + _t112*_t340 + 0.2e1*_t350 - 0.3e1*_t351;
  const double _t353 = _t178*_t18;
  const double _t354 = 0.2e1*_t277 + 0.2e1*_t278 - 0.2e1*_t279 + 0.4e1*_t280;
  const double _t355 = _t143*_t343 + _t146*_t178*_t263 + _t146*_t340 + _t18*_t345 + _t18*_t352 - _t262*_t346 - _t273*_t349 - _t281*_t349 + _t281*_t353 - _t341 - _t344 - _t348 + _t353*_t354;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t356 = _hc0[12]*_t30;
  const double _t357 = (0.73e2 / 0.135e3)*_t266;
  const double _t358 = _t317*_t87;
  const double _t359 = _t317*_t338;
  const double _t360 = _hc1[10]*_hc1[5];
  const double _t361 = _hc1[6]*_hc1[9];
  const double _t362 = _hc1[9]*_t181;
  const double _t363 = _hc1[1]*_t342;
  const double _t364 = _hc1[6]*_t263;
  const double _t365 = _t169*_t254;
  const double _t366 = ((_hc1[9]) * (_hc1[9]));
  const double _t367 = (0.292e3 / 0.405e3)*_t175;
  const double _t368 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t369 = _hc1[9]*_t263;
  const double _t370 = _t178*_t340;
  const double _t371 = _t142*_t169;
  const double _t372 = _t154*_t262;
  const double _t373 = _t154*_t263;
  const double _t374 = _t1*_t54;
  const double _t375 = 0.144e3*_t263*_t374;
  const double _t376 = _t178*_t371;
#endif

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - _hc0[0]*_t13 + (0.4e1 / 0.45e2)*_t1*_t2 + (0.25e2 / 0.944784e6)*_t10*_t5 + _t19*_t25 + (0.1e1 / 0.2304e4)*_t4*pow(x, 0.6e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t13 + _hc0[1]*_t26 + _hc1[1]*_t28 + _t25*_t40 - _t29*_t32;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.292e3 / 0.2025e4)*((_hc0[1]) * (_hc0[1])) - _hc0[2]*_t13 + _hc0[2]*_t26 + _hc1[2]*_t28 + _t25*_t70 + _t27*_t41 - _t31*_t45 - _t32*_t42 - _t43*_t44 + _t47*_t49;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[1]*_t81 + _hc0[2]*_t71 - _hc0[3]*_t13 + _hc0[3]*_t26 + _hc1[2]*_t73 + _hc1[3]*_t28 + _t119*_t25 - _t32*_t74 - _t43*_t78 - _t76*_t77 + _t77*_t85 - _t79*_t80 + _t82*_t84 - _t87*_t90 + _t91*_t92;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (0.1168e4 / 0.2025e4)*_hc0[1]*_hc0[3] + (0.292e3 / 0.675e3)*((_hc0[2]) * (_hc0[2])) - _hc0[4]*_t13 + _hc0[4]*_t26 + _hc1[4]*_t28 + (0.32e2 / 0.45e2)*_t120*_t2 - 0.146e3 / 0.1125e4*_t120*_t75 + _t121*_t72 - _t121*_t76 + _t121*_t85 - _t122*_t32 - _t123*_t30*_t42 - _t123*_t45 - _t124*_t125 + _t126*_t82 + _t127*_t130 + _t127*_t84 + (0.657e3 / 0.6250e4)*_t128*_t47 + (0.73e2 / 0.3125e4)*_t129*_t47 - _t131*_t132 - _t132*_t141 + (0.17739e5 / 0.6250000e7)*_t134*_t136 - 0.1971e4 / 0.156250e6*_t137*_t89 + _t138*_t139 + _t25*(-_t108*_t159 + _t108*_t57 + _t108*_t69 - _t118*_t151 + 0.2e1*_t118*_t160 - _t120*_t142 + _t121*_t146 - _t121*_t94 - _t122*_t34 + _t126*_t143 + _t128*_t144 + 0.96e2*_t129*_t54 + _t130*_t153 - _t131*_t145 + _t134*_t148 - _t141*_t145 - _t149*_t74 - _t150*_t39*_t77 - _t151*_t99 + _t153*_t84 - _t155*_t56 - _t155*_t68 - _t156*_t56 - _t156*_t68 - _t157*_t39*_t89 + _t158*_t56 + _t158*_t68 - _t159*_t68 + _t160*(0.2e1*_t109 + 0.2e1*_t110 + 0.4e1*_t115 - 0.6e1*_t117 - _t161*_t77 + _t162*_t77) + _t18*(_t39 * _t39 * _t39 * _t39) + _t18*(_t68 * _t68) + _t18*(_hc1[4]*_t36 + _hc1[4]*_t38 - _t111*_t121 + _t112*_t121 - _t120*_t163 + _t120*_t164 - _t126*_t165 + _t126*_t166 + _t140*_t167 - _t140*_t168) + _t57*_t68 + _t57*(0.6e1*_t107 + 0.3e1*_t61 + 0.3e1*_t62 - 0.3e1*_t65)) - 0.146e3 / 0.1125e4*_t43*_t74 - 0.146e3 / 0.375e3*_t43*_t77;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[5]*_t13 + _hc0[5]*_t26 + _t169*_t27 + (0.25e2 / 0.236196e6)*_t171*_t5 + _t173*x - _t175*_t176 + _t179*_t25 + (0.1e1 / 0.384e3)*_t4*pow(x, 0.5e1);
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[1]*_t180 - _hc0[6]*_t13 + _hc0[6]*_t26 + _hc1[6]*_t28 - _t176*_t185 + _t181*_t27 - _t183*_t29 - _t186*_t43 + _t188*_t29 + _t189*x + _t198*_t25;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc0[1]*_t199 + _hc0[2]*_t180 - _hc0[5]*_t204 - _hc0[7]*_t13 + _hc0[7]*_t26 + _hc1[1]*_t201 + _hc1[7]*_t28 - _t176*_t209 - _t183*_t42 - _t186*_t79 + _t187*_t211 + _t188*_t42 + _t202*_t27 - _t203*_t44 + _t205*_t49 - _t206*_t43 + _t207*_t44 + _t210*_t44 - _t212*_t92 + _t213*x + _t228*_t25;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = (0.292e3 / 0.675e3)*_hc0[2]*_hc0[6] + _hc0[3]*_t180 - _hc0[6]*_t81 + _hc0[7]*_t71 - _hc0[8]*_t13 + _hc0[8]*_t26 + _hc1[2]*_hc1[6]*_t72 + _hc1[7]*_t73 + _hc1[8]*_t28 + _t119*_t172*x - _t124*_t186 + _t130*_t232 - _t130*_t243 + _t138*_t175*_t80 + _t175*_t230*_t47 - _t176*(_hc1[2]*_t241 + _hc1[3]*_t184 + _hc1[7]*_t240 + _hc1[8]*_t174) - _t182*_t230 - _t183*_t74 + _t185*_t236*_t91 + _t188*_t74 - _t203*_t78 + (0.73e2 / 0.750e3)*_t207*_t41 + _t207*_t78 - 0.73e2 / 0.135e3*_t209*_t43 + _t210*_t78 + _t229*_t27 - _t231*_t80 + _t232*_t84 - _t233*_t90 + _t234*_t92 - _t235*_t79 + _t237*_t80 - _t238*_t239 - _t238*_t245 + _t242*_t91 - _t243*_t84 + (0.1971e4 / 0.125000e6)*_t244*_t89 + _t25*(0.216e3*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_t16*_t53*params->c + 0.216e3*_hc1[0]*_hc1[5]*_t16*_t39*_t41*_t53*params->c + 0.216e3*_hc1[0]*_hc1[6]*_t16*_t41*_t53*params->c + 0.72e2*_hc1[0]*_t16*_t178*_t53*_t83*params->c + 0.72e2*_hc1[1]*_hc1[2]*_t1*_t16*_t178*_t53*params->c + 0.72e2*_hc1[1]*_hc1[5]*_t1*_t16*_t53*_t56*params->c + 0.72e2*_hc1[1]*_hc1[5]*_t1*_t16*_t53*_t68*params->c + 0.144e3*_hc1[1]*_hc1[6]*_t1*_t16*_t39*_t53*params->c + 0.72e2*_hc1[1]*_hc1[7]*_t1*_t16*_t53*params->c + 0.72e2*_hc1[2]*_hc1[5]*_t1*_t16*_t39*_t53*params->c + 0.72e2*_hc1[2]*_hc1[6]*_t1*_t16*_t53*params->c + 0.24e2*_hc1[3]*_hc1[5]*_t1*_t16*_t53*params->c + 0.1920e4*_hc1[5]*_t133*_t147*_t16*_t83*params->c + 0.72e2*_hc1[5]*_t16*_t53*_t83*params->c - _hc1[5]*_t250*_t39*_t41 - _hc1[8]*_t190 + 0.72e2*_t1*_t16*_t178*_t39*_t41*_t53*params->c + 0.72e2*_t1*_t16*_t197*_t41*_t53*params->c - _t100*_t197 - _t101*_t178 - _t102*_t197 - _t103*_t178 - _t104*_t227 - _t105*_t178 - _t106*_t178 + _t108*_t15*_t16*_t178*_t39*params->c - _t108*_t192 + _t118*_t15*_t16*_t178*params->c - _t118*_t177 + _t15*_t16*_t178*_t39*_t68*params->c + _t15*_t16*_t178*_t99*params->c + 0.3e1*_t15*_t16*_t197*_t56*params->c + 0.3e1*_t15*_t16*_t197*_t68*params->c + 0.3e1*_t15*_t16*_t227*_t39*params->c + _t15*_t16*params->c*(_hc1[8]*_t36 + _hc1[8]*_t38 - _t111*_t246 - _t111*_t247 + _t112*_t246 + _t112*_t247 - _t165*_t251 + _t166*_t251 + _t196*_t229 - _t225*_t261 - _t229*_t64 + _t248*_t259 - _t248*_t260 + _t253*_t259) - _t177*_t99 - _t178*_t93 - _t178*_t95 - _t178*_t98 - _t192*_t68 - _t197*_t256*_t29 - _t202*_t254 - _t214*_t256 - _t229*_t34 - _t246*_t94 - _t247*_t94 - _t248*_t250 - _t250*_t253 - _t251*_t252 - _t254*_t255 - _t257*_t56 - _t257*_t68 - _t258*_t56 - _t258*_t68);
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.292e3 / 0.2025e4)*((_hc0[5]) * (_hc0[5])) - _hc0[9]*_t13 + _hc0[9]*_t26 + _t173 - _t176*_t266 + _t179*_t267 - _t182*_t265 + _t22*_t24*_t283 + _t262*_t27 + _t263*_t27 + (0.25e2 / 0.78732e5)*_t264*_t5 - _t268*_t269 + (0.5e1 / 0.384e3)*_t4*_t6;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[1]*_t284 - _hc0[10]*_t13 + _hc0[10]*_t26 + _hc0[5]*_t199 + _hc1[10]*_t28 + _hc1[5]*_t201 + _t175*_t205*_t44 - _t176*_t289 - _t182*_t206 - _t186*_t294 + _t189 + _t198*_t267 - _t203*_t265 - _t207*_t292 + _t25*_t306 - _t269*_t293 + _t27*_t285 - _t287*_t29 + _t29*_t291 - _t290*_t43 + _t295*_t80;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = (0.584e3 / 0.2025e4)*_hc0[1]*_hc0[10] - _hc0[11]*_t13 + _hc0[11]*_t26 + _hc0[2]*_t284 + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[7] + (0.584e3 / 0.2025e4)*((_hc0[6]) * (_hc0[6])) - _hc0[9]*_t204 + _hc1[11]*_t28 + _t125*_t175*_t234 + _t125*_t185*_t205 - _t138*_t317 - _t139*_t175*_t233 + _t175*_t315*_t42 - _t176*(_hc1[11]*_t174 + _hc1[2]*_t288 + (0.9e1 / 0.25e2)*_t307 + (0.9e1 / 0.25e2)*_t309 + (0.9e1 / 0.25e2)*_t310) - 0.146e3 / 0.405e3*_t182*_t209 - 0.292e3 / 0.405e3*_t185*_t203 + _t200*_t307 + _t200*_t309 + _t200*_t310 - _t206*_t294 - _t206*_t314 + _t209*_t269 + _t211*_t315 + _t212*_t236*_t293 + _t213 + _t228*_t267 - _t231*_t265 - _t237*_t292 + _t239*_t316 + _t242*_t318 - 0.219e3 / 0.2500e4*_t244*_t268*_t48 + _t245*_t316 + _t25*(0.288e3*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_t16*_t53*params->c + 0.144e3*_hc1[0]*_hc1[1]*_t16*_t263*_t39*_t53*params->c + 0.72e2*_hc1[0]*_hc1[2]*_t16*_t263*_t53*params->c + 0.144e3*_hc1[0]*_hc1[5]*_t16*_t178*_t41*_t53*params->c + 0.72e2*_hc1[0]*_hc1[9]*_t16*_t41*_t53*params->c + 0.48e2*_hc1[1]*_hc1[10]*_t1*_t16*_t53*params->c + 0.96e2*_hc1[1]*_hc1[5]*_t1*_t16*_t178*_t39*_t53*params->c + 0.96e2*_hc1[1]*_hc1[5]*_t1*_t16*_t197*_t53*params->c + 0.96e2*_hc1[1]*_hc1[6]*_t1*_t16*_t178*_t53*params->c + 0.48e2*_hc1[1]*_hc1[9]*_t1*_t16*_t39*_t53*params->c - _hc1[11]*_t190 + 0.48e2*_hc1[2]*_hc1[5]*_t1*_t16*_t178*_t53*params->c + 0.24e2*_hc1[2]*_hc1[9]*_t1*_t16*_t53*params->c + 0.96e2*_hc1[5]*_hc1[6]*_t1*_t16*_t39*_t53*params->c + 0.48e2*_hc1[5]*_hc1[7]*_t1*_t16*_t53*params->c - _hc1[5]*_t178*_t323*_t41 - _hc1[9]*_t216 + 0.24e2*_t1*_t16*_t263*_t53*_t56*params->c + 0.24e2*_t1*_t16*_t263*_t53*_t68*params->c + 0.24e2*_t1*_t16*_t273*_t41*_t53*params->c + 0.24e2*_t1*_t16*_t281*_t41*_t53*params->c + 0.48e2*_t1*_t16*_t310*_t53*params->c + 0.1920e4*_t133*_t147*_t16*_t263*_t41*params->c - _t142*_t178*_t214 - _t145*_t263*_t48 - _t149*_t169*_t197 - _t149*_t296 + 0.2e1*_t15*_t16*_t178*_t299*_t39*params->c + _t15*_t16*_t178*params->c*(_hc1[5]*_t114*_t51 - 0.6e1*_hc1[5]*_t225 - _t163*_t214 + _t164*_t214 + _t202*_t223 + 0.2e1*_t219 + 0.2e1*_t220 - 0.2e1*_t222) + _t15*_t16*_t197*_t299*params->c + _t15*_t16*_t273*_t56*params->c + _t15*_t16*_t273*_t68*params->c + _t15*_t16*_t281*_t56*params->c + _t15*_t16*_t281*_t68*params->c + 0.2e1*_t15*_t16*_t305*_t39*params->c + _t15*_t16*params->c*(_hc1[11]*_t36 + _hc1[11]*_t38 + _hc1[9]*_t224 - _hc1[9]*_t226 + 0.8e1*_t114*_t319 - 0.12e2*_t116*_t319 - _t165*_t327 + _t166*_t327 + _t196*_t308 - _t221*_t307 - _t221*_t309 - _t221*_t310 + _t223*_t307 + _t223*_t309 + _t223*_t310 + _t303*_t321 - _t304*_t321 - _t308*_t64) + 0.72e2*_t16*_t263*_t41*_t53*params->c - _t181*_t324 - _t181*_t325 - _t202*_t298 - _t215*_t321 - _t217*_t285 - _t217*_t322 - _t218*_t324 - _t218*_t325 - _t227*_t275 - _t255*_t298 - _t270*_t56 - _t270*_t68 - _t272*_t56 - _t272*_t68 - _t273*_t50 - _t273*_t52 - _t273*_t60 - _t276*_t56 - _t276*_t68 - _t281*_t50 - _t281*_t52 - _t281*_t60 - _t297*_t323*_t39 - _t305*_t59 - _t307*_t58 - _t308*_t34 - _t309*_t58 - _t310*_t58 - _t319*_t320 - _t326*_t59) - _t265*_t293*_t91 + _t266*_t44*_t91 - _t266*_t87*_t92 + _t27*_t308 - _t287*_t42 + _t289*_t44*_t47 - _t290*_t79 + _t291*_t41 + _t291*_t42 + _t295*_t78 - _t311*_t44 + _t312*_t49 - _t313*_t43;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -_hc0[12]*_t13 + _hc0[12]*_t26 + (0.292e3 / 0.675e3)*_hc0[5]*_hc0[9] + _hc1[5]*_hc1[9]*_t72 + (0.5e1 / 0.96e2)*_t170*_t4 - _t176*_t330 + _t179*_t333 + _t25*_t355 - _t266*_t332 - _t269*_t337 + _t283*_t333*x - _t286*_t331 - _t317*_t339 - _t331*_t334 - _t335*_t336 + (0.25e2 / 0.39366e5)*_t5*_t9*x;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[13] + (0.73e2 / 0.450e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t135*_t175*_t268*_t338 + (0.73e2 / 0.750e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t175*_t337*_t86 + (0.73e2 / 0.375e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t266*_t268*_t86 + (0.73e2 / 0.2250e4)*_hc0[0]*_hc1[0]*_hc1[1]*_t330*_t46 + (0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + (0.292e3 / 0.675e3)*_hc0[10]*_hc0[5] - _hc0[13]*_t13 + (0.73e2 / 0.250e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t175*_t268*_t86 + (0.73e2 / 0.750e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t266*_t46 + (0.292e3 / 0.675e3)*_hc0[6]*_hc0[9] + (0.73e2 / 0.750e3)*_hc0[9]*_hc1[0]*_hc1[1]*_t175*_t46 + (0.8e1 / 0.15e2)*_hc1[10]*_hc1[5]*_t2 + (0.8e1 / 0.15e2)*_hc1[6]*_hc1[9]*_t2 - _t137*_t359 - _t176*(_hc1[10]*_t328 + _hc1[9]*_t241) - _t186*_t293*_t339 - _t186*_t337*_t91 + (0.1e1 / 0.4e1)*_t198*_t20*_t21 + (0.1e1 / 0.24e2)*_t20*_t21*_t23*(0.216e3*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[9]*_t16*_t53*params->c + 0.216e3*_hc1[0]*_hc1[1]*_t16*_t178*_t263*_t53*params->c + 0.216e3*_hc1[0]*_hc1[6]*_t16*_t263*_t53*params->c + 0.72e2*_hc1[0]*_t16*_t342*_t39*_t53*params->c + 0.72e2*_hc1[1]*_hc1[5]*_t1*_t16*_t273*_t53*params->c + 0.72e2*_hc1[1]*_hc1[5]*_t1*_t16*_t281*_t53*params->c + 0.72e2*_hc1[1]*_hc1[9]*_t1*_t16*_t178*_t53*params->c + 0.1920e4*_hc1[1]*_t133*_t147*_t16*_t342*params->c + 0.72e2*_hc1[1]*_t16*_t342*_t53*params->c + 0.72e2*_hc1[10]*_hc1[5]*_t1*_t16*_t53*params->c + 0.144e3*_hc1[5]*_hc1[6]*_t1*_t16*_t178*_t53*params->c + 0.72e2*_hc1[5]*_hc1[9]*_t1*_t16*_t39*_t53*params->c + 0.72e2*_hc1[6]*_hc1[9]*_t1*_t16*_t53*params->c + 0.72e2*_t1*_t16*_t178*_t263*_t39*_t53*params->c + 0.72e2*_t1*_t16*_t197*_t263*_t53*params->c + _t15*_t16*_t178*_t281*_t39*params->c + _t15*_t16*_t178*_t305*params->c + _t15*_t16*_t178*_t354*_t39*params->c + _t15*_t16*_t178*params->c*(_hc1[1]*_t114*_t271 - 0.6e1*_t116*_t297 - _t163*_t296 + _t164*_t296 + _t223*_t285 + 0.2e1*_t300 + 0.2e1*_t301 - 0.2e1*_t302) + _t15*_t16*_t197*_t281*params->c + _t15*_t16*_t197*_t354*params->c + _t15*_t16*_t273*params->c*(-_t111*_t181 + _t112*_t181 + 0.3e1*_t193 + 0.3e1*_t194) + _t15*_t16*_t345*_t39*params->c + _t15*_t16*_t352*_t39*params->c + _t15*_t16*params->c*(-_t111*_t360 - _t111*_t361 + _t112*_t360 + _t112*_t361 - _t116*_t261*_t263 - _t165*_t363 + _t166*_t363 + _t259*_t362 + _t259*_t364 - _t260*_t362) - _t154*_t178*_t296 - _t178*_t250*_t297 - _t178*_t254*_t262 - _t191*_t281 - _t191*_t354 - _t197*_t262*_t94 - _t197*_t347 - _t250*_t362 - _t250*_t364 - _t252*_t363 - _t257*_t273 - _t257*_t281 - _t258*_t273 - _t258*_t281 - _t273*_t365 - _t281*_t365 - _t285*_t346 - _t305*_t349 - _t322*_t346 - _t326*_t349 - _t341*_t39 - _t344*_t39 - _t345*_t35 - _t348*_t39 - _t35*_t352 - _t360*_t94 - _t361*_t94) + (0.1e1 / 0.4e1)*_t20*_t21*_t306*x - _t203*_t357 - _t205*_t293*_t331 - 0.73e2 / 0.405e3*_t207*_t337 - _t234*_t268*_t331 - _t235*_t286 - _t235*_t334 - _t239*_t292*_t338 + _t269*_t289 - _t289*_t332 - 0.73e2 / 0.2250e4*_t29*_t356 - _t294*_t336 - _t311*_t331 - _t313*_t335 - _t314*_t336 - 0.73e2 / 0.405e3*_t330*_t43 - _t358*(-_hc1[0]*_t241 - _hc1[5]*_t240);
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[14] + (0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] - _hc0[14]*_t13 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) - _t136*_t359*(-0.9e1 / 0.10e2*_t169 - 0.5e1 / 0.576e3*_t171) - 0.146e3 / 0.135e3*_t175*_t268*_t312 - _t176*(_t329 + (0.27e2 / 0.50e2)*_t366) - 0.292e3 / 0.405e3*_t182*_t330 + (0.8e1 / 0.15e2)*_t2*_t366 + (0.1e1 / 0.24e2)*_t20*_t21*_t23*(_t133*_t148*_t368 + _t143*_t368 + _t144*_t262*_t263 - _t145*_t369*_t88 + _t146*_t366 - _t150*_t370 + _t152*_t178*_t343 + (_t178 * _t178 * _t178 * _t178)*_t18 - _t178*_t320*_t342 + _t18*(_t281 * _t281) + _t18*(-_t111*_t366 + _t112*_t366 - _t165*_t368 + _t166*_t368 + _t167*_t369 - _t168*_t369) - _t252*_t368 - _t273*_t372 - _t273*_t373 + _t273*_t375 + _t274*_t281 + _t274*_t354 + _t274*(_t112*_t263 + 0.3e1*_t277 + 0.3e1*_t278 - 0.3e1*_t279) - _t281*_t372 - _t281*_t373 + _t281*_t375 - _t281*_t376 + _t282*_t354 - _t345*_t371 + 0.2e1*_t352*_t353 - _t352*_t371 + _t353*(-_t161*_t340 + _t162*_t340 + 0.4e1*_t350 - 0.6e1*_t351) - _t354*_t376 - _t366*_t94 + 0.288e3*_t370*_t374) + (0.1e1 / 0.2e1)*_t20*_t21*_t283 + (0.1e1 / 0.3e1)*_t20*_t21*_t355*x - _t205*_t337*_t367 + (0.5e1 / 0.32e2)*_t23*_t3*params->e*params->mu - _t233*_t268*_t338*_t367 - _t265*_t337*_t339 - 0.146e3 / 0.135e3*_t266*_t286 - 0.584e3 / 0.405e3*_t266*_t334 + _t269*_t330 - _t318*_t338*_t357 - 0.73e2 / 0.135e3*_t330*_t335 - _t337*_t357*_t47 - _t356*_t367 - _t358*(-0.27e2 / 0.50e2*_t262 - 0.27e2 / 0.50e2*_t263 - 0.1e1 / 0.64e2*_t264) + (0.25e2 / 0.39366e5)*_t5*_t7*_t8;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_fxden(const xc_func_type *p, double x, double *out) {
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

  const double _t1 = (x * x);
  const double _t2 = POW_1_3(0.6e1)*sqrt(params->e)/(M_PI * M_CBRTPI);
  const double _t3 = (0.1e1 / 0.24e2)*_t1*_t2 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / 0.6e1)*_t2*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*params->e/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.1e1 / 0.24e2)*_t5;
#endif

  const double f = (_t3 * _t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t4*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.1e1 / 0.72e2)*_t1*_t5 + _t4;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t6*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _t6;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_fx(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[5];
  tpss_fxden(p, x, _hc0);
  double _hc1[15];
  tpss_fxnum(p, x, t, _hc1);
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
  const double _t10 = _hc0[3]*_t2;
  const double _t11 = 0.3e1*_t3;
  const double _t12 = 0.3e1*_t5;
  const double _t13 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t13;
  const double _t15 = 0.6e1*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = 0.24e2*_hc1[5];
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
  const double df_dx = -_hc1[0]*_t3 + _hc1[5]*_t1;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc1[1]*_t3 + _hc1[6]*_t1;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = -_hc1[2]*_t3 + _hc1[7]*_t1;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = -_hc1[3]*_t3 + _hc1[8]*_t1;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_hc1[0]*_t5 + _hc1[0]*_t9 - _hc1[5]*_t4 + _hc1[9]*_t1;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_hc1[1]*_t5 + _hc1[1]*_t9 + _hc1[10]*_t1 - _hc1[6]*_t4;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc1[11]*_t1 - _hc1[2]*_t5 + _hc1[2]*_t9 - _hc1[7]*_t4;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t6 - _hc1[0]*_t10 + _hc1[12]*_t1 - _hc1[5]*_t12 + 0.6e1*_hc1[5]*_t6*_t7 - _hc1[9]*_t11 - _t14*_t15;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0.6e1*_hc0[1]*_hc0[2]*_hc1[1]*_t6 - _hc1[1]*_t10 - 0.6e1*_hc1[1]*_t14 - _hc1[10]*_t11 + _hc1[13]*_t1 - _hc1[6]*_t12 + 0.6e1*_hc1[6]*_t6*_t7;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = _hc0[1]*_hc0[2]*_t16*_t6 + 0.8e1*_hc0[1]*_hc0[3]*_hc1[0]*_t6 + ((_hc0[2]) * (_hc0[2]))*_t15*_t6 - 0.36e2*_hc0[2]*_hc1[0]*_t13*_t7 - _hc0[4]*_hc1[0]*_t2 - 0.4e1*_hc1[12]*_t3 + _hc1[14]*_t1 - 0.4e1*_hc1[5]*_t10 - 0.6e1*_hc1[9]*_t5 + 0.12e2*_hc1[9]*_t8 - _t14*_t16 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0]/pow(_hc0[0], 0.5e1);
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[15];
  tpss_fx(p, x, t, _hc0);
  double _hc1[15];
  tpss_kappa(p, 0, 0, _hc1);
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
  const double df_dx = _hc0[5]*_hc1[0]*_t2 - _hc0[5]*_t5;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc0[1]*_t30 + _hc0[6]*_t3 - _hc0[6]*_t5 + _t31*_t32;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = 0.4e1*_hc0[0]*_hc0[1]*_hc0[6]*_hc1[0]*_t8 + 0.2e1*_hc0[0]*_hc0[2]*_hc0[5]*_hc1[0]*_t8 - _hc0[1]*_t34 - _hc0[2]*_t30 + 0.6e1*_hc0[5]*_hc1[0]*_t6*_t8 - _hc0[5]*_t35 + _hc0[7]*_hc1[0]*_t2 - _hc0[7]*_t5;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc0[1]*_hc0[7]*_t27 - _hc0[2]*_t36 + _hc0[2]*_t37 + _hc0[2]*_t39 - _hc0[2]*_t42 + _hc0[3]*_hc0[5]*_t31 - _hc0[3]*_t30 - _hc0[7]*_t13 + _hc0[8]*_t3 - _hc0[8]*_t5 + _t10*_t40 - _t21*_t41 + _t25*_t41 - _t29*_t40;
  out[18] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[19] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du_dt = 0;
  out[20] = d3f_dx_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du_dt2 = 0;
  out[21] = d4f_dx_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[22] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du2_dt = 0;
  out[23] = d4f_dx_du2_dt;
  const double d4f_dx_du3 = 0;
  out[24] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[9]*_t3 - _hc0[9]*_t5 + _t11*_t44 - _t43*_t7;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = 0.2e1*_hc0[0]*_hc0[1]*_hc0[9]*_hc1[0]*_t8 + 0.4e1*_hc0[0]*_hc0[5]*_hc0[6]*_hc1[0]*_t8 + 0.6e1*_hc0[1]*_hc1[0]*_t43*_t8 - _hc0[1]*_t45 - _hc0[1]*_t46 + _hc0[10]*_hc1[0]*_t2 - _hc0[10]*_t5 - _hc0[5]*_t34;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = -_hc0[0]*_hc0[6]*_t21*_t32 + _hc0[11]*_t3 - _hc0[11]*_t5 + _hc0[2]*_hc0[9]*_t31 + _hc0[2]*_t26*_t43 - _hc0[2]*_t45 - _hc0[2]*_t46 + 0.24e2*_hc0[6]*_t38 + _hc0[9]*_t26*_t6 - _hc0[9]*_t35 - _t21*_t51 + _t25*_t51 - _t33*_t47 - _t33*_t48 - _t33*_t49 + _t47*_t50 + _t48*_t50 + _t49*_t50;
  out[27] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[28] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt = 0;
  out[29] = d4f_dx2_du_dt;
  const double d4f_dx2_du2 = 0;
  out[30] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.6e1*_hc0[0]*_hc0[5]*_hc0[9]*_hc1[0]*_t8 + _hc0[12]*_hc1[0]*_t2 - _hc0[12]*_t5 - _hc0[9]*_t52 + 0.6e1*_hc1[0]*_t53*_t8 - _t17*_t53;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc0[10]*_hc0[5]*_t27 - _hc0[10]*_t52 + _hc0[13]*_t3 - _hc0[13]*_t5 - _hc0[9]*_t36 + _hc0[9]*_t37 + _hc0[9]*_t39 - _hc0[9]*_t42 - _t21*_t55 + _t25*_t55 + _t31*_t54 + _t40*_t44 - _t40*_t56 - _t54*_t7;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[14]*_t3 - _hc0[14]*_t5 - _t12*_t59 - _t18*_t57 - _t21*_t58 + _t24*_t57 + _t25*_t58 + _t27*_t59 + _t44*_t60 - _t56*_t60;
  out[34] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t6 = sqrt(sigma_ss);
  const double _t7 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t8 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = pow(n_s, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / (_t6));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (0.1e1 / (n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = pow(sigma_ss, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = (0.1e1 / (sigma_ss));
  const double _t35 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = pow(n_s, -0.6e1);
  const double _t38 = pow(sigma_ss, -0.5e1 / 0.2e1);
  const double _t42 = (0.1e1 / (sigma_ss * sigma_ss));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (n_s * n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t49 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = (0.5e1 / 0.3e1)*_t31;
  const double _t54 = (0.4e1 / 0.3e1)*_t6;
  const double _t55 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = (0.5e1 / 0.3e1)*tau_s;
  const double _t60 = _t35*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = (0.10e2 / 0.3e1)*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = (0.1e1 / 0.6e1)*_t27;
  const double _t71 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t75 = (0.2e1 / 0.3e1)*_t74;
  const double _t76 = (0.2e1 / 0.3e1)*_t16;
  const double _t77 = (0.5e1 / 0.6e1)*tau_s;
  const double _t78 = _t16*_t77;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = (0.2e1 / 0.3e1)*_t49;
  const double _t84 = (0.3e1 / 0.2e1)*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _t16*_t37;
  const double _t89 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = (0.1e1 / 0.3e1)*_t32;
  const double _t95 = (0.1e1 / 0.3e1)*_t16;
  const double _t96 = _t13*_t95;
  const double _t99 = (0.5e1 / 0.12e2)*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t32*_t99;
  const double _t106 = _t29*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t110 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t114 = (0.1e1 / 0.3e1)*_t5;
  const double _t115 = (0.40e2 / 0.9e1)*_t74;
  const double _t117 = (0.28e2 / 0.9e1)*_t6;
  const double _t120 = _t54*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = (0.40e2 / 0.9e1)*tau_s;
  const double _t133 = _t44*_t54;
  const double _t135 = _t52*tau_s;
  const double _t144 = (0.14e2 / 0.9e1)*_t24;
  const double _t145 = (0.14e2 / 0.9e1)*_t16;
  const double _t146 = (0.20e2 / 0.9e1)*tau_s;
  const double _t147 = _t55*_t76;
  const double _t148 = _t44*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t154 = (0.1e1 / 0.72e2)*_t16;
  const double _t155 = _t44*_t84;
  const double _t156 = _t48*tau_s;
  const double _t157 = (0.1e1 / 0.18e2)*_t13;
  const double _t158 = (0.4e1 / 0.3e1)*_t55;
  const double _t159 = _t74*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = (0.440e3 / 0.27e2)*_t24;
  const double _t167 = (0.280e3 / 0.27e2)*_t6;
  const double _t170 = _t11*_t117;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _t11*_t145;
  const double _t192 = _t146*_t16;
  const double _t194 = _t115*tau_s;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[35];
  tpss_f(p, _t5*_t6, 0, _t7*tau_s, _hc1);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[1]*_t7);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[2]*_t11);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[3]*_t13);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc1[15]*_t16;
  const double _t18 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t19 = my_piecewise3(_t8, 0, _t17*_t18*_t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _t16*_t18;
  const double _t22 = _hc1[16]*_t21;
  const double _t23 = my_piecewise3(_t8, 0, _t20*_t22);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc1[17]*_t24;
  const double _t26 = my_piecewise3(_t8, 0, _t20*_t25);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (0.1e1 / 0.4e1)*_hc0[0];
  const double _t30 = _hc1[15]*_t29;
  const double _t33 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[25]*_t31*_t32 - _t28*_t30*_t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t28*_t29;
  const double _t36 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[26]*_t32*_t35 - _t22*_t34);
  const double _t39 = (0.3e1 / 0.8e1)*_hc0[0];
  const double _t40 = _t38*_t39;
  const double _t41 = _hc1[15]*_t5;
  const double _t43 = _hc1[25]*_t42;
  const double _t45 = _hc1[31]*_t44;
  const double _t46 = (0.1e1 / 0.8e1)*_hc0[0]*_t29;
  const double _t47 = my_piecewise3(_t8, 0, -_t31*_t39*_t43 + _t40*_t41 + _t45*_t46);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = _hc0[5]*_t3;
  const double _t51 = (0.1e1 / 0.6e1)*_t50;
  const double _t53 = _hc1[1]*_t52;
  const double _t56 = _hc1[15]*_t55;
  const double _t57 = -_t53*tau_s - _t54*_t56;
  const double _t58 = my_piecewise3(_t8, 0, _hc0[0]*_t57 - _hc1[0]*_t5*_t51);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc1[16]*_t44;
  const double _t62 = -_hc1[2]*_t60 - _t53 - _t54*_t61;
  const double _t63 = my_piecewise3(_t8, 0, _hc0[0]*_t62 - _hc1[1]*_t21*_t51);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _hc1[3]*_t37;
  const double _t66 = _hc1[17]*_t48;
  const double _t67 = -_hc1[2]*_t64 - _t54*_t66 - _t59*_t65;
  const double _t68 = my_piecewise3(_t8, 0, _hc0[0]*_t67 - _hc1[2]*_t24*_t51);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _hc1[4]*_t59;
  const double _t72 = _hc1[18]*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = (0.1e1 / 0.12e2)*_t50;
  const double _t79 = -_hc1[25]*_t75 - _t56*_t76 - _t61*_t78;
  const double _t80 = my_piecewise3(_t8, 0, _hc0[0]*_t79 - _t17*_t31*_t73);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = _t35*_t50;
  const double _t82 = _hc1[16]*_t81;
  const double _t85 = _t16*_t66;
  const double _t86 = -_hc1[26]*_t83 - _t61*_t84 - _t77*_t85;
  const double _t87 = my_piecewise3(_t8, 0, _hc0[0]*_t86 - 0.1e1 / 0.12e2*_t16*_t82);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _hc1[27]*_t89;
  const double _t91 = _hc1[18]*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = (0.1e1 / 0.24e2)*_t50;
  const double _t93 = _hc1[25]*_t32;
  const double _t97 = _hc1[26]*_t32;
  const double _t98 = _t49*_t97;
  const double _t100 = (0.1e1 / 0.3e1)*_hc1[15]*_t29*_t55 + (0.5e1 / 0.12e2)*_hc1[16]*_t29*_t44*tau_s - _hc1[25]*_t74*_t94 - _hc1[31]*_t96 - _t98*_t99;
  const double _t101 = my_piecewise3(_t8, 0, _hc0[0]*_t100 + _t30*_t31*_t92 - _t44*_t92*_t93);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _hc1[32]*_t15;
  const double _t104 = (0.1e1 / 0.16e2)*_t50;
  const double _t105 = _t49*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t107 = (0.2e1 / 0.9e1)*_hc1[0];
  const double _t108 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t111 = _hc0[9]*_t109*_t110;
  const double _t112 = _t111*_t31;
  const double _t113 = _t50*_t57;
  const double _t116 = _hc1[1]*_t115;
  const double _t118 = _hc1[15]*_t11;
  const double _t119 = _hc1[2]*_t52;
  const double _t121 = -_hc1[16]*_t120 - _t119*tau_s;
  const double _t122 = _t121*_t52;
  const double _t123 = _hc1[16]*_t52;
  const double _t124 = -_hc1[25]*_t120 - _t123*tau_s;
  const double _t125 = _t116*tau_s + _t117*_t118 - _t120*_t124 - _t122*tau_s;
  const double _t126 = my_piecewise3(_t8, 0, _hc0[0]*_t125 + _t107*_t50*_t55 + _t108*_t112 - _t113*_t114);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = (0.2e1 / 0.9e1)*_t50;
  const double _t128 = (0.1e1 / 0.36e2)*_hc1[1];
  const double _t129 = _t114*_t50;
  const double _t130 = _hc1[2]*_t49;
  const double _t132 = _hc1[16]*_t13;
  const double _t134 = -_hc1[17]*_t133 - _hc1[3]*_t60 - _t119;
  const double _t136 = -_hc1[17]*_t60 - _hc1[26]*_t133 - _t123;
  const double _t137 = _t116 + _t117*_t132 - _t120*_t136 - _t122 + _t130*_t131 - _t134*_t135;
  const double _t138 = my_piecewise3(_t8, 0, _hc0[0]*_t137 + _hc1[1]*_t127*_t44 + _t111*_t128*_t35 - _t129*_t62);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _hc1[3]*_t131;
  const double _t140 = _hc1[17]*_t117;
  const double _t141 = _hc1[27]*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = _t50*_t74;
  const double _t143 = _t111*_t44;
  const double _t149 = -_hc1[16]*_t147 - _hc1[17]*_t148 - _hc1[26]*_t75;
  const double _t150 = _t149*_t52;
  const double _t151 = -_hc1[25]*_t147 - _hc1[26]*_t148 - _hc1[31]*_t75;
  const double _t152 = _hc1[25]*_t144 + _t118*_t145 - _t120*_t151 - _t124*_t147 + _t132*_t146*_t16 - _t150*tau_s;
  const double _t153 = my_piecewise3(_t8, 0, _hc0[0]*_t152 - _t129*_t79 + (0.1e1 / 0.9e1)*_t142*_t17 + (0.1e1 / 0.72e2)*_t143*_t17);
  const double _t160 = _hc0[12]/M_PI;
  const double _t161 = _t160*_t44;
  const double _t162 = (0.14e2 / 0.27e2)*_t50;
  const double _t163 = (0.1e1 / 0.9e1)*_t111;
  const double _t164 = _hc0[5]*_t4*_t5;
  const double _t166 = _hc1[1]*_t165;
  const double _t168 = _hc1[15]*_t35;
  const double _t169 = _hc1[2]*_t115;
  const double _t171 = _hc1[3]*_t52;
  const double _t172 = -_hc1[17]*_t120 - _t171*tau_s;
  const double _t173 = _t172*_t52;
  const double _t174 = _hc1[17]*_t52;
  const double _t175 = -_hc1[26]*_t120 - _t174*tau_s;
  const double _t176 = _hc1[16]*_t170 - _t120*_t175 + _t169*tau_s - _t173*tau_s;
  const double _t177 = _t176*_t52;
  const double _t178 = _hc1[16]*_t115;
  const double _t179 = _t175*_t52;
  const double _t180 = _hc1[26]*_t52;
  const double _t181 = -_hc1[31]*_t120 - _t180*tau_s;
  const double _t182 = _hc1[25]*_t170 - _t120*_t181 + _t178*tau_s - _t179*tau_s;
  const double _t183 = (0.56e2 / 0.9e1)*_t11*_t124*_t6 - _t120*_t182 + (0.80e2 / 0.9e1)*_t121*_t74*tau_s - _t166*tau_s - _t167*_t168 - _t177*tau_s;
  const double _t184 = my_piecewise3(_t8, 0, _hc0[0]*_t183 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t55*_t57 + (0.1e1 / 0.12e2)*_hc0[9]*_t109*_t110*_t31*_t57 - _hc1[0]*_t11*_t162 - _hc1[0]*_t163*_t74 - _t108*_t161 - _t125*_t164);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = _hc1[2]*tau_s;
  const double _t186 = _hc1[16]*_t167;
  const double _t187 = -_hc1[18]*_t60 - _hc1[27]*_t133 - _t174;
  const double _t188 = _hc1[26]*_t13;
  const double _t189 = _hc1[15]*_t49;
  const double _t190 = _hc1[16]*tau_s;
  const double _t193 = -_hc1[26]*_t147 - _hc1[27]*_t148 - _hc1[32]*_t75;
  const double _t195 = -_hc1[18]*_t135 - _hc1[27]*_t120;
  const double _t196 = -_hc1[27]*_t135 - _hc1[32]*_t120;
  const double _t197 = _hc1[17]*_t194 + _hc1[26]*_t170 - _t120*_t196 - _t135*_t195;
#endif

  const double f = my_piecewise3(_t8, 0, _t9*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t8, 0, _t10*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t8, 0, _t12*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t8, 0, _t14*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc0[0]*_hc1[4]*_t15));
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
  const double df_dsigma_ss = my_piecewise3(_t8, 0, _t19*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, _t23*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t8, 0, _t26*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc1[18]*_t20*_t27));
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
  const double d2f_dsigma_ss2 = my_piecewise3(_t8, 0, _t33*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t8, 0, _t36*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[27]*_t32*_t37 - _t25*_t34));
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
  const double d3f_dsigma_ss3 = my_piecewise3(_t8, 0, _t47*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, -_hc1[26]*_t35*_t39*_t42 + _hc1[32]*_t46*_t48 + _t22*_t40));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, (0.15e2 / 0.16e2)*_hc0[0]*_hc1[25]*_t31/(sigma_ss * sigma_ss * sigma_ss) + (0.1e1 / 0.16e2)*_hc0[0]*_hc1[34]*_t42*_t49 - 0.15e2 / 0.16e2*_hc0[0]*_t41/pow(sigma_ss, 0.7e1 / 0.2e1) - _t40*_t45));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t8, 0, _t58*n_s + _t9);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t8, 0, _t10 + _t63*n_s);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t8, 0, _t12 + _t68*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t8, 0, _t14 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-0.5e1*_t65 - _t70/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - _t71*_t72) - _hc1[3]*_t50*_t69));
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
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t8, 0, _t19 + _t80*n_s);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, _t23 + _t87*n_s);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t8, 0, _t26 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_t71*_t91 - 0.7e1 / 0.3e1*_t85 - 0.2e1 / 0.3e1*_t90) - _hc1[17]*_t73*_t88));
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
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t8, 0, _t101*n_s + _t33);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t8, 0, _t36 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.3e1 / 0.4e1)*_hc1[16]*_t29*_t44 + (0.5e1 / 0.12e2)*_hc1[17]*_t29*_t48*tau_s - _t102*_t95 - _t103*_t90 - 0.3e1 / 0.4e1*_t98) + (0.1e1 / 0.24e2)*_t29*_t82 - _t48*_t92*_t97));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t8, 0, _t47 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.1e1 / 0.2e1)*_hc1[25]*_t42*_t74 + (0.5e1 / 0.8e1)*_hc1[26]*_t42*_t49*tau_s - _hc1[34]*_t32*_t69 - 0.5e1 / 0.24e2*_t102*_t106 - 0.1e1 / 0.2e1*_t38*_t56 - 0.5e1 / 0.8e1*_t38*_t61*tau_s) - _hc1[15]*_t104*_t31*_t38 - 0.1e1 / 0.48e2*_hc1[31]*_t105*_t29 + _t104*_t43*_t44));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t8, 0, _t126*n_s + 0.2e1*_t58);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t8, 0, _t138*n_s + 0.2e1*_t63);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t8, 0, 0.2e1*_t68 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_t120*(-_hc1[17]*_t64 - _hc1[18]*_t37*_t59 - _t141*_t54) + (0.80e2 / 0.9e1)*_t130 - 0.10e2 / 0.3e1*_t134*_t31 - _t135*(-_hc1[3]*_t64 - _t37*_t70 - _t48*_t72) + _t139*_t89 + _t140*_t15) + (0.1e1 / 0.36e2)*_hc1[2]*_t111*_t37 + _hc1[2]*_t127*_t48 - _t129*_t67));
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
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t8, 0, _t153*n_s + 0.2e1*_t80);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, 0.2e1*_t87 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.34e2 / 0.9e1)*_hc1[16]*_t13*_t16 + (0.20e2 / 0.9e1)*_hc1[17]*_t15*_t16*tau_s + (0.14e2 / 0.9e1)*_hc1[26]*_t27 - _t120*(-_hc1[26]*_t155 - _hc1[32]*_t83 - _t141*_t78) - _t135*(-_hc1[17]*_t155 - 0.5e1 / 0.6e1*_hc1[18]*_t156*_t16 - _hc1[27]*_t83) - _t136*_t147 - _t150) + (0.1e1 / 0.9e1)*_hc1[16]*_t105*_t16 + _hc1[16]*_t111*_t154*_t48 - _t129*_t86));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t8, 0, 0.2e1*_t101 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.7e1 / 0.9e1)*_hc1[25]*_t24*_t32 + (0.10e2 / 0.9e1)*_hc1[26]*_t27*_t32*tau_s + (0.7e1 / 0.9e1)*_hc1[31]*_t16*_t37 - 0.10e2 / 0.9e1*_t106*_t132 - 0.7e1 / 0.9e1*_t118*_t29 - _t120*((0.1e1 / 0.3e1)*_hc1[25]*_t29*_t55 + (0.5e1 / 0.12e2)*_hc1[26]*_t29*_t44*tau_s - _hc1[31]*_t159 - _hc1[32]*_t103*_t49 - _hc1[34]*_t96) + (0.1e1 / 0.3e1)*_t124*_t29*_t55 - _t135*((0.1e1 / 0.3e1)*_hc1[16]*_t29*_t55 + (0.5e1 / 0.12e2)*_hc1[17]*_t29*_t44*tau_s - _hc1[26]*_t159 - _hc1[27]*_t32*_t49*_t99 - _hc1[32]*_t96) - _t151*_t158*_t16) - _t100*_t129 + (0.1e1 / 0.144e3)*_t111*_t49*_t93 - 0.1e1 / 0.18e2*_t142*_t30 - 0.1e1 / 0.144e3*_t143*_t30 + _t157*_t50*_t93));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t8, 0, 0.3e1*_t126 + _t184*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t8, 0, 0.3e1*_t138 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.56e2 / 0.9e1)*_t11*_t136*_t6 - _t120*(_hc1[17]*_t131*_t49 + _t117*_t188 - _t120*(-_hc1[27]*_t60 - _hc1[32]*_t133 - _t180) - _t135*_t187 + _t178 - _t179) + (0.80e2 / 0.9e1)*_t121*_t74 + (0.80e2 / 0.9e1)*_t134*_t74*tau_s - _t135*(-_t120*_t187 + _t13*_t140 - _t135*(-_hc1[4]*_t60 - _t171 - _t44*_t72) + _t139*_t49 + _t169 - _t173) - _t166 - _t177 - 0.440e3 / 0.27e2*_t185*_t27 - _t186*_t37) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t55*_t62 + (0.1e1 / 0.12e2)*_hc0[9]*_t109*_t110*_t31*_t62 - _hc1[1]*_t13*_t162 - _hc1[1]*_t163*_t49 - _t128*_t160*_t48 - _t137*_t164));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t8, 0, 0.3e1*_t153 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-0.140e3 / 0.27e2*_hc1[25]*_t48 + (0.28e2 / 0.9e1)*_t11*_t124*_t16 + (0.56e2 / 0.9e1)*_t11*_t151*_t6 - _t120*(_hc1[25]*_t191 + _hc1[31]*_t144 - _t120*(-_hc1[31]*_t147 - _hc1[32]*_t148 - _hc1[34]*_t75) - _t135*_t193 - _t147*_t181 + _t188*_t192) - _t135*(_hc1[16]*_t191 + _hc1[17]*_t13*_t192 + _hc1[26]*_t144 - _t120*_t193 - _t135*(-_hc1[17]*_t147 - _hc1[27]*_t75 - _t44*_t91) - _t147*_t175) - _t147*_t182 + (0.80e2 / 0.9e1)*_t149*_t74*tau_s - 0.140e3 / 0.27e2*_t16*_t168 - 0.220e3 / 0.27e2*_t190*_t88) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t55*_t79 + (0.1e1 / 0.12e2)*_hc0[9]*_t109*_t110*_t31*_t79 - _t111*_t157*_t17 - _t152*_t164 - _t154*_t160*_t189 - 0.7e1 / 0.27e2*_t17*_t24*_t50));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t8, 0, 0.4e1*_t184 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.6160e4 / 0.81e2)*_hc1[1]*_t156 + (0.28e2 / 0.3e1)*_t11*_t182*_t6 - _t120*(-_hc1[25]*_t167*_t35 + (0.56e2 / 0.9e1)*_t11*_t181*_t6 - _t120*(_hc1[26]*_t194 + _hc1[31]*_t170 - _t120*(-_hc1[32]*_t135 - _hc1[34]*_t120) - _t135*_t196) - _t135*_t197 - _t165*_t190 + (0.80e2 / 0.9e1)*_t175*_t74*tau_s) - 0.440e3 / 0.9e1*_t121*_t24*tau_s - 0.280e3 / 0.9e1*_t124*_t35*_t6 - _t135*((0.56e2 / 0.9e1)*_t11*_t175*_t6 - _t120*_t197 - _t135*(_hc1[3]*_t194 + _t11*_t140 - _t120*_t195 - _t135*(-_hc1[4]*_t135 - _t55*_t72)) - _t165*_t185 + (0.80e2 / 0.9e1)*_t172*_t74*tau_s - _t186*_t35) + (0.40e2 / 0.3e1)*_t176*_t74*tau_s + (0.3640e4 / 0.81e2)*_t189*_t6) + (0.1e1 / 0.216e3)*_hc0[14]*_hc1[0]*_t1*_t49/(M_PI * M_CBRTPI) + (0.40e2 / 0.81e2)*_hc1[0]*_t111*_t24 + (0.140e3 / 0.81e2)*_hc1[0]*_t81 + _t107*_t13*_t160 - 0.56e2 / 0.27e2*_t11*_t113 - 0.4e1 / 0.9e1*_t111*_t57*_t74 + (0.1e1 / 0.6e1)*_t112*_t125 + _t125*_t158*_t50 - 0.1e1 / 0.9e1*_t161*_t57 - 0.2e1 / 0.3e1*_t183*_t5*_t50));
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