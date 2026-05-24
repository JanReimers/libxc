/*
  Generated from python/gga_exc/gga_xc_th1.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_xc_th1
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
  const double _t6 = _t4/(rs * rs);

  const double f = -_hc0[0]*_t5;
  const double df_dz = -_hc0[1]*_t5;
  const double d2f_dz2 = -_hc0[2]*_t5;
  const double df_drs = _hc0[0]*_t6;
  const double d2f_drs_dz = _hc0[1]*_t6;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void XX(const xc_func_type *p, double z, double xs, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = (0.1e1 / 0.4e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = _hc0[1]*_t1;

  const double f = _t2*xs;
  const double df_dxs = _t2;
  const double d2f_dxs2 = 0;
  const double df_dz = _t3*xs;
  const double d2f_dz_dxs = _t3;
  const double d2f_dz2 = _hc0[2]*_t1*xs;

  out[0] = f;
  out[1] = df_dxs;
  out[2] = d2f_dxs2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxs;
  out[5] = d2f_dz2;
}

static inline void YY(const xc_func_type *p, double z, double xt, double xs0, double xs1, double *out) {
  double _hc0[6];
  XX(p, z, xs0, _hc0);
  double _hc1[6];
  XX(p, -z, xs1, _hc1);

  const double f = 0.2e1*((_hc0[0]) * (_hc0[0])) + 0.2e1*((_hc1[0]) * (_hc1[0])) - (xt * xt);
  const double df_dxs1 = 0.4e1*_hc1[0]*_hc1[1];
  const double d2f_dxs12 = 0.4e1*((_hc1[1]) * (_hc1[1]));
  const double df_dxs0 = 0.4e1*_hc0[0]*_hc0[1];
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0.4e1*((_hc0[1]) * (_hc0[1]));
  const double df_dxt = -0.2e1*xt;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = -0.2e1;
  const double df_dz = 0.4e1*(_hc0[0]*_hc0[3] - _hc1[0]*_hc1[3]);
  const double d2f_dz_dxs1 = -0.4e1*(_hc1[0]*_hc1[4] + _hc1[1]*_hc1[3]);
  const double d2f_dz_dxs0 = 0.4e1*(_hc0[0]*_hc0[4] + _hc0[1]*_hc0[3]);
  const double d2f_dz_dxt = 0;
  const double d2f_dz2 = 0.4e1*(_hc0[0]*_hc0[5] + ((_hc0[3]) * (_hc0[3])) + _hc1[0]*_hc1[5] + ((_hc1[3]) * (_hc1[3])));

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dxs1;
  out[8] = d2f_dxt_dxs0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dxs1;
  out[12] = d2f_dz_dxs0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
}

static inline void f_th(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  gga_xc_th1_params *params = (gga_xc_th1_params *)(p->params);
  double _hc0[15];
  YY(p, z, xt, xs0, xs1, _hc0);
  double _hc1[6];
  XX(p, z, xs0, _hc1);
  double _hc2[6];
  XX(p, -z, xs1, _hc2);
  const double _t1 = (rs * rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = z - 0.1e1;
  const double _t4 = (_t3 * _t3);
  const double _t5 = z + 0.1e1;
  const double _t6 = (_t5 * _t5);
  const double _t7 = _t4 + _t6;
  const double _t8 = (0.1e1 / (M_PI * M_PI));
  const double _t9 = pow(rs, -0.6e1);
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*params->omega[15];
  const double _t12 = _t11*_t7;
  const double _t13 = 0.6e1*_t12;
  const double _t14 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t15 = _t10*params->omega[11];
  const double _t16 = _t14*_t15;
  const double _t17 = 0.3e1*_t7;
  const double _t18 = _t2*_t5;
  const double _t19 = (_t18 * POW_1_3(_t18));
  const double _t20 = -_t2*_t3;
  const double _t21 = (_t20 * POW_1_3(_t20));
  const double _t22 = _t19 + _t21;
  const double _t23 = M_CBRT3;
  const double _t24 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t25 = _t23*_t24;
  const double _t26 = _t25*params->omega[1];
  const double _t27 = (_t18 * POW_1_3(_t18) * POW_1_3(_t18));
  const double _t28 = (_t20 * POW_1_3(_t20) * POW_1_3(_t20));
  const double _t29 = _t27 + _t28;
  const double _t30 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t31 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t32 = _t30*_t31;
  const double _t33 = _t29*_t32;
  const double _t34 = pow(_t18, 0.3e1 / 0.2e1);
  const double _t35 = pow(_t20, 0.3e1 / 0.2e1);
  const double _t36 = _t34 + _t35;
  const double _t37 = sqrt(0.6e1);
  const double _t38 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t39 = _t37*_t38;
  const double _t40 = _t36*_t39;
  const double _t41 = _t33*params->omega[13];
  const double _t42 = 0.4e1*_hc0[0];
  const double _t43 = _t40*params->omega[12];
  const double _t44 = pow(_t18, 0.7e1 / 0.6e1);
  const double _t45 = pow(_t20, 0.7e1 / 0.6e1);
  const double _t46 = _t44 + _t45;
  const double _t47 = M_SQRT2;
  const double _t48 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t49 = pow(M_PI, -0.7e1 / 0.6e1);
  const double _t50 = _t47*_t48*_t49;
  const double _t51 = _t50*params->omega[0];
  const double _t52 = (z * z);
  const double _t53 = _t25*params->omega[17];
  const double _t54 = _t22*_t53;
  const double _t55 = _hc1[0] + _hc2[0];
  const double _t56 = _t25*params->omega[4];
  const double _t57 = _t22*_t56;
  const double _t58 = 0.4e1*_t57;
  const double _t59 = _t33*params->omega[19];
  const double _t60 = 0.4e1*_t52;
  const double _t61 = 0.2e1*_t55;
  const double _t62 = _t33*params->omega[6];
  const double _t63 = _t40*params->omega[18];
  const double _t64 = _t40*params->omega[5];
  const double _t65 = pow(_t18, 0.11e2 / 0.6e1);
  const double _t66 = pow(_t20, 0.11e2 / 0.6e1);
  const double _t67 = _t65 + _t66;
  const double _t68 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t69 = pow(M_PI, -0.11e2 / 0.6e1);
  const double _t70 = _t47*_t68*_t69;
  const double _t71 = _t67*_t70;
  const double _t72 = _t71*params->omega[14];
  const double _t73 = 0.2e1*_t72;
  const double _t74 = _t71*params->omega[7];
  const double _t75 = _t50*params->omega[16];
  const double _t76 = _t46*_t75;
  const double _t77 = 0.2e1*_t14;
  const double _t78 = _t33*params->omega[9];
  const double _t79 = _t40*params->omega[8];
  const double _t80 = _t71*params->omega[10];
  const double _t81 = M_PI*_t1;
  const double _t82 = (0.1e1 / 0.32e2)*_t81;
  const double _t83 = _hc2[0]*_hc2[1];
  const double _t84 = _t15*_t7;
  const double _t85 = 0.6e1*_t84;
  const double _t86 = 0.4e1*_hc0[1];
  const double _t87 = 0.2e1*_hc2[1];
  const double _t88 = 0.4e1*_t78;
  const double _t89 = 0.4e1*_t79;
  const double _t90 = 0.3e1*_t12;
  const double _t91 = ((_hc2[1]) * (_hc2[1]));
  const double _t92 = _t15*_t17;
  const double _t93 = 0.2e1*_t41;
  const double _t94 = 0.2e1*_t43;
  const double _t95 = 0.2e1*_t91;
  const double _t96 = (0.1e1 / 0.16e2)*_t81;
  const double _t97 = _hc1[0]*_hc1[1];
  const double _t98 = 0.4e1*_hc0[3];
  const double _t99 = 0.2e1*_hc1[1];
  const double _t100 = ((_hc1[1]) * (_hc1[1]));
  const double _t101 = 0.2e1*_t100;
  const double _t102 = _t96*(_t72 + _t90 + _t93 + _t94);
  const double _t103 = _t11*z;
  const double _t104 = 0.144e3*_t103;
  const double _t105 = 0.72e2*z;
  const double _t106 = 0.36e2*_t12;
  const double _t107 = _hc1[0]*_hc1[3] - _hc2[0]*_hc2[3];
  const double _t108 = _t107*_t15;
  const double _t109 = 0.36e2*_t7;
  const double _t110 = 0.96e2*z;
  const double _t111 = _t110*_t54;
  const double _t112 = 0.24e2*_hc0[10];
  const double _t113 = 0.48e2*z;
  const double _t114 = 0.12e2*_t72;
  const double _t115 = _hc1[3] - _hc2[3];
  const double _t116 = 0.24e2*_t57;
  const double _t117 = _t115*_t116;
  const double _t118 = 0.12e2*_t115;
  const double _t119 = 0.24e2*_t107;
  const double _t120 = 0.6e1*_t74;
  const double _t121 = 0.12e2*_t80;
  const double _t122 = (0.1e1 / (_t5));
  const double _t123 = _t122*_t19;
  const double _t124 = -_t3;
  const double _t125 = (0.1e1 / (_t124));
  const double _t126 = _t124*_t2;
  const double _t127 = (_t126 * POW_1_3(_t126));
  const double _t128 = -_t123 + _t125*_t127;
  const double _t129 = 0.64e2*_t26;
  const double _t130 = _t122*_t27;
  const double _t131 = (_t126 * POW_1_3(_t126) * POW_1_3(_t126));
  const double _t132 = _t32*(_t125*_t131 - _t130);
  const double _t133 = 0.40e2*params->omega[3];
  const double _t134 = _t122*_t34;
  const double _t135 = pow(_t126, 0.3e1 / 0.2e1);
  const double _t136 = _t39*(_t125*_t135 - _t134);
  const double _t137 = 0.36e2*params->omega[2];
  const double _t138 = 0.40e2*_t132;
  const double _t139 = _hc0[0]*params->omega[13];
  const double _t140 = 0.36e2*_t136;
  const double _t141 = _hc0[0]*params->omega[12];
  const double _t142 = _t122*_t44;
  const double _t143 = pow(_t126, 0.7e1 / 0.6e1);
  const double _t144 = _t125*_t143 - _t142;
  const double _t145 = 0.56e2*_t51;
  const double _t146 = _t52*_t53;
  const double _t147 = 0.64e2*_t146;
  const double _t148 = 0.32e2*_t56;
  const double _t149 = _t128*_t148;
  const double _t150 = _t52*params->omega[19];
  const double _t151 = 0.20e2*_t132;
  const double _t152 = _t55*params->omega[6];
  const double _t153 = _t52*params->omega[18];
  const double _t154 = 0.18e2*_t136;
  const double _t155 = _t55*params->omega[5];
  const double _t156 = _t122*_t65;
  const double _t157 = pow(_t126, 0.11e2 / 0.6e1);
  const double _t158 = _t125*_t157 - _t156;
  const double _t159 = _t70*params->omega[14];
  const double _t160 = 0.22e2*_t159;
  const double _t161 = _t158*_t160;
  const double _t162 = _t52*_t75;
  const double _t163 = 0.56e2*_t162;
  const double _t164 = 0.11e2*_t70;
  const double _t165 = _t158*_t164;
  const double _t166 = _t165*params->omega[7];
  const double _t167 = _t14*params->omega[9];
  const double _t168 = _t14*params->omega[8];
  const double _t169 = _t14*params->omega[10];
  const double _t170 = (0.1e1 / 0.192e3)*_t81;
  const double _t171 = _t15*_t83;
  const double _t172 = 0.144e3*z;
  const double _t173 = _hc2[0]*_hc2[4] + _hc2[1]*_hc2[3];
  const double _t174 = _t109*_t15;
  const double _t175 = 0.24e2*_hc0[11];
  const double _t176 = 0.12e2*_hc2[4];
  const double _t177 = 0.24e2*_t173;
  const double _t178 = _hc0[1]*params->omega[13];
  const double _t179 = _hc2[1]*params->omega[6];
  const double _t180 = _hc0[1]*params->omega[12];
  const double _t181 = _hc2[1]*params->omega[5];
  const double _t182 = _t83*params->omega[9];
  const double _t183 = _t83*params->omega[8];
  const double _t184 = _t70*params->omega[10];
  const double _t185 = 0.22e2*_t184;
  const double _t186 = _t185*_t83;
  const double _t187 = _t15*_t97;
  const double _t188 = _hc1[0]*_hc1[4] + _hc1[1]*_hc1[3];
  const double _t189 = 0.24e2*_hc0[12];
  const double _t190 = 0.12e2*_hc1[4];
  const double _t191 = 0.24e2*_t188;
  const double _t192 = (0.1e1 / (_t3));
  const double _t193 = _t123 + _t192*_t21;
  const double _t194 = _hc1[1]*_t148;
  const double _t195 = _t130 + _t192*_t28;
  const double _t196 = _t195*_t32;
  const double _t197 = _t196*params->omega[13];
  const double _t198 = 0.40e2*_hc0[3];
  const double _t199 = _t196*params->omega[6];
  const double _t200 = 0.20e2*_hc1[1];
  const double _t201 = _t134 + _t192*_t35;
  const double _t202 = _t201*_t39;
  const double _t203 = _t202*params->omega[12];
  const double _t204 = 0.36e2*_hc0[3];
  const double _t205 = _t202*params->omega[5];
  const double _t206 = 0.18e2*_hc1[1];
  const double _t207 = _t196*params->omega[9];
  const double _t208 = _t202*params->omega[8];
  const double _t209 = _t156 + _t192*_t66;
  const double _t210 = _hc0[3]*_t160;
  const double _t211 = _t209*params->omega[7];
  const double _t212 = _hc1[1]*_t164;
  const double _t213 = _t185*_t97;
  const double _t214 = 0.20e2*params->omega[13];
  const double _t215 = 0.18e2*params->omega[12];
  const double _t216 = _t164*params->omega[14];
  const double _t217 = _hc0[0]*_t11;
  const double _t218 = (0.3e1 / 0.32e2)*_hc0[14];
  const double _t219 = _hc1[5] + _hc2[5];
  const double _t220 = (0.3e1 / 0.64e2)*_t219;
  const double _t221 = _hc1[0]*_hc1[5] + ((_hc1[3]) * (_hc1[3])) + _hc2[0]*_hc2[5] + ((_hc2[3]) * (_hc2[3]));
  const double _t222 = (0.1e1 / (_t6));
  const double _t223 = (0.1e1 / (_t4));
  const double _t224 = _t19*_t222 + _t21*_t223;
  const double _t225 = (0.1e1 / 0.12e2)*_t224;
  const double _t226 = _t32*params->omega[3];
  const double _t227 = _t222*_t27 + _t223*_t28;
  const double _t228 = (0.5e1 / 0.48e2)*_t227;
  const double _t229 = _t39*params->omega[2];
  const double _t230 = _t222*_t34 + _t223*_t35;
  const double _t231 = (0.9e1 / 0.128e3)*_t230;
  const double _t232 = _t193*_t53;
  const double _t233 = _t228*_t32;
  const double _t234 = (0.3e1 / 0.32e2)*_t221;
  const double _t235 = _t231*_t39;
  const double _t236 = (0.7e1 / 0.192e3)*_t222*_t44 + (0.7e1 / 0.192e3)*_t223*_t45;
  const double _t237 = _t55*_t56;
  const double _t238 = (0.5e1 / 0.96e2)*_t227*_t32;
  const double _t239 = (0.9e1 / 0.256e3)*_t230*_t39;
  const double _t240 = _t142 + _t192*_t45;
  const double _t241 = _t222*_t65 + _t223*_t66;
  const double _t242 = _hc0[0]*_t159;
  const double _t243 = (0.11e2 / 0.64e2)*_t209;
  const double _t244 = _t193*_t56;
  const double _t245 = (0.55e2 / 0.1536e4)*_t241;
  const double _t246 = _t55*params->omega[7];
  const double _t247 = _t246*_t70;
  const double _t248 = _t211*_t70;
  const double _t249 = _t169*_t70;
  const double _t250 = (_t124 * _t124) + _t6;
  const double _t251 = 0.72e2*_t250;
  const double _t252 = 0.36e2*_t250;
  const double _t253 = _t127 + _t19;
  const double _t254 = _t131 + _t27;
  const double _t255 = _t254*_t32;
  const double _t256 = _t135 + _t34;
  const double _t257 = _t256*_t39;
  const double _t258 = 0.40e2*_t255;
  const double _t259 = 0.36e2*_t257;
  const double _t260 = _t143 + _t44;
  const double _t261 = _t148*_t253;
  const double _t262 = 0.20e2*_t255;
  const double _t263 = 0.18e2*_t257;
  const double _t264 = _t157 + _t65;
  const double _t265 = _t160*_t264;
  const double _t266 = _t164*_t264;
  const double _t267 = M_PI*(rs * rs);
  const double _t268 = (0.1e1 / 0.64e2)*_t267;
  const double _t269 = _t11*_t251;
  const double _t270 = 0.200e3*_t195;
  const double _t271 = 0.162e3*_t201;
  const double _t272 = _t270*_t32;
  const double _t273 = _t271*_t39;
  const double _t274 = 0.196e3*_t240;
  const double _t275 = 0.100e3*_t196;
  const double _t276 = 0.81e2*_t202;
  const double _t277 = 0.192e3*_t128;
  const double _t278 = 0.120e3*_t132;
  const double _t279 = 0.108e3*_t136;
  const double _t280 = 0.168e3*_t144;
  const double _t281 = 0.60e2*_t132;
  const double _t282 = 0.54e2*_t136;
  const double _t283 = 0.33e2*_t158;
  const double _t284 = 0.768e3*_t253;
  const double _t285 = 0.480e3*_t255;
  const double _t286 = 0.432e3*_t257;
  const double _t287 = 0.672e3*_t260;
  const double _t288 = 0.240e3*_t255;
  const double _t289 = 0.216e3*_t257;
  const double _t290 = 0.132e3*_t264;

  const double f = _t82*(_hc0[0]*_t13 + _hc0[0]*_t73 + _t14*_t80 + _t16*_t17 + 0.32e2*_t2*params->omega[20]/M_PI + 0.8e1*_t22*_t26 + 0.4e1*_t33*params->omega[3] + 0.4e1*_t40*params->omega[2] + _t41*_t42 + _t42*_t43 + 0.8e1*_t46*_t51 + 0.8e1*_t52*_t54 + 0.8e1*_t52*_t76 + _t55*_t58 + _t55*_t74 + _t59*_t60 + _t60*_t63 + _t61*_t62 + _t61*_t64 + _t77*_t78 + _t77*_t79);
  const double df_dxs1 = _t82*(_hc0[1]*_t13 + _hc0[1]*_t73 + _hc2[0]*_t80*_t87 + _hc2[1]*_t58 + _hc2[1]*_t74 + _t41*_t86 + _t43*_t86 + _t62*_t87 + _t64*_t87 + _t83*_t85 + _t83*_t88 + _t83*_t89);
  const double d2f_dxs12 = _t96*(_hc0[2]*_t72 + _hc0[2]*_t90 + _hc0[2]*_t93 + _hc0[2]*_t94 + _t78*_t95 + _t79*_t95 + _t80*_t91 + _t91*_t92);
  const double df_dxs0 = _t82*(_hc0[3]*_t13 + _hc0[3]*_t73 + _hc1[0]*_t80*_t99 + _hc1[1]*_t58 + _hc1[1]*_t74 + _t41*_t98 + _t43*_t98 + _t62*_t99 + _t64*_t99 + _t85*_t97 + _t88*_t97 + _t89*_t97);
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _t96*(_hc0[5]*_t72 + _hc0[5]*_t90 + _hc0[5]*_t93 + _hc0[5]*_t94 + _t100*_t80 + _t100*_t92 + _t101*_t78 + _t101*_t79);
  const double df_dxt = _hc0[6]*_t102;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _hc0[9]*_t102;
  const double df_dz = -_t170*(-_hc0[0]*_t104 + _hc0[0]*_t161 - _hc0[10]*_t106 - _hc0[10]*_t114 - _t105*_t16 - _t107*_t121 - _t108*_t109 - _t110*_t76 - _t111 - _t112*_t41 - _t112*_t43 - _t113*_t59 - _t113*_t63 - _t115*_t120 - _t117 - _t118*_t62 - _t118*_t64 - _t119*_t78 - _t119*_t79 + _t128*_t129 + _t128*_t147 + _t132*_t133 + _t136*_t137 + _t138*_t139 + _t138*_t150 + _t140*_t141 + _t140*_t153 + _t144*_t145 + _t144*_t163 + _t149*_t55 + _t151*_t152 + _t151*_t167 + _t154*_t155 + _t154*_t168 + _t165*_t169 + _t166*_t55);
  const double d2f_dz_dxs1 = -_t170*(-_hc0[1]*_t104 + _hc0[1]*_t161 - _hc0[11]*_t106 - _hc0[11]*_t114 + _hc2[1]*_t149 + _hc2[1]*_t166 + _hc2[4]*_t116 + _hc2[4]*_t120 + _t121*_t173 + _t138*_t178 + _t138*_t182 + _t140*_t180 + _t140*_t183 + _t151*_t179 + _t154*_t181 + _t158*_t186 - _t171*_t172 + _t173*_t174 - _t175*_t41 - _t175*_t43 + _t176*_t62 + _t176*_t64 + _t177*_t78 + _t177*_t79);
  const double d2f_dz_dxs0 = _t170*(_hc0[12]*_t106 + _hc0[12]*_t114 + _hc0[3]*_t104 + _hc1[4]*_t116 + _hc1[4]*_t120 + _t121*_t188 + _t172*_t187 + _t174*_t188 + _t189*_t41 + _t189*_t43 + _t190*_t62 + _t190*_t64 + _t191*_t78 + _t191*_t79 + _t193*_t194 + _t197*_t198 + _t199*_t200 + _t203*_t204 + _t205*_t206 + 0.40e2*_t207*_t97 + 0.36e2*_t208*_t97 + _t209*_t210 + _t209*_t213 + _t211*_t212);
  const double d2f_dz_dxt = -0.1e1 / 0.96e2*_hc0[6]*_t81*(-0.72e2*_t103 + _t132*_t214 + _t136*_t215 + _t158*_t216);
  const double d2f_dz2 = (0.4e1 / 0.3e1)*_t81*((0.9e1 / 0.8e1)*_hc0[10]*_t103 + _hc0[10]*_t159*_t243 + (0.5e1 / 0.16e2)*_hc0[10]*_t197 + (0.9e1 / 0.32e2)*_hc0[10]*_t203 + (0.9e1 / 0.64e2)*_hc0[14]*_t12 + (0.3e1 / 0.64e2)*_hc0[14]*_t72 + _t107*_t184*_t243 + (0.5e1 / 0.16e2)*_t107*_t207 + (0.9e1 / 0.32e2)*_t107*_t208 + (0.9e1 / 0.8e1)*_t108*z + (0.5e1 / 0.32e2)*_t115*_t199 + (0.9e1 / 0.64e2)*_t115*_t205 + (0.1e1 / 0.4e1)*_t115*_t244 + (0.11e2 / 0.128e3)*_t115*_t248 + _t139*_t233 + _t141*_t235 + _t146*_t225 + _t150*_t233 + _t152*_t238 + _t153*_t235 + _t155*_t239 + (0.9e1 / 0.32e2)*_t16 + _t162*_t236 + _t167*_t238 + _t168*_t239 + (0.5e1 / 0.8e1)*_t196*params->omega[19]*z + (0.9e1 / 0.16e2)*_t202*params->omega[18]*z + (0.9e1 / 0.16e2)*_t217 + _t218*_t41 + _t218*_t43 + (0.3e1 / 0.32e2)*_t219*_t57 + (0.3e1 / 0.128e3)*_t219*_t74 + _t220*_t62 + _t220*_t64 + (0.3e1 / 0.64e2)*_t221*_t80 + (0.9e1 / 0.64e2)*_t221*_t84 + (0.1e1 / 0.24e2)*_t224*_t237 + _t225*_t26 + _t226*_t228 + _t229*_t231 + _t232*z + _t234*_t78 + _t234*_t79 + _t236*_t51 + (0.7e1 / 0.8e1)*_t240*_t75*z + (0.55e2 / 0.768e3)*_t241*_t242 + _t245*_t247 + _t245*_t249 + (0.3e1 / 0.8e1)*_t54 + (0.3e1 / 0.16e2)*_t59 + (0.3e1 / 0.16e2)*_t63 + (0.3e1 / 0.8e1)*_t76);
  const double df_drs = _t268*(-_hc0[0]*_t265 + 0.24e2*_hc0[0]*_t29*_t30*_t31*params->omega[13] + 0.24e2*_hc0[0]*_t36*_t37*_t38*params->omega[12] + 0.12e2*_hc0[0]*_t47*_t67*_t68*_t69*params->omega[14] + 0.36e2*_hc0[0]*_t7*_t8*_t9*params->omega[15] - _t129*_t253 - _t133*_t255 - _t137*_t257 - _t139*_t258 + 0.12e2*_t14*_t29*_t30*_t31*params->omega[9] + 0.12e2*_t14*_t36*_t37*_t38*params->omega[8] + 0.6e1*_t14*_t47*_t67*_t68*_t69*params->omega[10] + 0.18e2*_t14*_t7*_t8*_t9*params->omega[11] - _t141*_t259 - _t145*_t260 - _t147*_t253 - _t150*_t258 - _t152*_t262 - _t153*_t259 - _t155*_t263 - _t16*_t252 - _t163*_t260 - _t167*_t262 - _t168*_t263 - _t169*_t266 - _t217*_t251 + 0.48e2*_t22*_t23*_t24*_t52*params->omega[17] + 0.24e2*_t22*_t23*_t24*_t55*params->omega[4] + 0.48e2*_t22*_t23*_t24*params->omega[1] - _t246*_t266 - _t261*_t55 + 0.24e2*_t29*_t30*_t31*_t52*params->omega[19] + 0.12e2*_t29*_t30*_t31*_t55*params->omega[6] + 0.24e2*_t29*_t30*_t31*params->omega[3] + 0.24e2*_t36*_t37*_t38*_t52*params->omega[18] + 0.12e2*_t36*_t37*_t38*_t55*params->omega[5] + 0.24e2*_t36*_t37*_t38*params->omega[2] + 0.48e2*_t46*_t47*_t48*_t49*_t52*params->omega[16] + 0.48e2*_t46*_t47*_t48*_t49*params->omega[0] + 0.6e1*_t47*_t55*_t67*_t68*_t69*params->omega[7]);
  const double d2f_drs_dxs1 = _t268*(-_hc0[1]*_t265 - _hc0[1]*_t269 + 0.24e2*_hc0[1]*_t29*_t30*_t31*params->omega[13] + 0.24e2*_hc0[1]*_t36*_t37*_t38*params->omega[12] + 0.12e2*_hc0[1]*_t47*_t67*_t68*_t69*params->omega[14] + 0.36e2*_hc0[1]*_t7*_t8*_t9*params->omega[15] + 0.24e2*_hc2[0]*_hc2[1]*_t29*_t30*_t31*params->omega[9] + 0.24e2*_hc2[0]*_hc2[1]*_t36*_t37*_t38*params->omega[8] + 0.12e2*_hc2[0]*_hc2[1]*_t47*_t67*_t68*_t69*params->omega[10] + 0.36e2*_hc2[0]*_hc2[1]*_t7*_t8*_t9*params->omega[11] + 0.24e2*_hc2[1]*_t22*_t23*_t24*params->omega[4] - _hc2[1]*_t261 - _hc2[1]*_t266*params->omega[7] + 0.12e2*_hc2[1]*_t29*_t30*_t31*params->omega[6] + 0.12e2*_hc2[1]*_t36*_t37*_t38*params->omega[5] + 0.6e1*_hc2[1]*_t47*_t67*_t68*_t69*params->omega[7] - _t171*_t251 - _t178*_t258 - _t179*_t262 - _t180*_t259 - _t181*_t263 - _t182*_t258 - _t183*_t259 - _t186*_t264);
  const double d2f_drs_dxs0 = _t268*(-_hc0[3]*_t269 + 0.24e2*_hc0[3]*_t29*_t30*_t31*params->omega[13] + 0.24e2*_hc0[3]*_t36*_t37*_t38*params->omega[12] + 0.12e2*_hc0[3]*_t47*_t67*_t68*_t69*params->omega[14] + 0.36e2*_hc0[3]*_t7*_t8*_t9*params->omega[15] + 0.24e2*_hc1[0]*_hc1[1]*_t29*_t30*_t31*params->omega[9] + 0.24e2*_hc1[0]*_hc1[1]*_t36*_t37*_t38*params->omega[8] + 0.12e2*_hc1[0]*_hc1[1]*_t47*_t67*_t68*_t69*params->omega[10] + 0.36e2*_hc1[0]*_hc1[1]*_t7*_t8*_t9*params->omega[11] + 0.24e2*_hc1[1]*_t22*_t23*_t24*params->omega[4] + 0.12e2*_hc1[1]*_t29*_t30*_t31*params->omega[6] + 0.12e2*_hc1[1]*_t36*_t37*_t38*params->omega[5] + 0.6e1*_hc1[1]*_t47*_t67*_t68*_t69*params->omega[7] - _t187*_t251 - _t194*_t253 - _t198*_t255*params->omega[13] - _t200*_t255*params->omega[6] - _t204*_t257*params->omega[12] - _t206*_t257*params->omega[5] - _t210*_t264 - _t212*_t264*params->omega[7] - _t213*_t264 - _t258*_t97*params->omega[9] - _t259*_t97*params->omega[8]);
  const double d2f_drs_dxt = (0.1e1 / 0.32e2)*_hc0[6]*_t267*(-_t11*_t252 - _t214*_t255 - _t215*_t257 - _t216*_t264 + 0.12e2*_t29*_t30*_t31*params->omega[13] + 0.12e2*_t36*_t37*_t38*params->omega[12] + 0.6e1*_t47*_t67*_t68*_t69*params->omega[14] + 0.18e2*_t7*_t8*_t9*params->omega[15]);
  const double d2f_drs_dz = -0.1e1 / 0.192e3*_t267*(0.432e3*_hc0[0]*_t103 + 0.108e3*_hc0[10]*_t12 + 0.48e2*_hc0[10]*_t41 + 0.36e2*_hc0[10]*_t43 + 0.30e2*_hc0[10]*_t72 + _t105*_t63 + 0.48e2*_t107*_t78 + 0.36e2*_t107*_t79 + 0.30e2*_t107*_t80 + 0.108e3*_t108*_t7 + _t110*_t59 + _t111 + _t113*_t76 + 0.24e2*_t115*_t62 + 0.18e2*_t115*_t64 + 0.15e2*_t115*_t74 + _t117 + 0.96e2*_t128*_t237 + _t139*_t272 + _t139*_t278 + _t141*_t273 + _t141*_t279 + _t146*_t277 + _t150*_t272 + _t150*_t278 + _t152*_t275 + _t152*_t281 + _t153*_t273 + _t153*_t279 + _t155*_t276 + _t155*_t282 + 0.66e2*_t158*_t242 + 0.216e3*_t16*z + _t162*_t274 + _t162*_t280 + _t167*_t275 + _t167*_t281 + _t168*_t276 + _t168*_t282 + 0.256e3*_t193*_t26 + 0.121e3*_t209*_t242 + (0.121e3 / 0.2e1)*_t209*_t249 + _t226*_t270 + _t229*_t271 + 0.256e3*_t232*_t52 + 0.128e3*_t244*_t55 + _t247*_t283 + (0.121e3 / 0.2e1)*_t248*_t55 + _t249*_t283 + _t26*_t277 + _t274*_t51 + _t278*params->omega[3] + _t279*params->omega[2] + _t280*_t51);
  const double d2f_drs2 = (0.1e1 / 0.128e3)*M_PI*rs*(0.576e3*_hc0[0]*_t29*_t30*_t31*params->omega[13] + 0.492e3*_hc0[0]*_t36*_t37*_t38*params->omega[12] + 0.334e3*_hc0[0]*_t47*_t67*_t68*_t69*params->omega[14] + 0.1152e4*_hc0[0]*_t7*_t8*_t9*params->omega[15] - _t139*_t285 + 0.288e3*_t14*_t29*_t30*_t31*params->omega[9] + 0.246e3*_t14*_t36*_t37*_t38*params->omega[8] + 0.167e3*_t14*_t47*_t67*_t68*_t69*params->omega[10] + 0.576e3*_t14*_t7*_t8*_t9*params->omega[11] - _t141*_t286 - _t146*_t284 - _t150*_t285 - _t152*_t288 - _t153*_t286 - _t155*_t289 - 0.432e3*_t16*_t250 - _t162*_t287 - _t167*_t288 - _t168*_t289 - 0.864e3*_t217*_t250 + 0.832e3*_t22*_t23*_t24*_t52*params->omega[17] + 0.416e3*_t22*_t23*_t24*_t55*params->omega[4] + 0.832e3*_t22*_t23*_t24*params->omega[1] - 0.480e3*_t226*_t254 - 0.432e3*_t229*_t256 - 0.384e3*_t237*_t253 - 0.264e3*_t242*_t264 - _t247*_t290 - _t249*_t290 - _t26*_t284 - _t287*_t51 + 0.576e3*_t29*_t30*_t31*_t52*params->omega[19] + 0.288e3*_t29*_t30*_t31*_t55*params->omega[6] + 0.576e3*_t29*_t30*_t31*params->omega[3] + 0.492e3*_t36*_t37*_t38*_t52*params->omega[18] + 0.246e3*_t36*_t37*_t38*_t55*params->omega[5] + 0.492e3*_t36*_t37*_t38*params->omega[2] + 0.696e3*_t46*_t47*_t48*_t49*_t52*params->omega[16] + 0.696e3*_t46*_t47*_t48*_t49*params->omega[0] + 0.167e3*_t47*_t55*_t67*_t68*_t69*params->omega[7]);

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dxs1;
  out[8] = d2f_dxt_dxs0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dxs1;
  out[12] = d2f_dz_dxs0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dxs1;
  out[17] = d2f_drs_dxs0;
  out[18] = d2f_drs_dxt;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th1_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th1_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = M_CBRT2*_t1;
  double _hc0[21];
  f_th(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _t1, _t2, _t2, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th1_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th1_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t4/(na * POW_1_3(na));
  const double _t6 = M_CBRT2;
  const double _t7 = _t5*_t6;
  const double _t8 = 0.8e1*_t4/na;
  double _hc0[21];
  f_th(p, _t1*_t3, 0, _t5, _t7, _t7, _hc0);
  const double _t9 = _hc0[1]*_t6;
  const double _t10 = _hc0[3]*_t6;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[15]*_t1 + _hc0[6]*_t8 + _t10*_t8 + _t8*_t9);
  const double dF_dgaa = _t3*(_hc0[6] + _t10 + _t9)/_t4;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th1_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th1_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = M_CBRT2;
  const double _t8 = _t6*_t7;
  const double _t10 = _t4/na;
  const double _t11 = 0.8e1*_t10;
  const double _t14 = (0.1e1 / (_t4));
  const double _t15 = 0.16e2*_t10;
  const double _t20 = _t1*_t2;
  const double _t24 = 0.8e1*_t8;
  const double _t26 = 0.2e1*_t14;
  const double _t29 = _t5*_t7;
  const double _t30 = 0.8e1*_t29;
  const double _t32 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t33 = (0.1e1 / (gaa));
  const double _t34 = _t29*_t33;
  double _hc0[21];
  f_th(p, _t1*_t3, 0, _t6, _t8, _t8, _hc0);
  const double _t9 = _hc0[15]*_t1;
  const double _t12 = _hc0[1]*_t7;
  const double _t13 = _hc0[3]*_t7;
  const double _t16 = _hc0[7]*_t7;
  const double _t17 = _hc0[8]*_t7;
  const double _t18 = _hc0[16]*_t7;
  const double _t19 = _hc0[17]*_t7;
  const double _t21 = _hc0[2]*_t7;
  const double _t22 = _hc0[4]*_t7;
  const double _t23 = _t11*_t22;
  const double _t25 = _hc0[5]*_t7;
  const double _t27 = _t5*(_hc0[9] + _t16 + _t17);
  const double _t28 = _hc0[7] + _t21 + _t22;
  const double _t31 = _hc0[8] + _t22 + _t25;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[6]*_t11 + _t11*_t12 + _t11*_t13 + _t9);
  const double dF_dgaa = _t14*_t3*(_hc0[6] + _t12 + _t13);
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t5*(_hc0[6]*_t15 + _t12*_t15 + _t13*_t15 + _t20*(_hc0[18]*_t11 + _hc0[20]*_t1 + _t11*_t18 + _t11*_t19) + _t24*(_hc0[16]*_t1 + _hc0[7]*_t11 + _t11*_t21 + _t23) + _t24*(_hc0[17]*_t1 + _hc0[8]*_t11 + _t11*_t25 + _t23) + 0.8e1*_t6*(_hc0[18]*_t1 + _hc0[9]*_t11 + _t11*_t16 + _t11*_t17) - 0.4e1*_t9);
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t5*(-_hc0[6]*_t26 - _t12*_t26 - _t13*_t26 - _t14*_t20*(_hc0[18] + _t18 + _t19) - 0.8e1*_t27 - _t28*_t30 - _t30*_t31);
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t2*(_hc0[6]*_t32 + _t12*_t32 + _t13*_t32 - _t27*_t33 - _t28*_t34 - _t31*_t34);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th1_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th1_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  double _hc0[21];
  f_th(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), sqrt(gaa)/(na * POW_1_3(na)), sqrt(gbb)/(nb * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th1_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th1_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = sqrt(gaa);
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t14 = (0.1e1 / 0.6e1)*_t1;
  const double _t17 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[21];
  f_th(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, _t8*_t9, _t10*_t11, _hc0);
  const double _t12 = 0.6e1*_hc0[10]*_t4;
  const double _t13 = _hc0[15]*_t3*_t6 + 0.8e1*_hc0[6]*_t7/(_t1 * _t1 * POW_1_3(_t1));
  const double _t15 = _hc0[6]/_t7;
  const double _t16 = _t15*_t6;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t14*(0.8e1*_hc0[3]*_t8/(na * na * POW_1_3(na)) - _t12*(0.1e1 - _t5) + _t13);
  const double dF_dnb = _hc0[0] - _t14*(0.8e1*_hc0[1]*_t10/(nb * nb * POW_1_3(nb)) + _t12*(_t5 + 0.1e1) + _t13);
  const double dF_dgaa = _t17*(_hc0[3]*_t9/_t8 + _t16);
  const double dF_dgab = _t15*_t2;
  const double dF_dgbb = _t17*(_hc0[1]*_t11/_t10 + _t16);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th1_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th1_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = sqrt(gaa);
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t13 = sqrt(gbb);
  const double _t14 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t15 = 0.1e1 - _t7;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = 0.8e1*_t18;
  const double _t20 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t21 = 0.8e1*_t10;
  const double _t22 = _t20*_t21;
  const double _t23 = _t4*_t8;
  const double _t26 = (0.1e1 / 0.6e1)*_t1;
  const double _t27 = _t7 + 0.1e1;
  const double _t30 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t31 = 0.8e1*_t30;
  const double _t32 = (0.1e1 / (_t11));
  const double _t33 = _t12*_t32;
  const double _t35 = (0.1e1 / (_t10));
  const double _t38 = (0.1e1 / 0.2e1)*_t1;
  const double _t39 = (0.1e1 / (_t13));
  const double _t40 = _t14*_t39;
  const double _t44 = -_t5*_t6;
  const double _t45 = 0.6e1*_t6;
  const double _t47 = _t11*_t19;
  const double _t49 = _t15*_t45;
  const double _t55 = 0.8e1*_t20;
  const double _t59 = _t13*_t31;
  const double _t61 = _t27*_t45;
  const double _t64 = _t35*_t8;
  const double _t77 = (0.4e1 / 0.3e1)*_t35;
  const double _t88 = (0.1e1 / 0.4e1)*_t1;
  const double _t89 = (0.1e1 / (_t9));
  double _hc0[21];
  f_th(p, _t3*_t4, _t7, _t10*_t8, _t11*_t12, _t13*_t14, _hc0);
  const double _t16 = _hc0[10]*_t6;
  const double _t17 = _hc0[3]*_t11;
  const double _t24 = _hc0[15]*_t23;
  const double _t25 = _hc0[6]*_t22 + _t24;
  const double _t28 = _t16*_t27;
  const double _t29 = _hc0[1]*_t13;
  const double _t34 = _hc0[3]*_t33;
  const double _t36 = _hc0[6]*_t35;
  const double _t37 = _t36*_t8;
  const double _t41 = _hc0[1]*_t40;
  const double _t42 = 0.72e2*_hc0[10];
  const double _t43 = _t42/(_t1 * _t1);
  const double _t46 = _hc0[14]*_t45;
  const double _t48 = _hc0[13]*_t22 + _hc0[19]*_t23;
  const double _t50 = _hc0[17]*_t23 + _hc0[8]*_t22;
  const double _t51 = _hc0[9]*_t20;
  const double _t52 = _hc0[18]*_t23 + _t21*_t51;
  const double _t53 = _hc0[18]*_t22 + _hc0[20]*_t23;
  const double _t54 = _hc0[6]*_t10;
  const double _t56 = _hc0[15]*_t4*_t55 + 0.112e3*_t54/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t57 = _t17*_t18;
  const double _t58 = (0.8e1 / 0.3e1)*_t20*_t54 + (0.1e1 / 0.3e1)*_t24;
  const double _t60 = _hc0[11]*_t59 - _t46*(_t44 - 0.1e1) + _t48;
  const double _t62 = _t22*(_hc0[13]*_t61 + _hc0[7]*_t59 + _t52) + _t23*(_hc0[16]*_t59 + _hc0[19]*_t61 + _t53) + _t56;
  const double _t63 = _t29*_t30;
  const double _t65 = _hc0[13]*_t64;
  const double _t66 = _hc0[12]*_t33 + _t65;
  const double _t67 = _hc0[8]*_t64;
  const double _t68 = _hc0[5]*_t33 + _t67;
  const double _t69 = _t36*_t55;
  const double _t70 = _hc0[8]*_t33;
  const double _t71 = _hc0[9]*_t64;
  const double _t72 = _t70 + _t71;
  const double _t73 = _hc0[18]*_t64;
  const double _t74 = _t22*_t72 + _t23*(_hc0[17]*_t33 + _t73) + _t69;
  const double _t75 = 0.6e1*_t37;
  const double _t76 = 0.6e1*_t34 + _t75;
  const double _t78 = (0.1e1 / 0.3e1)*_t36*_t6 + (0.1e1 / 0.6e1)*_t4*_t73 + (0.4e1 / 0.3e1)*_t51;
  const double _t79 = _hc0[11]*_t40 + _t65;
  const double _t80 = _hc0[4]*_t40 + _t67;
  const double _t81 = _hc0[7]*_t40 + _t71;
  const double _t82 = _t22*_t81 + _t23*(_hc0[16]*_t40 + _t73) + _t69;
  const double _t83 = 0.6e1*_t41 + _t75;
  const double _t84 = _hc0[7]*_t64;
  const double _t85 = _hc0[2]*_t40 + _t84;
  const double _t86 = _hc0[6]/pow(_t9, 0.3e1 / 0.2e1);
  const double _t87 = _t8*_t86;
  const double _t90 = _t64*_t81;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t26*(-0.6e1*_t15*_t16 + _t17*_t19 + _t25);
  const double dF_dnb = _hc0[0] - _t26*(_t25 + 0.6e1*_t28 + _t29*_t31);
  const double dF_dgaa = _t38*(_t34 + _t37);
  const double dF_dgab = _t2*_t36;
  const double dF_dgbb = _t38*(_t37 + _t41);
  const double d2F_dna2 = 0.2e1*_hc0[10]*_t15*_t6 + (0.1e1 / 0.36e2)*_t1*(-_t15*_t43 + 0.112e3*_t17/(na * na * na * POW_1_3(na)) + _t22*(-_hc0[13]*_t49 + _hc0[8]*_t47 + _t52) + _t23*(_hc0[17]*_t47 - _hc0[19]*_t49 + _t53) + _t47*(-_hc0[12]*_t49 + _hc0[5]*_t47 + _t50) - _t49*(_hc0[12]*_t47 - _t46*(_t44 + 0.1e1) + _t48) + _t56) - 0.8e1 / 0.3e1*_t57 - _t58;
  const double d2F_dna_dnb = _hc0[10]*_t15*_t6 + (0.1e1 / 0.36e2)*_t1*(_t47*(_hc0[12]*_t61 + _hc0[4]*_t59 + _t50) - _t49*_t60 + _t62 + _t42*_t5/(_t1 * _t1 * _t1)) - _t28 - 0.4e1 / 0.3e1*_t57 - _t58 - 0.4e1 / 0.3e1*_t63;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t27*_t43 + 0.112e3*_t29/(nb * nb * nb * POW_1_3(nb)) + _t59*(_hc0[11]*_t61 + _hc0[16]*_t23 + _hc0[2]*_t59 + _hc0[7]*_t22) + _t60*_t61 + _t62) - 0.2e1*_t28 - _t58 - 0.8e1 / 0.3e1*_t63;
  const double d2F_dna_dgaa = -0.1e1 / 0.12e2*_t1*(_hc0[3]*_t19*_t32 + _t47*_t68 - _t49*_t66 + _t74) + (0.1e1 / 0.12e2)*_t76;
  const double d2F_dna_dgab = _t2*(_hc0[13]*_t15*_t35*_t6 - _hc0[8]*_t11*_t18*_t77 - _t78);
  const double d2F_dna_dgbb = -0.1e1 / 0.12e2*_t1*(_t47*_t80 - _t49*_t79 + _t82) + (0.1e1 / 0.12e2)*_t83;
  const double d2F_dnb_dgaa = -0.1e1 / 0.12e2*_t1*(_t59*(_hc0[4]*_t33 + _t84) + _t61*_t66 + _t74) + (0.1e1 / 0.12e2)*_t76;
  const double d2F_dnb_dgab = _t2*(-_hc0[13]*_t27*_t35*_t6 - _hc0[7]*_t13*_t30*_t77 - _t78);
  const double d2F_dnb_dgbb = -0.1e1 / 0.12e2*_t1*(_hc0[1]*_t31*_t39 + _t59*_t85 + _t61*_t79 + _t82) + (0.1e1 / 0.12e2)*_t83;
  const double d2F_dgaa2 = -_t88*(_hc0[3]*_t12/pow(gaa, 0.3e1 / 0.2e1) - _t33*_t68 - _t64*_t72 + _t87);
  const double d2F_dgaa_dgab = _t3*(_hc0[9]*_t8*_t89 + _t35*_t70 - _t86);
  const double d2F_dgaa_dgbb = _t88*(_t33*_t80 - _t87 + _t90);
  const double d2F_dgab2 = _t2*(_hc0[9]*_t8*_t89 - _t86);
  const double d2F_dgab_dgbb = _t3*_t35*(-_hc0[6]*_t89 + _t81);
  const double d2F_dgbb2 = -_t88*(_hc0[1]*_t14/pow(gbb, 0.3e1 / 0.2e1) - _t40*_t85 + _t87 - _t90);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
}
#endif
