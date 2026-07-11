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

GPU_DEVICE_FUNCTION static inline void tpss_kappa(const xc_func_type *p, double x, double t, double *out) {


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

  double _hc0[15];
  mgga_alpha(p, x, t, _hc0);
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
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
  const double _t21 = _t15*_t17;
  const double _t22 = 0.80000000000000004*_t21;
  const double _t23 = 1.2000000000000002*_t11;
  const double _t24 = _t15*_t23;
  const double _t25 = pow(_t4, -0.7e1 / 0.2e1);
  const double _t26 = 1.0*_hc0[1];
  const double _t27 = -_hc0[0]*_t26 - _t26*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = _t14*_t19;
  const double _t29 = 1.4400000000000002*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t2*_t25;
  const double _t31 = _t27*_t30;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = _t17*_t31;
  const double _t33 = 2.4000000000000004*_t11;
  const double _t34 = 2.0*_t11;
  const double _t35 = _t30*_t34;
  const double _t36 = pow(_t4, -0.9e1 / 0.2e1);
  const double _t37 = 1.4000000000000001*_hc0[1];
  const double _t38 = -_hc0[0]*_t37 - _t3*_t37;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = (0.1e1 / 0.18e2)*_t1;
  const double _t40 = 0.20000000000000001*_hc0[5];
  const double _t41 = -_hc0[0]*_t40 - _t3*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = _hc0[1]*_t12;
  const double _t43 = (0.9e1 / 0.20e2)*_t13;
  const double _t44 = _hc0[5]*_t9;
  const double _t45 = (0.9e1 / 0.20e2)*_t8;
  const double _t46 = _t15*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _t11*_t20;
  const double _t48 = _hc0[1]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = 1.6200000000000003*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _hc0[5]*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _t11*_t50;
  const double _t52 = 1.2000000000000002*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = _t31*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = (0.9e1 / 0.10e2)*_t41;
  const double _t55 = 0.20000000000000001*_hc0[9];
  const double _t56 = ((_hc0[5]) * (_hc0[5]));
  const double _t57 = -_hc0[0]*_t55 - _t3*_t55 - 0.40000000000000002*_t56;
  const double _t58 = 0.60000000000000009*_hc0[5];
  const double _t59 = -_hc0[0]*_t58 - _t3*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _hc0[9]*_t9;
  const double _t61 = _t15*_t59;
  const double _t62 = 0.40000000000000002*_t48;
  const double _t63 = 1.2000000000000002*_t46;
  const double _t64 = _t41*_t59;
  const double _t65 = _hc0[1]*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = _hc0[1]*_hc0[9];
  const double _t67 = 2.4000000000000004*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t30*_t64;
  const double _t69 = 1.2*_t10;
  const double _t70 = _hc0[5]*_hc0[9];
  const double _t71 = (0.27e2 / 0.20e2)*_t41;
  const double _t72 = _t50*_t59;
  const double _t73 = 0.60000000000000009*_hc0[9];
  const double _t74 = -_hc0[0]*_t73 - _t3*_t73 - 1.2000000000000002*_t56;
  const double _t75 = _t15*_t57;
  const double _t76 = 1.0*_hc0[5];
  const double _t77 = -_hc0[0]*_t76 - _t3*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = _t30*_t77;
  const double _t79 = _t59*_t78;
  const double _t80 = _t41*_t74;
  const double _t81 = _t64*_t77;
  const double _t82 = 1.0*_hc0[9];
  const double _t83 = 1.4000000000000001*_hc0[5];
#endif

  const double f = (0.1e1 / 0.36e2)*_t1*(x * x) + _t2*_t5;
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
  const double d3f_dt3 = (0.27e2 / 0.20e2)*_hc0[1]*_t14*_t17*_t8 - _t11*_t22 + _t17*_t2*_t25*_t27*_t8 - _t19*_t20 - _t24*_t8;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 1.4400000000000004*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t14*_t2 + (0.9e1 / 0.5e1)*_hc0[1]*_t17*_t25*_t27*_t8 + _t17*_t2*_t27*_t36*_t38*_t8 - _t18*_t35 - _t23*_t32 - _t28*_t29 - 2.1600000000000006*_t28*_t8 - _t31*_t33*_t8;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[5]*_t6 + _t10*_t41 + _t39*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc0[5]*_t42 + _t17*_t46 + _t41*_t43 + _t44*_t45;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = (0.9e1 / 0.10e2)*_hc0[1]*_t14*_t17*_t41 + (0.9e1 / 0.20e2)*_hc0[5]*_t14*_t17*_t8 - _hc0[5]*_t47 + _t17*_t2*_t25*_t27*_t41 - _t22*_t48 - _t23*_t46;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = (0.27e2 / 0.20e2)*_hc0[1]*_t17*_t25*_t27*_t41 + 1.4400000000000004*_hc0[5]*_t14*_t19*_t2 + (0.9e1 / 0.20e2)*_hc0[5]*_t17*_t25*_t27*_t8 + _t17*_t2*_t27*_t36*_t38*_t41 - _t17*_t35*_t41 - _t28*_t49 - _t29*_t51 - _t32*_t52 - _t33*_t53 - 0.54000000000000015*_t51*_t8;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[9]*_t6 + _t10*_t57 + _t39 + _t44*_t54 + _t46*_t59;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_hc0[9]*_t42 - 0.36000000000000004*_t13*_t56 + _t17*_t50*_t54 + _t21*_t57 + _t43*_t57 + _t45*_t60 - _t48*_t63 + _t53*_t59 - _t61*_t62 + (0.9e1 / 0.20e2)*_t64*_t65;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = (0.9e1 / 0.10e2)*_hc0[1]*_t14*_t17*_t57 + (0.9e1 / 0.10e2)*_hc0[1]*_t25*_t27*_t41*_t59 + (0.9e1 / 0.10e2)*_hc0[5]*_t17*_t25*_t27*_t41 + (0.9e1 / 0.20e2)*_hc0[9]*_t14*_t17*_t8 - _hc0[9]*_t47 + 0.96000000000000019*_t11*_t14*_t2*_t56 + _t17*_t2*_t25*_t27*_t57 - 0.72000000000000008*_t17*_t56*_t65 + _t2*_t27*_t36*_t38*_t41*_t59 - _t22*_t66 - _t24*_t57 - 0.80000000000000004*_t31*_t48*_t59 - _t34*_t68 - 2.1600000000000006*_t41*_t51 - 0.36000000000000004*_t51*_t59 - _t53*_t67;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (0.27e2 / 0.20e2)*_t44*_t57 + _t46*_t74 + 0.2e1*_t59*_t75 + _t60*_t71 + _t68*_t77 - _t69*_t70 + _t71*_t72;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = (0.9e1 / 0.20e2)*_hc0[1]*_t14*_t41*_t74 + (0.9e1 / 0.10e2)*_hc0[1]*_t14*_t57*_t59 + (0.9e1 / 0.20e2)*_hc0[1]*_t25*_t41*_t59*_t77 + (0.27e2 / 0.20e2)*_hc0[5]*_t14*_t17*_t57 + (0.27e2 / 0.20e2)*_hc0[5]*_t25*_t27*_t41*_t59 + (0.27e2 / 0.20e2)*_hc0[9]*_t14*_t17*_t41 - 1.6200000000000001*_t13*_t70 - _t15*_t62*_t74 + _t2*_t25*_t27*_t41*_t74 + 0.2e1*_t2*_t25*_t27*_t57*_t59 + _t2*_t36*_t38*_t41*_t59*_t77 - 1.2*_t21*_t70 - _t41*_t52*_t78 - 2.0*_t48*_t68 - _t49*_t56*_t65 - 0.54000000000000004*_t56*_t59*_t65 - 0.80000000000000004*_t61*_t66 - _t62*_t79 - _t63*_t66 - _t67*_t75;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.9e1 / 0.5e1)*_hc0[5]*_t25*_t81 - ((_hc0[9]) * (_hc0[9]))*_t69 + (0.27e2 / 0.10e2)*_hc0[9]*_t14*_t64 + _t2*_t36*_t81*(-_hc0[0]*_t83 - _t3*_t83) - 3.6000000000000005*_t46*_t70 + (0.9e1 / 0.5e1)*_t50*_t80 - 2.1600000000000001*_t56*_t60 + (0.27e2 / 0.10e2)*_t57*_t60 + (0.18e2 / 0.5e1)*_t57*_t72 + 0.3e1*_t57*_t79 - 3.5999999999999996*_t61*_t70 + _t68*(-_hc0[0]*_t82 - _t3*_t82 - 2.0*_t56) + 0.3e1*_t74*_t75 + 0.2e1*_t78*_t80;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_fxnum(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[15];
  tpss_qb(p, x, t, _hc0);
  double _hc1[15];
  tpss_z(p, x, t, _hc1);
  double _hc2[5];
  tpss_ff(p, 0, _hc2);
  double _hc3[15];
  tpss_kappa(p, 0, 0, _hc3);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t3 = (0.1e1 / ((_hc3[0])));
  const double _t4 = (x * x * x * x);
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = (0.9e1 / 0.50e2)*_t1 + (0.1e1 / 0.1152e4)*_t8;
  const double _t10 = sqrt(_t9);
  const double _t11 = (0.73e2 / 0.405e3)*_t10;
  const double _t12 = pow(_hc1[0], _hc2[0]);
  const double _t13 = _t1 + 0.1e1;
  const double _t14 = (0.1e1 / (_t13 * _t13));
  const double _t15 = _t12*_t14;
  const double _t16 = 2.1495099999999998*_t15;
  const double _t17 = _t16 + 0.10e2 / 0.81e2;
  const double _t18 = POW_1_3(0.6e1);
  const double _t19 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t20 = _t18*_t19;
  const double _t21 = (x * x);
  const double _t22 = (0.1e1 / 0.24e2)*_t21;
  const double _t23 = _t20*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = 0.25059731113018552*_hc1[0];
  const double _t25 = (0.292e3 / 0.2025e4)*_hc0[0];
  const double _t26 = _hc1[0]*_hc1[1];
  const double _t27 = (0.1e1 / (_t10));
  const double _t28 = (0.73e2 / 0.2250e4)*_hc0[0];
  const double _t29 = _t27*_t28;
  const double _t30 = _t12/(_t13 * _t13 * _t13);
  const double _t31 = 8.5980399999999992*_t30;
  const double _t32 = _t26*_t31;
  const double _t33 = (0.1e1 / ((_hc1[0])));
  const double _t34 = 2.1495099999999998*_hc1[1]*_hc2[0]*_t12*_t14*_t33 - _t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = ((_hc1[1]) * (_hc1[1]));
  const double _t36 = _hc1[0]*_hc1[2];
  const double _t37 = _hc0[1]*_t27;
  const double _t38 = (0.73e2 / 0.1125e4)*_t26;
  const double _t39 = _t27*_t35;
  const double _t40 = pow(_t9, -0.3e1 / 0.2e1);
  const double _t41 = _hc0[0]*_t40;
  const double _t42 = _t1*_t35;
  const double _t43 = (0.73e2 / 0.12500e5)*_t42;
  const double _t44 = _t31*_t36;
  const double _t45 = _t31*_t35;
  const double _t46 = 17.196079999999998*_t30;
  const double _t47 = _hc2[0]*_t46;
  const double _t48 = _t35*_t47;
  const double _t49 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t50 = _t12*_t49;
  const double _t51 = 51.588239999999999*_t50;
  const double _t52 = (0.1e1 / (_t1));
  const double _t53 = ((_hc2[0]) * (_hc2[0]));
  const double _t54 = _t52*_t53;
  const double _t55 = _t16*_t35*_t54;
  const double _t56 = _hc2[0]*_t33;
  const double _t57 = _hc1[2]*_t56;
  const double _t58 = _hc2[0]*_t52;
  const double _t59 = _t35*_t58;
  const double _t60 = _t57 - _t59;
  const double _t61 = _t16*_t60;
  const double _t62 = _t42*_t51 - _t44 - _t45 - _t48 + _t55 + _t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = 0.7517919333905565*_hc1[1];
  const double _t64 = (0.292e3 / 0.675e3)*_hc0[1];
  const double _t65 = _hc1[0]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t66 = _hc0[0]*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = (0.73e2 / 0.750e3)*_t66;
  const double _t68 = _hc1[1]*_hc1[2];
  const double _t69 = (0.73e2 / 0.750e3)*_t36;
  const double _t70 = _hc0[2]*_t27;
  const double _t71 = (0.73e2 / 0.750e3)*_t26;
  const double _t72 = (0.73e2 / 0.750e3)*_t39;
  const double _t73 = (0.219e3 / 0.12500e5)*_t41;
  const double _t74 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t75 = _hc1[0]*_t74;
  const double _t76 = _t1*_t68;
  const double _t77 = pow(_t9, -0.5e1 / 0.2e1);
  const double _t78 = _hc0[0]*_t77;
  const double _t79 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t80 = _t74*_t79;
  const double _t81 = (0.1971e4 / 0.625000e6)*_t80;
  const double _t82 = _hc0[1]*_t40;
  const double _t83 = (0.219e3 / 0.12500e5)*_t42;
  const double _t84 = 25.794119999999999*_t30;
  const double _t85 = _t68*_t84;
  const double _t86 = _t12/pow(_t13, 0.5e1);
  const double _t87 = 412.70591999999999*_t86;
  const double _t88 = _t74*_t84;
  const double _t89 = (0.1e1 / (_t79));
  const double _t90 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t91 = _t33*_t53;
  const double _t92 = _t26*_t84;
  const double _t93 = 0.2e1*_t57 - 0.2e1*_t59;
  const double _t94 = _hc1[3]*_t56;
  const double _t95 = 0.3e1*_t58;
  const double _t96 = _hc2[0]*_t89;
  const double _t97 = _t74*_t96;
  const double _t98 = -_t68*_t95 + _t94 + 0.2e1*_t97;
  const double _t99 = 154.76472000000001*_hc1[0]*_hc2[0]*_t12*_t49*_t74 + 154.76472000000001*_hc1[0]*_t12*_t49*_t74 + 154.76472000000001*_hc1[1]*_hc1[2]*_t1*_t12*_t49 + 2.1495099999999998*_hc1[1]*_hc2[0]*_t12*_t14*_t33*_t60 + 2.1495099999999998*_hc1[1]*_hc2[0]*_t12*_t14*_t33*_t93 - _hc2[0]*_t85 + 2.1495099999999998*_t12*_t14*_t74*_t89*_t90 + 2.1495099999999998*_t12*_t14*_t98 - _t31*_t65 - _t56*_t88 - _t60*_t92 - _t80*_t87 - _t85 - _t88*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = _hc1[1]*_hc1[3];
  const double _t101 = ((_hc1[2]) * (_hc1[2]));
  const double _t102 = _hc1[0]*_hc1[4];
  const double _t103 = (0.73e2 / 0.375e3)*_hc0[2];
  const double _t104 = _hc0[3]*_t27;
  const double _t105 = (0.146e3 / 0.1125e4)*_t26;
  const double _t106 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t107 = (0.219e3 / 0.3125e4)*_t82;
  const double _t108 = _t35*_t36;
  const double _t109 = _t1*_t106;
  const double _t110 = (0.5913e4 / 0.312500e6)*_t78;
  const double _t111 = _t1*_t101;
  const double _t112 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t113 = _t106*_t112;
  const double _t114 = pow(_t9, -0.7e1 / 0.2e1);
  const double _t115 = _hc0[0]*_t114;
  const double _t116 = _hc0[1]*_t77;
  const double _t117 = _hc0[2]*_t40;
  const double _t118 = (0.219e3 / 0.6250e4)*_t42;
  const double _t119 = _t35*_t79;
  const double _t120 = _hc1[2]*_t119;
  const double _t121 = 34.392159999999997*_t30;
  const double _t122 = _t100*_t121;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = 154.76472000000001*_t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = _hc2[0]*_t106;
  const double _t125 = 619.05888000000004*_t50;
  const double _t126 = 928.58832000000007*_t50;
  const double _t127 = 2476.2355200000002*_t86;
  const double _t128 = pow(_t13, -0.6e1);
  const double _t129 = 4127.0591999999997*_t12*_t128;
  const double _t130 = 309.52944000000002*_t50;
  const double _t131 = _t106*_t53;
  const double _t132 = _hc2[0]*_t125;
  const double _t133 = 1650.82368*_t86;
  const double _t134 = _t1*_t133;
  const double _t135 = 103.17648*_t30;
  const double _t136 = (0.1e1 / (_t112));
  const double _t137 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t138 = _t136*_t137*_t16;
  const double _t139 = 51.588239999999999*_t30;
  const double _t140 = _t121*_t52*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t141 = _t35*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = _t139*_t60;
  const double _t143 = _hc2[0]*_t35;
  const double _t144 = _t121*_t143;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t145 = _hc1[1]*_t56;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = 0.6e1*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t147 = _t16*_t56;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t148 = 0.4e1*_t58;
  const double _t149 = 0.6e1*_t136;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t150 = (x * x * x);
  const double _t151 = _t150*_t7;
  const double _t152 = (0.1e1 / 0.12e2)*_t20;
  const double _t153 = _t152*_t17;
  const double _t154 = (0.9e1 / 0.50e2)*_hc1[0];
  const double _t155 = _hc1[5]*_t154 + (0.1e1 / 0.576e3)*_t151;
  const double _t156 = (0.73e2 / 0.405e3)*_t66;
  const double _t157 = _hc1[0]*_hc1[5];
  const double _t158 = _t157*_t31;
  const double _t159 = 2.1495099999999998*_hc1[5]*_hc2[0]*_t12*_t14*_t33 - _t158;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t160 = _hc1[1]*_hc1[5];
  const double _t161 = (0.292e3 / 0.2025e4)*_hc0[5];
  const double _t162 = _hc0[5]*_t27;
  const double _t163 = (0.73e2 / 0.2250e4)*_t162;
  const double _t164 = _hc1[6]*_t154 + (0.9e1 / 0.50e2)*_t160;
  const double _t165 = (0.73e2 / 0.405e3)*_t155;
  const double _t166 = _t152*_t34;
  const double _t167 = _t28*_t40;
  const double _t168 = _t155*_t167;
  const double _t169 = _hc1[0]*_t31;
  const double _t170 = _t160*_t31;
  const double _t171 = _t160*_t47;
  const double _t172 = _t1*_t51;
  const double _t173 = _t16*_t54;
  const double _t174 = _t160*_t173;
  const double _t175 = _hc1[6]*_t56;
  const double _t176 = _t160*_t58;
  const double _t177 = _t175 - _t176;
  const double _t178 = _t16*_t177;
  const double _t179 = -_hc1[6]*_t169 + _t160*_t172 - _t170 - _t171 + _t174 + _t178;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t180 = _hc1[1]*_hc1[6];
  const double _t181 = _hc1[2]*_hc1[5];
  const double _t182 = (0.584e3 / 0.2025e4)*_hc0[6];
  const double _t183 = _hc0[6]*_t27;
  const double _t184 = (0.73e2 / 0.2250e4)*_t39;
  const double _t185 = _hc0[5]*_t40;
  const double _t186 = (0.146e3 / 0.405e3)*_t164;
  const double _t187 = _t164*_t41;
  const double _t188 = _hc1[7]*_t154 + (0.9e1 / 0.25e2)*_t180 + (0.9e1 / 0.50e2)*_t181;
  const double _t189 = _t155*_t82;
  const double _t190 = _t155*_t35;
  const double _t191 = _t155*_t78;
  const double _t192 = _t152*_t62;
  const double _t193 = _t181*_t31;
  const double _t194 = _t79*_t87;
  const double _t195 = _t194*_t35;
  const double _t196 = _hc1[5]*_t56;
  const double _t197 = _t141*_t84;
  const double _t198 = _t177*_t46;
  const double _t199 = _hc1[7]*_t56;
  const double _t200 = 0.2e1*_t58;
  const double _t201 = _t181*_t58;
  const double _t202 = _t35*_t96;
  const double _t203 = 0.2e1*_hc1[5]*_t202 - _t180*_t200 + _t199 - _t201;
  const double _t204 = 154.76472000000001*_hc1[0]*_hc1[5]*_hc2[0]*_t12*_t35*_t49 + 154.76472000000001*_hc1[0]*_hc1[5]*_t12*_t35*_t49 + 103.17648*_hc1[1]*_hc1[6]*_t1*_t12*_t49 + 4.2990199999999996*_hc1[1]*_hc2[0]*_t12*_t14*_t177*_t33 + 51.588239999999999*_hc1[2]*_hc1[5]*_t1*_t12*_t49 + 2.1495099999999998*_hc1[5]*_hc2[0]*_t12*_t14*_t33*_t60 + 2.1495099999999998*_hc1[5]*_t12*_t14*_t35*_t89*_t90 - _hc1[5]*_t195 - _hc1[5]*_t197 - _hc1[7]*_t169 - _hc2[0]*_t193 + 2.1495099999999998*_t12*_t14*_t203 - _t158*_t60 - _t180*_t46 - _t180*_t47 - _t193 - _t196*_t35*_t84 - _t198*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t205 = _hc1[2]*_hc1[6];
  const double _t206 = _hc1[3]*_hc1[5];
  const double _t207 = (0.73e2 / 0.750e3)*_t68;
  const double _t208 = _hc0[7]*_t27;
  const double _t209 = (0.219e3 / 0.12500e5)*_t185;
  const double _t210 = _hc0[5]*_t77;
  const double _t211 = _hc0[6]*_t40;
  const double _t212 = (0.73e2 / 0.135e3)*_t164;
  const double _t213 = (0.73e2 / 0.375e3)*_t26;
  const double _t214 = _t188*_t41;
  const double _t215 = (0.657e3 / 0.12500e5)*_t42;
  const double _t216 = _t164*_t78;
  const double _t217 = _hc1[1]*_hc1[7];
  const double _t218 = (0.73e2 / 0.750e3)*_t190;
  const double _t219 = (0.657e3 / 0.12500e5)*_t191;
  const double _t220 = _t115*_t155;
  const double _t221 = _t116*_t155;
  const double _t222 = _t217*_t84;
  const double _t223 = _t206*_t31;
  const double _t224 = 1238.1177600000001*_t86;
  const double _t225 = _t160*_t79;
  const double _t226 = _hc1[5]*_t74;
  const double _t227 = _t1*_t127;
  const double _t228 = _hc1[6]*_t224;
  const double _t229 = _t139*_t160;
  const double _t230 = _t139*_t175;
  const double _t231 = _hc2[0]*_t134;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t232 = _t84*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t233 = _t160*_t232;
  const double _t234 = _t139*_t54;
  const double _t235 = _t177*_t84;
  const double _t236 = _hc1[0]*_hc1[6];
  const double _t237 = _t60*_t84;
  const double _t238 = _hc2[0]*_t121;
  const double _t239 = _hc2[0]*_t170;
  const double _t240 = _hc2[0]*_t149;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t241 = ((_hc1[5]) * (_hc1[5]));
  const double _t242 = _t21*_t7;
  const double _t243 = (0.146e3 / 0.405e3)*_t155;
  const double _t244 = (0.1e1 / 0.6e1)*_t20*x;
  const double _t245 = _hc1[9]*_t154 + (0.9e1 / 0.50e2)*_t241 + (0.1e1 / 0.192e3)*_t242;
  const double _t246 = -_t155;
  const double _t247 = _t165*_t41;
  const double _t248 = _hc1[9]*_t169;
  const double _t249 = _t241*_t31;
  const double _t250 = _t241*_t47;
  const double _t251 = _t173*_t241;
  const double _t252 = _hc1[9]*_t56;
  const double _t253 = _t241*_t58;
  const double _t254 = _t252 - _t253;
  const double _t255 = _t16*_t254;
  const double _t256 = _t172*_t241 - _t248 - _t249 - _t250 + _t251 + _t255;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t257 = _hc1[1]*_hc1[9];
  const double _t258 = _hc1[5]*_hc1[6];
  const double _t259 = (0.292e3 / 0.2025e4)*_hc0[9];
  const double _t260 = _hc0[9]*_t27;
  const double _t261 = (0.73e2 / 0.2250e4)*_t260;
  const double _t262 = _hc1[10]*_t154 + (0.9e1 / 0.50e2)*_t257 + (0.9e1 / 0.25e2)*_t258;
  const double _t263 = (0.73e2 / 0.405e3)*_t245;
  const double _t264 = _t167*_t245;
  const double _t265 = (0.73e2 / 0.405e3)*_t246;
  const double _t266 = -_t164;
  const double _t267 = _t246*_t82;
  const double _t268 = _t191*_t246;
  const double _t269 = _t257*_t31;
  const double _t270 = _t194*_t241;
  const double _t271 = _t241*_t84;
  const double _t272 = 0.2e1*_t175 - 0.2e1*_t176;
  const double _t273 = _hc1[10]*_t56;
  const double _t274 = _t257*_t58;
  const double _t275 = _t241*_t96;
  const double _t276 = 0.2e1*_hc1[1]*_t275 - _t200*_t258 + _t273 - _t274;
  const double _t277 = 154.76472000000001*_hc1[0]*_hc1[1]*_hc2[0]*_t12*_t241*_t49 + 154.76472000000001*_hc1[0]*_hc1[1]*_t12*_t241*_t49 + 51.588239999999999*_hc1[1]*_hc1[9]*_t1*_t12*_t49 + 2.1495099999999998*_hc1[1]*_hc2[0]*_t12*_t14*_t254*_t33 + 2.1495099999999998*_hc1[1]*_t12*_t14*_t241*_t89*_t90 - _hc1[1]*_t232*_t241 - _hc1[1]*_t270 - _hc1[10]*_t169 + 103.17648*_hc1[5]*_hc1[6]*_t1*_t12*_t49 + 2.1495099999999998*_hc1[5]*_hc2[0]*_t12*_t14*_t272*_t33 - _hc2[0]*_t269 + 2.1495099999999998*_t12*_t14*_t276 - _t145*_t271 - _t157*_t198 - _t254*_t32 - _t258*_t46 - _t258*_t47 - _t269;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t278 = _hc1[1]*_hc1[10];
  const double _t279 = _hc1[2]*_hc1[9];
  const double _t280 = _hc1[5]*_hc1[7];
  const double _t281 = ((_hc1[6]) * (_hc1[6]));
  const double _t282 = _hc0[10]*_t27;
  const double _t283 = _hc0[9]*_t40;
  const double _t284 = (0.146e3 / 0.405e3)*_t262;
  const double _t285 = _t266*_t41;
  const double _t286 = (0.73e2 / 0.1125e4)*_t185;
  const double _t287 = _t213*_t246;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t288 = _t165*_t246;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t289 = _t246*_t78;
  const double _t290 = _t127*_t241;
  const double _t291 = _hc1[6]*_t91;
  const double _t292 = _hc1[9]*_t91;
  const double _t293 = _hc2[0]*_t241;
  const double _t294 = _t241*_t35;
  const double _t295 = _t121*_t177;
  const double _t296 = _t160*_t295;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t297 = _hc1[5]*_hc1[9];
  const double _t298 = (0.1e1 / 0.96e2)*_t7;
  const double _t299 = (0.27e2 / 0.50e2)*_t297 + _t298*x;
  const double _t300 = (0.73e2 / 0.135e3)*_t155;
  const double _t301 = (0.1e1 / 0.4e1)*_t20;
  const double _t302 = (0.73e2 / 0.135e3)*_t162;
  const double _t303 = _t185*_t246;
  const double _t304 = _t246*_t41;
  const double _t305 = (0.146e3 / 0.405e3)*_t245;
  const double _t306 = -_t245;
  const double _t307 = (0.27e2 / 0.50e2)*_hc1[5];
  const double _t308 = -_hc1[0]*_t307 - 0.1e1 / 0.192e3*_t151;
  const double _t309 = _t308*_t78;
  const double _t310 = _t297*_t84;
  const double _t311 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t312 = _t123*_t311;
  const double _t313 = _hc1[0]*_t312;
  const double _t314 = _t1*_t123;
  const double _t315 = _t311*_t84;
  const double _t316 = 0.2e1*_hc2[0]*_t311*_t89 - _t297*_t95;
  const double _t317 = _t16*_t316;
  const double _t318 = _t157*_t84;
  const double _t319 = 0.2e1*_t252 - 0.2e1*_t253;
  const double _t320 = _hc1[5]*_t147;
  const double _t321 = -_hc2[0]*_t310 + _hc2[0]*_t313 + _t16*_t311*_t89*_t90 - _t194*_t311 + _t196*_t255 - _t254*_t318 + _t297*_t314 - _t310 + _t313 - _t315*_t56 - _t315*_t91 + _t317 + _t319*_t320;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t322 = _hc0[12]*_t27;
  const double _t323 = _hc1[6]*_hc1[9];
  const double _t324 = (0.73e2 / 0.135e3)*_t245;
  const double _t325 = (0.27e2 / 0.50e2)*_hc1[0];
  const double _t326 = _t288*_t78;
  const double _t327 = _t288*_t308;
  const double _t328 = _hc1[10]*_hc1[5];
  const double _t329 = _t328*_t84;
  const double _t330 = _hc1[0]*_hc1[9];
  const double _t331 = _hc1[1]*_t311;
  const double _t332 = _hc1[9]*_t79;
  const double _t333 = _t112*_t129;
  const double _t334 = _t130*_t53;
  const double _t335 = _t254*_t84;
  const double _t336 = _t160*_t254;
  const double _t337 = ((_hc1[9]) * (_hc1[9]));
  const double _t338 = (0.292e3 / 0.405e3)*_t155;
  const double _t339 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t340 = _t241*_t330;
  const double _t341 = _t241*_t254;
#endif

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - _hc0[0]*_t11 + 0.12529865556509276*_t1 + _t17*_t23 + 0.0001064707647462277*_t2*pow(x, 0.6e1) + (0.25e2 / 0.944784e6)*_t3*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t11 + _hc0[1]*_t25 + _hc1[1]*_t24 + _t23*_t34 - _t26*_t29;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.292e3 / 0.2025e4)*((_hc0[1]) * (_hc0[1])) - _hc0[2]*_t11 + _hc0[2]*_t25 + _hc1[2]*_t24 + _t23*_t62 - _t28*_t39 - _t29*_t36 + 0.25059731113018552*_t35 - _t37*_t38 + _t41*_t43;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[1]*_t72 + _hc0[2]*_t64 - _hc0[3]*_t11 + _hc0[3]*_t25 + _hc1[2]*_t63 + _hc1[3]*_t24 + _t23*_t99 - _t29*_t65 - _t37*_t69 - _t67*_t68 - _t70*_t71 + _t73*_t75 + _t73*_t76 - _t78*_t81 + _t82*_t83;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (0.1168e4 / 0.2025e4)*_hc0[1]*_hc0[3] + (0.292e3 / 0.675e3)*((_hc0[2]) * (_hc0[2])) - _hc0[4]*_t11 + _hc0[4]*_t25 + _hc1[4]*_t24 + (0.73e2 / 0.3125e4)*_t1*_t100*_t41 - 0.146e3 / 0.1125e4*_t100*_t66 + 1.0023892445207421*_t100 - _t101*_t67 + 0.7517919333905565*_t101 - _t102*_t29 - _t103*_t27*_t36 - _t103*_t39 - _t104*_t105 + _t106*_t73 + _t107*_t75 + _t107*_t76 + (0.657e3 / 0.6250e4)*_t108*_t41 - _t109*_t110 - _t110*_t120 + _t111*_t73 + (0.17739e5 / 0.6250000e7)*_t113*_t115 - 0.1971e4 / 0.156250e6*_t116*_t80 + _t117*_t118 + _t23*(_hc1[1]*_t147*(-_t146*_t68 + 0.2e1*_t94 + 0.4e1*_t97) - _hc1[2]*_t139*_t141 - _hc2[0]*_t122 + 206.35296*_t1*_t100*_t50 - _t101*_t84 - _t102*_t31 + _t106*_t123 + _t106*_t138 - _t106*_t140 + _t108*_t126 + _t108*_t132 - _t109*_t127 + _t111*_t123 + _t113*_t129 - _t120*_t127 - _t121*_t26*_t98 - _t122 + _t124*_t125 - _t124*_t134 + _t130*_t131 + _t130*_t42*_t60 - _t131*_t139*_t52 - _t135*_t35*_t57 - _t142*_t35 - _t142*_t36 - _t144*_t60 - _t144*_t93 + 4.2990199999999996*_t145*_t15*_t98 + _t16*(_t60 * _t60) + _t16*(0.12e2*_hc1[2]*_hc2[0]*_t35*_t89 + _hc1[4]*_hc2[0]*_t33 - _t100*_t148 - _t101*_t95 - _t124*_t149) + _t35*_t54*_t61 + _t55*_t93 + _t55*(0.3e1*_t57 - 0.3e1*_t59) + _t61*_t93) - 0.146e3 / 0.1125e4*_t37*_t65 - 0.146e3 / 0.375e3*_t37*_t68;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[5]*_t11 + _hc0[5]*_t25 + _hc1[5]*_t24 + (0.25e2 / 0.236196e6)*_t151*_t3 + _t153*x - _t155*_t156 + _t159*_t23 + 0.0006388245884773662*_t2*pow(x, 0.5e1);
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[1]*_t161 - _hc0[6]*_t11 + _hc0[6]*_t25 + _hc1[6]*_t24 - _t156*_t164 + 0.25059731113018552*_t160 - _t163*_t26 - _t165*_t37 + _t166*x + _t168*_t26 + _t179*_t23;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc0[1]*_t182 + _hc0[2]*_t161 - _hc0[5]*_t184 - _hc0[7]*_t11 + _hc0[7]*_t25 + _hc1[7]*_t24 - _t156*_t188 - _t163*_t36 - _t165*_t70 + _t167*_t190 + _t168*_t36 + 0.50119462226037104*_t180 + 0.25059731113018552*_t181 - _t183*_t38 + _t185*_t43 - _t186*_t37 + _t187*_t38 + _t189*_t38 - _t191*_t83 + _t192*x + _t204*_t23;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = (0.292e3 / 0.675e3)*_hc0[2]*_hc0[6] + _hc0[3]*_t161 - _hc0[6]*_t72 + _hc0[7]*_t64 - _hc0[8]*_t11 + _hc0[8]*_t25 + _hc1[7]*_t63 + _hc1[8]*_t24 - _t104*_t165 + _t117*_t155*_t71 + _t152*_t99*x + _t155*_t207*_t41 - _t156*(_hc1[8]*_t154 + (0.27e2 / 0.50e2)*_t205 + (0.9e1 / 0.50e2)*_t206 + (0.27e2 / 0.50e2)*_t217) - _t162*_t207 - _t163*_t65 + _t164*_t213*_t82 + _t168*_t65 - _t183*_t69 + (0.73e2 / 0.750e3)*_t187*_t35 + _t187*_t69 - 0.73e2 / 0.135e3*_t188*_t37 + _t189*_t69 + 0.7517919333905565*_t205 + 0.25059731113018552*_t206 - _t208*_t71 + _t209*_t75 + _t209*_t76 - _t210*_t81 + _t211*_t83 - _t212*_t70 + _t214*_t71 - _t215*_t216 - _t215*_t221 + _t218*_t82 - _t219*_t75 - _t219*_t76 + (0.1971e4 / 0.125000e6)*_t220*_t80 + _t23*(309.52944000000002*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_hc2[0]*_t12*_t49 + 464.29416000000003*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_t12*_t49 + 309.52944000000002*_hc1[0]*_hc1[6]*_hc2[0]*_t12*_t35*_t49 + 464.29415999999998*_hc1[0]*_hc1[6]*_t12*_t35*_t49 + 154.76472000000001*_hc1[1]*_hc1[5]*_t1*_t12*_t49*_t60 + 2.1495099999999998*_hc1[1]*_hc1[5]*_t12*_t14*_t52*_t53*_t60 + 2.1495099999999998*_hc1[1]*_hc1[5]*_t12*_t14*_t52*_t53*_t93 + 154.76472000000001*_hc1[1]*_hc1[7]*_t1*_t12*_t49 + 6.4485299999999999*_hc1[1]*_hc2[0]*_t12*_t14*_t203*_t33 + 154.76472000000001*_hc1[2]*_hc1[6]*_t1*_t12*_t49 - _hc1[2]*_t224*_t225 - _hc1[2]*_t233 + 51.588239999999999*_hc1[3]*_hc1[5]*_t1*_t12*_t49 + 2.1495099999999998*_hc1[5]*_hc2[0]*_t12*_t14*_t33*_t98 + 619.05888000000004*_hc1[5]*_hc2[0]*_t12*_t49*_t74 + 4127.0591999999997*_hc1[5]*_t112*_t12*_t128*_t74 + 2.1495099999999998*_hc1[5]*_t12*_t136*_t137*_t14*_t74 + 309.52944000000002*_hc1[5]*_t12*_t49*_t53*_t74 + 154.76472000000001*_hc1[5]*_t12*_t49*_t74 - _hc1[6]*_t197 - _hc1[8]*_t169 - _hc2[0]*_t222 - _hc2[0]*_t223 + 154.76472000000001*_t1*_t12*_t177*_t35*_t49 - _t119*_t228 + 6.4485299999999999*_t12*_t14*_t177*_t35*_t52*_t53 + 6.4485299999999999*_t12*_t14*_t177*_t60 + 2.1495099999999998*_t12*_t14*(0.6e1*_hc1[1]*_hc1[2]*_hc1[5]*_hc2[0]*_t89 + 0.6e1*_hc1[6]*_hc2[0]*_t35*_t89 + _hc1[8]*_hc2[0]*_t33 - _t205*_t95 - _t206*_t58 - _t217*_t95 - _t226*_t240) - _t139*_t143*_t177 - _t140*_t226 - _t158*_t98 - _t160*_t237 - _t160*_t238*_t60 - _t203*_t92 - _t205*_t84 - _t222 - _t223 - _t226*_t227 - _t226*_t231 - _t226*_t234 - _t229*_t57 - _t230*_t35 - _t235*_t35 - _t235*_t36 - _t236*_t237 - _t239*_t93);
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.292e3 / 0.2025e4)*((_hc0[5]) * (_hc0[5])) - _hc0[9]*_t11 + _hc0[9]*_t25 + _hc1[9]*_t24 + _t153 - _t156*_t245 + _t159*_t244 - _t162*_t243 + 0.0031941229423868311*_t2*_t4 + _t20*_t22*_t256 + 0.25059731113018552*_t241 + (0.25e2 / 0.78732e5)*_t242*_t3 - _t246*_t247;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[1]*_t259 - _hc0[10]*_t11 + _hc0[10]*_t25 + _hc0[5]*_t182 + _hc1[10]*_t24 + _t155*_t185*_t38 - _t156*_t262 - _t162*_t186 - _t165*_t267 + _t166 + _t179*_t244 - _t183*_t243 - _t187*_t265 + _t23*_t277 - _t247*_t266 + 0.25059731113018552*_t257 + 0.50119462226037104*_t258 - _t26*_t261 + _t26*_t264 - _t263*_t37 + _t268*_t71;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = (0.584e3 / 0.2025e4)*_hc0[1]*_hc0[10] - _hc0[11]*_t11 + _hc0[11]*_t25 + _hc0[2]*_t259 + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[7] + (0.584e3 / 0.2025e4)*((_hc0[6]) * (_hc0[6])) - _hc0[9]*_t184 + _hc1[11]*_t24 + _t105*_t155*_t211 + _t105*_t164*_t185 - _t117*_t288 - _t118*_t155*_t210 + _t155*_t286*_t36 - _t156*(_hc1[11]*_t154 + (0.9e1 / 0.25e2)*_t278 + (0.9e1 / 0.50e2)*_t279 + (0.9e1 / 0.25e2)*_t280 + (0.9e1 / 0.25e2)*_t281) - 0.146e3 / 0.405e3*_t162*_t188 - 0.292e3 / 0.405e3*_t164*_t183 - _t186*_t267 - _t186*_t285 + _t188*_t247 + _t190*_t286 + _t191*_t213*_t266 + _t192 + _t204*_t244 - _t208*_t243 - _t214*_t265 + _t216*_t287 + _t218*_t289 - 0.219e3 / 0.2500e4*_t220*_t246*_t42 + _t221*_t287 + _t23*(412.70591999999999*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_hc2[0]*_t12*_t49 + 619.05888000000004*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_t12*_t49 + 103.17648*_hc1[0]*_hc1[2]*_hc2[0]*_t12*_t241*_t49 + 154.76472000000001*_hc1[0]*_hc1[2]*_t12*_t241*_t49 + 103.17648*_hc1[0]*_hc1[9]*_hc2[0]*_t12*_t35*_t49 + 154.76472000000001*_hc1[0]*_hc1[9]*_t12*_t35*_t49 + 103.17648*_hc1[1]*_hc1[10]*_t1*_t12*_t49 + 206.35296*_hc1[1]*_hc1[5]*_t1*_t12*_t177*_t49 + 4.2990199999999996*_hc1[1]*_hc1[5]*_t12*_t14*_t272*_t52*_t53 + 4.2990199999999996*_hc1[1]*_hc2[0]*_t12*_t14*_t276*_t33 - _hc1[11]*_t169 + 51.588239999999999*_hc1[2]*_hc1[9]*_t1*_t12*_t49 - _hc1[2]*_t249*_t91 - _hc1[2]*_t270 + 103.17648*_hc1[5]*_hc1[7]*_t1*_t12*_t49 + 2.1495099999999998*_hc1[5]*_hc2[0]*_t12*_t14*_t33*(0.4e1*_hc1[5]*_t202 - _t148*_t180 + 0.2e1*_t199 - 0.2e1*_t201) - _hc1[6]*_t133*_t225 - _hc1[9]*_t195 + 619.05888000000004*_hc2[0]*_t12*_t241*_t35*_t49 - _hc2[0]*_t296 + 51.588239999999999*_t1*_t12*_t241*_t49*_t60 + 51.588239999999999*_t1*_t12*_t254*_t35*_t49 + 103.17648*_t1*_t12*_t281*_t49 + 4127.0591999999997*_t112*_t12*_t128*_t241*_t35 + 2.1495099999999998*_t12*_t136*_t137*_t14*_t241*_t35 + 2.1495099999999998*_t12*_t14*_t177*_t272 + 2.1495099999999998*_t12*_t14*_t241*_t52*_t53*_t60 + 2.1495099999999998*_t12*_t14*_t254*_t35*_t52*_t53 + 2.1495099999999998*_t12*_t14*_t254*_t60 + 2.1495099999999998*_t12*_t14*(0.8e1*_hc1[1]*_hc1[5]*_hc1[6]*_hc2[0]*_t89 + _hc1[11]*_hc2[0]*_t33 + 0.2e1*_hc1[2]*_hc2[0]*_t241*_t89 + 0.2e1*_hc1[9]*_hc2[0]*_t35*_t89 - _t200*_t278 - _t200*_t280 - _t200*_t281 - _t240*_t294 - _t279*_t58) + 309.52944000000002*_t12*_t241*_t35*_t49*_t53 + 154.76472000000001*_t12*_t241*_t35*_t49 - _t121*_t160*_t291 - _t133*_t293*_t42 - _t140*_t294 - _t157*_t203*_t46 - 68.784319999999994*_t160*_t175*_t30 - _t171*_t272 - _t234*_t294 - _t236*_t295 - _t241*_t46*_t57 - _t248*_t60 - _t249*_t60 - _t250*_t60 - _t252*_t35*_t46 - _t254*_t44 - _t254*_t45 - _t254*_t48 - _t26*_t276*_t46 - _t278*_t46 - _t278*_t47 - _t279*_t31 - _t280*_t46 - _t280*_t47 - _t281*_t46 - _t290*_t42 - _t292*_t45 - _t296) - _t243*_t266*_t82 + _t245*_t38*_t82 - _t245*_t78*_t83 - _t261*_t36 + _t262*_t38*_t41 - _t263*_t70 + _t264*_t35 + _t264*_t36 + _t268*_t69 + 0.50119462226037104*_t278 + 0.25059731113018552*_t279 + 0.50119462226037104*_t280 + 0.50119462226037104*_t281 - _t282*_t38 + _t283*_t43 - _t284*_t37;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -_hc0[12]*_t11 + _hc0[12]*_t25 + (0.292e3 / 0.675e3)*_hc0[5]*_hc0[9] + 0.012776491769547324*_t150*_t2 - _t156*_t299 + _t159*_t301 + _t23*_t321 - _t245*_t302 - _t247*_t306 + _t256*_t301*x - _t260*_t300 - _t288*_t309 + 0.7517919333905565*_t297 + (0.25e2 / 0.39366e5)*_t3*_t7*x - _t300*_t303 - _t304*_t305;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[13] + (0.73e2 / 0.450e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t114*_t155*_t246*_t308 + (0.73e2 / 0.750e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t155*_t306*_t77 + (0.73e2 / 0.375e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t245*_t246*_t77 + (0.73e2 / 0.2250e4)*_hc0[0]*_hc1[0]*_hc1[1]*_t299*_t40 + (0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + (0.292e3 / 0.675e3)*_hc0[10]*_hc0[5] - _hc0[13]*_t11 + (0.73e2 / 0.250e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t155*_t246*_t77 + (0.73e2 / 0.750e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t245*_t40 + (0.292e3 / 0.675e3)*_hc0[6]*_hc0[9] + (0.73e2 / 0.750e3)*_hc0[9]*_hc1[0]*_hc1[1]*_t155*_t40 + 0.7517919333905565*_hc1[10]*_hc1[5] + 0.7517919333905565*_hc1[6]*_hc1[9] - _t116*_t327 - _t156*(_hc1[10]*_t307 + (0.27e2 / 0.50e2)*_t323) - _t165*_t266*_t309 - _t165*_t306*_t82 + (0.1e1 / 0.4e1)*_t179*_t18*_t19 + (0.1e1 / 0.24e2)*_t18*_t19*_t21*(_hc1[1]*_t312 - _hc1[9]*_t233 + _hc2[0]*_t130*_t160*_t330 - _hc2[0]*_t329 + _t130*_t236*_t293 + _t132*_t331 + _t138*_t331 - _t140*_t331 + _t145*_t317 + _t16*_t196*_t276 + _t16*(0.6e1*_hc1[1]*_hc1[5]*_hc1[9]*_hc2[0]*_t89 + 0.6e1*_hc1[6]*_hc2[0]*_t241*_t89 - _t240*_t331 - _t323*_t95 - _t328*_t95) - _t160*_t224*_t332 + _t160*_t255*_t54 + 464.29416000000003*_t160*_t330*_t50 - _t160*_t335 + _t174*_t319 + _t177*_t241*_t314 + _t178*_t254 + _t178*_t319 - _t227*_t331 - _t228*_t241*_t79 - _t229*_t252 - _t230*_t241 - _t231*_t331 - _t234*_t331 - _t235*_t241 - _t235*_t330 + 464.29416000000003*_t236*_t241*_t50 - _t236*_t335 - _t238*_t336 - _t239*_t319 + _t251*(-_t160*_t95 + 0.3e1*_t175) - _t271*_t291 - _t272*_t293*_t84 - _t276*_t318 + _t314*_t323 + _t314*_t328 + _t314*_t336 - _t316*_t32 + _t320*(0.4e1*_hc1[1]*_t275 - _t148*_t258 + 0.2e1*_t273 - 0.2e1*_t274) - _t323*_t84 - _t329 + _t331*_t333 + _t331*_t334) + (0.1e1 / 0.4e1)*_t18*_t19*_t277*x - _t183*_t324 - _t185*_t266*_t300 - 0.73e2 / 0.405e3*_t187*_t306 - _t211*_t246*_t300 - _t212*_t260 - _t212*_t303 - _t216*_t265*_t308 + _t247*_t262 - 0.73e2 / 0.2250e4*_t26*_t322 - _t262*_t302 - _t267*_t305 - _t282*_t300 - _t284*_t304 - _t285*_t305 - 0.73e2 / 0.405e3*_t299*_t37 - _t326*(-_hc1[6]*_t325 - 0.27e2 / 0.50e2*_t160);
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[14] + (0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] - _hc0[14]*_t11 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) - _t115*_t327*(-0.5e1 / 0.576e3*_t151 - 0.9e1 / 0.10e2*_t157) - 0.146e3 / 0.135e3*_t155*_t246*_t283 - _t156*(_t298 + (0.27e2 / 0.50e2)*_t337) - 0.292e3 / 0.405e3*_t162*_t299 + (0.1e1 / 0.24e2)*_t18*_t19*_t21*(_t1*_t130*_t341 - _t121*_t157*_t316 - _t121*_t293*_t319 + _t123*_t339 + _t126*_t340 + _t132*_t339 + _t132*_t340 - _t135*_t241*_t252 + _t138*_t339 - _t139*_t241*_t292 - _t139*_t254*_t330 - _t139*_t341 - _t140*_t339 + 4.2990199999999996*_t15*_t196*_t316 + _t16*(_t254 * _t254) + _t16*(0.12e2*_hc1[9]*_hc2[0]*_t241*_t89 - _t240*_t339 - _t337*_t95) - _t227*_t339 - _t231*_t339 - _t234*_t339 - _t238*_t341 + _t241*_t255*_t54 + _t251*_t319 + _t251*(0.3e1*_t252 - 0.3e1*_t253) + _t255*_t319 - _t290*_t332 + _t314*_t337 + _t320*(0.4e1*_hc2[0]*_t311*_t89 - _t146*_t297) + _t333*_t339 + _t334*_t339 - _t337*_t84) + (0.1e1 / 0.2e1)*_t18*_t19*_t256 + (0.1e1 / 0.3e1)*_t18*_t19*_t321*x - _t185*_t306*_t338 + 0.038329475308641975*_t2*_t21 - _t210*_t246*_t308*_t338 - _t243*_t306*_t309 - 0.146e3 / 0.135e3*_t245*_t260 - 0.584e3 / 0.405e3*_t245*_t303 + _t247*_t299 - _t289*_t308*_t324 - 0.73e2 / 0.135e3*_t299*_t304 + (0.25e2 / 0.39366e5)*_t3*_t5*_t6 - _t306*_t324*_t41 - _t322*_t338 - _t326*(-_hc1[9]*_t325 - 0.27e2 / 0.50e2*_t241 - 0.1e1 / 0.64e2*_t242) + 0.7517919333905565*_t337;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void tpss_fxden(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t3 = 0.05873374479613723*_t1*_t2 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = 0.23493497918454892*_t2*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = 0.082791666666666652*_t5;
#endif

  const double f = (_t3 * _t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t4*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.027597222222222217*_t1*_t5 + _t4;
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

GPU_DEVICE_FUNCTION static inline void vt84_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[15];
  tpss_fx(p, x, t, _hc0);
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
  const double df_dx = _hc0[5]*_t37 + _hc0[5]*_t63 - _t3*_t97 + _t97 - _t98;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0.0003726*_hc0[0]*_hc0[1]*_hc0[5]*_t15*_t4 + 3.4707690000000003e-8*_hc0[0]*_hc0[1]*_hc0[5]*_t2*_t4 + 0.2e1*_hc0[0]*_hc0[1]*_hc0[5]*_t31*_t4 + 0.0030180599999999999*_hc0[0]*_hc0[6]*_t10*_t19 + 0.0030180599999999999*_hc0[1]*_hc0[5]*_t10*_t19 - _hc0[5]*_t102 + (0.10e2 / 0.81e2)*_hc0[6]*_t13*_t8 + _hc0[6]*_t2*_t4 - _t100*_t3 - _t101*_t11 - _t103*_t104 - _t103*_t105 - _t103*_t30 - _t99;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = -_hc0[5]*_t123 + 0.0011178*_hc0[5]*_t13*_t32 + _hc0[5]*_t24*_t39 + _hc0[5]*_t35*_t68 - _hc0[6]*_t108 + 0.4e1*_hc0[6]*_t114 - _hc0[7]*_t21 + _hc0[7]*_t37 + _hc0[7]*_t63 + _t101*_t22 - _t101*_t23 - _t104*_t109 - _t105*_t109 - _t106*_t3 + _t106 - _t107*_t11 + _t107*_t18 + _t109*_t113 + _t109*_t20 - _t109*_t29 - _t109*_t30 + 0.2e1*_t109*_t55 - _t110*_t111 + _t111*_t112 - _t111*_t115 + _t111*_t121 - _t111*_t124 + _t116*_t117 - _t116*_t119 - _t116*_t120 + _t116*_t50 + _t116*_t52 - _t116*_t57 + _t118*_t97 - _t118*_t98;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = 0.0011178*_hc0[0]*_hc0[1]*_hc0[7]*_t15*_t4 + 1.0412307e-7*_hc0[0]*_hc0[1]*_hc0[7]*_t2*_t4 + 0.6e1*_hc0[0]*_hc0[1]*_hc0[7]*_t31*_t4 + 0.0011178*_hc0[0]*_hc0[2]*_hc0[6]*_t15*_t4 + 1.0412307e-7*_hc0[0]*_hc0[2]*_hc0[6]*_t2*_t4 + 0.6e1*_hc0[0]*_hc0[2]*_hc0[6]*_t31*_t4 + 0.0003726*_hc0[0]*_hc0[3]*_hc0[5]*_t15*_t4 + 3.4707690000000003e-8*_hc0[0]*_hc0[3]*_hc0[5]*_t2*_t4 + 0.2e1*_hc0[0]*_hc0[3]*_hc0[5]*_t31*_t4 + 2.5864170587999999e-11*_hc0[0]*_hc0[5]*_t15*_t38*_t4 + 1.2046237451361002e-15*_hc0[0]*_hc0[5]*_t2*_t38*_t4 + 4.1649228e-7*_hc0[0]*_hc0[5]*_t31*_t38*_t4 + 0.0044711999999999998*_hc0[0]*_hc0[5]*_t38*_t4*_t59 + 0.24e2*_hc0[0]*_hc0[5]*_t38*_t4*_t85 + 0.0030180599999999999*_hc0[0]*_hc0[8]*_t10*_t19 + 8.2471684088743831e-8*_hc0[1]*_hc0[2]*_hc0[5]*_t10*_t19*_t26 + 0.0033533999999999994*_hc0[1]*_hc0[2]*_hc0[5]*_t13*_t19 + 0.0033533999999999994*_hc0[1]*_hc0[2]*_hc0[5]*_t15*_t4 + 1.0120762403999998e-5*_hc0[1]*_hc0[2]*_hc0[5]*_t19 + 3.1236921000000003e-7*_hc0[1]*_hc0[2]*_hc0[5]*_t2*_t4 + 0.18e2*_hc0[1]*_hc0[2]*_hc0[5]*_t31*_t4 + (0.20e2 / 0.9e1)*_hc0[1]*_hc0[2]*_hc0[5]*_t49*_t8 + 0.0090541800000000002*_hc0[1]*_hc0[7]*_t10*_t19 + 0.0090541800000000002*_hc0[2]*_hc0[6]*_t10*_t19 + 0.0030180599999999999*_hc0[3]*_hc0[5]*_t10*_t19 + 1.6494336817748766e-7*_hc0[5]*_t10*_t19*_t38*_t7 - _hc0[5]*_t132*_t44 - _hc0[5]*_t69*_t96 - _hc0[6]*_t10*_t138*_t32 + 8.2471684088743831e-8*_hc0[6]*_t10*_t19*_t24*_t26 + 0.0033533999999999994*_hc0[6]*_t13*_t19*_t24 + 0.0033534000000000003*_hc0[6]*_t15*_t24*_t4 + 1.0120762404e-5*_hc0[6]*_t19*_t24 + 3.1236921000000003e-7*_hc0[6]*_t2*_t24*_t4 - 0.0011178*_hc0[6]*_t23 + 0.18e2*_hc0[6]*_t24*_t31*_t4 + (0.20e2 / 0.9e1)*_hc0[6]*_t24*_t49*_t8 - _hc0[7]*_t40 - _hc0[7]*_t42 + (0.10e2 / 0.81e2)*_hc0[8]*_t13*_t8 + _hc0[8]*_t2*_t4 - _hc0[8]*_t21 - _hc0[8]*_t3*_t5 - _t101*_t36 - _t104*_t126 - _t105*_t126 - _t109*_t131 - 3.1236920999999998e-7*_t109*_t18 - _t125*_t128 - _t125*_t43 - _t125*_t67 - _t125*_t82 - _t126*_t29 - _t126*_t30 - _t127*_t128 - _t127*_t43 - _t127*_t67 - _t129*_t66 - _t129*_t75 - _t129*_t76 - _t129*_t81 - _t129*_t83 - _t130*_t74 - _t130*_t86 - _t130*_t87 - _t132*_t135 - _t133*_t134 - _t133*_t137 - _t135*_t136 - 0.0033533999999999999*_t135*_t55 - 3.1236920999999998e-7*_t24*_t99 - 2.5864170587999999e-11*_t38*_t97;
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
  const double d2f_dx2 = 0.0030180599999999999*_hc0[0]*_hc0[9]*_t10*_t19 + 0.0003726*_hc0[0]*_t140*_t15*_t4 + 3.4707690000000003e-8*_hc0[0]*_t140*_t2*_t4 + 0.2e1*_hc0[0]*_t140*_t31*_t4 + (0.10e2 / 0.81e2)*_hc0[9]*_t13*_t8 + _hc0[9]*_t2*_t4 - _hc0[9]*_t3*_t5 + 0.0030180599999999999*_t10*_t140*_t19 - _t105*_t140 - _t139 - _t140*_t19*_t33 - _t140*_t25 - _t140*_t29 - _t140*_t30;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[1]*_t140*_t39 - _hc0[10]*_t21 + _hc0[10]*_t37 + _hc0[10]*_t63 - _hc0[9]*_t102 + 0.2e1*_hc0[9]*_t114 - _t104*_t145 - _t105*_t145 - _t107*_t97 + _t107*_t98 - _t11*_t142 + _t11*_t147 - _t110*_t144 + _t112*_t144 + _t113*_t145 - 0.0011178*_t114*_t140 - _t115*_t144 + _t117*_t146 + (0.20e2 / 0.27e2)*_t12*_t140*_t49 + _t121*_t144 - _t124*_t144 - _t141*_t3 + _t141 + _t142*_t18 - _t143*_t144 + 0.4e1*_t144*_t55 + _t145*_t20 - _t145*_t30 + _t146*_t149 + _t146*_t52 - _t146*_t57 + 0.0011178*_t146*_t62 - _t147*_t18 - _t148*_t61 - _t148*_t66;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = 0.00074520000000000001*_hc0[0]*_hc0[1]*_hc0[10]*_t15*_t4 + 6.9415380000000005e-8*_hc0[0]*_hc0[1]*_hc0[10]*_t2*_t4 + 0.4e1*_hc0[0]*_hc0[1]*_hc0[10]*_t31*_t4 + 0.0030180599999999999*_hc0[0]*_hc0[11]*_t10*_t19 + 0.0003726*_hc0[0]*_hc0[2]*_hc0[9]*_t15*_t4 + 3.4707690000000003e-8*_hc0[0]*_hc0[2]*_hc0[9]*_t2*_t4 + 0.2e1*_hc0[0]*_hc0[2]*_hc0[9]*_t31*_t4 + 0.00074520000000000001*_hc0[0]*_hc0[5]*_hc0[7]*_t15*_t4 + 6.9415380000000005e-8*_hc0[0]*_hc0[5]*_hc0[7]*_t2*_t4 + 0.4e1*_hc0[0]*_hc0[5]*_hc0[7]*_t31*_t4 + 2.5864170587999999e-11*_hc0[0]*_t140*_t15*_t24*_t4 + 1.2046237451361002e-15*_hc0[0]*_t140*_t2*_t24*_t4 + 4.1649228e-7*_hc0[0]*_t140*_t24*_t31*_t4 + 0.0044711999999999998*_hc0[0]*_t140*_t24*_t4*_t59 + 0.24e2*_hc0[0]*_t140*_t24*_t4*_t85 + 0.00074520000000000001*_hc0[0]*_t15*_t153*_t4 + 6.9415380000000005e-8*_hc0[0]*_t153*_t2*_t4 + 0.4e1*_hc0[0]*_t153*_t31*_t4 - _hc0[0]*_t156*_t66 + 0.0060361199999999999*_hc0[1]*_hc0[10]*_t10*_t19 + 1.0996224545165845e-7*_hc0[1]*_hc0[5]*_hc0[6]*_t10*_t19*_t26 + 0.0044711999999999998*_hc0[1]*_hc0[5]*_hc0[6]*_t13*_t19 + 0.0044711999999999998*_hc0[1]*_hc0[5]*_hc0[6]*_t15*_t4 + 1.3494349871999997e-5*_hc0[1]*_hc0[5]*_hc0[6]*_t19 + 4.1649228e-7*_hc0[1]*_hc0[5]*_hc0[6]*_t2*_t4 + 0.24e2*_hc0[1]*_hc0[5]*_hc0[6]*_t31*_t4 + (0.80e2 / 0.27e2)*_hc0[1]*_hc0[5]*_hc0[6]*_t49*_t8 - _hc0[10]*_t108 - 0.00074520000000000001*_hc0[10]*_t11 + (0.10e2 / 0.81e2)*_hc0[11]*_t13*_t8 + _hc0[11]*_t2*_t4 - _hc0[11]*_t21 - _hc0[11]*_t3*_t5 + 0.0030180599999999999*_hc0[2]*_hc0[9]*_t10*_t19 + 2.7490561362914612e-8*_hc0[2]*_t10*_t140*_t19*_t26 + 0.0011178*_hc0[2]*_t13*_t140*_t19 + 0.0011178*_hc0[2]*_t140*_t15*_t4 + 3.3735874679999996e-6*_hc0[2]*_t140*_t19 + 1.0412307e-7*_hc0[2]*_t140*_t2*_t4 + 0.6e1*_hc0[2]*_t140*_t31*_t4 + (0.20e2 / 0.27e2)*_hc0[2]*_t140*_t49*_t8 + 0.0060361199999999999*_hc0[5]*_hc0[7]*_t10*_t19 - 2.5864170588000002e-11*_hc0[6]*_t103*_t6 - 0.00074520000000000001*_hc0[7]*_t97 + 2.7490561362914612e-8*_hc0[9]*_t10*_t19*_t24*_t26 - _hc0[9]*_t123 + 0.0011178*_hc0[9]*_t13*_t19*_t24 + 0.0011178*_hc0[9]*_t15*_t24*_t4 + 3.3735874679999996e-6*_hc0[9]*_t19*_t24 + 1.0412307e-7*_hc0[9]*_t2*_t24*_t4 + 0.6e1*_hc0[9]*_t24*_t31*_t4 + (0.20e2 / 0.27e2)*_hc0[9]*_t24*_t49*_t8 + 1.6494336817748766e-7*_t10*_t140*_t19*_t24*_t7 + 0.0060361199999999999*_t10*_t153*_t19 - _t104*_t150 - _t105*_t150 - _t110*_t151 - _t110*_t152 - _t110*_t153 - _t115*_t151 - _t115*_t152 - _t115*_t153 - _t118*_t139 - _t119*_t155 - _t119*_t156 - _t120*_t155 - _t120*_t156 - _t122*_t140 - _t124*_t151 - _t124*_t152 - _t124*_t153 - _t140*_t35*_t96 - _t142*_t23 - _t143*_t151 - _t143*_t153 - 4.1649228e-7*_t144*_t18 - _t147*_t22 - _t150*_t29 - _t150*_t30 - 0.00074520000000000001*_t153*_t5 - 0.00010930423396319998*_t154*_t64 - _t154*_t75 - _t154*_t83 - _t155*_t57 - _t156*_t57 - _t157*_t74 - _t157*_t86 - _t157*_t87 - _t158*_t75 - _t158*_t76 - _t158*_t77 - _t158*_t81 - _t158*_t83;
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
  const double d3f_dx3 = _hc0[0]*_t162*_t52 - _hc0[12]*_t21 + _hc0[12]*_t37 + _hc0[12]*_t63 - _hc0[9]*_t161 + _t149*_t160 - _t159*_t3 + _t159 + _t16*_t163 + _t160*_t39 + _t160*_t46 + _t160*_t50 + _t160*_t52 - _t160*_t56 - _t160*_t57 - _t162*_t43 + _t162*_t47 - _t162*_t54 + _t162*_t65 - _t162*_t67 - _t162*_t82 - _t163*_t55 + _t163*_t62 + _t164*_t98 - _t165*_t61 - _t165*_t66;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0.0003726*_hc0[0]*_hc0[1]*_hc0[12]*_t15*_t4 + 3.4707690000000003e-8*_hc0[0]*_hc0[1]*_hc0[12]*_t2*_t4 + 0.2e1*_hc0[0]*_hc0[1]*_hc0[12]*_t31*_t4 + 2.5864170587999999e-11*_hc0[0]*_hc0[1]*_t15*_t160*_t4 + 1.2046237451361002e-15*_hc0[0]*_hc0[1]*_t160*_t2*_t4 + 4.1649228e-7*_hc0[0]*_hc0[1]*_t160*_t31*_t4 + 0.0044711999999999998*_hc0[0]*_hc0[1]*_t160*_t4*_t59 + 0.24e2*_hc0[0]*_hc0[1]*_t160*_t4*_t85 + 0.0011178*_hc0[0]*_hc0[10]*_hc0[5]*_t15*_t4 + 1.0412307e-7*_hc0[0]*_hc0[10]*_hc0[5]*_t2*_t4 + 0.6e1*_hc0[0]*_hc0[10]*_hc0[5]*_t31*_t4 + 0.0030180599999999999*_hc0[0]*_hc0[13]*_t10*_t19 + 0.0011178*_hc0[0]*_hc0[6]*_hc0[9]*_t15*_t4 + 1.0412307e-7*_hc0[0]*_hc0[6]*_hc0[9]*_t2*_t4 + 0.6e1*_hc0[0]*_hc0[6]*_hc0[9]*_t31*_t4 + 0.0030180599999999999*_hc0[1]*_hc0[12]*_t10*_t19 + 8.2471684088743831e-8*_hc0[1]*_hc0[5]*_hc0[9]*_t10*_t19*_t26 + 0.0033533999999999994*_hc0[1]*_hc0[5]*_hc0[9]*_t13*_t19 + 0.0033533999999999999*_hc0[1]*_hc0[5]*_hc0[9]*_t15*_t4 + 1.0120762403999997e-5*_hc0[1]*_hc0[5]*_hc0[9]*_t19 + 3.1236920999999998e-7*_hc0[1]*_hc0[5]*_hc0[9]*_t2*_t4 + 0.18e2*_hc0[1]*_hc0[5]*_hc0[9]*_t31*_t4 + (0.20e2 / 0.9e1)*_hc0[1]*_hc0[5]*_hc0[9]*_t49*_t8 + 1.6494336817748766e-7*_hc0[1]*_t10*_t160*_t19*_t7 + 0.0090541800000000002*_hc0[10]*_hc0[5]*_t10*_t19 - _hc0[10]*_t161 - _hc0[12]*_t102 - 0.0003726*_hc0[12]*_t11 + (0.10e2 / 0.81e2)*_hc0[13]*_t13*_t8 + _hc0[13]*_t2*_t4 - _hc0[13]*_t21 - _hc0[13]*_t3*_t5 + 0.0090541800000000002*_hc0[6]*_hc0[9]*_t10*_t19 + 8.2471684088743831e-8*_hc0[6]*_t10*_t140*_t19*_t26 + 0.0033533999999999999*_hc0[6]*_t13*_t140*_t19 + 0.0033533999999999999*_hc0[6]*_t140*_t15*_t4 + 1.0120762403999998e-5*_hc0[6]*_t140*_t19 + 3.1236920999999998e-7*_hc0[6]*_t140*_t2*_t4 + 0.18e2*_hc0[6]*_t140*_t31*_t4 + (0.20e2 / 0.9e1)*_hc0[6]*_t140*_t49*_t8 - 1.9398127940999999e-11*_hc0[9]*_t103*_t6 - _t100*_t164 - _t104*_t168 - _t105*_t168 - 2.5864170587999999e-11*_t11*_t160 - _t12*_t160*_t80 - _t131*_t162 - _t132*_t171 - _t134*_t170 - _t136*_t171 - _t137*_t170 - _t138*_t171*_t64 - 3.1236920999999998e-7*_t140*_t99 - 1.3575585858229438e-8*_t160*_t17*_t19 - 3.1236920999999998e-7*_t162*_t18 - _t166*_t43 - _t166*_t54 - _t166*_t67 - _t166*_t82 - _t167*_t43 - _t167*_t54 - _t167*_t67 - _t167*_t82 - _t168*_t30 - _t169*_t64*_t96 - _t169*_t66 - _t169*_t75 - _t169*_t76 - _t169*_t83 - 0.0033533999999999999*_t171*_t55 - _t172*_t86 - _t172*_t87;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = 0.0014904*_hc0[0]*_hc0[12]*_hc0[5]*_t15*_t4 + 1.3883076000000001e-7*_hc0[0]*_hc0[12]*_hc0[5]*_t2*_t4 + 0.8e1*_hc0[0]*_hc0[12]*_hc0[5]*_t31*_t4 + 0.0030180599999999999*_hc0[0]*_hc0[14]*_t10*_t19 + 2.5864170587999999e-11*_hc0[0]*_t15*_t174*_t4 + 0.0011178*_hc0[0]*_t15*_t176*_t4 + 1.2046237451361002e-15*_hc0[0]*_t174*_t2*_t4 + 4.1649228e-7*_hc0[0]*_t174*_t31*_t4 + 0.0044711999999999998*_hc0[0]*_t174*_t4*_t59 + 0.24e2*_hc0[0]*_t174*_t4*_t85 + 1.0412307e-7*_hc0[0]*_t176*_t2*_t4 + 0.6e1*_hc0[0]*_t176*_t31*_t4 + 0.01207224*_hc0[12]*_hc0[5]*_t10*_t19 - 0.0014903999999999998*_hc0[12]*_t97 + (0.10e2 / 0.81e2)*_hc0[14]*_t13*_t8 + _hc0[14]*_t2*_t4 - _hc0[14]*_t21 - _hc0[14]*_t3*_t5 + 1.6494336817748766e-7*_hc0[9]*_t10*_t140*_t19*_t26 + 0.0067067999999999989*_hc0[9]*_t13*_t140*_t19 + 0.0067068000000000006*_hc0[9]*_t140*_t15*_t4 + 2.0241524807999997e-5*_hc0[9]*_t140*_t19 + 6.2473841999999995e-7*_hc0[9]*_t140*_t2*_t4 + 0.36e2*_hc0[9]*_t140*_t31*_t4 + (0.40e2 / 0.9e1)*_hc0[9]*_t140*_t49*_t8 + 1.6494336817748766e-7*_t10*_t174*_t19*_t7 + 0.0090541800000000002*_t10*_t176*_t19 - 6.2473841999999995e-7*_t139*_t140 - 0.80e2 / 0.81e2*_t173*_t28 - _t173*_t71 - _t173*_t84 - _t173*_t95 - _t174*_t64*_t96 - _t174*_t66 - _t174*_t75 - _t174*_t76 - _t174*_t77 - _t174*_t81 - _t174*_t83 - _t175*_t74 - _t175*_t86 - _t175*_t87 - _t176*_t43 - _t176*_t54 - _t176*_t67 - _t176*_t79 - _t176*_t82 - _t177*_t64*_t93 - _t177*_t89 - _t177*_t90 - _t177*_t92;
  out[34] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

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
  vt84_f(p, _t5*_t6, 0, _t7*tau_s, _hc1);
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