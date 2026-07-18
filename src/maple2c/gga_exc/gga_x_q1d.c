/*
  Generated from python/gga_exc/gga_x_q1d.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_q1d
*/

#ifndef _GGA_X_Q1D_KERNEL_BODY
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
  const double _t7 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t8 = _t1*_t7;
  const double _t9 = _t6*_t8;
  const double _t10 = (0.1e1 / 0.24e2)*_t9;
  const double _t11 = _t10*sigma_ss;
  const double _t12 = (sigma_ss * sigma_ss);
  const double _t13 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t14 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t15 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t16 = _t14*_t15;
  const double _t17 = _t13*_t16;
  const double _t18 = (0.1e1 / 0.576e3)*_t12*_t17;
  const double _t19 = _t11 + _t18;
  const double _t20 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t21 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t22 = _t21/pow(n_s, 0.8e1);
  const double _t23 = _t18 + (0.1e1 / 0.2304e4)*_t20*_t22 + 0.1e1;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t9*sigma_ss;
  const double _t26 = (0.5e1 / 0.972e3)*_t25 + 0.80400000000000005;
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = 0.0041358024691358023*_t27;
  const double _t29 = _t25*_t28 + 0.1e1;
  const double _t30 = -_t11*_t29 + 0.065250000000000002;
  const double _t31 = _t24*_t30;
  const double _t32 = _t19*_t31 + _t29;
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = (0.1e1 / 0.288e3)*_t17;
  const double _t35 = _t34*sigma_ss;
  const double _t36 = _t10 + _t35;
  const double _t37 = (0.1e1 / (_t26 * _t26));
  const double _t38 = _t17*_t37;
  const double _t39 = _t28*_t9 - 2.1274704059340546e-5*_t38*sigma_ss;
  const double _t40 = -_t10*_t29 - _t11*_t39;
  const double _t41 = _t19*_t24;
  const double _t42 = (0.1e1 / (_t23 * _t23));
  const double _t43 = _t30*_t42;
  const double _t44 = _t12*_t22;
  const double _t45 = -_t35 - 0.1e1 / 0.768e3*_t44;
  const double _t46 = _t19*_t45;
  const double _t47 = _t31*_t36 + _t39 + _t40*_t41 + _t43*_t46;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = (0.1e1 / (_t26 * _t26 * _t26));
  const double _t50 = _t22*sigma_ss;
  const double _t51 = -4.2549408118681091e-5*_t38 + 1.31325333699633e-6*_t49*_t50;
  const double _t52 = (0.1e1 / 0.12e2)*_t9;
  const double _t53 = -_t11*_t51 - _t39*_t52;
  const double _t54 = _t24*_t36;
  const double _t55 = 0.2e1*_t54;
  const double _t56 = -_t34 - 0.1e1 / 0.384e3*_t50;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = _t19*_t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _t36*_t43;
  const double _t59 = 0.2e1*_t58;
  const double _t60 = _t42*_t46;
  const double _t61 = 0.2e1*_t40;
  const double _t62 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t63 = _t30*_t62;
  const double _t64 = (0.1e1 / 0.144e3)*_t17;
  const double _t65 = -0.1e1 / 0.384e3*_t44 - _t64*sigma_ss;
  const double _t66 = _t46*_t65;
  const double _t67 = _t31*_t34 + _t40*_t55 + _t41*_t53 + _t45*_t59 + _t51 + _t56*_t57 + _t60*_t61 + _t63*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = (0.1e1 / 0.8e1)*_t9;
  const double _t70 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t71 = (0.1e1 / (_t26 * _t26 * _t26 * _t26));
  const double _t72 = _t1*_t70*_t71;
  const double _t73 = _t72/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t74 = 3.9397600109889901e-6*_t22*_t49 - 2.0266255200560646e-8*_t73*sigma_ss;
  const double _t75 = -_t11*_t74 - _t51*_t69;
  const double _t76 = 0.3e1*_t53;
  const double _t77 = 0.3e1*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = _t19*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = _t56*_t78;
  const double _t80 = 0.3e1*_t79;
  const double _t81 = _t36*_t45;
  const double _t82 = _t40*_t42;
  const double _t83 = 0.6e1*_t82;
  const double _t84 = -0.1e1 / 0.192e3*_t50 - _t64;
  const double _t85 = _t63*_t84;
  const double _t86 = _t19*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t87 = _t63*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = 0.2e1*_t87;
  const double _t89 = 0.3e1*_t87;
  const double _t90 = _t62*_t66;
  const double _t91 = 0.3e1*_t40;
  const double _t92 = (0.1e1 / 0.384e3)*_t22;
  const double _t93 = _t24*_t40;
  const double _t94 = (0.1e1 / 0.96e2)*_t17;
  const double _t95 = -0.1e1 / 0.256e3*_t44 - _t94*sigma_ss;
  const double _t96 = (0.1e1 / (_t23 * _t23 * _t23 * _t23));
  const double _t97 = _t30*_t96;
  const double _t98 = _t66*_t97;
  const double _t99 = _t43*_t45;
  const double _t100 = _t40*_t80 + _t41*_t75 + _t46*_t85 + _t54*_t76 - _t57*_t92 + _t58*_t77 + _t60*_t76 + _t74 + _t81*_t83 + _t81*_t89 + _t86*_t88 + _t90*_t91 + _t93*_t94 + _t94*_t99 + _t95*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = 8.1065020802242597e-8*_t73;
  const double _t103 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t104 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t105 = pow(_t26, -0.5e1);
  const double _t106 = _t104*_t105*_t14;
  const double _t107 = (0.1e1 / 0.96e2)*_t22;
  const double _t108 = (0.1e1 / 0.48e2)*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _t19*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = (0.1e1 / 0.192e3)*_t22;
  const double _t111 = 0.4e1*_t81;
  const double _t112 = _t36*_t56;
  const double _t113 = _t19*_t77;
  const double _t114 = -0.1e1 / 0.128e3*_t50 - _t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _t95*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _t115*_t65;
  const double _t117 = _t46*_t84;
  const double _t118 = 0.2e1*_t115;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t119 = _t40*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = 0.4e1*_t75;
  const double _t121 = _t66*_t95;
  const double _t122 = _t30/pow(_t23, 0.5e1);
  const double _t123 = _t122*(-0.1e1 / 0.72e2*_t17*sigma_ss - 0.1e1 / 0.192e3*_t44);
  const double _t124 = _t42*_t81;
  const double _t125 = 0.6e1*_t53;
  const double _t126 = _t40*_t62;
  const double _t127 = _t126*_t65;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t128 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t132 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t133 = _t132*_t8;
  const double _t134 = 0.011028806584362139*_t133*_t27;
  const double _t135 = _t134*sigma_ss;
  const double _t136 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t137 = _t136*_t16;
  const double _t138 = _t12*_t137;
  const double _t139 = (0.1e1 / 0.9e1)*_t133;
  const double _t140 = (0.1e1 / 0.108e3)*_t138;
  const double _t141 = -_t139*sigma_ss - _t140;
  const double _t142 = _t21/pow(n_s, 0.9e1);
  const double _t143 = _t142*_t20;
  const double _t144 = _t140 + (0.1e1 / 0.288e3)*_t143;
  const double _t145 = 5.6732544158241455e-5*_t12*_t136*_t14*_t15*_t37 - _t135;
  const double _t146 = (0.1e1 / 0.9e1)*_t1*_t132*_t29*_t7*sigma_ss - _t11*_t145;
  const double _t147 = -_t135 + 5.6732544158241455e-5*_t138*_t37 + _t141*_t31 + _t144*_t57 + _t146*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t149 = _t12*_t142;
  const double _t150 = 3.50200889865688e-6*_t149*_t49;
  const double _t151 = _t137*_t37;
  const double _t152 = (0.1e1 / 0.54e2)*_t137;
  const double _t153 = _t152*sigma_ss;
  const double _t154 = -_t139 - _t153;
  const double _t155 = (0.1e1 / 0.96e2)*_t149 + _t153;
  const double _t156 = _t141*_t43;
  const double _t157 = _t144*_t19;
  const double _t158 = _t141*_t24;
  const double _t159 = _t144*_t40;
  const double _t160 = _t146*_t42;
  const double _t161 = -_t134 + 0.00017019763247472436*_t136*_t14*_t15*_t37*sigma_ss - _t150;
  const double _t162 = (0.1e1 / 0.9e1)*_t1*_t132*_t29*_t7 + (0.1e1 / 0.9e1)*_t1*_t132*_t39*_t7*sigma_ss - _t10*_t145 - _t11*_t161;
  const double _t163 = -_t134 + _t144*_t58 + _t146*_t54 - _t150 + 0.00017019763247472436*_t151*sigma_ss + _t154*_t31 + _t155*_t57 + _t156*_t45 + _t157*_t87 + _t158*_t40 + _t159*_t78 + _t160*_t46 + _t162*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = _t142*sigma_ss;
  const double _t166 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t167 = _t166*_t72;
  const double _t168 = 5.4043347201495061e-8*_t12*_t167 + 0.00022693017663296582*_t151 - 1.7510044493284399e-5*_t165*_t49;
  const double _t169 = (0.2e1 / 0.9e1)*_t1*_t132*_t39*_t7 + (0.1e1 / 0.9e1)*_t1*_t132*_t51*_t7*sigma_ss - _t11*_t168 - _t161*_t52;
  const double _t170 = 0.2e1*_t154;
  const double _t171 = _t152 + (0.1e1 / 0.48e2)*_t165;
  const double _t172 = _t160*_t56;
  const double _t173 = _t144*_t78;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t174 = 0.2e1*_t160;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t175 = _t141*_t45;
  const double _t176 = _t42*_t61;
  const double _t177 = 0.2e1*_t162;
  const double _t178 = _t36*_t42;
  const double _t179 = 0.2e1*_t159;
  const double _t180 = 0.2e1*_t155;
  const double _t181 = _t146*_t62;
  const double _t182 = _t144*_t36;
  const double _t183 = _t62*_t65;
  const double _t184 = _t179*_t19;
  const double _t185 = _t146*_t24;
  const double _t186 = _t157*_t65;
  const double _t187 = _t144*_t43;
  const double _t188 = _t109*_t180 + _t115*_t186 + _t119*_t180 - _t152*_t31 + _t155*_t59 + _t156*_t56 + _t157*_t85 + _t158*_t53 + _t162*_t55 + _t168 + _t169*_t41 + _t170*_t93 + _t170*_t99 + _t171*_t57 + _t172*_t19 + _t173*_t53 + _t174*_t81 + _t175*_t176 + _t175*_t87 + _t177*_t60 + _t178*_t179 + _t181*_t66 + _t182*_t88 + _t183*_t184 + _t185*_t34 + _t187*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t190 = 3.1518080087911921e-5*_t142*_t49;
  const double _t191 = 1.1120030288373469e-9*_t106*_t12/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t192 = (0.1e1 / 0.18e2)*_t137;
  const double _t193 = _t154*_t43;
  const double _t194 = 0.3e1*_t171;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t195 = _t157*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t196 = _t144*_t87;
  const double _t197 = 0.3e1*_t36;
  const double _t198 = _t144*_t85;
  const double _t199 = _t154*_t45;
  const double _t200 = _t155*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t201 = _t155*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t202 = 0.3e1*_t201;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t203 = 0.2e1*_t141;
  const double _t204 = _t203*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t205 = _t114*_t97;
  const double _t206 = _t144*_t197;
  const double _t207 = _t157*_t84;
  const double _t208 = _t159*_t42;
  const double _t209 = _t154*_t24;
  const double _t210 = _t141*_t82;
  const double _t211 = _t186*_t95;
  const double _t212 = _t144*_t178;
  const double _t213 = _t155*_t78;
  const double _t214 = _t175*_t42;
  const double _t215 = _t159*_t183;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t216 = _t159*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t217 = _t216*_t62;
  const double _t218 = _t181*_t65;
  const double _t219 = 0.3e1*_t218;
  const double _t220 = 0.2e1*_t218;
  const double _t221 = _t157*_t183;
  const double _t222 = _t216*_t96;
  const double _t223 = 0.3e1*_t95;
  const double _t224 = _t146*_t96;
  const double _t225 = 0.6e1*_t162;
  const double _t226 = 0.3e1*_t169;
  const double _t227 = 0.3e1*_t162;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t228 = (0.2e1 / 0.9e1)*_t32;
  const double _t229 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t231 = (0.1e1 / 0.36e2)*_t32;
  const double _t232 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t236 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t237 = _t236*_t8;
  const double _t238 = (0.11e2 / 0.27e2)*_t237;
  const double _t239 = _t238*sigma_ss;
  const double _t240 = _t16/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t241 = _t12*_t240;
  const double _t242 = (0.19e2 / 0.324e3)*_t241;
  const double _t243 = _t239 + _t242;
  const double _t244 = _t21/pow(n_s, 0.10e2);
  const double _t245 = _t20*_t244;
  const double _t246 = 0.040438957475994505*_t237*_t27;
  const double _t247 = -0.00051059289742417309*_t241*_t37 + 9.3386903964183465e-6*_t245*_t49 + _t246*sigma_ss;
  const double _t248 = (0.2e1 / 0.9e1)*_t1*_t132*_t145*_t7*sigma_ss - _t11*_t247 - _t239*_t29;
  const double _t249 = 0.2e1*_t158;
  const double _t250 = -_t242 - 0.1e1 / 0.32e2*_t245;
  const double _t251 = 0.2e1*_t156;
  const double _t252 = _t12*_t152 + (0.1e1 / 0.144e3)*_t143;
  const double _t253 = _t252*_t63;
  const double _t254 = _t144*_t251 + _t146*_t249 + _t157*_t174 + _t157*_t253 + _t243*_t31 + _t247 + _t248*_t41 + _t250*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t257 = (0.1e1 / 0.36e2)*_t47;
  const double _t258 = (0.19e2 / 0.162e3)*_t240;
  const double _t259 = _t258*sigma_ss;
  const double _t260 = _t238 + _t259;
  const double _t261 = _t24*_t243;
  const double _t262 = _t12*_t244;
  const double _t263 = _t240*_t37;
  const double _t264 = _t72/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t265 = -1.4411559253732016e-7*_t20*_t264 + _t246 + 5.9534151277166957e-5*_t262*_t49 - 0.0012292051234285648*_t263*sigma_ss;
  const double _t266 = (0.2e1 / 0.9e1)*_t1*_t132*_t145*_t7 + (0.2e1 / 0.9e1)*_t1*_t132*_t161*_t7*sigma_ss - _t10*_t247 - _t11*_t265 - _t238*_t29 - _t239*_t39;
  const double _t267 = -_t259 - 0.3e1 / 0.32e2*_t262;
  const double _t268 = _t243*_t43;
  const double _t269 = _t250*_t78;
  const double _t270 = _t141*_t42;
  const double _t271 = _t19*_t250;
  const double _t272 = (0.1e1 / 0.27e2)*_t137;
  const double _t273 = (0.1e1 / 0.48e2)*_t149 + _t272*sigma_ss;
  const double _t274 = _t252*_t62;
  const double _t275 = 0.2e1*_t181;
  const double _t276 = _t157*_t252;
  const double _t277 = _t115*_t276 + _t144*_t204 + _t156*_t180 + _t162*_t249 + _t170*_t185 + _t170*_t187 + _t173*_t177 + _t174*_t175 + _t174*_t182 + _t174*_t201 + _t179*_t270 + _t182*_t253 + _t186*_t275 + _t195*_t273 + _t201*_t253 + _t216*_t274 + _t248*_t54 + _t248*_t60 + _t250*_t58 + _t260*_t31 + _t261*_t40 + _t265 + _t266*_t41 + _t267*_t57 + _t268*_t45 + _t269*_t40 + _t271*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t279 = _t244*sigma_ss;
  const double _t280 = 2.9653414102329253e-9*_t106*_t20/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 1.3510836800373763e-6*_t12*_t264 - 0.0014372244520087835*_t263 + 0.00019494516202523299*_t279*_t49;
  const double _t281 = 0.2e1*_t260;
  const double _t282 = 0.4e1*_t162;
  const double _t283 = 0.2e1*_t267;
  const double _t284 = _t250*_t36;
  const double _t285 = _t243*_t45;
  const double _t286 = _t171*_t19;
  const double _t287 = _t144*_t270;
  const double _t288 = 0.4e1*_t155;
  const double _t289 = 0.4e1*_t160;
  const double _t290 = 0.4e1*_t154;
  const double _t291 = _t157*_t274;
  const double _t292 = _t273*_t63;
  const double _t293 = 0.2e1*_t182;
  const double _t294 = _t180*_t19;
  const double _t295 = _t271*_t61;
  const double _t296 = _t141*_t87;
  const double _t297 = 0.4e1*_t218;
  const double _t298 = 0.4e1*_t141;
  const double _t299 = _t115*_t252;
  const double _t300 = _t157*_t273;
  const double _t301 = _t123*_t276;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t302 = _t144*_t253;
  const double _t303 = (0.1e1 / (M_PI));
  const double _t310 = _t21/pow(n_s, 0.11e2);
  const double _t311 = _t20*_t310;
  const double _t312 = 0.00017743511753194859*_t311*_t49;
  const double _t313 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t314 = _t313*_t8;
  const double _t315 = 0.18871513488797437*_t27*_t314;
  const double _t316 = _t315*sigma_ss;
  const double _t317 = (sigma_ss * sigma_ss * sigma_ss * sigma_ss);
  const double _t318 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t319 = _t318*_t72;
  const double _t320 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t321 = _t16*_t320;
  const double _t322 = _t12*_t321;
  const double _t323 = (0.154e3 / 0.81e2)*_t314;
  const double _t324 = (0.209e3 / 0.486e3)*_t322;
  const double _t325 = -_t323*sigma_ss - _t324;
  const double _t326 = (0.5e1 / 0.16e2)*_t311 + _t324;
  const double _t327 = 0.3e1*_t156;
  const double _t328 = 0.3e1*_t268;
  const double _t329 = -_t12*_t258 - 0.1e1 / 0.16e2*_t245;
  const double _t330 = 0.2e1*_t253;
  const double _t331 = 0.3e1*_t141;
  const double _t332 = 0.3e1*_t261;
  const double _t333 = (0.1e1 / 0.36e2)*_t138 + (0.1e1 / 0.96e2)*_t143;
  const double _t334 = _t333*_t97;
  const double _t335 = 0.3e1*_t160;
  const double _t336 = _t141*_t160;
  const double _t337 = 0.6e1*_t144;
  const double _t338 = 0.3e1*_t181;
  const double _t339 = 0.3e1*_t248;
  const double _t340 = (0.11e2 / 0.9e1)*_t237;
  const double _t341 = _t145*_t340;
  const double _t342 = 3.8430824676618711e-7*_t1*_t317*_t318*_t70*_t71 + 0.0042990661239911852*_t12*_t14*_t15*_t320*_t37 - _t312 - _t316;
  const double _t343 = (0.1e1 / 0.3e1)*_t1*_t132*_t247*_t7*sigma_ss + (0.154e3 / 0.81e2)*_t1*_t29*_t313*_t7*sigma_ss - _t11*_t342 - _t341*sigma_ss;
  const double _t344 = _t144*_t328 + _t146*_t332 + _t158*_t339 + _t173*_t339 + _t195*_t329 + _t250*_t327 + _t271*_t330 + _t271*_t335 + _t276*_t334 + _t276*_t338 + _t302*_t331 + _t31*_t325 - _t312 - _t316 + 3.8430824676618711e-7*_t317*_t319 + 0.0042990661239911852*_t322*_t37 + _t326*_t57 + _t336*_t337 + _t343*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t346 = _t12*_t310;
  const double _t347 = 0.00079767980469406716*_t346*_t49;
  const double _t348 = _t321*sigma_ss;
  const double _t349 = 7.9075770939544674e-9*_t106*_t317/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t350 = (0.209e3 / 0.243e3)*_t348;
  const double _t351 = 0.3e1*_t260;
  const double _t352 = 0.3e1*_t250;
  const double _t353 = _t329*_t63;
  const double _t354 = _t19*_t326;
  const double _t355 = 0.2e1*_t271;
  const double _t356 = _t144*_t331;
  const double _t357 = 0.3e1*_t243;
  const double _t358 = _t252*_t334;
  const double _t359 = _t157*_t329;
  const double _t360 = _t276*_t97;
  const double _t361 = _t181*_t252;
  const double _t362 = _t224*_t276;
  const double _t363 = 0.3e1*_t266;
  const double _t364 = _t8*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t365 = (0.2618e4 / 0.243e3)*_t364;
  const double _t366 = _t12*_t16/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t367 = (0.5225e4 / 0.1458e4)*_t366;
  const double _t368 = _t20*_t21/pow(n_s, 0.12e2);
  const double _t369 = 2.1086872250545246e-8*_t106*pow(sigma_ss, 0.5e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) + 1.0693857643651881*_t27*_t364 - 1.2554069394362112e-5*_t317*_t72/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - 0.038414236011147046*_t366*_t37 + 0.0026594514984466912*_t368*_t49;
  const double _t370 = 0.4e1*_t325;
  const double _t371 = 0.4e1*_t343;
  const double _t372 = 0.6e1*_t248;
  const double _t373 = 0.12e2*_t144;
  const double _t374 = 0.3e1*_t271;
  const double _t375 = _t144*_t298;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  const double _t33 = my_piecewise3(_t5, 0, _hc0[0]*_t32);
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = my_piecewise3(_t5, 0, _hc0[0]*_t47);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = my_piecewise3(_t5, 0, _hc0[0]*_t67);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = my_piecewise3(_t5, 0, _hc0[0]*_t100);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t129 = _hc0[5]*_t3;
  const double _t130 = _t128*_t129;
  const double _t131 = (0.1e1 / 0.6e1)*_t130;
  const double _t148 = my_piecewise3(_t5, 0, _hc0[0]*_t147 - _t131*_t32);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t164 = my_piecewise3(_t5, 0, _hc0[0]*_t163 - _t131*_t47);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t189 = my_piecewise3(_t5, 0, _hc0[0]*_t188 - _t131*_t67);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t230 = _t129*_t229;
  const double _t233 = _hc0[9]*_t14*_t232;
  const double _t234 = _t233*_t6;
  const double _t235 = (0.1e1 / 0.3e1)*_t130;
  const double _t255 = my_piecewise3(_t5, 0, _hc0[0]*_t254 - _t147*_t235 + _t228*_t230 + _t231*_t234);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t256 = (0.2e1 / 0.9e1)*_t230;
  const double _t278 = my_piecewise3(_t5, 0, _hc0[0]*_t277 - _t163*_t235 + _t234*_t257 + _t256*_t47);
  const double _t304 = _hc0[12]*_t303/(n_s * n_s * n_s * n_s);
  const double _t305 = _t129/(n_s * n_s * n_s * POW_1_3(n_s));
  const double _t306 = (0.14e2 / 0.27e2)*_t305;
  const double _t307 = _t132*_t233;
  const double _t308 = (0.1e1 / 0.9e1)*_t307;
  const double _t309 = _hc0[5]*_t128*_t4;
  const double _t345 = my_piecewise3(_t5, 0, _hc0[0]*_t344 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t147*_t2*_t229 + (0.1e1 / 0.12e2)*_hc0[9]*_t14*_t147*_t232*_t6 - _t231*_t304 - _t254*_t309 - _t306*_t32 - _t308*_t32);
#endif

  const double f = my_piecewise3(_t5, 0, _t33*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t5, 0, _t48*n_s);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t5, 0, _t68*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t5, 0, _t101*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(-_t102 + 4.1700113581400507e-10*_t103*_t106*sigma_ss - _t107*_t119 - _t107*_t58 + _t108*_t24*_t53 + _t108*_t43*_t56 + _t108*_t45*_t87 - 0.1e1 / 0.128e3*_t109*_t22 - _t110*_t46*_t63 + _t111*_t116 + _t111*_t85 + 0.12e2*_t112*_t82 + 0.8e1*_t112*_t87 + _t113*_t116 + _t113*_t85 + _t114*_t98 + _t117*_t118 + 0.4e1*_t117*_t126 + _t120*_t54 + _t120*_t60 + _t121*_t123 + 0.4e1*_t121*_t40*_t96 + 0.12e2*_t124*_t53 + _t125*_t79 + _t125*_t90 + 0.12e2*_t127*_t81 + 0.8e1*_t127*_t86 + (0.1e1 / 0.24e2)*_t17*_t45*_t82 + _t41*(-_t11*(-_t102 + 4.1700113581400507e-10*_t103*_t104*_t105*_t14*sigma_ss) - 0.1e1 / 0.6e1*_t74*_t9))));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t5, 0, _t148*n_s + _t33);
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t5, 0, _t164*n_s + _t48);
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t5, 0, _t189*n_s + _t68);
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t5, 0, _t101 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t109*_t194 - _t110*_t195 + _t116*_t175 + _t116*_t202 + _t116*_t206 + _t117*_t181 + _t118*_t207 + _t119*_t194 + _t121*_t224 + _t123*_t211 + _t124*_t225 + 0.6e1*_t127*_t201 + (0.1e1 / 0.48e2)*_t142*_t57 + _t155*_t43*_t94 - _t156*_t92 + _t158*_t75 - _t160*_t19*_t92 + _t160*_t45*_t94 + _t162*_t24*_t94 + _t162*_t80 + 3.7830343041046538e-7*_t167*sigma_ss + _t172*_t197 + _t173*_t75 + _t175*_t183*_t91 + _t175*_t85 + _t186*_t205 - _t190 - _t191 - _t192*_t93 - _t192*_t99 + _t193*_t77 + _t194*_t58 + _t196*_t94 + _t197*_t198 + _t199*_t83 + _t199*_t89 + _t200*_t83 + 0.6e1*_t200*_t87 + _t202*_t85 + _t204*_t56 + _t208*_t94 + _t209*_t76 + _t210*_t77 + _t212*_t76 + _t213*_t76 + _t214*_t76 + 0.6e1*_t215*_t36 + 0.3e1*_t217*_t84 + _t219*_t81 + _t220*_t86 + _t221*_t76 + _t222*_t223*_t65 + _t226*_t54 + _t226*_t60 + _t227*_t90 + _t41*((0.1e1 / 0.3e1)*_t1*_t132*_t51*_t7 + (0.1e1 / 0.9e1)*_t1*_t132*_t7*_t74*sigma_ss - _t11*(3.7830343041046538e-7*_t1*_t166*_t70*_t71*sigma_ss - _t190 - _t191) - _t168*_t69)) - _t100*_t131));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t5, 0, 0.2e1*_t148 + _t255*n_s);
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t5, 0, 0.2e1*_t164 + _t278*n_s);
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t5, 0, 0.2e1*_t189 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t109*_t283 + _t116*_t144*_t203 + _t116*_t271 + _t118*_t300 + _t119*_t283 + 0.2e1*_t124*_t248 + _t144*_t160*_t64 + 0.2e1*_t169*_t173 + _t169*_t249 + _t171*_t251 + _t172*_t203 + _t174*_t286 + _t175*_t220 + _t176*_t284 + _t176*_t285 + _t179*_t274*_t36 + _t180*_t253*_t36 + _t182*_t297 + _t183*_t295 + _t184*_t252*_t95*_t96 + _t184*_t273*_t62 - _t185*_t272 - _t187*_t272 + _t193*_t288 + _t195*((0.1e1 / 0.24e2)*_t165 + _t272) + _t196*_t290 + _t198*_t203 + _t199*_t289 + _t200*_t289 + _t201*_t274*_t61 + _t201*_t297 + _t205*_t276 + _t207*_t275 + _t208*_t290 + _t209*_t282 + _t210*_t288 + 0.2e1*_t211*_t224 + _t212*_t282 + _t213*_t282 + _t214*_t282 + _t215*_t298 + _t221*_t282 + _t24*_t248*_t34 + _t248*_t79 + _t248*_t90 + _t250*_t34*_t43 + _t253*_t286 + _t258*_t31 + _t261*_t53 + _t266*_t55 + 0.2e1*_t266*_t60 + _t267*_t59 + _t268*_t56 + _t269*_t53 + _t271*_t85 + _t280 + _t281*_t93 + _t281*_t99 + _t284*_t88 + _t285*_t87 + 0.2e1*_t287*_t53 + _t288*_t296 + _t291*_t53 + _t292*_t293 + _t292*_t294 + _t293*_t299 + _t294*_t299 + _t301*_t95 + _t302*_t34 + _t41*((0.4e1 / 0.9e1)*_t1*_t132*_t161*_t7 + (0.2e1 / 0.9e1)*_t1*_t132*_t168*_t7*sigma_ss - _t11*_t280 - 0.22e2 / 0.27e2*_t237*_t39 - _t239*_t51 - _t265*_t52) + _t57*(-_t258 - 0.3e1 / 0.16e2*_t279)) - _t188*_t235 + (0.1e1 / 0.36e2)*_t234*_t67 + _t256*_t67));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t5, 0, 0.3e1*_t255 + _t345*n_s);
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t5, 0, 0.3e1*_t278 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t115*_t359 + _t119*_t326 + _t141*_t218*_t337 + _t154*_t160*_t337 + 0.3e1*_t154*_t302 + _t155*_t253*_t331 + _t155*_t328 + 0.6e1*_t155*_t336 + _t158*_t363 + _t159*_t274*_t331 + _t160*_t197*_t250 + _t162*_t332 + _t173*_t363 + _t182*_t353 + _t182*_t358 + _t185*_t351 + _t187*_t351 + _t19*_t253*_t283 + _t19*_t267*_t335 + _t193*_t352 + _t195*(-0.19e2 / 0.81e2*_t240*sigma_ss - 0.3e1 / 0.16e2*_t262) + _t196*_t357 + 4.2754292452738312e-6*_t20*_t319 + _t201*_t353 + _t201*_t358 + _t202*_t361 + _t206*_t361 + _t208*_t357 + _t209*_t339 + _t210*_t352 + _t212*_t339 + _t213*_t339 + _t214*_t339 + _t217*_t329 + _t219*_t271 + _t221*_t339 + _t222*_t252*_t333 + _t223*_t362 + _t225*_t287 + _t227*_t269 + _t227*_t291 + _t267*_t327 + _t274*_t295 + _t284*_t330 + _t285*_t335 + _t292*_t355 + _t292*_t356 + _t296*_t352 + _t299*_t355 + _t299*_t356 + _t300*_t334 + _t300*_t338 + _t301*_t333 + _t31*(-_t323 - _t350) - _t315 + _t325*_t93 + _t325*_t99 + _t326*_t58 + _t343*_t54 + _t343*_t60 - _t347 + 0.0095688891146900566*_t348*_t37 - _t349 + _t354*_t87 + _t360*((0.1e1 / 0.32e2)*_t149 + _t192*sigma_ss) + _t41*((0.1e1 / 0.3e1)*_t1*_t132*_t247*_t7 + (0.1e1 / 0.3e1)*_t1*_t132*_t265*_t7*sigma_ss + (0.154e3 / 0.81e2)*_t1*_t29*_t313*_t7 + (0.154e3 / 0.81e2)*_t1*_t313*_t39*_t7*sigma_ss - _t10*_t342 - _t11*(4.2754292452738312e-6*_t1*_t20*_t318*_t70*_t71 + 0.0095688891146900566*_t14*_t15*_t320*_t37*sigma_ss - _t315 - _t347 - _t349) - _t161*_t340*sigma_ss - _t341) + _t57*((0.15e2 / 0.16e2)*_t346 + _t350)) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t163*_t2*_t229 + (0.1e1 / 0.12e2)*_hc0[9]*_t14*_t163*_t232*_t6 - _t257*_t304 - _t277*_t309 - _t306*_t47 - _t308*_t47));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t5, 0, 0.4e1*_t345 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t122*_t276*_t333*(_t12*_t272 + (0.1e1 / 0.72e2)*_t143) + 0.8e1*_t141*_t250*_t253 + _t141*_t361*_t373 + 0.4e1*_t156*_t326 + _t158*_t371 + _t160*_t243*_t373 + _t173*_t371 + 0.4e1*_t181*_t359 + _t185*_t370 + _t187*_t370 + _t195*((0.5e1 / 0.8e1)*_t311 + (0.209e3 / 0.243e3)*_t322) + _t243*_t253*_t337 + 0.12e2*_t248*_t287 + 0.6e1*_t250*_t268 + 0.12e2*_t250*_t336 + 0.3e1*_t253*_t354 + _t261*_t372 + _t269*_t372 + 0.8e1*_t271*_t361 + _t289*_t354 + _t291*_t372 + _t31*(_t365 + _t367) + 0.4e1*_t333*_t362 + 0.2e1*_t334*_t359 + _t353*_t374 + _t353*_t375 + _t358*_t374 + _t358*_t375 + _t360*(-0.19e2 / 0.108e3*_t241 - 0.3e1 / 0.32e2*_t245) + _t369 + _t41*((0.4e1 / 0.9e1)*_t1*_t132*_t342*_t7*sigma_ss + (0.616e3 / 0.81e2)*_t1*_t145*_t313*_t7*sigma_ss - _t11*_t369 - 0.22e2 / 0.9e1*_t237*_t247*sigma_ss - _t29*_t365) + _t57*(-_t367 - 0.55e2 / 0.16e2*_t368)) + _hc0[12]*_t228*_t303/pow(n_s, 0.5e1) + (0.1e1 / 0.216e3)*_hc0[14]*_t13*_t32*_t8 + (0.140e3 / 0.81e2)*_t129*_t32/(n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.2e1 / 0.3e1*_t130*_t344 - 0.1e1 / 0.9e1*_t147*_t304 - 0.56e2 / 0.27e2*_t147*_t305 - 0.4e1 / 0.9e1*_t147*_t307 + (0.4e1 / 0.3e1)*_t230*_t254 + (0.40e2 / 0.81e2)*_t233*_t236*_t32 + (0.1e1 / 0.6e1)*_t234*_t254));
  out[14] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_X_Q1D_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_x_q1d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_x_q1d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_x_q1d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_x_q1d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_x_q1d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_x_q1d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_x_q1d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_x_q1d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_x_q1d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_x_q1d.c"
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