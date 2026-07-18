/*
  Generated from python/mgga_exc/mgga_x_m08.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_m08
*/

#ifndef _MGGA_X_M08_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);
#endif

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t5*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_m08_params *params = (const mgga_x_m08_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = -p->dens_threshold + n_s <= 0;
  const double _t6 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t7 = (M_PI * M_CBRTPI);
  const double _t8 = _t1/_t7;
  const double _t9 = _t6*_t8;
  const double _t10 = _t9*sigma_ss;
  const double _t11 = xc_expm1(-0.0093189002206715554*_t10);
  const double _t12 = 0.1e1 - 0.55200000000000005*_t11;
  const double _t13 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t14 = _t13*tau_s;
  const double _t15 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t16 = (0.3e1 / 0.10e2)*_t15*_t7;
  const double _t17 = _t14 + _t16;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = -_t14 + _t16;
  const double _t20 = _t18*_t19;
  const double _t21 = pow(_t17, -0.10e2);
  const double _t22 = pow(_t19, 0.10e2);
  const double _t23 = _t21*_t22;
  const double _t24 = pow(_t17, -0.11e2);
  const double _t25 = pow(_t19, 0.11e2);
  const double _t26 = _t24*_t25;
  const double _t27 = (0.1e1 / (_t17 * _t17));
  const double _t28 = (_t19 * _t19);
  const double _t29 = _t27*_t28;
  const double _t30 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t31 = (_t19 * _t19 * _t19);
  const double _t32 = _t30*_t31;
  const double _t33 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t34 = (_t19 * _t19 * _t19 * _t19);
  const double _t35 = _t33*_t34;
  const double _t36 = pow(_t17, -0.5e1);
  const double _t37 = pow(_t19, 0.5e1);
  const double _t38 = _t36*_t37;
  const double _t39 = pow(_t17, -0.6e1);
  const double _t40 = pow(_t19, 0.6e1);
  const double _t41 = _t39*_t40;
  const double _t42 = pow(_t17, -0.7e1);
  const double _t43 = pow(_t19, 0.7e1);
  const double _t44 = _t42*_t43;
  const double _t45 = pow(_t17, -0.8e1);
  const double _t46 = pow(_t19, 0.8e1);
  const double _t47 = _t45*_t46;
  const double _t48 = pow(_t17, -0.9e1);
  const double _t49 = pow(_t19, 0.9e1);
  const double _t50 = _t48*_t49;
  const double _t51 = _t20*params->b[1] + _t23*params->b[10] + _t26*params->b[11] + _t29*params->b[2] + _t32*params->b[3] + _t35*params->b[4] + _t38*params->b[5] + _t41*params->b[6] + _t44*params->b[7] + _t47*params->b[8] + _t50*params->b[9] + params->b[0];
  const double _t52 = 0.0091462499999999999*_t10 + 0.80400000000000005;
  const double _t53 = (0.1e1 / (_t52));
  const double _t54 = 0.0073535850000000002*_t53;
  const double _t55 = _t10*_t54 + 0.1e1;
  const double _t56 = _t20*params->a[1] + _t23*params->a[10] + _t26*params->a[11] + _t29*params->a[2] + _t32*params->a[3] + _t35*params->a[4] + _t38*params->a[5] + _t41*params->a[6] + _t44*params->a[7] + _t47*params->a[8] + _t50*params->a[9] + params->a[0];
  const double _t57 = _t12*_t51 + _t55*_t56;
#ifndef XC_DONT_COMPILE_VXC
  const double _t59 = _t13*_t18;
  const double _t60 = _t27*params->b[1];
  const double _t61 = _t13*_t19;
  const double _t62 = 0.2e1*params->b[2];
  const double _t63 = _t27*_t61;
  const double _t64 = 0.10e2*_t13;
  const double _t65 = _t21*_t49;
  const double _t66 = _t64*_t65;
  const double _t67 = _t22*_t24;
  const double _t68 = _t67*params->b[10];
  const double _t69 = 0.11e2*_t13;
  const double _t70 = _t67*_t69;
  const double _t71 = pow(_t17, -0.12e2);
  const double _t72 = _t25*params->b[11];
  const double _t73 = _t71*_t72;
  const double _t74 = _t28*_t30;
  const double _t75 = _t13*_t74;
  const double _t76 = 0.3e1*_t13;
  const double _t77 = _t74*_t76;
  const double _t78 = _t31*_t33;
  const double _t79 = _t78*params->b[3];
  const double _t80 = 0.4e1*_t13;
  const double _t81 = _t78*_t80;
  const double _t82 = _t34*_t36;
  const double _t83 = _t82*params->b[4];
  const double _t84 = 0.5e1*_t13;
  const double _t85 = _t82*_t84;
  const double _t86 = _t37*_t39;
  const double _t87 = _t86*params->b[5];
  const double _t88 = 0.6e1*_t13;
  const double _t89 = _t86*_t88;
  const double _t90 = _t40*_t42;
  const double _t91 = _t90*params->b[6];
  const double _t92 = 0.7e1*_t13;
  const double _t93 = _t90*_t92;
  const double _t94 = _t43*_t45;
  const double _t95 = _t94*params->b[7];
  const double _t96 = 0.8e1*_t13;
  const double _t97 = _t94*_t96;
  const double _t98 = _t46*_t48;
  const double _t99 = _t98*params->b[8];
  const double _t100 = 0.9e1*_t13;
  const double _t101 = _t100*_t98;
  const double _t102 = _t65*params->b[9];
  const double _t103 = -_t100*_t102 - _t101*params->b[9] - _t59*params->b[1] - _t60*_t61 - _t62*_t63 - _t62*_t75 - _t64*_t68 - _t66*params->b[10] - _t69*_t73 - _t70*params->b[11] - _t76*_t79 - _t77*params->b[3] - _t80*_t83 - _t81*params->b[4] - _t84*_t87 - _t85*params->b[5] - _t88*_t91 - _t89*params->b[6] - _t92*_t95 - _t93*params->b[7] - _t96*_t99 - _t97*params->b[8];
  const double _t104 = _t27*params->a[1];
  const double _t105 = 0.2e1*params->a[2];
  const double _t106 = _t67*params->a[10];
  const double _t107 = _t25*params->a[11];
  const double _t108 = _t107*_t71;
  const double _t109 = _t78*params->a[3];
  const double _t110 = _t82*params->a[4];
  const double _t111 = _t86*params->a[5];
  const double _t112 = _t90*params->a[6];
  const double _t113 = _t94*params->a[7];
  const double _t114 = _t98*params->a[8];
  const double _t115 = _t65*params->a[9];
  const double _t116 = -_t100*_t115 - _t101*params->a[9] - _t104*_t61 - _t105*_t63 - _t105*_t75 - _t106*_t64 - _t108*_t69 - _t109*_t76 - _t110*_t80 - _t111*_t84 - _t112*_t88 - _t113*_t92 - _t114*_t96 - _t59*params->a[1] - _t66*params->a[10] - _t70*params->a[11] - _t77*params->a[3] - _t81*params->a[4] - _t85*params->a[5] - _t89*params->a[6] - _t93*params->a[7] - _t97*params->a[8];
  const double _t117 = _t103*_t12 + _t116*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t119 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t120 = 0.2e1*_t119;
  const double _t121 = _t120*_t27;
  const double _t122 = _t19*_t30;
  const double _t123 = _t120*_t122;
  const double _t124 = _t122*params->b[2];
  const double _t125 = 0.8e1*_t119;
  const double _t126 = 0.6e1*_t119;
  const double _t127 = _t122*_t126;
  const double _t128 = 0.90e2*_t119;
  const double _t129 = _t21*_t46;
  const double _t130 = _t129*params->b[10];
  const double _t131 = _t24*_t49;
  const double _t132 = _t131*params->b[10];
  const double _t133 = 0.200e3*_t119;
  const double _t134 = 0.110e3*_t119;
  const double _t135 = _t71*params->b[10];
  const double _t136 = _t135*_t22;
  const double _t137 = _t131*_t134;
  const double _t138 = _t22*_t71;
  const double _t139 = _t138*params->b[11];
  const double _t140 = 0.242e3*_t119;
  const double _t141 = pow(_t17, -0.13e2);
  const double _t142 = _t141*_t72;
  const double _t143 = 0.132e3*_t119;
  const double _t144 = _t33*params->b[2];
  const double _t145 = _t144*_t28;
  const double _t146 = _t28*_t33;
  const double _t147 = _t146*params->b[3];
  const double _t148 = 0.18e2*_t119;
  const double _t149 = 0.12e2*_t119;
  const double _t150 = _t36*params->b[3];
  const double _t151 = _t150*_t31;
  const double _t152 = _t146*_t149;
  const double _t153 = _t31*_t36;
  const double _t154 = _t153*params->b[4];
  const double _t155 = 0.32e2*_t119;
  const double _t156 = 0.20e2*_t119;
  const double _t157 = _t39*params->b[4];
  const double _t158 = _t157*_t34;
  const double _t159 = _t153*_t156;
  const double _t160 = _t34*_t39;
  const double _t161 = _t160*params->b[5];
  const double _t162 = 0.50e2*_t119;
  const double _t163 = 0.30e2*_t119;
  const double _t164 = _t42*params->b[5];
  const double _t165 = _t164*_t37;
  const double _t166 = _t160*_t163;
  const double _t167 = 0.72e2*_t119;
  const double _t168 = _t37*_t42;
  const double _t169 = _t168*params->b[6];
  const double _t170 = 0.42e2*_t119;
  const double _t171 = _t45*params->b[6];
  const double _t172 = _t171*_t40;
  const double _t173 = _t168*_t170;
  const double _t174 = _t40*_t45;
  const double _t175 = _t174*params->b[7];
  const double _t176 = 0.98e2*_t119;
  const double _t177 = 0.56e2*_t119;
  const double _t178 = _t48*params->b[7];
  const double _t179 = _t178*_t43;
  const double _t180 = _t174*_t177;
  const double _t181 = _t43*_t48;
  const double _t182 = _t181*params->b[8];
  const double _t183 = 0.128e3*_t119;
  const double _t184 = _t129*_t167;
  const double _t185 = _t167*_t181;
  const double _t186 = _t129*params->b[9];
  const double _t187 = 0.162e3*_t119;
  const double _t188 = _t128*_t131;
  const double _t189 = _t120*_t60 + _t121*params->b[2] + _t123*params->b[1] + _t124*_t125 + _t126*_t145 + _t127*params->b[3] + _t128*_t130 + _t132*_t133 + _t134*_t136 + _t137*params->b[11] + _t139*_t140 + _t142*_t143 + _t147*_t148 + _t149*_t151 + _t152*params->b[4] + _t154*_t155 + _t156*_t158 + _t159*params->b[5] + _t161*_t162 + _t163*_t165 + _t166*params->b[6] + _t167*_t169 + _t170*_t172 + _t173*params->b[7] + _t175*_t176 + _t177*_t179 + _t180*params->b[8] + _t182*_t183 + _t184*params->b[8] + _t185*params->b[9] + _t186*_t187 + _t188*params->b[9];
  const double _t190 = _t122*params->a[2];
  const double _t191 = _t129*params->a[10];
  const double _t192 = _t131*params->a[10];
  const double _t193 = _t138*params->a[10];
  const double _t194 = _t138*params->a[11];
  const double _t195 = _t107*_t141;
  const double _t196 = _t146*params->a[2];
  const double _t197 = _t146*params->a[3];
  const double _t198 = _t153*params->a[3];
  const double _t199 = _t153*params->a[4];
  const double _t200 = _t160*params->a[4];
  const double _t201 = _t160*params->a[5];
  const double _t202 = _t168*params->a[5];
  const double _t203 = _t168*params->a[6];
  const double _t204 = _t174*params->a[6];
  const double _t205 = _t174*params->a[7];
  const double _t206 = _t181*params->a[7];
  const double _t207 = _t181*params->a[8];
  const double _t208 = _t129*params->a[9];
  const double _t209 = _t104*_t120 + _t121*params->a[2] + _t123*params->a[1] + _t125*_t190 + _t126*_t196 + _t127*params->a[3] + _t128*_t191 + _t133*_t192 + _t134*_t193 + _t137*params->a[11] + _t140*_t194 + _t143*_t195 + _t148*_t197 + _t149*_t198 + _t152*params->a[4] + _t155*_t199 + _t156*_t200 + _t159*params->a[5] + _t162*_t201 + _t163*_t202 + _t166*params->a[6] + _t167*_t203 + _t170*_t204 + _t173*params->a[7] + _t176*_t205 + _t177*_t206 + _t180*params->a[8] + _t183*_t207 + _t184*params->a[8] + _t185*params->a[9] + _t187*_t208 + _t188*params->a[9];
  const double _t210 = _t12*_t189 + _t209*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t212 = pow(n_s, -0.5e1);
  const double _t213 = _t212*_t30;
  const double _t214 = 0.6e1*_t213;
  const double _t215 = 0.12e2*_t213;
  const double _t216 = _t19*_t212;
  const double _t217 = _t216*_t33;
  const double _t218 = 0.6e1*_t217;
  const double _t219 = 0.36e2*_t216;
  const double _t220 = _t33*params->b[3];
  const double _t221 = 0.54e2*_t216;
  const double _t222 = 0.24e2*_t217;
  const double _t223 = _t212*params->b[10];
  const double _t224 = _t21*_t43;
  const double _t225 = 0.720e3*_t224;
  const double _t226 = _t24*_t46;
  const double _t227 = 0.2700e4*_t226;
  const double _t228 = 0.3300e4*_t212;
  const double _t229 = _t135*_t49;
  const double _t230 = _t141*_t22;
  const double _t231 = 0.1320e4*_t230;
  const double _t232 = _t212*params->b[11];
  const double _t233 = 0.990e3*_t226;
  const double _t234 = _t49*_t71;
  const double _t235 = 0.3630e4*_t234;
  const double _t236 = 0.4356e4*_t230;
  const double _t237 = pow(_t17, -0.14e2);
  const double _t238 = _t237*_t72;
  const double _t239 = 0.1716e4*_t212;
  const double _t240 = _t212*_t28;
  const double _t241 = _t240*_t36;
  const double _t242 = 0.24e2*_t241;
  const double _t243 = 0.108e3*_t240;
  const double _t244 = _t39*params->b[3];
  const double _t245 = _t212*_t31;
  const double _t246 = 0.60e2*_t245;
  const double _t247 = _t36*params->b[4];
  const double _t248 = 0.144e3*_t240;
  const double _t249 = 0.240e3*_t245;
  const double _t250 = _t212*_t34;
  const double _t251 = _t250*_t42;
  const double _t252 = 0.120e3*_t251;
  const double _t253 = 0.60e2*_t241;
  const double _t254 = _t39*params->b[5];
  const double _t255 = 0.300e3*_t245;
  const double _t256 = 0.450e3*_t250;
  const double _t257 = _t45*params->b[5];
  const double _t258 = _t212*_t37;
  const double _t259 = 0.210e3*_t258;
  const double _t260 = _t212*params->b[6];
  const double _t261 = 0.120e3*_t39;
  const double _t262 = _t42*params->b[6];
  const double _t263 = 0.540e3*_t250;
  const double _t264 = 0.756e3*_t258;
  const double _t265 = _t40*_t48;
  const double _t266 = 0.336e3*_t265;
  const double _t267 = 0.210e3*_t251;
  const double _t268 = _t45*params->b[7];
  const double _t269 = 0.882e3*_t258;
  const double _t270 = 0.1176e4*_t212;
  const double _t271 = _t178*_t40;
  const double _t272 = 0.504e3*_t212;
  const double _t273 = _t224*params->b[7];
  const double _t274 = _t212*params->b[8];
  const double _t275 = 0.336e3*_t45;
  const double _t276 = 0.1344e4*_t265;
  const double _t277 = 0.1728e4*_t224;
  const double _t278 = 0.720e3*_t226;
  const double _t279 = _t212*params->b[9];
  const double _t280 = 0.1944e4*_t224;
  const double _t281 = 0.2430e4*_t226;
  const double _t282 = 0.990e3*_t234;
  const double _t283 = -_t144*_t219 - _t150*_t243 - _t157*_t249 - _t164*_t256 - _t171*_t264 - _t214*params->b[1] - _t214*params->b[3] - _t215*params->b[2] - _t218*params->b[1] - _t220*_t221 - _t222*params->b[4] - _t223*_t225 - _t223*_t227 - _t223*_t231 - _t228*_t229 - _t232*_t233 - _t232*_t235 - _t232*_t236 - _t238*_t239 - _t242*params->b[2] - _t244*_t246 - _t247*_t248 - _t252*params->b[4] - _t253*params->b[5] - _t254*_t255 - _t257*_t259 - _t260*_t261*_t31 - _t260*_t266 - _t262*_t263 - 0.504e3*_t265*_t279 - _t267*params->b[7] - _t268*_t269 - _t270*_t271 - _t272*_t273 - _t274*_t275*_t37 - _t274*_t276 - _t274*_t277 - _t274*_t278 - _t279*_t280 - _t279*_t281 - _t279*_t282;
  const double _t284 = _t33*params->a[2];
  const double _t285 = _t33*params->a[3];
  const double _t286 = _t212*params->a[10];
  const double _t287 = _t234*params->a[10];
  const double _t288 = _t212*params->a[11];
  const double _t289 = _t107*_t237;
  const double _t290 = _t36*params->a[3];
  const double _t291 = _t39*params->a[3];
  const double _t292 = _t36*params->a[4];
  const double _t293 = _t39*params->a[4];
  const double _t294 = _t39*params->a[5];
  const double _t295 = _t42*params->a[5];
  const double _t296 = _t45*params->a[5];
  const double _t297 = _t42*params->a[6];
  const double _t298 = _t45*params->a[6];
  const double _t299 = _t45*params->a[7];
  const double _t300 = _t265*params->a[7];
  const double _t301 = _t224*params->a[7];
  const double _t302 = _t212*params->a[8];
  const double _t303 = _t265*params->a[9];
  const double _t304 = _t212*params->a[9];
  const double _t305 = -_t212*_t266*params->a[6] - _t214*params->a[1] - _t214*params->a[3] - _t215*params->a[2] - _t218*params->a[1] - _t219*_t284 - _t221*_t285 - _t222*params->a[4] - _t225*_t286 - _t227*_t286 - _t228*_t287 - _t231*_t286 - _t233*_t288 - _t235*_t288 - _t236*_t288 - _t239*_t289 - _t242*params->a[2] - _t243*_t290 - _t245*_t261*params->a[6] - _t246*_t291 - _t248*_t292 - _t249*_t293 - _t252*params->a[4] - _t253*params->a[5] - _t255*_t294 - _t256*_t295 - _t258*_t275*params->a[8] - _t259*_t296 - _t263*_t297 - _t264*_t298 - _t267*params->a[7] - _t269*_t299 - _t270*_t300 - _t272*_t301 - _t272*_t303 - _t276*_t302 - _t277*_t302 - _t278*_t302 - _t280*_t304 - _t281*_t304 - _t282*_t304;
  const double _t306 = _t12*_t283 + _t305*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t308 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t309 = _t308*_t33;
  const double _t310 = 0.24e2*_t309;
  const double _t311 = 0.72e2*_t309;
  const double _t312 = _t19*_t308;
  const double _t313 = _t312*_t36;
  const double _t314 = 0.24e2*_t313;
  const double _t315 = 0.192e3*_t313;
  const double _t316 = 0.432e3*_t312;
  const double _t317 = 0.384e3*_t312;
  const double _t318 = 0.120e3*_t313;
  const double _t319 = _t21*_t40;
  const double _t320 = _t308*_t319;
  const double _t321 = 0.5040e4*_t320;
  const double _t322 = _t24*_t43;
  const double _t323 = _t308*_t322;
  const double _t324 = 0.28800e5*_t323;
  const double _t325 = _t308*_t46;
  const double _t326 = _t141*_t49;
  const double _t327 = _t308*_t326;
  const double _t328 = 0.52800e5*_t327;
  const double _t329 = _t22*_t237;
  const double _t330 = _t308*_t329;
  const double _t331 = 0.17160e5*_t330;
  const double _t332 = 0.7920e4*_t323;
  const double _t333 = _t325*_t71;
  const double _t334 = 0.43560e5*_t333;
  const double _t335 = 0.87120e5*_t327;
  const double _t336 = 0.75504e5*_t330;
  const double _t337 = pow(_t17, -0.15e2);
  const double _t338 = _t337*_t72;
  const double _t339 = 0.24024e5*_t308;
  const double _t340 = _t28*_t308;
  const double _t341 = _t261*_t340;
  const double _t342 = 0.720e3*_t340;
  const double _t343 = _t308*_t31;
  const double _t344 = _t343*_t42;
  const double _t345 = 0.360e3*_t344;
  const double _t346 = 0.1440e4*_t340;
  const double _t347 = 0.1920e4*_t344;
  const double _t348 = _t308*_t34;
  const double _t349 = _t348*_t45;
  const double _t350 = 0.840e3*_t349;
  const double _t351 = 0.1200e4*_t340;
  const double _t352 = 0.3600e4*_t343;
  const double _t353 = 0.4200e4*_t348;
  const double _t354 = _t308*_t37;
  const double _t355 = _t354*_t48;
  const double _t356 = 0.1680e4*_t355;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t357 = _t39*params->b[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t358 = 0.360e3*_t340;
  const double _t359 = 0.2880e4*_t343;
  const double _t360 = 0.7560e4*_t348;
  const double _t361 = 0.8064e4*_t355;
  const double _t362 = 0.3024e4*_t320;
  const double _t363 = 0.840e3*_t344;
  const double _t364 = 0.5880e4*_t348;
  const double _t365 = 0.14112e5*_t320;
  const double _t366 = 0.5040e4*_t323;
  const double _t367 = 0.1680e4*_t349;
  const double _t368 = 0.10752e5*_t355;
  const double _t369 = 0.24192e5*_t320;
  const double _t370 = 0.23040e5*_t323;
  const double _t371 = 0.7920e4*_t333;
  const double _t372 = 0.3024e4*_t355;
  const double _t373 = 0.18144e5*_t320;
  const double _t374 = 0.38880e5*_t323;
  const double _t375 = 0.35640e5*_t333;
  const double _t376 = 0.11880e5*_t327;
  const double _t377 = _t107*_t337;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t378 = _t39*params->a[6];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t379 = _t11 + 0.1e1;
  const double _t380 = _t379*_t51;
  const double _t381 = 0.0051440329218106987*_t9;
  const double _t382 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t383 = (0.1e1 / (_t52 * _t52));
  const double _t384 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t385 = _t15*_t384;
  const double _t386 = _t383*_t385;
  const double _t387 = _t382*_t386;
  const double _t388 = -6.7257726806250001e-5*_t387*sigma_ss + _t54*_t9;
  const double _t389 = _t380*_t381 + _t388*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t391 = _t103*_t379;
  const double _t392 = _t116*_t388 + _t381*_t391;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t394 = _t379*_t381;
  const double _t395 = _t189*_t394 + _t209*_t388;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t397 = _t380*_t385;
  const double _t398 = 4.7936729530203469e-5*_t382;
  const double _t399 = pow(n_s, -0.8e1);
  const double _t400 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t401 = _t400/(_t52 * _t52 * _t52);
  const double _t402 = _t399*_t401;
  const double _t403 = -0.0001345154536125*_t387 + 7.3818718056199694e-6*_t402*sigma_ss;
  const double _t404 = -_t397*_t398 + _t403*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t406 = _t385*_t398;
  const double _t407 = _t116*_t403 - _t391*_t406;
  const double _t409 = _t189*_t379;
  const double _t410 = _t380*_t400;
  const double _t411 = 2.6803055963837144e-6*_t399;
  const double _t412 = (0.1e1 / (_t52 * _t52 * _t52 * _t52));
  const double _t413 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t414 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t415 = _t1*_t414;
  const double _t416 = _t413*_t415;
  const double _t417 = _t412*_t416;
  const double _t418 = 2.2145615416859907e-5*_t402 - 2.0254933500645491e-7*_t417*sigma_ss;
  const double _t419 = _t410*_t411 + _t418*_t56;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t421 = _t400*_t411;
  const double _t422 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t423 = pow(_t52, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t424 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t428 = _t380*_t8;
  const double _t429 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t430 = 0.01371742112482853*_t429;
  const double _t431 = _t428*_t430;
  const double _t432 = _t53*_t8;
  const double _t433 = 0.019609559999999998*_t429*_t432;
  const double _t434 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t435 = (sigma_ss * sigma_ss);
  const double _t436 = 0.00017935393815*_t15*_t383*_t384*_t434*_t435 - _t433*sigma_ss;
  const double _t437 = _t18*params->b[1];
  const double _t438 = (0.5e1 / 0.3e1)*_t6;
  const double _t439 = _t60*tau_s;
  const double _t440 = _t19*_t438;
  const double _t441 = _t27*params->b[2];
  const double _t442 = (0.10e2 / 0.3e1)*_t6;
  const double _t443 = _t19*_t442;
  const double _t444 = (0.50e2 / 0.3e1)*_t6;
  const double _t445 = _t444*_t65;
  const double _t446 = (0.55e2 / 0.3e1)*_t6;
  const double _t447 = _t446*_t67;
  const double _t448 = _t74*params->b[2];
  const double _t449 = 0.5e1*_t6;
  const double _t450 = _t449*_t74;
  const double _t451 = (0.20e2 / 0.3e1)*_t6;
  const double _t452 = _t451*_t78;
  const double _t453 = (0.25e2 / 0.3e1)*_t6;
  const double _t454 = _t453*_t82;
  const double _t455 = 0.10e2*_t6;
  const double _t456 = _t455*_t86;
  const double _t457 = (0.35e2 / 0.3e1)*_t6;
  const double _t458 = _t457*_t90;
  const double _t459 = (0.40e2 / 0.3e1)*_t6;
  const double _t460 = _t459*_t94;
  const double _t461 = 0.15e2*_t6;
  const double _t462 = _t461*_t98;
  const double _t463 = _t102*_t461*tau_s + _t437*_t438*tau_s + _t439*_t440 + _t441*_t443*tau_s + _t442*_t448*tau_s + _t444*_t68*tau_s + _t445*params->b[10]*tau_s + _t446*_t73*tau_s + _t447*params->b[11]*tau_s + _t449*_t79*tau_s + _t450*params->b[3]*tau_s + _t451*_t83*tau_s + _t452*params->b[4]*tau_s + _t453*_t87*tau_s + _t454*params->b[5]*tau_s + _t455*_t91*tau_s + _t456*params->b[6]*tau_s + _t457*_t95*tau_s + _t458*params->b[7]*tau_s + _t459*_t99*tau_s + _t460*params->b[8]*tau_s + _t462*params->b[9]*tau_s;
  const double _t464 = _t18*params->a[1];
  const double _t465 = _t27*params->a[2];
  const double _t466 = _t74*params->a[2];
  const double _t467 = _t104*_t440*tau_s + _t106*_t444*tau_s + _t108*_t446*tau_s + _t109*_t449*tau_s + _t110*_t451*tau_s + _t111*_t453*tau_s + _t112*_t455*tau_s + _t113*_t457*tau_s + _t114*_t459*tau_s + _t115*_t461*tau_s + _t438*_t464*tau_s + _t442*_t466*tau_s + _t443*_t465*tau_s + _t445*params->a[10]*tau_s + _t447*params->a[11]*tau_s + _t450*params->a[3]*tau_s + _t452*params->a[4]*tau_s + _t454*params->a[5]*tau_s + _t456*params->a[6]*tau_s + _t458*params->a[7]*tau_s + _t460*params->a[8]*tau_s + _t462*params->a[9]*tau_s;
  const double _t468 = _t12*_t463 - _t431*sigma_ss + _t436*_t56 + _t467*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t470 = _t430*_t8;
  const double _t471 = _t391*_t470;
  const double _t472 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t473 = (0.10e2 / 0.3e1)*_t472;
  const double _t474 = _t473*tau_s;
  const double _t475 = _t122*_t474;
  const double _t476 = _t472*tau_s;
  const double _t477 = (0.40e2 / 0.3e1)*_t476;
  const double _t478 = 0.10e2*_t476;
  const double _t479 = _t122*_t478;
  const double _t480 = 0.150e3*_t476;
  const double _t481 = (0.1000e4 / 0.3e1)*_t476;
  const double _t482 = (0.550e3 / 0.3e1)*_t476;
  const double _t483 = _t131*_t482;
  const double _t484 = (0.1210e4 / 0.3e1)*_t476;
  const double _t485 = 0.220e3*_t476;
  const double _t486 = 0.30e2*_t476;
  const double _t487 = 0.20e2*_t472;
  const double _t488 = _t487*tau_s;
  const double _t489 = _t146*_t488;
  const double _t490 = (0.160e3 / 0.3e1)*_t476;
  const double _t491 = (0.100e3 / 0.3e1)*_t476;
  const double _t492 = _t153*_t491;
  const double _t493 = (0.250e3 / 0.3e1)*_t476;
  const double _t494 = 0.50e2*_t476;
  const double _t495 = _t160*_t494;
  const double _t496 = 0.120e3*_t476;
  const double _t497 = 0.70e2*_t476;
  const double _t498 = _t168*_t497;
  const double _t499 = (0.490e3 / 0.3e1)*_t476;
  const double _t500 = (0.280e3 / 0.3e1)*tau_s;
  const double _t501 = _t472*_t500;
  const double _t502 = _t174*_t501;
  const double _t503 = (0.640e3 / 0.3e1)*_t476;
  const double _t504 = _t129*_t496;
  const double _t505 = _t181*_t496;
  const double _t506 = 0.270e3*_t476;
  const double _t507 = _t131*_t480;
  const double _t508 = -_t124*_t477 - _t130*_t480 - _t132*_t481 - _t136*_t482 - _t139*_t484 - _t142*_t485 - _t145*_t478 - _t147*_t486 - _t151*_t488 - _t154*_t490 - _t158*_t491 - _t161*_t493 - _t165*_t494 - _t169*_t496 - _t172*_t497 - _t175*_t499 - _t179*_t501 + (0.5e1 / 0.3e1)*_t18*_t6*params->b[1] - _t182*_t503 - _t186*_t506 + (0.5e1 / 0.3e1)*_t19*_t27*_t6*params->b[1] + (0.10e2 / 0.3e1)*_t19*_t27*_t6*params->b[2] + (0.50e2 / 0.3e1)*_t21*_t49*_t6*params->b[10] + 0.15e2*_t21*_t49*_t6*params->b[9] + (0.50e2 / 0.3e1)*_t22*_t24*_t6*params->b[10] + (0.55e2 / 0.3e1)*_t22*_t24*_t6*params->b[11] + (0.55e2 / 0.3e1)*_t25*_t6*_t71*params->b[11] + (0.10e2 / 0.3e1)*_t28*_t30*_t6*params->b[2] + 0.5e1*_t28*_t30*_t6*params->b[3] + 0.5e1*_t31*_t33*_t6*params->b[3] + (0.20e2 / 0.3e1)*_t31*_t33*_t6*params->b[4] + (0.20e2 / 0.3e1)*_t34*_t36*_t6*params->b[4] + (0.25e2 / 0.3e1)*_t34*_t36*_t6*params->b[5] + (0.25e2 / 0.3e1)*_t37*_t39*_t6*params->b[5] + 0.10e2*_t37*_t39*_t6*params->b[6] + 0.10e2*_t40*_t42*_t6*params->b[6] + (0.35e2 / 0.3e1)*_t40*_t42*_t6*params->b[7] + (0.35e2 / 0.3e1)*_t43*_t45*_t6*params->b[7] + (0.40e2 / 0.3e1)*_t43*_t45*_t6*params->b[8] - _t439*_t473 - _t441*_t474 + (0.40e2 / 0.3e1)*_t46*_t48*_t6*params->b[8] + 0.15e2*_t46*_t48*_t6*params->b[9] - _t475*params->b[1] - _t479*params->b[3] - _t483*params->b[11] - _t489*params->b[4] - _t492*params->b[5] - _t495*params->b[6] - _t498*params->b[7] - _t502*params->b[8] - _t504*params->b[8] - _t505*params->b[9] - _t507*params->b[9];
  const double _t509 = -_t104*_t474 + (0.5e1 / 0.3e1)*_t18*_t6*params->a[1] + (0.5e1 / 0.3e1)*_t19*_t27*_t6*params->a[1] + (0.10e2 / 0.3e1)*_t19*_t27*_t6*params->a[2] - _t190*_t477 - _t191*_t480 - _t192*_t481 - _t193*_t482 - _t194*_t484 - _t195*_t485 - _t196*_t478 - _t197*_t486 - _t198*_t488 - _t199*_t490 - _t200*_t491 - _t201*_t493 - _t202*_t494 - _t203*_t496 - _t204*_t497 - _t205*_t499 - _t206*_t501 - _t207*_t503 - _t208*_t506 + (0.50e2 / 0.3e1)*_t21*_t49*_t6*params->a[10] + 0.15e2*_t21*_t49*_t6*params->a[9] + (0.50e2 / 0.3e1)*_t22*_t24*_t6*params->a[10] + (0.55e2 / 0.3e1)*_t22*_t24*_t6*params->a[11] + (0.55e2 / 0.3e1)*_t25*_t6*_t71*params->a[11] + (0.10e2 / 0.3e1)*_t28*_t30*_t6*params->a[2] + 0.5e1*_t28*_t30*_t6*params->a[3] + 0.5e1*_t31*_t33*_t6*params->a[3] + (0.20e2 / 0.3e1)*_t31*_t33*_t6*params->a[4] + (0.20e2 / 0.3e1)*_t34*_t36*_t6*params->a[4] + (0.25e2 / 0.3e1)*_t34*_t36*_t6*params->a[5] + (0.25e2 / 0.3e1)*_t37*_t39*_t6*params->a[5] + 0.10e2*_t37*_t39*_t6*params->a[6] + 0.10e2*_t40*_t42*_t6*params->a[6] + (0.35e2 / 0.3e1)*_t40*_t42*_t6*params->a[7] + (0.35e2 / 0.3e1)*_t43*_t45*_t6*params->a[7] + (0.40e2 / 0.3e1)*_t43*_t45*_t6*params->a[8] + (0.40e2 / 0.3e1)*_t46*_t48*_t6*params->a[8] + 0.15e2*_t46*_t48*_t6*params->a[9] - _t465*_t474 - _t475*params->a[1] - _t479*params->a[3] - _t483*params->a[11] - _t489*params->a[4] - _t492*params->a[5] - _t495*params->a[6] - _t498*params->a[7] - _t502*params->a[8] - _t504*params->a[8] - _t505*params->a[9] - _t507*params->a[9];
  const double _t510 = _t116*_t436 + _t12*_t508 - _t471*sigma_ss + _t509*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t512 = _t409*_t470;
  const double _t513 = (0.20e2 / 0.3e1)*_t472;
  const double _t514 = _t27*_t513;
  const double _t515 = pow(n_s, -0.6e1);
  const double _t516 = _t30*_t515*tau_s;
  const double _t517 = 0.10e2*_t516;
  const double _t518 = 0.20e2*_t516;
  const double _t519 = _t122*_t513;
  const double _t520 = (0.80e2 / 0.3e1)*_t472;
  const double _t521 = _t122*_t487;
  const double _t522 = _t33*params->b[1];
  const double _t523 = _t19*_t515*tau_s;
  const double _t524 = 0.10e2*_t523;
  const double _t525 = 0.60e2*_t523;
  const double _t526 = 0.90e2*_t523;
  const double _t527 = _t33*params->b[4];
  const double _t528 = 0.40e2*_t523;
  const double _t529 = 0.300e3*_t472;
  const double _t530 = (0.2000e4 / 0.3e1)*_t472;
  const double _t531 = (0.1100e4 / 0.3e1)*_t472;
  const double _t532 = _t131*_t531;
  const double _t533 = (0.2420e4 / 0.3e1)*_t472;
  const double _t534 = 0.440e3*_t472;
  const double _t535 = 0.60e2*_t472;
  const double _t536 = 0.40e2*_t472;
  const double _t537 = _t146*_t536;
  const double _t538 = (0.320e3 / 0.3e1)*_t472;
  const double _t539 = (0.200e3 / 0.3e1)*_t472;
  const double _t540 = _t153*_t539;
  const double _t541 = (0.500e3 / 0.3e1)*_t472;
  const double _t542 = 0.100e3*_t472;
  const double _t543 = _t160*_t542;
  const double _t544 = 0.240e3*_t472;
  const double _t545 = 0.140e3*_t472;
  const double _t546 = _t168*_t545;
  const double _t547 = (0.980e3 / 0.3e1)*_t472;
  const double _t548 = (0.560e3 / 0.3e1)*_t472;
  const double _t549 = _t174*_t548;
  const double _t550 = (0.1280e4 / 0.3e1)*_t472;
  const double _t551 = _t129*_t544;
  const double _t552 = _t181*_t544;
  const double _t553 = 0.540e3*_t472;
  const double _t554 = _t131*_t529;
  const double _t555 = _t224*params->b[10];
  const double _t556 = 0.1200e4*tau_s;
  const double _t557 = _t515*params->b[10];
  const double _t558 = 0.4500e4*tau_s;
  const double _t559 = _t515*tau_s;
  const double _t560 = 0.5500e4*_t559;
  const double _t561 = _t230*tau_s;
  const double _t562 = 0.2200e4*_t561;
  const double _t563 = _t226*params->b[11];
  const double _t564 = 0.1650e4*_t559;
  const double _t565 = _t515*params->b[11];
  const double _t566 = _t234*tau_s;
  const double _t567 = 0.6050e4*_t566;
  const double _t568 = 0.7260e4*_t561;
  const double _t569 = 0.2860e4*_t559;
  const double _t570 = _t36*params->b[2];
  const double _t571 = _t28*_t515;
  const double _t572 = _t571*tau_s;
  const double _t573 = 0.180e3*_t572;
  const double _t574 = _t31*_t515;
  const double _t575 = 0.100e3*tau_s;
  const double _t576 = _t574*_t575;
  const double _t577 = 0.240e3*_t572;
  const double _t578 = _t574*tau_s;
  const double _t579 = 0.400e3*_t578;
  const double _t580 = _t34*_t515;
  const double _t581 = _t42*params->b[4];
  const double _t582 = 0.200e3*tau_s;
  const double _t583 = _t36*_t571;
  const double _t584 = _t575*_t583;
  const double _t585 = 0.500e3*_t578;
  const double _t586 = _t580*tau_s;
  const double _t587 = 0.750e3*_t586;
  const double _t588 = _t37*_t515;
  const double _t589 = 0.350e3*tau_s;
  const double _t590 = _t588*_t589;
  const double _t591 = _t574*_t582;
  const double _t592 = 0.900e3*_t586;
  const double _t593 = _t588*tau_s;
  const double _t594 = 0.1260e4*_t593;
  const double _t595 = _t265*_t515;
  const double _t596 = 0.560e3*tau_s;
  const double _t597 = _t595*_t596;
  const double _t598 = _t42*_t580;
  const double _t599 = _t589*_t598;
  const double _t600 = 0.1470e4*_t593;
  const double _t601 = 0.1960e4*_t559;
  const double _t602 = 0.840e3*tau_s;
  const double _t603 = _t515*_t602;
  const double _t604 = _t45*_t588*_t596;
  const double _t605 = params->b[8]*tau_s;
  const double _t606 = 0.2240e4*_t595;
  const double _t607 = _t224*_t515;
  const double _t608 = 0.2880e4*_t607;
  const double _t609 = _t226*_t515;
  const double _t610 = _t556*_t609;
  const double _t611 = params->b[9]*tau_s;
  const double _t612 = 0.3240e4*_t607;
  const double _t613 = 0.4050e4*_t609;
  const double _t614 = _t234*_t564;
  const double _t615 = -_t124*_t520 - _t130*_t529 - _t132*_t530 - _t136*_t531 - _t139*_t533 - _t142*_t534 + _t144*_t525 - _t145*_t487 - _t147*_t535 + _t150*_t573 - _t151*_t536 - _t154*_t538 + _t157*_t579 - _t158*_t539 - _t161*_t541 + _t164*_t587 - _t165*_t542 - _t169*_t544 + _t171*_t594 - _t172*_t545 - _t175*_t547 - _t179*_t548 - _t182*_t550 - _t186*_t553 + _t220*_t526 + _t226*_t557*_t558 + _t229*_t560 + _t238*_t569 + _t244*_t576 + _t247*_t577 + _t254*_t585 + _t257*_t590 + _t262*_t592 + _t268*_t600 + _t271*_t601 + _t273*_t603 + _t357*_t591 - _t513*_t60 - _t514*params->b[2] + _t515*_t555*_t556 + _t517*params->b[1] + _t517*params->b[3] + _t518*params->b[2] - _t519*params->b[1] - _t521*params->b[3] + _t522*_t524 + _t527*_t528 - _t532*params->b[11] - _t537*params->b[4] - _t540*params->b[5] - _t543*params->b[6] - _t546*params->b[7] - _t549*params->b[8] - _t551*params->b[8] - _t552*params->b[9] - _t554*params->b[9] + _t557*_t562 + _t563*_t564 + _t565*_t567 + _t565*_t568 + 0.40e2*_t570*_t572 + _t580*_t581*_t582 + _t584*params->b[5] + _t595*_t602*params->b[9] + _t597*params->b[6] + _t599*params->b[7] + _t604*params->b[8] + _t605*_t606 + _t605*_t608 + _t610*params->b[8] + _t611*_t612 + _t611*_t613 + _t614*params->b[9];
  const double _t616 = _t33*params->a[1];
  const double _t617 = _t33*params->a[4];
  const double _t618 = params->a[11]*tau_s;
  const double _t619 = _t515*params->a[11];
  const double _t620 = params->a[8]*tau_s;
  const double _t621 = params->a[9]*tau_s;
  const double _t622 = -_t104*_t513 - _t190*_t520 - _t191*_t529 - _t192*_t530 - _t193*_t531 - _t194*_t533 - _t195*_t534 - _t196*_t487 - _t197*_t535 - _t198*_t536 - _t199*_t538 - _t200*_t539 - _t201*_t541 - _t202*_t542 - _t203*_t544 - _t204*_t545 - _t205*_t547 - _t206*_t548 - _t207*_t550 - _t208*_t553 + _t284*_t525 + _t285*_t526 + _t287*_t560 + _t289*_t569 + _t290*_t573 + _t291*_t576 + _t292*_t577 + _t293*_t579 + _t294*_t585 + _t295*_t587 + _t296*_t590 + _t297*_t592 + _t298*_t594 + _t299*_t600 + _t300*_t601 + _t301*_t603 + _t303*_t603 + _t378*_t591 - _t514*params->a[2] + _t515*_t562*params->a[10] + _t517*params->a[1] + _t517*params->a[3] + _t518*params->a[2] - _t519*params->a[1] - _t521*params->a[3] + _t524*_t616 + _t528*_t617 - _t532*params->a[11] - _t537*params->a[4] - _t540*params->a[5] - _t543*params->a[6] - _t546*params->a[7] - _t549*params->a[8] - _t551*params->a[8] - _t552*params->a[9] - _t554*params->a[9] + _t556*_t607*params->a[10] + _t558*_t609*params->a[10] + _t567*_t619 + _t568*_t619 + _t582*_t598*params->a[4] + 0.40e2*_t583*params->a[2]*tau_s + _t584*params->a[5] + _t597*params->a[6] + _t599*params->a[7] + _t604*params->a[8] + _t606*_t620 + _t608*_t620 + 0.1650e4*_t609*_t618 + _t610*params->a[8] + _t612*_t621 + _t613*_t621 + _t614*params->a[9];
  const double _t623 = _t12*_t615 + _t209*_t436 - _t512*sigma_ss + _t55*_t622;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t625 = _t379*sigma_ss;
  const double _t626 = tau_s/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t627 = 0.40e2*_t626;
  const double _t628 = 0.120e3*_t626;
  const double _t629 = _t19*_t36;
  const double _t630 = _t627*_t629;
  const double _t631 = _t19*_t626;
  const double _t632 = 0.320e3*_t631;
  const double _t633 = 0.720e3*_t631;
  const double _t634 = 0.640e3*_t631;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t635 = _t36*params->b[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t636 = 0.200e3*_t631;
  const double _t637 = _t626*params->b[10];
  const double _t638 = 0.8400e4*_t319;
  const double _t639 = _t46*_t626;
  const double _t640 = 0.99000e5*_t639;
  const double _t641 = 0.88000e5*_t326;
  const double _t642 = 0.28600e5*_t329;
  const double _t643 = _t626*params->b[11];
  const double _t644 = 0.72600e5*_t71;
  const double _t645 = 0.145200e6*_t326;
  const double _t646 = 0.125840e6*_t329;
  const double _t647 = 0.40040e5*_t626;
  const double _t648 = _t39*params->b[2];
  const double _t649 = _t28*_t626;
  const double _t650 = 0.200e3*_t649;
  const double _t651 = 0.1200e4*_t649;
  const double _t652 = _t31*_t626;
  const double _t653 = _t42*_t652;
  const double _t654 = 0.600e3*_t653;
  const double _t655 = 0.2400e4*_t649;
  const double _t656 = 0.3200e4*_t652;
  const double _t657 = _t34*_t626;
  const double _t658 = _t45*_t657;
  const double _t659 = 0.1400e4*_t658;
  const double _t660 = 0.2000e4*_t649;
  const double _t661 = 0.6000e4*_t652;
  const double _t662 = 0.7000e4*_t657;
  const double _t663 = _t37*_t626;
  const double _t664 = _t48*_t663;
  const double _t665 = 0.2800e4*_t664;
  const double _t666 = 0.600e3*_t649;
  const double _t667 = 0.4800e4*_t652;
  const double _t668 = 0.12600e5*_t657;
  const double _t669 = 0.13440e5*_t664;
  const double _t670 = _t319*_t626;
  const double _t671 = 0.5040e4*_t670;
  const double _t672 = 0.1400e4*_t653;
  const double _t673 = 0.9800e4*_t657;
  const double _t674 = 0.23520e5*_t663;
  const double _t675 = 0.23520e5*_t670;
  const double _t676 = _t322*_t626;
  const double _t677 = 0.8400e4*_t676;
  const double _t678 = 0.2800e4*_t658;
  const double _t679 = 0.17920e5*_t664;
  const double _t680 = 0.40320e5*_t670;
  const double _t681 = 0.38400e5*_t676;
  const double _t682 = _t639*_t71;
  const double _t683 = 0.13200e5*_t682;
  const double _t684 = 0.5040e4*_t664;
  const double _t685 = 0.30240e5*_t670;
  const double _t686 = 0.64800e5*_t676;
  const double _t687 = 0.59400e5*_t682;
  const double _t688 = _t326*params->b[9];
  const double _t689 = 0.19800e5*_t626;
  const double _t690 = _t33*_t627;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t691 = _t36*params->a[2];
  const double _t692 = _t36*params->a[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t693 = _t71*params->a[10];
  const double _t694 = _t626*params->a[10];
  const double _t695 = _t626*params->a[11];
  const double _t696 = _t39*params->a[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t697 = _t42*params->a[4];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t698 = _t48*params->a[7];
  const double _t699 = _t326*params->a[9];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t700 = 0.00012783127874720925*sigma_ss;
  const double _t701 = _t434*_t700;
  const double _t702 = pow(n_s, -0.9e1);
  const double _t703 = _t401*_t702;
  const double _t704 = 0.00053806181445000001*_t15*_t383*_t384*_t434*sigma_ss - _t433 - 1.9684991481653248e-5*_t435*_t703;
  const double _t705 = _t379*_t463;
  const double _t706 = _t381*_t705 + _t388*_t467 + _t397*_t701 - _t431 + _t56*_t704;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t708 = _t385*_t391;
  const double _t709 = _t116*_t704 + _t388*_t509 + _t394*_t508 - _t471 + _t701*_t708;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t711 = _t385*_t434;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t712 = _t410*_t702;
  const double _t713 = 7.147481590356573e-6*sigma_ss;
  const double _t714 = 0.0002556625574944185*_t434;
  const double _t715 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t716 = _t412*_t415;
  const double _t717 = 0.00071741575260000001*_t386*_t434 + 5.4013156001721303e-7*_t435*_t715*_t716 - 9.8424957408266251e-5*_t703*sigma_ss;
  const double _t718 = _t397*_t714 + _t403*_t467 - _t406*_t705 + _t56*_t717 - _t712*_t713;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t720 = _t391*_t400;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t721 = _t379*_t508;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t722 = _t380*_t415;
  const double _t723 = _t15*_t422*_t423;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t724 = (0.2e1 / 0.9e1)*_t57;
  const double _t725 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t727 = (0.1e1 / 0.36e2)*_t57;
  const double _t728 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t732 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t733 = 0.050297210791037938*_t732;
  const double _t734 = _t428*_t733;
  const double _t735 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t736 = _t397*_t735;
  const double _t737 = 0.00034088340999255797*_t435;
  const double _t738 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t739 = pow(n_s, -0.10e2);
  const double _t740 = _t401*_t739;
  const double _t741 = 0.071901719999999988*_t432*_t732;
  const double _t742 = _t386*_t735;
  const double _t743 = -0.0016141854433499999*_t435*_t742 + 5.2493310617741998e-5*_t738*_t740 + _t741*sigma_ss;
  const double _t744 = _t705*_t8;
  const double _t745 = 0.02743484224965706*_t429;
  const double _t746 = _t744*_t745;
  const double _t747 = 0.2e1*_t436;
  const double _t748 = (0.40e2 / 0.9e1)*_t429;
  const double _t749 = _t437*_t748;
  const double _t750 = (tau_s * tau_s);
  const double _t751 = _t60*_t750;
  const double _t752 = (0.50e2 / 0.9e1)*_t382;
  const double _t753 = _t750*_t752;
  const double _t754 = _t19*_t748;
  const double _t755 = (0.80e2 / 0.9e1)*_t429;
  const double _t756 = _t19*_t755;
  const double _t757 = _t441*_t756;
  const double _t758 = _t122*_t753;
  const double _t759 = _t382*_t750;
  const double _t760 = (0.200e3 / 0.9e1)*_t759;
  const double _t761 = (0.50e2 / 0.3e1)*_t750;
  const double _t762 = _t382*_t761;
  const double _t763 = _t122*_t762;
  const double _t764 = (0.400e3 / 0.9e1)*_t429;
  const double _t765 = _t65*_t764;
  const double _t766 = _t765*params->b[10];
  const double _t767 = _t68*_t764;
  const double _t768 = (0.440e3 / 0.9e1)*_t429;
  const double _t769 = _t67*_t768;
  const double _t770 = _t769*params->b[11];
  const double _t771 = _t73*_t768;
  const double _t772 = _t448*_t755;
  const double _t773 = (0.40e2 / 0.3e1)*_t429;
  const double _t774 = _t74*_t773;
  const double _t775 = _t774*params->b[3];
  const double _t776 = _t773*_t79;
  const double _t777 = (0.160e3 / 0.9e1)*_t429;
  const double _t778 = _t777*_t78;
  const double _t779 = _t778*params->b[4];
  const double _t780 = _t777*_t83;
  const double _t781 = (0.200e3 / 0.9e1)*_t429;
  const double _t782 = _t781*_t82;
  const double _t783 = _t782*params->b[5];
  const double _t784 = _t781*_t87;
  const double _t785 = (0.80e2 / 0.3e1)*_t429;
  const double _t786 = _t785*_t86;
  const double _t787 = _t786*params->b[6];
  const double _t788 = _t785*_t91;
  const double _t789 = (0.280e3 / 0.9e1)*_t429;
  const double _t790 = _t789*_t90;
  const double _t791 = _t790*params->b[7];
  const double _t792 = _t789*_t95;
  const double _t793 = (0.320e3 / 0.9e1)*_t429;
  const double _t794 = _t793*_t94;
  const double _t795 = _t794*params->b[8];
  const double _t796 = _t793*_t99;
  const double _t797 = 0.40e2*_t429;
  const double _t798 = _t797*_t98;
  const double _t799 = _t798*params->b[9];
  const double _t800 = _t102*_t797;
  const double _t801 = 0.250e3*_t759;
  const double _t802 = (0.5000e4 / 0.9e1)*_t759;
  const double _t803 = (0.2750e4 / 0.9e1)*_t759;
  const double _t804 = _t131*_t803;
  const double _t805 = (0.6050e4 / 0.9e1)*_t759;
  const double _t806 = (0.1100e4 / 0.3e1)*_t759;
  const double _t807 = 0.50e2*_t759;
  const double _t808 = (0.100e3 / 0.3e1)*_t750;
  const double _t809 = _t382*_t808;
  const double _t810 = _t146*_t809;
  const double _t811 = (0.800e3 / 0.9e1)*_t759;
  const double _t812 = (0.500e3 / 0.9e1)*_t759;
  const double _t813 = _t153*_t812;
  const double _t814 = (0.1250e4 / 0.9e1)*_t759;
  const double _t815 = (0.250e3 / 0.3e1)*_t759;
  const double _t816 = _t160*_t815;
  const double _t817 = 0.200e3*_t759;
  const double _t818 = (0.350e3 / 0.3e1)*_t759;
  const double _t819 = _t168*_t818;
  const double _t820 = (0.2450e4 / 0.9e1)*_t759;
  const double _t821 = (0.1400e4 / 0.9e1)*_t759;
  const double _t822 = _t174*_t821;
  const double _t823 = (0.3200e4 / 0.9e1)*_t759;
  const double _t824 = _t129*_t817;
  const double _t825 = _t181*_t817;
  const double _t826 = 0.450e3*_t759;
  const double _t827 = _t131*_t801;
  const double _t828 = _t124*_t760 + _t130*_t801 + _t132*_t802 + _t136*_t803 + _t139*_t805 + _t142*_t806 + _t145*_t762 + _t147*_t807 + _t151*_t809 + _t154*_t811 + _t158*_t812 + _t161*_t814 + _t165*_t815 + _t169*_t817 + _t172*_t818 + _t175*_t820 + _t179*_t821 + _t182*_t823 + _t186*_t826 - _t439*_t754 + _t441*_t753 - _t749*tau_s + _t751*_t752 - _t757*tau_s + _t758*params->b[1] + _t763*params->b[3] - _t766*tau_s - _t767*tau_s - _t770*tau_s - _t771*tau_s - _t772*tau_s - _t775*tau_s - _t776*tau_s - _t779*tau_s - _t780*tau_s - _t783*tau_s - _t784*tau_s - _t787*tau_s - _t788*tau_s - _t791*tau_s - _t792*tau_s - _t795*tau_s - _t796*tau_s - _t799*tau_s - _t800*tau_s + _t804*params->b[11] + _t810*params->b[4] + _t813*params->b[5] + _t816*params->b[6] + _t819*params->b[7] + _t822*params->b[8] + _t824*params->b[8] + _t825*params->b[9] + _t827*params->b[9];
  const double _t829 = _t464*_t748;
  const double _t830 = _t104*_t754;
  const double _t831 = _t465*_t756;
  const double _t832 = _t765*params->a[10];
  const double _t833 = _t106*_t764;
  const double _t834 = _t769*params->a[11];
  const double _t835 = _t108*_t768;
  const double _t836 = _t466*_t755;
  const double _t837 = _t774*params->a[3];
  const double _t838 = _t109*_t773;
  const double _t839 = _t778*params->a[4];
  const double _t840 = _t110*_t777;
  const double _t841 = _t782*params->a[5];
  const double _t842 = _t111*_t781;
  const double _t843 = _t786*params->a[6];
  const double _t844 = _t112*_t785;
  const double _t845 = _t790*params->a[7];
  const double _t846 = _t113*_t789;
  const double _t847 = _t794*params->a[8];
  const double _t848 = _t114*_t793;
  const double _t849 = _t798*params->a[9];
  const double _t850 = _t115*_t797;
  const double _t851 = _t104*_t753 + _t190*_t760 + _t191*_t801 + _t192*_t802 + _t193*_t803 + _t194*_t805 + _t195*_t806 + _t196*_t762 + _t197*_t807 + _t198*_t809 + _t199*_t811 + _t200*_t812 + _t201*_t814 + _t202*_t815 + _t203*_t817 + _t204*_t818 + _t205*_t820 + _t206*_t821 + _t207*_t823 + _t208*_t826 + _t465*_t753 + _t758*params->a[1] + _t763*params->a[3] + _t804*params->a[11] + _t810*params->a[4] + _t813*params->a[5] + _t816*params->a[6] + _t819*params->a[7] + _t822*params->a[8] + _t824*params->a[8] + _t825*params->a[9] + _t827*params->a[9] - _t829*tau_s - _t830*tau_s - _t831*tau_s - _t832*tau_s - _t833*tau_s - _t834*tau_s - _t835*tau_s - _t836*tau_s - _t837*tau_s - _t838*tau_s - _t839*tau_s - _t840*tau_s - _t841*tau_s - _t842*tau_s - _t843*tau_s - _t844*tau_s - _t845*tau_s - _t846*tau_s - _t847*tau_s - _t848*tau_s - _t849*tau_s - _t850*tau_s;
  const double _t852 = _t12*_t828 + _t467*_t747 + _t55*_t851 + _t56*_t743 + _t734*sigma_ss - _t736*_t737 - _t746*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t856 = _t733*_t8;
  const double _t857 = _t391*_t856;
  const double _t858 = _t735*_t737;
  const double _t859 = _t745*_t8;
  const double _t860 = _t721*_t859;
  const double _t861 = pow(n_s, -0.7e1);
  const double _t862 = _t30*_t861;
  const double _t863 = _t862*params->b[1];
  const double _t864 = _t862*params->b[2];
  const double _t865 = _t761*_t862;
  const double _t866 = _t19*_t861;
  const double _t867 = _t761*_t866;
  const double _t868 = _t750*_t861;
  const double _t869 = _t19*_t868;
  const double _t870 = 0.100e3*_t869;
  const double _t871 = 0.150e3*_t869;
  const double _t872 = (0.200e3 / 0.3e1)*_t869;
  const double _t873 = 0.2000e4*_t868;
  const double _t874 = _t226*_t868;
  const double _t875 = 0.7500e4*_t874;
  const double _t876 = (0.27500e5 / 0.3e1)*_t868;
  const double _t877 = _t230*params->b[10];
  const double _t878 = (0.11000e5 / 0.3e1)*_t868;
  const double _t879 = 0.2750e4*_t868;
  const double _t880 = _t234*params->b[11];
  const double _t881 = (0.30250e5 / 0.3e1)*_t868;
  const double _t882 = _t230*params->b[11];
  const double _t883 = 0.12100e5*_t868;
  const double _t884 = (0.14300e5 / 0.3e1)*_t868;
  const double _t885 = _t28*_t868;
  const double _t886 = (0.200e3 / 0.3e1)*_t885;
  const double _t887 = 0.300e3*_t885;
  const double _t888 = _t31*_t868;
  const double _t889 = (0.500e3 / 0.3e1)*_t888;
  const double _t890 = 0.400e3*_t885;
  const double _t891 = (0.2000e4 / 0.3e1)*_t888;
  const double _t892 = _t34*_t868;
  const double _t893 = (0.1000e4 / 0.3e1)*_t892;
  const double _t894 = (0.500e3 / 0.3e1)*_t885;
  const double _t895 = (0.2500e4 / 0.3e1)*_t888;
  const double _t896 = 0.1250e4*_t892;
  const double _t897 = _t37*_t868;
  const double _t898 = (0.1750e4 / 0.3e1)*_t897;
  const double _t899 = (0.1000e4 / 0.3e1)*_t888;
  const double _t900 = 0.1500e4*_t892;
  const double _t901 = 0.2100e4*_t897;
  const double _t902 = _t265*_t868;
  const double _t903 = (0.2800e4 / 0.3e1)*_t902;
  const double _t904 = _t42*params->b[7];
  const double _t905 = (0.1750e4 / 0.3e1)*_t892;
  const double _t906 = 0.2450e4*_t897;
  const double _t907 = (0.9800e4 / 0.3e1)*_t868;
  const double _t908 = 0.1400e4*_t868;
  const double _t909 = _t45*params->b[8];
  const double _t910 = (0.2800e4 / 0.3e1)*_t897;
  const double _t911 = (0.11200e5 / 0.3e1)*_t902;
  const double _t912 = _t224*_t868;
  const double _t913 = 0.4800e4*_t912;
  const double _t914 = 0.2000e4*_t874;
  const double _t915 = _t265*params->b[9];
  const double _t916 = 0.5400e4*_t912;
  const double _t917 = 0.6750e4*_t874;
  const double _t918 = _t234*_t879;
  const double _t919 = 0.1320e4*_t141*_t25*_t382*params->b[11]*tau_s - _t144*_t870 - _t150*_t887 - _t157*_t891 - _t164*_t896 - _t171*_t901 + 0.20e2*_t19*_t30*_t382*params->b[1]*tau_s + 0.80e2*_t19*_t30*_t382*params->b[2]*tau_s + 0.60e2*_t19*_t30*_t382*params->b[3]*tau_s + 0.900e3*_t21*_t382*_t46*params->b[10]*tau_s + 0.720e3*_t21*_t382*_t46*params->b[8]*tau_s + 0.1620e4*_t21*_t382*_t46*params->b[9]*tau_s + 0.1100e4*_t22*_t382*_t71*params->b[10]*tau_s + 0.2420e4*_t22*_t382*_t71*params->b[11]*tau_s - _t220*_t871 - _t229*_t876 - _t238*_t884 + 0.2000e4*_t24*_t382*_t49*params->b[10]*tau_s + 0.1100e4*_t24*_t382*_t49*params->b[11]*tau_s + 0.900e3*_t24*_t382*_t49*params->b[9]*tau_s - _t244*_t889 - _t247*_t890 - _t254*_t895 - _t257*_t898 - _t262*_t900 - _t268*_t906 + 0.20e2*_t27*_t382*params->b[1]*tau_s + 0.20e2*_t27*_t382*params->b[2]*tau_s - _t271*_t907 - _t273*_t908 + 0.60e2*_t28*_t33*_t382*params->b[2]*tau_s + 0.180e3*_t28*_t33*_t382*params->b[3]*tau_s + 0.120e3*_t28*_t33*_t382*params->b[4]*tau_s + 0.120e3*_t31*_t36*_t382*params->b[3]*tau_s + 0.320e3*_t31*_t36*_t382*params->b[4]*tau_s + 0.200e3*_t31*_t36*_t382*params->b[5]*tau_s + 0.200e3*_t34*_t382*_t39*params->b[4]*tau_s + 0.500e3*_t34*_t382*_t39*params->b[5]*tau_s + 0.300e3*_t34*_t382*_t39*params->b[6]*tau_s - _t357*_t899 + 0.300e3*_t37*_t382*_t42*params->b[5]*tau_s + 0.720e3*_t37*_t382*_t42*params->b[6]*tau_s + 0.420e3*_t37*_t382*_t42*params->b[7]*tau_s + 0.420e3*_t382*_t40*_t45*params->b[6]*tau_s + 0.980e3*_t382*_t40*_t45*params->b[7]*tau_s + 0.560e3*_t382*_t40*_t45*params->b[8]*tau_s + 0.560e3*_t382*_t43*_t48*params->b[7]*tau_s + 0.1280e4*_t382*_t43*_t48*params->b[8]*tau_s + 0.720e3*_t382*_t43*_t48*params->b[9]*tau_s - _t522*_t867 - _t527*_t872 - _t555*_t873 - _t563*_t879 - _t570*_t886 - _t581*_t893 - _t60*_t754 - _t635*_t894 - _t749 - _t757 - _t761*_t863 - _t766 - _t767 - _t770 - _t771 - _t772 - _t775 - _t776 - _t779 - _t780 - _t783 - _t784 - _t787 - _t788 - _t791 - _t792 - _t795 - _t796 - _t799 - _t800 - _t808*_t864 - _t865*params->b[3] - _t875*params->b[10] - _t877*_t878 - _t880*_t881 - _t882*_t883 - _t903*params->b[6] - _t904*_t905 - _t908*_t915 - _t909*_t910 - _t911*params->b[8] - _t913*params->b[8] - _t914*params->b[8] - _t916*params->b[9] - _t917*params->b[9] - _t918*params->b[9];
  const double _t920 = _t862*params->a[2];
  const double _t921 = _t224*params->a[10];
  const double _t922 = _t230*params->a[10];
  const double _t923 = _t226*params->a[11];
  const double _t924 = _t234*params->a[11];
  const double _t925 = _t230*params->a[11];
  const double _t926 = _t42*params->a[7];
  const double _t927 = _t45*params->a[8];
  const double _t928 = 0.1320e4*_t141*_t25*_t382*params->a[11]*tau_s + 0.20e2*_t19*_t30*_t382*params->a[1]*tau_s + 0.80e2*_t19*_t30*_t382*params->a[2]*tau_s + 0.60e2*_t19*_t30*_t382*params->a[3]*tau_s + 0.900e3*_t21*_t382*_t46*params->a[10]*tau_s + 0.720e3*_t21*_t382*_t46*params->a[8]*tau_s + 0.1620e4*_t21*_t382*_t46*params->a[9]*tau_s + 0.1100e4*_t22*_t382*_t71*params->a[10]*tau_s + 0.2420e4*_t22*_t382*_t71*params->a[11]*tau_s + 0.2000e4*_t24*_t382*_t49*params->a[10]*tau_s + 0.1100e4*_t24*_t382*_t49*params->a[11]*tau_s + 0.900e3*_t24*_t382*_t49*params->a[9]*tau_s + 0.20e2*_t27*_t382*params->a[1]*tau_s + 0.20e2*_t27*_t382*params->a[2]*tau_s + 0.60e2*_t28*_t33*_t382*params->a[2]*tau_s + 0.180e3*_t28*_t33*_t382*params->a[3]*tau_s + 0.120e3*_t28*_t33*_t382*params->a[4]*tau_s - _t284*_t870 - _t285*_t871 - _t287*_t876 - _t289*_t884 - _t290*_t887 - _t291*_t889 - _t292*_t890 - _t293*_t891 - _t294*_t895 - _t295*_t896 - _t296*_t898 - _t297*_t900 - _t298*_t901 - _t299*_t906 - _t300*_t907 - _t301*_t908 - _t303*_t908 + 0.120e3*_t31*_t36*_t382*params->a[3]*tau_s + 0.320e3*_t31*_t36*_t382*params->a[4]*tau_s + 0.200e3*_t31*_t36*_t382*params->a[5]*tau_s + 0.200e3*_t34*_t382*_t39*params->a[4]*tau_s + 0.500e3*_t34*_t382*_t39*params->a[5]*tau_s + 0.300e3*_t34*_t382*_t39*params->a[6]*tau_s + 0.300e3*_t37*_t382*_t42*params->a[5]*tau_s + 0.720e3*_t37*_t382*_t42*params->a[6]*tau_s + 0.420e3*_t37*_t382*_t42*params->a[7]*tau_s - _t378*_t899 + 0.420e3*_t382*_t40*_t45*params->a[6]*tau_s + 0.980e3*_t382*_t40*_t45*params->a[7]*tau_s + 0.560e3*_t382*_t40*_t45*params->a[8]*tau_s + 0.560e3*_t382*_t43*_t48*params->a[7]*tau_s + 0.1280e4*_t382*_t43*_t48*params->a[8]*tau_s + 0.720e3*_t382*_t43*_t48*params->a[9]*tau_s - _t616*_t867 - _t617*_t872 - _t691*_t886 - _t692*_t894 - _t697*_t893 - _t808*_t920 - _t829 - _t830 - _t831 - _t832 - _t833 - _t834 - _t835 - _t836 - _t837 - _t838 - _t839 - _t840 - _t841 - _t842 - _t843 - _t844 - _t845 - _t846 - _t847 - _t848 - _t849 - _t850 - _t865*params->a[1] - _t865*params->a[3] - _t873*_t921 - _t875*params->a[10] - _t878*_t922 - _t879*_t923 - _t881*_t924 - _t883*_t925 - _t903*params->a[6] - _t905*_t926 - _t910*_t927 - _t911*params->a[8] - _t913*params->a[8] - _t914*params->a[8] - _t916*params->a[9] - _t917*params->a[9] - _t918*params->a[9];
  const double _t929 = _t116*_t743 + _t12*_t919 + _t509*_t747 + _t55*_t928 - _t708*_t858 + _t857*sigma_ss - _t860*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t931 = (0.260e3 / 0.9e1)*_t382;
  const double _t932 = _t27*_t931;
  const double _t933 = (0.560e3 / 0.3e1)*tau_s;
  const double _t934 = _t500*_t862;
  const double _t935 = _t750/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t936 = (0.200e3 / 0.3e1)*_t935;
  const double _t937 = 0.200e3*_t935;
  const double _t938 = _t122*_t931;
  const double _t939 = (0.1040e4 / 0.9e1)*_t382;
  const double _t940 = (0.260e3 / 0.3e1)*_t382;
  const double _t941 = _t122*_t940;
  const double _t942 = _t500*_t866;
  const double _t943 = _t596*_t866;
  const double _t944 = _t602*_t866;
  const double _t945 = (0.1120e4 / 0.3e1)*_t866*tau_s;
  const double _t946 = 0.1300e4*_t382;
  const double _t947 = (0.26000e5 / 0.9e1)*_t382;
  const double _t948 = (0.14300e5 / 0.9e1)*_t382;
  const double _t949 = _t131*_t948;
  const double _t950 = (0.31460e5 / 0.9e1)*_t382;
  const double _t951 = (0.5720e4 / 0.3e1)*_t382;
  const double _t952 = 0.260e3*_t382;
  const double _t953 = (0.520e3 / 0.3e1)*_t382;
  const double _t954 = _t146*_t953;
  const double _t955 = (0.4160e4 / 0.9e1)*_t382;
  const double _t956 = (0.2600e4 / 0.9e1)*_t382;
  const double _t957 = _t153*_t956;
  const double _t958 = (0.6500e4 / 0.9e1)*_t382;
  const double _t959 = (0.1300e4 / 0.3e1)*_t382;
  const double _t960 = _t160*_t959;
  const double _t961 = 0.1040e4*_t382;
  const double _t962 = (0.1820e4 / 0.3e1)*_t382;
  const double _t963 = _t168*_t962;
  const double _t964 = (0.12740e5 / 0.9e1)*_t382;
  const double _t965 = (0.7280e4 / 0.9e1)*_t382;
  const double _t966 = _t174*_t965;
  const double _t967 = (0.16640e5 / 0.9e1)*_t382;
  const double _t968 = _t129*_t961;
  const double _t969 = _t181*_t961;
  const double _t970 = 0.2340e4*_t382;
  const double _t971 = _t131*_t946;
  const double _t972 = _t629*_t936;
  const double _t973 = _t19*_t935;
  const double _t974 = (0.1600e4 / 0.3e1)*_t973;
  const double _t975 = 0.1200e4*_t973;
  const double _t976 = (0.3200e4 / 0.3e1)*_t973;
  const double _t977 = _t861*tau_s;
  const double _t978 = 0.11200e5*_t977;
  const double _t979 = _t226*_t861;
  const double _t980 = 0.42000e5*_t979*tau_s;
  const double _t981 = (0.154000e6 / 0.3e1)*_t977;
  const double _t982 = (0.61600e5 / 0.3e1)*_t561*_t861;
  const double _t983 = 0.15400e5*_t861;
  const double _t984 = _t983*tau_s;
  const double _t985 = _t861*params->b[11];
  const double _t986 = (0.169400e6 / 0.3e1)*_t566;
  const double _t987 = 0.67760e5*_t561;
  const double _t988 = (0.80080e5 / 0.3e1)*_t977;
  const double _t989 = _t28*_t977;
  const double _t990 = (0.1120e4 / 0.3e1)*_t989;
  const double _t991 = 0.1680e4*_t989;
  const double _t992 = _t31*_t977;
  const double _t993 = (0.2800e4 / 0.3e1)*_t992;
  const double _t994 = 0.2240e4*_t989;
  const double _t995 = (0.11200e5 / 0.3e1)*_t992;
  const double _t996 = _t34*_t977;
  const double _t997 = (0.5600e4 / 0.3e1)*_t996;
  const double _t998 = (0.2800e4 / 0.3e1)*_t989;
  const double _t999 = (0.14000e5 / 0.3e1)*_t992;
  const double _t1000 = 0.7000e4*_t996;
  const double _t1001 = _t37*_t977;
  const double _t1002 = (0.9800e4 / 0.3e1)*_t1001;
  const double _t1003 = (0.5600e4 / 0.3e1)*_t992;
  const double _t1004 = 0.8400e4*_t996;
  const double _t1005 = 0.11760e5*_t1001;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1006 = _t265*params->b[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1007 = (0.15680e5 / 0.3e1)*_t977;
  const double _t1008 = (0.9800e4 / 0.3e1)*_t996;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1009 = _t268*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1010 = 0.13720e5*_t977;
  const double _t1011 = (0.54880e5 / 0.3e1)*_t977;
  const double _t1012 = 0.7840e4*_t977;
  const double _t1013 = (0.15680e5 / 0.3e1)*_t37*_t45*_t861;
  const double _t1014 = _t265*_t861;
  const double _t1015 = (0.62720e5 / 0.3e1)*_t1014;
  const double _t1016 = _t224*_t861;
  const double _t1017 = 0.26880e5*_t1016;
  const double _t1018 = 0.11200e5*_t979;
  const double _t1019 = 0.30240e5*_t1016;
  const double _t1020 = 0.37800e5*_t979;
  const double _t1021 = 0.14000e5*_t935;
  const double _t1022 = _t319*params->b[10];
  const double _t1023 = _t935*params->b[10];
  const double _t1024 = 0.80000e5*_t322;
  const double _t1025 = _t135*_t46;
  const double _t1026 = 0.165000e6*_t935;
  const double _t1027 = (0.440000e6 / 0.3e1)*_t326;
  const double _t1028 = (0.143000e6 / 0.3e1)*_t329;
  const double _t1029 = 0.22000e5*_t935;
  const double _t1030 = _t322*params->b[11];
  const double _t1031 = _t935*params->b[11];
  const double _t1032 = _t46*_t71;
  const double _t1033 = 0.121000e6*_t1032;
  const double _t1034 = 0.242000e6*_t326;
  const double _t1035 = (0.629200e6 / 0.3e1)*_t329;
  const double _t1036 = (0.200200e6 / 0.3e1)*_t935;
  const double _t1037 = _t28*_t935;
  const double _t1038 = (0.1000e4 / 0.3e1)*_t1037;
  const double _t1039 = 0.2000e4*_t1037;
  const double _t1040 = 0.1000e4*_t935;
  const double _t1041 = _t31*_t42;
  const double _t1042 = _t1041*params->b[3];
  const double _t1043 = 0.4000e4*_t1037;
  const double _t1044 = _t31*_t935;
  const double _t1045 = (0.16000e5 / 0.3e1)*_t1044;
  const double _t1046 = _t45*params->b[4];
  const double _t1047 = _t34*_t935;
  const double _t1048 = (0.7000e4 / 0.3e1)*_t1047;
  const double _t1049 = (0.10000e5 / 0.3e1)*_t1037;
  const double _t1050 = 0.10000e5*_t1044;
  const double _t1051 = (0.35000e5 / 0.3e1)*_t1047;
  const double _t1052 = _t37*_t48;
  const double _t1053 = _t1052*_t935;
  const double _t1054 = (0.14000e5 / 0.3e1)*_t1053;
  const double _t1055 = _t1040*_t28;
  const double _t1056 = 0.8000e4*_t1044;
  const double _t1057 = 0.21000e5*_t1047;
  const double _t1058 = _t935*params->b[6];
  const double _t1059 = 0.22400e5*_t1052;
  const double _t1060 = (0.7000e4 / 0.3e1)*_t1044;
  const double _t1061 = (0.49000e5 / 0.3e1)*_t1047;
  const double _t1062 = 0.39200e5*_t935;
  const double _t1063 = _t1062*_t37;
  const double _t1064 = _t319*params->b[7];
  const double _t1065 = _t1021*_t322;
  const double _t1066 = (0.14000e5 / 0.3e1)*_t1047;
  const double _t1067 = _t935*params->b[8];
  const double _t1068 = 0.67200e5*_t319;
  const double _t1069 = 0.64000e5*_t322;
  const double _t1070 = _t1029*_t1032;
  const double _t1071 = _t935*params->b[9];
  const double _t1072 = 0.8400e4*_t1052;
  const double _t1073 = 0.50400e5*_t319;
  const double _t1074 = 0.108000e6*_t322;
  const double _t1075 = 0.99000e5*_t1032;
  const double _t1076 = 0.33000e5*_t935;
  const double _t1077 = _t629*params->a[5];
  const double _t1078 = _t861*params->a[11];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1079 = _t265*params->a[6];
  const double _t1080 = _t299*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1081 = _t319*params->a[10];
  const double _t1082 = _t935*params->a[10];
  const double _t1083 = _t46*_t693;
  const double _t1084 = _t322*params->a[11];
  const double _t1085 = _t935*params->a[11];
  const double _t1086 = _t1041*params->a[3];
  const double _t1087 = _t45*params->a[4];
  const double _t1088 = _t935*params->a[6];
  const double _t1089 = _t319*params->a[7];
  const double _t1090 = _t935*params->a[8];
  const double _t1091 = _t935*params->a[9];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1092 = _t410*_t739;
  const double _t1093 = 1.9059950907617525e-5*_t435;
  const double _t1094 = 0.001150481508724883*sigma_ss;
  const double _t1095 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t1096 = _t1095*_t716;
  const double _t1097 = -1.4403508267125681e-6*_t1096*_t738 + 0.00033464485518810527*_t435*_t740 + _t741 - 0.0038860019932499996*_t742*sigma_ss;
  const double _t1098 = _t385*_t705;
  const double _t1099 = _t714*sigma_ss;
  const double _t1100 = 0.2e1*_t704;
  const double _t1101 = _t1092*_t1093 - _t1094*_t736 + _t1097*_t56 + _t1098*_t1099 + _t1100*_t467 + _t388*_t851 + _t394*_t828 + _t734 - _t746;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1103 = _t385*_t721;
  const double _t1104 = _t400*_t705;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1105 = _t379*_t828;
  const double _t1106 = (0.1e1 / (M_PI));
  const double _t1113 = pow(n_s, -0.11e2);
  const double _t1114 = _t1113*_t410;
  const double _t1115 = 5.0826535753646719e-5*_t738;
  const double _t1116 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t1117 = 0.23472031702484372*_t1116;
  const double _t1118 = _t1117*_t428;
  const double _t1119 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t1120 = _t1119*_t397;
  const double _t1121 = 0.0037497175099181377*_t435;
  const double _t1122 = _t1113*_t401;
  const double _t1123 = 0.33554135999999996*_t1116*_t432;
  const double _t1124 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t1125 = (sigma_ss * sigma_ss * sigma_ss * sigma_ss);
  const double _t1126 = 3.8409355379001821e-6*_t1*_t1124*_t1125*_t412*_t414 + 0.013591042868699998*_t1119*_t15*_t383*_t384*_t435 - 0.00099737290173709803*_t1122*_t738 - _t1123*sigma_ss;
  const double _t1127 = 0.15089163237311382*_t732;
  const double _t1128 = _t1127*_t744;
  const double _t1129 = _t1098*_t735;
  const double _t1130 = 0.001022650229977674*_t435;
  const double _t1131 = 0.3e1*_t743;
  const double _t1132 = _t1105*_t8;
  const double _t1133 = 0.04115226337448559*_t429;
  const double _t1134 = _t1132*_t1133;
  const double _t1135 = 0.3e1*_t436;
  const double _t1136 = (0.440e3 / 0.27e2)*_t732;
  const double _t1137 = (tau_s * tau_s * tau_s);
  const double _t1138 = _t1137*params->b[1];
  const double _t1139 = _t30*_t399;
  const double _t1140 = (0.250e3 / 0.9e1)*_t1139;
  const double _t1141 = (0.500e3 / 0.9e1)*_t1137;
  const double _t1142 = _t1137*_t1140;
  const double _t1143 = (0.400e3 / 0.9e1)*_t434;
  const double _t1144 = _t1143*_t750;
  const double _t1145 = _t1136*_t19;
  const double _t1146 = (0.880e3 / 0.27e2)*_t732;
  const double _t1147 = _t1146*_t19;
  const double _t1148 = _t1137*_t399;
  const double _t1149 = _t1148*_t19;
  const double _t1150 = (0.250e3 / 0.9e1)*_t1149;
  const double _t1151 = (0.500e3 / 0.3e1)*_t1149;
  const double _t1152 = 0.250e3*_t1149;
  const double _t1153 = (0.1000e4 / 0.9e1)*_t1149;
  const double _t1154 = _t1144*_t122;
  const double _t1155 = _t434*_t750;
  const double _t1156 = (0.1600e4 / 0.9e1)*_t1155;
  const double _t1157 = (0.400e3 / 0.3e1)*_t1155;
  const double _t1158 = _t1157*_t122;
  const double _t1159 = (0.4400e4 / 0.27e2)*_t732;
  const double _t1160 = _t1159*_t65;
  const double _t1161 = (0.4840e4 / 0.27e2)*_t732;
  const double _t1162 = _t1161*_t67;
  const double _t1163 = (0.440e3 / 0.9e1)*_t732;
  const double _t1164 = _t1163*_t74;
  const double _t1165 = (0.1760e4 / 0.27e2)*_t732;
  const double _t1166 = _t1165*_t78;
  const double _t1167 = (0.2200e4 / 0.27e2)*_t732;
  const double _t1168 = _t1167*_t82;
  const double _t1169 = (0.880e3 / 0.9e1)*_t732;
  const double _t1170 = _t1169*_t86;
  const double _t1171 = (0.3080e4 / 0.27e2)*_t732;
  const double _t1172 = _t1171*_t90;
  const double _t1173 = (0.3520e4 / 0.27e2)*_t732;
  const double _t1174 = _t1173*_t94;
  const double _t1175 = (0.440e3 / 0.3e1)*_t732;
  const double _t1176 = _t1175*_t98;
  const double _t1177 = (0.10000e5 / 0.3e1)*_t1148;
  const double _t1178 = _t1148*_t226;
  const double _t1179 = 0.12500e5*_t1178;
  const double _t1180 = (0.137500e6 / 0.9e1)*_t1148;
  const double _t1181 = (0.55000e5 / 0.9e1)*_t1148;
  const double _t1182 = (0.13750e5 / 0.3e1)*_t1148;
  const double _t1183 = (0.151250e6 / 0.9e1)*_t1148;
  const double _t1184 = (0.60500e5 / 0.3e1)*_t1148;
  const double _t1185 = (0.71500e5 / 0.9e1)*_t1148;
  const double _t1186 = _t1148*_t28;
  const double _t1187 = (0.1000e4 / 0.9e1)*_t1186;
  const double _t1188 = 0.500e3*_t1186;
  const double _t1189 = _t1148*_t31;
  const double _t1190 = (0.2500e4 / 0.9e1)*_t1189;
  const double _t1191 = (0.2000e4 / 0.3e1)*_t1186;
  const double _t1192 = (0.10000e5 / 0.9e1)*_t1189;
  const double _t1193 = _t1148*_t34;
  const double _t1194 = (0.5000e4 / 0.9e1)*_t1193;
  const double _t1195 = (0.2500e4 / 0.9e1)*_t1186;
  const double _t1196 = (0.12500e5 / 0.9e1)*_t1189;
  const double _t1197 = (0.6250e4 / 0.3e1)*_t1193;
  const double _t1198 = _t1148*_t37;
  const double _t1199 = (0.8750e4 / 0.9e1)*_t1198;
  const double _t1200 = (0.5000e4 / 0.9e1)*_t1189;
  const double _t1201 = 0.2500e4*_t1193;
  const double _t1202 = 0.3500e4*_t1198;
  const double _t1203 = (0.14000e5 / 0.9e1)*_t1148;
  const double _t1204 = (0.8750e4 / 0.9e1)*_t1193;
  const double _t1205 = (0.12250e5 / 0.3e1)*_t1148;
  const double _t1206 = (0.49000e5 / 0.9e1)*_t1148;
  const double _t1207 = (0.7000e4 / 0.3e1)*_t1148;
  const double _t1208 = (0.14000e5 / 0.9e1)*_t1198;
  const double _t1209 = _t265*params->b[8];
  const double _t1210 = (0.56000e5 / 0.9e1)*_t1148;
  const double _t1211 = _t1148*_t224;
  const double _t1212 = 0.8000e4*_t1211;
  const double _t1213 = (0.10000e5 / 0.3e1)*_t1178;
  const double _t1214 = 0.9000e4*_t1211;
  const double _t1215 = 0.11250e5*_t1178;
  const double _t1216 = _t1182*_t234;
  const double _t1217 = 0.2000e4*_t1155;
  const double _t1218 = (0.40000e5 / 0.9e1)*_t1155;
  const double _t1219 = (0.22000e5 / 0.9e1)*_t1155;
  const double _t1220 = _t131*params->b[11];
  const double _t1221 = (0.48400e5 / 0.9e1)*_t1155;
  const double _t1222 = (0.8800e4 / 0.3e1)*_t1155;
  const double _t1223 = 0.400e3*_t1155;
  const double _t1224 = (0.800e3 / 0.3e1)*_t1155;
  const double _t1225 = _t1224*_t146;
  const double _t1226 = (0.6400e4 / 0.9e1)*_t1155;
  const double _t1227 = (0.4000e4 / 0.9e1)*_t1155;
  const double _t1228 = _t1227*_t153;
  const double _t1229 = (0.10000e5 / 0.9e1)*_t1155;
  const double _t1230 = (0.2000e4 / 0.3e1)*_t1155;
  const double _t1231 = _t1230*_t160;
  const double _t1232 = 0.1600e4*_t1155;
  const double _t1233 = (0.2800e4 / 0.3e1)*_t1155;
  const double _t1234 = _t1233*_t168;
  const double _t1235 = (0.19600e5 / 0.9e1)*_t1155;
  const double _t1236 = (0.11200e5 / 0.9e1)*_t1155;
  const double _t1237 = _t1236*_t174;
  const double _t1238 = (0.25600e5 / 0.9e1)*_t1155;
  const double _t1239 = _t1232*_t129;
  const double _t1240 = _t1232*_t181;
  const double _t1241 = 0.3600e4*_t1155;
  const double _t1242 = _t1217*_t131;
  const double _t1243 = _t1006*_t1203 + _t1009*_t1205 + _t102*_t1175*tau_s + _t1136*_t437*tau_s + _t1138*_t1140 + _t1139*_t1141*params->b[2] + _t1142*params->b[3] - _t1143*_t751 - _t1144*_t441 + _t1145*_t439 + _t1146*_t448*tau_s + _t1147*_t441*tau_s + _t1150*_t522 + _t1151*_t144 + _t1152*_t220 + _t1153*_t527 - _t1154*params->b[1] - _t1156*_t124 - _t1157*_t145 - _t1158*params->b[3] + _t1159*_t68*tau_s + _t1160*params->b[10]*tau_s + _t1161*_t73*tau_s + _t1162*params->b[11]*tau_s + _t1163*_t79*tau_s + _t1164*params->b[3]*tau_s + _t1165*_t83*tau_s + _t1166*params->b[4]*tau_s + _t1167*_t87*tau_s + _t1168*params->b[5]*tau_s + _t1169*_t91*tau_s + _t1170*params->b[6]*tau_s + _t1171*_t95*tau_s + _t1172*params->b[7]*tau_s + _t1173*_t99*tau_s + _t1174*params->b[8]*tau_s + _t1176*params->b[9]*tau_s + _t1177*_t555 + _t1179*params->b[10] + _t1180*_t229 + _t1181*_t877 + _t1182*_t563 + _t1183*_t880 + _t1184*_t882 + _t1185*_t238 + _t1187*_t570 + _t1188*_t150 + _t1190*_t244 + _t1191*_t247 + _t1192*_t157 + _t1194*_t581 + _t1195*_t635 + _t1196*_t254 + _t1197*_t164 + _t1199*_t257 + _t1200*_t357 + _t1201*_t262 + _t1202*_t171 + _t1204*_t904 + _t1206*_t271 + _t1207*_t273 + _t1207*_t915 + _t1208*_t909 + _t1209*_t1210 + _t1212*params->b[8] + _t1213*params->b[8] + _t1214*params->b[9] + _t1215*params->b[9] + _t1216*params->b[9] - _t1217*_t130 - _t1218*_t132 - _t1219*_t1220 - _t1219*_t136 - _t1221*_t139 - _t1222*_t142 - _t1223*_t147 - _t1224*_t151 - _t1225*params->b[4] - _t1226*_t154 - _t1227*_t158 - _t1228*params->b[5] - _t1229*_t161 - _t1230*_t165 - _t1231*params->b[6] - _t1232*_t169 - _t1233*_t172 - _t1234*params->b[7] - _t1235*_t175 - _t1236*_t179 - _t1237*params->b[8] - _t1238*_t182 - _t1239*params->b[8] - _t1240*params->b[9] - _t1241*_t186 - _t1242*params->b[9];
  const double _t1244 = _t265*params->a[8];
  const double _t1245 = _t131*params->a[11];
  const double _t1246 = -_t104*_t1144 + _t104*_t1145*tau_s + _t106*_t1159*tau_s + _t1079*_t1203 + _t108*_t1161*tau_s + _t1080*_t1205 + _t109*_t1163*tau_s + _t110*_t1165*tau_s + _t111*_t1167*tau_s + _t112*_t1169*tau_s + _t113*_t1171*tau_s + _t1136*_t464*tau_s + _t1139*_t1141*params->a[2] + _t114*_t1173*tau_s + _t1142*params->a[1] + _t1142*params->a[3] - _t1144*_t465 + _t1146*_t466*tau_s + _t1147*_t465*tau_s + _t115*_t1175*tau_s + _t1150*_t616 + _t1151*_t284 + _t1152*_t285 + _t1153*_t617 - _t1154*params->a[1] - _t1156*_t190 - _t1157*_t196 - _t1158*params->a[3] + _t1160*params->a[10]*tau_s + _t1162*params->a[11]*tau_s + _t1164*params->a[3]*tau_s + _t1166*params->a[4]*tau_s + _t1168*params->a[5]*tau_s + _t1170*params->a[6]*tau_s + _t1172*params->a[7]*tau_s + _t1174*params->a[8]*tau_s + _t1176*params->a[9]*tau_s + _t1177*_t921 + _t1179*params->a[10] + _t1180*_t287 + _t1181*_t922 + _t1182*_t923 + _t1183*_t924 + _t1184*_t925 + _t1185*_t289 + _t1187*_t691 + _t1188*_t290 + _t1190*_t291 + _t1191*_t292 + _t1192*_t293 + _t1194*_t697 + _t1195*_t692 + _t1196*_t294 + _t1197*_t295 + _t1199*_t296 + _t1200*_t378 + _t1201*_t297 + _t1202*_t298 + _t1204*_t926 + _t1206*_t300 + _t1207*_t301 + _t1207*_t303 + _t1208*_t927 + _t1210*_t1244 + _t1212*params->a[8] + _t1213*params->a[8] + _t1214*params->a[9] + _t1215*params->a[9] + _t1216*params->a[9] - _t1217*_t191 - _t1218*_t192 - _t1219*_t1245 - _t1219*_t193 - _t1221*_t194 - _t1222*_t195 - _t1223*_t197 - _t1224*_t198 - _t1225*params->a[4] - _t1226*_t199 - _t1227*_t200 - _t1228*params->a[5] - _t1229*_t201 - _t1230*_t202 - _t1231*params->a[6] - _t1232*_t203 - _t1233*_t204 - _t1234*params->a[7] - _t1235*_t205 - _t1236*_t206 - _t1237*params->a[8] - _t1238*_t207 - _t1239*params->a[8] - _t1240*params->a[9] - _t1241*_t208 - _t1242*params->a[9];
  const double _t1247 = -_t1114*_t1115 - _t1118*sigma_ss + _t1120*_t1121 + _t1126*_t56 + _t1128*sigma_ss - _t1129*_t1130 + _t1131*_t467 - _t1134*sigma_ss + _t1135*_t851 + _t12*_t1243 + _t1246*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1250 = _t8*sigma_ss;
  const double _t1251 = _t625*_t8;
  const double _t1252 = (0.3280e4 / 0.27e2)*_t434;
  const double _t1253 = _t1252*tau_s;
  const double _t1254 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t1255 = _t1137*_t1254;
  const double _t1256 = (0.1000e4 / 0.9e1)*_t1255;
  const double _t1257 = (0.1000e4 / 0.3e1)*_t1255;
  const double _t1258 = _t122*_t1253;
  const double _t1259 = _t434*tau_s;
  const double _t1260 = (0.13120e5 / 0.27e2)*_t1259;
  const double _t1261 = (0.3280e4 / 0.9e1)*_t1259;
  const double _t1262 = _t122*_t1261;
  const double _t1263 = _t1255*_t19;
  const double _t1264 = (0.8000e4 / 0.9e1)*_t1263;
  const double _t1265 = 0.2000e4*_t1263;
  const double _t1266 = (0.16000e5 / 0.9e1)*_t1263;
  const double _t1267 = (0.16400e5 / 0.3e1)*_t1259;
  const double _t1268 = (0.328000e6 / 0.27e2)*_t1259;
  const double _t1269 = (0.180400e6 / 0.27e2)*_t1259;
  const double _t1270 = (0.396880e6 / 0.27e2)*_t1259;
  const double _t1271 = (0.72160e5 / 0.9e1)*_t1259;
  const double _t1272 = (0.3280e4 / 0.3e1)*_t1259;
  const double _t1273 = (0.6560e4 / 0.9e1)*_t1259;
  const double _t1274 = _t1273*_t146;
  const double _t1275 = (0.52480e5 / 0.27e2)*_t1259;
  const double _t1276 = (0.32800e5 / 0.27e2)*_t1259;
  const double _t1277 = _t1276*_t153;
  const double _t1278 = (0.82000e5 / 0.27e2)*_t1259;
  const double _t1279 = (0.16400e5 / 0.9e1)*_t1259;
  const double _t1280 = _t1279*_t160;
  const double _t1281 = (0.13120e5 / 0.3e1)*_t1259;
  const double _t1282 = (0.22960e5 / 0.9e1)*_t1259;
  const double _t1283 = _t1282*_t168;
  const double _t1284 = (0.160720e6 / 0.27e2)*_t1259;
  const double _t1285 = (0.91840e5 / 0.27e2)*_t1259;
  const double _t1286 = (0.91840e5 / 0.27e2)*_t174*_t434;
  const double _t1287 = (0.209920e6 / 0.27e2)*_t1259;
  const double _t1288 = (0.13120e5 / 0.3e1)*_t434;
  const double _t1289 = _t434*_t611;
  const double _t1290 = 0.9840e4*_t1259;
  const double _t1291 = (0.16400e5 / 0.3e1)*_t131;
  const double _t1292 = (0.70000e5 / 0.3e1)*_t1255;
  const double _t1293 = _t1255*params->b[10];
  const double _t1294 = (0.400000e6 / 0.3e1)*_t322;
  const double _t1295 = 0.275000e6*_t1255;
  const double _t1296 = (0.2200000e7 / 0.9e1)*_t326;
  const double _t1297 = (0.715000e6 / 0.9e1)*_t329;
  const double _t1298 = (0.110000e6 / 0.3e1)*_t1255;
  const double _t1299 = _t1255*params->b[11];
  const double _t1300 = (0.605000e6 / 0.3e1)*_t1032;
  const double _t1301 = (0.1210000e7 / 0.3e1)*_t326;
  const double _t1302 = (0.3146000e7 / 0.9e1)*_t329;
  const double _t1303 = (0.1001000e7 / 0.9e1)*_t1255;
  const double _t1304 = _t1255*_t28;
  const double _t1305 = (0.5000e4 / 0.9e1)*_t1304;
  const double _t1306 = (0.10000e5 / 0.3e1)*_t1304;
  const double _t1307 = (0.5000e4 / 0.3e1)*_t1255;
  const double _t1308 = (0.20000e5 / 0.3e1)*_t1304;
  const double _t1309 = _t1255*_t31;
  const double _t1310 = (0.80000e5 / 0.9e1)*_t581;
  const double _t1311 = _t1255*_t34;
  const double _t1312 = (0.35000e5 / 0.9e1)*_t1311;
  const double _t1313 = (0.50000e5 / 0.9e1)*_t1304;
  const double _t1314 = (0.50000e5 / 0.3e1)*_t1309;
  const double _t1315 = (0.175000e6 / 0.9e1)*_t1311;
  const double _t1316 = _t1052*_t1255;
  const double _t1317 = (0.70000e5 / 0.9e1)*_t1316;
  const double _t1318 = (0.5000e4 / 0.3e1)*_t1304;
  const double _t1319 = (0.40000e5 / 0.3e1)*_t1309;
  const double _t1320 = 0.35000e5*_t1311;
  const double _t1321 = (0.112000e6 / 0.3e1)*_t1316;
  const double _t1322 = _t1255*_t319;
  const double _t1323 = 0.14000e5*_t1322;
  const double _t1324 = (0.35000e5 / 0.9e1)*_t1309;
  const double _t1325 = (0.245000e6 / 0.9e1)*_t1311;
  const double _t1326 = (0.196000e6 / 0.3e1)*_t1255;
  const double _t1327 = _t1326*_t37;
  const double _t1328 = _t1292*_t322;
  const double _t1329 = (0.70000e5 / 0.9e1)*_t1311;
  const double _t1330 = _t1255*params->b[8];
  const double _t1331 = (0.448000e6 / 0.9e1)*_t1052;
  const double _t1332 = 0.112000e6*_t1322;
  const double _t1333 = (0.320000e6 / 0.3e1)*_t322;
  const double _t1334 = _t1255*params->b[9];
  const double _t1335 = 0.14000e5*_t1052;
  const double _t1336 = 0.180000e6*_t322;
  const double _t1337 = 0.165000e6*_t1032;
  const double _t1338 = 0.55000e5*_t1255;
  const double _t1339 = _t629*params->a[1];
  const double _t1340 = _t1255*params->a[10];
  const double _t1341 = _t1255*params->a[11];
  const double _t1342 = (0.80000e5 / 0.9e1)*_t697;
  const double _t1343 = _t1255*params->a[8];
  const double _t1344 = _t1032*params->a[8];
  const double _t1345 = _t1255*params->a[9];
  const double _t1346 = _t738/pow(n_s, 0.12e2);
  const double _t1347 = _t308*sigma_ss;
  const double _t1348 = _t1125/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t1349 = _t435/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t1350 = _t1116*tau_s;
  const double _t1351 = (0.6160e4 / 0.81e2)*_t1350;
  const double _t1352 = _t413*(tau_s * tau_s * tau_s * tau_s);
  const double _t1353 = (0.5000e4 / 0.27e2)*_t1352;
  const double _t1354 = (0.5000e4 / 0.9e1)*_t1352;
  const double _t1355 = _t30*_t702;
  const double _t1356 = _t1137*_t1355;
  const double _t1357 = (0.8000e4 / 0.9e1)*_t1356;
  const double _t1358 = (0.4000e4 / 0.9e1)*_t1356;
  const double _t1359 = (0.27200e5 / 0.81e2)*_t735;
  const double _t1360 = _t1359*_t750;
  const double _t1361 = (0.12320e5 / 0.81e2)*_t1350;
  const double _t1362 = _t1361*_t19;
  const double _t1363 = _t1352*_t19;
  const double _t1364 = (0.40000e5 / 0.27e2)*_t1363;
  const double _t1365 = (0.10000e5 / 0.3e1)*_t1363;
  const double _t1366 = (0.80000e5 / 0.27e2)*_t1363;
  const double _t1367 = _t1137*_t702;
  const double _t1368 = (0.4000e4 / 0.9e1)*_t1367;
  const double _t1369 = (0.8000e4 / 0.3e1)*_t1367;
  const double _t1370 = _t1367*_t19;
  const double _t1371 = 0.4000e4*_t1370;
  const double _t1372 = (0.16000e5 / 0.9e1)*_t1370;
  const double _t1373 = _t122*_t1360;
  const double _t1374 = _t735*_t750;
  const double _t1375 = (0.108800e6 / 0.81e2)*_t1374;
  const double _t1376 = (0.27200e5 / 0.27e2)*_t1374;
  const double _t1377 = _t122*_t1376;
  const double _t1378 = (0.61600e5 / 0.81e2)*_t1350;
  const double _t1379 = _t1378*_t65;
  const double _t1380 = (0.67760e5 / 0.81e2)*_t1350;
  const double _t1381 = _t1380*_t67;
  const double _t1382 = (0.6160e4 / 0.27e2)*_t1350;
  const double _t1383 = _t1382*_t74;
  const double _t1384 = (0.24640e5 / 0.81e2)*_t1350;
  const double _t1385 = _t1384*_t78;
  const double _t1386 = (0.30800e5 / 0.81e2)*_t1350;
  const double _t1387 = _t1386*_t82;
  const double _t1388 = (0.12320e5 / 0.27e2)*_t1350;
  const double _t1389 = _t1388*_t86;
  const double _t1390 = (0.43120e5 / 0.81e2)*_t1350;
  const double _t1391 = _t1390*_t90;
  const double _t1392 = (0.49280e5 / 0.81e2)*_t1350;
  const double _t1393 = _t1392*_t94;
  const double _t1394 = (0.6160e4 / 0.9e1)*_t1350;
  const double _t1395 = _t1394*_t98;
  const double _t1396 = (0.350000e6 / 0.9e1)*_t1352;
  const double _t1397 = _t1352*_t322;
  const double _t1398 = (0.2000000e7 / 0.9e1)*_t1397;
  const double _t1399 = (0.1375000e7 / 0.3e1)*_t1352;
  const double _t1400 = _t1352*params->b[10];
  const double _t1401 = (0.11000000e8 / 0.27e2)*_t326;
  const double _t1402 = (0.3575000e7 / 0.27e2)*_t329;
  const double _t1403 = (0.550000e6 / 0.9e1)*_t1352;
  const double _t1404 = _t1352*params->b[11];
  const double _t1405 = (0.3025000e7 / 0.9e1)*_t1032;
  const double _t1406 = (0.6050000e7 / 0.9e1)*_t326;
  const double _t1407 = (0.15730000e8 / 0.27e2)*_t329;
  const double _t1408 = (0.5005000e7 / 0.27e2)*_t1352;
  const double _t1409 = _t1352*_t28;
  const double _t1410 = (0.25000e5 / 0.27e2)*_t1409;
  const double _t1411 = (0.50000e5 / 0.9e1)*_t1409;
  const double _t1412 = (0.25000e5 / 0.9e1)*_t1352;
  const double _t1413 = (0.100000e6 / 0.9e1)*_t1409;
  const double _t1414 = _t1352*_t31;
  const double _t1415 = (0.400000e6 / 0.27e2)*_t1414;
  const double _t1416 = _t1352*_t34;
  const double _t1417 = (0.175000e6 / 0.27e2)*_t1416;
  const double _t1418 = (0.250000e6 / 0.27e2)*_t1409;
  const double _t1419 = (0.250000e6 / 0.9e1)*_t1414;
  const double _t1420 = (0.875000e6 / 0.27e2)*_t1416;
  const double _t1421 = _t1052*_t1352;
  const double _t1422 = (0.350000e6 / 0.27e2)*_t1421;
  const double _t1423 = _t1412*_t28;
  const double _t1424 = (0.200000e6 / 0.9e1)*_t1414;
  const double _t1425 = (0.175000e6 / 0.3e1)*_t1416;
  const double _t1426 = (0.560000e6 / 0.9e1)*_t1421;
  const double _t1427 = _t1352*_t319;
  const double _t1428 = (0.70000e5 / 0.3e1)*_t1427;
  const double _t1429 = (0.175000e6 / 0.27e2)*_t1414;
  const double _t1430 = (0.1225000e7 / 0.27e2)*_t1416;
  const double _t1431 = (0.980000e6 / 0.9e1)*_t1352;
  const double _t1432 = _t1431*_t37;
  const double _t1433 = _t1396*_t322;
  const double _t1434 = (0.350000e6 / 0.27e2)*_t1416;
  const double _t1435 = (0.2240000e7 / 0.27e2)*_t1421;
  const double _t1436 = (0.560000e6 / 0.3e1)*_t1427;
  const double _t1437 = (0.1600000e7 / 0.9e1)*_t1397;
  const double _t1438 = _t1352*params->b[9];
  const double _t1439 = (0.70000e5 / 0.3e1)*_t1052;
  const double _t1440 = 0.140000e6*_t319;
  const double _t1441 = 0.300000e6*_t322;
  const double _t1442 = 0.275000e6*_t1032;
  const double _t1443 = (0.275000e6 / 0.3e1)*_t1352;
  const double _t1444 = (0.160000e6 / 0.3e1)*_t1367;
  const double _t1445 = _t1367*_t226;
  const double _t1446 = 0.200000e6*_t1445;
  const double _t1447 = (0.2200000e7 / 0.9e1)*_t1367;
  const double _t1448 = (0.880000e6 / 0.9e1)*_t1367;
  const double _t1449 = (0.220000e6 / 0.3e1)*_t1367;
  const double _t1450 = (0.2420000e7 / 0.9e1)*_t1367;
  const double _t1451 = (0.968000e6 / 0.3e1)*_t1367;
  const double _t1452 = (0.1144000e7 / 0.9e1)*_t1367;
  const double _t1453 = _t1367*_t28;
  const double _t1454 = (0.16000e5 / 0.9e1)*_t1453;
  const double _t1455 = 0.8000e4*_t1453;
  const double _t1456 = _t1367*_t31;
  const double _t1457 = (0.40000e5 / 0.9e1)*_t1456;
  const double _t1458 = (0.32000e5 / 0.3e1)*_t1453;
  const double _t1459 = (0.160000e6 / 0.9e1)*_t1456;
  const double _t1460 = _t1367*_t34;
  const double _t1461 = (0.40000e5 / 0.9e1)*_t1453;
  const double _t1462 = (0.200000e6 / 0.9e1)*_t1456;
  const double _t1463 = (0.100000e6 / 0.3e1)*_t1460;
  const double _t1464 = _t1367*_t37;
  const double _t1465 = (0.140000e6 / 0.9e1)*_t1464;
  const double _t1466 = (0.80000e5 / 0.9e1)*_t1456;
  const double _t1467 = 0.40000e5*_t1460;
  const double _t1468 = 0.56000e5*_t1464;
  const double _t1469 = (0.224000e6 / 0.9e1)*_t1367;
  const double _t1470 = (0.140000e6 / 0.9e1)*_t1460;
  const double _t1471 = (0.196000e6 / 0.3e1)*_t1367;
  const double _t1472 = (0.784000e6 / 0.9e1)*_t1367;
  const double _t1473 = (0.112000e6 / 0.3e1)*_t1367;
  const double _t1474 = (0.224000e6 / 0.9e1)*_t1464;
  const double _t1475 = (0.896000e6 / 0.9e1)*_t1367;
  const double _t1476 = _t1367*_t224;
  const double _t1477 = 0.128000e6*_t1476;
  const double _t1478 = (0.160000e6 / 0.3e1)*_t1445;
  const double _t1479 = 0.144000e6*_t1476;
  const double _t1480 = 0.180000e6*_t1445;
  const double _t1481 = _t1449*_t234;
  const double _t1482 = (0.136000e6 / 0.9e1)*_t1374;
  const double _t1483 = (0.2720000e7 / 0.81e2)*_t1374;
  const double _t1484 = (0.1496000e7 / 0.81e2)*_t1374;
  const double _t1485 = (0.3291200e7 / 0.81e2)*_t1374;
  const double _t1486 = (0.598400e6 / 0.27e2)*_t1374;
  const double _t1487 = (0.27200e5 / 0.9e1)*_t1374;
  const double _t1488 = (0.54400e5 / 0.27e2)*_t1374;
  const double _t1489 = _t146*_t1488;
  const double _t1490 = (0.435200e6 / 0.81e2)*_t1374;
  const double _t1491 = (0.272000e6 / 0.81e2)*_t1374;
  const double _t1492 = _t1491*_t153;
  const double _t1493 = (0.680000e6 / 0.81e2)*_t1374;
  const double _t1494 = (0.136000e6 / 0.27e2)*_t1374;
  const double _t1495 = _t1494*_t160;
  const double _t1496 = (0.108800e6 / 0.9e1)*_t1374;
  const double _t1497 = (0.190400e6 / 0.27e2)*_t1374;
  const double _t1498 = _t1497*_t168;
  const double _t1499 = (0.1332800e7 / 0.81e2)*_t1374;
  const double _t1500 = (0.761600e6 / 0.81e2)*_t1374;
  const double _t1501 = _t1500*_t174;
  const double _t1502 = (0.1740800e7 / 0.81e2)*_t1374;
  const double _t1503 = _t129*_t1496;
  const double _t1504 = _t1496*_t181;
  const double _t1505 = 0.27200e5*_t1374;
  const double _t1506 = _t131*_t1482;
  const double _t1507 = _t1352*params->a[10];
  const double _t1508 = _t1352*params->a[11];
  const double _t1509 = _t1352*params->a[9];
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  const double _t58 = my_piecewise3(_t5, 0, _hc0[0]*_t57);
#ifndef XC_DONT_COMPILE_VXC
  const double _t118 = my_piecewise3(_t5, 0, _hc0[0]*_t117);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t211 = my_piecewise3(_t5, 0, _hc0[0]*_t210);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t307 = my_piecewise3(_t5, 0, _hc0[0]*_t306);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t390 = my_piecewise3(_t5, 0, _hc0[0]*_t389);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t393 = my_piecewise3(_t5, 0, _hc0[0]*_t392);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t396 = my_piecewise3(_t5, 0, _hc0[0]*_t395);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t405 = my_piecewise3(_t5, 0, _hc0[0]*_t404);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t408 = my_piecewise3(_t5, 0, _hc0[0]*_t407);
  const double _t420 = my_piecewise3(_t5, 0, _hc0[0]*_t419);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t425 = _hc0[5]*_t3;
  const double _t426 = _t424*_t425;
  const double _t427 = (0.1e1 / 0.6e1)*_t426;
  const double _t469 = my_piecewise3(_t5, 0, _hc0[0]*_t468 - _t427*_t57);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t511 = my_piecewise3(_t5, 0, _hc0[0]*_t510 - _t117*_t427);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t624 = my_piecewise3(_t5, 0, _hc0[0]*_t623 - _t210*_t427);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t707 = my_piecewise3(_t5, 0, _hc0[0]*_t706 - _t389*_t427);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t710 = my_piecewise3(_t5, 0, _hc0[0]*_t709 - _t392*_t427);
  const double _t719 = my_piecewise3(_t5, 0, _hc0[0]*_t718 - _t404*_t427);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t726 = _t425*_t725;
  const double _t729 = _hc0[9]*_t15*_t728;
  const double _t730 = _t6*_t729;
  const double _t731 = (0.1e1 / 0.3e1)*_t426;
  const double _t853 = my_piecewise3(_t5, 0, _hc0[0]*_t852 - _t468*_t731 + _t724*_t726 + _t727*_t730);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t854 = (0.2e1 / 0.9e1)*_t726;
  const double _t855 = (0.1e1 / 0.36e2)*_t730;
  const double _t930 = my_piecewise3(_t5, 0, _hc0[0]*_t929 + _t117*_t854 + _t117*_t855 - _t510*_t731);
  const double _t1102 = my_piecewise3(_t5, 0, _hc0[0]*_t1101 + _t389*_t854 + _t389*_t855 - _t706*_t731);
  const double _t1107 = _hc0[12]*_t1106/(n_s * n_s * n_s * n_s);
  const double _t1108 = _t119*_t425;
  const double _t1109 = (0.14e2 / 0.27e2)*_t1108;
  const double _t1110 = _t429*_t729;
  const double _t1111 = (0.1e1 / 0.9e1)*_t1110;
  const double _t1112 = _hc0[5]*_t4*_t424;
  const double _t1248 = my_piecewise3(_t5, 0, _hc0[0]*_t1247 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t468*_t725 + (0.1e1 / 0.12e2)*_hc0[9]*_t15*_t468*_t6*_t728 - _t1107*_t727 - _t1109*_t57 - _t1111*_t57 - _t1112*_t852);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1249 = (0.1e1 / 0.36e2)*_t1107;
#endif

  const double f = my_piecewise3(_t5, 0, _t58*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t5, 0, _t118*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t5, 0, _t211*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t5, 0, _t307*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t12*(0.59400e5*_t135*_t325 + _t150*_t316 + _t157*_t346 + _t164*_t352 + _t171*_t360 + 0.14112e5*_t178*_t354 + _t244*_t342 + _t247*_t317 + _t254*_t351 + _t257*_t353 + _t262*_t359 + _t268*_t364 + _t310*params->b[1] + _t310*params->b[4] + _t311*params->b[2] + _t311*params->b[3] + _t314*params->b[1] + _t315*params->b[2] + _t318*params->b[5] + _t321*params->b[10] + _t324*params->b[10] + _t328*params->b[10] + _t331*params->b[10] + _t332*params->b[11] + _t334*params->b[11] + _t335*params->b[11] + _t336*params->b[11] + _t338*_t339 + _t341*params->b[2] + _t345*params->b[3] + _t347*params->b[4] + _t350*params->b[4] + _t356*params->b[5] + _t357*_t358 + _t361*params->b[6] + _t362*params->b[6] + _t363*params->b[7] + _t365*params->b[7] + _t366*params->b[7] + _t367*params->b[8] + _t368*params->b[8] + _t369*params->b[8] + _t370*params->b[8] + _t371*params->b[8] + _t372*params->b[9] + _t373*params->b[9] + _t374*params->b[9] + _t375*params->b[9] + _t376*params->b[9]) + _t55*(_t290*_t316 + _t291*_t342 + _t292*_t317 + _t293*_t346 + _t294*_t351 + _t295*_t352 + _t296*_t353 + _t297*_t359 + _t298*_t360 + _t299*_t364 + _t310*params->a[1] + _t310*params->a[4] + _t311*params->a[2] + _t311*params->a[3] + _t314*params->a[1] + _t315*params->a[2] + _t318*params->a[5] + _t321*params->a[10] + _t324*params->a[10] + _t328*params->a[10] + _t331*params->a[10] + _t332*params->a[11] + 0.59400e5*_t333*params->a[10] + _t334*params->a[11] + _t335*params->a[11] + _t336*params->a[11] + _t339*_t377 + _t341*params->a[2] + _t345*params->a[3] + _t347*params->a[4] + _t350*params->a[4] + 0.14112e5*_t355*params->a[7] + _t356*params->a[5] + _t358*_t378 + _t361*params->a[6] + _t362*params->a[6] + _t363*params->a[7] + _t365*params->a[7] + _t366*params->a[7] + _t367*params->a[8] + _t368*params->a[8] + _t369*params->a[8] + _t370*params->a[8] + _t371*params->a[8] + _t372*params->a[9] + _t373*params->a[9] + _t374*params->a[9] + _t375*params->a[9] + _t376*params->a[9]))));
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = 0;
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
  const double d2f_dlapl_s2 = 0;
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
  const double d3f_dlapl_s3 = 0;
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = 0;
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t5, 0, _t390*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t5, 0, _t393*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t5, 0, _t396*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t283*_t394 + _t305*_t388)));
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = 0;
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
  const double d3f_dsigma_ss_dlapl_s2 = 0;
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = 0;
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t5, 0, _t405*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t5, 0, _t408*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t209*_t403 - _t406*_t409)));
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = 0;
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = 0;
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t5, 0, _t420*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t116*_t418 + _t391*_t421)));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(-2.4977500413607402e-8*_t380*_t416 + _t56*(7.4102674212111533e-9*_t15*_t422*_t423*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 8.1019734002581966e-7*_t417))));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t5, 0, _t469*n_s + _t58);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t5, 0, _t118 + _t511*n_s);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t5, 0, _t211 + _t624*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t5, 0, _t307 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t12*(-_t135*_t640 + 0.6600e4*_t141*_t22*_t515*params->b[10] + 0.21780e5*_t141*_t22*_t515*params->b[11] - _t144*_t628 - _t150*_t633 - _t157*_t655 - _t164*_t661 - _t171*_t668 - _t178*_t674 + 0.30e2*_t19*_t33*_t515*params->b[1] + 0.180e3*_t19*_t33*_t515*params->b[2] + 0.270e3*_t19*_t33*_t515*params->b[3] + 0.120e3*_t19*_t33*_t515*params->b[4] + 0.3600e4*_t21*_t43*_t515*params->b[10] + 0.2520e4*_t21*_t43*_t515*params->b[7] + 0.8640e4*_t21*_t43*_t515*params->b[8] + 0.9720e4*_t21*_t43*_t515*params->b[9] - _t220*_t628 + 0.8580e4*_t237*_t25*_t515*params->b[11] + 0.13500e5*_t24*_t46*_t515*params->b[10] + 0.4950e4*_t24*_t46*_t515*params->b[11] + 0.3600e4*_t24*_t46*_t515*params->b[8] + 0.12150e5*_t24*_t46*_t515*params->b[9] - _t244*_t651 - _t247*_t634 - _t254*_t660 - _t257*_t662 - _t262*_t667 - _t268*_t673 + 0.120e3*_t28*_t36*_t515*params->b[2] + 0.540e3*_t28*_t36*_t515*params->b[3] + 0.720e3*_t28*_t36*_t515*params->b[4] + 0.300e3*_t28*_t36*_t515*params->b[5] + 0.30e2*_t30*_t515*params->b[1] + 0.60e2*_t30*_t515*params->b[2] + 0.30e2*_t30*_t515*params->b[3] + 0.300e3*_t31*_t39*_t515*params->b[3] + 0.1200e4*_t31*_t39*_t515*params->b[4] + 0.1500e4*_t31*_t39*_t515*params->b[5] + 0.600e3*_t31*_t39*_t515*params->b[6] - 0.48000e5*_t322*_t637 - 0.13200e5*_t322*_t643 - _t338*_t647 + 0.600e3*_t34*_t42*_t515*params->b[4] + 0.2250e4*_t34*_t42*_t515*params->b[5] + 0.2700e4*_t34*_t42*_t515*params->b[6] + 0.1050e4*_t34*_t42*_t515*params->b[7] - _t357*_t666 + 0.1050e4*_t37*_t45*_t515*params->b[5] + 0.3780e4*_t37*_t45*_t515*params->b[6] + 0.4410e4*_t37*_t45*_t515*params->b[7] + 0.1680e4*_t37*_t45*_t515*params->b[8] + 0.1680e4*_t40*_t48*_t515*params->b[6] + 0.5880e4*_t40*_t48*_t515*params->b[7] + 0.6720e4*_t40*_t48*_t515*params->b[8] + 0.2520e4*_t40*_t48*_t515*params->b[9] - _t46*_t643*_t644 + 0.16500e5*_t49*_t515*_t71*params->b[10] + 0.18150e5*_t49*_t515*_t71*params->b[11] + 0.4950e4*_t49*_t515*_t71*params->b[9] - _t522*_t627 - _t527*_t627 - _t570*_t632 - _t581*_t656 - _t630*params->b[1] - _t635*_t636 - _t637*_t638 - _t637*_t641 - _t637*_t642 - _t643*_t645 - _t643*_t646 - _t648*_t650 - _t654*params->b[3] - _t659*params->b[4] - _t665*params->b[5] - _t669*params->b[6] - _t671*params->b[6] - _t672*params->b[7] - _t675*params->b[7] - _t677*params->b[7] - _t678*params->b[8] - _t679*params->b[8] - _t680*params->b[8] - _t681*params->b[8] - _t683*params->b[8] - _t684*params->b[9] - _t685*params->b[9] - _t686*params->b[9] - _t687*params->b[9] - _t688*_t689) - _t283*_t470*_t625 + _t305*_t436 + _t55*(0.6600e4*_t141*_t22*_t515*params->a[10] + 0.21780e5*_t141*_t22*_t515*params->a[11] + 0.30e2*_t19*_t33*_t515*params->a[1] + 0.180e3*_t19*_t33*_t515*params->a[2] + 0.270e3*_t19*_t33*_t515*params->a[3] + 0.120e3*_t19*_t33*_t515*params->a[4] + 0.3600e4*_t21*_t43*_t515*params->a[10] + 0.2520e4*_t21*_t43*_t515*params->a[7] + 0.8640e4*_t21*_t43*_t515*params->a[8] + 0.9720e4*_t21*_t43*_t515*params->a[9] + 0.8580e4*_t237*_t25*_t515*params->a[11] + 0.13500e5*_t24*_t46*_t515*params->a[10] + 0.4950e4*_t24*_t46*_t515*params->a[11] + 0.3600e4*_t24*_t46*_t515*params->a[8] + 0.12150e5*_t24*_t46*_t515*params->a[9] + 0.120e3*_t28*_t36*_t515*params->a[2] + 0.540e3*_t28*_t36*_t515*params->a[3] + 0.720e3*_t28*_t36*_t515*params->a[4] + 0.300e3*_t28*_t36*_t515*params->a[5] - _t284*_t628 - _t285*_t628 - _t290*_t633 - _t291*_t651 - _t292*_t634 - _t293*_t655 - _t294*_t660 - _t295*_t661 - _t296*_t662 - _t297*_t667 - _t298*_t668 - _t299*_t673 + 0.30e2*_t30*_t515*params->a[1] + 0.60e2*_t30*_t515*params->a[2] + 0.30e2*_t30*_t515*params->a[3] + 0.300e3*_t31*_t39*_t515*params->a[3] + 0.1200e4*_t31*_t39*_t515*params->a[4] + 0.1500e4*_t31*_t39*_t515*params->a[5] + 0.600e3*_t31*_t39*_t515*params->a[6] + 0.600e3*_t34*_t42*_t515*params->a[4] + 0.2250e4*_t34*_t42*_t515*params->a[5] + 0.2700e4*_t34*_t42*_t515*params->a[6] + 0.1050e4*_t34*_t42*_t515*params->a[7] + 0.1050e4*_t37*_t45*_t515*params->a[5] + 0.3780e4*_t37*_t45*_t515*params->a[6] + 0.4410e4*_t37*_t45*_t515*params->a[7] + 0.1680e4*_t37*_t45*_t515*params->a[8] - _t377*_t647 - _t378*_t666 + 0.1680e4*_t40*_t48*_t515*params->a[6] + 0.5880e4*_t40*_t48*_t515*params->a[7] + 0.6720e4*_t40*_t48*_t515*params->a[8] + 0.2520e4*_t40*_t48*_t515*params->a[9] + 0.16500e5*_t49*_t515*_t71*params->a[10] + 0.18150e5*_t49*_t515*_t71*params->a[11] + 0.4950e4*_t49*_t515*_t71*params->a[9] - _t630*params->a[1] - _t632*_t691 - _t636*_t692 - _t639*_t644*params->a[11] - _t640*_t693 - _t641*_t694 - _t642*_t694 - _t645*_t695 - _t646*_t695 - _t650*_t696 - _t654*params->a[3] - _t656*_t697 - _t659*params->a[4] - _t665*params->a[5] - _t669*params->a[6] - 0.8400e4*_t670*params->a[10] - _t671*params->a[6] - _t672*params->a[7] - _t674*_t698 - _t675*params->a[7] - 0.48000e5*_t676*params->a[10] - 0.13200e5*_t676*params->a[11] - _t677*params->a[7] - _t678*params->a[8] - _t679*params->a[8] - _t680*params->a[8] - _t681*params->a[8] - _t683*params->a[8] - _t684*params->a[9] - _t685*params->a[9] - _t686*params->a[9] - _t687*params->a[9] - _t689*_t699 - _t690*params->a[1] - _t690*params->a[4])) - _t306*_t427));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = 0;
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
  const double d3f_dn_s_dlapl_s2 = 0;
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = 0;
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t5, 0, _t390 + _t707*n_s);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t5, 0, _t393 + _t710*n_s);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t5, 0, _t396 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t209*_t704 + _t388*_t622 + _t394*_t615 + _t409*_t700*_t711 - _t512) - _t395*_t427));
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = 0;
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = 0;
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t5, 0, _t405 + _t719*n_s);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t5, 0, _t408 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t116*_t717 + _t403*_t509 - _t406*_t721 - _t702*_t713*_t720 + _t708*_t714) - _t407*_t427));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t5, 0, _t420 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t418*_t467 + _t421*_t705 + _t56*(3.7809209201204914e-6*_t1*_t412*_t414*_t715*sigma_ss - 1.976071312322974e-8*_t435*_t723/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.00017716492333487926*_t703) - 2.1442444771069718e-5*_t712 + 6.6606667769619753e-8*_t715*_t722*sigma_ss) - _t419*_t427));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t5, 0, 0.2e1*_t469 + _t853*n_s);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t5, 0, 0.2e1*_t511 + _t930*n_s);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t5, 0, 0.2e1*_t624 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t12*(-_t1000*_t164 - _t1002*_t257 - _t1003*_t357 - _t1004*_t262 - _t1005*_t171 - _t1006*_t1007 - _t1008*_t904 - _t1009*_t1010 - _t1011*_t271 - _t1012*_t273 - _t1013*_t605 - 0.7840e4*_t1014*_t611 - _t1015*_t605 - _t1017*_t605 - _t1018*_t605 - _t1019*_t611 - _t1020*_t611 + _t1021*_t1022 + _t1023*_t1024 + _t1023*_t1027 + _t1023*_t1028 + _t1025*_t1026 + _t1029*_t1030 + _t1031*_t1033 + _t1031*_t1034 + _t1031*_t1035 + _t1036*_t338 + _t1038*_t648 + _t1039*_t244 + _t1040*_t1042 + _t1043*_t157 + _t1045*_t581 + _t1046*_t1048 + _t1049*_t254 + _t1050*_t164 + _t1051*_t257 + (0.89600e5 / 0.3e1)*_t1052*_t1067 + _t1054*params->b[5] + _t1055*_t357 + _t1056*_t262 + _t1057*_t171 + _t1058*_t1059 + _t1058*_t638 + _t1060*_t904 + _t1061*_t268 + _t1062*_t1064 + _t1063*_t178 + _t1065*params->b[7] + _t1066*_t909 + _t1067*_t1068 + _t1067*_t1069 + _t1070*params->b[8] + _t1071*_t1072 + _t1071*_t1073 + _t1071*_t1074 + _t1071*_t1075 + _t1076*_t688 + _t124*_t939 + _t130*_t946 + _t132*_t947 + _t136*_t948 + _t139*_t950 + _t142*_t951 + _t144*_t937 - _t144*_t943 + _t145*_t940 + _t147*_t952 + _t150*_t975 - _t150*_t991 + _t151*_t953 + _t154*_t955 - _t157*_t995 + _t158*_t956 + _t161*_t958 + _t165*_t959 + _t169*_t961 + _t172*_t962 + _t175*_t964 + _t179*_t965 + _t182*_t967 + _t186*_t970 + _t220*_t937 - _t220*_t944 - _t229*_t981 - _t234*_t611*_t983 - _t238*_t988 - _t244*_t993 + _t247*_t976 - _t247*_t994 - _t254*_t999 - _t500*_t863 + _t522*_t936 - _t522*_t942 + _t527*_t936 - _t527*_t945 - _t555*_t978 - _t563*_t984 + _t570*_t974 - _t570*_t990 - _t581*_t997 + _t60*_t931 + (0.1000e4 / 0.3e1)*_t635*_t973 - _t635*_t998 - _t864*_t933 + _t932*params->b[2] - _t934*params->b[3] + _t938*params->b[1] + _t941*params->b[3] + _t949*params->b[11] + _t954*params->b[4] + _t957*params->b[5] + _t960*params->b[6] + _t963*params->b[7] + _t966*params->b[8] + _t968*params->b[8] + _t969*params->b[9] + _t971*params->b[9] + _t972*params->b[1] - _t980*params->b[10] - _t982*params->b[10] - _t985*_t986 - _t985*_t987) + _t209*_t743 - _t385*_t409*_t858 + _t409*_t856*sigma_ss + _t55*(-_t1000*_t295 - _t1002*_t296 - _t1003*_t378 - _t1004*_t297 - _t1005*_t298 - _t1007*_t1079 - _t1008*_t926 - _t1010*_t1080 - _t1011*_t300 - _t1012*_t301 - _t1012*_t303 - _t1013*_t620 - _t1015*_t620 - _t1017*_t620 - _t1018*_t620 - _t1019*_t621 - _t1020*_t621 + _t1021*_t1081 + _t1024*_t1082 + _t1026*_t1083 + _t1027*_t1082 + _t1028*_t1082 + _t1029*_t1084 + _t1033*_t1085 + _t1034*_t1085 + _t1035*_t1085 + _t1036*_t377 + _t1038*_t696 + _t1039*_t291 + _t104*_t931 + _t1040*_t1086 + _t1043*_t293 + _t1045*_t697 + _t1048*_t1087 + _t1049*_t294 + _t1050*_t295 + _t1051*_t296 + (0.89600e5 / 0.3e1)*_t1053*params->a[8] + _t1054*params->a[5] + _t1055*_t378 + _t1056*_t297 + _t1057*_t298 + _t1059*_t1088 + _t1060*_t926 + _t1061*_t299 + _t1062*_t1089 + _t1063*_t698 + _t1065*params->a[7] + _t1066*_t927 + _t1068*_t1090 + _t1069*_t1090 + _t1070*params->a[8] + _t1072*_t1091 + _t1073*_t1091 + _t1074*_t1091 + _t1075*_t1091 + _t1076*_t699 + (0.1000e4 / 0.3e1)*_t1077*_t935 - _t1078*_t986 - _t1078*_t987 + _t1088*_t638 + _t190*_t939 + _t191*_t946 + _t192*_t947 + _t193*_t948 + _t194*_t950 + _t195*_t951 + _t196*_t940 + _t197*_t952 + _t198*_t953 + _t199*_t955 + _t200*_t956 + _t201*_t958 + _t202*_t959 + _t203*_t961 + _t204*_t962 + _t205*_t964 + _t206*_t965 + _t207*_t967 + _t208*_t970 + _t284*_t937 - _t284*_t943 + _t285*_t937 - _t285*_t944 - _t287*_t981 - _t289*_t988 + _t290*_t975 - _t290*_t991 - _t291*_t993 + _t292*_t976 - _t292*_t994 - _t293*_t995 - _t294*_t999 - _t566*_t983*params->a[9] + _t616*_t936 - _t616*_t942 + _t617*_t936 - _t617*_t945 + _t691*_t974 - _t691*_t990 - _t692*_t998 - _t697*_t997 - _t920*_t933 - _t921*_t978 - _t923*_t984 + _t932*params->a[2] - _t934*params->a[1] - _t934*params->a[3] + _t938*params->a[1] + _t941*params->a[3] + _t949*params->a[11] + _t954*params->a[4] + _t957*params->a[5] + _t960*params->a[6] + _t963*params->a[7] + _t966*params->a[8] + _t968*params->a[8] + _t969*params->a[9] + _t971*params->a[9] + _t972*params->a[1] - _t980*params->a[10] - _t982*params->a[10]) - _t615*_t625*_t859 + _t622*_t747) + _t210*_t854 + _t210*_t855 - _t623*_t731));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = 0;
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = 0;
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t5, 0, _t1102*n_s + 0.2e1*_t707);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t5, 0, 0.2e1*_t710 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t1093*_t720*_t739 - _t1094*_t708*_t735 + _t1097*_t116 + _t1099*_t1103 + _t1100*_t509 + _t388*_t928 + _t394*_t919 + _t857 - _t860) + _t392*_t854 + _t392*_t855 - _t709*_t731));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t5, 0, 0.2e1*_t719 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(0.00010244723612844419*_t1092*sigma_ss - 1.7761778071898596e-7*_t1095*_t435*_t722 - 1.4294963180713146e-5*_t1104*_t702*sigma_ss - _t1105*_t406 + _t403*_t851 + 0.2e1*_t467*_t717 + _t56*(-1.3503289000430326e-5*_t1096*_t435 + 5.2695234995279302e-8*_t723*_t738/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + 0.0010957978591453641*_t740*sigma_ss - 0.0045436330997999999*_t742) + 0.000511325114988837*_t705*_t711 - 0.0016191961974646501*_t736) + _t404*_t854 + _t404*_t855 - _t718*_t731));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t5, 0, _t1248*n_s + 0.3e1*_t853);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t5, 0, 0.3e1*_t930 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(-_t1103*_t1130*_t735 - _t1113*_t1115*_t720 - _t1117*_t1250*_t391 + _t1119*_t1121*_t708 + _t1126*_t116 + _t1127*_t1250*_t721 + _t1131*_t509 - _t1133*_t1251*_t919 + _t1135*_t928 + _t12*(-_t1022*_t1292 - _t1025*_t1295 - _t1030*_t1298 - 0.110000e6 / 0.3e1*_t1032*_t1330 - _t1042*_t1307 - _t1046*_t1312 - _t1064*_t1326 - 0.1000e4 / 0.9e1*_t1138*_t1254*_t629 - _t1220*_t1269 - _t124*_t1260 - _t1252*_t439 - _t1253*_t441 - _t1256*_t522 - _t1256*_t527 - _t1257*_t144 - _t1257*_t220 - _t1258*params->b[1] - _t1261*_t145 - _t1262*params->b[3] - 0.5000e4 / 0.9e1*_t1263*_t635 - _t1264*_t570 - _t1265*_t150 - _t1266*_t247 - _t1267*_t130 - _t1268*_t132 - _t1269*_t136 - _t1270*_t139 - _t1271*_t142 - _t1272*_t147 - _t1273*_t151 - _t1274*params->b[4] - _t1275*_t154 - _t1276*_t158 - _t1277*params->b[5] - _t1278*_t161 - _t1279*_t165 - _t1280*params->b[6] - _t1281*_t169 - _t1282*_t172 - _t1283*params->b[7] - _t1284*_t175 - _t1285*_t179 - _t1286*_t605 - _t1287*_t182 - _t1288*_t129*_t605 - _t1289*_t1291 - 0.13120e5 / 0.3e1*_t1289*_t181 - _t1290*_t186 - _t1293*_t1294 - _t1293*_t1296 - _t1293*_t1297 - _t1299*_t1300 - _t1299*_t1301 - _t1299*_t1302 - _t1303*_t338 - _t1305*_t648 - _t1306*_t244 - _t1308*_t157 - _t1309*_t1310 - _t1313*_t254 - _t1314*_t164 - _t1315*_t257 - _t1317*params->b[5] - _t1318*_t357 - _t1319*_t262 - _t1320*_t171 - _t1321*params->b[6] - _t1323*params->b[6] - _t1324*_t904 - _t1325*_t268 - _t1327*_t178 - _t1328*params->b[7] - _t1329*_t909 - _t1330*_t1331 - _t1330*_t1333 - _t1332*params->b[8] - _t1334*_t1335 - _t1334*_t1336 - _t1334*_t1337 - 0.84000e5*_t1334*_t319 - _t1338*_t688 + (0.143000e6 / 0.3e1)*_t141*_t22*_t399*_t750*params->b[10] + 0.157300e6*_t141*_t22*_t399*_t750*params->b[11] + (0.440e3 / 0.27e2)*_t18*_t732*params->b[1] + (0.440e3 / 0.27e2)*_t19*_t27*_t732*params->b[1] + (0.880e3 / 0.27e2)*_t19*_t27*_t732*params->b[2] + (0.650e3 / 0.3e1)*_t19*_t33*_t399*_t750*params->b[1] + 0.1300e4*_t19*_t33*_t399*_t750*params->b[2] + 0.1950e4*_t19*_t33*_t399*_t750*params->b[3] + (0.2600e4 / 0.3e1)*_t19*_t33*_t399*_t750*params->b[4] + 0.26000e5*_t21*_t399*_t43*_t750*params->b[10] + 0.18200e5*_t21*_t399*_t43*_t750*params->b[7] + 0.62400e5*_t21*_t399*_t43*_t750*params->b[8] + 0.70200e5*_t21*_t399*_t43*_t750*params->b[9] + (0.4400e4 / 0.27e2)*_t21*_t49*_t732*params->b[10] + (0.440e3 / 0.3e1)*_t21*_t49*_t732*params->b[9] + (0.4400e4 / 0.27e2)*_t22*_t24*_t732*params->b[10] + (0.4840e4 / 0.27e2)*_t22*_t24*_t732*params->b[11] + (0.185900e6 / 0.3e1)*_t237*_t25*_t399*_t750*params->b[11] + 0.97500e5*_t24*_t399*_t46*_t750*params->b[10] + 0.35750e5*_t24*_t399*_t46*_t750*params->b[11] + 0.26000e5*_t24*_t399*_t46*_t750*params->b[8] + 0.87750e5*_t24*_t399*_t46*_t750*params->b[9] + (0.4840e4 / 0.27e2)*_t25*_t71*_t732*params->b[11] + (0.880e3 / 0.27e2)*_t28*_t30*_t732*params->b[2] + (0.440e3 / 0.9e1)*_t28*_t30*_t732*params->b[3] + (0.2600e4 / 0.3e1)*_t28*_t36*_t399*_t750*params->b[2] + 0.3900e4*_t28*_t36*_t399*_t750*params->b[3] + 0.5200e4*_t28*_t36*_t399*_t750*params->b[4] + (0.6500e4 / 0.3e1)*_t28*_t36*_t399*_t750*params->b[5] + (0.650e3 / 0.3e1)*_t30*_t399*_t750*params->b[1] + (0.1300e4 / 0.3e1)*_t30*_t399*_t750*params->b[2] + (0.650e3 / 0.3e1)*_t30*_t399*_t750*params->b[3] + (0.440e3 / 0.9e1)*_t31*_t33*_t732*params->b[3] + (0.1760e4 / 0.27e2)*_t31*_t33*_t732*params->b[4] + (0.6500e4 / 0.3e1)*_t31*_t39*_t399*_t750*params->b[3] + (0.26000e5 / 0.3e1)*_t31*_t39*_t399*_t750*params->b[4] + (0.32500e5 / 0.3e1)*_t31*_t39*_t399*_t750*params->b[5] + (0.13000e5 / 0.3e1)*_t31*_t39*_t399*_t750*params->b[6] + (0.1760e4 / 0.27e2)*_t34*_t36*_t732*params->b[4] + (0.2200e4 / 0.27e2)*_t34*_t36*_t732*params->b[5] + (0.13000e5 / 0.3e1)*_t34*_t399*_t42*_t750*params->b[4] + 0.16250e5*_t34*_t399*_t42*_t750*params->b[5] + 0.19500e5*_t34*_t399*_t42*_t750*params->b[6] + (0.22750e5 / 0.3e1)*_t34*_t399*_t42*_t750*params->b[7] + (0.2200e4 / 0.27e2)*_t37*_t39*_t732*params->b[5] + (0.880e3 / 0.9e1)*_t37*_t39*_t732*params->b[6] + (0.22750e5 / 0.3e1)*_t37*_t399*_t45*_t750*params->b[5] + 0.27300e5*_t37*_t399*_t45*_t750*params->b[6] + 0.31850e5*_t37*_t399*_t45*_t750*params->b[7] + (0.36400e5 / 0.3e1)*_t37*_t399*_t45*_t750*params->b[8] + (0.36400e5 / 0.3e1)*_t399*_t40*_t48*_t750*params->b[6] + (0.127400e6 / 0.3e1)*_t399*_t40*_t48*_t750*params->b[7] + (0.145600e6 / 0.3e1)*_t399*_t40*_t48*_t750*params->b[8] + 0.18200e5*_t399*_t40*_t48*_t750*params->b[9] + (0.357500e6 / 0.3e1)*_t399*_t49*_t71*_t750*params->b[10] + (0.393250e6 / 0.3e1)*_t399*_t49*_t71*_t750*params->b[11] + 0.35750e5*_t399*_t49*_t71*_t750*params->b[9] + (0.880e3 / 0.9e1)*_t40*_t42*_t732*params->b[6] + (0.3080e4 / 0.27e2)*_t40*_t42*_t732*params->b[7] + (0.3080e4 / 0.27e2)*_t43*_t45*_t732*params->b[7] + (0.3520e4 / 0.27e2)*_t43*_t45*_t732*params->b[8] + (0.3520e4 / 0.27e2)*_t46*_t48*_t732*params->b[8] + (0.440e3 / 0.3e1)*_t46*_t48*_t732*params->b[9]) + _t55*(-_t104*_t1253 - 0.5000e4 / 0.9e1*_t1077*_t1255 - _t1081*_t1292 - _t1083*_t1295 - _t1084*_t1298 - _t1086*_t1307 - _t1087*_t1312 - _t1089*_t1326 - _t1253*_t465 - _t1256*_t1339 - _t1256*_t616 - _t1256*_t617 - _t1257*_t284 - _t1257*_t285 - _t1258*params->a[1] - _t1260*_t190 - _t1261*_t196 - _t1262*params->a[3] - _t1264*_t691 - _t1265*_t290 - _t1266*_t292 - _t1267*_t191 - _t1268*_t192 - _t1269*_t193 - _t1270*_t194 - _t1271*_t195 - _t1272*_t197 - _t1273*_t198 - _t1274*params->a[4] - _t1275*_t199 - _t1276*_t200 - _t1277*params->a[5] - _t1278*_t201 - _t1279*_t202 - _t1280*params->a[6] - _t1281*_t203 - _t1282*_t204 - _t1283*params->a[7] - _t1284*_t205 - _t1285*_t206 - _t1286*_t620 - _t1287*_t207 - _t1288*_t129*_t620 - _t1288*_t181*_t621 - _t1290*_t208 - _t1291*_t434*_t621 - _t1294*_t1340 - _t1296*_t1340 - _t1297*_t1340 - _t1298*_t1344 - _t1300*_t1341 - _t1301*_t1341 - _t1302*_t1341 - _t1303*_t377 - _t1305*_t696 - _t1306*_t291 - _t1308*_t293 - _t1309*_t1342 - 0.180400e6 / 0.27e2*_t131*_t434*_t618 - _t1313*_t294 - _t1314*_t295 - _t1315*_t296 - _t1317*params->a[5] - _t1318*_t378 - _t1319*_t297 - _t1320*_t298 - _t1321*params->a[6] - 0.84000e5*_t1322*params->a[9] - _t1323*params->a[6] - _t1324*_t926 - _t1325*_t299 - _t1327*_t698 - _t1328*params->a[7] - _t1329*_t927 - _t1331*_t1343 - _t1332*params->a[8] - _t1333*_t1343 - _t1335*_t1345 - _t1336*_t1345 - _t1337*_t1345 - _t1338*_t699 + (0.143000e6 / 0.3e1)*_t141*_t22*_t399*_t750*params->a[10] + 0.157300e6*_t141*_t22*_t399*_t750*params->a[11] + (0.440e3 / 0.27e2)*_t18*_t732*params->a[1] + (0.440e3 / 0.27e2)*_t19*_t27*_t732*params->a[1] + (0.880e3 / 0.27e2)*_t19*_t27*_t732*params->a[2] + (0.650e3 / 0.3e1)*_t19*_t33*_t399*_t750*params->a[1] + 0.1300e4*_t19*_t33*_t399*_t750*params->a[2] + 0.1950e4*_t19*_t33*_t399*_t750*params->a[3] + (0.2600e4 / 0.3e1)*_t19*_t33*_t399*_t750*params->a[4] + 0.26000e5*_t21*_t399*_t43*_t750*params->a[10] + 0.18200e5*_t21*_t399*_t43*_t750*params->a[7] + 0.62400e5*_t21*_t399*_t43*_t750*params->a[8] + 0.70200e5*_t21*_t399*_t43*_t750*params->a[9] + (0.4400e4 / 0.27e2)*_t21*_t49*_t732*params->a[10] + (0.440e3 / 0.3e1)*_t21*_t49*_t732*params->a[9] + (0.4400e4 / 0.27e2)*_t22*_t24*_t732*params->a[10] + (0.4840e4 / 0.27e2)*_t22*_t24*_t732*params->a[11] + (0.185900e6 / 0.3e1)*_t237*_t25*_t399*_t750*params->a[11] + 0.97500e5*_t24*_t399*_t46*_t750*params->a[10] + 0.35750e5*_t24*_t399*_t46*_t750*params->a[11] + 0.26000e5*_t24*_t399*_t46*_t750*params->a[8] + 0.87750e5*_t24*_t399*_t46*_t750*params->a[9] + (0.4840e4 / 0.27e2)*_t25*_t71*_t732*params->a[11] + (0.880e3 / 0.27e2)*_t28*_t30*_t732*params->a[2] + (0.440e3 / 0.9e1)*_t28*_t30*_t732*params->a[3] + (0.2600e4 / 0.3e1)*_t28*_t36*_t399*_t750*params->a[2] + 0.3900e4*_t28*_t36*_t399*_t750*params->a[3] + 0.5200e4*_t28*_t36*_t399*_t750*params->a[4] + (0.6500e4 / 0.3e1)*_t28*_t36*_t399*_t750*params->a[5] + (0.650e3 / 0.3e1)*_t30*_t399*_t750*params->a[1] + (0.1300e4 / 0.3e1)*_t30*_t399*_t750*params->a[2] + (0.650e3 / 0.3e1)*_t30*_t399*_t750*params->a[3] + (0.440e3 / 0.9e1)*_t31*_t33*_t732*params->a[3] + (0.1760e4 / 0.27e2)*_t31*_t33*_t732*params->a[4] + (0.6500e4 / 0.3e1)*_t31*_t39*_t399*_t750*params->a[3] + (0.26000e5 / 0.3e1)*_t31*_t39*_t399*_t750*params->a[4] + (0.32500e5 / 0.3e1)*_t31*_t39*_t399*_t750*params->a[5] + (0.13000e5 / 0.3e1)*_t31*_t39*_t399*_t750*params->a[6] + (0.1760e4 / 0.27e2)*_t34*_t36*_t732*params->a[4] + (0.2200e4 / 0.27e2)*_t34*_t36*_t732*params->a[5] + (0.13000e5 / 0.3e1)*_t34*_t399*_t42*_t750*params->a[4] + 0.16250e5*_t34*_t399*_t42*_t750*params->a[5] + 0.19500e5*_t34*_t399*_t42*_t750*params->a[6] + (0.22750e5 / 0.3e1)*_t34*_t399*_t42*_t750*params->a[7] + (0.2200e4 / 0.27e2)*_t37*_t39*_t732*params->a[5] + (0.880e3 / 0.9e1)*_t37*_t39*_t732*params->a[6] + (0.22750e5 / 0.3e1)*_t37*_t399*_t45*_t750*params->a[5] + 0.27300e5*_t37*_t399*_t45*_t750*params->a[6] + 0.31850e5*_t37*_t399*_t45*_t750*params->a[7] + (0.36400e5 / 0.3e1)*_t37*_t399*_t45*_t750*params->a[8] + (0.36400e5 / 0.3e1)*_t399*_t40*_t48*_t750*params->a[6] + (0.127400e6 / 0.3e1)*_t399*_t40*_t48*_t750*params->a[7] + (0.145600e6 / 0.3e1)*_t399*_t40*_t48*_t750*params->a[8] + 0.18200e5*_t399*_t40*_t48*_t750*params->a[9] + (0.357500e6 / 0.3e1)*_t399*_t49*_t71*_t750*params->a[10] + (0.393250e6 / 0.3e1)*_t399*_t49*_t71*_t750*params->a[11] + 0.35750e5*_t399*_t49*_t71*_t750*params->a[9] + (0.880e3 / 0.9e1)*_t40*_t42*_t732*params->a[6] + (0.3080e4 / 0.27e2)*_t40*_t42*_t732*params->a[7] + (0.3080e4 / 0.27e2)*_t43*_t45*_t732*params->a[7] + (0.3520e4 / 0.27e2)*_t43*_t45*_t732*params->a[8] + (0.3520e4 / 0.27e2)*_t46*_t48*_t732*params->a[8] + (0.440e3 / 0.3e1)*_t46*_t48*_t732*params->a[9])) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t510*_t725 + (0.1e1 / 0.12e2)*_hc0[9]*_t15*_t510*_t6*_t728 - _t1109*_t117 - _t1111*_t117 - _t1112*_t929 - _t117*_t1249));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t5, 0, 0.3e1*_t1102 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(0.3e1*_t1097*_t467 + 5.7179852722852584e-5*_t1104*_t435*_t739 + 0.00038349383624162775*_t1105*_t711*sigma_ss - 0.00036213906724473293*_t1114*_t435 - _t1118 + 0.0096867702339551894*_t1120*sigma_ss + 4.7364741525062911e-7*_t1124*_t722*_t738 + _t1128 - 0.0034514445261746496*_t1129*sigma_ss - _t1134 + _t1243*_t394 + _t1246*_t388 + _t56*(4.2730407859139521e-5*_t1*_t1124*_t412*_t414*_t738 + 0.030251030901299998*_t1119*_t15*_t383*_t384*sigma_ss - 0.0044838036152654625*_t1122*_t435 - _t1123 - 1.4052062665407816e-7*_t1125*_t723/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s))) + 0.3e1*_t704*_t851) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t706*_t725 + (0.1e1 / 0.12e2)*_hc0[9]*_t15*_t6*_t706*_t728 - _t1101*_t1112 - _t1109*_t389 - _t1111*_t389 - _t1249*_t389));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t5, 0, 0.4e1*_t1248 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(0.014998870039672551*_t1098*_t1119*_t435 - 0.00020330614301458693*_t1104*_t1113*_t738 - 0.002045300459955348*_t1105*_t385*_t435*_t735 - 0.93888126809937489*_t1116*_t744*sigma_ss + 0.4e1*_t1126*_t467 + 0.30178326474622763*_t1132*_t732*sigma_ss + _t12*(-_t1006*_t1469 - _t1009*_t1471 - _t102*_t1394 + _t1022*_t1396 + _t1025*_t1399 + _t1030*_t1403 + _t1032*_t1403*params->b[8] + _t1042*_t1412 + _t1046*_t1417 + _t1064*_t1431 - 0.6160e4 / 0.81e2*_t1116*_t19*_t439 - 0.4000e4 / 0.9e1*_t1138*_t1355 - _t1209*_t1475 + _t1220*_t1484 + _t124*_t1375 + _t130*_t1482 - _t1310*_t1460 + _t132*_t1483 - _t1351*_t437 + _t1353*_t522 + _t1353*_t527 + _t1353*_t629*params->b[1] + _t1354*_t144 + _t1354*_t220 - _t1357*params->b[2] - _t1358*params->b[3] + _t1359*_t751 + _t136*_t1484 + _t1360*_t441 - _t1361*_t448 - _t1362*_t441 + (0.25000e5 / 0.27e2)*_t1363*_t635 + _t1364*_t570 + _t1365*_t150 + _t1366*_t247 - _t1368*_t19*_t522 - _t1369*_t144*_t19 - _t1371*_t220 - _t1372*_t527 + _t1373*params->b[1] + _t1376*_t145 + _t1377*params->b[3] - _t1378*_t68 - _t1379*params->b[10] - _t1380*_t73 - _t1381*params->b[11] - _t1382*_t79 - _t1383*params->b[3] - _t1384*_t83 - _t1385*params->b[4] - _t1386*_t87 - _t1387*params->b[5] - _t1388*_t91 - _t1389*params->b[6] + _t139*_t1485 - _t1390*_t95 - _t1391*params->b[7] - _t1392*_t99 - _t1393*params->b[8] - _t1395*params->b[9] + _t1398*params->b[10] + _t1400*_t1401 + _t1400*_t1402 + _t1404*_t1405 + _t1404*_t1406 + _t1404*_t1407 + _t1408*_t338 + _t1410*_t648 + _t1411*_t244 + _t1413*_t157 + _t1415*_t581 + _t1418*_t254 + _t1419*_t164 + _t142*_t1486 + _t1420*_t257 + _t1422*params->b[5] + _t1423*_t357 + _t1424*_t262 + _t1425*_t171 + _t1426*params->b[6] + _t1428*params->b[6] + _t1429*_t904 + _t1430*_t268 + _t1432*_t178 + _t1433*params->b[7] + _t1434*_t909 + _t1435*params->b[8] + _t1436*params->b[8] + _t1437*params->b[8] + _t1438*_t1439 + _t1438*_t1440 + _t1438*_t1441 + _t1438*_t1442 + _t1443*_t688 - _t1444*_t555 - _t1446*params->b[10] - _t1447*_t229 - _t1448*_t877 - _t1449*_t563 - _t1450*_t880 - _t1451*_t882 - _t1452*_t238 - _t1454*_t570 - _t1455*_t150 - _t1457*_t244 - _t1458*_t247 - _t1459*_t157 - _t1461*_t635 - _t1462*_t254 - _t1463*_t164 - _t1465*_t257 - _t1466*_t357 - _t1467*_t262 - _t1468*_t171 + _t147*_t1487 - _t1470*_t904 - _t1472*_t271 - _t1473*_t273 - _t1473*_t915 - _t1474*_t909 - _t1477*params->b[8] - _t1478*params->b[8] - _t1479*params->b[9] - _t1480*params->b[9] - _t1481*params->b[9] + _t1488*_t151 + _t1489*params->b[4] + _t1490*_t154 + _t1491*_t158 + _t1492*params->b[5] + _t1493*_t161 + _t1494*_t165 + _t1495*params->b[6] + _t1496*_t169 + _t1497*_t172 + _t1498*params->b[7] + _t1499*_t175 + _t1500*_t179 + _t1501*params->b[8] + _t1502*_t182 + _t1503*params->b[8] + _t1504*params->b[9] + _t1505*_t186 + _t1506*params->b[9]) - 0.05486968449931412*_t1243*_t1251*_t429 + 0.4e1*_t1246*_t436 + 0.0011181837865802281*_t1346*_t410 + 1.3300817964741145*_t1347*_t428 - 1.2630597740016776e-6*_t1348*_t722 - 0.037080539820301586*_t1349*_t397 + _t55*(-_t104*_t1351*_t19 + _t104*_t1360 - _t106*_t1378 + (0.25000e5 / 0.27e2)*_t1077*_t1352 - _t1079*_t1469 - _t108*_t1380 - _t1080*_t1471 + _t1081*_t1396 + _t1083*_t1399 + _t1084*_t1403 + _t1086*_t1412 + _t1087*_t1417 + _t1089*_t1431 - _t109*_t1382 - _t110*_t1384 - _t111*_t1386 - _t112*_t1388 - _t113*_t1390 - _t114*_t1392 - _t115*_t1394 - _t1244*_t1475 + _t1245*_t1484 + _t1339*_t1353 - _t1342*_t1460 + _t1344*_t1403 - _t1351*_t464 + _t1353*_t616 + _t1353*_t617 + _t1354*_t284 + _t1354*_t285 - _t1357*params->a[2] - _t1358*params->a[1] - _t1358*params->a[3] + _t1360*_t465 - _t1361*_t466 - _t1362*_t465 + _t1364*_t691 + _t1365*_t290 + _t1366*_t292 - _t1368*_t19*_t616 - _t1369*_t19*_t284 - _t1371*_t285 - _t1372*_t617 + _t1373*params->a[1] + _t1375*_t190 + _t1376*_t196 + _t1377*params->a[3] - _t1379*params->a[10] - _t1381*params->a[11] - _t1383*params->a[3] - _t1385*params->a[4] - _t1387*params->a[5] - _t1389*params->a[6] - _t1391*params->a[7] - _t1393*params->a[8] - _t1395*params->a[9] + _t1398*params->a[10] + _t1401*_t1507 + _t1402*_t1507 + _t1405*_t1508 + _t1406*_t1508 + _t1407*_t1508 + _t1408*_t377 + _t1410*_t696 + _t1411*_t291 + _t1413*_t293 + _t1415*_t697 + _t1418*_t294 + _t1419*_t295 + _t1420*_t296 + _t1422*params->a[5] + _t1423*_t378 + _t1424*_t297 + _t1425*_t298 + _t1426*params->a[6] + _t1428*params->a[6] + _t1429*_t926 + _t1430*_t299 + _t1432*_t698 + _t1433*params->a[7] + _t1434*_t927 + _t1435*params->a[8] + _t1436*params->a[8] + _t1437*params->a[8] + _t1439*_t1509 + _t1440*_t1509 + _t1441*_t1509 + _t1442*_t1509 + _t1443*_t699 - _t1444*_t921 - _t1446*params->a[10] - _t1447*_t287 - _t1448*_t922 - _t1449*_t923 - _t1450*_t924 - _t1451*_t925 - _t1452*_t289 - _t1454*_t691 - _t1455*_t290 - _t1457*_t291 - _t1458*_t292 - _t1459*_t293 - _t1461*_t692 - _t1462*_t294 - _t1463*_t295 - _t1465*_t296 - _t1466*_t378 - _t1467*_t297 - _t1468*_t298 - _t1470*_t926 - _t1472*_t300 - _t1473*_t301 - _t1473*_t303 - _t1474*_t927 - _t1477*params->a[8] - _t1478*params->a[8] - _t1479*params->a[9] - _t1480*params->a[9] - _t1481*params->a[9] + _t1482*_t191 + _t1483*_t192 + _t1484*_t193 + _t1485*_t194 + _t1486*_t195 + _t1487*_t197 + _t1488*_t198 + _t1489*params->a[4] + _t1490*_t199 + _t1491*_t200 + _t1492*params->a[5] + _t1493*_t201 + _t1494*_t202 + _t1495*params->a[6] + _t1496*_t203 + _t1497*_t204 + _t1498*params->a[7] + _t1499*_t205 + _t1500*_t206 + _t1501*params->a[8] + _t1502*_t207 + _t1503*params->a[8] + _t1504*params->a[9] + _t1505*_t208 + _t1506*params->a[9]) + _t56*(0.014948928345919193*_t1346*_t401 + 1.9014010399999999*_t1347*_t432 - 0.00012547056090473927*_t1348*_t716 - 0.1214425443429*_t1349*_t386 + 3.7472167107754172e-7*_t723*pow(sigma_ss, 0.5e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s))) + 0.6e1*_t743*_t851) + _hc0[12]*_t1106*_t212*_t724 + (0.1e1 / 0.216e3)*_hc0[14]*_t382*_t57*_t8 - 0.1e1 / 0.9e1*_t1107*_t468 - 0.56e2 / 0.27e2*_t1108*_t468 - 0.4e1 / 0.9e1*_t1110*_t468 - 0.2e1 / 0.3e1*_t1247*_t426 + (0.140e3 / 0.81e2)*_t425*_t472*_t57 + (0.40e2 / 0.81e2)*_t57*_t729*_t732 + (0.4e1 / 0.3e1)*_t726*_t852 + (0.1e1 / 0.6e1)*_t730*_t852));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_X_M08_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_m08.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_m08.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_m08.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_m08.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_m08.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_m08.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_m08.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_m08.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_m08.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_m08.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_m08_params *params = (const mgga_x_m08_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dta = _hc0[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[61];
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc0[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[68];
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc0[66];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[64];
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc0[62];
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc0[57];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc0[52];
  const double d4F_dna_dgaa_dta2 = (0.1e1 / 0.16e2)*_hc0[47];
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34];
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc0[32];
  const double d4F_dgaa2_dta2 = (0.1e1 / 0.32e2)*_hc0[27];
  const double d4F_dgaa_dta3 = (0.1e1 / 0.16e2)*_hc0[18];
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgbb = _hc1[15];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = _hc0[55];
  const double d2F_dnb2 = _hc1[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dta2 = _hc0[2];
  const double d2F_dtb2 = _hc1[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc0[65];
  const double d3F_dnb3 = _hc1[65];
  const double d3F_dna2_dgaa = _hc0[61];
  const double d3F_dnb2_dgbb = _hc1[61];
  const double d3F_dna2_dta = _hc0[56];
  const double d3F_dnb2_dtb = _hc1[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dta3 = _hc0[3];
  const double d3F_dtb3 = _hc1[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = _hc0[69];
  const double d4F_dnb4 = _hc1[69];
  const double d4F_dna3_dgaa = _hc0[68];
  const double d4F_dnb3_dgbb = _hc1[68];
  const double d4F_dna3_dta = _hc0[66];
  const double d4F_dnb3_dtb = _hc1[66];
  const double d4F_dna2_dgaa2 = _hc0[64];
  const double d4F_dnb2_dgbb2 = _hc1[64];
  const double d4F_dna2_dgaa_dta = _hc0[62];
  const double d4F_dnb2_dgbb_dtb = _hc1[62];
  const double d4F_dna2_dta2 = _hc0[57];
  const double d4F_dnb2_dtb2 = _hc1[57];
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dta = _hc0[52];
  const double d4F_dnb_dgbb2_dtb = _hc1[52];
  const double d4F_dna_dgaa_dta2 = _hc0[47];
  const double d4F_dnb_dgbb_dtb2 = _hc1[47];
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dgaa4 = _hc0[34];
  const double d4F_dgbb4 = _hc1[34];
  const double d4F_dgaa3_dta = _hc0[32];
  const double d4F_dgbb3_dtb = _hc1[32];
  const double d4F_dgaa2_dta2 = _hc0[27];
  const double d4F_dgbb2_dtb2 = _hc1[27];
  const double d4F_dgaa_dta3 = _hc0[18];
  const double d4F_dgbb_dtb3 = _hc1[18];
  const double d4F_dta4 = _hc0[4];
  const double d4F_dtb4 = _hc1[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif