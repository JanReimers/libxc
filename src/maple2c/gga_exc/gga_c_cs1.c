/*
  Generated from python/gga_exc/gga_c_cs1.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_cs1
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void cs1_ess(const xc_func_type *p, double rs, double z, double xs, double *out) {

  const double _t1 = (xs * xs * xs * xs);
  const double _t2 = (xs * xs);
  const double _t3 = 0.0060000000000000001*_t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = 5.5886399999999996e-6*_t1*_t4 - 0.018897000000000001;
  const double _t6 = z + 0.1e1;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = my_piecewise3(_t7, p->zeta_threshold, _t6);
  const double _t9 = _t5*_t8;
  const double _t10 = (0.1e1 / (M_CBRTPI));
  const double _t11 = M_CBRT3;
  const double _t12 = (0.1e1 / (rs * rs * rs));
  const double _t13 = _t12*_t6;
  const double _t14 = POW_1_3(_t13);
  const double _t15 = _t11*_t14;
  const double _t16 = _t10*_t15;
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  const double _t18 = _t17 + 0.34899999999999998;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t16*_t19;
  const double _t21 = (0.1e1 / 0.4e1)*_t20;
  const double _t22 = _t21*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = (xs * xs * xs);
  const double _t24 = pow(xs, 0.5e1);
  const double _t25 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t26 = 2.2354559999999998e-5*_t23*_t4 - 1.3412736e-7*_t24*_t25;
  const double _t27 = _t26*_t8;
  const double _t28 = _t21*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = pow(xs, 0.6e1);
  const double _t30 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t31 = -1.2071462400000001e-6*_t1*_t25 + 6.7063679999999998e-5*_t2*_t4 + 4.8285849600000005e-9*_t29*_t30;
  const double _t32 = _t21*_t8;
  const double _t33 = _t31*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = pow(_t3, -0.5e1);
  const double _t35 = -6.4381132800000001e-6*_t23*_t25 + 7.2428774400000014e-8*_t24*_t30 - 2.3177207808000004e-10*_t34*pow(xs, 0.7e1) + 0.00013412736*_t4*xs;
  const double _t36 = _t32*_t35;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = my_piecewise3(_t7, 0, 0.1e1);
  const double _t38 = (0.1e1 / 0.4e1)*_t37;
  const double _t39 = _t38*_t5;
  const double _t40 = _t20*_t39;
  const double _t41 = (0.1e1 / (_t6));
  const double _t42 = _t41*_t9;
  const double _t43 = (0.1e1 / 0.12e2)*_t20;
  const double _t44 = _t42*_t43;
  const double _t45 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t46 = (POW_1_3(_t13) * POW_1_3(_t13));
  const double _t47 = _t45*_t46;
  const double _t48 = (0.1e1 / 0.24e2)*_t47;
  const double _t49 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t50 = (0.1e1 / (_t18 * _t18));
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _t20*_t38;
  const double _t54 = _t26*_t53;
  const double _t55 = _t27*_t41;
  const double _t56 = _t43*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = _t31*_t53;
  const double _t58 = _t31*_t8;
  const double _t59 = _t41*_t58;
  const double _t60 = _t43*_t59;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _t35*_t41*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = (0.1e1 / (M_PI));
  const double _t63 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t64 = _t37*_t5;
  const double _t65 = _t41*_t64;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t66 = _t47*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = (0.1e1 / 0.12e2)*_t66;
  const double _t68 = (0.1e1 / (_t6 * _t6));
  const double _t69 = _t68*_t9;
  const double _t70 = (0.1e1 / 0.18e2)*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _t26*_t37;
  const double _t72 = _t41*_t71;
  const double _t73 = _t68*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = _t62*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _t64*_t74;
  const double _t76 = _t12*_t41;
  const double _t77 = (0.1e1 / 0.8e1)*_t76;
  const double _t78 = _t74*_t9;
  const double _t79 = _t12*_t68;
  const double _t80 = (0.1e1 / 0.24e2)*_t79;
  const double _t81 = (0.1e1 / 0.6e1)*_t20;
  const double _t82 = _t68*_t81;
  const double _t83 = _t64*_t82;
  const double _t84 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t85 = _t84*_t9;
  const double _t86 = (0.5e1 / 0.54e2)*_t20;
  const double _t87 = _t85*_t86;
  const double _t88 = (0.1e1 / 0.108e3)*_t66;
  const double _t89 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t90 = (0.1e1 / (_t18 * _t18 * _t18 * _t18));
  const double _t91 = _t15*_t89*_t90;
  const double _t92 = _t79*_t91;
  const double _t93 = (0.1e1 / 0.48e2)*_t92;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = _t27*_t74;
  const double _t95 = _t27*_t84;
  const double _t96 = _t12*_t84;
  const double _t97 = _t64*_t84;
  const double _t98 = (0.1e1 / 0.27e2)*_t66;
  const double _t99 = _t9/(_t6 * _t6 * _t6 * _t6);
  const double _t100 = _t9*_t96;
  const double _t101 = 0.1e1/((M_PI * M_CBRTPI * M_CBRTPI)*pow(_t18, 0.5e1));
  const double _t102 = _t101*_t47;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t103 = (0.1e1 / (rs));
  const double _t104 = (0.1e1 / 0.8e1)*_t9;
  const double _t105 = _t103*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t106 = (0.1e1 / 0.8e1)*_t8;
  const double _t107 = _t105*_t106;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = _t106*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = (0.1e1 / (rs * rs * rs * rs));
  const double _t110 = _t109*_t74;
  const double _t111 = _t104*_t110;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _t110*_t26;
  const double _t113 = _t106*_t112;
  const double _t114 = (0.1e1 / 0.36e2)*_t105;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t115 = _t109*_t91;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t116 = (0.3e1 / 0.8e1)*_t6;
  const double _t117 = pow(rs, -0.5e1);
  const double _t118 = _t117*_t74;
  const double _t119 = _t118*_t9;
  const double _t120 = (0.1e1 / (rs * rs));
  const double _t121 = _t120*_t9;
  const double _t122 = _t17*_t19;
  const double _t123 = (0.1e1 / 0.2e1)*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = _t116*_t118;
  const double _t125 = _t120*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = _t120*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = (0.7e1 / 0.8e1)*_t118;
  const double _t128 = _t118*_t64;
  const double _t129 = _t120*_t64;
  const double _t130 = _t117*_t91;
  const double _t131 = (0.3e1 / 0.16e2)*_t130;
  const double _t132 = _t120*_t81;
  const double _t133 = (0.5e1 / 0.12e2)*_t41;
  const double _t134 = _t133*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t120*_t71;
  const double _t136 = _t120*_t65;
  const double _t137 = (0.1e1 / 0.9e1)*_t120*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t138 = pow(rs, -0.6e1);
  const double _t139 = _t138*_t78;
  const double _t140 = (0.27e2 / 0.8e1)*_t6;
  const double _t141 = _t12*_t9;
  const double _t142 = (0.3e1 / 0.2e1)*_t20;
  const double _t143 = (0.9e1 / 0.4e1)*_t66;
  const double _t144 = _t138*_t9;
  const double _t145 = (0.9e1 / 0.16e2)*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = _t138*_t140;
  const double _t147 = _t12*_t27;
  const double _t148 = _t6/pow(rs, 0.7e1);
  const double _t149 = _t109*_t9;
  const double _t150 = _t148*_t9;
#endif

  const double f = _t22;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _t28;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs2 = _t33;
  out[2] = d2f_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs3 = _t36;
  out[3] = d3f_dxs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs4 = _t32*(5.9391595008000013e-7*_t1*_t30 - 2.2533396480000001e-5*_t2*_t25 - 5.0989857177600015e-9*_t29*_t34 + 0.00013412736*_t4 + 1.3906324684800002e-11*pow(xs, 0.8e1)/pow(_t3, 0.6e1));
  out[4] = d4f_dxs4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t40 - _t42*_t52 + _t44;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs = -_t52*_t55 + _t54 + _t56;
  out[6] = d2f_dz_dxs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs2 = -_t52*_t59 + _t57 + _t60;
  out[7] = d3f_dz_dxs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs3 = _t35*_t53 + _t43*_t61 - _t52*_t61;
  out[8] = d4f_dz_dxs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.6e1)*_t10*_t11*_t14*_t19*_t37*_t41*_t5 + (0.1e1 / 0.24e2)*_t12*_t41*_t5*_t62*_t63*_t8 - _t65*_t67 - _t69*_t70;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs = (0.1e1 / 0.6e1)*_t10*_t11*_t14*_t19*_t26*_t37*_t41 + (0.1e1 / 0.24e2)*_t12*_t26*_t41*_t62*_t63*_t8 - _t27*_t73 - _t67*_t72;
  out[10] = d3f_dz2_dxs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs2 = (0.1e1 / 0.6e1)*_t10*_t11*_t14*_t19*_t31*_t37*_t41 + (0.1e1 / 0.24e2)*_t12*_t31*_t41*_t62*_t63*_t8 - _t31*_t37*_t41*_t67 - _t58*_t73;
  out[11] = d4f_dz2_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t75*_t77 - _t78*_t80 - _t83 + _t85*_t88 + _t87 - _t9*_t93;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs = -_t27*_t93 + _t71*_t74*_t77 - _t71*_t82 - _t80*_t94 + _t86*_t95 + _t88*_t95;
  out[13] = d4f_dz3_dxs;
  const double d4f_dz4 = (0.1e1 / 0.72e2)*_t100*_t102 + (0.1e1 / 0.18e2)*_t100*_t91 + (0.10e2 / 0.27e2)*_t20*_t97 - 0.20e2 / 0.81e2*_t20*_t99 - 0.1e1 / 0.12e2*_t64*_t92 - 0.1e1 / 0.6e1*_t75*_t79 + (0.2e1 / 0.27e2)*_t78*_t96 + _t97*_t98 - _t98*_t99;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t103*_t22 + _t104*_t105;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs = -_t103*_t28 + _t107*_t26;
  out[16] = d2f_drs_dxs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs2 = -_t103*_t33 + _t105*_t108;
  out[17] = d3f_drs_dxs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs3 = -_t103*_t36 + _t107*_t35;
  out[18] = d4f_drs_dxs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = (0.1e1 / 0.8e1)*_t103*_t37*_t45*_t46*_t49*_t5*_t50 - _t103*_t40 + (0.1e1 / 0.8e1)*_t103*_t41*_t45*_t46*_t49*_t5*_t50*_t8 - _t103*_t44 - _t111;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs = (0.1e1 / 0.8e1)*_t103*_t26*_t37*_t45*_t46*_t49*_t50 + (0.1e1 / 0.8e1)*_t103*_t26*_t41*_t45*_t46*_t49*_t50*_t8 - _t103*_t54 - _t103*_t56 - _t113;
  out[20] = d3f_drs_dz_dxs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs2 = (0.1e1 / 0.8e1)*_t103*_t31*_t37*_t45*_t46*_t49*_t50 + (0.1e1 / 0.8e1)*_t103*_t31*_t41*_t45*_t46*_t49*_t50*_t8 - _t103*_t57 - _t103*_t60 - _t108*_t110;
  out[21] = d4f_drs_dz_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.1e1 / 0.18e2)*_t10*_t103*_t11*_t14*_t19*_t5*_t68*_t8 + (0.1e1 / 0.4e1)*_t103*_t37*_t41*_t45*_t46*_t49*_t5*_t50 - _t103*_t65*_t81 + (0.1e1 / 0.16e2)*_t109*_t11*_t14*_t41*_t5*_t8*_t89*_t90 - _t110*_t39 - _t111*_t41 - _t114*_t69;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs = (0.1e1 / 0.18e2)*_t10*_t103*_t11*_t14*_t19*_t26*_t68*_t8 + (0.1e1 / 0.4e1)*_t103*_t26*_t37*_t41*_t45*_t46*_t49*_t50 - _t103*_t72*_t81 + (0.1e1 / 0.16e2)*_t109*_t11*_t14*_t26*_t41*_t8*_t89*_t90 - _t112*_t38 - _t113*_t41 - _t114*_t27*_t68;
  out[23] = d4f_drs_dz2_dxs;
  const double d4f_drs_dz3 = -_t101*_t109*_t48*_t69 - _t103*_t64*_t67*_t68 + _t103*_t83 - _t103*_t87 - 0.3e1 / 0.8e1*_t110*_t65 + (0.11e2 / 0.72e2)*_t110*_t69 + _t114*_t85 + (0.3e1 / 0.16e2)*_t115*_t65 + (0.1e1 / 0.48e2)*_t115*_t69;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t116*_t119 + _t121*_t122 - _t121*_t123;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs = _t122*_t125 - _t123*_t125 + _t124*_t27;
  out[26] = d3f_drs2_dxs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs2 = _t122*_t126 - _t123*_t126 + _t124*_t58;
  out[27] = d4f_drs2_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t116*_t128 - _t121*_t134 + _t122*_t129 - _t123*_t129 + _t127*_t9 - _t131*_t9 + _t132*_t42;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs = _t122*_t135 - _t123*_t135 + _t124*_t71 - _t125*_t134 + _t127*_t27 - _t131*_t27 + _t132*_t55;
  out[29] = d4f_drs2_dz_dxs;
  const double d4f_drs2_dz2 = _t102*_t104*_t117*_t41 + _t119*_t133 + (0.7e1 / 0.4e1)*_t128 - 0.1e1 / 0.2e1*_t130*_t42 - 0.3e1 / 0.8e1*_t130*_t64 + (0.1e1 / 0.3e1)*_t136*_t20 - 0.5e1 / 0.6e1*_t136*_t66 - _t137*_t20 + _t137*_t66;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t139*_t140 - _t141*_t142 + _t141*_t143 + _t144*_t145*_t91;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs = _t138*_t145*_t27*_t91 - _t142*_t147 + _t143*_t147 - _t146*_t94;
  out[32] = d4f_drs3_dxs;
  const double d4f_drs3_dz = -0.3e1 / 0.8e1*_t102*_t144 + (0.9e1 / 0.16e2)*_t11*_t138*_t14*_t37*_t5*_t6*_t89*_t90 + (0.39e2 / 0.16e2)*_t11*_t138*_t14*_t5*_t8*_t89*_t90 - _t12*_t142*_t64 + (0.9e1 / 0.4e1)*_t12*_t37*_t45*_t46*_t49*_t5*_t50 + (0.7e1 / 0.4e1)*_t12*_t41*_t45*_t46*_t49*_t5*_t50*_t8 - _t122*_t76*_t9 - 0.45e2 / 0.8e1*_t139 - _t146*_t75;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (0.9e1 / 0.8e1)*_t102*_t150 + 0.27e2*_t148*_t78 + 0.6e1*_t149*_t20 - 0.12e2*_t149*_t66 - 0.9e1*_t150*_t91;
  out[34] = d4f_drs4;
#endif
}

static inline void cs1_eab(const xc_func_type *p, double rs, double z, double xt, double *out) {

  const double _t1 = 0.1e1 - z;
  const double _t2 = M_CBRTPI;
  const double _t3 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = (0.1e1 / (POW_1_3(_t4)));
  const double _t6 = _t3*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = 0.11633333333333332*_t7 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = (0.1e1 / 0.4e1)*_t9;
  const double _t11 = (xt * xt * xt * xt);
  const double _t12 = (xt * xt);
  const double _t13 = 0.0060000000000000001*_t12 + 0.1e1;
  const double _t14 = (0.1e1 / (_t13 * _t13));
  const double _t15 = 2.8630800000000003e-7*_t11*_t14 - 0.15906799999999999;
  const double _t16 = z + 0.1e1;
  const double _t17 = _t15*_t16;
  const double _t18 = _t10*_t17;
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (xt * xt * xt);
  const double _t20 = pow(xt, 0.5e1);
  const double _t21 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t22 = 1.1452320000000001e-6*_t14*_t19 - 6.8713920000000008e-9*_t20*_t21;
  const double _t23 = _t1*_t10;
  const double _t24 = _t22*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = pow(xt, 0.6e1);
  const double _t26 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t27 = -6.1842528000000002e-8*_t11*_t21 + 3.4356960000000003e-6*_t12*_t14 + 2.4737011200000006e-10*_t25*_t26;
  const double _t28 = _t23*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = pow(_t13, -0.5e1);
  const double _t30 = 6.8713920000000006e-6*_t14*xt - 3.2982681600000003e-7*_t19*_t21 + 3.7105516800000006e-9*_t20*_t26 - 1.1873765376000003e-11*_t29*pow(xt, 0.7e1);
  const double _t31 = _t23*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _t10*_t16;
  const double _t33 = (0.1e1 / 0.2e1)*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = (0.1e1 / (rs));
  const double _t35 = (0.1e1 / (_t8 * _t8));
  const double _t36 = _t34*_t35*_t7;
  const double _t37 = 0.029083333333333329*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _t16*_t22;
  const double _t39 = _t1*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _t16*_t27;
  const double _t41 = 0.058166666666666658*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)/((POW_1_3(_t4) * POW_1_3(_t4))*(_t8 * _t8 * _t8)*(rs * rs));
  const double _t43 = 0.040600333333333322*_t1;
  const double _t44 = _t42*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = 0.040600333333333322*_t42;
  const double _t46 = _t15*_t42;
  const double _t47 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t48 = 0.085017097999999972*M_PI*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _t1*_t48;
#endif

  const double f = _t1*_t18;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t16*_t24;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t16*_t28;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t16*_t31;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = _t16*_t23*(3.0426523776000005e-8*_t11*_t26 - 1.1543938560000001e-6*_t12*_t21 + 6.8713920000000006e-6*_t14 - 2.6122283827200004e-10*_t25*_t29 + 7.1242592256000015e-13*pow(xt, 0.8e1)/pow(_t13, 0.6e1));
  out[4] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t15*_t23 - _t18;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_t22*_t32 + _t24;
  out[6] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = -_t27*_t32 + _t28;
  out[7] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt3 = -_t30*_t32 + _t31;
  out[8] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t15*_t33;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = -_t22*_t33;
  out[10] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt2 = -_t27*_t33;
  out[11] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxt = 0;
  out[13] = d4f_dz3_dxt;
  const double d4f_dz4 = 0;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1*_t17*_t37;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t38*_t39;
  out[16] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_t39*_t40;
  out[17] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt3 = -_t16*_t30*_t39;
  out[18] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.029083333333333329*_t15*_t16*_t2*_t3*_t34*_t35*_t5 - _t15*_t39;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = 0.029083333333333329*_t16*_t2*_t22*_t3*_t34*_t35*_t5 - _t22*_t39;
  out[20] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt2 = 0.029083333333333329*_t16*_t2*_t27*_t3*_t34*_t35*_t5 - _t27*_t39;
  out[21] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t15*_t41;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxt = _t22*_t41;
  out[23] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = 0;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t17*_t44;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t38*_t44;
  out[26] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt2 = _t40*_t44;
  out[27] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_t17*_t45 + _t43*_t46;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxt = _t22*_t44 - _t38*_t45;
  out[29] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = -0.081200666666666643*_t46;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t1*_t17*_t48;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxt = -_t38*_t49;
  out[32] = d4f_drs3_dxt;
  const double d4f_drs3_dz = 0.085017097999999972*M_PI*_t15*_t16*_t47 - _t15*_t49;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0.039561289602666645*(M_PI * M_CBRTPI)*_t1*_t17*_t34*_t6/pow(_t8, 0.5e1);
  out[34] = d4f_drs4;
#endif
}

static inline void f_cs1(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[35];
  cs1_eab(p, rs, z, xt, _hc0);
  double _hc1[35];
  cs1_ess(p, rs, z, xs0, _hc1);
  double _hc2[35];
  cs1_ess(p, rs, -z, xs1, _hc2);

  const double f = _hc0[0] + _hc1[0] + _hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc2[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc2[2];
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc2[3];
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _hc2[4];
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc1[1];
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc1[2];
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc1[3];
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc1[4];
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1];
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = 0;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[2];
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = 0;
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[3];
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[4];
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5] + _hc1[5] - _hc2[5];
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc2[6];
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_hc2[7];
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = -_hc2[8];
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc1[6];
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _hc1[7];
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _hc1[8];
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[6];
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[46] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs12 = 0;
  out[47] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[48] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[50] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc0[7];
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc0[8];
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9] + _hc1[9] + _hc2[9];
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc2[10];
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = _hc2[11];
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc1[10];
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _hc1[11];
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[10];
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[11];
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[12] - _hc2[12];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = -_hc2[13];
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc1[13];
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc1[14] + _hc2[14];
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15] + _hc1[15] + _hc2[15];
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc2[16];
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc2[17];
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = _hc2[18];
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc1[16];
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc1[17];
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc1[18];
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[16];
  out[80] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[81] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[82] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[83] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[84] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[85] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[17];
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[18];
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[19] + _hc1[19] - _hc2[19];
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = -_hc2[20];
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = -_hc2[21];
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = _hc1[20];
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = _hc1[21];
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[20];
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[21];
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[22] + _hc1[22] + _hc2[22];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = _hc2[23];
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _hc1[23];
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[23];
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc1[24] - _hc2[24];
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25] + _hc1[25] + _hc2[25];
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc2[26];
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc2[27];
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc1[26];
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc1[27];
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[26];
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[27];
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[28] + _hc1[28] - _hc2[28];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = -_hc2[29];
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _hc1[29];
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[29];
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[30] + _hc1[30] + _hc2[30];
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31] + _hc1[31] + _hc2[31];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _hc2[32];
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc1[32];
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[32];
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[33] + _hc1[33] - _hc2[33];
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[34] + _hc1[34] + _hc2[34];
  out[125] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 0.0060000000000000001*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = (gaa * gaa)/(na * na * na * na * na * POW_1_3(na));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = (0.1e1 / 0.2e1)*_t1*_t4;

  const double zk = _t5*(1.1177279999999999e-5*M_CBRT2*_t3/((_t2*_t4 + 0.1e1) * (_t2*_t4 + 0.1e1)) - 0.018897000000000001)/(_t5 + 0.34899999999999998) + (0.1e1 / 0.4e1)*(2.8630800000000003e-7*_t3/((_t2 + 0.1e1) * (_t2 + 0.1e1)) - 0.15906799999999999)/(0.1e1 + 0.34899999999999998/_t1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t2 = (gaa * gaa);
  const double _t3 = 0.0060000000000000001*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4 * _t4));
  const double _t6 = _t2*_t5;
  const double _t7 = 2.8630800000000003e-7*_t1*_t6 - 0.15906799999999999;
  const double _t8 = POW_1_3(na);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = 0.34899999999999998*_t9 + 0.1e1;
  const double _t11 = (0.1e1 / 0.4e1)/_t10;
  const double _t12 = M_CBRT2;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = _t13*_t3 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14 * _t14));
  const double _t16 = _t12*_t15*_t2;
  const double _t17 = 1.1177279999999999e-5*_t1*_t16 - 0.018897000000000001;
  const double _t18 = (0.1e1 / 0.2e1)*_t13*_t8;
  const double _t19 = _t18 + 0.34899999999999998;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = _t18*_t20;
  const double _t22 = _t11*_t7 + _t17*_t21;
  const double _t23 = (0.1e1 / 0.6e1)*_t17;
  const double _t24 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t25 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t26 = (gaa * gaa * gaa)/pow(na, 0.9e1);
  const double _t27 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t28 = _t2/pow(na, 0.8e1);

  const double zk = _t22;
  const double dF_dna = _t22 + na*(_t11*(-1.5269760000000001e-6*_t24*_t6 + 9.1618560000000017e-9*_t25*_t26) - _t12*_t23*_t9/(_t19 * _t19) + _t13*_t20*_t23/(POW_1_3(na) * POW_1_3(na)) + _t21*(-5.9612159999999995e-5*_t16*_t24 + 7.1534591999999998e-7*_t26*_t27) + 0.029083333333333329*_t7/((_t10 * _t10)*(na * POW_1_3(na))));
  const double dF_dgaa = na*(_t11*(5.7261600000000005e-7*_t1*_t5*gaa - 3.4356960000000004e-9*_t25*_t28) + _t21*(2.2354559999999998e-5*_t1*_t12*_t15*gaa - 2.6825472000000001e-7*_t27*_t28));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (gaa * gaa);
  const double _t2 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t3 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = 0.0060000000000000001*_t3*gaa;
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = _t2*_t6;
  const double _t8 = 2.8630800000000003e-7*_t1*_t7 - 0.15906799999999999;
  const double _t9 = POW_1_3(na);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = 0.34899999999999998*_t10 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = (0.1e1 / 0.4e1)*_t12;
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = _t14*_t9;
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = M_CBRT2;
  const double _t18 = _t14*_t4 + 0.1e1;
  const double _t19 = (0.1e1 / (_t18 * _t18));
  const double _t20 = _t17*_t19;
  const double _t21 = _t2*_t20;
  const double _t22 = 1.1177279999999999e-5*_t1*_t21 - 0.018897000000000001;
  const double _t23 = _t16 + 0.34899999999999998;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t22*_t24;
  const double _t26 = _t13*_t8 + _t16*_t25;
  const double _t27 = (0.1e1 / (_t11 * _t11));
  const double _t28 = _t27/(na * POW_1_3(na));
  const double _t29 = _t28*_t8;
  const double _t30 = _t10*_t17/(_t23 * _t23);
  const double _t31 = _t22*_t30;
  const double _t32 = _t14/(POW_1_3(na) * POW_1_3(na));
  const double _t33 = _t25*_t32;
  const double _t34 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t35 = _t1*_t6;
  const double _t36 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t37 = (gaa * gaa * gaa);
  const double _t38 = pow(na, -0.9e1);
  const double _t39 = _t37*_t38;
  const double _t40 = -1.5269760000000001e-6*_t34*_t35 + 9.1618560000000017e-9*_t36*_t39;
  const double _t41 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t42 = _t1*_t20;
  const double _t43 = -5.9612159999999995e-5*_t34*_t42 + 7.1534591999999998e-7*_t39*_t41;
  const double _t44 = _t24*_t43;
  const double _t45 = pow(na, -0.8e1);
  const double _t46 = _t1*_t45;
  const double _t47 = 5.7261600000000005e-7*_t2*_t6*gaa - 3.4356960000000004e-9*_t36*_t46;
  const double _t48 = 2.2354559999999998e-5*_t17*_t19*_t2*gaa - 2.6825472000000001e-7*_t41*_t46;
  const double _t49 = _t16*_t24;
  const double _t50 = _t13*_t47 + _t48*_t49;
  const double _t51 = (0.1e1 / 0.9e1)*_t22;
  const double _t52 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t53 = _t37/pow(na, 0.10e2);
  const double _t54 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t55 = (gaa * gaa * gaa * gaa)/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t56 = _t14/(_t18 * _t18 * _t18 * _t18);
  const double _t57 = _t34*gaa;
  const double _t58 = _t37/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t59 = (0.1e1 / 0.6e1)*_t48;
  const double _t60 = _t45*gaa;
  const double _t61 = _t1/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));

  const double zk = _t26;
  const double dF_dna = _t26 + na*(_t13*_t40 + _t16*_t44 + 0.029083333333333329*_t29 - 0.1e1 / 0.6e1*_t31 + (0.1e1 / 0.6e1)*_t33);
  const double dF_dgaa = _t50*na;
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_t12*_t40 + _t15*_t44 + 0.058166666666666658*_t29 - 0.1e1 / 0.3e1*_t31 + (0.1e1 / 0.3e1)*_t33 + na*(_t13*(9.6708480000000003e-6*_t35*_t52 - 1.3131993600000002e-7*_t36*_t53 + 4.3976908800000007e-10*_t54*_t55) - _t14*_t24*_t51/(na * POW_1_3(na) * POW_1_3(na)) - 0.038777777777777772*_t27*_t8/(na * na * POW_1_3(na)) + 0.058166666666666658*_t28*_t40 - 0.1e1 / 0.3e1*_t30*_t43 + (0.1e1 / 0.3e1)*_t32*_t44 + _t49*(-1.025329152e-5*_t41*_t53 + 0.00037754367999999998*_t42*_t52 + 3.4336604160000002e-8*_t55*_t56) + _t51/((_t23 * _t23 * _t23)*na) + 0.00676672222222222*_t3*_t8/(_t11 * _t11 * _t11));
  const double d2F_dna_dgaa = _t50 + na*(_t13*(4.5809280000000007e-8*_t1*_t36*_t38 - 1.6491340800000006e-10*_t54*_t58 - 3.0539520000000003e-6*_t57*_t6) + _t24*_t32*_t59 + 0.029083333333333329*_t28*_t47 - _t30*_t59 + _t49*(3.5767295999999998e-6*_t1*_t38*_t41 - 0.00011922431999999999*_t20*_t57 - 1.2876226560000001e-8*_t56*_t58));
  const double d2F_dgaa2 = na*(_t13*(-1.3742784000000002e-8*_t36*_t60 + 6.1842528000000015e-11*_t54*_t61 + 5.7261600000000005e-7*_t7) + _t49*(2.2354559999999998e-5*_t21 - 1.07301888e-6*_t41*_t60 + 4.8285849600000005e-9*_t56*_t61));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (gaa * gaa);
  const double _t2 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t3 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = 0.0060000000000000001*_t3*gaa;
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = _t2*_t6;
  const double _t8 = 2.8630800000000003e-7*_t1*_t7 - 0.15906799999999999;
  const double _t9 = POW_1_3(na);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = 0.34899999999999998*_t10 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = (0.1e1 / 0.4e1)*_t12;
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = _t14*_t9;
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = M_CBRT2;
  const double _t18 = _t14*_t4 + 0.1e1;
  const double _t19 = (0.1e1 / (_t18 * _t18));
  const double _t20 = _t17*_t19;
  const double _t21 = _t2*_t20;
  const double _t22 = 1.1177279999999999e-5*_t1*_t21 - 0.018897000000000001;
  const double _t23 = _t16 + 0.34899999999999998;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t22*_t24;
  const double _t26 = _t13*_t8 + _t16*_t25;
  const double _t27 = (0.1e1 / (_t11 * _t11));
  const double _t28 = _t27/(na * POW_1_3(na));
  const double _t29 = _t28*_t8;
  const double _t30 = _t17/(_t23 * _t23);
  const double _t31 = _t10*_t30;
  const double _t32 = _t22*_t31;
  const double _t33 = _t14/(POW_1_3(na) * POW_1_3(na));
  const double _t34 = _t25*_t33;
  const double _t35 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t36 = _t35*_t6;
  const double _t37 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t38 = (gaa * gaa * gaa);
  const double _t39 = pow(na, -0.9e1);
  const double _t40 = _t38*_t39;
  const double _t41 = -1.5269760000000001e-6*_t1*_t36 + 9.1618560000000017e-9*_t37*_t40;
  const double _t42 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t43 = _t20*_t35;
  const double _t44 = -5.9612159999999995e-5*_t1*_t43 + 7.1534591999999998e-7*_t40*_t42;
  const double _t45 = _t24*_t44;
  const double _t46 = pow(na, -0.8e1);
  const double _t47 = _t37*_t46;
  const double _t48 = -3.4356960000000004e-9*_t1*_t47 + 5.7261600000000005e-7*_t2*_t6*gaa;
  const double _t49 = _t42*_t46;
  const double _t50 = -2.6825472000000001e-7*_t1*_t49 + 2.2354559999999998e-5*_t17*_t19*_t2*gaa;
  const double _t51 = _t16*_t24;
  const double _t52 = _t13*_t48 + _t50*_t51;
  const double _t53 = (0.1e1 / 0.2e1)*_t12;
  const double _t54 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t55 = _t3*_t54;
  const double _t56 = _t55*_t8;
  const double _t57 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t58 = _t27*_t8;
  const double _t59 = _t57*_t58;
  const double _t60 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t61 = _t60/na;
  const double _t62 = (0.1e1 / 0.9e1)*_t22;
  const double _t63 = _t14/(na * POW_1_3(na) * POW_1_3(na));
  const double _t64 = _t24*_t63;
  const double _t65 = _t28*_t41;
  const double _t66 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t67 = _t1*_t6;
  const double _t68 = pow(na, -0.10e2);
  const double _t69 = _t38*_t68;
  const double _t70 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t71 = (gaa * gaa * gaa * gaa);
  const double _t72 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t73 = _t71*_t72;
  const double _t74 = -1.3131993600000002e-7*_t37*_t69 + 9.6708480000000003e-6*_t66*_t67 + 4.3976908800000007e-10*_t70*_t73;
  const double _t75 = _t31*_t44;
  const double _t76 = _t33*_t45;
  const double _t77 = _t1*_t20;
  const double _t78 = (0.1e1 / (_t18 * _t18 * _t18 * _t18));
  const double _t79 = _t14*_t78;
  const double _t80 = _t71*_t79;
  const double _t81 = -1.025329152e-5*_t42*_t69 + 0.00037754367999999998*_t66*_t77 + 3.4336604160000002e-8*_t70*_t80;
  const double _t82 = _t28*_t48;
  const double _t83 = 3.0539520000000003e-6*_t36;
  const double _t84 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t85 = 4.5809280000000007e-8*_t1*_t37*_t39 - 1.6491340800000006e-10*_t38*_t72*_t84 - _t83*gaa;
  const double _t86 = (0.1e1 / 0.6e1)*_t50;
  const double _t87 = _t24*_t33;
  const double _t88 = 0.00011922431999999999*_t43;
  const double _t89 = 3.5767295999999998e-6*_t1*_t39*_t42 - 1.2876226560000001e-8*_t38*_t79*_t84 - _t88*gaa;
  const double _t90 = _t24*_t89;
  const double _t91 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t92 = _t1*_t72;
  const double _t93 = -1.3742784000000002e-8*_t47*gaa + 5.7261600000000005e-7*_t7 + 6.1842528000000015e-11*_t91*_t92;
  const double _t94 = _t1*_t79;
  const double _t95 = 2.2354559999999998e-5*_t21 - 1.07301888e-6*_t49*gaa + 4.8285849600000005e-9*_t91*_t94;
  const double _t96 = _t13*_t93 + _t51*_t95;
  const double _t97 = (0.1e1 / 0.3e1)*_t61;
  const double _t98 = (0.1e1 / 0.3e1)*_t63;
  const double _t99 = _t27*_t57;
  const double _t100 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t101 = _t38/pow(na, 0.11e2);
  const double _t102 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t103 = pow(_t5, -0.5e1);
  const double _t104 = pow(gaa, 0.5e1)/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t105 = (0.1e1 / 0.2e1)*_t81;
  const double _t106 = _t17/pow(_t18, 0.5e1);
  const double _t107 = (0.1e1 / 0.3e1)*_t31;
  const double _t108 = (0.1e1 / 0.9e1)*_t50;
  const double _t109 = _t1*_t68;
  const double _t110 = _t71/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t111 = _t39*gaa;
  const double _t112 = _t38/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t113 = (0.1e1 / 0.6e1)*_t95;
  const double _t114 = _t1/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na));

  const double zk = _t26;
  const double dF_dna = _t26 + na*(_t13*_t41 + _t16*_t45 + 0.029083333333333329*_t29 - 0.1e1 / 0.6e1*_t32 + (0.1e1 / 0.6e1)*_t34);
  const double dF_dgaa = _t52*na;
  const double d2F_dna2 = _t15*_t45 + 0.058166666666666658*_t29 - 0.1e1 / 0.3e1*_t32 + (0.1e1 / 0.3e1)*_t34 + _t41*_t53 + na*(_t13*_t74 + _t51*_t81 + 0.00676672222222222*_t56 - 0.038777777777777772*_t59 + _t61*_t62 - _t62*_t64 + 0.058166666666666658*_t65 - 0.1e1 / 0.3e1*_t75 + (0.1e1 / 0.3e1)*_t76);
  const double d2F_dna_dgaa = _t52 + na*(_t13*_t85 + _t16*_t90 - _t31*_t86 + 0.029083333333333329*_t82 + _t86*_t87);
  const double d2F_dgaa2 = _t96*na;
  const double d3F_dna3 = (0.3e1 / 0.4e1)*_t12*_t74 + (0.3e1 / 0.2e1)*_t15*_t24*_t81 + _t22*_t97 - _t25*_t98 + 0.020300166666666661*_t56 - 0.11633333333333332*_t59 + 0.17449999999999999*_t65 - _t75 + _t76 + na*(-_t105*_t31 + _t105*_t87 + _t13*(-7.0919551999999993e-5*_t100*_t67 + 1.6226664960000002e-6*_t101*_t37 - 1.1873765376000002e-8*_t102*_t73 + 2.8145221632000004e-11*_t103*_t104) + (0.5e1 / 0.27e2)*_t14*_t25*_t3 + (0.1e1 / 0.27e2)*_t22*_t30*_t57 - 0.1e1 / 0.18e2*_t22*_t63/(_t23 * _t23 * _t23 * _t23) + 0.087249999999999994*_t28*_t74 + 0.020300166666666661*_t41*_t55 - 0.11633333333333332*_t41*_t99 + _t44*_t97 - _t45*_t98 + _t51*(-0.002768653653333333*_t100*_t77 + 0.00012669571071999999*_t101*_t42 - 9.2708831232000009e-7*_t102*_t80 + 4.39508533248e-9*_t104*_t106) - 0.027066888888888876*_t54*_t8/(na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.090481481481481468*_t58/(na * na * na * POW_1_3(na)) - _t60*_t62/(na * na) + 0.0023615860555555547*_t8/((_t11 * _t11 * _t11 * _t11)*(na * na * na * na)));
  const double d3F_dna2_dgaa = -_t107*_t50 + _t15*_t90 + (0.1e1 / 0.3e1)*_t50*_t87 + _t53*_t85 + 0.058166666666666658*_t82 + na*(-_t107*_t89 + _t108*_t61 - _t108*_t64 + _t13*(-1.0554458112000001e-11*_t103*_t110 - 5.100099840000001e-7*_t109*_t37 + 4.1228352000000012e-9*_t38*_t70*_t72 + 1.9341696000000001e-5*_t6*_t66*gaa) + 0.058166666666666658*_t28*_t85 + (0.1e1 / 0.3e1)*_t33*_t90 + 0.00676672222222222*_t48*_t55 - 0.038777777777777772*_t48*_t99 + _t51*(-1.6481569996800001e-9*_t106*_t110 - 3.9820922880000002e-5*_t109*_t42 + 3.2190566400000005e-7*_t14*_t38*_t70*_t78 + 0.00075508735999999996*_t17*_t19*_t66*gaa));
  const double d3F_dna_dgaa2 = _t96 + na*(-_t113*_t31 + _t113*_t87 + _t13*(3.9579217920000011e-12*_t103*_t112 + 1.2826598400000001e-7*_t111*_t37 - _t83 - 1.3193072640000005e-9*_t84*_t92) + 0.029083333333333329*_t28*_t93 + _t51*(6.1805887488000007e-10*_t106*_t112 + 1.0014842879999999e-5*_t111*_t42 - 1.0300981248000001e-7*_t84*_t94 - _t88));
  const double d3F_dgaa3 = na*(_t13*(-1.4842206720000004e-12*_t103*_t114 - 2.0614176000000002e-8*_t47 + 3.7105516800000006e-10*_t72*_t91*gaa) + _t51*(-2.3177207808000004e-10*_t106*_t114 + 2.8971509760000003e-8*_t14*_t78*_t91*gaa - 1.60952832e-6*_t49));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (gaa * gaa);
  const double _t2 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t3 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = 0.0060000000000000001*_t3*gaa;
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = _t2*_t6;
  const double _t8 = 2.8630800000000003e-7*_t1*_t7 - 0.15906799999999999;
  const double _t9 = POW_1_3(na);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = 0.34899999999999998*_t10 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = (0.1e1 / 0.4e1)*_t12;
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = _t14*_t9;
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = M_CBRT2;
  const double _t18 = _t14*_t4 + 0.1e1;
  const double _t19 = (0.1e1 / (_t18 * _t18));
  const double _t20 = _t17*_t19;
  const double _t21 = _t2*_t20;
  const double _t22 = 1.1177279999999999e-5*_t1*_t21 - 0.018897000000000001;
  const double _t23 = _t16 + 0.34899999999999998;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t22*_t24;
  const double _t26 = _t13*_t8 + _t16*_t25;
  const double _t27 = (0.1e1 / (_t11 * _t11));
  const double _t28 = _t27/(na * POW_1_3(na));
  const double _t29 = _t28*_t8;
  const double _t30 = _t17/(_t23 * _t23);
  const double _t31 = _t10*_t30;
  const double _t32 = _t22*_t31;
  const double _t33 = _t14/(POW_1_3(na) * POW_1_3(na));
  const double _t34 = _t25*_t33;
  const double _t35 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t36 = _t35*_t6;
  const double _t37 = (gaa * gaa * gaa);
  const double _t38 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t39 = pow(na, -0.9e1);
  const double _t40 = _t38*_t39;
  const double _t41 = -1.5269760000000001e-6*_t1*_t36 + 9.1618560000000017e-9*_t37*_t40;
  const double _t42 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t43 = _t39*_t42;
  const double _t44 = _t20*_t35;
  const double _t45 = -5.9612159999999995e-5*_t1*_t44 + 7.1534591999999998e-7*_t37*_t43;
  const double _t46 = _t24*_t45;
  const double _t47 = pow(na, -0.8e1);
  const double _t48 = _t38*_t47;
  const double _t49 = -3.4356960000000004e-9*_t1*_t48 + 5.7261600000000005e-7*_t2*_t6*gaa;
  const double _t50 = _t42*_t47;
  const double _t51 = -2.6825472000000001e-7*_t1*_t50 + 2.2354559999999998e-5*_t17*_t19*_t2*gaa;
  const double _t52 = _t16*_t24;
  const double _t53 = _t13*_t49 + _t51*_t52;
  const double _t54 = (0.1e1 / 0.2e1)*_t12;
  const double _t55 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t56 = _t3*_t55;
  const double _t57 = _t56*_t8;
  const double _t58 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t59 = _t27*_t8;
  const double _t60 = _t58*_t59;
  const double _t61 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t62 = _t61/na;
  const double _t63 = (0.1e1 / 0.9e1)*_t22;
  const double _t64 = _t14/(na * POW_1_3(na) * POW_1_3(na));
  const double _t65 = _t24*_t64;
  const double _t66 = _t28*_t41;
  const double _t67 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t68 = _t6*_t67;
  const double _t69 = pow(na, -0.10e2);
  const double _t70 = _t37*_t69;
  const double _t71 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t72 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t73 = (gaa * gaa * gaa * gaa);
  const double _t74 = _t72*_t73;
  const double _t75 = 9.6708480000000003e-6*_t1*_t68 - 1.3131993600000002e-7*_t38*_t70 + 4.3976908800000007e-10*_t71*_t74;
  const double _t76 = _t31*_t45;
  const double _t77 = _t33*_t46;
  const double _t78 = _t20*_t67;
  const double _t79 = (0.1e1 / (_t18 * _t18 * _t18 * _t18));
  const double _t80 = _t14*_t79;
  const double _t81 = _t73*_t80;
  const double _t82 = 0.00037754367999999998*_t1*_t78 - 1.025329152e-5*_t42*_t70 + 3.4336604160000002e-8*_t71*_t81;
  const double _t83 = _t28*_t49;
  const double _t84 = 3.0539520000000003e-6*_t36;
  const double _t85 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t86 = _t37*_t72;
  const double _t87 = 4.5809280000000007e-8*_t1*_t38*_t39 - _t84*gaa - 1.6491340800000006e-10*_t85*_t86;
  const double _t88 = (0.1e1 / 0.6e1)*_t51;
  const double _t89 = _t24*_t33;
  const double _t90 = 0.00011922431999999999*_t44;
  const double _t91 = _t37*_t80;
  const double _t92 = 3.5767295999999998e-6*_t1*_t39*_t42 - 1.2876226560000001e-8*_t85*_t91 - _t90*gaa;
  const double _t93 = _t24*_t92;
  const double _t94 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t95 = _t72*_t94;
  const double _t96 = 6.1842528000000015e-11*_t1*_t95 - 1.3742784000000002e-8*_t48*gaa + 5.7261600000000005e-7*_t7;
  const double _t97 = _t80*_t94;
  const double _t98 = 4.8285849600000005e-9*_t1*_t97 + 2.2354559999999998e-5*_t21 - 1.07301888e-6*_t50*gaa;
  const double _t99 = _t13*_t96 + _t52*_t98;
  const double _t100 = (0.1e1 / 0.3e1)*_t62;
  const double _t101 = (0.1e1 / 0.3e1)*_t64;
  const double _t102 = (0.3e1 / 0.4e1)*_t12;
  const double _t103 = _t15*_t24;
  const double _t104 = (0.3e1 / 0.2e1)*_t103;
  const double _t105 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t106 = _t105/(na * na * na * na);
  const double _t107 = _t106*_t8;
  const double _t108 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t109 = _t55*_t8;
  const double _t110 = _t108*_t109;
  const double _t111 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t112 = _t111*_t59;
  const double _t113 = _t61/(na * na);
  const double _t114 = _t22*_t30;
  const double _t115 = _t114*_t58;
  const double _t116 = _t14*_t25;
  const double _t117 = _t116*_t3;
  const double _t118 = (0.1e1 / (_t23 * _t23 * _t23 * _t23));
  const double _t119 = _t118*_t64;
  const double _t120 = _t119*_t22;
  const double _t121 = _t41*_t56;
  const double _t122 = _t27*_t58;
  const double _t123 = _t122*_t41;
  const double _t124 = _t28*_t75;
  const double _t125 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t126 = _t1*_t6;
  const double _t127 = pow(na, -0.11e2);
  const double _t128 = _t127*_t37;
  const double _t129 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t130 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t131 = pow(gaa, 0.5e1);
  const double _t132 = pow(_t5, -0.5e1);
  const double _t133 = _t131*_t132;
  const double _t134 = -7.0919551999999993e-5*_t125*_t126 + 1.6226664960000002e-6*_t128*_t38 - 1.1873765376000002e-8*_t129*_t74 + 2.8145221632000004e-11*_t130*_t133;
  const double _t135 = _t12*_t134;
  const double _t136 = (0.1e1 / 0.2e1)*_t82;
  const double _t137 = _t1*_t20;
  const double _t138 = pow(_t18, -0.5e1);
  const double _t139 = _t138*_t17;
  const double _t140 = _t131*_t139;
  const double _t141 = -0.002768653653333333*_t125*_t137 + 0.00012669571071999999*_t128*_t42 - 9.2708831232000009e-7*_t129*_t81 + 4.39508533248e-9*_t130*_t140;
  const double _t142 = (0.1e1 / 0.3e1)*_t51;
  const double _t143 = _t49*_t56;
  const double _t144 = _t122*_t49;
  const double _t145 = (0.1e1 / 0.9e1)*_t51;
  const double _t146 = _t28*_t87;
  const double _t147 = _t1*_t69;
  const double _t148 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t149 = -1.0554458112000001e-11*_t132*_t148*_t73 - 5.100099840000001e-7*_t147*_t38 + 4.1228352000000012e-9*_t37*_t71*_t72 + 1.9341696000000001e-5*_t6*_t67*gaa;
  const double _t150 = _t31*_t92;
  const double _t151 = _t33*_t93;
  const double _t152 = -1.6481569996800001e-9*_t139*_t148*_t73 + 3.2190566400000005e-7*_t14*_t37*_t71*_t79 - 3.9820922880000002e-5*_t147*_t42 + 0.00075508735999999996*_t17*_t19*_t67*gaa;
  const double _t153 = _t28*_t96;
  const double _t154 = _t1*_t72;
  const double _t155 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t156 = _t132*_t37;
  const double _t157 = -1.3193072640000005e-9*_t154*_t85 + 3.9579217920000011e-12*_t155*_t156 + 1.2826598400000001e-7*_t40*gaa - _t84;
  const double _t158 = (0.1e1 / 0.6e1)*_t98;
  const double _t159 = _t139*_t37;
  const double _t160 = _t1*_t80;
  const double _t161 = 6.1805887488000007e-10*_t155*_t159 - 1.0300981248000001e-7*_t160*_t85 + 1.0014842879999999e-5*_t43*gaa - _t90;
  const double _t162 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t163 = -1.4842206720000004e-12*_t1*_t132*_t162 - 2.0614176000000002e-8*_t48 + 3.7105516800000006e-10*_t72*_t94*gaa;
  const double _t164 = -2.3177207808000004e-10*_t1*_t139*_t162 + 2.8971509760000003e-8*_t14*_t79*_t94*gaa - 1.60952832e-6*_t50;
  const double _t165 = _t13*_t163 + _t164*_t52;
  const double _t166 = (0.4e1 / 0.9e1)*_t113;
  const double _t167 = 0.2e1*_t82;
  const double _t168 = _t14*_t3;
  const double _t169 = _t108*_t55;
  const double _t170 = _t111*_t27;
  const double _t171 = _t30*_t58;
  const double _t172 = (0.2e1 / 0.3e1)*_t82;
  const double _t173 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t174 = _t37/pow(na, 0.12e2);
  const double _t175 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t176 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t177 = pow(_t5, -0.6e1);
  const double _t178 = pow(gaa, 0.6e1)/pow(na, 0.20e2);
  const double _t179 = (0.2e1 / 0.3e1)*_t141;
  const double _t180 = pow(_t18, -0.6e1);
  const double _t181 = _t125*gaa;
  const double _t182 = _t131/pow(na, 0.19e2);
  const double _t183 = (0.1e1 / 0.2e1)*_t152;
  const double _t184 = (0.1e1 / 0.3e1)*_t98;
  const double _t185 = (0.1e1 / 0.9e1)*_t98;
  const double _t186 = _t69*gaa;
  const double _t187 = _t73/pow(na, 0.18e2);
  const double _t188 = (0.1e1 / 0.3e1)*_t161;
  const double _t189 = _t85*gaa;
  const double _t190 = _t37/pow(na, 0.17e2);
  const double _t191 = (0.1e1 / 0.6e1)*_t164;
  const double _t192 = _t162*gaa;
  const double _t193 = _t1/pow(na, 0.16e2);

  const double zk = _t26;
  const double dF_dna = _t26 + na*(_t13*_t41 + _t16*_t46 + 0.029083333333333329*_t29 - 0.1e1 / 0.6e1*_t32 + (0.1e1 / 0.6e1)*_t34);
  const double dF_dgaa = _t53*na;
  const double d2F_dna2 = _t15*_t46 + 0.058166666666666658*_t29 - 0.1e1 / 0.3e1*_t32 + (0.1e1 / 0.3e1)*_t34 + _t41*_t54 + na*(_t13*_t75 + _t52*_t82 + 0.00676672222222222*_t57 - 0.038777777777777772*_t60 + _t62*_t63 - _t63*_t65 + 0.058166666666666658*_t66 - 0.1e1 / 0.3e1*_t76 + (0.1e1 / 0.3e1)*_t77);
  const double d2F_dna_dgaa = _t53 + na*(_t13*_t87 + _t16*_t93 - _t31*_t88 + 0.029083333333333329*_t83 + _t88*_t89);
  const double d2F_dgaa2 = _t99*na;
  const double d3F_dna3 = _t100*_t22 - _t101*_t25 + _t102*_t75 + _t104*_t82 + 0.020300166666666661*_t57 - 0.11633333333333332*_t60 + 0.17449999999999999*_t66 - _t76 + _t77 + na*(_t100*_t45 - _t101*_t46 + 0.0023615860555555547*_t107 - 0.027066888888888876*_t110 + 0.090481481481481468*_t112 - _t113*_t63 + (0.1e1 / 0.27e2)*_t115 + (0.5e1 / 0.27e2)*_t117 - 0.1e1 / 0.18e2*_t120 + 0.020300166666666661*_t121 - 0.11633333333333332*_t123 + 0.087249999999999994*_t124 + (0.1e1 / 0.4e1)*_t135 - _t136*_t31 + _t136*_t89 + _t141*_t52);
  const double d3F_dna2_dgaa = -_t142*_t31 + _t142*_t89 + _t15*_t93 + _t54*_t87 + 0.058166666666666658*_t83 + na*(_t13*_t149 + 0.00676672222222222*_t143 - 0.038777777777777772*_t144 + _t145*_t62 - _t145*_t65 + 0.058166666666666658*_t146 - 0.1e1 / 0.3e1*_t150 + (0.1e1 / 0.3e1)*_t151 + _t152*_t52);
  const double d3F_dna_dgaa2 = _t99 + na*(_t13*_t157 + 0.029083333333333329*_t153 - _t158*_t31 + _t158*_t89 + _t161*_t52);
  const double d3F_dgaa3 = _t165*na;
  const double d4F_dna4 = 0.2e1*_t103*_t141 + 0.0094463442222222187*_t107 - 0.10826755555555552*_t110 + 0.36192592592592587*_t112 + (0.4e1 / 0.27e2)*_t115 + (0.20e2 / 0.27e2)*_t117 - 0.2e1 / 0.9e1*_t120 + 0.081200666666666643*_t121 - 0.46533333333333327*_t123 + 0.34899999999999998*_t124 + _t135 - _t166*_t22 - _t167*_t31 + _t167*_t89 + (0.4e1 / 0.3e1)*_t45*_t62 - 0.4e1 / 0.3e1*_t46*_t64 + na*(-0.018892688444444437*_t105*_t8/pow(na, 0.5e1) + 0.0094463442222222187*_t106*_t41 - 0.40e2 / 0.81e2*_t108*_t116 + 0.12029728395061723*_t109/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.27e2*_t111*_t114 + (0.4e1 / 0.27e2)*_t118*_t168*_t22 - 0.2e1 / 0.9e1*_t119*_t45 - 0.23266666666666663*_t122*_t75 + _t13*(0.0005909962666666666*_t126*_t173 - 1.2196262707200001e-9*_t133*_t176 - 2.0118757120000002e-5*_t174*_t38 + 2.4016278528000002e-7*_t175*_t74 + 2.2516177305600003e-12*_t177*_t178) + 0.11633333333333332*_t134*_t28 - _t166*_t45 + (0.20e2 / 0.27e2)*_t168*_t46 - 0.10826755555555552*_t169*_t41 + (0.2e1 / 0.27e2)*_t17*_t22*_t58/pow(_t23, 0.5e1) + 0.36192592592592587*_t170*_t41 + (0.4e1 / 0.27e2)*_t171*_t45 + _t172*_t62 - _t172*_t65 - _t179*_t31 + _t179*_t89 + (0.16e2 / 0.81e2)*_t22*_t61/(na * na * na) + _t52*(0.023072113777777778*_t137*_t173 - 1.9045369774080001e-7*_t140*_t176 - 0.0015708466517333332*_t174*_t42 + 1.8751601049600001e-5*_t175*_t81 + 7.0321365319679997e-10*_t178*_t180) + 0.040600333333333322*_t56*_t75 - 0.30160493827160489*_t59/(na * na * na * na * POW_1_3(na)) + 0.0010989247111851846*_t2*_t8/pow(_t11, 0.5e1));
  const double d4F_dna3_dgaa = _t100*_t51 + _t102*_t149 + _t104*_t152 - _t142*_t65 + 0.020300166666666661*_t143 - 0.11633333333333332*_t144 + 0.17449999999999999*_t146 - _t150 + _t151 + na*(_t100*_t92 - _t101*_t93 + 0.0023615860555555547*_t106*_t49 - _t113*_t145 - 0.1e1 / 0.18e2*_t119*_t51 - 0.11633333333333332*_t122*_t87 + _t13*(5.7190341120000007e-6*_t1*_t127*_t38 - 7.6703058432000019e-8*_t129*_t86 + 4.2569647718400011e-10*_t130*_t132*_t73 - 8.4435664896000005e-13*_t177*_t182 - 0.00014183910399999999*_t181*_t6) + 0.087249999999999994*_t149*_t28 + (0.5e1 / 0.27e2)*_t168*_t24*_t51 - 0.027066888888888876*_t169*_t49 + 0.090481481481481468*_t170*_t49 + (0.1e1 / 0.27e2)*_t171*_t51 - _t183*_t31 + _t183*_t89 + _t52*(0.00044653481983999993*_t1*_t127*_t42 - 5.9888760422400005e-6*_t129*_t91 + 6.6475665653760008e-8*_t130*_t138*_t17*_t73 - 2.6370511994879999e-10*_t180*_t182 - 0.005537307306666666*_t181*_t20) + 0.020300166666666661*_t56*_t87);
  const double d4F_dna2_dgaa2 = _t103*_t161 + 0.058166666666666658*_t153 + _t157*_t54 - _t184*_t31 + _t184*_t89 + na*(-0.038777777777777772*_t122*_t96 + _t13*(-1.4116587724800002e-10*_t148*_t156 + 2.1548685312000006e-8*_t154*_t71 + 3.1663374336000002e-13*_t177*_t187 - 1.2521203200000003e-6*_t186*_t38 + 1.9341696000000001e-5*_t68) + 0.058166666666666658*_t157*_t28 + _t185*_t62 - _t185*_t65 - _t188*_t31 + _t188*_t89 + _t52*(-2.2044099870720002e-8*_t148*_t159 + 1.6824936038400002e-6*_t160*_t71 + 9.8889419980800009e-11*_t180*_t187 - 9.7763942400000002e-5*_t186*_t42 + 0.00075508735999999996*_t78) + 0.00676672222222222*_t56*_t96);
  const double d4F_dna_dgaa3 = _t165 + na*(_t13*(4.3537139712000012e-11*_t1*_t132*_t155 - 1.1873765376000003e-13*_t177*_t190 - 4.9474022400000014e-9*_t189*_t72 + 1.6491340800000001e-7*_t38*_t39) + 0.029083333333333329*_t163*_t28 - _t191*_t31 + _t191*_t89 + _t52*(6.7986476236800009e-9*_t1*_t138*_t155*_t17 - 3.7083532492800003e-11*_t180*_t190 - 3.8628679680000004e-7*_t189*_t80 + 1.2876226559999999e-5*_t39*_t42));
  const double d4F_dgaa4 = na*(_t13*(-1.1873765376000003e-11*_t132*_t192 + 4.452662016000001e-14*_t177*_t193 + 7.4211033600000013e-10*_t95) + _t52*(-1.8541766246400003e-9*_t139*_t192 + 1.3906324684800002e-11*_t180*_t193 + 5.7943019520000006e-8*_t97));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = gaa + 0.2e1*gab + gbb;
  const double _t3 = POW_1_3(na);
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = POW_1_3(nb);

  const double zk = (0.1e1 / 0.2e1)*_t3*(5.5886399999999996e-6*(gaa * gaa)/((na * na * na * na * na * POW_1_3(na))*((0.0060000000000000001*gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.1e1) * (0.0060000000000000001*gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.1e1))) - 0.018897000000000001)*my_piecewise3(_t4*(-_t5 + 0.2e1*na) <= 0, p->zeta_threshold, 0.2e1*_t4*na)/(_t3 + 0.34899999999999998) + (0.1e1 / 0.2e1)*_t6*(5.5886399999999996e-6*(gbb * gbb)/((nb * nb * nb * nb * nb * POW_1_3(nb))*((0.0060000000000000001*gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.1e1) * (0.0060000000000000001*gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.1e1))) - 0.018897000000000001)*my_piecewise3(_t4*(-_t5 + 0.2e1*nb) <= 0, p->zeta_threshold, 0.2e1*_t4*nb)/(_t6 + 0.34899999999999998) + na*nb*(-0.15906799999999999 + 2.8630800000000003e-7*(_t2 * _t2)/((_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1))*((0.1e1 + 0.0060000000000000001*_t2/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))) * (0.1e1 + 0.0060000000000000001*_t2/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))))))/((_t1 * _t1)*(0.1e1 + 0.34899999999999998/POW_1_3(_t1)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = 0.1e1 + 0.34899999999999998/POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*nb;
  const double _t5 = (0.1e1 / (_t1 * _t1));
  const double _t6 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = (_t7 * _t7);
  const double _t9 = 0.1e1 + 0.0060000000000000001*_t7/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t10 = (0.1e1 / (_t9 * _t9));
  const double _t11 = 2.8630800000000003e-7*_t10*_t6*_t8 - 0.15906799999999999;
  const double _t12 = _t11*_t5;
  const double _t13 = _t12*_t4;
  const double _t14 = POW_1_3(na);
  const double _t15 = _t14 + 0.34899999999999998;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t18 = (gaa * gaa);
  const double _t19 = 0.0060000000000000001*gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.1e1;
  const double _t20 = (0.1e1 / (_t19 * _t19));
  const double _t21 = _t18*_t20;
  const double _t22 = 5.5886399999999996e-6*_t17*_t21 - 0.018897000000000001;
  const double _t23 = (0.1e1 / (_t1));
  const double _t24 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t25 = _t23*(-_t24 + 0.2e1*na) <= 0;
  const double _t26 = 0.2e1*na;
  const double _t27 = my_piecewise3(_t25, p->zeta_threshold, _t23*_t26);
  const double _t28 = _t22*_t27;
  const double _t29 = _t16*_t28;
  const double _t30 = (0.1e1 / 0.2e1)*_t14;
  const double _t31 = POW_1_3(nb);
  const double _t32 = _t31 + 0.34899999999999998;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t35 = (gbb * gbb);
  const double _t36 = 0.0060000000000000001*gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.1e1;
  const double _t37 = (0.1e1 / (_t36 * _t36));
  const double _t38 = _t35*_t37;
  const double _t39 = 5.5886399999999996e-6*_t34*_t38 - 0.018897000000000001;
  const double _t40 = _t23*(-_t24 + 0.2e1*nb) <= 0;
  const double _t41 = 0.2e1*nb;
  const double _t42 = my_piecewise3(_t40, p->zeta_threshold, _t23*_t41);
  const double _t43 = _t39*_t42;
  const double _t44 = _t33*_t43;
  const double _t45 = (0.1e1 / 0.2e1)*_t31;
  const double _t46 = _t13*na + _t29*_t30 + _t44*_t45;
  const double _t47 = -0.2e1*_t23;
  const double _t48 = _t26*_t5;
  const double _t49 = _t16*_t30;
  const double _t50 = _t22*_t49;
  const double _t51 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t52 = _t27*_t49;
  const double _t53 = _t41*_t5;
  const double _t54 = _t33*_t45;
  const double _t55 = _t39*_t54;
  const double _t56 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t57 = _t4*na;
  const double _t58 = _t5*_t57;
  const double _t59 = _t58*(9.1618560000000017e-9*_t56*(_t7 * _t7 * _t7)/pow(_t1, 0.9e1) - 1.5269760000000001e-6*_t10*_t8/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1))) - _t11*_t26*_t4/(_t1 * _t1 * _t1) + 0.11633333333333332*_t11*na*nb/((_t1 * _t1 * _t1 * POW_1_3(_t1))*(_t2 * _t2));
  const double _t60 = (0.1e1 / (_t36 * _t36 * _t36));
  const double _t61 = _t42*_t54;
  const double _t62 = _t56*_t8/pow(_t1, 0.8e1);
  const double _t63 = 2.8630800000000003e-7*_t10*_t6;
  const double _t64 = _t58*(-3.4356960000000004e-9*_t62 + _t63*(0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb));

  const double zk = _t46;
  const double dF_dna = _t1*(_t13 + (0.1e1 / 0.6e1)*_t29/(POW_1_3(na) * POW_1_3(na)) + _t50*my_piecewise3(_t25, 0, -_t47 - _t48) + _t52*(-2.9806079999999998e-5*_t21/(na * na * na * na * na * na * POW_1_3(na)) + 1.7883647999999999e-7*_t51*(gaa * gaa * gaa)/pow(na, 0.9e1)) + _t55*my_piecewise3(_t40, 0, -_t53) + _t59 - 0.1e1 / 0.6e1*_t28/(_t14*(_t15 * _t15))) + _t46;
  const double dF_dnb = _t1*(_t12*_t3*na + (0.1e1 / 0.6e1)*_t44/(POW_1_3(nb) * POW_1_3(nb)) + _t50*my_piecewise3(_t25, 0, -_t48) + _t55*my_piecewise3(_t40, 0, -_t47 - _t53) + _t59 + _t61*(-2.9806079999999998e-5*_t38/(nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + 1.7883647999999999e-7*_t60*(gbb * gbb * gbb)/pow(nb, 0.9e1)) - 0.1e1 / 0.6e1*_t43/(_t31*(_t32 * _t32))) + _t46;
  const double dF_dgaa = _t1*(_t52*(1.1177279999999999e-5*_t17*_t20*gaa - 6.7063680000000001e-8*_t18*_t51/pow(na, 0.8e1)) + _t64);
  const double dF_dgab = _t23*_t57*(-6.8713920000000008e-9*_t62 + _t63*(0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb));
  const double dF_dgbb = _t1*(_t61*(1.1177279999999999e-5*_t34*_t37*gbb - 6.7063680000000001e-8*_t35*_t60/pow(nb, 0.8e1)) + _t64);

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t3 = gaa + 0.2e1*gab + gbb;
  const double _t4 = (_t3 * _t3);
  const double _t5 = 0.1e1 + 0.0060000000000000001*_t3/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = 2.8630800000000003e-7*_t2*_t4*_t6 - 0.15906799999999999;
  const double _t8 = (0.1e1 / (_t1 * _t1));
  const double _t9 = 0.1e1 + 0.34899999999999998/POW_1_3(_t1);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = _t11*_t7;
  const double _t13 = _t12*nb;
  const double _t14 = (gaa * gaa);
  const double _t15 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t16 = 0.0060000000000000001*gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.1e1;
  const double _t17 = (0.1e1 / (_t16 * _t16));
  const double _t18 = _t15*_t17;
  const double _t19 = 5.5886399999999996e-6*_t14*_t18 - 0.018897000000000001;
  const double _t20 = (0.1e1 / (_t1));
  const double _t21 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t22 = _t20*(-_t21 + 0.2e1*na) <= 0;
  const double _t23 = 0.2e1*na;
  const double _t24 = my_piecewise3(_t22, p->zeta_threshold, _t20*_t23);
  const double _t25 = POW_1_3(na);
  const double _t26 = _t25 + 0.34899999999999998;
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = _t25*_t27;
  const double _t29 = _t24*_t28;
  const double _t30 = (0.1e1 / 0.2e1)*_t29;
  const double _t31 = (gbb * gbb);
  const double _t32 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t33 = 0.0060000000000000001*gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.1e1;
  const double _t34 = (0.1e1 / (_t33 * _t33));
  const double _t35 = _t32*_t34;
  const double _t36 = 5.5886399999999996e-6*_t31*_t35 - 0.018897000000000001;
  const double _t37 = _t20*(-_t21 + 0.2e1*nb) <= 0;
  const double _t38 = 0.2e1*nb;
  const double _t39 = my_piecewise3(_t37, p->zeta_threshold, _t20*_t38);
  const double _t40 = POW_1_3(nb);
  const double _t41 = _t40 + 0.34899999999999998;
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = _t40*_t42;
  const double _t44 = _t39*_t43;
  const double _t45 = (0.1e1 / 0.2e1)*_t44;
  const double _t46 = _t13*na + _t19*_t30 + _t36*_t45;
  const double _t47 = pow(_t1, -0.9e1);
  const double _t48 = (_t3 * _t3 * _t3);
  const double _t49 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t50 = _t4*_t6;
  const double _t51 = 1.5269760000000001e-6/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t52 = 9.1618560000000017e-9*_t47*_t48*_t49 - _t50*_t51;
  const double _t53 = _t11*_t52;
  const double _t54 = _t53*na;
  const double _t55 = _t10*nb;
  const double _t56 = _t55*_t7;
  const double _t57 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t58 = _t23*_t57;
  const double _t59 = _t7*nb;
  const double _t60 = (0.1e1 / (_t9 * _t9));
  const double _t61 = _t60/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t62 = _t59*_t61;
  const double _t63 = 0.11633333333333332*na;
  const double _t64 = _t54*nb - _t56*_t58 + _t62*_t63;
  const double _t65 = -0.2e1*_t20;
  const double _t66 = _t23*_t8;
  const double _t67 = my_piecewise3(_t22, 0, -_t65 - _t66);
  const double _t68 = _t28*_t67;
  const double _t69 = _t19*_t68;
  const double _t70 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t71 = _t14*_t17;
  const double _t72 = pow(na, -0.9e1);
  const double _t73 = (gaa * gaa * gaa);
  const double _t74 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t75 = _t73*_t74;
  const double _t76 = -2.9806079999999998e-5*_t70*_t71 + 1.7883647999999999e-7*_t72*_t75;
  const double _t77 = _t29*_t76;
  const double _t78 = _t38*_t8;
  const double _t79 = my_piecewise3(_t37, 0, -_t78);
  const double _t80 = _t36*_t79;
  const double _t81 = _t43*_t80;
  const double _t82 = _t19*_t24;
  const double _t83 = (0.1e1 / 0.6e1)*_t82;
  const double _t84 = 0.1e1/(_t25*(_t26 * _t26));
  const double _t85 = _t27/(POW_1_3(na) * POW_1_3(na));
  const double _t86 = _t13 + (0.1e1 / 0.2e1)*_t69 + (0.1e1 / 0.2e1)*_t77 + (0.1e1 / 0.2e1)*_t81 - _t83*_t84 + _t83*_t85;
  const double _t87 = my_piecewise3(_t22, 0, -_t66);
  const double _t88 = _t19*_t28;
  const double _t89 = _t87*_t88;
  const double _t90 = my_piecewise3(_t37, 0, -_t65 - _t78);
  const double _t91 = _t43*_t90;
  const double _t92 = _t36*_t91;
  const double _t93 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t94 = _t31*_t34;
  const double _t95 = pow(nb, -0.9e1);
  const double _t96 = (gbb * gbb * gbb);
  const double _t97 = (0.1e1 / (_t33 * _t33 * _t33));
  const double _t98 = _t96*_t97;
  const double _t99 = -2.9806079999999998e-5*_t93*_t94 + 1.7883647999999999e-7*_t95*_t98;
  const double _t100 = _t44*_t99;
  const double _t101 = _t36*_t39;
  const double _t102 = (0.1e1 / 0.6e1)*_t101;
  const double _t103 = 0.1e1/(_t40*(_t41 * _t41));
  const double _t104 = _t42/(POW_1_3(nb) * POW_1_3(nb));
  const double _t105 = (0.1e1 / 0.2e1)*_t100 - _t102*_t103 + _t102*_t104 + _t12*na + (0.1e1 / 0.2e1)*_t89 + (0.1e1 / 0.2e1)*_t92;
  const double _t106 = pow(na, -0.8e1);
  const double _t107 = -6.7063680000000001e-8*_t106*_t14*_t74 + 1.1177279999999999e-5*_t15*_t17*gaa;
  const double _t108 = pow(_t1, -0.8e1);
  const double _t109 = _t108*_t4*_t49;
  const double _t110 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t111 = _t2*_t6;
  const double _t112 = 2.8630800000000003e-7*_t111;
  const double _t113 = -3.4356960000000004e-9*_t109 + _t110*_t112;
  const double _t114 = _t11*nb;
  const double _t115 = _t113*_t114;
  const double _t116 = _t115*na;
  const double _t117 = _t107*_t30 + _t116;
  const double _t118 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t119 = -6.8713920000000008e-9*_t109 + _t112*_t118;
  const double _t120 = _t55*na;
  const double _t121 = _t120*_t20;
  const double _t122 = pow(nb, -0.8e1);
  const double _t123 = -6.7063680000000001e-8*_t122*_t31*_t97 + 1.1177279999999999e-5*_t32*_t34*gbb;
  const double _t124 = _t116 + _t123*_t45;
  const double _t125 = -0.4e1*_t8;
  const double _t126 = 0.4e1*_t57;
  const double _t127 = _t126*na;
  const double _t128 = (0.1e1 / 0.2e1)*_t88;
  const double _t129 = (0.1e1 / (_t16 * _t16 * _t16 * _t16));
  const double _t130 = _t126*nb;
  const double _t131 = (0.1e1 / 0.2e1)*_t43;
  const double _t132 = _t131*_t36;
  const double _t133 = _t10*_t7;
  const double _t134 = _t10*_t52;
  const double _t135 = (0.1e1 / 0.3e1)*_t84;
  const double _t136 = _t19*_t67;
  const double _t137 = _t24*_t76;
  const double _t138 = (0.1e1 / 0.9e1)*_t82;
  const double _t139 = (0.1e1 / 0.3e1)*_t85;
  const double _t140 = 0.23266666666666663*_t62;
  const double _t141 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t142 = _t114*na;
  const double _t143 = _t52*_t55;
  const double _t144 = 0.23266666666666663*na;
  const double _t145 = _t61*nb;
  const double _t146 = _t59*na;
  const double _t147 = -_t127*_t143 + _t142*(-1.3131993600000002e-7*_t48*_t49/pow(_t1, 0.10e2) + 9.6708480000000003e-6*_t50/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + 4.3976908800000007e-10*_t141*(_t3 * _t3 * _t3 * _t3)/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))) + _t144*_t145*_t52 + 0.6e1*_t120*_t7/(_t1 * _t1 * _t1 * _t1) - 0.62044444444444435*_t146*_t60/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + 0.02706688888888888*_t146/((_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))*(_t9 * _t9 * _t9));
  const double _t148 = -_t127*_t56 + _t140*na + _t143*_t66;
  const double _t149 = -0.2e1*_t8;
  const double _t150 = (0.1e1 / 0.2e1)*_t28*_t87;
  const double _t151 = _t131*_t79;
  const double _t152 = _t133*_t57;
  const double _t153 = (0.1e1 / 0.6e1)*_t84;
  const double _t154 = _t19*_t87;
  const double _t155 = (0.1e1 / 0.6e1)*_t80;
  const double _t156 = (0.1e1 / 0.6e1)*_t85;
  const double _t157 = _t61*_t7;
  const double _t158 = (0.1e1 / (_t33 * _t33 * _t33 * _t33));
  const double _t159 = (0.1e1 / 0.3e1)*_t103;
  const double _t160 = _t36*_t90;
  const double _t161 = _t39*_t99;
  const double _t162 = (0.1e1 / 0.9e1)*_t101;
  const double _t163 = (0.1e1 / 0.3e1)*_t104;
  const double _t164 = _t107*_t24;
  const double _t165 = _t141*_t48/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t166 = _t51*_t6;
  const double _t167 = _t55*_t58;
  const double _t168 = _t145*_t63;
  const double _t169 = -_t113*_t167 + _t113*_t168 + _t142*(-_t110*_t166 - 1.6491340800000006e-10*_t165 + 4.5809280000000007e-8*_t4*_t47*_t49);
  const double _t170 = _t115 + _t169;
  const double _t171 = _t114*_t119;
  const double _t172 = _t171*na;
  const double _t173 = -_t119*_t167 + _t119*_t168 + _t142*(-_t118*_t166 - 3.2982681600000011e-10*_t165 + 9.1618560000000013e-8*_t4*_t47*_t49);
  const double _t174 = _t11*na;
  const double _t175 = _t113*_t174 + _t169;
  const double _t176 = (0.1e1 / 0.6e1)*_t123*_t39;
  const double _t177 = _t141*_t4/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t178 = _t108*_t49;
  const double _t179 = -6.8713920000000008e-9*_t110*_t178;
  const double _t180 = 5.7261600000000005e-7*_t111 + 6.1842528000000015e-11*_t177 + _t179;
  const double _t181 = _t142*_t180;
  const double _t182 = _t118*_t178;
  const double _t183 = _t121*(1.1452320000000001e-6*_t111 + 1.2368505600000003e-10*_t177 + _t179 - 3.4356960000000004e-9*_t182);

  const double zk = _t46;
  const double dF_dna = _t1*(_t64 + _t86) + _t46;
  const double dF_dnb = _t1*(_t105 + _t64) + _t46;
  const double dF_dgaa = _t1*_t117;
  const double dF_dgab = _t119*_t121;
  const double dF_dgbb = _t1*_t124;
  const double d2F_dna2 = _t1*(_t128*my_piecewise3(_t22, 0, _t125 + _t127) - _t130*_t133 + _t132*my_piecewise3(_t37, 0, _t130) + _t134*_t78 - _t135*_t136 - _t135*_t137 + _t136*_t139 + _t137*_t139 - _t138*_t27/(na * POW_1_3(na) * POW_1_3(na)) + _t138/((_t26 * _t26 * _t26)*na) + _t140 + _t147 + _t30*(8.5841510400000005e-9*_t129*(gaa * gaa * gaa * gaa)/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.00018877183999999999*_t71/(na * na * na * na * na * na * na * POW_1_3(na)) - 2.5633228800000001e-6*_t75/pow(na, 0.10e2)) + _t68*_t76) + _t133*_t78 - _t135*_t82 + _t139*_t82 + _t148 + _t69 + _t77 + _t81;
  const double d2F_dna_dnb = _t1*(-_t103*_t155 + _t104*_t155 + _t12 + _t128*my_piecewise3(_t22, 0, _t127 + _t149) + _t132*my_piecewise3(_t37, 0, _t130 + _t149) + _t147 + _t150*_t76 + _t151*_t99 - _t152*_t23 - _t152*_t38 - _t153*_t154 + _t154*_t156 + _t157*_t63 + _t53*nb + _t54 + 0.11633333333333332*_t62) + _t105 + _t148 + _t86;
  const double d2F_dnb2 = _t1*(-_t127*_t133 + _t128*my_piecewise3(_t22, 0, _t127) + _t132*my_piecewise3(_t37, 0, _t125 + _t130) + _t134*_t66 + _t144*_t157 + _t147 - _t159*_t160 - _t159*_t161 + _t160*_t163 + _t161*_t163 - _t162*_t42/(nb * POW_1_3(nb) * POW_1_3(nb)) + _t162/((_t41 * _t41 * _t41)*nb) + _t45*(8.5841510400000005e-9*_t158*(gbb * gbb * gbb * gbb)/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.00018877183999999999*_t94/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - 2.5633228800000001e-6*_t98/pow(nb, 0.10e2)) + _t91*_t99) + _t100 - _t101*_t159 + _t101*_t163 + _t133*_t66 + _t148 + _t89 + _t92;
  const double d2F_dna_dgaa = _t1*((0.1e1 / 0.2e1)*_t107*_t68 - _t153*_t164 + _t156*_t164 + _t170 + _t30*(-3.2190566400000002e-9*_t129*_t73/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 8.9418239999999995e-7*_t14*_t72*_t74 - 5.9612159999999995e-5*_t17*_t70*gaa)) + _t117;
  const double d2F_dna_dgab = _t1*(_t171 + _t173) + _t172;
  const double d2F_dna_dgbb = _t1*(_t123*_t151 + _t170) + _t124;
  const double d2F_dnb_dgaa = _t1*(_t107*_t150 + _t175) + _t117;
  const double d2F_dnb_dgab = _t1*(_t119*_t174 + _t173) + _t172;
  const double d2F_dnb_dgbb = _t1*(-_t103*_t176 + _t104*_t176 + (0.1e1 / 0.2e1)*_t123*_t91 + _t175 + _t45*(-3.2190566400000002e-9*_t158*_t96/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 8.9418239999999995e-7*_t31*_t95*_t97 - 5.9612159999999995e-5*_t34*_t93*gbb)) + _t124;
  const double d2F_dgaa2 = _t1*(_t181 + _t30*(-2.6825472000000001e-7*_t106*_t74*gaa + 1.2071462400000001e-9*_t129*_t14/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 1.1177279999999999e-5*_t18));
  const double d2F_dgaa_dgab = _t183;
  const double d2F_dgaa_dgbb = _t121*_t180;
  const double d2F_dgab2 = _t121*(2.2904640000000002e-6*_t111 + 2.4737011200000006e-10*_t177 - 1.3742784000000002e-8*_t182);
  const double d2F_dgab_dgbb = _t183;
  const double d2F_dgbb2 = _t1*(_t181 + _t45*(-2.6825472000000001e-7*_t122*_t97*gbb + 1.2071462400000001e-9*_t158*_t31/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 1.1177279999999999e-5*_t35));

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
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t3 = gaa + 0.2e1*gab + gbb;
  const double _t4 = (_t3 * _t3);
  const double _t5 = 0.1e1 + 0.0060000000000000001*_t3/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = 2.8630800000000003e-7*_t2*_t4*_t6 - 0.15906799999999999;
  const double _t8 = (0.1e1 / (_t1 * _t1));
  const double _t9 = 0.1e1 + 0.34899999999999998/POW_1_3(_t1);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = _t11*_t7;
  const double _t13 = _t12*nb;
  const double _t14 = (0.1e1 / (_t1));
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = _t14*(-_t15 + 0.2e1*na) <= 0;
  const double _t17 = 0.2e1*na;
  const double _t18 = my_piecewise3(_t16, p->zeta_threshold, _t14*_t17);
  const double _t19 = (gaa * gaa);
  const double _t20 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = 0.0060000000000000001*_t21*gaa + 0.1e1;
  const double _t23 = (0.1e1 / (_t22 * _t22));
  const double _t24 = _t20*_t23;
  const double _t25 = 5.5886399999999996e-6*_t19*_t24 - 0.018897000000000001;
  const double _t26 = POW_1_3(na);
  const double _t27 = _t26 + 0.34899999999999998;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t26*_t28;
  const double _t30 = _t25*_t29;
  const double _t31 = (0.1e1 / 0.2e1)*_t30;
  const double _t32 = (gbb * gbb);
  const double _t33 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t34 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t35 = 0.0060000000000000001*_t34*gbb + 0.1e1;
  const double _t36 = (0.1e1 / (_t35 * _t35));
  const double _t37 = _t33*_t36;
  const double _t38 = 5.5886399999999996e-6*_t32*_t37 - 0.018897000000000001;
  const double _t39 = POW_1_3(nb);
  const double _t40 = _t39 + 0.34899999999999998;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = _t39*_t41;
  const double _t43 = _t38*_t42;
  const double _t44 = _t14*(-_t15 + 0.2e1*nb) <= 0;
  const double _t45 = 0.2e1*nb;
  const double _t46 = my_piecewise3(_t44, p->zeta_threshold, _t14*_t45);
  const double _t47 = (0.1e1 / 0.2e1)*_t46;
  const double _t48 = _t13*na + _t18*_t31 + _t43*_t47;
  const double _t49 = pow(_t1, -0.9e1);
  const double _t50 = (_t3 * _t3 * _t3);
  const double _t51 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t52 = _t6/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t53 = 1.5269760000000001e-6*_t52;
  const double _t54 = -_t4*_t53 + 9.1618560000000017e-9*_t49*_t50*_t51;
  const double _t55 = _t11*_t54;
  const double _t56 = _t55*na;
  const double _t57 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t58 = _t10*_t7;
  const double _t59 = _t57*_t58;
  const double _t60 = _t17*_t59;
  const double _t61 = na*nb;
  const double _t62 = (0.1e1 / (_t9 * _t9));
  const double _t63 = _t62/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t64 = _t63*_t7;
  const double _t65 = 0.11633333333333332*_t64;
  const double _t66 = _t56*nb - _t60*nb + _t61*_t65;
  const double _t67 = -0.2e1*_t14;
  const double _t68 = _t17*_t8;
  const double _t69 = my_piecewise3(_t16, 0, -_t67 - _t68);
  const double _t70 = _t30*_t69;
  const double _t71 = _t23/(na * na * na * na * na * na * POW_1_3(na));
  const double _t72 = pow(na, -0.9e1);
  const double _t73 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t74 = (gaa * gaa * gaa);
  const double _t75 = _t73*_t74;
  const double _t76 = -2.9806079999999998e-5*_t19*_t71 + 1.7883647999999999e-7*_t72*_t75;
  const double _t77 = _t18*_t76;
  const double _t78 = _t29*_t77;
  const double _t79 = _t45*_t8;
  const double _t80 = my_piecewise3(_t44, 0, -_t79);
  const double _t81 = _t38*_t80;
  const double _t82 = _t42*_t81;
  const double _t83 = _t18*_t25;
  const double _t84 = (0.1e1 / (_t27 * _t27));
  const double _t85 = _t84/_t26;
  const double _t86 = (0.1e1 / 0.6e1)*_t85;
  const double _t87 = _t28/(POW_1_3(na) * POW_1_3(na));
  const double _t88 = _t83*_t87;
  const double _t89 = _t13 + (0.1e1 / 0.2e1)*_t70 + (0.1e1 / 0.2e1)*_t78 + (0.1e1 / 0.2e1)*_t82 - _t83*_t86 + (0.1e1 / 0.6e1)*_t88;
  const double _t90 = my_piecewise3(_t16, 0, -_t68);
  const double _t91 = _t30*_t90;
  const double _t92 = my_piecewise3(_t44, 0, -_t67 - _t79);
  const double _t93 = _t42*_t92;
  const double _t94 = _t38*_t93;
  const double _t95 = _t36/(nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t96 = pow(nb, -0.9e1);
  const double _t97 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t98 = (gbb * gbb * gbb);
  const double _t99 = _t97*_t98;
  const double _t100 = -2.9806079999999998e-5*_t32*_t95 + 1.7883647999999999e-7*_t96*_t99;
  const double _t101 = _t100*_t42;
  const double _t102 = _t101*_t46;
  const double _t103 = (0.1e1 / (_t40 * _t40));
  const double _t104 = _t103/_t39;
  const double _t105 = (0.1e1 / 0.6e1)*_t104;
  const double _t106 = _t38*_t46;
  const double _t107 = _t41/(POW_1_3(nb) * POW_1_3(nb));
  const double _t108 = (0.1e1 / 0.6e1)*_t107;
  const double _t109 = (0.1e1 / 0.2e1)*_t102 - _t105*_t106 + _t106*_t108 + _t12*na + (0.1e1 / 0.2e1)*_t91 + (0.1e1 / 0.2e1)*_t94;
  const double _t110 = _t73/pow(na, 0.8e1);
  const double _t111 = -6.7063680000000001e-8*_t110*_t19 + 1.1177279999999999e-5*_t20*_t23*gaa;
  const double _t112 = _t18*_t29;
  const double _t113 = (0.1e1 / 0.2e1)*_t112;
  const double _t114 = _t51/pow(_t1, 0.8e1);
  const double _t115 = _t114*_t4;
  const double _t116 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t117 = _t2*_t6;
  const double _t118 = 2.8630800000000003e-7*_t117;
  const double _t119 = -3.4356960000000004e-9*_t115 + _t116*_t118;
  const double _t120 = _t11*_t119;
  const double _t121 = _t120*nb;
  const double _t122 = _t121*na;
  const double _t123 = _t111*_t113 + _t122;
  const double _t124 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t125 = -6.8713920000000008e-9*_t115 + _t118*_t124;
  const double _t126 = _t10*_t125;
  const double _t127 = _t14*_t61;
  const double _t128 = _t97/pow(nb, 0.8e1);
  const double _t129 = -6.7063680000000001e-8*_t128*_t32 + 1.1177279999999999e-5*_t33*_t36*gbb;
  const double _t130 = _t129*_t42;
  const double _t131 = _t122 + _t130*_t47;
  const double _t132 = 0.4e1*_t57;
  const double _t133 = _t132*nb;
  const double _t134 = _t10*_t54;
  const double _t135 = 0.23266666666666663*_t64;
  const double _t136 = -_t133*_t58 + _t134*_t79 + _t135*nb;
  const double _t137 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t138 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t139 = (_t3 * _t3 * _t3 * _t3);
  const double _t140 = _t138*_t139;
  const double _t141 = pow(_t1, -0.10e2);
  const double _t142 = _t4*_t6;
  const double _t143 = 9.6708480000000003e-6/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t144 = 4.3976908800000007e-10*_t137*_t140 - 1.3131993600000002e-7*_t141*_t50*_t51 + _t142*_t143;
  const double _t145 = _t11*_t144;
  const double _t146 = _t145*na;
  const double _t147 = _t146*nb;
  const double _t148 = _t132*na;
  const double _t149 = _t134*_t148;
  const double _t150 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t151 = _t150*_t58;
  const double _t152 = 0.6e1*_t61;
  const double _t153 = _t54*_t63;
  const double _t154 = 0.23266666666666663*_t153;
  const double _t155 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t156 = _t155/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t157 = 0.02706688888888888*_t156;
  const double _t158 = _t61*_t7;
  const double _t159 = _t62/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t160 = _t158*_t159;
  const double _t161 = _t147 - _t149*nb + _t151*_t152 + _t154*_t61 + _t157*_t158 - 0.62044444444444435*_t160;
  const double _t162 = _t69*_t76;
  const double _t163 = _t162*_t29;
  const double _t164 = 0.4e1*_t8;
  const double _t165 = -_t164;
  const double _t166 = my_piecewise3(_t16, 0, _t148 + _t165);
  const double _t167 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t168 = _t19*_t23;
  const double _t169 = pow(na, -0.10e2);
  const double _t170 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t171 = (gaa * gaa * gaa * gaa);
  const double _t172 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t173 = _t171*_t172;
  const double _t174 = 0.00018877183999999999*_t167*_t168 - 2.5633228800000001e-6*_t169*_t75 + 8.5841510400000005e-9*_t170*_t173;
  const double _t175 = my_piecewise3(_t44, 0, _t133);
  const double _t176 = (0.1e1 / 0.2e1)*_t43;
  const double _t177 = _t25*_t69;
  const double _t178 = _t177*_t85;
  const double _t179 = _t77*_t85;
  const double _t180 = (0.1e1 / 0.9e1)*_t83;
  const double _t181 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t182 = _t181*_t28;
  const double _t183 = _t177*_t87;
  const double _t184 = _t77*_t87;
  const double _t185 = (0.1e1 / (na));
  const double _t186 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t187 = _t180*_t186;
  const double _t188 = _t113*_t174 + _t163 + _t166*_t31 + _t175*_t176 - 0.1e1 / 0.3e1*_t178 - 0.1e1 / 0.3e1*_t179 - _t180*_t182 + (0.1e1 / 0.3e1)*_t183 + (0.1e1 / 0.3e1)*_t184 + _t185*_t187;
  const double _t189 = (0.1e1 / 0.3e1)*_t83;
  const double _t190 = _t148*_t58;
  const double _t191 = _t134*_t68;
  const double _t192 = _t135*_t61 - _t190*nb + _t191*nb;
  const double _t193 = _t55*nb;
  const double _t194 = 0.2e1*_t8;
  const double _t195 = -_t194;
  const double _t196 = my_piecewise3(_t16, 0, _t148 + _t195);
  const double _t197 = _t196*_t30;
  const double _t198 = _t29*_t76;
  const double _t199 = _t198*_t90;
  const double _t200 = my_piecewise3(_t44, 0, _t133 + _t195);
  const double _t201 = _t200*_t43;
  const double _t202 = _t101*_t80;
  const double _t203 = _t25*_t90;
  const double _t204 = (0.1e1 / 0.6e1)*_t87;
  const double _t205 = _t135*na - _t190 + _t191;
  const double _t206 = _t100*_t93;
  const double _t207 = my_piecewise3(_t16, 0, _t148);
  const double _t208 = my_piecewise3(_t44, 0, _t133 + _t165);
  const double _t209 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t210 = _t32*_t36;
  const double _t211 = pow(nb, -0.10e2);
  const double _t212 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t213 = (gbb * gbb * gbb * gbb);
  const double _t214 = (0.1e1 / (_t35 * _t35 * _t35 * _t35));
  const double _t215 = _t213*_t214;
  const double _t216 = 0.00018877183999999999*_t209*_t210 - 2.5633228800000001e-6*_t211*_t99 + 8.5841510400000005e-9*_t212*_t215;
  const double _t217 = _t42*_t46;
  const double _t218 = (0.1e1 / 0.2e1)*_t217;
  const double _t219 = _t38*_t92;
  const double _t220 = _t104*_t219;
  const double _t221 = _t100*_t46;
  const double _t222 = _t104*_t221;
  const double _t223 = (0.1e1 / 0.9e1)*_t106;
  const double _t224 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t225 = _t224*_t41;
  const double _t226 = _t107*_t219;
  const double _t227 = _t107*_t221;
  const double _t228 = (0.1e1 / (_t40 * _t40 * _t40));
  const double _t229 = _t228/nb;
  const double _t230 = _t176*_t208 + _t206 + _t207*_t31 + _t216*_t218 - 0.1e1 / 0.3e1*_t220 - 0.1e1 / 0.3e1*_t222 - _t223*_t225 + _t223*_t229 + (0.1e1 / 0.3e1)*_t226 + (0.1e1 / 0.3e1)*_t227;
  const double _t231 = (0.1e1 / 0.3e1)*_t106;
  const double _t232 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t233 = _t138*_t50;
  const double _t234 = _t232*_t233;
  const double _t235 = -_t116*_t53 - 1.6491340800000006e-10*_t234 + 4.5809280000000007e-8*_t4*_t49*_t51;
  const double _t236 = _t11*_t235;
  const double _t237 = _t236*na;
  const double _t238 = _t10*_t119;
  const double _t239 = _t238*_t57;
  const double _t240 = _t17*_t239;
  const double _t241 = _t119*_t63;
  const double _t242 = 0.11633333333333332*_t241;
  const double _t243 = _t237*nb - _t240*nb + _t242*_t61;
  const double _t244 = _t29*_t69;
  const double _t245 = _t111*_t244;
  const double _t246 = 5.9612159999999995e-5*_t71;
  const double _t247 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t248 = -3.2190566400000002e-9*_t172*_t247*_t74 + 8.9418239999999995e-7*_t19*_t72*_t73 - _t246*gaa;
  const double _t249 = _t112*_t248;
  const double _t250 = _t111*_t18;
  const double _t251 = _t121 + _t204*_t250 + (0.1e1 / 0.2e1)*_t245 + (0.1e1 / 0.2e1)*_t249 - _t250*_t86;
  const double _t252 = _t11*_t125;
  const double _t253 = _t252*nb;
  const double _t254 = _t253*na;
  const double _t255 = -_t124*_t53 - 3.2982681600000011e-10*_t234 + 9.1618560000000013e-8*_t4*_t49*_t51;
  const double _t256 = _t11*_t255;
  const double _t257 = _t256*na;
  const double _t258 = _t126*_t57;
  const double _t259 = _t17*_t258;
  const double _t260 = _t125*_t63;
  const double _t261 = 0.11633333333333332*_t260;
  const double _t262 = _t257*nb - _t259*nb + _t261*_t61;
  const double _t263 = _t130*_t80;
  const double _t264 = _t121 + (0.1e1 / 0.2e1)*_t263;
  const double _t265 = _t29*_t90;
  const double _t266 = _t111*_t265;
  const double _t267 = (0.1e1 / 0.2e1)*_t266;
  const double _t268 = _t120*na;
  const double _t269 = _t243 + _t268;
  const double _t270 = _t252*na;
  const double _t271 = _t129*_t93;
  const double _t272 = 5.9612159999999995e-5*_t95;
  const double _t273 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t274 = -3.2190566400000002e-9*_t214*_t273*_t98 - _t272*gbb + 8.9418239999999995e-7*_t32*_t96*_t97;
  const double _t275 = _t217*_t274;
  const double _t276 = _t129*_t46;
  const double _t277 = -_t105*_t276 + _t108*_t276 + (0.1e1 / 0.2e1)*_t271 + (0.1e1 / 0.2e1)*_t275;
  const double _t278 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t279 = _t172*_t19;
  const double _t280 = -2.6825472000000001e-7*_t110*gaa + 1.1177279999999999e-5*_t24 + 1.2071462400000001e-9*_t278*_t279;
  const double _t281 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t282 = _t138*_t4;
  const double _t283 = _t281*_t282;
  const double _t284 = -6.8713920000000008e-9*_t114*_t116;
  const double _t285 = 5.7261600000000005e-7*_t117 + 6.1842528000000015e-11*_t283 + _t284;
  const double _t286 = _t11*nb;
  const double _t287 = _t285*_t286;
  const double _t288 = _t287*na;
  const double _t289 = _t113*_t280 + _t288;
  const double _t290 = _t114*_t124;
  const double _t291 = 1.1452320000000001e-6*_t117 + 1.2368505600000003e-10*_t283 + _t284 - 3.4356960000000004e-9*_t290;
  const double _t292 = _t10*_t127;
  const double _t293 = _t291*_t292;
  const double _t294 = 2.2904640000000002e-6*_t117 + 2.4737011200000006e-10*_t283 - 1.3742784000000002e-8*_t290;
  const double _t295 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t296 = _t214*_t32;
  const double _t297 = -2.6825472000000001e-7*_t128*gbb + 1.2071462400000001e-9*_t295*_t296 + 1.1177279999999999e-5*_t37;
  const double _t298 = _t218*_t297 + _t288;
  const double _t299 = (0.1e1 / 0.2e1)*_t87;
  const double _t300 = _t166*_t25;
  const double _t301 = _t174*_t18;
  const double _t302 = -0.12e2*_t57;
  const double _t303 = 0.12e2*_t150;
  const double _t304 = _t303*na;
  const double _t305 = pow(_t22, -0.5e1);
  const double _t306 = _t303*nb;
  const double _t307 = 0.12e2*_t57;
  const double _t308 = _t307*nb;
  const double _t309 = _t145*nb;
  const double _t310 = _t151*nb;
  const double _t311 = (0.1e1 / 0.2e1)*_t85;
  const double _t312 = (0.1e1 / 0.3e1)*_t182;
  const double _t313 = _t185*_t186;
  const double _t314 = (0.1e1 / 0.3e1)*_t313;
  const double _t315 = (0.3e1 / 0.2e1)*_t166;
  const double _t316 = (0.3e1 / 0.2e1)*_t174;
  const double _t317 = _t7*nb;
  const double _t318 = 0.081200666666666643*_t156;
  const double _t319 = 0.69799999999999995*nb;
  const double _t320 = _t159*_t317;
  const double _t321 = pow(_t5, -0.5e1);
  const double _t322 = _t286*na;
  const double _t323 = _t10*_t144;
  const double _t324 = _t134*_t61;
  const double _t325 = _t54*_t61;
  const double _t326 = _t61*_t63;
  const double _t327 = 0.34899999999999998*_t144*_t326 + 0.18e2*_t150*_t324 - _t152*_t323*_t57 + 3.3865925925925922*_t158*_t2*_t62 - 1.8613333333333331*_t159*_t325 + _t318*_t325 + _t322*(1.6226664960000002e-6*_t50*_t51/pow(_t1, 0.11e2) - 7.0919551999999993e-5*_t142/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) - 1.1873765376000002e-8*_t140/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + 2.8145221632000004e-11*pow(_t3, 0.5e1)*_t321/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1))) - 0.24e2*_t58*_t61/pow(_t1, 0.5e1) + 0.0094463442222222187*_t158/(pow(_t1, 0.6e1)*(_t9 * _t9 * _t9 * _t9)) - 0.27066888888888885*_t155*_t158/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t328 = (0.3e1 / 0.2e1)*_t43;
  const double _t329 = 0.3e1*_t147 + 0.18e2*_t151*_t61 + 0.69799999999999995*_t153*_t61 + _t158*_t318 - 1.8613333333333331*_t160 - _t307*_t324;
  const double _t330 = -0.8e1*_t57;
  const double _t331 = (0.1e1 / 0.2e1)*_t265;
  const double _t332 = -0.4e1*_t57;
  const double _t333 = (0.1e1 / 0.2e1)*_t175;
  const double _t334 = 0.8e1*_t57;
  const double _t335 = _t334*nb;
  const double _t336 = _t151*na;
  const double _t337 = (0.1e1 / 0.3e1)*_t85;
  const double _t338 = _t196*_t25;
  const double _t339 = _t76*_t90;
  const double _t340 = _t175*_t38;
  const double _t341 = (0.1e1 / 0.9e1)*_t203;
  const double _t342 = (0.1e1 / 0.3e1)*_t87;
  const double _t343 = 0.46533333333333327*nb;
  const double _t344 = _t7*na;
  const double _t345 = 0.05413377777777776*_t156;
  const double _t346 = _t159*_t344;
  const double _t347 = -_t132*_t58 + _t134*_t194 + _t135 + _t327;
  const double _t348 = _t134*_t164;
  const double _t349 = (0.1e1 / 0.3e1)*_t81;
  const double _t350 = -_t104*_t349 + _t107*_t349 + _t194*_t58 + _t197 + _t199 + _t201 + _t202 - _t203*_t337 + _t203*_t342 + _t329;
  const double _t351 = (0.1e1 / 0.2e1)*_t207;
  const double _t352 = (0.1e1 / 0.2e1)*_t42*_t80;
  const double _t353 = _t334*na;
  const double _t354 = (0.1e1 / 0.3e1)*_t104;
  const double _t355 = _t200*_t38;
  const double _t356 = _t100*_t80;
  const double _t357 = _t207*_t25;
  const double _t358 = (0.1e1 / 0.9e1)*_t81;
  const double _t359 = (0.1e1 / 0.3e1)*_t107;
  const double _t360 = 0.46533333333333327*na;
  const double _t361 = _t100*_t92;
  const double _t362 = (0.1e1 / 0.2e1)*_t208;
  const double _t363 = _t362*_t38;
  const double _t364 = _t216*_t47;
  const double _t365 = pow(_t35, -0.5e1);
  const double _t366 = _t307*na;
  const double _t367 = (0.1e1 / 0.3e1)*_t225;
  const double _t368 = (0.1e1 / 0.3e1)*_t229;
  const double _t369 = (0.3e1 / 0.2e1)*_t216;
  const double _t370 = 0.69799999999999995*na;
  const double _t371 = _t111*_t29;
  const double _t372 = (0.1e1 / 0.2e1)*_t371;
  const double _t373 = _t111*_t69;
  const double _t374 = _t18*_t248;
  const double _t375 = (0.1e1 / 0.9e1)*_t250;
  const double _t376 = _t10*_t79;
  const double _t377 = 0.23266666666666663*nb;
  const double _t378 = _t139*_t321/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t379 = _t137*_t233;
  const double _t380 = _t141*_t4*_t51;
  const double _t381 = _t143*_t6;
  const double _t382 = _t10*nb;
  const double _t383 = _t148*_t382;
  const double _t384 = _t150*_t152;
  const double _t385 = 0.23266666666666663*_t326;
  const double _t386 = _t119*_t61;
  const double _t387 = 0.62044444444444435*_t159;
  const double _t388 = _t157*_t386 - _t235*_t383 + _t235*_t385 + _t238*_t384 + _t322*(_t116*_t381 - 1.0554458112000001e-11*_t378 + 4.1228352000000012e-9*_t379 - 5.100099840000001e-7*_t380) - _t386*_t387;
  const double _t389 = -_t133*_t238 + _t235*_t376 + _t241*_t377 + _t388;
  const double _t390 = _t148*_t238;
  const double _t391 = _t10*_t68;
  const double _t392 = _t235*_t391;
  const double _t393 = 0.23266666666666663*_t61;
  const double _t394 = _t241*_t393 - _t390*nb + _t392*nb;
  const double _t395 = _t238*_t79 + _t394;
  const double _t396 = _t125*_t61;
  const double _t397 = _t126*_t384 + _t157*_t396 - _t255*_t383 + _t255*_t385 + _t322*(_t124*_t381 - 2.1108916224000002e-11*_t378 + 8.2456704000000023e-9*_t379 - 1.0200199680000002e-6*_t380) - _t387*_t396;
  const double _t398 = _t126*_t148;
  const double _t399 = _t255*_t391;
  const double _t400 = _t260*_t393 - _t398*nb + _t399*nb;
  const double _t401 = _t111*_t90;
  const double _t402 = _t120 + _t236*nb + _t237 - _t239*_t45 - _t240 + _t242*na + _t242*nb + _t388;
  const double _t403 = _t268 + _t394;
  const double _t404 = _t129*_t80;
  const double _t405 = 0.23266666666666663*na;
  const double _t406 = _t241*_t405 + _t388 - _t390 + _t392;
  const double _t407 = _t238*_t68 + _t394;
  const double _t408 = _t129*_t92;
  const double _t409 = _t274*_t46;
  const double _t410 = (0.1e1 / 0.9e1)*_t276;
  const double _t411 = _t18*_t280;
  const double _t412 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t413 = _t232*_t282;
  const double _t414 = _t17*_t382*_t57;
  const double _t415 = 0.11633333333333332*_t326;
  const double _t416 = -_t285*_t414 + _t285*_t415 + _t322*(6.4132992000000007e-8*_t116*_t49*_t51 + 3.9579217920000011e-12*_t321*_t412*_t50 - 1.3193072640000005e-9*_t413 - 3.0539520000000003e-6*_t52);
  const double _t417 = _t287 + _t416;
  const double _t418 = _t286*_t291;
  const double _t419 = _t418*na;
  const double _t420 = _t49*_t51;
  const double _t421 = _t124*_t420;
  const double _t422 = _t116*_t420;
  const double _t423 = 7.9158435840000021e-12*_t321*_t412*_t50 - 2.6386145280000009e-9*_t413 - 6.1079040000000005e-6*_t52;
  const double _t424 = _t322*(4.5809280000000007e-8*_t421 + 3.6647424000000007e-8*_t422 + _t423);
  const double _t425 = -_t291*_t414 + _t291*_t415;
  const double _t426 = _t418 + _t425;
  const double _t427 = _t286*_t294;
  const double _t428 = _t427*na;
  const double _t429 = -_t294*_t414 + _t294*_t415 + _t322*(1.2826598400000001e-7*_t124*_t49*_t51 + 1.5831687168000004e-11*_t321*_t412*_t50 - 5.2772290560000018e-9*_t413 - 1.2215808000000001e-5*_t52);
  const double _t430 = _t322*(1.8323712000000003e-8*_t421 + 9.1618560000000013e-8*_t422 + _t423);
  const double _t431 = _t11*na;
  const double _t432 = _t285*_t431 + _t416;
  const double _t433 = _t291*_t431 + _t425;
  const double _t434 = _t297*_t46;
  const double _t435 = _t321*_t4/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t436 = -2.0614176000000002e-8*_t114 + 1.8552758400000003e-10*_t116*_t138*_t281 - 1.4842206720000004e-12*_t435;
  const double _t437 = _t322*_t436;
  const double _t438 = -2.4737011200000006e-10*_t116*_t138*_t281;
  const double _t439 = _t292*(-4.1228352000000003e-8*_t114 + 6.1842528000000015e-11*_t124*_t138*_t281 - 2.9684413440000008e-12*_t435 - _t438);
  const double _t440 = _t292*_t436;
  const double _t441 = _t292*(-8.2456704000000007e-8*_t114 + 2.4737011200000006e-10*_t124*_t138*_t281 - 5.9368826880000016e-12*_t435 - _t438);

  const double zk = _t48;
  const double dF_dna = _t1*(_t66 + _t89) + _t48;
  const double dF_dnb = _t1*(_t109 + _t66) + _t48;
  const double dF_dgaa = _t1*_t123;
  const double dF_dgab = _t126*_t127;
  const double dF_dgbb = _t1*_t131;
  const double d2F_dna2 = _t1*(_t136 + _t161 + _t188) - _t189*_t85 + _t192 + _t58*_t79 + _t70 + _t78 + _t82 + (0.1e1 / 0.3e1)*_t88;
  const double d2F_dna_dnb = _t1*(-_t105*_t81 + _t108*_t81 + _t12 + _t161 + _t193 + (0.1e1 / 0.2e1)*_t197 + (0.1e1 / 0.2e1)*_t199 + (0.1e1 / 0.2e1)*_t201 + (0.1e1 / 0.2e1)*_t202 + _t203*_t204 - _t203*_t86 - _t45*_t59 + _t56 - _t60 + _t65*na + _t65*nb) + _t109 + _t192 + _t89;
  const double d2F_dnb2 = _t1*(_t161 + _t205 + _t230) + _t102 - _t104*_t231 + _t107*_t231 + _t192 + _t58*_t68 + _t91 + _t94;
  const double d2F_dna_dgaa = _t1*(_t243 + _t251) + _t123;
  const double d2F_dna_dgab = _t1*(_t253 + _t262) + _t254;
  const double d2F_dna_dgbb = _t1*(_t243 + _t264) + _t131;
  const double d2F_dnb_dgaa = _t1*(_t267 + _t269) + _t123;
  const double d2F_dnb_dgab = _t1*(_t262 + _t270) + _t254;
  const double d2F_dnb_dgbb = _t1*(_t269 + _t277) + _t131;
  const double d2F_dgaa2 = _t1*_t289;
  const double d2F_dgaa_dgab = _t293;
  const double d2F_dgaa_dgbb = _t285*_t292;
  const double d2F_dgab2 = _t292*_t294;
  const double d2F_dgab_dgbb = _t293;
  const double d2F_dgbb2 = _t1*_t298;
  const double d3F_dna3 = _t1*(_t113*(-0.0013843268266666665*_t168/(na * na * na * na * na * na * na * na * POW_1_3(na)) - 2.3177207808000002e-7*_t173/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 5.4938566656e-10*_t305*pow(gaa, 0.5e1)/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) + 3.1673927679999997e-5*_t75/pow(na, 0.11e2)) - _t134*_t308 + _t153*_t319 - _t162*_t85 + _t162*_t87 + _t176*my_piecewise3(_t44, 0, -_t306) - _t177*_t312 + _t177*_t314 - _t180*_t181/(_t27 * _t27 * _t27 * _t27) - _t187/(na * na) + _t198*_t315 + (0.5e1 / 0.27e2)*_t21*_t28*_t83 + _t244*_t316 + _t299*_t300 + _t299*_t301 - _t300*_t311 - _t301*_t311 + 0.3e1*_t309 + _t31*my_piecewise3(_t16, 0, -_t302 - _t304) + 0.18e2*_t310 - _t312*_t77 + _t314*_t77 + _t317*_t318 - 1.8613333333333331*_t320 + _t327 + (0.1e1 / 0.27e2)*_t83*_t84/(na * na * POW_1_3(na))) + _t112*_t316 + 0.3e1*_t163 + _t175*_t328 - _t178 - _t179 - _t182*_t189 + _t183 + _t184 + _t189*_t313 + 0.6e1*_t193 + _t30*_t315 - _t308*_t58 + _t319*_t64 + _t329;
  const double d3F_dna2_dnb = _t1*(_t101*_t333 - _t105*_t340 + _t108*_t340 - _t134*_t335 + _t146 - _t149 + _t153*_t343 + _t154*na + _t157*_t344 + _t174*_t331 + _t176*my_piecewise3(_t44, 0, -_t306 - _t332) - _t182*_t341 + _t196*_t198 + _t306*_t58 + _t31*my_piecewise3(_t16, 0, -_t304 - _t330) + _t313*_t341 + _t317*_t345 - 1.2408888888888887*_t320 + _t323*_t79 + 0.6e1*_t336 - _t337*_t338 - _t337*_t339 + _t338*_t342 + _t339*_t342 - 0.62044444444444435*_t346 + _t347) + _t188 + _t205 - _t335*_t58 + _t343*_t64 + _t348*nb + _t350;
  const double d3F_dna_dnb2 = _t1*(_t101*_t200 - _t133*_t134 - _t134*_t353 + _t153*_t360 + _t154*nb + _t157*_t317 + _t176*my_piecewise3(_t44, 0, -_t306 - _t330) + _t198*_t351 + _t204*_t357 + _t216*_t352 - _t225*_t358 + _t229*_t358 + _t304*_t58 + _t309 + _t31*my_piecewise3(_t16, 0, -_t304 - _t332) + 0.6e1*_t310 - 0.62044444444444435*_t320 + _t323*_t68 + _t344*_t345 - 1.2408888888888887*_t346 + _t347 - _t354*_t355 - _t354*_t356 + _t355*_t359 + _t356*_t359 - _t357*_t86) + _t136 + _t230 + _t348*na + _t350 - _t353*_t58 + _t360*_t64;
  const double d3F_dnb3 = _t1*((0.3e1 / 0.2e1)*_t101*_t208 + (0.1e1 / 0.27e2)*_t103*_t106/(nb * nb * POW_1_3(nb)) - _t104*_t361 - _t104*_t363 - _t104*_t364 + (0.5e1 / 0.27e2)*_t106*_t34*_t41 + _t107*_t361 + _t107*_t363 + _t107*_t364 - _t134*_t366 + 0.3e1*_t146 + _t153*_t370 + _t176*my_piecewise3(_t44, 0, -_t302 - _t306) + _t218*(-0.0013843268266666665*_t210/(nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - 2.3177207808000002e-7*_t215/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 5.4938566656e-10*_t365*pow(gbb, 0.5e1)/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + 3.1673927679999997e-5*_t99/pow(nb, 0.11e2)) - _t219*_t367 + _t219*_t368 - _t221*_t367 + _t221*_t368 - _t223*_t224/(_t40 * _t40 * _t40 * _t40) - _t223*_t228/(nb * nb) + _t31*my_piecewise3(_t16, 0, -_t304) + _t318*_t344 + _t327 + 0.18e2*_t336 - 1.8613333333333331*_t346 + _t369*_t93) + 0.3e1*_t206 + (0.3e1 / 0.2e1)*_t207*_t30 + _t208*_t328 + _t217*_t369 - _t220 - _t222 - _t225*_t231 + _t226 + _t227 + _t229*_t231 + _t329 - _t366*_t58 + _t370*_t64 + 0.6e1*_t56;
  const double d3F_dna2_dgaa = _t1*(_t113*(0.00037754367999999998*_t167*_t23*gaa - 9.9552307200000005e-6*_t169*_t19*_t73 + 8.0476416000000012e-8*_t170*_t172*_t74 - 2.0601962496000001e-10*_t171*_t305/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na))) + _t166*_t372 - _t182*_t375 + _t244*_t248 + _t313*_t375 - _t337*_t373 - _t337*_t374 + _t342*_t373 + _t342*_t374 + _t389) + _t245 + _t249 - _t250*_t337 + _t250*_t342 + _t395;
  const double d3F_dna2_dgab = _t1*(-_t126*_t133 + _t255*_t376 + _t260*_t377 + _t397) + _t126*_t79 + _t400;
  const double d3F_dna2_dgbb = _t1*(_t130*_t333 + _t389) + _t263 + _t395;
  const double d3F_dna_dnb_dgaa = _t1*(_t196*_t372 + _t204*_t401 + _t248*_t331 - _t401*_t86 + _t402) + _t251 + _t267 + _t403;
  const double d3F_dna_dnb_dgab = _t1*(_t252 + _t256*nb + _t257 - _t258*_t45 - _t259 + _t261*na + _t261*nb + _t397) + _t253 + _t270 + _t400;
  const double d3F_dna_dnb_dgbb = _t1*(-_t105*_t404 + _t108*_t404 + (0.1e1 / 0.2e1)*_t130*_t200 + _t274*_t352 + _t402) + _t264 + _t277 + _t403;
  const double d3F_dnb2_dgaa = _t1*(_t351*_t371 + _t406) + _t266 + _t407;
  const double d3F_dnb2_dgab = _t1*(_t260*_t405 + _t397 - _t398 + _t399) + _t126*_t68 + _t400;
  const double d3F_dnb2_dgbb = _t1*(_t130*_t362 + _t218*(0.00037754367999999998*_t209*_t36*gbb - 9.9552307200000005e-6*_t211*_t32*_t97 + 8.0476416000000012e-8*_t212*_t214*_t98 - 2.0601962496000001e-10*_t213*_t365/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb))) - _t225*_t410 + _t229*_t410 + _t274*_t93 - _t354*_t408 - _t354*_t409 + _t359*_t408 + _t359*_t409 + _t406) + _t271 + _t275 - _t276*_t354 + _t276*_t359 + _t407;
  const double d3F_dna_dgaa2 = _t1*(_t113*(-_t246 - 2.5752453120000001e-8*_t247*_t279 + 7.7257359360000008e-11*_t305*_t74/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) + 2.5037107199999998e-6*_t72*_t73*gaa) + _t204*_t411 + (0.1e1 / 0.2e1)*_t244*_t280 - _t411*_t86 + _t417) + _t289;
  const double d3F_dna_dgaa_dgab = _t1*(_t424 + _t426) + _t419;
  const double d3F_dna_dgaa_dgbb = _t1*_t417 + _t288;
  const double d3F_dna_dgab2 = _t1*(_t427 + _t429) + _t428;
  const double d3F_dna_dgab_dgbb = _t1*(_t426 + _t430) + _t419;
  const double d3F_dna_dgbb2 = _t1*(_t297*_t352 + _t417) + _t298;
  const double d3F_dnb_dgaa2 = _t1*(_t280*_t331 + _t432) + _t289;
  const double d3F_dnb_dgaa_dgab = _t1*(_t424 + _t433) + _t419;
  const double d3F_dnb_dgaa_dgbb = _t1*_t432 + _t288;
  const double d3F_dnb_dgab2 = _t1*(_t294*_t431 + _t429) + _t428;
  const double d3F_dnb_dgab_dgbb = _t1*(_t430 + _t433) + _t419;
  const double d3F_dnb_dgbb2 = _t1*(-_t105*_t434 + _t108*_t434 + _t218*(-_t272 - 2.5752453120000001e-8*_t273*_t296 + 7.7257359360000008e-11*_t365*_t98/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + 2.5037107199999998e-6*_t96*_t97*gbb) + (0.1e1 / 0.2e1)*_t297*_t93 + _t432) + _t298;
  const double d3F_dgaa3 = _t1*(_t113*(-4.0238208000000001e-7*_t110 + 7.2428774400000007e-9*_t172*_t278*gaa - 2.8971509760000005e-11*_t19*_t305/(na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na))) + _t437);
  const double d3F_dgaa2_dgab = _t439;
  const double d3F_dgaa2_dgbb = _t440;
  const double d3F_dgaa_dgab2 = _t441;
  const double d3F_dgaa_dgab_dgbb = _t439;
  const double d3F_dgaa_dgbb2 = _t440;
  const double d3F_dgab3 = _t292*(-1.6491340800000001e-7*_t114 + 7.4211033600000013e-10*_t124*_t138*_t281 - 1.1873765376000003e-11*_t435);
  const double d3F_dgab2_dgbb = _t441;
  const double d3F_dgab_dgbb2 = _t439;
  const double d3F_dgbb3 = _t1*(_t218*(-4.0238208000000001e-7*_t128 + 7.2428774400000007e-9*_t214*_t295*gbb - 2.8971509760000005e-11*_t32*_t365/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb))) + _t437);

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
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t3 = gaa + 0.2e1*gab + gbb;
  const double _t4 = (_t3 * _t3);
  const double _t5 = 0.1e1 + 0.0060000000000000001*_t3/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = 2.8630800000000003e-7*_t2*_t4*_t6 - 0.15906799999999999;
  const double _t8 = (0.1e1 / (_t1 * _t1));
  const double _t9 = 0.1e1 + 0.34899999999999998/POW_1_3(_t1);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = _t11*_t7;
  const double _t13 = _t12*nb;
  const double _t14 = (0.1e1 / (_t1));
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = _t14*(-_t15 + 0.2e1*na) <= 0;
  const double _t17 = 0.2e1*na;
  const double _t18 = my_piecewise3(_t16, p->zeta_threshold, _t14*_t17);
  const double _t19 = (gaa * gaa);
  const double _t20 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = 0.0060000000000000001*_t21*gaa + 0.1e1;
  const double _t23 = (0.1e1 / (_t22 * _t22));
  const double _t24 = _t20*_t23;
  const double _t25 = 5.5886399999999996e-6*_t19*_t24 - 0.018897000000000001;
  const double _t26 = POW_1_3(na);
  const double _t27 = _t26 + 0.34899999999999998;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t26*_t28;
  const double _t30 = _t25*_t29;
  const double _t31 = (0.1e1 / 0.2e1)*_t30;
  const double _t32 = (gbb * gbb);
  const double _t33 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t34 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t35 = 0.0060000000000000001*_t34*gbb + 0.1e1;
  const double _t36 = (0.1e1 / (_t35 * _t35));
  const double _t37 = _t33*_t36;
  const double _t38 = 5.5886399999999996e-6*_t32*_t37 - 0.018897000000000001;
  const double _t39 = POW_1_3(nb);
  const double _t40 = _t39 + 0.34899999999999998;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = _t39*_t41;
  const double _t43 = _t38*_t42;
  const double _t44 = _t14*(-_t15 + 0.2e1*nb) <= 0;
  const double _t45 = 0.2e1*nb;
  const double _t46 = my_piecewise3(_t44, p->zeta_threshold, _t14*_t45);
  const double _t47 = (0.1e1 / 0.2e1)*_t46;
  const double _t48 = _t13*na + _t18*_t31 + _t43*_t47;
  const double _t49 = pow(_t1, -0.9e1);
  const double _t50 = (_t3 * _t3 * _t3);
  const double _t51 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t52 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t53 = _t52*_t6;
  const double _t54 = 1.5269760000000001e-6*_t53;
  const double _t55 = -_t4*_t54 + 9.1618560000000017e-9*_t49*_t50*_t51;
  const double _t56 = _t11*_t55;
  const double _t57 = _t56*na;
  const double _t58 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t59 = _t10*_t7;
  const double _t60 = _t58*_t59;
  const double _t61 = _t17*_t60;
  const double _t62 = (0.1e1 / (_t9 * _t9));
  const double _t63 = _t62/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t64 = _t63*_t7;
  const double _t65 = 0.11633333333333332*_t64;
  const double _t66 = _t65*na;
  const double _t67 = _t57*nb - _t61*nb + _t66*nb;
  const double _t68 = -0.2e1*_t14;
  const double _t69 = _t17*_t8;
  const double _t70 = my_piecewise3(_t16, 0, -_t68 - _t69);
  const double _t71 = _t30*_t70;
  const double _t72 = _t23/(na * na * na * na * na * na * POW_1_3(na));
  const double _t73 = (gaa * gaa * gaa);
  const double _t74 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t75 = pow(na, -0.9e1);
  const double _t76 = _t74*_t75;
  const double _t77 = -2.9806079999999998e-5*_t19*_t72 + 1.7883647999999999e-7*_t73*_t76;
  const double _t78 = _t18*_t77;
  const double _t79 = _t29*_t78;
  const double _t80 = _t45*_t8;
  const double _t81 = my_piecewise3(_t44, 0, -_t80);
  const double _t82 = _t38*_t81;
  const double _t83 = _t42*_t82;
  const double _t84 = _t18*_t25;
  const double _t85 = (0.1e1 / (_t27 * _t27));
  const double _t86 = _t85/_t26;
  const double _t87 = (0.1e1 / 0.6e1)*_t86;
  const double _t88 = _t28/(POW_1_3(na) * POW_1_3(na));
  const double _t89 = _t84*_t88;
  const double _t90 = _t13 + (0.1e1 / 0.2e1)*_t71 + (0.1e1 / 0.2e1)*_t79 + (0.1e1 / 0.2e1)*_t83 - _t84*_t87 + (0.1e1 / 0.6e1)*_t89;
  const double _t91 = my_piecewise3(_t16, 0, -_t69);
  const double _t92 = _t30*_t91;
  const double _t93 = my_piecewise3(_t44, 0, -_t68 - _t80);
  const double _t94 = _t42*_t93;
  const double _t95 = _t38*_t94;
  const double _t96 = _t36/(nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t97 = (gbb * gbb * gbb);
  const double _t98 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t99 = pow(nb, -0.9e1);
  const double _t100 = _t98*_t99;
  const double _t101 = 1.7883647999999999e-7*_t100*_t97 - 2.9806079999999998e-5*_t32*_t96;
  const double _t102 = _t101*_t42;
  const double _t103 = _t102*_t46;
  const double _t104 = (0.1e1 / (_t40 * _t40));
  const double _t105 = _t104/_t39;
  const double _t106 = (0.1e1 / 0.6e1)*_t105;
  const double _t107 = _t38*_t46;
  const double _t108 = _t41/(POW_1_3(nb) * POW_1_3(nb));
  const double _t109 = (0.1e1 / 0.6e1)*_t108;
  const double _t110 = (0.1e1 / 0.2e1)*_t103 - _t106*_t107 + _t107*_t109 + _t12*na + (0.1e1 / 0.2e1)*_t92 + (0.1e1 / 0.2e1)*_t95;
  const double _t111 = _t74/pow(na, 0.8e1);
  const double _t112 = -6.7063680000000001e-8*_t111*_t19 + 1.1177279999999999e-5*_t20*_t23*gaa;
  const double _t113 = _t18*_t29;
  const double _t114 = (0.1e1 / 0.2e1)*_t113;
  const double _t115 = _t51/pow(_t1, 0.8e1);
  const double _t116 = _t115*_t4;
  const double _t117 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t118 = _t2*_t6;
  const double _t119 = 2.8630800000000003e-7*_t118;
  const double _t120 = -3.4356960000000004e-9*_t116 + _t117*_t119;
  const double _t121 = _t11*_t120;
  const double _t122 = _t121*nb;
  const double _t123 = _t122*na;
  const double _t124 = _t112*_t114 + _t123;
  const double _t125 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t126 = -6.8713920000000008e-9*_t116 + _t119*_t125;
  const double _t127 = _t10*_t126;
  const double _t128 = _t127*nb;
  const double _t129 = _t14*na;
  const double _t130 = _t98/pow(nb, 0.8e1);
  const double _t131 = -6.7063680000000001e-8*_t130*_t32 + 1.1177279999999999e-5*_t33*_t36*gbb;
  const double _t132 = _t131*_t42;
  const double _t133 = _t123 + _t132*_t47;
  const double _t134 = 0.4e1*_t58;
  const double _t135 = _t134*nb;
  const double _t136 = _t10*_t55;
  const double _t137 = 0.23266666666666663*_t64;
  const double _t138 = _t137*nb;
  const double _t139 = -_t135*_t59 + _t136*_t80 + _t138;
  const double _t140 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t141 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t142 = (_t3 * _t3 * _t3 * _t3);
  const double _t143 = _t141*_t142;
  const double _t144 = pow(_t1, -0.10e2);
  const double _t145 = _t50*_t51;
  const double _t146 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t147 = _t146*_t6;
  const double _t148 = 9.6708480000000003e-6*_t147;
  const double _t149 = 4.3976908800000007e-10*_t140*_t143 - 1.3131993600000002e-7*_t144*_t145 + _t148*_t4;
  const double _t150 = _t11*_t149;
  const double _t151 = _t150*na;
  const double _t152 = _t151*nb;
  const double _t153 = _t134*na;
  const double _t154 = _t136*_t153;
  const double _t155 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t156 = _t155*_t59;
  const double _t157 = 0.6e1*_t156;
  const double _t158 = _t157*na;
  const double _t159 = _t55*_t63;
  const double _t160 = 0.23266666666666663*_t159;
  const double _t161 = _t160*na;
  const double _t162 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t163 = _t162/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t164 = _t163*_t7;
  const double _t165 = 0.02706688888888888*_t164;
  const double _t166 = _t165*na;
  const double _t167 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t168 = _t62*_t7;
  const double _t169 = _t167*_t168;
  const double _t170 = 0.62044444444444435*_t169;
  const double _t171 = _t170*na;
  const double _t172 = _t152 - _t154*nb + _t158*nb + _t161*nb + _t166*nb - _t171*nb;
  const double _t173 = _t70*_t77;
  const double _t174 = _t173*_t29;
  const double _t175 = 0.4e1*_t8;
  const double _t176 = -_t175;
  const double _t177 = my_piecewise3(_t16, 0, _t153 + _t176);
  const double _t178 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t179 = _t178*_t23;
  const double _t180 = pow(na, -0.10e2);
  const double _t181 = _t73*_t74;
  const double _t182 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t183 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t184 = (gaa * gaa * gaa * gaa);
  const double _t185 = _t183*_t184;
  const double _t186 = 0.00018877183999999999*_t179*_t19 - 2.5633228800000001e-6*_t180*_t181 + 8.5841510400000005e-9*_t182*_t185;
  const double _t187 = my_piecewise3(_t44, 0, _t135);
  const double _t188 = (0.1e1 / 0.2e1)*_t43;
  const double _t189 = _t25*_t70;
  const double _t190 = _t189*_t86;
  const double _t191 = _t78*_t86;
  const double _t192 = (0.1e1 / 0.9e1)*_t84;
  const double _t193 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t194 = _t193*_t28;
  const double _t195 = _t189*_t88;
  const double _t196 = _t78*_t88;
  const double _t197 = (0.1e1 / (na));
  const double _t198 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t199 = _t192*_t198;
  const double _t200 = _t114*_t186 + _t174 + _t177*_t31 + _t187*_t188 - 0.1e1 / 0.3e1*_t190 - 0.1e1 / 0.3e1*_t191 - _t192*_t194 + (0.1e1 / 0.3e1)*_t195 + (0.1e1 / 0.3e1)*_t196 + _t197*_t199;
  const double _t201 = (0.1e1 / 0.3e1)*_t84;
  const double _t202 = _t153*_t59;
  const double _t203 = _t136*_t69;
  const double _t204 = _t138*na - _t202*nb + _t203*nb;
  const double _t205 = _t56*nb;
  const double _t206 = 0.2e1*_t8;
  const double _t207 = -_t206;
  const double _t208 = my_piecewise3(_t16, 0, _t153 + _t207);
  const double _t209 = _t208*_t30;
  const double _t210 = _t29*_t77;
  const double _t211 = _t210*_t91;
  const double _t212 = my_piecewise3(_t44, 0, _t135 + _t207);
  const double _t213 = _t212*_t43;
  const double _t214 = _t102*_t81;
  const double _t215 = _t25*_t91;
  const double _t216 = (0.1e1 / 0.6e1)*_t88;
  const double _t217 = _t137*na - _t202 + _t203;
  const double _t218 = _t101*_t94;
  const double _t219 = my_piecewise3(_t16, 0, _t153);
  const double _t220 = my_piecewise3(_t44, 0, _t135 + _t176);
  const double _t221 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t222 = _t221*_t36;
  const double _t223 = pow(nb, -0.10e2);
  const double _t224 = _t97*_t98;
  const double _t225 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t226 = (0.1e1 / (_t35 * _t35 * _t35 * _t35));
  const double _t227 = (gbb * gbb * gbb * gbb);
  const double _t228 = _t226*_t227;
  const double _t229 = 0.00018877183999999999*_t222*_t32 - 2.5633228800000001e-6*_t223*_t224 + 8.5841510400000005e-9*_t225*_t228;
  const double _t230 = _t42*_t46;
  const double _t231 = (0.1e1 / 0.2e1)*_t230;
  const double _t232 = _t38*_t93;
  const double _t233 = _t105*_t232;
  const double _t234 = _t101*_t46;
  const double _t235 = _t105*_t234;
  const double _t236 = (0.1e1 / 0.9e1)*_t107;
  const double _t237 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t238 = _t237*_t41;
  const double _t239 = _t108*_t232;
  const double _t240 = _t108*_t234;
  const double _t241 = (0.1e1 / (_t40 * _t40 * _t40));
  const double _t242 = _t241/nb;
  const double _t243 = _t188*_t220 + _t218 + _t219*_t31 + _t229*_t231 - 0.1e1 / 0.3e1*_t233 - 0.1e1 / 0.3e1*_t235 - _t236*_t238 + _t236*_t242 + (0.1e1 / 0.3e1)*_t239 + (0.1e1 / 0.3e1)*_t240;
  const double _t244 = (0.1e1 / 0.3e1)*_t107;
  const double _t245 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t246 = _t141*_t50;
  const double _t247 = _t245*_t246;
  const double _t248 = -_t117*_t54 - 1.6491340800000006e-10*_t247 + 4.5809280000000007e-8*_t4*_t49*_t51;
  const double _t249 = _t11*_t248;
  const double _t250 = _t249*na;
  const double _t251 = _t10*_t120;
  const double _t252 = _t251*_t58;
  const double _t253 = _t17*_t252;
  const double _t254 = 0.11633333333333332*_t63;
  const double _t255 = _t120*na;
  const double _t256 = _t254*_t255;
  const double _t257 = _t250*nb - _t253*nb + _t256*nb;
  const double _t258 = _t29*_t70;
  const double _t259 = _t112*_t258;
  const double _t260 = 5.9612159999999995e-5*_t72;
  const double _t261 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t262 = _t183*_t73;
  const double _t263 = 8.9418239999999995e-7*_t19*_t74*_t75 - _t260*gaa - 3.2190566400000002e-9*_t261*_t262;
  const double _t264 = _t18*_t263;
  const double _t265 = _t264*_t29;
  const double _t266 = _t112*_t18;
  const double _t267 = _t122 + _t216*_t266 + (0.1e1 / 0.2e1)*_t259 + (0.1e1 / 0.2e1)*_t265 - _t266*_t87;
  const double _t268 = _t11*_t126;
  const double _t269 = _t268*nb;
  const double _t270 = _t269*na;
  const double _t271 = -_t125*_t54 - 3.2982681600000011e-10*_t247 + 9.1618560000000013e-8*_t4*_t49*_t51;
  const double _t272 = _t11*_t271;
  const double _t273 = _t272*na;
  const double _t274 = _t17*_t58;
  const double _t275 = _t254*nb;
  const double _t276 = _t126*na;
  const double _t277 = -_t128*_t274 + _t273*nb + _t275*_t276;
  const double _t278 = _t42*_t81;
  const double _t279 = _t131*_t278;
  const double _t280 = _t122 + (0.1e1 / 0.2e1)*_t279;
  const double _t281 = _t29*_t91;
  const double _t282 = _t112*_t281;
  const double _t283 = (0.1e1 / 0.2e1)*_t282;
  const double _t284 = _t121*na;
  const double _t285 = _t257 + _t284;
  const double _t286 = _t268*na;
  const double _t287 = _t131*_t94;
  const double _t288 = 5.9612159999999995e-5*_t96;
  const double _t289 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t290 = _t226*_t97;
  const double _t291 = -_t288*gbb - 3.2190566400000002e-9*_t289*_t290 + 8.9418239999999995e-7*_t32*_t98*_t99;
  const double _t292 = _t291*_t42;
  const double _t293 = _t292*_t46;
  const double _t294 = _t131*_t46;
  const double _t295 = -_t106*_t294 + _t109*_t294 + (0.1e1 / 0.2e1)*_t287 + (0.1e1 / 0.2e1)*_t293;
  const double _t296 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t297 = _t183*_t296;
  const double _t298 = -2.6825472000000001e-7*_t111*gaa + 1.2071462400000001e-9*_t19*_t297 + 1.1177279999999999e-5*_t24;
  const double _t299 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t300 = _t141*_t299;
  const double _t301 = _t300*_t4;
  const double _t302 = -6.8713920000000008e-9*_t115*_t117;
  const double _t303 = 5.7261600000000005e-7*_t118 + 6.1842528000000015e-11*_t301 + _t302;
  const double _t304 = _t11*_t303;
  const double _t305 = _t304*nb;
  const double _t306 = _t305*na;
  const double _t307 = _t114*_t298 + _t306;
  const double _t308 = _t115*_t125;
  const double _t309 = 1.1452320000000001e-6*_t118 + 1.2368505600000003e-10*_t301 + _t302 - 3.4356960000000004e-9*_t308;
  const double _t310 = _t10*nb;
  const double _t311 = _t129*_t310;
  const double _t312 = _t309*_t311;
  const double _t313 = 2.2904640000000002e-6*_t118 + 2.4737011200000006e-10*_t301 - 1.3742784000000002e-8*_t308;
  const double _t314 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t315 = _t226*_t314;
  const double _t316 = -2.6825472000000001e-7*_t130*gbb + 1.2071462400000001e-9*_t315*_t32 + 1.1177279999999999e-5*_t37;
  const double _t317 = _t231*_t316 + _t306;
  const double _t318 = 0.12e2*_t58;
  const double _t319 = _t136*_t318;
  const double _t320 = _t319*nb;
  const double _t321 = _t150*nb;
  const double _t322 = 0.18e2*_t156;
  const double _t323 = _t322*nb;
  const double _t324 = 0.081200666666666643*_t164;
  const double _t325 = _t324*nb;
  const double _t326 = 0.69799999999999995*_t159;
  const double _t327 = _t326*nb;
  const double _t328 = 1.8613333333333331*_t169;
  const double _t329 = _t328*nb;
  const double _t330 = -_t320 + 0.3e1*_t321 + _t323 + _t325 + _t327 - _t329;
  const double _t331 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t332 = pow(_t3, 0.5e1);
  const double _t333 = pow(_t5, -0.5e1);
  const double _t334 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t335 = pow(_t1, -0.11e2);
  const double _t336 = _t4*_t6;
  const double _t337 = 7.0919551999999993e-5/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t338 = -1.1873765376000002e-8*_t143*_t334 + 2.8145221632000004e-11*_t331*_t332*_t333 + 1.6226664960000002e-6*_t335*_t50*_t51 - _t336*_t337;
  const double _t339 = _t11*_t338;
  const double _t340 = _t339*na;
  const double _t341 = pow(_t1, -0.5e1);
  const double _t342 = _t341*_t59;
  const double _t343 = _t342*nb;
  const double _t344 = 0.24e2*na;
  const double _t345 = _t10*_t149;
  const double _t346 = _t58*nb;
  const double _t347 = _t345*_t346;
  const double _t348 = 0.6e1*_t347;
  const double _t349 = _t136*_t155;
  const double _t350 = 0.18e2*_t349;
  const double _t351 = _t350*na;
  const double _t352 = _t168*_t2;
  const double _t353 = _t352*nb;
  const double _t354 = 3.3865925925925922*_t353;
  const double _t355 = _t55*nb;
  const double _t356 = _t163*_t355;
  const double _t357 = 0.081200666666666643*_t356;
  const double _t358 = _t149*_t63;
  const double _t359 = _t358*na;
  const double _t360 = 0.34899999999999998*_t359;
  const double _t361 = _t7*nb;
  const double _t362 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t363 = pow(_t1, -0.6e1);
  const double _t364 = _t362*_t363;
  const double _t365 = 0.0094463442222222187*_t364;
  const double _t366 = _t361*_t365;
  const double _t367 = _t162/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t368 = _t361*_t367;
  const double _t369 = 0.27066888888888885*_t368;
  const double _t370 = _t167*_t62;
  const double _t371 = _t355*_t370;
  const double _t372 = 1.8613333333333331*_t371;
  const double _t373 = _t340*nb - _t343*_t344 - _t348*na + _t351*nb + _t354*na + _t357*na + _t360*nb + _t366*na - _t369*na - _t372*na;
  const double _t374 = _t173*_t88;
  const double _t375 = (0.1e1 / 0.2e1)*_t88;
  const double _t376 = _t177*_t25;
  const double _t377 = _t18*_t186;
  const double _t378 = -0.12e2*_t58;
  const double _t379 = 0.12e2*_t155;
  const double _t380 = _t379*na;
  const double _t381 = my_piecewise3(_t16, 0, -_t378 - _t380);
  const double _t382 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t383 = _t19*_t23;
  const double _t384 = pow(na, -0.11e2);
  const double _t385 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t386 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t387 = pow(gaa, 0.5e1);
  const double _t388 = pow(_t22, -0.5e1);
  const double _t389 = _t387*_t388;
  const double _t390 = 3.1673927679999997e-5*_t181*_t384 - 2.3177207808000002e-7*_t185*_t385 - 0.0013843268266666665*_t382*_t383 + 5.4938566656e-10*_t386*_t389;
  const double _t391 = _t379*nb;
  const double _t392 = my_piecewise3(_t44, 0, -_t391);
  const double _t393 = _t173*_t86;
  const double _t394 = (0.1e1 / 0.2e1)*_t86;
  const double _t395 = (0.1e1 / 0.3e1)*_t194;
  const double _t396 = (0.1e1 / (na * na));
  const double _t397 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t398 = _t193*_t397;
  const double _t399 = _t197*_t198;
  const double _t400 = (0.1e1 / 0.3e1)*_t399;
  const double _t401 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t402 = _t84*_t85;
  const double _t403 = _t401*_t402;
  const double _t404 = (0.3e1 / 0.2e1)*_t177;
  const double _t405 = (0.3e1 / 0.2e1)*_t186;
  const double _t406 = _t28*_t84;
  const double _t407 = _t21*_t406;
  const double _t408 = _t114*_t390 + _t188*_t392 - _t189*_t395 + _t189*_t400 - _t192*_t398 - _t199*_t396 + _t210*_t404 + _t258*_t405 + _t31*_t381 + _t374 + _t375*_t376 + _t375*_t377 - _t376*_t394 - _t377*_t394 - _t393 - _t395*_t78 + _t400*_t78 + (0.1e1 / 0.27e2)*_t403 + (0.5e1 / 0.27e2)*_t407;
  const double _t409 = _t318*_t59;
  const double _t410 = (0.3e1 / 0.2e1)*_t43;
  const double _t411 = 0.69799999999999995*_t64;
  const double _t412 = 0.3e1*_t152 - _t320*na + _t323*na + _t325*na + _t327*na - _t329*na;
  const double _t413 = _t208*_t210;
  const double _t414 = -0.8e1*_t58;
  const double _t415 = my_piecewise3(_t16, 0, -_t380 - _t414);
  const double _t416 = _t30*_t415;
  const double _t417 = _t186*_t281;
  const double _t418 = -0.4e1*_t58;
  const double _t419 = my_piecewise3(_t44, 0, -_t391 - _t418);
  const double _t420 = _t419*_t43;
  const double _t421 = _t102*_t187;
  const double _t422 = 0.8e1*_t58;
  const double _t423 = _t422*nb;
  const double _t424 = _t208*_t25;
  const double _t425 = _t424*_t86;
  const double _t426 = _t77*_t91;
  const double _t427 = _t426*_t86;
  const double _t428 = _t187*_t38;
  const double _t429 = (0.1e1 / 0.9e1)*_t215;
  const double _t430 = _t424*_t88;
  const double _t431 = _t426*_t88;
  const double _t432 = 0.46533333333333327*nb;
  const double _t433 = 0.05413377777777776*_t164;
  const double _t434 = 1.2408888888888887*_t169;
  const double _t435 = -_t134*_t59 + _t136*_t206 + _t137 + _t373;
  const double _t436 = _t136*_t175;
  const double _t437 = (0.1e1 / 0.3e1)*_t215;
  const double _t438 = (0.1e1 / 0.3e1)*_t82;
  const double _t439 = -_t105*_t438 + _t108*_t438 + _t206*_t59 + _t209 + _t211 + _t213 + _t214 + _t412 - _t437*_t86 + _t437*_t88;
  const double _t440 = _t102*_t212;
  const double _t441 = my_piecewise3(_t16, 0, -_t380 - _t418);
  const double _t442 = _t30*_t441;
  const double _t443 = _t210*_t219;
  const double _t444 = my_piecewise3(_t44, 0, -_t391 - _t414);
  const double _t445 = _t43*_t444;
  const double _t446 = _t229*_t278;
  const double _t447 = _t422*na;
  const double _t448 = _t212*_t38;
  const double _t449 = _t105*_t448;
  const double _t450 = _t101*_t81;
  const double _t451 = _t105*_t450;
  const double _t452 = _t219*_t25;
  const double _t453 = (0.1e1 / 0.9e1)*_t82;
  const double _t454 = _t108*_t448;
  const double _t455 = _t108*_t450;
  const double _t456 = 0.46533333333333327*na;
  const double _t457 = 0.3e1*_t151 - _t319*na + _t322*na + _t324*na + _t326*na - _t328*na;
  const double _t458 = _t101*_t93;
  const double _t459 = _t108*_t458;
  const double _t460 = my_piecewise3(_t16, 0, -_t380);
  const double _t461 = (0.1e1 / 0.2e1)*_t220;
  const double _t462 = _t108*_t38;
  const double _t463 = _t229*_t47;
  const double _t464 = my_piecewise3(_t44, 0, -_t378 - _t391);
  const double _t465 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t466 = _t32*_t36;
  const double _t467 = pow(nb, -0.11e2);
  const double _t468 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t469 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t470 = pow(gbb, 0.5e1);
  const double _t471 = pow(_t35, -0.5e1);
  const double _t472 = _t470*_t471;
  const double _t473 = 3.1673927679999997e-5*_t224*_t467 - 2.3177207808000002e-7*_t228*_t468 - 0.0013843268266666665*_t465*_t466 + 5.4938566656e-10*_t469*_t472;
  const double _t474 = _t105*_t458;
  const double _t475 = _t105*_t38;
  const double _t476 = (0.1e1 / 0.3e1)*_t238;
  const double _t477 = _t241/(nb * nb);
  const double _t478 = (0.1e1 / (_t40 * _t40 * _t40 * _t40));
  const double _t479 = _t237*_t478;
  const double _t480 = (0.1e1 / 0.3e1)*_t242;
  const double _t481 = _t104*_t107;
  const double _t482 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t483 = (0.1e1 / 0.27e2)*_t482;
  const double _t484 = (0.3e1 / 0.2e1)*_t102;
  const double _t485 = (0.3e1 / 0.2e1)*_t229;
  const double _t486 = _t107*_t41;
  const double _t487 = (0.5e1 / 0.27e2)*_t34;
  const double _t488 = -_t105*_t463 + _t108*_t463 + _t188*_t464 + _t220*_t484 + _t231*_t473 - _t232*_t476 + _t232*_t480 - _t234*_t476 + _t234*_t480 - _t236*_t477 - _t236*_t479 + _t31*_t460 + _t459 + _t461*_t462 - _t461*_t475 - _t474 + _t481*_t483 + _t485*_t94 + _t486*_t487;
  const double _t489 = (0.3e1 / 0.2e1)*_t219;
  const double _t490 = _t10*_t80;
  const double _t491 = 0.23266666666666663*_t63;
  const double _t492 = _t120*_t491;
  const double _t493 = _t492*nb;
  const double _t494 = -_t135*_t251 + _t248*_t490 + _t493;
  const double _t495 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t496 = _t142*_t333*_t495;
  const double _t497 = _t140*_t246;
  const double _t498 = _t144*_t4*_t51;
  const double _t499 = _t117*_t148 - 1.0554458112000001e-11*_t496 + 4.1228352000000012e-9*_t497 - 5.100099840000001e-7*_t498;
  const double _t500 = _t11*na;
  const double _t501 = _t499*_t500;
  const double _t502 = _t501*nb;
  const double _t503 = _t248*_t310;
  const double _t504 = _t251*nb;
  const double _t505 = 0.6e1*_t155;
  const double _t506 = _t504*_t505;
  const double _t507 = _t248*nb;
  const double _t508 = _t491*na;
  const double _t509 = 0.02706688888888888*_t163;
  const double _t510 = _t255*_t509;
  const double _t511 = 0.62044444444444435*_t370;
  const double _t512 = _t255*_t511;
  const double _t513 = -_t153*_t503 + _t502 + _t506*na + _t507*_t508 + _t510*nb - _t512*nb;
  const double _t514 = _t494 + _t513;
  const double _t515 = _t258*_t263;
  const double _t516 = _t177*_t29;
  const double _t517 = (0.1e1 / 0.2e1)*_t112;
  const double _t518 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t519 = 0.00037754367999999998*_t178*_t23*gaa - 9.9552307200000005e-6*_t180*_t19*_t74 + 8.0476416000000012e-8*_t182*_t183*_t73 - 2.0601962496000001e-10*_t184*_t388*_t518;
  const double _t520 = _t112*_t70;
  const double _t521 = _t520*_t86;
  const double _t522 = _t264*_t86;
  const double _t523 = (0.1e1 / 0.9e1)*_t266;
  const double _t524 = _t520*_t88;
  const double _t525 = _t264*_t88;
  const double _t526 = _t114*_t519 - _t194*_t523 + _t399*_t523 + _t515 + _t516*_t517 - 0.1e1 / 0.3e1*_t521 - 0.1e1 / 0.3e1*_t522 + (0.1e1 / 0.3e1)*_t524 + (0.1e1 / 0.3e1)*_t525;
  const double _t527 = (0.1e1 / 0.3e1)*_t266;
  const double _t528 = _t153*_t251;
  const double _t529 = _t493*na + _t503*_t69 - _t528*nb;
  const double _t530 = _t251*_t80 + _t529;
  const double _t531 = _t126*_t491;
  const double _t532 = _t531*nb;
  const double _t533 = -_t127*_t135 + _t271*_t490 + _t532;
  const double _t534 = _t125*_t148 - 2.1108916224000002e-11*_t496 + 8.2456704000000023e-9*_t497 - 1.0200199680000002e-6*_t498;
  const double _t535 = _t500*_t534;
  const double _t536 = _t535*nb;
  const double _t537 = _t271*_t310;
  const double _t538 = _t128*_t505;
  const double _t539 = _t271*nb;
  const double _t540 = _t276*_t509;
  const double _t541 = _t276*_t511;
  const double _t542 = -_t153*_t537 + _t508*_t539 + _t536 + _t538*na + _t540*nb - _t541*nb;
  const double _t543 = -_t128*_t153 + _t532*na + _t537*_t69;
  const double _t544 = (0.1e1 / 0.2e1)*_t187;
  const double _t545 = _t132*_t544;
  const double _t546 = _t208*_t29;
  const double _t547 = _t112*_t546;
  const double _t548 = _t263*_t281;
  const double _t549 = _t112*_t91;
  const double _t550 = _t249*nb;
  const double _t551 = _t120*_t275 + _t121 + _t250 - _t252*_t45 - _t253 + _t256 + _t513 + _t550;
  const double _t552 = _t284 + _t529;
  const double _t553 = _t272*nb;
  const double _t554 = _t127*_t58;
  const double _t555 = _t132*_t212;
  const double _t556 = _t278*_t291;
  const double _t557 = _t131*_t81;
  const double _t558 = _t219*_t29;
  const double _t559 = _t517*_t558;
  const double _t560 = _t10*_t69;
  const double _t561 = _t248*_t560 + _t492*na - _t528;
  const double _t562 = _t513 + _t561;
  const double _t563 = _t251*_t69 + _t529;
  const double _t564 = -_t127*_t153 + _t271*_t560 + _t531*na;
  const double _t565 = _t291*_t94;
  const double _t566 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t567 = 0.00037754367999999998*_t221*_t36*gbb - 9.9552307200000005e-6*_t223*_t32*_t98 + 8.0476416000000012e-8*_t225*_t226*_t97 - 2.0601962496000001e-10*_t227*_t471*_t566;
  const double _t568 = _t131*_t93;
  const double _t569 = _t105*_t568;
  const double _t570 = _t291*_t46;
  const double _t571 = _t105*_t570;
  const double _t572 = (0.1e1 / 0.9e1)*_t294;
  const double _t573 = _t108*_t568;
  const double _t574 = _t108*_t570;
  const double _t575 = _t132*_t461 + _t231*_t567 - _t238*_t572 + _t242*_t572 + _t565 - 0.1e1 / 0.3e1*_t569 - 0.1e1 / 0.3e1*_t571 + (0.1e1 / 0.3e1)*_t573 + (0.1e1 / 0.3e1)*_t574;
  const double _t576 = (0.1e1 / 0.3e1)*_t294;
  const double _t577 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t578 = _t141*_t4;
  const double _t579 = _t245*_t578;
  const double _t580 = 6.4132992000000007e-8*_t117*_t49*_t51 + 3.9579217920000011e-12*_t333*_t50*_t577 - 3.0539520000000003e-6*_t53 - 1.3193072640000005e-9*_t579;
  const double _t581 = _t500*_t580;
  const double _t582 = _t274*_t310;
  const double _t583 = _t275*_t303;
  const double _t584 = -_t303*_t582 + _t581*nb + _t583*na;
  const double _t585 = _t305 + _t584;
  const double _t586 = _t258*_t298;
  const double _t587 = _t183*_t19;
  const double _t588 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t589 = _t388*_t73;
  const double _t590 = -_t260 - 2.5752453120000001e-8*_t261*_t587 + 7.7257359360000008e-11*_t588*_t589 + 2.5037107199999998e-6*_t76*gaa;
  const double _t591 = _t113*_t590;
  const double _t592 = _t18*_t298;
  const double _t593 = _t216*_t592 + (0.1e1 / 0.2e1)*_t586 + (0.1e1 / 0.2e1)*_t591 - _t592*_t87;
  const double _t594 = _t11*_t309;
  const double _t595 = _t594*nb;
  const double _t596 = _t595*na;
  const double _t597 = _t49*_t51;
  const double _t598 = _t125*_t597;
  const double _t599 = _t117*_t597;
  const double _t600 = _t333*_t50;
  const double _t601 = -6.1079040000000005e-6*_t53 + 7.9158435840000021e-12*_t577*_t600 - 2.6386145280000009e-9*_t579;
  const double _t602 = 4.5809280000000007e-8*_t598 + 3.6647424000000007e-8*_t599 + _t601;
  const double _t603 = _t500*_t602;
  const double _t604 = _t603*nb;
  const double _t605 = _t275*_t309;
  const double _t606 = -_t309*_t582 + _t605*na;
  const double _t607 = _t595 + _t606;
  const double _t608 = _t11*_t313;
  const double _t609 = _t608*nb;
  const double _t610 = _t609*na;
  const double _t611 = 1.2826598400000001e-7*_t125*_t49*_t51 + 1.5831687168000004e-11*_t333*_t50*_t577 - 1.2215808000000001e-5*_t53 - 5.2772290560000018e-9*_t579;
  const double _t612 = _t500*_t611;
  const double _t613 = _t275*_t313;
  const double _t614 = -_t313*_t582 + _t612*nb + _t613*na;
  const double _t615 = 1.8323712000000003e-8*_t598 + 9.1618560000000013e-8*_t599 + _t601;
  const double _t616 = _t500*_t615;
  const double _t617 = _t616*nb;
  const double _t618 = _t278*_t316;
  const double _t619 = (0.1e1 / 0.2e1)*_t618;
  const double _t620 = _t281*_t298;
  const double _t621 = (0.1e1 / 0.2e1)*_t620;
  const double _t622 = _t304*na;
  const double _t623 = _t584 + _t622;
  const double _t624 = _t594*na;
  const double _t625 = _t606 + _t624;
  const double _t626 = _t608*na;
  const double _t627 = _t316*_t94;
  const double _t628 = _t226*_t32;
  const double _t629 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t630 = _t471*_t97;
  const double _t631 = 2.5037107199999998e-6*_t100*gbb - _t288 - 2.5752453120000001e-8*_t289*_t628 + 7.7257359360000008e-11*_t629*_t630;
  const double _t632 = _t230*_t631;
  const double _t633 = _t316*_t46;
  const double _t634 = -_t106*_t633 + _t109*_t633 + (0.1e1 / 0.2e1)*_t627 + (0.1e1 / 0.2e1)*_t632;
  const double _t635 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t636 = -4.0238208000000001e-7*_t111 + 7.2428774400000007e-9*_t183*_t296*gaa - 2.8971509760000005e-11*_t19*_t388*_t635;
  const double _t637 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t638 = _t333*_t4;
  const double _t639 = _t637*_t638;
  const double _t640 = -2.0614176000000002e-8*_t115 + 1.8552758400000003e-10*_t117*_t141*_t299 - 1.4842206720000004e-12*_t639;
  const double _t641 = _t500*_t640;
  const double _t642 = _t641*nb;
  const double _t643 = _t114*_t636 + _t642;
  const double _t644 = -2.4737011200000006e-10*_t117*_t141*_t299;
  const double _t645 = -4.1228352000000003e-8*_t115 + 6.1842528000000015e-11*_t125*_t141*_t299 - 2.9684413440000008e-12*_t639 - _t644;
  const double _t646 = _t311*_t645;
  const double _t647 = _t311*_t640;
  const double _t648 = -8.2456704000000007e-8*_t115 + 2.4737011200000006e-10*_t125*_t141*_t299 - 5.9368826880000016e-12*_t639 - _t644;
  const double _t649 = _t311*_t648;
  const double _t650 = -1.6491340800000001e-7*_t115 + 7.4211033600000013e-10*_t125*_t141*_t299 - 1.1873765376000003e-11*_t639;
  const double _t651 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t652 = -4.0238208000000001e-7*_t130 + 7.2428774400000007e-9*_t226*_t314*gbb - 2.8971509760000005e-11*_t32*_t471*_t651;
  const double _t653 = _t231*_t652 + _t642;
  const double _t654 = -0.48e2*_t155;
  const double _t655 = 0.48e2*_t341;
  const double _t656 = _t655*na;
  const double _t657 = pow(_t22, -0.6e1);
  const double _t658 = _t655*nb;
  const double _t659 = 0.96e2*_t343;
  const double _t660 = 0.24e2*_t347;
  const double _t661 = 0.2e1*_t86;
  const double _t662 = _t177*_t77;
  const double _t663 = _t186*_t70;
  const double _t664 = 0.2e1*_t88;
  const double _t665 = 0.2e1*_t381;
  const double _t666 = 0.2e1*_t390;
  const double _t667 = _t175*_t338;
  const double _t668 = _t310*_t667;
  const double _t669 = 0.72e2*nb;
  const double _t670 = _t349*_t669;
  const double _t671 = (0.4e1 / 0.3e1)*_t173;
  const double _t672 = (0.4e1 / 0.9e1)*_t189;
  const double _t673 = _t198*_t396;
  const double _t674 = (0.4e1 / 0.9e1)*_t78;
  const double _t675 = (0.2e1 / 0.3e1)*_t194;
  const double _t676 = (0.2e1 / 0.3e1)*_t86;
  const double _t677 = _t25*_t381;
  const double _t678 = _t18*_t390;
  const double _t679 = (0.2e1 / 0.3e1)*_t399;
  const double _t680 = (0.2e1 / 0.3e1)*_t88;
  const double _t681 = (0.4e1 / 0.27e2)*_t401;
  const double _t682 = _t681*_t85;
  const double _t683 = _t21*_t28;
  const double _t684 = (0.20e2 / 0.27e2)*_t683;
  const double _t685 = 0.32480266666666657*_t356;
  const double _t686 = 1.3959999999999999*nb;
  const double _t687 = _t358*_t686;
  const double _t688 = 0.037785376888888875*_t364;
  const double _t689 = _t361*_t688;
  const double _t690 = 13.546370370370367*_t353;
  const double _t691 = 7.4453333333333322*_t371;
  const double _t692 = pow(_t5, -0.6e1);
  const double _t693 = _t500*nb;
  const double _t694 = na*nb;
  const double _t695 = 0.36e2*_t155;
  const double _t696 = _t345*na;
  const double _t697 = _t149*_t694;
  const double _t698 = _t361*na;
  const double _t699 = _t355*na;
  const double _t700 = _t432*_t63;
  const double _t701 = _t2*_t62;
  const double _t702 = -0.96e2*_t136*_t341*_t694 + 0.0043956988447407383*_t146*_t698/pow(_t9, 0.5e1) + 0.16240133333333329*_t163*_t697 - 20.853827160493822*_t168*_t52*_t694 - _t310*_t338*_t447 + _t338*_t700*na + 0.120e3*_t363*_t59*_t694 - 1.0826755555555552*_t367*_t699 - 3.7226666666666661*_t370*_t697 + _t688*_t699 + _t693*(-2.0118757120000002e-5*_t145/pow(_t1, 0.12e2) + 2.2516177305600003e-12*pow(_t3, 0.6e1)*_t692/pow(_t1, 0.20e2) + 0.0005909962666666666*_t336/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + 2.4016278528000002e-7*_t143/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) - 1.2196262707200001e-9*_t332*_t333/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1))) + _t695*_t696*nb + 13.546370370370367*_t699*_t701 - 0.15114150755555553*_t362*_t698/pow(_t1, 0.7e1) + 2.3217375802469133*_t162*_t698/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t703 = _t136*_t346;
  const double _t704 = 0.2e1*_t43;
  const double _t705 = (0.4e1 / 0.3e1)*_t194;
  const double _t706 = (0.4e1 / 0.9e1)*_t84;
  const double _t707 = (0.4e1 / 0.3e1)*_t399;
  const double _t708 = _t164*nb;
  const double _t709 = _t159*nb;
  const double _t710 = _t169*nb;
  const double _t711 = -1.0826755555555552*_t368*na - _t659*na - _t660*na + _t668*na + _t670*na + _t685*na + _t687*na + _t689*na + _t690*na - _t691*na;
  const double _t712 = _t208*_t77;
  const double _t713 = _t25*_t415;
  const double _t714 = _t186*_t91;
  const double _t715 = -_t695;
  const double _t716 = (0.1e1 / 0.2e1)*_t281;
  const double _t717 = -_t379;
  const double _t718 = (0.1e1 / 0.2e1)*_t392;
  const double _t719 = _t58*_t696;
  const double _t720 = _t339*nb;
  const double _t721 = 0.54e2*nb;
  const double _t722 = _t38*_t392;
  const double _t723 = (0.1e1 / 0.27e2)*_t401*_t85;
  const double _t724 = (0.5e1 / 0.27e2)*_t683;
  const double _t725 = _t352*na;
  const double _t726 = _t55*na;
  const double _t727 = 0.081200666666666643*_t163;
  const double _t728 = _t7*na;
  const double _t729 = _t358*nb;
  const double _t730 = _t361*_t364;
  const double _t731 = _t367*_t728;
  const double _t732 = _t370*_t726;
  const double _t733 = 0.3e1*_t150 - _t319 + _t322 + _t324 + _t326 - _t328 + _t702;
  const double _t734 = (0.1e1 / 0.2e1)*_t428;
  const double _t735 = -_t409 + _t411 + 0.6e1*_t56 + _t711;
  const double _t736 = 0.16e2*_t58;
  const double _t737 = 0.24e2*_t155;
  const double _t738 = -_t737;
  const double _t739 = (0.1e1 / 0.2e1)*_t558;
  const double _t740 = _t229*_t42;
  const double _t741 = _t318*nb;
  const double _t742 = _t136*_t695;
  const double _t743 = (0.1e1 / 0.3e1)*_t86;
  const double _t744 = _t25*_t441;
  const double _t745 = _t219*_t77;
  const double _t746 = (0.1e1 / 0.3e1)*_t419;
  const double _t747 = (0.1e1 / 0.3e1)*_t105;
  const double _t748 = _t101*_t187;
  const double _t749 = (0.1e1 / 0.9e1)*_t452;
  const double _t750 = (0.1e1 / 0.9e1)*_t428;
  const double _t751 = (0.1e1 / 0.3e1)*_t88;
  const double _t752 = (0.1e1 / 0.3e1)*_t108;
  const double _t753 = _t163*_t726;
  const double _t754 = _t364*_t728;
  const double _t755 = _t136*_t58;
  const double _t756 = _t59*_t695;
  const double _t757 = (0.2e1 / 0.9e1)*_t215;
  const double _t758 = (0.2e1 / 0.9e1)*_t82;
  const double _t759 = _t164*na;
  const double _t760 = _t159*na;
  const double _t761 = _t169*na;
  const double _t762 = _t101*_t212;
  const double _t763 = (0.1e1 / 0.2e1)*_t444;
  const double _t764 = _t108*_t229;
  const double _t765 = (0.1e1 / 0.2e1)*_t81;
  const double _t766 = (0.1e1 / 0.2e1)*_t278;
  const double _t767 = _t342*na;
  const double _t768 = 0.54e2*na;
  const double _t769 = _t105*_t229;
  const double _t770 = _t25*_t460;
  const double _t771 = _t104*_t483;
  const double _t772 = _t212*_t42;
  const double _t773 = _t41*_t487;
  const double _t774 = _t755*na;
  const double _t775 = pow(_t35, -0.6e1);
  const double _t776 = 0.2e1*_t220;
  const double _t777 = _t101*_t776;
  const double _t778 = 0.2e1*_t93;
  const double _t779 = 0.2e1*_t473;
  const double _t780 = _t10*na;
  const double _t781 = 0.72e2*na;
  const double _t782 = (0.4e1 / 0.3e1)*_t458;
  const double _t783 = (0.4e1 / 0.9e1)*_t477;
  const double _t784 = (0.4e1 / 0.9e1)*_t479;
  const double _t785 = (0.4e1 / 0.27e2)*_t481;
  const double _t786 = (0.2e1 / 0.3e1)*_t238;
  const double _t787 = _t220*_t38;
  const double _t788 = _t229*_t46;
  const double _t789 = (0.2e1 / 0.3e1)*_t464;
  const double _t790 = (0.2e1 / 0.3e1)*_t46*_t473;
  const double _t791 = (0.2e1 / 0.3e1)*_t242;
  const double _t792 = (0.4e1 / 0.27e2)*_t482;
  const double _t793 = _t104*_t792;
  const double _t794 = (0.20e2 / 0.27e2)*_t34;
  const double _t795 = _t41*_t794;
  const double _t796 = 0.2e1*_t46;
  const double _t797 = (0.4e1 / 0.3e1)*_t238;
  const double _t798 = (0.4e1 / 0.3e1)*_t242;
  const double _t799 = _t263*_t70;
  const double _t800 = _t112*_t177;
  const double _t801 = _t18*_t519;
  const double _t802 = _t29*_t517;
  const double _t803 = _t29*_t404;
  const double _t804 = (0.3e1 / 0.2e1)*_t519;
  const double _t805 = _t310*_t318;
  const double _t806 = _t248*_t805;
  const double _t807 = _t11*nb;
  const double _t808 = _t499*_t807;
  const double _t809 = 0.18e2*_t155;
  const double _t810 = _t504*_t809;
  const double _t811 = _t120*nb;
  const double _t812 = 0.69799999999999995*_t63;
  const double _t813 = _t507*_t812;
  const double _t814 = 1.8613333333333331*_t370;
  const double _t815 = _t332*_t692/pow(_t1, 0.19e2);
  const double _t816 = _t246*_t334;
  const double _t817 = _t337*_t6;
  const double _t818 = _t341*_t344;
  const double _t819 = _t310*na;
  const double _t820 = 0.6e1*_t58*_t819;
  const double _t821 = _t809*na;
  const double _t822 = _t255*nb;
  const double _t823 = 3.3865925925925922*_t701;
  const double _t824 = _t507*na;
  const double _t825 = 0.34899999999999998*_t63*_t694;
  const double _t826 = 0.27066888888888885*_t367;
  const double _t827 = _t365*_t822 - _t499*_t820 + _t499*_t825 + _t503*_t821 - _t504*_t818 + _t693*(-_t117*_t817 + 4.2569647718400011e-10*_t142*_t331*_t333 + 5.7190341120000007e-6*_t335*_t4*_t51 - 8.4435664896000005e-13*_t815 - 7.6703058432000019e-8*_t816) + _t727*_t824 - _t814*_t824 + _t822*_t823 - _t822*_t826;
  const double _t828 = _t727*_t811 - _t806 + 0.3e1*_t808 + _t810 - _t811*_t814 + _t813 + _t827;
  const double _t829 = _t255*_t727;
  const double _t830 = _t255*_t814;
  const double _t831 = 0.3e1*_t502 - _t806*na + _t810*na + _t813*na + _t829*nb - _t830*nb;
  const double _t832 = -_t251*_t741 + 0.6e1*_t550 + _t811*_t812 + _t831;
  const double _t833 = _t271*_t805;
  const double _t834 = _t534*_t807;
  const double _t835 = _t128*_t809;
  const double _t836 = _t126*nb;
  const double _t837 = _t539*_t812;
  const double _t838 = _t276*nb;
  const double _t839 = _t539*na;
  const double _t840 = -_t128*_t818 + _t365*_t838 - _t534*_t820 + _t534*_t825 + _t537*_t821 + _t693*(-_t125*_t817 + 8.5139295436800023e-10*_t142*_t331*_t333 + 1.1438068224000001e-5*_t335*_t4*_t51 - 1.6887132979200001e-12*_t815 - 1.5340611686400004e-7*_t816) + _t727*_t839 - _t814*_t839 + _t823*_t838 - _t826*_t838;
  const double _t841 = _t276*_t727;
  const double _t842 = _t276*_t814;
  const double _t843 = 0.3e1*_t536 - _t833*na + _t835*na + _t837*na + _t841*nb - _t842*nb;
  const double _t844 = (0.3e1 / 0.2e1)*_t132;
  const double _t845 = _t112*_t208;
  const double _t846 = _t263*_t91;
  const double _t847 = (0.1e1 / 0.9e1)*_t549;
  const double _t848 = _t10*_t153;
  const double _t849 = _t251*na;
  const double _t850 = 0.05413377777777776*_t163;
  const double _t851 = 1.2408888888888887*_t370;
  const double _t852 = _t10*_t206;
  const double _t853 = -_t134*_t251 + _t248*_t852 + _t492 + _t827;
  const double _t854 = _t248*_t508 + _t248*_t700 - _t248*_t848 + _t251*_t391 - _t422*_t503 + _t490*_t499 + _t501 + _t505*_t849 + _t510 - _t512 + _t811*_t850 - _t811*_t851 + _t853;
  const double _t855 = _t206*_t251 + _t831;
  const double _t856 = _t120*_t700 + _t175*_t503 - _t251*_t423 + _t561 + _t855;
  const double _t857 = _t547 + _t548 - _t549*_t743 + _t549*_t751;
  const double _t858 = _t127*na;
  const double _t859 = -_t127*_t134 + _t271*_t852 + _t531 + _t840;
  const double _t860 = _t126*_t852 + _t843;
  const double _t861 = (0.1e1 / 0.2e1)*_t132;
  const double _t862 = _t131*_t187;
  const double _t863 = _t555 + _t556 - _t557*_t747 + _t557*_t752;
  const double _t864 = _t112*_t219;
  const double _t865 = _t10*_t248;
  const double _t866 = _t456*_t63;
  const double _t867 = -_t135*_t865 + _t248*_t866 + _t251*_t380 + _t255*_t850 - _t255*_t851 - _t447*_t865 + _t491*_t507 + _t499*_t560 + _t506 + _t509*_t811 - _t511*_t811 + _t808 + _t853;
  const double _t868 = _t175*_t780;
  const double _t869 = _t120*_t866 + _t248*_t868 - _t251*_t447 + _t494 + _t855;
  const double _t870 = _t10*_t271;
  const double _t871 = _t131*_t212;
  const double _t872 = _t291*_t81;
  const double _t873 = (0.1e1 / 0.9e1)*_t557;
  const double _t874 = _t318*_t780;
  const double _t875 = _t812*na;
  const double _t876 = -_t248*_t874 + _t248*_t875 + 0.3e1*_t501 + _t809*_t849 + _t827 + _t829 - _t830;
  const double _t877 = 0.6e1*_t250 + _t255*_t812 - _t318*_t849 + _t831;
  const double _t878 = _t291*_t93;
  const double _t879 = _t131*_t461;
  const double _t880 = _t47*_t567;
  const double _t881 = (0.3e1 / 0.2e1)*_t567;
  const double _t882 = (0.1e1 / 0.2e1)*_t298;
  const double _t883 = _t298*_t70;
  const double _t884 = _t18*_t590;
  const double _t885 = (0.1e1 / 0.9e1)*_t592;
  const double _t886 = _t10*_t135;
  const double _t887 = _t491*nb;
  const double _t888 = _t142*_t692/pow(_t1, 0.18e2);
  const double _t889 = _t495*_t600;
  const double _t890 = _t140*_t578;
  const double _t891 = _t144*_t51;
  const double _t892 = _t117*_t891;
  const double _t893 = _t153*_t310;
  const double _t894 = _t505*_t819;
  const double _t895 = _t508*nb;
  const double _t896 = _t303*_t694;
  const double _t897 = _t303*_t894 + _t509*_t896 - _t511*_t896 - _t580*_t893 + _t580*_t895 + _t693*(1.9341696000000001e-5*_t147 + 3.1663374336000002e-13*_t888 - 1.4116587724800002e-10*_t889 + 2.1548685312000006e-8*_t890 - 6.2606016000000014e-7*_t892);
  const double _t898 = -_t303*_t886 + _t303*_t887 + _t490*_t580 + _t897;
  const double _t899 = _t310*_t69;
  const double _t900 = _t303*_t508;
  const double _t901 = -_t303*_t893 + _t580*_t899 + _t900*nb;
  const double _t902 = _t303*_t490 + _t901;
  const double _t903 = _t309*_t694;
  const double _t904 = _t309*_t894 + _t509*_t903 - _t511*_t903;
  const double _t905 = -_t309*_t886 + _t309*_t887 + _t904;
  const double _t906 = _t125*_t891;
  const double _t907 = 3.8683392000000001e-5*_t147 + 6.3326748672000004e-13*_t888 - 2.8233175449600005e-10*_t889 + 4.3097370624000011e-8*_t890;
  const double _t908 = -_t602*_t893 + _t602*_t895 + _t693*(-2.32100352e-7*_t892 - 5.100099840000001e-7*_t906 + _t907);
  const double _t909 = _t602*_t899;
  const double _t910 = _t309*_t508;
  const double _t911 = -_t309*_t893 + _t910*nb;
  const double _t912 = _t309*_t490 + _t911;
  const double _t913 = _t313*_t694;
  const double _t914 = _t313*_t894 + _t509*_t913 - _t511*_t913 - _t611*_t893 + _t611*_t895 + _t693*(7.7366784000000002e-5*_t147 + 1.2665349734400001e-12*_t888 - 5.646635089920001e-10*_t889 + 8.6194741248000023e-8*_t890 - 1.2521203200000003e-6*_t906);
  const double _t915 = _t313*_t508;
  const double _t916 = -_t313*_t893 + _t611*_t899 + _t915*nb;
  const double _t917 = -_t615*_t893 + _t615*_t895 + _t693*(-1.0200199680000002e-6*_t892 - 1.16050176e-7*_t906 + _t907);
  const double _t918 = _t615*_t899;
  const double _t919 = _t316*_t42;
  const double _t920 = _t298*_t91;
  const double _t921 = _t10*_t58;
  const double _t922 = _t303*_t921;
  const double _t923 = _t254*na;
  const double _t924 = -_t17*_t922 + _t303*_t923 + _t304 - _t45*_t922 + _t580*_t807 + _t581 + _t583 + _t897;
  const double _t925 = _t305 + _t622 + _t901;
  const double _t926 = _t904 + _t908;
  const double _t927 = _t309*_t921;
  const double _t928 = -_t17*_t927 + _t309*_t923 - _t45*_t927 + _t594 + _t605;
  const double _t929 = _t595 + _t624 + _t911;
  const double _t930 = _t313*_t921;
  const double _t931 = _t904 + _t917;
  const double _t932 = _t316*_t81;
  const double _t933 = -_t303*_t848 + _t560*_t580 + _t897 + _t900;
  const double _t934 = _t303*_t560 + _t901;
  const double _t935 = -_t309*_t848 + _t910;
  const double _t936 = _t309*_t560 + _t911;
  const double _t937 = _t316*_t93;
  const double _t938 = _t46*_t631;
  const double _t939 = (0.1e1 / 0.9e1)*_t633;
  const double _t940 = _t18*_t636;
  const double _t941 = _t50*_t692/pow(_t1, 0.17e2);
  const double _t942 = _t577*_t638;
  const double _t943 = _t141*_t245;
  const double _t944 = _t117*_t943;
  const double _t945 = _t275*na;
  const double _t946 = -_t582*_t640 + _t640*_t945 + _t693*(1.6491340800000001e-7*_t597 - 1.1873765376000003e-13*_t941 + 4.3537139712000012e-11*_t942 - 2.4737011200000007e-9*_t944);
  const double _t947 = _t640*_t807 + _t946;
  const double _t948 = _t500*_t645;
  const double _t949 = _t948*nb;
  const double _t950 = _t125*_t943;
  const double _t951 = -8.7074279424000023e-11*_t333*_t4*_t577 - 3.2982681600000003e-7*_t49*_t51 + 2.3747530752000005e-13*_t941;
  const double _t952 = _t693*(-2.3087877120000005e-9*_t944 - 1.3193072640000005e-9*_t950 - _t951);
  const double _t953 = -_t582*_t645 + _t645*_t945;
  const double _t954 = _t645*_t807 + _t953;
  const double _t955 = _t1*_t947 + _t642;
  const double _t956 = _t500*_t648;
  const double _t957 = _t956*nb;
  const double _t958 = -1.7414855884800005e-10*_t333*_t4*_t577 - 6.5965363200000005e-7*_t49*_t51 + 4.749506150400001e-13*_t941;
  const double _t959 = _t693*(-1.3193072640000005e-9*_t944 - 4.2877486080000014e-9*_t950 - _t958);
  const double _t960 = -_t582*_t648 + _t648*_t945;
  const double _t961 = _t648*_t807 + _t960;
  const double _t962 = _t693*(-3.2982681600000009e-9*_t944 - 8.2456704000000023e-10*_t950 - _t951);
  const double _t963 = _t500*_t650;
  const double _t964 = _t963*nb;
  const double _t965 = -_t582*_t650 + _t650*_t945 + _t693*(1.3193072640000001e-6*_t597 - 9.499012300800002e-13*_t941 + 3.4829711769600009e-10*_t942 - 9.8948044800000028e-9*_t950);
  const double _t966 = _t693*(-5.2772290560000018e-9*_t944 - 2.3087877120000005e-9*_t950 - _t958);
  const double _t967 = _t693*(-4.2877486080000014e-9*_t944 - 3.2982681600000011e-10*_t950 - _t951);
  const double _t968 = _t641 + _t946;
  const double _t969 = _t948 + _t953;
  const double _t970 = _t1*_t968 + _t642;
  const double _t971 = _t956 + _t960;
  const double _t972 = _t46*_t652;
  const double _t973 = _t4*_t692/pow(_t1, 0.16e2);
  const double _t974 = _t333*_t637;
  const double _t975 = _t117*_t974;
  const double _t976 = 7.4211033600000013e-10*_t300 + 4.452662016000001e-14*_t973 - 5.9368826880000016e-12*_t975;
  const double _t977 = _t693*_t976;
  const double _t978 = _t125*_t974;
  const double _t979 = _t311*(1.4842206720000003e-9*_t300 + 8.9053240320000019e-14*_t973 - 8.9053240320000024e-12*_t975 - 1.4842206720000004e-12*_t978);
  const double _t980 = _t311*_t976;
  const double _t981 = -1.1873765376000003e-11*_t975;
  const double _t982 = _t311*(2.9684413440000005e-9*_t300 + 1.7810648064000004e-13*_t973 - 5.9368826880000016e-12*_t978 + _t981);
  const double _t983 = _t311*(5.936882688000001e-9*_t300 + 3.5621296128000008e-13*_t973 - 1.7810648064000005e-11*_t978 + _t981);

  const double zk = _t48;
  const double dF_dna = _t1*(_t67 + _t90) + _t48;
  const double dF_dnb = _t1*(_t110 + _t67) + _t48;
  const double dF_dgaa = _t1*_t124;
  const double dF_dgab = _t128*_t129;
  const double dF_dgbb = _t1*_t133;
  const double d2F_dna2 = _t1*(_t139 + _t172 + _t200) - _t201*_t86 + _t204 + _t59*_t80 + _t71 + _t79 + _t83 + (0.1e1 / 0.3e1)*_t89;
  const double d2F_dna_dnb = _t1*(-_t106*_t82 + _t109*_t82 + _t12 + _t172 + _t205 + (0.1e1 / 0.2e1)*_t209 + (0.1e1 / 0.2e1)*_t211 + (0.1e1 / 0.2e1)*_t213 + (0.1e1 / 0.2e1)*_t214 + _t215*_t216 - _t215*_t87 - _t45*_t60 + _t57 - _t61 + _t65*nb + _t66) + _t110 + _t204 + _t90;
  const double d2F_dnb2 = _t1*(_t172 + _t217 + _t243) + _t103 - _t105*_t244 + _t108*_t244 + _t204 + _t59*_t69 + _t92 + _t95;
  const double d2F_dna_dgaa = _t1*(_t257 + _t267) + _t124;
  const double d2F_dna_dgab = _t1*(_t269 + _t277) + _t270;
  const double d2F_dna_dgbb = _t1*(_t257 + _t280) + _t133;
  const double d2F_dnb_dgaa = _t1*(_t283 + _t285) + _t124;
  const double d2F_dnb_dgab = _t1*(_t277 + _t286) + _t270;
  const double d2F_dnb_dgbb = _t1*(_t285 + _t295) + _t133;
  const double d2F_dgaa2 = _t1*_t307;
  const double d2F_dgaa_dgab = _t312;
  const double d2F_dgaa_dgbb = _t303*_t311;
  const double d2F_dgab2 = _t311*_t313;
  const double d2F_dgab_dgbb = _t312;
  const double d2F_dgbb2 = _t1*_t317;
  const double d3F_dna3 = _t1*(_t330 + _t373 + _t408) + _t113*_t405 + 0.3e1*_t174 + _t187*_t410 - _t190 - _t191 - _t194*_t201 + _t195 + _t196 + _t201*_t399 + 0.6e1*_t205 + _t30*_t404 - _t409*nb + _t411*nb + _t412;
  const double d3F_dna2_dnb = _t1*(-_t106*_t428 + _t109*_t428 - _t136*_t423 + _t151 - _t154 + _t158 + _t159*_t432 + _t161 + _t166 - _t171 - _t194*_t429 + _t345*_t80 + _t391*_t59 + _t399*_t429 + _t413 + (0.1e1 / 0.2e1)*_t416 + (0.1e1 / 0.2e1)*_t417 + (0.1e1 / 0.2e1)*_t420 + (0.1e1 / 0.2e1)*_t421 - 0.1e1 / 0.3e1*_t425 - 0.1e1 / 0.3e1*_t427 + (0.1e1 / 0.3e1)*_t430 + (0.1e1 / 0.3e1)*_t431 + _t433*nb - _t434*nb + _t435) + _t200 + _t217 - _t423*_t59 + _t432*_t64 + _t436*nb + _t439;
  const double d3F_dna_dnb2 = _t1*(-_t135*_t136 - _t136*_t447 + _t157*nb + _t159*_t456 + _t160*nb + _t165*nb - _t170*nb + _t216*_t452 - _t238*_t453 + _t242*_t453 + _t321 + _t345*_t69 + _t380*_t59 + _t433*na - _t434*na + _t435 + _t440 + (0.1e1 / 0.2e1)*_t442 + (0.1e1 / 0.2e1)*_t443 + (0.1e1 / 0.2e1)*_t445 + (0.1e1 / 0.2e1)*_t446 - 0.1e1 / 0.3e1*_t449 - 0.1e1 / 0.3e1*_t451 - _t452*_t87 + (0.1e1 / 0.3e1)*_t454 + (0.1e1 / 0.3e1)*_t455) + _t139 + _t243 + _t436*na + _t439 - _t447*_t59 + _t456*_t64;
  const double d3F_dnb3 = _t1*(_t373 + _t457 + _t488) + 0.3e1*_t218 + _t220*_t410 + _t230*_t485 - _t233 - _t235 - _t238*_t244 + _t239 + _t240 + _t242*_t244 + _t30*_t489 - _t409*na + _t411*na + _t412 + 0.6e1*_t57;
  const double d3F_dna2_dgaa = _t1*(_t514 + _t526) + _t259 + _t265 - _t527*_t86 + _t527*_t88 + _t530;
  const double d3F_dna2_dgab = _t1*(_t533 + _t542) + _t127*_t80 + _t543;
  const double d3F_dna2_dgbb = _t1*(_t514 + _t545) + _t279 + _t530;
  const double d3F_dna_dnb_dgaa = _t1*(_t216*_t549 + (0.1e1 / 0.2e1)*_t547 + (0.1e1 / 0.2e1)*_t548 - _t549*_t87 + _t551) + _t267 + _t283 + _t552;
  const double d3F_dna_dnb_dgab = _t1*(_t126*_t275 - _t17*_t554 + _t254*_t276 + _t268 + _t273 - _t45*_t554 + _t542 + _t553) + _t269 + _t286 + _t543;
  const double d3F_dna_dnb_dgbb = _t1*(-_t106*_t557 + _t109*_t557 + _t551 + (0.1e1 / 0.2e1)*_t555 + (0.1e1 / 0.2e1)*_t556) + _t280 + _t295 + _t552;
  const double d3F_dnb2_dgaa = _t1*(_t559 + _t562) + _t282 + _t563;
  const double d3F_dnb2_dgab = _t1*(_t542 + _t564) + _t127*_t69 + _t543;
  const double d3F_dnb2_dgbb = _t1*(_t562 + _t575) - _t105*_t576 + _t108*_t576 + _t287 + _t293 + _t563;
  const double d3F_dna_dgaa2 = _t1*(_t585 + _t593) + _t307;
  const double d3F_dna_dgaa_dgab = _t1*(_t604 + _t607) + _t596;
  const double d3F_dna_dgaa_dgbb = _t1*_t585 + _t306;
  const double d3F_dna_dgab2 = _t1*(_t609 + _t614) + _t610;
  const double d3F_dna_dgab_dgbb = _t1*(_t607 + _t617) + _t596;
  const double d3F_dna_dgbb2 = _t1*(_t585 + _t619) + _t317;
  const double d3F_dnb_dgaa2 = _t1*(_t621 + _t623) + _t307;
  const double d3F_dnb_dgaa_dgab = _t1*(_t604 + _t625) + _t596;
  const double d3F_dnb_dgaa_dgbb = _t1*_t623 + _t306;
  const double d3F_dnb_dgab2 = _t1*(_t614 + _t626) + _t610;
  const double d3F_dnb_dgab_dgbb = _t1*(_t617 + _t625) + _t596;
  const double d3F_dnb_dgbb2 = _t1*(_t623 + _t634) + _t317;
  const double d3F_dgaa3 = _t1*_t643;
  const double d3F_dgaa2_dgab = _t646;
  const double d3F_dgaa2_dgbb = _t647;
  const double d3F_dgaa_dgab2 = _t649;
  const double d3F_dgaa_dgab_dgbb = _t646;
  const double d3F_dgaa_dgbb2 = _t647;
  const double d3F_dgab3 = _t311*_t650;
  const double d3F_dgab2_dgbb = _t649;
  const double d3F_dgab_dgbb2 = _t646;
  const double d3F_dgbb3 = _t1*_t653;
  const double d4F_dna4 = _t1*(_t114*(-0.0003927116629333333*_t181/pow(na, 0.12e2) + 4.6879002624000002e-6*_t185/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.011536056888888889*_t383/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) - 2.3806712217600002e-8*_t389/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) + 4.3950853324799998e-11*_t657*pow(gaa, 0.6e1)/pow(na, 0.20e2)) + 0.3e1*_t186*_t516 + _t188*my_piecewise3(_t44, 0, _t658) + _t189*_t682 + _t189*_t684 - _t194*_t671 + (0.16e2 / 0.81e2)*_t198*_t84/(na * na * na) + (0.8e1 / 0.27e2)*_t21*_t397*_t84 + _t210*_t665 + _t258*_t666 + _t31*my_piecewise3(_t16, 0, _t654 + _t656) - 1.0826755555555554*_t368 - _t376*_t675 + _t376*_t679 - _t377*_t675 + _t377*_t679 - _t398*_t672 - _t398*_t674 + _t399*_t671 - 0.4e1 / 0.27e2*_t402/(na * na * na * POW_1_3(na)) - 0.40e2 / 0.81e2*_t406/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t659 - _t660 - _t661*_t662 - _t661*_t663 + _t662*_t664 + _t663*_t664 + _t668 + _t670 - _t672*_t673 - _t673*_t674 - _t676*_t677 - _t676*_t678 + _t677*_t680 + _t678*_t680 + _t682*_t78 + _t684*_t78 + _t685 + _t687 + _t689 + _t690 - _t691 + _t702 + _t681*_t84/pow(_t27, 0.5e1)) + _t113*_t666 + _t156*_t669 + 0.6e1*_t177*_t210 + 0.6e1*_t186*_t258 - _t189*_t705 + _t189*_t707 + _t30*_t665 + 0.12e2*_t321 + 0.4e1*_t374 - _t376*_t661 + _t376*_t664 - _t377*_t661 + _t377*_t664 + _t392*_t704 - 0.4e1*_t393 - _t398*_t706 + (0.4e1 / 0.27e2)*_t403 + (0.20e2 / 0.27e2)*_t407 - _t673*_t706 - 0.48e2*_t703 - _t705*_t78 + _t707*_t78 + 0.32480266666666657*_t708 + 2.7919999999999998*_t709 - 7.4453333333333322*_t710 + _t711;
  const double d4F_dna3_dnb = _t1*(_t102*_t718 - _t106*_t722 + _t109*_t722 + _t188*my_piecewise3(_t44, 0, _t658 + _t717) + (0.3e1 / 0.2e1)*_t210*_t415 + _t215*_t723 + _t215*_t724 + _t31*my_piecewise3(_t16, 0, _t656 + _t715) + _t340 - _t342*_t344 - 0.72e2*_t343 - 0.18e2*_t347 + _t349*_t721 + _t351 + 10.159777777777775*_t353 + 0.24360199999999993*_t356 + _t360 + _t365*_t728 - 0.81200666666666643*_t368 - 5.5839999999999996*_t371 + _t375*_t713 + _t375*_t714 + _t390*_t716 - _t394*_t713 - _t394*_t714 - _t395*_t424 - _t395*_t426 - _t398*_t429 + _t400*_t424 + _t400*_t426 + _t405*_t546 - _t429*_t673 - _t712*_t86 + _t712*_t88 - 0.6e1*_t719 + 0.3e1*_t720 + 3.3865925925925922*_t725 + _t726*_t727 + 1.0469999999999999*_t729 + 0.028339032666666656*_t730 - 0.27066888888888885*_t731 - 1.8613333333333331*_t732 + _t733) - _t105*_t734 + _t108*_t734 + _t156*_t721 - _t215*_t395 + _t215*_t400 + 0.9e1*_t321 + _t408 + 0.3e1*_t413 + (0.3e1 / 0.2e1)*_t416 + (0.3e1 / 0.2e1)*_t417 + (0.3e1 / 0.2e1)*_t420 + (0.3e1 / 0.2e1)*_t421 - _t425 - _t427 + _t430 + _t431 + _t457 - 0.36e2*_t703 + 0.24360199999999993*_t708 + 2.0939999999999999*_t709 - 5.5839999999999996*_t710 + _t735;
  const double d4F_dna2_dnb2 = _t1*(_t102*_t419 - _t136*_t736 + 0.93066666666666653*_t159 + 0.10826755555555552*_t164 - 2.4817777777777774*_t169 + _t175*_t345 + _t186*_t739 + _t188*my_piecewise3(_t44, 0, _t658 + _t738) - _t194*_t749 + _t210*_t441 - _t238*_t750 + _t242*_t750 + _t31*my_piecewise3(_t16, 0, _t656 + _t738) - _t318*_t696 + _t338*_t490 + _t338*_t560 - _t345*_t741 + 6.7731851851851843*_t353 + 0.16240133333333329*_t356 + 0.69799999999999995*_t359 - 0.5413377777777777*_t368 - 3.7226666666666661*_t371 + _t399*_t749 + _t462*_t746 - _t475*_t746 + _t544*_t740 - _t59*_t656 - _t59*_t658 + _t59*_t737 + _t702 + 6.7731851851851843*_t725 + 0.69799999999999995*_t729 + 0.018892688444444437*_t730 - 0.5413377777777777*_t731 - 3.7226666666666661*_t732 + _t742*na + _t742*nb - _t743*_t744 - _t743*_t745 + _t744*_t751 + _t745*_t751 - _t747*_t748 + _t748*_t752 + 0.16240133333333329*_t753 + 0.018892688444444437*_t754) + 0.6e1*_t151 + _t159*_t686 - _t194*_t757 - _t238*_t758 + _t242*_t758 + 0.6e1*_t321 - _t344*_t755 + _t399*_t757 + 0.2e1*_t413 + _t416 + _t417 + _t420 + _t421 - 0.2e1 / 0.3e1*_t425 - 0.2e1 / 0.3e1*_t427 - _t428*_t747 + _t428*_t752 + (0.2e1 / 0.3e1)*_t430 + (0.2e1 / 0.3e1)*_t431 + 0.2e1*_t440 + _t442 + _t443 + _t445 + _t446 - 0.2e1 / 0.3e1*_t449 - 0.2e1 / 0.3e1*_t451 - _t452*_t743 + _t452*_t751 + (0.2e1 / 0.3e1)*_t454 + (0.2e1 / 0.3e1)*_t455 + 0.8e1*_t56 - _t59*_t736 + 0.93066666666666653*_t64 - 0.24e2*_t703 + 0.16240133333333329*_t708 - 3.7226666666666661*_t710 + _t711 + _t756*na + _t756*nb + 0.16240133333333329*_t759 + 1.3959999999999999*_t760 - 3.7226666666666661*_t761;
  const double d4F_dna_dnb3 = _t1*(-_t105*_t762 + _t108*_t762 + _t188*my_piecewise3(_t44, 0, _t658 + _t715) + (0.1e1 / 0.2e1)*_t210*_t460 + _t216*_t770 + _t31*my_piecewise3(_t16, 0, _t656 + _t717) + 0.3e1*_t340 - 0.24e2*_t343 - _t348 + _t349*_t768 + _t350*nb + _t354 + _t357 + 1.0469999999999999*_t359 + _t366 - _t369 - _t372 + _t444*_t484 - _t448*_t476 + _t448*_t480 - _t450*_t476 + _t450*_t480 - _t453*_t477 - _t453*_t479 + _t462*_t763 + _t473*_t766 - _t475*_t763 + _t485*_t772 - 0.18e2*_t719 + _t720 + 10.159777777777776*_t725 + 0.34899999999999998*_t729 - 0.81200666666666654*_t731 - 5.5839999999999996*_t732 + _t733 + 0.24360199999999993*_t753 + 0.028339032666666656*_t754 + _t764*_t765 - _t765*_t769 - 0.72e2*_t767 - _t770*_t87 + _t771*_t82 + _t773*_t82) + 0.9e1*_t151 + _t156*_t768 - _t238*_t438 + _t242*_t438 + _t330 + _t375*_t452 - _t394*_t452 + 0.3e1*_t440 + (0.3e1 / 0.2e1)*_t442 + (0.3e1 / 0.2e1)*_t443 + (0.3e1 / 0.2e1)*_t445 + (0.3e1 / 0.2e1)*_t446 - _t449 - _t451 + _t454 + _t455 + _t488 + _t735 + 0.24360199999999993*_t759 + 2.0939999999999999*_t760 - 5.5839999999999996*_t761 - 0.36e2*_t774;
  const double d4F_dnb4 = _t1*(0.2e1*_t102*_t464 - _t105*_t777 - _t105*_t790 + (0.16e2 / 0.81e2)*_t107*_t241/(nb * nb * nb) + (0.8e1 / 0.27e2)*_t107*_t34*_t478 + _t107*_t792/pow(_t40, 0.5e1) + _t108*_t777 + _t108*_t790 + _t188*my_piecewise3(_t44, 0, _t654 + _t658) + 0.3e1*_t220*_t740 + _t231*(-0.0003927116629333333*_t224/pow(nb, 0.12e2) + 4.6879002624000002e-6*_t228/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.011536056888888889*_t466/(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - 2.3806712217600002e-8*_t472/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + 4.3950853324799998e-11*_t775*pow(gbb, 0.6e1)/pow(nb, 0.20e2)) - _t232*_t783 - _t232*_t784 + _t232*_t793 + _t232*_t795 - _t234*_t783 - _t234*_t784 + _t234*_t793 + _t234*_t795 - _t238*_t782 + _t242*_t782 + _t31*my_piecewise3(_t16, 0, _t656) - _t344*_t345*_t58 + _t349*_t781 + 1.3959999999999999*_t359 + _t462*_t789 - _t475*_t789 - 0.40e2 / 0.81e2*_t486/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t667*_t780 + _t688*_t728 + _t702 + 13.546370370370367*_t725 - 1.0826755555555554*_t731 - 7.4453333333333322*_t732 + 0.32480266666666657*_t753 + _t764*_t778 - 0.96e2*_t767 - _t769*_t778 + _t779*_t94 - _t785/(nb * nb * nb * POW_1_3(nb)) - _t786*_t787 - _t786*_t788 + _t787*_t791 + _t788*_t791) + 0.6e1*_t102*_t220 - _t107*_t783 - _t107*_t784 + 0.12e2*_t151 + _t156*_t781 + 0.6e1*_t229*_t94 + _t230*_t779 - _t232*_t797 + _t232*_t798 - _t234*_t797 + _t234*_t798 + 0.2e1*_t30*_t460 + 0.4e1*_t459 + _t462*_t776 + _t464*_t704 - 0.4e1*_t474 - _t475*_t776 + _t482*_t785 + _t486*_t794 + _t711 + 0.32480266666666657*_t759 + 2.7919999999999998*_t760 - 7.4453333333333322*_t761 + _t764*_t796 - _t769*_t796 - 0.48e2*_t774;
  const double d4F_dna3_dgaa = _t1*(_t114*(8.309458206720001e-9*_t184*_t386*_t388 + 0.00011163370495999998*_t19*_t384*_t74 - 0.002768653653333333*_t23*_t382*gaa - 1.4972190105600001e-6*_t262*_t385 - 1.6481569996799999e-11*_t387*_t657/pow(na, 0.19e2)) + _t258*_t804 + _t263*_t803 - _t264*_t395 + _t264*_t400 + _t266*_t723 + _t266*_t724 + _t375*_t800 + _t375*_t801 + _t381*_t802 - _t394*_t800 - _t394*_t801 - _t395*_t520 - _t398*_t523 + _t400*_t520 - _t523*_t673 - _t799*_t86 + _t799*_t88 + _t828) + _t112*_t803 + _t113*_t804 - _t266*_t395 + _t266*_t400 + 0.3e1*_t515 - _t521 - _t522 + _t524 + _t525 + _t832;
  const double d4F_dna3_dgab = _t1*(_t727*_t836 - _t814*_t836 - _t833 + 0.3e1*_t834 + _t835 + _t837 + _t840) - _t128*_t318 + 0.6e1*_t553 + _t812*_t836 + _t843;
  const double d4F_dna3_dgbb = _t1*(_t132*_t718 + _t828) + _t187*_t844 + _t832;
  const double d4F_dna2_dnb_dgaa = _t1*(-_t194*_t847 + _t263*_t546 + _t399*_t847 + _t415*_t802 + _t519*_t716 - _t743*_t845 - _t743*_t846 + _t751*_t845 + _t751*_t846 + _t854) + _t526 + _t856 + _t857;
  const double d4F_dna2_dnb_dgab = _t1*(_t127*_t391 + _t271*_t508 + _t271*_t700 - _t271*_t848 - _t422*_t537 + _t490*_t534 + _t505*_t858 + _t535 + _t540 - _t541 + _t836*_t850 - _t836*_t851 + _t859) + _t126*_t700 - _t128*_t422 + _t175*_t537 + _t564 + _t860;
  const double d4F_dna2_dnb_dgbb = _t1*(-_t106*_t862 + _t109*_t862 + _t292*_t544 + _t419*_t861 + _t854) + _t545 + _t856 + _t863;
  const double d4F_dna_dnb2_dgaa = _t1*(_t216*_t864 + _t263*_t739 + _t441*_t802 - _t864*_t87 + _t867) + _t559 + _t857 + _t869;
  const double d4F_dna_dnb2_dgab = _t1*(_t127*_t380 - _t135*_t870 + _t271*_t866 + _t276*_t850 - _t276*_t851 - _t447*_t870 + _t491*_t539 + _t509*_t836 - _t511*_t836 + _t534*_t560 + _t538 + _t834 + _t859) + _t126*_t866 - _t127*_t447 + _t271*_t868 + _t533 + _t860;
  const double d4F_dna_dnb2_dgbb = _t1*(_t132*_t763 + _t212*_t292 - _t238*_t873 + _t242*_t873 + _t567*_t766 - _t747*_t871 - _t747*_t872 + _t752*_t871 + _t752*_t872 + _t867) + _t575 + _t863 + _t869;
  const double d4F_dnb3_dgaa = _t1*(_t460*_t802 + _t876) + _t112*_t29*_t489 + _t877;
  const double d4F_dnb3_dgab = _t1*(-_t271*_t874 + _t271*_t875 + 0.3e1*_t535 + _t809*_t858 + _t840 + _t841 - _t842) + 0.6e1*_t273 + _t276*_t812 - _t318*_t858 + _t843;
  const double d4F_dnb3_dgbb = _t1*(-_t105*_t878 - _t105*_t879 - _t105*_t880 + _t108*_t878 + _t108*_t879 + _t108*_t880 + (0.3e1 / 0.2e1)*_t220*_t292 + _t231*(8.309458206720001e-9*_t227*_t469*_t471 - 1.4972190105600001e-6*_t290*_t468 + 0.00011163370495999998*_t32*_t467*_t98 - 0.002768653653333333*_t36*_t465*gbb - 1.6481569996799999e-11*_t470*_t775/pow(nb, 0.19e2)) + _t294*_t771 + _t294*_t773 + _t464*_t861 - _t476*_t568 - _t476*_t570 - _t477*_t572 - _t479*_t572 + _t480*_t568 + _t480*_t570 + _t876 + _t881*_t94) + _t220*_t844 + _t230*_t881 - _t294*_t476 + _t294*_t480 + 0.3e1*_t565 - _t569 - _t571 + _t573 + _t574 + _t877;
  const double d4F_dna2_dgaa2 = _t1*(_t114*(0.00037754367999999998*_t179 - 2.4440985600000001e-5*_t180*_t74*gaa + 4.2062340096000005e-7*_t182*_t587 + 6.1805887488000005e-12*_t184*_t657/pow(na, 0.18e2) - 2.7555124838400003e-9*_t518*_t589) - _t194*_t885 + _t258*_t590 + _t399*_t885 + _t516*_t882 - _t743*_t883 - _t743*_t884 + _t751*_t883 + _t751*_t884 + _t898) + _t586 + _t591 - _t592*_t743 + _t592*_t751 + _t902;
  const double d4F_dna2_dgaa_dgab = _t1*(_t490*_t602 + _t905 + _t908) + _t909 + _t912;
  const double d4F_dna2_dgaa_dgbb = _t1*_t898 + _t902;
  const double d4F_dna2_dgab2 = _t1*(-_t313*_t886 + _t313*_t887 + _t490*_t611 + _t914) + _t313*_t490 + _t916;
  const double d4F_dna2_dgab_dgbb = _t1*(_t490*_t615 + _t905 + _t917) + _t912 + _t918;
  const double d4F_dna2_dgbb2 = _t1*(_t544*_t919 + _t898) + _t618 + _t902;
  const double d4F_dna_dnb_dgaa2 = _t1*(_t216*_t920 + _t546*_t882 + _t590*_t716 - _t87*_t920 + _t924) + _t593 + _t621 + _t925;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_t602*_t807 + _t603 + _t926 + _t928) + _t909 + _t929;
  const double d4F_dna_dnb_dgaa_dgbb = _t1*_t924 + _t925;
  const double d4F_dna_dnb_dgab2 = _t1*(-_t17*_t930 + _t313*_t923 - _t45*_t930 + _t608 + _t611*_t807 + _t612 + _t613 + _t914) + _t609 + _t626 + _t916;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_t615*_t807 + _t616 + _t928 + _t931) + _t918 + _t929;
  const double d4F_dna_dnb_dgbb2 = _t1*(-_t106*_t932 + _t109*_t932 + (0.1e1 / 0.2e1)*_t316*_t772 + _t631*_t766 + _t924) + _t619 + _t634 + _t925;
  const double d4F_dnb2_dgaa2 = _t1*(_t298*_t739 + _t933) + _t620 + _t934;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t560*_t602 + _t926 + _t935) + _t909 + _t936;
  const double d4F_dnb2_dgaa_dgbb = _t1*_t933 + _t934;
  const double d4F_dnb2_dgab2 = _t1*(-_t313*_t848 + _t560*_t611 + _t914 + _t915) + _t313*_t560 + _t916;
  const double d4F_dnb2_dgab_dgbb = _t1*(_t560*_t615 + _t931 + _t935) + _t918 + _t936;
  const double d4F_dnb2_dgbb2 = _t1*(_t231*(0.00037754367999999998*_t222 - 2.4440985600000001e-5*_t223*_t98*gbb + 4.2062340096000005e-7*_t225*_t628 + 6.1805887488000005e-12*_t227*_t775/pow(nb, 0.18e2) - 2.7555124838400003e-9*_t566*_t630) - _t238*_t939 + _t242*_t939 + _t461*_t919 + _t631*_t94 - _t747*_t937 - _t747*_t938 + _t752*_t937 + _t752*_t938 + _t933) + _t627 + _t632 - _t633*_t747 + _t633*_t752 + _t934;
  const double d4F_dna_dgaa3 = _t1*(_t114*(-9.6571699200000009e-8*_t183*_t261*gaa + 8.4983095296000011e-10*_t19*_t388*_t588 - 2.3177207808000002e-12*_t657*_t73/pow(na, 0.17e2) + 3.2190566399999996e-6*_t74*_t75) + _t216*_t940 + (0.1e1 / 0.2e1)*_t258*_t636 - _t87*_t940 + _t947) + _t643;
  const double d4F_dna_dgaa2_dgab = _t1*(_t952 + _t954) + _t949;
  const double d4F_dna_dgaa2_dgbb = _t955;
  const double d4F_dna_dgaa_dgab2 = _t1*(_t959 + _t961) + _t957;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*(_t954 + _t962) + _t949;
  const double d4F_dna_dgaa_dgbb2 = _t955;
  const double d4F_dna_dgab3 = _t1*(_t650*_t807 + _t965) + _t964;
  const double d4F_dna_dgab2_dgbb = _t1*(_t961 + _t966) + _t957;
  const double d4F_dna_dgab_dgbb2 = _t1*(_t954 + _t967) + _t949;
  const double d4F_dna_dgbb3 = _t1*(_t652*_t766 + _t947) + _t653;
  const double d4F_dnb_dgaa3 = _t1*(_t636*_t716 + _t968) + _t643;
  const double d4F_dnb_dgaa2_dgab = _t1*(_t952 + _t969) + _t949;
  const double d4F_dnb_dgaa2_dgbb = _t970;
  const double d4F_dnb_dgaa_dgab2 = _t1*(_t959 + _t971) + _t957;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(_t962 + _t969) + _t949;
  const double d4F_dnb_dgaa_dgbb2 = _t970;
  const double d4F_dnb_dgab3 = _t1*(_t963 + _t965) + _t964;
  const double d4F_dnb_dgab2_dgbb = _t1*(_t966 + _t971) + _t957;
  const double d4F_dnb_dgab_dgbb2 = _t1*(_t967 + _t969) + _t949;
  const double d4F_dnb_dgbb3 = _t1*(-_t106*_t972 + _t109*_t972 + _t231*(-9.6571699200000009e-8*_t226*_t289*gbb + 8.4983095296000011e-10*_t32*_t471*_t629 - 2.3177207808000002e-12*_t775*_t97/pow(nb, 0.17e2) + 3.2190566399999996e-6*_t98*_t99) + (0.1e1 / 0.2e1)*_t652*_t94 + _t968) + _t653;
  const double d4F_dgaa4 = _t1*(_t114*(8.6914529280000013e-13*_t19*_t657/pow(na, 0.16e2) + 1.4485754880000001e-8*_t297 - 2.3177207808000004e-10*_t388*_t635*gaa) + _t977);
  const double d4F_dgaa3_dgab = _t979;
  const double d4F_dgaa3_dgbb = _t980;
  const double d4F_dgaa2_dgab2 = _t982;
  const double d4F_dgaa2_dgab_dgbb = _t979;
  const double d4F_dgaa2_dgbb2 = _t980;
  const double d4F_dgaa_dgab3 = _t983;
  const double d4F_dgaa_dgab2_dgbb = _t982;
  const double d4F_dgaa_dgab_dgbb2 = _t979;
  const double d4F_dgaa_dgbb3 = _t980;
  const double d4F_dgab4 = _t311*(1.1873765376000002e-8*_t300 + 7.1242592256000015e-13*_t973 - 4.7495061504000013e-11*_t978);
  const double d4F_dgab3_dgbb = _t983;
  const double d4F_dgab2_dgbb2 = _t982;
  const double d4F_dgab_dgbb3 = _t979;
  const double d4F_dgbb4 = _t1*(_t231*(1.4485754880000001e-8*_t315 + 8.6914529280000013e-13*_t32*_t775/pow(nb, 0.16e2) - 2.3177207808000004e-10*_t471*_t651*gbb) + _t977);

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
}
#endif
