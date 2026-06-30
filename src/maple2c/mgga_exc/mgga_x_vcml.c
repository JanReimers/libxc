/*
  Generated from python/mgga_exc/mgga_x_vcml.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_vcml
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
  const double _t115 = 0.10661646689946132*_hc1[0];
  const double _t117 = _hc1[0]*_t114;
  const double _t118 = _t109*_t6;
  const double _t119 = _t109*_t7;
  const double _t120 = _t109*_t8;
  const double _t121 = _t109*_t9;
  const double _t122 = _t10*_t109;
  const double _t123 = 0.44234257554206386*_t6;
  const double _t124 = 3.1367870297824584*_t7;
  const double _t125 = 0.39728298583221922*_t8;
  const double _t126 = 6.842280602191113*_t9;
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
  const double _t173 = 1.5891319433288769*_t6;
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
  const double _t245 = -0.35e2 / 0.16e2*_t192 + (0.945e3 / 0.16e2)*_t194 - 0.3465e4 / 0.16e2*_t196 + (0.3003e4 / 0.16e2)*_t198;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t351 = _hc0[1]*_hc0[5];
  const double _t352 = _hc1[2]*_t351;
  const double _t353 = 0.012711844558663082*_hc1[0];
  const double _t354 = _t351*_t89;
  const double _t356 = _hc1[0]*_t354;
  const double _t357 = 0.01776941114991022*_t6;
  const double _t358 = 0.049149175060229318*_t7;
  const double _t359 = 0.2613989191485382*_t8;
  const double _t360 = 0.026485532388814615*_t9;
  const double _t361 = 0.3801267001217285*_t10;
  const double _t362 = _t354*_t6;
  const double _t363 = _t354*_t7;
  const double _t364 = _t354*_t8;
  const double _t365 = _t354*_t9;
  const double _t367 = 0.3e1*_hc1[0];
  const double _t368 = _t352*_t367;
  const double _t371 = 0.3e1*_t354;
  const double _t378 = (0.15e2 / 0.2e1)*_t6;
  const double _t379 = _t352*_t378 - 0.3e1 / 0.2e1*_t352 + 0.15e2*_t356;
  const double _t384 = (0.15e2 / 0.2e1)*_hc1[0];
  const double _t385 = (0.35e2 / 0.2e1)*_t7;
  const double _t386 = -_t352*_t384 + _t352*_t385 - 0.15e2 / 0.2e1*_t354 + (0.105e3 / 0.2e1)*_t362;
  const double _t389 = (0.105e3 / 0.4e1)*_t6;
  const double _t390 = (0.315e3 / 0.8e1)*_t8;
  const double _t391 = -_t352*_t389 + _t352*_t390 + (0.15e2 / 0.8e1)*_t352 - 0.105e3 / 0.2e1*_t356 + (0.315e3 / 0.2e1)*_t363;
  const double _t392 = (0.105e3 / 0.8e1)*_hc1[0];
  const double _t393 = (0.315e3 / 0.4e1)*_t7;
  const double _t394 = (0.693e3 / 0.8e1)*_t9;
  const double _t395 = _t352*_t392 - _t352*_t393 + _t352*_t394 + (0.105e3 / 0.8e1)*_t354 - 0.945e3 / 0.4e1*_t362 + (0.3465e4 / 0.8e1)*_t364;
  const double _t396 = (0.945e3 / 0.16e2)*_t6;
  const double _t397 = (0.3465e4 / 0.16e2)*_t8;
  const double _t398 = (0.3003e4 / 0.16e2)*_t10;
  const double _t399 = _t352*_t396 - _t352*_t397 + _t352*_t398 - 0.35e2 / 0.16e2*_t352 + (0.945e3 / 0.8e1)*_t356 - 0.3465e4 / 0.4e1*_t363 + (0.9009e4 / 0.8e1)*_t365;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t400 = _hc0[5]*_t86;
  const double _t401 = _hc1[3]*_t400;
  const double _t402 = _t192*_t87;
  const double _t403 = _t113*_t400;
  const double _t404 = _t192*_t88;
  const double _t405 = _hc1[0]*_t403;
  const double _t406 = _t192*_t92;
  const double _t407 = _t192*_t93;
  const double _t408 = _t192*_t94;
  const double _t409 = _t192*_t95;
  const double _t410 = _t403*_t6;
  const double _t411 = _t403*_t7;
  const double _t412 = _t403*_t8;
  const double _t414 = _t367*_t401;
  const double _t415 = 0.9e1*_t402;
  const double _t417 = 0.0003085328659761348*_t90;
  const double _t418 = 0.00062649844737752702*_t90;
  const double _t421 = 0.15e2*_t113;
  const double _t422 = _t378*_t401 + _t400*_t421 - 0.3e1 / 0.2e1*_t401 + 0.45e2*_t404;
  const double _t425 = -_t384*_t401 + _t385*_t401 - 0.45e2 / 0.2e1*_t402 + 0.105e3*_t405 + (0.315e3 / 0.2e1)*_t406;
  const double _t430 = (0.945e3 / 0.2e1)*_t403;
  const double _t431 = -_t389*_t401 + _t390*_t401 + (0.15e2 / 0.8e1)*_t401 - 0.105e3 / 0.2e1*_t403 - 0.315e3 / 0.2e1*_t404 + (0.945e3 / 0.2e1)*_t407 + _t430*_t6;
  const double _t434 = -_hc1[0]*_t430 + _t392*_t401 - _t393*_t401 + _t394*_t401 + (0.315e3 / 0.8e1)*_t402 - 0.2835e4 / 0.4e1*_t406 + (0.10395e5 / 0.8e1)*_t408 + (0.3465e4 / 0.2e1)*_t411;
  const double _t435 = _t396*_t401 - _t397*_t401 + _t398*_t401 - 0.35e2 / 0.16e2*_t401 + (0.945e3 / 0.8e1)*_t403 + (0.2835e4 / 0.8e1)*_t404 - 0.10395e5 / 0.4e1*_t407 + (0.27027e5 / 0.8e1)*_t409 - 0.10395e5 / 0.4e1*_t410 + (0.45045e5 / 0.8e1)*_t412;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t436 = _hc0[5]*_t108;
  const double _t437 = _hc1[4]*_t436;
  const double _t438 = _t109*_t192;
  const double _t439 = _t153*_t436;
  const double _t440 = _t155*_t436;
  const double _t441 = _t110*_t192;
  const double _t442 = _hc1[0]*_t439;
  const double _t443 = _t166*_t436;
  const double _t444 = 1.7693703021682555*_hc1[0];
  const double _t445 = _t118*_t192;
  const double _t446 = _t119*_t192;
  const double _t447 = _t120*_t192;
  const double _t448 = _t121*_t192;
  const double _t449 = _t439*_t7;
  const double _t450 = 18.820722178694751*_t6;
  const double _t451 = 3.1782638866577538*_t7;
  const double _t452 = 68.422806021911128*_t8;
  const double _t453 = _t109*x;
  const double _t454 = _t367*_t437;
  const double _t455 = 0.12e2*_t438;
  const double _t457 = 0.9e1*_t440;
  const double _t459 = _t133*x;
  const double _t460 = (0.3e1 / 0.2e1)*_hc1[4];
  const double _t461 = _t132*_t440 + _t378*_t437 - _t436*_t460 + 0.60e2*_t441 + 0.90e2*_t443;
  const double _t462 = _t135*x;
  const double _t463 = _t139*x;
  const double _t464 = 0.630e3*_hc1[0];
  const double _t465 = _t134*_t440 - _t384*_t437 + _t385*_t437 - 0.30e2*_t438 + 0.105e3*_t439 - 0.45e2 / 0.2e1*_t440 + _t443*_t464 + 0.210e3*_t445;
  const double _t466 = _t143*x;
  const double _t467 = _t147*x;
  const double _t468 = _hc0[5]*_t140;
  const double _t469 = 0.2835e4*_t6;
  const double _t470 = _hc1[4]*_t468*_t8 - _t136*_t440 + _t137*_t440 - _t389*_t437 + (0.15e2 / 0.8e1)*_t437 - 0.210e3*_t441 + 0.945e3*_t442 + _t443*_t469 - 0.315e3*_t443 + 0.630e3*_t446;
  const double _t471 = 0.2835e4*_hc1[0];
  const double _t472 = (0.10395e5 / 0.2e1)*_t439;
  const double _t473 = 0.10395e5*_t7;
  const double _t474 = -_t141*_t440 + _t142*_t440 + _t155*_t468 + _t392*_t437 - _t393*_t437 + _t394*_t437 + (0.105e3 / 0.2e1)*_t438 - 0.945e3 / 0.2e1*_t439 - _t443*_t471 + _t443*_t473 - 0.945e3*_t445 + (0.3465e4 / 0.2e1)*_t447 + _t472*_t6;
  const double _t475 = (0.31185e5 / 0.2e1)*_t6;
  const double _t476 = (0.135135e6 / 0.4e1)*_t8;
  const double _t477 = -_hc1[0]*_t472 + _t144*_t440 - _t145*_t440 + _t146*_t440 + _t396*_t437 - _t397*_t437 + _t398*_t437 - 0.35e2 / 0.16e2*_t437 + (0.945e3 / 0.2e1)*_t441 - _t443*_t475 + _t443*_t476 + (0.2835e4 / 0.4e1)*_t443 - 0.3465e4*_t446 + (0.9009e4 / 0.2e1)*_t448 + (0.45045e5 / 0.2e1)*_t449;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t478 = _hc0[9]*_hc1[1];
  const double _t479 = ((_hc0[5]) * (_hc0[5]));
  const double _t480 = _hc1[2]*_t479;
  const double _t481 = _t479*_t89;
  const double _t482 = _hc1[0]*_t481;
  const double _t483 = _t481*_t6;
  const double _t484 = _t481*_t7;
  const double _t485 = _t481*_t8;
  const double _t486 = _t481*_t9;
  const double _t487 = 0.3e1*_t478;
  const double _t488 = _hc1[0]*_t487;
  const double _t489 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t490 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t491 = _t489*_t490;
  const double _t499 = 0.3e1*_t480;
  const double _t500 = _hc1[0]*_t499;
  const double _t504 = 0.0002736584219131166*_hc1[0];
  const double _t506 = 0.3e1*_t481;
  const double _t529 = 0.2e1*_t192;
  const double _t531 = 0.6e1*_t193;
  const double _t544 = 0.2e1*_t218;
  const double _t545 = 0.2e1*_t219;
  const double _t546 = _t378*_t478 + _t378*_t480 - 0.3e1 / 0.2e1*_t478 - 0.3e1 / 0.2e1*_t480 + 0.15e2*_t482;
  const double _t547 = 0.2e1*_t227;
  const double _t548 = 0.2e1*_t230;
  const double _t549 = -_t384*_t478 - _t384*_t480 + _t385*_t478 + _t385*_t480 - 0.15e2 / 0.2e1*_t481 + (0.105e3 / 0.2e1)*_t483;
  const double _t550 = 0.2e1*_t245;
  const double _t552 = -_t389*_t478 - _t389*_t480 + _t390*_t478 + _t390*_t480 + (0.15e2 / 0.8e1)*_t478 + (0.15e2 / 0.8e1)*_t480 - 0.105e3 / 0.2e1*_t482 + (0.315e3 / 0.2e1)*_t484;
  const double _t557 = _t392*_t478 + _t392*_t480 - _t393*_t478 - _t393*_t480 + _t394*_t478 + _t394*_t480 + (0.105e3 / 0.8e1)*_t481 - 0.945e3 / 0.4e1*_t483 + (0.3465e4 / 0.8e1)*_t485;
  const double _t564 = _t396*_t478 + _t396*_t480 - _t397*_t478 - _t397*_t480 + _t398*_t478 + _t398*_t480 - 0.35e2 / 0.16e2*_t478 - 0.35e2 / 0.16e2*_t480 + (0.945e3 / 0.8e1)*_t482 - 0.3465e4 / 0.4e1*_t484 + (0.9009e4 / 0.8e1)*_t486;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t589 = _hc0[1]*_hc0[9];
  const double _t590 = _hc1[2]*_t589;
  const double _t591 = _hc0[1]*_t479;
  const double _t592 = _hc1[3]*_t591;
  const double _t593 = _t589*_t89;
  const double _t594 = _t480*_t72;
  const double _t595 = _hc1[0]*_t593;
  const double _t596 = _t113*_t591;
  const double _t597 = _t480*_t73;
  const double _t598 = _hc1[0]*_t596;
  const double _t599 = _t593*_t6;
  const double _t600 = _t593*_t7;
  const double _t601 = _t593*_t8;
  const double _t602 = _t593*_t9;
  const double _t603 = _t480*_t75;
  const double _t604 = _t480*_t76;
  const double _t605 = _t480*_t77;
  const double _t606 = _t480*_t78;
  const double _t607 = _t596*_t6;
  const double _t608 = _t596*_t7;
  const double _t609 = _t596*_t8;
  const double _t611 = _t367*_t590;
  const double _t613 = 0.3e1*_t593;
  const double _t614 = _hc1[0]*_t352;
  const double _t615 = _t367*_t592;
  const double _t616 = 0.9e1*_t594;
  const double _t622 = 0.2e1*_t352;
  const double _t624 = 0.6e1*_t352;
  const double _t625 = 0.6e1*_t354;
  const double _t626 = _hc1[0]*_t624;
  const double _t627 = 0.2e1*_t379;
  const double _t628 = 0.2e1*_t386;
  const double _t629 = _t378*_t590 + _t378*_t592 + _t421*_t591 - 0.3e1 / 0.2e1*_t590 - 0.3e1 / 0.2e1*_t592 + 0.15e2*_t595 + 0.45e2*_t597;
  const double _t630 = 0.2e1*_t391;
  const double _t631 = 0.2e1*_t395;
  const double _t632 = -_t384*_t590 - _t384*_t592 + _t385*_t590 + _t385*_t592 - 0.15e2 / 0.2e1*_t593 - 0.45e2 / 0.2e1*_t594 + 0.105e3*_t598 + (0.105e3 / 0.2e1)*_t599 + (0.315e3 / 0.2e1)*_t603;
  const double _t633 = 0.2e1*_t399;
  const double _t634 = (0.945e3 / 0.2e1)*_t596;
  const double _t635 = -_t389*_t590 - _t389*_t592 + _t390*_t590 + _t390*_t592 + (0.15e2 / 0.8e1)*_t590 + (0.15e2 / 0.8e1)*_t592 - 0.105e3 / 0.2e1*_t595 - 0.105e3 / 0.2e1*_t596 - 0.315e3 / 0.2e1*_t597 + _t6*_t634 + (0.315e3 / 0.2e1)*_t600 + (0.945e3 / 0.2e1)*_t604;
  const double _t636 = -_hc1[0]*_t634 + _t392*_t590 + _t392*_t592 - _t393*_t590 - _t393*_t592 + _t394*_t590 + _t394*_t592 + (0.105e3 / 0.8e1)*_t593 + (0.315e3 / 0.8e1)*_t594 - 0.945e3 / 0.4e1*_t599 + (0.3465e4 / 0.8e1)*_t601 - 0.2835e4 / 0.4e1*_t603 + (0.10395e5 / 0.8e1)*_t605 + (0.3465e4 / 0.2e1)*_t608;
  const double _t637 = _t396*_t590 + _t396*_t592 - _t397*_t590 - _t397*_t592 + _t398*_t590 + _t398*_t592 - 0.35e2 / 0.16e2*_t590 - 0.35e2 / 0.16e2*_t592 + (0.945e3 / 0.8e1)*_t595 + (0.945e3 / 0.8e1)*_t596 + (0.2835e4 / 0.8e1)*_t597 - 0.3465e4 / 0.4e1*_t600 + (0.9009e4 / 0.8e1)*_t602 - 0.10395e5 / 0.4e1*_t604 + (0.27027e5 / 0.8e1)*_t606 - 0.10395e5 / 0.4e1*_t607 + (0.45045e5 / 0.8e1)*_t609;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t638 = _hc0[9]*_t86;
  const double _t639 = _hc1[3]*_t638;
  const double _t640 = _t478*_t87;
  const double _t641 = _t479*_t86;
  const double _t642 = _hc1[4]*_t641;
  const double _t643 = _t113*_t638;
  const double _t644 = _t478*_t88;
  const double _t645 = _t151*_t641;
  const double _t646 = _hc1[0]*_t643;
  const double _t647 = _t153*_t641;
  const double _t648 = _t155*_t641;
  const double _t649 = _hc1[0]*_t645;
  const double _t650 = _t478*_t92;
  const double _t651 = _t478*_t93;
  const double _t652 = _t478*_t94;
  const double _t653 = _t478*_t95;
  const double _t654 = _hc1[0]*_t647;
  const double _t655 = _t481*_t87;
  const double _t656 = _t6*_t643;
  const double _t657 = _t643*_t7;
  const double _t658 = _t643*_t8;
  const double _t659 = _t481*_t88;
  const double _t660 = _t6*_t645;
  const double _t661 = _t645*_t7;
  const double _t662 = _t645*_t8;
  const double _t663 = _t645*_t9;
  const double _t664 = _t647*_t7;
  const double _t665 = _t367*_t639;
  const double _t666 = 0.9e1*_t640;
  const double _t667 = _t481*_t92;
  const double _t668 = _t481*_t93;
  const double _t669 = _t481*_t94;
  const double _t670 = _hc1[0]*_t401;
  const double _t671 = _t367*_t642;
  const double _t672 = 0.12e2*_t645;
  const double _t673 = 0.9e1*_t648;
  const double _t674 = 0.2e1*_t401;
  const double _t675 = 0.6e1*_t401;
  const double _t676 = 0.18e2*_t402;
  const double _t677 = _hc1[0]*_t675;
  const double _t678 = 0.2e1*_t422;
  const double _t679 = 0.2e1*_t425;
  const double _t680 = 0.2e1*_t431;
  const double _t681 = _t132*_t648 + _t378*_t639 + _t378*_t642 + _t421*_t638 - _t460*_t641 - 0.3e1 / 0.2e1*_t639 + 0.45e2*_t644 + 0.60e2*_t649 + 0.90e2*_t655;
  const double _t682 = 0.2e1*_t434;
  const double _t683 = 0.2e1*_t435;
  const double _t684 = _t134*_t648 - _t384*_t639 - _t384*_t642 + _t385*_t639 + _t385*_t642 - 0.45e2 / 0.2e1*_t640 - 0.30e2*_t645 + 0.105e3*_t646 + 0.105e3*_t647 - 0.45e2 / 0.2e1*_t648 + (0.315e3 / 0.2e1)*_t650 + 0.630e3*_t659 + 0.210e3*_t660;
  const double _t685 = (0.945e3 / 0.2e1)*_t643;
  const double _t686 = 0.2835e4*_t481;
  const double _t687 = -_t136*_t648 + _t137*_t648 - _t389*_t639 - _t389*_t642 + _t390*_t639 + _t390*_t642 + _t6*_t685 + (0.15e2 / 0.8e1)*_t639 + (0.15e2 / 0.8e1)*_t642 - 0.105e3 / 0.2e1*_t643 - 0.315e3 / 0.2e1*_t644 - 0.210e3*_t649 + (0.945e3 / 0.2e1)*_t651 + 0.945e3*_t654 - 0.315e3*_t655 + 0.630e3*_t661 + _t686*_t92;
  const double _t688 = (0.10395e5 / 0.2e1)*_t647;
  const double _t689 = -_hc1[0]*_t685 - _t141*_t648 + _t142*_t648 + _t392*_t639 + _t392*_t642 - _t393*_t639 - _t393*_t642 + _t394*_t639 + _t394*_t642 + _t6*_t688 + (0.315e3 / 0.8e1)*_t640 + (0.105e3 / 0.2e1)*_t645 - 0.945e3 / 0.2e1*_t647 + (0.315e3 / 0.8e1)*_t648 - 0.2835e4 / 0.4e1*_t650 + (0.10395e5 / 0.8e1)*_t652 + (0.3465e4 / 0.2e1)*_t657 - 0.945e3*_t660 + (0.3465e4 / 0.2e1)*_t662 + 0.10395e5*_t668 - _t686*_t88;
  const double _t690 = -_hc1[0]*_t688 + _t144*_t648 - _t145*_t648 + _t146*_t648 + _t396*_t639 + _t396*_t642 - _t397*_t639 - _t397*_t642 + _t398*_t639 + _t398*_t642 - 0.35e2 / 0.16e2*_t639 - 0.35e2 / 0.16e2*_t642 + (0.945e3 / 0.8e1)*_t643 + (0.2835e4 / 0.8e1)*_t644 + (0.945e3 / 0.2e1)*_t649 - 0.10395e5 / 0.4e1*_t651 + (0.27027e5 / 0.8e1)*_t653 + (0.2835e4 / 0.4e1)*_t655 - 0.10395e5 / 0.4e1*_t656 + (0.45045e5 / 0.8e1)*_t658 - 0.3465e4*_t661 + (0.9009e4 / 0.2e1)*_t663 + (0.45045e5 / 0.2e1)*_t664 - 0.31185e5 / 0.2e1*_t667 + (0.135135e6 / 0.4e1)*_t669;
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
  const double _t721 = 0.0025274225154046446*_hc1[0];
  const double _t728 = 0.3e1*_t692;
  const double _t739 = 0.00082097526573934981*_hc1[0];
  const double _t741 = 0.9e1*_t695;
  const double _t762 = 0.9e1*_t697;
  const double _t764 = 0.9e1*_t698;
  const double _t779 = 0.00082097526573934981*_t192;
  const double _t780 = _t367*_t694;
  const double _t782 = 2.57110721646779e-5*_t19;
  const double _t789 = 5.2036064838538569e-5*_t22;
  const double _t793 = 5.4190848159246632e-5*_t22;
  const double _t801 = 0.00010624147287407639*_t27;
  const double _t807 = 1.9878082724635819e-5*_t27;
  const double _t811 = 3.4245255024046606e-5*_t31;
  const double _t817 = 5.3017294678282462e-6*_t31;
  const double _t826 = 1.2438096173072431e-5*_t38;
  const double _t832 = 5.6555336935267138e-5*_t38;
  const double _t834 = 0.9e1*_hc1[0];
  const double _t835 = _t478*_t834;
  const double _t840 = 4.8250033679937571e-5*_t44;
  const double _t845 = 1.1836888589526924e-5*_t44;
  const double _t847 = _t480*_t834;
  const double _t851 = 0.9e1*_t481;
  const double _t864 = _t132*_t697 + _t132*_t698 + _t378*_t694 - 0.9e1 / 0.2e1*_t692 - 0.3e1 / 0.2e1*_t694 + 0.15e2*_t699 + (0.45e2 / 0.2e1)*_t700;
  const double _t867 = 0.3e1*_t546;
  const double _t868 = 0.3e1*_t192;
  const double _t869 = 0.9e1*_t193;
  const double _t871 = 0.3e1*_t549;
  const double _t873 = 0.3e1*_t218;
  const double _t874 = _t134*_t697 + _t134*_t698 - _t384*_t694 + _t385*_t694 - 0.45e2 / 0.2e1*_t695 - 0.45e2 / 0.2e1*_t697 - 0.45e2 / 0.2e1*_t698 + (0.105e3 / 0.2e1)*_t701 + 0.105e3*_t709;
  const double _t875 = 0.3e1*_t219;
  const double _t880 = 0.3e1*_t227;
  const double _t881 = 0.3e1*_t230;
  const double _t892 = 0.3e1*_t552;
  const double _t896 = 0.3e1*_t245;
  const double _t908 = 0.3e1*_t557;
  const double _t910 = (0.945e3 / 0.2e1)*_t699;
  const double _t911 = -_t136*_t697 - _t136*_t698 + _t137*_t697 + _t137*_t698 - _t389*_t694 + _t390*_t694 + _t6*_t910 + (0.45e2 / 0.8e1)*_t692 + (0.15e2 / 0.8e1)*_t694 - 0.105e3 / 0.2e1*_t699 - 0.315e3 / 0.4e1*_t700 + (0.945e3 / 0.8e1)*_t702;
  const double _t924 = 0.3e1*_t564;
  const double _t938 = -_hc1[0]*_t910 - _t141*_t697 - _t141*_t698 + _t142*_t697 + _t142*_t698 + _t392*_t694 - _t393*_t694 + _t394*_t694 + (0.315e3 / 0.8e1)*_t695 + (0.315e3 / 0.8e1)*_t697 + (0.315e3 / 0.8e1)*_t698 - 0.945e3 / 0.4e1*_t701 + (0.2079e4 / 0.8e1)*_t703 + (0.3465e4 / 0.2e1)*_t718;
  const double _t958 = _t144*_t697 + _t144*_t698 - _t145*_t697 - _t145*_t698 + _t146*_t697 + _t146*_t698 + _t396*_t694 - _t397*_t694 + _t398*_t694 - 0.105e3 / 0.16e2*_t692 - 0.35e2 / 0.16e2*_t694 + (0.945e3 / 0.8e1)*_t699 + (0.2835e4 / 0.16e2)*_t700 - 0.10395e5 / 0.16e2*_t702 + (0.9009e4 / 0.16e2)*_t704 - 0.10395e5 / 0.4e1*_t717 + (0.45045e5 / 0.8e1)*_t719;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1073 = _hc0[9]*_t351;
  const double _t1074 = _hc1[3]*_t1073;
  const double _t1075 = _hc0[1]*_t693;
  const double _t1076 = _hc1[4]*_t1075;
  const double _t1077 = _hc1[0]*_t1074;
  const double _t1078 = _t692*_t72;
  const double _t1079 = _t1073*_t113;
  const double _t1080 = _t694*_t72;
  const double _t1081 = _t692*_t73;
  const double _t1082 = _t1075*_t153;
  const double _t1083 = _t1075*_t155;
  const double _t1084 = _hc1[0]*_t1079;
  const double _t1085 = _t1074*_t6;
  const double _t1086 = _t1074*_t7;
  const double _t1087 = _t1074*_t8;
  const double _t1088 = _t1074*_t9;
  const double _t1089 = _t10*_t1074;
  const double _t1090 = _t694*_t73;
  const double _t1091 = _hc1[0]*_t1082;
  const double _t1092 = _t1075*_t166;
  const double _t1093 = _t692*_t75;
  const double _t1094 = _t692*_t76;
  const double _t1095 = _t692*_t77;
  const double _t1096 = _t692*_t78;
  const double _t1097 = _t1079*_t6;
  const double _t1098 = _t1079*_t7;
  const double _t1099 = _t1079*_t8;
  const double _t1100 = _t694*_t75;
  const double _t1101 = _t694*_t76;
  const double _t1102 = _t694*_t77;
  const double _t1103 = _t694*_t78;
  const double _t1104 = _t1082*_t7;
  const double _t1105 = 0.3e1*_t1074;
  const double _t1106 = 0.00082097526573934981*_t72;
  const double _t1108 = _t1074*_t834;
  const double _t1109 = 0.27e2*_t1078;
  const double _t1111 = 0.00015662461184438176*_t73;
  const double _t1112 = _t1076*_t367;
  const double _t1113 = 0.9e1*_t1083;
  const double _t1114 = 0.00082097526573934981*_t352;
  const double _t1115 = 0.12e2*_t1080;
  const double _t1116 = _t81*x;
  const double _t1117 = _t82*x;
  const double _t1118 = 0.3e1*_t590;
  const double _t1119 = _t590*_t834;
  const double _t1120 = _t83*x;
  const double _t1121 = 0.3e1*_t592;
  const double _t1122 = 0.9e1*_t593;
  const double _t1123 = _t84*x;
  const double _t1124 = _t592*_t834;
  const double _t1125 = 0.27e2*_t594;
  const double _t1126 = _t85*x;
  const double _t1127 = 0.3e1*_t352;
  const double _t1128 = _t352*_t834;
  const double _t1129 = 0.9e1*_t354;
  const double _t1130 = -0.9e1 / 0.2e1*_t1074 - _t1075*_t460 + _t1076*_t378 + 0.45e2*_t1079 + 0.135e3*_t1081 + _t1083*_t132 + (0.45e2 / 0.2e1)*_t1085 + 0.60e2*_t1090 + 0.90e2*_t1092;
  const double _t1131 = 0.3e1*_t629;
  const double _t1132 = 0.3e1*_t379;
  const double _t1133 = 0.3e1*_t386;
  const double _t1134 = 0.3e1*_t391;
  const double _t1135 = 0.3e1*_t632;
  const double _t1136 = 0.3e1*_t395;
  const double _t1137 = 0.3e1*_t399;
  const double _t1138 = -_t1076*_t384 + _t1076*_t385 - 0.45e2 / 0.2e1*_t1077 - 0.135e3 / 0.2e1*_t1078 - 0.30e2*_t1080 + 0.105e3*_t1082 + _t1083*_t134 - 0.45e2 / 0.2e1*_t1083 + 0.315e3*_t1084 + (0.105e3 / 0.2e1)*_t1086 + _t1092*_t464 + (0.945e3 / 0.2e1)*_t1093 + 0.210e3*_t1100;
  const double _t1139 = 0.3e1*_t635;
  const double _t1140 = 0.3e1*_t636;
  const double _t1141 = (0.2835e4 / 0.2e1)*_t1079;
  const double _t1142 = (0.45e2 / 0.8e1)*_t1074 - _t1076*_t389 + _t1076*_t390 + (0.15e2 / 0.8e1)*_t1076 - 0.315e3 / 0.2e1*_t1079 - 0.945e3 / 0.2e1*_t1081 - _t1083*_t136 + _t1083*_t137 - 0.315e3 / 0.4e1*_t1085 + (0.945e3 / 0.8e1)*_t1087 - 0.210e3*_t1090 + 0.945e3*_t1091 + _t1092*_t469 - 0.315e3*_t1092 + (0.2835e4 / 0.2e1)*_t1094 + 0.630e3*_t1101 + _t1141*_t6;
  const double _t1143 = 0.3e1*_t637;
  const double _t1144 = (0.10395e5 / 0.2e1)*_t1082;
  const double _t1145 = -_hc1[0]*_t1141 + _t1076*_t392 - _t1076*_t393 + _t1076*_t394 + (0.315e3 / 0.8e1)*_t1077 + (0.945e3 / 0.8e1)*_t1078 + (0.105e3 / 0.2e1)*_t1080 - 0.945e3 / 0.2e1*_t1082 - _t1083*_t141 + _t1083*_t142 + (0.315e3 / 0.8e1)*_t1083 - 0.945e3 / 0.4e1*_t1086 + (0.2079e4 / 0.8e1)*_t1088 - _t1092*_t471 + _t1092*_t473 - 0.8505e4 / 0.4e1*_t1093 + (0.31185e5 / 0.8e1)*_t1095 + (0.10395e5 / 0.2e1)*_t1098 - 0.945e3*_t1100 + (0.3465e4 / 0.2e1)*_t1102 + _t1144*_t6;
  const double _t1146 = -_hc1[0]*_t1144 - 0.105e3 / 0.16e2*_t1074 + _t1076*_t396 - _t1076*_t397 + _t1076*_t398 - 0.35e2 / 0.16e2*_t1076 + (0.2835e4 / 0.8e1)*_t1079 + (0.8505e4 / 0.8e1)*_t1081 + _t1083*_t144 - _t1083*_t145 + _t1083*_t146 + (0.2835e4 / 0.16e2)*_t1085 - 0.10395e5 / 0.16e2*_t1087 + (0.9009e4 / 0.16e2)*_t1089 + (0.945e3 / 0.2e1)*_t1090 - _t1092*_t475 + _t1092*_t476 + (0.2835e4 / 0.4e1)*_t1092 - 0.31185e5 / 0.4e1*_t1094 + (0.81081e5 / 0.8e1)*_t1096 - 0.31185e5 / 0.4e1*_t1097 + (0.135135e6 / 0.8e1)*_t1099 - 0.3465e4*_t1101 + (0.9009e4 / 0.2e1)*_t1103 + (0.45045e5 / 0.2e1)*_t1104;
  const double _t1147 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t1148 = _hc1[4]*_t1147;
  const double _t1149 = ((_hc0[9]) * (_hc0[9]));
  const double _t1150 = _hc1[2]*_t1149;
  const double _t1151 = _hc0[9]*_t479;
  const double _t1152 = _hc1[3]*_t1151;
  const double _t1153 = _t1147*_t151;
  const double _t1154 = _hc1[0]*_t1150;
  const double _t1155 = _t1147*_t153;
  const double _t1156 = _t1147*_t155;
  const double _t1157 = _t1149*_t89;
  const double _t1158 = _hc1[0]*_t1152;
  const double _t1159 = _t478*_t480;
  const double _t1160 = _hc1[0]*_t1153;
  const double _t1161 = _t1*_t705;
  const double _t1163 = _t113*_t1151;
  const double _t1164 = _hc1[0]*_t1155;
  const double _t1165 = _t1147*_t166;
  const double _t1166 = _t1150*_t6;
  const double _t1167 = _t1150*_t7;
  const double _t1168 = _t1150*_t8;
  const double _t1169 = _t1150*_t9;
  const double _t1170 = _t10*_t1150;
  const double _t1171 = _hc1[0]*_t1159;
  const double _t1174 = _t1152*_t6;
  const double _t1175 = _t1152*_t7;
  const double _t1176 = _t1152*_t8;
  const double _t1177 = _t1152*_t9;
  const double _t1178 = _t10*_t1152;
  const double _t1179 = _t1153*_t6;
  const double _t1180 = _t1153*_t7;
  const double _t1181 = _t1153*_t8;
  const double _t1182 = _t1153*_t9;
  const double _t1184 = _t1155*_t7;
  const double _t1187 = _t1159*_t6;
  const double _t1188 = _t1159*_t7;
  const double _t1189 = _t1159*_t8;
  const double _t1190 = _t1159*_t9;
  const double _t1191 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t1192 = (x * x * x * x);
  const double _t1193 = _t1191*_t1192*_t2;
  const double _t1204 = 0.3e1*_t1150;
  const double _t1213 = 0.0032839010629573992*_t192;
  const double _t1214 = 0.6e1*_t1152;
  const double _t1215 = _t1148*_t367;
  const double _t1216 = 0.12e2*_t1153;
  const double _t1217 = 0.9e1*_t1154;
  const double _t1229 = 0.00062649844737752702*_t193;
  const double _t1230 = 0.9e1*_t1156;
  const double _t1231 = 0.9e1*_t1157;
  const double _t1232 = 0.18e2*_t1158;
  const double _t1233 = 0.54e2*_t1159;
  const double _t1266 = 0.00021676339263698653*_t218;
  const double _t1267 = 7.9512330898543277e-5*_t219;
  const double _t1268 = 0.12e2*_t692;
  const double _t1269 = 0.4e1*_t694;
  const double _t1270 = 0.36e2*_t695;
  const double _t1271 = 2.1206917871312985e-5*_t227;
  const double _t1272 = 0.36e2*_t697;
  const double _t1273 = 0.12e2*_t694;
  const double _t1274 = 0.36e2*_t698;
  const double _t1275 = 0.00022622134774106855*_t230;
  const double _t1276 = _hc1[0]*_t1273;
  const double _t1277 = 4.7347554358107698e-5*_t245;
  const double _t1278 = 0.00010838169631849326*_t546;
  const double _t1279 = 3.9756165449271639e-5*_t549;
  const double _t1280 = 0.6e1*_t478;
  const double _t1281 = 0.18e2*_hc1[0];
  const double _t1282 = _t1281*_t478;
  const double _t1283 = 0.6e1*_t480;
  const double _t1284 = _t1281*_t480;
  const double _t1285 = 0.18e2*_t481;
  const double _t1286 = 1.0603458935656492e-5*_t552;
  const double _t1287 = 0.4e1*_t864;
  const double _t1288 = 0.4e1*_t192;
  const double _t1289 = 0.12e2*_t193;
  const double _t1290 = 0.00011311067387053428*_t557;
  const double _t1291 = 0.4e1*_t218;
  const double _t1292 = 0.4e1*_t219;
  const double _t1293 = 0.4e1*_t227;
  const double _t1294 = 0.4e1*_t230;
  const double _t1295 = 0.4e1*_t874;
  const double _t1296 = 0.6e1*_t546;
  const double _t1297 = 2.3673777179053849e-5*_t564;
  const double _t1298 = _t1148*_t378 - 0.3e1 / 0.2e1*_t1148 - 0.9e1 / 0.2e1*_t1150 - 0.9e1*_t1152 + _t1156*_t132 + _t1157*_t132 + 0.60e2*_t1160 + 0.90e2*_t1163 + 0.90e2*_t1165 + (0.45e2 / 0.2e1)*_t1166 + 0.270e3*_t1171 + 0.45e2*_t1174;
  const double _t1299 = 0.4e1*_t245;
  const double _t1300 = 0.6e1*_t549;
  const double _t1301 = 0.4e1*_t911;
  const double _t1302 = 0.6e1*_t552;
  const double _t1303 = 0.6e1*_t557;
  const double _t1304 = 0.4e1*_t938;
  const double _t1305 = 0.6e1*_t564;
  const double _t1306 = -_t1148*_t384 + _t1148*_t385 - _t1152*_t132 - 0.30e2*_t1153 - 0.45e2 / 0.2e1*_t1154 + 0.105e3*_t1155 + _t1156*_t134 - 0.45e2 / 0.2e1*_t1156 + _t1157*_t134 - 0.45e2 / 0.2e1*_t1157 - 0.135e3*_t1159 + _t1163*_t464 + _t1165*_t464 + (0.105e3 / 0.2e1)*_t1167 + 0.105e3*_t1175 + 0.210e3*_t1179 + 0.945e3*_t1187;
  const double _t1307 = 0.4e1*_t958;
  const double _t1308 = -_t1148*_t389 + _t1148*_t390 + (0.15e2 / 0.8e1)*_t1148 + (0.45e2 / 0.8e1)*_t1150 - _t1152*_t134 + (0.45e2 / 0.4e1)*_t1152 - _t1156*_t136 + _t1156*_t137 - _t1157*_t136 + _t1157*_t137 - 0.210e3*_t1160 + _t1163*_t469 - 0.315e3*_t1163 + 0.945e3*_t1164 + _t1165*_t469 - 0.315e3*_t1165 - 0.315e3 / 0.4e1*_t1166 + (0.945e3 / 0.8e1)*_t1168 - 0.945e3*_t1171 + (0.945e3 / 0.4e1)*_t1176 + 0.630e3*_t1180 + 0.2835e4*_t1188;
  const double _t1309 = (0.10395e5 / 0.2e1)*_t1155;
  const double _t1310 = _t1148*_t392 - _t1148*_t393 + _t1148*_t394 - _t1152*_t137 + (0.105e3 / 0.2e1)*_t1153 + (0.315e3 / 0.8e1)*_t1154 - 0.945e3 / 0.2e1*_t1155 - _t1156*_t141 + _t1156*_t142 + (0.315e3 / 0.8e1)*_t1156 - _t1157*_t141 + _t1157*_t142 + (0.315e3 / 0.8e1)*_t1157 + (0.315e3 / 0.4e1)*_t1158 + (0.945e3 / 0.4e1)*_t1159 - _t1163*_t471 + _t1163*_t473 - _t1165*_t471 + _t1165*_t473 - 0.945e3 / 0.4e1*_t1167 + (0.2079e4 / 0.8e1)*_t1169 + (0.2079e4 / 0.4e1)*_t1177 - 0.945e3*_t1179 + (0.3465e4 / 0.2e1)*_t1181 - 0.8505e4 / 0.2e1*_t1187 + (0.31185e5 / 0.4e1)*_t1189 + _t1309*_t6;
  const double _t1311 = -_hc1[0]*_t1309 + _t1148*_t396 - _t1148*_t397 + _t1148*_t398 - 0.35e2 / 0.16e2*_t1148 - 0.105e3 / 0.16e2*_t1150 - _t1152*_t142 - 0.105e3 / 0.8e1*_t1152 + _t1156*_t144 - _t1156*_t145 + _t1156*_t146 + _t1157*_t144 - _t1157*_t145 + _t1157*_t146 + (0.945e3 / 0.2e1)*_t1160 - _t1163*_t475 + _t1163*_t476 + (0.2835e4 / 0.4e1)*_t1163 - _t1165*_t475 + _t1165*_t476 + (0.2835e4 / 0.4e1)*_t1165 + (0.2835e4 / 0.16e2)*_t1166 - 0.10395e5 / 0.16e2*_t1168 + (0.9009e4 / 0.16e2)*_t1170 + (0.8505e4 / 0.4e1)*_t1171 + (0.2835e4 / 0.8e1)*_t1174 + (0.9009e4 / 0.8e1)*_t1178 - 0.3465e4*_t1180 + (0.9009e4 / 0.2e1)*_t1182 + (0.45045e5 / 0.2e1)*_t1184 - 0.31185e5 / 0.2e1*_t1188 + (0.81081e5 / 0.4e1)*_t1190;
#endif
  double _hc2[5];
  mbeef_xi(p, (0.1e1 / 0.24e2)*_t1*_t4, _hc2);
  const double _t5 = 0.12131628073942294*_hc2[0];
  const double _t12 = ((_hc2[0]) * (_hc2[0]));
  const double _t13 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t14 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t15 = pow(_hc2[0], 0.5e1);
  const double _t16 = pow(_hc2[0], 0.6e1);
  const double _t17 = pow(_hc2[0], 0.7e1);
  const double _t18 = 0.0065678021259147985 - 0.019703406377744395*_t12;
  const double _t20 = _hc2[0]*_t19;
  const double _t21 = 0.025235144319018442*_hc2[0] - 0.042058573865030738*_t13;
  const double _t23 = 0.0024977311122498513*_hc2[0];
  const double _t24 = 0.0079128338448365423*_t12 - 0.0092316394856426326*_t14 - 0.00079128338448365422;
  const double _t25 = 0.00041766563158501802 - 0.001252996894755054*_t12;
  const double _t26 = -0.0031142355927808562*_hc2[0] + 0.014533099432977329*_t13 - 0.013079789489679596*_t15;
  const double _t28 = 0.0050995906979556666*_hc2[0];
  const double _t29 = 0.00043352678527397305 - 0.0013005803558219191*_t12;
  const double _t30 = 0.00011735382208523729*_hc2[0] - 0.00019558970347539548*_t13;
  const double _t32 = 0.0016437722411542371*_hc2[0];
  const double _t33 = 0.018510737975512792*_t12 - 0.055532213926538377*_t14 + 0.040723623546128143*_t16 - 0.00088146371311965678;
  const double _t34 = -0.0041733096479344179*_hc2[0] + 0.0069555160798906965*_t13;
  const double _t35 = 0.0055795050644137211*_t12 - 0.0065094225751493413*_t14 - 0.00055795050644137211;
  const double _t36 = -0.00037864817792516461*_hc2[0] + 0.0034078336013264815*_t13 - 0.0074972339229182593*_t15 + 0.0046411448094255891*_t17;
  const double _t37 = 0.00047707398539125966*_t12 - 0.00015902466179708655;
  const double _t39 = 0.0005970286163074767*_hc2[0];
  const double _t40 = 0.0094911094708101469*_hc2[0] - 0.044291844197114019*_t13 + 0.039862659777402617*_t15;
  const double _t41 = 0.00096423059828501737*_t12 - 0.0011249356979991869*_t14 - 9.6423059828501736e-5;
  const double _t42 = 0.00012724150722787791*_t12 - 4.241383574262597e-5;
  const double _t43 = 0.007056654498421314*_hc2[0] - 0.01176109083070219*_t13;
  const double _t45 = 0.0023160016166370034*_hc2[0];
  const double _t46 = -6.8550226578722701e-5*_hc2[0] + 0.0003199010573673726*_t13 - 0.00028791095163063534*_t15;
  const double _t47 = -0.050082411905177027*_t12 + 0.15024723571553108*_t14 - 0.11018130619138946*_t16 + 0.0023848767573893822;
  const double _t48 = 0.00029063821948419402*_hc2[0] - 0.0004843970324736567*_t13;
  const double _t49 = -0.0037092583991169622*_t12 + 0.0043274681323031226*_t14 + 0.00037092583991169622;
  const double _t50 = 0.0004524426954821371 - 0.0013573280864464113*_t12;
  const double _t51 = 0.022023100661753209*_hc2[0] - 0.19820790595577888*_t13 + 0.43605739310271355*_t15 - 0.26994029096834648*_t17;
  const double _t52 = -0.060346884138922015*_t12 + 0.18104065241676605*_t14 - 0.13276314510562843*_t16 + 0.0028736611494724769;
  const double _t53 = -0.0019217178983580926*_hc2[0] + 0.0089680168590044322*_t13 - 0.008071215173103989*_t15;
  const double _t54 = 0.00027229148830605109*_t12 - 0.00031767340302372627*_t14 - 2.7229148830605109e-5;
  const double _t55 = 0.00028408532614864619*_t12 - 9.4695108716215395e-5;
  const double _t56 = 0.0010345430913659415*_hc2[0] - 0.0017242384856099024*_t13;
  const double _t57 = -0.023463736563284666*_hc2[0] + 0.211173629069562*_t13 - 0.46458198395303639*_t15 + 0.28759837101854634*_t17;
  const double _t58 = -0.0072265309231031387*_hc2[0] + 0.033723810974481314*_t13 - 0.030351429877033182*_t15;
  const double _t59 = -0.00064628489004133276*_hc2[0] + 0.0010771414834022213*_t13;
  const double _t60 = 0.0054908919820669845*_t12 - 0.016472675946200954*_t14 + 0.012079962360547366*_t16 - 0.0002614710467650945;
  const double _t61 = -0.00049942400989450275*_t12 + 0.00058266134487691988*_t14 + 4.9942400989450275e-5;
  const double _t62 = 0.00068663611972714207*_hc2[0] - 0.0061797250775442786*_t13 + 0.013595395170597413*_t15 - 0.0084161970103698271*_t17;
  const double _t63 = -0.020538352349837296*_t12 + 0.061615057049511887*_t14 - 0.045184375169642051*_t16 + 0.00097801677856368075;
  const double _t64 = 6.722614891607745e-5*_t12 - 7.8430507068757025e-5*_t14 - 6.722614891607745e-6;
  const double _t65 = -0.014166480912371666*_hc2[0] + 0.066110244257734442*_t13 - 0.059499219831960998*_t15;
  const double _t66 = -0.0084785158963974842*_hc2[0] + 0.076306643067577358*_t13 - 0.16787461474867019*_t15 + 0.10392238055870059*_t17;
  const double _t67 = -0.00097388600047288237*_hc2[0] + 0.0045448013355401177*_t13 - 0.004090321201986106*_t15;
  const double _t68 = 0.012234580488066425*_t12 - 0.036703741464199274*_t14 + 0.026916077073746134*_t16 - 0.00058259907086030594;
  const double _t69 = 0.00041770618692391807*_hc2[0] - 0.0037593556823152626*_t13 + 0.0082705825010935778*_t15 - 0.0051198844054388815*_t17;
  const double _t70 = -0.0011915181082004501*_t12 + 0.0035745543246013504*_t14 - 0.0026213398380409903*_t16 + 5.6738957533354769e-5;
  const double _t71 = 0.00064479854637887903*_hc2[0] - 0.0058031869174099112*_t13 + 0.012767011218301805*_t15 - 0.0079033878970439743*_t17;
#ifndef XC_DONT_COMPILE_VXC
  const double _t74 = 0.0037023943917136176*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = 0.011107183175140853*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = 0.01480957756685447*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t199 = _hc2[1]*_t4;
  const double _t200 = 0.011145877912279911*_t199;
  const double _t201 = 0.010109690061618578*_t199;
  const double _t202 = _hc1[0]*_t201;
  const double _t203 = _hc2[0]*_t199;
  const double _t204 = 0.06371823489234378*_t203;
  const double _t206 = 0.0032839010629573992*_t203;
  const double _t207 = _hc1[0]*_t206;
  const double _t208 = _t12*_t199;
  const double _t209 = 0.0020118768247286448*_t208;
  const double _t210 = _t13*_t199;
  const double _t211 = 0.019028158747237534*_t210;
  const double _t212 = _t14*_t199;
  const double _t213 = 0.020915519612784714*_t212;
  const double _t214 = _t15*_t199;
  const double _t215 = 0.036500305369017777*_t214;
  const double _t216 = _t16*_t199;
  const double _t217 = 0.023452448748186198*_t216;
  const double _t220 = 0.0001028442886587116*_t19*_t199;
  const double _t221 = _t199*x;
  const double _t222 = 0.00020883281579250901*_t20;
  const double _t223 = 0.00020814425935415428*_t199;
  const double _t224 = _t22*_t223;
  const double _t225 = 0.00021676339263698653*_t203;
  const double _t226 = _t22*_t225;
  const double _t228 = 0.00042496589149630555*_t199;
  const double _t229 = _t228*_t27;
  const double _t231 = 7.9512330898543277e-5*_t203;
  const double _t232 = _t231*_t27;
  const double _t233 = 0.00013698102009618643*_t199;
  const double _t234 = _t233*_t31;
  const double _t235 = 2.1206917871312985e-5*_t203;
  const double _t236 = _t235*_t31;
  const double _t237 = 0.010514643466257684*_t208;
  const double _t238 = 0.0021029286932515369*_hc2[1]*_t2*_t3*x - _t237*x;
  const double _t239 = 0.0030772131618808775*_t210;
  const double _t240 = 0.0013188056408060904*_hc2[0]*_hc2[1]*_t2*_t3*x - _t239*x;
  const double _t241 = 4.9752384692289725e-5*_t199;
  const double _t242 = _t241*_t38;
  const double _t243 = 0.00022622134774106855*_t203;
  const double _t244 = _t243*_t38;
  const double _t246 = 0.00019300013471975028*_t199;
  const double _t247 = _t246*_t44;
  const double _t248 = 4.7347554358107698e-5*_t203;
  const double _t249 = _t248*_t44;
  const double _t250 = 4.8897425868848869e-5*_t208;
  const double _t251 = 9.7794851737697738e-6*_hc2[1]*_t2*_t3*x - _t250*x;
  const double _t252 = 0.0021698075250497804*_t210;
  const double _t253 = 0.00092991751073562019*_hc2[0]*_hc2[1]*_t2*_t3*x - _t252*x;
  const double _t254 = 0.00034777580399453483*_t199;
  const double _t255 = 0.0017388790199726741*_t208;
  const double _t256 = -_t254*x + _t255*x;
  const double _t257 = 0.00037497856599972898*_t210;
  const double _t258 = 0.00016070509971416956*_hc2[0]*_hc2[1]*_t2*_t3*x - _t257*x;
  const double _t259 = 0.0029402727076755475*_t208;
  const double _t260 = 0.0005880545415351095*_hc2[1]*_t2*_t3*x - _t259*x;
  const double _t261 = 0.00061820973318616037*_t203;
  const double _t262 = 0.0014424893774343742*_t210;
  const double _t263 = -_t261*x + _t262*x;
  const double _t264 = 0.00025951963273173802*_t199;
  const double _t265 = 0.0054499122873664983*_t212;
  const double _t266 = 0.0036332748582443322*_hc2[1]*_t12*_t2*_t3*x - _t264*x - _t265*x;
  const double _t267 = 0.00012109925811841418*_t208;
  const double _t268 = 2.4219851623682835e-5*_hc2[1]*_t2*_t3*x - _t267*x;
  const double _t269 = 0.0030851229959187987*_t203;
  const double _t270 = 0.018510737975512792*_t210;
  const double _t271 = 0.020361811773064072*_t214;
  const double _t272 = _t269*x - _t270*x + _t271*x;
  const double _t273 = 0.00010589113434124209*_t210;
  const double _t274 = 4.5381914717675182e-5*_hc2[0]*_hc2[1]*_t2*_t3*x - _t273*x;
  const double _t275 = 0.00043105962140247561*_t208;
  const double _t276 = 8.6211924280495122e-5*_hc2[1]*_t2*_t3*x - _t275*x;
  const double _t277 = 8.3237334982417125e-5*_t203;
  const double _t278 = 0.00019422044829230663*_t210;
  const double _t279 = -_t277*x + _t278*x;
  const double _t280 = 5.3857074170111064e-5*_t199;
  const double _t281 = 0.00026928537085055532*_t208;
  const double _t282 = -_t280*x + _t281*x;
  const double _t283 = 0.00079092578923417891*_t199;
  const double _t284 = 0.011072961049278505*_t208;
  const double _t285 = 0.016609441573917757*_t212;
  const double _t286 = _t283*x - _t284*x + _t285*x;
  const double _t287 = 2.6143502356252342e-5*_t210;
  const double _t288 = 1.1204358152679575e-5*_hc2[0]*_hc2[1]*_t2*_t3*x - _t287*x;
  const double _t289 = 0.0083470686508628378*_t203;
  const double _t290 = 0.055090653095694729*_t214;
  const double _t291 = 0.050082411905177027*_hc2[1]*_t13*_t2*_t3*x - _t289*x - _t290*x;
  const double _t292 = 5.7125188815602251e-6*_t199;
  const double _t293 = 0.00011996289651276473*_t212;
  const double _t294 = 7.9975264341843151e-5*_hc2[1]*_t12*_t2*_t3*x - _t292*x - _t293*x;
  const double _t295 = 0.010057814023153669*_t203;
  const double _t296 = 0.066381572552814216*_t214;
  const double _t297 = 0.060346884138922015*_hc2[1]*_t13*_t2*_t3*x - _t295*x - _t296*x;
  const double _t298 = 0.00016014315819650772*_t199;
  const double _t299 = 0.0033630063221266621*_t212;
  const double _t300 = 0.0022420042147511081*_hc2[1]*_t12*_t2*_t3*x - _t298*x - _t299*x;
  const double _t301 = 0.00091514866367783075*_t203;
  const double _t302 = 0.0054908919820669845*_t210;
  const double _t303 = 0.006039981180273683*_t214;
  const double _t304 = _t301*x - _t302*x + _t303*x;
  const double _t305 = 3.1554014827097051e-5*_t199;
  const double _t306 = 0.00085195840033162038*_t208;
  const double _t307 = 0.0031238474678826081*_t212;
  const double _t308 = 0.002707334472164927*_t216;
  const double _t309 = -_t305*x + _t306*x - _t307*x + _t308*x;
  const double _t310 = 0.00060221091025859489*_t199;
  const double _t311 = 0.012646429115430493*_t212;
  const double _t312 = 0.0084309527436203285*_hc2[1]*_t12*_t2*_t3*x - _t310*x - _t311*x;
  const double _t313 = 0.0034230587249728826*_t203;
  const double _t314 = 0.022592187584821025*_t214;
  const double _t315 = 0.020538352349837296*_hc2[1]*_t13*_t2*_t3*x - _t313*x - _t314*x;
  const double _t316 = 0.0011805400760309722*_t199;
  const double _t317 = 0.024791341596650416*_t212;
  const double _t318 = 0.01652756106443361*_hc2[1]*_t12*_t2*_t3*x - _t316*x - _t317*x;
  const double _t319 = 0.0020390967480110708*_t203;
  const double _t320 = 0.012234580488066425*_t210;
  const double _t321 = 0.013458038536873067*_t214;
  const double _t322 = _t319*x - _t320*x + _t321*x;
  const double _t323 = 8.1157166706073532e-5*_t199;
  const double _t324 = 0.0017043005008275441*_t212;
  const double _t325 = 0.0011362003338850294*_hc2[1]*_t12*_t2*_t3*x - _t323*x - _t324*x;
  const double _t326 = 0.049551976488944721*_t208;
  const double _t327 = 0.15746516973153545*_t216;
  const double _t328 = 0.18169058045946398*_hc2[1]*_t14*_t2*_t3*x + 0.0018352583884794341*_hc2[1]*_t2*_t3*x - _t326*x - _t327*x;
  const double _t329 = 0.00019858635136674169*_t203;
  const double _t330 = 0.0013106699190204952*_t214;
  const double _t331 = 0.0011915181082004501*_hc2[1]*_t13*_t2*_t3*x - _t329*x - _t330*x;
  const double _t332 = 0.0019553113802737222*_t199;
  const double _t333 = 0.052793407267390499*_t208;
  const double _t334 = 0.1935758266470985*_t212;
  const double _t335 = 0.16776571642748536*_t216;
  const double _t336 = -_t332*x + _t333*x - _t334*x + _t335*x;
  const double _t337 = 0.0015449312693860697*_t208;
  const double _t338 = 0.0049094482560490658*_t216;
  const double _t339 = 0.0056647479877489221*_hc2[1]*_t14*_t2*_t3*x + 5.7219676643928506e-5*_hc2[1]*_t2*_t3*x - _t337*x - _t338*x;
  const double _t340 = 0.00070654299136645702*_t199;
  const double _t341 = 0.019076660766894339*_t208;
  const double _t342 = 0.069947756145279245*_t212;
  const double _t343 = 0.060621388659242012*_t216;
  const double _t344 = -_t340*x + _t341*x - _t342*x + _t343*x;
  const double _t345 = 0.00093983892057881566*_t208;
  const double _t346 = 0.0029865992365060142*_t216;
  const double _t347 = 0.0034460760421223241*_hc2[1]*_t14*_t2*_t3*x + 3.4808848910326506e-5*_hc2[1]*_t2*_t3*x - _t345*x - _t346*x;
  const double _t348 = 0.0014507967293524778*_t208;
  const double _t349 = 0.004610309606608985*_t216;
  const double _t350 = 0.005319588007625752*_hc2[1]*_t14*_t2*_t3*x + 5.3733212198239919e-5*_hc2[1]*_t2*_t3*x - _t348*x - _t349*x;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t355 = _hc1[0]*_t74;
  const double _t366 = _t201*_t72;
  const double _t369 = 0.0003085328659761348*_t221;
  const double _t370 = _t206*_t72;
  const double _t372 = _t203*x;
  const double _t373 = 0.00062649844737752702*_t372;
  const double _t374 = _t223*_t81;
  const double _t375 = _t228*_t82;
  const double _t376 = _t225*_t81;
  const double _t377 = _t231*_t82;
  const double _t380 = _t233*_t83;
  const double _t381 = _t241*_t84;
  const double _t382 = _t235*_t83;
  const double _t383 = _t243*_t84;
  const double _t387 = _t246*_t85;
  const double _t388 = _t248*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t413 = _t201*_t87;
  const double _t416 = _t206*_t87;
  const double _t419 = _t103*_t223;
  const double _t420 = _t103*_t225;
  const double _t423 = _t104*_t228;
  const double _t424 = _t104*_t231;
  const double _t426 = _t105*_t233;
  const double _t427 = _t105*_t235;
  const double _t428 = _t106*_t241;
  const double _t429 = _t106*_t243;
  const double _t432 = _t107*_t246;
  const double _t433 = _t107*_t248;
  const double _t456 = 0.0009255985979284044*_t221;
  const double _t458 = 0.0018794953421325811*_t372;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t492 = _hc2[2]*_t491;
  const double _t493 = _t1*_t492;
  const double _t494 = 0.020219380123237157*_t221;
  const double _t495 = 0.00084247417180154819*_t493;
  const double _t496 = _hc2[0]*_t493;
  const double _t497 = 0.0006170657319522696*_t221;
  const double _t498 = 0.0065678021259147985*_t372;
  const double _t501 = ((_hc2[1]) * (_hc2[1]));
  const double _t502 = _t491*_t501;
  const double _t503 = _t1*_t502;
  const double _t505 = 0.001252996894755054*_t372;
  const double _t507 = _hc2[0]*_t503;
  const double _t508 = _t12*_t493;
  const double _t509 = _t13*_t493;
  const double _t510 = _t14*_t493;
  const double _t511 = _t15*_t493;
  const double _t512 = _t16*_t493;
  const double _t513 = _t12*_t503;
  const double _t514 = _t13*_t503;
  const double _t515 = _t14*_t503;
  const double _t516 = _t15*_t503;
  const double _t517 = 1.7345354946179523e-5*_t493;
  const double _t518 = 0.00041628851870830855*_t221;
  const double _t519 = 1.8063616053082211e-5*_t496;
  const double _t520 = 0.0008499317829926111*_t221;
  const double _t521 = 1.8063616053082211e-5*_t503;
  const double _t522 = 0.00043352678527397305*_t372;
  const double _t523 = 3.5413824291358796e-5*_t493;
  const double _t524 = 0.00015902466179708655*_t372;
  const double _t525 = 6.6260275748786065e-6*_t496;
  const double _t526 = 6.6260275748786065e-6*_t503;
  const double _t527 = 1.1415085008015535e-5*_t493;
  const double _t528 = 1.7672431559427488e-6*_t496;
  const double _t530 = 1.7672431559427488e-6*_t503;
  const double _t532 = 0.00027396204019237285*_t221;
  const double _t533 = 4.1460320576908104e-6*_t493;
  const double _t534 = 9.950476938457945e-5*_t221;
  const double _t535 = 4.241383574262597e-5*_t372;
  const double _t536 = 1.8851778978422379e-5*_t496;
  const double _t537 = 1.8851778978422379e-5*_t503;
  const double _t538 = 1.608334455997919e-5*_t493;
  const double _t539 = 0.0004524426954821371*_t372;
  const double _t540 = 3.9456295298423081e-6*_t496;
  const double _t541 = 3.9456295298423081e-6*_t503;
  const double _t542 = 0.00038600026943950057*_t221;
  const double _t543 = 9.4695108716215395e-5*_t372;
  const double _t551 = 0.0021029286932515369*_hc2[1]*_t2*_t3 + 0.00017524405777096141*_hc2[2]*_t1*_t489*_t490 - _t237 - 0.0017524405777096141*_t507 - 0.00087622028885480703*_t508;
  const double _t553 = 9.7794851737697738e-6*_hc2[1]*_t2*_t3 + 8.1495709781414782e-7*_hc2[2]*_t1*_t489*_t490 - _t250 - 8.1495709781414783e-6*_t507 - 4.0747854890707391e-6*_t508;
  const double _t554 = -_t254 + _t255 - 2.8981316999544569e-5*_t493 + 0.00028981316999544569*_t507 + 0.00014490658499772284*_t508;
  const double _t555 = 0.0005880545415351095*_hc2[1]*_t2*_t3 + 4.9004545127925791e-5*_hc2[2]*_t1*_t489*_t490 - _t259 - 0.00049004545127925791*_t507 - 0.00024502272563962896*_t508;
  const double _t556 = 2.4219851623682835e-5*_hc2[1]*_t2*_t3 + 2.0183209686402363e-6*_hc2[2]*_t1*_t489*_t490 - _t267 - 2.0183209686402363e-5*_t507 - 1.0091604843201181e-5*_t508;
  const double _t558 = 8.6211924280495122e-5*_hc2[1]*_t2*_t3 + 7.184327023374593e-6*_hc2[2]*_t1*_t489*_t490 - _t275 - 7.1843270233745926e-5*_t507 - 3.5921635116872963e-5*_t508;
  const double _t559 = 0.0013188056408060904*_hc2[0]*_hc2[1]*_t2*_t3 + 0.0001099004700671742*_hc2[0]*_hc2[2]*_t1*_t489*_t490 + 0.0001099004700671742*_t1*_t489*_t490*_t501 - _t239 - 0.0002564344301567398*_t509 - 0.00076930329047021939*_t513;
  const double _t560 = -_t280 + _t281 - 4.488089514175922e-6*_t493 + 4.4880895141759219e-5*_t507 + 2.244044757087961e-5*_t508;
  const double _t561 = 0.00092991751073562019*_hc2[0]*_hc2[1]*_t2*_t3 + 7.7493125894635016e-5*_hc2[0]*_hc2[2]*_t1*_t489*_t490 + 7.7493125894635016e-5*_t1*_t489*_t490*_t501 - _t252 - 0.00018081729375414837*_t509 - 0.00054245188126244511*_t513;
  const double _t562 = 0.00016070509971416956*_hc2[0]*_hc2[1]*_t2*_t3 + 1.3392091642847464e-5*_hc2[0]*_hc2[2]*_t1*_t489*_t490 + 1.3392091642847464e-5*_t1*_t489*_t490*_t501 - _t257 - 3.1248213833310748e-5*_t509 - 9.3744641499932245e-5*_t513;
  const double _t563 = -_t261 + _t262 - 5.1517477765513365e-5*_t496 - 5.1517477765513365e-5*_t503 + 0.00012020744811953118*_t509 + 0.00036062234435859355*_t513;
  const double _t565 = 4.5381914717675182e-5*_hc2[0]*_hc2[1]*_t2*_t3 + 3.7818262264729318e-6*_hc2[0]*_hc2[2]*_t1*_t489*_t490 + 3.7818262264729318e-6*_t1*_t489*_t490*_t501 - _t273 - 8.8242611951035075e-6*_t509 - 2.6472783585310522e-5*_t513;
  const double _t566 = -_t277 + _t278 - 6.9364445818680938e-6*_t496 - 6.9364445818680938e-6*_t503 + 1.6185037357692219e-5*_t509 + 4.8555112073076657e-5*_t513;
  const double _t567 = 1.1204358152679575e-5*_hc2[0]*_hc2[1]*_t2*_t3 + 9.3369651272329793e-7*_hc2[0]*_hc2[2]*_t1*_t489*_t490 + 9.3369651272329793e-7*_t1*_t489*_t490*_t501 - _t287 - 2.1786251963543619e-6*_t509 - 6.5358755890630855e-6*_t513;
  const double _t568 = 0.0006055458097073887*_hc2[0]*_t1*_t489*_t490*_t501 + 0.0036332748582443322*_hc2[1]*_t12*_t2*_t3 + 0.00030277290485369435*_hc2[2]*_t1*_t12*_t489*_t490 - _t264 - _t265 - 2.1626636060978168e-5*_t493 - 0.00045415935728054153*_t510 - 0.0018166374291221661*_t514;
  const double _t569 = _t283 - _t284 + _t285 + 6.5910482436181577e-5*_t493 - 0.0018454935082130841*_t507 - 0.00092274675410654207*_t508 + 0.0013841201311598131*_t510 + 0.0055364805246392524*_t514;
  const double _t570 = 1.3329210723640525e-5*_hc2[0]*_t1*_t489*_t490*_t501 + 7.9975264341843151e-5*_hc2[1]*_t12*_t2*_t3 + 6.6646053618202626e-6*_hc2[2]*_t1*_t12*_t489*_t490 - _t292 - _t293 - 4.7604324013001876e-7*_t493 - 9.9969080427303939e-6*_t510 - 3.9987632170921575e-5*_t514;
  const double _t571 = 0.00037366736912518468*_hc2[0]*_t1*_t489*_t490*_t501 + 0.0022420042147511081*_hc2[1]*_t12*_t2*_t3 + 0.00018683368456259234*_hc2[2]*_t1*_t12*_t489*_t490 - _t298 - _t299 - 1.334526318304231e-5*_t493 - 0.00028025052684388851*_t510 - 0.001121002107375554*_t514;
  const double _t572 = 0.0014051587906033881*_hc2[0]*_t1*_t489*_t490*_t501 + 0.0084309527436203285*_hc2[1]*_t12*_t2*_t3 + 0.00070257939530169404*_hc2[2]*_t1*_t12*_t489*_t490 - _t310 - _t311 - 5.0184242521549574e-5*_t493 - 0.0010538690929525411*_t510 - 0.0042154763718101642*_t514;
  const double _t573 = 0.0027545935107389351*_hc2[0]*_t1*_t489*_t490*_t501 + 0.01652756106443361*_hc2[1]*_t12*_t2*_t3 + 0.0013772967553694675*_hc2[2]*_t1*_t12*_t489*_t490 - _t316 - _t317 - 9.8378339669247684e-5*_t493 - 0.0020659451330542014*_t510 - 0.0082637805322168054*_t514;
  const double _t574 = _t269 - _t270 + _t271 + 0.00025709358299323323*_t496 + 0.00025709358299323323*_t503 - 0.0015425614979593994*_t509 + 0.0016968176477553393*_t511 - 0.0046276844938781981*_t513 + 0.0084840882387766965*_t515;
  const double _t575 = 0.00018936672231417157*_hc2[0]*_t1*_t489*_t490*_t501 + 0.0011362003338850294*_hc2[1]*_t12*_t2*_t3 + 9.4683361157085786e-5*_hc2[2]*_t1*_t12*_t489*_t490 - _t323 - _t324 - 6.7630972255061277e-6*_t493 - 0.00014202504173562868*_t510 - 0.00056810016694251472*_t514;
  const double _t576 = 0.050082411905177027*_hc2[1]*_t13*_t2*_t3 + 0.0041735343254314189*_hc2[2]*_t1*_t13*_t489*_t490 + 0.012520602976294257*_t1*_t12*_t489*_t490*_t501 - _t289 - _t290 - 0.00069558905423856982*_t496 - 0.00069558905423856982*_t503 - 0.0045908877579745608*_t511 - 0.022954438789872804*_t515;
  const double _t577 = 0.060346884138922015*_hc2[1]*_t13*_t2*_t3 + 0.0050289070115768346*_hc2[2]*_t1*_t13*_t489*_t490 + 0.015086721034730504*_t1*_t12*_t489*_t490*_t501 - _t295 - _t296 - 0.00083815116859613912*_t496 - 0.00083815116859613912*_t503 - 0.0055317977127345181*_t511 - 0.02765898856367259*_t515;
  const double _t578 = _t301 - _t302 + _t303 + 7.6262388639819229e-5*_t496 + 7.6262388639819229e-5*_t503 - 0.00045757433183891538*_t509 + 0.00050333176502280691*_t511 - 0.0013727229955167461*_t513 + 0.0025166588251140346*_t515;
  const double _t579 = 0.020538352349837296*_hc2[1]*_t13*_t2*_t3 + 0.0017115293624864413*_hc2[2]*_t1*_t13*_t489*_t490 + 0.0051345880874593239*_t1*_t12*_t489*_t490*_t501 - _t313 - _t314 - 0.00028525489374774022*_t496 - 0.00028525489374774022*_t503 - 0.0018826822987350854*_t511 - 0.0094134114936754272*_t515;
  const double _t580 = _t319 - _t320 + _t321 + 0.00016992472900092257*_t496 + 0.00016992472900092257*_t503 - 0.0010195483740055354*_t509 + 0.0011215032114060889*_t511 - 0.0030586451220166062*_t513 + 0.0056075160570304446*_t515;
  const double _t581 = 0.0011915181082004501*_hc2[1]*_t13*_t2*_t3 + 9.9293175683370845e-5*_hc2[2]*_t1*_t13*_t489*_t490 + 0.00029787952705011254*_t1*_t12*_t489*_t490*_t501 - _t329 - _t330 - 1.6548862613895141e-5*_t496 - 1.6548862613895141e-5*_t503 - 0.00010922249325170793*_t511 - 0.00054611246625853965*_t515;
  const double _t582 = -_t305 + _t306 - _t307 + _t308 - 2.6295012355914209e-6*_t493 + 0.00014199306672193673*_t507 + 7.0996533360968365e-5*_t508 - 0.00026032062232355067*_t510 + 0.00022561120601374392*_t512 - 0.0010412824892942027*_t514 + 0.0013536672360824635*_t516;
  const double _t583 = 0.18169058045946398*_hc2[1]*_t14*_t2*_t3 + 0.0018352583884794341*_hc2[1]*_t2*_t3 + 0.015140881704955332*_hc2[2]*_t1*_t14*_t489*_t490 + 0.00015293819903995285*_hc2[2]*_t1*_t489*_t490 + 0.060563526819821327*_t1*_t13*_t489*_t490*_t501 - _t326 - _t327 - 0.0082586627481574535*_t507 - 0.0041293313740787267*_t508 - 0.013122097477627954*_t512 - 0.078732584865767723*_t516;
  const double _t584 = -_t332 + _t333 - _t334 + _t335 - 0.00016294261502281018*_t493 + 0.0087989012112317498*_t507 + 0.0043994506056158749*_t508 - 0.016131318887258208*_t510 + 0.013980476368957114*_t512 - 0.064525275549032832*_t514 + 0.083882858213742682*_t516;
  const double _t585 = 0.0056647479877489221*_hc2[1]*_t14*_t2*_t3 + 5.7219676643928506e-5*_hc2[1]*_t2*_t3 + 0.00047206233231241017*_hc2[2]*_t1*_t14*_t489*_t490 + 4.7683063869940422e-6*_hc2[2]*_t1*_t489*_t490 + 0.0018882493292496407*_t1*_t13*_t489*_t490*_t501 - _t337 - _t338 - 0.00025748854489767828*_t507 - 0.00012874427244883914*_t508 - 0.00040912068800408882*_t512 - 0.0024547241280245329*_t516;
  const double _t586 = -_t340 + _t341 - _t342 + _t343 - 5.8878582613871418e-5*_t493 + 0.0031794434611490566*_t507 + 0.0015897217305745283*_t508 - 0.0058289796787732704*_t510 + 0.0050517823882701677*_t512 - 0.023315918715093082*_t514 + 0.030310694329621006*_t516;
  const double _t587 = 0.0034460760421223241*_hc2[1]*_t14*_t2*_t3 + 3.4808848910326506e-5*_hc2[1]*_t2*_t3 + 0.00028717300351019367*_hc2[2]*_t1*_t14*_t489*_t490 + 2.9007374091938755e-6*_hc2[2]*_t1*_t489*_t490 + 0.0011486920140407747*_t1*_t13*_t489*_t490*_t501 - _t345 - _t346 - 0.00015663982009646928*_t507 - 7.8319910048234638e-5*_t508 - 0.00024888326970883452*_t512 - 0.0014932996182530071*_t516;
  const double _t588 = 0.005319588007625752*_hc2[1]*_t14*_t2*_t3 + 5.3733212198239919e-5*_hc2[1]*_t2*_t3 + 0.00044329900063547933*_hc2[2]*_t1*_t14*_t489*_t490 + 4.4777676831866599e-6*_hc2[2]*_t1*_t489*_t490 + 0.0017731960025419173*_t1*_t13*_t489*_t490*_t501 - _t348 - _t349 - 0.00024179945489207963*_t507 - 0.00012089972744603982*_t508 - 0.00038419246721741542*_t512 - 0.0023051548033044925*_t516;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t610 = 0.0003085328659761348*_t199;
  const double _t612 = 0.00062649844737752702*_t203;
  const double _t617 = 2.57110721646779e-5*_t493;
  const double _t618 = 0.0002736584219131166*_t496;
  const double _t619 = 0.0002736584219131166*_t503;
  const double _t620 = 5.2208203948127252e-5*_t496;
  const double _t621 = 5.2208203948127252e-5*_t503;
  const double _t623 = _hc1[0]*_t251;
  const double _t696 = 0.36394884221826882*_hc2[0];
  const double _t708 = _hc2[3]*_t707;
  const double _t710 = 0.0027864694780699777*_t492;
  const double _t711 = 0.0004212370859007741*_t708;
  const double _t712 = _hc2[0]*_t708;
  const double _t713 = _hc2[1]*_hc2[2];
  const double _t714 = _t707*_t713;
  const double _t715 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t716 = _t707*_t715;
  const double _t720 = 0.030329070184855735*_t199;
  const double _t722 = _t492*_t721;
  const double _t723 = _hc2[0]*_t492;
  const double _t724 = 0.015929558723085945*_t723;
  const double _t725 = 0.0001368292109565583*_t712;
  const double _t726 = 0.00041048763286967491*_t714;
  const double _t727 = _hc2[0]*_t714;
  const double _t729 = 0.015929558723085945*_t502;
  const double _t730 = _hc2[0]*_t716;
  const double _t731 = _t12*_t708;
  const double _t732 = _t13*_t708;
  const double _t733 = _t14*_t708;
  const double _t734 = _t15*_t708;
  const double _t735 = _t16*_t708;
  const double _t736 = 0.0009255985979284044*_t199;
  const double _t737 = 0.0098517031888721977*_t203;
  const double _t738 = 0.030329070184855735*_t221;
  const double _t740 = _t723*_t739;
  const double _t742 = _t502*_t739;
  const double _t743 = _hc2[0]*_t502;
  const double _t744 = 0.0010059384123643224*_t743;
  const double _t745 = _t12*_t492;
  const double _t746 = 0.0005029692061821612*_t745;
  const double _t747 = _t13*_t492;
  const double _t748 = 0.0047570396868093835*_t747;
  const double _t749 = _t14*_t492;
  const double _t750 = 0.0052288799031961784*_t749;
  const double _t751 = _t15*_t492;
  const double _t752 = 0.0091250763422544442*_t751;
  const double _t753 = _t16*_t492;
  const double _t754 = 0.0058631121870465496*_t753;
  const double _t755 = _t12*_t714;
  const double _t756 = _t13*_t714;
  const double _t757 = _t14*_t714;
  const double _t758 = _t15*_t714;
  const double _t759 = 0.0018794953421325811*_t203;
  const double _t760 = _hc1[0]*_t456;
  const double _t761 = 0.0098517031888721977*_t372;
  const double _t763 = _t25*_t694;
  const double _t765 = _t12*_t716;
  const double _t766 = _t13*_t716;
  const double _t767 = _t14*_t716;
  const double _t768 = 0.0025274225154046446*_t493;
  const double _t769 = _hc1[0]*_t458;
  const double _t770 = _t12*_t502;
  const double _t771 = 0.01427111906042815*_t770;
  const double _t772 = _t13*_t502;
  const double _t773 = 0.020915519612784714*_t772;
  const double _t774 = _t14*_t502;
  const double _t775 = 0.04562538171127222*_t774;
  const double _t776 = _t15*_t502;
  const double _t777 = 0.035178673122279298*_t776;
  const double _t778 = 7.71332164940337e-5*_t493;
  const double _t781 = 0.00015662461184438176*_t496;
  const double _t783 = _t492*_t782;
  const double _t784 = 0.00015662461184438176*_t503;
  const double _t785 = 8.6726774730897615e-6*_t708;
  const double _t786 = _t492*x;
  const double _t787 = 5.2208203948127252e-5*_t20;
  const double _t788 = 5.2208203948127252e-5*_t19*_t502;
  const double _t790 = _t492*_t789;
  const double _t791 = 9.0318080265411054e-6*_t712;
  const double _t792 = 2.7095424079623316e-5*_t714;
  const double _t794 = _t723*_t793;
  const double _t795 = 0.00062443277806246283*_t199;
  const double _t796 = 1.7706912145679398e-5*_t708;
  const double _t797 = 5.4190848159246632e-5*_t502;
  const double _t798 = _t22*_t797;
  const double _t799 = 0.0012748976744889166*_t199;
  const double _t800 = 0.00065029017791095957*_t203;
  const double _t802 = _t492*_t801;
  const double _t803 = 3.3130137874393033e-6*_t712;
  const double _t804 = 9.9390413623179098e-6*_t714;
  const double _t805 = 5.7075425040077677e-6*_t708;
  const double _t806 = 0.00023853699269562983*_t203;
  const double _t808 = _t723*_t807;
  const double _t809 = 1.9878082724635819e-5*_t502;
  const double _t810 = _t27*_t809;
  const double _t812 = _t492*_t811;
  const double _t813 = 5.2036064838538569e-5*_t493;
  const double _t814 = 8.8362157797137438e-7*_t712;
  const double _t815 = 2.6508647339141231e-6*_t714;
  const double _t816 = 0.00010624147287407639*_t493;
  const double _t818 = _t723*_t817;
  const double _t819 = 5.4190848159246632e-5*_t496;
  const double _t820 = 2.0730160288454052e-6*_t708;
  const double _t821 = 5.3017294678282462e-6*_t502;
  const double _t822 = _t31*_t821;
  const double _t823 = 5.4190848159246632e-5*_t503;
  const double _t824 = 1.9878082724635819e-5*_t496;
  const double _t825 = 1.9878082724635819e-5*_t503;
  const double _t827 = _t492*_t826;
  const double _t828 = 9.4258894892111896e-6*_t712;
  const double _t829 = 2.8277668467633569e-5*_t714;
  const double _t830 = 0.00041094306028855928*_t199;
  const double _t831 = 8.0416722799895951e-6*_t708;
  const double _t833 = _t723*_t832;
  const double _t836 = 0.00014925715407686917*_t199;
  const double _t837 = 6.3620753613938954e-5*_t203;
  const double _t838 = 5.6555336935267138e-5*_t502;
  const double _t839 = _t38*_t838;
  const double _t841 = _t492*_t840;
  const double _t842 = 1.9728147649211541e-6*_t712;
  const double _t843 = 5.9184442947634622e-6*_t714;
  const double _t844 = 0.00067866404322320565*_t203;
  const double _t846 = _t723*_t845;
  const double _t848 = 1.1836888589526924e-5*_t502;
  const double _t849 = _t44*_t848;
  const double _t850 = 3.4245255024046606e-5*_t493;
  const double _t852 = 1.2438096173072431e-5*_t493;
  const double _t853 = 5.3017294678282462e-6*_t496;
  const double _t854 = 5.3017294678282462e-6*_t503;
  const double _t855 = 5.6555336935267138e-5*_t496;
  const double _t856 = 5.6555336935267138e-5*_t503;
  const double _t857 = 0.00057900040415925085*_t199;
  const double _t858 = 0.00014204266307432309*_t203;
  const double _t859 = 4.8250033679937571e-5*_t493;
  const double _t860 = 1.1836888589526924e-5*_t496;
  const double _t861 = 1.1836888589526924e-5*_t503;
  const double _t862 = _t795*x;
  const double _t863 = _t800*x;
  const double _t865 = _t799*x;
  const double _t866 = _t806*x;
  const double _t870 = _t830*x;
  const double _t872 = _t837*x;
  const double _t876 = 0.0052573217331288422*_t743;
  const double _t877 = 0.0026286608665644211*_t12;
  const double _t878 = _t492*_t877;
  const double _t879 = 0.00052573217331288422*_hc2[2]*_t489*_t490*x + 8.7622028885480703e-5*_hc2[3]*_t705*_t706 - 0.00087622028885480703*_t716 - 0.0026286608665644211*_t727 - 0.00043811014442740352*_t731 - _t876*x - _t878*x;
  const double _t882 = 2.4448712934424435e-5*_t743;
  const double _t883 = 1.2224356467212217e-5*_t12;
  const double _t884 = _t492*_t883;
  const double _t885 = 2.4448712934424435e-6*_hc2[2]*_t489*_t490*x + 4.0747854890707391e-7*_hc2[3]*_t705*_t706 - 4.0747854890707391e-6*_t716 - 1.2224356467212217e-5*_t727 - 2.0373927445353696e-6*_t731 - _t882*x - _t884*x;
  const double _t886 = _t836*x;
  const double _t887 = _t844*x;
  const double _t888 = 8.6943950998633706e-5*_t492;
  const double _t889 = 0.00086943950998633706*_t743;
  const double _t890 = 0.00043471975499316853*_t745;
  const double _t891 = -1.4490658499772284e-5*_t708 + 0.00014490658499772284*_t716 + 0.00043471975499316853*_t727 + 7.2453292498861422e-5*_t731 - _t888*x + _t889*x + _t890*x;
  const double _t893 = 0.0014701363538377737*_t743;
  const double _t894 = 0.00073506817691888687*_t745;
  const double _t895 = 0.00014701363538377737*_hc2[2]*_t489*_t490*x + 2.4502272563962896e-5*_hc2[3]*_t705*_t706 - 0.00024502272563962896*_t716 - 0.00073506817691888687*_t727 - 0.00012251136281981448*_t731 - _t893*x - _t894*x;
  const double _t897 = 6.0549629059207088e-5*_t743;
  const double _t898 = 3.0274814529603544e-5*_t745;
  const double _t899 = 6.0549629059207088e-6*_hc2[2]*_t489*_t490*x + 1.0091604843201181e-6*_hc2[3]*_t705*_t706 - 1.0091604843201181e-5*_t716 - 3.0274814529603544e-5*_t727 - 5.0458024216005906e-6*_t731 - _t897*x - _t898*x;
  const double _t900 = 0.00021552981070123778*_t743;
  const double _t901 = 0.00010776490535061889*_t745;
  const double _t902 = 2.1552981070123781e-5*_hc2[2]*_t489*_t490*x + 3.5921635116872961e-6*_hc2[3]*_t705*_t706 - 3.5921635116872963e-5*_t716 - 0.00010776490535061889*_t727 - 1.7960817558436482e-5*_t731 - _t900*x - _t901*x;
  const double _t903 = 1.3464268542527766e-5*_t492;
  const double _t904 = 0.00013464268542527766*_t743;
  const double _t905 = 6.7321342712638829e-5*_t745;
  const double _t906 = -2.244044757087961e-6*_t708 + 2.244044757087961e-5*_t716 + 6.7321342712638829e-5*_t727 + 1.1220223785439805e-5*_t731 - _t903*x + _t904*x + _t905*x;
  const double _t907 = _t857*x;
  const double _t909 = _t858*x;
  const double _t912 = 0.00076930329047021939*_t13;
  const double _t913 = _t492*_t912;
  const double _t914 = 0.0023079098714106582*_t770;
  const double _t915 = 0.00032970141020152259*_hc2[0]*_hc2[2]*_t489*_t490*x + 5.4950235033587099e-5*_hc2[0]*_hc2[3]*_t705*_t706 + 0.0001648507051007613*_hc2[1]*_hc2[2]*_t705*_t706 + 0.00032970141020152259*_t489*_t490*_t501*x - 0.00076930329047021939*_t730 - 0.0001282172150783699*_t732 - 0.0011539549357053291*_t755 - _t913*x - _t914*x;
  const double _t916 = 0.00054245188126244511*_t13;
  const double _t917 = _t492*_t916;
  const double _t918 = 0.0016273556437873353*_t770;
  const double _t919 = 0.00023247937768390505*_hc2[0]*_hc2[2]*_t489*_t490*x + 3.8746562947317508e-5*_hc2[0]*_hc2[3]*_t705*_t706 + 0.00011623968884195252*_hc2[1]*_hc2[2]*_t705*_t706 + 0.00023247937768390505*_t489*_t490*_t501*x - 0.00054245188126244511*_t730 - 9.0408646877074185e-5*_t732 - 0.00081367782189366766*_t755 - _t917*x - _t918*x;
  const double _t920 = 9.3744641499932245e-5*_t13;
  const double _t921 = _t492*_t920;
  const double _t922 = 0.00028123392449979673*_t770;
  const double _t923 = 4.0176274928542392e-5*_hc2[0]*_hc2[2]*_t489*_t490*x + 6.6960458214237318e-6*_hc2[0]*_hc2[3]*_t705*_t706 + 2.0088137464271196e-5*_hc2[1]*_hc2[2]*_t705*_t706 + 4.0176274928542392e-5*_t489*_t490*_t501*x - 9.3744641499932245e-5*_t730 - 1.5624106916655374e-5*_t732 - 0.00014061696224989837*_t755 - _t921*x - _t922*x;
  const double _t925 = 0.00015455243329654009*_t723;
  const double _t926 = 0.00015455243329654009*_t502;
  const double _t927 = 0.00036062234435859355*_t747;
  const double _t928 = 0.0010818670330757806*_t770;
  const double _t929 = -2.5758738882756682e-5*_t712 - 7.7276216648270047e-5*_t714 + 0.00036062234435859355*_t730 + 6.0103724059765592e-5*_t732 + 0.00054093351653789032*_t755 - _t925*x - _t926*x + _t927*x + _t928*x;
  const double _t930 = 2.6472783585310522e-5*_t747;
  const double _t931 = 7.9418350755931567e-5*_t770;
  const double _t932 = 1.1345478679418795e-5*_hc2[0]*_hc2[2]*_t489*_t490*x + 1.8909131132364659e-6*_hc2[0]*_hc2[3]*_t705*_t706 + 5.6727393397093977e-6*_hc2[1]*_hc2[2]*_t705*_t706 + 1.1345478679418795e-5*_t489*_t490*_t501*x - 2.6472783585310522e-5*_t730 - 4.4121305975517538e-6*_t732 - 3.9709175377965784e-5*_t755 - _t930*x - _t931*x;
  const double _t933 = 2.0809333745604282e-5*_t723;
  const double _t934 = 2.0809333745604282e-5*_t502;
  const double _t935 = 4.8555112073076657e-5*_t747;
  const double _t936 = 0.00014566533621922997*_t770;
  const double _t937 = -3.4682222909340469e-6*_t712 - 1.0404666872802141e-5*_t714 + 4.8555112073076657e-5*_t730 + 8.0925186788461095e-6*_t732 + 7.2832668109614985e-5*_t755 - _t933*x - _t934*x + _t935*x + _t936*x;
  const double _t939 = 6.5358755890630856e-6*_t747;
  const double _t940 = 1.9607626767189256e-5*_t770;
  const double _t941 = 2.8010895381698938e-6*_hc2[0]*_hc2[2]*_t489*_t490*x + 4.6684825636164896e-7*_hc2[0]*_hc2[3]*_t705*_t706 + 1.4005447690849469e-6*_hc2[1]*_hc2[2]*_t705*_t706 + 2.8010895381698938e-6*_t489*_t490*_t501*x - 6.5358755890630856e-6*_t730 - 1.0893125981771809e-6*_t732 - 9.8038133835946284e-6*_t755 - _t939*x - _t940*x;
  const double _t942 = 6.4879908182934504e-5*_t492;
  const double _t943 = 0.0013624780718416246*_t14;
  const double _t944 = _t492*_t943;
  const double _t945 = 0.0054499122873664983*_t772;
  const double _t946 = 0.00090831871456108306*_hc2[0]*_hc2[1]*_hc2[2]*_t705*_t706 + 0.0018166374291221661*_hc2[0]*_t489*_t490*_t501*x + 0.00090831871456108306*_hc2[2]*_t12*_t489*_t490*x + 0.00015138645242684718*_hc2[3]*_t12*_t705*_t706 + 0.00030277290485369435*_t705*_t706*_t715 - 1.0813318030489084e-5*_t708 - 0.00022707967864027076*_t733 - 0.0027249561436832492*_t756 - 0.0027249561436832492*_t765 - _t942*x - _t944*x - _t945*x;
  const double _t947 = 0.00019773144730854473*_t492;
  const double _t948 = 0.0055364805246392524*_t743;
  const double _t949 = 0.0027682402623196262*_t745;
  const double _t950 = 0.0041523603934794393*_t14;
  const double _t951 = _t492*_t950;
  const double _t952 = 0.016609441573917757*_t772;
  const double _t953 = 3.2955241218090789e-5*_t708 - 0.00092274675410654208*_t716 - 0.0027682402623196262*_t727 - 0.00046137337705327104*_t731 + 0.00069206006557990655*_t733 + 0.0083047207869588785*_t756 + 0.0083047207869588785*_t765 + _t947*x - _t948*x - _t949*x + _t951*x + _t952*x;
  const double _t954 = 1.4281297203900563e-6*_t492;
  const double _t955 = 2.9990724128191181e-5*_t749;
  const double _t956 = 0.00011996289651276473*_t772;
  const double _t957 = 1.9993816085460788e-5*_hc2[0]*_hc2[1]*_hc2[2]*_t705*_t706 + 3.9987632170921576e-5*_hc2[0]*_t489*_t490*_t501*x + 1.9993816085460788e-5*_hc2[2]*_t12*_t489*_t490*x + 3.3323026809101313e-6*_hc2[3]*_t12*_t705*_t706 + 6.6646053618202626e-6*_t705*_t706*_t715 - 2.3802162006500938e-7*_t708 - 4.998454021365197e-6*_t733 - 5.9981448256382364e-5*_t756 - 5.9981448256382363e-5*_t765 - _t954*x - _t955*x - _t956*x;
  const double _t959 = 4.003578954912693e-5*_t492;
  const double _t960 = 0.00084075158053166552*_t749;
  const double _t961 = 0.0033630063221266621*_t772;
  const double _t962 = 0.00056050105368777702*_hc2[0]*_hc2[1]*_hc2[2]*_t705*_t706 + 0.001121002107375554*_hc2[0]*_t489*_t490*_t501*x + 0.00056050105368777702*_hc2[2]*_t12*_t489*_t490*x + 9.3416842281296169e-5*_hc2[3]*_t12*_t705*_t706 + 0.00018683368456259234*_t705*_t706*_t715 - 6.672631591521155e-6*_t708 - 0.00014012526342194425*_t733 - 0.001681503161063331*_t756 - 0.001681503161063331*_t765 - _t959*x - _t960*x - _t961*x;
  const double _t963 = 0.00015055272756464872*_t492;
  const double _t964 = 0.0031616072788576232*_t749;
  const double _t965 = 0.012646429115430493*_t772;
  const double _t966 = 0.0021077381859050821*_hc2[0]*_hc2[1]*_hc2[2]*_t705*_t706 + 0.0042154763718101642*_hc2[0]*_t489*_t490*_t501*x + 0.0021077381859050821*_hc2[2]*_t12*_t489*_t490*x + 0.00035128969765084702*_hc2[3]*_t12*_t705*_t706 + 0.00070257939530169404*_t705*_t706*_t715 - 2.5092121260774787e-5*_t708 - 0.00052693454647627053*_t733 - 0.0063232145577152464*_t756 - 0.0063232145577152464*_t765 - _t963*x - _t964*x - _t965*x;
  const double _t967 = 0.00029513501900774305*_t492;
  const double _t968 = 0.0061978353991626041*_t749;
  const double _t969 = 0.024791341596650416*_t772;
  const double _t970 = 0.0041318902661084026*_hc2[0]*_hc2[1]*_hc2[2]*_t705*_t706 + 0.0082637805322168052*_hc2[0]*_t489*_t490*_t501*x + 0.0041318902661084026*_hc2[2]*_t12*_t489*_t490*x + 0.00068864837768473377*_hc2[3]*_t12*_t705*_t706 + 0.0013772967553694675*_t705*_t706*_t715 - 4.9189169834623843e-5*_t708 - 0.0010329725665271007*_t733 - 0.012395670798325208*_t756 - 0.012395670798325208*_t765 - _t967*x - _t968*x - _t969*x;
  const double _t971 = 2.0289291676518383e-5*_t492;
  const double _t972 = 0.00042607512520688604*_t749;
  const double _t973 = 0.0017043005008275442*_t772;
  const double _t974 = 0.00028405008347125736*_hc2[0]*_hc2[1]*_hc2[2]*_t705*_t706 + 0.00056810016694251472*_hc2[0]*_t489*_t490*_t501*x + 0.00028405008347125736*_hc2[2]*_t12*_t489*_t490*x + 4.7341680578542893e-5*_hc2[3]*_t12*_t705*_t706 + 9.4683361157085786e-5*_t705*_t706*_t715 - 3.3815486127530638e-6*_t708 - 7.1012520867814339e-5*_t733 - 0.00085215025041377208*_t756 - 0.00085215025041377208*_t765 - _t971*x - _t972*x - _t973*x;
  const double _t975 = 0.00077128074897969968*_hc2[0];
  const double _t976 = _t492*_t975;
  const double _t977 = 0.00077128074897969968*_t502;
  const double _t978 = 0.0046276844938781981*_t13;
  const double _t979 = _t492*_t978;
  const double _t980 = 0.0050904529432660179*_t15;
  const double _t981 = _t492*_t980;
  const double _t982 = 0.013883053481634594*_t770;
  const double _t983 = 0.02545226471633009*_t774;
  const double _t984 = 0.00012854679149661661*_t712 + 0.00038564037448984984*_t714 - 0.0046276844938781981*_t730 - 0.00077128074897969969*_t732 + 0.00084840882387766965*_t734 - 0.0069415267408172972*_t755 + 0.012726132358165045*_t757 + 0.016968176477553393*_t766 + _t976*x + _t977*x - _t979*x + _t981*x - _t982*x + _t983*x;
  const double _t985 = 0.0020867671627157095*_t723;
  const double _t986 = 0.0020867671627157095*_t502;
  const double _t987 = 0.013772663273923682*_t15;
  const double _t988 = _t492*_t987;
  const double _t989 = 0.068863316369618411*_t774;
  const double _t990 = 0.012520602976294257*_hc2[0]*_t705*_t706*_t715 + 0.018780904464441385*_hc2[1]*_hc2[2]*_t12*_t705*_t706 + 0.012520602976294257*_hc2[2]*_t13*_t489*_t490*x + 0.0020867671627157095*_hc2[3]*_t13*_t705*_t706 + 0.03756180892888277*_t12*_t489*_t490*_t501*x - 0.00034779452711928492*_t712 - 0.0010433835813578548*_t714 - 0.0022954438789872804*_t734 - 0.034431658184809206*_t757 - 0.045908877579745607*_t766 - _t985*x - _t986*x - _t988*x - _t989*x;
  const double _t991 = 0.0025144535057884174*_t723;
  const double _t992 = 0.0025144535057884174*_t502;
  const double _t993 = 0.016595393138203554*_t15;
  const double _t994 = _t492*_t993;
  const double _t995 = 0.082976965691017769*_t774;
  const double _t996 = 0.015086721034730504*_hc2[0]*_t705*_t706*_t715 + 0.022630081552095756*_hc2[1]*_hc2[2]*_t12*_t705*_t706 + 0.015086721034730504*_hc2[2]*_t13*_t489*_t490*x + 0.0025144535057884174*_hc2[3]*_t13*_t705*_t706 + 0.045260163104191511*_t12*_t489*_t490*_t501*x - 0.00041907558429806956*_t712 - 0.0012572267528942087*_t714 - 0.002765898856367259*_t734 - 0.041488482845508885*_t757 - 0.05531797712734518*_t766 - _t991*x - _t992*x - _t994*x - _t995*x;
  const double _t997 = 0.00022878716591945769*_t723;
  const double _t998 = 0.00022878716591945769*_t502;
  const double _t999 = 0.0013727229955167461*_t747;
  const double _t1000 = 0.0015099952950684207*_t15;
  const double _t1001 = _t1000*_t492;
  const double _t1002 = 0.0041181689865502384*_t770;
  const double _t1003 = 0.0075499764753421037*_t774;
  const double _t1004 = _t1001*x - _t1002*x + _t1003*x + 3.8131194319909615e-5*_t712 + 0.00011439358295972884*_t714 - 0.0013727229955167461*_t730 - 0.00022878716591945769*_t732 + 0.00025166588251140346*_t734 - 0.0020590844932751192*_t755 + 0.0037749882376710518*_t757 + 0.0050333176502280691*_t766 + _t997*x + _t998*x - _t999*x;
  const double _t1005 = 0.00085576468124322066*_t723;
  const double _t1006 = 0.00085576468124322066*_t502;
  const double _t1007 = 0.0056480468962052563*_t15;
  const double _t1008 = _t1007*_t492;
  const double _t1009 = 0.028240234481026282*_t774;
  const double _t1010 = 0.0051345880874593239*_hc2[0]*_t705*_t706*_t715 + 0.0077018821311889859*_hc2[1]*_hc2[2]*_t12*_t705*_t706 + 0.0051345880874593239*_hc2[2]*_t13*_t489*_t490*x + 0.00085576468124322066*_hc2[3]*_t13*_t705*_t706 - _t1005*x - _t1006*x - _t1008*x - _t1009*x + 0.015403764262377972*_t12*_t489*_t490*_t501*x - 0.00014262744687387011*_t712 - 0.00042788234062161033*_t714 - 0.00094134114936754272*_t734 - 0.014120117240513141*_t757 - 0.018826822987350854*_t766;
  const double _t1011 = 0.0005097741870027677*_t723;
  const double _t1012 = 0.0005097741870027677*_t502;
  const double _t1013 = 0.0030586451220166063*_t747;
  const double _t1014 = 0.0033645096342182668*_t15;
  const double _t1015 = _t1014*_t492;
  const double _t1016 = 0.0091759353660498186*_t770;
  const double _t1017 = 0.016822548171091334*_t774;
  const double _t1018 = _t1011*x + _t1012*x - _t1013*x + _t1015*x - _t1016*x + _t1017*x + 8.4962364500461285e-5*_t712 + 0.00025488709350138386*_t714 - 0.0030586451220166063*_t730 - 0.00050977418700276771*_t732 + 0.00056075160570304447*_t734 - 0.0045879676830249094*_t755 + 0.0084112740855456672*_t757 + 0.011215032114060889*_t766;
  const double _t1019 = 4.9646587841685423e-5*_t723;
  const double _t1020 = 4.9646587841685423e-5*_t502;
  const double _t1021 = 0.00032766747975512379*_t751;
  const double _t1022 = 0.0016383373987756189*_t774;
  const double _t1023 = 0.00029787952705011254*_hc2[0]*_t705*_t706*_t715 + 0.0004468192905751688*_hc2[1]*_hc2[2]*_t12*_t705*_t706 + 0.00029787952705011254*_hc2[2]*_t13*_t489*_t490*x + 4.9646587841685423e-5*_hc2[3]*_t13*_t705*_t706 - _t1019*x - _t1020*x - _t1021*x - _t1022*x + 0.00089363858115033761*_t12*_t489*_t490*_t501*x - 8.2744313069475704e-6*_t712 - 2.4823293920842711e-5*_t714 - 5.4611246625853965e-5*_t734 - 0.00081916869938780947*_t757 - 0.0010922249325170793*_t766;
  const double _t1024 = 7.8885037067742628e-6*_t492;
  const double _t1025 = 0.00042597920016581019*_t743;
  const double _t1026 = 0.00021298960008290509*_t12;
  const double _t1027 = _t1026*_t492;
  const double _t1028 = 0.00078096186697065201*_t14;
  const double _t1029 = _t1028*_t492;
  const double _t1030 = 0.00067683361804123175*_t16;
  const double _t1031 = _t1030*_t492;
  const double _t1032 = 0.0031238474678826081*_t772;
  const double _t1033 = 0.0040610017082473905*_t776;
  const double _t1034 = -_t1024*x + _t1025*x + _t1027*x - _t1029*x + _t1031*x - _t1032*x + _t1033*x - 1.3147506177957105e-6*_t708 + 7.0996533360968365e-5*_t716 + 0.00021298960008290509*_t727 + 3.5498266680484182e-5*_t731 - 0.00013016031116177534*_t733 + 0.00011280560300687196*_t735 - 0.001561923733941304*_t756 + 0.0020305008541236952*_t758 - 0.001561923733941304*_t765 + 0.0033841680902061587*_t767;
  const double _t1035 = 0.02477598824447236*_t743;
  const double _t1036 = 0.01238799412223618*_t745;
  const double _t1037 = 0.039366292432883861*_t16;
  const double _t1038 = _t1037*_t492;
  const double _t1039 = 0.23619775459730317*_t776;
  const double _t1040 = 0.090845290229731989*_hc2[1]*_hc2[2]*_t13*_t705*_t706 + 0.045422645114865995*_hc2[2]*_t14*_t489*_t490*x + 0.00045881459711985854*_hc2[2]*_t489*_t490*x + 0.0075704408524776658*_hc2[3]*_t14*_t705*_t706 + 7.6469099519976423e-5*_hc2[3]*_t705*_t706 - _t1035*x - _t1036*x - _t1038*x - _t1039*x + 0.090845290229731989*_t12*_t705*_t706*_t715 + 0.18169058045946398*_t13*_t489*_t490*_t501*x - 0.0041293313740787267*_t716 - 0.01238799412223618*_t727 - 0.0020646656870393634*_t731 - 0.006561048738813977*_t735 - 0.11809887729865158*_t758 - 0.19683146216441931*_t767;
  const double _t1041 = 0.00048882784506843055*_t492;
  const double _t1042 = 0.02639670363369525*_t743;
  const double _t1043 = 0.013198351816847625*_t745;
  const double _t1044 = 0.048393956661774624*_t749;
  const double _t1045 = 0.041941429106871341*_t16;
  const double _t1046 = _t1045*_t492;
  const double _t1047 = 0.1935758266470985*_t772;
  const double _t1048 = 0.25164857464122804*_t776;
  const double _t1049 = -_t1041*x + _t1042*x + _t1043*x - _t1044*x + _t1046*x - _t1047*x + _t1048*x - 8.1471307511405091e-5*_t708 + 0.0043994506056158749*_t716 + 0.013198351816847625*_t727 + 0.0021997253028079375*_t731 - 0.008065659443629104*_t733 + 0.0069902381844785568*_t735 - 0.096787913323549248*_t756 + 0.12582428732061402*_t758 - 0.096787913323549248*_t765 + 0.2097071455343567*_t767;
  const double _t1050 = 0.00077246563469303483*_t743;
  const double _t1051 = 0.00038623281734651741*_t745;
  const double _t1052 = 0.0012273620640122664*_t753;
  const double _t1053 = 0.0073641723840735987*_t776;
  const double _t1054 = 0.002832373993874461*_hc2[1]*_hc2[2]*_t13*_t705*_t706 + 0.0014161869969372305*_hc2[2]*_t14*_t489*_t490*x + 1.4304919160982126e-5*_hc2[2]*_t489*_t490*x + 0.00023603116615620509*_hc2[3]*_t14*_t705*_t706 + 2.3841531934970211e-6*_hc2[3]*_t705*_t706 - _t1050*x - _t1051*x - _t1052*x - _t1053*x + 0.002832373993874461*_t12*_t705*_t706*_t715 + 0.0056647479877489221*_t13*_t489*_t490*_t501*x - 0.00012874427244883914*_t716 - 0.00038623281734651741*_t727 - 6.4372136224419569e-5*_t731 - 0.00020456034400204441*_t735 - 0.0036820861920367993*_t758 - 0.0061368103200613322*_t767;
  const double _t1055 = 0.00017663574784161425*_t492;
  const double _t1056 = 0.0095383303834471697*_t743;
  const double _t1057 = 0.0047691651917235849*_t745;
  const double _t1058 = 0.017486939036319811*_t749;
  const double _t1059 = 0.015155347164810503*_t753;
  const double _t1060 = 0.069947756145279245*_t772;
  const double _t1061 = 0.090932082988863018*_t776;
  const double _t1062 = -_t1055*x + _t1056*x + _t1057*x - _t1058*x + _t1059*x - _t1060*x + _t1061*x - 2.9439291306935709e-5*_t708 + 0.0015897217305745283*_t716 + 0.0047691651917235849*_t727 + 0.00079486086528726415*_t731 - 0.0029144898393866352*_t733 + 0.0025258911941350838*_t735 - 0.034973878072639622*_t756 + 0.045466041494431509*_t758 - 0.034973878072639622*_t765 + 0.075776735824052515*_t767;
  const double _t1063 = 0.00046991946028940783*_t743;
  const double _t1064 = 0.00023495973014470391*_t745;
  const double _t1065 = 0.00074664980912650355*_t753;
  const double _t1066 = 0.0044798988547590213*_t776;
  const double _t1067 = 0.001723038021061162*_hc2[1]*_hc2[2]*_t13*_t705*_t706 + 0.00086151901053058102*_hc2[2]*_t14*_t489*_t490*x + 8.7022122275816264e-6*_hc2[2]*_t489*_t490*x + 0.00014358650175509684*_hc2[3]*_t14*_t705*_t706 + 1.4503687045969377e-6*_hc2[3]*_t705*_t706 - _t1063*x - _t1064*x - _t1065*x - _t1066*x + 0.001723038021061162*_t12*_t705*_t706*_t715 + 0.0034460760421223241*_t13*_t489*_t490*_t501*x - 7.8319910048234638e-5*_t716 - 0.00023495973014470391*_t727 - 3.9159955024117319e-5*_t731 - 0.00012444163485441726*_t735 - 0.0022399494273795106*_t758 - 0.0037332490456325177*_t767;
  const double _t1068 = 0.0007253983646762389*_t743;
  const double _t1069 = 0.00036269918233811945*_t745;
  const double _t1070 = 0.0011525774016522463*_t753;
  const double _t1071 = 0.0069154644099134775*_t776;
  const double _t1072 = 0.002659794003812876*_hc2[1]*_hc2[2]*_t13*_t705*_t706 + 0.001329897001906438*_hc2[2]*_t14*_t489*_t490*x + 1.343330304955998e-5*_hc2[2]*_t489*_t490*x + 0.00022164950031773966*_hc2[3]*_t14*_t705*_t706 + 2.23888384159333e-6*_hc2[3]*_t705*_t706 - _t1068*x - _t1069*x - _t1070*x - _t1071*x + 0.002659794003812876*_t12*_t705*_t706*_t715 + 0.005319588007625752*_t13*_t489*_t490*_t501*x - 0.00012089972744603982*_t716 - 0.00036269918233811945*_t727 - 6.0449863723019909e-5*_t731 - 0.00019209623360870771*_t735 - 0.0034577322049567388*_t758 - 0.0057628870082612313*_t767;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1107 = _t723*x;
  const double _t1110 = _t502*x;
  const double _t1162 = _hc2[3]*_t1161;
  const double _t1172 = _hc2[0]*_t1162;
  const double _t1173 = _t1161*_t713;
  const double _t1183 = _t1161*_t715;
  const double _t1185 = 0.06065814036971147*_t199;
  const double _t1186 = _hc2[0]*_t1173;
  const double _t1194 = _hc2[4]*_t1193;
  const double _t1195 = _hc2[0]*_t1183;
  const double _t1196 = _t1162*_t12;
  const double _t1197 = _t1162*_t13;
  const double _t1198 = _t1162*_t14;
  const double _t1199 = _t1162*_t15;
  const double _t1200 = _t1162*_t16;
  const double _t1201 = 0.0018511971958568088*_t199;
  const double _t1202 = _hc1[0]*_t1201;
  const double _t1203 = 0.019703406377744395*_t203;
  const double _t1205 = _hc2[0]*_t1194;
  const double _t1206 = _hc2[1]*_hc2[3]*_t1193;
  const double _t1207 = _t1173*_t12;
  const double _t1208 = _t1173*_t13;
  const double _t1209 = _t1173*_t14;
  const double _t1210 = _t1173*_t15;
  const double _t1211 = 0.0037589906842651621*_t203;
  const double _t1212 = _hc1[0]*_t1211;
  const double _t1218 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t1219 = _t1193*_t1218;
  const double _t1220 = ((_hc2[2]) * (_hc2[2]));
  const double _t1221 = _t1193*_t1220;
  const double _t1222 = _t1183*_t12;
  const double _t1223 = _t1183*_t13;
  const double _t1224 = _t1183*_t14;
  const double _t1225 = _hc2[0]*_t1206;
  const double _t1226 = _t221*_t694;
  const double _t1227 = 0.0050548450308092892*_t493;
  const double _t1228 = 0.0037023943917136176*_t221;
  const double _t1234 = _hc2[0]*_t1219;
  const double _t1235 = _hc2[0]*_t1221;
  const double _t1236 = _t1194*_t12;
  const double _t1237 = _t1194*_t13;
  const double _t1238 = _t1194*_t14;
  const double _t1239 = _t1194*_t15;
  const double _t1240 = _t1194*_t16;
  const double _t1241 = _hc2[2]*_t1193*_t501;
  const double _t1242 = _t372*_t694;
  const double _t1243 = 0.0001542664329880674*_t493;
  const double _t1244 = _hc1[0]*_t1243;
  const double _t1245 = 0.0016419505314786996*_t496;
  const double _t1246 = 0.0075179813685303243*_t372;
  const double _t1247 = _hc2[0]*_t1241;
  const double _t1248 = _t12*_t1206;
  const double _t1249 = _t1206*_t13;
  const double _t1250 = _t1206*_t14;
  const double _t1251 = _t1206*_t15;
  const double _t1252 = 0.0016419505314786996*_t503;
  const double _t1253 = 0.00031324922368876351*_t496;
  const double _t1254 = _hc1[0]*_t1253;
  const double _t1255 = _t12*_t1219;
  const double _t1256 = _t12*_t1221;
  const double _t1257 = _t1219*_t13;
  const double _t1258 = _t1221*_t13;
  const double _t1259 = _t1221*_t14;
  const double _t1260 = _t1221*_t15;
  const double _t1261 = 0.00031324922368876351*_t503;
  const double _t1262 = _hc1[0]*_t1261;
  const double _t1263 = _t12*_t1241;
  const double _t1264 = _t1241*_t13;
  const double _t1265 = _t1241*_t14;
#endif

  const double f = _hc1[0]*_t18 + _hc1[0]*_t21 + _hc1[0]*_t24 + _hc1[0]*_t26 + _hc1[0]*_t33 + _hc1[0]*_t36 + _hc1[0]*_t5 + 0.19451907596748125*_hc1[0] - 0.13375053494735893*_hc2[0] + 0.0044142553981357691*_t10 - 0.054303814303104071*_t11 - 0.38230940935406268*_t12 - 0.0080475072989145792*_t13 - 0.057084476241712602*_t14 + 0.050197247070683313*_t15 + 0.073000610738035553*_t16 - 0.040204197854033483*_t17 + _t19*_t25 + _t19*_t30 + _t19*_t35 + _t19*_t40 + _t19*_t47 + _t19*_t51 + 0.0012341314639045392*_t20 + _t22*_t23 + _t22*_t29 + _t22*_t34 + _t22*_t41 + _t22*_t46 + _t22*_t52 + _t22*_t57 + _t27*_t28 + _t27*_t37 + _t27*_t43 + _t27*_t49 + _t27*_t53 + _t27*_t60 + _t27*_t62 + _t31*_t32 + _t31*_t42 + _t31*_t48 + _t31*_t54 + _t31*_t58 + _t31*_t63 + _t31*_t66 + _t38*_t39 + _t38*_t50 + _t38*_t56 + _t38*_t61 + _t38*_t65 + _t38*_t68 + _t38*_t69 + _t44*_t45 + _t44*_t55 + _t44*_t59 + _t44*_t64 + _t44*_t67 + _t44*_t70 + _t44*_t71 + 0.006355922279331541*_t6 - 0.0059231370499700734*_t7 - 0.01228729376505733*_t8 + 0.052279783829707639*_t9 + 1.2331691431913853;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t18*_t72 + _t21*_t72 + _t23*_t81 + _t24*_t72 + _t25*_t80 + _t26*_t72 + _t28*_t82 + _t29*_t81 + _t30*_t80 + _t32*_t83 + _t33*_t72 + _t34*_t81 + _t35*_t80 + _t36*_t72 + _t37*_t82 + _t39*_t84 + _t40*_t80 + _t41*_t81 + _t42*_t83 + _t43*_t82 + _t45*_t85 + _t46*_t81 + _t47*_t80 + _t48*_t83 + _t49*_t82 + _t5*_t72 + _t50*_t84 + _t51*_t80 + _t52*_t81 + _t53*_t82 + _t54*_t83 + _t55*_t85 + _t56*_t84 + _t57*_t81 + _t58*_t83 + _t59*_t85 + _t60*_t82 + _t61*_t84 + _t62*_t82 + _t63*_t83 + _t64*_t85 + _t65*_t84 + _t66*_t83 + _t67*_t85 + _t68*_t84 + _t69*_t84 + _t70*_t85 + _t71*_t85 + 0.19451907596748125*_t72 + _t73*_t74 + 0.012711844558663082*_t73 - 0.01776941114991022*_t75 - 0.049149175060229318*_t76 + 0.2613989191485382*_t77 + 0.026485532388814615*_t78 - 0.3801267001217285*_t79;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -2.280760200730371*_t100 + _t101*_t25 + _t101*_t30 + _t101*_t35 + _t101*_t40 + _t101*_t47 + _t101*_t51 + _t102*_t25 + _t102*_t30 + _t102*_t35 + _t102*_t40 + _t102*_t47 + _t102*_t51 + _t103*_t23 + _t103*_t29 + _t103*_t34 + _t103*_t41 + _t103*_t46 + _t103*_t52 + _t103*_t57 + _t104*_t28 + _t104*_t37 + _t104*_t43 + _t104*_t49 + _t104*_t53 + _t104*_t60 + _t104*_t62 + _t105*_t32 + _t105*_t42 + _t105*_t48 + _t105*_t54 + _t105*_t58 + _t105*_t63 + _t105*_t66 + _t106*_t39 + _t106*_t50 + _t106*_t56 + _t106*_t61 + _t106*_t65 + _t106*_t68 + _t106*_t69 + _t107*_t45 + _t107*_t55 + _t107*_t59 + _t107*_t64 + _t107*_t67 + _t107*_t70 + _t107*_t71 + _t18*_t87 + _t21*_t87 + _t24*_t87 + _t26*_t87 + _t33*_t87 + _t36*_t87 + _t5*_t87 + _t74*_t88 + _t74*_t90 + 0.19451907596748125*_t87 + 0.012711844558663082*_t88 + 0.012711844558663082*_t90 - 0.03553882229982044*_t91 - 0.01776941114991022*_t92 - 0.049149175060229318*_t93 + 0.2613989191485382*_t94 + 0.026485532388814615*_t95 - 0.3801267001217285*_t96 - 0.14744752518068795*_t97 + 1.0455956765941528*_t98 + 0.13242766194407307*_t99;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t109*_t18 + _t109*_t21 + _t109*_t24 + _t109*_t26 + _t109*_t33 + _t109*_t36 + _t109*_t5 + 0.19451907596748125*_t109 + _t110*_t74 + 0.012711844558663082*_t110 - _t112*_t115 + _t112*_t116 - _t112*_t123 + _t112*_t124 + _t112*_t125 - _t112*_t126 + 0.038135533675989246*_t112 - 0.03553882229982044*_t114 - 0.29489505036137591*_t117 - 0.01776941114991022*_t118 - 0.049149175060229318*_t119 + 0.2613989191485382*_t120 + 0.026485532388814615*_t121 - 0.3801267001217285*_t122 + 3.1367870297824584*_t127 + 0.5297106477762923*_t128 - 11.403801003651855*_t129 + _t130*_t25 + _t130*_t30 + _t130*_t35 + _t130*_t40 + _t130*_t47 + _t130*_t51 + _t131*_t25 + _t131*_t30 + _t131*_t35 + _t131*_t40 + _t131*_t47 + _t131*_t51 + _t133*_t23 + _t133*_t29 + _t133*_t34 + _t133*_t41 + _t133*_t46 + _t133*_t52 + _t133*_t57 + _t135*_t28 + _t135*_t37 + _t135*_t43 + _t135*_t49 + _t135*_t53 + _t135*_t60 + _t135*_t62 + _t139*_t32 + _t139*_t42 + _t139*_t48 + _t139*_t54 + _t139*_t58 + _t139*_t63 + _t139*_t66 + _t143*_t39 + _t143*_t50 + _t143*_t56 + _t143*_t61 + _t143*_t65 + _t143*_t68 + _t143*_t69 + _t147*_t45 + _t147*_t55 + _t147*_t59 + _t147*_t64 + _t147*_t67 + _t147*_t70 + _t147*_t71;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t116*_t156 + _t149*_t18 + _t149*_t21 + _t149*_t24 + _t149*_t26 + _t149*_t33 + _t149*_t36 + _t149*_t5 + 0.19451907596748125*_t149 + _t150*_t74 + 0.012711844558663082*_t150 + _t152*_t158 + 0.050847378234652328*_t152 + _t154*_t173 - 0.29489505036137591*_t154 + 0.038135533675989246*_t156 - 0.14215528919928176*_t157 + 6.2735740595649168*_t159 - 0.10661646689946132*_t160 - 0.01776941114991022*_t161 - 0.049149175060229318*_t162 + 0.2613989191485382*_t163 + 0.026485532388814615*_t164 - 0.3801267001217285*_t165 - 0.21323293379892264*_t167 - 1.7693703021682555*_t168 - 0.58979010072275182*_t169 + 4.1823827063766111*_t170 + 0.5297106477762923*_t171 - 9.123040802921484*_t172 - 0.44234257554206386*_t174 - 45.61520401460742*_t175 + 3.1367870297824584*_t176 + 0.39728298583221922*_t177 - 6.842280602191113*_t178 + 18.820722178694751*_t179 + 3.1782638866577538*_t180 - 68.422806021911128*_t181 + _t182*_t25 + _t182*_t30 + _t182*_t35 + _t182*_t40 + _t182*_t47 + _t182*_t51 + _t183*_t25 + _t183*_t30 + _t183*_t35 + _t183*_t40 + _t183*_t47 + _t183*_t51 + _t184*_t25 + _t184*_t30 + _t184*_t35 + _t184*_t40 + _t184*_t47 + _t184*_t51 + _t185*_t23 + _t185*_t29 + _t185*_t34 + _t185*_t41 + _t185*_t46 + _t185*_t52 + _t185*_t57 + _t186*_t28 + _t186*_t37 + _t186*_t43 + _t186*_t49 + _t186*_t53 + _t186*_t60 + _t186*_t62 + _t188*_t32 + _t188*_t42 + _t188*_t48 + _t188*_t54 + _t188*_t58 + _t188*_t63 + _t188*_t66 + _t190*_t39 + _t190*_t50 + _t190*_t56 + _t190*_t61 + _t190*_t65 + _t190*_t68 + _t190*_t69 + _t191*_t45 + _t191*_t55 + _t191*_t59 + _t191*_t64 + _t191*_t67 + _t191*_t70 + _t191*_t71;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc1[0]*_t238 + _hc1[0]*_t240 + _hc1[0]*_t266 + _hc1[0]*_t272 + _hc1[0]*_t309 + _t18*_t192 + _t19*_t251 + _t19*_t253 + _t19*_t286 + _t19*_t291 + _t19*_t328 + _t192*_t21 + _t192*_t24 + _t192*_t26 + _t192*_t33 + _t192*_t36 + _t192*_t5 + 0.19451907596748125*_t192 + _t193*_t74 + 0.012711844558663082*_t193 - 0.01776941114991022*_t194 - 0.049149175060229318*_t195 + 0.2613989191485382*_t196 + 0.026485532388814615*_t197 - 0.3801267001217285*_t198 - _t200*x + _t202*x - _t204*x + _t205*_t25 + _t205*_t30 + _t205*_t35 + _t205*_t40 + _t205*_t47 + _t205*_t51 - _t207*x - _t209*x - _t211*x + _t213*x + _t215*x - _t217*x + _t218*_t23 + _t218*_t29 + _t218*_t34 + _t218*_t41 + _t218*_t46 + _t218*_t52 + _t218*_t57 + _t219*_t28 + _t219*_t37 + _t219*_t43 + _t219*_t49 + _t219*_t53 + _t219*_t60 + _t219*_t62 + _t22*_t256 + _t22*_t258 + _t22*_t294 + _t22*_t297 + _t22*_t336 + _t220*x - _t221*_t222 + _t224*x - _t226*x + _t227*_t32 + _t227*_t42 + _t227*_t48 + _t227*_t54 + _t227*_t58 + _t227*_t63 + _t227*_t66 + _t229*x + _t230*_t39 + _t230*_t50 + _t230*_t56 + _t230*_t61 + _t230*_t65 + _t230*_t68 + _t230*_t69 + _t232*x + _t234*x + _t236*x + _t242*x - _t244*x + _t245*_t45 + _t245*_t55 + _t245*_t59 + _t245*_t64 + _t245*_t67 + _t245*_t70 + _t245*_t71 + _t247*x + _t249*x + _t260*_t27 + _t263*_t27 + _t268*_t31 + _t27*_t300 + _t27*_t304 + _t27*_t339 + _t274*_t31 + _t276*_t38 + _t279*_t38 + _t282*_t44 + _t288*_t44 + _t31*_t312 + _t31*_t315 + _t31*_t344 + _t318*_t38 + _t322*_t38 + _t325*_t44 + _t331*_t44 + _t347*_t38 + _t350*_t44;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t18*_t352 + _t21*_t352 + _t23*_t379 + _t238*_t72 + _t24*_t352 + _t240*_t72 + _t25*_t368 + _t25*_t371 + _t251*_t80 + _t253*_t80 + _t256*_t81 + _t258*_t81 + _t26*_t352 + _t260*_t82 + _t263*_t82 + _t266*_t72 + _t268*_t83 + _t272*_t72 + _t274*_t83 + _t276*_t84 + _t279*_t84 + _t28*_t386 + _t282*_t85 + _t286*_t80 + _t288*_t85 + _t29*_t379 + _t291*_t80 + _t294*_t81 + _t297*_t81 + _t30*_t368 + _t30*_t371 + _t300*_t82 + _t304*_t82 + _t309*_t72 + _t312*_t83 + _t315*_t83 + _t318*_t84 + _t32*_t391 + _t322*_t84 + _t325*_t85 + _t328*_t80 + _t33*_t352 + _t331*_t85 + _t336*_t81 + _t339*_t82 + _t34*_t379 + _t344*_t83 + _t347*_t84 + _t35*_t368 + _t35*_t371 + _t350*_t85 + _t352*_t353 + _t352*_t355 - _t352*_t357 - _t352*_t358 + _t352*_t359 + _t352*_t36 + _t352*_t360 - _t352*_t361 + _t352*_t5 + 0.19451907596748125*_t352 + _t354*_t74 + 0.012711844558663082*_t354 - 0.03553882229982044*_t356 - 0.14744752518068795*_t362 + 1.0455956765941528*_t363 + 0.13242766194407307*_t364 - 2.280760200730371*_t365 + _t366*x + _t368*_t40 + _t368*_t47 + _t368*_t51 + _t369*_t73 + _t37*_t386 - _t370*x + _t371*_t40 + _t371*_t47 + _t371*_t51 - _t373*_t73 + _t374*x + _t375*x - _t376*x + _t377*x + _t379*_t41 + _t379*_t46 + _t379*_t52 + _t379*_t57 + _t380*x + _t381*x + _t382*x - _t383*x + _t386*_t43 + _t386*_t49 + _t386*_t53 + _t386*_t60 + _t386*_t62 + _t387*x + _t388*x + _t39*_t395 + _t391*_t42 + _t391*_t48 + _t391*_t54 + _t391*_t58 + _t391*_t63 + _t391*_t66 + _t395*_t50 + _t395*_t56 + _t395*_t61 + _t395*_t65 + _t395*_t68 + _t395*_t69 + _t399*_t45 + _t399*_t55 + _t399*_t59 + _t399*_t64 + _t399*_t67 + _t399*_t70 + _t399*_t71;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _t101*_t251 + _t101*_t253 + _t101*_t286 + _t101*_t291 + _t101*_t328 + _t102*_t251 + _t102*_t253 + _t102*_t286 + _t102*_t291 + _t102*_t328 + _t103*_t256 + _t103*_t258 + _t103*_t294 + _t103*_t297 + _t103*_t336 + _t104*_t260 + _t104*_t263 + _t104*_t300 + _t104*_t304 + _t104*_t339 + _t105*_t268 + _t105*_t274 + _t105*_t312 + _t105*_t315 + _t105*_t344 + _t106*_t276 + _t106*_t279 + _t106*_t318 + _t106*_t322 + _t106*_t347 + _t107*_t282 + _t107*_t288 + _t107*_t325 + _t107*_t331 + _t107*_t350 + _t116*_t402 + _t18*_t401 + _t21*_t401 + _t221*_t417 + _t23*_t422 + _t238*_t87 + _t24*_t401 + _t240*_t87 + _t25*_t414 + _t25*_t415 + _t26*_t401 + _t266*_t87 + _t272*_t87 + _t28*_t425 + _t29*_t422 + _t30*_t414 + _t30*_t415 + _t309*_t87 + _t32*_t431 + _t33*_t401 + _t34*_t422 + _t35*_t414 + _t35*_t415 + _t353*_t401 + _t355*_t401 - _t357*_t401 - _t358*_t401 + _t359*_t401 + _t36*_t401 + _t360*_t401 - _t361*_t401 + _t369*_t88 + _t37*_t425 - _t372*_t418 - _t373*_t88 + _t39*_t434 + _t40*_t414 + _t40*_t415 + _t401*_t5 + 0.19451907596748125*_t401 + 0.038135533675989246*_t402 - 0.03553882229982044*_t403 - 0.10661646689946132*_t404 - 0.29489505036137591*_t405 - 0.44234257554206386*_t406 + 3.1367870297824584*_t407 + 0.39728298583221922*_t408 - 6.842280602191113*_t409 + _t41*_t422 + 3.1367870297824584*_t410 + 0.5297106477762923*_t411 - 11.403801003651855*_t412 + _t413*x + _t414*_t47 + _t414*_t51 + _t415*_t47 + _t415*_t51 - _t416*x + _t419*x + _t42*_t431 - _t420*x + _t422*_t46 + _t422*_t52 + _t422*_t57 + _t423*x + _t424*x + _t425*_t43 + _t425*_t49 + _t425*_t53 + _t425*_t60 + _t425*_t62 + _t426*x + _t427*x + _t428*x - _t429*x + _t431*_t48 + _t431*_t54 + _t431*_t58 + _t431*_t63 + _t431*_t66 + _t432*x + _t433*x + _t434*_t50 + _t434*_t56 + _t434*_t61 + _t434*_t65 + _t434*_t68 + _t434*_t69 + _t435*_t45 + _t435*_t55 + _t435*_t59 + _t435*_t64 + _t435*_t67 + _t435*_t70 + _t435*_t71;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _t109*_t238 + _t109*_t240 + _t109*_t266 + _t109*_t272 + _t109*_t309 + _t110*_t369 - _t110*_t373 + _t112*_t456 - _t112*_t458 - _t115*_t440 + _t116*_t440 - _t123*_t440 + _t124*_t440 + _t125*_t440 - _t126*_t440 + _t130*_t251 + _t130*_t253 + _t130*_t286 + _t130*_t291 + _t130*_t328 + _t131*_t251 + _t131*_t253 + _t131*_t286 + _t131*_t291 + _t131*_t328 + _t133*_t256 + _t133*_t258 + _t133*_t294 + _t133*_t297 + _t133*_t336 + _t135*_t260 + _t135*_t263 + _t135*_t300 + _t135*_t304 + _t135*_t339 + _t139*_t268 + _t139*_t274 + _t139*_t312 + _t139*_t315 + _t139*_t344 + _t143*_t276 + _t143*_t279 + _t143*_t318 + _t143*_t322 + _t143*_t347 + _t147*_t282 + _t147*_t288 + _t147*_t325 + _t147*_t331 + _t147*_t350 + _t158*_t438 + _t173*_t439 + _t18*_t437 + _t201*_t453 - _t206*_t453 + _t21*_t437 + _t223*_t459 - _t225*_t459 + _t228*_t462 + _t23*_t461 + _t231*_t462 + _t233*_t463 + _t235*_t463 + _t24*_t437 + _t241*_t466 - _t243*_t466 + _t246*_t467 + _t248*_t467 + _t25*_t454 + _t25*_t455 + _t25*_t457 + _t26*_t437 + _t28*_t465 + _t29*_t461 + _t30*_t454 + _t30*_t455 + _t30*_t457 + _t32*_t470 + _t33*_t437 + _t34*_t461 + _t35*_t454 + _t35*_t455 + _t35*_t457 + _t353*_t437 + _t355*_t437 - _t357*_t437 - _t358*_t437 + _t359*_t437 + _t36*_t437 + _t360*_t437 - _t361*_t437 + _t37*_t465 + _t39*_t474 + _t40*_t454 + _t40*_t455 + _t40*_t457 + _t41*_t461 + _t42*_t470 + _t43*_t465 + _t437*_t5 + 0.19451907596748125*_t437 + 0.050847378234652328*_t438 - 0.29489505036137591*_t439 + 0.038135533675989246*_t440 - 0.14215528919928176*_t441 + 6.2735740595649168*_t442 - _t443*_t444 + _t443*_t450 + _t443*_t451 - _t443*_t452 - 0.21323293379892264*_t443 - 0.58979010072275182*_t445 + 4.1823827063766111*_t446 + 0.5297106477762923*_t447 - 9.123040802921484*_t448 - 45.61520401460742*_t449 + _t45*_t477 + _t454*_t47 + _t454*_t51 + _t455*_t47 + _t455*_t51 + _t457*_t47 + _t457*_t51 + _t46*_t461 + _t461*_t52 + _t461*_t57 + _t465*_t49 + _t465*_t53 + _t465*_t60 + _t465*_t62 + _t470*_t48 + _t470*_t54 + _t470*_t58 + _t470*_t63 + _t470*_t66 + _t474*_t50 + _t474*_t56 + _t474*_t61 + _t474*_t65 + _t474*_t68 + _t474*_t69 + _t477*_t55 + _t477*_t59 + _t477*_t64 + _t477*_t67 + _t477*_t70 + _t477*_t71;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc1[0]*_t495 + _hc1[0]*_t551 + _hc1[0]*_t559 + _hc1[0]*_t568 + _hc1[0]*_t574 + _hc1[0]*_t582 + _t18*_t478 + _t18*_t480 + 8.5703573882259667e-6*_t19*_t493 - 1.7402734649375751e-5*_t19*_t503 + _t19*_t553 + _t19*_t561 + _t19*_t569 + _t19*_t576 + _t19*_t583 + _t192*_t494 - _t192*_t498 + _t193*_t497 - _t193*_t505 - _t199*_t222 - 1.7402734649375751e-5*_t20*_t493 - _t200 + _t202 - _t204 - _t207 - _t209 + _t21*_t478 + _t21*_t480 - _t211 + _t213 + _t215 - _t217 + _t218*_t518 - _t218*_t522 + _t219*_t520 + _t219*_t524 + _t22*_t517 - _t22*_t519 - _t22*_t521 + _t22*_t554 + _t22*_t562 + _t22*_t570 + _t22*_t577 + _t22*_t584 + _t220 + _t224 - _t226 + _t227*_t532 + _t227*_t535 + _t229 + _t23*_t546 + _t230*_t534 - _t230*_t539 + _t232 + _t234 + _t236 + _t238*_t529 + _t24*_t478 + _t24*_t480 + _t240*_t529 + _t242 - _t244 + _t245*_t542 + _t245*_t543 + _t247 + _t249 + _t25*_t488 + _t25*_t500 + _t25*_t506 + _t251*_t531 + _t253*_t531 + _t256*_t544 + _t258*_t544 + _t26*_t478 + _t26*_t480 + _t260*_t545 + _t263*_t545 + _t266*_t529 + _t268*_t547 + _t27*_t523 + _t27*_t525 + _t27*_t526 + _t27*_t555 + _t27*_t563 + _t27*_t571 + _t27*_t578 + _t27*_t585 + _t272*_t529 + _t274*_t547 + _t276*_t548 + _t279*_t548 + _t28*_t549 + _t282*_t550 + _t286*_t531 + _t288*_t550 + _t29*_t546 + _t291*_t531 + _t294*_t544 + _t297*_t544 + _t30*_t488 + _t30*_t500 + _t30*_t506 + _t300*_t545 + _t304*_t545 + _t309*_t529 + _t31*_t527 + _t31*_t528 + _t31*_t530 + _t31*_t556 + _t31*_t565 + _t31*_t572 + _t31*_t579 + _t31*_t586 + _t312*_t547 + _t315*_t547 + _t318*_t548 + _t32*_t552 + _t322*_t548 + _t325*_t550 + _t328*_t531 + _t33*_t478 + _t33*_t480 + _t331*_t550 + _t336*_t544 + _t339*_t545 + _t34*_t546 + _t344*_t547 + _t347*_t548 + _t35*_t488 + _t35*_t500 + _t35*_t506 + _t350*_t550 + _t353*_t478 + _t353*_t480 + _t355*_t478 + _t355*_t480 - _t357*_t478 - _t357*_t480 - _t358*_t478 - _t358*_t480 + _t359*_t478 + _t359*_t480 + _t36*_t478 + _t36*_t480 + _t360*_t478 + _t360*_t480 - _t361*_t478 - _t361*_t480 + _t37*_t549 + _t38*_t533 - _t38*_t536 - _t38*_t537 + _t38*_t558 + _t38*_t566 + _t38*_t573 + _t38*_t580 + _t38*_t587 + _t39*_t557 + _t40*_t488 + _t40*_t500 + _t40*_t506 + _t41*_t546 + _t42*_t552 + _t43*_t549 + _t44*_t538 + _t44*_t540 + _t44*_t541 + _t44*_t560 + _t44*_t567 + _t44*_t575 + _t44*_t581 + _t44*_t588 + _t45*_t564 + _t46*_t546 + _t47*_t488 + _t47*_t500 + _t47*_t506 + _t478*_t5 + 0.19451907596748125*_t478 + _t48*_t552 + _t480*_t5 + 0.19451907596748125*_t480 + _t481*_t74 + 0.012711844558663082*_t481 - 0.03553882229982044*_t482 - 0.14744752518068795*_t483 + 1.0455956765941528*_t484 + 0.13242766194407307*_t485 - 2.280760200730371*_t486 + _t488*_t51 + _t49*_t549 - 0.00092882315935665925*_t493 - _t496*_t504 - 0.005309852907695315*_t496 + _t50*_t557 + _t500*_t51 - _t503*_t504 - 0.005309852907695315*_t503 + _t506*_t51 - 0.0003353128041214408*_t507 - 0.0001676564020607204*_t508 - 0.0015856798956031278*_t509 + 0.0017429599677320595*_t510 + 0.0030416921140848148*_t511 - 0.0019543707290155165*_t512 - 0.0047570396868093835*_t513 + 0.0069718398709282379*_t514 + 0.015208460570424073*_t515 - 0.011726224374093099*_t516 + _t52*_t546 + _t53*_t549 + _t54*_t552 + _t546*_t57 + _t549*_t60 + _t549*_t62 + _t55*_t564 + _t552*_t58 + _t552*_t63 + _t552*_t66 + _t557*_t56 + _t557*_t61 + _t557*_t65 + _t557*_t68 + _t557*_t69 + _t564*_t59 + _t564*_t64 + _t564*_t67 + _t564*_t70 + _t564*_t71;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _t116*_t594 + _t18*_t590 + _t18*_t592 + _t21*_t590 + _t21*_t592 + _t23*_t629 + _t238*_t622 + _t24*_t590 + _t24*_t592 + _t240*_t622 + _t25*_t611 + _t25*_t613 + _t25*_t615 + _t25*_t616 + _t251*_t625 + _t253*_t625 + _t253*_t626 + _t256*_t627 + _t258*_t627 + _t26*_t590 + _t26*_t592 + _t260*_t628 + _t263*_t628 + _t266*_t622 + _t268*_t630 + _t272*_t622 + _t274*_t630 + _t276*_t631 + _t279*_t631 + _t28*_t632 + _t282*_t633 + _t286*_t625 + _t286*_t626 + _t288*_t633 + _t29*_t629 + _t291*_t625 + _t291*_t626 + _t294*_t627 + _t297*_t627 + _t30*_t611 + _t30*_t613 + _t30*_t615 + _t30*_t616 + _t300*_t628 + _t304*_t628 + _t309*_t622 + _t312*_t630 + _t315*_t630 + _t318*_t631 + _t32*_t635 + _t322*_t631 + _t325*_t633 + _t328*_t625 + _t328*_t626 + _t33*_t590 + _t33*_t592 + _t331*_t633 + _t336*_t627 + _t339*_t628 + _t34*_t629 + _t344*_t630 + _t347*_t631 + _t35*_t611 + _t35*_t613 + _t35*_t615 + _t35*_t616 + _t350*_t633 + _t352*_t494 - _t352*_t498 + _t353*_t590 + _t353*_t592 + _t354*_t497 - _t354*_t505 + _t355*_t590 + _t355*_t592 - _t357*_t590 - _t357*_t592 - _t358*_t590 - _t358*_t592 + _t359*_t590 + _t359*_t592 + _t36*_t590 + _t36*_t592 + _t360*_t590 + _t360*_t592 - _t361*_t590 - _t361*_t592 + _t366 + _t37*_t632 - _t370 + _t374 + _t375 - _t376 + _t377 + _t379*_t518 - _t379*_t522 + _t380 + _t381 + _t382 - _t383 + _t386*_t520 + _t386*_t524 + _t387 + _t388 + _t39*_t636 + _t391*_t532 + _t391*_t535 + _t395*_t534 - _t395*_t539 + _t399*_t542 + _t399*_t543 + _t40*_t611 + _t40*_t613 + _t40*_t615 + _t40*_t616 + _t41*_t629 + _t42*_t635 + _t43*_t632 + _t45*_t637 + _t46*_t629 + _t47*_t611 + _t47*_t613 + _t47*_t615 + _t47*_t616 + _t48*_t635 + _t49*_t632 + _t495*_t72 + _t497*_t614 + _t5*_t590 + _t5*_t592 + _t50*_t636 - _t505*_t614 + _t51*_t611 + _t51*_t613 + _t51*_t615 + _t51*_t616 + _t517*_t81 - _t519*_t81 + _t52*_t629 - _t521*_t81 + _t523*_t82 + _t525*_t82 + _t526*_t82 + _t527*_t83 + _t528*_t83 + _t53*_t632 + _t530*_t83 + _t533*_t84 - _t536*_t84 - _t537*_t84 + _t538*_t85 + _t54*_t635 + _t540*_t85 + _t541*_t85 + _t55*_t637 + _t551*_t72 + _t553*_t80 + _t554*_t81 + _t555*_t82 + _t556*_t83 + _t558*_t84 + _t559*_t72 + _t56*_t636 + _t560*_t85 + _t561*_t80 + _t562*_t81 + _t563*_t82 + _t565*_t83 + _t566*_t84 + _t567*_t85 + _t568*_t72 + _t569*_t80 + _t57*_t629 + _t570*_t81 + _t571*_t82 + _t572*_t83 + _t573*_t84 + _t574*_t72 + _t575*_t85 + _t576*_t80 + _t577*_t81 + _t578*_t82 + _t579*_t83 + _t58*_t635 + _t580*_t84 + _t581*_t85 + _t582*_t72 + _t583*_t80 + _t584*_t81 + _t585*_t82 + _t586*_t83 + _t587*_t84 + _t588*_t85 + _t59*_t637 + 0.19451907596748125*_t590 + 0.19451907596748125*_t592 + _t593*_t74 + 0.012711844558663082*_t593 + 0.038135533675989246*_t594 - 0.03553882229982044*_t595 - 0.03553882229982044*_t596 - 0.10661646689946132*_t597 - 0.29489505036137591*_t598 - 0.14744752518068795*_t599 + _t60*_t632 + 1.0455956765941528*_t600 + 0.13242766194407307*_t601 - 2.280760200730371*_t602 - 0.44234257554206386*_t603 + 3.1367870297824584*_t604 + 0.39728298583221922*_t605 - 6.842280602191113*_t606 + 3.1367870297824584*_t607 + 0.5297106477762923*_t608 - 11.403801003651855*_t609 + _t61*_t636 + _t610*_t73 - _t612*_t73 + _t617*_t73 - _t618*_t72 - _t619*_t72 + _t62*_t632 - _t620*_t73 - _t621*_t73 + _t623*_t624 + _t63*_t635 + _t635*_t66 + _t636*_t65 + _t636*_t68 + _t636*_t69 + _t637*_t64 + _t637*_t67 + _t637*_t70 + _t637*_t71;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _t101*_t553 + _t101*_t561 + _t101*_t569 + _t101*_t576 + _t101*_t583 + _t102*_t553 + _t102*_t561 + _t102*_t569 + _t102*_t576 + _t102*_t583 + _t103*_t517 - _t103*_t519 - _t103*_t521 + _t103*_t554 + _t103*_t562 + _t103*_t570 + _t103*_t577 + _t103*_t584 + _t104*_t523 + _t104*_t525 + _t104*_t526 + _t104*_t555 + _t104*_t563 + _t104*_t571 + _t104*_t578 + _t104*_t585 + _t105*_t527 + _t105*_t528 + _t105*_t530 + _t105*_t556 + _t105*_t565 + _t105*_t572 + _t105*_t579 + _t105*_t586 + _t106*_t533 - _t106*_t536 - _t106*_t537 + _t106*_t558 + _t106*_t566 + _t106*_t573 + _t106*_t580 + _t106*_t587 + _t107*_t538 + _t107*_t540 + _t107*_t541 + _t107*_t560 + _t107*_t567 + _t107*_t575 + _t107*_t581 + _t107*_t588 - _t115*_t648 + _t116*_t640 + _t116*_t648 - _t123*_t648 + _t124*_t648 + _t125*_t648 - _t126*_t648 + _t158*_t645 + _t173*_t647 + _t18*_t639 + _t18*_t642 + _t199*_t417 - _t203*_t418 + _t21*_t639 + _t21*_t642 + 0.0018511971958568088*_t221*_t402 + _t23*_t681 + _t238*_t674 + _t24*_t639 + _t24*_t642 + _t240*_t674 + _t25*_t665 + _t25*_t666 + _t25*_t671 + _t25*_t672 + _t25*_t673 + _t251*_t676 + _t253*_t676 + _t253*_t677 + _t256*_t678 + _t258*_t678 + _t26*_t639 + _t26*_t642 + _t260*_t679 + _t263*_t679 + _t266*_t674 + _t268*_t680 + _t272*_t674 + _t274*_t680 + _t276*_t682 + _t279*_t682 + _t28*_t684 + _t282*_t683 + _t286*_t676 + _t286*_t677 + _t288*_t683 + _t29*_t681 + _t291*_t676 + _t291*_t677 + _t294*_t678 + _t297*_t678 + _t30*_t665 + _t30*_t666 + _t30*_t671 + _t30*_t672 + _t30*_t673 + _t300*_t679 + _t304*_t679 + _t309*_t674 + _t312*_t680 + _t315*_t680 + _t318*_t682 + _t32*_t687 + _t322*_t682 + _t325*_t683 + _t328*_t676 + _t328*_t677 + _t33*_t639 + _t33*_t642 + _t331*_t683 + _t336*_t678 + _t339*_t679 + _t34*_t681 + _t344*_t680 + _t347*_t682 + _t35*_t665 + _t35*_t666 + _t35*_t671 + _t35*_t672 + _t35*_t673 + _t350*_t683 + _t353*_t639 + _t353*_t642 + _t355*_t639 + _t355*_t642 - _t357*_t639 - _t357*_t642 - _t358*_t639 - _t358*_t642 + _t359*_t639 + _t359*_t642 + _t36*_t639 + _t36*_t642 + _t360*_t639 + _t360*_t642 - _t361*_t639 - _t361*_t642 + _t37*_t684 - 0.0037589906842651621*_t372*_t402 + _t39*_t689 + _t40*_t665 + _t40*_t666 + _t40*_t671 + _t40*_t672 + _t40*_t673 + _t401*_t494 - _t401*_t498 + _t41*_t681 + _t413 - _t416 + _t419 + _t42*_t687 - _t420 + _t422*_t518 - _t422*_t522 + _t423 + _t424 + _t425*_t520 + _t425*_t524 + _t426 + _t427 + _t428 - _t429 + _t43*_t684 + _t431*_t532 + _t431*_t535 + _t432 + _t433 + _t434*_t534 - _t434*_t539 + _t435*_t542 + _t435*_t543 + _t45*_t690 + _t46*_t681 + _t47*_t665 + _t47*_t666 + _t47*_t671 + _t47*_t672 + _t47*_t673 + _t48*_t687 + _t49*_t684 + _t495*_t87 + _t497*_t670 + _t5*_t639 + _t5*_t642 + _t50*_t689 - _t505*_t670 + _t51*_t665 + _t51*_t666 + _t51*_t671 + _t51*_t672 + _t51*_t673 + _t52*_t681 + _t53*_t684 + _t54*_t687 + _t55*_t690 + _t551*_t87 + _t559*_t87 + _t56*_t689 + _t568*_t87 + _t57*_t681 + _t574*_t87 + _t58*_t687 + _t582*_t87 + _t59*_t690 + _t60*_t684 + _t61*_t689 + _t610*_t88 - _t612*_t88 + _t617*_t88 + _t617*_t90 - _t618*_t87 - _t619*_t87 + _t62*_t684 - _t620*_t88 - _t620*_t90 - _t621*_t88 - _t621*_t90 + _t623*_t675 + _t63*_t687 + 0.19451907596748125*_t639 + _t64*_t690 + 0.038135533675989246*_t640 + 0.19451907596748125*_t642 - 0.03553882229982044*_t643 - 0.10661646689946132*_t644 + 0.050847378234652328*_t645 - 0.29489505036137591*_t646 - 0.29489505036137591*_t647 + 0.038135533675989246*_t648 - 0.14215528919928176*_t649 + _t65*_t689 - 0.44234257554206386*_t650 + 3.1367870297824584*_t651 + 0.39728298583221922*_t652 - 6.842280602191113*_t653 + 6.2735740595649168*_t654 - 0.21323293379892264*_t655 + 3.1367870297824584*_t656 + 0.5297106477762923*_t657 - 11.403801003651855*_t658 - 1.7693703021682555*_t659 + _t66*_t687 - 0.58979010072275182*_t660 + 4.1823827063766111*_t661 + 0.5297106477762923*_t662 - 9.123040802921484*_t663 - 45.61520401460742*_t664 + 18.820722178694751*_t667 + 3.1782638866577538*_t668 - 68.422806021911128*_t669 + _t67*_t690 + _t68*_t689 + _t689*_t69 + _t690*_t70 + _t690*_t71;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc1[0]*_t1034 + _hc1[0]*_t711 - _hc1[0]*_t725 - _hc1[0]*_t726 + _hc1[0]*_t879 + _hc1[0]*_t915 + _hc1[0]*_t946 + _hc1[0]*_t984 + _t1004*_t27 + _t1010*_t31 + _t1018*_t38 + _t1023*_t44 + _t1040*_t19 + _t1049*_t22 + _t1054*_t27 + _t1062*_t31 + _t1067*_t38 + _t1072*_t44 - _t115*_t697 - _t115*_t698 + _t116*_t695 + _t116*_t697 + _t116*_t698 - _t123*_t697 - _t123*_t698 + _t124*_t697 + _t124*_t698 + _t125*_t697 + _t125*_t698 - _t126*_t697 - _t126*_t698 + _t18*_t694 + _t18*_t728 + 4.2851786941129833e-6*_t19*_t708 - 2.6104101974063626e-5*_t19*_t714 + _t19*_t885 + _t19*_t919 + _t19*_t953 + _t19*_t990 + _t192*_t720 - _t192*_t737 + _t192*_t768 + _t193*_t736 - _t193*_t759 + _t193*_t778 - _t193*_t781 - _t193*_t784 - 8.7013673246878753e-6*_t20*_t708 + _t21*_t694 + _t21*_t728 + _t218*_t795 - _t218*_t800 + _t218*_t813 - _t218*_t819 - _t218*_t823 + _t219*_t799 + _t219*_t806 + _t219*_t816 + _t219*_t824 + _t219*_t825 + _t22*_t785 - _t22*_t791 - _t22*_t792 + _t22*_t891 + _t22*_t923 + _t22*_t957 + _t22*_t996 + _t227*_t830 + _t227*_t837 + _t227*_t850 + _t227*_t853 + _t227*_t854 + _t23*_t864 + _t230*_t836 - _t230*_t844 + _t230*_t852 - _t230*_t855 - _t230*_t856 + _t238*_t487 + _t238*_t499 + _t24*_t694 + _t24*_t728 + _t240*_t487 + _t240*_t499 + _t245*_t857 + _t245*_t858 + _t245*_t859 + _t245*_t860 + _t245*_t861 + _t25*_t741 + _t25*_t762 + _t25*_t764 + _t251*_t835 + _t251*_t847 + _t251*_t851 + _t253*_t835 + _t253*_t847 + _t253*_t851 + _t256*_t867 + _t258*_t867 + _t26*_t694 + _t26*_t728 + _t260*_t871 + _t263*_t871 + _t266*_t487 + _t266*_t499 + _t268*_t892 + _t27*_t796 + _t27*_t803 + _t27*_t804 + _t27*_t895 + _t27*_t929 + _t27*_t962 + _t272*_t487 + _t272*_t499 + _t274*_t892 + _t276*_t908 + _t279*_t908 + _t28*_t874 + _t282*_t924 + _t286*_t835 + _t286*_t847 + _t286*_t851 + _t288*_t924 + _t29*_t864 + _t291*_t835 + _t291*_t847 + _t291*_t851 + _t294*_t867 + _t297*_t867 + _t30*_t741 + _t30*_t762 + _t30*_t764 + _t30*_t780 + _t300*_t871 + _t304*_t871 + _t309*_t487 + _t309*_t499 + _t31*_t805 + _t31*_t814 + _t31*_t815 + _t31*_t899 + _t31*_t932 + _t31*_t966 + _t312*_t892 + _t315*_t892 + _t318*_t908 + _t32*_t911 + _t322*_t908 + _t325*_t924 + _t328*_t835 + _t328*_t847 + _t328*_t851 + _t33*_t694 + _t33*_t728 + _t331*_t924 + _t336*_t867 + _t339*_t871 + _t34*_t864 + _t344*_t892 + _t347*_t908 + _t35*_t741 + _t35*_t762 + _t35*_t764 + _t35*_t780 + _t350*_t924 + _t353*_t694 + _t355*_t694 - _t357*_t694 - _t358*_t694 + _t359*_t694 + _t36*_t694 + _t36*_t728 + _t360*_t694 - _t361*_t694 + _t367*_t763 + _t37*_t874 + _t38*_t820 - _t38*_t828 - _t38*_t829 + _t38*_t902 + _t38*_t937 + _t38*_t970 + _t39*_t938 + _t40*_t741 + _t40*_t762 + _t40*_t764 + _t40*_t780 + _t41*_t864 + _t42*_t911 + _t43*_t874 + _t44*_t831 + _t44*_t842 + _t44*_t843 + _t44*_t906 + _t44*_t941 + _t44*_t974 + _t45*_t958 + _t456*_t481 - _t458*_t481 + _t46*_t864 + _t47*_t741 + _t47*_t762 + _t47*_t764 + _t47*_t780 + _t478*_t738 + _t478*_t760 - _t478*_t761 - _t478*_t769 + _t48*_t911 + _t480*_t738 + _t480*_t760 - _t480*_t761 - _t480*_t769 + _t49*_t874 - _t496*_t779 + _t5*_t694 + _t50*_t938 - _t503*_t779 + _t51*_t741 + _t51*_t762 + _t51*_t764 + _t51*_t780 + _t52*_t864 + _t53*_t874 + _t54*_t911 + _t546*_t862 - _t546*_t863 + _t549*_t865 + _t549*_t866 + _t55*_t958 + _t551*_t868 + _t552*_t870 + _t552*_t872 + _t553*_t869 + _t554*_t873 + _t555*_t875 + _t556*_t880 + _t557*_t886 - _t557*_t887 + _t558*_t881 + _t559*_t868 + _t56*_t938 + _t560*_t896 + _t561*_t869 + _t562*_t873 + _t563*_t875 + _t564*_t907 + _t564*_t909 + _t565*_t880 + _t566*_t881 + _t567*_t896 + _t568*_t868 + _t569*_t869 + _t57*_t864 + _t570*_t873 + _t571*_t875 + _t572*_t880 + _t573*_t881 + _t574*_t868 + _t575*_t896 + _t576*_t869 + _t577*_t873 + _t578*_t875 + _t579*_t880 + _t58*_t911 + _t580*_t881 + _t581*_t896 + _t582*_t868 + _t583*_t869 + _t584*_t873 + _t585*_t875 + _t586*_t880 + _t587*_t881 + _t588*_t896 + _t59*_t958 + _t60*_t874 + _t61*_t938 + _t62*_t874 + _t63*_t911 + _t64*_t958 + _t65*_t938 + _t66*_t911 + _t67*_t958 + _t68*_t938 + _t69*_t938 + _t692*_t696 + 0.58355722790244376*_t692 + 0.19451907596748125*_t694 + 0.038135533675989246*_t695 + 0.038135533675989246*_t697 + 0.038135533675989246*_t698 - 0.03553882229982044*_t699 + _t70*_t958 - 0.053308233449730661*_t700 - 0.14744752518068795*_t701 + 0.7841967574456146*_t702 + 0.079456597166443845*_t703 - 1.1403801003651855*_t704 - 0.00046441157967832962*_t708 - 0.29489505036137591*_t709 + _t71*_t958 - _t710*x - 0.0026549264538476575*_t712 - 0.0079647793615429725*_t714 - 0.0001676564020607204*_t716 + 3.1367870297824584*_t717 + 0.5297106477762923*_t718 - 11.403801003651855*_t719 + _t722*x - _t724*x - 0.0005029692061821612*_t727 - _t729*x - 0.0047570396868093835*_t730 - 8.38282010303602e-5*_t731 - 0.00079283994780156392*_t732 + 0.00087147998386602974*_t733 + 0.0015208460570424074*_t734 - 0.00097718536450775827*_t735 - _t740*x - _t742*x - _t744*x - _t746*x - _t748*x + _t750*x + _t752*x - _t754*x - 0.0071355595302140752*_t755 + 0.010457759806392357*_t756 + 0.022812690855636111*_t757 - 0.017589336561139649*_t758 + 0.010457759806392357*_t765 + 0.030416921140848147*_t766 - 0.029315560935232748*_t767 - _t771*x + _t773*x + _t775*x - _t777*x + _t783*x - _t786*_t787 - _t788*x + _t790*x - _t794*x - _t798*x + _t802*x + _t808*x + _t810*x + _t812*x + _t818*x + _t822*x + _t827*x - _t833*x - _t839*x + _t841*x + _t846*x + _t849*x;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0.033321549525422558*_hc2[0]*_t1078 + _t1004*_t82 + _t1010*_t83 + _t1018*_t84 + _t1023*_t85 + _t1034*_t72 + _t1040*_t80 + _t1049*_t81 + _t1054*_t82 + _t1062*_t83 + _t1067*_t84 + _t1072*_t85 + _t1074*_t696 + 0.58355722790244376*_t1074 + _t1076*_t18 + _t1076*_t21 + _t1076*_t24 + _t1076*_t26 + _t1076*_t33 + _t1076*_t353 + _t1076*_t355 - _t1076*_t357 - _t1076*_t358 + _t1076*_t359 + _t1076*_t36 + _t1076*_t360 - _t1076*_t361 + _t1076*_t5 + 0.19451907596748125*_t1076 + _t1077*_t116 + 0.038135533675989246*_t1077 + 0.11440660102796774*_t1078 - 0.10661646689946132*_t1079 + _t1080*_t158 + 0.050847378234652328*_t1080 - 0.31984940069838397*_t1081 + _t1082*_t173 - 0.29489505036137591*_t1082 - _t1083*_t115 + _t1083*_t116 - _t1083*_t123 + _t1083*_t124 + _t1083*_t125 - _t1083*_t126 + 0.038135533675989246*_t1083 - 0.88468515108412773*_t1084 - 0.053308233449730661*_t1085 - 0.14744752518068795*_t1086 + 0.7841967574456146*_t1087 + 0.079456597166443845*_t1088 - 1.1403801003651855*_t1089 - 0.14215528919928176*_t1090 + 6.2735740595649168*_t1091 - _t1092*_t444 + _t1092*_t450 + _t1092*_t451 - _t1092*_t452 - 0.21323293379892264*_t1092 - 1.3270277266261916*_t1093 + 9.4103610893473753*_t1094 + 1.1918489574966577*_t1095 - 20.526841806573339*_t1096 + 9.4103610893473753*_t1097 + 1.5891319433288769*_t1098 - 34.211403010955565*_t1099 - 0.58979010072275182*_t1100 + 4.1823827063766111*_t1101 + 0.5297106477762923*_t1102 - 9.123040802921484*_t1103 - 45.61520401460742*_t1104 + _t1105*_t18 + _t1105*_t21 + _t1105*_t24 + _t1105*_t26 + _t1105*_t33 + _t1105*_t36 - _t1106*_t1107 - _t1106*_t1110 - _t1107*_t1111 + _t1108*_t25 + _t1108*_t30 + _t1108*_t35 + _t1108*_t40 + _t1108*_t47 + _t1108*_t51 + _t1109*_t25 + _t1109*_t30 + _t1109*_t35 + _t1109*_t40 + _t1109*_t47 + _t1109*_t51 - _t1110*_t1111 + _t1112*_t25 + _t1112*_t30 + _t1112*_t35 + _t1112*_t40 + _t1112*_t47 + _t1112*_t51 + _t1113*_t25 + _t1113*_t30 + _t1113*_t35 + _t1113*_t40 + _t1113*_t47 + _t1113*_t51 - _t1114*_t496 - _t1114*_t503 + _t1115*_t30 + _t1115*_t35 + _t1115*_t40 + _t1115*_t47 + _t1115*_t51 - 5.4190848159246632e-5*_t1116*_t723 - _t1116*_t797 + 1.9878082724635819e-5*_t1117*_t723 + _t1117*_t809 + _t1118*_t238 + _t1118*_t240 + _t1118*_t266 + _t1118*_t272 + _t1118*_t309 + _t1119*_t251 + _t1119*_t253 + _t1119*_t286 + _t1119*_t291 + _t1119*_t328 + 5.3017294678282462e-6*_t1120*_t723 + _t1120*_t821 + _t1121*_t238 + _t1121*_t240 + _t1121*_t266 + _t1121*_t272 + _t1121*_t309 + _t1122*_t251 + _t1122*_t253 + _t1122*_t286 + _t1122*_t291 + _t1122*_t328 - 5.6555336935267138e-5*_t1123*_t723 - _t1123*_t838 + _t1124*_t251 + _t1124*_t253 + _t1124*_t286 + _t1124*_t291 + _t1124*_t328 + _t1125*_t251 + _t1125*_t253 + _t1125*_t286 + _t1125*_t291 + _t1125*_t328 + 1.1836888589526924e-5*_t1126*_t723 + _t1126*_t848 + _t1127*_t551 + _t1127*_t559 + _t1127*_t568 + _t1127*_t574 + _t1127*_t582 + _t1128*_t553 + _t1128*_t561 + _t1128*_t569 + _t1128*_t576 + _t1128*_t583 + _t1129*_t553 + _t1129*_t561 + _t1129*_t569 + _t1129*_t576 + _t1129*_t583 + _t1130*_t23 + _t1130*_t29 + _t1130*_t34 + _t1130*_t41 + _t1130*_t46 + _t1130*_t52 + _t1130*_t57 + _t1131*_t256 + _t1131*_t258 + _t1131*_t294 + _t1131*_t297 + _t1131*_t336 + _t1132*_t554 + _t1132*_t562 + _t1132*_t570 + _t1132*_t577 + _t1132*_t584 + _t1133*_t555 + _t1133*_t563 + _t1133*_t571 + _t1133*_t578 + _t1133*_t585 + _t1134*_t556 + _t1134*_t565 + _t1134*_t572 + _t1134*_t579 + _t1134*_t586 + _t1135*_t260 + _t1135*_t263 + _t1135*_t300 + _t1135*_t304 + _t1135*_t339 + _t1136*_t558 + _t1136*_t566 + _t1136*_t573 + _t1136*_t580 + _t1136*_t587 + _t1137*_t560 + _t1137*_t567 + _t1137*_t575 + _t1137*_t581 + _t1137*_t588 + _t1138*_t28 + _t1138*_t37 + _t1138*_t43 + _t1138*_t49 + _t1138*_t53 + _t1138*_t60 + _t1138*_t62 + _t1139*_t268 + _t1139*_t274 + _t1139*_t312 + _t1139*_t315 + _t1139*_t344 + _t1140*_t276 + _t1140*_t279 + _t1140*_t318 + _t1140*_t322 + _t1140*_t347 + _t1142*_t32 + _t1142*_t42 + _t1142*_t48 + _t1142*_t54 + _t1142*_t58 + _t1142*_t63 + _t1142*_t66 + _t1143*_t282 + _t1143*_t288 + _t1143*_t325 + _t1143*_t331 + _t1143*_t350 + _t1145*_t39 + _t1145*_t50 + _t1145*_t56 + _t1145*_t61 + _t1145*_t65 + _t1145*_t68 + _t1145*_t69 + _t1146*_t45 + _t1146*_t55 + _t1146*_t59 + _t1146*_t64 + _t1146*_t67 + _t1146*_t70 + _t1146*_t71 + 0.0027767957937852132*_t221*_t594 + _t352*_t720 - _t352*_t737 + _t352*_t768 + _t354*_t736 - _t354*_t759 + _t354*_t778 - _t354*_t781 - _t354*_t784 - 0.0056384860263977432*_t372*_t594 + _t379*_t795 - _t379*_t800 + _t379*_t813 - _t379*_t819 - _t379*_t823 + _t386*_t799 + _t386*_t806 + _t386*_t816 + _t386*_t824 + _t386*_t825 + _t391*_t830 + _t391*_t837 + _t391*_t850 + _t391*_t853 + _t391*_t854 + _t395*_t836 - _t395*_t844 + _t395*_t852 - _t395*_t855 - _t395*_t856 + _t399*_t857 + _t399*_t858 + _t399*_t859 + _t399*_t860 + _t399*_t861 + _t456*_t593 - _t458*_t593 + _t590*_t738 + _t590*_t760 - _t590*_t761 - _t590*_t769 + _t592*_t738 + _t592*_t760 - _t592*_t761 - _t592*_t769 + _t614*_t736 - _t614*_t759 + _t614*_t778 - _t614*_t781 - _t614*_t784 + _t629*_t862 - _t629*_t863 + _t632*_t865 + _t632*_t866 + _t635*_t870 + _t635*_t872 + _t636*_t886 - _t636*_t887 + _t637*_t907 + _t637*_t909 + 1.285553608233895e-5*_t708*_t73 + _t711*_t72 - 2.6104101974063626e-5*_t712*_t73 - 7.8312305922190878e-5*_t714*_t73 - _t72*_t725 - _t72*_t726 + 0.12e2*_t72*_t763 + 0.0025274225154046446*_t72*_t786 + _t72*_t879 + _t72*_t915 + _t72*_t946 + _t72*_t984 + 7.71332164940337e-5*_t73*_t786 + _t785*_t81 + 5.2036064838538569e-5*_t786*_t81 + 0.00010624147287407639*_t786*_t82 + 3.4245255024046606e-5*_t786*_t83 + 1.2438096173072431e-5*_t786*_t84 + 4.8250033679937571e-5*_t786*_t85 - _t791*_t81 - _t792*_t81 + _t796*_t82 + _t80*_t885 + _t80*_t919 + _t80*_t953 + _t80*_t990 + _t803*_t82 + _t804*_t82 + _t805*_t83 + _t81*_t891 + _t81*_t923 + _t81*_t957 + _t81*_t996 + _t814*_t83 + _t815*_t83 + _t82*_t895 + _t82*_t929 + _t82*_t962 + _t820*_t84 - _t828*_t84 - _t829*_t84 + _t83*_t899 + _t83*_t932 + _t83*_t966 + _t831*_t85 + _t84*_t902 + _t84*_t937 + _t84*_t970 + _t842*_t85 + _t843*_t85 + _t85*_t906 + _t85*_t941 + _t85*_t974;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = -0.0024629257972180494*_hc1[0]*_t1173 + 3.5103090491731175e-5*_hc1[0]*_t1194 - 1.1402434246379859e-5*_hc1[0]*_t1205 - 4.5609736985519434e-5*_hc1[0]*_t1206 - 3.4207302739139576e-5*_hc1[0]*_t1221 + 0.0012341314639045392*_hc1[0]*_t1226 - 0.0025059937895101081*_hc1[0]*_t1242 + _hc1[0]*(0.00052573217331288422*_hc2[2]*_t489*_t490 + 0.00052573217331288422*_hc2[3]*_t1*_t705 + 7.3018357404567253e-6*_hc2[4]*_t1191*_t1192*_t2 - _t1162*_t877 - 0.0052573217331288422*_t1183 - 0.015771965199386527*_t1186 - 0.00029207342961826901*_t1225 - 0.00021905507221370176*_t1235 - 3.6509178702283626e-5*_t1236 - 0.00043811014442740352*_t1241 - _t876 - _t878) + _hc1[0]*(0.00032970141020152259*_hc2[0]*_hc2[2]*_t489*_t490 + 0.00032970141020152259*_hc2[0]*_hc2[3]*_t1*_t705 + 4.5791862527989249e-6*_hc2[0]*_hc2[4]*_t1191*_t1192*_t2 + 0.00098910423060456778*_hc2[1]*_hc2[2]*_t1*_t705 + 1.83167450111957e-5*_hc2[1]*_hc2[3]*_t1191*_t1192*_t2 - _t1162*_t912 + 1.3737558758396775e-5*_t1191*_t1192*_t1220*_t2 - 0.0046158197428213163*_t1195 - 0.0069237296142319745*_t1207 - 6.4108607539184949e-5*_t1219 - 1.0684767923197491e-5*_t1237 - 0.00038465164523510969*_t1247 - 0.0001282172150783699*_t1248 - 9.6162911308777423e-5*_t1256 + 0.00032970141020152259*_t489*_t490*_t501 - _t913 - _t914) + _hc1[0]*(0.0054499122873664983*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t705 + 0.00010092430161789812*_hc2[0]*_hc2[1]*_hc2[3]*_t1191*_t1192*_t2 + 7.5693226213423588e-5*_hc2[0]*_t1191*_t1192*_t1220*_t2 + 0.0018166374291221661*_hc2[0]*_t489*_t490*_t501 + 0.00015138645242684718*_hc2[2]*_t1191*_t1192*_t2*_t501 + 0.00090831871456108306*_hc2[2]*_t12*_t489*_t490 + 0.00090831871456108306*_hc2[3]*_t1*_t12*_t705 + 1.2615537702237265e-5*_hc2[4]*_t1191*_t1192*_t12*_t2 + 0.0018166374291221661*_t1*_t705*_t715 - _t1162*_t943 - 6.4879908182934504e-5*_t1162 - 9.0110983587409033e-7*_t1194 - 0.016349736862099495*_t1208 - 0.016349736862099495*_t1222 - 0.00045415935728054153*_t1234 - 1.8923306553355897e-5*_t1238 - 0.00030277290485369435*_t1249 - 0.00022707967864027076*_t1258 - 0.0013624780718416246*_t1263 - _t942 - _t944 - _t945) + _hc1[0]*(_t1162*_t975 - _t1162*_t978 + _t1162*_t980 + 0.0023138422469390991*_t1173 - 0.027766106963269189*_t1195 + 1.0712232624718051e-5*_t1205 + 4.2848930498872205e-5*_t1206 - 0.041649160444903783*_t1207 + 0.076356794148990269*_t1209 - 0.00038564037448984984*_t1219 + 3.2136697874154153e-5*_t1221 + 0.10180905886532036*_t1223 - 6.4273395748308307e-5*_t1237 + 7.0700735323139138e-5*_t1239 - 0.0023138422469390991*_t1247 - 0.00077128074897969969*_t1248 + 0.0014140147064627828*_t1250 + 0.0042420441193883483*_t1255 - 0.00057846056173477476*_t1256 + 0.0010605110298470871*_t1259 + 0.0084840882387766965*_t1264 + _t976 + _t977 - _t979 + _t981 - _t982 + _t983) + _hc1[0]*(-_t1024 + _t1025 + _t1026*_t1162 + _t1027 - _t1028*_t1162 - _t1029 + _t1030*_t1162 + _t1031 - _t1032 + _t1033 - 7.8885037067742628e-6*_t1162 + 0.00042597920016581019*_t1183 + 0.0012779376004974306*_t1186 - 1.0956255148297587e-7*_t1194 - 0.0093715424036478242*_t1208 + 0.012183005124742171*_t1210 - 0.0093715424036478242*_t1222 + 0.020305008541236952*_t1224 + 2.3665511120322788e-5*_t1225 - 0.00026032062232355067*_t1234 + 1.7749133340242091e-5*_t1235 + 2.9581888900403485e-6*_t1236 - 1.0846692596814611e-5*_t1238 + 9.4004669172393298e-6*_t1240 + 3.5498266680484182e-5*_t1241 - 0.00017354708154903378*_t1249 + 0.00022561120601374392*_t1251 + 0.0011280560300687196*_t1257 - 0.00013016031116177534*_t1258 + 0.00016920840451030794*_t1260 - 0.00078096186697065201*_t1263 + 0.0016920840451030794*_t1265) + 0.72789768443653764*_hc2[0]*_t1152 + 0.022214366350281706*_hc2[0]*_t1158 + 0.066643099050845117*_hc2[0]*_t1159 + _t1004*_t1292 + _t1010*_t1293 + _t1018*_t1294 + _t1023*_t1299 + _t1034*_t1288 + _t1040*_t1289 + _t1049*_t1291 + _t1054*_t1292 + _t1062*_t1293 + _t1067*_t1294 + _t1072*_t1299 - _t1107*_t1213 - _t1107*_t1229 - _t1107*_t1266 + _t1107*_t1267 + _t1107*_t1271 - _t1107*_t1275 + _t1107*_t1277 - _t1110*_t1213 - _t1110*_t1229 - _t1110*_t1266 + _t1110*_t1267 + _t1110*_t1271 - _t1110*_t1275 + _t1110*_t1277 + _t1148*_t18 + _t1148*_t21 + _t1148*_t24 + _t1148*_t26 + _t1148*_t33 + _t1148*_t353 + _t1148*_t355 - _t1148*_t357 - _t1148*_t358 + _t1148*_t359 + _t1148*_t36 + _t1148*_t360 - _t1148*_t361 + _t1148*_t5 + 0.19451907596748125*_t1148 - _t115*_t1156 - _t115*_t1157 + _t1150*_t696 + 0.58355722790244376*_t1150 + 1.1671144558048875*_t1152 + _t1153*_t158 + 0.050847378234652328*_t1153 + _t1154*_t116 + 0.038135533675989246*_t1154 + _t1155*_t173 - 0.29489505036137591*_t1155 + _t1156*_t116 - _t1156*_t123 + _t1156*_t124 + _t1156*_t125 - _t1156*_t126 + 0.038135533675989246*_t1156 + _t1157*_t116 - _t1157*_t123 + _t1157*_t124 + _t1157*_t125 - _t1157*_t126 + 0.038135533675989246*_t1157 + 0.076271067351978491*_t1158 + 0.22881320205593547*_t1159 - 0.14215528919928176*_t1160 + _t1162*_t721 + _t1162*_t782 - _t1162*_t787 + _t1162*_t789 + _t1162*_t801 + _t1162*_t811 + _t1162*_t826 + _t1162*_t840 - 0.0027864694780699777*_t1162 - _t1163*_t444 + _t1163*_t450 + _t1163*_t451 - _t1163*_t452 - 0.21323293379892264*_t1163 + 6.2735740595649168*_t1164 - _t1165*_t444 + _t1165*_t450 + _t1165*_t451 - _t1165*_t452 - 0.21323293379892264*_t1165 - 0.053308233449730661*_t1166 - 0.14744752518068795*_t1167 + 0.7841967574456146*_t1168 + 0.079456597166443845*_t1169 - 1.1403801003651855*_t1170 - 0.63969880139676794*_t1171 - _t1172*_t739 - _t1172*_t793 + _t1172*_t807 + _t1172*_t817 - _t1172*_t832 + _t1172*_t845 - 0.015929558723085945*_t1172 - 0.00015662461184438176*_t1173*_t19 - 0.00016257254447773989*_t1173*_t22 + 5.9634248173907459e-5*_t1173*_t27 + 1.5905188403484738e-5*_t1173*_t31 - 0.00016966601080580141*_t1173*_t38 + 3.5510665768580773e-5*_t1173*_t44 - 0.047788676169257835*_t1173 - 0.10661646689946132*_t1174 - 0.29489505036137591*_t1175 + 1.5683935148912292*_t1176 + 0.15891319433288769*_t1177 - 2.280760200730371*_t1178 - 0.58979010072275182*_t1179 + 4.1823827063766111*_t1180 + 0.5297106477762923*_t1181 - 9.123040802921484*_t1182 - 0.0010059384123643224*_t1183 - 45.61520401460742*_t1184 + _t1185*_t478 + _t1185*_t480 - 0.0030178152370929672*_t1186 - 2.6540554532523832*_t1187 + 18.820722178694751*_t1188 + 2.3836979149933153*_t1189 - 41.053683613146678*_t1190 + 3.5709822450941528e-7*_t1194*_t19 - 7.2511394372398958e-7*_t1194*_t20 + 7.2272312275748012e-7*_t1194*_t22 + 1.4755760121399498e-6*_t1194*_t27 + 4.7562854200064731e-7*_t1194*_t31 + 1.727513357371171e-7*_t1194*_t38 + 6.701393566657996e-7*_t1194*_t44 - 3.8700964973194135e-5*_t1194 - 0.028542238120856301*_t1195 - 0.0005029692061821612*_t1196 - 0.0047570396868093835*_t1197 + 0.0052288799031961784*_t1198 + 0.0091250763422544442*_t1199 - 0.0058631121870465496*_t1200 + _t1201*_t481 + _t1202*_t478 + _t1202*_t480 - _t1203*_t478 - _t1203*_t480 + _t1204*_t18 + _t1204*_t21 + _t1204*_t24 + _t1204*_t26 + _t1204*_t33 + _t1204*_t36 - 7.5265066887842545e-7*_t1205*_t22 + 2.7608448228660861e-7*_t1205*_t27 + 7.3635131497614531e-8*_t1205*_t31 - 7.8549079076759913e-7*_t1205*_t38 + 1.6440123041009617e-7*_t1205*_t44 - 0.00022124387115397146*_t1205 - 2.9004557748959583e-6*_t1206*_t19 - 3.0106026755137018e-6*_t1206*_t22 + 1.1043379291464344e-6*_t1206*_t27 + 2.9454052599045813e-7*_t1206*_t31 - 3.1419631630703965e-6*_t1206*_t38 + 6.5760492164038469e-7*_t1206*_t44 - 0.00088497548461588584*_t1206 - 0.042813357181284451*_t1207 + 0.062746558838354141*_t1208 + 0.13687614513381666*_t1209 - 0.10553601936683789*_t1210 - _t1211*_t481 - _t1212*_t478 - _t1212*_t480 + _t1214*_t18 + _t1214*_t21 + _t1214*_t24 + _t1214*_t26 + _t1214*_t33 + _t1214*_t36 + _t1215*_t25 + _t1215*_t30 + _t1215*_t35 + _t1215*_t40 + _t1215*_t47 + _t1215*_t51 + _t1216*_t25 + _t1216*_t30 + _t1216*_t35 + _t1216*_t40 + _t1216*_t47 + _t1216*_t51 + _t1217*_t25 + _t1217*_t30 + _t1217*_t35 + _t1217*_t40 + _t1217*_t47 + _t1217*_t51 - 0.00039641997390078196*_t1219 - 2.1753418311719688e-6*_t1221*_t19 - 2.2579520066352763e-6*_t1221*_t22 + 8.2825344685982582e-7*_t1221*_t27 + 2.2090539449284359e-7*_t1221*_t31 - 2.3564723723027974e-6*_t1221*_t38 + 4.9320369123028852e-7*_t1221*_t44 - 0.00066373161346191438*_t1221 + 0.062746558838354141*_t1222 + 0.18250152684508888*_t1223 - 0.17589336561139649*_t1224 - 5.5885467353573467e-5*_t1225 + 0.040438760246474313*_t1226 + _t1227*_t478 + _t1227*_t480 + _t1228*_t695 + _t1228*_t697 + _t1228*_t698 + _t1230*_t25 + _t1230*_t30 + _t1230*_t35 + _t1230*_t40 + _t1230*_t47 + _t1230*_t51 + _t1231*_t25 + _t1231*_t30 + _t1231*_t35 + _t1231*_t40 + _t1231*_t47 + _t1231*_t51 + _t1232*_t25 + _t1232*_t30 + _t1232*_t35 + _t1232*_t40 + _t1232*_t47 + _t1232*_t51 + _t1233*_t25 + _t1233*_t30 + _t1233*_t35 + _t1233*_t40 + _t1233*_t47 + _t1233*_t51 + 0.0017429599677320595*_t1234 - 4.19141005151801e-5*_t1235 - 6.9856834191966833e-6*_t1236 - 6.6069995650130327e-5*_t1237 + 7.2623331988835812e-5*_t1238 + 0.00012673717142020061*_t1239 - 8.1432113708979856e-5*_t1240 - 8.38282010303602e-5*_t1241 - 0.013135604251829597*_t1242 + _t1243*_t481 + _t1244*_t478 + _t1244*_t480 - _t1245*_t478 - _t1245*_t480 - _t1246*_t695 - _t1246*_t697 - _t1246*_t698 - 0.0023785198434046917*_t1247 - 0.00079283994780156392*_t1248 + 0.001161973311821373*_t1249 + 0.0025347434284040123*_t1250 - 0.0019543707290155165*_t1251 - _t1252*_t478 - _t1252*_t480 - _t1253*_t481 - _t1254*_t478 - _t1254*_t480 + 0.0076042302852120367*_t1255 - 0.00059462996085117293*_t1256 - 0.0097718536450775826*_t1257 + 0.00087147998386602974*_t1258 + 0.0019010575713030092*_t1259 - 0.0014657780467616374*_t1260 - _t1261*_t481 - _t1262*_t478 - _t1262*_t480 + 0.0052288799031961784*_t1263 + 0.015208460570424074*_t1264 - 0.014657780467616374*_t1265 + _t1268*_t238 + _t1268*_t240 + _t1268*_t266 + _t1268*_t272 + _t1268*_t309 + _t1269*_t238 + _t1269*_t240 + _t1269*_t266 + _t1269*_t272 + _t1269*_t309 + _t1270*_t251 + _t1270*_t253 + _t1270*_t286 + _t1270*_t291 + _t1270*_t328 + _t1272*_t251 + _t1272*_t253 + _t1272*_t286 + _t1272*_t291 + _t1272*_t328 + _t1273*_t623 + _t1274*_t251 + _t1274*_t253 + _t1274*_t286 + _t1274*_t291 + _t1274*_t328 + _t1276*_t253 + _t1276*_t286 + _t1276*_t291 + _t1276*_t328 - _t1278*_t496 - _t1278*_t503 + _t1279*_t496 + _t1279*_t503 + _t1280*_t551 + _t1280*_t559 + _t1280*_t568 + _t1280*_t574 + _t1280*_t582 + _t1282*_t553 + _t1282*_t561 + _t1282*_t569 + _t1282*_t576 + _t1282*_t583 + _t1283*_t551 + _t1283*_t559 + _t1283*_t568 + _t1283*_t574 + _t1283*_t582 + _t1284*_t553 + _t1284*_t561 + _t1284*_t569 + _t1284*_t576 + _t1284*_t583 + _t1285*_t553 + _t1285*_t561 + _t1285*_t569 + _t1285*_t576 + _t1285*_t583 + _t1286*_t496 + _t1286*_t503 + _t1287*_t256 + _t1287*_t258 + _t1287*_t294 + _t1287*_t297 + _t1287*_t336 + _t1288*_t879 + _t1288*_t915 + _t1288*_t946 + _t1288*_t984 + _t1289*_t885 + _t1289*_t919 + _t1289*_t953 + _t1289*_t990 - _t1290*_t496 - _t1290*_t503 + _t1291*_t891 + _t1291*_t923 + _t1291*_t957 + _t1291*_t996 + _t1292*_t895 + _t1292*_t929 + _t1292*_t962 + _t1293*_t899 + _t1293*_t932 + _t1293*_t966 + _t1294*_t902 + _t1294*_t937 + _t1294*_t970 + _t1295*_t260 + _t1295*_t263 + _t1295*_t300 + _t1295*_t304 + _t1295*_t339 + _t1296*_t554 + _t1296*_t562 + _t1296*_t570 + _t1296*_t577 + _t1296*_t584 + _t1297*_t496 + _t1297*_t503 + _t1298*_t23 + _t1298*_t29 + _t1298*_t34 + _t1298*_t41 + _t1298*_t46 + _t1298*_t52 + _t1298*_t57 + _t1299*_t906 + _t1299*_t941 + _t1299*_t974 + _t1300*_t555 + _t1300*_t563 + _t1300*_t571 + _t1300*_t578 + _t1300*_t585 + _t1301*_t268 + _t1301*_t274 + _t1301*_t312 + _t1301*_t315 + _t1301*_t344 + _t1302*_t556 + _t1302*_t565 + _t1302*_t572 + _t1302*_t579 + _t1302*_t586 + _t1303*_t558 + _t1303*_t566 + _t1303*_t573 + _t1303*_t580 + _t1303*_t587 + _t1304*_t276 + _t1304*_t279 + _t1304*_t318 + _t1304*_t322 + _t1304*_t347 + _t1305*_t560 + _t1305*_t567 + _t1305*_t575 + _t1305*_t581 + _t1305*_t588 + _t1306*_t28 + _t1306*_t37 + _t1306*_t43 + _t1306*_t49 + _t1306*_t53 + _t1306*_t60 + _t1306*_t62 + _t1307*_t282 + _t1307*_t288 + _t1307*_t325 + _t1307*_t331 + _t1307*_t350 + _t1308*_t32 + _t1308*_t42 + _t1308*_t48 + _t1308*_t54 + _t1308*_t58 + _t1308*_t63 + _t1308*_t66 + _t1310*_t39 + _t1310*_t50 + _t1310*_t56 + _t1310*_t61 + _t1310*_t65 + _t1310*_t68 + _t1310*_t69 + _t1311*_t45 + _t1311*_t55 + _t1311*_t59 + _t1311*_t64 + _t1311*_t67 + _t1311*_t70 + _t1311*_t71 + _t19*(2.4448712934424435e-6*_hc2[2]*_t489*_t490 + 2.4448712934424435e-6*_hc2[3]*_t1*_t705 + 3.3956545742256159e-8*_hc2[4]*_t1191*_t1192*_t2 - _t1162*_t883 - 2.4448712934424435e-5*_t1183 - 7.3346138803273304e-5*_t1186 - 1.3582618296902464e-6*_t1225 - 1.0186963722676848e-6*_t1235 - 1.697827287112808e-7*_t1236 - 2.0373927445353696e-6*_t1241 - _t882 - _t884) + _t19*(0.00023247937768390505*_hc2[0]*_hc2[2]*_t489*_t490 + 0.00023247937768390505*_hc2[0]*_hc2[3]*_t1*_t705 + 3.2288802456097923e-6*_hc2[0]*_hc2[4]*_t1191*_t1192*_t2 + 0.00069743813305171514*_hc2[1]*_hc2[2]*_t1*_t705 + 1.2915520982439169e-5*_hc2[1]*_hc2[3]*_t1191*_t1192*_t2 - _t1162*_t916 + 9.686640736829377e-6*_t1191*_t1192*_t1220*_t2 - 0.0032547112875746707*_t1195 - 0.004882066931362006*_t1207 - 4.5204323438537092e-5*_t1219 - 7.5340539064228487e-6*_t1237 - 0.00027122594063122255*_t1247 - 9.0408646877074185e-5*_t1248 - 6.7806485157805639e-5*_t1256 + 0.00023247937768390505*_t489*_t490*_t501 - _t917 - _t918) + _t19*(_t1162*_t950 + 0.00019773144730854473*_t1162 - 0.0055364805246392525*_t1183 - 0.016609441573917757*_t1186 + 2.7462701015075657e-6*_t1194 - 0.0027682402623196262*_t1196 + 0.049828324721753271*_t1208 + 0.049828324721753271*_t1222 - 0.00030758225136884736*_t1225 + 0.0013841201311598131*_t1234 - 0.00023068668852663552*_t1235 - 3.8447781421105921e-5*_t1236 + 5.7671672131658879e-5*_t1238 - 0.00046137337705327104*_t1241 + 0.00092274675410654207*_t1249 + 0.00069206006557990655*_t1258 + 0.0041523603934794393*_t1263 + _t947 - _t948 - _t949 + _t951 + _t952) + _t19*(0.0062603014881471284*_hc2[0]*_hc2[2]*_t1191*_t1192*_t2*_t501 + 0.075123617857765539*_hc2[0]*_t1*_t705*_t715 + 0.11268542678664831*_hc2[1]*_hc2[2]*_t1*_t12*_t705 + 0.0020867671627157095*_hc2[1]*_hc2[3]*_t1191*_t1192*_t12*_t2 + 0.012520602976294257*_hc2[2]*_t13*_t489*_t490 + 0.012520602976294257*_hc2[3]*_t1*_t13*_t705 + 0.00017389726355964246*_hc2[4]*_t1191*_t1192*_t13*_t2 - _t1162*_t987 - 0.0020867671627157095*_t1172 - 0.0062603014881471284*_t1173 + 0.0015650753720367821*_t1191*_t1192*_t12*_t1220*_t2 + 0.0010433835813578548*_t1191*_t1192*_t1218*_t2 + 0.03756180892888277*_t12*_t489*_t490*_t501 - 2.898287725994041e-5*_t1205 - 0.00011593150903976164*_t1206 - 0.20658994910885524*_t1209 - 8.694863177982123e-5*_t1221 - 0.27545326547847365*_t1223 - 0.0001912869899156067*_t1239 - 0.003825739798312134*_t1250 - 0.011477219394936402*_t1255 - 0.0028693048487341005*_t1259 - 0.022954438789872804*_t1264 - _t985 - _t986 - _t988 - _t989) + _t19*(0.015140881704955332*_hc2[0]*_t1191*_t1192*_t1218*_t2 + 0.54507174137839193*_hc2[1]*_hc2[2]*_t1*_t13*_t705 + 0.010093921136636888*_hc2[1]*_hc2[3]*_t1191*_t1192*_t13*_t2 + 0.045422645114865995*_hc2[2]*_t1191*_t1192*_t12*_t2*_t501 + 0.045422645114865995*_hc2[2]*_t14*_t489*_t490 + 0.00045881459711985854*_hc2[2]*_t489*_t490 + 0.045422645114865995*_hc2[3]*_t1*_t14*_t705 + 0.00045881459711985854*_hc2[3]*_t1*_t705 + 0.00063087007103980549*_hc2[4]*_t1191*_t1192*_t14*_t2 + 6.3724249599980353e-6*_hc2[4]*_t1191*_t1192*_t2 + 0.54507174137839193*_t1*_t12*_t705*_t715 - _t1035 - _t1036 - _t1037*_t1162 - _t1038 - _t1039 - 0.02477598824447236*_t1183 - 0.07432796473341708*_t1186 + 0.0075704408524776658*_t1191*_t1192*_t1220*_t13*_t2 - 0.01238799412223618*_t1196 - 0.70859326379190951*_t1210 - 1.1809887729865158*_t1224 - 0.0013764437913595756*_t1225 - 0.0010323328435196817*_t1235 - 0.00017205547391994695*_t1236 - 0.00054675406156783142*_t1240 - 0.0020646656870393634*_t1241 - 0.013122097477627954*_t1251 - 0.065610487388139769*_t1257 - 0.0098415731082209653*_t1260 - 0.098415731082209653*_t1265 + 0.18169058045946398*_t13*_t489*_t490*_t501) + 0.0016849483436030964*_t192*_t708 - 0.00054731684382623321*_t192*_t712 - 0.0016419505314786996*_t192*_t714 + 0.010109690061618578*_t192*_t786 + 5.14221443293558e-5*_t193*_t708 - 0.0001044164078962545*_t193*_t712 - 0.00031324922368876351*_t193*_t714 + 0.0003085328659761348*_t193*_t786 + 0.0012488655561249257*_t199*_t546 + 0.0025497953489778333*_t199*_t549 + 0.00082188612057711855*_t199*_t552 + 0.00029851430815373835*_t199*_t557 + 0.0011580008083185017*_t199*_t564 - 0.0013005803558219191*_t203*_t546 + 0.00047707398539125966*_t203*_t549 + 0.00012724150722787791*_t203*_t552 - 0.0013573280864464113*_t203*_t557 + 0.00028408532614864619*_t203*_t564 + 3.4690709892359046e-5*_t218*_t708 - 3.6127232106164421e-5*_t218*_t712 - 0.00010838169631849326*_t218*_t714 + 0.00020814425935415428*_t218*_t786 + 7.0827648582717592e-5*_t219*_t708 + 1.3252055149757213e-5*_t219*_t712 + 3.9756165449271639e-5*_t219*_t714 + 0.00042496589149630555*_t219*_t786 + _t22*(-8.6943950998633706e-5*_t1162 + 0.00086943950998633706*_t1183 + 0.0026083185299590112*_t1186 - 1.2075548749810237e-6*_t1194 + 0.00043471975499316853*_t1196 + 4.8302194999240948e-5*_t1225 + 3.6226646249430711e-5*_t1235 + 6.0377743749051185e-6*_t1236 + 7.2453292498861422e-5*_t1241 - _t888 + _t889 + _t890) + _t22*(4.0176274928542392e-5*_hc2[0]*_hc2[2]*_t489*_t490 + 4.0176274928542392e-5*_hc2[0]*_hc2[3]*_t1*_t705 + 5.5800381845197765e-7*_hc2[0]*_hc2[4]*_t1191*_t1192*_t2 + 0.00012052882478562717*_hc2[1]*_hc2[2]*_t1*_t705 + 2.2320152738079106e-6*_hc2[1]*_hc2[3]*_t1191*_t1192*_t2 - _t1162*_t920 + 1.674011455355933e-6*_t1191*_t1192*_t1220*_t2 - 0.00056246784899959347*_t1195 - 0.00084370177349939019*_t1207 - 7.8120534583276871e-6*_t1219 - 1.3020089097212812e-6*_t1237 - 4.6872320749966122e-5*_t1247 - 1.5624106916655374e-5*_t1248 - 1.1718080187491531e-5*_t1256 + 4.0176274928542392e-5*_t489*_t490*_t501 - _t921 - _t922) + _t22*(0.00011996289651276473*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t705 + 2.2215351206067542e-6*_hc2[0]*_hc2[1]*_hc2[3]*_t1191*_t1192*_t2 + 1.6661513404550657e-6*_hc2[0]*_t1191*_t1192*_t1220*_t2 + 3.9987632170921576e-5*_hc2[0]*_t489*_t490*_t501 + 3.3323026809101313e-6*_hc2[2]*_t1191*_t1192*_t2*_t501 + 1.9993816085460788e-5*_hc2[2]*_t12*_t489*_t490 + 1.9993816085460788e-5*_hc2[3]*_t1*_t12*_t705 + 2.7769189007584428e-7*_hc2[4]*_t1191*_t1192*_t12*_t2 + 3.9987632170921576e-5*_t1*_t705*_t715 - 1.4281297203900563e-6*_t1162 - 1.9835135005417448e-8*_t1194 - 2.9990724128191182e-5*_t1198 - 0.00035988868953829419*_t1208 - 0.00035988868953829417*_t1222 - 9.9969080427303939e-6*_t1234 - 4.1653783511376642e-7*_t1238 - 6.6646053618202628e-6*_t1249 - 4.998454021365197e-6*_t1258 - 2.9990724128191182e-5*_t1263 - _t954 - _t955 - _t956) + _t22*(0.007543360517365252*_hc2[0]*_hc2[2]*_t1191*_t1192*_t2*_t501 + 0.090520326208383024*_hc2[0]*_t1*_t705*_t715 + 0.13578048931257454*_hc2[1]*_hc2[2]*_t1*_t12*_t705 + 0.0025144535057884174*_hc2[1]*_hc2[3]*_t1191*_t1192*_t12*_t2 + 0.015086721034730504*_hc2[2]*_t13*_t489*_t490 + 0.015086721034730504*_hc2[3]*_t1*_t13*_t705 + 0.00020953779214903478*_hc2[4]*_t1191*_t1192*_t13*_t2 - _t1162*_t993 - 0.0025144535057884174*_t1172 - 0.0075433605173652522*_t1173 + 0.001885840129341313*_t1191*_t1192*_t12*_t1220*_t2 + 0.0012572267528942087*_t1191*_t1192*_t1218*_t2 + 0.045260163104191511*_t12*_t489*_t490*_t501 - 3.4922965358172463e-5*_t1205 - 0.00013969186143268985*_t1206 - 0.24893089707305331*_t1209 - 0.00010476889607451739*_t1221 - 0.33190786276407108*_t1223 - 0.00023049157136393825*_t1239 - 0.004609831427278765*_t1250 - 0.013829494281836295*_t1255 - 0.0034573735704590738*_t1259 - 0.02765898856367259*_t1264 - _t991 - _t992 - _t994 - _t995) + _t22*(-_t1041 + _t1042 + _t1043 - _t1044 + _t1045*_t1162 + _t1046 - _t1047 + _t1048 - 0.00048882784506843055*_t1162 + 0.02639670363369525*_t1183 + 0.079190110901085749*_t1186 - 6.7892756259504243e-6*_t1194 + 0.013198351816847625*_t1196 - 0.048393956661774624*_t1198 - 0.58072747994129549*_t1208 + 0.75494572392368414*_t1210 - 0.58072747994129549*_t1222 + 1.2582428732061402*_t1224 + 0.0014664835352052916*_t1225 - 0.016131318887258208*_t1234 + 0.0010998626514039687*_t1235 + 0.00018331044190066146*_t1236 - 0.000672138286969092*_t1238 + 0.0005825198487065464*_t1240 + 0.0021997253028079375*_t1241 - 0.010754212591505472*_t1249 + 0.013980476368957114*_t1251 + 0.069902381844785568*_t1257 - 0.008065659443629104*_t1258 + 0.010485357276717835*_t1260 - 0.048393956661774624*_t1263 + 0.10485357276717835*_t1265) + 0.12131628073942294*_t221*_t692 + 0.0008325770374166171*_t221*_t864 + 0.0016998635659852222*_t221*_t874 + 0.0005479240803847457*_t221*_t911 + 0.0001990095387691589*_t221*_t938 + 0.00077200053887900113*_t221*_t958 + 2.2830170016031071e-5*_t227*_t708 + 3.5344863118854975e-6*_t227*_t712 + 1.0603458935656492e-5*_t227*_t714 + 0.00013698102009618643*_t227*_t786 + 8.2920641153816211e-6*_t230*_t708 - 3.7703557956844758e-5*_t230*_t712 - 0.00011311067387053428*_t230*_t714 + 4.9752384692289726e-5*_t230*_t786 + 3.2166689119958381e-5*_t245*_t708 + 7.8912590596846163e-6*_t245*_t712 + 2.3673777179053849e-5*_t245*_t714 + 0.00019300013471975028*_t245*_t786 + _t27*(0.00014701363538377737*_hc2[2]*_t489*_t490 + 0.00014701363538377737*_hc2[3]*_t1*_t705 + 2.041856046996908e-6*_hc2[4]*_t1191*_t1192*_t2 - 0.0014701363538377737*_t1183 - 0.0044104090615133212*_t1186 - 0.00073506817691888687*_t1196 - 8.167424187987632e-5*_t1225 - 6.1255681409907239e-5*_t1235 - 1.020928023498454e-5*_t1236 - 0.00012251136281981448*_t1241 - _t893 - _t894) + _t27*(-0.00015455243329654009*_t1172 - 0.00046365729988962028*_t1173 + 0.0021637340661515613*_t1195 + 0.00036062234435859355*_t1197 - 2.1465615735630569e-6*_t1205 - 8.5862462942522274e-6*_t1206 + 0.0032456010992273419*_t1207 + 3.0051862029882796e-5*_t1219 - 6.4396847206891706e-6*_t1221 + 5.0086436716471327e-6*_t1237 + 0.00018031117217929678*_t1247 + 6.0103724059765592e-5*_t1248 + 4.5077793044824194e-5*_t1256 - _t925 - _t926 + _t927 + _t928) + _t27*(0.0033630063221266621*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t705 + 6.2277894854197446e-5*_hc2[0]*_hc2[1]*_hc2[3]*_t1191*_t1192*_t2 + 4.6708421140648085e-5*_hc2[0]*_t1191*_t1192*_t1220*_t2 + 0.001121002107375554*_hc2[0]*_t489*_t490*_t501 + 9.3416842281296169e-5*_hc2[2]*_t1191*_t1192*_t2*_t501 + 0.00056050105368777702*_hc2[2]*_t12*_t489*_t490 + 0.00056050105368777702*_hc2[3]*_t1*_t12*_t705 + 7.7847368567746808e-6*_hc2[4]*_t1191*_t1192*_t12*_t2 + 0.001121002107375554*_t1*_t705*_t715 - 4.003578954912693e-5*_t1162 - 5.5605263262676291e-7*_t1194 - 0.00084075158053166552*_t1198 - 0.010089018966379986*_t1208 - 0.010089018966379986*_t1222 - 0.00028025052684388851*_t1234 - 1.1677105285162021e-5*_t1238 - 0.00018683368456259234*_t1249 - 0.00014012526342194425*_t1258 - 0.00084075158053166552*_t1263 - _t959 - _t960 - _t961) + _t27*(_t1000*_t1162 + _t1001 - _t1002 + _t1003 + 0.00022878716591945769*_t1172 + 0.00068636149775837306*_t1173 - 0.0082363379731004768*_t1195 - 0.0013727229955167461*_t1197 + 3.1775995266591346e-6*_t1205 + 1.2710398106636538e-5*_t1206 - 0.012354506959650715*_t1207 + 0.022649929426026311*_t1209 - 0.00011439358295972884*_t1219 + 9.5327985799774037e-6*_t1221 + 0.030199905901368415*_t1223 - 1.9065597159954807e-5*_t1237 + 2.0972156875950288e-5*_t1239 - 0.00068636149775837306*_t1247 - 0.00022878716591945769*_t1248 + 0.00041944313751900576*_t1250 + 0.0012583294125570173*_t1255 - 0.00017159037443959327*_t1256 + 0.00031458235313925432*_t1259 + 0.0025166588251140346*_t1264 + _t997 + _t998 - _t999) + _t27*(0.00047206233231241017*_hc2[0]*_t1191*_t1192*_t1218*_t2 + 0.016994243963246766*_hc2[1]*_hc2[2]*_t1*_t13*_t705 + 0.00031470822154160678*_hc2[1]*_hc2[3]*_t1191*_t1192*_t13*_t2 + 0.0014161869969372305*_hc2[2]*_t1191*_t1192*_t12*_t2*_t501 + 0.0014161869969372305*_hc2[2]*_t14*_t489*_t490 + 1.4304919160982126e-5*_hc2[2]*_t489*_t490 + 0.0014161869969372305*_hc2[3]*_t1*_t14*_t705 + 1.4304919160982126e-5*_hc2[3]*_t1*_t705 + 1.9669263846350424e-5*_hc2[4]*_t1191*_t1192*_t14*_t2 + 1.9867943279141842e-7*_hc2[4]*_t1191*_t1192*_t2 + 0.016994243963246766*_t1*_t12*_t705*_t715 - _t1050 - _t1051 - _t1052 - _t1053 - 0.00077246563469303483*_t1183 - 0.0023173969040791045*_t1186 + 0.00023603116615620509*_t1191*_t1192*_t1220*_t13*_t2 - 0.00038623281734651741*_t1196 - 0.0012273620640122664*_t1200 - 0.022092517152220796*_t1210 - 0.036820861920367993*_t1224 - 4.2914757482946379e-5*_t1225 - 3.2186068112209785e-5*_t1235 - 5.3643446853682974e-6*_t1236 - 1.7046695333503701e-5*_t1240 - 6.4372136224419569e-5*_t1241 - 0.00040912068800408882*_t1251 - 0.0020456034400204441*_t1257 - 0.00030684051600306661*_t1260 - 0.0030684051600306661*_t1265 + 0.0056647479877489221*_t13*_t489*_t490*_t501) + _t31*(6.0549629059207088e-6*_hc2[2]*_t489*_t490 + 6.0549629059207088e-6*_hc2[3]*_t1*_t705 + 8.4096707026676511e-8*_hc2[4]*_t1191*_t1192*_t2 - 6.0549629059207088e-5*_t1183 - 0.00018164888717762126*_t1186 - 3.0274814529603544e-5*_t1196 - 3.3638682810670604e-6*_t1225 - 2.5229012108002953e-6*_t1235 - 4.2048353513338255e-7*_t1236 - 5.0458024216005906e-6*_t1241 - _t897 - _t898) + _t31*(1.1345478679418795e-5*_hc2[0]*_hc2[2]*_t489*_t490 + 1.1345478679418795e-5*_hc2[0]*_hc2[3]*_t1*_t705 + 1.5757609276970549e-7*_hc2[0]*_hc2[4]*_t1191*_t1192*_t2 + 3.4036436038256386e-5*_hc2[1]*_hc2[2]*_t1*_t705 + 6.3030437107882197e-7*_hc2[1]*_hc2[3]*_t1191*_t1192*_t2 + 4.7272827830911648e-7*_t1191*_t1192*_t1220*_t2 - 0.00015883670151186313*_t1195 - 2.6472783585310522e-5*_t1197 - 0.0002382550522677947*_t1207 - 2.2060652987758769e-6*_t1219 - 3.6767754979597948e-7*_t1237 - 1.3236391792655261e-5*_t1247 - 4.4121305975517538e-6*_t1248 - 3.3090979481638153e-6*_t1256 + 1.1345478679418795e-5*_t489*_t490*_t501 - _t930 - _t931) + _t31*(0.012646429115430493*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t705 + 0.00023419313176723135*_hc2[0]*_hc2[1]*_hc2[3]*_t1191*_t1192*_t2 + 0.00017564484882542351*_hc2[0]*_t1191*_t1192*_t1220*_t2 + 0.0042154763718101642*_hc2[0]*_t489*_t490*_t501 + 0.00035128969765084702*_hc2[2]*_t1191*_t1192*_t2*_t501 + 0.0021077381859050821*_hc2[2]*_t12*_t489*_t490 + 0.0021077381859050821*_hc2[3]*_t1*_t12*_t705 + 2.9274141470903918e-5*_hc2[4]*_t1191*_t1192*_t12*_t2 + 0.0042154763718101642*_t1*_t705*_t715 - 0.00015055272756464872*_t1162 - 2.0910101050645656e-6*_t1194 - 0.0031616072788576232*_t1198 - 0.037939287346291478*_t1208 - 0.037939287346291478*_t1222 - 0.0010538690929525411*_t1234 - 4.3911212206355877e-5*_t1238 - 0.00070257939530169404*_t1249 - 0.00052693454647627053*_t1258 - 0.0031616072788576232*_t1263 - _t963 - _t964 - _t965) + _t31*(0.002567294043729662*_hc2[0]*_hc2[2]*_t1191*_t1192*_t2*_t501 + 0.030807528524755944*_hc2[0]*_t1*_t705*_t715 + 0.046211292787133915*_hc2[1]*_hc2[2]*_t1*_t12*_t705 + 0.00085576468124322066*_hc2[1]*_hc2[3]*_t1191*_t1192*_t12*_t2 + 0.0051345880874593239*_hc2[2]*_t13*_t489*_t490 + 0.0051345880874593239*_hc2[3]*_t1*_t13*_t705 + 7.1313723436935055e-5*_hc2[4]*_t1191*_t1192*_t13*_t2 - _t1005 - _t1006 - _t1007*_t1162 - _t1008 - _t1009 - 0.00085576468124322066*_t1172 - 0.002567294043729662*_t1173 + 0.00064182351093241549*_t1191*_t1192*_t12*_t1220*_t2 + 0.00042788234062161033*_t1191*_t1192*_t1218*_t2 + 0.015403764262377972*_t12*_t489*_t490*_t501 - 1.1885620572822509e-5*_t1205 - 4.7542482291290036e-5*_t1206 - 0.084720703443078845*_t1209 - 3.5656861718467527e-5*_t1221 - 0.11296093792410513*_t1223 - 7.844509578062856e-5*_t1239 - 0.0015689019156125712*_t1250 - 0.0047067057468377136*_t1255 - 0.0011766764367094284*_t1259 - 0.0094134114936754272*_t1264) + _t31*(-_t1055 + _t1056 + _t1057 - _t1058 + _t1059 - _t1060 + _t1061 - 0.00017663574784161425*_t1162 + 0.0095383303834471697*_t1183 + 0.028614991150341509*_t1186 - 2.4532742755779758e-6*_t1194 + 0.0047691651917235849*_t1196 - 0.017486939036319811*_t1198 + 0.015155347164810503*_t1200 - 0.20984326843583773*_t1208 + 0.27279624896658905*_t1210 - 0.20984326843583773*_t1222 + 0.45466041494431509*_t1224 + 0.00052990724352484276*_t1225 - 0.0058289796787732704*_t1234 + 0.00039743043264363207*_t1235 + 6.6238405440605345e-5*_t1236 - 0.0002428741532822196*_t1238 + 0.00021049093284459032*_t1240 + 0.00079486086528726415*_t1241 - 0.0038859864525155136*_t1249 + 0.0050517823882701677*_t1251 + 0.025258911941350838*_t1257 - 0.0029144898393866352*_t1258 + 0.0037888367912026258*_t1260 - 0.017486939036319811*_t1263 + 0.037888367912026258*_t1265) - 0.039406812755488791*_t372*_t692 - 0.00086705357054794611*_t372*_t864 + 0.00031804932359417311*_t372*_t874 + 8.482767148525194e-5*_t372*_t911 - 0.0009048853909642742*_t372*_t938 + 0.00018939021743243079*_t372*_t958 + _t38*(2.1552981070123781e-5*_hc2[2]*_t489*_t490 + 2.1552981070123781e-5*_hc2[3]*_t1*_t705 + 2.9934695930727467e-7*_hc2[4]*_t1191*_t1192*_t2 - 0.00021552981070123778*_t1183 - 0.00064658943210371331*_t1186 - 0.00010776490535061889*_t1196 - 1.1973878372290988e-5*_t1225 - 8.9804087792182408e-6*_t1235 - 1.4967347965363735e-6*_t1236 - 1.7960817558436482e-5*_t1241 - _t900 - _t901) + _t38*(-2.0809333745604282e-5*_t1172 - 6.2428001236812845e-5*_t1173 + 0.00029133067243845994*_t1195 + 4.8555112073076657e-5*_t1197 - 2.8901852424450391e-7*_t1205 - 1.1560740969780156e-6*_t1206 + 0.00043699600865768991*_t1207 + 4.0462593394230547e-6*_t1219 - 8.6705557273351174e-7*_t1221 + 6.7437655657050912e-7*_t1237 + 2.4277556036538328e-5*_t1247 + 8.0925186788461095e-6*_t1248 + 6.0693890091345821e-6*_t1256 - _t933 - _t934 + _t935 + _t936) + _t38*(0.024791341596650415*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t705 + 0.00045909891845648918*_hc2[0]*_hc2[1]*_hc2[3]*_t1191*_t1192*_t2 + 0.00034432418884236689*_hc2[0]*_t1191*_t1192*_t1220*_t2 + 0.0082637805322168052*_hc2[0]*_t489*_t490*_t501 + 0.00068864837768473377*_hc2[2]*_t1191*_t1192*_t2*_t501 + 0.0041318902661084026*_hc2[2]*_t12*_t489*_t490 + 0.0041318902661084026*_hc2[3]*_t1*_t12*_t705 + 5.7387364807061148e-5*_hc2[4]*_t1191*_t1192*_t12*_t2 + 0.0082637805322168052*_t1*_t705*_t715 - 0.00029513501900774305*_t1162 - 4.0990974862186536e-6*_t1194 - 0.0061978353991626041*_t1198 - 0.074374024789951249*_t1208 - 0.074374024789951249*_t1222 - 0.0020659451330542014*_t1234 - 8.6081047210591723e-5*_t1238 - 0.0013772967553694676*_t1249 - 0.0010329725665271007*_t1258 - 0.0061978353991626041*_t1263 - _t967 - _t968 - _t969) + _t38*(_t1011 + _t1012 - _t1013 + _t1014*_t1162 + _t1015 - _t1016 + _t1017 + 0.00050977418700276771*_t1172 + 0.0015293225610083031*_t1173 - 0.018351870732099637*_t1195 - 0.0030586451220166063*_t1197 + 7.0801970417051071e-6*_t1205 + 2.8320788166820429e-5*_t1206 - 0.027527806098149456*_t1207 + 0.050467644513274003*_t1209 - 0.00025488709350138386*_t1219 + 2.1240591125115321e-5*_t1221 + 0.067290192684365337*_t1223 - 4.2481182250230643e-5*_t1237 + 4.6729300475253706e-5*_t1239 - 0.0015293225610083031*_t1247 - 0.00050977418700276771*_t1248 + 0.00093458600950507414*_t1250 + 0.0028037580285152224*_t1255 - 0.00038233064025207578*_t1256 + 0.0007009395071288056*_t1259 + 0.0056075160570304447*_t1264) + _t38*(0.00028717300351019367*_hc2[0]*_t1191*_t1192*_t1218*_t2 + 0.010338228126366972*_hc2[1]*_hc2[2]*_t1*_t13*_t705 + 0.00019144866900679578*_hc2[1]*_hc2[3]*_t1191*_t1192*_t13*_t2 + 0.00086151901053058102*_hc2[2]*_t1191*_t1192*_t12*_t2*_t501 + 0.00086151901053058102*_hc2[2]*_t14*_t489*_t490 + 8.7022122275816264e-6*_hc2[2]*_t489*_t490 + 0.00086151901053058102*_hc2[3]*_t1*_t14*_t705 + 8.7022122275816264e-6*_hc2[3]*_t1*_t705 + 1.1965541812924736e-5*_hc2[4]*_t1191*_t1192*_t14*_t2 + 1.2086405871641148e-7*_hc2[4]*_t1191*_t1192*_t2 + 0.010338228126366972*_t1*_t12*_t705*_t715 - _t1063 - _t1064 - _t1065 - _t1066 - 0.00046991946028940783*_t1183 - 0.0014097583808682235*_t1186 + 0.00014358650175509684*_t1191*_t1192*_t1220*_t13*_t2 - 0.00023495973014470391*_t1196 - 0.00074664980912650355*_t1200 - 0.013439696564277064*_t1210 - 0.022399494273795106*_t1224 - 2.6106636682744879e-5*_t1225 - 1.957997751205866e-5*_t1235 - 3.2633295853431099e-6*_t1236 - 1.0370136237868105e-5*_t1240 - 3.9159955024117319e-5*_t1241 - 0.00024888326970883452*_t1251 - 0.0012444163485441726*_t1257 - 0.00018666245228162589*_t1260 - 0.0018666245228162589*_t1265 + 0.0034460760421223241*_t13*_t489*_t490*_t501) + _t44*(-1.3464268542527766e-5*_t1162 + 0.00013464268542527766*_t1183 + 0.00040392805627583298*_t1186 - 1.8700372975733008e-7*_t1194 + 6.7321342712638829e-5*_t1196 + 7.4801491902932033e-6*_t1225 + 5.6101118927199024e-6*_t1235 + 9.3501864878665041e-7*_t1236 + 1.1220223785439805e-5*_t1241 - _t903 + _t904 + _t905) + _t44*(2.8010895381698938e-6*_hc2[0]*_hc2[2]*_t489*_t490 + 2.8010895381698938e-6*_hc2[0]*_hc2[3]*_t1*_t705 + 3.8904021363470747e-8*_hc2[0]*_hc2[4]*_t1191*_t1192*_t2 + 8.4032686145096813e-6*_hc2[1]*_hc2[2]*_t1*_t705 + 1.5561608545388299e-7*_hc2[1]*_hc2[3]*_t1191*_t1192*_t2 + 1.1671206409041224e-7*_t1191*_t1192*_t1220*_t2 - 3.9215253534378513e-5*_t1195 - 6.5358755890630856e-6*_t1197 - 5.882288030156777e-5*_t1207 - 5.4465629908859046e-7*_t1219 - 9.0776049848098411e-8*_t1237 - 3.2679377945315428e-6*_t1247 - 1.0893125981771809e-6*_t1248 - 8.169844486328857e-7*_t1256 + 2.8010895381698938e-6*_t489*_t490*_t501 - _t939 - _t940) + _t44*(0.0017043005008275442*_hc2[0]*_hc2[1]*_hc2[2]*_t1*_t705 + 3.1561120385695262e-5*_hc2[0]*_hc2[1]*_hc2[3]*_t1191*_t1192*_t2 + 2.3670840289271446e-5*_hc2[0]*_t1191*_t1192*_t1220*_t2 + 0.00056810016694251472*_hc2[0]*_t489*_t490*_t501 + 4.7341680578542893e-5*_hc2[2]*_t1191*_t1192*_t2*_t501 + 0.00028405008347125736*_hc2[2]*_t12*_t489*_t490 + 0.00028405008347125736*_hc2[3]*_t1*_t12*_t705 + 3.9451400482119078e-6*_hc2[4]*_t1191*_t1192*_t12*_t2 + 0.00056810016694251472*_t1*_t705*_t715 - 2.0289291676518383e-5*_t1162 - 2.8179571772942199e-7*_t1194 - 0.00042607512520688604*_t1198 - 0.0051129015024826325*_t1208 - 0.0051129015024826325*_t1222 - 0.00014202504173562868*_t1234 - 5.9177100723178616e-6*_t1238 - 9.4683361157085788e-5*_t1249 - 7.1012520867814341e-5*_t1258 - 0.00042607512520688604*_t1263 - _t971 - _t972 - _t973) + _t44*(0.00014893976352505627*_hc2[0]*_hc2[2]*_t1191*_t1192*_t2*_t501 + 0.0017872771623006752*_hc2[0]*_t1*_t705*_t715 + 0.0026809157434510128*_hc2[1]*_hc2[2]*_t1*_t12*_t705 + 4.9646587841685423e-5*_hc2[1]*_hc2[3]*_t1191*_t1192*_t12*_t2 + 0.00029787952705011254*_hc2[2]*_t13*_t489*_t490 + 0.00029787952705011254*_hc2[3]*_t1*_t13*_t705 + 4.1372156534737852e-6*_hc2[4]*_t1191*_t1192*_t13*_t2 - _t1019 - _t1020 - _t1021 - _t1022 - 4.9646587841685423e-5*_t1172 - 0.00014893976352505627*_t1173 + 3.7234940881264067e-5*_t1191*_t1192*_t12*_t1220*_t2 + 2.4823293920842711e-5*_t1191*_t1192*_t1218*_t2 - 0.00032766747975512379*_t1199 + 0.00089363858115033761*_t12*_t489*_t490*_t501 - 6.8953594224563087e-7*_t1205 - 2.7581437689825235e-6*_t1206 - 0.0049150121963268568*_t1209 - 2.0686078267368926e-6*_t1221 - 0.0065533495951024758*_t1223 - 4.5509372188211637e-6*_t1239 - 9.1018744376423275e-5*_t1250 - 0.00027305623312926982*_t1255 - 6.8264058282317456e-5*_t1259 - 0.00054611246625853965*_t1264) + _t44*(0.00044329900063547933*_hc2[0]*_t1191*_t1192*_t1218*_t2 + 0.015958764022877256*_hc2[1]*_hc2[2]*_t1*_t13*_t705 + 0.00029553266709031955*_hc2[1]*_hc2[3]*_t1191*_t1192*_t13*_t2 + 0.001329897001906438*_hc2[2]*_t1191*_t1192*_t12*_t2*_t501 + 0.001329897001906438*_hc2[2]*_t14*_t489*_t490 + 1.343330304955998e-5*_hc2[2]*_t489*_t490 + 0.001329897001906438*_hc2[3]*_t1*_t14*_t705 + 1.343330304955998e-5*_hc2[3]*_t1*_t705 + 1.8470791693144972e-5*_hc2[4]*_t1191*_t1192*_t14*_t2 + 1.8657365346611083e-7*_hc2[4]*_t1191*_t1192*_t2 + 0.015958764022877256*_t1*_t12*_t705*_t715 - _t1068 - _t1069 - _t1070 - _t1071 - 0.0007253983646762389*_t1183 - 0.0021761950940287167*_t1186 + 0.00022164950031773966*_t1191*_t1192*_t1220*_t13*_t2 - 0.00036269918233811945*_t1196 - 0.0011525774016522463*_t1200 - 0.020746393229740433*_t1210 - 0.034577322049567388*_t1224 - 4.0299909148679939e-5*_t1225 - 3.0224931861509954e-5*_t1235 - 5.0374886435849924e-6*_t1236 - 1.6008019467392309e-5*_t1240 - 6.0449863723019909e-5*_t1241 - 0.00038419246721741542*_t1251 - 0.0019209623360870771*_t1257 - 0.00028814435041306156*_t1260 - 0.0028814435041306156*_t1265 + 0.005319588007625752*_t13*_t489*_t490*_t501) - _t492*_t787 + 0.00010407212967707714*_t493*_t546 + 0.00021248294574815278*_t493*_t549 + 6.8490510048093213e-5*_t493*_t552 + 2.4876192346144863e-5*_t493*_t557 + 9.6500067359875142e-5*_t493*_t564 - _t710 + _t722 - _t724 - _t729 - _t740 - _t742 - _t744 - _t746 - _t748 + _t750 + _t752 - _t754 - _t771 + _t773 + _t775 - _t777 + _t783 - _t788 + _t790 - _t794 - _t798 + _t802 + _t808 + _t810 + _t812 + _t818 + _t822 + _t827 - _t833 - _t839 + _t841 + _t846 + _t849;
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
