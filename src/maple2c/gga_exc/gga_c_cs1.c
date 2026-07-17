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
  const double zk = _t26;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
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
  const double dF_dna = _t26 + na*(_t13*_t41 + _t16*_t46 + 0.029083333333333329*_t29 - 0.1e1 / 0.6e1*_t32 + (0.1e1 / 0.6e1)*_t34);
  const double dF_dgaa = _t53*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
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
  const double d2F_dna2 = _t15*_t46 + 0.058166666666666658*_t29 - 0.1e1 / 0.3e1*_t32 + (0.1e1 / 0.3e1)*_t34 + _t41*_t54 + na*(_t13*_t75 + _t52*_t82 + 0.00676672222222222*_t57 - 0.038777777777777772*_t60 + _t62*_t63 - _t63*_t65 + 0.058166666666666658*_t66 - 0.1e1 / 0.3e1*_t76 + (0.1e1 / 0.3e1)*_t77);
  const double d2F_dna_dgaa = _t53 + na*(_t13*_t87 + _t16*_t93 - _t31*_t88 + 0.029083333333333329*_t83 + _t88*_t89);
  const double d2F_dgaa2 = _t99*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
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
  const double d3F_dna3 = _t100*_t22 - _t101*_t25 + _t102*_t75 + _t104*_t82 + 0.020300166666666661*_t57 - 0.11633333333333332*_t60 + 0.17449999999999999*_t66 - _t76 + _t77 + na*(_t100*_t45 - _t101*_t46 + 0.0023615860555555547*_t107 - 0.027066888888888876*_t110 + 0.090481481481481468*_t112 - _t113*_t63 + (0.1e1 / 0.27e2)*_t115 + (0.5e1 / 0.27e2)*_t117 - 0.1e1 / 0.18e2*_t120 + 0.020300166666666661*_t121 - 0.11633333333333332*_t123 + 0.087249999999999994*_t124 + (0.1e1 / 0.4e1)*_t135 - _t136*_t31 + _t136*_t89 + _t141*_t52);
  const double d3F_dna2_dgaa = -_t142*_t31 + _t142*_t89 + _t15*_t93 + _t54*_t87 + 0.058166666666666658*_t83 + na*(_t13*_t149 + 0.00676672222222222*_t143 - 0.038777777777777772*_t144 + _t145*_t62 - _t145*_t65 + 0.058166666666666658*_t146 - 0.1e1 / 0.3e1*_t150 + (0.1e1 / 0.3e1)*_t151 + _t152*_t52);
  const double d3F_dna_dgaa2 = _t99 + na*(_t13*_t157 + 0.029083333333333329*_t153 - _t158*_t31 + _t158*_t89 + _t161*_t52);
  const double d3F_dgaa3 = _t165*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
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
  const double d4F_dna4 = 0.2e1*_t103*_t141 + 0.0094463442222222187*_t107 - 0.10826755555555552*_t110 + 0.36192592592592587*_t112 + (0.4e1 / 0.27e2)*_t115 + (0.20e2 / 0.27e2)*_t117 - 0.2e1 / 0.9e1*_t120 + 0.081200666666666643*_t121 - 0.46533333333333327*_t123 + 0.34899999999999998*_t124 + _t135 - _t166*_t22 - _t167*_t31 + _t167*_t89 + (0.4e1 / 0.3e1)*_t45*_t62 - 0.4e1 / 0.3e1*_t46*_t64 + na*(-0.018892688444444437*_t105*_t8/pow(na, 0.5e1) + 0.0094463442222222187*_t106*_t41 - 0.40e2 / 0.81e2*_t108*_t116 + 0.12029728395061723*_t109/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.4e1 / 0.27e2*_t111*_t114 + (0.4e1 / 0.27e2)*_t118*_t168*_t22 - 0.2e1 / 0.9e1*_t119*_t45 - 0.23266666666666663*_t122*_t75 + _t13*(0.0005909962666666666*_t126*_t173 - 1.2196262707200001e-9*_t133*_t176 - 2.0118757120000002e-5*_t174*_t38 + 2.4016278528000002e-7*_t175*_t74 + 2.2516177305600003e-12*_t177*_t178) + 0.11633333333333332*_t134*_t28 - _t166*_t45 + (0.20e2 / 0.27e2)*_t168*_t46 - 0.10826755555555552*_t169*_t41 + (0.2e1 / 0.27e2)*_t17*_t22*_t58/pow(_t23, 0.5e1) + 0.36192592592592587*_t170*_t41 + (0.4e1 / 0.27e2)*_t171*_t45 + _t172*_t62 - _t172*_t65 - _t179*_t31 + _t179*_t89 + (0.16e2 / 0.81e2)*_t22*_t61/(na * na * na) + _t52*(0.023072113777777778*_t137*_t173 - 1.9045369774080001e-7*_t140*_t176 - 0.0015708466517333332*_t174*_t42 + 1.8751601049600001e-5*_t175*_t81 + 7.0321365319679997e-10*_t178*_t180) + 0.040600333333333322*_t56*_t75 - 0.30160493827160489*_t59/(na * na * na * na * POW_1_3(na)) + 0.0010989247111851846*_t2*_t8/pow(_t11, 0.5e1));
  const double d4F_dna3_dgaa = _t100*_t51 + _t102*_t149 + _t104*_t152 - _t142*_t65 + 0.020300166666666661*_t143 - 0.11633333333333332*_t144 + 0.17449999999999999*_t146 - _t150 + _t151 + na*(_t100*_t92 - _t101*_t93 + 0.0023615860555555547*_t106*_t49 - _t113*_t145 - 0.1e1 / 0.18e2*_t119*_t51 - 0.11633333333333332*_t122*_t87 + _t13*(5.7190341120000007e-6*_t1*_t127*_t38 - 7.6703058432000019e-8*_t129*_t86 + 4.2569647718400011e-10*_t130*_t132*_t73 - 8.4435664896000005e-13*_t177*_t182 - 0.00014183910399999999*_t181*_t6) + 0.087249999999999994*_t149*_t28 + (0.5e1 / 0.27e2)*_t168*_t24*_t51 - 0.027066888888888876*_t169*_t49 + 0.090481481481481468*_t170*_t49 + (0.1e1 / 0.27e2)*_t171*_t51 - _t183*_t31 + _t183*_t89 + _t52*(0.00044653481983999993*_t1*_t127*_t42 - 5.9888760422400005e-6*_t129*_t91 + 6.6475665653760008e-8*_t130*_t138*_t17*_t73 - 2.6370511994879999e-10*_t180*_t182 - 0.005537307306666666*_t181*_t20) + 0.020300166666666661*_t56*_t87);
  const double d4F_dna2_dgaa2 = _t103*_t161 + 0.058166666666666658*_t153 + _t157*_t54 - _t184*_t31 + _t184*_t89 + na*(-0.038777777777777772*_t122*_t96 + _t13*(-1.4116587724800002e-10*_t148*_t156 + 2.1548685312000006e-8*_t154*_t71 + 3.1663374336000002e-13*_t177*_t187 - 1.2521203200000003e-6*_t186*_t38 + 1.9341696000000001e-5*_t68) + 0.058166666666666658*_t157*_t28 + _t185*_t62 - _t185*_t65 - _t188*_t31 + _t188*_t89 + _t52*(-2.2044099870720002e-8*_t148*_t159 + 1.6824936038400002e-6*_t160*_t71 + 9.8889419980800009e-11*_t180*_t187 - 9.7763942400000002e-5*_t186*_t42 + 0.00075508735999999996*_t78) + 0.00676672222222222*_t56*_t96);
  const double d4F_dna_dgaa3 = _t165 + na*(_t13*(4.3537139712000012e-11*_t1*_t132*_t155 - 1.1873765376000003e-13*_t177*_t190 - 4.9474022400000014e-9*_t189*_t72 + 1.6491340800000001e-7*_t38*_t39) + 0.029083333333333329*_t163*_t28 - _t191*_t31 + _t191*_t89 + _t52*(6.7986476236800009e-9*_t1*_t138*_t155*_t17 - 3.7083532492800003e-11*_t180*_t190 - 3.8628679680000004e-7*_t189*_t80 + 1.2876226559999999e-5*_t39*_t42));
  const double d4F_dgaa4 = na*(_t13*(-1.1873765376000003e-11*_t132*_t192 + 4.452662016000001e-14*_t177*_t193 + 7.4211033600000013e-10*_t95) + _t52*(-1.8541766246400003e-9*_t139*_t192 + 1.3906324684800002e-11*_t180*_t193 + 5.7943019520000006e-8*_t97));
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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (gaa * gaa);
  const double _t6 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t7 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = 0.0060000000000000001*_t7*gaa + 0.1e1;
  const double _t9 = (0.1e1 / (_t8 * _t8));
  const double _t10 = _t6*_t9;
  const double _t11 = 5.5886399999999996e-6*_t10*_t5 - 0.018897000000000001;
  const double _t12 = POW_1_3(na);
  const double _t13 = _t12 + 0.34899999999999998;
  const double _t14 = (0.1e1 / (_t13));
  const double _t18 = (gbb * gbb);
  const double _t19 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t20 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t21 = 0.0060000000000000001*_t20*gbb + 0.1e1;
  const double _t22 = (0.1e1 / (_t21 * _t21));
  const double _t23 = _t19*_t22;
  const double _t24 = 5.5886399999999996e-6*_t18*_t23 - 0.018897000000000001;
  const double _t25 = POW_1_3(nb);
  const double _t26 = _t25 + 0.34899999999999998;
  const double _t27 = (0.1e1 / (_t26));
  const double _t31 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t32 = gaa + 0.2e1*gab + gbb;
  const double _t33 = (_t32 * _t32);
  const double _t34 = 0.1e1 + 0.0060000000000000001*_t32/(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t35 = (0.1e1 / (_t34 * _t34));
  const double _t36 = 2.8630800000000003e-7*_t31*_t33*_t35 - 0.15906799999999999;
  const double _t37 = (0.1e1 / (_t2 * _t2));
  const double _t38 = 0.1e1 + 0.34899999999999998/POW_1_3(_t2);
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t37*_t39;
  const double _t41 = _t36*_t40;
  const double _t42 = _t41*nb;
  double _hc0[15];
  opz_pow_n_m1(p, _t4, 0.1e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -_t4, 0.1e1, _hc1);
  const double _t15 = (0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = _t12*_t16;
  const double _t28 = (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1 / 0.2e1;
  const double _t29 = _t27*_t28;
  const double _t30 = _t25*_t29;
  const double _t43 = _t11*_t17 + _t24*_t30 + _t42*na;
  const double zk = _t43;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t44 = pow(_t2, -0.9e1);
  const double _t45 = (_t32 * _t32 * _t32);
  const double _t46 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t47 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t48 = _t35*_t47;
  const double _t49 = 1.5269760000000001e-6*_t48;
  const double _t50 = -_t33*_t49 + 9.1618560000000017e-9*_t44*_t45*_t46;
  const double _t51 = _t40*_t50;
  const double _t52 = _t51*na;
  const double _t53 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t54 = 0.2e1*_t53;
  const double _t55 = _t36*_t39;
  const double _t56 = _t54*_t55;
  const double _t57 = _t56*na;
  const double _t58 = (0.1e1 / (_t38 * _t38));
  const double _t59 = _t58/(_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t60 = _t36*_t59;
  const double _t61 = 0.11633333333333332*_t60;
  const double _t62 = _t61*na;
  const double _t63 = _t52*nb - _t57*nb + _t62*nb;
  const double _t64 = _t9/(na * na * na * na * na * na * POW_1_3(na));
  const double _t65 = (gaa * gaa * gaa);
  const double _t66 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t67 = pow(na, -0.9e1);
  const double _t68 = _t66*_t67;
  const double _t69 = -2.9806079999999998e-5*_t5*_t64 + 1.7883647999999999e-7*_t65*_t68;
  const double _t71 = (0.1e1 / (_t12));
  const double _t72 = (0.1e1 / (_t13 * _t13));
  const double _t75 = (0.1e1 / 0.3e1)*_t11;
  const double _t76 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t78 = -_t3;
  const double _t79 = _t1*_t37;
  const double _t80 = _t78 + _t79;
  const double _t81 = -_t80;
  const double _t83 = _t12*_t14;
  const double _t84 = _t11*_t83;
  const double _t86 = _t24*_t80;
  const double _t91 = _t22/(nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t92 = (gbb * gbb * gbb);
  const double _t93 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t94 = pow(nb, -0.9e1);
  const double _t95 = _t93*_t94;
  const double _t96 = -2.9806079999999998e-5*_t18*_t91 + 1.7883647999999999e-7*_t92*_t95;
  const double _t98 = (0.1e1 / (_t25));
  const double _t99 = (0.1e1 / (_t26 * _t26));
  const double _t102 = (0.1e1 / 0.3e1)*_t24;
  const double _t103 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t105 = _t3 + _t79;
  const double _t106 = -_t105;
  const double _t112 = _t66/pow(na, 0.8e1);
  const double _t113 = -6.7063680000000001e-8*_t112*_t5 + 1.1177279999999999e-5*_t6*_t9*gaa;
  const double _t114 = _t46/pow(_t2, 0.8e1);
  const double _t115 = _t114*_t33;
  const double _t116 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t117 = _t31*_t35;
  const double _t118 = 2.8630800000000003e-7*_t117;
  const double _t119 = -3.4356960000000004e-9*_t115 + _t116*_t118;
  const double _t120 = _t119*_t40;
  const double _t121 = _t120*nb;
  const double _t122 = _t121*na;
  const double _t124 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t125 = -6.8713920000000008e-9*_t115 + _t118*_t124;
  const double _t126 = _t125*_t39;
  const double _t127 = _t126*na;
  const double _t128 = _t3*nb;
  const double _t129 = _t93/pow(nb, 0.8e1);
  const double _t130 = -6.7063680000000001e-8*_t129*_t18 + 1.1177279999999999e-5*_t19*_t22*gbb;
  const double _t70 = _t17*_t69;
  const double _t73 = _t15*_t72;
  const double _t74 = _t71*_t73;
  const double _t77 = _t16*_t76;
  const double _t82 = _hc0[5]*_t81;
  const double _t85 = _t82*_t84;
  const double _t87 = _hc1[5]*_t27;
  const double _t88 = _t25*_t87;
  const double _t89 = _t86*_t88;
  const double _t90 = _t42 + _t70 - _t74*_t75 + _t75*_t77 + (0.1e1 / 0.2e1)*_t85 + (0.1e1 / 0.2e1)*_t89;
  const double _t97 = _t30*_t96;
  const double _t100 = _t28*_t99;
  const double _t101 = _t100*_t98;
  const double _t104 = _t103*_t29;
  const double _t107 = _hc0[5]*_t106;
  const double _t108 = _t107*_t84;
  const double _t109 = _t105*_t88;
  const double _t110 = _t109*_t24;
  const double _t111 = -_t101*_t102 + _t102*_t104 + (0.1e1 / 0.2e1)*_t108 + (0.1e1 / 0.2e1)*_t110 + _t41*na + _t97;
  const double _t123 = _t113*_t17 + _t122;
  const double _t131 = _t122 + _t130*_t30;
  const double dF_dna = _t2*(_t63 + _t90) + _t43;
  const double dF_dnb = _t2*(_t111 + _t63) + _t43;
  const double dF_dgaa = _t123*_t2;
  const double dF_dgab = _t127*_t128;
  const double dF_dgbb = _t131*_t2;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t132 = 0.4e1*nb;
  const double _t133 = _t53*_t55;
  const double _t134 = _t132*_t133;
  const double _t135 = 0.2e1*_t37;
  const double _t136 = _t39*_t50;
  const double _t137 = _t135*_t136;
  const double _t138 = _t137*nb;
  const double _t139 = 0.23266666666666663*_t60;
  const double _t140 = _t139*nb;
  const double _t141 = -_t134 + _t138 + _t140;
  const double _t142 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t143 = (0.1e1 / (_t34 * _t34 * _t34 * _t34));
  const double _t144 = (_t32 * _t32 * _t32 * _t32);
  const double _t145 = _t143*_t144;
  const double _t146 = pow(_t2, -0.10e2);
  const double _t147 = _t45*_t46;
  const double _t148 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t149 = _t148*_t35;
  const double _t150 = 9.6708480000000003e-6*_t149;
  const double _t151 = 4.3976908800000007e-10*_t142*_t145 - 1.3131993600000002e-7*_t146*_t147 + _t150*_t33;
  const double _t152 = _t151*_t40;
  const double _t153 = _t152*na;
  const double _t154 = _t153*nb;
  const double _t155 = _t136*_t53;
  const double _t156 = _t132*_t155;
  const double _t157 = 0.6e1*nb;
  const double _t158 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t159 = _t158*_t55;
  const double _t160 = _t157*_t159;
  const double _t161 = _t50*_t59;
  const double _t162 = 0.23266666666666663*_t161;
  const double _t163 = _t162*na;
  const double _t164 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t165 = _t164/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t166 = _t165*_t36;
  const double _t167 = 0.02706688888888888*_t166;
  const double _t168 = _t167*na;
  const double _t169 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t170 = _t36*_t58;
  const double _t171 = _t169*_t170;
  const double _t172 = 0.62044444444444435*_t171;
  const double _t173 = _t172*na;
  const double _t174 = _t154 - _t156*na + _t160*na + _t163*nb + _t168*nb - _t173*nb;
  const double _t175 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t176 = _t175*_t9;
  const double _t177 = pow(na, -0.10e2);
  const double _t178 = _t65*_t66;
  const double _t179 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t180 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t181 = (gaa * gaa * gaa * gaa);
  const double _t182 = _t180*_t181;
  const double _t183 = 0.00018877183999999999*_t176*_t5 - 2.5633228800000001e-6*_t177*_t178 + 8.5841510400000005e-9*_t179*_t182;
  const double _t185 = (0.2e1 / 0.3e1)*_t69;
  const double _t186 = (0.2e1 / 0.9e1)*_t11;
  const double _t187 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t190 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t191 = _t190/na;
  const double _t194 = _t1*_t54;
  const double _t195 = -_t135 + _t194;
  const double _t198 = (0.1e1 / 0.2e1)*_t84;
  const double _t199 = (_t81 * _t81);
  const double _t201 = -_t195;
  const double _t204 = (_t80 * _t80);
  const double _t207 = _t25*_t27;
  const double _t208 = (0.1e1 / 0.2e1)*_t207;
  const double _t209 = _t71*_t72;
  const double _t211 = _t14*_t76;
  const double _t213 = _t135*_t55;
  const double _t214 = (0.2e1 / 0.3e1)*_t11;
  const double _t215 = -_t134*na + _t138*na + _t140*na;
  const double _t220 = _t11*_t209;
  const double _t222 = _t98*_t99;
  const double _t224 = (0.1e1 / 0.6e1)*_t86;
  const double _t225 = _t11*_t211;
  const double _t230 = _t105*_t86;
  const double _t233 = 0.4e1*na;
  const double _t234 = -_t133*_t233 + _t137*na + _t139*na;
  const double _t235 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t236 = _t22*_t235;
  const double _t237 = pow(nb, -0.10e2);
  const double _t238 = _t92*_t93;
  const double _t239 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t240 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t241 = (gbb * gbb * gbb * gbb);
  const double _t242 = _t240*_t241;
  const double _t243 = 0.00018877183999999999*_t18*_t236 - 2.5633228800000001e-6*_t237*_t238 + 8.5841510400000005e-9*_t239*_t242;
  const double _t245 = (0.2e1 / 0.3e1)*_t96;
  const double _t246 = (0.2e1 / 0.9e1)*_t24;
  const double _t247 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t250 = (0.1e1 / (_t26 * _t26 * _t26));
  const double _t251 = _t250/nb;
  const double _t253 = _t135 + _t194;
  const double _t254 = (_t106 * _t106);
  const double _t256 = -_t253;
  const double _t257 = _t208*_t24;
  const double _t258 = (_t105 * _t105);
  const double _t260 = _t102*_t105;
  const double _t262 = (0.2e1 / 0.3e1)*_t24;
  const double _t263 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t264 = _t143*_t45;
  const double _t265 = _t263*_t264;
  const double _t266 = -_t116*_t49 - 1.6491340800000006e-10*_t265 + 4.5809280000000007e-8*_t33*_t44*_t46;
  const double _t267 = _t266*_t40;
  const double _t268 = _t267*na;
  const double _t269 = _t119*_t39;
  const double _t270 = _t269*_t54;
  const double _t271 = _t270*na;
  const double _t272 = 0.11633333333333332*_t59;
  const double _t273 = _t119*na;
  const double _t274 = _t272*_t273;
  const double _t275 = _t268*nb - _t271*nb + _t274*nb;
  const double _t276 = 5.9612159999999995e-5*_t64;
  const double _t277 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t278 = _t180*_t65;
  const double _t279 = -_t276*gaa - 3.2190566400000002e-9*_t277*_t278 + 8.9418239999999995e-7*_t5*_t66*_t67;
  const double _t281 = (0.1e1 / 0.3e1)*_t113;
  const double _t285 = _t125*_t40;
  const double _t286 = _t285*nb;
  const double _t287 = _t286*na;
  const double _t288 = -_t124*_t49 - 3.2982681600000011e-10*_t265 + 9.1618560000000013e-8*_t33*_t44*_t46;
  const double _t289 = _t288*_t40;
  const double _t290 = _t289*na;
  const double _t291 = _t127*_t54;
  const double _t292 = _t272*nb;
  const double _t293 = _t125*na;
  const double _t294 = _t290*nb - _t291*nb + _t292*_t293;
  const double _t299 = _t120*na;
  const double _t300 = _t275 + _t299;
  const double _t301 = _t285*na;
  const double _t302 = 5.9612159999999995e-5*_t91;
  const double _t303 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t304 = _t240*_t92;
  const double _t305 = 8.9418239999999995e-7*_t18*_t93*_t94 - _t302*gbb - 3.2190566400000002e-9*_t303*_t304;
  const double _t307 = (0.1e1 / 0.3e1)*_t130;
  const double _t310 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t311 = _t180*_t310;
  const double _t312 = 1.1177279999999999e-5*_t10 - 2.6825472000000001e-7*_t112*gaa + 1.2071462400000001e-9*_t311*_t5;
  const double _t313 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t314 = _t143*_t313;
  const double _t315 = _t314*_t33;
  const double _t316 = -6.8713920000000008e-9*_t114*_t116;
  const double _t317 = 5.7261600000000005e-7*_t117 + 6.1842528000000015e-11*_t315 + _t316;
  const double _t318 = _t317*_t40;
  const double _t319 = _t318*nb;
  const double _t320 = _t319*na;
  const double _t322 = _t114*_t124;
  const double _t323 = 1.1452320000000001e-6*_t117 + 1.2368505600000003e-10*_t315 + _t316 - 3.4356960000000004e-9*_t322;
  const double _t324 = _t39*na;
  const double _t325 = _t128*_t324;
  const double _t326 = _t323*_t325;
  const double _t327 = 2.2904640000000002e-6*_t117 + 2.4737011200000006e-10*_t315 - 1.3742784000000002e-8*_t322;
  const double _t328 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t329 = _t240*_t328;
  const double _t330 = -2.6825472000000001e-7*_t129*gbb + 1.2071462400000001e-9*_t18*_t329 + 1.1177279999999999e-5*_t23;
  const double _t184 = _t17*_t183;
  const double _t188 = _t16*_t187;
  const double _t189 = _t15*_t186;
  const double _t192 = _t69*_t82;
  const double _t193 = _t192*_t83;
  const double _t196 = _hc0[5]*_t84;
  const double _t197 = (0.1e1 / 0.2e1)*_t196;
  const double _t200 = _hc0[9]*_t199;
  const double _t202 = _t24*_t88;
  const double _t203 = (0.1e1 / 0.2e1)*_t202;
  const double _t205 = _hc1[9]*_t204;
  const double _t206 = _t205*_t24;
  const double _t210 = _t75*_t82;
  const double _t212 = _t184 - _t185*_t74 + _t185*_t77 - _t186*_t188 + _t189*_t191 + _t193 + _t195*_t197 + _t198*_t200 + _t201*_t203 + _t206*_t208 - _t209*_t210 + _t210*_t211;
  const double _t216 = _t107*_t83;
  const double _t217 = _t216*_t69;
  const double _t218 = _t80*_t88;
  const double _t219 = _t218*_t96;
  const double _t221 = (0.1e1 / 0.6e1)*_t107;
  const double _t223 = _hc1[5]*_t222;
  const double _t226 = _t103*_t87;
  const double _t227 = _t196*_t53;
  const double _t228 = _hc0[9]*_t81;
  const double _t229 = _t106*_t228;
  const double _t231 = _hc1[9]*_t208;
  const double _t232 = _t202*_t53;
  const double _t244 = _t243*_t30;
  const double _t248 = _t247*_t29;
  const double _t249 = _t246*_t28;
  const double _t252 = _t109*_t96;
  const double _t255 = _hc0[9]*_t254;
  const double _t259 = _hc1[9]*_t258;
  const double _t261 = -_t101*_t245 + _t104*_t245 + _t197*_t253 + _t198*_t255 + _t203*_t256 - _t223*_t260 + _t226*_t260 + _t244 - _t246*_t248 + _t249*_t251 + _t252 + _t257*_t259;
  const double _t280 = _t17*_t279;
  const double _t282 = _t82*_t83;
  const double _t283 = _t113*_t282;
  const double _t284 = _t121 + _t280 - _t281*_t74 + _t281*_t77 + (0.1e1 / 0.2e1)*_t283;
  const double _t295 = _t130*_t218;
  const double _t296 = _t121 + (0.1e1 / 0.2e1)*_t295;
  const double _t297 = _t113*_t216;
  const double _t298 = (0.1e1 / 0.2e1)*_t297;
  const double _t306 = _t30*_t305;
  const double _t308 = _t109*_t130;
  const double _t309 = -_t101*_t307 + _t104*_t307 + _t306 + (0.1e1 / 0.2e1)*_t308;
  const double _t321 = _t17*_t312 + _t320;
  const double _t331 = _t30*_t330 + _t320;
  const double d2F_dna2 = _t2*(_t141 + _t174 + _t212) + _t213*nb - _t214*_t74 + _t214*_t77 + _t215 + 0.2e1*_t70 + _t85 + _t89;
  const double d2F_dna_dnb = _t111 + _t2*(_t1*_t227 - _t1*_t232 + _t174 + _t198*_t229 + (0.1e1 / 0.2e1)*_t217 + (0.1e1 / 0.2e1)*_t219 - _t220*_t221 + _t221*_t225 - _t223*_t224 + _t224*_t226 + _t230*_t231 + _t41 + _t51*nb + _t52 - _t56*nb - _t57 + _t61*nb + _t62) + _t215 + _t90;
  const double d2F_dnb2 = -_t101*_t262 + _t104*_t262 + _t108 + _t110 + _t2*(_t174 + _t234 + _t261) + _t213*na + _t215 + 0.2e1*_t97;
  const double d2F_dna_dgaa = _t123 + _t2*(_t275 + _t284);
  const double d2F_dna_dgab = _t2*(_t286 + _t294) + _t287;
  const double d2F_dna_dgbb = _t131 + _t2*(_t275 + _t296);
  const double d2F_dnb_dgaa = _t123 + _t2*(_t298 + _t300);
  const double d2F_dnb_dgab = _t2*(_t294 + _t301) + _t287;
  const double d2F_dnb_dgbb = _t131 + _t2*(_t300 + _t309);
  const double d2F_dgaa2 = _t2*_t321;
  const double d2F_dgaa_dgab = _t326;
  const double d2F_dgaa_dgbb = _t317*_t325;
  const double d2F_dgab2 = _t325*_t327;
  const double d2F_dgab_dgbb = _t326;
  const double d2F_dgbb2 = _t2*_t331;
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
  const double _t332 = 0.12e2*_t53;
  const double _t333 = _t136*_t332;
  const double _t334 = _t333*nb;
  const double _t335 = _t152*nb;
  const double _t336 = 0.18e2*_t159;
  const double _t337 = _t336*nb;
  const double _t338 = 0.081200666666666643*_t166;
  const double _t339 = _t338*nb;
  const double _t340 = 0.69799999999999995*_t161;
  const double _t341 = _t340*nb;
  const double _t342 = 1.8613333333333331*_t171;
  const double _t343 = _t342*nb;
  const double _t344 = -_t334 + 0.3e1*_t335 + _t337 + _t339 + _t341 - _t343;
  const double _t345 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t346 = pow(_t32, 0.5e1);
  const double _t347 = pow(_t34, -0.5e1);
  const double _t348 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t349 = pow(_t2, -0.11e2);
  const double _t350 = _t33*_t35;
  const double _t351 = 7.0919551999999993e-5/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t352 = -1.1873765376000002e-8*_t145*_t348 + 2.8145221632000004e-11*_t345*_t346*_t347 + 1.6226664960000002e-6*_t349*_t45*_t46 - _t350*_t351;
  const double _t353 = _t352*_t40;
  const double _t354 = _t353*na;
  const double _t355 = pow(_t2, -0.5e1);
  const double _t356 = 0.24e2*_t355;
  const double _t357 = _t356*_t55;
  const double _t358 = _t357*na;
  const double _t359 = 0.6e1*_t53;
  const double _t360 = _t151*_t39;
  const double _t361 = _t360*nb;
  const double _t362 = _t359*_t361;
  const double _t363 = _t136*_t158;
  const double _t364 = _t363*na;
  const double _t365 = 0.18e2*_t364;
  const double _t366 = _t170*_t31;
  const double _t367 = _t366*nb;
  const double _t368 = 3.3865925925925922*_t367;
  const double _t369 = _t50*nb;
  const double _t370 = _t165*_t369;
  const double _t371 = 0.081200666666666643*_t370;
  const double _t372 = _t151*_t59;
  const double _t373 = _t372*na;
  const double _t374 = 0.34899999999999998*_t373;
  const double _t375 = _t36*nb;
  const double _t376 = (0.1e1 / (_t38 * _t38 * _t38 * _t38));
  const double _t377 = pow(_t2, -0.6e1);
  const double _t378 = _t376*_t377;
  const double _t379 = 0.0094463442222222187*_t378;
  const double _t380 = _t375*_t379;
  const double _t381 = _t164/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t382 = _t375*_t381;
  const double _t383 = 0.27066888888888885*_t382;
  const double _t384 = _t169*_t58;
  const double _t385 = _t369*_t384;
  const double _t386 = 1.8613333333333331*_t385;
  const double _t387 = _t354*nb - _t358*nb - _t362*na + _t365*nb + _t368*na + _t371*na + _t374*nb + _t380*na - _t383*na - _t386*na;
  const double _t389 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t390 = _t5*_t9;
  const double _t391 = pow(na, -0.11e2);
  const double _t392 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t393 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t394 = pow(gaa, 0.5e1);
  const double _t395 = pow(_t8, -0.5e1);
  const double _t396 = _t394*_t395;
  const double _t397 = 3.1673927679999997e-5*_t178*_t391 - 2.3177207808000002e-7*_t182*_t392 - 0.0013843268266666665*_t389*_t390 + 5.4938566656e-10*_t393*_t396;
  const double _t400 = _t190/(na * na);
  const double _t401 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t402 = _t187*_t401;
  const double _t404 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t410 = (_t81 * _t81 * _t81);
  const double _t412 = (0.1e1 / 0.2e1)*_t225;
  const double _t414 = 0.6e1*_t158;
  const double _t415 = _t1*_t414;
  const double _t416 = -_t359 + _t415;
  const double _t417 = -_t416;
  const double _t418 = (_t80 * _t80 * _t80);
  const double _t421 = (0.1e1 / 0.2e1)*_t220;
  const double _t422 = _t14*_t187;
  const double _t424 = _t69*_t83;
  const double _t425 = (0.3e1 / 0.2e1)*_t424;
  const double _t426 = 0.4e1*_t37;
  const double _t427 = 0.4e1*_t53;
  const double _t428 = _t1*_t427;
  const double _t429 = -_t426 + _t428;
  const double _t432 = -_t429;
  const double _t434 = _t332*_t55;
  const double _t435 = 0.2e1*_t69;
  const double _t436 = 0.6e1*_t37;
  const double _t437 = _t136*_t436;
  const double _t438 = 0.69799999999999995*_t60;
  const double _t441 = (0.3e1 / 0.2e1)*_t84;
  const double _t443 = (0.3e1 / 0.2e1)*_t207;
  const double _t444 = 0.3e1*_t154 - _t334*na + _t337*na + _t339*na + _t341*na - _t343*na;
  const double _t445 = 0.8e1*nb;
  const double _t446 = _t135*_t360;
  const double _t447 = 0.6e1*na;
  const double _t448 = 0.12e2*_t158;
  const double _t449 = _t448*_t55;
  const double _t450 = 0.46533333333333327*nb;
  const double _t451 = 0.05413377777777776*_t166;
  const double _t452 = 1.2408888888888887*_t171;
  const double _t453 = _t415 - 0.2e1*_t53;
  const double _t454 = -_t453;
  const double _t460 = _t207*_t96;
  const double _t465 = (0.1e1 / 0.6e1)*_t201;
  const double _t471 = _t103*_t27;
  const double _t473 = -_t1*_t37;
  const double _t474 = _t473 + _t78;
  const double _t475 = _t199*_t474;
  const double _t479 = _t105*_t24;
  const double _t480 = _t204*_t479;
  const double _t484 = _t209*_t214;
  const double _t487 = _t211*_t214;
  const double _t492 = _t137 + _t139 + _t387 - _t427*_t55;
  const double _t493 = _t136*_t426;
  const double _t495 = _t102*_t80;
  const double _t497 = 0.8e1*na;
  const double _t498 = 0.46533333333333327*na;
  const double _t503 = _t80*_t96;
  const double _t505 = (0.1e1 / 0.6e1)*_t220;
  const double _t506 = (0.1e1 / 0.9e1)*_t86;
  const double _t509 = (0.1e1 / 0.6e1)*_t225;
  const double _t511 = _t105*_t96;
  const double _t514 = _t3 + _t473;
  const double _t515 = _t254*_t514;
  const double _t517 = _t258*_t86;
  const double _t518 = _t1*_t158;
  const double _t519 = 0.3e1*_t518;
  const double _t520 = _t1*_t53;
  const double _t521 = _t262*_t520;
  const double _t523 = _t260*_t80;
  const double _t528 = 0.3e1*_t153 - _t333*na + _t336*na + _t338*na + _t340*na - _t342*na;
  const double _t530 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t531 = _t18*_t22;
  const double _t532 = pow(nb, -0.11e2);
  const double _t533 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t534 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t535 = pow(gbb, 0.5e1);
  const double _t536 = pow(_t21, -0.5e1);
  const double _t537 = _t535*_t536;
  const double _t538 = 3.1673927679999997e-5*_t238*_t532 - 2.3177207808000002e-7*_t242*_t533 - 0.0013843268266666665*_t530*_t531 + 5.4938566656e-10*_t534*_t537;
  const double _t541 = _t250/(nb * nb);
  const double _t542 = (0.1e1 / (_t26 * _t26 * _t26 * _t26));
  const double _t543 = _t247*_t542;
  const double _t545 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t551 = (_t106 * _t106 * _t106);
  const double _t552 = _t359 + _t415;
  const double _t553 = -_t552;
  const double _t554 = (_t105 * _t105 * _t105);
  const double _t555 = (0.1e1 / 0.2e1)*_t256;
  const double _t557 = (0.1e1 / 0.2e1)*_t471;
  const double _t560 = (0.1e1 / 0.2e1)*_t222;
  const double _t564 = _t426 + _t428;
  const double _t565 = -_t564;
  const double _t567 = 0.2e1*_t96;
  const double _t568 = _t132*_t53;
  const double _t569 = _t269*_t568;
  const double _t570 = _t135*_t39;
  const double _t571 = _t266*_t570;
  const double _t572 = _t571*nb;
  const double _t573 = 0.23266666666666663*_t59;
  const double _t574 = _t119*_t573;
  const double _t575 = _t574*nb;
  const double _t576 = -_t569 + _t572 + _t575;
  const double _t577 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t578 = _t144*_t347*_t577;
  const double _t579 = _t142*_t264;
  const double _t580 = _t146*_t33*_t46;
  const double _t581 = _t116*_t150 - 1.0554458112000001e-11*_t578 + 4.1228352000000012e-9*_t579 - 5.100099840000001e-7*_t580;
  const double _t582 = _t40*na;
  const double _t583 = _t581*_t582;
  const double _t584 = _t583*nb;
  const double _t585 = _t266*_t324;
  const double _t586 = _t158*_t269;
  const double _t587 = _t157*_t586;
  const double _t588 = _t266*nb;
  const double _t589 = _t573*na;
  const double _t590 = 0.02706688888888888*_t165;
  const double _t591 = _t273*_t590;
  const double _t592 = 0.62044444444444435*_t384;
  const double _t593 = _t273*_t592;
  const double _t594 = -_t568*_t585 + _t584 + _t587*na + _t588*_t589 + _t591*nb - _t593*nb;
  const double _t595 = _t576 + _t594;
  const double _t596 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t597 = 0.00037754367999999998*_t175*_t9*gaa - 9.9552307200000005e-6*_t177*_t5*_t66 + 8.0476416000000012e-8*_t179*_t180*_t65 - 2.0601962496000001e-10*_t181*_t395*_t596;
  const double _t599 = (0.2e1 / 0.3e1)*_t279;
  const double _t600 = (0.2e1 / 0.9e1)*_t113;
  const double _t602 = _t113*_t83;
  const double _t603 = (0.1e1 / 0.2e1)*_t602;
  const double _t606 = (0.2e1 / 0.3e1)*_t113;
  const double _t607 = _t135*_t269;
  const double _t608 = -_t569*na + _t572*na + _t575*na;
  const double _t609 = _t607*nb + _t608;
  const double _t610 = _t288*_t570;
  const double _t611 = _t610*nb;
  const double _t612 = _t125*_t573;
  const double _t613 = _t612*nb;
  const double _t614 = -_t126*_t568 + _t611 + _t613;
  const double _t615 = _t124*_t150 - 2.1108916224000002e-11*_t578 + 8.2456704000000023e-9*_t579 - 1.0200199680000002e-6*_t580;
  const double _t616 = _t582*_t615;
  const double _t617 = _t616*nb;
  const double _t618 = _t288*_t324;
  const double _t619 = _t127*_t158;
  const double _t620 = _t288*nb;
  const double _t621 = _t293*_t590;
  const double _t622 = _t293*_t592;
  const double _t623 = _t157*_t619 - _t568*_t618 + _t589*_t620 + _t617 + _t621*nb - _t622*nb;
  const double _t624 = _t125*_t570;
  const double _t625 = -_t127*_t568 + _t611*na + _t613*na;
  const double _t627 = (0.1e1 / 0.2e1)*_t201;
  const double _t628 = _t130*_t208;
  const double _t633 = _t119*_t292 + _t120 + _t267*nb + _t268 - _t270*nb - _t271 + _t274 + _t594;
  const double _t634 = _t299 + _t608;
  const double _t635 = _t126*nb;
  const double _t638 = (0.1e1 / 0.6e1)*_t130;
  const double _t640 = _t105*_t130;
  const double _t644 = _t233*_t53;
  const double _t645 = -_t269*_t644 + _t571*na + _t574*na;
  const double _t646 = _t594 + _t645;
  const double _t647 = _t607*na + _t608;
  const double _t648 = -_t126*_t644 + _t610*na + _t612*na;
  const double _t649 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t650 = -9.9552307200000005e-6*_t18*_t237*_t93 + 0.00037754367999999998*_t22*_t235*gbb + 8.0476416000000012e-8*_t239*_t240*_t92 - 2.0601962496000001e-10*_t241*_t536*_t649;
  const double _t652 = (0.2e1 / 0.3e1)*_t305;
  const double _t653 = (0.2e1 / 0.9e1)*_t130;
  const double _t655 = _t105*_t307;
  const double _t657 = (0.2e1 / 0.3e1)*_t130;
  const double _t658 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t659 = _t143*_t33;
  const double _t660 = _t263*_t659;
  const double _t661 = 6.4132992000000007e-8*_t116*_t44*_t46 + 3.9579217920000011e-12*_t347*_t45*_t658 - 3.0539520000000003e-6*_t48 - 1.3193072640000005e-9*_t660;
  const double _t662 = _t582*_t661;
  const double _t663 = _t317*_t54;
  const double _t664 = _t324*_t663;
  const double _t665 = _t292*_t317;
  const double _t666 = _t662*nb - _t664*nb + _t665*na;
  const double _t667 = _t319 + _t666;
  const double _t668 = _t180*_t5;
  const double _t669 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t670 = _t395*_t65;
  const double _t671 = -_t276 - 2.5752453120000001e-8*_t277*_t668 + 7.7257359360000008e-11*_t669*_t670 + 2.5037107199999998e-6*_t68*gaa;
  const double _t673 = (0.1e1 / 0.3e1)*_t312;
  const double _t676 = _t323*_t40;
  const double _t677 = _t676*nb;
  const double _t678 = _t677*na;
  const double _t679 = _t44*_t46;
  const double _t680 = _t124*_t679;
  const double _t681 = _t116*_t679;
  const double _t682 = _t347*_t45;
  const double _t683 = -6.1079040000000005e-6*_t48 + 7.9158435840000021e-12*_t658*_t682 - 2.6386145280000009e-9*_t660;
  const double _t684 = 4.5809280000000007e-8*_t680 + 3.6647424000000007e-8*_t681 + _t683;
  const double _t685 = _t582*_t684;
  const double _t686 = _t685*nb;
  const double _t687 = _t323*_t54;
  const double _t688 = _t324*_t687;
  const double _t689 = _t292*_t323;
  const double _t690 = -_t688*nb + _t689*na;
  const double _t691 = _t677 + _t690;
  const double _t692 = _t327*_t40;
  const double _t693 = _t692*nb;
  const double _t694 = _t693*na;
  const double _t695 = 1.2826598400000001e-7*_t124*_t44*_t46 + 1.5831687168000004e-11*_t347*_t45*_t658 - 1.2215808000000001e-5*_t48 - 5.2772290560000018e-9*_t660;
  const double _t696 = _t582*_t695;
  const double _t697 = _t327*_t54;
  const double _t698 = _t324*_t697;
  const double _t699 = _t292*_t327;
  const double _t700 = _t696*nb - _t698*nb + _t699*na;
  const double _t701 = 1.8323712000000003e-8*_t680 + 9.1618560000000013e-8*_t681 + _t683;
  const double _t702 = _t582*_t701;
  const double _t703 = _t702*nb;
  const double _t708 = _t318*na;
  const double _t709 = _t666 + _t708;
  const double _t710 = _t676*na;
  const double _t711 = _t690 + _t710;
  const double _t712 = _t692*na;
  const double _t713 = _t18*_t240;
  const double _t714 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t715 = _t536*_t92;
  const double _t716 = -_t302 - 2.5752453120000001e-8*_t303*_t713 + 7.7257359360000008e-11*_t714*_t715 + 2.5037107199999998e-6*_t95*gbb;
  const double _t718 = (0.1e1 / 0.3e1)*_t330;
  const double _t721 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t722 = -4.0238208000000001e-7*_t112 + 7.2428774400000007e-9*_t180*_t310*gaa - 2.8971509760000005e-11*_t395*_t5*_t721;
  const double _t723 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t724 = _t33*_t347;
  const double _t725 = _t723*_t724;
  const double _t726 = -2.0614176000000002e-8*_t114 + 1.8552758400000003e-10*_t116*_t143*_t313 - 1.4842206720000004e-12*_t725;
  const double _t727 = _t582*_t726;
  const double _t728 = _t727*nb;
  const double _t730 = -2.4737011200000006e-10*_t116*_t143*_t313;
  const double _t731 = -4.1228352000000003e-8*_t114 + 6.1842528000000015e-11*_t124*_t143*_t313 - 2.9684413440000008e-12*_t725 - _t730;
  const double _t732 = _t325*_t731;
  const double _t733 = _t325*_t726;
  const double _t734 = -8.2456704000000007e-8*_t114 + 2.4737011200000006e-10*_t124*_t143*_t313 - 5.9368826880000016e-12*_t725 - _t730;
  const double _t735 = _t325*_t734;
  const double _t736 = -1.6491340800000001e-7*_t114 + 7.4211033600000013e-10*_t124*_t143*_t313 - 1.1873765376000003e-11*_t725;
  const double _t737 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t738 = -4.0238208000000001e-7*_t129 - 2.8971509760000005e-11*_t18*_t536*_t737 + 7.2428774400000007e-9*_t240*_t328*gbb;
  const double _t388 = _t183*_t77;
  const double _t398 = _t17*_t397;
  const double _t399 = _t183*_t74;
  const double _t403 = _t15*_t191;
  const double _t405 = _t11*_t73;
  const double _t406 = _t404*_t405;
  const double _t407 = _t11*_t16;
  const double _t408 = _t407*_t7;
  const double _t409 = _t192*_t211;
  const double _t411 = _hc0[12]*_t198;
  const double _t413 = _hc0[5]*_t195;
  const double _t419 = _hc1[12]*_t257;
  const double _t420 = _t192*_t209;
  const double _t423 = _t183*_t282;
  const double _t430 = _t198*_t228;
  const double _t431 = _t231*_t86;
  const double _t433 = -_t185*_t188 + _t185*_t403 - _t189*_t400 - _t189*_t402 + _t191*_t210 + _t195*_t430 + _t197*_t417 + _t200*_t412 - _t200*_t421 + _t200*_t425 + _t201*_t431 + _t203*_t416 - _t210*_t422 + _t388 + _t398 - _t399 + (0.2e1 / 0.27e2)*_t406 + (0.10e2 / 0.27e2)*_t408 + _t409 + _t410*_t411 + _t412*_t413 - _t413*_t421 + _t413*_t425 + _t418*_t419 - _t420 + (0.3e1 / 0.2e1)*_t423 + _t429*_t430 + _t431*_t432;
  const double _t439 = _t11*_t82;
  const double _t440 = (0.3e1 / 0.2e1)*_t196;
  const double _t442 = (0.3e1 / 0.2e1)*_t202;
  const double _t455 = _t196*_t454;
  const double _t456 = _t183*_t216;
  const double _t457 = _t202*_t453;
  const double _t458 = _t88*_t96;
  const double _t459 = _t201*_t458;
  const double _t461 = _t205*_t460;
  const double _t462 = _t107*_t69;
  const double _t463 = _t209*_t462;
  const double _t464 = _t223*_t24;
  const double _t466 = (0.1e1 / 0.6e1)*_t206;
  const double _t467 = _t107*_t11;
  const double _t468 = (0.1e1 / 0.9e1)*_t467;
  const double _t469 = _t211*_t462;
  const double _t470 = _t226*_t24;
  const double _t472 = _t229*_t424;
  const double _t476 = _hc0[9]*_t198;
  const double _t477 = _t106*_t476;
  const double _t478 = _hc1[12]*_t208;
  const double _t481 = _t231*_t479;
  const double _t482 = _hc0[5]*_t424;
  const double _t483 = _hc0[5]*_t53;
  const double _t485 = _t483*_t484;
  const double _t486 = _t229*_t75;
  const double _t488 = _t483*_t487;
  const double _t489 = _hc1[9]*_t207;
  const double _t490 = _t489*_t86;
  const double _t491 = _t228*_t84;
  const double _t494 = _t107*_t75;
  const double _t496 = _t194*_t196 - _t194*_t202 - _t209*_t494 + _t211*_t494 + _t213 + _t217 + _t219 - _t223*_t495 + _t226*_t495 + _t229*_t84 + _t230*_t489 + _t444;
  const double _t499 = _hc0[5]*_t253;
  const double _t500 = _t424*_t499;
  const double _t501 = _t255*_t424;
  const double _t502 = _t218*_t243;
  const double _t504 = _t223*_t503;
  const double _t507 = _t247*_t87;
  const double _t508 = _t226*_t503;
  const double _t510 = _hc1[5]*_t251;
  const double _t512 = _t489*_t511;
  const double _t513 = _t512*_t80;
  const double _t516 = _t228*_t253;
  const double _t522 = _hc1[9]*_t222;
  const double _t524 = _hc1[9]*_t471;
  const double _t525 = _t479*_t489;
  const double _t526 = _hc0[9]*_t106;
  const double _t527 = _t526*_t84;
  const double _t529 = _t104*_t243;
  const double _t539 = _t30*_t538;
  const double _t540 = _t101*_t243;
  const double _t544 = _t251*_t28;
  const double _t546 = _t100*_t24;
  const double _t547 = _t545*_t546;
  const double _t548 = _t24*_t29;
  const double _t549 = _t20*_t548;
  const double _t550 = _t226*_t511;
  const double _t556 = _t24*_t259;
  const double _t558 = _hc1[5]*_t511;
  const double _t559 = _t222*_t558;
  const double _t561 = _t109*_t243;
  const double _t562 = _t256*_t458;
  const double _t563 = _t259*_t460;
  const double _t566 = _t197*_t553 + _t203*_t552 - _t245*_t248 + _t245*_t544 - _t249*_t541 - _t249*_t543 + _t253*_t477 + _t256*_t481 - _t260*_t507 + _t260*_t510 + _t411*_t551 + _t419*_t554 - _t464*_t555 + _t470*_t555 + _t477*_t564 + _t481*_t565 + _t529 + _t539 - _t540 + (0.2e1 / 0.27e2)*_t547 + (0.10e2 / 0.27e2)*_t549 + _t550 + _t556*_t557 - _t556*_t560 - _t559 + (0.3e1 / 0.2e1)*_t561 + (0.3e1 / 0.2e1)*_t562 + (0.3e1 / 0.2e1)*_t563;
  const double _t598 = _t17*_t597;
  const double _t601 = _t279*_t282;
  const double _t604 = _t281*_t82;
  const double _t605 = -_t188*_t600 + _t200*_t603 - _t209*_t604 + _t211*_t604 + _t403*_t600 + _t413*_t603 + _t598 - _t599*_t74 + _t599*_t77 + _t601;
  const double _t626 = _t130*_t88;
  const double _t629 = _t205*_t628 + _t626*_t627;
  const double _t630 = _t216*_t279;
  const double _t631 = _t113*_t221;
  const double _t632 = _t483*_t602;
  const double _t636 = _t218*_t305;
  const double _t637 = _t223*_t80;
  const double _t639 = _t226*_t80;
  const double _t641 = _t231*_t640;
  const double _t642 = _t53*_t626;
  const double _t643 = _t255*_t603 + _t499*_t603;
  const double _t651 = _t30*_t650;
  const double _t654 = _t109*_t305;
  const double _t656 = -_t101*_t652 + _t104*_t652 - _t223*_t655 + _t226*_t655 - _t248*_t653 + _t259*_t628 + _t544*_t653 + _t555*_t626 + _t651 + _t654;
  const double _t672 = _t17*_t671;
  const double _t674 = _t282*_t312;
  const double _t675 = _t672 - _t673*_t74 + _t673*_t77 + (0.1e1 / 0.2e1)*_t674;
  const double _t704 = _t218*_t330;
  const double _t705 = (0.1e1 / 0.2e1)*_t704;
  const double _t706 = _t216*_t312;
  const double _t707 = (0.1e1 / 0.2e1)*_t706;
  const double _t717 = _t30*_t716;
  const double _t719 = _t109*_t330;
  const double _t720 = -_t101*_t718 + _t104*_t718 + _t717 + (0.1e1 / 0.2e1)*_t719;
  const double _t729 = _t17*_t722 + _t728;
  const double _t739 = _t30*_t738 + _t728;
  const double d3F_dna3 = 0.3e1*_t184 - _t188*_t214 + 0.3e1*_t193 + _t195*_t440 + _t2*(_t344 + _t387 + _t433) + _t200*_t441 + _t201*_t442 + _t206*_t443 - _t209*_t439 + _t211*_t439 + _t214*_t403 - _t434*nb - _t435*_t74 + _t435*_t77 + _t437*nb + _t438*nb + _t444;
  const double d3F_dna2_dnb = -_t133*_t445 + _t2*(-_t1*_t485 + _t1*_t488 + _t153 - _t155*_t233 - _t155*_t445 + _t159*_t447 + _t161*_t450 + _t163 + _t168 - _t173 + _t191*_t468 + _t194*_t482 - _t194*_t490 + _t194*_t491 + _t195*_t477 + _t201*_t481 - _t209*_t486 + _t211*_t486 - _t222*_t466 + _t411*_t475 - _t422*_t468 + _t446*nb + _t449*nb + _t451*nb - _t452*nb + (0.1e1 / 0.2e1)*_t455 + (0.1e1 / 0.2e1)*_t456 + (0.1e1 / 0.2e1)*_t457 + (0.1e1 / 0.2e1)*_t459 + (0.1e1 / 0.2e1)*_t461 - 0.1e1 / 0.3e1*_t463 - _t464*_t465 + _t465*_t470 + _t466*_t471 + (0.1e1 / 0.3e1)*_t469 + _t472 + _t478*_t480 + _t492) + _t212 + _t234 + _t450*_t60 + _t493*nb + _t496;
  const double d3F_dna_dnb2 = -_t133*_t497 + _t141 + _t2*(-_t155*_t497 - _t156 + _t160 + _t161*_t498 + _t162*nb + _t167*nb - _t172*nb - _t194*_t458 - _t194*_t525 + _t194*_t527 - _t196*_t519 + _t198*_t516 + _t202*_t519 + _t223*_t521 - _t226*_t521 - _t227 + _t232 - _t255*_t505 + _t255*_t509 + _t256*_t431 + _t335 + _t411*_t515 + _t446*na + _t449*na + _t451*na - _t452*na + _t478*_t517 + _t492 - _t499*_t505 + _t499*_t509 + (0.1e1 / 0.2e1)*_t500 + (0.1e1 / 0.2e1)*_t501 + (0.1e1 / 0.2e1)*_t502 - 0.1e1 / 0.3e1*_t504 - _t506*_t507 + _t506*_t510 + (0.1e1 / 0.3e1)*_t508 + _t513 - _t522*_t523 + _t523*_t524) + _t261 + _t493*na + _t496 + _t498*_t60;
  const double d3F_dnb3 = -_t101*_t567 + _t104*_t567 + _t2*(_t387 + _t528 + _t566) - _t223*_t479 + _t226*_t479 + 0.3e1*_t244 - _t248*_t262 + 0.3e1*_t252 + _t253*_t440 + _t255*_t441 + _t256*_t442 + _t262*_t544 - _t434*na + _t437*na + _t438*na + _t443*_t556 + _t444;
  const double d3F_dna2_dgaa = _t2*(_t595 + _t605) + 0.2e1*_t280 + _t283 - _t606*_t74 + _t606*_t77 + _t609;
  const double d3F_dna2_dgab = _t2*(_t614 + _t623) + _t624*nb + _t625;
  const double d3F_dna2_dgbb = _t2*(_t595 + _t629) + _t295 + _t609;
  const double d3F_dna_dnb_dgaa = _t2*(_t1*_t632 - _t209*_t631 + _t211*_t631 + _t229*_t603 + (0.1e1 / 0.2e1)*_t630 + _t633) + _t284 + _t298 + _t634;
  const double d3F_dna_dnb_dgab = _t2*(_t125*_t292 + _t272*_t293 + _t285 + _t289*nb + _t290 - _t291 - _t54*_t635 + _t623) + _t286 + _t301 + _t625;
  const double d3F_dna_dnb_dgbb = _t2*(-_t1*_t642 + _t633 + (0.1e1 / 0.2e1)*_t636 - _t637*_t638 + _t638*_t639 + _t641*_t80) + _t296 + _t309 + _t634;
  const double d3F_dnb2_dgaa = _t2*(_t643 + _t646) + _t297 + _t647;
  const double d3F_dnb2_dgab = _t2*(_t623 + _t648) + _t624*na + _t625;
  const double d3F_dnb2_dgbb = -_t101*_t657 + _t104*_t657 + _t2*(_t646 + _t656) + 0.2e1*_t306 + _t308 + _t647;
  const double d3F_dna_dgaa2 = _t2*(_t667 + _t675) + _t321;
  const double d3F_dna_dgaa_dgab = _t2*(_t686 + _t691) + _t678;
  const double d3F_dna_dgaa_dgbb = _t2*_t667 + _t320;
  const double d3F_dna_dgab2 = _t2*(_t693 + _t700) + _t694;
  const double d3F_dna_dgab_dgbb = _t2*(_t691 + _t703) + _t678;
  const double d3F_dna_dgbb2 = _t2*(_t667 + _t705) + _t331;
  const double d3F_dnb_dgaa2 = _t2*(_t707 + _t709) + _t321;
  const double d3F_dnb_dgaa_dgab = _t2*(_t686 + _t711) + _t678;
  const double d3F_dnb_dgaa_dgbb = _t2*_t709 + _t320;
  const double d3F_dnb_dgab2 = _t2*(_t700 + _t712) + _t694;
  const double d3F_dnb_dgab_dgbb = _t2*(_t703 + _t711) + _t678;
  const double d3F_dnb_dgbb2 = _t2*(_t709 + _t720) + _t331;
  const double d3F_dgaa3 = _t2*_t729;
  const double d3F_dgaa2_dgab = _t732;
  const double d3F_dgaa2_dgbb = _t733;
  const double d3F_dgaa_dgab2 = _t735;
  const double d3F_dgaa_dgab_dgbb = _t732;
  const double d3F_dgaa_dgbb2 = _t733;
  const double d3F_dgab3 = _t325*_t736;
  const double d3F_dgab2_dgbb = _t735;
  const double d3F_dgab_dgbb2 = _t732;
  const double d3F_dgbb3 = _t2*_t739;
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
  const double _t740 = pow(_t8, -0.6e1);
  const double _t741 = _t355*_t55;
  const double _t742 = _t741*nb;
  const double _t743 = 0.96e2*_t742;
  const double _t744 = _t361*_t53;
  const double _t745 = 0.24e2*_t744;
  const double _t746 = _t352*nb;
  const double _t747 = _t39*_t426;
  const double _t748 = 0.72e2*nb;
  const double _t749 = _t363*_t748;
  const double _t752 = (0.4e1 / 0.3e1)*_t183;
  const double _t753 = (0.4e1 / 0.3e1)*_t397;
  const double _t754 = (0.8e1 / 0.27e2)*_t404;
  const double _t757 = 0.32480266666666657*_t370;
  const double _t758 = 1.3959999999999999*nb;
  const double _t759 = _t372*_t758;
  const double _t760 = 0.037785376888888875*_t378;
  const double _t761 = _t375*_t760;
  const double _t762 = 13.546370370370367*_t367;
  const double _t763 = 7.4453333333333322*_t385;
  const double _t765 = 0.24e2*_t158;
  const double _t766 = _t1*_t356;
  const double _t767 = -_t765 + _t766;
  const double _t770 = _t183*_t209;
  const double _t772 = _t209*_t435;
  const double _t773 = _t435*_t83;
  const double _t775 = _t183*_t211;
  const double _t776 = _t211*_t435;
  const double _t778 = _t183*_t83;
  const double _t779 = 0.3e1*_t778;
  const double _t782 = _t214*_t422;
  const double _t783 = _t191*_t214;
  const double _t784 = _t404*_t72;
  const double _t785 = _t14*_t7;
  const double _t786 = -_t157 + _t447;
  const double _t788 = -_t132 + _t233;
  const double _t789 = 0.2e1*na - 0.2e1*nb;
  const double _t790 = -_t135 + _t53*_t789;
  const double _t791 = _t1*_t448;
  const double _t792 = -_t332 + _t791;
  const double _t795 = _t1*_t359;
  const double _t800 = pow(_t34, -0.6e1);
  const double _t801 = _t582*nb;
  const double _t802 = na*nb;
  const double _t803 = _t445*_t53;
  const double _t804 = _t151*_t802;
  const double _t805 = _t375*na;
  const double _t806 = _t369*na;
  const double _t807 = _t450*_t59;
  const double _t808 = _t31*_t58;
  const double _t809 = -0.96e2*_t136*_t355*_t802 + 0.0043956988447407383*_t148*_t805/pow(_t38, 0.5e1) + 0.36e2*_t158*_t361*na + 2.3217375802469133*_t164*_t805/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + 0.16240133333333329*_t165*_t804 - 20.853827160493822*_t170*_t47*_t802 - _t324*_t352*_t803 + _t352*_t807*na + 0.120e3*_t377*_t55*_t802 - 1.0826755555555552*_t381*_t806 - 3.7226666666666661*_t384*_t804 + _t760*_t806 + _t801*(2.4016278528000002e-7*_t145/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) - 2.0118757120000002e-5*_t147/pow(_t2, 0.12e2) + 2.2516177305600003e-12*pow(_t32, 0.6e1)*_t800/pow(_t2, 0.20e2) + 0.0005909962666666666*_t350/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)) - 1.2196262707200001e-9*_t346*_t347/(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2))) + 13.546370370370367*_t806*_t808 - 0.15114150755555553*_t376*_t805/pow(_t2, 0.7e1);
  const double _t810 = _t155*nb;
  const double _t811 = (0.8e1 / 0.3e1)*_t69;
  const double _t813 = _t166*nb;
  const double _t814 = _t161*nb;
  const double _t815 = _t171*nb;
  const double _t816 = 0.2e1*_t220;
  const double _t817 = 0.2e1*_t84;
  const double _t818 = 0.2e1*_t225;
  const double _t822 = 0.2e1*_t207;
  const double _t824 = 0.6e1*_t424;
  const double _t828 = _t324*_t426;
  const double _t829 = -1.0826755555555552*_t382*na - _t743*na - _t745*na + _t746*_t828 + _t749*na + _t757*na + _t759*na + _t761*na + _t762*na - _t763*na;
  const double _t830 = _t360*na;
  const double _t831 = _t353*nb;
  const double _t832 = 0.54e2*nb;
  const double _t833 = _t366*na;
  const double _t834 = _t50*na;
  const double _t835 = 0.081200666666666643*_t165;
  const double _t836 = _t36*na;
  const double _t837 = _t372*nb;
  const double _t838 = _t375*_t378;
  const double _t839 = _t381*_t836;
  const double _t840 = _t384*_t834;
  const double _t843 = -_t448 + _t766;
  const double _t845 = (0.1e1 / 0.2e1)*_t460;
  const double _t846 = (0.1e1 / 0.2e1)*_t416;
  const double _t849 = (0.1e1 / 0.6e1)*_t416;
  const double _t853 = -0.4e1*_t53 + _t791;
  const double _t865 = _t106*_t81;
  const double _t868 = _t24*_t53;
  const double _t869 = _t1*_t868;
  const double _t873 = 0.3e1*_t869;
  const double _t876 = 0.3e1*_t53;
  const double _t877 = _t1*_t876;
  const double _t879 = 0.3e1*_t152 - _t333 + _t336 + _t338 + _t340 - _t342 + _t809;
  const double _t882 = -_t434 + _t437 + _t438 + _t829;
  const double _t883 = 0.16e2*_t53;
  const double _t884 = _t741*na;
  const double _t885 = _t570*na;
  const double _t886 = 0.36e2*nb;
  const double _t887 = _t165*_t834;
  const double _t888 = _t378*_t836;
  const double _t889 = (0.1e1 / 0.2e1)*_t778;
  const double _t892 = (0.1e1 / 0.3e1)*_t69;
  const double _t895 = _t102*_t453;
  const double _t896 = (0.1e1 / 0.3e1)*_t96;
  const double _t899 = (0.1e1 / 0.9e1)*_t11;
  const double _t900 = _t422*_t899;
  const double _t902 = _t201*_t24;
  const double _t904 = _t247*_t27;
  const double _t907 = _t191*_t899;
  const double _t910 = _t135 + _t53*_t789;
  const double _t914 = 0.4e1*(_t1 * _t1)*_t377;
  const double _t915 = _t209*_t75;
  const double _t918 = _t201*_t260;
  const double _t919 = _t211*_t75;
  const double _t920 = (0.4e1 / 0.3e1)*_t520;
  const double _t922 = _t86*_t920;
  const double _t923 = 0.12e2*_t1*_t355;
  const double _t925 = _t155*na;
  const double _t926 = _t159*na;
  const double _t927 = _t166*na;
  const double _t928 = _t161*na;
  const double _t929 = _t171*na;
  const double _t932 = (0.2e1 / 0.9e1)*_t86;
  const double _t937 = (0.4e1 / 0.3e1)*_t1;
  const double _t941 = _t53*_t830;
  const double _t942 = 0.18e2*nb;
  const double _t943 = (0.1e1 / 0.2e1)*_t243;
  const double _t945 = (0.1e1 / 0.3e1)*_t503;
  const double _t951 = _t511*_t80;
  const double _t953 = (0.1e1 / 0.2e1)*_t424;
  const double _t956 = _t555*_t86;
  const double _t957 = _t194*_t96;
  const double _t958 = 0.9e1*_t518;
  const double _t962 = (0.3e1 / 0.2e1)*_t256;
  const double _t963 = 0.3e1*_t256;
  const double _t964 = _t194*_t479;
  const double _t965 = pow(_t21, -0.6e1);
  const double _t968 = (0.4e1 / 0.3e1)*_t243;
  const double _t969 = (0.4e1 / 0.3e1)*_t538;
  const double _t970 = (0.8e1 / 0.27e2)*_t545;
  const double _t973 = _t765 + _t766;
  const double _t975 = 0.2e1*_t243;
  const double _t976 = _t256*_t567;
  const double _t983 = _t256*_t262;
  const double _t984 = _t262*_t552;
  const double _t986 = _t332 + _t791;
  const double _t987 = 0.2e1*_t565;
  const double _t988 = 0.2e1*_t256;
  const double _t990 = _t262*_t565;
  const double _t992 = (0.8e1 / 0.3e1)*_t96;
  const double _t997 = (0.1e1 / 0.2e1)*_t113;
  const double _t998 = _t211*_t997;
  const double _t999 = _t209*_t997;
  const double _t1001 = _t279*_t83;
  const double _t1004 = _t39*_t588;
  const double _t1005 = _t40*nb;
  const double _t1006 = _t1005*_t581;
  const double _t1007 = _t586*_t942;
  const double _t1008 = _t119*nb;
  const double _t1009 = 0.69799999999999995*_t59;
  const double _t1010 = _t1009*_t588;
  const double _t1011 = 1.8613333333333331*_t384;
  const double _t1012 = _t346*_t800/pow(_t2, 0.19e2);
  const double _t1013 = _t264*_t348;
  const double _t1014 = _t35*_t351;
  const double _t1015 = _t269*na;
  const double _t1016 = _t356*nb;
  const double _t1017 = _t324*nb;
  const double _t1018 = _t1017*_t359;
  const double _t1019 = _t158*_t942;
  const double _t1020 = _t273*nb;
  const double _t1021 = 3.3865925925925922*_t808;
  const double _t1022 = _t588*na;
  const double _t1023 = 0.34899999999999998*_t59*_t802;
  const double _t1024 = 0.27066888888888885*_t381;
  const double _t1025 = -_t1011*_t1022 - _t1015*_t1016 - _t1018*_t581 + _t1019*_t585 + _t1020*_t1021 - _t1020*_t1024 + _t1020*_t379 + _t1022*_t835 + _t1023*_t581 + _t801*(-8.4435664896000005e-13*_t1012 - 7.6703058432000019e-8*_t1013 - _t1014*_t116 + 4.2569647718400011e-10*_t144*_t345*_t347 + 5.7190341120000007e-6*_t33*_t349*_t46);
  const double _t1026 = -_t1004*_t332 + 0.3e1*_t1006 + _t1007 - _t1008*_t1011 + _t1008*_t835 + _t1010 + _t1025;
  const double _t1027 = 0.2e1*_t279;
  const double _t1029 = _t332*nb;
  const double _t1030 = _t273*_t835;
  const double _t1031 = _t1011*_t273;
  const double _t1032 = _t1007*na + _t1010*na + _t1030*nb - _t1031*nb - _t324*_t332*_t588 + 0.3e1*_t584;
  const double _t1033 = _t1004*_t436 + _t1008*_t1009 - _t1029*_t269 + _t1032;
  const double _t1034 = _t288*_t39;
  const double _t1035 = _t1005*_t615;
  const double _t1036 = 0.18e2*_t158;
  const double _t1037 = _t125*nb;
  const double _t1038 = _t1009*_t620;
  const double _t1039 = _t293*nb;
  const double _t1040 = _t620*na;
  const double _t1041 = -_t1011*_t1040 - _t1016*_t127 - _t1018*_t615 + _t1019*_t618 + _t1021*_t1039 + _t1023*_t615 - _t1024*_t1039 + _t1039*_t379 + _t1040*_t835 + _t801*(-1.6887132979200001e-12*_t1012 - 1.5340611686400004e-7*_t1013 - _t1014*_t124 + 8.5139295436800023e-10*_t144*_t345*_t347 + 1.1438068224000001e-5*_t33*_t349*_t46);
  const double _t1042 = _t293*_t835;
  const double _t1043 = _t1011*_t293;
  const double _t1044 = -_t1029*_t618 + _t1038*na + _t1042*nb - _t1043*nb + 0.3e1*_t617 + _t619*_t942;
  const double _t1047 = _t130*_t443;
  const double _t1049 = (0.1e1 / 0.3e1)*_t279;
  const double _t1054 = _t266*_t39;
  const double _t1055 = _t570*nb;
  const double _t1056 = _t269*_t448;
  const double _t1057 = 0.05413377777777776*_t165;
  const double _t1058 = 1.2408888888888887*_t384;
  const double _t1059 = _t1025 - _t269*_t427 + _t571 + _t574;
  const double _t1060 = _t1008*_t1057 - _t1008*_t1058 - _t1054*_t644 - _t1054*_t803 + _t1055*_t581 + _t1056*nb + _t1059 + _t266*_t589 + _t266*_t807 + _t447*_t586 + _t583 + _t591 - _t593;
  const double _t1061 = _t1032 + _t607;
  const double _t1062 = _t1061 + _t119*_t807 - _t269*_t803 + _t588*_t747 + _t645;
  const double _t1064 = _t126*_t158;
  const double _t1065 = _t1041 - _t126*_t427 + _t610 + _t612;
  const double _t1066 = _t1044 + _t624;
  const double _t1069 = _t130*_t465;
  const double _t1073 = (0.1e1 / 0.2e1)*_t1001;
  const double _t1074 = (0.1e1 / 0.6e1)*_t113;
  const double _t1076 = 0.8e1*_t53;
  const double _t1077 = _t498*_t59;
  const double _t1078 = _t1006 + _t1008*_t590 - _t1008*_t592 - _t1054*_t568 + _t1056*na + _t1057*_t273 - _t1058*_t273 + _t1059 - _t1076*_t585 + _t1077*_t266 + _t573*_t588 + _t581*_t885 + _t587;
  const double _t1079 = _t1061 + _t1077*_t119 + _t266*_t828 - _t269*_t497*_t53 + _t576;
  const double _t1080 = (0.1e1 / 0.3e1)*_t305;
  const double _t1081 = _t130*_t80;
  const double _t1082 = _t105*_t305;
  const double _t1083 = _t520*_t657;
  const double _t1084 = _t655*_t80;
  const double _t1085 = _t1009*na;
  const double _t1086 = _t1025 + _t1030 - _t1031 + _t1085*_t266 - _t332*_t585 + 0.3e1*_t583 + 0.18e2*_t586*na;
  const double _t1087 = (0.3e1 / 0.2e1)*_t602;
  const double _t1088 = _t1009*_t273 - _t1015*_t332 + _t1032 + _t436*_t585;
  const double _t1090 = _t130*_t555;
  const double _t1092 = 0.2e1*_t305;
  const double _t1093 = (0.2e1 / 0.3e1)*_t671;
  const double _t1094 = (0.2e1 / 0.9e1)*_t312;
  const double _t1095 = _t312*_t83;
  const double _t1096 = (0.1e1 / 0.2e1)*_t1095;
  const double _t1098 = _t39*_t568;
  const double _t1099 = _t573*nb;
  const double _t1100 = _t144*_t800/pow(_t2, 0.18e2);
  const double _t1101 = _t577*_t682;
  const double _t1102 = _t142*_t659;
  const double _t1103 = _t146*_t46;
  const double _t1104 = _t1103*_t116;
  const double _t1105 = _t324*_t568;
  const double _t1106 = _t157*_t158*_t324;
  const double _t1107 = _t589*nb;
  const double _t1108 = _t317*_t802;
  const double _t1109 = -_t1105*_t661 + _t1106*_t317 + _t1107*_t661 + _t1108*_t590 - _t1108*_t592 + _t801*(3.1663374336000002e-13*_t1100 - 1.4116587724800002e-10*_t1101 + 2.1548685312000006e-8*_t1102 - 6.2606016000000014e-7*_t1104 + 1.9341696000000001e-5*_t149);
  const double _t1110 = _t1055*_t661 - _t1098*_t317 + _t1099*_t317 + _t1109;
  const double _t1111 = (0.2e1 / 0.3e1)*_t312;
  const double _t1112 = _t661*_t885;
  const double _t1113 = _t317*_t589;
  const double _t1114 = -_t1105*_t317 + _t1112*nb + _t1113*nb;
  const double _t1115 = _t1055*_t317 + _t1114;
  const double _t1116 = _t323*_t802;
  const double _t1117 = _t1106*_t323 + _t1116*_t590 - _t1116*_t592;
  const double _t1118 = -_t1098*_t323 + _t1099*_t323 + _t1117;
  const double _t1119 = _t1103*_t124;
  const double _t1120 = 6.3326748672000004e-13*_t1100 - 2.8233175449600005e-10*_t1101 + 4.3097370624000011e-8*_t1102 + 3.8683392000000001e-5*_t149;
  const double _t1121 = -_t1105*_t684 + _t1107*_t684 + _t801*(-2.32100352e-7*_t1104 - 5.100099840000001e-7*_t1119 + _t1120);
  const double _t1122 = _t684*_t885;
  const double _t1123 = _t1122*nb;
  const double _t1124 = _t323*_t589;
  const double _t1125 = -_t1105*_t323 + _t1124*nb;
  const double _t1126 = _t1055*_t323 + _t1125;
  const double _t1127 = _t327*_t802;
  const double _t1128 = -_t1105*_t695 + _t1106*_t327 + _t1107*_t695 + _t1127*_t590 - _t1127*_t592 + _t801*(1.2665349734400001e-12*_t1100 - 5.646635089920001e-10*_t1101 + 8.6194741248000023e-8*_t1102 - 1.2521203200000003e-6*_t1119 + 7.7366784000000002e-5*_t149);
  const double _t1129 = _t695*_t885;
  const double _t1130 = _t327*_t589;
  const double _t1131 = -_t1105*_t327 + _t1129*nb + _t1130*nb;
  const double _t1132 = -_t1105*_t701 + _t1107*_t701 + _t801*(-1.0200199680000002e-6*_t1104 - 1.16050176e-7*_t1119 + _t1120);
  const double _t1133 = _t701*_t885;
  const double _t1134 = _t1133*nb;
  const double _t1137 = _t39*nb;
  const double _t1138 = _t272*na;
  const double _t1139 = _t1005*_t661 + _t1109 - _t1137*_t663 + _t1138*_t317 + _t318 + _t662 - _t664 + _t665;
  const double _t1140 = _t1114 + _t319 + _t708;
  const double _t1141 = _t1117 + _t1121;
  const double _t1142 = -_t1137*_t687 + _t1138*_t323 + _t676 - _t688 + _t689;
  const double _t1143 = _t1125 + _t677 + _t710;
  const double _t1144 = _t1117 + _t1132;
  const double _t1145 = (0.1e1 / 0.6e1)*_t330;
  const double _t1146 = _t208*_t330;
  const double _t1147 = _t39*_t644;
  const double _t1148 = _t1109 + _t1112 + _t1113 - _t1147*_t317;
  const double _t1149 = _t1114 + _t317*_t885;
  const double _t1150 = _t1124 - _t1147*_t323;
  const double _t1151 = _t1125 + _t323*_t885;
  const double _t1152 = (0.2e1 / 0.3e1)*_t716;
  const double _t1153 = (0.2e1 / 0.9e1)*_t330;
  const double _t1154 = (0.2e1 / 0.3e1)*_t330;
  const double _t1155 = (0.1e1 / 0.3e1)*_t722;
  const double _t1156 = _t45*_t800/pow(_t2, 0.17e2);
  const double _t1157 = _t658*_t724;
  const double _t1158 = _t143*_t263;
  const double _t1159 = _t1158*_t116;
  const double _t1160 = _t1017*_t54;
  const double _t1161 = _t292*na;
  const double _t1162 = -_t1160*_t726 + _t1161*_t726 + _t801*(-1.1873765376000003e-13*_t1156 + 4.3537139712000012e-11*_t1157 - 2.4737011200000007e-9*_t1159 + 1.6491340800000001e-7*_t679);
  const double _t1163 = _t1005*_t726 + _t1162;
  const double _t1164 = _t582*_t731;
  const double _t1165 = _t1164*nb;
  const double _t1166 = _t1158*_t124;
  const double _t1167 = 2.3747530752000005e-13*_t1156 - 8.7074279424000023e-11*_t33*_t347*_t658 - 3.2982681600000003e-7*_t44*_t46;
  const double _t1168 = _t801*(-2.3087877120000005e-9*_t1159 - 1.3193072640000005e-9*_t1166 - _t1167);
  const double _t1169 = -_t1160*_t731 + _t1161*_t731;
  const double _t1170 = _t1005*_t731 + _t1169;
  const double _t1171 = _t1163*_t2 + _t728;
  const double _t1172 = _t582*_t734;
  const double _t1173 = _t1172*nb;
  const double _t1174 = 4.749506150400001e-13*_t1156 - 1.7414855884800005e-10*_t33*_t347*_t658 - 6.5965363200000005e-7*_t44*_t46;
  const double _t1175 = _t801*(-1.3193072640000005e-9*_t1159 - 4.2877486080000014e-9*_t1166 - _t1174);
  const double _t1176 = -_t1160*_t734 + _t1161*_t734;
  const double _t1177 = _t1005*_t734 + _t1176;
  const double _t1178 = _t801*(-3.2982681600000009e-9*_t1159 - 8.2456704000000023e-10*_t1166 - _t1167);
  const double _t1179 = _t582*_t736;
  const double _t1180 = _t1179*nb;
  const double _t1181 = -_t1160*_t736 + _t1161*_t736 + _t801*(-9.499012300800002e-13*_t1156 + 3.4829711769600009e-10*_t1157 - 9.8948044800000028e-9*_t1166 + 1.3193072640000001e-6*_t679);
  const double _t1182 = _t801*(-5.2772290560000018e-9*_t1159 - 2.3087877120000005e-9*_t1166 - _t1174);
  const double _t1183 = _t801*(-4.2877486080000014e-9*_t1159 - 3.2982681600000011e-10*_t1166 - _t1167);
  const double _t1184 = _t1162 + _t727;
  const double _t1185 = _t1164 + _t1169;
  const double _t1186 = _t1184*_t2 + _t728;
  const double _t1187 = _t1172 + _t1176;
  const double _t1188 = (0.1e1 / 0.3e1)*_t738;
  const double _t1189 = _t33*_t800/pow(_t2, 0.16e2);
  const double _t1190 = _t347*_t723;
  const double _t1191 = _t116*_t1190;
  const double _t1192 = 4.452662016000001e-14*_t1189 - 5.9368826880000016e-12*_t1191 + 7.4211033600000013e-10*_t314;
  const double _t1193 = _t1192*_t801;
  const double _t1194 = _t1190*_t124;
  const double _t1195 = _t325*(8.9053240320000019e-14*_t1189 - 8.9053240320000024e-12*_t1191 - 1.4842206720000004e-12*_t1194 + 1.4842206720000003e-9*_t314);
  const double _t1196 = _t1192*_t325;
  const double _t1197 = -1.1873765376000003e-11*_t1191;
  const double _t1198 = _t325*(1.7810648064000004e-13*_t1189 - 5.9368826880000016e-12*_t1194 + _t1197 + 2.9684413440000005e-9*_t314);
  const double _t1199 = _t325*(3.5621296128000008e-13*_t1189 - 1.7810648064000005e-11*_t1194 + _t1197 + 5.936882688000001e-9*_t314);
  const double _t750 = (0.8e1 / 0.9e1)*_t15;
  const double _t751 = _t69*_t750;
  const double _t755 = _t11*_t15;
  const double _t756 = _t16*_t7;
  const double _t764 = _hc0[14]*_t198;
  const double _t768 = _hc1[14]*_t257;
  const double _t769 = _hc1[9]*_t257;
  const double _t771 = 0.2e1*_t82;
  const double _t774 = _hc0[12]*_t410;
  const double _t777 = _hc0[5]*_t417;
  const double _t780 = (0.4e1 / 0.3e1)*_t192;
  const double _t781 = (0.4e1 / 0.9e1)*_t439;
  const double _t787 = _t199*_t411;
  const double _t793 = _t195*_t476;
  const double _t794 = _t204*_t419;
  const double _t796 = _t201*_t769;
  const double _t797 = _t228*_t773;
  const double _t798 = _t228*_t484;
  const double _t799 = _t228*_t487;
  const double _t812 = _t11*_t750;
  const double _t819 = 0.2e1*_t196;
  const double _t820 = _hc1[12]*_t418;
  const double _t821 = _t24*_t820;
  const double _t823 = 0.2e1*_t202;
  const double _t825 = (0.4e1 / 0.3e1)*_t439;
  const double _t826 = 0.2e1*_t491;
  const double _t827 = 0.2e1*_t490;
  const double _t841 = _hc0[5]*_t454;
  const double _t842 = (0.1e1 / 0.2e1)*_t107;
  const double _t844 = (0.1e1 / 0.2e1)*_t216;
  const double _t847 = (0.1e1 / 0.3e1)*_t462;
  const double _t848 = (0.1e1 / 0.6e1)*_t821;
  const double _t850 = _t229*_t69;
  const double _t851 = _hc0[12]*_t475;
  const double _t852 = _t195*_t526;
  const double _t854 = _hc1[14]*_t208;
  const double _t855 = _hc1[9]*_t80;
  const double _t856 = _t460*_t855;
  const double _t857 = _t432*_t855;
  const double _t858 = _hc0[5]*_t194;
  const double _t859 = _t69*_t858;
  const double _t860 = _t1*_t483;
  const double _t861 = _t224*_t522;
  const double _t862 = _t224*_t524;
  const double _t863 = _hc0[9]*_t84;
  const double _t864 = _t520*_t863;
  const double _t866 = _t411*_t865;
  const double _t867 = _t230*_t478;
  const double _t870 = _t489*_t869;
  const double _t871 = _hc1[12]*_t207;
  const double _t872 = _t204*_t871;
  const double _t874 = _t194*_t228;
  const double _t875 = _hc0[12]*_t84;
  const double _t878 = _t875*_t877;
  const double _t880 = _hc1[12]*_t443;
  const double _t881 = _hc1[9]*_t443;
  const double _t890 = _t243*_t88;
  const double _t891 = _t205*_t208;
  const double _t893 = _t209*_t499;
  const double _t894 = _t255*_t892;
  const double _t897 = _t201*_t223;
  const double _t898 = _t205*_t896;
  const double _t901 = (0.1e1 / 0.9e1)*_t507;
  const double _t903 = (0.1e1 / 0.9e1)*_t206;
  const double _t905 = _t211*_t499;
  const double _t906 = _t201*_t226;
  const double _t908 = (0.1e1 / 0.9e1)*_t510;
  const double _t909 = _hc0[12]*_t424;
  const double _t911 = _t254*_t411;
  const double _t912 = _t258*_t419;
  const double _t913 = _hc0[5]*_t518;
  const double _t916 = _hc0[12]*_t515;
  const double _t917 = _hc1[12]*_t204*_t260;
  const double _t921 = _t526*_t920;
  const double _t924 = _t196*_t923 - _t202*_t923;
  const double _t930 = _t107*_t185;
  const double _t931 = _t107*_t186;
  const double _t933 = _t255*_t75;
  const double _t934 = _t102*_t205;
  const double _t935 = (0.4e1 / 0.3e1)*_t860;
  const double _t936 = _t226*_t868;
  const double _t938 = _t230*_t522;
  const double _t939 = _t230*_t524;
  const double _t940 = _t223*_t868;
  const double _t944 = (0.1e1 / 0.2e1)*_t218;
  const double _t946 = _hc0[12]*_t551;
  const double _t947 = _hc0[5]*_t553;
  const double _t948 = _hc1[5]*_t506;
  const double _t949 = _hc1[5]*_t545*_t99;
  const double _t950 = _t20*_t87;
  const double _t952 = _t253*_t526;
  const double _t954 = _t526*_t564;
  const double _t955 = _hc1[12]*_t517;
  const double _t959 = _hc1[9]*_t523;
  const double _t960 = _hc1[12]*_t258*_t80;
  const double _t961 = _t105*_t855;
  const double _t966 = (0.8e1 / 0.9e1)*_t28;
  const double _t967 = _t96*_t966;
  const double _t971 = _t24*_t28;
  const double _t972 = _t20*_t29;
  const double _t974 = _t105*_t223;
  const double _t977 = _t259*_t567;
  const double _t978 = _t105*_t226;
  const double _t979 = (0.4e1 / 0.3e1)*_t507;
  const double _t980 = (0.4e1 / 0.9e1)*_hc1[5]*_t479;
  const double _t981 = _hc1[12]*_t554;
  const double _t982 = _t262*_t981;
  const double _t985 = _t259*_t262;
  const double _t989 = _t105*_t522;
  const double _t991 = _t105*_t524;
  const double _t993 = _t24*_t966;
  const double _t994 = 0.2e1*_t556;
  const double _t995 = _t15*_t600;
  const double _t996 = _t279*_t82;
  const double _t1000 = (0.3e1 / 0.2e1)*_t413;
  const double _t1002 = (0.3e1 / 0.2e1)*_t200;
  const double _t1003 = _t228*_t603;
  const double _t1028 = _t113*_t82;
  const double _t1045 = _t628*_t855;
  const double _t1046 = (0.3e1 / 0.2e1)*_t626;
  const double _t1048 = _t107*_t209;
  const double _t1050 = (0.1e1 / 0.9e1)*_t107*_t113;
  const double _t1051 = _t107*_t211;
  const double _t1052 = _t606*_t860;
  const double _t1053 = _t229*_t281;
  const double _t1063 = -_t1048*_t281 + _t1051*_t281 + _t229*_t602 + _t602*_t858 + _t630;
  const double _t1067 = (0.1e1 / 0.2e1)*_t626;
  const double _t1068 = _t305*_t88;
  const double _t1070 = _t205*_t638;
  const double _t1071 = _t489*_t80;
  const double _t1072 = _t1071*_t640 - _t194*_t626 - _t307*_t637 + _t307*_t639 + _t636;
  const double _t1075 = _t1074*_t255;
  const double _t1089 = _t28*_t653;
  const double _t1091 = _t130*_t259;
  const double _t1097 = _t673*_t82;
  const double _t1135 = _t330*_t88;
  const double _t1136 = _t221*_t312;
  const double d4F_dna4 = _t159*_t748 - _t188*_t811 + _t191*_t825 + _t195*_t826 + _t2*(_t17*(-0.0003927116629333333*_t178/pow(na, 0.12e2) + 4.6879002624000002e-6*_t182/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 0.011536056888888889*_t390/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) - 2.3806712217600002e-8*_t396/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) + 4.3950853324799998e-11*_t740*pow(gaa, 0.6e1)/pow(na, 0.20e2)) - _t188*_t752 + (0.32e2 / 0.81e2)*_t190*_t755/(na * na * na) + _t191*_t780 + (_t195 * _t195)*_t476 + _t195*_t797 - _t195*_t798 + _t195*_t799 + _t197*_t767 - _t200*_t772 + _t200*_t776 + _t200*_t779 - _t200*_t782 + _t200*_t783 + (_t201 * _t201)*_t769 + _t201*_t794 - _t203*_t767 + 0.2e1*_t282*_t397 - 1.0826755555555554*_t382 - _t400*_t751 - _t400*_t781 + (0.16e2 / 0.27e2)*_t401*_t7*_t755 - _t402*_t751 - _t402*_t781 + _t403*_t752 - 0.8e1 / 0.27e2*_t405/(na * na * na * POW_1_3(na)) - 0.80e2 / 0.81e2*_t407/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t413*_t772 + _t413*_t776 + _t413*_t779 - _t413*_t782 + _t413*_t783 + _t416*_t490 + _t417*_t491 - _t422*_t780 + _t429*_t793 + _t429*_t797 - _t429*_t798 + _t429*_t799 - _t430*_t792 + _t431*_t792 + _t432*_t794 + _t432*_t796 + (0.4e1 / 0.27e2)*_t439*_t784 + (0.20e2 / 0.27e2)*_t439*_t785 - _t484*_t774 - _t484*_t777 + _t487*_t774 + _t487*_t777 + _t69*_t73*_t754 + (0.40e2 / 0.27e2)*_t69*_t756 - _t74*_t753 - _t743 - _t745 + _t746*_t747 + _t749 + _t753*_t77 + _t757 + _t759 + _t761 + _t762 - _t763 + _t764*(_t81 * _t81 * _t81 * _t81) + _t768*(_t80 * _t80 * _t80 * _t80) - _t770*_t771 + _t771*_t775 + _t773*_t774 + _t773*_t777 + _t787*_t790 + _t787*(-_t426 + _t53*_t788) + _t787*(-_t436 + _t53*_t786) + _t794*(_t436 - _t795) + _t809 + _t754*_t755/pow(_t13, 0.5e1)) - _t200*_t816 + _t200*_t818 + _t200*_t824 + _t201*_t827 + 0.12e2*_t335 + 0.4e1*_t388 + 0.4e1*_t398 - 0.4e1*_t399 - _t400*_t812 - _t402*_t812 + _t403*_t811 + (0.8e1 / 0.27e2)*_t406 + (0.40e2 / 0.27e2)*_t408 + 0.4e1*_t409 - _t413*_t816 + _t413*_t818 + _t413*_t824 + _t416*_t823 + _t417*_t819 - 0.4e1*_t420 - _t422*_t825 + 0.6e1*_t423 + _t429*_t826 + _t432*_t827 + _t774*_t817 - 0.48e2*_t810 + 0.32480266666666657*_t813 + 2.7919999999999998*_t814 - 7.4453333333333322*_t815 + _t821*_t822 + _t829;
  const double d4F_dna3_dnb = _t159*_t832 + _t191*_t494 + _t2*(_t191*_t486 + _t191*_t847 + _t195*_t864 + _t195*_t866 + _t197*_t843 + _t199*_t878 - _t201*_t861 + _t201*_t862 + _t201*_t867 - _t201*_t870 - _t203*_t843 - _t209*_t850 - _t209*_t859 + _t211*_t850 + _t211*_t859 - _t220*_t874 - _t222*_t848 + _t225*_t874 + _t228*_t424*_t795 + (0.3e1 / 0.2e1)*_t229*_t778 + _t354 - _t358 - _t359*_t830 + _t363*_t832 + _t365 + 10.159777777777775*_t367 + 0.24360199999999993*_t370 + _t374 + _t379*_t836 - 0.81200666666666643*_t382 - 5.5839999999999996*_t385 + _t397*_t844 - _t400*_t468 - _t402*_t468 + _t410*_t474*_t764 + _t412*_t841 + _t412*_t851 + _t412*_t852 + _t416*_t481 + _t417*_t477 + _t418*_t479*_t854 - _t421*_t841 - _t421*_t851 - _t421*_t852 - _t422*_t486 - _t422*_t847 + _t425*_t841 + _t425*_t851 + _t425*_t852 + _t429*_t864 + _t429*_t866 + _t430*_t454 - _t430*_t853 + _t431*_t453 + _t431*_t853 - _t432*_t861 + _t432*_t862 + _t432*_t867 - _t432*_t870 + _t458*_t846 - _t464*_t849 + (0.1e1 / 0.27e2)*_t467*_t784 + (0.5e1 / 0.27e2)*_t467*_t785 + _t470*_t849 + _t471*_t848 + _t627*_t856 - 0.72e2*_t742 - 0.18e2*_t744 - _t770*_t842 + _t775*_t842 + _t779*_t860 - _t782*_t860 + _t783*_t860 + _t820*_t845 + 0.3e1*_t831 + 3.3865925925925922*_t833 + _t834*_t835 + 1.0469999999999999*_t837 + 0.028339032666666656*_t838 - 0.27066888888888885*_t839 - 1.8613333333333331*_t840 + _t845*_t857 - _t872*_t873 + _t879) + _t201*_t479*_t881 + _t206*_t557 - _t206*_t560 - _t220*_t229 - _t220*_t858 + _t225*_t229 + _t225*_t858 + 0.9e1*_t335 - _t422*_t494 + _t433 + _t441*_t851 + _t441*_t852 + (0.3e1 / 0.2e1)*_t455 + (0.3e1 / 0.2e1)*_t456 + (0.3e1 / 0.2e1)*_t457 + (0.3e1 / 0.2e1)*_t459 + (0.3e1 / 0.2e1)*_t461 - _t463 - _t464*_t627 + _t469 + _t470*_t627 + 0.3e1*_t472 + _t480*_t880 + _t482*_t795 - _t490*_t795 + _t491*_t795 + _t528 - 0.36e2*_t810 + 0.24360199999999993*_t813 + 2.0939999999999999*_t814 - 5.5839999999999996*_t815 + _t882;
  const double d4F_dna2_dnb2 = -_t102*_t897 + _t102*_t906 + _t159*_t886 + _t161*_t758 + _t191*_t931 + _t195*_t527 - _t196*_t415 - _t196*_t54 + _t2*(-_t136*_t883 + 0.93066666666666653*_t161 + 0.10826755555555552*_t166 - 2.4817777777777774*_t171 + _t199*_t254*_t764 + _t201*_t512 + _t201*_t912 + _t204*_t258*_t768 - _t209*_t894 + _t211*_t894 - _t220*_t921 - _t222*_t898 - _t222*_t917 - _t223*_t895 + _t225*_t921 + _t226*_t895 - _t230*_t428*_t871 + _t24*_t489*_t914 + _t243*_t891 + _t251*_t903 + _t253*_t793 + _t255*_t889 - _t255*_t900 + _t255*_t907 + _t256*_t794 + _t256*_t796 - _t332*_t361 - _t332*_t830 + _t352*_t885 + _t360*_t426 + _t363*_t886 + 0.36e2*_t364 + 6.7731851851851843*_t367 + 0.16240133333333329*_t370 + 0.69799999999999995*_t373 - 0.5413377777777777*_t382 - 3.7226666666666661*_t385 - _t415*_t482 + _t415*_t490 - _t415*_t491 + _t424*_t428*_t526 + _t424*_t516 - _t428*_t856 + _t428*_t865*_t875 + _t453*_t458 + _t453*_t525 + _t454*_t527 + _t471*_t898 + _t471*_t917 - _t482*_t54 + _t485 - _t488 + _t490*_t54 - _t491*_t54 + _t499*_t889 - _t499*_t900 + _t499*_t907 + _t511*_t872 + _t515*_t909 - _t516*_t915 + _t516*_t919 - _t522*_t918 + _t522*_t922 + _t524*_t918 - _t524*_t922 + _t55*_t765 + _t570*_t746 + _t627*_t890 - 0.48e2*_t742 + _t787*_t910 + _t790*_t911 + _t809 + _t816*_t913 - _t818*_t913 + 6.7731851851851843*_t833 + 0.69799999999999995*_t837 + 0.018892688444444437*_t838 - 0.5413377777777777*_t839 - 3.7226666666666661*_t840 + _t863*_t914 - 0.48e2*_t884 + 0.16240133333333329*_t887 + 0.018892688444444437*_t888 - _t892*_t893 + _t892*_t905 - _t896*_t897 + _t896*_t906 - _t901*_t902 + _t902*_t908 - _t903*_t904 - _t915*_t916 + _t916*_t919 + _t924) + _t201*_t525 + _t202*_t415 + _t202*_t54 - _t209*_t930 - _t209*_t933 + _t211*_t930 + _t211*_t933 - _t220*_t935 - _t222*_t934 + _t225*_t935 - _t229*_t484 + _t229*_t487 + _t229*_t773 - _t245*_t637 + _t245*_t639 + _t253*_t491 + _t256*_t490 + _t361*_t436 - _t422*_t931 - _t428*_t458 + _t428*_t482 - _t428*_t490 + _t428*_t491 - _t428*_t525 + _t428*_t527 + _t436*_t830 + _t455 + _t456 + _t457 + _t459 + _t461 + _t471*_t934 + _t475*_t875 + _t479*_t872 + _t500 + _t501 + _t502 - _t507*_t932 + 0.8e1*_t51 + _t510*_t932 + 0.2e1*_t513 + _t515*_t875 + _t517*_t871 - _t55*_t883 + 0.93066666666666653*_t60 - _t75*_t893 + _t75*_t905 - 0.24e2*_t810 + 0.16240133333333329*_t813 - 3.7226666666666661*_t815 + _t829 - 0.24e2*_t925 + 0.36e2*_t926 + 0.16240133333333329*_t927 + 1.3959999999999999*_t928 - 3.7226666666666661*_t929 - _t936*_t937 + _t937*_t940 - 0.2e1 / 0.3e1*_t938 + (0.2e1 / 0.3e1)*_t939;
  const double d4F_dna_dnb3 = 0.9e1*_t153 + _t194*_t464 - _t194*_t470 - _t196*_t958 + _t2*(_t196*_t414 - _t202*_t414 + _t223*_t957 - _t226*_t957 + _t243*_t443*_t961 + _t251*_t959 + _t253*_t863*_t877 + _t253*_t866 + _t254*_t878 + _t256*_t867 - _t258*_t871*_t873 + 0.3e1*_t354 - _t357*nb - _t362 + _t363*_t942 + 0.54e2*_t364 + _t368 + _t371 + 1.0469999999999999*_t373 + _t380 - _t383 - _t386 + _t430*_t553 + _t431*_t552 + _t458*_t876 + _t458*_t958 + (0.3e1 / 0.2e1)*_t460*_t960 - _t464*_t519 + _t470*_t519 + (0.1e1 / 0.2e1)*_t482*_t553 - _t505*_t946 - _t505*_t947 - _t505*_t952 - _t505*_t954 + _t507*_t521 - _t507*_t945 + _t509*_t946 + _t509*_t947 + _t509*_t952 + _t509*_t954 - _t510*_t521 + _t510*_t945 - _t512*_t795 + _t514*_t551*_t764 - _t522*_t951 - _t522*_t956 + _t522*_t964 + _t524*_t951 + _t524*_t956 - _t524*_t964 + _t525*_t876 + _t525*_t958 - _t527*_t876 - _t527*_t958 + _t538*_t944 - _t541*_t948 - _t543*_t948 + (0.1e1 / 0.2e1)*_t551*_t909 + _t554*_t854*_t86 + _t557*_t955 - _t560*_t955 + _t564*_t866 + _t565*_t867 - _t637*_t943 + _t639*_t943 + _t831 + 10.159777777777776*_t833 + 0.34899999999999998*_t837 - 0.81200666666666654*_t839 - 5.5839999999999996*_t840 + _t856*_t962 + (0.1e1 / 0.27e2)*_t86*_t949 + (0.5e1 / 0.27e2)*_t86*_t950 - _t870*_t963 - _t877*_t890 + _t879 - 0.72e2*_t884 + 0.24360199999999993*_t887 + 0.028339032666666656*_t888 - _t904*_t959 + _t924 + _t936 - _t940 - 0.18e2*_t941 + _t952*_t953 + _t953*_t954) + _t202*_t958 - 0.3e1*_t227 + 0.3e1*_t232 + _t255*_t412 - _t255*_t421 + _t256*_t86*_t881 + _t344 + _t412*_t499 - _t421*_t499 + _t441*_t516 + _t441*_t916 - _t458*_t795 - _t495*_t507 + _t495*_t510 + (0.3e1 / 0.2e1)*_t500 + (0.3e1 / 0.2e1)*_t501 + (0.3e1 / 0.2e1)*_t502 - _t504 + _t508 + 0.3e1*_t513 + _t517*_t880 - _t525*_t795 + _t527*_t795 + _t566 + _t882 - 0.36e2*_t925 + 0.54e2*_t926 + 0.24360199999999993*_t927 + 2.0939999999999999*_t928 - 5.5839999999999996*_t929 - _t938 + _t939;
  const double d4F_dnb4 = 0.12e2*_t153 + _t2*(_t100*_t96*_t970 - _t101*_t969 + _t104*_t969 + (_t105 * _t105 * _t105 * _t105)*_t768 + (_t106 * _t106 * _t106 * _t106)*_t764 + 0.2e1*_t109*_t538 + _t197*_t973 + (0.16e2 / 0.27e2)*_t20*_t542*_t971 - _t203*_t973 + 0.3e1*_t207*_t243*_t259 - _t222*_t977 - _t222*_t982 - _t223*_t976 - _t223*_t984 + _t226*_t976 + _t226*_t984 - _t248*_t968 + (0.32e2 / 0.81e2)*_t250*_t971/(nb * nb * nb) + (0.4e1 / 0.3e1)*_t251*_t558 + _t251*_t985 + (_t253 * _t253)*_t476 + _t253*_t476*_t564 + (_t256 * _t256)*_t769 + _t256*_t565*_t769 + _t256*_t912 + _t30*(-0.0003927116629333333*_t238/pow(nb, 0.12e2) + 4.6879002624000002e-6*_t242/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.011536056888888889*_t531/(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - 2.3806712217600002e-8*_t537/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + 4.3950853324799998e-11*_t965*pow(gbb, 0.6e1)/pow(nb, 0.20e2)) + _t352*_t828 + 0.72e2*_t364 + 1.3959999999999999*_t373 + _t471*_t977 + _t471*_t982 - _t477*_t986 + (0.4e1 / 0.27e2)*_t479*_t949 + (0.20e2 / 0.27e2)*_t479*_t950 + _t481*_t986 - _t507*_t983 + _t510*_t983 - _t511*_t979 + _t512*_t987 + _t512*_t988 + _t525*_t552 + _t527*_t553 - _t541*_t967 - _t541*_t980 - _t543*_t967 - _t543*_t980 + _t544*_t968 - 0.8e1 / 0.27e2*_t546/(nb * nb * nb * POW_1_3(nb)) - 0.80e2 / 0.81e2*_t548/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t552*_t567*_t88 + _t554*_t567*_t871 + _t565*_t912 + _t760*_t836 + _t809 + 13.546370370370367*_t833 - 1.0826755555555554*_t839 - 7.4453333333333322*_t840 - 0.96e2*_t884 + 0.32480266666666657*_t887 + _t890*_t963 - _t904*_t985 + _t910*_t911 + _t911*(_t426 + _t53*_t788) + _t911*(_t436 + _t53*_t786) + _t912*(-_t436 - _t795) - 0.24e2*_t941 + (0.40e2 / 0.27e2)*_t96*_t972 - _t974*_t975 + _t975*_t978 - _t983*_t989 + _t983*_t991 - _t989*_t990 + _t990*_t991 + _t970*_t971/pow(_t26, 0.5e1)) - _t222*_t994 + _t24*_t822*_t981 - _t248*_t992 - _t464*_t988 + _t470*_t988 + _t471*_t994 + (0.4e1 / 0.3e1)*_t479*_t510 - _t479*_t979 + _t525*_t987 + _t525*_t988 + 0.4e1*_t529 + 0.4e1*_t539 - 0.4e1*_t540 - _t541*_t993 - _t543*_t993 + _t544*_t992 + (0.8e1 / 0.27e2)*_t547 + (0.40e2 / 0.27e2)*_t549 + 0.4e1*_t550 + _t552*_t823 + _t553*_t819 - 0.4e1*_t559 + 0.6e1*_t561 + 0.6e1*_t562 + 0.6e1*_t563 + _t817*_t946 + _t817*_t952 + _t817*_t954 + _t829 - 0.48e2*_t925 + 0.72e2*_t926 + 0.32480266666666657*_t927 + 2.7919999999999998*_t928 - 7.4453333333333322*_t929;
  const double d4F_dna3_dgaa = _t1000*_t602 + _t1002*_t602 - _t1027*_t74 + _t1027*_t77 - _t1028*_t209 + _t1028*_t211 + _t1033 - _t188*_t606 + _t2*(_t1000*_t1001 + _t1001*_t1002 + _t1003*_t195 + _t1003*_t429 + _t1026 + (0.2e1 / 0.27e2)*_t113*_t404*_t73 + (0.10e2 / 0.27e2)*_t113*_t756 + _t17*(8.309458206720001e-9*_t181*_t393*_t395 - 1.4972190105600001e-6*_t278*_t392 - 0.002768653653333333*_t389*_t9*gaa + 0.00011163370495999998*_t391*_t5*_t66 - 1.6481569996799999e-11*_t394*_t740/pow(na, 0.19e2)) - _t188*_t599 + _t191*_t604 + _t200*_t998 - _t200*_t999 - _t209*_t996 + _t211*_t996 + (0.3e1 / 0.2e1)*_t282*_t597 - _t400*_t995 - _t402*_t995 + _t403*_t599 + _t413*_t998 - _t413*_t999 - _t422*_t604 - _t597*_t74 + _t597*_t77 + _t603*_t774 + _t603*_t777) + _t403*_t606 + 0.3e1*_t598 + 0.3e1*_t601;
  const double d4F_dna3_dgab = _t1009*_t1037 + _t1034*_t436*nb + _t1044 + _t2*(-_t1011*_t1037 - _t1029*_t1034 + 0.3e1*_t1035 + _t1036*_t635 + _t1037*_t835 + _t1038 + _t1041) - _t332*_t635;
  const double d4F_dna3_dgbb = _t1033 + _t1046*_t201 + _t1047*_t205 + _t2*(_t1026 + _t1045*_t201 + _t626*_t846 + _t628*_t820 + _t628*_t857);
  const double d4F_dna2_dnb_dgaa = _t1062 + _t1063 + _t2*(_t1001*_t229 + _t1001*_t858 - _t1048*_t1049 + _t1049*_t1051 + _t1050*_t191 - _t1050*_t422 - _t1052*_t209 + _t1052*_t211 - _t1053*_t209 + _t1053*_t211 + _t1060 + _t597*_t844 + _t602*_t874 + _t603*_t841 + _t603*_t851 + _t603*_t852) + _t605;
  const double d4F_dna2_dnb_dgab = _t1066 + _t125*_t807 - _t126*_t803 + _t2*(-_t1034*_t644 - _t1034*_t803 + _t1037*_t1057 - _t1037*_t1058 + _t1055*_t615 + _t1064*_t447 + _t1065 + _t288*_t589 + _t288*_t807 + _t448*_t635 + _t616 + _t621 - _t622) + _t620*_t747 + _t648;
  const double d4F_dna2_dnb_dgbb = _t1062 + _t1072 + _t2*(_t1060 + _t1067*_t453 + _t1068*_t627 - _t1069*_t223 + _t1069*_t226 - _t1070*_t222 + _t1070*_t471 - _t1071*_t130*_t194 + _t201*_t641 + _t204*_t478*_t640 + _t305*_t891) + _t629;
  const double d4F_dna_dnb2_dgaa = _t1063 + _t1079 + _t2*(-_hc0[5]*_t519*_t602 + _t1073*_t255 + _t1073*_t499 - _t1074*_t893 + _t1074*_t905 - _t1075*_t209 + _t1075*_t211 + _t1078 + _t194*_t526*_t602 + _t516*_t603 + _t603*_t916 - _t632) + _t643;
  const double d4F_dna_dnb2_dgab = _t1066 - _t1076*_t127 + _t1077*_t125 + _t2*(-_t1034*_t568 + _t1035 + _t1037*_t590 - _t1037*_t592 + _t1057*_t293 - _t1058*_t293 + _t1064*_t157 + _t1065 - _t1076*_t618 + _t1077*_t288 + _t127*_t448 + _t573*_t620 + _t615*_t885) + _t288*_t828 + _t614;
  const double d4F_dna_dnb2_dgbb = _t1072 + _t1079 + _t2*(_t1045*_t256 - _t1068*_t194 + _t1071*_t1082 + _t1078 - _t1080*_t637 + _t1080*_t639 - _t1081*_t901 + _t1081*_t908 + _t1083*_t223 - _t1083*_t226 - _t1084*_t522 + _t1084*_t524 - _t194*_t489*_t640 + _t519*_t626 + _t628*_t960 + _t642 + _t650*_t944) + _t656;
  const double d4F_dnb3_dgaa = _t1087*_t255 + _t1087*_t499 + _t1088 + _t2*(_t1086 + _t603*_t946 + _t603*_t947 + _t603*_t952 + _t603*_t954);
  const double d4F_dnb3_dgab = _t1009*_t293 + _t1044 - _t127*_t332 + _t2*(_t1036*_t127 + _t1041 + _t1042 - _t1043 + _t1085*_t288 - _t332*_t618 + 0.3e1*_t616) + _t436*_t618;
  const double d4F_dnb3_dgbb = -_t101*_t1092 + _t104*_t1092 + _t1046*_t256 + _t1047*_t259 + _t1088 + _t2*((0.2e1 / 0.27e2)*_t100*_t130*_t545 - _t101*_t650 + _t104*_t650 + _t1067*_t552 + _t1068*_t962 - _t1082*_t223 + _t1082*_t226 + _t1086 - _t1089*_t541 - _t1089*_t543 + (0.3e1 / 0.2e1)*_t109*_t650 - _t1090*_t223 + _t1090*_t226 + _t1091*_t557 - _t1091*_t560 + (0.10e2 / 0.27e2)*_t130*_t972 - _t248*_t652 + _t256*_t641 + _t259*_t305*_t443 + _t30*(0.00011163370495999998*_t18*_t532*_t93 - 0.002768653653333333*_t22*_t530*gbb + 8.309458206720001e-9*_t241*_t534*_t536 - 1.4972190105600001e-6*_t304*_t533 - 1.6481569996799999e-11*_t535*_t965/pow(nb, 0.19e2)) - _t507*_t655 + _t510*_t655 + _t544*_t652 + _t565*_t641 + _t628*_t981) - _t223*_t640 + _t226*_t640 - _t248*_t657 + _t544*_t657 + 0.3e1*_t651 + 0.3e1*_t654;
  const double d4F_dna2_dgaa2 = -_t1111*_t74 + _t1111*_t77 + _t1115 + _t2*(-_t1093*_t74 + _t1093*_t77 - _t1094*_t188 + _t1094*_t403 + _t1096*_t200 + _t1096*_t413 - _t1097*_t209 + _t1097*_t211 + _t1110 + _t17*(0.00037754367999999998*_t176 - 2.4440985600000001e-5*_t177*_t66*gaa + 4.2062340096000005e-7*_t179*_t668 + 6.1805887488000005e-12*_t181*_t740/pow(na, 0.18e2) - 2.7555124838400003e-9*_t596*_t670) + _t282*_t671) + 0.2e1*_t672 + _t674;
  const double d4F_dna2_dgaa_dgab = _t1123 + _t1126 + _t2*(_t1055*_t684 + _t1118 + _t1121);
  const double d4F_dna2_dgaa_dgbb = _t1110*_t2 + _t1115;
  const double d4F_dna2_dgab2 = _t1055*_t327 + _t1131 + _t2*(_t1055*_t695 - _t1098*_t327 + _t1099*_t327 + _t1128);
  const double d4F_dna2_dgab_dgbb = _t1126 + _t1134 + _t2*(_t1055*_t701 + _t1118 + _t1132);
  const double d4F_dna2_dgbb2 = _t1115 + _t2*(_t1110 + _t1135*_t627 + _t330*_t891) + _t704;
  const double d4F_dna_dnb_dgaa2 = _t1140 + _t2*(_t1095*_t860 + _t1096*_t229 - _t1136*_t209 + _t1136*_t211 + _t1139 + _t671*_t844) + _t675 + _t707;
  const double d4F_dna_dnb_dgaa_dgab = _t1123 + _t1143 + _t2*(_t1005*_t684 + _t1141 + _t1142 + _t685);
  const double d4F_dna_dnb_dgaa_dgbb = _t1139*_t2 + _t1140;
  const double d4F_dna_dnb_dgab2 = _t1131 + _t2*(_t1005*_t695 + _t1128 - _t1137*_t697 + _t1138*_t327 + _t692 + _t696 - _t698 + _t699) + _t693 + _t712;
  const double d4F_dna_dnb_dgab_dgbb = _t1134 + _t1143 + _t2*(_t1005*_t701 + _t1142 + _t1144 + _t702);
  const double d4F_dna_dnb_dgbb2 = _t1140 + _t2*(-_t1135*_t520 + _t1139 - _t1145*_t637 + _t1145*_t639 + _t1146*_t961 + _t716*_t944) + _t705 + _t720;
  const double d4F_dnb2_dgaa2 = _t1149 + _t2*(_t1096*_t255 + _t1096*_t499 + _t1148) + _t706;
  const double d4F_dnb2_dgaa_dgab = _t1123 + _t1151 + _t2*(_t1122 + _t1141 + _t1150);
  const double d4F_dnb2_dgaa_dgbb = _t1148*_t2 + _t1149;
  const double d4F_dnb2_dgab2 = _t1131 + _t2*(_t1128 + _t1129 + _t1130 - _t1147*_t327) + _t327*_t885;
  const double d4F_dnb2_dgab_dgbb = _t1134 + _t1151 + _t2*(_t1133 + _t1144 + _t1150);
  const double d4F_dnb2_dgbb2 = -_t101*_t1154 + _t104*_t1154 + _t1149 + _t2*(-_t101*_t1152 + _t104*_t1152 + _t109*_t716 + _t1135*_t555 + _t1146*_t259 + _t1148 - _t1153*_t248 + _t1153*_t544 + _t30*(0.00037754367999999998*_t236 - 2.4440985600000001e-5*_t237*_t93*gbb + 4.2062340096000005e-7*_t239*_t713 + 6.1805887488000005e-12*_t241*_t965/pow(nb, 0.18e2) - 2.7555124838400003e-9*_t649*_t715) - _t718*_t974 + _t718*_t978) + 0.2e1*_t717 + _t719;
  const double d4F_dna_dgaa3 = _t2*(-_t1155*_t74 + _t1155*_t77 + _t1163 + _t17*(-9.6571699200000009e-8*_t180*_t277*gaa + 8.4983095296000011e-10*_t395*_t5*_t669 - 2.3177207808000002e-12*_t65*_t740/pow(na, 0.17e2) + 3.2190566399999996e-6*_t66*_t67) + (0.1e1 / 0.2e1)*_t282*_t722) + _t729;
  const double d4F_dna_dgaa2_dgab = _t1165 + _t2*(_t1168 + _t1170);
  const double d4F_dna_dgaa2_dgbb = _t1171;
  const double d4F_dna_dgaa_dgab2 = _t1173 + _t2*(_t1175 + _t1177);
  const double d4F_dna_dgaa_dgab_dgbb = _t1165 + _t2*(_t1170 + _t1178);
  const double d4F_dna_dgaa_dgbb2 = _t1171;
  const double d4F_dna_dgab3 = _t1180 + _t2*(_t1005*_t736 + _t1181);
  const double d4F_dna_dgab2_dgbb = _t1173 + _t2*(_t1177 + _t1182);
  const double d4F_dna_dgab_dgbb2 = _t1165 + _t2*(_t1170 + _t1183);
  const double d4F_dna_dgbb3 = _t2*(_t1163 + _t738*_t944) + _t739;
  const double d4F_dnb_dgaa3 = _t2*(_t1184 + _t722*_t844) + _t729;
  const double d4F_dnb_dgaa2_dgab = _t1165 + _t2*(_t1168 + _t1185);
  const double d4F_dnb_dgaa2_dgbb = _t1186;
  const double d4F_dnb_dgaa_dgab2 = _t1173 + _t2*(_t1175 + _t1187);
  const double d4F_dnb_dgaa_dgab_dgbb = _t1165 + _t2*(_t1178 + _t1185);
  const double d4F_dnb_dgaa_dgbb2 = _t1186;
  const double d4F_dnb_dgab3 = _t1180 + _t2*(_t1179 + _t1181);
  const double d4F_dnb_dgab2_dgbb = _t1173 + _t2*(_t1182 + _t1187);
  const double d4F_dnb_dgab_dgbb2 = _t1165 + _t2*(_t1183 + _t1185);
  const double d4F_dnb_dgbb3 = _t2*(-_t101*_t1188 + _t104*_t1188 + (0.1e1 / 0.2e1)*_t109*_t738 + _t1184 + _t30*(8.4983095296000011e-10*_t18*_t536*_t714 - 9.6571699200000009e-8*_t240*_t303*gbb - 2.3177207808000002e-12*_t92*_t965/pow(nb, 0.17e2) + 3.2190566399999996e-6*_t93*_t94)) + _t739;
  const double d4F_dgaa4 = _t2*(_t1193 + _t17*(1.4485754880000001e-8*_t311 - 2.3177207808000004e-10*_t395*_t721*gaa + 8.6914529280000013e-13*_t5*_t740/pow(na, 0.16e2)));
  const double d4F_dgaa3_dgab = _t1195;
  const double d4F_dgaa3_dgbb = _t1196;
  const double d4F_dgaa2_dgab2 = _t1198;
  const double d4F_dgaa2_dgab_dgbb = _t1195;
  const double d4F_dgaa2_dgbb2 = _t1196;
  const double d4F_dgaa_dgab3 = _t1199;
  const double d4F_dgaa_dgab2_dgbb = _t1198;
  const double d4F_dgaa_dgab_dgbb2 = _t1195;
  const double d4F_dgaa_dgbb3 = _t1196;
  const double d4F_dgab4 = _t325*(7.1242592256000015e-13*_t1189 - 4.7495061504000013e-11*_t1194 + 1.1873765376000002e-8*_t314);
  const double d4F_dgab3_dgbb = _t1199;
  const double d4F_dgab2_dgbb2 = _t1198;
  const double d4F_dgab_dgbb3 = _t1195;
  const double d4F_dgbb4 = _t2*(_t1193 + _t30*(8.6914529280000013e-13*_t18*_t965/pow(nb, 0.16e2) + 1.4485754880000001e-8*_t329 - 2.3177207808000004e-10*_t536*_t737*gbb));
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