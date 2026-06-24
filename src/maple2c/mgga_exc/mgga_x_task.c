/*
  Generated from python/mgga_exc/mgga_x_task.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_task
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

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
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);
  out[2] = d2f_dz2;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t4/(rs * rs);
#endif

  const double f = -_hc0[0]*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t5;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t5;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t6;
  out[3] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t6;
  out[4] = d2f_drs_dz;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);
  out[5] = d2f_drs2;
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
}

static inline void m_one_minus_recexp(const xc_func_type *p, double x, double *out) {

  const double _t1 = -0.1e1/log(XC_EPSILON);
  const double _t2 = x <= _t1;
  const double _t3 = _t1 > x;
  const double _t4 = my_piecewise3(_t3, _t1, x);
  const double _t5 = xc_expm1(-0.1e1/_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t3, 0, 0.1e1);
  const double _t7 = _t5 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = (_t6 * _t6)*_t7;
#endif

  const double f = my_piecewise3(_t2, 0.1e1, -_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t2, 0, -_t6*_t7/(_t4 * _t4));
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = my_piecewise3(_t2, 0, 0.2e1*_t8/(_t4 * _t4 * _t4) - _t8/(_t4 * _t4 * _t4 * _t4));
  out[2] = d2f_dx2;
#endif
}

static inline void mgga_alpha_safe(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (0.1e1 / (t));
  const double _t2 = (x * x);
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
  const double _t4 = -_t1*_t3 + 0.1e1;
  const double _t5 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t6 = _t4 > _t5;
  const double _t7 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t8 = (0.5e1 / 0.9e1)*_t7;
  const double _t9 = _t8*my_piecewise3(_t6, _t4, _t5);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (t * t));
  const double _t11 = my_piecewise3(_t6, _t10*_t3, 0);
  const double _t12 = _t8*t;
  const double _t13 = (0.1e1 / 0.4e1)*_t1;
  const double _t14 = _t8*my_piecewise3(_t6, -_t13*x, 0);
#endif

  const double f = _t9*t;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t12 + _t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.10e2 / 0.9e1)*_t11*_t7 + _t12*my_piecewise3(_t6, -0.1e1 / 0.4e1*_t2/(t * t * t), 0);
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t14*t;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t12*my_piecewise3(_t6, (0.1e1 / 0.4e1)*_t10*x, 0) + _t14;
  out[4] = d2f_dx_dt;
  const double d2f_dx2 = _t12*my_piecewise3(_t6, -_t13, 0);
  out[5] = d2f_dx2;
#endif
}

static inline void task_gx(const xc_func_type *p, double x, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->task_c)));
  double _hc0[3];
  m_one_minus_recexp(p, _t1*pow(x, 0.1e1 / 0.4e1), _hc0);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[1]*_t1;
#endif

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.4e1)*_t2/pow(x, 0.3e1 / 0.4e1);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.1e1 / 0.16e2)*_hc0[2]/(((params->task_c) * (params->task_c))*pow(x, 0.3e1 / 0.2e1)) - 0.3e1 / 0.16e2*_t2/pow(x, 0.7e1 / 0.4e1);
  out[2] = d2f_dx2;
#endif
}

static inline void task_hx1(const xc_func_type *p, double r, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = r + 0.1e1;
  const double _t2 = params->task_anu[1]/_t1;
  const double _t3 = 0.2e1*r;
  const double _t4 = (r * r);
  const double _t5 = _t3 + _t4 + 0.1e1;
  const double _t6 = params->task_anu[2]/_t5;
  const double _t7 = 0.2e1*_t6;
  const double _t8 = 0.4e1*r;
  const double _t9 = _t6*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = params->task_anu[1]/(_t1 * _t1);
  const double _t11 = 0.4e1*_t6;
  const double _t12 = -_t3 - 0.2e1;
  const double _t13 = params->task_anu[2]/(_t5 * _t5);
  const double _t14 = _t12*_t13;
  const double _t15 = 0.2e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = params->task_anu[1]/(_t1 * _t1 * _t1);
  const double _t17 = 0.4e1*_t13;
  const double _t18 = 0.8e1*_t14;
  const double _t19 = _t12*params->task_anu[2]*(-_t8 - 0.4e1)/(_t5 * _t5 * _t5);
  const double _t20 = 0.2e1*_t19;
#endif

  const double f = _t2*r - _t2 + _t4*_t7 + _t7 - _t9 + params->task_anu[0] - params->task_anu[2];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = -_t10*r + _t10 - _t11 - _t14*_t8 + _t15*_t4 + _t15 + _t2 + _t9;
  out[1] = df_dr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dr2 = -0.2e1*_t10 + _t11 + 0.8e1*_t13*r + _t16*_t3 - 0.2e1*_t16 - _t17*_t4 - _t17 + _t18*r - _t18 - _t19*_t8 + _t20*_t4 + _t20;
  out[2] = d2f_dr2;
#endif
}

static inline void task_fx(const xc_func_type *p, double r, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = r + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*params->task_bnu[1];
  const double _t4 = 0.3e1*params->task_bnu[3];
  const double _t5 = _t2*_t4;
  const double _t6 = 0.3e1*r;
  const double _t7 = _t6*params->task_bnu[3];
  const double _t8 = 0.2e1*r;
  const double _t9 = (r * r);
  const double _t10 = _t8 + _t9 + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*params->task_bnu[2];
  const double _t13 = 0.2e1*_t12;
  const double _t14 = 0.8e1*params->task_bnu[4];
  const double _t15 = _t11*_t14;
  const double _t16 = 0.4e1*r;
  const double _t17 = _t12*_t16;
  const double _t18 = 0.16e2*params->task_bnu[4];
  const double _t19 = _t11*_t18;
  const double _t20 = _t19*r;
  const double _t21 = (r * r * r);
  const double _t22 = 0.3e1*_t9;
  const double _t23 = _t21 + _t22 + _t6 + 0.1e1;
  const double _t24 = params->task_bnu[3]/_t23;
  const double _t25 = 0.12e2*r;
  const double _t26 = 0.12e2*_t9;
  const double _t27 = _t24*_t26;
  const double _t28 = 0.4e1*_t21;
  const double _t29 = (r * r * r * r);
  const double _t30 = 0.6e1*_t9;
  const double _t31 = _t16 + _t28 + _t29 + _t30 + 0.1e1;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t14*_t32;
  const double _t34 = _t32*params->task_bnu[4];
  const double _t35 = 0.32e2*_t34;
  const double _t36 = 0.48e2*_t9;
  const double _t37 = _t21*_t35;
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = (0.1e1 / (_t1 * _t1));
  const double _t39 = _t38*params->task_bnu[1];
  const double _t40 = 0.4e1*_t12;
  const double _t41 = -_t8 - 0.2e1;
  const double _t42 = (0.1e1 / (_t10 * _t10));
  const double _t43 = _t42*params->task_bnu[2];
  const double _t44 = _t41*_t43;
  const double _t45 = 0.2e1*_t44;
  const double _t46 = _t41*_t42;
  const double _t47 = _t14*_t46;
  const double _t48 = 0.24e2*r;
  const double _t49 = _t24*_t48;
  const double _t50 = _t18*_t42;
  const double _t51 = _t41*r;
  const double _t52 = 0.96e2*_t34;
  const double _t53 = _t52*_t9;
  const double _t54 = 0.6e1*r;
  const double _t55 = -_t22 - _t54 - 0.3e1;
  const double _t56 = params->task_bnu[3]/(_t23 * _t23);
  const double _t57 = 0.4e1*_t56;
  const double _t58 = _t55*_t56;
  const double _t59 = (0.1e1 / (_t31 * _t31));
  const double _t60 = -_t25 - _t26 - _t28 - 0.4e1;
  const double _t61 = _t59*_t60;
  const double _t62 = _t14*_t61;
  const double _t63 = _t61*params->task_bnu[4];
  const double _t64 = 0.32e2*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t66 = _t65*params->task_bnu[1];
  const double _t67 = 0.6e1*params->task_bnu[3];
  const double _t68 = 0.4e1*_t43;
  const double _t69 = 0.32e2*params->task_bnu[4];
  const double _t70 = _t69*r;
  const double _t71 = 0.8e1*_t44;
  const double _t72 = -_t54 - 0.6e1;
  const double _t73 = (-_t16 - 0.4e1)/(_t10 * _t10 * _t10);
  const double _t74 = _t41*_t73;
  const double _t75 = _t74*params->task_bnu[2];
  const double _t76 = 0.2e1*_t75;
  const double _t77 = _t14*_t74;
  const double _t78 = 0.192e3*r;
  const double _t79 = _t56*_t72;
  const double _t80 = 0.24e2*_t9;
  const double _t81 = _t59*(-_t26 - _t48 - 0.12e2);
  const double _t82 = _t14*_t81;
  const double _t83 = _t36*params->task_bnu[4];
  const double _t84 = _t21*_t69;
  const double _t85 = 0.64e2*_t63;
  const double _t86 = _t55*params->task_bnu[3]*(-_t25 - _t30 - 0.6e1)/(_t23 * _t23 * _t23);
  const double _t87 = _t60*(-0.8e1*_t21 - _t48 - _t80 - 0.8e1)/(_t31 * _t31 * _t31);
  const double _t88 = _t14*_t87;
#endif

  const double f = _t13*_t9 + _t13 - _t15*_t9 - _t15 - _t17 - _t2*_t7 + _t20 + _t24*_t25 + _t24*_t28 - 0.4e1*_t24 - _t27 + _t29*_t33 + _t3*r - _t3 + _t33 + _t34*_t36 - _t35*r - _t37 + _t5 + params->task_bnu[0] - params->task_bnu[2] + params->task_bnu[4];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = -_t16*_t44 + _t17 + _t19 - _t20 - _t21*_t64 + 0.12e2*_t24 + _t25*_t58 - _t26*_t58 + _t27 + _t28*_t58 + _t29*_t62 + _t3 - _t35 + _t36*_t63 + _t37 - _t38*_t4 + _t38*_t7 - _t39*r + _t39 - _t40 + _t45*_t9 + _t45 - _t47*_t9 - _t47 - _t49 - _t5 + _t50*_t51 + _t52*r - _t53 - _t55*_t57 + _t62 - _t64*r;
  out[1] = df_dr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dr2 = -_t16*_t75 + _t18*_t51*_t73 - _t19 + _t21*_t85 - 0.24e2*_t24 + _t25*_t79 + _t25*_t86 - _t26*_t79 - _t26*_t86 + _t28*_t79 + _t28*_t86 + _t29*_t82 + _t29*_t88 - _t34*_t78 + _t38*_t67 - 0.2e1*_t39 + _t40 - _t42*_t70 + 0.8e1*_t43*r + _t46*_t69 - _t46*_t70 + _t49 + _t50*_t9 + _t50 + _t52 + _t53 - _t54*_t65*params->task_bnu[3] - _t57*_t72 + _t58*_t80 - 0.48e2*_t58*r + 0.24e2*_t58 + _t63*_t78 - 0.192e3*_t63*_t9 + _t65*_t67 + _t66*_t8 - 0.2e1*_t66 - _t68*_t9 - _t68 - _t70*_t81 - _t70*_t87 + _t71*r - _t71 + _t76*_t9 + _t76 - _t77*_t9 - _t77 + _t81*_t83 - _t81*_t84 + _t82 + _t83*_t87 - _t84*_t87 - _t85 - 0.4e1*_t86 + _t88;
  out[2] = d2f_dr2;
#endif
}

static inline void task_f0(const xc_func_type *p, double s, double a, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = (s * s);
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = 0.4e1*_t1;
#endif
  double _hc0[3];
  task_gx(p, _t1, _hc0);
  double _hc1[3];
  task_fx(p, a, _hc1);
  double _hc2[3];
  task_hx1(p, _t1, _hc2);
  const double _t2 = 1.0 - _hc1[0];
  const double _t3 = pow(_hc0[0], params->task_d);
  const double _t4 = _t3*(_hc2[0] - params->task_h0x);
  const double _t5 = _t2*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _hc1[1]*_t4;
  const double _t7 = 0.2e1*_hc0[1];
  const double _t8 = _t7*params->task_h0x;
  const double _t9 = _t2*_t3;
  const double _t10 = 0.2e1*_hc2[1];
  const double _t11 = _t10*_t9;
  const double _t12 = _t5*params->task_d;
  const double _t13 = (0.1e1 / ((_hc0[0])));
  const double _t14 = _t13*_t7;
  const double _t15 = _t12*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = _hc0[2]*_t16;
  const double _t18 = ((_hc0[1]) * (_hc0[1]))*_t16/((_hc0[0]) * (_hc0[0]));
#endif

  const double f = _hc0[0]*params->task_h0x + _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t6;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -_hc1[2]*_t4;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t11*s + _t15*s + _t8*s;
  out[3] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds_da = -_hc1[1]*_t10*_t3*s - _t14*_t6*params->task_d*s;
  out[4] = d2f_ds_da;
  const double d2f_ds2 = 0.8e1*_hc0[1]*_hc2[1]*_t1*_t13*_t9*params->task_d + _hc2[2]*_t16*_t9 + _t11 + _t12*_t13*_t17 - _t12*_t18 + _t15 + _t17*params->task_h0x + _t18*_t5*((params->task_d) * (params->task_d)) + _t8;
  out[5] = d2f_ds2;
#endif
}

static inline void task_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[3];
  gga_s(p, x, _hc0);
  double _hc1[6];
  mgga_alpha_safe(p, x, t, _hc1);
  double _hc2[6];
  task_f0(p, _hc0[0], _hc1[0], _hc2);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = _hc0[1]*_hc2[4];
  const double _t2 = _hc1[3]*_hc2[2];
#endif

  const double f = _hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_hc2[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = ((_hc1[1]) * (_hc1[1]))*_hc2[2] + _hc1[2]*_hc2[1];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[3] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[4] = d2f_du_dt;
  const double d2f_du2 = 0;
  out[5] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_hc2[3] + _hc1[3]*_hc2[1];
  out[6] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc1[1]*_t1 + _hc1[1]*_t2 + _hc1[4]*_hc2[1];
  out[7] = d2f_dx_dt;
  const double d2f_dx_du = 0;
  out[8] = d2f_dx_du;
  const double d2f_dx2 = _hc0[1]*(_hc0[1]*_hc2[5] + _hc1[3]*_hc2[4]) + _hc1[3]*(_t1 + _t2) + _hc1[5]*_hc2[1];
  out[9] = d2f_dx2;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t3 = sqrt(sigma_ss);
  const double _t4 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t5 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (0.1e1 / (n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t18 = (0.5e1 / 0.3e1)*_t15;
  const double _t20 = (0.4e1 / 0.3e1)*_t3;
  const double _t21 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t28 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t29 = _t18*tau_s;
  const double _t30 = _t20*_t21;
#endif
  double _hc0[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[10];
  task_f(p, _t2*_t3, 0, _t4*tau_s, _hc1);
  const double _t6 = my_piecewise3(_t5, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = my_piecewise3(_t5, 0, _hc0[0]*_hc1[1]*_t4);
  const double _t10 = _hc1[6]*_t9;
  const double _t11 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t12 = my_piecewise3(_t5, 0, _t10*_t11*_t2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc1[7]*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc0[3]*_t1;
  const double _t17 = (0.1e1 / 0.6e1)*_t16;
  const double _t19 = _hc1[1]*_t18;
  const double _t22 = _hc1[6]*_t21;
  const double _t23 = -_t19*tau_s - _t20*_t22;
  const double _t24 = my_piecewise3(_t5, 0, _hc0[0]*_t23 - _hc1[0]*_t17*_t2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _hc1[2]*tau_s;
  const double _t27 = _hc1[7]*_t20;
#endif

  const double f = my_piecewise3(_t5, 0, _t6*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t5, 0, _t7*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*_hc1[2]*_t8));
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = 0;
  out[3] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = 0;
  out[4] = d2f_dlapl_s_dtau_s;
  const double d2f_dlapl_s2 = 0;
  out[5] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t5, 0, _t12*n_s);
  out[6] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _t11*_t13*_t14));
  out[7] = d2f_dsigma_ss_dtau_s;
  const double d2f_dsigma_ss_dlapl_s = 0;
  out[8] = d2f_dsigma_ss_dlapl_s;
  const double d2f_dsigma_ss2 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, -0.1e1 / 0.4e1*_hc0[0]*_hc1[6]*_t2/pow(sigma_ss, 0.3e1 / 0.2e1) + (0.1e1 / 0.4e1)*_hc0[0]*_hc1[9]*_t15/sigma_ss));
  out[9] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t5, 0, _t24*n_s + _t6);
  out[10] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t5, 0, _t7 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(-_t19 - 0.5e1 / 0.3e1*_t25/(n_s * n_s * n_s * n_s * POW_1_3(n_s)) - _t26*_t27) - _hc1[1]*_t13*_t17));
  out[11] = d2f_dn_s_dtau_s;
  const double d2f_dn_s_dlapl_s = 0;
  out[12] = d2f_dn_s_dlapl_s;
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t5, 0, _t12 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(-0.2e1 / 0.3e1*_hc1[9]*_t28 - 0.5e1 / 0.6e1*_t14*_t26*tau_s - 0.2e1 / 0.3e1*_t22*_t9) - 0.1e1 / 0.12e2*_t10*_t15*_t16));
  out[13] = d2f_dn_s_dsigma_ss;
  const double d2f_dn_s2 = my_piecewise3(_t5, 0, 0.2e1*_t24 + n_s*my_piecewise3(_t5, 0, _hc0[0]*((0.40e2 / 0.9e1)*_hc1[1]*_t28*tau_s + (0.28e2 / 0.9e1)*_hc1[6]*_t3*_t8 - _t29*(-_t18*_t25 - _t21*_t27) - _t30*(-_hc1[7]*_t29 - _hc1[9]*_t30)) + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[5]*_hc1[0]*_t15/(M_CBRTPI * M_CBRTPI) + (0.2e1 / 0.9e1)*_hc1[0]*_t16*_t21 - 0.1e1 / 0.3e1*_t16*_t2*_t23));
  out[14] = d2f_dn_s2;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[15];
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
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[10];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[6];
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
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[15];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[15];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[10];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[6];
  const double dF_dla = 0;
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[14];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[13];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[11];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[9];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[7];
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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[15];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[15];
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
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[15];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[10];
  const double dF_dnb = _hc1[10];
  const double dF_dgaa = _hc0[6];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[6];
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
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[15];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, 0, tb, _hc1);
  double _hc2[15];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[15];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[10];
  const double dF_dnb = _hc1[10];
  const double dF_dgaa = _hc0[6];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[6];
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[14];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc3[14];
  const double d2F_dna_dgaa = _hc0[13];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[13];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _hc0[11];
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _hc1[11];
  const double d2F_dgaa2 = _hc0[9];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[9];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc0[7];
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _hc1[7];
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
