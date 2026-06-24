/*
  Generated from python/lda_exc/lda_xc_th_fl.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_th_fl
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void f_th(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  const lda_xc_th_fl_params *params = (const lda_xc_th_fl_params *)(p->params);

  const double _t1 = (rs * rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t2*_t3;
  const double _t5 = (_t4 * POW_1_3(_t4));
  const double _t6 = M_CBRT3;
  const double _t7 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.3e1 / 0.16e2)*_t8;
  const double _t10 = 0.1e1 - z;
  const double _t11 = _t10*_t2;
  const double _t12 = (_t11 * POW_1_3(_t11));
  const double _t13 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t14 = sqrt(0.6e1);
  const double _t15 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t16 = _t14*_t15;
  const double _t17 = (0.3e1 / 0.32e2)*_t16;
  const double _t18 = pow(_t11, 0.3e1 / 0.2e1);
  const double _t19 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t21 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t22 = _t20*_t21;
  const double _t23 = (0.3e1 / 0.32e2)*_t22;
  const double _t24 = (_t11 * POW_1_3(_t11) * POW_1_3(_t11));
  const double _t25 = pow(_t4, 0.7e1 / 0.6e1);
  const double _t26 = M_SQRT2;
  const double _t27 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t28 = pow(M_PI, -0.7e1 / 0.6e1);
  const double _t29 = _t26*_t27*_t28;
  const double _t30 = (0.3e1 / 0.16e2)*_t29;
  const double _t31 = pow(_t11, 0.7e1 / 0.6e1);
  const double _t32 = params->omega[0]*(_t25*_t30 + _t30*_t31) + params->omega[1]*(_t12*_t9 + _t5*_t9) + params->omega[2]*(_t13*_t17 + _t17*_t18) + params->omega[3]*(_t19*_t23 + _t23*_t24);
  const double _t33 = M_PI*_t32;
  const double _t34 = (0.4e1 / 0.3e1)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = (0.1e1 / (_t3));
  const double _t36 = (0.1e1 / (_t10));
  const double _t37 = _t12*_t36;
  const double _t38 = _t18*_t36;
  const double _t39 = _t24*_t36;
  const double _t40 = _t31*_t36;
  const double _t41 = params->omega[0]*((0.7e1 / 0.32e2)*_t25*_t26*_t27*_t28*_t35 - 0.7e1 / 0.32e2*_t29*_t40) + params->omega[1]*((0.1e1 / 0.4e1)*_t35*_t5*_t6*_t7 - 0.1e1 / 0.4e1*_t37*_t8) + params->omega[2]*((0.9e1 / 0.64e2)*_t13*_t14*_t15*_t35 - 0.9e1 / 0.64e2*_t16*_t38) + params->omega[3]*((0.5e1 / 0.32e2)*_t19*_t20*_t21*_t35 - 0.5e1 / 0.32e2*_t22*_t39);
  const double _t42 = M_PI*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = (0.1e1 / 0.12e2)*_t8;
  const double _t44 = (0.1e1 / (_t3 * _t3));
  const double _t45 = _t44*_t5;
  const double _t46 = (0.1e1 / (_t10 * _t10));
  const double _t47 = _t12*_t46;
  const double _t48 = (0.9e1 / 0.128e3)*_t16;
  const double _t49 = _t13*_t44;
  const double _t50 = _t18*_t46;
  const double _t51 = (0.5e1 / 0.48e2)*_t22;
  const double _t52 = _t19*_t44;
  const double _t53 = _t24*_t46;
  const double _t54 = (0.7e1 / 0.192e3)*_t29;
  const double _t55 = _t25*_t44;
  const double _t56 = _t31*_t46;
  const double _t57 = params->omega[0]*(_t54*_t55 + _t54*_t56) + params->omega[1]*(_t43*_t45 + _t43*_t47) + params->omega[2]*(_t48*_t49 + _t48*_t50) + params->omega[3]*(_t51*_t52 + _t51*_t53);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = (0.1e1 / 0.18e2)*_t8;
  const double _t59 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t60 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t61 = _t12*_t60;
  const double _t62 = (0.9e1 / 0.256e3)*_t16;
  const double _t63 = _t18*_t60;
  const double _t64 = (0.5e1 / 0.144e3)*_t22;
  const double _t65 = _t24*_t60;
  const double _t66 = (0.35e2 / 0.1152e4)*_t29;
  const double _t67 = _t31*_t60;
  const double _t68 = params->omega[0]*(-_t25*_t59*_t66 + _t66*_t67) + params->omega[1]*(-_t5*_t58*_t59 + _t58*_t61) + params->omega[2]*(-_t13*_t59*_t62 + _t62*_t63) + params->omega[3]*(-_t19*_t59*_t64 + _t64*_t65);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t70 = (0.5e1 / 0.54e2)*_t8;
  const double _t71 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t72 = (0.27e2 / 0.512e3)*_t16;
  const double _t73 = (0.5e1 / 0.108e3)*_t22;
  const double _t74 = (0.385e3 / 0.6912e4)*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t75 = (rs * rs);
  const double _t76 = 0.4e1*_t75;
  const double _t77 = (0.1e1 / (rs));
  const double _t78 = _t77*_t8;
  const double _t79 = (0.3e1 / 0.4e1)*_t78;
  const double _t80 = _t13*_t16;
  const double _t81 = (0.27e2 / 0.64e2)*_t77;
  const double _t82 = _t16*_t18;
  const double _t83 = _t19*_t22;
  const double _t84 = (0.15e2 / 0.32e2)*_t77;
  const double _t85 = _t22*_t24;
  const double _t86 = _t25*_t29;
  const double _t87 = (0.21e2 / 0.32e2)*_t77;
  const double _t88 = _t29*_t31;
  const double _t89 = params->omega[0]*(-_t86*_t87 - _t87*_t88) + params->omega[1]*(-_t12*_t79 - _t5*_t79) + params->omega[2]*(-_t80*_t81 - _t81*_t82) + params->omega[3]*(-_t83*_t84 - _t84*_t85);
  const double _t90 = M_PI*_t89;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t91 = M_PI*_t76;
  const double _t92 = _t35*_t5;
  const double _t93 = _t13*_t35;
  const double _t94 = _t16*_t77;
  const double _t95 = (0.81e2 / 0.128e3)*_t94;
  const double _t96 = _t19*_t35;
  const double _t97 = _t22*_t77;
  const double _t98 = (0.25e2 / 0.32e2)*_t97;
  const double _t99 = _t25*_t35;
  const double _t100 = _t29*_t77;
  const double _t101 = (0.49e2 / 0.64e2)*_t100;
  const double _t102 = params->omega[0]*(_t101*_t40 - _t101*_t99) + params->omega[1]*(_t37*_t78 - _t78*_t92) + params->omega[2]*(_t38*_t95 - _t93*_t95) + params->omega[3]*(_t39*_t98 - _t96*_t98);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = (0.1e1 / 0.3e1)*_t78;
  const double _t104 = (0.81e2 / 0.256e3)*_t94;
  const double _t105 = (0.25e2 / 0.48e2)*_t97;
  const double _t106 = (0.49e2 / 0.384e3)*_t100;
  const double _t107 = params->omega[0]*(-_t106*_t55 - _t106*_t56) + params->omega[1]*(-_t103*_t45 - _t103*_t47) + params->omega[2]*(-_t104*_t49 - _t104*_t50) + params->omega[3]*(-_t105*_t52 - _t105*_t53);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t108 = 0.8e1*M_PI;
  const double _t109 = _t108*_t32;
  const double _t110 = _t108*_t75;
  const double _t111 = _t5*_t8;
  const double _t112 = (0.1e1 / (_t75));
  const double _t113 = (0.15e2 / 0.4e1)*_t112;
  const double _t114 = _t12*_t8;
  const double _t115 = (0.297e3 / 0.128e3)*_t112;
  const double _t116 = (0.45e2 / 0.16e2)*_t112;
  const double _t117 = (0.189e3 / 0.64e2)*_t112;
  const double _t118 = params->omega[0]*(_t117*_t86 + _t117*_t88) + params->omega[1]*(_t111*_t113 + _t113*_t114) + params->omega[2]*(_t115*_t80 + _t115*_t82) + params->omega[3]*(_t116*_t83 + _t116*_t85);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t119 = _t108*_t41;
  const double _t120 = _t112*_t8;
  const double _t121 = _t112*_t16;
  const double _t122 = _t112*_t22;
  const double _t123 = _t112*_t29;
  const double _t124 = params->omega[0]*((0.441e3 / 0.128e3)*_t112*_t25*_t26*_t27*_t28*_t35 - 0.441e3 / 0.128e3*_t123*_t40) + params->omega[1]*(0.5e1*_t112*_t35*_t5*_t6*_t7 - 0.5e1*_t120*_t37) + params->omega[2]*((0.891e3 / 0.256e3)*_t112*_t13*_t14*_t15*_t35 - 0.891e3 / 0.256e3*_t121*_t38) + params->omega[3]*((0.75e2 / 0.16e2)*_t112*_t19*_t20*_t21*_t35 - 0.75e2 / 0.16e2*_t122*_t39);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = (0.5e1 / 0.3e1)*_t120;
  const double _t126 = (0.891e3 / 0.512e3)*_t121;
  const double _t127 = (0.25e2 / 0.8e1)*_t122;
  const double _t128 = (0.147e3 / 0.256e3)*_t123;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = 0.24e2*rs;
  const double _t130 = M_PI*_t75;
  const double _t131 = 0.12e2*_t130;
  const double _t132 = (0.45e2 / 0.2e1)*_t2;
  const double _t133 = (0.3861e4 / 0.256e3)*_t2;
  const double _t134 = (0.315e3 / 0.16e2)*_t2;
  const double _t135 = (0.2079e4 / 0.128e3)*_t2;
  const double _t136 = params->omega[0]*(-_t135*_t86 - _t135*_t88) + params->omega[1]*(-_t111*_t132 - _t114*_t132) + params->omega[2]*(-_t133*_t80 - _t133*_t82) + params->omega[3]*(-_t134*_t83 - _t134*_t85);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = 0.30e2*_t2*_t8;
  const double _t138 = (0.11583e5 / 0.512e3)*_t16*_t2;
  const double _t139 = (0.525e3 / 0.16e2)*_t2*_t22;
  const double _t140 = (0.4851e4 / 0.256e3)*_t2*_t29;
  const double _t141 = (0.1e1 / (rs * rs * rs * rs));
  const double _t142 = (0.315e3 / 0.2e1)*_t141;
  const double _t143 = (0.57915e5 / 0.512e3)*_t141;
  const double _t144 = (0.27027e5 / 0.256e3)*_t141;
#endif

  const double f = _t33*_t34;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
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
  const double d2f_dxs02 = 0;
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
  const double d3f_dxs03 = 0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0;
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
  const double d2f_dxt2 = 0;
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
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t41*_t42;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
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
  const double d3f_dz_dxs02 = 0;
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = 0;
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
  const double d3f_dz_dxt2 = 0;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t42*_t57;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = 0;
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = 0;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = 0;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t42*_t68;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = 0;
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _t42*(params->omega[0]*(_t25*_t69*_t74 + _t31*_t71*_t74) + params->omega[1]*(_t12*_t70*_t71 + _t5*_t69*_t70) + params->omega[2]*(_t13*_t69*_t72 + _t18*_t71*_t72) + params->omega[3]*(_t19*_t69*_t73 + _t24*_t71*_t73));
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t33*_t76 + _t34*_t90;
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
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
  const double d3f_drs_dxs02 = 0;
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = 0;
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
  const double d3f_drs_dxt2 = 0;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = 0;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t102*_t42 + _t41*_t91;
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = 0;
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = 0;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = 0;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t107*_t42 + _t57*_t91;
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = 0;
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = 0;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _t42*(params->omega[0]*(-0.245e3 / 0.2304e4*_t100*_t67 + (0.245e3 / 0.2304e4)*_t25*_t26*_t27*_t28*_t59*_t77) + params->omega[1]*((0.2e1 / 0.9e1)*_t5*_t59*_t6*_t7*_t77 - 0.2e1 / 0.9e1*_t61*_t78) + params->omega[2]*((0.81e2 / 0.512e3)*_t13*_t14*_t15*_t59*_t77 - 0.81e2 / 0.512e3*_t63*_t94) + params->omega[3]*((0.25e2 / 0.144e3)*_t19*_t20*_t21*_t59*_t77 - 0.25e2 / 0.144e3*_t65*_t97)) + _t68*_t91;
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t109*rs + _t110*_t89 + _t118*_t42;
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = 0;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = 0;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t102*_t110 + _t119*rs + _t124*_t42;
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = 0;
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = 0;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _t107*_t110 + _t108*_t57*rs + _t42*(params->omega[0]*(_t128*_t55 + _t128*_t56) + params->omega[1]*(_t125*_t45 + _t125*_t47) + params->omega[2]*(_t126*_t49 + _t126*_t50) + params->omega[3]*(_t127*_t52 + _t127*_t53));
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t109 + _t118*_t131 + _t129*_t90 + _t136*_t42;
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = 0;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = M_PI*_t102*_t129 + _t119 + _t124*_t131 + _t42*(params->omega[0]*(_t140*_t40 - _t140*_t99) + params->omega[1]*(_t137*_t37 - _t137*_t92) + params->omega[2]*(_t138*_t38 - _t138*_t93) + params->omega[3]*(_t139*_t39 - _t139*_t96));
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = 0.48e2*M_PI*_t118*rs + 0.16e2*_t130*_t136 + _t42*(params->omega[0]*(_t144*_t86 + _t144*_t88) + params->omega[1]*(_t111*_t142 + _t114*_t142) + params->omega[2]*(_t143*_t80 + _t143*_t82) + params->omega[3]*(_t142*_t83 + _t142*_t85)) + 0.32e2*_t90;
  out[125] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_xc_th_fl_params *params = (const lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];


  const double zk = ((0.1e1 / 0.2e1)*pow(0.2e1, 0.5e1 / 0.6e1)*pow(na, 0.7e1 / 0.6e1)*params->omega[0] + (0.1e1 / 0.2e1)*M_CBRT2*(na * POW_1_3(na) * POW_1_3(na))*params->omega[3] + (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*(na * POW_1_3(na))*params->omega[1] + (0.1e1 / 0.2e1)*M_SQRT2*pow(na, 0.3e1 / 0.2e1)*params->omega[2])/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_xc_th_fl_params *params = (const lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = M_CBRT2*params->omega[3];
  const double _t2 = M_SQRT2*params->omega[2];
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*params->omega[1];
  const double _t4 = pow(0.2e1, 0.5e1 / 0.6e1)*params->omega[0];

  const double zk = ((0.1e1 / 0.2e1)*_t1*(na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.2e1)*_t2*pow(na, 0.3e1 / 0.2e1) + (0.1e1 / 0.2e1)*_t3*(na * POW_1_3(na)) + (0.1e1 / 0.2e1)*_t4*pow(na, 0.7e1 / 0.6e1))/na;
  const double dF_dna = (0.5e1 / 0.6e1)*_t1*(POW_1_3(na) * POW_1_3(na)) + (0.3e1 / 0.4e1)*_t2*sqrt(na) + (0.2e1 / 0.3e1)*_t3*POW_1_3(na) + (0.7e1 / 0.12e2)*_t4*pow(na, 0.1e1 / 0.6e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_xc_th_fl_params *params = (const lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = M_CBRT2*params->omega[3];
  const double _t2 = M_SQRT2*params->omega[2];
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*params->omega[1];
  const double _t4 = pow(0.2e1, 0.5e1 / 0.6e1)*params->omega[0];
  const double _t5 = (POW_1_3(na) * POW_1_3(na));
  const double _t6 = sqrt(na);
  const double _t7 = POW_1_3(na);

  const double zk = ((0.1e1 / 0.2e1)*_t1*(na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.2e1)*_t2*pow(na, 0.3e1 / 0.2e1) + (0.1e1 / 0.2e1)*_t3*(na * POW_1_3(na)) + (0.1e1 / 0.2e1)*_t4*pow(na, 0.7e1 / 0.6e1))/na;
  const double dF_dna = (0.5e1 / 0.6e1)*_t1*_t5 + (0.3e1 / 0.4e1)*_t2*_t6 + (0.2e1 / 0.3e1)*_t3*_t7 + (0.7e1 / 0.12e2)*_t4*pow(na, 0.1e1 / 0.6e1);
  const double d2F_dna2 = (0.5e1 / 0.9e1)*_t1/_t7 + (0.3e1 / 0.8e1)*_t2/_t6 + (0.2e1 / 0.9e1)*_t3/_t5 + (0.7e1 / 0.72e2)*_t4/pow(na, 0.5e1 / 0.6e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_xc_th_fl_params *params = (const lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t2 = M_CBRT2*params->omega[3];
  const double _t3 = pow(na, 0.3e1 / 0.2e1);
  const double _t4 = M_SQRT2*params->omega[2];
  const double _t5 = (na * POW_1_3(na));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*params->omega[1];
  const double _t7 = pow(0.2e1, 0.5e1 / 0.6e1)*params->omega[0];
  const double _t8 = (POW_1_3(na) * POW_1_3(na));
  const double _t9 = sqrt(na);
  const double _t10 = POW_1_3(na);

  const double zk = ((0.1e1 / 0.2e1)*_t1*_t2 + (0.1e1 / 0.2e1)*_t3*_t4 + (0.1e1 / 0.2e1)*_t5*_t6 + (0.1e1 / 0.2e1)*_t7*pow(na, 0.7e1 / 0.6e1))/na;
  const double dF_dna = (0.2e1 / 0.3e1)*_t10*_t6 + (0.5e1 / 0.6e1)*_t2*_t8 + (0.3e1 / 0.4e1)*_t4*_t9 + (0.7e1 / 0.12e2)*_t7*pow(na, 0.1e1 / 0.6e1);
  const double d2F_dna2 = (0.3e1 / 0.8e1)*_t4/_t9 + (0.2e1 / 0.9e1)*_t6/_t8 + (0.7e1 / 0.72e2)*_t7/pow(na, 0.5e1 / 0.6e1) + (0.5e1 / 0.9e1)*_t2/_t10;
  const double d3F_dna3 = -0.5e1 / 0.27e2*_t2/_t5 - 0.35e2 / 0.432e3*_t7/pow(na, 0.11e2 / 0.6e1) - 0.3e1 / 0.16e2*_t4/_t3 - 0.4e1 / 0.27e2*_t6/_t1;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_xc_th_fl_params *params = (const lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t2 = M_CBRT2*params->omega[3];
  const double _t3 = pow(na, 0.3e1 / 0.2e1);
  const double _t4 = M_SQRT2*params->omega[2];
  const double _t5 = (na * POW_1_3(na));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*params->omega[1];
  const double _t7 = pow(0.2e1, 0.5e1 / 0.6e1)*params->omega[0];
  const double _t8 = (POW_1_3(na) * POW_1_3(na));
  const double _t9 = sqrt(na);
  const double _t10 = POW_1_3(na);

  const double zk = ((0.1e1 / 0.2e1)*_t1*_t2 + (0.1e1 / 0.2e1)*_t3*_t4 + (0.1e1 / 0.2e1)*_t5*_t6 + (0.1e1 / 0.2e1)*_t7*pow(na, 0.7e1 / 0.6e1))/na;
  const double dF_dna = (0.2e1 / 0.3e1)*_t10*_t6 + (0.5e1 / 0.6e1)*_t2*_t8 + (0.3e1 / 0.4e1)*_t4*_t9 + (0.7e1 / 0.12e2)*_t7*pow(na, 0.1e1 / 0.6e1);
  const double d2F_dna2 = (0.3e1 / 0.8e1)*_t4/_t9 + (0.2e1 / 0.9e1)*_t6/_t8 + (0.7e1 / 0.72e2)*_t7/pow(na, 0.5e1 / 0.6e1) + (0.5e1 / 0.9e1)*_t2/_t10;
  const double d3F_dna3 = -0.5e1 / 0.27e2*_t2/_t5 - 0.35e2 / 0.432e3*_t7/pow(na, 0.11e2 / 0.6e1) - 0.3e1 / 0.16e2*_t4/_t3 - 0.4e1 / 0.27e2*_t6/_t1;
  const double d4F_dna4 = (0.20e2 / 0.81e2)*_t2/(na * na * POW_1_3(na)) + (0.9e1 / 0.32e2)*_t4/pow(na, 0.5e1 / 0.2e1) + (0.20e2 / 0.81e2)*_t6/(na * na * POW_1_3(na) * POW_1_3(na)) + (0.385e3 / 0.2592e4)*_t7/pow(na, 0.17e2 / 0.6e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_xc_th_fl_params *params = (const lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];


  const double zk = (params->omega[0]*(pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1)) + params->omega[1]*((na * POW_1_3(na)) + (nb * POW_1_3(nb))) + params->omega[2]*(pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1)) + params->omega[3]*((na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb))))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_xc_th_fl_params *params = (const lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t2 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t3 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t4 = (0.5e1 / 0.3e1)*params->omega[3];

  const double zk = (params->omega[0]*(pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1)) + params->omega[1]*((na * POW_1_3(na)) + (nb * POW_1_3(nb))) + params->omega[2]*(pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1)) + params->omega[3]*((na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb))))/(na + nb);
  const double dF_dna = _t1*pow(na, 0.1e1 / 0.6e1) + _t2*POW_1_3(na) + _t3*sqrt(na) + _t4*(POW_1_3(na) * POW_1_3(na));
  const double dF_dnb = _t1*pow(nb, 0.1e1 / 0.6e1) + _t2*POW_1_3(nb) + _t3*sqrt(nb) + _t4*(POW_1_3(nb) * POW_1_3(nb));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_xc_th_fl_params *params = (const lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t2 = POW_1_3(na);
  const double _t3 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t4 = sqrt(na);
  const double _t5 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t8 = POW_1_3(nb);
  const double _t9 = sqrt(nb);
  const double _t10 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t11 = (0.7e1 / 0.36e2)*params->omega[0];
  const double _t12 = (0.4e1 / 0.9e1)*params->omega[1];
  const double _t13 = (0.3e1 / 0.4e1)*params->omega[2];
  const double _t14 = (0.10e2 / 0.9e1)*params->omega[3];

  const double zk = (params->omega[0]*(pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1)) + params->omega[1]*((na * POW_1_3(na)) + (nb * POW_1_3(nb))) + params->omega[2]*(pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1)) + params->omega[3]*((na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb))))/(na + nb);
  const double dF_dna = _t1*pow(na, 0.1e1 / 0.6e1) + _t2*_t3 + _t4*_t5 + _t6*_t7;
  const double dF_dnb = _t1*pow(nb, 0.1e1 / 0.6e1) + _t10*_t7 + _t3*_t8 + _t5*_t9;
  const double d2F_dna2 = _t11/pow(na, 0.5e1 / 0.6e1) + _t12/_t6 + _t13/_t4 + _t14/_t2;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _t11/pow(nb, 0.5e1 / 0.6e1) + _t13/_t9 + _t14/_t8 + _t12/_t10;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_xc_th_fl_params *params = (const lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (na * POW_1_3(na));
  const double _t2 = (nb * POW_1_3(nb));
  const double _t3 = pow(na, 0.3e1 / 0.2e1);
  const double _t4 = pow(nb, 0.3e1 / 0.2e1);
  const double _t5 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t7 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t8 = POW_1_3(na);
  const double _t9 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t10 = sqrt(na);
  const double _t11 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t14 = POW_1_3(nb);
  const double _t15 = sqrt(nb);
  const double _t16 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = (0.7e1 / 0.36e2)*params->omega[0];
  const double _t18 = (0.4e1 / 0.9e1)*params->omega[1];
  const double _t19 = (0.3e1 / 0.4e1)*params->omega[2];
  const double _t20 = (0.10e2 / 0.9e1)*params->omega[3];
  const double _t21 = (0.35e2 / 0.216e3)*params->omega[0];
  const double _t22 = (0.8e1 / 0.27e2)*params->omega[1];
  const double _t23 = (0.3e1 / 0.8e1)*params->omega[2];
  const double _t24 = (0.10e2 / 0.27e2)*params->omega[3];

  const double zk = (params->omega[0]*(pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1)) + params->omega[1]*(_t1 + _t2) + params->omega[2]*(_t3 + _t4) + params->omega[3]*(_t5 + _t6))/(na + nb);
  const double dF_dna = _t10*_t11 + _t12*_t13 + _t7*pow(na, 0.1e1 / 0.6e1) + _t8*_t9;
  const double dF_dnb = _t11*_t15 + _t13*_t16 + _t14*_t9 + _t7*pow(nb, 0.1e1 / 0.6e1);
  const double d2F_dna2 = _t17/pow(na, 0.5e1 / 0.6e1) + _t20/_t8 + _t18/_t12 + _t19/_t10;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _t17/pow(nb, 0.5e1 / 0.6e1) + _t18/_t16 + _t19/_t15 + _t20/_t14;
  const double d3F_dna3 = -_t21/pow(na, 0.11e2 / 0.6e1) - _t22/_t5 - _t23/_t3 - _t24/_t1;
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = -_t21/pow(nb, 0.11e2 / 0.6e1) - _t22/_t6 - _t23/_t4 - _t24/_t2;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_xc_th_fl_params *params = (const lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (na * POW_1_3(na));
  const double _t2 = (nb * POW_1_3(nb));
  const double _t3 = pow(na, 0.3e1 / 0.2e1);
  const double _t4 = pow(nb, 0.3e1 / 0.2e1);
  const double _t5 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t7 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t8 = POW_1_3(na);
  const double _t9 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t10 = sqrt(na);
  const double _t11 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t14 = POW_1_3(nb);
  const double _t15 = sqrt(nb);
  const double _t16 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = (0.7e1 / 0.36e2)*params->omega[0];
  const double _t18 = (0.4e1 / 0.9e1)*params->omega[1];
  const double _t19 = (0.3e1 / 0.4e1)*params->omega[2];
  const double _t20 = (0.10e2 / 0.9e1)*params->omega[3];
  const double _t21 = (0.35e2 / 0.216e3)*params->omega[0];
  const double _t22 = (0.8e1 / 0.27e2)*params->omega[1];
  const double _t23 = (0.3e1 / 0.8e1)*params->omega[2];
  const double _t24 = (0.10e2 / 0.27e2)*params->omega[3];
  const double _t25 = (0.385e3 / 0.1296e4)*params->omega[0];
  const double _t26 = (0.40e2 / 0.81e2)*params->omega[1];
  const double _t27 = (0.9e1 / 0.16e2)*params->omega[2];
  const double _t28 = (0.40e2 / 0.81e2)*params->omega[3];

  const double zk = (params->omega[0]*(pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1)) + params->omega[1]*(_t1 + _t2) + params->omega[2]*(_t3 + _t4) + params->omega[3]*(_t5 + _t6))/(na + nb);
  const double dF_dna = _t10*_t11 + _t12*_t13 + _t7*pow(na, 0.1e1 / 0.6e1) + _t8*_t9;
  const double dF_dnb = _t11*_t15 + _t13*_t16 + _t14*_t9 + _t7*pow(nb, 0.1e1 / 0.6e1);
  const double d2F_dna2 = _t17/pow(na, 0.5e1 / 0.6e1) + _t20/_t8 + _t18/_t12 + _t19/_t10;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _t17/pow(nb, 0.5e1 / 0.6e1) + _t18/_t16 + _t19/_t15 + _t20/_t14;
  const double d3F_dna3 = -_t21/pow(na, 0.11e2 / 0.6e1) - _t22/_t5 - _t23/_t3 - _t24/_t1;
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = -_t21/pow(nb, 0.11e2 / 0.6e1) - _t22/_t6 - _t23/_t4 - _t24/_t2;
  const double d4F_dna4 = _t25/pow(na, 0.17e2 / 0.6e1) + _t26/(na * na * POW_1_3(na) * POW_1_3(na)) + _t27/pow(na, 0.5e1 / 0.2e1) + _t28/(na * na * POW_1_3(na));
  const double d4F_dna3_dnb = 0;
  const double d4F_dna2_dnb2 = 0;
  const double d4F_dna_dnb3 = 0;
  const double d4F_dnb4 = _t25/pow(nb, 0.17e2 / 0.6e1) + _t26/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t27/pow(nb, 0.5e1 / 0.2e1) + _t28/(nb * nb * POW_1_3(nb));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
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
}
#endif
