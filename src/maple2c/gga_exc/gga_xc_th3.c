/*
  Generated from python/gga_exc/gga_xc_th3.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_xc_th3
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
  gga_xc_th3_params *params = (gga_xc_th3_params *)(p->params);

  double _hc0[5];
  YY(p, z, xt, xs0, xs1, _hc0);
  double _hc1[3];
  XX(p, z, xs0, _hc1);
  double _hc2[3];
  XX(p, -z, xs1, _hc2);
  const double _t1 = z - 0.1e1;
  const double _t2 = z + 0.1e1;
  const double _t3 = (_t2 * _t2);
  const double _t4 = (_t1 * _t1) + _t3;
  const double _t5 = (0.1e1 / (M_PI * M_PI));
  const double _t6 = pow(rs, -0.6e1);
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = _t8*params->omega[13];
  const double _t10 = (rs * rs * rs);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t2;
  const double _t13 = pow(_t12, 1.0833333333333333);
  const double _t14 = -_t1*_t11;
  const double _t15 = _t13 + pow(_t14, 1.0833333333333333);
  const double _t16 = pow(M_PI, -1.0833333333333333);
  const double _t17 = _t16*params->omega[18];
  const double _t18 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t19 = _t18*params->omega[10];
  const double _t20 = (_t12 * POW_1_3(_t12));
  const double _t21 = (_t14 * POW_1_3(_t14)) + _t20;
  const double _t22 = M_CBRT3;
  const double _t23 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t24 = _t22*_t23;
  const double _t25 = _t24*params->omega[1];
  const double _t26 = (_t12 * POW_1_3(_t12) * POW_1_3(_t12));
  const double _t27 = (_t14 * POW_1_3(_t14) * POW_1_3(_t14)) + _t26;
  const double _t28 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t29 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t30 = _t28*_t29;
  const double _t31 = _t27*_t30;
  const double _t32 = pow(_t12, 0.3e1 / 0.2e1);
  const double _t33 = pow(_t14, 0.3e1 / 0.2e1) + _t32;
  const double _t34 = sqrt(0.6e1);
  const double _t35 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t36 = _t34*_t35;
  const double _t37 = _t36*params->omega[2];
  const double _t38 = _t31*params->omega[11];
  const double _t39 = pow(_t12, 0.7e1 / 0.6e1);
  const double _t40 = pow(_t14, 0.7e1 / 0.6e1) + _t39;
  const double _t41 = M_SQRT2;
  const double _t42 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t43 = pow(M_PI, -0.7e1 / 0.6e1);
  const double _t44 = _t41*_t42*_t43;
  const double _t45 = _t44*params->omega[0];
  const double _t46 = (z * z);
  const double _t47 = 0.24e2*_t46;
  const double _t48 = _t21*_t24*params->omega[15];
  const double _t49 = 0.12e2*_t46;
  const double _t50 = _t31*params->omega[17];
  const double _t51 = _hc1[0] + _hc2[0];
  const double _t52 = 0.6e1*_t51;
  const double _t53 = _t31*params->omega[6];
  const double _t54 = _t33*_t36;
  const double _t55 = _t54*params->omega[16];
  const double _t56 = _t54*params->omega[5];
  const double _t57 = pow(_t12, 0.11e2 / 0.6e1);
  const double _t58 = pow(_t14, 0.11e2 / 0.6e1) + _t57;
  const double _t59 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t60 = pow(M_PI, -0.11e2 / 0.6e1);
  const double _t61 = _t41*_t59*_t60;
  const double _t62 = _t58*_t61;
  const double _t63 = _t62*params->omega[12];
  const double _t64 = _t44*params->omega[14];
  const double _t65 = _t40*_t64;
  const double _t66 = _t62*params->omega[7];
  const double _t67 = pow(_t12, 0.17e2 / 0.12e2);
  const double _t68 = pow(_t14, 0.17e2 / 0.12e2) + _t67;
  const double _t69 = pow(0.2e1, 0.3e1 / 0.4e1);
  const double _t70 = pow(0.3e1, 0.5e1 / 0.12e2);
  const double _t71 = pow(M_PI, -0.17e2 / 0.12e2);
  const double _t72 = _t69*_t70*_t71*params->omega[4];
  const double _t73 = _t68*_t72;
  const double _t74 = _t31*params->omega[8];
  const double _t75 = _t62*params->omega[9];
  const double _t76 = M_PI*_t10;
#ifndef XC_DONT_COMPILE_VXC
  const double _t77 = 0.6e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t78 = _hc2[0]*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t79 = _t8*params->omega[10];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t80 = 0.6e1*_t79;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t81 = 0.4e1*_t38;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t82 = 0.2e1*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t83 = 0.4e1*_t74;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t84 = 0.2e1*_t63;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t85 = (0.1e1 / 0.32e2)*_t76;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t86 = _hc1[0]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = 0.2e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t88 = _t7*z;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t89 = _hc0[0]*params->omega[13];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t90 = _hc1[0]*_hc1[2] - _hc2[0]*_hc2[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t91 = 0.96e2*z;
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
  const double _t95 = (0.1e1 / (_t2));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t96 = -_t1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = (0.1e1 / (_t96));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t98 = _t11*_t96;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t99 = pow(_t98, 1.0833333333333333);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t100 = (_t98 * POW_1_3(_t98));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t101 = 0.64e2*_t100*_t97 - 0.64e2*_t20*_t95;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t102 = _t30*params->omega[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t103 = (_t98 * POW_1_3(_t98) * POW_1_3(_t98));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t104 = _t103*_t97 - _t26*_t95;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t105 = 0.40e2*_t104;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t106 = pow(_t98, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t107 = _t106*_t97 - _t32*_t95;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t108 = 0.36e2*_t107;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t109 = _t105*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t110 = _hc0[0]*params->omega[11];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t111 = pow(_t98, 0.7e1 / 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t112 = 0.56e2*_t111*_t97 - 0.56e2*_t39*_t95;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t113 = _t24*_t46*params->omega[15];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t114 = _t46*params->omega[17];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t115 = 0.20e2*_t104*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t116 = _t51*params->omega[6];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t117 = _t36*_t46*params->omega[16];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t118 = _t36*params->omega[5];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t119 = pow(_t98, 0.11e2 / 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t120 = _t61*(_t119*_t97 - _t57*_t95);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t121 = _hc0[0]*params->omega[12];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t122 = _t46*_t64;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t123 = 0.11e2*_t120;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t124 = _t51*params->omega[7];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t125 = pow(_t98, 0.17e2 / 0.12e2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t126 = _t51*_t72;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t127 = _t18*params->omega[8];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t128 = _t18*params->omega[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t129 = _t7*(_t3 + (_t96 * _t96));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t130 = 0.192e3*_t100 + 0.192e3*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t131 = _t103 + _t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t132 = 0.120e3*_t131;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t133 = _t106 + _t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t134 = 0.108e3*_t133;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t135 = _t132*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t136 = 0.168e3*_t111 + 0.168e3*_t39;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t137 = 0.60e2*_t131*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t138 = _t61*(_t119 + _t57);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t139 = 0.33e2*_t138;
#endif

  const double f = (0.1e1 / 0.96e2)*_t76*(0.12e2*_hc0[0]*_t38 + 0.6e1*_hc0[0]*_t63 + 0.18e2*_hc0[0]*_t9 + 44.232740042403272*_t15*_t17 + 0.6e1*_t18*_t74 + 0.3e1*_t18*_t75 + 0.9e1*_t19*_t8 + 0.24e2*_t21*_t25 + 0.12e2*_t31*params->omega[3] + 0.12e2*_t33*_t37 + 0.24e2*_t40*_t45 + _t47*_t48 + _t47*_t65 + _t49*_t50 + _t49*_t55 + 0.3e1*_t51*_t66 + _t52*_t53 + _t52*_t56 + _t52*_t73);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t85*(_hc0[1]*_t77 + _hc0[1]*_t81 + _hc0[1]*_t84 + _hc2[0]*_t75*_t82 + _hc2[1]*_t66 + _t53*_t82 + _t56*_t82 + _t73*_t82 + _t78*_t80 + _t78*_t83);
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t85*(_hc0[2]*_t77 + _hc0[2]*_t81 + _hc0[2]*_t84 + _hc1[0]*_t75*_t87 + _hc1[1]*_t66 + _t53*_t87 + _t56*_t87 + _t73*_t87 + _t80*_t86 + _t83*_t86);
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = (0.1e1 / 0.16e2)*_hc0[3]*_t76*(0.2e1*_t38 + _t63 + 0.3e1*_t9);
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.192e3*_t76*(-0.24e2*_hc0[4]*_t38 - 0.12e2*_hc0[4]*_t63 - 0.36e2*_hc0[4]*_t9 + _t101*_t113 + _t101*_t25 + _t102*_t105 + 0.18e2*_t107*_t118*_t51 + _t108*_t117 + _t108*_t37 + _t109*_t110 + _t109*_t114 + _t112*_t122 + _t112*_t45 + _t115*_t116 + _t115*_t127 + 0.22e2*_t120*_t121 + _t123*_t124 + _t123*_t128 + 0.17e2*_t126*(_t125*_t97 - _t67*_t95) + 95.837603425207078*_t17*(-_t13*_t95 + _t97*_t99) - 0.72e2*_t19*_t88 - _t48*_t91 - _t50*_t92 - _t53*_t94 - _t55*_t92 - _t56*_t94 - _t65*_t91 - 0.6e1*_t66*_t93 - _t73*_t94 - 0.24e2*_t74*_t90 - 0.12e2*_t75*_t90 - 0.36e2*_t79*_t90 - 0.144e3*_t88*_t89);
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.192e3)*M_PI*(rs * rs)*(0.72e2*_hc0[0]*_t27*_t28*_t29*params->omega[11] + 0.108e3*_hc0[0]*_t4*_t5*_t6*params->omega[13] + 0.36e2*_hc0[0]*_t41*_t58*_t59*_t60*params->omega[12] - _t102*_t132 - _t110*_t135 - _t113*_t130 - _t114*_t135 - _t116*_t137 - _t117*_t134 - 0.54e2*_t118*_t133*_t51 - 0.66e2*_t121*_t138 - _t122*_t136 - _t124*_t139 - 0.51e2*_t126*(_t125 + _t67) - _t127*_t137 - _t128*_t139 - 0.108e3*_t129*_t19 - 0.216e3*_t129*_t89 - _t130*_t25 - _t134*_t37 - _t136*_t45 + 265.39644025441964*_t15*_t16*params->omega[18] - 287.51281027562129*_t17*(_t13 + _t99) + 0.36e2*_t18*_t27*_t28*_t29*params->omega[8] + 0.54e2*_t18*_t4*_t5*_t6*params->omega[10] + 0.18e2*_t18*_t41*_t58*_t59*_t60*params->omega[9] + 0.144e3*_t21*_t22*_t23*_t46*params->omega[15] + 0.144e3*_t21*_t22*_t23*params->omega[1] + 0.72e2*_t27*_t28*_t29*_t46*params->omega[17] + 0.36e2*_t27*_t28*_t29*_t51*params->omega[6] + 0.72e2*_t27*_t28*_t29*params->omega[3] + 0.72e2*_t33*_t34*_t35*_t46*params->omega[16] + 0.36e2*_t33*_t34*_t35*_t51*params->omega[5] + 0.72e2*_t33*_t34*_t35*params->omega[2] + 0.144e3*_t40*_t41*_t42*_t43*_t46*params->omega[14] + 0.144e3*_t40*_t41*_t42*_t43*params->omega[0] + 0.18e2*_t41*_t51*_t58*_t59*_t60*params->omega[7] + 0.36e2*_t51*_t68*_t69*_t70*_t71*params->omega[4]);
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = (na * POW_1_3(na));
  const double _t3 = sqrt(gaa)/_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = (na * na);
  const double _t6 = _t1*(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = M_SQRT2*pow(na, 0.3e1 / 0.2e1);
  const double _t9 = pow(0.2e1, 0.1e1 / 0.6e1)*pow(na, 0.11e2 / 0.6e1);
  double _hc0[3];
  XX(p, 0, _t4, _hc0);
  double _hc1[5];
  YY(p, 0, _t3, _t4, _t4, _hc1);
  const double _t8 = ((_hc0[0]) * (_hc0[0]));

  const double zk = (0.1e1 / 0.2e1)*(_hc0[0]*_t6*params->omega[6] + _hc0[0]*_t7*params->omega[5] + _hc0[0]*_t9*params->omega[7] + pow(0.2e1, 0.7e1 / 0.12e2)*_hc0[0]*pow(na, 0.17e2 / 0.12e2)*params->omega[4] + _hc1[0]*_t5*params->omega[13] + _hc1[0]*_t6*params->omega[11] + _hc1[0]*_t9*params->omega[12] + (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t2*params->omega[1] + _t5*_t8*params->omega[10] + _t6*_t8*params->omega[8] + _t6*params->omega[3] + _t7*params->omega[2] + _t8*_t9*params->omega[9] + pow(0.2e1, 0.5e1 / 0.6e1)*pow(na, 0.7e1 / 0.6e1)*params->omega[0] + 1.8877486253633871*pow(na, 1.0833333333333333)*params->omega[18])/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (na * POW_1_3(na));
  const double _t4 = _t2/_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (na * na);
  const double _t8 = _t1*(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = M_SQRT2;
  const double _t10 = _t9*pow(na, 0.3e1 / 0.2e1);
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = _t11*params->omega[1];
  const double _t13 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t14 = _t13*params->omega[0];
  const double _t17 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t18 = _t17*pow(na, 0.11e2 / 0.6e1);
  const double _t27 = (POW_1_3(na) * POW_1_3(na));
  const double _t28 = _t1*_t27;
  const double _t29 = (0.5e1 / 0.6e1)*_t28;
  const double _t30 = sqrt(na);
  const double _t31 = _t30*_t9;
  const double _t32 = (0.3e1 / 0.4e1)*_t31;
  const double _t33 = POW_1_3(na);
  const double _t34 = pow(na, 0.1e1 / 0.6e1);
  const double _t35 = pow(na, 0.5e1 / 0.6e1);
  const double _t36 = (0.11e2 / 0.12e2)*_t17*_t35;
  const double _t38 = (0.1e1 / (_t30));
  const double _t39 = (0.2e1 / 0.3e1)*_t2;
  const double _t40 = _t38*_t39;
  const double _t43 = (0.1e1 / (_t27));
  const double _t44 = _t39*_t43;
  const double _t47 = (0.1e1 / (_t33));
  double _hc0[3];
  XX(p, 0, _t5, _hc0);
  double _hc1[5];
  YY(p, 0, _t4, _t5, _t5, _hc1);
  const double _t7 = _hc1[0]*params->omega[13];
  const double _t15 = ((_hc0[0]) * (_hc0[0]));
  const double _t16 = _t15*params->omega[10];
  const double _t19 = _hc0[0]*params->omega[7];
  const double _t20 = _hc1[0]*params->omega[12];
  const double _t21 = _hc0[0]*params->omega[6];
  const double _t22 = _hc1[0]*params->omega[11];
  const double _t23 = _hc0[0]*params->omega[5];
  const double _t24 = pow(0.2e1, 0.7e1 / 0.12e2)*_hc0[0]*params->omega[4];
  const double _t25 = _t15*params->omega[9];
  const double _t26 = _t15*params->omega[8];
  const double _t37 = _hc0[1]*params->omega[7];
  const double _t41 = _hc0[1]*_t11;
  const double _t42 = _t41*params->omega[6];
  const double _t45 = _hc0[1]*_t13*params->omega[5];
  const double _t46 = pow(0.2e1, 0.11e2 / 0.12e2)*_hc0[1]*params->omega[4];
  const double _t48 = (0.4e1 / 0.3e1)*_hc0[0]*_t2;
  const double _t49 = _hc0[1]*_t48;
  const double _t50 = _t41*params->omega[8];
  const double _t51 = _hc1[1]*_t1 + _hc1[2]*_t1 + _hc1[3];
  const double _t52 = _t51*params->omega[13];
  const double _t53 = _t17*_t51*params->omega[12];
  const double _t54 = _t1*_t51*params->omega[11];
  const double _t55 = 0.2e1*_hc0[0];
  const double _t56 = _hc0[1]*_t55;

  const double zk = (0.1e1 / 0.2e1)*(_t10*_t23 + _t10*params->omega[2] + _t12*_t3 + _t14*pow(na, 0.7e1 / 0.6e1) + _t16*_t6 + _t18*_t19 + _t18*_t20 + _t18*_t25 + _t21*_t8 + _t22*_t8 + _t24*pow(na, 0.17e2 / 0.12e2) + _t26*_t8 + _t6*_t7 + _t8*params->omega[3] + 1.8877486253633871*pow(na, 1.0833333333333333)*params->omega[18])/na;
  const double dF_dna = -_t1*_t47*_t49*params->omega[10] + (0.2e1 / 0.3e1)*_t12*_t33 + (0.7e1 / 0.12e2)*_t14*_t34 + _t16*na + _t19*_t36 + _t20*_t36 + _t21*_t29 + _t22*_t29 + _t23*_t32 + (0.17e2 / 0.24e2)*_t24*pow(na, 0.5e1 / 0.12e2) + _t25*_t36 + _t26*_t29 + _t29*params->omega[3] + _t32*params->omega[2] - _t37*_t40*_t9 - _t38*_t49*_t9*params->omega[9] - _t39*_t46/pow(na, 0.11e2 / 0.12e2) - _t39*_t47*_t52 - _t40*_t53 - _t42*_t44 - _t43*_t48*_t50 - _t44*_t54 + _t7*na + 1.0225305054051677*pow(na, 0.083333333333333259)*params->omega[18] - _t39*_t45/_t35;
  const double dF_dgaa = (0.1e1 / 0.4e1)*(_t27*_t52 + _t28*_t56*params->omega[10] + _t30*_t53 + _t31*_t37 + _t31*_t56*params->omega[9] + _t33*_t42 + _t33*_t50*_t55 + _t33*_t54 + _t34*_t45 + _t46*pow(na, 0.1e1 / 0.12e2))/_t2;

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
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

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

  const double zk = _t3*(_hc0[0]*_t12*params->omega[11] + _hc0[0]*_t13*params->omega[12] + _hc0[0]*_t14*params->omega[13] + _t10*_t17*params->omega[15] + _t10*params->omega[1] + _t11*_t15*params->omega[5] + _t11*_t17*params->omega[16] + _t11*params->omega[2] + _t12*_t15*params->omega[6] + _t12*_t16*params->omega[8] + _t12*_t17*params->omega[17] + _t12*params->omega[3] + _t13*_t15*params->omega[7] + _t13*_t16*params->omega[9] + _t14*_t16*params->omega[10] + _t15*params->omega[4]*(pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2)) + _t17*_t9*params->omega[14] + _t9*params->omega[0] + 1.0*params->omega[18]*(pow(na, 1.0833333333333333) + pow(nb, 1.0833333333333333)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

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
  const double _t19 = _t18*params->omega[11];
  const double _t20 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t21 = _t20*params->omega[12];
  const double _t22 = (na * na) + (nb * nb);
  const double _t23 = _t22*params->omega[13];
  const double _t26 = params->omega[4]*(pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2));
  const double _t27 = _t17*params->omega[5];
  const double _t28 = _t18*params->omega[6];
  const double _t29 = _t20*params->omega[7];
  const double _t33 = _t18*params->omega[8];
  const double _t34 = _t20*params->omega[9];
  const double _t35 = (0.1e1 / (_t2 * _t2));
  const double _t36 = (_t1 * _t1);
  const double _t37 = _t35*_t36;
  const double _t38 = _t15*params->omega[14];
  const double _t39 = _t16*params->omega[15];
  const double _t40 = _t17*params->omega[16];
  const double _t41 = _t18*params->omega[17];
  const double _t42 = sqrt(na);
  const double _t43 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t44 = POW_1_3(na);
  const double _t45 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t46 = (POW_1_3(na) * POW_1_3(na));
  const double _t47 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t48 = pow(na, 0.1e1 / 0.6e1);
  const double _t49 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t50 = 1.0833333333333333*params->omega[18];
  const double _t52 = _t4 - 0.1e1;
  const double _t53 = 0.3e1*_t3;
  const double _t55 = 0.4e1*_t7/(na * na * POW_1_3(na));
  const double _t59 = _t22*params->omega[10];
  const double _t65 = (0.5e1 / 0.3e1)*_t46;
  const double _t67 = (0.5e1 / 0.6e1)*_t46;
  const double _t70 = pow(na, 0.5e1 / 0.6e1);
  const double _t72 = (0.11e2 / 0.12e2)*_t70;
  const double _t76 = 0.2e1*_t38;
  const double _t77 = _t1*_t35;
  const double _t78 = _t76*_t77;
  const double _t79 = 0.2e1*_t77;
  const double _t80 = _t39*_t79;
  const double _t81 = _t40*_t79;
  const double _t82 = _t41*_t79;
  const double _t83 = (0.3e1 / 0.2e1)*_t37*params->omega[16];
  const double _t84 = (0.4e1 / 0.3e1)*_t37*params->omega[15];
  const double _t85 = _t37*params->omega[17];
  const double _t86 = (0.7e1 / 0.6e1)*_t37*params->omega[14];
  const double _t87 = _t36/(_t2 * _t2 * _t2);
  const double _t88 = 0.2e1*_t87;
  const double _t89 = -_t39*_t88 - _t40*_t88 - _t41*_t88 - _t76*_t87;
  const double _t90 = sqrt(nb);
  const double _t91 = POW_1_3(nb);
  const double _t92 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t93 = pow(nb, 0.1e1 / 0.6e1);
  const double _t94 = _t4 + 0.1e1;
  const double _t96 = 0.4e1*_t11/(nb * nb * POW_1_3(nb));
  const double _t101 = (0.5e1 / 0.3e1)*_t92;
  const double _t102 = (0.5e1 / 0.6e1)*_t92;
  const double _t103 = pow(nb, 0.5e1 / 0.6e1);
  const double _t104 = (0.11e2 / 0.12e2)*_t103;
  const double _t105 = _t9/_t7;
  const double _t107 = 0.2e1*_t59;
  const double _t112 = _t13/_t11;
  double _hc0[5];
  YY(p, _t4, _t5*_t6, _t10, _t14, _hc0);
  double _hc1[3];
  XX(p, _t4, _t10, _hc1);
  double _hc2[3];
  XX(p, -_t4, _t14, _hc2);
  const double _t24 = _hc1[0] + _hc2[0];
  const double _t25 = (0.1e1 / 0.2e1)*_t24;
  const double _t30 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t31 = _t30*params->omega[10];
  const double _t32 = (0.1e1 / 0.2e1)*_t30;
  const double _t51 = 0.2e1*_hc0[0]*params->omega[13];
  const double _t54 = _hc2[2]*_t53;
  const double _t56 = _hc1[1]*_t55;
  const double _t57 = _hc1[2]*_t53;
  const double _t58 = (0.1e1 / 0.3e1)*_hc1[0]*(_t56 - _t57*(-_t1*_t3 + 0.1e1)) - 0.1e1 / 0.3e1*_hc2[0]*_t52*_t54;
  const double _t60 = 0.4e1*_hc0[3]*_t6/(_t2 * _t2 * POW_1_3(_t2));
  const double _t61 = _hc0[4]*_t53;
  const double _t62 = (0.1e1 / 0.3e1)*_hc0[2]*_t55 + (0.1e1 / 0.3e1)*_t52*_t61 + (0.1e1 / 0.3e1)*_t60;
  const double _t63 = (0.1e1 / 0.2e1)*_hc2[2]*_t3*_t52 - 0.1e1 / 0.6e1*_t52*_t57 - 0.1e1 / 0.6e1*_t56;
  const double _t64 = (0.3e1 / 0.4e1)*_t24*params->omega[5];
  const double _t66 = _hc0[0]*params->omega[11];
  const double _t68 = _t24*params->omega[6];
  const double _t69 = _t30*params->omega[8];
  const double _t71 = (0.11e2 / 0.6e1)*_hc0[0]*params->omega[12];
  const double _t73 = _t24*params->omega[7];
  const double _t74 = _t30*params->omega[9];
  const double _t75 = (0.17e2 / 0.24e2)*_t24*params->omega[4];
  const double _t95 = _t57*_t94;
  const double _t97 = _hc2[1]*_t96 - _t54*_t94;
  const double _t98 = (0.1e1 / 0.3e1)*_hc1[0]*_t95 + (0.1e1 / 0.3e1)*_hc2[0]*_t97;
  const double _t99 = (0.1e1 / 0.3e1)*_hc0[1]*_t96 + (0.1e1 / 0.3e1)*_t60 + (0.1e1 / 0.3e1)*_t61*_t94;
  const double _t100 = -0.1e1 / 0.6e1*_t95 - 0.1e1 / 0.6e1*_t97;
  const double _t106 = _hc1[1]*_t105;
  const double _t108 = _hc1[0]*_t106;
  const double _t109 = 0.2e1*_t108;
  const double _t110 = _hc0[3]*_t5/_t6;
  const double _t111 = 0.2e1*_hc0[2]*_t105 + 0.2e1*_t110;
  const double _t113 = _hc2[1]*_t112;
  const double _t114 = _hc2[0]*_t113;
  const double _t115 = 0.2e1*_t114;
  const double _t116 = 0.2e1*_hc0[1]*_t112 + 0.2e1*_t110;

  const double zk = _t3*(_hc0[0]*_t19 + _hc0[0]*_t21 + _hc0[0]*_t23 + _t15*params->omega[0] + _t16*params->omega[1] + _t17*params->omega[2] + _t18*params->omega[3] + (0.1e1 / 0.2e1)*_t22*_t31 + _t25*_t26 + _t25*_t27 + _t25*_t28 + _t25*_t29 + _t32*_t33 + _t32*_t34 + _t37*_t38 + _t37*_t39 + _t37*_t40 + _t37*_t41 + 1.0*params->omega[18]*(pow(na, 1.0833333333333333) + pow(nb, 1.0833333333333333)));
  const double dF_dna = -_t19*_t62 - _t21*_t62 - _t23*_t62 + _t26*_t63 + _t27*_t63 + _t28*_t63 + _t29*_t63 + _t31*na - _t33*_t58 - _t34*_t58 + _t42*_t43 + _t42*_t64 + _t42*_t83 + _t44*_t45 + _t44*_t84 + _t46*_t47 + _t48*_t49 + _t48*_t86 + _t50*pow(na, 0.083333333333333259) + _t51*na - _t58*_t59 + _t65*_t66 + _t65*_t85 + _t67*_t68 + _t67*_t69 + _t70*_t71 + _t72*_t73 + _t72*_t74 + _t75*pow(na, 0.5e1 / 0.12e2) + _t78 + _t80 + _t81 + _t82 + _t89;
  const double dF_dnb = _t100*_t26 + _t100*_t27 + _t100*_t28 + _t100*_t29 + _t101*_t66 + _t101*_t85 + _t102*_t68 + _t102*_t69 + _t103*_t71 + _t104*_t73 + _t104*_t74 - _t19*_t99 - _t21*_t99 - _t23*_t99 + _t31*nb - _t33*_t98 - _t34*_t98 + _t43*_t90 + _t45*_t91 + _t47*_t92 + _t49*_t93 + _t50*pow(nb, 0.083333333333333259) + _t51*nb - _t59*_t98 + _t64*_t90 + _t75*pow(nb, 0.5e1 / 0.12e2) - _t78 - _t80 - _t81 - _t82 + _t83*_t90 + _t84*_t91 + _t86*_t93 + _t89;
  const double dF_dgaa = (0.1e1 / 0.4e1)*_t106*_t26 + (0.1e1 / 0.4e1)*_t106*_t27 + (0.1e1 / 0.4e1)*_t106*_t28 + (0.1e1 / 0.4e1)*_t106*_t29 + (0.1e1 / 0.4e1)*_t107*_t108 + (0.1e1 / 0.4e1)*_t109*_t33 + (0.1e1 / 0.4e1)*_t109*_t34 + (0.1e1 / 0.4e1)*_t111*_t19 + (0.1e1 / 0.4e1)*_t111*_t21 + (0.1e1 / 0.4e1)*_t111*_t23;
  const double dF_dgab = _t110*(_t19 + _t21 + _t23);
  const double dF_dgbb = (0.1e1 / 0.4e1)*_t107*_t114 + (0.1e1 / 0.4e1)*_t113*_t26 + (0.1e1 / 0.4e1)*_t113*_t27 + (0.1e1 / 0.4e1)*_t113*_t28 + (0.1e1 / 0.4e1)*_t113*_t29 + (0.1e1 / 0.4e1)*_t115*_t33 + (0.1e1 / 0.4e1)*_t115*_t34 + (0.1e1 / 0.4e1)*_t116*_t19 + (0.1e1 / 0.4e1)*_t116*_t21 + (0.1e1 / 0.4e1)*_t116*_t23;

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
