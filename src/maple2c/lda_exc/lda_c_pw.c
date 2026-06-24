/*
  Generated from python/lda_exc/lda_c_pw.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pw
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  double _hc0[5];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = params->alpha1[0]*rs;
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = 0.2e1*_t2;
  const double _t4 = pow(rs, 1.5);
  const double _t5 = sqrt(rs);
  const double _t6 = params->pp[0] + 0.1e1;
  const double _t7 = pow(rs, _t6);
  const double _t8 = _t7*params->beta4[0];
  const double _t9 = _t4*params->beta3[0] + _t5*params->beta1[0] + _t8 + params->beta2[0]*rs;
  const double _t10 = (0.1e1 / ((params->a[0])));
  const double _t11 = (0.1e1 / 0.2e1)*_t10;
  const double _t12 = _t11/_t9;
  const double _t13 = params->a[0]*xc_log1p(_t12);
  const double _t14 = -_t13*_t3;
  const double _t15 = (0.1e1 / ((params->fz20)));
  const double _t16 = params->alpha1[2]*rs;
  const double _t17 = _t15*(_t16 + 0.1e1);
  const double _t18 = 0.2e1*_t17;
  const double _t19 = params->pp[2] + 0.1e1;
  const double _t20 = params->beta4[2]*pow(rs, _t19);
  const double _t21 = _t20 + _t4*params->beta3[2] + _t5*params->beta1[2] + params->beta2[2]*rs;
  const double _t22 = (0.1e1 / ((params->a[2])));
  const double _t23 = (0.1e1 / 0.2e1)*_t22;
  const double _t24 = _t23/_t21;
  const double _t25 = params->a[2]*xc_log1p(_t24);
  const double _t26 = _t18*_t25;
  const double _t27 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t28 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t29 = _t27*_t28;
  const double _t30 = params->alpha1[1]*rs;
  const double _t31 = _t30 + 0.1e1;
  const double _t32 = 0.2e1*_t31;
  const double _t33 = params->pp[1] + 0.1e1;
  const double _t34 = params->beta4[1]*pow(rs, _t33);
  const double _t35 = _t34 + _t4*params->beta3[1] + _t5*params->beta1[1] + params->beta2[1]*rs;
  const double _t36 = (0.1e1 / ((params->a[1])));
  const double _t37 = (0.1e1 / 0.2e1)*_t36;
  const double _t38 = _t37/_t35;
  const double _t39 = params->a[1]*xc_log1p(_t38);
  const double _t40 = -_t14 - _t26 - _t32*_t39;
  const double _t41 = _t27*(zeta * zeta * zeta * zeta);
  const double _t42 = _t40*_t41;
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = _hc0[1] - _hc1[1];
  const double _t44 = _t26*_t27;
  const double _t45 = _t27*_t40;
  const double _t46 = _t28*_t45;
  const double _t47 = (zeta * zeta * zeta);
  const double _t48 = 0.4e1*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _hc0[2] + _hc1[2];
  const double _t50 = (zeta * zeta);
  const double _t51 = 0.12e2*_t50;
  const double _t52 = _t45*_t47;
  const double _t53 = 0.8e1*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _hc0[3] - _hc1[3];
  const double _t55 = 0.24e2*_t46;
  const double _t56 = 0.12e2*_t49;
  const double _t57 = _t45*_t50;
  const double _t58 = 0.36e2*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _hc0[4] + _hc1[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = 0.2e1*params->alpha1[0];
  const double _t61 = -_t13*_t60;
  const double _t62 = _t15*params->alpha1[2];
  const double _t63 = 0.2e1*_t62;
  const double _t64 = _t25*_t63;
  const double _t65 = (0.1e1 / (rs));
  const double _t66 = _t6*_t8;
  const double _t67 = _t65*_t66;
  const double _t68 = (0.1e1 / (_t5));
  const double _t69 = _t68*params->beta1[0];
  const double _t70 = sqrt(rs);
  const double _t71 = 1.5*_t70;
  const double _t72 = (0.1e1 / 0.2e1)*_t69 + _t71*params->beta3[0] + params->beta2[0];
  const double _t73 = -_t67 - _t72;
  const double _t74 = _t12 + 0.1e1;
  const double _t75 = (0.1e1 / (_t74));
  const double _t76 = (0.1e1 / (_t9 * _t9));
  const double _t77 = _t75*_t76;
  const double _t78 = _t2*_t77;
  const double _t79 = _t24 + 0.1e1;
  const double _t80 = (0.1e1 / (_t79));
  const double _t81 = _t80/(_t21 * _t21);
  const double _t82 = _t19*params->beta4[2];
  const double _t83 = _t82*pow(rs, params->pp[2]);
  const double _t84 = _t68*params->beta1[2];
  const double _t85 = _t71*params->beta3[2] + (0.1e1 / 0.2e1)*_t84 + params->beta2[2];
  const double _t86 = -_t83 - _t85;
  const double _t87 = _t17*_t86;
  const double _t88 = _t81*_t87;
  const double _t89 = 0.2e1*params->alpha1[1];
  const double _t90 = _t38 + 0.1e1;
  const double _t91 = (0.1e1 / (_t90));
  const double _t92 = _t91/(_t35 * _t35);
  const double _t93 = _t33*params->beta4[1];
  const double _t94 = _t93*pow(rs, params->pp[1]);
  const double _t95 = _t68*params->beta1[1];
  const double _t96 = _t71*params->beta3[1] + (0.1e1 / 0.2e1)*_t95 + params->beta2[1];
  const double _t97 = -_t94 - _t96;
  const double _t98 = _t31*_t97;
  const double _t99 = _t6*params->beta4[0];
  const double _t100 = _t99*pow(rs, params->pp[0]);
  const double _t101 = -_t100 - _t72;
  const double _t102 = _t101*_t2*_t75*_t76 - _t39*_t89 - _t61 - _t64 - _t88 - _t92*_t98;
  const double _t103 = _t102*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t104 = _t27*_t43;
  const double _t105 = _t102*_t27;
  const double _t106 = _t105*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _t27*_t49;
  const double _t108 = _t105*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _t27*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t110 = _t60*_t77;
  const double _t111 = (0.1e1 / 0.2e1)*_t1 + 0.1e1 / 0.2e1;
  const double _t112 = (0.1e1 / (_t74 * _t74));
  const double _t113 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t114 = _t112*_t113;
  const double _t115 = (_t73 * _t73);
  const double _t116 = _t10*_t115;
  const double _t117 = _t114*_t116;
  const double _t118 = _t63*_t86;
  const double _t119 = _t118*_t81;
  const double _t120 = (0.1e1 / (rs * rs));
  const double _t121 = _t120*_t66;
  const double _t122 = (_t6 * _t6);
  const double _t123 = _t122*_t8;
  const double _t124 = _t120*_t123;
  const double _t125 = pow(rs, -0.3e1 / 0.2e1);
  const double _t126 = _t125*params->beta1[0];
  const double _t127 = (0.1e1 / (_t70));
  const double _t128 = 0.75*_t127;
  const double _t129 = (0.1e1 / 0.4e1)*_t126 - _t128*params->beta3[0];
  const double _t130 = _t121 - _t124 + _t129;
  const double _t131 = pow(rs, params->pp[2] - 0.1e1);
  const double _t132 = _t131*_t82;
  const double _t133 = (_t19 * _t19);
  const double _t134 = _t133*params->beta4[2];
  const double _t135 = _t131*_t134;
  const double _t136 = _t125*params->beta1[2];
  const double _t137 = -_t128*params->beta3[2] + (0.1e1 / 0.4e1)*_t136;
  const double _t138 = _t132 - _t135 + _t137;
  const double _t139 = _t17*_t81;
  const double _t140 = _t138*_t139;
  const double _t141 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t142 = (0.1e1 / (_t79 * _t79));
  const double _t143 = _t19*_t20;
  const double _t144 = -_t143*_t65 - _t85;
  const double _t145 = (_t144 * _t144);
  const double _t146 = _t142*_t145;
  const double _t147 = _t146*_t23;
  const double _t148 = _t147*_t17;
  const double _t149 = _t141*_t148;
  const double _t150 = 3.0*_t70;
  const double _t151 = _t150*params->beta3[0] + _t69 + 0.2e1*params->beta2[0];
  const double _t152 = -_t151 - 0.2e1*_t67;
  const double _t153 = _t75/(_t9 * _t9 * _t9);
  const double _t154 = _t152*_t153;
  const double _t155 = _t2*_t73;
  const double _t156 = _t80/(_t21 * _t21 * _t21);
  const double _t157 = -_t150*params->beta3[2] - 0.2e1*_t83 - _t84 - 0.2e1*params->beta2[2];
  const double _t158 = _t157*_t87;
  const double _t159 = _t156*_t158;
  const double _t160 = _t89*_t97;
  const double _t161 = pow(rs, params->pp[0] - 0.1e1);
  const double _t162 = _t161*_t99;
  const double _t163 = _t122*params->beta4[0];
  const double _t164 = _t161*_t163;
  const double _t165 = _t129 + _t162 - _t164;
  const double _t166 = -_t111;
  const double _t167 = (0.1e1 / (_t90 * _t90));
  const double _t168 = _t33*_t34;
  const double _t169 = -_t168*_t65 - _t96;
  const double _t170 = (_t169 * _t169);
  const double _t171 = _t167*_t170;
  const double _t172 = _t171*_t36;
  const double _t173 = (0.1e1 / (_t35 * _t35 * _t35 * _t35));
  const double _t174 = (0.1e1 / 0.2e1)*_t30 + 0.1e1 / 0.2e1;
  const double _t175 = _t173*_t174;
  const double _t176 = pow(rs, params->pp[1] - 0.1e1);
  const double _t177 = _t176*_t93;
  const double _t178 = (_t33 * _t33);
  const double _t179 = _t178*params->beta4[1];
  const double _t180 = _t176*_t179;
  const double _t181 = _t125*params->beta1[1];
  const double _t182 = -_t128*params->beta3[1] + (0.1e1 / 0.4e1)*_t181;
  const double _t183 = _t177 - _t180 + _t182;
  const double _t184 = _t31*_t92;
  const double _t185 = _t146*_t22;
  const double _t186 = _t141*_t185;
  const double _t187 = (0.1e1 / 0.2e1)*_t16 + 0.1e1 / 0.2e1;
  const double _t188 = _t15*_t187;
  const double _t189 = -0.2e1*_t100 - _t151;
  const double _t190 = _t101*_t2;
  const double _t191 = _t189*_t190;
  const double _t192 = _t91/(_t35 * _t35 * _t35);
  const double _t193 = -_t150*params->beta3[1] - 0.2e1*_t94 - _t95 - 0.2e1*params->beta2[1];
  const double _t194 = _t193*_t98;
  const double _t195 = _t101*_t110 + _t117*_t166 - _t119 - _t140 + _t153*_t191 - _t159 - _t160*_t92 + _t165*_t78 + _t172*_t175 - _t183*_t184 + _t186*_t188 - _t192*_t194;
  const double _t196 = _t195*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t197 = _t195*_t27;
  const double _t198 = _t197*_t28;
  const double _t199 = (0.3e1 / 0.2e1)*_t117*params->alpha1[0];
  const double _t200 = (_t73 * _t73 * _t73);
  const double _t201 = (0.1e1 / ((params->a[0]) * (params->a[0])));
  const double _t202 = (0.1e1 / (_t74 * _t74 * _t74));
  const double _t203 = pow(_t9, -0.6e1);
  const double _t204 = _t201*_t202*_t203;
  const double _t205 = _t200*_t204;
  const double _t206 = _t77*params->alpha1[0];
  const double _t207 = 0.3e1*_t130;
  const double _t208 = (0.3e1 / 0.2e1)*_t186*_t62;
  const double _t209 = _t62*_t81;
  const double _t210 = 0.3e1*_t138;
  const double _t211 = _t209*_t210;
  const double _t212 = (_t144 * _t144 * _t144);
  const double _t213 = (0.1e1 / ((params->a[2]) * (params->a[2])));
  const double _t214 = (0.1e1 / (_t79 * _t79 * _t79));
  const double _t215 = pow(_t21, -0.6e1);
  const double _t216 = _t213*_t214*_t215;
  const double _t217 = _t212*_t216;
  const double _t218 = (0.1e1 / 0.2e1)*_t17;
  const double _t219 = _t217*_t218;
  const double _t220 = 0.3e1*params->alpha1[0];
  const double _t221 = (0.1e1 / (rs * rs * rs));
  const double _t222 = (_t6 * _t6 * _t6);
  const double _t223 = _t222*_t8;
  const double _t224 = _t221*_t223;
  const double _t225 = _t221*_t66;
  const double _t226 = pow(rs, -0.5e1 / 0.2e1);
  const double _t227 = (0.3e1 / 0.8e1)*_t226;
  const double _t228 = (0.1e1 / (_t4));
  const double _t229 = _t227*params->beta1[0] - 0.375*_t228*params->beta3[0];
  const double _t230 = 0.3e1*_t122*_t221*_t7*params->beta4[0] - _t224 - 0.2e1*_t225 - _t229;
  const double _t231 = 6.0*_t70;
  const double _t232 = _t231*params->beta3[0] + 0.2e1*_t69 + 0.4e1*params->beta2[0];
  const double _t233 = -0.4e1*_t100 - _t232;
  const double _t234 = pow(_t9, -0.5e1);
  const double _t235 = _t112*_t234;
  const double _t236 = _t233*_t235;
  const double _t237 = _t11*_t2;
  const double _t238 = _t115*_t237;
  const double _t239 = _t236*_t238;
  const double _t240 = _t235*_t238;
  const double _t241 = _t189*_t240;
  const double _t242 = _t156*_t157;
  const double _t243 = _t242*_t62;
  const double _t244 = 0.3e1*_t243*_t86;
  const double _t245 = pow(rs, params->pp[2] - 0.2e1);
  const double _t246 = _t245*_t82;
  const double _t247 = (_t19 * _t19 * _t19)*params->beta4[2];
  const double _t248 = _t245*_t247;
  const double _t249 = 0.3e1*_t133*_t245*params->beta4[2] - _t227*params->beta1[2] + 0.375*_t228*params->beta3[2] - 0.2e1*_t246 - _t248;
  const double _t250 = _t139*_t249;
  const double _t251 = _t130*_t154;
  const double _t252 = 1.5*_t127;
  const double _t253 = (0.1e1 / 0.2e1)*_t126 - _t252*params->beta3[0];
  const double _t254 = 0.2e1*_t121 - 0.2e1*_t124 + _t253;
  const double _t255 = _t153*_t155;
  const double _t256 = _t11*_t114;
  const double _t257 = _t155*_t256;
  const double _t258 = -_t231*params->beta3[2] - 0.4e1*_t83 - 0.2e1*_t84 - 0.4e1*params->beta2[2];
  const double _t259 = pow(_t21, -0.5e1);
  const double _t260 = _t17*_t259;
  const double _t261 = _t147*_t260;
  const double _t262 = _t258*_t261;
  const double _t263 = _t157*_t261;
  const double _t264 = _t138*_t18*_t242;
  const double _t265 = 0.2e1*_t132 - 0.2e1*_t135 + (0.1e1 / 0.2e1)*_t136 - _t252*params->beta3[2];
  const double _t266 = _t156*_t87;
  const double _t267 = _t265*_t266;
  const double _t268 = _t141*_t142;
  const double _t269 = _t23*_t268;
  const double _t270 = _t269*_t87;
  const double _t271 = _t138*_t270;
  const double _t272 = _t265*_t87;
  const double _t273 = _t269*_t272;
  const double _t274 = 4.5*_t70;
  const double _t275 = _t274*params->beta3[0] + (0.3e1 / 0.2e1)*_t69 + 0.3e1*params->beta2[0];
  const double _t276 = -_t275 - 0.3e1*_t67;
  const double _t277 = _t113*_t75;
  const double _t278 = _t276*_t277;
  const double _t279 = _t152*_t155;
  const double _t280 = -_t274*params->beta3[2] - 0.3e1*_t83 - 0.3e1 / 0.2e1*_t84 - 0.3e1*params->beta2[2];
  const double _t281 = _t141*_t158*_t80;
  const double _t282 = _t280*_t281;
  const double _t283 = _t173*params->alpha1[1];
  const double _t284 = 0.3e1*_t165;
  const double _t285 = _t92*params->alpha1[1];
  const double _t286 = 0.3e1*_t183;
  const double _t287 = (_t169 * _t169 * _t169);
  const double _t288 = (0.1e1 / ((params->a[1]) * (params->a[1])));
  const double _t289 = (0.1e1 / (_t90 * _t90 * _t90));
  const double _t290 = pow(_t35, -0.6e1);
  const double _t291 = _t288*_t289*_t290;
  const double _t292 = _t287*_t291;
  const double _t293 = _t153*_t189;
  const double _t294 = _t192*_t193;
  const double _t295 = _t294*params->alpha1[1];
  const double _t296 = pow(rs, params->pp[0] - 0.2e1);
  const double _t297 = _t222*params->beta4[0];
  const double _t298 = _t296*_t297;
  const double _t299 = _t296*_t99;
  const double _t300 = 0.3e1*_t122*_t296*params->beta4[0] - _t229 - _t298 - 0.2e1*_t299;
  const double _t301 = pow(rs, params->pp[1] - 0.2e1);
  const double _t302 = _t301*_t93;
  const double _t303 = (_t33 * _t33 * _t33)*params->beta4[1];
  const double _t304 = _t301*_t303;
  const double _t305 = 0.3e1*_t178*_t301*params->beta4[1] - _t227*params->beta1[1] + 0.375*_t228*params->beta3[1] - 0.2e1*_t302 - _t304;
  const double _t306 = -_t231*params->beta3[1] - 0.4e1*_t94 - 0.2e1*_t95 - 0.4e1*params->beta2[1];
  const double _t307 = pow(_t35, -0.5e1);
  const double _t308 = _t307*_t31;
  const double _t309 = _t171*_t37;
  const double _t310 = _t308*_t309;
  const double _t311 = _t165*_t293;
  const double _t312 = 0.2e1*_t162 - 0.2e1*_t164 + _t253;
  const double _t313 = _t153*_t190;
  const double _t314 = 0.2e1*_t177 - 0.2e1*_t180 + (0.1e1 / 0.2e1)*_t181 - _t252*params->beta3[1];
  const double _t315 = _t192*_t98;
  const double _t316 = _t190*_t256;
  const double _t317 = _t173*_t98;
  const double _t318 = _t167*_t37;
  const double _t319 = _t317*_t318;
  const double _t320 = _t190*_t312;
  const double _t321 = -0.3e1*_t100 - _t275;
  const double _t322 = _t191*_t277;
  const double _t323 = -_t274*params->beta3[1] - 0.3e1*_t94 - 0.3e1 / 0.2e1*_t95 - 0.3e1*params->beta2[1];
  const double _t324 = _t323*_t91;
  const double _t325 = _t173*_t194;
  const double _t326 = _t101*_t220*_t293 + _t111*_t205 - _t15*_t187*_t217 - _t165*_t316 + (0.3e1 / 0.2e1)*_t172*_t283 - _t174*_t292 - _t183*_t294*_t32 + _t183*_t319 - _t184*_t305 + _t193*_t310 - _t199 + _t206*_t284 + _t208 - _t211 - _t239 - _t241 - _t244 - _t250 - _t256*_t320 + _t262 + _t263 - _t264 - _t267 + _t271 + _t273 - _t282 - _t285*_t286 - 0.3e1*_t295*_t97 + _t3*_t311 + _t300*_t78 + _t306*_t310 + _t312*_t313 - _t314*_t315 + _t314*_t319 + _t321*_t322 - _t324*_t325;
  const double _t327 = _t326*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t328 = _t205*_t60;
  const double _t329 = (0.3e1 / 0.4e1)*_t1 + 0.3e1 / 0.4e1;
  const double _t330 = (_t73 * _t73 * _t73 * _t73)/((_t74 * _t74 * _t74 * _t74)*pow(_t9, 0.8e1)*((params->a[0]) * (params->a[0]) * (params->a[0])));
  const double _t331 = (_t130 * _t130);
  const double _t332 = _t114*_t237;
  const double _t333 = _t217*_t63;
  const double _t334 = (_t144 * _t144 * _t144 * _t144)/(pow(_t21, 0.8e1)*(_t79 * _t79 * _t79 * _t79)*((params->a[2]) * (params->a[2]) * (params->a[2])));
  const double _t335 = _t17*_t29;
  const double _t336 = 0.4e1*_t206;
  const double _t337 = _t116*_t235;
  const double _t338 = _t337*_t60;
  const double _t339 = _t233*_t338;
  const double _t340 = _t189*_t338;
  const double _t341 = 9.0*_t70;
  const double _t342 = (0.1e1 / 0.2e1)*_t2*_t200*_t201*_t202/pow(_t9, 0.7e1);
  const double _t343 = _t342*(-0.6e1*_t100 - _t341*params->beta3[0] - 0.3e1*_t69 - 0.6e1*params->beta2[0]);
  const double _t344 = _t233*_t342;
  const double _t345 = _t189*_t342;
  const double _t346 = 0.4e1*_t209*_t249;
  const double _t347 = ((-_t120*_t133*_t20 + _t120*_t143 + _t137) * (-_t120*_t133*_t20 + _t120*_t143 + _t137));
  const double _t348 = 0.8e1*params->alpha1[0];
  const double _t349 = _t153*_t254;
  const double _t350 = 0.4e1*params->alpha1[0];
  const double _t351 = _t350*_t73;
  const double _t352 = (0.1e1 / 0.2e1)*_t115*_t204;
  const double _t353 = _t2*_t352;
  const double _t354 = _t165*_t353;
  const double _t355 = _t10*_t114;
  const double _t356 = _t355*_t60;
  const double _t357 = _t2*_t312;
  const double _t358 = _t337*_t357;
  const double _t359 = 3.0*_t127;
  const double _t360 = _t240*(_t126 + 0.4e1*_t162 - 0.4e1*_t164 - _t359*params->beta3[0]);
  const double _t361 = _t352*_t357;
  const double _t362 = 2.25*_t127;
  const double _t363 = (0.3e1 / 0.4e1)*_t126 - _t362*params->beta3[0];
  const double _t364 = 0.3e1*_t162 - 0.3e1*_t164 + _t363;
  const double _t365 = _t353*_t364;
  const double _t366 = _t254*_t73;
  const double _t367 = _t258*_t259;
  const double _t368 = _t185*_t63;
  const double _t369 = _t367*_t368;
  const double _t370 = _t157*_t259*_t368;
  const double _t371 = 0.8e1*_t138*_t243;
  const double _t372 = _t156*_t265;
  const double _t373 = 0.4e1*_t62*_t86;
  const double _t374 = _t372*_t373;
  const double _t375 = (_t6 * _t6 * _t6 * _t6);
  const double _t376 = (0.1e1 / (rs * rs * rs * rs));
  const double _t377 = 0.6e1*_t376;
  const double _t378 = (0.15e2 / 0.16e2)/pow(rs, 0.7e1 / 0.2e1);
  const double _t379 = 0.5625*pow(rs, -2.5);
  const double _t380 = _t378*params->beta1[0] - _t379*params->beta3[0];
  const double _t381 = _t212*_t213*_t214*_t218/pow(_t21, 0.7e1);
  const double _t382 = _t381*(-_t341*params->beta3[2] - 0.6e1*_t83 - 0.3e1*_t84 - 0.6e1*params->beta2[2]);
  const double _t383 = _t258*_t381;
  const double _t384 = _t157*_t381;
  const double _t385 = _t22*_t268;
  const double _t386 = _t118*_t385;
  const double _t387 = _t138*_t386;
  const double _t388 = _t265*_t386;
  const double _t389 = pow(rs, params->pp[2] - 0.3e1);
  const double _t390 = 0.6e1*_t389;
  const double _t391 = _t139*(-0.11e2*_t134*_t389 - (_t19 * _t19 * _t19 * _t19)*_t389*params->beta4[2] + _t247*_t390 + _t378*params->beta1[2] - _t379*params->beta3[2] + _t390*_t82);
  const double _t392 = 7.5*_t70;
  const double _t393 = _t112*_t203*_t238;
  const double _t394 = _t393*(-0.5e1*_t100 - _t392*params->beta3[0] - 0.5e1 / 0.2e1*_t69 - 0.5e1*params->beta2[0]);
  const double _t395 = _t233*_t394;
  const double _t396 = _t189*_t394;
  const double _t397 = _t189*_t321*_t393;
  const double _t398 = _t2*_t207;
  const double _t399 = _t152*_t278;
  const double _t400 = _t280*_t80;
  const double _t401 = _t141*_t400;
  const double _t402 = _t157*_t401;
  const double _t403 = _t373*_t402;
  const double _t404 = (0.1e1 / 0.2e1)*_t145*_t216;
  const double _t405 = _t17*_t404;
  const double _t406 = _t138*_t405;
  const double _t407 = _t261*(0.4e1*_t132 - 0.4e1*_t135 + _t136 - _t359*params->beta3[2]);
  const double _t408 = _t17*_t265;
  const double _t409 = _t404*_t408;
  const double _t410 = 0.3e1*_t132 - 0.3e1*_t135 + (0.3e1 / 0.4e1)*_t136 - _t362*params->beta3[2];
  const double _t411 = _t405*_t410;
  const double _t412 = _t185*_t260*_t265;
  const double _t413 = 0.3e1*_t2;
  const double _t414 = (0.3e1 / 0.4e1)*_t226;
  const double _t415 = -0.75*_t228*params->beta3[0] + _t414*params->beta1[0];
  const double _t416 = 0.6e1*_t122*_t221*_t7*params->beta4[0] - 0.2e1*_t224 - 0.4e1*_t225 - _t415;
  const double _t417 = _t17*_t210;
  const double _t418 = _t372*_t417;
  const double _t419 = 0.6e1*_t133*_t245*params->beta4[2] + 0.75*_t228*params->beta3[2] - 0.4e1*_t246 - 0.2e1*_t248 - _t414*params->beta1[2];
  const double _t420 = _t266*_t419;
  const double _t421 = 0.3e1*_t17*_t242*_t249;
  const double _t422 = _t138*_t269*_t408;
  const double _t423 = _t270*_t419;
  const double _t424 = _t249*_t385*_t87;
  const double _t425 = _t148*_t215;
  const double _t426 = _t425*(-_t392*params->beta3[2] - 0.5e1*_t83 - 0.5e1 / 0.2e1*_t84 - 0.5e1*params->beta2[2]);
  const double _t427 = _t258*_t426;
  const double _t428 = _t157*_t426;
  const double _t429 = _t157*_t280*_t425;
  const double _t430 = _t402*_t417;
  const double _t431 = _t281*_t410;
  const double _t432 = _t18*_t265*_t401*_t86;
  const double _t433 = _t10*_t235;
  const double _t434 = -_t232 - 0.4e1*_t67;
  const double _t435 = _t155*_t434;
  const double _t436 = _t11*_t235;
  const double _t437 = _t142*_t23;
  const double _t438 = _t138*_t367*_t437*_t87;
  const double _t439 = _t142*_t22;
  const double _t440 = _t158*_t259;
  const double _t441 = _t138*_t439*_t440;
  const double _t442 = _t272*_t367*_t439;
  const double _t443 = _t265*_t437*_t440;
  const double _t444 = _t158*_t367*_t400;
  const double _t445 = _t234*_t75;
  const double _t446 = _t167*_t36;
  const double _t447 = _t306*_t307;
  const double _t448 = _t172*_t89;
  const double _t449 = _t153*_t312;
  const double _t450 = _t101*_t350;
  const double _t451 = _t192*_t314;
  const double _t452 = 0.4e1*_t97;
  const double _t453 = (0.1e1 / 0.2e1)*_t31;
  const double _t454 = _t287*_t288*_t289*_t453/pow(_t35, 0.7e1);
  const double _t455 = _t160*_t446;
  const double _t456 = _t101*_t312;
  const double _t457 = _t173*_t314;
  const double _t458 = pow(rs, params->pp[0] - 0.3e1);
  const double _t459 = 0.6e1*_t458;
  const double _t460 = pow(rs, params->pp[1] - 0.3e1);
  const double _t461 = 0.6e1*_t460;
  const double _t462 = _t277*_t321;
  const double _t463 = _t189*_t462;
  const double _t464 = _t193*_t324;
  const double _t465 = _t183*_t31;
  const double _t466 = _t170*_t291;
  const double _t467 = _t453*_t466;
  const double _t468 = 0.3e1*_t177 - 0.3e1*_t180 + (0.3e1 / 0.4e1)*_t181 - _t362*params->beta3[1];
  const double _t469 = _t2*_t284;
  const double _t470 = _t286*_t31;
  const double _t471 = 0.6e1*_t122*_t296*params->beta4[0] - 0.2e1*_t298 - 0.4e1*_t299 - _t415;
  const double _t472 = 0.6e1*_t178*_t301*params->beta4[1] + 0.75*_t228*params->beta3[1] - 0.4e1*_t302 - 0.2e1*_t304 - _t414*params->beta1[1];
  const double _t473 = _t290*_t309*_t31;
  const double _t474 = _t473*(-_t392*params->beta3[1] - 0.5e1*_t94 - 0.5e1 / 0.2e1*_t95 - 0.5e1*params->beta2[1]);
  const double _t475 = _t194*_t307;
  const double _t476 = _t447*_t98;
#endif

  const double f = _t14 + _t26*_t29 + _t28*_t42;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = _t42*_t43 + _t43*_t44 + _t46*_t48;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = _t42*_t49 + _t44*_t49 + _t46*_t51 + _t52*_t53;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = _t42*_t54 + _t44*_t54 + _t52*_t56 + _t55*zeta + _t57*_t58;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = _t42*_t59 + 0.96e2*_t43*_t45*zeta + _t44*_t59 + 0.72e2*_t49*_t57 + 0.16e2*_t52*_t54 + _t55;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t103*_t28 + _t29*_t64 + _t29*_t88 + _t61 - _t73*_t78;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t103*_t43 + _t104*_t64 + _t104*_t88 + _t106*_t48;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _t103*_t49 + _t106*_t51 + _t107*_t64 + _t107*_t88 + _t108*_t53;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _t103*_t54 + _t105*_t50*_t58 + 0.24e2*_t106*zeta + _t108*_t56 + _t109*_t64 + _t109*_t88;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t110*_t73 + _t111*_t117 + _t119*_t29 - _t130*_t78 + _t140*_t29 - _t149*_t29 - _t154*_t155 + _t159*_t29 + _t196*_t28;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t104*_t119 + _t104*_t140 - _t104*_t149 + _t104*_t159 + _t196*_t43 + _t198*_t48;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _t107*_t119 + _t107*_t140 - _t107*_t149 + _t107*_t159 + _t196*_t49 + _t197*_t47*_t53 + _t198*_t51;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t130*_t257 - _t154*_t220*_t73 + _t166*_t205 + _t199 - _t206*_t207 - _t208*_t29 + _t211*_t29 + _t219*_t29 - _t230*_t78 + _t239 + _t241 + _t244*_t29 + _t250*_t29 - _t251*_t3 - _t254*_t255 + _t254*_t257 - _t262*_t29 - _t263*_t29 + _t264*_t29 + _t267*_t29 - _t271*_t29 - _t273*_t29 - _t278*_t279 + _t28*_t327 + _t282*_t29;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = -_t104*_t208 + _t104*_t211 + _t104*_t219 + _t104*_t244 + _t104*_t250 - _t104*_t262 - _t104*_t263 + _t104*_t264 + _t104*_t267 - _t104*_t271 - _t104*_t273 + _t104*_t282 + _t29*_t326*_t48 + _t327*_t43;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t130*_t254*_t332 + _t130*_t279*_t433 + _t130*_t356*_t73 + _t130*_t435*_t436 - _t154*_t230*_t413 + _t155*_t230*_t355 - _t230*_t336 - _t251*_t348 + _t254*_t279*_t436 + _t254*_t433*_t435 - _t255*_t416 + _t257*_t416 - _t269*_t335*_t347 - _t276*_t279*_t434*_t445 - _t277*_t279*(0.3e1*_t121 - 0.3e1*_t124 + _t363) - _t278*_t3*_t366 + _t28*_t41*(-_t10*_t236*_t320 - _t101*_t165*_t356 - _t11*_t165*_t190*_t236 + _t15*_t334*((0.3e1 / 0.4e1)*_t16 + 0.3e1 / 0.4e1) - _t165*_t191*_t433 - _t165*_t256*_t357 + _t166*_t331*_t355 + (_t169 * _t169 * _t169 * _t169)*((0.3e1 / 0.4e1)*_t30 + 0.3e1 / 0.4e1)/(pow(_t35, 0.8e1)*(_t90 * _t90 * _t90 * _t90)*((params->a[1]) * (params->a[1]) * (params->a[1]))) + _t172*_t308*_t314 + _t173*_t183*_t455 - _t173*_t464*_t470 + _t175*_t446*((_t120*_t168 - _t120*_t178*_t34 + _t182) * (_t120*_t168 - _t120*_t178*_t34 + _t182)) - 0.8e1*_t183*_t295 + _t183*_t318*_t476 + _t183*_t446*_t475 - _t184*(-0.11e2*_t179*_t460 + _t303*_t461 - (_t33 * _t33 * _t33 * _t33)*_t460*params->beta4[1] + _t378*params->beta1[1] - _t379*params->beta3[1] + _t461*_t93) + _t188*_t347*_t385 - _t190*_t300*_t355 + _t191*_t233*_t321*_t445 - _t191*_t312*_t436 + _t193*_t307*_t448 + _t193*_t323*_t473 - _t193*_t454 + _t193*_t474 - _t194*_t324*_t447 - _t283*_t452*_t464 - 0.4e1*_t285*_t305 - _t292*_t89 + _t293*_t300*_t413 - 0.3e1*_t294*_t305*_t31 + _t3*_t456*_t462 + _t300*_t336 + _t305*_t317*_t446 - _t306*_t454 + _t306*_t474 + _t310*(0.4e1*_t177 - 0.4e1*_t180 + _t181 - _t359*params->beta3[1]) + _t311*_t348 + _t313*_t471 + _t314*_t318*_t475 + _t314*_t446*_t476 - _t314*_t467 - _t315*_t472 - _t316*_t471 + _t318*_t457*_t465 + _t319*_t472 - _t32*_t324*_t457*_t97 + _t322*_t364 - _t325*_t468*_t91 + _t328 - _t329*_t330 - _t333 - _t339 - _t340 + _t343 + _t344 + _t345 - _t346 + _t354 - _t356*_t456 - _t358 - _t360 + _t361 + _t365 + _t369 + _t370 - _t371 - _t374 - _t382 - _t383 - _t384 + _t387 + _t388 - _t391 - _t395 - _t396 - _t397 - _t403 - _t406 + _t407 - _t409 - _t411 + _t412 - _t418 - _t420 - _t421 + _t422 + _t423 + _t424 + _t427 + _t428 + _t429 - _t430 - _t431 - _t432 + _t438 + _t441 + _t442 + _t443 - _t444 + _t447*_t448 + _t449*_t450 + _t449*_t469 + _t450*_t463 - _t451*_t452*params->alpha1[1] - _t451*_t470 - _t454*(-_t341*params->beta3[1] - 0.6e1*_t94 - 0.3e1*_t95 - 0.6e1*params->beta2[1]) + _t455*_t457 + _t463*_t469 - 0.1e1 / 0.2e1*_t465*_t466 - _t467*_t468 + _t78*(-0.11e2*_t163*_t458 + _t297*_t459 - _t375*_t458*params->beta4[0] + _t380 + _t459*_t99)) + _t29*_t333 + _t29*_t346 - _t29*_t369 - _t29*_t370 + _t29*_t371 + _t29*_t374 + _t29*_t382 + _t29*_t383 + _t29*_t384 - _t29*_t387 - _t29*_t388 + _t29*_t391 + _t29*_t403 + _t29*_t406 - _t29*_t407 + _t29*_t409 + _t29*_t411 - _t29*_t412 + _t29*_t418 + _t29*_t420 + _t29*_t421 - _t29*_t422 - _t29*_t423 - _t29*_t424 - _t29*_t427 - _t29*_t428 - _t29*_t429 + _t29*_t430 + _t29*_t431 + _t29*_t432 - _t29*_t438 - _t29*_t441 - _t29*_t442 - _t29*_t443 + _t29*_t444 - _t328 + _t329*_t330 + _t331*_t332 - 0.3e1 / 0.4e1*_t334*_t335 + _t339 + _t340 - _t343 - _t344 - _t345 - _t349*_t351 - _t349*_t398 - _t351*_t399 - _t354 + _t356*_t366 + _t358 + _t360 - _t361 - _t365 + _t395 + _t396 + _t397 - _t398*_t399 - _t78*(-0.11e2*_t123*_t376 + _t223*_t377 - _t375*_t376*_t8 + _t377*_t66 + _t380);
  out[14] = d4f_drs4;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double _t1 = params->alpha1[0]*rs;
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = 0.2e1*_t2;
  const double _t4 = pow(rs, 1.5);
  const double _t5 = sqrt(rs);
  const double _t6 = params->pp[0] + 0.1e1;
  const double _t7 = pow(rs, _t6);
  const double _t8 = _t7*params->beta4[0];
  const double _t9 = _t4*params->beta3[0] + _t5*params->beta1[0] + _t8 + params->beta2[0]*rs;
  const double _t10 = (0.1e1 / ((params->a[0])));
  const double _t11 = (0.1e1 / 0.2e1)*_t10/_t9;
  const double _t12 = params->a[0]*xc_log1p(_t11);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = 0.2e1*params->alpha1[0];
  const double _t14 = _t11 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t15/(_t9 * _t9);
  const double _t17 = sqrt(rs);
  const double _t18 = _t17*params->beta3[0];
  const double _t19 = params->beta1[0]/_t5;
  const double _t20 = _t6*_t8;
  const double _t21 = _t20/rs;
  const double _t22 = -1.5*_t18 - 0.1e1 / 0.2e1*_t19 - _t21 - params->beta2[0];
  const double _t23 = _t2*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = (0.1e1 / 0.2e1)*_t1 + 0.1e1 / 0.2e1;
  const double _t25 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t26 = (_t22 * _t22);
  const double _t27 = (0.1e1 / (_t14 * _t14));
  const double _t28 = (0.1e1 / (rs * rs));
  const double _t29 = _t20*_t28;
  const double _t30 = (_t6 * _t6);
  const double _t31 = _t30*_t8;
  const double _t32 = _t28*_t31;
  const double _t33 = params->beta1[0]/pow(rs, 0.3e1 / 0.2e1);
  const double _t34 = params->beta3[0]/_t17;
  const double _t35 = (0.1e1 / 0.4e1)*_t33 - 0.75*_t34;
  const double _t36 = _t29 - _t32 + _t35;
  const double _t37 = _t16*_t2;
  const double _t38 = _t15/(_t9 * _t9 * _t9);
  const double _t39 = 3.0*_t18 + _t19 + 0.2e1*params->beta2[0];
  const double _t40 = -0.2e1*_t21 - _t39;
  const double _t41 = _t23*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = (0.1e1 / ((params->a[0]) * (params->a[0])));
  const double _t43 = pow(_t9, -0.6e1);
  const double _t44 = (_t22 * _t22 * _t22);
  const double _t45 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t46 = _t16*params->alpha1[0];
  const double _t47 = 0.3e1*_t36;
  const double _t48 = _t38*_t40;
  const double _t49 = _t48*params->alpha1[0];
  const double _t50 = (0.1e1 / (_t4));
  const double _t51 = params->beta1[0]/pow(rs, 0.5e1 / 0.2e1);
  const double _t52 = (0.1e1 / (rs * rs * rs));
  const double _t53 = _t20*_t52;
  const double _t54 = (_t6 * _t6 * _t6)*_t8;
  const double _t55 = _t52*_t54;
  const double _t56 = 0.3e1*_t30*_t52*_t7*params->beta4[0] + 0.375*_t50*params->beta3[0] - 0.3e1 / 0.8e1*_t51 - 0.2e1*_t53 - _t55;
  const double _t57 = pow(_t9, -0.5e1);
  const double _t58 = _t6*params->beta4[0]*pow(rs, params->pp[0]);
  const double _t59 = 6.0*_t18 + 0.2e1*_t19 + 0.4e1*params->beta2[0];
  const double _t60 = -0.4e1*_t58 - _t59;
  const double _t61 = -_t39 - 0.2e1*_t58;
  const double _t62 = (0.1e1 / 0.2e1)*_t33 - 1.5*_t34;
  const double _t63 = 0.2e1*_t29 - 0.2e1*_t32 + _t62;
  const double _t64 = _t23*_t38;
  const double _t65 = 4.5*_t18 + (0.3e1 / 0.2e1)*_t19 + 0.3e1*params->beta2[0];
  const double _t66 = -0.3e1*_t21 - _t65;
  const double _t67 = _t15*_t25*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = _t42*_t43*_t45;
  const double _t69 = (0.1e1 / 0.2e1)*_t2*_t42*_t44*_t45/pow(_t9, 0.7e1);
  const double _t70 = _t38*_t63;
  const double _t71 = 0.4e1*_t22*params->alpha1[0];
  const double _t72 = params->beta4[0]*pow(rs, params->pp[0] - 0.1e1);
  const double _t73 = _t6*_t72;
  const double _t74 = _t30*_t72;
  const double _t75 = (0.1e1 / 0.2e1)*_t26*_t68;
  const double _t76 = _t2*_t75;
  const double _t77 = _t62 + 0.2e1*_t73 - 0.2e1*_t74;
  const double _t78 = (0.3e1 / 0.4e1)*_t33 - 2.25*_t34;
  const double _t79 = (0.1e1 / (rs * rs * rs * rs));
  const double _t80 = 0.6e1*_t79;
  const double _t81 = -7.5*_t18 - 0.5e1 / 0.2e1*_t19 - 0.5e1*_t58 - 0.5e1*params->beta2[0];
  const double _t82 = _t2*_t47;
  const double _t83 = _t15*_t66;
  const double _t84 = _t25*_t83;
  const double _t85 = _t40*_t84;
  const double _t86 = 0.6e1*_t30*_t52*_t7*params->beta4[0] + 0.75*_t50*params->beta3[0] - 0.3e1 / 0.4e1*_t51 - 0.4e1*_t53 - 0.2e1*_t55;
  const double _t87 = -0.4e1*_t21 - _t59;
#endif

  const double f = -_t12*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t12*_t13 - _t16*_t23;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t10*_t24*_t25*_t26*_t27 - _t13*_t16*_t22 - _t36*_t37 - _t38*_t41;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.1e1 / 0.2e1)*_t10*_t2*_t22*_t25*_t27*_t36 + (0.1e1 / 0.2e1)*_t10*_t2*_t22*_t25*_t27*_t63 + (0.1e1 / 0.2e1)*_t10*_t2*_t26*_t27*_t57*_t60 + (0.1e1 / 0.2e1)*_t10*_t2*_t26*_t27*_t57*_t61 + (0.3e1 / 0.2e1)*_t10*_t25*_t26*_t27*params->alpha1[0] - 0.3e1*_t22*_t49 - _t24*_t42*_t43*_t44*_t45 - _t3*_t36*_t48 - _t37*_t56 - _t46*_t47 - _t63*_t64 - _t66*_t67;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t10*_t2*_t22*_t25*_t27*_t56 + (0.1e1 / 0.2e1)*_t10*_t2*_t22*_t25*_t27*_t86 + _t10*_t2*_t22*_t27*_t36*_t40*_t57 + (0.1e1 / 0.2e1)*_t10*_t2*_t22*_t27*_t36*_t57*_t87 + (0.1e1 / 0.2e1)*_t10*_t2*_t22*_t27*_t40*_t57*_t63 + _t10*_t2*_t22*_t27*_t57*_t63*_t87 + (0.1e1 / 0.2e1)*_t10*_t2*_t25*_t27*(_t36 * _t36) + (0.1e1 / 0.2e1)*_t10*_t2*_t25*_t27*_t36*_t63 + (0.1e1 / 0.2e1)*_t10*_t2*_t26*_t27*_t43*_t60*_t81 + (0.1e1 / 0.2e1)*_t10*_t2*_t26*_t27*_t43*_t61*_t81 + (0.1e1 / 0.2e1)*_t10*_t2*_t26*_t27*_t43*_t61*(-0.3e1*_t58 - _t65) + _t10*_t2*_t26*_t27*_t57*_t77 + (0.1e1 / 0.2e1)*_t10*_t2*_t26*_t27*_t57*(_t33 - 3.0*_t34 + 0.4e1*_t73 - 0.4e1*_t74) + 0.2e1*_t10*_t22*_t25*_t27*_t36*params->alpha1[0] + 0.2e1*_t10*_t22*_t25*_t27*_t63*params->alpha1[0] + 0.2e1*_t10*_t26*_t27*_t57*_t60*params->alpha1[0] + 0.2e1*_t10*_t26*_t27*_t57*_t61*params->alpha1[0] - _t13*_t44*_t68 - 0.3e1*_t2*_t48*_t56 - _t2*_t75*_t77 - _t22*_t3*_t63*_t84 - 0.8e1*_t36*_t49 - _t37*(_t20*_t80 - 0.11e2*_t31*_t79 + _t54*_t80 - (_t6 * _t6 * _t6 * _t6)*_t79*_t8 + (0.15e2 / 0.16e2)*params->beta1[0]/pow(rs, 0.7e1 / 0.2e1) - 0.5625*params->beta3[0]*pow(rs, -2.5)) - _t41*_t57*_t83*_t87 - 0.4e1*_t46*_t56 - _t60*_t69 - _t61*_t69 - _t64*_t86 - _t67*(0.3e1*_t29 - 0.3e1*_t32 + _t78) - _t69*(-9.0*_t18 - 0.3e1*_t19 - 0.6e1*_t58 - 0.6e1*params->beta2[0]) - _t70*_t71 - _t70*_t82 - _t71*_t85 - _t76*(_t35 + _t73 - _t74) - _t76*(0.3e1*_t73 - 0.3e1*_t74 + _t78) - _t82*_t85 + (_t22 * _t22 * _t22 * _t22)*((0.3e1 / 0.4e1)*_t1 + 0.3e1 / 0.4e1)/((_t14 * _t14 * _t14 * _t14)*pow(_t9, 0.8e1)*((params->a[0]) * (params->a[0]) * (params->a[0])));
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t1, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t1;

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
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t2, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t2;
  const double d2F_dna2 = -0.1e1 / 0.9e1*_hc0[1]*_t1/(na * POW_1_3(na)) + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[2]/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na) * POW_1_3(na)));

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
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = _t3/POW_1_3(na);
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t4, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t4;
  const double d2F_dna2 = -0.1e1 / 0.9e1*_hc0[1]*_t3/(na * POW_1_3(na)) + (0.1e1 / 0.36e2)*_hc0[2]*_t5*_t6/(na * POW_1_3(na) * POW_1_3(na));
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t2/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*_hc0[2]*_t5*_t6/(na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.36e2*_hc0[3]/(M_PI*(na * na * na));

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
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = _t3/POW_1_3(na);
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t7 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  double _hc0[5];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t4, _hc0);
  const double _t5 = _hc0[1]*_t3;
  const double _t8 = _hc0[3]/M_PI;
  const double _t9 = _hc0[2]*_t6*_t7;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[1]*_t4;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_hc0[2]*_t6*_t7/(na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.9e1*_t5/(na * POW_1_3(na));
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[1]*_t1*_t2/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*_t8/(na * na * na) - 0.1e1 / 0.36e2*_t9/(na * na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dna4 = (0.1e1 / 0.216e3)*_hc0[4]*_t1/((M_PI * M_CBRTPI)*(na * na * na * na * POW_1_3(na))) - 0.28e2 / 0.81e2*_t5/(na * na * na * POW_1_3(na)) + (0.1e1 / 0.9e1)*_t8/(na * na * na * na) + (0.4e1 / 0.81e2)*_t9/(na * na * na * POW_1_3(na) * POW_1_3(na));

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
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  assert(p->params != NULL);
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t6 = _t3/(_t1 * _t1);
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t3*_t4, _hc0);
  const double _t5 = -0.1e1 / 0.6e1*_hc0[5]*_t2/(_t1 * POW_1_3(_t1));

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_hc0[1]*(_t4 - _t6) + _t5);
  const double dF_dnb = _hc0[0] + _t1*(_hc0[1]*(-_t4 - _t6) + _t5);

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
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = (0.1e1 / 0.6e1)*_t6;
  const double _t9 = (0.1e1 / (_t1 * _t1));
  const double _t10 = _t3*_t9;
  const double _t11 = -_t10 + _t4;
  const double _t13 = -_t10 - _t4;
  const double _t17 = 0.2e1*_t9;
  const double _t18 = 0.2e1*_t3/(_t1 * _t1 * _t1);
  const double _t19 = _t2*_t7;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t3*_t4, _hc0);
  const double _t5 = _hc0[5]*_t2;
  const double _t8 = -_t5*_t7;
  const double _t12 = _hc0[1]*_t11;
  const double _t14 = _hc0[1]*_t13;
  const double _t15 = -0.1e1 / 0.3e1*_t5*_t6;
  const double _t16 = (0.2e1 / 0.9e1)*_t5/(_t1 * _t1 * POW_1_3(_t1));
  const double _t20 = -_hc0[9]*_t19;
  const double _t21 = -_hc0[6]*_t19;
  const double _t22 = _hc0[2]*_t13 + _t21;
  const double _t23 = _t16 - _t19*(_hc0[6]*_t13 + _t20);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_t12 + _t8);
  const double dF_dnb = _hc0[0] + _t1*(_t14 + _t8);
  const double d2F_dna2 = _t1*(_hc0[1]*(-_t17 + _t18) + _t11*(_hc0[2]*_t11 + _t21) + _t16 - _t19*(_hc0[6]*_t11 + _t20)) + 0.2e1*_t12 + _t15;
  const double d2F_dna_dnb = _t1*(_hc0[1]*_t18 + _t11*_t22 + _t23) + _t12 + _t14 + _t15;
  const double d2F_dnb2 = _t1*(_hc0[1]*(_t17 + _t18) + _t13*_t22 + _t23) + 0.2e1*_t14 + _t15;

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
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = (0.1e1 / 0.6e1)*_t9;
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = _t12*_t6;
  const double _t14 = -_t13 + _t7;
  const double _t16 = -_t13 - _t7;
  const double _t18 = (0.1e1 / 0.3e1)*_t9;
  const double _t20 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t21 = (0.2e1 / 0.9e1)*_t20;
  const double _t23 = 0.2e1*_t12;
  const double _t24 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t25 = 0.2e1*_t24;
  const double _t26 = _t25*_t6;
  const double _t27 = -_t23 + _t26;
  const double _t29 = _t10*_t4;
  const double _t40 = _t23 + _t26;
  const double _t45 = _t5*_t9;
  const double _t48 = 0.6e1*_t24;
  const double _t49 = 0.6e1*_t6/(_t1 * _t1 * _t1 * _t1);
  const double _t50 = (0.4e1 / 0.9e1)*_t20*_t4;
  const double _t51 = _t21*_t4;
  double _hc0[15];
  f_pw(p, _t5/POW_1_3(_t1), _t6*_t7, _hc0);
  const double _t8 = _hc0[5]*_t4;
  const double _t11 = -_t10*_t8;
  const double _t15 = _hc0[1]*_t14;
  const double _t17 = _hc0[1]*_t16;
  const double _t19 = -_t18*_t8;
  const double _t22 = _t21*_t8;
  const double _t28 = _hc0[1]*_t27;
  const double _t30 = -_hc0[6]*_t29;
  const double _t31 = _hc0[2]*_t14 + _t30;
  const double _t32 = _t14*_t31;
  const double _t33 = -_hc0[9]*_t29;
  const double _t34 = _hc0[6]*_t14 + _t33;
  const double _t35 = _t28 - _t29*_t34 + _t32;
  const double _t36 = _hc0[2]*_t16 + _t30;
  const double _t37 = _t14*_t36;
  const double _t38 = _hc0[6]*_t16 + _t33;
  const double _t39 = _t22 - _t29*_t38;
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = _t16*_t36;
  const double _t43 = _t41 + _t42;
  const double _t44 = (0.2e1 / 0.3e1)*_t20*_t8;
  const double _t46 = (0.14e2 / 0.27e2)*_t8/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t47 = -_t46;
  const double _t52 = _hc0[9]*_t51;
  const double _t53 = -_hc0[12]*_t29;
  const double _t54 = _hc0[10]*_t29;
  const double _t55 = _hc0[7]*_t14 - _t54;
  const double _t56 = _hc0[6]*_t51;
  const double _t57 = -_hc0[7]*_t29;
  const double _t58 = _hc0[7]*_t16 - _t54;
  const double _t59 = -_t29*(_hc0[10]*_t16 + _t53) + _t52;
  const double _t60 = _hc0[3]*_t16 + _t57;
  const double _t61 = -_t29*_t58 + _t56;
  const double _t62 = 0.4e1*_hc0[1]*_t24*_t6 + 0.2e1*_t37;
  const double _t63 = _t29*(_hc0[6]*_t40 + _t16*_t58 + _t59);
  const double _t64 = _hc0[2]*_t40 + _t16*_t60 + _t61;
  const double _t65 = -_t38*_t45 + _t44;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_t11 + _t15);
  const double dF_dnb = _hc0[0] + _t1*(_t11 + _t17);
  const double d2F_dna2 = _t1*(_t22 + _t35) + 0.2e1*_t15 + _t19;
  const double d2F_dna_dnb = _t1*(_hc0[1]*_t26 + _t37 + _t39) + _t15 + _t17 + _t19;
  const double d2F_dnb2 = _t1*(_t39 + _t43) + 0.2e1*_t17 + _t19;
  const double d3F_dna3 = _t1*(_hc0[1]*(_t48 - _t49) + _t14*(_hc0[2]*_t27 + _t14*(_hc0[3]*_t14 + _t57) - _t29*_t55 + _t56) + 0.2e1*_t27*_t31 - _t29*(_hc0[6]*_t27 + _t14*_t55 - _t29*(_hc0[10]*_t14 + _t53) + _t52) + _t34*_t50 + _t47) + 0.3e1*_t28 + 0.3e1*_t32 - _t34*_t45 + _t44;
  const double d3F_dna2_dnb = _t1*(_hc0[1]*(0.2e1*_t24 - _t49) + _t14*(_hc0[2]*_t26 + _t14*_t60 + _t61) + _t26*_t31 + _t27*_t36 - _t29*(_hc0[6]*_t26 + _t14*_t58 + _t59) + _t34*_t51 + _t38*_t51 + _t47) - _t18*_t38*_t4 + _t35 + _t44 + _t62;
  const double d3F_dna_dnb2 = _t1*(-_hc0[1]*_t25 - _hc0[1]*_t49 + _t14*_t64 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t38 + 0.4e1*_t24*_t36*_t6 - _t46 - _t63) + _t43 + _t62 + _t65;
  const double d3F_dnb3 = _t1*(_hc0[1]*(-_t48 - _t49) + _t16*_t64 + 0.2e1*_t36*_t40 + _t38*_t50 + _t47 - _t63) + 0.3e1*_t41 + 0.3e1*_t42 + _t65;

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
  const lda_c_pw_params *params = (const lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = (0.1e1 / 0.6e1)*_t9;
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = _t12*_t6;
  const double _t14 = -_t13 + _t7;
  const double _t16 = -_t13 - _t7;
  const double _t18 = (0.1e1 / 0.3e1)*_t9;
  const double _t20 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t21 = (0.2e1 / 0.9e1)*_t20;
  const double _t23 = 0.2e1*_t12;
  const double _t24 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t25 = 0.2e1*_t24;
  const double _t26 = _t25*_t6;
  const double _t27 = -_t23 + _t26;
  const double _t29 = _t10*_t4;
  const double _t40 = _t23 + _t26;
  const double _t44 = (0.2e1 / 0.3e1)*_t20;
  const double _t46 = _t5*_t9;
  const double _t47 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t48 = (0.14e2 / 0.27e2)*_t47;
  const double _t52 = (0.4e1 / 0.9e1)*_t20;
  const double _t54 = 0.6e1*_t24;
  const double _t55 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t56 = _t55*_t6;
  const double _t57 = 0.6e1*_t56;
  const double _t58 = _t54 - _t57;
  const double _t60 = _t21*_t4;
  const double _t68 = 0.2e1*_t27;
  const double _t74 = 0.2e1*_t24 - _t57;
  const double _t86 = 0.4e1*_t24;
  const double _t93 = -_t54 - _t57;
  const double _t101 = (0.2e1 / 0.3e1)*_t9;
  const double _t103 = 0.24e2*_t55;
  const double _t104 = 0.24e2*_t6/pow(_t1, 0.5e1);
  const double _t106 = _t4*_t48;
  const double _t109 = _t4*_t52;
  const double _t122 = 0.12e2*_t55;
  const double _t131 = _t54*_t6;
  const double _t133 = _t6*_t86;
  const double _t135 = _t24*_t6;
  const double _t137 = _t18*_t4;
  const double _t145 = 0.2e1*_t40;
  const double _t147 = 0.18e2*_t56;
  double _hc0[15];
  f_pw(p, _t5/POW_1_3(_t1), _t6*_t7, _hc0);
  const double _t8 = _hc0[5]*_t4;
  const double _t11 = -_t10*_t8;
  const double _t15 = _hc0[1]*_t14;
  const double _t17 = _hc0[1]*_t16;
  const double _t19 = -_t18*_t8;
  const double _t22 = _t21*_t8;
  const double _t28 = _hc0[1]*_t27;
  const double _t30 = -_hc0[6]*_t29;
  const double _t31 = _hc0[2]*_t14 + _t30;
  const double _t32 = _t14*_t31;
  const double _t33 = -_hc0[9]*_t29;
  const double _t34 = _hc0[6]*_t14 + _t33;
  const double _t35 = _t28 - _t29*_t34 + _t32;
  const double _t36 = _hc0[2]*_t16 + _t30;
  const double _t37 = _t14*_t36;
  const double _t38 = _hc0[6]*_t16 + _t33;
  const double _t39 = _t22 - _t29*_t38;
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = _t16*_t36;
  const double _t43 = _t41 + _t42;
  const double _t45 = _t44*_t8;
  const double _t49 = _t48*_t8;
  const double _t50 = -_t49;
  const double _t51 = _t34*_t4;
  const double _t53 = _t51*_t52;
  const double _t59 = _hc0[1]*_t58;
  const double _t61 = _hc0[6]*_t60;
  const double _t62 = _hc0[10]*_t29;
  const double _t63 = _hc0[7]*_t14 - _t62;
  const double _t64 = -_hc0[7]*_t29;
  const double _t65 = _hc0[3]*_t14 + _t64;
  const double _t66 = _hc0[2]*_t27 + _t14*_t65 - _t29*_t63 + _t61;
  const double _t67 = _t14*_t66;
  const double _t69 = _hc0[9]*_t60;
  const double _t70 = -_hc0[12]*_t29;
  const double _t71 = _hc0[10]*_t14 + _t70;
  const double _t72 = _hc0[6]*_t27 + _t14*_t63 - _t29*_t71 + _t69;
  const double _t73 = -_t29*_t72 + _t31*_t68 + _t59 + _t67;
  const double _t75 = _hc0[1]*_t74;
  const double _t76 = _t27*_t36;
  const double _t77 = _hc0[7]*_t16 - _t62;
  const double _t78 = _hc0[10]*_t16 + _t70;
  const double _t79 = -_t29*_t78 + _t69;
  const double _t80 = _hc0[6]*_t26 + _t14*_t77 + _t79;
  const double _t81 = _hc0[3]*_t16 + _t64;
  const double _t82 = -_t29*_t77 + _t61;
  const double _t83 = _hc0[2]*_t26 + _t14*_t81 + _t82;
  const double _t84 = _t14*_t83;
  const double _t85 = _t38*_t4;
  const double _t87 = _hc0[1]*_t86;
  const double _t88 = 0.2e1*_t37 + _t6*_t87;
  const double _t89 = _hc0[6]*_t40 + _t16*_t77 + _t79;
  const double _t90 = _t29*_t89;
  const double _t91 = _hc0[2]*_t40 + _t16*_t81 + _t82;
  const double _t92 = -_t38*_t46 + _t45;
  const double _t94 = _hc0[1]*_t93;
  const double _t95 = _t16*_t91;
  const double _t96 = 0.2e1*_t36;
  const double _t97 = _t40*_t96 + _t94 + _t95;
  const double _t98 = -0.56e2 / 0.27e2*_t47*_t8;
  const double _t99 = _t20*_t51;
  const double _t100 = _t4*_t72;
  const double _t102 = (0.140e3 / 0.81e2)*_t8/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t105 = _t47*_t51;
  const double _t107 = _hc0[9]*_t106;
  const double _t108 = -_t107;
  const double _t110 = _hc0[12]*_t60;
  const double _t111 = -_hc0[14]*_t29;
  const double _t112 = -_hc0[13]*_t29;
  const double _t113 = _hc0[11]*_t14 + _t112;
  const double _t114 = _hc0[10]*_t60;
  const double _t115 = _hc0[11]*_t29;
  const double _t116 = _hc0[8]*_t14 - _t115;
  const double _t117 = _hc0[7]*_t27 - _t113*_t29 + _t114 + _t116*_t14;
  const double _t118 = _hc0[6]*_t106;
  const double _t119 = -_t118;
  const double _t120 = _hc0[7]*_t60;
  const double _t121 = -_hc0[8]*_t29;
  const double _t123 = _hc0[8]*_t16 - _t115;
  const double _t124 = _hc0[11]*_t16 + _t112;
  const double _t125 = _t114 - _t124*_t29;
  const double _t126 = _hc0[7]*_t26 + _t123*_t14 + _t125;
  const double _t127 = _hc0[4]*_t16 + _t121;
  const double _t128 = _t120 - _t123*_t29;
  const double _t129 = _t110 - _t29*(_hc0[13]*_t16 + _t111);
  const double _t130 = _t102 + _t109*_t80;
  const double _t132 = _hc0[1]*_t122;
  const double _t134 = 0.8e1*_t36;
  const double _t136 = _t20*_t85;
  const double _t138 = _t14*_t91;
  const double _t139 = _hc0[1]*_t104;
  const double _t140 = _hc0[7]*_t40 + _t123*_t16 + _t125;
  const double _t141 = _t140*_t29;
  const double _t142 = _hc0[3]*_t40 + _t127*_t16 + _t128;
  const double _t143 = _t47*_t85;
  const double _t144 = _t29*(_hc0[10]*_t40 + _t124*_t16 + _t129);
  const double _t146 = _hc0[2]*_t93 + _t109*_t77 + _t119 - _t141 + _t142*_t16 + _t145*_t81;
  const double _t148 = _t4*_t89;
  const double _t149 = _t102 - 0.14e2 / 0.9e1*_t143 + _t148*_t44 - _t29*(_hc0[6]*_t93 + _t108 + _t109*_t78 + _t140*_t16 - _t144 + _t145*_t77);
  const double _t150 = -_t101*_t148 + (0.16e2 / 0.9e1)*_t136 + _t98;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_t11 + _t15);
  const double dF_dnb = _hc0[0] + _t1*(_t11 + _t17);
  const double d2F_dna2 = _t1*(_t22 + _t35) + 0.2e1*_t15 + _t19;
  const double d2F_dna_dnb = _t1*(_hc0[1]*_t26 + _t37 + _t39) + _t15 + _t17 + _t19;
  const double d2F_dnb2 = _t1*(_t39 + _t43) + 0.2e1*_t17 + _t19;
  const double d3F_dna3 = _t1*(_t50 + _t53 + _t73) + 0.3e1*_t28 + 0.3e1*_t32 - _t34*_t46 + _t45;
  const double d3F_dna2_dnb = _t1*(_t26*_t31 - _t29*_t80 + _t34*_t60 + _t38*_t60 + _t50 + _t75 + _t76 + _t84) - _t18*_t85 + _t35 + _t45 + _t88;
  const double d3F_dna_dnb2 = _t1*(-_hc0[1]*_t25 - _hc0[1]*_t57 + _t14*_t91 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t38 + 0.4e1*_t24*_t36*_t6 - _t49 - _t90) + _t43 + _t88 + _t92;
  const double d3F_dnb3 = _t1*(_t50 + _t52*_t85 - _t90 + _t97) + 0.3e1*_t41 + 0.3e1*_t42 + _t92;
  const double d4F_dna4 = _t1*(_hc0[1]*(-_t103 + _t104) + _t100*_t44 + _t102 - 0.14e2 / 0.9e1*_t105 + _t14*(_hc0[2]*_t58 + _t109*_t63 - _t117*_t29 + _t119 + _t14*(_hc0[3]*_t27 - _t116*_t29 + _t120 + _t14*(_hc0[4]*_t14 + _t121)) + _t65*_t68) + 0.3e1*_t27*_t66 - _t29*(_hc0[6]*_t58 + _t108 + _t109*_t71 + _t117*_t14 - _t29*(_hc0[10]*_t27 + _t110 + _t113*_t14 - _t29*(_hc0[13]*_t14 + _t111)) + _t63*_t68) + 0.3e1*_t31*_t58) - _t100*_t101 + 0.8e1*_t27*_t31 + 0.4e1*_t59 + 0.4e1*_t67 + _t98 + (0.16e2 / 0.9e1)*_t99;
  const double d4F_dna3_dnb = _t1*(_hc0[1]*(_t104 - _t122) - 0.28e2 / 0.27e2*_t105 + _t130 + _t14*(_hc0[2]*_t74 + _t119 - _t126*_t29 + _t14*(_hc0[3]*_t26 + _t127*_t14 + _t128) + _t26*_t65 + _t27*_t81 + _t60*_t63 + _t60*_t77) + _t26*_t66 - _t29*(_hc0[6]*_t74 + _t108 + _t126*_t14 + _t26*_t63 + _t27*_t77 - _t29*(_hc0[10]*_t26 + _t124*_t14 + _t129) + _t60*_t71 + _t60*_t78) + 0.2e1*_t31*_t74 + _t36*_t58 - _t48*_t85 + _t60*_t72 + _t68*_t83) + _t131*_t31 + _t44*_t85 - _t46*_t80 + _t73 + 0.3e1*_t75 + 0.3e1*_t76 + 0.3e1*_t84 + _t98 + (0.10e2 / 0.9e1)*_t99;
  const double d4F_dna2_dnb2 = _t1*(_t130 + _t133*_t83 + _t139 + _t14*(-_hc0[2]*_t25 - _hc0[2]*_t57 - _t118 + _t14*_t142 - _t141 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t77 + 0.4e1*_t24*_t6*_t81) - 0.28e2 / 0.27e2*_t143 - _t25*_t31 + _t27*_t91 - _t29*(-_hc0[6]*_t25 - _hc0[6]*_t57 - _t107 + _t14*_t140 - _t144 + (0.4e1 / 0.9e1)*_t2*_t20*_t3*_t78 + 0.4e1*_t24*_t6*_t77) - _t31*_t57 - _t48*_t51 + _t60*_t89 + _t74*_t96) - _t132*_t6 + _t133*_t31 + _t134*_t135 + (0.4e1 / 0.3e1)*_t136 - _t137*_t80 - _t137*_t89 + 0.2e1*_t138 + _t53 + 0.2e1*_t75 + 0.2e1*_t76 + 0.2e1*_t84 - _t87 + _t98;
  const double d4F_dna_dnb3 = -_hc0[1]*_t147 - _hc0[1]*_t54 + _t1*(_t131*_t91 + _t132 + _t139 + _t14*_t146 - _t147*_t36 + _t149 - _t36*_t54) + 0.12e2*_t135*_t36 + 0.3e1*_t138 + _t150 + _t97;
  const double d4F_dnb4 = _t1*(_hc0[1]*(_t103 + _t104) + _t146*_t16 + _t149 + 0.3e1*_t36*_t93 + 0.3e1*_t40*_t91) + _t134*_t40 + _t150 + 0.4e1*_t94 + 0.4e1*_t95;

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
