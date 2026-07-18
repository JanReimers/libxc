/*
  Generated from python/gga_exc/gga_k_apbeint.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_k_apbeint
*/

#ifndef _GGA_K_APBEINT_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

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

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {
  const gga_k_apbeint_params *params = (const gga_k_apbeint_params *)(p->params);

  double _hc0[5];
  opz_pow_n_m1_n5_3(p, 0.1e1 - p->zeta_threshold, _hc0);
  const double _t1 = -p->dens_threshold + n_s <= 0;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (M_PI * M_CBRTPI);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t5/(n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t7 = (0.1e1 / 0.24e2)*_t6;
  const double _t8 = _t7*sigma_ss;
  const double _t9 = _t8*params->alpha;
  const double _t10 = -params->muGE + params->muPBE;
  const double _t11 = _t9 + 0.1e1;
  const double _t12 = _t10/_t11;
  const double _t13 = _t12*_t9 + params->muGE;
  const double _t14 = _t13*_t6;
  const double _t15 = (0.1e1 / 0.24e2)*_t14;
  const double _t16 = _t15*sigma_ss;
  const double _t17 = _t16 + params->kappa;
  const double _t18 = params->kappa/_t17;
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t3*(_hc0[0] + 0.1e1);
  const double _t20 = _t19*(_t16*_t18 + 0.1e1);
  const double _t21 = (0.3e1 / 0.20e2)*(POW_1_3(n_s) * POW_1_3(n_s));
  const double _t22 = my_piecewise3(_t1, 0, _t20*_t21);
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = _t12*params->alpha;
  const double _t24 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t25 = (0.1e1 / (_t11 * _t11));
  const double _t26 = ((params->alpha) * (params->alpha));
  const double _t27 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t28 = _t10*_t27;
  const double _t29 = _t24*_t25*_t26*_t28;
  const double _t30 = _t29/(n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t31 = _t23*_t7 - 0.1e1 / 0.576e3*_t30*sigma_ss;
  const double _t32 = _t31*_t6;
  const double _t33 = (0.1e1 / 0.24e2)*sigma_ss;
  const double _t34 = _t32*_t33;
  const double _t35 = -_t15 - _t34;
  const double _t36 = params->kappa/(_t17 * _t17);
  const double _t37 = _t35*_t36;
  const double _t38 = _t15*_t18 + _t16*_t37 + _t18*_t34;
  const double _t39 = _t19*_t21;
  const double _t40 = my_piecewise3(_t1, 0, _t38*_t39);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = (0.1e1 / 0.12e2)*_t32;
  const double _t42 = _t10*((params->alpha) * (params->alpha) * (params->alpha))/((M_PI * M_PI * M_PI * M_PI)*(_t11 * _t11 * _t11));
  const double _t43 = _t42/pow(n_s, 0.8e1);
  const double _t44 = -0.1e1 / 0.288e3*_t30 + (0.1e1 / 0.1152e4)*_t43*sigma_ss;
  const double _t45 = _t44*_t6;
  const double _t46 = _t33*_t45;
  const double _t47 = (0.1e1 / 0.12e2)*_t14;
  const double _t48 = -_t41 - _t46;
  const double _t49 = _t36*_t48;
  const double _t50 = _t41*sigma_ss;
  const double _t51 = -_t47 - _t50;
  const double _t52 = params->kappa/(_t17 * _t17 * _t17);
  const double _t53 = _t51*_t52;
  const double _t54 = _t35*_t53;
  const double _t55 = _t16*_t49 + _t16*_t54 + _t18*_t41 + _t18*_t46 + _t37*_t47 + _t37*_t50;
  const double _t56 = my_piecewise3(_t1, 0, _t39*_t55);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = (0.1e1 / 0.8e1)*_t45;
  const double _t58 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t59 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t60 = ((params->alpha) * (params->alpha) * (params->alpha) * (params->alpha));
  const double _t61 = _t10*_t2*_t58*_t59*_t60;
  const double _t62 = _t61/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t63 = (0.1e1 / 0.384e3)*_t43 - 0.1e1 / 0.9216e4*_t62*sigma_ss;
  const double _t64 = _t63*_t8;
  const double _t65 = (0.1e1 / 0.8e1)*_t14;
  const double _t66 = -_t57 - _t64;
  const double _t67 = _t36*_t66;
  const double _t68 = (0.1e1 / 0.4e1)*_t32;
  const double _t69 = _t57*sigma_ss;
  const double _t70 = _t32*sigma_ss;
  const double _t71 = (0.1e1 / 0.8e1)*_t70;
  const double _t72 = _t48*sigma_ss;
  const double _t73 = _t47*_t53;
  const double _t74 = (0.1e1 / 0.6e1)*_t32;
  const double _t75 = -0.1e1 / 0.12e2*_t45*sigma_ss - _t74;
  const double _t76 = _t52*_t75;
  const double _t77 = _t35*_t76;
  const double _t78 = -_t65 - _t71;
  const double _t79 = params->kappa/(_t17 * _t17 * _t17 * _t17);
  const double _t80 = _t78*_t79;
  const double _t81 = _t51*_t80;
  const double _t82 = _t35*_t81;
  const double _t83 = _t16*_t67 + _t16*_t77 + _t16*_t82 + _t18*_t57 + _t18*_t64 + _t37*_t68 + _t37*_t69 + _t49*_t65 + _t49*_t71 + _t54*_t65 + _t54*_t71 + _t72*_t73;
  const double _t84 = my_piecewise3(_t1, 0, _t39*_t83);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = (0.1e1 / 0.6e1)*_t6;
  const double _t86 = _t63*_t85;
  const double _t87 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t88 = pow(params->alpha, 0.5e1);
  const double _t89 = pow(_t11, -0.5e1);
  const double _t90 = _t8*((0.1e1 / 0.55296e5)*_t10*_t27*_t87*_t88*_t89*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.1e1 / 0.2304e4*_t62);
  const double _t91 = (0.1e1 / 0.6e1)*_t14;
  const double _t92 = _t37*sigma_ss;
  const double _t93 = _t16*_t36;
  const double _t94 = (0.1e1 / 0.2e1)*_t32;
  const double _t95 = _t74*sigma_ss;
  const double _t96 = (0.1e1 / 0.4e1)*_t45;
  const double _t97 = _t96*sigma_ss;
  const double _t98 = _t14*_t53;
  const double _t99 = (0.1e1 / 0.3e1)*_t48;
  const double _t100 = _t35*_t91;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t101 = (0.1e1 / 0.12e2)*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _t63*sigma_ss;
  const double _t103 = _t16*(-_t101*_t102 - _t96);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _t53*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = _t104*_t65;
  const double _t106 = _t65*_t76;
  const double _t107 = _t65*_t81;
  const double _t108 = _t47*_t80;
  const double _t109 = _t108*sigma_ss;
  const double _t110 = _t109*_t75;
  const double _t111 = _t35*_t51;
  const double _t112 = _t16*(-_t68 - _t69);
  const double _t113 = _t112*_t79;
  const double _t114 = _t16*params->kappa/pow(_t17, 0.5e1);
  const double _t115 = _t114*(-_t91 - _t95);
  const double _t116 = _t115*_t78;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t117 = (0.1e1 / (POW_1_3(n_s)));
  const double _t118 = (0.1e1 / 0.10e2)*_t117;
  const double _t119 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t120 = _t119*_t5;
  const double _t121 = _t120*_t13;
  const double _t122 = (0.1e1 / 0.9e1)*_t121;
  const double _t123 = _t122*sigma_ss;
  const double _t124 = (0.1e1 / 0.9e1)*_t120;
  const double _t125 = _t124*_t23;
  const double _t126 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t127 = (sigma_ss * sigma_ss);
  const double _t128 = (0.1e1 / 0.216e3)*_t10*_t126*_t127*_t24*_t25*_t26*_t27 - _t125*sigma_ss;
  const double _t129 = _t128*_t7;
  const double _t130 = _t129*sigma_ss;
  const double _t131 = (0.1e1 / 0.9e1)*_t119*_t13*_t2*_t4*sigma_ss - _t130;
  const double _t132 = _t131*_t36;
  const double _t133 = -_t123*_t18 + _t130*_t18 + _t132*_t16;
  const double _t134 = my_piecewise3(_t1, 0, _t118*_t20 + _t133*_t39);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t135 = _t118*_t19;
  const double _t136 = _t31*sigma_ss;
  const double _t137 = _t42/pow(n_s, 0.9e1);
  const double _t138 = (0.1e1 / 0.72e2)*_t10*_t126*_t24*_t25*_t26*_t27*sigma_ss - _t125 - 0.1e1 / 0.432e3*_t127*_t137;
  const double _t139 = _t138*_t8;
  const double _t140 = _t131*_t53;
  const double _t141 = (0.1e1 / 0.9e1)*_t119*_t13*_t2*_t4 + (0.1e1 / 0.9e1)*_t119*_t2*_t31*_t4*sigma_ss - _t129 - _t139;
  const double _t142 = _t141*_t36;
  const double _t143 = -_t122*_t18 - _t123*_t37 - _t124*_t136*_t18 + _t129*_t18 + _t130*_t37 + _t132*_t15 + _t132*_t34 + _t139*_t18 + _t140*_t16 + _t142*_t16;
  const double _t144 = my_piecewise3(_t1, 0, _t135*_t38 + _t143*_t39);
  const double _t145 = (0.2e1 / 0.9e1)*_t120;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = _t145*_t31;
  const double _t147 = _t44*sigma_ss;
  const double _t148 = _t101*_t138;
  const double _t149 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t150 = (0.1e1 / 0.54e2)*_t126*_t29 + (0.1e1 / 0.3456e4)*_t127*_t149*_t61 - 0.5e1 / 0.432e3*_t137*sigma_ss;
  const double _t151 = _t150*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t152 = (0.2e1 / 0.9e1)*_t121;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = _t146*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t154 = _t101*_t128;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t155 = _t148*sigma_ss;
  const double _t156 = _t131*_t76;
  const double _t157 = _t131*_t81;
  const double _t158 = (0.2e1 / 0.9e1)*_t119*_t2*_t31*_t4 + (0.1e1 / 0.9e1)*_t119*_t2*_t4*_t44*sigma_ss - _t148 - _t151;
  const double _t159 = _t158*_t36;
  const double _t160 = _t141*_t47;
  const double _t161 = _t104*_t160 - _t123*_t49 - _t123*_t54 - _t124*_t147*_t18 + _t130*_t49 + _t130*_t54 + _t132*_t41 + _t132*_t46 + _t140*_t47 + _t140*_t50 + _t142*_t47 + _t142*_t50 - _t146*_t18 + _t148*_t18 + _t151*_t18 - _t152*_t37 - _t153*_t37 + _t154*_t37 + _t155*_t37 + _t156*_t16 + _t157*_t16 + _t159*_t16;
  const double _t162 = my_piecewise3(_t1, 0, _t135*_t55 + _t161*_t39);
  const double _t163 = (0.1e1 / 0.3e1)*_t120;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t164 = _t163*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = (0.1e1 / 0.8e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t166 = _t150*_t165;
  const double _t167 = _t28*_t87*_t88*_t89;
  const double _t168 = _t8*((0.7e1 / 0.3456e4)*_t10*_t149*_t2*_t58*_t59*_t60*sigma_ss - 0.1e1 / 0.20736e5*_t127*_t167/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.1e1 / 0.48e2*_t137);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t169 = (0.1e1 / 0.3e1)*_t121;
  const double _t170 = (0.2e1 / 0.3e1)*_t120;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t171 = _t136*_t163;
  const double _t172 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t173 = _t128*_t165;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t174 = _t138*sigma_ss;
  const double _t175 = _t165*_t174;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t176 = _t152*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t177 = _t48*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t178 = _t131*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t179 = _t154*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t180 = _t131*_t51;
  const double _t181 = _t141*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t182 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t183 = (0.1e1 / 0.30e2)*_t182;
  const double _t184 = _t133*_t19;
  const double _t185 = (0.1e1 / 0.5e1)*_t117;
  const double _t186 = _t5/(n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t187 = _t13*_t186;
  const double _t188 = (0.11e2 / 0.27e2)*_t187;
  const double _t189 = _t188*sigma_ss;
  const double _t190 = _t128*_t145;
  const double _t191 = _t190*sigma_ss;
  const double _t192 = (0.11e2 / 0.27e2)*sigma_ss;
  const double _t193 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t194 = _t42/pow(n_s, 0.10e2);
  const double _t195 = _t29/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t196 = -0.1e1 / 0.24e2*_t127*_t195 + _t186*_t192*_t23 + (0.1e1 / 0.162e3)*_t193*_t194;
  const double _t197 = _t196*_t7;
  const double _t198 = _t197*sigma_ss;
  const double _t199 = (0.2e1 / 0.9e1)*_t119*_t128*_t2*_t4*sigma_ss - _t189 - _t198;
  const double _t200 = _t199*_t36;
  const double _t201 = (0.2e1 / 0.9e1)*_t119*_t13*_t2*_t4*sigma_ss - _t179;
  const double _t202 = _t201*_t52;
  const double _t203 = _t131*_t202;
  const double _t204 = -_t132*_t176 + _t132*_t179 + _t16*_t200 + _t16*_t203 + _t18*_t189 - _t18*_t191 + _t18*_t198;
  const double _t205 = my_piecewise3(_t1, 0, -_t183*_t20 + _t184*_t185 + _t204*_t39);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t206 = _t183*_t19;
  const double _t207 = _t185*_t19;
  const double _t208 = _t186*_t31;
  const double _t209 = _t192*_t208;
  const double _t210 = _t145*sigma_ss;
  const double _t211 = (0.11e2 / 0.27e2)*_t186;
  const double _t212 = _t61/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t213 = (0.17e2 / 0.432e3)*_t127*_t194 - 0.1e1 / 0.1296e4*_t193*_t212 - 0.65e2 / 0.648e3*_t195*sigma_ss + _t211*_t23;
  const double _t214 = _t213*_t8;
  const double _t215 = _t199*_t53;
  const double _t216 = _t131*_t201;
  const double _t217 = _t216*_t80;
  const double _t218 = _t141*_t202;
  const double _t219 = (0.2e1 / 0.9e1)*_t119*_t13*_t2*_t4 + (0.2e1 / 0.9e1)*_t119*_t2*_t31*_t4*sigma_ss - _t154 - _t155;
  const double _t220 = _t178*_t219;
  const double _t221 = (0.2e1 / 0.9e1)*_t119*_t128*_t2*_t4 + (0.2e1 / 0.9e1)*_t119*_t138*_t2*_t4*sigma_ss - _t188 - _t197 - _t209 - _t214;
  const double _t222 = _t221*_t36;
  const double _t223 = -_t132*_t152 - _t132*_t153 + _t132*_t154 + _t132*_t155 - _t138*_t18*_t210 - _t140*_t176 + _t140*_t179 - _t142*_t176 + _t142*_t179 + _t15*_t200 + _t15*_t203 + _t16*_t215 + _t16*_t217 + _t16*_t218 + _t16*_t220 + _t16*_t222 + _t18*_t188 - _t18*_t190 + _t18*_t197 + _t18*_t209 + _t18*_t214 + _t189*_t37 - _t191*_t37 + _t198*_t37 + _t200*_t34 + _t203*_t34;
  const double _t224 = my_piecewise3(_t1, 0, _t143*_t207 - _t206*_t38 + _t223*_t39);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t225 = (0.22e2 / 0.27e2)*_t208;
  const double _t226 = _t147*_t211;
  const double _t227 = (0.4e1 / 0.9e1)*_t120;
  const double _t228 = _t138*_t227;
  const double _t229 = _t101*_t213;
  const double _t230 = _t8*(-0.25e2 / 0.3456e4*_t127*_t212 + (0.1e1 / 0.7776e4)*_t167*_t193/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.167e3 / 0.1296e4)*_t194*sigma_ss - 0.19e2 / 0.162e3*_t195);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t231 = (0.22e2 / 0.27e2)*_t187;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t232 = _t225*sigma_ss;
  const double _t233 = _t227*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t234 = _t101*_t196;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t235 = _t138*_t85;
  const double _t236 = _t101*sigma_ss;
  const double _t237 = _t150*_t236;
  const double _t238 = _t229*sigma_ss;
  const double _t239 = (0.4e1 / 0.9e1)*_t121;
  const double _t240 = _t140*sigma_ss;
  const double _t241 = _t128*_t85;
  const double _t242 = _t142*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t243 = _t199*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t244 = _t16*_t199;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t245 = _t216*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t246 = _t239*sigma_ss;
  const double _t247 = _t141*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t248 = _t128*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t249 = _t248*_t85;
  const double _t250 = _t16*_t178;
  const double _t251 = _t201*_t80*sigma_ss;
  const double _t252 = _t131*_t219;
  const double _t253 = _t52*sigma_ss;
  const double _t254 = _t219*_t253;
  const double _t255 = _t221*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t256 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t257 = (0.2e1 / 0.45e2)*_t256;
  const double _t258 = (0.1e1 / 0.10e2)*_t182;
  const double _t259 = _t19*_t204;
  const double _t260 = (0.3e1 / 0.10e2)*_t117;
  const double _t261 = _t13*_t5;
  const double _t262 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t263 = (0.154e3 / 0.81e2)*_t262;
  const double _t264 = _t261*_t263;
  const double _t265 = _t264*sigma_ss;
  const double _t266 = (0.11e2 / 0.9e1)*_t186;
  const double _t267 = _t128*_t266;
  const double _t268 = _t267*sigma_ss;
  const double _t269 = _t163*_t196;
  const double _t270 = _t269*sigma_ss;
  const double _t271 = _t263*_t5;
  const double _t272 = _t23*_t271;
  const double _t273 = _t42/pow(n_s, 0.11e2);
  const double _t274 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t275 = (sigma_ss * sigma_ss * sigma_ss * sigma_ss);
  const double _t276 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t277 = (0.341e3 / 0.972e3)*_t10*_t127*_t24*_t25*_t26*_t27*_t276 + (0.1e1 / 0.486e3)*_t10*_t2*_t274*_t275*_t58*_t59*_t60 - 0.19e2 / 0.162e3*_t193*_t273 - _t272*sigma_ss;
  const double _t278 = _t277*_t7;
  const double _t279 = _t278*sigma_ss;
  const double _t280 = (0.11e2 / 0.9e1)*_t187;
  const double _t281 = _t280*sigma_ss;
  const double _t282 = _t170*_t248;
  const double _t283 = _t196*sigma_ss;
  const double _t284 = _t165*_t283;
  const double _t285 = _t169*sigma_ss;
  const double _t286 = _t173*sigma_ss;
  const double _t287 = _t202*_t243;
  const double _t288 = (0.4e1 / 0.9e1)*_t119*_t128*_t2*_t4*sigma_ss - _t231*sigma_ss - _t234*sigma_ss;
  const double _t289 = _t178*_t288;
  const double _t290 = (0.1e1 / 0.3e1)*_t119*_t13*_t2*_t4*sigma_ss - _t286;
  const double _t291 = _t245*_t290;
  const double _t292 = (0.1e1 / 0.3e1)*_t119*_t196*_t2*_t4*sigma_ss + (0.154e3 / 0.81e2)*_t13*_t2*_t262*_t4*sigma_ss - _t268 - _t279;
  const double _t293 = _t292*_t36;
  const double _t294 = _t132*_t281 - _t132*_t282 + _t132*_t284 + _t16*_t289 + _t16*_t291 + _t16*_t293 - _t18*_t265 + _t18*_t268 - _t18*_t270 + _t18*_t279 - _t200*_t285 + _t200*_t286 - _t203*_t285 + _t203*_t286 + _t287*sigma_ss;
  const double _t295 = my_piecewise3(_t1, 0, -_t184*_t258 + _t20*_t257 + _t259*_t260 + _t294*_t39);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t296 = _t174*_t266;
  const double _t297 = _t213*sigma_ss;
  const double _t298 = _t8*((0.89e2 / 0.3888e4)*_t10*_t193*_t2*_t274*_t58*_t59*_t60 + (0.253e3 / 0.324e3)*_t10*_t24*_t25*_t26*_t27*_t276*sigma_ss - 0.1025e4 / 0.1944e4*_t127*_t273 - 0.1e1 / 0.2916e4*_t167*_t275/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - _t272);
  const double _t299 = _t132*_t170;
  const double _t300 = _t132*_t165;
  const double _t301 = _t199*_t202;
  const double _t302 = _t16*_t288;
  const double _t303 = _t216*_t290;
  const double _t304 = _t290*_t79;
  const double _t305 = _t16*_t304;
  const double _t306 = _t16*_t245;
  const double _t307 = _t261*sigma_ss;
  const double _t308 = (0.2618e4 / 0.243e3)/(n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t309 = _t307*_t308;
  const double _t310 = (0.616e3 / 0.81e2)*_t262;
  const double _t311 = (0.22e2 / 0.9e1)*_t186;
  const double _t312 = _t283*_t311;
  const double _t313 = _t277*sigma_ss;
  const double _t314 = _t8*(-0.3047e4 / 0.972e3*_t127*_t29/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.2e1 / 0.2187e4)*_t167*pow(sigma_ss, 0.5e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.2563e4 / 0.1458e4)*_t193*_t42/pow(n_s, 0.12e2) + _t23*_t308*_t5*sigma_ss - 0.49e2 / 0.729e3*_t275*_t61/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t315 = (0.4e1 / 0.3e1)*_t120;
  const double _t316 = (0.22e2 / 0.9e1)*_t187*sigma_ss;
  const double _t317 = _t248*_t315;
  const double _t318 = _t172*_t283;
  const double _t319 = _t65*sigma_ss;
#endif

  const double f = my_piecewise3(_t1, 0, _t22*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t1, 0, _t40*n_s);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t1, 0, _t56*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t1, 0, _t84*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t1, 0, n_s*my_piecewise3(_t1, 0, _t39*(_t100*_t76 + _t100*_t81 + _t103*_t35*_t52 + _t105*_t66 + _t106*_t72 + _t107*_t72 + _t110*_t35 + _t111*_t113 + _t111*_t116 + _t18*_t86 + _t18*_t90 + (0.1e1 / 0.2e1)*_t37*_t45 + _t49*_t94 + _t49*_t97 + _t53*_t70*_t99 + _t54*_t94 + _t54*_t97 + _t67*_t91 + _t67*_t95 + _t77*_t95 + _t82*_t95 + _t86*_t92 + _t93*(-_t86 - _t90) + _t98*_t99)));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t1, 0, _t134*n_s + _t22);
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t1, 0, _t144*n_s + _t40);
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t1, 0, _t162*n_s + _t56);
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t1, 0, _t84 + n_s*my_piecewise3(_t1, 0, _t135*_t83 + _t39*(-_t102*_t124*_t18 + _t103*_t178 + _t104*_t141*_t68 + _t105*_t158 + _t106*_t131 + _t106*_t181 + _t107*_t131 + _t107*_t181 + _t110*_t131 + _t113*_t180 + _t116*_t180 - _t123*_t67 - _t123*_t77 - _t123*_t82 + _t130*_t67 + _t130*_t77 + _t130*_t82 + _t132*_t57 + _t132*_t64 + _t138*_t172*_t37 + _t140*_t68 + _t140*_t69 + (0.1e1 / 0.4e1)*_t141*_t98 + _t142*_t68 + _t142*_t69 + _t156*_t71 + _t157*_t71 + _t159*_t65 + _t159*_t71 - _t164*_t18 - _t164*_t92 + _t166*_t18 + _t166*_t92 + _t168*_t18 - _t169*_t49 - _t169*_t54 - _t170*_t31*_t37 - _t171*_t49 - _t171*_t54 + _t173*_t49 + _t173*_t54 + _t175*_t49 + _t175*_t54 - _t176*_t177 + _t177*_t179 + _t93*((0.1e1 / 0.3e1)*_t119*_t2*_t4*_t44 + (0.1e1 / 0.9e1)*_t119*_t2*_t4*_t63*sigma_ss - _t166 - _t168))));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t1, 0, 0.2e1*_t134 + _t205*n_s);
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t1, 0, 0.2e1*_t144 + _t224*n_s);
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t1, 0, 0.2e1*_t162 + n_s*my_piecewise3(_t1, 0, _t161*_t207 - _t206*_t55 + _t39*(_t108*_t216 + _t109*_t252 + _t112*_t245 + _t116*_t216 - _t128*_t227*_t37 - _t132*_t145*_t147 - _t132*_t233 + _t132*_t235 + _t132*_t237 - _t140*_t239 + _t140*_t241 - _t142*_t239 + _t142*_t241 - _t150*_t18*_t210 - _t156*_t176 + _t156*_t179 - _t157*_t176 + _t157*_t179 + _t158*_t16*_t202 - _t159*_t176 + _t159*_t179 + _t160*_t202 + _t160*_t251 + _t160*_t254 + _t18*_t225 + _t18*_t226 - _t18*_t228 + _t18*_t229 + _t18*_t230 + _t189*_t49 + _t189*_t54 - _t191*_t49 - _t191*_t54 + _t198*_t49 + _t198*_t54 + _t200*_t41 + _t200*_t46 + _t203*_t41 + _t203*_t46 + _t215*_t50 + _t217*_t50 + _t218*_t50 + _t220*_t47 + _t220*_t50 + _t222*_t47 + _t222*_t50 - _t228*_t37*sigma_ss + _t231*_t37 + _t232*_t37 - _t233*_t240 - _t233*_t242 + _t234*_t37 + _t235*_t240 + _t235*_t242 + _t238*_t37 + _t243*_t53 + _t244*_t76 + _t244*_t81 - _t246*_t247 + _t247*_t249 + _t250*((0.4e1 / 0.9e1)*_t119*_t2*_t31*_t4 + (0.2e1 / 0.9e1)*_t119*_t2*_t4*_t44*sigma_ss - _t235 - _t237) + _t255*_t73 + _t93*((0.4e1 / 0.9e1)*_t119*_t138*_t2*_t4 + (0.2e1 / 0.9e1)*_t119*_t150*_t2*_t4*sigma_ss - _t225 - _t226 - _t229 - _t230))));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t1, 0, 0.3e1*_t205 + _t295*n_s);
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t1, 0, 0.3e1*_t224 + n_s*my_piecewise3(_t1, 0, -_t143*_t19*_t258 + _t19*_t223*_t260 + _t19*_t257*_t38 + _t39*(_t115*_t303 - _t128*_t299 + _t131*_t302*_t80 + (0.11e2 / 0.9e1)*_t132*_t208*sigma_ss + _t132*_t280 - _t136*_t18*_t271 + _t140*_t281 - _t140*_t282 + _t140*_t284 + _t141*_t201*_t305 + _t141*_t302*_t52 + _t142*_t281 - _t142*_t282 + _t142*_t284 + _t15*_t289 + _t15*_t291 + _t15*_t293 + _t16*_t292*_t53 - _t163*_t18*_t297 - _t169*_t200 - _t169*_t203 - _t171*_t200 - _t171*_t203 + _t173*_t200 + _t173*_t203 - _t174*_t299 + _t175*_t200 + _t175*_t203 - _t18*_t264 + _t18*_t267 - _t18*_t269 + _t18*_t278 + _t18*_t296 + _t18*_t298 + _t196*_t300 + _t202*_t255*_t47 - _t215*_t285 + _t215*_t286 - _t217*_t285 + _t217*_t286 - _t218*_t285 + _t218*_t286 - _t220*_t285 + _t220*_t286 - _t222*_t285 + _t222*_t286 + _t243*_t251 + _t243*_t254 + _t250*((0.4e1 / 0.9e1)*_t119*_t128*_t2*_t4 + (0.4e1 / 0.9e1)*_t119*_t138*_t2*_t4*sigma_ss - _t231 - _t232 - _t234 - _t238) + _t252*_t305 - _t265*_t37 + _t268*_t37 - _t270*_t37 + _t279*_t37 + _t287 + _t289*_t34 + _t291*_t34 + _t293*_t34 + _t297*_t300 + _t301*_t50 + _t306*((0.1e1 / 0.3e1)*_t119*_t13*_t2*_t4 + (0.1e1 / 0.3e1)*_t119*_t2*_t31*_t4*sigma_ss - _t173 - _t175) + _t93*((0.1e1 / 0.3e1)*_t119*_t196*_t2*_t4 + (0.1e1 / 0.3e1)*_t119*_t2*_t213*_t4*sigma_ss + (0.154e3 / 0.81e2)*_t13*_t2*_t262*_t4 + (0.154e3 / 0.81e2)*_t2*_t262*_t31*_t4*sigma_ss - _t267 - _t278 - _t296 - _t298))));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t1, 0, 0.4e1*_t295 + n_s*my_piecewise3(_t1, 0, (0.2e1 / 0.5e1)*_t117*_t19*_t294 - 0.1e1 / 0.5e1*_t182*_t259 + (0.8e1 / 0.45e2)*_t184*_t256 - 0.14e2 / 0.135e3*_t20/(n_s * n_s * n_s * POW_1_3(n_s)) + _t39*(_t114*_t303*((0.4e1 / 0.9e1)*_t119*_t13*_t2*_t4*sigma_ss - _t249) - 0.8e1 / 0.9e1*_t121*_t301*sigma_ss + _t131*_t288*_t304*_t47*sigma_ss + (0.44e2 / 0.9e1)*_t132*_t186*_t248 - _t132*_t283*_t315 - _t132*_t307*_t310 + _t132*_t313*_t85 - _t18*_t227*_t313 - _t18*_t248*_t310*_t5 + _t18*_t309 + _t18*_t312 + _t18*_t314 + _t199*_t201*_t304*_t319 + _t199*_t253*_t288*_t65 + _t200*_t316 - _t200*_t317 + _t200*_t318 + _t202*_t292*_t319 + _t203*_t316 - _t203*_t317 + _t203*_t318 - _t246*_t289 - _t246*_t291 - _t246*_t293 + (0.1e1 / 0.3e1)*_t248*_t301*_t6 + _t249*_t289 + _t249*_t291 + _t249*_t293 + _t250*((0.2e1 / 0.3e1)*_t119*_t196*_t2*_t4*sigma_ss + (0.308e3 / 0.81e2)*_t13*_t2*_t262*_t4*sigma_ss - _t236*_t277 - _t248*_t311) + _t306*((0.2e1 / 0.3e1)*_t119*_t128*_t2*_t4*sigma_ss - _t281 - _t284) + _t93*((0.4e1 / 0.9e1)*_t119*_t2*_t277*_t4*sigma_ss + (0.616e3 / 0.81e2)*_t128*_t2*_t262*_t4*sigma_ss - _t309 - _t312 - _t314))));
  out[14] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_K_APBEINT_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_k_apbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_k_apbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_k_apbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_k_apbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_k_apbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_k_apbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_k_apbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_k_apbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_k_apbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_k_apbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_k_apbeint_params *params = (const gga_k_apbeint_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[5];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[14];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[13];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[11];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[8];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[4];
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
  const double gbb = sigma[2];

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[5];
  const double dF_dnb = _hc1[5];
  const double dF_dgaa = _hc0[1];
  const double dF_dgbb = _hc1[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = _hc0[9];
  const double d2F_dnb2 = _hc1[9];
  const double d2F_dna_dgaa = _hc0[6];
  const double d2F_dnb_dgbb = _hc1[6];
  const double d2F_dgaa2 = _hc0[2];
  const double d2F_dgbb2 = _hc1[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc0[12];
  const double d3F_dnb3 = _hc1[12];
  const double d3F_dna2_dgaa = _hc0[10];
  const double d3F_dnb2_dgbb = _hc1[10];
  const double d3F_dna_dgaa2 = _hc0[7];
  const double d3F_dnb_dgbb2 = _hc1[7];
  const double d3F_dgaa3 = _hc0[3];
  const double d3F_dgbb3 = _hc1[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = _hc0[14];
  const double d4F_dnb4 = _hc1[14];
  const double d4F_dna3_dgaa = _hc0[13];
  const double d4F_dnb3_dgbb = _hc1[13];
  const double d4F_dna2_dgaa2 = _hc0[11];
  const double d4F_dnb2_dgbb2 = _hc1[11];
  const double d4F_dna_dgaa3 = _hc0[8];
  const double d4F_dnb_dgbb3 = _hc1[8];
  const double d4F_dgaa4 = _hc0[4];
  const double d4F_dgbb4 = _hc1[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
#endif
#endif
}
#endif