/*
  Generated from python/mgga_exc/mgga_x_mbeef.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mbeef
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

static inline void mbeef_xi(const xc_func_type *p, double p_, double *out) {

  const double _t1 = p_ + 6.5124000000000004;
  const double _t2 = (0.1e1 / (_t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (_t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
#endif

  const double f = 0.2e1*_t2*p_ - 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = 0.2e1*_t2 - 0.2e1*_t3*p_;
  out[1] = df_dp_;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp_2 = -0.4e1*_t3 + 0.4e1*_t4*p_;
  out[2] = d2f_dp_2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_3 = 0.12e2*_t4 - 0.12e2*_t5*p_;
  out[3] = d3f_dp_3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_4 = -0.48e2*_t5 + 0.48e2*p_/pow(_t1, 0.5e1);
  out[4] = d4f_dp_4;
#endif
}

static inline void mbeef_xj0(const xc_func_type *p, double a, double *out) {

  const double _t1 = a + 0.1e1;
  const double _t2 = (_t1 * _t1 * _t1);
  const double _t3 = 0.1e1 - a;
  const double _t4 = (_t3 * _t3 * _t3);
  const double _t5 = (a * a * a);
  const double _t6 = _t5 + 0.1e1;
  const double _t7 = _t5*_t6 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t4*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (_t3 * _t3);
  const double _t11 = _t2*_t8;
  const double _t12 = 0.3e1*_t11;
  const double _t13 = (_t1 * _t1);
  const double _t14 = pow(a, 0.5e1);
  const double _t15 = 0.3e1*_t14;
  const double _t16 = (a * a);
  const double _t17 = -0.3e1*_t5 - 0.3e1;
  const double _t18 = _t16*_t17;
  const double _t19 = _t15 - _t18;
  const double _t20 = (0.1e1 / (_t7 * _t7));
  const double _t21 = _t20*_t4;
  const double _t22 = _t2*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.2e1*a;
  const double _t24 = _t23 - 0.2e1;
  const double _t25 = 0.6e1*a;
  const double _t26 = _t10*_t8;
  const double _t27 = (a * a * a * a);
  const double _t28 = _t25*_t6 + 0.24e2*_t27;
  const double _t29 = 0.18e2*_t14 - 0.6e1*_t18;
  const double _t30 = _t10*_t20;
  const double _t31 = _t2*_t30;
  const double _t32 = _t13*_t21;
  const double _t33 = 0.6e1*_t14;
  const double _t34 = _t16*(-0.6e1*_t5 - 0.6e1) - _t33;
  const double _t35 = _t34*_t4;
  const double _t36 = -_t19;
  const double _t37 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t38 = _t2*_t37;
  const double _t39 = _t36*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t13*_t8;
  const double _t41 = 0.54e2*a;
  const double _t42 = 0.120e3*_t5 + 0.6e1;
  const double _t43 = 0.216e3*_t27 + _t41*_t6;
  const double _t44 = _t16*_t6;
  const double _t45 = -_t15 - 0.3e1*_t44;
  const double _t46 = _t2*_t20;
  const double _t47 = _t45*_t46;
  const double _t48 = _t13*_t30;
  const double _t49 = _t23 + 0.2e1;
  const double _t50 = _t21*_t49;
  const double _t51 = 0.9e1*_t36;
  const double _t52 = _t6*a;
  const double _t53 = -0.48e2*_t27 - 0.12e2*_t52;
  const double _t54 = _t39*_t4;
  const double _t55 = -_t28;
  const double _t56 = _t35*_t38;
  const double _t57 = _t10*_t39;
  const double _t58 = _t35*_t37;
  const double _t59 = _t13*_t58;
  const double _t60 = -0.9e1*_t14 + _t16*(-0.9e1*_t5 - 0.9e1);
  const double _t61 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t62 = _t2*_t35*_t36*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = 0.1440e4*_t5 + 0.72e2;
  const double _t64 = 0.18e2*_t55;
  const double _t65 = _t24*_t45;
  const double _t66 = 0.108e3*_t13;
  const double _t67 = _t36*_t49;
  const double _t68 = _t4*_t53;
  const double _t69 = 0.3e1*_t55;
  const double _t70 = 0.24e2*_t55;
  const double _t71 = _t10*_t34;
  const double _t72 = _t36*_t37;
  const double _t73 = 0.12e2*_t13;
  const double _t74 = _t2*_t36*_t60;
  const double _t75 = _t61*_t74;
  const double _t76 = _t35*_t60*_t61;
#endif

  const double f = -_t2*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t10*_t12 - 0.3e1*_t13*_t9 + _t19*_t22;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t12*_t24 + 0.18e2*_t13*_t26 + _t22*_t28 - _t29*_t31 + _t29*_t32 - _t35*_t39 + _t9*(-_t25 - 0.6e1);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 0.6e1*_t11 + _t22*_t42 + 0.27e2*_t24*_t40 + 0.9e1*_t24*_t47 + _t26*(_t41 + 0.54e2) - _t31*_t43 + _t32*_t43 + 0.9e1*_t34*_t57 + _t48*(-0.162e3*_t14 + 0.54e2*_t16*_t17) - _t50*_t51 - _t51*_t59 - _t53*_t54 - 0.2e1*_t55*_t56 - _t60*_t62 - 0.6e1*_t9;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = 0.360e3*_t16*_t22 - _t2*_t69*_t76 + _t20*_t65*_t66 + _t21*(0.72e2*_t14 - 0.24e2*_t18) + _t24*_t46*_t64 + 0.54e2*_t24*_t49*_t8 + 0.72e2*_t26 + 0.108e3*_t30*_t67 - _t31*_t63 + _t32*_t63 - _t35*_t74*(-0.12e2*_t14 + _t16*(-0.12e2*_t5 - 0.12e2))/pow(_t7, 0.5e1) - _t36*_t73*_t76 + 0.18e2*_t38*_t65*(-_t33 - 0.6e1*_t44) - _t38*_t68*_t69 + _t38*_t70*_t71 + 0.72e2*_t40 + 0.3e1*_t42*_t56 + 0.24e2*_t47 + _t48*(-0.2592e4*_t27 - 0.648e3*_t52) - _t50*_t64 + 0.12e2*_t53*_t57 - _t54*(-0.240e3*_t5 - 0.12e2) - 0.18e2*_t58*_t67 - _t59*_t70 - _t62*(-0.72e2*_t27 - 0.18e2*_t52) + _t66*_t71*_t72 - _t68*_t72*_t73 - 0.2e1*_t68*_t75 + 0.12e2*_t71*_t75;
  out[4] = d4f_da4;
#endif
}

static inline void mbeef_xj(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 10000.0;
  const double _t2 = a >= 10000.0;
  const double _t3 = my_piecewise3(_t1, a, 10000.0);
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t6 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t7 = my_piecewise3(_t1, 0, 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = pow(_t3, -0.5e1);
  const double _t9 = (_t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = pow(_t3, -0.6e1);
  const double _t11 = (_t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = 0.360e3*(_t5 * _t5 * _t5 * _t5);
#endif
  double _hc0[5];
  mbeef_xj0(p, my_piecewise3(_t1, 10000.0, a), _hc0);

  const double f = my_piecewise3(_t2, -_t4 + 0.1e1 - 0.3e1/(_t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, 0.6e1*_t4*_t5 + 0.3e1*_t5*_t6, _hc0[1]*_t7);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, -0.18e2*_t6*_t9 - 0.12e2*_t8*_t9, _hc0[2]*(_t7 * _t7));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, 0.60e2*_t10*_t11 + 0.72e2*_t11*_t8, _hc0[3]*(_t7 * _t7 * _t7));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, -_t10*_t12 - _t12/pow(_t3, 0.7e1), _hc0[4]*(_t7 * _t7 * _t7 * _t7));
  out[4] = d4f_da4;
#endif
}

static inline void mbeef_expansion(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[15];
  mgga_alpha(p, x, t, _hc0);
  double _hc1[5];
  mbeef_xj(p, _hc0[0], _hc1);
  const double _t1 = (x * x);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t6 = ((_hc1[0]) * (_hc1[0]));
  const double _t7 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t8 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t9 = pow(_hc1[0], 0.5e1);
  const double _t10 = pow(_hc1[0], 0.6e1);
  const double _t11 = pow(_hc1[0], 0.7e1);
  const double _t19 = (0.3e1 / 0.2e1)*_t6 - 0.1e1 / 0.2e1;
  const double _t22 = -0.3e1 / 0.2e1*_hc1[0] + (0.5e1 / 0.2e1)*_t7;
  const double _t27 = -0.15e2 / 0.4e1*_t6 + (0.35e2 / 0.8e1)*_t8 + 0.3e1 / 0.8e1;
  const double _t31 = (0.15e2 / 0.8e1)*_hc1[0] - 0.35e2 / 0.4e1*_t7 + (0.63e2 / 0.8e1)*_t9;
  const double _t38 = (0.231e3 / 0.16e2)*_t10 + (0.105e3 / 0.16e2)*_t6 - 0.315e3 / 0.16e2*_t8 - 0.5e1 / 0.16e2;
  const double _t44 = -0.35e2 / 0.16e2*_hc1[0] + (0.429e3 / 0.16e2)*_t11 + (0.315e3 / 0.16e2)*_t7 - 0.693e3 / 0.16e2*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t72 = _hc0[1]*_hc1[1];
  const double _t73 = _hc1[0]*_t72;
  const double _t75 = _t6*_t72;
  const double _t76 = _t7*_t72;
  const double _t77 = _t72*_t8;
  const double _t78 = _t72*_t9;
  const double _t79 = _t10*_t72;
  const double _t80 = 0.3e1*_t73;
  const double _t81 = -0.3e1 / 0.2e1*_t72 + (0.15e2 / 0.2e1)*_t75;
  const double _t82 = -0.15e2 / 0.2e1*_t73 + (0.35e2 / 0.2e1)*_t76;
  const double _t83 = (0.15e2 / 0.8e1)*_t72 - 0.105e3 / 0.4e1*_t75 + (0.315e3 / 0.8e1)*_t77;
  const double _t84 = (0.105e3 / 0.8e1)*_t73 - 0.315e3 / 0.4e1*_t76 + (0.693e3 / 0.8e1)*_t78;
  const double _t85 = -0.35e2 / 0.16e2*_t72 + (0.945e3 / 0.16e2)*_t75 - 0.3465e4 / 0.16e2*_t77 + (0.3003e4 / 0.16e2)*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t86 = ((_hc0[1]) * (_hc0[1]));
  const double _t87 = _hc1[2]*_t86;
  const double _t88 = _hc1[0]*_t87;
  const double _t89 = ((_hc1[1]) * (_hc1[1]));
  const double _t90 = _t86*_t89;
  const double _t91 = _hc1[0]*_t90;
  const double _t92 = _t6*_t87;
  const double _t93 = _t7*_t87;
  const double _t94 = _t8*_t87;
  const double _t95 = _t87*_t9;
  const double _t96 = _t10*_t87;
  const double _t97 = _t6*_t90;
  const double _t98 = _t7*_t90;
  const double _t99 = _t8*_t90;
  const double _t100 = _t9*_t90;
  const double _t101 = 0.3e1*_t88;
  const double _t102 = 0.3e1*_t90;
  const double _t103 = -0.3e1 / 0.2e1*_t87 + 0.15e2*_t91 + (0.15e2 / 0.2e1)*_t92;
  const double _t104 = -0.15e2 / 0.2e1*_t88 - 0.15e2 / 0.2e1*_t90 + (0.35e2 / 0.2e1)*_t93 + (0.105e3 / 0.2e1)*_t97;
  const double _t105 = (0.15e2 / 0.8e1)*_t87 - 0.105e3 / 0.2e1*_t91 - 0.105e3 / 0.4e1*_t92 + (0.315e3 / 0.8e1)*_t94 + (0.315e3 / 0.2e1)*_t98;
  const double _t106 = (0.105e3 / 0.8e1)*_t88 + (0.105e3 / 0.8e1)*_t90 - 0.315e3 / 0.4e1*_t93 + (0.693e3 / 0.8e1)*_t95 - 0.945e3 / 0.4e1*_t97 + (0.3465e4 / 0.8e1)*_t99;
  const double _t107 = (0.9009e4 / 0.8e1)*_t100 - 0.35e2 / 0.16e2*_t87 + (0.945e3 / 0.8e1)*_t91 + (0.945e3 / 0.16e2)*_t92 - 0.3465e4 / 0.16e2*_t94 + (0.3003e4 / 0.16e2)*_t96 - 0.3465e4 / 0.4e1*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t109 = _hc1[3]*_t108;
  const double _t110 = _hc1[0]*_t109;
  const double _t111 = _hc1[1]*_hc1[2];
  const double _t112 = _t108*_t111;
  const double _t113 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t114 = _t108*_t113;
  const double _t115 = 0.083629850793243754*_hc1[0];
  const double _t117 = _hc1[0]*_t114;
  const double _t118 = _t109*_t6;
  const double _t119 = _t109*_t7;
  const double _t120 = _t109*_t8;
  const double _t121 = _t109*_t9;
  const double _t122 = _t10*_t109;
  const double _t123 = 0.10874576411291251*_t6;
  const double _t124 = 0.056752986213787507*_t7;
  const double _t125 = 0.0072007932020062507*_t8;
  const double _t126 = 0.0024866953849237497*_t9;
  const double _t127 = _t114*_t6;
  const double _t128 = _t114*_t7;
  const double _t129 = _t114*_t8;
  const double _t130 = 0.3e1*_t110;
  const double _t131 = 0.9e1*_t112;
  const double _t132 = 0.45e2*_hc1[0];
  const double _t133 = -0.3e1 / 0.2e1*_t109 + _t112*_t132 + 0.15e2*_t114 + (0.15e2 / 0.2e1)*_t118;
  const double _t134 = (0.315e3 / 0.2e1)*_t6;
  const double _t135 = -0.15e2 / 0.2e1*_t110 + _t112*_t134 - 0.45e2 / 0.2e1*_t112 + 0.105e3*_t117 + (0.35e2 / 0.2e1)*_t119;
  const double _t136 = (0.315e3 / 0.2e1)*_hc1[0];
  const double _t137 = (0.945e3 / 0.2e1)*_t7;
  const double _t138 = (0.15e2 / 0.8e1)*_t109 - _t112*_t136 + _t112*_t137 - 0.105e3 / 0.2e1*_t114 - 0.105e3 / 0.4e1*_t118 + (0.315e3 / 0.8e1)*_t120 + (0.945e3 / 0.2e1)*_t127;
  const double _t139 = (0.315e3 / 0.8e1)*_t108;
  const double _t140 = (0.2835e4 / 0.4e1)*_t6;
  const double _t141 = (0.10395e5 / 0.8e1)*_t8;
  const double _t142 = (0.105e3 / 0.8e1)*_t110 + _t111*_t139 - _t112*_t140 + _t112*_t141 - 0.945e3 / 0.2e1*_t117 - 0.315e3 / 0.4e1*_t119 + (0.693e3 / 0.8e1)*_t121 + (0.3465e4 / 0.2e1)*_t128;
  const double _t143 = (0.2835e4 / 0.8e1)*_hc1[0];
  const double _t144 = (0.10395e5 / 0.4e1)*_t7;
  const double _t145 = (0.27027e5 / 0.8e1)*_t9;
  const double _t146 = -0.35e2 / 0.16e2*_t109 + _t112*_t143 - _t112*_t144 + _t112*_t145 + (0.945e3 / 0.8e1)*_t114 + (0.945e3 / 0.16e2)*_t118 - 0.3465e4 / 0.16e2*_t120 + (0.3003e4 / 0.16e2)*_t122 - 0.10395e5 / 0.4e1*_t127 + (0.45045e5 / 0.8e1)*_t129;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t148 = _hc1[4]*_t147;
  const double _t149 = _hc1[0]*_t148;
  const double _t150 = _hc1[1]*_hc1[3];
  const double _t151 = _t147*_t150;
  const double _t152 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t153 = _t147*_t152;
  const double _t154 = ((_hc1[2]) * (_hc1[2]));
  const double _t155 = _t147*_t154;
  const double _t156 = _hc1[0]*_t151;
  const double _t158 = _hc1[0]*_t153;
  const double _t159 = _hc1[0]*_t155;
  const double _t160 = _t148*_t6;
  const double _t161 = _t148*_t7;
  const double _t162 = _t148*_t8;
  const double _t163 = _t148*_t9;
  const double _t164 = _t10*_t148;
  const double _t165 = _hc1[2]*_t89;
  const double _t166 = _t147*_t165;
  const double _t167 = _hc1[0]*_t166;
  const double _t168 = _t151*_t6;
  const double _t169 = _t151*_t7;
  const double _t170 = _t151*_t8;
  const double _t171 = _t151*_t9;
  const double _t172 = _t153*_t6;
  const double _t173 = _t155*_t6;
  const double _t174 = _t153*_t7;
  const double _t175 = _t155*_t7;
  const double _t176 = _t155*_t8;
  const double _t177 = _t155*_t9;
  const double _t178 = _t166*_t6;
  const double _t179 = _t166*_t7;
  const double _t180 = _t166*_t8;
  const double _t181 = 0.3e1*_t149;
  const double _t182 = 0.12e2*_t151;
  const double _t183 = 0.9e1*_t155;
  const double _t184 = -0.3e1 / 0.2e1*_t148 + 0.60e2*_t156 + 0.45e2*_t159 + (0.15e2 / 0.2e1)*_t160 + 0.90e2*_t166;
  const double _t185 = -0.15e2 / 0.2e1*_t149 - 0.30e2*_t151 + 0.105e3*_t153 - 0.45e2 / 0.2e1*_t155 + (0.35e2 / 0.2e1)*_t161 + 0.630e3*_t167 + 0.210e3*_t168 + (0.315e3 / 0.2e1)*_t173;
  const double _t186 = (0.15e2 / 0.8e1)*_t148 - 0.210e3*_t156 + 0.945e3*_t158 - 0.315e3 / 0.2e1*_t159 - 0.105e3 / 0.4e1*_t160 + (0.315e3 / 0.8e1)*_t162 - 0.315e3*_t166 + 0.630e3*_t169 + (0.945e3 / 0.2e1)*_t175 + 0.2835e4*_t178;
  const double _t187 = (0.105e3 / 0.8e1)*_t149 + (0.105e3 / 0.2e1)*_t151 - 0.945e3 / 0.2e1*_t153 + (0.315e3 / 0.8e1)*_t155 - 0.315e3 / 0.4e1*_t161 + (0.693e3 / 0.8e1)*_t163 - 0.2835e4*_t167 - 0.945e3*_t168 + (0.3465e4 / 0.2e1)*_t170 + (0.10395e5 / 0.2e1)*_t172 - 0.2835e4 / 0.4e1*_t173 + (0.10395e5 / 0.8e1)*_t176 + 0.10395e5*_t179;
  const double _t188 = -0.35e2 / 0.16e2*_t148 + (0.945e3 / 0.2e1)*_t156 - 0.10395e5 / 0.2e1*_t158 + (0.2835e4 / 0.8e1)*_t159 + (0.945e3 / 0.16e2)*_t160 - 0.3465e4 / 0.16e2*_t162 + (0.3003e4 / 0.16e2)*_t164 + (0.2835e4 / 0.4e1)*_t166 - 0.3465e4*_t169 + (0.9009e4 / 0.2e1)*_t171 + (0.45045e5 / 0.2e1)*_t174 - 0.10395e5 / 0.4e1*_t175 + (0.27027e5 / 0.8e1)*_t177 - 0.31185e5 / 0.2e1*_t178 + (0.135135e6 / 0.4e1)*_t180;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t189 = _hc0[5]*_hc1[1];
  const double _t190 = _hc1[0]*_t189;
  const double _t191 = _t189*_t6;
  const double _t192 = _t189*_t7;
  const double _t193 = _t189*_t8;
  const double _t194 = _t189*_t9;
  const double _t195 = _t10*_t189;
  const double _t202 = 0.3e1*_t190;
  const double _t215 = -0.3e1 / 0.2e1*_t189 + (0.15e2 / 0.2e1)*_t191;
  const double _t216 = -0.15e2 / 0.2e1*_t190 + (0.35e2 / 0.2e1)*_t192;
  const double _t224 = (0.15e2 / 0.8e1)*_t189 - 0.105e3 / 0.4e1*_t191 + (0.315e3 / 0.8e1)*_t193;
  const double _t227 = (0.105e3 / 0.8e1)*_t190 - 0.315e3 / 0.4e1*_t192 + (0.693e3 / 0.8e1)*_t194;
  const double _t243 = -0.35e2 / 0.16e2*_t189 + (0.945e3 / 0.16e2)*_t191 - 0.3465e4 / 0.16e2*_t193 + (0.3003e4 / 0.16e2)*_t195;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t355 = _hc0[1]*_hc0[5];
  const double _t356 = _hc1[2]*_t355;
  const double _t357 = 0.01406365375513125*_hc1[0];
  const double _t358 = _t355*_t89;
  const double _t360 = _hc1[0]*_t358;
  const double _t361 = 0.013938308465540627*_t6;
  const double _t362 = 0.012082862679212502*_t7;
  const double _t363 = 0.0047294155178156253*_t8;
  const double _t364 = 0.00048005288013375008*_t9;
  const double _t365 = 0.00013814974360687498*_t10;
  const double _t366 = _t358*_t6;
  const double _t367 = _t358*_t7;
  const double _t368 = _t358*_t8;
  const double _t369 = _t358*_t9;
  const double _t371 = 0.3e1*_hc1[0];
  const double _t372 = _t356*_t371;
  const double _t375 = 0.3e1*_t358;
  const double _t382 = (0.15e2 / 0.2e1)*_t6;
  const double _t383 = _t356*_t382 - 0.3e1 / 0.2e1*_t356 + 0.15e2*_t360;
  const double _t388 = (0.15e2 / 0.2e1)*_hc1[0];
  const double _t389 = (0.35e2 / 0.2e1)*_t7;
  const double _t390 = -_t356*_t388 + _t356*_t389 - 0.15e2 / 0.2e1*_t358 + (0.105e3 / 0.2e1)*_t366;
  const double _t393 = (0.105e3 / 0.4e1)*_t6;
  const double _t394 = (0.315e3 / 0.8e1)*_t8;
  const double _t395 = -_t356*_t393 + _t356*_t394 + (0.15e2 / 0.8e1)*_t356 - 0.105e3 / 0.2e1*_t360 + (0.315e3 / 0.2e1)*_t367;
  const double _t396 = (0.105e3 / 0.8e1)*_hc1[0];
  const double _t397 = (0.315e3 / 0.4e1)*_t7;
  const double _t398 = (0.693e3 / 0.8e1)*_t9;
  const double _t399 = _t356*_t396 - _t356*_t397 + _t356*_t398 + (0.105e3 / 0.8e1)*_t358 - 0.945e3 / 0.4e1*_t366 + (0.3465e4 / 0.8e1)*_t368;
  const double _t400 = (0.945e3 / 0.16e2)*_t6;
  const double _t401 = (0.3465e4 / 0.16e2)*_t8;
  const double _t402 = (0.3003e4 / 0.16e2)*_t10;
  const double _t403 = _t356*_t400 - _t356*_t401 + _t356*_t402 - 0.35e2 / 0.16e2*_t356 + (0.945e3 / 0.8e1)*_t360 - 0.3465e4 / 0.4e1*_t367 + (0.9009e4 / 0.8e1)*_t369;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t404 = _hc0[5]*_t86;
  const double _t405 = _hc1[3]*_t404;
  const double _t406 = _t189*_t87;
  const double _t407 = _t113*_t404;
  const double _t408 = _t189*_t88;
  const double _t409 = _hc1[0]*_t407;
  const double _t410 = _t189*_t92;
  const double _t411 = _t189*_t93;
  const double _t412 = _t189*_t94;
  const double _t413 = _t189*_t95;
  const double _t414 = _t407*_t6;
  const double _t415 = _t407*_t7;
  const double _t416 = _t407*_t8;
  const double _t418 = _t371*_t405;
  const double _t419 = 0.9e1*_t406;
  const double _t421 = 0.0021977269299999999*_t90;
  const double _t422 = 0.0112577727*_t90;
  const double _t425 = _t382*_t405 - 0.3e1 / 0.2e1*_t405 + 0.15e2*_t407 + 0.45e2*_t408;
  const double _t428 = -_t388*_t405 + _t389*_t405 - 0.45e2 / 0.2e1*_t406 + 0.105e3*_t409 + (0.315e3 / 0.2e1)*_t410;
  const double _t433 = -_t393*_t405 + _t394*_t405 + (0.15e2 / 0.8e1)*_t405 - 0.105e3 / 0.2e1*_t407 - 0.315e3 / 0.2e1*_t408 + (0.945e3 / 0.2e1)*_t411 + (0.945e3 / 0.2e1)*_t414;
  const double _t436 = _t396*_t405 - _t397*_t405 + _t398*_t405 + (0.315e3 / 0.8e1)*_t406 - 0.945e3 / 0.2e1*_t409 - 0.2835e4 / 0.4e1*_t410 + (0.10395e5 / 0.8e1)*_t412 + (0.3465e4 / 0.2e1)*_t415;
  const double _t437 = (0.35e2 / 0.16e2)*_hc1[3];
  const double _t438 = _t400*_t405 - _t401*_t405 + _t402*_t405 - _t404*_t437 + (0.945e3 / 0.8e1)*_t407 + (0.2835e4 / 0.8e1)*_t408 - 0.10395e5 / 0.4e1*_t411 + (0.27027e5 / 0.8e1)*_t413 - 0.10395e5 / 0.4e1*_t414 + (0.45045e5 / 0.8e1)*_t416;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t439 = _hc0[5]*_t108;
  const double _t440 = _hc1[4]*_t439;
  const double _t441 = _t109*_t189;
  const double _t442 = _t152*_t439;
  const double _t443 = _t154*_t439;
  const double _t444 = _t110*_t189;
  const double _t445 = _hc1[0]*_t442;
  const double _t446 = _t165*_t439;
  const double _t447 = 0.43498305645165003*_hc1[0];
  const double _t448 = _t118*_t189;
  const double _t449 = _t119*_t189;
  const double _t450 = _t120*_t189;
  const double _t451 = _t121*_t189;
  const double _t452 = _t442*_t6;
  const double _t453 = _t442*_t7;
  const double _t454 = 0.34051791728272507*_t6;
  const double _t455 = 0.057606345616050006*_t7;
  const double _t456 = 0.024866953849237497*_t8;
  const double _t457 = _t109*x;
  const double _t458 = _t371*_t440;
  const double _t459 = 0.12e2*_t441;
  const double _t461 = 0.9e1*_t443;
  const double _t463 = _t133*x;
  const double _t464 = _t132*_t443 + _t382*_t440 - 0.3e1 / 0.2e1*_t440 + 0.60e2*_t444 + 0.90e2*_t446;
  const double _t465 = _t135*x;
  const double _t466 = _t138*x;
  const double _t467 = 0.630e3*_hc1[0];
  const double _t468 = _t134*_t443 - _t388*_t440 + _t389*_t440 - 0.30e2*_t441 + 0.105e3*_t442 - 0.45e2 / 0.2e1*_t443 + _t446*_t467 + 0.210e3*_t448;
  const double _t469 = _t142*x;
  const double _t470 = _t146*x;
  const double _t471 = _hc0[5]*_t139;
  const double _t472 = 0.2835e4*_t6;
  const double _t473 = _hc1[4]*_t471*_t8 - _t136*_t443 + _t137*_t443 - _t393*_t440 + (0.15e2 / 0.8e1)*_t440 - 0.210e3*_t444 + 0.945e3*_t445 + _t446*_t472 - 0.315e3*_t446 + 0.630e3*_t449;
  const double _t474 = 0.2835e4*_hc1[0];
  const double _t475 = 0.10395e5*_t7;
  const double _t476 = -_t140*_t443 + _t141*_t443 + _t154*_t471 + _t396*_t440 - _t397*_t440 + _t398*_t440 + (0.105e3 / 0.2e1)*_t441 - 0.945e3 / 0.2e1*_t442 - _t446*_t474 + _t446*_t475 - 0.945e3*_t448 + (0.3465e4 / 0.2e1)*_t450 + (0.10395e5 / 0.2e1)*_t452;
  const double _t477 = (0.35e2 / 0.16e2)*_hc1[4];
  const double _t478 = (0.31185e5 / 0.2e1)*_t6;
  const double _t479 = (0.135135e6 / 0.4e1)*_t8;
  const double _t480 = _t143*_t443 - _t144*_t443 + _t145*_t443 + _t400*_t440 - _t401*_t440 + _t402*_t440 - _t439*_t477 + (0.945e3 / 0.2e1)*_t444 - 0.10395e5 / 0.2e1*_t445 - _t446*_t478 + _t446*_t479 + (0.2835e4 / 0.4e1)*_t446 - 0.3465e4*_t449 + (0.9009e4 / 0.2e1)*_t451 + (0.45045e5 / 0.2e1)*_t453;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t481 = _hc0[9]*_hc1[1];
  const double _t482 = ((_hc0[5]) * (_hc0[5]));
  const double _t483 = _hc1[2]*_t482;
  const double _t484 = _t482*_t89;
  const double _t485 = _hc1[0]*_t484;
  const double _t486 = _t484*_t6;
  const double _t487 = _t484*_t7;
  const double _t488 = _t484*_t8;
  const double _t489 = _t484*_t9;
  const double _t490 = 0.3e1*_t481;
  const double _t491 = _hc1[0]*_t490;
  const double _t492 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t493 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t494 = _t492*_t493;
  const double _t502 = 0.3e1*_t483;
  const double _t503 = _hc1[0]*_t502;
  const double _t507 = 0.00090550720833333328*_hc1[0];
  const double _t509 = 0.3e1*_t484;
  const double _t532 = 0.2e1*_t189;
  const double _t534 = 0.6e1*_t190;
  const double _t547 = 0.2e1*_t215;
  const double _t548 = 0.2e1*_t216;
  const double _t549 = _t382*_t481 + _t382*_t483 - 0.3e1 / 0.2e1*_t481 - 0.3e1 / 0.2e1*_t483 + 0.15e2*_t485;
  const double _t550 = 0.2e1*_t224;
  const double _t551 = 0.2e1*_t227;
  const double _t552 = -_t388*_t481 - _t388*_t483 + _t389*_t481 + _t389*_t483 - 0.15e2 / 0.2e1*_t484 + (0.105e3 / 0.2e1)*_t486;
  const double _t553 = 0.2e1*_t243;
  const double _t555 = -_t393*_t481 - _t393*_t483 + _t394*_t481 + _t394*_t483 + (0.15e2 / 0.8e1)*_t481 + (0.15e2 / 0.8e1)*_t483 - 0.105e3 / 0.2e1*_t485 + (0.315e3 / 0.2e1)*_t487;
  const double _t560 = _t396*_t481 + _t396*_t483 - _t397*_t481 - _t397*_t483 + _t398*_t481 + _t398*_t483 + (0.105e3 / 0.8e1)*_t484 - 0.945e3 / 0.4e1*_t486 + (0.3465e4 / 0.8e1)*_t488;
  const double _t567 = _t400*_t481 + _t400*_t483 - _t401*_t481 - _t401*_t483 + _t402*_t481 + _t402*_t483 - 0.35e2 / 0.16e2*_t481 - 0.35e2 / 0.16e2*_t483 + (0.945e3 / 0.8e1)*_t485 - 0.3465e4 / 0.4e1*_t487 + (0.9009e4 / 0.8e1)*_t489;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t592 = _hc0[1]*_hc0[9];
  const double _t593 = _hc1[2]*_t592;
  const double _t594 = _hc0[1]*_t482;
  const double _t595 = _hc1[3]*_t594;
  const double _t596 = _t592*_t89;
  const double _t597 = _t483*_t72;
  const double _t598 = _hc1[0]*_t596;
  const double _t599 = _t113*_t594;
  const double _t600 = _t483*_t73;
  const double _t601 = _hc1[0]*_t599;
  const double _t602 = _t596*_t6;
  const double _t603 = _t596*_t7;
  const double _t604 = _t596*_t8;
  const double _t605 = _t596*_t9;
  const double _t606 = _t483*_t75;
  const double _t607 = _t483*_t76;
  const double _t608 = _t483*_t77;
  const double _t609 = _t483*_t78;
  const double _t610 = _t599*_t6;
  const double _t611 = _t599*_t7;
  const double _t612 = _t599*_t8;
  const double _t614 = _t371*_t593;
  const double _t616 = 0.3e1*_t596;
  const double _t617 = _hc1[0]*_t356;
  const double _t618 = _t371*_t595;
  const double _t619 = 0.9e1*_t597;
  const double _t625 = 0.2e1*_t356;
  const double _t627 = 0.6e1*_t356;
  const double _t628 = 0.6e1*_t358;
  const double _t629 = _hc1[0]*_t627;
  const double _t630 = 0.2e1*_t383;
  const double _t631 = 0.2e1*_t390;
  const double _t632 = _t382*_t593 + _t382*_t595 - 0.3e1 / 0.2e1*_t593 - 0.3e1 / 0.2e1*_t595 + 0.15e2*_t598 + 0.15e2*_t599 + 0.45e2*_t600;
  const double _t633 = 0.2e1*_t395;
  const double _t634 = 0.2e1*_t399;
  const double _t635 = -_t388*_t593 - _t388*_t595 + _t389*_t593 + _t389*_t595 - 0.15e2 / 0.2e1*_t596 - 0.45e2 / 0.2e1*_t597 + 0.105e3*_t601 + (0.105e3 / 0.2e1)*_t602 + (0.315e3 / 0.2e1)*_t606;
  const double _t636 = 0.2e1*_t403;
  const double _t637 = -_t393*_t593 - _t393*_t595 + _t394*_t593 + _t394*_t595 + (0.15e2 / 0.8e1)*_t593 + (0.15e2 / 0.8e1)*_t595 - 0.105e3 / 0.2e1*_t598 - 0.105e3 / 0.2e1*_t599 - 0.315e3 / 0.2e1*_t600 + (0.315e3 / 0.2e1)*_t603 + (0.945e3 / 0.2e1)*_t607 + (0.945e3 / 0.2e1)*_t610;
  const double _t638 = _t396*_t593 + _t396*_t595 - _t397*_t593 - _t397*_t595 + _t398*_t593 + _t398*_t595 + (0.105e3 / 0.8e1)*_t596 + (0.315e3 / 0.8e1)*_t597 - 0.945e3 / 0.2e1*_t601 - 0.945e3 / 0.4e1*_t602 + (0.3465e4 / 0.8e1)*_t604 - 0.2835e4 / 0.4e1*_t606 + (0.10395e5 / 0.8e1)*_t608 + (0.3465e4 / 0.2e1)*_t611;
  const double _t639 = _t400*_t593 + _t400*_t595 - _t401*_t593 - _t401*_t595 + _t402*_t593 + _t402*_t595 - _t437*_t594 - 0.35e2 / 0.16e2*_t593 + (0.945e3 / 0.8e1)*_t598 + (0.945e3 / 0.8e1)*_t599 + (0.2835e4 / 0.8e1)*_t600 - 0.3465e4 / 0.4e1*_t603 + (0.9009e4 / 0.8e1)*_t605 - 0.10395e5 / 0.4e1*_t607 + (0.27027e5 / 0.8e1)*_t609 - 0.10395e5 / 0.4e1*_t610 + (0.45045e5 / 0.8e1)*_t612;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t640 = _hc0[9]*_t86;
  const double _t641 = _hc1[3]*_t640;
  const double _t642 = _t481*_t87;
  const double _t643 = _t482*_t86;
  const double _t644 = _hc1[4]*_t643;
  const double _t645 = _t113*_t640;
  const double _t646 = _t481*_t88;
  const double _t647 = _t150*_t643;
  const double _t648 = _hc1[0]*_t645;
  const double _t649 = _t152*_t643;
  const double _t650 = _t154*_t643;
  const double _t651 = _hc1[0]*_t647;
  const double _t652 = _t481*_t92;
  const double _t653 = _t481*_t93;
  const double _t654 = _t481*_t94;
  const double _t655 = _t481*_t95;
  const double _t656 = _hc1[0]*_t649;
  const double _t657 = _t484*_t87;
  const double _t658 = _t6*_t645;
  const double _t659 = _t645*_t7;
  const double _t660 = _t645*_t8;
  const double _t661 = _t484*_t88;
  const double _t662 = _t6*_t647;
  const double _t663 = _t647*_t7;
  const double _t664 = _t647*_t8;
  const double _t665 = _t647*_t9;
  const double _t666 = _t6*_t649;
  const double _t667 = _t649*_t7;
  const double _t668 = _t371*_t641;
  const double _t669 = 0.9e1*_t642;
  const double _t670 = _t484*_t92;
  const double _t671 = _t484*_t93;
  const double _t672 = _t484*_t94;
  const double _t673 = _hc1[0]*_t405;
  const double _t674 = _t371*_t644;
  const double _t675 = 0.12e2*_t647;
  const double _t676 = 0.9e1*_t650;
  const double _t677 = 0.2e1*_t405;
  const double _t678 = 0.6e1*_t405;
  const double _t679 = 0.18e2*_t406;
  const double _t680 = _hc1[0]*_t678;
  const double _t681 = 0.2e1*_t425;
  const double _t682 = 0.2e1*_t428;
  const double _t683 = 0.2e1*_t433;
  const double _t684 = _t132*_t650 + _t382*_t641 + _t382*_t644 - 0.3e1 / 0.2e1*_t641 - 0.3e1 / 0.2e1*_t644 + 0.15e2*_t645 + 0.45e2*_t646 + 0.60e2*_t651 + 0.90e2*_t657;
  const double _t685 = 0.2e1*_t436;
  const double _t686 = 0.2e1*_t438;
  const double _t687 = _t134*_t650 - _t388*_t641 - _t388*_t644 + _t389*_t641 + _t389*_t644 - 0.45e2 / 0.2e1*_t642 - 0.30e2*_t647 + 0.105e3*_t648 + 0.105e3*_t649 - 0.45e2 / 0.2e1*_t650 + (0.315e3 / 0.2e1)*_t652 + 0.630e3*_t661 + 0.210e3*_t662;
  const double _t688 = -_t136*_t650 + _t137*_t650 - _t393*_t641 - _t393*_t644 + _t394*_t641 + _t394*_t644 + (0.15e2 / 0.8e1)*_t641 + (0.15e2 / 0.8e1)*_t644 - 0.105e3 / 0.2e1*_t645 - 0.315e3 / 0.2e1*_t646 - 0.210e3*_t651 + (0.945e3 / 0.2e1)*_t653 + 0.945e3*_t656 - 0.315e3*_t657 + (0.945e3 / 0.2e1)*_t658 + 0.630e3*_t663 + 0.2835e4*_t670;
  const double _t689 = -_t140*_t650 + _t141*_t650 + _t396*_t641 + _t396*_t644 - _t397*_t641 - _t397*_t644 + _t398*_t641 + _t398*_t644 + (0.315e3 / 0.8e1)*_t642 + (0.105e3 / 0.2e1)*_t647 - 0.945e3 / 0.2e1*_t648 - 0.945e3 / 0.2e1*_t649 + (0.315e3 / 0.8e1)*_t650 - 0.2835e4 / 0.4e1*_t652 + (0.10395e5 / 0.8e1)*_t654 + (0.3465e4 / 0.2e1)*_t659 - 0.2835e4*_t661 - 0.945e3*_t662 + (0.3465e4 / 0.2e1)*_t664 + (0.10395e5 / 0.2e1)*_t666 + 0.10395e5*_t671;
  const double _t690 = _t143*_t650 - _t144*_t650 + _t145*_t650 + _t400*_t641 + _t400*_t644 - _t401*_t641 - _t401*_t644 + _t402*_t641 + _t402*_t644 - _t437*_t640 - _t477*_t643 + (0.945e3 / 0.8e1)*_t645 + (0.2835e4 / 0.8e1)*_t646 + (0.945e3 / 0.2e1)*_t651 - 0.10395e5 / 0.4e1*_t653 + (0.27027e5 / 0.8e1)*_t655 - 0.10395e5 / 0.2e1*_t656 + (0.2835e4 / 0.4e1)*_t657 - 0.10395e5 / 0.4e1*_t658 + (0.45045e5 / 0.8e1)*_t660 - 0.3465e4*_t663 + (0.9009e4 / 0.2e1)*_t665 + (0.45045e5 / 0.2e1)*_t667 - 0.31185e5 / 0.2e1*_t670 + (0.135135e6 / 0.4e1)*_t672;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t691 = _hc0[5]*_hc0[9];
  const double _t692 = _hc1[2]*_t691;
  const double _t693 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t694 = _hc1[3]*_t693;
  const double _t695 = _hc1[0]*_t692;
  const double _t697 = _t691*_t89;
  const double _t698 = _t111*_t693;
  const double _t699 = _t113*_t693;
  const double _t700 = _t6*_t692;
  const double _t701 = _t692*_t7;
  const double _t702 = _t692*_t8;
  const double _t703 = _t692*_t9;
  const double _t704 = _t10*_t692;
  const double _t705 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t706 = (x * x * x);
  const double _t707 = _t705*_t706;
  const double _t709 = _hc1[0]*_t699;
  const double _t717 = _t6*_t699;
  const double _t718 = _t699*_t7;
  const double _t719 = _t699*_t8;
  const double _t721 = 0.0020904001666666666*_hc1[0];
  const double _t728 = 0.3e1*_t692;
  const double _t739 = 0.0027165216250000001*_hc1[0];
  const double _t742 = 0.9e1*_t695;
  const double _t763 = 0.9e1*_t697;
  const double _t765 = 0.9e1*_t698;
  const double _t780 = 0.0027165216250000001*_t189;
  const double _t781 = _t371*_t694;
  const double _t783 = 0.00018314391083333332*_t19;
  const double _t789 = 6.3197321041666665e-5*_t22;
  const double _t793 = 0.00018328315062500001*_t22;
  const double _t800 = 2.481886375e-5*_t27;
  const double _t806 = 0.00011431628562499999*_t27;
  const double _t809 = 1.7127914499999999e-5*_t31;
  const double _t815 = 2.1940064375e-5*_t31;
  const double _t823 = 1.0712597416666666e-6*_t38;
  const double _t829 = 4.1811263687499994e-10*_t38;
  const double _t830 = 0.9e1*_hc1[0];
  const double _t831 = _t481*_t830;
  const double _t836 = 1.9590657562500002e-7*_t44;
  const double _t841 = 1.39384160625e-10*_t44;
  const double _t842 = _t483*_t830;
  const double _t846 = 0.9e1*_t484;
  const double _t859 = _t132*_t697 + _t132*_t698 + _t382*_t694 - 0.9e1 / 0.2e1*_t692 - 0.3e1 / 0.2e1*_t694 + 0.15e2*_t699 + (0.45e2 / 0.2e1)*_t700;
  const double _t862 = 0.3e1*_t549;
  const double _t863 = 0.3e1*_t189;
  const double _t864 = 0.9e1*_t190;
  const double _t866 = 0.3e1*_t552;
  const double _t868 = 0.3e1*_t215;
  const double _t869 = _t134*_t697 + _t134*_t698 - _t388*_t694 + _t389*_t694 - 0.45e2 / 0.2e1*_t695 - 0.45e2 / 0.2e1*_t697 - 0.45e2 / 0.2e1*_t698 + (0.105e3 / 0.2e1)*_t701 + 0.105e3*_t709;
  const double _t870 = 0.3e1*_t216;
  const double _t875 = 0.3e1*_t224;
  const double _t876 = 0.3e1*_t227;
  const double _t886 = 0.3e1*_t555;
  const double _t891 = 0.3e1*_t243;
  const double _t904 = 0.3e1*_t560;
  const double _t906 = -_t136*_t697 - _t136*_t698 + _t137*_t697 + _t137*_t698 - _t393*_t694 + _t394*_t694 + (0.45e2 / 0.8e1)*_t692 + (0.15e2 / 0.8e1)*_t694 - 0.105e3 / 0.2e1*_t699 - 0.315e3 / 0.4e1*_t700 + (0.945e3 / 0.8e1)*_t702 + (0.945e3 / 0.2e1)*_t717;
  const double _t925 = 0.3e1*_t567;
  const double _t944 = -_t140*_t697 - _t140*_t698 + _t141*_t697 + _t141*_t698 + _t396*_t694 - _t397*_t694 + _t398*_t694 + (0.315e3 / 0.8e1)*_t695 + (0.315e3 / 0.8e1)*_t697 + (0.315e3 / 0.8e1)*_t698 - 0.945e3 / 0.4e1*_t701 + (0.2079e4 / 0.8e1)*_t703 - 0.945e3 / 0.2e1*_t709 + (0.3465e4 / 0.2e1)*_t718;
  const double _t964 = _t143*_t697 + _t143*_t698 - _t144*_t697 - _t144*_t698 + _t145*_t697 + _t145*_t698 + _t400*_t694 - _t401*_t694 + _t402*_t694 - 0.105e3 / 0.16e2*_t692 - 0.35e2 / 0.16e2*_t694 + (0.945e3 / 0.8e1)*_t699 + (0.2835e4 / 0.16e2)*_t700 - 0.10395e5 / 0.16e2*_t702 + (0.9009e4 / 0.16e2)*_t704 - 0.10395e5 / 0.4e1*_t717 + (0.45045e5 / 0.8e1)*_t719;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1098 = _hc0[9]*_t355;
  const double _t1099 = _hc1[3]*_t1098;
  const double _t1100 = _hc0[1]*_t693;
  const double _t1101 = _hc1[4]*_t1100;
  const double _t1102 = _hc1[0]*_t1099;
  const double _t1103 = _t692*_t72;
  const double _t1104 = _t1098*_t113;
  const double _t1105 = _t694*_t72;
  const double _t1106 = _t692*_t73;
  const double _t1107 = _t1100*_t152;
  const double _t1108 = _t1100*_t154;
  const double _t1109 = _hc1[0]*_t1104;
  const double _t1110 = _t1099*_t6;
  const double _t1111 = _t1099*_t7;
  const double _t1112 = _t1099*_t8;
  const double _t1113 = _t1099*_t9;
  const double _t1114 = _t10*_t1099;
  const double _t1115 = _t694*_t73;
  const double _t1116 = _hc1[0]*_t1107;
  const double _t1117 = _t1100*_t165;
  const double _t1118 = _t692*_t75;
  const double _t1119 = _t692*_t76;
  const double _t1120 = _t692*_t77;
  const double _t1121 = _t692*_t78;
  const double _t1122 = _t1104*_t6;
  const double _t1123 = _t1104*_t7;
  const double _t1124 = _t1104*_t8;
  const double _t1125 = _t694*_t75;
  const double _t1126 = _t694*_t76;
  const double _t1127 = _t694*_t77;
  const double _t1128 = _t694*_t78;
  const double _t1129 = _t1107*_t6;
  const double _t1130 = _t1107*_t7;
  const double _t1131 = 0.3e1*_t1099;
  const double _t1132 = 0.0027165216250000001*_t72;
  const double _t1133 = _t1099*_t830;
  const double _t1134 = 0.27e2*_t1103;
  const double _t1136 = 0.002814443175*_t73;
  const double _t1137 = _t1101*_t371;
  const double _t1138 = 0.9e1*_t1108;
  const double _t1139 = 0.0027165216250000001*_t356;
  const double _t1140 = 0.12e2*_t1105;
  const double _t1141 = _t81*x;
  const double _t1143 = _t82*x;
  const double _t1145 = 0.3e1*_t593;
  const double _t1147 = _t593*_t830;
  const double _t1149 = 0.3e1*_t595;
  const double _t1150 = 0.9e1*_t596;
  const double _t1151 = _t595*_t830;
  const double _t1152 = 0.27e2*_t597;
  const double _t1154 = 0.3e1*_t356;
  const double _t1155 = _t356*_t830;
  const double _t1156 = 0.9e1*_t358;
  const double _t1157 = -0.9e1 / 0.2e1*_t1099 + _t1101*_t382 - 0.3e1 / 0.2e1*_t1101 + 0.45e2*_t1104 + 0.135e3*_t1106 + _t1108*_t132 + (0.45e2 / 0.2e1)*_t1110 + 0.60e2*_t1115 + 0.90e2*_t1117;
  const double _t1158 = 0.3e1*_t632;
  const double _t1159 = 0.3e1*_t383;
  const double _t1160 = 0.3e1*_t390;
  const double _t1161 = 0.3e1*_t395;
  const double _t1162 = 0.3e1*_t635;
  const double _t1163 = 0.3e1*_t399;
  const double _t1164 = 0.3e1*_t403;
  const double _t1165 = -_t1101*_t388 + _t1101*_t389 - 0.45e2 / 0.2e1*_t1102 - 0.135e3 / 0.2e1*_t1103 - 0.30e2*_t1105 + 0.105e3*_t1107 + _t1108*_t134 - 0.45e2 / 0.2e1*_t1108 + 0.315e3*_t1109 + (0.105e3 / 0.2e1)*_t1111 + _t1117*_t467 + (0.945e3 / 0.2e1)*_t1118 + 0.210e3*_t1125;
  const double _t1166 = 0.3e1*_t637;
  const double _t1167 = 0.3e1*_t638;
  const double _t1168 = (0.45e2 / 0.8e1)*_t1099 - _t1101*_t393 + _t1101*_t394 + (0.15e2 / 0.8e1)*_t1101 - 0.315e3 / 0.2e1*_t1104 - 0.945e3 / 0.2e1*_t1106 - _t1108*_t136 + _t1108*_t137 - 0.315e3 / 0.4e1*_t1110 + (0.945e3 / 0.8e1)*_t1112 - 0.210e3*_t1115 + 0.945e3*_t1116 + _t1117*_t472 - 0.315e3*_t1117 + (0.2835e4 / 0.2e1)*_t1119 + (0.2835e4 / 0.2e1)*_t1122 + 0.630e3*_t1126;
  const double _t1169 = 0.3e1*_t639;
  const double _t1170 = _t1101*_t396 - _t1101*_t397 + _t1101*_t398 + (0.315e3 / 0.8e1)*_t1102 + (0.945e3 / 0.8e1)*_t1103 + (0.105e3 / 0.2e1)*_t1105 - 0.945e3 / 0.2e1*_t1107 - _t1108*_t140 + _t1108*_t141 + (0.315e3 / 0.8e1)*_t1108 - 0.2835e4 / 0.2e1*_t1109 - 0.945e3 / 0.4e1*_t1111 + (0.2079e4 / 0.8e1)*_t1113 - _t1117*_t474 + _t1117*_t475 - 0.8505e4 / 0.4e1*_t1118 + (0.31185e5 / 0.8e1)*_t1120 + (0.10395e5 / 0.2e1)*_t1123 - 0.945e3*_t1125 + (0.3465e4 / 0.2e1)*_t1127 + (0.10395e5 / 0.2e1)*_t1129;
  const double _t1171 = -0.105e3 / 0.16e2*_t1099 - _t1100*_t477 + _t1101*_t400 - _t1101*_t401 + _t1101*_t402 + (0.2835e4 / 0.8e1)*_t1104 + (0.8505e4 / 0.8e1)*_t1106 + _t1108*_t143 - _t1108*_t144 + _t1108*_t145 + (0.2835e4 / 0.16e2)*_t1110 - 0.10395e5 / 0.16e2*_t1112 + (0.9009e4 / 0.16e2)*_t1114 + (0.945e3 / 0.2e1)*_t1115 - 0.10395e5 / 0.2e1*_t1116 - _t1117*_t478 + _t1117*_t479 + (0.2835e4 / 0.4e1)*_t1117 - 0.31185e5 / 0.4e1*_t1119 + (0.81081e5 / 0.8e1)*_t1121 - 0.31185e5 / 0.4e1*_t1122 + (0.135135e6 / 0.8e1)*_t1124 - 0.3465e4*_t1126 + (0.9009e4 / 0.2e1)*_t1128 + (0.45045e5 / 0.2e1)*_t1130;
  const double _t1172 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t1173 = _hc1[4]*_t1172;
  const double _t1174 = ((_hc0[9]) * (_hc0[9]));
  const double _t1175 = _hc1[2]*_t1174;
  const double _t1176 = _hc0[9]*_t482;
  const double _t1177 = _hc1[3]*_t1176;
  const double _t1178 = _t1172*_t150;
  const double _t1179 = _hc1[0]*_t1175;
  const double _t1180 = _t1172*_t152;
  const double _t1181 = _t1172*_t154;
  const double _t1182 = _t1174*_t89;
  const double _t1183 = _hc1[0]*_t1177;
  const double _t1184 = _t481*_t483;
  const double _t1185 = _hc1[0]*_t1178;
  const double _t1186 = _t1*_t705;
  const double _t1188 = _t113*_t1176;
  const double _t1189 = _hc1[0]*_t1180;
  const double _t1190 = _t1172*_t165;
  const double _t1191 = _t1175*_t6;
  const double _t1192 = _t1175*_t7;
  const double _t1193 = _t1175*_t8;
  const double _t1194 = _t1175*_t9;
  const double _t1195 = _t10*_t1175;
  const double _t1196 = _hc1[0]*_t1184;
  const double _t1198 = _t1177*_t6;
  const double _t1199 = _t1177*_t7;
  const double _t1200 = _t1177*_t8;
  const double _t1201 = _t1177*_t9;
  const double _t1202 = _t10*_t1177;
  const double _t1203 = _t1178*_t6;
  const double _t1204 = _t1178*_t7;
  const double _t1205 = _t1178*_t8;
  const double _t1206 = _t1178*_t9;
  const double _t1208 = _t1180*_t6;
  const double _t1209 = _t1180*_t7;
  const double _t1214 = _t1184*_t6;
  const double _t1215 = _t1184*_t7;
  const double _t1216 = _t1184*_t8;
  const double _t1217 = _t1184*_t9;
  const double _t1218 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t1219 = (x * x * x * x);
  const double _t1220 = _t1218*_t1219*_t2;
  const double _t1229 = 0.3e1*_t1175;
  const double _t1238 = 0.0108660865*_t189;
  const double _t1239 = 0.6e1*_t1177;
  const double _t1240 = _t1173*_t371;
  const double _t1241 = 0.12e2*_t1178;
  const double _t1242 = 0.9e1*_t1179;
  const double _t1254 = 0.011257772699999998*_t190;
  const double _t1255 = 0.9e1*_t1181;
  const double _t1256 = 0.9e1*_t1182;
  const double _t1257 = 0.18e2*_t1183;
  const double _t1258 = 0.54e2*_t1184;
  const double _t1291 = 0.00073313260250000003*_t215;
  const double _t1292 = 0.00045726514249999997*_t216;
  const double _t1293 = 0.12e2*_t692;
  const double _t1295 = 0.4e1*_t694;
  const double _t1296 = 0.36e2*_t695;
  const double _t1297 = 0.36e2*_t697;
  const double _t1298 = 0.12e2*_t694;
  const double _t1299 = 0.36e2*_t698;
  const double _t1300 = 1.6724505474999997e-9*_t227;
  const double _t1301 = _hc1[0]*_t1298;
  const double _t1302 = 5.5753664250000001e-10*_t243;
  const double _t1303 = 0.00036656630125000002*_t549;
  const double _t1304 = 0.00022863257124999998*_t552;
  const double _t1305 = 0.6e1*_t481;
  const double _t1306 = 0.18e2*_hc1[0];
  const double _t1307 = _t1306*_t481;
  const double _t1308 = 0.6e1*_t483;
  const double _t1309 = _t1306*_t483;
  const double _t1310 = 0.18e2*_t484;
  const double _t1311 = 4.3880128750000001e-5*_t555;
  const double _t1312 = 0.4e1*_t859;
  const double _t1313 = 0.4e1*_t189;
  const double _t1314 = 0.12e2*_t190;
  const double _t1315 = 8.3622527374999987e-10*_t560;
  const double _t1316 = 0.4e1*_t215;
  const double _t1317 = 0.4e1*_t216;
  const double _t1318 = 0.4e1*_t224;
  const double _t1319 = 0.4e1*_t227;
  const double _t1320 = 0.4e1*_t869;
  const double _t1321 = 0.6e1*_t549;
  const double _t1322 = 2.7876832125e-10*_t567;
  const double _t1323 = _t1173*_t382 - 0.3e1 / 0.2e1*_t1173 - 0.9e1 / 0.2e1*_t1175 - 0.9e1*_t1177 + _t1181*_t132 + _t1182*_t132 + 0.60e2*_t1185 + 0.90e2*_t1188 + 0.90e2*_t1190 + (0.45e2 / 0.2e1)*_t1191 + 0.270e3*_t1196 + 0.45e2*_t1198;
  const double _t1324 = 0.4e1*_t243;
  const double _t1325 = 0.6e1*_t552;
  const double _t1326 = 0.4e1*_t906;
  const double _t1327 = 0.6e1*_t555;
  const double _t1328 = 0.6e1*_t560;
  const double _t1329 = 0.4e1*_t944;
  const double _t1330 = 0.6e1*_t567;
  const double _t1331 = -_t1173*_t388 + _t1173*_t389 - _t1177*_t132 - 0.30e2*_t1178 - 0.45e2 / 0.2e1*_t1179 + 0.105e3*_t1180 + _t1181*_t134 - 0.45e2 / 0.2e1*_t1181 + _t1182*_t134 - 0.45e2 / 0.2e1*_t1182 - 0.135e3*_t1184 + _t1188*_t467 + _t1190*_t467 + (0.105e3 / 0.2e1)*_t1192 + 0.105e3*_t1199 + 0.210e3*_t1203 + 0.945e3*_t1214;
  const double _t1332 = 0.4e1*_t964;
  const double _t1333 = -_t1173*_t393 + _t1173*_t394 + (0.15e2 / 0.8e1)*_t1173 + (0.45e2 / 0.8e1)*_t1175 - _t1177*_t134 + (0.45e2 / 0.4e1)*_t1177 - _t1181*_t136 + _t1181*_t137 - _t1182*_t136 + _t1182*_t137 - 0.210e3*_t1185 + _t1188*_t472 - 0.315e3*_t1188 + 0.945e3*_t1189 + _t1190*_t472 - 0.315e3*_t1190 - 0.315e3 / 0.4e1*_t1191 + (0.945e3 / 0.8e1)*_t1193 - 0.945e3*_t1196 + (0.945e3 / 0.4e1)*_t1200 + 0.630e3*_t1204 + 0.2835e4*_t1215;
  const double _t1334 = _t1173*_t396 - _t1173*_t397 + _t1173*_t398 - _t1177*_t137 + (0.105e3 / 0.2e1)*_t1178 + (0.315e3 / 0.8e1)*_t1179 - 0.945e3 / 0.2e1*_t1180 - _t1181*_t140 + _t1181*_t141 + (0.315e3 / 0.8e1)*_t1181 - _t1182*_t140 + _t1182*_t141 + (0.315e3 / 0.8e1)*_t1182 + (0.315e3 / 0.4e1)*_t1183 + (0.945e3 / 0.4e1)*_t1184 - _t1188*_t474 + _t1188*_t475 - _t1190*_t474 + _t1190*_t475 - 0.945e3 / 0.4e1*_t1192 + (0.2079e4 / 0.8e1)*_t1194 + (0.2079e4 / 0.4e1)*_t1201 - 0.945e3*_t1203 + (0.3465e4 / 0.2e1)*_t1205 + (0.10395e5 / 0.2e1)*_t1208 - 0.8505e4 / 0.2e1*_t1214 + (0.31185e5 / 0.4e1)*_t1216;
  const double _t1335 = _t1173*_t400 - _t1173*_t401 + _t1173*_t402 - 0.35e2 / 0.16e2*_t1173 - 0.105e3 / 0.16e2*_t1175 - _t1177*_t141 - 0.105e3 / 0.8e1*_t1177 + _t1181*_t143 - _t1181*_t144 + _t1181*_t145 + _t1182*_t143 - _t1182*_t144 + _t1182*_t145 + (0.945e3 / 0.2e1)*_t1185 - _t1188*_t478 + _t1188*_t479 + (0.2835e4 / 0.4e1)*_t1188 - 0.10395e5 / 0.2e1*_t1189 - _t1190*_t478 + _t1190*_t479 + (0.2835e4 / 0.4e1)*_t1190 + (0.2835e4 / 0.16e2)*_t1191 - 0.10395e5 / 0.16e2*_t1193 + (0.9009e4 / 0.16e2)*_t1195 + (0.8505e4 / 0.4e1)*_t1196 + (0.2835e4 / 0.8e1)*_t1198 + (0.9009e4 / 0.8e1)*_t1202 - 0.3465e4*_t1204 + (0.9009e4 / 0.2e1)*_t1206 + (0.45045e5 / 0.2e1)*_t1209 - 0.31185e5 / 0.2e1*_t1215 + (0.81081e5 / 0.4e1)*_t1217;
#endif
  double _hc2[5];
  mbeef_xi(p, (0.1e1 / 0.24e2)*_t1*_t4, _hc2);
  const double _t5 = 0.100339208*_hc2[0];
  const double _t12 = ((_hc2[0]) * (_hc2[0]));
  const double _t13 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t14 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t15 = pow(_hc2[0], 0.5e1);
  const double _t16 = pow(_hc2[0], 0.6e1);
  const double _t17 = pow(_hc2[0], 0.7e1);
  const double _t18 = 0.021732173 - 0.065196519000000008*_t12;
  const double _t20 = _hc2[0]*_t19;
  const double _t21 = 0.0273266931*_hc2[0] - 0.045544488500000001*_t13;
  const double _t23 = 0.0030334714099999999*_hc2[0];
  const double _t24 = -0.060989465624999996*_t12 + 0.071154376562499996*_t14 + 0.0060989465624999998;
  const double _t25 = 0.0075051817999999999 - 0.0225155454*_t12;
  const double _t26 = -0.016577780100000002*_hc2[0] + 0.077362973799999998*_t13 - 0.069626676420000005*_t15;
  const double _t28 = 0.00119130546*_hc2[0];
  const double _t29 = -0.042101830799999997*_hc2[0] + 0.070169717999999992*_t13;
  const double _t30 = 0.0043987956150000002*_t12 - 0.0014662652050000001;
  const double _t32 = 0.00082213989600000005*_hc2[0];
  const double _t33 = -0.062830524225000003*_t12 + 0.188491572675*_t14 - 0.13822715329500002*_t16 + 0.0029919297250000001;
  const double _t34 = 0.012682621545000002*_hc2[0] - 0.021137702575*_t13;
  const double _t35 = 0.068591734124999998*_t12 - 0.080023689812500007*_t14 - 0.0068591734125000008;
  const double _t36 = -0.020577281965625003*_hc2[0] + 0.18519553769062502*_t13 - 0.40743018291937505*_t15 + 0.25221868466437503*_t17;
  const double _t37 = 0.0027435908550000002*_t12 - 0.00091453028500000004;
  const double _t39 = 5.1420467599999999e-5*_hc2[0];
  const double _t40 = -0.035342831625000001*_hc2[0] + 0.16493321424999999*_t13 - 0.148439892825*_t15;
  const double _t41 = -0.023695936049999998*_t12 + 0.027645258725*_t14 + 0.0023695936049999999;
  const double _t42 = 0.000175520515 - 0.00052656154500000003*_t12;
  const double _t43 = -0.0050896345800000003*_hc2[0] + 0.0084827242999999993*_t13;
  const double _t45 = 9.4035156300000008e-6*_hc2[0];
  const double _t46 = -0.016814463825000001*_hc2[0] + 0.078467497849999998*_t13 - 0.070620748065000002*_t15;
  const double _t47 = 1.1143513171874998e-6*_t12 - 3.3430539515624999e-6*_t14 + 2.4515728978124996e-6*_t16 - 5.3064348437499998e-8;
  const double _t48 = -0.001345109199*_hc2[0] + 0.0022418486649999998*_t13;
  const double _t49 = 2.9655439012500002e-7*_t12 - 3.4598012181250004e-7*_t14 - 2.9655439012500004e-8;
  const double _t50 = 1.0034703284999999e-8*_t12 - 3.3449010949999999e-9;
  const double _t51 = 6.0489773749999992e-7*_hc2[0] - 5.4440796374999991e-6*_t13 + 1.19769752025e-5*_t15 - 7.414317982499999e-6*_t17;
  const double _t52 = -1.739814864375e-7*_t12 + 5.2194445931250005e-7*_t14 - 3.8275927016250001e-7*_t16 + 8.2848326874999996e-9;
  const double _t53 = 3.0419763937499996e-7*_hc2[0] - 1.4195889837499999e-6*_t13 + 1.2776300853749999e-6*_t15;
  const double _t54 = -7.8601451625000001e-8*_t12 + 9.1701693562500003e-8*_t14 + 7.8601451625000007e-9;
  const double _t55 = 1.115073285e-9 - 3.345219855e-9*_t12;
  const double _t56 = 3.25290852e-8*_hc2[0] - 5.4215142000000005e-8*_t13;
  const double _t57 = -1.1067016559375001e-7*_hc2[0] + 9.9603149034375007e-7*_t13 - 2.1912692787562499e-6*_t15 + 1.35650002970625e-6*_t17;
  const double _t58 = -7.0631804812499994e-8*_hc2[0] + 3.2961508912499997e-7*_t13 - 2.9665358021249999e-7*_t15;
  const double _t59 = -1.0123651784999999e-8*_hc2[0] + 1.6872752975e-8*_t13;
  const double _t60 = -2.7325797581250001e-7*_t12 + 8.1977392743750008e-7*_t14 - 6.0116754678750005e-7*_t16 + 1.3012284562500001e-8;
  const double _t61 = -3.42083906625e-8*_t12 + 3.990978910625e-8*_t14 + 3.42083906625e-9;
  const double _t62 = -1.2131628753124999e-7*_hc2[0] + 1.09184658778125e-6*_t13 - 2.4020624931187498e-6*_t15 + 1.4869910671687499e-6*_t17;
  const double _t63 = 1.5513186346875001e-7*_t12 - 4.6539559040625004e-7*_t14 + 3.4129009963125003e-7*_t16 - 7.3872315937499999e-9;
  const double _t64 = 1.8518413687499999e-8*_t12 - 2.1604815968750001e-8*_t14 - 1.85184136875e-9;
  const double _t65 = -2.5963536374999999e-8*_hc2[0] + 1.2116316974999999e-7*_t13 - 1.09046852775e-7*_t15;
  const double _t66 = 7.3965541125000005e-8*_hc2[0] - 6.6568987012500007e-7*_t13 + 1.4645177142750001e-6*_t15 - 9.0660620407500009e-7*_t17;
  const double _t67 = 1.5942607349999999e-8*_hc2[0] - 7.4398834299999995e-8*_t13 + 6.6958950869999996e-8*_t15;
  const double _t68 = 4.5575413012500001e-8*_t12 - 1.367262390375e-7*_t14 + 1.002659086275e-7*_t16 - 2.1702577625000002e-9;
  const double _t69 = 1.6936171043750001e-8*_hc2[0] - 1.5242553939375e-7*_t13 + 3.3533618666625004e-7*_t15 - 2.0758906793625003e-7*_t17;
  const double _t70 = -4.5385788262499996e-8*_t12 + 1.3615736478749999e-7*_t14 - 9.98487341775e-8*_t16 + 2.1612280125e-9;
  const double _t71 = -1.9436495903125003e-8*_hc2[0] + 1.7492846312812501e-7*_t13 - 3.8484261888187503e-7*_t15 + 2.3823590692687501e-7*_t17;
#ifndef XC_DONT_COMPILE_VXC
  const double _t74 = 0.02637272316*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = 0.07911816948*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t157 = 0.10549089264*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t196 = _hc2[1]*_t4;
  const double _t197 = 0.013022208355989582*_t196;
  const double _t198 = 0.0083616006666666666*_t196;
  const double _t199 = _hc1[0]*_t198;
  const double _t200 = _hc2[0]*_t196;
  const double _t201 = 0.015382469054687495*_t200;
  const double _t203 = 0.0108660865*_t200;
  const double _t204 = _hc1[0]*_t203;
  const double _t205 = _t12*_t196;
  const double _t206 = 0.12448615960234376*_t205;
  const double _t207 = _t13*_t196;
  const double _t208 = 0.046018727992708328*_t207;
  const double _t209 = _t14*_t196;
  const double _t210 = 0.16460883316171876*_t209;
  const double _t211 = _t15*_t196;
  const double _t212 = 0.0400123302665625*_t211;
  const double _t213 = _t16*_t196;
  const double _t214 = 0.061848392387031249*_t213;
  const double _t217 = 0.00073257564333333329*_t19*_t196;
  const double _t218 = _t196*x;
  const double _t219 = 0.0037525909*_t20;
  const double _t220 = 0.00025278928416666666*_t196;
  const double _t221 = _t22*_t220;
  const double _t222 = 0.00073313260250000003*_t200;
  const double _t223 = _t22*_t222;
  const double _t225 = 9.9275454999999999e-5*_t196;
  const double _t226 = _t225*_t27;
  const double _t228 = 0.00045726514250000002*_t200;
  const double _t229 = _t228*_t27;
  const double _t230 = 6.8511657999999995e-5*_t196;
  const double _t231 = _t230*_t31;
  const double _t232 = 8.7760257500000001e-5*_t200;
  const double _t233 = _t232*_t31;
  const double _t234 = 0.011386122125*_t205;
  const double _t235 = 0.002277224425*_hc2[1]*_t2*_t3*x - _t234*x;
  const double _t236 = 0.010164910937499999*_t200;
  const double _t237 = 0.023718125520833331*_t207;
  const double _t238 = -_t236*x + _t237*x;
  const double _t239 = 4.2850389666666663e-6*_t196;
  const double _t240 = _t239*_t38;
  const double _t241 = 1.6724505474999997e-9*_t200;
  const double _t242 = _t241*_t38;
  const double _t244 = 7.8362630250000007e-7*_t196;
  const double _t245 = _t244*_t44;
  const double _t246 = 5.5753664250000001e-10*_t200;
  const double _t247 = _t246*_t44;
  const double _t248 = 0.0035084858999999994*_t196;
  const double _t249 = 0.017542429499999998*_t205;
  const double _t250 = -_t248*x + _t249*x;
  const double _t251 = 0.026674563270833333*_t207;
  const double _t252 = 0.011431955687499998*_hc2[0]*_hc2[1]*_t2*_t3*x - _t251*x;
  const double _t253 = 0.0052844256437500001*_t205;
  const double _t254 = 0.0010568851287500001*_hc2[1]*_t2*_t3*x - _t253*x;
  const double _t255 = 0.0039493226749999994*_t200;
  const double _t256 = 0.0092150862416666666*_t207;
  const double _t257 = -_t255*x + _t256*x;
  const double _t258 = 0.00042413621499999999*_t196;
  const double _t259 = 0.0021206810749999998*_t205;
  const double _t260 = -_t258*x + _t259*x;
  const double _t261 = 1.1532670727083334e-7*_t207;
  const double _t262 = 4.9425731687500001e-8*_hc2[0]*_hc2[1]*_t2*_t3*x - _t261*x;
  const double _t263 = 0.0013814816750000001*_t196;
  const double _t264 = 0.029011115175000005*_t209;
  const double _t265 = 0.01934074345*_hc2[1]*_t12*_t2*_t3*x - _t263*x - _t264*x;
  const double _t266 = 0.00011209243325*_t196;
  const double _t267 = 0.00056046216624999995*_t205;
  const double _t268 = -_t266*x + _t267*x;
  const double _t269 = 0.010471754037499999*_t200;
  const double _t270 = 0.069113576647500008*_t211;
  const double _t271 = 0.06283052422499999*_hc2[1]*_t13*_t2*_t3*x - _t269*x - _t270*x;
  const double _t272 = 1.3100241937499999e-8*_t200;
  const double _t273 = 3.0567231187499997e-8*_t207;
  const double _t274 = -_t272*x + _t273*x;
  const double _t275 = 1.3553785500000001e-8*_t205;
  const double _t276 = 2.7107570999999998e-9*_hc2[1]*_t2*_t3*x - _t275*x;
  const double _t277 = 5.70139844375e-9*_t200;
  const double _t278 = 1.3303263035416666e-8*_t207;
  const double _t279 = -_t277*x + _t278*x;
  const double _t280 = 8.4363764874999989e-10*_t196;
  const double _t281 = 4.21818824375e-9*_t205;
  const double _t282 = -_t280*x + _t281*x;
  const double _t283 = 0.00294523596875*_t196;
  const double _t284 = 0.061849955343750006*_t209;
  const double _t285 = 0.041233303562499997*_hc2[1]*_t12*_t2*_t3*x - _t283*x - _t284*x;
  const double _t286 = 7.2016053229166671e-9*_t207;
  const double _t287 = 3.0864022812499996e-9*_hc2[0]*_hc2[1]*_t2*_t3*x - _t286*x;
  const double _t288 = 1.8572521953124996e-7*_t200;
  const double _t289 = 1.1143513171874998e-6*_t207;
  const double _t290 = 1.2257864489062498e-6*_t211;
  const double _t291 = _t288*x - _t289*x + _t290*x;
  const double _t292 = 0.0014012053187499999*_t196;
  const double _t293 = 0.029425311693750001*_t209;
  const double _t294 = 0.0196168744625*_hc2[1]*_t12*_t2*_t3*x - _t292*x - _t293*x;
  const double _t295 = 2.8996914406249999e-8*_t200;
  const double _t296 = 1.9137963508125e-7*_t211;
  const double _t297 = 1.739814864375e-7*_hc2[1]*_t13*_t2*_t3*x - _t295*x - _t296*x;
  const double _t298 = 2.5349803281249996e-8*_t196;
  const double _t299 = 3.5489724593749998e-7*_t205;
  const double _t300 = 5.3234586890624999e-7*_t209;
  const double _t301 = _t298*x - _t299*x + _t300*x;
  const double _t302 = 4.5542995968750002e-8*_t200;
  const double _t303 = 3.0058377339375003e-7*_t211;
  const double _t304 = 2.7325797581250001e-7*_hc2[1]*_t13*_t2*_t3*x - _t302*x - _t303*x;
  const double _t305 = 0.0017147734971354168*_t196;
  const double _t306 = 0.046298884422656256*_t205;
  const double _t307 = 0.16976257621640628*_t209;
  const double _t308 = 0.14712756605421878*_t213;
  const double _t309 = -_t305*x + _t306*x - _t307*x + _t308*x;
  const double _t310 = 5.8859837343749995e-9*_t196;
  const double _t311 = 1.2360565842187501e-7*_t209;
  const double _t312 = 8.2403772281249992e-8*_hc2[1]*_t12*_t2*_t3*x - _t310*x - _t311*x;
  const double _t313 = 2.5855310578125002e-8*_t200;
  const double _t314 = 1.5513186346875001e-7*_t207;
  const double _t315 = 1.7064504981562501e-7*_t211;
  const double _t316 = _t313*x - _t314*x + _t315*x;
  const double _t317 = 2.1636280312499998e-9*_t196;
  const double _t318 = 4.5436188656250003e-8*_t209;
  const double _t319 = 3.0290792437499998e-8*_hc2[1]*_t12*_t2*_t3*x - _t317*x - _t318*x;
  const double _t320 = 7.5959021687499991e-9*_t200;
  const double _t321 = 4.5575413012499995e-8*_t207;
  const double _t322 = 5.0132954313749998e-8*_t211;
  const double _t323 = _t320*x - _t321*x + _t322*x;
  const double _t324 = 1.3285506124999999e-9*_t196;
  const double _t325 = 1.8599708574999999e-8*_t205;
  const double _t326 = 2.7899562862499998e-8*_t209;
  const double _t327 = _t324*x - _t325*x + _t326*x;
  const double _t328 = 1.3610199093749998e-6*_t205;
  const double _t329 = 4.3250188231249995e-6*_t213;
  const double _t330 = 4.9904063343750001e-6*_hc2[1]*_t14*_t2*_t3*x + 5.0408144791666655e-8*_hc2[1]*_t2*_t3*x - _t328*x - _t329*x;
  const double _t331 = 7.5642980437499993e-9*_t200;
  const double _t332 = 4.992436708875e-8*_t211;
  const double _t333 = 4.5385788262499996e-8*_hc2[1]*_t13*_t2*_t3*x - _t331*x - _t332*x;
  const double _t334 = 9.2225137994791672e-9*_t196;
  const double _t335 = 2.4900787258593752e-7*_t205;
  const double _t336 = 9.1302886614843753e-7*_t209;
  const double _t337 = 7.9129168399531258e-7*_t213;
  const double _t338 = -_t334*x + _t335*x - _t336*x + _t337*x;
  const double _t339 = 1.0109690627604165e-8*_t196;
  const double _t340 = 2.729616469453125e-7*_t205;
  const double _t341 = 1.0008593721328125e-6*_t209;
  const double _t342 = 8.6741145584843753e-7*_t213;
  const double _t343 = -_t339*x + _t340*x - _t341*x + _t342*x;
  const double _t344 = 1.6642246753125002e-7*_t205;
  const double _t345 = 5.2885361904375012e-7*_t213;
  const double _t346 = 6.1021571428125002e-7*_hc2[1]*_t14*_t2*_t3*x + 6.1637950937500001e-9*_hc2[1]*_t2*_t3*x - _t344*x - _t345*x;
  const double _t347 = 3.81063848484375e-8*_t205;
  const double _t348 = 1.2109362296281252e-7*_t213;
  const double _t349 = 1.3972341111093751e-7*_hc2[1]*_t14*_t2*_t3*x + 1.4113475869791667e-9*_hc2[1]*_t2*_t3*x - _t347*x - _t348*x;
  const double _t350 = 1.6197079919270834e-9*_t196;
  const double _t351 = 4.3732115782031253e-8*_t205;
  const double _t352 = 1.6035109120078126e-7*_t209;
  const double _t353 = 1.3897094570734376e-7*_t213;
  const double _t354 = -_t350*x + _t351*x - _t352*x + _t353*x;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t359 = _hc1[0]*_t74;
  const double _t370 = _t198*_t72;
  const double _t373 = 0.0021977269299999999*_t218;
  const double _t374 = _t203*_t72;
  const double _t376 = _t200*x;
  const double _t377 = 0.0112577727*_t376;
  const double _t378 = _t220*_t81;
  const double _t379 = _t225*_t82;
  const double _t380 = _t222*_t81;
  const double _t381 = _t228*_t82;
  const double _t384 = _t230*_t83;
  const double _t385 = _t239*_t84;
  const double _t386 = _t232*_t83;
  const double _t387 = _t241*_t84;
  const double _t391 = _t244*_t85;
  const double _t392 = _t246*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t417 = _t198*_t87;
  const double _t420 = _t203*_t87;
  const double _t423 = _t103*_t220;
  const double _t424 = _t103*_t222;
  const double _t426 = _t104*_t225;
  const double _t427 = _t104*_t228;
  const double _t429 = _t105*_t230;
  const double _t430 = _t105*_t232;
  const double _t431 = _t106*_t239;
  const double _t432 = _t106*_t241;
  const double _t434 = _t107*_t244;
  const double _t435 = _t107*_t246;
  const double _t460 = 0.00659318079*_t218;
  const double _t462 = 0.033773318099999998*_t376;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t495 = _hc2[2]*_t494;
  const double _t496 = _t1*_t495;
  const double _t497 = 0.016723201333333333*_t218;
  const double _t498 = 0.00069680005555555551*_t496;
  const double _t499 = _hc2[0]*_t496;
  const double _t500 = 0.0043954538599999997*_t218;
  const double _t501 = 0.021732173*_t376;
  const double _t504 = ((_hc2[1]) * (_hc2[1]));
  const double _t505 = _t494*_t504;
  const double _t506 = _t1*_t505;
  const double _t508 = 0.0225155454*_t376;
  const double _t510 = _hc2[0]*_t506;
  const double _t511 = _t12*_t496;
  const double _t512 = _t13*_t496;
  const double _t513 = _t14*_t496;
  const double _t514 = _t15*_t496;
  const double _t515 = _t16*_t496;
  const double _t516 = _t12*_t506;
  const double _t517 = _t13*_t506;
  const double _t518 = _t14*_t506;
  const double _t519 = _t15*_t506;
  const double _t520 = 2.1065773680555554e-5*_t496;
  const double _t521 = 0.00050557856833333332*_t218;
  const double _t522 = 6.1094383541666669e-5*_t499;
  const double _t523 = 0.00019855091*_t218;
  const double _t524 = 6.1094383541666669e-5*_t506;
  const double _t525 = 0.0014662652050000001*_t376;
  const double _t526 = 8.2729545833333332e-6*_t496;
  const double _t527 = 0.00091453028500000004*_t376;
  const double _t528 = 3.8105428541666666e-5*_t499;
  const double _t529 = 3.8105428541666666e-5*_t506;
  const double _t530 = 5.7093048333333326e-6*_t496;
  const double _t531 = 7.3133547916666668e-6*_t499;
  const double _t533 = 7.3133547916666668e-6*_t506;
  const double _t535 = 0.00013702331599999999*_t218;
  const double _t536 = 3.5708658055555553e-7*_t496;
  const double _t537 = 8.5700779333333327e-6*_t218;
  const double _t538 = 0.000175520515*_t376;
  const double _t539 = 1.3937087895833331e-10*_t499;
  const double _t540 = 1.3937087895833331e-10*_t506;
  const double _t541 = 6.5302191875000006e-8*_t496;
  const double _t542 = 3.3449010949999995e-9*_t376;
  const double _t543 = 4.6461386875e-11*_t499;
  const double _t544 = 4.6461386875e-11*_t506;
  const double _t545 = 1.5672526050000001e-6*_t218;
  const double _t546 = 1.115073285e-9*_t376;
  const double _t554 = 0.002277224425*_hc2[1]*_t2*_t3 + 0.00018976870208333333*_hc2[2]*_t1*_t492*_t493 - _t234 - 0.0018976870208333332*_t510 - 0.00094884351041666661*_t511;
  const double _t556 = -_t248 + _t249 - 0.00029237382499999992*_t496 + 0.0029237382499999994*_t510 + 0.0014618691249999997*_t511;
  const double _t557 = 0.0010568851287500001*_hc2[1]*_t2*_t3 + 8.8073760729166667e-5*_hc2[2]*_t1*_t492*_t493 - _t253 - 0.00088073760729166664*_t510 - 0.00044036880364583332*_t511;
  const double _t558 = -_t258 + _t259 - 3.5344684583333332e-5*_t496 + 0.00035344684583333327*_t510 + 0.00017672342291666663*_t511;
  const double _t559 = -_t266 + _t267 - 9.3410361041666661e-6*_t496 + 9.3410361041666658e-5*_t510 + 4.6705180520833329e-5*_t511;
  const double _t561 = 2.7107570999999998e-9*_hc2[1]*_t2*_t3 + 2.2589642499999996e-10*_hc2[2]*_t1*_t492*_t493 - _t275 - 2.2589642499999999e-9*_t510 - 1.129482125e-9*_t511;
  const double _t562 = -_t236 + _t237 - 0.00084707591145833316*_t499 - 0.00084707591145833316*_t506 + 0.0019765104600694442*_t512 + 0.0059295313802083327*_t516;
  const double _t563 = -_t280 + _t281 - 7.0303137395833324e-11*_t496 + 7.0303137395833334e-10*_t510 + 3.5151568697916667e-10*_t511;
  const double _t564 = 0.011431955687499998*_hc2[0]*_hc2[1]*_t2*_t3 + 0.00095266297395833321*_hc2[0]*_hc2[2]*_t1*_t492*_t493 + 0.00095266297395833321*_t1*_t492*_t493*_t504 - _t251 - 0.0022228802725694444*_t512 - 0.0066686408177083333*_t516;
  const double _t565 = -_t255 + _t256 - 0.0003291102229166666*_t499 - 0.0003291102229166666*_t506 + 0.00076792385347222215*_t512 + 0.0023037715604166667*_t516;
  const double _t566 = 4.9425731687500001e-8*_hc2[0]*_hc2[1]*_t2*_t3 + 4.1188109739583332e-9*_hc2[0]*_hc2[2]*_t1*_t492*_t493 + 4.1188109739583332e-9*_t1*_t492*_t493*_t504 - _t261 - 9.6105589392361105e-9*_t512 - 2.8831676817708335e-8*_t516;
  const double _t568 = -_t272 + _t273 - 1.0916868281249998e-9*_t499 - 1.0916868281249998e-9*_t506 + 2.5472692656249994e-9*_t512 + 7.6418077968749991e-9*_t516;
  const double _t569 = -_t277 + _t278 - 4.751165369791666e-10*_t499 - 4.751165369791666e-10*_t506 + 1.1086052529513888e-9*_t512 + 3.3258157588541664e-9*_t516;
  const double _t570 = 3.0864022812499996e-9*_hc2[0]*_hc2[1]*_t2*_t3 + 2.5720019010416662e-10*_hc2[0]*_hc2[2]*_t1*_t492*_t493 + 2.5720019010416662e-10*_t1*_t492*_t493*_t504 - _t286 - 6.0013377690972226e-10*_t512 - 1.8004013307291668e-9*_t516;
  const double _t571 = 0.0032234572416666666*_hc2[0]*_t1*_t492*_t493*_t504 + 0.01934074345*_hc2[1]*_t12*_t2*_t3 + 0.0016117286208333333*_hc2[2]*_t1*_t12*_t492*_t493 - _t263 - _t264 - 0.00011512347291666667*_t496 - 0.0024175929312500004*_t513 - 0.0096703717250000015*_t517;
  const double _t572 = 0.0068722172604166656*_hc2[0]*_t1*_t492*_t493*_t504 + 0.041233303562499997*_hc2[1]*_t12*_t2*_t3 + 0.0034361086302083328*_hc2[2]*_t1*_t12*_t492*_t493 - _t283 - _t284 - 0.00024543633072916663*_t496 - 0.0051541629453125005*_t513 - 0.020616651781250002*_t517;
  const double _t573 = 0.0032694790770833333*_hc2[0]*_t1*_t492*_t493*_t504 + 0.0196168744625*_hc2[1]*_t12*_t2*_t3 + 0.0016347395385416666*_hc2[2]*_t1*_t12*_t492*_t493 - _t292 - _t293 - 0.00011676710989583332*_t496 - 0.0024521093078124999*_t513 - 0.0098084372312499998*_t517;
  const double _t574 = _t298 - _t299 + _t300 + 2.1124836067708328e-9*_t496 - 5.9149540989583327e-8*_t510 - 2.9574770494791664e-8*_t511 + 4.4362155742187497e-8*_t513 + 1.7744862296874999e-7*_t517;
  const double _t575 = 1.3733962046874999e-8*_hc2[0]*_t1*_t492*_t493*_t504 + 8.2403772281249992e-8*_hc2[1]*_t12*_t2*_t3 + 6.8669810234374994e-9*_hc2[2]*_t1*_t12*_t492*_t493 - _t310 - _t311 - 4.9049864453124995e-10*_t496 - 1.0300471535156251e-8*_t513 - 4.1201886140625003e-8*_t517;
  const double _t576 = 5.0484654062499991e-9*_hc2[0]*_t1*_t492*_t493*_t504 + 3.0290792437499998e-8*_hc2[1]*_t12*_t2*_t3 + 2.5242327031249995e-9*_hc2[2]*_t1*_t12*_t492*_t493 - _t317 - _t318 - 1.8030233593749998e-10*_t496 - 3.7863490546874997e-9*_t513 - 1.5145396218749999e-8*_t517;
  const double _t577 = 0.06283052422499999*_hc2[1]*_t13*_t2*_t3 + 0.0052358770187499988*_hc2[2]*_t1*_t13*_t492*_t493 + 0.015707631056249997*_t1*_t12*_t492*_t493*_t504 - _t269 - _t270 - 0.00087264616979166655*_t499 - 0.00087264616979166655*_t506 - 0.0057594647206250004*_t514 - 0.028797323603125004*_t518;
  const double _t578 = _t324 - _t325 + _t326 + 1.1071255104166666e-10*_t496 - 3.0999514291666662e-9*_t510 - 1.5499757145833331e-9*_t511 + 2.3249635718749998e-9*_t513 + 9.2998542874999994e-9*_t517;
  const double _t579 = _t288 - _t289 + _t290 + 1.5477101627604161e-8*_t499 + 1.5477101627604161e-8*_t506 - 9.2862609765624981e-8*_t512 + 1.0214887074218748e-7*_t514 - 2.7858782929687496e-7*_t516 + 5.107443537109374e-7*_t518;
  const double _t580 = 1.739814864375e-7*_hc2[1]*_t13*_t2*_t3 + 1.4498457203124999e-8*_hc2[2]*_t1*_t13*_t492*_t493 + 4.3495371609375e-8*_t1*_t12*_t492*_t493*_t504 - _t295 - _t296 - 2.4164095338541663e-9*_t499 - 2.4164095338541663e-9*_t506 - 1.5948302923437498e-8*_t514 - 7.9741514617187511e-8*_t518;
  const double _t581 = 2.7325797581250001e-7*_hc2[1]*_t13*_t2*_t3 + 2.2771497984375001e-8*_hc2[2]*_t1*_t13*_t492*_t493 + 6.8314493953125002e-8*_t1*_t12*_t492*_t493*_t504 - _t302 - _t303 - 3.7952496640625001e-9*_t499 - 3.7952496640625001e-9*_t506 - 2.5048647782812502e-8*_t514 - 1.2524323891406252e-7*_t518;
  const double _t582 = _t313 - _t314 + _t315 + 2.1546092148437499e-9*_t499 + 2.1546092148437499e-9*_t506 - 1.2927655289062501e-8*_t512 + 1.4220420817968751e-8*_t514 - 3.8782965867187503e-8*_t516 + 7.1102104089843756e-8*_t518;
  const double _t583 = _t320 - _t321 + _t322 + 6.3299184739583326e-10*_t499 + 6.3299184739583326e-10*_t506 - 3.7979510843749996e-9*_t512 + 4.1777461928124999e-9*_t514 - 1.1393853253124999e-8*_t516 + 2.0888730964062499e-8*_t518;
  const double _t584 = 4.5385788262499996e-8*_hc2[1]*_t13*_t2*_t3 + 3.7821490218749997e-9*_hc2[2]*_t1*_t13*_t492*_t493 + 1.1346447065624999e-8*_t1*_t12*_t492*_t493*_t504 - _t331 - _t332 - 6.3035817031249994e-10*_t499 - 6.3035817031249994e-10*_t506 - 4.1603639240624995e-9*_t514 - 2.0801819620312501e-8*_t518;
  const double _t585 = -_t305 + _t306 - _t307 + _t308 - 0.0001428977914279514*_t496 + 0.0077164807371093757*_t510 + 0.0038582403685546878*_t511 - 0.014146881351367189*_t513 + 0.012260630504518231*_t515 - 0.056587525405468755*_t517 + 0.073563783027109392*_t519;
  const double _t586 = 4.9904063343750001e-6*_hc2[1]*_t14*_t2*_t3 + 5.0408144791666655e-8*_hc2[1]*_t2*_t3 + 4.1586719453124998e-7*_hc2[2]*_t1*_t14*_t492*_t493 + 4.2006787326388877e-9*_hc2[2]*_t1*_t492*_t493 + 1.6634687781249999e-6*_t1*_t13*_t492*_t493*_t504 - _t328 - _t329 - 2.2683665156249996e-7*_t510 - 1.1341832578124998e-7*_t511 - 3.6041823526041662e-7*_t515 - 2.1625094115624997e-6*_t519;
  const double _t587 = -_t334 + _t335 - _t336 + _t337 - 7.6854281662326393e-10*_t496 + 4.1501312097656251e-8*_t510 + 2.0750656048828125e-8*_t511 - 7.6085738845703118e-8*_t513 + 6.594097366627604e-8*_t515 - 3.0434295538281247e-7*_t517 + 3.9564584199765629e-7*_t519;
  const double _t588 = -_t339 + _t340 - _t341 + _t342 - 8.4247421896701372e-10*_t496 + 4.5493607824218751e-8*_t510 + 2.2746803912109375e-8*_t511 - 8.3404947677734372e-8*_t513 + 7.2284287987369786e-8*_t515 - 3.3361979071093749e-7*_t517 + 4.3370572792421877e-7*_t519;
  const double _t589 = 6.1021571428125002e-7*_hc2[1]*_t14*_t2*_t3 + 6.1637950937500001e-9*_hc2[1]*_t2*_t3 + 5.0851309523437502e-8*_hc2[2]*_t1*_t14*_t492*_t493 + 5.1364959114583335e-10*_hc2[2]*_t1*_t492*_t493 + 2.0340523809375001e-7*_t1*_t13*_t492*_t493*_t504 - _t344 - _t345 - 2.7737077921875002e-8*_t510 - 1.3868538960937501e-8*_t511 - 4.4071134920312508e-8*_t515 - 2.6442680952187506e-7*_t519;
  const double _t590 = 1.3972341111093751e-7*_hc2[1]*_t14*_t2*_t3 + 1.4113475869791667e-9*_hc2[1]*_t2*_t3 + 1.1643617592578126e-8*_hc2[2]*_t1*_t14*_t492*_t493 + 1.1761229891493056e-10*_hc2[2]*_t1*_t492*_t493 + 4.6574470370312503e-8*_t1*_t13*_t492*_t493*_t504 - _t347 - _t348 - 6.3510641414062501e-9*_t510 - 3.175532070703125e-9*_t511 - 1.0091135246901042e-8*_t515 - 6.0546811481406261e-8*_t519;
  const double _t591 = -_t350 + _t351 - _t352 + _t353 - 1.3497566599392361e-10*_t496 + 7.2886859636718752e-9*_t510 + 3.6443429818359376e-9*_t511 - 1.3362590933398439e-8*_t513 + 1.1580912142278647e-8*_t515 - 5.3450363733593754e-8*_t517 + 6.948547285367188e-8*_t519;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t613 = 0.0021977269299999999*_t196;
  const double _t615 = 0.0112577727*_t200;
  const double _t620 = 0.00018314391083333332*_t496;
  const double _t621 = 0.00090550720833333328*_t499;
  const double _t622 = 0.00090550720833333328*_t506;
  const double _t623 = 0.00093814772499999999*_t499;
  const double _t624 = 0.00093814772499999999*_t506;
  const double _t626 = _hc1[0]*_t250;
  const double _t696 = 0.30101762399999998*_hc2[0];
  const double _t708 = _hc2[3]*_t707;
  const double _t710 = 0.0032555520889973951*_t495;
  const double _t711 = 0.00034840002777777776*_t708;
  const double _t712 = _hc2[0]*_t708;
  const double _t713 = _hc2[1]*_hc2[2];
  const double _t714 = _t707*_t713;
  const double _t715 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t716 = _t707*_t715;
  const double _t720 = 0.025084802*_t196;
  const double _t722 = _t495*_t721;
  const double _t723 = 0.0038456172636718738*_hc2[0];
  const double _t724 = _t495*_t723;
  const double _t725 = 0.00045275360416666659*_t712;
  const double _t726 = 0.0013582608124999998*_t714;
  const double _t727 = _hc2[0]*_t714;
  const double _t729 = 0.0038456172636718738*_t505;
  const double _t730 = _hc2[0]*_t716;
  const double _t731 = _t12*_t708;
  const double _t732 = _t13*_t708;
  const double _t733 = _t14*_t708;
  const double _t734 = _t15*_t708;
  const double _t735 = _t16*_t708;
  const double _t736 = 0.00659318079*_t196;
  const double _t737 = 0.032598259500000004*_t200;
  const double _t738 = 0.025084802*_t218;
  const double _t740 = _t495*x;
  const double _t741 = _hc2[0]*_t740;
  const double _t743 = _t505*_t739;
  const double _t744 = _hc2[0]*_t505;
  const double _t745 = 0.062243079801171872*_t744;
  const double _t746 = _t12*_t495;
  const double _t747 = 0.031121539900585936*_t746;
  const double _t748 = 0.011504681998177082*_t13;
  const double _t749 = _t495*_t748;
  const double _t750 = 0.04115220829042969*_t14;
  const double _t751 = _t495*_t750;
  const double _t752 = _t15*_t495;
  const double _t753 = 0.010003082566640625*_t752;
  const double _t754 = _t16*_t495;
  const double _t755 = 0.015462098096757812*_t754;
  const double _t756 = _t12*_t714;
  const double _t757 = _t13*_t714;
  const double _t758 = _t14*_t714;
  const double _t759 = _t15*_t714;
  const double _t760 = 0.033773318099999998*_t200;
  const double _t761 = _hc1[0]*_t460;
  const double _t762 = 0.032598259500000004*_t376;
  const double _t764 = _t25*_t694;
  const double _t766 = _t12*_t716;
  const double _t767 = _t13*_t716;
  const double _t768 = _t14*_t716;
  const double _t769 = 0.0020904001666666666*_t496;
  const double _t770 = _hc1[0]*_t462;
  const double _t771 = _t12*_t505;
  const double _t772 = 0.034514045994531242*_t771;
  const double _t773 = _t13*_t505;
  const double _t774 = 0.16460883316171876*_t773;
  const double _t775 = _t14*_t505;
  const double _t776 = 0.050015412833203127*_t775;
  const double _t777 = _t15*_t505;
  const double _t778 = 0.092772588580546878*_t777;
  const double _t779 = 0.00054943173249999996*_t496;
  const double _t782 = 0.002814443175*_t499;
  const double _t784 = _t495*_t783;
  const double _t785 = 0.002814443175*_t506;
  const double _t786 = 1.0532886840277775e-5*_t708;
  const double _t787 = 0.00093814772499999999*_t20;
  const double _t788 = 0.00093814772499999999*_t19*_t505;
  const double _t790 = _t495*_t789;
  const double _t791 = 3.0547191770833335e-5*_t712;
  const double _t792 = 9.1641575312500004e-5*_t714;
  const double _t794 = 0.00075836785249999998*_t196;
  const double _t795 = 4.1364772916666666e-6*_t708;
  const double _t796 = 0.00018328315062500001*_t505;
  const double _t797 = _t22*_t796;
  const double _t798 = 0.00029782636500000001*_t196;
  const double _t799 = 0.0021993978075000001*_t200;
  const double _t801 = _t495*_t800;
  const double _t802 = 1.905271427083333e-5*_t712;
  const double _t803 = 5.7158142812499989e-5*_t714;
  const double _t804 = 2.8546524166666663e-6*_t708;
  const double _t805 = 0.0013717954275000001*_t200;
  const double _t807 = 0.00011431628562499999*_t505;
  const double _t808 = _t27*_t807;
  const double _t810 = _t495*_t809;
  const double _t811 = 6.3197321041666665e-5*_t496;
  const double _t812 = 3.656677395833333e-6*_t712;
  const double _t813 = 1.0970032187499998e-5*_t714;
  const double _t814 = 2.481886375e-5*_t496;
  const double _t816 = 0.00018328315062500001*_t499;
  const double _t817 = 1.7854329027777776e-7*_t708;
  const double _t818 = 2.1940064375e-5*_t505;
  const double _t819 = _t31*_t818;
  const double _t820 = 0.00018328315062500001*_t506;
  const double _t821 = 0.00011431628562499999*_t499;
  const double _t822 = 0.00011431628562499999*_t506;
  const double _t824 = _t495*_t823;
  const double _t825 = 6.9685439479166656e-11*_t712;
  const double _t826 = 2.0905631843749997e-10*_t714;
  const double _t827 = 0.00020553497399999999*_t196;
  const double _t828 = 3.2651095937500003e-8*_t708;
  const double _t832 = 1.28551169e-5*_t196;
  const double _t833 = 0.00026328077250000002*_t200;
  const double _t834 = 4.1811263687499994e-10*_t505;
  const double _t835 = _t38*_t834;
  const double _t837 = _t495*_t836;
  const double _t838 = 2.32306934375e-11*_t712;
  const double _t839 = 6.9692080312500001e-11*_t714;
  const double _t840 = 5.0173516424999997e-9*_t200;
  const double _t843 = 1.39384160625e-10*_t505;
  const double _t844 = _t44*_t843;
  const double _t845 = 1.7127914499999999e-5*_t496;
  const double _t847 = 1.0712597416666666e-6*_t496;
  const double _t848 = 2.1940064375e-5*_t499;
  const double _t849 = 2.1940064375e-5*_t506;
  const double _t850 = 4.1811263687499994e-10*_t499;
  const double _t851 = 4.1811263687499994e-10*_t506;
  const double _t852 = 2.3508789075000002e-6*_t196;
  const double _t853 = 1.6726099275e-9*_t200;
  const double _t854 = 1.9590657562500002e-7*_t496;
  const double _t855 = 1.39384160625e-10*_t499;
  const double _t856 = 1.39384160625e-10*_t506;
  const double _t857 = _t794*x;
  const double _t858 = _t799*x;
  const double _t860 = _t798*x;
  const double _t861 = _t805*x;
  const double _t865 = _t827*x;
  const double _t867 = _t833*x;
  const double _t871 = 0.0056930610624999992*_t744;
  const double _t872 = 0.0028465305312499996*_t12;
  const double _t873 = _t495*_t872;
  const double _t874 = 0.00056930610625000001*_hc2[2]*_t492*_t493*x + 9.488435104166665e-5*_hc2[3]*_t705*_t706 - 0.0009488435104166665*_t716 - 0.0028465305312499996*_t727 - 0.00047442175520833325*_t731 - _t871*x - _t873*x;
  const double _t877 = 0.00087712147499999975*_t495;
  const double _t878 = 0.008771214749999999*_t744;
  const double _t879 = 0.0043856073749999995*_t746;
  const double _t880 = -0.00014618691249999996*_t708 + 0.0014618691249999997*_t716 + 0.0043856073749999995*_t727 + 0.00073093456249999984*_t731 - _t877*x + _t878*x + _t879*x;
  const double _t881 = _t832*x;
  const double _t882 = _t840*x;
  const double _t883 = 0.002642212821875*_t744;
  const double _t884 = 0.0013211064109375*_t746;
  const double _t885 = 0.00026422128218750001*_hc2[2]*_t492*_t493*x + 4.4036880364583333e-5*_hc2[3]*_t705*_t706 - 0.00044036880364583327*_t716 - 0.0013211064109374998*_t727 - 0.00022018440182291663*_t731 - _t883*x - _t884*x;
  const double _t887 = 0.00010603405375*_t495;
  const double _t888 = 0.0010603405374999997*_t744;
  const double _t889 = 0.00053017026874999985*_t746;
  const double _t890 = -1.7672342291666666e-5*_t708 + 0.00017672342291666663*_t716 + 0.00053017026874999985*_t727 + 8.8361711458333317e-5*_t731 - _t887*x + _t888*x + _t889*x;
  const double _t892 = 2.80231083125e-5*_t495;
  const double _t893 = 0.00028023108312499997*_t744;
  const double _t894 = 0.00014011554156249999*_t746;
  const double _t895 = -4.6705180520833331e-6*_t708 + 4.6705180520833322e-5*_t716 + 0.00014011554156249996*_t727 + 2.3352590260416661e-5*_t731 - _t892*x + _t893*x + _t894*x;
  const double _t896 = 6.7768927499999998e-9*_t744;
  const double _t897 = 3.3884463749999999e-9*_t746;
  const double _t898 = 6.7768927499999994e-10*_hc2[2]*_t492*_t493*x + 1.1294821249999997e-10*_hc2[3]*_t705*_t706 - 1.129482125e-9*_t716 - 3.3884463749999999e-9*_t727 - 5.6474106249999998e-10*_t731 - _t896*x - _t897*x;
  const double _t899 = 2.1090941218749997e-10*_t495;
  const double _t900 = 2.109094121875e-9*_t744;
  const double _t901 = 1.0545470609375e-9*_t746;
  const double _t902 = -3.5151568697916662e-11*_t708 + 3.5151568697916667e-10*_t716 + 1.0545470609375e-9*_t727 + 1.7575784348958334e-10*_t731 - _t899*x + _t900*x + _t901*x;
  const double _t903 = _t852*x;
  const double _t905 = _t853*x;
  const double _t907 = 0.0025412277343749992*_hc2[0];
  const double _t908 = _t495*_t907;
  const double _t909 = 0.0025412277343749992*_t505;
  const double _t910 = 0.0059295313802083327*_t13;
  const double _t911 = _t495*_t910;
  const double _t912 = 0.017788594140624999*_t771;
  const double _t913 = -0.00042353795572916658*_t712 - 0.0012706138671874996*_t714 + 0.0059295313802083327*_t730 + 0.00098825523003472212*_t732 + 0.0088942970703124995*_t756 - _t908*x - _t909*x + _t911*x + _t912*x;
  const double _t914 = 0.0066686408177083333*_t13;
  const double _t915 = _t495*_t914;
  const double _t916 = 0.020005922453124998*_t771;
  const double _t917 = 0.0028579889218749996*_hc2[0]*_hc2[2]*_t492*_t493*x + 0.00047633148697916655*_hc2[0]*_hc2[3]*_t705*_t706 + 0.0014289944609374996*_hc2[1]*_hc2[2]*_t705*_t706 + 0.0028579889218749996*_t492*_t493*_t504*x - 0.0066686408177083333*_t730 - 0.0011114401362847222*_t732 - 0.010002961226562499*_t756 - _t915*x - _t916*x;
  const double _t918 = 0.00098733066874999984*_hc2[0];
  const double _t919 = _t495*_t918;
  const double _t920 = 0.00098733066874999984*_t505;
  const double _t921 = 0.0023037715604166667*_t13;
  const double _t922 = _t495*_t921;
  const double _t923 = 0.00691131468125*_t771;
  const double _t924 = -0.0001645551114583333*_t712 - 0.00049366533437499992*_t714 + 0.0023037715604166667*_t730 + 0.00038396192673611107*_t732 + 0.003455657340625*_t756 - _t919*x - _t920*x + _t922*x + _t923*x;
  const double _t926 = 2.8831676817708331e-8*_t13;
  const double _t927 = _t495*_t926;
  const double _t928 = 8.6495030453124998e-8*_t771;
  const double _t929 = 1.2356432921874999e-8*_hc2[0]*_hc2[2]*_t492*_t493*x + 2.0594054869791666e-9*_hc2[0]*_hc2[3]*_t705*_t706 + 6.1782164609374994e-9*_hc2[1]*_hc2[2]*_t705*_t706 + 1.2356432921874999e-8*_t492*_t493*_t504*x - 2.8831676817708331e-8*_t730 - 4.8052794696180552e-9*_t732 - 4.3247515226562499e-8*_t756 - _t927*x - _t928*x;
  const double _t930 = 3.2750604843749998e-9*_hc2[0];
  const double _t931 = _t495*_t930;
  const double _t932 = 3.2750604843749998e-9*_t505;
  const double _t933 = 7.6418077968749991e-9*_t13;
  const double _t934 = _t495*_t933;
  const double _t935 = 2.2925423390624997e-8*_t771;
  const double _t936 = -5.4584341406249992e-10*_t712 - 1.6375302421874999e-9*_t714 + 7.6418077968749991e-9*_t730 + 1.2736346328124997e-9*_t732 + 1.1462711695312499e-8*_t756 - _t931*x - _t932*x + _t934*x + _t935*x;
  const double _t937 = 1.4253496109374998e-9*_hc2[0];
  const double _t938 = _t495*_t937;
  const double _t939 = 1.4253496109374998e-9*_t505;
  const double _t940 = 3.3258157588541664e-9*_t13;
  const double _t941 = _t495*_t940;
  const double _t942 = 9.9774472765624983e-9*_t771;
  const double _t943 = -2.375582684895833e-10*_t712 - 7.126748054687499e-10*_t714 + 3.3258157588541664e-9*_t730 + 5.543026264756944e-10*_t732 + 4.9887236382812492e-9*_t756 - _t938*x - _t939*x + _t941*x + _t942*x;
  const double _t945 = 1.8004013307291668e-9*_t13;
  const double _t946 = _t495*_t945;
  const double _t947 = 5.4012039921875003e-9*_t771;
  const double _t948 = 7.716005703124999e-10*_hc2[0]*_hc2[2]*_t492*_t493*x + 1.2860009505208331e-10*_hc2[0]*_hc2[3]*_t705*_t706 + 3.8580028515624995e-10*_hc2[1]*_hc2[2]*_t705*_t706 + 7.716005703124999e-10*_t492*_t493*_t504*x - 1.8004013307291668e-9*_t730 - 3.0006688845486113e-10*_t732 - 2.7006019960937502e-9*_t756 - _t946*x - _t947*x;
  const double _t949 = 0.00034537041875000002*_t495;
  const double _t950 = 0.0072527787937500011*_t14;
  const double _t951 = _t495*_t950;
  const double _t952 = 0.029011115175000005*_t773;
  const double _t953 = 0.004835185862499999*_hc2[0]*_hc2[1]*_hc2[2]*_t705*_t706 + 0.0096703717249999998*_hc2[0]*_t492*_t493*_t504*x + 0.0048351858624999999*_hc2[2]*_t12*_t492*_t493*x + 0.00080586431041666654*_hc2[3]*_t12*_t705*_t706 + 0.0016117286208333331*_t705*_t706*_t715 - 5.7561736458333336e-5*_t708 - 0.0012087964656250002*_t733 - 0.014505557587500002*_t757 - 0.014505557587500002*_t766 - _t949*x - _t951*x - _t952*x;
  const double _t954 = 0.00073630899218749988*_t495;
  const double _t955 = 0.015462488835937501*_t14;
  const double _t956 = _t495*_t955;
  const double _t957 = 0.061849955343750006*_t773;
  const double _t958 = 0.010308325890624997*_hc2[0]*_hc2[1]*_hc2[2]*_t705*_t706 + 0.020616651781249995*_hc2[0]*_t492*_t493*_t504*x + 0.010308325890624997*_hc2[2]*_t12*_t492*_t493*x + 0.0017180543151041662*_hc2[3]*_t12*_t705*_t706 + 0.0034361086302083324*_t705*_t706*_t715 - 0.00012271816536458331*_t708 - 0.0025770814726562502*_t733 - 0.030924977671875003*_t757 - 0.030924977671875003*_t766 - _t954*x - _t956*x - _t957*x;
  const double _t959 = 0.00035030132968749998*_t495;
  const double _t960 = 0.0073563279234374994*_t14;
  const double _t961 = _t495*_t960;
  const double _t962 = 0.029425311693749998*_t773;
  const double _t963 = 0.0049042186156249999*_hc2[0]*_hc2[1]*_hc2[2]*_t705*_t706 + 0.0098084372312499998*_hc2[0]*_t492*_t493*_t504*x + 0.0049042186156249999*_hc2[2]*_t12*_t492*_t493*x + 0.00081736976927083331*_hc2[3]*_t12*_t705*_t706 + 0.0016347395385416666*_t705*_t706*_t715 - 5.8383554947916654e-5*_t708 - 0.00122605465390625*_t733 - 0.014712655846874999*_t757 - 0.014712655846874999*_t766 - _t959*x - _t961*x - _t962*x;
  const double _t965 = 6.3374508203124983e-9*_t495;
  const double _t966 = 1.7744862296874999e-7*_t744;
  const double _t967 = 8.8724311484374994e-8*_t746;
  const double _t968 = 1.330864672265625e-7*_t14;
  const double _t969 = _t495*_t968;
  const double _t970 = 5.3234586890624999e-7*_t773;
  const double _t971 = 1.0562418033854164e-9*_t708 - 2.9574770494791664e-8*_t716 - 8.8724311484374994e-8*_t727 - 1.4787385247395832e-8*_t731 + 2.2181077871093749e-8*_t733 + 2.66172934453125e-7*_t757 + 2.66172934453125e-7*_t766 + _t965*x - _t966*x - _t967*x + _t969*x + _t970*x;
  const double _t972 = 1.4714959335937499e-9*_t495;
  const double _t973 = 3.0901414605468752e-8*_t14;
  const double _t974 = _t495*_t973;
  const double _t975 = 1.2360565842187501e-7*_t773;
  const double _t976 = 2.0600943070312498e-8*_hc2[0]*_hc2[1]*_hc2[2]*_t705*_t706 + 4.1201886140624996e-8*_hc2[0]*_t492*_t493*_t504*x + 2.0600943070312498e-8*_hc2[2]*_t12*_t492*_t493*x + 3.4334905117187497e-9*_hc2[3]*_t12*_t705*_t706 + 6.8669810234374994e-9*_t705*_t706*_t715 - 2.4524932226562498e-10*_t708 - 5.1502357675781254e-9*_t733 - 6.1802829210937504e-8*_t757 - 6.1802829210937504e-8*_t766 - _t972*x - _t974*x - _t975*x;
  const double _t977 = 5.4090700781249995e-10*_t495;
  const double _t978 = 1.1359047164062499e-8*_t14;
  const double _t979 = _t495*_t978;
  const double _t980 = 4.5436188656249997e-8*_t773;
  const double _t981 = 7.5726981093749995e-9*_hc2[0]*_hc2[1]*_hc2[2]*_t705*_t706 + 1.5145396218749999e-8*_hc2[0]*_t492*_t493*_t504*x + 7.5726981093749995e-9*_hc2[2]*_t12*_t492*_t493*x + 1.2621163515624998e-9*_hc2[3]*_t12*_t705*_t706 + 2.5242327031249995e-9*_t705*_t706*_t715 - 9.0151167968749991e-11*_t708 - 1.8931745273437499e-9*_t733 - 2.2718094328124998e-8*_t757 - 2.2718094328124998e-8*_t766 - _t977*x - _t979*x - _t980*x;
  const double _t982 = 3.3213765312499998e-10*_t495;
  const double _t983 = 9.2998542874999994e-9*_t744;
  const double _t984 = 4.6499271437499997e-9*_t746;
  const double _t985 = 6.9748907156249995e-9*_t14;
  const double _t986 = _t495*_t985;
  const double _t987 = 2.7899562862499998e-8*_t773;
  const double _t988 = 5.5356275520833321e-11*_t708 - 1.5499757145833331e-9*_t716 - 4.6499271437499997e-9*_t727 - 7.7498785729166655e-10*_t731 + 1.1624817859374999e-9*_t733 + 1.3949781431249999e-8*_t757 + 1.3949781431249999e-8*_t766 + _t982*x - _t983*x - _t984*x + _t986*x + _t987*x;
  const double _t989 = 0.0026179385093749999*_hc2[0];
  const double _t990 = _t495*_t989;
  const double _t991 = 0.0026179385093749999*_t505;
  const double _t992 = 0.017278394161875002*_t15;
  const double _t993 = _t495*_t992;
  const double _t994 = 0.08639197080937501*_t775;
  const double _t995 = 0.015707631056249997*_hc2[0]*_t705*_t706*_t715 + 0.023561446584374996*_hc2[1]*_hc2[2]*_t12*_t705*_t706 + 0.015707631056249997*_hc2[2]*_t13*_t492*_t493*x + 0.0026179385093749994*_hc2[3]*_t13*_t705*_t706 + 0.047122893168749992*_t12*_t492*_t493*_t504*x - 0.00043632308489583322*_t712 - 0.0013089692546874997*_t714 - 0.0028797323603125002*_t734 - 0.043195985404687505*_t758 - 0.057594647206250009*_t767 - _t990*x - _t991*x - _t993*x - _t994*x;
  const double _t996 = 4.6431304882812484e-8*_hc2[0];
  const double _t997 = _t495*_t996;
  const double _t998 = 4.6431304882812484e-8*_t505;
  const double _t999 = 2.7858782929687496e-7*_t13;
  const double _t1000 = _t495*_t999;
  const double _t1001 = 3.064466122265624e-7*_t15;
  const double _t1002 = _t1001*_t495;
  const double _t1003 = 8.3576348789062487e-7*_t771;
  const double _t1004 = 1.5322330611328121e-6*_t775;
  const double _t1005 = -_t1000*x + _t1002*x - _t1003*x + _t1004*x + 7.7385508138020807e-9*_t712 + 2.3215652441406242e-8*_t714 - 2.7858782929687496e-7*_t730 - 4.6431304882812484e-8*_t732 + 5.1074435371093738e-8*_t734 - 4.1788174394531244e-7*_t756 + 7.6611653056640605e-7*_t758 + 1.0214887074218748e-6*_t767 + _t997*x + _t998*x;
  const double _t1006 = 7.2492286015624989e-9*_hc2[0];
  const double _t1007 = _t1006*_t495;
  const double _t1008 = 7.2492286015624989e-9*_t505;
  const double _t1009 = 4.7844908770312494e-8*_t15;
  const double _t1010 = _t1009*_t495;
  const double _t1011 = 2.3922454385156252e-7*_t775;
  const double _t1012 = 4.3495371609375e-8*_hc2[0]*_t705*_t706*_t715 + 6.5243057414062493e-8*_hc2[1]*_hc2[2]*_t12*_t705*_t706 + 4.3495371609375e-8*_hc2[2]*_t13*_t492*_t493*x + 7.2492286015624989e-9*_hc2[3]*_t13*_t705*_t706 - _t1007*x - _t1008*x - _t1010*x - _t1011*x + 1.3048611482812499e-7*_t12*_t492*_t493*_t504*x - 1.2082047669270831e-9*_t712 - 3.6246143007812494e-9*_t714 - 7.9741514617187491e-9*_t734 - 1.1961227192578126e-7*_t758 - 1.5948302923437502e-7*_t767;
  const double _t1013 = 1.13857489921875e-8*_hc2[0];
  const double _t1014 = _t1013*_t495;
  const double _t1015 = 1.13857489921875e-8*_t505;
  const double _t1016 = 7.5145943348437506e-8*_t752;
  const double _t1017 = 3.757297167421876e-7*_t775;
  const double _t1018 = 6.8314493953125002e-8*_hc2[0]*_t705*_t706*_t715 + 1.0247174092968751e-7*_hc2[1]*_hc2[2]*_t12*_t705*_t706 + 6.8314493953125002e-8*_hc2[2]*_t13*_t492*_t493*x + 1.13857489921875e-8*_hc2[3]*_t13*_t705*_t706 - _t1014*x - _t1015*x - _t1016*x - _t1017*x + 2.0494348185937502e-7*_t12*_t492*_t493*_t504*x - 1.8976248320312501e-9*_t712 - 5.6928744960937502e-9*_t714 - 1.2524323891406249e-8*_t734 - 1.878648583710938e-7*_t758 - 2.5048647782812505e-7*_t767;
  const double _t1019 = 6.4638276445312497e-9*_hc2[0];
  const double _t1020 = _t1019*_t495;
  const double _t1021 = 6.4638276445312497e-9*_t505;
  const double _t1022 = 3.8782965867187503e-8*_t13;
  const double _t1023 = _t1022*_t495;
  const double _t1024 = 4.2661262453906254e-8*_t752;
  const double _t1025 = 1.1634889760156251e-7*_t771;
  const double _t1026 = 2.1330631226953127e-7*_t775;
  const double _t1027 = _t1020*x + _t1021*x - _t1023*x + _t1024*x - _t1025*x + _t1026*x + 1.077304607421875e-9*_t712 + 3.2319138222656249e-9*_t714 - 3.8782965867187503e-8*_t730 - 6.4638276445312497e-9*_t732 + 7.1102104089843756e-9*_t734 - 5.8174448800781255e-8*_t756 + 1.0665315613476563e-7*_t758 + 1.4220420817968751e-7*_t767;
  const double _t1028 = 1.8989755421874998e-9*_hc2[0];
  const double _t1029 = _t1028*_t495;
  const double _t1030 = 1.8989755421874998e-9*_t505;
  const double _t1031 = 1.1393853253124999e-8*_t13;
  const double _t1032 = _t1031*_t495;
  const double _t1033 = 1.25332385784375e-8*_t752;
  const double _t1034 = 3.4181559759374999e-8*_t771;
  const double _t1035 = 6.2666192892187501e-8*_t775;
  const double _t1036 = _t1029*x + _t1030*x - _t1032*x + _t1033*x - _t1034*x + _t1035*x + 3.1649592369791663e-10*_t712 + 9.4948777109374989e-10*_t714 - 1.1393853253124999e-8*_t730 - 1.8989755421874998e-9*_t732 + 2.0888730964062499e-9*_t734 - 1.70907798796875e-8*_t756 + 3.1333096446093744e-8*_t758 + 4.1777461928124992e-8*_t767;
  const double _t1037 = 1.8910745109374998e-9*_hc2[0];
  const double _t1038 = _t1037*_t495;
  const double _t1039 = 1.8910745109374998e-9*_t505;
  const double _t1040 = 1.2481091772187498e-8*_t752;
  const double _t1041 = 6.2405458860937498e-8*_t775;
  const double _t1042 = 1.1346447065624999e-8*_hc2[0]*_t705*_t706*_t715 + 1.7019670598437499e-8*_hc2[1]*_hc2[2]*_t12*_t705*_t706 + 1.1346447065624999e-8*_hc2[2]*_t13*_t492*_t493*x + 1.8910745109374998e-9*_hc2[3]*_t13*_t705*_t706 - _t1038*x - _t1039*x - _t1040*x - _t1041*x + 3.4039341196874999e-8*_t12*_t492*_t493*_t504*x - 3.1517908515624997e-10*_t712 - 9.4553725546874991e-10*_t714 - 2.0801819620312497e-9*_t734 - 3.1202729430468749e-8*_t758 - 4.1603639240625001e-8*_t767;
  const double _t1043 = 0.00042869337428385419*_t495;
  const double _t1044 = 0.023149442211328128*_t744;
  const double _t1045 = 0.011574721105664064*_t746;
  const double _t1046 = 0.04244064405410157*_t14;
  const double _t1047 = _t1046*_t495;
  const double _t1048 = 0.036781891513554696*_t16;
  const double _t1049 = _t1048*_t495;
  const double _t1050 = 0.16976257621640628*_t773;
  const double _t1051 = 0.22069134908132818*_t777;
  const double _t1052 = -_t1043*x + _t1044*x + _t1045*x - _t1047*x + _t1049*x - _t1050*x + _t1051*x - 7.1448895713975699e-5*_t708 + 0.0038582403685546874*_t716 + 0.011574721105664062*_t727 + 0.0019291201842773437*_t731 - 0.0070734406756835944*_t733 + 0.0061303152522591154*_t735 - 0.08488128810820314*_t757 + 0.11034567454066409*_t759 - 0.08488128810820314*_t766 + 0.18390945756777349*_t768;
  const double _t1053 = 6.8050995468749989e-7*_t744;
  const double _t1054 = 3.4025497734374995e-7*_t746;
  const double _t1055 = 1.0812547057812499e-6*_t16;
  const double _t1056 = _t1055*_t495;
  const double _t1057 = 6.4875282346874992e-6*_t777;
  const double _t1058 = 2.4952031671874996e-6*_hc2[1]*_hc2[2]*_t13*_t705*_t706 + 1.2476015835937498e-6*_hc2[2]*_t14*_t492*_t493*x + 1.2602036197916664e-8*_hc2[2]*_t492*_t493*x + 2.0793359726562499e-7*_hc2[3]*_t14*_t705*_t706 + 2.1003393663194434e-9*_hc2[3]*_t705*_t706 - _t1053*x - _t1054*x - _t1056*x - _t1057*x + 2.4952031671874996e-6*_t12*_t705*_t706*_t715 + 4.9904063343749993e-6*_t13*_t492*_t493*_t504*x - 1.1341832578124996e-7*_t716 - 3.4025497734374989e-7*_t727 - 5.6709162890624982e-8*_t731 - 1.8020911763020831e-7*_t735 - 3.2437641173437496e-6*_t759 - 5.4062735289062498e-6*_t768;
  const double _t1059 = 2.3056284498697918e-9*_t495;
  const double _t1060 = 1.2450393629296876e-7*_t744;
  const double _t1061 = 6.2251968146484379e-8*_t746;
  const double _t1062 = 2.2825721653710936e-7*_t14;
  const double _t1063 = _t1062*_t495;
  const double _t1064 = 1.9782292099882812e-7*_t16;
  const double _t1065 = _t1064*_t495;
  const double _t1066 = 9.1302886614843742e-7*_t773;
  const double _t1067 = 1.1869375259929688e-6*_t777;
  const double _t1068 = -_t1059*x + _t1060*x + _t1061*x - _t1063*x + _t1065*x - _t1066*x + _t1067*x - 3.8427140831163197e-10*_t708 + 2.0750656048828122e-8*_t716 + 6.2251968146484366e-8*_t727 + 1.0375328024414061e-8*_t731 - 3.8042869422851559e-8*_t733 + 3.297048683313802e-8*_t735 - 4.5651443307421871e-7*_t757 + 5.9346876299648438e-7*_t759 - 4.5651443307421871e-7*_t766 + 9.8911460499414078e-7*_t768;
  const double _t1069 = 2.5274226569010413e-9*_t495;
  const double _t1070 = 1.3648082347265625e-7*_t744;
  const double _t1071 = 6.8240411736328126e-8*_t746;
  const double _t1072 = 2.5021484303320312e-7*_t14;
  const double _t1073 = _t1072*_t495;
  const double _t1074 = 2.1685286396210936e-7*_t16;
  const double _t1075 = _t1074*_t495;
  const double _t1076 = 1.0008593721328125e-6*_t773;
  const double _t1077 = 1.3011171837726564e-6*_t777;
  const double _t1078 = -_t1069*x + _t1070*x + _t1071*x - _t1073*x + _t1075*x - _t1076*x + _t1077*x - 4.2123710948350681e-10*_t708 + 2.2746803912109375e-8*_t716 + 6.8240411736328126e-8*_t727 + 1.1373401956054688e-8*_t731 - 4.1702473838867186e-8*_t733 + 3.6142143993684893e-8*_t735 - 5.0042968606640623e-7*_t757 + 6.5055859188632807e-7*_t759 - 5.0042968606640623e-7*_t766 + 1.084264319810547e-6*_t768;
  const double _t1079 = 8.3211233765625009e-8*_t744;
  const double _t1080 = 4.1605616882812505e-8*_t746;
  const double _t1081 = 1.3221340476093753e-7*_t754;
  const double _t1082 = 7.9328042856562513e-7*_t777;
  const double _t1083 = 3.0510785714062501e-7*_hc2[1]*_hc2[2]*_t13*_t705*_t706 + 1.5255392857031251e-7*_hc2[2]*_t14*_t492*_t493*x + 1.5409487734375e-9*_hc2[2]*_t492*_t493*x + 2.5425654761718751e-8*_hc2[3]*_t14*_t705*_t706 + 2.5682479557291667e-10*_hc2[3]*_t705*_t706 - _t1079*x - _t1080*x - _t1081*x - _t1082*x + 3.0510785714062501e-7*_t12*_t705*_t706*_t715 + 6.1021571428125002e-7*_t13*_t492*_t493*_t504*x - 1.3868538960937501e-8*_t716 - 4.1605616882812505e-8*_t727 - 6.9342694804687505e-9*_t731 - 2.2035567460156251e-8*_t735 - 3.9664021428281257e-7*_t759 - 6.6106702380468768e-7*_t768;
  const double _t1084 = 1.905319242421875e-8*_t744;
  const double _t1085 = 9.5265962121093751e-9*_t746;
  const double _t1086 = 3.0273405740703124e-8*_t754;
  const double _t1087 = 1.8164043444421877e-7*_t777;
  const double _t1088 = 6.9861705555468744e-8*_hc2[1]*_hc2[2]*_t13*_t705*_t706 + 3.4930852777734379e-8*_hc2[2]*_t14*_t492*_t493*x + 3.5283689674479168e-10*_hc2[2]*_t492*_t493*x + 5.821808796289062e-9*_hc2[3]*_t14*_t705*_t706 + 5.8806149457465279e-11*_hc2[3]*_t705*_t706 - _t1084*x - _t1085*x - _t1086*x - _t1087*x + 6.9861705555468757e-8*_t12*_t705*_t706*_t715 + 1.3972341111093751e-7*_t13*_t492*_t493*_t504*x - 3.1755320707031246e-9*_t716 - 9.5265962121093735e-9*_t727 - 1.5877660353515623e-9*_t731 - 5.0455676234505212e-9*_t735 - 9.0820217222109371e-8*_t759 - 1.5136702870351566e-7*_t768;
  const double _t1089 = 4.0492699798177086e-10*_t495;
  const double _t1090 = 2.1866057891015626e-8*_t744;
  const double _t1091 = 1.0933028945507813e-8*_t746;
  const double _t1092 = 4.0087772800195316e-8*_t14;
  const double _t1093 = _t1092*_t495;
  const double _t1094 = 3.474273642683594e-8*_t754;
  const double _t1095 = 1.6035109120078126e-7*_t773;
  const double _t1096 = 2.0845641856101563e-7*_t777;
  const double _t1097 = -_t1089*x + _t1090*x + _t1091*x - _t1093*x + _t1094*x - _t1095*x + _t1096*x - 6.7487832996961805e-11*_t708 + 3.6443429818359372e-9*_t716 + 1.0933028945507812e-8*_t727 + 1.8221714909179686e-9*_t731 - 6.6812954666992193e-9*_t733 + 5.7904560711393234e-9*_t735 - 8.0175545600390631e-8*_t757 + 1.0422820928050781e-7*_t759 - 8.0175545600390631e-8*_t766 + 1.7371368213417971e-7*_t768;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1135 = _t505*x;
  const double _t1142 = _t1141*_t495;
  const double _t1144 = _t1143*_t495;
  const double _t1146 = _t740*_t83;
  const double _t1148 = _t740*_t84;
  const double _t1153 = _t740*_t85;
  const double _t1187 = _hc2[3]*_t1186;
  const double _t1197 = _t1186*_t713;
  const double _t1207 = _t1186*_t715;
  const double _t1210 = 0.050169604*_t196;
  const double _t1211 = _hc2[0]*_t495;
  const double _t1212 = _hc2[0]*_t1187;
  const double _t1213 = _hc2[0]*_t1197;
  const double _t1221 = _hc2[4]*_t1220;
  const double _t1222 = _hc2[0]*_t1207;
  const double _t1223 = _t1187*_t12;
  const double _t1224 = _t1187*_t15;
  const double _t1225 = _t1187*_t16;
  const double _t1226 = 0.01318636158*_t196;
  const double _t1227 = _hc1[0]*_t1226;
  const double _t1228 = 0.065196519000000008*_t200;
  const double _t1230 = _hc2[0]*_t1221;
  const double _t1231 = _hc2[1]*_hc2[3]*_t1220;
  const double _t1232 = _t1197*_t12;
  const double _t1233 = _t1197*_t13;
  const double _t1234 = _t1197*_t14;
  const double _t1235 = _t1197*_t15;
  const double _t1236 = 0.067546636199999996*_t200;
  const double _t1237 = _hc1[0]*_t1236;
  const double _t1243 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t1244 = _t1220*_t1243;
  const double _t1245 = ((_hc2[2]) * (_hc2[2]));
  const double _t1246 = _t1220*_t1245;
  const double _t1247 = _t12*_t1207;
  const double _t1248 = _t1207*_t13;
  const double _t1249 = _t1207*_t14;
  const double _t1250 = _hc2[0]*_t1231;
  const double _t1251 = _t218*_t694;
  const double _t1252 = 0.0041808003333333333*_t496;
  const double _t1253 = 0.02637272316*_t218;
  const double _t1259 = _hc2[0]*_t1244;
  const double _t1260 = _hc2[0]*_t1246;
  const double _t1261 = _t12*_t1221;
  const double _t1262 = _t1221*_t13;
  const double _t1263 = _t1221*_t14;
  const double _t1264 = _t1221*_t15;
  const double _t1265 = _t1221*_t16;
  const double _t1266 = _hc2[2]*_t1220*_t504;
  const double _t1267 = _t376*_t694;
  const double _t1268 = 0.0010988634649999999*_t496;
  const double _t1269 = _hc1[0]*_t1268;
  const double _t1270 = 0.0054330432500000001*_t499;
  const double _t1271 = 0.13509327239999999*_t376;
  const double _t1272 = _hc2[0]*_t1266;
  const double _t1273 = _t12*_t1231;
  const double _t1274 = _t1231*_t13;
  const double _t1275 = _t1231*_t14;
  const double _t1276 = _t1231*_t15;
  const double _t1277 = 0.0054330432500000001*_t506;
  const double _t1278 = 0.0056288863499999991*_t499;
  const double _t1279 = _hc1[0]*_t1278;
  const double _t1280 = _t12*_t1244;
  const double _t1281 = _t12*_t1246;
  const double _t1282 = _t1244*_t13;
  const double _t1283 = _t1246*_t13;
  const double _t1284 = _t1246*_t14;
  const double _t1285 = _t1246*_t15;
  const double _t1286 = 0.0056288863499999991*_t506;
  const double _t1287 = _hc1[0]*_t1286;
  const double _t1288 = _t12*_t1266;
  const double _t1289 = _t1266*_t13;
  const double _t1290 = _t1266*_t14;
  const double _t1294 = _t224*_t740;
#endif

  const double f = _hc1[0]*_t18 + _hc1[0]*_t21 + _hc1[0]*_t24 + _hc1[0]*_t26 + _hc1[0]*_t33 + _hc1[0]*_t36 + _hc1[0]*_t5 - 0.0043736526393718745*_hc1[0] - 0.156266500271875*_hc2[0] - 8.0008813355625009e-5*_t10 + 1.9735677658124998e-5*_t11 - 0.092294814328124974*_t12 + 0.49794463840937503*_t13 - 0.138056183978125*_t14 - 0.39506119958812502*_t15 + 0.080024660533125*_t16 + 0.106025815520625*_t17 + _t19*_t25 + _t19*_t29 + _t19*_t35 + _t19*_t40 + _t19*_t47 + _t19*_t51 - 0.0087909077199999994*_t20 - _t22*_t23 + _t22*_t30 + _t22*_t34 + _t22*_t41 + _t22*_t46 + _t22*_t52 + _t22*_t57 + _t27*_t28 + _t27*_t37 + _t27*_t43 + _t27*_t49 + _t27*_t53 + _t27*_t60 + _t27*_t62 + _t31*_t32 + _t31*_t42 + _t31*_t48 + _t31*_t54 + _t31*_t58 + _t31*_t63 + _t31*_t66 - _t38*_t39 + _t38*_t50 + _t38*_t56 + _t38*_t61 + _t38*_t65 + _t38*_t68 + _t38*_t69 - _t44*_t45 + _t44*_t55 + _t44*_t59 + _t44*_t64 + _t44*_t67 + _t44*_t70 + _t44*_t71 + 0.0070318268775656249*_t6 + 0.0046461028218468753*_t7 + 0.0030207156698031255*_t8 - 0.00094588310356312499*_t9 + 1.2243007249471218;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t18*_t72 + _t21*_t72 - _t23*_t81 + _t24*_t72 + _t25*_t80 + _t26*_t72 + _t28*_t82 + _t29*_t80 + _t30*_t81 + _t32*_t83 + _t33*_t72 + _t34*_t81 + _t35*_t80 + _t36*_t72 + _t37*_t82 - _t39*_t84 + _t40*_t80 + _t41*_t81 + _t42*_t83 + _t43*_t82 - _t45*_t85 + _t46*_t81 + _t47*_t80 + _t48*_t83 + _t49*_t82 + _t5*_t72 + _t50*_t84 + _t51*_t80 + _t52*_t81 + _t53*_t82 + _t54*_t83 + _t55*_t85 + _t56*_t84 + _t57*_t81 + _t58*_t83 + _t59*_t85 + _t60*_t82 + _t61*_t84 + _t62*_t82 + _t63*_t83 + _t64*_t85 + _t65*_t84 + _t66*_t83 + _t67*_t85 + _t68*_t84 + _t69*_t84 + _t70*_t85 + _t71*_t85 - 0.0043736526393718745*_t72 - _t73*_t74 + 0.01406365375513125*_t73 + 0.013938308465540627*_t75 + 0.012082862679212502*_t76 - 0.0047294155178156253*_t77 - 0.00048005288013375008*_t78 + 0.00013814974360687498*_t79;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.00082889846164124986*_t100 + _t101*_t25 + _t101*_t29 + _t101*_t35 + _t101*_t40 + _t101*_t47 + _t101*_t51 + _t102*_t25 + _t102*_t29 + _t102*_t35 + _t102*_t40 + _t102*_t47 + _t102*_t51 - _t103*_t23 + _t103*_t30 + _t103*_t34 + _t103*_t41 + _t103*_t46 + _t103*_t52 + _t103*_t57 + _t104*_t28 + _t104*_t37 + _t104*_t43 + _t104*_t49 + _t104*_t53 + _t104*_t60 + _t104*_t62 + _t105*_t32 + _t105*_t42 + _t105*_t48 + _t105*_t54 + _t105*_t58 + _t105*_t63 + _t105*_t66 - _t106*_t39 + _t106*_t50 + _t106*_t56 + _t106*_t61 + _t106*_t65 + _t106*_t68 + _t106*_t69 - _t107*_t45 + _t107*_t55 + _t107*_t59 + _t107*_t64 + _t107*_t67 + _t107*_t70 + _t107*_t71 + _t18*_t87 + _t21*_t87 + _t24*_t87 + _t26*_t87 + _t33*_t87 + _t36*_t87 + _t5*_t87 - _t74*_t88 - _t74*_t90 - 0.0043736526393718745*_t87 + 0.01406365375513125*_t88 + 0.01406365375513125*_t90 + 0.027876616931081254*_t91 + 0.013938308465540627*_t92 + 0.012082862679212502*_t93 - 0.0047294155178156253*_t94 - 0.00048005288013375008*_t95 + 0.00013814974360687498*_t96 + 0.036248588037637502*_t97 - 0.018917662071262501*_t98 - 0.0024002644006687504*_t99;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t109*_t18 + _t109*_t21 + _t109*_t24 + _t109*_t26 + _t109*_t33 + _t109*_t36 + _t109*_t5 - 0.0043736526393718745*_t109 - _t110*_t74 + 0.01406365375513125*_t110 + _t112*_t115 - _t112*_t116 + _t112*_t123 - _t112*_t124 - _t112*_t125 + _t112*_t126 + 0.042190961265393748*_t112 + 0.027876616931081254*_t114 + 0.072497176075275005*_t117 + 0.013938308465540627*_t118 + 0.012082862679212502*_t119 - 0.0047294155178156253*_t120 - 0.00048005288013375008*_t121 + 0.00013814974360687498*_t122 - 0.056752986213787507*_t127 - 0.0096010576026750016*_t128 + 0.0041444923082062492*_t129 + _t130*_t25 + _t130*_t29 + _t130*_t35 + _t130*_t40 + _t130*_t47 + _t130*_t51 + _t131*_t25 + _t131*_t29 + _t131*_t35 + _t131*_t40 + _t131*_t47 + _t131*_t51 - _t133*_t23 + _t133*_t30 + _t133*_t34 + _t133*_t41 + _t133*_t46 + _t133*_t52 + _t133*_t57 + _t135*_t28 + _t135*_t37 + _t135*_t43 + _t135*_t49 + _t135*_t53 + _t135*_t60 + _t135*_t62 + _t138*_t32 + _t138*_t42 + _t138*_t48 + _t138*_t54 + _t138*_t58 + _t138*_t63 + _t138*_t66 - _t142*_t39 + _t142*_t50 + _t142*_t56 + _t142*_t61 + _t142*_t65 + _t142*_t68 + _t142*_t69 - _t146*_t45 + _t146*_t55 + _t146*_t59 + _t146*_t64 + _t146*_t67 + _t146*_t70 + _t146*_t71;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -_t116*_t155 + _t148*_t18 + _t148*_t21 + _t148*_t24 + _t148*_t26 + _t148*_t33 + _t148*_t36 + _t148*_t5 - 0.0043736526393718745*_t148 - _t149*_t74 + 0.01406365375513125*_t149 - _t151*_t157 + 0.056254615020524999*_t151 + 0.072497176075275005*_t153 + 0.042190961265393748*_t155 + 0.11150646772432501*_t156 - 0.11350597242757501*_t158 + 0.083629850793243754*_t159 + 0.013938308465540627*_t160 + 0.012082862679212502*_t161 - 0.0047294155178156253*_t162 - 0.00048005288013375008*_t163 + 0.00013814974360687498*_t164 + 0.16725970158648751*_t166 + 0.43498305645165003*_t167 + 0.14499435215055001*_t168 - 0.075670648285050005*_t169 - 0.0096010576026750016*_t170 + 0.0033155938465649995*_t171 - 0.028803172808025003*_t172 + 0.10874576411291251*_t173 + 0.016577969232824997*_t174 - 0.056752986213787507*_t175 - 0.0072007932020062507*_t176 + 0.0024866953849237497*_t177 - 0.34051791728272507*_t178 - 0.057606345616050006*_t179 + 0.024866953849237497*_t180 + _t181*_t25 + _t181*_t29 + _t181*_t35 + _t181*_t40 + _t181*_t47 + _t181*_t51 + _t182*_t25 + _t182*_t29 + _t182*_t35 + _t182*_t40 + _t182*_t47 + _t182*_t51 + _t183*_t25 + _t183*_t29 + _t183*_t35 + _t183*_t40 + _t183*_t47 + _t183*_t51 - _t184*_t23 + _t184*_t30 + _t184*_t34 + _t184*_t41 + _t184*_t46 + _t184*_t52 + _t184*_t57 + _t185*_t28 + _t185*_t37 + _t185*_t43 + _t185*_t49 + _t185*_t53 + _t185*_t60 + _t185*_t62 + _t186*_t32 + _t186*_t42 + _t186*_t48 + _t186*_t54 + _t186*_t58 + _t186*_t63 + _t186*_t66 - _t187*_t39 + _t187*_t50 + _t187*_t56 + _t187*_t61 + _t187*_t65 + _t187*_t68 + _t187*_t69 - _t188*_t45 + _t188*_t55 + _t188*_t59 + _t188*_t64 + _t188*_t67 + _t188*_t70 + _t188*_t71;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc1[0]*_t235 + _hc1[0]*_t238 + _hc1[0]*_t265 + _hc1[0]*_t271 + _hc1[0]*_t309 + _t18*_t189 + _t189*_t21 + _t189*_t24 + _t189*_t26 + _t189*_t33 + _t189*_t36 + _t189*_t5 - 0.0043736526393718745*_t189 + _t19*_t250 + _t19*_t252 + _t19*_t285 + _t19*_t291 + _t19*_t330 - _t190*_t74 + 0.01406365375513125*_t190 + 0.013938308465540627*_t191 + 0.012082862679212502*_t192 - 0.0047294155178156253*_t193 - 0.00048005288013375008*_t194 + 0.00013814974360687498*_t195 - _t197*x + _t199*x - _t201*x + _t202*_t25 + _t202*_t29 + _t202*_t35 + _t202*_t40 + _t202*_t47 + _t202*_t51 - _t204*x + _t206*x - _t208*x - _t210*x + _t212*x + _t214*x - _t215*_t23 + _t215*_t30 + _t215*_t34 + _t215*_t41 + _t215*_t46 + _t215*_t52 + _t215*_t57 + _t216*_t28 + _t216*_t37 + _t216*_t43 + _t216*_t49 + _t216*_t53 + _t216*_t60 + _t216*_t62 - _t217*x - _t218*_t219 + _t22*_t254 + _t22*_t257 + _t22*_t294 + _t22*_t297 + _t22*_t338 - _t221*x + _t223*x + _t224*_t32 + _t224*_t42 + _t224*_t48 + _t224*_t54 + _t224*_t58 + _t224*_t63 + _t224*_t66 + _t226*x - _t227*_t39 + _t227*_t50 + _t227*_t56 + _t227*_t61 + _t227*_t65 + _t227*_t68 + _t227*_t69 + _t229*x + _t231*x - _t233*x - _t240*x + _t242*x - _t243*_t45 + _t243*_t55 + _t243*_t59 + _t243*_t64 + _t243*_t67 + _t243*_t70 + _t243*_t71 - _t245*x - _t247*x + _t260*_t27 + _t262*_t27 + _t268*_t31 + _t27*_t301 + _t27*_t304 + _t27*_t343 + _t274*_t31 + _t276*_t38 + _t279*_t38 + _t282*_t44 + _t287*_t44 + _t31*_t312 + _t31*_t316 + _t31*_t346 + _t319*_t38 + _t323*_t38 + _t327*_t44 + _t333*_t44 + _t349*_t38 + _t354*_t44;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t18*_t356 + _t21*_t356 - _t23*_t383 + _t235*_t72 + _t238*_t72 + _t24*_t356 + _t25*_t372 + _t25*_t375 + _t250*_t80 + _t252*_t80 + _t254*_t81 + _t257*_t81 + _t26*_t356 + _t260*_t82 + _t262*_t82 + _t265*_t72 + _t268*_t83 + _t271*_t72 + _t274*_t83 + _t276*_t84 + _t279*_t84 + _t28*_t390 + _t282*_t85 + _t285*_t80 + _t287*_t85 + _t29*_t372 + _t29*_t375 + _t291*_t80 + _t294*_t81 + _t297*_t81 + _t30*_t383 + _t301*_t82 + _t304*_t82 + _t309*_t72 + _t312*_t83 + _t316*_t83 + _t319*_t84 + _t32*_t395 + _t323*_t84 + _t327*_t85 + _t33*_t356 + _t330*_t80 + _t333*_t85 + _t338*_t81 + _t34*_t383 + _t343*_t82 + _t346*_t83 + _t349*_t84 + _t35*_t372 + _t35*_t375 + _t354*_t85 + _t356*_t357 - _t356*_t359 + _t356*_t36 + _t356*_t361 + _t356*_t362 - _t356*_t363 - _t356*_t364 + _t356*_t365 + _t356*_t5 - 0.0043736526393718745*_t356 - _t358*_t74 + 0.01406365375513125*_t358 + 0.027876616931081254*_t360 + 0.036248588037637502*_t366 - 0.018917662071262501*_t367 - 0.0024002644006687504*_t368 + 0.00082889846164124986*_t369 + _t37*_t390 + _t370*x + _t372*_t40 + _t372*_t47 + _t372*_t51 - _t373*_t73 - _t374*x + _t375*_t40 + _t375*_t47 + _t375*_t51 - _t377*_t73 - _t378*x + _t379*x + _t380*x + _t381*x + _t383*_t41 + _t383*_t46 + _t383*_t52 + _t383*_t57 + _t384*x - _t385*x - _t386*x + _t387*x - _t39*_t399 + _t390*_t43 + _t390*_t49 + _t390*_t53 + _t390*_t60 + _t390*_t62 - _t391*x - _t392*x + _t395*_t42 + _t395*_t48 + _t395*_t54 + _t395*_t58 + _t395*_t63 + _t395*_t66 + _t399*_t50 + _t399*_t56 + _t399*_t61 + _t399*_t65 + _t399*_t68 + _t399*_t69 - _t403*_t45 + _t403*_t55 + _t403*_t59 + _t403*_t64 + _t403*_t67 + _t403*_t70 + _t403*_t71;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _t101*_t250 + _t101*_t252 + _t101*_t285 + _t101*_t291 + _t101*_t330 + _t102*_t250 + _t102*_t252 + _t102*_t285 + _t102*_t291 + _t102*_t330 + _t103*_t254 + _t103*_t257 + _t103*_t294 + _t103*_t297 + _t103*_t338 + _t104*_t260 + _t104*_t262 + _t104*_t301 + _t104*_t304 + _t104*_t343 + _t105*_t268 + _t105*_t274 + _t105*_t312 + _t105*_t316 + _t105*_t346 + _t106*_t276 + _t106*_t279 + _t106*_t319 + _t106*_t323 + _t106*_t349 + _t107*_t282 + _t107*_t287 + _t107*_t327 + _t107*_t333 + _t107*_t354 - _t116*_t406 + _t18*_t405 + _t21*_t405 - _t218*_t421 - _t23*_t425 + _t235*_t87 + _t238*_t87 + _t24*_t405 + _t25*_t418 + _t25*_t419 + _t26*_t405 + _t265*_t87 + _t271*_t87 + _t28*_t428 + _t29*_t418 + _t29*_t419 + _t30*_t425 + _t309*_t87 + _t32*_t433 + _t33*_t405 + _t34*_t425 + _t35*_t418 + _t35*_t419 + _t357*_t405 - _t359*_t405 + _t36*_t405 + _t361*_t405 + _t362*_t405 - _t363*_t405 - _t364*_t405 + _t365*_t405 + _t37*_t428 - _t373*_t88 - _t376*_t422 - _t377*_t88 - _t39*_t436 + _t40*_t418 + _t40*_t419 + _t405*_t5 - 0.0043736526393718745*_t405 + 0.042190961265393748*_t406 + 0.027876616931081254*_t407 + 0.083629850793243754*_t408 + 0.072497176075275005*_t409 + _t41*_t425 + 0.10874576411291251*_t410 - 0.056752986213787507*_t411 - 0.0072007932020062507*_t412 + 0.0024866953849237497*_t413 - 0.056752986213787507*_t414 - 0.0096010576026750016*_t415 + 0.0041444923082062492*_t416 + _t417*x + _t418*_t47 + _t418*_t51 + _t419*_t47 + _t419*_t51 + _t42*_t433 - _t420*x - _t423*x + _t424*x + _t425*_t46 + _t425*_t52 + _t425*_t57 + _t426*x + _t427*x + _t428*_t43 + _t428*_t49 + _t428*_t53 + _t428*_t60 + _t428*_t62 + _t429*x - _t430*x - _t431*x + _t432*x + _t433*_t48 + _t433*_t54 + _t433*_t58 + _t433*_t63 + _t433*_t66 - _t434*x - _t435*x + _t436*_t50 + _t436*_t56 + _t436*_t61 + _t436*_t65 + _t436*_t68 + _t436*_t69 - _t438*_t45 + _t438*_t55 + _t438*_t59 + _t438*_t64 + _t438*_t67 + _t438*_t70 + _t438*_t71;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _t109*_t235 + _t109*_t238 + _t109*_t265 + _t109*_t271 + _t109*_t309 - _t110*_t373 - _t110*_t377 - _t112*_t460 - _t112*_t462 + _t115*_t443 - _t116*_t443 + _t123*_t443 - _t124*_t443 - _t125*_t443 + _t126*_t443 + _t130*_t250 + _t130*_t252 + _t130*_t285 + _t130*_t291 + _t130*_t330 + _t131*_t250 + _t131*_t252 + _t131*_t285 + _t131*_t291 + _t131*_t330 + _t133*_t254 + _t133*_t257 + _t133*_t294 + _t133*_t297 + _t133*_t338 + _t135*_t260 + _t135*_t262 + _t135*_t301 + _t135*_t304 + _t135*_t343 + _t138*_t268 + _t138*_t274 + _t138*_t312 + _t138*_t316 + _t138*_t346 + _t142*_t276 + _t142*_t279 + _t142*_t319 + _t142*_t323 + _t142*_t349 + _t146*_t282 + _t146*_t287 + _t146*_t327 + _t146*_t333 + _t146*_t354 - _t157*_t441 + _t18*_t440 + _t198*_t457 - _t203*_t457 + _t21*_t440 - _t220*_t463 + _t222*_t463 + _t225*_t465 + _t228*_t465 - _t23*_t464 + _t230*_t466 - _t232*_t466 - _t239*_t469 + _t24*_t440 + _t241*_t469 - _t244*_t470 - _t246*_t470 + _t25*_t458 + _t25*_t459 + _t25*_t461 + _t26*_t440 + _t28*_t468 + _t29*_t458 + _t29*_t459 + _t29*_t461 + _t30*_t464 + _t32*_t473 + _t33*_t440 + _t34*_t464 + _t35*_t458 + _t35*_t459 + _t35*_t461 + _t357*_t440 - _t359*_t440 + _t36*_t440 + _t361*_t440 + _t362*_t440 - _t363*_t440 - _t364*_t440 + _t365*_t440 + _t37*_t468 - _t39*_t476 + _t40*_t458 + _t40*_t459 + _t40*_t461 + _t41*_t464 + _t42*_t473 + _t43*_t468 + _t440*_t5 - 0.0043736526393718745*_t440 + 0.056254615020524999*_t441 + 0.072497176075275005*_t442 + 0.042190961265393748*_t443 + 0.11150646772432501*_t444 - 0.11350597242757501*_t445 + _t446*_t447 - _t446*_t454 - _t446*_t455 + _t446*_t456 + 0.16725970158648751*_t446 + 0.14499435215055001*_t448 - 0.075670648285050005*_t449 - _t45*_t480 - 0.0096010576026750016*_t450 + 0.0033155938465649995*_t451 - 0.028803172808025003*_t452 + 0.016577969232824997*_t453 + _t458*_t47 + _t458*_t51 + _t459*_t47 + _t459*_t51 + _t46*_t464 + _t461*_t47 + _t461*_t51 + _t464*_t52 + _t464*_t57 + _t468*_t49 + _t468*_t53 + _t468*_t60 + _t468*_t62 + _t473*_t48 + _t473*_t54 + _t473*_t58 + _t473*_t63 + _t473*_t66 + _t476*_t50 + _t476*_t56 + _t476*_t61 + _t476*_t65 + _t476*_t68 + _t476*_t69 + _t480*_t55 + _t480*_t59 + _t480*_t64 + _t480*_t67 + _t480*_t70 + _t480*_t71;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc1[0]*_t498 + _hc1[0]*_t554 + _hc1[0]*_t562 + _hc1[0]*_t571 + _hc1[0]*_t577 + _hc1[0]*_t585 + _t18*_t481 + _t18*_t483 + _t189*_t497 - _t189*_t501 - 6.1047970277777774e-5*_t19*_t496 - 0.00031271590833333333*_t19*_t506 + _t19*_t556 + _t19*_t564 + _t19*_t572 + _t19*_t579 + _t19*_t586 - _t190*_t500 - _t190*_t508 - _t196*_t219 - _t197 + _t199 - 0.00031271590833333333*_t20*_t496 - _t201 - _t204 + _t206 - _t208 + _t21*_t481 + _t21*_t483 - _t210 + _t212 + _t214 - _t215*_t521 + _t215*_t525 + _t216*_t523 + _t216*_t527 - _t217 - _t22*_t520 + _t22*_t522 + _t22*_t524 + _t22*_t557 + _t22*_t565 + _t22*_t573 + _t22*_t580 + _t22*_t587 - _t221 + _t223 + _t224*_t535 - _t224*_t538 + _t226 - _t227*_t537 + _t227*_t542 + _t229 - _t23*_t549 + _t231 - _t233 + _t235*_t532 + _t238*_t532 + _t24*_t481 + _t24*_t483 - _t240 + _t242 - _t243*_t545 - _t243*_t546 - _t245 - _t247 + _t25*_t491 + _t25*_t503 + _t25*_t509 + _t250*_t534 + _t252*_t534 + _t254*_t547 + _t257*_t547 + _t26*_t481 + _t26*_t483 + _t260*_t548 + _t262*_t548 + _t265*_t532 + _t268*_t550 + _t27*_t526 + _t27*_t528 + _t27*_t529 + _t27*_t558 + _t27*_t566 + _t27*_t574 + _t27*_t581 + _t27*_t588 + _t271*_t532 + _t274*_t550 + _t276*_t551 + _t279*_t551 + _t28*_t552 + _t282*_t553 + _t285*_t534 + _t287*_t553 + _t29*_t491 + _t29*_t503 + _t29*_t509 + _t291*_t534 + _t294*_t547 + _t297*_t547 + _t30*_t549 + _t301*_t548 + _t304*_t548 + _t309*_t532 + _t31*_t530 - _t31*_t531 - _t31*_t533 + _t31*_t559 + _t31*_t568 + _t31*_t575 + _t31*_t582 + _t31*_t589 + _t312*_t550 + _t316*_t550 + _t319*_t551 + _t32*_t555 + _t323*_t551 + _t327*_t553 + _t33*_t481 + _t33*_t483 + _t330*_t534 + _t333*_t553 + _t338*_t547 + _t34*_t549 + _t343*_t548 + _t346*_t550 + _t349*_t551 + _t35*_t491 + _t35*_t503 + _t35*_t509 + _t354*_t553 + _t357*_t481 + _t357*_t483 - _t359*_t481 - _t359*_t483 + _t36*_t481 + _t36*_t483 + _t361*_t481 + _t361*_t483 + _t362*_t481 + _t362*_t483 - _t363*_t481 - _t363*_t483 - _t364*_t481 - _t364*_t483 + _t365*_t481 + _t365*_t483 + _t37*_t552 - _t38*_t536 + _t38*_t539 + _t38*_t540 + _t38*_t561 + _t38*_t569 + _t38*_t576 + _t38*_t583 + _t38*_t590 - _t39*_t560 + _t40*_t491 + _t40*_t503 + _t40*_t509 + _t41*_t549 + _t42*_t555 + _t43*_t552 - _t44*_t541 - _t44*_t543 - _t44*_t544 + _t44*_t563 + _t44*_t570 + _t44*_t578 + _t44*_t584 + _t44*_t591 - _t45*_t567 + _t46*_t549 + _t47*_t491 + _t47*_t503 + _t47*_t509 + _t48*_t555 + _t481*_t5 - 0.0043736526393718745*_t481 + _t483*_t5 - 0.0043736526393718745*_t483 - _t484*_t74 + 0.01406365375513125*_t484 + 0.027876616931081254*_t485 + 0.036248588037637502*_t486 - 0.018917662071262501*_t487 - 0.0024002644006687504*_t488 + 0.00082889846164124986*_t489 + _t49*_t552 + _t491*_t51 - 0.0010851840296657984*_t496 - _t499*_t507 - 0.0012818724212239579*_t499 + _t50*_t560 + _t503*_t51 - _t506*_t507 - 0.0012818724212239579*_t506 + _t509*_t51 + 0.020747693267057291*_t510 + 0.010373846633528645*_t511 - 0.0038348939993923603*_t512 - 0.013717402763476563*_t513 + 0.0033343608555468749*_t514 + 0.0051540326989192708*_t515 - 0.011504681998177082*_t516 - 0.054869611053906253*_t517 + 0.016671804277734376*_t518 + 0.030924196193515625*_t519 + _t52*_t549 + _t53*_t552 + _t54*_t555 + _t549*_t57 + _t55*_t567 + _t552*_t60 + _t552*_t62 + _t555*_t58 + _t555*_t63 + _t555*_t66 + _t56*_t560 + _t560*_t61 + _t560*_t65 + _t560*_t68 + _t560*_t69 + _t567*_t59 + _t567*_t64 + _t567*_t67 + _t567*_t70 + _t567*_t71;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = -_t116*_t597 + _t18*_t593 + _t18*_t595 + _t21*_t593 + _t21*_t595 - _t23*_t632 + _t235*_t625 + _t238*_t625 + _t24*_t593 + _t24*_t595 + _t25*_t614 + _t25*_t616 + _t25*_t618 + _t25*_t619 + _t250*_t628 + _t252*_t628 + _t252*_t629 + _t254*_t630 + _t257*_t630 + _t26*_t593 + _t26*_t595 + _t260*_t631 + _t262*_t631 + _t265*_t625 + _t268*_t633 + _t271*_t625 + _t274*_t633 + _t276*_t634 + _t279*_t634 + _t28*_t635 + _t282*_t636 + _t285*_t628 + _t285*_t629 + _t287*_t636 + _t29*_t614 + _t29*_t616 + _t29*_t618 + _t29*_t619 + _t291*_t628 + _t291*_t629 + _t294*_t630 + _t297*_t630 + _t30*_t632 + _t301*_t631 + _t304*_t631 + _t309*_t625 + _t312*_t633 + _t316*_t633 + _t319*_t634 + _t32*_t637 + _t323*_t634 + _t327*_t636 + _t33*_t593 + _t33*_t595 + _t330*_t628 + _t330*_t629 + _t333*_t636 + _t338*_t630 + _t34*_t632 + _t343*_t631 + _t346*_t633 + _t349*_t634 + _t35*_t614 + _t35*_t616 + _t35*_t618 + _t35*_t619 + _t354*_t636 + _t356*_t497 - _t356*_t501 + _t357*_t593 + _t357*_t595 - _t358*_t500 - _t358*_t508 - _t359*_t593 - _t359*_t595 + _t36*_t593 + _t36*_t595 + _t361*_t593 + _t361*_t595 + _t362*_t593 + _t362*_t595 - _t363*_t593 - _t363*_t595 - _t364*_t593 - _t364*_t595 + _t365*_t593 + _t365*_t595 + _t37*_t635 + _t370 - _t374 - _t378 + _t379 + _t380 + _t381 - _t383*_t521 + _t383*_t525 + _t384 - _t385 - _t386 + _t387 - _t39*_t638 + _t390*_t523 + _t390*_t527 - _t391 - _t392 + _t395*_t535 - _t395*_t538 - _t399*_t537 + _t399*_t542 + _t40*_t614 + _t40*_t616 + _t40*_t618 + _t40*_t619 - _t403*_t545 - _t403*_t546 + _t41*_t632 + _t42*_t637 + _t43*_t635 - _t45*_t639 + _t46*_t632 + _t47*_t614 + _t47*_t616 + _t47*_t618 + _t47*_t619 + _t48*_t637 + _t49*_t635 + _t498*_t72 + _t5*_t593 + _t5*_t595 + _t50*_t638 - _t500*_t617 - _t508*_t617 + _t51*_t614 + _t51*_t616 + _t51*_t618 + _t51*_t619 + _t52*_t632 - _t520*_t81 + _t522*_t81 + _t524*_t81 + _t526*_t82 + _t528*_t82 + _t529*_t82 + _t53*_t635 + _t530*_t83 - _t531*_t83 - _t533*_t83 - _t536*_t84 + _t539*_t84 + _t54*_t637 + _t540*_t84 - _t541*_t85 - _t543*_t85 - _t544*_t85 + _t55*_t639 + _t554*_t72 + _t556*_t80 + _t557*_t81 + _t558*_t82 + _t559*_t83 + _t56*_t638 + _t561*_t84 + _t562*_t72 + _t563*_t85 + _t564*_t80 + _t565*_t81 + _t566*_t82 + _t568*_t83 + _t569*_t84 + _t57*_t632 + _t570*_t85 + _t571*_t72 + _t572*_t80 + _t573*_t81 + _t574*_t82 + _t575*_t83 + _t576*_t84 + _t577*_t72 + _t578*_t85 + _t579*_t80 + _t58*_t637 + _t580*_t81 + _t581*_t82 + _t582*_t83 + _t583*_t84 + _t584*_t85 + _t585*_t72 + _t586*_t80 + _t587*_t81 + _t588*_t82 + _t589*_t83 + _t59*_t639 + _t590*_t84 + _t591*_t85 - 0.0043736526393718745*_t593 - 0.0043736526393718745*_t595 - _t596*_t74 + 0.01406365375513125*_t596 + 0.042190961265393748*_t597 + 0.027876616931081254*_t598 + 0.027876616931081254*_t599 + _t60*_t635 + 0.083629850793243754*_t600 + 0.072497176075275005*_t601 + 0.036248588037637502*_t602 - 0.018917662071262501*_t603 - 0.0024002644006687504*_t604 + 0.00082889846164124986*_t605 + 0.10874576411291251*_t606 - 0.056752986213787507*_t607 - 0.0072007932020062507*_t608 + 0.0024866953849237497*_t609 + _t61*_t638 - 0.056752986213787507*_t610 - 0.0096010576026750016*_t611 + 0.0041444923082062492*_t612 - _t613*_t73 - _t615*_t73 + _t62*_t635 - _t620*_t73 - _t621*_t72 - _t622*_t72 - _t623*_t73 - _t624*_t73 + _t626*_t627 + _t63*_t637 + _t637*_t66 + _t638*_t65 + _t638*_t68 + _t638*_t69 + _t639*_t64 + _t639*_t67 + _t639*_t70 + _t639*_t71;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _t101*_t556 + _t101*_t564 + _t101*_t572 + _t101*_t579 + _t101*_t586 + _t102*_t556 + _t102*_t564 + _t102*_t572 + _t102*_t579 + _t102*_t586 - _t103*_t520 + _t103*_t522 + _t103*_t524 + _t103*_t557 + _t103*_t565 + _t103*_t573 + _t103*_t580 + _t103*_t587 + _t104*_t526 + _t104*_t528 + _t104*_t529 + _t104*_t558 + _t104*_t566 + _t104*_t574 + _t104*_t581 + _t104*_t588 + _t105*_t530 - _t105*_t531 - _t105*_t533 + _t105*_t559 + _t105*_t568 + _t105*_t575 + _t105*_t582 + _t105*_t589 - _t106*_t536 + _t106*_t539 + _t106*_t540 + _t106*_t561 + _t106*_t569 + _t106*_t576 + _t106*_t583 + _t106*_t590 - _t107*_t541 - _t107*_t543 - _t107*_t544 + _t107*_t563 + _t107*_t570 + _t107*_t578 + _t107*_t584 + _t107*_t591 + _t115*_t650 - _t116*_t642 - _t116*_t650 + _t123*_t650 - _t124*_t650 - _t125*_t650 + _t126*_t650 - _t157*_t647 + _t18*_t641 + _t18*_t644 - _t196*_t421 - _t200*_t422 + _t21*_t641 + _t21*_t644 - 0.01318636158*_t218*_t406 - _t23*_t684 + _t235*_t677 + _t238*_t677 + _t24*_t641 + _t24*_t644 + _t25*_t668 + _t25*_t669 + _t25*_t674 + _t25*_t675 + _t25*_t676 + _t250*_t679 + _t252*_t679 + _t252*_t680 + _t254*_t681 + _t257*_t681 + _t26*_t641 + _t26*_t644 + _t260*_t682 + _t262*_t682 + _t265*_t677 + _t268*_t683 + _t271*_t677 + _t274*_t683 + _t276*_t685 + _t279*_t685 + _t28*_t687 + _t282*_t686 + _t285*_t679 + _t285*_t680 + _t287*_t686 + _t29*_t668 + _t29*_t669 + _t29*_t674 + _t29*_t675 + _t29*_t676 + _t291*_t679 + _t291*_t680 + _t294*_t681 + _t297*_t681 + _t30*_t684 + _t301*_t682 + _t304*_t682 + _t309*_t677 + _t312*_t683 + _t316*_t683 + _t319*_t685 + _t32*_t688 + _t323*_t685 + _t327*_t686 + _t33*_t641 + _t33*_t644 + _t330*_t679 + _t330*_t680 + _t333*_t686 + _t338*_t681 + _t34*_t684 + _t343*_t682 + _t346*_t683 + _t349*_t685 + _t35*_t668 + _t35*_t669 + _t35*_t674 + _t35*_t675 + _t35*_t676 + _t354*_t686 + _t357*_t641 + _t357*_t644 - _t359*_t641 - _t359*_t644 + _t36*_t641 + _t36*_t644 + _t361*_t641 + _t361*_t644 + _t362*_t641 + _t362*_t644 - _t363*_t641 - _t363*_t644 - _t364*_t641 - _t364*_t644 + _t365*_t641 + _t365*_t644 + _t37*_t687 - 0.067546636199999996*_t376*_t406 - _t39*_t689 + _t40*_t668 + _t40*_t669 + _t40*_t674 + _t40*_t675 + _t40*_t676 + _t405*_t497 - _t405*_t501 + _t41*_t684 + _t417 + _t42*_t688 - _t420 - _t423 + _t424 - _t425*_t521 + _t425*_t525 + _t426 + _t427 + _t428*_t523 + _t428*_t527 + _t429 + _t43*_t687 - _t430 - _t431 + _t432 + _t433*_t535 - _t433*_t538 - _t434 - _t435 - _t436*_t537 + _t436*_t542 - _t438*_t545 - _t438*_t546 - _t45*_t690 + _t46*_t684 + _t47*_t668 + _t47*_t669 + _t47*_t674 + _t47*_t675 + _t47*_t676 + _t48*_t688 + _t49*_t687 + _t498*_t87 + _t5*_t641 + _t5*_t644 + _t50*_t689 - _t500*_t673 - _t508*_t673 + _t51*_t668 + _t51*_t669 + _t51*_t674 + _t51*_t675 + _t51*_t676 + _t52*_t684 + _t53*_t687 + _t54*_t688 + _t55*_t690 + _t554*_t87 + _t56*_t689 + _t562*_t87 + _t57*_t684 + _t571*_t87 + _t577*_t87 + _t58*_t688 + _t585*_t87 + _t59*_t690 + _t60*_t687 + _t61*_t689 - _t613*_t88 - _t615*_t88 + _t62*_t687 - _t620*_t88 - _t620*_t90 - _t621*_t87 - _t622*_t87 - _t623*_t88 - _t623*_t90 - _t624*_t88 - _t624*_t90 + _t626*_t678 + _t63*_t688 + _t64*_t690 - 0.0043736526393718745*_t641 + 0.042190961265393748*_t642 - 0.0043736526393718745*_t644 + 0.027876616931081254*_t645 + 0.083629850793243754*_t646 + 0.056254615020524999*_t647 + 0.072497176075275005*_t648 + 0.072497176075275005*_t649 + _t65*_t689 + 0.042190961265393748*_t650 + 0.11150646772432501*_t651 + 0.10874576411291251*_t652 - 0.056752986213787507*_t653 - 0.0072007932020062507*_t654 + 0.0024866953849237497*_t655 - 0.11350597242757501*_t656 + 0.16725970158648751*_t657 - 0.056752986213787507*_t658 - 0.0096010576026750016*_t659 + _t66*_t688 + 0.0041444923082062492*_t660 + 0.43498305645165003*_t661 + 0.14499435215055001*_t662 - 0.075670648285050005*_t663 - 0.0096010576026750016*_t664 + 0.0033155938465649995*_t665 - 0.028803172808025003*_t666 + 0.016577969232824997*_t667 + _t67*_t690 - 0.34051791728272507*_t670 - 0.057606345616050006*_t671 + 0.024866953849237497*_t672 + _t68*_t689 + _t689*_t69 + _t690*_t70 + _t690*_t71;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc1[0]*_t1052 + _hc1[0]*_t711 - _hc1[0]*_t725 - _hc1[0]*_t726 + _hc1[0]*_t874 + _hc1[0]*_t913 + _hc1[0]*_t953 + _hc1[0]*_t995 + _t1005*_t19 + _t1012*_t22 + _t1018*_t27 + _t1027*_t31 + _t1036*_t38 + _t1042*_t44 + _t1058*_t19 + _t1068*_t22 + _t1078*_t27 + _t1083*_t31 + _t1088*_t38 + _t1097*_t44 + _t115*_t697 + _t115*_t698 - _t116*_t695 - _t116*_t697 - _t116*_t698 + _t123*_t697 + _t123*_t698 - _t124*_t697 - _t124*_t698 - _t125*_t697 - _t125*_t698 + _t126*_t697 + _t126*_t698 + _t18*_t694 + _t18*_t728 + _t189*_t720 - _t189*_t737 + _t189*_t769 - 3.0523985138888887e-5*_t19*_t708 - 0.0004690738625*_t19*_t714 + _t19*_t880 + _t19*_t917 + _t19*_t958 - _t190*_t736 - _t190*_t760 - _t190*_t779 - _t190*_t782 - _t190*_t785 - 0.00015635795416666667*_t20*_t708 + _t21*_t694 + _t21*_t728 - _t215*_t794 + _t215*_t799 - _t215*_t811 + _t215*_t816 + _t215*_t820 + _t216*_t798 + _t216*_t805 + _t216*_t814 + _t216*_t821 + _t216*_t822 - _t22*_t786 + _t22*_t791 + _t22*_t792 + _t22*_t885 + _t22*_t924 + _t22*_t963 + _t224*_t827 - _t224*_t833 + _t224*_t845 - _t224*_t848 - _t224*_t849 - _t227*_t832 + _t227*_t840 - _t227*_t847 + _t227*_t850 + _t227*_t851 - _t23*_t859 + _t235*_t490 + _t235*_t502 + _t238*_t490 + _t238*_t502 + _t24*_t694 + _t24*_t728 - _t243*_t852 - _t243*_t853 - _t243*_t854 - _t243*_t855 - _t243*_t856 + _t25*_t742 + _t25*_t763 + _t25*_t765 + _t250*_t831 + _t250*_t842 + _t250*_t846 + _t252*_t831 + _t252*_t842 + _t252*_t846 + _t254*_t862 + _t257*_t862 + _t26*_t694 + _t26*_t728 + _t260*_t866 + _t262*_t866 + _t265*_t490 + _t265*_t502 + _t268*_t886 + _t27*_t795 + _t27*_t802 + _t27*_t803 + _t27*_t890 + _t27*_t929 + _t27*_t971 + _t271*_t490 + _t271*_t502 + _t274*_t886 + _t276*_t904 + _t279*_t904 + _t28*_t869 + _t282*_t925 + _t285*_t831 + _t285*_t842 + _t285*_t846 + _t287*_t925 + _t29*_t742 + _t29*_t763 + _t29*_t765 + _t29*_t781 + _t291*_t831 + _t291*_t842 + _t291*_t846 + _t294*_t862 + _t297*_t862 + _t30*_t859 + _t301*_t866 + _t304*_t866 + _t309*_t490 + _t309*_t502 + _t31*_t804 - _t31*_t812 - _t31*_t813 + _t31*_t895 + _t31*_t936 + _t31*_t976 + _t312*_t886 + _t316*_t886 + _t319*_t904 + _t32*_t906 + _t323*_t904 + _t327*_t925 + _t33*_t694 + _t33*_t728 + _t330*_t831 + _t330*_t842 + _t330*_t846 + _t333*_t925 + _t338*_t862 + _t34*_t859 + _t343*_t866 + _t346*_t886 + _t349*_t904 + _t35*_t742 + _t35*_t763 + _t35*_t765 + _t35*_t781 + _t354*_t925 + _t357*_t694 - _t359*_t694 + _t36*_t694 + _t36*_t728 + _t361*_t694 + _t362*_t694 - _t363*_t694 - _t364*_t694 + _t365*_t694 + _t37*_t869 + _t371*_t764 - _t38*_t817 + _t38*_t825 + _t38*_t826 + _t38*_t898 + _t38*_t943 + _t38*_t981 - _t39*_t944 + _t40*_t742 + _t40*_t763 + _t40*_t765 + _t40*_t781 + _t41*_t859 + _t42*_t906 + _t43*_t869 - _t44*_t828 - _t44*_t838 - _t44*_t839 + _t44*_t902 + _t44*_t948 + _t44*_t988 - _t45*_t964 + _t46*_t859 - _t460*_t484 - _t462*_t484 + _t47*_t742 + _t47*_t763 + _t47*_t765 + _t47*_t781 + _t48*_t906 + _t481*_t738 - _t481*_t761 - _t481*_t762 - _t481*_t770 + _t483*_t738 - _t483*_t761 - _t483*_t762 - _t483*_t770 + _t49*_t869 - _t499*_t780 + _t5*_t694 + _t50*_t944 - _t506*_t780 + _t51*_t742 + _t51*_t763 + _t51*_t765 + _t51*_t781 + _t52*_t859 + _t53*_t869 + _t54*_t906 - _t549*_t857 + _t549*_t858 + _t55*_t964 + _t552*_t860 + _t552*_t861 + _t554*_t863 + _t555*_t865 - _t555*_t867 + _t556*_t864 + _t557*_t868 + _t558*_t870 + _t559*_t875 + _t56*_t944 - _t560*_t881 + _t560*_t882 + _t561*_t876 + _t562*_t863 + _t563*_t891 + _t564*_t864 + _t565*_t868 + _t566*_t870 - _t567*_t903 - _t567*_t905 + _t568*_t875 + _t569*_t876 + _t57*_t859 + _t570*_t891 + _t571*_t863 + _t572*_t864 + _t573*_t868 + _t574*_t870 + _t575*_t875 + _t576*_t876 + _t577*_t863 + _t578*_t891 + _t579*_t864 + _t58*_t906 + _t580*_t868 + _t581*_t870 + _t582*_t875 + _t583*_t876 + _t584*_t891 + _t585*_t863 + _t586*_t864 + _t587*_t868 + _t588*_t870 + _t589*_t875 + _t59*_t964 + _t590*_t876 + _t591*_t891 + _t60*_t869 + _t61*_t944 + _t62*_t869 + _t63*_t906 + _t64*_t964 + _t65*_t944 + _t66*_t906 + _t67*_t964 + _t68*_t944 + _t69*_t944 + _t692*_t696 - 0.013120957918115624*_t692 - 0.0043736526393718745*_t694 + 0.042190961265393748*_t695 + 0.042190961265393748*_t697 + 0.042190961265393748*_t698 + 0.027876616931081254*_t699 + _t70*_t964 + 0.041814925396621877*_t700 + 0.036248588037637502*_t701 - 0.014188246553446877*_t702 - 0.0014401586404012502*_t703 + 0.00041444923082062493*_t704 - 0.00054259201483289918*_t708 + 0.072497176075275005*_t709 + _t71*_t964 - _t710*x - 0.00064093621061197897*_t712 - 0.0019228086318359369*_t714 + 0.010373846633528645*_t716 - 0.056752986213787507*_t717 - 0.0096010576026750016*_t718 + 0.0041444923082062492*_t719 + _t722*x - _t724*x + 0.031121539900585936*_t727 - _t729*x - 0.011504681998177082*_t730 + 0.0051869233167643226*_t731 - 0.0019174469996961802*_t732 - 0.0068587013817382816*_t733 + 0.0016671804277734372*_t734 + 0.0025770163494596354*_t735 - _t739*_t741 - _t740*_t787 + _t741*_t793 + _t741*_t806 - _t741*_t815 + _t741*_t829 - _t741*_t841 - _t743*x + _t745*x + _t747*x - _t749*x - _t751*x + _t753*x + _t755*x - 0.017257022997265621*_t756 - 0.08230441658085938*_t757 + 0.025007706416601563*_t758 + 0.046386294290273439*_t759 - 0.08230441658085938*_t766 + 0.033343608555468751*_t767 + 0.077310490483789074*_t768 - _t772*x - _t774*x + _t776*x + _t778*x - _t784*x - _t788*x - _t790*x + _t797*x + _t801*x + _t808*x + _t810*x - _t819*x - _t824*x + _t835*x - _t837*x - _t844*x;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = -0.23735450844*_hc2[0]*_t1103 + 0.00018328315062500001*_hc2[0]*_t1142 + 0.00011431628562499999*_hc2[0]*_t1144 - 2.1940064375e-5*_hc2[0]*_t1146 + 4.1811263687499994e-10*_hc2[0]*_t1148 - 1.39384160625e-10*_hc2[0]*_t1153 + _t1005*_t80 + _t1012*_t81 + _t1018*_t82 + _t1027*_t83 + _t1036*_t84 + _t1042*_t85 + _t1052*_t72 + _t1058*_t80 + _t1068*_t81 + _t1078*_t82 + _t1083*_t83 + _t1088*_t84 + _t1097*_t85 + _t1099*_t696 - 0.013120957918115624*_t1099 + _t1101*_t18 + _t1101*_t21 + _t1101*_t24 + _t1101*_t26 + _t1101*_t33 + _t1101*_t357 - _t1101*_t359 + _t1101*_t36 + _t1101*_t361 + _t1101*_t362 - _t1101*_t363 - _t1101*_t364 + _t1101*_t365 + _t1101*_t5 - 0.0043736526393718745*_t1101 - _t1102*_t116 + 0.042190961265393748*_t1102 + 0.12657288379618126*_t1103 + 0.083629850793243754*_t1104 - _t1105*_t157 + 0.056254615020524999*_t1105 + 0.25088955237973126*_t1106 + 0.072497176075275005*_t1107 + _t1108*_t115 - _t1108*_t116 + _t1108*_t123 - _t1108*_t124 - _t1108*_t125 + _t1108*_t126 + 0.042190961265393748*_t1108 + 0.21749152822582501*_t1109 + 0.041814925396621877*_t1110 + 0.036248588037637502*_t1111 - 0.014188246553446877*_t1112 - 0.0014401586404012502*_t1113 + 0.00041444923082062493*_t1114 + 0.11150646772432501*_t1115 - 0.11350597242757501*_t1116 + _t1117*_t447 - _t1117*_t454 - _t1117*_t455 + _t1117*_t456 + 0.16725970158648751*_t1117 + 0.32623729233873755*_t1118 - 0.17025895864136253*_t1119 - 0.021602379606018754*_t1120 + 0.0074600861547712491*_t1121 - 0.17025895864136253*_t1122 - 0.028803172808025003*_t1123 + 0.012433476924618748*_t1124 + 0.14499435215055001*_t1125 - 0.075670648285050005*_t1126 - 0.0096010576026750016*_t1127 + 0.0033155938465649995*_t1128 - 0.028803172808025003*_t1129 + 0.016577969232824997*_t1130 + _t1131*_t18 + _t1131*_t21 + _t1131*_t24 + _t1131*_t26 + _t1131*_t33 + _t1131*_t36 - _t1132*_t1135 - _t1132*_t741 + _t1133*_t25 + _t1133*_t29 + _t1133*_t35 + _t1133*_t40 + _t1133*_t47 + _t1133*_t51 + _t1134*_t25 + _t1134*_t29 + _t1134*_t35 + _t1134*_t40 + _t1134*_t47 + _t1134*_t51 - _t1135*_t1136 - _t1136*_t741 + _t1137*_t25 + _t1137*_t29 + _t1137*_t35 + _t1137*_t40 + _t1137*_t47 + _t1137*_t51 + _t1138*_t25 + _t1138*_t29 + _t1138*_t35 + _t1138*_t40 + _t1138*_t47 + _t1138*_t51 - _t1139*_t499 - _t1139*_t506 + _t1140*_t29 + _t1140*_t35 + _t1140*_t40 + _t1140*_t47 + _t1140*_t51 + _t1141*_t796 - 6.3197321041666665e-5*_t1142 + _t1143*_t807 + 2.481886375e-5*_t1144 + _t1145*_t235 + _t1145*_t238 + _t1145*_t265 + _t1145*_t271 + _t1145*_t309 + 1.7127914499999999e-5*_t1146 + _t1147*_t250 + _t1147*_t252 + _t1147*_t285 + _t1147*_t291 + _t1147*_t330 - 1.0712597416666666e-6*_t1148 + _t1149*_t235 + _t1149*_t238 + _t1149*_t265 + _t1149*_t271 + _t1149*_t309 + _t1150*_t250 + _t1150*_t252 + _t1150*_t285 + _t1150*_t291 + _t1150*_t330 + _t1151*_t250 + _t1151*_t252 + _t1151*_t285 + _t1151*_t291 + _t1151*_t330 + _t1152*_t250 + _t1152*_t252 + _t1152*_t285 + _t1152*_t291 + _t1152*_t330 - 1.9590657562500002e-7*_t1153 + _t1154*_t554 + _t1154*_t562 + _t1154*_t571 + _t1154*_t577 + _t1154*_t585 + _t1155*_t556 + _t1155*_t564 + _t1155*_t572 + _t1155*_t579 + _t1155*_t586 + _t1156*_t556 + _t1156*_t564 + _t1156*_t572 + _t1156*_t579 + _t1156*_t586 - _t1157*_t23 + _t1157*_t30 + _t1157*_t34 + _t1157*_t41 + _t1157*_t46 + _t1157*_t52 + _t1157*_t57 + _t1158*_t254 + _t1158*_t257 + _t1158*_t294 + _t1158*_t297 + _t1158*_t338 + _t1159*_t557 + _t1159*_t565 + _t1159*_t573 + _t1159*_t580 + _t1159*_t587 + _t1160*_t558 + _t1160*_t566 + _t1160*_t574 + _t1160*_t581 + _t1160*_t588 + _t1161*_t559 + _t1161*_t568 + _t1161*_t575 + _t1161*_t582 + _t1161*_t589 + _t1162*_t260 + _t1162*_t262 + _t1162*_t301 + _t1162*_t304 + _t1162*_t343 + _t1163*_t561 + _t1163*_t569 + _t1163*_t576 + _t1163*_t583 + _t1163*_t590 + _t1164*_t563 + _t1164*_t570 + _t1164*_t578 + _t1164*_t584 + _t1164*_t591 + _t1165*_t28 + _t1165*_t37 + _t1165*_t43 + _t1165*_t49 + _t1165*_t53 + _t1165*_t60 + _t1165*_t62 + _t1166*_t268 + _t1166*_t274 + _t1166*_t312 + _t1166*_t316 + _t1166*_t346 + _t1167*_t276 + _t1167*_t279 + _t1167*_t319 + _t1167*_t323 + _t1167*_t349 + _t1168*_t32 + _t1168*_t42 + _t1168*_t48 + _t1168*_t54 + _t1168*_t58 + _t1168*_t63 + _t1168*_t66 + _t1169*_t282 + _t1169*_t287 + _t1169*_t327 + _t1169*_t333 + _t1169*_t354 - _t1170*_t39 + _t1170*_t50 + _t1170*_t56 + _t1170*_t61 + _t1170*_t65 + _t1170*_t68 + _t1170*_t69 - _t1171*_t45 + _t1171*_t55 + _t1171*_t59 + _t1171*_t64 + _t1171*_t67 + _t1171*_t70 + _t1171*_t71 - 0.01977954237*_t218*_t597 + _t356*_t720 - _t356*_t737 + _t356*_t769 - _t358*_t736 - _t358*_t760 - _t358*_t779 - _t358*_t782 - _t358*_t785 - 0.10131995429999999*_t376*_t597 - _t383*_t794 + _t383*_t799 - _t383*_t811 + _t383*_t816 + _t383*_t820 + _t390*_t798 + _t390*_t805 + _t390*_t814 + _t390*_t821 + _t390*_t822 + _t395*_t827 - _t395*_t833 + _t395*_t845 - _t395*_t848 - _t395*_t849 - _t399*_t832 + _t399*_t840 - _t399*_t847 + _t399*_t850 + _t399*_t851 - _t403*_t852 - _t403*_t853 - _t403*_t854 - _t403*_t855 - _t403*_t856 - _t460*_t596 - _t462*_t596 + _t593*_t738 - _t593*_t761 - _t593*_t762 - _t593*_t770 + _t595*_t738 - _t595*_t761 - _t595*_t762 - _t595*_t770 - _t617*_t736 - _t617*_t760 - _t617*_t779 - _t617*_t782 - _t617*_t785 - _t632*_t857 + _t632*_t858 + _t635*_t860 + _t635*_t861 + _t637*_t865 - _t637*_t867 - _t638*_t881 + _t638*_t882 - _t639*_t903 - _t639*_t905 - 9.1571955416666661e-5*_t708*_t73 + _t711*_t72 - 0.0004690738625*_t712*_t73 - 0.0014072215875*_t714*_t73 - _t72*_t725 - _t72*_t726 + 0.0020904001666666666*_t72*_t740 + 0.12e2*_t72*_t764 + _t72*_t874 + _t72*_t913 + _t72*_t953 + _t72*_t995 - 0.00054943173249999996*_t73*_t740 - _t786*_t81 + _t791*_t81 + _t792*_t81 + _t795*_t82 + _t80*_t880 + _t80*_t917 + _t80*_t958 + _t802*_t82 + _t803*_t82 + _t804*_t83 + _t81*_t885 + _t81*_t924 + _t81*_t963 - _t812*_t83 - _t813*_t83 - _t817*_t84 - _t818*_t83*x + _t82*_t890 + _t82*_t929 + _t82*_t971 + _t825*_t84 + _t826*_t84 - _t828*_t85 + _t83*_t895 + _t83*_t936 + _t83*_t976 + _t834*_t84*x - _t838*_t85 - _t839*_t85 + _t84*_t898 + _t84*_t943 + _t84*_t981 - _t843*_t85*x + _t85*_t902 + _t85*_t948 + _t85*_t988;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = -0.0081495648749999993*_hc1[0]*_t1197 + 2.9033335648148145e-5*_hc1[0]*_t1221 - 3.7729467013888882e-5*_hc1[0]*_t1230 - 0.00015091786805555553*_hc1[0]*_t1231 - 0.00011318840104166665*_hc1[0]*_t1246 - 0.0087909077199999994*_hc1[0]*_t1251 - 0.0450310908*_hc1[0]*_t1267 + _hc1[0]*(0.00056930610625000001*_hc2[2]*_t492*_t493 + 0.00056930610625000001*_hc2[3]*_t1*_t705 + 7.9070292534722208e-6*_hc2[4]*_t1218*_t1219*_t2 - _t1187*_t872 - 0.0056930610624999992*_t1207 - 0.017079183187499999*_t1213 - 0.00031628117013888883*_t1250 - 0.00023721087760416663*_t1260 - 3.9535146267361104e-5*_t1261 - 0.00047442175520833325*_t1266 - _t871 - _t873) + _hc1[0]*(-_t1187*_t907 + _t1187*_t910 - 0.0076236832031249969*_t1197 + 0.035577188281249998*_t1222 - 3.5294829644097215e-5*_t1230 - 0.00014117931857638886*_t1231 + 0.053365782421874994*_t1232 + 0.00049412761501736106*_t1244 - 0.00010588448893229163*_t1246 + 8.2354602502893501e-5*_t1262 + 0.0029647656901041664*_t1272 + 0.00098825523003472212*_t1273 + 0.00074119142252604159*_t1281 - _t908 - _t909 + _t911 + _t912) + _hc1[0]*(0.029011115174999998*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t705 + 0.00053724287361111103*_hc2[0]*_hc2[1]*_hc2[3]*_t1218*_t1219*_t2 + 0.00040293215520833322*_hc2[0]*_t1218*_t1219*_t1245*_t2 + 0.0096703717249999998*_hc2[0]*_t492*_t493*_t504 + 0.0048351858624999999*_hc2[2]*_t12*_t492*_t493 + 0.00080586431041666643*_hc2[2]*_t1218*_t1219*_t2*_t504 + 0.004835185862499999*_hc2[3]*_t1*_t12*_t705 + 6.7155359201388878e-5*_hc2[4]*_t12*_t1218*_t1219*_t2 + 0.0096703717249999981*_t1*_t705*_t715 - _t1187*_t950 - 0.00034537041875000002*_t1187 - 4.796811371527778e-6*_t1221 - 0.087033345525000014*_t1233 - 0.087033345525000014*_t1247 - 0.0024175929312500004*_t1259 - 0.00010073303880208334*_t1263 - 0.0016117286208333335*_t1274 - 0.0012087964656250002*_t1283 - 0.0072527787937500011*_t1288 - _t949 - _t951 - _t952) + _hc1[0]*(0.0078538155281249987*_hc2[0]*_hc2[2]*_t1218*_t1219*_t2*_t504 + 0.094245786337499984*_hc2[0]*_t1*_t705*_t715 + 0.14136867950624998*_hc2[1]*_hc2[2]*_t1*_t12*_t705 + 0.0026179385093749994*_hc2[1]*_hc2[3]*_t12*_t1218*_t1219*_t2 + 0.015707631056249997*_hc2[2]*_t13*_t492*_t493 + 0.015707631056249997*_hc2[3]*_t1*_t13*_t705 + 0.00021816154244791661*_hc2[4]*_t1218*_t1219*_t13*_t2 - _t1187*_t989 - _t1187*_t992 - 0.0078538155281249987*_t1197 + 0.0019634538820312497*_t12*_t1218*_t1219*_t1245*_t2 + 0.047122893168749992*_t12*_t492*_t493*_t504 + 0.0013089692546874997*_t1218*_t1219*_t1243*_t2 - 3.6360257074652768e-5*_t1230 - 0.00014544102829861107*_t1231 - 0.25917591242812499*_t1234 - 0.0001090807712239583*_t1246 - 0.34556788323749998*_t1248 - 0.00023997769669270835*_t1264 - 0.0047995539338541674*_t1275 - 0.014398661801562502*_t1280 - 0.0035996654503906251*_t1284 - 0.028797323603125001*_t1289 - _t990 - _t991 - _t993 - _t994) + _hc1[0]*(-_t1043 + _t1044 + _t1045 - _t1046*_t1187 - _t1047 + _t1048*_t1187 + _t1049 - _t1050 + _t1051 - 0.00042869337428385419*_t1187 + 0.023149442211328128*_t1207 + 0.06944832663398437*_t1213 - 5.9540746428313082e-6*_t1221 + 0.011574721105664064*_t1223 - 0.50928772864921878*_t1233 + 0.66207404724398455*_t1235 - 0.50928772864921878*_t1247 + 1.1034567454066408*_t1249 + 0.0012860801228515625*_t1250 - 0.014146881351367189*_t1259 + 0.00096456009213867185*_t1260 + 0.00016076001535644531*_t1261 - 0.0005894533896402995*_t1263 + 0.00051085960435492625*_t1265 + 0.0019291201842773437*_t1266 - 0.009431254234244792*_t1274 + 0.012260630504518231*_t1276 + 0.061303152522591164*_t1282 - 0.0070734406756835944*_t1283 + 0.009195472878388674*_t1285 - 0.04244064405410157*_t1288 + 0.091954728783886747*_t1290) + 0.60203524799999997*_hc2[0]*_t1177 - 0.15823633896*_hc2[0]*_t1183 - 0.47470901688*_hc2[0]*_t1184 - 8.7760257500000001e-5*_hc2[0]*_t1294 + _t1005*_t1314 + _t1012*_t1316 + _t1018*_t1317 + _t1027*_t1318 + _t1036*_t1319 + _t1042*_t1324 + _t1052*_t1313 + _t1058*_t1314 + _t1068*_t1316 + _t1078*_t1317 + _t1083*_t1318 + _t1088*_t1319 + _t1097*_t1324 - _t1135*_t1238 - _t1135*_t1254 + _t1135*_t1291 + _t1135*_t1292 + _t1135*_t1300 - _t1135*_t1302 - 8.7760257500000001e-5*_t1135*_t224 + _t115*_t1181 + _t115*_t1182 - _t116*_t1179 - _t116*_t1181 - _t116*_t1182 + _t1173*_t18 + _t1173*_t21 + _t1173*_t24 + _t1173*_t26 + _t1173*_t33 + _t1173*_t357 - _t1173*_t359 + _t1173*_t36 + _t1173*_t361 + _t1173*_t362 - _t1173*_t363 - _t1173*_t364 + _t1173*_t365 + _t1173*_t5 - 0.0043736526393718745*_t1173 + _t1175*_t696 - 0.013120957918115624*_t1175 - 0.026241915836231249*_t1177 - _t1178*_t157 + 0.056254615020524999*_t1178 + 0.042190961265393748*_t1179 + 0.072497176075275005*_t1180 + _t1181*_t123 - _t1181*_t124 - _t1181*_t125 + _t1181*_t126 + 0.042190961265393748*_t1181 + _t1182*_t123 - _t1182*_t124 - _t1182*_t125 + _t1182*_t126 + 0.042190961265393748*_t1182 + 0.084381922530787495*_t1183 + 0.25314576759236251*_t1184 + 0.11150646772432501*_t1185 + _t1187*_t721 - _t1187*_t723 - _t1187*_t748 - _t1187*_t750 - _t1187*_t783 - _t1187*_t787 - _t1187*_t789 + _t1187*_t800 + _t1187*_t809 - _t1187*_t823 - _t1187*_t836 - 0.0032555520889973951*_t1187 + _t1188*_t447 - _t1188*_t454 - _t1188*_t455 + _t1188*_t456 + 0.16725970158648751*_t1188 - 0.11350597242757501*_t1189 + _t1190*_t447 - _t1190*_t454 - _t1190*_t455 + _t1190*_t456 + 0.16725970158648751*_t1190 + 0.041814925396621877*_t1191 + 0.036248588037637502*_t1192 - 0.014188246553446877*_t1193 - 0.0014401586404012502*_t1194 + 0.00041444923082062493*_t1195 + 0.50177910475946252*_t1196 - 0.0028144431749999995*_t1197*_t19 + 0.00054984945187500002*_t1197*_t22 + 0.00034294885687499992*_t1197*_t27 - 6.5820193125000004e-5*_t1197*_t31 + 1.2543379106249999e-9*_t1197*_t38 - 4.18152481875e-10*_t1197*_t44 - 0.011536851791015622*_t1197 + 0.083629850793243754*_t1198 + 0.072497176075275005*_t1199 - 0.028376493106893753*_t1200 - 0.0028803172808025005*_t1201 + 0.00082889846164124986*_t1202 + 0.14499435215055001*_t1203 - 0.075670648285050005*_t1204 - 0.0096010576026750016*_t1205 + 0.0033155938465649995*_t1206 + 0.062243079801171872*_t1207 - 0.028803172808025003*_t1208 + 0.016577969232824997*_t1209 + _t1210*_t481 + _t1210*_t483 - _t1211*_t739 + _t1211*_t793 + _t1211*_t806 - _t1211*_t815 + _t1211*_t829 - _t1211*_t841 + 0.00011431628562499998*_t1212*_t27 - 2.1940064374999997e-5*_t1212*_t31 - _t1212*_t739 + _t1212*_t793 + _t1212*_t829 - _t1212*_t841 + 0.1867292394035156*_t1213 + 0.6524745846774751*_t1214 - 0.34051791728272507*_t1215 - 0.043204759212037508*_t1216 + 0.014920172309542498*_t1217 - 2.5436654282407406e-6*_t1221*_t19 - 1.3029829513888888e-5*_t1221*_t20 - 8.777405700231479e-7*_t1221*_t22 + 3.4470644097222222e-7*_t1221*_t27 + 2.3788770138888886e-7*_t1221*_t31 - 1.4878607523148146e-8*_t1221*_t38 - 2.7209246614583333e-9*_t1221*_t44 - 4.5216001236074931e-5*_t1221 - 0.069028091989062484*_t1222 + 0.031121539900585936*_t1223 + 0.010003082566640623*_t1224 + 0.015462098096757812*_t1225 - _t1226*_t484 - _t1227*_t481 - _t1227*_t483 - _t1228*_t481 - _t1228*_t483 + _t1229*_t18 + _t1229*_t21 + _t1229*_t24 + _t1229*_t26 + _t1229*_t33 + _t1229*_t36 + 2.5455993142361109e-6*_t1230*_t22 + 1.5877261892361107e-6*_t1230*_t27 - 3.0472311631944441e-7*_t1230*_t31 + 5.8071199565972214e-12*_t1230*_t38 - 1.9358911197916665e-12*_t1230*_t44 - 5.341135088433158e-5*_t1230 - 5.2119318055555553e-5*_t1231*_t19 + 1.0182397256944444e-5*_t1231*_t22 + 6.3509047569444429e-6*_t1231*_t27 - 1.2188924652777777e-6*_t1231*_t31 + 2.3228479826388885e-11*_t1231*_t38 - 7.7435644791666662e-12*_t1231*_t44 - 0.00021364540353732632*_t1231 - 0.10354213798359371*_t1232 - 0.49382649948515628*_t1233 + 0.15004623849960935*_t1234 + 0.27831776574164063*_t1235 - _t1236*_t484 - _t1237*_t481 - _t1237*_t483 - _t1238*_t741 + _t1239*_t18 + _t1239*_t21 + _t1239*_t24 + _t1239*_t26 + _t1239*_t33 + _t1239*_t36 + _t1240*_t25 + _t1240*_t29 + _t1240*_t35 + _t1240*_t40 + _t1240*_t47 + _t1240*_t51 + _t1241*_t25 + _t1241*_t29 + _t1241*_t35 + _t1241*_t40 + _t1241*_t47 + _t1241*_t51 + _t1242*_t25 + _t1242*_t29 + _t1242*_t35 + _t1242*_t40 + _t1242*_t47 + _t1242*_t51 - 0.00095872349984809009*_t1244 - 3.9089488541666666e-5*_t1246*_t19 + 7.6367979427083337e-6*_t1246*_t22 + 4.7631785677083324e-6*_t1246*_t27 - 9.1416934895833313e-7*_t1246*_t31 + 1.7421359869791664e-11*_t1246*_t38 - 5.8076733593750001e-12*_t1246*_t44 - 0.00016023405265299474*_t1246 - 0.49382649948515628*_t1247 + 0.20006165133281251*_t1248 + 0.46386294290273444*_t1249 + 0.0034579488778428815*_t1250 + 0.033446402666666666*_t1251 + _t1252*_t481 + _t1252*_t483 - _t1253*_t695 - _t1253*_t697 - _t1253*_t698 - _t1254*_t741 + _t1255*_t25 + _t1255*_t29 + _t1255*_t35 + _t1255*_t40 + _t1255*_t47 + _t1255*_t51 + _t1256*_t25 + _t1256*_t29 + _t1256*_t35 + _t1256*_t40 + _t1256*_t47 + _t1256*_t51 + _t1257*_t25 + _t1257*_t29 + _t1257*_t35 + _t1257*_t40 + _t1257*_t47 + _t1257*_t51 + _t1258*_t25 + _t1258*_t29 + _t1258*_t35 + _t1258*_t40 + _t1258*_t47 + _t1258*_t51 - 0.013717402763476563*_t1259 + 0.0025934616583821613*_t1260 + 0.00043224360973036018*_t1261 - 0.00015978724997468168*_t1262 - 0.00057155844847819014*_t1263 + 0.00013893170231445308*_t1264 + 0.00021475136245496961*_t1265 + 0.0051869233167643226*_t1266 - 0.043464346000000001*_t1267 - _t1268*_t484 - _t1269*_t481 - _t1269*_t483 - _t1270*_t481 - _t1270*_t483 - _t1271*_t695 - _t1271*_t697 - _t1271*_t698 - 0.0057523409990885409*_t1272 - 0.0019174469996961802*_t1273 - 0.0091449351756510422*_t1274 + 0.0027786340462890623*_t1275 + 0.0051540326989192708*_t1276 - _t1277*_t481 - _t1277*_t483 - _t1278*_t484 - _t1279*_t481 - _t1279*_t483 + 0.0083359021388671878*_t1280 - 0.001438085249772135*_t1281 + 0.025770163494596356*_t1282 - 0.0068587013817382816*_t1283 + 0.0020839755347167969*_t1284 + 0.0038655245241894531*_t1285 - _t1286*_t484 - _t1287*_t481 - _t1287*_t483 - 0.04115220829042969*_t1288 + 0.016671804277734376*_t1289 + 0.038655245241894537*_t1290 + _t1291*_t741 + _t1292*_t741 + _t1293*_t235 + _t1293*_t238 + _t1293*_t265 + _t1293*_t271 + _t1293*_t309 + 6.8511657999999995e-5*_t1294 + _t1295*_t235 + _t1295*_t238 + _t1295*_t265 + _t1295*_t271 + _t1295*_t309 + _t1296*_t250 + _t1296*_t252 + _t1296*_t285 + _t1296*_t291 + _t1296*_t330 + _t1297*_t250 + _t1297*_t252 + _t1297*_t285 + _t1297*_t291 + _t1297*_t330 + _t1298*_t626 + _t1299*_t250 + _t1299*_t252 + _t1299*_t285 + _t1299*_t291 + _t1299*_t330 + _t1300*_t741 + _t1301*_t252 + _t1301*_t285 + _t1301*_t291 + _t1301*_t330 - _t1302*_t741 + _t1303*_t499 + _t1303*_t506 + _t1304*_t499 + _t1304*_t506 + _t1305*_t554 + _t1305*_t562 + _t1305*_t571 + _t1305*_t577 + _t1305*_t585 + _t1307*_t556 + _t1307*_t564 + _t1307*_t572 + _t1307*_t579 + _t1307*_t586 + _t1308*_t554 + _t1308*_t562 + _t1308*_t571 + _t1308*_t577 + _t1308*_t585 + _t1309*_t556 + _t1309*_t564 + _t1309*_t572 + _t1309*_t579 + _t1309*_t586 + _t1310*_t556 + _t1310*_t564 + _t1310*_t572 + _t1310*_t579 + _t1310*_t586 - _t1311*_t499 - _t1311*_t506 + _t1312*_t254 + _t1312*_t257 + _t1312*_t294 + _t1312*_t297 + _t1312*_t338 + _t1313*_t874 + _t1313*_t913 + _t1313*_t953 + _t1313*_t995 + _t1314*_t880 + _t1314*_t917 + _t1314*_t958 + _t1315*_t499 + _t1315*_t506 + _t1316*_t885 + _t1316*_t924 + _t1316*_t963 + _t1317*_t890 + _t1317*_t929 + _t1317*_t971 + _t1318*_t895 + _t1318*_t936 + _t1318*_t976 + _t1319*_t898 + _t1319*_t943 + _t1319*_t981 + _t1320*_t260 + _t1320*_t262 + _t1320*_t301 + _t1320*_t304 + _t1320*_t343 + _t1321*_t557 + _t1321*_t565 + _t1321*_t573 + _t1321*_t580 + _t1321*_t587 - _t1322*_t499 - _t1322*_t506 - _t1323*_t23 + _t1323*_t30 + _t1323*_t34 + _t1323*_t41 + _t1323*_t46 + _t1323*_t52 + _t1323*_t57 + _t1324*_t902 + _t1324*_t948 + _t1324*_t988 + _t1325*_t558 + _t1325*_t566 + _t1325*_t574 + _t1325*_t581 + _t1325*_t588 + _t1326*_t268 + _t1326*_t274 + _t1326*_t312 + _t1326*_t316 + _t1326*_t346 + _t1327*_t559 + _t1327*_t568 + _t1327*_t575 + _t1327*_t582 + _t1327*_t589 + _t1328*_t561 + _t1328*_t569 + _t1328*_t576 + _t1328*_t583 + _t1328*_t590 + _t1329*_t276 + _t1329*_t279 + _t1329*_t319 + _t1329*_t323 + _t1329*_t349 + _t1330*_t563 + _t1330*_t570 + _t1330*_t578 + _t1330*_t584 + _t1330*_t591 + _t1331*_t28 + _t1331*_t37 + _t1331*_t43 + _t1331*_t49 + _t1331*_t53 + _t1331*_t60 + _t1331*_t62 + _t1332*_t282 + _t1332*_t287 + _t1332*_t327 + _t1332*_t333 + _t1332*_t354 + _t1333*_t32 + _t1333*_t42 + _t1333*_t48 + _t1333*_t54 + _t1333*_t58 + _t1333*_t63 + _t1333*_t66 - _t1334*_t39 + _t1334*_t50 + _t1334*_t56 + _t1334*_t61 + _t1334*_t65 + _t1334*_t68 + _t1334*_t69 - _t1335*_t45 + _t1335*_t55 + _t1335*_t59 + _t1335*_t64 + _t1335*_t67 + _t1335*_t70 + _t1335*_t71 + 0.001393600111111111*_t189*_t708 - 0.0018110144166666666*_t189*_t712 - 0.0054330432500000001*_t189*_t714 + 0.0083616006666666666*_t189*_t740 + _t19*(-0.00087712147499999975*_t1187 + 0.008771214749999999*_t1207 + 0.026313644249999997*_t1213 - 1.218224270833333e-5*_t1221 + 0.0043856073749999995*_t1223 + 0.00048728970833333319*_t1250 + 0.00036546728124999992*_t1260 + 6.0911213541666649e-5*_t1261 + 0.00073093456249999984*_t1266 - _t877 + _t878 + _t879) + _t19*(0.0028579889218749996*_hc2[0]*_hc2[2]*_t492*_t493 + 0.0028579889218749996*_hc2[0]*_hc2[3]*_t1*_t705 + 3.9694290581597212e-5*_hc2[0]*_hc2[4]*_t1218*_t1219*_t2 + 0.008573966765624998*_hc2[1]*_hc2[2]*_t1*_t705 + 0.00015877716232638885*_hc2[1]*_hc2[3]*_t1218*_t1219*_t2 - _t1187*_t914 + 0.00011908287174479162*_t1218*_t1219*_t1245*_t2 - 0.040011844906249996*_t1222 - 0.060017767359374988*_t1232 - 0.00055572006814236111*_t1244 - 9.262001135706018e-5*_t1262 - 0.0033343204088541667*_t1272 - 0.0011114401362847222*_t1273 - 0.00083358010221354156*_t1281 + 0.0028579889218749996*_t492*_t493*_t504 - _t915 - _t916) + _t19*(0.061849955343749985*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t705 + 0.0011453695434027775*_hc2[0]*_hc2[1]*_hc2[3]*_t1218*_t1219*_t2 + 0.00085902715755208309*_hc2[0]*_t1218*_t1219*_t1245*_t2 + 0.020616651781249995*_hc2[0]*_t492*_t493*_t504 + 0.010308325890624997*_hc2[2]*_t12*_t492*_t493 + 0.0017180543151041662*_hc2[2]*_t1218*_t1219*_t2*_t504 + 0.010308325890624997*_hc2[3]*_t1*_t12*_t705 + 0.00014317119292534718*_hc2[4]*_t12*_t1218*_t1219*_t2 + 0.020616651781249995*_t1*_t705*_t715 - _t1187*_t955 - 0.00073630899218749988*_t1187 - 1.0226513780381942e-5*_t1221 - 0.18554986603125001*_t1233 - 0.18554986603125001*_t1247 - 0.0051541629453125005*_t1259 - 0.00021475678938802085*_t1263 - 0.0034361086302083337*_t1274 - 0.0025770814726562502*_t1283 - 0.015462488835937501*_t1288 - _t954 - _t956 - _t957) + _t19*(-_t1000 + _t1001*_t1187 + _t1002 - _t1003 + _t1004 + _t1187*_t996 - _t1187*_t999 + 1.3929391464843745e-7*_t1197 - 1.6715269757812497e-6*_t1222 + 6.4487923448350672e-10*_t1230 + 2.5795169379340269e-9*_t1231 - 2.5072904636718745e-6*_t1232 + 4.5966991833984355e-6*_t1234 - 2.3215652441406245e-8*_t1244 + 1.9346377034505202e-9*_t1246 + 6.1289322445312484e-6*_t1248 - 3.8692754069010403e-9*_t1262 + 4.2562029475911445e-9*_t1264 - 1.3929391464843748e-7*_t1272 - 4.6431304882812491e-8*_t1273 + 8.5124058951822888e-8*_t1275 + 2.553721768554687e-7*_t1280 - 3.482347866210937e-8*_t1281 + 6.3843044213867162e-8*_t1284 + 5.107443537109373e-7*_t1289 + _t997 + _t998) + _t19*(4.1586719453124992e-7*_hc2[0]*_t1218*_t1219*_t1243*_t2 + 1.4971219003124998e-5*_hc2[1]*_hc2[2]*_t1*_t13*_t705 + 2.7724479635416665e-7*_hc2[1]*_hc2[3]*_t1218*_t1219*_t13*_t2 + 1.2476015835937498e-6*_hc2[2]*_t12*_t1218*_t1219*_t2*_t504 + 1.2476015835937498e-6*_hc2[2]*_t14*_t492*_t493 + 1.2602036197916664e-8*_hc2[2]*_t492*_t493 + 1.2476015835937498e-6*_hc2[3]*_t1*_t14*_t705 + 1.2602036197916662e-8*_hc2[3]*_t1*_t705 + 1.7327799772135416e-8*_hc2[4]*_t1218*_t1219*_t14*_t2 + 1.7502828052662028e-10*_hc2[4]*_t1218*_t1219*_t2 + 1.4971219003124998e-5*_t1*_t12*_t705*_t715 - _t1053 - _t1054 - _t1055*_t1187 - _t1056 - _t1057 - 6.8050995468749979e-7*_t1207 - 2.0415298640624994e-6*_t1213 + 2.0793359726562496e-7*_t1218*_t1219*_t1245*_t13*_t2 - 3.4025497734374989e-7*_t1223 - 1.9462584704062499e-5*_t1235 - 3.2437641173437499e-5*_t1249 - 3.7806108593749988e-8*_t1250 - 2.8354581445312491e-8*_t1260 - 4.7257635742187485e-9*_t1261 - 1.5017426469184025e-8*_t1265 - 5.6709162890624982e-8*_t1266 - 3.6041823526041662e-7*_t1276 - 1.8020911763020831e-6*_t1282 - 2.7031367644531247e-7*_t1285 - 2.7031367644531249e-6*_t1290 + 4.9904063343749993e-6*_t13*_t492*_t493*_t504) - 0.00036628782166666664*_t190*_t708 - 0.00187629545*_t190*_t712 - 0.0056288863499999999*_t190*_t714 - 0.0021977269299999999*_t190*_t740 - 0.001516735705*_t196*_t549 + 0.00059565273000000002*_t196*_t552 + 0.00041106994799999997*_t196*_t555 - 2.57102338e-5*_t196*_t560 - 4.7017578150000004e-6*_t196*_t567 + 0.0043987956150000002*_t200*_t549 + 0.0027435908550000002*_t200*_t552 - 0.00052656154500000003*_t200*_t555 + 1.0034703284999999e-8*_t200*_t560 - 3.345219855e-9*_t200*_t567 - 4.2131547361111108e-5*_t215*_t708 + 0.00012218876708333334*_t215*_t712 + 0.00036656630125000002*_t215*_t714 - 0.00025278928416666666*_t215*_t740 + 1.6545909166666666e-5*_t216*_t708 + 7.6210857083333319e-5*_t216*_t712 + 0.00022863257124999996*_t216*_t714 + 9.9275454999999999e-5*_t216*_t740 + 0.100339208*_t218*_t692 - 0.0010111571366666666*_t218*_t859 + 0.00039710181999999999*_t218*_t869 + 0.00027404663199999998*_t218*_t906 - 1.7140155866666665e-5*_t218*_t944 - 3.1345052100000003e-6*_t218*_t964 + _t22*(0.00026422128218750001*_hc2[2]*_t492*_t493 + 0.00026422128218750001*_hc2[3]*_t1*_t705 + 3.6697400303819445e-6*_hc2[4]*_t1218*_t1219*_t2 - 0.002642212821875*_t1207 - 0.0079266384656250001*_t1213 - 0.0013211064109375*_t1223 - 0.00014678960121527774*_t1250 - 0.00011009220091145832*_t1260 - 1.8348700151909717e-5*_t1261 - 0.00022018440182291663*_t1266 - _t883 - _t884) + _t22*(-_t1187*_t918 + _t1187*_t921 - 0.0029619920062499997*_t1197 + 0.0138226293625*_t1222 - 1.3712925954861108e-5*_t1230 - 5.485170381944443e-5*_t1231 + 0.020733944043750001*_t1232 + 0.00019198096336805554*_t1244 - 4.1138777864583325e-5*_t1246 + 3.1996827228009254e-5*_t1262 + 0.0011518857802083333*_t1272 + 0.00038396192673611107*_t1273 + 0.00028797144505208333*_t1281 - _t919 - _t920 + _t922 + _t923) + _t22*(0.029425311693749998*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t705 + 0.00054491317951388884*_hc2[0]*_hc2[1]*_hc2[3]*_t1218*_t1219*_t2 + 0.00040868488463541666*_hc2[0]*_t1218*_t1219*_t1245*_t2 + 0.0098084372312499998*_hc2[0]*_t492*_t493*_t504 + 0.0049042186156249999*_hc2[2]*_t12*_t492*_t493 + 0.00081736976927083331*_hc2[2]*_t1218*_t1219*_t2*_t504 + 0.0049042186156249999*_hc2[3]*_t1*_t12*_t705 + 6.8114147439236105e-5*_hc2[4]*_t12*_t1218*_t1219*_t2 + 0.0098084372312499998*_t1*_t705*_t715 - _t1187*_t960 - 0.00035030132968749998*_t1187 - 4.8652962456597206e-6*_t1221 - 0.088275935081249993*_t1233 - 0.088275935081249993*_t1247 - 0.0024521093078124995*_t1259 - 0.00010217122115885416*_t1263 - 0.0016347395385416664*_t1274 - 0.0012260546539062498*_t1283 - 0.0073563279234374994*_t1288 - _t959 - _t961 - _t962) + _t22*(2.17476858046875e-8*_hc2[0]*_hc2[2]*_t1218*_t1219*_t2*_t504 + 2.6097222965624997e-7*_hc2[0]*_t1*_t705*_t715 + 3.9145834448437491e-7*_hc2[1]*_hc2[2]*_t1*_t12*_t705 + 7.2492286015624989e-9*_hc2[1]*_hc2[3]*_t12*_t1218*_t1219*_t2 + 4.3495371609375e-8*_hc2[2]*_t13*_t492*_t493 + 4.3495371609375e-8*_hc2[3]*_t1*_t13*_t705 + 6.0410238346354157e-10*_hc2[4]*_t1218*_t1219*_t13*_t2 - _t1006*_t1187 - _t1007 - _t1008 - _t1009*_t1187 - _t1010 - _t1011 - 2.17476858046875e-8*_t1197 + 5.4369214511718741e-9*_t12*_t1218*_t1219*_t1245*_t2 + 1.3048611482812499e-7*_t12*_t492*_t493*_t504 + 3.6246143007812498e-9*_t1218*_t1219*_t1243*_t2 - 1.0068373057725692e-10*_t1230 - 4.027349223090277e-10*_t1231 - 7.1767363155468745e-7*_t1234 - 3.0205119173177079e-10*_t1246 - 9.5689817540625007e-7*_t1248 - 6.6451262180989569e-10*_t1264 - 1.3290252436197916e-8*_t1275 - 3.9870757308593755e-8*_t1280 - 9.9676893271484372e-9*_t1284 - 7.9741514617187497e-8*_t1289) + _t22*(-_t1059 + _t1060 + _t1061 - _t1062*_t1187 - _t1063 + _t1064*_t1187 + _t1065 - _t1066 + _t1067 - 2.3056284498697918e-9*_t1187 + 1.2450393629296876e-7*_t1207 + 3.7351180887890622e-7*_t1213 - 3.2022617359302664e-11*_t1221 + 6.2251968146484379e-8*_t1223 - 2.7390865984453124e-6*_t1233 + 3.5608125779789067e-6*_t1235 - 2.7390865984453124e-6*_t1247 + 5.9346876299648442e-6*_t1249 + 6.9168853496093737e-9*_t1250 - 7.6085738845703118e-8*_t1259 + 5.1876640122070305e-9*_t1260 + 8.6461066870117172e-10*_t1261 - 3.170239118570963e-9*_t1263 + 2.747540569428168e-9*_t1265 + 1.0375328024414061e-8*_t1266 - 5.0723825897135408e-8*_t1274 + 6.594097366627604e-8*_t1276 + 3.2970486833138022e-7*_t1282 - 3.8042869422851559e-8*_t1283 + 4.945573024970703e-8*_t1285 - 2.2825721653710936e-7*_t1288 + 4.9455730249707039e-7*_t1290) + 1.1418609666666665e-5*_t224*_t708 - 1.4626709583333334e-5*_t224*_t712 - 4.3880128750000001e-5*_t224*_t714 - 7.1417316111111106e-7*_t227*_t708 + 2.7874175791666662e-10*_t227*_t712 + 8.3622527374999987e-10*_t227*_t714 - 4.2850389666666663e-6*_t227*_t740 - 1.3060438375000001e-7*_t243*_t708 - 9.2922773750000001e-11*_t243*_t712 - 2.7876832125e-10*_t243*_t714 - 7.8362630250000007e-7*_t243*_t740 + _t27*(-0.00010603405375*_t1187 + 0.0010603405374999997*_t1207 + 0.0031810216124999991*_t1213 - 1.4726951909722221e-6*_t1221 + 0.00053017026874999985*_t1223 + 5.8907807638888869e-5*_t1250 + 4.4180855729166652e-5*_t1260 + 7.3634759548611095e-6*_t1261 + 8.8361711458333317e-5*_t1266 - _t887 + _t888 + _t889) + _t27*(1.2356432921874999e-8*_hc2[0]*_hc2[2]*_t492*_t493 + 1.2356432921874999e-8*_hc2[0]*_hc2[3]*_t1*_t705 + 1.7161712391493054e-10*_hc2[0]*_hc2[4]*_t1218*_t1219*_t2 + 3.706929876562499e-8*_hc2[1]*_hc2[2]*_t1*_t705 + 6.8646849565972206e-10*_hc2[1]*_hc2[3]*_t1218*_t1219*_t2 - _t1187*_t926 + 5.1485137174479154e-10*_t1218*_t1219*_t1245*_t2 - 1.7299006090625e-7*_t1222 - 2.5948509135937499e-7*_t1232 - 2.4026397348090276e-9*_t1244 - 4.0043995580150459e-10*_t1262 - 1.4415838408854166e-8*_t1272 - 4.8052794696180552e-9*_t1273 - 3.6039596022135414e-9*_t1281 + 1.2356432921874999e-8*_t492*_t493*_t504 - _t927 - _t928) + _t27*(_t1187*_t968 + 6.3374508203124983e-9*_t1187 - 1.7744862296874999e-7*_t1207 - 5.3234586890624999e-7*_t1213 + 8.8020150282118032e-11*_t1221 - 8.8724311484374994e-8*_t1223 + 1.59703760671875e-6*_t1233 + 1.59703760671875e-6*_t1247 - 9.8582568315972212e-9*_t1250 + 4.4362155742187497e-8*_t1259 - 7.3936926236979159e-9*_t1260 - 1.2322821039496527e-9*_t1261 + 1.848423155924479e-9*_t1263 - 1.4787385247395832e-8*_t1266 + 2.9574770494791664e-8*_t1274 + 2.2181077871093749e-8*_t1283 + 1.330864672265625e-7*_t1288 + _t965 - _t966 - _t967 + _t969 + _t970) + _t27*(3.4157246976562501e-8*_hc2[0]*_hc2[2]*_t1218*_t1219*_t2*_t504 + 4.0988696371875004e-7*_hc2[0]*_t1*_t705*_t715 + 6.1483044557812501e-7*_hc2[1]*_hc2[2]*_t1*_t12*_t705 + 1.13857489921875e-8*_hc2[1]*_hc2[3]*_t12*_t1218*_t1219*_t2 + 6.8314493953125002e-8*_hc2[2]*_t13*_t492*_t493 + 6.8314493953125002e-8*_hc2[3]*_t1*_t13*_t705 + 9.4881241601562503e-10*_hc2[4]*_t1218*_t1219*_t13*_t2 - _t1013*_t1187 - _t1014 - _t1015 - _t1016 - _t1017 - 3.4157246976562501e-8*_t1197 + 8.5393117441406253e-9*_t12*_t1218*_t1219*_t1245*_t2 + 2.0494348185937502e-7*_t12*_t492*_t493*_t504 + 5.6928744960937502e-9*_t1218*_t1219*_t1243*_t2 - 7.5145943348437493e-8*_t1224 - 1.5813540266927083e-10*_t1230 - 6.3254161067708332e-10*_t1231 - 1.1271891502265629e-6*_t1234 - 4.7440620800781252e-10*_t1246 - 1.5029188669687504e-6*_t1248 - 1.0436936576171875e-9*_t1264 - 2.0873873152343754e-8*_t1275 - 6.2621619457031262e-8*_t1280 - 1.5655404864257815e-8*_t1284 - 1.2524323891406252e-7*_t1289) + _t27*(-_t1069 + _t1070 + _t1071 - _t1072*_t1187 - _t1073 + _t1074*_t1187 + _t1075 - _t1076 + _t1077 - 2.5274226569010413e-9*_t1187 + 1.3648082347265625e-7*_t1207 + 4.0944247041796878e-7*_t1213 - 3.5103092456958896e-11*_t1221 + 6.8240411736328126e-8*_t1223 - 3.0025781163984372e-6*_t1233 + 3.9033515513179684e-6*_t1235 - 3.0025781163984372e-6*_t1247 + 6.5055859188632824e-6*_t1249 + 7.5822679707031246e-9*_t1250 - 8.3404947677734372e-8*_t1259 + 5.6867009780273439e-9*_t1260 + 9.4778349633789057e-10*_t1261 - 3.475206153238932e-9*_t1263 + 3.0118453328070744e-9*_t1265 + 1.1373401956054688e-8*_t1266 - 5.5603298451822913e-8*_t1274 + 7.2284287987369786e-8*_t1276 + 3.6142143993684898e-7*_t1282 - 4.1702473838867186e-8*_t1283 + 5.4213215990527339e-8*_t1285 - 2.5021484303320312e-7*_t1288 + 5.4213215990527339e-7*_t1290) + _t31*(-2.80231083125e-5*_t1187 + 0.00028023108312499997*_t1207 + 0.00084069324937499981*_t1213 - 3.8920983767361107e-7*_t1221 + 0.00014011554156249999*_t1223 + 1.5568393506944441e-5*_t1250 + 1.1676295130208329e-5*_t1260 + 1.9460491883680551e-6*_t1261 + 2.3352590260416658e-5*_t1266 - _t892 + _t893 + _t894) + _t31*(-_t1187*_t930 + _t1187*_t933 - 9.8251814531250001e-9*_t1197 + 4.5850846781249995e-8*_t1222 - 4.5486951171874994e-11*_t1230 - 1.8194780468749997e-10*_t1231 + 6.8776270171874996e-8*_t1232 + 6.3681731640624986e-10*_t1244 - 1.3646085351562498e-10*_t1246 + 1.0613621940104164e-10*_t1262 + 3.8209038984374996e-9*_t1272 + 1.2736346328124997e-9*_t1273 + 9.5522597460937489e-10*_t1281 - _t931 - _t932 + _t934 + _t935) + _t31*(1.2360565842187498e-7*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t705 + 2.2889936744791665e-9*_hc2[0]*_hc2[1]*_hc2[3]*_t1218*_t1219*_t2 + 1.7167452558593748e-9*_hc2[0]*_t1218*_t1219*_t1245*_t2 + 4.1201886140624996e-8*_hc2[0]*_t492*_t493*_t504 + 2.0600943070312498e-8*_hc2[2]*_t12*_t492*_t493 + 3.4334905117187497e-9*_hc2[2]*_t1218*_t1219*_t2*_t504 + 2.0600943070312498e-8*_hc2[3]*_t1*_t12*_t705 + 2.8612420930989581e-10*_hc2[4]*_t12*_t1218*_t1219*_t2 + 4.1201886140624996e-8*_t1*_t705*_t715 - _t1187*_t973 - 1.4714959335937499e-9*_t1187 - 2.0437443522135415e-11*_t1221 - 3.7081697526562505e-7*_t1233 - 3.7081697526562505e-7*_t1247 - 1.0300471535156251e-8*_t1259 - 4.2918631396484376e-10*_t1263 - 6.8669810234375002e-9*_t1274 - 5.1502357675781254e-9*_t1283 - 3.0901414605468752e-8*_t1288 - _t972 - _t974 - _t975) + _t31*(_t1019*_t1187 + _t1020 + _t1021 - _t1022*_t1187 - _t1023 + _t1024 - _t1025 + _t1026 + 1.9391482933593748e-8*_t1197 - 2.3269779520312502e-7*_t1222 + 4.2661262453906254e-8*_t1224 + 8.9775383951822904e-11*_t1230 + 3.5910153580729162e-10*_t1231 - 3.4904669280468753e-7*_t1232 + 6.3991893680859383e-7*_t1234 - 3.2319138222656253e-9*_t1244 + 2.6932615185546874e-10*_t1246 + 8.5322524907812507e-7*_t1248 - 5.3865230371093748e-10*_t1262 + 5.9251753408203127e-10*_t1264 - 1.9391482933593752e-8*_t1272 - 6.4638276445312506e-9*_t1273 + 1.1850350681640627e-8*_t1275 + 3.5551052044921878e-8*_t1280 - 4.8478707333984379e-9*_t1281 + 8.8877630112304695e-9*_t1284 + 7.1102104089843756e-8*_t1289) + _t31*(5.0851309523437502e-8*_hc2[0]*_t1218*_t1219*_t1243*_t2 + 1.8306471428437501e-6*_hc2[1]*_hc2[2]*_t1*_t13*_t705 + 3.3900873015625001e-8*_hc2[1]*_hc2[3]*_t1218*_t1219*_t13*_t2 + 1.5255392857031251e-7*_hc2[2]*_t12*_t1218*_t1219*_t2*_t504 + 1.5255392857031251e-7*_hc2[2]*_t14*_t492*_t493 + 1.5409487734375e-9*_hc2[2]*_t492*_t493 + 1.5255392857031251e-7*_hc2[3]*_t1*_t14*_t705 + 1.5409487734375e-9*_hc2[3]*_t1*_t705 + 2.1188045634765626e-9*_hc2[4]*_t1218*_t1219*_t14*_t2 + 2.1402066297743056e-11*_hc2[4]*_t1218*_t1219*_t2 + 1.8306471428437501e-6*_t1*_t12*_t705*_t715 - _t1079 - _t1080 - _t1081 - _t1082 - 8.3211233765625009e-8*_t1207 - 2.4963370129687501e-7*_t1213 + 2.5425654761718751e-8*_t1218*_t1219*_t1245*_t13*_t2 - 4.1605616882812505e-8*_t1223 - 1.322134047609375e-7*_t1225 - 2.3798412856968754e-6*_t1235 - 3.9664021428281257e-6*_t1249 - 4.6228463203125003e-9*_t1250 - 3.4671347402343752e-9*_t1260 - 5.7785579003906254e-10*_t1261 - 1.8362972883463542e-9*_t1265 - 6.9342694804687505e-9*_t1266 - 4.4071134920312502e-8*_t1276 - 2.2035567460156256e-7*_t1282 - 3.3053351190234376e-8*_t1285 - 3.3053351190234384e-7*_t1290 + 6.1021571428125002e-7*_t13*_t492*_t493*_t504) - 0.13039303800000002*_t376*_t692 + 0.0029325304100000001*_t376*_t859 + 0.0018290605700000001*_t376*_t869 - 0.00035104103*_t376*_t906 + 6.689802189999999e-9*_t376*_t944 - 2.23014657e-9*_t376*_t964 + _t38*(6.7768927499999994e-10*_hc2[2]*_t492*_t493 + 6.7768927499999994e-10*_hc2[3]*_t1*_t705 + 9.412351041666664e-12*_hc2[4]*_t1218*_t1219*_t2 - 6.7768927499999998e-9*_t1207 - 2.0330678249999999e-8*_t1213 - 3.3884463749999999e-9*_t1223 - 3.7649404166666664e-10*_t1250 - 2.8237053124999999e-10*_t1260 - 4.706175520833333e-11*_t1261 - 5.6474106249999998e-10*_t1266 - _t896 - _t897) + _t38*(-_t1187*_t937 + _t1187*_t940 - 4.2760488328124992e-9*_t1197 + 1.9954894553124997e-8*_t1222 - 1.979652237413194e-11*_t1230 - 7.9186089496527762e-11*_t1231 + 2.9932341829687498e-8*_t1232 + 2.771513132378472e-10*_t1244 - 5.9389567122395825e-11*_t1246 + 4.61918855396412e-11*_t1262 + 1.6629078794270832e-9*_t1272 + 5.543026264756944e-10*_t1273 + 4.1572696985677075e-10*_t1281 - _t938 - _t939 + _t941 + _t942) + _t38*(4.5436188656249997e-8*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t705 + 8.4141090104166645e-10*_hc2[0]*_hc2[1]*_hc2[3]*_t1218*_t1219*_t2 + 6.3105817578124989e-10*_hc2[0]*_t1218*_t1219*_t1245*_t2 + 1.5145396218749999e-8*_hc2[0]*_t492*_t493*_t504 + 7.5726981093749995e-9*_hc2[2]*_t12*_t492*_t493 + 1.2621163515624998e-9*_hc2[2]*_t1218*_t1219*_t2*_t504 + 7.5726981093749995e-9*_hc2[3]*_t1*_t12*_t705 + 1.0517636263020831e-10*_hc2[4]*_t12*_t1218*_t1219*_t2 + 1.5145396218749999e-8*_t1*_t705*_t715 - _t1187*_t978 - 5.4090700781249995e-10*_t1187 - 7.5125973307291654e-12*_t1221 - 1.3630856596874998e-7*_t1233 - 1.3630856596874998e-7*_t1247 - 3.7863490546874997e-9*_t1259 - 1.5776454394531247e-10*_t1263 - 2.5242327031249995e-9*_t1274 - 1.8931745273437499e-9*_t1283 - 1.1359047164062499e-8*_t1288 - _t977 - _t979 - _t980) + _t38*(_t1028*_t1187 + _t1029 + _t1030 - _t1031*_t1187 - _t1032 + _t1033 - _t1034 + _t1035 + 5.6969266265624994e-9*_t1197 - 6.8363119518749999e-8*_t1222 + 1.25332385784375e-8*_t1224 + 2.6374660308159717e-11*_t1230 + 1.0549864123263887e-10*_t1231 - 1.0254467927812499e-7*_t1232 + 1.8799857867656248e-7*_t1234 - 9.4948777109374989e-10*_t1244 + 7.9123980924479158e-11*_t1246 + 2.5066477156875e-7*_t1248 - 1.5824796184895832e-10*_t1262 + 1.7407275803385415e-10*_t1264 - 5.6969266265624994e-9*_t1272 - 1.8989755421874998e-9*_t1273 + 3.4814551606770829e-9*_t1275 + 1.0444365482031248e-8*_t1280 - 1.4242316566406248e-9*_t1281 + 2.611091370507812e-9*_t1284 + 2.0888730964062496e-8*_t1289) + _t38*(1.1643617592578126e-8*_hc2[0]*_t1218*_t1219*_t1243*_t2 + 4.1917023333281249e-7*_hc2[1]*_hc2[2]*_t1*_t13*_t705 + 7.7624117283854149e-9*_hc2[1]*_hc2[3]*_t1218*_t1219*_t13*_t2 + 3.4930852777734379e-8*_hc2[2]*_t12*_t1218*_t1219*_t2*_t504 + 3.4930852777734379e-8*_hc2[2]*_t14*_t492*_t493 + 3.5283689674479168e-10*_hc2[2]*_t492*_t493 + 3.4930852777734379e-8*_hc2[3]*_t1*_t14*_t705 + 3.5283689674479168e-10*_hc2[3]*_t1*_t705 + 4.8515073302408843e-10*_hc2[4]*_t1218*_t1219*_t14*_t2 + 4.900512454788773e-12*_hc2[4]*_t1218*_t1219*_t2 + 4.1917023333281254e-7*_t1*_t12*_t705*_t715 - _t1084 - _t1085 - _t1086 - _t1087 - 1.905319242421875e-8*_t1207 - 5.7159577272656244e-8*_t1213 + 5.821808796289062e-9*_t1218*_t1219*_t1245*_t13*_t2 - 9.5265962121093751e-9*_t1223 - 3.0273405740703124e-8*_t1225 - 5.4492130333265626e-7*_t1235 - 9.082021722210939e-7*_t1249 - 1.0585106902343749e-9*_t1250 - 7.9388301767578105e-10*_t1260 - 1.3231383627929686e-10*_t1261 - 4.2046396862087673e-10*_t1265 - 1.5877660353515621e-9*_t1266 - 1.0091135246901042e-8*_t1276 - 5.0455676234505215e-8*_t1282 - 7.568351435175781e-9*_t1285 - 7.5683514351757816e-8*_t1290 + 1.3972341111093751e-7*_t13*_t492*_t493*_t504) + _t44*(-2.1090941218749997e-10*_t1187 + 2.109094121875e-9*_t1207 + 6.3272823656250001e-9*_t1213 - 2.929297391493055e-12*_t1221 + 1.0545470609375e-9*_t1223 + 1.1717189565972222e-10*_t1250 + 8.7878921744791668e-11*_t1260 + 1.4646486957465278e-11*_t1261 + 1.7575784348958334e-10*_t1266 - _t899 + _t900 + _t901) + _t44*(7.716005703124999e-10*_hc2[0]*_hc2[2]*_t492*_t493 + 7.716005703124999e-10*_hc2[0]*_hc2[3]*_t1*_t705 + 1.0716674587673609e-11*_hc2[0]*_hc2[4]*_t1218*_t1219*_t2 + 2.3148017109374999e-9*_hc2[1]*_hc2[2]*_t1*_t705 + 4.2866698350694436e-11*_hc2[1]*_hc2[3]*_t1218*_t1219*_t2 - _t1187*_t945 + 3.2150023763020827e-11*_t1218*_t1219*_t1245*_t2 - 1.0802407984375001e-8*_t1222 - 1.6203611976562502e-8*_t1232 - 1.5003344422743056e-10*_t1244 - 2.5005574037905093e-11*_t1262 - 9.0020066536458339e-10*_t1272 - 3.0006688845486113e-10*_t1273 - 2.2505016634114585e-10*_t1281 + 7.716005703124999e-10*_t492*_t493*_t504 - _t946 - _t947) + _t44*(_t1187*_t985 + 3.3213765312499998e-10*_t1187 - 9.2998542874999994e-9*_t1207 - 2.7899562862499998e-8*_t1213 + 4.6130229600694434e-12*_t1221 - 4.6499271437499997e-9*_t1223 + 8.3698688587499995e-8*_t1233 + 8.3698688587499995e-8*_t1247 - 5.1665857152777766e-10*_t1250 + 2.3249635718749998e-9*_t1259 - 3.8749392864583327e-10*_t1260 - 6.4582321440972208e-11*_t1261 + 9.6873482161458318e-11*_t1263 - 7.7498785729166655e-10*_t1266 + 1.5499757145833331e-9*_t1274 + 1.1624817859374999e-9*_t1283 + 6.9748907156249995e-9*_t1288 + _t982 - _t983 - _t984 + _t986 + _t987) + _t44*(5.6732235328124995e-9*_hc2[0]*_hc2[2]*_t1218*_t1219*_t2*_t504 + 6.8078682393749997e-8*_hc2[0]*_t1*_t705*_t715 + 1.0211802359062499e-7*_hc2[1]*_hc2[2]*_t1*_t12*_t705 + 1.8910745109374998e-9*_hc2[1]*_hc2[3]*_t12*_t1218*_t1219*_t2 + 1.1346447065624999e-8*_hc2[2]*_t13*_t492*_t493 + 1.1346447065624999e-8*_hc2[3]*_t1*_t13*_t705 + 1.5758954257812499e-10*_hc2[4]*_t1218*_t1219*_t13*_t2 - _t1037*_t1187 - _t1038 - _t1039 - _t1040 - _t1041 - 5.6732235328125003e-9*_t1197 + 1.4183058832031249e-9*_t12*_t1218*_t1219*_t1245*_t2 + 3.4039341196874999e-8*_t12*_t492*_t493*_t504 + 9.4553725546874991e-10*_t1218*_t1219*_t1243*_t2 - 1.2481091772187498e-8*_t1224 - 2.626492376302083e-11*_t1230 - 1.0505969505208332e-10*_t1231 - 1.872163765828125e-7*_t1234 - 7.8794771289062493e-11*_t1246 - 2.4962183544374999e-7*_t1248 - 1.7334849683593747e-10*_t1264 - 3.4669699367187497e-9*_t1275 - 1.040090981015625e-8*_t1280 - 2.6002274525390622e-9*_t1284 - 2.0801819620312497e-8*_t1289) + _t44*(-_t1089 + _t1090 + _t1091 - _t1092*_t1187 - _t1093 + _t1094 - _t1095 + _t1096 - 4.0492699798177086e-10*_t1187 + 2.1866057891015623e-8*_t1207 + 6.5598173673046869e-8*_t1213 - 5.6239860830801501e-12*_t1221 + 1.0933028945507812e-8*_t1223 + 3.474273642683594e-8*_t1225 - 4.8105327360234381e-7*_t1233 + 6.2536925568304688e-7*_t1235 - 4.8105327360234381e-7*_t1247 + 1.0422820928050781e-6*_t1249 + 1.2147809939453123e-9*_t1250 - 1.3362590933398439e-8*_t1259 + 9.110857454589843e-10*_t1260 + 1.5184762424316403e-10*_t1261 - 5.5677462222493494e-10*_t1263 + 4.8253800592827695e-10*_t1265 + 1.8221714909179686e-9*_t1266 - 8.908393955598959e-9*_t1274 + 1.1580912142278645e-8*_t1276 + 5.7904560711393234e-8*_t1282 - 6.6812954666992193e-9*_t1283 + 8.6856841067089834e-9*_t1285 - 4.0087772800195316e-8*_t1288 + 8.6856841067089854e-8*_t1290) - _t495*_t787 - 0.00012639464208333333*_t496*_t549 + 4.9637727499999999e-5*_t496*_t552 + 3.4255828999999998e-5*_t496*_t555 - 2.1425194833333332e-6*_t496*_t560 - 3.9181315125000004e-7*_t496*_t567 - _t710 + _t722 - _t724 - _t729 - _t743 + _t745 + _t747 - _t749 - _t751 + _t753 + _t755 - _t772 - _t774 + _t776 + _t778 - _t784 - _t788 - _t790 + _t797 + _t801 + _t808 + _t810 - _t819 - _t824 + _t835 - _t837 - _t844;
  out[14] = d4f_dx4;
#endif
}

static inline void mbeef_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[15];
  mbeef_expansion(p, x, t, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc0[4];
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
  const double df_dx = _hc0[5];
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[6];
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc0[7];
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc0[8];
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
  const double d2f_dx2 = _hc0[9];
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[10];
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc0[11];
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
  const double d3f_dx3 = _hc0[12];
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc0[13];
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[14];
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
  mbeef_f(p, _t5*_t6, 0, _t7*tau_s, _hc1);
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

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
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
  const double dF_dla = 0;
  const double dF_dta = _hc0[1];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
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
  const double dF_dla = 0;
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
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
  const double dF_dla = 0;
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc1[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc1[61];
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dla3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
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
  const double dF_dla = 0;
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc1[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc1[61];
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dla3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc1[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc1[68];
  const double d4F_dna3_dla = 0;
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc1[66];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc1[64];
  const double d4F_dna2_dgaa_dla = 0;
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc1[62];
  const double d4F_dna2_dla2 = 0;
  const double d4F_dna2_dla_dta = 0;
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc1[57];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dla = 0;
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc0[52];
  const double d4F_dna_dgaa_dla2 = 0;
  const double d4F_dna_dgaa_dla_dta = 0;
  const double d4F_dna_dgaa_dta2 = (0.1e1 / 0.16e2)*_hc0[47];
  const double d4F_dna_dla3 = 0;
  const double d4F_dna_dla2_dta = 0;
  const double d4F_dna_dla_dta2 = 0;
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34];
  const double d4F_dgaa3_dla = 0;
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc0[32];
  const double d4F_dgaa2_dla2 = 0;
  const double d4F_dgaa2_dla_dta = 0;
  const double d4F_dgaa2_dta2 = (0.1e1 / 0.32e2)*_hc0[27];
  const double d4F_dgaa_dla3 = 0;
  const double d4F_dgaa_dla2_dta = 0;
  const double d4F_dgaa_dla_dta2 = 0;
  const double d4F_dgaa_dta3 = (0.1e1 / 0.16e2)*_hc0[18];
  const double d4F_dla4 = 0;
  const double d4F_dla3_dta = 0;
  const double d4F_dla2_dta2 = 0;
  const double d4F_dla_dta3 = 0;
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 0] += d4F_dna_dgaa_dla_dta;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 0] += d4F_dgaa2_dla_dta;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 0] += d4F_dgaa_dla2_dta;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 0] += d4F_dgaa_dla_dta2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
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

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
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
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[15];
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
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
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[15];
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[2];
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _hc1[2];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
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
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[15];
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[2];
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _hc1[2];
  const double d3F_dna3 = _hc2[65];
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = _hc3[65];
  const double d3F_dna2_dgaa = _hc2[61];
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _hc3[61];
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dlb = 0;
  const double d3F_dna_dnb_dla = 0;
  const double d3F_dna_dnb_dlb = 0;
  const double d3F_dnb2_dla = 0;
  const double d3F_dnb2_dlb = 0;
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dna2_dtb = 0;
  const double d3F_dna_dnb_dta = 0;
  const double d3F_dna_dnb_dtb = 0;
  const double d3F_dnb2_dta = 0;
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dlb = 0;
  const double d3F_dna_dgab_dla = 0;
  const double d3F_dna_dgab_dlb = 0;
  const double d3F_dna_dgbb_dla = 0;
  const double d3F_dna_dgbb_dlb = 0;
  const double d3F_dnb_dgaa_dla = 0;
  const double d3F_dnb_dgaa_dlb = 0;
  const double d3F_dnb_dgab_dla = 0;
  const double d3F_dnb_dgab_dlb = 0;
  const double d3F_dnb_dgbb_dla = 0;
  const double d3F_dnb_dgbb_dlb = 0;
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dna_dgaa_dtb = 0;
  const double d3F_dna_dgab_dta = 0;
  const double d3F_dna_dgab_dtb = 0;
  const double d3F_dna_dgbb_dta = 0;
  const double d3F_dna_dgbb_dtb = 0;
  const double d3F_dnb_dgaa_dta = 0;
  const double d3F_dnb_dgaa_dtb = 0;
  const double d3F_dnb_dgab_dta = 0;
  const double d3F_dnb_dgab_dtb = 0;
  const double d3F_dnb_dgbb_dta = 0;
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dlb = 0;
  const double d3F_dna_dlb2 = 0;
  const double d3F_dnb_dla2 = 0;
  const double d3F_dnb_dla_dlb = 0;
  const double d3F_dnb_dlb2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dla_dtb = 0;
  const double d3F_dna_dlb_dta = 0;
  const double d3F_dna_dlb_dtb = 0;
  const double d3F_dnb_dla_dta = 0;
  const double d3F_dnb_dla_dtb = 0;
  const double d3F_dnb_dlb_dta = 0;
  const double d3F_dnb_dlb_dtb = 0;
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dna_dta_dtb = 0;
  const double d3F_dna_dtb2 = 0;
  const double d3F_dnb_dta2 = 0;
  const double d3F_dnb_dta_dtb = 0;
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dlb = 0;
  const double d3F_dgaa_dgab_dla = 0;
  const double d3F_dgaa_dgab_dlb = 0;
  const double d3F_dgaa_dgbb_dla = 0;
  const double d3F_dgaa_dgbb_dlb = 0;
  const double d3F_dgab2_dla = 0;
  const double d3F_dgab2_dlb = 0;
  const double d3F_dgab_dgbb_dla = 0;
  const double d3F_dgab_dgbb_dlb = 0;
  const double d3F_dgbb2_dla = 0;
  const double d3F_dgbb2_dlb = 0;
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgaa2_dtb = 0;
  const double d3F_dgaa_dgab_dta = 0;
  const double d3F_dgaa_dgab_dtb = 0;
  const double d3F_dgaa_dgbb_dta = 0;
  const double d3F_dgaa_dgbb_dtb = 0;
  const double d3F_dgab2_dta = 0;
  const double d3F_dgab2_dtb = 0;
  const double d3F_dgab_dgbb_dta = 0;
  const double d3F_dgab_dgbb_dtb = 0;
  const double d3F_dgbb2_dta = 0;
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dlb = 0;
  const double d3F_dgaa_dlb2 = 0;
  const double d3F_dgab_dla2 = 0;
  const double d3F_dgab_dla_dlb = 0;
  const double d3F_dgab_dlb2 = 0;
  const double d3F_dgbb_dla2 = 0;
  const double d3F_dgbb_dla_dlb = 0;
  const double d3F_dgbb_dlb2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dla_dtb = 0;
  const double d3F_dgaa_dlb_dta = 0;
  const double d3F_dgaa_dlb_dtb = 0;
  const double d3F_dgab_dla_dta = 0;
  const double d3F_dgab_dla_dtb = 0;
  const double d3F_dgab_dlb_dta = 0;
  const double d3F_dgab_dlb_dtb = 0;
  const double d3F_dgbb_dla_dta = 0;
  const double d3F_dgbb_dla_dtb = 0;
  const double d3F_dgbb_dlb_dta = 0;
  const double d3F_dgbb_dlb_dtb = 0;
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgaa_dta_dtb = 0;
  const double d3F_dgaa_dtb2 = 0;
  const double d3F_dgab_dta2 = 0;
  const double d3F_dgab_dta_dtb = 0;
  const double d3F_dgab_dtb2 = 0;
  const double d3F_dgbb_dta2 = 0;
  const double d3F_dgbb_dta_dtb = 0;
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dla3 = 0;
  const double d3F_dla2_dlb = 0;
  const double d3F_dla_dlb2 = 0;
  const double d3F_dlb3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla2_dtb = 0;
  const double d3F_dla_dlb_dta = 0;
  const double d3F_dla_dlb_dtb = 0;
  const double d3F_dlb2_dta = 0;
  const double d3F_dlb2_dtb = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dla_dta_dtb = 0;
  const double d3F_dla_dtb2 = 0;
  const double d3F_dlb_dta2 = 0;
  const double d3F_dlb_dta_dtb = 0;
  const double d3F_dlb_dtb2 = 0;
  const double d3F_dta3 = _hc0[3];
  const double d3F_dta2_dtb = 0;
  const double d3F_dta_dtb2 = 0;
  const double d3F_dtb3 = _hc1[3];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 1] += d3F_dna_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 2] += d3F_dna_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 3] += d3F_dna_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 4] += d3F_dna_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 5] += d3F_dna_dgbb_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 6] += d3F_dnb_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 7] += d3F_dnb_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 8] += d3F_dnb_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 9] += d3F_dnb_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 10] += d3F_dnb_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 1] += d3F_dna_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 2] += d3F_dna_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 3] += d3F_dna_dlb_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 4] += d3F_dnb_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 5] += d3F_dnb_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 6] += d3F_dnb_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += d3F_dnb_dlb_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 1] += d3F_dgaa2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 2] += d3F_dgaa_dgab_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 3] += d3F_dgaa_dgab_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 4] += d3F_dgaa_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 5] += d3F_dgaa_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 6] += d3F_dgab2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 7] += d3F_dgab2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 8] += d3F_dgab_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 9] += d3F_dgab_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 10] += d3F_dgbb2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 1] += d3F_dgaa_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 2] += d3F_dgaa_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 3] += d3F_dgab_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 4] += d3F_dgab_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 5] += d3F_dgab_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 6] += d3F_dgbb_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 7] += d3F_dgbb_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 1] += d3F_dgaa_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 2] += d3F_dgaa_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 3] += d3F_dgaa_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 4] += d3F_dgab_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 5] += d3F_dgab_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 6] += d3F_dgab_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 7] += d3F_dgab_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 8] += d3F_dgbb_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 9] += d3F_dgbb_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 10] += d3F_dgbb_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 11] += d3F_dgbb_dlb_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 1] += d3F_dla2_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 2] += d3F_dla_dlb_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 3] += d3F_dla_dlb_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 4] += d3F_dlb2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 5] += d3F_dlb2_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 1] += d3F_dla_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 2] += d3F_dla_dtb2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 3] += d3F_dlb_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 4] += d3F_dlb_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 5] += d3F_dlb_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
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
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[15];
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[2];
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _hc1[2];
  const double d3F_dna3 = _hc2[65];
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = _hc3[65];
  const double d3F_dna2_dgaa = _hc2[61];
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _hc3[61];
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dlb = 0;
  const double d3F_dna_dnb_dla = 0;
  const double d3F_dna_dnb_dlb = 0;
  const double d3F_dnb2_dla = 0;
  const double d3F_dnb2_dlb = 0;
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dna2_dtb = 0;
  const double d3F_dna_dnb_dta = 0;
  const double d3F_dna_dnb_dtb = 0;
  const double d3F_dnb2_dta = 0;
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dlb = 0;
  const double d3F_dna_dgab_dla = 0;
  const double d3F_dna_dgab_dlb = 0;
  const double d3F_dna_dgbb_dla = 0;
  const double d3F_dna_dgbb_dlb = 0;
  const double d3F_dnb_dgaa_dla = 0;
  const double d3F_dnb_dgaa_dlb = 0;
  const double d3F_dnb_dgab_dla = 0;
  const double d3F_dnb_dgab_dlb = 0;
  const double d3F_dnb_dgbb_dla = 0;
  const double d3F_dnb_dgbb_dlb = 0;
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dna_dgaa_dtb = 0;
  const double d3F_dna_dgab_dta = 0;
  const double d3F_dna_dgab_dtb = 0;
  const double d3F_dna_dgbb_dta = 0;
  const double d3F_dna_dgbb_dtb = 0;
  const double d3F_dnb_dgaa_dta = 0;
  const double d3F_dnb_dgaa_dtb = 0;
  const double d3F_dnb_dgab_dta = 0;
  const double d3F_dnb_dgab_dtb = 0;
  const double d3F_dnb_dgbb_dta = 0;
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dlb = 0;
  const double d3F_dna_dlb2 = 0;
  const double d3F_dnb_dla2 = 0;
  const double d3F_dnb_dla_dlb = 0;
  const double d3F_dnb_dlb2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dla_dtb = 0;
  const double d3F_dna_dlb_dta = 0;
  const double d3F_dna_dlb_dtb = 0;
  const double d3F_dnb_dla_dta = 0;
  const double d3F_dnb_dla_dtb = 0;
  const double d3F_dnb_dlb_dta = 0;
  const double d3F_dnb_dlb_dtb = 0;
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dna_dta_dtb = 0;
  const double d3F_dna_dtb2 = 0;
  const double d3F_dnb_dta2 = 0;
  const double d3F_dnb_dta_dtb = 0;
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dlb = 0;
  const double d3F_dgaa_dgab_dla = 0;
  const double d3F_dgaa_dgab_dlb = 0;
  const double d3F_dgaa_dgbb_dla = 0;
  const double d3F_dgaa_dgbb_dlb = 0;
  const double d3F_dgab2_dla = 0;
  const double d3F_dgab2_dlb = 0;
  const double d3F_dgab_dgbb_dla = 0;
  const double d3F_dgab_dgbb_dlb = 0;
  const double d3F_dgbb2_dla = 0;
  const double d3F_dgbb2_dlb = 0;
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgaa2_dtb = 0;
  const double d3F_dgaa_dgab_dta = 0;
  const double d3F_dgaa_dgab_dtb = 0;
  const double d3F_dgaa_dgbb_dta = 0;
  const double d3F_dgaa_dgbb_dtb = 0;
  const double d3F_dgab2_dta = 0;
  const double d3F_dgab2_dtb = 0;
  const double d3F_dgab_dgbb_dta = 0;
  const double d3F_dgab_dgbb_dtb = 0;
  const double d3F_dgbb2_dta = 0;
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dlb = 0;
  const double d3F_dgaa_dlb2 = 0;
  const double d3F_dgab_dla2 = 0;
  const double d3F_dgab_dla_dlb = 0;
  const double d3F_dgab_dlb2 = 0;
  const double d3F_dgbb_dla2 = 0;
  const double d3F_dgbb_dla_dlb = 0;
  const double d3F_dgbb_dlb2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dla_dtb = 0;
  const double d3F_dgaa_dlb_dta = 0;
  const double d3F_dgaa_dlb_dtb = 0;
  const double d3F_dgab_dla_dta = 0;
  const double d3F_dgab_dla_dtb = 0;
  const double d3F_dgab_dlb_dta = 0;
  const double d3F_dgab_dlb_dtb = 0;
  const double d3F_dgbb_dla_dta = 0;
  const double d3F_dgbb_dla_dtb = 0;
  const double d3F_dgbb_dlb_dta = 0;
  const double d3F_dgbb_dlb_dtb = 0;
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgaa_dta_dtb = 0;
  const double d3F_dgaa_dtb2 = 0;
  const double d3F_dgab_dta2 = 0;
  const double d3F_dgab_dta_dtb = 0;
  const double d3F_dgab_dtb2 = 0;
  const double d3F_dgbb_dta2 = 0;
  const double d3F_dgbb_dta_dtb = 0;
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dla3 = 0;
  const double d3F_dla2_dlb = 0;
  const double d3F_dla_dlb2 = 0;
  const double d3F_dlb3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla2_dtb = 0;
  const double d3F_dla_dlb_dta = 0;
  const double d3F_dla_dlb_dtb = 0;
  const double d3F_dlb2_dta = 0;
  const double d3F_dlb2_dtb = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dla_dta_dtb = 0;
  const double d3F_dla_dtb2 = 0;
  const double d3F_dlb_dta2 = 0;
  const double d3F_dlb_dta_dtb = 0;
  const double d3F_dlb_dtb2 = 0;
  const double d3F_dta3 = _hc0[3];
  const double d3F_dta2_dtb = 0;
  const double d3F_dta_dtb2 = 0;
  const double d3F_dtb3 = _hc1[3];
  const double d4F_dna4 = _hc2[69];
  const double d4F_dna3_dnb = 0;
  const double d4F_dna2_dnb2 = 0;
  const double d4F_dna_dnb3 = 0;
  const double d4F_dnb4 = _hc3[69];
  const double d4F_dna3_dgaa = _hc2[68];
  const double d4F_dna3_dgab = 0;
  const double d4F_dna3_dgbb = 0;
  const double d4F_dna2_dnb_dgaa = 0;
  const double d4F_dna2_dnb_dgab = 0;
  const double d4F_dna2_dnb_dgbb = 0;
  const double d4F_dna_dnb2_dgaa = 0;
  const double d4F_dna_dnb2_dgab = 0;
  const double d4F_dna_dnb2_dgbb = 0;
  const double d4F_dnb3_dgaa = 0;
  const double d4F_dnb3_dgab = 0;
  const double d4F_dnb3_dgbb = _hc3[68];
  const double d4F_dna3_dla = 0;
  const double d4F_dna3_dlb = 0;
  const double d4F_dna2_dnb_dla = 0;
  const double d4F_dna2_dnb_dlb = 0;
  const double d4F_dna_dnb2_dla = 0;
  const double d4F_dna_dnb2_dlb = 0;
  const double d4F_dnb3_dla = 0;
  const double d4F_dnb3_dlb = 0;
  const double d4F_dna3_dta = _hc2[66];
  const double d4F_dna3_dtb = 0;
  const double d4F_dna2_dnb_dta = 0;
  const double d4F_dna2_dnb_dtb = 0;
  const double d4F_dna_dnb2_dta = 0;
  const double d4F_dna_dnb2_dtb = 0;
  const double d4F_dnb3_dta = 0;
  const double d4F_dnb3_dtb = _hc3[66];
  const double d4F_dna2_dgaa2 = _hc2[64];
  const double d4F_dna2_dgaa_dgab = 0;
  const double d4F_dna2_dgaa_dgbb = 0;
  const double d4F_dna2_dgab2 = 0;
  const double d4F_dna2_dgab_dgbb = 0;
  const double d4F_dna2_dgbb2 = 0;
  const double d4F_dna_dnb_dgaa2 = 0;
  const double d4F_dna_dnb_dgaa_dgab = 0;
  const double d4F_dna_dnb_dgaa_dgbb = 0;
  const double d4F_dna_dnb_dgab2 = 0;
  const double d4F_dna_dnb_dgab_dgbb = 0;
  const double d4F_dna_dnb_dgbb2 = 0;
  const double d4F_dnb2_dgaa2 = 0;
  const double d4F_dnb2_dgaa_dgab = 0;
  const double d4F_dnb2_dgaa_dgbb = 0;
  const double d4F_dnb2_dgab2 = 0;
  const double d4F_dnb2_dgab_dgbb = 0;
  const double d4F_dnb2_dgbb2 = _hc3[64];
  const double d4F_dna2_dgaa_dla = 0;
  const double d4F_dna2_dgaa_dlb = 0;
  const double d4F_dna2_dgab_dla = 0;
  const double d4F_dna2_dgab_dlb = 0;
  const double d4F_dna2_dgbb_dla = 0;
  const double d4F_dna2_dgbb_dlb = 0;
  const double d4F_dna_dnb_dgaa_dla = 0;
  const double d4F_dna_dnb_dgaa_dlb = 0;
  const double d4F_dna_dnb_dgab_dla = 0;
  const double d4F_dna_dnb_dgab_dlb = 0;
  const double d4F_dna_dnb_dgbb_dla = 0;
  const double d4F_dna_dnb_dgbb_dlb = 0;
  const double d4F_dnb2_dgaa_dla = 0;
  const double d4F_dnb2_dgaa_dlb = 0;
  const double d4F_dnb2_dgab_dla = 0;
  const double d4F_dnb2_dgab_dlb = 0;
  const double d4F_dnb2_dgbb_dla = 0;
  const double d4F_dnb2_dgbb_dlb = 0;
  const double d4F_dna2_dgaa_dta = _hc2[62];
  const double d4F_dna2_dgaa_dtb = 0;
  const double d4F_dna2_dgab_dta = 0;
  const double d4F_dna2_dgab_dtb = 0;
  const double d4F_dna2_dgbb_dta = 0;
  const double d4F_dna2_dgbb_dtb = 0;
  const double d4F_dna_dnb_dgaa_dta = 0;
  const double d4F_dna_dnb_dgaa_dtb = 0;
  const double d4F_dna_dnb_dgab_dta = 0;
  const double d4F_dna_dnb_dgab_dtb = 0;
  const double d4F_dna_dnb_dgbb_dta = 0;
  const double d4F_dna_dnb_dgbb_dtb = 0;
  const double d4F_dnb2_dgaa_dta = 0;
  const double d4F_dnb2_dgaa_dtb = 0;
  const double d4F_dnb2_dgab_dta = 0;
  const double d4F_dnb2_dgab_dtb = 0;
  const double d4F_dnb2_dgbb_dta = 0;
  const double d4F_dnb2_dgbb_dtb = _hc3[62];
  const double d4F_dna2_dla2 = 0;
  const double d4F_dna2_dla_dlb = 0;
  const double d4F_dna2_dlb2 = 0;
  const double d4F_dna_dnb_dla2 = 0;
  const double d4F_dna_dnb_dla_dlb = 0;
  const double d4F_dna_dnb_dlb2 = 0;
  const double d4F_dnb2_dla2 = 0;
  const double d4F_dnb2_dla_dlb = 0;
  const double d4F_dnb2_dlb2 = 0;
  const double d4F_dna2_dla_dta = 0;
  const double d4F_dna2_dla_dtb = 0;
  const double d4F_dna2_dlb_dta = 0;
  const double d4F_dna2_dlb_dtb = 0;
  const double d4F_dna_dnb_dla_dta = 0;
  const double d4F_dna_dnb_dla_dtb = 0;
  const double d4F_dna_dnb_dlb_dta = 0;
  const double d4F_dna_dnb_dlb_dtb = 0;
  const double d4F_dnb2_dla_dta = 0;
  const double d4F_dnb2_dla_dtb = 0;
  const double d4F_dnb2_dlb_dta = 0;
  const double d4F_dnb2_dlb_dtb = 0;
  const double d4F_dna2_dta2 = _hc2[57];
  const double d4F_dna2_dta_dtb = 0;
  const double d4F_dna2_dtb2 = 0;
  const double d4F_dna_dnb_dta2 = 0;
  const double d4F_dna_dnb_dta_dtb = 0;
  const double d4F_dna_dnb_dtb2 = 0;
  const double d4F_dnb2_dta2 = 0;
  const double d4F_dnb2_dta_dtb = 0;
  const double d4F_dnb2_dtb2 = _hc3[57];
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dna_dgaa2_dgab = 0;
  const double d4F_dna_dgaa2_dgbb = 0;
  const double d4F_dna_dgaa_dgab2 = 0;
  const double d4F_dna_dgaa_dgab_dgbb = 0;
  const double d4F_dna_dgaa_dgbb2 = 0;
  const double d4F_dna_dgab3 = 0;
  const double d4F_dna_dgab2_dgbb = 0;
  const double d4F_dna_dgab_dgbb2 = 0;
  const double d4F_dna_dgbb3 = 0;
  const double d4F_dnb_dgaa3 = 0;
  const double d4F_dnb_dgaa2_dgab = 0;
  const double d4F_dnb_dgaa2_dgbb = 0;
  const double d4F_dnb_dgaa_dgab2 = 0;
  const double d4F_dnb_dgaa_dgab_dgbb = 0;
  const double d4F_dnb_dgaa_dgbb2 = 0;
  const double d4F_dnb_dgab3 = 0;
  const double d4F_dnb_dgab2_dgbb = 0;
  const double d4F_dnb_dgab_dgbb2 = 0;
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dla = 0;
  const double d4F_dna_dgaa2_dlb = 0;
  const double d4F_dna_dgaa_dgab_dla = 0;
  const double d4F_dna_dgaa_dgab_dlb = 0;
  const double d4F_dna_dgaa_dgbb_dla = 0;
  const double d4F_dna_dgaa_dgbb_dlb = 0;
  const double d4F_dna_dgab2_dla = 0;
  const double d4F_dna_dgab2_dlb = 0;
  const double d4F_dna_dgab_dgbb_dla = 0;
  const double d4F_dna_dgab_dgbb_dlb = 0;
  const double d4F_dna_dgbb2_dla = 0;
  const double d4F_dna_dgbb2_dlb = 0;
  const double d4F_dnb_dgaa2_dla = 0;
  const double d4F_dnb_dgaa2_dlb = 0;
  const double d4F_dnb_dgaa_dgab_dla = 0;
  const double d4F_dnb_dgaa_dgab_dlb = 0;
  const double d4F_dnb_dgaa_dgbb_dla = 0;
  const double d4F_dnb_dgaa_dgbb_dlb = 0;
  const double d4F_dnb_dgab2_dla = 0;
  const double d4F_dnb_dgab2_dlb = 0;
  const double d4F_dnb_dgab_dgbb_dla = 0;
  const double d4F_dnb_dgab_dgbb_dlb = 0;
  const double d4F_dnb_dgbb2_dla = 0;
  const double d4F_dnb_dgbb2_dlb = 0;
  const double d4F_dna_dgaa2_dta = _hc0[52];
  const double d4F_dna_dgaa2_dtb = 0;
  const double d4F_dna_dgaa_dgab_dta = 0;
  const double d4F_dna_dgaa_dgab_dtb = 0;
  const double d4F_dna_dgaa_dgbb_dta = 0;
  const double d4F_dna_dgaa_dgbb_dtb = 0;
  const double d4F_dna_dgab2_dta = 0;
  const double d4F_dna_dgab2_dtb = 0;
  const double d4F_dna_dgab_dgbb_dta = 0;
  const double d4F_dna_dgab_dgbb_dtb = 0;
  const double d4F_dna_dgbb2_dta = 0;
  const double d4F_dna_dgbb2_dtb = 0;
  const double d4F_dnb_dgaa2_dta = 0;
  const double d4F_dnb_dgaa2_dtb = 0;
  const double d4F_dnb_dgaa_dgab_dta = 0;
  const double d4F_dnb_dgaa_dgab_dtb = 0;
  const double d4F_dnb_dgaa_dgbb_dta = 0;
  const double d4F_dnb_dgaa_dgbb_dtb = 0;
  const double d4F_dnb_dgab2_dta = 0;
  const double d4F_dnb_dgab2_dtb = 0;
  const double d4F_dnb_dgab_dgbb_dta = 0;
  const double d4F_dnb_dgab_dgbb_dtb = 0;
  const double d4F_dnb_dgbb2_dta = 0;
  const double d4F_dnb_dgbb2_dtb = _hc1[52];
  const double d4F_dna_dgaa_dla2 = 0;
  const double d4F_dna_dgaa_dla_dlb = 0;
  const double d4F_dna_dgaa_dlb2 = 0;
  const double d4F_dna_dgab_dla2 = 0;
  const double d4F_dna_dgab_dla_dlb = 0;
  const double d4F_dna_dgab_dlb2 = 0;
  const double d4F_dna_dgbb_dla2 = 0;
  const double d4F_dna_dgbb_dla_dlb = 0;
  const double d4F_dna_dgbb_dlb2 = 0;
  const double d4F_dnb_dgaa_dla2 = 0;
  const double d4F_dnb_dgaa_dla_dlb = 0;
  const double d4F_dnb_dgaa_dlb2 = 0;
  const double d4F_dnb_dgab_dla2 = 0;
  const double d4F_dnb_dgab_dla_dlb = 0;
  const double d4F_dnb_dgab_dlb2 = 0;
  const double d4F_dnb_dgbb_dla2 = 0;
  const double d4F_dnb_dgbb_dla_dlb = 0;
  const double d4F_dnb_dgbb_dlb2 = 0;
  const double d4F_dna_dgaa_dla_dta = 0;
  const double d4F_dna_dgaa_dla_dtb = 0;
  const double d4F_dna_dgaa_dlb_dta = 0;
  const double d4F_dna_dgaa_dlb_dtb = 0;
  const double d4F_dna_dgab_dla_dta = 0;
  const double d4F_dna_dgab_dla_dtb = 0;
  const double d4F_dna_dgab_dlb_dta = 0;
  const double d4F_dna_dgab_dlb_dtb = 0;
  const double d4F_dna_dgbb_dla_dta = 0;
  const double d4F_dna_dgbb_dla_dtb = 0;
  const double d4F_dna_dgbb_dlb_dta = 0;
  const double d4F_dna_dgbb_dlb_dtb = 0;
  const double d4F_dnb_dgaa_dla_dta = 0;
  const double d4F_dnb_dgaa_dla_dtb = 0;
  const double d4F_dnb_dgaa_dlb_dta = 0;
  const double d4F_dnb_dgaa_dlb_dtb = 0;
  const double d4F_dnb_dgab_dla_dta = 0;
  const double d4F_dnb_dgab_dla_dtb = 0;
  const double d4F_dnb_dgab_dlb_dta = 0;
  const double d4F_dnb_dgab_dlb_dtb = 0;
  const double d4F_dnb_dgbb_dla_dta = 0;
  const double d4F_dnb_dgbb_dla_dtb = 0;
  const double d4F_dnb_dgbb_dlb_dta = 0;
  const double d4F_dnb_dgbb_dlb_dtb = 0;
  const double d4F_dna_dgaa_dta2 = _hc0[47];
  const double d4F_dna_dgaa_dta_dtb = 0;
  const double d4F_dna_dgaa_dtb2 = 0;
  const double d4F_dna_dgab_dta2 = 0;
  const double d4F_dna_dgab_dta_dtb = 0;
  const double d4F_dna_dgab_dtb2 = 0;
  const double d4F_dna_dgbb_dta2 = 0;
  const double d4F_dna_dgbb_dta_dtb = 0;
  const double d4F_dna_dgbb_dtb2 = 0;
  const double d4F_dnb_dgaa_dta2 = 0;
  const double d4F_dnb_dgaa_dta_dtb = 0;
  const double d4F_dnb_dgaa_dtb2 = 0;
  const double d4F_dnb_dgab_dta2 = 0;
  const double d4F_dnb_dgab_dta_dtb = 0;
  const double d4F_dnb_dgab_dtb2 = 0;
  const double d4F_dnb_dgbb_dta2 = 0;
  const double d4F_dnb_dgbb_dta_dtb = 0;
  const double d4F_dnb_dgbb_dtb2 = _hc1[47];
  const double d4F_dna_dla3 = 0;
  const double d4F_dna_dla2_dlb = 0;
  const double d4F_dna_dla_dlb2 = 0;
  const double d4F_dna_dlb3 = 0;
  const double d4F_dnb_dla3 = 0;
  const double d4F_dnb_dla2_dlb = 0;
  const double d4F_dnb_dla_dlb2 = 0;
  const double d4F_dnb_dlb3 = 0;
  const double d4F_dna_dla2_dta = 0;
  const double d4F_dna_dla2_dtb = 0;
  const double d4F_dna_dla_dlb_dta = 0;
  const double d4F_dna_dla_dlb_dtb = 0;
  const double d4F_dna_dlb2_dta = 0;
  const double d4F_dna_dlb2_dtb = 0;
  const double d4F_dnb_dla2_dta = 0;
  const double d4F_dnb_dla2_dtb = 0;
  const double d4F_dnb_dla_dlb_dta = 0;
  const double d4F_dnb_dla_dlb_dtb = 0;
  const double d4F_dnb_dlb2_dta = 0;
  const double d4F_dnb_dlb2_dtb = 0;
  const double d4F_dna_dla_dta2 = 0;
  const double d4F_dna_dla_dta_dtb = 0;
  const double d4F_dna_dla_dtb2 = 0;
  const double d4F_dna_dlb_dta2 = 0;
  const double d4F_dna_dlb_dta_dtb = 0;
  const double d4F_dna_dlb_dtb2 = 0;
  const double d4F_dnb_dla_dta2 = 0;
  const double d4F_dnb_dla_dta_dtb = 0;
  const double d4F_dnb_dla_dtb2 = 0;
  const double d4F_dnb_dlb_dta2 = 0;
  const double d4F_dnb_dlb_dta_dtb = 0;
  const double d4F_dnb_dlb_dtb2 = 0;
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dna_dta2_dtb = 0;
  const double d4F_dna_dta_dtb2 = 0;
  const double d4F_dna_dtb3 = 0;
  const double d4F_dnb_dta3 = 0;
  const double d4F_dnb_dta2_dtb = 0;
  const double d4F_dnb_dta_dtb2 = 0;
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dgaa4 = _hc0[34];
  const double d4F_dgaa3_dgab = 0;
  const double d4F_dgaa3_dgbb = 0;
  const double d4F_dgaa2_dgab2 = 0;
  const double d4F_dgaa2_dgab_dgbb = 0;
  const double d4F_dgaa2_dgbb2 = 0;
  const double d4F_dgaa_dgab3 = 0;
  const double d4F_dgaa_dgab2_dgbb = 0;
  const double d4F_dgaa_dgab_dgbb2 = 0;
  const double d4F_dgaa_dgbb3 = 0;
  const double d4F_dgab4 = 0;
  const double d4F_dgab3_dgbb = 0;
  const double d4F_dgab2_dgbb2 = 0;
  const double d4F_dgab_dgbb3 = 0;
  const double d4F_dgbb4 = _hc1[34];
  const double d4F_dgaa3_dla = 0;
  const double d4F_dgaa3_dlb = 0;
  const double d4F_dgaa2_dgab_dla = 0;
  const double d4F_dgaa2_dgab_dlb = 0;
  const double d4F_dgaa2_dgbb_dla = 0;
  const double d4F_dgaa2_dgbb_dlb = 0;
  const double d4F_dgaa_dgab2_dla = 0;
  const double d4F_dgaa_dgab2_dlb = 0;
  const double d4F_dgaa_dgab_dgbb_dla = 0;
  const double d4F_dgaa_dgab_dgbb_dlb = 0;
  const double d4F_dgaa_dgbb2_dla = 0;
  const double d4F_dgaa_dgbb2_dlb = 0;
  const double d4F_dgab3_dla = 0;
  const double d4F_dgab3_dlb = 0;
  const double d4F_dgab2_dgbb_dla = 0;
  const double d4F_dgab2_dgbb_dlb = 0;
  const double d4F_dgab_dgbb2_dla = 0;
  const double d4F_dgab_dgbb2_dlb = 0;
  const double d4F_dgbb3_dla = 0;
  const double d4F_dgbb3_dlb = 0;
  const double d4F_dgaa3_dta = _hc0[32];
  const double d4F_dgaa3_dtb = 0;
  const double d4F_dgaa2_dgab_dta = 0;
  const double d4F_dgaa2_dgab_dtb = 0;
  const double d4F_dgaa2_dgbb_dta = 0;
  const double d4F_dgaa2_dgbb_dtb = 0;
  const double d4F_dgaa_dgab2_dta = 0;
  const double d4F_dgaa_dgab2_dtb = 0;
  const double d4F_dgaa_dgab_dgbb_dta = 0;
  const double d4F_dgaa_dgab_dgbb_dtb = 0;
  const double d4F_dgaa_dgbb2_dta = 0;
  const double d4F_dgaa_dgbb2_dtb = 0;
  const double d4F_dgab3_dta = 0;
  const double d4F_dgab3_dtb = 0;
  const double d4F_dgab2_dgbb_dta = 0;
  const double d4F_dgab2_dgbb_dtb = 0;
  const double d4F_dgab_dgbb2_dta = 0;
  const double d4F_dgab_dgbb2_dtb = 0;
  const double d4F_dgbb3_dta = 0;
  const double d4F_dgbb3_dtb = _hc1[32];
  const double d4F_dgaa2_dla2 = 0;
  const double d4F_dgaa2_dla_dlb = 0;
  const double d4F_dgaa2_dlb2 = 0;
  const double d4F_dgaa_dgab_dla2 = 0;
  const double d4F_dgaa_dgab_dla_dlb = 0;
  const double d4F_dgaa_dgab_dlb2 = 0;
  const double d4F_dgaa_dgbb_dla2 = 0;
  const double d4F_dgaa_dgbb_dla_dlb = 0;
  const double d4F_dgaa_dgbb_dlb2 = 0;
  const double d4F_dgab2_dla2 = 0;
  const double d4F_dgab2_dla_dlb = 0;
  const double d4F_dgab2_dlb2 = 0;
  const double d4F_dgab_dgbb_dla2 = 0;
  const double d4F_dgab_dgbb_dla_dlb = 0;
  const double d4F_dgab_dgbb_dlb2 = 0;
  const double d4F_dgbb2_dla2 = 0;
  const double d4F_dgbb2_dla_dlb = 0;
  const double d4F_dgbb2_dlb2 = 0;
  const double d4F_dgaa2_dla_dta = 0;
  const double d4F_dgaa2_dla_dtb = 0;
  const double d4F_dgaa2_dlb_dta = 0;
  const double d4F_dgaa2_dlb_dtb = 0;
  const double d4F_dgaa_dgab_dla_dta = 0;
  const double d4F_dgaa_dgab_dla_dtb = 0;
  const double d4F_dgaa_dgab_dlb_dta = 0;
  const double d4F_dgaa_dgab_dlb_dtb = 0;
  const double d4F_dgaa_dgbb_dla_dta = 0;
  const double d4F_dgaa_dgbb_dla_dtb = 0;
  const double d4F_dgaa_dgbb_dlb_dta = 0;
  const double d4F_dgaa_dgbb_dlb_dtb = 0;
  const double d4F_dgab2_dla_dta = 0;
  const double d4F_dgab2_dla_dtb = 0;
  const double d4F_dgab2_dlb_dta = 0;
  const double d4F_dgab2_dlb_dtb = 0;
  const double d4F_dgab_dgbb_dla_dta = 0;
  const double d4F_dgab_dgbb_dla_dtb = 0;
  const double d4F_dgab_dgbb_dlb_dta = 0;
  const double d4F_dgab_dgbb_dlb_dtb = 0;
  const double d4F_dgbb2_dla_dta = 0;
  const double d4F_dgbb2_dla_dtb = 0;
  const double d4F_dgbb2_dlb_dta = 0;
  const double d4F_dgbb2_dlb_dtb = 0;
  const double d4F_dgaa2_dta2 = _hc0[27];
  const double d4F_dgaa2_dta_dtb = 0;
  const double d4F_dgaa2_dtb2 = 0;
  const double d4F_dgaa_dgab_dta2 = 0;
  const double d4F_dgaa_dgab_dta_dtb = 0;
  const double d4F_dgaa_dgab_dtb2 = 0;
  const double d4F_dgaa_dgbb_dta2 = 0;
  const double d4F_dgaa_dgbb_dta_dtb = 0;
  const double d4F_dgaa_dgbb_dtb2 = 0;
  const double d4F_dgab2_dta2 = 0;
  const double d4F_dgab2_dta_dtb = 0;
  const double d4F_dgab2_dtb2 = 0;
  const double d4F_dgab_dgbb_dta2 = 0;
  const double d4F_dgab_dgbb_dta_dtb = 0;
  const double d4F_dgab_dgbb_dtb2 = 0;
  const double d4F_dgbb2_dta2 = 0;
  const double d4F_dgbb2_dta_dtb = 0;
  const double d4F_dgbb2_dtb2 = _hc1[27];
  const double d4F_dgaa_dla3 = 0;
  const double d4F_dgaa_dla2_dlb = 0;
  const double d4F_dgaa_dla_dlb2 = 0;
  const double d4F_dgaa_dlb3 = 0;
  const double d4F_dgab_dla3 = 0;
  const double d4F_dgab_dla2_dlb = 0;
  const double d4F_dgab_dla_dlb2 = 0;
  const double d4F_dgab_dlb3 = 0;
  const double d4F_dgbb_dla3 = 0;
  const double d4F_dgbb_dla2_dlb = 0;
  const double d4F_dgbb_dla_dlb2 = 0;
  const double d4F_dgbb_dlb3 = 0;
  const double d4F_dgaa_dla2_dta = 0;
  const double d4F_dgaa_dla2_dtb = 0;
  const double d4F_dgaa_dla_dlb_dta = 0;
  const double d4F_dgaa_dla_dlb_dtb = 0;
  const double d4F_dgaa_dlb2_dta = 0;
  const double d4F_dgaa_dlb2_dtb = 0;
  const double d4F_dgab_dla2_dta = 0;
  const double d4F_dgab_dla2_dtb = 0;
  const double d4F_dgab_dla_dlb_dta = 0;
  const double d4F_dgab_dla_dlb_dtb = 0;
  const double d4F_dgab_dlb2_dta = 0;
  const double d4F_dgab_dlb2_dtb = 0;
  const double d4F_dgbb_dla2_dta = 0;
  const double d4F_dgbb_dla2_dtb = 0;
  const double d4F_dgbb_dla_dlb_dta = 0;
  const double d4F_dgbb_dla_dlb_dtb = 0;
  const double d4F_dgbb_dlb2_dta = 0;
  const double d4F_dgbb_dlb2_dtb = 0;
  const double d4F_dgaa_dla_dta2 = 0;
  const double d4F_dgaa_dla_dta_dtb = 0;
  const double d4F_dgaa_dla_dtb2 = 0;
  const double d4F_dgaa_dlb_dta2 = 0;
  const double d4F_dgaa_dlb_dta_dtb = 0;
  const double d4F_dgaa_dlb_dtb2 = 0;
  const double d4F_dgab_dla_dta2 = 0;
  const double d4F_dgab_dla_dta_dtb = 0;
  const double d4F_dgab_dla_dtb2 = 0;
  const double d4F_dgab_dlb_dta2 = 0;
  const double d4F_dgab_dlb_dta_dtb = 0;
  const double d4F_dgab_dlb_dtb2 = 0;
  const double d4F_dgbb_dla_dta2 = 0;
  const double d4F_dgbb_dla_dta_dtb = 0;
  const double d4F_dgbb_dla_dtb2 = 0;
  const double d4F_dgbb_dlb_dta2 = 0;
  const double d4F_dgbb_dlb_dta_dtb = 0;
  const double d4F_dgbb_dlb_dtb2 = 0;
  const double d4F_dgaa_dta3 = _hc0[18];
  const double d4F_dgaa_dta2_dtb = 0;
  const double d4F_dgaa_dta_dtb2 = 0;
  const double d4F_dgaa_dtb3 = 0;
  const double d4F_dgab_dta3 = 0;
  const double d4F_dgab_dta2_dtb = 0;
  const double d4F_dgab_dta_dtb2 = 0;
  const double d4F_dgab_dtb3 = 0;
  const double d4F_dgbb_dta3 = 0;
  const double d4F_dgbb_dta2_dtb = 0;
  const double d4F_dgbb_dta_dtb2 = 0;
  const double d4F_dgbb_dtb3 = _hc1[18];
  const double d4F_dla4 = 0;
  const double d4F_dla3_dlb = 0;
  const double d4F_dla2_dlb2 = 0;
  const double d4F_dla_dlb3 = 0;
  const double d4F_dlb4 = 0;
  const double d4F_dla3_dta = 0;
  const double d4F_dla3_dtb = 0;
  const double d4F_dla2_dlb_dta = 0;
  const double d4F_dla2_dlb_dtb = 0;
  const double d4F_dla_dlb2_dta = 0;
  const double d4F_dla_dlb2_dtb = 0;
  const double d4F_dlb3_dta = 0;
  const double d4F_dlb3_dtb = 0;
  const double d4F_dla2_dta2 = 0;
  const double d4F_dla2_dta_dtb = 0;
  const double d4F_dla2_dtb2 = 0;
  const double d4F_dla_dlb_dta2 = 0;
  const double d4F_dla_dlb_dta_dtb = 0;
  const double d4F_dla_dlb_dtb2 = 0;
  const double d4F_dlb2_dta2 = 0;
  const double d4F_dlb2_dta_dtb = 0;
  const double d4F_dlb2_dtb2 = 0;
  const double d4F_dla_dta3 = 0;
  const double d4F_dla_dta2_dtb = 0;
  const double d4F_dla_dta_dtb2 = 0;
  const double d4F_dla_dtb3 = 0;
  const double d4F_dlb_dta3 = 0;
  const double d4F_dlb_dta2_dtb = 0;
  const double d4F_dlb_dta_dtb2 = 0;
  const double d4F_dlb_dtb3 = 0;
  const double d4F_dta4 = _hc0[4];
  const double d4F_dta3_dtb = 0;
  const double d4F_dta2_dtb2 = 0;
  const double d4F_dta_dtb3 = 0;
  const double d4F_dtb4 = _hc1[4];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 1] += d3F_dna_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 2] += d3F_dna_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 3] += d3F_dna_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 4] += d3F_dna_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 5] += d3F_dna_dgbb_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 6] += d3F_dnb_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 7] += d3F_dnb_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 8] += d3F_dnb_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 9] += d3F_dnb_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 10] += d3F_dnb_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 1] += d3F_dna_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 2] += d3F_dna_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 3] += d3F_dna_dlb_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 4] += d3F_dnb_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 5] += d3F_dnb_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 6] += d3F_dnb_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += d3F_dnb_dlb_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 1] += d3F_dgaa2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 2] += d3F_dgaa_dgab_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 3] += d3F_dgaa_dgab_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 4] += d3F_dgaa_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 5] += d3F_dgaa_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 6] += d3F_dgab2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 7] += d3F_dgab2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 8] += d3F_dgab_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 9] += d3F_dgab_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 10] += d3F_dgbb2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 1] += d3F_dgaa_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 2] += d3F_dgaa_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 3] += d3F_dgab_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 4] += d3F_dgab_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 5] += d3F_dgab_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 6] += d3F_dgbb_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 7] += d3F_dgbb_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 1] += d3F_dgaa_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 2] += d3F_dgaa_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 3] += d3F_dgaa_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 4] += d3F_dgab_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 5] += d3F_dgab_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 6] += d3F_dgab_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 7] += d3F_dgab_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 8] += d3F_dgbb_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 9] += d3F_dgbb_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 10] += d3F_dgbb_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 11] += d3F_dgbb_dlb_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 1] += d3F_dla2_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 2] += d3F_dla_dlb_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 3] += d3F_dla_dlb_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 4] += d3F_dlb2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 5] += d3F_dlb2_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 1] += d3F_dla_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 2] += d3F_dla_dtb2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 3] += d3F_dlb_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 4] += d3F_dlb_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 5] += d3F_dlb_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 1] += d4F_dna3_dlb;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 2] += d4F_dna2_dnb_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 3] += d4F_dna2_dnb_dlb;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 4] += d4F_dna_dnb2_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 5] += d4F_dna_dnb2_dlb;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 6] += d4F_dnb3_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 1] += d4F_dna2_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 2] += d4F_dna2_dgab_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 3] += d4F_dna2_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 4] += d4F_dna2_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 5] += d4F_dna2_dgbb_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 6] += d4F_dna_dnb_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 7] += d4F_dna_dnb_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 8] += d4F_dna_dnb_dgab_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 9] += d4F_dna_dnb_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 10] += d4F_dna_dnb_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 11] += d4F_dna_dnb_dgbb_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 12] += d4F_dnb2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 13] += d4F_dnb2_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 14] += d4F_dnb2_dgab_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 15] += d4F_dnb2_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 16] += d4F_dnb2_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 17] += d4F_dnb2_dgbb_dlb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 1] += d4F_dna2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 2] += d4F_dna2_dgab_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 3] += d4F_dna2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 4] += d4F_dna2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 7] += d4F_dna_dnb_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 8] += d4F_dna_dnb_dgab_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 9] += d4F_dna_dnb_dgab_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 10] += d4F_dna_dnb_dgbb_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 13] += d4F_dnb2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 14] += d4F_dnb2_dgab_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 15] += d4F_dnb2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 16] += d4F_dnb2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 1] += d4F_dna2_dla_dlb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 2] += d4F_dna2_dlb2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 3] += d4F_dna_dnb_dla2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 4] += d4F_dna_dnb_dla_dlb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 5] += d4F_dna_dnb_dlb2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 6] += d4F_dnb2_dla2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 7] += d4F_dnb2_dla_dlb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 1] += d4F_dna2_dla_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 2] += d4F_dna2_dlb_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 3] += d4F_dna2_dlb_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 4] += d4F_dna_dnb_dla_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 5] += d4F_dna_dnb_dla_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 6] += d4F_dna_dnb_dlb_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 7] += d4F_dna_dnb_dlb_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 8] += d4F_dnb2_dla_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 9] += d4F_dnb2_dla_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 10] += d4F_dnb2_dlb_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 11] += d4F_dnb2_dlb_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 1] += d4F_dna2_dta_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 4] += d4F_dna_dnb_dta_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 7] += d4F_dnb2_dta_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 1] += d4F_dna_dgaa2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 2] += d4F_dna_dgaa_dgab_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 3] += d4F_dna_dgaa_dgab_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 4] += d4F_dna_dgaa_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 5] += d4F_dna_dgaa_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 6] += d4F_dna_dgab2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 7] += d4F_dna_dgab2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 8] += d4F_dna_dgab_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 9] += d4F_dna_dgab_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 10] += d4F_dna_dgbb2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 11] += d4F_dna_dgbb2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 12] += d4F_dnb_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 13] += d4F_dnb_dgaa2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 14] += d4F_dnb_dgaa_dgab_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 15] += d4F_dnb_dgaa_dgab_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 16] += d4F_dnb_dgaa_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 17] += d4F_dnb_dgaa_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 18] += d4F_dnb_dgab2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 19] += d4F_dnb_dgab2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 20] += d4F_dnb_dgab_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 21] += d4F_dnb_dgab_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 22] += d4F_dnb_dgbb2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 23] += d4F_dnb_dgbb2_dlb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 1] += d4F_dna_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 2] += d4F_dna_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 3] += d4F_dna_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 4] += d4F_dna_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 5] += d4F_dna_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 6] += d4F_dna_dgab2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 7] += d4F_dna_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 8] += d4F_dna_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 9] += d4F_dna_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 10] += d4F_dna_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 13] += d4F_dnb_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 14] += d4F_dnb_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 15] += d4F_dnb_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 16] += d4F_dnb_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 17] += d4F_dnb_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 18] += d4F_dnb_dgab2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 19] += d4F_dnb_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 20] += d4F_dnb_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 21] += d4F_dnb_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 22] += d4F_dnb_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 1] += d4F_dna_dgaa_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 2] += d4F_dna_dgaa_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 3] += d4F_dna_dgab_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 4] += d4F_dna_dgab_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 5] += d4F_dna_dgab_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 6] += d4F_dna_dgbb_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 7] += d4F_dna_dgbb_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 8] += d4F_dna_dgbb_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 9] += d4F_dnb_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 10] += d4F_dnb_dgaa_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 11] += d4F_dnb_dgaa_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 12] += d4F_dnb_dgab_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 13] += d4F_dnb_dgab_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 14] += d4F_dnb_dgab_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 15] += d4F_dnb_dgbb_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 16] += d4F_dnb_dgbb_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 17] += d4F_dnb_dgbb_dlb2;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 0] += d4F_dna_dgaa_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 1] += d4F_dna_dgaa_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 2] += d4F_dna_dgaa_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 3] += d4F_dna_dgaa_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 4] += d4F_dna_dgab_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 5] += d4F_dna_dgab_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 6] += d4F_dna_dgab_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 7] += d4F_dna_dgab_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 8] += d4F_dna_dgbb_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 9] += d4F_dna_dgbb_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 10] += d4F_dna_dgbb_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 11] += d4F_dna_dgbb_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 12] += d4F_dnb_dgaa_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 13] += d4F_dnb_dgaa_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 14] += d4F_dnb_dgaa_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 15] += d4F_dnb_dgaa_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 16] += d4F_dnb_dgab_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 17] += d4F_dnb_dgab_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 18] += d4F_dnb_dgab_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 19] += d4F_dnb_dgab_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 20] += d4F_dnb_dgbb_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 21] += d4F_dnb_dgbb_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 22] += d4F_dnb_dgbb_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 23] += d4F_dnb_dgbb_dlb_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 1] += d4F_dna_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 2] += d4F_dna_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 3] += d4F_dna_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 4] += d4F_dna_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 5] += d4F_dna_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 6] += d4F_dna_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 7] += d4F_dna_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 10] += d4F_dnb_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 11] += d4F_dnb_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 12] += d4F_dnb_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 13] += d4F_dnb_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 14] += d4F_dnb_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 15] += d4F_dnb_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 16] += d4F_dnb_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 1] += d4F_dna_dla2_dlb;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 2] += d4F_dna_dla_dlb2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 3] += d4F_dna_dlb3;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 4] += d4F_dnb_dla3;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 5] += d4F_dnb_dla2_dlb;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 6] += d4F_dnb_dla_dlb2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 1] += d4F_dna_dla2_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 2] += d4F_dna_dla_dlb_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 3] += d4F_dna_dla_dlb_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 4] += d4F_dna_dlb2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 5] += d4F_dna_dlb2_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 6] += d4F_dnb_dla2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 7] += d4F_dnb_dla2_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 8] += d4F_dnb_dla_dlb_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 9] += d4F_dnb_dla_dlb_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 10] += d4F_dnb_dlb2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 11] += d4F_dnb_dlb2_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 1] += d4F_dna_dla_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 2] += d4F_dna_dla_dtb2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 3] += d4F_dna_dlb_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 4] += d4F_dna_dlb_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 5] += d4F_dna_dlb_dtb2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 6] += d4F_dnb_dla_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 7] += d4F_dnb_dla_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 8] += d4F_dnb_dla_dtb2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 9] += d4F_dnb_dlb_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 10] += d4F_dnb_dlb_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 11] += d4F_dnb_dlb_dtb2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 1] += d4F_dna_dta2_dtb;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 2] += d4F_dna_dta_dtb2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 5] += d4F_dnb_dta2_dtb;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 6] += d4F_dnb_dta_dtb2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 1] += d4F_dgaa3_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 2] += d4F_dgaa2_dgab_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 3] += d4F_dgaa2_dgab_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 4] += d4F_dgaa2_dgbb_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 5] += d4F_dgaa2_dgbb_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 6] += d4F_dgaa_dgab2_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 7] += d4F_dgaa_dgab2_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 8] += d4F_dgaa_dgab_dgbb_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 9] += d4F_dgaa_dgab_dgbb_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 10] += d4F_dgaa_dgbb2_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 11] += d4F_dgaa_dgbb2_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 12] += d4F_dgab3_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 13] += d4F_dgab3_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 14] += d4F_dgab2_dgbb_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 15] += d4F_dgab2_dgbb_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 16] += d4F_dgab_dgbb2_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 17] += d4F_dgab_dgbb2_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 18] += d4F_dgbb3_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 19] += d4F_dgbb3_dlb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 1] += d4F_dgaa3_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 2] += d4F_dgaa2_dgab_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 3] += d4F_dgaa2_dgab_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 4] += d4F_dgaa2_dgbb_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 5] += d4F_dgaa2_dgbb_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 6] += d4F_dgaa_dgab2_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 7] += d4F_dgaa_dgab2_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 8] += d4F_dgaa_dgab_dgbb_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 9] += d4F_dgaa_dgab_dgbb_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 10] += d4F_dgaa_dgbb2_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 11] += d4F_dgaa_dgbb2_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 12] += d4F_dgab3_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 13] += d4F_dgab3_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 14] += d4F_dgab2_dgbb_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 15] += d4F_dgab2_dgbb_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 16] += d4F_dgab_dgbb2_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 17] += d4F_dgab_dgbb2_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 18] += d4F_dgbb3_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 1] += d4F_dgaa2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 2] += d4F_dgaa2_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 3] += d4F_dgaa_dgab_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 4] += d4F_dgaa_dgab_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 5] += d4F_dgaa_dgab_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 6] += d4F_dgaa_dgbb_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 7] += d4F_dgaa_dgbb_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 8] += d4F_dgaa_dgbb_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 9] += d4F_dgab2_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 10] += d4F_dgab2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 11] += d4F_dgab2_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 12] += d4F_dgab_dgbb_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 13] += d4F_dgab_dgbb_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 14] += d4F_dgab_dgbb_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 15] += d4F_dgbb2_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 16] += d4F_dgbb2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 17] += d4F_dgbb2_dlb2;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 0] += d4F_dgaa2_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 1] += d4F_dgaa2_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 2] += d4F_dgaa2_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 3] += d4F_dgaa2_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 4] += d4F_dgaa_dgab_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 5] += d4F_dgaa_dgab_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 6] += d4F_dgaa_dgab_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 7] += d4F_dgaa_dgab_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 8] += d4F_dgaa_dgbb_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 9] += d4F_dgaa_dgbb_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 10] += d4F_dgaa_dgbb_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 11] += d4F_dgaa_dgbb_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 12] += d4F_dgab2_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 13] += d4F_dgab2_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 14] += d4F_dgab2_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 15] += d4F_dgab2_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 16] += d4F_dgab_dgbb_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 17] += d4F_dgab_dgbb_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 18] += d4F_dgab_dgbb_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 19] += d4F_dgab_dgbb_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 20] += d4F_dgbb2_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 21] += d4F_dgbb2_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 22] += d4F_dgbb2_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 23] += d4F_dgbb2_dlb_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 1] += d4F_dgaa2_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 2] += d4F_dgaa2_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 3] += d4F_dgaa_dgab_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 4] += d4F_dgaa_dgab_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 5] += d4F_dgaa_dgab_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 6] += d4F_dgaa_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 7] += d4F_dgaa_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 8] += d4F_dgaa_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 9] += d4F_dgab2_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 10] += d4F_dgab2_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 11] += d4F_dgab2_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 12] += d4F_dgab_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 13] += d4F_dgab_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 14] += d4F_dgab_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 15] += d4F_dgbb2_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 16] += d4F_dgbb2_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 1] += d4F_dgaa_dla2_dlb;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 2] += d4F_dgaa_dla_dlb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 3] += d4F_dgaa_dlb3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 4] += d4F_dgab_dla3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 5] += d4F_dgab_dla2_dlb;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 6] += d4F_dgab_dla_dlb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 7] += d4F_dgab_dlb3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 8] += d4F_dgbb_dla3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 9] += d4F_dgbb_dla2_dlb;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 10] += d4F_dgbb_dla_dlb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 11] += d4F_dgbb_dlb3;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 0] += d4F_dgaa_dla2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 1] += d4F_dgaa_dla2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 2] += d4F_dgaa_dla_dlb_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 3] += d4F_dgaa_dla_dlb_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 4] += d4F_dgaa_dlb2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 5] += d4F_dgaa_dlb2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 6] += d4F_dgab_dla2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 7] += d4F_dgab_dla2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 8] += d4F_dgab_dla_dlb_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 9] += d4F_dgab_dla_dlb_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 10] += d4F_dgab_dlb2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 11] += d4F_dgab_dlb2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 12] += d4F_dgbb_dla2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 13] += d4F_dgbb_dla2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 14] += d4F_dgbb_dla_dlb_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 15] += d4F_dgbb_dla_dlb_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 16] += d4F_dgbb_dlb2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 17] += d4F_dgbb_dlb2_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 0] += d4F_dgaa_dla_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 1] += d4F_dgaa_dla_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 2] += d4F_dgaa_dla_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 3] += d4F_dgaa_dlb_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 4] += d4F_dgaa_dlb_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 5] += d4F_dgaa_dlb_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 6] += d4F_dgab_dla_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 7] += d4F_dgab_dla_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 8] += d4F_dgab_dla_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 9] += d4F_dgab_dlb_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 10] += d4F_dgab_dlb_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 11] += d4F_dgab_dlb_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 12] += d4F_dgbb_dla_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 13] += d4F_dgbb_dla_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 14] += d4F_dgbb_dla_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 15] += d4F_dgbb_dlb_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 16] += d4F_dgbb_dlb_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 17] += d4F_dgbb_dlb_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 1] += d4F_dgaa_dta2_dtb;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 2] += d4F_dgaa_dta_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 3] += d4F_dgaa_dtb3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 4] += d4F_dgab_dta3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 5] += d4F_dgab_dta2_dtb;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 6] += d4F_dgab_dta_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 7] += d4F_dgab_dtb3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 8] += d4F_dgbb_dta3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 9] += d4F_dgbb_dta2_dtb;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 10] += d4F_dgbb_dta_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 1] += d4F_dla3_dlb;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 2] += d4F_dla2_dlb2;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 3] += d4F_dla_dlb3;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 1] += d4F_dla3_dtb;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 2] += d4F_dla2_dlb_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 3] += d4F_dla2_dlb_dtb;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 4] += d4F_dla_dlb2_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 5] += d4F_dla_dlb2_dtb;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 6] += d4F_dlb3_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 7] += d4F_dlb3_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 1] += d4F_dla2_dta_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 2] += d4F_dla2_dtb2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 3] += d4F_dla_dlb_dta2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 4] += d4F_dla_dlb_dta_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 5] += d4F_dla_dlb_dtb2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 6] += d4F_dlb2_dta2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 7] += d4F_dlb2_dta_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 8] += d4F_dlb2_dtb2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 1] += d4F_dla_dta2_dtb;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 2] += d4F_dla_dta_dtb2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 3] += d4F_dla_dtb3;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 4] += d4F_dlb_dta3;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 5] += d4F_dlb_dta2_dtb;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 6] += d4F_dlb_dta_dtb2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 7] += d4F_dlb_dtb3;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 1] += d4F_dta3_dtb;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 2] += d4F_dta2_dtb2;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 3] += d4F_dta_dtb3;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
}
#endif
