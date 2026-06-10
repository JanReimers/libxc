/*
  Generated from python/gga_exc/gga_xc_th1.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_xc_th1
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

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
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void XX(const xc_func_type *p, double z, double xs, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = (0.1e1 / 0.4e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = _hc0[0]*_t1;

  const double f = _t2*xs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _t2;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t1*xs;
  out[2] = df_dz;
#endif
}

static inline void YY(const xc_func_type *p, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[3];
  XX(p, z, xs0, _hc0);
  double _hc1[3];
  XX(p, -z, xs1, _hc1);

  const double f = 0.2e1*((_hc0[0]) * (_hc0[0])) + 0.2e1*((_hc1[0]) * (_hc1[0])) - (xt * xt);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0.4e1*_hc1[0]*_hc1[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0.4e1*_hc0[0]*_hc0[1];
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -0.2e1*xt;
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.4e1*(_hc0[0]*_hc0[2] - _hc1[0]*_hc1[2]);
  out[4] = df_dz;
#endif
}

static inline void f_th(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  gga_xc_th1_params *params = (gga_xc_th1_params *)(p->params);

  double _hc0[5];
  YY(p, z, xt, xs0, xs1, _hc0);
  double _hc1[3];
  XX(p, z, xs0, _hc1);
  double _hc2[3];
  XX(p, -z, xs1, _hc2);
  const double _t1 = (rs * rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / (M_PI * M_PI));
  const double _t4 = pow(rs, -0.6e1);
  const double _t5 = _t3*_t4;
  const double _t6 = _t5*params->omega[15];
  const double _t7 = _hc0[0]*_t6;
  const double _t8 = z - 0.1e1;
  const double _t9 = z + 0.1e1;
  const double _t10 = (_t9 * _t9);
  const double _t11 = _t10 + (_t8 * _t8);
  const double _t12 = 0.6e1*_t11;
  const double _t13 = 0.3e1*_t11;
  const double _t14 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t15 = _t5*params->omega[11];
  const double _t16 = _t14*_t15;
  const double _t17 = _t2*_t9;
  const double _t18 = (_t17 * POW_1_3(_t17));
  const double _t19 = -_t2*_t8;
  const double _t20 = _t18 + (_t19 * POW_1_3(_t19));
  const double _t21 = M_CBRT3;
  const double _t22 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t23 = _t21*_t22;
  const double _t24 = _t23*params->omega[1];
  const double _t25 = (_t17 * POW_1_3(_t17) * POW_1_3(_t17));
  const double _t26 = (_t19 * POW_1_3(_t19) * POW_1_3(_t19)) + _t25;
  const double _t27 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t28 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t29 = _t27*_t28;
  const double _t30 = _t26*_t29;
  const double _t31 = pow(_t17, 0.3e1 / 0.2e1);
  const double _t32 = pow(_t19, 0.3e1 / 0.2e1) + _t31;
  const double _t33 = sqrt(0.6e1);
  const double _t34 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = 0.4e1*_hc0[0];
  const double _t38 = _t30*params->omega[13];
  const double _t39 = _t36*params->omega[12];
  const double _t40 = pow(_t17, 0.7e1 / 0.6e1);
  const double _t41 = pow(_t19, 0.7e1 / 0.6e1) + _t40;
  const double _t42 = M_SQRT2;
  const double _t43 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t44 = pow(M_PI, -0.7e1 / 0.6e1);
  const double _t45 = _t42*_t43*_t44;
  const double _t46 = _t45*params->omega[0];
  const double _t47 = _t20*_t23;
  const double _t48 = _t47*params->omega[17];
  const double _t49 = (z * z);
  const double _t50 = 0.8e1*_t49;
  const double _t51 = _hc1[0] + _hc2[0];
  const double _t52 = _t47*params->omega[4];
  const double _t53 = 0.4e1*_t52;
  const double _t54 = 0.4e1*_t49;
  const double _t55 = _t30*params->omega[19];
  const double _t56 = 0.2e1*_t30;
  const double _t57 = _t56*params->omega[6];
  const double _t58 = _t36*params->omega[18];
  const double _t59 = 0.2e1*_t36;
  const double _t60 = _t59*params->omega[5];
  const double _t61 = pow(_t17, 0.11e2 / 0.6e1);
  const double _t62 = pow(_t19, 0.11e2 / 0.6e1) + _t61;
  const double _t63 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t64 = pow(M_PI, -0.11e2 / 0.6e1);
  const double _t65 = _t42*_t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t66*params->omega[14];
  const double _t68 = 0.2e1*_t67;
  const double _t69 = _t66*params->omega[7];
  const double _t70 = _t45*params->omega[16];
  const double _t71 = _t41*_t70;
  const double _t72 = _t14*params->omega[9];
  const double _t73 = _t14*params->omega[8];
  const double _t74 = _t66*params->omega[10];
  const double _t75 = M_PI*_t1;
  const double _t76 = (0.1e1 / 0.32e2)*_t75;
#ifndef XC_DONT_COMPILE_VXC
  const double _t77 = _t12*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t78 = _hc2[0]*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t79 = _t12*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t80 = 0.4e1*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t81 = _t30*params->omega[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t82 = 0.4e1*_t81;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t83 = _t36*params->omega[8];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t84 = 0.4e1*_t83;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t85 = 0.2e1*_t74;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t86 = _hc1[0]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = 0.4e1*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t88 = 0.36e2*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t89 = _hc1[0]*_hc1[2] - _hc2[0]*_hc2[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t90 = 0.96e2*z;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t91 = 0.24e2*_hc0[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t92 = 0.48e2*z;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t93 = _hc1[2] - _hc2[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t94 = 0.12e2*_t93;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t95 = 0.24e2*_t89;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t96 = (0.1e1 / (_t9));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = -_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t98 = (0.1e1 / (_t97));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t99 = _t2*_t97;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t100 = (_t99 * POW_1_3(_t99));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t101 = _t100*_t98 - _t18*_t96;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t102 = 0.64e2*_t24;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t103 = (_t99 * POW_1_3(_t99) * POW_1_3(_t99));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t104 = _t29*(_t103*_t98 - _t25*_t96);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t105 = 0.40e2*params->omega[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t106 = pow(_t99, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t107 = _t35*(_t106*_t98 - _t31*_t96);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t108 = 0.36e2*params->omega[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t109 = 0.40e2*_t104;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t110 = _hc0[0]*params->omega[13];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t111 = 0.36e2*_t107;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t112 = _hc0[0]*params->omega[12];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t113 = pow(_t99, 0.7e1 / 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t114 = _t113*_t98 - _t40*_t96;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t115 = 0.56e2*_t46;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t116 = _t101*_t23;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t117 = 0.64e2*_t49*params->omega[17];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t118 = 0.32e2*_t51*params->omega[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t119 = _t49*params->omega[19];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t120 = 0.20e2*_t104;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t121 = _t51*params->omega[6];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t122 = _t49*params->omega[18];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t123 = 0.18e2*_t107;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t124 = _t51*params->omega[5];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t125 = pow(_t99, 0.11e2 / 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t126 = _t65*(_t125*_t98 - _t61*_t96);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t127 = 0.22e2*_hc0[0]*params->omega[14];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t128 = 0.56e2*_t49*_t70;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t129 = 0.11e2*_t126;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t130 = _t51*params->omega[7];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t131 = _t14*params->omega[10];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t132 = _t10 + (_t97 * _t97);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t133 = _t100 + _t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t134 = _t29*(_t103 + _t25);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t135 = _t35*(_t106 + _t31);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t136 = 0.40e2*_t134;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t137 = 0.36e2*_t135;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t138 = _t113 + _t40;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t139 = _t133*_t23;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t140 = 0.20e2*_t134;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t141 = 0.18e2*_t135;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t142 = _t65*(_t125 + _t61);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t143 = 0.11e2*_t142;
#endif

  const double f = _t76*(_hc0[0]*_t68 + _t12*_t7 + _t13*_t16 + _t14*_t74 + 0.32e2*_t2*params->omega[20]/M_PI + 0.8e1*_t20*_t24 + 0.4e1*_t30*params->omega[3] + 0.4e1*_t36*params->omega[2] + _t37*_t38 + _t37*_t39 + 0.8e1*_t41*_t46 + _t48*_t50 + _t50*_t71 + _t51*_t53 + _t51*_t57 + _t51*_t60 + _t51*_t69 + _t54*_t55 + _t54*_t58 + _t56*_t72 + _t59*_t73);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t76*(_hc0[1]*_t68 + _hc0[1]*_t77 + _hc2[1]*_t53 + _hc2[1]*_t57 + _hc2[1]*_t60 + _hc2[1]*_t69 + _t38*_t80 + _t39*_t80 + _t78*_t79 + _t78*_t82 + _t78*_t84 + _t78*_t85);
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t76*(_hc0[2]*_t68 + _hc0[2]*_t77 + _hc1[1]*_t53 + _hc1[1]*_t57 + _hc1[1]*_t60 + _hc1[1]*_t69 + _t38*_t87 + _t39*_t87 + _t79*_t86 + _t82*_t86 + _t84*_t86 + _t85*_t86);
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = (0.1e1 / 0.16e2)*_hc0[3]*_t75*(_t13*_t6 + _t56*params->omega[13] + _t59*params->omega[12] + _t67);
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.192e3*_t75*(-_hc0[4]*_t6*_t88 - 0.12e2*_hc0[4]*_t67 + _t101*_t102 + _t104*_t105 + _t107*_t108 + _t109*_t110 + _t109*_t119 + _t111*_t112 + _t111*_t122 + _t114*_t115 + _t114*_t128 + _t116*_t117 + _t116*_t118 + _t120*_t121 + _t120*_t72 + _t123*_t124 + _t123*_t73 + _t126*_t127 + _t129*_t130 + _t129*_t131 - _t15*_t88*_t89 - 0.72e2*_t16*z - _t30*_t94*params->omega[6] - _t36*_t94*params->omega[5] - _t38*_t91 - _t39*_t91 - _t48*_t90 - 0.24e2*_t52*_t93 - _t55*_t92 - _t58*_t92 - 0.6e1*_t69*_t93 - 0.144e3*_t7*z - _t71*_t90 - 0.12e2*_t74*_t89 - _t81*_t95 - _t83*_t95);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.64e2)*M_PI*(rs * rs)*(0.36e2*_hc0[0]*_t11*_t3*_t4*params->omega[15] + 0.24e2*_hc0[0]*_t26*_t27*_t28*params->omega[13] + 0.24e2*_hc0[0]*_t32*_t33*_t34*params->omega[12] + 0.12e2*_hc0[0]*_t42*_t62*_t63*_t64*params->omega[14] - _t102*_t133 - _t105*_t134 - _t108*_t135 + 0.18e2*_t11*_t14*_t3*_t4*params->omega[11] - _t110*_t136 - _t112*_t137 - _t115*_t138 - _t117*_t139 - _t118*_t139 - _t119*_t136 - _t121*_t140 - _t122*_t137 - _t124*_t141 - _t127*_t142 - _t128*_t138 - _t130*_t143 - _t131*_t143 - 0.36e2*_t132*_t16 - 0.72e2*_t132*_t7 + 0.12e2*_t14*_t26*_t27*_t28*params->omega[9] + 0.12e2*_t14*_t32*_t33*_t34*params->omega[8] + 0.6e1*_t14*_t42*_t62*_t63*_t64*params->omega[10] - _t140*_t72 - _t141*_t73 + 0.48e2*_t20*_t21*_t22*_t49*params->omega[17] + 0.24e2*_t20*_t21*_t22*_t51*params->omega[4] + 0.48e2*_t20*_t21*_t22*params->omega[1] + 0.24e2*_t26*_t27*_t28*_t49*params->omega[19] + 0.12e2*_t26*_t27*_t28*_t51*params->omega[6] + 0.24e2*_t26*_t27*_t28*params->omega[3] + 0.24e2*_t32*_t33*_t34*_t49*params->omega[18] + 0.12e2*_t32*_t33*_t34*_t51*params->omega[5] + 0.24e2*_t32*_t33*_t34*params->omega[2] + 0.48e2*_t41*_t42*_t43*_t44*_t49*params->omega[16] + 0.48e2*_t41*_t42*_t43*_t44*params->omega[0] + 0.6e1*_t42*_t51*_t62*_t63*_t64*params->omega[7]);
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th1_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th1_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = (na * POW_1_3(na));
  const double _t3 = sqrt(gaa)/_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*(na * na);
  const double _t6 = (0.1e1 / 0.2e1)*_t1*(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / 0.2e1)*M_SQRT2*pow(na, 0.3e1 / 0.2e1);
  const double _t8 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t2;
  const double _t10 = (0.1e1 / 0.2e1)*pow(0.2e1, 0.1e1 / 0.6e1)*pow(na, 0.11e2 / 0.6e1);
  double _hc0[3];
  XX(p, 0, _t4, _hc0);
  double _hc1[5];
  YY(p, 0, _t3, _t4, _t4, _hc1);
  const double _t9 = ((_hc0[0]) * (_hc0[0]));

  const double zk = (_hc0[0]*_t10*params->omega[7] + _hc0[0]*_t6*params->omega[6] + _hc0[0]*_t7*params->omega[5] + _hc0[0]*_t8*params->omega[4] + _hc1[0]*_t10*params->omega[14] + _hc1[0]*_t5*params->omega[15] + _hc1[0]*_t6*params->omega[13] + _hc1[0]*_t7*params->omega[12] + _t10*_t9*params->omega[10] + _t5*_t9*params->omega[11] + _t6*_t9*params->omega[9] + _t6*params->omega[3] + _t7*_t9*params->omega[8] + _t7*params->omega[2] + _t8*params->omega[1] + (0.1e1 / 0.2e1)*pow(0.2e1, 0.5e1 / 0.6e1)*pow(na, 0.7e1 / 0.6e1)*params->omega[0] + na*params->omega[20])/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th1_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th1_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (na * POW_1_3(na));
  const double _t4 = _t2/_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / (na));
  const double _t8 = (0.1e1 / 0.2e1)*(na * na);
  const double _t9 = _t1*params->omega[3];
  const double _t10 = (0.1e1 / 0.2e1)*(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = M_SQRT2;
  const double _t12 = _t11*params->omega[2];
  const double _t13 = (0.1e1 / 0.2e1)*pow(na, 0.3e1 / 0.2e1);
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = _t14*params->omega[1];
  const double _t16 = (0.1e1 / 0.2e1)*_t3;
  const double _t17 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t18 = _t17*params->omega[0];
  const double _t21 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t22 = (0.1e1 / 0.2e1)*pow(na, 0.11e2 / 0.6e1);
  const double _t23 = _t21*_t22;
  const double _t25 = _t21*params->omega[14];
  const double _t27 = _t1*_t10;
  const double _t29 = _t1*params->omega[13];
  const double _t31 = _t11*_t13;
  const double _t33 = _t11*params->omega[12];
  const double _t39 = (POW_1_3(na) * POW_1_3(na));
  const double _t40 = (0.5e1 / 0.6e1)*_t39;
  const double _t41 = sqrt(na);
  const double _t42 = (0.3e1 / 0.4e1)*_t41;
  const double _t43 = POW_1_3(na);
  const double _t44 = (0.2e1 / 0.3e1)*_t43;
  const double _t45 = pow(na, 0.1e1 / 0.6e1);
  const double _t46 = pow(na, 0.5e1 / 0.6e1);
  const double _t47 = (0.11e2 / 0.12e2)*_t46;
  const double _t48 = _t21*_t47;
  const double _t49 = _t1*_t40;
  const double _t50 = _t11*_t42;
  const double _t52 = (0.4e1 / 0.3e1)*_t2;
  const double _t55 = (0.1e1 / (_t41));
  const double _t56 = (0.2e1 / 0.3e1)*_t2;
  const double _t57 = _t55*_t56;
  const double _t60 = (0.1e1 / (_t39));
  const double _t61 = _t56*_t60;
  const double _t64 = (0.1e1 / (_t46));
  const double _t65 = _t56*_t64;
  const double _t66 = (0.1e1 / (_t43));
  double _hc0[3];
  XX(p, 0, _t5, _hc0);
  double _hc1[5];
  YY(p, 0, _t4, _t5, _t5, _hc1);
  const double _t7 = _hc1[0]*params->omega[15];
  const double _t19 = ((_hc0[0]) * (_hc0[0]));
  const double _t20 = _t19*params->omega[11];
  const double _t24 = _hc0[0]*params->omega[7];
  const double _t26 = _hc1[0]*_t25;
  const double _t28 = _hc0[0]*params->omega[6];
  const double _t30 = _hc1[0]*_t29;
  const double _t32 = _hc0[0]*params->omega[5];
  const double _t34 = _hc1[0]*_t33;
  const double _t35 = _hc0[0]*_t14*params->omega[4];
  const double _t36 = _t19*params->omega[10];
  const double _t37 = _t19*params->omega[9];
  const double _t38 = _t19*params->omega[8];
  const double _t51 = _hc0[1]*params->omega[4];
  const double _t53 = _hc0[1]*_t11;
  const double _t54 = _t53*params->omega[7];
  const double _t58 = _hc0[1]*_t14;
  const double _t59 = _t58*params->omega[6];
  const double _t62 = _hc0[1]*_t17;
  const double _t63 = _t62*params->omega[5];
  const double _t67 = _hc0[1]*_t1*params->omega[11];
  const double _t68 = _hc0[0]*_t52;
  const double _t69 = _t53*params->omega[10];
  const double _t70 = _t58*params->omega[9];
  const double _t71 = _t62*params->omega[8];
  const double _t72 = _hc1[1]*_t1 + _hc1[2]*_t1 + _hc1[3];
  const double _t73 = _t72*params->omega[15];
  const double _t74 = _t25*_t72;
  const double _t75 = _t29*_t72;
  const double _t76 = _t33*_t72;
  const double _t77 = 0.2e1*_hc0[0];

  const double zk = _t6*(_t10*_t30 + _t10*_t9 + _t12*_t13 + _t13*_t34 + _t15*_t16 + _t16*_t35 + (0.1e1 / 0.2e1)*_t18*pow(na, 0.7e1 / 0.6e1) + _t20*_t8 + _t22*_t26 + _t23*_t24 + _t23*_t36 + _t27*_t28 + _t27*_t37 + _t31*_t32 + _t31*_t38 + _t7*_t8 + na*params->omega[20]);
  const double dF_dna = _t12*_t42 + _t15*_t44 + (0.7e1 / 0.12e2)*_t18*_t45 + _t20*na + _t24*_t48 + _t26*_t47 + _t28*_t49 + _t30*_t40 + _t32*_t50 + _t34*_t42 + _t35*_t44 + _t36*_t48 + _t37*_t49 + _t38*_t50 + _t40*_t9 - _t51*_t52*_t6 - _t54*_t57 - _t55*_t68*_t69 - _t56*_t66*_t73 - _t57*_t74 - _t59*_t61 - _t60*_t68*_t70 - _t61*_t75 - _t63*_t65 - _t64*_t68*_t71 - _t65*_t76 - _t66*_t67*_t68 + _t7*na + params->omega[20];
  const double dF_dgaa = (0.1e1 / 0.4e1)*(_t39*_t67*_t77 + _t39*_t73 + _t41*_t54 + _t41*_t69*_t77 + _t41*_t74 + _t43*_t59 + _t43*_t70*_t77 + _t43*_t75 + _t45*_t63 + _t45*_t71*_t77 + _t45*_t76 + 0.2e1*_t51)/_t2;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th1_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th1_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (na * POW_1_3(na));
  const double _t6 = sqrt(gaa)/_t5;
  const double _t7 = (nb * POW_1_3(nb));
  const double _t8 = sqrt(gbb)/_t7;
  const double _t9 = pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1);
  const double _t10 = _t5 + _t7;
  const double _t11 = pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1);
  const double _t12 = (na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t13 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t14 = (na * na) + (nb * nb);
  const double _t17 = (_t1 * _t1)/(_t2 * _t2);
  double _hc0[5];
  YY(p, _t4, sqrt(gaa + 0.2e1*gab + gbb)/(_t2 * POW_1_3(_t2)), _t6, _t8, _hc0);
  double _hc1[3];
  XX(p, _t4, _t6, _hc1);
  double _hc2[3];
  XX(p, -_t4, _t8, _hc2);
  const double _t15 = (0.1e1 / 0.2e1)*_hc1[0] + (0.1e1 / 0.2e1)*_hc2[0];
  const double _t16 = (0.1e1 / 0.2e1)*((_hc1[0]) * (_hc1[0])) + (0.1e1 / 0.2e1)*((_hc2[0]) * (_hc2[0]));

  const double zk = _t3*(_hc0[0]*_t11*params->omega[12] + _hc0[0]*_t12*params->omega[13] + _hc0[0]*_t13*params->omega[14] + _hc0[0]*_t14*params->omega[15] + _t10*_t15*params->omega[4] + _t10*_t17*params->omega[17] + _t10*params->omega[1] + _t11*_t15*params->omega[5] + _t11*_t16*params->omega[8] + _t11*_t17*params->omega[18] + _t11*params->omega[2] + _t12*_t15*params->omega[6] + _t12*_t16*params->omega[9] + _t12*_t17*params->omega[19] + _t12*params->omega[3] + _t13*_t15*params->omega[7] + _t13*_t16*params->omega[10] + _t14*_t16*params->omega[11] + _t17*_t9*params->omega[16] + _t2*params->omega[20] + _t9*params->omega[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th1_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th1_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t7 = sqrt(gaa);
  const double _t8 = (na * POW_1_3(na));
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
  const double _t11 = sqrt(gbb);
  const double _t12 = (nb * POW_1_3(nb));
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  const double _t15 = pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1);
  const double _t16 = _t12 + _t8;
  const double _t17 = pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1);
  const double _t18 = (na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = _t17*params->omega[12];
  const double _t20 = _t18*params->omega[13];
  const double _t21 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t22 = _t21*params->omega[14];
  const double _t23 = (na * na) + (nb * nb);
  const double _t24 = _t23*params->omega[15];
  const double _t27 = _t16*params->omega[4];
  const double _t28 = _t17*params->omega[5];
  const double _t29 = _t18*params->omega[6];
  const double _t30 = (0.1e1 / 0.2e1)*_t21;
  const double _t36 = _t17*params->omega[8];
  const double _t37 = _t18*params->omega[9];
  const double _t38 = (0.1e1 / (_t2 * _t2));
  const double _t39 = (_t1 * _t1);
  const double _t40 = _t38*_t39;
  const double _t41 = _t15*params->omega[16];
  const double _t42 = _t16*params->omega[17];
  const double _t43 = _t17*params->omega[18];
  const double _t44 = _t18*params->omega[19];
  const double _t45 = sqrt(na);
  const double _t46 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t47 = POW_1_3(na);
  const double _t48 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t49 = (POW_1_3(na) * POW_1_3(na));
  const double _t50 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t51 = pow(na, 0.1e1 / 0.6e1);
  const double _t52 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t54 = _t4 - 0.1e1;
  const double _t55 = 0.3e1*_t3;
  const double _t57 = 0.4e1*_t7/(na * na * POW_1_3(na));
  const double _t61 = _t21*params->omega[10];
  const double _t62 = _t23*params->omega[11];
  const double _t67 = _t21*params->omega[7];
  const double _t69 = (0.3e1 / 0.2e1)*_t45;
  const double _t71 = (0.3e1 / 0.4e1)*_t45;
  const double _t74 = (0.5e1 / 0.3e1)*_t49;
  const double _t76 = (0.5e1 / 0.6e1)*_t49;
  const double _t79 = pow(na, 0.5e1 / 0.6e1);
  const double _t81 = (0.11e2 / 0.12e2)*_t79;
  const double _t82 = 0.2e1*_t41;
  const double _t83 = _t1*_t38;
  const double _t84 = _t82*_t83;
  const double _t85 = 0.2e1*_t83;
  const double _t86 = _t42*_t85;
  const double _t87 = _t43*_t85;
  const double _t88 = _t44*_t85;
  const double _t89 = _t40*params->omega[18];
  const double _t90 = (0.4e1 / 0.3e1)*_t40*params->omega[17];
  const double _t91 = _t40*params->omega[19];
  const double _t92 = (0.7e1 / 0.6e1)*_t40*params->omega[16];
  const double _t93 = _t39/(_t2 * _t2 * _t2);
  const double _t94 = 0.2e1*_t93;
  const double _t95 = -_t42*_t94 - _t43*_t94 - _t44*_t94 - _t82*_t93 + params->omega[20];
  const double _t96 = sqrt(nb);
  const double _t97 = POW_1_3(nb);
  const double _t98 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t99 = pow(nb, 0.1e1 / 0.6e1);
  const double _t100 = _t4 + 0.1e1;
  const double _t102 = 0.4e1*_t11/(nb * nb * POW_1_3(nb));
  const double _t107 = (0.3e1 / 0.2e1)*_t96;
  const double _t108 = (0.3e1 / 0.4e1)*_t96;
  const double _t109 = (0.5e1 / 0.3e1)*_t98;
  const double _t110 = (0.5e1 / 0.6e1)*_t98;
  const double _t111 = pow(nb, 0.5e1 / 0.6e1);
  const double _t112 = (0.11e2 / 0.12e2)*_t111;
  const double _t113 = _t9/_t7;
  const double _t115 = 0.2e1*_t61;
  const double _t120 = _t13/_t11;
  double _hc0[5];
  YY(p, _t4, _t5*_t6, _t10, _t14, _hc0);
  double _hc1[3];
  XX(p, _t4, _t10, _hc1);
  double _hc2[3];
  XX(p, -_t4, _t14, _hc2);
  const double _t25 = _hc1[0] + _hc2[0];
  const double _t26 = (0.1e1 / 0.2e1)*_t25;
  const double _t31 = _t25*params->omega[7];
  const double _t32 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t33 = _t32*params->omega[10];
  const double _t34 = _t32*params->omega[11];
  const double _t35 = (0.1e1 / 0.2e1)*_t32;
  const double _t53 = 0.2e1*_hc0[0]*params->omega[15];
  const double _t56 = _hc2[2]*_t55;
  const double _t58 = _hc1[1]*_t57;
  const double _t59 = _hc1[2]*_t55;
  const double _t60 = (0.1e1 / 0.3e1)*_hc1[0]*(_t58 - _t59*(-_t1*_t3 + 0.1e1)) - 0.1e1 / 0.3e1*_hc2[0]*_t54*_t56;
  const double _t63 = 0.4e1*_hc0[3]*_t6/(_t2 * _t2 * POW_1_3(_t2));
  const double _t64 = _hc0[4]*_t55;
  const double _t65 = (0.1e1 / 0.3e1)*_hc0[2]*_t57 + (0.1e1 / 0.3e1)*_t54*_t64 + (0.1e1 / 0.3e1)*_t63;
  const double _t66 = (0.1e1 / 0.2e1)*_hc2[2]*_t3*_t54 - 0.1e1 / 0.6e1*_t54*_t59 - 0.1e1 / 0.6e1*_t58;
  const double _t68 = (0.2e1 / 0.3e1)*_t25*params->omega[4];
  const double _t70 = _hc0[0]*params->omega[12];
  const double _t72 = _t25*params->omega[5];
  const double _t73 = _t32*params->omega[8];
  const double _t75 = _hc0[0]*params->omega[13];
  const double _t77 = _t25*params->omega[6];
  const double _t78 = _t32*params->omega[9];
  const double _t80 = (0.11e2 / 0.6e1)*_hc0[0]*params->omega[14];
  const double _t101 = _t100*_t59;
  const double _t103 = _hc2[1]*_t102 - _t100*_t56;
  const double _t104 = (0.1e1 / 0.3e1)*_hc1[0]*_t101 + (0.1e1 / 0.3e1)*_hc2[0]*_t103;
  const double _t105 = (0.1e1 / 0.3e1)*_hc0[1]*_t102 + (0.1e1 / 0.3e1)*_t100*_t64 + (0.1e1 / 0.3e1)*_t63;
  const double _t106 = -0.1e1 / 0.6e1*_t101 - 0.1e1 / 0.6e1*_t103;
  const double _t114 = _hc1[1]*_t113;
  const double _t116 = _hc1[0]*_t114;
  const double _t117 = 0.2e1*_t116;
  const double _t118 = _hc0[3]*_t5/_t6;
  const double _t119 = 0.2e1*_hc0[2]*_t113 + 0.2e1*_t118;
  const double _t121 = _hc2[1]*_t120;
  const double _t122 = _hc2[0]*_t121;
  const double _t123 = 0.2e1*_t122;
  const double _t124 = 0.2e1*_hc0[1]*_t120 + 0.2e1*_t118;

  const double zk = _t3*(_hc0[0]*_t19 + _hc0[0]*_t20 + _hc0[0]*_t22 + _hc0[0]*_t24 + _t15*params->omega[0] + _t16*params->omega[1] + _t17*params->omega[2] + _t18*params->omega[3] + _t2*params->omega[20] + (0.1e1 / 0.2e1)*_t23*_t34 + _t26*_t27 + _t26*_t28 + _t26*_t29 + _t30*_t31 + _t30*_t33 + _t35*_t36 + _t35*_t37 + _t40*_t41 + _t40*_t42 + _t40*_t43 + _t40*_t44);
  const double dF_dna = -_t19*_t65 - _t20*_t65 - _t22*_t65 - _t24*_t65 + _t27*_t66 + _t28*_t66 + _t29*_t66 + _t31*_t81 + _t33*_t81 + _t34*na - _t36*_t60 - _t37*_t60 + _t45*_t46 + _t47*_t48 + _t47*_t68 + _t47*_t90 + _t49*_t50 + _t51*_t52 + _t51*_t92 + _t53*na - _t60*_t61 - _t60*_t62 + _t66*_t67 + _t69*_t70 + _t69*_t89 + _t71*_t72 + _t71*_t73 + _t74*_t75 + _t74*_t91 + _t76*_t77 + _t76*_t78 + _t79*_t80 + _t84 + _t86 + _t87 + _t88 + _t95;
  const double dF_dnb = -_t104*_t36 - _t104*_t37 - _t104*_t61 - _t104*_t62 - _t105*_t19 - _t105*_t20 - _t105*_t22 - _t105*_t24 + _t106*_t27 + _t106*_t28 + _t106*_t29 + _t106*_t67 + _t107*_t70 + _t107*_t89 + _t108*_t72 + _t108*_t73 + _t109*_t75 + _t109*_t91 + _t110*_t77 + _t110*_t78 + _t111*_t80 + _t112*_t31 + _t112*_t33 + _t34*nb + _t46*_t96 + _t48*_t97 + _t50*_t98 + _t52*_t99 + _t53*nb + _t68*_t97 - _t84 - _t86 - _t87 - _t88 + _t90*_t97 + _t92*_t99 + _t95;
  const double dF_dgaa = (0.1e1 / 0.4e1)*_t114*_t27 + (0.1e1 / 0.4e1)*_t114*_t28 + (0.1e1 / 0.4e1)*_t114*_t29 + (0.1e1 / 0.4e1)*_t114*_t67 + (0.1e1 / 0.4e1)*_t115*_t116 + (0.1e1 / 0.4e1)*_t117*_t36 + (0.1e1 / 0.4e1)*_t117*_t37 + (0.1e1 / 0.4e1)*_t117*_t62 + (0.1e1 / 0.4e1)*_t119*_t19 + (0.1e1 / 0.4e1)*_t119*_t20 + (0.1e1 / 0.4e1)*_t119*_t22 + (0.1e1 / 0.4e1)*_t119*_t24;
  const double dF_dgab = _t118*(_t19 + _t20 + _t22 + _t24);
  const double dF_dgbb = (0.1e1 / 0.4e1)*_t115*_t122 + (0.1e1 / 0.4e1)*_t121*_t27 + (0.1e1 / 0.4e1)*_t121*_t28 + (0.1e1 / 0.4e1)*_t121*_t29 + (0.1e1 / 0.4e1)*_t121*_t67 + (0.1e1 / 0.4e1)*_t123*_t36 + (0.1e1 / 0.4e1)*_t123*_t37 + (0.1e1 / 0.4e1)*_t123*_t62 + (0.1e1 / 0.4e1)*_t124*_t19 + (0.1e1 / 0.4e1)*_t124*_t20 + (0.1e1 / 0.4e1)*_t124*_t22 + (0.1e1 / 0.4e1)*_t124*_t24;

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
}
#endif
