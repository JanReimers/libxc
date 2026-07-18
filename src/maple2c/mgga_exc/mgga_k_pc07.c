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

GPU_DEVICE_FUNCTION static inline void pc07_f_W_pf(const xc_func_type *p, double x2, double *out) {

  const double _t1 = (0.5e1 / 0.72e2)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);

  const double f = _t1*x2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx2 = _t1;
  out[1] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0;
  out[2] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0;
  out[3] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx24 = 0;
  out[4] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_Delta_pf(const xc_func_type *p, double x2, double u, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.5184e4)*_t3;
  const double _t5 = _t4*x2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / 0.2916e4)*_t3;
#endif

  const double f = (0.1e1 / 0.5832e4)*_t3*(u * u) + (0.1e1 / 0.17496e5)*_t3*(x2 * x2) - _t5*u;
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
  const double df_dx2 = (0.1e1 / 0.8748e4)*_t1*_t2*x2 - _t4*u;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_du = -_t4;
  out[6] = d2f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du2 = 0;
  out[7] = d3f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du3 = 0;
  out[8] = d4f_dx2_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = (0.1e1 / 0.8748e4)*_t3;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_du = 0;
  out[10] = d3f_dx22_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_du2 = 0;
  out[11] = d4f_dx22_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_du = 0;
  out[13] = d4f_dx23_du;
  const double d4f_dx24 = 0;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_S_pf(const xc_func_type *p, double x2, double u, double *out) {

  double _hc0[5];
  pc07_f_W_pf(p, x2, _hc0);
  double _hc1[15];
  pc07_Delta_pf(p, x2, u, _hc1);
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
  const double _t28 = _hc0[1]*_t27;
  const double _t29 = _t1*_t28;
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
  const double _t38 = 0.2e1*_t28;
  const double _t39 = _hc1[0]*_t38;
  const double _t40 = -_hc1[1]*_t39 + _t35 + _t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _t3*_t9;
  const double _t42 = _t10*_t40;
  const double _t43 = _hc1[1]*_t32;
  const double _t44 = -0.2e1*_hc1[1]*_hc1[6]*_t3 - _hc1[2]*_hc1[5]*_t3 + _hc1[2]*_t39 + _t38*_t9;
  const double _t45 = -_t44;
  const double _t46 = 0.6e1*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = 0.3e1*_t3;
  const double _t48 = 0.3e1*_hc1[2]*_t32;
  const double _t49 = _t47*_t9;
  const double _t50 = _t10*_t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = _t10*_t30;
  const double _t52 = _hc1[9]*_t32;
  const double _t53 = ((_hc1[5]) * (_hc1[5]));
  const double _t54 = _t3*_t53;
  const double _t55 = _hc1[0]*_hc1[5];
  const double _t56 = 0.4e1*_t28;
  const double _t57 = ((_hc0[1]) * (_hc0[1]));
  const double _t58 = _t11*_t57;
  const double _t59 = _t1*_t58;
  const double _t60 = _t52 + _t54 - _t55*_t56 + 0.3e1*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t18*_t31;
  const double _t62 = _t30*_t61;
  const double _t63 = -_t40;
  const double _t64 = _t10*_t60;
  const double _t65 = _t32*_t64;
  const double _t66 = _hc1[9]*_t3;
  const double _t67 = _hc1[5]*_t56;
  const double _t68 = 0.6e1*_t58;
  const double _t69 = _hc1[0]*_t68;
  const double _t70 = -_hc1[0]*_hc1[6]*_t56 + _hc1[1]*_t66 - _hc1[1]*_t67 + _hc1[1]*_t69 + 0.2e1*_hc1[6]*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = _t18*_t40;
  const double _t72 = 0.6e1*_t43;
  const double _t73 = _t30*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _hc1[9]*_t46;
  const double _t75 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))/pow(_t2, 0.5e1);
  const double _t76 = -0.18e2*_hc1[0]*_hc1[5]*_t11*_t57 + _hc1[0]*_t74 - 0.3e1*_hc1[5]*_hc1[9]*_t3 + 0.12e2*_t1*_t75 + _t46*_t53;
  const double _t77 = -_t76;
  const double _t78 = _hc1[5]*_t32;
  const double _t79 = 0.3e1*_t29 - 0.3e1*_t78;
  const double _t80 = 0.2e1*_t51;
  const double _t81 = -_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = _hc1[5]*_t28;
  const double _t83 = _t30*_t79;
  const double _t84 = _t25*_t31*_t83;
  const double _t85 = _t61*_t79;
  const double _t86 = 0.3e1*_t81;
  const double _t87 = 0.36e2*_t58;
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
  const double df_dx2 = _t31*_t6;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_du = -_hc1[1]*_t34 + _t40*_t6;
  out[6] = d2f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du2 = -_hc1[2]*_t34 + 0.3e1*_t1*_t11*_t18*_t31*_t9 - _t33*_t41 - 0.2e1*_t42*_t43 + _t45*_t6;
  out[7] = d3f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du3 = 0.9e1*_hc1[0]*_t11*_t16*_t18*_t31 + 0.9e1*_hc1[1]*_hc1[2]*_t1*_t11*_t18*_t31 - _hc1[1]*_hc1[2]*_t33*_t47 + 0.9e1*_t1*_t11*_t18*_t40*_t9 - _t22*_t26*_t31 - _t42*_t48 - _t42*_t49 - 0.3e1*_t45*_t50 + _t6*(0.3e1*_hc1[2]*_hc1[6]*_t3 - _t14*_t46);
  out[8] = d4f_dx2_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = _t31*_t51 + _t6*_t60;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_du = -_hc1[1]*_t65 + _t33*_t63 + _t40*_t51 - 0.3e1*_t43*_t62 + _t6*_t70;
  out[10] = d3f_dx22_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_du2 = -_hc1[2]*_t65 + 0.3e1*_t1*_t11*_t18*_t60*_t9 + 0.15e2*_t1*_t11*_t25*_t30*_t31*_t9 + _t10*_t30*_t45 + _t10*_t31*_t44 + 0.2e1*_t10*_t40*_t63 - _t41*_t64 - _t48*_t62 - _t49*_t62 - 0.2e1*_t50*_t70 + _t6*(-0.8e1*_hc1[1]*_hc1[6]*_t28 + _hc1[2]*_t66 - _hc1[2]*_t67 + _hc1[2]*_t69 + 0.2e1*((_hc1[6]) * (_hc1[6]))*_t3 + _t68*_t9) - _t61*_t63*_t72 - _t71*_t73;
  out[11] = d4f_dx22_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = _t33*_t81 + _t6*_t77 + _t60*_t80 + _t62*_t79;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_du = -_t18*_t60*_t73 - _t33*_t70 + _t42*_t81 - _t43*_t61*_t86 - 0.5e1*_t43*_t84 - _t50*_t77 + _t6*(-0.24e2*_hc1[0]*_hc1[1]*_t75 + 0.18e2*_hc1[0]*_hc1[6]*_t11*_t57 + 0.18e2*_hc1[1]*_hc1[5]*_t11*_t57 - _hc1[1]*_t74 + 0.3e1*_hc1[6]*_hc1[9]*_t3 - 0.12e2*_hc1[6]*_t82) + _t62*(0.6e1*_hc0[1]*_hc1[0]*_hc1[1]*_t27 - 0.3e1*_t35 - 0.3e1*_t37) + 0.2e1*_t63*_t64 + _t63*_t85 + _t70*_t80 + _t71*_t83;
  out[13] = d4f_dx23_du;
  const double d4f_dx24 = _t19*_t60*_t83 + _t33*_t76 + 0.3e1*_t51*_t77 + _t6*(0.60e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t1*_t20 + _hc1[0]*_hc1[9]*_t87 + ((_hc1[9]) * (_hc1[9]))*_t47 - 0.24e2*_hc1[9]*_t82 + _t53*_t87 - 0.96e2*_t55*_t75) + _t62*(0.12e2*_hc0[1]*_hc1[0]*_hc1[5]*_t27 - 0.3e1*_t52 - 0.3e1*_t54 - 0.9e1*_t59) + _t64*_t86 + 0.2e1*_t81*_t85 + _t84*(0.5e1*_t29 - 0.5e1*_t78);
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_GE4_pf(const xc_func_type *p, double x2, double u, double *out) {

  double _hc0[15];
  pc07_Delta_pf(p, x2, u, _hc0);
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.54e2)*_t1;
  const double _t3 = (0.5e1 / 0.648e3)*_t1;

  const double f = _hc0[0] + _t2*u + _t3*x2 + 0.1e1;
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
  const double df_dx2 = _hc0[5] + _t3;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_du = _hc0[6];
  out[6] = d2f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du2 = 0;
  out[7] = d3f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du3 = 0;
  out[8] = d4f_dx2_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = _hc0[9];
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_du = 0;
  out[10] = d3f_dx22_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_du2 = 0;
  out[11] = d4f_dx22_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_du = 0;
  out[13] = d4f_dx23_du;
  const double d4f_dx24 = 0;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_B_pf(const xc_func_type *p, double x2, double u, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.54e2)*_t1;
  const double _t3 = (0.5e1 / 0.81e2)*_t1;

  const double f = _t2*u - _t3*x2 + 0.1e1;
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
  const double df_dx2 = -_t3;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_du = 0;
  out[6] = d2f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du2 = 0;
  out[7] = d3f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du3 = 0;
  out[8] = d4f_dx2_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = 0;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_du = 0;
  out[10] = d3f_dx22_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_du2 = 0;
  out[11] = d4f_dx22_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = 0;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_du = 0;
  out[13] = d4f_dx23_du;
  const double d4f_dx24 = 0;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_z_pf(const xc_func_type *p, double x2, double u, double *out) {

  double _hc0[15];
  pc07_S_pf(p, x2, u, _hc0);
  double _hc1[5];
  pc07_f_W_pf(p, x2, _hc1);
  double _hc2[15];
  pc07_GE4_pf(p, x2, u, _hc2);
  double _hc3[15];
  pc07_B_pf(p, x2, u, _hc3);
  double _hc4[15];
  pc07_Delta_pf(p, x2, u, _hc4);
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
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = 0.6e1*_t8;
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
  const double _t133 = _t132*_t4;
  const double _t134 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t135 = _t134*_t7;
  const double _t136 = _hc3[5]*_t1 + _hc3[5]*_t17 + _hc4[5]*_t1 + _hc4[5]*_t19 + _t131*_t3 + _t132*_t2 - _t133*_t135 + _t133*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t137 = 0.2e1*_hc0[5];
  const double _t138 = _hc0[5]*_t15;
  const double _t139 = _hc0[5]*_t37;
  const double _t140 = _hc0[1]*_hc1[1];
  const double _t141 = _hc0[6]*_hc1[0];
  const double _t142 = -_hc2[6] - _t140 - _t141;
  const double _t143 = _t130*_t16;
  const double _t144 = _t130*_t22;
  const double _t145 = _t130*_t9;
  const double _t146 = _t136*_t15;
  const double _t147 = _t136*_t22;
  const double _t148 = 0.2e1*_hc3[1];
  const double _t149 = 0.2e1*_hc3[5];
  const double _t150 = 0.4e1*_hc1[1];
  const double _t151 = _t150*_t6;
  const double _t152 = _hc4[0]*_t151;
  const double _t153 = _hc4[5]*_t47;
  const double _t154 = _t135*_t150;
  const double _t155 = _hc4[0]*_hc4[1];
  const double _t156 = _hc3[5]*_t148 + _hc4[1]*_t149 + _hc4[1]*_t152 + _hc4[1]*_t153 + _hc4[5]*_t148 + _hc4[6]*_t1 + _hc4[6]*_t19 + _hc4[6]*_t3 + _t132*_t18 - _t154*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = 0.4e1*_hc0[6];
  const double _t158 = _t27*_t28;
  const double _t159 = _t137*_t158;
  const double _t160 = _hc0[5]*_t91;
  const double _t161 = 0.2e1*_hc0[6];
  const double _t162 = _hc0[5]*_t28;
  const double _t163 = 0.4e1*_t162;
  const double _t164 = _t139*_t9;
  const double _t165 = _hc0[2]*_hc1[1];
  const double _t166 = -_hc0[7]*_hc1[0] - _hc2[7] - _t165;
  const double _t167 = 0.2e1*_t142;
  const double _t168 = _t145*_t37;
  const double _t169 = _t139*_t24;
  const double _t170 = _t145*_t21;
  const double _t171 = _hc0[5]*_t76;
  const double _t172 = _t130*_t33;
  const double _t173 = _t143*_t76;
  const double _t174 = 0.2e1*_t173;
  const double _t175 = _t145*_t83;
  const double _t176 = _t12*_t136;
  const double _t177 = _t136*_t24;
  const double _t178 = _t177*_t37;
  const double _t179 = 0.2e1*_t156;
  const double _t180 = 0.4e1*_t8;
  const double _t181 = _hc4[6]*_t180;
  const double _t182 = _hc4[0]*_hc4[2];
  const double _t183 = _hc4[1]*_t181 + _hc4[2]*_t132 + _hc4[2]*_t149 + _hc4[2]*_t152 + _hc4[2]*_t153 + _hc4[6]*_t45 + _t151*_t46 - _t154*_t182 - _t154*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t184 = _hc0[6]*_t90;
  const double _t185 = _hc0[5]*_t53*_t55;
  const double _t186 = 0.18e2*_t185;
  const double _t187 = 0.18e2*_hc0[6];
  const double _t188 = 0.3e1*_hc0[7];
  const double _t189 = 0.12e2*_t94;
  const double _t190 = _hc0[6]*_t28;
  const double _t191 = 0.6e1*_t62;
  const double _t192 = _hc0[5]*_t52;
  const double _t193 = 0.18e2*_t160;
  const double _t194 = _hc0[6]*_t37;
  const double _t195 = 0.6e1*_t21;
  const double _t196 = _t16*_t162;
  const double _t197 = 0.12e2*_t99;
  const double _t198 = 0.6e1*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t199 = _hc1[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t200 = 0.12e2*_t199;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t201 = _hc4[1]*_t200;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t202 = _hc1[1]*_t135;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = 0.12e2*_t202;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t204 = _hc4[1]*_t203;
  const double _t205 = 0.3e1*_t166;
  const double _t206 = _t142*_t9;
  const double _t207 = _t37*_t60;
  const double _t208 = _t139*_t20;
  const double _t209 = 0.6e1*_t194;
  const double _t210 = _t21*_t63;
  const double _t211 = _hc0[1]*_t162;
  const double _t212 = _t21*_t211;
  const double _t213 = _t110*_t137;
  const double _t214 = 0.3e1*_hc0[6];
  const double _t215 = _t142*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t216 = _t130*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t217 = 0.6e1*_t211;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t218 = _t145*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t219 = 0.3e1*_t142;
  const double _t220 = _t219*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t221 = _t110*_t145;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t222 = _t171*_t43;
  const double _t223 = _t145*_t41;
  const double _t224 = _t223*_t43;
  const double _t225 = 0.3e1*_t216;
  const double _t226 = _t119*_t175;
  const double _t227 = _t175*_t81;
  const double _t228 = 0.2e1*_t227;
  const double _t229 = _t124*_t143;
  const double _t230 = _t130*_t78;
  const double _t231 = _t127*_t145;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t232 = 0.6e1*_t176;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t233 = _hc0[1]*_t232;
  const double _t234 = _t136*_t69;
  const double _t235 = _t15*_t156;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t236 = _t136*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t237 = _t12*_t156;
  const double _t238 = 0.3e1*_t177;
  const double _t239 = _t156*_t22;
  const double _t240 = 0.3e1*_t183;
  const double _t241 = 0.3e1*_t156;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t242 = ((_hc0[5]) * (_hc0[5]));
  const double _t243 = _t242*_t28;
  const double _t244 = 0.2e1*_t243;
  const double _t245 = _hc0[9]*_hc1[0];
  const double _t246 = -_hc0[5]*_t132 - _hc2[9] - _t245;
  const double _t247 = 0.2e1*_t139;
  const double _t248 = -_hc0[5]*_t3 - 0.2e1*_hc2[5] - 0.2e1*_t128;
  const double _t249 = 0.2e1*_t146;
  const double _t250 = 0.2e1*_t147;
  const double _t251 = 0.4e1*_hc3[5];
  const double _t252 = _hc4[0]*_hc4[5];
  const double _t253 = 0.8e1*_t199;
  const double _t254 = ((_hc1[1]) * (_hc1[1]));
  const double _t255 = _t134*_t254;
  const double _t256 = ((_hc4[5]) * (_hc4[5]));
  const double _t257 = 0.8e1*_t202;
  const double _t258 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t259 = _t258*_t4;
  const double _t260 = _t254*_t7;
  const double _t261 = 0.2e1*((_hc3[5]) * (_hc3[5])) + _hc4[5]*_t251 + _hc4[9]*_t1 + _hc4[9]*_t19 + _hc4[9]*_t3 + _t131*_t150 + _t252*_t253 - _t252*_t257 - 0.8e1*_t255*_t4 + _t256*_t47 + 0.6e1*_t259*_t260;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t262 = 0.2e1*_hc0[9];
  const double _t263 = _hc0[5]*_t158;
  const double _t264 = _t242*_t55;
  const double _t265 = _hc0[9]*_t15;
  const double _t266 = _t12*_t243;
  const double _t267 = _hc0[9]*_t37;
  const double _t268 = -_hc0[10]*_hc1[0] - _hc0[6]*_t132 - _hc2[10];
  const double _t269 = _t143*_t21;
  const double _t270 = _t22*_t246;
  const double _t271 = _t246*_t9;
  const double _t272 = _t248*_t42;
  const double _t273 = _t272*_t9;
  const double _t274 = -_hc0[6]*_t3 - 0.2e1*_hc2[6] - 0.2e1*_t140;
  const double _t275 = _t248*_t76;
  const double _t276 = _t175*_t248;
  const double _t277 = _hc0[1]*_t176;
  const double _t278 = _t37*_t39;
  const double _t279 = _t130*_t136;
  const double _t280 = _t15*_t261;
  const double _t281 = _t22*_t261;
  const double _t282 = _hc4[0]*_hc4[6];
  const double _t283 = _hc4[5]*_t253;
  const double _t284 = 0.16e2*_t255;
  const double _t285 = _hc4[0]*_t284;
  const double _t286 = _hc4[9]*_t47;
  const double _t287 = _hc4[1]*_hc4[5];
  const double _t288 = _t258*_t260;
  const double _t289 = 0.12e2*_t288;
  const double _t290 = _hc4[1]*_t283 - _hc4[1]*_t285 + _hc4[1]*_t286 + _hc4[5]*_t181 + _hc4[6]*_t150 + _hc4[6]*_t251 + _hc4[9]*_t148 + _t155*_t289 + _t253*_t282 - _t257*_t282 - _t257*_t287;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t291 = 0.4e1*_t158;
  const double _t292 = 0.2e1*_hc0[10];
  const double _t293 = _hc0[9]*_t28;
  const double _t294 = 0.4e1*_t293;
  const double _t295 = _hc0[6]*_t162;
  const double _t296 = 0.8e1*_t295;
  const double _t297 = 0.2e1*_t268;
  const double _t298 = _t157*_t37;
  const double _t299 = _t196*_t21;
  const double _t300 = 0.8e1*_t190;
  const double _t301 = 0.4e1*_t192;
  const double _t302 = _t21*_t271;
  const double _t303 = _t21*_t243;
  const double _t304 = 0.12e2*_t170;
  const double _t305 = _t246*_t33;
  const double _t306 = 0.4e1*_t142;
  const double _t307 = 0.8e1*_t211;
  const double _t308 = _t21*_t307;
  const double _t309 = 0.2e1*_t246;
  const double _t310 = _t137*_t145;
  const double _t311 = _t143*_t162*_t41;
  const double _t312 = _t274*_t42;
  const double _t313 = _t167*_t9;
  const double _t314 = _t16*_t275;
  const double _t315 = _t145*_t275;
  const double _t316 = _t223*_t248;
  const double _t317 = _hc0[1]*_t275;
  const double _t318 = _t130*_t48;
  const double _t319 = _t248*_t83;
  const double _t320 = _t319*_t81;
  const double _t321 = _t231*_t248;
  const double _t322 = 0.12e2*_t176;
  const double _t323 = 0.2e1*_t279;
  const double _t324 = 0.4e1*_t279;
  const double _t325 = _t136*_t74;
  const double _t326 = 0.4e1*_t156;
  const double _t327 = _t130*_t69;
  const double _t328 = 0.2e1*_t183;
  const double _t329 = _t130*_t74;
  const double _t330 = _t12*_t261;
  const double _t331 = 0.2e1*_t290;
  const double _t332 = _hc4[6]*_t199;
  const double _t333 = 0.16e2*_hc4[1];
  const double _t334 = _hc4[6]*_t202;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t335 = _hc0[5]*_t90;
  const double _t336 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t337 = _t336*_t55;
  const double _t338 = 0.3e1*_hc1[1];
  const double _t339 = -_hc0[12]*_hc1[0] - _hc0[9]*_t338 - _hc2[12];
  const double _t340 = 0.3e1*_t246;
  const double _t341 = 0.3e1*_t168;
  const double _t342 = 0.6e1*_t243;
  const double _t343 = -_hc0[5]*_t150 - _hc0[9]*_t3 - 0.2e1*_hc2[9];
  const double _t344 = 0.2e1*_t271;
  const double _t345 = _t171*_t248;
  const double _t346 = 0.3e1*_t145;
  const double _t347 = -0.3e1*_hc2[5] - 0.3e1*_t128 - 0.3e1*_t129;
  const double _t348 = 0.3e1*_t146;
  const double _t349 = 0.3e1*_t147;
  const double _t350 = 0.6e1*_t139;
  const double _t351 = 0.3e1*_t279;
  const double _t352 = 0.3e1*_t261;
  const double _t353 = 0.6e1*_hc4[9];
  const double _t354 = _hc4[0]*_hc4[9];
  const double _t355 = 0.48e2*_t255;
  const double _t356 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t357 = _t353*_t8;
  const double _t358 = 0.36e2*_t288;
  const double _t359 = pow(_t5, -0.5e1);
  const double _t360 = _t359*_t4;
  const double _t361 = _t356*_t7;
  const double _t362 = _hc1[1]*_t353 + _hc3[5]*_t353 + _hc4[5]*_t357 + _t200*_t256 + _t200*_t354 - _t203*_t256 - _t203*_t354 - _t252*_t355 + _t252*_t358 + 0.36e2*_t259*_t356 - 0.24e2*_t360*_t361;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t363 = _t264*_t27;
  const double _t364 = _hc0[9]*_t162;
  const double _t365 = 0.6e1*_hc0[9];
  const double _t366 = 0.6e1*_t246;
  const double _t367 = _t21*_t342;
  const double _t368 = 0.18e2*_t264;
  const double _t369 = _t139*_t246;
  const double _t370 = 0.3e1*_t271;
  const double _t371 = _t343*_t42;
  const double _t372 = _hc0[5]*_t124;
  const double _t373 = _t319*_t347;
  const double _t374 = _t175*_t347;
  const double _t375 = _t248*_t347;
  const double _t376 = 0.12e2*_t279;
  const double _t377 = _t136*_t272;
  const double _t378 = _t130*_t272;
  const double _t379 = 0.3e1*_t290;
  const double _t380 = 0.24e2*_hc4[5];
  const double _t381 = _t258*_t356;
  const double _t382 = _t359*_t361;
  const double _t383 = 0.4e1*_hc0[12];
  const double _t384 = 0.4e1*_t339;
  const double _t385 = 0.24e2*_t364;
  const double _t386 = 0.24e2*_t337;
  const double _t387 = 0.12e2*_t243;
  const double _t388 = 0.6e1*_hc1[1];
  const double _t389 = 0.4e1*_t145;
  const double _t390 = 0.12e2*_t261;
  const double _t391 = 0.4e1*_t362;
  const double _t392 = 0.48e2*_hc4[5]*_hc4[9];
  const double _t393 = 0.96e2*_t255;
  const double _t394 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t395 = 0.72e2*_t288;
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
  const double df_dx2 = -_hc0[5]*_t26 + _t13*_t136 + _t130*_t36;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_du = -_hc0[1]*_t146 - _hc0[6]*_t26 + _t13*_t156 + _t137*_t87 - _t138*_t20 - _t139*_t25 + _t142*_t36 - _t143*_t37 + _t144*_t20 + _t145*_t74 + _t147*_t24;
  out[6] = d2f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du2 = -_hc0[2]*_t146 + _hc0[2]*_t159 - _hc0[2]*_t168 - _hc0[7]*_t26 + _t107*_t167 + _t108*_t145 + _t120*_t175 + _t13*_t183 - _t138*_t48 + _t144*_t48 + _t147*_t35 + _t157*_t87 - _t160*_t58 - _t161*_t38 - _t161*_t59 + _t163*_t94 + _t163*_t99 - _t164*_t35 + _t166*_t36 - _t167*_t65 + _t167*_t67 - _t169*_t33 + _t170*_t31 - _t171*_t44 - _t172*_t69 + _t172*_t74 - _t174*_t43 + _t176*_t31 + _t177*_t74 - _t178*_t39 - _t179*_t32 + _t179*_t40;
  out[7] = d3f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du3 = _hc0[2]*_t184 - _hc0[2]*_t186 - _hc0[3]*_t146 + _hc0[3]*_t159 - _hc0[3]*_t168 - _hc0[5]*_t125 + _hc0[5]*_t56*_t89 - _hc0[6]*_t15*_t78 + _hc0[7]*_t28*_t54 - _hc0[8]*_t26 + _t104*_t212 + _t105*_t218 + _t107*_t205 + _t108*_t177 + _t108*_t220 + _t108*_t225 - _t109*_t194 - 0.6e1*_t111*_t142 - _t112*_t171 + _t114*_t217 + _t115*_t12*_t211 - 0.6e1*_t118*_t216 - _t118*_t238 - 0.3e1*_t120*_t229 + _t120*_t231 + _t121*_t177 + _t121*_t220 + _t121*_t225 + _t13*(_hc4[2]*_t201 - _hc4[2]*_t204 + _hc4[6]*_t50) - _t138*_t51 + _t142*_t22*_t78 + _t143*_t195*_t52 + _t144*_t51 + _t147*_t61 - _t156*_t24*_t70 - _t164*_t61 - _t169*_t78 - 0.6e1*_t170*_t57 - 0.3e1*_t173*_t71 + _t177*_t210 - _t178*_t60 - _t187*_t92 - _t188*_t38 - _t188*_t59 + _t189*_t190 + _t190*_t197 + _t191*_t192 + _t192*_t198 - _t193*_t62 - _t193*_t66 + _t195*_t196*_t35 - _t205*_t65 + _t205*_t67 - _t206*_t207 + _t206*_t210 - _t207*_t216 - _t208*_t64 - _t209*_t68 + _t210*_t216 - _t213*_t73 - _t214*_t77 - _t215*_t70 + 0.6e1*_t215*_t74 - _t221*_t60 - 0.3e1*_t222*_t68 + _t224*_t63 + _t226*_t43 + _t228*_t71 - _t230*_t69 + _t230*_t74 - _t232*_t57 + _t233*_t52 - _t234*_t64 - _t235*_t60 + _t236*_t35 + _t237*_t63 + _t239*_t64 - _t240*_t32 + _t240*_t40 + _t241*_t79 + _t36*(-_hc0[3]*_hc1[1] - _hc0[8]*_hc1[0] - _hc2[8]);
  out[8] = d4f_dx2_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = -_hc0[5]*_t249 - _hc0[9]*_t26 + _t13*_t261 + _t130*_t250 - _t145*_t247 + _t218*_t248 + _t244*_t27 + _t246*_t36;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_du = -_hc0[1]*_t280 - _hc0[10]*_t26 + _t13*_t290 + _t130*_t236 - _t137*_t221 - _t138*_t179 - _t139*_t172 + _t142*_t273 - _t143*_t275 + _t144*_t179 - _t146*_t161 + _t147*_t167 + _t157*_t263 - _t161*_t168 + _t163*_t269 + _t163*_t277 - _t164*_t167 - _t177*_t247 - _t20*_t265 + _t20*_t270 + _t216*_t272 + _t218*_t274 + _t24*_t281 + _t244*_t66 - _t246*_t65 - _t25*_t267 + _t262*_t87 - _t264*_t54 + _t266*_t33 + _t268*_t36 + _t271*_t74 + _t276*_t81 - _t278*_t279;
  out[10] = d3f_dx22_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_du2 = 0.4e1*_hc0[10]*_t87 - _hc0[11]*_t26 + _hc0[2]*_t158*_t262 - _hc0[2]*_t264*_t58 - _hc0[2]*_t280 - _hc0[2]*_t315 + _hc0[5]*_hc0[7]*_t291 + ((_hc0[6]) * (_hc0[6]))*_t291 - 0.24e2*_hc0[6]*_t185 - 0.2e1*_hc0[7]*_t168 - _hc0[7]*_t249 - _hc0[9]*_t58*_t91 - _hc0[9]*_t77 + _t101*_t244 + _t106*_t324 + _t107*_t297 + _t108*_t271 + _t108*_t323 - _t111*_t309 + _t114*_t244 + _t116*_t303 + _t117*_t244 - _t118*_t324 - _t120*_t124*_t310 + _t121*_t271 + _t121*_t323 - _t122*_t229*_t248 + _t13*(-_hc4[2]*_hc4[5]*_t257 + _hc4[2]*_t283 - _hc4[2]*_t285 + _hc4[2]*_t286 + ((_hc4[6]) * (_hc4[6]))*_t180 + _t182*_t289 - _t284*_t46 + _t289*_t46 + _t332*_t333 - _t333*_t334) - _t136*_t247*_t35 - _t138*_t328 + _t142*_t272*_t33 + 0.8e1*_t142*_t299 + _t144*_t328 - _t157*_t178 - _t157*_t221 - _t157*_t235 - _t160*_t304 - _t160*_t322 - 0.2e1*_t164*_t166 + _t166*_t250 + _t166*_t273 - _t167*_t314 - _t169*_t326 + _t170*_t301 + _t172*_t312 - _t172*_t317 + _t172*_t320 - _t174*_t274 + _t176*_t301 - _t177*_t213 + _t177*_t308 - _t189*_t264 - _t197*_t264 - _t206*_t298 - _t208*_t306 - 0.4e1*_t216*_t222 - _t216*_t298 + _t216*_t308 + _t218*(-_hc0[7]*_t3 - 0.2e1*_hc2[7] - 0.2e1*_t165) - _t222*_t306*_t9 + _t226*_t248 + _t228*_t274 - _t234*_t306 + _t237*_t307 + _t239*_t306 - _t24*_t261*_t278 - _t24*_t267*_t33 + _t242*_t29*_t89 - _t247*_t318 + _t261*_t79 - _t265*_t48 - _t267*_t73 + _t269*_t300 + _t270*_t48 - _t271*_t98 + _t272*_t318 + _t277*_t300 + _t281*_t35 - _t292*_t38 - _t292*_t59 + _t294*_t94 + _t294*_t99 + _t296*_t62 + _t296*_t66 - _t297*_t65 + _t297*_t67 + _t302*_t31 - _t305*_t69 + _t305*_t74 + _t306*_t325 + _t31*_t316 + _t31*_t330 - _t310*_t71*_t76 + 0.8e1*_t311*_t43 + _t312*_t313 + _t313*_t320 - _t32*_t331 + _t321*_t81 - _t323*_t98 - _t326*_t327 + _t326*_t329 + _t331*_t40 + _t36*(-_hc0[11]*_hc1[0] - _hc0[7]*_t132 - _hc2[11]);
  out[11] = d4f_dx22_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = -_hc0[12]*_t26 + _hc0[9]*_t335 - _hc0[9]*_t341 - _hc0[9]*_t348 + _t13*_t362 - _t138*_t352 + _t144*_t352 - _t164*_t340 + _t170*_t342 + _t218*_t343 + _t232*_t243 + _t246*_t349 + _t272*_t344 + _t272*_t351 + _t276*_t347 - _t279*_t350 - _t337*_t58 + _t339*_t36 - _t345*_t346;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_du = _hc0[10]*_t335 - _hc0[10]*_t341 - _hc0[10]*_t348 - _hc0[12]*_t38 - _hc0[12]*_t59 + 0.2e1*_hc0[12]*_t87 - _hc0[13]*_t26 + _hc0[9]*_t184 - _hc0[9]*_t186 - 0.3e1*_hc0[9]*_t221 + _t107*_t339 + _t13*(_hc4[6]*_t357 + _hc4[9]*_t201 - _hc4[9]*_t204 + 0.72e2*_t155*_t381 - 0.48e2*_t155*_t382 - _t282*_t355 + _t282*_t358 - _t287*_t355 + _t287*_t358 + _t332*_t380 - _t334*_t380) - _t130*_t156*_t350 - _t136*_t142*_t350 - _t138*_t379 + _t144*_t379 + _t162*_t365*_t66 - 0.3e1*_t164*_t268 - _t169*_t352 - _t171*_t274*_t346 - _t173*_t343 + _t177*_t367 - _t187*_t363 - _t191*_t337 + _t191*_t364 - _t198*_t337 + _t206*_t367 + _t206*_t371 + _t206*_t373 - _t209*_t279 + _t212*_t376 - _t214*_t271*_t37 - _t214*_t280 - _t214*_t315 + _t216*_t367 + _t216*_t371 + _t216*_t373 + _t217*_t330 + _t218*(-_hc0[10]*_t3 - _hc0[6]*_t150 - 0.2e1*_hc2[10]) + _t219*_t281 + _t219*_t377 - _t220*_t267 - _t220*_t345 - 0.6e1*_t222*_t279 - _t222*_t370 + _t224*_t342 - _t225*_t267 - _t225*_t345 + _t227*_t343 - _t229*_t375 + _t233*_t293 - _t234*_t340 + _t237*_t342 - _t238*_t267 - _t241*_t265 + _t241*_t270 + _t241*_t378 + 0.6e1*_t248*_t311 - _t248*_t346*_t372*_t81 + _t268*_t349 + _t269*_t28*_t365 - _t269*_t368 + _t272*_t305 + _t273*_t297 + _t274*_t374 + _t276*(-0.3e1*_hc2[6] - 0.3e1*_t140 - 0.3e1*_t141) - _t277*_t368 + _t295*_t304 + _t295*_t322 + _t299*_t366 - _t309*_t314 + _t312*_t344 + _t312*_t351 - _t317*_t351 - _t32*_t362 + _t320*_t344 + _t320*_t351 + _t321*_t347 + _t325*_t340 - _t327*_t352 + _t329*_t352 + _t336*_t53*_t88 - _t339*_t65 + _t339*_t67 + _t36*(-_hc0[10]*_t338 - _hc0[13]*_hc1[0] - _hc2[13]) + _t362*_t40 - _t369*_t80;
  out[13] = d4f_dx23_du;
  const double d4f_dx24 = 0.8e1*_hc0[12]*_t263 - _hc0[14]*_t26 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t89 + ((_hc0[9]) * (_hc0[9]))*_t90 - 0.36e2*_hc0[9]*_t363 + _t126*_t145*_t375*(-0.4e1*_hc2[5] - 0.4e1*_t128 - 0.4e1*_t129) + _t13*(((_hc4[9]) * (_hc4[9]))*_t85 + _t199*_t392 - _t202*_t392 + 0.288e3*_t252*_t381 - 0.192e3*_t252*_t382 - _t256*_t393 + _t256*_t395 - _t354*_t393 + _t354*_t395 - 0.192e3*_t360*_t394 + 0.120e3*_t394*_t4*_t7/pow(_t5, 0.6e1)) - _t130*_t139*_t390 - 0.12e2*_t136*_t369 - _t138*_t391 + _t144*_t391 - _t146*_t383 + _t147*_t384 - _t164*_t384 - _t168*_t383 + _t170*_t385 - _t170*_t386 - _t171*_t343*_t389 + _t176*_t385 - _t176*_t386 + _t218*(-_hc0[12]*_t3 - _hc0[9]*_t388 - 0.2e1*_hc2[12]) + 0.8e1*_t246*_t377 + 0.6e1*_t261*_t378 + _t266*_t390 - 0.6e1*_t267*_t271 - _t267*_t376 - 0.8e1*_t271*_t345 + 0.3e1*_t273*_t339 + _t276*(-_hc0[5]*_t388 - 0.3e1*_hc2[9] - 0.3e1*_t245) + 0.24e2*_t279*_t303 - _t280*_t365 + _t281*_t366 + _t302*_t387 - _t315*_t365 + _t316*_t387 + _t324*_t371 + _t324*_t373 + 0.2e1*_t343*_t374 - _t345*_t376 + _t36*(-_hc0[12]*_t150 - _hc0[14]*_hc1[0] - _hc2[14]) + _t370*_t371 + _t370*_t373 - _t372*_t375*_t389;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_alpha_pf(const xc_func_type *p, double x2, double u, double *out) {

  double _hc0[15];
  pc07_z_pf(p, x2, u, _hc0);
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
  const double df_dx2 = _hc0[5]*_hc1[0] + _hc0[5]*_t1;
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_du = _hc0[6]*_hc1[0] + _hc0[6]*_t1 + _t21*_t3 + _t21*_t4;
  out[6] = d2f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du2 = _hc0[1]*_t23 + _hc0[1]*_t26 + _hc0[7]*_hc1[0] + _hc0[7]*_t1 + _t24*_t3 + _t24*_t4 + _t27*_t8 + _t27*_t9;
  out[7] = d3f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du3 = _hc0[2]*_t28 + _hc0[2]*_t30 + _hc0[2]*_t32 + _hc0[2]*_t36 + _hc0[7]*_t11 + _hc0[7]*_t6 + _hc0[8]*_hc1[0] + _hc0[8]*_t1 + _t15*_t34 + _t17*_t34 + _t19*_t33 + _t20*_t37 + _t29*_t3 + _t29*_t4;
  out[8] = d4f_dx2_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = _hc0[9]*_hc1[0] + _hc0[9]*_t1 + _t3*_t38 + _t38*_t4;
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_du = _hc0[10]*_hc1[0] + _hc0[10]*_t1 + _hc0[5]*_t23 + _hc0[5]*_t26 + _t3*_t39 + _t39*_t4 + _t40*_t8 + _t40*_t9;
  out[10] = d3f_dx22_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_du2 = _hc0[11]*_hc1[0] + _hc0[11]*_t1 + 0.12e2*_hc0[6]*_t31 + 0.4e1*_hc0[6]*_t35 + _t15*_t47 + _t17*_t47 + _t22*_t41 + _t22*_t43 + _t22*_t44 + _t25*_t41 + _t25*_t43 + _t25*_t44 + _t3*_t42 + _t4*_t42 + _t45*_t8 + _t45*_t9 + _t46*_t8 + _t46*_t9;
  out[11] = d4f_dx22_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = _hc0[12]*_hc1[0] + _hc0[12]*_t1 + _hc0[9]*_t48 + _hc0[9]*_t50 + _t49*_t8 + _t49*_t9;
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_du = _hc0[10]*_t48 + _hc0[10]*_t50 + _hc0[13]*_hc1[0] + _hc0[13]*_t1 + _hc0[9]*_t28 + _hc0[9]*_t30 + _hc0[9]*_t32 + _hc0[9]*_t36 + _t15*_t52 + _t17*_t52 + _t3*_t51 + _t33*_t53 + _t37*_t54 + _t4*_t51;
  out[13] = d4f_dx23_du;
  const double d4f_dx24 = _hc0[14]*_hc1[0] + _hc0[14]*_t1 + 0.18e2*_hc0[9]*_t53 + 0.6e1*_hc0[9]*_t54 + _t10*_t57 + _t12*_t55 + _t15*_t56 + _t17*_t56 + _t18*_t55 + _t5*_t57;
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void pc07_f_pf(const xc_func_type *p, double x2, double u, double *out) {

  double _hc0[15];
  pc07_alpha_pf(p, x2, u, _hc0);
  double _hc1[5];
  pc07_f_W_pf(p, x2, _hc1);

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
  const double df_dx2 = _hc0[5] + _hc1[1];
  out[5] = df_dx2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2_du = _hc0[6];
  out[6] = d2f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du2 = _hc0[7];
  out[7] = d3f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du3 = _hc0[8];
  out[8] = d4f_dx2_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx22 = _hc0[9];
  out[9] = d2f_dx22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx22_du = _hc0[10];
  out[10] = d3f_dx22_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx22_du2 = _hc0[11];
  out[11] = d4f_dx22_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx23 = _hc0[12];
  out[12] = d3f_dx23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx23_du = _hc0[13];
  out[13] = d4f_dx23_du;
  const double d4f_dx24 = _hc0[14];
  out[14] = d4f_dx24;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_k_pc07_params *params = (const mgga_k_pc07_params *)(p->params);

  double _hc0[5];
  opz_pow_n_m1_n5_3(p, 0.1e1 - p->zeta_threshold, _hc0);
  const double _t1 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t2 = -p->dens_threshold + n_s <= 0;
  const double _t3 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(_hc0[0] + 0.1e1);
  const double _t4 = (0.3e1 / 0.20e2)*_t3;
  const double _t5 = _t4*(POW_1_3(n_s) * POW_1_3(n_s));
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = pow(n_s, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.1e1 / (n_s * n_s));
  const double _t14 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t21 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = pow(n_s, -0.8e1);
  const double _t25 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t27 = pow(n_s, -0.9e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = pow(n_s, -0.10e2);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = (0.1e1 / (POW_1_3(n_s)));
  const double _t31 = (0.1e1 / 0.10e2)*_t3;
  const double _t32 = (0.5e1 / 0.3e1)*_t1;
  const double _t34 = (0.8e1 / 0.3e1)*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = (0.5e1 / 0.3e1)*lapl_s;
  const double _t39 = _t38*_t9;
  const double _t40 = (0.8e1 / 0.3e1)*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = (0.10e2 / 0.3e1)*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = (0.1e1 / (n_s * n_s * n_s));
  const double _t52 = _t21*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = (0.13e2 / 0.3e1)*_t16;
  const double _t60 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t61 = (0.16e2 / 0.3e1)*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t70 = (0.1e1 / 0.30e2)*_t3;
  const double _t71 = _t3*_t30;
  const double _t72 = (0.1e1 / 0.5e1)*_t71;
  const double _t73 = (0.40e2 / 0.9e1)*_t14;
  const double _t75 = (0.88e2 / 0.9e1)*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = (0.40e2 / 0.9e1)*lapl_s;
  const double _t90 = (0.88e2 / 0.9e1)*sigma_ss;
  const double _t91 = _t16*_t40;
  const double _t93 = _t32*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t99 = _t18*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = _t34*sigma_ss;
  const double _t102 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t104 = _t16*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = _t24*_t40;
  const double _t112 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t114 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t115 = (0.2e1 / 0.45e2)*_t3;
  const double _t116 = _t31*_t69;
  const double _t117 = (0.3e1 / 0.10e2)*_t71;
  const double _t118 = (0.440e3 / 0.27e2)*_t19;
  const double _t120 = (0.1232e4 / 0.27e2)*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t145 = (0.440e3 / 0.27e2)*lapl_s;
  const double _t146 = (0.1232e4 / 0.27e2)*sigma_ss;
  const double _t148 = _t21*_t90;
  const double _t152 = _t118*lapl_s;
  const double _t153 = _t120*sigma_ss;
  const double _t154 = _t73*lapl_s;
  const double _t155 = _t75*sigma_ss;
#endif
  double _hc1[15];
  pc07_f_pf(p, _t1*sigma_ss, lapl_s/(n_s * POW_1_3(n_s) * POW_1_3(n_s)), _hc1);
  const double _t6 = my_piecewise3(_t2, 0, _hc1[0]*_t5);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = my_piecewise3(_t2, 0, _hc1[1]*_t4/n_s);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = my_piecewise3(_t2, 0, _hc1[2]*_t1*_t4);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = my_piecewise3(_t2, 0, _hc1[3]*_t4*_t9);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = my_piecewise3(_t2, 0, _hc1[5]*_t12*_t4);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = my_piecewise3(_t2, 0, _hc1[6]*_t14*_t4);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = my_piecewise3(_t2, 0, _hc1[7]*_t16*_t4);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = my_piecewise3(_t2, 0, _hc1[9]*_t19*_t4);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _hc1[10]*_t21;
  const double _t23 = my_piecewise3(_t2, 0, _t22*_t4);
  const double _t26 = my_piecewise3(_t2, 0, _hc1[12]*_t25*_t4);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = _hc1[13]*_t27;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = _hc1[1]*_t32;
  const double _t35 = _hc1[5]*_t34;
  const double _t36 = -_t33*lapl_s - _t35*sigma_ss;
  const double _t37 = my_piecewise3(_t2, 0, _hc1[0]*_t30*_t31 + _t36*_t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = _hc1[6]*_t16;
  const double _t42 = -_hc1[2]*_t39 - _t33 - _t40*_t41;
  const double _t43 = my_piecewise3(_t2, 0, _hc1[1]*_t12*_t31 + _t42*_t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = _hc1[3]*_t11;
  const double _t46 = _hc1[7]*_t18;
  const double _t47 = -_hc1[2]*_t44 - _t38*_t45 - _t40*_t46;
  const double _t48 = my_piecewise3(_t2, 0, _hc1[2]*_t14*_t31 + _t47*_t5);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _hc1[4]*_t38;
  const double _t50 = _hc1[8]/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = -_hc1[9]*_t52 - _t35 - _t38*_t41;
  const double _t54 = my_piecewise3(_t2, 0, _hc1[5]*_t31*_t51 + _t5*_t53);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _hc1[10]*_t24;
  const double _t57 = -_hc1[6]*_t55 - _t38*_t46 - _t40*_t56;
  const double _t58 = my_piecewise3(_t2, 0, _hc1[6]*_t19*_t31 + _t5*_t57);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _hc1[11]/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc1[12]*_t27;
  const double _t63 = -_hc1[9]*_t61 - _t38*_t56 - _t40*_t62;
  const double _t64 = my_piecewise3(_t2, 0, _hc1[9]*_t31*_t60 + _t5*_t63);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = _hc1[10]*_t25;
  const double _t66 = _hc1[13]/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t68 = _hc1[14]*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = _hc1[1]*_t73;
  const double _t76 = _hc1[5]*_t75;
  const double _t77 = _hc1[2]*_t32;
  const double _t78 = _hc1[6]*_t34;
  const double _t79 = -_t77*lapl_s - _t78*sigma_ss;
  const double _t80 = _t32*_t79;
  const double _t81 = _hc1[6]*_t32;
  const double _t82 = _hc1[9]*_t34;
  const double _t83 = -_t81*lapl_s - _t82*sigma_ss;
  const double _t84 = _t34*_t83;
  const double _t85 = _t74*lapl_s + _t76*sigma_ss - _t80*lapl_s - _t84*sigma_ss;
  const double _t86 = my_piecewise3(_t2, 0, -_hc1[0]*_t69*_t70 + _t36*_t72 + _t5*_t85);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = _hc1[2]*_t16;
  const double _t89 = _hc1[6]*_t21;
  const double _t92 = -_hc1[3]*_t39 - _hc1[7]*_t91 - _t77;
  const double _t94 = -_hc1[10]*_t91 - _hc1[7]*_t39 - _t81;
  const double _t95 = _t34*_t94;
  const double _t96 = _t74 - _t80 + _t87*_t88 + _t89*_t90 - _t92*_t93 - _t95*sigma_ss;
  const double _t97 = my_piecewise3(_t2, 0, -_hc1[1]*_t51*_t70 + _t42*_t72 + _t5*_t96);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t98 = _hc1[3]*_t88;
  const double _t100 = _hc1[8]*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _hc1[9]*_t25;
  const double _t105 = -_hc1[10]*_t52 - _hc1[7]*_t104 - _t78;
  const double _t106 = _t105*_t32;
  const double _t107 = -_hc1[10]*_t104 - _hc1[12]*_t52 - _t82;
  const double _t108 = -_t101*_t107 + _t103*_t90 - _t106*lapl_s + _t76 - _t84 + _t88*_t89;
  const double _t109 = my_piecewise3(_t2, 0, -_hc1[5]*_t102*_t70 + _t108*_t5 + _t53*_t72);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _hc1[11]*_t38;
  const double _t113 = _hc1[12]*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t119 = _hc1[1]*_t118;
  const double _t121 = _hc1[5]*_t120;
  const double _t122 = _hc1[2]*_t73;
  const double _t123 = _hc1[6]*_t75;
  const double _t124 = _hc1[3]*_t32;
  const double _t125 = _hc1[7]*_t34;
  const double _t126 = -_t124*lapl_s - _t125*sigma_ss;
  const double _t127 = _t126*_t32;
  const double _t128 = _hc1[10]*_t34;
  const double _t129 = _hc1[7]*_t32;
  const double _t130 = -_t128*sigma_ss - _t129*lapl_s;
  const double _t131 = _t130*_t34;
  const double _t132 = _t122*lapl_s + _t123*sigma_ss - _t127*lapl_s - _t131*sigma_ss;
  const double _t133 = _t132*_t32;
  const double _t134 = _hc1[6]*_t73;
  const double _t135 = _hc1[9]*_t75;
  const double _t136 = _t130*_t32;
  const double _t137 = _hc1[10]*_t32;
  const double _t138 = _hc1[12]*_t34;
  const double _t139 = -_t137*lapl_s - _t138*sigma_ss;
  const double _t140 = _t139*_t34;
  const double _t141 = _t134*lapl_s + _t135*sigma_ss - _t136*lapl_s - _t140*sigma_ss;
  const double _t142 = _t141*_t34;
  const double _t143 = -_t119*lapl_s - _t121*sigma_ss - _t133*lapl_s + (0.80e2 / 0.9e1)*_t14*_t79*lapl_s - _t142*sigma_ss + (0.176e3 / 0.9e1)*_t19*_t83*sigma_ss;
  const double _t144 = my_piecewise3(_t2, 0, _hc1[0]*_t114*_t115 - _t116*_t36 + _t117*_t85 + _t143*_t5);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = _hc1[6]*_t25;
  const double _t149 = -_hc1[11]*_t91 - _hc1[8]*_t39 - _t129;
  const double _t150 = _hc1[7]*_t88;
  const double _t151 = -_hc1[11]*_t104 - _hc1[13]*_t52 - _t128;
  const double _t156 = -_hc1[11]*_t101 - _hc1[8]*_t93;
  const double _t157 = -_hc1[11]*_t93 - _hc1[13]*_t101;
  const double _t158 = _hc1[10]*_t155 + _hc1[7]*_t154 - _t101*_t157 - _t156*_t93;
#endif

  const double f = my_piecewise3(_t2, 0, _t6*n_s);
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
  const double df_dlapl_s = my_piecewise3(_t2, 0, _t7*n_s);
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
  const double d2f_dlapl_s2 = my_piecewise3(_t2, 0, _t8*n_s);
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
  const double d3f_dlapl_s3 = my_piecewise3(_t2, 0, _t10*n_s);
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = my_piecewise3(_t2, 0, n_s*my_piecewise3(_t2, 0, _hc1[4]*_t11*_t4));
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t2, 0, _t13*n_s);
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
  const double d2f_dsigma_ss_dlapl_s = my_piecewise3(_t2, 0, _t15*n_s);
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
  const double d3f_dsigma_ss_dlapl_s2 = my_piecewise3(_t2, 0, _t17*n_s);
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = my_piecewise3(_t2, 0, n_s*my_piecewise3(_t2, 0, _hc1[8]*_t18*_t4));
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t2, 0, _t20*n_s);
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
  const double d3f_dsigma_ss2_dlapl_s = my_piecewise3(_t2, 0, _t23*n_s);
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = my_piecewise3(_t2, 0, n_s*my_piecewise3(_t2, 0, _hc1[11]*_t24*_t4));
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t2, 0, _t26*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = 0;
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = my_piecewise3(_t2, 0, n_s*my_piecewise3(_t2, 0, _t28*_t4));
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t2, 0, n_s*my_piecewise3(_t2, 0, _hc1[14]*_t29*_t4));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t2, 0, _t37*n_s + _t6);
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
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t2, 0, _t43*n_s + _t7);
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
  const double d3f_dn_s_dlapl_s2 = my_piecewise3(_t2, 0, _t48*n_s + _t8);
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = my_piecewise3(_t2, 0, _t10 + n_s*my_piecewise3(_t2, 0, _hc1[3]*_t16*_t31 + _t5*(-_t40*_t50 - 0.5e1*_t45 - _t49/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)))));
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t2, 0, _t13 + _t54*n_s);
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
  const double d3f_dn_s_dsigma_ss_dlapl_s = my_piecewise3(_t2, 0, _t15 + _t58*n_s);
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = my_piecewise3(_t2, 0, _t17 + n_s*my_piecewise3(_t2, 0, _hc1[7]*_t21*_t31 + _t5*(-_t38*_t50 - _t40*_t59 - 0.6e1*_t46)));
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t2, 0, _t20 + _t64*n_s);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = 0;
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = my_piecewise3(_t2, 0, _t23 + n_s*my_piecewise3(_t2, 0, _t31*_t65 + _t5*(-_t38*_t59 - _t40*_t66 - 0.7e1*_t56)));
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t2, 0, _t26 + n_s*my_piecewise3(_t2, 0, _hc1[12]*_t31*_t67 + _t5*(-_t38*_t66 - 0.8e1*_t62 - _t68/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)))));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t2, 0, 0.2e1*_t37 + _t86*n_s);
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
  const double d3f_dn_s2_dlapl_s = my_piecewise3(_t2, 0, 0.2e1*_t43 + _t97*n_s);
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = my_piecewise3(_t2, 0, 0.2e1*_t48 + n_s*my_piecewise3(_t2, 0, -_hc1[2]*_t19*_t70 + _t47*_t72 + _t5*(_hc1[7]*_t24*_t90 - 0.10e2 / 0.3e1*_t1*_t92 - _t101*(-_hc1[11]*_t99 - _hc1[7]*_t44 - _t100*_t11) + _t18*_t98 + (0.80e2 / 0.9e1)*_t87 - _t93*(-_hc1[3]*_t44 - _hc1[8]*_t99 - _t11*_t49))));
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t2, 0, _t109*n_s + 0.2e1*_t54);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = 0;
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = my_piecewise3(_t2, 0, 0.2e1*_t58 + n_s*my_piecewise3(_t2, 0, -_hc1[6]*_t60*_t70 + _t5*((0.88e2 / 0.9e1)*_hc1[10]*_t27*sigma_ss + (0.128e3 / 0.9e1)*_hc1[6]*_t21 + (0.40e2 / 0.9e1)*_hc1[7]*_t24*lapl_s - _t101*(-_hc1[10]*_t55 - _hc1[13]*_t110 - _t111*_t18) - _t106 - _t93*(-_hc1[11]*_t110 - _hc1[7]*_t55 - _t100*_t18) - _t95) + _t57*_t72));
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t2, 0, 0.2e1*_t64 + n_s*my_piecewise3(_t2, 0, -_hc1[9]*_t112*_t70 + _t5*(_hc1[10]*_t27*_t88 - _t101*(-_hc1[12]*_t61 - _hc1[13]*_t24*_t38 - _t27*_t68) + (0.176e3 / 0.9e1)*_t103 - 0.16e2 / 0.3e1*_t107*_t14 + _t113*_t29 - _t93*(-_hc1[10]*_t61 - _t111*_t24 - _t28*_t40)) + _t63*_t72));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t2, 0, _t144*n_s + 0.3e1*_t86);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = 0;
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = my_piecewise3(_t2, 0, 0.3e1*_t97 + n_s*my_piecewise3(_t2, 0, _hc1[1]*_t102*_t115 - _t116*_t42 + _t117*_t96 + _t5*(-_hc1[2]*_t145*_t21 - _t101*(_hc1[10]*_t148 - _t101*(-_hc1[11]*_t39 - _hc1[13]*_t91 - _t137) + _t134 - _t136 - _t149*_t93 + _t150*_t16) - _t119 - _t133 + (0.80e2 / 0.9e1)*_t14*_t79 + (0.80e2 / 0.9e1)*_t14*_t92*lapl_s - _t146*_t147 + (0.176e3 / 0.9e1)*_t19*_t94*sigma_ss - _t93*(_hc1[7]*_t148 - _t101*_t149 + _t122 - _t127 + _t16*_t98 - _t93*(-_hc1[4]*_t39 - _hc1[8]*_t91 - _t124)))));
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t2, 0, 0.3e1*_t109 + n_s*my_piecewise3(_t2, 0, _hc1[5]*_t115/pow(n_s, 0.5e1) + _t108*_t117 - _t116*_t53 + _t5*(-_hc1[9]*_t146*_t67 - _t101*(-_t101*(-_hc1[13]*_t104 - _hc1[14]*_t52 - _t138) + _t113*_t25 + _t135 - _t140 - _t151*_t93 + _t22*_t88) + (0.80e2 / 0.9e1)*_t105*_t14*lapl_s + (0.176e3 / 0.9e1)*_t107*_t19*sigma_ss - _t121 - _t142 - _t145*_t147 + (0.176e3 / 0.9e1)*_t19*_t83 - _t93*(-_t101*_t151 + _t123 - _t131 + _t150*_t21 + _t65*_t90 - _t93*(-_hc1[11]*_t52 - _t100*_t16 - _t125)))));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t2, 0, 0.4e1*_t144 + n_s*my_piecewise3(_t2, 0, -0.14e2 / 0.135e3*_hc1[0]*_t3/(n_s * n_s * n_s * POW_1_3(n_s)) + (0.8e1 / 0.45e2)*_t114*_t3*_t36 + (0.2e1 / 0.5e1)*_t143*_t71 - 0.1e1 / 0.5e1*_t3*_t69*_t85 + _t5*((0.6160e4 / 0.81e2)*_hc1[1]*_t60*lapl_s + (0.20944e5 / 0.81e2)*_hc1[5]*_t112*sigma_ss - _t101*(-_hc1[6]*_t152 - _hc1[9]*_t153 - _t101*(_hc1[10]*_t154 + _hc1[12]*_t155 - _t101*(-_hc1[13]*_t93 - _hc1[14]*_t101) - _t157*_t93) + (0.80e2 / 0.9e1)*_t130*_t14*lapl_s + (0.176e3 / 0.9e1)*_t139*_t19*sigma_ss - _t158*_t93) + (0.40e2 / 0.3e1)*_t132*_t14*lapl_s + (0.88e2 / 0.3e1)*_t141*_t19*sigma_ss - 0.440e3 / 0.9e1*_t19*_t79*lapl_s - 0.1232e4 / 0.9e1*_t60*_t83*sigma_ss - _t93*(-_hc1[2]*_t152 - _hc1[6]*_t153 - _t101*_t158 + (0.80e2 / 0.9e1)*_t126*_t14*lapl_s + (0.176e3 / 0.9e1)*_t130*_t19*sigma_ss - _t93*(_hc1[3]*_t154 + _hc1[7]*_t155 - _t101*_t156 - _t93*(-_hc1[4]*_t93 - _hc1[8]*_t101))))));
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