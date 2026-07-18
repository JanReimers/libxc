/*
  Generated from python/gga_exc/gga_x_vmt.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_vmt
*/

#ifndef _GGA_X_VMT_KERNEL_BODY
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
  const gga_x_vmt_params *params = (const gga_x_vmt_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = -p->dens_threshold + n_s <= 0;
  const double _t6 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t7 = _t1*_t6;
  const double _t8 = params->mu*sigma_ss;
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t11 = (0.1e1 / 0.24e2)*_t10;
  const double _t12 = _t11*_t9;
  const double _t13 = params->alpha*sigma_ss;
  const double _t14 = exp(-_t11*_t13*_t7);
  const double _t15 = _t12 + 0.1e1;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _t14*_t16;
  const double _t18 = _t12*_t17 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t21 = (0.1e1 / 0.576e3)*_t20;
  const double _t22 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t23 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t24 = _t14*_t23;
  const double _t25 = _t22*_t24;
  const double _t26 = _t16*_t8;
  const double _t27 = _t25*_t26*params->alpha;
  const double _t28 = (0.1e1 / (_t15 * _t15));
  const double _t29 = ((params->mu) * (params->mu));
  const double _t30 = _t28*_t29;
  const double _t31 = _t25*_t30;
  const double _t32 = (0.1e1 / 0.24e2)*_t1*_t10*_t14*_t16*_t6*params->mu - _t21*_t27 - _t21*_t31*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t35 = ((params->mu) * (params->mu) * (params->mu));
  const double _t36 = _t34*_t35;
  const double _t37 = _t36*sigma_ss;
  const double _t38 = pow(n_s, -0.8e1);
  const double _t39 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t40 = _t14*_t39;
  const double _t41 = _t38*_t40;
  const double _t42 = (0.1e1 / 0.1152e4)*_t41;
  const double _t43 = (0.1e1 / 0.288e3)*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = _t16*params->mu;
  const double _t45 = _t14*_t44;
  const double _t46 = _t23*_t45;
  const double _t47 = _t22*_t46*params->alpha;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = _t13*_t30;
  const double _t49 = ((params->alpha) * (params->alpha));
  const double _t50 = _t26*_t49;
  const double _t51 = -_t31*_t43 + _t37*_t42 + (0.1e1 / 0.2304e4)*_t41*_t50 + _t42*_t48 - _t43*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t54 = ((params->mu) * (params->mu) * (params->mu) * (params->mu));
  const double _t55 = _t53*_t54;
  const double _t56 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t57 = _t1*_t56;
  const double _t58 = _t57/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t59 = _t14*_t58;
  const double _t60 = (0.1e1 / 0.9216e4)*_t59;
  const double _t61 = ((params->alpha) * (params->alpha) * (params->alpha));
  const double _t62 = _t30*_t49;
  const double _t63 = _t59*_t62;
  const double _t64 = -_t13*_t36*_t60 + (0.1e1 / 0.768e3)*_t14*_t16*_t38*_t39*_t49*params->mu + (0.1e1 / 0.384e3)*_t14*_t28*_t29*_t38*_t39*params->alpha + (0.1e1 / 0.384e3)*_t14*_t34*_t35*_t38*_t39 - 0.1e1 / 0.55296e5*_t26*_t59*_t61 - _t55*_t60*sigma_ss - 0.1e1 / 0.18432e5*_t63*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = (0.1e1 / 0.2304e4)*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _t36*params->alpha;
  const double _t68 = _t45*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = pow(params->mu, 0.5e1)/pow(_t15, 0.5e1);
  const double _t70 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t71 = _t24*_t70;
  const double _t72 = _t71/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t73 = (0.1e1 / 0.55296e5)*_t72;
  const double _t74 = ((params->alpha) * (params->alpha) * (params->alpha) * (params->alpha));
  const double _t75 = _t30*_t61;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t76 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t80 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t81 = (0.1e1 / 0.9e1)*_t80;
  const double _t82 = _t17*_t9;
  const double _t83 = (sigma_ss * sigma_ss);
  const double _t84 = (0.1e1 / 0.216e3)*_t83;
  const double _t85 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t86 = _t47*_t85;
  const double _t87 = _t31*_t85;
  const double _t88 = -_t81*_t82 + _t84*_t86 + _t84*_t87;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t90 = _t45*_t7;
  const double _t91 = _t40/pow(n_s, 0.9e1);
  const double _t92 = _t36*_t91;
  const double _t93 = (0.1e1 / 0.432e3)*_t83;
  const double _t94 = _t30*params->alpha;
  const double _t95 = _t91*_t94;
  const double _t96 = _t44*_t49;
  const double _t97 = _t91*_t96;
  const double _t98 = (0.1e1 / 0.72e2)*_t14*_t16*_t22*_t23*_t85*params->alpha*params->mu*sigma_ss + (0.1e1 / 0.72e2)*_t14*_t22*_t23*_t28*_t29*_t85*sigma_ss - _t81*_t90 - 0.1e1 / 0.864e3*_t83*_t97 - _t92*_t93 - _t93*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = _t55*_t83;
  const double _t101 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t102 = _t101*_t57;
  const double _t103 = _t102*_t14;
  const double _t104 = (0.1e1 / 0.3456e4)*_t103;
  const double _t105 = _t36*_t83;
  const double _t106 = _t105*params->alpha;
  const double _t107 = (0.1e1 / 0.20736e5)*_t83;
  const double _t108 = _t100*_t104 + _t102*_t107*_t68 + (0.1e1 / 0.6912e4)*_t103*_t62*_t83 + _t104*_t106 - 0.5e1 / 0.432e3*_t48*_t91 - 0.5e1 / 0.864e3*_t50*_t91 + (0.1e1 / 0.54e2)*_t86 + (0.1e1 / 0.54e2)*_t87 - 0.5e1 / 0.432e3*_t92*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t110 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t111 = _t69*_t71;
  const double _t112 = _t110*_t71;
  const double _t113 = _t46*_t70*_t74;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t114 = (0.2e1 / 0.9e1)*_t18;
  const double _t115 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t117 = (0.1e1 / 0.36e2)*_t18;
  const double _t118 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t122 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t123 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t124 = _t123*_t36;
  const double _t125 = pow(n_s, -0.10e2);
  const double _t126 = _t125*_t40;
  const double _t127 = (0.1e1 / 0.162e3)*_t126;
  const double _t128 = _t123*_t94;
  const double _t129 = (0.1e1 / 0.24e2)*_t83;
  const double _t130 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t131 = _t130*_t47;
  const double _t132 = _t130*_t31;
  const double _t133 = (0.11e2 / 0.27e2)*_t122*_t82 + (0.1e1 / 0.324e3)*_t123*_t126*_t96 + _t124*_t127 + _t127*_t128 - _t129*_t131 - _t129*_t132;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = (0.1e1 / 0.36e2)*_t32;
  const double _t137 = _t123*_t55;
  const double _t138 = _t57/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t139 = _t138*_t14;
  const double _t140 = (0.1e1 / 0.1296e4)*_t139;
  const double _t141 = (0.1e1 / 0.7776e4)*_t123;
  const double _t142 = _t138*_t68;
  const double _t143 = _t139*_t62;
  const double _t144 = (0.11e2 / 0.27e2)*_t1*_t122*_t14*_t16*_t6*params->mu - 0.1e1 / 0.2592e4*_t123*_t143 - _t124*_t140*params->alpha + (0.17e2 / 0.864e3)*_t125*_t14*_t16*_t39*_t49*_t83*params->mu + (0.17e2 / 0.432e3)*_t125*_t14*_t28*_t29*_t39*_t83*params->alpha + (0.17e2 / 0.432e3)*_t125*_t14*_t34*_t35*_t39*_t83 - 0.65e2 / 0.648e3*_t130*_t27 - 0.65e2 / 0.648e3*_t132*sigma_ss - _t137*_t140 - _t141*_t142;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t146 = (0.167e3 / 0.1296e4)*_t126;
  const double _t147 = (0.25e2 / 0.3456e4)*_t139;
  const double _t148 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t149 = _t148*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = (0.1e1 / (M_PI));
  const double _t157 = (0.154e3 / 0.81e2)/(n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t158 = _t40/pow(n_s, 0.11e2);
  const double _t159 = (0.19e2 / 0.162e3)*_t158;
  const double _t160 = _t158*_t96;
  const double _t161 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t162 = (0.341e3 / 0.972e3)*_t161;
  const double _t163 = _t47*_t83;
  const double _t164 = (sigma_ss * sigma_ss * sigma_ss * sigma_ss);
  const double _t165 = _t164*_t55;
  const double _t166 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t167 = _t166*_t57;
  const double _t168 = _t14*_t167;
  const double _t169 = (0.1e1 / 0.486e3)*_t168;
  const double _t170 = _t31*_t83;
  const double _t171 = _t164*_t67;
  const double _t172 = (0.1e1 / 0.2916e4)*_t164;
  const double _t173 = -0.19e2 / 0.324e3*_t123*_t160 - _t124*_t159 - _t128*_t159 - _t157*_t82 + _t162*_t163 + _t162*_t170 + (0.1e1 / 0.972e3)*_t164*_t168*_t62 + _t165*_t169 + _t167*_t172*_t68 + _t169*_t171;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t175 = (0.1025e4 / 0.1944e4)*_t158;
  const double _t176 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t177 = _t176*_t71;
  const double _t178 = _t164*_t177;
  const double _t179 = _t36*_t49;
  const double _t180 = _t40/pow(n_s, 0.12e2);
  const double _t181 = (0.2563e4 / 0.1458e4)*_t180;
  const double _t182 = (0.3047e4 / 0.972e3)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t183 = _t57/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t184 = _t14*_t183;
  const double _t185 = (0.49e2 / 0.729e3)*_t184;
  const double _t186 = pow(sigma_ss, 0.5e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
  const double _t187 = (0.2e1 / 0.2187e4)*_t186;
  const double _t188 = _t186*_t71;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  const double _t19 = my_piecewise3(_t5, 0, _hc0[0]*_t18);
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = my_piecewise3(_t5, 0, _hc0[0]*_t32);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = my_piecewise3(_t5, 0, _hc0[0]*_t51);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = my_piecewise3(_t5, 0, _hc0[0]*_t64);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t77 = _hc0[5]*_t3;
  const double _t78 = _t76*_t77;
  const double _t79 = (0.1e1 / 0.6e1)*_t78;
  const double _t89 = my_piecewise3(_t5, 0, _hc0[0]*_t88 - _t18*_t79);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = my_piecewise3(_t5, 0, _hc0[0]*_t98 - _t32*_t79);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = my_piecewise3(_t5, 0, _hc0[0]*_t108 - _t51*_t79);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t116 = _t115*_t77;
  const double _t119 = _hc0[9]*_t118*_t23;
  const double _t120 = _t10*_t119;
  const double _t121 = (0.1e1 / 0.3e1)*_t78;
  const double _t134 = my_piecewise3(_t5, 0, _hc0[0]*_t133 + _t114*_t116 + _t117*_t120 - _t121*_t88);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t135 = (0.2e1 / 0.9e1)*_t116;
  const double _t145 = my_piecewise3(_t5, 0, _hc0[0]*_t144 + _t120*_t136 - _t121*_t98 + _t135*_t32);
  const double _t151 = _hc0[12]*_t150/(n_s * n_s * n_s * n_s);
  const double _t152 = _t77/(n_s * n_s * n_s * POW_1_3(n_s));
  const double _t153 = (0.14e2 / 0.27e2)*_t152;
  const double _t154 = _t119*_t80;
  const double _t155 = (0.1e1 / 0.9e1)*_t154;
  const double _t156 = _hc0[5]*_t4*_t76;
  const double _t174 = my_piecewise3(_t5, 0, _hc0[0]*_t173 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t115*_t2*_t88 + (0.1e1 / 0.12e2)*_hc0[9]*_t10*_t118*_t23*_t88 - _t117*_t151 - _t133*_t156 - _t153*_t18 - _t155*_t18);
#endif

  const double f = my_piecewise3(_t5, 0, _t19*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t5, 0, _t33*n_s);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t5, 0, _t52*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t5, 0, _t65*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t13*_t55*_t73 + (0.1e1 / 0.1327104e7)*_t26*_t72*_t74 + (0.1e1 / 0.110592e6)*_t37*_t49*_t72 - _t55*_t66 - 0.1e1 / 0.13824e5*_t58*_t68 - 0.1e1 / 0.4608e4*_t63 - _t66*_t67 + _t69*_t73*sigma_ss + (0.1e1 / 0.331776e6)*_t72*_t75*sigma_ss)));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t5, 0, _t19 + _t89*n_s);
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t5, 0, _t33 + _t99*n_s);
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t5, 0, _t109*n_s + _t52);
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t5, 0, _t65 + n_s*my_piecewise3(_t5, 0, _hc0[0]*((0.7e1 / 0.20736e5)*_t1*_t101*_t14*_t16*_t56*_t61*params->mu*sigma_ss + (0.7e1 / 0.6912e4)*_t1*_t101*_t14*_t28*_t29*_t49*_t56*sigma_ss + (0.7e1 / 0.3456e4)*_t1*_t101*_t14*_t34*_t35*_t56*params->alpha*sigma_ss + (0.7e1 / 0.3456e4)*_t1*_t101*_t14*_t53*_t54*_t56*sigma_ss - 0.1e1 / 0.20736e5*_t100*_t112*params->alpha - 0.1e1 / 0.41472e5*_t105*_t112*_t49 - _t107*_t110*_t111 - 0.1e1 / 0.497664e6*_t110*_t113*_t83 - 0.1e1 / 0.124416e6*_t112*_t75*_t83 - 0.1e1 / 0.48e2*_t92 - 0.1e1 / 0.48e2*_t95 - 0.1e1 / 0.96e2*_t97) - _t64*_t79));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t5, 0, _t134*n_s + 0.2e1*_t89);
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t5, 0, _t145*n_s + 0.2e1*_t99);
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t5, 0, 0.2e1*_t109 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(-_t100*_t147 - _t106*_t147 + _t111*_t141*_t148 + (0.1e1 / 0.186624e6)*_t113*_t123*_t148 + (0.1e1 / 0.46656e5)*_t123*_t149*_t75 + (0.1e1 / 0.15552e5)*_t124*_t149*_t49 + (0.167e3 / 0.2592e4)*_t126*_t50 - 0.19e2 / 0.162e3*_t131 - 0.19e2 / 0.162e3*_t132 + (0.1e1 / 0.7776e4)*_t137*_t149*params->alpha - 0.25e2 / 0.20736e5*_t142*_t83 - 0.25e2 / 0.6912e4*_t143*_t83 + _t146*_t37 + _t146*_t48) - _t108*_t121 + (0.1e1 / 0.36e2)*_t120*_t51 + _t135*_t51));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t5, 0, 0.3e1*_t134 + _t174*n_s);
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t5, 0, 0.3e1*_t145 + n_s*my_piecewise3(_t5, 0, _hc0[0]*((0.89e2 / 0.23328e5)*_t1*_t123*_t14*_t16*_t166*_t56*_t61*params->mu + (0.89e2 / 0.7776e4)*_t1*_t123*_t14*_t166*_t28*_t29*_t49*_t56 + (0.89e2 / 0.3888e4)*_t1*_t123*_t14*_t166*_t34*_t35*_t56*params->alpha + (0.89e2 / 0.3888e4)*_t1*_t123*_t14*_t166*_t53*_t54*_t56 - _t105*_t175 - _t111*_t172*_t176 - 0.1e1 / 0.69984e5*_t113*_t164*_t176 + (0.253e3 / 0.324e3)*_t14*_t16*_t161*_t22*_t23*params->alpha*params->mu*sigma_ss + (0.253e3 / 0.324e3)*_t14*_t161*_t22*_t23*_t28*_t29*sigma_ss - _t157*_t90 - 0.1025e4 / 0.3888e4*_t160*_t83 - 0.1e1 / 0.2916e4*_t165*_t177*params->alpha - _t175*_t83*_t94 - 0.1e1 / 0.5832e4*_t178*_t179 - 0.1e1 / 0.17496e5*_t178*_t75) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t115*_t2*_t98 + (0.1e1 / 0.12e2)*_hc0[9]*_t10*_t118*_t23*_t98 - _t136*_t151 - _t144*_t156 - _t153*_t32 - _t155*_t32));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t5, 0, 0.4e1*_t174 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(_t111*_t187 + (0.1e1 / 0.26244e5)*_t113*_t186 + (0.2563e4 / 0.2916e4)*_t123*_t180*_t96 + _t124*_t181 + _t128*_t181 - _t163*_t182 - 0.49e2 / 0.4374e4*_t164*_t183*_t68 - 0.49e2 / 0.1458e4*_t164*_t184*_t62 - _t165*_t185 - _t170*_t182 - _t171*_t185 + (0.1e1 / 0.2187e4)*_t179*_t188 + _t187*_t55*_t71*params->alpha + (0.1e1 / 0.6561e4)*_t188*_t75 + (0.2618e4 / 0.243e3)*_t82/(n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s))) + _hc0[12]*_t114*_t150/pow(n_s, 0.5e1) + (0.1e1 / 0.216e3)*_hc0[14]*_t18*_t20*_t7 + (0.4e1 / 0.3e1)*_t116*_t133 + (0.40e2 / 0.81e2)*_t119*_t122*_t18 + (0.1e1 / 0.6e1)*_t120*_t133 - 0.1e1 / 0.9e1*_t151*_t88 - 0.56e2 / 0.27e2*_t152*_t88 - 0.4e1 / 0.9e1*_t154*_t88 - 0.2e1 / 0.3e1*_t173*_t78 + (0.140e3 / 0.81e2)*_t18*_t77/(n_s * n_s * n_s * n_s * POW_1_3(n_s))));
  out[14] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_X_VMT_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_x_vmt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_x_vmt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_x_vmt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_x_vmt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_x_vmt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_x_vmt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_x_vmt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_x_vmt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_x_vmt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_x_vmt.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_vmt_params *params = (const gga_x_vmt_params *)(p->params);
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