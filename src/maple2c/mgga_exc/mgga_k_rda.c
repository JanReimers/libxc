/*
  Generated from python/mgga_exc/mgga_k_rda.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_k_rda
*/

#ifndef _MGGA_K_RDA_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_k_rda_params *params = (const mgga_k_rda_params *)(p->params);

  double _hc0[5];
  opz_pow_n_m1_n5_3(p, 0.1e1 - p->zeta_threshold, _hc0);
  const double _t1 = -p->dens_threshold + n_s <= 0;
  const double _t2 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (M_PI * M_CBRTPI);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = (0.5e1 / 0.72e2)*_t7;
  const double _t9 = (0.1e1 / 0.24e2)*_t7;
  const double _t10 = lapl_s*params->c;
  const double _t11 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t12 = _t11*_t6;
  const double _t13 = (0.1e1 / 0.24e2)*_t12;
  const double _t14 = _t10*_t13 + _t9*sigma_ss;
  const double _t15 = _t14*params->beta3;
  const double _t16 = _t15 + 0.1e1;
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t17*params->A3;
  const double _t19 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t20 = (sigma_ss * sigma_ss);
  const double _t21 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t22 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t23 = _t21*_t22;
  const double _t24 = _t20*_t23;
  const double _t25 = (0.1e1 / 0.576e3)*_t19*_t24;
  const double _t26 = (lapl_s * lapl_s);
  const double _t27 = _t23*_t26;
  const double _t28 = _t27*params->a;
  const double _t29 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t30 = (0.1e1 / 0.576e3)*_t29;
  const double _t31 = _t25 + _t28*_t30;
  const double _t32 = sqrt(_t31);
  const double _t33 = _t32*params->beta1;
  const double _t34 = _t33 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34 * _t34));
  const double _t36 = _t35*params->A1;
  const double _t37 = _t27*params->b;
  const double _t38 = _t25 + _t30*_t37;
  const double _t39 = sqrt(_t38);
  const double _t40 = _t39*params->beta2;
  const double _t41 = _t40 + 0.1e1;
  const double _t42 = (0.1e1 / (_t41 * _t41 * _t41 * _t41));
  const double _t43 = _t42*params->A2;
  const double _t44 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t4*(_hc0[0] + 0.1e1);
  const double _t45 = _t44*(_t14*_t18 + _t31*_t36 + (_t38 * _t38)*_t43 + _t8*sigma_ss + params->A0);
  const double _t46 = (0.3e1 / 0.20e2)*(POW_1_3(n_s) * POW_1_3(n_s));
  const double _t47 = my_piecewise3(_t1, 0, _t45*_t46);
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = (0.1e1 / (_t16 * _t16));
  const double _t49 = _t48*params->A3;
  const double _t50 = _t15*_t49;
  const double _t51 = _t50*params->c;
  const double _t52 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t53 = _t33*_t52*params->A1;
  const double _t54 = _t29*params->a;
  const double _t55 = (0.1e1 / 0.288e3)*_t23;
  const double _t56 = _t54*_t55;
  const double _t57 = _t53*_t56;
  const double _t58 = pow(_t41, -0.5e1);
  const double _t59 = _t58*params->A2;
  const double _t60 = pow(_t38, 0.3e1 / 0.2e1);
  const double _t61 = _t60*params->beta2;
  const double _t62 = _t59*_t61;
  const double _t63 = _t23*_t29*params->b;
  const double _t64 = (0.1e1 / 0.144e3)*_t63;
  const double _t65 = _t62*_t64;
  const double _t66 = (0.1e1 / 0.24e2)*_t11*_t17*_t3*_t5*params->A3*params->c - _t13*_t51 + (0.1e1 / 0.288e3)*_t21*_t22*_t29*_t35*lapl_s*params->A1*params->a + (0.1e1 / 0.144e3)*_t21*_t22*_t29*_t38*_t42*lapl_s*params->A2*params->b - _t57*lapl_s - _t65*lapl_s;
  const double _t67 = _t44*_t46;
  const double _t68 = my_piecewise3(_t1, 0, _t66*_t67);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = _t49*params->beta3;
  const double _t70 = _t23*_t69;
  const double _t71 = (0.1e1 / 0.288e3)*_t70;
  const double _t72 = ((params->c) * (params->c));
  const double _t73 = _t29*_t72;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t74 = _t23*_t36;
  const double _t75 = (0.1e1 / 0.288e3)*_t74;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t76 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t77 = _t3*_t76;
  const double _t78 = _t43*_t77;
  const double _t79 = (0.1e1 / 0.6912e4)*_t78;
  const double _t80 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t81 = ((params->b) * (params->b));
  const double _t82 = _t80*_t81;
  const double _t83 = _t26*_t82;
  const double _t84 = _t77*_t80;
  const double _t85 = ((params->a) * (params->a));
  const double _t86 = (0.1e1 / (_t34 * _t34 * _t34 * _t34));
  const double _t87 = ((params->beta1) * (params->beta1));
  const double _t88 = _t86*_t87;
  const double _t89 = _t88*params->A1;
  const double _t90 = _t85*_t89;
  const double _t91 = _t84*_t90;
  const double _t92 = (0.1e1 / 0.9216e4)*_t26;
  const double _t93 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t94 = ((params->beta3) * (params->beta3));
  const double _t95 = _t93*_t94*params->A3;
  const double _t96 = _t14*_t95;
  const double _t97 = _t55*_t96;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t98 = _t38*_t43;
  const double _t99 = (0.1e1 / 0.144e3)*_t98;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t100 = (0.1e1 / (_t32));
  const double _t101 = _t100*params->A1;
  const double _t102 = _t52*params->beta1;
  const double _t103 = _t101*_t102;
  const double _t104 = _t103*_t85;
  const double _t105 = _t104*_t84;
  const double _t106 = _t40*_t59;
  const double _t107 = (0.7e1 / 0.13824e5)*_t106;
  const double _t108 = _t77*_t83;
  const double _t109 = pow(_t41, -0.6e1);
  const double _t110 = ((params->beta2) * (params->beta2));
  const double _t111 = _t109*_t110;
  const double _t112 = _t111*params->A2;
  const double _t113 = _t112*_t38;
  const double _t114 = (0.5e1 / 0.13824e5)*_t113;
  const double _t115 = -_t105*_t92 - _t107*_t108 + _t108*_t114 + _t54*_t75 - _t57 + _t63*_t99 - _t65 - _t71*_t73 + _t73*_t97 + _t79*_t83 + _t91*_t92;
  const double _t116 = my_piecewise3(_t1, 0, _t115*_t67);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t117 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t118 = _t117*_t95;
  const double _t119 = (0.1e1 / 0.384e3)*_t118;
  const double _t120 = ((params->c) * (params->c) * (params->c));
  const double _t121 = _t120/pow(n_s, 0.5e1);
  const double _t122 = (0.1e1 / 0.2304e4)*_t78;
  const double _t123 = _t122*_t82;
  const double _t124 = pow(M_PI, -0.8e1);
  const double _t125 = _t112*_t124;
  const double _t126 = (0.5e1 / 0.147456e6)*_t125;
  const double _t127 = ((params->b) * (params->b) * (params->b));
  const double _t128 = (lapl_s * lapl_s * lapl_s);
  const double _t129 = pow(n_s, -0.10e2);
  const double _t130 = _t128*_t129;
  const double _t131 = _t127*_t130;
  const double _t132 = (0.1e1 / 0.3072e4)*_t91;
  const double _t133 = ((params->beta3) * (params->beta3) * (params->beta3))/(_t16 * _t16 * _t16 * _t16);
  const double _t134 = _t133*_t14;
  const double _t135 = _t134*params->A3;
  const double _t136 = (0.1e1 / 0.384e3)*_t135;
  const double _t137 = _t117*_t136;
  const double _t138 = pow(_t31, -0.3e1 / 0.2e1);
  const double _t139 = _t138*params->A1;
  const double _t140 = _t102*_t139;
  const double _t141 = (0.1e1 / 0.884736e6)*_t140;
  const double _t142 = ((params->a) * (params->a) * (params->a));
  const double _t143 = _t124*_t142;
  const double _t144 = _t130*_t143;
  const double _t145 = (0.1e1 / (_t39));
  const double _t146 = _t145*params->beta2;
  const double _t147 = _t146*_t59;
  const double _t148 = (0.5e1 / 0.442368e6)*_t147;
  const double _t149 = _t124*_t131;
  const double _t150 = (0.1e1 / 0.3072e4)*_t105;
  const double _t151 = (0.7e1 / 0.4608e4)*_t106;
  const double _t152 = _t77*_t82;
  const double _t153 = _t151*_t152;
  const double _t154 = (0.5e1 / 0.4608e4)*_t113;
  const double _t155 = _t152*_t154;
  const double _t156 = (0.1e1 / (_t31));
  const double _t157 = _t156*params->A1;
  const double _t158 = _t157*_t88;
  const double _t159 = (0.1e1 / 0.294912e6)*_t158;
  const double _t160 = pow(_t34, -0.5e1);
  const double _t161 = ((params->beta1) * (params->beta1) * (params->beta1));
  const double _t162 = _t160*_t161;
  const double _t163 = _t101*_t162;
  const double _t164 = (0.1e1 / 0.221184e6)*_t163;
  const double _t165 = ((params->beta2) * (params->beta2) * (params->beta2))/pow(_t41, 0.7e1);
  const double _t166 = _t165*params->A2;
  const double _t167 = _t166*_t39;
  const double _t168 = (0.5e1 / 0.221184e6)*_t167;
  const double _t169 = _t119*_t121 - _t121*_t137 + _t123*lapl_s + _t126*_t131 + _t132*lapl_s + _t141*_t144 + _t144*_t159 - _t144*_t164 - _t148*_t149 - _t149*_t168 - _t150*lapl_s - _t153*lapl_s + _t155*lapl_s;
  const double _t170 = my_piecewise3(_t1, 0, _t169*_t67);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t171 = _t133*params->A3;
  const double _t172 = (0.1e1 / 0.2304e4)*_t171;
  const double _t173 = _t84*((params->c) * (params->c) * (params->c) * (params->c));
  const double _t174 = _t125*_t127;
  const double _t175 = _t129*_t26;
  const double _t176 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t177 = _t176*_t21;
  const double _t178 = pow(_t41, -0.8e1);
  const double _t179 = ((params->beta2) * (params->beta2) * (params->beta2) * (params->beta2));
  const double _t180 = _t178*_t179;
  const double _t181 = _t180*params->A2;
  const double _t182 = (0.35e2 / 0.127401984e9)*_t181;
  const double _t183 = _t177*_t182;
  const double _t184 = (lapl_s * lapl_s * lapl_s * lapl_s)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t185 = _t184*((params->b) * (params->b) * (params->b) * (params->b));
  const double _t186 = pow(_t16, -0.5e1);
  const double _t187 = ((params->beta3) * (params->beta3) * (params->beta3) * (params->beta3));
  const double _t188 = _t14*_t186*_t187;
  const double _t189 = _t188*params->A3;
  const double _t190 = (0.1e1 / 0.2304e4)*_t189;
  const double _t191 = (0.1e1 / 0.147456e6)*_t140;
  const double _t192 = _t143*_t175;
  const double _t193 = (0.5e1 / 0.73728e5)*_t147;
  const double _t194 = _t124*_t127;
  const double _t195 = _t175*_t194;
  const double _t196 = (0.1e1 / 0.49152e5)*_t158;
  const double _t197 = (0.1e1 / 0.36864e5)*_t163;
  const double _t198 = (0.5e1 / 0.36864e5)*_t167;
  const double _t199 = pow(_t31, -0.5e1 / 0.2e1);
  const double _t200 = _t199*params->A1;
  const double _t201 = _t102*_t200;
  const double _t202 = (0.1e1 / 0.169869312e9)*_t201;
  const double _t203 = _t184*((params->a) * (params->a) * (params->a) * (params->a));
  const double _t204 = _t177*_t203;
  const double _t205 = (0.1e1 / (_t60));
  const double _t206 = _t205*params->beta2;
  const double _t207 = _t206*_t59;
  const double _t208 = (0.5e1 / 0.254803968e9)*_t207;
  const double _t209 = _t177*_t185;
  const double _t210 = (0.1e1 / (_t31 * _t31));
  const double _t211 = _t210*_t89;
  const double _t212 = (0.1e1 / 0.56623104e8)*_t211;
  const double _t213 = _t177*_t212;
  const double _t214 = (0.1e1 / 0.63700992e8)*_t139*_t162;
  const double _t215 = pow(_t34, -0.6e1);
  const double _t216 = ((params->beta1) * (params->beta1) * (params->beta1) * (params->beta1));
  const double _t217 = _t215*_t216;
  const double _t218 = _t157*_t217;
  const double _t219 = (0.5e1 / 0.127401984e9)*_t218;
  const double _t220 = (0.1e1 / (_t38));
  const double _t221 = (0.25e2 / 0.254803968e9)*_t112*_t220;
  const double _t222 = _t145*_t166;
  const double _t223 = (0.25e2 / 0.63700992e8)*_t222;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t224 = _t19*_t75;
  const double _t225 = _t19*_t23;
  const double _t226 = _t225*_t99;
  const double _t227 = (0.1e1 / 0.288e3)*_t225;
  const double _t228 = _t227*_t53;
  const double _t229 = (0.1e1 / 0.144e3)*_t225;
  const double _t230 = _t229*_t62;
  const double _t231 = _t18*_t9 + _t224*sigma_ss + _t226*sigma_ss - _t228*sigma_ss - _t230*sigma_ss - _t50*_t9 + _t8;
  const double _t232 = my_piecewise3(_t1, 0, _t231*_t67);
  const double _t233 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t234 = _t233*params->c;
  const double _t235 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t236 = _t235*params->b;
  const double _t237 = _t236*_t79;
  const double _t238 = _t237*sigma_ss;
  const double _t239 = _t77*_t89;
  const double _t240 = (0.1e1 / 0.9216e4)*_t239;
  const double _t241 = _t235*params->a;
  const double _t242 = _t240*_t241;
  const double _t243 = _t242*sigma_ss;
  const double _t244 = (0.1e1 / 0.9216e4)*_t103;
  const double _t245 = _t241*_t77;
  const double _t246 = _t244*_t245;
  const double _t247 = _t246*sigma_ss;
  const double _t248 = _t236*_t77;
  const double _t249 = _t107*_t248;
  const double _t250 = _t249*sigma_ss;
  const double _t251 = _t114*_t248;
  const double _t252 = _t251*sigma_ss;
  const double _t253 = -_t234*_t71 + _t234*_t97 + _t238*lapl_s + _t243*lapl_s - _t247*lapl_s - _t250*lapl_s + _t252*lapl_s;
  const double _t254 = my_piecewise3(_t1, 0, _t253*_t67);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t255 = pow(n_s, -0.6e1);
  const double _t256 = _t255*_t72;
  const double _t257 = pow(n_s, -0.12e2);
  const double _t258 = _t26*_t81;
  const double _t259 = _t257*_t258;
  const double _t260 = _t126*_t259;
  const double _t261 = _t124*_t141;
  const double _t262 = _t257*sigma_ss;
  const double _t263 = _t26*_t85;
  const double _t264 = _t262*_t263;
  const double _t265 = _t124*_t148;
  const double _t266 = _t259*_t265;
  const double _t267 = _t124*_t159;
  const double _t268 = _t124*_t164;
  const double _t269 = _t124*_t168;
  const double _t270 = _t259*_t269;
  const double _t271 = _t119*_t256 - _t137*_t256 + _t238 + _t243 - _t247 - _t250 + _t252 + _t260*sigma_ss + _t261*_t264 + _t264*_t267 - _t264*_t268 - _t266*sigma_ss - _t270*sigma_ss;
  const double _t272 = my_piecewise3(_t1, 0, _t271*_t67);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t273 = _t172*_t77;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t274 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t275 = _t120*_t274;
  const double _t276 = _t81*lapl_s;
  const double _t277 = _t262*_t276;
  const double _t278 = _t128*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t279 = _t127*_t278;
  const double _t280 = _t190*_t77;
  const double _t281 = _t85*lapl_s;
  const double _t282 = _t262*_t281;
  const double _t283 = _t124*_t282;
  const double _t284 = _t124*_t277;
  const double _t285 = (0.5e1 / 0.147456e6)*_t147;
  const double _t286 = (0.1e1 / 0.73728e5)*_t124;
  const double _t287 = _t163*_t286;
  const double _t288 = (0.5e1 / 0.73728e5)*_t167;
  const double _t289 = _t142*_t278;
  const double _t290 = _t177*_t289;
  const double _t291 = _t177*_t279;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t292 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t293 = _t20*_t292;
  const double _t294 = _t293*_t77;
  const double _t295 = -_t107*_t294 + _t114*_t294 + _t224 + _t226 - _t227*_t69 + _t227*_t96 - _t228 - _t230 + _t240*_t293 - _t244*_t294 + _t293*_t79;
  const double _t296 = my_piecewise3(_t1, 0, _t295*_t67);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t297 = pow(n_s, -0.7e1);
  const double _t298 = _t297*params->c;
  const double _t299 = pow(n_s, -0.14e2);
  const double _t300 = _t20*_t299;
  const double _t301 = _t300*params->b;
  const double _t302 = _t126*_t301;
  const double _t303 = _t300*params->a;
  const double _t304 = _t261*_t303;
  const double _t305 = _t265*_t301;
  const double _t306 = _t267*_t303;
  const double _t307 = _t268*_t303;
  const double _t308 = _t269*_t301;
  const double _t309 = _t119*_t298 - _t137*_t298 + _t237*lapl_s + _t242*lapl_s - _t246*lapl_s - _t249*lapl_s + _t251*lapl_s + _t302*lapl_s + _t304*lapl_s - _t305*lapl_s + _t306*lapl_s - _t307*lapl_s - _t308*lapl_s;
  const double _t310 = my_piecewise3(_t1, 0, _t309*_t67);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t311 = _t235*_t72;
  const double _t312 = _t20/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t313 = _t258*_t312;
  const double _t314 = _t257*_t263;
  const double _t315 = _t177*_t312;
  const double _t316 = _t263*_t315;
  const double _t317 = _t177*_t313;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t318 = _t26*_t90;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t319 = _t210*_t318;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t320 = pow(n_s, -0.8e1);
  const double _t321 = _t122*_t292;
  const double _t322 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t323 = pow(n_s, -0.16e2);
  const double _t324 = _t125*_t323;
  const double _t325 = _t322*_t324;
  const double _t326 = _t292*_t77;
  const double _t327 = (0.1e1 / 0.3072e4)*_t326;
  const double _t328 = _t327*_t89;
  const double _t329 = _t117*_t320;
  const double _t330 = _t124*_t323;
  const double _t331 = _t322*_t330;
  const double _t332 = _t103*_t327;
  const double _t333 = _t151*_t326;
  const double _t334 = _t154*_t326;
  const double _t335 = (0.1e1 / 0.294912e6)*_t331;
  const double _t336 = (0.5e1 / 0.221184e6)*_t331;
  const double _t337 = _t119*_t320 - _t136*_t329 + _t141*_t331 - _t148*_t331 + _t158*_t335 - _t164*_t331 - _t167*_t336 + _t321*sigma_ss + (0.5e1 / 0.147456e6)*_t325 + _t328*sigma_ss - _t332*sigma_ss - _t333*sigma_ss + _t334*sigma_ss;
  const double _t338 = my_piecewise3(_t1, 0, _t337*_t67);
  const double _t339 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t340 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t341 = params->b*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t342 = _t299*lapl_s;
  const double _t343 = _t124*_t341*_t342;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t344 = params->a*sigma_ss;
  const double _t345 = lapl_s*params->a;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t346 = _t322*_t340;
  const double _t347 = _t345*_t346;
  const double _t348 = _t177*_t347;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t349 = lapl_s*params->b;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t350 = _t177*(sigma_ss * sigma_ss * sigma_ss * sigma_ss)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t351 = _t20*_t330;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t352 = (0.1e1 / (POW_1_3(n_s)));
  const double _t353 = (0.1e1 / 0.10e2)*_t352;
  const double _t354 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t355 = _t354*_t6;
  const double _t356 = (0.5e1 / 0.27e2)*_t355;
  const double _t357 = (0.1e1 / 0.9e1)*_t355;
  const double _t358 = -_t10*_t8 - _t357*sigma_ss;
  const double _t359 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t360 = _t24*_t359;
  const double _t361 = (0.1e1 / 0.108e3)*_t360;
  const double _t362 = _t233*_t28;
  const double _t363 = _t361 + (0.5e1 / 0.864e3)*_t362;
  const double _t364 = -_t363;
  const double _t365 = _t233*_t37;
  const double _t366 = -0.1e1 / 0.54e2*_t360 - 0.5e1 / 0.432e3*_t365;
  const double _t367 = (0.1e1 / 0.216e3)*_t360;
  const double _t368 = (0.5e1 / 0.1728e4)*_t362 + _t367;
  const double _t369 = -_t368;
  const double _t370 = _t369*params->A1;
  const double _t371 = 0.2e1*_t52;
  const double _t372 = _t33*_t371;
  const double _t373 = (0.5e1 / 0.1728e4)*_t365 + _t367;
  const double _t374 = -_t373;
  const double _t375 = _t374*_t59;
  const double _t376 = 0.4e1*_t375;
  const double _t377 = _t17*_t358*params->A3 + _t35*_t364*params->A1 - _t356*sigma_ss - _t358*_t50 + _t366*_t38*_t42*params->A2 - _t370*_t372 - _t376*_t61;
  const double _t378 = my_piecewise3(_t1, 0, _t353*_t45 + _t377*_t67);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t379 = _t353*_t44;
  const double _t380 = _t18*params->c;
  const double _t381 = _t74*params->a;
  const double _t382 = (0.5e1 / 0.432e3)*_t233;
  const double _t383 = _t381*_t382;
  const double _t384 = _t358*_t69;
  const double _t385 = _t12*params->c;
  const double _t386 = (0.1e1 / 0.12e2)*_t385;
  const double _t387 = _t23*_t98;
  const double _t388 = _t387*params->b;
  const double _t389 = (0.5e1 / 0.216e3)*_t233;
  const double _t390 = _t388*_t389;
  const double _t391 = _t103*_t364;
  const double _t392 = _t391*_t56;
  const double _t393 = _t100*_t370;
  const double _t394 = _t102*_t393;
  const double _t395 = _t394*_t56;
  const double _t396 = _t106*_t366;
  const double _t397 = _t396*_t64;
  const double _t398 = _t375*_t40;
  const double _t399 = (0.1e1 / 0.48e2)*_t63;
  const double _t400 = _t398*_t399;
  const double _t401 = (0.5e1 / 0.144e3)*_t109*_t110*_t21*_t22*_t29*_t374*_t38*lapl_s*params->A2*params->b + (0.1e1 / 0.12e2)*_t11*_t14*_t3*_t358*_t5*_t93*_t94*params->A3*params->c + (0.5e1 / 0.72e2)*_t14*_t2*_t3*_t48*_t5*params->A3*params->beta3*params->c + (0.5e1 / 0.432e3)*_t21*_t22*_t233*_t32*_t52*lapl_s*params->A1*params->a*params->beta1 + (0.5e1 / 0.216e3)*_t21*_t22*_t233*_t58*_t60*lapl_s*params->A2*params->b*params->beta2 + (0.1e1 / 0.288e3)*_t21*_t22*_t29*_t366*_t42*lapl_s*params->A2*params->b + (0.1e1 / 0.96e2)*_t21*_t22*_t29*_t369*_t86*_t87*lapl_s*params->A1*params->a - _t380*_t8 - _t383*lapl_s - _t384*_t386 - _t390*lapl_s - _t392*lapl_s - _t395*lapl_s - _t397*lapl_s - _t400*lapl_s;
  const double _t402 = my_piecewise3(_t1, 0, _t379*_t66 + _t401*_t67);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t403 = _t274*_t78;
  const double _t404 = _t274*_t77;
  const double _t405 = (0.5e1 / 0.6912e4)*_t404;
  const double _t406 = _t23*_t96;
  const double _t407 = _t258*_t404;
  const double _t408 = (0.25e2 / 0.10368e5)*_t407;
  const double _t409 = (0.1e1 / 0.96e2)*_t358;
  const double _t410 = _t135*_t409;
  const double _t411 = _t23*_t73;
  const double _t412 = _t147*_t366;
  const double _t413 = (0.1e1 / 0.4608e4)*_t108;
  const double _t414 = _t146*_t375;
  const double _t415 = _t263*_t84;
  const double _t416 = _t162*_t393;
  const double _t417 = (0.1e1 / 0.2304e4)*_t416;
  const double _t418 = _t167*_t374;
  const double _t419 = (0.5e1 / 0.2304e4)*_t418;
  const double _t420 = (0.5e1 / 0.6912e4)*_t100*_t26*_t274*_t3*_t52*_t76*_t85*params->A1*params->beta1 - _t108*_t419 + (0.5e1 / 0.144e3)*_t109*_t110*_t21*_t22*_t29*_t374*_t38*params->A2*params->b + (0.5e1 / 0.13824e5)*_t109*_t110*_t26*_t3*_t366*_t76*_t80*_t81*params->A2 + (0.25e2 / 0.13824e5)*_t109*_t110*_t26*_t3*_t374*_t76*_t80*_t81*params->A2 - _t113*_t408 + (0.1e1 / 0.27648e5)*_t138*_t26*_t3*_t364*_t52*_t76*_t80*_t85*params->A1*params->beta1 + (0.1e1 / 0.27648e5)*_t138*_t26*_t3*_t369*_t52*_t76*_t80*_t85*params->A1*params->beta1 + (0.1e1 / 0.9216e4)*_t156*_t26*_t3*_t364*_t76*_t80*_t85*_t86*_t87*params->A1 + (0.1e1 / 0.9216e4)*_t156*_t26*_t3*_t369*_t76*_t80*_t85*_t86*_t87*params->A1 + (0.5e1 / 0.432e3)*_t21*_t22*_t233*_t32*_t52*params->A1*params->a*params->beta1 + (0.5e1 / 0.432e3)*_t21*_t22*_t233*_t48*_t72*params->A3*params->beta3 + (0.5e1 / 0.216e3)*_t21*_t22*_t233*_t58*_t60*params->A2*params->b*params->beta2 + (0.1e1 / 0.96e2)*_t21*_t22*_t29*_t358*_t72*_t93*_t94*params->A3 + (0.1e1 / 0.288e3)*_t21*_t22*_t29*_t366*_t42*params->A2*params->b + (0.1e1 / 0.96e2)*_t21*_t22*_t29*_t369*_t86*_t87*params->A1*params->a - 0.5e1 / 0.5184e4*_t258*_t403 + (0.35e2 / 0.10368e5)*_t26*_t274*_t3*_t39*_t58*_t76*_t81*params->A2*params->beta2 - _t318*_t405 - _t382*_t406*_t72 - _t383 - _t390 - _t392 - _t395 - _t397 - _t400 - _t410*_t411 - _t412*_t413 - _t413*_t414 - _t415*_t417;
  const double _t421 = my_piecewise3(_t1, 0, _t115*_t379 + _t420*_t67);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t422 = (0.5e1 / 0.384e3)*_t120*_t255;
  const double _t423 = _t128/pow(n_s, 0.11e2);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t424 = (0.5e1 / 0.2304e4)*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t425 = _t404*_t424;
  const double _t426 = _t117*_t135;
  const double _t427 = _t171*_t409;
  const double _t428 = _t117*_t427;
  const double _t429 = _t143*_t423;
  const double _t430 = _t194*_t423;
  const double _t431 = (0.35e2 / 0.221184e6)*_t181;
  const double _t432 = _t149*_t374;
  const double _t433 = _t276*_t404;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t434 = _t112*_t366;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t435 = (0.5e1 / 0.4608e4)*_t434;
  const double _t436 = _t152*lapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t437 = _t112*_t374;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t438 = (0.25e2 / 0.4608e4)*_t437;
  const double _t439 = _t189*_t409;
  const double _t440 = _t117*_t439;
  const double _t441 = _t201*_t364;
  const double _t442 = (0.1e1 / 0.884736e6)*_t144;
  const double _t443 = _t102*_t199;
  const double _t444 = _t370*_t443;
  const double _t445 = _t207*_t366;
  const double _t446 = (0.1e1 / 0.442368e6)*_t149;
  const double _t447 = _t206*_t375;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t448 = _t139*_t364;
  const double _t449 = _t102*_t448;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t450 = _t281*_t84;
  const double _t451 = (0.1e1 / 0.9216e4)*_t450;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t452 = _t102*_t138;
  const double _t453 = _t370*_t452;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t454 = (0.1e1 / 0.1536e4)*_t436;
  const double _t455 = _t211*_t364;
  const double _t456 = (0.1e1 / 0.294912e6)*_t144;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t457 = _t370*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t458 = _t210*_t457;
  const double _t459 = (0.1e1 / 0.221184e6)*_t162*_t448;
  const double _t460 = _t156*_t217;
  const double _t461 = _t370*_t460;
  const double _t462 = (0.5e1 / 0.221184e6)*_t461;
  const double _t463 = _t220*_t366;
  const double _t464 = (0.5e1 / 0.442368e6)*_t125;
  const double _t465 = _t131*_t464;
  const double _t466 = _t220*_t374;
  const double _t467 = _t222*_t366;
  const double _t468 = (0.5e1 / 0.221184e6)*_t467;
  const double _t469 = (0.5e1 / 0.36864e5)*_t222;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t470 = _t158*_t364;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t471 = (0.1e1 / 0.3072e4)*_t281;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t472 = _t156*_t88;
  const double _t473 = _t370*_t472;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t474 = (0.1e1 / 0.768e3)*_t416;
  const double _t475 = (0.5e1 / 0.768e3)*_t418;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t476 = (0.1e1 / 0.54e2)*_t359;
  const double _t477 = _t476*_t74;
  const double _t478 = (0.1e1 / 0.12e2)*_t7;
  const double _t479 = (0.1e1 / 0.27e2)*_t359;
  const double _t480 = _t387*_t479;
  const double _t481 = _t227*sigma_ss;
  const double _t482 = _t106*_t229;
  const double _t483 = _t366*_t482;
  const double _t484 = (0.1e1 / 0.48e2)*_t225;
  const double _t485 = _t398*_t484;
  const double _t486 = (0.5e1 / 0.144e3)*_t109*_t110*_t19*_t21*_t22*_t374*_t38*params->A2*sigma_ss + (0.1e1 / 0.12e2)*_t14*_t2*_t3*_t358*_t5*_t93*_t94*params->A3 + (0.1e1 / 0.9e1)*_t14*_t3*_t354*_t48*_t5*params->A3*params->beta3 - _t18*_t357 + (0.1e1 / 0.288e3)*_t19*_t21*_t22*_t366*_t42*params->A2*sigma_ss + (0.1e1 / 0.96e2)*_t19*_t21*_t22*_t369*_t86*_t87*params->A1*sigma_ss + (0.1e1 / 0.54e2)*_t21*_t22*_t32*_t359*_t52*params->A1*params->beta1*sigma_ss + (0.1e1 / 0.27e2)*_t21*_t22*_t359*_t58*_t60*params->A2*params->beta2*sigma_ss - _t356 - _t384*_t478 - _t391*_t481 - _t394*_t481 - _t477*sigma_ss - _t480*sigma_ss - _t483*sigma_ss - _t485*sigma_ss;
  const double _t487 = my_piecewise3(_t1, 0, _t231*_t379 + _t486*_t67);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t488 = _t225*_t69;
  const double _t489 = (0.13e2 / 0.864e3)*params->c;
  const double _t490 = _t341*_t78;
  const double _t491 = (0.13e2 / 0.10368e5)*_t339;
  const double _t492 = _t490*_t491;
  const double _t493 = (0.13e2 / 0.13824e5)*_t339;
  const double _t494 = _t239*_t493;
  const double _t495 = _t344*_t494;
  const double _t496 = _t225*_t96;
  const double _t497 = _t409*_t95;
  const double _t498 = _t103*_t77;
  const double _t499 = _t493*_t498;
  const double _t500 = _t344*_t499;
  const double _t501 = _t106*_t341;
  const double _t502 = _t339*_t77;
  const double _t503 = (0.91e2 / 0.20736e5)*_t502;
  const double _t504 = _t501*_t503;
  const double _t505 = _t113*_t341;
  const double _t506 = (0.65e2 / 0.20736e5)*_t502;
  const double _t507 = _t505*_t506;
  const double _t508 = (0.5e1 / 0.13824e5)*_t434;
  const double _t509 = _t248*sigma_ss;
  const double _t510 = _t508*_t509;
  const double _t511 = (0.25e2 / 0.13824e5)*_t437;
  const double _t512 = _t509*_t511;
  const double _t513 = _t23*_t234;
  const double _t514 = _t245*sigma_ss;
  const double _t515 = (0.1e1 / 0.27648e5)*_t514;
  const double _t516 = _t449*_t515;
  const double _t517 = _t453*_t515;
  const double _t518 = (0.1e1 / 0.4608e4)*_t509;
  const double _t519 = _t412*_t518;
  const double _t520 = _t414*_t518;
  const double _t521 = (0.1e1 / 0.9216e4)*_t514;
  const double _t522 = _t470*_t521;
  const double _t523 = _t473*_t521;
  const double _t524 = _t417*_t514;
  const double _t525 = _t418*_t424;
  const double _t526 = _t23*_t234*_t497 - _t410*_t513 + _t488*_t489 - _t489*_t496 - _t492*lapl_s - _t495*lapl_s + _t500*lapl_s + _t504*lapl_s - _t507*lapl_s - _t509*_t525 + _t510*lapl_s + _t512*lapl_s + _t516*lapl_s + _t517*lapl_s - _t519*lapl_s - _t520*lapl_s + _t522*lapl_s + _t523*lapl_s - _t524*lapl_s;
  const double _t527 = my_piecewise3(_t1, 0, _t253*_t379 + _t526*_t67);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t528 = (0.1e1 / 0.64e2)*_t297*_t72;
  const double _t529 = sigma_ss/pow(n_s, 0.13e2);
  const double _t530 = _t258*_t529;
  const double _t531 = _t263*_t529;
  const double _t532 = _t124*_t530;
  const double _t533 = _t259*sigma_ss;
  const double _t534 = _t124*_t374;
  const double _t535 = _t431*_t534;
  const double _t536 = _t124*_t158;
  const double _t537 = _t124*_t163;
  const double _t538 = _t124*_t264;
  const double _t539 = (0.1e1 / 0.884736e6)*_t538;
  const double _t540 = _t124*_t533;
  const double _t541 = (0.1e1 / 0.442368e6)*_t540;
  const double _t542 = (0.1e1 / 0.294912e6)*_t124;
  const double _t543 = _t464*_t533;
  const double _t544 = _t469*_t534;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t545 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t546 = _t545*_t78;
  const double _t547 = (0.1e1 / 0.648e3)*_t20;
  const double _t548 = _t239*_t545;
  const double _t549 = (0.1e1 / 0.864e3)*_t20;
  const double _t550 = _t23*_t476;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t551 = _t366*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t552 = _t23*_t479;
  const double _t553 = (0.1e1 / 0.96e2)*_t225;
  const double _t554 = _t457*_t553;
  const double _t555 = _t545*_t77;
  const double _t556 = _t103*_t555;
  const double _t557 = _t20*_t555;
  const double _t558 = (0.7e1 / 0.1296e4)*_t557;
  const double _t559 = (0.5e1 / 0.1296e4)*_t557;
  const double _t560 = _t112*_t294;
  const double _t561 = (0.5e1 / 0.13824e5)*_t560;
  const double _t562 = (0.25e2 / 0.13824e5)*_t560;
  const double _t563 = _t103*_t227;
  const double _t564 = _t113*_t374;
  const double _t565 = (0.5e1 / 0.144e3)*_t225;
  const double _t566 = (0.1e1 / 0.27648e5)*_t294;
  const double _t567 = (0.1e1 / 0.4608e4)*_t294;
  const double _t568 = (0.1e1 / 0.9216e4)*_t294;
  const double _t569 = (0.1e1 / 0.2304e4)*_t294;
  const double _t570 = (0.5e1 / 0.2304e4)*_t294;
  const double _t571 = _t106*_t558 - _t113*_t559 - _t225*_t410 + _t225*_t497 - _t227*_t394 + _t227*_t551 - _t364*_t563 + _t366*_t561 + _t374*_t562 - _t412*_t567 - _t414*_t567 - _t416*_t569 - _t418*_t570 + _t449*_t566 + _t453*_t566 + _t470*_t568 + _t473*_t568 + _t476*_t70 - _t477 - _t480 - _t483 - _t485 + _t53*_t550 - _t546*_t547 - _t548*_t549 + _t549*_t556 - _t550*_t96 + _t552*_t62 + _t554 + _t564*_t565;
  const double _t572 = my_piecewise3(_t1, 0, _t295*_t379 + _t571*_t67);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t573 = (0.7e1 / 0.384e3)*params->c;
  const double _t574 = _t20/pow(n_s, 0.15e2);
  const double _t575 = _t349*_t574;
  const double _t576 = _t106*_t349;
  const double _t577 = _t113*_t349;
  const double _t578 = _t248*lapl_s;
  const double _t579 = _t345*_t574;
  const double _t580 = _t124*_t575;
  const double _t581 = _t301*lapl_s;
  const double _t582 = _t245*lapl_s;
  const double _t583 = (0.1e1 / 0.27648e5)*_t582;
  const double _t584 = (0.1e1 / 0.4608e4)*_t578;
  const double _t585 = _t303*lapl_s;
  const double _t586 = _t124*_t585;
  const double _t587 = (0.1e1 / 0.884736e6)*_t586;
  const double _t588 = _t124*_t581;
  const double _t589 = (0.1e1 / 0.442368e6)*_t588;
  const double _t590 = (0.1e1 / 0.9216e4)*_t582;
  const double _t591 = _t542*_t585;
  const double _t592 = _t464*_t581;
  const double _t593 = (0.1e1 / 0.48e2)/pow(n_s, 0.9e1);
  const double _t594 = _t322/pow(n_s, 0.17e2);
  const double _t595 = (0.1e1 / 0.288e3)*sigma_ss;
  const double _t596 = _t124*_t594;
  const double _t597 = _t331*_t374;
  const double _t598 = _t555*sigma_ss;
  const double _t599 = _t326*sigma_ss;
  const double _t600 = (0.1e1 / 0.884736e6)*_t331;
  const double _t601 = (0.1e1 / 0.442368e6)*_t331;
  const double _t602 = (0.1e1 / 0.9216e4)*_t599;
  const double _t603 = (0.1e1 / 0.1536e4)*_t599;
  const double _t604 = (0.5e1 / 0.442368e6)*_t325;
  const double _t605 = _t327*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t606 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t607 = (0.1e1 / 0.30e2)*_t606;
  const double _t608 = _t377*_t44;
  const double _t609 = (0.1e1 / 0.5e1)*_t352;
  const double _t610 = _t6/(n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t611 = (0.55e2 / 0.81e2)*_t610;
  const double _t612 = _t610*sigma_ss;
  const double _t613 = _t10*_t356 + (0.11e2 / 0.27e2)*_t612;
  const double _t614 = (_t358 * _t358);
  const double _t615 = 0.2e1*_t614;
  const double _t616 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t617 = _t24*_t616;
  const double _t618 = (0.19e2 / 0.324e3)*_t617;
  const double _t619 = _t19*_t28;
  const double _t620 = _t618 + (0.65e2 / 0.2592e4)*_t619;
  const double _t621 = (_t369 * _t369);
  const double _t622 = _t621*params->A1;
  const double _t623 = 0.6e1*_t88;
  const double _t624 = _t622*_t623;
  const double _t625 = _t19*_t37;
  const double _t626 = (0.19e2 / 0.162e3)*_t617 + (0.65e2 / 0.1296e4)*_t625;
  const double _t627 = -_t361 - 0.5e1 / 0.864e3*_t365;
  const double _t628 = (0.19e2 / 0.648e3)*_t617;
  const double _t629 = (0.65e2 / 0.5184e4)*_t619 + _t628;
  const double _t630 = _t372*params->A1;
  const double _t631 = (0.65e2 / 0.5184e4)*_t625 + _t628;
  const double _t632 = _t59*_t631;
  const double _t633 = 0.4e1*_t61;
  const double _t634 = _t371*params->beta1;
  const double _t635 = _t100*_t622;
  const double _t636 = (_t374 * _t374);
  const double _t637 = _t636*params->A2;
  const double _t638 = _t111*_t637;
  const double _t639 = _t393*_t634;
  const double _t640 = _t376*_t40;
  const double _t641 = (0.1e1 / 0.72e2)*_t360;
  const double _t642 = -0.5e1 / 0.576e3*_t365 - _t641;
  const double _t643 = _t18*_t613 + _t36*_t620 - _t364*_t639 - _t366*_t640 + 0.20e2*_t38*_t638 - _t50*_t613 + _t551*_t627 + _t611*sigma_ss - _t615*_t69 + _t615*_t96 + _t624 + _t626*_t98 - _t629*_t630 - _t632*_t633 - _t634*_t635 - _t640*_t642;
  const double _t644 = my_piecewise3(_t1, 0, -_t45*_t607 + _t608*_t609 + _t643*_t67);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t645 = _t44*_t607;
  const double _t646 = _t44*_t609;
  const double _t647 = (0.65e2 / 0.1296e4)*_t19*_t381;
  const double _t648 = _t384*params->c;
  const double _t649 = (0.5e1 / 0.18e2)*_t7;
  const double _t650 = _t613*_t69;
  const double _t651 = (0.1e1 / 0.4e1)*_t614;
  const double _t652 = _t651*_t95;
  const double _t653 = (0.65e2 / 0.648e3)*_t225;
  const double _t654 = _t653*_t98;
  const double _t655 = _t23*_t551;
  const double _t656 = _t382*_t655;
  const double _t657 = _t43*_t627;
  const double _t658 = _t23*_t657;
  const double _t659 = _t349*_t389;
  const double _t660 = _t43*_t626;
  const double _t661 = (0.1e1 / 0.288e3)*_t63;
  const double _t662 = _t660*_t661;
  const double _t663 = _t53*params->a;
  const double _t664 = (0.65e2 / 0.1296e4)*_t225;
  const double _t665 = _t663*_t664;
  const double _t666 = _t62*_t653;
  const double _t667 = _t23*_t457;
  const double _t668 = (0.5e1 / 0.72e2)*_t233;
  const double _t669 = _t667*_t668;
  const double _t670 = (0.1e1 / 0.96e2)*_t54;
  const double _t671 = _t629*_t89;
  const double _t672 = _t23*_t671;
  const double _t673 = _t670*_t672;
  const double _t674 = (0.5e1 / 0.72e2)*_t638;
  const double _t675 = _t63*_t674;
  const double _t676 = _t358*_t96;
  const double _t677 = _t676*params->c;
  const double _t678 = _t613*_t96;
  const double _t679 = _t135*_t651;
  const double _t680 = _t23*_t382;
  const double _t681 = _t391*_t680;
  const double _t682 = _t23*_t233;
  const double _t683 = (0.5e1 / 0.108e3)*_t682;
  const double _t684 = _t394*_t683;
  const double _t685 = _t23*_t659;
  const double _t686 = _t59*_t642;
  const double _t687 = _t40*_t686;
  const double _t688 = (0.35e2 / 0.216e3)*_t398;
  const double _t689 = _t349*_t682;
  const double _t690 = (0.25e2 / 0.108e3)*_t564;
  const double _t691 = _t103*_t56;
  const double _t692 = _t629*_t691;
  const double _t693 = _t620*_t691;
  const double _t694 = _t40*_t632;
  const double _t695 = _t399*_t694;
  const double _t696 = _t106*_t626;
  const double _t697 = _t64*_t696;
  const double _t698 = _t113*_t631;
  const double _t699 = (0.5e1 / 0.144e3)*_t63;
  const double _t700 = _t698*_t699;
  const double _t701 = _t374*_t434;
  const double _t702 = _t699*_t701;
  const double _t703 = _t437*_t642;
  const double _t704 = _t699*_t703;
  const double _t705 = _t452*_t622;
  const double _t706 = _t56*_t705;
  const double _t707 = _t472*_t622;
  const double _t708 = _t23*_t670;
  const double _t709 = _t707*_t708;
  const double _t710 = _t162*_t635;
  const double _t711 = _t23*_t54;
  const double _t712 = (0.1e1 / 0.24e2)*_t711;
  const double _t713 = _t710*_t712;
  const double _t714 = _t165*_t637;
  const double _t715 = _t39*_t714;
  const double _t716 = (0.5e1 / 0.24e2)*_t63;
  const double _t717 = _t715*_t716;
  const double _t718 = _t364*_t370;
  const double _t719 = _t452*_t718;
  const double _t720 = _t56*_t719;
  const double _t721 = _t412*_t627;
  const double _t722 = _t64*_t721;
  const double _t723 = _t414*_t64;
  const double _t724 = _t366*_t723;
  const double _t725 = _t642*_t723;
  const double _t726 = _t472*_t718;
  const double _t727 = _t708*lapl_s;
  const double _t728 = -_t345*_t669 + _t345*_t681 + _t345*_t684 + _t349*_t654 - _t349*_t656 - _t349*_t666 + _t356*_t380 - _t356*_t51 + _t385*_t652 - _t385*_t679 - _t386*_t650 + _t386*_t678 + _t396*_t685 + _t647*lapl_s + _t648*_t649 - _t649*_t677 - _t658*_t659 + _t662*lapl_s - _t665*lapl_s + _t673*lapl_s + _t675*lapl_s + _t685*_t687 + _t688*_t689 - _t689*_t690 - _t692*lapl_s - _t693*lapl_s - _t695*lapl_s - _t697*lapl_s + _t700*lapl_s + _t702*lapl_s + _t704*lapl_s + _t706*lapl_s + _t709*lapl_s - _t713*lapl_s - _t717*lapl_s + _t720*lapl_s - _t722*lapl_s - _t724*lapl_s - _t725*lapl_s + _t726*_t727;
  const double _t729 = my_piecewise3(_t1, 0, _t401*_t646 - _t645*_t66 + _t67*_t728);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t730 = (0.65e2 / 0.1296e4)*_t72;
  const double _t731 = _t235*_t258;
  const double _t732 = (0.115e3 / 0.20736e5)*_t235*_t77;
  const double _t733 = _t23*_t95;
  const double _t734 = _t358*_t733;
  const double _t735 = _t668*_t72;
  const double _t736 = (0.1e1 / 0.96e2)*_t613;
  const double _t737 = _t733*_t736;
  const double _t738 = _t171*_t614;
  const double _t739 = (0.1e1 / 0.24e2)*_t738;
  const double _t740 = _t389*params->b;
  const double _t741 = _t731*_t77;
  const double _t742 = _t112*_t642;
  const double _t743 = _t108*_t112;
  const double _t744 = (0.25e2 / 0.13824e5)*_t631;
  const double _t745 = (0.5e1 / 0.13824e5)*_t626;
  const double _t746 = (0.35e2 / 0.2304e4)*_t180*_t637;
  const double _t747 = _t135*_t358;
  const double _t748 = _t135*_t736;
  const double _t749 = _t189*_t614;
  const double _t750 = (0.1e1 / 0.24e2)*_t749;
  const double _t751 = _t23*_t740;
  const double _t752 = _t682*params->b;
  const double _t753 = _t263*_t404;
  const double _t754 = _t146*_t686;
  const double _t755 = _t147*_t627;
  const double _t756 = (0.1e1 / 0.27648e5)*_t140*_t415;
  const double _t757 = _t146*_t632;
  const double _t758 = _t147*_t626;
  const double _t759 = _t443*_t622;
  const double _t760 = _t84*_t85*_t92;
  const double _t761 = _t158*_t760;
  const double _t762 = _t163*_t629;
  const double _t763 = (0.1e1 / 0.2304e4)*_t415;
  const double _t764 = _t167*_t631;
  const double _t765 = (0.5e1 / 0.2304e4)*_t108;
  const double _t766 = _t210*_t622*_t88;
  const double _t767 = (0.1e1 / 0.3072e4)*_t415;
  const double _t768 = _t460*_t622;
  const double _t769 = _t145*_t714;
  const double _t770 = (0.5e1 / 0.768e3)*_t769;
  const double _t771 = _t443*_t718;
  const double _t772 = _t445*_t627;
  const double _t773 = (0.1e1 / 0.13824e5)*_t108;
  const double _t774 = _t447*_t773;
  const double _t775 = _t364*_t458;
  const double _t776 = _t138*_t162;
  const double _t777 = _t718*_t776;
  const double _t778 = (0.5e1 / 0.13824e5)*_t463;
  const double _t779 = _t627*_t778;
  const double _t780 = _t108*_t437;
  const double _t781 = _t220*_t642;
  const double _t782 = (0.5e1 / 0.13824e5)*_t781;
  const double _t783 = _t374*_t765;
  const double _t784 = _t222*_t642;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t785 = (0.11e2 / 0.27e2)*_t610;
  const double _t786 = (0.19e2 / 0.162e3)*_t616;
  const double _t787 = _t74*_t786;
  const double _t788 = (0.4e1 / 0.9e1)*_t355;
  const double _t789 = _t478*_t69;
  const double _t790 = (0.19e2 / 0.81e2)*_t616;
  const double _t791 = _t387*_t790;
  const double _t792 = _t476*_t655;
  const double _t793 = _t552*_t657;
  const double _t794 = _t227*_t660;
  const double _t795 = _t23*_t786;
  const double _t796 = _t53*_t795;
  const double _t797 = _t23*_t62;
  const double _t798 = _t790*_t797;
  const double _t799 = (0.1e1 / 0.9e1)*_t359;
  const double _t800 = _t667*_t799;
  const double _t801 = _t553*_t671;
  const double _t802 = _t225*_t674;
  const double _t803 = _t391*_t550;
  const double _t804 = _t23*_t359;
  const double _t805 = (0.2e1 / 0.27e2)*_t804;
  const double _t806 = _t394*_t805;
  const double _t807 = _t552*sigma_ss;
  const double _t808 = (0.7e1 / 0.27e2)*_t804;
  const double _t809 = _t398*_t808;
  const double _t810 = (0.10e2 / 0.27e2)*_t804;
  const double _t811 = _t564*_t810;
  const double _t812 = _t103*_t481;
  const double _t813 = _t484*_t694;
  const double _t814 = _t482*_t626;
  const double _t815 = _t565*_t698;
  const double _t816 = _t565*_t701;
  const double _t817 = _t565*_t703;
  const double _t818 = _t553*_t707;
  const double _t819 = (0.1e1 / 0.24e2)*_t225;
  const double _t820 = _t710*_t819;
  const double _t821 = (0.5e1 / 0.24e2)*_t225;
  const double _t822 = _t715*_t821;
  const double _t823 = _t229*_t721;
  const double _t824 = _t229*_t414;
  const double _t825 = _t366*_t824;
  const double _t826 = _t642*_t824;
  const double _t827 = _t553*sigma_ss;
  const double _t828 = _t18*_t785 + _t384*_t788 + _t396*_t807 + _t478*_t678 + _t481*_t705 + _t481*_t719 - _t50*_t785 + _t611 - _t613*_t789 - _t620*_t812 - _t629*_t812 + _t652*_t7 - _t676*_t788 - _t679*_t7 + _t687*_t807 + _t726*_t827 + _t787*sigma_ss + _t791*sigma_ss - _t792*sigma_ss - _t793*sigma_ss + _t794*sigma_ss - _t796*sigma_ss - _t798*sigma_ss - _t800*sigma_ss + _t801*sigma_ss + _t802*sigma_ss + _t803*sigma_ss + _t806*sigma_ss + _t809*sigma_ss - _t811*sigma_ss - _t813*sigma_ss - _t814*sigma_ss + _t815*sigma_ss + _t816*sigma_ss + _t817*sigma_ss + _t818*sigma_ss - _t820*sigma_ss - _t822*sigma_ss - _t823*sigma_ss - _t825*sigma_ss - _t826*sigma_ss;
  const double _t829 = my_piecewise3(_t1, 0, -_t231*_t645 + _t486*_t646 + _t67*_t828);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t830 = (0.13e2 / 0.162e3)*_t359*params->c;
  const double _t831 = _t326*lapl_s;
  const double _t832 = (0.377e3 / 0.41472e5)*_t344*_t831;
  const double _t833 = _t95*params->c;
  const double _t834 = (0.13e2 / 0.144e3)*_t225*_t358;
  const double _t835 = _t341*lapl_s;
  const double _t836 = _t506*_t835;
  const double _t837 = _t502*_t835;
  const double _t838 = _t509*lapl_s;
  const double _t839 = _t112*_t838;
  const double _t840 = _t135*params->c;
  const double _t841 = _t344*lapl_s;
  const double _t842 = _t502*_t841;
  const double _t843 = _t77*_t841;
  const double _t844 = _t140*_t515*lapl_s;
  const double _t845 = _t518*lapl_s;
  const double _t846 = _t521*lapl_s;
  const double _t847 = _t158*_t846;
  const double _t848 = _t514*lapl_s;
  const double _t849 = (0.1e1 / 0.2304e4)*_t848;
  const double _t850 = _t424*_t509;
  const double _t851 = (0.1e1 / 0.3072e4)*_t848;
  const double _t852 = (0.1e1 / 0.13824e5)*_t838;
  const double _t853 = _t366*_t447;
  const double _t854 = _t437*_t838;
  const double _t855 = _t374*_t850;
  const double _t856 = _t20/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t857 = (0.35e2 / 0.2592e4)*_t856;
  const double _t858 = _t553*_t613;
  const double _t859 = _t77*_t856;
  const double _t860 = _t23*_t799;
  const double _t861 = _t140*_t566;
  const double _t862 = _t158*_t568;
  const double _t863 = (0.1e1 / 0.3072e4)*_t294;
  const double _t864 = (0.1e1 / 0.13824e5)*_t294;
  const double _t865 = _t447*_t864;
  const double _t866 = _t463*_t561;
  const double _t867 = _t374*_t570;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t868 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t869 = (0.2e1 / 0.45e2)*_t868;
  const double _t870 = (0.1e1 / 0.10e2)*_t606;
  const double _t871 = _t44*_t643;
  const double _t872 = (0.3e1 / 0.10e2)*_t352;
  const double _t873 = _t6/(n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t874 = (0.770e3 / 0.243e3)*_t873;
  const double _t875 = _t873*sigma_ss;
  const double _t876 = -_t10*_t611 - 0.154e3 / 0.81e2*_t875;
  const double _t877 = (_t358 * _t358 * _t358);
  const double _t878 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t879 = _t24*_t878;
  const double _t880 = (0.209e3 / 0.486e3)*_t879;
  const double _t881 = _t28*_t359;
  const double _t882 = -_t880 - 0.65e2 / 0.486e3*_t881;
  const double _t883 = 0.2e1*_t69;
  const double _t884 = _t358*_t883;
  const double _t885 = _t10*_t355;
  const double _t886 = (0.22e2 / 0.27e2)*_t612 + (0.10e2 / 0.27e2)*_t885;
  const double _t887 = _t877*params->A3;
  const double _t888 = _t359*_t37;
  const double _t889 = -0.209e3 / 0.243e3*_t879 - 0.65e2 / 0.243e3*_t888;
  const double _t890 = _t618 + (0.65e2 / 0.2592e4)*_t625;
  const double _t891 = (0.209e3 / 0.972e3)*_t879;
  const double _t892 = -0.65e2 / 0.972e3*_t881 - _t891;
  const double _t893 = -0.65e2 / 0.972e3*_t888 - _t891;
  const double _t894 = _t59*_t633;
  const double _t895 = (_t368 * _t368 * _t368);
  const double _t896 = _t634*_t895;
  const double _t897 = (_t369 * _t369 * _t369);
  const double _t898 = 0.24e2*_t162;
  const double _t899 = _t897*_t898;
  const double _t900 = (_t374 * _t374 * _t374);
  const double _t901 = _t900*params->A2;
  const double _t902 = 0.120e3*_t165;
  const double _t903 = _t39*_t902;
  const double _t904 = _t101*_t634;
  const double _t905 = _t364*_t904;
  const double _t906 = _t393*_t620;
  const double _t907 = 0.4e1*_t366;
  const double _t908 = 0.8e1*_t40;
  const double _t909 = _t632*_t642;
  const double _t910 = (0.19e2 / 0.216e3)*_t617;
  const double _t911 = (0.65e2 / 0.1728e4)*_t625 + _t910;
  const double _t912 = _t375*_t626;
  const double _t913 = _t59*_t907;
  const double _t914 = _t146*_t636;
  const double _t915 = _t59*_t914;
  const double _t916 = 0.4e1*_t642;
  const double _t917 = _t138*_t634;
  const double _t918 = _t368*_t370;
  const double _t919 = _t917*_t918;
  const double _t920 = _t146*_t627;
  const double _t921 = _t366*_t376;
  const double _t922 = -_t101*_t899 - 0.6e1*_t102*_t906 + 0.20e2*_t109*_t110*_t366*_t636*params->A2 + 0.20e2*_t109*_t110*_t374*_t38*_t631*params->A2 + 0.20e2*_t109*_t110*_t374*_t38*_t890*params->A2 + 0.20e2*_t109*_t110*_t627*_t636*params->A2 + 0.20e2*_t109*_t110*_t636*_t642*params->A2 - 0.6e1*_t134*_t887 - _t139*_t896 + 0.2e1*_t14*_t358*_t613*_t93*_t94*params->A3 + 0.2e1*_t14*_t358*_t886*_t93*_t94*params->A3 + 0.6e1*_t156*_t364*_t621*_t86*_t87*params->A1 + 0.6e1*_t156*_t86*_t87*_t897*params->A1 + _t17*_t876*params->A3 + _t35*_t882*params->A1 - _t364*_t919 + _t366*_t42*_t890*params->A2 + 0.6e1*_t369*_t620*_t86*_t87*params->A1 + 0.6e1*_t369*_t629*_t86*_t87*params->A1 + _t38*_t42*_t889*params->A2 + 0.2e1*_t42*_t626*_t627*params->A2 - _t50*_t876 - _t613*_t884 - _t629*_t639 - _t629*_t905 - _t630*_t892 - _t640*_t911 - _t694*_t907 - _t874*sigma_ss + 0.6e1*_t877*_t93*_t94*params->A3 - _t884*_t886 - _t893*_t894 - _t901*_t903 - _t908*_t909 - _t908*_t912 - _t913*_t914 - _t915*_t916 - _t920*_t921;
  const double _t923 = my_piecewise3(_t1, 0, _t45*_t869 - _t608*_t870 + _t67*_t922 + _t871*_t872);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t924 = _t44*_t869;
  const double _t925 = _t44*_t870;
  const double _t926 = _t44*_t872;
  const double _t927 = _t359*lapl_s;
  const double _t928 = (0.65e2 / 0.243e3)*_t927;
  const double _t929 = (0.10e2 / 0.9e1)*_t355;
  const double _t930 = (0.5e1 / 0.36e2)*_t7*params->c;
  const double _t931 = _t69*_t886;
  const double _t932 = _t386*_t876;
  const double _t933 = (0.5e1 / 0.4e1)*_t614*_t7;
  const double _t934 = _t133*_t887;
  const double _t935 = _t225*_t349;
  const double _t936 = (0.65e2 / 0.324e3)*_t935;
  const double _t937 = _t43*_t890;
  const double _t938 = _t43*_t889;
  const double _t939 = _t225*_t345;
  const double _t940 = (0.5e1 / 0.144e3)*_t345;
  const double _t941 = _t620*_t89;
  const double _t942 = _t682*_t940;
  const double _t943 = _t89*_t892;
  const double _t944 = (0.35e2 / 0.24e2)*_t180;
  const double _t945 = _t901*lapl_s;
  const double _t946 = _t886*_t96;
  const double _t947 = _t358*_t95;
  const double _t948 = (0.1e1 / 0.4e1)*_t385;
  const double _t949 = _t613*_t948;
  const double _t950 = _t886*_t947;
  const double _t951 = _t188*_t887;
  const double _t952 = _t103*_t942;
  const double _t953 = (0.25e2 / 0.108e3)*_t689;
  const double _t954 = _t106*_t911;
  const double _t955 = _t437*_t627;
  const double _t956 = _t691*lapl_s;
  const double _t957 = _t64*lapl_s;
  const double _t958 = _t40*_t893;
  const double _t959 = _t59*_t958;
  const double _t960 = _t113*_t893;
  const double _t961 = _t699*lapl_s;
  const double _t962 = _t434*_t631;
  const double _t963 = _t631*_t642;
  const double _t964 = _t112*_t963;
  const double _t965 = _t63*lapl_s;
  const double _t966 = (0.5e1 / 0.72e2)*_t965;
  const double _t967 = _t437*_t966;
  const double _t968 = _t437*_t911;
  const double _t969 = _t345*_t680;
  const double _t970 = _t727*_t895;
  const double _t971 = _t345*_t682;
  const double _t972 = _t211*_t897;
  const double _t973 = _t711*lapl_s;
  const double _t974 = (0.1e1 / 0.48e2)*_t973;
  const double _t975 = _t218*_t897;
  const double _t976 = _t145*_t165;
  const double _t977 = _t747*_t886;
  const double _t978 = _t368*_t448;
  const double _t979 = _t102*_t978;
  const double _t980 = _t452*_t918;
  const double _t981 = _t366*_t414;
  const double _t982 = (0.5e1 / 0.54e2)*_t689;
  const double _t983 = _t414*_t642;
  const double _t984 = _t375*_t920;
  const double _t985 = _t56*_t629*lapl_s;
  const double _t986 = _t452*_t620;
  const double _t987 = _t370*_t986;
  const double _t988 = _t366*_t757;
  const double _t989 = (0.1e1 / 0.72e2)*_t965;
  const double _t990 = _t146*_t989;
  const double _t991 = _t366*_t890;
  const double _t992 = _t147*_t991;
  const double _t993 = _t627*_t758;
  const double _t994 = _t629*_t727;
  const double _t995 = (0.1e1 / 0.32e2)*_t473*_t620;
  const double _t996 = _t416*_t629;
  const double _t997 = _t712*lapl_s;
  const double _t998 = _t162*_t906;
  const double _t999 = _t636*_t957;
  const double _t1000 = _t206*_t686;
  const double _t1001 = _t716*lapl_s;
  const double _t1002 = _t1001*_t418;
  const double _t1003 = _t364*_t766;
  const double _t1004 = _t364*_t622*_t776;
  const double _t1005 = _t638*_t961;
  const double _t1006 = _t1001*_t769;
  const double _t1007 = _t364*_t918;
  const double _t1008 = _t1007*_t443;
  const double _t1009 = _t627*_t853;
  const double _t1010 = _t210*_t364*_t368;
  const double _t1011 = _t463*_t955;
  const double _t1012 = (0.154e3 / 0.81e2)*_t873;
  const double _t1013 = _t878*sigma_ss;
  const double _t1014 = (0.209e3 / 0.243e3)*_t1013;
  const double _t1015 = (0.22e2 / 0.9e1)*_t610;
  const double _t1016 = (0.2e1 / 0.9e1)*_t355;
  const double _t1017 = _t355*_t615;
  const double _t1018 = (0.418e3 / 0.243e3)*_t1013;
  const double _t1019 = _t616*sigma_ss;
  const double _t1020 = (0.38e2 / 0.81e2)*_t1019;
  const double _t1021 = _t804*sigma_ss;
  const double _t1022 = (0.1e1 / 0.18e2)*_t1021;
  const double _t1023 = _t901*sigma_ss;
  const double _t1024 = (0.1e1 / 0.4e1)*_t7;
  const double _t1025 = _t1024*_t613;
  const double _t1026 = _t1019*_t23;
  const double _t1027 = _t1022*_t103;
  const double _t1028 = _t810*sigma_ss;
  const double _t1029 = _t805*sigma_ss;
  const double _t1030 = (0.5e1 / 0.27e2)*_t1021;
  const double _t1031 = _t484*sigma_ss;
  const double _t1032 = _t565*sigma_ss;
  const double _t1033 = _t225*sigma_ss;
  const double _t1034 = (0.5e1 / 0.72e2)*_t1033;
  const double _t1035 = _t1034*_t437;
  const double _t1036 = _t550*sigma_ss;
  const double _t1037 = _t827*_t895;
  const double _t1038 = _t821*sigma_ss;
  const double _t1039 = (0.4e1 / 0.27e2)*_t1021;
  const double _t1040 = _t481*_t629;
  const double _t1041 = _t229*sigma_ss;
  const double _t1042 = (0.1e1 / 0.72e2)*_t1033;
  const double _t1043 = _t1042*_t146;
  const double _t1044 = _t629*_t827;
  const double _t1045 = _t819*sigma_ss;
  const double _t1046 = _t1041*_t636;
  const double _t1047 = _t1038*_t418;
  const double _t1048 = _t1032*_t638;
  const double _t1049 = _t1038*_t769;
  const double _t1050 = _t10*_t874 + (0.2618e4 / 0.243e3)*_t6*_t80*sigma_ss;
  const double _t1051 = (_t613 * _t613);
  const double _t1052 = (_t358 * _t358 * _t358 * _t358);
  const double _t1053 = _t24/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t1054 = _t28*_t616;
  const double _t1055 = (_t629 * _t629);
  const double _t1056 = (_t374 * _t374 * _t374 * _t374);
  const double _t1057 = -0.110e3 / 0.81e2*_t10*_t610 - 0.308e3 / 0.81e2*_t875;
  const double _t1058 = (0.11e2 / 0.9e1)*_t612 + (0.5e1 / 0.9e1)*_t885;
  const double _t1059 = _t37*_t616;
  const double _t1060 = -_t880 - 0.65e2 / 0.486e3*_t888;
  const double _t1061 = (0.5225e4 / 0.2916e4)*_t1053;
  const double _t1062 = (_t368 * _t368 * _t368 * _t368);
  const double _t1063 = (_t369 * _t369 * _t369 * _t369);
  const double _t1064 = _t145*_t902;
  const double _t1065 = 0.6e1*_t135*_t614;
  const double _t1066 = 0.8e1*_t102;
  const double _t1067 = 0.4e1*_t102;
  const double _t1068 = 0.12e2*_t40;
  const double _t1069 = 0.12e2*_t626;
  const double _t1070 = -_t629*_t917;
  const double _t1071 = (0.5e1 / 0.576e3)*_t362 + _t641;
  const double _t1072 = _t206*(_t373 * _t373 * _t373);
  const double _t1073 = (0.65e2 / 0.1728e4)*_t619 + _t910;
  const double _t1074 = _t635*_t898;
  const double _t1075 = _t637*_t903;
  const double _t1076 = _t1064*_t901;
#endif

  const double f = my_piecewise3(_t1, 0, _t47*n_s);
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
  const double df_dlapl_s = my_piecewise3(_t1, 0, _t68*n_s);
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
  const double d2f_dlapl_s2 = my_piecewise3(_t1, 0, _t116*n_s);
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
  const double d3f_dlapl_s3 = my_piecewise3(_t1, 0, _t170*n_s);
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = my_piecewise3(_t1, 0, n_s*my_piecewise3(_t1, 0, _t67*(_t123 + _t132 - _t150 - _t153 + _t155 - _t172*_t173 + _t173*_t190 + (0.5e1 / 0.24576e5)*_t174*_t175 + _t183*_t185 + _t191*_t192 + _t192*_t196 - _t192*_t197 - _t193*_t195 - _t195*_t198 - _t202*_t204 - _t203*_t213 - _t204*_t214 + _t204*_t219 + _t208*_t209 + _t209*_t221 - _t209*_t223)));
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t1, 0, _t232*n_s);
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
  const double d2f_dsigma_ss_dlapl_s = my_piecewise3(_t1, 0, _t254*n_s);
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
  const double d3f_dsigma_ss_dlapl_s2 = my_piecewise3(_t1, 0, _t272*n_s);
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = my_piecewise3(_t1, 0, n_s*my_piecewise3(_t1, 0, _t67*((0.5e1 / 0.49152e5)*_t125*_t277 + (0.1e1 / 0.294912e6)*_t140*_t283 + (0.1e1 / 0.98304e5)*_t158*_t283 + _t183*_t279 - _t202*_t290 + _t208*_t291 - _t213*_t289 - _t214*_t290 + _t219*_t290 + _t221*_t291 - _t223*_t291 - _t273*_t275 + _t275*_t280 - _t282*_t287 - _t284*_t285 - _t284*_t288)));
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t1, 0, _t296*n_s);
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
  const double d3f_dsigma_ss2_dlapl_s = my_piecewise3(_t1, 0, _t310*n_s);
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = my_piecewise3(_t1, 0, n_s*my_piecewise3(_t1, 0, _t67*(_t183*_t313 - _t202*_t316 + _t208*_t317 - _t214*_t316 + _t219*_t316 + _t221*_t317 - _t223*_t317 + _t237 + _t242 - _t246 - _t249 + _t251 + _t260 + _t261*_t314 - _t266 + _t267*_t314 - _t268*_t314 - _t270 - _t273*_t311 + _t280*_t311 + _t302 + _t304 - _t305 + _t306 - _t307 - _t308 - 0.1e1 / 0.56623104e8*_t315*_t319)));
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t1, 0, _t338*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = 0;
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = my_piecewise3(_t1, 0, n_s*my_piecewise3(_t1, 0, _t67*((0.5e1 / 0.49152e5)*_t109*_t110*_t124*_t299*lapl_s*params->A2*params->b*sigma_ss + (0.25e2 / 0.254803968e9)*_t109*_t110*_t176*_t21*_t220*_t322*_t340*lapl_s*params->A2*params->b + (0.1e1 / 0.294912e6)*_t124*_t138*_t299*_t52*lapl_s*params->A1*params->a*params->beta1*sigma_ss + (0.1e1 / 0.98304e5)*_t124*_t156*_t299*_t86*_t87*lapl_s*params->A1*params->a*sigma_ss + (0.1e1 / 0.2304e4)*_t14*_t186*_t187*_t3*_t339*_t76*params->A3*params->c + (0.5e1 / 0.127401984e9)*_t156*_t176*_t21*_t215*_t216*_t322*_t340*lapl_s*params->A1*params->a + (0.35e2 / 0.127401984e9)*_t176*_t178*_t179*_t21*_t322*_t340*lapl_s*params->A2*params->b + (0.5e1 / 0.254803968e9)*_t176*_t205*_t21*_t322*_t340*_t58*lapl_s*params->A2*params->b*params->beta2 - _t177*_t223*_t346*_t349 - _t202*_t348 - _t213*_t347 - _t214*_t348 - _t273*_t339*params->c - _t285*_t343 - _t287*_t342*_t344 - _t288*_t343)));
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t1, 0, n_s*my_piecewise3(_t1, 0, _t67*(-_t172*_t326 + _t182*_t350 + _t190*_t326 + _t191*_t351 - _t193*_t351 + _t196*_t351 - _t197*_t351 - _t198*_t351 + (0.5e1 / 0.24576e5)*_t20*_t324 - _t202*_t350 + _t208*_t350 - _t212*_t350 - _t214*_t350 + _t219*_t350 + _t221*_t350 - _t223*_t350 + _t321 + _t328 - _t332 - _t333 + _t334)));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t1, 0, _t378*n_s + _t47);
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
  const double d2f_dn_s_dlapl_s = my_piecewise3(_t1, 0, _t402*n_s + _t68);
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
  const double d3f_dn_s_dlapl_s2 = my_piecewise3(_t1, 0, _t116 + _t421*n_s);
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = my_piecewise3(_t1, 0, _t170 + n_s*my_piecewise3(_t1, 0, _t169*_t379 + _t67*(_t104*_t425 + (0.35e2 / 0.3456e4)*_t106*_t433 - 0.25e2 / 0.3456e4*_t113*_t433 - _t118*_t422 - _t121*_t428 + _t121*_t440 - 0.5e1 / 0.442368e6*_t140*_t429 - _t144*_t459 + _t144*_t462 + (0.25e2 / 0.221184e6)*_t147*_t430 - _t149*_t468 - 0.5e1 / 0.147456e6*_t158*_t429 + (0.5e1 / 0.110592e6)*_t163*_t429 + (0.25e2 / 0.110592e6)*_t167*_t430 - 0.25e2 / 0.73728e5*_t174*_t423 - 0.5e1 / 0.1728e4*_t276*_t403 - _t412*_t454 - _t414*_t454 + _t422*_t426 - _t425*_t90 + _t431*_t432 - _t432*_t469 + _t435*_t436 + _t436*_t438 - _t436*_t475 - _t441*_t442 - _t442*_t444 + _t445*_t446 + _t446*_t447 + _t449*_t451 - _t450*_t474 + _t451*_t453 - _t455*_t456 - _t456*_t458 + _t463*_t465 + _t465*_t466 + _t470*_t471*_t84 + _t471*_t473*_t84)));
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t1, 0, _t232 + _t487*n_s);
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
  const double d3f_dn_s_dsigma_ss_dlapl_s = my_piecewise3(_t1, 0, _t254 + _t527*n_s);
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = my_piecewise3(_t1, 0, _t272 + n_s*my_piecewise3(_t1, 0, _t271*_t379 + _t67*(-_t118*_t528 - 0.5e1 / 0.12288e5*_t125*_t530 - _t140*_t286*_t531 + (0.5e1 / 0.36864e5)*_t147*_t532 + (0.5e1 / 0.18432e5)*_t167*_t532 - _t256*_t428 + _t256*_t440 - _t262*_t319*_t364*_t542 - _t419*_t509 + _t426*_t528 - _t441*_t539 - _t444*_t539 + _t445*_t541 + _t447*_t541 - 0.1e1 / 0.294912e6*_t458*_t538 - _t459*_t538 + _t462*_t538 + _t463*_t543 + _t466*_t543 - _t468*_t540 - _t492 - _t495 + _t500 + _t504 - _t507 + _t510 + _t512 + _t516 + _t517 - _t519 - _t520 + _t522 + _t523 - _t524 - 0.1e1 / 0.24576e5*_t531*_t536 + (0.1e1 / 0.18432e5)*_t531*_t537 + _t533*_t535 - _t533*_t544)));
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t1, 0, _t296 + _t572*n_s);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = 0;
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = my_piecewise3(_t1, 0, _t310 + n_s*my_piecewise3(_t1, 0, _t309*_t379 + _t67*(-_t118*_t320*_t573 - 0.7e1 / 0.442368e6*_t124*_t140*_t579 - 0.35e2 / 0.73728e5*_t125*_t575 + _t135*_t329*_t573 + (0.35e2 / 0.221184e6)*_t147*_t580 + (0.35e2 / 0.110592e6)*_t167*_t580 - _t248*_t525 - _t298*_t428 + _t298*_t440 - _t345*_t494 + _t345*_t499 - _t349*_t491*_t78 - _t412*_t584 - _t414*_t584 - _t417*_t582 - _t441*_t587 - _t444*_t587 + _t445*_t589 + _t447*_t589 + _t449*_t583 + _t453*_t583 - _t455*_t591 - _t458*_t591 - _t459*_t586 + _t462*_t586 + _t463*_t592 + _t466*_t592 - _t468*_t588 + _t470*_t590 + _t473*_t590 + _t503*_t576 - _t506*_t577 + _t508*_t578 + _t511*_t578 + _t535*_t581 - 0.7e1 / 0.147456e6*_t536*_t579 + (0.7e1 / 0.110592e6)*_t537*_t579 - _t544*_t581)));
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t1, 0, _t338 + n_s*my_piecewise3(_t1, 0, _t337*_t379 + _t67*((0.7e1 / 0.432e3)*_t106*_t598 - 0.5e1 / 0.432e3*_t113*_t598 - _t118*_t593 - 0.5e1 / 0.9216e4*_t125*_t594 - 0.1e1 / 0.55296e5*_t140*_t596 + (0.5e1 / 0.27648e5)*_t147*_t596 - 0.1e1 / 0.18432e5*_t158*_t596 + (0.1e1 / 0.13824e5)*_t163*_t596 + (0.5e1 / 0.13824e5)*_t167*_t596 - _t329*_t427 + _t329*_t439 - _t331*_t459 - _t335*_t455 - _t335*_t458 + _t336*_t461 - _t336*_t467 - _t412*_t603 - _t414*_t603 + _t426*_t593 + _t431*_t597 + _t435*_t599 + _t438*_t599 - _t441*_t600 - _t444*_t600 + _t445*_t601 + _t447*_t601 + _t449*_t602 + _t453*_t602 + _t463*_t604 + _t466*_t604 - _t469*_t597 + _t470*_t605 + _t473*_t605 - _t474*_t599 - _t475*_t599 - 0.1e1 / 0.216e3*_t546*sigma_ss - _t548*_t595 + _t556*_t595)));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t1, 0, 0.2e1*_t378 + _t644*n_s);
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
  const double d3f_dn_s2_dlapl_s = my_piecewise3(_t1, 0, 0.2e1*_t402 + _t729*n_s);
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = my_piecewise3(_t1, 0, 0.2e1*_t421 + n_s*my_piecewise3(_t1, 0, -_t115*_t645 + _t420*_t646 + _t67*(-_t104*_t26*_t732 - 0.805e3 / 0.31104e5*_t106*_t741 + _t108*_t746 - _t108*_t770 + (0.575e3 / 0.31104e5)*_t113*_t741 + _t23*_t735*_t747 - _t263*_t405*_t470 + _t318*_t732 + _t366*_t774 + _t396*_t751 + (0.5e1 / 0.3456e4)*_t407*_t412 + (0.35e2 / 0.10368e5)*_t407*_t414 + (0.25e2 / 0.864e3)*_t407*_t418 - 0.275e3 / 0.10368e5*_t407*_t437 + (0.5e1 / 0.10368e5)*_t407*_t754 + (0.5e1 / 0.2592e4)*_t407*_t755 - _t408*_t434 - _t408*_t742 - _t411*_t739 - _t411*_t748 + _t411*_t750 - _t413*_t757 - _t413*_t758 + (0.5e1 / 0.2304e4)*_t415*_t768 + (0.5e1 / 0.864e3)*_t416*_t753 - 0.5e1 / 0.20736e5*_t449*_t753 - 0.5e1 / 0.5184e4*_t453*_t753 - _t467*_t783 - 0.5e1 / 0.1728e4*_t473*_t753 - _t488*_t730 + _t496*_t730 + _t620*_t756 + _t620*_t761 + _t629*_t756 + _t629*_t761 + _t642*_t774 + _t647 + _t654*params->b - _t656*params->b - _t658*_t740 + _t662 - _t665 - _t666*params->b - _t669*params->a + _t673 + _t675 + _t681*params->a + _t684*params->a + _t687*_t751 + _t688*_t752 - _t690*_t752 - _t692 - _t693 - _t695 - _t697 + _t700 + _t702 + _t704 + _t706 + _t708*_t726 + _t709 - _t713 - _t717 + _t720 - _t722 - _t724 - _t725 + _t73*_t737 + (0.115e3 / 0.15552e5)*_t731*_t78 - _t734*_t735 + _t743*_t744 + _t743*_t745 + _t743*_t779 - _t759*_t760 - _t760*_t771 - _t762*_t763 - _t763*_t777 - _t764*_t765 - _t766*_t767 - _t767*_t775 + _t772*_t773 + _t778*_t780 + _t780*_t782 - _t783*_t784)));
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t1, 0, 0.2e1*_t487 + _t829*n_s);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = 0;
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = my_piecewise3(_t1, 0, 0.2e1*_t527 + n_s*my_piecewise3(_t1, 0, -_t253*_t645 + _t526*_t646 + _t67*(-_t103*_t832 + _t234*_t737 + (0.377e3 / 0.31104e5)*_t292*_t490*lapl_s + _t406*_t830 + (0.13e2 / 0.6912e4)*_t412*_t837 + _t414*_t503*_t835 + (0.13e2 / 0.1728e4)*_t416*_t842 + (0.65e2 / 0.1728e4)*_t418*_t837 + _t424*_t514*_t768 - _t434*_t836 - 0.715e3 / 0.20736e5*_t437*_t837 + _t447*_t642*_t852 - 0.13e2 / 0.41472e5*_t449*_t842 - _t453*_t491*_t843 - _t467*_t855 - _t470*_t493*_t843 - 0.13e2 / 0.3456e4*_t473*_t842 - 0.2639e4 / 0.62208e5*_t501*_t831 + (0.1885e4 / 0.62208e5)*_t505*_t831 - _t513*_t739 - _t513*_t748 + _t513*_t750 + _t620*_t844 + _t620*_t847 + _t629*_t844 + _t629*_t847 - _t70*_t830 - _t742*_t836 + _t744*_t839 + _t745*_t839 + _t746*_t838 + (0.13e2 / 0.20736e5)*_t754*_t837 + (0.13e2 / 0.5184e4)*_t755*_t837 - _t757*_t845 - _t758*_t845 - _t759*_t846 - _t762*_t849 - _t764*_t850 - _t766*_t851 - _t770*_t838 - _t771*_t846 + _t772*_t852 - _t775*_t851 - _t777*_t849 + _t778*_t854 + _t779*_t839 + _t782*_t854 - _t784*_t855 + _t832*_t89 - _t833*_t834 + _t834*_t840 + _t852*_t853)));
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t1, 0, 0.2e1*_t572 + n_s*my_piecewise3(_t1, 0, -_t295*_t645 + _t571*_t646 + _t67*(-0.245e3 / 0.3888e4*_t106*_t859 + (0.175e3 / 0.3888e4)*_t113*_t859 - _t135*_t858 + _t227*_t705 + _t227*_t719 + _t239*_t857 + _t294*_t746 - _t294*_t770 + _t366*_t865 + _t374*_t561*_t781 + _t374*_t866 + _t396*_t552 + (0.1e1 / 0.432e3)*_t412*_t557 + _t414*_t558 + (0.1e1 / 0.108e3)*_t416*_t557 + (0.5e1 / 0.108e3)*_t418*_t557 - _t434*_t559 - 0.55e2 / 0.1296e4*_t437*_t557 - 0.1e1 / 0.2592e4*_t449*_t557 - _t453*_t547*_t555 - _t467*_t867 - _t470*_t549*_t555 - 0.1e1 / 0.216e3*_t473*_t557 - _t498*_t857 + _t552*_t687 + _t553*_t726 + (0.1e1 / 0.1296e4)*_t557*_t754 + (0.1e1 / 0.324e3)*_t557*_t755 - _t559*_t742 + _t561*_t626 + _t562*_t631 - _t563*_t620 - _t563*_t629 - _t567*_t757 - _t567*_t758 - _t568*_t759 - _t568*_t771 - _t569*_t762 - _t569*_t777 - _t570*_t764 + _t570*_t768 + _t620*_t861 + _t620*_t862 + _t627*_t866 + _t629*_t861 + _t629*_t862 + _t642*_t865 - _t70*_t786 - _t734*_t799 - _t738*_t819 + _t747*_t860 + _t749*_t819 - _t766*_t863 + _t772*_t864 - _t775*_t863 + (0.35e2 / 0.1944e4)*_t78*_t856 - _t784*_t867 + _t787 + _t791 - _t792 - _t793 + _t794 + _t795*_t96 - _t796 - _t798 - _t800 + _t801 + _t802 + _t803 + _t806 + _t809 - _t811 - _t813 - _t814 + _t815 + _t816 + _t817 + _t818 - _t820 - _t822 - _t823 - _t825 - _t826 + _t858*_t95)));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t1, 0, 0.3e1*_t644 + _t923*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = 0;
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = my_piecewise3(_t1, 0, 0.3e1*_t729 + n_s*my_piecewise3(_t1, 0, -_t401*_t925 + _t66*_t924 + _t67*(_t1000*_t999 - _t1002*_t631 - _t1002*_t890 - _t1003*_t974 - _t1004*_t997 + _t1005*_t463 + _t1005*_t781 - _t1006*_t366 - _t1006*_t627 - _t1006*_t642 + _t1008*_t727 + _t1009*_t957 + _t1010*_t667*_t670*lapl_s + _t1011*_t961 - _t106*_t889*_t957 + _t201*_t970 + _t211*_t970 - _t23*_t345*_t668*_t726 + _t23*_t663*_t928 - _t233*_t672*_t940 - _t345*_t391*_t664 + _t345*_t683*_t980 + (0.130e3 / 0.243e3)*_t349*_t359*_t797 - _t349*_t396*_t653 + _t349*_t551*_t664 + _t349*_t683*_t983 - _t380*_t611 - _t381*_t928 - _t385*_t934 + _t385*_t951 - 0.130e3 / 0.243e3*_t388*_t927 - 0.455e3 / 0.1296e4*_t394*_t939 - 0.715e3 / 0.648e3*_t398*_t935 - _t399*_t959*lapl_s + _t445*_t999 + _t449*_t985 + _t453*_t985 + (0.65e2 / 0.144e3)*_t457*_t939 + _t470*_t994 + _t473*_t994 + _t51*_t611 + (0.325e3 / 0.216e3)*_t564*_t935 + _t576*_t626*_t683 - 0.25e2 / 0.216e3*_t577*_t682*_t890 + _t620*_t952 + _t626*_t967 + _t629*_t952 + _t63*_t944*_t945 + _t631*_t967 - 0.25e2 / 0.24e2*_t638*_t689 - _t648*_t929 + _t650*_t930 + _t657*_t936 - _t660*_t685 + _t661*_t938*lapl_s + _t677*_t929 - _t678*_t930 + _t685*_t721 - _t685*_t937 + _t685*_t954 - _t687*_t936 - 0.25e2 / 0.216e3*_t689*_t698 + (0.25e2 / 0.12e2)*_t689*_t715 + (0.35e2 / 0.216e3)*_t689*_t915 - _t69*_t932 + _t694*_t953 - _t701*_t953 - _t703*_t953 - _t705*_t969 - 0.25e2 / 0.144e3*_t707*_t971 + (0.5e1 / 0.12e2)*_t710*_t971 - _t716*_t945*_t976 - _t719*_t969 - _t723*_t911*lapl_s + _t727*_t943 + _t727*_t987 - _t747*_t949 - _t833*_t933 + _t840*_t933 - _t882*_t956 + _t890*_t967 - _t892*_t956 - _t909*_t990 - _t912*_t990 + _t930*_t931 - _t930*_t946 + _t932*_t96 - _t941*_t942 + _t947*_t949 + _t948*_t950 - _t948*_t977 - _t953*_t955 - _t957*_t988 - _t957*_t992 + _t960*_t961 + _t961*_t962 + _t961*_t968 + _t964*_t966 + _t969*_t979 - _t972*_t974 + (0.5e1 / 0.24e2)*_t973*_t975 + _t973*_t995 + _t981*_t982 + _t982*_t984 - _t989*_t993 - _t996*_t997 - _t997*_t998) + _t728*_t926));
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t1, 0, 0.3e1*_t829 + n_s*my_piecewise3(_t1, 0, _t231*_t924 - _t486*_t925 + _t67*(_t1000*_t1046 - _t1003*_t1031 - _t1004*_t1045 + _t1008*_t827 + _t1009*_t1041 + _t1010*_t554*sigma_ss + _t1011*_t1032 - _t1012*_t18 + _t1012*_t50 + _t1014*_t23*_t53 - _t1014*_t74 - _t1015*_t384 + _t1015*_t676 + _t1016*_t650 - _t1016*_t678 + _t1016*_t931 - _t1016*_t946 + _t1017*_t135 - _t1017*_t95 - _t1018*_t387 + _t1018*_t797 + (0.19e2 / 0.18e2)*_t1019*_t667 - _t1020*_t23*_t687 + _t1020*_t658 - 0.5e1 / 0.3e1*_t1021*_t638 - 0.5e1 / 0.18e2*_t1021*_t707 + (0.2e1 / 0.3e1)*_t1021*_t710 + (0.10e2 / 0.3e1)*_t1021*_t715 - _t1022*_t941 + _t1023*_t225*_t944 - _t1023*_t821*_t976 + _t1024*_t950 - _t1024*_t977 - _t1025*_t747 + _t1025*_t947 - 0.133e3 / 0.162e3*_t1026*_t394 - 0.209e3 / 0.81e2*_t1026*_t398 + (0.95e2 / 0.27e2)*_t1026*_t564 + _t1027*_t620 + _t1027*_t629 + _t1028*_t694 - _t1028*_t701 - _t1028*_t703 - _t1028*_t955 + _t1029*_t696 + _t1029*_t980 + _t1029*_t983 - _t1030*_t113*_t890 - _t1030*_t698 - _t1031*_t959 - _t1031*_t972 + _t1032*_t960 + _t1032*_t962 + _t1032*_t968 + _t1033*_t995 + _t1034*_t964 + _t1035*_t626 + _t1035*_t631 + _t1035*_t890 - _t1036*_t705 - _t1036*_t719 + _t1036*_t979 + _t1037*_t201 + _t1037*_t211 + _t1038*_t975 + _t1039*_t981 + _t1039*_t984 + _t1040*_t449 + _t1040*_t453 - _t1041*_t988 - _t1041*_t992 - _t1042*_t993 - _t1043*_t909 - _t1043*_t912 + _t1044*_t470 + _t1044*_t473 - _t1045*_t996 - _t1045*_t998 + _t1046*_t445 - _t1047*_t631 - _t1047*_t890 + _t1048*_t463 + _t1048*_t781 - _t1049*_t366 - _t1049*_t627 - _t1049*_t642 - _t23*_t396*_t790*sigma_ss - 0.1e1 / 0.18e2*_t359*_t672*sigma_ss - _t391*_t795*sigma_ss + _t478*_t876*_t96 + _t481*_t938 - _t482*_t889*sigma_ss + _t655*_t786*sigma_ss - _t660*_t807 - _t7*_t934 + _t7*_t951 + _t721*_t807 - _t726*_t860*sigma_ss - _t789*_t876 - _t807*_t937 + _t807*_t954 + _t808*_t915*sigma_ss - _t812*_t882 - _t812*_t892 - _t824*_t911*sigma_ss + _t827*_t943 + _t827*_t987 - _t874) + _t828*_t926));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t1, 0, 0.4e1*_t923 + n_s*my_piecewise3(_t1, 0, -0.14e2 / 0.135e3*_t29*_t45 + (0.2e1 / 0.5e1)*_t352*_t44*_t922 - 0.1e1 / 0.5e1*_t606*_t871 + (0.8e1 / 0.45e2)*_t608*_t868 + _t67*(-_t100*_t1067*_t370*_t892 - _t1007*_t1071*_t199*_t634 - _t101*_t1066*_t620*_t629 + _t1050*_t17*params->A3 - _t1050*_t50 + 0.2e1*_t1051*_t14*_t93*_t94*params->A3 - _t1051*_t883 - 0.24e2*_t1052*_t133*params->A3 + 0.24e2*_t1052*_t14*_t186*_t187*params->A3 + 0.6e1*_t1055*_t86*_t87*params->A1 - _t1055*_t904 - _t1056*_t1064*params->A2 + 0.840e3*_t1056*_t178*_t179*params->A2 + 0.2e1*_t1057*_t14*_t358*_t93*_t94*params->A3 - _t1057*_t884 - _t1058*_t1065 + 0.6e1*_t1058*_t614*_t93*_t94*params->A3 + 0.20e2*_t1060*_t109*_t110*_t374*_t38*params->A2 + _t1060*_t366*_t42*params->A2 + 0.24e2*_t1062*_t138*_t160*_t161*params->A1 - _t1062*_t210*_t623*params->A1 - _t1063*_t139*_t898 + 0.120e3*_t1063*_t156*_t215*_t216*params->A1 - _t1065*_t613 - _t1065*_t886 - _t1066*_t393*_t882 - _t1067*_t629*_t978 - _t1068*_t375*_t889 - _t1068*_t686*_t893 - _t1069*_t694 - _t1069*_t915 - _t1070*_t622 - _t1070*_t718 - _t1071*_t200*_t896 - _t1072*_t59*_t916 - _t1072*_t913 - _t1073*_t1074 + 0.6e1*_t1073*_t156*_t621*_t86*_t87*params->A1 - _t1074*_t620 - _t1074*_t629 - _t1075*_t631 - _t1075*_t890 - _t1075*_t911 - _t1076*_t366 - _t1076*_t627 - _t1076*_t642 + 0.20e2*_t109*_t110*_t220*_t366*_t627*_t636*params->A2 + 0.20e2*_t109*_t110*_t220*_t366*_t900*params->A2 + 0.20e2*_t109*_t110*_t220*_t642*_t900*params->A2 + 0.20e2*_t109*_t110*_t366*_t374*_t631*params->A2 + 0.20e2*_t109*_t110*_t366*_t374*_t890*params->A2 + 0.40e2*_t109*_t110*_t374*_t38*_t893*params->A2 + 0.20e2*_t109*_t110*_t374*_t627*_t631*params->A2 + 0.40e2*_t109*_t110*_t374*_t627*_t890*params->A2 + 0.40e2*_t109*_t110*_t374*_t631*_t642*params->A2 + 0.20e2*_t109*_t110*_t374*_t642*_t890*params->A2 + 0.20e2*_t109*_t110*_t38*(_t631 * _t631)*params->A2 + 0.20e2*_t109*_t110*_t38*_t631*_t890*params->A2 + 0.60e2*_t109*_t110*_t626*_t636*params->A2 + 0.20e2*_t109*_t110*_t636*_t890*params->A2 + 0.40e2*_t109*_t110*_t636*_t911*params->A2 + 0.4e1*_t14*_t358*_t876*_t93*_t94*params->A3 + 0.2e1*_t14*_t613*_t886*_t93*_t94*params->A3 - _t146*_t376*_t642*_t890 - _t146*_t631*_t921 + 0.6e1*_t156*_t364*_t369*_t620*_t86*_t87*params->A1 + 0.6e1*_t156*_t364*_t369*_t629*_t86*_t87*params->A1 + 0.24e2*_t156*_t620*_t621*_t86*_t87*params->A1 + 0.6e1*_t156*_t621*_t629*_t86*_t87*params->A1 - _t206*_t373*_t627*_t921 - _t210*(_t363 * _t363)*_t624 + 0.6e1*_t210*_t363*_t86*_t87*_t897*params->A1 + 0.6e1*_t210*_t364*_t86*_t87*_t895*params->A1 + (0.13090e5 / 0.729e3)*_t3*_t5*_t80*sigma_ss + _t35*params->A1*((0.5225e4 / 0.1458e4)*_t1053 + (0.1235e4 / 0.1458e4)*_t1054) + 0.6e1*_t369*_t86*_t87*_t882*params->A1 + 0.12e2*_t369*_t86*_t87*_t892*params->A1 + _t38*_t42*params->A2*((0.5225e4 / 0.729e3)*_t1053 + (0.1235e4 / 0.729e3)*_t1059) - 0.4e1*_t384*_t876 - 0.8e1*_t414*_t963 - 0.12e2*_t414*_t991 + 0.3e1*_t42*_t626*_t890*params->A2 + 0.3e1*_t42*_t627*_t889*params->A2 - _t448*_t899 + 0.6e1*_t613*_t614*_t93*_t94*params->A3 - _t613*_t883*_t886 + 0.6e1*_t614*_t886*_t93*_t94*params->A3 + 0.6e1*_t620*_t629*_t86*_t87*params->A1 - _t629*_t919 - _t630*((0.1235e4 / 0.2916e4)*_t1054 + _t1061) - _t632*_t907*_t920 - _t640*(-0.209e3 / 0.324e3*_t879 - 0.65e2 / 0.324e3*_t888) - 0.12e2*_t694*_t911 - _t892*_t905 - _t894*((0.1235e4 / 0.2916e4)*_t1059 + _t1061) - 0.8e1*_t911*_t915 - 0.12e2*_t912*_t920 - _t913*_t958 - 0.10e2*_t918*_t986)));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_K_RDA_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_k_rda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_k_rda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_k_rda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_k_rda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_k_rda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_k_rda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_k_rda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_k_rda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_k_rda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_k_rda.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_k_rda_params *params = (const mgga_k_rda_params *)(p->params);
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