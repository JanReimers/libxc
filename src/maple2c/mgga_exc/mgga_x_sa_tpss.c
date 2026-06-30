/*
  Generated from python/mgga_exc/mgga_x_sa_tpss.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_sa_tpss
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

static inline void tpss_kappa(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[15];
  mgga_alpha(p, x, t, _hc0);
  const double _t1 = _hc0[0] + 0.34799999999999998;
  const double _t2 = log(_t1) + 2.4129999999999998;
  const double _t3 = pow(_t2, -0.1e1 / 0.2e1);
  const double _t4 = sqrt(0.5e1);
  const double _t5 = M_PI*_t4;
  const double _t6 = _t3*_t5;
  const double _t7 = _hc0[0] + 0.1e1;
  const double _t8 = sqrt(_t7);
  const double _t9 = (0.2e1 / 0.15e2)*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / 0.15e2)*_hc0[1];
  const double _t11 = (0.1e1 / (_t8));
  const double _t12 = _t11*_t6;
  const double _t13 = _t5*_t8;
  const double _t14 = (0.1e1 / (_t1));
  const double _t15 = pow(_t2, -0.3e1 / 0.2e1);
  const double _t16 = _t14*_t15;
  const double _t17 = _t13*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = ((_hc0[1]) * (_hc0[1]));
  const double _t19 = pow(_t7, -0.3e1 / 0.2e1);
  const double _t20 = _t19*_t6;
  const double _t21 = (0.1e1 / 0.30e2)*_t20;
  const double _t22 = (0.1e1 / (_t1 * _t1));
  const double _t23 = pow(_t2, -0.5e1 / 0.2e1);
  const double _t24 = _t11*_t5;
  const double _t25 = _t16*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t27 = (0.1e1 / 0.20e2)*_t26;
  const double _t28 = pow(_t7, -0.5e1 / 0.2e1);
  const double _t29 = _t28*_t6;
  const double _t30 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t31 = _t26*_t30;
  const double _t32 = pow(_t2, -0.7e1 / 0.2e1);
  const double _t33 = _t13*_t32;
  const double _t34 = (0.1e1 / 0.4e1)*_t33;
  const double _t35 = _t13*_t23;
  const double _t36 = (0.3e1 / 0.10e2)*_t35;
  const double _t37 = _t15*_t5;
  const double _t38 = _t37*_t9;
  const double _t39 = _t23*_t24;
  const double _t40 = (0.3e1 / 0.20e2)*_t22;
  const double _t41 = _t39*_t40;
  const double _t42 = _t15*_t24;
  const double _t43 = (0.1e1 / 0.10e2)*_t22;
  const double _t44 = _t26*_t43;
  const double _t45 = _t19*_t5;
  const double _t46 = _t16*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t48 = (0.1e1 / 0.8e1)*_t6/pow(_t7, 0.7e1 / 0.2e1);
  const double _t49 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t50 = pow(_t2, -0.9e1 / 0.2e1);
  const double _t51 = _t30*_t47;
  const double _t52 = (0.1e1 / 0.2e1)*_t24*_t32;
  const double _t53 = (0.3e1 / 0.5e1)*_t39;
  const double _t54 = (0.4e1 / 0.15e2)*_t42;
  const double _t55 = _t40*_t45;
  const double _t56 = _t23*_t55;
  const double _t57 = _t19*_t37;
  const double _t58 = _t43*_t57;
  const double _t59 = (0.1e1 / 0.10e2)*_t16*_t28*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = (0.1e1 / 0.15e2)*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc0[1]*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = (0.1e1 / 0.20e2)*_t29;
  const double _t63 = _hc0[5]*_t30;
  const double _t64 = _t18*_t63;
  const double _t65 = _t18*_t23;
  const double _t66 = _t13*_t65;
  const double _t67 = _t24*_t65;
  const double _t68 = _t42*_t43;
  const double _t69 = _hc0[5]*_t18;
  const double _t70 = (0.1e1 / 0.20e2)*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = _hc0[5]*_t26;
  const double _t72 = _hc0[5]*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _hc0[1]*_t73;
  const double _t75 = _t13*_t22;
  const double _t76 = _t15*_t75;
  const double _t77 = _hc0[9]*_t10;
  const double _t78 = _t30*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _t18*_t73;
  const double _t80 = _hc0[9]*_t18*_t30;
  const double _t81 = _t30*_t79;
  const double _t82 = _t30*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = (0.1e1 / 0.10e2)*_t20;
  const double _t84 = _hc0[5]*_hc0[9];
  const double _t85 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t86 = (0.1e1 / 0.5e1)*_t84;
  const double _t87 = _t30*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _hc0[1]*_t85;
  const double _t89 = _hc0[1]*_t30*_t84;
  const double _t90 = _t13*_t15;
  const double _t91 = _hc0[1]*_t87;
  const double _t92 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t93 = ((_hc0[9]) * (_hc0[9]));
  const double _t94 = _t30*_t92;
  const double _t95 = _hc0[9]*_t82;
#endif

  const double f = _t6*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t10*_t12 - _t10*_t17;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.1e1 / 0.15e2)*M_PI*_t15*_t18*_t22*_t4*_t8 - _t18*_t21 + (0.1e1 / 0.10e2)*M_PI*_t18*_t22*_t23*_t4*_t8 - 0.1e1 / 0.15e2*_t18*_t25;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t26*_t41 + _t27*_t29 + _t27*_t46 - _t31*_t34 - _t31*_t36 - _t31*_t38 + _t42*_t44;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (0.2e1 / 0.5e1)*M_PI*_t15*_t4*_t47*_t49*_t8 + (0.11e2 / 0.10e2)*M_PI*_t23*_t4*_t47*_t49*_t8 + (0.3e1 / 0.2e1)*M_PI*_t32*_t4*_t47*_t49*_t8 + (0.7e1 / 0.8e1)*M_PI*_t4*_t47*_t49*_t50*_t8 - _t47*_t48 - _t47*_t56 - _t47*_t58 - _t47*_t59 - _t51*_t52 - _t51*_t53 - _t51*_t54;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.15e2)*_hc0[5]*_t12 - _hc0[5]*_t60;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = (0.1e1 / 0.15e2)*M_PI*_hc0[1]*_hc0[5]*_t15*_t22*_t4*_t8 + (0.1e1 / 0.10e2)*M_PI*_hc0[1]*_hc0[5]*_t22*_t23*_t4*_t8 - _hc0[5]*_t10*_t25 - _hc0[5]*_t61;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc0[5]*_t18*_t62 + _hc0[5]*_t40*_t67 - _t34*_t64 - _t38*_t64 - 0.3e1 / 0.10e2*_t63*_t66 + _t68*_t69 + _t69*_t70;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = (0.2e1 / 0.5e1)*M_PI*_hc0[5]*_t15*_t26*_t4*_t49*_t8 + (0.11e2 / 0.10e2)*M_PI*_hc0[5]*_t23*_t26*_t4*_t49*_t8 + (0.3e1 / 0.2e1)*M_PI*_hc0[5]*_t26*_t32*_t4*_t49*_t8 + (0.7e1 / 0.8e1)*M_PI*_hc0[5]*_t26*_t4*_t49*_t50*_t8 - _hc0[5]*_t44*_t57 - _t48*_t71 - _t52*_t72 - _t53*_t72 - _t54*_t72 - _t56*_t71 - _t59*_t71;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.1e1 / 0.15e2)*M_PI*_hc0[9]*_t11*_t3*_t4 - _hc0[9]*_t60 + (0.1e1 / 0.15e2)*M_PI*_t15*_t22*_t4*_t73*_t8 - _t21*_t73 + (0.1e1 / 0.10e2)*M_PI*_t22*_t23*_t4*_t73*_t8 - 0.1e1 / 0.15e2*_t25*_t73;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = (0.1e1 / 0.10e2)*_hc0[1]*_hc0[9]*_t23*_t75 - _hc0[9]*_t61 - _t25*_t77 - _t34*_t78 - _t36*_t78 - _t38*_t78 + _t41*_t74 + _t62*_t74 + _t68*_t74 + _t70*_t74 + _t76*_t77;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = (0.1e1 / 0.10e2)*M_PI*_hc0[9]*_t11*_t15*_t18*_t22*_t4 + (0.3e1 / 0.20e2)*M_PI*_hc0[9]*_t11*_t18*_t22*_t23*_t4 + (0.1e1 / 0.20e2)*M_PI*_hc0[9]*_t14*_t15*_t18*_t19*_t4 + (0.1e1 / 0.20e2)*M_PI*_hc0[9]*_t18*_t28*_t3*_t4 - 0.3e1 / 0.10e2*_hc0[9]*_t30*_t66 + (0.2e1 / 0.5e1)*M_PI*_t15*_t18*_t4*_t49*_t73*_t8 + (0.11e2 / 0.10e2)*M_PI*_t18*_t23*_t4*_t49*_t73*_t8 + (0.3e1 / 0.2e1)*M_PI*_t18*_t32*_t4*_t49*_t73*_t8 + (0.7e1 / 0.8e1)*M_PI*_t18*_t4*_t49*_t50*_t73*_t8 - _t34*_t80 - _t38*_t80 - _t48*_t79 - _t52*_t81 - _t54*_t81 - _t55*_t65*_t73 - _t58*_t79 - _t59*_t79 - 0.3e1 / 0.5e1*_t67*_t82;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (0.3e1 / 0.10e2)*_t23*_t75*_t84 - _t25*_t86 - _t34*_t87 - _t36*_t87 - _t38*_t87 + _t41*_t85 + _t62*_t85 + _t68*_t85 + _t70*_t85 + _t76*_t86 - _t83*_t84;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = (0.3e1 / 0.10e2)*M_PI*_hc0[1]*_hc0[5]*_hc0[9]*_t11*_t15*_t22*_t4 + (0.9e1 / 0.20e2)*M_PI*_hc0[1]*_hc0[5]*_hc0[9]*_t11*_t22*_t23*_t4 + (0.3e1 / 0.20e2)*M_PI*_hc0[1]*_hc0[5]*_hc0[9]*_t14*_t15*_t19*_t4 + (0.3e1 / 0.20e2)*M_PI*_hc0[1]*_hc0[5]*_hc0[9]*_t28*_t3*_t4 + (0.2e1 / 0.5e1)*M_PI*_hc0[1]*_t15*_t4*_t49*_t8*_t85 + (0.11e2 / 0.10e2)*M_PI*_hc0[1]*_t23*_t4*_t49*_t8*_t85 + (0.3e1 / 0.2e1)*M_PI*_hc0[1]*_t32*_t4*_t49*_t8*_t85 + (0.7e1 / 0.8e1)*M_PI*_hc0[1]*_t4*_t49*_t50*_t8*_t85 - 0.3e1 / 0.4e1*_t33*_t89 - 0.9e1 / 0.10e2*_t35*_t89 - _t48*_t88 - _t52*_t91 - _t53*_t91 - _t54*_t91 - _t56*_t88 - _t58*_t88 - _t59*_t88 - 0.2e1 / 0.5e1*_t89*_t90;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.3e1 / 0.5e1)*M_PI*_hc0[9]*_t11*_t15*_t22*_t4*_t73 + (0.9e1 / 0.10e2)*M_PI*_hc0[9]*_t11*_t22*_t23*_t4*_t73 + (0.3e1 / 0.10e2)*M_PI*_hc0[9]*_t14*_t15*_t19*_t4*_t73 + (0.3e1 / 0.10e2)*M_PI*_hc0[9]*_t28*_t3*_t4*_t73 + (0.1e1 / 0.5e1)*M_PI*_t15*_t22*_t4*_t8*_t93 + (0.2e1 / 0.5e1)*M_PI*_t15*_t4*_t49*_t8*_t92 + (0.3e1 / 0.10e2)*M_PI*_t22*_t23*_t4*_t8*_t93 + (0.11e2 / 0.10e2)*M_PI*_t23*_t4*_t49*_t8*_t92 - 0.1e1 / 0.5e1*_t25*_t93 + (0.3e1 / 0.2e1)*M_PI*_t32*_t4*_t49*_t8*_t92 - 0.3e1 / 0.2e1*_t33*_t95 - 0.9e1 / 0.5e1*_t35*_t95 + (0.7e1 / 0.8e1)*M_PI*_t4*_t49*_t50*_t8*_t92 - _t48*_t92 - _t52*_t94 - _t53*_t94 - _t54*_t94 - _t56*_t92 - _t58*_t92 - _t59*_t92 - _t83*_t93 - 0.4e1 / 0.5e1*_t90*_t95;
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
  double _hc1[5];
  mgga_p(p, x, _hc1);
  double _hc2[15];
  tpss_z(p, x, t, _hc2);
  double _hc3[5];
  tpss_ff(p, 0, _hc3);
  double _hc4[15];
  tpss_kappa(p, x, t, _hc4);
  const double _t1 = ((_hc2[0]) * (_hc2[0]));
  const double _t2 = (0.1e1 / ((_hc4[0])));
  const double _t3 = ((_hc1[0]) * (_hc1[0]));
  const double _t4 = (0.100e3 / 0.6561e4)*_t3;
  const double _t5 = pow(_hc2[0], _hc3[0]);
  const double _t6 = _t1 + 0.1e1;
  const double _t7 = (0.1e1 / (_t6 * _t6));
  const double _t8 = _t5*_t7;
  const double _t9 = 1.5909599999999999*_t8;
  const double _t10 = _t9 + 0.10e2 / 0.81e2;
  const double _t11 = (0.9e1 / 0.50e2)*_t1 + (0.1e1 / 0.2e1)*_t3;
  const double _t12 = sqrt(_t11);
  const double _t13 = (0.73e2 / 0.405e3)*_t12;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = 0.2204014294950393*_hc2[0];
  const double _t15 = (0.292e3 / 0.2025e4)*_hc0[0];
  const double _t16 = (0.1e1 / ((_hc4[0]) * (_hc4[0])));
  const double _t17 = _t16*_t4;
  const double _t18 = _hc2[0]*_hc2[1];
  const double _t19 = (0.1e1 / (_t12));
  const double _t20 = (0.73e2 / 0.2250e4)*_hc0[0];
  const double _t21 = _t19*_t20;
  const double _t22 = _t5/(_t6 * _t6 * _t6);
  const double _t23 = 6.3638399999999997*_t22;
  const double _t24 = _t18*_t23;
  const double _t25 = (0.1e1 / ((_hc2[0])));
  const double _t26 = 1.5909599999999999*_hc2[1]*_hc3[0]*_t25*_t5*_t7 - _t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = ((_hc2[1]) * (_hc2[1]));
  const double _t28 = ((_hc4[1]) * (_hc4[1]));
  const double _t29 = (0.1e1 / ((_hc4[0]) * (_hc4[0]) * (_hc4[0])));
  const double _t30 = _t29*_t3;
  const double _t31 = (0.200e3 / 0.6561e4)*_t30;
  const double _t32 = _hc2[0]*_hc2[2];
  const double _t33 = _hc0[1]*_t19;
  const double _t34 = (0.73e2 / 0.1125e4)*_t18;
  const double _t35 = _t19*_t27;
  const double _t36 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t37 = _hc0[0]*_t36;
  const double _t38 = _t1*_t27;
  const double _t39 = (0.73e2 / 0.12500e5)*_t38;
  const double _t40 = _t23*_t32;
  const double _t41 = _t23*_t27;
  const double _t42 = 12.727679999999999*_t22;
  const double _t43 = _hc3[0]*_t42;
  const double _t44 = _t27*_t43;
  const double _t45 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t46 = _t45*_t5;
  const double _t47 = 38.183039999999998*_t46;
  const double _t48 = (0.1e1 / (_t1));
  const double _t49 = ((_hc3[0]) * (_hc3[0]));
  const double _t50 = _t48*_t49;
  const double _t51 = _t27*_t50*_t9;
  const double _t52 = _hc3[0]*_t25;
  const double _t53 = _hc2[2]*_t52;
  const double _t54 = _hc3[0]*_t48;
  const double _t55 = _t27*_t54;
  const double _t56 = _t53 - _t55;
  const double _t57 = _t56*_t9;
  const double _t58 = _t38*_t47 - _t40 - _t41 - _t44 + _t51 + _t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = 0.66120428848511792*_hc2[1];
  const double _t60 = (0.292e3 / 0.675e3)*_hc0[1];
  const double _t61 = (0.200e3 / 0.2187e4)*_t30;
  const double _t62 = _hc4[1]*_t61;
  const double _t63 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t64 = (0.1e1 / ((_hc4[0]) * (_hc4[0]) * (_hc4[0]) * (_hc4[0])));
  const double _t65 = _t3*_t64;
  const double _t66 = (0.200e3 / 0.2187e4)*_t65;
  const double _t67 = _hc2[0]*_hc2[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = _hc0[0]*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = (0.73e2 / 0.750e3)*_t68;
  const double _t70 = _hc2[1]*_hc2[2];
  const double _t71 = (0.73e2 / 0.750e3)*_t32;
  const double _t72 = _hc0[2]*_t19;
  const double _t73 = (0.73e2 / 0.750e3)*_t18;
  const double _t74 = (0.73e2 / 0.750e3)*_t35;
  const double _t75 = (0.219e3 / 0.12500e5)*_t37;
  const double _t76 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t77 = _hc2[0]*_t76;
  const double _t78 = _t1*_t70;
  const double _t79 = pow(_t11, -0.5e1 / 0.2e1);
  const double _t80 = _hc0[0]*_t79;
  const double _t81 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t82 = _t76*_t81;
  const double _t83 = (0.1971e4 / 0.625000e6)*_t82;
  const double _t84 = _hc0[1]*_t36;
  const double _t85 = (0.219e3 / 0.12500e5)*_t38;
  const double _t86 = 19.091519999999999*_t22;
  const double _t87 = _t70*_t86;
  const double _t88 = _t5/pow(_t6, 0.5e1);
  const double _t89 = 305.46431999999999*_t88;
  const double _t90 = _t76*_t86;
  const double _t91 = (0.1e1 / (_t81));
  const double _t92 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t93 = _t25*_t49;
  const double _t94 = _t18*_t86;
  const double _t95 = 0.2e1*_t53 - 0.2e1*_t55;
  const double _t96 = _hc2[3]*_t52;
  const double _t97 = 0.3e1*_t54;
  const double _t98 = _hc3[0]*_t91;
  const double _t99 = _t76*_t98;
  const double _t100 = -_t70*_t97 + _t96 + 0.2e1*_t99;
  const double _t101 = 114.54911999999999*_hc2[0]*_hc3[0]*_t45*_t5*_t76 + 114.54911999999999*_hc2[0]*_t45*_t5*_t76 + 114.54911999999999*_hc2[1]*_hc2[2]*_t1*_t45*_t5 + 1.5909599999999999*_hc2[1]*_hc3[0]*_t25*_t5*_t56*_t7 + 1.5909599999999999*_hc2[1]*_hc3[0]*_t25*_t5*_t7*_t95 - _hc3[0]*_t87 + 1.5909599999999999*_t100*_t5*_t7 - _t23*_t67 + 1.5909599999999999*_t5*_t7*_t76*_t91*_t92 - _t52*_t90 - _t56*_t94 - _t82*_t89 - _t87 - _t90*_t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _hc2[1]*_hc2[3];
  const double _t103 = ((_hc2[2]) * (_hc2[2]));
  const double _t104 = pow(_hc4[0], -0.5e1);
  const double _t105 = (0.800e3 / 0.2187e4)*_t104*_t3;
  const double _t106 = _t28*_t65;
  const double _t107 = _hc2[0]*_hc2[4];
  const double _t108 = (0.73e2 / 0.375e3)*_hc0[2];
  const double _t109 = _hc0[3]*_t19;
  const double _t110 = (0.146e3 / 0.1125e4)*_t18;
  const double _t111 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t112 = (0.219e3 / 0.3125e4)*_t84;
  const double _t113 = _t27*_t32;
  const double _t114 = _t1*_t111;
  const double _t115 = (0.5913e4 / 0.312500e6)*_t80;
  const double _t116 = _t1*_t103;
  const double _t117 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t118 = _t111*_t117;
  const double _t119 = pow(_t11, -0.7e1 / 0.2e1);
  const double _t120 = _hc0[0]*_t119;
  const double _t121 = _hc0[1]*_t79;
  const double _t122 = _hc0[2]*_t36;
  const double _t123 = (0.219e3 / 0.6250e4)*_t38;
  const double _t124 = _t27*_t81;
  const double _t125 = _hc2[2]*_t124;
  const double _t126 = 25.455359999999999*_t22;
  const double _t127 = _t102*_t126;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t128 = 114.54911999999999*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t129 = _hc3[0]*_t111;
  const double _t130 = 458.19647999999995*_t46;
  const double _t131 = 687.29471999999987*_t46;
  const double _t132 = 1832.7859199999998*_t88;
  const double _t133 = pow(_t6, -0.6e1);
  const double _t134 = 3054.6432*_t133*_t5;
  const double _t135 = 229.09823999999998*_t46;
  const double _t136 = _t111*_t49;
  const double _t137 = _hc3[0]*_t130;
  const double _t138 = 1221.8572799999999*_t88;
  const double _t139 = _t1*_t138;
  const double _t140 = (0.1e1 / (_t117));
  const double _t141 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t142 = _t140*_t141*_t9;
  const double _t143 = 38.183039999999998*_t22;
  const double _t144 = _t126*_t48*_t92;
  const double _t145 = _t143*_t27;
  const double _t146 = _hc2[2]*_t93;
  const double _t147 = _t27*_t56;
  const double _t148 = _hc3[0]*_t126;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t149 = _hc2[1]*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = 0.6e1*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t151 = _t52*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t152 = 0.4e1*_t54;
  const double _t153 = 0.6e1*_t140;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t154 = 1.01216061*_t3;
  const double _t155 = (0.200e3 / 0.6561e4)*_t2;
  const double _t156 = _hc1[0]*_hc1[1];
  const double _t157 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t158 = (0.9e1 / 0.50e2)*_hc2[0];
  const double _t159 = _hc1[1]*_t157 + _hc2[5]*_t158;
  const double _t160 = (0.73e2 / 0.405e3)*_t68;
  const double _t161 = _hc2[0]*_hc2[5];
  const double _t162 = _t161*_t23;
  const double _t163 = 1.5909599999999999*_hc2[5]*_hc3[0]*_t25*_t5*_t7 - _t162;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t164 = _hc2[1]*_hc2[5];
  const double _t165 = (0.292e3 / 0.2025e4)*_hc0[5];
  const double _t166 = _t156*_t16;
  const double _t167 = (0.200e3 / 0.6561e4)*_t166;
  const double _t168 = _hc4[5]*_t31;
  const double _t169 = _hc0[5]*_t19;
  const double _t170 = (0.73e2 / 0.2250e4)*_t169;
  const double _t171 = _hc2[6]*_t158 + (0.9e1 / 0.50e2)*_t164;
  const double _t172 = (0.73e2 / 0.405e3)*_t159;
  const double _t173 = _t20*_t36;
  const double _t174 = _t159*_t173;
  const double _t175 = _hc2[0]*_t23;
  const double _t176 = _t164*_t23;
  const double _t177 = _t164*_t43;
  const double _t178 = _t1*_t47;
  const double _t179 = _t50*_t9;
  const double _t180 = _t164*_t179;
  const double _t181 = _hc2[6]*_t52;
  const double _t182 = _t164*_t54;
  const double _t183 = _t181 - _t182;
  const double _t184 = _t183*_t9;
  const double _t185 = -_hc2[6]*_t175 + _t164*_t178 - _t176 - _t177 + _t180 + _t184;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t186 = _hc2[1]*_hc2[6];
  const double _t187 = _hc2[2]*_hc2[5];
  const double _t188 = (0.584e3 / 0.2025e4)*_hc0[6];
  const double _t189 = (0.400e3 / 0.6561e4)*_t28;
  const double _t190 = _t189*_t29;
  const double _t191 = (0.400e3 / 0.6561e4)*_t30;
  const double _t192 = _hc4[6]*_t191;
  const double _t193 = _t28*_t66;
  const double _t194 = _hc0[6]*_t19;
  const double _t195 = (0.73e2 / 0.2250e4)*_t35;
  const double _t196 = _hc0[5]*_t36;
  const double _t197 = (0.146e3 / 0.405e3)*_t171;
  const double _t198 = _t171*_t37;
  const double _t199 = _t159*_t84;
  const double _t200 = _t159*_t27;
  const double _t201 = _hc2[7]*_t158 + (0.9e1 / 0.25e2)*_t186 + (0.9e1 / 0.50e2)*_t187;
  const double _t202 = _t159*_t80;
  const double _t203 = _t187*_t23;
  const double _t204 = _t81*_t89;
  const double _t205 = _t204*_t27;
  const double _t206 = _hc2[5]*_t52;
  const double _t207 = _t27*_t86;
  const double _t208 = _t207*_t93;
  const double _t209 = _t183*_t42;
  const double _t210 = _hc2[7]*_t52;
  const double _t211 = 0.2e1*_t54;
  const double _t212 = _t187*_t54;
  const double _t213 = _t27*_t98;
  const double _t214 = 0.2e1*_hc2[5]*_t213 - _t186*_t211 + _t210 - _t212;
  const double _t215 = 114.54911999999999*_hc2[0]*_hc2[5]*_hc3[0]*_t27*_t45*_t5 + 114.54911999999999*_hc2[0]*_hc2[5]*_t27*_t45*_t5 + 76.366079999999997*_hc2[1]*_hc2[6]*_t1*_t45*_t5 + 3.1819199999999999*_hc2[1]*_hc3[0]*_t183*_t25*_t5*_t7 + 38.183039999999998*_hc2[2]*_hc2[5]*_t1*_t45*_t5 + 1.5909599999999999*_hc2[5]*_hc3[0]*_t25*_t5*_t56*_t7 - _hc2[5]*_t205 - _hc2[5]*_t208 + 1.5909599999999999*_hc2[5]*_t27*_t5*_t7*_t91*_t92 - _hc2[7]*_t175 - _hc3[0]*_t203 - _t162*_t56 - _t18*_t209 - _t186*_t42 - _t186*_t43 - _t203 - _t206*_t207 + 1.5909599999999999*_t214*_t5*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t216 = _hc2[2]*_hc2[6];
  const double _t217 = _hc2[3]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t218 = (0.400e3 / 0.2187e4)*_t156;
  const double _t219 = _t218*_t29;
  const double _t220 = _hc4[1]*_hc4[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t221 = _t220*_t65;
  const double _t222 = (0.200e3 / 0.729e3)*_t221;
  const double _t223 = (0.200e3 / 0.729e3)*_hc4[6];
  const double _t224 = (0.73e2 / 0.750e3)*_t70;
  const double _t225 = _hc0[7]*_t19;
  const double _t226 = (0.219e3 / 0.12500e5)*_t196;
  const double _t227 = _hc0[5]*_t79;
  const double _t228 = _hc0[6]*_t36;
  const double _t229 = (0.73e2 / 0.135e3)*_t171;
  const double _t230 = (0.73e2 / 0.375e3)*_t18;
  const double _t231 = (0.73e2 / 0.750e3)*_t200;
  const double _t232 = (0.657e3 / 0.12500e5)*_t202;
  const double _t233 = _t201*_t37;
  const double _t234 = (0.657e3 / 0.12500e5)*_t38;
  const double _t235 = _t171*_t80;
  const double _t236 = _t120*_t159;
  const double _t237 = _t121*_t159;
  const double _t238 = _hc2[1]*_hc2[7];
  const double _t239 = _t238*_t86;
  const double _t240 = _t217*_t23;
  const double _t241 = 916.3929599999999*_t88;
  const double _t242 = _t164*_t81;
  const double _t243 = _hc2[5]*_t76;
  const double _t244 = _t1*_t132;
  const double _t245 = _hc2[6]*_t241;
  const double _t246 = _t143*_t164;
  const double _t247 = _hc3[0]*_t139;
  const double _t248 = _t164*_t86;
  const double _t249 = _t143*_t50;
  const double _t250 = _t183*_t86;
  const double _t251 = _hc2[0]*_hc2[6];
  const double _t252 = _t56*_t86;
  const double _t253 = _hc3[0]*_t176;
  const double _t254 = _hc3[0]*_t153;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t255 = ((_hc2[5]) * (_hc2[5]));
  const double _t256 = ((_hc1[1]) * (_hc1[1]));
  const double _t257 = _hc1[0]*_hc1[2];
  const double _t258 = (0.400e3 / 0.6561e4)*_t166;
  const double _t259 = ((_hc4[5]) * (_hc4[5]));
  const double _t260 = (0.146e3 / 0.405e3)*_t159;
  const double _t261 = 0.2e1*_hc1[1];
  const double _t262 = -_t159;
  const double _t263 = _t172*_t37;
  const double _t264 = _hc1[2]*_t157 + _hc2[9]*_t158 + (0.9e1 / 0.50e2)*_t255 + (0.1e1 / 0.2e1)*_t256;
  const double _t265 = _hc2[9]*_t175;
  const double _t266 = _t23*_t255;
  const double _t267 = _t255*_t43;
  const double _t268 = _t179*_t255;
  const double _t269 = _hc2[9]*_t52;
  const double _t270 = _t255*_t54;
  const double _t271 = _t269 - _t270;
  const double _t272 = _t271*_t9;
  const double _t273 = _t178*_t255 - _t265 - _t266 - _t267 + _t268 + _t272;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t274 = _hc2[1]*_hc2[9];
  const double _t275 = _hc2[5]*_hc2[6];
  const double _t276 = (0.292e3 / 0.2025e4)*_hc0[9];
  const double _t277 = _t16*_t257;
  const double _t278 = (0.200e3 / 0.6561e4)*_t277;
  const double _t279 = _t16*_t256;
  const double _t280 = (0.200e3 / 0.6561e4)*_t279;
  const double _t281 = _t156*_t29;
  const double _t282 = (0.800e3 / 0.6561e4)*_t281;
  const double _t283 = _hc4[9]*_t31;
  const double _t284 = _t259*_t66;
  const double _t285 = _hc0[9]*_t19;
  const double _t286 = (0.73e2 / 0.2250e4)*_t285;
  const double _t287 = _hc2[10]*_t158 + (0.9e1 / 0.50e2)*_t274 + (0.9e1 / 0.25e2)*_t275;
  const double _t288 = (0.73e2 / 0.405e3)*_t262;
  const double _t289 = -_t171;
  const double _t290 = _t262*_t84;
  const double _t291 = (0.73e2 / 0.405e3)*_t264;
  const double _t292 = _t202*_t262;
  const double _t293 = _t173*_t264;
  const double _t294 = _t23*_t274;
  const double _t295 = _t204*_t255;
  const double _t296 = _t255*_t86;
  const double _t297 = _t296*_t93;
  const double _t298 = 0.2e1*_t181 - 0.2e1*_t182;
  const double _t299 = _hc2[10]*_t52;
  const double _t300 = _t274*_t54;
  const double _t301 = _t255*_t98;
  const double _t302 = 0.2e1*_hc2[1]*_t301 - _t211*_t275 + _t299 - _t300;
  const double _t303 = 114.54911999999999*_hc2[0]*_hc2[1]*_hc3[0]*_t255*_t45*_t5 + 114.54911999999999*_hc2[0]*_hc2[1]*_t255*_t45*_t5 + 38.183039999999998*_hc2[1]*_hc2[9]*_t1*_t45*_t5 + 1.5909599999999999*_hc2[1]*_hc3[0]*_t25*_t271*_t5*_t7 + 1.5909599999999999*_hc2[1]*_t255*_t5*_t7*_t91*_t92 - _hc2[1]*_t295 - _hc2[1]*_t297 - _hc2[10]*_t175 + 76.366079999999997*_hc2[5]*_hc2[6]*_t1*_t45*_t5 + 1.5909599999999999*_hc2[5]*_hc3[0]*_t25*_t298*_t5*_t7 - _hc3[0]*_t294 - _t149*_t296 - _t161*_t209 - _t24*_t271 - _t275*_t42 - _t275*_t43 - _t294 + 1.5909599999999999*_t302*_t5*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t304 = _hc2[1]*_hc2[10];
  const double _t305 = _hc2[2]*_hc2[9];
  const double _t306 = _hc2[5]*_hc2[7];
  const double _t307 = ((_hc2[6]) * (_hc2[6]));
  const double _t308 = _t156*_t64;
  const double _t309 = _hc0[10]*_t19;
  const double _t310 = _hc0[9]*_t36;
  const double _t311 = (0.73e2 / 0.1125e4)*_t196;
  const double _t312 = (0.146e3 / 0.405e3)*_t287;
  const double _t313 = _t289*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t314 = _t172*_t262;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t315 = _t230*_t262;
  const double _t316 = _t262*_t80;
  const double _t317 = _t132*_t255;
  const double _t318 = _hc2[9]*_t93;
  const double _t319 = _t255*_t27;
  const double _t320 = _t126*_t183;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t321 = _hc2[5]*_hc2[9];
  const double _t322 = _hc1[1]*_hc1[2];
  const double _t323 = (0.200e3 / 0.2187e4)*_t166;
  const double _t324 = (0.200e3 / 0.2187e4)*_t277;
  const double _t325 = (0.200e3 / 0.2187e4)*_t279;
  const double _t326 = ((_hc4[5]) * (_hc4[5]) * (_hc4[5]));
  const double _t327 = (0.73e2 / 0.135e3)*_t159;
  const double _t328 = (0.3e1 / 0.2e1)*_hc1[1];
  const double _t329 = _hc1[2]*_t328 + _hc1[3]*_t157 + (0.27e2 / 0.50e2)*_t321;
  const double _t330 = _t196*_t327;
  const double _t331 = (0.73e2 / 0.135e3)*_t169;
  const double _t332 = (0.27e2 / 0.50e2)*_hc2[5];
  const double _t333 = -_hc1[0]*_t328 - _hc2[0]*_t332;
  const double _t334 = _t333*_t80;
  const double _t335 = _t262*_t37;
  const double _t336 = (0.146e3 / 0.405e3)*_t264;
  const double _t337 = -_t264;
  const double _t338 = _t321*_t86;
  const double _t339 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t340 = _t128*_t339;
  const double _t341 = _hc2[0]*_t340;
  const double _t342 = _t1*_t128;
  const double _t343 = _t339*_t86;
  const double _t344 = 0.2e1*_hc3[0]*_t339*_t91 - _t321*_t97;
  const double _t345 = _t344*_t9;
  const double _t346 = _t161*_t86;
  const double _t347 = 0.2e1*_t269 - 0.2e1*_t270;
  const double _t348 = _hc2[5]*_t151;
  const double _t349 = -_hc3[0]*_t338 + _hc3[0]*_t341 - _t204*_t339 + _t206*_t272 - _t271*_t346 + _t321*_t342 - _t338 + _t339*_t9*_t91*_t92 + _t341 - _t343*_t52 - _t343*_t93 + _t345 + _t347*_t348;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t350 = _hc4[1]*_t16;
  const double _t351 = _t259*_t65;
  const double _t352 = _hc0[12]*_t19;
  const double _t353 = _hc2[6]*_hc2[9];
  const double _t354 = _t196*_t262;
  const double _t355 = (0.73e2 / 0.135e3)*_t264;
  const double _t356 = (0.27e2 / 0.50e2)*_hc2[0];
  const double _t357 = _t314*_t80;
  const double _t358 = _t314*_t333;
  const double _t359 = _hc2[10]*_hc2[5];
  const double _t360 = _t359*_t86;
  const double _t361 = 343.64735999999994*_t46;
  const double _t362 = _hc2[0]*_hc2[9];
  const double _t363 = _t164*_t362;
  const double _t364 = _t251*_t255;
  const double _t365 = _hc2[1]*_t339;
  const double _t366 = _hc3[0]*_t135;
  const double _t367 = _hc2[9]*_t81;
  const double _t368 = _t117*_t134;
  const double _t369 = _t135*_t49;
  const double _t370 = _t143*_t255;
  const double _t371 = _t271*_t86;
  const double _t372 = _t164*_t271;
  const double _t373 = ((_hc2[9]) * (_hc2[9]));
  const double _t374 = ((_hc1[2]) * (_hc1[2]));
  const double _t375 = (0.400e3 / 0.2187e4)*_hc4[9];
  const double _t376 = _hc4[5]*_t16;
  const double _t377 = (0.292e3 / 0.405e3)*_t159;
  const double _t378 = ((_hc2[5]) * (_hc2[5]) * (_hc2[5]) * (_hc2[5]));
  const double _t379 = _t255*_t362;
  const double _t380 = _t255*_t271;
#endif

  const double f = (0.146e3 / 0.2025e4)*((_hc0[0]) * (_hc0[0])) - _hc0[0]*_t13 + 0.33738687000000001*((_hc1[0]) * (_hc1[0]) * (_hc1[0])) + _hc1[0]*_t10 + 0.11020071474751965*_t1 + _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t13 + _hc0[1]*_t15 + _hc1[0]*_t26 + _hc2[1]*_t14 - _hc4[1]*_t17 - _t18*_t21;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.292e3 / 0.2025e4)*((_hc0[1]) * (_hc0[1])) - _hc0[2]*_t13 + _hc0[2]*_t15 + _hc1[0]*_t58 + _hc2[2]*_t14 - _hc4[2]*_t17 - _t20*_t35 - _t21*_t32 + 0.2204014294950393*_t27 + _t28*_t31 - _t33*_t34 + _t37*_t39;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[1]*_t74 + _hc0[2]*_t60 - _hc0[3]*_t13 + _hc0[3]*_t15 + _hc1[0]*_t101 + _hc2[2]*_t59 + _hc2[3]*_t14 + _hc4[2]*_t62 - _hc4[3]*_t17 - _t21*_t67 - _t33*_t71 - _t63*_t66 - _t69*_t70 - _t72*_t73 + _t75*_t77 + _t75*_t78 - _t80*_t83 + _t84*_t85;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (0.1168e4 / 0.2025e4)*_hc0[1]*_hc0[3] + (0.292e3 / 0.675e3)*((_hc0[2]) * (_hc0[2])) - _hc0[4]*_t13 + _hc0[4]*_t15 + _hc1[0]*(_hc2[1]*_t151*(-_t150*_t70 + 0.2e1*_t96 + 0.4e1*_t99) - _hc3[0]*_t127 + 152.73215999999999*_t1*_t102*_t46 - _t100*_t126*_t18 + 3.1819199999999999*_t100*_t149*_t8 - _t103*_t86 - _t107*_t23 + _t111*_t128 + _t111*_t142 - _t111*_t144 + _t113*_t131 + _t113*_t137 - _t114*_t132 + _t116*_t128 + _t118*_t134 - _t125*_t132 - _t127 + _t129*_t130 - _t129*_t139 + _t135*_t136 + _t135*_t38*_t56 - _t136*_t143*_t48 - _t143*_t147 - _t143*_t32*_t56 - _t145*_t146 - _t147*_t148 - _t148*_t27*_t95 - 76.366079999999997*_t22*_t27*_t53 + _t27*_t50*_t57 + _t51*_t95 + _t51*(0.3e1*_t53 - 0.3e1*_t55) + (_t56 * _t56)*_t9 + _t57*_t95 + _t9*(0.12e2*_hc2[2]*_hc3[0]*_t27*_t91 + _hc2[4]*_hc3[0]*_t25 - _t102*_t152 - _t103*_t97 - _t129*_t153)) + _hc2[4]*_t14 + ((_hc4[1]) * (_hc4[1]) * (_hc4[1]) * (_hc4[1]))*_t105 + (0.800e3 / 0.6561e4)*_hc4[1]*_hc4[3]*_t30 + ((_hc4[2]) * (_hc4[2]))*_t61 - 0.400e3 / 0.729e3*_hc4[2]*_t106 - _hc4[4]*_t17 + (0.73e2 / 0.3125e4)*_t1*_t102*_t37 - 0.146e3 / 0.1125e4*_t102*_t68 + 0.88160571798015719*_t102 - _t103*_t69 + 0.66120428848511792*_t103 - _t107*_t21 - _t108*_t19*_t32 - _t108*_t35 - _t109*_t110 + _t111*_t75 + _t112*_t77 + _t112*_t78 + (0.657e3 / 0.6250e4)*_t113*_t37 - _t114*_t115 - _t115*_t125 + _t116*_t75 + (0.17739e5 / 0.6250000e7)*_t118*_t120 - 0.1971e4 / 0.156250e6*_t121*_t82 + _t122*_t123 - 0.146e3 / 0.1125e4*_t33*_t67 - 0.146e3 / 0.375e3*_t33*_t70;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[5]*_t13 + _hc0[5]*_t15 + _hc1[0]*_t163 + _hc1[1]*_t10 + _hc1[1]*_t154 + _hc2[5]*_t14 - _hc4[5]*_t17 + _t155*_t156 - _t159*_t160;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[1]*_t165 - _hc0[6]*_t13 + _hc0[6]*_t15 + _hc1[0]*_t185 + _hc1[1]*_t26 + _hc2[6]*_t14 - _hc4[1]*_t167 + _hc4[1]*_t168 - _hc4[6]*_t17 - _t160*_t171 + 0.2204014294950393*_t164 - _t170*_t18 - _t172*_t33 + _t174*_t18;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc0[1]*_t188 + _hc0[2]*_t165 - _hc0[5]*_t195 - _hc0[7]*_t13 + _hc0[7]*_t15 + _hc1[0]*_t215 + _hc1[1]*_t58 + _hc2[7]*_t14 + _hc4[1]*_t192 - _hc4[2]*_t167 + _hc4[2]*_t168 - _hc4[5]*_t193 - _hc4[7]*_t17 + _t156*_t190 - _t160*_t201 - _t170*_t32 - _t172*_t72 + _t173*_t200 + _t174*_t32 + 0.44080285899007859*_t186 + 0.2204014294950393*_t187 - _t194*_t34 + _t196*_t39 - _t197*_t33 + _t198*_t34 + _t199*_t34 - _t202*_t85;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = (0.292e3 / 0.675e3)*_hc0[2]*_hc0[6] + _hc0[3]*_t165 - _hc0[6]*_t74 + _hc0[7]*_t60 - _hc0[8]*_t13 + _hc0[8]*_t15 + _hc1[0]*(229.09823999999998*_hc2[0]*_hc2[1]*_hc2[2]*_hc2[5]*_hc3[0]*_t45*_t5 + 343.64735999999999*_hc2[0]*_hc2[1]*_hc2[2]*_hc2[5]*_t45*_t5 + 229.09823999999998*_hc2[0]*_hc2[6]*_hc3[0]*_t27*_t45*_t5 + 343.64735999999994*_hc2[0]*_hc2[6]*_t27*_t45*_t5 + 114.54911999999999*_hc2[1]*_hc2[5]*_t1*_t45*_t5*_t56 + 1.5909599999999999*_hc2[1]*_hc2[5]*_t48*_t49*_t5*_t56*_t7 + 1.5909599999999999*_hc2[1]*_hc2[5]*_t48*_t49*_t5*_t7*_t95 + 114.54911999999999*_hc2[1]*_hc2[7]*_t1*_t45*_t5 + 4.7728799999999998*_hc2[1]*_hc3[0]*_t214*_t25*_t5*_t7 + 114.54911999999999*_hc2[2]*_hc2[6]*_t1*_t45*_t5 - _hc2[2]*_t241*_t242 + 38.183039999999998*_hc2[3]*_hc2[5]*_t1*_t45*_t5 + 1.5909599999999999*_hc2[5]*_hc3[0]*_t100*_t25*_t5*_t7 + 458.19647999999995*_hc2[5]*_hc3[0]*_t45*_t5*_t76 + 3054.6432*_hc2[5]*_t117*_t133*_t5*_t76 + 1.5909599999999999*_hc2[5]*_t140*_t141*_t5*_t7*_t76 + 229.09823999999998*_hc2[5]*_t45*_t49*_t5*_t76 + 114.54911999999999*_hc2[5]*_t45*_t5*_t76 - _hc2[6]*_t208 - _hc2[8]*_t175 - _hc3[0]*_t145*_t183 - _hc3[0]*_t239 - _hc3[0]*_t240 + 114.54911999999999*_t1*_t183*_t27*_t45*_t5 - _t100*_t162 - _t124*_t245 - _t144*_t243 - _t145*_t181 - _t146*_t248 - _t148*_t164*_t56 - _t164*_t252 + 4.7728799999999998*_t183*_t27*_t48*_t49*_t5*_t7 + 4.7728799999999998*_t183*_t5*_t56*_t7 - _t214*_t94 - _t216*_t86 - _t239 - _t240 - _t243*_t244 - _t243*_t247 - _t243*_t249 - _t246*_t53 - _t250*_t27 - _t250*_t32 - _t251*_t252 - _t253*_t95 + 1.5909599999999999*_t5*_t7*(0.6e1*_hc2[1]*_hc2[2]*_hc2[5]*_hc3[0]*_t91 + 0.6e1*_hc2[6]*_hc3[0]*_t27*_t91 + _hc2[8]*_hc3[0]*_t25 - _t216*_t97 - _t217*_t54 - _t238*_t97 - _t243*_t254)) + _hc1[1]*_t101 + _hc2[7]*_t59 + _hc2[8]*_t14 + _hc4[1]*_hc4[2]*_t219 + _hc4[2]*_hc4[6]*_t61 - _hc4[2]*_t222 - _hc4[3]*_t167 + _hc4[3]*_t168 + _hc4[5]*_t105*_t63 + _hc4[7]*_t62 - _hc4[8]*_t17 - _t106*_t223 - _t109*_t172 + _t122*_t159*_t73 + _t159*_t224*_t37 - _t160*(_hc2[8]*_t158 + (0.27e2 / 0.50e2)*_t216 + (0.9e1 / 0.50e2)*_t217 + (0.27e2 / 0.50e2)*_t238) - _t169*_t224 - _t170*_t67 + _t171*_t230*_t84 + _t174*_t67 - _t194*_t71 + (0.73e2 / 0.750e3)*_t198*_t27 + _t198*_t71 + _t199*_t71 - 0.73e2 / 0.135e3*_t201*_t33 + 0.66120428848511792*_t216 + 0.2204014294950393*_t217 - _t218*_t63*_t64 - _t225*_t73 + _t226*_t77 + _t226*_t78 - _t227*_t83 + _t228*_t85 - _t229*_t72 + _t231*_t84 - _t232*_t77 - _t232*_t78 + _t233*_t73 - _t234*_t235 - _t234*_t237 + (0.1971e4 / 0.125000e6)*_t236*_t82;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.292e3 / 0.2025e4)*((_hc0[5]) * (_hc0[5])) - _hc0[9]*_t13 + _hc0[9]*_t15 + 2.02432122*_hc1[0]*_t256 + _hc1[0]*_t273 + _hc1[2]*_t10 + _hc1[2]*_t154 + _hc2[9]*_t14 - _hc4[5]*_t258 - _hc4[9]*_t17 + _t155*_t256 + _t155*_t257 - _t160*_t264 + _t163*_t261 - _t169*_t260 + 0.2204014294950393*_t255 + _t259*_t31 - _t262*_t263;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[1]*_t276 - _hc0[10]*_t13 + _hc0[10]*_t15 + _hc0[5]*_t188 + _hc1[0]*_t303 + _hc1[2]*_t26 + _hc2[10]*_t14 - _hc4[1]*_t278 - _hc4[1]*_t280 + _hc4[1]*_t283 - _hc4[1]*_t284 - _hc4[10]*_t17 + _hc4[5]*_t192 - _hc4[6]*_t258 + _t159*_t196*_t34 - _t160*_t287 - _t169*_t197 - _t172*_t290 - _t18*_t286 + _t18*_t293 + _t185*_t261 - _t194*_t260 - _t198*_t288 + _t220*_t282 - _t263*_t289 + 0.2204014294950393*_t274 + 0.44080285899007859*_t275 - _t291*_t33 + _t292*_t73;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = (0.584e3 / 0.2025e4)*_hc0[1]*_hc0[10] - _hc0[11]*_t13 + _hc0[11]*_t15 + _hc0[2]*_t276 + (0.584e3 / 0.2025e4)*_hc0[5]*_hc0[7] + (0.584e3 / 0.2025e4)*((_hc0[6]) * (_hc0[6])) - _hc0[9]*_t195 + _hc1[0]*(305.46431999999999*_hc2[0]*_hc2[1]*_hc2[5]*_hc2[6]*_hc3[0]*_t45*_t5 + 458.19647999999995*_hc2[0]*_hc2[1]*_hc2[5]*_hc2[6]*_t45*_t5 + 76.366079999999997*_hc2[0]*_hc2[2]*_hc3[0]*_t255*_t45*_t5 + 114.54911999999999*_hc2[0]*_hc2[2]*_t255*_t45*_t5 + 76.366079999999997*_hc2[0]*_hc2[9]*_hc3[0]*_t27*_t45*_t5 + 114.54911999999999*_hc2[0]*_hc2[9]*_t27*_t45*_t5 + 76.366079999999997*_hc2[1]*_hc2[10]*_t1*_t45*_t5 + 152.73215999999999*_hc2[1]*_hc2[5]*_t1*_t183*_t45*_t5 + 3.1819199999999999*_hc2[1]*_hc2[5]*_t298*_t48*_t49*_t5*_t7 + 3.1819199999999999*_hc2[1]*_hc3[0]*_t25*_t302*_t5*_t7 - _hc2[11]*_t175 + 38.183039999999998*_hc2[2]*_hc2[9]*_t1*_t45*_t5 - _hc2[2]*_t295 + 76.366079999999997*_hc2[5]*_hc2[7]*_t1*_t45*_t5 + 1.5909599999999999*_hc2[5]*_hc3[0]*_t25*_t5*_t7*(0.4e1*_hc2[5]*_t213 - _t152*_t186 + 0.2e1*_t210 - 0.2e1*_t212) - _hc2[6]*_t126*_t164*_t93 - _hc2[6]*_t138*_t242 - _hc2[9]*_t205 - _hc3[0]*_t138*_t255*_t38 + 458.19647999999995*_hc3[0]*_t255*_t27*_t45*_t5 + 38.183039999999998*_t1*_t255*_t45*_t5*_t56 + 38.183039999999998*_t1*_t27*_t271*_t45*_t5 + 76.366079999999997*_t1*_t307*_t45*_t5 + 3054.6432*_t117*_t133*_t255*_t27*_t5 + 1.5909599999999999*_t140*_t141*_t255*_t27*_t5*_t7 - _t144*_t319 - _t146*_t266 - _t148*_t164*_t183 - _t161*_t214*_t42 - 50.910719999999998*_t164*_t181*_t22 - _t164*_t320 - _t177*_t298 - _t18*_t302*_t42 + 1.5909599999999999*_t183*_t298*_t5*_t7 - _t23*_t305 - _t249*_t319 - _t251*_t320 + 229.09823999999998*_t255*_t27*_t45*_t49*_t5 + 114.54911999999999*_t255*_t27*_t45*_t5 - _t255*_t42*_t53 + 1.5909599999999999*_t255*_t48*_t49*_t5*_t56*_t7 - _t265*_t56 - _t266*_t56 - _t267*_t56 - _t269*_t27*_t42 + 1.5909599999999999*_t27*_t271*_t48*_t49*_t5*_t7 - _t271*_t40 - _t271*_t41 - _t271*_t44 + 1.5909599999999999*_t271*_t5*_t56*_t7 - _t304*_t42 - _t304*_t43 - _t306*_t42 - _t306*_t43 - _t307*_t42 - _t317*_t38 - _t318*_t41 + 1.5909599999999999*_t5*_t7*(0.8e1*_hc2[1]*_hc2[5]*_hc2[6]*_hc3[0]*_t91 + _hc2[11]*_hc3[0]*_t25 + 0.2e1*_hc2[2]*_hc3[0]*_t255*_t91 + 0.2e1*_hc2[9]*_hc3[0]*_t27*_t91 - _t211*_t304 - _t211*_t306 - _t211*_t307 - _t254*_t319 - _t305*_t54)) + _hc1[2]*_t58 + _hc2[11]*_t14 + _hc4[1]*_hc4[10]*_t191 + (0.1600e4 / 0.6561e4)*_hc4[1]*_hc4[6]*_t281 - _hc4[11]*_t17 + _hc4[2]*_hc4[5]*_t282 - _hc4[2]*_t278 - _hc4[2]*_t280 + _hc4[2]*_t283 - _hc4[2]*_t284 + _hc4[5]*_hc4[7]*_t191 - 0.800e3 / 0.2187e4*_hc4[5]*_t28*_t308 + ((_hc4[6]) * (_hc4[6]))*_t191 - 0.800e3 / 0.2187e4*_hc4[6]*_t221 - _hc4[7]*_t258 - _hc4[9]*_t193 + _t105*_t259*_t28 + _t110*_t159*_t228 + _t110*_t171*_t196 - _t122*_t314 - _t123*_t159*_t227 + _t159*_t311*_t32 - _t160*(_hc2[11]*_t158 + (0.9e1 / 0.25e2)*_t304 + (0.9e1 / 0.50e2)*_t305 + (0.9e1 / 0.25e2)*_t306 + (0.9e1 / 0.25e2)*_t307) - 0.146e3 / 0.405e3*_t169*_t201 - 0.292e3 / 0.405e3*_t171*_t194 + _t189*_t256*_t29 + _t190*_t257 - _t197*_t290 - _t197*_t313 + _t200*_t311 + _t201*_t263 + _t202*_t230*_t289 + _t215*_t261 - _t225*_t260 + _t231*_t316 - _t233*_t288 + _t235*_t315 - 0.219e3 / 0.2500e4*_t236*_t262*_t38 + _t237*_t315 - _t260*_t289*_t84 + _t264*_t34*_t84 - _t264*_t80*_t85 + _t27*_t293 - _t286*_t32 + _t287*_t34*_t37 - _t291*_t72 + _t292*_t71 + _t293*_t32 + 0.44080285899007859*_t304 + 0.2204014294950393*_t305 + 0.44080285899007859*_t306 + 0.44080285899007859*_t307 - _t309*_t34 + _t310*_t39 - _t312*_t33;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -_hc0[12]*_t13 + _hc0[12]*_t15 + (0.292e3 / 0.675e3)*_hc0[5]*_hc0[9] + _hc1[0]*_hc1[3]*_t155 + 6.0729636600000001*_hc1[0]*_t322 + _hc1[0]*_t349 + 2.02432122*((_hc1[1]) * (_hc1[1]) * (_hc1[1])) + 0.3e1*_hc1[1]*_t273 + 0.3e1*_hc1[2]*_t163 + _hc1[3]*_t10 + _hc1[3]*_t154 - _hc4[12]*_t17 + _hc4[5]*_hc4[9]*_t61 - _hc4[5]*_t324 - _hc4[5]*_t325 - _hc4[9]*_t323 - _t160*_t329 + (0.200e3 / 0.2187e4)*_t2*_t322 + _t219*_t259 - _t262*_t330 - _t263*_t337 - _t264*_t331 - _t285*_t327 - _t314*_t334 + 0.66120428848511792*_t321 - _t326*_t66 - _t335*_t336;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[13] + (0.73e2 / 0.450e3)*_hc0[0]*_hc2[0]*_hc2[1]*_t119*_t159*_t262*_t333 + (0.73e2 / 0.750e3)*_hc0[0]*_hc2[0]*_hc2[1]*_t159*_t337*_t79 + (0.73e2 / 0.375e3)*_hc0[0]*_hc2[0]*_hc2[1]*_t262*_t264*_t79 + (0.73e2 / 0.2250e4)*_hc0[0]*_hc2[0]*_hc2[1]*_t329*_t36 + (0.292e3 / 0.2025e4)*_hc0[1]*_hc0[12] + (0.292e3 / 0.675e3)*_hc0[10]*_hc0[5] - _hc0[13]*_t13 + (0.73e2 / 0.250e3)*_hc0[5]*_hc2[0]*_hc2[1]*_t159*_t262*_t79 + (0.73e2 / 0.750e3)*_hc0[5]*_hc2[0]*_hc2[1]*_t264*_t36 + (0.292e3 / 0.675e3)*_hc0[6]*_hc0[9] + (0.73e2 / 0.750e3)*_hc0[9]*_hc2[0]*_hc2[1]*_t159*_t36 + (0.400e3 / 0.2187e4)*_hc1[0]*_hc1[1]*_hc4[1]*_hc4[9]*_t29 + (0.800e3 / 0.2187e4)*_hc1[0]*_hc1[1]*_hc4[5]*_hc4[6]*_t29 + (0.400e3 / 0.2187e4)*_hc1[0]*_hc1[2]*_hc4[1]*_hc4[5]*_t29 - 0.200e3 / 0.6561e4*_hc1[0]*_hc1[3]*_t350 + _hc1[0]*(_hc2[1]*_t340 - _hc2[6]*_t297 - _hc3[0]*_t296*_t298 - _hc3[0]*_t360 + _t137*_t365 + _t142*_t365 - _t144*_t365 - _t148*_t372 + _t149*_t345 - _t164*_t241*_t367 + _t164*_t272*_t50 - _t164*_t371 + _t180*_t347 - _t181*_t370 + _t183*_t255*_t342 + _t184*_t271 + _t184*_t347 + _t206*_t302*_t9 - _t24*_t344 - _t244*_t365 - _t245*_t255*_t81 - _t246*_t269 - _t247*_t365 - _t248*_t318 - _t249*_t365 - _t250*_t255 - _t250*_t362 - _t251*_t371 - _t253*_t347 + _t268*(-_t164*_t97 + 0.3e1*_t181) - _t302*_t346 + _t342*_t353 + _t342*_t359 + _t342*_t372 + _t348*(0.4e1*_hc2[1]*_t301 - _t152*_t275 + 0.2e1*_t299 - 0.2e1*_t300) - _t353*_t86 - _t360 + _t361*_t363 + _t361*_t364 + _t363*_t366 + _t364*_t366 + _t365*_t368 + _t365*_t369 + _t9*(0.6e1*_hc2[1]*_hc2[5]*_hc2[9]*_hc3[0]*_t91 + 0.6e1*_hc2[6]*_hc3[0]*_t255*_t91 - _t254*_t365 - _t353*_t97 - _t359*_t97)) + 0.3e1*_hc1[1]*_t303 + 0.3e1*_hc1[2]*_t185 + _hc1[3]*_t26 + 0.66120428848511792*_hc2[10]*_hc2[5] + 0.66120428848511792*_hc2[6]*_hc2[9] + (0.200e3 / 0.6561e4)*_hc4[1]*_hc4[12]*_t29*_t3 + (0.400e3 / 0.2187e4)*_hc4[1]*_hc4[5]*_t256*_t29 + (0.800e3 / 0.2187e4)*_hc4[1]*_t104*_t3*_t326 - 0.400e3 / 0.729e3*_hc4[1]*_t259*_t308 + (0.200e3 / 0.2187e4)*_hc4[10]*_hc4[5]*_t29*_t3 - _hc4[10]*_t323 - _hc4[13]*_t17 + (0.200e3 / 0.2187e4)*_hc4[6]*_hc4[9]*_t29*_t3 - _hc4[6]*_t324 - _hc4[6]*_t325 - _hc4[9]*_t222 - _t121*_t358 - _t160*(_hc2[10]*_t332 + (0.27e2 / 0.50e2)*_t353) - _t172*_t289*_t334 - _t172*_t337*_t84 - 0.73e2 / 0.2250e4*_t18*_t352 - _t194*_t355 - 0.73e2 / 0.405e3*_t198*_t337 - _t223*_t351 - _t228*_t262*_t327 - _t229*_t285 - _t229*_t354 - _t235*_t288*_t333 + _t263*_t287 - _t287*_t331 - _t289*_t330 - _t290*_t336 - _t309*_t327 - _t312*_t335 - _t313*_t336 - 0.200e3 / 0.2187e4*_t322*_t350 - 0.73e2 / 0.405e3*_t329*_t33 - _t357*(-_hc2[6]*_t356 - 0.27e2 / 0.50e2*_t164);
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.292e3 / 0.2025e4)*_hc0[0]*_hc0[14] + (0.1168e4 / 0.2025e4)*_hc0[12]*_hc0[5] - _hc0[14]*_t13 + (0.292e3 / 0.675e3)*((_hc0[9]) * (_hc0[9])) + 8.0972848800000001*_hc1[0]*_hc1[1]*_hc1[3] + (0.1600e4 / 0.2187e4)*_hc1[0]*_hc1[1]*_hc4[5]*_hc4[9]*_t29 + (0.800e3 / 0.2187e4)*_hc1[0]*_hc1[2]*_t259*_t29 - 0.800e3 / 0.6561e4*_hc1[0]*_hc1[3]*_t376 + (0.200e3 / 0.6561e4)*_hc1[0]*_hc1[4]*_t2 + 6.0729636600000001*_hc1[0]*_t374 + _hc1[0]*(_t1*_t135*_t380 - _t126*_t161*_t344 + _t128*_t378 + _t131*_t379 + _t137*_t378 + _t137*_t379 + _t142*_t378 - _t143*_t271*_t362 - _t143*_t380 - _t144*_t378 - _t148*_t255*_t347 - _t148*_t380 + 3.1819199999999999*_t206*_t344*_t8 - 76.366079999999997*_t22*_t255*_t269 - _t244*_t378 - _t247*_t378 - _t249*_t378 + _t255*_t272*_t50 + _t268*_t347 + _t268*(0.3e1*_t269 - 0.3e1*_t270) + (_t271 * _t271)*_t9 + _t272*_t347 - _t317*_t367 - _t318*_t370 + _t342*_t373 + _t348*(0.4e1*_hc3[0]*_t339*_t91 - _t150*_t321) + _t368*_t378 + _t369*_t378 - _t373*_t86 + _t9*(0.12e2*_hc2[9]*_hc3[0]*_t255*_t91 - _t254*_t378 - _t373*_t97)) + (0.800e3 / 0.6561e4)*_hc1[1]*_hc1[3]*_t2 + 0.4e1*_hc1[1]*_t349 + 12.14592732*_hc1[2]*_t256 + 0.6e1*_hc1[2]*_t273 + 0.4e1*_hc1[3]*_t163 + _hc1[4]*_t10 + 1.01216061*_hc1[4]*_t3 + (0.800e3 / 0.6561e4)*_hc4[12]*_hc4[5]*_t29*_t3 - 0.800e3 / 0.6561e4*_hc4[12]*_t166 - _hc4[14]*_t17 + (0.800e3 / 0.2187e4)*((_hc4[5]) * (_hc4[5]) * (_hc4[5]) * (_hc4[5]))*_t104*_t3 + (0.200e3 / 0.2187e4)*((_hc4[9]) * (_hc4[9]))*_t29*_t3 - 0.400e3 / 0.729e3*_hc4[9]*_t351 - _t120*_t358*(-0.5e1 / 0.2e1*_t156 - 0.9e1 / 0.10e2*_t161) - 0.146e3 / 0.135e3*_t159*_t262*_t310 - _t160*(_hc1[3]*_t261 + _hc1[4]*_t157 + (0.27e2 / 0.50e2)*_t373 + (0.3e1 / 0.2e1)*_t374) - 0.292e3 / 0.405e3*_t169*_t329 - _t196*_t337*_t377 + (0.200e3 / 0.2187e4)*_t2*_t374 - _t227*_t262*_t333*_t377 + (0.800e3 / 0.2187e4)*_t256*_t259*_t29 - _t260*_t334*_t337 + _t263*_t329 - 0.146e3 / 0.135e3*_t264*_t285 - 0.584e3 / 0.405e3*_t264*_t354 - _t277*_t375 - _t279*_t375 - 0.1600e4 / 0.2187e4*_t308*_t326 - _t316*_t333*_t355 - 0.800e3 / 0.2187e4*_t322*_t376 - 0.73e2 / 0.135e3*_t329*_t335 - _t337*_t355*_t37 - _t352*_t377 - _t357*(-_hc2[9]*_t356 - 0.27e2 / 0.50e2*_t255 - 0.3e1 / 0.2e1*_t256 - 0.3e1 / 0.2e1*_t257) + 0.66120428848511792*_t373;
  out[14] = d4f_dx4;
#endif
}

static inline void tpss_fxden(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  mgga_p(p, x, _hc0);
  const double _t1 = 1.2397580409095961*_hc0[0] + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 2.4795160818191921*_t1;
#endif

  const double f = (_t1 * _t1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t2;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 3.0739999999999994*((_hc0[1]) * (_hc0[1])) + _hc0[2]*_t2;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 9.2219999999999978*_hc0[1]*_hc0[2] + _hc0[3]*_t2;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 12.295999999999998*_hc0[1]*_hc0[3] + 9.2219999999999978*((_hc0[2]) * (_hc0[2])) + _hc0[4]*_t2;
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

static inline void sa_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[15];
  tpss_fx(p, x, t, _hc0);
  double _hc1[15];
  tpss_kappa(p, x, t, _hc1);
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
  const double df_dx = _hc0[5]*_t4 + _hc1[5]*_t3 + _t12*_t71;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[1]*_t72 + _hc0[5]*_t15 + _hc0[6]*_t4 + _hc1[1]*_t73 + _hc1[1]*_t75 + _hc1[6]*_t3 + _t12*_t74 + _t27*_t77 + _t37*_t78 + _t7*_t76;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc0[2]*_t72 + _hc0[2]*_t82 + _hc0[7]*_t4 + _hc1[2]*_t73 + _hc1[2]*_t75 + _hc1[7]*_t3 + _t100*_t42 + _t11*_t76 + _t11*_t83 + _t12*_t81 + _t13*_t80 + _t13*_t84 + _t13*_t90 + _t13*_t97 + _t14*_t85 + _t15*_t91 + _t19*_t94 + _t30*_t87 + _t35*_t92 + _t37*_t93 + _t37*_t96 + _t79*_t9 + _t86*_t9 + _t89*_t9 + _t9*_t98;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc0[1]*_hc1[0]*_t105*_t58 + _hc0[1]*_hc1[6]*_t29*_t5 + _hc0[2]*_t110 + _hc0[3]*_t72 + _hc0[3]*_t82 + _hc0[5]*_t68 + _hc0[6]*_t29*_t30 + 0.3e1*_hc0[7]*_t15 + _hc0[7]*_t23 + _hc0[8]*_t4 + _hc1[1]*_t105*_t37 + _hc1[3]*_t73 + _hc1[3]*_t75 + 0.3e1*_hc1[7]*_t14 + _hc1[8]*_t3 + _t100*_t63 + _t101*_t20 + _t102*_t22 + _t103*_t25 + _t103*_t40 + _t104*_t20 + _t105*_t31 + _t106*_t49 + _t107*_t111 + _t108*_t20 + _t112*_t28 + _t112*_t41 + 0.3e1*_t113*_t37 + _t114*_t22 + _t115*_t56 + _t117*_t20 + _t118*_t20 + _t119*_t59 + _t12*(-_hc0[8] - _hc1[8]) + _t120*_t22*_t7 + _t122*_t35 + _t123*_t65 + _t125*_t70 + _t126*_t20 + _t24*_t76 + _t24*_t83 + _t26*_t80 + _t26*_t84 + _t26*_t90 + _t26*_t97 + _t32*_t79 + _t32*_t86 + _t32*_t89 + _t32*_t98 + _t52*_t92 + _t54*_t93 + _t55*_t95 + _t60*_t94 + 0.6e1*_t62*_t77 + _t65*_t93 + _t66*_t95;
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
  const double d2f_dx2 = _hc0[9]*_t4 + _hc1[9]*_t3 + _t115*_t75 + _t119*_t72 + _t119*_t82 + _t12*_t127 + _t128*_t92;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[1]*_t129 + _hc0[1]*_t134 + _hc0[10]*_t4 + _hc0[9]*_t15 + _hc1[1]*_t130 + _hc1[1]*_t132 + _hc1[1]*_t140 + _hc1[10]*_t3 + _t115*_t80 + _t115*_t84 + _t115*_t97 + _t119*_t79 + _t119*_t86 + _t119*_t89 + _t119*_t98 + _t12*_t131 + _t13*_t136 + _t133*_t7 + _t135*_t87 + _t137*_t37 + _t138*_t95 + _t139*_t92 + _t141*_t142 + _t143*_t42 + _t75*_t85 + _t82*_t91;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc0[11]*_t4 + _hc0[2]*_t129 + _hc0[2]*_t134 + _hc0[2]*_t159 + _hc0[5]*_t48*_t5*_t74 + _hc0[6]*_t109*_t48 + _hc0[6]*_t156*_t88 + _hc0[7]*_t115*_t2 + _hc0[9]*_t28 + _hc0[9]*_t41 + _hc1[1]*_t141*_t87 + _hc1[11]*_t3 + _hc1[2]*_t130 + _hc1[2]*_t132 + _hc1[2]*_t140 + _hc1[6]*_t109*_t46 + _hc1[6]*_t155*_t88 + _hc1[9]*_t40 + _t101*_t119 + _t102*_t115 + _t104*_t119 + _t108*_t119 + _t11*_t133 + _t113*_t138 + _t114*_t115 + _t115*_t65*_t71 + _t117*_t119 + _t118*_t119 + _t119*_t126 + _t12*(-_hc0[11] - _hc1[11]) + _t120*_t48*_t71 + _t122*_t139 + _t127*_t30*_t9 + _t13*_t145 + _t13*_t147 + _t13*_t158 + _t13*_t161 + _t13*_t163 + _t13*_t169 + _t131*_t39 + _t135*_t46*_t74 + _t136*_t34 + _t137*_t54 + _t137*_t65 + _t14*_t148 + _t143*_t63 + _t144*_t9 + _t146*_t79 + _t146*_t86 + _t146*_t98 + _t149*_t84 + _t149*_t97 + _t15*_t153 + _t150*_t75 + _t151*_t9 + _t152*_t9 + _t154*_t33 + _t155*_t58*_t95 + _t156*_t37*_t74 + _t157*_t82 + _t160*_t96 + _t162*_t74 + _t164*_t9 + _t165*_t95 + _t166*_t9 + _t167*_t18*_t61 + _t168*_t96 + _t170*_t70 + _t171*_t9 + _t92*(-_t150 - _t157);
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
  const double d3f_dx3 = _hc0[12]*_t4 + _hc1[12]*_t3 + _hc1[5]*_t176 + _t12*_t174 + _t129*_t172 + _t130*_t173 + _t132*_t173 + _t134*_t172 + _t137*_t179 + _t140*_t173 + _t143*_t180 + _t159*_t172 + _t175*_t75 + _t177*_t82 + _t178*_t92;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc0[1]*_t181 + _hc0[1]*_t183 + 0.3e1*_hc0[10]*_t82 + _hc0[12]*_t10 + _hc0[12]*_t15 + _hc0[13]*_t4 + _hc0[5]*_t105*_t135 + 0.6e1*_hc0[6]*_t154 + _hc0[9]*_t110 + _hc1[0]*_t131*_t179 + _hc1[1]*_t182 + 0.3e1*_hc1[10]*_t75 + _hc1[12]*_t14 + _hc1[13]*_t3 + _hc1[5]*_t106*_t141 + _hc1[6]*_t176 + _hc1[9]*_t106*_t5 + _t103*_t130 + _t103*_t132 + _t103*_t140 + _t111*_t127*_t5 + _t112*_t129 + _t112*_t134 + _t112*_t159 + _t12*(-_hc0[13] - _hc1[13]) + 0.6e1*_t120*_t167 + _t121*_t178 + _t123*_t189 + _t127*_t162 + _t137*_t165 + _t138*_t173*_t74 + _t139*_t192 + _t141*_t172*_t95 + _t142*_t187 + _t142*_t193 + _t143*(-_t103 - _t112) + _t144*_t172 + _t145*_t173 + _t147*_t173 + _t151*_t172 + _t152*_t172 + _t158*_t173 + _t160*_t188 + _t161*_t173 + _t163*_t173 + _t164*_t172 + _t166*_t172 + _t168*_t188 + _t169*_t173 + _t171*_t172 + _t174*_t38 + _t175*_t84 + _t175*_t97 + _t177*_t86 + _t177*_t98 + _t184*_t20 + _t185*_t186 + _t185*_t95 + _t186*_t191 + _t191*_t95 + _t194*_t70 + _t92*(-_t148 - _t153);
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[12]*_t156*_t2 + 0.4e1*_hc0[12]*_t82 + _hc0[14]*_t4 + 0.12e2*_hc0[5]*_t184 + 0.12e2*_hc0[9]*_t154 + 0.3e1*_hc1[0]*_t138*_t174 + 0.4e1*_hc1[12]*_t75 + _hc1[14]*_t3 + 0.8e1*_hc1[5]*_t127*_t138 + 0.12e2*_hc1[9]*_t136 + _t12*(-_hc0[14] - _hc1[14]) + _t129*_t195 + _t132*_t196 + _t134*_t195 + 0.8e1*_t137*_t189 + _t140*_t196 + _t143*(-_t175 - _t177) + _t155*_t181 + _t155*_t183 + _t156*_t182 + _t159*_t195 + 0.12e2*_t167*_t189 + 0.2e1*_t178*_t192 + _t185*_t197 + _t185*_t198 + _t187*_t199 + _t191*_t197 + _t191*_t198 + _t193*_t199 + _t194*_t69*(-_t155 - _t156) + _t92*(-0.2e1*_hc0[12] - 0.2e1*_hc1[12]);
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
  sa_f(p, _t5*_t6, 0, _t7*tau_s, _hc1);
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
