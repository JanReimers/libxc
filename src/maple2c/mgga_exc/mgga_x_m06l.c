/*
  Generated from python/mgga_exc/mgga_x_m06l.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_m06l
*/

#ifndef _MGGA_X_M06L_KERNEL_BODY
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
  const mgga_x_m06l_params *params = (const mgga_x_m06l_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = -p->dens_threshold + n_s <= 0;
  const double _t6 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t7 = _t6*sigma_ss;
  const double _t8 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t9 = _t8*tau_s;
  const double _t10 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t11 = (M_PI * M_CBRTPI);
  const double _t12 = _t10*_t11;
  const double _t13 = -0.0011203559999999999*_t12 + 0.0018672599999999999*_t7 + 0.0037345199999999999*_t9 + 0.1e1;
  const double _t14 = (0.1e1 / (_t13 * _t13));
  const double _t15 = -0.3e1 / 0.5e1*_t12 + 0.2e1*_t8*tau_s;
  const double _t16 = _t15*params->d[2] + _t7*params->d[1];
  const double _t17 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t18 = (sigma_ss * sigma_ss);
  const double _t19 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t20 = _t19*params->d[3];
  const double _t21 = _t15*params->d[4];
  const double _t22 = (_t15 * _t15)*params->d[5] + _t18*_t20 + _t21*_t7;
  const double _t23 = _t1/_t11;
  const double _t24 = _t23*_t7;
  const double _t25 = 0.009146457198521546*_t24 + 0.80400000000000005;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = 0.0073537515876113235*_t24*_t26 + 0.1e1;
  const double _t28 = (0.3e1 / 0.10e2)*_t12;
  const double _t29 = _t28 - _t9;
  const double _t30 = _t28 + _t9;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t31*params->a[1];
  const double _t33 = pow(_t30, -0.10e2);
  const double _t34 = pow(_t29, 0.10e2);
  const double _t35 = _t34*params->a[10];
  const double _t36 = pow(_t30, -0.11e2);
  const double _t37 = pow(_t29, 0.11e2);
  const double _t38 = _t37*params->a[11];
  const double _t39 = (_t29 * _t29);
  const double _t40 = (0.1e1 / (_t30 * _t30));
  const double _t41 = _t40*params->a[2];
  const double _t42 = (_t29 * _t29 * _t29);
  const double _t43 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t44 = _t43*params->a[3];
  const double _t45 = (_t29 * _t29 * _t29 * _t29);
  const double _t46 = (0.1e1 / (_t30 * _t30 * _t30 * _t30));
  const double _t47 = _t46*params->a[4];
  const double _t48 = pow(_t30, -0.5e1);
  const double _t49 = pow(_t29, 0.5e1);
  const double _t50 = _t49*params->a[5];
  const double _t51 = pow(_t30, -0.6e1);
  const double _t52 = pow(_t29, 0.6e1);
  const double _t53 = _t52*params->a[6];
  const double _t54 = pow(_t30, -0.7e1);
  const double _t55 = pow(_t29, 0.7e1);
  const double _t56 = _t55*params->a[7];
  const double _t57 = pow(_t30, -0.8e1);
  const double _t58 = pow(_t29, 0.8e1);
  const double _t59 = _t58*params->a[8];
  const double _t60 = pow(_t30, -0.9e1);
  const double _t61 = pow(_t29, 0.9e1);
  const double _t62 = _t61*params->a[9];
  const double _t63 = _t29*_t32 + _t33*_t35 + _t36*_t38 + _t39*_t41 + _t42*_t44 + _t45*_t47 + _t48*_t50 + _t51*_t53 + _t54*_t56 + _t57*_t59 + _t60*_t62 + params->a[0];
  const double _t64 = _t14*_t16 + _t17*_t22 + _t27*_t63 + params->d[0]/_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t66 = _t14*params->d[0];
  const double _t67 = _t14*params->d[2];
  const double _t68 = 0.2e1*_t8;
  const double _t69 = _t16*_t17;
  const double _t70 = 0.0074690399999999997*_t8;
  const double _t71 = 0.2e1*sigma_ss;
  const double _t72 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t73 = _t72*params->d[4];
  const double _t74 = _t15*params->d[5];
  const double _t75 = 0.4e1*_t8;
  const double _t76 = _t71*_t73 + _t74*_t75;
  const double _t77 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t78 = _t22*_t77;
  const double _t79 = 0.01120356*_t8;
  const double _t80 = _t40*params->a[1];
  const double _t81 = _t29*_t8;
  const double _t82 = 0.10e2*_t8;
  const double _t83 = _t33*params->a[10];
  const double _t84 = _t61*_t83;
  const double _t85 = _t35*_t36;
  const double _t86 = 0.11e2*_t8;
  const double _t87 = _t36*params->a[11];
  const double _t88 = _t34*_t87;
  const double _t89 = pow(_t30, -0.12e2);
  const double _t90 = _t38*_t89;
  const double _t91 = _t43*params->a[2];
  const double _t92 = _t39*_t91;
  const double _t93 = 0.3e1*_t8;
  const double _t94 = _t39*_t44;
  const double _t95 = _t46*params->a[3];
  const double _t96 = _t42*_t95;
  const double _t97 = _t42*_t47;
  const double _t98 = _t45*_t48;
  const double _t99 = _t98*params->a[4];
  const double _t100 = 0.5e1*_t8;
  const double _t101 = _t98*params->a[5];
  const double _t102 = _t50*_t51;
  const double _t103 = 0.6e1*_t8;
  const double _t104 = _t51*params->a[6];
  const double _t105 = _t104*_t49;
  const double _t106 = _t53*_t54;
  const double _t107 = 0.7e1*_t8;
  const double _t108 = _t54*params->a[7];
  const double _t109 = _t108*_t52;
  const double _t110 = _t56*_t57;
  const double _t111 = 0.8e1*_t8;
  const double _t112 = _t57*params->a[8];
  const double _t113 = _t112*_t55;
  const double _t114 = _t59*_t60;
  const double _t115 = 0.9e1*_t8;
  const double _t116 = _t60*params->a[9];
  const double _t117 = _t116*_t58;
  const double _t118 = _t33*_t62;
  const double _t119 = -_t100*_t101 - _t100*_t102 - _t103*_t105 - _t103*_t106 - _t107*_t109 - _t107*_t110 - _t111*_t113 - _t111*_t114 - _t115*_t117 - _t115*_t118 - _t32*_t8 - 0.2e1*_t41*_t81 - _t68*_t92 - _t75*_t97 - _t75*_t99 - _t80*_t81 - _t82*_t84 - _t82*_t85 - _t86*_t88 - _t86*_t90 - _t93*_t94 - _t93*_t96;
  const double _t120 = _t119*_t27 + _t17*_t76 - 0.0037345199999999999*_t66*_t8 + _t67*_t68 - _t69*_t70 - _t78*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t122 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t123 = _t122*_t17;
  const double _t124 = 0.8e1*params->d[5];
  const double _t125 = _t16*_t77;
  const double _t126 = 8.3679837782399996e-5*_t122;
  const double _t127 = _t76*_t77;
  const double _t128 = 0.022407119999999999*_t8;
  const double _t129 = pow(_t13, -0.5e1);
  const double _t130 = _t122*_t129;
  const double _t131 = 0.00016735967556479999*_t130;
  const double _t132 = 0.2e1*_t122;
  const double _t133 = _t43*params->a[1];
  const double _t134 = _t133*_t29;
  const double _t135 = _t122*_t29;
  const double _t136 = 0.6e1*_t44;
  const double _t137 = 0.90e2*_t122;
  const double _t138 = _t58*_t83;
  const double _t139 = _t61*params->a[10];
  const double _t140 = _t139*_t36;
  const double _t141 = 0.110e3*_t122;
  const double _t142 = _t35*_t89;
  const double _t143 = _t61*_t87;
  const double _t144 = _t34*params->a[11];
  const double _t145 = _t144*_t89;
  const double _t146 = pow(_t30, -0.13e2);
  const double _t147 = _t146*_t38;
  const double _t148 = _t46*params->a[2];
  const double _t149 = _t122*_t39;
  const double _t150 = _t48*params->a[3];
  const double _t151 = _t122*_t42;
  const double _t152 = _t151*_t48;
  const double _t153 = _t122*_t45;
  const double _t154 = _t51*params->a[4];
  const double _t155 = _t51*params->a[5];
  const double _t156 = _t122*_t54;
  const double _t157 = _t49*params->a[6];
  const double _t158 = 0.42e2*_t122;
  const double _t159 = _t53*_t57;
  const double _t160 = _t108*_t49;
  const double _t161 = _t52*params->a[7];
  const double _t162 = _t161*_t57;
  const double _t163 = 0.56e2*_t122;
  const double _t164 = _t56*_t60;
  const double _t165 = _t112*_t52;
  const double _t166 = _t55*params->a[8];
  const double _t167 = _t166*_t60;
  const double _t168 = 0.72e2*_t122;
  const double _t169 = _t33*_t59;
  const double _t170 = _t116*_t55;
  const double _t171 = _t58*params->a[9];
  const double _t172 = _t171*_t33;
  const double _t173 = _t36*_t62;
  const double _t174 = 0.30e2*_t104*_t153 + 0.200e3*_t122*_t140 + 0.242e3*_t122*_t145 + 0.132e3*_t122*_t147 + 0.98e2*_t122*_t162 + 0.128e3*_t122*_t167 + 0.162e3*_t122*_t172 + _t132*_t134 + _t132*_t41 + _t132*_t80 + _t135*_t136 + 0.8e1*_t135*_t91 + _t137*_t138 + _t137*_t173 + _t141*_t142 + _t141*_t143 + 0.6e1*_t148*_t149 + 0.12e2*_t149*_t47 + 0.18e2*_t149*_t95 + 0.12e2*_t150*_t151 + 0.32e2*_t152*params->a[4] + 0.20e2*_t152*params->a[5] + 0.20e2*_t153*_t154 + 0.50e2*_t153*_t155 + 0.72e2*_t156*_t157 + 0.30e2*_t156*_t50 + _t158*_t159 + _t158*_t160 + _t163*_t164 + _t163*_t165 + _t168*_t169 + _t168*_t170;
  const double _t175 = _t123*_t124 + 2.7893279260799996e-5*_t123*params->d[0] - 0.029876159999999999*_t123*params->d[2] + _t125*_t126 - _t127*_t128 + _t131*_t22 + _t174*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = pow(n_s, -0.5e1);
  const double _t178 = _t177*_t77;
  const double _t179 = _t129*_t16;
  const double _t180 = 1.2500161111805137e-6*_t177;
  const double _t181 = pow(_t13, -0.6e1);
  const double _t182 = _t177*_t181;
  const double _t183 = 3.1250402779512841e-6*_t22;
  const double _t184 = _t177*_t43;
  const double _t185 = 0.6e1*params->a[1];
  const double _t186 = _t177*_t29;
  const double _t187 = _t55*_t83;
  const double _t188 = _t177*_t36;
  const double _t189 = _t58*params->a[10];
  const double _t190 = _t177*_t89;
  const double _t191 = _t146*_t177;
  const double _t192 = _t58*_t87;
  const double _t193 = _t61*params->a[11];
  const double _t194 = pow(_t30, -0.14e2);
  const double _t195 = _t194*_t38;
  const double _t196 = _t177*_t39;
  const double _t197 = _t196*_t48;
  const double _t198 = _t177*_t42;
  const double _t199 = _t51*params->a[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t200 = _t48*params->a[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t201 = _t177*_t45;
  const double _t202 = _t201*_t54;
  const double _t203 = _t177*_t57;
  const double _t204 = _t54*params->a[6];
  const double _t205 = _t177*_t60;
  const double _t206 = _t49*params->a[7];
  const double _t207 = _t177*_t33;
  const double _t208 = _t112*_t49;
  const double _t209 = _t52*params->a[8];
  const double _t210 = _t116*_t52;
  const double _t211 = _t55*params->a[9];
  const double _t212 = -0.120e3*_t104*_t198 - 0.210e3*_t108*_t201 - _t136*_t177 - 0.3300e4*_t139*_t190 - 0.4356e4*_t144*_t191 - 0.36e2*_t148*_t186 - 0.108e3*_t150*_t196 - 0.240e3*_t154*_t198 - 0.300e3*_t155*_t198 - 0.756e3*_t157*_t203 - 0.1176e4*_t161*_t205 - 0.1728e4*_t166*_t207 - 0.2430e4*_t171*_t188 - 0.720e3*_t177*_t187 - 0.990e3*_t177*_t192 - 0.1716e4*_t177*_t195 - 0.336e3*_t177*_t208 - 0.504e3*_t177*_t210 - _t184*_t185 - 0.12e2*_t184*params->a[2] - _t185*_t186*_t46 - 0.24e2*_t186*_t47 - 0.54e2*_t186*_t95 - 0.2700e4*_t188*_t189 - 0.720e3*_t188*_t59 - 0.3630e4*_t190*_t193 - 0.990e3*_t190*_t62 - 0.1320e4*_t191*_t35 - 0.144e3*_t196*_t200 - 0.24e2*_t197*params->a[2] - 0.60e2*_t197*params->a[5] - 0.60e2*_t198*_t199 - 0.540e3*_t201*_t204 - 0.120e3*_t202*params->a[4] - 0.450e3*_t202*params->a[5] - 0.882e3*_t203*_t206 - 0.210e3*_t203*_t50 - 0.1344e4*_t205*_t209 - 0.336e3*_t205*_t53 - 0.1944e4*_t207*_t211 - 0.504e3*_t207*_t56;
  const double _t213 = 0.00050207902669439995*_t122*_t129*_t76 + 0.00050207902669439995*_t177*_t77*params->d[2] - 3.1250402779512838e-7*_t178*params->d[0] - 0.26888543999999998*_t178*params->d[5] - _t179*_t180 - _t182*_t183 + _t212*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t216 = _t129*_t215;
  const double _t217 = _t16*_t181;
  const double _t218 = pow(_t13, -0.7e1);
  const double _t219 = _t218*_t22;
  const double _t220 = 0.24e2*_t215;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t221 = _t46*params->a[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t222 = 0.72e2*_t215;
  const double _t223 = _t29*_t48;
  const double _t224 = _t223*params->a[1];
  const double _t225 = _t223*params->a[2];
  const double _t226 = _t215*_t29;
  const double _t227 = 0.120e3*_t215;
  const double _t228 = _t223*params->a[5];
  const double _t229 = 0.5040e4*_t215;
  const double _t230 = _t52*_t83;
  const double _t231 = _t215*_t36;
  const double _t232 = _t55*params->a[10];
  const double _t233 = _t215*_t89;
  const double _t234 = _t146*_t215;
  const double _t235 = _t194*_t215;
  const double _t236 = 0.7920e4*_t215;
  const double _t237 = _t55*_t87;
  const double _t238 = _t58*params->a[11];
  const double _t239 = _t38/pow(_t30, 0.15e2);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t240 = _t39*params->a[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t241 = _t240*_t51;
  const double _t242 = _t215*_t39;
  const double _t243 = 0.360e3*_t215;
  const double _t244 = _t42*_t54;
  const double _t245 = _t244*params->a[3];
  const double _t246 = _t215*_t244;
  const double _t247 = 0.840e3*_t215;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t248 = _t45*params->a[4];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t249 = _t248*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t250 = _t45*params->a[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t251 = _t215*_t57;
  const double _t252 = 0.1680e4*_t215;
  const double _t253 = _t50*_t60;
  const double _t254 = _t104*_t39;
  const double _t255 = _t204*_t42;
  const double _t256 = _t251*_t45;
  const double _t257 = _t215*_t60;
  const double _t258 = 0.3024e4*_t215;
  const double _t259 = _t33*_t53;
  const double _t260 = _t108*_t42;
  const double _t261 = _t215*_t33;
  const double _t262 = _t36*_t56;
  const double _t263 = _t112*_t45;
  const double _t264 = _t49*params->a[8];
  const double _t265 = _t59*_t89;
  const double _t266 = _t116*_t49;
  const double _t267 = _t52*params->a[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t268 = _t14*_t6;
  const double _t269 = _t268*params->d[0];
  const double _t270 = _t6*_t69;
  const double _t271 = _t20*_t71 + _t21*_t6;
  const double _t272 = 0.0056017799999999998*_t6;
  const double _t273 = _t23*_t26;
  const double _t274 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t275 = (0.1e1 / (_t25 * _t25));
  const double _t276 = _t10*_t274*_t275;
  const double _t277 = _t19*_t276;
  const double _t278 = 0.0073537515876113235*_t273*_t6 - 6.7260774144646838e-5*_t277*sigma_ss;
  const double _t279 = _t17*_t271 + _t268*params->d[1] - 0.0018672599999999999*_t269 - 0.0037345199999999999*_t270 - _t272*_t78 + _t278*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t281 = _t17*_t72;
  const double _t282 = _t281*params->d[0];
  const double _t283 = 0.0074690399999999997*_t281;
  const double _t284 = 0.2e1*_t17;
  const double _t285 = _t125*_t72;
  const double _t286 = _t271*_t77;
  const double _t287 = _t129*_t72;
  const double _t288 = _t22*_t287;
  const double _t289 = _t119*_t278 - _t127*_t272 + 1.3946639630399998e-5*_t282 - _t283*params->d[1] - _t283*params->d[2] + _t284*_t73 + 4.1839918891199998e-5*_t285 - _t286*_t79 + 8.3679837782399996e-5*_t288;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t291 = pow(n_s, -0.6e1);
  const double _t292 = _t291*_t77;
  const double _t293 = _t292*params->d[0];
  const double _t294 = 8.3679837782399996e-5*params->d[1];
  const double _t295 = _t292*params->d[2];
  const double _t296 = 0.044814239999999998*_t292;
  const double _t297 = _t179*_t291;
  const double _t298 = 0.00016735967556479999*_t287;
  const double _t299 = _t181*_t291;
  const double _t300 = _t22*_t299;
  const double _t301 = _t131*_t271 + _t174*_t278 + _t292*_t294 - 1.5625201389756419e-7*_t293 + 0.00016735967556479999*_t295 - _t296*params->d[4] - _t296*params->d[5] - 6.2500805559025686e-7*_t297 + _t298*_t76 - 1.5625201389756421e-6*_t300;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t303 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t304 = _t129*_t303;
  const double _t305 = 1.2500161111805137e-6*params->d[1];
  const double _t306 = 3.1250402779512841e-6*_t271;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t307 = _t17*_t19;
  const double _t308 = _t307*params->d[0];
  const double _t309 = _t307*params->d[1];
  const double _t310 = _t125*_t19;
  const double _t311 = _t286*_t6;
  const double _t312 = _t129*_t19;
  const double _t313 = 4.1839918891199998e-5*_t312;
  const double _t314 = pow(n_s, -0.8e1);
  const double _t315 = 0.1e1/((M_PI * M_PI * M_PI * M_PI)*(_t25 * _t25 * _t25));
  const double _t316 = _t314*_t315;
  const double _t317 = -0.00013452154828929368*_t277 + 7.3823735022412434e-6*_t316*sigma_ss;
  const double _t318 = _t20*_t284 + _t22*_t313 + 6.9733198151999991e-6*_t308 - 0.0074690399999999997*_t309 + 2.0919959445599999e-5*_t310 - 0.01120356*_t311 + _t317*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t320 = pow(n_s, -0.7e1);
  const double _t321 = _t320*_t77;
  const double _t322 = _t321*params->d[0];
  const double _t323 = _t321*params->d[2];
  const double _t324 = 0.022407119999999999*_t321;
  const double _t325 = _t179*_t320;
  const double _t326 = _t181*_t320;
  const double _t327 = _t22*_t326;
  const double _t328 = _t119*_t317 + _t271*_t298 + _t294*_t321 + _t313*_t76 - 7.8126006948782095e-8*_t322 + 4.1839918891199998e-5*_t323 - _t324*params->d[3] - _t324*params->d[4] - 3.1250402779512843e-7*_t325 - 7.8126006948782103e-7*_t327;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t330 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t331 = _t129*_t330;
  const double _t332 = 0.00033471935112959998*_t331;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t333 = _t314*_t77;
  const double _t334 = _t333*params->d[0];
  const double _t335 = _t333*params->d[3];
  const double _t336 = _t179*_t314;
  const double _t337 = _t181*_t314;
  const double _t338 = 3.9063003474391051e-7*_t337;
  const double _t339 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t340 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t341 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
  const double _t342 = _t1*_t340*_t341;
  const double _t343 = _t339*_t342;
  const double _t344 = 2.214712050672373e-5*_t316 - 2.0256768978524741e-7*_t343*sigma_ss;
  const double _t345 = 0.00012551975667359999*_t129*_t19*_t271 - _t22*_t338 + 6.2759878336799993e-5*_t314*_t77*params->d[1] - 3.9063003474391047e-8*_t334 - 0.033610679999999997*_t335 - 1.5625201389756422e-7*_t336 + _t344*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t347 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t348 = _t129*_t347;
  const double _t349 = 0.00050207902669439995*params->d[3];
  const double _t350 = _t129*_t339;
  const double _t351 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t352 = pow(_t25, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t353 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t357 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t358 = _t357*sigma_ss;
  const double _t359 = _t6*tau_s;
  const double _t360 = 0.0049793599999999995*_t358 + 0.0062242*_t359;
  const double _t361 = (0.8e1 / 0.3e1)*params->d[1];
  const double _t362 = (0.10e2 / 0.3e1)*params->d[2];
  const double _t363 = -_t358*_t361 - _t359*_t362;
  const double _t364 = 0.009958719999999999*_t358 + 0.0124484*_t359;
  const double _t365 = 0.014938079999999999*_t358 + 0.018672600000000001*_t359;
  const double _t366 = _t365*_t77;
  const double _t367 = _t19*params->d[4];
  const double _t368 = _t367*sigma_ss;
  const double _t369 = (0.10e2 / 0.3e1)*tau_s;
  const double _t370 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t371 = _t370*params->d[3];
  const double _t372 = (0.8e1 / 0.3e1)*_t21;
  const double _t373 = (0.20e2 / 0.3e1)*_t74;
  const double _t374 = -0.16e2 / 0.3e1*_t18*_t371 - _t358*_t372 - _t359*_t373 - _t368*_t369;
  const double _t375 = 0.019610004233630196*_t273;
  const double _t376 = 0.0001793620643857249*_t10*_t18*_t274*_t275*_t370 - _t358*_t375;
  const double _t377 = _t29*_t359;
  const double _t378 = (0.50e2 / 0.3e1)*_t359;
  const double _t379 = (0.55e2 / 0.3e1)*_t359;
  const double _t380 = 0.5e1*_t359;
  const double _t381 = (0.20e2 / 0.3e1)*_t359;
  const double _t382 = (0.25e2 / 0.3e1)*_t359;
  const double _t383 = 0.10e2*_t359;
  const double _t384 = (0.35e2 / 0.3e1)*_t359;
  const double _t385 = (0.40e2 / 0.3e1)*_t359;
  const double _t386 = 0.15e2*_t359;
  const double _t387 = _t101*_t382 + _t102*_t382 + _t105*_t383 + _t106*_t383 + _t109*_t384 + _t110*_t384 + _t113*_t385 + _t114*_t385 + _t117*_t386 + _t118*_t386 + (0.5e1 / 0.3e1)*_t32*_t359 + (0.10e2 / 0.3e1)*_t359*_t92 + (0.10e2 / 0.3e1)*_t377*_t41 + (0.5e1 / 0.3e1)*_t377*_t80 + _t378*_t84 + _t378*_t85 + _t379*_t88 + _t379*_t90 + _t380*_t94 + _t380*_t96 + _t381*_t97 + _t381*_t99;
  const double _t388 = _t14*_t363 + _t17*_t374 + _t22*_t366 + _t27*_t387 + _t360*_t66 + _t364*_t69 + _t376*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t390 = _t17*params->d[0];
  const double _t391 = _t360*_t390;
  const double _t392 = _t17*params->d[2];
  const double _t393 = _t392*_t68;
  const double _t394 = _t17*_t363;
  const double _t395 = params->d[5]*tau_s;
  const double _t396 = (0.40e2 / 0.3e1)*_t72;
  const double _t397 = -0.26e2 / 0.3e1*_t368 - _t373*_t6 - _t395*_t396;
  const double _t398 = _t125*_t364;
  const double _t399 = 0.018672600000000001*_t6;
  const double _t400 = _t129*_t22;
  const double _t401 = _t365*_t400;
  const double _t402 = 0.014938079999999999*_t8;
  const double _t403 = _t374*_t77;
  const double _t404 = _t369*_t72;
  const double _t405 = _t29*tau_s;
  const double _t406 = _t405*_t91;
  const double _t407 = _t29*_t72;
  const double _t408 = _t407*_t44;
  const double _t409 = 0.10e2*tau_s;
  const double _t410 = _t72*tau_s;
  const double _t411 = 0.150e3*_t410;
  const double _t412 = _t140*_t72;
  const double _t413 = (0.550e3 / 0.3e1)*_t410;
  const double _t414 = _t145*_t72;
  const double _t415 = _t147*_t72;
  const double _t416 = _t39*_t72;
  const double _t417 = _t416*_t95;
  const double _t418 = _t42*_t72;
  const double _t419 = _t150*_t418;
  const double _t420 = 0.20e2*_t416;
  const double _t421 = _t47*tau_s;
  const double _t422 = _t200*_t418;
  const double _t423 = _t45*_t72;
  const double _t424 = _t154*_t423;
  const double _t425 = (0.100e3 / 0.3e1)*tau_s;
  const double _t426 = _t48*params->a[5];
  const double _t427 = _t418*_t426;
  const double _t428 = _t155*_t423;
  const double _t429 = _t50*_t54;
  const double _t430 = 0.50e2*_t410;
  const double _t431 = _t104*_t45;
  const double _t432 = _t157*_t54;
  const double _t433 = 0.120e3*_t410;
  const double _t434 = 0.70e2*_t410;
  const double _t435 = _t162*_t72;
  const double _t436 = (0.280e3 / 0.3e1)*_t410;
  const double _t437 = _t167*_t72;
  const double _t438 = _t172*_t72;
  const double _t439 = -_t134*_t404 - _t138*_t411 - _t142*_t413 - _t143*_t413 - _t148*_t409*_t416 - _t159*_t434 - _t160*_t434 - _t164*_t436 - _t165*_t436 - _t169*_t433 - _t170*_t433 - _t173*_t411 + (0.5e1 / 0.3e1)*_t29*_t40*_t6*params->a[1] + (0.10e2 / 0.3e1)*_t29*_t40*_t6*params->a[2] + (0.5e1 / 0.3e1)*_t31*_t6*params->a[1] + (0.50e2 / 0.3e1)*_t33*_t6*_t61*params->a[10] + 0.15e2*_t33*_t6*_t61*params->a[9] + (0.50e2 / 0.3e1)*_t34*_t36*_t6*params->a[10] + (0.55e2 / 0.3e1)*_t34*_t36*_t6*params->a[11] + (0.55e2 / 0.3e1)*_t37*_t6*_t89*params->a[11] + (0.10e2 / 0.3e1)*_t39*_t43*_t6*params->a[2] + 0.5e1*_t39*_t43*_t6*params->a[3] - _t396*_t406 - _t404*_t41 - _t404*_t80 - _t408*_t409 - 0.1000e4 / 0.3e1*_t412*tau_s - 0.1210e4 / 0.3e1*_t414*tau_s - 0.220e3*_t415*tau_s - 0.30e2*_t417*tau_s - 0.20e2*_t419*tau_s + 0.5e1*_t42*_t46*_t6*params->a[3] + (0.20e2 / 0.3e1)*_t42*_t46*_t6*params->a[4] - _t420*_t421 - 0.160e3 / 0.3e1*_t422*tau_s - _t424*_t425 - _t425*_t427 - 0.250e3 / 0.3e1*_t428*tau_s - _t429*_t430 - _t430*_t431 - _t432*_t433 - 0.490e3 / 0.3e1*_t435*tau_s - 0.640e3 / 0.3e1*_t437*tau_s - 0.270e3*_t438*tau_s + (0.20e2 / 0.3e1)*_t45*_t48*_t6*params->a[4] + (0.25e2 / 0.3e1)*_t45*_t48*_t6*params->a[5] + (0.25e2 / 0.3e1)*_t49*_t51*_t6*params->a[5] + 0.10e2*_t49*_t51*_t6*params->a[6] + 0.10e2*_t52*_t54*_t6*params->a[6] + (0.35e2 / 0.3e1)*_t52*_t54*_t6*params->a[7] + (0.35e2 / 0.3e1)*_t55*_t57*_t6*params->a[7] + (0.40e2 / 0.3e1)*_t55*_t57*_t6*params->a[8] + (0.40e2 / 0.3e1)*_t58*_t6*_t60*params->a[8] + 0.15e2*_t58*_t6*_t60*params->a[9];
  const double _t440 = _t119*_t376 + _t17*_t397 - _t268*_t362 + 0.0062242*_t269 + _t27*_t439 + 0.0124484*_t270 + _t364*_t393 + _t366*_t76 - _t391*_t70 - _t394*_t70 - _t398*_t79 + _t399*_t78 - _t401*_t402 - _t403*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t442 = _t360*params->d[0];
  const double _t443 = _t442*_t77;
  const double _t444 = _t364*params->d[2];
  const double _t445 = _t444*_t77;
  const double _t446 = 0.044814239999999998*_t122;
  const double _t447 = _t122*_t124;
  const double _t448 = _t363*_t77;
  const double _t449 = 0.037345200000000002*_t6;
  const double _t450 = _t397*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t451 = _t16*_t364;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t452 = _t76*_t8;
  const double _t453 = _t129*_t365;
  const double _t454 = 0.029876159999999999*_t453;
  const double _t455 = _t122*_t365;
  const double _t456 = _t181*_t22;
  const double _t457 = 0.00027893279260799998*_t456;
  const double _t458 = (0.20e2 / 0.3e1)*_t72;
  const double _t459 = _t291*tau_s;
  const double _t460 = 0.10e2*_t459;
  const double _t461 = _t221*_t29;
  const double _t462 = _t29*_t459;
  const double _t463 = 0.40e2*_t47;
  const double _t464 = 0.300e3*_t72;
  const double _t465 = (0.1100e4 / 0.3e1)*_t72;
  const double _t466 = 0.100e3*_t72;
  const double _t467 = 0.240e3*_t72;
  const double _t468 = 0.140e3*_t72;
  const double _t469 = (0.560e3 / 0.3e1)*_t72;
  const double _t470 = 0.1200e4*_t459;
  const double _t471 = _t36*_t459;
  const double _t472 = _t459*_t89;
  const double _t473 = _t146*_t459;
  const double _t474 = 0.1650e4*_t459;
  const double _t475 = _t240*_t48;
  const double _t476 = _t39*_t459;
  const double _t477 = _t199*_t42;
  const double _t478 = 0.100e3*_t459;
  const double _t479 = _t42*_t459;
  const double _t480 = _t248*_t54;
  const double _t481 = 0.200e3*_t459;
  const double _t482 = _t39*_t426;
  const double _t483 = _t250*_t54;
  const double _t484 = _t50*_t57;
  const double _t485 = 0.350e3*_t459;
  const double _t486 = _t104*_t42;
  const double _t487 = _t204*_t45;
  const double _t488 = _t459*_t57;
  const double _t489 = _t53*_t60;
  const double _t490 = 0.560e3*_t459;
  const double _t491 = _t108*_t45;
  const double _t492 = _t459*_t60;
  const double _t493 = _t33*_t56;
  const double _t494 = 0.840e3*_t459;
  const double _t495 = _t33*_t459;
  const double _t496 = _t36*_t59;
  const double _t497 = _t62*_t89;
  const double _t498 = _t133*_t460 - _t134*_t458 - _t138*_t464 + 0.5500e4*_t139*_t472 - _t142*_t465 - _t143*_t465 + 0.7260e4*_t144*_t473 + 0.60e2*_t148*_t291*_t405 - _t148*_t420 + 0.180e3*_t150*_t476 + 0.400e3*_t154*_t479 + 0.500e3*_t155*_t479 + 0.1260e4*_t157*_t488 - _t159*_t468 - _t160*_t468 + 0.1960e4*_t161*_t492 - _t164*_t469 - _t165*_t469 + 0.2880e4*_t166*_t495 - _t169*_t467 - _t170*_t467 + 0.4050e4*_t171*_t471 - _t173*_t464 + _t187*_t470 + 0.4500e4*_t189*_t471 + _t192*_t474 + 0.6050e4*_t193*_t472 + 0.2860e4*_t195*_t459 + 0.240e3*_t200*_t476 + 0.1470e4*_t206*_t488 + _t208*_t490 + 0.2240e4*_t209*_t492 + _t210*_t494 + 0.3240e4*_t211*_t495 + 0.2200e4*_t35*_t473 - 0.80e2 / 0.3e1*_t407*_t91 - 0.20e2*_t408 - _t41*_t458 - 0.2000e4 / 0.3e1*_t412 - 0.2420e4 / 0.3e1*_t414 - 0.440e3*_t415 - _t416*_t463 - 0.60e2*_t417 - 0.40e2*_t419 - 0.320e3 / 0.3e1*_t422 - 0.200e3 / 0.3e1*_t424 - 0.200e3 / 0.3e1*_t427 - 0.500e3 / 0.3e1*_t428 - _t429*_t466 - _t431*_t466 - _t432*_t467 - 0.980e3 / 0.3e1*_t435 - 0.1280e4 / 0.3e1*_t437 - 0.540e3*_t438 + _t44*_t460 - _t458*_t80 + 0.40e2*_t459*_t475 + 0.750e3*_t459*_t483 + 0.900e3*_t459*_t487 + 0.20e2*_t459*_t91 + _t460*_t461 + _t462*_t463 + 0.90e2*_t462*_t95 + _t470*_t496 + _t474*_t497 + _t477*_t478 + _t478*_t482 + _t480*_t481 + _t481*_t486 + _t484*_t485 + _t485*_t491 + _t489*_t490 + _t493*_t494;
  const double _t499 = _t126*_t443 + _t126*_t448 + _t127*_t449 - _t128*_t450 + _t131*_t374 + _t131*_t451 + _t174*_t376 + _t27*_t498 + 0.099587200000000001*_t281*params->d[2] - 0.80e2 / 0.3e1*_t281*params->d[5] - 9.2977597535999997e-5*_t282 - 0.00027893279260799998*_t285 - 0.00055786558521600006*_t288 + _t366*_t447 - _t445*_t446 - _t452*_t454 + _t455*_t457;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t501 = _t129*_t442;
  const double _t502 = _t129*_t444;
  const double _t503 = _t453*params->d[5];
  const double _t504 = _t129*_t363;
  const double _t505 = 3.1250402779512841e-6*_t182;
  const double _t506 = _t181*_t76;
  const double _t507 = _t219*_t365;
  const double _t508 = _t303*tau_s;
  const double _t509 = 0.40e2*_t508;
  const double _t510 = 0.120e3*_t508;
  const double _t511 = _t29*_t508;
  const double _t512 = 0.200e3*_t508;
  const double _t513 = 0.8400e4*_t508;
  const double _t514 = _t36*_t508;
  const double _t515 = _t508*_t89;
  const double _t516 = _t146*_t508;
  const double _t517 = _t194*_t508;
  const double _t518 = 0.13200e5*_t508;
  const double _t519 = _t39*_t508;
  const double _t520 = 0.600e3*_t508;
  const double _t521 = _t244*_t508;
  const double _t522 = 0.1400e4*_t508;
  const double _t523 = _t508*_t57;
  const double _t524 = 0.2800e4*_t508;
  const double _t525 = _t45*_t523;
  const double _t526 = _t508*_t60;
  const double _t527 = 0.5040e4*_t508;
  const double _t528 = _t33*_t508;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t529 = _t357*_t66;
  const double _t530 = _t17*params->d[1];
  const double _t531 = _t364*_t6;
  const double _t532 = 0.0037345199999999999*_t6;
  const double _t533 = _t394*_t6;
  const double _t534 = _t357*_t69;
  const double _t535 = (0.32e2 / 0.3e1)*_t371;
  const double _t536 = -_t357*_t372 - _t367*_t369 - _t535*sigma_ss;
  const double _t537 = 0.014938079999999999*_t357;
  const double _t538 = 0.0074690399999999997*_t6;
  const double _t539 = pow(n_s, -0.9e1);
  const double _t540 = _t315*_t539;
  const double _t541 = 0.0005380861931571747*_t10*_t274*_t275*_t370*sigma_ss - 1.9686329339309982e-5*_t18*_t540 - _t357*_t375;
  const double _t542 = -_t14*_t357*_t361 + _t17*_t536 + _t271*_t366 - _t272*_t398 - _t272*_t403 + _t278*_t387 - _t391*_t532 - _t401*_t538 + 0.0049793599999999995*_t529 + _t530*_t531 - 0.0037345199999999999*_t533 + 0.009958719999999999*_t534 + _t537*_t78 + _t541*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t544 = _t307*params->d[2];
  const double _t545 = 4.1839918891199998e-5*_t72;
  const double _t546 = _t364*_t72;
  const double _t547 = _t546*_t77;
  const double _t548 = 0.01120356*params->d[1];
  const double _t549 = _t445*_t72;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t550 = 0.2e1*_t366;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t551 = _t448*_t72;
  const double _t552 = _t536*_t77;
  const double _t553 = _t179*_t546;
  const double _t554 = _t271*_t453;
  const double _t555 = _t453*_t76;
  const double _t556 = _t22*_t312;
  const double _t557 = _t365*_t72;
  const double _t558 = _t456*_t557;
  const double _t559 = _t287*_t374;
  const double _t560 = _t119*_t541 + _t127*_t537 - _t272*_t450 + _t278*_t439 - 0.26e2 / 0.3e1*_t307*params->d[4] - 6.0435438398399993e-5*_t308 + 0.03236584*_t309 - 0.00018130631519519997*_t310 + 0.018672600000000001*_t311 - _t402*_t554 + _t443*_t545 - _t538*_t555 + 0.03236584*_t544 - _t547*_t548 - 0.01120356*_t549 + _t550*_t73 + 4.1839918891199998e-5*_t551 - _t552*_t79 + 8.3679837782399996e-5*_t553 - 0.00036261263039039999*_t556 + 0.00013946639630399999*_t558 + 8.3679837782399996e-5*_t559;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t562 = 0.00050207902669439995*params->d[1];
  const double _t563 = 6.2500805559025686e-7*_t291;
  const double _t564 = _t291*_t364;
  const double _t565 = _t129*params->d[1];
  const double _t566 = 0.00016735967556479999*_t565;
  const double _t567 = 0.059752319999999998*_t291;
  const double _t568 = 0.00072522526078079997*_t312;
  const double _t569 = _t181*_t271;
  const double _t570 = 0.00027893279260799998*_t455;
  const double _t571 = 0.00027893279260799998*_t557;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t572 = _t370*_t390;
  const double _t573 = _t370*_t530;
  const double _t574 = 2.0919959445599999e-5*_t19;
  const double _t575 = _t19*_t364;
  const double _t576 = _t575*_t77;
  const double _t577 = _t19*_t448;
  const double _t578 = _t125*_t370;
  const double _t579 = 0.029876159999999999*_t357;
  const double _t580 = 0.01120356*_t6;
  const double _t581 = _t179*_t575;
  const double _t582 = 0.014938079999999999*_t6;
  const double _t583 = _t129*_t370;
  const double _t584 = 0.00022314623408639997*_t583;
  const double _t585 = _t19*_t365;
  const double _t586 = 6.9733198151999994e-5*_t585;
  const double _t587 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t588 = 5.4018050609399309e-7*_t18*_t342*_t587 + 0.0007174482575428996*_t276*_t370 - 9.8431646696549911e-5*_t540*sigma_ss;
  const double _t589 = -_t17*_t535 + _t20*_t550 - _t22*_t584 + _t286*_t579 + _t313*_t374 + _t317*_t387 + _t443*_t574 + _t456*_t586 - _t548*_t576 - _t552*_t580 - _t554*_t582 - 3.7191039014399997e-5*_t572 + 0.039834879999999996*_t573 + 2.0919959445599999e-5*_t577 - 0.00011157311704319999*_t578 + 4.1839918891199998e-5*_t581 + _t588*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t591 = 3.1250402779512843e-7*_t320;
  const double _t592 = _t320*_t364;
  const double _t593 = _t320*_t454;
  const double _t594 = _t539*_t77;
  const double _t595 = 1.5625201389756422e-7*_t314;
  const double _t596 = _t314*_t364;
  const double _t597 = 0.044814239999999998*_t453;
  const double _t598 = _t10*_t351*_t352;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t599 = (0.2e1 / 0.9e1)*_t64;
  const double _t600 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t602 = (0.1e1 / 0.36e2)*_t64;
  const double _t603 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t607 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t608 = _t607*sigma_ss;
  const double _t609 = _t357*tau_s;
  const double _t610 = -0.018257653333333332*_t608 - 0.016597866666666666*_t609;
  const double _t611 = (0.88e2 / 0.9e1)*params->d[1];
  const double _t612 = (0.80e2 / 0.9e1)*_t609;
  const double _t613 = _t608*_t611 + _t612*params->d[2];
  const double _t614 = _t363*_t364;
  const double _t615 = -0.036515306666666664*_t608 - 0.033195733333333331*_t609;
  const double _t616 = -0.054772959999999996*_t608 - 0.0497936*_t609;
  const double _t617 = _t616*_t77;
  const double _t618 = _t370*params->d[4];
  const double _t619 = (0.80e2 / 0.3e1)*_t618*tau_s;
  const double _t620 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t621 = _t620*params->d[3];
  const double _t622 = (tau_s * tau_s);
  const double _t623 = _t622*params->d[5];
  const double _t624 = (0.200e3 / 0.9e1)*_t19;
  const double _t625 = (0.88e2 / 0.9e1)*_t21;
  const double _t626 = (0.160e3 / 0.9e1)*_t74;
  const double _t627 = (0.304e3 / 0.9e1)*_t18*_t621 + _t608*_t625 + _t609*_t626 + _t619*sigma_ss + _t623*_t624;
  const double _t628 = 0.019917439999999998*_t358 + 0.0248968*_t359;
  const double _t629 = _t365*_t628;
  const double _t630 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t631 = _t315/pow(n_s, 0.10e2);
  const double _t632 = 0.071903348856644053*_t273;
  const double _t633 = _t276*_t620;
  const double _t634 = -0.0016142585794715241*_t18*_t633 + _t608*_t632 + 5.2496878238159953e-5*_t630*_t631;
  const double _t635 = 0.2e1*_t376;
  const double _t636 = (0.40e2 / 0.9e1)*_t32;
  const double _t637 = (0.50e2 / 0.9e1)*_t622;
  const double _t638 = _t29*_t80;
  const double _t639 = (0.40e2 / 0.9e1)*_t638;
  const double _t640 = _t29*_t41;
  const double _t641 = _t29*_t622;
  const double _t642 = _t641*_t91;
  const double _t643 = _t19*_t29;
  const double _t644 = _t44*_t643;
  const double _t645 = (0.50e2 / 0.3e1)*_t622;
  const double _t646 = (0.400e3 / 0.9e1)*_t609;
  const double _t647 = (0.440e3 / 0.9e1)*_t609;
  const double _t648 = (0.40e2 / 0.3e1)*_t609;
  const double _t649 = (0.160e3 / 0.9e1)*_t609;
  const double _t650 = (0.200e3 / 0.9e1)*_t609;
  const double _t651 = (0.80e2 / 0.3e1)*_t609;
  const double _t652 = (0.280e3 / 0.9e1)*_t609;
  const double _t653 = (0.320e3 / 0.9e1)*_t609;
  const double _t654 = 0.40e2*_t609;
  const double _t655 = _t19*_t622;
  const double _t656 = 0.250e3*_t655;
  const double _t657 = _t140*_t19;
  const double _t658 = (0.2750e4 / 0.9e1)*_t655;
  const double _t659 = _t145*_t19;
  const double _t660 = _t147*_t19;
  const double _t661 = _t19*_t39;
  const double _t662 = _t148*_t661;
  const double _t663 = _t661*_t95;
  const double _t664 = _t19*_t42;
  const double _t665 = _t150*_t664;
  const double _t666 = (0.100e3 / 0.3e1)*_t622;
  const double _t667 = _t47*_t661;
  const double _t668 = _t200*_t664;
  const double _t669 = _t19*_t45;
  const double _t670 = _t154*_t669;
  const double _t671 = (0.500e3 / 0.9e1)*_t622;
  const double _t672 = _t426*_t664;
  const double _t673 = _t155*_t669;
  const double _t674 = (0.250e3 / 0.3e1)*_t655;
  const double _t675 = 0.200e3*_t655;
  const double _t676 = (0.350e3 / 0.3e1)*_t655;
  const double _t677 = _t162*_t19;
  const double _t678 = (0.1400e4 / 0.9e1)*_t655;
  const double _t679 = _t167*_t19;
  const double _t680 = _t172*_t19;
  const double _t681 = -_t101*_t650 - _t102*_t650 - _t105*_t651 - _t106*_t651 - _t109*_t652 - _t110*_t652 - _t113*_t653 - _t114*_t653 - _t117*_t654 - _t118*_t654 + _t134*_t19*_t637 + _t138*_t656 + _t142*_t658 + _t143*_t658 + _t159*_t676 + _t160*_t676 + _t164*_t678 + _t165*_t678 + _t169*_t675 + _t170*_t675 + _t173*_t656 + _t19*_t41*_t637 + _t19*_t637*_t80 + _t429*_t674 + _t431*_t674 + _t432*_t675 - _t609*_t636 - _t609*_t639 - _t612*_t640 - _t612*_t92 + (0.5000e4 / 0.9e1)*_t622*_t657 + (0.6050e4 / 0.9e1)*_t622*_t659 + (0.1100e4 / 0.3e1)*_t622*_t660 + 0.50e2*_t622*_t663 + (0.800e3 / 0.9e1)*_t622*_t668 + (0.1250e4 / 0.9e1)*_t622*_t673 + (0.2450e4 / 0.9e1)*_t622*_t677 + (0.3200e4 / 0.9e1)*_t622*_t679 + 0.450e3*_t622*_t680 + _t624*_t642 + _t644*_t645 + _t645*_t662 - _t646*_t84 - _t646*_t85 - _t647*_t88 - _t647*_t90 - _t648*_t94 - _t648*_t96 - _t649*_t97 - _t649*_t99 + _t665*_t666 + _t666*_t667 + _t670*_t671 + _t671*_t672;
  const double _t682 = _t14*_t613 + _t17*_t627 + _t22*_t617 + _t27*_t681 + _t284*_t614 + _t364*_t391 + _t366*_t451 + _t374*_t550 + _t387*_t635 + _t400*_t629 + _t610*_t66 + _t615*_t69 + _t63*_t634;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t686 = (0.80e2 / 0.9e1)*_t357;
  const double _t687 = 0.0124484*_t6;
  const double _t688 = 0.0062242*_t390;
  const double _t689 = _t390*_t610;
  const double _t690 = _t17*_t613;
  const double _t691 = _t364*_t443;
  const double _t692 = _t444*_t68;
  const double _t693 = _t364*_t448;
  const double _t694 = (0.416e3 / 0.9e1)*_t618;
  const double _t695 = 0.80e2*_t19*_t395 + _t357*_t626 + _t694*sigma_ss;
  const double _t696 = _t16*_t366;
  const double _t697 = _t125*_t615;
  const double _t698 = _t179*_t364;
  const double _t699 = _t402*_t698;
  const double _t700 = 0.0497936*_t357;
  const double _t701 = _t129*_t629;
  const double _t702 = 0.0248968*_t6;
  const double _t703 = _t400*_t628;
  const double _t704 = _t400*_t616;
  const double _t705 = _t627*_t77;
  const double _t706 = _t456*_t629;
  const double _t707 = 0.018672599999999998*_t8;
  const double _t708 = _t454*_t8;
  const double _t709 = _t320*_t622;
  const double _t710 = (0.50e2 / 0.3e1)*_t709;
  const double _t711 = (0.400e3 / 0.9e1)*_t357;
  const double _t712 = (0.440e3 / 0.9e1)*_t357;
  const double _t713 = (0.40e2 / 0.3e1)*_t357;
  const double _t714 = (0.160e3 / 0.9e1)*_t357;
  const double _t715 = (0.200e3 / 0.9e1)*_t357;
  const double _t716 = (0.80e2 / 0.3e1)*_t357;
  const double _t717 = (0.280e3 / 0.9e1)*_t357;
  const double _t718 = (0.320e3 / 0.9e1)*_t357;
  const double _t719 = 0.40e2*_t357;
  const double _t720 = _t29*_t709;
  const double _t721 = _t29*_t47;
  const double _t722 = (0.200e3 / 0.3e1)*_t709;
  const double _t723 = 0.2000e4*_t709;
  const double _t724 = _t36*_t709;
  const double _t725 = _t709*_t89;
  const double _t726 = _t146*_t709;
  const double _t727 = 0.2750e4*_t709;
  const double _t728 = _t39*_t709;
  const double _t729 = (0.500e3 / 0.3e1)*_t709;
  const double _t730 = _t42*_t709;
  const double _t731 = (0.1000e4 / 0.3e1)*_t709;
  const double _t732 = (0.1750e4 / 0.3e1)*_t709;
  const double _t733 = _t57*_t709;
  const double _t734 = (0.2800e4 / 0.3e1)*_t709;
  const double _t735 = _t60*_t709;
  const double _t736 = 0.1400e4*_t709;
  const double _t737 = _t33*_t709;
  const double _t738 = -_t101*_t715 - _t102*_t715 - _t105*_t716 - _t106*_t716 - _t109*_t717 - _t110*_t717 - _t113*_t718 - _t114*_t718 - _t117*_t719 - _t118*_t719 - _t133*_t710 - 0.27500e5 / 0.3e1*_t139*_t725 - 0.12100e5*_t144*_t726 + 0.1320e4*_t146*_t19*_t37*params->a[11]*tau_s - 0.100e3*_t148*_t720 - 0.300e3*_t150*_t728 - 0.2000e4 / 0.3e1*_t154*_t730 - 0.2500e4 / 0.3e1*_t155*_t730 - 0.2100e4*_t157*_t733 - 0.9800e4 / 0.3e1*_t161*_t735 - 0.4800e4*_t166*_t737 - 0.6750e4*_t171*_t724 - _t187*_t723 - 0.7500e4*_t189*_t724 + 0.20e2*_t19*_t29*_t43*params->a[1]*tau_s + 0.80e2*_t19*_t29*_t43*params->a[2]*tau_s + 0.60e2*_t19*_t29*_t43*params->a[3]*tau_s + 0.900e3*_t19*_t33*_t58*params->a[10]*tau_s + 0.720e3*_t19*_t33*_t58*params->a[8]*tau_s + 0.1620e4*_t19*_t33*_t58*params->a[9]*tau_s + 0.1100e4*_t19*_t34*_t89*params->a[10]*tau_s + 0.2420e4*_t19*_t34*_t89*params->a[11]*tau_s + 0.2000e4*_t19*_t36*_t61*params->a[10]*tau_s + 0.1100e4*_t19*_t36*_t61*params->a[11]*tau_s + 0.900e3*_t19*_t36*_t61*params->a[9]*tau_s + 0.60e2*_t19*_t39*_t46*params->a[2]*tau_s + 0.180e3*_t19*_t39*_t46*params->a[3]*tau_s + 0.120e3*_t19*_t39*_t46*params->a[4]*tau_s + 0.20e2*_t19*_t40*params->a[1]*tau_s + 0.20e2*_t19*_t40*params->a[2]*tau_s + 0.120e3*_t19*_t42*_t48*params->a[3]*tau_s + 0.320e3*_t19*_t42*_t48*params->a[4]*tau_s + 0.200e3*_t19*_t42*_t48*params->a[5]*tau_s + 0.200e3*_t19*_t45*_t51*params->a[4]*tau_s + 0.500e3*_t19*_t45*_t51*params->a[5]*tau_s + 0.300e3*_t19*_t45*_t51*params->a[6]*tau_s + 0.300e3*_t19*_t49*_t54*params->a[5]*tau_s + 0.720e3*_t19*_t49*_t54*params->a[6]*tau_s + 0.420e3*_t19*_t49*_t54*params->a[7]*tau_s + 0.420e3*_t19*_t52*_t57*params->a[6]*tau_s + 0.980e3*_t19*_t52*_t57*params->a[7]*tau_s + 0.560e3*_t19*_t52*_t57*params->a[8]*tau_s + 0.560e3*_t19*_t55*_t60*params->a[7]*tau_s + 0.1280e4*_t19*_t55*_t60*params->a[8]*tau_s + 0.720e3*_t19*_t55*_t60*params->a[9]*tau_s - _t192*_t727 - 0.30250e5 / 0.3e1*_t193*_t725 - 0.14300e5 / 0.3e1*_t195*_t709 - 0.400e3*_t200*_t728 - 0.2450e4*_t206*_t733 - _t208*_t734 - 0.11200e5 / 0.3e1*_t209*_t735 - _t210*_t736 - 0.5400e4*_t211*_t737 - 0.11000e5 / 0.3e1*_t35*_t726 - _t357*_t636 - _t357*_t639 - _t44*_t710 - _t461*_t710 - _t475*_t722 - _t477*_t729 - _t480*_t731 - _t482*_t729 - 0.1250e4*_t483*_t709 - _t484*_t732 - _t486*_t731 - 0.1500e4*_t487*_t709 - _t489*_t734 - _t491*_t732 - _t493*_t736 - _t496*_t723 - _t497*_t727 - _t640*_t686 - _t686*_t92 - 0.100e3 / 0.3e1*_t709*_t91 - _t711*_t84 - _t711*_t85 - _t712*_t88 - _t712*_t90 - _t713*_t94 - _t713*_t96 - _t714*_t97 - _t714*_t99 - 0.150e3*_t720*_t95 - _t721*_t722;
  const double _t739 = _t119*_t634 - _t128*_t693 + _t17*_t695 + _t27*_t738 - _t365*_t699 + _t366*_t692 - _t374*_t708 + _t391*_t687 - 0.20e2 / 0.3e1*_t392*_t531 + _t393*_t615 + _t397*_t550 + _t398*_t399 + _t399*_t703 + _t401*_t702 - _t402*_t704 + _t403*_t449 + _t439*_t635 - 0.016597866666666666*_t529 + _t531*_t688 + 0.0248968*_t533 - 0.033195733333333331*_t534 + _t617*_t76 + _t67*_t686 + _t687*_t696 - _t689*_t70 - _t690*_t70 - _t691*_t79 - _t697*_t79 - _t700*_t78 + _t701*_t76 - _t705*_t79 - _t706*_t707;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t741 = _t366*_t72;
  const double _t742 = _t77*params->d[0];
  const double _t743 = _t610*_t742;
  const double _t744 = _t615*_t77;
  const double _t745 = _t744*params->d[2];
  const double _t746 = _t613*_t77;
  const double _t747 = _t364*_t442;
  const double _t748 = _t365*_t444;
  const double _t749 = 0.099587200000000001*_t357;
  const double _t750 = 0.074690400000000004*_t6;
  const double _t751 = _t695*_t77;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t752 = _t16*_t615;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t753 = 0.0497936*_t6;
  const double _t754 = _t129*_t628;
  const double _t755 = _t754*_t76;
  const double _t756 = _t129*_t616;
  const double _t757 = _t397*_t453;
  const double _t758 = _t217*_t364;
  const double _t759 = _t456*_t72;
  const double _t760 = _t219*_t629;
  const double _t761 = _t181*_t374;
  const double _t762 = (0.260e3 / 0.9e1)*_t19;
  const double _t763 = _t320*tau_s;
  const double _t764 = (0.280e3 / 0.3e1)*_t763;
  const double _t765 = _t330*_t622;
  const double _t766 = (0.200e3 / 0.3e1)*_t765;
  const double _t767 = 0.200e3*_t765;
  const double _t768 = _t29*_t763;
  const double _t769 = (0.1120e4 / 0.3e1)*_t763;
  const double _t770 = 0.1300e4*_t19;
  const double _t771 = (0.14300e5 / 0.9e1)*_t19;
  const double _t772 = (0.1300e4 / 0.3e1)*_t19;
  const double _t773 = 0.1040e4*_t19;
  const double _t774 = (0.1820e4 / 0.3e1)*_t19;
  const double _t775 = (0.7280e4 / 0.9e1)*_t19;
  const double _t776 = _t29*_t765;
  const double _t777 = (0.1000e4 / 0.3e1)*_t765;
  const double _t778 = 0.11200e5*_t763;
  const double _t779 = _t36*_t763;
  const double _t780 = _t763*_t89;
  const double _t781 = _t146*_t763;
  const double _t782 = 0.15400e5*_t763;
  const double _t783 = _t39*_t763;
  const double _t784 = (0.2800e4 / 0.3e1)*_t763;
  const double _t785 = _t42*_t763;
  const double _t786 = (0.5600e4 / 0.3e1)*_t763;
  const double _t787 = (0.9800e4 / 0.3e1)*_t763;
  const double _t788 = _t57*_t763;
  const double _t789 = (0.15680e5 / 0.3e1)*_t763;
  const double _t790 = _t60*_t763;
  const double _t791 = 0.7840e4*_t763;
  const double _t792 = _t33*_t763;
  const double _t793 = 0.14000e5*_t765;
  const double _t794 = _t36*_t765;
  const double _t795 = _t765*_t89;
  const double _t796 = _t146*_t765;
  const double _t797 = _t194*_t765;
  const double _t798 = 0.22000e5*_t765;
  const double _t799 = _t39*_t765;
  const double _t800 = 0.1000e4*_t765;
  const double _t801 = _t244*_t765;
  const double _t802 = (0.7000e4 / 0.3e1)*_t765;
  const double _t803 = _t57*_t765;
  const double _t804 = (0.14000e5 / 0.3e1)*_t765;
  const double _t805 = _t45*_t803;
  const double _t806 = _t60*_t765;
  const double _t807 = 0.8400e4*_t765;
  const double _t808 = _t33*_t765;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t809 = _t607*_t66;
  const double _t810 = _t530*_t6;
  const double _t811 = 0.009958719999999999*_t357;
  const double _t812 = _t357*_t364;
  const double _t813 = _t390*_t812;
  const double _t814 = _t357*_t394;
  const double _t815 = _t607*_t69;
  const double _t816 = _t366*params->d[1];
  const double _t817 = _t448*_t531;
  const double _t818 = (0.608e3 / 0.9e1)*_t621;
  const double _t819 = _t607*_t625 + _t619 + _t818*sigma_ss;
  const double _t820 = _t179*_t365;
  const double _t821 = 0.0074690399999999997*_t531;
  const double _t822 = 0.054772959999999996*_t607;
  const double _t823 = 0.019917439999999998*_t357;
  const double _t824 = 0.0093362999999999988*_t6;
  const double _t825 = _t374*_t453;
  const double _t826 = _t342/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t827 = 0.0003346675987682697*_t18*_t631 + _t607*_t632 - 1.4404813495839816e-6*_t630*_t826 - 0.0038861780616907062*_t633*sigma_ss;
  const double _t828 = 0.2e1*_t541;
  const double _t829 = _t14*_t607*_t611 + _t17*_t819 + _t271*_t617 + _t271*_t701 - _t272*_t691 - _t272*_t697 - _t272*_t705 + _t278*_t681 + _t387*_t828 + _t391*_t811 + _t398*_t537 + _t401*_t823 + _t403*_t579 - 0.16e2 / 0.3e1*_t530*_t812 + _t531*_t816 - _t532*_t689 - _t532*_t690 + _t536*_t550 + _t537*_t703 - _t538*_t704 - _t582*_t825 + _t615*_t810 + _t63*_t827 + _t696*_t811 - _t706*_t824 - _t78*_t822 - 0.018257653333333332*_t809 + 0.0049793599999999995*_t813 + 0.019917439999999998*_t814 - 0.036515306666666664*_t815 - 0.01120356*_t817 - _t820*_t821;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t831 = _t366*params->d[2];
  const double _t832 = _t548*_t744;
  const double _t833 = 0.2e1*_t617;
  const double _t834 = 8.3679837782399996e-5*_t287;
  const double _t835 = 0.014938079999999999*_t287;
  const double _t836 = _t364*_t365;
  const double _t837 = _t836*params->d[1];
  const double _t838 = 0.2e1*_t701;
  const double _t839 = _t77*_t819;
  const double _t840 = _t179*_t615;
  const double _t841 = _t271*_t754;
  const double _t842 = _t271*_t756;
  const double _t843 = _t569*_t629;
  const double _t844 = _t19*_t456;
  const double _t845 = _t364*_t370;
  const double _t846 = 0.00022314623408639997*_t370;
  const double _t847 = 0.10954591999999999*_t607;
  const double _t848 = 0.059752319999999998*_t357;
  const double _t849 = _t365*_t370;
  const double _t850 = 0.039834879999999996*_t357;
  const double _t851 = 0.018672599999999998*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t852 = (0.1e1 / (M_PI));
  const double _t859 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t860 = _t859*sigma_ss;
  const double _t861 = _t607*tau_s;
  const double _t862 = 0.08520238222222222*_t860 + 0.060858844444444435*_t861;
  const double _t863 = (0.1232e4 / 0.27e2)*params->d[1];
  const double _t864 = (0.880e3 / 0.27e2)*_t861;
  const double _t865 = -_t860*_t863 - _t864*params->d[2];
  const double _t866 = _t364*_t610*params->d[0];
  const double _t867 = 0.3e1*_t615;
  const double _t868 = 0.3e1*_t364;
  const double _t869 = 0.17040476444444444*_t860 + 0.12171768888888887*_t861;
  const double _t870 = _t364*_t366;
  const double _t871 = 0.3e1*_t366;
  const double _t872 = 0.25560714666666667*_t860 + 0.18257653333333332*_t861;
  const double _t873 = _t77*_t872;
  const double _t874 = _t620*params->d[4];
  const double _t875 = _t874*sigma_ss;
  const double _t876 = (0.5440e4 / 0.27e2)*tau_s;
  const double _t877 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t878 = _t877*params->d[3];
  const double _t879 = (0.1600e4 / 0.9e1)*_t370;
  const double _t880 = (0.1232e4 / 0.27e2)*_t21;
  const double _t881 = (0.1760e4 / 0.27e2)*_t74;
  const double _t882 = -0.6688e4 / 0.27e2*_t18*_t878 - _t623*_t879 - _t860*_t880 - _t861*_t881 - _t875*_t876;
  const double _t883 = -0.073030613333333327*_t608 - 0.066391466666666663*_t609;
  const double _t884 = _t365*_t883;
  const double _t885 = 0.2e1*_t616;
  const double _t886 = 0.3e1*_t617;
  const double _t887 = 0.024896799999999997*_t358 + 0.031120999999999999*_t359;
  const double _t888 = _t629*_t887;
  const double _t889 = 0.3e1*_t701;
  const double _t890 = _t315/pow(n_s, 0.11e2);
  const double _t891 = 0.33554896133100558*_t273;
  const double _t892 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t893 = (sigma_ss * sigma_ss * sigma_ss * sigma_ss);
  const double _t894 = 3.8412835988906175e-6*_t1*_t340*_t341*_t892*_t893 + 0.013591658656784932*_t10*_t18*_t274*_t275*_t877 - 0.00099744068652503909*_t630*_t890 - _t860*_t891;
  const double _t895 = 0.3e1*_t634;
  const double _t896 = 0.3e1*_t376;
  const double _t897 = (tau_s * tau_s * tau_s);
  const double _t898 = _t314*_t897;
  const double _t899 = (0.250e3 / 0.9e1)*_t898;
  const double _t900 = _t370*_t80;
  const double _t901 = (0.400e3 / 0.9e1)*_t622;
  const double _t902 = _t370*_t41;
  const double _t903 = _t29*_t898;
  const double _t904 = (0.1000e4 / 0.9e1)*_t898;
  const double _t905 = _t134*_t370;
  const double _t906 = _t370*_t44;
  const double _t907 = (0.4400e4 / 0.27e2)*_t861;
  const double _t908 = (0.4840e4 / 0.27e2)*_t861;
  const double _t909 = (0.440e3 / 0.9e1)*_t861;
  const double _t910 = (0.1760e4 / 0.27e2)*_t861;
  const double _t911 = (0.2200e4 / 0.27e2)*_t861;
  const double _t912 = (0.880e3 / 0.9e1)*_t861;
  const double _t913 = (0.3080e4 / 0.27e2)*_t861;
  const double _t914 = (0.3520e4 / 0.27e2)*_t861;
  const double _t915 = (0.440e3 / 0.3e1)*_t861;
  const double _t916 = (0.10000e5 / 0.3e1)*_t898;
  const double _t917 = _t36*_t898;
  const double _t918 = _t89*_t898;
  const double _t919 = _t146*_t898;
  const double _t920 = (0.13750e5 / 0.3e1)*_t898;
  const double _t921 = _t39*_t898;
  const double _t922 = (0.2500e4 / 0.9e1)*_t898;
  const double _t923 = _t42*_t898;
  const double _t924 = (0.5000e4 / 0.9e1)*_t898;
  const double _t925 = (0.8750e4 / 0.9e1)*_t898;
  const double _t926 = _t57*_t898;
  const double _t927 = (0.14000e5 / 0.9e1)*_t898;
  const double _t928 = _t60*_t898;
  const double _t929 = (0.7000e4 / 0.3e1)*_t898;
  const double _t930 = _t33*_t898;
  const double _t931 = _t370*_t622;
  const double _t932 = 0.2000e4*_t931;
  const double _t933 = (0.22000e5 / 0.9e1)*_t931;
  const double _t934 = _t39*_t931;
  const double _t935 = _t42*_t931;
  const double _t936 = _t45*_t931;
  const double _t937 = (0.2000e4 / 0.3e1)*_t931;
  const double _t938 = 0.1600e4*_t931;
  const double _t939 = (0.2800e4 / 0.3e1)*_t931;
  const double _t940 = (0.11200e5 / 0.9e1)*_t931;
  const double _t941 = _t101*_t911 + _t102*_t911 + _t105*_t912 + _t106*_t912 + _t109*_t913 + _t110*_t913 + _t113*_t914 + _t114*_t914 + _t117*_t915 + _t118*_t915 + _t133*_t899 - _t138*_t932 + (0.137500e6 / 0.9e1)*_t139*_t918 - 0.40000e5 / 0.9e1*_t140*_t931 - _t142*_t933 - _t143*_t933 + (0.60500e5 / 0.3e1)*_t144*_t919 - 0.48400e5 / 0.9e1*_t145*_t931 - 0.8800e4 / 0.3e1*_t147*_t931 + (0.500e3 / 0.3e1)*_t148*_t903 - 0.400e3 / 0.3e1*_t148*_t934 + 0.500e3*_t150*_t921 - 0.800e3 / 0.3e1*_t150*_t935 + (0.10000e5 / 0.9e1)*_t154*_t923 - 0.4000e4 / 0.9e1*_t154*_t936 + (0.12500e5 / 0.9e1)*_t155*_t923 - 0.10000e5 / 0.9e1*_t155*_t936 + 0.3500e4*_t157*_t926 - _t159*_t939 - _t160*_t939 + (0.49000e5 / 0.9e1)*_t161*_t928 - 0.19600e5 / 0.9e1*_t162*_t931 - _t164*_t940 - _t165*_t940 + 0.8000e4*_t166*_t930 - 0.25600e5 / 0.9e1*_t167*_t931 - _t169*_t938 - _t170*_t938 + 0.11250e5*_t171*_t917 - 0.3600e4*_t172*_t931 - _t173*_t932 + _t187*_t916 + 0.12500e5*_t189*_t917 + _t192*_t920 + (0.151250e6 / 0.9e1)*_t193*_t918 + (0.71500e5 / 0.9e1)*_t195*_t898 + (0.2000e4 / 0.3e1)*_t200*_t921 - 0.6400e4 / 0.9e1*_t200*_t935 + (0.12250e5 / 0.3e1)*_t206*_t926 + _t208*_t927 + (0.56000e5 / 0.9e1)*_t209*_t928 + _t210*_t929 + 0.9000e4*_t211*_t930 + (0.440e3 / 0.27e2)*_t32*_t861 + (0.55000e5 / 0.9e1)*_t35*_t919 - 0.4000e4 / 0.9e1*_t426*_t935 - _t429*_t937 - _t431*_t937 - _t432*_t938 + _t44*_t899 + _t461*_t899 - 0.800e3 / 0.3e1*_t47*_t934 + _t475*_t904 + _t477*_t922 + _t480*_t924 + _t482*_t922 + (0.6250e4 / 0.3e1)*_t483*_t898 + _t484*_t925 + _t486*_t924 + 0.2500e4*_t487*_t898 + _t489*_t927 + _t491*_t925 + _t493*_t929 + _t496*_t916 + _t497*_t920 + (0.440e3 / 0.27e2)*_t638*_t861 + _t640*_t864 - 0.400e3 / 0.3e1*_t641*_t906 - _t642*_t879 + _t721*_t904 + _t84*_t907 + _t85*_t907 + _t864*_t92 + _t88*_t908 + (0.500e3 / 0.9e1)*_t898*_t91 + _t90*_t908 - _t900*_t901 - _t901*_t902 - _t901*_t905 + 0.250e3*_t903*_t95 + _t909*_t94 + _t909*_t96 + _t910*_t97 + _t910*_t99 - 0.400e3*_t934*_t95;
  const double _t942 = _t14*_t865 + _t17*_t882 + _t22*_t873 + _t27*_t941 + _t284*_t866 + _t374*_t886 + _t374*_t889 + _t387*_t895 + _t391*_t615 + _t394*_t867 + _t400*_t884 + _t442*_t870 + _t451*_t617 + _t456*_t888 + _t550*_t752 + _t614*_t871 + _t627*_t871 + _t629*_t698 + _t63*_t894 + _t66*_t862 + _t681*_t896 + _t69*_t869 + _t690*_t868 + _t703*_t885;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t945 = _t6*_t615;
  const double _t946 = _t390*_t862;
  const double _t947 = _t17*_t865;
  const double _t948 = _t366*_t442;
  const double _t949 = _t366*params->d[0];
  const double _t950 = _t443*_t615;
  const double _t951 = _t363*_t366;
  const double _t952 = 0.033610679999999997*_t8;
  const double _t953 = (0.13120e5 / 0.27e2)*_t370;
  const double _t954 = 0.066391466666666663*_t357;
  const double _t955 = _t16*_t617;
  const double _t956 = _t125*_t869;
  const double _t957 = 0.044814239999999998*_t8;
  const double _t958 = _t399*_t628;
  const double _t959 = _t179*_t629;
  const double _t960 = _t365*_t840;
  const double _t961 = _t129*_t884;
  const double _t962 = _t400*_t883;
  const double _t963 = _t400*_t872;
  const double _t964 = 0.056017800000000006*_t6;
  const double _t965 = _t77*_t882;
  const double _t966 = _t456*_t887;
  const double _t967 = _t365*_t966;
  const double _t968 = _t456*_t884;
  const double _t969 = _t616*_t628;
  const double _t970 = _t456*_t969;
  const double _t971 = _t374*_t754;
  const double _t972 = _t374*_t756;
  const double _t973 = _t219*_t888;
  const double _t974 = _t629*_t761;
  const double _t975 = (0.3280e4 / 0.27e2)*tau_s;
  const double _t976 = _t347*_t897;
  const double _t977 = (0.1000e4 / 0.9e1)*_t976;
  const double _t978 = (0.1000e4 / 0.3e1)*_t976;
  const double _t979 = _t29*_t976;
  const double _t980 = (0.5000e4 / 0.9e1)*_t976;
  const double _t981 = _t370*tau_s;
  const double _t982 = (0.16400e5 / 0.3e1)*_t981;
  const double _t983 = (0.180400e6 / 0.27e2)*_t981;
  const double _t984 = _t39*_t981;
  const double _t985 = _t42*_t981;
  const double _t986 = _t45*_t981;
  const double _t987 = (0.16400e5 / 0.9e1)*_t981;
  const double _t988 = (0.13120e5 / 0.3e1)*_t981;
  const double _t989 = (0.22960e5 / 0.9e1)*_t981;
  const double _t990 = (0.91840e5 / 0.27e2)*_t981;
  const double _t991 = (0.70000e5 / 0.3e1)*_t976;
  const double _t992 = _t36*_t976;
  const double _t993 = _t89*_t976;
  const double _t994 = _t146*_t976;
  const double _t995 = (0.2200000e7 / 0.9e1)*_t139;
  const double _t996 = _t194*_t976;
  const double _t997 = (0.110000e6 / 0.3e1)*_t976;
  const double _t998 = _t39*_t976;
  const double _t999 = (0.5000e4 / 0.3e1)*_t976;
  const double _t1000 = _t244*_t976;
  const double _t1001 = (0.35000e5 / 0.9e1)*_t976;
  const double _t1002 = _t57*_t976;
  const double _t1003 = (0.70000e5 / 0.9e1)*_t976;
  const double _t1004 = _t1002*_t45;
  const double _t1005 = _t60*_t976;
  const double _t1006 = 0.14000e5*_t976;
  const double _t1007 = (0.196000e6 / 0.3e1)*_t206;
  const double _t1008 = _t33*_t976;
  const double _t1009 = _t364*_t607;
  const double _t1010 = _t357*_t615;
  const double _t1011 = _t531*params->d[1];
  const double _t1012 = 0.044814239999999998*_t357;
  const double _t1013 = 0.073030613333333327*_t607;
  const double _t1014 = _t537*_t628;
  const double _t1015 = 0.022407119999999999*_t6;
  const double _t1016 = _t215*sigma_ss;
  const double _t1017 = _t859*tau_s;
  const double _t1018 = (0.20944e5 / 0.81e2)*_t1016;
  const double _t1019 = (0.12320e5 / 0.81e2)*_t1017;
  const double _t1020 = 0.4e1*_t364;
  const double _t1021 = _t18/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t1022 = (0.108800e6 / 0.81e2)*_t620;
  const double _t1023 = (0.24640e5 / 0.81e2)*_t1017;
  const double _t1024 = 0.4e1*_t374;
  const double _t1025 = 0.6e1*_t627;
  const double _t1026 = (0.6160e4 / 0.81e2)*_t1017;
  const double _t1027 = _t339*(tau_s * tau_s * tau_s * tau_s);
  const double _t1028 = (0.5000e4 / 0.27e2)*_t1027;
  const double _t1029 = (0.5000e4 / 0.9e1)*_t1027;
  const double _t1030 = _t539*_t897;
  const double _t1031 = (0.4000e4 / 0.9e1)*_t1030;
  const double _t1032 = _t620*_t622;
  const double _t1033 = (0.27200e5 / 0.81e2)*_t1032;
  const double _t1034 = _t1027*_t29;
  const double _t1035 = (0.25000e5 / 0.27e2)*_t1027;
  const double _t1036 = _t1030*_t29;
  const double _t1037 = (0.16000e5 / 0.9e1)*_t1030;
  const double _t1038 = (0.61600e5 / 0.81e2)*_t1017;
  const double _t1039 = (0.67760e5 / 0.81e2)*_t1017;
  const double _t1040 = (0.6160e4 / 0.27e2)*_t1017;
  const double _t1041 = (0.30800e5 / 0.81e2)*_t1017;
  const double _t1042 = (0.12320e5 / 0.27e2)*_t1017;
  const double _t1043 = (0.43120e5 / 0.81e2)*_t1017;
  const double _t1044 = (0.49280e5 / 0.81e2)*_t1017;
  const double _t1045 = (0.6160e4 / 0.9e1)*_t1017;
  const double _t1046 = (0.350000e6 / 0.9e1)*_t1027;
  const double _t1047 = _t1027*_t36;
  const double _t1048 = _t1027*_t89;
  const double _t1049 = _t1027*_t146;
  const double _t1050 = _t1027*_t194;
  const double _t1051 = (0.550000e6 / 0.9e1)*_t1027;
  const double _t1052 = _t1027*_t39;
  const double _t1053 = (0.25000e5 / 0.9e1)*_t1027;
  const double _t1054 = _t1027*_t244;
  const double _t1055 = (0.175000e6 / 0.27e2)*_t1027;
  const double _t1056 = _t1027*_t57;
  const double _t1057 = (0.350000e6 / 0.27e2)*_t1027;
  const double _t1058 = _t1056*_t45;
  const double _t1059 = _t1027*_t60;
  const double _t1060 = (0.70000e5 / 0.3e1)*_t1027;
  const double _t1061 = _t1027*_t33;
  const double _t1062 = (0.160000e6 / 0.3e1)*_t1030;
  const double _t1063 = _t1030*_t36;
  const double _t1064 = _t1030*_t89;
  const double _t1065 = _t1030*_t146;
  const double _t1066 = (0.220000e6 / 0.3e1)*_t1030;
  const double _t1067 = _t1030*_t39;
  const double _t1068 = (0.40000e5 / 0.9e1)*_t1030;
  const double _t1069 = _t1030*_t42;
  const double _t1070 = (0.80000e5 / 0.9e1)*_t1030;
  const double _t1071 = (0.140000e6 / 0.9e1)*_t1030;
  const double _t1072 = _t1030*_t57;
  const double _t1073 = (0.224000e6 / 0.9e1)*_t1030;
  const double _t1074 = _t1030*_t60;
  const double _t1075 = (0.112000e6 / 0.3e1)*_t1030;
  const double _t1076 = _t1030*_t33;
  const double _t1077 = (0.136000e6 / 0.9e1)*_t1032;
  const double _t1078 = (0.1496000e7 / 0.81e2)*_t1032;
  const double _t1079 = _t1032*_t39;
  const double _t1080 = _t1032*_t42;
  const double _t1081 = _t1032*_t45;
  const double _t1082 = (0.136000e6 / 0.27e2)*_t1032;
  const double _t1083 = (0.108800e6 / 0.9e1)*_t1032;
  const double _t1084 = (0.190400e6 / 0.27e2)*_t1032;
  const double _t1085 = (0.761600e6 / 0.81e2)*_t1032;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  const double _t65 = my_piecewise3(_t5, 0, _hc0[0]*_t64);
#ifndef XC_DONT_COMPILE_VXC
  const double _t121 = my_piecewise3(_t5, 0, _hc0[0]*_t120);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t176 = my_piecewise3(_t5, 0, _hc0[0]*_t175);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t214 = my_piecewise3(_t5, 0, _hc0[0]*_t213);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t280 = my_piecewise3(_t5, 0, _hc0[0]*_t279);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t290 = my_piecewise3(_t5, 0, _hc0[0]*_t289);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t302 = my_piecewise3(_t5, 0, _hc0[0]*_t301);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t319 = my_piecewise3(_t5, 0, _hc0[0]*_t318);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t329 = my_piecewise3(_t5, 0, _hc0[0]*_t328);
  const double _t346 = my_piecewise3(_t5, 0, _hc0[0]*_t345);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t354 = _hc0[5]*_t3;
  const double _t355 = _t353*_t354;
  const double _t356 = (0.1e1 / 0.6e1)*_t355;
  const double _t389 = my_piecewise3(_t5, 0, _hc0[0]*_t388 - _t356*_t64);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t441 = my_piecewise3(_t5, 0, _hc0[0]*_t440 - _t120*_t356);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t500 = my_piecewise3(_t5, 0, _hc0[0]*_t499 - _t175*_t356);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t543 = my_piecewise3(_t5, 0, _hc0[0]*_t542 - _t279*_t356);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t561 = my_piecewise3(_t5, 0, _hc0[0]*_t560 - _t289*_t356);
  const double _t590 = my_piecewise3(_t5, 0, _hc0[0]*_t589 - _t318*_t356);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t601 = _t354*_t600;
  const double _t604 = _hc0[9]*_t10*_t603;
  const double _t605 = _t6*_t604;
  const double _t606 = (0.1e1 / 0.3e1)*_t355;
  const double _t683 = my_piecewise3(_t5, 0, _hc0[0]*_t682 - _t388*_t606 + _t599*_t601 + _t602*_t605);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t684 = (0.2e1 / 0.9e1)*_t601;
  const double _t685 = (0.1e1 / 0.36e2)*_t605;
  const double _t740 = my_piecewise3(_t5, 0, _hc0[0]*_t739 + _t120*_t684 + _t120*_t685 - _t440*_t606);
  const double _t830 = my_piecewise3(_t5, 0, _hc0[0]*_t829 + _t279*_t684 + _t279*_t685 - _t542*_t606);
  const double _t853 = _hc0[12]*_t852/(n_s * n_s * n_s * n_s);
  const double _t854 = _t122*_t354;
  const double _t855 = (0.14e2 / 0.27e2)*_t854;
  const double _t856 = _t357*_t604;
  const double _t857 = (0.1e1 / 0.9e1)*_t856;
  const double _t858 = _hc0[5]*_t353*_t4;
  const double _t943 = my_piecewise3(_t5, 0, _hc0[0]*_t942 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t388*_t600 + (0.1e1 / 0.12e2)*_hc0[9]*_t10*_t388*_t6*_t603 - _t602*_t853 - _t64*_t855 - _t64*_t857 - _t682*_t858);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t944 = (0.1e1 / 0.36e2)*_t853;
#endif

  const double f = my_piecewise3(_t5, 0, _t65*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t5, 0, _t121*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t5, 0, _t176*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t5, 0, _t214*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(-1.2500161111805135e-5*_t182*_t76 + 2.3341050837629257e-8*_t215*_t217 + 7.002315251288778e-8*_t215*_t219 + 4.6682101675258512e-9*_t216*params->d[0] - 1.000012888944411e-5*_t216*params->d[2] + 0.0080332644271103992*_t216*params->d[5] + _t27*(0.52800e5*_t139*_t234 + 0.75504e5*_t144*_t235 + _t148*_t222 + 0.432e3*_t150*_t226 + 0.1440e4*_t154*_t242 + 0.1200e4*_t155*_t242 + 0.8064e4*_t157*_t257 + 0.14112e5*_t161*_t261 + 0.23040e5*_t166*_t231 + 0.35640e5*_t171*_t233 + 0.59400e5*_t189*_t233 + 0.87120e5*_t193*_t234 + 0.720e3*_t199*_t242 + 0.384e3*_t200*_t226 + 0.14112e5*_t206*_t257 + 0.24192e5*_t209*_t261 + 0.38880e5*_t211*_t231 + 0.192e3*_t215*_t225 + 0.24024e5*_t215*_t239 + 0.2880e4*_t215*_t255 + _t220*_t221 + _t220*_t224 + _t220*_t47 + _t222*_t95 + _t227*_t228 + _t227*_t241 + _t229*_t230 + _t229*_t262 + 0.28800e5*_t231*_t232 + 0.43560e5*_t233*_t238 + 0.11880e5*_t234*_t62 + 0.17160e5*_t235*_t35 + _t236*_t237 + _t236*_t265 + _t243*_t245 + _t243*_t254 + 0.1920e4*_t246*params->a[4] + 0.3600e4*_t246*params->a[5] + _t247*_t249 + _t247*_t260 + 0.4200e4*_t250*_t251 + _t252*_t253 + _t252*_t263 + 0.7560e4*_t256*params->a[6] + 0.5880e4*_t256*params->a[7] + 0.10752e5*_t257*_t264 + _t258*_t259 + _t258*_t266 + 0.18144e5*_t261*_t267))));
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
  const double df_dsigma_ss = my_piecewise3(_t5, 0, _t280*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t5, 0, _t290*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t5, 0, _t302*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(-_t182*_t306 + _t212*_t278 + 1.1670525418814628e-8*_t217*_t303 + 3.501157625644389e-8*_t219*_t303 - 4.6875604169269262e-6*_t299*_t76 - _t304*_t305 + 2.3341050837629256e-9*_t304*params->d[0] - 3.7500483335415412e-6*_t304*params->d[2] + 0.0010041580533887999*_t304*params->d[4] + 0.0020083161067775998*_t304*params->d[5])));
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
  const double d2f_dsigma_ss2 = my_piecewise3(_t5, 0, _t319*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t5, 0, _t329*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t174*_t317 + 5.8352627094073142e-9*_t217*_t330 + 1.7505788128221945e-8*_t219*_t330 - _t299*_t306 - _t305*_t331 - 1.5625201389756421e-6*_t326*_t76 + 1.1670525418814628e-9*_t331*params->d[0] - 1.2500161111805137e-6*_t331*params->d[2] + 0.00066943870225919997*_t331*params->d[4] + _t332*params->d[3] + _t332*params->d[5])));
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
  const double d3f_dsigma_ss3 = my_piecewise3(_t5, 0, _t346*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t119*_t344 + 2.9176313547036571e-9*_t217*_t347 + 8.7528940641109725e-9*_t219*_t347 - 2.3437802084634627e-6*_t271*_t326 - _t338*_t76 + _t348*_t349 + 5.835262709407314e-10*_t348*params->d[0] - 9.3751208338538519e-7*_t348*params->d[1] - 3.1250402779512843e-7*_t348*params->d[2] + 0.00025103951334719997*_t348*params->d[4])));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(1.4588156773518285e-9*_t217*_t339 + 4.3764470320554863e-9*_t219*_t339 - 1.5625201389756418e-6*_t271*_t337 + _t349*_t350 + 2.917631354703657e-10*_t350*params->d[0] - 6.2500805559025686e-7*_t350*params->d[1] + _t63*(7.4111068176966226e-9*_t10*_t351*_t352*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 8.1027075914098964e-7*_t343))));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t5, 0, _t389*n_s + _t65);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t5, 0, _t121 + _t441*n_s);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t5, 0, _t176 + _t500*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t5, 0, _t214 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(0.00050207902669439995*_t130*_t397 + 0.0010041580533887999*_t177*_t502 - 0.35851391999999999*_t177*_t503 - 6.2500805559025682e-6*_t177*_t507 - _t180*_t501 - _t180*_t504 + _t212*_t376 + _t27*(-0.88000e5*_t139*_t516 - 0.125840e6*_t144*_t517 + 0.6600e4*_t146*_t291*_t34*params->a[10] + 0.21780e5*_t146*_t291*_t34*params->a[11] - _t148*_t510 - 0.720e3*_t150*_t511 - 0.2400e4*_t154*_t519 - 0.2000e4*_t155*_t519 - 0.13440e5*_t157*_t526 - 0.23520e5*_t161*_t528 - 0.38400e5*_t166*_t514 - 0.59400e5*_t171*_t515 - 0.99000e5*_t189*_t515 - 0.145200e6*_t193*_t516 + 0.8580e4*_t194*_t291*_t37*params->a[11] - 0.1200e4*_t199*_t519 - 0.640e3*_t200*_t511 - 0.23520e5*_t206*_t526 - 0.40320e5*_t209*_t528 - 0.64800e5*_t211*_t514 - _t221*_t509 - _t224*_t509 - 0.320e3*_t225*_t508 - _t228*_t512 - _t230*_t513 - 0.48000e5*_t232*_t514 - _t237*_t518 - 0.72600e5*_t238*_t515 - 0.40040e5*_t239*_t508 - _t241*_t512 - _t245*_t520 - _t249*_t522 - 0.7000e4*_t250*_t523 - _t253*_t524 - _t254*_t520 - 0.4800e4*_t255*_t508 - _t259*_t527 - _t260*_t522 - _t262*_t513 - _t263*_t524 - 0.17920e5*_t264*_t526 - _t265*_t518 - _t266*_t527 - 0.30240e5*_t267*_t528 + 0.30e2*_t29*_t291*_t46*params->a[1] + 0.180e3*_t29*_t291*_t46*params->a[2] + 0.270e3*_t29*_t291*_t46*params->a[3] + 0.120e3*_t29*_t291*_t46*params->a[4] + 0.3600e4*_t291*_t33*_t55*params->a[10] + 0.2520e4*_t291*_t33*_t55*params->a[7] + 0.8640e4*_t291*_t33*_t55*params->a[8] + 0.9720e4*_t291*_t33*_t55*params->a[9] + 0.13500e5*_t291*_t36*_t58*params->a[10] + 0.4950e4*_t291*_t36*_t58*params->a[11] + 0.3600e4*_t291*_t36*_t58*params->a[8] + 0.12150e5*_t291*_t36*_t58*params->a[9] + 0.120e3*_t291*_t39*_t48*params->a[2] + 0.540e3*_t291*_t39*_t48*params->a[3] + 0.720e3*_t291*_t39*_t48*params->a[4] + 0.300e3*_t291*_t39*_t48*params->a[5] + 0.300e3*_t291*_t42*_t51*params->a[3] + 0.1200e4*_t291*_t42*_t51*params->a[4] + 0.1500e4*_t291*_t42*_t51*params->a[5] + 0.600e3*_t291*_t42*_t51*params->a[6] + 0.30e2*_t291*_t43*params->a[1] + 0.60e2*_t291*_t43*params->a[2] + 0.30e2*_t291*_t43*params->a[3] + 0.600e3*_t291*_t45*_t54*params->a[4] + 0.2250e4*_t291*_t45*_t54*params->a[5] + 0.2700e4*_t291*_t45*_t54*params->a[6] + 0.1050e4*_t291*_t45*_t54*params->a[7] + 0.1050e4*_t291*_t49*_t57*params->a[5] + 0.3780e4*_t291*_t49*_t57*params->a[6] + 0.4410e4*_t291*_t49*_t57*params->a[7] + 0.1680e4*_t291*_t49*_t57*params->a[8] + 0.1680e4*_t291*_t52*_t60*params->a[6] + 0.5880e4*_t291*_t52*_t60*params->a[7] + 0.6720e4*_t291*_t52*_t60*params->a[8] + 0.2520e4*_t291*_t52*_t60*params->a[9] + 0.16500e5*_t291*_t61*_t89*params->a[10] + 0.18150e5*_t291*_t61*_t89*params->a[11] + 0.4950e4*_t291*_t61*_t89*params->a[9] - 0.28600e5*_t35*_t517 - _t463*_t508 - _t510*_t95 - 0.19800e5*_t516*_t62 - 0.3200e4*_t521*params->a[4] - 0.6000e4*_t521*params->a[5] - 0.12600e5*_t525*params->a[6] - 0.9800e4*_t525*params->a[7]) - 0.0016735967556480002*_t287*_t76 + 1.3444272000000002*_t292*params->d[5] + 1.5625201389756421e-6*_t293 - 0.0025103951334719998*_t295 + 6.2500805559025682e-6*_t297 + 1.5625201389756424e-5*_t300 - _t374*_t505 - _t451*_t505 + 0.00083679837782399988*_t455*_t506) - _t213*_t356));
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
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t5, 0, _t280 + _t543*n_s);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t5, 0, _t290 + _t561*n_s);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t5, 0, _t302 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t131*_t536 + _t174*_t541 - _t183*_t218*_t291*_t365 - 1.5625201389756421e-6*_t217*_t564 - 0.00055786558521600006*_t271*_t287 + _t278*_t498 + 0.00033471935112959998*_t291*_t502 + _t298*_t397 - 1.5625201389756421e-6*_t299*_t374 - _t321*_t562 + 0.26888543999999998*_t321*params->d[4] + 0.26888544000000003*_t321*params->d[5] + 9.3751208338538519e-7*_t322 - 0.0010041580533887999*_t323 + 3.7500483335415408e-6*_t325 + 9.3751208338538523e-6*_t327 - _t453*_t567*params->d[4] - _t501*_t563 - _t503*_t567 - _t504*_t563 + _t506*_t571 + _t564*_t566 - _t568*_t76 + _t569*_t570) - _t301*_t356));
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
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t5, 0, _t319 + _t590*n_s);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t5, 0, _t329 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t119*_t588 - 7.8126006948782103e-7*_t217*_t592 + 5.4688204864147463e-6*_t22*_t337 - 0.00072522526078079997*_t271*_t312 + _t298*_t536 + _t313*_t397 + _t317*_t439 + 8.3679837782399996e-5*_t320*_t502 - 1.5625201389756421e-6*_t320*_t507 - 7.8126006948782103e-7*_t326*_t374 - 0.00058575886447679996*_t333*params->d[1] - 0.00029287943223839998*_t333*params->d[2] + 0.15684983999999999*_t333*params->d[4] + 5.4688204864147468e-7*_t334 + 0.15684983999999999*_t335 + 2.1875281945658987e-6*_t336 - _t501*_t591 - _t504*_t591 + _t506*_t586 + _t566*_t592 + _t569*_t571 - _t584*_t76 - _t593*params->d[3] - _t593*params->d[4]) - _t328*_t356));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t5, 0, _t346 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(1.2500161111805135e-6*_t179*_t539 - 3.9063003474391051e-7*_t217*_t596 - 0.00066943870225919986*_t271*_t583 + 0.00012551975667359999*_t312*_t536 - 7.8126006948782103e-7*_t314*_t507 - _t314*_t597*params->d[3] - _t338*_t374 + _t344*_t387 + 3.1250402779512837e-6*_t456*_t539 - _t501*_t595 - _t504*_t595 - _t562*_t594 + 0.00012551975667359999*_t565*_t596 + 0.00020919959445599997*_t569*_t585 + 3.1250402779512843e-7*_t594*params->d[0] + 0.26888543999999998*_t594*params->d[3] + _t63*(3.7812635426579517e-6*_t1*_t340*_t341*_t587*sigma_ss - 1.976295151385766e-8*_t18*_t598/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.00017717696405378984*_t540)) - _t345*_t356));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t5, 0, 0.2e1*_t389 + _t683*n_s);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t5, 0, 0.2e1*_t441 + _t740*n_s);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t5, 0, 0.2e1*_t500 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t122*_t457*_t616 + 0.00041839918891199994*_t122*_t760 + _t124*_t130*_t629 + _t126*_t743 + _t126*_t746 - _t127*_t749 - _t128*_t751 + 0.00033471935112959998*_t130*_t614 - 0.059752319999999998*_t130*_t748 + _t131*_t627 + _t131*_t747 + _t131*_t752 + _t174*_t634 - 0.00037191039014399999*_t179*_t557 - 0.037345199999999995*_t181*_t452*_t629 + _t27*(-_t133*_t764 + _t134*_t762 + _t138*_t770 - 0.154000e6 / 0.3e1*_t139*_t780 + (0.440000e6 / 0.3e1)*_t139*_t796 + _t142*_t771 + _t143*_t771 - 0.67760e5*_t144*_t781 + (0.629200e6 / 0.3e1)*_t144*_t797 + _t148*_t767 - 0.560e3*_t148*_t768 + 0.1200e4*_t150*_t776 - 0.1680e4*_t150*_t783 - 0.11200e5 / 0.3e1*_t154*_t785 + 0.4000e4*_t154*_t799 - 0.14000e5 / 0.3e1*_t155*_t785 + (0.10000e5 / 0.3e1)*_t155*_t799 - 0.11760e5*_t157*_t788 + 0.22400e5*_t157*_t806 + _t159*_t774 + _t160*_t774 - 0.54880e5 / 0.3e1*_t161*_t790 + 0.39200e5*_t161*_t808 + _t164*_t775 + _t165*_t775 - 0.26880e5*_t166*_t792 + 0.64000e5*_t166*_t794 + _t169*_t773 + _t170*_t773 - 0.37800e5*_t171*_t779 + 0.99000e5*_t171*_t795 + _t173*_t770 - _t187*_t778 - 0.42000e5*_t189*_t779 + 0.165000e6*_t189*_t795 - _t192*_t782 - 0.169400e6 / 0.3e1*_t193*_t780 + 0.242000e6*_t193*_t796 - 0.80080e5 / 0.3e1*_t195*_t763 + 0.2000e4*_t199*_t799 + (0.3200e4 / 0.3e1)*_t200*_t776 - 0.2240e4*_t200*_t783 - 0.13720e5*_t206*_t788 + 0.39200e5*_t206*_t806 - _t208*_t789 - 0.62720e5 / 0.3e1*_t209*_t790 + 0.67200e5*_t209*_t808 - _t210*_t791 - 0.30240e5*_t211*_t792 + 0.108000e6*_t211*_t794 + _t221*_t766 + _t224*_t766 + (0.1600e4 / 0.3e1)*_t225*_t765 + _t228*_t777 + _t230*_t793 + 0.80000e5*_t232*_t794 + _t237*_t798 + 0.121000e6*_t238*_t795 + (0.200200e6 / 0.3e1)*_t239*_t765 + _t241*_t777 + _t245*_t800 + _t249*_t802 + (0.35000e5 / 0.3e1)*_t250*_t803 + _t253*_t804 + _t254*_t800 + 0.8000e4*_t255*_t765 + _t259*_t807 + _t260*_t802 + _t262*_t793 + _t263*_t804 + (0.89600e5 / 0.3e1)*_t264*_t806 + _t265*_t798 + _t266*_t807 + 0.50400e5*_t267*_t808 - 0.61600e5 / 0.3e1*_t35*_t781 + (0.143000e6 / 0.3e1)*_t35*_t797 + _t41*_t762 + _t429*_t772 + _t431*_t772 + _t432*_t773 - _t44*_t764 - _t461*_t764 + _t47*_t766 - _t475*_t769 - _t477*_t784 - _t480*_t786 - _t482*_t784 - 0.7000e4*_t483*_t763 - _t484*_t787 - _t486*_t786 - 0.8400e4*_t487*_t763 - _t489*_t789 - _t491*_t787 - _t493*_t791 - _t496*_t778 - _t497*_t782 + 0.33000e5*_t62*_t796 + (0.1040e4 / 0.9e1)*_t643*_t91 + (0.260e3 / 0.3e1)*_t644 + (0.26000e5 / 0.9e1)*_t657 + (0.31460e5 / 0.9e1)*_t659 + (0.5720e4 / 0.3e1)*_t660 + (0.260e3 / 0.3e1)*_t662 + 0.260e3*_t663 + (0.520e3 / 0.3e1)*_t665 + (0.520e3 / 0.3e1)*_t667 + (0.4160e4 / 0.9e1)*_t668 + (0.2600e4 / 0.9e1)*_t670 + (0.2600e4 / 0.9e1)*_t672 + (0.6500e4 / 0.9e1)*_t673 + (0.12740e5 / 0.9e1)*_t677 + (0.16640e5 / 0.9e1)*_t679 + 0.2340e4*_t680 - _t721*_t769 + _t762*_t80 - 0.560e3 / 0.3e1*_t763*_t91 + _t767*_t95 - 0.840e3*_t768*_t95 + (0.16000e5 / 0.3e1)*_t801*params->a[4] + 0.10000e5*_t801*params->a[5] + 0.21000e5*_t805*params->a[6] + (0.49000e5 / 0.3e1)*_t805*params->a[7]) + (0.1040e4 / 0.9e1)*_t307*params->d[5] + 0.00040290292265599995*_t308 + 0.0012087087679680001*_t310 - 0.00027893279260799998*_t443*_t72 - _t446*_t745 + _t447*_t617 + _t449*_t755 + _t450*_t750 - 0.029876159999999999*_t452*_t756 + 0.00055786558521599995*_t455*_t761 + _t498*_t635 - 0.43154453333333331*_t544 - 0.00013946639630399999*_t547*params->d[0] + 0.2240712*_t549 - 0.00055786558521599995*_t551 - 0.00055786558521600006*_t553 + _t555*_t753 + 0.0024174175359360003*_t556 - 0.00092977597535999989*_t558 - 0.0011157311704320001*_t559 + _t570*_t758 - 0.00069733198151999997*_t628*_t759 + 0.0497936*_t741*params->d[2] - 0.160e3 / 0.3e1*_t741*params->d[5] - 0.059752319999999998*_t757*_t8) + _t175*_t684 + _t175*_t685 - _t499*_t606));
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
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t5, 0, 0.2e1*_t543 + _t830*n_s);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t5, 0, 0.2e1*_t561 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t119*_t827 - _t127*_t822 + _t17*_t694 - 0.00024174175359359997*_t179*_t585 - 0.00018130631519519997*_t19*_t443 + 0.067221360000000008*_t19*_t445 + 0.0124484*_t19*_t816 + 0.019917439999999998*_t19*_t831 + 0.0019339340287488*_t22*_t583 - _t272*_t751 + _t278*_t738 - _t286*_t700 + _t298*_t614 - 0.52e2 / 0.3e1*_t366*_t367 - 0.17261781333333334*_t370*_t392 - _t374*_t568 + _t399*_t841 - _t402*_t842 + _t439*_t828 + _t449*_t552 + _t450*_t579 - 0.00060435438398399985*_t456*_t585 - _t506*_t629*_t824 - _t536*_t708 + _t537*_t755 - _t538*_t756*_t76 + _t545*_t743 + _t545*_t746 + _t554*_t702 + _t555*_t823 + 0.00013946639630399999*_t557*_t758 + _t571*_t761 + 0.00032232233812479991*_t572 - 0.17261781333333331*_t573 - 9.0653157597599983e-5*_t576*params->d[0] + 0.078424919999999995*_t576*params->d[1] - 0.00036261263039039993*_t577 + 0.0009669670143744*_t578 - 0.00036261263039039999*_t581 - _t582*_t757 + 0.00013946639630399999*_t616*_t759 + _t627*_t834 - 0.00045326578798799994*_t628*_t844 - _t707*_t843 - 0.01120356*_t72*_t745 + 0.00020919959445599997*_t72*_t760 - _t72*_t832 + 8.3679837782399996e-5*_t72*_t840 + _t73*_t833 + _t73*_t838 + _t747*_t834 - _t748*_t835 - _t79*_t839 - _t835*_t837) + _t289*_t684 + _t289*_t685 - _t560*_t606));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t5, 0, 0.2e1*_t590 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(0.00070662974127359986*_t125*_t620 + _t17*_t818 - 0.00014876415605759999*_t179*_t849 + 0.00010459979722799998*_t19*_t760 - _t19*_t832 + 4.1839918891199998e-5*_t19*_t840 + _t20*_t833 + _t20*_t838 - _t286*_t847 + 8.3679837782399996e-5*_t312*_t614 - 0.014938079999999999*_t312*_t837 + _t313*_t627 + _t313*_t747 + _t317*_t681 - 0.64e2 / 0.3e1*_t366*_t371 - 0.00011157311704319999*_t370*_t443 - _t370*_t457*_t628 + 0.019917439999999998*_t370*_t816 - 0.00044629246817279994*_t374*_t583 + 0.2e1*_t387*_t588 + 0.00023554324709119994*_t390*_t620 + 0.0014132594825471997*_t400*_t620 - _t448*_t846 - _t454*_t536*_t6 - 0.00037191039014399993*_t456*_t849 - 0.25228757333333329*_t530*_t620 + _t552*_t848 + _t554*_t850 + _t574*_t743 + _t574*_t746 + _t579*_t841 - _t580*_t839 - _t582*_t842 + 0.00013946639630399999*_t585*_t761 + _t586*_t758 + 6.9733198151999994e-5*_t616*_t844 + _t63*(-1.3504512652349827e-5*_t18*_t826 + 5.270120403695376e-8*_t598*_t630/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + 0.001095872333221589*_t631*sigma_ss - 0.0045438389644383642*_t633) - _t698*_t846 - 5.5786558521599993e-5*_t742*_t845 + 0.089628479999999983*_t77*_t845*params->d[1] - _t843*_t851) + _t318*_t684 + _t318*_t685 - _t589*_t606));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t5, 0, 0.3e1*_t683 + _t943*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t5, 0, 0.3e1*_t740 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t119*_t894 - _t128*_t364*_t743 - _t128*_t973 + _t17*(-_t395*_t953 - _t607*_t881 - 0.7904e4 / 0.27e2*_t875) + _t27*(-0.80000e5 / 0.9e1*_t1000*params->a[4] - 0.50000e5 / 0.3e1*_t1000*params->a[5] - _t1001*_t249 - _t1001*_t260 - 0.175000e6 / 0.9e1*_t1002*_t250 - _t1003*_t253 - _t1003*_t263 - 0.35000e5*_t1004*params->a[6] - 0.245000e6 / 0.9e1*_t1004*params->a[7] - _t1005*_t1007 - 0.112000e6 / 0.3e1*_t1005*_t157 - 0.448000e6 / 0.9e1*_t1005*_t264 - _t1006*_t259 - _t1006*_t266 - 0.196000e6 / 0.3e1*_t1008*_t161 - 0.112000e6*_t1008*_t209 - 0.84000e5*_t1008*_t267 - _t138*_t982 - 0.328000e6 / 0.27e2*_t140*_t981 - _t142*_t983 - _t143*_t983 - 0.3146000e7 / 0.9e1*_t144*_t996 - 0.396880e6 / 0.27e2*_t145*_t981 + (0.143000e6 / 0.3e1)*_t146*_t314*_t34*_t622*params->a[10] + 0.157300e6*_t146*_t314*_t34*_t622*params->a[11] - 0.72160e5 / 0.9e1*_t147*_t981 - _t148*_t978 - 0.3280e4 / 0.9e1*_t148*_t984 - 0.2000e4*_t150*_t979 - 0.6560e4 / 0.9e1*_t150*_t985 - 0.32800e5 / 0.27e2*_t154*_t986 - 0.20000e5 / 0.3e1*_t154*_t998 - 0.82000e5 / 0.27e2*_t155*_t986 - 0.50000e5 / 0.9e1*_t155*_t998 - _t159*_t989 - _t160*_t989 - 0.160720e6 / 0.27e2*_t162*_t981 - _t164*_t990 - _t165*_t990 - 0.320000e6 / 0.3e1*_t166*_t992 - 0.209920e6 / 0.27e2*_t167*_t981 - _t169*_t988 - _t170*_t988 - 0.165000e6*_t171*_t993 - 0.9840e4*_t172*_t981 - _t173*_t982 - 0.275000e6*_t189*_t993 - 0.1210000e7 / 0.3e1*_t193*_t994 + (0.185900e6 / 0.3e1)*_t194*_t314*_t37*_t622*params->a[11] - 0.10000e5 / 0.3e1*_t199*_t998 - 0.16000e5 / 0.9e1*_t200*_t979 - 0.52480e5 / 0.27e2*_t200*_t985 - 0.180000e6*_t211*_t992 - _t221*_t977 - _t224*_t977 - 0.8000e4 / 0.9e1*_t225*_t976 - _t228*_t980 - _t230*_t991 - 0.400000e6 / 0.3e1*_t232*_t992 - _t237*_t997 - 0.605000e6 / 0.3e1*_t238*_t993 - 0.1001000e7 / 0.9e1*_t239*_t976 - _t241*_t980 - _t245*_t999 - _t254*_t999 - 0.40000e5 / 0.3e1*_t255*_t976 - _t262*_t991 - _t265*_t997 + (0.650e3 / 0.3e1)*_t29*_t314*_t46*_t622*params->a[1] + 0.1300e4*_t29*_t314*_t46*_t622*params->a[2] + 0.1950e4*_t29*_t314*_t46*_t622*params->a[3] + (0.2600e4 / 0.3e1)*_t29*_t314*_t46*_t622*params->a[4] + (0.440e3 / 0.27e2)*_t29*_t40*_t607*params->a[1] + (0.880e3 / 0.27e2)*_t29*_t40*_t607*params->a[2] + (0.440e3 / 0.27e2)*_t31*_t607*params->a[1] + 0.26000e5*_t314*_t33*_t55*_t622*params->a[10] + 0.18200e5*_t314*_t33*_t55*_t622*params->a[7] + 0.62400e5*_t314*_t33*_t55*_t622*params->a[8] + 0.70200e5*_t314*_t33*_t55*_t622*params->a[9] + 0.97500e5*_t314*_t36*_t58*_t622*params->a[10] + 0.35750e5*_t314*_t36*_t58*_t622*params->a[11] + 0.26000e5*_t314*_t36*_t58*_t622*params->a[8] + 0.87750e5*_t314*_t36*_t58*_t622*params->a[9] + (0.2600e4 / 0.3e1)*_t314*_t39*_t48*_t622*params->a[2] + 0.3900e4*_t314*_t39*_t48*_t622*params->a[3] + 0.5200e4*_t314*_t39*_t48*_t622*params->a[4] + (0.6500e4 / 0.3e1)*_t314*_t39*_t48*_t622*params->a[5] + (0.6500e4 / 0.3e1)*_t314*_t42*_t51*_t622*params->a[3] + (0.26000e5 / 0.3e1)*_t314*_t42*_t51*_t622*params->a[4] + (0.32500e5 / 0.3e1)*_t314*_t42*_t51*_t622*params->a[5] + (0.13000e5 / 0.3e1)*_t314*_t42*_t51*_t622*params->a[6] + (0.650e3 / 0.3e1)*_t314*_t43*_t622*params->a[1] + (0.1300e4 / 0.3e1)*_t314*_t43*_t622*params->a[2] + (0.650e3 / 0.3e1)*_t314*_t43*_t622*params->a[3] + (0.13000e5 / 0.3e1)*_t314*_t45*_t54*_t622*params->a[4] + 0.16250e5*_t314*_t45*_t54*_t622*params->a[5] + 0.19500e5*_t314*_t45*_t54*_t622*params->a[6] + (0.22750e5 / 0.3e1)*_t314*_t45*_t54*_t622*params->a[7] + (0.22750e5 / 0.3e1)*_t314*_t49*_t57*_t622*params->a[5] + 0.27300e5*_t314*_t49*_t57*_t622*params->a[6] + 0.31850e5*_t314*_t49*_t57*_t622*params->a[7] + (0.36400e5 / 0.3e1)*_t314*_t49*_t57*_t622*params->a[8] + (0.36400e5 / 0.3e1)*_t314*_t52*_t60*_t622*params->a[6] + (0.127400e6 / 0.3e1)*_t314*_t52*_t60*_t622*params->a[7] + (0.145600e6 / 0.3e1)*_t314*_t52*_t60*_t622*params->a[8] + 0.18200e5*_t314*_t52*_t60*_t622*params->a[9] + (0.357500e6 / 0.3e1)*_t314*_t61*_t622*_t89*params->a[10] + (0.393250e6 / 0.3e1)*_t314*_t61*_t622*_t89*params->a[11] + 0.35750e5*_t314*_t61*_t622*_t89*params->a[9] + (0.4400e4 / 0.27e2)*_t33*_t607*_t61*params->a[10] + (0.440e3 / 0.3e1)*_t33*_t607*_t61*params->a[9] + (0.4400e4 / 0.27e2)*_t34*_t36*_t607*params->a[10] + (0.4840e4 / 0.27e2)*_t34*_t36*_t607*params->a[11] - 0.715000e6 / 0.9e1*_t35*_t996 + (0.4840e4 / 0.27e2)*_t37*_t607*_t89*params->a[11] - 0.6560e4 / 0.9e1*_t370*_t39*_t421 + (0.880e3 / 0.27e2)*_t39*_t43*_t607*params->a[2] + (0.440e3 / 0.9e1)*_t39*_t43*_t607*params->a[3] - 0.3280e4 / 0.9e1*_t405*_t906 - _t406*_t953 + (0.440e3 / 0.9e1)*_t42*_t46*_t607*params->a[3] + (0.1760e4 / 0.27e2)*_t42*_t46*_t607*params->a[4] - 0.32800e5 / 0.27e2*_t426*_t985 - _t429*_t987 - _t431*_t987 - _t432*_t988 + (0.1760e4 / 0.27e2)*_t45*_t48*_t607*params->a[4] + (0.2200e4 / 0.27e2)*_t45*_t48*_t607*params->a[5] - _t47*_t977 + (0.2200e4 / 0.27e2)*_t49*_t51*_t607*params->a[5] + (0.880e3 / 0.9e1)*_t49*_t51*_t607*params->a[6] + (0.880e3 / 0.9e1)*_t52*_t54*_t607*params->a[6] + (0.3080e4 / 0.27e2)*_t52*_t54*_t607*params->a[7] + (0.3080e4 / 0.27e2)*_t55*_t57*_t607*params->a[7] + (0.3520e4 / 0.27e2)*_t55*_t57*_t607*params->a[8] + (0.3520e4 / 0.27e2)*_t58*_t60*_t607*params->a[8] + (0.440e3 / 0.3e1)*_t58*_t60*_t607*params->a[9] - 0.55000e5*_t62*_t994 - _t900*_t975 - _t902*_t975 - _t905*_t975 - _t95*_t978 - 0.3280e4 / 0.3e1*_t95*_t984 - _t994*_t995) - 0.033195733333333331*_t357*_t391 - 0.14938080000000001*_t357*_t403 + _t364*_t392*_t716 - _t364*_t746*_t952 - 0.10e2*_t392*_t6*_t615 + _t393*_t869 + _t397*_t886 + _t397*_t889 - _t398*_t700 + _t399*_t691 + _t399*_t962 - _t401*_t954 - _t402*_t453*_t747 - _t402*_t963 + _t439*_t895 - _t448*_t615*_t952 + _t449*_t690 + _t449*_t697 + _t449*_t951 - _t504*_t836*_t957 + _t506*_t888 + 0.0248968*_t531*_t820 - 0.10e2*_t531*_t831 + 0.0062242*_t531*_t949 - _t597*_t627*_t8 + 0.031120999999999999*_t6*_t706 - 0.880e3 / 0.27e2*_t607*_t67 + 0.18257653333333332*_t607*_t78 + _t615*_t75*_t831 - _t616*_t699 + _t617*_t692 - _t629*_t707*_t758 + _t687*_t948 + _t687*_t955 + _t687*_t959 + _t688*_t945 + _t689*_t702 + _t692*_t701 + _t695*_t871 - _t696*_t954 + _t698*_t958 - _t70*_t946 - _t70*_t947 + _t702*_t967 - _t703*_t749 + _t704*_t753 + _t705*_t964 - _t707*_t968 + _t738*_t896 + _t750*_t825 + _t755*_t885 + _t76*_t873 + _t76*_t961 - _t79*_t950 - _t79*_t956 - _t79*_t965 - 0.029876159999999999*_t8*_t960 - 0.037345199999999995*_t8*_t970 - 0.056017799999999993*_t8*_t974 + 0.060858844444444435*_t809 - 0.033195733333333331*_t813 - 0.099587199999999987*_t814 + 0.12171768888888887*_t815 + 0.056017800000000006*_t817 - _t957*_t972 + _t958*_t966 + _t964*_t971) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t440*_t600 + (0.1e1 / 0.12e2)*_hc0[9]*_t10*_t440*_t6*_t603 - _t120*_t855 - _t120*_t857 - _t120*_t944 - _t739*_t858));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t5, 0, 0.3e1*_t830 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(-0.036515306666666664*_t1009*_t390 + (0.88e2 / 0.3e1)*_t1009*_t530 + 0.0049793599999999995*_t1010*_t390 - 0.8e1*_t1010*_t530 + _t1011*_t617 + _t1011*_t701 + _t1012*_t693 + _t1012*_t705 + _t1012*_t971 - _t1013*_t401 - _t1013*_t696 + _t1014*_t698 + _t1014*_t966 - _t1015*_t453*_t627 - _t1015*_t972 - _t14*_t859*_t863 + _t17*(-_t859*_t880 - _t874*_t876 - 0.13376e5 / 0.27e2*_t878*sigma_ss) - _t179*_t616*_t821 - 0.0093362999999999988*_t217*_t531*_t629 + _t271*_t873 + _t271*_t961 - _t272*_t950 - _t272*_t956 - _t272*_t965 + _t278*_t941 + 0.024896799999999997*_t357*_t706 - 0.022407119999999999*_t365*_t504*_t531 + 0.3e1*_t387*_t827 - 0.036515306666666664*_t391*_t607 - _t394*_t847 - _t398*_t822 - 0.16431888*_t403*_t607 - _t442*_t453*_t821 - 0.016805339999999998*_t448*_t945 - 0.01120356*_t531*_t743 - 0.016805339999999998*_t531*_t746 - _t532*_t946 - _t532*_t947 + _t536*_t886 + _t536*_t889 + _t537*_t691 + _t537*_t962 - _t538*_t963 + 0.3e1*_t541*_t681 + _t550*_t945*params->d[1] + _t569*_t888 + _t579*_t690 + _t579*_t697 + _t579*_t951 - _t580*_t973 - _t582*_t960 - 0.028008899999999996*_t6*_t974 + _t63*(4.273428003765812e-5*_t1*_t340*_t341*_t630*_t892 + 0.030252401526392267*_t10*_t274*_t275*_t877*sigma_ss - 0.0044841083495094959*_t18*_t890 - 1.4053654409854336e-7*_t598*_t893/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - _t859*_t891) + 0.08520238222222222*_t66*_t859 + _t689*_t823 + 0.17040476444444444*_t69*_t859 - _t703*_t847 + _t704*_t850 + 0.25560714666666667*_t78*_t859 + _t810*_t869 + _t811*_t948 + _t811*_t955 + _t811*_t959 - 0.8e1*_t812*_t816 + 0.019917439999999998*_t812*_t820 + 0.0049793599999999995*_t812*_t949 + _t819*_t871 + _t823*_t967 - _t824*_t968 + _t825*_t848 + _t841*_t885 - _t851*_t970) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t542*_t600 + (0.1e1 / 0.12e2)*_hc0[9]*_t10*_t542*_t6*_t603 - _t279*_t855 - _t279*_t857 - _t279*_t944 - _t829*_t858));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t5, 0, 0.4e1*_t943 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t1020*_t504*_t629 + _t1020*_t947 + _t1024*_t181*_t888 + _t1024*_t873 + _t1024*_t961 + _t1025*_t617 + _t1025*_t701 + _t14*(_t1018*params->d[1] + _t1019*params->d[2]) + _t16*_t869*_t871 + _t17*(_t1018*_t21 + (0.167200e6 / 0.81e2)*_t1021*params->d[3] + _t1022*_t623 + _t1023*_t74 + (0.44000e5 / 0.27e2)*_t877*params->d[4]*sigma_ss*tau_s) + _t27*(-_t1007*_t1072 - _t101*_t1041 - _t1019*_t640 - _t1019*_t92 - _t102*_t1041 + _t1022*_t642 - _t1023*_t97 - _t1023*_t99 - _t1026*_t32 - _t1026*_t638 + (0.40000e5 / 0.27e2)*_t1027*_t225 + (0.5005000e7 / 0.27e2)*_t1027*_t239 + (0.200000e6 / 0.9e1)*_t1027*_t255 + _t1028*_t221 + _t1028*_t224 + _t1028*_t47 + _t1029*_t148 + _t1029*_t95 - 0.1144000e7 / 0.9e1*_t1030*_t195 - 0.100000e6 / 0.3e1*_t1030*_t483 - 0.40000e5*_t1030*_t487 - 0.8000e4 / 0.9e1*_t1030*_t91 - _t1031*_t133 - _t1031*_t44 - _t1031*_t461 + (0.2720000e7 / 0.81e2)*_t1032*_t140 + (0.3291200e7 / 0.81e2)*_t1032*_t145 + (0.598400e6 / 0.27e2)*_t1032*_t147 + (0.1332800e7 / 0.81e2)*_t1032*_t162 + (0.1740800e7 / 0.81e2)*_t1032*_t167 + 0.27200e5*_t1032*_t172 + (0.27200e5 / 0.27e2)*_t1032*_t29*_t44 + _t1033*_t134 + _t1033*_t41 + _t1033*_t80 + (0.10000e5 / 0.3e1)*_t1034*_t150 + (0.80000e5 / 0.27e2)*_t1034*_t200 + _t1035*_t228 + _t1035*_t241 - 0.8000e4 / 0.3e1*_t1036*_t148 - 0.4000e4*_t1036*_t95 - _t1037*_t475 - _t1037*_t721 - _t1038*_t84 - _t1038*_t85 - _t1039*_t88 - _t1039*_t90 - _t1040*_t94 - _t1040*_t96 - _t1042*_t105 - _t1042*_t106 - _t1043*_t109 - _t1043*_t110 - _t1044*_t113 - _t1044*_t114 - _t1045*_t117 - _t1045*_t118 + _t1046*_t230 + _t1046*_t262 + (0.1600000e7 / 0.9e1)*_t1047*_t166 + 0.300000e6*_t1047*_t211 + (0.2000000e7 / 0.9e1)*_t1047*_t232 + 0.275000e6*_t1048*_t171 + (0.1375000e7 / 0.3e1)*_t1048*_t189 + (0.3025000e7 / 0.9e1)*_t1048*_t238 + (0.11000000e8 / 0.27e2)*_t1049*_t139 + (0.6050000e7 / 0.9e1)*_t1049*_t193 + (0.275000e6 / 0.3e1)*_t1049*_t62 + (0.15730000e8 / 0.27e2)*_t1050*_t144 + (0.3575000e7 / 0.27e2)*_t1050*_t35 + _t1051*_t237 + _t1051*_t265 + (0.100000e6 / 0.9e1)*_t1052*_t154 + (0.250000e6 / 0.27e2)*_t1052*_t155 + (0.50000e5 / 0.9e1)*_t1052*_t199 + _t1053*_t245 + _t1053*_t254 + (0.400000e6 / 0.27e2)*_t1054*params->a[4] + (0.250000e6 / 0.9e1)*_t1054*params->a[5] + _t1055*_t249 + _t1055*_t260 + (0.875000e6 / 0.27e2)*_t1056*_t250 + _t1057*_t253 + _t1057*_t263 + (0.175000e6 / 0.3e1)*_t1058*params->a[6] + (0.1225000e7 / 0.27e2)*_t1058*params->a[7] + (0.560000e6 / 0.9e1)*_t1059*_t157 + (0.980000e6 / 0.9e1)*_t1059*_t206 + (0.2240000e7 / 0.27e2)*_t1059*_t264 + _t1060*_t259 + _t1060*_t266 + (0.980000e6 / 0.9e1)*_t1061*_t161 + (0.560000e6 / 0.3e1)*_t1061*_t209 + 0.140000e6*_t1061*_t267 - _t1062*_t187 - _t1062*_t496 - 0.180000e6*_t1063*_t171 - 0.200000e6*_t1063*_t189 - 0.2420000e7 / 0.9e1*_t1064*_t193 - _t1064*_t995 - 0.968000e6 / 0.3e1*_t1065*_t144 - 0.880000e6 / 0.9e1*_t1065*_t35 - _t1066*_t192 - _t1066*_t497 - 0.8000e4*_t1067*_t150 - 0.32000e5 / 0.3e1*_t1067*_t200 - _t1068*_t477 - _t1068*_t482 - 0.160000e6 / 0.9e1*_t1069*_t154 - 0.200000e6 / 0.9e1*_t1069*_t155 - _t1070*_t480 - _t1070*_t486 - _t1071*_t484 - _t1071*_t491 - 0.56000e5*_t1072*_t157 - _t1073*_t208 - _t1073*_t489 - 0.784000e6 / 0.9e1*_t1074*_t161 - 0.896000e6 / 0.9e1*_t1074*_t209 - _t1075*_t210 - _t1075*_t493 - 0.128000e6*_t1076*_t166 - 0.144000e6*_t1076*_t211 + _t1077*_t138 + _t1077*_t173 + _t1078*_t142 + _t1078*_t143 + (0.27200e5 / 0.27e2)*_t1079*_t148 + (0.54400e5 / 0.27e2)*_t1079*_t47 + (0.27200e5 / 0.9e1)*_t1079*_t95 + (0.54400e5 / 0.27e2)*_t1080*_t150 + (0.435200e6 / 0.81e2)*_t1080*_t200 + (0.272000e6 / 0.81e2)*_t1080*_t426 + (0.272000e6 / 0.81e2)*_t1081*_t154 + (0.680000e6 / 0.81e2)*_t1081*_t155 + _t1082*_t429 + _t1082*_t431 + _t1083*_t169 + _t1083*_t170 + _t1083*_t432 + _t1084*_t159 + _t1084*_t160 + _t1085*_t164 + _t1085*_t165) + 0.4e1*_t366*_t882 + 0.4e1*_t376*_t941 + 0.4e1*_t387*_t894 + _t391*_t869 + 0.4e1*_t394*_t869 + _t401*(0.34080952888888888*_t860 + 0.24343537777777774*_t861) + _t442*_t550*_t615 + _t451*_t873 + 0.6e1*_t613*_t870 + 0.4e1*_t614*_t617 + 0.6e1*_t615*_t690 + 0.8e1*_t615*_t951 + 0.8e1*_t616*_t971 + _t617*_t747 + _t628*_t698*_t885 + _t63*(1.9014441142090316*_t1016*_t273 - 0.12144804670740084*_t1021*_t276 + 0.014949944324933773*_t315*_t630/pow(n_s, 0.12e2) - 0.00012548193089709351*_t342*_t893/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) + 3.7476411759611562e-7*_t598*pow(sigma_ss, 0.5e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s))) + 0.6e1*_t634*_t681 + _t66*(-0.48281349925925926*_t1016 - 0.28400794074074071*_t1017) + _t689*_t867 + _t69*(-0.96562699851851852*_t1016 - 0.56801588148148141*_t1017) + _t698*_t884 + _t701*_t747 + 0.3e1*_t703*_t872 + 0.3e1*_t704*_t883 + _t706*(-0.091288266666666645*_t608 - 0.082989333333333332*_t609) + _t752*_t886 + _t758*_t888 + _t78*(-1.4484404977777778*_t1016 - 0.85202382222222217*_t1017) + _t866*_t871 + _t867*_t959 + _t868*_t946 + 0.2e1*_t884*_t966 + 0.3e1*_t966*_t969 + _t973*(0.029876159999999999*_t358 + 0.037345200000000002*_t359)) + _hc0[12]*_t177*_t599*_t852 + (0.1e1 / 0.216e3)*_hc0[14]*_t19*_t23*_t64 + (0.140e3 / 0.81e2)*_t354*_t64*_t72 - 0.2e1 / 0.3e1*_t355*_t942 - 0.1e1 / 0.9e1*_t388*_t853 - 0.56e2 / 0.27e2*_t388*_t854 - 0.4e1 / 0.9e1*_t388*_t856 + (0.4e1 / 0.3e1)*_t601*_t682 + (0.40e2 / 0.81e2)*_t604*_t607*_t64 + (0.1e1 / 0.6e1)*_t605*_t682));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_X_M06L_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_x_m06l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_x_m06l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_x_m06l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_x_m06l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_x_m06l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_x_m06l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_x_m06l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_x_m06l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_x_m06l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_x_m06l.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_m06l_params *params = (const mgga_x_m06l_params *)(p->params);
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