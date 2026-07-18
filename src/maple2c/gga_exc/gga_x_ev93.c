/*
  Generated from python/gga_exc/gga_x_ev93.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_ev93
*/

#ifndef _GGA_X_EV93_KERNEL_BODY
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
  const gga_x_ev93_params *params = (const gga_x_ev93_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = -p->dens_threshold + n_s <= 0;
  const double _t5 = (sigma_ss * sigma_ss * sigma_ss);
  const double _t6 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t7 = _t6/pow(n_s, 0.8e1);
  const double _t8 = _t5*_t7;
  const double _t9 = (0.1e1 / 0.2304e4)*params->a3;
  const double _t10 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t11 = _t1/(M_PI * M_CBRTPI);
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / 0.24e2)*_t12;
  const double _t14 = _t13*params->a1;
  const double _t15 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t16 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t17 = _t16/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t18 = _t15*_t17;
  const double _t19 = (sigma_ss * sigma_ss);
  const double _t20 = (0.1e1 / 0.576e3)*_t19;
  const double _t21 = _t14*sigma_ss + _t18*_t20*params->a2 + _t8*_t9 + 0.1e1;
  const double _t22 = (0.1e1 / 0.2304e4)*params->b3;
  const double _t23 = _t13*params->b1;
  const double _t24 = _t18*params->b2;
  const double _t25 = _t20*_t24 + _t22*_t8 + _t23*sigma_ss + 0.1e1;
  const double _t26 = (0.1e1 / (_t25));
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = _t7*params->a3;
  const double _t30 = (0.1e1 / 0.768e3)*_t19;
  const double _t31 = (0.1e1 / 0.288e3)*_t18;
  const double _t32 = _t31*params->a2;
  const double _t33 = _t14 + _t29*_t30 + _t32*sigma_ss;
  const double _t34 = (0.1e1 / (_t25 * _t25));
  const double _t36 = _t7*params->b3;
  const double _t37 = _t31*params->b2;
  const double _t38 = -_t23 - _t30*_t36 - _t37*sigma_ss;
  const double _t39 = _t21*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = (0.1e1 / 0.384e3)*sigma_ss;
  const double _t42 = _t29*_t41 + _t32;
  const double _t43 = -_t36*_t41 - _t37;
  const double _t47 = (0.1e1 / (_t25 * _t25 * _t25));
  const double _t49 = _t12*params->b1;
  const double _t50 = _t19*_t36;
  const double _t51 = (0.1e1 / 0.144e3)*_t24;
  const double _t52 = -0.1e1 / 0.12e2*_t49 - 0.1e1 / 0.384e3*_t50 - _t51*sigma_ss;
  const double _t53 = _t39*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = (0.1e1 / 0.384e3)*_t29;
  const double _t56 = (0.1e1 / 0.384e3)*_t36;
  const double _t59 = 0.3e1*_t43;
  const double _t60 = _t36*sigma_ss;
  const double _t61 = -_t51 - 0.1e1 / 0.192e3*_t60;
  const double _t65 = 0.2e1*_t43;
  const double _t67 = (0.1e1 / 0.96e2)*_t24;
  const double _t68 = -0.1e1 / 0.8e1*_t49 - 0.1e1 / 0.256e3*_t50 - _t67*sigma_ss;
  const double _t69 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = (0.1e1 / 0.192e3)*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _t33*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = 0.4e1*_t76;
  const double _t79 = -0.1e1 / 0.128e3*_t60 - _t67;
  const double _t81 = 0.2e1*_t61;
  const double _t84 = _t53*_t68;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = _t6/pow(n_s, 0.9e1);
  const double _t88 = _t87*params->a3;
  const double _t89 = (0.1e1 / 0.288e3)*_t5;
  const double _t90 = _t11*params->a1;
  const double _t91 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t92 = (0.1e1 / 0.9e1)*_t91;
  const double _t93 = _t90*_t92;
  const double _t94 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t95 = _t17*params->a2;
  const double _t96 = (0.1e1 / 0.108e3)*_t19;
  const double _t97 = -_t88*_t89 - _t93*sigma_ss - _t94*_t95*_t96;
  const double _t98 = _t21*_t26;
  const double _t99 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t103 = _t87*params->b3;
  const double _t104 = _t11*params->b1;
  const double _t105 = _t104*_t92;
  const double _t106 = _t17*params->b2;
  const double _t107 = _t106*_t94;
  const double _t108 = _t103*_t89 + _t105*sigma_ss + _t107*_t96;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t110 = (0.1e1 / 0.96e2)*_t19;
  const double _t111 = (0.1e1 / 0.54e2)*_t94;
  const double _t112 = _t111*_t95;
  const double _t113 = -_t110*_t88 - _t112*sigma_ss - _t93;
  const double _t117 = _t106*_t111;
  const double _t118 = _t103*_t110 + _t105 + _t117*sigma_ss;
  const double _t120 = _t108*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t122 = (0.1e1 / 0.48e2)*sigma_ss;
  const double _t123 = -_t112 - _t122*_t88;
  const double _t124 = _t103*_t122 + _t117;
  const double _t125 = _t21*_t43;
  const double _t126 = 0.2e1*_t118;
  const double _t129 = _t38*_t97;
  const double _t130 = _t108*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t138 = _t1*_t137/(M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t140 = 0.3e1*_t124;
  const double _t141 = 0.3e1*_t118;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t143 = _t3*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = 0.3e1*_t130;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t152 = _t47*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t154 = 0.3e1*_t113;
  const double _t158 = _t129*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t161 = _t6/pow(n_s, 0.10e2);
  const double _t162 = _t161*params->a3;
  const double _t163 = (0.1e1 / 0.32e2)*_t5;
  const double _t164 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t165 = (0.11e2 / 0.27e2)*_t164;
  const double _t166 = _t165*_t90;
  const double _t167 = _t19*_t95;
  const double _t168 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t169 = (0.19e2 / 0.324e3)*_t168;
  const double _t170 = _t162*_t163 + _t166*sigma_ss + _t167*_t169;
  const double _t171 = _t26*_t97;
  const double _t172 = (0.2e1 / 0.9e1)*_t98;
  const double _t174 = (0.1e1 / 0.36e2)*_t98;
  const double _t177 = _t161*params->b3;
  const double _t178 = _t104*_t165;
  const double _t179 = _t106*_t19;
  const double _t180 = -_t163*_t177 - _t169*_t179 - _t178*sigma_ss;
  const double _t182 = _t103*_t5;
  const double _t183 = _t104*_t91;
  const double _t184 = (0.2e1 / 0.9e1)*_t183;
  const double _t185 = _t117*_t19 + (0.1e1 / 0.144e3)*_t182 + _t184*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = (0.3e1 / 0.32e2)*_t19;
  const double _t189 = (0.19e2 / 0.162e3)*_t168;
  const double _t190 = _t189*_t95;
  const double _t191 = _t162*_t188 + _t166 + _t190*sigma_ss;
  const double _t192 = _t26*_t33;
  const double _t195 = (0.1e1 / 0.36e2)*_t33;
  const double _t199 = _t106*_t189;
  const double _t200 = -_t177*_t188 - _t178 - _t199*sigma_ss;
  const double _t203 = _t118*_t21;
  const double _t204 = (0.1e1 / 0.36e2)*_t39;
  const double _t207 = _t180*_t21;
  const double _t208 = _t108*_t97;
  const double _t210 = _t103*_t19;
  const double _t211 = (0.1e1 / 0.27e2)*_t107;
  const double _t212 = _t184 + (0.1e1 / 0.48e2)*_t210 + _t211*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t215 = (0.3e1 / 0.16e2)*sigma_ss;
  const double _t216 = 0.2e1*_t200;
  const double _t217 = 0.4e1*_t118;
  const double _t222 = 0.2e1*_t208;
  const double _t224 = 0.2e1*_t180;
  const double _t228 = _t126*_t21;
  const double _t231 = _t47*_t53;
  const double _t233 = _t120*_t68*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t234 = _t6/pow(n_s, 0.11e2);
  const double _t235 = _t234*params->a3;
  const double _t236 = (0.5e1 / 0.16e2)*_t5;
  const double _t237 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t238 = (0.154e3 / 0.81e2)*_t237;
  const double _t239 = _t238*_t90;
  const double _t240 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t241 = (0.209e3 / 0.486e3)*_t240;
  const double _t242 = -_t167*_t241 - _t235*_t236 - _t239*sigma_ss;
  const double _t243 = (0.1e1 / (M_PI));
  const double _t251 = _t234*params->b3;
  const double _t252 = _t104*_t238;
  const double _t253 = _t179*_t241 + _t236*_t251 + _t252*sigma_ss;
  const double _t256 = _t120*_t34;
  const double _t257 = _t177*_t5;
  const double _t258 = _t104*_t164;
  const double _t259 = (0.22e2 / 0.27e2)*_t258;
  const double _t260 = -_t19*_t199 - 0.1e1 / 0.16e2*_t257 - _t259*sigma_ss;
  const double _t261 = 0.2e1*_t207;
  const double _t262 = _t185*_t47;
  const double _t264 = (0.1e1 / 0.3e1)*_t183;
  const double _t265 = (0.1e1 / 0.36e2)*_t107*_t19 + (0.1e1 / 0.96e2)*_t182 + _t264*sigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t267 = (0.15e2 / 0.16e2)*_t19;
  const double _t268 = (0.209e3 / 0.243e3)*_t240;
  const double _t269 = _t268*sigma_ss;
  const double _t274 = _t34*_t39;
  const double _t277 = 0.3e1*_t208;
  const double _t278 = _t120*_t152;
  const double _t279 = _t120*_t47;
  const double _t280 = _t185*_t265;
  const double _t283 = (0.55e2 / 0.16e2)*_t5*_t6/pow(n_s, 0.12e2);
  const double _t284 = (0.2618e4 / 0.243e3)*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t285 = (0.5225e4 / 0.1458e4)*_t137;
  const double _t289 = 0.4e1*_t208;
  const double _t290 = 0.3e1*_t207;
  const double _t292 = _t120*_t262;
  const double _t293 = _t120*_t280;
#endif
  double _hc0[15];
  lda_x_spin(p, _t3/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  const double _t27 = _hc0[0]*_t26;
  const double _t28 = my_piecewise3(_t4, 0, _t21*_t27);
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = _hc0[0]*_t34;
  const double _t40 = my_piecewise3(_t4, 0, _t27*_t33 + _t35*_t39);
  const double _t44 = _t21*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _t35*_t38;
  const double _t46 = 0.2e1*_t45;
  const double _t48 = _hc0[0]*_t47;
  const double _t54 = my_piecewise3(_t4, 0, _t27*_t42 + _t33*_t46 + _t43*_t44 + _t48*_t53);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = 0.3e1*_t45;
  const double _t58 = _t33*_t35;
  const double _t62 = _t48*_t61;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = _t48*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t21*_t63;
  const double _t66 = _t38*_t63;
  const double _t70 = _hc0[0]*_t69;
  const double _t71 = _t53*_t70;
  const double _t72 = my_piecewise3(_t4, 0, _t27*_t55 + 0.3e1*_t33*_t66 + _t39*_t62 + _t42*_t57 - _t44*_t56 + _t58*_t59 + _t64*_t65 + _t68*_t71);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = _t35*_t42;
  const double _t75 = _t21*_t62;
  const double _t78 = _t33*_t63;
  const double _t80 = _t68*_t70;
  const double _t82 = _t52*_t80;
  const double _t83 = _t21*_t82;
  const double _t85 = _hc0[0]/pow(_t25, 0.5e1);
  const double _t86 = _t85*(-0.1e1 / 0.72e2*_t24*sigma_ss - 0.1e1 / 0.6e1*_t49 - 0.1e1 / 0.192e3*_t50);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t100 = _hc0[5]*_t2;
  const double _t101 = _t100*_t99;
  const double _t102 = (0.1e1 / 0.6e1)*_t101;
  const double _t109 = my_piecewise3(_t4, 0, -_t102*_t98 + _t108*_t44 + _t27*_t97);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t114 = _t102*_t26;
  const double _t115 = _t35*_t97;
  const double _t116 = _t108*_t35;
  const double _t119 = _t102*_t34;
  const double _t121 = my_piecewise3(_t4, 0, _t113*_t27 - _t114*_t33 + _t115*_t38 + _t116*_t33 + _t118*_t44 - _t119*_t39 + _t120*_t63);
  const double _t127 = (0.1e1 / 0.3e1)*_t101;
  const double _t128 = _t127*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = 0.2e1*_t63;
  const double _t132 = _t102*_t47;
  const double _t133 = _t120*_t70;
  const double _t134 = _t133*_t52;
  const double _t135 = my_piecewise3(_t4, 0, _t113*_t46 - _t114*_t42 + _t115*_t43 + _t116*_t42 - _t119*_t125 + _t120*_t62 + _t123*_t27 + _t124*_t44 + _t126*_t58 + _t126*_t64 - _t128*_t76 + _t129*_t63 + _t130*_t131 - _t132*_t53 + _t134*_t68);
  const double _t136 = _hc0[5]*_t26;
  const double _t139 = _hc0[5]*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t142 = _t113*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t144 = _t139*_t143;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t145 = _t144*_t38;
  const double _t146 = _t144*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t147 = _t120*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t148 = _t108*_t63;
  const double _t149 = 0.3e1*_t148;
  const double _t151 = _t63*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = _t127*_t152;
  const double _t155 = _hc0[5]*_t143;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t156 = _t152*_t155;
  const double _t157 = _t133*_t68;
  const double _t159 = _t120*_t86;
  const double _t160 = _t159*_t68;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t173 = _t100/(n_s * n_s * POW_1_3(n_s));
  const double _t175 = _hc0[9]*_t16/(M_CBRTPI * M_CBRTPI);
  const double _t176 = _t10*_t175;
  const double _t181 = 0.2e1*_t115;
  const double _t186 = _t185*_t48;
  const double _t187 = my_piecewise3(_t4, 0, _t108*_t181 - _t120*_t128 + _t120*_t186 - _t127*_t171 + _t170*_t27 + _t172*_t173 + _t174*_t176 + _t180*_t44);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t193 = (0.2e1 / 0.9e1)*_t173;
  const double _t194 = _t127*_t26;
  const double _t196 = _t176*_t26;
  const double _t197 = _t170*_t35;
  const double _t198 = _t180*_t35;
  const double _t201 = 0.2e1*_t116;
  const double _t202 = _t193*_t34;
  const double _t205 = _t176*_t34;
  const double _t206 = _t108*_t186;
  const double _t209 = _t186*_t21;
  const double _t213 = _t133*_t185;
  const double _t214 = my_piecewise3(_t4, 0, -_t113*_t194 + _t113*_t201 + _t115*_t126 + _t118*_t209 - _t120*_t153 - _t128*_t129 - _t128*_t130 - _t128*_t203 + _t131*_t208 + _t147*_t212 + _t191*_t27 + _t192*_t193 + _t195*_t196 + _t197*_t38 + _t198*_t33 + _t200*_t44 + _t202*_t39 + _t204*_t205 + _t206*_t33 + _t207*_t63 + _t213*_t68);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t218 = _t173*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t219 = _t101*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t220 = _t113*_t219;
  const double _t221 = _t118*_t219;
  const double _t223 = _t127*_t47;
  const double _t225 = _t186*_t33;
  const double _t226 = _t212*_t48;
  const double _t227 = 0.2e1*_t226;
  const double _t229 = (0.2e1 / 0.3e1)*_t101;
  const double _t230 = _t152*_t229;
  const double _t232 = _t185*_t80;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t244 = _hc0[12]*_t243/(n_s * n_s * n_s * n_s);
  const double _t245 = (0.2e1 / 0.3e1)*_t173;
  const double _t246 = _t136*_t143;
  const double _t247 = (0.1e1 / 0.12e2)*_t176;
  const double _t248 = _t100/(n_s * n_s * n_s * POW_1_3(n_s));
  const double _t249 = (0.14e2 / 0.27e2)*_t248;
  const double _t250 = _t175*_t92;
  const double _t254 = 0.3e1*_t116;
  const double _t255 = 0.3e1*_t115;
  const double _t263 = _t155*_t262;
  const double _t266 = my_piecewise3(_t4, 0, -_t120*_t263 - _t144*_t207 + _t147*_t260 - _t170*_t246 + _t170*_t254 + _t171*_t245 + _t171*_t247 - _t174*_t244 + _t180*_t255 + _t186*_t261 + 0.3e1*_t206*_t97 - _t208*_t219 + _t213*_t265 + _t242*_t27 + _t245*_t256 + _t247*_t256 - _t249*_t98 - _t250*_t98 + _t253*_t44);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t270 = _t244*_t26;
  const double _t271 = _t244*_t34;
  const double _t272 = _t245*_t34;
  const double _t273 = _t247*_t34;
  const double _t275 = _t260*_t48;
  const double _t276 = _t186*_t97;
  const double _t281 = _t280*_t70;
  const double _t282 = _t133*_t265;
  const double _t286 = (0.56e2 / 0.27e2)*_t248;
  const double _t287 = (0.4e1 / 0.3e1)*_t173;
  const double _t288 = (0.4e1 / 0.9e1)*_t175*_t91;
  const double _t291 = _t101*_t262;
#endif

  const double f = my_piecewise3(_t4, 0, _t28*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t4, 0, _t40*n_s);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t4, 0, _t54*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t4, 0, _t72*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t4, 0, n_s*my_piecewise3(_t4, 0, (0.1e1 / 0.96e2)*_t29*_t45 - 0.1e1 / 0.96e2*_t36*_t58 - 0.1e1 / 0.128e3*_t36*_t64 - _t39*_t48*_t74 + _t39*_t80*_t81 + 0.6e1*_t42*_t66 + 0.6e1*_t43*_t73 + 0.8e1*_t43*_t78 + _t59*_t75 + _t59*_t83 + _t62*_t77 + _t71*_t79 + _t77*_t82 + _t84*_t86));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t4, 0, _t109*n_s + _t28);
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t4, 0, _t121*n_s + _t40);
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t4, 0, _t135*n_s + _t54);
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t4, 0, _t72 + n_s*my_piecewise3(_t4, 0, -_t102*_t69*_t84 + (0.1e1 / 0.48e2)*_t103*_t44 - _t115*_t56 + _t116*_t55 + 0.6e1*_t118*_t78 + _t123*_t57 - _t125*_t153 + _t129*_t62 - _t132*_t39*_t61 + _t134*_t79 - _t136*_t138*_t9 + _t138*_t139*_t21*_t22 + _t140*_t58 + _t140*_t64 + _t141*_t73 + _t141*_t75 + _t141*_t83 + _t142*_t59 - _t145*_t42 - _t146*_t43 - _t147*_t74 + _t149*_t42 + _t150*_t62 + _t150*_t82 + _t151*_t65 + _t154*_t66 - _t156*_t76 + _t157*_t81 + _t158*_t80 + _t160*_t52 - 0.1e1 / 0.48e2*_t27*_t88));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t4, 0, 0.2e1*_t109 + _t187*n_s);
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t4, 0, 0.2e1*_t121 + _t214*n_s);
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t4, 0, 0.2e1*_t135 + n_s*my_piecewise3(_t4, 0, -_t108*_t128*_t42 + 0.4e1*_t113*_t148 - _t120*_t223*_t61 - _t123*_t194 + _t123*_t201 - _t124*_t128*_t21 + _t124*_t181 + _t124*_t209 + _t125*_t202 + (0.1e1 / 0.36e2)*_t125*_t205 + _t126*_t225 - _t127*_t233*_t52 - _t128*_t43*_t97 + _t130*_t227 - _t130*_t230 + 0.2e1*_t130*_t232 + _t142*_t217 + _t147*((0.1e1 / 0.24e2)*_t103*sigma_ss + _t211) + _t151*_t217 + 0.2e1*_t157*_t212 - _t158*_t223 + _t160*_t185 + _t170*_t66 + (0.1e1 / 0.36e2)*_t176*_t231 + _t191*_t46 + _t193*_t231 + _t193*_t26*_t42 + (0.1e1 / 0.36e2)*_t196*_t42 + _t197*_t43 + _t198*_t42 - _t203*_t230 + (0.1e1 / 0.18e2)*_t205*_t76 + _t206*_t42 + _t207*_t62 + _t207*_t82 + _t213*_t79 + _t216*_t58 + _t216*_t64 + (0.4e1 / 0.9e1)*_t218*_t76 - 0.2e1 / 0.3e1*_t220*_t38 - 0.2e1 / 0.3e1*_t221*_t33 + _t222*_t62 + _t222*_t82 + _t224*_t78 + _t226*_t228 + _t228*_t232 + _t27*(_t162*_t215 + _t190) + _t44*(-_t177*_t215 - _t199)));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t4, 0, 0.3e1*_t187 + _t266*n_s);
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t4, 0, 0.3e1*_t214 + n_s*my_piecewise3(_t4, 0, -_t101*_t152*_t208 - _t108*_t220 + (0.1e1 / 0.12e2)*_t113*_t196 + _t113*_t245*_t26 + _t129*_t272 + _t129*_t273 - _t130*_t263 + _t130*_t272 + _t130*_t273 + _t130*_t275 + _t130*_t281 + _t141*_t197 + _t141*_t276 - _t144*_t200*_t21 - _t145*_t170 - _t146*_t180 + _t147*(-0.19e2 / 0.81e2*_t106*_t168*sigma_ss - 0.3e1 / 0.16e2*_t177*_t19 - _t259) + _t149*_t170 + 0.3e1*_t151*_t180 + _t154*_t198 + _t154*_t206 - _t155*_t185*_t233 - _t155*_t212*_t279 - _t156*_t207 + _t157*_t260 + _t159*_t280 - _t191*_t246 + _t191*_t254 - _t192*_t249 - _t192*_t250 - _t195*_t270 + _t200*_t255 - _t203*_t263 + _t203*_t272 + _t203*_t273 + _t203*_t275 + _t203*_t281 - _t204*_t271 + _t207*_t227 + _t209*_t216 + _t212*_t282 + _t213*((0.1e1 / 0.18e2)*_t107*sigma_ss + (0.1e1 / 0.32e2)*_t210 + _t264) - _t221*_t97 + _t224*_t225 + _t226*_t277 + _t232*_t261 + _t232*_t277 + _t242*_t45 + _t245*_t278 + _t247*_t278 - _t249*_t274 - _t250*_t274 + _t253*_t58 + _t253*_t64 + _t27*(-_t235*_t267 - _t239 - _t269*_t95) + _t44*(_t106*_t269 + _t251*_t267 + _t252)));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t4, 0, 0.4e1*_t266 + n_s*my_piecewise3(_t4, 0, _hc0[12]*_t172*_t243/pow(n_s, 0.5e1) + (0.1e1 / 0.216e3)*_hc0[14]*_t11*_t15*_t98 + (0.140e3 / 0.81e2)*_t100*_t98/(n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.2e1*_t108*_t170*_t219 + 0.4e1*_t115*_t253 + 0.4e1*_t116*_t242 - 0.1e1 / 0.9e1*_t120*_t271 + _t147*((0.308e3 / 0.81e2)*_t104*_t237*sigma_ss + _t179*_t268 + (0.5e1 / 0.8e1)*_t251*_t5) + (0.40e2 / 0.81e2)*_t164*_t175*_t98 + (0.1e1 / 0.6e1)*_t170*_t196 + 0.6e1*_t170*_t206 + _t170*_t26*_t287 - _t171*_t286 - _t171*_t288 + (0.1e1 / 0.6e1)*_t176*_t292 + 0.6e1*_t180*_t197 + 0.8e1*_t180*_t276 + (0.1e1 / 0.6e1)*_t205*_t207 + (0.1e1 / 0.3e1)*_t205*_t208 + _t207*_t287*_t34 - 0.4e1 / 0.3e1*_t207*_t291 + (0.8e1 / 0.3e1)*_t208*_t218 + 0.3e1*_t209*_t253 - 0.2e1 / 0.3e1*_t21*_t219*_t253 + _t213*(-0.19e2 / 0.108e3*_t168*_t179 - 0.3e1 / 0.32e2*_t257 - 0.11e2 / 0.9e1*_t258*sigma_ss) - _t219*_t224*_t97 - _t222*_t291 - _t229*_t242*_t26 - _t229*_t260*_t279 - _t229*_t293*_t69 - _t256*_t286 - _t256*_t288 + 0.2e1*_t260*_t282 + _t27*(_t167*_t285 + _t283*params->a3 + _t284*_t90) - 0.1e1 / 0.9e1*_t270*_t97 + _t275*_t289 + _t275*_t290 + _t281*_t289 + _t281*_t290 + _t287*_t292 + _t293*_t85*((0.1e1 / 0.72e2)*_t182 + (0.4e1 / 0.9e1)*_t183*sigma_ss + _t19*_t211) + _t44*(-_t104*_t284 - _t179*_t285 - _t283*params->b3)));
  out[14] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_X_EV93_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_x_ev93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_x_ev93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_x_ev93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_x_ev93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_x_ev93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_x_ev93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_x_ev93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_x_ev93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_x_ev93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_x_ev93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_ev93_params *params = (const gga_x_ev93_params *)(p->params);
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