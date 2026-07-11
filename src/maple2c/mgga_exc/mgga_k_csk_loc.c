/*
  Generated from python/mgga_exc/mgga_k_csk_loc.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_k_csk_loc
*/

#ifndef _MGGA_K_CSK_LOC_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void z_thr(const xc_func_type *p, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void csk_z(const xc_func_type *p, double p_, double q, double *out) {
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double _t1 = params->csk_cp - 0.5e1 / 0.3e1;

  const double f = _t1*p_ + params->csk_cq*q;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dq = params->csk_cq;
  out[1] = df_dq;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dq2 = 0;
  out[2] = d2f_dq2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dq3 = 0;
  out[3] = d3f_dq3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dq4 = 0;
  out[4] = d4f_dq4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = _t1;
  out[5] = df_dp_;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp__dq = 0;
  out[6] = d2f_dp__dq;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__dq2 = 0;
  out[7] = d3f_dp__dq2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__dq3 = 0;
  out[8] = d4f_dp__dq3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp_2 = 0;
  out[9] = d2f_dp_2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_2_dq = 0;
  out[10] = d3f_dp_2_dq;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_2_dq2 = 0;
  out[11] = d4f_dp_2_dq2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_3 = 0;
  out[12] = d3f_dp_3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_3_dq = 0;
  out[13] = d4f_dp_3_dq;
  const double d4f_dp_4 = 0;
  out[14] = d4f_dp_4;
#endif
}

GPU_DEVICE_FUNCTION static inline void csk_zI_negz(const xc_func_type *p, double z, double *out) {
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double _t1 = z >= 0;
  const double _t2 = my_piecewise3(_t1, z, -z);
  const double _t3 = pow(_t2, params->csk_a);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = xc_expm1(-_t4);
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / ((params->csk_a)));
  const double _t8 = pow(-_t6, _t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t5 + 0.1e1;
  const double _t10 = (0.1e1 / (_t2));
  const double _t11 = my_piecewise3(_t1, 0.1e1, -0.1e1);
  const double _t12 = _t11*params->csk_a;
  const double _t13 = _t10*_t12;
  const double _t14 = _t13*_t9;
  const double _t15 = pow(_t2, params->csk_a - 0.1e1);
  const double _t16 = _t15*_t5;
  const double _t17 = _t12*_t16;
  const double _t18 = _t14 + _t17;
  const double _t19 = -_t18;
  const double _t20 = (0.1e1 / (_t5));
  const double _t21 = _t20*_t8;
  const double _t22 = _t19*_t21;
  const double _t23 = _t4*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = _t11*pow(_t2, -params->csk_a - 0.1e1);
  const double _t25 = -_t13*_t6 - _t14;
  const double _t26 = (_t25 * _t25);
  const double _t27 = _t8/(_t5 * _t5);
  const double _t28 = _t26*_t27;
  const double _t29 = ((params->csk_a) * (params->csk_a));
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = 0.2e1*params->csk_a;
  const double _t32 = pow(_t2, -_t31)*_t30;
  const double _t33 = _t11*pow(_t2, -_t31 - 0.1e1);
  const double _t34 = _t19*_t27;
  const double _t35 = _t34*_t9;
  const double _t36 = (_t11 * _t11);
  const double _t37 = (0.1e1 / (_t2 * _t2));
  const double _t38 = _t36*_t37;
  const double _t39 = _t38*_t9;
  const double _t40 = pow(_t2, params->csk_a - 0.2e1)*_t36;
  const double _t41 = _t40*_t5;
  const double _t42 = -_t9;
  const double _t43 = _t29*_t42;
  const double _t44 = _t38*_t43;
  const double _t45 = pow(_t2, -params->csk_a - 0.2e1)*_t36;
  const double _t46 = _t43*_t45;
  const double _t47 = -_t29*_t41 + _t39*params->csk_a + _t41*params->csk_a + _t44 + _t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _t22*_t45;
  const double _t49 = (_t25 * _t25 * _t25);
  const double _t50 = _t8/(_t5 * _t5 * _t5);
  const double _t51 = _t49*_t50;
  const double _t52 = ((params->csk_a) * (params->csk_a) * (params->csk_a));
  const double _t53 = 0.3e1*params->csk_a;
  const double _t54 = pow(_t2, -_t53)/_t52;
  const double _t55 = 0.3e1*_t7;
  const double _t56 = pow(_t2, -_t31 - 0.2e1)*_t36;
  const double _t57 = _t35*_t56;
  const double _t58 = pow(_t2, -_t53 - 0.2e1);
  const double _t59 = _t36*_t58;
  const double _t60 = _t9*params->csk_a;
  const double _t61 = _t34*_t60;
  const double _t62 = (_t9 * _t9);
  const double _t63 = _t50*_t62;
  const double _t64 = _t59*_t63;
  const double _t65 = _t26*_t50;
  const double _t66 = _t11*pow(_t2, -_t53 - 0.1e1);
  const double _t67 = _t66*_t9;
  const double _t68 = _t21*_t24;
  const double _t69 = 0.2e1*_t47;
  const double _t70 = _t27*_t9;
  const double _t71 = _t33*_t70;
  const double _t72 = _t27*_t32;
  const double _t73 = _t19*_t72;
  const double _t74 = 0.2e1*_t5;
  const double _t75 = _t74 + 0.2e1;
  const double _t76 = -_t75;
  const double _t77 = _t29*_t76;
  const double _t78 = -_t29*_t40*_t74 + _t31*_t39 + _t31*_t41 + _t38*_t77 + _t45*_t77;
  const double _t79 = (_t11 * _t11 * _t11);
  const double _t80 = _t79/(_t2 * _t2 * _t2);
  const double _t81 = _t31*_t9;
  const double _t82 = pow(_t2, params->csk_a - 0.3e1)*_t79;
  const double _t83 = _t5*_t82;
  const double _t84 = 0.3e1*_t5;
  const double _t85 = _t29*_t84;
  const double _t86 = _t84 + 0.3e1;
  const double _t87 = _t29*_t86;
  const double _t88 = _t42*_t52;
  const double _t89 = pow(_t2, -params->csk_a - 0.3e1)*_t79;
  const double _t90 = pow(_t2, -_t31 - 0.3e1)*_t79;
  const double _t91 = -_t31*_t83 - _t52*_t83 - _t80*_t81 + _t80*_t87 + _t80*_t88 + _t82*_t85 + _t87*_t89 + _t88*_t90;
  const double _t92 = _t21*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = _t21*_t89;
  const double _t94 = ((params->csk_a) * (params->csk_a) * (params->csk_a) * (params->csk_a));
  const double _t95 = 0.4e1*params->csk_a;
  const double _t96 = _t8/(_t5 * _t5 * _t5 * _t5);
  const double _t97 = _t28*_t56;
  const double _t98 = 0.6e1*_t30;
  const double _t99 = 0.4e1*_t7;
  const double _t100 = _t35*_t90;
  const double _t101 = pow(_t2, -_t53 - 0.3e1);
  const double _t102 = _t101*_t35;
  const double _t103 = _t101*_t63;
  const double _t104 = 0.6e1*params->csk_a;
  const double _t105 = _t29*_t79;
  const double _t106 = _t105*pow(_t2, -_t95 - 0.3e1);
  const double _t107 = 0.6e1*_t5;
  const double _t108 = _t107*_t12*_t15 + 0.6e1*_t14;
  const double _t109 = _t36*_t65;
  const double _t110 = _t109*_t58;
  const double _t111 = pow(_t2, -_t95 - 0.2e1);
  const double _t112 = 0.4e1*_t5 + 0.4e1;
  const double _t113 = _t21*_t45;
  const double _t114 = _t47*_t53;
  const double _t115 = _t39*_t53 - _t40*_t85 + _t41*_t53;
  const double _t116 = _t29*_t39;
  const double _t117 = _t47*_t56;
  const double _t118 = _t33*_t34;
  const double _t119 = _t47*_t99;
  const double _t120 = _t54*_t65;
  const double _t121 = 0.5e1*_t7*_t78;
  const double _t122 = -_t29*_t86;
  const double _t123 = _t19*_t50*_t67;
  const double _t124 = 0.3e1*_t91;
  const double _t125 = _t107 + 0.6e1;
  const double _t126 = _t125*_t29;
  const double _t127 = _t52*_t76;
  const double _t128 = (_t11 * _t11 * _t11 * _t11);
  const double _t129 = _t128/(_t2 * _t2 * _t2 * _t2);
  const double _t130 = _t128*pow(_t2, params->csk_a - 0.4e1);
  const double _t131 = _t107*_t130;
  const double _t132 = 0.11e2*_t5;
  const double _t133 = _t29*(-_t132 - 0.11e2);
  const double _t134 = _t125*_t52;
  const double _t135 = _t42*_t94;
  const double _t136 = _t128*pow(_t2, -params->csk_a - 0.4e1);
  const double _t137 = _t128*pow(_t2, -_t31 - 0.4e1);
#endif

  const double f = -_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t22*_t23;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t20*_t4*_t47*_t7*_t8 - _t22*_t24 - _t28*_t32 - _t33*_t35;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t19*_t31*_t64 + _t28*_t33*_t55 - _t47*_t73 + _t48*params->csk_a + _t48 + _t51*_t54 + _t53*_t57 + _t55*_t65*_t67 + _t57 - _t59*_t61 - _t68*_t69 - _t69*_t71 - _t73*_t78 + _t91*_t92;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -0.7e1*_t100*_t29 - 0.2e1*_t100 + 0.6e1*_t102*_t105 + _t102*_t53*_t79 - _t103*_t104*_t19*_t79 + _t103*_t105*(0.12e2*_t14 + 0.12e2*_t17) + _t104*_t47*_t64 - _t106*_t108*_t63 + _t106*_t108*(_t9 * _t9 * _t9)*_t96 - _t106*_t35 + _t109*_t111*_t112 - _t11*pow(_t2, -_t95 - 0.1e1)*_t49*_t9*_t96*_t98 - _t110*_t112*_t7 + _t110*(-0.18e2*_t5 - 0.18e2) - 0.11e2*_t111*_t26*_t36*_t62*_t96 + _t113*_t114 + _t113*(_t115 + 0.3e1*_t44 + 0.3e1*_t46) - _t114*_t59*_t70 + 0.9e1*_t117*_t27*_t60 + 0.3e1*_t117*_t70 + _t118*_t119 + _t118*_t121 + _t119*_t123 + _t120*_t47 + _t120*_t78 + _t120*(_t115 + _t122*_t38 + _t122*_t45) + _t121*_t123 - _t124*_t68 - _t124*_t71 + _t18*_t29*_t93 - _t22*_t53*_t89 - _t47*_t72*_t78 - _t51*_t66*_t98 - 0.9e1*_t61*_t90 - _t72*((-_t116*_t4 - _t116 - _t29*_t38*_t6 + _t3*_t36*_t37*_t5*params->csk_a + _t36*_t37*_t9*params->csk_a) * (-_t116*_t4 - _t116 - _t29*_t38*_t6 + _t3*_t36*_t37*_t5*params->csk_a + _t36*_t37*_t9*params->csk_a)) - 0.2e1*_t73*_t91 - _t73*(_t107*_t29*_t82 + _t126*_t80 + _t126*_t89 + _t127*_t80 + _t127*_t90 - _t52*_t74*_t82 - _t80*_t9*_t95 - _t83*_t95) + _t92*(_t128*_t135*pow(_t2, -_t53 - 0.4e1) + _t129*_t133 + _t129*_t134 + _t129*_t135 + 0.6e1*_t129*_t60 - _t130*_t132*_t29 - _t130*_t5*_t94 + _t131*_t52 + _t131*params->csk_a + _t133*_t136 + _t134*_t137 + _t135*_t136 + _t137*_t75*_t94) + _t93*(_t10*_t11*_t81 + _t11*_t16*_t31) - _t97*_t99 - 0.7e1*_t97 - pow(_t2, -_t95)*(_t25 * _t25 * _t25 * _t25)*_t96/_t94;
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void csk_zI(const xc_func_type *p, double z, double *out) {
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  const double _t1 = (0.1e1 / ((params->csk_a)));
  const double _t2 = -pow(-log(XC_EPSILON), -_t1);
  const double _t3 = z > _t2;
  const double _t4 = my_piecewise3(_t3, _t2, z);
  const double _t5 = -pow(-log(0.1e1 - XC_EPSILON), -_t1);
  const double _t6 = _t4 > _t5;
  const double _t7 = z < _t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = my_piecewise3(_t6, my_piecewise3(_t3, 0, 0.1e1), 0);
#endif
  double _hc0[5];
  csk_zI_negz(p, my_piecewise3(_t6, _t4, _t5), _hc0);

  const double f = my_piecewise5(_t7, 0, _t3, z, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t7, 0, _t3, 0.1e1, _hc0[1]*_t8);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise5(_t7, 0, _t3, 0, _hc0[2]*(_t8 * _t8));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise5(_t7, 0, _t3, 0, _hc0[3]*(_t8 * _t8 * _t8));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise5(_t7, 0, _t3, 0, _hc0[4]*(_t8 * _t8 * _t8 * _t8));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void csk_f0(const xc_func_type *p, double p_, double q, double z, double *out) {

  double _hc0[5];
  csk_zI(p, z, _hc0);

  const double f = _hc0[0] + (0.5e1 / 0.3e1)*p_ + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[3];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc0[4];
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dq = 0;
  out[5] = df_dq;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dq_dz = 0;
  out[6] = d2f_dq_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dq_dz2 = 0;
  out[7] = d3f_dq_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dq_dz3 = 0;
  out[8] = d4f_dq_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dq2 = 0;
  out[9] = d2f_dq2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dq2_dz = 0;
  out[10] = d3f_dq2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dq2_dz2 = 0;
  out[11] = d4f_dq2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dq3 = 0;
  out[12] = d3f_dq3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dq3_dz = 0;
  out[13] = d4f_dq3_dz;
  const double d4f_dq4 = 0;
  out[14] = d4f_dq4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = 0.5e1 / 0.3e1;
  out[15] = df_dp_;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp__dz = 0;
  out[16] = d2f_dp__dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__dz2 = 0;
  out[17] = d3f_dp__dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__dz3 = 0;
  out[18] = d4f_dp__dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp__dq = 0;
  out[19] = d2f_dp__dq;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__dq_dz = 0;
  out[20] = d3f_dp__dq_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__dq_dz2 = 0;
  out[21] = d4f_dp__dq_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__dq2 = 0;
  out[22] = d3f_dp__dq2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__dq2_dz = 0;
  out[23] = d4f_dp__dq2_dz;
  const double d4f_dp__dq3 = 0;
  out[24] = d4f_dp__dq3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp_2 = 0;
  out[25] = d2f_dp_2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_2_dz = 0;
  out[26] = d3f_dp_2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_2_dz2 = 0;
  out[27] = d4f_dp_2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_2_dq = 0;
  out[28] = d3f_dp_2_dq;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_2_dq_dz = 0;
  out[29] = d4f_dp_2_dq_dz;
  const double d4f_dp_2_dq2 = 0;
  out[30] = d4f_dp_2_dq2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_3 = 0;
  out[31] = d3f_dp_3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_3_dz = 0;
  out[32] = d4f_dp_3_dz;
  const double d4f_dp_3_dq = 0;
  out[33] = d4f_dp_3_dq;
  const double d4f_dp_4 = 0;
  out[34] = d4f_dp_4;
#endif
}

GPU_DEVICE_FUNCTION static inline void csk_f(const xc_func_type *p, double p_, double u, double *out) {

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / 0.24e2)*_t1/(M_PI * M_CBRTPI);
  double _hc0[15];
  csk_z(p, p_, _t2*u, _hc0);
  double _hc1[35];
  csk_f0(p, p_, 0, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _hc0[1]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / 0.576e3)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*((_hc0[1]) * (_hc0[1]))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.1e1 / 0.2304e4)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))/(M_PI * M_PI * M_PI * M_PI);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc1[1]*_t3;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc1[2]*_t4;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = _hc1[3]*_t5;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = (0.1e1 / 0.55296e5)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4]*_t1/(M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = _hc0[5]*_hc1[1] + _hc1[15];
  out[5] = df_dp_;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp__du = _hc0[5]*_hc1[2]*_t3;
  out[6] = d2f_dp__du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp__du2 = _hc0[5]*_hc1[3]*_t4;
  out[7] = d3f_dp__du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp__du3 = _hc0[5]*_hc1[4]*_t5;
  out[8] = d4f_dp__du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp_2 = _hc1[2]*_t6;
  out[9] = d2f_dp_2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_2_du = _hc1[3]*_t3*_t6;
  out[10] = d3f_dp_2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_2_du2 = _hc1[4]*_t4*_t6;
  out[11] = d4f_dp_2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dp_3 = _hc1[3]*_t7;
  out[12] = d3f_dp_3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dp_3_du = _hc1[4]*_t3*_t7;
  out[13] = d4f_dp_3_du;
  const double d4f_dp_4 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_hc1[4];
  out[14] = d4f_dp_4;
#endif
}

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1_n5_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z - p->zeta_threshold + 0.1e1;
  const double _t2 = _t1 <= 0;
  const double _t3 = _t1 > 0;
  const double _t4 = my_piecewise3(_t3, z, p->zeta_threshold - 0.1e1);
  const double _t5 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t3, 0.1e1, 0);
  const double _t7 = _t4 + 0.1e1;
  const double _t8 = _t5 + 0.1e1;
#endif

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1, _t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*_t6*_t8/_t7);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.10e2 / 0.9e1)*(_t6 * _t6)*_t8/(_t7 * _t7));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -0.10e2 / 0.27e2*(_t6 * _t6 * _t6)*_t8/(_t7 * _t7 * _t7));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)*(_t6 * _t6 * _t6 * _t6)*_t8/(_t7 * _t7 * _t7 * _t7));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);

  double _hc0[5];
  opz_pow_n_m1_n5_3(p, 0.1e1 - p->zeta_threshold, _hc0);
  const double _t1 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (M_PI * M_CBRTPI);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t5*sigma_ss;
  const double _t7 = -p->dens_threshold + n_s <= 0;
  const double _t8 = _hc0[0] + 0.1e1;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t8;
  const double _t10 = _t3*_t9;
  const double _t11 = (0.3e1 / 0.20e2)*_t10;
  const double _t12 = _t11*(POW_1_3(n_s) * POW_1_3(n_s));
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = pow(n_s, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.1e1 / (n_s * n_s));
  const double _t20 = M_CBRT2*_t8;
  const double _t21 = (0.3e1 / 0.160e3)*_t20;
  const double _t23 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t33 = POW_1_3(0.12e2)*_t4*_t8;
  const double _t34 = (0.1e1 / 0.1280e4)*_t33;
  const double _t36 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = pow(n_s, -0.8e1);
  const double _t41 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = (0.1e1 / 0.15360e5)*_t42*_t9;
  const double _t45 = pow(n_s, -0.9e1);
  const double _t46 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = _t46/pow(n_s, 0.10e2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = (0.1e1 / (POW_1_3(n_s)));
  const double _t49 = (0.1e1 / 0.10e2)*_t10;
  const double _t50 = (0.5e1 / 0.3e1)*_t1;
  const double _t52 = (0.1e1 / 0.9e1)*_t6;
  const double _t53 = _t23*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = (0.5e1 / 0.3e1)*lapl_s;
  const double _t57 = _t16*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = (0.10e2 / 0.3e1)*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = (0.1e1 / (n_s * n_s * n_s));
  const double _t69 = (0.1e1 / 0.80e2)*_t20;
  const double _t70 = (0.1e1 / 0.9e1)*_t5;
  const double _t71 = _t23*_t70;
  const double _t73 = (0.5e1 / 0.72e2)*_t5;
  const double _t74 = _t26*_t73;
  const double _t75 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t76 = _t42*_t75;
  const double _t78 = (0.1e1 / 0.216e3)*sigma_ss;
  const double _t79 = _t36*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = (0.13e2 / 0.72e2)*_t5;
  const double _t90 = _t73*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = _t76*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t94 = (0.1e1 / 0.1920e4)*_t33;
  const double _t95 = _t45*_t46;
  const double _t97 = (0.1e1 / 0.864e3)*sigma_ss;
  const double _t98 = (0.1e1 / 0.108e3)*_t36;
  const double _t99 = (0.5e1 / 0.1728e4)*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t46/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t104 = _t76*_t99;
  const double _t105 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t107 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t108 = (0.1e1 / 0.30e2)*_t10;
  const double _t109 = _t10*_t48;
  const double _t110 = (0.1e1 / 0.5e1)*_t109;
  const double _t111 = (0.40e2 / 0.9e1)*_t23;
  const double _t113 = (0.11e2 / 0.27e2)*_t6;
  const double _t114 = _t113*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = (0.40e2 / 0.9e1)*lapl_s;
  const double _t125 = _t50*lapl_s;
  const double _t132 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t133 = (0.1e1 / 0.240e3)*_t20;
  const double _t134 = (0.11e2 / 0.27e2)*_t5;
  const double _t135 = _t134*_t31;
  const double _t136 = (0.5e1 / 0.27e2)*_t5;
  const double _t138 = (0.11e2 / 0.648e3)*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t148 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t149 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t150 = (0.2e1 / 0.45e2)*_t10;
  const double _t151 = _t107*_t49;
  const double _t152 = (0.3e1 / 0.10e2)*_t109;
  const double _t153 = (0.440e3 / 0.27e2)*_t31;
  const double _t155 = (0.154e3 / 0.81e2)*_t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = (0.154e3 / 0.81e2)*_t6;
  const double _t174 = _t26*_t52;
  const double _t176 = _t136*lapl_s;
  const double _t177 = _t74*lapl_s;
  const double _t178 = _t76*_t79;
  const double _t180 = _t111*lapl_s;
#endif
  double _hc1[15];
  csk_f(p, (0.1e1 / 0.24e2)*_t1*_t6, lapl_s/(n_s * POW_1_3(n_s) * POW_1_3(n_s)), _hc1);
  const double _t13 = my_piecewise3(_t7, 0, _hc1[0]*_t12);
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = my_piecewise3(_t7, 0, _hc1[1]*_t11/n_s);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = my_piecewise3(_t7, 0, _hc1[2]*_t1*_t11);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = my_piecewise3(_t7, 0, _hc1[3]*_t11*_t16);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = my_piecewise3(_t7, 0, _hc1[5]*_t19*_t21);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = _hc1[6]*_t23;
  const double _t25 = my_piecewise3(_t7, 0, _t21*_t24);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _hc1[7]*_t26;
  const double _t28 = my_piecewise3(_t7, 0, _t21*_t27);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _hc1[8]*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc1[9]*_t31;
  const double _t35 = my_piecewise3(_t7, 0, _t32*_t34);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _hc1[10]*_t36;
  const double _t38 = my_piecewise3(_t7, 0, _t34*_t37);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = _hc1[11]*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = my_piecewise3(_t7, 0, _hc1[12]*_t41*_t43);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _hc1[1]*_t50;
  const double _t54 = -_hc1[5]*_t53 - _t51*lapl_s;
  const double _t55 = my_piecewise3(_t7, 0, _hc1[0]*_t48*_t49 + _t12*_t54);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _hc1[6]*_t26;
  const double _t59 = -_hc1[2]*_t57 - _t51 - _t52*_t58;
  const double _t60 = my_piecewise3(_t7, 0, _hc1[1]*_t19*_t49 + _t12*_t59);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc1[3]*_t18;
  const double _t63 = _hc1[7]*_t29;
  const double _t64 = -_hc1[2]*_t61 - _t52*_t63 - _t56*_t62;
  const double _t65 = my_piecewise3(_t7, 0, _hc1[2]*_t23*_t49 + _t12*_t64);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = _hc1[4]*_t56;
  const double _t67 = _hc1[8]/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _hc1[6]*lapl_s;
  const double _t77 = _hc1[9]*_t76;
  const double _t80 = -_hc1[5]*_t71 - _t72*_t74 - _t77*_t79;
  const double _t81 = my_piecewise3(_t7, 0, _hc1[5]*_t68*_t69 + _t12*_t80);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _hc1[6]*_t31;
  const double _t84 = _t5*_t63;
  const double _t85 = _hc1[10]*_t76;
  const double _t86 = _t39*_t85;
  const double _t87 = -_t58*_t83 - _t78*_t86 - 0.5e1 / 0.72e2*_t84*lapl_s;
  const double _t88 = my_piecewise3(_t7, 0, _t12*_t87 + _t69*_t82);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _hc1[7]*_t36;
  const double _t92 = _hc1[11]/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc1[12]*_t95;
  const double _t100 = -_t77*_t98 - _t86*_t99 - _t96*_t97;
  const double _t101 = my_piecewise3(_t7, 0, _hc1[9]*_t93*_t94 + _t100*_t12);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _hc1[13]*_t97;
  const double _t106 = _hc1[13]*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t112 = _hc1[1]*_t111;
  const double _t115 = _hc1[2]*_t50;
  const double _t116 = -_t115*lapl_s - _t24*_t52;
  const double _t117 = _t116*_t50;
  const double _t118 = _hc1[6]*_t50;
  const double _t119 = -_hc1[9]*_t53 - _t118*lapl_s;
  const double _t120 = _hc1[5]*_t114 + _t112*lapl_s - _t117*lapl_s - _t119*_t53;
  const double _t121 = my_piecewise3(_t7, 0, -_hc1[0]*_t107*_t108 + _t110*_t54 + _t12*_t120);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t122 = _hc1[2]*_t26;
  const double _t124 = -_hc1[3]*_t57 - _t115 - _t27*_t52;
  const double _t126 = _hc1[10]*_t26;
  const double _t127 = -_hc1[7]*_t57 - _t118 - _t126*_t52;
  const double _t128 = _hc1[6]*_t113*_t36 + _t112 - _t117 + _t122*_t123 - _t124*_t125 - _t127*_t53;
  const double _t129 = my_piecewise3(_t7, 0, -_hc1[1]*_t108*_t68 + _t110*_t59 + _t12*_t128);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _hc1[3]*_t123;
  const double _t131 = _hc1[11]*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t137 = _t41*_t77;
  const double _t139 = -_t24*_t70 - _t27*_t90 - _t79*_t85;
  const double _t140 = _t139*_t50;
  const double _t141 = _hc1[12]*sigma_ss;
  const double _t142 = _t141*_t76;
  const double _t143 = -_hc1[9]*_t71 - _t126*_t90 - 0.1e1 / 0.216e3*_t142*_t36;
  const double _t144 = _t143*_t23;
  const double _t145 = _hc1[5]*_t135 - _t119*_t71 + _t136*_t36*_t72 + _t137*_t138 - _t140*lapl_s - _t144*_t52;
  const double _t146 = my_piecewise3(_t7, 0, -_hc1[5]*_t132*_t133 + _t110*_t80 + _t12*_t145);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = _hc1[6]*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t154 = _hc1[1]*_t153;
  const double _t156 = _hc1[5]*_t155;
  const double _t157 = _hc1[2]*_t111;
  const double _t158 = _hc1[3]*_t50;
  const double _t159 = -_hc1[7]*_t53 - _t158*lapl_s;
  const double _t160 = _t159*_t50;
  const double _t161 = _hc1[7]*_t50;
  const double _t162 = -_hc1[10]*_t53 - _t161*lapl_s;
  const double _t163 = _t113*_t82 + _t157*lapl_s - _t160*lapl_s - _t162*_t53;
  const double _t164 = _t163*_t50;
  const double _t165 = _hc1[6]*_t111;
  const double _t166 = _t162*_t50;
  const double _t167 = _hc1[10]*_t50;
  const double _t168 = -_hc1[12]*_t53 - _t167*lapl_s;
  const double _t169 = _t113*_t32 + _t165*lapl_s - _t166*lapl_s - _t168*_t53;
  const double _t170 = (0.80e2 / 0.9e1)*_t116*_t23*lapl_s + (0.22e2 / 0.27e2)*_t119*_t2*_t31*_t4*sigma_ss - _t154*lapl_s - _t156*_t6 - _t164*lapl_s - _t169*_t53;
  const double _t171 = my_piecewise3(_t7, 0, _hc1[0]*_t149*_t150 + _t12*_t170 + _t120*_t152 - _t151*_t54);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = _hc1[2]*lapl_s;
  const double _t175 = -_hc1[11]*_t174 - _hc1[8]*_t57 - _t161;
  const double _t179 = -_hc1[10]*_t71 - _hc1[11]*_t177 - _hc1[13]*_t178;
  const double _t181 = -_hc1[11]*_t53 - _hc1[8]*_t125;
  const double _t182 = -_hc1[11]*_t125 - _hc1[13]*_t53;
  const double _t183 = _hc1[10]*_t114 + _hc1[7]*_t180 - _t125*_t181 - _t182*_t53;
#endif

  const double f = my_piecewise3(_t7, 0, _t13*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = 0;
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = 0;
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = 0;
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = 0;
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = my_piecewise3(_t7, 0, _t14*n_s);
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
  const double d2f_dlapl_s2 = my_piecewise3(_t7, 0, _t15*n_s);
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
  const double d3f_dlapl_s3 = my_piecewise3(_t7, 0, _t17*n_s);
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[4]*_t11*_t18));
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t7, 0, _t22*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = 0;
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = 0;
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = 0;
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = my_piecewise3(_t7, 0, _t25*n_s);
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
  const double d3f_dsigma_ss_dlapl_s2 = my_piecewise3(_t7, 0, _t28*n_s);
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _t21*_t30));
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t7, 0, _t35*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = 0;
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = 0;
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = my_piecewise3(_t7, 0, _t38*n_s);
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _t34*_t40));
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t7, 0, _t44*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = 0;
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, _hc1[13]*_t43*_t45));
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t7, 0, n_s*my_piecewise3(_t7, 0, (0.1e1 / 0.122880e6)*_hc1[14]*_t20*_t47));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t7, 0, _t13 + _t55*n_s);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = 0;
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = 0;
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = 0;
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t7, 0, _t14 + _t60*n_s);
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
  const double d3f_dn_s_dlapl_s2 = my_piecewise3(_t7, 0, _t15 + _t65*n_s);
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = my_piecewise3(_t7, 0, _t17 + n_s*my_piecewise3(_t7, 0, _hc1[3]*_t26*_t49 + _t12*(-_t52*_t67 - 0.5e1*_t62 - _t66/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)))));
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t7, 0, _t22 + _t81*n_s);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = 0;
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = 0;
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = my_piecewise3(_t7, 0, _t25 + _t88*n_s);
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = my_piecewise3(_t7, 0, _t28 + n_s*my_piecewise3(_t7, 0, _t12*(-_t67*_t90 - 0.1e1 / 0.4e1*_t84 - _t91*_t92) + _t69*_t89));
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t7, 0, _t101*n_s + _t35);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = 0;
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = my_piecewise3(_t7, 0, _t38 + n_s*my_piecewise3(_t7, 0, _hc1[10]*_t41*_t94 + _t12*(-_t102*_t103 - _t104*_t92 - 0.7e1 / 0.576e3*_t86)));
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t7, 0, _t44 + n_s*my_piecewise3(_t7, 0, (0.1e1 / 0.23040e5)*_hc1[12]*_t105*_t42*_t9 + _t12*(-0.1e1 / 0.20736e5*_hc1[14]*_t2*sigma_ss/((M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s))) - 0.5e1 / 0.6912e4*_t103*_t106 - 0.1e1 / 0.288e3*_t96)));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t7, 0, _t121*n_s + 0.2e1*_t55);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = 0;
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = 0;
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = my_piecewise3(_t7, 0, _t129*n_s + 0.2e1*_t60);
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = my_piecewise3(_t7, 0, 0.2e1*_t65 + n_s*my_piecewise3(_t7, 0, -_hc1[2]*_t108*_t31 + _t110*_t64 + _t12*(_hc1[7]*_t113*_t39 - 0.10e2 / 0.3e1*_t1*_t124 + (0.80e2 / 0.9e1)*_t122 - _t125*(-_hc1[3]*_t61 - _t18*_t66 - _t30*_t52) + _t130*_t29 - _t53*(-_hc1[7]*_t61 - _hc1[8]*_t18*_t56 - _t131*_t52))));
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t7, 0, _t146*n_s + 0.2e1*_t81);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = 0;
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = my_piecewise3(_t7, 0, 0.2e1*_t88 + n_s*my_piecewise3(_t7, 0, _t110*_t87 + _t12*((0.11e2 / 0.648e3)*_hc1[10]*_t42*_t45*_t75*sigma_ss + (0.16e2 / 0.27e2)*_hc1[6]*_t2*_t36*_t4 + (0.5e1 / 0.27e2)*_hc1[7]*_t2*_t39*_t4*lapl_s - _t125*(-_t27*_t83 - _t30*_t90 - _t40*_t91) - _t127*_t71 - _t140 - _t53*(-_hc1[13]*_t39*_t91 - _t126*_t83 - _t131*_t90)) - _t133*_t147));
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t7, 0, 0.2e1*_t101 + n_s*my_piecewise3(_t7, 0, -0.1e1 / 0.5760e4*_hc1[9]*_t148*_t33 + _t100*_t110 + _t12*(-_t125*(-_t102*_t95 - _t104*_t40 - _t85*_t98) + (0.11e2 / 0.324e3)*_t137 + (0.11e2 / 0.2592e4)*_t141*_t47 - 0.2e1 / 0.9e1*_t144*_t5 + (0.5e1 / 0.648e3)*_t45*_t85*lapl_s - _t53*(-_hc1[12]*_t76*_t98 - _hc1[14]*_t95*_t97 - 0.5e1 / 0.1728e4*_t106*_t39*_t76))));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t7, 0, 0.3e1*_t121 + _t171*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = 0;
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = my_piecewise3(_t7, 0, 0.3e1*_t129 + n_s*my_piecewise3(_t7, 0, _hc1[1]*_t132*_t150 + _t12*(-_hc1[6]*_t173*_t41 + (0.80e2 / 0.9e1)*_t116*_t23 + (0.80e2 / 0.9e1)*_t124*_t23*lapl_s - _t125*(_t113*_t89 - _t125*(-_hc1[4]*_t57 - _hc1[8]*_t174 - _t158) + _t130*_t26 + _t157 - _t160 - _t175*_t53) + (0.22e2 / 0.27e2)*_t127*_t2*_t31*_t4*sigma_ss - _t154 - _t164 - 0.440e3 / 0.27e2*_t172*_t36 - _t53*(_t113*_t37 + _t123*_t27 - _t125*_t175 + _t165 - _t166 - _t53*(-_hc1[11]*_t57 - _hc1[13]*_t174 - _t167))) + _t128*_t152 - _t151*_t59));
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t7, 0, 0.3e1*_t146 + n_s*my_piecewise3(_t7, 0, (0.1e1 / 0.180e3)*_hc1[5]*_t20/pow(n_s, 0.5e1) + _t12*(-0.77e2 / 0.972e3*_t105*_t77*sigma_ss + (0.22e2 / 0.27e2)*_t119*_t2*_t31*_t4 - _t125*(-_t125*(-_hc1[11]*_t178 - _hc1[7]*_t71 - _hc1[8]*_t177) + _t134*_t82 + _t138*_t41*_t85 - _t162*_t71 + _t176*_t89 - _t179*_t53) + (0.80e2 / 0.9e1)*_t139*_t23*lapl_s + (0.22e2 / 0.27e2)*_t143*_t2*_t31*_t4*sigma_ss - _t156*_t5 - _t169*_t71 - 0.55e2 / 0.81e2*_t41*_t5*_t72 - _t53*(_hc1[9]*_t135 - _t125*_t179 + (0.11e2 / 0.648e3)*_t142*_t41 - _t168*_t71 + _t176*_t37 - _t53*(-_hc1[12]*_t71 - _hc1[14]*_t178 - _t106*_t74))) + _t145*_t152 - _t151*_t80));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t7, 0, 0.4e1*_t171 + n_s*my_piecewise3(_t7, 0, -0.14e2 / 0.135e3*_hc1[0]*_t10/(n_s * n_s * n_s * POW_1_3(n_s)) - 0.1e1 / 0.5e1*_t10*_t107*_t120 + (0.8e1 / 0.45e2)*_t10*_t149*_t54 + (0.2e1 / 0.5e1)*_t109*_t170 + _t12*((0.6160e4 / 0.81e2)*_hc1[1]*_t93*lapl_s + (0.2618e4 / 0.243e3)*_hc1[5]*_t148*_t6 - 0.440e3 / 0.9e1*_t116*_t31*lapl_s - 0.154e3 / 0.27e2*_t119*_t6*_t93 - _t125*(-_t125*(_hc1[3]*_t180 + _hc1[7]*_t114 - _t125*(-_hc1[4]*_t125 - _hc1[8]*_t53) - _t181*_t53) - _t147*_t173 - _t153*_t172 + (0.80e2 / 0.9e1)*_t159*_t23*lapl_s + (0.22e2 / 0.27e2)*_t162*_t2*_t31*_t4*sigma_ss - _t183*_t53) + (0.40e2 / 0.3e1)*_t163*_t23*lapl_s + (0.11e2 / 0.9e1)*_t169*_t31*_t6 - _t53*(-_hc1[9]*_t155*_t6 - _t125*_t183 - _t153*_t72 + (0.80e2 / 0.9e1)*_t162*_t23*lapl_s + (0.22e2 / 0.27e2)*_t168*_t2*_t31*_t4*sigma_ss - _t53*(_hc1[10]*_t180 + _hc1[12]*_t114 - _t125*_t182 - _t53*(-_hc1[13]*_t125 - _hc1[14]*_t53))))));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_K_CSK_LOC_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_k_csk_loc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_k_csk_loc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_k_csk_loc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_k_csk_loc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_k_csk_loc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_k_csk_loc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_k_csk_loc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_k_csk_loc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_k_csk_loc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_k_csk_loc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_csk_loc_params *params = (const mgga_k_csk_loc_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, 0, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dla = _hc0[5];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dla = (0.1e1 / 0.2e1)*_hc0[39];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dla = (0.1e1 / 0.4e1)*_hc0[19];
  const double d2F_dla2 = (0.1e1 / 0.2e1)*_hc0[9];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[61];
  const double d3F_dna2_dla = (0.1e1 / 0.4e1)*_hc0[58];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dla = (0.1e1 / 0.8e1)*_hc0[48];
  const double d3F_dna_dla2 = (0.1e1 / 0.4e1)*_hc0[42];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dla = (0.1e1 / 0.16e2)*_hc0[28];
  const double d3F_dgaa_dla2 = (0.1e1 / 0.8e1)*_hc0[22];
  const double d3F_dla3 = (0.1e1 / 0.4e1)*_hc0[12];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[68];
  const double d4F_dna3_dla = (0.1e1 / 0.8e1)*_hc0[67];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[64];
  const double d4F_dna2_dgaa_dla = (0.1e1 / 0.16e2)*_hc0[63];
  const double d4F_dna2_dla2 = (0.1e1 / 0.8e1)*_hc0[60];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dla = (0.1e1 / 0.32e2)*_hc0[53];
  const double d4F_dna_dgaa_dla2 = (0.1e1 / 0.16e2)*_hc0[50];
  const double d4F_dna_dla3 = (0.1e1 / 0.8e1)*_hc0[44];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34];
  const double d4F_dgaa3_dla = (0.1e1 / 0.64e2)*_hc0[33];
  const double d4F_dgaa2_dla2 = (0.1e1 / 0.32e2)*_hc0[30];
  const double d4F_dgaa_dla3 = (0.1e1 / 0.16e2)*_hc0[24];
  const double d4F_dla4 = (0.1e1 / 0.8e1)*_hc0[14];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;

  double _hc0[70];
  xchan(p, na, gaa, la, 0, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, lb, 0, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dla = _hc0[5];
  const double dF_dlb = _hc1[5];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL) out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = _hc0[55];
  const double d2F_dnb2 = _hc1[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dla = _hc0[39];
  const double d2F_dnb_dlb = _hc1[39];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dla = _hc0[19];
  const double d2F_dgbb_dlb = _hc1[19];
  const double d2F_dla2 = _hc0[9];
  const double d2F_dlb2 = _hc1[9];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL) out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL) out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL) out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc0[65];
  const double d3F_dnb3 = _hc1[65];
  const double d3F_dna2_dgaa = _hc0[61];
  const double d3F_dnb2_dgbb = _hc1[61];
  const double d3F_dna2_dla = _hc0[58];
  const double d3F_dnb2_dlb = _hc1[58];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dla = _hc0[48];
  const double d3F_dnb_dgbb_dlb = _hc1[48];
  const double d3F_dna_dla2 = _hc0[42];
  const double d3F_dnb_dlb2 = _hc1[42];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dla = _hc0[28];
  const double d3F_dgbb2_dlb = _hc1[28];
  const double d3F_dgaa_dla2 = _hc0[22];
  const double d3F_dgbb_dlb2 = _hc1[22];
  const double d3F_dla3 = _hc0[12];
  const double d3F_dlb3 = _hc1[12];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL) out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmalapl != NULL) out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL) out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2lapl != NULL) out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapl2 != NULL) out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL) out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = _hc0[69];
  const double d4F_dnb4 = _hc1[69];
  const double d4F_dna3_dgaa = _hc0[68];
  const double d4F_dnb3_dgbb = _hc1[68];
  const double d4F_dna3_dla = _hc0[67];
  const double d4F_dnb3_dlb = _hc1[67];
  const double d4F_dna2_dgaa2 = _hc0[64];
  const double d4F_dnb2_dgbb2 = _hc1[64];
  const double d4F_dna2_dgaa_dla = _hc0[63];
  const double d4F_dnb2_dgbb_dlb = _hc1[63];
  const double d4F_dna2_dla2 = _hc0[60];
  const double d4F_dnb2_dlb2 = _hc1[60];
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dla = _hc0[53];
  const double d4F_dnb_dgbb2_dlb = _hc1[53];
  const double d4F_dna_dgaa_dla2 = _hc0[50];
  const double d4F_dnb_dgbb_dlb2 = _hc1[50];
  const double d4F_dna_dla3 = _hc0[44];
  const double d4F_dnb_dlb3 = _hc1[44];
  const double d4F_dgaa4 = _hc0[34];
  const double d4F_dgbb4 = _hc1[34];
  const double d4F_dgaa3_dla = _hc0[33];
  const double d4F_dgbb3_dlb = _hc1[33];
  const double d4F_dgaa2_dla2 = _hc0[30];
  const double d4F_dgbb2_dlb2 = _hc1[30];
  const double d4F_dgaa_dla3 = _hc0[24];
  const double d4F_dgbb_dlb3 = _hc1[24];
  const double d4F_dla4 = _hc0[14];
  const double d4F_dlb4 = _hc1[14];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3lapl != NULL) out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL) out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 17] += d4F_dnb2_dgbb_dlb;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapl2 != NULL) out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL) out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 23] += d4F_dnb_dgbb2_dlb;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL) out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 17] += d4F_dnb_dgbb_dlb2;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl3 != NULL) out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3lapl != NULL) out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 19] += d4F_dgbb3_dlb;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapl2 != NULL) out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 17] += d4F_dgbb2_dlb2;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl3 != NULL) out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 11] += d4F_dgbb_dlb3;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl4 != NULL) out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
#endif
#endif
}
#endif