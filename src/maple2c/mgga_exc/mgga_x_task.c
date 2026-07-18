/*
  Generated from python/mgga_exc/mgga_x_task.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_task
*/

#ifndef _MGGA_X_TASK_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void m_one_minus_recexp(const xc_func_type *p, double x, double *out) {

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
  const double _t8 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t9 = (_t6 * _t6)*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = pow(_t4, -0.6e1);
  const double _t11 = (_t6 * _t6 * _t6);
  const double _t12 = _t11*_t7;
  const double _t13 = pow(_t4, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = (_t6 * _t6 * _t6 * _t6)*_t7;
#endif

  const double f = my_piecewise3(_t2, 0.1e1, -_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t2, 0, -_t6*_t7/(_t4 * _t4));
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = my_piecewise3(_t2, 0, -_t8*_t9 + 0.2e1*_t9/(_t4 * _t4 * _t4));
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = my_piecewise3(_t2, 0, -_t10*_t12 + 0.6e1*_t11*_t13*_t7 - 0.6e1*_t12*_t8);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = my_piecewise3(_t2, 0, -0.36e2*_t10*_t14 + 0.24e2*_t13*_t14 + 0.12e2*_t14/pow(_t4, 0.7e1) - _t14/pow(_t4, 0.8e1));
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void task_gx(const xc_func_type *p, double x, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->task_c)));
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = (0.1e1 / ((params->task_c) * (params->task_c)));
#endif
  double _hc0[5];
  m_one_minus_recexp(p, _t1*pow(x, 0.1e1 / 0.4e1), _hc0);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[3]/((params->task_c) * (params->task_c) * (params->task_c));
#endif

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.4e1)*_t2/pow(x, 0.3e1 / 0.4e1);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.1e1 / 0.16e2)*_hc0[2]*_t3/pow(x, 0.3e1 / 0.2e1) - 0.3e1 / 0.16e2*_t2/pow(x, 0.7e1 / 0.4e1);
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -0.9e1 / 0.64e2*_hc0[2]*_t3/pow(x, 0.5e1 / 0.2e1) + (0.21e2 / 0.64e2)*_t2/pow(x, 0.11e2 / 0.4e1) + (0.1e1 / 0.64e2)*_t4/pow(x, 0.9e1 / 0.4e1);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = (0.111e3 / 0.256e3)*_hc0[2]*_t3/pow(x, 0.7e1 / 0.2e1) + (0.1e1 / 0.256e3)*_hc0[4]/(((params->task_c) * (params->task_c) * (params->task_c) * (params->task_c))*(x * x * x)) - 0.231e3 / 0.256e3*_t2/pow(x, 0.15e2 / 0.4e1) - 0.9e1 / 0.128e3*_t4/pow(x, 0.13e2 / 0.4e1);
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void task_hx1(const xc_func_type *p, double r, double *out) {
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
  const double _t18 = 0.8e1*r;
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t20 = _t19*params->task_anu[2];
  const double _t21 = -_t8 - 0.4e1;
  const double _t22 = _t12*_t21;
  const double _t23 = _t20*_t22;
  const double _t24 = 0.2e1*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = params->task_anu[1]/(_t1 * _t1 * _t1 * _t1);
  const double _t26 = 0.6e1*r;
  const double _t27 = 0.24e2*_t13;
  const double _t28 = 0.8e1*_t20;
  const double _t29 = _t21*_t28;
  const double _t30 = _t12*_t28;
  const double _t31 = _t20*r;
  const double _t32 = 0.16e2*_t31;
  const double _t33 = 0.12e2*_t22;
  const double _t34 = -_t26 - 0.6e1;
  const double _t35 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t36 = _t35*params->task_anu[2];
  const double _t37 = _t34*_t36;
  const double _t38 = _t22*_t37;
  const double _t39 = 0.2e1*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = pow(_t1, -0.5e1);
  const double _t41 = 0.64e2*_t31;
  const double _t42 = 0.12e2*_t21*_t37;
  const double _t43 = 0.16e2*_t37;
  const double _t44 = _t12*_t43;
  const double _t45 = _t33*_t36;
  const double _t46 = -_t18 - 0.8e1;
  const double _t47 = pow(_t5, -0.5e1);
#endif

  const double f = _t2*r - _t2 + _t4*_t7 + _t7 - _t9 + params->task_anu[0] - params->task_anu[2];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = -_t10*r + _t10 - _t11 - _t14*_t8 + _t15*_t4 + _t15 + _t2 + _t9;
  out[1] = df_dr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dr2 = -0.2e1*_t10 + _t11 + _t13*_t18 + _t14*_t18 - 0.8e1*_t14 + _t16*_t3 - 0.2e1*_t16 - _t17*_t4 - _t17 - _t23*_t8 + _t24*_t4 + _t24;
  out[2] = d2f_dr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dr3 = _t12*_t32 + 0.12e2*_t14 + 0.6e1*_t16 + _t21*_t32 - 0.12e2*_t23 - _t25*_t26 + 0.6e1*_t25 - _t27*r + _t27 - _t29*_t4 - _t29 - _t30*_t4 - _t30 + _t31*_t33 - _t38*_t8 + _t39*_t4 + _t39;
  out[3] = d3f_dr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dr4 = 0.24e2*_t12*_t19*_t21*params->task_anu[2] + 0.64e2*_t12*_t19*params->task_anu[2] + 0.16e2*_t12*_t21*_t34*_t35*params->task_anu[2]*r + 0.2e1*_t12*_t21*_t34*_t4*_t46*_t47*params->task_anu[2] + 0.2e1*_t12*_t21*_t34*_t46*_t47*params->task_anu[2] + 0.24e2*_t12*_t21*_t35*params->task_anu[2]*r + 0.32e2*_t12*_t34*_t35*params->task_anu[2]*r - _t12*_t41 - 0.48e2*_t13 + 0.64e2*_t19*_t21*params->task_anu[2] + 0.48e2*_t19*_t4*params->task_anu[2] + 0.48e2*_t19*params->task_anu[2] + 0.24e2*_t21*_t34*_t35*params->task_anu[2]*r - _t21*_t41 - _t22*_t34*_t46*_t47*_t8*params->task_anu[2] - _t22*_t43 - 0.24e2*_t25 - 0.96e2*_t31 - _t4*_t42 - _t4*_t44 - _t4*_t45 + 0.24e2*_t40*params->task_anu[1]*r - 0.24e2*_t40*params->task_anu[1] - _t42 - _t44 - _t45;
  out[4] = d4f_dr4;
#endif
}

GPU_DEVICE_FUNCTION static inline void task_fx(const xc_func_type *p, double r, double *out) {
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
  const double _t46 = _t14*_t41;
  const double _t47 = _t42*_t46;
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
  const double _t69 = 0.8e1*r;
  const double _t70 = _t42*params->task_bnu[4];
  const double _t71 = 0.32e2*_t70;
  const double _t72 = _t71*r;
  const double _t73 = 0.24e2*_t24;
  const double _t74 = -_t54 - 0.6e1;
  const double _t75 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t76 = _t75*params->task_bnu[2];
  const double _t77 = -_t16 - 0.4e1;
  const double _t78 = _t41*_t77;
  const double _t79 = _t76*_t78;
  const double _t80 = 0.2e1*_t79;
  const double _t81 = _t75*_t77;
  const double _t82 = _t46*_t81;
  const double _t83 = 0.192e3*_t34;
  const double _t84 = _t83*r;
  const double _t85 = _t56*_t74;
  const double _t86 = _t18*_t51;
  const double _t87 = 0.24e2*_t56;
  const double _t88 = 0.48e2*r;
  const double _t89 = 0.24e2*_t9;
  const double _t90 = -_t26 - _t48 - 0.12e2;
  const double _t91 = _t59*_t90;
  const double _t92 = _t14*_t91;
  const double _t93 = _t91*params->task_bnu[4];
  const double _t94 = 0.32e2*_t93;
  const double _t95 = 0.64e2*_t63;
  const double _t96 = -_t25 - _t30 - 0.6e1;
  const double _t97 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t98 = _t97*params->task_bnu[3];
  const double _t99 = _t55*_t98;
  const double _t100 = 0.4e1*_t99;
  const double _t101 = 0.192e3*params->task_bnu[4];
  const double _t102 = _t101*_t59;
  const double _t103 = _t102*_t60;
  const double _t104 = _t96*_t99;
  const double _t105 = (0.1e1 / (_t31 * _t31 * _t31));
  const double _t106 = 0.8e1*_t21;
  const double _t107 = -_t106 - _t48 - _t89 - 0.8e1;
  const double _t108 = _t105*_t107;
  const double _t109 = _t108*_t60;
  const double _t110 = _t109*_t14;
  const double _t111 = _t109*params->task_bnu[4];
  const double _t112 = 0.32e2*_t111;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t114 = _t113*params->task_bnu[1];
  const double _t115 = 0.18e2*params->task_bnu[3];
  const double _t116 = 0.18e2*r;
  const double _t117 = 0.96e2*_t70;
  const double _t118 = 0.8e1*_t76;
  const double _t119 = _t118*_t77;
  const double _t120 = _t118*_t41;
  const double _t121 = _t75*params->task_bnu[4];
  const double _t122 = 0.32e2*_t121;
  const double _t123 = _t122*_t77;
  const double _t124 = _t122*_t41;
  const double _t125 = 0.48e2*_t41;
  const double _t126 = 0.72e2*r;
  const double _t127 = _t126*_t56;
  const double _t128 = _t76*r;
  const double _t129 = 0.16e2*_t128;
  const double _t130 = _t121*r;
  const double _t131 = 0.64e2*_t130;
  const double _t132 = 0.72e2*_t56;
  const double _t133 = _t125*_t77;
  const double _t134 = _t121*_t78;
  const double _t135 = 0.36e2*_t9;
  const double _t136 = -_t48 - 0.24e2;
  const double _t137 = _t136*_t59;
  const double _t138 = _t137*_t14;
  const double _t139 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t140 = _t139*params->task_bnu[2];
  const double _t141 = _t140*_t74;
  const double _t142 = _t141*_t78;
  const double _t143 = 0.2e1*_t142;
  const double _t144 = _t74*_t77;
  const double _t145 = _t139*_t144;
  const double _t146 = _t145*_t46;
  const double _t147 = _t137*params->task_bnu[4];
  const double _t148 = 0.32e2*_t147;
  const double _t149 = 0.96e2*_t93;
  const double _t150 = -_t25 - 0.12e2;
  const double _t151 = _t96*_t98;
  const double _t152 = _t151*_t74;
  const double _t153 = 0.288e3*_t93;
  const double _t154 = _t150*_t99;
  const double _t155 = 0.288e3*_t63;
  const double _t156 = 0.576e3*r;
  const double _t157 = _t126*params->task_bnu[3];
  const double _t158 = _t96*_t97;
  const double _t159 = -_t88 - _t89 - 0.24e2;
  const double _t160 = _t105*_t159;
  const double _t161 = _t14*_t60;
  const double _t162 = _t160*_t161;
  const double _t163 = _t108*_t90;
  const double _t164 = _t163*_t18;
  const double _t165 = (0.1e1 / (_t23 * _t23 * _t23 * _t23));
  const double _t166 = -_t116 - 0.9e1*_t9 - 0.9e1;
  const double _t167 = _t165*_t166*_t96*params->task_bnu[3];
  const double _t168 = 0.4e1*_t55;
  const double _t169 = _t160*params->task_bnu[4];
  const double _t170 = _t169*_t60;
  const double _t171 = 0.32e2*_t170;
  const double _t172 = _t163*params->task_bnu[4];
  const double _t173 = 0.64e2*_t172;
  const double _t174 = _t167*_t55;
  const double _t175 = _t172*_t9;
  const double _t176 = 0.96e2*_t111;
  const double _t177 = 0.288e3*_t111;
  const double _t178 = (0.1e1 / (_t31 * _t31 * _t31 * _t31));
  const double _t179 = 0.36e2*r;
  const double _t180 = 0.12e2*_t21;
  const double _t181 = -_t135 - _t179 - _t180 - 0.12e2;
  const double _t182 = _t178*_t181;
  const double _t183 = _t107*_t182;
  const double _t184 = _t161*_t183;
  const double _t185 = _t60*params->task_bnu[4];
  const double _t186 = _t183*_t185;
  const double _t187 = 0.32e2*r;
  const double _t188 = 0.32e2*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t189 = pow(_t1, -0.5e1);
  const double _t190 = _t189*params->task_bnu[1];
  const double _t191 = 0.72e2*params->task_bnu[3];
  const double _t192 = _t101*_t75;
  const double _t193 = 0.288e3*_t56;
  const double _t194 = 0.64e2*_t76;
  const double _t195 = 0.256e3*_t121;
  const double _t196 = _t195*_t77;
  const double _t197 = _t195*_t41;
  const double _t198 = 0.64e2*_t128;
  const double _t199 = 0.144e3*_t85;
  const double _t200 = _t141*_t77;
  const double _t201 = 0.16e2*_t141;
  const double _t202 = _t201*_t41;
  const double _t203 = _t140*_t78;
  const double _t204 = _t139*params->task_bnu[4];
  const double _t205 = _t144*_t204;
  const double _t206 = _t204*_t74;
  const double _t207 = 0.64e2*_t206;
  const double _t208 = _t207*_t41;
  const double _t209 = _t59*params->task_bnu[4];
  const double _t210 = 0.768e3*_t209;
  const double _t211 = 0.96e2*r;
  const double _t212 = _t51*_t77;
  const double _t213 = _t158*_t191;
  const double _t214 = 0.48e2*_t99;
  const double _t215 = 0.128e3*_t147;
  const double _t216 = 0.12e2*_t74;
  const double _t217 = _t150*_t98;
  const double _t218 = 0.216e3*_t151;
  const double _t219 = 0.144e3*_t99;
  const double _t220 = 0.384e3*_t147;
  const double _t221 = _t217*_t74;
  const double _t222 = 0.576e3*_t93;
  const double _t223 = 0.96e2*_t152;
  const double _t224 = (-_t69 - 0.8e1)/pow(_t10, 0.5e1);
  const double _t225 = _t224*_t74*_t78*params->task_bnu[2];
  const double _t226 = 0.2e1*_t225;
  const double _t227 = _t144*_t224;
  const double _t228 = _t227*_t46;
  const double _t229 = 0.1152e4*r;
  const double _t230 = 0.768e3*_t63;
  const double _t231 = 0.144e3*_t104;
  const double _t232 = _t105*(-_t88 - 0.48e2);
  const double _t233 = _t161*_t232;
  const double _t234 = 0.24e2*params->task_bnu[4];
  const double _t235 = _t108*_t136;
  const double _t236 = _t234*_t235;
  const double _t237 = _t169*_t90;
  const double _t238 = 0.24e2*_t237;
  const double _t239 = _t165*params->task_bnu[3];
  const double _t240 = _t96*(-_t116 - 0.18e2);
  const double _t241 = _t239*_t55;
  const double _t242 = _t150*_t166*_t241;
  const double _t243 = _t185*_t232;
  const double _t244 = _t235*params->task_bnu[4];
  const double _t245 = _t240*_t241;
  const double _t246 = _t167*_t74;
  const double _t247 = 0.144e3*_t9;
  const double _t248 = 0.96e2*_t21;
  const double _t249 = 0.128e3*_t170;
  const double _t250 = 0.256e3*_t172;
  const double _t251 = 0.384e3*_t170;
  const double _t252 = 0.576e3*_t111;
  const double _t253 = _t166*_t90*_t96*params->task_bnu[3]/pow(_t23, 0.5e1);
  const double _t254 = _t253*_t55;
  const double _t255 = _t107*_t161;
  const double _t256 = _t178*(-_t126 - _t135 - 0.36e2);
  const double _t257 = _t255*_t256;
  const double _t258 = _t159*_t182;
  const double _t259 = _t18*_t258*_t60;
  const double _t260 = _t183*_t90;
  const double _t261 = _t234*_t260;
  const double _t262 = _t107*_t185;
  const double _t263 = _t256*_t262;
  const double _t264 = _t185*_t258;
  const double _t265 = 0.64e2*_t264;
  const double _t266 = _t260*params->task_bnu[4];
  const double _t267 = 0.128e3*_t186;
  const double _t268 = 0.384e3*_t186;
  const double _t269 = _t181*(-0.16e2*_t21 - _t36 - _t88 - 0.16e2)/pow(_t31, 0.5e1);
  const double _t270 = _t255*_t269;
  const double _t271 = _t262*_t269;
#endif

  const double f = _t13*_t9 + _t13 - _t15*_t9 - _t15 - _t17 - _t2*_t7 + _t20 + _t24*_t25 + _t24*_t28 - 0.4e1*_t24 - _t27 + _t29*_t33 + _t3*r - _t3 + _t33 + _t34*_t36 - _t35*r - _t37 + _t5 + params->task_bnu[0] - params->task_bnu[2] + params->task_bnu[4];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dr = -_t16*_t44 + _t17 + _t19 - _t20 - _t21*_t64 + 0.12e2*_t24 + _t25*_t58 - _t26*_t58 + _t27 + _t28*_t58 + _t29*_t62 + _t3 - _t35 + _t36*_t63 + _t37 - _t38*_t4 + _t38*_t7 - _t39*r + _t39 - _t40 + _t45*_t9 + _t45 - _t47*_t9 - _t47 - _t49 - _t5 + _t50*_t51 + _t52*r - _t53 - _t55*_t57 + _t62 - _t64*r;
  out[1] = df_dr;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dr2 = -_t100*_t96 - _t103*_t9 + _t103*r + _t104*_t25 - _t104*_t26 + _t104*_t28 + _t110*_t29 + _t110 + _t111*_t36 - _t112*_t21 - _t112*r - _t16*_t79 - _t19 - _t21*_t94 + _t21*_t95 + _t25*_t85 - _t26*_t85 + _t28*_t85 + _t29*_t92 + _t36*_t93 + _t38*_t67 - 0.2e1*_t39 + _t40 + _t41*_t71 - _t41*_t72 + _t43*_t69 + _t44*_t69 - 0.8e1*_t44 + _t49 + _t50*_t9 + _t50 + _t52 + _t53 - _t54*_t65*params->task_bnu[3] + _t55*_t87 - _t57*_t74 - _t58*_t88 + _t58*_t89 + _t65*_t67 + _t66*_t8 - 0.2e1*_t66 - _t68*_t9 - _t68 - _t72 - _t73 + _t80*_t9 + _t80 + _t81*_t86 - _t82*_t9 - _t82 - _t84 + _t92 - _t94*r - _t95;
  out[2] = d2f_dr2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dr3 = -_t100*_t150 + _t104*_t135 + 0.36e2*_t104 + _t106*_t152 - _t113*_t115 + _t113*_t116*params->task_bnu[3] - _t114*_t54 + 0.6e1*_t114 - _t115*_t65 + _t117*r - _t117 - _t119*_t9 - _t119 - _t120*_t9 - _t120 + _t121*_t133 + _t123*_t9 + _t123 + _t124*_t9 + _t124 - _t125*_t70 + _t127*_t55 - _t127*_t74 - _t127 + _t129*_t41 + _t129*_t77 - _t131*_t41 - _t131*_t77 - _t132*_t55 + _t132*_t9 - _t134*_t88 + _t135*_t85 + _t138*_t29 + _t138 - _t142*_t16 + _t143*_t9 + _t143 + _t145*_t86 - _t146*_t9 - _t146 + _t147*_t36 - _t148*_t21 - _t148*r + _t149*_t21 - _t149 + _t152*_t48 - _t152*_t89 - 0.8e1*_t152 - _t153*_t9 + _t153*r + _t154*_t25 - _t154*_t26 + _t154*_t28 + _t155*_t9 + _t155 - _t156*_t63 - _t157*_t158*_t55 + _t162*_t29 + _t162 + _t164*_t29 + _t164 - _t167*_t168 + _t170*_t36 - _t171*_t21 - _t171*r - _t173*_t21 - _t173*r + _t174*_t25 - _t174*_t26 + _t174*_t28 + 0.96e2*_t175 + _t176*_t21 - _t176 - _t177*_t9 + _t177*r + _t184*_t29 + _t184 - _t186*_t187 - _t186*_t188 + _t186*_t36 - _t21*_t87 + _t25*_t79 - _t43*_t48 + 0.24e2*_t43 + 0.12e2*_t44 + 0.6e1*_t66 + _t73 - 0.12e2*_t79 - _t83 + _t84 + 0.36e2*_t85 + _t87;
  out[3] = d3f_dr3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dr4 = -_t102*_t29 - _t102 + _t106*_t242 - _t111*_t229 + _t113*_t191 - 0.24e2*_t114 - 0.96e2*_t128 + 0.384e3*_t130 + _t133*_t204 - 0.96e2*_t134 - _t135*_t221 - _t135*_t246 + 0.32e2*_t141*_t51 + _t150*_t214 - 0.192e3*_t152*r - _t154*_t211 + _t154*_t36 + _t156*_t56 - _t157*_t189 - _t16*_t225 - _t167*_t216 - _t168*_t239*_t240 - _t168*_t253 + 0.768e3*_t172*r - _t174*_t211 + _t174*_t36 + 0.48e2*_t174 - 0.768e3*_t175 + _t179*_t221 + _t179*_t246 + _t180*_t221 + _t180*_t246 - _t187*_t243 - _t187*_t263 - _t187*_t271 - _t188*_t243 - _t188*_t263 - _t188*_t271 + _t189*_t191 + _t190*_t48 - 0.24e2*_t190 - _t192*_t9 - _t192 - _t193*_t9 - _t193 + _t194*_t41 + _t194*_t77 + _t196*r - _t196 + _t197*r - _t197 - _t198*_t41 - _t198*_t77 + _t199*r - _t199 - _t200*_t26 + _t200*_t48 - 0.12e2*_t200 + _t201*_t212 - _t201*_t78 - _t202*_t9 - _t202 - _t203*_t26 + _t203*_t48 - 0.12e2*_t203 - 0.96e2*_t204*_t212 + _t204*_t36*_t78 - _t205*_t211 + _t205*_t36 - 0.64e2*_t205*_t51 + 0.48e2*_t205 - 0.128e3*_t206*_t51 + _t207*_t78 + _t208*_t9 + _t208 - 0.1152e4*_t209*_t9 + _t21*_t210 - _t21*_t213 - _t21*_t214 + _t21*_t215 + _t21*_t249 + _t21*_t250 - _t21*_t265 + _t21*_t267 + _t210*r - _t211*_t237 - _t211*_t244 - _t211*_t266 + _t213 + _t214 - _t215 - _t216*_t217 + _t218*_t9 - _t218*r + _t219*_t9 - _t219*r - _t220*_t9 + _t220*r + _t222*_t9 + _t222 + _t223*_t9 + _t223 + _t226*_t9 + _t226 + _t227*_t86 - _t228*_t9 - _t228 - _t229*_t93 + _t230*r - _t230 + _t231*r - _t231 + _t233*_t29 + _t233 + _t236*_t29 + _t236 + _t237*_t247 - _t237*_t248 + _t238*_t29 + _t238 + _t242*_t48 - _t242*_t89 - 0.8e1*_t242 + _t243*_t36 + _t244*_t247 - _t244*_t248 + _t245*_t25 - _t245*_t26 + _t245*_t28 + _t247*_t266 - _t248*_t266 - _t249 + _t25*_t254 - _t250 - _t251*_t9 + _t251*r + _t252*_t9 + _t252 - _t254*_t26 + _t254*_t28 + _t257*_t29 + _t257 + _t259*_t29 + _t259 + _t261*_t29 + _t261 + _t263*_t36 + 0.96e2*_t264*_t9 - _t265*r - _t267 - _t268*_t9 + _t268*r + _t270*_t29 + _t270 + _t271*_t36 + _t36*_t76 - 0.48e2*_t43 + 0.96e2*_t58 + 0.192e3*_t70 + 0.48e2*_t76 + 0.24e2*_t79 + _t83;
  out[4] = d4f_dr4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);

  const double _t1 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t2 = _t1*sigma_ss;
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.24e2)*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t9 = 0.8e1*tau_s;
  const double _t10 = (0.1e1 / (tau_s));
  const double _t11 = (0.1e1 / (n_s));
  const double _t12 = (0.1e1 / 0.8e1)*_t11;
  const double _t13 = _t10*_t12;
  const double _t14 = _t13*(-_t8*_t9*n_s + 0.8e1*n_s*tau_s - sigma_ss) > 0;
  const double _t15 = (n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _t16*_t9 - _t2;
  const double _t18 = _t15*_t17;
  const double _t19 = (0.1e1 / 0.8e1)*_t18;
  const double _t20 = my_piecewise3(_t14, _t10*_t19, _t8);
  const double _t21 = _t16*_t5;
  const double _t22 = (0.5e1 / 0.9e1)*_t21;
  const double _t23 = _t20*_t22;
  const double _t24 = (0.1e1 / (POW_1_3(n_s)));
  const double _t25 = (0.1e1 / (M_CBRTPI));
  const double _t26 = _t25*_t3;
  const double _t27 = (0.1e1 / 0.2e1)*_t26;
  const double _t28 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = (tau_s * tau_s);
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = my_piecewise3(_t14, _t10 - _t19*_t37, 0);
  const double _t39 = _t22*tau_s;
  const double _t40 = _t23 + _t38*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (_t40 * _t40);
  const double _t47 = _t21*_t38;
  const double _t48 = (tau_s * tau_s * tau_s);
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = (0.1e1 / 0.4e1)*_t49;
  const double _t51 = my_piecewise3(_t14, _t18*_t50 - 0.2e1*_t37, 0);
  const double _t52 = _t39*_t51 + (0.10e2 / 0.9e1)*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = (_t40 * _t40 * _t40);
  const double _t57 = _t21*_t51;
  const double _t58 = (0.5e1 / 0.3e1)*_t57;
  const double _t59 = (tau_s * tau_s * tau_s * tau_s);
  const double _t60 = (0.1e1 / (_t59));
  const double _t61 = (0.3e1 / 0.4e1)*_t60;
  const double _t62 = my_piecewise3(_t14, -_t18*_t61 + 0.6e1*_t49, 0);
  const double _t63 = _t39*_t62 + _t58;
  const double _t65 = (0.20e2 / 0.9e1)*_t47 + (0.10e2 / 0.9e1)*_t57*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = (0.20e2 / 0.9e1)*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = (0.10e2 / 0.9e1)*_t21;
  const double _t70 = _t69*tau_s;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t73 = _t1*_t6;
  const double _t80 = my_piecewise3(_t14, -_t13, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t84 = my_piecewise3(_t14, _t12*_t37, 0);
  const double _t92 = _t39*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = my_piecewise3(_t14, -_t11*_t50, 0);
  const double _t102 = _t69*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = (0.5e1 / 0.3e1)*_t21;
  const double _t112 = _t108*tau_s;
  const double _t113 = _t108*_t80;
  const double _t114 = _t112*_t84;
  const double _t117 = _t40*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t121 = _t40*_t80;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t125 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t126 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t127 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t128 = _t126*_t127;
  const double _t129 = _t125*_t128;
  const double _t130 = (0.1e1 / 0.576e3)*_t129;
  const double _t132 = (0.1e1 / 0.288e3)*_t129;
  const double _t143 = ((params->task_d) * (params->task_d));
  const double _t147 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t148 = _t128*_t147;
  const double _t149 = (0.5e1 / 0.108e3)*_t148;
  const double _t151 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t152 = _t128*_t151;
  const double _t154 = (_t80 * _t80);
  const double _t155 = _t154*_t36;
  const double _t156 = (0.25e2 / 0.81e2)*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t164 = (0.50e2 / 0.81e2)*_t154;
  const double _t167 = _t149*tau_s;
  const double _t168 = (0.50e2 / 0.81e2)*_t36;
  const double _t170 = _t80*_t84;
  const double _t179 = _t152*_t156;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t188 = (0.5e1 / 0.54e2)*_t148;
  const double _t197 = _t152*tau_s;
  const double _t198 = (0.5e1 / 0.54e2)*tau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t204 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t205 = pow(n_s, -0.8e1);
  const double _t206 = _t204*_t205;
  const double _t207 = (0.1e1 / 0.768e3)*_t206;
  const double _t213 = _t143*_t207;
  const double _t216 = ((params->task_d) * (params->task_d) * (params->task_d));
  const double _t217 = pow(n_s, -0.7e1);
  const double _t218 = _t204*_t217;
  const double _t219 = (0.5e1 / 0.288e3)*_t218;
  const double _t224 = pow(n_s, -0.6e1);
  const double _t225 = (0.25e2 / 0.108e3)*_t224;
  const double _t229 = pow(n_s, -0.5e1);
  const double _t232 = (_t80 * _t80 * _t80);
  const double _t233 = _t232*_t48;
  const double _t234 = (0.250e3 / 0.243e3)*_t233;
  const double _t240 = _t155*_t225;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t245 = (0.25e2 / 0.54e2)*_t224;
  const double _t250 = _t219*tau_s;
  const double _t255 = (0.1e1 / 0.2304e4)*_t206;
  const double _t263 = (0.1e1 / 0.1152e4)*_t206*params->task_d;
  const double _t267 = _t216*_t255;
  const double _t269 = _t155*_t40;
  const double _t273 = _t204*_t229*_t234;
  const double _t276 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t277 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t278 = _t276*_t3;
  const double _t279 = _t277*_t278;
  const double _t283 = (0.1e1 / 0.9216e4)*_t279;
  const double _t293 = ((params->task_d) * (params->task_d) * (params->task_d) * (params->task_d));
  const double _t297 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t298 = _t278*_t297;
  const double _t299 = (0.5e1 / 0.5184e4)*_t298;
  const double _t301 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t302 = (0.25e2 / 0.1296e4)*_t301;
  const double _t304 = _t233*_t278;
  const double _t305 = (0.125e3 / 0.729e3)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t307 = _t298*tau_s;
  const double _t308 = (0.5e1 / 0.1728e4)*_t307;
  const double _t310 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t313 = _t299*tau_s;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t323 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t328 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t329 = _t328*_t5*sigma_ss;
  const double _t331 = (0.1e1 / 0.9e1)*_t329;
  const double _t332 = _t20*_t5;
  const double _t333 = _t1*tau_s;
  const double _t334 = (0.25e2 / 0.27e2)*_t333;
  const double _t335 = (POW_1_3(n_s) * POW_1_3(n_s));
  const double _t336 = _t17*_t335;
  const double _t337 = (0.5e1 / 0.24e2)*_t336;
  const double _t338 = (0.8e1 / 0.3e1)*_t328*sigma_ss - 0.40e2 / 0.3e1*_t333;
  const double _t339 = _t15*_t338;
  const double _t340 = (0.1e1 / 0.8e1)*_t339;
  const double _t341 = my_piecewise3(_t14, _t10*_t337 + _t10*_t340, 0);
  const double _t342 = _t22*_t341;
  const double _t343 = -_t332*_t334 + _t342*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t350 = _t1*_t5;
  const double _t351 = (0.25e2 / 0.27e2)*_t350;
  const double _t352 = _t334*_t5;
  const double _t353 = my_piecewise3(_t14, -_t337*_t37 - _t340*_t37, 0);
  const double _t354 = -_t20*_t351 + _t342 - _t352*_t38 + _t353*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t363 = (0.50e2 / 0.27e2)*_t350;
  const double _t364 = _t353*_t69;
  const double _t365 = my_piecewise3(_t14, (0.5e1 / 0.12e2)*_t336*_t49 + _t339*_t50, 0);
  const double _t366 = -_t352*_t51 - _t363*_t38 + _t364 + _t365*_t39;
  const double _t369 = 0.2e1*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t373 = _t331*_t54;
  const double _t377 = (0.25e2 / 0.9e1)*_t350;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t380 = _t328*_t5;
  const double _t381 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t384 = (0.1e1 / 0.216e3)*sigma_ss;
  const double _t387 = (0.1e1 / 0.108e3)*sigma_ss;
  const double _t388 = _t128*_t381;
  const double _t390 = (0.1e1 / 0.9e1)*_t380;
  const double _t391 = _t384*_t388;
  const double _t393 = (0.1e1 / (n_s * n_s));
  const double _t394 = (0.1e1 / 0.8e1)*_t393;
  const double _t395 = my_piecewise3(_t14, _t10*_t394, 0);
  const double _t396 = _t22*_t395;
  const double _t397 = -_t352*_t80 + _t396*tau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t403 = (0.5e1 / 0.81e2)*sigma_ss;
  const double _t405 = _t129*_t403;
  const double _t406 = _t405*tau_s;
  const double _t414 = my_piecewise3(_t14, -_t37*_t394, 0);
  const double _t415 = -_t351*_t80 - _t352*_t84 + _t39*_t414 + _t396;
  const double _t417 = _t22*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t424 = _t414*_t69;
  const double _t427 = _t70*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t429 = (0.1e1 / 0.12e2)*_t350;
  const double _t434 = pow(n_s, -0.9e1);
  const double _t437 = (0.1e1 / 0.864e3)*sigma_ss;
  const double _t442 = _t204*_t434;
  const double _t443 = _t442*sigma_ss;
  const double _t444 = (0.1e1 / 0.288e3)*_t443;
  const double _t447 = _t143*_t444;
  const double _t448 = _t437*_t442;
  const double _t450 = (0.1e1 / 0.108e3)*_t388;
  const double _t451 = (0.1e1 / 0.432e3)*_t443;
  const double _t455 = (0.5e1 / 0.162e3)*sigma_ss;
  const double _t456 = _t206*_t455;
  const double _t460 = _t70*_t80;
  const double _t462 = _t343*_t80;
  const double _t468 = (0.10e2 / 0.81e2)*_t129;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t471 = _t206*_t403;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t476 = sigma_ss*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t478 = (0.100e3 / 0.243e3)*sigma_ss;
  const double _t479 = _t170*_t478;
  const double _t482 = _t434*sigma_ss;
  const double _t483 = (0.1e1 / 0.288e3)*_t482;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t485 = (0.1e1 / 0.54e2)*_t388;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t507 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t508 = _t507*sigma_ss;
  const double _t509 = (0.1e1 / 0.20736e5)*_t508;
  const double _t511 = (0.1e1 / 0.96e2)*_t442;
  const double _t512 = _t143*_t511;
  const double _t513 = (0.1e1 / 0.288e3)*_t442;
  const double _t515 = _t278*_t508;
  const double _t516 = (0.1e1 / 0.5184e4)*_t515;
  const double _t517 = (0.1e1 / 0.3456e4)*_t515;
  const double _t524 = _t278*_t509;
  const double _t536 = (0.1e1 / 0.192e3)*_t129;
  const double _t540 = _t155*_t343;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t545 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t548 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t552 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t553 = _t552*sigma_ss;
  const double _t556 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t558 = (sigma_ss * sigma_ss);
  const double _t559 = (0.1e1 / 0.81e2)*_t558;
  const double _t563 = _t128*_t556;
  const double _t565 = (0.2e1 / 0.81e2)*_t558;
  const double _t566 = (0.11e2 / 0.27e2)*_t5;
  const double _t567 = _t553*_t566;
  const double _t568 = _t559*_t563;
  const double _t570 = (_t343 * _t343);
  const double _t572 = (0.2e1 / 0.9e1)*_t329;
  const double _t574 = _t328*tau_s;
  const double _t575 = (0.200e3 / 0.81e2)*_t574;
  const double _t576 = _t333*_t5;
  const double _t577 = (0.50e2 / 0.27e2)*_t576;
  const double _t578 = _t17*_t24;
  const double _t579 = (0.5e1 / 0.36e2)*_t578;
  const double _t580 = _t335*_t338;
  const double _t581 = (0.5e1 / 0.12e2)*_t580;
  const double _t582 = -0.88e2 / 0.9e1*_t553 + (0.320e3 / 0.9e1)*_t574;
  const double _t583 = _t15*_t582;
  const double _t584 = (0.1e1 / 0.8e1)*_t583;
  const double _t585 = my_piecewise3(_t14, _t10*_t579 + _t10*_t581 + _t10*_t584, 0);
  const double _t586 = _t22*_t585;
  const double _t587 = _t332*_t575 - _t341*_t577 + _t586*tau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t595 = _t563*_t565;
  const double _t601 = -_t20*_t363 + _t341*_t69 + _t364*tau_s - _t38*_t577;
  const double _t603 = (0.200e3 / 0.81e2)*_t380;
  const double _t604 = _t5*_t575;
  const double _t605 = my_piecewise3(_t14, -_t37*_t579 - _t37*_t581 - _t37*_t584, 0);
  const double _t606 = _t20*_t603 - _t341*_t363 - _t353*_t577 + _t38*_t604 + _t39*_t605 + _t586;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t615 = (0.100e3 / 0.27e2)*_t350;
  const double _t616 = (0.400e3 / 0.81e2)*_t380;
  const double _t617 = _t605*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t620 = pow(n_s, -0.10e2);
  const double _t622 = (0.1e1 / 0.324e3)*_t558;
  const double _t623 = (0.1e1 / 0.24e2)*sigma_ss;
  const double _t625 = _t558*_t620;
  const double _t626 = (0.1e1 / 0.108e3)*_t625;
  const double _t627 = _t204*_t626;
  const double _t629 = (0.1e1 / 0.12e2)*sigma_ss;
  const double _t630 = _t552*_t566;
  const double _t631 = _t143*_t627;
  const double _t632 = _t620*_t622;
  const double _t633 = _t204*_t632;
  const double _t634 = _t563*_t623;
  const double _t636 = _t204*_t625;
  const double _t637 = (0.1e1 / 0.162e3)*_t636;
  const double _t639 = (0.10e2 / 0.243e3)*_t558;
  const double _t641 = (0.55e2 / 0.243e3)*_t388;
  const double _t644 = _t442*_t558;
  const double _t645 = (0.20e2 / 0.243e3)*_t644;
  const double _t646 = _t442*_t639;
  const double _t651 = (0.1e1 / 0.4e1)/(n_s * n_s * n_s);
  const double _t652 = my_piecewise3(_t14, -_t10*_t651, 0);
  const double _t653 = _t22*_t652;
  const double _t654 = -_t395*_t577 + _t604*_t80 + _t653*tau_s;
  const double _t657 = _t485*sigma_ss;
  const double _t660 = _t387*_t388;
  const double _t663 = _t395*_t69;
  const double _t664 = -_t577*_t80 + _t663*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t673 = _t476*_t641;
  const double _t678 = _t39*_t84;
  const double _t679 = (0.43e2 / 0.2592e4)*sigma_ss;
  const double _t680 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t681 = _t558*_t680;
  const double _t682 = (0.1e1 / 0.7776e4)*_t681;
  const double _t683 = _t204*_t620;
  const double _t684 = _t683*sigma_ss;
  const double _t685 = (0.43e2 / 0.864e3)*_t684;
  const double _t688 = _t143*_t685;
  const double _t689 = _t679*_t683;
  const double _t690 = _t278*_t681;
  const double _t691 = (0.1e1 / 0.1944e4)*_t690;
  const double _t692 = (0.1e1 / 0.1296e4)*_t690;
  const double _t693 = (0.19e2 / 0.324e3)*_t563;
  const double _t694 = (0.1e1 / 0.648e3)*_t690;
  const double _t699 = _t278*_t682;
  const double _t701 = (0.1e1 / 0.2592e4)*_t690;
  const double _t704 = (0.110e3 / 0.243e3)*tau_s;
  const double _t705 = _t388*_t704;
  const double _t706 = (0.550e3 / 0.729e3)*_t206;
  const double _t707 = _t507*_t558;
  const double _t708 = (0.5e1 / 0.1458e4)*_t707;
  const double _t709 = _t279*_t558;
  const double _t710 = (0.50e2 / 0.2187e4)*_t709;
  const double _t711 = (0.5e1 / 0.18e2)*_t443*tau_s;
  const double _t712 = (0.5e1 / 0.486e3)*_t707;
  const double _t713 = _t278*tau_s;
  const double _t717 = _t708*_t713;
  const double _t719 = _t712*_t713;
  const double _t724 = (0.20e2 / 0.81e2)*_t129;
  const double _t731 = (0.1e1 / 0.144e3)*_t443;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t745 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t746 = (0.1e1 / (M_PI));
  const double _t753 = pow(n_s, -0.11e2);
  const double _t755 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t756 = (0.2e1 / 0.243e3)*_t755;
  const double _t757 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t758 = _t757*sigma_ss;
  const double _t760 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t762 = (0.11e2 / 0.81e2)*_t558;
  const double _t766 = _t753*_t755;
  const double _t767 = _t204*_t766;
  const double _t768 = (0.2e1 / 0.81e2)*_t767;
  const double _t769 = _t128*_t760;
  const double _t771 = _t143*_t768;
  const double _t772 = _t204*_t753*_t756;
  const double _t773 = _t5*_t758;
  const double _t774 = _t762*_t769;
  const double _t775 = (_t343 * _t343 * _t343);
  const double _t777 = (0.11e2 / 0.9e1)*_t5;
  const double _t778 = _t553*_t777;
  const double _t780 = (0.1e1 / 0.27e2)*_t558;
  const double _t781 = (0.2e1 / 0.27e2)*_t558;
  const double _t782 = _t563*_t781;
  const double _t783 = _t563*_t780;
  const double _t786 = _t552*tau_s;
  const double _t787 = (0.2200e4 / 0.243e3)*_t332;
  const double _t788 = (0.200e3 / 0.27e2)*_t341;
  const double _t789 = _t5*_t574;
  const double _t790 = (0.25e2 / 0.9e1)*_t576;
  const double _t791 = _t10*_t323;
  const double _t792 = (0.5e1 / 0.12e2)*_t24*_t338;
  const double _t793 = _t10*_t582;
  const double _t794 = (0.5e1 / 0.8e1)*_t335;
  const double _t795 = (0.1232e4 / 0.27e2)*_t757*sigma_ss - 0.3520e4 / 0.27e2*_t786;
  const double _t796 = _t10*_t795;
  const double _t797 = (0.1e1 / 0.8e1)*_t15;
  const double _t798 = my_piecewise3(_t14, _t10*_t792 - 0.5e1 / 0.108e3*_t17*_t791 + _t793*_t794 + _t796*_t797, 0);
  const double _t799 = _t22*_t798;
  const double _t800 = -_t585*_t790 - _t786*_t787 + _t788*_t789 + _t799*tau_s;
  const double _t803 = _t332*_t574;
  const double _t804 = (0.100e3 / 0.27e2)*_t576;
  const double _t805 = _t585*_t69;
  const double _t806 = -_t341*_t804 + (0.400e3 / 0.81e2)*_t803 + _t805*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t814 = (0.400e3 / 0.81e2)*_t789;
  const double _t815 = _t5*_t786;
  const double _t816 = (0.2200e4 / 0.243e3)*_t815;
  const double _t817 = (0.200e3 / 0.27e2)*_t789;
  const double _t818 = (0.19e2 / 0.324e3)*_t558;
  const double _t819 = (0.341e3 / 0.972e3)*sigma_ss;
  const double _t820 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t821 = _t755*_t820;
  const double _t822 = (0.1e1 / 0.2916e4)*_t821;
  const double _t823 = _t204*_t753;
  const double _t824 = _t558*_t823;
  const double _t825 = (0.19e2 / 0.108e3)*_t824;
  const double _t826 = _t278*_t821;
  const double _t827 = (0.1e1 / 0.729e3)*_t826;
  const double _t828 = (0.1e1 / 0.486e3)*_t826;
  const double _t830 = _t818*_t823;
  const double _t832 = _t769*_t819;
  const double _t833 = _t278*_t822;
  const double _t834 = (0.10e2 / 0.729e3)*_t680*_t755;
  const double _t835 = _t713*_t834;
  const double _t836 = _t552*_t777;
  const double _t838 = (0.1e1 / 0.8e1)*sigma_ss;
  const double _t841 = _t563*_t838;
  const double _t843 = (0.1e1 / 0.72e2)*_t388*sigma_ss;
  const double _t844 = (0.10e2 / 0.81e2)*_t644;
  const double _t847 = _t755/pow(n_s, 0.12e2);
  const double _t848 = (0.44e2 / 0.243e3)*_t847;
  const double _t849 = _t310*sigma_ss;
  const double _t850 = (0.2618e4 / 0.243e3)*_t849;
  const double _t851 = (sigma_ss * sigma_ss * sigma_ss * sigma_ss)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t852 = (0.2e1 / 0.2187e4)*_t851;
  const double _t853 = _t558/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t854 = (0.979e3 / 0.729e3)*_t853;
  const double _t855 = _t204*_t847;
  const double _t856 = (0.44e2 / 0.81e2)*_t855;
  const double _t857 = _t278*_t851;
  const double _t858 = (0.8e1 / 0.2187e4)*_t857;
  const double _t859 = (0.4e1 / 0.729e3)*_t857;
  const double _t860 = _t143*_t856;
  const double _t861 = _t204*_t848;
  const double _t862 = (0.8e1 / 0.729e3)*_t857;
  const double _t865 = _t278*_t852;
  const double _t866 = _t128*_t854;
  const double _t868 = (0.2e1 / 0.729e3)*_t857;
  const double _t869 = (0.8e1 / 0.243e3)*_t766;
  const double _t870 = (0.616e3 / 0.81e2)*_t773;
  const double _t871 = (0.22e2 / 0.9e1)*_t5*_t553;
  const double _t872 = (0.4e1 / 0.9e1)*_t329;
  const double _t873 = (0.44e2 / 0.81e2)*_t558;
  const double _t877 = _t204*_t869;
  const double _t879 = (0.8e1 / 0.81e2)*_t767;
  const double _t883 = _t769*_t873;
  const double _t887 = (0.50e2 / 0.9e1)*_t576;
  const double _t889 = _t757*tau_s;
  const double _t890 = (0.400e3 / 0.27e2)*_t789;
#endif
  double _hc0[5];
  task_gx(p, _t7, _hc0);
  double _hc1[5];
  task_fx(p, _t23*tau_s, _hc1);
  double _hc2[5];
  task_hx1(p, _t7, _hc2);
  double _hc3[15];
  lda_x_spin(p, _t24*_t27, 0.1e1 - p->zeta_threshold, _hc3);
  const double _t29 = 1.0 - _hc1[0];
  const double _t30 = pow(_hc0[0], params->task_d);
  const double _t31 = _hc2[0] - params->task_h0x;
  const double _t32 = _t30*_t31;
  const double _t33 = _t29*_t32;
  const double _t34 = _hc0[0]*params->task_h0x + _t33;
  const double _t35 = my_piecewise3(_t28, 0, _hc3[0]*_t34);
#ifndef XC_DONT_COMPILE_VXC
  const double _t41 = _hc1[1]*_t32;
  const double _t42 = _hc3[0]*_t41;
  const double _t43 = my_piecewise3(_t28, 0, -_t40*_t42);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc1[2]*_t32;
  const double _t46 = _hc3[0]*_t45;
  const double _t53 = my_piecewise3(_t28, 0, -_t42*_t52 - _t44*_t46);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _hc1[3]*_t32;
  const double _t56 = _hc3[0]*_t55;
  const double _t64 = _t40*_t46;
  const double _t66 = my_piecewise3(_t28, 0, -_t42*_t63 - _t52*_t64 - _t54*_t56 - _t64*_t65);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = _hc1[4]*_t32;
  const double _t71 = _t44*_t56;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t72 = _hc0[1]*params->task_h0x;
  const double _t74 = _t29*_t30;
  const double _t75 = _hc2[1]*_t74;
  const double _t76 = (0.1e1 / ((_hc0[0])));
  const double _t77 = _t76*params->task_d;
  const double _t78 = _hc0[1]*_t77;
  const double _t79 = _t33*_t78;
  const double _t81 = _t41*_t80;
  const double _t82 = -_t39*_t81 + _t72*_t73 + _t73*_t75 + _t73*_t79;
  const double _t83 = my_piecewise3(_t28, 0, _hc3[0]*_t82);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = _t41*_t84;
  const double _t86 = _hc1[1]*_t30;
  const double _t87 = _t40*_t86;
  const double _t88 = _hc2[1]*_t73;
  const double _t89 = _t40*_t41;
  const double _t90 = _t73*_t78;
  const double _t91 = _t40*_t45;
  const double _t93 = -_t22*_t81 - _t39*_t85 - _t87*_t88 - _t89*_t90 - _t91*_t92;
  const double _t94 = my_piecewise3(_t28, 0, _hc3[0]*_t93);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _t41*_t95;
  const double _t97 = _t30*_t88;
  const double _t98 = _hc1[2]*_t44;
  const double _t99 = _t86*_t88;
  const double _t100 = _t44*_t45;
  const double _t101 = _t41*_t52;
  const double _t103 = _t84*_t91;
  const double _t104 = _t44*_t55;
  const double _t105 = _t45*_t52;
  const double _t106 = -_t100*_t90 - _t101*_t90 - _t102*_t91 - _t103*_t70 - _t104*_t92 - _t105*_t92 - _t39*_t96 - _t52*_t99 - _t69*_t85 - _t97*_t98;
  const double _t107 = my_piecewise3(_t28, 0, _hc3[0]*_t106);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _hc1[3]*_t97;
  const double _t110 = _t54*_t55;
  const double _t111 = _t41*_t63;
  const double _t115 = _t67*_t92;
  const double _t116 = _t45*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = _hc1[2]*_t97;
  const double _t119 = _t118*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = _t90*_t91;
  const double _t122 = _t121*_t55;
  const double _t123 = _t122*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t124 = _hc0[2]*params->task_h0x;
  const double _t131 = _hc2[2]*_t74;
  const double _t133 = _t75*params->task_d;
  const double _t134 = _t133*_t76;
  const double _t135 = _hc0[1]*_t134;
  const double _t136 = _t33*_t77;
  const double _t137 = _hc0[2]*_t136;
  const double _t138 = _t33*params->task_d;
  const double _t139 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t140 = ((_hc0[1]) * (_hc0[1]));
  const double _t141 = _t139*_t140;
  const double _t142 = _t130*_t141;
  const double _t144 = _t143*_t33;
  const double _t145 = _t80*_t86;
  const double _t146 = _hc2[1]*_t145;
  const double _t150 = _t146*_t149;
  const double _t153 = _t152*_t45;
  const double _t157 = _t78*_t81;
  const double _t158 = _t149*_t157;
  const double _t159 = _t124*_t130 + _t130*_t131 + _t130*_t137 + _t132*_t135 - _t138*_t142 + _t142*_t144 - _t150*tau_s - _t153*_t156 - _t158*tau_s;
  const double _t160 = my_piecewise3(_t28, 0, _hc3[0]*_t159);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t161 = _t84*_t86;
  const double _t162 = _t161*tau_s;
  const double _t163 = _hc2[1]*_t149;
  const double _t165 = _t153*_t164;
  const double _t166 = _t78*_t85;
  const double _t169 = _t153*_t168;
  const double _t171 = _hc2[2]*_t130;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t172 = _hc2[1]*_t87;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t173 = _t132*_t78;
  const double _t174 = _hc0[2]*_t77;
  const double _t175 = _t130*_t174;
  const double _t176 = _hc1[2]*_t30;
  const double _t177 = _t176*tau_s;
  const double _t178 = _t163*_t177;
  const double _t180 = _t40*_t55;
  const double _t181 = _t80*_t91;
  const double _t182 = _t181*_t78;
  const double _t183 = (0.1e1 / 0.576e3)*_hc1[1]*_t125*_t126*_t127*_t139*_t140*_t30*_t31*_t40*params->task_d - _t121*_t178 - _t142*_t143*_t89 - _t150 - _t158 - _t162*_t163 - _t165*tau_s - _t166*_t167 - _t167*_t182 - _t169*_t170 - _t171*_t87 - _t172*_t173 - _t175*_t89 - _t179*_t180;
  const double _t184 = my_piecewise3(_t28, 0, _hc3[0]*_t183);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = _hc2[1]*_t148;
  const double _t186 = (0.5e1 / 0.54e2)*_t185;
  const double _t187 = _t163*tau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t189 = _t167*_t78;
  const double _t190 = _t30*_t98;
  const double _t191 = _t52*_t86;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t192 = _hc2[1]*_t173;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t193 = _t142*_t143;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t194 = _hc1[3]*_t30;
  const double _t195 = _t187*_t194;
  const double _t196 = _t178*_t80;
  const double _t199 = _t148*_t78;
  const double _t200 = _t44*_t67;
  const double _t201 = _t189*_t80;
  const double _t202 = _t179*_t55;
  const double _t203 = _t152*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t208 = _hc0[2]*_t207;
  const double _t209 = _t138*_t139;
  const double _t210 = _hc0[1]*_t209;
  const double _t211 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t212 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t214 = _t211*_t212;
  const double _t215 = _t214*_t33;
  const double _t220 = _hc2[2]*_t145;
  const double _t221 = _t219*_t220;
  const double _t222 = _t155*_t176;
  const double _t223 = _hc2[1]*_t204;
  const double _t226 = _t223*_t225;
  const double _t227 = (0.5e1 / 0.144e3)*_t78;
  const double _t228 = _t146*_t218*_t227;
  const double _t230 = _t204*_t55;
  const double _t231 = _t229*_t230;
  const double _t235 = _t219*_t81;
  const double _t236 = _t174*_t235;
  const double _t237 = _t141*_t143*_t235;
  const double _t238 = _t45*_t78;
  const double _t239 = _t204*_t238;
  const double _t241 = (0.1e1 / 0.768e3)*_hc0[1]*_hc0[2]*_t139*_t143*_t204*_t205*_t29*_t30*_t31 + (0.1e1 / 0.768e3)*_hc0[1]*_hc2[2]*_t204*_t205*_t29*_t30*_t76*params->task_d + (0.1e1 / 0.768e3)*_hc0[2]*_hc2[1]*_t204*_t205*_t29*_t30*_t76*params->task_d + (0.1e1 / 0.2304e4)*_hc0[3]*_t204*_t205*_t29*_t30*_t31*_t76*params->task_d + (0.1e1 / 0.2304e4)*_hc0[3]*_t204*_t205*params->task_h0x + (0.5e1 / 0.288e3)*_hc1[1]*_t139*_t140*_t204*_t217*_t30*_t31*_t80*params->task_d*tau_s + (0.1e1 / 0.768e3)*_hc2[1]*_t139*_t140*_t143*_t204*_t205*_t29*_t30 + (0.1e1 / 0.2304e4)*_hc2[3]*_t204*_t205*_t29*_t30 - _t133*_t141*_t207 + (0.1e1 / 0.2304e4)*_t204*_t205*_t211*_t212*_t216*_t29*_t30*_t31 + (0.1e1 / 0.1152e4)*_t204*_t205*_t211*_t212*_t29*_t30*_t31*params->task_d - _t208*_t210 - _t213*_t215 - _t221*tau_s - _t222*_t226 - _t228*tau_s - _t231*_t234 - _t236*tau_s - _t237*tau_s - _t239*_t240;
  const double _t242 = my_piecewise3(_t28, 0, _hc3[0]*_t241);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t243 = _hc2[2]*_t219;
  const double _t244 = _t154*_t177;
  const double _t246 = _t223*_t245;
  const double _t247 = _hc2[1]*_t218;
  const double _t248 = _t227*_t247;
  const double _t249 = (0.250e3 / 0.81e2)*_t231;
  const double _t251 = _t250*_t85;
  const double _t252 = _t239*_t245;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t253 = _t141*_t143;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t254 = _t176*_t36;
  const double _t256 = _hc2[3]*_t255;
  const double _t257 = _hc2[2]*_t78;
  const double _t258 = _t207*_t257;
  const double _t259 = _t208*_t77;
  const double _t260 = _hc0[3]*_t77;
  const double _t261 = _t255*_t260;
  const double _t262 = _t214*_t89;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t264 = _hc0[1]*_t139;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t265 = _t264*_t89;
  const double _t266 = _hc0[2]*_t213;
  const double _t268 = _t177*_t243;
  const double _t270 = _t194*_t226;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t271 = _t121*_t177;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t272 = _t40*_t67;
  const double _t274 = _t181*_t250;
  const double _t275 = _t269*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t280 = _hc0[2]*_t264;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t281 = _t133*_t280;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t282 = _t141*params->task_d;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t284 = _t214*_t279;
  const double _t285 = _t143*_t75;
  const double _t286 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t287 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t288 = _t286*_t287;
  const double _t289 = _t138*_t288;
  const double _t290 = ((_hc0[2]) * (_hc0[2]));
  const double _t291 = _t209*_t290;
  const double _t292 = _t288*_t33;
  const double _t294 = _t140*_t211;
  const double _t295 = _hc0[2]*_t294;
  const double _t296 = _hc2[3]*_t145*tau_s;
  const double _t300 = _hc2[2]*_t222;
  const double _t303 = _hc2[1]*_t194;
  const double _t306 = _t220*_t78;
  const double _t309 = _t146*_t308;
  const double _t311 = _hc2[1]*_t78;
  const double _t312 = _t222*_t311;
  const double _t314 = _t260*_t81;
  const double _t315 = _t214*_t81;
  const double _t316 = _t315*params->task_d;
  const double _t317 = _t280*_t81;
  const double _t318 = _t216*_t315;
  const double _t319 = _t55*_t78;
  const double _t320 = _t174*_t278;
  const double _t321 = _t155*_t45;
  const double _t322 = _t302*_t321;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t324 = _hc3[5]*_t26;
  const double _t325 = _t323*_t324;
  const double _t326 = (0.1e1 / 0.6e1)*_t325;
  const double _t327 = (0.1e1 / 0.9e1)*_t72;
  const double _t330 = (0.1e1 / 0.9e1)*_t75;
  const double _t344 = _t343*_t41;
  const double _t345 = -_t327*_t329 - _t329*_t330 - _t331*_t79 - _t344;
  const double _t346 = my_piecewise3(_t28, 0, _hc3[0]*_t345 - _t326*_t34);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t347 = _t78*_t89;
  const double _t348 = _t343*_t45;
  const double _t349 = _t348*_t40;
  const double _t355 = _t354*_t41;
  const double _t356 = _t172*_t331 + _t331*_t347 - _t349 - _t355;
  const double _t357 = my_piecewise3(_t28, 0, _hc3[0]*_t356 + _t326*_t89);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t358 = _t326*_t41;
  const double _t359 = _hc2[1]*_t331;
  const double _t360 = _t331*_t78;
  const double _t361 = _t104*_t343;
  const double _t362 = _t348*_t52;
  const double _t367 = _t366*_t41;
  const double _t368 = _t354*_t45;
  const double _t370 = _t100*_t360 + _t101*_t360 + _t190*_t359 + _t191*_t359 - _t361 - _t362 - _t367 - _t368*_t369;
  const double _t371 = my_piecewise3(_t28, 0, _hc3[0]*_t370 + _t100*_t326 + _t358*_t52);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t372 = _t326*_t91;
  const double _t374 = _t176*_t40;
  const double _t375 = _t360*_t91;
  const double _t376 = _t343*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t378 = _t343*_t55;
  const double _t379 = _t378*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t382 = _t124*_t128;
  const double _t383 = _t381*_t382;
  const double _t385 = _t128*_t131;
  const double _t386 = _t381*_t385;
  const double _t389 = _t135*_t388;
  const double _t392 = _t141*_t144;
  const double _t398 = _t397*_t41;
  const double _t399 = _t343*_t86;
  const double _t400 = (0.5e1 / 0.81e2)*_hc0[1]*_hc1[1]*_t125*_t126*_t127*_t30*_t31*_t76*_t80*params->task_d*sigma_ss*tau_s + (0.5e1 / 0.81e2)*_hc1[1]*_hc2[1]*_t125*_t126*_t127*_t30*_t80*sigma_ss*tau_s + (0.1e1 / 0.216e3)*_t126*_t127*_t139*_t140*_t29*_t30*_t31*_t381*params->task_d*sigma_ss - _t137*_t391 - _t327*_t380 - _t330*_t380 - _t344*_t90 - _t348*_t92 - _t383*_t384 - _t384*_t386 - _t387*_t389 - _t390*_t79 - _t391*_t392 - _t398 - _t399*_t88;
  const double _t401 = my_piecewise3(_t28, 0, _hc3[0]*_t400 - _t326*_t82);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t402 = _t129*_t146;
  const double _t404 = _hc2[1]*_t162;
  const double _t407 = _hc2[1]*_t380;
  const double _t408 = _hc2[2]*_t128;
  const double _t409 = _t381*_t408;
  const double _t410 = (0.1e1 / 0.108e3)*_t87;
  const double _t411 = _hc2[1]*sigma_ss;
  const double _t412 = _t388*_t78;
  const double _t413 = _t391*_t89;
  const double _t416 = _t41*_t415;
  const double _t418 = _t348*_t84;
  const double _t419 = _t397*_t45;
  const double _t420 = _t40*_t419;
  const double _t421 = _hc2[1]*_t271*_t405 - _t119*_t343 + _t157*_t405 + _t166*_t406 + _t174*_t413 + _t182*_t406 + _t253*_t413 - _t282*_t413 - _t348*_t417 - _t349*_t90 - _t354*_t99 - _t355*_t90 - _t368*_t92 - _t379*_t92 + _t384*_t409*_t87 - _t39*_t418 + _t390*_t78*_t89 + _t402*_t403 + _t404*_t405 + (0.1e1 / 0.9e1)*_t407*_t87 + _t410*_t411*_t412 - _t416 - _t420;
  const double _t422 = my_piecewise3(_t28, 0, _hc3[0]*_t421 - _t326*_t93);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t423 = _t282*_t391;
  const double _t425 = _t118*_t343;
  const double _t426 = 0.2e1*_t91;
  const double _t428 = _t378*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t430 = _hc2[1]*_t429;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t431 = _t374*_t430;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t432 = _t429*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t433 = _t122*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t435 = _hc0[3]*_t204*params->task_h0x;
  const double _t436 = _t434*_t435;
  const double _t438 = _hc2[3]*_t74;
  const double _t439 = _t204*_t438;
  const double _t440 = _t434*_t439;
  const double _t441 = _t131*_t78;
  const double _t445 = _hc0[2]*_t76;
  const double _t446 = _t141*_t75;
  const double _t449 = _hc0[3]*_t136;
  const double _t452 = _t215*params->task_d;
  const double _t453 = _t144*_t280;
  const double _t454 = _t215*_t216;
  const double _t457 = _t456*_t81;
  const double _t458 = _t282*_t457;
  const double _t459 = _t397*_t86;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t461 = _hc2[1]*_t399;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t463 = _t163*_t462;
  const double _t464 = _t348*_t80;
  const double _t465 = (0.1e1 / 0.288e3)*_hc0[1]*_hc0[2]*_t139*_t204*_t29*_t30*_t31*_t434*params->task_d*sigma_ss + (0.5e1 / 0.81e2)*_hc0[1]*_hc1[1]*_hc2[1]*_t204*_t205*_t30*_t76*_t80*params->task_d*sigma_ss*tau_s + (0.10e2 / 0.81e2)*_hc0[1]*_hc1[1]*_t125*_t126*_t127*_t30*_t31*_t76*_t80*params->task_d*tau_s + (0.50e2 / 0.243e3)*_hc0[1]*_hc1[2]*_t154*_t204*_t217*_t30*_t31*_t36*_t76*params->task_d*sigma_ss + (0.5e1 / 0.162e3)*_hc0[2]*_hc1[1]*_t204*_t205*_t30*_t31*_t76*_t80*params->task_d*sigma_ss*tau_s + (0.10e2 / 0.81e2)*_hc1[1]*_hc2[1]*_t125*_t126*_t127*_t30*_t80*tau_s + (0.5e1 / 0.162e3)*_hc1[1]*_hc2[2]*_t204*_t205*_t30*_t80*sigma_ss*tau_s + (0.1e1 / 0.576e3)*_hc1[1]*_t125*_t126*_t127*_t139*_t140*_t30*_t31*_t343*params->task_d + (0.5e1 / 0.162e3)*_hc1[1]*_t139*_t140*_t143*_t204*_t205*_t30*_t31*_t80*sigma_ss*tau_s + (0.50e2 / 0.243e3)*_hc1[2]*_hc2[1]*_t154*_t204*_t217*_t30*_t36*sigma_ss + (0.1e1 / 0.288e3)*_hc2[1]*_t139*_t140*_t204*_t29*_t30*_t434*params->task_d*sigma_ss + (0.1e1 / 0.108e3)*_t126*_t127*_t139*_t140*_t29*_t30*_t31*_t381*params->task_d - _t133*_t444*_t445 - _t137*_t450 - _t141*_t144*_t450 + (0.1e1 / 0.288e3)*_t143*_t204*_t211*_t212*_t29*_t30*_t31*_t434*sigma_ss - _t171*_t399 - _t173*_t461 - _t175*_t344 - _t177*_t463 - _t179*_t378 - _t189*_t464 - _t193*_t344 - 0.1e1 / 0.108e3*_t383 - 0.1e1 / 0.108e3*_t386 - 0.1e1 / 0.54e2*_t389 - _t398*_t432 - _t419*_t460 - _t430*_t459 - _t436*_t437 - _t437*_t440 - _t441*_t444 - _t444*_t453 - _t446*_t447 - _t448*_t449 - _t448*_t454 - _t451*_t452 - _t458*tau_s;
  const double _t466 = my_piecewise3(_t28, 0, _hc3[0]*_t465 - _t159*_t326);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t467 = _hc2[2]*_t162;
  const double _t469 = _t247*sigma_ss;
  const double _t470 = (0.100e3 / 0.243e3)*_t469;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t472 = _t146*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t473 = _t471*_t78;
  const double _t474 = _t85*tau_s;
  const double _t475 = _t456*_t474;
  const double _t477 = _t218*_t238;
  const double _t480 = _hc2[3]*_t87;
  const double _t481 = _t174*_t223;
  const double _t484 = _t483*_t87;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t486 = _t172*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t487 = _t223*_t282;
  const double _t488 = _t487*_t87;
  const double _t489 = _t223*_t253;
  const double _t490 = _t260*_t89;
  const double _t491 = _hc0[2]*_t265;
  const double _t492 = _t491*params->task_d;
  const double _t493 = _t450*_t89;
  const double _t494 = _t262*params->task_d;
  const double _t495 = _t216*_t262;
  const double _t496 = _hc2[2]*_t271;
  const double _t497 = _hc2[1]*_t271;
  const double _t498 = _t181*tau_s;
  const double _t499 = _t456*_t498;
  const double _t500 = _t430*_t86;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t501 = _t464*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t502 = _t45*_t460;
  const double _t503 = _t343*_t374;
  const double _t504 = _t142*params->task_d;
  const double _t505 = _t354*_t86;
  const double _t506 = _hc0[4]*_t278*params->task_h0x;
  const double _t510 = _hc2[4]*_t278*_t74;
  const double _t514 = _t438*_t78;
  const double _t518 = _t131*_t174;
  const double _t519 = _hc0[3]*_t134;
  const double _t520 = _t214*_t515;
  const double _t521 = _hc0[2]*_t33;
  const double _t522 = _t216*_t75;
  const double _t523 = _hc0[4]*_t136;
  const double _t525 = _t138*_t295;
  const double _t526 = _t144*_t264;
  const double _t527 = _t144*_t288;
  const double _t528 = _t292*_t293;
  const double _t529 = _t139*_t144*_t290;
  const double _t530 = _t216*_t294*_t521;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t531 = _t282*_t81;
  const double _t532 = _t146*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t533 = _t282*_t321;
  const double _t534 = _t129*_t459;
  const double _t535 = _t174*_t398;
  const double _t537 = _t177*_t397*_t80;
  const double _t538 = _t419*_t80;
  const double _t539 = _t214*_t344;
  const double _t541 = _t177*_t462;
  const double _t542 = _t250*_t464;
  const double _t543 = _t378*_t78;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t544 = (0.2e1 / 0.9e1)*_t34;
  const double _t546 = _t324*_t545;
  const double _t547 = (0.1e1 / 0.36e2)*_t34;
  const double _t549 = _hc3[9]*_t126*_t548;
  const double _t550 = _t1*_t549;
  const double _t551 = (0.1e1 / 0.3e1)*_t325;
  const double _t554 = _t5*_t72;
  const double _t555 = (0.11e2 / 0.27e2)*_t554;
  const double _t557 = _t382*_t556;
  const double _t560 = _t5*_t75;
  const double _t561 = (0.11e2 / 0.27e2)*_t560;
  const double _t562 = _t385*_t556;
  const double _t564 = _t135*_t563;
  const double _t569 = _t138*_t141;
  const double _t571 = _t45*_t570;
  const double _t573 = _t344*_t78;
  const double _t588 = _t41*_t587;
  const double _t589 = _t137*_t568 + _t392*_t568 + _t461*_t572 + _t553*_t555 + _t553*_t561 + _t557*_t559 + _t559*_t562 + _t564*_t565 + _t567*_t79 - _t568*_t569 - _t571 + _t572*_t573 - _t588;
  const double _t590 = my_piecewise3(_t28, 0, _hc3[0]*_t589 - _t345*_t551 + _t544*_t546 + _t547*_t550);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t591 = (0.2e1 / 0.9e1)*_t546;
  const double _t592 = (0.1e1 / 0.36e2)*_t550;
  const double _t593 = _t408*_t556;
  const double _t594 = _t559*_t593;
  const double _t596 = _t568*_t89;
  const double _t597 = _t55*_t570;
  const double _t598 = _t40*_t597;
  const double _t599 = _t45*_t587;
  const double _t600 = _t40*_t599;
  const double _t602 = _t348*_t601;
  const double _t607 = _t41*_t606;
  const double _t608 = (0.2e1 / 0.9e1)*_hc0[1]*_hc1[1]*_t3*_t30*_t31*_t328*_t354*_t4*_t76*params->task_d*sigma_ss + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[2]*_t3*_t30*_t31*_t328*_t343*_t4*_t40*_t76*params->task_d*sigma_ss + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[1]*_t3*_t30*_t328*_t354*_t4*sigma_ss + (0.1e1 / 0.81e2)*_hc1[1]*_t126*_t127*_t139*_t140*_t30*_t31*_t40*_t556*_t558*params->task_d + (0.2e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t3*_t30*_t328*_t343*_t4*_t40*sigma_ss - _t172*_t567 - _t174*_t596 - _t253*_t596 - _t347*_t567 - _t486*_t595 - _t594*_t87 - _t598 - _t600 - _t602 - _t607;
  const double _t609 = my_piecewise3(_t28, 0, _hc3[0]*_t608 - _t356*_t551 - _t591*_t89 - _t592*_t89);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t610 = _hc2[1]*_t567;
  const double _t611 = _t311*_t595;
  const double _t612 = _t567*_t78;
  const double _t613 = _t174*_t568;
  const double _t614 = _t253*_t568;
  const double _t618 = _t378*_t601;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t619 = (0.1e1 / 0.36e2)*_t82;
  const double _t621 = _t435*_t620;
  const double _t624 = _t439*_t620;
  const double _t628 = _t133*_t627;
  const double _t635 = _hc0[2]*_t210;
  const double _t638 = _t220*_t442;
  const double _t640 = _t638*_t639;
  const double _t642 = _t532*_t641;
  const double _t643 = _t472*tau_s;
  const double _t647 = _t646*_t81;
  const double _t648 = _t174*_t647;
  const double _t649 = _t157*_t641;
  const double _t650 = _t253*_t647;
  const double _t655 = _t41*_t654;
  const double _t656 = _t399*_t409;
  const double _t658 = _t461*_t78;
  const double _t659 = _t380*_t78;
  const double _t661 = _t344*_t660;
  const double _t662 = _t282*_t344;
  const double _t665 = _t348*_t664;
  const double _t666 = _hc2[1]*_t459*_t572 - _t118*_t570 + _t137*_t634 - _t141*_t628 + _t174*_t661 + _t177*_t411*_t462*_t468 - _t215*_t631 + _t253*_t661 + (0.2e1 / 0.9e1)*_t344*_t659 + _t387*_t656 + _t392*_t634 + _t398*_t572*_t78 + (0.2e1 / 0.9e1)*_t399*_t407 + _t441*_t627 + _t445*_t628 + _t446*_t631 + _t449*_t633 + _t452*_t637 + _t453*_t627 + _t454*_t633 + _t468*_t476*_t501 - _t476*_t649 + _t531*_t646*tau_s + _t552*_t555 + _t552*_t561 + _t557*_t623 + _t562*_t623 + _t564*_t629 - _t569*_t634 - _t571*_t90 - _t587*_t99 - _t588*_t90 - _t597*_t92 - _t599*_t92 + _t621*_t622 + _t622*_t624 - _t627*_t635 + _t630*_t79 - _t640*tau_s - _t642*tau_s - _t643*_t645 - _t648*tau_s - _t650*tau_s - _t655 + _t657*_t658 - _t660*_t662 - _t665;
  const double _t667 = my_piecewise3(_t28, 0, _hc3[0]*_t666 - _t400*_t551 + _t550*_t619 + _t591*_t82);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t668 = _t411*_t641;
  const double _t669 = _t558*_t78;
  const double _t670 = _t223*_t434*_t669;
  const double _t671 = (0.20e2 / 0.243e3)*_t670;
  const double _t672 = _t474*_t646;
  const double _t674 = _t257*_t636;
  const double _t675 = _t410*_t625;
  const double _t676 = _t634*_t89;
  const double _t677 = _t498*_t646;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t686 = _t133*_t445;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t687 = _t133*_t141;
  const double _t695 = _t214*_t690;
  const double _t696 = _t131*_t282;
  const double _t697 = (0.1e1 / 0.648e3)*_t285;
  const double _t698 = _t131*_t253;
  const double _t700 = _hc0[3]*_t691;
  const double _t702 = _t216*_t292;
  const double _t703 = _t144*_t295;
  const double _t714 = _t146*_t712;
  const double _t715 = _t282*tau_s;
  const double _t716 = _t278*_t715;
  const double _t718 = _t317*params->task_d;
  const double _t720 = _t143*_t315;
  const double _t721 = _t321*_t710;
  const double _t722 = (0.1e1 / 0.27e2)*_t412;
  const double _t723 = _t398*_t657;
  const double _t725 = _hc2[3]*_t399;
  const double _t726 = _t176*_t570;
  const double _t727 = (0.1e1 / 0.144e3)*_t399;
  const double _t728 = _t482*_t727;
  const double _t729 = _hc2[1]*_t726;
  const double _t730 = _t260*_t344;
  const double _t732 = _t280*_t344;
  const double _t733 = _t731*_t732;
  const double _t734 = _t344*_t485;
  const double _t735 = _t539*params->task_d;
  const double _t736 = _t143*_t539;
  const double _t737 = _t216*_t539;
  const double _t738 = _hc2[2]*_t541;
  const double _t739 = _t411*_t541;
  const double _t740 = _t464*_t471;
  const double _t741 = _t740*tau_s;
  const double _t742 = _t176*_t343;
  const double _t743 = _t587*_t86;
  const double _t744 = _hc2[1]*_t743;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t747 = _hc3[12]*_t745*_t746;
  const double _t748 = _t151*_t324;
  const double _t749 = (0.14e2 / 0.27e2)*_t748;
  const double _t750 = _t328*_t549;
  const double _t751 = (0.1e1 / 0.9e1)*_t750;
  const double _t752 = _hc3[5]*_t27*_t323;
  const double _t754 = _t435*_t753;
  const double _t759 = (0.154e3 / 0.81e2)*_t554;
  const double _t761 = _t382*_t760;
  const double _t763 = _t439*_t753;
  const double _t764 = (0.154e3 / 0.81e2)*_t560;
  const double _t765 = _t385*_t760;
  const double _t770 = _t135*_t769;
  const double _t776 = _t55*_t775;
  const double _t779 = _t399*_t593;
  const double _t784 = _t174*_t344;
  const double _t785 = _t253*_t783;
  const double _t801 = _t41*_t800;
  const double _t802 = _t348*_t587;
  const double _t807 = _t348*_t806;
  const double _t808 = (0.2e1 / 0.81e2)*_hc0[1]*_hc0[2]*_t139*_t204*_t29*_t30*_t31*_t753*_t755*params->task_d + (0.1e1 / 0.3e1)*_hc0[1]*_hc1[1]*_t3*_t30*_t31*_t328*_t4*_t587*_t76*params->task_d*sigma_ss + (0.1e1 / 0.3e1)*_hc0[1]*_hc1[2]*_t3*_t30*_t31*_t328*_t4*_t570*_t76*params->task_d*sigma_ss + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t3*_t30*_t328*_t4*_t587*sigma_ss + (0.1e1 / 0.27e2)*_hc1[1]*_t126*_t127*_t139*_t140*_t30*_t31*_t343*_t556*_t558*params->task_d + (0.1e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t3*_t30*_t328*_t4*_t570*sigma_ss + (0.2e1 / 0.81e2)*_hc2[1]*_t139*_t140*_t204*_t29*_t30*_t753*_t755*params->task_d + (0.11e2 / 0.81e2)*_t126*_t127*_t139*_t140*_t29*_t30*_t31*_t558*_t760*params->task_d - _t137*_t774 + (0.2e1 / 0.81e2)*_t143*_t204*_t211*_t212*_t29*_t30*_t31*_t753*_t755 - _t344*_t785 - _t392*_t774 - _t441*_t768 - _t446*_t771 - _t449*_t772 - 0.4e1 / 0.243e3*_t452*_t767 - _t453*_t768 - _t454*_t772 - _t461*_t778 - 0.22e2 / 0.81e2*_t558*_t770 - _t573*_t778 - _t658*_t782 - _t686*_t768 - _t754*_t756 - _t756*_t763 - _t758*_t759 - _t758*_t764 - _t761*_t762 - _t762*_t765 - 0.154e3 / 0.81e2*_t773*_t79 - _t776 - _t779*_t780 - _t783*_t784 - _t801 - _t802 - _t807;
  const double _t809 = my_piecewise3(_t28, 0, _hc3[0]*_t808 + (0.2e1 / 0.3e1)*_hc3[5]*_t25*_t3*_t345*_t545 + (0.1e1 / 0.12e2)*_hc3[9]*_t1*_t126*_t345*_t548 - _t34*_t749 - _t34*_t751 - _t547*_t747 - _t589*_t752);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t810 = _hc2[1]*_t778;
  const double _t811 = _t593*_t780;
  const double _t812 = _t311*_t782;
  const double _t813 = _t778*_t78;
  const double _t829 = _t5*_t79;
  const double _t831 = _t214*_t826;
  const double _t837 = _t204*_t725;
  const double _t839 = (0.1e1 / 0.36e2)*_t399;
  const double _t840 = _t625*_t839;
  const double _t842 = _t253*_t344;
  const double _t845 = _t464*_t844*tau_s;
  const double _t846 = _t282*_t588;
  const double _t863 = _t214*_t857;
  const double _t864 = (0.8e1 / 0.729e3)*_t285;
  const double _t867 = _hc0[3]*_t858;
  const double _t874 = _t593*_t781;
  const double _t875 = (0.8e1 / 0.81e2)*_t399;
  const double _t876 = _t766*_t875;
  const double _t878 = (0.4e1 / 0.27e2)*_t563*_t669;
  const double _t880 = _t732*_t879;
  const double _t881 = _t78*_t871;
  const double _t882 = _t78*_t872;
  const double _t884 = _t174*_t782;
  const double _t885 = _t253*_t782;
  const double _t886 = _hc2[1]*_t872;
  const double _t888 = _t742*_t886;
#endif

  const double f = my_piecewise3(_t28, 0, _t35*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t28, 0, _t43*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t28, 0, _t53*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t28, 0, _t66*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t28, 0, n_s*my_piecewise3(_t28, 0, -_hc3[0]*(_t40 * _t40 * _t40 * _t40)*_t67 - _t42*(_t39*my_piecewise3(_t14, 0.3e1*_t18/pow(tau_s, 0.5e1) - 0.24e2*_t60, 0) + _t62*_t68) - _t46*(_t52 * _t52) - _t46*_t52*_t65 - _t52*_t71 - 0.2e1*_t63*_t64 - _t64*((0.10e2 / 0.3e1)*_t57 + _t62*_t70) - _t65*_t71 - _t71*((0.10e2 / 0.3e1)*_t47 + _t58*tau_s)));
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
  const double df_dsigma_ss = my_piecewise3(_t28, 0, _t83*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t28, 0, _t94*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t28, 0, _t107*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t28, 0, n_s*my_piecewise3(_t28, 0, _hc3[0]*(-0.10e2 / 0.3e1*_t103*_t21 - _t104*_t113 - _t104*_t114 - _t105*_t113 - _t105*_t114 - _t108*_t96 - _t109*_t54 - _t110*_t90 - _t111*_t90 - _t112*_t91*_t95 - _t115*_t54 - _t116*_t63 - _t117*_t118 - _t117*_t55*_t92 - _t119*_t65 - _t120*_t52 - _t120*_t65 - _t123*_t65 - _t39*_t41*my_piecewise3(_t14, _t11*_t61, 0) - _t63*_t99)));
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
  const double d2f_dsigma_ss2 = my_piecewise3(_t28, 0, _t160*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t28, 0, _t184*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t28, 0, n_s*my_piecewise3(_t28, 0, _hc3[0]*((0.1e1 / 0.576e3)*_hc1[1]*_t125*_t126*_t127*_t139*_t140*_t30*_t31*_t52*params->task_d + (0.1e1 / 0.576e3)*_hc1[2]*_t125*_t126*_t127*_t139*_t140*_t30*_t31*_t44*params->task_d - _t100*_t175 - _t100*_t193 - _t101*_t175 - _t101*_t193 - _t103*_t198*_t199 - _t104*_t201 - _t105*_t201 - _t121*_t176*_t186 - 0.100e3 / 0.81e2*_t121*_t203*_t36*_t84 - 0.200e3 / 0.81e2*_t153*_t170*tau_s - 0.100e3 / 0.81e2*_t154*_t180*_t197 - _t161*_t186 - _t165 - _t166*_t188 - _t169*_t80*_t95 - _t169*(_t84 * _t84) - _t171*_t190 - _t171*_t191 - _t177*_t186*_t40*_t84 - _t179*_t200 - _t182*_t188 - _t187*_t86*_t95 - _t189*_t96 - _t190*_t192 - _t191*_t192 - _t195*_t44*_t80 - _t196*_t52 - _t202*_t52)));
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
  const double d3f_dsigma_ss3 = my_piecewise3(_t28, 0, _t242*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t28, 0, n_s*my_piecewise3(_t28, 0, _hc3[0]*((0.1e1 / 0.768e3)*_hc0[1]*_hc0[2]*_hc1[1]*_t139*_t204*_t205*_t30*_t31*_t40*params->task_d + (0.1e1 / 0.768e3)*_hc1[1]*_hc2[1]*_t139*_t140*_t204*_t205*_t30*_t40*params->task_d + (0.5e1 / 0.288e3)*_hc1[1]*_t139*_t140*_t204*_t217*_t30*_t31*_t80*params->task_d + (0.5e1 / 0.288e3)*_hc1[1]*_t139*_t140*_t204*_t217*_t30*_t31*_t84*params->task_d*tau_s + (0.1e1 / 0.768e3)*_hc1[1]*_t143*_t204*_t205*_t211*_t212*_t30*_t31*_t40 + (0.5e1 / 0.288e3)*_hc1[2]*_t139*_t140*_t204*_t217*_t30*_t31*_t40*_t80*params->task_d*tau_s - _t121*_t268 - _t141*_t172*_t213 - _t154*_t249*_t48*_t84 - _t154*_t252*tau_s - _t162*_t243 - _t162*_t248 - _t170*_t246*_t254 - _t170*_t252*_t36 - _t172*_t259 - _t174*_t251 - _t174*_t274 - _t221 - _t225*_t230*_t275 - _t228 - _t232*_t249*_t36 - _t236 - _t237 - _t244*_t246 - _t248*_t271 - _t251*_t253 - _t253*_t274 - _t256*_t87 - _t258*_t87 - _t261*_t89 - _t262*_t263 - _t262*_t267 - _t265*_t266 - _t269*_t270 - _t272*_t273)));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t28, 0, n_s*my_piecewise3(_t28, 0, _hc3[0]*((0.5e1 / 0.1728e4)*_hc0[1]*_hc0[2]*_hc1[1]*_t139*_t276*_t297*_t3*_t30*_t31*_t80*params->task_d*tau_s + (0.1e1 / 0.4608e4)*_hc0[1]*_hc0[2]*_hc2[1]*_t139*_t143*_t276*_t277*_t29*_t3*_t30 + (0.1e1 / 0.13824e5)*_hc0[1]*_hc0[3]*_t139*_t143*_t276*_t277*_t29*_t3*_t30*_t31 + (0.1e1 / 0.13824e5)*_hc0[1]*_hc2[3]*_t276*_t277*_t29*_t3*_t30*_t76*params->task_d + (0.1e1 / 0.9216e4)*_hc0[2]*_hc2[2]*_t276*_t277*_t29*_t3*_t30*_t76*params->task_d + (0.1e1 / 0.9216e4)*_hc0[2]*_t140*_t211*_t216*_t276*_t277*_t29*_t3*_t30*_t31 + (0.1e1 / 0.4608e4)*_hc0[2]*_t140*_t211*_t276*_t277*_t29*_t3*_t30*_t31*params->task_d + (0.1e1 / 0.13824e5)*_hc0[3]*_hc2[1]*_t276*_t277*_t29*_t3*_t30*_t76*params->task_d - 0.1e1 / 0.13824e5*_hc0[3]*_t210*_t279 + (0.1e1 / 0.55296e5)*_hc0[4]*_t276*_t277*_t29*_t3*_t30*_t31*_t76*params->task_d + (0.1e1 / 0.55296e5)*_hc0[4]*_t276*_t277*_t3*params->task_h0x + (0.5e1 / 0.1728e4)*_hc1[1]*_hc2[1]*_t139*_t140*_t276*_t297*_t3*_t30*_t80*params->task_d*tau_s + (0.5e1 / 0.1728e4)*_hc1[1]*_t143*_t211*_t212*_t276*_t297*_t3*_t30*_t31*_t80*tau_s + (0.25e2 / 0.1296e4)*_hc1[2]*_t139*_t140*_t154*_t276*_t3*_t30*_t301*_t31*_t36*params->task_d + (0.1e1 / 0.13824e5)*_hc2[1]*_t211*_t212*_t216*_t276*_t277*_t29*_t3*_t30 + (0.1e1 / 0.6912e4)*_hc2[1]*_t211*_t212*_t276*_t277*_t29*_t3*_t30*params->task_d + (0.1e1 / 0.9216e4)*_hc2[2]*_t139*_t140*_t143*_t276*_t277*_t29*_t3*_t30 + (0.1e1 / 0.55296e5)*_hc2[4]*_t276*_t277*_t29*_t3*_t30 - _t131*_t282*_t283 + (0.1e1 / 0.18432e5)*_t139*_t143*_t276*_t277*_t29*_t290*_t3*_t30*_t31 + (0.11e2 / 0.55296e5)*_t143*_t276*_t277*_t286*_t287*_t29*_t3*_t30*_t31 - _t143*_t308*_t317 - 0.1e1 / 0.3072e4*_t144*_t279*_t295 - _t174*_t309 - _t216*_t283*_t292 - _t253*_t278*_t322 - _t253*_t309 + (0.1e1 / 0.55296e5)*_t276*_t277*_t286*_t287*_t29*_t293*_t3*_t30*_t31 - _t278*_t300*_t302 - 0.25e2 / 0.648e3*_t278*_t301*_t312 - 0.1250e4 / 0.2187e4*_t278*_t310*_t59*_t67*(_t80 * _t80 * _t80 * _t80) - 0.1e1 / 0.4608e4*_t279*_t281 - 0.1e1 / 0.18432e5*_t279*_t291 - _t283*_t289 - 0.1e1 / 0.4608e4*_t284*_t285 - _t296*_t299 - _t303*_t304*_t305 - _t304*_t305*_t319 - _t306*_t308 - 0.5e1 / 0.2592e4*_t307*_t316 - _t313*_t314 - _t313*_t318 - _t320*_t322)));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t28, 0, _t346*n_s + _t35);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t28, 0, _t357*n_s + _t43);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t28, 0, _t371*n_s + _t53);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t28, 0, _t66 + n_s*my_piecewise3(_t28, 0, _hc3[0]*(-0.3e1*_t104*_t354 + _t111*_t360 + _t117*_t176*_t359 - _t117*_t378 + _t303*_t373 + _t319*_t373 - _t348*_t63 + _t359*_t374*_t65 + _t359*_t63*_t86 - 0.3e1*_t366*_t91 - 0.3e1*_t368*_t52 + _t375*_t52 + _t375*_t65 - _t376*_t54 - _t379*_t65 - _t41*(_t108*_t365 - _t352*_t62 - _t377*_t51 + _t39*my_piecewise3(_t14, -0.5e1 / 0.4e1*_t336*_t60 - _t339*_t61, 0))) + _t110*_t326 + _t358*_t63 + _t372*_t52 + _t372*_t65));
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
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t28, 0, _t401*n_s + _t83);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t28, 0, _t422*n_s + _t94);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t28, 0, _t107 + n_s*my_piecewise3(_t28, 0, _hc3[0]*((0.1e1 / 0.108e3)*_hc0[1]*_hc1[1]*_hc2[1]*_t126*_t127*_t30*_t381*_t52*_t76*params->task_d*sigma_ss + (0.10e2 / 0.81e2)*_hc0[1]*_hc1[1]*_t125*_t126*_t127*_t30*_t31*_t76*_t84*params->task_d*sigma_ss + (0.5e1 / 0.81e2)*_hc0[1]*_hc1[1]*_t125*_t126*_t127*_t30*_t31*_t76*_t95*params->task_d*sigma_ss*tau_s + (0.1e1 / 0.9e1)*_hc0[1]*_hc1[1]*_t3*_t30*_t31*_t328*_t4*_t52*_t76*params->task_d + (0.1e1 / 0.108e3)*_hc0[1]*_hc1[2]*_hc2[1]*_t126*_t127*_t30*_t381*_t44*_t76*params->task_d*sigma_ss + (0.10e2 / 0.81e2)*_hc0[1]*_hc1[2]*_t125*_t126*_t127*_t30*_t31*_t40*_t76*_t80*params->task_d*sigma_ss + (0.10e2 / 0.81e2)*_hc0[1]*_hc1[2]*_t125*_t126*_t127*_t30*_t31*_t40*_t76*_t84*params->task_d*sigma_ss*tau_s + (0.5e1 / 0.81e2)*_hc0[1]*_hc1[2]*_t125*_t126*_t127*_t30*_t31*_t52*_t76*_t80*params->task_d*sigma_ss*tau_s + (0.1e1 / 0.9e1)*_hc0[1]*_hc1[2]*_t3*_t30*_t31*_t328*_t4*_t44*_t76*params->task_d + (0.5e1 / 0.81e2)*_hc0[1]*_hc1[3]*_t125*_t126*_t127*_t30*_t31*_t44*_t76*_t80*params->task_d*sigma_ss*tau_s + (0.1e1 / 0.216e3)*_hc0[2]*_hc1[1]*_t126*_t127*_t30*_t31*_t381*_t52*_t76*params->task_d*sigma_ss + (0.1e1 / 0.216e3)*_hc0[2]*_hc1[2]*_t126*_t127*_t30*_t31*_t381*_t44*_t76*params->task_d*sigma_ss + (0.10e2 / 0.81e2)*_hc1[1]*_hc2[1]*_t125*_t126*_t127*_t30*_t84*sigma_ss + (0.5e1 / 0.81e2)*_hc1[1]*_hc2[1]*_t125*_t126*_t127*_t30*_t95*sigma_ss*tau_s + (0.1e1 / 0.9e1)*_hc1[1]*_hc2[1]*_t3*_t30*_t328*_t4*_t52 + (0.1e1 / 0.216e3)*_hc1[1]*_hc2[2]*_t126*_t127*_t30*_t381*_t52*sigma_ss + (0.1e1 / 0.216e3)*_hc1[1]*_t126*_t127*_t139*_t140*_t143*_t30*_t31*_t381*_t52*sigma_ss + (0.10e2 / 0.81e2)*_hc1[2]*_hc2[1]*_t125*_t126*_t127*_t30*_t40*_t80*sigma_ss + (0.10e2 / 0.81e2)*_hc1[2]*_hc2[1]*_t125*_t126*_t127*_t30*_t40*_t84*sigma_ss*tau_s + (0.5e1 / 0.81e2)*_hc1[2]*_hc2[1]*_t125*_t126*_t127*_t30*_t52*_t80*sigma_ss*tau_s + (0.1e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t3*_t30*_t328*_t4*_t44 + (0.1e1 / 0.216e3)*_hc1[2]*_hc2[2]*_t126*_t127*_t30*_t381*_t44*sigma_ss + (0.1e1 / 0.216e3)*_hc1[2]*_t126*_t127*_t139*_t140*_t143*_t30*_t31*_t381*_t44*sigma_ss + (0.5e1 / 0.81e2)*_hc1[3]*_hc2[1]*_t125*_t126*_t127*_t30*_t44*_t80*sigma_ss*tau_s - _t100*_t423 - _t101*_t423 - _t102*_t368 - _t102*_t379 - _t104*_t397 - _t109*_t343*_t44 - _t116*_t366 - _t348*_t39*_t95 - _t354*_t431 - _t354*_t433 - _t361*_t90 - _t362*_t90 - _t366*_t99 - _t367*_t90 - _t368*_t40*_t432 - _t368*_t427 - _t376*_t44*_t92 - _t379*_t427 - _t41*(-_t352*_t95 - _t363*_t84 + _t39*my_piecewise3(_t14, _t393*_t50, 0) + _t424) - _t415*_t426 - _t418*_t69 - _t419*_t52 - _t425*_t52 - _t428*_t52) - _t106*_t326));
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
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t28, 0, _t160 + _t466*n_s);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t28, 0, _t184 + n_s*my_piecewise3(_t28, 0, _hc3[0]*(-_t102*_t419 - _t121*_t195*_t343 - _t149*_t501 - _t152*_t168*_t170*_t378 + (0.100e3 / 0.243e3)*_t154*_t476*_t477 + _t157*_t468 - _t164*_t197*_t378 + _t166*_t468*tau_s - _t171*_t503 - _t171*_t505 + _t174*_t457 + _t174*_t475 + _t174*_t493 + _t174*_t499 - _t175*_t349 - _t175*_t355 - _t176*_t463 - _t178*_t343*_t84 - _t179*_t376*_t40 + _t182*_t468*tau_s - _t189*_t418 - _t192*_t503 - _t192*_t505 - _t193*_t349 - _t193*_t355 + (0.50e2 / 0.243e3)*_t194*_t269*_t469 - _t196*_t354 - _t201*_t368 - _t201*_t379 - _t202*_t354 + _t206*_t220*_t455 + (0.50e2 / 0.243e3)*_t218*_t275*_t55*sigma_ss + _t244*_t470 + _t247*_t254*_t479 + _t253*_t457 + _t253*_t475 + _t253*_t493 + _t253*_t499 + _t257*_t444*_t87 - _t262*_t447 - _t282*_t475 - _t282*_t493 - _t282*_t499 + _t349*_t504 + _t355*_t504 + _t36*_t477*_t479 - _t397*_t431 - _t397*_t433 + (0.10e2 / 0.81e2)*_t402 + _t404*_t468 + _t404*_t473 + _t409*_t410 - _t415*_t500 - _t415*_t502 - _t416*_t432 - _t419*_t427 - _t420*_t432 - _t444*_t492 + _t447*_t491 + _t448*_t480 + _t448*_t490 + _t448*_t495 + _t451*_t494 + _t456*_t467 + _t456*_t496 - _t458 + _t468*_t497 + _t471*_t472 + _t473*_t497 + _t481*_t484 - _t483*_t488 + _t484*_t489 + _t485*_t486) - _t183*_t326));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t28, 0, _t242 + n_s*my_piecewise3(_t28, 0, _hc3[0]*((0.5e1 / 0.864e3)*_hc0[1]*_hc0[2]*_hc1[1]*_t139*_t143*_t276*_t277*_t3*_t30*_t31*_t80*sigma_ss*tau_s + (0.1e1 / 0.768e3)*_hc0[1]*_hc0[2]*_hc1[1]*_t139*_t204*_t205*_t30*_t31*_t343*params->task_d + (0.1e1 / 0.1728e4)*_hc0[1]*_hc0[2]*_hc2[1]*_t139*_t276*_t29*_t3*_t30*_t507*params->task_d*sigma_ss + (0.1e1 / 0.96e2)*_hc0[1]*_hc0[2]*_t139*_t204*_t29*_t30*_t31*_t434*params->task_d + (0.1e1 / 0.5184e4)*_hc0[1]*_hc0[3]*_t139*_t276*_t29*_t3*_t30*_t31*_t507*params->task_d*sigma_ss + (0.5e1 / 0.27e2)*_hc0[1]*_hc1[1]*_hc2[1]*_t204*_t205*_t30*_t76*_t80*params->task_d*tau_s + (0.5e1 / 0.864e3)*_hc0[1]*_hc1[1]*_hc2[2]*_t276*_t277*_t3*_t30*_t76*_t80*params->task_d*sigma_ss*tau_s + (0.25e2 / 0.486e3)*_hc0[1]*_hc1[2]*_hc2[1]*_t154*_t276*_t297*_t3*_t30*_t36*_t76*params->task_d*sigma_ss + (0.50e2 / 0.81e2)*_hc0[1]*_hc1[2]*_t154*_t204*_t217*_t30*_t31*_t36*_t76*params->task_d + (0.250e3 / 0.2187e4)*_hc0[1]*_hc1[3]*_t232*_t276*_t3*_t30*_t301*_t31*_t48*_t76*params->task_d*sigma_ss + (0.5e1 / 0.864e3)*_hc0[2]*_hc1[1]*_hc2[1]*_t276*_t277*_t3*_t30*_t76*_t80*params->task_d*sigma_ss*tau_s + (0.5e1 / 0.54e2)*_hc0[2]*_hc1[1]*_t204*_t205*_t30*_t31*_t76*_t80*params->task_d*tau_s + (0.25e2 / 0.972e3)*_hc0[2]*_hc1[2]*_t154*_t276*_t297*_t3*_t30*_t31*_t36*_t76*params->task_d*sigma_ss + (0.1e1 / 0.1152e4)*_hc0[2]*_t140*_t143*_t211*_t276*_t29*_t3*_t30*_t31*_t507*sigma_ss + (0.5e1 / 0.2592e4)*_hc0[3]*_hc1[1]*_t276*_t277*_t3*_t30*_t31*_t76*_t80*params->task_d*sigma_ss*tau_s - _hc0[3]*_t516*_t526 + (0.5e1 / 0.864e3)*_hc1[1]*_hc2[1]*_t139*_t140*_t143*_t276*_t277*_t3*_t30*_t80*sigma_ss*tau_s + (0.1e1 / 0.768e3)*_hc1[1]*_hc2[1]*_t139*_t140*_t204*_t205*_t30*_t343*params->task_d + (0.5e1 / 0.54e2)*_hc1[1]*_hc2[2]*_t204*_t205*_t30*_t80*tau_s + (0.5e1 / 0.2592e4)*_hc1[1]*_hc2[3]*_t276*_t277*_t3*_t30*_t80*sigma_ss*tau_s + (0.1e1 / 0.192e3)*_hc1[1]*_t125*_t126*_t127*_t139*_t140*_t30*_t31*_t397*params->task_d + (0.5e1 / 0.54e2)*_hc1[1]*_t139*_t140*_t143*_t204*_t205*_t30*_t31*_t80*tau_s + (0.1e1 / 0.768e3)*_hc1[1]*_t143*_t204*_t205*_t211*_t212*_t30*_t31*_t343 + (0.5e1 / 0.2592e4)*_hc1[1]*_t211*_t212*_t216*_t276*_t277*_t3*_t30*_t31*_t80*sigma_ss*tau_s + (0.5e1 / 0.1296e4)*_hc1[1]*_t211*_t212*_t276*_t277*_t3*_t30*_t31*_t80*params->task_d*sigma_ss*tau_s + (0.50e2 / 0.81e2)*_hc1[2]*_hc2[1]*_t154*_t204*_t217*_t30*_t36 + (0.25e2 / 0.972e3)*_hc1[2]*_hc2[2]*_t154*_t276*_t297*_t3*_t30*_t36*sigma_ss + (0.25e2 / 0.972e3)*_hc1[2]*_t139*_t140*_t143*_t154*_t276*_t297*_t3*_t30*_t31*_t36*sigma_ss + (0.5e1 / 0.288e3)*_hc1[2]*_t139*_t140*_t204*_t217*_t30*_t31*_t343*_t80*params->task_d*tau_s + (0.250e3 / 0.2187e4)*_hc1[3]*_hc2[1]*_t232*_t276*_t3*_t30*_t301*_t48*sigma_ss + (0.1e1 / 0.96e2)*_hc2[1]*_t139*_t140*_t204*_t29*_t30*_t434*params->task_d + (0.1e1 / 0.1728e4)*_hc2[1]*_t143*_t211*_t212*_t276*_t29*_t3*_t30*_t507*sigma_ss + (0.1e1 / 0.3456e4)*_hc2[2]*_t139*_t140*_t276*_t29*_t3*_t30*_t507*params->task_d*sigma_ss - 0.1e1 / 0.192e3*_hc2[2]*_t534 - _t131*_t253*_t517 - _t133*_t445*_t511 - 0.1e1 / 0.2592e4*_t133*_t520 + (0.1e1 / 0.6912e4)*_t139*_t276*_t29*_t290*_t3*_t30*_t31*_t507*params->task_d*sigma_ss - _t141*_t213*_t461 + (0.1e1 / 0.96e2)*_t143*_t204*_t211*_t212*_t29*_t30*_t31*_t434 - 0.5e1 / 0.864e3*_t143*_t284*_t476*_t81 - 0.25e2 / 0.27e2*_t155*_t203*_t397 - _t174*_t542 - 0.5e1 / 0.36e2*_t185*_t537 - _t198*_t206*_t531 - 0.5e1 / 0.36e2*_t199*_t538*tau_s - _t204*_t240*_t543 + (0.1e1 / 0.3456e4)*_t216*_t276*_t286*_t287*_t29*_t3*_t30*_t31*_t507*sigma_ss - _t248*_t541 - _t253*_t398*_t536 - _t253*_t542 - _t256*_t399 - _t258*_t399 - _t259*_t461 - _t261*_t344 - _t263*_t539 - _t264*_t266*_t344 - _t264*_t512*_t521 - _t267*_t539 - _t268*_t462 - _t270*_t540 - _t273*_t376 + (0.1e1 / 0.3456e4)*_t276*_t286*_t287*_t29*_t3*_t30*_t31*_t507*params->task_d*sigma_ss - 0.5e1 / 0.864e3*_t279*_t280*_t476*_t81*params->task_d - 0.5e1 / 0.864e3*_t279*_t282*_t532*tau_s - 0.1e1 / 0.1728e4*_t280*_t285*_t515 - 0.25e2 / 0.972e3*_t298*_t533*sigma_ss - 0.1e1 / 0.96e2*_t311*_t534 - 0.1e1 / 0.288e3*_t436 - 0.1e1 / 0.288e3*_t440 - _t441*_t511 - 0.1e1 / 0.144e3*_t442*_t452 - _t446*_t512 - _t449*_t513 - _t454*_t513 - _t506*_t509 - _t509*_t510 - _t514*_t516 - 0.1e1 / 0.1728e4*_t515*_t525 - 0.11e2 / 0.20736e5*_t515*_t527 - 0.1e1 / 0.6912e4*_t515*_t529 - _t516*_t519 - _t517*_t518 - _t517*_t530 - 0.1e1 / 0.5184e4*_t520*_t522 - _t523*_t524 - _t524*_t528 - _t535*_t536) - _t241*_t326));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t28, 0, 0.2e1*_t346 + _t590*n_s);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t28, 0, 0.2e1*_t357 + _t609*n_s);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t28, 0, 0.2e1*_t371 + n_s*my_piecewise3(_t28, 0, _hc3[0]*((0.2e1 / 0.9e1)*_hc0[1]*_hc1[1]*_t3*_t30*_t31*_t328*_t366*_t4*_t76*params->task_d*sigma_ss + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[2]*_t3*_t30*_t31*_t328*_t343*_t4*_t52*_t76*params->task_d*sigma_ss + (0.4e1 / 0.9e1)*_hc0[1]*_hc1[2]*_t3*_t30*_t31*_t328*_t354*_t4*_t40*_t76*params->task_d*sigma_ss + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[3]*_t3*_t30*_t31*_t328*_t343*_t4*_t44*_t76*params->task_d*sigma_ss + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[1]*_t3*_t30*_t328*_t366*_t4*sigma_ss + (0.1e1 / 0.81e2)*_hc1[1]*_t126*_t127*_t139*_t140*_t30*_t31*_t52*_t556*_t558*params->task_d + (0.2e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t3*_t30*_t328*_t343*_t4*_t52*sigma_ss + (0.4e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t3*_t30*_t328*_t354*_t4*_t40*sigma_ss + (0.1e1 / 0.81e2)*_hc1[2]*_t126*_t127*_t139*_t140*_t30*_t31*_t44*_t556*_t558*params->task_d + (0.2e1 / 0.9e1)*_hc1[3]*_hc2[1]*_t3*_t30*_t328*_t343*_t4*_t44*sigma_ss - _t100*_t612 - _t100*_t613 - _t100*_t614 - _t101*_t612 - _t101*_t613 - _t101*_t614 - _t104*_t587 - _t190*_t594 - _t190*_t610 - _t190*_t611 - _t191*_t594 - _t191*_t610 - _t191*_t611 - _t200*_t570 - _t348*(_t353*_t68 + _t365*_t70 - _t38*_t615 - _t51*_t577) - _t368*_t601 - _t369*_t618 - _t41*(-_t353*_t615 - _t365*_t577 + _t38*_t616 + _t39*my_piecewise3(_t14, (0.5e1 / 0.18e2)*_t49*_t578 + (0.5e1 / 0.6e1)*_t49*_t580 + _t50*_t583, 0) + _t51*_t604 + _t617) - _t426*_t606 - _t52*_t597 - _t52*_t599) - _t100*_t591 - _t100*_t592 - _t101*_t591 - _t101*_t592 - _t370*_t551));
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
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t28, 0, 0.2e1*_t401 + _t667*n_s);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t28, 0, 0.2e1*_t422 + n_s*my_piecewise3(_t28, 0, _hc3[0]*((0.1e1 / 0.108e3)*_hc0[1]*_hc0[2]*_hc1[1]*_t139*_t204*_t30*_t31*_t40*_t558*_t620*params->task_d + (0.1e1 / 0.54e2)*_hc0[1]*_hc1[1]*_hc2[1]*_t126*_t127*_t30*_t354*_t381*_t76*params->task_d*sigma_ss + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[1]*_t3*_t30*_t31*_t328*_t354*_t4*_t76*params->task_d + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[1]*_t3*_t30*_t31*_t328*_t4*_t415*_t76*params->task_d*sigma_ss + (0.1e1 / 0.54e2)*_hc0[1]*_hc1[2]*_hc2[1]*_t126*_t127*_t30*_t343*_t381*_t40*_t76*params->task_d*sigma_ss + (0.10e2 / 0.81e2)*_hc0[1]*_hc1[2]*_t125*_t126*_t127*_t30*_t31*_t343*_t76*_t80*params->task_d*sigma_ss + (0.10e2 / 0.81e2)*_hc0[1]*_hc1[2]*_t125*_t126*_t127*_t30*_t31*_t343*_t76*_t84*params->task_d*sigma_ss*tau_s + (0.10e2 / 0.81e2)*_hc0[1]*_hc1[2]*_t125*_t126*_t127*_t30*_t31*_t354*_t76*_t80*params->task_d*sigma_ss*tau_s + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[2]*_t3*_t30*_t31*_t328*_t343*_t4*_t40*_t76*params->task_d + (0.2e1 / 0.9e1)*_hc0[1]*_hc1[2]*_t3*_t30*_t31*_t328*_t397*_t4*_t40*_t76*params->task_d*sigma_ss + (0.10e2 / 0.81e2)*_hc0[1]*_hc1[3]*_t125*_t126*_t127*_t30*_t31*_t343*_t40*_t76*_t80*params->task_d*sigma_ss*tau_s + (0.1e1 / 0.108e3)*_hc0[2]*_hc1[1]*_t126*_t127*_t30*_t31*_t354*_t381*_t76*params->task_d*sigma_ss + (0.1e1 / 0.108e3)*_hc0[2]*_hc1[2]*_t126*_t127*_t30*_t31*_t343*_t381*_t40*_t76*params->task_d*sigma_ss + (0.1e1 / 0.108e3)*_hc1[1]*_hc2[1]*_t139*_t140*_t204*_t30*_t40*_t558*_t620*params->task_d + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[1]*_t3*_t30*_t328*_t354*_t4 + (0.2e1 / 0.9e1)*_hc1[1]*_hc2[1]*_t3*_t30*_t328*_t4*_t415*sigma_ss + (0.1e1 / 0.108e3)*_hc1[1]*_hc2[2]*_t126*_t127*_t30*_t354*_t381*sigma_ss + (0.1e1 / 0.108e3)*_hc1[1]*_t126*_t127*_t139*_t140*_t143*_t30*_t31*_t354*_t381*sigma_ss + (0.1e1 / 0.24e2)*_hc1[1]*_t126*_t127*_t139*_t140*_t30*_t31*_t40*_t556*params->task_d*sigma_ss + (0.10e2 / 0.243e3)*_hc1[1]*_t139*_t140*_t204*_t30*_t31*_t434*_t558*_t80*params->task_d + (0.10e2 / 0.243e3)*_hc1[1]*_t139*_t140*_t204*_t30*_t31*_t434*_t558*_t84*params->task_d*tau_s + (0.1e1 / 0.108e3)*_hc1[1]*_t143*_t204*_t211*_t212*_t30*_t31*_t40*_t558*_t620 + (0.10e2 / 0.81e2)*_hc1[2]*_hc2[1]*_t125*_t126*_t127*_t30*_t343*_t80*sigma_ss + (0.10e2 / 0.81e2)*_hc1[2]*_hc2[1]*_t125*_t126*_t127*_t30*_t343*_t84*sigma_ss*tau_s + (0.10e2 / 0.81e2)*_hc1[2]*_hc2[1]*_t125*_t126*_t127*_t30*_t354*_t80*sigma_ss*tau_s + (0.2e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t3*_t30*_t328*_t343*_t4*_t40 + (0.2e1 / 0.9e1)*_hc1[2]*_hc2[1]*_t3*_t30*_t328*_t397*_t4*_t40*sigma_ss + (0.1e1 / 0.108e3)*_hc1[2]*_hc2[2]*_t126*_t127*_t30*_t343*_t381*_t40*sigma_ss + (0.1e1 / 0.108e3)*_hc1[2]*_t126*_t127*_t139*_t140*_t143*_t30*_t31*_t343*_t381*_t40*sigma_ss + (0.10e2 / 0.243e3)*_hc1[2]*_t139*_t140*_t204*_t30*_t31*_t40*_t434*_t558*_t80*params->task_d*tau_s + (0.10e2 / 0.81e2)*_hc1[3]*_hc2[1]*_t125*_t126*_t127*_t30*_t343*_t40*_t80*sigma_ss*tau_s - _t109*_t40*_t570 - _t116*_t606 - _t119*_t587 - _t123*_t587 - _t162*_t668 - _t162*_t671 - _t166*_t673 - _t172*_t630 - _t174*_t672 - _t174*_t676 - _t174*_t677 - _t182*_t673 - _t204*_t480*_t632 - _t253*_t672 - _t253*_t676 - _t253*_t677 - _t271*_t668 - _t271*_t671 - _t272*_t570*_t92 - _t282*_t349*_t660 - _t282*_t355*_t660 - _t347*_t630 - _t348*(-_t363*_t80 + _t424*tau_s - _t577*_t84 + _t663) - _t368*_t664 - _t379*_t664 - _t41*(-_t363*_t395 + _t39*my_piecewise3(_t14, _t37*_t651, 0) - _t414*_t577 + _t603*_t80 + _t604*_t84 + _t653) - _t410*_t674 - _t417*_t597 - _t417*_t599 - _t425*_t601 - _t467*_t646 - _t472*_t645 - _t481*_t675 - _t486*_t563*_t629 - _t489*_t675 - _t490*_t633 - _t491*_t631 - _t494*_t637 - _t495*_t633 - _t496*_t646 - _t593*_t623*_t87 - _t597*_t678 - _t598*_t90 - _t599*_t678 - _t600*_t90 - _t602*_t90 - _t606*_t99 - _t607*_t90 - _t618*_t92 - _t640 - _t642 - _t648 - _t649*sigma_ss - _t650 - _t654*_t91) - _t421*_t551 + _t591*_t93 + _t592*_t93));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t28, 0, 0.2e1*_t466 + n_s*my_piecewise3(_t28, 0, _hc3[0]*(_hc2[1]*_t541*_t724 + (0.1e1 / 0.972e3)*_t133*_t695 + _t137*_t693 - _t143*_t317*_t719 + _t143*_t733 - _t146*_t705 + _t155*_t218*_t478*_t543 - _t155*_t238*_t706*sigma_ss - _t157*_t705 - _t171*_t726 - _t171*_t743 - _t173*_t729 - _t173*_t744 - _t174*_t711*_t81 - _t174*_t721 + _t174*_t734 + _t174*_t741 - _t175*_t571 - _t175*_t588 - _t179*_t570*_t67 - _t193*_t571 - _t193*_t588 + _t194*_t470*_t540 - _t195*_t570*_t80 - _t196*_t587 - _t201*_t597 - _t201*_t599 - _t202*_t587 + (0.10e2 / 0.81e2)*_t206*_t739*_t78 - _t210*_t700 - _t215*_t688 - _t222*_t411*_t706 - _t253*_t711*_t81 - _t253*_t713*_t714 - _t253*_t721 + _t253*_t723 + _t253*_t734 + _t253*_t741 + _t257*_t443*_t727 - _t278*_t296*_t708 + _t280*_t690*_t697 - _t281*_t694 - _t282*_t723 - _t282*_t734 - _t289*_t692 - _t291*_t701 - _t300*_t710 - _t306*_t712*_t713 - 0.100e3 / 0.2187e4*_t312*_t709 - _t314*_t717 - 0.5e1 / 0.729e3*_t316*_t707*_t713 - _t318*_t717 - _t320*_t714*tau_s - _t378*_t460*_t664 + _t384*_t442*_t735 + _t392*_t693 + (0.4e1 / 0.9e1)*_t398*_t659 + (0.4e1 / 0.9e1)*_t407*_t459 + (0.1e1 / 0.54e2)*_t409*_t459*sigma_ss + _t411*_t459*_t722 + _t411*_t537*_t724 - _t419*_t664 - _t430*_t664*_t742 - _t432*_t655 - _t432*_t665 + _t441*_t685 - 0.5e1 / 0.9e1*_t443*_t643 + _t446*_t688 + _t449*_t689 + _t451*_t725 + _t451*_t730 + _t451*_t737 + (0.43e2 / 0.1296e4)*_t452*_t684 + _t453*_t685 + _t454*_t689 + _t461*_t722 + _t471*_t738 + _t476*_t538*_t724*_t78 - 0.5e1 / 0.18e2*_t476*_t638 + _t481*_t728 - _t487*_t728 + _t489*_t728 - _t500*_t654 + _t501*_t724*tau_s - _t502*_t654 + _t504*_t571 + _t504*_t588 + _t506*_t682 + _t510*_t682 + _t514*_t691 + _t518*_t692 + _t519*_t691 + (0.1e1 / 0.1944e4)*_t522*_t695 + _t523*_t699 + _t525*_t694 + _t526*_t700 + (0.11e2 / 0.7776e4)*_t527*_t690 + _t528*_t699 + _t529*_t701 + _t530*_t692 + _t531*_t711 + _t533*_t710 + _t535*_t657 + (0.19e2 / 0.324e3)*_t557 + (0.19e2 / 0.324e3)*_t562 + (0.19e2 / 0.162e3)*_t564 - _t569*_t693 + _t621*_t679 + _t624*_t679 - _t635*_t685 + (0.1e1 / 0.54e2)*_t656 + _t685*_t686 - _t685*_t687 - 0.1e1 / 0.432e3*_t690*_t703 - _t692*_t696 + _t692*_t698 - _t692*_t702 - _t695*_t697 + _t714*_t716 - _t715*_t740 + _t718*_t719 + _t719*_t720 - _t731*_t736 - _t733*params->task_d) + _t159*_t591 + _t159*_t592 - _t465*_t551));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t28, 0, 0.3e1*_t590 + _t809*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t28, 0, 0.3e1*_t609 + n_s*my_piecewise3(_t28, 0, _hc3[0]*((0.2e1 / 0.81e2)*_hc0[1]*_hc0[2]*_hc1[1]*_t139*_t143*_t204*_t30*_t31*_t40*_t753*_t755 + (0.22e2 / 0.81e2)*_hc0[1]*_hc1[1]*_hc2[1]*_t126*_t127*_t30*_t40*_t558*_t76*_t760*params->task_d + (0.2e1 / 0.81e2)*_hc0[1]*_hc1[1]*_hc2[2]*_t204*_t30*_t40*_t753*_t755*_t76*params->task_d + (0.1e1 / 0.3e1)*_hc0[1]*_hc1[1]*_t3*_t30*_t31*_t328*_t4*_t606*_t76*params->task_d*sigma_ss + (0.154e3 / 0.81e2)*_hc0[1]*_hc1[1]*_t3*_t30*_t31*_t4*_t40*_t757*_t76*params->task_d*sigma_ss + (0.1e1 / 0.3e1)*_hc0[1]*_hc1[2]*_t3*_t30*_t31*_t328*_t343*_t4*_t601*_t76*params->task_d*sigma_ss + (0.1e1 / 0.3e1)*_hc0[1]*_hc1[2]*_t3*_t30*_t31*_t328*_t4*_t40*_t587*_t76*params->task_d*sigma_ss + (0.1e1 / 0.3e1)*_hc0[1]*_hc1[3]*_t3*_t30*_t31*_t328*_t4*_t40*_t570*_t76*params->task_d*sigma_ss + (0.2e1 / 0.81e2)*_hc0[2]*_hc1[1]*_hc2[1]*_t204*_t30*_t40*_t753*_t755*_t76*params->task_d + (0.11e2 / 0.81e2)*_hc0[2]*_hc1[1]*_t126*_t127*_t30*_t31*_t40*_t558*_t76*_t760*params->task_d + (0.2e1 / 0.243e3)*_hc0[3]*_hc1[1]*_t204*_t30*_t31*_t40*_t753*_t755*_t76*params->task_d + (0.2e1 / 0.81e2)*_hc1[1]*_hc2[1]*_t139*_t140*_t143*_t204*_t30*_t40*_t753*_t755 + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t3*_t30*_t328*_t4*_t606*sigma_ss + (0.154e3 / 0.81e2)*_hc1[1]*_hc2[1]*_t3*_t30*_t4*_t40*_t757*sigma_ss + (0.11e2 / 0.81e2)*_hc1[1]*_hc2[2]*_t126*_t127*_t30*_t40*_t558*_t760 + (0.2e1 / 0.243e3)*_hc1[1]*_hc2[3]*_t204*_t30*_t40*_t753*_t755 + (0.11e2 / 0.81e2)*_hc1[1]*_t126*_t127*_t139*_t140*_t143*_t30*_t31*_t40*_t558*_t760 + (0.1e1 / 0.27e2)*_hc1[1]*_t126*_t127*_t139*_t140*_t30*_t31*_t354*_t556*_t558*params->task_d + (0.2e1 / 0.243e3)*_hc1[1]*_t204*_t211*_t212*_t216*_t30*_t31*_t40*_t753*_t755 + (0.4e1 / 0.243e3)*_hc1[1]*_t204*_t211*_t212*_t30*_t31*_t40*_t753*_t755*params->task_d + (0.1e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t3*_t30*_t328*_t343*_t4*_t601*sigma_ss + (0.1e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t3*_t30*_t328*_t4*_t40*_t587*sigma_ss + (0.1e1 / 0.27e2)*_hc1[2]*_t126*_t127*_t139*_t140*_t30*_t31*_t343*_t40*_t556*_t558*params->task_d + (0.1e1 / 0.3e1)*_hc1[3]*_hc2[1]*_t3*_t30*_t328*_t4*_t40*_t570*sigma_ss - _t174*_t349*_t783 - _t174*_t355*_t783 - _t262*_t771 - _t272*_t775 - _t282*_t774*_t89 - _t348*_t606 - _t348*(_t20*_t616 - _t341*_t615 - _t353*_t804 + _t38*_t814 + _t617*tau_s + _t805) - _t349*_t785 - _t349*_t813 - _t354*_t599 - _t355*_t785 - _t355*_t813 - _t368*_t806 - _t379*_t587 - _t379*_t806 - _t41*(_t353*_t817 - _t377*_t585 - _t38*_t816 + _t380*_t788 + _t39*my_piecewise3(_t14, (0.5e1 / 0.108e3)*_t17*_t323*_t37 - _t37*_t582*_t794 - _t37*_t792 - _t37*_t795*_t797, 0) - _t552*_t787 - _t605*_t790 + _t799) - 0.2e1 / 0.81e2*_t488*_t766 - _t492*_t768 - _t503*_t810 - _t503*_t811 - _t503*_t812 - _t505*_t810 - _t505*_t811 - _t505*_t812 - _t597*(_t108*_t341 + _t112*_t353 - _t20*_t377 - _t38*_t790) - _t800*_t91) + (0.2e1 / 0.3e1)*_t356*_t546 + (0.1e1 / 0.12e2)*_t356*_t550 - _t608*_t752 + (0.1e1 / 0.36e2)*_t747*_t89 + _t749*_t89 + _t751*_t89));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t28, 0, 0.3e1*_t667 + n_s*my_piecewise3(_t28, 0, _hc3[0]*((0.10e2 / 0.729e3)*_hc0[1]*_hc0[2]*_hc1[1]*_t139*_t143*_t276*_t3*_t30*_t31*_t680*_t755*_t80*tau_s + (0.1e1 / 0.36e2)*_hc0[1]*_hc0[2]*_hc1[1]*_t139*_t204*_t30*_t31*_t343*_t558*_t620*params->task_d + (0.1e1 / 0.243e3)*_hc0[1]*_hc0[2]*_hc2[1]*_t139*_t276*_t29*_t3*_t30*_t755*_t820*params->task_d + (0.19e2 / 0.108e3)*_hc0[1]*_hc0[2]*_t139*_t204*_t29*_t30*_t31*_t558*_t753*params->task_d + (0.1e1 / 0.729e3)*_hc0[1]*_hc0[3]*_t139*_t276*_t29*_t3*_t30*_t31*_t755*_t820*params->task_d + (0.1e1 / 0.36e2)*_hc0[1]*_hc1[1]*_hc2[1]*_t126*_t127*_t30*_t381*_t587*_t76*params->task_d*sigma_ss + (0.220e3 / 0.243e3)*_hc0[1]*_hc1[1]*_hc2[1]*_t204*_t30*_t558*_t620*_t76*_t80*params->task_d*tau_s + (0.10e2 / 0.729e3)*_hc0[1]*_hc1[1]*_hc2[2]*_t276*_t3*_t30*_t680*_t755*_t76*_t80*params->task_d*tau_s + (0.770e3 / 0.729e3)*_hc0[1]*_hc1[1]*_t126*_t127*_t30*_t31*_t556*_t76*_t80*params->task_d*sigma_ss*tau_s + (0.1e1 / 0.3e1)*_hc0[1]*_hc1[1]*_t3*_t30*_t31*_t328*_t4*_t587*_t76*params->task_d + (0.1e1 / 0.3e1)*_hc0[1]*_hc1[1]*_t3*_t30*_t31*_t328*_t4*_t654*_t76*params->task_d*sigma_ss + (0.1e1 / 0.36e2)*_hc0[1]*_hc1[2]*_hc2[1]*_t126*_t127*_t30*_t381*_t570*_t76*params->task_d*sigma_ss + (0.5e1 / 0.27e2)*_hc0[1]*_hc1[2]*_t125*_t126*_t127*_t30*_t31*_t587*_t76*_t80*params->task_d*sigma_ss*tau_s + (0.1e1 / 0.3e1)*_hc0[1]*_hc1[2]*_t3*_t30*_t31*_t328*_t343*_t4*_t664*_t76*params->task_d*sigma_ss + (0.1e1 / 0.3e1)*_hc0[1]*_hc1[2]*_t3*_t30*_t31*_t328*_t4*_t570*_t76*params->task_d + (0.5e1 / 0.27e2)*_hc0[1]*_hc1[3]*_t125*_t126*_t127*_t30*_t31*_t570*_t76*_t80*params->task_d*sigma_ss*tau_s + (0.10e2 / 0.729e3)*_hc0[2]*_hc1[1]*_hc2[1]*_t276*_t3*_t30*_t680*_t755*_t76*_t80*params->task_d*tau_s + (0.1e1 / 0.72e2)*_hc0[2]*_hc1[1]*_t126*_t127*_t30*_t31*_t381*_t587*_t76*params->task_d*sigma_ss + (0.110e3 / 0.243e3)*_hc0[2]*_hc1[1]*_t204*_t30*_t31*_t558*_t620*_t76*_t80*params->task_d*tau_s + (0.1e1 / 0.72e2)*_hc0[2]*_hc1[2]*_t126*_t127*_t30*_t31*_t381*_t570*_t76*params->task_d*sigma_ss + (0.1e1 / 0.162e3)*_hc0[2]*_t140*_t143*_t211*_t276*_t29*_t3*_t30*_t31*_t755*_t820 + (0.10e2 / 0.2187e4)*_hc0[3]*_hc1[1]*_t276*_t3*_t30*_t31*_t680*_t755*_t76*_t80*params->task_d*tau_s - _hc0[3]*_t526*_t827 + (0.770e3 / 0.729e3)*_hc1[1]*_hc2[1]*_t126*_t127*_t30*_t556*_t80*sigma_ss*tau_s + (0.10e2 / 0.729e3)*_hc1[1]*_hc2[1]*_t139*_t140*_t143*_t276*_t3*_t30*_t680*_t755*_t80*tau_s + (0.1e1 / 0.36e2)*_hc1[1]*_hc2[1]*_t139*_t140*_t204*_t30*_t343*_t558*_t620*params->task_d + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t3*_t30*_t328*_t4*_t587 + (0.1e1 / 0.3e1)*_hc1[1]*_hc2[1]*_t3*_t30*_t328*_t4*_t654*sigma_ss + (0.1e1 / 0.72e2)*_hc1[1]*_hc2[2]*_t126*_t127*_t30*_t381*_t587*sigma_ss + (0.110e3 / 0.243e3)*_hc1[1]*_hc2[2]*_t204*_t30*_t558*_t620*_t80*tau_s + (0.10e2 / 0.2187e4)*_hc1[1]*_hc2[3]*_t276*_t3*_t30*_t680*_t755*_t80*tau_s + (0.1e1 / 0.72e2)*_hc1[1]*_t126*_t127*_t139*_t140*_t143*_t30*_t31*_t381*_t587*sigma_ss + (0.1e1 / 0.8e1)*_hc1[1]*_t126*_t127*_t139*_t140*_t30*_t31*_t343*_t556*params->task_d*sigma_ss + (0.1e1 / 0.27e2)*_hc1[1]*_t126*_t127*_t139*_t140*_t30*_t31*_t397*_t556*_t558*params->task_d + (0.110e3 / 0.243e3)*_hc1[1]*_t139*_t140*_t143*_t204*_t30*_t31*_t558*_t620*_t80*tau_s + (0.1e1 / 0.36e2)*_hc1[1]*_t143*_t204*_t211*_t212*_t30*_t31*_t343*_t558*_t620 + (0.10e2 / 0.2187e4)*_hc1[1]*_t211*_t212*_t216*_t276*_t3*_t30*_t31*_t680*_t755*_t80*tau_s + (0.20e2 / 0.2187e4)*_hc1[1]*_t211*_t212*_t276*_t3*_t30*_t31*_t680*_t755*_t80*params->task_d*tau_s + (0.5e1 / 0.27e2)*_hc1[2]*_hc2[1]*_t125*_t126*_t127*_t30*_t587*_t80*sigma_ss*tau_s + (0.1e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t3*_t30*_t328*_t343*_t4*_t664*sigma_ss + (0.1e1 / 0.3e1)*_hc1[2]*_hc2[1]*_t3*_t30*_t328*_t4*_t570 + (0.1e1 / 0.72e2)*_hc1[2]*_hc2[2]*_t126*_t127*_t30*_t381*_t570*sigma_ss + (0.1e1 / 0.72e2)*_hc1[2]*_t126*_t127*_t139*_t140*_t143*_t30*_t31*_t381*_t570*sigma_ss + (0.10e2 / 0.81e2)*_hc1[2]*_t139*_t140*_t204*_t30*_t31*_t343*_t434*_t558*_t80*params->task_d*tau_s + (0.5e1 / 0.27e2)*_hc1[3]*_hc2[1]*_t125*_t126*_t127*_t30*_t570*_t80*sigma_ss*tau_s + (0.19e2 / 0.108e3)*_hc2[1]*_t139*_t140*_t204*_t29*_t30*_t558*_t753*params->task_d + (0.1e1 / 0.243e3)*_hc2[1]*_t143*_t211*_t212*_t276*_t29*_t3*_t30*_t755*_t820 + (0.1e1 / 0.486e3)*_hc2[2]*_t139*_t140*_t276*_t29*_t3*_t30*_t755*_t820*params->task_d - _t109*_t775 - _t115*_t775 - _t116*_t800 + (0.341e3 / 0.972e3)*_t126*_t127*_t139*_t140*_t29*_t30*_t31*_t760*params->task_d*sigma_ss - 0.2e1 / 0.729e3*_t133*_t831 - _t137*_t832 + (0.1e1 / 0.972e3)*_t139*_t276*_t29*_t290*_t3*_t30*_t31*_t755*_t820*params->task_d + (0.19e2 / 0.108e3)*_t143*_t204*_t211*_t212*_t29*_t30*_t31*_t558*_t753 - _t143*_t446*_t825 - 0.1e1 / 0.36e2*_t143*_t636*_t732 - _t146*_t716*_t834 - _t174*_t845 + (0.1e1 / 0.486e3)*_t216*_t276*_t286*_t287*_t29*_t3*_t30*_t31*_t755*_t820 - _t253*_t845 + (0.1e1 / 0.486e3)*_t276*_t286*_t287*_t29*_t3*_t30*_t31*_t755*_t820*params->task_d - 0.1e1 / 0.243e3*_t280*_t285*_t826 - _t282*_t571*_t843 - _t348*_t654 - _t348*(-_t395*_t804 + _t652*_t70 + _t80*_t814) - 0.55e2 / 0.81e2*_t388*_t739 - _t392*_t832 - _t398*_t785 - _t398*_t813 - _t41*(_t39*my_piecewise3(_t14, (0.3e1 / 0.4e1)*_t10*_t745, 0) + _t395*_t817 - _t652*_t790 - _t80*_t816) - 0.55e2 / 0.81e2*_t412*_t464*_t476 - _t419*_t587 - _t419*_t806 - _t425*_t587 - _t425*_t806 - _t428*_t587 - _t428*_t806 - _t441*_t825 - _t449*_t830 - 0.19e2 / 0.162e3*_t452*_t824 - _t453*_t825 - _t454*_t830 - _t459*_t810 - _t459*_t811 - _t459*_t812 - _t461*_t836 - _t481*_t840 - _t489*_t840 - _t506*_t822 - _t510*_t822 - _t514*_t827 - _t518*_t828 - _t519*_t827 - 0.1e1 / 0.729e3*_t522*_t831 - _t523*_t833 - 0.1e1 / 0.243e3*_t525*_t826 - 0.11e2 / 0.2916e4*_t527*_t826 - _t528*_t833 - 0.1e1 / 0.972e3*_t529*_t826 - _t530*_t828 - _t531*_t636*_t704 - _t535*_t783 - 0.20e2 / 0.81e2*_t541*_t670 - 0.1e1 / 0.4e1*_t563*_t658*sigma_ss - _t573*_t836 - _t597*(_t112*_t395 - _t790*_t80) - _t626*_t837 - _t627*_t730 - _t627*_t737 - 0.1e1 / 0.54e2*_t636*_t735 - _t674*_t839 - _t686*_t825 - _t698*_t828 - _t718*_t835 - _t720*_t835 - _t738*_t844 - _t754*_t818 - _t757*_t759 - _t757*_t764 - 0.154e3 / 0.81e2*_t757*_t829 - _t761*_t819 - _t763*_t818 - _t765*_t819 - 0.341e3 / 0.486e3*_t770*sigma_ss - _t776*_t90 - _t779*_t838 - _t784*_t841 - _t800*_t99 - _t801*_t90 - _t802*_t90 - _t807*_t90 - _t841*_t842 - _t843*_t846) + (0.2e1 / 0.3e1)*_hc3[5]*_t25*_t3*_t400*_t545 + (0.1e1 / 0.12e2)*_hc3[9]*_t1*_t126*_t400*_t548 - _t619*_t747 - _t666*_t752 - _t749*_t82 - _t751*_t82));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t28, 0, 0.4e1*_t809 + n_s*my_piecewise3(_t28, 0, _hc3[0]*((0.1958e4 / 0.729e3)*_t128*_t135*_t853 + (0.16e2 / 0.2187e4)*_t133*_t863 + _t137*_t866 + _t143*_t880 - _t210*_t867 - _t215*_t860 + _t257*_t767*_t875 + _t280*_t857*_t864 - _t281*_t862 + _t282*_t571*_t782 - _t289*_t859 - _t291*_t868 + _t303*_t775*_t872 - (_t343 * _t343 * _t343 * _t343)*_t67 - 0.2e1*_t348*_t800 - _t348*(-0.4400e4 / 0.243e3*_t332*_t786 + _t341*_t890 - _t585*_t887 + _t70*_t798) + _t382*_t854 + _t385*_t854 + _t392*_t866 + _t399*_t408*_t760*_t873 - _t41*((0.30800e5 / 0.729e3)*_t332*_t889 - 0.8800e4 / 0.243e3*_t341*_t815 + _t39*my_piecewise3(_t14, (0.5e1 / 0.81e2)*_t10*_t17*_t545 + _t10*_t797*(-0.20944e5 / 0.81e2*_t849 + (0.49280e5 / 0.81e2)*_t889) + (0.5e1 / 0.6e1)*_t24*_t793 + (0.5e1 / 0.6e1)*_t335*_t796 - 0.5e1 / 0.27e2*_t338*_t791, 0) + _t585*_t890 - _t798*_t804) + _t435*_t848 + _t439*_t848 + _t441*_t856 + _t446*_t860 + _t449*_t861 - _t45*(_t587 * _t587) + (0.88e2 / 0.243e3)*_t452*_t855 + _t453*_t856 + _t454*_t861 + _t461*_t870 + _t481*_t876 - _t487*_t876 + _t489*_t876 + _t506*_t852 + _t510*_t852 + _t514*_t858 + _t518*_t859 + _t519*_t858 + (0.8e1 / 0.2187e4)*_t522*_t863 + _t523*_t865 + _t525*_t862 + _t526*_t867 + (0.22e2 / 0.2187e4)*_t527*_t857 + _t528*_t865 + _t529*_t868 + _t530*_t859 + _t554*_t850 + (0.88e2 / 0.81e2)*_t558*_t658*_t769 + _t560*_t850 - _t569*_t866 - _t571*_t881 - _t571*_t884 - _t571*_t885 + _t573*_t870 - _t587*_t597 + _t587*_t888 - _t588*_t881 - _t588*_t884 - _t588*_t885 - _t597*_t806 - _t597*(_t112*_t585 - _t341*_t887 + (0.200e3 / 0.27e2)*_t803) - _t599*_t806 - _t635*_t856 - _t662*_t883 + _t686*_t856 - _t687*_t856 - _t696*_t859 + _t698*_t859 - _t702*_t859 - 0.4e1 / 0.243e3*_t703*_t857 - _t726*_t874 - _t729*_t871 - _t729*_t878 + _t730*_t877 + (0.16e2 / 0.243e3)*_t735*_t767 - _t736*_t879 + _t737*_t877 - _t743*_t874 - _t744*_t871 - _t744*_t878 + _t776*_t882 + _t782*_t846 + _t784*_t883 + _t800*_t86*_t886 + _t801*_t882 + _t802*_t882 + _t806*_t888 + _t807*_t882 + _t829*_t850 + _t837*_t869 + _t842*_t883 - _t863*_t864 - _t880*params->task_d) + _hc3[12]*_t229*_t544*_t746 + (0.1e1 / 0.216e3)*_hc3[14]*_t125*_t34*_t5 + (0.140e3 / 0.81e2)*_t147*_t324*_t34 - 0.2e1 / 0.3e1*_t325*_t808 + (0.40e2 / 0.81e2)*_t34*_t549*_t552 - 0.1e1 / 0.9e1*_t345*_t747 - 0.56e2 / 0.27e2*_t345*_t748 - 0.4e1 / 0.9e1*_t345*_t750 + (0.4e1 / 0.3e1)*_t546*_t589 + (0.1e1 / 0.6e1)*_t550*_t589));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_X_TASK_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_task.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_task.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_task.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_task.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_task.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_task.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_task.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_task.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_task.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_task.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_task_params *params = (const mgga_x_task_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);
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
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[55];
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
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[61];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc0[56];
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
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[68];
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc0[66];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[64];
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc0[62];
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc0[57];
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
  const double d2F_dna2 = _hc0[55];
  const double d2F_dnb2 = _hc1[55];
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
  const double d3F_dna3 = _hc0[65];
  const double d3F_dnb3 = _hc1[65];
  const double d3F_dna2_dgaa = _hc0[61];
  const double d3F_dnb2_dgbb = _hc1[61];
  const double d3F_dna2_dta = _hc0[56];
  const double d3F_dnb2_dtb = _hc1[56];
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
  const double d4F_dna4 = _hc0[69];
  const double d4F_dnb4 = _hc1[69];
  const double d4F_dna3_dgaa = _hc0[68];
  const double d4F_dnb3_dgbb = _hc1[68];
  const double d4F_dna3_dta = _hc0[66];
  const double d4F_dnb3_dtb = _hc1[66];
  const double d4F_dna2_dgaa2 = _hc0[64];
  const double d4F_dnb2_dgbb2 = _hc1[64];
  const double d4F_dna2_dgaa_dta = _hc0[62];
  const double d4F_dnb2_dgbb_dtb = _hc1[62];
  const double d4F_dna2_dta2 = _hc0[57];
  const double d4F_dnb2_dtb2 = _hc1[57];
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