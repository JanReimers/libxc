/*
  Generated from python/mgga_exc/mgga_k_pc07.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_k_pc07
*/

#ifndef _MGGA_K_PC07_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void pc07_fab0(const xc_func_type *p, double z, double *out) {
  const mgga_k_pc07_params *params = (const mgga_k_pc07_params *)(p->params);

  const double _t1 = (0.1e1 / (z));
  const double _t2 = _t1*params->pc07_a;
  const double _t3 = exp(-_t2);
  const double _t4 = params->pc07_a - z;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t5*params->pc07_a;
  const double _t7 = exp(-_t6);
  const double _t8 = _t3 + _t7;
  const double _t9 = pow(_t8, -params->pc07_b);
  const double _t10 = _t7 + 0.1e1;
  const double _t11 = pow(_t10, params->pc07_b);
  const double _t12 = exp(-_t2*params->pc07_b);
  const double _t13 = _t11*_t12;
  const double _t14 = _t13*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / (z * z));
  const double _t16 = (0.1e1 / (_t4 * _t4));
  const double _t17 = _t7*params->pc07_a;
  const double _t18 = _t16*_t17;
  const double _t19 = (0.1e1 / (_t10));
  const double _t20 = _t14*params->pc07_b;
  const double _t21 = _t19*_t20;
  const double _t22 = -_t15*_t3*params->pc07_a + _t18;
  const double _t23 = -_t22;
  const double _t24 = (0.1e1 / (_t8));
  const double _t25 = _t20*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (0.1e1 / (z * z * z));
  const double _t27 = _t20*params->pc07_a;
  const double _t28 = ((params->pc07_a) * (params->pc07_a));
  const double _t29 = ((params->pc07_b) * (params->pc07_b));
  const double _t30 = (0.1e1 / (z * z * z * z));
  const double _t31 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t32 = _t17*_t31;
  const double _t33 = 0.2e1*_t32;
  const double _t34 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t35 = (0.1e1 / (_t10 * _t10));
  const double _t36 = exp(-0.2e1*_t6);
  const double _t37 = _t35*_t36;
  const double _t38 = _t34*_t37;
  const double _t39 = _t20*_t28;
  const double _t40 = pow(_t8, -params->pc07_b - 0.2e1);
  const double _t41 = (_t23 * _t23);
  const double _t42 = _t15*_t16;
  const double _t43 = _t28*_t7;
  const double _t44 = _t14*_t29;
  const double _t45 = _t19*_t44;
  const double _t46 = _t43*_t45;
  const double _t47 = _t23*_t44;
  const double _t48 = _t15*params->pc07_a;
  const double _t49 = _t24*_t48;
  const double _t50 = (0.1e1 / (_t8 * _t8));
  const double _t51 = _t20*_t50;
  const double _t52 = _t22*_t23;
  const double _t53 = _t3*params->pc07_a;
  const double _t54 = _t26*_t53;
  const double _t55 = _t28*_t3;
  const double _t56 = _t30*_t55;
  const double _t57 = _t34*_t43;
  const double _t58 = -_t33 - 0.2e1*_t54 + _t56 + _t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = pow(z, -0.5e1);
  const double _t60 = _t28*_t44;
  const double _t61 = 0.6e1*_t60;
  const double _t62 = ((params->pc07_a) * (params->pc07_a) * (params->pc07_a));
  const double _t63 = ((params->pc07_b) * (params->pc07_b) * (params->pc07_b));
  const double _t64 = pow(z, -0.6e1);
  const double _t65 = _t17*_t34;
  const double _t66 = 0.6e1*_t65;
  const double _t67 = pow(_t4, -0.6e1);
  const double _t68 = _t62*_t7;
  const double _t69 = _t67*_t68;
  const double _t70 = pow(_t4, -0.5e1);
  const double _t71 = _t62*_t67;
  const double _t72 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t73 = exp(-0.3e1*_t6);
  const double _t74 = _t72*_t73;
  const double _t75 = _t20*_t74;
  const double _t76 = _t14*_t63;
  const double _t77 = _t62*_t76;
  const double _t78 = _t67*_t77;
  const double _t79 = _t74*_t78;
  const double _t80 = _t37*_t44;
  const double _t81 = _t13*_t63;
  const double _t82 = pow(_t8, -params->pc07_b - 0.3e1);
  const double _t83 = (_t23 * _t23 * _t23);
  const double _t84 = _t82*_t83;
  const double _t85 = (_t22 * _t22 * _t22);
  const double _t86 = _t15*_t31;
  const double _t87 = _t38*_t62;
  const double _t88 = 0.3e1*_t76;
  const double _t89 = _t19*_t68;
  const double _t90 = _t30*_t89;
  const double _t91 = _t16*_t90;
  const double _t92 = _t40*_t41;
  const double _t93 = pow(_t10, params->pc07_b - 0.1e1);
  const double _t94 = _t1*params->pc07_b;
  const double _t95 = exp(-params->pc07_a*(_t5 + _t94));
  const double _t96 = _t16*_t93*_t95*params->pc07_a;
  const double _t97 = _t63*_t96;
  const double _t98 = _t28*_t30;
  const double _t99 = _t23*_t24;
  const double _t100 = _t88*_t99;
  const double _t101 = -0.2e1*_t15*_t53 + 0.2e1*_t18;
  const double _t102 = 0.3e1*_t57;
  const double _t103 = _t24*_t47;
  const double _t104 = _t103*_t19;
  const double _t105 = _t28*_t38;
  const double _t106 = _t44*_t50;
  const double _t107 = _t106*_t52;
  const double _t108 = 0.3e1*_t58;
  const double _t109 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t110 = _t109*_t52;
  const double _t111 = _t110*_t20;
  const double _t112 = _t22*_t51;
  const double _t113 = 0.2e1*_t58;
  const double _t114 = -_t58;
  const double _t115 = _t23*_t51;
  const double _t116 = _t55*_t59;
  const double _t117 = 0.6e1*_t116 - 0.6e1*_t28*_t7*_t70 - 0.6e1*_t3*_t30*params->pc07_a - _t3*_t62*_t64 + _t66 + _t69;
  const double _t118 = -_t117;
  const double _t119 = -0.4e1*_t32 - 0.4e1*_t54 + 0.2e1*_t56 + 0.2e1*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = 0.24e2*_t59;
  const double _t121 = ((params->pc07_a) * (params->pc07_a) * (params->pc07_a) * (params->pc07_a));
  const double _t122 = _t121/pow(z, 0.8e1);
  const double _t123 = ((params->pc07_b) * (params->pc07_b) * (params->pc07_b) * (params->pc07_b));
  const double _t124 = _t123*_t14;
  const double _t125 = 0.36e2*_t64;
  const double _t126 = 0.12e2/pow(z, 0.7e1);
  const double _t127 = 0.24e2*_t70;
  const double _t128 = _t127*_t17;
  const double _t129 = _t121/pow(_t4, 0.8e1);
  const double _t130 = _t129*_t7;
  const double _t131 = 0.36e2*_t67;
  const double _t132 = _t131*_t37;
  const double _t133 = _t131*_t43;
  const double _t134 = pow(_t4, -0.7e1);
  const double _t135 = _t134*_t62;
  const double _t136 = _t20*_t37;
  const double _t137 = 0.36e2*_t135;
  const double _t138 = 0.12e2*_t134;
  const double _t139 = _t138*_t68;
  const double _t140 = _t129*exp(-0.4e1*_t6)/(_t10 * _t10 * _t10 * _t10);
  const double _t141 = 0.7e1*_t129;
  const double _t142 = _t44*_t74;
  const double _t143 = 0.6e1*_t76;
  const double _t144 = pow(_t8, -params->pc07_b - 0.4e1);
  const double _t145 = _t144*_t81;
  const double _t146 = _t123*_t13;
  const double _t147 = 0.24e2*_t30;
  const double _t148 = _t15*_t45;
  const double _t149 = 0.12e2*_t44;
  const double _t150 = _t149*_t26;
  const double _t151 = _t34*_t89;
  const double _t152 = _t15*_t80;
  const double _t153 = _t120*_t76;
  const double _t154 = 0.12e2*_t76;
  const double _t155 = 0.12e2*_t38*_t77;
  const double _t156 = _t15*_t37;
  const double _t157 = _t121*_t67;
  const double _t158 = _t15*_t157;
  const double _t159 = 0.6e1*_t30;
  const double _t160 = _t121*_t159*_t76;
  const double _t161 = _t19*_t7;
  const double _t162 = _t154*_t157;
  const double _t163 = 0.4e1*_t124;
  const double _t164 = _t163*_t64;
  const double _t165 = _t124*_t38;
  const double _t166 = _t163*_t74;
  const double _t167 = _t26*params->pc07_a;
  const double _t168 = 0.12e2*_t92;
  const double _t169 = _t81*_t82;
  const double _t170 = 0.4e1*_t48;
  const double _t171 = 0.6e1*_t92;
  const double _t172 = _t63*_t93*_t95;
  const double _t173 = 0.4e1*_t82*_t97;
  const double _t174 = _t171*_t28*_t34;
  const double _t175 = pow(_t10, params->pc07_b - 0.2e1)*_t174*exp(-params->pc07_a*(0.2e1*_t5 + _t94));
  const double _t176 = _t28*_t99;
  const double _t177 = _t62*_t99;
  const double _t178 = _t13*_t29;
  const double _t179 = _t144*_t178*_t85;
  const double _t180 = -0.3e1*_t15*_t3*params->pc07_a + 0.3e1*_t18;
  const double _t181 = _t145*_t83;
  const double _t182 = _t169*_t41;
  const double _t183 = _t101*_t170;
  const double _t184 = 0.24e2*_t104;
  const double _t185 = _t127*_t37;
  const double _t186 = _t103*_t71;
  const double _t187 = 0.12e2*_t99;
  const double _t188 = _t101*_t41;
  const double _t189 = 0.12e2*_t107;
  const double _t190 = 0.24e2*_t19*_t43*_t76*_t99;
  const double _t191 = _t15*_t99;
  const double _t192 = _t143*_t98;
  const double _t193 = _t50*_t52;
  const double _t194 = _t24*_t58;
  const double _t195 = _t149*_t194;
  const double _t196 = -_t119;
  const double _t197 = _t19*_t32;
  const double _t198 = 0.6e1*_t57;
  const double _t199 = _t105*_t143;
  const double _t200 = _t110*_t44;
  const double _t201 = _t154*_t19*_t42*_t43;
  const double _t202 = _t106*_t58;
  const double _t203 = 0.8e1*_t202*_t22;
  const double _t204 = _t23*_t50*_t76;
  const double _t205 = _t170*_t204;
  const double _t206 = _t106*_t23;
  const double _t207 = _t114*_t206;
  const double _t208 = _t118*_t24*_t44;
  const double _t209 = _t18*_t19;
  const double _t210 = 0.4e1*_t209;
  const double _t211 = _t101*_t109;
  const double _t212 = _t20*_t211;
  const double _t213 = _t211*_t47;
  const double _t214 = _t204*_t210;
#endif

  const double f = _t14;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11*_t12*_t15*_t9*params->pc07_a*params->pc07_b - _t18*_t21 - _t23*_t25;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_t11*_t12*_t16*_t19*_t23*_t24*_t29*_t7*_t9*params->pc07_a + _t11*_t12*_t19*_t28*_t34*_t7*_t9*params->pc07_b + _t11*_t12*_t28*_t29*_t30*_t9 + _t11*_t12*_t28*_t29*_t34*_t35*_t36*_t9 + _t11*_t12*_t29*_t40*_t41 - _t21*_t33 - _t25*_t58 - 0.2e1*_t26*_t27 - _t38*_t39 - 0.2e1*_t42*_t46 - 0.2e1*_t47*_t49 - _t51*_t52;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_t100*_t105 - _t100*_t98 + _t101*_t11*_t12*_t29*_t41*_t82 - _t101*_t111 - _t102*_t104 - 0.3e1*_t107*_t48 - _t108*_t44*_t49 + _t11*_t119*_t12*_t23*_t29*_t50*_t9 + 0.6e1*_t11*_t12*_t15*_t16*_t19*_t23*_t24*_t28*_t63*_t7*_t9 + 0.3e1*_t11*_t12*_t15*_t19*_t29*_t34*_t62*_t7*_t9 + 0.3e1*_t11*_t12*_t15*_t34*_t35*_t36*_t62*_t63*_t9 + 0.3e1*_t11*_t12*_t15*_t40*_t41*_t63*params->pc07_a + 0.3e1*_t11*_t12*_t16*_t19*_t22*_t23*_t29*_t50*_t7*_t9*params->pc07_a + 0.3e1*_t11*_t12*_t16*_t19*_t24*_t29*_t58*_t7*_t9*params->pc07_a + 0.6e1*_t11*_t12*_t16*_t19*_t26*_t28*_t29*_t7*_t9 + 0.6e1*_t11*_t12*_t19*_t23*_t24*_t29*_t31*_t7*_t9*params->pc07_a + 0.6e1*_t11*_t12*_t19*_t28*_t7*_t70*_t9*params->pc07_b + 0.6e1*_t11*_t12*_t23*_t24*_t26*_t29*_t9*params->pc07_a + 0.3e1*_t11*_t12*_t23*_t24*_t28*_t29*_t34*_t35*_t36*_t9 + _t11*_t12*_t23*_t29*_t50*_t58*_t9 + 0.6e1*_t11*_t12*_t28*_t29*_t35*_t36*_t70*_t9 + 0.3e1*_t11*_t12*_t29*_t62*_t67*_t72*_t73*_t9 + _t11*_t12*_t29*_t82*_t85 + 0.6e1*_t11*_t12*_t30*_t9*params->pc07_a*params->pc07_b + 0.3e1*_t11*_t12*_t35*_t36*_t62*_t67*_t9*params->pc07_b + _t11*_t12*_t62*_t63*_t64*_t9 - _t112*_t113 - _t114*_t115 - _t118*_t25 - 0.3e1*_t15*_t44*_t87 - _t21*_t66 - _t21*_t69 - 0.6e1*_t37*_t39*_t70 - 0.6e1*_t46*_t86 - _t59*_t61 - 0.2e1*_t71*_t75 - 0.3e1*_t71*_t80 - _t79 - _t81*_t84 - _t88*_t91 - 0.3e1*_t92*_t97;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t101*_t179 - _t101*_t180*_t20*_t52/(_t8 * _t8 * _t8 * _t8) - _t101*_t181 + _t101*_t200*_t210 - _t103*_t147*params->pc07_a + 0.4e1*_t104*_t69 + 0.6e1*_t105*_t107 + _t106*(_t58 * _t58) - _t107*_t19*_t198 - _t108*_t114*_t51 - _t108*_t212*_t22 - _t111*_t196 - 0.3e1*_t112*_t118 + _t113*_t200 + _t114*_t182 - 0.2e1*_t114*_t212*_t23 - _t115*_t117 + 0.2e1*_t118*_t206 + _t119*_t200 + _t119*_t202 + _t119*_t205 + 0.2e1*_t119*_t213 - _t119*_t214 - _t120*_t27 + _t121*_t159*_t165 - _t121*_t16*_t161*_t164 + _t122*_t124 - _t123*_t168*_t28*_t42*_t93*_t95 + _t123*_t175 + 0.4e1*_t123*_t84*_t96 + _t124*_t140 + _t124*_t187*_t91 + _t125*_t60 - _t126*_t77 + _t127*_t15*_t45*_t68 - _t127*_t152*_t62 + _t127*_t156*_t77 - _t128*_t21 - 0.18e2*_t129*_t142 + _t129*_t143*_t74 + 0.12e2*_t129*_t75 + _t130*_t21 - _t132*_t39 + _t132*_t60 + _t133*_t21 - 0.24e2*_t135*_t75 + _t136*_t137 - _t136*_t141 + _t137*_t142 - _t137*_t80 - _t138*_t74*_t77 - _t139*_t21 - _t140*_t143 - 0.6e1*_t140*_t20 + 0.11e2*_t140*_t44 + _t141*_t80 - 0.8e1*_t142*_t158 + _t144*_t146*(_t23 * _t23 * _t23 * _t23) + _t144*_t178*_t180*_t188 + _t145*(_t22 * _t22 * _t22 * _t22) - _t146*_t170*_t84 + _t146*_t171*_t98 - _t147*_t16*_t46 - 0.4e1*_t148*_t157*_t7 - 0.24e2*_t148*_t57 + _t15*_t162*_t74 - 0.12e2*_t15*_t165*_t177 - _t150*_t151 + _t150*_t87 - _t151*_t154*_t191 + 0.12e2*_t152*_t157 + _t153*_t16*_t89 + _t153*_t176 - _t154*_t31*_t90 + _t155*_t191 - _t155*_t26 - _t156*_t162 - _t158*_t166 - _t16*_t190*_t26 + _t160*_t161*_t34 - _t160*_t38 - _t164*_t177 + _t166*_t71*_t99 - _t167*_t168*_t81 + _t167*_t189 + _t167*_t195 - _t168*_t172*_t31*params->pc07_a + _t169*_t170*_t85 - _t170*_t207 - _t170*_t208 + _t172*_t174 - _t173*_t188 - _t173*_t85 - _t175*_t63 - _t176*_t185*_t76 + 0.2e1*_t178*_t196*_t41*_t82 + _t179*_t180 - _t180*_t181 + _t182*_t183 + _t182*_t196 + _t182*(-_t102 + 0.6e1*_t26*_t3*params->pc07_a + 0.6e1*_t31*_t7*params->pc07_a - 0.3e1*_t56) - _t183*_t200 - _t184*_t43*_t70 + _t184*_t65 + _t185*_t60*_t99 - 0.12e2*_t186*_t37 + 0.8e1*_t186*_t74 + _t187*_t37*_t78 - _t187*_t79 + _t189*_t197 + _t190*_t86 - _t192*_t193 - _t192*_t194 - _t193*_t199 + _t193*_t201 - _t194*_t198*_t45 - _t194*_t199 + _t194*_t201 + _t194*_t38*_t61 + _t195*_t197 + _t203*_t209 - _t203*_t48 + _t205*_t58 + _t206*(-0.12e2*_t116 + 0.12e2*_t28*_t7*_t70 + 0.12e2*_t3*_t30*params->pc07_a + 0.2e1*_t3*_t62*_t64 - 0.12e2*_t65 - 0.2e1*_t69) + _t207*_t210 + _t208*_t210 + _t213*_t58 - _t214*_t58 - _t25*(-_t120*_t53 + _t122*_t3 + _t125*_t55 - _t126*_t3*_t62 - _t128 + _t130 + _t133 - _t139) + 0.24e2*_t26*_t31*_t46;
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_fab(const xc_func_type *p, double z, double *out) {
  const mgga_k_pc07_params *params = (const mgga_k_pc07_params *)(p->params);

  const double _t1 = (0.39e2 / 0.40e2)*params->pc07_a;
  const double _t2 = (0.1e1 / 0.40e2)*params->pc07_a;
  const double _t3 = _t2 > z;
  const double _t4 = my_piecewise3(_t3, _t2, z);
  const double _t5 = _t1 > _t4;
  const double _t6 = z <= _t2;
  const double _t7 = z >= _t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = my_piecewise3(_t5, my_piecewise3(_t3, 0, 0.1e1), 0);
#endif
  double _hc0[5];
  pc07_fab0(p, my_piecewise3(_t5, _t4, _t1), _hc0);

  const double f = my_piecewise5(_t6, 0, _t7, 0.1e1, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t6, 0, _t7, 0, _hc0[1]*_t8);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise5(_t6, 0, _t7, 0, _hc0[2]*(_t8 * _t8));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise5(_t6, 0, _t7, 0, _hc0[3]*(_t8 * _t8 * _t8));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise5(_t6, 0, _t7, 0, _hc0[4]*(_t8 * _t8 * _t8 * _t8));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_Delta(const xc_func_type *p, double x, double u, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (x * x);
  const double _t5 = (0.1e1 / 0.5184e4)*_t3*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / 0.2916e4)*_t3;
  const double _t7 = (0.1e1 / 0.2592e4)*_t3;
  const double _t8 = _t7*x;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = (0.1e1 / 0.729e3)*_t3;
#endif

  const double f = (0.1e1 / 0.5832e4)*_t3*(u * u) + (0.1e1 / 0.17496e5)*_t3*(x * x * x * x) - _t5*u;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = -_t5 + _t6*u;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _t6;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = 0;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.4374e4)*_t1*_t2*(x * x * x) - _t8*u;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = -_t8;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = 0;
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.1e1 / 0.1458e4)*_t1*_t2*_t4 - _t7*u;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = -_t7;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = 0;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t9*x;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = 0;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = _t9;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_f_W(const xc_func_type *p, double x, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.5e1 / 0.36e2)*_t1;
#endif

  const double f = (0.5e1 / 0.72e2)*_t1*(x * x);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t2*x;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t2;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_GE4(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[15];
  pc07_Delta(p, x, u, _hc0);
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.54e2)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.5e1 / 0.324e3)*_t1;
#endif

  const double f = _hc0[0] + (0.5e1 / 0.648e3)*_t1*(x * x) + _t2*u + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc0[1] + _t2;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc0[2];
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = 0;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[5] + _t3*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = _hc0[6];
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = 0;
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[9] + _t3;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = _hc0[10];
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = 0;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[12];
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = 0;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[14];
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_S(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[5];
  pc07_f_W(p, x, _hc0);
  double _hc1[15];
  pc07_Delta(p, x, u, _hc1);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = _hc0[0] + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = _t1*_t3 + 0.1e1;
  const double _t5 = sqrt(_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t3*_t6;
  const double _t8 = _hc1[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = ((_hc1[1]) * (_hc1[1]));
  const double _t10 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t11 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t12 = _t10*_t11;
  const double _t13 = _t1*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc1[1]*_hc1[2];
  const double _t15 = 0.3e1*_t12;
  const double _t16 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t17 = 0.3e1*_t13;
  const double _t18 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t19 = 0.3e1*_t18;
  const double _t20 = pow(_t2, -0.6e1);
  const double _t21 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t22 = _t16*_t20*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t23 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t24 = ((_hc1[2]) * (_hc1[2]));
  const double _t25 = pow(_t4, -0.7e1 / 0.2e1);
  const double _t26 = 0.15e2*_t25;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t28 = _t1*_t27;
  const double _t29 = _hc0[1]*_t28;
  const double _t30 = -_hc1[0]*_hc1[5]*_t3 + _t29;
  const double _t31 = -_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc1[0]*_t3;
  const double _t33 = _t10*_t31;
  const double _t34 = _t32*_t33;
  const double _t35 = _hc1[6]*_t32;
  const double _t36 = _hc1[5]*_t3;
  const double _t37 = _hc1[1]*_t36;
  const double _t38 = _hc0[1]*_t27;
  const double _t39 = _hc1[0]*_t38;
  const double _t40 = 0.2e1*_hc1[1];
  const double _t41 = _t35 + _t37 - _t39*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _t3*_t9;
  const double _t43 = _t10*_t41;
  const double _t44 = _t32*_t43;
  const double _t45 = 0.2e1*_hc1[2];
  const double _t46 = 0.2e1*_t9;
  const double _t47 = -0.2e1*_hc1[1]*_hc1[6]*_t3 - _hc1[2]*_hc1[5]*_t3 + _t38*_t46 + _t39*_t45;
  const double _t48 = -_t47;
  const double _t49 = 0.6e1*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = 0.3e1*_hc1[2];
  const double _t51 = 0.3e1*_t3;
  const double _t52 = _t51*_t9;
  const double _t53 = _t10*_t32;
  const double _t54 = _hc1[1]*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _t10*_t30;
  const double _t56 = _hc1[9]*_t32;
  const double _t57 = ((_hc1[5]) * (_hc1[5]));
  const double _t58 = _t3*_t57;
  const double _t59 = 0.4e1*_t39;
  const double _t60 = ((_hc0[1]) * (_hc0[1]));
  const double _t61 = _t11*_t60;
  const double _t62 = _t1*_t61;
  const double _t63 = -_hc0[2]*_t28 - _hc1[5]*_t59 + _t56 + _t58 + 0.3e1*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t18*_t31;
  const double _t65 = _t30*_t64;
  const double _t66 = _hc1[1]*_t32;
  const double _t67 = -_t41;
  const double _t68 = _t10*_t63;
  const double _t69 = _t32*_t68;
  const double _t70 = _hc1[9]*_t3;
  const double _t71 = _hc1[1]*_t38;
  const double _t72 = 0.4e1*_hc1[5];
  const double _t73 = _hc0[2]*_t27;
  const double _t74 = _hc1[0]*_t73;
  const double _t75 = 0.6e1*_t61;
  const double _t76 = _hc1[0]*_t75;
  const double _t77 = _hc1[1]*_t70 + _hc1[1]*_t76 + _hc1[10]*_t32 + 0.2e1*_hc1[6]*_t36 - _hc1[6]*_t59 - _t40*_t74 - _t71*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = _t18*_t41;
  const double _t79 = 0.6e1*_t66;
  const double _t80 = _t30*_t79;
  const double _t81 = 0.2e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _hc1[5]*_t32;
  const double _t83 = 0.3e1*_t29 - 0.3e1*_t82;
  const double _t84 = -_t63;
  const double _t85 = 0.2e1*_t55;
  const double _t86 = _hc1[0]*_t49;
  const double _t87 = 0.6e1*_t74;
  const double _t88 = pow(_t2, -0.5e1);
  const double _t89 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t88;
  const double _t90 = -0.9e1*_hc0[1]*_hc0[2]*_t1*_t11 - _hc1[0]*_hc1[12]*_t3 - 0.18e2*_hc1[0]*_hc1[5]*_t11*_t60 - 0.3e1*_hc1[5]*_hc1[9]*_t3 + _hc1[5]*_t87 + _hc1[9]*_t86 + 0.12e2*_t1*_t89 + _t49*_t57;
  const double _t91 = -_t90;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = _t30*_t83;
  const double _t93 = _t25*_t31*_t92;
  const double _t94 = _t64*_t83;
  const double _t95 = 0.3e1*_t84;
  const double _t96 = _hc1[5]*_t38;
  const double _t97 = 0.12e2*_t73;
  const double _t98 = _hc1[0]*_hc1[9];
  const double _t99 = _hc1[0]*_hc1[5];
  const double _t100 = 0.36e2*_t61;
#endif

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc1[1]*_t8;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc1[2]*_t8 - _t13*_t9 + _t7*_t9;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = -_hc1[0]*_t15*_t16 - _t14*_t17 + 0.3e1*_t14*_t7 + _t19*_t22;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = -((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t23*_t26/pow(_t2, 0.8e1) - 0.18e2*_hc1[0]*_hc1[2]*_t12*_t9 + 0.18e2*_hc1[2]*_t18*_t20*_t21*_t9 + 0.18e2*_t1*_t18*_t20*_t23 - _t15*_t23 - _t17*_t24 + 0.3e1*_t24*_t3*_t6;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t31*_t6;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = -_hc1[1]*_t34 + _t41*_t6;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = -_hc1[2]*_t34 + 0.3e1*_t1*_t11*_t18*_t31*_t9 - _t33*_t42 - _t40*_t44 + _t48*_t6;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = 0.9e1*_hc1[0]*_t11*_t16*_t18*_t31 + 0.9e1*_hc1[1]*_hc1[2]*_t1*_t11*_t18*_t31 - _hc1[1]*_t3*_t33*_t50 + 0.9e1*_t1*_t11*_t18*_t41*_t9 - _t22*_t26*_t31 - _t43*_t52 - _t44*_t50 - 0.3e1*_t48*_t54 + _t6*(0.3e1*_hc1[2]*_hc1[6]*_t3 - _t14*_t49);
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t31*_t55 + _t6*_t63;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = -_hc1[1]*_t69 + _t33*_t67 + _t41*_t55 + _t6*_t77 - 0.3e1*_t65*_t66;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = -_hc1[2]*_t69 + 0.3e1*_t1*_t11*_t18*_t63*_t9 + 0.15e2*_t1*_t11*_t25*_t30*_t31*_t9 + _t10*_t30*_t48 + _t10*_t31*_t47 + 0.2e1*_t10*_t41*_t67 - _t32*_t50*_t65 - _t40*_t53*_t77 - _t42*_t68 - _t52*_t65 + _t6*(_hc1[1]*_hc1[10]*_t81 - _hc1[2]*_t38*_t72 + _hc1[2]*_t70 + _hc1[2]*_t76 + ((_hc1[6]) * (_hc1[6]))*_t81 - 0.8e1*_hc1[6]*_t71 - _t45*_t74 - _t46*_t73 + _t75*_t9) - _t64*_t67*_t79 - _t78*_t80;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t33*_t84 + _t6*_t91 + _t63*_t85 + _t65*_t83;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = -_t18*_t63*_t80 - _t33*_t77 + _t43*_t84 - _t54*_t91 + _t6*(0.18e2*_hc0[1]*_hc0[2]*_hc1[0]*_hc1[1]*_t11 - 0.24e2*_hc1[0]*_hc1[1]*_t89 + 0.18e2*_hc1[0]*_hc1[6]*_t11*_t60 + _hc1[1]*_hc1[12]*_t3 + 0.18e2*_hc1[1]*_hc1[5]*_t11*_t60 - 0.6e1*_hc1[1]*_hc1[5]*_t73 - _hc1[1]*_hc1[9]*_t49 + 0.3e1*_hc1[10]*_hc1[5]*_t3 - _hc1[10]*_t86 + 0.3e1*_hc1[6]*_hc1[9]*_t3 - _hc1[6]*_t87 - 0.12e2*_hc1[6]*_t96) - _t64*_t66*_t95 + _t65*(0.6e1*_hc0[1]*_hc1[0]*_hc1[1]*_t27 - 0.3e1*_t35 - 0.3e1*_t37) - 0.5e1*_t66*_t93 + 0.2e1*_t67*_t68 + _t67*_t94 + _t77*_t85 + _t78*_t92;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = _t19*_t63*_t92 + _t33*_t90 + 0.3e1*_t55*_t91 + _t6*(0.60e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t1*_t20 + 0.72e2*_hc0[1]*_hc0[2]*_t11*_t99 + 0.9e1*((_hc0[2]) * (_hc0[2]))*_t1*_t11 - 0.72e2*_hc0[2]*_t1*_t60*_t88 + 0.4e1*_hc1[12]*_t36 - 0.8e1*_hc1[12]*_t39 + _hc1[14]*_t32 + ((_hc1[9]) * (_hc1[9]))*_t51 - 0.24e2*_hc1[9]*_t96 + _t100*_t57 + _t100*_t98 - _t57*_t97 - 0.96e2*_t89*_t99 - _t97*_t98) + _t65*(0.12e2*_hc0[1]*_hc1[0]*_hc1[5]*_t27 + 0.3e1*_hc0[2]*_t1*_t27 - 0.3e1*_t56 - 0.3e1*_t58 - 0.9e1*_t62) + _t68*_t95 + 0.2e1*_t84*_t94 + _t93*(0.5e1*_t29 - 0.5e1*_t82);
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_B(const xc_func_type *p, double x, double u, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.54e2)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.10e2 / 0.81e2)*_t1;
#endif

  const double f = -0.5e1 / 0.81e2*_t1*(x * x) + _t2*u + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _t2;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = 0;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t3*x;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = 0;
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_t3;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = 0;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = 0;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_z(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[15];
  pc07_S(p, x, u, _hc0);
  double _hc1[5];
  pc07_f_W(p, x, _hc1);
  double _hc2[15];
  pc07_GE4(p, x, u, _hc2);
  double _hc3[15];
  pc07_B(p, x, u, _hc3);
  double _hc4[15];
  pc07_Delta(p, x, u, _hc4);
  const double _t1 = 0.2e1*_hc3[0];
  const double _t2 = _hc3[0] + _hc4[0];
  const double _t3 = 0.2e1*_hc1[0];
  const double _t4 = ((_hc4[0]) * (_hc4[0]));
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = _t3 + 0.1e1;
  const double _t8 = _t6*_t7;
  const double _t9 = ((_hc3[0]) * (_hc3[0])) + _hc4[0]*_t1 + _t2*_t3 + _t4*_t8;
  const double _t10 = (0.1e1 / ((_hc0[0])));
  const double _t11 = _hc0[0]*_hc1[0] + _hc2[0];
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t15 = _t12*_t14;
  const double _t16 = _hc0[1]*_t9;
  const double _t17 = 0.2e1*_hc4[0];
  const double _t18 = _hc3[1] + _hc4[1];
  const double _t19 = _t17*_t8;
  const double _t20 = _hc3[1]*_t1 + _hc3[1]*_t17 + _hc4[1]*_t1 + _hc4[1]*_t19 + _t18*_t3;
  const double _t21 = (0.1e1 / (_t11 * _t11));
  const double _t22 = _t10*_t21;
  const double _t23 = _hc0[1]*_hc1[0];
  const double _t24 = -_hc2[1] - _t23;
  const double _t25 = _t24*_t9;
  const double _t26 = _t15*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _t12*_t9;
  const double _t28 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t29 = ((_hc0[1]) * (_hc0[1]));
  const double _t30 = _t28*_t29;
  const double _t31 = 0.2e1*_t30;
  const double _t32 = _hc0[1]*_t15;
  const double _t33 = 0.2e1*_t20;
  const double _t34 = _hc0[2]*_hc1[0];
  const double _t35 = -_hc2[2] - _t34;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = _t22*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _t14*_t21;
  const double _t38 = _t25*_t37;
  const double _t39 = 0.2e1*_hc0[1];
  const double _t40 = _t22*_t24;
  const double _t41 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t42 = _t10*_t41;
  const double _t43 = -_hc0[1]*_t3 - 0.2e1*_hc2[1];
  const double _t44 = _t25*_t43;
  const double _t45 = 0.4e1*_hc3[1];
  const double _t46 = ((_hc4[1]) * (_hc4[1]));
  const double _t47 = 0.2e1*_t8;
  const double _t48 = 0.2e1*((_hc3[1]) * (_hc3[1])) + _hc4[1]*_t45 + _hc4[2]*_t1 + _hc4[2]*_t19 + _hc4[2]*_t3 + _t46*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = 0.6e1*_hc4[2];
  const double _t50 = _t49*_t8;
  const double _t51 = _hc3[1]*_t49 + _hc4[1]*_t50;
  const double _t52 = _hc0[2]*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = 0.6e1*_t53;
  const double _t55 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t56 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t57 = _t55*_t56;
  const double _t58 = 0.6e1*_t27;
  const double _t59 = _t15*_t20;
  const double _t60 = 0.3e1*_hc0[2];
  const double _t61 = -_hc0[3]*_hc1[0] - _hc2[3];
  const double _t62 = _t12*_t20;
  const double _t63 = 0.6e1*_t30;
  const double _t64 = 0.3e1*_t35;
  const double _t65 = _t16*_t37;
  const double _t66 = _t21*_t25;
  const double _t67 = _t20*_t22;
  const double _t68 = _t20*_t24;
  const double _t69 = _hc0[1]*_t37;
  const double _t70 = 0.6e1*_t69;
  const double _t71 = -_hc0[2]*_t3 - 0.2e1*_hc2[2];
  const double _t72 = _t25*_t42;
  const double _t73 = _t35*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = _t42*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = 0.2e1*_t74;
  const double _t76 = _t14*_t41;
  const double _t77 = _t44*_t76;
  const double _t78 = 0.3e1*_t48;
  const double _t79 = _t24*_t74;
  const double _t80 = 0.3e1*_t20;
  const double _t81 = -0.3e1*_hc2[1] - 0.3e1*_t23;
  const double _t82 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t83 = _t10*_t82;
  const double _t84 = _t44*_t83;
  const double _t85 = 0.6e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = 0.4e1*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t87 = _t28*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = 0.24e2/pow(_hc0[0], 0.5e1);
  const double _t89 = _t27*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = _t28*_t58;
  const double _t91 = _t29*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = _t27*_t91;
  const double _t93 = 0.4e1*_hc0[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _hc0[1]*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = 0.24e2*_t52;
  const double _t96 = 0.24e2*_t57;
  const double _t97 = 0.4e1*_t61;
  const double _t98 = _hc0[2]*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _hc0[1]*_t66;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = 0.12e2*_t30;
  const double _t101 = _t21*_t73;
  const double _t102 = 0.12e2*_t69;
  const double _t103 = _t20*_t35;
  const double _t104 = 0.12e2*_t68;
  const double _t105 = -_hc0[3]*_t3 - 0.2e1*_hc2[3];
  const double _t106 = _t21*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _t74*_t9;
  const double _t108 = _t42*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _t64*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _t43*_t76;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _t110*_t16;
  const double _t112 = _t25*_t71;
  const double _t113 = 0.4e1*_hc0[1];
  const double _t114 = _t41*_t44;
  const double _t115 = 0.6e1*_t48;
  const double _t116 = 0.4e1*_t68;
  const double _t117 = _t12*_t48;
  const double _t118 = _hc0[1]*_t110;
  const double _t119 = -0.3e1*_hc2[2] - 0.3e1*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _t43*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t121 = _t120*_t83;
  const double _t122 = 0.2e1*_t81;
  const double _t123 = _t44*_t81;
  const double _t124 = _t14*_t82;
  const double _t125 = _t123*_t124;
  const double _t126 = _t10/pow(_t11, 0.5e1);
  const double _t127 = _t126*(-0.4e1*_hc2[1] - 0.4e1*_t23);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t128 = _hc0[0]*_hc1[1];
  const double _t129 = _hc0[5]*_hc1[0];
  const double _t130 = -_hc2[5] - _t128 - _t129;
  const double _t131 = _hc3[5] + _hc4[5];
  const double _t132 = 0.2e1*_hc1[1];
  const double _t133 = _t4*_t6;
  const double _t134 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t135 = _t134*_t4;
  const double _t136 = _t135*_t7;
  const double _t137 = _hc3[5]*_t1 + _hc3[5]*_t17 + _hc4[5]*_t1 + _hc4[5]*_t19 + _t131*_t3 + _t132*_t133 - _t132*_t136 + _t132*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t138 = 0.2e1*_hc0[5];
  const double _t139 = _hc0[5]*_t15;
  const double _t140 = _hc0[5]*_t37;
  const double _t141 = _hc0[1]*_hc1[1];
  const double _t142 = _hc0[6]*_hc1[0];
  const double _t143 = -_hc2[6] - _t141 - _t142;
  const double _t144 = _t130*_t16;
  const double _t145 = _t130*_t22;
  const double _t146 = _t130*_t9;
  const double _t147 = _t137*_t15;
  const double _t148 = _t137*_t22;
  const double _t149 = 0.2e1*_hc3[1];
  const double _t150 = 0.2e1*_hc3[5];
  const double _t151 = _hc4[1]*_t6;
  const double _t152 = 0.4e1*_hc1[1];
  const double _t153 = _hc4[0]*_t152;
  const double _t154 = _hc4[5]*_t47;
  const double _t155 = _t134*_t7;
  const double _t156 = _t153*_t155;
  const double _t157 = _hc3[5]*_t149 + _hc4[1]*_t150 + _hc4[1]*_t154 - _hc4[1]*_t156 + _hc4[5]*_t149 + _hc4[6]*_t1 + _hc4[6]*_t19 + _hc4[6]*_t3 + _t132*_t18 + _t151*_t153;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t158 = 0.4e1*_hc0[6];
  const double _t159 = _t27*_t28;
  const double _t160 = _t138*_t159;
  const double _t161 = _hc0[5]*_t91;
  const double _t162 = 0.2e1*_hc0[6];
  const double _t163 = _hc0[5]*_t28;
  const double _t164 = 0.4e1*_t163;
  const double _t165 = _t140*_t9;
  const double _t166 = _hc0[2]*_hc1[1];
  const double _t167 = -_hc0[7]*_hc1[0] - _hc2[7] - _t166;
  const double _t168 = 0.2e1*_t143;
  const double _t169 = _t146*_t37;
  const double _t170 = _t140*_t24;
  const double _t171 = _t146*_t21;
  const double _t172 = _hc0[5]*_t76;
  const double _t173 = _t130*_t33;
  const double _t174 = _t144*_t76;
  const double _t175 = 0.2e1*_t174;
  const double _t176 = _t146*_t83;
  const double _t177 = _t12*_t137;
  const double _t178 = _t137*_t24;
  const double _t179 = _t178*_t37;
  const double _t180 = 0.2e1*_t157;
  const double _t181 = _hc4[2]*_t6;
  const double _t182 = _t46*_t6;
  const double _t183 = 0.4e1*_t8;
  const double _t184 = _hc4[6]*_t183;
  const double _t185 = _t46*_t7;
  const double _t186 = _t134*_t185;
  const double _t187 = _hc4[1]*_t184 + _hc4[2]*_t132 + _hc4[2]*_t150 + _hc4[2]*_t154 - _hc4[2]*_t156 + _hc4[6]*_t45 + _t152*_t182 - _t152*_t186 + _t153*_t181;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t188 = _hc0[6]*_t90;
  const double _t189 = _hc0[5]*_t53*_t55;
  const double _t190 = 0.18e2*_t189;
  const double _t191 = 0.18e2*_hc0[6];
  const double _t192 = 0.3e1*_hc0[7];
  const double _t193 = 0.12e2*_t94;
  const double _t194 = _hc0[6]*_t28;
  const double _t195 = 0.6e1*_t62;
  const double _t196 = _hc0[5]*_t52;
  const double _t197 = 0.18e2*_t161;
  const double _t198 = _hc0[6]*_t37;
  const double _t199 = 0.6e1*_t21;
  const double _t200 = _t16*_t163;
  const double _t201 = 0.12e2*_t99;
  const double _t202 = 0.6e1*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = 0.12e2*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t204 = _hc4[2]*_t203;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t205 = _hc4[1]*_t155;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t206 = 0.3e1*_t167;
  const double _t207 = _t143*_t9;
  const double _t208 = _t37*_t60;
  const double _t209 = _t140*_t20;
  const double _t210 = 0.6e1*_t198;
  const double _t211 = _t21*_t63;
  const double _t212 = _hc0[1]*_t163;
  const double _t213 = _t21*_t212;
  const double _t214 = _t110*_t138;
  const double _t215 = 0.3e1*_hc0[6];
  const double _t216 = _t143*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t217 = _t130*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t218 = 0.6e1*_t212;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t219 = _t146*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t220 = 0.3e1*_t143;
  const double _t221 = _t220*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t222 = _t110*_t146;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t223 = _t172*_t43;
  const double _t224 = _t146*_t41;
  const double _t225 = _t224*_t43;
  const double _t226 = 0.3e1*_t217;
  const double _t227 = _t119*_t176;
  const double _t228 = _t176*_t81;
  const double _t229 = 0.2e1*_t228;
  const double _t230 = _t124*_t144;
  const double _t231 = _t130*_t78;
  const double _t232 = _t127*_t146;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t233 = 0.6e1*_t177;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t234 = _hc0[1]*_t233;
  const double _t235 = _t137*_t69;
  const double _t236 = _t15*_t157;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t237 = _t137*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t238 = _t12*_t157;
  const double _t239 = 0.3e1*_t178;
  const double _t240 = _t157*_t22;
  const double _t241 = 0.3e1*_t187;
  const double _t242 = 0.3e1*_t157;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t243 = ((_hc0[5]) * (_hc0[5]));
  const double _t244 = _t243*_t28;
  const double _t245 = 0.2e1*_t244;
  const double _t246 = 0.2e1*_t140;
  const double _t247 = _hc0[0]*_hc1[2];
  const double _t248 = _hc0[9]*_hc1[0];
  const double _t249 = -_hc0[5]*_t132 - _hc2[9] - _t247 - _t248;
  const double _t250 = -_hc0[5]*_t3 - 0.2e1*_hc2[5] - 0.2e1*_t128;
  const double _t251 = 0.2e1*_t147;
  const double _t252 = 0.2e1*_t148;
  const double _t253 = 0.4e1*_hc3[5];
  const double _t254 = _hc3[9] + _hc4[9];
  const double _t255 = 0.2e1*_hc1[2];
  const double _t256 = 0.8e1*_hc1[1];
  const double _t257 = _hc4[0]*_hc4[5];
  const double _t258 = _t257*_t6;
  const double _t259 = ((_hc1[1]) * (_hc1[1]));
  const double _t260 = _t134*_t259;
  const double _t261 = ((_hc4[5]) * (_hc4[5]));
  const double _t262 = _t155*_t256;
  const double _t263 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t264 = _t263*_t4;
  const double _t265 = _t264*_t7;
  const double _t266 = 0.2e1*((_hc3[5]) * (_hc3[5])) + _hc3[9]*_t1 + _hc3[9]*_t17 + _hc4[5]*_t253 + _hc4[9]*_t1 + _hc4[9]*_t19 + _t131*_t152 + _t133*_t255 - _t136*_t255 + _t2*_t255 + _t254*_t3 + _t256*_t258 - _t257*_t262 + 0.6e1*_t259*_t265 - 0.8e1*_t260*_t4 + _t261*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t267 = 0.2e1*_hc0[9];
  const double _t268 = _hc0[5]*_t159;
  const double _t269 = _t243*_t55;
  const double _t270 = _hc0[9]*_t15;
  const double _t271 = _t12*_t244;
  const double _t272 = _hc0[9]*_t37;
  const double _t273 = _t144*_t21;
  const double _t274 = _hc0[1]*_hc1[2];
  const double _t275 = -_hc0[10]*_hc1[0] - _hc0[6]*_t132 - _hc2[10] - _t274;
  const double _t276 = _t22*_t249;
  const double _t277 = _t249*_t9;
  const double _t278 = _t250*_t42;
  const double _t279 = _t278*_t9;
  const double _t280 = -_hc0[6]*_t3 - 0.2e1*_hc2[6] - 0.2e1*_t141;
  const double _t281 = _t250*_t76;
  const double _t282 = _t176*_t250;
  const double _t283 = _hc0[1]*_t177;
  const double _t284 = _t37*_t39;
  const double _t285 = _t130*_t137;
  const double _t286 = _t15*_t266;
  const double _t287 = _t22*_t266;
  const double _t288 = 0.2e1*_hc3[9];
  const double _t289 = _hc4[0]*_t6;
  const double _t290 = _hc4[6]*_t289;
  const double _t291 = _hc4[5]*_t256;
  const double _t292 = 0.4e1*_hc1[2];
  const double _t293 = _hc4[0]*_t292;
  const double _t294 = 0.16e2*_t260;
  const double _t295 = _hc4[0]*_t294;
  const double _t296 = _hc4[9]*_t47;
  const double _t297 = _hc4[0]*_hc4[6];
  const double _t298 = _hc4[0]*_hc4[1];
  const double _t299 = _t259*_t263;
  const double _t300 = 0.12e2*_t299;
  const double _t301 = _t300*_t7;
  const double _t302 = _hc3[9]*_t149 + _hc4[1]*_t288 - _hc4[1]*_t295 + _hc4[1]*_t296 + _hc4[10]*_t1 + _hc4[10]*_t19 + _hc4[10]*_t3 + _hc4[5]*_t184 + _hc4[6]*_t152 + _hc4[6]*_t253 + _hc4[9]*_t149 + _t151*_t291 + _t151*_t293 + _t18*_t255 - _t205*_t291 - _t205*_t293 + _t256*_t290 - _t262*_t297 + _t298*_t301;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t303 = 0.4e1*_t159;
  const double _t304 = 0.2e1*_hc0[10];
  const double _t305 = _hc0[9]*_t28;
  const double _t306 = 0.4e1*_t305;
  const double _t307 = _hc0[6]*_t163;
  const double _t308 = 0.8e1*_t307;
  const double _t309 = _t158*_t37;
  const double _t310 = _t200*_t21;
  const double _t311 = 0.8e1*_t194;
  const double _t312 = 0.4e1*_t196;
  const double _t313 = _t21*_t244;
  const double _t314 = 0.12e2*_t171;
  const double _t315 = 0.2e1*_t275;
  const double _t316 = 0.4e1*_t143;
  const double _t317 = _t21*_t277;
  const double _t318 = 0.8e1*_t212;
  const double _t319 = _t21*_t318;
  const double _t320 = _t138*_t146;
  const double _t321 = _t249*_t33;
  const double _t322 = _t144*_t163*_t41;
  const double _t323 = _t280*_t42;
  const double _t324 = _t168*_t9;
  const double _t325 = 0.2e1*_t249;
  const double _t326 = _t16*_t281;
  const double _t327 = _t146*_t281;
  const double _t328 = _t224*_t250;
  const double _t329 = _hc0[1]*_t281;
  const double _t330 = _t130*_t48;
  const double _t331 = _t250*_t83;
  const double _t332 = _t331*_t81;
  const double _t333 = _t232*_t250;
  const double _t334 = 0.12e2*_t177;
  const double _t335 = 0.2e1*_t285;
  const double _t336 = 0.4e1*_t285;
  const double _t337 = _t137*_t74;
  const double _t338 = 0.4e1*_t157;
  const double _t339 = _t130*_t69;
  const double _t340 = 0.2e1*_t187;
  const double _t341 = _t130*_t74;
  const double _t342 = _t12*_t266;
  const double _t343 = 0.2e1*_t302;
  const double _t344 = _hc1[1]*_t151;
  const double _t345 = 0.16e2*_hc4[6];
  const double _t346 = _hc1[1]*_t205;
  const double _t347 = _hc4[2]*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t348 = _hc0[5]*_t90;
  const double _t349 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t350 = _t349*_t55;
  const double _t351 = 0.3e1*_t169;
  const double _t352 = 0.3e1*_hc1[2];
  const double _t353 = 0.3e1*_hc1[1];
  const double _t354 = -_hc0[12]*_hc1[0] - _hc0[5]*_t352 - _hc0[9]*_t353 - _hc2[12];
  const double _t355 = 0.6e1*_t244;
  const double _t356 = 0.3e1*_t249;
  const double _t357 = _t172*_t250;
  const double _t358 = 0.3e1*_t146;
  const double _t359 = -_hc0[5]*_t152 - _hc0[9]*_t3 - 0.2e1*_hc2[9] - 0.2e1*_t247;
  const double _t360 = 0.2e1*_t277;
  const double _t361 = -0.3e1*_hc2[5] - 0.3e1*_t128 - 0.3e1*_t129;
  const double _t362 = 0.3e1*_t147;
  const double _t363 = 0.6e1*_t140;
  const double _t364 = 0.3e1*_t148;
  const double _t365 = 0.3e1*_t285;
  const double _t366 = 0.3e1*_t266;
  const double _t367 = 0.6e1*_hc3[5];
  const double _t368 = 0.6e1*_hc3[9];
  const double _t369 = 0.6e1*_hc1[1];
  const double _t370 = 0.6e1*_hc1[2];
  const double _t371 = 0.12e2*_hc4[9];
  const double _t372 = _hc1[1]*_t289;
  const double _t373 = 0.12e2*_hc1[2];
  const double _t374 = _t261*_t6;
  const double _t375 = 0.24e2*_t135;
  const double _t376 = _hc1[1]*_hc1[2];
  const double _t377 = 0.48e2*_t260;
  const double _t378 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t379 = _hc4[5]*_t85;
  const double _t380 = _hc4[0]*_t155;
  const double _t381 = _hc1[1]*_t380;
  const double _t382 = _t155*_t373;
  const double _t383 = _t261*_t7;
  const double _t384 = _t134*_t383;
  const double _t385 = 0.18e2*_t265;
  const double _t386 = 0.36e2*_t7;
  const double _t387 = _t299*_t386;
  const double _t388 = pow(_t5, -0.5e1);
  const double _t389 = _t388*_t4;
  const double _t390 = _t378*_t7;
  const double _t391 = _hc3[9]*_t367 + _hc4[12]*_t1 + _hc4[12]*_t19 + _hc4[12]*_t3 + _hc4[5]*_t368 + _hc4[9]*_t367 + _hc4[9]*_t379 + _t131*_t370 + _t203*_t374 - _t203*_t384 + _t254*_t369 - _t257*_t377 - _t257*_t382 + _t257*_t387 + _t258*_t373 + 0.36e2*_t264*_t378 + _t371*_t372 - _t371*_t381 - _t375*_t376 + _t376*_t385 - 0.24e2*_t389*_t390;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t392 = _t269*_t27;
  const double _t393 = _hc0[9]*_t163;
  const double _t394 = 0.6e1*_hc0[9];
  const double _t395 = _t21*_t355;
  const double _t396 = 0.18e2*_t269;
  const double _t397 = 0.6e1*_t249;
  const double _t398 = _t140*_t249;
  const double _t399 = 0.3e1*_t277;
  const double _t400 = _t359*_t42;
  const double _t401 = _hc0[5]*_t124;
  const double _t402 = _t331*_t361;
  const double _t403 = _t176*_t361;
  const double _t404 = _t250*_t361;
  const double _t405 = 0.12e2*_t285;
  const double _t406 = _t137*_t278;
  const double _t407 = _t130*_t278;
  const double _t408 = 0.3e1*_t302;
  const double _t409 = _hc4[10]*_t203;
  const double _t410 = _hc1[1]*_hc4[5];
  const double _t411 = _t410*_t6;
  const double _t412 = 0.24e2*_hc4[6];
  const double _t413 = 0.48e2*_t298;
  const double _t414 = _t134*_t376;
  const double _t415 = _hc4[1]*_hc4[5];
  const double _t416 = _t263*_t378;
  const double _t417 = _t155*_t410;
  const double _t418 = _t263*_t376;
  const double _t419 = _t388*_t390;
  const double _t420 = 0.4e1*_hc0[12];
  const double _t421 = 0.24e2*_t393;
  const double _t422 = 0.24e2*_t350;
  const double _t423 = 0.4e1*_t354;
  const double _t424 = 0.12e2*_t244;
  const double _t425 = 0.4e1*_t146;
  const double _t426 = 0.12e2*_t266;
  const double _t427 = 0.4e1*_t391;
  const double _t428 = 0.8e1*_hc4[12];
  const double _t429 = 0.16e2*_hc4[12];
  const double _t430 = 0.48e2*_hc4[9];
  const double _t431 = 0.24e2*_hc1[2];
  const double _t432 = 0.192e3*_t257;
  const double _t433 = 0.96e2*_t260;
  const double _t434 = _hc4[0]*_hc4[9];
  const double _t435 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t436 = ((_hc1[2]) * (_hc1[2]));
  const double _t437 = _hc1[2]*_t259;
  const double _t438 = 0.144e3*_t7;
  const double _t439 = 0.72e2*_t299;
#endif

  const double f = _t13*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _t13*_t20 - _t15*_t16 + _t22*_t25;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = -_hc0[2]*_t26 + _t13*_t48 + _t27*_t31 - _t32*_t33 + _t33*_t40 + _t35*_t36 - _t38*_t39 + _t42*_t44;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = -0.3e1*_hc0[1]*_t77 - _hc0[3]*_t26 + _t13*_t51 - _t32*_t78 + _t36*_t61 - _t38*_t60 + _t40*_t78 + _t52*_t54 - _t57*_t58 - _t59*_t60 + _t62*_t63 + _t63*_t66 - _t64*_t65 + _t64*_t67 - _t68*_t70 + _t71*_t72 + _t73*_t75 + _t79*_t80 + _t81*_t84;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t89 + ((_hc0[2]) * (_hc0[2]))*_t90 - _hc0[2]*_t115*_t15 - 0.6e1*_hc0[2]*_t77 - 0.36e2*_hc0[2]*_t92 + 0.8e1*_hc0[3]*_t87 - _hc0[4]*_t26 + ((_hc4[2]) * (_hc4[2]))*_t13*_t85 + _t100*_t101 + _t100*_t114 + _t100*_t117 - _t102*_t103 - _t102*_t24*_t48 + 0.8e1*_t103*_t74 - _t104*_t118 - _t104*_t98 + _t105*_t72 + 0.24e2*_t106*_t68 + 0.3e1*_t107*_t61 + _t108*_t109 + _t108*_t116 + _t109*_t121 - 0.8e1*_t111*_t35 - _t112*_t113*_t76 + _t112*_t122*_t83 - _t113*_t125 + _t115*_t22*_t35 + _t115*_t79 + _t116*_t121 + _t119*_t84 + _t123*_t127 - _t32*_t86 + _t36*(-_hc0[4]*_hc1[0] - _hc2[4]) - _t38*_t93 + _t40*_t86 - _t59*_t93 - _t62*_t96 - _t65*_t97 - _t66*_t96 + _t67*_t97 - 0.6e1*_t73*_t98 + _t94*_t95 + _t95*_t99;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_hc0[5]*_t26 + _t13*_t137 + _t130*_t36;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = -_hc0[1]*_t147 - _hc0[6]*_t26 + _t13*_t157 + _t138*_t87 - _t139*_t20 - _t140*_t25 + _t143*_t36 - _t144*_t37 + _t145*_t20 + _t146*_t74 + _t148*_t24;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = -_hc0[2]*_t147 + _hc0[2]*_t160 - _hc0[2]*_t169 - _hc0[7]*_t26 + _t107*_t168 + _t108*_t146 + _t120*_t176 + _t13*_t187 - _t139*_t48 + _t145*_t48 + _t148*_t35 + _t158*_t87 - _t161*_t58 - _t162*_t38 - _t162*_t59 + _t164*_t94 + _t164*_t99 - _t165*_t35 + _t167*_t36 - _t168*_t65 + _t168*_t67 - _t170*_t33 + _t171*_t31 - _t172*_t44 - _t173*_t69 + _t173*_t74 - _t175*_t43 + _t177*_t31 + _t178*_t74 - _t179*_t39 - _t180*_t32 + _t180*_t40;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = _hc0[2]*_t188 - _hc0[2]*_t190 - _hc0[3]*_t147 + _hc0[3]*_t160 - _hc0[3]*_t169 - _hc0[5]*_t125 + _hc0[5]*_t56*_t89 - _hc0[6]*_t15*_t78 + _hc0[7]*_t28*_t54 - _hc0[8]*_t26 + _t104*_t213 + _t105*_t219 + _t107*_t206 + _t108*_t178 + _t108*_t221 + _t108*_t226 - _t109*_t198 - 0.6e1*_t111*_t143 - _t112*_t172 + _t114*_t218 + _t115*_t12*_t212 - 0.6e1*_t118*_t217 - _t118*_t239 - 0.3e1*_t120*_t230 + _t120*_t232 + _t121*_t178 + _t121*_t221 + _t121*_t226 + _t13*(_hc4[6]*_t50 + _t151*_t204 - _t204*_t205) - _t139*_t51 + _t143*_t22*_t78 + _t144*_t199*_t52 + _t145*_t51 + _t148*_t61 - _t157*_t24*_t70 - _t165*_t61 - _t170*_t78 - 0.6e1*_t171*_t57 - 0.3e1*_t174*_t71 + _t178*_t211 - _t179*_t60 - _t191*_t92 - _t192*_t38 - _t192*_t59 + _t193*_t194 + _t194*_t201 + _t195*_t196 + _t196*_t202 - _t197*_t62 - _t197*_t66 + _t199*_t200*_t35 - _t206*_t65 + _t206*_t67 - _t207*_t208 + _t207*_t211 - _t208*_t217 - _t209*_t64 - _t210*_t68 + _t211*_t217 - _t214*_t73 - _t215*_t77 - _t216*_t70 + 0.6e1*_t216*_t74 - _t222*_t60 - 0.3e1*_t223*_t68 + _t225*_t63 + _t227*_t43 + _t229*_t71 - _t231*_t69 + _t231*_t74 - _t233*_t57 + _t234*_t52 - _t235*_t64 - _t236*_t60 + _t237*_t35 + _t238*_t63 + _t240*_t64 - _t241*_t32 + _t241*_t40 + _t242*_t79 + _t36*(-_hc0[3]*_hc1[1] - _hc0[8]*_hc1[0] - _hc2[8]);
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_hc0[5]*_t251 - _hc0[9]*_t26 + _t13*_t266 + _t130*_t252 - _t146*_t246 + _t219*_t250 + _t245*_t27 + _t249*_t36;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = -_hc0[1]*_t286 - _hc0[10]*_t26 + _t13*_t302 + _t130*_t237 - _t138*_t222 - _t139*_t180 - _t140*_t173 + _t143*_t279 - _t144*_t281 + _t145*_t180 - _t147*_t162 + _t148*_t168 + _t158*_t268 - _t162*_t169 + _t164*_t273 + _t164*_t283 - _t165*_t168 - _t178*_t246 - _t20*_t270 + _t20*_t276 + _t217*_t278 + _t219*_t280 + _t24*_t287 + _t245*_t66 - _t249*_t65 - _t25*_t272 + _t267*_t87 - _t269*_t54 + _t271*_t33 + _t275*_t36 + _t277*_t74 + _t282*_t81 - _t284*_t285;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = 0.4e1*_hc0[10]*_t87 - _hc0[11]*_t26 + _hc0[2]*_t159*_t267 - _hc0[2]*_t269*_t58 - _hc0[2]*_t286 - _hc0[2]*_t327 + _hc0[5]*_hc0[7]*_t303 + ((_hc0[6]) * (_hc0[6]))*_t303 - 0.24e2*_hc0[6]*_t189 - 0.2e1*_hc0[7]*_t169 - _hc0[7]*_t251 - _hc0[9]*_t58*_t91 - _hc0[9]*_t77 + _t101*_t245 + _t106*_t336 + _t107*_t315 + _t108*_t277 + _t108*_t335 - _t111*_t325 + _t114*_t245 + _t116*_t313 + _t117*_t245 - _t118*_t336 - _t120*_t124*_t320 + _t121*_t277 + _t121*_t335 - _t122*_t230*_t250 + _t13*(_hc4[0]*_hc4[2]*_t301 + _hc4[1]*_hc4[10]*_t183 + _hc4[10]*_t45 + _hc4[2]*_t255 + _hc4[2]*_t288 - _hc4[2]*_t295 + _hc4[2]*_t296 + ((_hc4[6]) * (_hc4[6]))*_t183 + _t181*_t291 + _t181*_t293 + _t182*_t292 + _t185*_t300 - _t186*_t292 - _t291*_t347 - _t293*_t347 - _t294*_t46 + _t344*_t345 - _t345*_t346) - _t137*_t246*_t35 - _t139*_t340 + _t143*_t278*_t33 + 0.8e1*_t143*_t310 + _t145*_t340 - _t158*_t179 - _t158*_t222 - _t158*_t236 - _t161*_t314 - _t161*_t334 - 0.2e1*_t165*_t167 + _t167*_t252 + _t167*_t279 - _t168*_t326 - _t170*_t338 + _t171*_t312 + _t173*_t323 - _t173*_t329 + _t173*_t332 - _t175*_t280 + _t177*_t312 - _t178*_t214 + _t178*_t319 - _t193*_t269 - _t201*_t269 - _t207*_t309 - _t209*_t316 - 0.4e1*_t217*_t223 - _t217*_t309 + _t217*_t319 + _t219*(-_hc0[7]*_t3 - 0.2e1*_hc2[7] - 0.2e1*_t166) - _t223*_t316*_t9 + _t227*_t250 + _t229*_t280 - _t235*_t316 + _t238*_t318 - _t24*_t266*_t284 - _t24*_t272*_t33 + _t240*_t316 + _t243*_t29*_t89 - _t246*_t330 + _t266*_t79 - _t270*_t48 - _t272*_t73 + _t273*_t311 + _t276*_t48 - _t277*_t98 + _t278*_t330 + _t283*_t311 + _t287*_t35 - _t304*_t38 - _t304*_t59 + _t306*_t94 + _t306*_t99 + _t308*_t62 + _t308*_t66 + _t31*_t317 + _t31*_t328 + _t31*_t342 - _t315*_t65 + _t315*_t67 + _t316*_t337 - _t32*_t343 - _t320*_t71*_t76 - _t321*_t69 + _t321*_t74 + 0.8e1*_t322*_t43 + _t323*_t324 + _t324*_t332 + _t333*_t81 - _t335*_t98 - _t338*_t339 + _t338*_t341 + _t343*_t40 + _t36*(-_hc0[11]*_hc1[0] - _hc0[2]*_hc1[2] - _hc0[7]*_t132 - _hc2[11]);
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -_hc0[12]*_t26 + _hc0[9]*_t348 - _hc0[9]*_t351 - _hc0[9]*_t362 + _t13*_t391 - _t139*_t366 + _t145*_t366 - _t165*_t356 + _t171*_t355 + _t219*_t359 + _t233*_t244 + _t249*_t364 + _t278*_t360 + _t278*_t365 + _t282*_t361 - _t285*_t363 - _t350*_t58 + _t354*_t36 - _t357*_t358;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = _hc0[10]*_t348 - _hc0[10]*_t351 - _hc0[10]*_t362 - _hc0[12]*_t38 - _hc0[12]*_t59 + 0.2e1*_hc0[12]*_t87 - _hc0[13]*_t26 + _hc0[9]*_t188 - _hc0[9]*_t190 - 0.3e1*_hc0[9]*_t222 + _t107*_t354 + _t13*(_hc4[1]*_hc4[12]*_t47 + _hc4[10]*_t367 + _hc4[10]*_t369 + _hc4[10]*_t379 + _hc4[12]*_t149 + _hc4[5]*_t151*_t373 + _hc4[6]*_hc4[9]*_t85 + _hc4[6]*_t368 + _hc4[6]*_t370 + _t289*_t409 + _t290*_t373 - _t297*_t377 - _t297*_t382 + _t297*_t387 + _t298*_t386*_t418 + 0.72e2*_t298*_t416 + _t344*_t371 - _t346*_t371 - _t377*_t415 - _t380*_t409 - _t382*_t415 + _t387*_t415 + _t411*_t412 - _t412*_t417 - _t413*_t414 - _t413*_t419) - _t130*_t157*_t363 - _t137*_t143*_t363 - _t139*_t408 + _t145*_t408 + _t163*_t394*_t66 - 0.3e1*_t165*_t275 - _t170*_t366 - _t172*_t280*_t358 - _t174*_t359 + _t178*_t395 - _t191*_t392 - _t195*_t350 + _t195*_t393 - _t202*_t350 + _t207*_t395 + _t207*_t400 + _t207*_t402 - _t210*_t285 + _t213*_t405 - _t215*_t277*_t37 - _t215*_t286 - _t215*_t327 + _t217*_t395 + _t217*_t400 + _t217*_t402 + _t218*_t342 + _t219*(-_hc0[10]*_t3 - _hc0[6]*_t152 - 0.2e1*_hc2[10] - 0.2e1*_t274) + _t220*_t287 + _t220*_t406 - _t221*_t272 - _t221*_t357 - 0.6e1*_t223*_t285 - _t223*_t399 + _t225*_t355 - _t226*_t272 - _t226*_t357 + _t228*_t359 - _t230*_t404 + _t234*_t305 - _t235*_t356 + _t238*_t355 - _t239*_t272 - _t242*_t270 + _t242*_t276 + _t242*_t407 + 0.6e1*_t250*_t322 - _t250*_t358*_t401*_t81 + _t273*_t28*_t394 - _t273*_t396 + _t275*_t364 + _t278*_t321 + _t279*_t315 + _t280*_t403 + _t282*(-0.3e1*_hc2[6] - 0.3e1*_t141 - 0.3e1*_t142) - _t283*_t396 + _t307*_t314 + _t307*_t334 + _t310*_t397 - _t32*_t391 + _t323*_t360 + _t323*_t365 - _t325*_t326 - _t329*_t365 + _t332*_t360 + _t332*_t365 + _t333*_t361 + _t337*_t356 - _t339*_t366 + _t341*_t366 + _t349*_t53*_t88 - _t354*_t65 + _t354*_t67 + _t36*(-_hc0[10]*_t353 - _hc0[13]*_hc1[0] - _hc0[6]*_t352 - _hc2[13]) + _t391*_t40 - _t398*_t80;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = 0.8e1*_hc0[12]*_t268 - _hc0[14]*_t26 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t89 + ((_hc0[9]) * (_hc0[9]))*_t90 - 0.36e2*_hc0[9]*_t392 + _t126*_t146*_t404*(-0.4e1*_hc2[5] - 0.4e1*_t128 - 0.4e1*_t129) + _t13*(_hc1[1]*_t428 + _hc3[5]*_t428 + 0.6e1*((_hc3[9]) * (_hc3[9])) + _hc3[9]*_t371 + _hc4[14]*_t1 + _hc4[14]*_t19 + _hc4[14]*_t3 + _hc4[5]*_t428*_t8 + ((_hc4[9]) * (_hc4[9]))*_t85 + _hc4[9]*_t289*_t431 - _t155*_t431*_t434 + _t254*_t373 + 0.288e3*_t257*_t416 + _t257*_t418*_t438 - _t261*_t433 + 0.216e3*_t264*_t437 + _t372*_t429 + _t374*_t431 - _t375*_t436 - _t381*_t429 + _t383*_t439 - _t384*_t431 + _t385*_t436 - 0.192e3*_t389*_t435 - _t389*_t437*_t438 + 0.120e3*_t4*_t435*_t7/pow(_t5, 0.6e1) + _t411*_t430 - _t414*_t432 - _t417*_t430 - _t419*_t432 - _t433*_t434 + _t434*_t439*_t7) - _t130*_t140*_t426 - 0.12e2*_t137*_t398 - _t139*_t427 + _t145*_t427 - _t147*_t420 + _t148*_t423 - _t165*_t423 - _t169*_t420 + _t171*_t421 - _t171*_t422 - _t172*_t359*_t425 + _t177*_t421 - _t177*_t422 + _t219*(-_hc0[12]*_t3 - _hc0[5]*_t370 - _hc0[9]*_t369 - 0.2e1*_hc2[12]) + 0.8e1*_t249*_t406 + 0.6e1*_t266*_t407 + _t271*_t426 - 0.6e1*_t272*_t277 - _t272*_t405 - 0.8e1*_t277*_t357 + 0.3e1*_t279*_t354 + _t282*(-_hc0[5]*_t369 - 0.3e1*_hc2[9] - 0.3e1*_t247 - 0.3e1*_t248) + 0.24e2*_t285*_t313 - _t286*_t394 + _t287*_t397 + _t317*_t424 - _t327*_t394 + _t328*_t424 + _t336*_t400 + _t336*_t402 - _t357*_t405 + 0.2e1*_t359*_t403 + _t36*(-_hc0[12]*_t152 - _hc0[14]*_hc1[0] - _hc0[9]*_t370 - _hc2[14]) + _t399*_t400 + _t399*_t402 - _t401*_t404*_t425;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_alpha(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[15];
  pc07_z(p, x, u, _hc0);
  double _hc1[5];
  pc07_fab(p, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = _hc0[0]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]));
  const double _t3 = 0.2e1*_hc1[1];
  const double _t4 = _hc0[0]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = 0.6e1*_hc1[1];
  const double _t6 = _hc0[1]*_t5;
  const double _t7 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t8 = 0.3e1*_hc1[2];
  const double _t9 = _hc0[0]*_hc1[3];
  const double _t10 = 0.3e1*_t4;
  const double _t11 = _hc0[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = 0.8e1*_hc1[1];
  const double _t13 = _hc0[1]*_hc0[3];
  const double _t14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t15 = 0.4e1*_hc1[3];
  const double _t16 = ((_hc0[2]) * (_hc0[2]));
  const double _t17 = _hc0[0]*_hc1[4];
  const double _t18 = 0.4e1*_t4;
  const double _t19 = _hc1[2]*_t2;
  const double _t20 = _t2*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc0[1]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = 0.4e1*_hc1[1];
  const double _t23 = _hc0[6]*_t22;
  const double _t24 = _hc0[2]*_hc0[5];
  const double _t25 = 0.2e1*_t4;
  const double _t26 = _hc0[6]*_t25;
  const double _t27 = _hc0[5]*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = _hc0[6]*_t5;
  const double _t29 = _hc0[3]*_hc0[5];
  const double _t30 = _hc0[6]*_t10;
  const double _t31 = _hc1[2]*_t21;
  const double _t32 = 0.9e1*_t31;
  const double _t33 = 0.9e1*_hc0[6];
  const double _t34 = _hc0[5]*_t7;
  const double _t35 = _t21*_t9;
  const double _t36 = 0.3e1*_t35;
  const double _t37 = 0.3e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc0[1]*_hc0[9];
  const double _t40 = _hc0[1]*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[1]*_hc0[10];
  const double _t42 = _hc0[2]*_hc0[9];
  const double _t43 = _hc0[5]*_hc0[7];
  const double _t44 = ((_hc0[6]) * (_hc0[6]));
  const double _t45 = _hc0[9]*_t2;
  const double _t46 = _hc0[2]*_t38;
  const double _t47 = _t2*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc0[5]*_t5;
  const double _t49 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t50 = _hc0[5]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = _hc0[1]*_hc0[12];
  const double _t52 = _hc0[1]*_t49;
  const double _t53 = _hc1[2]*_t38;
  const double _t54 = _t38*_t9;
  const double _t55 = _hc0[12]*_hc0[5];
  const double _t56 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t57 = ((_hc0[9]) * (_hc0[9]));
#endif

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc0[1]*_hc1[0] + _hc0[1]*_t1;
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc0[2]*_hc1[0] + _hc0[2]*_t1 + _t2*_t3 + _t2*_t4;
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = _hc0[2]*_t11 + _hc0[2]*_t6 + _hc0[3]*_hc1[0] + _hc0[3]*_t1 + _t7*_t8 + _t7*_t9;
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = 0.18e2*_hc0[2]*_t19 + 0.6e1*_hc0[2]*_t20 + _hc0[4]*_hc1[0] + _hc0[4]*_t1 + _t10*_t16 + _t12*_t13 + _t13*_t18 + _t14*_t15 + _t14*_t17 + _t16*_t5;
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[5]*_hc1[0] + _hc0[5]*_t1;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = _hc0[6]*_hc1[0] + _hc0[6]*_t1 + _t21*_t3 + _t21*_t4;
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = _hc0[1]*_t23 + _hc0[1]*_t26 + _hc0[7]*_hc1[0] + _hc0[7]*_t1 + _t24*_t3 + _t24*_t4 + _t27*_t8 + _t27*_t9;
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = _hc0[2]*_t28 + _hc0[2]*_t30 + _hc0[2]*_t32 + _hc0[2]*_t36 + _hc0[7]*_t11 + _hc0[7]*_t6 + _hc0[8]*_hc1[0] + _hc0[8]*_t1 + _t15*_t34 + _t17*_t34 + _t19*_t33 + _t20*_t37 + _t29*_t3 + _t29*_t4;
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[9]*_hc1[0] + _hc0[9]*_t1 + _t3*_t38 + _t38*_t4;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = _hc0[10]*_hc1[0] + _hc0[10]*_t1 + _hc0[5]*_t23 + _hc0[5]*_t26 + _t3*_t39 + _t39*_t4 + _t40*_t8 + _t40*_t9;
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = _hc0[11]*_hc1[0] + _hc0[11]*_t1 + 0.12e2*_hc0[6]*_t31 + 0.4e1*_hc0[6]*_t35 + _t15*_t47 + _t17*_t47 + _t22*_t41 + _t22*_t43 + _t22*_t44 + _t25*_t41 + _t25*_t43 + _t25*_t44 + _t3*_t42 + _t4*_t42 + _t45*_t8 + _t45*_t9 + _t46*_t8 + _t46*_t9;
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[12]*_hc1[0] + _hc0[12]*_t1 + _hc0[9]*_t48 + _hc0[9]*_t50 + _t49*_t8 + _t49*_t9;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = _hc0[10]*_t48 + _hc0[10]*_t50 + _hc0[13]*_hc1[0] + _hc0[13]*_t1 + _hc0[9]*_t28 + _hc0[9]*_t30 + _hc0[9]*_t32 + _hc0[9]*_t36 + _t15*_t52 + _t17*_t52 + _t3*_t51 + _t33*_t53 + _t37*_t54 + _t4*_t51;
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[14]*_hc1[0] + _hc0[14]*_t1 + 0.18e2*_hc0[9]*_t53 + 0.6e1*_hc0[9]*_t54 + _t10*_t57 + _t12*_t55 + _t15*_t56 + _t17*_t56 + _t18*_t55 + _t5*_t57;
  out[14] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_f(const xc_func_type *p, double x, double u, double *out) {

  double _hc0[15];
  pc07_alpha(p, x, u, _hc0);
  double _hc1[5];
  pc07_f_W(p, x, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = _hc0[1];
  out[1] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = _hc0[2];
  out[2] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = _hc0[3];
  out[3] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du4 = _hc0[4];
  out[4] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[5] + _hc1[1];
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = _hc0[6];
  out[6] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = _hc0[7];
  out[7] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du3 = _hc0[8];
  out[8] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[9] + _hc1[2];
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = _hc0[10];
  out[10] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du2 = _hc0[11];
  out[11] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[12];
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_du = _hc0[13];
  out[13] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[14];
  out[14] = d4f_dx4;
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
  const mgga_k_pc07_params *params = (const mgga_k_pc07_params *)(p->params);

  double _hc0[5];
  opz_pow_n_m1_n5_3(p, 0.1e1 - p->zeta_threshold, _hc0);
  const double _t1 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t2 = sqrt(sigma_ss);
  const double _t3 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t4 = -p->dens_threshold + n_s <= 0;
  const double _t5 = (POW_1_3(n_s) * POW_1_3(n_s));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = (M_PI * M_CBRTPI);
  const double _t8 = _hc0[0] + 0.1e1;
  const double _t9 = _t6*_t7*_t8;
  const double _t10 = (0.3e1 / 0.20e2)*_t9;
  const double _t11 = _t10*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = pow(n_s, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.1e1 / (_t2));
  const double _t20 = (0.3e1 / 0.40e2)*_t9;
  const double _t21 = _t19*_t20;
  const double _t24 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t19*_t24;
  const double _t27 = (0.1e1 / (n_s * n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = pow(sigma_ss, -0.3e1 / 0.2e1);
  const double _t33 = (0.3e1 / 0.80e2)*_t9;
  const double _t34 = _t32*_t33;
  const double _t35 = (0.1e1 / (n_s * n_s));
  const double _t36 = (0.1e1 / (sigma_ss));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _t33*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _t24*_t9;
  const double _t44 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t45 = (0.3e1 / 0.160e3)*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _t46*_t9;
  const double _t49 = pow(sigma_ss, -0.5e1 / 0.2e1);
  const double _t50 = (0.9e1 / 0.160e3)*_t9;
  const double _t51 = (0.1e1 / (sigma_ss * sigma_ss));
  const double _t54 = pow(n_s, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = _t54*_t9;
  const double _t56 = (0.9e1 / 0.160e3)*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = (0.1e1 / (POW_1_3(n_s)));
  const double _t59 = (0.1e1 / 0.10e2)*_t9;
  const double _t60 = (0.5e1 / 0.3e1)*_t14;
  const double _t62 = (0.4e1 / 0.3e1)*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = (0.5e1 / 0.3e1)*lapl_s;
  const double _t67 = _t16*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = (0.10e2 / 0.3e1)*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = (0.1e1 / 0.20e2)*_t19;
  const double _t82 = (0.2e1 / 0.3e1)*_t39;
  const double _t83 = (0.2e1 / 0.3e1)*_t19;
  const double _t84 = (0.5e1 / 0.6e1)*lapl_s;
  const double _t85 = _t19*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = (0.2e1 / 0.3e1)*_t44;
  const double _t90 = (0.3e1 / 0.2e1)*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t94 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t97 = (0.1e1 / 0.40e2)*_t32;
  const double _t98 = (0.1e1 / (n_s * n_s * n_s));
  const double _t100 = (0.1e1 / 0.3e1)*_t19;
  const double _t101 = _t100*_t54;
  const double _t102 = (0.1e1 / 0.3e1)*_t36;
  const double _t104 = (0.5e1 / 0.12e2)*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t107 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t109 = _t104*_t36;
  const double _t110 = _t16*_t9;
  const double _t111 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t112 = _t32*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t113 = (0.1e1 / 0.30e2)*_t9;
  const double _t114 = _t58*_t9;
  const double _t115 = (0.1e1 / 0.5e1)*_t114;
  const double _t116 = (0.40e2 / 0.9e1)*_t39;
  const double _t118 = (0.28e2 / 0.9e1)*_t2;
  const double _t121 = _t24*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = (0.40e2 / 0.9e1)*lapl_s;
  const double _t131 = _t27*_t62;
  const double _t133 = _t60*lapl_s;
  const double _t140 = (0.1e1 / 0.60e2)*_t19;
  const double _t142 = (0.14e2 / 0.9e1)*_t57;
  const double _t143 = (0.14e2 / 0.9e1)*_t19;
  const double _t144 = (0.20e2 / 0.9e1)*lapl_s;
  const double _t145 = _t24*_t83;
  const double _t146 = _t27*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t152 = _t27*_t90;
  const double _t153 = _t30*lapl_s;
  const double _t154 = _t102*_t39;
  const double _t155 = _t109*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t156 = (0.2e1 / 0.45e2)*_t9;
  const double _t157 = _t1*_t59;
  const double _t158 = (0.3e1 / 0.10e2)*_t114;
  const double _t159 = (0.440e3 / 0.27e2)*_t57;
  const double _t161 = (0.280e3 / 0.27e2)*_t2;
  const double _t164 = _t118*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t184 = _t143*_t46;
  const double _t185 = _t144*_t19;
  const double _t187 = _t116*lapl_s;
#endif
  double _hc1[15];
  pc07_f(p, _t1*_t2, _t3*lapl_s, _hc1);
  const double _t12 = my_piecewise3(_t4, 0, _hc1[0]*_t11);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = my_piecewise3(_t4, 0, _hc1[1]*_t10/n_s);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = my_piecewise3(_t4, 0, _hc1[2]*_t10*_t14);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = my_piecewise3(_t4, 0, _hc1[3]*_t10*_t16);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _hc1[5]/_t5;
  const double _t23 = my_piecewise3(_t4, 0, _t21*_t22);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = my_piecewise3(_t4, 0, _hc1[6]*_t20*_t25);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc1[7]*_t27;
  const double _t29 = my_piecewise3(_t4, 0, _t21*_t28);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _hc1[8]*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = my_piecewise3(_t4, 0, (0.3e1 / 0.80e2)*_hc1[9]*_t35*_t36*_t6*_t7*_t8 - _t22*_t34);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc1[10]*_t39;
  const double _t42 = _hc1[6]*_t41;
  const double _t43 = my_piecewise3(_t4, 0, -0.3e1 / 0.80e2*_t32*_t42 + _t38*_t40);
  const double _t48 = _hc1[12]*_t47;
  const double _t52 = _hc1[9]*_t51;
  const double _t53 = my_piecewise3(_t4, 0, _t22*_t49*_t50 - _t35*_t50*_t52 + _t45*_t48);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = _hc1[1]*_t60;
  const double _t63 = _hc1[5]*_t24;
  const double _t64 = -_t61*lapl_s - _t62*_t63;
  const double _t65 = my_piecewise3(_t4, 0, _hc1[0]*_t58*_t59 + _t11*_t64);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = _hc1[6]*_t27;
  const double _t69 = -_hc1[2]*_t67 - _t61 - _t62*_t68;
  const double _t70 = my_piecewise3(_t4, 0, _hc1[1]*_t35*_t59 + _t11*_t69);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _hc1[3]*_t18;
  const double _t73 = _hc1[7]*_t30;
  const double _t74 = -_hc1[2]*_t71 - _t62*_t73 - _t66*_t72;
  const double _t75 = my_piecewise3(_t4, 0, _hc1[2]*_t39*_t59 + _t11*_t74);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _hc1[4]*_t66;
  const double _t78 = _hc1[8]*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = _hc1[5]*_t3;
  const double _t81 = _t80*_t9;
  const double _t86 = -_hc1[9]*_t82 - _t63*_t83 - _t68*_t85;
  const double _t87 = my_piecewise3(_t4, 0, _t11*_t86 + _t79*_t81);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _hc1[6]*_t47;
  const double _t91 = _t19*_t73;
  const double _t92 = -_hc1[10]*_t89 - _t68*_t90 - _t84*_t91;
  const double _t93 = my_piecewise3(_t4, 0, _t11*_t92 + _t79*_t88);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = _hc1[11]*_t94;
  const double _t96 = _hc1[8]*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _hc1[9]*_t36*_t9;
  const double _t103 = _hc1[10]*_t36*_t44;
  const double _t105 = -_hc1[12]*_t101 + (0.1e1 / 0.3e1)*_hc1[5]*_t24*_t32 + (0.5e1 / 0.12e2)*_hc1[6]*_t27*_t32*lapl_s - _hc1[9]*_t102*_t39 - _t103*_t104;
  const double _t106 = my_piecewise3(_t4, 0, _t105*_t11 - _t81*_t97 + (0.1e1 / 0.40e2)*_t98*_t99);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _hc1[13]*_t107;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t117 = _hc1[1]*_t116;
  const double _t119 = _hc1[5]*_t46;
  const double _t120 = _hc1[2]*_t60;
  const double _t122 = -_hc1[6]*_t121 - _t120*lapl_s;
  const double _t123 = _t122*_t60;
  const double _t124 = _hc1[6]*_t60;
  const double _t125 = -_hc1[9]*_t121 - _t124*lapl_s;
  const double _t126 = _t117*lapl_s + _t118*_t119 - _t121*_t125 - _t123*lapl_s;
  const double _t127 = my_piecewise3(_t4, 0, -_hc1[0]*_t1*_t113 + _t11*_t126 + _t115*_t64);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t128 = _hc1[2]*_t44;
  const double _t130 = _hc1[6]*_t54;
  const double _t132 = -_hc1[3]*_t67 - _hc1[7]*_t131 - _t120;
  const double _t134 = -_hc1[10]*_t131 - _hc1[7]*_t67 - _t124;
  const double _t135 = _t117 + _t118*_t130 - _t121*_t134 - _t123 + _t128*_t129 - _t132*_t133;
  const double _t136 = my_piecewise3(_t4, 0, -_hc1[1]*_t113*_t98 + _t11*_t135 + _t115*_t69);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = _hc1[3]*_t129;
  const double _t138 = _hc1[7]*_t118;
  const double _t139 = _hc1[11]*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t141 = _hc1[5]*_t14*_t9;
  const double _t147 = -_hc1[10]*_t82 - _hc1[6]*_t145 - _hc1[7]*_t146;
  const double _t148 = _t147*_t60;
  const double _t149 = -_hc1[10]*_t146 - _hc1[12]*_t82 - _hc1[9]*_t145;
  const double _t150 = _hc1[9]*_t142 + _t119*_t143 - _t121*_t149 - _t125*_t145 + _t130*_t144*_t19 - _t148*lapl_s;
  const double _t151 = my_piecewise3(_t4, 0, _t11*_t150 + _t115*_t86 - _t140*_t141);
  const double _t160 = _hc1[1]*_t159;
  const double _t162 = _hc1[5]*_t16;
  const double _t163 = _hc1[2]*_t116;
  const double _t165 = _hc1[3]*_t60;
  const double _t166 = -_hc1[7]*_t121 - _t165*lapl_s;
  const double _t167 = _t166*_t60;
  const double _t168 = _hc1[7]*_t60;
  const double _t169 = -_hc1[10]*_t121 - _t168*lapl_s;
  const double _t170 = _hc1[6]*_t164 - _t121*_t169 + _t163*lapl_s - _t167*lapl_s;
  const double _t171 = _t170*_t60;
  const double _t172 = _hc1[6]*_t116;
  const double _t173 = _t169*_t60;
  const double _t174 = _hc1[10]*_t60;
  const double _t175 = -_hc1[12]*_t121 - _t174*lapl_s;
  const double _t176 = _hc1[9]*_t164 - _t121*_t175 + _t172*lapl_s - _t173*lapl_s;
  const double _t177 = -_t121*_t176 + (0.80e2 / 0.9e1)*_t122*_t39*lapl_s + (0.56e2 / 0.9e1)*_t125*_t2*_t46 - _t160*lapl_s - _t161*_t162 - _t171*lapl_s;
  const double _t178 = my_piecewise3(_t4, 0, _hc1[0]*_t156*_t24 + _t11*_t177 + _t126*_t158 - _t157*_t64);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t179 = _hc1[2]*lapl_s;
  const double _t180 = _hc1[6]*_t161;
  const double _t181 = -_hc1[11]*_t131 - _hc1[8]*_t67 - _t168;
  const double _t182 = _hc1[10]*_t54;
  const double _t183 = _hc1[6]*lapl_s;
  const double _t186 = -_hc1[10]*_t145 - _hc1[11]*_t146 - _hc1[13]*_t82;
  const double _t188 = -_hc1[11]*_t121 - _hc1[8]*_t133;
  const double _t189 = -_hc1[11]*_t133 - _hc1[13]*_t121;
  const double _t190 = _hc1[10]*_t164 + _hc1[7]*_t187 - _t121*_t189 - _t133*_t188;
#endif

  const double f = my_piecewise3(_t4, 0, _t12*n_s);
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
  const double df_dlapl_s = my_piecewise3(_t4, 0, _t13*n_s);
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
  const double d2f_dlapl_s2 = my_piecewise3(_t4, 0, _t15*n_s);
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
  const double d3f_dlapl_s3 = my_piecewise3(_t4, 0, _t17*n_s);
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _hc1[4]*_t10*_t18));
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t4, 0, _t23*n_s);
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
  const double d2f_dsigma_ss_dlapl_s = my_piecewise3(_t4, 0, _t26*n_s);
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
  const double d3f_dsigma_ss_dlapl_s2 = my_piecewise3(_t4, 0, _t29*n_s);
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _t20*_t30*_t31));
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t4, 0, _t37*n_s);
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
  const double d3f_dsigma_ss2_dlapl_s = my_piecewise3(_t4, 0, _t43*n_s);
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _hc1[11]*_t38*_t44 - _t28*_t34));
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t4, 0, _t53*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = 0;
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _hc1[13]*_t45*_t55 - _t40*_t50*_t51 + _t42*_t56));
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, (0.3e1 / 0.320e3)*_hc1[14]*_t51*_t57*_t6*_t7*_t8 + (0.9e1 / 0.64e2)*_hc1[9]*_t35*_t6*_t7*_t8/(sigma_ss * sigma_ss * sigma_ss) - 0.9e1 / 0.64e2*_t22*_t9/pow(sigma_ss, 0.7e1 / 0.2e1) - _t48*_t56));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t4, 0, _t12 + _t65*n_s);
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
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t4, 0, _t13 + _t70*n_s);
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
  const double d3f_dn_s_dlapl_s2 = my_piecewise3(_t4, 0, _t15 + _t75*n_s);
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = my_piecewise3(_t4, 0, _t17 + n_s*my_piecewise3(_t4, 0, _hc1[3]*_t44*_t59 + _t11*(-0.5e1*_t72 - _t76/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - _t77*_t78)));
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t4, 0, _t23 + _t87*n_s);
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
  const double d3f_dn_s_dsigma_ss_dlapl_s = my_piecewise3(_t4, 0, _t26 + _t93*n_s);
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = my_piecewise3(_t4, 0, _t29 + n_s*my_piecewise3(_t4, 0, _hc1[7]*_t55*_t79 + _t11*(-_t77*_t96 - 0.7e1 / 0.3e1*_t91 - 0.2e1 / 0.3e1*_t95)));
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t4, 0, _t106*n_s + _t37);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = 0;
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = my_piecewise3(_t4, 0, _t43 + n_s*my_piecewise3(_t4, 0, (0.1e1 / 0.40e2)*_hc1[10]*_t36*_t57*_t9 + _t11*((0.3e1 / 0.4e1)*_hc1[6]*_t27*_t32 + (0.5e1 / 0.12e2)*_hc1[7]*_t30*_t32*lapl_s - _t100*_t108 - 0.3e1 / 0.4e1*_t103 - _t109*_t95) - _t88*_t97));
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t4, 0, _t53 + n_s*my_piecewise3(_t4, 0, (0.1e1 / 0.80e2)*_hc1[12]*_t110*_t32 + _t11*((0.5e1 / 0.8e1)*_hc1[10]*_t44*_t51*lapl_s - 0.1e1 / 0.6e1*_hc1[14]*_t111*_t36 + (0.1e1 / 0.2e1)*_hc1[9]*_t39*_t51 - 0.5e1 / 0.24e2*_t108*_t112 - 0.1e1 / 0.2e1*_t49*_t63 - 0.5e1 / 0.8e1*_t49*_t68*lapl_s) + _t33*_t49*_t80 - _t33*_t52*_t98));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t4, 0, _t127*n_s + 0.2e1*_t65);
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
  const double d3f_dn_s2_dlapl_s = my_piecewise3(_t4, 0, _t136*n_s + 0.2e1*_t70);
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = my_piecewise3(_t4, 0, 0.2e1*_t75 + n_s*my_piecewise3(_t4, 0, -_hc1[2]*_t113*_t57 + _t11*(_t107*_t138 - _t121*(-_hc1[7]*_t71 - _hc1[8]*_t18*_t66 - _t139*_t62) + (0.80e2 / 0.9e1)*_t128 - 0.10e2 / 0.3e1*_t132*_t14 - _t133*(-_hc1[3]*_t71 - _t18*_t76 - _t30*_t78) + _t137*_t94) + _t115*_t74));
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t4, 0, _t151*n_s + 0.2e1*_t87);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = 0;
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = my_piecewise3(_t4, 0, 0.2e1*_t93 + n_s*my_piecewise3(_t4, 0, -_hc1[6]*_t110*_t140 + _t11*((0.14e2 / 0.9e1)*_hc1[10]*_t111 + (0.34e2 / 0.9e1)*_hc1[6]*_t19*_t54 + (0.20e2 / 0.9e1)*_hc1[7]*_t107*_t19*lapl_s - _t121*(-_hc1[10]*_t152 - _hc1[13]*_t89 - _t139*_t85) - _t133*(-_hc1[11]*_t89 - _hc1[7]*_t152 - 0.5e1 / 0.6e1*_t153*_t31) - _t134*_t145 - _t148) + _t115*_t92));
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t4, 0, 0.2e1*_t106 + n_s*my_piecewise3(_t4, 0, _t105*_t115 + _t11*((0.10e2 / 0.9e1)*_hc1[10]*_t111*_t36*lapl_s + (0.7e1 / 0.9e1)*_hc1[12]*_t18*_t19 + (0.7e1 / 0.9e1)*_hc1[9]*_t36*_t57 - 0.10e2 / 0.9e1*_t112*_t130 - 0.7e1 / 0.9e1*_t119*_t32 - _t121*((0.5e1 / 0.12e2)*_hc1[10]*_t27*_t32*lapl_s - _hc1[12]*_t154 - _hc1[13]*_t155 - _hc1[14]*_t101 + (0.1e1 / 0.3e1)*_hc1[9]*_t24*_t32) + (0.1e1 / 0.3e1)*_t125*_t24*_t32 - _t133*(-_hc1[10]*_t154 - _hc1[11]*_t155 - _hc1[13]*_t101 + (0.1e1 / 0.3e1)*_hc1[6]*_t24*_t32 + (0.5e1 / 0.12e2)*_hc1[7]*_t27*_t32*lapl_s) - 0.4e1 / 0.3e1*_t149*_t25) + (0.1e1 / 0.120e3)*_t141*_t32 - 0.1e1 / 0.120e3*_t27*_t99));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t4, 0, 0.3e1*_t127 + _t178*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = 0;
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = my_piecewise3(_t4, 0, 0.3e1*_t136 + n_s*my_piecewise3(_t4, 0, _hc1[1]*_t156*_t27 + _t11*(-0.440e3 / 0.27e2*_t111*_t179 - _t121*(_hc1[7]*_t129*_t44 + _t118*_t182 - _t121*(-_hc1[11]*_t67 - _hc1[13]*_t131 - _t174) - _t133*_t181 + _t172 - _t173) + (0.80e2 / 0.9e1)*_t122*_t39 + (0.80e2 / 0.9e1)*_t132*_t39*lapl_s - _t133*(-_t121*_t181 - _t133*(-_hc1[4]*_t67 - _t165 - _t27*_t78) + _t137*_t44 + _t138*_t54 + _t163 - _t167) + (0.56e2 / 0.9e1)*_t134*_t2*_t46 - _t160 - _t171 - _t18*_t180) + _t135*_t158 - _t157*_t69));
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t4, 0, 0.3e1*_t151 + n_s*my_piecewise3(_t4, 0, (0.1e1 / 0.45e2)*_hc1[5]*_t19*_t39*_t9 + _t11*(-0.140e3 / 0.27e2*_hc1[9]*_t30 - _t121*(_hc1[12]*_t142 + _hc1[9]*_t184 - _t121*(-_hc1[12]*_t145 - _hc1[13]*_t146 - _hc1[14]*_t82) - _t133*_t186 - _t145*_t175 + _t182*_t185) + (0.28e2 / 0.9e1)*_t125*_t19*_t46 - _t133*(_hc1[10]*_t142 + _hc1[6]*_t184 + _hc1[7]*_t185*_t54 - _t121*_t186 - _t133*(-_hc1[11]*_t82 - _hc1[7]*_t145 - _t27*_t96) - _t145*_t169) - _t145*_t176 + (0.80e2 / 0.9e1)*_t147*_t39*lapl_s + (0.56e2 / 0.9e1)*_t149*_t2*_t46 - 0.140e3 / 0.27e2*_t162*_t19 - 0.220e3 / 0.27e2*_t18*_t183*_t19) + _t150*_t158 - _t157*_t86));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t4, 0, 0.4e1*_t178 + n_s*my_piecewise3(_t4, 0, -0.14e2 / 0.135e3*_hc1[0]*_t47 - 0.1e1 / 0.5e1*_t1*_t126*_t9 + _t11*((0.6160e4 / 0.81e2)*_hc1[1]*_t153 + (0.3640e4 / 0.81e2)*_hc1[5]*_t2*_t44 - _t121*(-_hc1[9]*_t16*_t161 - _t121*(_hc1[10]*_t187 + _hc1[12]*_t164 - _t121*(-_hc1[13]*_t133 - _hc1[14]*_t121) - _t133*_t189) - _t133*_t190 - _t159*_t183 + (0.80e2 / 0.9e1)*_t169*_t39*lapl_s + (0.56e2 / 0.9e1)*_t175*_t2*_t46) - 0.440e3 / 0.9e1*_t122*_t57*lapl_s - 0.280e3 / 0.9e1*_t125*_t16*_t2 - _t133*(-_t121*_t190 - _t133*(_hc1[3]*_t187 - _t121*_t188 - _t133*(-_hc1[4]*_t133 - _t24*_t78) + _t138*_t46) - _t159*_t179 - _t16*_t180 + (0.80e2 / 0.9e1)*_t166*_t39*lapl_s + (0.56e2 / 0.9e1)*_t169*_t2*_t46) + (0.40e2 / 0.3e1)*_t170*_t39*lapl_s + (0.28e2 / 0.3e1)*_t176*_t2*_t46) + (0.2e1 / 0.5e1)*_t114*_t177 + (0.8e1 / 0.45e2)*_t41*_t64));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_K_PC07_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_k_pc07.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_pc07_params *params = (const mgga_k_pc07_params *)(p->params);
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