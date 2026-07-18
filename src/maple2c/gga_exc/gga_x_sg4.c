/*
  Generated from python/gga_exc/gga_x_sg4.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_sg4
*/

#ifndef _GGA_X_SG4_KERNEL_BODY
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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = -p->dens_threshold + n_s <= 0;
  const double _t6 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t7 = _t1/(M_PI * M_CBRTPI);
  const double _t8 = _t6*_t7;
  const double _t9 = _t8*sigma_ss;
  const double _t10 = 0.037270642201834861*_t9 + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = 0.0090833333333333321*_t11;
  const double _t13 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t14 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t15 = _t14/pow(n_s, 0.8e1);
  const double _t16 = 0.0031233982573039467*_t8;
  const double _t17 = (sigma_ss * sigma_ss);
  const double _t18 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t19 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t20 = _t19/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t21 = _t18*_t20;
  const double _t22 = 1.8282405670590909e-7*_t13*_t15 + _t16*sigma_ss + 9.755616673729331e-6*_t17*_t21 + 0.1e1;
  const double _t23 = 0.00175*_t22;
  const double _t24 = (sigma_ss * sigma_ss * sigma_ss * sigma_ss);
  const double _t25 = _t1/(M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t26 = _t25/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t27 = _t22 + 5.7103234010847442e-10*_t24*_t26;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t28*_t9;
  const double _t30 = _t12*_t9 + _t23*_t29 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = (0.1e1 / (_t10 * _t10));
  const double _t33 = _t21*_t32;
  const double _t34 = _t15*_t17;
  const double _t35 = 1.9511233347458662e-5*_t21;
  const double _t36 = _t16 + 5.4847217011772728e-7*_t34 + _t35*sigma_ss;
  const double _t37 = 0.00175*_t29;
  const double _t38 = _t28*_t8;
  const double _t39 = (0.1e1 / (_t27 * _t27));
  const double _t40 = _t13*_t26;
  const double _t41 = -_t36 - 2.2841293604338977e-9*_t40;
  const double _t42 = _t39*_t41;
  const double _t43 = _t23*_t9;
  const double _t44 = _t12*_t8 + _t23*_t38 - 0.00033854166666666662*_t33*sigma_ss + _t36*_t37 + _t42*_t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t47 = _t15*_t46;
  const double _t48 = 1.0969443402354546e-6*_t15;
  const double _t49 = _t35 + _t48*sigma_ss;
  const double _t50 = 0.0035000000000000001*_t38;
  const double _t51 = _t17*_t26;
  const double _t52 = -_t49 - 6.8523880813016935e-9*_t51;
  const double _t53 = _t39*_t52;
  const double _t54 = 0.0035000000000000001*_t42;
  const double _t55 = _t36*_t9;
  const double _t56 = _t22*_t8;
  const double _t57 = 3.9022466694917324e-5*_t21;
  const double _t58 = -_t17*_t48 - 4.5682587208677954e-9*_t40 - _t57*sigma_ss - 0.0062467965146078934*_t8;
  const double _t59 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t60 = _t41*_t59;
  const double _t61 = _t58*_t60;
  const double _t62 = -0.00067708333333333325*_t33 + _t36*_t50 + _t37*_t49 + _t43*_t53 + _t43*_t61 + 0.00015141198394495411*_t47*sigma_ss + _t54*_t55 + _t54*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t65 = _t26*sigma_ss;
  const double _t66 = 1.9196525954120457e-9*_t65;
  const double _t67 = 0.0052500000000000003*_t38;
  const double _t68 = -_t48 - 1.3704776162603387e-8*_t65;
  const double _t69 = _t39*_t43;
  const double _t70 = _t49*_t9;
  const double _t71 = 0.0052500000000000003*_t70;
  const double _t72 = 0.0052500000000000003*_t55;
  const double _t73 = 0.0052500000000000003*_t56;
  const double _t74 = _t42*_t8;
  const double _t75 = 0.010500000000000001*_t36;
  const double _t76 = 2.1938886804709091e-6*_t15;
  const double _t77 = -1.3704776162603387e-8*_t51 - _t57 - _t76*sigma_ss;
  const double _t78 = _t60*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = _t58*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = _t22*_t79;
  const double _t81 = _t80*_t9;
  const double _t82 = _t58*_t73;
  const double _t83 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t84 = 5.8533700042375986e-5*_t21;
  const double _t85 = -1.6454165103531817e-6*_t34 - 6.8523880813016935e-9*_t40 - 0.0093701947719118401*_t8 - _t84*sigma_ss;
  const double _t86 = _t83*_t85;
  const double _t87 = _t58*_t86;
  const double _t88 = _t41*_t87;
  const double _t89 = _t28*_t66 + _t42*_t71 + _t43*_t78 + _t43*_t88 + 0.00045423595183486233*_t47 + _t49*_t67 + 0.0035000000000000001*_t52*_t81 + _t53*_t72 + _t53*_t73 + _t60*_t82 + _t61*_t72 - 1.6929665636047048e-5*_t64*_t65 + _t68*_t69 + _t74*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t91 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t92 = _t19*_t91/pow(_t10, 0.5e1);
  const double _t93 = sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = _t22*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t95 = 0.0070000000000000001*_t68;
  const double _t96 = _t39*_t55;
  const double _t97 = 0.010500000000000001*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _t39*_t56;
  const double _t99 = _t36*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = 0.021000000000000001*_t99;
  const double _t101 = _t43*(-2.7409552325206774e-8*_t65 - _t76);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = 0.0052500000000000003*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t102*_t80;
  const double _t104 = _t59*_t77;
  const double _t105 = _t102*_t22;
  const double _t106 = _t105*_t52;
  const double _t107 = 0.0070000000000000001*_t55;
  const double _t108 = 0.014*_t52;
  const double _t109 = 0.0070000000000000001*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _t56*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _t43*(-3.2908330207063635e-6*_t15*sigma_ss - 2.0557164243905079e-8*_t51 - _t84);
  const double _t112 = _t111*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _t22*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = _t113*_t77;
  const double _t115 = pow(_t27, -0.5e1);
  const double _t116 = _t115*(-_t17*_t76 - 7.8044933389834648e-5*_t21*sigma_ss - 9.1365174417355907e-9*_t40 - 0.012493593029215787*_t8);
  const double _t117 = _t116*_t43*_t85;
  const double _t118 = _t117*_t58;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t119 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t123 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t124 = _t123*_t7;
  const double _t125 = 0.024222222222222218*_t11*_t124;
  const double _t126 = _t20/(n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t127 = _t126*_t17;
  const double _t128 = _t14/pow(n_s, 0.9e1);
  const double _t129 = _t128*_t13;
  const double _t130 = 0.0083290620194771906*_t124;
  const double _t131 = 5.2029955593223094e-5*_t127 + 1.4625924536472727e-6*_t129 + _t130*sigma_ss;
  const double _t132 = -_t131;
  const double _t133 = 0.0046666666666666662*_t22;
  const double _t134 = _t124*sigma_ss;
  const double _t135 = _t134*_t28;
  const double _t136 = _t25/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t137 = _t136*_t24;
  const double _t138 = _t131 + 6.0910116278237272e-9*_t137;
  const double _t139 = _t138*_t39;
  const double _t140 = -_t125*sigma_ss + 0.00090277777777777763*_t127*_t32 + _t132*_t37 - _t133*_t135 + _t139*_t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t142 = _t128*_t17;
  const double _t143 = _t126*_t32;
  const double _t144 = 0.0046666666666666662*_t135;
  const double _t145 = 0.00010405991118644619*_t126;
  const double _t146 = _t130 + 4.3877773609418182e-6*_t142 + _t145*sigma_ss;
  const double _t147 = -_t146;
  const double _t148 = 0.00175*_t38;
  const double _t149 = _t124*_t28;
  const double _t150 = _t42*_t9;
  const double _t151 = 0.00175*_t132;
  const double _t152 = 0.00175*_t139;
  const double _t153 = _t133*_t134;
  const double _t154 = _t13*_t136;
  const double _t155 = _t146 + 2.4364046511294909e-8*_t154;
  const double _t156 = _t155*_t39;
  const double _t157 = _t139*_t8;
  const double _t158 = _t138*_t79;
  const double _t159 = -_t125 + _t132*_t148 - _t133*_t149 - 0.00040376529051987763*_t142*_t46 + 0.002708333333333333*_t143*sigma_ss - _t144*_t36 + _t147*_t37 + _t150*_t151 + _t152*_t55 - _t153*_t42 + _t156*_t43 + _t157*_t23 + _t158*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t161 = _t128*_t46;
  const double _t162 = _t136*_t17;
  const double _t163 = 8.7755547218836365e-6*_t128;
  const double _t164 = _t145 + _t163*sigma_ss;
  const double _t165 = -_t164;
  const double _t166 = 0.0093333333333333324*_t149;
  const double _t167 = _t53*_t9;
  const double _t168 = 7.3092139533884726e-8*_t162 + _t164;
  const double _t169 = _t168*_t39;
  const double _t170 = 0.0093333333333333324*_t42;
  const double _t171 = _t134*_t36;
  const double _t172 = _t147*_t9;
  const double _t173 = 0.0035000000000000001*_t55;
  const double _t174 = _t132*_t8;
  const double _t175 = 0.0035000000000000001*_t99;
  const double _t176 = _t124*_t22;
  const double _t177 = 0.0035000000000000001*_t98;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t178 = _t138*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t179 = _t178*_t77;
  const double _t180 = _t151*_t9;
  const double _t181 = 0.0035000000000000001*_t155;
  const double _t182 = 0.0035000000000000001*_t138;
  const double _t183 = _t138*_t87;
  const double _t184 = _t110*_t182 + _t139*_t175 + 0.0036111111111111105*_t143 - _t144*_t49 + _t147*_t50 + _t151*_t167 + _t152*_t70 - _t153*_t53 - _t153*_t61 + _t155*_t177 + _t156*_t173 + _t158*_t173 - 0.0020188264525993881*_t161*sigma_ss + 4.5145775029458792e-5*_t162*_t64 + _t165*_t37 - _t166*_t36 + _t169*_t43 - _t170*_t171 - _t170*_t176 + _t172*_t54 + _t174*_t54 + _t179*_t43 + _t180*_t61 + _t181*_t81 + _t183*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t186 = _t136*sigma_ss;
  const double _t187 = 0.013999999999999999*_t149;
  const double _t188 = _t39*_t68;
  const double _t189 = _t134*_t49;
  const double _t190 = 0.013999999999999999*_t42;
  const double _t191 = 0.013999999999999999*_t53;
  const double _t192 = 0.0052500000000000003*_t157;
  const double _t193 = 0.0052500000000000003*_t174;
  const double _t194 = _t124*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t195 = _t39*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t196 = _t155*_t75;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t197 = 0.0035000000000000001*_t132;
  const double _t198 = _t197*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t199 = _t134*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t200 = _t105*_t155;
  const double _t201 = 0.013999999999999999*_t171;
  const double _t202 = 0.0052500000000000003*_t172;
  const double _t203 = 0.013999999999999999*_t176;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t204 = _t138*_t83;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t205 = _t182*_t86;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t206 = _t138*_t86;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t207 = (0.2e1 / 0.9e1)*_t30;
  const double _t208 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t210 = (0.1e1 / 0.36e2)*_t30;
  const double _t211 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t215 = _t14/pow(n_s, 0.10e2);
  const double _t216 = _t13*_t215;
  const double _t217 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t218 = _t217*_t7;
  const double _t219 = 0.088814814814814791*_t11*_t218;
  const double _t220 = _t20/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t221 = _t17*_t220;
  const double _t222 = 0.0093333333333333324*_t135;
  const double _t223 = 0.030539894071416364*_t218;
  const double _t224 = 1.3163332082825454e-5*_t216 + 0.0003295230520904129*_t221 + _t223*sigma_ss;
  const double _t225 = 0.017111111111111108*_t22;
  const double _t226 = _t218*sigma_ss;
  const double _t227 = _t226*_t28;
  const double _t228 = 0.0093333333333333324*_t138;
  const double _t229 = _t134*_t94;
  const double _t230 = _t25/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t231 = _t230*_t24;
  const double _t232 = -_t224 - 7.1061802324610145e-8*_t231;
  const double _t233 = _t232*_t39;
  const double _t234 = 0.016658124038954381*_t124;
  const double _t235 = 2.9251849072945455e-6*_t129 + 1.2182023255647454e-8*_t137 + _t145*_t17 + _t234*sigma_ss;
  const double _t236 = _t178*_t235;
  const double _t237 = -_t132*_t222 + _t139*_t198 + 0.0010767074413863403*_t216*_t46 + _t219*sigma_ss - 0.0081249999999999968*_t221*_t32 + _t224*_t37 + _t225*_t227 - _t228*_t229 + _t233*_t43 + _t236*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t240 = (0.1e1 / 0.36e2)*_t44;
  const double _t241 = _t17*_t215;
  const double _t242 = _t220*_t32;
  const double _t243 = _t13*_t230;
  const double _t244 = 0.017111111111111108*_t227;
  const double _t245 = 0.0006590461041808258*_t220;
  const double _t246 = _t223 + 3.9489996248476362e-5*_t241 + _t245*sigma_ss;
  const double _t247 = _t218*_t28;
  const double _t248 = _t132*_t134;
  const double _t249 = 0.0093333333333333324*_t139;
  const double _t250 = 0.00175*_t224;
  const double _t251 = 0.0035000000000000001*_t139;
  const double _t252 = 0.00175*_t233;
  const double _t253 = _t225*_t226;
  const double _t254 = 0.0093333333333333324*_t229;
  const double _t255 = -2.8424720929844058e-7*_t243 - _t246;
  const double _t256 = _t124*_t94;
  const double _t257 = _t195*_t23;
  const double _t258 = 0.00175*_t236;
  const double _t259 = _t232*_t43;
  const double _t260 = _t235*_t59;
  const double _t261 = _t260*_t43;
  const double _t262 = 0.00020811982237289238*_t126;
  const double _t263 = 4.8728093022589817e-8*_t154 + _t163*_t17 + _t234 + _t262*sigma_ss;
  const double _t264 = _t178*_t43;
  const double _t265 = _t23*_t8;
  const double _t266 = _t206*_t235;
  const double _t267 = -_t132*_t166 - _t147*_t222 + _t148*_t224 + _t150*_t250 - _t155*_t254 + _t155*_t261 + _t156*_t198 + _t157*_t197 + _t158*_t198 - _t170*_t248 - _t171*_t249 + _t172*_t251 - _t199*_t228 + _t219 + _t225*_t247 - _t228*_t256 + _t232*_t257 + _t236*_t265 + 0.0068640099388379179*_t241*_t46 - 0.019560185185185177*_t242*sigma_ss - 0.00012038873341189011*_t243*_t64 + _t244*_t36 + _t246*_t37 + _t252*_t55 + _t253*_t42 + _t255*_t69 + _t258*_t55 + _t259*_t79 + _t263*_t264 + _t266*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t269 = _t215*sigma_ss;
  const double _t270 = _t17*_t230;
  const double _t271 = _t245 + 7.8979992496952723e-5*_t269;
  const double _t272 = 0.034222222222222216*_t36;
  const double _t273 = 0.018666666666666665*_t147;
  const double _t274 = 0.0093333333333333324*_t248;
  const double _t275 = _t226*_t42;
  const double _t276 = 0.018666666666666665*_t171;
  const double _t277 = _t246*_t9;
  const double _t278 = 0.0070000000000000001*_t147;
  const double _t279 = _t156*_t9;
  const double _t280 = 0.0035000000000000001*_t255;
  const double _t281 = _t124*_t132;
  const double _t282 = 0.0070000000000000001*_t174;
  const double _t283 = _t22*_t42;
  const double _t284 = 0.018666666666666665*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t285 = _t134*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t286 = _t228*_t285;
  const double _t287 = 0.0070000000000000001*_t9;
  const double _t288 = _t132*_t287;
  const double _t289 = _t232*_t79;
  const double _t290 = _t155*_t260;
  const double _t291 = _t178*_t263;
  const double _t292 = _t113*_t181;
  const double _t293 = _t263*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t294 = 0.0035000000000000001*_t232;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t295 = _t56*_t59;
  const double _t296 = _t235*_t295;
  const double _t297 = _t182*_t263;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t298 = _t204*_t235;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t299 = _t235*_t86;
  const double _t300 = _t138*_t235;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t301 = (0.1e1 / (M_PI));
  const double _t308 = _t14/pow(n_s, 0.11e2);
  const double _t309 = _t13*_t308;
  const double _t310 = _t7/(n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t311 = 0.41446913580246902*_t11*_t310;
  const double _t312 = _t25/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t313 = _t24*_t312;
  const double _t314 = _t20/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t315 = _t17*_t314;
  const double _t316 = 0.051333333333333328*_t132;
  const double _t317 = 0.013999999999999999*_t135;
  const double _t318 = 0.1425195056666097*_t310;
  const double _t319 = 0.00013163332082825454*_t309 + 0.0024165023819963613*_t315 + _t318*sigma_ss;
  const double _t320 = -_t319;
  const double _t321 = _t310*sigma_ss;
  const double _t322 = 0.079851851851851841*_t28;
  const double _t323 = _t22*_t322;
  const double _t324 = 0.027999999999999997*_t139;
  const double _t325 = _t139*_t224;
  const double _t326 = _t102*_t132;
  const double _t327 = 0.051333333333333328*_t94;
  const double _t328 = _t138*_t327;
  const double _t329 = 0.013999999999999999*_t232;
  const double _t330 = 9.0011616277839516e-7*_t313 + _t319;
  const double _t331 = 0.013999999999999999*_t285;
  const double _t332 = 0.061079788142832728*_t218;
  const double _t333 = -_t17*_t245 - 2.6326664165650908e-5*_t216 - 1.4212360464922029e-7*_t231 - _t332*sigma_ss;
  const double _t334 = _t178*_t333;
  const double _t335 = _t113*_t260;
  const double _t336 = 0.024987186058431574*_t124;
  const double _t337 = 0.0001560898667796693*_t127 + 4.3877773609418182e-6*_t129 + 1.8273034883471181e-8*_t137 + _t336*sigma_ss;
  const double _t338 = _t298*_t337;
  const double _t339 = _t102*_t325 - _t224*_t317 + _t226*_t328 + _t227*_t316 - _t229*_t329 + _t233*_t326 + _t236*_t326 - _t236*_t331 - _t248*_t324 + _t294*_t335 - 0.020457441386340463*_t309*_t46 - _t311*sigma_ss + 0.00032103662243170695*_t313*_t64 + 0.068410493827160468*_t315*_t32 + _t320*_t37 - _t321*_t323 + _t330*_t69 + _t334*_t43 + _t338*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t341 = _t17*_t308;
  const double _t342 = _t314*sigma_ss;
  const double _t343 = _t13*_t312;
  const double _t344 = _t318 + 0.00039489996248476364*_t341 + 0.0048330047639927225*_t342;
  const double _t345 = _t139*_t226;
  const double _t346 = 0.027999999999999997*_t248;
  const double _t347 = 0.00175*_t55;
  const double _t348 = _t232*_t260;
  const double _t349 = _t333*_t59;
  const double _t350 = _t155*_t43;
  const double _t351 = _t113*_t294;
  const double _t352 = _t337*_t83;
  const double _t353 = _t235*_t352;
  const double _t354 = _t337*_t43;
  const double _t355 = _t298*_t43;
  const double _t356 = _t300*_t354;
  const double _t357 = _t13*_t14/pow(n_s, 0.12e2);
  const double _t358 = _t7*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t359 = _t24*_t25/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t360 = _t17*_t20/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t361 = 0.31940740740740736*_t321;
  const double _t362 = 0.0014479665291107998*_t357 + 0.80761053211078837*_t358 + 0.020137519849969678*_t360;
  const double _t363 = 0.055999999999999994*_t248;
  const double _t364 = 0.010500000000000001*_t224*_t9;
  const double _t365 = 0.10266666666666666*_t226;
  const double _t366 = 0.018666666666666665*_t285;
  const double _t367 = _t105*_t232;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  const double _t31 = my_piecewise3(_t5, 0, _hc0[0]*_t30);
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = my_piecewise3(_t5, 0, _hc0[0]*_t44);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = my_piecewise3(_t5, 0, _hc0[0]*_t62);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = my_piecewise3(_t5, 0, _hc0[0]*_t89);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t120 = _hc0[5]*_t3;
  const double _t121 = _t119*_t120;
  const double _t122 = (0.1e1 / 0.6e1)*_t121;
  const double _t141 = my_piecewise3(_t5, 0, _hc0[0]*_t140 - _t122*_t30);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t160 = my_piecewise3(_t5, 0, _hc0[0]*_t159 - _t122*_t44);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t185 = my_piecewise3(_t5, 0, _hc0[0]*_t184 - _t122*_t62);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t209 = _t120*_t208;
  const double _t212 = _hc0[9]*_t19*_t211;
  const double _t213 = _t212*_t6;
  const double _t214 = (0.1e1 / 0.3e1)*_t121;
  const double _t238 = my_piecewise3(_t5, 0, _hc0[0]*_t237 - _t140*_t214 + _t207*_t209 + _t210*_t213);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t239 = (0.2e1 / 0.9e1)*_t209;
  const double _t268 = my_piecewise3(_t5, 0, _hc0[0]*_t267 - _t159*_t214 + _t213*_t240 + _t239*_t44);
  const double _t302 = _hc0[12]*_t301/(n_s * n_s * n_s * n_s);
  const double _t303 = _t120/(n_s * n_s * n_s * POW_1_3(n_s));
  const double _t304 = (0.14e2 / 0.27e2)*_t303;
  const double _t305 = _t123*_t212;
  const double _t306 = (0.1e1 / 0.9e1)*_t305;
  const double _t307 = _hc0[5]*_t119*_t4;
  const double _t340 = my_piecewise3(_t5, 0, _hc0[0]*_t339 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t140*_t2*_t208 + (0.1e1 / 0.12e2)*_hc0[9]*_t140*_t19*_t211*_t6 - _t210*_t302 - _t237*_t307 - _t30*_t304 - _t30*_t306);
#endif

  const double f = my_piecewise3(_t5, 0, _t31*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t5, 0, _t45*n_s);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t5, 0, _t63*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t5, 0, _t90*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t100*_t53 + _t100*_t61 + _t101*_t60 + _t103*_t68 + _t104*_t106 + _t106*_t87 + _t107*_t78 + _t107*_t88 + _t108*_t110 + _t108*_t55*_t79 + _t109*_t78 + _t109*_t88 + _t112*_t41*_t83 + 0.0035000000000000001*_t114*_t41*_t86 + _t118*_t41 - 2.3983358284555928e-11*_t19*_t91*_t93*_t94 + 7.6786103816481829e-9*_t26*_t28 - 6.7718662544188191e-5*_t26*_t64 + 7.6786103816481829e-9*_t42*_t65 + 0.021000000000000001*_t49*_t74 + _t53*_t97 + _t61*_t97 + 2.5239180420712339e-6*_t92*_t93 + _t95*_t96 + _t95*_t98)));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t5, 0, _t141*n_s + _t31);
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t5, 0, _t160*n_s + _t45);
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t5, 0, _t185*n_s + _t63);
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t5, 0, _t90 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t101*_t178 + _t103*_t168 + _t104*_t200 + 0.010500000000000001*_t110*_t155 + _t112*_t204 + _t114*_t205 + _t118*_t138 + _t139*_t66 + 0.0052500000000000003*_t147*_t167 + 0.010500000000000001*_t147*_t74 + 0.0052500000000000003*_t150*_t165 - _t153*_t188 - _t153*_t78 - _t153*_t88 + _t156*_t71 + _t158*_t71 + _t158*_t75*_t8 - 0.0036338876146788986*_t161 + _t165*_t67 + _t169*_t72 + _t169*_t73 - 6.7304481121899573e-6*_t17*_t92/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - _t171*_t191 - _t176*_t191 + _t179*_t72 + _t179*_t73 + _t180*_t188 + _t180*_t78 + _t180*_t88 + _t183*_t72 - 2.047629435106182e-8*_t186*_t28 + 0.00031602042520621152*_t186*_t64 - _t187*_t49 - _t189*_t190 + _t192*_t49 + _t193*_t53 + _t193*_t61 - 0.027999999999999997*_t194*_t42 + _t195*_t196 + _t196*_t79*_t9 + _t198*_t52*_t79 - 0.0093333333333333324*_t199*_t52 + _t200*_t87 - _t201*_t61 + _t202*_t61 - _t203*_t61 + _t206*_t82 + _t69*(_t163 + 1.4618427906776945e-7*_t186)) - _t122*_t89));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t5, 0, 0.2e1*_t141 + _t238*n_s);
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t5, 0, 0.2e1*_t160 + _t268*n_s);
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t5, 0, 0.2e1*_t185 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t104*_t259 - _t104*_t286 + _t110*_t294 + _t111*_t298 + _t113*_t297*_t86 + _t117*_t300 + 1.7947861632506554e-5*_t13*_t92/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - _t134*_t273*_t42 - 0.018666666666666665*_t139*_t194 - _t149*_t273 + _t155*_t288*_t79 - _t156*_t276 + _t156*_t282 + _t157*_t278 - 0.018666666666666665*_t158*_t176 - _t158*_t276 + _t158*_t278*_t9 + _t158*_t282 - _t165*_t222 + _t165*_t251*_t9 + _t167*_t250 - _t168*_t254 + _t168*_t261 + _t169*_t198 + _t173*_t266 + _t173*_t289 + _t173*_t290 + _t173*_t291 + _t175*_t233 + _t175*_t236 + _t177*_t255 + _t179*_t198 + _t181*_t296 + _t183*_t198 - _t189*_t249 - _t199*_t284 + _t205*_t235*_t56 + 0.034222222222222216*_t218*_t283 + _t224*_t54*_t8 - 0.02287037037037036*_t242 + _t244*_t49 + _t246*_t50 + _t247*_t272 + _t250*_t61*_t9 + _t252*_t70 + _t253*_t53 + _t253*_t61 - _t256*_t284 + _t258*_t70 + _t259*_t87 + _t264*(1.7551109443767273e-5*_t128*sigma_ss + 1.4618427906776945e-7*_t162 + _t262) + 0.022476267838939849*_t269*_t46 - 0.0011286443757364695*_t270*_t64 + _t271*_t37 + _t272*_t275 - _t274*_t53 - _t274*_t61 + _t277*_t54 + _t278*_t279 + _t280*_t81 + _t280*_t96 - 0.018666666666666665*_t281*_t42 - _t286*_t87 + _t292*_t293 + _t292*_t299 + _t295*_t297 + _t69*(-8.5274162789532168e-7*_t270 - _t271)) - _t184*_t214 + (0.1e1 / 0.36e2)*_t213*_t62 + _t239*_t62));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t5, 0, 0.3e1*_t238 + _t340*n_s);
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t5, 0, 0.3e1*_t268 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t102*_t158*_t224 + _t116*_t356 - _t134*_t147*_t324 - _t134*_t190*_t224 + 0.0052500000000000003*_t139*_t277 + 0.051333333333333328*_t147*_t227 + _t148*_t320 + 0.00175*_t150*_t320 + _t155*_t226*_t327 - _t156*_t346 + 0.051333333333333328*_t158*_t22*_t226 - _t158*_t346 + _t173*_t348 - _t187*_t224 + _t192*_t224 + _t193*_t233 + _t193*_t236 - _t199*_t329 - _t201*_t233 - _t201*_t236 + _t202*_t233 + _t202*_t236 - _t203*_t236 + _t204*_t263*_t354 + _t206*_t333*_t43 + _t218*_t328 + 0.0052500000000000003*_t224*_t279 - 0.013999999999999999*_t229*_t255 - 4.7860964353350802e-5*_t24*_t92/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - _t246*_t317 + _t247*_t316 + _t255*_t326*_t39 - _t256*_t329 + _t257*_t330 + _t264*(-0.0013180922083616516*_t220*sigma_ss - 7.8979992496952723e-5*_t241 - 5.6849441859688116e-7*_t243 - _t332) + _t265*_t334 + _t265*_t338 + _t266*_t326 - _t266*_t331 + _t275*_t316 + _t280*_t335 - _t281*_t324 - 0.079851851851851841*_t283*_t321 + _t289*_t326 + _t290*_t326 - _t290*_t331 + _t291*_t326 - _t291*_t331 + _t293*_t351 + _t294*_t296 + _t299*_t351 - _t310*_t323 - _t311 + 0.15226851851851847*_t32*_t342 - _t321*_t322*_t36 + _t330*_t43*_t79 + 0.00175*_t330*_t96 + _t334*_t347 + _t338*_t347 - 0.091968760618416551*_t341*_t46 + 0.0035715324245527398*_t343*_t64 - _t344*_t37 + 0.051333333333333328*_t345*_t36 + _t349*_t350 + _t350*_t353 + _t355*(0.00031217973355933859*_t126*sigma_ss + 1.3163332082825454e-5*_t142 + 7.3092139533884726e-8*_t154 + _t336) + _t69*(3.6004646511135806e-6*_t343 + _t344)) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t159*_t2*_t208 + (0.1e1 / 0.12e2)*_hc0[9]*_t159*_t19*_t211*_t6 - _t240*_t302 - _t267*_t307 - _t304*_t44 - _t306*_t44));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t5, 0, 0.4e1*_t340 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t105*_t260*_t330 + 2.3486584362139911*_t11*_t358 + _t113*_t182*_t333*_t352 + _t115*_t356*(5.850369814589091e-6*_t129 + 0.033316248077908762*_t134 + 2.4364046511294909e-8*_t137 + _t17*_t262) - _t132*_t28*_t361 + 0.20533333333333331*_t132*_t345 + 0.014*_t132*_t348*_t9 - 0.055999999999999994*_t134*_t325 - 0.018666666666666665*_t135*_t320 - _t138*_t361*_t94 + _t139*_t287*_t320 + _t22*_t236*_t365 + 0.4524938271604938*_t22*_t28*_t358 + 0.10266666666666666*_t224*_t227 - 0.018666666666666665*_t229*_t330 + _t232*_t365*_t94 - _t233*_t363 + _t233*_t364 - _t236*_t363 + _t236*_t364 + _t264*(0.00026326664165650908*_t309 + 1.8002323255567903e-6*_t313 + 0.0048330047639927225*_t315 + 0.28503901133321941*_t321) - 0.037333333333333329*_t285*_t348 + _t288*_t330*_t39 + _t288*_t334 + _t288*_t338 - 0.61128086419753069*_t32*_t360 - _t334*_t366 - _t338*_t366 + _t349*_t367 + _t353*_t367 + _t355*(-3.9489996248476362e-5*_t216 - 0.00098856915627123891*_t221 - 0.091619682214249099*_t226 - 2.1318540697383045e-7*_t231) + 0.30662235247479885*_t357*_t46 - 0.010487196332769094*_t359*_t64 + _t362*_t37 + _t69*(-1.2301587557971399e-5*_t359 - _t362) + 0.00012762923827560214*_t92*pow(sigma_ss, 0.5e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s))) + _hc0[12]*_t207*_t301/pow(n_s, 0.5e1) + (0.1e1 / 0.216e3)*_hc0[14]*_t18*_t30*_t7 + (0.140e3 / 0.81e2)*_t120*_t30/(n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.2e1 / 0.3e1*_t121*_t339 - 0.1e1 / 0.9e1*_t140*_t302 - 0.56e2 / 0.27e2*_t140*_t303 - 0.4e1 / 0.9e1*_t140*_t305 + (0.4e1 / 0.3e1)*_t209*_t237 + (0.40e2 / 0.81e2)*_t212*_t217*_t30 + (0.1e1 / 0.6e1)*_t213*_t237));
  out[14] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_X_SG4_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_x_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_x_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_x_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_x_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_x_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_x_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_x_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_x_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_x_sg4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_x_sg4.c"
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