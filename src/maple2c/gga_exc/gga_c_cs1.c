/*
  Generated from python/gga_exc/gga_c_cs1.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_cs1
*/

#ifndef _GGA_C_CS1_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = pow(p->zeta_threshold, n);
  const double _t3 = p->zeta_threshold - 0.1e1;
  const double _t4 = z > _t3;
  const double _t5 = my_piecewise3(_t4, z, _t3);
  const double _t6 = xc_log1p(_t5);
  const double _t7 = _t6*n;
  const double _t8 = xc_expm1(_t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = log(p->zeta_threshold);
  const double _t10 = _t8 + 0.1e1;
  const double _t11 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t5 + 0.1e1;
  const double _t15 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t16 = _t15/_t14;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.2e1*_t11;
  const double _t19 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (_t15 * _t15)/(_t14 * _t14);
  const double _t21 = _t10*_t20;
  const double _t22 = _t21*n;
  const double _t23 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t21*_t7;
  const double _t25 = _t20*_t23;
  const double _t26 = (_t15 * _t15 * _t15)/(_t14 * _t14 * _t14);
  const double _t27 = _t10*_t26;
  const double _t28 = 0.2e1*_t27;
  const double _t29 = (n * n * n);
  const double _t30 = _t10*_t29;
  const double _t31 = 0.3e1*_t23;
  const double _t32 = _t27*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.6e1*n;
  const double _t34 = _t11*_t26;
  const double _t35 = (_t15 * _t15 * _t15 * _t15)/(_t14 * _t14 * _t14 * _t14);
  const double _t36 = _t10*_t35;
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*_t9, _t11);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t1, _t2*(_t9 * _t9), _t12);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t13);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t17*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t17*_t7 + _t17);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, _t16*_t18 + _t19*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t1, 0, _t13*_t16*n + 0.3e1*_t19);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t21*_t23 - _t22);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t25 - _t21 + 0.2e1*_t22 - _t24);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t1, 0, -_t12*_t20*n + _t12*_t25 - _t18*_t20 + 0.2e1*_t21 + 0.4e1*_t24);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, 0, _t26*_t30 + _t28*n - _t32);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t1, 0, -_t27*_t33 + _t28*_t7 + _t28 + _t29*_t34 - _t31*_t34 + _t32);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t1, 0, 0.11e2*_t23*_t36 - 0.6e1*_t30*_t35 - _t33*_t36 + _t36*(n * n * n * n));
  out[14] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void cs1_ess(const xc_func_type *p, double rs, double z, double xs, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1;
  const double _t2 = (xs * xs * xs * xs);
  const double _t3 = (xs * xs);
  const double _t4 = 0.0060000000000000001*_t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4 * _t4));
  const double _t6 = 5.5886399999999996e-6*_t2*_t5 - 0.018897000000000001;
  const double _t7 = _t1*_t6;
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = M_CBRT3;
  const double _t10 = (0.1e1 / (rs * rs * rs));
  const double _t11 = z + 0.1e1;
  const double _t12 = _t10*_t11;
  const double _t13 = POW_1_3(_t12);
  const double _t14 = _t13*_t9;
  const double _t15 = _t14*_t8;
  const double _t16 = (0.1e1 / 0.2e1)*_t15;
  const double _t17 = _t16 + 0.34899999999999998;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _t16*_t18;
  const double _t20 = _t19*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = (xs * xs * xs);
  const double _t22 = pow(xs, 0.5e1);
  const double _t23 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t24 = 2.2354559999999998e-5*_t21*_t5 - 1.3412736e-7*_t22*_t23;
  const double _t25 = _t1*_t24;
  const double _t26 = _t19*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = pow(xs, 0.6e1);
  const double _t28 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t29 = -1.2071462400000001e-6*_t2*_t23 + 4.8285849600000005e-9*_t27*_t28 + 6.7063679999999998e-5*_t3*_t5;
  const double _t30 = _t1*_t29;
  const double _t31 = _t19*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = pow(_t4, -0.5e1);
  const double _t33 = -6.4381132800000001e-6*_t21*_t23 + 7.2428774400000014e-8*_t22*_t28 - 2.3177207808000004e-10*_t32*pow(xs, 0.7e1) + 0.00013412736*_t5*xs;
  const double _t34 = _t1*_t19;
  const double _t35 = _t33*_t34;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = _t15*_t18;
  const double _t37 = _hc0[5]*_t6;
  const double _t38 = (0.1e1 / 0.4e1)*_t36*_t37;
  const double _t39 = (0.1e1 / (_t11));
  const double _t40 = _t39*_t7;
  const double _t41 = (0.1e1 / 0.6e1)*_t36;
  const double _t42 = _t40*_t41;
  const double _t43 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t44 = (0.1e1 / (_t17 * _t17));
  const double _t45 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t46 = (POW_1_3(_t12) * POW_1_3(_t12));
  const double _t47 = _t45*_t46;
  const double _t48 = _t43*_t44*_t47;
  const double _t49 = (0.1e1 / 0.12e2)*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = (0.1e1 / 0.4e1)*_t36;
  const double _t51 = _hc0[5]*_t24;
  const double _t52 = _t50*_t51;
  const double _t53 = _t25*_t39;
  const double _t54 = _t41*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _hc0[5]*_t50;
  const double _t56 = _t29*_t55;
  const double _t57 = _t30*_t39;
  const double _t58 = _t41*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _t1*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _t39*_t41;
  const double _t61 = _t39*_t49;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _hc0[9]*_t6;
  const double _t63 = _t50*_t62;
  const double _t64 = 0.1e1/(M_PI*(_t17 * _t17 * _t17));
  const double _t65 = _t64*_t7;
  const double _t66 = _t10*_t39;
  const double _t67 = (0.1e1 / 0.12e2)*_t66;
  const double _t68 = _t37*_t39;
  const double _t69 = _t41*_t68;
  const double _t70 = (0.1e1 / (_t11 * _t11));
  const double _t71 = _t7*_t70;
  const double _t72 = (0.1e1 / 0.9e1)*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _hc0[9]*_t50;
  const double _t74 = _t24*_t73;
  const double _t75 = _t64*_t67;
  const double _t76 = _t51*_t60;
  const double _t77 = _t70*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = _hc0[5]*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = _t37*_t64;
  const double _t80 = (0.1e1 / 0.8e1)*_t66;
  const double _t81 = _hc0[12]*_t50;
  const double _t82 = _t6*_t81;
  const double _t83 = _t10*_t70;
  const double _t84 = (0.1e1 / 0.12e2)*_t83;
  const double _t85 = _t41*_t70;
  const double _t86 = _t37*_t85;
  const double _t87 = _t39*_t63;
  const double _t88 = _t39*_t48;
  const double _t89 = (0.1e1 / 0.8e1)*_t88;
  const double _t90 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t91 = _t7*_t90;
  const double _t92 = (0.5e1 / 0.27e2)*_t36;
  const double _t93 = _t91*_t92;
  const double _t94 = (0.1e1 / 0.54e2)*_t48;
  const double _t95 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t96 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t97 = _t14*_t95*_t96;
  const double _t98 = _t7*_t97;
  const double _t99 = (0.1e1 / 0.24e2)*_t83;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = _t51*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = _t25*_t64;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _t25*_t90;
  const double _t103 = _t25*_t97;
  const double _t104 = _t62*_t64;
  const double _t105 = _t10*_t90;
  const double _t106 = (0.1e1 / 0.3e1)*_t36;
  const double _t107 = _hc0[12]*_t6;
  const double _t108 = _t37*_t90;
  const double _t109 = _t7/(_t11 * _t11 * _t11 * _t11);
  const double _t110 = _t47/((M_PI * M_CBRTPI * M_CBRTPI)*pow(_t17, 0.5e1));
  const double _t111 = _t110*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t112 = (0.1e1 / (rs));
  const double _t113 = (0.1e1 / 0.4e1)*_t7;
  const double _t114 = _t112*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = (0.1e1 / 0.4e1)*_t114;
  const double _t116 = (0.1e1 / (rs * rs * rs * rs));
  const double _t117 = _t116*_t64;
  const double _t118 = _t113*_t117;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t119 = (0.1e1 / 0.4e1)*_t117;
  const double _t120 = _t119*_t25;
  const double _t121 = _hc0[5]*_t119;
  const double _t122 = (0.1e1 / 0.18e2)*_t114;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t123 = (0.3e1 / 0.8e1)*_t117;
  const double _t124 = _t116*_t97;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t125 = pow(rs, -0.5e1);
  const double _t126 = _t11*_t125;
  const double _t127 = (0.3e1 / 0.4e1)*_t126;
  const double _t128 = (0.1e1 / (rs * rs));
  const double _t129 = _t128*_t7;
  const double _t130 = _t129*_t36;
  const double _t131 = _t129*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = _t128*_t25;
  const double _t133 = _t132*_t36;
  const double _t134 = _t132*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t128*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = (0.3e1 / 0.8e1)*_t126;
  const double _t137 = (0.7e1 / 0.4e1)*_t125;
  const double _t138 = _t128*_t37;
  const double _t139 = (0.1e1 / 0.2e1)*_t48;
  const double _t140 = (0.3e1 / 0.8e1)*_t125;
  const double _t141 = (0.1e1 / 0.3e1)*_t39;
  const double _t142 = (0.5e1 / 0.6e1)*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t143 = _t137*_t64;
  const double _t144 = _t128*_t51;
  const double _t145 = _t140*_t97;
  const double _t146 = _t125*_t39;
  const double _t147 = _t128*_t62;
  const double _t148 = _t128*_t68;
  const double _t149 = (0.2e1 / 0.9e1)*_t128*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = pow(rs, -0.6e1);
  const double _t151 = _t150*_t65;
  const double _t152 = (0.27e2 / 0.4e1)*_t11;
  const double _t153 = _t10*_t7;
  const double _t154 = 0.3e1*_t36;
  const double _t155 = (0.9e1 / 0.2e1)*_t48;
  const double _t156 = _t11*_t150;
  const double _t157 = (0.9e1 / 0.8e1)*_t156;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = _t10*_t25;
  const double _t159 = _t36*_t7;
  const double _t160 = _t11/pow(rs, 0.7e1);
#endif

  const double f = _t20;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _t26;
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs2 = _t31;
  out[2] = d2f_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs3 = _t35;
  out[3] = d3f_dxs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs4 = _t34*(5.9391595008000013e-7*_t2*_t28 - 2.2533396480000001e-5*_t23*_t3 - 5.0989857177600015e-9*_t27*_t32 + 0.00013412736*_t5 + 1.3906324684800002e-11*pow(xs, 0.8e1)/pow(_t4, 0.6e1));
  out[4] = d4f_dxs4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t38 - _t40*_t49 + _t42;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs = -_t49*_t53 + _t52 + _t54;
  out[6] = d2f_dz_dxs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs2 = -_t49*_t57 + _t56 + _t58;
  out[7] = d3f_dz_dxs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs3 = _t33*_t55 + _t59*_t60 - _t59*_t61;
  out[8] = d4f_dz_dxs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t49*_t68 + _t63 + _t65*_t67 + _t69 - _t71*_t72;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs = _t25*_t75 - _t25*_t77 - _t51*_t61 + _t74 + _t76;
  out[10] = d3f_dz2_dxs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs2 = _t29*_t73 + _t30*_t75 - _t30*_t77 + _t60*_t78 - _t61*_t78;
  out[11] = d4f_dz2_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t62*_t89 - _t65*_t84 + _t79*_t80 + _t82 - _t86 + _t87 + _t91*_t94 + _t93 - _t98*_t99;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs = -_hc0[9]*_t24*_t89 + _t100*_t80 - _t101*_t84 + _t102*_t92 + _t102*_t94 - _t103*_t99 + _t24*_t81 + _t39*_t74 - _t51*_t85;
  out[13] = d4f_dz3_dxs;
  const double d4f_dz4 = _hc0[14]*_t50*_t6 + (0.1e1 / 0.4e1)*_t104*_t66 + (0.1e1 / 0.36e2)*_t105*_t111 + (0.4e1 / 0.27e2)*_t105*_t65 + (0.1e1 / 0.9e1)*_t105*_t98 + _t106*_t107*_t39 - _t106*_t62*_t70 - 0.1e1 / 0.6e1*_t107*_t88 + (0.10e2 / 0.27e2)*_t108*_t36 + (0.1e1 / 0.27e2)*_t108*_t48 - 0.40e2 / 0.81e2*_t109*_t36 - 0.2e1 / 0.27e2*_t109*_t48 - _t37*_t84*_t97 - 0.1e1 / 0.6e1*_t79*_t83;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t112*_t20 + _t113*_t114;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs = -_t112*_t26 + _t115*_t25;
  out[16] = d2f_drs_dxs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs2 = -_t112*_t31 + _t115*_t30;
  out[17] = d3f_drs_dxs2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs3 = -_t112*_t35 + _t115*_t59;
  out[18] = d4f_drs_dxs3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = (0.1e1 / 0.8e1)*_hc0[5]*_t112*_t43*_t44*_t45*_t46*_t6 + (0.1e1 / 0.4e1)*_t1*_t112*_t39*_t43*_t44*_t45*_t46*_t6 - _t112*_t38 - _t112*_t42 - _t118;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs = (0.1e1 / 0.8e1)*_hc0[5]*_t112*_t24*_t43*_t44*_t45*_t46 + (0.1e1 / 0.4e1)*_t1*_t112*_t24*_t39*_t43*_t44*_t45*_t46 - _t112*_t52 - _t112*_t54 - _t120;
  out[20] = d3f_drs_dz_dxs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs2 = (0.1e1 / 0.8e1)*_hc0[5]*_t112*_t29*_t43*_t44*_t45*_t46 + (0.1e1 / 0.4e1)*_t1*_t112*_t29*_t39*_t43*_t44*_t45*_t46 - _t112*_t56 - _t112*_t58 - _t119*_t30;
  out[21] = d4f_drs_dz_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.1e1 / 0.4e1)*_hc0[5]*_t112*_t39*_t43*_t44*_t45*_t46*_t6 + (0.1e1 / 0.8e1)*_hc0[9]*_t112*_t43*_t44*_t45*_t46*_t6 + (0.1e1 / 0.9e1)*_t1*_t112*_t13*_t18*_t6*_t70*_t8*_t9 + (0.1e1 / 0.8e1)*_t1*_t116*_t13*_t39*_t6*_t9*_t95*_t96 - _t112*_t63 - _t112*_t69 - _t118*_t39 - _t121*_t6 - _t122*_t71;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs = (0.1e1 / 0.4e1)*_hc0[5]*_t112*_t24*_t39*_t43*_t44*_t45*_t46 + (0.1e1 / 0.8e1)*_hc0[9]*_t112*_t24*_t43*_t44*_t45*_t46 + (0.1e1 / 0.9e1)*_t1*_t112*_t13*_t18*_t24*_t70*_t8*_t9 + (0.1e1 / 0.8e1)*_t1*_t116*_t13*_t24*_t39*_t9*_t95*_t96 - _t112*_t74 - _t112*_t76 - _t120*_t39 - _t121*_t24 - _t122*_t25*_t70;
  out[23] = d4f_drs_dz2_dxs;
  const double d4f_drs_dz3 = (0.1e1 / 0.8e1)*_t107*_t114 - 0.1e1 / 0.12e2*_t110*_t116*_t71 - _t112*_t37*_t49*_t70 + (0.3e1 / 0.8e1)*_t112*_t62*_t88 - _t112*_t82 + _t112*_t86 - _t112*_t87 - _t112*_t93 + (0.11e2 / 0.36e2)*_t117*_t71 + _t122*_t91 - _t123*_t62 - _t123*_t68 + (0.3e1 / 0.16e2)*_t124*_t68 + (0.1e1 / 0.24e2)*_t124*_t71;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t127*_t65 + _t130 - _t131;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs = _t101*_t127 + _t133 - _t134;
  out[26] = d3f_drs2_dxs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs2 = _t127*_t30*_t64 + _t135*_t36 - _t135*_t48;
  out[27] = d4f_drs2_dxs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t130*_t141 - _t131*_t142 + _t136*_t79 + _t137*_t65 - _t138*_t139 + _t138*_t19 - _t140*_t98;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs = _t100*_t136 + _t133*_t141 - _t134*_t142 - _t139*_t144 + _t143*_t25 + _t144*_t19 - _t145*_t25;
  out[29] = d4f_drs2_dz_dxs;
  const double d4f_drs2_dz2 = _t104*_t136 + _t106*_t148 + _t110*_t113*_t146 - _t139*_t147 + _t143*_t37 - _t145*_t37 + (0.5e1 / 0.6e1)*_t146*_t65 - _t146*_t98 + _t147*_t19 - 0.5e1 / 0.6e1*_t148*_t48 - _t149*_t36 + _t149*_t48;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t151*_t152 - _t153*_t154 + _t153*_t155 + _t157*_t98;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs = -_t101*_t150*_t152 + _t103*_t157 - _t154*_t158 + _t155*_t158;
  out[32] = d4f_drs3_dxs;
  const double d4f_drs3_dz = (0.9e1 / 0.4e1)*_hc0[5]*_t10*_t43*_t44*_t45*_t46*_t6 + (0.9e1 / 0.16e2)*_hc0[5]*_t11*_t13*_t150*_t6*_t9*_t95*_t96 + (0.7e1 / 0.2e1)*_t1*_t10*_t39*_t43*_t44*_t45*_t46*_t6 + (0.39e2 / 0.8e1)*_t1*_t13*_t150*_t6*_t9*_t95*_t96 - 0.3e1 / 0.2e1*_t10*_t36*_t37 - 0.3e1 / 0.4e1*_t111*_t150 - 0.45e2 / 0.4e1*_t151 - 0.27e2 / 0.8e1*_t156*_t79 - _t159*_t66;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (0.9e1 / 0.4e1)*_t111*_t160 + 0.12e2*_t116*_t159 - 0.24e2*_t116*_t48*_t7 + 0.54e2*_t160*_t65 - 0.18e2*_t160*_t98;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void cs1_eab(const xc_func_type *p, double rs, double z, double xt, double *out) {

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

GPU_DEVICE_FUNCTION static inline void f_cs1(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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

#define _GGA_C_CS1_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_cs1.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_cs1.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_cs1.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_cs1.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_cs1.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_cs1.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_cs1.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_cs1.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_c_cs1.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_c_cs1.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
#if _SPIN_UNPOL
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
  const double _t14 = (0.1e1 / 0.2e1)*xc_expm1(xc_log1p(0)) + 0.1e1 / 0.2e1;
  const double _t15 = M_CBRT2;
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = _t16*_t4 + 0.1e1;
  const double _t18 = (0.1e1 / (_t17 * _t17));
  const double _t19 = _t15*_t18;
  const double _t20 = _t19*_t2;
  const double _t21 = _t14*(1.1177279999999999e-5*_t1*_t20 - 0.018897000000000001);
  const double _t22 = _t16*_t9;
  const double _t23 = (0.1e1 / 0.2e1)*_t22 + 0.34899999999999998;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t22*_t24;
  const double _t26 = _t13*_t8 + _t21*_t25;
  const double zk = _t26;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t27 = (0.1e1 / (_t11 * _t11));
  const double _t28 = _t27/(na * POW_1_3(na));
  const double _t29 = _t28*_t8;
  const double _t30 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t31 = _t30*_t6;
  const double _t32 = (gaa * gaa * gaa);
  const double _t33 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t34 = pow(na, -0.9e1);
  const double _t35 = _t33*_t34;
  const double _t36 = -1.5269760000000001e-6*_t1*_t31 + 9.1618560000000017e-9*_t32*_t35;
  const double _t37 = _t15/(_t23 * _t23);
  const double _t38 = _t10*_t37;
  const double _t39 = (0.1e1 / 0.3e1)*_t21;
  const double _t40 = _t16*_t24;
  const double _t41 = _t40/(POW_1_3(na) * POW_1_3(na));
  const double _t42 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t43 = _t34*_t42;
  const double _t44 = _t19*_t30;
  const double _t45 = -5.9612159999999995e-5*_t1*_t44 + 7.1534591999999998e-7*_t32*_t43;
  const double _t46 = _t14*_t25;
  const double _t47 = _t45*_t46;
  const double _t48 = pow(na, -0.8e1);
  const double _t49 = _t33*_t48;
  const double _t50 = -3.4356960000000004e-9*_t1*_t49 + 5.7261600000000005e-7*_t2*_t6*gaa;
  const double _t51 = _t42*_t48;
  const double _t52 = -2.6825472000000001e-7*_t1*_t51 + 2.2354559999999998e-5*_t15*_t18*_t2*gaa;
  const double _t53 = _t13*_t50 + _t46*_t52;
  const double dF_dna = _t26 + na*(_t13*_t36 + 0.029083333333333329*_t29 - _t38*_t39 + _t39*_t41 + _t47);
  const double dF_dgaa = _t53*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t54 = (0.1e1 / 0.2e1)*_t12;
  const double _t55 = (0.2e1 / 0.3e1)*_t21;
  const double _t56 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t57 = _t3*_t56;
  const double _t58 = _t57*_t8;
  const double _t59 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t60 = _t27*_t8;
  const double _t61 = _t59*_t60;
  const double _t62 = _t28*_t36;
  const double _t63 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t64 = _t63/na;
  const double _t65 = (0.2e1 / 0.9e1)*_t21;
  const double _t66 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t67 = _t40*_t66;
  const double _t68 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t69 = _t6*_t68;
  const double _t70 = pow(na, -0.10e2);
  const double _t71 = _t32*_t70;
  const double _t72 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t73 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t74 = (gaa * gaa * gaa * gaa);
  const double _t75 = _t73*_t74;
  const double _t76 = 9.6708480000000003e-6*_t1*_t69 - 1.3131993600000002e-7*_t33*_t71 + 4.3976908800000007e-10*_t72*_t75;
  const double _t77 = _t14*_t45;
  const double _t78 = (0.2e1 / 0.3e1)*_t77;
  const double _t79 = _t19*_t68;
  const double _t80 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t81 = _t16*_t80;
  const double _t82 = _t74*_t81;
  const double _t83 = 0.00037754367999999998*_t1*_t79 - 1.025329152e-5*_t42*_t71 + 3.4336604160000002e-8*_t72*_t82;
  const double _t84 = _t46*_t83;
  const double _t85 = _t28*_t50;
  const double _t86 = 3.0539520000000003e-6*_t31;
  const double _t87 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t88 = _t32*_t73;
  const double _t89 = 4.5809280000000007e-8*_t1*_t33*_t34 - _t86*gaa - 1.6491340800000006e-10*_t87*_t88;
  const double _t90 = _t14*_t52;
  const double _t91 = (0.1e1 / 0.3e1)*_t90;
  const double _t92 = 0.00011922431999999999*_t44;
  const double _t93 = _t32*_t81;
  const double _t94 = 3.5767295999999998e-6*_t1*_t34*_t42 - 1.2876226560000001e-8*_t87*_t93 - _t92*gaa;
  const double _t95 = _t46*_t94;
  const double _t96 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t97 = _t73*_t96;
  const double _t98 = 6.1842528000000015e-11*_t1*_t97 - 1.3742784000000002e-8*_t49*gaa + 5.7261600000000005e-7*_t7;
  const double _t99 = _t81*_t96;
  const double _t100 = 4.8285849600000005e-9*_t1*_t99 + 2.2354559999999998e-5*_t20 - 1.07301888e-6*_t51*gaa;
  const double _t101 = _t100*_t46 + _t13*_t98;
  const double d2F_dna2 = 0.058166666666666658*_t29 + _t36*_t54 - _t38*_t55 + _t41*_t55 + 0.2e1*_t47 + na*(_t13*_t76 - _t38*_t78 + _t41*_t78 + 0.00676672222222222*_t58 - 0.038777777777777772*_t61 + 0.058166666666666658*_t62 + _t64*_t65 - _t65*_t67 + _t84);
  const double d2F_dna_dgaa = _t53 + na*(_t13*_t89 - _t38*_t91 + _t41*_t91 + 0.029083333333333329*_t85 + _t95);
  const double d2F_dgaa2 = _t101*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t102 = (0.2e1 / 0.3e1)*_t64;
  const double _t103 = (0.3e1 / 0.4e1)*_t12;
  const double _t104 = 0.2e1*_t77;
  const double _t105 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t106 = _t105/(na * na * na * na);
  const double _t107 = _t106*_t8;
  const double _t108 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t109 = _t56*_t8;
  const double _t110 = _t108*_t109;
  const double _t111 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t112 = _t111*_t60;
  const double _t113 = _t36*_t57;
  const double _t114 = _t27*_t59;
  const double _t115 = _t114*_t36;
  const double _t116 = _t63/(na * na);
  const double _t117 = _t21*_t37;
  const double _t118 = _t117*_t59;
  const double _t119 = _t21*_t40;
  const double _t120 = _t119*_t3;
  const double _t121 = (0.1e1 / (_t23 * _t23 * _t23 * _t23));
  const double _t122 = _t121*_t16*_t66;
  const double _t123 = _t122*_t21;
  const double _t124 = _t28*_t76;
  const double _t125 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t126 = _t1*_t6;
  const double _t127 = pow(na, -0.11e2);
  const double _t128 = _t127*_t32;
  const double _t129 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t130 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t131 = pow(gaa, 0.5e1);
  const double _t132 = pow(_t5, -0.5e1);
  const double _t133 = _t131*_t132;
  const double _t134 = -7.0919551999999993e-5*_t125*_t126 + 1.6226664960000002e-6*_t128*_t33 - 1.1873765376000002e-8*_t129*_t75 + 2.8145221632000004e-11*_t130*_t133;
  const double _t135 = _t12*_t134;
  const double _t136 = _t14*_t83;
  const double _t137 = _t136*_t41;
  const double _t138 = _t136*_t38;
  const double _t139 = _t1*_t19;
  const double _t140 = pow(_t17, -0.5e1);
  const double _t141 = _t140*_t15;
  const double _t142 = _t131*_t141;
  const double _t143 = -0.002768653653333333*_t125*_t139 + 0.00012669571071999999*_t128*_t42 - 9.2708831232000009e-7*_t129*_t82 + 4.39508533248e-9*_t130*_t142;
  const double _t144 = _t143*_t46;
  const double _t145 = (0.2e1 / 0.3e1)*_t90;
  const double _t146 = _t50*_t57;
  const double _t147 = _t114*_t50;
  const double _t148 = _t28*_t89;
  const double _t149 = (0.2e1 / 0.9e1)*_t90;
  const double _t150 = _t1*_t70;
  const double _t151 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t152 = -1.0554458112000001e-11*_t132*_t151*_t74 - 5.100099840000001e-7*_t150*_t33 + 4.1228352000000012e-9*_t32*_t72*_t73 + 1.9341696000000001e-5*_t6*_t68*gaa;
  const double _t153 = _t14*_t94;
  const double _t154 = (0.2e1 / 0.3e1)*_t153;
  const double _t155 = -1.6481569996800001e-9*_t141*_t151*_t74 + 0.00075508735999999996*_t15*_t18*_t68*gaa - 3.9820922880000002e-5*_t150*_t42 + 3.2190566400000005e-7*_t16*_t32*_t72*_t80;
  const double _t156 = _t155*_t46;
  const double _t157 = _t28*_t98;
  const double _t158 = _t1*_t73;
  const double _t159 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t160 = _t132*_t32;
  const double _t161 = -1.3193072640000005e-9*_t158*_t87 + 3.9579217920000011e-12*_t159*_t160 + 1.2826598400000001e-7*_t35*gaa - _t86;
  const double _t162 = _t100*_t14;
  const double _t163 = (0.1e1 / 0.3e1)*_t162;
  const double _t164 = _t141*_t32;
  const double _t165 = _t1*_t81;
  const double _t166 = 6.1805887488000007e-10*_t159*_t164 - 1.0300981248000001e-7*_t165*_t87 + 1.0014842879999999e-5*_t43*gaa - _t92;
  const double _t167 = _t166*_t46;
  const double _t168 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t169 = -1.4842206720000004e-12*_t1*_t132*_t168 - 2.0614176000000002e-8*_t49 + 3.7105516800000006e-10*_t73*_t96*gaa;
  const double _t170 = -2.3177207808000004e-10*_t1*_t141*_t168 + 2.8971509760000003e-8*_t16*_t80*_t96*gaa - 1.60952832e-6*_t51;
  const double _t171 = _t13*_t169 + _t170*_t46;
  const double d3F_dna3 = _t102*_t21 + _t103*_t76 - _t104*_t38 + _t104*_t41 - _t55*_t67 + 0.020300166666666661*_t58 - 0.11633333333333332*_t61 + 0.17449999999999999*_t62 + 0.3e1*_t84 + na*(_t102*_t77 + 0.0023615860555555547*_t107 - 0.027066888888888876*_t110 + 0.090481481481481468*_t112 + 0.020300166666666661*_t113 - 0.11633333333333332*_t115 - _t116*_t65 + (0.2e1 / 0.27e2)*_t118 + (0.10e2 / 0.27e2)*_t120 - 0.1e1 / 0.9e1*_t123 + 0.087249999999999994*_t124 + (0.1e1 / 0.4e1)*_t135 + _t137 - _t138 + _t144 - _t67*_t78);
  const double d3F_dna2_dgaa = -_t145*_t38 + _t145*_t41 + _t54*_t89 + 0.058166666666666658*_t85 + 0.2e1*_t95 + na*(_t13*_t152 + 0.00676672222222222*_t146 - 0.038777777777777772*_t147 + 0.058166666666666658*_t148 + _t149*_t64 - _t149*_t67 - _t154*_t38 + _t154*_t41 + _t156);
  const double d3F_dna_dgaa2 = _t101 + na*(_t13*_t161 + 0.029083333333333329*_t157 - _t163*_t38 + _t163*_t41 + _t167);
  const double d3F_dgaa3 = _t171*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t172 = (0.8e1 / 0.9e1)*_t116;
  const double _t173 = (0.8e1 / 0.3e1)*_t77;
  const double _t174 = _t108*_t56;
  const double _t175 = _t111*_t27;
  const double _t176 = _t37*_t59;
  const double _t177 = _t3*_t40;
  const double _t178 = (0.4e1 / 0.3e1)*_t136;
  const double _t179 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t180 = _t32/pow(na, 0.12e2);
  const double _t181 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t182 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t183 = pow(_t5, -0.6e1);
  const double _t184 = pow(gaa, 0.6e1)/pow(na, 0.20e2);
  const double _t185 = _t14*_t38;
  const double _t186 = (0.4e1 / 0.3e1)*_t143;
  const double _t187 = _t14*_t41;
  const double _t188 = pow(_t17, -0.6e1);
  const double _t189 = 0.2e1*_t153;
  const double _t190 = _t125*gaa;
  const double _t191 = _t131/pow(na, 0.19e2);
  const double _t192 = _t14*_t155;
  const double _t193 = (0.2e1 / 0.3e1)*_t162;
  const double _t194 = (0.2e1 / 0.9e1)*_t162;
  const double _t195 = _t70*gaa;
  const double _t196 = _t74/pow(na, 0.18e2);
  const double _t197 = (0.2e1 / 0.3e1)*_t166;
  const double _t198 = _t87*gaa;
  const double _t199 = _t32/pow(na, 0.17e2);
  const double _t200 = (0.1e1 / 0.3e1)*_t170;
  const double _t201 = _t168*gaa;
  const double _t202 = _t1/pow(na, 0.16e2);
  const double d4F_dna4 = 0.0094463442222222187*_t107 - 0.10826755555555552*_t110 + 0.36192592592592587*_t112 + 0.081200666666666643*_t113 - 0.46533333333333327*_t115 + (0.8e1 / 0.27e2)*_t118 + (0.40e2 / 0.27e2)*_t120 - 0.4e1 / 0.9e1*_t123 + 0.34899999999999998*_t124 + _t135 + 0.4e1*_t137 - 0.4e1*_t138 + 0.4e1*_t144 - _t172*_t21 + _t173*_t64 - _t173*_t67 + na*(-0.018892688444444437*_t105*_t8/pow(na, 0.5e1) + 0.0094463442222222187*_t106*_t36 - 0.80e2 / 0.81e2*_t108*_t119 + 0.12029728395061723*_t109/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.8e1 / 0.27e2*_t111*_t117 - 0.23266666666666663*_t114*_t76 + (0.8e1 / 0.27e2)*_t121*_t16*_t21*_t3 - 0.4e1 / 0.9e1*_t122*_t77 + _t13*(0.0005909962666666666*_t126*_t179 - 1.2196262707200001e-9*_t133*_t182 - 2.0118757120000002e-5*_t180*_t33 + 2.4016278528000002e-7*_t181*_t75 + 2.2516177305600003e-12*_t183*_t184) + 0.11633333333333332*_t134*_t28 + (0.4e1 / 0.27e2)*_t15*_t21*_t59/pow(_t23, 0.5e1) - _t172*_t77 - 0.10826755555555552*_t174*_t36 + 0.36192592592592587*_t175*_t36 + (0.8e1 / 0.27e2)*_t176*_t77 + (0.40e2 / 0.27e2)*_t177*_t77 + _t178*_t64 - _t178*_t67 - _t185*_t186 + _t186*_t187 + (0.32e2 / 0.81e2)*_t21*_t63/(na * na * na) + _t46*(0.023072113777777778*_t139*_t179 - 1.9045369774080001e-7*_t142*_t182 - 0.0015708466517333332*_t180*_t42 + 1.8751601049600001e-5*_t181*_t82 + 7.0321365319679997e-10*_t184*_t188) + 0.040600333333333322*_t57*_t76 - 0.30160493827160489*_t60/(na * na * na * na * POW_1_3(na)) + 0.0010989247111851846*_t2*_t8/pow(_t11, 0.5e1));
  const double d4F_dna3_dgaa = _t102*_t90 + _t103*_t152 - _t145*_t67 + 0.020300166666666661*_t146 - 0.11633333333333332*_t147 + 0.17449999999999999*_t148 + 0.3e1*_t156 - _t189*_t38 + _t189*_t41 + na*(_t102*_t153 + 0.0023615860555555547*_t106*_t50 - 0.11633333333333332*_t114*_t89 - _t116*_t149 - 0.1e1 / 0.9e1*_t122*_t90 + _t13*(5.7190341120000007e-6*_t1*_t127*_t33 - 7.6703058432000019e-8*_t129*_t88 + 4.2569647718400011e-10*_t130*_t132*_t74 - 8.4435664896000005e-13*_t183*_t191 - 0.00014183910399999999*_t190*_t6) + 0.087249999999999994*_t152*_t28 - _t154*_t67 - 0.027066888888888876*_t174*_t50 + 0.090481481481481468*_t175*_t50 + (0.2e1 / 0.27e2)*_t176*_t90 + (0.10e2 / 0.27e2)*_t177*_t90 - _t192*_t38 + _t192*_t41 + _t46*(0.00044653481983999993*_t1*_t127*_t42 - 5.9888760422400005e-6*_t129*_t93 + 6.6475665653760008e-8*_t130*_t140*_t15*_t74 - 2.6370511994879999e-10*_t188*_t191 - 0.005537307306666666*_t19*_t190) + 0.020300166666666661*_t57*_t89);
  const double d4F_dna2_dgaa2 = 0.058166666666666658*_t157 + _t161*_t54 + 0.2e1*_t167 - _t193*_t38 + _t193*_t41 + na*(-0.038777777777777772*_t114*_t98 + _t13*(-1.4116587724800002e-10*_t151*_t160 + 2.1548685312000006e-8*_t158*_t72 + 3.1663374336000002e-13*_t183*_t196 - 1.2521203200000003e-6*_t195*_t33 + 1.9341696000000001e-5*_t69) + 0.058166666666666658*_t161*_t28 - _t185*_t197 + _t187*_t197 + _t194*_t64 - _t194*_t67 + _t46*(-2.2044099870720002e-8*_t151*_t164 + 1.6824936038400002e-6*_t165*_t72 + 9.8889419980800009e-11*_t188*_t196 - 9.7763942400000002e-5*_t195*_t42 + 0.00075508735999999996*_t79) + 0.00676672222222222*_t57*_t98);
  const double d4F_dna_dgaa3 = _t171 + na*(_t13*(4.3537139712000012e-11*_t1*_t132*_t159 - 1.1873765376000003e-13*_t183*_t199 - 4.9474022400000014e-9*_t198*_t73 + 1.6491340800000001e-7*_t33*_t34) + 0.029083333333333329*_t169*_t28 - _t185*_t200 + _t187*_t200 + _t46*(6.7986476236800009e-9*_t1*_t140*_t15*_t159 - 3.7083532492800003e-11*_t188*_t199 - 3.8628679680000004e-7*_t198*_t81 + 1.2876226559999999e-5*_t34*_t42));
  const double d4F_dgaa4 = na*(_t13*(-1.1873765376000003e-11*_t132*_t201 + 4.452662016000001e-14*_t183*_t202 + 7.4211033600000013e-10*_t97) + _t46*(-1.8541766246400003e-9*_t141*_t201 + 1.3906324684800002e-11*_t188*_t202 + 5.7943019520000006e-8*_t99));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
#endif
#else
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
  const double _t14 = POW_1_3(na);
  const double _t15 = _t14 + 0.34899999999999998;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _t14*_t16;
  const double _t18 = (0.1e1 / (_t1));
  const double _t19 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t20 = _t18*(-_t19 + 0.2e1*na);
  const double _t21 = _t20 <= 0;
  const double _t22 = p->zeta_threshold - 0.1e1;
  const double _t23 = _t20 > 0;
  const double _t24 = na - nb;
  const double _t25 = _t18*_t24;
  const double _t26 = my_piecewise3(_t23, _t25, _t22);
  const double _t27 = xc_expm1(xc_log1p(_t26));
  const double _t28 = (0.1e1 / 0.2e1)*my_piecewise3(_t21, _t22, _t27) + 0.1e1 / 0.2e1;
  const double _t29 = (gaa * gaa);
  const double _t30 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = 0.0060000000000000001*_t31*gaa + 0.1e1;
  const double _t33 = (0.1e1 / (_t32 * _t32));
  const double _t34 = _t30*_t33;
  const double _t35 = 5.5886399999999996e-6*_t29*_t34 - 0.018897000000000001;
  const double _t36 = _t28*_t35;
  const double _t37 = POW_1_3(nb);
  const double _t38 = _t37 + 0.34899999999999998;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t37*_t39;
  const double _t41 = _t18*(-_t19 + 0.2e1*nb);
  const double _t42 = _t41 <= 0;
  const double _t43 = _t41 > 0;
  const double _t44 = my_piecewise3(_t43, -_t25, _t22);
  const double _t45 = xc_expm1(xc_log1p(_t44));
  const double _t46 = (0.1e1 / 0.2e1)*my_piecewise3(_t42, _t22, _t45) + 0.1e1 / 0.2e1;
  const double _t47 = (gbb * gbb);
  const double _t48 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t49 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t50 = 0.0060000000000000001*_t49*gbb + 0.1e1;
  const double _t51 = (0.1e1 / (_t50 * _t50));
  const double _t52 = _t48*_t51;
  const double _t53 = 5.5886399999999996e-6*_t47*_t52 - 0.018897000000000001;
  const double _t54 = _t46*_t53;
  const double _t55 = _t13*na + _t17*_t36 + _t40*_t54;
  const double zk = _t55;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t56 = pow(_t1, -0.9e1);
  const double _t57 = (_t3 * _t3 * _t3);
  const double _t58 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t59 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t60 = _t59*_t6;
  const double _t61 = 1.5269760000000001e-6*_t60;
  const double _t62 = -_t4*_t61 + 9.1618560000000017e-9*_t56*_t57*_t58;
  const double _t63 = _t11*_t62;
  const double _t64 = _t63*na;
  const double _t65 = 0.2e1*na;
  const double _t66 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t67 = _t10*_t7;
  const double _t68 = _t66*_t67;
  const double _t69 = _t65*_t68;
  const double _t70 = (0.1e1 / (_t9 * _t9));
  const double _t71 = _t70/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t72 = _t7*_t71;
  const double _t73 = 0.11633333333333332*_t72;
  const double _t74 = _t73*na;
  const double _t75 = _t64*nb - _t69*nb + _t74*nb;
  const double _t76 = _t33/(na * na * na * na * na * na * POW_1_3(na));
  const double _t77 = (gaa * gaa * gaa);
  const double _t78 = (0.1e1 / (_t32 * _t32 * _t32));
  const double _t79 = pow(na, -0.9e1);
  const double _t80 = _t78*_t79;
  const double _t81 = -2.9806079999999998e-5*_t29*_t76 + 1.7883647999999999e-7*_t77*_t80;
  const double _t82 = _t17*_t28;
  const double _t83 = _t81*_t82;
  const double _t84 = _t24*_t8;
  const double _t85 = -_t18 + _t84;
  const double _t86 = (_t27 + 0.1e1)/(_t26 + 0.1e1);
  const double _t87 = my_piecewise3(_t21, 0, _t86*my_piecewise3(_t23, -_t85, 0));
  const double _t88 = _t17*_t87;
  const double _t89 = _t35*_t88;
  const double _t90 = (_t45 + 0.1e1)/(_t44 + 0.1e1);
  const double _t91 = my_piecewise3(_t42, 0, _t90*my_piecewise3(_t43, _t85, 0));
  const double _t92 = _t40*_t53;
  const double _t93 = _t91*_t92;
  const double _t94 = (0.1e1 / (_t15 * _t15));
  const double _t95 = _t94/_t14;
  const double _t96 = (0.1e1 / 0.3e1)*_t36;
  const double _t97 = _t16/(POW_1_3(na) * POW_1_3(na));
  const double _t98 = _t13 + _t83 + (0.1e1 / 0.2e1)*_t89 + (0.1e1 / 0.2e1)*_t93 - _t95*_t96 + _t96*_t97;
  const double _t99 = _t51/(nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t100 = (gbb * gbb * gbb);
  const double _t101 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t102 = pow(nb, -0.9e1);
  const double _t103 = _t101*_t102;
  const double _t104 = 1.7883647999999999e-7*_t100*_t103 - 2.9806079999999998e-5*_t47*_t99;
  const double _t105 = _t40*_t46;
  const double _t106 = _t104*_t105;
  const double _t107 = _t18 + _t84;
  const double _t108 = my_piecewise3(_t21, 0, _t86*my_piecewise3(_t23, -_t107, 0));
  const double _t109 = _t17*_t35;
  const double _t110 = _t108*_t109;
  const double _t111 = my_piecewise3(_t42, 0, _t90*my_piecewise3(_t43, _t107, 0));
  const double _t112 = _t111*_t92;
  const double _t113 = (0.1e1 / (_t38 * _t38));
  const double _t114 = _t113/_t37;
  const double _t115 = (0.1e1 / 0.3e1)*_t54;
  const double _t116 = _t39/(POW_1_3(nb) * POW_1_3(nb));
  const double _t117 = _t106 + (0.1e1 / 0.2e1)*_t110 + (0.1e1 / 0.2e1)*_t112 - _t114*_t115 + _t115*_t116 + _t12*na;
  const double _t118 = _t58/pow(_t1, 0.8e1);
  const double _t119 = _t118*_t4;
  const double _t120 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t121 = _t2*_t6;
  const double _t122 = 2.8630800000000003e-7*_t121;
  const double _t123 = -3.4356960000000004e-9*_t119 + _t120*_t122;
  const double _t124 = _t11*_t123;
  const double _t125 = _t124*nb;
  const double _t126 = _t125*na;
  const double _t127 = _t78/pow(na, 0.8e1);
  const double _t128 = -6.7063680000000001e-8*_t127*_t29 + 1.1177279999999999e-5*_t30*_t33*gaa;
  const double _t129 = _t126 + _t128*_t82;
  const double _t130 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t131 = -6.8713920000000008e-9*_t119 + _t122*_t130;
  const double _t132 = _t10*_t131;
  const double _t133 = _t132*nb;
  const double _t134 = _t18*na;
  const double _t135 = _t101/pow(nb, 0.8e1);
  const double _t136 = -6.7063680000000001e-8*_t135*_t47 + 1.1177279999999999e-5*_t48*_t51*gbb;
  const double _t137 = _t105*_t136 + _t126;
  const double dF_dna = _t1*(_t75 + _t98) + _t55;
  const double dF_dnb = _t1*(_t117 + _t75) + _t55;
  const double dF_dgaa = _t1*_t129;
  const double dF_dgab = _t133*_t134;
  const double dF_dgbb = _t1*_t137;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t138 = 0.4e1*_t68;
  const double _t139 = _t138*nb;
  const double _t140 = 0.2e1*nb;
  const double _t141 = 0.23266666666666663*_t72;
  const double _t142 = _t141*nb;
  const double _t143 = -_t139 + _t140*_t63 + _t142;
  const double _t144 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t145 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t146 = (_t3 * _t3 * _t3 * _t3);
  const double _t147 = _t145*_t146;
  const double _t148 = pow(_t1, -0.10e2);
  const double _t149 = _t57*_t58;
  const double _t150 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t151 = _t150*_t6;
  const double _t152 = 9.6708480000000003e-6*_t151;
  const double _t153 = 4.3976908800000007e-10*_t144*_t147 - 1.3131993600000002e-7*_t148*_t149 + _t152*_t4;
  const double _t154 = _t11*_t153;
  const double _t155 = _t154*na;
  const double _t156 = _t155*nb;
  const double _t157 = _t10*_t62;
  const double _t158 = _t157*_t66;
  const double _t159 = _t158*na;
  const double _t160 = 0.4e1*_t159;
  const double _t161 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t162 = 0.6e1*_t161;
  const double _t163 = _t162*_t67;
  const double _t164 = _t163*na;
  const double _t165 = _t62*_t71;
  const double _t166 = 0.23266666666666663*_t165;
  const double _t167 = _t166*na;
  const double _t168 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t169 = _t168/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t170 = _t169*_t7;
  const double _t171 = 0.02706688888888888*_t170;
  const double _t172 = _t171*na;
  const double _t173 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t174 = _t7*_t70;
  const double _t175 = _t173*_t174;
  const double _t176 = 0.62044444444444435*_t175;
  const double _t177 = _t176*na;
  const double _t178 = _t156 - _t160*nb + _t164*nb + _t167*nb + _t172*nb - _t177*nb;
  const double _t179 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t180 = _t179*_t33;
  const double _t181 = pow(na, -0.10e2);
  const double _t182 = _t77*_t78;
  const double _t183 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t184 = (0.1e1 / (_t32 * _t32 * _t32 * _t32));
  const double _t185 = (gaa * gaa * gaa * gaa);
  const double _t186 = _t184*_t185;
  const double _t187 = 0.00018877183999999999*_t180*_t29 - 2.5633228800000001e-6*_t181*_t182 + 8.5841510400000005e-9*_t183*_t186;
  const double _t188 = _t187*_t82;
  const double _t189 = _t81*_t88;
  const double _t190 = 0.2e1*_t8;
  const double _t191 = 0.2e1*_t66;
  const double _t192 = _t191*_t24;
  const double _t193 = -_t190 + _t192;
  const double _t194 = my_piecewise3(_t21, 0, _t86*my_piecewise3(_t23, _t193, 0));
  const double _t195 = (0.1e1 / 0.2e1)*_t109;
  const double _t196 = my_piecewise3(_t42, 0, _t90*my_piecewise3(_t43, -_t193, 0));
  const double _t197 = (0.1e1 / 0.2e1)*_t92;
  const double _t198 = (0.2e1 / 0.3e1)*_t95;
  const double _t199 = _t28*_t81;
  const double _t200 = (0.2e1 / 0.9e1)*_t36;
  const double _t201 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t202 = _t16*_t201;
  const double _t203 = _t35*_t87;
  const double _t204 = _t203*_t95;
  const double _t205 = _t203*_t97;
  const double _t206 = (0.2e1 / 0.3e1)*_t97;
  const double _t207 = (0.1e1 / (na));
  const double _t208 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t209 = _t200*_t208;
  const double _t210 = _t188 + _t189 + _t194*_t195 + _t196*_t197 - _t198*_t199 + _t199*_t206 - _t200*_t202 - 0.1e1 / 0.3e1*_t204 + (0.1e1 / 0.3e1)*_t205 + _t207*_t209;
  const double _t211 = _t63*nb;
  const double _t212 = -_t139*na + _t142*na + _t211*_t65;
  const double _t213 = my_piecewise3(_t21, 0, _t86*my_piecewise3(_t23, _t192, 0));
  const double _t214 = _t109*_t213;
  const double _t215 = _t17*_t81;
  const double _t216 = _t108*_t215;
  const double _t217 = my_piecewise3(_t42, 0, _t90*my_piecewise3(_t43, -_t192, 0));
  const double _t218 = _t217*_t92;
  const double _t219 = _t104*_t40;
  const double _t220 = _t219*_t91;
  const double _t221 = _t35*_t95;
  const double _t222 = (0.1e1 / 0.6e1)*_t108;
  const double _t223 = (0.1e1 / 0.6e1)*_t53;
  const double _t224 = _t114*_t91;
  const double _t225 = _t35*_t97;
  const double _t226 = _t116*_t223;
  const double _t227 = -_t138*na + _t141*na + _t63*_t65;
  const double _t228 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t229 = _t228*_t51;
  const double _t230 = pow(nb, -0.10e2);
  const double _t231 = _t100*_t101;
  const double _t232 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t233 = (0.1e1 / (_t50 * _t50 * _t50 * _t50));
  const double _t234 = (gbb * gbb * gbb * gbb);
  const double _t235 = _t233*_t234;
  const double _t236 = 0.00018877183999999999*_t229*_t47 - 2.5633228800000001e-6*_t230*_t231 + 8.5841510400000005e-9*_t232*_t235;
  const double _t237 = _t105*_t236;
  const double _t238 = _t111*_t219;
  const double _t239 = _t190 + _t192;
  const double _t240 = my_piecewise3(_t21, 0, _t86*my_piecewise3(_t23, _t239, 0));
  const double _t241 = my_piecewise3(_t42, 0, _t90*my_piecewise3(_t43, -_t239, 0));
  const double _t242 = (0.2e1 / 0.3e1)*_t114;
  const double _t243 = _t104*_t46;
  const double _t244 = (0.2e1 / 0.9e1)*_t54;
  const double _t245 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t246 = _t245*_t39;
  const double _t247 = _t111*_t53;
  const double _t248 = _t114*_t247;
  const double _t249 = _t116*_t247;
  const double _t250 = (0.2e1 / 0.3e1)*_t116;
  const double _t251 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t252 = _t251/nb;
  const double _t253 = _t195*_t240 + _t197*_t241 + _t237 + _t238 - _t242*_t243 + _t243*_t250 - _t244*_t246 + _t244*_t252 - 0.1e1 / 0.3e1*_t248 + (0.1e1 / 0.3e1)*_t249;
  const double _t254 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t255 = _t145*_t57;
  const double _t256 = _t254*_t255;
  const double _t257 = -_t120*_t61 - 1.6491340800000006e-10*_t256 + 4.5809280000000007e-8*_t4*_t56*_t58;
  const double _t258 = _t11*_t257;
  const double _t259 = _t258*na;
  const double _t260 = _t10*_t123;
  const double _t261 = _t260*_t66;
  const double _t262 = _t261*_t65;
  const double _t263 = 0.11633333333333332*_t71;
  const double _t264 = _t123*na;
  const double _t265 = _t263*_t264;
  const double _t266 = _t259*nb - _t262*nb + _t265*nb;
  const double _t267 = 5.9612159999999995e-5*_t76;
  const double _t268 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t269 = _t184*_t77;
  const double _t270 = -_t267*gaa - 3.2190566400000002e-9*_t268*_t269 + 8.9418239999999995e-7*_t29*_t78*_t79;
  const double _t271 = _t270*_t82;
  const double _t272 = _t128*_t88;
  const double _t273 = _t128*_t28;
  const double _t274 = (0.1e1 / 0.3e1)*_t95;
  const double _t275 = (0.1e1 / 0.3e1)*_t97;
  const double _t276 = _t125 + _t271 + (0.1e1 / 0.2e1)*_t272 - _t273*_t274 + _t273*_t275;
  const double _t277 = _t11*_t131;
  const double _t278 = _t277*nb;
  const double _t279 = _t278*na;
  const double _t280 = -_t130*_t61 - 3.2982681600000011e-10*_t256 + 9.1618560000000013e-8*_t4*_t56*_t58;
  const double _t281 = _t11*_t280;
  const double _t282 = _t281*na;
  const double _t283 = _t65*_t66;
  const double _t284 = _t263*nb;
  const double _t285 = _t131*na;
  const double _t286 = -_t133*_t283 + _t282*nb + _t284*_t285;
  const double _t287 = _t136*_t40;
  const double _t288 = _t287*_t91;
  const double _t289 = _t125 + (0.1e1 / 0.2e1)*_t288;
  const double _t290 = _t108*_t17;
  const double _t291 = _t128*_t290;
  const double _t292 = (0.1e1 / 0.2e1)*_t291;
  const double _t293 = _t124*na;
  const double _t294 = _t266 + _t293;
  const double _t295 = _t277*na;
  const double _t296 = 5.9612159999999995e-5*_t99;
  const double _t297 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t298 = _t100*_t233;
  const double _t299 = 8.9418239999999995e-7*_t101*_t102*_t47 - _t296*gbb - 3.2190566400000002e-9*_t297*_t298;
  const double _t300 = _t105*_t299;
  const double _t301 = _t111*_t287;
  const double _t302 = _t136*_t46;
  const double _t303 = (0.1e1 / 0.3e1)*_t114;
  const double _t304 = (0.1e1 / 0.3e1)*_t116;
  const double _t305 = _t300 + (0.1e1 / 0.2e1)*_t301 - _t302*_t303 + _t302*_t304;
  const double _t306 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t307 = _t145*_t306;
  const double _t308 = _t307*_t4;
  const double _t309 = -6.8713920000000008e-9*_t118*_t120;
  const double _t310 = 5.7261600000000005e-7*_t121 + 6.1842528000000015e-11*_t308 + _t309;
  const double _t311 = _t11*_t310;
  const double _t312 = _t311*nb;
  const double _t313 = _t312*na;
  const double _t314 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t315 = _t184*_t314;
  const double _t316 = -2.6825472000000001e-7*_t127*gaa + 1.2071462400000001e-9*_t29*_t315 + 1.1177279999999999e-5*_t34;
  const double _t317 = _t313 + _t316*_t82;
  const double _t318 = _t118*_t130;
  const double _t319 = 1.1452320000000001e-6*_t121 + 1.2368505600000003e-10*_t308 + _t309 - 3.4356960000000004e-9*_t318;
  const double _t320 = _t10*nb;
  const double _t321 = _t134*_t320;
  const double _t322 = _t319*_t321;
  const double _t323 = 2.2904640000000002e-6*_t121 + 2.4737011200000006e-10*_t308 - 1.3742784000000002e-8*_t318;
  const double _t324 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t325 = _t233*_t324;
  const double _t326 = -2.6825472000000001e-7*_t135*gbb + 1.2071462400000001e-9*_t325*_t47 + 1.1177279999999999e-5*_t52;
  const double _t327 = _t105*_t326 + _t313;
  const double d2F_dna2 = _t1*(_t143 + _t178 + _t210) + _t12*_t140 - _t198*_t36 + _t206*_t36 + _t212 + 0.2e1*_t83 + _t89 + _t93;
  const double d2F_dna_dnb = _t1*(_t12 - _t140*_t68 + _t178 + _t211 + (0.1e1 / 0.2e1)*_t214 + (0.1e1 / 0.2e1)*_t216 + (0.1e1 / 0.2e1)*_t218 + (0.1e1 / 0.2e1)*_t220 - _t221*_t222 + _t222*_t225 - _t223*_t224 + _t226*_t91 + _t64 - _t69 + _t73*nb + _t74) + _t117 + _t212 + _t98;
  const double d2F_dnb2 = _t1*(_t178 + _t227 + _t253) + 0.2e1*_t106 + _t110 + _t112 + _t12*_t65 + _t212 - _t242*_t54 + _t250*_t54;
  const double d2F_dna_dgaa = _t1*(_t266 + _t276) + _t129;
  const double d2F_dna_dgab = _t1*(_t278 + _t286) + _t279;
  const double d2F_dna_dgbb = _t1*(_t266 + _t289) + _t137;
  const double d2F_dnb_dgaa = _t1*(_t292 + _t294) + _t129;
  const double d2F_dnb_dgab = _t1*(_t286 + _t295) + _t279;
  const double d2F_dnb_dgbb = _t1*(_t294 + _t305) + _t137;
  const double d2F_dgaa2 = _t1*_t317;
  const double d2F_dgaa_dgab = _t322;
  const double d2F_dgaa_dgbb = _t310*_t321;
  const double d2F_dgab2 = _t321*_t323;
  const double d2F_dgab_dgbb = _t322;
  const double d2F_dgbb2 = _t1*_t327;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t328 = 0.12e2*_t158;
  const double _t329 = _t328*nb;
  const double _t330 = _t154*nb;
  const double _t331 = _t161*_t67;
  const double _t332 = 0.18e2*_t331;
  const double _t333 = _t332*nb;
  const double _t334 = 0.081200666666666643*_t170;
  const double _t335 = _t334*nb;
  const double _t336 = 0.69799999999999995*_t165;
  const double _t337 = _t336*nb;
  const double _t338 = 1.8613333333333331*_t175;
  const double _t339 = _t338*nb;
  const double _t340 = -_t329 + 0.3e1*_t330 + _t333 + _t335 + _t337 - _t339;
  const double _t341 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t342 = pow(_t3, 0.5e1);
  const double _t343 = pow(_t5, -0.5e1);
  const double _t344 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t345 = pow(_t1, -0.11e2);
  const double _t346 = _t4*_t6;
  const double _t347 = 7.0919551999999993e-5/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t348 = -1.1873765376000002e-8*_t147*_t344 + 2.8145221632000004e-11*_t341*_t342*_t343 + 1.6226664960000002e-6*_t345*_t57*_t58 - _t346*_t347;
  const double _t349 = _t11*_t348;
  const double _t350 = _t349*na;
  const double _t351 = _t350*nb;
  const double _t352 = pow(_t1, -0.5e1);
  const double _t353 = 0.24e2*_t352;
  const double _t354 = _t353*_t67;
  const double _t355 = _t354*na;
  const double _t356 = 0.6e1*_t66;
  const double _t357 = _t153*_t356;
  const double _t358 = _t320*_t357;
  const double _t359 = _t157*_t161;
  const double _t360 = _t359*na;
  const double _t361 = 0.18e2*_t360;
  const double _t362 = _t174*_t2;
  const double _t363 = _t362*nb;
  const double _t364 = 3.3865925925925922*_t363;
  const double _t365 = _t62*nb;
  const double _t366 = _t169*_t365;
  const double _t367 = 0.081200666666666643*_t366;
  const double _t368 = _t153*_t71;
  const double _t369 = _t368*na;
  const double _t370 = 0.34899999999999998*_t369;
  const double _t371 = _t7*nb;
  const double _t372 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t373 = pow(_t1, -0.6e1);
  const double _t374 = _t372*_t373;
  const double _t375 = 0.0094463442222222187*_t374;
  const double _t376 = _t371*_t375;
  const double _t377 = _t168/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t378 = _t371*_t377;
  const double _t379 = 0.27066888888888885*_t378;
  const double _t380 = _t173*_t70;
  const double _t381 = _t365*_t380;
  const double _t382 = 1.8613333333333331*_t381;
  const double _t383 = _t351 - _t355*nb - _t358*na + _t361*nb + _t364*na + _t367*na + _t370*nb + _t376*na - _t379*na - _t382*na;
  const double _t384 = _t187*_t28;
  const double _t385 = _t384*_t97;
  const double _t386 = _t81*_t87;
  const double _t387 = _t386*_t97;
  const double _t388 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t389 = _t29*_t33;
  const double _t390 = pow(na, -0.11e2);
  const double _t391 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t392 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t393 = pow(gaa, 0.5e1);
  const double _t394 = pow(_t32, -0.5e1);
  const double _t395 = _t393*_t394;
  const double _t396 = 3.1673927679999997e-5*_t182*_t390 - 2.3177207808000002e-7*_t186*_t391 - 0.0013843268266666665*_t388*_t389 + 5.4938566656e-10*_t392*_t395;
  const double _t397 = _t396*_t82;
  const double _t398 = (0.1e1 / 0.2e1)*_t194;
  const double _t399 = _t162*_t24;
  const double _t400 = -_t356 + _t399;
  const double _t401 = my_piecewise3(_t21, 0, _t86*my_piecewise3(_t23, -_t400, 0));
  const double _t402 = my_piecewise3(_t42, 0, _t90*my_piecewise3(_t43, _t400, 0));
  const double _t403 = _t384*_t95;
  const double _t404 = _t386*_t95;
  const double _t405 = (0.2e1 / 0.3e1)*_t199;
  const double _t406 = (0.1e1 / (na * na));
  const double _t407 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t408 = _t201*_t407;
  const double _t409 = (0.1e1 / 0.3e1)*_t203;
  const double _t410 = _t207*_t208;
  const double _t411 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t412 = _t36*_t94;
  const double _t413 = _t411*_t412;
  const double _t414 = (0.3e1 / 0.2e1)*_t194;
  const double _t415 = _t187*_t88;
  const double _t416 = _t16*_t36;
  const double _t417 = _t31*_t416;
  const double _t418 = _t195*_t401 + _t197*_t402 - _t200*_t408 - _t202*_t405 - _t202*_t409 - _t209*_t406 + _t215*_t414 - _t221*_t398 + _t225*_t398 + _t385 + _t387 + _t397 - _t403 - _t404 + _t405*_t410 + _t409*_t410 + (0.2e1 / 0.27e2)*_t413 + (0.3e1 / 0.2e1)*_t415 + (0.10e2 / 0.27e2)*_t417;
  const double _t419 = 0.12e2*_t68;
  const double _t420 = 0.2e1*_t199;
  const double _t421 = (0.2e1 / 0.3e1)*_t36;
  const double _t422 = (0.3e1 / 0.2e1)*_t92;
  const double _t423 = 0.69799999999999995*_t72;
  const double _t424 = 0.3e1*_t156 - _t329*na + _t333*na + _t335*na + _t337*na - _t339*na;
  const double _t425 = _t213*_t215;
  const double _t426 = -_t191 + _t399;
  const double _t427 = my_piecewise3(_t21, 0, _t86*my_piecewise3(_t23, -_t426, 0));
  const double _t428 = _t109*_t427;
  const double _t429 = _t187*_t290;
  const double _t430 = my_piecewise3(_t42, 0, _t90*my_piecewise3(_t43, _t426, 0));
  const double _t431 = _t430*_t92;
  const double _t432 = _t196*_t219;
  const double _t433 = 0.8e1*nb;
  const double _t434 = 0.12e2*_t161;
  const double _t435 = _t434*_t67;
  const double _t436 = _t213*_t35;
  const double _t437 = _t436*_t95;
  const double _t438 = _t108*_t81;
  const double _t439 = _t438*_t95;
  const double _t440 = _t114*_t223;
  const double _t441 = _t202*_t35;
  const double _t442 = (0.1e1 / 0.9e1)*_t108;
  const double _t443 = _t436*_t97;
  const double _t444 = _t438*_t97;
  const double _t445 = _t35*_t410;
  const double _t446 = 0.46533333333333327*nb;
  const double _t447 = 0.05413377777777776*_t170;
  const double _t448 = 1.2408888888888887*_t175;
  const double _t449 = -_t138 + _t141 + _t157*_t190 + _t383;
  const double _t450 = (0.1e1 / 0.3e1)*_t108;
  const double _t451 = (0.1e1 / 0.3e1)*_t53;
  const double _t452 = _t53*_t91;
  const double _t453 = _t190*_t67 + _t214 + _t216 + _t218 + _t220 - _t221*_t450 - _t224*_t451 + _t225*_t450 + _t304*_t452 + _t424;
  const double _t454 = _t217*_t219;
  const double _t455 = _t191 + _t399;
  const double _t456 = my_piecewise3(_t21, 0, _t86*my_piecewise3(_t23, -_t455, 0));
  const double _t457 = _t109*_t456;
  const double _t458 = _t215*_t240;
  const double _t459 = my_piecewise3(_t42, 0, _t90*my_piecewise3(_t43, _t455, 0));
  const double _t460 = _t459*_t92;
  const double _t461 = _t40*_t91;
  const double _t462 = _t236*_t461;
  const double _t463 = _t158*nb;
  const double _t464 = _t217*_t53;
  const double _t465 = _t114*_t464;
  const double _t466 = _t104*_t91;
  const double _t467 = _t114*_t466;
  const double _t468 = (0.1e1 / 0.6e1)*_t240;
  const double _t469 = (0.1e1 / 0.9e1)*_t452;
  const double _t470 = _t116*_t464;
  const double _t471 = _t116*_t466;
  const double _t472 = 0.46533333333333327*na;
  const double _t473 = 0.8e1*na;
  const double _t474 = 0.3e1*_t155 - _t328*na + _t332*na + _t334*na + _t336*na - _t338*na;
  const double _t475 = _t236*_t46;
  const double _t476 = _t116*_t475;
  const double _t477 = _t104*_t111;
  const double _t478 = _t116*_t477;
  const double _t479 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t480 = _t47*_t51;
  const double _t481 = pow(nb, -0.11e2);
  const double _t482 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t483 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t484 = pow(gbb, 0.5e1);
  const double _t485 = pow(_t50, -0.5e1);
  const double _t486 = _t484*_t485;
  const double _t487 = 3.1673927679999997e-5*_t231*_t481 - 2.3177207808000002e-7*_t235*_t482 - 0.0013843268266666665*_t479*_t480 + 5.4938566656e-10*_t483*_t486;
  const double _t488 = _t105*_t487;
  const double _t489 = _t356 + _t399;
  const double _t490 = my_piecewise3(_t21, 0, _t86*my_piecewise3(_t23, -_t489, 0));
  const double _t491 = (0.1e1 / 0.2e1)*_t241;
  const double _t492 = _t491*_t53;
  const double _t493 = my_piecewise3(_t42, 0, _t90*my_piecewise3(_t43, _t489, 0));
  const double _t494 = _t114*_t475;
  const double _t495 = _t114*_t477;
  const double _t496 = (0.2e1 / 0.3e1)*_t243;
  const double _t497 = _t251/(nb * nb);
  const double _t498 = (0.1e1 / (_t38 * _t38 * _t38 * _t38));
  const double _t499 = _t245*_t498;
  const double _t500 = (0.1e1 / 0.3e1)*_t247;
  const double _t501 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t502 = _t113*_t501;
  const double _t503 = _t502*_t54;
  const double _t504 = (0.3e1 / 0.2e1)*_t219;
  const double _t505 = _t111*_t40;
  const double _t506 = (0.3e1 / 0.2e1)*_t236;
  const double _t507 = _t39*_t49;
  const double _t508 = _t507*_t54;
  const double _t509 = -_t114*_t492 + _t116*_t492 + _t195*_t490 + _t197*_t493 + _t241*_t504 - _t244*_t497 - _t244*_t499 - _t246*_t496 - _t246*_t500 + _t252*_t496 + _t252*_t500 + _t476 + _t478 + _t488 - _t494 - _t495 + (0.2e1 / 0.27e2)*_t503 + _t505*_t506 + (0.10e2 / 0.27e2)*_t508;
  const double _t510 = 0.2e1*_t243;
  const double _t511 = (0.2e1 / 0.3e1)*_t54;
  const double _t512 = (0.3e1 / 0.2e1)*_t240;
  const double _t513 = 0.4e1*_t66;
  const double _t514 = _t260*_t513;
  const double _t515 = _t514*nb;
  const double _t516 = 0.23266666666666663*_t71;
  const double _t517 = _t123*_t516;
  const double _t518 = _t517*nb;
  const double _t519 = _t140*_t258 - _t515 + _t518;
  const double _t520 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t521 = _t146*_t343*_t520;
  const double _t522 = _t144*_t255;
  const double _t523 = _t148*_t4*_t58;
  const double _t524 = _t120*_t152 - 1.0554458112000001e-11*_t521 + 4.1228352000000012e-9*_t522 - 5.100099840000001e-7*_t523;
  const double _t525 = _t11*na;
  const double _t526 = _t524*_t525;
  const double _t527 = _t526*nb;
  const double _t528 = _t257*_t320;
  const double _t529 = _t513*_t528;
  const double _t530 = _t162*na;
  const double _t531 = _t260*_t530;
  const double _t532 = _t257*nb;
  const double _t533 = _t516*na;
  const double _t534 = 0.02706688888888888*_t169;
  const double _t535 = _t264*_t534;
  const double _t536 = 0.62044444444444435*_t380;
  const double _t537 = _t264*_t536;
  const double _t538 = _t527 - _t529*na + _t531*nb + _t532*_t533 + _t535*nb - _t537*nb;
  const double _t539 = _t519 + _t538;
  const double _t540 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t541 = 0.00037754367999999998*_t179*_t33*gaa - 9.9552307200000005e-6*_t181*_t29*_t78 + 8.0476416000000012e-8*_t183*_t184*_t77 - 2.0601962496000001e-10*_t185*_t394*_t540;
  const double _t542 = _t541*_t82;
  const double _t543 = _t270*_t88;
  const double _t544 = _t128*_t17;
  const double _t545 = _t270*_t28;
  const double _t546 = (0.2e1 / 0.9e1)*_t273;
  const double _t547 = _t128*_t87;
  const double _t548 = _t547*_t95;
  const double _t549 = _t547*_t97;
  const double _t550 = -_t198*_t545 - _t202*_t546 + _t206*_t545 + _t398*_t544 + _t410*_t546 + _t542 + _t543 - 0.1e1 / 0.3e1*_t548 + (0.1e1 / 0.3e1)*_t549;
  const double _t551 = _t258*nb;
  const double _t552 = -_t515*na + _t518*na + _t551*_t65;
  const double _t553 = _t124*_t140 + _t552;
  const double _t554 = _t132*_t513;
  const double _t555 = _t554*nb;
  const double _t556 = _t131*_t516;
  const double _t557 = _t556*nb;
  const double _t558 = _t140*_t281 - _t555 + _t557;
  const double _t559 = _t130*_t152 - 2.1108916224000002e-11*_t521 + 8.2456704000000023e-9*_t522 - 1.0200199680000002e-6*_t523;
  const double _t560 = _t525*_t559;
  const double _t561 = _t560*nb;
  const double _t562 = _t280*_t320;
  const double _t563 = _t513*_t562;
  const double _t564 = _t280*nb;
  const double _t565 = _t285*_t534;
  const double _t566 = _t285*_t536;
  const double _t567 = _t133*_t530 + _t533*_t564 + _t561 - _t563*na + _t565*nb - _t566*nb;
  const double _t568 = _t281*nb;
  const double _t569 = -_t555*na + _t557*na + _t568*_t65;
  const double _t570 = (0.1e1 / 0.2e1)*_t196;
  const double _t571 = _t287*_t570;
  const double _t572 = _t17*_t213;
  const double _t573 = _t128*_t572;
  const double _t574 = _t270*_t290;
  const double _t575 = _t128*_t222;
  const double _t576 = _t123*_t284 + _t124 - _t140*_t261 + _t259 - _t262 + _t265 + _t538 + _t551;
  const double _t577 = _t293 + _t552;
  const double _t578 = _t132*_t66;
  const double _t579 = _t217*_t287;
  const double _t580 = _t299*_t40;
  const double _t581 = _t580*_t91;
  const double _t582 = (0.1e1 / 0.6e1)*_t136;
  const double _t583 = _t116*_t91;
  const double _t584 = (0.1e1 / 0.2e1)*_t240;
  const double _t585 = _t544*_t584;
  const double _t586 = _t258*_t65 - _t514*na + _t517*na;
  const double _t587 = _t538 + _t586;
  const double _t588 = _t124*_t65 + _t552;
  const double _t589 = _t281*_t65 - _t554*na + _t556*na;
  const double _t590 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t591 = 8.0476416000000012e-8*_t100*_t232*_t233 - 9.9552307200000005e-6*_t101*_t230*_t47 + 0.00037754367999999998*_t228*_t51*gbb - 2.0601962496000001e-10*_t234*_t485*_t590;
  const double _t592 = _t105*_t591;
  const double _t593 = _t111*_t580;
  const double _t594 = _t299*_t46;
  const double _t595 = (0.2e1 / 0.9e1)*_t302;
  const double _t596 = _t111*_t136;
  const double _t597 = _t114*_t596;
  const double _t598 = _t116*_t596;
  const double _t599 = -_t242*_t594 - _t246*_t595 + _t250*_t594 + _t252*_t595 + _t287*_t491 + _t592 + _t593 - 0.1e1 / 0.3e1*_t597 + (0.1e1 / 0.3e1)*_t598;
  const double _t600 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t601 = _t145*_t4;
  const double _t602 = _t254*_t601;
  const double _t603 = 6.4132992000000007e-8*_t120*_t56*_t58 + 3.9579217920000011e-12*_t343*_t57*_t600 - 3.0539520000000003e-6*_t60 - 1.3193072640000005e-9*_t602;
  const double _t604 = _t525*_t603;
  const double _t605 = _t283*_t320;
  const double _t606 = _t284*_t310;
  const double _t607 = -_t310*_t605 + _t604*nb + _t606*na;
  const double _t608 = _t312 + _t607;
  const double _t609 = _t184*_t29;
  const double _t610 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t611 = _t394*_t77;
  const double _t612 = -_t267 - 2.5752453120000001e-8*_t268*_t609 + 7.7257359360000008e-11*_t610*_t611 + 2.5037107199999998e-6*_t80*gaa;
  const double _t613 = _t612*_t82;
  const double _t614 = _t316*_t88;
  const double _t615 = _t28*_t316;
  const double _t616 = -_t274*_t615 + _t275*_t615 + _t613 + (0.1e1 / 0.2e1)*_t614;
  const double _t617 = _t11*_t319;
  const double _t618 = _t617*nb;
  const double _t619 = _t618*na;
  const double _t620 = _t56*_t58;
  const double _t621 = _t130*_t620;
  const double _t622 = _t120*_t620;
  const double _t623 = _t343*_t57;
  const double _t624 = -6.1079040000000005e-6*_t60 + 7.9158435840000021e-12*_t600*_t623 - 2.6386145280000009e-9*_t602;
  const double _t625 = 4.5809280000000007e-8*_t621 + 3.6647424000000007e-8*_t622 + _t624;
  const double _t626 = _t525*_t625;
  const double _t627 = _t626*nb;
  const double _t628 = _t284*_t319;
  const double _t629 = -_t319*_t605 + _t628*na;
  const double _t630 = _t618 + _t629;
  const double _t631 = _t11*_t323;
  const double _t632 = _t631*nb;
  const double _t633 = _t632*na;
  const double _t634 = 1.2826598400000001e-7*_t130*_t56*_t58 + 1.5831687168000004e-11*_t343*_t57*_t600 - 1.2215808000000001e-5*_t60 - 5.2772290560000018e-9*_t602;
  const double _t635 = _t525*_t634;
  const double _t636 = _t284*_t323;
  const double _t637 = -_t323*_t605 + _t635*nb + _t636*na;
  const double _t638 = 1.8323712000000003e-8*_t621 + 9.1618560000000013e-8*_t622 + _t624;
  const double _t639 = _t525*_t638;
  const double _t640 = _t639*nb;
  const double _t641 = _t326*_t461;
  const double _t642 = (0.1e1 / 0.2e1)*_t641;
  const double _t643 = _t290*_t316;
  const double _t644 = (0.1e1 / 0.2e1)*_t643;
  const double _t645 = _t311*na;
  const double _t646 = _t607 + _t645;
  const double _t647 = _t617*na;
  const double _t648 = _t629 + _t647;
  const double _t649 = _t631*na;
  const double _t650 = _t233*_t47;
  const double _t651 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t652 = _t100*_t485;
  const double _t653 = 2.5037107199999998e-6*_t103*gbb - _t296 - 2.5752453120000001e-8*_t297*_t650 + 7.7257359360000008e-11*_t651*_t652;
  const double _t654 = _t105*_t653;
  const double _t655 = _t326*_t505;
  const double _t656 = _t326*_t46;
  const double _t657 = -_t303*_t656 + _t304*_t656 + _t654 + (0.1e1 / 0.2e1)*_t655;
  const double _t658 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t659 = _t343*_t4;
  const double _t660 = _t658*_t659;
  const double _t661 = -2.0614176000000002e-8*_t118 + 1.8552758400000003e-10*_t120*_t145*_t306 - 1.4842206720000004e-12*_t660;
  const double _t662 = _t525*_t661;
  const double _t663 = _t662*nb;
  const double _t664 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t665 = -4.0238208000000001e-7*_t127 + 7.2428774400000007e-9*_t184*_t314*gaa - 2.8971509760000005e-11*_t29*_t394*_t664;
  const double _t666 = _t663 + _t665*_t82;
  const double _t667 = -2.4737011200000006e-10*_t120*_t145*_t306;
  const double _t668 = -4.1228352000000003e-8*_t118 + 6.1842528000000015e-11*_t130*_t145*_t306 - 2.9684413440000008e-12*_t660 - _t667;
  const double _t669 = _t321*_t668;
  const double _t670 = _t321*_t661;
  const double _t671 = -8.2456704000000007e-8*_t118 + 2.4737011200000006e-10*_t130*_t145*_t306 - 5.9368826880000016e-12*_t660 - _t667;
  const double _t672 = _t321*_t671;
  const double _t673 = -1.6491340800000001e-7*_t118 + 7.4211033600000013e-10*_t130*_t145*_t306 - 1.1873765376000003e-11*_t660;
  const double _t674 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t675 = -4.0238208000000001e-7*_t135 + 7.2428774400000007e-9*_t233*_t324*gbb - 2.8971509760000005e-11*_t47*_t485*_t674;
  const double _t676 = _t105*_t675 + _t663;
  const double d3F_dna3 = _t1*(_t340 + _t383 + _t418) + _t109*_t414 + 0.3e1*_t188 + 0.3e1*_t189 + _t196*_t422 - _t202*_t421 - _t204 + _t205 + 0.6e1*_t211 + _t410*_t421 - _t419*nb - _t420*_t95 + _t420*_t97 + _t423*nb + _t424;
  const double d3F_dna2_dnb = _t1*(_t140*_t154 + _t155 - _t158*_t433 - _t160 + _t164 + _t165*_t446 + _t167 + _t172 - _t177 + _t196*_t226 - _t196*_t440 + _t425 + (0.1e1 / 0.2e1)*_t428 + (0.1e1 / 0.2e1)*_t429 + (0.1e1 / 0.2e1)*_t431 + (0.1e1 / 0.2e1)*_t432 + _t435*nb - 0.1e1 / 0.3e1*_t437 - 0.1e1 / 0.3e1*_t439 - _t441*_t442 + _t442*_t445 + (0.1e1 / 0.3e1)*_t443 + (0.1e1 / 0.3e1)*_t444 + _t447*nb - _t448*nb + _t449) + _t210 + 0.4e1*_t211 + _t227 - _t433*_t68 + _t446*_t72 + _t453;
  const double d3F_dna_dnb2 = _t1*(_t154*_t65 - 0.8e1*_t159 + _t163*nb + _t165*_t472 + _t166*nb + _t171*nb - _t176*nb - _t221*_t468 + _t225*_t468 - _t246*_t469 + _t252*_t469 + _t330 + _t435*na + _t447*na - _t448*na + _t449 + _t454 + (0.1e1 / 0.2e1)*_t457 + (0.1e1 / 0.2e1)*_t458 + (0.1e1 / 0.2e1)*_t460 + (0.1e1 / 0.2e1)*_t462 - 0.4e1*_t463 - 0.1e1 / 0.3e1*_t465 - 0.1e1 / 0.3e1*_t467 + (0.1e1 / 0.3e1)*_t470 + (0.1e1 / 0.3e1)*_t471) + _t143 + _t253 + _t453 + _t472*_t72 - _t473*_t68 + 0.4e1*_t64;
  const double d3F_dnb3 = _t1*(_t383 + _t474 + _t509) + _t109*_t512 - _t114*_t510 + _t116*_t510 + 0.3e1*_t237 + 0.3e1*_t238 + _t241*_t422 - _t246*_t511 - _t248 + _t249 + _t252*_t511 - _t419*na + _t423*na + _t424 + 0.6e1*_t64;
  const double d3F_dna2_dgaa = _t1*(_t539 + _t550) - _t198*_t273 + _t206*_t273 + 0.2e1*_t271 + _t272 + _t553;
  const double d3F_dna2_dgab = _t1*(_t558 + _t567) + _t140*_t277 + _t569;
  const double d3F_dna2_dgbb = _t1*(_t539 + _t571) + _t288 + _t553;
  const double d3F_dna_dnb_dgaa = _t1*((0.1e1 / 0.2e1)*_t573 + (0.1e1 / 0.2e1)*_t574 - _t575*_t95 + _t575*_t97 + _t576) + _t276 + _t292 + _t577;
  const double d3F_dna_dnb_dgab = _t1*(_t131*_t284 - _t140*_t578 + _t263*_t285 + _t277 + _t282 + _t567 + _t568 - _t578*_t65) + _t278 + _t295 + _t569;
  const double d3F_dna_dnb_dgbb = _t1*(-_t224*_t582 + _t576 + (0.1e1 / 0.2e1)*_t579 + (0.1e1 / 0.2e1)*_t581 + _t582*_t583) + _t289 + _t305 + _t577;
  const double d3F_dnb2_dgaa = _t1*(_t585 + _t587) + _t291 + _t588;
  const double d3F_dnb2_dgab = _t1*(_t567 + _t589) + _t277*_t65 + _t569;
  const double d3F_dnb2_dgbb = _t1*(_t587 + _t599) - _t242*_t302 + _t250*_t302 + 0.2e1*_t300 + _t301 + _t588;
  const double d3F_dna_dgaa2 = _t1*(_t608 + _t616) + _t317;
  const double d3F_dna_dgaa_dgab = _t1*(_t627 + _t630) + _t619;
  const double d3F_dna_dgaa_dgbb = _t1*_t608 + _t313;
  const double d3F_dna_dgab2 = _t1*(_t632 + _t637) + _t633;
  const double d3F_dna_dgab_dgbb = _t1*(_t630 + _t640) + _t619;
  const double d3F_dna_dgbb2 = _t1*(_t608 + _t642) + _t327;
  const double d3F_dnb_dgaa2 = _t1*(_t644 + _t646) + _t317;
  const double d3F_dnb_dgaa_dgab = _t1*(_t627 + _t648) + _t619;
  const double d3F_dnb_dgaa_dgbb = _t1*_t646 + _t313;
  const double d3F_dnb_dgab2 = _t1*(_t637 + _t649) + _t633;
  const double d3F_dnb_dgab_dgbb = _t1*(_t640 + _t648) + _t619;
  const double d3F_dnb_dgbb2 = _t1*(_t646 + _t657) + _t327;
  const double d3F_dgaa3 = _t1*_t666;
  const double d3F_dgaa2_dgab = _t669;
  const double d3F_dgaa2_dgbb = _t670;
  const double d3F_dgaa_dgab2 = _t672;
  const double d3F_dgaa_dgab_dgbb = _t669;
  const double d3F_dgaa_dgbb2 = _t670;
  const double d3F_dgab3 = _t321*_t673;
  const double d3F_dgab2_dgbb = _t672;
  const double d3F_dgab_dgbb2 = _t669;
  const double d3F_dgbb3 = _t1*_t676;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
#endif
#if _KMAX >= 4
  const double _t677 = pow(_t32, -0.6e1);
  const double _t678 = 0.24e2*_t161;
  const double _t679 = _t24*_t353;
  const double _t680 = -_t678 + _t679;
  const double _t681 = _t352*_t67;
  const double _t682 = _t681*nb;
  const double _t683 = 0.96e2*_t682;
  const double _t684 = _t153*_t66;
  const double _t685 = _t320*_t684;
  const double _t686 = 0.24e2*_t685;
  const double _t687 = 0.2e1*_t95;
  const double _t688 = _t194*_t81;
  const double _t689 = _t187*_t87;
  const double _t690 = 0.2e1*_t97;
  const double _t691 = 0.2e1*_t401;
  const double _t692 = _t17*_t187;
  const double _t693 = _t349*nb;
  const double _t694 = 0.72e2*nb;
  const double _t695 = _t359*_t694;
  const double _t696 = (0.8e1 / 0.9e1)*_t199;
  const double _t697 = _t208*_t406;
  const double _t698 = (0.4e1 / 0.3e1)*_t202;
  const double _t699 = (0.4e1 / 0.3e1)*_t28*_t396;
  const double _t700 = (0.4e1 / 0.9e1)*_t203;
  const double _t701 = (0.2e1 / 0.3e1)*_t194;
  const double _t702 = _t35*_t401;
  const double _t703 = (0.4e1 / 0.3e1)*_t410;
  const double _t704 = _t411*_t94;
  const double _t705 = _t16*_t31;
  const double _t706 = 0.32480266666666657*_t366;
  const double _t707 = 1.3959999999999999*nb;
  const double _t708 = _t368*_t707;
  const double _t709 = 0.037785376888888875*_t374;
  const double _t710 = _t371*_t709;
  const double _t711 = 13.546370370370367*_t363;
  const double _t712 = 7.4453333333333322*_t381;
  const double _t713 = pow(_t5, -0.6e1);
  const double _t714 = _t525*nb;
  const double _t715 = na*nb;
  const double _t716 = _t320*na;
  const double _t717 = _t153*_t715;
  const double _t718 = _t371*na;
  const double _t719 = _t365*na;
  const double _t720 = _t446*_t71;
  const double _t721 = _t2*_t70;
  const double _t722 = 0.0043956988447407383*_t150*_t718/pow(_t9, 0.5e1) + 0.36e2*_t153*_t161*_t716 - 0.96e2*_t157*_t352*_t715 + 0.16240133333333329*_t169*_t717 - 20.853827160493822*_t174*_t59*_t715 - _t320*_t348*_t473*_t66 + _t348*_t720*na + 0.120e3*_t373*_t67*_t715 - 1.0826755555555552*_t377*_t719 - 3.7226666666666661*_t380*_t717 + _t709*_t719 + _t714*(-2.0118757120000002e-5*_t149/pow(_t1, 0.12e2) + 2.2516177305600003e-12*pow(_t3, 0.6e1)*_t713/pow(_t1, 0.20e2) + 0.0005909962666666666*_t346/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + 2.4016278528000002e-7*_t147/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) - 1.2196262707200001e-9*_t342*_t343/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1))) + 13.546370370370367*_t719*_t721 - 0.15114150755555553*_t372*_t718/pow(_t1, 0.7e1) + 2.3217375802469133*_t168*_t718/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t723 = 0.2e1*_t194;
  const double _t724 = 0.2e1*_t92;
  const double _t725 = (0.8e1 / 0.3e1)*_t199;
  const double _t726 = (0.8e1 / 0.9e1)*_t36;
  const double _t727 = _t170*nb;
  const double _t728 = _t165*nb;
  const double _t729 = _t175*nb;
  const double _t730 = 0.4e1*_t351 - 1.0826755555555552*_t378*na - _t683*na - _t686*na + _t695*na + _t706*na + _t708*na + _t710*na + _t711*na - _t712*na;
  const double _t731 = _t213*_t81;
  const double _t732 = (0.1e1 / 0.2e1)*_t427;
  const double _t733 = (0.1e1 / 0.2e1)*_t108*_t187;
  const double _t734 = -_t434 + _t679;
  const double _t735 = (0.1e1 / 0.2e1)*_t290;
  const double _t736 = (0.1e1 / 0.2e1)*_t402;
  const double _t737 = _t10*na;
  const double _t738 = 0.54e2*nb;
  const double _t739 = (0.1e1 / 0.3e1)*_t202;
  const double _t740 = _t35*_t442;
  const double _t741 = (0.1e1 / 0.3e1)*_t410;
  const double _t742 = _t108*_t35;
  const double _t743 = _t362*na;
  const double _t744 = _t62*na;
  const double _t745 = 0.081200666666666643*_t169;
  const double _t746 = _t7*na;
  const double _t747 = _t368*nb;
  const double _t748 = _t371*_t374;
  const double _t749 = _t377*_t746;
  const double _t750 = _t380*_t744;
  const double _t751 = 0.3e1*_t154 - _t328 + _t332 + _t334 + _t336 - _t338 + _t722;
  const double _t752 = _t53*_t570;
  const double _t753 = -_t419 + _t423 + 0.6e1*_t63 + _t730;
  const double _t754 = _t236*_t40;
  const double _t755 = _t681*na;
  const double _t756 = _t684*_t737;
  const double _t757 = 0.36e2*nb;
  const double _t758 = (0.1e1 / 0.3e1)*_t456;
  const double _t759 = _t240*_t81;
  const double _t760 = _t430*_t53;
  const double _t761 = _t104*_t196;
  const double _t762 = (0.1e1 / 0.9e1)*_t240;
  const double _t763 = _t196*_t53;
  const double _t764 = (0.1e1 / 0.9e1)*_t246;
  const double _t765 = (0.1e1 / 0.9e1)*_t252;
  const double _t766 = _t169*_t744;
  const double _t767 = _t374*_t746;
  const double _t768 = _t331*na;
  const double _t769 = (0.2e1 / 0.9e1)*_t108;
  const double _t770 = (0.2e1 / 0.9e1)*_t452;
  const double _t771 = (0.1e1 / 0.3e1)*_t240;
  const double _t772 = _t170*na;
  const double _t773 = _t165*na;
  const double _t774 = _t175*na;
  const double _t775 = _t104*_t217;
  const double _t776 = _t434 + _t679;
  const double _t777 = (0.1e1 / 0.2e1)*_t490;
  const double _t778 = _t116*_t53;
  const double _t779 = (0.1e1 / 0.2e1)*_t459;
  const double _t780 = (0.1e1 / 0.2e1)*_t236;
  const double _t781 = (0.1e1 / 0.2e1)*_t461;
  const double _t782 = 0.18e2*nb;
  const double _t783 = _t114*_t53;
  const double _t784 = (0.1e1 / 0.3e1)*_t246;
  const double _t785 = (0.1e1 / 0.6e1)*_t490;
  const double _t786 = (0.1e1 / 0.3e1)*_t252;
  const double _t787 = _t217*_t40;
  const double _t788 = _t451*_t91;
  const double _t789 = pow(_t50, -0.6e1);
  const double _t790 = _t678 + _t679;
  const double _t791 = 0.2e1*_t114;
  const double _t792 = _t104*_t241;
  const double _t793 = _t111*_t236;
  const double _t794 = 0.2e1*_t116;
  const double _t795 = (0.8e1 / 0.9e1)*_t243;
  const double _t796 = (0.8e1 / 0.27e2)*_t54;
  const double _t797 = (0.4e1 / 0.3e1)*_t246;
  const double _t798 = (0.4e1 / 0.3e1)*_t46*_t487;
  const double _t799 = (0.4e1 / 0.9e1)*_t247;
  const double _t800 = (0.2e1 / 0.3e1)*_t246;
  const double _t801 = _t241*_t53;
  const double _t802 = _t493*_t53;
  const double _t803 = (0.2e1 / 0.3e1)*_t252;
  const double _t804 = (0.4e1 / 0.3e1)*_t252;
  const double _t805 = 0.2e1*_t241;
  const double _t806 = (0.8e1 / 0.3e1)*_t243;
  const double _t807 = (0.8e1 / 0.9e1)*_t54;
  const double _t808 = _t28*_t541;
  const double _t809 = _t270*_t87;
  const double _t810 = _t128*_t398;
  const double _t811 = (0.1e1 / 0.2e1)*_t544;
  const double _t812 = (0.2e1 / 0.3e1)*_t545;
  const double _t813 = _t17*_t270;
  const double _t814 = 0.12e2*_t66;
  const double _t815 = _t528*_t814;
  const double _t816 = _t11*nb;
  const double _t817 = _t524*_t816;
  const double _t818 = _t161*_t260;
  const double _t819 = _t782*_t818;
  const double _t820 = _t123*nb;
  const double _t821 = 0.69799999999999995*_t71;
  const double _t822 = _t532*_t821;
  const double _t823 = 1.8613333333333331*_t380;
  const double _t824 = _t342*_t713/pow(_t1, 0.19e2);
  const double _t825 = _t255*_t344;
  const double _t826 = _t347*_t6;
  const double _t827 = _t260*nb;
  const double _t828 = _t353*na;
  const double _t829 = _t356*_t716;
  const double _t830 = 0.18e2*_t161;
  const double _t831 = _t830*na;
  const double _t832 = _t264*nb;
  const double _t833 = 3.3865925925925922*_t721;
  const double _t834 = _t532*na;
  const double _t835 = 0.34899999999999998*_t71*_t715;
  const double _t836 = 0.27066888888888885*_t377;
  const double _t837 = _t375*_t832 - _t524*_t829 + _t524*_t835 + _t528*_t831 + _t714*(-_t120*_t826 + 4.2569647718400011e-10*_t146*_t341*_t343 + 5.7190341120000007e-6*_t345*_t4*_t58 - 8.4435664896000005e-13*_t824 - 7.6703058432000019e-8*_t825) + _t745*_t834 - _t823*_t834 - _t827*_t828 + _t832*_t833 - _t832*_t836;
  const double _t838 = _t745*_t820 - _t815 + 0.3e1*_t817 + _t819 - _t820*_t823 + _t822 + _t837;
  const double _t839 = (0.2e1 / 0.3e1)*_t273;
  const double _t840 = 0.12e2*_t261;
  const double _t841 = _t264*_t745;
  const double _t842 = _t264*_t823;
  const double _t843 = 0.3e1*_t527 - _t815*na + _t819*na + _t822*na + _t841*nb - _t842*nb;
  const double _t844 = 0.6e1*_t551 + _t820*_t821 - _t840*nb + _t843;
  const double _t845 = _t562*_t814;
  const double _t846 = _t559*_t816;
  const double _t847 = _t133*_t830;
  const double _t848 = _t131*nb;
  const double _t849 = _t564*_t821;
  const double _t850 = _t285*nb;
  const double _t851 = _t564*na;
  const double _t852 = -_t133*_t828 + _t375*_t850 - _t559*_t829 + _t559*_t835 + _t562*_t831 + _t714*(-_t130*_t826 + 8.5139295436800023e-10*_t146*_t341*_t343 + 1.1438068224000001e-5*_t345*_t4*_t58 - 1.6887132979200001e-12*_t824 - 1.5340611686400004e-7*_t825) + _t745*_t851 - _t823*_t851 + _t833*_t850 - _t836*_t850;
  const double _t853 = _t285*_t745;
  const double _t854 = _t285*_t823;
  const double _t855 = 0.3e1*_t561 - _t845*na + _t847*na + _t849*na + _t853*nb - _t854*nb;
  const double _t856 = (0.3e1 / 0.2e1)*_t287;
  const double _t857 = _t128*_t213;
  const double _t858 = _t108*_t270;
  const double _t859 = _t128*_t442;
  const double _t860 = 0.8e1*_t66;
  const double _t861 = _t513*_t737;
  const double _t862 = _t11*_t140;
  const double _t863 = 0.05413377777777776*_t169;
  const double _t864 = 1.2408888888888887*_t380;
  const double _t865 = _t10*_t190;
  const double _t866 = _t257*_t865 - _t514 + _t517 + _t837;
  const double _t867 = _t257*_t533 + _t257*_t720 - _t257*_t861 + _t434*_t827 + _t524*_t862 + _t526 - _t528*_t860 + _t531 + _t535 - _t537 + _t820*_t863 - _t820*_t864 + _t866;
  const double _t868 = _t190*_t260 + _t843;
  const double _t869 = _t123*_t720 - _t261*_t433 + 0.4e1*_t551 + _t586 + _t868;
  const double _t870 = _t108*_t128;
  const double _t871 = -_t274*_t870 + _t275*_t870 + _t573 + _t574;
  const double _t872 = _t280*_t865 - _t554 + _t556 + _t852;
  const double _t873 = _t131*_t865 + _t855;
  const double _t874 = (0.1e1 / 0.2e1)*_t287;
  const double _t875 = _t196*_t582;
  const double _t876 = (0.1e1 / 0.3e1)*_t224;
  const double _t877 = _t136*_t91;
  const double _t878 = -_t136*_t876 + _t304*_t877 + _t579 + _t581;
  const double _t879 = _t128*_t468;
  const double _t880 = _t10*_t66;
  const double _t881 = _t473*_t880;
  const double _t882 = _t11*_t65;
  const double _t883 = _t434*na;
  const double _t884 = _t472*_t71;
  const double _t885 = _t162*_t827 - _t257*_t881 + _t257*_t884 + _t260*_t883 + _t264*_t863 - _t264*_t864 + _t516*_t532 + _t524*_t882 - _t529 + _t534*_t820 - _t536*_t820 + _t817 + _t866;
  const double _t886 = _t123*_t884 + 0.4e1*_t259 - _t261*_t473 + _t519 + _t868;
  const double _t887 = _t136*_t217;
  const double _t888 = _t737*_t814;
  const double _t889 = _t821*na;
  const double _t890 = -_t257*_t888 + _t257*_t889 + 0.3e1*_t526 + 0.18e2*_t818*na + _t837 + _t841 - _t842;
  const double _t891 = 0.6e1*_t259 + _t264*_t821 - _t840*na + _t843;
  const double _t892 = _t46*_t591;
  const double _t893 = _t111*_t299;
  const double _t894 = _t136*_t491;
  const double _t895 = _t17*_t316;
  const double _t896 = _t28*_t612;
  const double _t897 = (0.2e1 / 0.9e1)*_t615;
  const double _t898 = _t316*_t87;
  const double _t899 = _t320*_t513;
  const double _t900 = _t310*_t899;
  const double _t901 = _t516*nb;
  const double _t902 = _t146*_t713/pow(_t1, 0.18e2);
  const double _t903 = _t520*_t623;
  const double _t904 = _t144*_t601;
  const double _t905 = _t148*_t58;
  const double _t906 = _t120*_t905;
  const double _t907 = _t899*na;
  const double _t908 = _t320*_t530;
  const double _t909 = _t533*nb;
  const double _t910 = _t310*_t715;
  const double _t911 = _t310*_t908 + _t534*_t910 - _t536*_t910 - _t603*_t907 + _t603*_t909 + _t714*(1.9341696000000001e-5*_t151 + 3.1663374336000002e-13*_t902 - 1.4116587724800002e-10*_t903 + 2.1548685312000006e-8*_t904 - 6.2606016000000014e-7*_t906);
  const double _t912 = _t310*_t901 + _t603*_t862 - _t900 + _t911;
  const double _t913 = _t603*_t816;
  const double _t914 = _t310*_t533;
  const double _t915 = _t65*_t913 - _t900*na + _t914*nb;
  const double _t916 = _t140*_t311 + _t915;
  const double _t917 = _t319*_t899;
  const double _t918 = _t319*_t715;
  const double _t919 = _t319*_t908 + _t534*_t918 - _t536*_t918;
  const double _t920 = _t319*_t901 - _t917 + _t919;
  const double _t921 = _t130*_t905;
  const double _t922 = 3.8683392000000001e-5*_t151 + 6.3326748672000004e-13*_t902 - 2.8233175449600005e-10*_t903 + 4.3097370624000011e-8*_t904;
  const double _t923 = -_t625*_t907 + _t625*_t909 + _t714*(-2.32100352e-7*_t906 - 5.100099840000001e-7*_t921 + _t922);
  const double _t924 = _t625*_t816;
  const double _t925 = _t65*_t924;
  const double _t926 = _t319*_t533;
  const double _t927 = -_t917*na + _t926*nb;
  const double _t928 = _t140*_t617 + _t927;
  const double _t929 = _t323*_t899;
  const double _t930 = _t323*_t715;
  const double _t931 = _t323*_t908 + _t534*_t930 - _t536*_t930 - _t634*_t907 + _t634*_t909 + _t714*(7.7366784000000002e-5*_t151 + 1.2665349734400001e-12*_t902 - 5.646635089920001e-10*_t903 + 8.6194741248000023e-8*_t904 - 1.2521203200000003e-6*_t921);
  const double _t932 = _t634*_t816;
  const double _t933 = _t323*_t533;
  const double _t934 = _t65*_t932 - _t929*na + _t933*nb;
  const double _t935 = -_t638*_t907 + _t638*_t909 + _t714*(-1.0200199680000002e-6*_t906 - 1.16050176e-7*_t921 + _t922);
  const double _t936 = _t638*_t816;
  const double _t937 = _t65*_t936;
  const double _t938 = _t326*_t40;
  const double _t939 = _t222*_t316;
  const double _t940 = _t310*_t880;
  const double _t941 = _t263*na;
  const double _t942 = -_t140*_t940 + _t310*_t941 + _t311 + _t604 + _t606 - _t65*_t940 + _t911 + _t913;
  const double _t943 = _t312 + _t645 + _t915;
  const double _t944 = _t919 + _t923;
  const double _t945 = _t319*_t880;
  const double _t946 = -_t140*_t945 + _t319*_t941 + _t617 + _t628 - _t65*_t945;
  const double _t947 = _t618 + _t647 + _t927;
  const double _t948 = _t323*_t880;
  const double _t949 = _t919 + _t935;
  const double _t950 = (0.1e1 / 0.6e1)*_t326;
  const double _t951 = -_t310*_t861 + _t603*_t882 + _t911 + _t914;
  const double _t952 = _t311*_t65 + _t915;
  const double _t953 = -_t319*_t861 + _t926;
  const double _t954 = _t617*_t65 + _t927;
  const double _t955 = _t46*_t653;
  const double _t956 = (0.2e1 / 0.9e1)*_t656;
  const double _t957 = _t111*_t326;
  const double _t958 = _t28*_t665;
  const double _t959 = _t57*_t713/pow(_t1, 0.17e2);
  const double _t960 = _t600*_t659;
  const double _t961 = _t145*_t254;
  const double _t962 = _t120*_t961;
  const double _t963 = _t284*na;
  const double _t964 = -_t605*_t661 + _t661*_t963 + _t714*(1.6491340800000001e-7*_t620 - 1.1873765376000003e-13*_t959 + 4.3537139712000012e-11*_t960 - 2.4737011200000007e-9*_t962);
  const double _t965 = _t661*_t816 + _t964;
  const double _t966 = _t525*_t668;
  const double _t967 = _t966*nb;
  const double _t968 = _t130*_t961;
  const double _t969 = -8.7074279424000023e-11*_t343*_t4*_t600 - 3.2982681600000003e-7*_t56*_t58 + 2.3747530752000005e-13*_t959;
  const double _t970 = _t714*(-2.3087877120000005e-9*_t962 - 1.3193072640000005e-9*_t968 - _t969);
  const double _t971 = -_t605*_t668 + _t668*_t963;
  const double _t972 = _t668*_t816 + _t971;
  const double _t973 = _t1*_t965 + _t663;
  const double _t974 = _t525*_t671;
  const double _t975 = _t974*nb;
  const double _t976 = -1.7414855884800005e-10*_t343*_t4*_t600 - 6.5965363200000005e-7*_t56*_t58 + 4.749506150400001e-13*_t959;
  const double _t977 = _t714*(-1.3193072640000005e-9*_t962 - 4.2877486080000014e-9*_t968 - _t976);
  const double _t978 = -_t605*_t671 + _t671*_t963;
  const double _t979 = _t671*_t816 + _t978;
  const double _t980 = _t714*(-3.2982681600000009e-9*_t962 - 8.2456704000000023e-10*_t968 - _t969);
  const double _t981 = _t525*_t673;
  const double _t982 = _t981*nb;
  const double _t983 = -_t605*_t673 + _t673*_t963 + _t714*(1.3193072640000001e-6*_t620 - 9.499012300800002e-13*_t959 + 3.4829711769600009e-10*_t960 - 9.8948044800000028e-9*_t968);
  const double _t984 = _t714*(-5.2772290560000018e-9*_t962 - 2.3087877120000005e-9*_t968 - _t976);
  const double _t985 = _t714*(-4.2877486080000014e-9*_t962 - 3.2982681600000011e-10*_t968 - _t969);
  const double _t986 = _t662 + _t964;
  const double _t987 = _t966 + _t971;
  const double _t988 = _t1*_t986 + _t663;
  const double _t989 = _t974 + _t978;
  const double _t990 = _t46*_t675;
  const double _t991 = _t4*_t713/pow(_t1, 0.16e2);
  const double _t992 = _t343*_t658;
  const double _t993 = _t120*_t992;
  const double _t994 = 7.4211033600000013e-10*_t307 + 4.452662016000001e-14*_t991 - 5.9368826880000016e-12*_t993;
  const double _t995 = _t714*_t994;
  const double _t996 = _t130*_t992;
  const double _t997 = _t321*(1.4842206720000003e-9*_t307 + 8.9053240320000019e-14*_t991 - 8.9053240320000024e-12*_t993 - 1.4842206720000004e-12*_t996);
  const double _t998 = _t321*_t994;
  const double _t999 = -1.1873765376000003e-11*_t993;
  const double _t1000 = _t321*(2.9684413440000005e-9*_t307 + 1.7810648064000004e-13*_t991 - 5.9368826880000016e-12*_t996 + _t999);
  const double _t1001 = _t321*(5.936882688000001e-9*_t307 + 3.5621296128000008e-13*_t991 - 1.7810648064000005e-11*_t996 + _t999);
  const double d4F_dna4 = _t1*(0.3e1*_t194*_t692 + _t195*my_piecewise3(_t21, 0, _t86*my_piecewise3(_t23, _t680, 0)) + _t197*my_piecewise3(_t42, 0, _t90*my_piecewise3(_t43, -_t680, 0)) - _t198*_t702 + (0.8e1 / 0.27e2)*_t199*_t704 + (0.40e2 / 0.27e2)*_t199*_t705 + (0.4e1 / 0.27e2)*_t203*_t704 + (0.20e2 / 0.27e2)*_t203*_t705 + _t206*_t702 + (0.32e2 / 0.81e2)*_t208*_t36/(na * na * na) + _t215*_t691 + (0.16e2 / 0.27e2)*_t31*_t36*_t407 - 1.0826755555555554*_t378 - _t384*_t698 + _t384*_t703 - _t386*_t698 + _t386*_t703 + 0.2e1*_t396*_t88 - _t408*_t696 - _t408*_t700 - 0.8e1 / 0.27e2*_t412/(na * na * na * POW_1_3(na)) - 0.80e2 / 0.81e2*_t416/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t441*_t701 + _t445*_t701 - _t683 - _t686 - _t687*_t688 - _t687*_t689 + _t688*_t690 + _t689*_t690 + 0.4e1*_t693 + _t695 - _t696*_t697 - _t697*_t700 - _t699*_t95 + _t699*_t97 + _t706 + _t708 + _t710 + _t711 - _t712 + _t722 + _t82*(-0.0003927116629333333*_t182/pow(na, 0.12e2) + 4.6879002624000002e-6*_t186/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.011536056888888889*_t389/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) - 2.3806712217600002e-8*_t395/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) + 4.3950853324799998e-11*_t677*pow(gaa, 0.6e1)/pow(na, 0.20e2)) + (0.8e1 / 0.27e2)*_t36*_t411/pow(_t15, 0.5e1)) + _t109*_t691 + 0.6e1*_t194*_t215 - _t202*_t725 - _t203*_t698 + _t203*_t703 - _t221*_t723 + _t225*_t723 + 0.12e2*_t330 + _t331*_t694 + 0.4e1*_t385 + 0.4e1*_t387 + 0.4e1*_t397 + _t402*_t724 - 0.4e1*_t403 - 0.4e1*_t404 - _t408*_t726 + _t410*_t725 + (0.8e1 / 0.27e2)*_t413 + 0.6e1*_t415 + (0.40e2 / 0.27e2)*_t417 - 0.48e2*_t463 - _t697*_t726 + 0.32480266666666657*_t727 + 2.7919999999999998*_t728 - 7.4453333333333322*_t729 + _t730;
  const double d4F_dna3_dnb = _t1*((0.3e1 / 0.2e1)*_t187*_t572 + _t195*my_piecewise3(_t21, 0, _t86*my_piecewise3(_t23, _t734, 0)) + _t197*my_piecewise3(_t42, 0, _t90*my_piecewise3(_t43, -_t734, 0)) + (0.3e1 / 0.2e1)*_t215*_t427 + _t219*_t736 - _t221*_t732 + _t225*_t732 + _t226*_t402 + _t350 - _t355 - _t357*_t737 + _t359*_t738 + _t361 + 10.159777777777775*_t363 + 0.24360199999999993*_t366 + _t370 + _t375*_t746 - 0.81200666666666643*_t378 - 5.5839999999999996*_t381 + _t396*_t735 - _t402*_t440 - _t408*_t740 - _t436*_t739 + _t436*_t741 - _t438*_t739 + _t438*_t741 - 0.72e2*_t682 - 0.18e2*_t685 + 0.3e1*_t693 - _t697*_t740 + (0.1e1 / 0.27e2)*_t704*_t742 + (0.5e1 / 0.27e2)*_t705*_t742 - _t731*_t95 + _t731*_t97 - _t733*_t95 + _t733*_t97 + 3.3865925925925922*_t743 + _t744*_t745 + 1.0469999999999999*_t747 + 0.028339032666666656*_t748 - 0.27066888888888885*_t749 - 1.8613333333333331*_t750 + _t751) - _t114*_t752 + _t116*_t752 + 0.9e1*_t330 + _t331*_t738 + _t418 + 0.3e1*_t425 + (0.3e1 / 0.2e1)*_t428 + (0.3e1 / 0.2e1)*_t429 + (0.3e1 / 0.2e1)*_t431 + (0.3e1 / 0.2e1)*_t432 - _t437 - _t439 - _t441*_t450 + _t443 + _t444 + _t445*_t450 - 0.36e2*_t463 + _t474 + 0.24360199999999993*_t727 + 2.0939999999999999*_t728 - 5.5839999999999996*_t729 + _t753;
  const double d4F_dna2_dnb2 = _t1*(_t140*_t349 + 0.4e1*_t154 - 0.16e2*_t158 + 0.93066666666666653*_t165 + 0.10826755555555552*_t170 - 2.4817777777777774*_t175 + _t195*my_piecewise3(_t21, 0, _t86*my_piecewise3(_t23, _t679, 0)) + _t197*my_piecewise3(_t42, 0, _t90*my_piecewise3(_t43, -_t679, 0)) + _t215*_t456 + _t219*_t430 - _t221*_t758 + _t225*_t758 - _t274*_t759 + _t275*_t759 - _t303*_t760 - _t303*_t761 + _t304*_t760 + _t304*_t761 + _t349*_t65 + _t359*_t757 + 0.36e2*_t360 + 6.7731851851851843*_t363 + 0.16240133333333329*_t366 + 0.69799999999999995*_t369 - 0.5413377777777777*_t378 - 3.7226666666666661*_t381 - _t441*_t762 + _t445*_t762 + _t570*_t754 + _t584*_t692 + _t67*_t678 - 0.48e2*_t682 - 0.12e2*_t685 + _t722 + 6.7731851851851843*_t743 + 0.69799999999999995*_t747 + 0.018892688444444437*_t748 - 0.5413377777777777*_t749 - 3.7226666666666661*_t750 - 0.48e2*_t755 - 0.12e2*_t756 - _t763*_t764 + _t763*_t765 + 0.16240133333333329*_t766 + 0.018892688444444437*_t767) + 0.6e1*_t155 - 0.24e2*_t159 + _t165*_t707 - _t221*_t771 + _t225*_t771 - _t246*_t770 + _t252*_t770 - _t303*_t763 + _t304*_t763 + 0.6e1*_t330 + _t331*_t757 + 0.2e1*_t425 + _t428 + _t429 + _t431 + _t432 - 0.2e1 / 0.3e1*_t437 - 0.2e1 / 0.3e1*_t439 - _t441*_t769 + (0.2e1 / 0.3e1)*_t443 + (0.2e1 / 0.3e1)*_t444 + _t445*_t769 + 0.2e1*_t454 + _t457 + _t458 + _t460 + _t462 - 0.24e2*_t463 - 0.2e1 / 0.3e1*_t465 - 0.2e1 / 0.3e1*_t467 + (0.2e1 / 0.3e1)*_t470 + (0.2e1 / 0.3e1)*_t471 + 0.8e1*_t63 - 0.16e2*_t68 + 0.93066666666666653*_t72 + 0.16240133333333329*_t727 - 3.7226666666666661*_t729 + _t730 + 0.36e2*_t768 + 0.16240133333333329*_t772 + 1.3959999999999999*_t773 - 3.7226666666666661*_t774;
  const double d4F_dna_dnb3 = _t1*(-_t114*_t775 + _t116*_t775 + _t195*my_piecewise3(_t21, 0, _t86*my_piecewise3(_t23, _t776, 0)) + _t197*my_piecewise3(_t42, 0, _t90*my_piecewise3(_t43, -_t776, 0)) + _t215*_t777 - _t221*_t785 - _t224*_t780 + _t225*_t785 + 0.3e1*_t350 - _t354*nb - _t358 + _t359*_t782 + 0.54e2*_t360 + _t364 + _t367 + 1.0469999999999999*_t369 + _t376 - _t379 - _t382 + (0.1e1 / 0.27e2)*_t452*_t502 + (0.5e1 / 0.27e2)*_t452*_t507 + _t459*_t504 - _t464*_t784 + _t464*_t786 - _t466*_t784 + _t466*_t786 - _t469*_t497 - _t469*_t499 + _t487*_t781 + _t506*_t787 + _t583*_t780 + _t693 + 10.159777777777776*_t743 + 0.34899999999999998*_t747 - 0.81200666666666654*_t749 - 5.5839999999999996*_t750 + _t751 - 0.72e2*_t755 - 0.18e2*_t756 + 0.24360199999999993*_t766 + 0.028339032666666656*_t767 + _t778*_t779 - _t779*_t783) + 0.9e1*_t155 - 0.36e2*_t159 - _t221*_t584 + _t225*_t584 - _t246*_t788 + _t252*_t788 + _t340 + 0.3e1*_t454 + (0.3e1 / 0.2e1)*_t457 + (0.3e1 / 0.2e1)*_t458 + (0.3e1 / 0.2e1)*_t460 + (0.3e1 / 0.2e1)*_t462 - _t465 - _t467 + _t470 + _t471 + _t509 + _t753 + 0.54e2*_t768 + 0.24360199999999993*_t772 + 2.0939999999999999*_t773 - 5.5839999999999996*_t774;
  const double d4F_dnb4 = _t1*(_t105*(-0.0003927116629333333*_t231/pow(nb, 0.12e2) + 4.6879002624000002e-6*_t235/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.011536056888888889*_t480/(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - 2.3806712217600002e-8*_t486/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + 4.3950853324799998e-11*_t789*pow(gbb, 0.6e1)/pow(nb, 0.20e2)) - _t113*_t796/(nb * nb * nb * POW_1_3(nb)) - _t114*_t798 + _t116*_t798 + _t195*my_piecewise3(_t21, 0, _t86*my_piecewise3(_t23, _t790, 0)) + _t197*my_piecewise3(_t42, 0, _t90*my_piecewise3(_t43, -_t790, 0)) + 0.2e1*_t219*_t493 + 0.3e1*_t241*_t754 - _t242*_t802 + (0.8e1 / 0.27e2)*_t243*_t502 + (0.40e2 / 0.27e2)*_t243*_t507 + (0.4e1 / 0.27e2)*_t247*_t502 + (0.20e2 / 0.27e2)*_t247*_t507 + _t250*_t802 + (0.32e2 / 0.81e2)*_t251*_t54/(nb * nb * nb) + 0.4e1*_t350 + 0.72e2*_t360 + 1.3959999999999999*_t369 - 0.80e2 / 0.81e2*_t39*_t54/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t475*_t797 + _t475*_t804 - _t477*_t797 + _t477*_t804 + 0.2e1*_t487*_t505 + (0.16e2 / 0.27e2)*_t49*_t498*_t54 - _t497*_t795 - _t497*_t799 - _t499*_t795 - _t499*_t799 + _t709*_t746 + _t722 + 13.546370370370367*_t743 - 1.0826755555555554*_t749 - 7.4453333333333322*_t750 - 0.96e2*_t755 - 0.24e2*_t756 + 0.32480266666666657*_t766 - _t791*_t792 - _t791*_t793 + _t792*_t794 + _t793*_t794 - _t800*_t801 + _t801*_t803 + _t501*_t796/pow(_t38, 0.5e1)) + 0.2e1*_t109*_t490 + 0.12e2*_t155 - 0.48e2*_t159 + 0.6e1*_t219*_t241 + 0.6e1*_t236*_t505 - _t246*_t806 - _t247*_t797 + _t247*_t804 + _t252*_t806 + 0.4e1*_t476 + 0.4e1*_t478 + 0.4e1*_t488 + _t493*_t724 - 0.4e1*_t494 - 0.4e1*_t495 - _t497*_t807 - _t499*_t807 + (0.8e1 / 0.27e2)*_t503 + (0.40e2 / 0.27e2)*_t508 + _t730 + 0.72e2*_t768 + 0.32480266666666657*_t772 + 2.7919999999999998*_t773 - 7.4453333333333322*_t774 + _t778*_t805 - _t783*_t805;
  const double d4F_dna3_dgaa = _t1*(-_t202*_t812 + (0.2e1 / 0.27e2)*_t273*_t704 + (0.10e2 / 0.27e2)*_t273*_t705 + _t401*_t811 - _t408*_t546 + _t410*_t812 + _t414*_t813 + (0.3e1 / 0.2e1)*_t541*_t88 - _t546*_t697 - _t547*_t739 + _t547*_t741 - _t808*_t95 + _t808*_t97 - _t809*_t95 + _t809*_t97 - _t810*_t95 + _t810*_t97 + _t82*(8.309458206720001e-9*_t185*_t392*_t394 - 1.4972190105600001e-6*_t269*_t391 + 0.00011163370495999998*_t29*_t390*_t78 - 0.002768653653333333*_t33*_t388*gaa - 1.6481569996799999e-11*_t393*_t677/pow(na, 0.19e2)) + _t838) - _t202*_t839 + _t410*_t839 + _t414*_t544 + 0.3e1*_t542 + 0.3e1*_t543 - _t545*_t687 + _t545*_t690 - _t548 + _t549 + _t844;
  const double d4F_dna3_dgab = _t1*(_t745*_t848 - _t823*_t848 - _t845 + 0.3e1*_t846 + _t847 + _t849 + _t852) - _t133*_t814 + 0.6e1*_t568 + _t821*_t848 + _t855;
  const double d4F_dna3_dgbb = _t1*(_t287*_t736 + _t838) + _t196*_t856 + _t844;
  const double d4F_dna2_dnb_dgaa = _t1*(-_t202*_t859 + _t270*_t572 - _t274*_t857 - _t274*_t858 + _t275*_t857 + _t275*_t858 + _t410*_t859 + _t541*_t735 + _t544*_t732 + _t867) + _t550 + _t869 + _t871;
  const double d4F_dna2_dnb_dgab = _t1*(_t132*_t530 + _t133*_t434 + _t280*_t533 + _t280*_t720 - _t280*_t861 + _t559*_t862 + _t560 - _t562*_t860 + _t565 - _t566 + _t848*_t863 - _t848*_t864 + _t872) + _t131*_t720 - _t133*_t860 + 0.4e1*_t568 + _t589 + _t873;
  const double d4F_dna2_dnb_dgbb = _t1*(-_t114*_t875 + _t116*_t875 + _t430*_t874 + _t570*_t580 + _t867) + _t571 + _t869 + _t878;
  const double d4F_dna_dnb2_dgaa = _t1*(_t456*_t811 + _t584*_t813 - _t879*_t95 + _t879*_t97 + _t885) + _t585 + _t871 + _t886;
  const double d4F_dna_dnb2_dgab = _t1*(_t132*_t883 + _t133*_t162 - _t280*_t881 + _t280*_t884 + _t285*_t863 - _t285*_t864 + _t516*_t564 + _t534*_t848 - _t536*_t848 + _t559*_t882 - _t563 + _t846 + _t872) + _t131*_t884 + 0.4e1*_t282 - _t473*_t578 + _t558 + _t873;
  const double d4F_dna_dnb2_dgbb = _t1*(_t217*_t580 + _t287*_t779 + _t299*_t304*_t91 - _t299*_t876 - _t303*_t887 + _t304*_t887 + _t591*_t781 - _t764*_t877 + _t765*_t877 + _t885) + _t599 + _t878 + _t886;
  const double d4F_dnb3_dgaa = _t1*(_t544*_t777 + _t890) + _t512*_t544 + _t891;
  const double d4F_dnb3_dgab = _t1*(_t132*_t831 - _t280*_t888 + _t280*_t889 + 0.3e1*_t560 + _t852 + _t853 - _t854) + 0.6e1*_t282 + _t285*_t821 - 0.12e2*_t578*na + _t855;
  const double d4F_dnb3_dgbb = _t1*(_t105*(0.00011163370495999998*_t101*_t47*_t481 + 8.309458206720001e-9*_t234*_t483*_t485 - 1.4972190105600001e-6*_t298*_t482 - 0.002768653653333333*_t479*_t51*gbb - 1.6481569996799999e-11*_t484*_t789/pow(nb, 0.19e2)) - _t114*_t892 - _t114*_t893 - _t114*_t894 + _t116*_t892 + _t116*_t893 + _t116*_t894 + (0.3e1 / 0.2e1)*_t241*_t580 + (0.2e1 / 0.27e2)*_t302*_t502 + (0.10e2 / 0.27e2)*_t302*_t507 + _t493*_t874 - _t497*_t595 - _t499*_t595 + (0.3e1 / 0.2e1)*_t505*_t591 - _t594*_t800 + _t594*_t803 - _t596*_t784 + _t596*_t786 + _t890) + _t241*_t856 - _t302*_t800 + _t302*_t803 + 0.3e1*_t592 + 0.3e1*_t593 - _t594*_t791 + _t594*_t794 - _t597 + _t598 + _t891;
  const double d4F_dna2_dgaa2 = _t1*(-_t198*_t896 - _t202*_t897 + _t206*_t896 - _t274*_t898 + _t275*_t898 + _t398*_t895 + _t410*_t897 + _t612*_t88 + _t82*(0.00037754367999999998*_t180 - 2.4440985600000001e-5*_t181*_t78*gaa + 4.2062340096000005e-7*_t183*_t609 + 6.1805887488000005e-12*_t185*_t677/pow(na, 0.18e2) - 2.7555124838400003e-9*_t540*_t611) + _t912) - _t198*_t615 + _t206*_t615 + 0.2e1*_t613 + _t614 + _t916;
  const double d4F_dna2_dgaa_dgab = _t1*(_t625*_t862 + _t920 + _t923) + _t925 + _t928;
  const double d4F_dna2_dgaa_dgbb = _t1*_t912 + _t916;
  const double d4F_dna2_dgab2 = _t1*(_t323*_t901 + _t634*_t862 - _t929 + _t931) + _t140*_t631 + _t934;
  const double d4F_dna2_dgab_dgbb = _t1*(_t638*_t862 + _t920 + _t935) + _t928 + _t937;
  const double d4F_dna2_dgbb2 = _t1*(_t570*_t938 + _t912) + _t641 + _t916;
  const double d4F_dna_dnb_dgaa2 = _t1*((0.1e1 / 0.2e1)*_t316*_t572 + _t612*_t735 - _t939*_t95 + _t939*_t97 + _t942) + _t616 + _t644 + _t943;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(_t626 + _t924 + _t944 + _t946) + _t925 + _t947;
  const double d4F_dna_dnb_dgaa_dgbb = _t1*_t942 + _t943;
  const double d4F_dna_dnb_dgab2 = _t1*(-_t140*_t948 + _t323*_t941 + _t631 + _t635 + _t636 - _t65*_t948 + _t931 + _t932) + _t632 + _t649 + _t934;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_t639 + _t936 + _t946 + _t949) + _t937 + _t947;
  const double d4F_dna_dnb_dgbb2 = _t1*(-_t224*_t950 + (0.1e1 / 0.2e1)*_t326*_t787 + _t583*_t950 + _t653*_t781 + _t942) + _t642 + _t657 + _t943;
  const double d4F_dnb2_dgaa2 = _t1*(_t584*_t895 + _t951) + _t643 + _t952;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t625*_t882 + _t944 + _t953) + _t925 + _t954;
  const double d4F_dnb2_dgaa_dgbb = _t1*_t951 + _t952;
  const double d4F_dnb2_dgab2 = _t1*(-_t323*_t861 + _t634*_t882 + _t931 + _t933) + _t631*_t65 + _t934;
  const double d4F_dnb2_dgab_dgbb = _t1*(_t638*_t882 + _t949 + _t953) + _t937 + _t954;
  const double d4F_dnb2_dgbb2 = _t1*(_t105*(-2.4440985600000001e-5*_t101*_t230*gbb + 0.00037754367999999998*_t229 + 4.2062340096000005e-7*_t232*_t650 + 6.1805887488000005e-12*_t234*_t789/pow(nb, 0.18e2) - 2.7555124838400003e-9*_t590*_t652) - _t242*_t955 - _t246*_t956 + _t250*_t955 + _t252*_t956 - _t303*_t957 + _t304*_t957 + _t491*_t938 + _t505*_t653 + _t951) - _t242*_t656 + _t250*_t656 + 0.2e1*_t654 + _t655 + _t952;
  const double d4F_dna_dgaa3 = _t1*(-_t274*_t958 + _t275*_t958 + (0.1e1 / 0.2e1)*_t665*_t88 + _t82*(-9.6571699200000009e-8*_t184*_t268*gaa + 8.4983095296000011e-10*_t29*_t394*_t610 - 2.3177207808000002e-12*_t677*_t77/pow(na, 0.17e2) + 3.2190566399999996e-6*_t78*_t79) + _t965) + _t666;
  const double d4F_dna_dgaa2_dgab = _t1*(_t970 + _t972) + _t967;
  const double d4F_dna_dgaa2_dgbb = _t973;
  const double d4F_dna_dgaa_dgab2 = _t1*(_t977 + _t979) + _t975;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*(_t972 + _t980) + _t967;
  const double d4F_dna_dgaa_dgbb2 = _t973;
  const double d4F_dna_dgab3 = _t1*(_t673*_t816 + _t983) + _t982;
  const double d4F_dna_dgab2_dgbb = _t1*(_t979 + _t984) + _t975;
  const double d4F_dna_dgab_dgbb2 = _t1*(_t972 + _t985) + _t967;
  const double d4F_dna_dgbb3 = _t1*(_t675*_t781 + _t965) + _t676;
  const double d4F_dnb_dgaa3 = _t1*(_t665*_t735 + _t986) + _t666;
  const double d4F_dnb_dgaa2_dgab = _t1*(_t970 + _t987) + _t967;
  const double d4F_dnb_dgaa2_dgbb = _t988;
  const double d4F_dnb_dgaa_dgab2 = _t1*(_t977 + _t989) + _t975;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(_t980 + _t987) + _t967;
  const double d4F_dnb_dgaa_dgbb2 = _t988;
  const double d4F_dnb_dgab3 = _t1*(_t981 + _t983) + _t982;
  const double d4F_dnb_dgab2_dgbb = _t1*(_t984 + _t989) + _t975;
  const double d4F_dnb_dgab_dgbb2 = _t1*(_t985 + _t987) + _t967;
  const double d4F_dnb_dgbb3 = _t1*(_t105*(-2.3177207808000002e-12*_t100*_t789/pow(nb, 0.17e2) + 3.2190566399999996e-6*_t101*_t102 - 9.6571699200000009e-8*_t233*_t297*gbb + 8.4983095296000011e-10*_t47*_t485*_t651) - _t303*_t990 + _t304*_t990 + (0.1e1 / 0.2e1)*_t505*_t675 + _t986) + _t676;
  const double d4F_dgaa4 = _t1*(_t82*(8.6914529280000013e-13*_t29*_t677/pow(na, 0.16e2) + 1.4485754880000001e-8*_t315 - 2.3177207808000004e-10*_t394*_t664*gaa) + _t995);
  const double d4F_dgaa3_dgab = _t997;
  const double d4F_dgaa3_dgbb = _t998;
  const double d4F_dgaa2_dgab2 = _t1000;
  const double d4F_dgaa2_dgab_dgbb = _t997;
  const double d4F_dgaa2_dgbb2 = _t998;
  const double d4F_dgaa_dgab3 = _t1001;
  const double d4F_dgaa_dgab2_dgbb = _t1000;
  const double d4F_dgaa_dgab_dgbb2 = _t997;
  const double d4F_dgaa_dgbb3 = _t998;
  const double d4F_dgab4 = _t321*(1.1873765376000002e-8*_t307 + 7.1242592256000015e-13*_t991 - 4.7495061504000013e-11*_t996);
  const double d4F_dgab3_dgbb = _t1001;
  const double d4F_dgab2_dgbb2 = _t1000;
  const double d4F_dgab_dgbb3 = _t997;
  const double d4F_dgbb4 = _t1*(_t105*(1.4485754880000001e-8*_t325 + 8.6914529280000013e-13*_t47*_t789/pow(nb, 0.16e2) - 2.3177207808000004e-10*_t485*_t674*gbb) + _t995);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
#endif
#endif
}
#endif