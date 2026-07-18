/*
  Generated from python/gga_exc/gga_x_pbeint.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_pbeint
*/

#ifndef _GGA_X_PBEINT_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {
  const gga_x_pbeint_params *params = (const gga_x_pbeint_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = -p->dens_threshold + n_s <= 0;
  const double _t6 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t7 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t8 = _t1*_t7;
  const double _t9 = _t6*_t8;
  const double _t10 = (0.1e1 / 0.24e2)*_t9;
  const double _t11 = _t10*sigma_ss;
  const double _t12 = _t11*params->alpha;
  const double _t13 = -params->muGE + params->muPBE;
  const double _t14 = _t12 + 0.1e1;
  const double _t15 = _t13/_t14;
  const double _t16 = _t12*_t15 + params->muGE;
  const double _t17 = _t16*_t9;
  const double _t18 = (0.1e1 / 0.24e2)*_t17;
  const double _t19 = _t18*sigma_ss;
  const double _t20 = _t19 + params->kappa;
  const double _t21 = params->kappa/_t20;
  const double _t22 = _t19*_t21 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _t15*params->alpha;
  const double _t25 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t26 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t27 = (0.1e1 / (_t14 * _t14));
  const double _t28 = ((params->alpha) * (params->alpha));
  const double _t29 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t30 = _t13*_t29;
  const double _t31 = _t26*_t27*_t28*_t30;
  const double _t32 = _t25*_t31;
  const double _t33 = _t10*_t24 - 0.1e1 / 0.576e3*_t32*sigma_ss;
  const double _t34 = _t33*_t9;
  const double _t35 = (0.1e1 / 0.24e2)*sigma_ss;
  const double _t36 = _t34*_t35;
  const double _t37 = -_t18 - _t36;
  const double _t38 = params->kappa/(_t20 * _t20);
  const double _t39 = _t37*_t38;
  const double _t40 = _t18*_t21 + _t19*_t39 + _t21*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = (0.1e1 / 0.12e2)*_t34;
  const double _t43 = _t13*((params->alpha) * (params->alpha) * (params->alpha))/((M_PI * M_PI * M_PI * M_PI)*(_t14 * _t14 * _t14));
  const double _t44 = _t43/pow(n_s, 0.8e1);
  const double _t45 = -0.1e1 / 0.288e3*_t32 + (0.1e1 / 0.1152e4)*_t44*sigma_ss;
  const double _t46 = _t45*_t9;
  const double _t47 = _t35*_t46;
  const double _t48 = (0.1e1 / 0.12e2)*_t17;
  const double _t49 = -_t42 - _t47;
  const double _t50 = _t38*_t49;
  const double _t51 = _t42*sigma_ss;
  const double _t52 = -_t48 - _t51;
  const double _t53 = params->kappa/(_t20 * _t20 * _t20);
  const double _t54 = _t52*_t53;
  const double _t55 = _t37*_t54;
  const double _t56 = _t19*_t50 + _t19*_t55 + _t21*_t42 + _t21*_t47 + _t39*_t48 + _t39*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = (0.1e1 / 0.8e1)*_t46;
  const double _t59 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t60 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t61 = ((params->alpha) * (params->alpha) * (params->alpha) * (params->alpha));
  const double _t62 = _t1*_t13*_t59*_t60*_t61;
  const double _t63 = _t62/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t64 = (0.1e1 / 0.384e3)*_t44 - 0.1e1 / 0.9216e4*_t63*sigma_ss;
  const double _t65 = _t11*_t64;
  const double _t66 = (0.1e1 / 0.8e1)*_t17;
  const double _t67 = -_t58 - _t65;
  const double _t68 = _t38*_t67;
  const double _t69 = (0.1e1 / 0.4e1)*_t34;
  const double _t70 = _t58*sigma_ss;
  const double _t71 = _t34*sigma_ss;
  const double _t72 = (0.1e1 / 0.8e1)*_t71;
  const double _t73 = _t49*sigma_ss;
  const double _t74 = _t48*_t54;
  const double _t75 = (0.1e1 / 0.6e1)*_t34;
  const double _t76 = -0.1e1 / 0.12e2*_t46*sigma_ss - _t75;
  const double _t77 = _t53*_t76;
  const double _t78 = _t37*_t77;
  const double _t79 = -_t66 - _t72;
  const double _t80 = params->kappa/(_t20 * _t20 * _t20 * _t20);
  const double _t81 = _t79*_t80;
  const double _t82 = _t52*_t81;
  const double _t83 = _t37*_t82;
  const double _t84 = _t19*_t68 + _t19*_t78 + _t19*_t83 + _t21*_t58 + _t21*_t65 + _t39*_t69 + _t39*_t70 + _t50*_t66 + _t50*_t72 + _t55*_t66 + _t55*_t72 + _t73*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = (0.1e1 / 0.6e1)*_t9;
  const double _t87 = _t64*_t86;
  const double _t88 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t89 = pow(params->alpha, 0.5e1);
  const double _t90 = pow(_t14, -0.5e1);
  const double _t91 = _t11*((0.1e1 / 0.55296e5)*_t13*_t29*_t88*_t89*_t90*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.1e1 / 0.2304e4*_t63);
  const double _t92 = (0.1e1 / 0.6e1)*_t17;
  const double _t93 = _t39*sigma_ss;
  const double _t94 = _t19*_t38;
  const double _t95 = (0.1e1 / 0.2e1)*_t34;
  const double _t96 = _t75*sigma_ss;
  const double _t97 = (0.1e1 / 0.4e1)*_t46;
  const double _t98 = _t97*sigma_ss;
  const double _t99 = _t17*_t54;
  const double _t100 = (0.1e1 / 0.3e1)*_t49;
  const double _t101 = _t37*_t92;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t102 = (0.1e1 / 0.12e2)*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t64*sigma_ss;
  const double _t104 = _t19*(-_t102*_t103 - _t97);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _t54*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = _t105*_t66;
  const double _t107 = _t66*_t77;
  const double _t108 = _t66*_t82;
  const double _t109 = _t48*_t81;
  const double _t110 = _t109*sigma_ss;
  const double _t111 = _t110*_t76;
  const double _t112 = _t37*_t52;
  const double _t113 = _t19*(-_t69 - _t70);
  const double _t114 = _t113*_t80;
  const double _t115 = _t19*params->kappa/pow(_t20, 0.5e1);
  const double _t116 = _t115*(-_t92 - _t96);
  const double _t117 = _t116*_t79;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t118 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t122 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t123 = _t122*_t8;
  const double _t124 = _t123*_t16;
  const double _t125 = (0.1e1 / 0.9e1)*_t124;
  const double _t126 = _t125*sigma_ss;
  const double _t127 = (0.1e1 / 0.9e1)*_t123;
  const double _t128 = _t127*_t24;
  const double _t129 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t130 = (sigma_ss * sigma_ss);
  const double _t131 = -_t128*sigma_ss + (0.1e1 / 0.216e3)*_t129*_t13*_t130*_t26*_t27*_t28*_t29;
  const double _t132 = _t10*_t131;
  const double _t133 = _t132*sigma_ss;
  const double _t134 = (0.1e1 / 0.9e1)*_t1*_t122*_t16*_t7*sigma_ss - _t133;
  const double _t135 = _t134*_t38;
  const double _t136 = -_t126*_t21 + _t133*_t21 + _t135*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t138 = _t33*sigma_ss;
  const double _t139 = _t43/pow(n_s, 0.9e1);
  const double _t140 = -_t128 + (0.1e1 / 0.72e2)*_t129*_t13*_t26*_t27*_t28*_t29*sigma_ss - 0.1e1 / 0.432e3*_t130*_t139;
  const double _t141 = _t11*_t140;
  const double _t142 = _t134*_t54;
  const double _t143 = (0.1e1 / 0.9e1)*_t1*_t122*_t16*_t7 + (0.1e1 / 0.9e1)*_t1*_t122*_t33*_t7*sigma_ss - _t132 - _t141;
  const double _t144 = _t143*_t38;
  const double _t145 = -_t125*_t21 - _t126*_t39 - _t127*_t138*_t21 + _t132*_t21 + _t133*_t39 + _t135*_t18 + _t135*_t36 + _t141*_t21 + _t142*_t19 + _t144*_t19;
  const double _t147 = (0.2e1 / 0.9e1)*_t123;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t148 = _t147*_t33;
  const double _t149 = _t45*sigma_ss;
  const double _t150 = _t102*_t140;
  const double _t151 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t152 = (0.1e1 / 0.54e2)*_t129*_t31 + (0.1e1 / 0.3456e4)*_t130*_t151*_t62 - 0.5e1 / 0.432e3*_t139*sigma_ss;
  const double _t153 = _t11*_t152;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t154 = (0.2e1 / 0.9e1)*_t124;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t155 = _t148*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t156 = _t102*_t131;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t157 = _t150*sigma_ss;
  const double _t158 = _t134*_t77;
  const double _t159 = _t134*_t82;
  const double _t160 = (0.2e1 / 0.9e1)*_t1*_t122*_t33*_t7 + (0.1e1 / 0.9e1)*_t1*_t122*_t45*_t7*sigma_ss - _t150 - _t153;
  const double _t161 = _t160*_t38;
  const double _t162 = _t143*_t48;
  const double _t163 = _t105*_t162 - _t126*_t50 - _t126*_t55 - _t127*_t149*_t21 + _t133*_t50 + _t133*_t55 + _t135*_t42 + _t135*_t47 + _t142*_t48 + _t142*_t51 + _t144*_t48 + _t144*_t51 - _t148*_t21 + _t150*_t21 + _t153*_t21 - _t154*_t39 - _t155*_t39 + _t156*_t39 + _t157*_t39 + _t158*_t19 + _t159*_t19 + _t161*_t19;
  const double _t165 = (0.1e1 / 0.3e1)*_t123;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t166 = _t165*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t167 = (0.1e1 / 0.8e1)*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t168 = _t152*_t167;
  const double _t169 = _t30*_t88*_t89*_t90;
  const double _t170 = _t11*((0.7e1 / 0.3456e4)*_t1*_t13*_t151*_t59*_t60*_t61*sigma_ss - 0.1e1 / 0.20736e5*_t130*_t169/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.1e1 / 0.48e2*_t139);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t171 = (0.1e1 / 0.3e1)*_t124;
  const double _t172 = (0.2e1 / 0.3e1)*_t123;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = _t138*_t165;
  const double _t174 = (0.1e1 / 0.4e1)*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t175 = _t131*_t167;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t176 = _t140*sigma_ss;
  const double _t177 = _t167*_t176;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t178 = _t154*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t179 = _t49*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t180 = _t134*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t181 = _t156*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t182 = _t134*_t52;
  const double _t183 = _t143*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t184 = (0.2e1 / 0.9e1)*_t22;
  const double _t185 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t187 = (0.1e1 / 0.36e2)*_t22;
  const double _t188 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t192 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t193 = _t192*_t8;
  const double _t194 = _t16*_t193;
  const double _t195 = (0.11e2 / 0.27e2)*_t194;
  const double _t196 = _t195*sigma_ss;
  const double _t197 = _t131*_t147;
  const double _t198 = _t197*sigma_ss;
  const double _t199 = (0.11e2 / 0.27e2)*sigma_ss;
  const double _t200 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t201 = _t43/pow(n_s, 0.10e2);
  const double _t202 = _t31/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t203 = -0.1e1 / 0.24e2*_t130*_t202 + _t193*_t199*_t24 + (0.1e1 / 0.162e3)*_t200*_t201;
  const double _t204 = _t10*_t203;
  const double _t205 = _t204*sigma_ss;
  const double _t206 = (0.2e1 / 0.9e1)*_t1*_t122*_t131*_t7*sigma_ss - _t196 - _t205;
  const double _t207 = _t206*_t38;
  const double _t208 = (0.2e1 / 0.9e1)*_t1*_t122*_t16*_t7*sigma_ss - _t181;
  const double _t209 = _t208*_t53;
  const double _t210 = _t134*_t209;
  const double _t211 = -_t135*_t178 + _t135*_t181 + _t19*_t207 + _t19*_t210 + _t196*_t21 - _t198*_t21 + _t205*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t214 = (0.1e1 / 0.36e2)*_t40;
  const double _t215 = _t193*_t33;
  const double _t216 = _t199*_t215;
  const double _t217 = _t147*sigma_ss;
  const double _t218 = (0.11e2 / 0.27e2)*_t193;
  const double _t219 = _t62/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t220 = (0.17e2 / 0.432e3)*_t130*_t201 - 0.1e1 / 0.1296e4*_t200*_t219 - 0.65e2 / 0.648e3*_t202*sigma_ss + _t218*_t24;
  const double _t221 = _t11*_t220;
  const double _t222 = _t206*_t54;
  const double _t223 = _t134*_t208;
  const double _t224 = _t223*_t81;
  const double _t225 = _t143*_t209;
  const double _t226 = (0.2e1 / 0.9e1)*_t1*_t122*_t16*_t7 + (0.2e1 / 0.9e1)*_t1*_t122*_t33*_t7*sigma_ss - _t156 - _t157;
  const double _t227 = _t180*_t226;
  const double _t228 = (0.2e1 / 0.9e1)*_t1*_t122*_t131*_t7 + (0.2e1 / 0.9e1)*_t1*_t122*_t140*_t7*sigma_ss - _t195 - _t204 - _t216 - _t221;
  const double _t229 = _t228*_t38;
  const double _t230 = -_t135*_t154 - _t135*_t155 + _t135*_t156 + _t135*_t157 - _t140*_t21*_t217 - _t142*_t178 + _t142*_t181 - _t144*_t178 + _t144*_t181 + _t18*_t207 + _t18*_t210 + _t19*_t222 + _t19*_t224 + _t19*_t225 + _t19*_t227 + _t19*_t229 + _t195*_t21 + _t196*_t39 - _t197*_t21 - _t198*_t39 + _t204*_t21 + _t205*_t39 + _t207*_t36 + _t21*_t216 + _t21*_t221 + _t210*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t232 = (0.22e2 / 0.27e2)*_t215;
  const double _t233 = _t149*_t218;
  const double _t234 = (0.4e1 / 0.9e1)*_t123;
  const double _t235 = _t140*_t234;
  const double _t236 = _t102*_t220;
  const double _t237 = _t11*(-0.25e2 / 0.3456e4*_t130*_t219 + (0.1e1 / 0.7776e4)*_t169*_t200/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.167e3 / 0.1296e4)*_t201*sigma_ss - 0.19e2 / 0.162e3*_t202);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t238 = (0.22e2 / 0.27e2)*_t194;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t239 = _t232*sigma_ss;
  const double _t240 = _t234*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t241 = _t102*_t203;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t242 = _t140*_t86;
  const double _t243 = _t102*sigma_ss;
  const double _t244 = _t152*_t243;
  const double _t245 = _t236*sigma_ss;
  const double _t246 = (0.4e1 / 0.9e1)*_t124;
  const double _t247 = _t142*sigma_ss;
  const double _t248 = _t131*_t86;
  const double _t249 = _t144*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t250 = _t206*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t251 = _t19*_t206;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t252 = _t223*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t253 = _t246*sigma_ss;
  const double _t254 = _t143*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t255 = _t131*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t256 = _t255*_t86;
  const double _t257 = _t180*_t19;
  const double _t258 = _t208*_t81*sigma_ss;
  const double _t259 = _t134*_t226;
  const double _t260 = _t53*sigma_ss;
  const double _t261 = _t226*_t260;
  const double _t262 = _t228*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t263 = (0.1e1 / (M_PI));
  const double _t270 = _t16*_t8;
  const double _t271 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t272 = (0.154e3 / 0.81e2)*_t271;
  const double _t273 = _t270*_t272;
  const double _t274 = _t273*sigma_ss;
  const double _t275 = (0.11e2 / 0.9e1)*_t193;
  const double _t276 = _t131*_t275;
  const double _t277 = _t276*sigma_ss;
  const double _t278 = _t165*_t203;
  const double _t279 = _t278*sigma_ss;
  const double _t280 = _t272*_t8;
  const double _t281 = _t24*_t280;
  const double _t282 = _t43/pow(n_s, 0.11e2);
  const double _t283 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t284 = (sigma_ss * sigma_ss * sigma_ss * sigma_ss);
  const double _t285 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t286 = (0.1e1 / 0.486e3)*_t1*_t13*_t283*_t284*_t59*_t60*_t61 + (0.341e3 / 0.972e3)*_t13*_t130*_t26*_t27*_t28*_t285*_t29 - 0.19e2 / 0.162e3*_t200*_t282 - _t281*sigma_ss;
  const double _t287 = _t10*_t286;
  const double _t288 = _t287*sigma_ss;
  const double _t289 = (0.11e2 / 0.9e1)*_t194;
  const double _t290 = _t289*sigma_ss;
  const double _t291 = _t172*_t255;
  const double _t292 = _t203*sigma_ss;
  const double _t293 = _t167*_t292;
  const double _t294 = _t171*sigma_ss;
  const double _t295 = _t175*sigma_ss;
  const double _t296 = _t209*_t250;
  const double _t297 = (0.4e1 / 0.9e1)*_t1*_t122*_t131*_t7*sigma_ss - _t238*sigma_ss - _t241*sigma_ss;
  const double _t298 = _t180*_t297;
  const double _t299 = (0.1e1 / 0.3e1)*_t1*_t122*_t16*_t7*sigma_ss - _t295;
  const double _t300 = _t252*_t299;
  const double _t301 = (0.1e1 / 0.3e1)*_t1*_t122*_t203*_t7*sigma_ss + (0.154e3 / 0.81e2)*_t1*_t16*_t271*_t7*sigma_ss - _t277 - _t288;
  const double _t302 = _t301*_t38;
  const double _t303 = _t135*_t290 - _t135*_t291 + _t135*_t293 + _t19*_t298 + _t19*_t300 + _t19*_t302 - _t207*_t294 + _t207*_t295 - _t21*_t274 + _t21*_t277 - _t21*_t279 + _t21*_t288 - _t210*_t294 + _t210*_t295 + _t296*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t305 = _t176*_t275;
  const double _t306 = _t220*sigma_ss;
  const double _t307 = _t11*((0.89e2 / 0.3888e4)*_t1*_t13*_t200*_t283*_t59*_t60*_t61 + (0.253e3 / 0.324e3)*_t13*_t26*_t27*_t28*_t285*_t29*sigma_ss - 0.1025e4 / 0.1944e4*_t130*_t282 - 0.1e1 / 0.2916e4*_t169*_t284/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - _t281);
  const double _t308 = _t135*_t172;
  const double _t309 = _t135*_t167;
  const double _t310 = _t206*_t209;
  const double _t311 = _t19*_t297;
  const double _t312 = _t223*_t299;
  const double _t313 = _t299*_t80;
  const double _t314 = _t19*_t313;
  const double _t315 = _t19*_t252;
  const double _t316 = _t270*sigma_ss;
  const double _t317 = (0.2618e4 / 0.243e3)/(n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t318 = _t316*_t317;
  const double _t319 = (0.616e3 / 0.81e2)*_t271;
  const double _t320 = (0.22e2 / 0.9e1)*_t193;
  const double _t321 = _t292*_t320;
  const double _t322 = _t286*sigma_ss;
  const double _t323 = _t11*(-0.3047e4 / 0.972e3*_t130*_t31/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.2e1 / 0.2187e4)*_t169*pow(sigma_ss, 0.5e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + (0.2563e4 / 0.1458e4)*_t200*_t43/pow(n_s, 0.12e2) + _t24*_t317*_t8*sigma_ss - 0.49e2 / 0.729e3*_t284*_t62/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t324 = (0.4e1 / 0.3e1)*_t123;
  const double _t325 = (0.22e2 / 0.9e1)*_t194*sigma_ss;
  const double _t326 = _t255*_t324;
  const double _t327 = _t174*_t292;
  const double _t328 = _t66*sigma_ss;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  const double _t23 = my_piecewise3(_t5, 0, _hc0[0]*_t22);
#ifndef XC_DONT_COMPILE_VXC
  const double _t41 = my_piecewise3(_t5, 0, _hc0[0]*_t40);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = my_piecewise3(_t5, 0, _hc0[0]*_t56);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = my_piecewise3(_t5, 0, _hc0[0]*_t84);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t119 = _hc0[5]*_t3;
  const double _t120 = _t118*_t119;
  const double _t121 = (0.1e1 / 0.6e1)*_t120;
  const double _t137 = my_piecewise3(_t5, 0, _hc0[0]*_t136 - _t121*_t22);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t146 = my_piecewise3(_t5, 0, _hc0[0]*_t145 - _t121*_t40);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t164 = my_piecewise3(_t5, 0, _hc0[0]*_t163 - _t121*_t56);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t186 = _t119*_t185;
  const double _t189 = _hc0[9]*_t188*_t29;
  const double _t190 = _t189*_t6;
  const double _t191 = (0.1e1 / 0.3e1)*_t120;
  const double _t212 = my_piecewise3(_t5, 0, _hc0[0]*_t211 - _t136*_t191 + _t184*_t186 + _t187*_t190);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t213 = (0.2e1 / 0.9e1)*_t186;
  const double _t231 = my_piecewise3(_t5, 0, _hc0[0]*_t230 - _t145*_t191 + _t190*_t214 + _t213*_t40);
  const double _t264 = _hc0[12]*_t263/(n_s * n_s * n_s * n_s);
  const double _t265 = _t119/(n_s * n_s * n_s * POW_1_3(n_s));
  const double _t266 = (0.14e2 / 0.27e2)*_t265;
  const double _t267 = _t122*_t189;
  const double _t268 = (0.1e1 / 0.9e1)*_t267;
  const double _t269 = _hc0[5]*_t118*_t4;
  const double _t304 = my_piecewise3(_t5, 0, _hc0[0]*_t303 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t136*_t185*_t2 + (0.1e1 / 0.12e2)*_hc0[9]*_t136*_t188*_t29*_t6 - _t187*_t264 - _t211*_t269 - _t22*_t266 - _t22*_t268);
#endif

  const double f = my_piecewise3(_t5, 0, _t23*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t5, 0, _t41*n_s);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t5, 0, _t57*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t5, 0, _t85*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t100*_t54*_t71 + _t100*_t99 + _t101*_t77 + _t101*_t82 + _t104*_t37*_t53 + _t106*_t67 + _t107*_t73 + _t108*_t73 + _t111*_t37 + _t112*_t114 + _t112*_t117 + _t21*_t87 + _t21*_t91 + (0.1e1 / 0.2e1)*_t39*_t46 + _t50*_t95 + _t50*_t98 + _t55*_t95 + _t55*_t98 + _t68*_t92 + _t68*_t96 + _t78*_t96 + _t83*_t96 + _t87*_t93 + _t94*(-_t87 - _t91))));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t5, 0, _t137*n_s + _t23);
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t5, 0, _t146*n_s + _t41);
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t5, 0, _t164*n_s + _t57);
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t5, 0, _t85 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(-_t103*_t127*_t21 + _t104*_t180 + _t105*_t143*_t69 + _t106*_t160 + _t107*_t134 + _t107*_t183 + _t108*_t134 + _t108*_t183 + _t111*_t134 + _t114*_t182 + _t117*_t182 - _t126*_t68 - _t126*_t78 - _t126*_t83 + _t133*_t68 + _t133*_t78 + _t133*_t83 + _t135*_t58 + _t135*_t65 + _t140*_t174*_t39 + _t142*_t69 + _t142*_t70 + (0.1e1 / 0.4e1)*_t143*_t99 + _t144*_t69 + _t144*_t70 + _t158*_t72 + _t159*_t72 + _t161*_t66 + _t161*_t72 - _t166*_t21 - _t166*_t93 + _t168*_t21 + _t168*_t93 + _t170*_t21 - _t171*_t50 - _t171*_t55 - _t172*_t33*_t39 - _t173*_t50 - _t173*_t55 + _t175*_t50 + _t175*_t55 + _t177*_t50 + _t177*_t55 - _t178*_t179 + _t179*_t181 + _t94*((0.1e1 / 0.3e1)*_t1*_t122*_t45*_t7 + (0.1e1 / 0.9e1)*_t1*_t122*_t64*_t7*sigma_ss - _t168 - _t170)) - _t121*_t84));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t5, 0, 0.2e1*_t137 + _t212*n_s);
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t5, 0, 0.2e1*_t146 + _t231*n_s);
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t5, 0, 0.2e1*_t164 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t109*_t223 + _t110*_t259 + _t113*_t252 + _t117*_t223 - _t131*_t234*_t39 - _t135*_t147*_t149 - _t135*_t240 + _t135*_t242 + _t135*_t244 - _t142*_t246 + _t142*_t248 - _t144*_t246 + _t144*_t248 - _t152*_t21*_t217 - _t158*_t178 + _t158*_t181 - _t159*_t178 + _t159*_t181 + _t160*_t19*_t209 - _t161*_t178 + _t161*_t181 + _t162*_t209 + _t162*_t258 + _t162*_t261 + _t196*_t50 + _t196*_t55 - _t198*_t50 - _t198*_t55 + _t205*_t50 + _t205*_t55 + _t207*_t42 + _t207*_t47 + _t21*_t232 + _t21*_t233 - _t21*_t235 + _t21*_t236 + _t21*_t237 + _t210*_t42 + _t210*_t47 + _t222*_t51 + _t224*_t51 + _t225*_t51 + _t227*_t48 + _t227*_t51 + _t229*_t48 + _t229*_t51 - _t235*_t39*sigma_ss + _t238*_t39 + _t239*_t39 - _t240*_t247 - _t240*_t249 + _t241*_t39 + _t242*_t247 + _t242*_t249 + _t245*_t39 + _t250*_t54 + _t251*_t77 + _t251*_t82 - _t253*_t254 + _t254*_t256 + _t257*((0.4e1 / 0.9e1)*_t1*_t122*_t33*_t7 + (0.2e1 / 0.9e1)*_t1*_t122*_t45*_t7*sigma_ss - _t242 - _t244) + _t262*_t74 + _t94*((0.4e1 / 0.9e1)*_t1*_t122*_t140*_t7 + (0.2e1 / 0.9e1)*_t1*_t122*_t152*_t7*sigma_ss - _t232 - _t233 - _t236 - _t237)) - _t163*_t191 + (0.1e1 / 0.36e2)*_t190*_t56 + _t213*_t56));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t5, 0, 0.3e1*_t212 + _t304*n_s);
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t5, 0, 0.3e1*_t231 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t116*_t312 - _t131*_t308 + _t134*_t311*_t81 + (0.11e2 / 0.9e1)*_t135*_t215*sigma_ss + _t135*_t289 - _t138*_t21*_t280 + _t142*_t290 - _t142*_t291 + _t142*_t293 + _t143*_t208*_t314 + _t143*_t311*_t53 + _t144*_t290 - _t144*_t291 + _t144*_t293 - _t165*_t21*_t306 - _t171*_t207 - _t171*_t210 - _t173*_t207 - _t173*_t210 + _t175*_t207 + _t175*_t210 - _t176*_t308 + _t177*_t207 + _t177*_t210 + _t18*_t298 + _t18*_t300 + _t18*_t302 + _t19*_t301*_t54 + _t203*_t309 + _t209*_t262*_t48 - _t21*_t273 + _t21*_t276 - _t21*_t278 + _t21*_t287 + _t21*_t305 + _t21*_t307 - _t222*_t294 + _t222*_t295 - _t224*_t294 + _t224*_t295 - _t225*_t294 + _t225*_t295 - _t227*_t294 + _t227*_t295 - _t229*_t294 + _t229*_t295 + _t250*_t258 + _t250*_t261 + _t257*((0.4e1 / 0.9e1)*_t1*_t122*_t131*_t7 + (0.4e1 / 0.9e1)*_t1*_t122*_t140*_t7*sigma_ss - _t238 - _t239 - _t241 - _t245) + _t259*_t314 - _t274*_t39 + _t277*_t39 - _t279*_t39 + _t288*_t39 + _t296 + _t298*_t36 + _t300*_t36 + _t302*_t36 + _t306*_t309 + _t310*_t51 + _t315*((0.1e1 / 0.3e1)*_t1*_t122*_t16*_t7 + (0.1e1 / 0.3e1)*_t1*_t122*_t33*_t7*sigma_ss - _t175 - _t177) + _t94*((0.1e1 / 0.3e1)*_t1*_t122*_t203*_t7 + (0.1e1 / 0.3e1)*_t1*_t122*_t220*_t7*sigma_ss + (0.154e3 / 0.81e2)*_t1*_t16*_t271*_t7 + (0.154e3 / 0.81e2)*_t1*_t271*_t33*_t7*sigma_ss - _t276 - _t287 - _t305 - _t307)) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t145*_t185*_t2 + (0.1e1 / 0.12e2)*_hc0[9]*_t145*_t188*_t29*_t6 - _t214*_t264 - _t230*_t269 - _t266*_t40 - _t268*_t40));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t5, 0, 0.4e1*_t304 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t115*_t312*((0.4e1 / 0.9e1)*_t1*_t122*_t16*_t7*sigma_ss - _t256) - 0.8e1 / 0.9e1*_t124*_t310*sigma_ss + _t134*_t297*_t313*_t48*sigma_ss + (0.44e2 / 0.9e1)*_t135*_t193*_t255 - _t135*_t292*_t324 - _t135*_t316*_t319 + _t135*_t322*_t86 + _t206*_t208*_t313*_t328 + _t206*_t260*_t297*_t66 + _t207*_t325 - _t207*_t326 + _t207*_t327 + _t209*_t301*_t328 - _t21*_t234*_t322 - _t21*_t255*_t319*_t8 + _t21*_t318 + _t21*_t321 + _t21*_t323 + _t210*_t325 - _t210*_t326 + _t210*_t327 - _t253*_t298 - _t253*_t300 - _t253*_t302 + (0.1e1 / 0.3e1)*_t255*_t310*_t9 + _t256*_t298 + _t256*_t300 + _t256*_t302 + _t257*((0.2e1 / 0.3e1)*_t1*_t122*_t203*_t7*sigma_ss + (0.308e3 / 0.81e2)*_t1*_t16*_t271*_t7*sigma_ss - _t243*_t286 - _t255*_t320) + _t315*((0.2e1 / 0.3e1)*_t1*_t122*_t131*_t7*sigma_ss - _t290 - _t293) + _t94*((0.4e1 / 0.9e1)*_t1*_t122*_t286*_t7*sigma_ss + (0.616e3 / 0.81e2)*_t1*_t131*_t271*_t7*sigma_ss - _t318 - _t321 - _t323)) + _hc0[12]*_t184*_t263/pow(n_s, 0.5e1) + (0.1e1 / 0.216e3)*_hc0[14]*_t22*_t25*_t8 + (0.140e3 / 0.81e2)*_t119*_t22/(n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.2e1 / 0.3e1*_t120*_t303 - 0.1e1 / 0.9e1*_t136*_t264 - 0.56e2 / 0.27e2*_t136*_t265 - 0.4e1 / 0.9e1*_t136*_t267 + (0.4e1 / 0.3e1)*_t186*_t211 + (0.40e2 / 0.81e2)*_t189*_t192*_t22 + (0.1e1 / 0.6e1)*_t190*_t211));
  out[14] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_X_PBEINT_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_x_pbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_x_pbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_x_pbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_x_pbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_x_pbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_x_pbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_x_pbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_x_pbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_x_pbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_x_pbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_pbeint_params *params = (const gga_x_pbeint_params *)(p->params);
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