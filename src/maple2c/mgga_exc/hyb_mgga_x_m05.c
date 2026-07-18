/*
  Generated from python/mgga_exc/hyb_mgga_x_m05.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_x_m05
*/

#ifndef _HYB_MGGA_X_M05_KERNEL_BODY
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
  const mgga_x_m05_params *params = (const mgga_x_m05_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = -p->dens_threshold + n_s <= 0;
  const double _t5 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t6 = _t5*tau_s;
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t8 = (M_PI * M_CBRTPI);
  const double _t9 = (0.3e1 / 0.10e2)*_t7*_t8;
  const double _t10 = -_t6 + _t9;
  const double _t11 = _t6 + _t9;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t12*params->a[1];
  const double _t14 = pow(_t11, -0.10e2);
  const double _t15 = pow(_t10, 0.10e2);
  const double _t16 = _t15*params->a[10];
  const double _t17 = pow(_t11, -0.11e2);
  const double _t18 = pow(_t10, 0.11e2);
  const double _t19 = _t18*params->a[11];
  const double _t20 = (_t10 * _t10);
  const double _t21 = (0.1e1 / (_t11 * _t11));
  const double _t22 = _t21*params->a[2];
  const double _t23 = (_t10 * _t10 * _t10);
  const double _t24 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t25 = _t24*params->a[3];
  const double _t26 = (_t10 * _t10 * _t10 * _t10);
  const double _t27 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t28 = _t27*params->a[4];
  const double _t29 = pow(_t11, -0.5e1);
  const double _t30 = pow(_t10, 0.5e1);
  const double _t31 = _t30*params->a[5];
  const double _t32 = pow(_t11, -0.6e1);
  const double _t33 = pow(_t10, 0.6e1);
  const double _t34 = _t33*params->a[6];
  const double _t35 = pow(_t11, -0.7e1);
  const double _t36 = pow(_t10, 0.7e1);
  const double _t37 = _t36*params->a[7];
  const double _t38 = pow(_t11, -0.8e1);
  const double _t39 = pow(_t10, 0.8e1);
  const double _t40 = _t39*params->a[8];
  const double _t41 = pow(_t11, -0.9e1);
  const double _t42 = pow(_t10, 0.9e1);
  const double _t43 = _t42*params->a[9];
  const double _t44 = _t10*_t13 + _t14*_t16 + _t17*_t19 + _t20*_t22 + _t23*_t25 + _t26*_t28 + _t29*_t31 + _t32*_t34 + _t35*_t37 + _t38*_t40 + _t41*_t43 + params->a[0];
  const double _t45 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t46 = _t1/_t8;
  const double _t47 = _t45*_t46;
  const double _t48 = _t47*sigma_ss;
  const double _t49 = 0.009146457198521546*_t48 + 0.80400000000000005;
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = 0.0073537515876113235*_t50;
  const double _t52 = _t48*_t51 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = _t21*params->a[1];
  const double _t57 = _t10*_t5;
  const double _t58 = 0.10e2*_t5;
  const double _t59 = _t14*params->a[10];
  const double _t60 = _t42*_t59;
  const double _t61 = _t16*_t17;
  const double _t62 = 0.11e2*_t5;
  const double _t63 = _t17*params->a[11];
  const double _t64 = _t15*_t63;
  const double _t65 = pow(_t11, -0.12e2);
  const double _t66 = _t19*_t65;
  const double _t67 = _t24*params->a[2];
  const double _t68 = _t20*_t67;
  const double _t69 = 0.3e1*_t5;
  const double _t70 = _t20*_t25;
  const double _t71 = _t27*params->a[3];
  const double _t72 = _t23*_t71;
  const double _t73 = 0.4e1*_t5;
  const double _t74 = _t23*_t28;
  const double _t75 = _t26*_t29;
  const double _t76 = _t75*params->a[4];
  const double _t77 = 0.5e1*_t5;
  const double _t78 = _t75*params->a[5];
  const double _t79 = _t31*_t32;
  const double _t80 = 0.6e1*_t5;
  const double _t81 = _t32*params->a[6];
  const double _t82 = _t30*_t81;
  const double _t83 = _t34*_t35;
  const double _t84 = 0.7e1*_t5;
  const double _t85 = _t35*params->a[7];
  const double _t86 = _t33*_t85;
  const double _t87 = _t37*_t38;
  const double _t88 = 0.8e1*_t5;
  const double _t89 = _t38*params->a[8];
  const double _t90 = _t36*_t89;
  const double _t91 = _t40*_t41;
  const double _t92 = 0.9e1*_t5;
  const double _t93 = _t41*params->a[9];
  const double _t94 = _t39*_t93;
  const double _t95 = _t14*_t43;
  const double _t96 = -_t13*_t5 - 0.2e1*_t22*_t57 - 0.2e1*_t5*_t68 - _t56*_t57 - _t58*_t60 - _t58*_t61 - _t62*_t64 - _t62*_t66 - _t69*_t70 - _t69*_t72 - _t73*_t74 - _t73*_t76 - _t77*_t78 - _t77*_t79 - _t80*_t82 - _t80*_t83 - _t84*_t86 - _t84*_t87 - _t88*_t90 - _t88*_t91 - _t92*_t94 - _t92*_t95;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t98 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t99 = 0.2e1*_t98;
  const double _t100 = _t24*params->a[1];
  const double _t101 = _t10*_t100;
  const double _t102 = _t10*_t98;
  const double _t103 = 0.6e1*_t25;
  const double _t104 = 0.90e2*_t98;
  const double _t105 = _t39*_t59;
  const double _t106 = _t42*params->a[10];
  const double _t107 = _t106*_t17;
  const double _t108 = 0.110e3*_t98;
  const double _t109 = _t16*_t65;
  const double _t110 = _t42*_t63;
  const double _t111 = _t15*params->a[11];
  const double _t112 = _t111*_t65;
  const double _t113 = pow(_t11, -0.13e2);
  const double _t114 = _t113*_t19;
  const double _t115 = _t27*params->a[2];
  const double _t116 = _t20*_t98;
  const double _t117 = _t29*params->a[3];
  const double _t118 = _t23*_t98;
  const double _t119 = _t118*_t29;
  const double _t120 = _t26*_t98;
  const double _t121 = _t32*params->a[4];
  const double _t122 = _t32*params->a[5];
  const double _t123 = _t35*_t98;
  const double _t124 = _t30*params->a[6];
  const double _t125 = 0.42e2*_t98;
  const double _t126 = _t34*_t38;
  const double _t127 = _t30*_t85;
  const double _t128 = _t33*params->a[7];
  const double _t129 = _t128*_t38;
  const double _t130 = 0.56e2*_t98;
  const double _t131 = _t37*_t41;
  const double _t132 = _t33*_t89;
  const double _t133 = _t36*params->a[8];
  const double _t134 = _t133*_t41;
  const double _t135 = 0.72e2*_t98;
  const double _t136 = _t14*_t40;
  const double _t137 = _t36*_t93;
  const double _t138 = _t39*params->a[9];
  const double _t139 = _t138*_t14;
  const double _t140 = _t17*_t43;
  const double _t141 = _t101*_t99 + _t102*_t103 + 0.8e1*_t102*_t67 + _t104*_t105 + _t104*_t140 + 0.200e3*_t107*_t98 + _t108*_t109 + _t108*_t110 + 0.242e3*_t112*_t98 + 0.132e3*_t114*_t98 + 0.6e1*_t115*_t116 + 0.12e2*_t116*_t28 + 0.18e2*_t116*_t71 + 0.12e2*_t117*_t118 + 0.32e2*_t119*params->a[4] + 0.20e2*_t119*params->a[5] + 0.20e2*_t120*_t121 + 0.50e2*_t120*_t122 + 0.30e2*_t120*_t81 + 0.72e2*_t123*_t124 + 0.30e2*_t123*_t31 + _t125*_t126 + _t125*_t127 + 0.98e2*_t129*_t98 + _t130*_t131 + _t130*_t132 + 0.128e3*_t134*_t98 + _t135*_t136 + _t135*_t137 + 0.162e3*_t139*_t98 + _t22*_t99 + _t56*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t143 = pow(n_s, -0.5e1);
  const double _t144 = _t143*_t24;
  const double _t145 = 0.6e1*params->a[1];
  const double _t146 = _t10*_t143;
  const double _t147 = _t36*_t59;
  const double _t148 = _t143*_t17;
  const double _t149 = _t39*params->a[10];
  const double _t150 = _t143*_t65;
  const double _t151 = _t113*_t143;
  const double _t152 = _t39*_t63;
  const double _t153 = _t42*params->a[11];
  const double _t154 = pow(_t11, -0.14e2);
  const double _t155 = _t154*_t19;
  const double _t156 = _t143*_t20;
  const double _t157 = _t156*_t29;
  const double _t158 = _t143*_t23;
  const double _t159 = _t32*params->a[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t160 = _t29*params->a[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t161 = _t143*_t26;
  const double _t162 = _t161*_t35;
  const double _t163 = _t143*_t38;
  const double _t164 = _t35*params->a[6];
  const double _t165 = _t143*_t41;
  const double _t166 = _t30*params->a[7];
  const double _t167 = _t14*_t143;
  const double _t168 = _t30*_t89;
  const double _t169 = _t33*params->a[8];
  const double _t170 = _t33*_t93;
  const double _t171 = _t36*params->a[9];
  const double _t172 = -_t103*_t143 - 0.3300e4*_t106*_t150 - 0.4356e4*_t111*_t151 - 0.36e2*_t115*_t146 - 0.108e3*_t117*_t156 - 0.240e3*_t121*_t158 - 0.300e3*_t122*_t158 - 0.756e3*_t124*_t163 - 0.1176e4*_t128*_t165 - 0.1728e4*_t133*_t167 - 0.2430e4*_t138*_t148 - 0.720e3*_t143*_t147 - 0.990e3*_t143*_t152 - 0.1716e4*_t143*_t155 - 0.336e3*_t143*_t168 - 0.504e3*_t143*_t170 - _t144*_t145 - 0.12e2*_t144*params->a[2] - _t145*_t146*_t27 - 0.24e2*_t146*_t28 - 0.54e2*_t146*_t71 - 0.2700e4*_t148*_t149 - 0.720e3*_t148*_t40 - 0.3630e4*_t150*_t153 - 0.990e3*_t150*_t43 - 0.1320e4*_t151*_t16 - 0.144e3*_t156*_t160 - 0.24e2*_t157*params->a[2] - 0.60e2*_t157*params->a[5] - 0.60e2*_t158*_t159 - 0.120e3*_t158*_t81 - 0.540e3*_t161*_t164 - 0.210e3*_t161*_t85 - 0.120e3*_t162*params->a[4] - 0.450e3*_t162*params->a[5] - 0.882e3*_t163*_t166 - 0.210e3*_t163*_t31 - 0.1344e4*_t165*_t169 - 0.336e3*_t165*_t34 - 0.1944e4*_t167*_t171 - 0.504e3*_t167*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t174 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t175 = 0.24e2*_t174;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t176 = _t27*params->a[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t177 = 0.72e2*_t174;
  const double _t178 = _t10*_t29;
  const double _t179 = _t178*params->a[1];
  const double _t180 = _t178*params->a[2];
  const double _t181 = _t10*_t174;
  const double _t182 = 0.120e3*_t174;
  const double _t183 = _t178*params->a[5];
  const double _t184 = 0.5040e4*_t174;
  const double _t185 = _t33*_t59;
  const double _t186 = _t17*_t174;
  const double _t187 = _t36*params->a[10];
  const double _t188 = _t174*_t65;
  const double _t189 = _t113*_t174;
  const double _t190 = _t154*_t174;
  const double _t191 = 0.7920e4*_t174;
  const double _t192 = _t36*_t63;
  const double _t193 = _t39*params->a[11];
  const double _t194 = _t19/pow(_t11, 0.15e2);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t195 = _t20*params->a[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t196 = _t195*_t32;
  const double _t197 = _t174*_t20;
  const double _t198 = 0.360e3*_t174;
  const double _t199 = _t23*_t35;
  const double _t200 = _t199*params->a[3];
  const double _t201 = _t174*_t199;
  const double _t202 = 0.840e3*_t174;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = _t26*params->a[4];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t204 = _t203*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t205 = _t26*params->a[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t206 = _t174*_t38;
  const double _t207 = 0.1680e4*_t174;
  const double _t208 = _t31*_t41;
  const double _t209 = _t20*_t81;
  const double _t210 = _t164*_t23;
  const double _t211 = _t206*_t26;
  const double _t212 = _t174*_t41;
  const double _t213 = 0.3024e4*_t174;
  const double _t214 = _t14*_t34;
  const double _t215 = _t23*_t85;
  const double _t216 = _t14*_t174;
  const double _t217 = _t17*_t37;
  const double _t218 = _t26*_t89;
  const double _t219 = _t30*params->a[8];
  const double _t220 = _t40*_t65;
  const double _t221 = _t30*_t93;
  const double _t222 = _t33*params->a[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t223 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t224 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t225 = (0.1e1 / (_t49 * _t49));
  const double _t226 = _t224*_t225*_t7;
  const double _t227 = _t223*_t226;
  const double _t228 = -6.7260774144646838e-5*_t227*sigma_ss + _t47*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t233 = pow(n_s, -0.8e1);
  const double _t234 = 0.1e1/((M_PI * M_PI * M_PI * M_PI)*(_t49 * _t49 * _t49));
  const double _t235 = _t233*_t234;
  const double _t236 = -0.00013452154828929368*_t227 + 7.3823735022412434e-6*_t235*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t240 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t241 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t242 = (0.1e1 / (_t49 * _t49 * _t49 * _t49));
  const double _t243 = _t1*_t241*_t242;
  const double _t244 = _t240*_t243;
  const double _t245 = 2.214712050672373e-5*_t235 - 2.0256768978524741e-7*_t244*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t248 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t249 = pow(_t49, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t251 = _t52*params->csi_HF;
  const double _t252 = _t251*_t44;
  const double _t253 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t257 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t258 = _t46*_t50;
  const double _t259 = 0.019610004233630196*_t257*_t258;
  const double _t260 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t261 = (sigma_ss * sigma_ss);
  const double _t262 = 0.0001793620643857249*_t224*_t225*_t260*_t261*_t7 - _t259*sigma_ss;
  const double _t263 = (0.5e1 / 0.3e1)*_t45;
  const double _t264 = _t56*tau_s;
  const double _t265 = _t10*_t264;
  const double _t266 = (0.10e2 / 0.3e1)*_t45;
  const double _t267 = _t22*tau_s;
  const double _t268 = _t10*_t267;
  const double _t269 = (0.50e2 / 0.3e1)*_t45;
  const double _t270 = (0.55e2 / 0.3e1)*_t45;
  const double _t271 = 0.5e1*_t45;
  const double _t272 = (0.20e2 / 0.3e1)*_t45;
  const double _t273 = (0.25e2 / 0.3e1)*_t45;
  const double _t274 = 0.10e2*_t45;
  const double _t275 = (0.35e2 / 0.3e1)*_t45;
  const double _t276 = (0.40e2 / 0.3e1)*_t45;
  const double _t277 = 0.15e2*_t45;
  const double _t278 = _t13*_t263*tau_s + _t263*_t265 + _t266*_t268 + _t266*_t68*tau_s + _t269*_t60*tau_s + _t269*_t61*tau_s + _t270*_t64*tau_s + _t270*_t66*tau_s + _t271*_t70*tau_s + _t271*_t72*tau_s + _t272*_t74*tau_s + _t272*_t76*tau_s + _t273*_t78*tau_s + _t273*_t79*tau_s + _t274*_t82*tau_s + _t274*_t83*tau_s + _t275*_t86*tau_s + _t275*_t87*tau_s + _t276*_t90*tau_s + _t276*_t91*tau_s + _t277*_t94*tau_s + _t277*_t95*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t280 = _t251*_t96;
  const double _t282 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t283 = (0.10e2 / 0.3e1)*_t282;
  const double _t284 = _t101*tau_s;
  const double _t285 = _t10*_t282;
  const double _t286 = _t285*_t67;
  const double _t287 = _t25*_t285;
  const double _t288 = 0.10e2*tau_s;
  const double _t289 = _t282*tau_s;
  const double _t290 = 0.150e3*_t289;
  const double _t291 = _t107*_t282;
  const double _t292 = (0.550e3 / 0.3e1)*_t289;
  const double _t293 = _t112*_t282;
  const double _t294 = _t114*_t282;
  const double _t295 = _t20*_t282;
  const double _t296 = _t295*_t71;
  const double _t297 = _t23*_t282;
  const double _t298 = _t117*_t297;
  const double _t299 = 0.20e2*_t295;
  const double _t300 = _t28*tau_s;
  const double _t301 = _t160*_t297;
  const double _t302 = _t26*_t282;
  const double _t303 = _t121*_t302;
  const double _t304 = (0.100e3 / 0.3e1)*tau_s;
  const double _t305 = _t29*params->a[5];
  const double _t306 = _t297*_t305;
  const double _t307 = _t122*_t302;
  const double _t308 = _t31*_t35;
  const double _t309 = 0.50e2*_t289;
  const double _t310 = _t26*_t81;
  const double _t311 = _t124*_t35;
  const double _t312 = 0.120e3*_t289;
  const double _t313 = 0.70e2*_t289;
  const double _t314 = _t129*_t282;
  const double _t315 = (0.280e3 / 0.3e1)*_t289;
  const double _t316 = _t134*_t282;
  const double _t317 = _t139*_t282;
  const double _t318 = (0.5e1 / 0.3e1)*_t10*_t21*_t45*params->a[1] + (0.10e2 / 0.3e1)*_t10*_t21*_t45*params->a[2] - _t105*_t290 - _t109*_t292 - _t110*_t292 - _t115*_t288*_t295 + (0.5e1 / 0.3e1)*_t12*_t45*params->a[1] - _t126*_t313 - _t127*_t313 - _t131*_t315 - _t132*_t315 - _t136*_t312 - _t137*_t312 + (0.50e2 / 0.3e1)*_t14*_t42*_t45*params->a[10] + 0.15e2*_t14*_t42*_t45*params->a[9] - _t140*_t290 + (0.50e2 / 0.3e1)*_t15*_t17*_t45*params->a[10] + (0.55e2 / 0.3e1)*_t15*_t17*_t45*params->a[11] + (0.55e2 / 0.3e1)*_t18*_t45*_t65*params->a[11] + (0.10e2 / 0.3e1)*_t20*_t24*_t45*params->a[2] + 0.5e1*_t20*_t24*_t45*params->a[3] + 0.5e1*_t23*_t27*_t45*params->a[3] + (0.20e2 / 0.3e1)*_t23*_t27*_t45*params->a[4] + (0.20e2 / 0.3e1)*_t26*_t29*_t45*params->a[4] + (0.25e2 / 0.3e1)*_t26*_t29*_t45*params->a[5] - _t264*_t283 - _t267*_t283 - _t283*_t284 - 0.40e2 / 0.3e1*_t286*tau_s - _t287*_t288 - 0.1000e4 / 0.3e1*_t291*tau_s - 0.1210e4 / 0.3e1*_t293*tau_s - 0.220e3*_t294*tau_s - 0.30e2*_t296*tau_s - 0.20e2*_t298*tau_s - _t299*_t300 + (0.25e2 / 0.3e1)*_t30*_t32*_t45*params->a[5] + 0.10e2*_t30*_t32*_t45*params->a[6] - 0.160e3 / 0.3e1*_t301*tau_s - _t303*_t304 - _t304*_t306 - 0.250e3 / 0.3e1*_t307*tau_s - _t308*_t309 - _t309*_t310 - _t311*_t312 - 0.490e3 / 0.3e1*_t314*tau_s - 0.640e3 / 0.3e1*_t316*tau_s - 0.270e3*_t317*tau_s + 0.10e2*_t33*_t35*_t45*params->a[6] + (0.35e2 / 0.3e1)*_t33*_t35*_t45*params->a[7] + (0.35e2 / 0.3e1)*_t36*_t38*_t45*params->a[7] + (0.40e2 / 0.3e1)*_t36*_t38*_t45*params->a[8] + (0.40e2 / 0.3e1)*_t39*_t41*_t45*params->a[8] + 0.15e2*_t39*_t41*_t45*params->a[9];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t321 = (0.20e2 / 0.3e1)*_t282;
  const double _t322 = pow(n_s, -0.6e1);
  const double _t323 = _t322*tau_s;
  const double _t324 = 0.10e2*_t323;
  const double _t325 = _t10*_t176;
  const double _t326 = _t10*_t115;
  const double _t327 = _t10*_t323;
  const double _t328 = 0.40e2*_t28;
  const double _t329 = 0.300e3*_t282;
  const double _t330 = (0.1100e4 / 0.3e1)*_t282;
  const double _t331 = 0.100e3*_t282;
  const double _t332 = 0.240e3*_t282;
  const double _t333 = 0.140e3*_t282;
  const double _t334 = (0.560e3 / 0.3e1)*_t282;
  const double _t335 = 0.1200e4*_t323;
  const double _t336 = _t17*_t323;
  const double _t337 = _t323*_t65;
  const double _t338 = _t113*_t323;
  const double _t339 = 0.1650e4*_t323;
  const double _t340 = _t195*_t29;
  const double _t341 = _t20*_t323;
  const double _t342 = _t159*_t23;
  const double _t343 = 0.100e3*_t323;
  const double _t344 = _t23*_t323;
  const double _t345 = _t203*_t35;
  const double _t346 = 0.200e3*_t323;
  const double _t347 = _t20*_t305;
  const double _t348 = _t205*_t35;
  const double _t349 = _t31*_t38;
  const double _t350 = 0.350e3*_t323;
  const double _t351 = _t23*_t81;
  const double _t352 = _t164*_t26;
  const double _t353 = _t323*_t38;
  const double _t354 = _t34*_t41;
  const double _t355 = 0.560e3*_t323;
  const double _t356 = _t26*_t85;
  const double _t357 = _t323*_t41;
  const double _t358 = _t14*_t37;
  const double _t359 = 0.840e3*_t323;
  const double _t360 = _t14*_t323;
  const double _t361 = _t17*_t40;
  const double _t362 = _t43*_t65;
  const double _t363 = _t100*_t324 - _t101*_t321 - _t105*_t329 + 0.5500e4*_t106*_t337 - _t109*_t330 - _t110*_t330 + 0.7260e4*_t111*_t338 - _t115*_t299 + 0.180e3*_t117*_t341 + 0.400e3*_t121*_t344 + 0.500e3*_t122*_t344 + 0.1260e4*_t124*_t353 - _t126*_t333 - _t127*_t333 + 0.1960e4*_t128*_t357 - _t131*_t334 - _t132*_t334 + 0.2880e4*_t133*_t360 - _t136*_t332 - _t137*_t332 + 0.4050e4*_t138*_t336 - _t140*_t329 + _t147*_t335 + 0.4500e4*_t149*_t336 + _t152*_t339 + 0.6050e4*_t153*_t337 + 0.2860e4*_t155*_t323 + 0.2200e4*_t16*_t338 + 0.240e3*_t160*_t341 + 0.1470e4*_t166*_t353 + _t168*_t355 + 0.2240e4*_t169*_t357 + _t170*_t359 + 0.3240e4*_t171*_t360 - _t22*_t321 + _t25*_t324 - 0.80e2 / 0.3e1*_t286 - 0.20e2*_t287 - 0.2000e4 / 0.3e1*_t291 - 0.2420e4 / 0.3e1*_t293 - 0.440e3*_t294 - _t295*_t328 - 0.60e2*_t296 - 0.40e2*_t298 - 0.320e3 / 0.3e1*_t301 - 0.200e3 / 0.3e1*_t303 - 0.200e3 / 0.3e1*_t306 - 0.500e3 / 0.3e1*_t307 - _t308*_t331 - _t310*_t331 - _t311*_t332 - 0.980e3 / 0.3e1*_t314 - 0.1280e4 / 0.3e1*_t316 - 0.540e3*_t317 - _t321*_t56 + 0.60e2*_t322*_t326*tau_s + 0.40e2*_t323*_t340 + 0.750e3*_t323*_t348 + 0.900e3*_t323*_t352 + 0.20e2*_t323*_t67 + _t324*_t325 + _t327*_t328 + 0.90e2*_t327*_t71 + _t335*_t361 + _t339*_t362 + _t342*_t343 + _t343*_t347 + _t345*_t346 + _t346*_t351 + _t349*_t350 + _t350*_t356 + _t354*_t355 + _t358*_t359;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t365 = tau_s/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t366 = 0.40e2*_t365;
  const double _t367 = 0.120e3*_t365;
  const double _t368 = _t10*_t365;
  const double _t369 = 0.200e3*_t365;
  const double _t370 = 0.8400e4*_t365;
  const double _t371 = _t17*_t365;
  const double _t372 = _t365*_t65;
  const double _t373 = _t113*_t365;
  const double _t374 = _t154*_t365;
  const double _t375 = 0.13200e5*_t365;
  const double _t376 = _t20*_t365;
  const double _t377 = 0.600e3*_t365;
  const double _t378 = _t199*_t365;
  const double _t379 = 0.1400e4*_t365;
  const double _t380 = _t365*_t38;
  const double _t381 = 0.2800e4*_t365;
  const double _t382 = _t26*_t380;
  const double _t383 = _t365*_t41;
  const double _t384 = 0.5040e4*_t365;
  const double _t385 = _t14*_t365;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t386 = _t228*params->csi_HF;
  const double _t387 = _t386*_t44;
  const double _t388 = pow(n_s, -0.9e1);
  const double _t389 = _t234*_t388;
  const double _t390 = 0.0005380861931571747*_t224*_t225*_t260*_t7*sigma_ss - _t259 - 1.9686329339309982e-5*_t261*_t389;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t397 = (0.1e1 / 0.6e1)*_t44;
  const double _t398 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t399 = 0.0007174482575428996*_t226*_t260 + 5.4018050609399309e-7*_t243*_t261*_t398 - 9.8431646696549911e-5*_t389*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t402 = _t248*_t249*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t403 = (0.2e1 / 0.9e1)*_t252;
  const double _t405 = (0.1e1 / 0.36e2)*_t252;
  const double _t408 = _t262*params->csi_HF;
  const double _t411 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t412 = _t234/pow(n_s, 0.10e2);
  const double _t413 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t414 = 0.071903348856644053*_t258*_t413;
  const double _t415 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t416 = _t226*_t415;
  const double _t417 = -0.0016142585794715241*_t261*_t416 + 5.2496878238159953e-5*_t411*_t412 + _t414*sigma_ss;
  const double _t418 = _t251*_t278;
  const double _t421 = (0.40e2 / 0.9e1)*_t257;
  const double _t422 = _t13*_t421;
  const double _t423 = (tau_s * tau_s);
  const double _t424 = _t423*_t56;
  const double _t425 = (0.50e2 / 0.9e1)*_t223;
  const double _t426 = _t22*_t423;
  const double _t427 = (0.80e2 / 0.9e1)*_t257;
  const double _t428 = _t101*_t423;
  const double _t429 = _t10*_t223;
  const double _t430 = _t429*_t67;
  const double _t431 = _t25*_t429;
  const double _t432 = (0.50e2 / 0.3e1)*_t423;
  const double _t433 = (0.400e3 / 0.9e1)*_t257;
  const double _t434 = _t433*_t60;
  const double _t435 = _t433*_t61;
  const double _t436 = (0.440e3 / 0.9e1)*_t257;
  const double _t437 = _t436*_t64;
  const double _t438 = _t436*_t66;
  const double _t439 = _t427*_t68;
  const double _t440 = (0.40e2 / 0.3e1)*_t257;
  const double _t441 = _t440*_t70;
  const double _t442 = _t440*_t72;
  const double _t443 = (0.160e3 / 0.9e1)*_t257;
  const double _t444 = _t443*_t74;
  const double _t445 = _t443*_t76;
  const double _t446 = (0.200e3 / 0.9e1)*_t257;
  const double _t447 = _t446*_t78;
  const double _t448 = _t446*_t79;
  const double _t449 = (0.80e2 / 0.3e1)*_t257;
  const double _t450 = _t449*_t82;
  const double _t451 = _t449*_t83;
  const double _t452 = (0.280e3 / 0.9e1)*_t257;
  const double _t453 = _t452*_t86;
  const double _t454 = _t452*_t87;
  const double _t455 = (0.320e3 / 0.9e1)*_t257;
  const double _t456 = _t455*_t90;
  const double _t457 = _t455*_t91;
  const double _t458 = 0.40e2*_t257;
  const double _t459 = _t458*_t94;
  const double _t460 = _t458*_t95;
  const double _t461 = _t223*_t423;
  const double _t462 = 0.250e3*_t461;
  const double _t463 = _t107*_t223;
  const double _t464 = (0.2750e4 / 0.9e1)*_t461;
  const double _t465 = _t112*_t223;
  const double _t466 = _t114*_t223;
  const double _t467 = _t20*_t223;
  const double _t468 = _t115*_t467;
  const double _t469 = _t467*_t71;
  const double _t470 = _t223*_t23;
  const double _t471 = _t117*_t470;
  const double _t472 = (0.100e3 / 0.3e1)*_t423;
  const double _t473 = _t28*_t467;
  const double _t474 = _t160*_t470;
  const double _t475 = _t223*_t26;
  const double _t476 = _t121*_t475;
  const double _t477 = (0.500e3 / 0.9e1)*_t423;
  const double _t478 = _t305*_t470;
  const double _t479 = _t122*_t475;
  const double _t480 = (0.250e3 / 0.3e1)*_t461;
  const double _t481 = 0.200e3*_t461;
  const double _t482 = (0.350e3 / 0.3e1)*_t461;
  const double _t483 = _t129*_t223;
  const double _t484 = (0.1400e4 / 0.9e1)*_t461;
  const double _t485 = _t134*_t223;
  const double _t486 = _t139*_t223;
  const double _t487 = _t105*_t462 + _t109*_t464 + _t110*_t464 + _t126*_t482 + _t127*_t482 + _t131*_t484 + _t132*_t484 + _t136*_t481 + _t137*_t481 + _t140*_t462 - _t265*_t421 - _t268*_t427 + _t308*_t480 + _t310*_t480 + _t311*_t481 - _t422*tau_s + (0.200e3 / 0.9e1)*_t423*_t430 + (0.5000e4 / 0.9e1)*_t423*_t463 + (0.6050e4 / 0.9e1)*_t423*_t465 + (0.1100e4 / 0.3e1)*_t423*_t466 + 0.50e2*_t423*_t469 + (0.800e3 / 0.9e1)*_t423*_t474 + (0.1250e4 / 0.9e1)*_t423*_t479 + (0.2450e4 / 0.9e1)*_t423*_t483 + (0.3200e4 / 0.9e1)*_t423*_t485 + 0.450e3*_t423*_t486 + _t424*_t425 + _t425*_t426 + _t425*_t428 + _t431*_t432 + _t432*_t468 - _t434*tau_s - _t435*tau_s - _t437*tau_s - _t438*tau_s - _t439*tau_s - _t441*tau_s - _t442*tau_s - _t444*tau_s - _t445*tau_s - _t447*tau_s - _t448*tau_s - _t450*tau_s - _t451*tau_s - _t453*tau_s - _t454*tau_s - _t456*tau_s - _t457*tau_s - _t459*tau_s - _t460*tau_s + _t471*_t472 + _t472*_t473 + _t476*_t477 + _t477*_t478;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t492 = pow(n_s, -0.7e1);
  const double _t493 = _t423*_t492;
  const double _t494 = (0.50e2 / 0.3e1)*_t493;
  const double _t495 = _t10*_t71;
  const double _t496 = _t10*_t28;
  const double _t497 = (0.200e3 / 0.3e1)*_t493;
  const double _t498 = 0.2000e4*_t493;
  const double _t499 = _t17*_t493;
  const double _t500 = _t493*_t65;
  const double _t501 = _t113*_t493;
  const double _t502 = 0.2750e4*_t493;
  const double _t503 = _t20*_t493;
  const double _t504 = (0.500e3 / 0.3e1)*_t493;
  const double _t505 = _t23*_t493;
  const double _t506 = (0.1000e4 / 0.3e1)*_t493;
  const double _t507 = (0.1750e4 / 0.3e1)*_t493;
  const double _t508 = _t38*_t493;
  const double _t509 = (0.2800e4 / 0.3e1)*_t493;
  const double _t510 = _t41*_t493;
  const double _t511 = 0.1400e4*_t493;
  const double _t512 = _t14*_t493;
  const double _t513 = -_t10*_t22*_t427 + 0.20e2*_t10*_t223*_t24*params->a[1]*tau_s + 0.80e2*_t10*_t223*_t24*params->a[2]*tau_s + 0.60e2*_t10*_t223*_t24*params->a[3]*tau_s - _t10*_t421*_t56 - _t100*_t494 - 0.27500e5 / 0.3e1*_t106*_t500 - 0.12100e5*_t111*_t501 + 0.1320e4*_t113*_t18*_t223*params->a[11]*tau_s - 0.300e3*_t117*_t503 - 0.2000e4 / 0.3e1*_t121*_t505 - 0.2500e4 / 0.3e1*_t122*_t505 - 0.2100e4*_t124*_t508 - 0.9800e4 / 0.3e1*_t128*_t510 - 0.4800e4*_t133*_t512 - 0.6750e4*_t138*_t499 + 0.900e3*_t14*_t223*_t39*params->a[10]*tau_s + 0.720e3*_t14*_t223*_t39*params->a[8]*tau_s + 0.1620e4*_t14*_t223*_t39*params->a[9]*tau_s - _t147*_t498 - 0.7500e4*_t149*_t499 + 0.1100e4*_t15*_t223*_t65*params->a[10]*tau_s + 0.2420e4*_t15*_t223*_t65*params->a[11]*tau_s - _t152*_t502 - 0.30250e5 / 0.3e1*_t153*_t500 - 0.14300e5 / 0.3e1*_t155*_t493 - 0.11000e5 / 0.3e1*_t16*_t501 - 0.400e3*_t160*_t503 - 0.2450e4*_t166*_t508 - _t168*_t509 - 0.11200e5 / 0.3e1*_t169*_t510 + 0.2000e4*_t17*_t223*_t42*params->a[10]*tau_s + 0.1100e4*_t17*_t223*_t42*params->a[11]*tau_s + 0.900e3*_t17*_t223*_t42*params->a[9]*tau_s - _t170*_t511 - 0.5400e4*_t171*_t512 + 0.60e2*_t20*_t223*_t27*params->a[2]*tau_s + 0.180e3*_t20*_t223*_t27*params->a[3]*tau_s + 0.120e3*_t20*_t223*_t27*params->a[4]*tau_s + 0.20e2*_t21*_t223*params->a[1]*tau_s + 0.20e2*_t21*_t223*params->a[2]*tau_s + 0.120e3*_t223*_t23*_t29*params->a[3]*tau_s + 0.320e3*_t223*_t23*_t29*params->a[4]*tau_s + 0.200e3*_t223*_t23*_t29*params->a[5]*tau_s + 0.200e3*_t223*_t26*_t32*params->a[4]*tau_s + 0.500e3*_t223*_t26*_t32*params->a[5]*tau_s + 0.300e3*_t223*_t26*_t32*params->a[6]*tau_s + 0.300e3*_t223*_t30*_t35*params->a[5]*tau_s + 0.720e3*_t223*_t30*_t35*params->a[6]*tau_s + 0.420e3*_t223*_t30*_t35*params->a[7]*tau_s + 0.420e3*_t223*_t33*_t38*params->a[6]*tau_s + 0.980e3*_t223*_t33*_t38*params->a[7]*tau_s + 0.560e3*_t223*_t33*_t38*params->a[8]*tau_s + 0.560e3*_t223*_t36*_t41*params->a[7]*tau_s + 0.1280e4*_t223*_t36*_t41*params->a[8]*tau_s + 0.720e3*_t223*_t36*_t41*params->a[9]*tau_s - _t25*_t494 - _t325*_t494 - 0.100e3*_t326*_t493 - _t340*_t497 - _t342*_t504 - _t345*_t506 - _t347*_t504 - 0.1250e4*_t348*_t493 - _t349*_t507 - _t351*_t506 - 0.1500e4*_t352*_t493 - _t354*_t509 - _t356*_t507 - _t358*_t511 - _t361*_t498 - _t362*_t502 - _t422 - _t434 - _t435 - _t437 - _t438 - _t439 - _t441 - _t442 - _t444 - _t445 - _t447 - _t448 - _t450 - _t451 - _t453 - _t454 - _t456 - _t457 - _t459 - _t460 - 0.150e3*_t493*_t495 - 0.100e3 / 0.3e1*_t493*_t67 - _t496*_t497;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t515 = _t141*_t251;
  const double _t517 = (0.260e3 / 0.9e1)*_t223;
  const double _t518 = _t492*tau_s;
  const double _t519 = (0.280e3 / 0.3e1)*_t518;
  const double _t520 = _t423/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t521 = (0.200e3 / 0.3e1)*_t520;
  const double _t522 = 0.200e3*_t520;
  const double _t523 = (0.1120e4 / 0.3e1)*_t518;
  const double _t524 = 0.1300e4*_t223;
  const double _t525 = (0.14300e5 / 0.9e1)*_t223;
  const double _t526 = (0.1300e4 / 0.3e1)*_t223;
  const double _t527 = 0.1040e4*_t223;
  const double _t528 = (0.1820e4 / 0.3e1)*_t223;
  const double _t529 = (0.7280e4 / 0.9e1)*_t223;
  const double _t530 = _t10*_t520;
  const double _t531 = (0.1000e4 / 0.3e1)*_t520;
  const double _t532 = 0.11200e5*_t518;
  const double _t533 = _t17*_t518;
  const double _t534 = _t518*_t65;
  const double _t535 = _t113*_t518;
  const double _t536 = 0.15400e5*_t518;
  const double _t537 = _t20*_t518;
  const double _t538 = (0.2800e4 / 0.3e1)*_t518;
  const double _t539 = _t23*_t518;
  const double _t540 = (0.5600e4 / 0.3e1)*_t518;
  const double _t541 = (0.9800e4 / 0.3e1)*_t518;
  const double _t542 = _t38*_t518;
  const double _t543 = (0.15680e5 / 0.3e1)*_t518;
  const double _t544 = _t41*_t518;
  const double _t545 = 0.7840e4*_t518;
  const double _t546 = _t14*_t518;
  const double _t547 = 0.14000e5*_t520;
  const double _t548 = _t17*_t520;
  const double _t549 = _t520*_t65;
  const double _t550 = _t113*_t520;
  const double _t551 = _t154*_t520;
  const double _t552 = 0.22000e5*_t520;
  const double _t553 = _t20*_t520;
  const double _t554 = 0.1000e4*_t520;
  const double _t555 = _t199*_t520;
  const double _t556 = (0.7000e4 / 0.3e1)*_t520;
  const double _t557 = _t38*_t520;
  const double _t558 = (0.14000e5 / 0.3e1)*_t520;
  const double _t559 = _t26*_t557;
  const double _t560 = _t41*_t520;
  const double _t561 = 0.8400e4*_t520;
  const double _t562 = _t14*_t520;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t565 = _t243/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t566 = 0.0003346675987682697*_t261*_t412 - 1.4404813495839816e-6*_t411*_t565 + _t414 - 0.0038861780616907062*_t416*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t570 = _t386*_t96;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t571 = _t44*params->csi_HF;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t572 = _t236*_t571;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t575 = (0.1e1 / (M_PI));
  const double _t581 = _t408*_t44;
  const double _t586 = _t234/pow(n_s, 0.11e2);
  const double _t587 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t588 = 0.33554896133100558*_t258*_t587;
  const double _t589 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t590 = (sigma_ss * sigma_ss * sigma_ss * sigma_ss);
  const double _t591 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t592 = 3.8412835988906175e-6*_t1*_t241*_t242*_t589*_t590 + 0.013591658656784932*_t224*_t225*_t261*_t591*_t7 - 0.00099744068652503909*_t411*_t586 - _t588*sigma_ss;
  const double _t593 = _t278*_t408;
  const double _t595 = _t251*_t487;
  const double _t597 = (0.440e3 / 0.27e2)*_t413;
  const double _t598 = (tau_s * tau_s * tau_s);
  const double _t599 = _t233*_t598;
  const double _t600 = (0.250e3 / 0.9e1)*_t599;
  const double _t601 = (0.400e3 / 0.9e1)*_t260;
  const double _t602 = (0.880e3 / 0.27e2)*_t413;
  const double _t603 = (0.1000e4 / 0.9e1)*_t599;
  const double _t604 = _t260*_t423;
  const double _t605 = _t10*_t604;
  const double _t606 = (0.4400e4 / 0.27e2)*_t413;
  const double _t607 = (0.4840e4 / 0.27e2)*_t413;
  const double _t608 = (0.440e3 / 0.9e1)*_t413;
  const double _t609 = (0.1760e4 / 0.27e2)*_t413;
  const double _t610 = (0.2200e4 / 0.27e2)*_t413;
  const double _t611 = (0.880e3 / 0.9e1)*_t413;
  const double _t612 = (0.3080e4 / 0.27e2)*_t413;
  const double _t613 = (0.3520e4 / 0.27e2)*_t413;
  const double _t614 = (0.440e3 / 0.3e1)*_t413;
  const double _t615 = (0.10000e5 / 0.3e1)*_t599;
  const double _t616 = _t17*_t599;
  const double _t617 = _t599*_t65;
  const double _t618 = _t113*_t599;
  const double _t619 = (0.13750e5 / 0.3e1)*_t599;
  const double _t620 = _t20*_t599;
  const double _t621 = (0.2500e4 / 0.9e1)*_t599;
  const double _t622 = _t23*_t599;
  const double _t623 = (0.5000e4 / 0.9e1)*_t599;
  const double _t624 = (0.8750e4 / 0.9e1)*_t599;
  const double _t625 = _t38*_t599;
  const double _t626 = (0.14000e5 / 0.9e1)*_t599;
  const double _t627 = _t41*_t599;
  const double _t628 = (0.7000e4 / 0.3e1)*_t599;
  const double _t629 = _t14*_t599;
  const double _t630 = 0.2000e4*_t604;
  const double _t631 = (0.22000e5 / 0.9e1)*_t604;
  const double _t632 = _t20*_t604;
  const double _t633 = _t23*_t604;
  const double _t634 = _t26*_t604;
  const double _t635 = (0.2000e4 / 0.3e1)*_t604;
  const double _t636 = 0.1600e4*_t604;
  const double _t637 = (0.2800e4 / 0.3e1)*_t604;
  const double _t638 = (0.11200e5 / 0.9e1)*_t604;
  const double _t639 = _t100*_t600 - _t105*_t630 + (0.137500e6 / 0.9e1)*_t106*_t617 - 0.40000e5 / 0.9e1*_t107*_t604 - _t109*_t631 - _t110*_t631 + (0.60500e5 / 0.3e1)*_t111*_t618 - 0.48400e5 / 0.9e1*_t112*_t604 - 0.8800e4 / 0.3e1*_t114*_t604 - 0.400e3 / 0.3e1*_t115*_t632 + 0.500e3*_t117*_t620 - 0.800e3 / 0.3e1*_t117*_t633 + (0.10000e5 / 0.9e1)*_t121*_t622 - 0.4000e4 / 0.9e1*_t121*_t634 + (0.12500e5 / 0.9e1)*_t122*_t622 - 0.10000e5 / 0.9e1*_t122*_t634 + 0.3500e4*_t124*_t625 - _t126*_t637 - _t127*_t637 + (0.49000e5 / 0.9e1)*_t128*_t627 - 0.19600e5 / 0.9e1*_t129*_t604 + _t13*_t597*tau_s - _t131*_t638 - _t132*_t638 + 0.8000e4*_t133*_t629 - 0.25600e5 / 0.9e1*_t134*_t604 - _t136*_t636 - _t137*_t636 + 0.11250e5*_t138*_t616 - 0.3600e4*_t139*_t604 - _t140*_t630 + _t147*_t615 + 0.12500e5*_t149*_t616 + _t152*_t619 + (0.151250e6 / 0.9e1)*_t153*_t617 + (0.71500e5 / 0.9e1)*_t155*_t599 + (0.55000e5 / 0.9e1)*_t16*_t618 + (0.2000e4 / 0.3e1)*_t160*_t620 - 0.6400e4 / 0.9e1*_t160*_t633 + (0.12250e5 / 0.3e1)*_t166*_t625 + _t168*_t626 + (0.56000e5 / 0.9e1)*_t169*_t627 + _t170*_t628 + 0.9000e4*_t171*_t629 + _t25*_t600 - 0.400e3 / 0.3e1*_t25*_t605 + _t265*_t597 + _t268*_t602 - 0.800e3 / 0.3e1*_t28*_t632 - 0.4000e4 / 0.9e1*_t305*_t633 - _t308*_t635 - _t310*_t635 - _t311*_t636 + _t325*_t600 + (0.500e3 / 0.3e1)*_t326*_t599 + _t340*_t603 + _t342*_t621 + _t345*_t623 + _t347*_t621 + (0.6250e4 / 0.3e1)*_t348*_t599 + _t349*_t624 + _t351*_t623 + 0.2500e4*_t352*_t599 + _t354*_t626 + _t356*_t624 + _t358*_t628 + _t361*_t615 + _t362*_t619 - _t424*_t601 - _t426*_t601 - _t428*_t601 + 0.250e3*_t495*_t599 + _t496*_t603 + (0.500e3 / 0.9e1)*_t599*_t67 + _t60*_t606*tau_s + _t602*_t68*tau_s - 0.1600e4 / 0.9e1*_t605*_t67 + _t606*_t61*tau_s + _t607*_t64*tau_s + _t607*_t66*tau_s + _t608*_t70*tau_s + _t608*_t72*tau_s + _t609*_t74*tau_s + _t609*_t76*tau_s + _t610*_t78*tau_s + _t610*_t79*tau_s + _t611*_t82*tau_s + _t611*_t83*tau_s + _t612*_t86*tau_s + _t612*_t87*tau_s + _t613*_t90*tau_s + _t613*_t91*tau_s + _t614*_t94*tau_s + _t614*_t95*tau_s - 0.400e3*_t632*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t642 = _t408*_t96;
  const double _t643 = _t251*_t318;
  const double _t644 = (0.3280e4 / 0.27e2)*_t260;
  const double _t645 = _t598/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t646 = (0.1000e4 / 0.9e1)*_t645;
  const double _t647 = (0.1000e4 / 0.3e1)*_t645;
  const double _t648 = _t260*tau_s;
  const double _t649 = _t10*_t648;
  const double _t650 = _t10*_t645;
  const double _t651 = (0.5000e4 / 0.9e1)*_t645;
  const double _t652 = (0.16400e5 / 0.3e1)*_t648;
  const double _t653 = (0.180400e6 / 0.27e2)*_t648;
  const double _t654 = _t20*_t648;
  const double _t655 = _t23*_t648;
  const double _t656 = _t26*_t648;
  const double _t657 = (0.16400e5 / 0.9e1)*_t648;
  const double _t658 = (0.13120e5 / 0.3e1)*_t648;
  const double _t659 = (0.22960e5 / 0.9e1)*_t648;
  const double _t660 = (0.91840e5 / 0.27e2)*_t648;
  const double _t661 = (0.70000e5 / 0.3e1)*_t645;
  const double _t662 = _t17*_t645;
  const double _t663 = _t645*_t65;
  const double _t664 = _t113*_t645;
  const double _t665 = (0.2200000e7 / 0.9e1)*_t106;
  const double _t666 = _t154*_t645;
  const double _t667 = (0.110000e6 / 0.3e1)*_t645;
  const double _t668 = _t20*_t645;
  const double _t669 = (0.5000e4 / 0.3e1)*_t645;
  const double _t670 = _t199*_t645;
  const double _t671 = (0.35000e5 / 0.9e1)*_t645;
  const double _t672 = _t38*_t645;
  const double _t673 = (0.70000e5 / 0.9e1)*_t645;
  const double _t674 = _t26*_t672;
  const double _t675 = _t41*_t645;
  const double _t676 = 0.14000e5*_t645;
  const double _t677 = (0.196000e6 / 0.3e1)*_t166;
  const double _t678 = _t14*_t645;
  const double _t679 = _t390*_t571;
  const double _t680 = _t278*_t386;
  const double _t685 = _t587*tau_s;
  const double _t686 = _t240*(tau_s * tau_s * tau_s * tau_s);
  const double _t687 = (0.5000e4 / 0.27e2)*_t686;
  const double _t688 = (0.5000e4 / 0.9e1)*_t686;
  const double _t689 = _t388*_t598;
  const double _t690 = (0.4000e4 / 0.9e1)*_t689;
  const double _t691 = (0.27200e5 / 0.81e2)*_t415;
  const double _t692 = _t10*_t686;
  const double _t693 = (0.25000e5 / 0.27e2)*_t686;
  const double _t694 = (0.16000e5 / 0.9e1)*_t689;
  const double _t695 = _t415*_t423;
  const double _t696 = _t10*_t695;
  const double _t697 = (0.61600e5 / 0.81e2)*_t685;
  const double _t698 = (0.67760e5 / 0.81e2)*_t685;
  const double _t699 = (0.6160e4 / 0.27e2)*_t685;
  const double _t700 = (0.24640e5 / 0.81e2)*_t685;
  const double _t701 = (0.30800e5 / 0.81e2)*_t685;
  const double _t702 = (0.12320e5 / 0.27e2)*_t685;
  const double _t703 = (0.43120e5 / 0.81e2)*_t685;
  const double _t704 = (0.49280e5 / 0.81e2)*_t685;
  const double _t705 = (0.6160e4 / 0.9e1)*_t685;
  const double _t706 = (0.350000e6 / 0.9e1)*_t686;
  const double _t707 = _t17*_t686;
  const double _t708 = _t65*_t686;
  const double _t709 = _t113*_t686;
  const double _t710 = _t154*_t686;
  const double _t711 = (0.550000e6 / 0.9e1)*_t686;
  const double _t712 = _t20*_t686;
  const double _t713 = (0.25000e5 / 0.9e1)*_t686;
  const double _t714 = _t199*_t686;
  const double _t715 = (0.175000e6 / 0.27e2)*_t686;
  const double _t716 = _t38*_t686;
  const double _t717 = (0.350000e6 / 0.27e2)*_t686;
  const double _t718 = _t26*_t716;
  const double _t719 = _t41*_t686;
  const double _t720 = (0.70000e5 / 0.3e1)*_t686;
  const double _t721 = _t14*_t686;
  const double _t722 = (0.160000e6 / 0.3e1)*_t689;
  const double _t723 = _t17*_t689;
  const double _t724 = _t65*_t689;
  const double _t725 = _t113*_t689;
  const double _t726 = (0.220000e6 / 0.3e1)*_t689;
  const double _t727 = _t20*_t689;
  const double _t728 = (0.40000e5 / 0.9e1)*_t689;
  const double _t729 = _t23*_t689;
  const double _t730 = (0.80000e5 / 0.9e1)*_t689;
  const double _t731 = (0.140000e6 / 0.9e1)*_t689;
  const double _t732 = _t38*_t689;
  const double _t733 = (0.224000e6 / 0.9e1)*_t689;
  const double _t734 = _t41*_t689;
  const double _t735 = (0.112000e6 / 0.3e1)*_t689;
  const double _t736 = _t14*_t689;
  const double _t737 = (0.136000e6 / 0.9e1)*_t695;
  const double _t738 = (0.1496000e7 / 0.81e2)*_t695;
  const double _t739 = _t20*_t695;
  const double _t740 = _t23*_t695;
  const double _t741 = _t26*_t695;
  const double _t742 = (0.136000e6 / 0.27e2)*_t695;
  const double _t743 = (0.108800e6 / 0.9e1)*_t695;
  const double _t744 = (0.190400e6 / 0.27e2)*_t695;
  const double _t745 = (0.761600e6 / 0.81e2)*_t695;
#endif
  double _hc0[15];
  lda_x_spin(p, _t3/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  const double _t53 = _hc0[0]*params->csi_HF;
  const double _t54 = _t52*_t53;
  const double _t55 = my_piecewise3(_t4, 0, _t44*_t54);
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = my_piecewise3(_t4, 0, _t54*_t96);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t142 = my_piecewise3(_t4, 0, _t141*_t54);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t173 = my_piecewise3(_t4, 0, _t172*_t54);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t229 = _t228*_t53;
  const double _t230 = my_piecewise3(_t4, 0, _t229*_t44);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t231 = my_piecewise3(_t4, 0, _t229*_t96);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t232 = my_piecewise3(_t4, 0, _t141*_t229);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t237 = _t236*_t53;
  const double _t238 = my_piecewise3(_t4, 0, _t237*_t44);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t239 = my_piecewise3(_t4, 0, _t237*_t96);
  const double _t246 = _t245*_t53;
  const double _t247 = my_piecewise3(_t4, 0, _t246*_t44);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t250 = _t44*_t53;
  const double _t254 = _hc0[5]*_t2;
  const double _t255 = _t253*_t254;
  const double _t256 = (0.1e1 / 0.6e1)*_t255;
  const double _t279 = my_piecewise3(_t4, 0, _t250*_t262 - _t252*_t256 + _t278*_t54);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t281 = _t262*_t53;
  const double _t319 = my_piecewise3(_t4, 0, -_t256*_t280 + _t281*_t96 + _t318*_t54);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t320 = _t251*_t256;
  const double _t364 = my_piecewise3(_t4, 0, _t141*_t281 - _t141*_t320 + _t363*_t54);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t391 = my_piecewise3(_t4, 0, _t229*_t278 + _t250*_t390 - _t256*_t387);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t392 = _t256*_t386;
  const double _t393 = _t390*_t53;
  const double _t394 = my_piecewise3(_t4, 0, _t229*_t318 - _t392*_t96 + _t393*_t96);
  const double _t395 = _t255*params->csi_HF;
  const double _t396 = _t236*_t395;
  const double _t400 = my_piecewise3(_t4, 0, _t237*_t278 + _t250*_t399 - _t396*_t397);
  const double _t401 = _t53*_t96;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t404 = _t254/(n_s * n_s * POW_1_3(n_s));
  const double _t406 = _hc0[9]*_t7/(M_CBRTPI * M_CBRTPI);
  const double _t407 = _t406*_t45;
  const double _t409 = _t255*_t408;
  const double _t410 = (0.1e1 / 0.3e1)*_t409;
  const double _t419 = (0.1e1 / 0.3e1)*_t255;
  const double _t420 = 0.2e1*_t281;
  const double _t488 = my_piecewise3(_t4, 0, _t250*_t417 + _t278*_t420 + _t403*_t404 + _t405*_t407 - _t410*_t44 - _t418*_t419 + _t487*_t54);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t489 = (0.2e1 / 0.9e1)*_t404;
  const double _t490 = (0.1e1 / 0.36e2)*_t407;
  const double _t491 = _t251*_t419;
  const double _t514 = my_piecewise3(_t4, 0, _t280*_t489 + _t280*_t490 + _t318*_t420 - _t318*_t491 + _t401*_t417 - _t410*_t96 + _t513*_t54);
  const double _t516 = _t417*_t53;
  const double _t563 = _t390*_t395;
  const double _t564 = (0.1e1 / 0.3e1)*_t563;
  const double _t567 = _t386*_t419;
  const double _t568 = 0.2e1*_t393;
  const double _t569 = my_piecewise3(_t4, 0, _t229*_t487 + _t250*_t566 - _t278*_t567 + _t278*_t568 + _t387*_t489 + _t387*_t490 - _t44*_t564);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t573 = _t395*_t44;
  const double _t574 = _t278*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t576 = _hc0[12]*_t575/(n_s * n_s * n_s * n_s);
  const double _t577 = _t254*_t98;
  const double _t578 = (0.14e2 / 0.27e2)*_t577;
  const double _t579 = _t257*_t406;
  const double _t580 = (0.1e1 / 0.9e1)*_t579;
  const double _t582 = (0.2e1 / 0.3e1)*_t404;
  const double _t583 = (0.1e1 / 0.12e2)*_t407;
  const double _t584 = _hc0[5]*_t253*_t3;
  const double _t585 = _t417*_t584;
  const double _t594 = 0.3e1*_t516;
  const double _t596 = 0.3e1*_t281;
  const double _t640 = my_piecewise3(_t4, 0, _t250*_t592 - _t252*_t578 - _t252*_t580 - _t255*_t593 + _t278*_t594 - _t405*_t576 + _t418*_t582 + _t418*_t583 + _t487*_t596 + _t54*_t639 - _t571*_t585 + _t581*_t582 + _t581*_t583 - _t584*_t595);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t641 = (0.1e1 / 0.36e2)*_t576;
  const double _t681 = (0.1e1 / 0.9e1)*_t576;
  const double _t682 = (0.56e2 / 0.27e2)*_t577;
  const double _t683 = (0.4e1 / 0.9e1)*_t579;
  const double _t684 = (0.4e1 / 0.3e1)*_t404;
#endif

  const double f = my_piecewise3(_t4, 0, _t55*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t4, 0, _t97*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t4, 0, _t142*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t4, 0, _t173*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _t54*(0.52800e5*_t106*_t189 + 0.75504e5*_t111*_t190 + _t115*_t177 + 0.432e3*_t117*_t181 + 0.1440e4*_t121*_t197 + 0.1200e4*_t122*_t197 + 0.8064e4*_t124*_t212 + 0.14112e5*_t128*_t216 + 0.23040e5*_t133*_t186 + 0.35640e5*_t138*_t188 + 0.59400e5*_t149*_t188 + 0.87120e5*_t153*_t189 + 0.720e3*_t159*_t197 + 0.17160e5*_t16*_t190 + 0.384e3*_t160*_t181 + 0.14112e5*_t166*_t212 + 0.24192e5*_t169*_t216 + 0.38880e5*_t171*_t186 + 0.192e3*_t174*_t180 + 0.24024e5*_t174*_t194 + 0.2880e4*_t174*_t210 + _t175*_t176 + _t175*_t179 + _t175*_t28 + _t177*_t71 + _t182*_t183 + _t182*_t196 + _t184*_t185 + _t184*_t217 + 0.28800e5*_t186*_t187 + 0.43560e5*_t188*_t193 + 0.11880e5*_t189*_t43 + _t191*_t192 + _t191*_t220 + _t198*_t200 + _t198*_t209 + 0.1920e4*_t201*params->a[4] + 0.3600e4*_t201*params->a[5] + _t202*_t204 + _t202*_t215 + 0.4200e4*_t205*_t206 + _t207*_t208 + _t207*_t218 + 0.7560e4*_t211*params->a[6] + 0.5880e4*_t211*params->a[7] + 0.10752e5*_t212*_t219 + _t213*_t214 + _t213*_t221 + 0.18144e5*_t216*_t222)));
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
  const double df_dsigma_ss = my_piecewise3(_t4, 0, _t230*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t4, 0, _t231*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t4, 0, _t232*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _t172*_t229));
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
  const double d2f_dsigma_ss2 = my_piecewise3(_t4, 0, _t238*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t4, 0, _t239*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _t141*_t237));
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
  const double d3f_dsigma_ss3 = my_piecewise3(_t4, 0, _t247*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _t246*_t96));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, _t250*(-8.1027075914098964e-7*_t244 + 7.4111068176966226e-9*_t248*_t249*_t7*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)))));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t4, 0, _t279*n_s + _t55);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t4, 0, _t319*n_s + _t97);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t4, 0, _t142 + _t364*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t4, 0, _t173 + n_s*my_piecewise3(_t4, 0, _t172*_t281 - _t172*_t320 + _t54*(0.30e2*_t10*_t27*_t322*params->a[1] + 0.180e3*_t10*_t27*_t322*params->a[2] + 0.270e3*_t10*_t27*_t322*params->a[3] + 0.120e3*_t10*_t27*_t322*params->a[4] - 0.88000e5*_t106*_t373 - 0.125840e6*_t111*_t374 + 0.6600e4*_t113*_t15*_t322*params->a[10] + 0.21780e5*_t113*_t15*_t322*params->a[11] - _t115*_t367 - 0.720e3*_t117*_t368 - 0.2400e4*_t121*_t376 - 0.2000e4*_t122*_t376 - 0.13440e5*_t124*_t383 - 0.23520e5*_t128*_t385 - 0.38400e5*_t133*_t371 - 0.59400e5*_t138*_t372 + 0.3600e4*_t14*_t322*_t36*params->a[10] + 0.2520e4*_t14*_t322*_t36*params->a[7] + 0.8640e4*_t14*_t322*_t36*params->a[8] + 0.9720e4*_t14*_t322*_t36*params->a[9] - 0.99000e5*_t149*_t372 - 0.145200e6*_t153*_t373 + 0.8580e4*_t154*_t18*_t322*params->a[11] - 0.1200e4*_t159*_t376 - 0.28600e5*_t16*_t374 - 0.640e3*_t160*_t368 - 0.23520e5*_t166*_t383 - 0.40320e5*_t169*_t385 + 0.13500e5*_t17*_t322*_t39*params->a[10] + 0.4950e4*_t17*_t322*_t39*params->a[11] + 0.3600e4*_t17*_t322*_t39*params->a[8] + 0.12150e5*_t17*_t322*_t39*params->a[9] - 0.64800e5*_t171*_t371 - _t176*_t366 - _t179*_t366 - 0.320e3*_t180*_t365 - _t183*_t369 - _t185*_t370 - 0.48000e5*_t187*_t371 - _t192*_t375 - 0.72600e5*_t193*_t372 - 0.40040e5*_t194*_t365 - _t196*_t369 + 0.120e3*_t20*_t29*_t322*params->a[2] + 0.540e3*_t20*_t29*_t322*params->a[3] + 0.720e3*_t20*_t29*_t322*params->a[4] + 0.300e3*_t20*_t29*_t322*params->a[5] - _t200*_t377 - _t204*_t379 - 0.7000e4*_t205*_t380 - _t208*_t381 - _t209*_t377 - 0.4800e4*_t210*_t365 - _t214*_t384 - _t215*_t379 - _t217*_t370 - _t218*_t381 - 0.17920e5*_t219*_t383 - _t220*_t375 - _t221*_t384 - 0.30240e5*_t222*_t385 + 0.300e3*_t23*_t32*_t322*params->a[3] + 0.1200e4*_t23*_t32*_t322*params->a[4] + 0.1500e4*_t23*_t32*_t322*params->a[5] + 0.600e3*_t23*_t32*_t322*params->a[6] + 0.30e2*_t24*_t322*params->a[1] + 0.60e2*_t24*_t322*params->a[2] + 0.30e2*_t24*_t322*params->a[3] + 0.600e3*_t26*_t322*_t35*params->a[4] + 0.2250e4*_t26*_t322*_t35*params->a[5] + 0.2700e4*_t26*_t322*_t35*params->a[6] + 0.1050e4*_t26*_t322*_t35*params->a[7] + 0.1050e4*_t30*_t322*_t38*params->a[5] + 0.3780e4*_t30*_t322*_t38*params->a[6] + 0.4410e4*_t30*_t322*_t38*params->a[7] + 0.1680e4*_t30*_t322*_t38*params->a[8] + 0.1680e4*_t322*_t33*_t41*params->a[6] + 0.5880e4*_t322*_t33*_t41*params->a[7] + 0.6720e4*_t322*_t33*_t41*params->a[8] + 0.2520e4*_t322*_t33*_t41*params->a[9] + 0.16500e5*_t322*_t42*_t65*params->a[10] + 0.18150e5*_t322*_t42*_t65*params->a[11] + 0.4950e4*_t322*_t42*_t65*params->a[9] - _t328*_t365 - _t367*_t71 - 0.19800e5*_t373*_t43 - 0.3200e4*_t378*params->a[4] - 0.6000e4*_t378*params->a[5] - 0.12600e5*_t382*params->a[6] - 0.9800e4*_t382*params->a[7])));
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
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t4, 0, _t230 + _t391*n_s);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t4, 0, _t231 + _t394*n_s);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t4, 0, _t232 + n_s*my_piecewise3(_t4, 0, -_t141*_t392 + _t141*_t393 + _t229*_t363));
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
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t4, 0, _t238 + _t400*n_s);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t4, 0, _t239 + n_s*my_piecewise3(_t4, 0, _t237*_t318 - 0.1e1 / 0.6e1*_t396*_t96 + _t399*_t401));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t4, 0, _t247 + n_s*my_piecewise3(_t4, 0, -_t245*_t395*_t397 + _t246*_t278 + _t250*(3.7812635426579517e-6*_t1*_t241*_t242*_t398*sigma_ss - 1.976295151385766e-8*_t261*_t402/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.00017717696405378984*_t389)));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t4, 0, 0.2e1*_t279 + _t488*n_s);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t4, 0, 0.2e1*_t319 + _t514*n_s);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t4, 0, 0.2e1*_t364 + n_s*my_piecewise3(_t4, 0, -_t141*_t410 + _t141*_t516 + _t363*_t420 - _t363*_t491 + _t489*_t515 + _t490*_t515 + _t54*(-_t100*_t519 + _t101*_t517 + _t105*_t524 - 0.154000e6 / 0.3e1*_t106*_t534 + (0.440000e6 / 0.3e1)*_t106*_t550 + _t109*_t525 + _t110*_t525 - 0.67760e5*_t111*_t535 + (0.629200e6 / 0.3e1)*_t111*_t551 + _t115*_t522 + 0.1200e4*_t117*_t530 - 0.1680e4*_t117*_t537 - 0.11200e5 / 0.3e1*_t121*_t539 + 0.4000e4*_t121*_t553 - 0.14000e5 / 0.3e1*_t122*_t539 + (0.10000e5 / 0.3e1)*_t122*_t553 - 0.11760e5*_t124*_t542 + 0.22400e5*_t124*_t560 + _t126*_t528 + _t127*_t528 - 0.54880e5 / 0.3e1*_t128*_t544 + 0.39200e5*_t128*_t562 + _t131*_t529 + _t132*_t529 - 0.26880e5*_t133*_t546 + 0.64000e5*_t133*_t548 + _t136*_t527 + _t137*_t527 - 0.37800e5*_t138*_t533 + 0.99000e5*_t138*_t549 + _t140*_t524 - _t147*_t532 - 0.42000e5*_t149*_t533 + 0.165000e6*_t149*_t549 - _t152*_t536 - 0.169400e6 / 0.3e1*_t153*_t534 + 0.242000e6*_t153*_t550 - 0.80080e5 / 0.3e1*_t155*_t518 + 0.2000e4*_t159*_t553 - 0.61600e5 / 0.3e1*_t16*_t535 + (0.143000e6 / 0.3e1)*_t16*_t551 + (0.3200e4 / 0.3e1)*_t160*_t530 - 0.2240e4*_t160*_t537 - 0.13720e5*_t166*_t542 + 0.39200e5*_t166*_t560 - _t168*_t543 - 0.62720e5 / 0.3e1*_t169*_t544 + 0.67200e5*_t169*_t562 - _t170*_t545 - 0.30240e5*_t171*_t546 + 0.108000e6*_t171*_t548 + _t176*_t521 + _t179*_t521 + (0.1600e4 / 0.3e1)*_t180*_t520 + _t183*_t531 + _t185*_t547 + 0.80000e5*_t187*_t548 + _t192*_t552 + 0.121000e6*_t193*_t549 + (0.200200e6 / 0.3e1)*_t194*_t520 + _t196*_t531 + _t200*_t554 + _t204*_t556 + (0.35000e5 / 0.3e1)*_t205*_t557 + _t208*_t558 + _t209*_t554 + 0.8000e4*_t210*_t520 + _t214*_t561 + _t215*_t556 + _t217*_t547 + _t218*_t558 + (0.89600e5 / 0.3e1)*_t219*_t560 + _t22*_t517 + _t220*_t552 + _t221*_t561 + 0.50400e5*_t222*_t562 - _t25*_t519 + _t28*_t521 + _t308*_t526 + _t310*_t526 + _t311*_t527 - _t325*_t519 - 0.560e3*_t326*_t518 - _t340*_t523 - _t342*_t538 - _t345*_t540 - _t347*_t538 - 0.7000e4*_t348*_t518 - _t349*_t541 - _t351*_t540 - 0.8400e4*_t352*_t518 - _t354*_t543 - _t356*_t541 - _t358*_t545 - _t361*_t532 - _t362*_t536 + 0.33000e5*_t43*_t550 + (0.1040e4 / 0.9e1)*_t430 + (0.260e3 / 0.3e1)*_t431 + (0.26000e5 / 0.9e1)*_t463 + (0.31460e5 / 0.9e1)*_t465 + (0.5720e4 / 0.3e1)*_t466 + (0.260e3 / 0.3e1)*_t468 + 0.260e3*_t469 + (0.520e3 / 0.3e1)*_t471 + (0.520e3 / 0.3e1)*_t473 + (0.4160e4 / 0.9e1)*_t474 + (0.2600e4 / 0.9e1)*_t476 + (0.2600e4 / 0.9e1)*_t478 + (0.6500e4 / 0.9e1)*_t479 + (0.12740e5 / 0.9e1)*_t483 + (0.16640e5 / 0.9e1)*_t485 + 0.2340e4*_t486 - 0.840e3*_t495*_t518 - _t496*_t523 + _t517*_t56 - 0.560e3 / 0.3e1*_t518*_t67 + _t522*_t71 + (0.16000e5 / 0.3e1)*_t555*params->a[4] + 0.10000e5*_t555*params->a[5] + 0.21000e5*_t559*params->a[6] + (0.49000e5 / 0.3e1)*_t559*params->a[7])));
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
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t4, 0, 0.2e1*_t391 + _t569*n_s);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t4, 0, 0.2e1*_t394 + n_s*my_piecewise3(_t4, 0, _t229*_t513 - _t318*_t567 + _t318*_t568 + _t401*_t566 + _t489*_t570 + _t490*_t570 - _t564*_t96));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t4, 0, 0.2e1*_t400 + n_s*my_piecewise3(_t4, 0, _t237*_t487 + _t250*(-1.3504512652349827e-5*_t261*_t565 + 5.270120403695376e-8*_t402*_t411/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + 0.001095872333221589*_t412*sigma_ss - 0.0045438389644383642*_t416) - 0.1e1 / 0.3e1*_t278*_t396 - 0.1e1 / 0.3e1*_t399*_t573 + 0.2e1*_t399*_t574 + _t489*_t572 + _t490*_t572));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t4, 0, 0.3e1*_t488 + _t640*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t4, 0, 0.3e1*_t514 + n_s*my_piecewise3(_t4, 0, -_t251*_t513*_t584 - _t280*_t578 - _t280*_t580 - _t280*_t641 - _t318*_t409 + _t318*_t594 + _t401*_t592 + _t513*_t596 + _t54*((0.440e3 / 0.27e2)*_t10*_t21*_t413*params->a[1] + (0.880e3 / 0.27e2)*_t10*_t21*_t413*params->a[2] + (0.650e3 / 0.3e1)*_t10*_t233*_t27*_t423*params->a[1] + 0.1300e4*_t10*_t233*_t27*_t423*params->a[2] + 0.1950e4*_t10*_t233*_t27*_t423*params->a[3] + (0.2600e4 / 0.3e1)*_t10*_t233*_t27*_t423*params->a[4] - _t105*_t652 - 0.328000e6 / 0.27e2*_t107*_t648 - _t109*_t653 - _t110*_t653 - 0.3146000e7 / 0.9e1*_t111*_t666 - 0.396880e6 / 0.27e2*_t112*_t648 + (0.143000e6 / 0.3e1)*_t113*_t15*_t233*_t423*params->a[10] + 0.157300e6*_t113*_t15*_t233*_t423*params->a[11] - 0.72160e5 / 0.9e1*_t114*_t648 - _t115*_t647 - 0.3280e4 / 0.9e1*_t115*_t654 - 0.2000e4*_t117*_t650 - 0.6560e4 / 0.9e1*_t117*_t655 + (0.440e3 / 0.27e2)*_t12*_t413*params->a[1] - 0.32800e5 / 0.27e2*_t121*_t656 - 0.20000e5 / 0.3e1*_t121*_t668 - 0.82000e5 / 0.27e2*_t122*_t656 - 0.50000e5 / 0.9e1*_t122*_t668 - 0.112000e6 / 0.3e1*_t124*_t675 - _t126*_t659 - _t127*_t659 - 0.196000e6 / 0.3e1*_t128*_t678 - 0.160720e6 / 0.27e2*_t129*_t648 - _t131*_t660 - _t132*_t660 - 0.320000e6 / 0.3e1*_t133*_t662 - 0.209920e6 / 0.27e2*_t134*_t648 - _t136*_t658 - _t137*_t658 - 0.165000e6*_t138*_t663 - 0.9840e4*_t139*_t648 + 0.26000e5*_t14*_t233*_t36*_t423*params->a[10] + 0.18200e5*_t14*_t233*_t36*_t423*params->a[7] + 0.62400e5*_t14*_t233*_t36*_t423*params->a[8] + 0.70200e5*_t14*_t233*_t36*_t423*params->a[9] + (0.4400e4 / 0.27e2)*_t14*_t413*_t42*params->a[10] + (0.440e3 / 0.3e1)*_t14*_t413*_t42*params->a[9] - _t140*_t652 - 0.275000e6*_t149*_t663 + (0.4400e4 / 0.27e2)*_t15*_t17*_t413*params->a[10] + (0.4840e4 / 0.27e2)*_t15*_t17*_t413*params->a[11] - 0.1210000e7 / 0.3e1*_t153*_t664 + (0.185900e6 / 0.3e1)*_t154*_t18*_t233*_t423*params->a[11] - 0.10000e5 / 0.3e1*_t159*_t668 - 0.715000e6 / 0.9e1*_t16*_t666 - 0.16000e5 / 0.9e1*_t160*_t650 - 0.52480e5 / 0.27e2*_t160*_t655 - 0.112000e6*_t169*_t678 + 0.97500e5*_t17*_t233*_t39*_t423*params->a[10] + 0.35750e5*_t17*_t233*_t39*_t423*params->a[11] + 0.26000e5*_t17*_t233*_t39*_t423*params->a[8] + 0.87750e5*_t17*_t233*_t39*_t423*params->a[9] - 0.180000e6*_t171*_t662 - _t176*_t646 - _t179*_t646 + (0.4840e4 / 0.27e2)*_t18*_t413*_t65*params->a[11] - 0.8000e4 / 0.9e1*_t180*_t645 - _t183*_t651 - _t185*_t661 - 0.400000e6 / 0.3e1*_t187*_t662 - _t192*_t667 - 0.605000e6 / 0.3e1*_t193*_t663 - 0.1001000e7 / 0.9e1*_t194*_t645 - _t196*_t651 + (0.2600e4 / 0.3e1)*_t20*_t233*_t29*_t423*params->a[2] + 0.3900e4*_t20*_t233*_t29*_t423*params->a[3] + 0.5200e4*_t20*_t233*_t29*_t423*params->a[4] + (0.6500e4 / 0.3e1)*_t20*_t233*_t29*_t423*params->a[5] + (0.880e3 / 0.27e2)*_t20*_t24*_t413*params->a[2] + (0.440e3 / 0.9e1)*_t20*_t24*_t413*params->a[3] - 0.6560e4 / 0.9e1*_t20*_t260*_t300 - _t200*_t669 - _t204*_t671 - 0.175000e6 / 0.9e1*_t205*_t672 - _t208*_t673 - _t209*_t669 - 0.40000e5 / 0.3e1*_t210*_t645 - _t214*_t676 - _t215*_t671 - _t217*_t661 - _t218*_t673 - 0.448000e6 / 0.9e1*_t219*_t675 - _t220*_t667 - _t221*_t676 - 0.84000e5*_t222*_t678 + (0.6500e4 / 0.3e1)*_t23*_t233*_t32*_t423*params->a[3] + (0.26000e5 / 0.3e1)*_t23*_t233*_t32*_t423*params->a[4] + (0.32500e5 / 0.3e1)*_t23*_t233*_t32*_t423*params->a[5] + (0.13000e5 / 0.3e1)*_t23*_t233*_t32*_t423*params->a[6] + (0.440e3 / 0.9e1)*_t23*_t27*_t413*params->a[3] + (0.1760e4 / 0.27e2)*_t23*_t27*_t413*params->a[4] + (0.650e3 / 0.3e1)*_t233*_t24*_t423*params->a[1] + (0.1300e4 / 0.3e1)*_t233*_t24*_t423*params->a[2] + (0.650e3 / 0.3e1)*_t233*_t24*_t423*params->a[3] + (0.13000e5 / 0.3e1)*_t233*_t26*_t35*_t423*params->a[4] + 0.16250e5*_t233*_t26*_t35*_t423*params->a[5] + 0.19500e5*_t233*_t26*_t35*_t423*params->a[6] + (0.22750e5 / 0.3e1)*_t233*_t26*_t35*_t423*params->a[7] + (0.22750e5 / 0.3e1)*_t233*_t30*_t38*_t423*params->a[5] + 0.27300e5*_t233*_t30*_t38*_t423*params->a[6] + 0.31850e5*_t233*_t30*_t38*_t423*params->a[7] + (0.36400e5 / 0.3e1)*_t233*_t30*_t38*_t423*params->a[8] + (0.36400e5 / 0.3e1)*_t233*_t33*_t41*_t423*params->a[6] + (0.127400e6 / 0.3e1)*_t233*_t33*_t41*_t423*params->a[7] + (0.145600e6 / 0.3e1)*_t233*_t33*_t41*_t423*params->a[8] + 0.18200e5*_t233*_t33*_t41*_t423*params->a[9] + (0.357500e6 / 0.3e1)*_t233*_t42*_t423*_t65*params->a[10] + (0.393250e6 / 0.3e1)*_t233*_t42*_t423*_t65*params->a[11] + 0.35750e5*_t233*_t42*_t423*_t65*params->a[9] - 0.3280e4 / 0.9e1*_t25*_t649 + (0.1760e4 / 0.27e2)*_t26*_t29*_t413*params->a[4] + (0.2200e4 / 0.27e2)*_t26*_t29*_t413*params->a[5] - _t264*_t644 - _t267*_t644 - _t28*_t646 - _t284*_t644 + (0.2200e4 / 0.27e2)*_t30*_t32*_t413*params->a[5] + (0.880e3 / 0.9e1)*_t30*_t32*_t413*params->a[6] - 0.32800e5 / 0.27e2*_t305*_t655 - _t308*_t657 - _t310*_t657 - _t311*_t658 + (0.880e3 / 0.9e1)*_t33*_t35*_t413*params->a[6] + (0.3080e4 / 0.27e2)*_t33*_t35*_t413*params->a[7] + (0.3080e4 / 0.27e2)*_t36*_t38*_t413*params->a[7] + (0.3520e4 / 0.27e2)*_t36*_t38*_t413*params->a[8] + (0.3520e4 / 0.27e2)*_t39*_t41*_t413*params->a[8] + (0.440e3 / 0.3e1)*_t39*_t41*_t413*params->a[9] - 0.55000e5*_t43*_t664 - _t647*_t71 - 0.13120e5 / 0.27e2*_t649*_t67 - 0.3280e4 / 0.3e1*_t654*_t71 - _t664*_t665 - 0.80000e5 / 0.9e1*_t670*params->a[4] - 0.50000e5 / 0.3e1*_t670*params->a[5] - 0.35000e5*_t674*params->a[6] - 0.245000e6 / 0.9e1*_t674*params->a[7] - _t675*_t677) + _t582*_t642 + _t582*_t643 + _t583*_t642 + _t583*_t643 - _t585*_t96*params->csi_HF));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t4, 0, 0.3e1*_t569 + n_s*my_piecewise3(_t4, 0, _t229*_t639 + _t250*(4.273428003765812e-5*_t1*_t241*_t242*_t411*_t589 + 0.030252401526392267*_t224*_t225*_t591*_t7*sigma_ss - 0.0044841083495094959*_t261*_t586 - 1.4053654409854336e-7*_t402*_t590/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - _t588) - _t278*_t563 - _t386*_t487*_t584 - _t387*_t578 - _t387*_t580 - _t387*_t641 + 0.3e1*_t393*_t487 - _t566*_t571*_t584 + 0.3e1*_t566*_t574 + _t582*_t679 + _t582*_t680 + _t583*_t679 + _t583*_t680));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t4, 0, 0.4e1*_t640 + n_s*my_piecewise3(_t4, 0, _hc0[12]*_t143*_t403*_t575 + (0.1e1 / 0.216e3)*_hc0[14]*_t223*_t252*_t46 + _t250*(1.9014441142090316*_t174*_t258*sigma_ss - 0.12144804670740084*_t226*_t261/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + 0.014949944324933773*_t234*_t411/pow(n_s, 0.12e2) - 0.00012548193089709351*_t243*_t590/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) + 3.7476411759611562e-7*_t402*pow(sigma_ss, 0.5e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s))) - 0.2e1 / 0.3e1*_t251*_t255*_t639 + (0.140e3 / 0.81e2)*_t252*_t254*_t282 + (0.40e2 / 0.81e2)*_t252*_t406*_t413 - 0.2e1*_t278*_t395*_t417 + 0.4e1*_t281*_t639 + _t397*_t407*_t417*params->csi_HF + (0.8e1 / 0.3e1)*_t404*_t593 + (0.1e1 / 0.3e1)*_t407*_t593 + (0.1e1 / 0.6e1)*_t407*_t595 - 0.2e1*_t409*_t487 + _t417*_t571*_t684 - _t418*_t681 - _t418*_t682 - _t418*_t683 + 0.6e1*_t487*_t516 + _t54*(-_t100*_t690 + _t105*_t737 + (0.11000000e8 / 0.27e2)*_t106*_t709 + (0.2720000e7 / 0.81e2)*_t107*_t695 + _t109*_t738 + _t110*_t738 + (0.15730000e8 / 0.27e2)*_t111*_t710 - 0.968000e6 / 0.3e1*_t111*_t725 + (0.3291200e7 / 0.81e2)*_t112*_t695 + (0.598400e6 / 0.27e2)*_t114*_t695 + _t115*_t688 + (0.27200e5 / 0.27e2)*_t115*_t739 + (0.10000e5 / 0.3e1)*_t117*_t692 - 0.8000e4*_t117*_t727 + (0.54400e5 / 0.27e2)*_t117*_t740 + (0.100000e6 / 0.9e1)*_t121*_t712 - 0.160000e6 / 0.9e1*_t121*_t729 + (0.272000e6 / 0.81e2)*_t121*_t741 + (0.250000e6 / 0.27e2)*_t122*_t712 - 0.200000e6 / 0.9e1*_t122*_t729 + (0.680000e6 / 0.81e2)*_t122*_t741 + (0.560000e6 / 0.9e1)*_t124*_t719 - 0.56000e5*_t124*_t732 + _t126*_t744 + _t127*_t744 + (0.980000e6 / 0.9e1)*_t128*_t721 - 0.784000e6 / 0.9e1*_t128*_t734 + (0.1332800e7 / 0.81e2)*_t129*_t695 - 0.6160e4 / 0.81e2*_t13*_t685 + _t131*_t745 + _t132*_t745 + (0.1600000e7 / 0.9e1)*_t133*_t707 - 0.128000e6*_t133*_t736 + (0.1740800e7 / 0.81e2)*_t134*_t695 + _t136*_t743 + _t137*_t743 + 0.275000e6*_t138*_t708 - 0.180000e6*_t138*_t723 + 0.27200e5*_t139*_t695 + _t140*_t737 - _t147*_t722 + (0.1375000e7 / 0.3e1)*_t149*_t708 - 0.200000e6*_t149*_t723 - _t152*_t726 + (0.6050000e7 / 0.9e1)*_t153*_t709 - 0.2420000e7 / 0.9e1*_t153*_t724 - 0.1144000e7 / 0.9e1*_t155*_t689 + (0.50000e5 / 0.9e1)*_t159*_t712 + (0.3575000e7 / 0.27e2)*_t16*_t710 - 0.880000e6 / 0.9e1*_t16*_t725 + (0.80000e5 / 0.27e2)*_t160*_t692 - 0.32000e5 / 0.3e1*_t160*_t727 + (0.435200e6 / 0.81e2)*_t160*_t740 + (0.980000e6 / 0.9e1)*_t166*_t719 - _t168*_t733 + (0.560000e6 / 0.3e1)*_t169*_t721 - 0.896000e6 / 0.9e1*_t169*_t734 - _t170*_t735 + 0.300000e6*_t171*_t707 - 0.144000e6*_t171*_t736 + _t176*_t687 + _t179*_t687 + (0.40000e5 / 0.27e2)*_t180*_t686 + _t183*_t693 + _t185*_t706 + (0.2000000e7 / 0.9e1)*_t187*_t707 + _t192*_t711 + (0.3025000e7 / 0.9e1)*_t193*_t708 + (0.5005000e7 / 0.27e2)*_t194*_t686 + _t196*_t693 + _t200*_t713 + _t204*_t715 + (0.875000e6 / 0.27e2)*_t205*_t716 + _t208*_t717 + _t209*_t713 + (0.200000e6 / 0.9e1)*_t210*_t686 + _t214*_t720 + _t215*_t715 + _t217*_t706 + _t218*_t717 + (0.2240000e7 / 0.27e2)*_t219*_t719 + _t220*_t711 + _t221*_t720 + 0.140000e6*_t222*_t721 - _t25*_t690 + (0.27200e5 / 0.27e2)*_t25*_t696 - 0.6160e4 / 0.81e2*_t265*_t587 - 0.12320e5 / 0.81e2*_t268*_t587 + _t28*_t687 + (0.54400e5 / 0.27e2)*_t28*_t739 + (0.272000e6 / 0.81e2)*_t305*_t740 + _t308*_t742 + _t310*_t742 + _t311*_t743 - _t325*_t690 - 0.8000e4 / 0.3e1*_t326*_t689 - _t340*_t694 - _t342*_t728 - _t345*_t730 - _t347*_t728 - 0.100000e6 / 0.3e1*_t348*_t689 - _t349*_t731 - _t351*_t730 - 0.40000e5*_t352*_t689 - _t354*_t733 - _t356*_t731 - _t358*_t735 - _t361*_t722 - _t362*_t726 + _t424*_t691 + _t426*_t691 + _t428*_t691 + (0.275000e6 / 0.3e1)*_t43*_t709 - 0.4000e4*_t495*_t689 - _t496*_t694 - _t60*_t697 - _t61*_t697 - _t64*_t698 - _t66*_t698 - _t665*_t724 - 0.8000e4 / 0.9e1*_t67*_t689 + (0.108800e6 / 0.81e2)*_t67*_t696 - _t677*_t732 - 0.12320e5 / 0.81e2*_t68*_t685 + _t688*_t71 - _t699*_t70 - _t699*_t72 - _t700*_t74 - _t700*_t76 - _t701*_t78 - _t701*_t79 - _t702*_t82 - _t702*_t83 - _t703*_t86 - _t703*_t87 - _t704*_t90 - _t704*_t91 - _t705*_t94 - _t705*_t95 + (0.27200e5 / 0.9e1)*_t71*_t739 + (0.400000e6 / 0.27e2)*_t714*params->a[4] + (0.250000e6 / 0.9e1)*_t714*params->a[5] + (0.175000e6 / 0.3e1)*_t718*params->a[6] + (0.1225000e7 / 0.27e2)*_t718*params->a[7]) - 0.2e1 / 0.3e1*_t573*_t592 + 0.4e1*_t574*_t592 - _t581*_t681 - _t581*_t682 - _t581*_t683 + _t595*_t684));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _HYB_MGGA_X_M05_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "hyb_mgga_x_m05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "hyb_mgga_x_m05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "hyb_mgga_x_m05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "hyb_mgga_x_m05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "hyb_mgga_x_m05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "hyb_mgga_x_m05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "hyb_mgga_x_m05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "hyb_mgga_x_m05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "hyb_mgga_x_m05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "hyb_mgga_x_m05.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_m05_params *params = (const mgga_x_m05_params *)(p->params);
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