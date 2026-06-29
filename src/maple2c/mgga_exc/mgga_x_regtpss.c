/*
  Generated from python/mgga_exc/mgga_x_regtpss.py via
  python/libxc_codegen.py with Python 3.14.6, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_regtpss
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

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

static inline void z_thr(const xc_func_type *p, double z, double *out) {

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

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

static inline void mgga_alpha(const xc_func_type *p, double x, double t, double *out) {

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

static inline void mgga_p(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  gga_s(p, x, _hc0);

  const double f = ((_hc0[0]) * (_hc0[0]));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_hc0[0]*_hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.2e1*((_hc0[1]) * (_hc0[1]));
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

static inline void tpss_ff(const xc_func_type *p, double z, double *out) {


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

static inline void tpss_kappa(const xc_func_type *p, double x, double t, double *out) {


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

static inline void tpss_z(const xc_func_type *p, double x, double t, double *out) {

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

static inline void tpss_qb(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[5];
  mgga_p(p, x, _hc0);
  double _hc1[15];
  mgga_alpha(p, x, t, _hc1);
  const double _t1 = (0.9e1 / 0.20e2)*_hc1[0] - 0.9e1 / 0.20e2;
  const double _t2 = _hc1[0] - 0.1e1;
  const double _t3 = 0.40000000000000002*_hc1[0]*_t2 + 0.1e1;
  const double _t4 = pow(_t3, -0.1e1 / 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.9e1 / 0.20e2)*_t4;
  const double _t6 = 0.20000000000000001*_hc1[1];
  const double _t7 = -_hc1[0]*_t6 - _t2*_t6;
  const double _t8 = pow(_t3, -0.3e1 / 0.2e1);
  const double _t9 = _t1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = ((_hc1[1]) * (_hc1[1]));
  const double _t11 = 0.40000000000000002*_t9;
  const double _t12 = _hc1[1]*_t8;
  const double _t13 = pow(_t3, -0.5e1 / 0.2e1);
  const double _t14 = _t1*_t13;
  const double _t15 = 0.60000000000000009*_hc1[1];
  const double _t16 = -_hc1[0]*_t15 - _t15*_t2;
  const double _t17 = _t16*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t19 = 0.54000000000000004*_t8;
  const double _t20 = _t14*_t16;
  const double _t21 = 0.80000000000000004*_t20;
  const double _t22 = 1.2000000000000002*_t10;
  const double _t23 = _t14*_t22;
  const double _t24 = pow(_t3, -0.7e1 / 0.2e1);
  const double _t25 = 1.0*_hc1[1];
  const double _t26 = -_hc1[0]*_t25 - _t2*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _t13*_t18;
  const double _t28 = 1.4400000000000002*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = _t1*_t24;
  const double _t30 = _t26*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t16*_t30;
  const double _t32 = 2.4000000000000004*_t10;
  const double _t33 = 2.0*_t10;
  const double _t34 = _t29*_t33;
  const double _t35 = pow(_t3, -0.9e1 / 0.2e1);
  const double _t36 = 1.4000000000000001*_hc1[1];
  const double _t37 = -_hc1[0]*_t36 - _t2*_t36;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = 0.20000000000000001*_hc1[5];
  const double _t39 = -_hc1[0]*_t38 - _t2*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _hc1[1]*_t11;
  const double _t41 = (0.9e1 / 0.20e2)*_t12;
  const double _t42 = _hc1[5]*_t8;
  const double _t43 = (0.9e1 / 0.20e2)*_t7;
  const double _t44 = _t14*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _t10*_t19;
  const double _t46 = _hc1[1]*_hc1[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = 1.6200000000000003*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc1[5]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _t10*_t48;
  const double _t50 = 1.2000000000000002*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t30*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = (0.9e1 / 0.10e2)*_t39;
  const double _t53 = 0.20000000000000001*_hc1[9];
  const double _t54 = ((_hc1[5]) * (_hc1[5]));
  const double _t55 = -_hc1[0]*_t53 - _t2*_t53 - 0.40000000000000002*_t54;
  const double _t56 = 0.60000000000000009*_hc1[5];
  const double _t57 = -_hc1[0]*_t56 - _t2*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc1[9]*_t8;
  const double _t59 = _t14*_t57;
  const double _t60 = 0.40000000000000002*_t46;
  const double _t61 = 1.2000000000000002*_t44;
  const double _t62 = _t39*_t57;
  const double _t63 = _hc1[1]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _hc1[1]*_hc1[9];
  const double _t65 = 2.4000000000000004*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _t29*_t62;
  const double _t67 = 1.2*_t9;
  const double _t68 = _hc1[5]*_hc1[9];
  const double _t69 = (0.27e2 / 0.20e2)*_t39;
  const double _t70 = _t48*_t57;
  const double _t71 = 0.60000000000000009*_hc1[9];
  const double _t72 = -_hc1[0]*_t71 - _t2*_t71 - 1.2000000000000002*_t54;
  const double _t73 = _t14*_t55;
  const double _t74 = 1.0*_hc1[5];
  const double _t75 = -_hc1[0]*_t74 - _t2*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _t29*_t75;
  const double _t77 = _t57*_t76;
  const double _t78 = _t39*_t72;
  const double _t79 = _t62*_t75;
  const double _t80 = 1.0*_hc1[9];
  const double _t81 = 1.4000000000000001*_hc1[5];
#endif

  const double f = (0.2e1 / 0.3e1)*_hc0[0] + _t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t5 + _t7*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t10*_t11 + (0.9e1 / 0.10e2)*_t12*_t7 + _t14*_t17;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = (0.27e2 / 0.20e2)*_hc1[1]*_t13*_t16*_t7 + _t1*_t16*_t24*_t26*_t7 - _t10*_t21 - _t18*_t19 - _t23*_t7;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 1.4400000000000004*((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t1*_t13 + (0.9e1 / 0.5e1)*_hc1[1]*_t16*_t24*_t26*_t7 + _t1*_t16*_t26*_t35*_t37*_t7 - _t17*_t34 - _t22*_t31 - _t27*_t28 - 2.1600000000000006*_t27*_t7 - _t30*_t32*_t7;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.2e1 / 0.3e1)*_hc0[1] + _hc1[5]*_t5 + _t39*_t9;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc1[5]*_t40 + _t16*_t44 + _t39*_t41 + _t42*_t43;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = (0.9e1 / 0.10e2)*_hc1[1]*_t13*_t16*_t39 + (0.9e1 / 0.20e2)*_hc1[5]*_t13*_t16*_t7 - _hc1[5]*_t45 + _t1*_t16*_t24*_t26*_t39 - _t21*_t46 - _t22*_t44;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = (0.27e2 / 0.20e2)*_hc1[1]*_t16*_t24*_t26*_t39 + 1.4400000000000004*_hc1[5]*_t1*_t13*_t18 + (0.9e1 / 0.20e2)*_hc1[5]*_t16*_t24*_t26*_t7 + _t1*_t16*_t26*_t35*_t37*_t39 - _t16*_t34*_t39 - _t27*_t47 - _t28*_t49 - _t31*_t50 - _t32*_t51 - 0.54000000000000015*_t49*_t7;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.2e1 / 0.3e1)*_hc0[2] + _hc1[9]*_t5 + _t42*_t52 + _t44*_t57 + _t55*_t9;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_hc1[9]*_t40 - 0.36000000000000004*_t12*_t54 + _t16*_t48*_t52 + _t20*_t55 + _t41*_t55 + _t43*_t58 - _t46*_t61 + _t51*_t57 - _t59*_t60 + (0.9e1 / 0.20e2)*_t62*_t63;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = (0.9e1 / 0.10e2)*_hc1[1]*_t13*_t16*_t55 + (0.9e1 / 0.10e2)*_hc1[1]*_t24*_t26*_t39*_t57 + (0.9e1 / 0.10e2)*_hc1[5]*_t16*_t24*_t26*_t39 + (0.9e1 / 0.20e2)*_hc1[9]*_t13*_t16*_t7 - _hc1[9]*_t45 + 0.96000000000000019*_t1*_t10*_t13*_t54 + _t1*_t16*_t24*_t26*_t55 + _t1*_t26*_t35*_t37*_t39*_t57 - 0.72000000000000008*_t16*_t54*_t63 - _t21*_t64 - _t23*_t55 - 0.80000000000000004*_t30*_t46*_t57 - _t33*_t66 - 2.1600000000000006*_t39*_t49 - 0.36000000000000004*_t49*_t57 - _t51*_t65;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (0.2e1 / 0.3e1)*_hc0[3] + (0.27e2 / 0.20e2)*_t42*_t55 + _t44*_t72 + 0.2e1*_t57*_t73 + _t58*_t69 + _t66*_t75 - _t67*_t68 + _t69*_t70;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = (0.9e1 / 0.20e2)*_hc1[1]*_t13*_t39*_t72 + (0.9e1 / 0.10e2)*_hc1[1]*_t13*_t55*_t57 + (0.9e1 / 0.20e2)*_hc1[1]*_t24*_t39*_t57*_t75 + (0.27e2 / 0.20e2)*_hc1[5]*_t13*_t16*_t55 + (0.27e2 / 0.20e2)*_hc1[5]*_t24*_t26*_t39*_t57 + (0.27e2 / 0.20e2)*_hc1[9]*_t13*_t16*_t39 + _t1*_t24*_t26*_t39*_t72 + 0.2e1*_t1*_t24*_t26*_t55*_t57 + _t1*_t35*_t37*_t39*_t57*_t75 - 1.6200000000000001*_t12*_t68 - _t14*_t60*_t72 - 1.2*_t20*_t68 - _t39*_t50*_t76 - 2.0*_t46*_t66 - _t47*_t54*_t63 - 0.54000000000000004*_t54*_t57*_t63 - 0.80000000000000004*_t59*_t64 - _t60*_t77 - _t61*_t64 - _t65*_t73;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.2e1 / 0.3e1)*_hc0[4] + (0.9e1 / 0.5e1)*_hc1[5]*_t24*_t79 - ((_hc1[9]) * (_hc1[9]))*_t67 + (0.27e2 / 0.10e2)*_hc1[9]*_t13*_t62 + _t1*_t35*_t79*(-_hc1[0]*_t81 - _t2*_t81) - 3.6000000000000005*_t44*_t68 + (0.9e1 / 0.5e1)*_t48*_t78 - 2.1600000000000001*_t54*_t58 + (0.27e2 / 0.10e2)*_t55*_t58 + (0.18e2 / 0.5e1)*_t55*_t70 + 0.3e1*_t55*_t77 - 3.5999999999999996*_t59*_t68 + _t66*(-_hc1[0]*_t80 - _t2*_t80 - 2.0*_t54) + 0.3e1*_t72*_t73 + 0.2e1*_t76*_t78;
  out[14] = d4f_dx4;
#endif
}

static inline void tpss_fxnum(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[15];
  tpss_qb(p, x, t, _hc0);
  double _hc1[15];
  tpss_z(p, x, t, _hc1);
  double _hc2[5];
  mgga_p(p, x, _hc2);
  double _hc3[5];
  tpss_ff(p, 0, _hc3);
  double _hc4[15];
  tpss_kappa(p, 0, 0, _hc4);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = ((_hc2[0]) * (_hc2[0]));
  const double _t3 = (0.1e1 / ((_hc4[0])));
  const double _t4 = pow(_hc1[0], _hc3[0]);
  const double _t5 = _t1 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = _t4*_t6;
  const double _t8 = 2.3520394599999999*_t7;
  const double _t9 = _t8 + 0.10e2 / 0.81e2;
  const double _t10 = (0.9e1 / 0.50e2)*_t1 + (0.1e1 / 0.2e1)*_t2;
  const double _t11 = sqrt(_t10);
  const double _t12 = (0.73e2 / 0.405e3)*_t11;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = 0.26174412098294736*_hc1[0];
  const double _t14 = (0.292e3 / 0.2025e4)*_hc0[0];
  const double _t15 = _hc1[0]*_hc1[1];
  const double _t16 = (0.1e1 / (_t11));
  const double _t17 = (0.73e2 / 0.2250e4)*_hc0[0];
  const double _t18 = _t16*_t17;
  const double _t19 = _t4/(_t5 * _t5 * _t5);
  const double _t20 = 9.4081578399999994*_t19;
  const double _t21 = _t15*_t20;
  const double _t22 = (0.1e1 / ((_hc1[0])));
  const double _t23 = 2.3520394599999999*_hc1[1]*_hc3[0]*_t22*_t4*_t6 - _t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = ((_hc1[1]) * (_hc1[1]));
  const double _t25 = _hc1[0]*_hc1[2];
  const double _t26 = _hc0[1]*_t16;
  const double _t27 = (0.73e2 / 0.1125e4)*_t15;
  const double _t28 = _t16*_t24;
  const double _t29 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t30 = _hc0[0]*_t29;
  const double _t31 = _t1*_t24;
  const double _t32 = (0.73e2 / 0.12500e5)*_t31;
  const double _t33 = _t20*_t25;
  const double _t34 = _t20*_t24;
  const double _t35 = 18.816315679999999*_t19;
  const double _t36 = _hc3[0]*_t35;
  const double _t37 = _t24*_t36;
  const double _t38 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t39 = _t38*_t4;
  const double _t40 = 56.448947039999993*_t39;
  const double _t41 = (0.1e1 / (_t1));
  const double _t42 = ((_hc3[0]) * (_hc3[0]));
  const double _t43 = _t41*_t42;
  const double _t44 = _t24*_t43*_t8;
  const double _t45 = _hc3[0]*_t22;
  const double _t46 = _hc1[2]*_t45;
  const double _t47 = _hc3[0]*_t41;
  const double _t48 = _t24*_t47;
  const double _t49 = _t46 - _t48;
  const double _t50 = _t49*_t8;
  const double _t51 = _t31*_t40 - _t33 - _t34 - _t37 + _t44 + _t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = 0.78523236294884202*_hc1[1];
  const double _t53 = (0.292e3 / 0.675e3)*_hc0[1];
  const double _t54 = _hc1[0]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = _hc0[0]*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = (0.73e2 / 0.750e3)*_t55;
  const double _t57 = _hc1[1]*_hc1[2];
  const double _t58 = (0.73e2 / 0.750e3)*_t25;
  const double _t59 = _hc0[2]*_t16;
  const double _t60 = (0.73e2 / 0.750e3)*_t15;
  const double _t61 = (0.73e2 / 0.750e3)*_t28;
  const double _t62 = (0.219e3 / 0.12500e5)*_t30;
  const double _t63 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t64 = _hc1[0]*_t63;
  const double _t65 = _t1*_t57;
  const double _t66 = pow(_t10, -0.5e1 / 0.2e1);
  const double _t67 = _hc0[0]*_t66;
  const double _t68 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t69 = _t63*_t68;
  const double _t70 = (0.1971e4 / 0.625000e6)*_t69;
  const double _t71 = _hc0[1]*_t29;
  const double _t72 = (0.219e3 / 0.12500e5)*_t31;
  const double _t73 = 28.224473519999997*_t19;
  const double _t74 = _t57*_t73;
  const double _t75 = _t4/pow(_t5, 0.5e1);
  const double _t76 = 451.59157631999994*_t75;
  const double _t77 = _t63*_t73;
  const double _t78 = (0.1e1 / (_t68));
  const double _t79 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t80 = _t22*_t42;
  const double _t81 = _t15*_t73;
  const double _t82 = 0.2e1*_t46 - 0.2e1*_t48;
  const double _t83 = _hc1[3]*_t45;
  const double _t84 = 0.3e1*_t47;
  const double _t85 = _hc3[0]*_t78;
  const double _t86 = _t63*_t85;
  const double _t87 = -_t57*_t84 + _t83 + 0.2e1*_t86;
  const double _t88 = 169.34684111999997*_hc1[0]*_hc3[0]*_t38*_t4*_t63 + 169.34684111999997*_hc1[0]*_t38*_t4*_t63 + 169.34684111999997*_hc1[1]*_hc1[2]*_t1*_t38*_t4 + 2.3520394599999999*_hc1[1]*_hc3[0]*_t22*_t4*_t49*_t6 + 2.3520394599999999*_hc1[1]*_hc3[0]*_t22*_t4*_t6*_t82 - _hc3[0]*_t74 - _t20*_t54 + 2.3520394599999999*_t4*_t6*_t63*_t78*_t79 + 2.3520394599999999*_t4*_t6*_t87 - _t45*_t77 - _t49*_t81 - _t69*_t76 - _t74 - _t77*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _hc1[1]*_hc1[3];
  const double _t90 = ((_hc1[2]) * (_hc1[2]));
  const double _t91 = _hc1[0]*_hc1[4];
  const double _t92 = (0.73e2 / 0.375e3)*_hc0[2];
  const double _t93 = _hc0[3]*_t16;
  const double _t94 = (0.146e3 / 0.1125e4)*_t15;
  const double _t95 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t96 = (0.219e3 / 0.3125e4)*_t71;
  const double _t97 = _t24*_t25;
  const double _t98 = _t1*_t95;
  const double _t99 = (0.5913e4 / 0.312500e6)*_t67;
  const double _t100 = _t1*_t90;
  const double _t101 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t102 = _t101*_t95;
  const double _t103 = pow(_t10, -0.7e1 / 0.2e1);
  const double _t104 = _hc0[0]*_t103;
  const double _t105 = _hc0[1]*_t66;
  const double _t106 = _hc0[2]*_t29;
  const double _t107 = (0.219e3 / 0.6250e4)*_t31;
  const double _t108 = _t24*_t68;
  const double _t109 = _hc1[2]*_t108;
  const double _t110 = 37.632631359999998*_t19;
  const double _t111 = _t110*_t89;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = 169.34684111999997*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t113 = _hc3[0]*_t95;
  const double _t114 = 677.38736447999986*_t39;
  const double _t115 = 1016.0810467199998*_t39;
  const double _t116 = 2709.5494579199994*_t75;
  const double _t117 = pow(_t5, -0.6e1);
  const double _t118 = 4515.9157631999997*_t117*_t4;
  const double _t119 = 338.69368223999993*_t39;
  const double _t120 = _t42*_t95;
  const double _t121 = _hc3[0]*_t114;
  const double _t122 = 1806.3663052799998*_t75;
  const double _t123 = _t1*_t122;
  const double _t124 = 112.89789407999999*_t19;
  const double _t125 = (0.1e1 / (_t101));
  const double _t126 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t127 = _t125*_t126*_t8;
  const double _t128 = 56.448947039999993*_t19;
  const double _t129 = _t110*_t41*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = _t24*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t131 = _t128*_t49;
  const double _t132 = _hc3[0]*_t24;
  const double _t133 = _t110*_t132;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = _hc1[1]*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = 0.6e1*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = _t45*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = 0.4e1*_t47;
  const double _t138 = 0.6e1*_t125;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t139 = 0.91043347080000014*_t2;
  const double _t140 = (0.200e3 / 0.6561e4)*_t3;
  const double _t141 = _hc2[0]*_hc2[1];
  const double _t142 = (0.9e1 / 0.50e2)*_hc1[0];
  const double _t143 = (0.1e1 / 0.2e1)*_hc2[0];
  const double _t144 = _hc1[5]*_t142 + _hc2[1]*_t143;
  const double _t145 = (0.73e2 / 0.405e3)*_t55;
  const double _t146 = _hc1[0]*_hc1[5];
  const double _t147 = _t146*_t20;
  const double _t148 = 2.3520394599999999*_hc1[5]*_hc3[0]*_t22*_t4*_t6 - _t147;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t149 = _hc1[1]*_hc1[5];
  const double _t150 = (0.292e3 / 0.2025e4)*_hc0[5];
  const double _t151 = _hc0[5]*_t16;
  const double _t152 = (0.73e2 / 0.2250e4)*_t151;
  const double _t153 = _hc1[6]*_t142 + (0.9e1 / 0.50e2)*_t149;
  const double _t154 = (0.73e2 / 0.405e3)*_t144;
  const double _t155 = _t17*_t29;
  const double _t156 = _t144*_t155;
  const double _t157 = _hc1[0]*_t20;
  const double _t158 = _t149*_t20;
  const double _t159 = _t149*_t36;
  const double _t160 = _t1*_t40;
  const double _t161 = _t43*_t8;
  const double _t162 = _t149*_t161;
  const double _t163 = _hc1[6]*_t45;
  const double _t164 = _t149*_t47;
  const double _t165 = _t163 - _t164;
  const double _t166 = _t165*_t8;
  const double _t167 = -_hc1[6]*_t157 + _t149*_t160 - _t158 - _t159 + _t162 + _t166;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t168 = _hc1[1]*_hc1[6];
  const double _t169 = _hc1[2]*_hc1[5];
  const double _t170 = (0.584e3 / 0.2025e4)*_hc0[6];
  const double _t171 = _hc0[6]*_t16;
  const double _t172 = (0.73e2 / 0.2250e4)*_t28;
  const double _t173 = _hc0[5]*_t29;
  const double _t174 = (0.146e3 / 0.405e3)*_t153;
  const double _t175 = _t153*_t30;
  const double _t176 = _t144*_t71;
  const double _t177 = _t144*_t24;
  const double _t178 = _hc1[7]*_t142 + (0.9e1 / 0.25e2)*_t168 + (0.9e1 / 0.50e2)*_t169;
  const double _t179 = _t144*_t67;
  const double _t180 = _t169*_t20;
  const double _t181 = _t68*_t76;
  const double _t182 = _t181*_t24;
  const double _t183 = _hc1[5]*_t45;
  const double _t184 = _t130*_t73;
  const double _t185 = _t165*_t35;
  const double _t186 = _hc1[7]*_t45;
  const double _t187 = 0.2e1*_t47;
  const double _t188 = _t169*_t47;
  const double _t189 = _t24*_t85;
  const double _t190 = 0.2e1*_hc1[5]*_t189 - _t168*_t187 + _t186 - _t188;
  const double _t191 = 169.34684111999997*_hc1[0]*_hc1[5]*_hc3[0]*_t24*_t38*_t4 + 169.34684111999997*_hc1[0]*_hc1[5]*_t24*_t38*_t4 + 112.89789407999999*_hc1[1]*_hc1[6]*_t1*_t38*_t4 + 4.7040789199999997*_hc1[1]*_hc3[0]*_t165*_t22*_t4*_t6 + 56.448947039999993*_hc1[2]*_hc1[5]*_t1*_t38*_t4 + 2.3520394599999999*_hc1[5]*_hc3[0]*_t22*_t4*_t49*_t6 - _hc1[5]*_t182 - _hc1[5]*_t184 + 2.3520394599999999*_hc1[5]*_t24*_t4*_t6*_t78*_t79 - _hc1[7]*_t157 - _hc3[0]*_t180 - _t147*_t49 - _t15*_t185 - _t168*_t35 - _t168*_t36 - _t180 - _t183*_t24*_t73 + 2.3520394599999999*_t190*_t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t192 = _hc1[2]*_hc1[6];
  const double _t193 = _hc1[3]*_hc1[5];
  const double _t194 = (0.73e2 / 0.750e3)*_t57;
  const double _t195 = _hc0[7]*_t16;
  const double _t196 = (0.219e3 / 0.12500e5)*_t173;
  const double _t197 = _hc0[5]*_t66;
  const double _t198 = _hc0[6]*_t29;
  const double _t199 = (0.73e2 / 0.135e3)*_t153;
  const double _t200 = (0.73e2 / 0.375e3)*_t15;
  const double _t201 = (0.73e2 / 0.750e3)*_t177;
  const double _t202 = (0.657e3 / 0.12500e5)*_t179;
  const double _t203 = _t178*_t30;
  const double _t204 = (0.657e3 / 0.12500e5)*_t31;
  const double _t205 = _t153*_t67;
  const double _t206 = _t104*_t144;
  const double _t207 = _t105*_t144;
  const double _t208 = _hc1[1]*_hc1[7];
  const double _t209 = _t208*_t73;
  const double _t210 = _t193*_t20;
  const double _t211 = 1354.7747289599997*_t75;
  const double _t212 = _t149*_t68;
  const double _t213 = _hc1[5]*_t63;
  const double _t214 = _t1*_t116;
  const double _t215 = _hc1[6]*_t211;
  const double _t216 = _t128*_t149;
  const double _t217 = _t128*_t163;
  const double _t218 = _hc3[0]*_t123;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t219 = _t73*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t220 = _t149*_t219;
  const double _t221 = _t128*_t43;
  const double _t222 = _t165*_t73;
  const double _t223 = _hc1[0]*_hc1[6];
  const double _t224 = _t49*_t73;
  const double _t225 = _hc3[0]*_t110;
  const double _t226 = _hc3[0]*_t158;
  const double _t227 = _hc3[0]*_t138;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t228 = ((_hc1[5]) * (_hc1[5]));
  const double _t229 = ((_hc2[1]) * (_hc2[1]));
  const double _t230 = _hc2[0]*_hc2[2];
  const double _t231 = (0.146e3 / 0.405e3)*_t144;
  const double _t232 = 0.2e1*_hc2[1];
  const double _t233 = -_t144;
  const double _t234 = _t154*_t30;
  const double _t235 = _hc1[9]*_t142 + _hc2[2]*_t143 + (0.9e1 / 0.50e2)*_t228 + (0.1e1 / 0.2e1)*_t229;
  const double _t236 = _hc1[9]*_t157;
  const double _t237 = _t20*_t228;
  const double _t238 = _t228*_t36;
  const double _t239 = _t161*_t228;
  const double _t240 = _hc1[9]*_t45;
  const double _t241 = _t228*_t47;
  const double _t242 = _t240 - _t241;
  const double _t243 = _t242*_t8;
  const double _t244 = _t160*_t228 - _t236 - _t237 - _t238 + _t239 + _t243;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t245 = _hc1[1]*_hc1[9];
  const double _t246 = _hc1[5]*_hc1[6];
  const double _t247 = (0.292e3 / 0.2025e4)*_hc0[9];
  const double _t248 = _hc0[9]*_t16;
  const double _t249 = (0.73e2 / 0.2250e4)*_t248;
  const double _t250 = _hc1[10]*_t142 + (0.9e1 / 0.50e2)*_t245 + (0.9e1 / 0.25e2)*_t246;
  const double _t251 = (0.73e2 / 0.405e3)*_t233;
  const double _t252 = -_t153;
  const double _t253 = _t233*_t71;
  const double _t254 = (0.73e2 / 0.405e3)*_t235;
  const double _t255 = _t179*_t233;
  const double _t256 = _t155*_t235;
  const double _t257 = _t20*_t245;
  const double _t258 = _t181*_t228;
  const double _t259 = _t228*_t73;
  const double _t260 = 0.2e1*_t163 - 0.2e1*_t164;
  const double _t261 = _hc1[10]*_t45;
  const double _t262 = _t245*_t47;
  const double _t263 = _t228*_t85;
  const double _t264 = 0.2e1*_hc1[1]*_t263 - _t187*_t246 + _t261 - _t262;
  const double _t265 = 169.34684111999997*_hc1[0]*_hc1[1]*_hc3[0]*_t228*_t38*_t4 + 169.34684111999997*_hc1[0]*_hc1[1]*_t228*_t38*_t4 + 56.448947039999993*_hc1[1]*_hc1[9]*_t1*_t38*_t4 + 2.3520394599999999*_hc1[1]*_hc3[0]*_t22*_t242*_t4*_t6 - _hc1[1]*_t219*_t228 + 2.3520394599999999*_hc1[1]*_t228*_t4*_t6*_t78*_t79 - _hc1[1]*_t258 - _hc1[10]*_t157 + 112.89789407999999*_hc1[5]*_hc1[6]*_t1*_t38*_t4 + 2.3520394599999999*_hc1[5]*_hc3[0]*_t22*_t260*_t4*_t6 - _hc3[0]*_t257 - _t134*_t259 - _t146*_t185 - _t21*_t242 - _t246*_t35 - _t246*_t36 - _t257 + 2.3520394599999999*_t264*_t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t266 = _hc1[1]*_hc1[10];
  const double _t267 = _hc1[2]*_hc1[9];
  const double _t268 = _hc1[5]*_hc1[7];
  const double _t269 = ((_hc1[6]) * (_hc1[6]));
  const double _t270 = _hc0[10]*_t16;
  const double _t271 = _hc0[9]*_t29;
  const double _t272 = (0.73e2 / 0.1125e4)*_t173;
  const double _t273 = (0.146e3 / 0.405e3)*_t250;
  const double _t274 = _t252*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t275 = _t154*_t233;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t276 = _t200*_t233;
  const double _t277 = _t233*_t67;
  const double _t278 = _t116*_t228;
  const double _t279 = _hc1[6]*_t80;
  const double _t280 = _hc1[9]*_t80;
  const double _t281 = _hc3[0]*_t228;
  const double _t282 = _t228*_t24;
  const double _t283 = _t110*_t165;
  const double _t284 = _t149*_t283;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t285 = _hc1[5]*_hc1[9];
  const double _t286 = 5.4626008248000009*_hc2[0];
  const double _t287 = _hc2[1]*_hc2[2];
  const double _t288 = _hc2[0]*_t140;
  const double _t289 = (0.200e3 / 0.2187e4)*_t3;
  const double _t290 = (0.73e2 / 0.135e3)*_t144;
  const double _t291 = (0.3e1 / 0.2e1)*_hc2[1];
  const double _t292 = _hc2[2]*_t291 + _hc2[3]*_t143 + (0.27e2 / 0.50e2)*_t285;
  const double _t293 = _t173*_t290;
  const double _t294 = (0.73e2 / 0.135e3)*_t151;
  const double _t295 = (0.27e2 / 0.50e2)*_hc1[5];
  const double _t296 = -_hc1[0]*_t295 - _hc2[0]*_t291;
  const double _t297 = _t296*_t67;
  const double _t298 = _t233*_t30;
  const double _t299 = (0.146e3 / 0.405e3)*_t235;
  const double _t300 = -_t235;
  const double _t301 = _t285*_t73;
  const double _t302 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t303 = _t112*_t302;
  const double _t304 = _hc1[0]*_t303;
  const double _t305 = _t1*_t112;
  const double _t306 = _t302*_t73;
  const double _t307 = 0.2e1*_hc3[0]*_t302*_t78 - _t285*_t84;
  const double _t308 = _t307*_t8;
  const double _t309 = _t146*_t73;
  const double _t310 = 0.2e1*_t240 - 0.2e1*_t241;
  const double _t311 = _hc1[5]*_t136;
  const double _t312 = -_hc3[0]*_t301 + _hc3[0]*_t304 - _t181*_t302 + _t183*_t243 - _t242*_t309 + _t285*_t305 - _t301 + _t302*_t78*_t79*_t8 + _t304 - _t306*_t45 - _t306*_t80 + _t308 + _t310*_t311;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t313 = _hc0[12]*_t16;
  const double _t314 = _hc1[6]*_hc1[9];
  const double _t315 = _t173*_t233;
  const double _t316 = (0.73e2 / 0.135e3)*_t235;
  const double _t317 = (0.27e2 / 0.50e2)*_hc1[0];
  const double _t318 = _t275*_t67;
  const double _t319 = _t275*_t296;
  const double _t320 = _hc1[10]*_hc1[5];
  const double _t321 = _t320*_t73;
  const double _t322 = 508.0405233599999*_t39;
  const double _t323 = _hc1[0]*_hc1[9];
  const double _t324 = _t149*_t323;
  const double _t325 = _hc1[1]*_t302;
  const double _t326 = _hc1[9]*_t68;
  const double _t327 = _t101*_t118;
  const double _t328 = _t119*_t42;
  const double _t329 = _t242*_t73;
  const double _t330 = _t149*_t242;
  const double _t331 = ((_hc1[9]) * (_hc1[9]));
  const double _t332 = ((_hc2[2]) * (_hc2[2]));
  const double _t333 = (0.292e3 / 0.405e3)*_t144;
  const double _t334 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t335 = _t228*_t323;
  const double _t336 = _t228*_t242;
#endif

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - _hc0[0]*_t12 + 0.30347782360000003*((_hc2[0]) * (_hc2[0]) * (_hc2[0])) + _hc2[0]*_t9 + 0.13087206049147368*_t1 + (0.100e3 / 0.6561e4)*_t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t12 + _hc0[1]*_t14 + _hc1[1]*_t13 + _hc2[0]*_t23 - _t15*_t18;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.292e3 / 0.2025e4)*((_hc0[1]) * (_hc0[1])) - _hc0[2]*_t12 + _hc0[2]*_t14 + _hc1[2]*_t13 + _hc2[0]*_t51 - _t17*_t28 - _t18*_t25 + 0.26174412098294736*_t24 - _t26*_t27 + _t30*_t32;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[1]*_t61 + _hc0[2]*_t53 - _hc0[3]*_t12 + _hc0[3]*_t14 + _hc1[2]*_t52 + _hc1[3]*_t13 + _hc2[0]*_t88 - _t18*_t54 - _t26*_t58 - _t56*_t57 - _t59*_t60 + _t62*_t64 + _t62*_t65 - _t67*_t70 + _t71*_t72;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (0.1168e4 / 0.2025e4)*_hc0[1]*_hc0[3] + (0.292e3 / 0.675e3)*((_hc0[2]) * (_hc0[2])) - _hc0[4]*_t12 + _hc0[4]*_t14 + _hc1[4]*_t13 + _hc2[0]*(_hc1[1]*_t136*(-_t135*_t57 + 0.2e1*_t83 + 0.4e1*_t86) - _hc1[2]*_t128*_t130 - _hc3[0]*_t111 + 225.79578815999997*_t1*_t39*_t89 + _t100*_t112 + _t102*_t118 - _t109*_t116 - _t110*_t15*_t87 - _t111 + _t112*_t95 + _t113*_t114 - _t113*_t123 + _t115*_t97 - _t116*_t98 + _t119*_t120 + _t119*_t31*_t49 - _t120*_t128*_t41 + _t121*_t97 - _t124*_t24*_t46 + _t127*_t95 - _t129*_t95 - _t131*_t24 - _t131*_t25 - _t133*_t49 - _t133*_t82 + 4.7040789199999997*_t134*_t7*_t87 - _t20*_t91 + _t24*_t43*_t50 + _t44*_t82 + _t44*(0.3e1*_t46 - 0.3e1*_t48) + (_t49 * _t49)*_t8 + _t50*_t82 - _t73*_t90 + _t8*(0.12e2*_hc1[2]*_hc3[0]*_t24*_t78 + _hc1[4]*_hc3[0]*_t22 - _t113*_t138 - _t137*_t89 - _t84*_t90)) + (0.73e2 / 0.3125e4)*_t1*_t30*_t89 + _t100*_t62 + (0.17739e5 / 0.6250000e7)*_t102*_t104 - 0.1971e4 / 0.156250e6*_t105*_t69 + _t106*_t107 - _t109*_t99 - _t16*_t25*_t92 - _t18*_t91 - 0.146e3 / 0.1125e4*_t26*_t54 - 0.146e3 / 0.375e3*_t26*_t57 - _t28*_t92 + (0.657e3 / 0.6250e4)*_t30*_t97 - 0.146e3 / 0.1125e4*_t55*_t89 - _t56*_t90 + _t62*_t95 + _t64*_t96 + _t65*_t96 + 1.0469764839317894*_t89 + 0.78523236294884202*_t90 - _t93*_t94 - _t98*_t99;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[5]*_t12 + _hc0[5]*_t14 + _hc1[5]*_t13 + _hc2[0]*_t148 + _hc2[1]*_t139 + _hc2[1]*_t9 + _t140*_t141 - _t144*_t145;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[1]*_t150 - _hc0[6]*_t12 + _hc0[6]*_t14 + _hc1[6]*_t13 + _hc2[0]*_t167 + _hc2[1]*_t23 - _t145*_t153 + 0.26174412098294736*_t149 - _t15*_t152 + _t15*_t156 - _t154*_t26;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc0[1]*_t170 + _hc0[2]*_t150 - _hc0[5]*_t172 - _hc0[7]*_t12 + _hc0[7]*_t14 + _hc1[7]*_t13 + _hc2[0]*_t191 + _hc2[1]*_t51 - _t145*_t178 - _t152*_t25 - _t154*_t59 + _t155*_t177 + _t156*_t25 + 0.52348824196589472*_t168 + 0.26174412098294736*_t169 - _t171*_t27 + _t173*_t32 - _t174*_t26 + _t175*_t27 + _t176*_t27 - _t179*_t72;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = (0.292e3 / 0.675e3)*_hc0[2]*_hc0[6] + _hc0[3]*_t150 - _hc0[6]*_t61 + _hc0[7]*_t53 - _hc0[8]*_t12 + _hc0[8]*_t14 + _hc1[7]*_t52 + _hc1[8]*_t13 + _hc2[0]*(338.69368223999993*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_hc3[0]*_t38*_t4 + 508.04052335999995*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_t38*_t4 + 338.69368223999993*_hc1[0]*_hc1[6]*_hc3[0]*_t24*_t38*_t4 + 508.0405233599999*_hc1[0]*_hc1[6]*_t24*_t38*_t4 + 169.34684111999997*_hc1[1]*_hc1[5]*_t1*_t38*_t4*_t49 + 2.3520394599999999*_hc1[1]*_hc1[5]*_t4*_t41*_t42*_t49*_t6 + 2.3520394599999999*_hc1[1]*_hc1[5]*_t4*_t41*_t42*_t6*_t82 + 169.34684111999997*_hc1[1]*_hc1[7]*_t1*_t38*_t4 + 7.0561183799999991*_hc1[1]*_hc3[0]*_t190*_t22*_t4*_t6 + 169.34684111999997*_hc1[2]*_hc1[6]*_t1*_t38*_t4 - _hc1[2]*_t211*_t212 - _hc1[2]*_t220 + 56.448947039999993*_hc1[3]*_hc1[5]*_t1*_t38*_t4 + 2.3520394599999999*_hc1[5]*_hc3[0]*_t22*_t4*_t6*_t87 + 677.38736447999986*_hc1[5]*_hc3[0]*_t38*_t4*_t63 + 4515.9157631999997*_hc1[5]*_t101*_t117*_t4*_t63 + 2.3520394599999999*_hc1[5]*_t125*_t126*_t4*_t6*_t63 + 338.69368223999993*_hc1[5]*_t38*_t4*_t42*_t63 + 169.34684111999997*_hc1[5]*_t38*_t4*_t63 - _hc1[6]*_t184 - _hc1[8]*_t157 - _hc3[0]*_t209 - _hc3[0]*_t210 + 169.34684111999997*_t1*_t165*_t24*_t38*_t4 - _t108*_t215 - _t128*_t132*_t165 - _t129*_t213 - _t147*_t87 - _t149*_t224 - _t149*_t225*_t49 + 7.0561183799999991*_t165*_t24*_t4*_t41*_t42*_t6 + 7.0561183799999991*_t165*_t4*_t49*_t6 - _t190*_t81 - _t192*_t73 - _t209 - _t210 - _t213*_t214 - _t213*_t218 - _t213*_t221 - _t216*_t46 - _t217*_t24 - _t222*_t24 - _t222*_t25 - _t223*_t224 - _t226*_t82 + 2.3520394599999999*_t4*_t6*(0.6e1*_hc1[1]*_hc1[2]*_hc1[5]*_hc3[0]*_t78 + 0.6e1*_hc1[6]*_hc3[0]*_t24*_t78 + _hc1[8]*_hc3[0]*_t22 - _t192*_t84 - _t193*_t47 - _t208*_t84 - _t213*_t227)) + _hc2[1]*_t88 + _t106*_t144*_t60 + _t144*_t194*_t30 - _t145*(_hc1[8]*_t142 + (0.27e2 / 0.50e2)*_t192 + (0.9e1 / 0.50e2)*_t193 + (0.27e2 / 0.50e2)*_t208) - _t151*_t194 - _t152*_t54 + _t153*_t200*_t71 - _t154*_t93 + _t156*_t54 - _t171*_t58 + (0.73e2 / 0.750e3)*_t175*_t24 + _t175*_t58 + _t176*_t58 - 0.73e2 / 0.135e3*_t178*_t26 + 0.78523236294884202*_t192 + 0.26174412098294736*_t193 - _t195*_t60 + _t196*_t64 + _t196*_t65 - _t197*_t70 + _t198*_t72 - _t199*_t59 + _t201*_t71 - _t202*_t64 - _t202*_t65 + _t203*_t60 - _t204*_t205 - _t204*_t207 + (0.1971e4 / 0.125000e6)*_t206*_t69;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.292e3 / 0.2025e4)*((_hc0[5]) * (_hc0[5])) - _hc0[9]*_t12 + _hc0[9]*_t14 + _hc1[9]*_t13 + 1.8208669416000003*_hc2[0]*_t229 + _hc2[0]*_t244 + _hc2[2]*_t139 + _hc2[2]*_t9 + _t140*_t229 + _t140*_t230 - _t145*_t235 + _t148*_t232 - _t151*_t231 + 0.26174412098294736*_t228 - _t233*_t234;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[1]*_t247 - _hc0[10]*_t12 + _hc0[10]*_t14 + _hc0[5]*_t170 + _hc1[10]*_t13 + _hc2[0]*_t265 + _hc2[2]*_t23 + _t144*_t173*_t27 - _t145*_t250 - _t15*_t249 + _t15*_t256 - _t151*_t174 - _t154*_t253 + _t167*_t232 - _t171*_t231 - _t175*_t251 - _t234*_t252 + 0.26174412098294736*_t245 + 0.52348824196589472*_t246 - _t254*_t26 + _t255*_t60;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = (0.584e3 / 0.2025e4)*_hc0[1]*_hc0[10] - _hc0[11]*_t12 + _hc0[11]*_t14 + _hc0[2]*_t247 + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[7] + (0.584e3 / 0.2025e4)*((_hc0[6]) * (_hc0[6])) - _hc0[9]*_t172 + _hc1[11]*_t13 + _hc2[0]*(451.59157631999994*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_hc3[0]*_t38*_t4 + 677.38736447999986*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_t38*_t4 + 112.89789407999999*_hc1[0]*_hc1[2]*_hc3[0]*_t228*_t38*_t4 + 169.34684111999997*_hc1[0]*_hc1[2]*_t228*_t38*_t4 + 112.89789407999999*_hc1[0]*_hc1[9]*_hc3[0]*_t24*_t38*_t4 + 169.34684111999997*_hc1[0]*_hc1[9]*_t24*_t38*_t4 + 112.89789407999999*_hc1[1]*_hc1[10]*_t1*_t38*_t4 + 225.79578815999997*_hc1[1]*_hc1[5]*_t1*_t165*_t38*_t4 + 4.7040789199999997*_hc1[1]*_hc1[5]*_t260*_t4*_t41*_t42*_t6 + 4.7040789199999997*_hc1[1]*_hc3[0]*_t22*_t264*_t4*_t6 - _hc1[11]*_t157 + 56.448947039999993*_hc1[2]*_hc1[9]*_t1*_t38*_t4 - _hc1[2]*_t237*_t80 - _hc1[2]*_t258 + 112.89789407999999*_hc1[5]*_hc1[7]*_t1*_t38*_t4 + 2.3520394599999999*_hc1[5]*_hc3[0]*_t22*_t4*_t6*(0.4e1*_hc1[5]*_t189 - _t137*_t168 + 0.2e1*_t186 - 0.2e1*_t188) - _hc1[6]*_t122*_t212 - _hc1[9]*_t182 + 677.38736447999986*_hc3[0]*_t228*_t24*_t38*_t4 - _hc3[0]*_t284 + 56.448947039999993*_t1*_t228*_t38*_t4*_t49 + 56.448947039999993*_t1*_t24*_t242*_t38*_t4 + 112.89789407999999*_t1*_t269*_t38*_t4 + 4515.9157631999997*_t101*_t117*_t228*_t24*_t4 - _t110*_t149*_t279 - _t122*_t281*_t31 + 2.3520394599999999*_t125*_t126*_t228*_t24*_t4*_t6 - _t129*_t282 - _t146*_t190*_t35 - 75.265262719999996*_t149*_t163*_t19 - _t15*_t264*_t35 - _t159*_t260 + 2.3520394599999999*_t165*_t260*_t4*_t6 - _t20*_t267 - _t221*_t282 - _t223*_t283 + 338.69368223999993*_t228*_t24*_t38*_t4*_t42 + 169.34684111999997*_t228*_t24*_t38*_t4 - _t228*_t35*_t46 + 2.3520394599999999*_t228*_t4*_t41*_t42*_t49*_t6 - _t236*_t49 - _t237*_t49 - _t238*_t49 - _t24*_t240*_t35 + 2.3520394599999999*_t24*_t242*_t4*_t41*_t42*_t6 - _t242*_t33 - _t242*_t34 - _t242*_t37 + 2.3520394599999999*_t242*_t4*_t49*_t6 - _t266*_t35 - _t266*_t36 - _t268*_t35 - _t268*_t36 - _t269*_t35 - _t278*_t31 - _t280*_t34 - _t284 + 2.3520394599999999*_t4*_t6*(0.8e1*_hc1[1]*_hc1[5]*_hc1[6]*_hc3[0]*_t78 + _hc1[11]*_hc3[0]*_t22 + 0.2e1*_hc1[2]*_hc3[0]*_t228*_t78 + 0.2e1*_hc1[9]*_hc3[0]*_t24*_t78 - _t187*_t266 - _t187*_t268 - _t187*_t269 - _t227*_t282 - _t267*_t47)) + _hc2[2]*_t51 - _t106*_t275 - _t107*_t144*_t197 + _t144*_t198*_t94 + _t144*_t25*_t272 - _t145*(_hc1[11]*_t142 + (0.9e1 / 0.25e2)*_t266 + (0.9e1 / 0.50e2)*_t267 + (0.9e1 / 0.25e2)*_t268 + (0.9e1 / 0.25e2)*_t269) - 0.146e3 / 0.405e3*_t151*_t178 - 0.292e3 / 0.405e3*_t153*_t171 + _t153*_t173*_t94 - _t174*_t253 - _t174*_t274 + _t177*_t272 + _t178*_t234 + _t179*_t200*_t252 + _t191*_t232 - _t195*_t231 + _t201*_t277 - _t203*_t251 + _t205*_t276 - 0.219e3 / 0.2500e4*_t206*_t233*_t31 + _t207*_t276 - _t231*_t252*_t71 + _t235*_t27*_t71 - _t235*_t67*_t72 + _t24*_t256 - _t249*_t25 + _t25*_t256 + _t250*_t27*_t30 - _t254*_t59 + _t255*_t58 - _t26*_t273 + 0.52348824196589472*_t266 + 0.26174412098294736*_t267 + 0.52348824196589472*_t268 + 0.52348824196589472*_t269 - _t27*_t270 + _t271*_t32;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -_hc0[12]*_t12 + _hc0[12]*_t14 + (0.292e3 / 0.675e3)*_hc0[5]*_hc0[9] + _hc2[0]*_t312 + 1.8208669416000003*((_hc2[1]) * (_hc2[1]) * (_hc2[1])) + 0.3e1*_hc2[1]*_t244 + 0.3e1*_hc2[2]*_t148 + _hc2[3]*_t139 + _hc2[3]*_t288 + _hc2[3]*_t9 - _t145*_t292 - _t233*_t293 - _t234*_t300 - _t235*_t294 - _t248*_t290 - _t275*_t297 + 0.78523236294884202*_t285 + _t286*_t287 + _t287*_t289 - _t298*_t299;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[13] + (0.73e2 / 0.450e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t103*_t144*_t233*_t296 + (0.73e2 / 0.750e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t144*_t300*_t66 + (0.73e2 / 0.375e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t233*_t235*_t66 + (0.73e2 / 0.2250e4)*_hc0[0]*_hc1[0]*_hc1[1]*_t29*_t292 + (0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + (0.292e3 / 0.675e3)*_hc0[10]*_hc0[5] - _hc0[13]*_t12 + (0.73e2 / 0.250e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t144*_t233*_t66 + (0.73e2 / 0.750e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t235*_t29 + (0.292e3 / 0.675e3)*_hc0[6]*_hc0[9] + (0.73e2 / 0.750e3)*_hc0[9]*_hc1[0]*_hc1[1]*_t144*_t29 + 0.78523236294884202*_hc1[10]*_hc1[5] + 0.78523236294884202*_hc1[6]*_hc1[9] + _hc2[0]*(_hc1[1]*_t303 - _hc1[9]*_t220 + _hc3[0]*_t119*_t324 - _hc3[0]*_t321 + _t119*_t223*_t281 + _t121*_t325 + _t127*_t325 - _t129*_t325 + _t134*_t308 - _t149*_t211*_t326 + _t149*_t243*_t43 - _t149*_t329 + _t162*_t310 + _t165*_t228*_t305 + _t166*_t242 + _t166*_t310 + _t183*_t264*_t8 - _t21*_t307 - _t214*_t325 - _t215*_t228*_t68 - _t216*_t240 - _t217*_t228 - _t218*_t325 - _t221*_t325 - _t222*_t228 - _t222*_t323 + _t223*_t228*_t322 - _t223*_t329 - _t225*_t330 - _t226*_t310 + _t239*(-_t149*_t84 + 0.3e1*_t163) - _t259*_t279 - _t260*_t281*_t73 - _t264*_t309 + _t305*_t314 + _t305*_t320 + _t305*_t330 + _t311*(0.4e1*_hc1[1]*_t263 - _t137*_t246 + 0.2e1*_t261 - 0.2e1*_t262) - _t314*_t73 - _t321 + _t322*_t324 + _t325*_t327 + _t325*_t328 + _t8*(0.6e1*_hc1[1]*_hc1[5]*_hc1[9]*_hc3[0]*_t78 + 0.6e1*_hc1[6]*_hc3[0]*_t228*_t78 - _t227*_t325 - _t314*_t84 - _t320*_t84)) + 0.3e1*_hc2[1]*_t265 + 0.3e1*_hc2[2]*_t167 + _hc2[3]*_t23 - _t105*_t319 - _t145*(_hc1[10]*_t295 + (0.27e2 / 0.50e2)*_t314) - 0.73e2 / 0.2250e4*_t15*_t313 - _t154*_t252*_t297 - _t154*_t300*_t71 - _t171*_t316 - 0.73e2 / 0.405e3*_t175*_t300 - _t198*_t233*_t290 - _t199*_t248 - _t199*_t315 - _t205*_t251*_t296 + _t234*_t250 - _t250*_t294 - _t252*_t293 - _t253*_t299 - 0.73e2 / 0.405e3*_t26*_t292 - _t270*_t290 - _t273*_t298 - _t274*_t299 - _t318*(-_hc1[6]*_t317 - 0.27e2 / 0.50e2*_t149);
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] - _hc0[14]*_t12 + _hc0[14]*_t14 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) + _hc2[0]*(_t1*_t119*_t336 - _t110*_t146*_t307 - _t110*_t281*_t310 + _t112*_t334 + _t115*_t335 + _t121*_t334 + _t121*_t335 - _t124*_t228*_t240 + _t127*_t334 - _t128*_t228*_t280 - _t128*_t242*_t323 - _t128*_t336 - _t129*_t334 + 4.7040789199999997*_t183*_t307*_t7 - _t214*_t334 - _t218*_t334 - _t221*_t334 - _t225*_t336 + _t228*_t243*_t43 + _t239*_t310 + _t239*(0.3e1*_t240 - 0.3e1*_t241) + (_t242 * _t242)*_t8 + _t243*_t310 - _t278*_t326 + _t305*_t331 + _t311*(0.4e1*_hc3[0]*_t302*_t78 - _t135*_t285) + _t327*_t334 + _t328*_t334 - _t331*_t73 + _t8*(0.12e2*_hc1[9]*_hc3[0]*_t228*_t78 - _t227*_t334 - _t331*_t84)) + (0.800e3 / 0.6561e4)*_hc2[1]*_hc2[3]*_t3 + 0.4e1*_hc2[1]*_t312 + 10.925201649600002*_hc2[2]*_t229 + 0.6e1*_hc2[2]*_t244 + 7.2834677664000012*_hc2[3]*_t141 + 0.4e1*_hc2[3]*_t148 + _hc2[4]*_t139 + _hc2[4]*_t288 + _hc2[4]*_t9 - _t104*_t319*(-0.5e1 / 0.2e1*_t141 - 0.9e1 / 0.10e2*_t146) - 0.146e3 / 0.135e3*_t144*_t233*_t271 - _t145*(_hc2[3]*_t232 + _hc2[4]*_t143 + (0.27e2 / 0.50e2)*_t331 + (0.3e1 / 0.2e1)*_t332) - 0.292e3 / 0.405e3*_t151*_t292 - _t173*_t300*_t333 - _t197*_t233*_t296*_t333 - _t231*_t297*_t300 + _t234*_t292 - 0.146e3 / 0.135e3*_t235*_t248 - 0.584e3 / 0.405e3*_t235*_t315 - _t277*_t296*_t316 + _t286*_t332 + _t289*_t332 - 0.73e2 / 0.135e3*_t292*_t298 - _t30*_t300*_t316 - _t313*_t333 - _t318*(-_hc1[9]*_t317 - 0.27e2 / 0.50e2*_t228 - 0.3e1 / 0.2e1*_t229 - 0.3e1 / 0.2e1*_t230) + 0.78523236294884202*_t331;
  out[14] = d4f_dx4;
#endif
}

static inline void tpss_fxden(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  mgga_p(p, x, _hc0);
  const double _t1 = 1.4723106805290791*_hc0[0] + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 2.9446213610581582*_t1;
#endif

  const double f = (_t1 * _t1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t2;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 4.3353974800000001*((_hc0[1]) * (_hc0[1])) + _hc0[2]*_t2;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 13.00619244*_hc0[1]*_hc0[2] + _hc0[3]*_t2;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 17.341589920000001*_hc0[1]*_hc0[3] + 13.00619244*((_hc0[2]) * (_hc0[2])) + _hc0[4]*_t2;
  out[4] = d4f_dx4;
#endif
}

static inline void tpss_fx(const xc_func_type *p, double x, double t, double *out) {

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

static inline void tpss_f(const xc_func_type *p, double x, double u, double t, double *out) {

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

static inline void reg_f_a(const xc_func_type *p, double a, double *out) {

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

static inline void reg_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[35];
  tpss_f(p, x, 0, t, _hc0);
  const double _t1 = (x * x);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t6 = _t4*_t5;
  const double _t7 = exp(-_t2*_t6);
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc0[1]*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = (0.1e1 / 0.4e1)*x;
  const double _t31 = _t30*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = (0.1e1 / 0.4e1)*_t6;
  const double _t52 = _t6*x;
  const double _t53 = (0.1e1 / 0.2e1)*_t52;
  const double _t54 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t55 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t56 = _t54*_t55;
  const double _t58 = (0.1e1 / 0.16e2)*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _t56*_t58;
  const double _t84 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t86 = (x * x * x);
  const double _t87 = (0.3e1 / 0.32e2)*_t86;
  const double _t90 = (0.3e1 / 0.4e1)*_t6;
  const double _t91 = (0.3e1 / 0.16e2)*x;
  const double _t92 = _t90*x;
  const double _t93 = (0.3e1 / 0.16e2)*_t1;
  const double _t94 = _t56*_t93;
  const double _t96 = (0.3e1 / 0.2e1)*_t6;
  const double _t97 = _t96*x;
  const double _t101 = (0.1e1 / 0.8e1)*x;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _t84*_t87;
  const double _t110 = _t56*_t91;
  const double _t111 = (0.3e1 / 0.8e1)*_t84*_t86;
  const double _t112 = (0.3e1 / 0.4e1)*x;
  const double _t113 = _t1*_t56;
  const double _t114 = (0.3e1 / 0.8e1)*_t113;
#endif
  double _hc1[35];
  tpss_f(p, x, 0, _t2, _hc1);
  double _hc2[15];
  mgga_alpha(p, x, t, _hc2);
  double _hc3[5];
  reg_f_a(p, _hc2[0], _hc3);
  const double _t3 = -_hc0[0] + _hc1[0];
  const double _t8 = _hc3[0]*_t7;
  const double _t9 = _t3*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _hc0[1]*_t8;
  const double _t11 = _t3*_t7;
  const double _t12 = _hc3[1]*_t11;
  const double _t13 = _hc2[1]*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc0[2]*_t8;
  const double _t15 = _hc3[1]*_t7;
  const double _t16 = _hc2[1]*_t15;
  const double _t17 = 0.2e1*_t16;
  const double _t18 = ((_hc2[1]) * (_hc2[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.3e1*_t16;
  const double _t20 = _hc3[2]*_t18;
  const double _t21 = _t20*_t7;
  const double _t22 = 0.3e1*_t21;
  const double _t23 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = _hc3[3]*_t23;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc2[5]*_t12;
  const double _t27 = (0.1e1 / 0.4e1)*_hc1[1];
  const double _t28 = -_hc0[15] + _hc1[15] + _t27*x;
  const double _t29 = _t28*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc0[16]*_t8;
  const double _t33 = _hc2[5]*_t15;
  const double _t34 = _hc0[1]*_t33;
  const double _t35 = _hc2[5]*_t11;
  const double _t36 = _hc2[1]*_hc3[2];
  const double _t37 = _t35*_t36;
  const double _t38 = _t16*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc2[5]*_t25;
  const double _t40 = 0.2e1*_t36;
  const double _t41 = _t11*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _hc2[5]*_t36;
  const double _t43 = _t42*_t7;
  const double _t44 = 0.3e1*_t43;
  const double _t45 = _hc3[3]*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _hc2[9]*_t12;
  const double _t47 = ((_hc2[5]) * (_hc2[5]));
  const double _t48 = _hc3[2]*_t47;
  const double _t49 = _t11*_t48;
  const double _t50 = 0.2e1*_t33;
  const double _t57 = _t56*_t9;
  const double _t59 = (0.1e1 / 0.4e1)*_hc1[2];
  const double _t60 = -_hc0[25] + _hc1[16]*_t30 + _hc1[25] + _t27 + _t30*(_hc1[16] + _t59*x);
  const double _t61 = _t60*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc0[26]*_t8;
  const double _t63 = _hc2[9]*_t15;
  const double _t64 = _hc0[1]*_t63;
  const double _t65 = _t48*_t7;
  const double _t66 = _hc0[1]*_t65;
  const double _t67 = _hc2[9]*_t11;
  const double _t68 = _t36*_t67;
  const double _t69 = _hc3[3]*_t47;
  const double _t70 = _hc2[1]*_t69;
  const double _t71 = _t11*_t70;
  const double _t73 = _t28*_t7;
  const double _t74 = _hc2[5]*_t73;
  const double _t75 = _t16*_t60;
  const double _t76 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t77 = _hc3[3]*_t76;
  const double _t78 = _t11*_t77;
  const double _t79 = 0.3e1*_hc3[2];
  const double _t80 = _hc2[9]*_t79;
  const double _t81 = _t35*_t80;
  const double _t82 = 0.3e1*_t63;
  const double _t83 = _t28*_t82;
  const double _t85 = _t84*_t9;
  const double _t88 = 0.3e1*_t73;
  const double _t89 = _t48*_t88;
  const double _t95 = _t28*_t33;
  const double _t98 = _t29*_t56;
  const double _t99 = 0.3e1*_t33;
  const double _t100 = _t60*_t99;
  const double _t102 = (0.1e1 / 0.4e1)*_hc1[17];
  const double _t103 = _hc1[26] + _t102*x;
  const double _t104 = (0.1e1 / 0.4e1)*_hc1[3];
  const double _t105 = _hc1[17] + _t104*x;
  const double _t106 = -_hc0[31] + (0.3e1 / 0.4e1)*_hc1[16] + _hc1[2]*_t101 + _hc1[26]*_t30 + _hc1[31] + _t103*_t30 + _t30*(_t103 + _t105*_t30 + _t59);
  const double _t107 = _t106*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _hc3[4]*_t11;
  const double _t115 = 0.6e1*_t60;
  const double _t116 = _hc1[27]*_t30 + _hc1[32];
  const double _t117 = _hc1[18]*_t30 + _hc1[27];
  const double _t118 = _t116 + _t117*_t30;
#endif

  const double f = _hc0[0] + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1] - _t10 + _t13;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[1]*_t17 + _hc0[2] + _hc3[2]*_t18*_t3*_t7 - _t14;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[1]*_t22 - _hc0[2]*_t19 - _hc0[3]*_t8 + _hc0[3] + _hc3[3]*_t23*_t3*_t7;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.6e1*_hc0[2]*_t21 - 0.4e1*_hc0[3]*_t16 - _hc0[4]*_t8 + _hc0[4] + ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_hc3[4]*_t3*_t7 - 0.4e1*_t24*_t25;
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
  const double df_dx = _hc0[15] + _t26 + _t29 - _t31*_t9;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[16] + _t10*_t31 - _t13*_t31 - _t32 - _t34 + _t37 + _t38;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = (0.1e1 / 0.2e1)*_hc0[1]*_hc2[1]*_hc3[1]*_t4*_t5*_t7*x - _hc0[16]*_t17 - _hc0[17]*_t8 + _hc0[17] + (0.1e1 / 0.4e1)*_hc0[2]*_hc3[0]*_t4*_t5*_t7*x - _hc0[2]*_t33 + _hc2[5]*_hc3[3]*_t18*_t3*_t7 + _hc3[2]*_t18*_t28*_t7 - _t31*_t41 - _t39*_t40;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = (0.3e1 / 0.4e1)*_hc0[1]*_hc3[2]*_t18*_t4*_t5*_t7*x - _hc0[16]*_t22 - _hc0[17]*_t19 - _hc0[18]*_t8 + _hc0[18] + (0.3e1 / 0.4e1)*_hc0[2]*_hc2[1]*_hc3[1]*_t4*_t5*_t7*x - _hc0[2]*_t44 + (0.1e1 / 0.4e1)*_hc0[3]*_hc3[0]*_t4*_t5*_t7*x - _hc0[3]*_t33 + _hc2[5]*_hc3[4]*_t23*_t3*_t7 + _hc3[3]*_t23*_t28*_t7 - _t11*_t24*_t31 - 0.3e1*_t39*_t45;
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
  const double d2f_dx2 = _hc0[25] - _t26*_t53 + _t28*_t50 - _t29*_t53 + _t46 + _t49 - _t51*_t9 + _t57*_t58 + _t61;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_hc0[16]*_t50 + _hc0[26] + _t10*_t51 - _t10*_t72 - _t13*_t51 + _t13*_t72 + _t32*_t53 + _t34*_t53 - _t37*_t53 - _t38*_t53 + _t40*_t74 - _t62 - _t64 - _t66 + _t68 + _t71 + _t75;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc0[1]*_hc2[1]*_hc2[5]*_hc3[2]*_t4*_t5*_t7*x + (0.1e1 / 0.2e1)*_hc0[1]*_hc2[1]*_hc3[1]*_t4*_t5*_t7 - _hc0[1]*_t16*_t2*_t56 + _hc0[16]*_hc2[1]*_hc3[1]*_t4*_t5*_t7*x - 0.4e1*_hc0[16]*_t43 + (0.1e1 / 0.2e1)*_hc0[17]*_hc3[0]*_t4*_t5*_t7*x - _hc0[17]*_t50 + (0.1e1 / 0.2e1)*_hc0[2]*_hc2[5]*_hc3[1]*_t4*_t5*_t7*x + (0.1e1 / 0.4e1)*_hc0[2]*_hc3[0]*_t4*_t5*_t7 - _hc0[2]*_t63 - _hc0[2]*_t65 - _hc0[26]*_t17 - _hc0[27]*_t8 + _hc0[27] + 0.2e1*_hc2[5]*_hc3[3]*_t18*_t28*_t7 + _hc2[9]*_hc3[3]*_t18*_t3*_t7 - _hc2[9]*_t25*_t40 + (0.1e1 / 0.16e2)*_hc3[2]*_t1*_t18*_t3*_t54*_t55*_t7 + _hc3[2]*_t18*_t60*_t7 + _hc3[4]*_t18*_t3*_t47*_t7 - _t14*_t72 - _t20*_t53*_t73 - 0.2e1*_t25*_t70 - _t35*_t45*_t53 - _t41*_t51;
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
  const double d3f_dx3 = _hc0[31] + _t100 + _t107 - _t26*_t90 + _t26*_t94 - _t29*_t90 - _t46*_t92 - _t49*_t92 + _t57*_t91 - _t61*_t92 + _t78 + _t81 + _t83 - _t85*_t87 + _t89 + _t93*_t98 - _t95*_t97;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc0[16]*_t33*_t97 - 0.3e1*_hc0[16]*_t65 - _hc0[16]*_t82 - _hc0[26]*_t99 - _hc0[32]*_t8 + _hc0[32] + 0.3e1*_hc2[1]*_hc2[9]*_hc3[3]*_t35 + _hc2[1]*_t109*_t76 + _hc2[9]*_t36*_t88 + _t10*_t108 - _t10*_t110 + _t106*_t16 - _t108*_t13 + _t110*_t13 - _t25*_t77 + _t32*_t90 - _t32*_t94 + _t34*_t90 - _t34*_t94 - _t37*_t90 + _t37*_t94 - _t38*_t90 + _t38*_t94 - _t39*_t80 - _t42*_t73*_t97 + _t44*_t60 + _t62*_t92 + _t64*_t92 + _t66*_t92 - _t68*_t92 + _t70*_t88 - _t71*_t92 - _t75*_t92;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[34] + ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]))*_t109 + ((_hc2[9]) * (_hc2[9]))*_t11*_t79 + 0.12e2*_hc2[9]*_hc3[2]*_t74 - 0.9e1 / 0.16e2*_t1*_t85 - _t100*_t52 + 0.4e1*_t106*_t33 - _t107*_t52 - _t111*_t26 - _t111*_t29 + _t112*_t26*_t56 + _t112*_t98 + (0.3e1 / 0.4e1)*_t113*_t95 + _t114*_t46 + _t114*_t49 + _t114*_t61 + _t115*_t63 + _t115*_t65 - _t28*_t6*_t99 + (0.3e1 / 0.128e3)*_t4*_t9*(x * x * x * x)/(M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI) - _t46*_t96 - _t49*_t96 - _t52*_t78 - _t52*_t81 - _t52*_t83 - _t52*_t89 + (0.3e1 / 0.16e2)*_t57 - _t61*_t96 + 0.6e1*_t67*_t69 + 0.4e1*_t73*_t77 + _t8*(-_hc0[34] + (0.5e1 / 0.16e2)*_hc1[17]*x + (0.3e1 / 0.16e2)*_hc1[2] + (0.3e1 / 0.2e1)*_hc1[26] + _hc1[32]*_t30 + _hc1[34] + _t105*_t91 + _t116*_t30 + _t30*(_t102 + _t118) + _t30*((0.3e1 / 0.4e1)*_hc1[17] + _hc1[3]*_t101 + _t118 + _t30*(_t104 + _t117 + _t30*(_hc1[18] + _hc1[4]*_t30))));
  out[34] = d4f_dx4;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t6 = sqrt(sigma_ss);
  const double _t7 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t8 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = pow(n_s, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = (0.1e1 / (_t6));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (0.1e1 / (n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = pow(sigma_ss, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = (0.1e1 / (sigma_ss));
  const double _t55 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = pow(n_s, -0.6e1);
  const double _t61 = pow(sigma_ss, -0.5e1 / 0.2e1);
  const double _t65 = (0.1e1 / (sigma_ss * sigma_ss));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = (0.1e1 / (n_s * n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t74 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t77 = (0.5e1 / 0.3e1)*_t50;
  const double _t80 = (0.4e1 / 0.3e1)*_t6;
  const double _t81 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t86 = (0.5e1 / 0.3e1)*_t55;
  const double _t89 = _t67*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = (0.10e2 / 0.3e1)*_t55;
  const double _t94 = (0.5e1 / 0.3e1)*_t58;
  const double _t96 = _t94*lapl_s;
  const double _t97 = _t72*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = (0.1e1 / 0.6e1)*_t39;
  const double _t102 = 0.5e1*_t58;
  const double _t103 = (0.5e1 / 0.3e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t105 = _t103*lapl_s;
  const double _t106 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t107 = _t106*_t80;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t108 = _t86*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = _t94*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = _t103*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t118 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t119 = (0.2e1 / 0.3e1)*_t118;
  const double _t120 = (0.2e1 / 0.3e1)*_t27;
  const double _t121 = (0.5e1 / 0.6e1)*_t27;
  const double _t125 = _t121*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = (0.2e1 / 0.3e1)*_t74;
  const double _t131 = (0.3e1 / 0.2e1)*_t27;
  const double _t132 = (0.5e1 / 0.6e1)*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = pow(n_s, -0.7e1);
  const double _t138 = (0.2e1 / 0.3e1)*_t137;
  const double _t139 = (0.7e1 / 0.3e1)*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = _t121*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = _t139*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t151 = (0.1e1 / 0.3e1)*_t51;
  const double _t152 = (0.1e1 / 0.3e1)*_t27;
  const double _t153 = _t15*_t152;
  const double _t154 = (0.5e1 / 0.12e2)*_t74;
  const double _t157 = _t154*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t162 = (0.3e1 / 0.4e1)*_t74;
  const double _t163 = _t152*_t18;
  const double _t164 = (0.5e1 / 0.12e2)*_t137;
  const double _t171 = (0.5e1 / 0.8e1)*_t61;
  const double _t172 = (0.5e1 / 0.24e2)*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t175 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t176 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t180 = (0.1e1 / 0.3e1)*_t5;
  const double _t181 = (0.40e2 / 0.9e1)*_t118;
  const double _t184 = (0.28e2 / 0.9e1)*_t6;
  const double _t188 = _t80*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t204 = (0.40e2 / 0.9e1)*_t74;
  const double _t206 = _t15*_t184;
  const double _t207 = _t86*tau_s;
  const double _t209 = _t77*lapl_s;
  const double _t211 = _t77*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t217 = (0.80e2 / 0.9e1)*_t74;
  const double _t218 = (0.40e2 / 0.9e1)*_t137;
  const double _t219 = _t218*lapl_s;
  const double _t220 = _t18*_t184;
  const double _t221 = (0.10e2 / 0.3e1)*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t224 = _t204*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t229 = _t218*tau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t233 = (0.14e2 / 0.9e1)*_t35;
  const double _t234 = (0.14e2 / 0.9e1)*_t27;
  const double _t235 = (0.20e2 / 0.9e1)*_t15;
  const double _t237 = _t235*lapl_s;
  const double _t238 = _t120*_t81;
  const double _t240 = _t125*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t250 = _t131*_t67;
  const double _t252 = _t125*_t72;
  const double _t254 = _t142*_t72;
  const double _t255 = (0.1e1 / 0.18e2)*_t15;
  const double _t258 = (0.10e2 / 0.9e1)*_t15*_t48;
  const double _t260 = (0.4e1 / 0.3e1)*_t81;
  const double _t261 = _t118*_t151;
  const double _t262 = _t154*tau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t268 = (0.440e3 / 0.27e2)*_t35;
  const double _t271 = (0.280e3 / 0.27e2)*_t6;
  const double _t275 = _t12*_t184;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t309 = (0.440e3 / 0.27e2)*_t39;
  const double _t311 = _t271*_t58;
  const double _t312 = _t204*tau_s;
  const double _t321 = (0.220e3 / 0.27e2)*_t58;
  const double _t322 = _t12*_t234;
  const double _t324 = _t235*tau_s;
  const double _t325 = _t142*_t67;
  const double _t329 = (0.6160e4 / 0.81e2)*_t72;
  const double _t330 = (0.440e3 / 0.9e1)*_t35;
  const double _t331 = (0.40e2 / 0.3e1)*_t118;
  const double _t333 = _t271*_t55;
  const double _t335 = _t181*lapl_s;
  const double _t338 = _t181*tau_s;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[35];
  reg_f(p, _t5*_t6, _t7*lapl_s, _t7*tau_s, _hc1);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _hc0[0]*_t7;
  const double _t11 = my_piecewise3(_t8, 0, _hc1[1]*_t10);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc0[0]*_t12;
  const double _t14 = my_piecewise3(_t8, 0, _hc1[2]*_t13);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = my_piecewise3(_t8, 0, _hc1[3]*_t16);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = _hc0[0]*_t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = my_piecewise3(_t8, 0, _hc1[5]*_t10);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = my_piecewise3(_t8, 0, _hc1[6]*_t13);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = my_piecewise3(_t8, 0, _hc1[7]*_t16);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = my_piecewise3(_t8, 0, _hc1[9]*_t13);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = my_piecewise3(_t8, 0, _hc1[10]*_t16);
  const double _t25 = my_piecewise3(_t8, 0, _hc1[12]*_t16);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t28 = _hc1[15]*_t27;
  const double _t29 = my_piecewise3(_t8, 0, _t26*_t28*_t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _hc1[16]*_t27;
  const double _t32 = _t26*_t31;
  const double _t33 = my_piecewise3(_t8, 0, _t30*_t32);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _hc1[17]*_t27;
  const double _t36 = _t26*_t35;
  const double _t37 = my_piecewise3(_t8, 0, _t34*_t36);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = _hc1[18]*_t27;
  const double _t40 = _t26*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = _hc1[19]*_t27;
  const double _t42 = my_piecewise3(_t8, 0, _t32*_t41);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _t27*_t36;
  const double _t44 = my_piecewise3(_t8, 0, _hc1[20]*_t43);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _t27*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = my_piecewise3(_t8, 0, _hc1[22]*_t43);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = (0.1e1 / 0.4e1)*_hc0[0];
  const double _t49 = _hc1[15]*_t48;
  const double _t52 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[25]*_t50*_t51 - _t47*_t49*_t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = _t47*_t48;
  const double _t54 = _hc1[16]*_t31;
  const double _t56 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[26]*_t51*_t55 - _t53*_t54);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _t35*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = _hc1[19]*_t31;
  const double _t60 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[28]*_t51*_t55 - _t53*_t59);
  const double _t62 = (0.3e1 / 0.8e1)*_hc0[0];
  const double _t63 = _t61*_t62;
  const double _t64 = _hc1[15]*_t5;
  const double _t66 = _hc1[25]*_t65;
  const double _t68 = _hc1[31]*_t67;
  const double _t69 = (0.1e1 / 0.8e1)*_hc0[0]*_t48;
  const double _t70 = my_piecewise3(_t8, 0, -_t50*_t62*_t66 + _t63*_t64 + _t68*_t69);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = _t55*_t62;
  const double _t73 = _t69*_t72;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t75 = _hc0[5]*_t3;
  const double _t76 = (0.1e1 / 0.6e1)*_t75;
  const double _t78 = _hc1[1]*_t77;
  const double _t79 = _hc1[5]*_t77;
  const double _t82 = _hc1[15]*_t81;
  const double _t83 = -_t78*tau_s - _t79*lapl_s - _t80*_t82;
  const double _t84 = my_piecewise3(_t8, 0, _hc0[0]*_t83 - _hc1[0]*_t5*_t76);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = _t31*_t76;
  const double _t87 = _hc1[2]*tau_s;
  const double _t88 = _hc1[6]*_t86;
  const double _t90 = -_hc1[16]*_t89 - _t78 - _t86*_t87 - _t88*lapl_s;
  const double _t91 = my_piecewise3(_t8, 0, _hc0[0]*_t90 - _hc1[1]*_t85);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = _t35*_t76;
  const double _t95 = _hc1[3]*tau_s;
  const double _t98 = -_hc1[17]*_t97 - _hc1[2]*_t93 - _hc1[7]*_t96 - _t94*_t95;
  const double _t99 = my_piecewise3(_t8, 0, _hc0[0]*_t98 - _hc1[2]*_t92);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t101 = _t100*_t75;
  const double _t104 = _hc1[4]*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = -_hc1[19]*_t89 - _hc1[9]*_t108 - _t79 - _t88*tau_s;
  const double _t110 = my_piecewise3(_t8, 0, _hc0[0]*_t109 - _hc1[5]*_t85);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = -_hc1[10]*_t96 - _hc1[20]*_t97 - _hc1[6]*_t93 - _hc1[7]*_t111;
  const double _t113 = my_piecewise3(_t8, 0, _hc0[0]*_t112 - _hc1[6]*_t92);
  const double _t115 = -_hc1[10]*_t111 - _hc1[12]*_t96 - _hc1[22]*_t97 - _hc1[9]*_t93;
  const double _t116 = my_piecewise3(_t8, 0, _hc0[0]*_t115 - _hc1[9]*_t92);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t117 = (0.1e1 / 0.12e2)*_t75;
  const double _t122 = _hc1[16]*_t67;
  const double _t123 = _t122*tau_s;
  const double _t124 = _hc1[19]*_t67;
  const double _t126 = -_hc1[25]*_t119 - _t120*_t82 - _t121*_t123 - _t124*_t125;
  const double _t127 = my_piecewise3(_t8, 0, _hc0[0]*_t126 - _t117*_t28*_t50);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t128 = _t55*_t75;
  const double _t129 = (0.1e1 / 0.12e2)*_t128;
  const double _t133 = _t132*_t34;
  const double _t134 = _hc1[20]*_t72;
  const double _t135 = -_hc1[26]*_t130 - _t122*_t131 - _t125*_t134 - _t133*_t72;
  const double _t136 = my_piecewise3(_t8, 0, _hc0[0]*_t135 - _t129*_t30);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t140 = _t132*_t38;
  const double _t141 = _hc1[21]*_t106;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t143 = -_hc1[22]*_t125*_t72 - _hc1[28]*_t130 - _t124*_t131 - _t134*_t142;
  const double _t144 = my_piecewise3(_t8, 0, _hc0[0]*_t143 - _t129*_t41);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t145 = _t117*_t27*_t58;
  const double _t147 = _hc1[23]*_t106;
  const double _t148 = _hc1[24]*_t125;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t149 = (0.1e1 / 0.24e2)*_t75;
  const double _t150 = _hc1[25]*_t51;
  const double _t155 = _hc1[26]*_t51;
  const double _t156 = _hc1[28]*_t51;
  const double _t158 = (0.1e1 / 0.3e1)*_hc1[15]*_t48*_t81 + (0.5e1 / 0.12e2)*_hc1[16]*_t48*_t67*tau_s + (0.5e1 / 0.12e2)*_hc1[19]*_t48*_t67*lapl_s - _hc1[25]*_t118*_t151 - _hc1[31]*_t153 - _t154*_t155*tau_s - _t156*_t157;
  const double _t159 = my_piecewise3(_t8, 0, _hc0[0]*_t158 - _t149*_t150*_t67 + _t149*_t49*_t50);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = (0.1e1 / 0.24e2)*_t128*_t48;
  const double _t161 = _t149*_t72;
  const double _t165 = _hc1[27]*_t51*tau_s;
  const double _t166 = _hc1[29]*_t51;
  const double _t167 = _t164*_t166;
  const double _t168 = _hc1[30]*_t51;
  const double _t169 = (0.1e1 / 0.16e2)*_t75;
  const double _t170 = _t74*_t75;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t173 = (0.2e1 / 0.9e1)*_hc1[0];
  const double _t174 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t177 = _hc0[9]*_t175*_t176;
  const double _t178 = _t177*_t50;
  const double _t179 = _t75*_t83;
  const double _t182 = _hc1[1]*_t181;
  const double _t183 = _hc1[5]*_t181;
  const double _t185 = _hc1[15]*_t12;
  const double _t186 = _hc1[6]*_t77;
  const double _t187 = _hc1[9]*_t77;
  const double _t189 = -_hc1[19]*_t188 - _t186*tau_s - _t187*lapl_s;
  const double _t190 = _t189*_t77;
  const double _t191 = _hc1[2]*_t77;
  const double _t192 = -_hc1[16]*_t188 - _t186*lapl_s - _t191*tau_s;
  const double _t193 = _t192*_t77;
  const double _t194 = _hc1[16]*_t77;
  const double _t195 = _hc1[19]*_t77;
  const double _t196 = -_hc1[25]*_t188 - _t194*tau_s - _t195*lapl_s;
  const double _t197 = _t182*tau_s + _t183*lapl_s + _t184*_t185 - _t188*_t196 - _t190*lapl_s - _t193*tau_s;
  const double _t198 = my_piecewise3(_t8, 0, _hc0[0]*_t197 + _t173*_t75*_t81 + _t174*_t178 - _t179*_t180);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t199 = (0.2e1 / 0.9e1)*_t75;
  const double _t200 = _t199*_t67;
  const double _t201 = (0.1e1 / 0.36e2)*_hc1[1];
  const double _t202 = _t177*_t55;
  const double _t203 = _t180*_t75;
  const double _t205 = _hc1[6]*_t204;
  const double _t208 = -_hc1[10]*_t108 - _hc1[20]*_t89 - _hc1[7]*_t207 - _t186;
  const double _t210 = -_hc1[17]*_t89 - _hc1[7]*_t108 - _t191 - _t86*_t95;
  const double _t212 = -_hc1[17]*_t207 - _hc1[20]*_t108 - _hc1[26]*_t89 - _t194;
  const double _t213 = _hc1[16]*_t206 + _t182 - _t188*_t212 - _t193 + _t204*_t87 + _t205*lapl_s - _t208*_t209 - _t210*_t211;
  const double _t214 = my_piecewise3(_t8, 0, _hc0[0]*_t213 + _hc1[1]*_t200 + _t201*_t202 - _t203*_t90);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = _t199*_t72;
  const double _t216 = (0.1e1 / 0.36e2)*_t177*_t58;
  const double _t222 = -_hc1[11]*_t96 - _hc1[21]*_t97 - _hc1[7]*_t93 - _hc1[8]*_t111;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t223 = (0.1e1 / 0.36e2)*_hc1[5];
  const double _t225 = -_hc1[10]*_t207 - _hc1[12]*_t108 - _hc1[22]*_t89 - _t187;
  const double _t226 = -_hc1[20]*_t207 - _hc1[22]*_t108 - _hc1[28]*_t89 - _t195;
  const double _t227 = _hc1[19]*_t206 + _hc1[9]*_t224 + _t183 - _t188*_t226 - _t190 + _t205*tau_s - _t208*_t211 - _t209*_t225;
  const double _t228 = my_piecewise3(_t8, 0, _hc0[0]*_t227 + _hc1[5]*_t200 - _t109*_t203 + _t202*_t223);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t230 = -_hc1[10]*_t93 - _hc1[11]*_t111 - _hc1[13]*_t96 - _hc1[23]*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t231 = _t118*_t75;
  const double _t232 = (0.1e1 / 0.72e2)*_t177;
  const double _t236 = _t30*tau_s;
  const double _t239 = _hc1[20]*_t67;
  const double _t241 = -_hc1[19]*_t238 - _hc1[22]*_t240 - _hc1[28]*_t119 - _t142*_t239;
  const double _t242 = _t241*_t77;
  const double _t243 = -_hc1[16]*_t238 - _hc1[26]*_t119 - _t125*_t239 - _t133*_t67;
  const double _t244 = _t243*_t77;
  const double _t245 = -_hc1[25]*_t238 - _hc1[26]*_t142*_t67 - _hc1[28]*_t240 - _hc1[31]*_t119;
  const double _t246 = _hc1[25]*_t233 + _t185*_t234 - _t188*_t245 - _t196*_t238 + _t235*_t236 + _t237*_t41 - _t242*lapl_s - _t244*tau_s;
  const double _t247 = my_piecewise3(_t8, 0, _hc0[0]*_t246 - _t126*_t203 + (0.1e1 / 0.9e1)*_t231*_t28 + _t232*_t28*_t67);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t248 = (0.1e1 / 0.9e1)*_t170;
  const double _t249 = _t232*_t72;
  const double _t251 = _hc1[21]*_t72;
  const double _t253 = -_hc1[20]*_t250 - _hc1[23]*_t252 - _hc1[29]*_t130 - _t142*_t251;
  const double _t256 = (0.1e1 / 0.144e3)*_t177;
  const double _t257 = _hc1[16]*tau_s;
  const double _t259 = _hc1[19]*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t263 = _hc0[12]/M_PI;
  const double _t264 = _t263*_t67;
  const double _t265 = (0.14e2 / 0.27e2)*_t75;
  const double _t266 = (0.1e1 / 0.9e1)*_t177;
  const double _t267 = _hc0[5]*_t4*_t5;
  const double _t269 = _hc1[1]*_t268;
  const double _t270 = _hc1[5]*_t268;
  const double _t272 = _hc1[15]*_t55;
  const double _t273 = _hc1[6]*_t181;
  const double _t274 = _hc1[9]*_t181;
  const double _t276 = _hc1[10]*_t77;
  const double _t277 = _hc1[12]*_t77;
  const double _t278 = -_hc1[22]*_t188 - _t276*tau_s - _t277*lapl_s;
  const double _t279 = _t278*_t77;
  const double _t280 = _hc1[7]*_t77;
  const double _t281 = -_hc1[20]*_t188 - _t276*lapl_s - _t280*tau_s;
  const double _t282 = _t281*_t77;
  const double _t283 = _hc1[20]*_t77;
  const double _t284 = _hc1[22]*_t77;
  const double _t285 = -_hc1[28]*_t188 - _t283*tau_s - _t284*lapl_s;
  const double _t286 = _hc1[19]*_t275 - _t188*_t285 + _t273*tau_s + _t274*lapl_s - _t279*lapl_s - _t282*tau_s;
  const double _t287 = _t286*_t77;
  const double _t288 = _hc1[2]*_t181;
  const double _t289 = _hc1[3]*_t77;
  const double _t290 = -_hc1[17]*_t188 - _t280*lapl_s - _t289*tau_s;
  const double _t291 = _t290*_t77;
  const double _t292 = _hc1[17]*_t77;
  const double _t293 = -_hc1[26]*_t188 - _t283*lapl_s - _t292*tau_s;
  const double _t294 = _hc1[16]*_t275 - _t188*_t293 + _t273*lapl_s - _t282*lapl_s + _t288*tau_s - _t291*tau_s;
  const double _t295 = _t294*_t77;
  const double _t296 = _hc1[16]*_t181;
  const double _t297 = _hc1[19]*_t181;
  const double _t298 = _t285*_t77;
  const double _t299 = _t293*_t77;
  const double _t300 = _hc1[26]*_t77;
  const double _t301 = _hc1[28]*_t77;
  const double _t302 = -_hc1[31]*_t188 - _t300*tau_s - _t301*lapl_s;
  const double _t303 = _hc1[25]*_t275 - _t188*_t302 + _t296*tau_s + _t297*lapl_s - _t298*lapl_s - _t299*tau_s;
  const double _t304 = (0.80e2 / 0.9e1)*_t118*_t189*lapl_s + (0.80e2 / 0.9e1)*_t118*_t192*tau_s + (0.56e2 / 0.9e1)*_t12*_t196*_t6 - _t188*_t303 - _t269*tau_s - _t270*lapl_s - _t271*_t272 - _t287*lapl_s - _t295*tau_s;
  const double _t305 = my_piecewise3(_t8, 0, _hc0[0]*_t304 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t81*_t83 + (0.1e1 / 0.12e2)*_hc0[9]*_t175*_t176*_t50*_t83 - _hc1[0]*_t118*_t266 - _hc1[0]*_t12*_t265 - _t174*_t264 - _t197*_t267);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t306 = _t263*_t72;
  const double _t307 = _t15*_t265;
  const double _t308 = _t266*_t74;
  const double _t310 = _hc1[6]*_t309;
  const double _t313 = -_hc1[11]*_t207 - _hc1[13]*_t108 - _hc1[23]*_t89 - _t276;
  const double _t314 = -_hc1[11]*_t108 - _hc1[21]*_t89 - _hc1[8]*_t207 - _t280;
  const double _t315 = -_hc1[21]*_t207 - _hc1[23]*_t108 - _hc1[29]*_t89 - _t283;
  const double _t316 = _hc1[10]*_t224 + _hc1[20]*_t206 + _hc1[7]*_t312 - _t188*_t315 - _t209*_t313 - _t211*_t314 + _t273 - _t282;
  const double _t317 = -_hc1[18]*_t207 - _hc1[21]*_t108 - _hc1[27]*_t89 - _t292;
  const double _t318 = _hc1[9]*lapl_s;
  const double _t319 = -_hc1[23]*_t207 - _hc1[24]*_t108 - _hc1[30]*_t89 - _t284;
  const double _t320 = _hc1[15]*_t74;
  const double _t323 = _hc1[20]*_t27;
  const double _t326 = -_hc1[20]*_t238 - _hc1[21]*_t325 - _hc1[23]*_t240 - _hc1[29]*_t119;
  const double _t327 = -_hc1[28]*_t238 - _hc1[29]*_t325 - _hc1[30]*_t240 - _hc1[33]*_t119;
  const double _t328 = -_hc1[26]*_t238 - _hc1[27]*_t325 - _hc1[29]*_t240 - _hc1[32]*_t119;
  const double _t332 = _hc1[6]*_t268;
  const double _t334 = _hc1[10]*_t181;
  const double _t336 = -_hc1[11]*_t211 - _hc1[13]*_t209 - _hc1[23]*_t188;
  const double _t337 = -_hc1[23]*_t211 - _hc1[24]*_t209 - _hc1[30]*_t188;
  const double _t339 = -_hc1[11]*_t209 - _hc1[21]*_t188 - _hc1[8]*_t211;
  const double _t340 = -_hc1[21]*_t211 - _hc1[23]*_t209 - _hc1[29]*_t188;
  const double _t341 = _hc1[20]*_t275 + _hc1[7]*_t338 - _t188*_t340 - _t209*_t336 - _t211*_t339 + _t334*lapl_s;
  const double _t342 = -_hc1[29]*_t211 - _hc1[30]*_t209 - _hc1[33]*_t188;
  const double _t343 = _hc1[20]*_t338 + _hc1[22]*_t335 + _hc1[28]*_t275 - _t188*_t342 - _t209*_t337 - _t211*_t340;
  const double _t344 = -_hc1[18]*_t211 - _hc1[21]*_t209 - _hc1[27]*_t188;
  const double _t345 = -_hc1[27]*_t211 - _hc1[29]*_t209 - _hc1[32]*_t188;
  const double _t346 = _hc1[17]*_t338 + _hc1[20]*_t335 + _hc1[26]*_t275 - _t188*_t345 - _t209*_t340 - _t211*_t344;
#endif

  const double f = my_piecewise3(_t8, 0, _t9*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t8, 0, _t11*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t8, 0, _t14*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t8, 0, _t17*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc1[4]*_t19));
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = my_piecewise3(_t8, 0, _t20*n_s);
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = my_piecewise3(_t8, 0, _t21*n_s);
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = my_piecewise3(_t8, 0, _t22*n_s);
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc1[8]*_t19));
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = my_piecewise3(_t8, 0, _t23*n_s);
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = my_piecewise3(_t8, 0, _t24*n_s);
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc1[11]*_t19));
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = my_piecewise3(_t8, 0, _t25*n_s);
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc1[13]*_t19));
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc1[14]*_t19));
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t8, 0, _t29*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, _t33*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t8, 0, _t37*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _t38*_t40));
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = my_piecewise3(_t8, 0, _t42*n_s);
  out[19] = d2f_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s_dtau_s = my_piecewise3(_t8, 0, _t44*n_s);
  out[20] = d3f_dsigma_ss_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s_dtau_s2 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc1[21]*_t45));
  out[21] = d4f_dsigma_ss_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s2 = my_piecewise3(_t8, 0, _t46*n_s);
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc1[23]*_t45));
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc1[24]*_t45));
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t8, 0, _t52*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t8, 0, _t56*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[27]*_t51*_t58 - _hc1[17]*_t57));
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = my_piecewise3(_t8, 0, _t60*n_s);
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[29]*_t51*_t58 - _hc1[20]*_t57));
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[30]*_t51*_t58 - _hc1[22]*_t57));
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t8, 0, _t70*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, -_hc1[26]*_t65*_t71 + _hc1[32]*_t73 + _t54*_t63));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, -_hc1[28]*_t65*_t71 + _hc1[33]*_t73 + _t59*_t63));
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, (0.15e2 / 0.16e2)*_hc0[0]*_hc1[25]*_t50/(sigma_ss * sigma_ss * sigma_ss) + (0.1e1 / 0.16e2)*_hc0[0]*_hc1[34]*_t65*_t74 - 0.15e2 / 0.16e2*_hc0[0]*_t64/pow(sigma_ss, 0.7e1 / 0.2e1) - _t63*_t68));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t8, 0, _t84*n_s + _t9);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t8, 0, _t11 + _t91*n_s);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t8, 0, _t14 + _t99*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t8, 0, _t17 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_hc1[18]*_t107 - _hc1[3]*_t102 - _hc1[8]*_t105 - _t103*_t104) - _hc1[3]*_t101));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t8, 0, _t110*n_s + _t20);
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = my_piecewise3(_t8, 0, _t113*n_s + _t21);
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = my_piecewise3(_t8, 0, _t22 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_hc1[11]*_t105 - _hc1[21]*_t107 - _hc1[7]*_t102 - _hc1[8]*_t114) - _hc1[7]*_t101));
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = my_piecewise3(_t8, 0, _t116*n_s + _t23);
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = my_piecewise3(_t8, 0, _t24 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_hc1[10]*_t102 - _hc1[11]*_t114 - _hc1[13]*_t105 - _hc1[23]*_t107) - _hc1[10]*_t101));
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = my_piecewise3(_t8, 0, _t25 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_hc1[12]*_t102 - _hc1[13]*_t114 - _hc1[14]*_t105 - _hc1[24]*_t107) - _hc1[12]*_t101));
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t8, 0, _t127*n_s + _t29);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, _t136*n_s + _t33);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t8, 0, _t37 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_hc1[27]*_t138 - _t106*_t140 - _t125*_t141 - _t139*_t34) - _t117*_t34*_t58));
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = my_piecewise3(_t8, 0, _t144*n_s + _t42);
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = my_piecewise3(_t8, 0, _t44 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_hc1[20]*_t146 - _hc1[29]*_t138 - _t125*_t147 - _t141*_t142) - _hc1[20]*_t145));
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = my_piecewise3(_t8, 0, _t46 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_hc1[22]*_t146 - _hc1[30]*_t138 - _t106*_t148 - _t142*_t147) - _hc1[22]*_t145));
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t8, 0, _t159*n_s + _t52);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t8, 0, _t56 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.3e1 / 0.4e1)*_hc1[16]*_t48*_t67 + (0.5e1 / 0.12e2)*_hc1[17]*_t48*_t72*tau_s + (0.5e1 / 0.12e2)*_hc1[20]*_t48*_t72*lapl_s - _hc1[32]*_t163 - _t155*_t162 - _t164*_t165 - _t167*lapl_s) + _hc1[16]*_t160 - _t155*_t161));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = my_piecewise3(_t8, 0, _t60 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.3e1 / 0.4e1)*_hc1[19]*_t48*_t67 + (0.5e1 / 0.12e2)*_hc1[20]*_t48*_t72*tau_s + (0.5e1 / 0.12e2)*_hc1[22]*_t48*_t72*lapl_s - _hc1[33]*_t163 - _t156*_t162 - _t164*_t168*lapl_s - _t167*tau_s) + _hc1[19]*_t160 - _t156*_t161));
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t8, 0, _t70 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.1e1 / 0.2e1)*_hc1[25]*_t118*_t65 + (0.5e1 / 0.8e1)*_hc1[26]*_t65*_t74*tau_s + (0.5e1 / 0.8e1)*_hc1[28]*_t65*_t74*lapl_s - _hc1[32]*_t172*_t18*tau_s - _hc1[33]*_t172*_t18*lapl_s - _hc1[34]*_t100*_t51 - _t123*_t171 - _t124*_t171*lapl_s - 0.1e1 / 0.2e1*_t61*_t82) - _hc1[15]*_t169*_t50*_t61 - 0.1e1 / 0.48e2*_hc1[31]*_t170*_t48 + _t169*_t66*_t67));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t8, 0, _t198*n_s + 0.2e1*_t84);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t8, 0, _t214*n_s + 0.2e1*_t91);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t8, 0, 0.2e1*_t99 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(_hc1[17]*_t220 + _hc1[2]*_t217 + _hc1[7]*_t219 - _t188*(-_hc1[17]*_t93 - _hc1[18]*_t111 - _hc1[21]*_t96 - _hc1[27]*_t97) - _t209*_t222 - _t210*_t221 - _t211*(-_hc1[18]*_t97 - _hc1[3]*_t93 - _hc1[8]*_t96 - _t104*_t94) + _t218*_t95) + _hc1[2]*_t215 + _hc1[2]*_t216 - _t203*_t98));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = my_piecewise3(_t8, 0, 0.2e1*_t110 + _t228*n_s);
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = my_piecewise3(_t8, 0, 0.2e1*_t113 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(_hc1[10]*_t219 + _hc1[20]*_t220 + _hc1[6]*_t217 + _hc1[7]*_t229 - _t188*(-_hc1[20]*_t93 - _hc1[21]*_t111 - _hc1[23]*_t96 - _hc1[29]*_t97) - _t208*_t221 - _t209*_t230 - _t211*_t222) + _hc1[6]*_t215 + _hc1[6]*_t216 - _t112*_t203));
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = my_piecewise3(_t8, 0, 0.2e1*_t116 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(_hc1[10]*_t229 + _hc1[12]*_t219 + _hc1[22]*_t220 + _hc1[9]*_t217 - _t188*(-_hc1[22]*_t93 - _hc1[23]*_t111 - _hc1[24]*_t96 - _hc1[30]*_t97) - _t209*(-_hc1[12]*_t93 - _hc1[13]*_t111 - _hc1[14]*_t96 - _hc1[24]*_t97) - _t211*_t230 - _t221*_t225) + _hc1[9]*_t215 + _hc1[9]*_t216 - _t115*_t203));
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t8, 0, 0.2e1*_t127 + _t247*n_s);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, 0.2e1*_t136 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.34e2 / 0.9e1)*_hc1[16]*_t15*_t27 + (0.20e2 / 0.9e1)*_hc1[17]*_t18*_t27*tau_s + (0.20e2 / 0.9e1)*_hc1[20]*_t18*_t27*lapl_s + (0.14e2 / 0.9e1)*_hc1[26]*_t39 - _t188*(-_hc1[26]*_t250 - _hc1[27]*_t254 - _hc1[29]*_t252 - _hc1[32]*_t130) - _t209*_t253 - _t211*(-_hc1[17]*_t250 - _hc1[27]*_t130 - _t125*_t251 - _t140*_t72) - _t212*_t238 - _t244) - _t135*_t203 + _t248*_t30 + _t249*_t30));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = my_piecewise3(_t8, 0, 0.2e1*_t144 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.34e2 / 0.9e1)*_hc1[19]*_t15*_t27 + (0.20e2 / 0.9e1)*_hc1[20]*_t18*_t27*tau_s + (0.20e2 / 0.9e1)*_hc1[22]*_t18*_t27*lapl_s + (0.14e2 / 0.9e1)*_hc1[28]*_t39 - _t188*(-_hc1[28]*_t250 - _hc1[29]*_t254 - _hc1[30]*_t252 - _hc1[33]*_t130) - _t209*(-_hc1[22]*_t250 - _hc1[23]*_t254 - _hc1[30]*_t130 - _t148*_t72) - _t211*_t253 - _t226*_t238 - _t242) - _t143*_t203 + _t248*_t41 + _t249*_t41));
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t8, 0, 0.2e1*_t159 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.7e1 / 0.9e1)*_hc1[25]*_t35*_t51 + (0.10e2 / 0.9e1)*_hc1[26]*_t39*_t51*tau_s + (0.10e2 / 0.9e1)*_hc1[28]*_t39*_t51*lapl_s + (0.7e1 / 0.9e1)*_hc1[31]*_t27*_t58 - 0.7e1 / 0.9e1*_t185*_t48 - _t188*((0.1e1 / 0.3e1)*_hc1[25]*_t48*_t81 + (0.5e1 / 0.12e2)*_hc1[26]*_t48*_t67*tau_s + (0.5e1 / 0.12e2)*_hc1[28]*_t48*_t67*lapl_s - _hc1[31]*_t261 - _hc1[32]*_t262*_t51 - _hc1[33]*_t157*_t51 - _hc1[34]*_t153) + (0.1e1 / 0.3e1)*_t196*_t48*_t81 - _t209*((0.1e1 / 0.3e1)*_hc1[19]*_t48*_t81 + (0.5e1 / 0.12e2)*_hc1[20]*_t48*_t67*tau_s + (0.5e1 / 0.12e2)*_hc1[22]*_t48*_t67*lapl_s - _hc1[28]*_t261 - _hc1[33]*_t153 - _t157*_t168 - _t166*_t262) - _t211*((0.1e1 / 0.3e1)*_hc1[16]*_t48*_t81 + (0.5e1 / 0.12e2)*_hc1[17]*_t48*_t67*tau_s + (0.5e1 / 0.12e2)*_hc1[20]*_t48*_t67*lapl_s - _hc1[26]*_t261 - _hc1[32]*_t153 - _t154*_t165 - _t157*_t166) - _t245*_t260*_t27 - _t257*_t258 - _t258*_t259) + _t150*_t255*_t75 + _t150*_t256*_t74 - _t158*_t203 - 0.1e1 / 0.18e2*_t231*_t49 - _t256*_t49*_t67));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t8, 0, 0.3e1*_t198 + _t305*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t8, 0, 0.3e1*_t214 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_hc1[16]*_t311 + (0.80e2 / 0.9e1)*_t118*_t192 + (0.80e2 / 0.9e1)*_t118*_t208*lapl_s + (0.80e2 / 0.9e1)*_t118*_t210*tau_s + (0.56e2 / 0.9e1)*_t12*_t212*_t6 - _t188*(_hc1[17]*_t312 + _hc1[20]*_t224 + _hc1[26]*_t206 - _t188*(-_hc1[27]*_t207 - _hc1[29]*_t108 - _hc1[32]*_t89 - _t300) - _t209*_t315 - _t211*_t317 + _t296 - _t299) - _t209*_t316 - _t211*(_hc1[17]*_t206 + _hc1[7]*_t224 - _t188*_t317 + _t204*_t95 - _t209*_t314 - _t211*(-_hc1[18]*_t89 - _hc1[8]*_t108 - _t104*_t86 - _t289) + _t288 - _t291) - _t269 - _t295 - _t309*_t87 - _t310*lapl_s) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t81*_t90 + (0.1e1 / 0.12e2)*_hc0[9]*_t175*_t176*_t50*_t90 - _hc1[1]*_t307 - _hc1[1]*_t308 - _t201*_t306 - _t213*_t267));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = my_piecewise3(_t8, 0, 0.3e1*_t228 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_hc1[19]*_t311 + (0.80e2 / 0.9e1)*_t118*_t189 + (0.80e2 / 0.9e1)*_t118*_t208*tau_s + (0.80e2 / 0.9e1)*_t118*_t225*lapl_s + (0.56e2 / 0.9e1)*_t12*_t226*_t6 - _t188*(_hc1[20]*_t312 + _hc1[22]*_t224 + _hc1[28]*_t206 - _t188*(-_hc1[29]*_t207 - _hc1[30]*_t108 - _hc1[33]*_t89 - _t301) - _t209*_t319 - _t211*_t315 + _t297 - _t298) - _t209*(_hc1[10]*_t312 + _hc1[12]*_t224 + _hc1[22]*_t206 - _t188*_t319 - _t209*(-_hc1[13]*_t207 - _hc1[14]*_t108 - _hc1[24]*_t89 - _t277) - _t211*_t313 + _t274 - _t279) - _t211*_t316 - _t270 - _t287 - _t309*_t318 - _t310*tau_s) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t109*_t2*_t81 + (0.1e1 / 0.12e2)*_hc0[9]*_t109*_t175*_t176*_t50 - _hc1[5]*_t307 - _hc1[5]*_t308 - _t223*_t306 - _t227*_t267));
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t8, 0, 0.3e1*_t247 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-0.140e3 / 0.27e2*_hc1[25]*_t72 + (0.80e2 / 0.9e1)*_t118*_t241*lapl_s + (0.80e2 / 0.9e1)*_t118*_t243*tau_s + (0.28e2 / 0.9e1)*_t12*_t196*_t27 + (0.56e2 / 0.9e1)*_t12*_t245*_t6 - _t188*(_hc1[25]*_t322 + _hc1[26]*_t27*_t324 + _hc1[28]*_t237*_t27 + _hc1[31]*_t233 - _t188*(-_hc1[31]*_t238 - _hc1[32]*_t325 - _hc1[33]*_t240 - _hc1[34]*_t119) - _t209*_t327 - _t211*_t328 - _t238*_t302) - _t209*(_hc1[19]*_t322 + _hc1[22]*_t237*_t27 + _hc1[28]*_t233 - _t188*_t327 - _t209*(-_hc1[22]*_t238 - _hc1[23]*_t325 - _hc1[30]*_t119 - _t148*_t67) - _t211*_t326 - _t238*_t285 + _t323*_t324) - _t211*(_hc1[16]*_t322 + _hc1[26]*_t233 - _t188*_t328 - _t209*_t326 - _t211*(-_hc1[17]*_t238 - _hc1[21]*_t240 - _hc1[27]*_t119 - _t140*_t67) + _t237*_t323 - _t238*_t293 + _t324*_t34) - _t236*_t321 - _t238*_t303 - 0.140e3 / 0.27e2*_t27*_t272 - _t321*_t41*lapl_s) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t126*_t2*_t81 + (0.1e1 / 0.12e2)*_hc0[9]*_t126*_t175*_t176*_t50 - _t177*_t255*_t28 - _t246*_t267 - 0.1e1 / 0.72e2*_t263*_t27*_t320 - 0.7e1 / 0.27e2*_t28*_t35*_t75));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t8, 0, 0.4e1*_t305 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(_hc1[1]*_t329*tau_s + _hc1[5]*_t329*lapl_s + (0.28e2 / 0.3e1)*_t12*_t303*_t6 - _t188*(-_hc1[25]*_t333 + (0.80e2 / 0.9e1)*_t118*_t285*lapl_s + (0.80e2 / 0.9e1)*_t118*_t293*tau_s + (0.56e2 / 0.9e1)*_t12*_t302*_t6 - _t188*(_hc1[26]*_t338 + _hc1[28]*_t335 + _hc1[31]*_t275 - _t188*(-_hc1[32]*_t211 - _hc1[33]*_t209 - _hc1[34]*_t188) - _t209*_t342 - _t211*_t345) - _t209*_t343 - _t211*_t346 - _t257*_t268 - _t259*_t268) - _t189*_t330*lapl_s - _t192*_t330*tau_s - 0.280e3 / 0.9e1*_t196*_t55*_t6 - _t209*(-_hc1[19]*_t333 + (0.80e2 / 0.9e1)*_t118*_t278*lapl_s + (0.80e2 / 0.9e1)*_t118*_t281*tau_s + (0.56e2 / 0.9e1)*_t12*_t285*_t6 - _t188*_t343 - _t209*(_hc1[12]*_t335 + _hc1[22]*_t275 - _t188*_t337 - _t209*(-_hc1[13]*_t211 - _hc1[14]*_t209 - _hc1[24]*_t188) - _t211*_t336 + _t334*tau_s) - _t211*_t341 - _t268*_t318 - _t332*tau_s) - _t211*(-_hc1[16]*_t333 + (0.80e2 / 0.9e1)*_t118*_t281*lapl_s + (0.80e2 / 0.9e1)*_t118*_t290*tau_s + (0.56e2 / 0.9e1)*_t12*_t293*_t6 - _t188*_t346 - _t209*_t341 - _t211*(_hc1[17]*_t275 + _hc1[7]*_t335 + _t181*_t95 - _t188*_t344 - _t209*_t339 - _t211*(-_hc1[18]*_t188 - _hc1[8]*_t209 - _t104*_t77)) - _t268*_t87 - _t332*lapl_s) + _t286*_t331*lapl_s + _t294*_t331*tau_s + (0.3640e4 / 0.81e2)*_t320*_t6) + (0.1e1 / 0.216e3)*_hc0[14]*_hc1[0]*_t1*_t74/(M_PI * M_CBRTPI) + (0.140e3 / 0.81e2)*_hc1[0]*_t128 + (0.40e2 / 0.81e2)*_hc1[0]*_t177*_t35 - 0.4e1 / 0.9e1*_t118*_t177*_t83 - 0.56e2 / 0.27e2*_t12*_t179 + _t15*_t173*_t263 + (0.1e1 / 0.6e1)*_t178*_t197 + _t197*_t260*_t75 - 0.1e1 / 0.9e1*_t264*_t83 - 0.2e1 / 0.3e1*_t304*_t5*_t75));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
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

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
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

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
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
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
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

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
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
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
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

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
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
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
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

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
  out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
}
#endif
