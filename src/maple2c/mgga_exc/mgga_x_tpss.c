/*
  Generated from python/mgga_exc/mgga_x_tpss.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_tpss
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

static inline void tpss_kappa(const xc_func_type *p, double x, double t, double *out) {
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
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

  double _hc0[5];
  mgga_p(p, x, _hc0);
  double _hc1[15];
  mgga_alpha(p, x, t, _hc1);
  const double _t1 = (0.9e1 / 0.20e2)*_hc1[0] - 0.9e1 / 0.20e2;
  const double _t2 = _hc1[0] - 0.1e1;
  const double _t3 = _hc1[0]*params->b;
  const double _t4 = _t2*_t3 + 0.1e1;
  const double _t5 = pow(_t4, -0.1e1 / 0.2e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.9e1 / 0.20e2)*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_hc1[1];
  const double _t8 = _t2*params->b;
  const double _t9 = -_t3*_t7 - _t7*_t8;
  const double _t10 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t11 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = ((_hc1[1]) * (_hc1[1]));
  const double _t13 = _t11*params->b;
  const double _t14 = _hc1[1]*_t10;
  const double _t15 = (0.9e1 / 0.10e2)*_t14;
  const double _t16 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t17 = _t1*_t16;
  const double _t18 = (0.3e1 / 0.2e1)*_hc1[1];
  const double _t19 = -_t18*_t3 - _t18*_t8;
  const double _t20 = _t19*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.27e2 / 0.20e2)*_t10;
  const double _t22 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t23 = _t22*params->b;
  const double _t24 = 0.2e1*_t17;
  const double _t25 = _t12*params->b;
  const double _t26 = _t19*_t25;
  const double _t27 = 0.3e1*_t17;
  const double _t28 = _t25*_t9;
  const double _t29 = pow(_t4, -0.7e1 / 0.2e1);
  const double _t30 = (0.5e1 / 0.2e1)*_hc1[1];
  const double _t31 = -_t3*_t30 - _t30*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = ((params->b) * (params->b));
  const double _t33 = _t16*_t23;
  const double _t34 = (0.18e2 / 0.5e1)*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _t1*_t29;
  const double _t36 = _t31*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = 0.3e1*_t36;
  const double _t38 = 0.5e1*_t25;
  const double _t39 = _t35*_t38;
  const double _t40 = pow(_t4, -0.9e1 / 0.2e1);
  const double _t41 = (0.7e1 / 0.2e1)*_hc1[1];
  const double _t42 = -_t3*_t41 - _t41*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = (0.1e1 / 0.2e1)*_hc1[5];
  const double _t44 = -_t3*_t43 - _t43*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc1[1]*_t13;
  const double _t46 = (0.9e1 / 0.20e2)*_t14;
  const double _t47 = _hc1[5]*_t10;
  const double _t48 = (0.9e1 / 0.20e2)*_t9;
  const double _t49 = _t17*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _hc1[5]*_t21;
  const double _t51 = _hc1[5]*params->b;
  const double _t52 = _hc1[1]*_t51;
  const double _t53 = _t19*_t24;
  const double _t54 = 0.3e1*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = (0.81e2 / 0.20e2)*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _hc1[5]*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _t25*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = (0.27e2 / 0.20e2)*_t56;
  const double _t59 = _t36*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = 0.6e1*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = (0.9e1 / 0.10e2)*_t44;
  const double _t62 = ((_hc1[5]) * (_hc1[5]));
  const double _t63 = _t62*params->b;
  const double _t64 = (0.1e1 / 0.2e1)*_hc1[9];
  const double _t65 = -_t3*_t64 - _t63 - _t64*_t8;
  const double _t66 = (0.3e1 / 0.2e1)*_hc1[5];
  const double _t67 = -_t3*_t66 - _t66*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _hc1[9]*_t10;
  const double _t69 = _t17*_t52;
  const double _t70 = _t44*_t67;
  const double _t71 = _hc1[1]*_t16;
  const double _t72 = _hc1[9]*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = _t63*_t71;
  const double _t74 = _hc1[1]*_hc1[9]*params->b;
  const double _t75 = _t27*_t65;
  const double _t76 = _t52*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t77 = _t35*_t70;
  const double _t78 = 0.3e1*_t13;
  const double _t79 = (0.3e1 / 0.2e1)*_hc1[9];
  const double _t80 = -_t3*_t79 - 0.3e1*_t63 - _t79*_t8;
  const double _t81 = _t65*_t67;
  const double _t82 = (0.5e1 / 0.2e1)*_hc1[5];
  const double _t83 = -_t3*_t82 - _t8*_t82;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _hc1[9]*_t51;
  const double _t85 = _t35*_t83;
  const double _t86 = 0.3e1*_t85;
  const double _t87 = 0.9e1*_t84;
  const double _t88 = _t44*_t80;
  const double _t89 = _t70*_t83;
  const double _t90 = (0.5e1 / 0.2e1)*_hc1[9];
  const double _t91 = (0.7e1 / 0.2e1)*_hc1[5];
#endif

  const double f = (0.2e1 / 0.3e1)*_hc0[0] + _t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t6 + _t11*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t12*_t13 + _t15*_t9 + _t17*_t20;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = (0.27e2 / 0.20e2)*_hc1[1]*_t16*_t19*_t9 + _t1*_t19*_t29*_t31*_t9 - _t21*_t23 - _t24*_t26 - _t27*_t28;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.9e1*((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t1*_t16*_t32 + (0.9e1 / 0.5e1)*_hc1[1]*_t19*_t29*_t31*_t9 + _t1*_t19*_t31*_t40*_t42*_t9 - _t20*_t39 - _t26*_t37 - 0.6e1*_t28*_t36 - _t33*_t34 - 0.27e2 / 0.5e1*_t33*_t9;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.2e1 / 0.3e1)*_hc0[1] + _hc1[5]*_t6 + _t11*_t44;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc1[5]*_t45 + _t19*_t49 + _t44*_t46 + _t47*_t48;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = (0.9e1 / 0.10e2)*_hc1[1]*_t16*_t19*_t44 + (0.9e1 / 0.20e2)*_hc1[5]*_t16*_t19*_t9 + _t1*_t19*_t29*_t31*_t44 - _t25*_t50 - _t25*_t54 - _t52*_t53;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = (0.27e2 / 0.20e2)*_hc1[1]*_t19*_t29*_t31*_t44 + 0.9e1*_hc1[5]*_t1*_t16*_t22*_t32 + (0.9e1 / 0.20e2)*_hc1[5]*_t19*_t29*_t31*_t9 + _t1*_t19*_t31*_t40*_t42*_t44 - _t19*_t37*_t52 - _t19*_t39*_t44 - _t25*_t60 - _t28*_t58 - _t33*_t55 - _t34*_t57;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.2e1 / 0.3e1)*_hc0[2] + _hc1[9]*_t6 + _t11*_t65 + _t47*_t61 + _t49*_t67;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_hc1[9]*_t45 - _t15*_t63 + _t17*_t19*_t65 + _t19*_t56*_t61 + _t46*_t65 + _t48*_t68 - _t52*_t54 + _t59*_t67 - _t67*_t69 + (0.9e1 / 0.20e2)*_t70*_t71;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = (0.9e1 / 0.10e2)*_hc1[1]*_t16*_t19*_t65 + (0.9e1 / 0.10e2)*_hc1[1]*_t29*_t31*_t44*_t67 + (0.9e1 / 0.10e2)*_hc1[5]*_t19*_t29*_t31*_t44 + (0.9e1 / 0.20e2)*_hc1[9]*_t16*_t19*_t9 + 0.6e1*_t1*_t12*_t16*_t32*_t62 + _t1*_t19*_t29*_t31*_t65 + _t1*_t31*_t40*_t42*_t44*_t67 - 0.9e1 / 0.5e1*_t19*_t73 - _t25*_t72 - _t25*_t75 - 0.2e1*_t36*_t76 - _t38*_t77 - 0.27e2 / 0.5e1*_t44*_t57 - _t52*_t60 - _t53*_t74 - 0.9e1 / 0.10e2*_t57*_t67;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (0.2e1 / 0.3e1)*_hc0[3] - _hc1[5]*_hc1[9]*_t78 + _t24*_t81 + _t44*_t72 + _t49*_t80 + _t50*_t65 + _t58*_t70 + _t77*_t83;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = (0.9e1 / 0.20e2)*_hc1[1]*_t16*_t44*_t80 + (0.9e1 / 0.10e2)*_hc1[1]*_t16*_t65*_t67 + (0.9e1 / 0.20e2)*_hc1[1]*_t29*_t44*_t67*_t83 + (0.27e2 / 0.20e2)*_hc1[5]*_t16*_t19*_t65 + (0.27e2 / 0.20e2)*_hc1[5]*_t29*_t31*_t44*_t67 + (0.27e2 / 0.20e2)*_hc1[9]*_t16*_t19*_t44 + _t1*_t29*_t31*_t44*_t80 + 0.2e1*_t1*_t29*_t31*_t65*_t67 + _t1*_t40*_t42*_t44*_t67*_t83 - 0.81e2 / 0.20e2*_t14*_t84 - _t19*_t27*_t84 - _t24*_t67*_t74 - _t44*_t52*_t86 - 0.5e1*_t52*_t77 - _t54*_t74 - _t55*_t73 - 0.27e2 / 0.20e2*_t63*_t67*_t71 - 0.6e1*_t65*_t69 - _t69*_t80 - _t76*_t85;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.2e1 / 0.3e1)*_hc0[4] + (0.9e1 / 0.5e1)*_hc1[5]*_t29*_t89 - ((_hc1[9]) * (_hc1[9]))*_t78 + (0.27e2 / 0.10e2)*_hc1[9]*_t16*_t70 + _t1*_t40*_t89*(-_t3*_t91 - _t8*_t91) - _t17*_t67*_t87 - _t49*_t87 + (0.18e2 / 0.5e1)*_t56*_t81 + (0.9e1 / 0.5e1)*_t56*_t88 - 0.27e2 / 0.5e1*_t63*_t68 + (0.27e2 / 0.10e2)*_t65*_t68 + _t75*_t80 + _t77*(-_t3*_t90 - 0.5e1*_t63 - _t8*_t90) + _t81*_t86 + 0.2e1*_t85*_t88;
  out[14] = d4f_dx4;
#endif
}

static inline void tpss_fxnum(const xc_func_type *p, double x, double t, double *out) {
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

  double _hc0[15];
  tpss_qb(p, x, t, _hc0);
  double _hc1[15];
  tpss_z(p, x, t, _hc1);
  double _hc2[5];
  tpss_ff(p, _hc1[0], _hc2);
  double _hc3[5];
  mgga_p(p, x, _hc3);
  double _hc4[15];
  tpss_kappa(p, 0, 0, _hc4);
  const double _t1 = params->e*params->mu;
  const double _t2 = ((_hc1[0]) * (_hc1[0]));
  const double _t3 = sqrt(params->e);
  const double _t4 = ((_hc3[0]) * (_hc3[0]));
  const double _t5 = (0.1e1 / ((_hc4[0])));
  const double _t6 = (0.9e1 / 0.50e2)*_t2 + (0.1e1 / 0.2e1)*_t4;
  const double _t7 = sqrt(_t6);
  const double _t8 = (0.73e2 / 0.405e3)*_t7;
  const double _t9 = _t2 + 0.1e1;
  const double _t10 = (0.1e1 / (_t9 * _t9));
  const double _t11 = pow(_hc1[0], _hc2[0]);
  const double _t12 = _t11*params->c;
  const double _t13 = _t10*_t12;
  const double _t14 = _t13 + 0.10e2 / 0.81e2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.292e3 / 0.2025e4)*_hc0[0];
  const double _t16 = (0.8e1 / 0.45e2)*_t3;
  const double _t17 = _hc1[0]*_t16;
  const double _t18 = _hc1[0]*_hc1[1];
  const double _t19 = (0.1e1 / (_t7));
  const double _t20 = (0.73e2 / 0.2250e4)*_hc0[0];
  const double _t21 = _t19*_t20;
  const double _t22 = _t12/(_t9 * _t9 * _t9);
  const double _t23 = 0.4e1*_t22;
  const double _t24 = _t18*_t23;
  const double _t25 = _hc2[1]*log(_hc1[0]);
  const double _t26 = (0.1e1 / ((_hc1[0])));
  const double _t27 = _hc2[0]*_t26;
  const double _t28 = _hc1[1]*_t25 + _hc1[1]*_t27;
  const double _t29 = _t10*_t11*_t28*params->c - _t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = ((_hc1[1]) * (_hc1[1]));
  const double _t31 = _hc1[0]*_hc1[2];
  const double _t32 = _hc0[1]*_t19;
  const double _t33 = (0.73e2 / 0.1125e4)*_t18;
  const double _t34 = _t19*_t30;
  const double _t35 = pow(_t6, -0.3e1 / 0.2e1);
  const double _t36 = _hc0[0]*_t35;
  const double _t37 = _t2*_t30;
  const double _t38 = (0.73e2 / 0.12500e5)*_t37;
  const double _t39 = _t23*_t31;
  const double _t40 = 0.4e1*_t30;
  const double _t41 = _t22*_t40;
  const double _t42 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t43 = _t12*_t42;
  const double _t44 = 0.24e2*_t43;
  const double _t45 = (_t28 * _t28);
  const double _t46 = _t13*_t45;
  const double _t47 = 0.8e1*_t22;
  const double _t48 = _t18*_t47;
  const double _t49 = _t28*_t48;
  const double _t50 = _hc1[2]*_t25;
  const double _t51 = _hc1[2]*_t27;
  const double _t52 = (0.1e1 / (_t2));
  const double _t53 = _hc2[0]*_t52;
  const double _t54 = _t30*_t53;
  const double _t55 = _hc2[1]*_t26;
  const double _t56 = 0.2e1*_t30;
  const double _t57 = _t50 + _t51 - _t54 + _t55*_t56;
  const double _t58 = _t13*_t57;
  const double _t59 = _t37*_t44 - _t39 - _t41 + _t46 - _t49 + _t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = (0.292e3 / 0.675e3)*_hc0[1];
  const double _t61 = (0.8e1 / 0.15e2)*_t3;
  const double _t62 = _hc1[1]*_t61;
  const double _t63 = _hc1[0]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = _hc0[0]*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = (0.73e2 / 0.750e3)*_t64;
  const double _t66 = _hc1[1]*_hc1[2];
  const double _t67 = (0.73e2 / 0.750e3)*_t31;
  const double _t68 = _hc0[2]*_t19;
  const double _t69 = (0.73e2 / 0.750e3)*_t18;
  const double _t70 = (0.73e2 / 0.750e3)*_t34;
  const double _t71 = (0.219e3 / 0.12500e5)*_t36;
  const double _t72 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t73 = _hc1[0]*_t72;
  const double _t74 = _t2*_t71;
  const double _t75 = pow(_t6, -0.5e1 / 0.2e1);
  const double _t76 = _hc0[0]*_t75;
  const double _t77 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t78 = _t72*_t77;
  const double _t79 = (0.1971e4 / 0.625000e6)*_t78;
  const double _t80 = _hc0[1]*_t35;
  const double _t81 = (0.219e3 / 0.12500e5)*_t37;
  const double _t82 = _t23*_t63;
  const double _t83 = 0.12e2*_t22;
  const double _t84 = _t66*_t83;
  const double _t85 = _t12/pow(_t9, 0.5e1);
  const double _t86 = 0.192e3*_t85;
  const double _t87 = _t78*_t86;
  const double _t88 = (_t28 * _t28 * _t28);
  const double _t89 = _t31*_t83;
  const double _t90 = _t28*_t89;
  const double _t91 = _t30*_t83;
  const double _t92 = _t28*_t91;
  const double _t93 = _t18*_t83;
  const double _t94 = _t45*_t93;
  const double _t95 = _t57*_t93;
  const double _t96 = _t30*_t55;
  const double _t97 = 0.2e1*_t50 + 0.2e1*_t51 - 0.2e1*_t54 + 0.4e1*_t96;
  const double _t98 = _hc1[3]*_t25;
  const double _t99 = _hc1[3]*_t27;
  const double _t100 = 0.3e1*_t53;
  const double _t101 = 0.6e1*_t55;
  const double _t102 = (0.1e1 / (_t77));
  const double _t103 = _hc2[0]*_t102;
  const double _t104 = _t103*_t72;
  const double _t105 = _hc2[1]*_t52;
  const double _t106 = _t105*_t72;
  const double _t107 = -_t100*_t66 + _t101*_t66 + 0.2e1*_t104 - 0.3e1*_t106 + _t98 + _t99;
  const double _t108 = 0.72e2*_hc1[0]*_t11*_t42*_t72*params->c + 0.72e2*_hc1[1]*_hc1[2]*_t11*_t2*_t42*params->c + _t10*_t107*_t11*params->c + _t10*_t11*_t28*_t57*params->c + _t10*_t11*_t28*_t97*params->c + _t10*_t11*_t88*params->c + 0.72e2*_t11*_t2*_t28*_t30*_t42*params->c - _t82 - _t84 - _t87 - _t90 - _t92 - _t94 - _t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _hc1[1]*_hc1[3];
  const double _t110 = ((_hc1[2]) * (_hc1[2]));
  const double _t111 = _hc1[0]*_hc1[4];
  const double _t112 = (0.73e2 / 0.375e3)*_hc0[2];
  const double _t113 = _hc0[3]*_t19;
  const double _t114 = (0.146e3 / 0.1125e4)*_t18;
  const double _t115 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t116 = (0.219e3 / 0.3125e4)*_t80;
  const double _t117 = _t30*_t31;
  const double _t118 = _t109*_t2;
  const double _t119 = _t2*_t66;
  const double _t120 = _t115*_t2;
  const double _t121 = (0.5913e4 / 0.312500e6)*_t76;
  const double _t122 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t123 = _t115*_t122;
  const double _t124 = pow(_t6, -0.7e1 / 0.2e1);
  const double _t125 = _hc0[0]*_t124;
  const double _t126 = _hc0[1]*_t75;
  const double _t127 = _hc0[2]*_t35;
  const double _t128 = (0.219e3 / 0.6250e4)*_t37;
  const double _t129 = _hc1[2]*_t30;
  const double _t130 = _t129*_t77;
  const double _t131 = 0.16e2*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = 0.72e2*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t133 = 0.432e3*_t43;
  const double _t134 = 0.1152e4*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t135 = _t132*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t136 = pow(_t9, -0.6e1);
  const double _t137 = 0.1920e4*_t12*_t136;
  const double _t138 = _t131*_t28;
  const double _t139 = 0.48e2*_t22;
  const double _t140 = _t131*_t18;
  const double _t141 = 0.288e3*_t43;
  const double _t142 = _t141*_t28;
  const double _t143 = 0.24e2*_t22;
  const double _t144 = _t143*_t31;
  const double _t145 = _t143*_t30;
  const double _t146 = 0.768e3*_t85;
  const double _t147 = 0.144e3*_t37*_t43;
  const double _t148 = _t140*_t28;
  const double _t149 = _t13*_t28;
  const double _t150 = 0.6e1*_t53;
  const double _t151 = 0.12e2*_t55;
  const double _t152 = 0.4e1*_t53;
  const double _t153 = 0.8e1*_t55;
  const double _t154 = 0.6e1*_hc2[0]/_t122;
  const double _t155 = 0.8e1*_hc2[1]*_t102;
  const double _t156 = 0.12e2*_t103;
  const double _t157 = 0.18e2*_t105;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t158 = _hc1[0]*_hc1[5];
  const double _t159 = (0.200e3 / 0.6561e4)*_t5;
  const double _t160 = _hc3[0]*_hc3[1];
  const double _t161 = 0.3e1*_hc3[1];
  const double _t162 = _t1*_t4;
  const double _t163 = (0.9e1 / 0.50e2)*_hc1[0];
  const double _t164 = (0.1e1 / 0.2e1)*_hc3[0];
  const double _t165 = _hc1[5]*_t163 + _hc3[1]*_t164;
  const double _t166 = (0.73e2 / 0.405e3)*_t64;
  const double _t167 = _t158*_t23;
  const double _t168 = _hc1[5]*_t25 + _hc1[5]*_t27;
  const double _t169 = _t10*_t11*_t168*params->c - _t167;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t170 = (0.292e3 / 0.2025e4)*_hc0[5];
  const double _t171 = _hc1[1]*_hc1[5];
  const double _t172 = _hc0[5]*_t19;
  const double _t173 = (0.73e2 / 0.2250e4)*_t172;
  const double _t174 = (0.9e1 / 0.50e2)*_hc1[5];
  const double _t175 = _hc1[1]*_t174 + _hc1[6]*_t163;
  const double _t176 = (0.73e2 / 0.405e3)*_t165;
  const double _t177 = _t20*_t35;
  const double _t178 = _t165*_t177;
  const double _t179 = _hc1[0]*_t23;
  const double _t180 = _t168*_t24;
  const double _t181 = _t167*_t28;
  const double _t182 = _hc1[6]*_t25;
  const double _t183 = _hc1[6]*_t27;
  const double _t184 = _t171*_t53;
  const double _t185 = 0.2e1*_t55;
  const double _t186 = _t171*_t185 + _t182 + _t183 - _t184;
  const double _t187 = 0.24e2*_hc1[1]*_hc1[5]*_t11*_t2*_t42*params->c - _hc1[6]*_t179 + _t10*_t11*_t168*_t28*params->c + _t10*_t11*_t186*params->c - _t171*_t23 - _t180 - _t181;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = (0.584e3 / 0.2025e4)*_hc0[6];
  const double _t189 = (0.16e2 / 0.45e2)*_t3;
  const double _t190 = _hc1[6]*_t189;
  const double _t191 = _hc1[2]*_hc1[5];
  const double _t192 = _hc0[6]*_t19;
  const double _t193 = (0.73e2 / 0.2250e4)*_t34;
  const double _t194 = _hc0[5]*_t35;
  const double _t195 = (0.146e3 / 0.405e3)*_t175;
  const double _t196 = _t175*_t36;
  const double _t197 = _t165*_t80;
  const double _t198 = _t165*_t30;
  const double _t199 = (0.9e1 / 0.25e2)*_hc1[6];
  const double _t200 = _hc1[1]*_t199 + _hc1[2]*_t174 + _hc1[7]*_t163;
  const double _t201 = _t165*_t76;
  const double _t202 = _hc1[1]*_hc1[6];
  const double _t203 = _t77*_t86;
  const double _t204 = _t203*_t30;
  const double _t205 = _t28*_t47;
  const double _t206 = _hc1[0]*_hc1[6];
  const double _t207 = _hc1[7]*_t25;
  const double _t208 = _hc1[7]*_t27;
  const double _t209 = 0.2e1*_t53;
  const double _t210 = _t191*_t53;
  const double _t211 = 0.4e1*_t55;
  const double _t212 = _t103*_t56;
  const double _t213 = _t105*_t30;
  const double _t214 = 0.3e1*_t213;
  const double _t215 = _hc1[5]*_t212 - _hc1[5]*_t214 + _t185*_t191 - _t202*_t209 + _t202*_t211 + _t207 + _t208 - _t210;
  const double _t216 = 0.72e2*_hc1[0]*_hc1[5]*_t11*_t30*_t42*params->c + 0.48e2*_hc1[1]*_hc1[5]*_t11*_t2*_t28*_t42*params->c + 0.48e2*_hc1[1]*_hc1[6]*_t11*_t2*_t42*params->c + 0.24e2*_hc1[2]*_hc1[5]*_t11*_t2*_t42*params->c - _hc1[5]*_t204 - _hc1[7]*_t179 + _t10*_t11*_t168*_t45*params->c + _t10*_t11*_t168*_t57*params->c + 0.2e1*_t10*_t11*_t186*_t28*params->c + _t10*_t11*_t215*params->c + 0.24e2*_t11*_t168*_t2*_t30*_t42*params->c - _t167*_t45 - _t167*_t57 - _t168*_t39 - _t168*_t41 - _t168*_t49 - _t171*_t205 - _t186*_t48 - _t191*_t23 - _t202*_t47 - _t205*_t206;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t217 = _hc1[3]*_hc1[5];
  const double _t218 = (0.73e2 / 0.750e3)*_t66;
  const double _t219 = _hc0[7]*_t19;
  const double _t220 = (0.219e3 / 0.12500e5)*_t194;
  const double _t221 = _hc0[5]*_t75;
  const double _t222 = _hc0[6]*_t35;
  const double _t223 = (0.73e2 / 0.135e3)*_t175;
  const double _t224 = (0.73e2 / 0.375e3)*_t18;
  const double _t225 = (0.73e2 / 0.750e3)*_t198;
  const double _t226 = (0.657e3 / 0.12500e5)*_t201;
  const double _t227 = _t200*_t36;
  const double _t228 = (0.657e3 / 0.12500e5)*_t37;
  const double _t229 = _t175*_t76;
  const double _t230 = _t125*_t165;
  const double _t231 = _t126*_t165;
  const double _t232 = (0.27e2 / 0.50e2)*_hc1[1];
  const double _t233 = (0.27e2 / 0.50e2)*_hc1[6];
  const double _t234 = _hc1[1]*_hc1[7];
  const double _t235 = _hc1[2]*_hc1[6];
  const double _t236 = _hc1[2]*_t171;
  const double _t237 = _t77*_t85;
  const double _t238 = 0.576e3*_t237;
  const double _t239 = _hc1[5]*_t72;
  const double _t240 = _t134*_t2;
  const double _t241 = _hc1[6]*_t30;
  const double _t242 = _t28*_t83;
  const double _t243 = _hc1[0]*_hc1[7];
  const double _t244 = _t143*_t28;
  const double _t245 = _t206*_t83;
  const double _t246 = _t171*_t83;
  const double _t247 = 0.6e1*_t103;
  const double _t248 = 0.9e1*_t105;
  const double _t249 = 0.9e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t250 = _hc1[0]*_hc1[9];
  const double _t251 = _hc3[0]*_hc3[2];
  const double _t252 = ((_hc1[5]) * (_hc1[5]));
  const double _t253 = ((_hc3[1]) * (_hc3[1]));
  const double _t254 = 0.6e1*_t1;
  const double _t255 = 0.3e1*_hc3[2];
  const double _t256 = (0.146e3 / 0.405e3)*_t165;
  const double _t257 = -_t165;
  const double _t258 = _t176*_t36;
  const double _t259 = _hc1[9]*_t163 + _hc3[2]*_t164 + (0.9e1 / 0.50e2)*_t252 + (0.1e1 / 0.2e1)*_t253;
  const double _t260 = 0.2e1*_hc3[1];
  const double _t261 = _t23*_t250;
  const double _t262 = 0.4e1*_t252;
  const double _t263 = _t22*_t262;
  const double _t264 = (_t168 * _t168);
  const double _t265 = _t13*_t264;
  const double _t266 = _t158*_t47;
  const double _t267 = _t168*_t266;
  const double _t268 = _hc1[9]*_t25;
  const double _t269 = _hc1[9]*_t27;
  const double _t270 = _t252*_t53;
  const double _t271 = _t252*_t55;
  const double _t272 = _t268 + _t269 - _t270 + 0.2e1*_t271;
  const double _t273 = _t13*_t272;
  const double _t274 = _t2*_t252*_t44 - _t261 - _t263 + _t265 - _t267 + _t273;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t275 = (0.292e3 / 0.2025e4)*_hc0[9];
  const double _t276 = _hc1[1]*_hc1[9];
  const double _t277 = _hc0[9]*_t19;
  const double _t278 = (0.73e2 / 0.2250e4)*_t277;
  const double _t279 = (0.9e1 / 0.50e2)*_hc1[9];
  const double _t280 = _hc1[1]*_t279 + _hc1[10]*_t163 + _hc1[5]*_t199;
  const double _t281 = (0.73e2 / 0.405e3)*_t257;
  const double _t282 = -_t175;
  const double _t283 = _t257*_t80;
  const double _t284 = (0.73e2 / 0.405e3)*_t259;
  const double _t285 = _t201*_t257;
  const double _t286 = _t177*_t259;
  const double _t287 = _hc1[5]*_hc1[6];
  const double _t288 = _hc1[1]*_t252;
  const double _t289 = _t168*_t47;
  const double _t290 = _t171*_t211 + 0.2e1*_t182 + 0.2e1*_t183 - 0.2e1*_t184;
  const double _t291 = _hc1[10]*_t25;
  const double _t292 = _hc1[10]*_t27;
  const double _t293 = _t276*_t53;
  const double _t294 = 0.2e1*_t103;
  const double _t295 = 0.3e1*_t105;
  const double _t296 = _t185*_t276 - _t209*_t287 + _t211*_t287 + _t288*_t294 - _t288*_t295 + _t291 + _t292 - _t293;
  const double _t297 = 0.72e2*_hc1[0]*_hc1[1]*_t11*_t252*_t42*params->c + 0.48e2*_hc1[1]*_hc1[5]*_t11*_t168*_t2*_t42*params->c + 0.24e2*_hc1[1]*_hc1[9]*_t11*_t2*_t42*params->c - _hc1[10]*_t179 + 0.48e2*_hc1[5]*_hc1[6]*_t11*_t2*_t42*params->c + _t10*_t11*_t168*_t290*params->c + _t10*_t11*_t264*_t28*params->c + _t10*_t11*_t272*_t28*params->c + _t10*_t11*_t296*params->c + 0.24e2*_t11*_t2*_t252*_t28*_t42*params->c - _t158*_t168*_t205 - _t171*_t289 - _t186*_t266 - _t203*_t288 - _t206*_t289 - _t23*_t276 - _t24*_t264 - _t24*_t272 - _t261*_t28 - _t263*_t28 - _t287*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t298 = _hc1[1]*_hc1[10];
  const double _t299 = _hc1[2]*_hc1[9];
  const double _t300 = _hc1[5]*_hc1[7];
  const double _t301 = ((_hc1[6]) * (_hc1[6]));
  const double _t302 = _hc0[10]*_t19;
  const double _t303 = _hc0[9]*_t35;
  const double _t304 = (0.73e2 / 0.1125e4)*_t194;
  const double _t305 = (0.146e3 / 0.405e3)*_t280;
  const double _t306 = _t282*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t307 = _t176*_t257;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t308 = _t224*_t257;
  const double _t309 = _t257*_t76;
  const double _t310 = _hc1[6]*_t171;
  const double _t311 = _t146*_t77;
  const double _t312 = _hc1[2]*_t252;
  const double _t313 = _hc1[0]*_hc1[10];
  const double _t314 = 0.384e3*_t237;
  const double _t315 = _t138*_t168;
  const double _t316 = _t131*_t186;
  const double _t317 = _t168*_t290;
  const double _t318 = _t252*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t319 = _hc3[0]*_t159;
  const double _t320 = (0.200e3 / 0.2187e4)*_t5;
  const double _t321 = 0.18e2*_t1;
  const double _t322 = 0.3e1*_t162;
  const double _t323 = (0.73e2 / 0.135e3)*_t165;
  const double _t324 = (0.27e2 / 0.50e2)*_hc1[5];
  const double _t325 = (0.3e1 / 0.2e1)*_hc3[1];
  const double _t326 = _hc1[9]*_t324 + _hc3[2]*_t325 + _hc3[3]*_t164;
  const double _t327 = _t194*_t323;
  const double _t328 = (0.73e2 / 0.135e3)*_t172;
  const double _t329 = -_hc1[0]*_t324 - _hc3[0]*_t325;
  const double _t330 = _t329*_t76;
  const double _t331 = _t257*_t36;
  const double _t332 = (0.146e3 / 0.405e3)*_t259;
  const double _t333 = -_t259;
  const double _t334 = _hc1[5]*_hc1[9];
  const double _t335 = _t334*_t83;
  const double _t336 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t337 = _hc1[0]*_t336;
  const double _t338 = _t203*_t336;
  const double _t339 = (_t168 * _t168 * _t168);
  const double _t340 = _t168*_t83;
  const double _t341 = _t252*_t83;
  const double _t342 = _t168*_t341;
  const double _t343 = _t158*_t83;
  const double _t344 = _t103*_t336;
  const double _t345 = _t105*_t336;
  const double _t346 = -_t100*_t334 + _t101*_t334 + 0.2e1*_t344 - 0.3e1*_t345;
  const double _t347 = _t13*_t168;
  const double _t348 = 0.2e1*_t268 + 0.2e1*_t269 - 0.2e1*_t270 + 0.4e1*_t271;
  const double _t349 = _t13*_t339 + _t13*_t346 + _t132*_t337 + _t135*_t168*_t252 + _t135*_t334 - _t250*_t340 - _t264*_t343 - _t272*_t343 + _t272*_t347 - _t335 - _t338 - _t342 + _t347*_t348;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t350 = _hc0[12]*_t19;
  const double _t351 = _t194*_t257;
  const double _t352 = (0.73e2 / 0.135e3)*_t259;
  const double _t353 = _t307*_t76;
  const double _t354 = _t307*_t329;
  const double _t355 = _hc1[10]*_hc1[5];
  const double _t356 = _hc1[6]*_hc1[9];
  const double _t357 = _hc1[9]*_t171;
  const double _t358 = _hc1[1]*_t336;
  const double _t359 = _hc1[6]*_t252;
  const double _t360 = _t158*_t242;
  const double _t361 = ((_hc1[9]) * (_hc1[9]));
  const double _t362 = ((_hc3[2]) * (_hc3[2]));
  const double _t363 = (0.292e3 / 0.405e3)*_t165;
  const double _t364 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t365 = _hc1[9]*_t252;
  const double _t366 = _t168*_t334;
  const double _t367 = _t131*_t158;
  const double _t368 = _t143*_t250;
  const double _t369 = _t143*_t252;
  const double _t370 = _t2*_t43;
  const double _t371 = 0.144e3*_t252*_t370;
  const double _t372 = _t168*_t367;
#endif

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - _hc0[0]*_t8 + ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*_t1 + _hc3[0]*_t14 + (0.4e1 / 0.45e2)*_t2*_t3 + (0.100e3 / 0.6561e4)*_t4*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t15 - _hc0[1]*_t8 + _hc1[1]*_t17 + _hc3[0]*_t29 - _t18*_t21;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.292e3 / 0.2025e4)*((_hc0[1]) * (_hc0[1])) + _hc0[2]*_t15 - _hc0[2]*_t8 + _hc1[2]*_t17 + _hc3[0]*_t59 + _t16*_t30 - _t20*_t34 - _t21*_t31 - _t32*_t33 + _t36*_t38;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[1]*_t70 + _hc0[2]*_t60 + _hc0[3]*_t15 - _hc0[3]*_t8 + _hc1[2]*_t62 + _hc1[3]*_t17 + _hc3[0]*_t108 - _t21*_t63 - _t32*_t67 - _t65*_t66 + _t66*_t74 - _t68*_t69 + _t71*_t73 - _t76*_t79 + _t80*_t81;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (0.1168e4 / 0.2025e4)*_hc0[1]*_hc0[3] + (0.292e3 / 0.675e3)*((_hc0[2]) * (_hc0[2])) + _hc0[4]*_t15 - _hc0[4]*_t8 + _hc1[4]*_t17 + _hc3[0]*(-_t107*_t140 + 0.2e1*_t107*_t149 - _t109*_t131 + _t110*_t135 - _t110*_t83 - _t111*_t23 + _t115*_t132 + _t117*_t133 + 0.96e2*_t118*_t43 + _t119*_t142 - _t120*_t134 + _t123*_t137 + _t13*(_t28 * _t28 * _t28 * _t28) + _t13*(_t57 * _t57) + _t13*(_hc1[4]*_t25 + _hc1[4]*_t27 - _t100*_t110 + _t101*_t110 - _t109*_t152 + _t109*_t153 - _t115*_t154 + _t115*_t155 + _t129*_t156 - _t129*_t157) - _t130*_t134 - _t138*_t63 - _t139*_t28*_t66 - _t140*_t88 + _t142*_t73 - _t144*_t45 - _t144*_t57 - _t145*_t45 - _t145*_t57 - _t146*_t28*_t78 + _t147*_t45 + _t147*_t57 - _t148*_t57 - _t148*_t97 + _t149*(0.4e1*_t104 - 0.6e1*_t106 - _t150*_t66 + _t151*_t66 + 0.2e1*_t98 + 0.2e1*_t99) + _t46*_t57 + _t46*_t97 + _t46*(0.3e1*_t50 + 0.3e1*_t51 - 0.3e1*_t54 + 0.6e1*_t96) + _t58*_t97) + (0.32e2 / 0.45e2)*_t109*_t3 - 0.146e3 / 0.1125e4*_t109*_t64 + _t110*_t61 - _t110*_t65 + _t110*_t74 - _t111*_t21 - _t112*_t19*_t31 - _t112*_t34 - _t113*_t114 + _t115*_t71 + _t116*_t119 + _t116*_t73 + (0.657e3 / 0.6250e4)*_t117*_t36 + (0.73e2 / 0.3125e4)*_t118*_t36 - _t120*_t121 - _t121*_t130 + (0.17739e5 / 0.6250000e7)*_t123*_t125 - 0.1971e4 / 0.156250e6*_t126*_t78 + _t127*_t128 - 0.146e3 / 0.1125e4*_t32*_t63 - 0.146e3 / 0.375e3*_t32*_t66;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[5]*_t15 - _hc0[5]*_t8 + _hc3[0]*_t169 + _hc3[1]*_t14 + _t158*_t16 + _t159*_t160 + _t161*_t162 - _t165*_t166;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[1]*_t170 + _hc0[6]*_t15 - _hc0[6]*_t8 + _hc1[6]*_t17 + _hc3[0]*_t187 + _hc3[1]*_t29 + _t16*_t171 - _t166*_t175 - _t173*_t18 - _t176*_t32 + _t178*_t18;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc0[1]*_t188 + _hc0[2]*_t170 - _hc0[5]*_t193 + _hc0[7]*_t15 - _hc0[7]*_t8 + _hc1[1]*_t190 + _hc1[7]*_t17 + _hc3[0]*_t216 + _hc3[1]*_t59 + _t16*_t191 - _t166*_t200 - _t173*_t31 - _t176*_t68 + _t177*_t198 + _t178*_t31 - _t192*_t33 + _t194*_t38 - _t195*_t32 + _t196*_t33 + _t197*_t33 - _t201*_t81;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = (0.292e3 / 0.675e3)*_hc0[2]*_hc0[6] + _hc0[3]*_t170 - _hc0[6]*_t70 + _hc0[7]*_t60 + _hc0[8]*_t15 - _hc0[8]*_t8 + _hc1[2]*_hc1[6]*_t61 + _hc1[7]*_t62 + _hc1[8]*_t17 + _hc3[0]*(0.216e3*_hc1[0]*_hc1[1]*_hc1[2]*_hc1[5]*_t11*_t42*params->c + 0.216e3*_hc1[0]*_hc1[5]*_t11*_t28*_t30*_t42*params->c + 0.216e3*_hc1[0]*_hc1[6]*_t11*_t30*_t42*params->c + 0.72e2*_hc1[0]*_t11*_t168*_t42*_t72*params->c + 0.72e2*_hc1[1]*_hc1[2]*_t11*_t168*_t2*_t42*params->c + 0.72e2*_hc1[1]*_hc1[5]*_t11*_t2*_t42*_t45*params->c + 0.72e2*_hc1[1]*_hc1[5]*_t11*_t2*_t42*_t57*params->c + 0.144e3*_hc1[1]*_hc1[6]*_t11*_t2*_t28*_t42*params->c + 0.72e2*_hc1[1]*_hc1[7]*_t11*_t2*_t42*params->c + 0.72e2*_hc1[2]*_hc1[5]*_t11*_t2*_t28*_t42*params->c + 0.72e2*_hc1[2]*_hc1[6]*_t11*_t2*_t42*params->c + 0.24e2*_hc1[3]*_hc1[5]*_t11*_t2*_t42*params->c + 0.1920e4*_hc1[5]*_t11*_t122*_t136*_t72*params->c + 0.72e2*_hc1[5]*_t11*_t42*_t72*params->c - _hc1[5]*_t238*_t28*_t30 - _hc1[8]*_t179 + _t10*_t107*_t11*_t168*params->c + _t10*_t11*_t168*_t28*_t57*params->c + _t10*_t11*_t168*_t28*_t97*params->c + _t10*_t11*_t168*_t88*params->c + 0.3e1*_t10*_t11*_t186*_t45*params->c + 0.3e1*_t10*_t11*_t186*_t57*params->c + 0.3e1*_t10*_t11*_t215*_t28*params->c + _t10*_t11*params->c*(_hc1[8]*_t25 + _hc1[8]*_t27 - _t100*_t234 - _t100*_t235 + _t101*_t234 + _t101*_t235 - _t154*_t239 + _t155*_t239 + _t185*_t217 - _t213*_t249 - _t217*_t53 + _t236*_t247 - _t236*_t248 + _t241*_t247) - _t107*_t167 + 0.72e2*_t11*_t168*_t2*_t28*_t30*_t42*params->c + 0.72e2*_t11*_t186*_t2*_t30*_t42*params->c - _t167*_t88 - _t168*_t82 - _t168*_t84 - _t168*_t87 - _t168*_t90 - _t168*_t92 - _t168*_t94 - _t168*_t95 - _t18*_t186*_t244 - _t181*_t57 - _t181*_t97 - _t186*_t89 - _t186*_t91 - _t191*_t242 - _t202*_t244 - _t215*_t93 - _t217*_t23 - _t234*_t83 - _t235*_t83 - _t236*_t238 - _t238*_t241 - _t239*_t240 - _t242*_t243 - _t245*_t45 - _t245*_t57 - _t246*_t45 - _t246*_t57) + _hc3[1]*_t108 - _t113*_t176 + _t119*_t220 - _t119*_t226 + _t127*_t165*_t69 + _t16*_t217 + _t165*_t218*_t36 - _t166*(_hc1[2]*_t233 + _hc1[3]*_t174 + _hc1[7]*_t232 + _hc1[8]*_t163) - _t172*_t218 - _t173*_t63 + _t175*_t224*_t80 + _t178*_t63 - _t192*_t67 + (0.73e2 / 0.750e3)*_t196*_t30 + _t196*_t67 + _t197*_t67 - 0.73e2 / 0.135e3*_t200*_t32 - _t219*_t69 + _t220*_t73 - _t221*_t79 + _t222*_t81 - _t223*_t68 + _t225*_t80 - _t226*_t73 + _t227*_t69 - _t228*_t229 - _t228*_t231 + (0.1971e4 / 0.125000e6)*_t230*_t78;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.292e3 / 0.2025e4)*((_hc0[5]) * (_hc0[5])) + _hc0[9]*_t15 - _hc0[9]*_t8 + _hc3[0]*_t253*_t254 + _hc3[0]*_t274 + _hc3[2]*_t14 + _t159*_t251 + _t159*_t253 + _t16*_t250 + _t16*_t252 + _t162*_t255 - _t166*_t259 + _t169*_t260 - _t172*_t256 - _t257*_t258;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[1]*_t275 + _hc0[10]*_t15 - _hc0[10]*_t8 + _hc0[5]*_t188 + _hc1[10]*_t17 + _hc1[5]*_t190 + _hc3[0]*_t297 + _hc3[2]*_t29 + _t16*_t276 + _t165*_t194*_t33 - _t166*_t280 - _t172*_t195 - _t176*_t283 - _t18*_t278 + _t18*_t286 + _t187*_t260 - _t192*_t256 - _t196*_t281 - _t258*_t282 - _t284*_t32 + _t285*_t69;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = (0.584e3 / 0.2025e4)*_hc0[1]*_hc0[10] + _hc0[11]*_t15 - _hc0[11]*_t8 + _hc0[2]*_t275 + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[7] + (0.584e3 / 0.2025e4)*((_hc0[6]) * (_hc0[6])) - _hc0[9]*_t193 + _hc1[11]*_t17 + _hc3[0]*(0.288e3*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[6]*_t11*_t42*params->c + 0.144e3*_hc1[0]*_hc1[1]*_t11*_t252*_t28*_t42*params->c + 0.72e2*_hc1[0]*_hc1[2]*_t11*_t252*_t42*params->c + 0.144e3*_hc1[0]*_hc1[5]*_t11*_t168*_t30*_t42*params->c + 0.72e2*_hc1[0]*_hc1[9]*_t11*_t30*_t42*params->c + 0.48e2*_hc1[1]*_hc1[10]*_t11*_t2*_t42*params->c + 0.96e2*_hc1[1]*_hc1[5]*_t11*_t168*_t2*_t28*_t42*params->c + 0.96e2*_hc1[1]*_hc1[5]*_t11*_t186*_t2*_t42*params->c + 0.96e2*_hc1[1]*_hc1[6]*_t11*_t168*_t2*_t42*params->c + 0.48e2*_hc1[1]*_hc1[9]*_t11*_t2*_t28*_t42*params->c - _hc1[11]*_t179 + 0.48e2*_hc1[2]*_hc1[5]*_t11*_t168*_t2*_t42*params->c + 0.24e2*_hc1[2]*_hc1[9]*_t11*_t2*_t42*params->c + 0.96e2*_hc1[5]*_hc1[6]*_t11*_t2*_t28*_t42*params->c + 0.48e2*_hc1[5]*_hc1[7]*_t11*_t2*_t42*params->c - _hc1[5]*_t168*_t30*_t314 - _hc1[9]*_t204 + 0.2e1*_t10*_t11*_t168*_t28*_t290*params->c + _t10*_t11*_t168*params->c*(_hc1[5]*_t103*_t40 - 0.6e1*_hc1[5]*_t213 - _t152*_t202 + _t153*_t202 + _t191*_t211 + 0.2e1*_t207 + 0.2e1*_t208 - 0.2e1*_t210) + _t10*_t11*_t186*_t290*params->c + _t10*_t11*_t264*_t45*params->c + _t10*_t11*_t264*_t57*params->c + _t10*_t11*_t272*_t45*params->c + _t10*_t11*_t272*_t57*params->c + 0.2e1*_t10*_t11*_t28*_t296*params->c + _t10*_t11*params->c*(_hc1[11]*_t25 + _hc1[11]*_t27 + _hc1[9]*_t212 - _hc1[9]*_t214 + 0.8e1*_t103*_t310 - 0.12e2*_t105*_t310 - _t154*_t318 + _t155*_t318 + _t185*_t299 - _t209*_t298 - _t209*_t300 - _t209*_t301 + _t211*_t298 + _t211*_t300 + _t211*_t301 + _t294*_t312 - _t295*_t312 - _t299*_t53) + 0.1920e4*_t11*_t122*_t136*_t252*_t30*params->c + 0.24e2*_t11*_t2*_t252*_t42*_t45*params->c + 0.24e2*_t11*_t2*_t252*_t42*_t57*params->c + 0.24e2*_t11*_t2*_t264*_t30*_t42*params->c + 0.24e2*_t11*_t2*_t272*_t30*_t42*params->c + 0.48e2*_t11*_t2*_t301*_t42*params->c + 0.72e2*_t11*_t252*_t30*_t42*params->c - _t131*_t168*_t202 - _t134*_t252*_t37 - _t138*_t158*_t186 - _t138*_t287 - _t171*_t315 - _t171*_t316 - _t191*_t289 - _t203*_t312 - _t205*_t276 - _t205*_t313 - _t206*_t315 - _t206*_t316 - _t215*_t266 - _t23*_t299 - _t243*_t289 - _t261*_t45 - _t261*_t57 - _t263*_t45 - _t263*_t57 - _t264*_t39 - _t264*_t41 - _t264*_t49 - _t267*_t45 - _t267*_t57 - _t272*_t39 - _t272*_t41 - _t272*_t49 - _t28*_t288*_t314 - _t296*_t48 - _t298*_t47 - _t300*_t47 - _t301*_t47 - _t310*_t311 - _t317*_t48) + _hc3[2]*_t59 + _t114*_t165*_t222 + _t114*_t175*_t194 - _t127*_t307 - _t128*_t165*_t221 + _t16*_t299 + _t165*_t304*_t31 - _t166*(_hc1[11]*_t163 + _hc1[2]*_t279 + (0.9e1 / 0.25e2)*_t298 + (0.9e1 / 0.25e2)*_t300 + (0.9e1 / 0.25e2)*_t301) - 0.146e3 / 0.405e3*_t172*_t200 - 0.292e3 / 0.405e3*_t175*_t192 + _t189*_t298 + _t189*_t300 + _t189*_t301 - _t195*_t283 - _t195*_t306 + _t198*_t304 + _t200*_t258 + _t201*_t224*_t282 + _t216*_t260 - _t219*_t256 + _t225*_t309 - _t227*_t281 + _t229*_t308 - 0.219e3 / 0.2500e4*_t230*_t257*_t37 + _t231*_t308 - _t256*_t282*_t80 + _t259*_t33*_t80 - _t259*_t76*_t81 - _t278*_t31 + _t280*_t33*_t36 - _t284*_t68 + _t285*_t67 + _t286*_t30 + _t286*_t31 - _t302*_t33 + _t303*_t38 - _t305*_t32;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[12]*_t15 - _hc0[12]*_t8 + (0.292e3 / 0.675e3)*_hc0[5]*_hc0[9] + _hc1[5]*_hc1[9]*_t61 + _hc3[0]*_t349 + ((_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t254 + _hc3[1]*_hc3[2]*_t320 + _hc3[1]*_t251*_t321 + _hc3[3]*_t14 + _hc3[3]*_t319 + _hc3[3]*_t322 + _t161*_t274 - _t166*_t326 + _t169*_t255 - _t257*_t327 - _t258*_t333 - _t259*_t328 - _t277*_t323 - _t307*_t330 - _t331*_t332;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[13] + (0.73e2 / 0.450e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t124*_t165*_t257*_t329 + (0.73e2 / 0.750e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t165*_t333*_t75 + (0.73e2 / 0.375e3)*_hc0[0]*_hc1[0]*_hc1[1]*_t257*_t259*_t75 + (0.73e2 / 0.2250e4)*_hc0[0]*_hc1[0]*_hc1[1]*_t326*_t35 + (0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + (0.292e3 / 0.675e3)*_hc0[10]*_hc0[5] - _hc0[13]*_t8 + (0.73e2 / 0.250e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t165*_t257*_t75 + (0.73e2 / 0.750e3)*_hc0[5]*_hc1[0]*_hc1[1]*_t259*_t35 + (0.292e3 / 0.675e3)*_hc0[6]*_hc0[9] + (0.73e2 / 0.750e3)*_hc0[9]*_hc1[0]*_hc1[1]*_t165*_t35 + (0.8e1 / 0.15e2)*_hc1[10]*_hc1[5]*_t3 + (0.8e1 / 0.15e2)*_hc1[6]*_hc1[9]*_t3 + _hc3[0]*(0.216e3*_hc1[0]*_hc1[1]*_hc1[5]*_hc1[9]*_t11*_t42*params->c + 0.216e3*_hc1[0]*_hc1[1]*_t11*_t168*_t252*_t42*params->c + 0.216e3*_hc1[0]*_hc1[6]*_t11*_t252*_t42*params->c + 0.72e2*_hc1[0]*_t11*_t28*_t336*_t42*params->c + 0.72e2*_hc1[1]*_hc1[5]*_t11*_t2*_t264*_t42*params->c + 0.72e2*_hc1[1]*_hc1[5]*_t11*_t2*_t272*_t42*params->c + 0.72e2*_hc1[1]*_hc1[9]*_t11*_t168*_t2*_t42*params->c + 0.1920e4*_hc1[1]*_t11*_t122*_t136*_t336*params->c + 0.72e2*_hc1[1]*_t11*_t336*_t42*params->c + 0.72e2*_hc1[10]*_hc1[5]*_t11*_t2*_t42*params->c + 0.144e3*_hc1[5]*_hc1[6]*_t11*_t168*_t2*_t42*params->c + 0.72e2*_hc1[5]*_hc1[9]*_t11*_t2*_t28*_t42*params->c + 0.72e2*_hc1[6]*_hc1[9]*_t11*_t2*_t42*params->c + _t10*_t11*_t168*_t272*_t28*params->c + _t10*_t11*_t168*_t28*_t348*params->c + _t10*_t11*_t168*_t296*params->c + _t10*_t11*_t168*params->c*(_hc1[1]*_t103*_t262 - 0.6e1*_t105*_t288 - _t152*_t287 + _t153*_t287 + _t211*_t276 + 0.2e1*_t291 + 0.2e1*_t292 - 0.2e1*_t293) + _t10*_t11*_t186*_t272*params->c + _t10*_t11*_t186*_t348*params->c + _t10*_t11*_t264*params->c*(-_t100*_t171 + _t101*_t171 + 0.3e1*_t182 + 0.3e1*_t183) + _t10*_t11*_t28*_t339*params->c + _t10*_t11*_t28*_t346*params->c + _t10*_t11*params->c*(-_t100*_t355 - _t100*_t356 + _t101*_t355 + _t101*_t356 - _t105*_t249*_t252 - _t154*_t358 + _t155*_t358 + _t247*_t357 + _t247*_t359 - _t248*_t357) + 0.72e2*_t11*_t168*_t2*_t252*_t28*_t42*params->c + 0.72e2*_t11*_t186*_t2*_t252*_t42*params->c - _t143*_t168*_t287 - _t168*_t238*_t288 - _t168*_t242*_t250 - _t180*_t272 - _t180*_t348 - _t186*_t250*_t83 - _t186*_t341 - _t238*_t357 - _t238*_t359 - _t24*_t339 - _t24*_t346 - _t240*_t358 - _t245*_t264 - _t245*_t272 - _t246*_t264 - _t246*_t272 - _t264*_t360 - _t272*_t360 - _t276*_t340 - _t28*_t335 - _t28*_t338 - _t28*_t342 - _t296*_t343 - _t313*_t340 - _t317*_t343 - _t355*_t83 - _t356*_t83) + 0.3e1*_hc3[1]*_t297 + 0.3e1*_hc3[2]*_t187 + _hc3[3]*_t29 - _t126*_t354 - _t166*(_hc1[10]*_t324 + _hc1[9]*_t233) - _t176*_t282*_t330 - _t176*_t333*_t80 - 0.73e2 / 0.2250e4*_t18*_t350 - _t192*_t352 - 0.73e2 / 0.405e3*_t196*_t333 - _t222*_t257*_t323 - _t223*_t277 - _t223*_t351 - _t229*_t281*_t329 + _t258*_t280 - _t280*_t328 - _t282*_t327 - _t283*_t332 - _t302*_t323 - _t305*_t331 - _t306*_t332 - 0.73e2 / 0.405e3*_t32*_t326 - _t353*(-_hc1[0]*_t233 - _hc1[5]*_t232);
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] + _hc0[14]*_t15 - _hc0[14]*_t8 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) + _hc3[0]*_t321*_t362 + _hc3[0]*(_t122*_t137*_t364 + _t13*(_t168 * _t168 * _t168 * _t168) + _t13*(_t272 * _t272) + _t13*(-_t100*_t361 + _t101*_t361 - _t154*_t364 + _t155*_t364 + _t156*_t365 - _t157*_t365) + _t132*_t364 + _t133*_t250*_t252 - _t134*_t365*_t77 + _t135*_t361 - _t139*_t366 + _t141*_t168*_t337 - _t168*_t311*_t336 - _t240*_t364 - _t264*_t368 - _t264*_t369 + _t264*_t371 + _t265*_t272 + _t265*_t348 + _t265*(_t101*_t252 + 0.3e1*_t268 + 0.3e1*_t269 - 0.3e1*_t270) - _t272*_t368 - _t272*_t369 + _t272*_t371 - _t272*_t372 + _t273*_t348 - _t339*_t367 + 0.2e1*_t346*_t347 - _t346*_t367 + _t347*(-_t150*_t334 + _t151*_t334 + 0.4e1*_t344 - 0.6e1*_t345) - _t348*_t372 - _t361*_t83 + 0.288e3*_t366*_t370) + (0.800e3 / 0.6561e4)*_hc3[1]*_hc3[3]*_t5 + 0.4e1*_hc3[1]*_t349 + 0.36e2*_hc3[2]*_t1*_t253 + 0.6e1*_hc3[2]*_t274 + 0.24e2*_hc3[3]*_t1*_t160 + 0.4e1*_hc3[3]*_t169 + _hc3[4]*_t14 + _hc3[4]*_t319 + _hc3[4]*_t322 - _t125*_t354*(-0.9e1 / 0.10e2*_t158 - 0.5e1 / 0.2e1*_t160) - 0.146e3 / 0.135e3*_t165*_t257*_t303 - _t166*(_hc3[3]*_t260 + _hc3[4]*_t164 + (0.27e2 / 0.50e2)*_t361 + (0.3e1 / 0.2e1)*_t362) - 0.292e3 / 0.405e3*_t172*_t326 - _t194*_t333*_t363 - _t221*_t257*_t329*_t363 - _t256*_t330*_t333 + _t258*_t326 - 0.146e3 / 0.135e3*_t259*_t277 - 0.584e3 / 0.405e3*_t259*_t351 - _t309*_t329*_t352 + _t320*_t362 - 0.73e2 / 0.135e3*_t326*_t331 - _t333*_t352*_t36 - _t350*_t363 - _t353*(-0.27e2 / 0.50e2*_t250 - 0.3e1 / 0.2e1*_t251 - 0.27e2 / 0.50e2*_t252 - 0.3e1 / 0.2e1*_t253) + _t361*_t61;
  out[14] = d4f_dx4;
#endif
}

static inline void tpss_fxden(const xc_func_type *p, double x, double *out) {
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

  double _hc0[5];
  mgga_p(p, x, _hc0);
  const double _t1 = sqrt(params->e);
  const double _t2 = _hc0[0]*_t1 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.2e1*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = 0.6e1*params->e;
#endif

  const double f = (_t2 * _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t3;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0.2e1*((_hc0[1]) * (_hc0[1]))*params->e + _hc0[2]*_t3;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[1]*_hc0[2]*_t4 + _hc0[3]*_t3;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.8e1*_hc0[1]*_hc0[3]*params->e + ((_hc0[2]) * (_hc0[2]))*_t4 + _hc0[4]*_t3;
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

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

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
  assert(p->params != NULL);
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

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
  assert(p->params != NULL);
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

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
  assert(p->params != NULL);
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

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
  assert(p->params != NULL);
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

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
  assert(p->params != NULL);
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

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
  assert(p->params != NULL);
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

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
  assert(p->params != NULL);
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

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
  assert(p->params != NULL);
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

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
  assert(p->params != NULL);
  const mgga_x_tpss_params *params = (const mgga_x_tpss_params *)(p->params);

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
