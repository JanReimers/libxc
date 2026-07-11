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

GPU_DEVICE_FUNCTION static inline void tpss_kappa(const xc_func_type *p, double x, double t, double *out) {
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
  const mgga_x_rtpss_params *params = (const mgga_x_rtpss_params *)(p->params);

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
  const mgga_x_rtpss_params *params = (const mgga_x_rtpss_params *)(p->params);

  double _hc0[15];
  tpss_qb(p, x, t, _hc0);
  double _hc1[15];
  tpss_z(p, x, t, _hc1);
  double _hc2[5];
  tpss_ff(p, 0, _hc2);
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
  const double _t36 = (0.1e1 / ((_hc1[0])));
  const double _t37 = _hc1[1]*_hc2[0]*_t15*_t16*_t36*params->c - _t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = ((_hc1[1]) * (_hc1[1]));
  const double _t39 = _hc1[0]*_hc1[2];
  const double _t40 = _hc0[1]*_t30;
  const double _t41 = (0.73e2 / 0.1125e4)*_t29;
  const double _t42 = _t30*_t38;
  const double _t43 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t44 = _hc0[0]*_t43;
  const double _t45 = _t1*_t38;
  const double _t46 = (0.73e2 / 0.12500e5)*_t45;
  const double _t47 = _t34*_t39;
  const double _t48 = 0.4e1*_t38;
  const double _t49 = _t33*_t48;
  const double _t50 = 0.8e1*_t33;
  const double _t51 = _hc2[0]*_t50;
  const double _t52 = _t38*_t51;
  const double _t53 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t54 = _t17*_t53;
  const double _t55 = 0.24e2*_t54;
  const double _t56 = (0.1e1 / (_t1));
  const double _t57 = ((_hc2[0]) * (_hc2[0]));
  const double _t58 = _t56*_t57;
  const double _t59 = _t18*_t38*_t58;
  const double _t60 = _hc2[0]*_t36;
  const double _t61 = _hc1[2]*_t60;
  const double _t62 = _hc2[0]*_t56;
  const double _t63 = _t38*_t62;
  const double _t64 = _t61 - _t63;
  const double _t65 = _t18*_t64;
  const double _t66 = _t45*_t55 - _t47 - _t49 - _t52 + _t59 + _t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = (0.292e3 / 0.675e3)*_hc0[1];
  const double _t68 = (0.8e1 / 0.15e2)*_t2;
  const double _t69 = _hc1[1]*_t68;
  const double _t70 = _hc1[0]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t71 = _hc0[0]*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = (0.73e2 / 0.750e3)*_t71;
  const double _t73 = _hc1[1]*_hc1[2];
  const double _t74 = (0.73e2 / 0.750e3)*_t39;
  const double _t75 = _hc0[2]*_t30;
  const double _t76 = (0.73e2 / 0.750e3)*_t29;
  const double _t77 = (0.73e2 / 0.750e3)*_t42;
  const double _t78 = (0.219e3 / 0.12500e5)*_t44;
  const double _t79 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t80 = _hc1[0]*_t79;
  const double _t81 = _t1*_t78;
  const double _t82 = pow(_t11, -0.5e1 / 0.2e1);
  const double _t83 = _hc0[0]*_t82;
  const double _t84 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t85 = _t79*_t84;
  const double _t86 = (0.1971e4 / 0.625000e6)*_t85;
  const double _t87 = _hc0[1]*_t43;
  const double _t88 = (0.219e3 / 0.12500e5)*_t45;
  const double _t89 = 0.12e2*_t33;
  const double _t90 = _t73*_t89;
  const double _t91 = _t17/pow(_t14, 0.5e1);
  const double _t92 = 0.192e3*_t91;
  const double _t93 = _t79*_t89;
  const double _t94 = (0.1e1 / (_t84));
  const double _t95 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t96 = _t36*_t57;
  const double _t97 = _t29*_t89;
  const double _t98 = 0.2e1*_t61 - 0.2e1*_t63;
  const double _t99 = _hc1[3]*_t60;
  const double _t100 = 0.3e1*_t62;
  const double _t101 = _hc2[0]*_t94;
  const double _t102 = _t101*_t79;
  const double _t103 = -_t100*_t73 + 0.2e1*_t102 + _t99;
  const double _t104 = 0.72e2*_hc1[0]*_hc2[0]*_t16*_t53*_t79*params->c + 0.72e2*_hc1[0]*_t16*_t53*_t79*params->c + 0.72e2*_hc1[1]*_hc1[2]*_t1*_t16*_t53*params->c + _hc1[1]*_hc2[0]*_t15*_t16*_t36*_t64*params->c + _hc1[1]*_hc2[0]*_t15*_t16*_t36*_t98*params->c - _hc2[0]*_t90 + _t103*_t15*_t16*params->c + _t15*_t16*_t79*_t94*_t95*params->c - _t34*_t70 - _t60*_t93 - _t64*_t97 - _t85*_t92 - _t90 - _t93*_t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = _hc1[1]*_hc1[3];
  const double _t106 = ((_hc1[2]) * (_hc1[2]));
  const double _t107 = _hc1[0]*_hc1[4];
  const double _t108 = (0.73e2 / 0.375e3)*_hc0[2];
  const double _t109 = _hc0[3]*_t30;
  const double _t110 = (0.146e3 / 0.1125e4)*_t29;
  const double _t111 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t112 = (0.219e3 / 0.3125e4)*_t87;
  const double _t113 = _t38*_t39;
  const double _t114 = _t1*_t105;
  const double _t115 = _t1*_t73;
  const double _t116 = _t1*_t111;
  const double _t117 = (0.5913e4 / 0.312500e6)*_t83;
  const double _t118 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t119 = _t111*_t118;
  const double _t120 = pow(_t11, -0.7e1 / 0.2e1);
  const double _t121 = _hc0[0]*_t120;
  const double _t122 = _hc0[1]*_t82;
  const double _t123 = _hc0[2]*_t43;
  const double _t124 = (0.219e3 / 0.6250e4)*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = _t38*_t84;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = _hc1[2]*_t125;
  const double _t127 = 0.16e2*_t33;
  const double _t128 = _t105*_t127;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = 0.72e2*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _hc2[0]*_t111;
  const double _t131 = 0.288e3*_t54;
  const double _t132 = 0.432e3*_t54;
  const double _t133 = 0.1152e4*_t91;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = _t1*_t129;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = pow(_t14, -0.6e1);
  const double _t136 = 0.1920e4*_t135*_t17;
  const double _t137 = 0.144e3*_t54;
  const double _t138 = _t137*_t57;
  const double _t139 = _hc2[0]*_t131;
  const double _t140 = 0.768e3*_t91;
  const double _t141 = _t1*_t140;
  const double _t142 = (0.1e1 / (_t118));
  const double _t143 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t144 = _t142*_t143*_t18;
  const double _t145 = 0.48e2*_t33;
  const double _t146 = 0.24e2*_t33;
  const double _t147 = _t146*_t58;
  const double _t148 = _t127*_t56*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t149 = _t38*_t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = _t146*_t64;
  const double _t151 = _hc2[0]*_t38;
  const double _t152 = _t127*_t151;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = 0.2e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t154 = 0.6e1*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t155 = _t18*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t156 = 0.4e1*_t62;
  const double _t157 = 0.6e1*_t142;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t158 = _hc1[0]*_hc1[5];
  const double _t159 = (x * x * x);
  const double _t160 = _t159*_t9;
  const double _t161 = (0.1e1 / 0.12e2)*_t22;
  const double _t162 = _t161*_t19;
  const double _t163 = (0.9e1 / 0.50e2)*_hc1[0];
  const double _t164 = _hc1[5]*_t163 + (0.1e1 / 0.576e3)*_t160;
  const double _t165 = (0.73e2 / 0.405e3)*_t71;
  const double _t166 = _t158*_t34;
  const double _t167 = _hc1[5]*_hc2[0]*_t15*_t16*_t36*params->c - _t166;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t168 = (0.292e3 / 0.2025e4)*_hc0[5];
  const double _t169 = _hc1[1]*_hc1[5];
  const double _t170 = _hc0[5]*_t30;
  const double _t171 = (0.73e2 / 0.2250e4)*_t170;
  const double _t172 = (0.9e1 / 0.50e2)*_hc1[5];
  const double _t173 = _hc1[1]*_t172 + _hc1[6]*_t163;
  const double _t174 = (0.73e2 / 0.405e3)*_t164;
  const double _t175 = _t31*_t43;
  const double _t176 = _t164*_t175;
  const double _t177 = _t161*_t37;
  const double _t178 = _hc1[0]*_t34;
  const double _t179 = _t169*_t34;
  const double _t180 = _t169*_t51;
  const double _t181 = _t1*_t55;
  const double _t182 = _t18*_t58;
  const double _t183 = _t169*_t182;
  const double _t184 = _hc1[6]*_t60;
  const double _t185 = _t169*_t62;
  const double _t186 = _t184 - _t185;
  const double _t187 = _t18*_t186;
  const double _t188 = -_hc1[6]*_t178 + _t169*_t181 - _t179 - _t180 + _t183 + _t187;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t189 = (0.584e3 / 0.2025e4)*_hc0[6];
  const double _t190 = (0.16e2 / 0.45e2)*_t2;
  const double _t191 = _hc1[6]*_t190;
  const double _t192 = _hc1[2]*_hc1[5];
  const double _t193 = _hc0[6]*_t30;
  const double _t194 = (0.73e2 / 0.2250e4)*_t42;
  const double _t195 = _hc0[5]*_t43;
  const double _t196 = (0.146e3 / 0.405e3)*_t173;
  const double _t197 = _t173*_t44;
  const double _t198 = (0.9e1 / 0.25e2)*_hc1[6];
  const double _t199 = _hc1[1]*_t198 + _hc1[2]*_t172 + _hc1[7]*_t163;
  const double _t200 = _t164*_t87;
  const double _t201 = _t164*_t38;
  const double _t202 = _t164*_t83;
  const double _t203 = _t161*_t66;
  const double _t204 = _hc1[6]*_t50;
  const double _t205 = _t192*_t34;
  const double _t206 = _t125*_t92;
  const double _t207 = _hc1[5]*_t60;
  const double _t208 = _t186*_t50;
  const double _t209 = _hc1[7]*_t60;
  const double _t210 = 0.2e1*_t62;
  const double _t211 = _hc1[6]*_t210;
  const double _t212 = _t192*_t62;
  const double _t213 = -_hc1[1]*_t211 + 0.2e1*_hc1[5]*_t101*_t38 + _t209 - _t212;
  const double _t214 = 0.72e2*_hc1[0]*_hc1[5]*_hc2[0]*_t16*_t38*_t53*params->c + 0.72e2*_hc1[0]*_hc1[5]*_t16*_t38*_t53*params->c + 0.48e2*_hc1[1]*_hc1[6]*_t1*_t16*_t53*params->c - _hc1[1]*_hc1[6]*_t51 + 0.2e1*_hc1[1]*_hc2[0]*_t15*_t16*_t186*_t36*params->c - _hc1[1]*_t204 + 0.24e2*_hc1[2]*_hc1[5]*_t1*_t16*_t53*params->c + _hc1[5]*_hc2[0]*_t15*_t16*_t36*_t64*params->c - _hc1[5]*_t149*_t89 + _hc1[5]*_t15*_t16*_t38*_t94*_t95*params->c - _hc1[5]*_t206 - _hc1[7]*_t178 - _hc2[0]*_t205 + _t15*_t16*_t213*params->c - _t166*_t64 - _t205 - _t207*_t38*_t89 - _t208*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = _hc1[3]*_hc1[5];
  const double _t216 = (0.73e2 / 0.750e3)*_t73;
  const double _t217 = _hc0[7]*_t30;
  const double _t218 = (0.219e3 / 0.12500e5)*_t195;
  const double _t219 = _hc0[5]*_t82;
  const double _t220 = _hc0[6]*_t43;
  const double _t221 = (0.73e2 / 0.135e3)*_t173;
  const double _t222 = (0.73e2 / 0.375e3)*_t29;
  const double _t223 = _t199*_t44;
  const double _t224 = (0.657e3 / 0.12500e5)*_t45;
  const double _t225 = _t173*_t83;
  const double _t226 = (0.27e2 / 0.50e2)*_hc1[1];
  const double _t227 = (0.27e2 / 0.50e2)*_hc1[6];
  const double _t228 = (0.73e2 / 0.750e3)*_t201;
  const double _t229 = (0.657e3 / 0.12500e5)*_t202;
  const double _t230 = _t121*_t164;
  const double _t231 = _t122*_t164;
  const double _t232 = _hc1[1]*_hc1[7];
  const double _t233 = _t232*_t89;
  const double _t234 = 0.12e2*_hc1[2]*_t33;
  const double _t235 = _t215*_t34;
  const double _t236 = 0.576e3*_t91;
  const double _t237 = _t169*_t84;
  const double _t238 = _hc1[5]*_t79;
  const double _t239 = _t1*_t133;
  const double _t240 = _hc1[6]*_t236;
  const double _t241 = _t146*_t169;
  const double _t242 = _t146*_t184;
  const double _t243 = _hc2[0]*_t141;
  const double _t244 = _t169*_t96;
  const double _t245 = _hc1[6]*_t89;
  const double _t246 = _t186*_t89;
  const double _t247 = _hc1[0]*_t245;
  const double _t248 = _t169*_t89;
  const double _t249 = _hc2[0]*_t127;
  const double _t250 = _hc2[0]*_t179;
  const double _t251 = _hc1[6]*_t100;
  const double _t252 = _hc2[0]*_t157;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t253 = _hc1[0]*_hc1[9];
  const double _t254 = ((_hc1[5]) * (_hc1[5]));
  const double _t255 = _t23*_t9;
  const double _t256 = (0.146e3 / 0.405e3)*_t164;
  const double _t257 = (0.1e1 / 0.6e1)*_t22*x;
  const double _t258 = _hc1[9]*_t163 + (0.9e1 / 0.50e2)*_t254 + (0.1e1 / 0.192e3)*_t255;
  const double _t259 = -_t164;
  const double _t260 = _t174*_t44;
  const double _t261 = _t253*_t34;
  const double _t262 = 0.4e1*_t254;
  const double _t263 = _t262*_t33;
  const double _t264 = _t254*_t51;
  const double _t265 = _t182*_t254;
  const double _t266 = _hc1[9]*_t60;
  const double _t267 = _t254*_t62;
  const double _t268 = _t266 - _t267;
  const double _t269 = _t18*_t268;
  const double _t270 = _t181*_t254 - _t261 - _t263 - _t264 + _t265 + _t269;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t271 = (0.292e3 / 0.2025e4)*_hc0[9];
  const double _t272 = _hc1[1]*_hc1[9];
  const double _t273 = _hc0[9]*_t30;
  const double _t274 = (0.73e2 / 0.2250e4)*_t273;
  const double _t275 = (0.9e1 / 0.50e2)*_hc1[9];
  const double _t276 = _hc1[1]*_t275 + _hc1[10]*_t163 + _hc1[5]*_t198;
  const double _t277 = (0.73e2 / 0.405e3)*_t258;
  const double _t278 = _t175*_t258;
  const double _t279 = (0.73e2 / 0.405e3)*_t259;
  const double _t280 = -_t173;
  const double _t281 = _t259*_t87;
  const double _t282 = _t202*_t259;
  const double _t283 = _t272*_t34;
  const double _t284 = _t84*_t92;
  const double _t285 = _hc1[1]*_t254;
  const double _t286 = _t285*_t89;
  const double _t287 = 0.2e1*_t184 - 0.2e1*_t185;
  const double _t288 = _hc1[10]*_t60;
  const double _t289 = _t272*_t62;
  const double _t290 = -_hc1[5]*_t211 + _t101*_t153*_t254 + _t288 - _t289;
  const double _t291 = 0.72e2*_hc1[0]*_hc1[1]*_hc2[0]*_t16*_t254*_t53*params->c + 0.72e2*_hc1[0]*_hc1[1]*_t16*_t254*_t53*params->c + 0.24e2*_hc1[1]*_hc1[9]*_t1*_t16*_t53*params->c + _hc1[1]*_hc2[0]*_t15*_t16*_t268*_t36*params->c + _hc1[1]*_t15*_t16*_t254*_t94*_t95*params->c - _hc1[10]*_t178 + 0.48e2*_hc1[5]*_hc1[6]*_t1*_t16*_t53*params->c - _hc1[5]*_hc1[6]*_t51 + _hc1[5]*_hc2[0]*_t15*_t16*_t287*_t36*params->c - _hc1[5]*_t204 - _hc2[0]*_t283 + _t15*_t16*_t290*params->c - _t158*_t208 - _t268*_t35 - _t283 - _t284*_t285 - _t286*_t60 - _t286*_t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t292 = _hc1[1]*_hc1[10];
  const double _t293 = _hc1[2]*_hc1[9];
  const double _t294 = _hc1[5]*_hc1[7];
  const double _t295 = ((_hc1[6]) * (_hc1[6]));
  const double _t296 = _hc0[10]*_t30;
  const double _t297 = _hc0[9]*_t43;
  const double _t298 = (0.146e3 / 0.405e3)*_t276;
  const double _t299 = _t280*_t44;
  const double _t300 = (0.73e2 / 0.1125e4)*_t195;
  const double _t301 = _t222*_t259;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t302 = _t174*_t259;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t303 = _t259*_t83;
  const double _t304 = _t133*_t254;
  const double _t305 = _hc1[9]*_t96;
  const double _t306 = _hc2[0]*_t254;
  const double _t307 = _t254*_t38;
  const double _t308 = _hc1[0]*_hc1[6];
  const double _t309 = _t127*_t186;
  const double _t310 = _t169*_t309;
  const double _t311 = _hc1[6]*_t156;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t312 = (0.27e2 / 0.50e2)*_hc1[5];
  const double _t313 = (0.1e1 / 0.96e2)*_t9;
  const double _t314 = _hc1[9]*_t312 + _t313*x;
  const double _t315 = (0.73e2 / 0.135e3)*_t164;
  const double _t316 = (0.1e1 / 0.4e1)*_t22;
  const double _t317 = (0.73e2 / 0.135e3)*_t170;
  const double _t318 = _t195*_t259;
  const double _t319 = _t259*_t44;
  const double _t320 = (0.146e3 / 0.405e3)*_t258;
  const double _t321 = -_t258;
  const double _t322 = -_hc1[0]*_t312 - 0.1e1 / 0.192e3*_t160;
  const double _t323 = _t322*_t83;
  const double _t324 = _hc1[5]*_hc1[9];
  const double _t325 = _t324*_t89;
  const double _t326 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t327 = _hc1[0]*_t129*_t326;
  const double _t328 = _t326*_t89;
  const double _t329 = _hc1[5]*_t100;
  const double _t330 = -_hc1[9]*_t329 + 0.2e1*_hc2[0]*_t326*_t94;
  const double _t331 = _t18*_t330;
  const double _t332 = _t158*_t89;
  const double _t333 = 0.2e1*_t266 - 0.2e1*_t267;
  const double _t334 = _hc1[5]*_t155;
  const double _t335 = -_hc2[0]*_t325 + _hc2[0]*_t327 + _t134*_t324 + _t18*_t326*_t94*_t95 + _t207*_t269 - _t268*_t332 - _t284*_t326 - _t325 + _t327 - _t328*_t60 - _t328*_t96 + _t331 + _t333*_t334;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t336 = _hc0[12]*_t30;
  const double _t337 = (0.73e2 / 0.135e3)*_t258;
  const double _t338 = _t302*_t83;
  const double _t339 = _t302*_t322;
  const double _t340 = _hc1[10]*_hc1[5];
  const double _t341 = _t340*_t89;
  const double _t342 = _hc1[1]*_t326;
  const double _t343 = 0.216e3*_t54;
  const double _t344 = _t169*_t253;
  const double _t345 = _hc1[9]*_t84;
  const double _t346 = _t118*_t136;
  const double _t347 = _t169*_t268;
  const double _t348 = ((_hc1[9]) * (_hc1[9]));
  const double _t349 = (0.292e3 / 0.405e3)*_t164;
  const double _t350 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t351 = _t253*_t254;
  const double _t352 = _t146*_t268;
  const double _t353 = _t127*_t306;
#endif

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - _hc0[0]*_t13 + (0.4e1 / 0.45e2)*_t1*_t2 + (0.25e2 / 0.944784e6)*_t10*_t5 + _t19*_t25 + (0.1e1 / 0.2304e4)*_t4*pow(x, 0.6e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t13 + _hc0[1]*_t26 + _hc1[1]*_t28 + _t25*_t37 - _t29*_t32;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.292e3 / 0.2025e4)*((_hc0[1]) * (_hc0[1])) - _hc0[2]*_t13 + _hc0[2]*_t26 + _hc1[2]*_t28 + _t25*_t66 + _t27*_t38 - _t31*_t42 - _t32*_t39 - _t40*_t41 + _t44*_t46;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[1]*_t77 + _hc0[2]*_t67 - _hc0[3]*_t13 + _hc0[3]*_t26 + _hc1[2]*_t69 + _hc1[3]*_t28 + _t104*_t25 - _t32*_t70 - _t40*_t74 - _t72*_t73 + _t73*_t81 - _t75*_t76 + _t78*_t80 - _t83*_t86 + _t87*_t88;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (0.1168e4 / 0.2025e4)*_hc0[1]*_hc0[3] + (0.292e3 / 0.675e3)*((_hc0[2]) * (_hc0[2])) - _hc0[4]*_t13 + _hc0[4]*_t26 + _hc1[4]*_t28 + (0.32e2 / 0.45e2)*_t105*_t2 - 0.146e3 / 0.1125e4*_t105*_t71 + _t106*_t68 - _t106*_t72 + _t106*_t81 - _t107*_t32 - _t108*_t30*_t39 - _t108*_t42 - _t109*_t110 + _t111*_t78 + _t112*_t115 + _t112*_t80 + (0.657e3 / 0.6250e4)*_t113*_t44 + (0.73e2 / 0.3125e4)*_t114*_t44 - _t116*_t117 - _t117*_t126 + (0.17739e5 / 0.6250000e7)*_t119*_t121 - 0.1971e4 / 0.156250e6*_t122*_t85 + _t123*_t124 + _t25*(_hc1[1]*_t155*(0.4e1*_t102 - _t154*_t73 + 0.2e1*_t99) - _hc1[2]*_t146*_t149 - _hc2[0]*_t128 - _t103*_t127*_t29 + _t103*_t153*_t18*_t60 + _t106*_t134 - _t106*_t89 - _t107*_t34 + _t111*_t129 + _t111*_t138 + _t111*_t144 - _t111*_t147 - _t111*_t148 + _t113*_t132 + _t113*_t139 + 0.96e2*_t114*_t54 - _t116*_t133 + _t119*_t136 - _t126*_t133 - _t128 + _t130*_t131 - _t130*_t141 + _t137*_t45*_t64 - _t145*_t38*_t61 - _t150*_t38 - _t150*_t39 - _t152*_t64 - _t152*_t98 + _t18*(_t64 * _t64) + _t18*(0.12e2*_hc1[2]*_hc2[0]*_t38*_t94 + _hc1[4]*_hc2[0]*_t36 - _t100*_t106 - _t105*_t156 - _t130*_t157) + _t38*_t58*_t65 + _t59*_t98 + _t59*(0.3e1*_t61 - 0.3e1*_t63) + _t65*_t98) - 0.146e3 / 0.1125e4*_t40*_t70 - 0.146e3 / 0.375e3*_t40*_t73;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[5]*_t13 + _hc0[5]*_t26 + _t158*_t27 + (0.25e2 / 0.236196e6)*_t160*_t5 + _t162*x - _t164*_t165 + _t167*_t25 + (0.1e1 / 0.384e3)*_t4*pow(x, 0.5e1);
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[1]*_t168 - _hc0[6]*_t13 + _hc0[6]*_t26 + _hc1[6]*_t28 - _t165*_t173 + _t169*_t27 - _t171*_t29 - _t174*_t40 + _t176*_t29 + _t177*x + _t188*_t25;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc0[1]*_t189 + _hc0[2]*_t168 - _hc0[5]*_t194 - _hc0[7]*_t13 + _hc0[7]*_t26 + _hc1[1]*_t191 + _hc1[7]*_t28 - _t165*_t199 - _t171*_t39 - _t174*_t75 + _t175*_t201 + _t176*_t39 + _t192*_t27 - _t193*_t41 + _t195*_t46 - _t196*_t40 + _t197*_t41 + _t200*_t41 - _t202*_t88 + _t203*x + _t214*_t25;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = (0.292e3 / 0.675e3)*_hc0[2]*_hc0[6] + _hc0[3]*_t168 - _hc0[6]*_t77 + _hc0[7]*_t67 - _hc0[8]*_t13 + _hc0[8]*_t26 + _hc1[2]*_hc1[6]*_t68 + _hc1[7]*_t69 + _hc1[8]*_t28 + _t104*_t161*x - _t109*_t174 + _t115*_t218 - _t115*_t229 + _t123*_t164*_t76 + _t164*_t216*_t44 - _t165*(_hc1[2]*_t227 + _hc1[3]*_t172 + _hc1[7]*_t226 + _hc1[8]*_t163) - _t170*_t216 - _t171*_t70 + _t173*_t222*_t87 + _t176*_t70 - _t193*_t74 + (0.73e2 / 0.750e3)*_t197*_t38 + _t197*_t74 - 0.73e2 / 0.135e3*_t199*_t40 + _t200*_t74 + _t215*_t27 - _t217*_t76 + _t218*_t80 - _t219*_t86 + _t220*_t88 - _t221*_t75 + _t223*_t76 - _t224*_t225 - _t224*_t231 + _t228*_t87 - _t229*_t80 + (0.1971e4 / 0.125000e6)*_t230*_t85 + _t25*(0.144e3*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_hc2[0]*_t16*_t53*params->c + 0.216e3*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_t16*_t53*params->c + 0.144e3*_hc1[0]*_hc1[6]*_hc2[0]*_t16*_t38*_t53*params->c + 0.216e3*_hc1[0]*_hc1[6]*_t16*_t38*_t53*params->c + 0.72e2*_hc1[1]*_hc1[5]*_t1*_t16*_t53*_t64*params->c + _hc1[1]*_hc1[5]*_t15*_t16*_t56*_t57*_t64*params->c + _hc1[1]*_hc1[5]*_t15*_t16*_t56*_t57*_t98*params->c + 0.72e2*_hc1[1]*_hc1[7]*_t1*_t16*_t53*params->c + 0.3e1*_hc1[1]*_hc2[0]*_t15*_t16*_t213*_t36*params->c + 0.72e2*_hc1[2]*_hc1[6]*_t1*_t16*_t53*params->c - _hc1[2]*_t236*_t237 + 0.24e2*_hc1[3]*_hc1[5]*_t1*_t16*_t53*params->c + _hc1[5]*_hc2[0]*_t103*_t15*_t16*_t36*params->c + 0.288e3*_hc1[5]*_hc2[0]*_t16*_t53*_t79*params->c + 0.1920e4*_hc1[5]*_t118*_t135*_t16*_t79*params->c + _hc1[5]*_t142*_t143*_t15*_t16*_t79*params->c + 0.144e3*_hc1[5]*_t16*_t53*_t57*_t79*params->c + 0.72e2*_hc1[5]*_t16*_t53*_t79*params->c - _hc1[6]*_t234 - _hc1[8]*_t178 - _hc2[0]*_t233 - _hc2[0]*_t235 + 0.72e2*_t1*_t16*_t186*_t38*_t53*params->c - _t103*_t166 - _t125*_t240 - _t146*_t151*_t186 - _t147*_t238 - _t148*_t238 - _t149*_t245 + 0.3e1*_t15*_t16*_t186*_t38*_t56*_t57*params->c + 0.3e1*_t15*_t16*_t186*_t64*params->c + _t15*_t16*params->c*(0.6e1*_hc1[1]*_hc1[2]*_hc1[5]*_hc2[0]*_t94 - _hc1[2]*_t251 + 0.6e1*_hc1[6]*_hc2[0]*_t38*_t94 + _hc1[8]*_hc2[0]*_t36 - _t100*_t232 - _t215*_t62 - _t238*_t252) - _t169*_t249*_t64 - _t213*_t97 - _t233 - _t234*_t244 - _t235 - _t238*_t239 - _t238*_t243 - _t241*_t61 - _t242*_t38 - _t246*_t38 - _t246*_t39 - _t247*_t64 - _t248*_t64 - _t250*_t98);
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.292e3 / 0.2025e4)*((_hc0[5]) * (_hc0[5])) - _hc0[9]*_t13 + _hc0[9]*_t26 + _t162 - _t165*_t258 + _t167*_t257 - _t170*_t256 + _t22*_t24*_t270 + _t253*_t27 + _t254*_t27 + (0.25e2 / 0.78732e5)*_t255*_t5 - _t259*_t260 + (0.5e1 / 0.384e3)*_t4*_t6;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[1]*_t271 - _hc0[10]*_t13 + _hc0[10]*_t26 + _hc0[5]*_t189 + _hc1[10]*_t28 + _hc1[5]*_t191 + _t164*_t195*_t41 - _t165*_t276 - _t170*_t196 - _t174*_t281 + _t177 + _t188*_t257 - _t193*_t256 - _t197*_t279 + _t25*_t291 - _t260*_t280 + _t27*_t272 - _t274*_t29 - _t277*_t40 + _t278*_t29 + _t282*_t76;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = (0.584e3 / 0.2025e4)*_hc0[1]*_hc0[10] - _hc0[11]*_t13 + _hc0[11]*_t26 + _hc0[2]*_t271 + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[7] + (0.584e3 / 0.2025e4)*((_hc0[6]) * (_hc0[6])) - _hc0[9]*_t194 + _hc1[11]*_t28 + _t110*_t164*_t220 + _t110*_t173*_t195 - _t123*_t302 - _t124*_t164*_t219 + _t164*_t300*_t39 - _t165*(_hc1[11]*_t163 + _hc1[2]*_t275 + (0.9e1 / 0.25e2)*_t292 + (0.9e1 / 0.25e2)*_t294 + (0.9e1 / 0.25e2)*_t295) - 0.146e3 / 0.405e3*_t170*_t199 - 0.292e3 / 0.405e3*_t173*_t193 + _t190*_t292 + _t190*_t294 + _t190*_t295 - _t196*_t281 - _t196*_t299 + _t199*_t260 + _t201*_t300 + _t202*_t222*_t280 + _t203 + _t214*_t257 - _t217*_t256 - _t223*_t279 + _t225*_t301 + _t228*_t303 - 0.219e3 / 0.2500e4*_t230*_t259*_t45 + _t231*_t301 + _t25*(0.192e3*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_hc2[0]*_t16*_t53*params->c + 0.288e3*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_t16*_t53*params->c + 0.48e2*_hc1[0]*_hc1[2]*_hc2[0]*_t16*_t254*_t53*params->c + 0.72e2*_hc1[0]*_hc1[2]*_t16*_t254*_t53*params->c + 0.48e2*_hc1[0]*_hc1[9]*_hc2[0]*_t16*_t38*_t53*params->c + 0.72e2*_hc1[0]*_hc1[9]*_t16*_t38*_t53*params->c + 0.48e2*_hc1[1]*_hc1[10]*_t1*_t16*_t53*params->c + 0.96e2*_hc1[1]*_hc1[5]*_t1*_t16*_t186*_t53*params->c + 0.2e1*_hc1[1]*_hc1[5]*_t15*_t16*_t287*_t56*_t57*params->c + 0.2e1*_hc1[1]*_hc2[0]*_t15*_t16*_t290*_t36*params->c - _hc1[11]*_t178 + 0.24e2*_hc1[2]*_hc1[9]*_t1*_t16*_t53*params->c - _hc1[2]*_t254*_t284 - _hc1[2]*_t263*_t96 + 0.48e2*_hc1[5]*_hc1[7]*_t1*_t16*_t53*params->c + _hc1[5]*_hc2[0]*_t15*_t16*_t36*params->c*(-_hc1[1]*_t311 + _hc1[5]*_t101*_t48 + 0.2e1*_t209 - 0.2e1*_t212) - _hc1[6]*_t127*_t244 - _hc1[6]*_t140*_t237 - _hc1[9]*_t206 + 0.288e3*_hc2[0]*_t16*_t254*_t38*_t53*params->c - _hc2[0]*_t310 + 0.24e2*_t1*_t16*_t254*_t53*_t64*params->c + 0.24e2*_t1*_t16*_t268*_t38*_t53*params->c + 0.48e2*_t1*_t16*_t295*_t53*params->c + 0.1920e4*_t118*_t135*_t16*_t254*_t38*params->c - _t140*_t306*_t45 + _t142*_t143*_t15*_t16*_t254*_t38*params->c - _t147*_t307 - _t148*_t307 + _t15*_t16*_t186*_t287*params->c + _t15*_t16*_t254*_t56*_t57*_t64*params->c + _t15*_t16*_t268*_t38*_t56*_t57*params->c + _t15*_t16*_t268*_t64*params->c + _t15*_t16*params->c*(0.8e1*_hc1[1]*_hc1[5]*_hc1[6]*_hc2[0]*_t94 + _hc1[11]*_hc2[0]*_t36 + 0.2e1*_hc1[2]*_hc2[0]*_t254*_t94 + 0.2e1*_hc1[9]*_hc2[0]*_t38*_t94 - _t210*_t292 - _t210*_t294 - _t210*_t295 - _t252*_t307 - _t293*_t62) - _t158*_t213*_t50 + 0.144e3*_t16*_t254*_t38*_t53*_t57*params->c + 0.72e2*_t16*_t254*_t38*_t53*params->c - 0.32e2*_t169*_t184*_t33 - _t180*_t287 - _t254*_t50*_t61 - _t261*_t64 - _t263*_t64 - _t264*_t64 - _t266*_t38*_t50 - _t268*_t47 - _t268*_t49 - _t268*_t52 - _t29*_t290*_t50 - _t292*_t50 - _t292*_t51 - _t293*_t34 - _t294*_t50 - _t294*_t51 - _t295*_t50 - _t304*_t45 - _t305*_t49 - _t308*_t309 - _t310) - _t256*_t280*_t87 + _t258*_t41*_t87 - _t258*_t83*_t88 + _t27*_t293 - _t274*_t39 + _t276*_t41*_t44 - _t277*_t75 + _t278*_t38 + _t278*_t39 + _t282*_t74 - _t296*_t41 + _t297*_t46 - _t298*_t40;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -_hc0[12]*_t13 + _hc0[12]*_t26 + (0.292e3 / 0.675e3)*_hc0[5]*_hc0[9] + _hc1[5]*_hc1[9]*_t68 + (0.5e1 / 0.96e2)*_t159*_t4 - _t165*_t314 + _t167*_t316 + _t25*_t335 - _t258*_t317 - _t260*_t321 + _t270*_t316*x - _t273*_t315 - _t302*_t323 - _t315*_t318 - _t319*_t320 + (0.25e2 / 0.39366e5)*_t5*_t9*x;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[13] + (0.73e2 / 0.450e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t120*_t164*_t259*_t322 + (0.73e2 / 0.750e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t164*_t321*_t82 + (0.73e2 / 0.375e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t258*_t259*_t82 + (0.73e2 / 0.2250e4)*_hc0[0]*_hc1[0]*_hc1[1]*_t314*_t43 + (0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + (0.292e3 / 0.675e3)*_hc0[10]*_hc0[5] - _hc0[13]*_t13 + (0.73e2 / 0.250e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t164*_t259*_t82 + (0.73e2 / 0.750e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t258*_t43 + (0.292e3 / 0.675e3)*_hc0[6]*_hc0[9] + (0.73e2 / 0.750e3)*_hc0[9]*_hc1[0]*_hc1[1]*_t164*_t43 + (0.8e1 / 0.15e2)*_hc1[10]*_hc1[5]*_t2 + (0.8e1 / 0.15e2)*_hc1[6]*_hc1[9]*_t2 - _t122*_t339 - _t165*(_hc1[10]*_t312 + _hc1[9]*_t227) - _t174*_t280*_t323 - _t174*_t321*_t87 + (0.1e1 / 0.4e1)*_t188*_t20*_t21 - _t193*_t337 - _t195*_t280*_t315 - 0.73e2 / 0.405e3*_t197*_t321 + (0.1e1 / 0.24e2)*_t20*_t21*_t23*(_hc1[1]*_t331*_t60 + _hc1[6]*_hc1[9]*_t134 - _hc1[9]*_t245 + _hc2[0]*_t137*_t344 - _hc2[0]*_t341 + _t129*_t342 + _t134*_t186*_t254 + _t134*_t340 + _t134*_t347 + _t137*_t306*_t308 + _t138*_t342 + _t139*_t342 + _t144*_t342 - _t147*_t342 - _t148*_t342 - _t169*_t236*_t345 + _t169*_t269*_t58 + _t18*_t207*_t290 + _t18*(0.6e1*_hc1[1]*_hc1[5]*_hc1[9]*_hc2[0]*_t94 - _hc1[10]*_t329 + 0.6e1*_hc1[6]*_hc2[0]*_t254*_t94 - _hc1[9]*_t251 - _t252*_t342) + _t183*_t333 + _t187*_t268 + _t187*_t333 - _t239*_t342 - _t240*_t254*_t84 - _t241*_t266 - _t242*_t254 - _t243*_t342 - _t245*_t254*_t96 - _t246*_t253 - _t246*_t254 - _t247*_t268 - _t248*_t268 - _t248*_t305 - _t249*_t347 - _t250*_t333 + _t254*_t308*_t343 + _t265*(-_t100*_t169 + 0.3e1*_t184) - _t287*_t306*_t89 - _t290*_t332 - _t330*_t35 + _t334*(_hc1[1]*_t101*_t262 - _hc1[5]*_t311 + 0.2e1*_t288 - 0.2e1*_t289) - _t341 + _t342*_t346 + _t343*_t344) + (0.1e1 / 0.4e1)*_t20*_t21*_t291*x - _t220*_t259*_t315 - _t221*_t273 - _t221*_t318 - _t225*_t279*_t322 + _t260*_t276 - _t276*_t317 - _t281*_t320 - 0.73e2 / 0.2250e4*_t29*_t336 - _t296*_t315 - _t298*_t319 - _t299*_t320 - 0.73e2 / 0.405e3*_t314*_t40 - _t338*(-_hc1[0]*_t227 - _hc1[5]*_t226);
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[14] + (0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] - _hc0[14]*_t13 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) - _t121*_t339*(-0.9e1 / 0.10e2*_t158 - 0.5e1 / 0.576e3*_t160) - 0.146e3 / 0.135e3*_t164*_t259*_t297 - _t165*(_t313 + (0.27e2 / 0.50e2)*_t348) - 0.292e3 / 0.405e3*_t170*_t314 - _t195*_t321*_t349 + (0.8e1 / 0.15e2)*_t2*_t348 + (0.1e1 / 0.24e2)*_t20*_t21*_t23*(_t1*_t137*_t254*_t268 - _t127*_t158*_t330 + _t129*_t350 + _t132*_t351 + _t134*_t348 + _t138*_t350 + _t139*_t350 + _t139*_t351 + _t144*_t350 - _t145*_t254*_t266 - _t146*_t254*_t305 - _t147*_t350 - _t148*_t350 + _t18*(_t268 * _t268) + _t18*(0.12e2*_hc1[9]*_hc2[0]*_t254*_t94 - _t100*_t348 - _t252*_t350) + 0.2e1*_t207*_t331 - _t239*_t350 - _t243*_t350 - _t253*_t352 + _t254*_t269*_t58 - _t254*_t352 + _t265*_t333 + _t265*(0.3e1*_t266 - 0.3e1*_t267) - _t268*_t353 + _t269*_t333 - _t304*_t345 - _t333*_t353 + _t334*(0.4e1*_hc2[0]*_t326*_t94 - _t154*_t324) + _t346*_t350 - _t348*_t89) + (0.1e1 / 0.2e1)*_t20*_t21*_t270 + (0.1e1 / 0.3e1)*_t20*_t21*_t335*x - _t219*_t259*_t322*_t349 + (0.5e1 / 0.32e2)*_t23*_t3*params->e*params->mu - _t256*_t321*_t323 - 0.146e3 / 0.135e3*_t258*_t273 - 0.584e3 / 0.405e3*_t258*_t318 + _t260*_t314 - _t303*_t322*_t337 - 0.73e2 / 0.135e3*_t314*_t319 - _t321*_t337*_t44 - _t336*_t349 - _t338*(-0.27e2 / 0.50e2*_t253 - 0.27e2 / 0.50e2*_t254 - 0.1e1 / 0.64e2*_t255) + (0.25e2 / 0.39366e5)*_t5*_t7*_t8;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_fxden(const xc_func_type *p, double x, double *out) {
  const mgga_x_rtpss_params *params = (const mgga_x_rtpss_params *)(p->params);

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

GPU_DEVICE_FUNCTION static inline void rtpss_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[15];
  tpss_kappa(p, 0, 0, _hc0);
  double _hc1[15];
  tpss_fx(p, x, t, _hc1);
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
  const double df_dx = _t17;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t18 - _t19*_t4;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc1[7]*_t3 + _t10*_t17*_t6 - _t12*_t20 - _t19*_t5;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0.3e1*_hc1[1]*_hc1[2]*_hc1[5]*_t10*_t3 + 0.3e1*_hc1[6]*_t10*_t3*_t6 - _hc1[6]*_t21*_t5 - _hc1[7]*_t13 + _hc1[8]*_t3 - _t14*_t17*_t9 - _t19*_t8;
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
  const double d2f_dx2 = _hc1[9]*_t3 - _t22*_t7;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc1[10]*_t3 + _t10*_t22*_t4 - _t20*_t24 - _t23*_t4;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0.4e1*_hc1[1]*_hc1[5]*_hc1[6]*_t10*_t3 - 0.2e1*_hc1[10]*_t12 + _hc1[11]*_t3 + _hc1[2]*_t10*_t22*_t3 - 0.2e1*((_hc1[6]) * (_hc1[6]))*_t7 - 0.2e1*_hc1[7]*_t24 + _hc1[9]*_t10*_t3*_t6 - _t15*_t22*_t6 - _t23*_t5;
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
  const double d3f_dx3 = _hc1[12]*_t3 + _t11*_t25 - 0.3e1*_t17*_t23;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0.3e1*_hc1[1]*_hc1[5]*_hc1[9]*_t10*_t3 - _hc1[10]*_t17*_t21 - _hc1[12]*_t12 + _hc1[13]*_t3 + 0.3e1*_hc1[6]*_t10*_t22*_t3 - _t14*_t25*_t4 - 0.3e1*_t18*_t23;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = -0.4e1*_hc1[12]*_t24 + _hc1[14]*_t3 - ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]))*_t15 - ((_hc1[9]) * (_hc1[9]))*_t16 + 0.6e1*_hc1[9]*_t10*_t22*_t3;
  out[34] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_rtpss_params *params = (const mgga_x_rtpss_params *)(p->params);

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
  rtpss_f(p, _t5*_t6, 0, _t7*tau_s, _hc1);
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