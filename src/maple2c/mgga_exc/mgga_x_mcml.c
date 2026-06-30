/*
  Generated from python/mgga_exc/mgga_x_mcml.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mcml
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
  const double _t6 = 0.4e1*_t5 + 0.1e1;
  const double _t7 = _t5*_t6 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t4*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (_t3 * _t3);
  const double _t11 = _t2*_t8;
  const double _t12 = 0.3e1*_t11;
  const double _t13 = (_t1 * _t1);
  const double _t14 = pow(a, 0.5e1);
  const double _t15 = 0.12e2*_t14;
  const double _t16 = (a * a);
  const double _t17 = -0.12e2*_t5 - 0.3e1;
  const double _t18 = -_t15 + _t16*_t17;
  const double _t19 = (0.1e1 / (_t7 * _t7));
  const double _t20 = _t19*_t4;
  const double _t21 = _t2*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = 0.2e1*a;
  const double _t23 = _t22 - 0.2e1;
  const double _t24 = 0.6e1*a;
  const double _t25 = _t10*_t8;
  const double _t26 = (a * a * a * a);
  const double _t27 = -_t24*_t6 - 0.96e2*_t26;
  const double _t28 = 0.72e2*_t14 - 0.6e1*_t16*_t17;
  const double _t29 = _t10*_t19;
  const double _t30 = _t2*_t29;
  const double _t31 = _t13*_t20;
  const double _t32 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t33 = 0.24e2*_t14;
  const double _t34 = _t16*(-0.24e2*_t5 - 0.6e1) - _t33;
  const double _t35 = _t32*_t34;
  const double _t36 = _t18*_t35;
  const double _t37 = _t2*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _t13*_t8;
  const double _t39 = 0.54e2*a;
  const double _t40 = -0.480e3*_t5 - 0.6e1;
  const double _t41 = 0.864e3*_t26 + _t39*_t6;
  const double _t42 = _t16*_t6;
  const double _t43 = -_t15 - 0.3e1*_t42;
  const double _t44 = _t19*_t43;
  const double _t45 = _t23*_t44;
  const double _t46 = 0.9e1*_t2;
  const double _t47 = _t13*_t29;
  const double _t48 = _t22 + 0.2e1;
  const double _t49 = _t18*_t48;
  const double _t50 = _t6*a;
  const double _t51 = -0.192e3*_t26 - 0.12e2*_t50;
  const double _t52 = _t18*_t37;
  const double _t53 = _t32*_t52;
  const double _t54 = _t27*_t35;
  const double _t55 = _t10*_t36;
  const double _t56 = _t13*_t4;
  const double _t57 = -0.36e2*_t14 + _t16*(-0.36e2*_t5 - 0.9e1);
  const double _t58 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t59 = _t34*_t52*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = 0.5760e4*_t5 + 0.72e2;
  const double _t61 = 0.24e2*_t2;
  const double _t62 = 0.18e2*_t27;
  const double _t63 = _t2*_t23;
  const double _t64 = 0.108e3*_t13;
  const double _t65 = 0.3e1*_t37;
  const double _t66 = _t32*_t51;
  const double _t67 = _t27*_t65;
  const double _t68 = 0.12e2*_t18;
  const double _t69 = _t66*_t68;
  const double _t70 = _t10*_t2;
  const double _t71 = _t57*_t58;
  const double _t72 = _t34*_t71;
  const double _t73 = _t68*_t72;
#endif

  const double f = _t2*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t10*_t12 + 0.3e1*_t13*_t9 + _t18*_t21;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -_t12*_t23 - 0.18e2*_t13*_t25 + _t21*_t27 + _t28*_t30 - _t28*_t31 + _t36*_t37 + _t9*(_t24 + 0.6e1);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.6e1*_t11 + 0.9e1*_t20*_t49 + _t21*_t40 - 0.27e2*_t23*_t38 + _t25*(-_t39 - 0.54e2) + _t30*_t41 - _t31*_t41 + 0.9e1*_t36*_t56 + 0.2e1*_t37*_t54 - _t45*_t46 - _t46*_t55 + _t47*(0.648e3*_t14 - 0.54e2*_t16*_t17) + _t51*_t53 + _t57*_t59 + 0.6e1*_t9;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -_t10*_t54*_t61 - 0.1440e4*_t16*_t21 - _t19*_t62*_t63 + _t20*_t48*_t62 + _t20*(-0.288e3*_t14 + 0.24e2*_t16*_t17) - 0.54e2*_t23*_t48*_t8 - 0.72e2*_t25 - 0.108e3*_t29*_t49 + _t30*_t60 - _t31*_t60 - 0.18e2*_t32*_t43*_t63*(-_t33 - 0.6e1*_t42) + _t34*_t52*_t57*(-0.48e2*_t14 + _t16*(-0.48e2*_t5 - 0.12e2))/pow(_t7, 0.5e1) + _t35*_t40*_t65 + 0.18e2*_t36*_t4*_t48 - 0.72e2*_t38 - _t44*_t61 - _t45*_t64 + _t47*(0.10368e5*_t26 + 0.648e3*_t50) + 0.2e1*_t51*_t52*_t71 + _t53*(-0.960e3*_t5 - 0.12e2) + 0.24e2*_t54*_t56 - _t55*_t64 + _t56*_t69 + _t56*_t73 + _t59*(-0.288e3*_t26 - 0.18e2*_t50) + _t66*_t67 + _t67*_t72 - _t69*_t70 - _t70*_t73;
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
  const double _t12 = (_t5 * _t5 * _t5 * _t5);
#endif
  double _hc0[5];
  mbeef_xj0(p, my_piecewise3(_t1, 10000.0, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.16e2)*_t4 - 0.1e1 / 0.4e1 + (0.3e1 / 0.4e1)/(_t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, -0.3e1 / 0.2e1*_t4*_t5 - 0.3e1 / 0.16e2*_t5*_t6, _hc0[1]*_t7);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, (0.9e1 / 0.2e1)*_t6*_t9 + (0.3e1 / 0.4e1)*_t8*_t9, _hc0[2]*(_t7 * _t7));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t2, -0.15e2 / 0.4e1*_t10*_t11 - 0.18e2*_t11*_t8, _hc0[3]*(_t7 * _t7 * _t7));
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t2, 0.90e2*_t10*_t12 + (0.45e2 / 0.2e1)*_t12/pow(_t3, 0.7e1), _hc0[4]*(_t7 * _t7 * _t7 * _t7));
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
  const double _t115 = 0.57818691243471013*_hc1[0];
  const double _t117 = _hc1[0]*_t114;
  const double _t118 = _t109*_t6;
  const double _t119 = _t109*_t7;
  const double _t120 = _t109*_t8;
  const double _t121 = _t109*_t9;
  const double _t122 = _t10*_t109;
  const double _t123 = 1.0598301460319637*_t6;
  const double _t124 = 5.2520709485784084*_t7;
  const double _t125 = 2.5696533757876097*_t8;
  const double _t126 = 8.5005331305523386*_t9;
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
  const double _t138 = (0.945e3 / 0.2e1)*_t114;
  const double _t139 = (0.15e2 / 0.8e1)*_t109 - _t112*_t136 + _t112*_t137 - 0.105e3 / 0.2e1*_t114 - 0.105e3 / 0.4e1*_t118 + (0.315e3 / 0.8e1)*_t120 + _t138*_t6;
  const double _t140 = (0.315e3 / 0.8e1)*_t108;
  const double _t141 = (0.2835e4 / 0.4e1)*_t6;
  const double _t142 = (0.10395e5 / 0.8e1)*_t8;
  const double _t143 = -_hc1[0]*_t138 + (0.105e3 / 0.8e1)*_t110 + _t111*_t140 - _t112*_t141 + _t112*_t142 - 0.315e3 / 0.4e1*_t119 + (0.693e3 / 0.8e1)*_t121 + (0.3465e4 / 0.2e1)*_t128;
  const double _t144 = (0.2835e4 / 0.8e1)*_hc1[0];
  const double _t145 = (0.10395e5 / 0.4e1)*_t7;
  const double _t146 = (0.27027e5 / 0.8e1)*_t9;
  const double _t147 = -0.35e2 / 0.16e2*_t109 + _t112*_t144 - _t112*_t145 + _t112*_t146 + (0.945e3 / 0.8e1)*_t114 + (0.945e3 / 0.16e2)*_t118 - 0.3465e4 / 0.16e2*_t120 + (0.3003e4 / 0.16e2)*_t122 - 0.10395e5 / 0.4e1*_t127 + (0.45045e5 / 0.8e1)*_t129;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t148 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t149 = _hc1[4]*_t148;
  const double _t150 = _hc1[0]*_t149;
  const double _t151 = _hc1[1]*_hc1[3];
  const double _t152 = _t148*_t151;
  const double _t153 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t154 = _t148*_t153;
  const double _t155 = ((_hc1[2]) * (_hc1[2]));
  const double _t156 = _t148*_t155;
  const double _t157 = _hc1[0]*_t152;
  const double _t159 = _hc1[0]*_t154;
  const double _t160 = _hc1[0]*_t156;
  const double _t161 = _t149*_t6;
  const double _t162 = _t149*_t7;
  const double _t163 = _t149*_t8;
  const double _t164 = _t149*_t9;
  const double _t165 = _t10*_t149;
  const double _t166 = _hc1[2]*_t89;
  const double _t167 = _t148*_t166;
  const double _t168 = _hc1[0]*_t167;
  const double _t169 = _t152*_t6;
  const double _t170 = _t152*_t7;
  const double _t171 = _t152*_t8;
  const double _t172 = _t152*_t9;
  const double _t173 = 10.278613503150439*_t6;
  const double _t174 = _t156*_t6;
  const double _t175 = _t154*_t7;
  const double _t176 = _t156*_t7;
  const double _t177 = _t156*_t8;
  const double _t178 = _t156*_t9;
  const double _t179 = _t167*_t6;
  const double _t180 = _t167*_t7;
  const double _t181 = _t167*_t8;
  const double _t182 = 0.3e1*_t150;
  const double _t183 = 0.12e2*_t152;
  const double _t184 = 0.9e1*_t156;
  const double _t185 = -0.3e1 / 0.2e1*_t149 + 0.60e2*_t157 + 0.45e2*_t160 + (0.15e2 / 0.2e1)*_t161 + 0.90e2*_t167;
  const double _t186 = -0.15e2 / 0.2e1*_t150 - 0.30e2*_t152 + 0.105e3*_t154 - 0.45e2 / 0.2e1*_t156 + (0.35e2 / 0.2e1)*_t162 + 0.630e3*_t168 + 0.210e3*_t169 + (0.315e3 / 0.2e1)*_t174;
  const double _t187 = 0.2835e4*_t167;
  const double _t188 = (0.15e2 / 0.8e1)*_t149 - 0.210e3*_t157 + 0.945e3*_t159 - 0.315e3 / 0.2e1*_t160 - 0.105e3 / 0.4e1*_t161 + (0.315e3 / 0.8e1)*_t163 - 0.315e3*_t167 + 0.630e3*_t170 + (0.945e3 / 0.2e1)*_t176 + _t187*_t6;
  const double _t189 = (0.10395e5 / 0.2e1)*_t154;
  const double _t190 = -_hc1[0]*_t187 + (0.105e3 / 0.8e1)*_t150 + (0.105e3 / 0.2e1)*_t152 - 0.945e3 / 0.2e1*_t154 + (0.315e3 / 0.8e1)*_t156 - 0.315e3 / 0.4e1*_t162 + (0.693e3 / 0.8e1)*_t164 - 0.945e3*_t169 + (0.3465e4 / 0.2e1)*_t171 - 0.2835e4 / 0.4e1*_t174 + (0.10395e5 / 0.8e1)*_t177 + 0.10395e5*_t180 + _t189*_t6;
  const double _t191 = -_hc1[0]*_t189 - 0.35e2 / 0.16e2*_t149 + (0.945e3 / 0.2e1)*_t157 + (0.2835e4 / 0.8e1)*_t160 + (0.945e3 / 0.16e2)*_t161 - 0.3465e4 / 0.16e2*_t163 + (0.3003e4 / 0.16e2)*_t165 + (0.2835e4 / 0.4e1)*_t167 - 0.3465e4*_t170 + (0.9009e4 / 0.2e1)*_t172 + (0.45045e5 / 0.2e1)*_t175 - 0.10395e5 / 0.4e1*_t176 + (0.27027e5 / 0.8e1)*_t178 - 0.31185e5 / 0.2e1*_t179 + (0.135135e6 / 0.4e1)*_t181;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t192 = _hc0[5]*_hc1[1];
  const double _t193 = _hc1[0]*_t192;
  const double _t194 = _t192*_t6;
  const double _t195 = _t192*_t7;
  const double _t196 = _t192*_t8;
  const double _t197 = _t192*_t9;
  const double _t198 = _t10*_t192;
  const double _t205 = 0.3e1*_t193;
  const double _t218 = -0.3e1 / 0.2e1*_t192 + (0.15e2 / 0.2e1)*_t194;
  const double _t219 = -0.15e2 / 0.2e1*_t193 + (0.35e2 / 0.2e1)*_t195;
  const double _t227 = (0.15e2 / 0.8e1)*_t192 - 0.105e3 / 0.4e1*_t194 + (0.315e3 / 0.8e1)*_t196;
  const double _t230 = (0.105e3 / 0.8e1)*_t193 - 0.315e3 / 0.4e1*_t195 + (0.693e3 / 0.8e1)*_t197;
  const double _t246 = -0.35e2 / 0.16e2*_t192 + (0.945e3 / 0.16e2)*_t194 - 0.3465e4 / 0.16e2*_t196 + (0.3003e4 / 0.16e2)*_t198;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t363 = _hc0[1]*_hc0[5];
  const double _t364 = _hc1[2]*_t363;
  const double _t365 = 0.011765768981988274*_hc1[0];
  const double _t366 = _t363*_t89;
  const double _t368 = _hc1[0]*_t366;
  const double _t369 = 0.09636448540578502*_t6;
  const double _t370 = 0.11775890511466263*_t7;
  const double _t371 = 0.4376725790482007*_t8;
  const double _t372 = 0.17131022505250731*_t9;
  const double _t373 = 0.47225184058624103*_t10;
  const double _t374 = _t366*_t6;
  const double _t375 = _t366*_t7;
  const double _t376 = _t366*_t8;
  const double _t377 = _t366*_t9;
  const double _t379 = 0.3e1*_hc1[0];
  const double _t380 = _t364*_t379;
  const double _t383 = 0.3e1*_t366;
  const double _t390 = (0.15e2 / 0.2e1)*_t6;
  const double _t391 = _t364*_t390 - 0.3e1 / 0.2e1*_t364 + 0.15e2*_t368;
  const double _t396 = (0.15e2 / 0.2e1)*_hc1[0];
  const double _t397 = (0.35e2 / 0.2e1)*_t7;
  const double _t398 = -_t364*_t396 + _t364*_t397 - 0.15e2 / 0.2e1*_t366 + (0.105e3 / 0.2e1)*_t374;
  const double _t401 = (0.105e3 / 0.4e1)*_t6;
  const double _t402 = (0.315e3 / 0.8e1)*_t8;
  const double _t403 = -_t364*_t401 + _t364*_t402 + (0.15e2 / 0.8e1)*_t364 - 0.105e3 / 0.2e1*_t368 + (0.315e3 / 0.2e1)*_t375;
  const double _t404 = (0.105e3 / 0.8e1)*_hc1[0];
  const double _t405 = (0.315e3 / 0.4e1)*_t7;
  const double _t406 = (0.693e3 / 0.8e1)*_t9;
  const double _t407 = _t364*_t404 - _t364*_t405 + _t364*_t406 + (0.105e3 / 0.8e1)*_t366 - 0.945e3 / 0.4e1*_t374 + (0.3465e4 / 0.8e1)*_t376;
  const double _t408 = (0.945e3 / 0.16e2)*_t6;
  const double _t409 = (0.3465e4 / 0.16e2)*_t8;
  const double _t410 = (0.3003e4 / 0.16e2)*_t10;
  const double _t411 = _t364*_t408 - _t364*_t409 + _t364*_t410 - 0.35e2 / 0.16e2*_t364 + (0.945e3 / 0.8e1)*_t368 - 0.3465e4 / 0.4e1*_t375 + (0.9009e4 / 0.8e1)*_t377;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t412 = _hc0[5]*_t86;
  const double _t413 = _hc1[3]*_t412;
  const double _t414 = _t192*_t87;
  const double _t415 = _t113*_t412;
  const double _t416 = _t192*_t88;
  const double _t417 = _hc1[0]*_t415;
  const double _t418 = _t192*_t92;
  const double _t419 = _t192*_t93;
  const double _t420 = _t192*_t94;
  const double _t421 = _t192*_t95;
  const double _t422 = _t415*_t6;
  const double _t423 = _t415*_t7;
  const double _t424 = _t415*_t8;
  const double _t426 = _t379*_t413;
  const double _t427 = 0.9e1*_t414;
  const double _t429 = 0.0004486596392161025*_t90;
  const double _t430 = 0.00086535528436911678*_t90;
  const double _t433 = _t390*_t413 - 0.3e1 / 0.2e1*_t413 + 0.15e2*_t415 + 0.45e2*_t416;
  const double _t436 = -_t396*_t413 + _t397*_t413 - 0.45e2 / 0.2e1*_t414 + 0.105e3*_t417 + (0.315e3 / 0.2e1)*_t418;
  const double _t441 = (0.945e3 / 0.2e1)*_t415;
  const double _t442 = -_t401*_t413 + _t402*_t413 + (0.15e2 / 0.8e1)*_t413 - 0.105e3 / 0.2e1*_t415 - 0.315e3 / 0.2e1*_t416 + (0.945e3 / 0.2e1)*_t419 + _t441*_t6;
  const double _t445 = -_hc1[0]*_t441 + _t404*_t413 - _t405*_t413 + _t406*_t413 + (0.315e3 / 0.8e1)*_t414 - 0.2835e4 / 0.4e1*_t418 + (0.10395e5 / 0.8e1)*_t420 + (0.3465e4 / 0.2e1)*_t423;
  const double _t446 = (0.35e2 / 0.16e2)*_hc1[3];
  const double _t447 = _t408*_t413 - _t409*_t413 + _t410*_t413 - _t412*_t446 + (0.945e3 / 0.8e1)*_t415 + (0.2835e4 / 0.8e1)*_t416 - 0.10395e5 / 0.4e1*_t419 + (0.27027e5 / 0.8e1)*_t421 - 0.10395e5 / 0.4e1*_t422 + (0.45045e5 / 0.8e1)*_t424;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t448 = _hc0[5]*_t108;
  const double _t449 = _hc1[4]*_t448;
  const double _t450 = _t109*_t192;
  const double _t451 = _t153*_t448;
  const double _t452 = _t155*_t448;
  const double _t453 = _t110*_t192;
  const double _t454 = _hc1[0]*_t451;
  const double _t455 = _t166*_t448;
  const double _t456 = 4.2393205841278546*_hc1[0];
  const double _t457 = _t118*_t192;
  const double _t458 = _t119*_t192;
  const double _t459 = _t120*_t192;
  const double _t460 = _t121*_t192;
  const double _t461 = _t451*_t7;
  const double _t462 = 31.51242569147045*_t6;
  const double _t463 = 20.557227006300877*_t7;
  const double _t464 = 85.005331305523386*_t8;
  const double _t465 = _t109*x;
  const double _t466 = _t379*_t449;
  const double _t467 = 0.12e2*_t450;
  const double _t469 = 0.9e1*_t452;
  const double _t471 = _t133*x;
  const double _t472 = _t132*_t452 + _t390*_t449 - 0.3e1 / 0.2e1*_t449 + 0.60e2*_t453 + 0.90e2*_t455;
  const double _t473 = _t135*x;
  const double _t474 = _t139*x;
  const double _t475 = 0.630e3*_hc1[0];
  const double _t476 = _t134*_t452 - _t396*_t449 + _t397*_t449 - 0.30e2*_t450 + 0.105e3*_t451 - 0.45e2 / 0.2e1*_t452 + _t455*_t475 + 0.210e3*_t457;
  const double _t477 = _t143*x;
  const double _t478 = _t147*x;
  const double _t479 = _hc0[5]*_t140;
  const double _t480 = 0.2835e4*_t6;
  const double _t481 = _hc1[4]*_t479*_t8 - _t136*_t452 + _t137*_t452 - _t401*_t449 + (0.15e2 / 0.8e1)*_t449 - 0.210e3*_t453 + 0.945e3*_t454 + _t455*_t480 - 0.315e3*_t455 + 0.630e3*_t458;
  const double _t482 = (0.945e3 / 0.2e1)*_t153;
  const double _t483 = 0.2835e4*_hc1[0];
  const double _t484 = (0.10395e5 / 0.2e1)*_t451;
  const double _t485 = 0.10395e5*_t7;
  const double _t486 = -_t141*_t452 + _t142*_t452 + _t155*_t479 + _t404*_t449 - _t405*_t449 + _t406*_t449 - _t448*_t482 + (0.105e3 / 0.2e1)*_t450 - _t455*_t483 + _t455*_t485 - 0.945e3*_t457 + (0.3465e4 / 0.2e1)*_t459 + _t484*_t6;
  const double _t487 = (0.31185e5 / 0.2e1)*_t6;
  const double _t488 = (0.135135e6 / 0.4e1)*_t8;
  const double _t489 = -_hc1[0]*_t484 + _t144*_t452 - _t145*_t452 + _t146*_t452 + _t408*_t449 - _t409*_t449 + _t410*_t449 - 0.35e2 / 0.16e2*_t449 + (0.945e3 / 0.2e1)*_t453 - _t455*_t487 + _t455*_t488 + (0.2835e4 / 0.4e1)*_t455 - 0.3465e4*_t458 + (0.9009e4 / 0.2e1)*_t460 + (0.45045e5 / 0.2e1)*_t461;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t490 = _hc0[9]*_hc1[1];
  const double _t491 = ((_hc0[5]) * (_hc0[5]));
  const double _t492 = _hc1[2]*_t491;
  const double _t493 = _t491*_t89;
  const double _t494 = _hc1[0]*_t493;
  const double _t495 = _t493*_t6;
  const double _t496 = _t493*_t7;
  const double _t497 = _t493*_t8;
  const double _t498 = _t493*_t9;
  const double _t499 = 0.3e1*_t490;
  const double _t500 = _hc1[0]*_t499;
  const double _t501 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t502 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t503 = _t501*_t502;
  const double _t511 = 0.3e1*_t492;
  const double _t512 = _hc1[0]*_t511;
  const double _t516 = 0.00029957513714639292*_hc1[0];
  const double _t518 = 0.3e1*_t493;
  const double _t541 = 0.2e1*_t192;
  const double _t543 = 0.6e1*_t193;
  const double _t556 = 0.2e1*_t218;
  const double _t557 = 0.2e1*_t219;
  const double _t558 = _t390*_t490 + _t390*_t492 - 0.3e1 / 0.2e1*_t490 - 0.3e1 / 0.2e1*_t492 + 0.15e2*_t494;
  const double _t559 = 0.2e1*_t227;
  const double _t560 = 0.2e1*_t230;
  const double _t561 = -_t396*_t490 - _t396*_t492 + _t397*_t490 + _t397*_t492 - 0.15e2 / 0.2e1*_t493 + (0.105e3 / 0.2e1)*_t495;
  const double _t562 = 0.2e1*_t246;
  const double _t564 = -_t401*_t490 - _t401*_t492 + _t402*_t490 + _t402*_t492 + (0.15e2 / 0.8e1)*_t490 + (0.15e2 / 0.8e1)*_t492 - 0.105e3 / 0.2e1*_t494 + (0.315e3 / 0.2e1)*_t496;
  const double _t569 = _t404*_t490 + _t404*_t492 - _t405*_t490 - _t405*_t492 + _t406*_t490 + _t406*_t492 + (0.105e3 / 0.8e1)*_t493 - 0.945e3 / 0.4e1*_t495 + (0.3465e4 / 0.8e1)*_t497;
  const double _t576 = _t408*_t490 + _t408*_t492 - _t409*_t490 - _t409*_t492 + _t410*_t490 + _t410*_t492 - 0.35e2 / 0.16e2*_t490 - 0.35e2 / 0.16e2*_t492 + (0.945e3 / 0.8e1)*_t494 - 0.3465e4 / 0.4e1*_t496 + (0.9009e4 / 0.8e1)*_t498;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t601 = _hc0[1]*_hc0[9];
  const double _t602 = _hc1[2]*_t601;
  const double _t603 = _hc0[1]*_t491;
  const double _t604 = _hc1[3]*_t603;
  const double _t605 = _t601*_t89;
  const double _t606 = _t492*_t72;
  const double _t607 = _hc1[0]*_t605;
  const double _t608 = _t113*_t603;
  const double _t609 = _t492*_t73;
  const double _t610 = _hc1[0]*_t608;
  const double _t611 = _t6*_t605;
  const double _t612 = _t605*_t7;
  const double _t613 = _t605*_t8;
  const double _t614 = _t605*_t9;
  const double _t615 = _t492*_t75;
  const double _t616 = _t492*_t76;
  const double _t617 = _t492*_t77;
  const double _t618 = _t492*_t78;
  const double _t619 = _t6*_t608;
  const double _t620 = _t608*_t7;
  const double _t621 = _t608*_t8;
  const double _t623 = _t379*_t602;
  const double _t625 = 0.3e1*_t605;
  const double _t626 = _hc1[0]*_t364;
  const double _t627 = _t379*_t604;
  const double _t628 = 0.9e1*_t606;
  const double _t634 = 0.2e1*_t364;
  const double _t636 = 0.6e1*_t364;
  const double _t637 = 0.6e1*_t366;
  const double _t638 = _hc1[0]*_t636;
  const double _t639 = 0.2e1*_t391;
  const double _t640 = 0.2e1*_t398;
  const double _t641 = _t390*_t602 + _t390*_t604 - 0.3e1 / 0.2e1*_t602 - 0.3e1 / 0.2e1*_t604 + 0.15e2*_t607 + 0.15e2*_t608 + 0.45e2*_t609;
  const double _t642 = 0.2e1*_t403;
  const double _t643 = 0.2e1*_t407;
  const double _t644 = -_t396*_t602 - _t396*_t604 + _t397*_t602 + _t397*_t604 - 0.15e2 / 0.2e1*_t605 - 0.45e2 / 0.2e1*_t606 + 0.105e3*_t610 + (0.105e3 / 0.2e1)*_t611 + (0.315e3 / 0.2e1)*_t615;
  const double _t645 = 0.2e1*_t411;
  const double _t646 = (0.945e3 / 0.2e1)*_t608;
  const double _t647 = -_t401*_t602 - _t401*_t604 + _t402*_t602 + _t402*_t604 + _t6*_t646 + (0.15e2 / 0.8e1)*_t602 + (0.15e2 / 0.8e1)*_t604 - 0.105e3 / 0.2e1*_t607 - 0.105e3 / 0.2e1*_t608 - 0.315e3 / 0.2e1*_t609 + (0.315e3 / 0.2e1)*_t612 + (0.945e3 / 0.2e1)*_t616;
  const double _t648 = -_hc1[0]*_t646 + _t404*_t602 + _t404*_t604 - _t405*_t602 - _t405*_t604 + _t406*_t602 + _t406*_t604 + (0.105e3 / 0.8e1)*_t605 + (0.315e3 / 0.8e1)*_t606 - 0.945e3 / 0.4e1*_t611 + (0.3465e4 / 0.8e1)*_t613 - 0.2835e4 / 0.4e1*_t615 + (0.10395e5 / 0.8e1)*_t617 + (0.3465e4 / 0.2e1)*_t620;
  const double _t649 = _t408*_t602 + _t408*_t604 - _t409*_t602 - _t409*_t604 + _t410*_t602 + _t410*_t604 - _t446*_t603 - 0.35e2 / 0.16e2*_t602 + (0.945e3 / 0.8e1)*_t607 + (0.945e3 / 0.8e1)*_t608 + (0.2835e4 / 0.8e1)*_t609 - 0.3465e4 / 0.4e1*_t612 + (0.9009e4 / 0.8e1)*_t614 - 0.10395e5 / 0.4e1*_t616 + (0.27027e5 / 0.8e1)*_t618 - 0.10395e5 / 0.4e1*_t619 + (0.45045e5 / 0.8e1)*_t621;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t650 = _hc0[9]*_t86;
  const double _t651 = _hc1[3]*_t650;
  const double _t652 = _t490*_t87;
  const double _t653 = _t491*_t86;
  const double _t654 = _hc1[4]*_t653;
  const double _t655 = _t113*_t650;
  const double _t656 = _t490*_t88;
  const double _t657 = _t151*_t653;
  const double _t658 = _hc1[0]*_t655;
  const double _t659 = _t153*_t653;
  const double _t660 = _t155*_t653;
  const double _t661 = _hc1[0]*_t657;
  const double _t662 = _t490*_t92;
  const double _t663 = _t490*_t93;
  const double _t664 = _t490*_t94;
  const double _t665 = _t490*_t95;
  const double _t666 = _hc1[0]*_t659;
  const double _t667 = _t492*_t90;
  const double _t668 = _t6*_t655;
  const double _t669 = _t655*_t7;
  const double _t670 = _t655*_t8;
  const double _t671 = _t492*_t91;
  const double _t672 = _t6*_t657;
  const double _t673 = _t657*_t7;
  const double _t674 = _t657*_t8;
  const double _t675 = _t657*_t9;
  const double _t676 = _t659*_t7;
  const double _t677 = _t379*_t651;
  const double _t678 = 0.9e1*_t652;
  const double _t679 = _t492*_t97;
  const double _t680 = _t492*_t98;
  const double _t681 = _t492*_t99;
  const double _t682 = _hc1[0]*_t413;
  const double _t683 = _t379*_t654;
  const double _t684 = 0.12e2*_t657;
  const double _t685 = 0.9e1*_t660;
  const double _t686 = 0.2e1*_t413;
  const double _t687 = 0.6e1*_t413;
  const double _t688 = 0.18e2*_t414;
  const double _t689 = _hc1[0]*_t687;
  const double _t690 = 0.2e1*_t433;
  const double _t691 = 0.2e1*_t436;
  const double _t692 = 0.2e1*_t442;
  const double _t693 = _t132*_t660 + _t390*_t651 + _t390*_t654 - 0.3e1 / 0.2e1*_t651 - 0.3e1 / 0.2e1*_t654 + 0.15e2*_t655 + 0.45e2*_t656 + 0.60e2*_t661 + 0.90e2*_t667;
  const double _t694 = 0.2e1*_t445;
  const double _t695 = 0.2e1*_t447;
  const double _t696 = _t134*_t660 - _t396*_t651 - _t396*_t654 + _t397*_t651 + _t397*_t654 - 0.45e2 / 0.2e1*_t652 - 0.30e2*_t657 + 0.105e3*_t658 + 0.105e3*_t659 - 0.45e2 / 0.2e1*_t660 + (0.315e3 / 0.2e1)*_t662 + 0.630e3*_t671 + 0.210e3*_t672;
  const double _t697 = (0.945e3 / 0.2e1)*_t655;
  const double _t698 = 0.2835e4*_t492;
  const double _t699 = -_t136*_t660 + _t137*_t660 - _t401*_t651 - _t401*_t654 + _t402*_t651 + _t402*_t654 + _t6*_t697 + (0.15e2 / 0.8e1)*_t651 + (0.15e2 / 0.8e1)*_t654 - 0.105e3 / 0.2e1*_t655 - 0.315e3 / 0.2e1*_t656 - 0.210e3*_t661 + (0.945e3 / 0.2e1)*_t663 + 0.945e3*_t666 - 0.315e3*_t667 + 0.630e3*_t673 + _t698*_t97;
  const double _t700 = (0.10395e5 / 0.2e1)*_t659;
  const double _t701 = -_hc1[0]*_t697 - _t141*_t660 + _t142*_t660 + _t404*_t651 + _t404*_t654 - _t405*_t651 - _t405*_t654 + _t406*_t651 + _t406*_t654 - _t482*_t653 + _t6*_t700 + (0.315e3 / 0.8e1)*_t652 + (0.105e3 / 0.2e1)*_t657 + (0.315e3 / 0.8e1)*_t660 - 0.2835e4 / 0.4e1*_t662 + (0.10395e5 / 0.8e1)*_t664 + (0.3465e4 / 0.2e1)*_t669 - 0.945e3*_t672 + (0.3465e4 / 0.2e1)*_t674 + 0.10395e5*_t680 - _t698*_t91;
  const double _t702 = -_hc1[0]*_t700 + _t144*_t660 - _t145*_t660 + _t146*_t660 + _t408*_t651 + _t408*_t654 - _t409*_t651 - _t409*_t654 + _t410*_t651 + _t410*_t654 - _t446*_t650 - 0.35e2 / 0.16e2*_t654 + (0.945e3 / 0.8e1)*_t655 + (0.2835e4 / 0.8e1)*_t656 + (0.945e3 / 0.2e1)*_t661 - 0.10395e5 / 0.4e1*_t663 + (0.27027e5 / 0.8e1)*_t665 + (0.2835e4 / 0.4e1)*_t667 - 0.10395e5 / 0.4e1*_t668 + (0.45045e5 / 0.8e1)*_t670 - 0.3465e4*_t673 + (0.9009e4 / 0.2e1)*_t675 + (0.45045e5 / 0.2e1)*_t676 - 0.31185e5 / 0.2e1*_t679 + (0.135135e6 / 0.4e1)*_t681;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t703 = _hc0[5]*_hc0[9];
  const double _t704 = _hc1[2]*_t703;
  const double _t705 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t706 = _hc1[3]*_t705;
  const double _t707 = _hc1[0]*_t704;
  const double _t709 = _t703*_t89;
  const double _t710 = _t111*_t705;
  const double _t711 = _t113*_t705;
  const double _t712 = _t6*_t704;
  const double _t713 = _t7*_t704;
  const double _t714 = _t704*_t8;
  const double _t715 = _t704*_t9;
  const double _t716 = _t10*_t704;
  const double _t717 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t718 = (x * x * x);
  const double _t719 = _t717*_t718;
  const double _t721 = _hc1[0]*_t711;
  const double _t729 = _t6*_t711;
  const double _t730 = _t7*_t711;
  const double _t731 = _t711*_t8;
  const double _t740 = 0.3e1*_t704;
  const double _t751 = 0.00089872541143917876*_hc1[0];
  const double _t753 = 0.9e1*_t707;
  const double _t774 = 0.9e1*_t709;
  const double _t776 = 0.9e1*_t710;
  const double _t791 = 0.00089872541143917876*_t192;
  const double _t792 = _t379*_t706;
  const double _t794 = 3.7388303268008542e-5*_t19;
  const double _t801 = 4.4277757453650125e-5*_t22;
  const double _t805 = 6.0258570621923957e-5*_t22;
  const double _t813 = 6.0735115020492397e-5*_t27;
  const double _t819 = 0.0001164926800631405*_t27;
  const double _t838 = 3.1074739132521542e-5*_t38;
  const double _t844 = 8.0519132954976062e-5*_t38;
  const double _t846 = 0.9e1*_hc1[0];
  const double _t847 = _t490*_t846;
  const double _t857 = 7.3475904797401438e-5*_t44;
  const double _t859 = _t492*_t846;
  const double _t863 = 0.9e1*_t493;
  const double _t876 = _t132*_t709 + _t132*_t710 + _t390*_t706 - 0.9e1 / 0.2e1*_t704 - 0.3e1 / 0.2e1*_t706 + 0.15e2*_t711 + (0.45e2 / 0.2e1)*_t712;
  const double _t879 = 0.3e1*_t558;
  const double _t880 = 0.3e1*_t192;
  const double _t881 = 0.9e1*_t193;
  const double _t883 = 0.3e1*_t561;
  const double _t885 = 0.3e1*_t218;
  const double _t886 = _t134*_t709 + _t134*_t710 - _t396*_t706 + _t397*_t706 - 0.45e2 / 0.2e1*_t707 - 0.45e2 / 0.2e1*_t709 - 0.45e2 / 0.2e1*_t710 + (0.105e3 / 0.2e1)*_t713 + 0.105e3*_t721;
  const double _t887 = 0.3e1*_t219;
  const double _t892 = 0.3e1*_t227;
  const double _t893 = 0.3e1*_t230;
  const double _t905 = 0.3e1*_t564;
  const double _t910 = 0.3e1*_t246;
  const double _t924 = 0.3e1*_t569;
  const double _t926 = (0.945e3 / 0.2e1)*_t711;
  const double _t927 = -_t136*_t709 - _t136*_t710 + _t137*_t709 + _t137*_t710 - _t401*_t706 + _t402*_t706 + _t6*_t926 + (0.45e2 / 0.8e1)*_t704 + (0.15e2 / 0.8e1)*_t706 - 0.105e3 / 0.2e1*_t711 - 0.315e3 / 0.4e1*_t712 + (0.945e3 / 0.8e1)*_t714;
  const double _t947 = 0.3e1*_t576;
  const double _t963 = -_hc1[0]*_t926 - _t141*_t709 - _t141*_t710 + _t142*_t709 + _t142*_t710 + _t404*_t706 - _t405*_t706 + _t406*_t706 + (0.315e3 / 0.8e1)*_t707 + (0.315e3 / 0.8e1)*_t709 + (0.315e3 / 0.8e1)*_t710 - 0.945e3 / 0.4e1*_t713 + (0.2079e4 / 0.8e1)*_t715 + (0.3465e4 / 0.2e1)*_t730;
  const double _t990 = _t144*_t709 + _t144*_t710 - _t145*_t709 - _t145*_t710 + _t146*_t709 + _t146*_t710 + _t408*_t706 - _t409*_t706 + _t410*_t706 - 0.105e3 / 0.16e2*_t704 - 0.35e2 / 0.16e2*_t706 + (0.945e3 / 0.8e1)*_t711 + (0.2835e4 / 0.16e2)*_t712 - 0.10395e5 / 0.16e2*_t714 + (0.9009e4 / 0.16e2)*_t716 - 0.10395e5 / 0.4e1*_t729 + (0.45045e5 / 0.8e1)*_t731;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1124 = _hc0[9]*_t363;
  const double _t1125 = _hc1[3]*_t1124;
  const double _t1126 = _hc0[1]*_t705;
  const double _t1127 = _hc1[4]*_t1126;
  const double _t1128 = _hc1[0]*_t1125;
  const double _t1129 = _t704*_t72;
  const double _t1130 = _t1124*_t113;
  const double _t1131 = _t706*_t72;
  const double _t1132 = _t704*_t73;
  const double _t1133 = _t1126*_t153;
  const double _t1134 = _t1126*_t155;
  const double _t1135 = _hc1[0]*_t1130;
  const double _t1136 = _t1125*_t6;
  const double _t1137 = _t1125*_t7;
  const double _t1138 = _t1125*_t8;
  const double _t1139 = _t1125*_t9;
  const double _t1140 = _t10*_t1125;
  const double _t1141 = _t706*_t73;
  const double _t1142 = _hc1[0]*_t1133;
  const double _t1143 = _t1126*_t166;
  const double _t1144 = _t704*_t75;
  const double _t1145 = _t704*_t76;
  const double _t1146 = _t704*_t77;
  const double _t1147 = _t704*_t78;
  const double _t1148 = _t1130*_t6;
  const double _t1149 = _t1130*_t7;
  const double _t1150 = _t1130*_t8;
  const double _t1151 = _t706*_t75;
  const double _t1152 = _t706*_t76;
  const double _t1153 = _t706*_t77;
  const double _t1154 = _t706*_t78;
  const double _t1155 = _t1133*_t7;
  const double _t1156 = _t72*x;
  const double _t1157 = 0.3e1*_t1125;
  const double _t1158 = _t1125*_t846;
  const double _t1159 = 0.27e2*_t1129;
  const double _t1162 = 0.0002163388210922792*_t73;
  const double _t1163 = _t1127*_t379;
  const double _t1164 = 0.9e1*_t1134;
  const double _t1165 = 0.00089872541143917876*_t364;
  const double _t1166 = 0.12e2*_t1131;
  const double _t1167 = _t81*x;
  const double _t1168 = _t82*x;
  const double _t1169 = 0.3e1*_t602;
  const double _t1170 = _t83*x;
  const double _t1171 = _t602*_t846;
  const double _t1172 = 0.3e1*_t604;
  const double _t1173 = 0.9e1*_t605;
  const double _t1174 = _t84*x;
  const double _t1175 = _t604*_t846;
  const double _t1176 = 0.27e2*_t606;
  const double _t1177 = _t85*x;
  const double _t1178 = 0.3e1*_t364;
  const double _t1179 = _t364*_t846;
  const double _t1180 = 0.9e1*_t366;
  const double _t1181 = -0.9e1 / 0.2e1*_t1125 + _t1127*_t390 - 0.3e1 / 0.2e1*_t1127 + 0.45e2*_t1130 + 0.135e3*_t1132 + _t1134*_t132 + (0.45e2 / 0.2e1)*_t1136 + 0.60e2*_t1141 + 0.90e2*_t1143;
  const double _t1182 = 0.3e1*_t641;
  const double _t1183 = 0.3e1*_t391;
  const double _t1184 = 0.3e1*_t398;
  const double _t1185 = 0.3e1*_t403;
  const double _t1186 = 0.3e1*_t644;
  const double _t1187 = 0.3e1*_t407;
  const double _t1188 = 0.3e1*_t411;
  const double _t1189 = -_t1127*_t396 + _t1127*_t397 - 0.45e2 / 0.2e1*_t1128 - 0.135e3 / 0.2e1*_t1129 - 0.30e2*_t1131 + 0.105e3*_t1133 + _t1134*_t134 - 0.45e2 / 0.2e1*_t1134 + 0.315e3*_t1135 + (0.105e3 / 0.2e1)*_t1137 + _t1143*_t475 + (0.945e3 / 0.2e1)*_t1144 + 0.210e3*_t1151;
  const double _t1190 = 0.3e1*_t647;
  const double _t1191 = 0.3e1*_t648;
  const double _t1192 = (0.2835e4 / 0.2e1)*_t1130;
  const double _t1193 = (0.45e2 / 0.8e1)*_t1125 - _t1127*_t401 + _t1127*_t402 + (0.15e2 / 0.8e1)*_t1127 - 0.315e3 / 0.2e1*_t1130 - 0.945e3 / 0.2e1*_t1132 - _t1134*_t136 + _t1134*_t137 - 0.315e3 / 0.4e1*_t1136 + (0.945e3 / 0.8e1)*_t1138 - 0.210e3*_t1141 + 0.945e3*_t1142 + _t1143*_t480 - 0.315e3*_t1143 + (0.2835e4 / 0.2e1)*_t1145 + 0.630e3*_t1152 + _t1192*_t6;
  const double _t1194 = 0.3e1*_t649;
  const double _t1195 = (0.10395e5 / 0.2e1)*_t1133;
  const double _t1196 = -_hc1[0]*_t1192 - _t1126*_t482 + _t1127*_t404 - _t1127*_t405 + _t1127*_t406 + (0.315e3 / 0.8e1)*_t1128 + (0.945e3 / 0.8e1)*_t1129 + (0.105e3 / 0.2e1)*_t1131 - _t1134*_t141 + _t1134*_t142 + (0.315e3 / 0.8e1)*_t1134 - 0.945e3 / 0.4e1*_t1137 + (0.2079e4 / 0.8e1)*_t1139 - _t1143*_t483 + _t1143*_t485 - 0.8505e4 / 0.4e1*_t1144 + (0.31185e5 / 0.8e1)*_t1146 + (0.10395e5 / 0.2e1)*_t1149 - 0.945e3*_t1151 + (0.3465e4 / 0.2e1)*_t1153 + _t1195*_t6;
  const double _t1197 = -_hc1[0]*_t1195 - 0.105e3 / 0.16e2*_t1125 + _t1127*_t408 - _t1127*_t409 + _t1127*_t410 - 0.35e2 / 0.16e2*_t1127 + (0.2835e4 / 0.8e1)*_t1130 + (0.8505e4 / 0.8e1)*_t1132 + _t1134*_t144 - _t1134*_t145 + _t1134*_t146 + (0.2835e4 / 0.16e2)*_t1136 - 0.10395e5 / 0.16e2*_t1138 + (0.9009e4 / 0.16e2)*_t1140 + (0.945e3 / 0.2e1)*_t1141 - _t1143*_t487 + _t1143*_t488 + (0.2835e4 / 0.4e1)*_t1143 - 0.31185e5 / 0.4e1*_t1145 + (0.81081e5 / 0.8e1)*_t1147 - 0.31185e5 / 0.4e1*_t1148 + (0.135135e6 / 0.8e1)*_t1150 - 0.3465e4*_t1152 + (0.9009e4 / 0.2e1)*_t1154 + (0.45045e5 / 0.2e1)*_t1155;
  const double _t1198 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t1199 = _hc1[4]*_t1198;
  const double _t1200 = ((_hc0[9]) * (_hc0[9]));
  const double _t1201 = _hc1[2]*_t1200;
  const double _t1202 = _hc0[9]*_t491;
  const double _t1203 = _hc1[3]*_t1202;
  const double _t1204 = _t1198*_t151;
  const double _t1205 = _hc1[0]*_t1201;
  const double _t1206 = _t1198*_t153;
  const double _t1207 = _t1198*_t155;
  const double _t1208 = _t1200*_t89;
  const double _t1209 = _hc1[0]*_t1203;
  const double _t1210 = _t490*_t492;
  const double _t1211 = _hc1[0]*_t1204;
  const double _t1212 = _t1*_t717;
  const double _t1214 = _t113*_t1202;
  const double _t1215 = _hc1[0]*_t1206;
  const double _t1216 = _t1198*_t166;
  const double _t1217 = _t1201*_t6;
  const double _t1218 = _t1201*_t7;
  const double _t1219 = _t1201*_t8;
  const double _t1220 = _t1201*_t9;
  const double _t1221 = _t10*_t1201;
  const double _t1222 = _hc1[0]*_t1210;
  const double _t1225 = _t1203*_t6;
  const double _t1226 = _t1203*_t7;
  const double _t1227 = _t1203*_t8;
  const double _t1228 = _t1203*_t9;
  const double _t1229 = _t10*_t1203;
  const double _t1230 = _t1204*_t6;
  const double _t1231 = _t1204*_t7;
  const double _t1232 = _t1204*_t8;
  const double _t1233 = _t1204*_t9;
  const double _t1235 = _t1206*_t7;
  const double _t1238 = _t1210*_t6;
  const double _t1239 = _t1210*_t7;
  const double _t1240 = _t1210*_t8;
  const double _t1241 = _t1210*_t9;
  const double _t1242 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t1243 = (x * x * x * x);
  const double _t1244 = _t1242*_t1243*_t2;
  const double _t1254 = 0.3e1*_t1201;
  const double _t1263 = 0.003594901645756715*_t192;
  const double _t1264 = 0.6e1*_t1203;
  const double _t1265 = _t1199*_t379;
  const double _t1266 = 0.12e2*_t1204;
  const double _t1267 = 0.9e1*_t1205;
  const double _t1279 = 0.00086535528436911678*_t193;
  const double _t1280 = 0.9e1*_t1207;
  const double _t1281 = 0.9e1*_t1208;
  const double _t1282 = 0.18e2*_t1209;
  const double _t1283 = 0.54e2*_t1210;
  const double _t1316 = 0.00024103428248769583*_t218;
  const double _t1317 = 0.000465970720252562*_t219;
  const double _t1318 = 0.12e2*_t704;
  const double _t1319 = 0.4e1*_t706;
  const double _t1320 = 0.36e2*_t707;
  const double _t1321 = 0.00029741707623785325*_t227;
  const double _t1322 = 0.36e2*_t709;
  const double _t1323 = 0.12e2*_t706;
  const double _t1324 = 0.36e2*_t710;
  const double _t1325 = 0.00032207653181990425*_t230;
  const double _t1326 = _hc1[0]*_t1323;
  const double _t1327 = 0.00029390361918960575*_t246;
  const double _t1328 = 0.00012051714124384791*_t558;
  const double _t1329 = 0.000232985360126281*_t561;
  const double _t1330 = 0.6e1*_t490;
  const double _t1331 = 0.18e2*_hc1[0];
  const double _t1332 = _t1331*_t490;
  const double _t1333 = 0.6e1*_t492;
  const double _t1334 = _t1331*_t492;
  const double _t1335 = 0.18e2*_t493;
  const double _t1336 = 0.00014870853811892663*_t564;
  const double _t1337 = 0.4e1*_t876;
  const double _t1338 = 0.4e1*_t192;
  const double _t1339 = 0.12e2*_t193;
  const double _t1340 = 0.00016103826590995212*_t569;
  const double _t1341 = 0.4e1*_t218;
  const double _t1342 = 0.4e1*_t219;
  const double _t1343 = 0.4e1*_t227;
  const double _t1344 = 0.4e1*_t230;
  const double _t1345 = 0.4e1*_t886;
  const double _t1346 = 0.6e1*_t558;
  const double _t1347 = 0.00014695180959480288*_t576;
  const double _t1348 = _t1199*_t390 - 0.3e1 / 0.2e1*_t1199 - 0.9e1 / 0.2e1*_t1201 - 0.9e1*_t1203 + _t1207*_t132 + _t1208*_t132 + 0.60e2*_t1211 + 0.90e2*_t1214 + 0.90e2*_t1216 + (0.45e2 / 0.2e1)*_t1217 + 0.270e3*_t1222 + 0.45e2*_t1225;
  const double _t1349 = 0.4e1*_t246;
  const double _t1350 = 0.6e1*_t561;
  const double _t1351 = 0.4e1*_t927;
  const double _t1352 = 0.6e1*_t564;
  const double _t1353 = 0.6e1*_t569;
  const double _t1354 = 0.4e1*_t963;
  const double _t1355 = 0.6e1*_t576;
  const double _t1356 = -_t1199*_t396 + _t1199*_t397 - _t1203*_t132 - 0.30e2*_t1204 - 0.45e2 / 0.2e1*_t1205 + 0.105e3*_t1206 + _t1207*_t134 - 0.45e2 / 0.2e1*_t1207 + _t1208*_t134 - 0.45e2 / 0.2e1*_t1208 - 0.135e3*_t1210 + _t1214*_t475 + _t1216*_t475 + (0.105e3 / 0.2e1)*_t1218 + 0.105e3*_t1226 + 0.210e3*_t1230 + 0.945e3*_t1238;
  const double _t1357 = 0.4e1*_t990;
  const double _t1358 = -_t1199*_t401 + _t1199*_t402 + (0.15e2 / 0.8e1)*_t1199 + (0.45e2 / 0.8e1)*_t1201 - _t1203*_t134 + (0.45e2 / 0.4e1)*_t1203 - _t1207*_t136 + _t1207*_t137 - _t1208*_t136 + _t1208*_t137 - 0.210e3*_t1211 + _t1214*_t480 - 0.315e3*_t1214 + 0.945e3*_t1215 + _t1216*_t480 - 0.315e3*_t1216 - 0.315e3 / 0.4e1*_t1217 + (0.945e3 / 0.8e1)*_t1219 - 0.945e3*_t1222 + (0.945e3 / 0.4e1)*_t1227 + 0.630e3*_t1231 + 0.2835e4*_t1239;
  const double _t1359 = (0.10395e5 / 0.2e1)*_t1206;
  const double _t1360 = _t1199*_t404 - _t1199*_t405 + _t1199*_t406 - _t1203*_t137 + (0.105e3 / 0.2e1)*_t1204 + (0.315e3 / 0.8e1)*_t1205 - 0.945e3 / 0.2e1*_t1206 - _t1207*_t141 + _t1207*_t142 + (0.315e3 / 0.8e1)*_t1207 - _t1208*_t141 + _t1208*_t142 + (0.315e3 / 0.8e1)*_t1208 + (0.315e3 / 0.4e1)*_t1209 + (0.945e3 / 0.4e1)*_t1210 - _t1214*_t483 + _t1214*_t485 - _t1216*_t483 + _t1216*_t485 - 0.945e3 / 0.4e1*_t1218 + (0.2079e4 / 0.8e1)*_t1220 + (0.2079e4 / 0.4e1)*_t1228 - 0.945e3*_t1230 + (0.3465e4 / 0.2e1)*_t1232 - 0.8505e4 / 0.2e1*_t1238 + (0.31185e5 / 0.4e1)*_t1240 + _t1359*_t6;
  const double _t1361 = -_hc1[0]*_t1359 + _t1199*_t408 - _t1199*_t409 + _t1199*_t410 - 0.35e2 / 0.16e2*_t1199 - 0.105e3 / 0.16e2*_t1201 - _t1203*_t142 - 0.105e3 / 0.8e1*_t1203 + _t1207*_t144 - _t1207*_t145 + _t1207*_t146 + _t1208*_t144 - _t1208*_t145 + _t1208*_t146 + (0.945e3 / 0.2e1)*_t1211 - _t1214*_t487 + _t1214*_t488 + (0.2835e4 / 0.4e1)*_t1214 - _t1216*_t487 + _t1216*_t488 + (0.2835e4 / 0.4e1)*_t1216 + (0.2835e4 / 0.16e2)*_t1217 - 0.10395e5 / 0.16e2*_t1219 + (0.9009e4 / 0.16e2)*_t1221 + (0.8505e4 / 0.4e1)*_t1222 + (0.2835e4 / 0.8e1)*_t1225 + (0.9009e4 / 0.8e1)*_t1229 - 0.3465e4*_t1231 + (0.9009e4 / 0.2e1)*_t1233 + (0.45045e5 / 0.2e1)*_t1235 - 0.31185e5 / 0.2e1*_t1239 + (0.81081e5 / 0.4e1)*_t1241;
#endif
  double _hc2[5];
  mbeef_xi(p, (0.1e1 / 0.24e2)*_t1*_t4, _hc2);
  const double _t5 = 0.1179363564823021*_hc2[0];
  const double _t12 = ((_hc2[0]) * (_hc2[0]));
  const double _t13 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t14 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t15 = pow(_hc2[0], 0.5e1);
  const double _t16 = pow(_hc2[0], 0.6e1);
  const double _t17 = pow(_hc2[0], 0.7e1);
  const double _t18 = 0.00718980329151343 - 0.02156940987454029*_t12;
  const double _t20 = _hc2[0]*_t19;
  const double _t21 = 0.01545857144139162*_hc2[0] - 0.0257642857356527*_t13;
  const double _t23 = 0.002125332357775206*_hc2[0];
  const double _t24 = -0.063120565750733737*_t12 + 0.073640660042522694*_t14 + 0.0063120565750733737;
  const double _t25 = 0.00057690352291274451 - 0.0017307105687382335*_t12;
  const double _t26 = -0.0004832500092613275*_hc2[0] + 0.002255166709886195*_t13 - 0.0020296500388975755*_t15;
  const double _t28 = 0.002915285520983635*_hc2[0];
  const double _t29 = 0.00048206856497539165 - 0.0014462056949261749*_t12;
  const double _t30 = 0.0010635445219816866*_hc2[0] - 0.001772574203302811*_t13;
  const double _t32 = 0.002007295399058147*_hc2[0];
  const double _t33 = 0.015320922596759935*_t12 - 0.045962767790279806*_t14 + 0.033706029712871857*_t16 - 0.00072956774270285405;
  const double _t34 = -0.0055691792569815646*_hc2[0] + 0.0092819654283026075*_t13;
  const double _t35 = -0.00051385823829655126*_t12 + 0.00059950127801264313*_t14 + 5.1385823829655126e-5;
  const double _t36 = -0.00083955746845782459*_hc2[0] + 0.0075560172161204213*_t13 - 0.016623237875464927*_t15 + 0.010290575827668764*_t17;
  const double _t37 = 0.000931941440505124 - 0.002795824321515372*_t12;
  const double _t39 = 0.001491587478361034*_hc2[0];
  const double _t40 = 0.012507841123248501*_hc2[0] - 0.058369925241826335*_t13 + 0.052532932717643702*_t15;
  const double _t41 = -0.004809269447890365*_t12 + 0.0056108143558720925*_t14 + 0.0004809269447890365;
  const double _t42 = 0.0005948341524757065 - 0.0017845024574271195*_t12;
  const double _t43 = 0.0037424258258211975*_hc2[0] - 0.0062373763763686625*_t13;
  const double _t45 = 0.001940164714223896*_hc2[0];
  const double _t46 = 0.00042429115992572775*_hc2[0] - 0.0019800254129867295*_t13 + 0.0017820228716880566*_t15;
  const double _t47 = -0.036081366051713095*_t12 + 0.10824409815513929*_t14 - 0.079379005313768809*_t16 + 0.0017181602881768141;
  const double _t48 = -0.00025093588620949455*_hc2[0] + 0.00041822647701582425*_t13;
  const double _t49 = -0.0015704354653915894*_t12 + 0.0018321747096235209*_t14 + 0.00015704354653915894;
  const double _t50 = 0.00064415306363980849 - 0.0019324591909194255*_t12;
  const double _t51 = -0.0031092928646582272*_hc2[0] + 0.027983635781924044*_t13 - 0.061563998720232898*_t15 + 0.038111046826810841*_t17;
  const double _t52 = -0.042722346728812577*_t12 + 0.12816704018643773*_t14 - 0.093989162803387668*_t16 + 0.0020343974632767893;
  const double _t53 = -0.0018937148691491756*_hc2[0] + 0.0088373360560294861*_t13 - 0.0079536024504265376*_t15;
  const double _t54 = 0.0010207381878334643*_t12 - 0.0011908612191390416*_t14 - 0.00010207381878334642;
  const double _t55 = 0.0005878072383792115 - 0.0017634217151376345*_t12;
  const double _t56 = 0.00090877452512640869*_hc2[0] - 0.0015146242085440145*_t13;
  const double _t57 = -0.027197797458202416*_hc2[0] + 0.24478017712382174*_t13 - 0.53851638967240784*_t15 + 0.3333672888448239*_t17;
  const double _t58 = -0.001100609340742608*_hc2[0] + 0.0051361769234655039*_t13 - 0.0046225592311189536*_t15;
  const double _t59 = -0.0006468617638864578*_hc2[0] + 0.001078102939810763*_t13;
  const double _t60 = 0.002776111012670955*_t12 - 0.0083283330380128653*_t14 + 0.0061074442278761012*_t16 - 0.00013219576250814072;
  const double _t61 = -0.0010410225900262144*_t12 + 0.0012145263550305834*_t14 + 0.00010410225900262144;
  const double _t62 = -0.0053758379467980687*_hc2[0] + 0.048382541521182618*_t13 - 0.10644159134660176*_t15 + 0.06589241369075347*_t17;
  const double _t63 = 0.0074581882271825577*_t12 - 0.022374564681547673*_t14 + 0.016408014099801627*_t16 - 0.00035515182034202656;
  const double _t64 = -1.2048536779195099e-5*_t12 + 1.4056626242394282e-5*_t14 + 1.2048536779195099e-6;
  const double _t65 = -0.0030424151080372988*_hc2[0] + 0.014197937170840728*_t13 - 0.012778143453756655*_t15;
  const double _t66 = -0.0033304122678727513*_hc2[0] + 0.029973710410854761*_t13 - 0.065942162903880476*_t15 + 0.040821338940497437*_t17;
  const double _t67 = -0.00041301744451222444*_hc2[0] + 0.0019274147410570474*_t13 - 0.0017346732669513426*_t15;
  const double _t68 = 0.0027961883328759444*_t12 - 0.008388564998627833*_t14 + 0.0061516143323270776*_t16 - 0.00013315182537504497;
  const double _t69 = 0.00080555112585126725*_hc2[0] - 0.0072499601326614053*_t13 + 0.015949912291855091*_t15 - 0.0098737552282912471*_t17;
  const double _t70 = 0.0024984478281990229*_t12 - 0.0074953434845970685*_t14 + 0.0054965852220378502*_t16 - 0.00011897370610471538;
  const double _t71 = 0.00080839145657850015*_hc2[0] - 0.0072755231092065014*_t13 + 0.016006150840254303*_t15 - 0.0099085695677764733*_t17;
#ifndef XC_DONT_COMPILE_VXC
  const double _t74 = 0.00538391567059323*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = 0.01615174701177969*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = 0.02153566268237292*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t199 = _hc2[1]*_t4;
  const double _t200 = 0.01346592172626102*_t199;
  const double _t201 = 0.0098280297068585084*_t199;
  const double _t202 = _hc1[0]*_t201;
  const double _t203 = _hc2[0]*_t199;
  const double _t204 = 0.061837812252031542*_t203;
  const double _t206 = 0.003594901645756715*_t203;
  const double _t207 = _hc1[0]*_t206;
  const double _t208 = _t12*_t199;
  const double _t209 = 0.0018542200467590478*_t208;
  const double _t210 = _t13*_t199;
  const double _t211 = 0.00034901776463758322*_t210;
  const double _t212 = _t14*_t199;
  const double _t213 = 0.0066198264244821564*_t212;
  const double _t214 = _t15*_t199;
  const double _t215 = 0.011209611499474932*_t214;
  const double _t216 = _t16*_t199;
  const double _t217 = 0.0091480796750543041*_t216;
  const double _t220 = 0.00014955321307203417*_t19*_t199;
  const double _t221 = _t199*x;
  const double _t222 = 0.00028845176145637226*_t20;
  const double _t223 = 0.0001771110298146005*_t199;
  const double _t224 = _t22*_t223;
  const double _t225 = 0.00024103428248769583*_t203;
  const double _t226 = _t22*_t225;
  const double _t228 = 0.00024294046008196959*_t199;
  const double _t229 = _t228*_t27;
  const double _t231 = 0.000465970720252562*_t203;
  const double _t232 = _t231*_t27;
  const double _t233 = 0.00016727461658817892*_t199;
  const double _t234 = _t233*_t31;
  const double _t235 = 0.00029741707623785325*_t203;
  const double _t236 = _t235*_t31;
  const double _t237 = 0.006441071433913175*_t208;
  const double _t238 = 0.001288214286782635*_hc2[1]*_t2*_t3*x - _t237*x;
  const double _t239 = 0.010520094291788956*_t203;
  const double _t240 = 0.024546886680840898*_t210;
  const double _t241 = -_t239*x + _t240*x;
  const double _t242 = 0.00012429895653008617*_t199;
  const double _t243 = _t242*_t38;
  const double _t244 = 0.00032207653181990425*_t203;
  const double _t245 = _t244*_t38;
  const double _t247 = 0.00016168039285199134*_t199;
  const double _t248 = _t247*_t44;
  const double _t249 = 0.00029390361918960575*_t203;
  const double _t250 = _t249*_t44;
  const double _t251 = 0.00044314355082570275*_t208;
  const double _t252 = 8.862871016514055e-5*_hc2[1]*_t2*_t3*x - _t251*x;
  const double _t253 = 8.5643039716091877e-5*_t203;
  const double _t254 = 0.00019983375933754771*_t210;
  const double _t255 = -_t253*x + _t254*x;
  const double _t256 = 0.00046409827141513038*_t199;
  const double _t257 = 0.0023204913570756519*_t208;
  const double _t258 = -_t256*x + _t257*x;
  const double _t259 = 0.00080154490798172751*_t203;
  const double _t260 = 0.0018702714519573642*_t210;
  const double _t261 = -_t259*x + _t260*x;
  const double _t262 = 0.0015593440940921656*_t208;
  const double _t263 = 0.00031186881881843313*_hc2[1]*_t2*_t3*x - _t262*x;
  const double _t264 = 0.00026173924423193156*_t203;
  const double _t265 = 0.00061072490320784032*_t210;
  const double _t266 = -_t264*x + _t265*x;
  const double _t267 = 4.0270834105110625e-5*_t199;
  const double _t268 = 0.00084568751620732313*_t212;
  const double _t269 = 0.00056379167747154876*_hc2[1]*_t12*_t2*_t3*x - _t267*x - _t268*x;
  const double _t270 = 2.0911323850791213e-5*_t199;
  const double _t271 = 0.00010455661925395606*_t208;
  const double _t272 = -_t270*x + _t271*x;
  const double _t273 = 0.0025534870994599892*_t203;
  const double _t274 = 0.015320922596759935*_t210;
  const double _t275 = 0.016853014856435929*_t214;
  const double _t276 = _t273*x - _t274*x + _t275*x;
  const double _t277 = 0.00039695373971301388*_t210;
  const double _t278 = 0.00017012303130557738*_hc2[0]*_hc2[1]*_t2*_t3*x - _t277*x;
  const double _t279 = 0.00037865605213600363*_t208;
  const double _t280 = 7.5731210427200725e-5*_hc2[1]*_t2*_t3*x - _t279*x;
  const double _t281 = 0.00017350376500436906*_t203;
  const double _t282 = 0.00040484211834352782*_t210;
  const double _t283 = -_t281*x + _t282*x;
  const double _t284 = 5.3905146990538151e-5*_t199;
  const double _t285 = 0.00026952573495269075*_t208;
  const double _t286 = -_t284*x + _t285*x;
  const double _t287 = 0.0010423200936040417*_t199;
  const double _t288 = 0.014592481310456584*_t208;
  const double _t289 = 0.021888721965684876*_t212;
  const double _t290 = _t287*x - _t288*x + _t289*x;
  const double _t291 = 2.0080894631991832e-6*_t203;
  const double _t292 = 4.685542080798094e-6*_t210;
  const double _t293 = -_t291*x + _t292*x;
  const double _t294 = 0.0060135610086188492*_t203;
  const double _t295 = 0.039689502656884404*_t214;
  const double _t296 = 0.036081366051713096*_hc2[1]*_t13*_t2*_t3*x - _t294*x - _t295*x;
  const double _t297 = 3.5357596660477313e-5*_t199;
  const double _t298 = 0.00049500635324668238*_t208;
  const double _t299 = 0.00074250952987002357*_t212;
  const double _t300 = _t297*x - _t298*x + _t299*x;
  const double _t301 = 0.0071203911214687628*_t203;
  const double _t302 = 0.046994581401693834*_t214;
  const double _t303 = 0.042722346728812577*_hc2[1]*_t13*_t2*_t3*x - _t301*x - _t302*x;
  const double _t304 = 0.00015780957242909797*_t199;
  const double _t305 = 0.0033140010210110573*_t212;
  const double _t306 = 0.0022093340140073715*_hc2[1]*_t12*_t2*_t3*x - _t304*x - _t305*x;
  const double _t307 = 0.00046268516877849251*_t203;
  const double _t308 = 0.0027761110126709551*_t210;
  const double _t309 = 0.0030537221139380506*_t214;
  const double _t310 = _t307*x - _t308*x + _t309*x;
  const double _t311 = 6.9963122371485382e-5*_t199;
  const double _t312 = 0.0018890043040301053*_t208;
  const double _t313 = 0.0069263491147770529*_t212;
  const double _t314 = 0.0060028358994734457*_t216;
  const double _t315 = -_t311*x + _t312*x - _t313*x + _t314*x;
  const double _t316 = 9.1717445061884e-5*_t199;
  const double _t317 = 0.001926066346299564*_t212;
  const double _t318 = 0.001284044230866376*_hc2[1]*_t12*_t2*_t3*x - _t316*x - _t317*x;
  const double _t319 = 0.001243031371197093*_t203;
  const double _t320 = 0.0074581882271825578*_t210;
  const double _t321 = 0.0082040070499008134*_t214;
  const double _t322 = _t319*x - _t320*x + _t321*x;
  const double _t323 = 0.00025353459233644156*_t199;
  const double _t324 = 0.0053242264390652728*_t212;
  const double _t325 = 0.0035494842927101819*_hc2[1]*_t12*_t2*_t3*x - _t323*x - _t324*x;
  const double _t326 = 0.0004660313888126574*_t203;
  const double _t327 = 0.0027961883328759444*_t210;
  const double _t328 = 0.0030758071661635388*_t214;
  const double _t329 = _t326*x - _t327*x + _t328*x;
  const double _t330 = 3.4418120376018704e-5*_t199;
  const double _t331 = 0.00072278052789639277*_t212;
  const double _t332 = 0.00048185368526426185*_hc2[1]*_t12*_t2*_t3*x - _t330*x - _t331*x;
  const double _t333 = 0.00025910773872151893*_t199;
  const double _t334 = 0.0069959089454810111*_t208;
  const double _t335 = 0.025651666133430374*_t212;
  const double _t336 = 0.022231443982306324*_t216;
  const double _t337 = -_t333*x + _t334*x - _t335*x + _t336*x;
  const double _t338 = 0.00041640797136650381*_t203;
  const double _t339 = 0.0024984478281990229*_t210;
  const double _t340 = 0.0027482926110189251*_t214;
  const double _t341 = _t338*x - _t339*x + _t340*x;
  const double _t342 = 0.002266483121516868*_t199;
  const double _t343 = 0.061195044280955436*_t208;
  const double _t344 = 0.22438182903016993*_t212;
  const double _t345 = 0.19446425182614727*_t216;
  const double _t346 = -_t342*x + _t343*x - _t344*x + _t345*x;
  const double _t347 = 0.00044798649556650573*_t199;
  const double _t348 = 0.012095635380295655*_t208;
  const double _t349 = 0.044350663061084066*_t212;
  const double _t350 = 0.038437241319606191*_t216;
  const double _t351 = -_t347*x + _t348*x - _t349*x + _t350*x;
  const double _t352 = 0.00027753435565606261*_t199;
  const double _t353 = 0.0074934276027136904*_t208;
  const double _t354 = 0.027475901209950198*_t212;
  const double _t355 = 0.023812447715290172*_t216;
  const double _t356 = -_t352*x + _t353*x - _t354*x + _t355*x;
  const double _t357 = 0.0018124900331653513*_t208;
  const double _t358 = 0.0057596905498365608*_t216;
  const double _t359 = 0.0066457967882729548*_hc2[1]*_t14*_t2*_t3*x + 6.7129260487605604e-5*_hc2[1]*_t2*_t3*x - _t357*x - _t358*x;
  const double _t360 = 0.0018188807773016253*_t208;
  const double _t361 = 0.0057799989145362761*_t216;
  const double _t362 = 0.0066692295167726263*_hc2[1]*_t14*_t2*_t3*x + 6.7365954714875014e-5*_hc2[1]*_t2*_t3*x - _t360*x - _t361*x;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t367 = _hc1[0]*_t74;
  const double _t378 = _t201*_t72;
  const double _t381 = 0.0004486596392161025*_t221;
  const double _t382 = _t206*_t72;
  const double _t384 = _t203*x;
  const double _t385 = 0.00086535528436911678*_t384;
  const double _t386 = _t223*_t81;
  const double _t387 = _t228*_t82;
  const double _t388 = _t225*_t81;
  const double _t389 = _t231*_t82;
  const double _t392 = _t233*_t83;
  const double _t393 = _t242*_t84;
  const double _t394 = _t235*_t83;
  const double _t395 = _t244*_t84;
  const double _t399 = _t247*_t85;
  const double _t400 = _t249*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t425 = _t201*_t87;
  const double _t428 = _t206*_t87;
  const double _t431 = _t103*_t223;
  const double _t432 = _t103*_t225;
  const double _t434 = _t104*_t228;
  const double _t435 = _t104*_t231;
  const double _t437 = _t105*_t233;
  const double _t438 = _t105*_t235;
  const double _t439 = _t106*_t242;
  const double _t440 = _t106*_t244;
  const double _t443 = _t107*_t247;
  const double _t444 = _t107*_t249;
  const double _t468 = 0.0013459789176483075*_t221;
  const double _t470 = 0.0025960658531073503*_t384;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t504 = _hc2[2]*_t503;
  const double _t505 = _t1*_t504;
  const double _t506 = 0.019656059413717017*_t221;
  const double _t507 = 0.00081900247557154237*_t505;
  const double _t508 = _hc2[0]*_t505;
  const double _t509 = 0.000897319278432205*_t221;
  const double _t510 = 0.00718980329151343*_t384;
  const double _t513 = ((_hc2[1]) * (_hc2[1]));
  const double _t514 = _t503*_t513;
  const double _t515 = _t1*_t514;
  const double _t517 = 0.0017307105687382336*_t384;
  const double _t519 = _hc2[0]*_t515;
  const double _t520 = _t12*_t505;
  const double _t521 = _t13*_t505;
  const double _t522 = _t14*_t505;
  const double _t523 = _t15*_t505;
  const double _t524 = _t16*_t505;
  const double _t525 = _t12*_t515;
  const double _t526 = _t13*_t515;
  const double _t527 = _t14*_t515;
  const double _t528 = _t15*_t515;
  const double _t529 = 1.4759252484550042e-5*_t505;
  const double _t530 = 0.000354222059629201*_t221;
  const double _t531 = 2.0086190207307986e-5*_t508;
  const double _t532 = 0.00048588092016393917*_t221;
  const double _t533 = 2.0086190207307986e-5*_t515;
  const double _t534 = 0.00048206856497539165*_t384;
  const double _t535 = 2.0245038340164132e-5*_t505;
  const double _t536 = 0.000931941440505124*_t384;
  const double _t537 = 3.8830893354380167e-5*_t508;
  const double _t538 = 3.8830893354380167e-5*_t515;
  const double _t539 = 1.3939551382348243e-5*_t505;
  const double _t540 = 2.4784756353154438e-5*_t508;
  const double _t542 = 2.4784756353154438e-5*_t515;
  const double _t544 = 0.00033454923317635784*_t221;
  const double _t545 = 1.0358246377507181e-5*_t505;
  const double _t546 = 0.00024859791306017234*_t221;
  const double _t547 = 0.0005948341524757065*_t384;
  const double _t548 = 2.6839710984992021e-5*_t508;
  const double _t549 = 2.6839710984992021e-5*_t515;
  const double _t550 = 1.3473366070999278e-5*_t505;
  const double _t551 = 0.00064415306363980849*_t384;
  const double _t552 = 2.4491968265800479e-5*_t508;
  const double _t553 = 2.4491968265800479e-5*_t515;
  const double _t554 = 0.00032336078570398267*_t221;
  const double _t555 = 0.0005878072383792115*_t384;
  const double _t563 = 0.001288214286782635*_hc2[1]*_t2*_t3 + 0.00010735119056521958*_hc2[2]*_t1*_t501*_t502 - _t237 - 0.0010735119056521958*_t519 - 0.00053675595282609792*_t520;
  const double _t565 = 8.862871016514055e-5*_hc2[1]*_t2*_t3 + 7.3857258470950459e-6*_hc2[2]*_t1*_t501*_t502 - _t251 - 7.385725847095046e-5*_t519 - 3.692862923547523e-5*_t520;
  const double _t566 = -_t256 + _t257 - 3.8674855951260865e-5*_t505 + 0.00038674855951260865*_t519 + 0.00019337427975630432*_t520;
  const double _t567 = 0.00031186881881843313*_hc2[1]*_t2*_t3 + 2.5989068234869428e-5*_hc2[2]*_t1*_t501*_t502 - _t262 - 0.00025989068234869427*_t519 - 0.00012994534117434714*_t520;
  const double _t568 = -_t270 + _t271 - 1.7426103208992677e-6*_t505 + 1.7426103208992677e-5*_t519 + 8.7130516044963387e-6*_t520;
  const double _t570 = 7.5731210427200725e-5*_hc2[1]*_t2*_t3 + 6.3109342022667271e-6*_hc2[2]*_t1*_t501*_t502 - _t279 - 6.3109342022667271e-5*_t519 - 3.1554671011333636e-5*_t520;
  const double _t571 = -_t239 + _t240 - 0.00087667452431574637*_t508 - 0.00087667452431574637*_t515 + 0.0020455738900700748*_t521 + 0.0061367216702102245*_t525;
  const double _t572 = -_t284 + _t285 - 4.4920955825448459e-6*_t505 + 4.4920955825448459e-5*_t519 + 2.246047791272423e-5*_t520;
  const double _t573 = -_t253 + _t254 - 7.1369199763409898e-6*_t508 - 7.1369199763409898e-6*_t515 + 1.6652813278128976e-5*_t521 + 4.9958439834386928e-5*_t525;
  const double _t574 = -_t259 + _t260 - 6.6795408998477293e-5*_t508 - 6.6795408998477293e-5*_t515 + 0.00015585595432978035*_t521 + 0.00046756786298934104*_t525;
  const double _t575 = -_t264 + _t265 - 2.1811603685994297e-5*_t508 - 2.1811603685994297e-5*_t515 + 5.0893741933986694e-5*_t521 + 0.00015268122580196008*_t525;
  const double _t577 = 0.00017012303130557738*_hc2[0]*_hc2[1]*_t2*_t3 + 1.4176919275464781e-5*_hc2[0]*_hc2[2]*_t1*_t501*_t502 + 1.4176919275464781e-5*_t1*_t501*_t502*_t513 - _t277 - 3.3079478309417824e-5*_t521 - 9.9238434928253471e-5*_t525;
  const double _t578 = -_t281 + _t282 - 1.4458647083697422e-5*_t508 - 1.4458647083697422e-5*_t515 + 3.3736843195293985e-5*_t521 + 0.00010121052958588195*_t525;
  const double _t579 = -_t291 + _t292 - 1.6734078859993193e-7*_t508 - 1.6734078859993193e-7*_t515 + 3.9046184006650783e-7*_t521 + 1.1713855201995235e-6*_t525;
  const double _t580 = 9.3965279578591461e-5*_hc2[0]*_t1*_t501*_t502*_t513 + 0.00056379167747154876*_hc2[1]*_t12*_t2*_t3 + 4.6982639789295731e-5*_hc2[2]*_t1*_t12*_t501*_t502 - _t267 - _t268 - 3.3559028420925521e-6*_t505 - 7.0473959683943595e-5*_t522 - 0.00028189583873577438*_t526;
  const double _t581 = _t287 - _t288 + _t289 + 8.6860007800336811e-5*_t505 - 0.0024320802184094307*_t519 - 0.0012160401092047153*_t520 + 0.001824060163807073*_t522 + 0.0072962406552282919*_t526;
  const double _t582 = _t297 - _t298 + _t299 + 2.9464663883731094e-6*_t505 - 8.2501058874447064e-5*_t519 - 4.1250529437223532e-5*_t520 + 6.1875794155835297e-5*_t522 + 0.00024750317662334119*_t526;
  const double _t583 = 0.00036822233566789525*_hc2[0]*_t1*_t501*_t502*_t513 + 0.0022093340140073715*_hc2[1]*_t12*_t2*_t3 + 0.00018411116783394763*_hc2[2]*_t1*_t12*_t501*_t502 - _t304 - _t305 - 1.3150797702424831e-5*_t505 - 0.00027616675175092145*_t522 - 0.0011046670070036858*_t526;
  const double _t584 = 0.00021400737181106266*_hc2[0]*_t1*_t501*_t502*_t513 + 0.001284044230866376*_hc2[1]*_t12*_t2*_t3 + 0.00010700368590553133*_hc2[2]*_t1*_t12*_t501*_t502 - _t316 - _t317 - 7.6431204218236667e-6*_t505 - 0.000160505528858297*_t522 - 0.00064202211543318799*_t526;
  const double _t585 = 0.00059158071545169699*_hc2[0]*_t1*_t501*_t502*_t513 + 0.0035494842927101819*_hc2[1]*_t12*_t2*_t3 + 0.00029579035772584849*_hc2[2]*_t1*_t12*_t501*_t502 - _t323 - _t324 - 2.1127882694703464e-5*_t505 - 0.00044368553658877273*_t522 - 0.0017747421463550909*_t526;
  const double _t586 = _t273 - _t274 + _t275 + 0.00021279059162166577*_t508 + 0.00021279059162166577*_t515 - 0.0012767435497299946*_t521 + 0.0014044179047029941*_t523 - 0.0038302306491899838*_t525 + 0.0070220895235149702*_t527;
  const double _t587 = 8.0308947544043643e-5*_hc2[0]*_t1*_t501*_t502*_t513 + 0.00048185368526426185*_hc2[1]*_t12*_t2*_t3 + 4.0154473772021821e-5*_hc2[2]*_t1*_t12*_t501*_t502 - _t330 - _t331 - 2.8681766980015586e-6*_t505 - 6.0231710658032731e-5*_t522 - 0.00024092684263213092*_t526;
  const double _t588 = 0.036081366051713096*_hc2[1]*_t13*_t2*_t3 + 0.0030067805043094246*_hc2[2]*_t1*_t13*_t501*_t502 + 0.0090203415129282739*_t1*_t12*_t501*_t502*_t513 - _t294 - _t295 - 0.00050113008405157077*_t508 - 0.00050113008405157077*_t515 - 0.003307458554740367*_t523 - 0.016537292773701835*_t527;
  const double _t589 = 0.042722346728812577*_hc2[1]*_t13*_t2*_t3 + 0.0035601955607343814*_hc2[2]*_t1*_t13*_t501*_t502 + 0.010680586682203144*_t1*_t12*_t501*_t502*_t513 - _t301 - _t302 - 0.00059336592678906357*_t508 - 0.00059336592678906357*_t515 - 0.0039162151168078195*_t523 - 0.019581075584039097*_t527;
  const double _t590 = _t307 - _t308 + _t309 + 3.8557097398207709e-5*_t508 + 3.8557097398207709e-5*_t515 - 0.00023134258438924626*_t521 + 0.00025447684282817088*_t523 - 0.00069402775316773878*_t525 + 0.0012723842141408544*_t527;
  const double _t591 = _t319 - _t320 + _t321 + 0.00010358594759975775*_t508 + 0.00010358594759975775*_t515 - 0.0006215156855985465*_t521 + 0.00068366725415840112*_t523 - 0.0018645470567956395*_t525 + 0.0034183362707920056*_t527;
  const double _t592 = _t326 - _t327 + _t328 + 3.8835949067721451e-5*_t508 + 3.8835949067721451e-5*_t515 - 0.0002330156944063287*_t521 + 0.00025631726384696156*_t523 - 0.0006990470832189861*_t525 + 0.0012815863192348078*_t527;
  const double _t593 = _t338 - _t339 + _t340 + 3.4700664280541985e-5*_t508 + 3.4700664280541985e-5*_t515 - 0.00020820398568325191*_t521 + 0.00022902438425157709*_t523 - 0.00062461195704975572*_t525 + 0.0011451219212578855*_t527;
  const double _t594 = -_t311 + _t312 - _t313 + _t314 - 5.8302601976237819e-6*_t505 + 0.00031483405067168422*_t519 + 0.00015741702533584211*_t520 - 0.00057719575956475442*_t522 + 0.00050023632495612048*_t524 - 0.0023087830382590177*_t526 + 0.0030014179497367228*_t528;
  const double _t595 = -_t333 + _t334 - _t335 + _t336 - 2.1592311560126578e-5*_t505 + 0.0011659848242468352*_t519 + 0.00058299241212341759*_t520 - 0.0021376388444525312*_t522 + 0.0018526203318588604*_t524 - 0.0085505553778101248*_t526 + 0.011115721991153162*_t528;
  const double _t596 = -_t342 + _t343 - _t344 + _t345 - 0.000188873593459739*_t505 + 0.010199174046825906*_t519 + 0.005099587023412953*_t520 - 0.018698485752514161*_t522 + 0.016205354318845606*_t524 - 0.074793943010056645*_t526 + 0.097232125913073635*_t528;
  const double _t597 = -_t347 + _t348 - _t349 + _t350 - 3.7332207963875478e-5*_t505 + 0.0020159392300492758*_t519 + 0.0010079696150246379*_t520 - 0.0036958885884236722*_t522 + 0.0032031034433005159*_t524 - 0.014783554353694689*_t526 + 0.019218620659803095*_t528;
  const double _t598 = -_t352 + _t353 - _t354 + _t355 - 2.3127862971338551e-5*_t505 + 0.0012489046004522817*_t519 + 0.00062445230022614087*_t520 - 0.0022896584341625166*_t522 + 0.0019843706429408476*_t524 - 0.0091586337366500663*_t526 + 0.011906223857645086*_t528;
  const double _t599 = 0.0066457967882729548*_hc2[1]*_t14*_t2*_t3 + 6.7129260487605604e-5*_hc2[1]*_t2*_t3 + 0.00055381639902274624*_hc2[2]*_t1*_t14*_t501*_t502 + 5.5941050406338004e-6*_hc2[2]*_t1*_t501*_t502 + 0.002215265596090985*_t1*_t13*_t501*_t502*_t513 - _t357 - _t358 - 0.00030208167219422522*_t519 - 0.00015104083609711261*_t520 - 0.00047997421248638006*_t524 - 0.0028798452749182804*_t528;
  const double _t600 = 0.0066692295167726263*_hc2[1]*_t14*_t2*_t3 + 6.7365954714875014e-5*_hc2[1]*_t2*_t3 + 0.00055576912639771885*_hc2[2]*_t1*_t14*_t501*_t502 + 5.6138295595729179e-6*_hc2[2]*_t1*_t501*_t502 + 0.0022230765055908754*_t1*_t13*_t501*_t502*_t513 - _t360 - _t361 - 0.00030314679621693756*_t519 - 0.00015157339810846878*_t520 - 0.00048166657621135635*_t524 - 0.002889999457268138*_t528;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t622 = 0.0004486596392161025*_t199;
  const double _t624 = 0.00086535528436911678*_t203;
  const double _t629 = 3.7388303268008542e-5*_t505;
  const double _t630 = 0.00029957513714639292*_t508;
  const double _t631 = 0.00029957513714639292*_t515;
  const double _t632 = 7.2112940364093065e-5*_t508;
  const double _t633 = 7.2112940364093065e-5*_t515;
  const double _t635 = _hc1[0]*_t252;
  const double _t708 = 0.3538090694469063*_hc2[0];
  const double _t720 = _hc2[3]*_t719;
  const double _t722 = 0.0033664804315652551*_t504;
  const double _t723 = 0.00040950123778577119*_t720;
  const double _t724 = _hc2[0]*_t720;
  const double _t725 = _hc2[1]*_hc2[2];
  const double _t726 = _t719*_t725;
  const double _t727 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t728 = _t719*_t727;
  const double _t732 = 0.029484089120575525*_t199;
  const double _t733 = 0.0024570074267146271*_t504;
  const double _t734 = _hc1[0]*_t733;
  const double _t735 = _hc2[0]*_t504;
  const double _t736 = 0.015459453063007886*_t735;
  const double _t737 = 0.00014978756857319646*_t724;
  const double _t738 = 0.00044936270571958938*_t726;
  const double _t739 = _hc2[0]*_t726;
  const double _t741 = 0.015459453063007886*_t514;
  const double _t742 = _hc2[0]*_t728;
  const double _t743 = _t12*_t720;
  const double _t744 = _t13*_t720;
  const double _t745 = _t14*_t720;
  const double _t746 = _t15*_t720;
  const double _t747 = _t16*_t720;
  const double _t748 = 0.0013459789176483075*_t199;
  const double _t749 = 0.010784704937270145*_t203;
  const double _t750 = 0.029484089120575525*_t221;
  const double _t752 = _t735*_t751;
  const double _t754 = _t514*_t751;
  const double _t755 = _hc2[0]*_t514;
  const double _t756 = 0.00092711002337952394*_t755;
  const double _t757 = _t12*_t504;
  const double _t758 = 0.00046355501168976197*_t757;
  const double _t759 = _t13*_t504;
  const double _t760 = 8.7254441159395805e-5*_t759;
  const double _t761 = _t14*_t504;
  const double _t762 = 0.0016549566061205391*_t761;
  const double _t763 = _t15*_t504;
  const double _t764 = 0.002802402874868733*_t763;
  const double _t765 = 0.002287019918763576*_t16;
  const double _t766 = _t504*_t765;
  const double _t767 = _t12*_t726;
  const double _t768 = _t13*_t726;
  const double _t769 = _t14*_t726;
  const double _t770 = _t15*_t726;
  const double _t771 = 0.0025960658531073503*_t203;
  const double _t772 = _hc1[0]*_t468;
  const double _t773 = 0.010784704937270145*_t384;
  const double _t775 = _t25*_t706;
  const double _t777 = _t12*_t728;
  const double _t778 = _t13*_t728;
  const double _t779 = _t14*_t728;
  const double _t780 = 0.0024570074267146271*_t505;
  const double _t781 = _hc1[0]*_t470;
  const double _t782 = _t12*_t514;
  const double _t783 = 0.00026176332347818741*_t782;
  const double _t784 = _t13*_t514;
  const double _t785 = 0.0066198264244821566*_t784;
  const double _t786 = _t14*_t514;
  const double _t787 = 0.014012014374343665*_t786;
  const double _t788 = _t15*_t514;
  const double _t789 = 0.013722119512581456*_t788;
  const double _t790 = 0.00011216490980402563*_t505;
  const double _t793 = 0.0002163388210922792*_t508;
  const double _t795 = _t504*_t794;
  const double _t796 = 0.0002163388210922792*_t515;
  const double _t797 = 7.3796262422750209e-6*_t720;
  const double _t798 = _t504*x;
  const double _t799 = 7.2112940364093065e-5*_t20;
  const double _t800 = 7.2112940364093065e-5*_t19*_t514;
  const double _t802 = _t504*_t801;
  const double _t803 = 1.0043095103653993e-5*_t724;
  const double _t804 = 3.0129285310961979e-5*_t726;
  const double _t806 = _t735*_t805;
  const double _t807 = 0.0005313330894438015*_t199;
  const double _t808 = 1.0122519170082066e-5*_t720;
  const double _t809 = 6.0258570621923957e-5*_t514;
  const double _t810 = _t22*_t809;
  const double _t811 = 0.00072882138024590876*_t199;
  const double _t812 = 0.00072310284746308747*_t203;
  const double _t814 = _t504*_t813;
  const double _t815 = 1.9415446677190083e-5*_t724;
  const double _t816 = 5.8246340031570251e-5*_t726;
  const double _t817 = 6.9697756911741218e-6*_t720;
  const double _t818 = 0.001397912160757686*_t203;
  const double _t820 = _t735*_t819;
  const double _t821 = 0.0001164926800631405*_t514;
  const double _t822 = _t27*_t821;
  const double _t823 = 4.181865414704473e-5*_t504;
  const double _t824 = _t31*_t823;
  const double _t825 = 4.4277757453650125e-5*_t505;
  const double _t826 = 1.2392378176577219e-5*_t724;
  const double _t827 = 3.7177134529731657e-5*_t726;
  const double _t828 = 6.0735115020492397e-5*_t505;
  const double _t829 = 7.4354269059463313e-5*_t735;
  const double _t830 = _t31*_t829;
  const double _t831 = 6.0258570621923957e-5*_t508;
  const double _t832 = 5.1791231887535903e-6*_t720;
  const double _t833 = 7.4354269059463313e-5*_t514;
  const double _t834 = _t31*_t833;
  const double _t835 = 6.0258570621923957e-5*_t515;
  const double _t836 = 0.0001164926800631405*_t508;
  const double _t837 = 0.0001164926800631405*_t515;
  const double _t839 = _t504*_t838;
  const double _t840 = 1.341985549249601e-5*_t724;
  const double _t841 = 4.0259566477488031e-5*_t726;
  const double _t842 = 0.00050182384976453675*_t199;
  const double _t843 = 6.7366830354996391e-6*_t720;
  const double _t845 = _t735*_t844;
  const double _t848 = 0.0003728968695902585*_t199;
  const double _t849 = 0.00089225122871355975*_t203;
  const double _t850 = 8.0519132954976062e-5*_t514;
  const double _t851 = _t38*_t850;
  const double _t852 = 4.0420098212997834e-5*_t504;
  const double _t853 = _t44*_t852;
  const double _t854 = 1.224598413290024e-5*_t724;
  const double _t855 = 3.6737952398700719e-5*_t726;
  const double _t856 = 0.00096622959545971274*_t203;
  const double _t858 = _t735*_t857;
  const double _t860 = 7.3475904797401438e-5*_t514;
  const double _t861 = _t44*_t860;
  const double _t862 = 4.181865414704473e-5*_t505;
  const double _t864 = 3.1074739132521542e-5*_t505;
  const double _t865 = 7.4354269059463313e-5*_t508;
  const double _t866 = 7.4354269059463313e-5*_t515;
  const double _t867 = 8.0519132954976062e-5*_t508;
  const double _t868 = 8.0519132954976062e-5*_t515;
  const double _t869 = 0.00048504117855597401*_t199;
  const double _t870 = 0.00088171085756881725*_t203;
  const double _t871 = 4.0420098212997834e-5*_t505;
  const double _t872 = 7.3475904797401438e-5*_t508;
  const double _t873 = 7.3475904797401438e-5*_t515;
  const double _t874 = _t807*x;
  const double _t875 = _t812*x;
  const double _t877 = _t811*x;
  const double _t878 = _t818*x;
  const double _t882 = _t842*x;
  const double _t884 = _t849*x;
  const double _t888 = 0.0032205357169565875*_t755;
  const double _t889 = 0.0016102678584782938*_t12;
  const double _t890 = _t504*_t889;
  const double _t891 = 0.00032205357169565875*_hc2[2]*_t501*_t502*x + 5.3675595282609793e-5*_hc2[3]*_t717*_t718 - 0.00053675595282609792*_t728 - 0.0016102678584782938*_t739 - 0.00026837797641304896*_t743 - _t888*x - _t890*x;
  const double _t894 = 0.00022157177541285138*_t755;
  const double _t895 = 0.00011078588770642569*_t12;
  const double _t896 = _t504*_t895;
  const double _t897 = 2.2157177541285138e-5*_hc2[2]*_t501*_t502*x + 3.692862923547523e-6*_hc2[3]*_t717*_t718 - 3.692862923547523e-5*_t728 - 0.00011078588770642569*_t739 - 1.8464314617737615e-5*_t743 - _t894*x - _t896*x;
  const double _t898 = _t848*x;
  const double _t899 = _t856*x;
  const double _t900 = 0.0001160245678537826*_t504;
  const double _t901 = 0.0011602456785378259*_t755;
  const double _t902 = 0.00058012283926891297*_t12;
  const double _t903 = _t504*_t902;
  const double _t904 = -1.9337427975630433e-5*_t720 + 0.00019337427975630433*_t728 + 0.00058012283926891298*_t739 + 9.6687139878152163e-5*_t743 - _t900*x + _t901*x + _t903*x;
  const double _t906 = 0.00077967204704608282*_t755;
  const double _t907 = 0.00038983602352304141*_t12;
  const double _t908 = _t504*_t907;
  const double _t909 = 7.7967204704608283e-5*_hc2[2]*_t501*_t502*x + 1.2994534117434714e-5*_hc2[3]*_t717*_t718 - 0.00012994534117434714*_t728 - 0.00038983602352304141*_t739 - 6.4972670587173568e-5*_t743 - _t906*x - _t908*x;
  const double _t911 = 5.2278309626978031e-6*_t504;
  const double _t912 = 5.2278309626978032e-5*_t755;
  const double _t913 = 2.6139154813489016e-5*_t12;
  const double _t914 = _t504*_t913;
  const double _t915 = -8.7130516044963388e-7*_t720 + 8.7130516044963387e-6*_t728 + 2.6139154813489016e-5*_t739 + 4.3565258022481694e-6*_t743 - _t911*x + _t912*x + _t914*x;
  const double _t916 = 0.00018932802606800182*_t755;
  const double _t917 = 9.4664013034000908e-5*_t757;
  const double _t918 = 1.8932802606800181e-5*_hc2[2]*_t501*_t502*x + 3.1554671011333636e-6*_hc2[3]*_t717*_t718 - 3.1554671011333637e-5*_t728 - 9.466401303400091e-5*_t739 - 1.5777335505666818e-5*_t743 - _t916*x - _t917*x;
  const double _t919 = 1.3476286747634538e-5*_t504;
  const double _t920 = 0.00013476286747634538*_t755;
  const double _t921 = 6.7381433738172688e-5*_t757;
  const double _t922 = -2.246047791272423e-6*_t720 + 2.246047791272423e-5*_t728 + 6.7381433738172688e-5*_t739 + 1.1230238956362115e-5*_t743 - _t919*x + _t920*x + _t921*x;
  const double _t923 = _t869*x;
  const double _t925 = _t870*x;
  const double _t928 = 0.0026300235729472391*_hc2[0];
  const double _t929 = _t504*_t928;
  const double _t930 = 0.0026300235729472391*_t514;
  const double _t931 = 0.0061367216702102245*_t13;
  const double _t932 = _t504*_t931;
  const double _t933 = 0.018410165010630673*_t782;
  const double _t934 = -0.00043833726215787319*_t724 - 0.0013150117864736196*_t726 + 0.0061367216702102245*_t742 + 0.0010227869450350374*_t744 + 0.0092050825053153367*_t767 - _t929*x - _t930*x + _t932*x + _t933*x;
  const double _t935 = 2.1410759929022969e-5*_t735;
  const double _t936 = 2.1410759929022969e-5*_t514;
  const double _t937 = 4.9958439834386928e-5*_t13;
  const double _t938 = _t504*_t937;
  const double _t939 = 0.00014987531950316078*_t782;
  const double _t940 = -3.5684599881704949e-6*_t724 - 1.0705379964511485e-5*_t726 + 4.9958439834386928e-5*_t742 + 8.3264066390644881e-6*_t744 + 7.4937659751580393e-5*_t767 - _t935*x - _t936*x + _t938*x + _t939*x;
  const double _t941 = 0.00020038622699543188*_t735;
  const double _t942 = 0.00020038622699543188*_t514;
  const double _t943 = 0.00046756786298934104*_t13;
  const double _t944 = _t504*_t943;
  const double _t945 = 0.0014027035889680231*_t782;
  const double _t946 = -3.3397704499238647e-5*_t724 - 0.00010019311349771594*_t726 + 0.00046756786298934104*_t742 + 7.7927977164890175e-5*_t744 + 0.00070135179448401157*_t767 - _t941*x - _t942*x + _t944*x + _t945*x;
  const double _t948 = 6.5434811057982891e-5*_t735;
  const double _t949 = 6.5434811057982891e-5*_t514;
  const double _t950 = 0.00015268122580196008*_t13;
  const double _t951 = _t504*_t950;
  const double _t952 = 0.00045804367740588024*_t782;
  const double _t953 = -1.0905801842997149e-5*_t724 - 3.2717405528991445e-5*_t726 + 0.00015268122580196008*_t742 + 2.5446870966993347e-5*_t744 + 0.00022902183870294012*_t767 - _t948*x - _t949*x + _t951*x + _t952*x;
  const double _t954 = 9.9238434928253473e-5*_t13;
  const double _t955 = _t504*_t954;
  const double _t956 = 0.00029771530478476041*_t782;
  const double _t957 = 4.2530757826394344e-5*_hc2[0]*_hc2[2]*_t501*_t502*x + 7.0884596377323908e-6*_hc2[0]*_hc2[3]*_t717*_t718 + 2.1265378913197173e-5*_hc2[1]*_hc2[2]*_t717*_t718 + 4.2530757826394344e-5*_t501*_t502*_t513*x - 9.9238434928253473e-5*_t742 - 1.6539739154708912e-5*_t744 - 0.00014885765239238021*_t767 - _t955*x - _t956*x;
  const double _t958 = 4.3375941251092265e-5*_t735;
  const double _t959 = 4.3375941251092265e-5*_t514;
  const double _t960 = 0.00010121052958588195*_t759;
  const double _t961 = 0.00030363158875764586*_t782;
  const double _t962 = -7.2293235418487111e-6*_t724 - 2.1687970625546133e-5*_t726 + 0.00010121052958588195*_t742 + 1.6868421597646993e-5*_t744 + 0.00015181579437882293*_t767 - _t958*x - _t959*x + _t960*x + _t961*x;
  const double _t964 = 5.0202236579979579e-7*_t735;
  const double _t965 = 5.0202236579979579e-7*_t514;
  const double _t966 = 1.1713855201995235e-6*_t759;
  const double _t967 = 3.5141565605985705e-6*_t782;
  const double _t968 = -8.3670394299965966e-8*_t724 - 2.510111828998979e-7*_t726 + 1.1713855201995235e-6*_t742 + 1.9523092003325392e-7*_t744 + 1.7570782802992852e-6*_t767 - _t964*x - _t965*x + _t966*x + _t967*x;
  const double _t969 = 1.0067708526277656e-5*_t504;
  const double _t970 = 0.00021142187905183078*_t14;
  const double _t971 = _t504*_t970;
  const double _t972 = 0.00084568751620732314*_t784;
  const double _t973 = 0.00014094791936788719*_hc2[0]*_hc2[1]*_hc2[2]*_t717*_t718 + 0.00028189583873577438*_hc2[0]*_t501*_t502*_t513*x + 0.00014094791936788719*_hc2[2]*_t12*_t501*_t502*x + 2.3491319894647865e-5*_hc2[3]*_t12*_t717*_t718 + 4.6982639789295731e-5*_t717*_t718*_t727 - 1.6779514210462761e-6*_t720 - 3.5236979841971797e-5*_t745 - 0.00042284375810366157*_t768 - 0.00042284375810366157*_t777 - _t969*x - _t971*x - _t972*x;
  const double _t974 = 0.00026058002340101043*_t504;
  const double _t975 = 0.007296240655228292*_t755;
  const double _t976 = 0.003648120327614146*_t12;
  const double _t977 = _t504*_t976;
  const double _t978 = 0.0054721804914212189*_t14;
  const double _t979 = _t504*_t978;
  const double _t980 = 0.021888721965684876*_t784;
  const double _t981 = 4.3430003900168406e-5*_t720 - 0.0012160401092047153*_t728 - 0.003648120327614146*_t739 - 0.00060802005460235767*_t743 + 0.00091203008190353651*_t745 + 0.010944360982842438*_t768 + 0.010944360982842438*_t777 + _t974*x - _t975*x - _t977*x + _t979*x + _t980*x;
  const double _t982 = 8.8393991651193282e-6*_t504;
  const double _t983 = 0.00024750317662334119*_t755;
  const double _t984 = 0.00012375158831167059*_t12;
  const double _t985 = _t504*_t984;
  const double _t986 = 0.00018562738246750589*_t14;
  const double _t987 = _t504*_t986;
  const double _t988 = 0.00074250952987002357*_t784;
  const double _t989 = 1.4732331941865547e-6*_t720 - 4.1250529437223532e-5*_t728 - 0.00012375158831167059*_t739 - 2.0625264718611766e-5*_t743 + 3.0937897077917649e-5*_t745 + 0.00037125476493501178*_t768 + 0.00037125476493501178*_t777 + _t982*x - _t983*x - _t985*x + _t987*x + _t988*x;
  const double _t991 = 3.9452393107274492e-5*_t504;
  const double _t992 = 0.00082850025525276435*_t761;
  const double _t993 = 0.0033140010210110574*_t784;
  const double _t994 = 0.00055233350350184289*_hc2[0]*_hc2[1]*_hc2[2]*_t717*_t718 + 0.0011046670070036858*_hc2[0]*_t501*_t502*_t513*x + 0.00055233350350184288*_hc2[2]*_t12*_t501*_t502*x + 9.2055583916973815e-5*_hc2[3]*_t12*_t717*_t718 + 0.00018411116783394763*_t717*_t718*_t727 - 6.5753988512124155e-6*_t720 - 0.00013808337587546073*_t745 - 0.0016570005105055287*_t768 - 0.0016570005105055287*_t777 - _t991*x - _t992*x - _t993*x;
  const double _t995 = 2.2929361265471e-5*_t504;
  const double _t996 = 0.000481516586574891*_t761;
  const double _t997 = 0.001926066346299564*_t784;
  const double _t998 = 0.000321011057716594*_hc2[0]*_hc2[1]*_hc2[2]*_t717*_t718 + 0.00064202211543318799*_hc2[0]*_t501*_t502*_t513*x + 0.000321011057716594*_hc2[2]*_t12*_t501*_t502*x + 5.3501842952765667e-5*_hc2[3]*_t12*_t717*_t718 + 0.00010700368590553133*_t717*_t718*_t727 - 3.8215602109118333e-6*_t720 - 8.0252764429148499e-5*_t745 - 0.00096303317314978199*_t768 - 0.00096303317314978199*_t777 - _t995*x - _t996*x - _t997*x;
  const double _t999 = 6.3383648084110391e-5*_t504;
  const double _t1000 = 0.0013310566097663182*_t761;
  const double _t1001 = 0.0053242264390652728*_t784;
  const double _t1002 = 0.00088737107317754548*_hc2[0]*_hc2[1]*_hc2[2]*_t717*_t718 + 0.001774742146355091*_hc2[0]*_t501*_t502*_t513*x + 0.00088737107317754548*_hc2[2]*_t12*_t501*_t502*x + 0.00014789517886292425*_hc2[3]*_t12*_t717*_t718 - _t1000*x - _t1001*x + 0.00029579035772584849*_t717*_t718*_t727 - 1.0563941347351732e-5*_t720 - 0.00022184276829438637*_t745 - 0.0026621132195326364*_t768 - 0.0026621132195326364*_t777 - _t999*x;
  const double _t1003 = 8.6045300940046759e-6*_t504;
  const double _t1004 = 0.00018069513197409819*_t761;
  const double _t1005 = 0.00072278052789639277*_t784;
  const double _t1006 = 0.00012046342131606546*_hc2[0]*_hc2[1]*_hc2[2]*_t717*_t718 + 0.00024092684263213093*_hc2[0]*_t501*_t502*_t513*x + 0.00012046342131606546*_hc2[2]*_t12*_t501*_t502*x + 2.0077236886010911e-5*_hc2[3]*_t12*_t717*_t718 - _t1003*x - _t1004*x - _t1005*x + 4.0154473772021821e-5*_t717*_t718*_t727 - 1.4340883490007793e-6*_t720 - 3.0115855329016366e-5*_t745 - 0.00036139026394819639*_t768 - 0.00036139026394819638*_t777;
  const double _t1007 = 0.00063837177486499731*_hc2[0];
  const double _t1008 = _t1007*_t504;
  const double _t1009 = 0.00063837177486499731*_t514;
  const double _t1010 = 0.0038302306491899839*_t13;
  const double _t1011 = _t1010*_t504;
  const double _t1012 = 0.0042132537141089822*_t15;
  const double _t1013 = _t1012*_t504;
  const double _t1014 = 0.011490691947569951*_t782;
  const double _t1015 = 0.021066268570544911*_t786;
  const double _t1016 = _t1008*x + _t1009*x - _t1011*x + _t1013*x - _t1014*x + _t1015*x + 0.00010639529581083289*_t724 + 0.00031918588743249866*_t726 - 0.0038302306491899839*_t742 - 0.00063837177486499731*_t744 + 0.00070220895235149704*_t746 - 0.0057453459737849758*_t767 + 0.010533134285272455*_t769 + 0.014044179047029941*_t778;
  const double _t1017 = 0.0015033902521547123*_t735;
  const double _t1018 = 0.0015033902521547123*_t514;
  const double _t1019 = 0.0099223756642211011*_t15;
  const double _t1020 = _t1019*_t504;
  const double _t1021 = 0.049611878321105505*_t786;
  const double _t1022 = 0.0090203415129282739*_hc2[0]*_t717*_t718*_t727 + 0.013530512269392411*_hc2[1]*_hc2[2]*_t12*_t717*_t718 + 0.0090203415129282739*_hc2[2]*_t13*_t501*_t502*x + 0.0015033902521547123*_hc2[3]*_t13*_t717*_t718 - _t1017*x - _t1018*x - _t1020*x - _t1021*x + 0.027061024538784822*_t12*_t501*_t502*_t513*x - 0.00025056504202578538*_t724 - 0.00075169512607735615*_t726 - 0.0016537292773701835*_t746 - 0.024805939160552753*_t769 - 0.033074585547403671*_t778;
  const double _t1023 = 0.0017800977803671907*_t735;
  const double _t1024 = 0.0017800977803671907*_t514;
  const double _t1025 = 0.011748645350423459*_t15;
  const double _t1026 = _t1025*_t504;
  const double _t1027 = 0.058743226752117292*_t786;
  const double _t1028 = 0.010680586682203144*_hc2[0]*_t717*_t718*_t727 + 0.016020880023304716*_hc2[1]*_hc2[2]*_t12*_t717*_t718 + 0.010680586682203144*_hc2[2]*_t13*_t501*_t502*x + 0.0017800977803671907*_hc2[3]*_t13*_t717*_t718 - _t1023*x - _t1024*x - _t1026*x - _t1027*x + 0.032041760046609432*_t12*_t501*_t502*_t513*x - 0.00029668296339453178*_t724 - 0.00089004889018359535*_t726 - 0.0019581075584039098*_t746 - 0.029371613376058646*_t769 - 0.039162151168078195*_t778;
  const double _t1029 = 0.00011567129219462313*_t735;
  const double _t1030 = 0.00011567129219462313*_t514;
  const double _t1031 = 0.00069402775316773878*_t13;
  const double _t1032 = _t1031*_t504;
  const double _t1033 = 0.00076343052848451265*_t15;
  const double _t1034 = _t1033*_t504;
  const double _t1035 = 0.0020820832595032163*_t782;
  const double _t1036 = 0.0038171526424225632*_t786;
  const double _t1037 = _t1029*x + _t1030*x - _t1032*x + _t1034*x - _t1035*x + _t1036*x + 1.9278548699103855e-5*_t724 + 5.7835646097311564e-5*_t726 - 0.00069402775316773878*_t742 - 0.00011567129219462313*_t744 + 0.00012723842141408544*_t746 - 0.0010410416297516082*_t767 + 0.0019085763212112816*_t769 + 0.0025447684282817088*_t778;
  const double _t1038 = 0.00031075784279927324*_t735;
  const double _t1039 = 0.00031075784279927324*_t514;
  const double _t1040 = 0.0018645470567956395*_t13;
  const double _t1041 = _t1040*_t504;
  const double _t1042 = 0.0020510017624752034*_t763;
  const double _t1043 = 0.0055936411703869184*_t782;
  const double _t1044 = 0.010255008812376017*_t786;
  const double _t1045 = _t1038*x + _t1039*x - _t1041*x + _t1042*x - _t1043*x + _t1044*x + 5.1792973799878874e-5*_t724 + 0.00015537892139963662*_t726 - 0.0018645470567956395*_t742 - 0.00031075784279927325*_t744 + 0.00034183362707920057*_t746 - 0.0027968205851934592*_t767 + 0.0051275044061880084*_t769 + 0.0068366725415840113*_t778;
  const double _t1046 = 0.00011650784720316435*_t735;
  const double _t1047 = 0.00011650784720316435*_t514;
  const double _t1048 = 0.0006990470832189861*_t759;
  const double _t1049 = 0.00076895179154088469*_t763;
  const double _t1050 = 0.0020971412496569583*_t782;
  const double _t1051 = 0.0038447589577044235*_t786;
  const double _t1052 = _t1046*x + _t1047*x - _t1048*x + _t1049*x - _t1050*x + _t1051*x + 1.9417974533860725e-5*_t724 + 5.8253923601582176e-5*_t726 - 0.0006990470832189861*_t742 - 0.00011650784720316435*_t744 + 0.00012815863192348078*_t746 - 0.0010485706248284791*_t767 + 0.0019223794788522117*_t769 + 0.0025631726384696156*_t778;
  const double _t1053 = 0.00010410199284162595*_t735;
  const double _t1054 = 0.00010410199284162595*_t514;
  const double _t1055 = 0.00062461195704975572*_t759;
  const double _t1056 = 0.00068707315275473128*_t763;
  const double _t1057 = 0.0018738358711492672*_t782;
  const double _t1058 = 0.0034353657637736564*_t786;
  const double _t1059 = _t1053*x + _t1054*x - _t1055*x + _t1056*x - _t1057*x + _t1058*x + 1.7350332140270992e-5*_t724 + 5.2050996420812977e-5*_t726 - 0.00062461195704975572*_t742 - 0.00010410199284162595*_t744 + 0.00011451219212578855*_t746 - 0.00093691793557463358*_t767 + 0.0017176828818868282*_t769 + 0.002290243842515771*_t778;
  const double _t1060 = 1.7490780592871346e-5*_t504;
  const double _t1061 = 0.00094450215201505268*_t755;
  const double _t1062 = 0.00047225107600752634*_t12;
  const double _t1063 = _t1062*_t504;
  const double _t1064 = 0.0017315872786942632*_t14;
  const double _t1065 = _t1064*_t504;
  const double _t1066 = 0.0015007089748683614*_t16;
  const double _t1067 = _t1066*_t504;
  const double _t1068 = 0.0069263491147770529*_t784;
  const double _t1069 = 0.0090042538492101686*_t788;
  const double _t1070 = -_t1060*x + _t1061*x + _t1063*x - _t1065*x + _t1067*x - _t1068*x + _t1069*x - 2.9151300988118909e-6*_t720 + 0.00015741702533584211*_t728 + 0.00047225107600752634*_t739 + 7.8708512667921056e-5*_t743 - 0.00028859787978237721*_t745 + 0.00025011816247806024*_t747 - 0.0034631745573885265*_t768 + 0.0045021269246050843*_t770 - 0.0034631745573885265*_t777 + 0.0075035448743418071*_t779;
  const double _t1071 = 6.4776934680379733e-5*_t504;
  const double _t1072 = 0.0034979544727405055*_t755;
  const double _t1073 = 0.0017489772363702528*_t12;
  const double _t1074 = _t1073*_t504;
  const double _t1075 = 0.0064129165333575936*_t14;
  const double _t1076 = _t1075*_t504;
  const double _t1077 = 0.005557860995576581*_t16;
  const double _t1078 = _t1077*_t504;
  const double _t1079 = 0.025651666133430374*_t784;
  const double _t1080 = 0.033347165973459486*_t788;
  const double _t1081 = -_t1071*x + _t1072*x + _t1074*x - _t1076*x + _t1078*x - _t1079*x + _t1080*x - 1.0796155780063289e-5*_t720 + 0.00058299241212341759*_t728 + 0.0017489772363702528*_t739 + 0.0002914962060617088*_t743 - 0.0010688194222262656*_t745 + 0.00092631016592943019*_t747 - 0.012825833066715187*_t768 + 0.016673582986729743*_t770 - 0.012825833066715187*_t777 + 0.027789304977882905*_t779;
  const double _t1082 = 0.000566620780379217*_t504;
  const double _t1083 = 0.030597522140477718*_t755;
  const double _t1084 = 0.015298761070238859*_t12;
  const double _t1085 = _t1084*_t504;
  const double _t1086 = 0.056095457257542483*_t14;
  const double _t1087 = _t1086*_t504;
  const double _t1088 = 0.048616062956536818*_t16;
  const double _t1089 = _t1088*_t504;
  const double _t1090 = 0.22438182903016993*_t784;
  const double _t1091 = 0.29169637773922091*_t788;
  const double _t1092 = -_t1082*x + _t1083*x + _t1085*x - _t1087*x + _t1089*x - _t1090*x + _t1091*x - 9.4436796729869499e-5*_t720 + 0.005099587023412953*_t728 + 0.015298761070238859*_t739 + 0.0025497935117064765*_t743 - 0.0093492428762570806*_t745 + 0.0081026771594228031*_t747 - 0.11219091451508497*_t768 + 0.14584818886961046*_t770 - 0.11219091451508497*_t777 + 0.24308031478268409*_t779;
  const double _t1093 = 0.00011199662389162643*_t504;
  const double _t1094 = 0.0060478176901478273*_t755;
  const double _t1095 = 0.0030239088450739136*_t12;
  const double _t1096 = _t1095*_t504;
  const double _t1097 = 0.011087665765271016*_t761;
  const double _t1098 = 0.0096093103299015477*_t16;
  const double _t1099 = _t1098*_t504;
  const double _t1100 = 0.044350663061084066*_t784;
  const double _t1101 = 0.057655861979409286*_t788;
  const double _t1102 = -_t1093*x + _t1094*x + _t1096*x - _t1097*x + _t1099*x - _t1100*x + _t1101*x - 1.8666103981937739e-5*_t720 + 0.0010079696150246379*_t728 + 0.0030239088450739136*_t739 + 0.00050398480751231894*_t743 - 0.0018479442942118361*_t745 + 0.001601551721650258*_t747 - 0.022175331530542033*_t768 + 0.028827930989704643*_t770 - 0.022175331530542033*_t777 + 0.048046551649507737*_t779;
  const double _t1103 = 6.9383588914015652e-5*_t504;
  const double _t1104 = 0.0037467138013568452*_t755;
  const double _t1105 = 0.0018733569006784226*_t757;
  const double _t1106 = 0.0068689753024875497*_t761;
  const double _t1107 = 0.0059531119288225429*_t16;
  const double _t1108 = _t1107*_t504;
  const double _t1109 = 0.027475901209950199*_t784;
  const double _t1110 = 0.035718671572935258*_t788;
  const double _t1111 = -_t1103*x + _t1104*x + _t1105*x - _t1106*x + _t1108*x - _t1109*x + _t1110*x - 1.1563931485669275e-5*_t720 + 0.00062445230022614087*_t728 + 0.0018733569006784226*_t739 + 0.00031222615011307043*_t743 - 0.0011448292170812583*_t745 + 0.00099218532147042382*_t747 - 0.013737950604975099*_t768 + 0.017859335786467629*_t770 - 0.013737950604975099*_t777 + 0.029765559644112714*_t779;
  const double _t1112 = 0.00090624501658267566*_t755;
  const double _t1113 = 0.00045312250829133783*_t757;
  const double _t1114 = 0.0014399226374591402*_t16;
  const double _t1115 = _t1114*_t504;
  const double _t1116 = 0.0086395358247548411*_t788;
  const double _t1117 = 0.0033228983941364774*_hc2[1]*_hc2[2]*_t13*_t717*_t718 + 0.0016614491970682387*_hc2[2]*_t14*_t501*_t502*x + 1.6782315121901401e-5*_hc2[2]*_t501*_t502*x + 0.00027690819951137312*_hc2[3]*_t14*_t717*_t718 + 2.7970525203169002e-6*_hc2[3]*_t717*_t718 - _t1112*x - _t1113*x - _t1115*x - _t1116*x + 0.0033228983941364774*_t12*_t717*_t718*_t727 + 0.0066457967882729549*_t13*_t501*_t502*_t513*x - 0.00015104083609711261*_t728 - 0.00045312250829133783*_t739 - 7.5520418048556305e-5*_t743 - 0.00023998710624319003*_t747 - 0.0043197679123774205*_t770 - 0.0071996131872957009*_t779;
  const double _t1118 = 0.00090944038865081267*_t755;
  const double _t1119 = 0.00045472019432540634*_t757;
  const double _t1120 = 0.001444999728634069*_t16;
  const double _t1121 = _t1120*_t504;
  const double _t1122 = 0.008669998371804414*_t788;
  const double _t1123 = 0.0033346147583863131*_hc2[1]*_hc2[2]*_t13*_t717*_t718 + 0.0016673073791931566*_hc2[2]*_t14*_t501*_t502*x + 1.6841488678718753e-5*_hc2[2]*_t501*_t502*x + 0.00027788456319885943*_hc2[3]*_t14*_t717*_t718 + 2.8069147797864589e-6*_hc2[3]*_t717*_t718 - _t1118*x - _t1119*x - _t1121*x - _t1122*x + 0.0033346147583863131*_t12*_t717*_t718*_t727 + 0.0066692295167726263*_t13*_t501*_t502*_t513*x - 0.00015157339810846878*_t728 - 0.00045472019432540634*_t739 - 7.5786699054234389e-5*_t743 - 0.00024083328810567818*_t747 - 0.004334999185902207*_t770 - 0.0072249986431703451*_t779;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1160 = _t514*x;
  const double _t1161 = _t735*x;
  const double _t1213 = _hc2[3]*_t1212;
  const double _t1223 = _hc2[0]*_t1213;
  const double _t1224 = _t1212*_t725;
  const double _t1234 = _t1212*_t727;
  const double _t1236 = 0.05896817824115105*_t199;
  const double _t1237 = _hc2[0]*_t1224;
  const double _t1245 = _hc2[4]*_t1244;
  const double _t1246 = _hc2[0]*_t1234;
  const double _t1247 = _t12*_t1213;
  const double _t1248 = _t1213*_t13;
  const double _t1249 = _t1213*_t14;
  const double _t1250 = _t1213*_t15;
  const double _t1251 = 0.002691957835296615*_t199;
  const double _t1252 = _hc1[0]*_t1251;
  const double _t1253 = 0.02156940987454029*_t203;
  const double _t1255 = _hc2[0]*_t1245;
  const double _t1256 = _hc2[1]*_hc2[3]*_t1244;
  const double _t1257 = _t12*_t1224;
  const double _t1258 = _t1224*_t13;
  const double _t1259 = _t1224*_t14;
  const double _t1260 = _t1224*_t15;
  const double _t1261 = 0.0051921317062147007*_t203;
  const double _t1262 = _hc1[0]*_t1261;
  const double _t1268 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t1269 = _t1244*_t1268;
  const double _t1270 = ((_hc2[2]) * (_hc2[2]));
  const double _t1271 = _t1244*_t1270;
  const double _t1272 = _t12*_t1234;
  const double _t1273 = _t1234*_t13;
  const double _t1274 = _t1234*_t14;
  const double _t1275 = _hc2[0]*_t1256;
  const double _t1276 = _t221*_t706;
  const double _t1277 = 0.0049140148534292542*_t505;
  const double _t1278 = 0.00538391567059323*_t221;
  const double _t1284 = _hc2[0]*_t1269;
  const double _t1285 = _hc2[0]*_t1271;
  const double _t1286 = _t12*_t1245;
  const double _t1287 = _t1245*_t13;
  const double _t1288 = _t1245*_t14;
  const double _t1289 = _t1245*_t15;
  const double _t1290 = _t1245*_t16;
  const double _t1291 = _hc2[2]*_t1244*_t513;
  const double _t1292 = _t384*_t706;
  const double _t1293 = 0.00022432981960805125*_t505;
  const double _t1294 = _hc1[0]*_t1293;
  const double _t1295 = 0.0017974508228783575*_t508;
  const double _t1296 = 0.010384263412429401*_t384;
  const double _t1297 = _hc2[0]*_t1291;
  const double _t1298 = _t12*_t1256;
  const double _t1299 = _t1256*_t13;
  const double _t1300 = _t1256*_t14;
  const double _t1301 = _t1256*_t15;
  const double _t1302 = 0.0017974508228783575*_t515;
  const double _t1303 = 0.00043267764218455839*_t508;
  const double _t1304 = _hc1[0]*_t1303;
  const double _t1305 = _t12*_t1269;
  const double _t1306 = _t12*_t1271;
  const double _t1307 = _t1269*_t13;
  const double _t1308 = _t1271*_t13;
  const double _t1309 = _t1271*_t14;
  const double _t1310 = _t1271*_t15;
  const double _t1311 = 0.00043267764218455839*_t515;
  const double _t1312 = _hc1[0]*_t1311;
  const double _t1313 = _t12*_t1291;
  const double _t1314 = _t1291*_t13;
  const double _t1315 = _t1291*_t14;
#endif

  const double f = _hc1[0]*_t18 + _hc1[0]*_t21 + _hc1[0]*_t24 + _hc1[0]*_t26 + _hc1[0]*_t33 + _hc1[0]*_t36 + _hc1[0]*_t5 + 0.20748619661467273*_hc1[0] - 0.16159106071513224*_hc2[0] - 0.028551704175417885*_t10 - 0.06746454865517729*_t11 - 0.37102687351218925*_t12 + 0.0074168801870361914*_t13 - 0.0010470532939127497*_t14 - 0.015887583418757175*_t15 + 0.022419222998949864*_t16 + 0.015682422300093093*_t17 + _t19*_t25 + _t19*_t30 + _t19*_t35 + _t19*_t40 + _t19*_t47 + _t19*_t51 + 0.00179463855686441*_t20 + _t22*_t23 + _t22*_t29 + _t22*_t34 + _t22*_t41 + _t22*_t46 + _t22*_t52 + _t22*_t57 + _t27*_t28 + _t27*_t37 + _t27*_t43 + _t27*_t49 + _t27*_t53 + _t27*_t60 + _t27*_t62 + _t31*_t32 + _t31*_t42 + _t31*_t48 + _t31*_t54 + _t31*_t58 + _t31*_t63 + _t31*_t66 + _t38*_t39 + _t38*_t50 + _t38*_t56 + _t38*_t61 + _t38*_t65 + _t38*_t68 + _t38*_t69 + _t44*_t45 + _t44*_t55 + _t44*_t59 + _t44*_t64 + _t44*_t67 + _t44*_t70 + _t44*_t71 - 0.0058828844909941372*_t6 - 0.032121495135261673*_t7 + 0.029439726278665657*_t8 + 0.08753451580964014*_t9 + 1.188675387736428;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t18*_t72 + _t21*_t72 + _t23*_t81 + _t24*_t72 + _t25*_t80 + _t26*_t72 + _t28*_t82 + _t29*_t81 + _t30*_t80 + _t32*_t83 + _t33*_t72 + _t34*_t81 + _t35*_t80 + _t36*_t72 + _t37*_t82 + _t39*_t84 + _t40*_t80 + _t41*_t81 + _t42*_t83 + _t43*_t82 + _t45*_t85 + _t46*_t81 + _t47*_t80 + _t48*_t83 + _t49*_t82 + _t5*_t72 + _t50*_t84 + _t51*_t80 + _t52*_t81 + _t53*_t82 + _t54*_t83 + _t55*_t85 + _t56*_t84 + _t57*_t81 + _t58*_t83 + _t59*_t85 + _t60*_t82 + _t61*_t84 + _t62*_t82 + _t63*_t83 + _t64*_t85 + _t65*_t84 + _t66*_t83 + _t67*_t85 + _t68*_t84 + _t69*_t84 + _t70*_t85 + _t71*_t85 + 0.20748619661467273*_t72 + _t73*_t74 - 0.011765768981988274*_t73 - 0.09636448540578502*_t75 + 0.11775890511466263*_t76 + 0.4376725790482007*_t77 - 0.17131022505250731*_t78 - 0.47225184058624103*_t79;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -2.8335110435174462*_t100 + _t101*_t25 + _t101*_t30 + _t101*_t35 + _t101*_t40 + _t101*_t47 + _t101*_t51 + _t102*_t25 + _t102*_t30 + _t102*_t35 + _t102*_t40 + _t102*_t47 + _t102*_t51 + _t103*_t23 + _t103*_t29 + _t103*_t34 + _t103*_t41 + _t103*_t46 + _t103*_t52 + _t103*_t57 + _t104*_t28 + _t104*_t37 + _t104*_t43 + _t104*_t49 + _t104*_t53 + _t104*_t60 + _t104*_t62 + _t105*_t32 + _t105*_t42 + _t105*_t48 + _t105*_t54 + _t105*_t58 + _t105*_t63 + _t105*_t66 + _t106*_t39 + _t106*_t50 + _t106*_t56 + _t106*_t61 + _t106*_t65 + _t106*_t68 + _t106*_t69 + _t107*_t45 + _t107*_t55 + _t107*_t59 + _t107*_t64 + _t107*_t67 + _t107*_t70 + _t107*_t71 + _t18*_t87 + _t21*_t87 + _t24*_t87 + _t26*_t87 + _t33*_t87 + _t36*_t87 + _t5*_t87 + _t74*_t88 + _t74*_t90 + 0.20748619661467273*_t87 - 0.011765768981988274*_t88 - 0.011765768981988274*_t90 - 0.19272897081157004*_t91 - 0.09636448540578502*_t92 + 0.11775890511466263*_t93 + 0.4376725790482007*_t94 - 0.17131022505250731*_t95 - 0.47225184058624103*_t96 + 0.35327671534398788*_t97 + 1.7506903161928028*_t98 - 0.85655112526253654*_t99;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t109*_t18 + _t109*_t21 + _t109*_t24 + _t109*_t26 + _t109*_t33 + _t109*_t36 + _t109*_t5 + 0.20748619661467273*_t109 + _t110*_t74 - 0.011765768981988274*_t110 - _t112*_t115 + _t112*_t116 + _t112*_t123 + _t112*_t124 - _t112*_t125 - _t112*_t126 - 0.035297306945964823*_t112 - 0.19272897081157004*_t114 + 0.70655343068797577*_t117 - 0.09636448540578502*_t118 + 0.11775890511466263*_t119 + 0.4376725790482007*_t120 - 0.17131022505250731*_t121 - 0.47225184058624103*_t122 + 5.2520709485784084*_t127 - 3.4262045010501462*_t128 - 14.167555217587231*_t129 + _t130*_t25 + _t130*_t30 + _t130*_t35 + _t130*_t40 + _t130*_t47 + _t130*_t51 + _t131*_t25 + _t131*_t30 + _t131*_t35 + _t131*_t40 + _t131*_t47 + _t131*_t51 + _t133*_t23 + _t133*_t29 + _t133*_t34 + _t133*_t41 + _t133*_t46 + _t133*_t52 + _t133*_t57 + _t135*_t28 + _t135*_t37 + _t135*_t43 + _t135*_t49 + _t135*_t53 + _t135*_t60 + _t135*_t62 + _t139*_t32 + _t139*_t42 + _t139*_t48 + _t139*_t54 + _t139*_t58 + _t139*_t63 + _t139*_t66 + _t143*_t39 + _t143*_t50 + _t143*_t56 + _t143*_t61 + _t143*_t65 + _t143*_t68 + _t143*_t69 + _t147*_t45 + _t147*_t55 + _t147*_t59 + _t147*_t64 + _t147*_t67 + _t147*_t70 + _t147*_t71;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t116*_t156 + _t149*_t18 + _t149*_t21 + _t149*_t24 + _t149*_t26 + _t149*_t33 + _t149*_t36 + _t149*_t5 + 0.20748619661467273*_t149 + _t150*_t74 - 0.011765768981988274*_t150 + _t152*_t158 - 0.047063075927953097*_t152 - _t154*_t173 + 0.70655343068797577*_t154 - 0.035297306945964823*_t156 - 0.77091588324628016*_t157 + 10.504141897156817*_t159 - 0.57818691243471013*_t160 - 0.09636448540578502*_t161 + 0.11775890511466263*_t162 + 0.4376725790482007*_t163 - 0.17131022505250731*_t164 - 0.47225184058624103*_t165 - 1.1563738248694203*_t167 + 4.2393205841278546*_t168 + 1.4131068613759515*_t169 + 7.0027612647712112*_t170 - 3.4262045010501462*_t171 - 11.334044174069785*_t172 + 1.0598301460319637*_t174 - 56.670220870348924*_t175 + 5.2520709485784084*_t176 - 2.5696533757876097*_t177 - 8.5005331305523386*_t178 + 31.51242569147045*_t179 - 20.557227006300877*_t180 - 85.005331305523386*_t181 + _t182*_t25 + _t182*_t30 + _t182*_t35 + _t182*_t40 + _t182*_t47 + _t182*_t51 + _t183*_t25 + _t183*_t30 + _t183*_t35 + _t183*_t40 + _t183*_t47 + _t183*_t51 + _t184*_t25 + _t184*_t30 + _t184*_t35 + _t184*_t40 + _t184*_t47 + _t184*_t51 + _t185*_t23 + _t185*_t29 + _t185*_t34 + _t185*_t41 + _t185*_t46 + _t185*_t52 + _t185*_t57 + _t186*_t28 + _t186*_t37 + _t186*_t43 + _t186*_t49 + _t186*_t53 + _t186*_t60 + _t186*_t62 + _t188*_t32 + _t188*_t42 + _t188*_t48 + _t188*_t54 + _t188*_t58 + _t188*_t63 + _t188*_t66 + _t190*_t39 + _t190*_t50 + _t190*_t56 + _t190*_t61 + _t190*_t65 + _t190*_t68 + _t190*_t69 + _t191*_t45 + _t191*_t55 + _t191*_t59 + _t191*_t64 + _t191*_t67 + _t191*_t70 + _t191*_t71;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc1[0]*_t238 + _hc1[0]*_t241 + _hc1[0]*_t269 + _hc1[0]*_t276 + _hc1[0]*_t315 + _t18*_t192 + _t19*_t252 + _t19*_t255 + _t19*_t290 + _t19*_t296 + _t19*_t337 + _t192*_t21 + _t192*_t24 + _t192*_t26 + _t192*_t33 + _t192*_t36 + _t192*_t5 + 0.20748619661467273*_t192 + _t193*_t74 - 0.011765768981988274*_t193 - 0.09636448540578502*_t194 + 0.11775890511466263*_t195 + 0.4376725790482007*_t196 - 0.17131022505250731*_t197 - 0.47225184058624103*_t198 - _t200*x + _t202*x - _t204*x + _t205*_t25 + _t205*_t30 + _t205*_t35 + _t205*_t40 + _t205*_t47 + _t205*_t51 - _t207*x + _t209*x - _t211*x - _t213*x + _t215*x + _t217*x + _t218*_t23 + _t218*_t29 + _t218*_t34 + _t218*_t41 + _t218*_t46 + _t218*_t52 + _t218*_t57 + _t219*_t28 + _t219*_t37 + _t219*_t43 + _t219*_t49 + _t219*_t53 + _t219*_t60 + _t219*_t62 + _t22*_t258 + _t22*_t261 + _t22*_t300 + _t22*_t303 + _t22*_t346 + _t220*x - _t221*_t222 + _t224*x - _t226*x + _t227*_t32 + _t227*_t42 + _t227*_t48 + _t227*_t54 + _t227*_t58 + _t227*_t63 + _t227*_t66 + _t229*x + _t230*_t39 + _t230*_t50 + _t230*_t56 + _t230*_t61 + _t230*_t65 + _t230*_t68 + _t230*_t69 - _t232*x + _t234*x - _t236*x + _t243*x - _t245*x + _t246*_t45 + _t246*_t55 + _t246*_t59 + _t246*_t64 + _t246*_t67 + _t246*_t70 + _t246*_t71 + _t248*x - _t250*x + _t263*_t27 + _t266*_t27 + _t27*_t306 + _t27*_t310 + _t27*_t351 + _t272*_t31 + _t278*_t31 + _t280*_t38 + _t283*_t38 + _t286*_t44 + _t293*_t44 + _t31*_t318 + _t31*_t322 + _t31*_t356 + _t325*_t38 + _t329*_t38 + _t332*_t44 + _t341*_t44 + _t359*_t38 + _t362*_t44;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t18*_t364 + _t21*_t364 + _t23*_t391 + _t238*_t72 + _t24*_t364 + _t241*_t72 + _t25*_t380 + _t25*_t383 + _t252*_t80 + _t255*_t80 + _t258*_t81 + _t26*_t364 + _t261*_t81 + _t263*_t82 + _t266*_t82 + _t269*_t72 + _t272*_t83 + _t276*_t72 + _t278*_t83 + _t28*_t398 + _t280*_t84 + _t283*_t84 + _t286*_t85 + _t29*_t391 + _t290*_t80 + _t293*_t85 + _t296*_t80 + _t30*_t380 + _t30*_t383 + _t300*_t81 + _t303*_t81 + _t306*_t82 + _t310*_t82 + _t315*_t72 + _t318*_t83 + _t32*_t403 + _t322*_t83 + _t325*_t84 + _t329*_t84 + _t33*_t364 + _t332*_t85 + _t337*_t80 + _t34*_t391 + _t341*_t85 + _t346*_t81 + _t35*_t380 + _t35*_t383 + _t351*_t82 + _t356*_t83 + _t359*_t84 + _t36*_t364 + _t362*_t85 - _t364*_t365 + _t364*_t367 - _t364*_t369 + _t364*_t370 + _t364*_t371 - _t364*_t372 - _t364*_t373 + _t364*_t5 + 0.20748619661467273*_t364 + _t366*_t74 - 0.011765768981988274*_t366 - 0.19272897081157004*_t368 + _t37*_t398 + 0.35327671534398788*_t374 + 1.7506903161928028*_t375 - 0.85655112526253654*_t376 - 2.8335110435174462*_t377 + _t378*x + _t380*_t40 + _t380*_t47 + _t380*_t51 + _t381*_t73 - _t382*x + _t383*_t40 + _t383*_t47 + _t383*_t51 - _t385*_t73 + _t386*x + _t387*x - _t388*x - _t389*x + _t39*_t407 + _t391*_t41 + _t391*_t46 + _t391*_t52 + _t391*_t57 + _t392*x + _t393*x - _t394*x - _t395*x + _t398*_t43 + _t398*_t49 + _t398*_t53 + _t398*_t60 + _t398*_t62 + _t399*x - _t400*x + _t403*_t42 + _t403*_t48 + _t403*_t54 + _t403*_t58 + _t403*_t63 + _t403*_t66 + _t407*_t50 + _t407*_t56 + _t407*_t61 + _t407*_t65 + _t407*_t68 + _t407*_t69 + _t411*_t45 + _t411*_t55 + _t411*_t59 + _t411*_t64 + _t411*_t67 + _t411*_t70 + _t411*_t71;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _t101*_t252 + _t101*_t255 + _t101*_t290 + _t101*_t296 + _t101*_t337 + _t102*_t252 + _t102*_t255 + _t102*_t290 + _t102*_t296 + _t102*_t337 + _t103*_t258 + _t103*_t261 + _t103*_t300 + _t103*_t303 + _t103*_t346 + _t104*_t263 + _t104*_t266 + _t104*_t306 + _t104*_t310 + _t104*_t351 + _t105*_t272 + _t105*_t278 + _t105*_t318 + _t105*_t322 + _t105*_t356 + _t106*_t280 + _t106*_t283 + _t106*_t325 + _t106*_t329 + _t106*_t359 + _t107*_t286 + _t107*_t293 + _t107*_t332 + _t107*_t341 + _t107*_t362 + _t116*_t414 + _t18*_t413 + _t21*_t413 + _t221*_t429 + _t23*_t433 + _t238*_t87 + _t24*_t413 + _t241*_t87 + _t25*_t426 + _t25*_t427 + _t26*_t413 + _t269*_t87 + _t276*_t87 + _t28*_t436 + _t29*_t433 + _t30*_t426 + _t30*_t427 + _t315*_t87 + _t32*_t442 + _t33*_t413 + _t34*_t433 + _t35*_t426 + _t35*_t427 + _t36*_t413 - _t365*_t413 + _t367*_t413 - _t369*_t413 + _t37*_t436 + _t370*_t413 + _t371*_t413 - _t372*_t413 - _t373*_t413 + _t381*_t88 - _t384*_t430 - _t385*_t88 + _t39*_t445 + _t40*_t426 + _t40*_t427 + _t41*_t433 + _t413*_t5 + 0.20748619661467273*_t413 - 0.035297306945964823*_t414 - 0.19272897081157004*_t415 - 0.57818691243471013*_t416 + 0.70655343068797577*_t417 + 1.0598301460319637*_t418 + 5.2520709485784084*_t419 + _t42*_t442 - 2.5696533757876097*_t420 - 8.5005331305523386*_t421 + 5.2520709485784084*_t422 - 3.4262045010501462*_t423 - 14.167555217587231*_t424 + _t425*x + _t426*_t47 + _t426*_t51 + _t427*_t47 + _t427*_t51 - _t428*x + _t43*_t436 + _t431*x - _t432*x + _t433*_t46 + _t433*_t52 + _t433*_t57 + _t434*x - _t435*x + _t436*_t49 + _t436*_t53 + _t436*_t60 + _t436*_t62 + _t437*x - _t438*x + _t439*x - _t440*x + _t442*_t48 + _t442*_t54 + _t442*_t58 + _t442*_t63 + _t442*_t66 + _t443*x - _t444*x + _t445*_t50 + _t445*_t56 + _t445*_t61 + _t445*_t65 + _t445*_t68 + _t445*_t69 + _t447*_t45 + _t447*_t55 + _t447*_t59 + _t447*_t64 + _t447*_t67 + _t447*_t70 + _t447*_t71;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _t109*_t238 + _t109*_t241 + _t109*_t269 + _t109*_t276 + _t109*_t315 + _t110*_t381 - _t110*_t385 + _t112*_t468 - _t112*_t470 - _t115*_t452 + _t116*_t452 + _t123*_t452 + _t124*_t452 - _t125*_t452 - _t126*_t452 + _t130*_t252 + _t130*_t255 + _t130*_t290 + _t130*_t296 + _t130*_t337 + _t131*_t252 + _t131*_t255 + _t131*_t290 + _t131*_t296 + _t131*_t337 + _t133*_t258 + _t133*_t261 + _t133*_t300 + _t133*_t303 + _t133*_t346 + _t135*_t263 + _t135*_t266 + _t135*_t306 + _t135*_t310 + _t135*_t351 + _t139*_t272 + _t139*_t278 + _t139*_t318 + _t139*_t322 + _t139*_t356 + _t143*_t280 + _t143*_t283 + _t143*_t325 + _t143*_t329 + _t143*_t359 + _t147*_t286 + _t147*_t293 + _t147*_t332 + _t147*_t341 + _t147*_t362 + _t158*_t450 - _t173*_t451 + _t18*_t449 + _t201*_t465 - _t206*_t465 + _t21*_t449 + _t223*_t471 - _t225*_t471 + _t228*_t473 + _t23*_t472 - _t231*_t473 + _t233*_t474 - _t235*_t474 + _t24*_t449 + _t242*_t477 - _t244*_t477 + _t247*_t478 - _t249*_t478 + _t25*_t466 + _t25*_t467 + _t25*_t469 + _t26*_t449 + _t28*_t476 + _t29*_t472 + _t30*_t466 + _t30*_t467 + _t30*_t469 + _t32*_t481 + _t33*_t449 + _t34*_t472 + _t35*_t466 + _t35*_t467 + _t35*_t469 + _t36*_t449 - _t365*_t449 + _t367*_t449 - _t369*_t449 + _t37*_t476 + _t370*_t449 + _t371*_t449 - _t372*_t449 - _t373*_t449 + _t39*_t486 + _t40*_t466 + _t40*_t467 + _t40*_t469 + _t41*_t472 + _t42*_t481 + _t43*_t476 + _t449*_t5 + 0.20748619661467273*_t449 + _t45*_t489 - 0.047063075927953097*_t450 + 0.70655343068797577*_t451 - 0.035297306945964823*_t452 - 0.77091588324628016*_t453 + 10.504141897156817*_t454 + _t455*_t456 + _t455*_t462 - _t455*_t463 - _t455*_t464 - 1.1563738248694203*_t455 + 1.4131068613759515*_t457 + 7.0027612647712112*_t458 - 3.4262045010501462*_t459 + _t46*_t472 - 11.334044174069785*_t460 - 56.670220870348924*_t461 + _t466*_t47 + _t466*_t51 + _t467*_t47 + _t467*_t51 + _t469*_t47 + _t469*_t51 + _t472*_t52 + _t472*_t57 + _t476*_t49 + _t476*_t53 + _t476*_t60 + _t476*_t62 + _t48*_t481 + _t481*_t54 + _t481*_t58 + _t481*_t63 + _t481*_t66 + _t486*_t50 + _t486*_t56 + _t486*_t61 + _t486*_t65 + _t486*_t68 + _t486*_t69 + _t489*_t55 + _t489*_t59 + _t489*_t64 + _t489*_t67 + _t489*_t70 + _t489*_t71;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc1[0]*_t507 + _hc1[0]*_t563 + _hc1[0]*_t571 + _hc1[0]*_t580 + _hc1[0]*_t586 + _hc1[0]*_t594 + _t18*_t490 + _t18*_t492 + 1.2462767756002847e-5*_t19*_t505 - 2.4037646788031022e-5*_t19*_t515 + _t19*_t565 + _t19*_t573 + _t19*_t581 + _t19*_t588 + _t19*_t595 + _t192*_t506 - _t192*_t510 + _t193*_t509 - _t193*_t517 - _t199*_t222 - 2.4037646788031022e-5*_t20*_t505 - _t200 + _t202 - _t204 - _t207 + _t209 + _t21*_t490 + _t21*_t492 - _t211 - _t213 + _t215 + _t217 + _t218*_t530 - _t218*_t534 + _t219*_t532 - _t219*_t536 + _t22*_t529 - _t22*_t531 - _t22*_t533 + _t22*_t566 + _t22*_t574 + _t22*_t582 + _t22*_t589 + _t22*_t596 + _t220 + _t224 - _t226 + _t227*_t544 - _t227*_t547 + _t229 + _t23*_t558 + _t230*_t546 - _t230*_t551 - _t232 + _t234 - _t236 + _t238*_t541 + _t24*_t490 + _t24*_t492 + _t241*_t541 + _t243 - _t245 + _t246*_t554 - _t246*_t555 + _t248 + _t25*_t500 + _t25*_t512 + _t25*_t518 - _t250 + _t252*_t543 + _t255*_t543 + _t258*_t556 + _t26*_t490 + _t26*_t492 + _t261*_t556 + _t263*_t557 + _t266*_t557 + _t269*_t541 + _t27*_t535 - _t27*_t537 - _t27*_t538 + _t27*_t567 + _t27*_t575 + _t27*_t583 + _t27*_t590 + _t27*_t597 + _t272*_t559 + _t276*_t541 + _t278*_t559 + _t28*_t561 + _t280*_t560 + _t283*_t560 + _t286*_t562 + _t29*_t558 + _t290*_t543 + _t293*_t562 + _t296*_t543 + _t30*_t500 + _t30*_t512 + _t30*_t518 + _t300*_t556 + _t303*_t556 + _t306*_t557 + _t31*_t539 - _t31*_t540 - _t31*_t542 + _t31*_t568 + _t31*_t577 + _t31*_t584 + _t31*_t591 + _t31*_t598 + _t310*_t557 + _t315*_t541 + _t318*_t559 + _t32*_t564 + _t322*_t559 + _t325*_t560 + _t329*_t560 + _t33*_t490 + _t33*_t492 + _t332*_t562 + _t337*_t543 + _t34*_t558 + _t341*_t562 + _t346*_t556 + _t35*_t500 + _t35*_t512 + _t35*_t518 + _t351*_t557 + _t356*_t559 + _t359*_t560 + _t36*_t490 + _t36*_t492 + _t362*_t562 - _t365*_t490 - _t365*_t492 + _t367*_t490 + _t367*_t492 - _t369*_t490 - _t369*_t492 + _t37*_t561 + _t370*_t490 + _t370*_t492 + _t371*_t490 + _t371*_t492 - _t372*_t490 - _t372*_t492 - _t373*_t490 - _t373*_t492 + _t38*_t545 - _t38*_t548 - _t38*_t549 + _t38*_t570 + _t38*_t578 + _t38*_t585 + _t38*_t592 + _t38*_t599 + _t39*_t569 + _t40*_t500 + _t40*_t512 + _t40*_t518 + _t41*_t558 + _t42*_t564 + _t43*_t561 + _t44*_t550 - _t44*_t552 - _t44*_t553 + _t44*_t572 + _t44*_t579 + _t44*_t587 + _t44*_t593 + _t44*_t600 + _t45*_t576 + _t46*_t558 + _t47*_t500 + _t47*_t512 + _t47*_t518 + _t48*_t564 + _t49*_t561 + _t490*_t5 + 0.20748619661467273*_t490 + _t492*_t5 + 0.20748619661467273*_t492 + _t493*_t74 - 0.011765768981988274*_t493 - 0.19272897081157004*_t494 + 0.35327671534398788*_t495 + 1.7506903161928028*_t496 - 0.85655112526253654*_t497 - 2.8335110435174462*_t498 + _t50*_t569 + _t500*_t51 - 0.001122160143855085*_t505 - _t508*_t516 - 0.0051531510210026286*_t508 + _t51*_t512 + _t51*_t518 - _t515*_t516 - 0.0051531510210026286*_t515 + 0.00030903667445984131*_t519 + _t52*_t558 + 0.00015451833722992065*_t520 - 2.9084813719798602e-5*_t521 - 0.00055165220204017971*_t522 + 0.000934134291622911*_t523 + 0.00076233997292119201*_t524 - 8.7254441159395805e-5*_t525 - 0.0022066088081607188*_t526 + 0.0046706714581145549*_t527 + 0.004574039837527152*_t528 + _t53*_t561 + _t54*_t564 + _t55*_t576 + _t558*_t57 + _t56*_t569 + _t561*_t60 + _t561*_t62 + _t564*_t58 + _t564*_t63 + _t564*_t66 + _t569*_t61 + _t569*_t65 + _t569*_t68 + _t569*_t69 + _t576*_t59 + _t576*_t64 + _t576*_t67 + _t576*_t70 + _t576*_t71;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _t116*_t606 + _t18*_t602 + _t18*_t604 + _t21*_t602 + _t21*_t604 + _t23*_t641 + _t238*_t634 + _t24*_t602 + _t24*_t604 + _t241*_t634 + _t25*_t623 + _t25*_t625 + _t25*_t627 + _t25*_t628 + _t252*_t637 + _t255*_t637 + _t255*_t638 + _t258*_t639 + _t26*_t602 + _t26*_t604 + _t261*_t639 + _t263*_t640 + _t266*_t640 + _t269*_t634 + _t272*_t642 + _t276*_t634 + _t278*_t642 + _t28*_t644 + _t280*_t643 + _t283*_t643 + _t286*_t645 + _t29*_t641 + _t290*_t637 + _t290*_t638 + _t293*_t645 + _t296*_t637 + _t296*_t638 + _t30*_t623 + _t30*_t625 + _t30*_t627 + _t30*_t628 + _t300*_t639 + _t303*_t639 + _t306*_t640 + _t310*_t640 + _t315*_t634 + _t318*_t642 + _t32*_t647 + _t322*_t642 + _t325*_t643 + _t329*_t643 + _t33*_t602 + _t33*_t604 + _t332*_t645 + _t337*_t637 + _t337*_t638 + _t34*_t641 + _t341*_t645 + _t346*_t639 + _t35*_t623 + _t35*_t625 + _t35*_t627 + _t35*_t628 + _t351*_t640 + _t356*_t642 + _t359*_t643 + _t36*_t602 + _t36*_t604 + _t362*_t645 + _t364*_t506 - _t364*_t510 - _t365*_t602 - _t365*_t604 + _t366*_t509 - _t366*_t517 + _t367*_t602 + _t367*_t604 - _t369*_t602 - _t369*_t604 + _t37*_t644 + _t370*_t602 + _t370*_t604 + _t371*_t602 + _t371*_t604 - _t372*_t602 - _t372*_t604 - _t373*_t602 - _t373*_t604 + _t378 - _t382 + _t386 + _t387 - _t388 - _t389 + _t39*_t648 + _t391*_t530 - _t391*_t534 + _t392 + _t393 - _t394 - _t395 + _t398*_t532 - _t398*_t536 + _t399 + _t40*_t623 + _t40*_t625 + _t40*_t627 + _t40*_t628 - _t400 + _t403*_t544 - _t403*_t547 + _t407*_t546 - _t407*_t551 + _t41*_t641 + _t411*_t554 - _t411*_t555 + _t42*_t647 + _t43*_t644 + _t45*_t649 + _t46*_t641 + _t47*_t623 + _t47*_t625 + _t47*_t627 + _t47*_t628 + _t48*_t647 + _t49*_t644 + _t5*_t602 + _t5*_t604 + _t50*_t648 + _t507*_t72 + _t509*_t626 + _t51*_t623 + _t51*_t625 + _t51*_t627 + _t51*_t628 - _t517*_t626 + _t52*_t641 + _t529*_t81 + _t53*_t644 - _t531*_t81 - _t533*_t81 + _t535*_t82 - _t537*_t82 - _t538*_t82 + _t539*_t83 + _t54*_t647 - _t540*_t83 - _t542*_t83 + _t545*_t84 - _t548*_t84 - _t549*_t84 + _t55*_t649 + _t550*_t85 - _t552*_t85 - _t553*_t85 + _t56*_t648 + _t563*_t72 + _t565*_t80 + _t566*_t81 + _t567*_t82 + _t568*_t83 + _t57*_t641 + _t570*_t84 + _t571*_t72 + _t572*_t85 + _t573*_t80 + _t574*_t81 + _t575*_t82 + _t577*_t83 + _t578*_t84 + _t579*_t85 + _t58*_t647 + _t580*_t72 + _t581*_t80 + _t582*_t81 + _t583*_t82 + _t584*_t83 + _t585*_t84 + _t586*_t72 + _t587*_t85 + _t588*_t80 + _t589*_t81 + _t59*_t649 + _t590*_t82 + _t591*_t83 + _t592*_t84 + _t593*_t85 + _t594*_t72 + _t595*_t80 + _t596*_t81 + _t597*_t82 + _t598*_t83 + _t599*_t84 + _t60*_t644 + _t600*_t85 + 0.20748619661467273*_t602 + 0.20748619661467273*_t604 + _t605*_t74 - 0.011765768981988274*_t605 - 0.035297306945964823*_t606 - 0.19272897081157004*_t607 - 0.19272897081157004*_t608 - 0.57818691243471013*_t609 + _t61*_t648 + 0.70655343068797577*_t610 + 0.35327671534398788*_t611 + 1.7506903161928028*_t612 - 0.85655112526253654*_t613 - 2.8335110435174462*_t614 + 1.0598301460319637*_t615 + 5.2520709485784084*_t616 - 2.5696533757876097*_t617 - 8.5005331305523386*_t618 + 5.2520709485784084*_t619 + _t62*_t644 - 3.4262045010501462*_t620 - 14.167555217587231*_t621 + _t622*_t73 - _t624*_t73 + _t629*_t73 + _t63*_t647 - _t630*_t72 - _t631*_t72 - _t632*_t73 - _t633*_t73 + _t635*_t636 + _t64*_t649 + _t647*_t66 + _t648*_t65 + _t648*_t68 + _t648*_t69 + _t649*_t67 + _t649*_t70 + _t649*_t71;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _t101*_t565 + _t101*_t573 + _t101*_t581 + _t101*_t588 + _t101*_t595 + _t102*_t565 + _t102*_t573 + _t102*_t581 + _t102*_t588 + _t102*_t595 + _t103*_t529 - _t103*_t531 - _t103*_t533 + _t103*_t566 + _t103*_t574 + _t103*_t582 + _t103*_t589 + _t103*_t596 + _t104*_t535 - _t104*_t537 - _t104*_t538 + _t104*_t567 + _t104*_t575 + _t104*_t583 + _t104*_t590 + _t104*_t597 + _t105*_t539 - _t105*_t540 - _t105*_t542 + _t105*_t568 + _t105*_t577 + _t105*_t584 + _t105*_t591 + _t105*_t598 + _t106*_t545 - _t106*_t548 - _t106*_t549 + _t106*_t570 + _t106*_t578 + _t106*_t585 + _t106*_t592 + _t106*_t599 + _t107*_t550 - _t107*_t552 - _t107*_t553 + _t107*_t572 + _t107*_t579 + _t107*_t587 + _t107*_t593 + _t107*_t600 - _t115*_t660 + _t116*_t652 + _t116*_t660 + _t123*_t660 + _t124*_t660 - _t125*_t660 - _t126*_t660 + _t158*_t657 - _t173*_t659 + _t18*_t651 + _t18*_t654 + _t199*_t429 - _t203*_t430 + _t21*_t651 + _t21*_t654 + 0.002691957835296615*_t221*_t414 + _t23*_t693 + _t238*_t686 + _t24*_t651 + _t24*_t654 + _t241*_t686 + _t25*_t677 + _t25*_t678 + _t25*_t683 + _t25*_t684 + _t25*_t685 + _t252*_t688 + _t255*_t688 + _t255*_t689 + _t258*_t690 + _t26*_t651 + _t26*_t654 + _t261*_t690 + _t263*_t691 + _t266*_t691 + _t269*_t686 + _t272*_t692 + _t276*_t686 + _t278*_t692 + _t28*_t696 + _t280*_t694 + _t283*_t694 + _t286*_t695 + _t29*_t693 + _t290*_t688 + _t290*_t689 + _t293*_t695 + _t296*_t688 + _t296*_t689 + _t30*_t677 + _t30*_t678 + _t30*_t683 + _t30*_t684 + _t30*_t685 + _t300*_t690 + _t303*_t690 + _t306*_t691 + _t310*_t691 + _t315*_t686 + _t318*_t692 + _t32*_t699 + _t322*_t692 + _t325*_t694 + _t329*_t694 + _t33*_t651 + _t33*_t654 + _t332*_t695 + _t337*_t688 + _t337*_t689 + _t34*_t693 + _t341*_t695 + _t346*_t690 + _t35*_t677 + _t35*_t678 + _t35*_t683 + _t35*_t684 + _t35*_t685 + _t351*_t691 + _t356*_t692 + _t359*_t694 + _t36*_t651 + _t36*_t654 + _t362*_t695 - _t365*_t651 - _t365*_t654 + _t367*_t651 + _t367*_t654 - _t369*_t651 - _t369*_t654 + _t37*_t696 + _t370*_t651 + _t370*_t654 + _t371*_t651 + _t371*_t654 - _t372*_t651 - _t372*_t654 - _t373*_t651 - _t373*_t654 - 0.0051921317062147007*_t384*_t414 + _t39*_t701 + _t40*_t677 + _t40*_t678 + _t40*_t683 + _t40*_t684 + _t40*_t685 + _t41*_t693 + _t413*_t506 - _t413*_t510 + _t42*_t699 + _t425 - _t428 + _t43*_t696 + _t431 - _t432 + _t433*_t530 - _t433*_t534 + _t434 - _t435 + _t436*_t532 - _t436*_t536 + _t437 - _t438 + _t439 - _t440 + _t442*_t544 - _t442*_t547 + _t443 - _t444 + _t445*_t546 - _t445*_t551 + _t447*_t554 - _t447*_t555 + _t45*_t702 + _t46*_t693 + _t47*_t677 + _t47*_t678 + _t47*_t683 + _t47*_t684 + _t47*_t685 + _t48*_t699 + _t49*_t696 + _t5*_t651 + _t5*_t654 + _t50*_t701 + _t507*_t87 + _t509*_t682 + _t51*_t677 + _t51*_t678 + _t51*_t683 + _t51*_t684 + _t51*_t685 - _t517*_t682 + _t52*_t693 + _t53*_t696 + _t54*_t699 + _t55*_t702 + _t56*_t701 + _t563*_t87 + _t57*_t693 + _t571*_t87 + _t58*_t699 + _t580*_t87 + _t586*_t87 + _t59*_t702 + _t594*_t87 + _t60*_t696 + _t61*_t701 + _t62*_t696 + _t622*_t88 - _t624*_t88 + _t629*_t88 + _t629*_t90 + _t63*_t699 - _t630*_t87 - _t631*_t87 - _t632*_t88 - _t632*_t90 - _t633*_t88 - _t633*_t90 + _t635*_t687 + _t64*_t702 + _t65*_t701 + 0.20748619661467273*_t651 - 0.035297306945964823*_t652 + 0.20748619661467273*_t654 - 0.19272897081157004*_t655 - 0.57818691243471013*_t656 - 0.047063075927953097*_t657 + 0.70655343068797577*_t658 + 0.70655343068797577*_t659 + _t66*_t699 - 0.035297306945964823*_t660 - 0.77091588324628016*_t661 + 1.0598301460319637*_t662 + 5.2520709485784084*_t663 - 2.5696533757876097*_t664 - 8.5005331305523386*_t665 + 10.504141897156817*_t666 - 1.1563738248694203*_t667 + 5.2520709485784084*_t668 - 3.4262045010501462*_t669 + _t67*_t702 - 14.167555217587231*_t670 + 4.2393205841278546*_t671 + 1.4131068613759515*_t672 + 7.0027612647712112*_t673 - 3.4262045010501462*_t674 - 11.334044174069785*_t675 - 56.670220870348924*_t676 + 31.51242569147045*_t679 + _t68*_t701 - 20.557227006300877*_t680 - 85.005331305523386*_t681 + _t69*_t701 + _t70*_t702 + _t702*_t71;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc1[0]*_t1016 + _hc1[0]*_t1070 + _hc1[0]*_t723 - _hc1[0]*_t737 - _hc1[0]*_t738 + _hc1[0]*_t891 + _hc1[0]*_t934 + _hc1[0]*_t973 + _t1002*_t38 + _t1006*_t44 + _t1022*_t19 + _t1028*_t22 + _t1037*_t27 + _t1045*_t31 + _t1052*_t38 + _t1059*_t44 + _t1081*_t19 + _t1092*_t22 + _t1102*_t27 + _t1111*_t31 + _t1117*_t38 + _t1123*_t44 - _t115*_t709 - _t115*_t710 + _t116*_t707 + _t116*_t709 + _t116*_t710 + _t123*_t709 + _t123*_t710 + _t124*_t709 + _t124*_t710 - _t125*_t709 - _t125*_t710 - _t126*_t709 - _t126*_t710 + _t18*_t706 + _t18*_t740 + 6.2313838780014238e-6*_t19*_t720 - 3.6056470182046533e-5*_t19*_t726 + _t19*_t897 + _t19*_t940 + _t19*_t981 + _t192*_t732 - _t192*_t749 + _t192*_t780 + _t193*_t748 - _t193*_t771 + _t193*_t790 - _t193*_t793 - _t193*_t796 - 1.2018823394015511e-5*_t20*_t720 + _t21*_t706 + _t21*_t740 + _t218*_t807 - _t218*_t812 + _t218*_t825 - _t218*_t831 - _t218*_t835 + _t219*_t811 - _t219*_t818 + _t219*_t828 - _t219*_t836 - _t219*_t837 + _t22*_t797 - _t22*_t803 - _t22*_t804 + _t22*_t904 + _t22*_t946 + _t22*_t989 + _t227*_t842 - _t227*_t849 + _t227*_t862 - _t227*_t865 - _t227*_t866 + _t23*_t876 + _t230*_t848 - _t230*_t856 + _t230*_t864 - _t230*_t867 - _t230*_t868 + _t238*_t499 + _t238*_t511 + _t24*_t706 + _t24*_t740 + _t241*_t499 + _t241*_t511 + _t246*_t869 - _t246*_t870 + _t246*_t871 - _t246*_t872 - _t246*_t873 + _t25*_t753 + _t25*_t774 + _t25*_t776 + _t252*_t847 + _t252*_t859 + _t252*_t863 + _t255*_t847 + _t255*_t859 + _t255*_t863 + _t258*_t879 + _t26*_t706 + _t26*_t740 + _t261*_t879 + _t263*_t883 + _t266*_t883 + _t269*_t499 + _t269*_t511 + _t27*_t808 - _t27*_t815 - _t27*_t816 + _t27*_t909 + _t27*_t953 + _t27*_t994 + _t272*_t905 + _t276*_t499 + _t276*_t511 + _t278*_t905 + _t28*_t886 + _t280*_t924 + _t283*_t924 + _t286*_t947 + _t29*_t876 + _t290*_t847 + _t290*_t859 + _t290*_t863 + _t293*_t947 + _t296*_t847 + _t296*_t859 + _t296*_t863 + _t30*_t753 + _t30*_t774 + _t30*_t776 + _t30*_t792 + _t300*_t879 + _t303*_t879 + _t306*_t883 + _t31*_t817 - _t31*_t826 - _t31*_t827 + _t31*_t915 + _t31*_t957 + _t31*_t998 + _t310*_t883 + _t315*_t499 + _t315*_t511 + _t318*_t905 + _t32*_t927 + _t322*_t905 + _t325*_t924 + _t329*_t924 + _t33*_t706 + _t33*_t740 + _t332*_t947 + _t337*_t847 + _t337*_t859 + _t337*_t863 + _t34*_t876 + _t341*_t947 + _t346*_t879 + _t35*_t753 + _t35*_t774 + _t35*_t776 + _t35*_t792 + _t351*_t883 + _t356*_t905 + _t359*_t924 + _t36*_t706 + _t36*_t740 + _t362*_t947 - _t365*_t706 + _t367*_t706 - _t369*_t706 + _t37*_t886 + _t370*_t706 + _t371*_t706 - _t372*_t706 - _t373*_t706 + _t379*_t775 + _t38*_t832 - _t38*_t840 - _t38*_t841 + _t38*_t918 + _t38*_t962 + _t39*_t963 + _t40*_t753 + _t40*_t774 + _t40*_t776 + _t40*_t792 + _t41*_t876 + _t42*_t927 + _t43*_t886 + _t44*_t843 - _t44*_t854 - _t44*_t855 + _t44*_t922 + _t44*_t968 + _t45*_t990 + _t46*_t876 + _t468*_t493 + _t47*_t753 + _t47*_t774 + _t47*_t776 + _t47*_t792 - _t470*_t493 + _t48*_t927 + _t49*_t886 + _t490*_t750 + _t490*_t772 - _t490*_t773 - _t490*_t781 + _t492*_t750 + _t492*_t772 - _t492*_t773 - _t492*_t781 + _t5*_t706 + _t50*_t963 - _t508*_t791 + _t51*_t753 + _t51*_t774 + _t51*_t776 + _t51*_t792 - _t515*_t791 + _t52*_t876 + _t53*_t886 + _t54*_t927 + _t55*_t990 + _t558*_t874 - _t558*_t875 + _t56*_t963 + _t561*_t877 - _t561*_t878 + _t563*_t880 + _t564*_t882 - _t564*_t884 + _t565*_t881 + _t566*_t885 + _t567*_t887 + _t568*_t892 + _t569*_t898 - _t569*_t899 + _t57*_t876 + _t570*_t893 + _t571*_t880 + _t572*_t910 + _t573*_t881 + _t574*_t885 + _t575*_t887 + _t576*_t923 - _t576*_t925 + _t577*_t892 + _t578*_t893 + _t579*_t910 + _t58*_t927 + _t580*_t880 + _t581*_t881 + _t582*_t885 + _t583*_t887 + _t584*_t892 + _t585*_t893 + _t586*_t880 + _t587*_t910 + _t588*_t881 + _t589*_t885 + _t59*_t990 + _t590*_t887 + _t591*_t892 + _t592*_t893 + _t593*_t910 + _t594*_t880 + _t595*_t881 + _t596*_t885 + _t597*_t887 + _t598*_t892 + _t599*_t893 + _t60*_t886 + _t600*_t910 + _t61*_t963 + _t62*_t886 + _t63*_t927 + _t64*_t990 + _t65*_t963 + _t66*_t927 + _t67*_t990 + _t68*_t963 + _t69*_t963 + _t70*_t990 + _t704*_t708 + 0.62245858984401818*_t704 + 0.20748619661467273*_t706 - 0.035297306945964823*_t707 - 0.035297306945964823*_t709 + _t71*_t990 - 0.035297306945964823*_t710 - 0.19272897081157004*_t711 - 0.28909345621735506*_t712 + 0.35327671534398788*_t713 + 1.3130177371446021*_t714 - 0.51393067515752192*_t715 - 1.4167555217587231*_t716 - 0.00056108007192754252*_t720 + 0.70655343068797577*_t721 - _t722*x - 0.0025765755105013143*_t724 - 0.0077297265315039429*_t726 + 0.00015451833722992065*_t728 + 5.2520709485784084*_t729 - 3.4262045010501462*_t730 - 14.167555217587231*_t731 + _t734*x - _t736*x + 0.00046355501168976197*_t739 - _t741*x - 8.7254441159395805e-5*_t742 + 7.7259168614960327e-5*_t743 - 1.4542406859899301e-5*_t744 - 0.00027582610102008985*_t745 + 0.0004670671458114555*_t746 + 0.000381169986460596*_t747 - _t752*x - _t754*x + _t756*x + _t758*x - _t760*x - _t762*x + _t764*x + _t766*x - 0.00013088166173909371*_t767 - 0.0033099132122410783*_t768 + 0.0070060071871718324*_t769 + 0.006861059756290728*_t770 - 0.0033099132122410783*_t777 + 0.0093413429162291098*_t778 + 0.01143509959381788*_t779 - _t783*x - _t785*x + _t787*x + _t789*x + _t795*x - _t798*_t799 - _t800*x + _t802*x - _t806*x - _t810*x + _t814*x - _t820*x - _t822*x + _t824*x - _t830*x - _t834*x + _t839*x - _t845*x - _t851*x + _t853*x - _t858*x - _t861*x;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0.048455241035339071*_hc2[0]*_t1129 + _t1002*_t84 + _t1006*_t85 + _t1016*_t72 + _t1022*_t80 + _t1028*_t81 + _t1037*_t82 + _t1045*_t83 + _t1052*_t84 + _t1059*_t85 + _t1070*_t72 + _t1081*_t80 + _t1092*_t81 + _t1102*_t82 + _t1111*_t83 + _t1117*_t84 + _t1123*_t85 + _t1125*_t708 + 0.62245858984401818*_t1125 + _t1127*_t18 + _t1127*_t21 + _t1127*_t24 + _t1127*_t26 + _t1127*_t33 + _t1127*_t36 - _t1127*_t365 + _t1127*_t367 - _t1127*_t369 + _t1127*_t370 + _t1127*_t371 - _t1127*_t372 - _t1127*_t373 + _t1127*_t5 + 0.20748619661467273*_t1127 + _t1128*_t116 - 0.035297306945964823*_t1128 - 0.10589192083789447*_t1129 - 0.57818691243471013*_t1130 + _t1131*_t158 - 0.047063075927953097*_t1131 - 1.7345607373041304*_t1132 - _t1133*_t173 + 0.70655343068797577*_t1133 - _t1134*_t115 + _t1134*_t116 + _t1134*_t123 + _t1134*_t124 - _t1134*_t125 - _t1134*_t126 - 0.035297306945964823*_t1134 + 2.1196602920639273*_t1135 - 0.28909345621735506*_t1136 + 0.35327671534398788*_t1137 + 1.3130177371446021*_t1138 - 0.51393067515752192*_t1139 - 1.4167555217587231*_t1140 - 0.77091588324628016*_t1141 + 10.504141897156817*_t1142 + _t1143*_t456 + _t1143*_t462 - _t1143*_t463 - _t1143*_t464 - 1.1563738248694203*_t1143 + 3.1794904380958909*_t1144 + 15.756212845735225*_t1145 - 7.7089601273628289*_t1146 - 25.501599391657016*_t1147 + 15.756212845735225*_t1148 - 10.278613503150439*_t1149 - 42.502665652761693*_t1150 + 1.4131068613759515*_t1151 + 7.0027612647712112*_t1152 - 3.4262045010501462*_t1153 - 11.334044174069785*_t1154 - 56.670220870348924*_t1155 + _t1156*_t733 - 0.00089872541143917876*_t1156*_t735 + _t1157*_t18 + _t1157*_t21 + _t1157*_t24 + _t1157*_t26 + _t1157*_t33 + _t1157*_t36 + _t1158*_t25 + _t1158*_t30 + _t1158*_t35 + _t1158*_t40 + _t1158*_t47 + _t1158*_t51 + _t1159*_t25 + _t1159*_t30 + _t1159*_t35 + _t1159*_t40 + _t1159*_t47 + _t1159*_t51 - _t1160*_t1162 - 0.00089872541143917876*_t1160*_t72 - _t1161*_t1162 + _t1163*_t25 + _t1163*_t30 + _t1163*_t35 + _t1163*_t40 + _t1163*_t47 + _t1163*_t51 + _t1164*_t25 + _t1164*_t30 + _t1164*_t35 + _t1164*_t40 + _t1164*_t47 + _t1164*_t51 - _t1165*_t508 - _t1165*_t515 + _t1166*_t30 + _t1166*_t35 + _t1166*_t40 + _t1166*_t47 + _t1166*_t51 - 6.0258570621923957e-5*_t1167*_t735 - _t1167*_t809 - 0.0001164926800631405*_t1168*_t735 - _t1168*_t821 + _t1169*_t238 + _t1169*_t241 + _t1169*_t269 + _t1169*_t276 + _t1169*_t315 + _t1170*_t823 - _t1170*_t829 - _t1170*_t833 + _t1171*_t252 + _t1171*_t255 + _t1171*_t290 + _t1171*_t296 + _t1171*_t337 + _t1172*_t238 + _t1172*_t241 + _t1172*_t269 + _t1172*_t276 + _t1172*_t315 + _t1173*_t252 + _t1173*_t255 + _t1173*_t290 + _t1173*_t296 + _t1173*_t337 - 8.0519132954976062e-5*_t1174*_t735 - _t1174*_t850 + _t1175*_t252 + _t1175*_t255 + _t1175*_t290 + _t1175*_t296 + _t1175*_t337 + _t1176*_t252 + _t1176*_t255 + _t1176*_t290 + _t1176*_t296 + _t1176*_t337 - 7.3475904797401438e-5*_t1177*_t735 + _t1177*_t852 - _t1177*_t860 + _t1178*_t563 + _t1178*_t571 + _t1178*_t580 + _t1178*_t586 + _t1178*_t594 + _t1179*_t565 + _t1179*_t573 + _t1179*_t581 + _t1179*_t588 + _t1179*_t595 + _t1180*_t565 + _t1180*_t573 + _t1180*_t581 + _t1180*_t588 + _t1180*_t595 + _t1181*_t23 + _t1181*_t29 + _t1181*_t34 + _t1181*_t41 + _t1181*_t46 + _t1181*_t52 + _t1181*_t57 + _t1182*_t258 + _t1182*_t261 + _t1182*_t300 + _t1182*_t303 + _t1182*_t346 + _t1183*_t566 + _t1183*_t574 + _t1183*_t582 + _t1183*_t589 + _t1183*_t596 + _t1184*_t567 + _t1184*_t575 + _t1184*_t583 + _t1184*_t590 + _t1184*_t597 + _t1185*_t568 + _t1185*_t577 + _t1185*_t584 + _t1185*_t591 + _t1185*_t598 + _t1186*_t263 + _t1186*_t266 + _t1186*_t306 + _t1186*_t310 + _t1186*_t351 + _t1187*_t570 + _t1187*_t578 + _t1187*_t585 + _t1187*_t592 + _t1187*_t599 + _t1188*_t572 + _t1188*_t579 + _t1188*_t587 + _t1188*_t593 + _t1188*_t600 + _t1189*_t28 + _t1189*_t37 + _t1189*_t43 + _t1189*_t49 + _t1189*_t53 + _t1189*_t60 + _t1189*_t62 + _t1190*_t272 + _t1190*_t278 + _t1190*_t318 + _t1190*_t322 + _t1190*_t356 + _t1191*_t280 + _t1191*_t283 + _t1191*_t325 + _t1191*_t329 + _t1191*_t359 + _t1193*_t32 + _t1193*_t42 + _t1193*_t48 + _t1193*_t54 + _t1193*_t58 + _t1193*_t63 + _t1193*_t66 + _t1194*_t286 + _t1194*_t293 + _t1194*_t332 + _t1194*_t341 + _t1194*_t362 + _t1196*_t39 + _t1196*_t50 + _t1196*_t56 + _t1196*_t61 + _t1196*_t65 + _t1196*_t68 + _t1196*_t69 + _t1197*_t45 + _t1197*_t55 + _t1197*_t59 + _t1197*_t64 + _t1197*_t67 + _t1197*_t70 + _t1197*_t71 + 0.0040379367529449226*_t221*_t606 + _t364*_t732 - _t364*_t749 + _t364*_t780 + _t366*_t748 - _t366*_t771 + _t366*_t790 - _t366*_t793 - _t366*_t796 - 0.007788197559322051*_t384*_t606 + _t391*_t807 - _t391*_t812 + _t391*_t825 - _t391*_t831 - _t391*_t835 + _t398*_t811 - _t398*_t818 + _t398*_t828 - _t398*_t836 - _t398*_t837 + _t403*_t842 - _t403*_t849 + _t403*_t862 - _t403*_t865 - _t403*_t866 + _t407*_t848 - _t407*_t856 + _t407*_t864 - _t407*_t867 - _t407*_t868 + _t411*_t869 - _t411*_t870 + _t411*_t871 - _t411*_t872 - _t411*_t873 + _t468*_t605 - _t470*_t605 + _t602*_t750 + _t602*_t772 - _t602*_t773 - _t602*_t781 + _t604*_t750 + _t604*_t772 - _t604*_t773 - _t604*_t781 + _t626*_t748 - _t626*_t771 + _t626*_t790 - _t626*_t793 - _t626*_t796 + _t641*_t874 - _t641*_t875 + _t644*_t877 - _t644*_t878 + _t647*_t882 - _t647*_t884 + _t648*_t898 - _t648*_t899 + _t649*_t923 - _t649*_t925 + _t72*_t723 - _t72*_t737 - _t72*_t738 + 0.12e2*_t72*_t775 + _t72*_t891 + _t72*_t934 + _t72*_t973 + 1.8694151634004271e-5*_t720*_t73 - 3.6056470182046533e-5*_t724*_t73 - 0.0001081694105461396*_t726*_t73 + 0.00011216490980402563*_t73*_t798 + _t797*_t81 + 4.4277757453650125e-5*_t798*_t81 + 6.0735115020492397e-5*_t798*_t82 + 3.1074739132521542e-5*_t798*_t84 + _t80*_t897 + _t80*_t940 + _t80*_t981 - _t803*_t81 - _t804*_t81 + _t808*_t82 + _t81*_t904 + _t81*_t946 + _t81*_t989 - _t815*_t82 - _t816*_t82 + _t817*_t83 + _t82*_t909 + _t82*_t953 + _t82*_t994 - _t826*_t83 - _t827*_t83 + _t83*_t915 + _t83*_t957 + _t83*_t998 + _t832*_t84 - _t84*_t840 - _t84*_t841 + _t84*_t918 + _t84*_t962 + _t843*_t85 - _t85*_t854 - _t85*_t855 + _t85*_t922 + _t85*_t968;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0.0024570074267146272*_hc1[0]*_t1213 - 0.0026961762343175363*_hc1[0]*_t1224 + 3.4125103148814266e-5*_hc1[0]*_t1245 - 1.2482297381099705e-5*_hc1[0]*_t1255 - 4.9929189524398821e-5*_hc1[0]*_t1256 - 3.7446892143299115e-5*_hc1[0]*_t1271 + 0.00179463855686441*_hc1[0]*_t1276 - 0.0034614211374764671*_hc1[0]*_t1292 + _hc1[0]*(0.00032205357169565875*_hc2[2]*_t501*_t502 + 0.00032205357169565875*_hc2[3]*_t1*_t717 + 4.4729662735508161e-6*_hc2[4]*_t1242*_t1243*_t2 - _t1213*_t889 - 0.0032205357169565875*_t1234 - 0.0096616071508697627*_t1237 - 0.00017891865094203264*_t1275 - 0.00013418898820652448*_t1285 - 2.236483136775408e-5*_t1286 - 0.00026837797641304896*_t1291 - _t888 - _t890) + _hc1[0]*(-_t1213*_t928 + _t1213*_t931 - 0.0078900707188417174*_t1224 + 0.036820330021261347*_t1246 - 3.6528105179822766e-5*_t1255 - 0.00014611242071929106*_t1256 + 0.05523049503189202*_t1257 + 0.00051139347251751871*_t1269 - 0.0001095843155394683*_t1271 + 8.5232245419586453e-5*_t1287 + 0.0030683608351051122*_t1297 + 0.0010227869450350374*_t1298 + 0.00076709020877627806*_t1306 - _t929 - _t930 + _t932 + _t933) + _hc1[0]*(0.00084568751620732314*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t717 + 1.5660879929765244e-5*_hc2[0]*_hc2[1]*_hc2[3]*_t1242*_t1243*_t2 + 1.1745659947323933e-5*_hc2[0]*_t1242*_t1243*_t1270*_t2 + 0.00028189583873577438*_hc2[0]*_t501*_t502*_t513 + 0.00014094791936788719*_hc2[2]*_t12*_t501*_t502 + 2.3491319894647865e-5*_hc2[2]*_t1242*_t1243*_t2*_t513 + 0.00014094791936788719*_hc2[3]*_t1*_t12*_t717 + 1.9576099912206555e-6*_hc2[4]*_t12*_t1242*_t1243*_t2 + 0.00028189583873577438*_t1*_t717*_t727 - _t1213*_t970 - 1.0067708526277657e-5*_t1213 - 1.3982928508718968e-7*_t1245 - 0.0025370625486219694*_t1258 - 0.0025370625486219694*_t1272 - 7.0473959683943595e-5*_t1284 - 2.9364149868309832e-6*_t1288 - 4.6982639789295731e-5*_t1299 - 3.5236979841971797e-5*_t1308 - 0.00021142187905183078*_t1313 - _t969 - _t971 - _t972) + _hc1[0]*(_t1007*_t1213 + _t1008 + _t1009 - _t1010*_t1213 - _t1011 + _t1012*_t1213 + _t1013 - _t1014 + _t1015 + 0.0019151153245949919*_t1224 - 0.022981383895139903*_t1246 + 8.8662746509027405e-6*_t1255 + 3.5465098603610962e-5*_t1256 - 0.034472075842709855*_t1257 + 0.063198805711634732*_t1259 - 0.00031918588743249866*_t1269 + 2.6598823952708221e-5*_t1271 + 0.084265074282179643*_t1273 - 5.3197647905416443e-5*_t1287 + 5.8517412695958087e-5*_t1289 - 0.0019151153245949919*_t1297 - 0.00063837177486499731*_t1298 + 0.0011703482539191617*_t1300 + 0.0035110447617574852*_t1305 - 0.00047877883114874799*_t1306 + 0.00087776119043937129*_t1309 + 0.0070220895235149703*_t1314) + _hc1[0]*(-_t1060 + _t1061 + _t1062*_t1213 + _t1063 - _t1064*_t1213 - _t1065 + _t1066*_t1213 + _t1067 - _t1068 + _t1069 - 1.7490780592871346e-5*_t1213 + 0.00094450215201505268*_t1234 + 0.002833506456045158*_t1237 - 2.4292750823432425e-7*_t1245 - 0.020779047344331159*_t1258 + 0.027012761547630506*_t1260 - 0.020779047344331159*_t1272 + 0.045021269246050842*_t1274 + 5.2472341778614038e-5*_t1275 - 0.00057719575956475442*_t1284 + 3.9354256333960529e-5*_t1285 + 6.5590427223267547e-6*_t1286 - 2.4049823315198101e-5*_t1288 + 2.084318020650502e-5*_t1290 + 7.8708512667921058e-5*_t1291 - 0.00038479717304316961*_t1299 + 0.00050023632495612048*_t1301 + 0.0025011816247806024*_t1307 - 0.00028859787978237721*_t1308 + 0.00037517724371709036*_t1310 - 0.0017315872786942632*_t1313 + 0.0037517724371709035*_t1315) + 0.7076181388938126*_hc2[0]*_t1203 + 0.03230349402355938*_hc2[0]*_t1209 + 0.09691048207067814*_hc2[0]*_t1210 + _t1002*_t1344 + _t1006*_t1349 + _t1016*_t1338 + _t1022*_t1339 + _t1028*_t1341 + _t1037*_t1342 + _t1045*_t1343 + _t1052*_t1344 + _t1059*_t1349 + _t1070*_t1338 + _t1081*_t1339 + _t1092*_t1341 + _t1102*_t1342 + _t1111*_t1343 + _t1117*_t1344 + _t1123*_t1349 - _t115*_t1207 - _t115*_t1208 + _t116*_t1205 + _t116*_t1207 + _t116*_t1208 - _t1160*_t1263 - _t1160*_t1279 - _t1160*_t1316 - _t1160*_t1317 - _t1160*_t1321 - _t1160*_t1325 - _t1160*_t1327 - _t1161*_t1263 - _t1161*_t1279 - _t1161*_t1316 - _t1161*_t1317 - _t1161*_t1321 - _t1161*_t1325 - _t1161*_t1327 + _t1199*_t18 + _t1199*_t21 + _t1199*_t24 + _t1199*_t26 + _t1199*_t33 + _t1199*_t36 - _t1199*_t365 + _t1199*_t367 - _t1199*_t369 + _t1199*_t370 + _t1199*_t371 - _t1199*_t372 - _t1199*_t373 + _t1199*_t5 + 0.20748619661467273*_t1199 + _t1201*_t708 + 0.62245858984401818*_t1201 + 1.2449171796880364*_t1203 + _t1204*_t158 - 0.047063075927953097*_t1204 - 0.035297306945964823*_t1205 - _t1206*_t173 + 0.70655343068797577*_t1206 + _t1207*_t123 + _t1207*_t124 - _t1207*_t125 - _t1207*_t126 - 0.035297306945964823*_t1207 + _t1208*_t123 + _t1208*_t124 - _t1208*_t125 - _t1208*_t126 - 0.035297306945964823*_t1208 - 0.070594613891929645*_t1209 - 0.21178384167578893*_t1210 - 0.77091588324628016*_t1211 + 4.1818654147044731e-5*_t1213*_t31 + 4.0420098212997835e-5*_t1213*_t44 + _t1213*_t765 + _t1213*_t794 - _t1213*_t799 + _t1213*_t801 + _t1213*_t813 + _t1213*_t838 - 0.0033664804315652551*_t1213 + _t1214*_t456 + _t1214*_t462 - _t1214*_t463 - _t1214*_t464 - 1.1563738248694203*_t1214 + 10.504141897156817*_t1215 + _t1216*_t456 + _t1216*_t462 - _t1216*_t463 - _t1216*_t464 - 1.1563738248694203*_t1216 - 0.28909345621735506*_t1217 + 0.35327671534398788*_t1218 + 1.3130177371446021*_t1219 - 0.51393067515752192*_t1220 - 1.4167555217587231*_t1221 - 3.4691214746082608*_t1222 - 7.4354269059463315e-5*_t1223*_t31 - _t1223*_t751 - _t1223*_t805 - _t1223*_t819 - _t1223*_t844 - _t1223*_t857 - 0.015459453063007886*_t1223 - 0.00021633882109227919*_t1224*_t19 - 0.00018077571186577187*_t1224*_t22 - 0.00034947804018942151*_t1224*_t27 - 0.00022306280717838994*_t1224*_t31 - 0.00024155739886492819*_t1224*_t38 - 0.00022042771439220432*_t1224*_t44 - 0.046378359189023657*_t1224 - 0.57818691243471013*_t1225 + 0.70655343068797577*_t1226 + 2.6260354742892042*_t1227 - 1.0278613503150438*_t1228 - 2.8335110435174462*_t1229 + 1.4131068613759515*_t1230 + 7.0027612647712112*_t1231 - 3.4262045010501462*_t1232 - 11.334044174069785*_t1233 + 0.00092711002337952394*_t1234 - 56.670220870348924*_t1235 + _t1236*_t490 + _t1236*_t492 + 0.0027813300701385718*_t1237 + 6.3589808761917819*_t1238 + 31.51242569147045*_t1239 - 15.417920254725658*_t1240 - 51.003198783314032*_t1241 + 5.1928198983345198e-7*_t1245*_t19 - 1.0015686161679592e-6*_t1245*_t20 + 6.1496885352291841e-7*_t1245*_t22 + 8.4354326417350552e-7*_t1245*_t27 + 5.8081464093117682e-7*_t1245*_t31 + 4.315935990627992e-7*_t1245*_t38 + 5.6139025295830326e-7*_t1245*_t44 - 4.6756672660628544e-5*_t1245 - 0.00052352664695637483*_t1246 + 0.00046355501168976197*_t1247 - 8.7254441159395805e-5*_t1248 - 0.0016549566061205391*_t1249 + 0.002802402874868733*_t1250 + _t1251*_t493 + _t1252*_t490 + _t1252*_t492 - _t1253*_t490 - _t1253*_t492 + _t1254*_t18 + _t1254*_t21 + _t1254*_t24 + _t1254*_t26 + _t1254*_t33 + _t1254*_t36 - 8.3692459197116607e-7*_t1255*_t22 - 1.6179538897658403e-6*_t1255*_t27 - 1.0326981813814349e-6*_t1255*_t31 - 1.1183212910413342e-6*_t1255*_t38 - 1.0204986777416866e-6*_t1255*_t44 - 0.00021471462587510953*_t1255 - 4.006274464671837e-6*_t1256*_t19 - 3.3476983678846643e-6*_t1256*_t22 - 6.4718155590633613e-6*_t1256*_t27 - 4.1307927255257397e-6*_t1256*_t31 - 4.4732851641653368e-6*_t1256*_t38 - 4.0819947109667466e-6*_t1256*_t44 - 0.0008588585035004381*_t1256 - 0.00078528997043456224*_t1257 - 0.01985947927344647*_t1258 + 0.042036043123030994*_t1259 + 0.041166358537744368*_t1260 - _t1261*_t493 - _t1262*_t490 - _t1262*_t492 + _t1264*_t18 + _t1264*_t21 + _t1264*_t24 + _t1264*_t26 + _t1264*_t33 + _t1264*_t36 + _t1265*_t25 + _t1265*_t30 + _t1265*_t35 + _t1265*_t40 + _t1265*_t47 + _t1265*_t51 + _t1266*_t25 + _t1266*_t30 + _t1266*_t35 + _t1266*_t40 + _t1266*_t47 + _t1266*_t51 + _t1267*_t25 + _t1267*_t30 + _t1267*_t35 + _t1267*_t40 + _t1267*_t47 + _t1267*_t51 - 7.2712034299496505e-6*_t1269 - 3.0047058485038777e-6*_t1271*_t19 - 2.5107737759134983e-6*_t1271*_t22 - 4.853861669297521e-6*_t1271*_t27 - 3.0980945441443048e-6*_t1271*_t31 - 3.3549638731240026e-6*_t1271*_t38 - 3.0614960332250599e-6*_t1271*_t44 - 0.00064414387762532857*_t1271 - 0.01985947927344647*_t1272 + 0.056048057497374659*_t1273 + 0.06861059756290728*_t1274 + 5.1506112409973553e-5*_t1275 + 0.039312118827434034*_t1276 + _t1277*_t490 + _t1277*_t492 + _t1278*_t707 + _t1278*_t709 + _t1278*_t710 + _t1280*_t25 + _t1280*_t30 + _t1280*_t35 + _t1280*_t40 + _t1280*_t47 + _t1280*_t51 + _t1281*_t25 + _t1281*_t30 + _t1281*_t35 + _t1281*_t40 + _t1281*_t47 + _t1281*_t51 + _t1282*_t25 + _t1282*_t30 + _t1282*_t35 + _t1282*_t40 + _t1282*_t47 + _t1282*_t51 + _t1283*_t25 + _t1283*_t30 + _t1283*_t35 + _t1283*_t40 + _t1283*_t47 + _t1283*_t51 - 0.00055165220204017972*_t1284 + 3.8629584307480165e-5*_t1285 + 6.438264051246694e-6*_t1286 - 1.2118672383249417e-6*_t1287 - 2.2985508418340821e-5*_t1288 + 3.8922262150954625e-5*_t1289 + 3.1764165538383e-5*_t1290 + 7.7259168614960329e-5*_t1291 - 0.01437960658302686*_t1292 + _t1293*_t493 + _t1294*_t490 + _t1294*_t492 - _t1295*_t490 - _t1295*_t492 - _t1296*_t707 - _t1296*_t709 - _t1296*_t710 - 4.3627220579697902e-5*_t1297 - 1.4542406859899301e-5*_t1298 - 0.00036776813469345315*_t1299 + 0.00077844524301909248*_t1300 + 0.00076233997292119201*_t1301 - _t1302*_t490 - _t1302*_t492 - _t1303*_t493 - _t1304*_t490 - _t1304*_t492 + 0.0023353357290572775*_t1305 - 1.0906805144924476e-5*_t1306 + 0.0038116998646059601*_t1307 - 0.00027582610102008986*_t1308 + 0.00058383393226431936*_t1309 + 0.000571754979690894*_t1310 - _t1311*_t493 - _t1312*_t490 - _t1312*_t492 - 0.0016549566061205391*_t1313 + 0.0046706714581145549*_t1314 + 0.00571754979690894*_t1315 + _t1318*_t238 + _t1318*_t241 + _t1318*_t269 + _t1318*_t276 + _t1318*_t315 + _t1319*_t238 + _t1319*_t241 + _t1319*_t269 + _t1319*_t276 + _t1319*_t315 + _t1320*_t252 + _t1320*_t255 + _t1320*_t290 + _t1320*_t296 + _t1320*_t337 + _t1322*_t252 + _t1322*_t255 + _t1322*_t290 + _t1322*_t296 + _t1322*_t337 + _t1323*_t635 + _t1324*_t252 + _t1324*_t255 + _t1324*_t290 + _t1324*_t296 + _t1324*_t337 + _t1326*_t255 + _t1326*_t290 + _t1326*_t296 + _t1326*_t337 - _t1328*_t508 - _t1328*_t515 - _t1329*_t508 - _t1329*_t515 + _t1330*_t563 + _t1330*_t571 + _t1330*_t580 + _t1330*_t586 + _t1330*_t594 + _t1332*_t565 + _t1332*_t573 + _t1332*_t581 + _t1332*_t588 + _t1332*_t595 + _t1333*_t563 + _t1333*_t571 + _t1333*_t580 + _t1333*_t586 + _t1333*_t594 + _t1334*_t565 + _t1334*_t573 + _t1334*_t581 + _t1334*_t588 + _t1334*_t595 + _t1335*_t565 + _t1335*_t573 + _t1335*_t581 + _t1335*_t588 + _t1335*_t595 - _t1336*_t508 - _t1336*_t515 + _t1337*_t258 + _t1337*_t261 + _t1337*_t300 + _t1337*_t303 + _t1337*_t346 + _t1338*_t891 + _t1338*_t934 + _t1338*_t973 + _t1339*_t897 + _t1339*_t940 + _t1339*_t981 - _t1340*_t508 - _t1340*_t515 + _t1341*_t904 + _t1341*_t946 + _t1341*_t989 + _t1342*_t909 + _t1342*_t953 + _t1342*_t994 + _t1343*_t915 + _t1343*_t957 + _t1343*_t998 + _t1344*_t918 + _t1344*_t962 + _t1345*_t263 + _t1345*_t266 + _t1345*_t306 + _t1345*_t310 + _t1345*_t351 + _t1346*_t566 + _t1346*_t574 + _t1346*_t582 + _t1346*_t589 + _t1346*_t596 - _t1347*_t508 - _t1347*_t515 + _t1348*_t23 + _t1348*_t29 + _t1348*_t34 + _t1348*_t41 + _t1348*_t46 + _t1348*_t52 + _t1348*_t57 + _t1349*_t922 + _t1349*_t968 + _t1350*_t567 + _t1350*_t575 + _t1350*_t583 + _t1350*_t590 + _t1350*_t597 + _t1351*_t272 + _t1351*_t278 + _t1351*_t318 + _t1351*_t322 + _t1351*_t356 + _t1352*_t568 + _t1352*_t577 + _t1352*_t584 + _t1352*_t591 + _t1352*_t598 + _t1353*_t570 + _t1353*_t578 + _t1353*_t585 + _t1353*_t592 + _t1353*_t599 + _t1354*_t280 + _t1354*_t283 + _t1354*_t325 + _t1354*_t329 + _t1354*_t359 + _t1355*_t572 + _t1355*_t579 + _t1355*_t587 + _t1355*_t593 + _t1355*_t600 + _t1356*_t28 + _t1356*_t37 + _t1356*_t43 + _t1356*_t49 + _t1356*_t53 + _t1356*_t60 + _t1356*_t62 + _t1357*_t286 + _t1357*_t293 + _t1357*_t332 + _t1357*_t341 + _t1357*_t362 + _t1358*_t32 + _t1358*_t42 + _t1358*_t48 + _t1358*_t54 + _t1358*_t58 + _t1358*_t63 + _t1358*_t66 + _t1360*_t39 + _t1360*_t50 + _t1360*_t56 + _t1360*_t61 + _t1360*_t65 + _t1360*_t68 + _t1360*_t69 + _t1361*_t45 + _t1361*_t55 + _t1361*_t59 + _t1361*_t64 + _t1361*_t67 + _t1361*_t70 + _t1361*_t71 + _t19*(2.2157177541285138e-5*_hc2[2]*_t501*_t502 + 2.2157177541285138e-5*_hc2[3]*_t1*_t717 + 3.0773857696229358e-7*_hc2[4]*_t1242*_t1243*_t2 - _t1213*_t895 - 0.00022157177541285138*_t1234 - 0.00066471532623855412*_t1237 - 1.2309543078491743e-5*_t1275 - 9.2321573088688074e-6*_t1285 - 1.5386928848114679e-6*_t1286 - 1.8464314617737615e-5*_t1291 - _t894 - _t896) + _t19*(_t1213*_t937 - 2.141075992902297e-5*_t1223 - 6.4232279787068907e-5*_t1224 + 0.00029975063900632157*_t1246 - 2.9737166568087458e-7*_t1255 - 1.1894866627234983e-6*_t1256 + 0.00044962595850948236*_t1257 + 4.163203319532244e-6*_t1269 - 8.9211499704262374e-7*_t1271 + 6.9386721992204068e-7*_t1287 + 2.4979219917193465e-5*_t1297 + 8.3264066390644881e-6*_t1298 + 6.2448049792983662e-6*_t1306 - _t935 - _t936 + _t938 + _t939) + _t19*(-_t1213*_t976 + _t1213*_t978 + 0.00026058002340101043*_t1213 - 0.007296240655228292*_t1234 - 0.021888721965684876*_t1237 + 3.6191669916807005e-6*_t1245 + 0.065666165897054627*_t1258 + 0.065666165897054627*_t1272 - 0.00040534670306823845*_t1275 + 0.001824060163807073*_t1284 - 0.00030401002730117884*_t1285 - 5.0668337883529806e-5*_t1286 + 7.600250682529471e-5*_t1288 - 0.00060802005460235768*_t1291 + 0.0012160401092047154*_t1299 + 0.00091203008190353651*_t1308 + 0.0054721804914212189*_t1313 + _t974 - _t975 - _t977 + _t979 + _t980) + _t19*(0.004510170756464137*_hc2[0]*_hc2[2]*_t1242*_t1243*_t2*_t513 + 0.054122049077569644*_hc2[0]*_t1*_t717*_t727 + 0.081183073616354465*_hc2[1]*_hc2[2]*_t1*_t12*_t717 + 0.0015033902521547123*_hc2[1]*_hc2[3]*_t12*_t1242*_t1243*_t2 + 0.0090203415129282739*_hc2[2]*_t13*_t501*_t502 + 0.0090203415129282739*_hc2[3]*_t1*_t13*_t717 + 0.00012528252101289269*_hc2[4]*_t1242*_t1243*_t13*_t2 - _t1017 - _t1018 - _t1019*_t1213 - _t1020 - _t1021 + 0.0011275426891160342*_t12*_t1242*_t1243*_t1270*_t2 + 0.027061024538784822*_t12*_t501*_t502*_t513 - 0.0015033902521547123*_t1223 - 0.0045101707564641369*_t1224 + 0.00075169512607735616*_t1242*_t1243*_t1268*_t2 - 2.0880420168815449e-5*_t1255 - 8.3521680675261795e-5*_t1256 - 0.14883563496331652*_t1259 - 6.2641260506446346e-5*_t1271 - 0.19844751328442202*_t1273 - 0.00013781077311418196*_t1289 - 0.0027562154622836392*_t1300 - 0.0082686463868509178*_t1305 - 0.0020671615967127294*_t1309 - 0.016537292773701836*_t1314) + _t19*(-_t1071 + _t1072 + _t1073*_t1213 + _t1074 - _t1075*_t1213 - _t1076 + _t1077*_t1213 + _t1078 - _t1079 + _t1080 - 6.4776934680379733e-5*_t1213 + 0.0034979544727405055*_t1234 + 0.010493863418221517*_t1237 - 8.996796483386074e-7*_t1245 - 0.076954998400291123*_t1258 + 0.10004149792037846*_t1260 - 0.076954998400291123*_t1272 + 0.16673582986729743*_t1274 + 0.0001943308040411392*_t1275 - 0.0021376388444525312*_t1284 + 0.0001457481030308544*_t1285 + 2.42913505051424e-5*_t1286 - 8.9068285185522135e-5*_t1288 + 7.7192513827452516e-5*_t1290 + 0.0002914962060617088*_t1291 - 0.0014250925629683542*_t1299 + 0.0018526203318588604*_t1301 + 0.0092631016592943016*_t1307 - 0.0010688194222262656*_t1308 + 0.0013894652488941453*_t1310 - 0.0064129165333575936*_t1313 + 0.013894652488941452*_t1315) + 0.0016380049511430847*_t192*_t720 - 0.00059915027429278584*_t192*_t724 - 0.0017974508228783575*_t192*_t726 + 0.0098280297068585084*_t192*_t798 + 7.4776606536017084e-5*_t193*_t720 - 0.00014422588072818613*_t193*_t724 - 0.00043267764218455839*_t193*_t726 + 0.0004486596392161025*_t193*_t798 + 0.001062666178887603*_t199*_t558 + 0.0014576427604918175*_t199*_t561 + 0.0010036476995290735*_t199*_t564 + 0.000745793739180517*_t199*_t569 + 0.00097008235711194802*_t199*_t576 - 0.0014462056949261749*_t203*_t558 - 0.002795824321515372*_t203*_t561 - 0.0017845024574271195*_t203*_t564 - 0.0019324591909194255*_t203*_t569 - 0.0017634217151376345*_t203*_t576 + 2.9518504969100084e-5*_t218*_t720 - 4.0172380414615972e-5*_t218*_t724 - 0.00012051714124384791*_t218*_t726 + 0.0001771110298146005*_t218*_t798 + 4.0490076680328265e-5*_t219*_t720 - 7.7661786708760335e-5*_t219*_t724 - 0.00023298536012628101*_t219*_t726 + 0.00024294046008196959*_t219*_t798 + _t22*(_t1213*_t902 - 0.0001160245678537826*_t1213 + 0.0011602456785378259*_t1234 + 0.0034807370356134778*_t1237 - 1.6114523313025361e-6*_t1245 + 6.4458093252101443e-5*_t1275 + 4.8343569939076082e-5*_t1285 + 8.0572616565126804e-6*_t1286 + 9.6687139878152163e-5*_t1291 - _t900 + _t901 + _t903) + _t22*(_t1213*_t943 - 0.00020038622699543188*_t1223 - 0.00060115868098629565*_t1224 + 0.0028054071779360463*_t1246 - 2.7831420416032206e-6*_t1255 - 1.1132568166412882e-5*_t1256 + 0.0042081107669040694*_t1257 + 3.8963988582445087e-5*_t1269 - 8.3494261248096618e-6*_t1271 + 6.4939980970741812e-6*_t1287 + 0.00023378393149467052*_t1297 + 7.7927977164890175e-5*_t1298 + 5.8445982873667631e-5*_t1306 - _t941 - _t942 + _t944 + _t945) + _t22*(-_t1213*_t984 + _t1213*_t986 + 8.8393991651193282e-6*_t1213 - 0.00024750317662334119*_t1234 - 0.00074250952987002357*_t1237 + 1.2276943284887956e-7*_t1245 + 0.0022275285896100707*_t1258 + 0.0022275285896100707*_t1272 - 1.3750176479074511e-5*_t1275 + 6.1875794155835297e-5*_t1284 - 1.0312632359305883e-5*_t1285 - 1.7187720598843138e-6*_t1286 + 2.5781580898264707e-6*_t1288 - 2.0625264718611766e-5*_t1291 + 4.1250529437223532e-5*_t1299 + 3.0937897077917649e-5*_t1308 + 0.00018562738246750589*_t1313 + _t982 - _t983 - _t985 + _t987 + _t988) + _t22*(0.0053402933411015721*_hc2[0]*_hc2[2]*_t1242*_t1243*_t2*_t513 + 0.064083520093218865*_hc2[0]*_t1*_t717*_t727 + 0.096125280139828299*_hc2[1]*_hc2[2]*_t1*_t12*_t717 + 0.0017800977803671907*_hc2[1]*_hc2[3]*_t12*_t1242*_t1243*_t2 + 0.010680586682203144*_hc2[2]*_t13*_t501*_t502 + 0.010680586682203144*_hc2[3]*_t1*_t13*_t717 + 0.00014834148169726589*_hc2[4]*_t1242*_t1243*_t13*_t2 - _t1023 - _t1024 - _t1025*_t1213 - _t1026 - _t1027 + 0.001335073335275393*_t12*_t1242*_t1243*_t1270*_t2 + 0.032041760046609432*_t12*_t501*_t502*_t513 - 0.0017800977803671907*_t1223 - 0.005340293341101572*_t1224 + 0.00089004889018359535*_t1242*_t1243*_t1268*_t2 - 2.4723580282877649e-5*_t1255 - 9.8894321131510595e-5*_t1256 - 0.17622968025635188*_t1259 - 7.4170740848632946e-5*_t1271 - 0.23497290700846917*_t1273 - 0.00016317562986699248*_t1289 - 0.0032635125973398496*_t1300 - 0.0097905377920195487*_t1305 - 0.0024476344480048872*_t1309 - 0.019581075584039097*_t1314) + _t22*(-_t1082 + _t1083 + _t1084*_t1213 + _t1085 - _t1086*_t1213 - _t1087 + _t1088*_t1213 + _t1089 - _t1090 + _t1091 - 0.000566620780379217*_t1213 + 0.030597522140477718*_t1234 + 0.091792566421433155*_t1237 - 7.8697330608224583e-6*_t1245 - 0.67314548709050981*_t1258 + 0.87508913321766274*_t1260 - 0.67314548709050981*_t1272 + 1.4584818886961045*_t1274 + 0.001699862341137651*_t1275 - 0.018698485752514161*_t1284 + 0.0012748967558532383*_t1285 + 0.00021248279264220638*_t1286 - 0.00077910357302142339*_t1288 + 0.00067522309661856693*_t1290 + 0.0025497935117064765*_t1291 - 0.012465657168342774*_t1299 + 0.016205354318845606*_t1301 + 0.081026771594228029*_t1307 - 0.0093492428762570806*_t1308 + 0.012154015739134205*_t1310 - 0.056095457257542483*_t1313 + 0.12154015739134204*_t1315) + 0.1179363564823021*_t221*_t704 + 0.000708444119258402*_t221*_t876 + 0.00097176184032787835*_t221*_t886 + 0.00066909846635271568*_t221*_t927 + 0.00049719582612034467*_t221*_t963 + 0.00064672157140796534*_t221*_t990 + 2.7879102764696487e-5*_t227*_t720 - 4.9569512706308875e-5*_t227*_t724 - 0.00014870853811892663*_t227*_t726 + 0.00016727461658817892*_t227*_t798 + 2.0716492755014361e-5*_t230*_t720 - 5.3679421969984041e-5*_t230*_t724 - 0.00016103826590995212*_t230*_t726 + 0.00012429895653008617*_t230*_t798 + 2.6946732141998556e-5*_t246*_t720 - 4.8983936531600959e-5*_t246*_t724 - 0.00014695180959480288*_t246*_t726 + 0.00016168039285199134*_t246*_t798 + _t27*(7.7967204704608283e-5*_hc2[2]*_t501*_t502 + 7.7967204704608283e-5*_hc2[3]*_t1*_t717 + 1.0828778431195595e-6*_hc2[4]*_t1242*_t1243*_t2 - _t1213*_t907 - 0.00077967204704608282*_t1234 - 0.0023390161411382485*_t1237 - 4.331511372478238e-5*_t1275 - 3.2486335293586785e-5*_t1285 - 5.4143892155977974e-6*_t1286 - 6.497267058717357e-5*_t1291 - _t906 - _t908) + _t27*(_t1213*_t950 - 6.5434811057982891e-5*_t1223 - 0.00019630443317394867*_t1224 + 0.00091608735481176048*_t1246 - 9.0881682024976238e-7*_t1255 - 3.6352672809990495e-6*_t1256 + 0.0013741310322176407*_t1257 + 1.2723435483496674e-5*_t1269 - 2.7264504607492871e-6*_t1271 + 2.1205725805827789e-6*_t1287 + 7.634061290098004e-5*_t1297 + 2.5446870966993347e-5*_t1298 + 1.908515322524501e-5*_t1306 - _t948 - _t949 + _t951 + _t952) + _t27*(0.0033140010210110573*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t717 + 6.1370389277982543e-5*_hc2[0]*_hc2[1]*_hc2[3]*_t1242*_t1243*_t2 + 4.6027791958486908e-5*_hc2[0]*_t1242*_t1243*_t1270*_t2 + 0.0011046670070036858*_hc2[0]*_t501*_t502*_t513 + 0.00055233350350184288*_hc2[2]*_t12*_t501*_t502 + 9.2055583916973817e-5*_hc2[2]*_t1242*_t1243*_t2*_t513 + 0.00055233350350184288*_hc2[3]*_t1*_t12*_t717 + 7.6712986597478179e-6*_hc2[4]*_t12*_t1242*_t1243*_t2 + 0.0011046670070036858*_t1*_t717*_t727 - 3.9452393107274493e-5*_t1213 - 5.479499042677013e-7*_t1245 - 0.00082850025525276436*_t1249 - 0.0099420030630331723*_t1258 - 0.009942003063033172*_t1272 - 0.00027616675175092145*_t1284 - 1.1506947989621727e-5*_t1288 - 0.00018411116783394764*_t1299 - 0.00013808337587546073*_t1308 - 0.00082850025525276435*_t1313 - _t991 - _t992 - _t993) + _t27*(_t1029 + _t1030 - _t1031*_t1213 - _t1032 + _t1033*_t1213 + _t1034 - _t1035 + _t1036 + 0.00011567129219462313*_t1223 + 0.00034701387658386938*_t1224 - 0.0041641665190064326*_t1246 + 1.6065457249253212e-6*_t1255 + 6.4261828997012849e-6*_t1256 - 0.006246249778509649*_t1257 + 0.01145145792726769*_t1259 - 5.7835646097311565e-5*_t1269 + 4.8196371747759636e-6*_t1271 + 0.015268610569690253*_t1273 - 9.6392743495519275e-6*_t1287 + 1.060320178450712e-5*_t1289 - 0.00034701387658386939*_t1297 - 0.00011567129219462313*_t1298 + 0.0002120640356901424*_t1300 + 0.0006361921070704272*_t1305 - 8.6753469145967347e-5*_t1306 + 0.0001590480267676068*_t1309 + 0.0012723842141408544*_t1314) + _t27*(-_t1093 + _t1094 + _t1095*_t1213 + _t1096 - _t1097 + _t1098*_t1213 + _t1099 - _t1100 + _t1101 - 0.00011199662389162643*_t1213 + 0.0060478176901478273*_t1234 + 0.018143453070443482*_t1237 - 1.5555086651614783e-6*_t1245 - 0.011087665765271017*_t1249 - 0.1330519891832522*_t1258 + 0.17296758593822786*_t1260 - 0.1330519891832522*_t1272 + 0.28827930989704642*_t1274 + 0.0003359898716748793*_t1275 - 0.0036958885884236722*_t1284 + 0.00025199240375615947*_t1285 + 4.1998733959359912e-5*_t1286 - 0.00015399535785098634*_t1288 + 0.00013346264347085483*_t1290 + 0.00050398480751231894*_t1291 - 0.0024639257256157815*_t1299 + 0.0032031034433005159*_t1301 + 0.016015517216502579*_t1307 - 0.0018479442942118361*_t1308 + 0.0024023275824753869*_t1310 - 0.011087665765271017*_t1313 + 0.024023275824753869*_t1315) + _t31*(_t1213*_t913 - 5.2278309626978031e-6*_t1213 + 5.2278309626978032e-5*_t1234 + 0.0001568349288809341*_t1237 - 7.2608763370802823e-8*_t1245 + 2.9043505348321129e-6*_t1275 + 2.1782629011240847e-6*_t1285 + 3.6304381685401411e-7*_t1286 + 4.3565258022481694e-6*_t1291 - _t911 + _t912 + _t914) + _t31*(4.2530757826394344e-5*_hc2[0]*_hc2[2]*_t501*_t502 + 4.2530757826394344e-5*_hc2[0]*_hc2[3]*_t1*_t717 + 5.9070496981103258e-7*_hc2[0]*_hc2[4]*_t1242*_t1243*_t2 + 0.00012759227347918303*_hc2[1]*_hc2[2]*_t1*_t717 + 2.3628198792441303e-6*_hc2[1]*_hc2[3]*_t1242*_t1243*_t2 - _t1213*_t954 + 1.7721149094330977e-6*_t1242*_t1243*_t1270*_t2 - 0.00059543060956952082*_t1246 - 0.00089314591435428124*_t1257 - 8.2698695773544561e-6*_t1269 - 1.3783115962257427e-6*_t1287 - 4.9619217464126736e-5*_t1297 - 1.6539739154708912e-5*_t1298 - 1.2404804366031684e-5*_t1306 + 4.2530757826394344e-5*_t501*_t502*_t513 - _t955 - _t956) + _t31*(0.001926066346299564*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t717 + 3.5667895301843778e-5*_hc2[0]*_hc2[1]*_hc2[3]*_t1242*_t1243*_t2 + 2.6750921476382834e-5*_hc2[0]*_t1242*_t1243*_t1270*_t2 + 0.00064202211543318799*_hc2[0]*_t501*_t502*_t513 + 0.000321011057716594*_hc2[2]*_t12*_t501*_t502 + 5.3501842952765668e-5*_hc2[2]*_t1242*_t1243*_t2*_t513 + 0.000321011057716594*_hc2[3]*_t1*_t12*_t717 + 4.4584869127304722e-6*_hc2[4]*_t12*_t1242*_t1243*_t2 + 0.00064202211543318801*_t1*_t717*_t727 - 2.2929361265471e-5*_t1213 - 3.1846335090931945e-7*_t1245 - 0.000481516586574891*_t1249 - 0.005778199038898692*_t1258 - 0.0057781990388986919*_t1272 - 0.000160505528858297*_t1284 - 6.6877303690957083e-6*_t1288 - 0.00010700368590553133*_t1299 - 8.0252764429148501e-5*_t1308 - 0.000481516586574891*_t1313 - _t995 - _t996 - _t997) + _t31*(_t1038 + _t1039 - _t1040*_t1213 - _t1041 + _t1042 - _t1043 + _t1044 + 0.00031075784279927325*_t1223 + 0.00093227352839781973*_t1224 - 0.011187282340773837*_t1246 + 0.0020510017624752034*_t1250 + 4.3160811499899062e-6*_t1255 + 1.7264324599959625e-5*_t1256 - 0.016780923511160755*_t1257 + 0.03076502643712805*_t1259 - 0.00015537892139963662*_t1269 + 1.2948243449969719e-5*_t1271 + 0.041020035249504067*_t1273 - 2.5896486899939438e-5*_t1287 + 2.8486135589933381e-5*_t1289 - 0.00093227352839781974*_t1297 - 0.00031075784279927325*_t1298 + 0.00056972271179866761*_t1300 + 0.0017091681353960028*_t1305 - 0.00023306838209945494*_t1306 + 0.0004272920338490007*_t1309 + 0.0034183362707920056*_t1314) + _t31*(-_t1103 + _t1104 + _t1105 - _t1106 + _t1107*_t1213 + _t1108 - _t1109 + _t1110 - 6.9383588914015652e-5*_t1213 + 0.0037467138013568452*_t1234 + 0.011240141404070536*_t1237 - 9.6366095713910628e-7*_t1245 + 0.0018733569006784226*_t1247 - 0.0068689753024875497*_t1249 - 0.082427703629850597*_t1258 + 0.10715601471880577*_t1260 - 0.082427703629850597*_t1272 + 0.17859335786467628*_t1274 + 0.00020815076674204696*_t1275 - 0.0022896584341625166*_t1284 + 0.00015611307505653522*_t1285 + 2.601884584275587e-5*_t1286 - 9.5402434756771524e-5*_t1288 + 8.268211012253532e-5*_t1290 + 0.00031222615011307043*_t1291 - 0.0015264389561083444*_t1299 + 0.0019843706429408476*_t1301 + 0.0099218532147042381*_t1307 - 0.0011448292170812583*_t1308 + 0.0014882779822056358*_t1310 - 0.0068689753024875497*_t1313 + 0.014882779822056357*_t1315) + _t38*(1.8932802606800181e-5*_hc2[2]*_t501*_t502 + 1.8932802606800182e-5*_hc2[3]*_t1*_t717 + 2.6295559176111363e-7*_hc2[4]*_t1242*_t1243*_t2 - 0.00018932802606800182*_t1234 - 0.00056798407820400546*_t1237 - 9.466401303400091e-5*_t1247 - 1.0518223670444546e-5*_t1275 - 7.8886677528334091e-6*_t1285 - 1.3147779588055682e-6*_t1286 - 1.5777335505666818e-5*_t1291 - _t916 - _t917) + _t38*(-4.3375941251092266e-5*_t1223 - 0.0001301278237532768*_t1224 + 0.00060726317751529172*_t1246 + 0.00010121052958588196*_t1248 - 6.024436284873926e-7*_t1255 - 2.4097745139495704e-6*_t1256 + 0.00091089476627293758*_t1257 + 8.4342107988234963e-6*_t1269 - 1.8073308854621778e-6*_t1271 + 1.4057017998039161e-6*_t1287 + 5.0605264792940977e-5*_t1297 + 1.6868421597646993e-5*_t1298 + 1.2651316198235244e-5*_t1306 - _t958 - _t959 + _t960 + _t961) + _t38*(0.0053242264390652729*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t717 + 9.8596785908616166e-5*_hc2[0]*_hc2[1]*_hc2[3]*_t1242*_t1243*_t2 + 7.3947589431462124e-5*_hc2[0]*_t1242*_t1243*_t1270*_t2 + 0.001774742146355091*_hc2[0]*_t501*_t502*_t513 + 0.00088737107317754548*_hc2[2]*_t12*_t501*_t502 + 0.00014789517886292425*_hc2[2]*_t1242*_t1243*_t2*_t513 + 0.00088737107317754548*_hc2[3]*_t1*_t12*_t717 + 1.2324598238577021e-5*_hc2[4]*_t12*_t1242*_t1243*_t2 + 0.001774742146355091*_t1*_t717*_t727 - _t1000 - _t1001 - 6.3383648084110391e-5*_t1213 - 8.8032844561264433e-7*_t1245 - 0.0013310566097663182*_t1249 - 0.015972679317195819*_t1258 - 0.015972679317195818*_t1272 - 0.00044368553658877273*_t1284 - 1.8486897357865531e-5*_t1288 - 0.00029579035772584849*_t1299 - 0.00022184276829438637*_t1308 - 0.0013310566097663182*_t1313 - _t999) + _t38*(_t1046 + _t1047 - _t1048 + _t1049 - _t1050 + _t1051 + 0.00011650784720316435*_t1223 + 0.00034952354160949305*_t1224 - 0.0041942824993139165*_t1246 - 0.0006990470832189861*_t1248 + 0.00076895179154088469*_t1250 + 1.6181645444883938e-6*_t1255 + 6.4726581779535752e-6*_t1256 - 0.0062914237489708747*_t1257 + 0.01153427687311327*_t1259 - 5.8253923601582175e-5*_t1269 + 4.8544936334651813e-6*_t1271 + 0.015379035830817694*_t1273 - 9.7089872669303627e-6*_t1287 + 1.0679885993623399e-5*_t1289 - 0.00034952354160949305*_t1297 - 0.00011650784720316435*_t1298 + 0.00021359771987246797*_t1300 + 0.0006407931596174039*_t1305 - 8.7380885402373262e-5*_t1306 + 0.00016019828990435098*_t1309 + 0.0012815863192348078*_t1314) + _t38*(0.00055381639902274624*_hc2[0]*_t1242*_t1243*_t1268*_t2 + 0.019937390364818865*_hc2[1]*_hc2[2]*_t1*_t13*_t717 + 0.00036921093268183083*_hc2[1]*_hc2[3]*_t1242*_t1243*_t13*_t2 + 0.0016614491970682387*_hc2[2]*_t12*_t1242*_t1243*_t2*_t513 + 0.0016614491970682387*_hc2[2]*_t14*_t501*_t502 + 1.6782315121901401e-5*_hc2[2]*_t501*_t502 + 0.0016614491970682387*_hc2[3]*_t1*_t14*_t717 + 1.6782315121901401e-5*_hc2[3]*_t1*_t717 + 2.3075683292614427e-5*_hc2[4]*_t1242*_t1243*_t14*_t2 + 2.3308771002640835e-7*_hc2[4]*_t1242*_t1243*_t2 + 0.019937390364818865*_t1*_t12*_t717*_t727 - _t1112 - _t1113 - _t1114*_t1213 - _t1115 - _t1116 - 0.00090624501658267566*_t1234 - 0.002718735049748027*_t1237 + 0.00027690819951137312*_t1242*_t1243*_t1270*_t13*_t2 - 0.00045312250829133783*_t1247 - 0.025918607474264523*_t1260 - 0.043197679123774205*_t1274 - 5.0346945365704204e-5*_t1275 - 3.7760209024278152e-5*_t1285 - 6.2933681707130255e-6*_t1286 - 1.9998925520265836e-5*_t1290 - 7.5520418048556305e-5*_t1291 + 0.0066457967882729549*_t13*_t501*_t502*_t513 - 0.00047997421248638006*_t1301 - 0.0023998710624319003*_t1307 - 0.00035998065936478505*_t1310 - 0.0035998065936478504*_t1315) - 0.04313881974908058*_t384*_t704 - 0.0009641371299507833*_t384*_t876 - 0.001863882881010248*_t384*_t886 - 0.001189668304951413*_t384*_t927 - 0.001288306127279617*_t384*_t963 - 0.001175614476758423*_t384*_t990 + _t44*(-1.3476286747634538e-5*_t1213 + 0.00013476286747634538*_t1234 + 0.00040428860242903613*_t1237 - 1.8717064927270191e-7*_t1245 + 6.7381433738172688e-5*_t1247 + 7.4868259709080765e-6*_t1275 + 5.6151194781810574e-6*_t1285 + 9.3585324636350956e-7*_t1286 + 1.1230238956362115e-5*_t1291 - _t919 + _t920 + _t921) + _t44*(-5.0202236579979579e-7*_t1223 - 1.5060670973993874e-6*_t1224 + 7.0283131211971409e-6*_t1246 + 1.1713855201995235e-6*_t1248 - 6.9725328583304972e-9*_t1255 - 2.7890131433321989e-8*_t1256 + 1.0542469681795712e-5*_t1257 + 9.7615460016626958e-8*_t1269 - 2.0917598574991491e-8*_t1271 + 1.6269243336104493e-8*_t1287 + 5.8569276009976175e-7*_t1297 + 1.9523092003325392e-7*_t1298 + 1.4642319002494044e-7*_t1306 - _t964 - _t965 + _t966 + _t967) + _t44*(0.00072278052789639278*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t717 + 1.338482459067394e-5*_hc2[0]*_hc2[1]*_hc2[3]*_t1242*_t1243*_t2 + 1.0038618443005455e-5*_hc2[0]*_t1242*_t1243*_t1270*_t2 + 0.00024092684263213093*_hc2[0]*_t501*_t502*_t513 + 0.00012046342131606546*_hc2[2]*_t12*_t501*_t502 + 2.0077236886010911e-5*_hc2[2]*_t1242*_t1243*_t2*_t513 + 0.00012046342131606546*_hc2[3]*_t1*_t12*_t717 + 1.6731030738342426e-6*_hc2[4]*_t12*_t1242*_t1243*_t2 + 0.00024092684263213093*_t1*_t717*_t727 - _t1003 - _t1004 - _t1005 - 8.6045300940046759e-6*_t1213 - 1.1950736241673161e-7*_t1245 - 0.00018069513197409819*_t1249 - 0.0021683415836891783*_t1258 - 0.0021683415836891783*_t1272 - 6.0231710658032731e-5*_t1284 - 2.5096546107513638e-6*_t1288 - 4.0154473772021821e-5*_t1299 - 3.0115855329016366e-5*_t1308 - 0.00018069513197409819*_t1313) + _t44*(_t1053 + _t1054 - _t1055 + _t1056 - _t1057 + _t1058 + 0.00010410199284162595*_t1223 + 0.00031230597852487786*_t1224 - 0.0037476717422985343*_t1246 - 0.00062461195704975573*_t1248 + 0.00068707315275473129*_t1250 + 1.4458610116892494e-6*_t1255 + 5.7834440467569976e-6*_t1256 - 0.0056215076134478015*_t1257 + 0.010306097291320969*_t1259 - 5.2050996420812977e-5*_t1269 + 4.3375830350677482e-6*_t1271 + 0.013741463055094626*_t1273 - 8.6751660701354964e-6*_t1287 + 9.5426826771490459e-6*_t1289 - 0.00031230597852487786*_t1297 - 0.00010410199284162595*_t1298 + 0.00019085365354298091*_t1300 + 0.00057256096062894275*_t1305 - 7.8076494631219466e-5*_t1306 + 0.00014314024015723569*_t1309 + 0.0011451219212578855*_t1314) + _t44*(0.00055576912639771885*_hc2[0]*_t1242*_t1243*_t1268*_t2 + 0.020007688550317879*_hc2[1]*_hc2[2]*_t1*_t13*_t717 + 0.00037051275093181257*_hc2[1]*_hc2[3]*_t1242*_t1243*_t13*_t2 + 0.0016673073791931566*_hc2[2]*_t12*_t1242*_t1243*_t2*_t513 + 0.0016673073791931566*_hc2[2]*_t14*_t501*_t502 + 1.6841488678718753e-5*_hc2[2]*_t501*_t502 + 0.0016673073791931566*_hc2[3]*_t1*_t14*_t717 + 1.6841488678718753e-5*_hc2[3]*_t1*_t717 + 2.3157046933238286e-5*_hc2[4]*_t1242*_t1243*_t14*_t2 + 2.3390956498220491e-7*_hc2[4]*_t1242*_t1243*_t2 + 0.020007688550317879*_t1*_t12*_t717*_t727 - _t1118 - _t1119 - _t1120*_t1213 - _t1121 - _t1122 - 0.00090944038865081267*_t1234 - 0.002728321165952438*_t1237 + 0.00027788456319885943*_t1242*_t1243*_t1270*_t13*_t2 - 0.00045472019432540634*_t1247 - 0.026009995115413242*_t1260 - 0.04334999185902207*_t1274 - 5.0524466036156259e-5*_t1275 - 3.7893349527117195e-5*_t1285 - 6.3155582545195324e-6*_t1286 - 2.0069440675473181e-5*_t1290 - 7.5786699054234389e-5*_t1291 + 0.0066692295167726263*_t13*_t501*_t502*_t513 - 0.00048166657621135635*_t1301 - 0.0024083328810567817*_t1307 - 0.00036124993215851726*_t1310 - 0.0036124993215851725*_t1315) - _t504*_t799 + 8.8555514907300251e-5*_t505*_t558 + 0.00012147023004098479*_t505*_t561 + 8.363730829408946e-5*_t505*_t564 + 6.2149478265043084e-5*_t505*_t569 + 8.0840196425995669e-5*_t505*_t576 - _t722 + _t734 - _t736 - _t741 - _t752 - _t754 + _t756 + _t758 - _t760 - _t762 + _t764 + _t766 - _t783 - _t785 + _t787 + _t789 + _t795 - _t800 + _t802 - _t806 - _t810 + _t814 - _t820 - _t822 + _t824 - _t830 - _t834 + _t839 - _t845 - _t851 + _t853 - _t858 - _t861;
  out[14] = d4f_dx4;
#endif
}

static inline void mcml_f(const xc_func_type *p, double x, double u, double t, double *out) {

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
  mcml_f(p, _t5*_t6, 0, _t7*tau_s, _hc1);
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
