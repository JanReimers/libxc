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

  const double _t1 = M_CBRT2;
  const double _t2 = (na * POW_1_3(na));
  const double _t3 = sqrt(gaa)/_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*(na * na);
  const double _t6 = (0.1e1 / 0.2e1)*_t1*(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / 0.2e1)*M_SQRT2*pow(na, 0.3e1 / 0.2e1);
  const double _t8 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t2;
  const double _t10 = (0.1e1 / 0.2e1)*pow(0.2e1, 0.1e1 / 0.6e1)*pow(na, 0.11e2 / 0.6e1);
  double _hc0[6];
  XX(p, 0, _t4, _hc0);
  double _hc1[15];
  YY(p, 0, _t3, _t4, _t4, _hc1);
  const double _t9 = ((_hc0[0]) * (_hc0[0]));

  const double zk = (_hc0[0]*_t10*params->omega[7] + _hc0[0]*_t6*params->omega[6] + _hc0[0]*_t7*params->omega[5] + _hc0[0]*_t8*params->omega[4] + _hc1[0]*_t10*params->omega[14] + _hc1[0]*_t5*params->omega[15] + _hc1[0]*_t6*params->omega[13] + _hc1[0]*_t7*params->omega[12] + _t10*_t9*params->omega[10] + _t5*_t9*params->omega[11] + _t6*_t9*params->omega[9] + _t6*params->omega[3] + _t7*_t9*params->omega[8] + _t7*params->omega[2] + _t8*params->omega[1] + (0.1e1 / 0.2e1)*pow(0.2e1, 0.5e1 / 0.6e1)*pow(na, 0.7e1 / 0.6e1)*params->omega[0] + na*params->omega[20])/na;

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

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (na * POW_1_3(na));
  const double _t4 = _t2/_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / (na));
  const double _t8 = (0.1e1 / 0.2e1)*(na * na);
  const double _t9 = _t1*params->omega[3];
  const double _t10 = (0.1e1 / 0.2e1)*(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = M_SQRT2;
  const double _t12 = _t11*params->omega[2];
  const double _t13 = (0.1e1 / 0.2e1)*pow(na, 0.3e1 / 0.2e1);
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = _t14*params->omega[1];
  const double _t16 = (0.1e1 / 0.2e1)*_t3;
  const double _t17 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t18 = _t17*params->omega[0];
  const double _t21 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t22 = (0.1e1 / 0.2e1)*pow(na, 0.11e2 / 0.6e1);
  const double _t23 = _t21*_t22;
  const double _t25 = _t21*params->omega[14];
  const double _t27 = _t1*_t10;
  const double _t29 = _t1*params->omega[13];
  const double _t31 = _t11*_t13;
  const double _t33 = _t11*params->omega[12];
  const double _t39 = (POW_1_3(na) * POW_1_3(na));
  const double _t40 = (0.5e1 / 0.6e1)*_t39;
  const double _t41 = sqrt(na);
  const double _t42 = (0.3e1 / 0.4e1)*_t41;
  const double _t43 = POW_1_3(na);
  const double _t44 = (0.2e1 / 0.3e1)*_t43;
  const double _t45 = pow(na, 0.1e1 / 0.6e1);
  const double _t46 = pow(na, 0.5e1 / 0.6e1);
  const double _t47 = (0.11e2 / 0.12e2)*_t46;
  const double _t48 = _t21*_t47;
  const double _t49 = _t1*_t40;
  const double _t50 = _t11*_t42;
  const double _t52 = (0.4e1 / 0.3e1)*_t2;
  const double _t55 = (0.1e1 / (_t41));
  const double _t56 = (0.2e1 / 0.3e1)*_t2;
  const double _t57 = _t55*_t56;
  const double _t60 = (0.1e1 / (_t39));
  const double _t61 = _t56*_t60;
  const double _t64 = (0.1e1 / (_t46));
  const double _t65 = _t56*_t64;
  const double _t66 = (0.1e1 / (_t43));
  double _hc0[6];
  XX(p, 0, _t5, _hc0);
  double _hc1[15];
  YY(p, 0, _t4, _t5, _t5, _hc1);
  const double _t7 = _hc1[0]*params->omega[15];
  const double _t19 = ((_hc0[0]) * (_hc0[0]));
  const double _t20 = _t19*params->omega[11];
  const double _t24 = _hc0[0]*params->omega[7];
  const double _t26 = _hc1[0]*_t25;
  const double _t28 = _hc0[0]*params->omega[6];
  const double _t30 = _hc1[0]*_t29;
  const double _t32 = _hc0[0]*params->omega[5];
  const double _t34 = _hc1[0]*_t33;
  const double _t35 = _hc0[0]*_t14*params->omega[4];
  const double _t36 = _t19*params->omega[10];
  const double _t37 = _t19*params->omega[9];
  const double _t38 = _t19*params->omega[8];
  const double _t51 = _hc0[1]*params->omega[4];
  const double _t53 = _hc0[1]*_t11;
  const double _t54 = _t53*params->omega[7];
  const double _t58 = _hc0[1]*_t14;
  const double _t59 = _t58*params->omega[6];
  const double _t62 = _hc0[1]*_t17;
  const double _t63 = _t62*params->omega[5];
  const double _t67 = _hc0[1]*_t1*params->omega[11];
  const double _t68 = _hc0[0]*_t52;
  const double _t69 = _t53*params->omega[10];
  const double _t70 = _t58*params->omega[9];
  const double _t71 = _t62*params->omega[8];
  const double _t72 = _hc1[1]*_t1 + _hc1[3]*_t1 + _hc1[6];
  const double _t73 = _t72*params->omega[15];
  const double _t74 = _t25*_t72;
  const double _t75 = _t29*_t72;
  const double _t76 = _t33*_t72;
  const double _t77 = 0.2e1*_hc0[0];

  const double zk = _t6*(_t10*_t30 + _t10*_t9 + _t12*_t13 + _t13*_t34 + _t15*_t16 + _t16*_t35 + (0.1e1 / 0.2e1)*_t18*pow(na, 0.7e1 / 0.6e1) + _t20*_t8 + _t22*_t26 + _t23*_t24 + _t23*_t36 + _t27*_t28 + _t27*_t37 + _t31*_t32 + _t31*_t38 + _t7*_t8 + na*params->omega[20]);
  const double dF_dna = _t12*_t42 + _t15*_t44 + (0.7e1 / 0.12e2)*_t18*_t45 + _t20*na + _t24*_t48 + _t26*_t47 + _t28*_t49 + _t30*_t40 + _t32*_t50 + _t34*_t42 + _t35*_t44 + _t36*_t48 + _t37*_t49 + _t38*_t50 + _t40*_t9 - _t51*_t52*_t6 - _t54*_t57 - _t55*_t68*_t69 - _t56*_t66*_t73 - _t57*_t74 - _t59*_t61 - _t60*_t68*_t70 - _t61*_t75 - _t63*_t65 - _t64*_t68*_t71 - _t65*_t76 - _t66*_t67*_t68 + _t7*na + params->omega[20];
  const double dF_dgaa = (0.1e1 / 0.4e1)*(_t39*_t67*_t77 + _t39*_t73 + _t41*_t54 + _t41*_t69*_t77 + _t41*_t74 + _t43*_t59 + _t43*_t70*_t77 + _t43*_t75 + _t45*_t63 + _t45*_t71*_t77 + _t45*_t76 + 0.2e1*_t51)/_t2;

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

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (na * POW_1_3(na));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / (na));
  const double _t9 = (na * na);
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = _t1*params->omega[3];
  const double _t12 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = (0.1e1 / 0.2e1)*_t12;
  const double _t14 = M_SQRT2;
  const double _t15 = _t14*params->omega[2];
  const double _t16 = pow(na, 0.3e1 / 0.2e1);
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = _t18*params->omega[1];
  const double _t20 = (0.1e1 / 0.2e1)*_t3;
  const double _t21 = pow(na, 0.7e1 / 0.6e1);
  const double _t22 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t23 = _t22*params->omega[0];
  const double _t26 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t27 = pow(na, 0.11e2 / 0.6e1);
  const double _t28 = (0.1e1 / 0.2e1)*_t27;
  const double _t29 = _t26*_t28;
  const double _t31 = _t26*params->omega[14];
  const double _t33 = _t1*_t13;
  const double _t35 = _t1*params->omega[13];
  const double _t37 = _t14*_t17;
  const double _t39 = _t14*params->omega[12];
  const double _t45 = (POW_1_3(na) * POW_1_3(na));
  const double _t46 = (0.5e1 / 0.6e1)*_t45;
  const double _t47 = sqrt(na);
  const double _t48 = (0.3e1 / 0.4e1)*_t47;
  const double _t49 = POW_1_3(na);
  const double _t50 = (0.2e1 / 0.3e1)*_t49;
  const double _t51 = pow(na, 0.1e1 / 0.6e1);
  const double _t52 = pow(na, 0.5e1 / 0.6e1);
  const double _t53 = (0.11e2 / 0.12e2)*_t52;
  const double _t55 = _t1*_t46;
  const double _t56 = _t14*_t48;
  const double _t60 = (0.2e1 / 0.3e1)*_t2;
  const double _t61 = (0.1e1 / (_t47));
  const double _t65 = (0.1e1 / (_t45));
  const double _t69 = (0.1e1 / (_t52));
  const double _t73 = (0.4e1 / 0.3e1)*_t2;
  const double _t75 = (0.1e1 / (_t49));
  const double _t88 = _t75*params->omega[15];
  const double _t90 = _t31*_t61;
  const double _t92 = _t35*_t65;
  const double _t93 = _t39*_t69;
  const double _t94 = (0.1e1 / (_t2));
  const double _t105 = _t45*params->omega[15];
  const double _t106 = _t31*_t47;
  const double _t107 = _t35*_t49;
  const double _t108 = _t39*_t51;
  const double _t109 = (0.5e1 / 0.9e1)*_t75;
  const double _t110 = (0.3e1 / 0.8e1)*_t61;
  const double _t111 = (0.2e1 / 0.9e1)*_t65;
  const double _t112 = (0.55e2 / 0.72e2)/_t51;
  const double _t113 = _t1*_t109;
  const double _t114 = _t110*_t14;
  const double _t115 = (0.1e1 / (_t9));
  const double _t118 = (0.32e2 / 0.9e1)*gaa;
  const double _t120 = (0.1e1 / (_t16));
  const double _t121 = _t120*_t2;
  const double _t122 = (0.1e1 / (_t12));
  const double _t123 = (0.16e2 / 0.9e1)*gaa;
  const double _t124 = _t18*params->omega[11];
  const double _t125 = (0.1e1 / (_t27));
  const double _t126 = _t125*_t2;
  const double _t127 = _t22*params->omega[10];
  const double _t128 = _t120*_t31;
  const double _t130 = _t122*_t35;
  const double _t131 = _t125*_t39;
  const double _t132 = 0.7e1*_t2;
  const double _t134 = 0.4e1*gaa;
  const double _t135 = _t18*_t4;
  const double _t143 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t144 = (0.1e1 / (gaa));
  double _hc0[6];
  XX(p, 0, _t6, _hc0);
  double _hc1[15];
  YY(p, 0, _t5, _t6, _t6, _hc1);
  const double _t8 = _hc1[0]*params->omega[15];
  const double _t24 = ((_hc0[0]) * (_hc0[0]));
  const double _t25 = _t24*params->omega[11];
  const double _t30 = _hc0[0]*params->omega[7];
  const double _t32 = _hc1[0]*_t31;
  const double _t34 = _hc0[0]*params->omega[6];
  const double _t36 = _hc1[0]*_t35;
  const double _t38 = _hc0[0]*params->omega[5];
  const double _t40 = _hc1[0]*_t39;
  const double _t41 = _hc0[0]*_t18*params->omega[4];
  const double _t42 = _t24*params->omega[10];
  const double _t43 = _t24*params->omega[9];
  const double _t44 = _t24*params->omega[8];
  const double _t54 = _t26*_t30;
  const double _t57 = _hc0[1]*params->omega[4];
  const double _t58 = _t2*_t57;
  const double _t59 = _t26*_t42;
  const double _t62 = _hc0[1]*_t14;
  const double _t63 = _t62*params->omega[7];
  const double _t64 = _t61*_t63;
  const double _t66 = _hc0[1]*_t18;
  const double _t67 = _t66*params->omega[6];
  const double _t68 = _t60*_t67;
  const double _t70 = _hc0[1]*_t22;
  const double _t71 = _t70*params->omega[5];
  const double _t72 = _t69*_t71;
  const double _t74 = _hc0[0]*_t73;
  const double _t76 = _hc0[1]*params->omega[11];
  const double _t77 = _t1*_t76;
  const double _t78 = _t75*_t77;
  const double _t79 = _t62*params->omega[10];
  const double _t80 = _hc0[0]*_t79;
  const double _t81 = _t61*_t80;
  const double _t82 = _t66*params->omega[9];
  const double _t83 = _t74*_t82;
  const double _t84 = _t70*params->omega[8];
  const double _t85 = _hc1[1]*_t1;
  const double _t86 = _hc1[3]*_t1;
  const double _t87 = _hc1[6] + _t85 + _t86;
  const double _t89 = _t87*_t88;
  const double _t91 = _t60*_t87;
  const double _t95 = 0.2e1*_t57;
  const double _t96 = _t47*_t63;
  const double _t97 = _t49*_t67;
  const double _t98 = _t51*_t71;
  const double _t99 = 0.2e1*_hc0[0];
  const double _t100 = _t45*_t77*_t99;
  const double _t101 = _t47*_t79*_t99;
  const double _t102 = _t49*_t82*_t99;
  const double _t103 = _t84*_t99;
  const double _t104 = _t103*_t51;
  const double _t116 = ((_hc0[1]) * (_hc0[1]));
  const double _t117 = _t116*params->omega[9];
  const double _t119 = _t116*_t26*params->omega[8];
  const double _t129 = _t2*_t87;
  const double _t133 = _hc1[9]*_t4;
  const double _t136 = _hc1[2]*_t135;
  const double _t137 = _hc1[5]*_t135;
  const double _t138 = (0.2e1 / 0.9e1)*_hc1[6]*_t132 + (0.2e1 / 0.9e1)*_t132*_t85 + (0.2e1 / 0.9e1)*_t132*_t86 + (0.2e1 / 0.9e1)*_t133*_t134 + (0.2e1 / 0.9e1)*_t134*_t136 + (0.2e1 / 0.9e1)*_t134*_t137;
  const double _t139 = 0.16e2*_t116;
  const double _t140 = _hc0[0]*_t94;
  const double _t141 = _t87*_t94;
  const double _t142 = 0.8e1*_hc1[6]*_t94 + 0.8e1*_t133 + 0.8e1*_t136 + 0.8e1*_t137 + 0.8e1*_t85*_t94 + 0.8e1*_t86*_t94;
  const double _t145 = _hc1[6]*_t143 - _t133*_t144 - _t136*_t144 - _t137*_t144 + _t143*_t85 + _t143*_t86;

  const double zk = _t7*(_t10*_t25 + _t10*_t8 + _t11*_t13 + _t13*_t36 + _t15*_t17 + _t17*_t40 + _t19*_t20 + _t20*_t41 + (0.1e1 / 0.2e1)*_t21*_t23 + _t28*_t32 + _t29*_t30 + _t29*_t42 + _t33*_t34 + _t33*_t43 + _t37*_t38 + _t37*_t44 + na*params->omega[20]);
  const double dF_dna = _t11*_t46 + _t15*_t48 + _t19*_t50 + (0.7e1 / 0.12e2)*_t23*_t51 + _t25*na + _t32*_t53 + _t34*_t55 + _t36*_t46 + _t38*_t56 + _t40*_t48 + _t41*_t50 + _t43*_t55 + _t44*_t56 + _t53*_t54 + _t53*_t59 - 0.4e1 / 0.3e1*_t58*_t7 - _t60*_t64 - _t60*_t72 - _t60*_t89 - _t65*_t68 - _t65*_t83 - _t69*_t74*_t84 - _t73*_t81 - _t74*_t78 + _t8*na - _t90*_t91 - _t91*_t92 - _t91*_t93 + params->omega[20];
  const double dF_dgaa = (0.1e1 / 0.4e1)*_t94*(_t100 + _t101 + _t102 + _t104 + _t105*_t87 + _t106*_t87 + _t107*_t87 + _t108*_t87 + _t95 + _t96 + _t97 + _t98);
  const double d2F_dna2 = -0.8e1 / 0.9e1*_hc0[0]*_t126*_t84 - 0.20e2 / 0.9e1*_hc0[0]*_t6*_t76 + _t109*_t11 + _t109*_t36 + _t110*_t15 + _t110*_t40 + _t111*_t19 + _t111*_t41 + _t112*_t32 + _t112*_t54 + _t112*_t59 + _t113*_t34 + _t113*_t43 + _t114*_t38 + _t114*_t44 - 0.4e1 / 0.9e1*_t115*_t58 + _t116*_t123*_t124/(na * na * POW_1_3(na) * POW_1_3(na)) + _t116*_t123*_t127/pow(na, 0.17e2 / 0.6e1) + _t117*_t118/(na * na * na) + _t118*_t119/pow(na, 0.19e2 / 0.6e1) - 0.8e1 / 0.9e1*_t121*_t63 - 0.16e2 / 0.9e1*_t121*_t80 - _t122*_t68 - _t122*_t83 - 0.4e1 / 0.9e1*_t126*_t71 - 0.22e2 / 0.9e1*_t128*_t129 + _t128*_t138 - 0.20e2 / 0.9e1*_t129*_t130 - 0.2e1*_t129*_t131 + _t130*_t138 + _t131*_t138 + _t138*_t4*params->omega[15] + (0.7e1 / 0.72e2)*_t23*_t69 + _t25 - 0.8e1 / 0.3e1*_t5*_t87*params->omega[15] + _t8;
  const double d2F_dna_dgaa = (0.1e1 / 0.24e2)*_t103*_t69*_t94 - 0.4e1 / 0.3e1*_t115*_t117 - 0.4e1 / 0.3e1*_t119/pow(na, 0.13e2 / 0.6e1) - 0.1e1 / 0.24e2*_t122*_t124*_t139 - 0.1e1 / 0.24e2*_t125*_t127*_t139 + (0.1e1 / 0.6e1)*_t140*_t65*_t82 + (0.1e1 / 0.3e1)*_t140*_t78 + (0.11e2 / 0.24e2)*_t141*_t90 + (0.5e1 / 0.12e2)*_t141*_t92 + (0.3e1 / 0.8e1)*_t141*_t93 - 0.1e1 / 0.24e2*_t142*_t88 - 0.1e1 / 0.24e2*_t142*_t90 - 0.1e1 / 0.24e2*_t142*_t92 - 0.1e1 / 0.24e2*_t142*_t93 + (0.1e1 / 0.8e1)*_t64*_t94 + (0.1e1 / 0.12e2)*_t65*_t67*_t94 + (0.1e1 / 0.24e2)*_t72*_t94 + (0.1e1 / 0.4e1)*_t81*_t94 + (0.1e1 / 0.2e1)*_t89*_t94;
  const double d2F_dgaa2 = -0.1e1 / 0.8e1*_t100*_t143 - 0.1e1 / 0.8e1*_t101*_t143 - 0.1e1 / 0.8e1*_t102*_t143 - 0.1e1 / 0.8e1*_t104*_t143 - 0.1e1 / 0.8e1*_t105*_t145 - 0.1e1 / 0.8e1*_t106*_t145 - 0.1e1 / 0.8e1*_t107*_t145 - 0.1e1 / 0.8e1*_t108*_t145 + (0.1e1 / 0.4e1)*_t116*_t144*_t18*_t65*params->omega[11] + (0.1e1 / 0.4e1)*_t116*_t144*_t22*_t69*params->omega[10] + (0.1e1 / 0.2e1)*_t116*_t144*_t7*params->omega[9] + (0.1e1 / 0.2e1)*_t116*_t144*_t26*params->omega[8]/_t21 - 0.1e1 / 0.8e1*_t143*_t95 - 0.1e1 / 0.8e1*_t143*_t96 - 0.1e1 / 0.8e1*_t143*_t97 - 0.1e1 / 0.8e1*_t143*_t98;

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (na * POW_1_3(na));
  const double _t6 = sqrt(gaa)/_t5;
  const double _t7 = (nb * POW_1_3(nb));
  const double _t8 = sqrt(gbb)/_t7;
  const double _t9 = pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1);
  const double _t10 = _t5 + _t7;
  const double _t11 = pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1);
  const double _t12 = (na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t13 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t14 = (na * na) + (nb * nb);
  const double _t17 = (_t1 * _t1)/(_t2 * _t2);
  double _hc0[15];
  YY(p, _t4, sqrt(gaa + 0.2e1*gab + gbb)/(_t2 * POW_1_3(_t2)), _t6, _t8, _hc0);
  double _hc1[6];
  XX(p, _t4, _t6, _hc1);
  double _hc2[6];
  XX(p, -_t4, _t8, _hc2);
  const double _t15 = (0.1e1 / 0.2e1)*_hc1[0] + (0.1e1 / 0.2e1)*_hc2[0];
  const double _t16 = (0.1e1 / 0.2e1)*((_hc1[0]) * (_hc1[0])) + (0.1e1 / 0.2e1)*((_hc2[0]) * (_hc2[0]));

  const double zk = _t3*(_hc0[0]*_t11*params->omega[12] + _hc0[0]*_t12*params->omega[13] + _hc0[0]*_t13*params->omega[14] + _hc0[0]*_t14*params->omega[15] + _t10*_t15*params->omega[4] + _t10*_t17*params->omega[17] + _t10*params->omega[1] + _t11*_t15*params->omega[5] + _t11*_t16*params->omega[8] + _t11*_t17*params->omega[18] + _t11*params->omega[2] + _t12*_t15*params->omega[6] + _t12*_t16*params->omega[9] + _t12*_t17*params->omega[19] + _t12*params->omega[3] + _t13*_t15*params->omega[7] + _t13*_t16*params->omega[10] + _t14*_t16*params->omega[11] + _t17*_t9*params->omega[16] + _t2*params->omega[20] + _t9*params->omega[0]);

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t7 = sqrt(gaa);
  const double _t8 = (na * POW_1_3(na));
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
  const double _t11 = sqrt(gbb);
  const double _t12 = (nb * POW_1_3(nb));
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  const double _t15 = pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1);
  const double _t16 = _t12 + _t8;
  const double _t17 = pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1);
  const double _t18 = (na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = _t17*params->omega[12];
  const double _t20 = _t18*params->omega[13];
  const double _t21 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t22 = _t21*params->omega[14];
  const double _t23 = (na * na) + (nb * nb);
  const double _t24 = _t23*params->omega[15];
  const double _t27 = _t16*params->omega[4];
  const double _t28 = _t17*params->omega[5];
  const double _t29 = _t18*params->omega[6];
  const double _t30 = (0.1e1 / 0.2e1)*_t21;
  const double _t36 = _t17*params->omega[8];
  const double _t37 = _t18*params->omega[9];
  const double _t38 = (0.1e1 / (_t2 * _t2));
  const double _t39 = (_t1 * _t1);
  const double _t40 = _t38*_t39;
  const double _t41 = _t15*params->omega[16];
  const double _t42 = _t16*params->omega[17];
  const double _t43 = _t17*params->omega[18];
  const double _t44 = _t18*params->omega[19];
  const double _t45 = sqrt(na);
  const double _t46 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t47 = POW_1_3(na);
  const double _t48 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t49 = (POW_1_3(na) * POW_1_3(na));
  const double _t50 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t51 = pow(na, 0.1e1 / 0.6e1);
  const double _t52 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t54 = _t4 - 0.1e1;
  const double _t55 = 0.3e1*_t3;
  const double _t57 = 0.4e1*_t7/(na * na * POW_1_3(na));
  const double _t61 = _t21*params->omega[10];
  const double _t62 = _t23*params->omega[11];
  const double _t67 = _t21*params->omega[7];
  const double _t69 = (0.3e1 / 0.2e1)*_t45;
  const double _t71 = (0.3e1 / 0.4e1)*_t45;
  const double _t74 = (0.5e1 / 0.3e1)*_t49;
  const double _t76 = (0.5e1 / 0.6e1)*_t49;
  const double _t79 = pow(na, 0.5e1 / 0.6e1);
  const double _t81 = (0.11e2 / 0.12e2)*_t79;
  const double _t82 = 0.2e1*_t41;
  const double _t83 = _t1*_t38;
  const double _t84 = _t82*_t83;
  const double _t85 = 0.2e1*_t83;
  const double _t86 = _t42*_t85;
  const double _t87 = _t43*_t85;
  const double _t88 = _t44*_t85;
  const double _t89 = _t40*params->omega[18];
  const double _t90 = (0.4e1 / 0.3e1)*_t40*params->omega[17];
  const double _t91 = _t40*params->omega[19];
  const double _t92 = (0.7e1 / 0.6e1)*_t40*params->omega[16];
  const double _t93 = _t39/(_t2 * _t2 * _t2);
  const double _t94 = 0.2e1*_t93;
  const double _t95 = -_t42*_t94 - _t43*_t94 - _t44*_t94 - _t82*_t93 + params->omega[20];
  const double _t96 = sqrt(nb);
  const double _t97 = POW_1_3(nb);
  const double _t98 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t99 = pow(nb, 0.1e1 / 0.6e1);
  const double _t100 = _t4 + 0.1e1;
  const double _t102 = 0.4e1*_t11/(nb * nb * POW_1_3(nb));
  const double _t107 = (0.3e1 / 0.2e1)*_t96;
  const double _t108 = (0.3e1 / 0.4e1)*_t96;
  const double _t109 = (0.5e1 / 0.3e1)*_t98;
  const double _t110 = (0.5e1 / 0.6e1)*_t98;
  const double _t111 = pow(nb, 0.5e1 / 0.6e1);
  const double _t112 = (0.11e2 / 0.12e2)*_t111;
  const double _t113 = _t9/_t7;
  const double _t115 = 0.2e1*_t61;
  const double _t120 = _t13/_t11;
  double _hc0[15];
  YY(p, _t4, _t5*_t6, _t10, _t14, _hc0);
  double _hc1[6];
  XX(p, _t4, _t10, _hc1);
  double _hc2[6];
  XX(p, -_t4, _t14, _hc2);
  const double _t25 = _hc1[0] + _hc2[0];
  const double _t26 = (0.1e1 / 0.2e1)*_t25;
  const double _t31 = _t25*params->omega[7];
  const double _t32 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t33 = _t32*params->omega[10];
  const double _t34 = _t32*params->omega[11];
  const double _t35 = (0.1e1 / 0.2e1)*_t32;
  const double _t53 = 0.2e1*_hc0[0]*params->omega[15];
  const double _t56 = _hc2[3]*_t55;
  const double _t58 = _hc1[1]*_t57;
  const double _t59 = _hc1[3]*_t55;
  const double _t60 = (0.1e1 / 0.3e1)*_hc1[0]*(_t58 - _t59*(-_t1*_t3 + 0.1e1)) - 0.1e1 / 0.3e1*_hc2[0]*_t54*_t56;
  const double _t63 = 0.4e1*_hc0[6]*_t6/(_t2 * _t2 * POW_1_3(_t2));
  const double _t64 = _hc0[10]*_t55;
  const double _t65 = (0.1e1 / 0.3e1)*_hc0[3]*_t57 + (0.1e1 / 0.3e1)*_t54*_t64 + (0.1e1 / 0.3e1)*_t63;
  const double _t66 = (0.1e1 / 0.2e1)*_hc2[3]*_t3*_t54 - 0.1e1 / 0.6e1*_t54*_t59 - 0.1e1 / 0.6e1*_t58;
  const double _t68 = (0.2e1 / 0.3e1)*_t25*params->omega[4];
  const double _t70 = _hc0[0]*params->omega[12];
  const double _t72 = _t25*params->omega[5];
  const double _t73 = _t32*params->omega[8];
  const double _t75 = _hc0[0]*params->omega[13];
  const double _t77 = _t25*params->omega[6];
  const double _t78 = _t32*params->omega[9];
  const double _t80 = (0.11e2 / 0.6e1)*_hc0[0]*params->omega[14];
  const double _t101 = _t100*_t59;
  const double _t103 = _hc2[1]*_t102 - _t100*_t56;
  const double _t104 = (0.1e1 / 0.3e1)*_hc1[0]*_t101 + (0.1e1 / 0.3e1)*_hc2[0]*_t103;
  const double _t105 = (0.1e1 / 0.3e1)*_hc0[1]*_t102 + (0.1e1 / 0.3e1)*_t100*_t64 + (0.1e1 / 0.3e1)*_t63;
  const double _t106 = -0.1e1 / 0.6e1*_t101 - 0.1e1 / 0.6e1*_t103;
  const double _t114 = _hc1[1]*_t113;
  const double _t116 = _hc1[0]*_t114;
  const double _t117 = 0.2e1*_t116;
  const double _t118 = _hc0[6]*_t5/_t6;
  const double _t119 = 0.2e1*_hc0[3]*_t113 + 0.2e1*_t118;
  const double _t121 = _hc2[1]*_t120;
  const double _t122 = _hc2[0]*_t121;
  const double _t123 = 0.2e1*_t122;
  const double _t124 = 0.2e1*_hc0[1]*_t120 + 0.2e1*_t118;

  const double zk = _t3*(_hc0[0]*_t19 + _hc0[0]*_t20 + _hc0[0]*_t22 + _hc0[0]*_t24 + _t15*params->omega[0] + _t16*params->omega[1] + _t17*params->omega[2] + _t18*params->omega[3] + _t2*params->omega[20] + (0.1e1 / 0.2e1)*_t23*_t34 + _t26*_t27 + _t26*_t28 + _t26*_t29 + _t30*_t31 + _t30*_t33 + _t35*_t36 + _t35*_t37 + _t40*_t41 + _t40*_t42 + _t40*_t43 + _t40*_t44);
  const double dF_dna = -_t19*_t65 - _t20*_t65 - _t22*_t65 - _t24*_t65 + _t27*_t66 + _t28*_t66 + _t29*_t66 + _t31*_t81 + _t33*_t81 + _t34*na - _t36*_t60 - _t37*_t60 + _t45*_t46 + _t47*_t48 + _t47*_t68 + _t47*_t90 + _t49*_t50 + _t51*_t52 + _t51*_t92 + _t53*na - _t60*_t61 - _t60*_t62 + _t66*_t67 + _t69*_t70 + _t69*_t89 + _t71*_t72 + _t71*_t73 + _t74*_t75 + _t74*_t91 + _t76*_t77 + _t76*_t78 + _t79*_t80 + _t84 + _t86 + _t87 + _t88 + _t95;
  const double dF_dnb = -_t104*_t36 - _t104*_t37 - _t104*_t61 - _t104*_t62 - _t105*_t19 - _t105*_t20 - _t105*_t22 - _t105*_t24 + _t106*_t27 + _t106*_t28 + _t106*_t29 + _t106*_t67 + _t107*_t70 + _t107*_t89 + _t108*_t72 + _t108*_t73 + _t109*_t75 + _t109*_t91 + _t110*_t77 + _t110*_t78 + _t111*_t80 + _t112*_t31 + _t112*_t33 + _t34*nb + _t46*_t96 + _t48*_t97 + _t50*_t98 + _t52*_t99 + _t53*nb + _t68*_t97 - _t84 - _t86 - _t87 - _t88 + _t90*_t97 + _t92*_t99 + _t95;
  const double dF_dgaa = (0.1e1 / 0.4e1)*_t114*_t27 + (0.1e1 / 0.4e1)*_t114*_t28 + (0.1e1 / 0.4e1)*_t114*_t29 + (0.1e1 / 0.4e1)*_t114*_t67 + (0.1e1 / 0.4e1)*_t115*_t116 + (0.1e1 / 0.4e1)*_t117*_t36 + (0.1e1 / 0.4e1)*_t117*_t37 + (0.1e1 / 0.4e1)*_t117*_t62 + (0.1e1 / 0.4e1)*_t119*_t19 + (0.1e1 / 0.4e1)*_t119*_t20 + (0.1e1 / 0.4e1)*_t119*_t22 + (0.1e1 / 0.4e1)*_t119*_t24;
  const double dF_dgab = _t118*(_t19 + _t20 + _t22 + _t24);
  const double dF_dgbb = (0.1e1 / 0.4e1)*_t115*_t122 + (0.1e1 / 0.4e1)*_t121*_t27 + (0.1e1 / 0.4e1)*_t121*_t28 + (0.1e1 / 0.4e1)*_t121*_t29 + (0.1e1 / 0.4e1)*_t121*_t67 + (0.1e1 / 0.4e1)*_t123*_t36 + (0.1e1 / 0.4e1)*_t123*_t37 + (0.1e1 / 0.4e1)*_t123*_t62 + (0.1e1 / 0.4e1)*_t124*_t19 + (0.1e1 / 0.4e1)*_t124*_t20 + (0.1e1 / 0.4e1)*_t124*_t22 + (0.1e1 / 0.4e1)*_t124*_t24;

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

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = sqrt(gaa);
  const double _t9 = (na * POW_1_3(na));
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = sqrt(gbb);
  const double _t13 = (nb * POW_1_3(nb));
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14;
  const double _t16 = pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1);
  const double _t17 = _t13 + _t9;
  const double _t18 = pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1);
  const double _t19 = (na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = _t18*params->omega[12];
  const double _t21 = _t19*params->omega[13];
  const double _t22 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t23 = _t22*params->omega[14];
  const double _t24 = (na * na) + (nb * nb);
  const double _t25 = _t24*params->omega[15];
  const double _t28 = _t17*params->omega[4];
  const double _t29 = _t18*params->omega[5];
  const double _t30 = _t19*params->omega[6];
  const double _t31 = (0.1e1 / 0.2e1)*_t22;
  const double _t36 = (0.1e1 / 0.2e1)*_t24;
  const double _t38 = _t18*params->omega[8];
  const double _t39 = _t19*params->omega[9];
  const double _t40 = (0.1e1 / (_t2 * _t2));
  const double _t41 = (_t1 * _t1);
  const double _t42 = _t40*_t41;
  const double _t43 = _t16*params->omega[16];
  const double _t44 = _t17*params->omega[17];
  const double _t45 = _t18*params->omega[18];
  const double _t46 = _t19*params->omega[19];
  const double _t47 = sqrt(na);
  const double _t48 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t49 = POW_1_3(na);
  const double _t50 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t51 = (POW_1_3(na) * POW_1_3(na));
  const double _t52 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t53 = pow(na, 0.1e1 / 0.6e1);
  const double _t54 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t55 = 0.2e1*params->omega[15];
  const double _t57 = _t4 - 0.1e1;
  const double _t59 = 0.3e1*_t3;
  const double _t61 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t62 = _t61*_t8;
  const double _t64 = -_t1*_t3 + 0.1e1;
  const double _t69 = _t22*params->omega[10];
  const double _t70 = _t24*params->omega[11];
  const double _t71 = 0.4e1*_t62;
  const double _t73 = 0.4e1/(_t2 * _t2 * POW_1_3(_t2));
  const double _t75 = -_t57;
  const double _t80 = (0.1e1 / 0.3e1)*_t18;
  const double _t83 = _t22*params->omega[7];
  const double _t86 = _t47*params->omega[12];
  const double _t88 = (0.3e1 / 0.4e1)*_t47;
  const double _t91 = _t51*params->omega[13];
  const double _t93 = (0.5e1 / 0.6e1)*_t51;
  const double _t96 = pow(na, 0.5e1 / 0.6e1);
  const double _t97 = _t96*params->omega[14];
  const double _t99 = (0.11e2 / 0.12e2)*_t96;
  const double _t100 = 0.2e1*_t40;
  const double _t101 = _t100*_t43;
  const double _t102 = _t1*_t101;
  const double _t103 = _t100*_t44;
  const double _t104 = _t1*_t103;
  const double _t105 = _t100*_t45;
  const double _t106 = _t1*_t105;
  const double _t107 = _t100*_t46;
  const double _t108 = _t1*_t107;
  const double _t109 = _t47*params->omega[18];
  const double _t110 = (0.3e1 / 0.2e1)*_t42;
  const double _t111 = _t49*params->omega[17];
  const double _t112 = (0.4e1 / 0.3e1)*_t42;
  const double _t113 = _t51*params->omega[19];
  const double _t114 = (0.5e1 / 0.3e1)*_t42;
  const double _t115 = _t53*params->omega[16];
  const double _t116 = (0.7e1 / 0.6e1)*_t42;
  const double _t117 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t118 = _t117*_t41;
  const double _t119 = 0.2e1*_t118;
  const double _t120 = -_t119*_t43 - _t119*_t44 - _t119*_t45 - _t119*_t46 + params->omega[20];
  const double _t121 = sqrt(nb);
  const double _t122 = POW_1_3(nb);
  const double _t123 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t124 = pow(nb, 0.1e1 / 0.6e1);
  const double _t125 = _t4 + 0.1e1;
  const double _t129 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t130 = _t12*_t129;
  const double _t131 = _t125*_t59;
  const double _t135 = 0.4e1*_t130;
  const double _t141 = _t121*params->omega[12];
  const double _t142 = (0.3e1 / 0.4e1)*_t121;
  const double _t143 = _t123*params->omega[13];
  const double _t144 = (0.5e1 / 0.6e1)*_t123;
  const double _t145 = pow(nb, 0.5e1 / 0.6e1);
  const double _t146 = _t145*params->omega[14];
  const double _t147 = (0.11e2 / 0.12e2)*_t145;
  const double _t148 = _t121*params->omega[18];
  const double _t149 = _t122*params->omega[17];
  const double _t150 = _t123*params->omega[19];
  const double _t151 = _t124*params->omega[16];
  const double _t152 = (0.1e1 / (_t8));
  const double _t156 = 0.2e1*_t69;
  const double _t163 = _t20 + _t21 + _t23 + _t25;
  const double _t164 = (0.1e1 / (_t12));
  const double _t172 = (0.1e1 / (_t47));
  const double _t173 = (0.3e1 / 0.4e1)*params->omega[2];
  const double _t174 = (0.1e1 / (_t51));
  const double _t175 = (0.4e1 / 0.9e1)*params->omega[1];
  const double _t176 = (0.1e1 / (_t96));
  const double _t177 = (0.7e1 / 0.36e2)*params->omega[0];
  const double _t178 = (0.1e1 / (_t49));
  const double _t179 = (0.10e2 / 0.9e1)*params->omega[3];
  const double _t180 = (0.1e1 / 0.2e1)*_t47;
  const double _t181 = _t96*params->omega[10];
  const double _t182 = _t51*params->omega[9];
  const double _t183 = na*params->omega[11];
  const double _t184 = na*params->omega[15];
  const double _t185 = 0.28e2*_t8/(na * na * na * POW_1_3(na));
  const double _t189 = _t40*_t75;
  const double _t191 = _t59*_t64;
  const double _t192 = _t59*_t75;
  const double _t194 = 0.18e2*_t189;
  const double _t196 = 0.9e1*_t40;
  const double _t197 = _t196*(_t57 * _t57);
  const double _t201 = 0.12e2*_t3;
  const double _t202 = _t201*_t62;
  const double _t206 = _t57*_t59;
  const double _t209 = (0.3e1 / 0.4e1)*_t172;
  const double _t211 = (0.3e1 / 0.8e1)*_t172;
  const double _t212 = _t49*params->omega[4];
  const double _t213 = (0.5e1 / 0.9e1)*_t178;
  const double _t214 = _t51*params->omega[6];
  const double _t215 = (0.10e2 / 0.9e1)*_t178;
  const double _t217 = _t96*params->omega[7];
  const double _t218 = (0.1e1 / (_t53));
  const double _t220 = (0.55e2 / 0.72e2)*_t218;
  const double _t221 = _t1*_t117;
  const double _t222 = 0.8e1*_t221;
  const double _t223 = _t222*_t43;
  const double _t224 = _t222*_t44;
  const double _t225 = _t222*_t45;
  const double _t226 = _t222*_t46;
  const double _t227 = _t109*_t118;
  const double _t228 = _t1*_t40;
  const double _t229 = 0.6e1*_t228;
  const double _t230 = (0.20e2 / 0.3e1)*_t113;
  const double _t231 = (0.16e2 / 0.3e1)*_t111;
  const double _t232 = (0.14e2 / 0.3e1)*_t115;
  const double _t233 = _t42*params->omega[18];
  const double _t234 = (0.4e1 / 0.9e1)*_t42*params->omega[17];
  const double _t235 = (0.7e1 / 0.36e2)*_t42*params->omega[16];
  const double _t236 = _t42*params->omega[19];
  const double _t237 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t238 = 0.6e1*_t237*_t41;
  const double _t239 = _t101 + _t103 + _t105 + _t107;
  const double _t241 = (0.1e1 / 0.2e1)*_t121;
  const double _t245 = nb*params->omega[11];
  const double _t246 = nb*params->omega[15];
  const double _t247 = _t123*params->omega[9];
  const double _t248 = _t145*params->omega[10];
  const double _t249 = _t118*_t148;
  const double _t257 = _t28*_t3;
  const double _t260 = (0.7e1 / 0.3e1)*_t115;
  const double _t261 = (0.8e1 / 0.3e1)*_t111;
  const double _t262 = (0.10e2 / 0.3e1)*_t113;
  const double _t263 = (0.1e1 / (_t121));
  const double _t264 = (0.1e1 / (_t123));
  const double _t265 = (0.1e1 / (_t145));
  const double _t266 = (0.1e1 / (_t122));
  const double _t268 = (_t125 * _t125)*_t196;
  const double _t270 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t271 = _t125*_t40;
  const double _t278 = 0.28e2*_t12*_t270;
  const double _t281 = (0.3e1 / 0.4e1)*_t263;
  const double _t282 = (0.3e1 / 0.8e1)*_t263;
  const double _t283 = _t122*params->omega[4];
  const double _t284 = (0.5e1 / 0.9e1)*_t266;
  const double _t285 = _t123*params->omega[6];
  const double _t286 = (0.10e2 / 0.9e1)*_t266;
  const double _t287 = _t145*params->omega[7];
  const double _t288 = (0.1e1 / (_t124));
  const double _t289 = (0.55e2 / 0.72e2)*_t288;
  const double _t290 = (0.20e2 / 0.3e1)*_t150;
  const double _t291 = (0.16e2 / 0.3e1)*_t149;
  const double _t292 = (0.14e2 / 0.3e1)*_t151;
  const double _t293 = (0.1e1 / (na));
  const double _t294 = (0.1e1 / 0.3e1)*params->omega[4];
  const double _t295 = (0.3e1 / 0.8e1)*params->omega[5];
  const double _t297 = (0.5e1 / 0.12e2)*params->omega[6];
  const double _t299 = (0.11e2 / 0.24e2)*params->omega[7];
  const double _t301 = (0.3e1 / 0.4e1)*params->omega[8];
  const double _t302 = (0.5e1 / 0.6e1)*params->omega[9];
  const double _t303 = (0.11e2 / 0.12e2)*params->omega[10];
  const double _t304 = (0.3e1 / 0.4e1)*_t86;
  const double _t305 = (0.5e1 / 0.6e1)*_t91;
  const double _t306 = (0.11e2 / 0.12e2)*_t97;
  const double _t307 = _t10*_t28;
  const double _t310 = _t10*_t152;
  const double _t315 = (0.1e1 / 0.6e1)*_t69;
  const double _t325 = _t14*_t164;
  const double _t326 = _t325*_t57;
  const double _t328 = _t3*_t326;
  const double _t330 = _t31*params->omega[10];
  const double _t332 = _t36*params->omega[11];
  const double _t335 = (0.3e1 / 0.4e1)*_t141;
  const double _t336 = (0.5e1 / 0.6e1)*_t143;
  const double _t337 = (0.11e2 / 0.12e2)*_t146;
  const double _t338 = _t125*_t310;
  const double _t340 = _t3*_t338;
  const double _t345 = (0.1e1 / (nb));
  const double _t349 = _t14*_t28;
  const double _t356 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t362 = (0.1e1 / (gaa));
  const double _t363 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t365 = (0.1e1 / (_t6));
  const double _t370 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t376 = (0.1e1 / (gbb));
  const double _t377 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[15];
  YY(p, _t4, _t5*_t7, _t11, _t15, _hc0);
  double _hc1[6];
  XX(p, _t4, _t11, _hc1);
  double _hc2[6];
  XX(p, -_t4, _t15, _hc2);
  const double _t26 = _hc1[0] + _hc2[0];
  const double _t27 = (0.1e1 / 0.2e1)*_t26;
  const double _t32 = _t26*params->omega[7];
  const double _t33 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t34 = _t33*params->omega[10];
  const double _t35 = _t33*params->omega[11];
  const double _t37 = (0.1e1 / 0.2e1)*_t33;
  const double _t56 = _hc0[0]*_t55;
  const double _t58 = _hc2[3]*_t57;
  const double _t60 = 0.4e1*_hc1[1];
  const double _t63 = _t60*_t62;
  const double _t65 = _hc1[3]*_t59;
  const double _t66 = _t63 - _t64*_t65;
  const double _t67 = _hc1[0]*_t66 - _hc2[0]*_t58*_t59;
  const double _t68 = (0.1e1 / 0.3e1)*_t67;
  const double _t72 = _hc0[6]*_t7;
  const double _t74 = _t72*_t73;
  const double _t76 = _hc0[10]*_t59;
  const double _t77 = _hc0[3]*_t71 + _t74 - _t75*_t76;
  const double _t78 = (0.1e1 / 0.3e1)*_t77;
  const double _t79 = _t67*params->omega[8];
  const double _t81 = 0.3e1*_hc2[3]*_t3*_t57 - _t57*_t65 - _t63;
  const double _t82 = (0.1e1 / 0.6e1)*_t81;
  const double _t84 = _t26*params->omega[4];
  const double _t85 = (0.2e1 / 0.3e1)*_t84;
  const double _t87 = (0.3e1 / 0.2e1)*_hc0[0];
  const double _t89 = _t26*params->omega[5];
  const double _t90 = _t33*params->omega[8];
  const double _t92 = (0.5e1 / 0.3e1)*_hc0[0];
  const double _t94 = _t26*params->omega[6];
  const double _t95 = _t33*params->omega[9];
  const double _t98 = (0.11e2 / 0.6e1)*_hc0[0];
  const double _t126 = _hc1[3]*_t125;
  const double _t127 = _t126*_t59;
  const double _t128 = 0.4e1*_hc2[1];
  const double _t132 = -_hc2[3]*_t131 + _t128*_t130;
  const double _t133 = _hc1[0]*_t127 + _hc2[0]*_t132;
  const double _t134 = (0.1e1 / 0.3e1)*_t133;
  const double _t136 = _hc0[1]*_t135 + _t125*_t76 + _t74;
  const double _t137 = (0.1e1 / 0.3e1)*_t136;
  const double _t138 = _t133*params->omega[8];
  const double _t139 = -_t127 - _t132;
  const double _t140 = (0.1e1 / 0.6e1)*_t139;
  const double _t153 = _hc1[1]*_t152;
  const double _t154 = _t10*_t153;
  const double _t155 = _hc1[0]*_t154;
  const double _t157 = 0.2e1*_t155;
  const double _t158 = _hc0[3]*_t10;
  const double _t159 = _hc0[6]/_t7;
  const double _t160 = _t159*_t5;
  const double _t161 = _t152*_t158 + _t160;
  const double _t162 = 0.2e1*_t161;
  const double _t165 = _hc2[1]*_t164;
  const double _t166 = _t14*_t165;
  const double _t167 = _hc2[0]*_t166;
  const double _t168 = 0.2e1*_t167;
  const double _t169 = _hc0[1]*_t14;
  const double _t170 = _t160 + _t164*_t169;
  const double _t171 = 0.2e1*_t170;
  const double _t186 = 0.16e2*_hc0[9]*_t6/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t187 = 0.28e2*_t72/(_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t188 = 0.18e2*_hc0[10];
  const double _t190 = 0.4e1*_hc0[5];
  const double _t193 = -0.1e1 / 0.9e1*_hc0[3]*_t185 - 0.1e1 / 0.9e1*_t186 - 0.1e1 / 0.9e1*_t187 + (0.1e1 / 0.9e1)*_t188*_t189 + (0.1e1 / 0.9e1)*_t192*(_hc0[12]*_t71 - _hc0[14]*_t191) + (0.1e1 / 0.9e1)*_t71*(_hc0[12]*_t191 - _t190*_t62);
  const double _t195 = _hc2[3]*_t194;
  const double _t198 = _hc2[5]*_t197;
  const double _t199 = _hc1[1]*_t185;
  const double _t200 = _hc1[3]*_t194;
  const double _t203 = _hc1[4]*_t202;
  const double _t204 = _hc1[4]*_t71;
  const double _t205 = -0.1e1 / 0.9e1*_hc1[0]*(_t192*(-_hc1[5]*_t191 + _t204) - _t199 + _t200 + _t203*_t75) + (0.1e1 / 0.9e1)*_hc2[0]*_t195 + (0.1e1 / 0.9e1)*_hc2[0]*_t198 + (0.1e1 / 0.9e1)*((_hc2[3]) * (_hc2[3]))*_t197 + (0.1e1 / 0.9e1)*((_t63 - _t65*_t75) * (_t63 - _t65*_t75));
  const double _t207 = (0.1e1 / 0.18e2)*_t195 + (0.1e1 / 0.18e2)*_t198 + (0.1e1 / 0.18e2)*_t199 - 0.1e1 / 0.18e2*_t200 + (0.1e1 / 0.18e2)*_t203*_t57 + (0.1e1 / 0.18e2)*_t206*(-_hc1[5]*_t192 + _t204);
  const double _t208 = (0.2e1 / 0.9e1)*_t84;
  const double _t210 = _hc0[0]*params->omega[12];
  const double _t216 = _hc0[0]*params->omega[13];
  const double _t219 = (0.55e2 / 0.36e2)*_hc0[0]*params->omega[14];
  const double _t240 = _t238*_t43 + _t238*_t44 + _t238*_t45 + _t238*_t46 + _t239 + _t35 + _t56;
  const double _t242 = _hc0[11]*_t135 + _hc0[14]*_t131;
  const double _t243 = _t186 + _t187;
  const double _t244 = _hc0[12]*_t125*_t202 + _t188*_t221 + _t206*_t242 + _t243;
  const double _t250 = _hc2[3]*_t229;
  const double _t251 = _hc2[4]*_t135 - _hc2[5]*_t131;
  const double _t252 = _t251*_t57;
  const double _t253 = _hc1[3]*_t229;
  const double _t254 = _t125*_t204;
  const double _t255 = _hc1[5]*_t131*_t75;
  const double _t256 = (0.1e1 / 0.3e1)*_t3*(-_hc1[0]*(_t253 + _t254 - _t255) + _hc2[0]*_t250 + _hc2[0]*_t252 - _t126*_t66 + _t132*_t58);
  const double _t258 = (0.1e1 / 0.6e1)*_t250 + (0.1e1 / 0.6e1)*_t252 - 0.1e1 / 0.6e1*_t253 - 0.1e1 / 0.6e1*_t254 + (0.1e1 / 0.6e1)*_t255;
  const double _t259 = _t258*_t3;
  const double _t267 = 0.18e2*_t126*_t40;
  const double _t269 = _hc1[5]*_t268;
  const double _t272 = 0.18e2*_hc2[3]*_t271;
  const double _t273 = _hc2[4]*_t125*_t130*_t201;
  const double _t274 = _t131*_t251;
  const double _t275 = (0.1e1 / 0.9e1)*_hc1[0]*_t267 + (0.1e1 / 0.9e1)*_hc1[0]*_t269 + (0.1e1 / 0.9e1)*((_hc1[3]) * (_hc1[3]))*_t268 + (0.1e1 / 0.9e1)*_hc2[0]*(0.28e2*_hc2[1]*_t12*_t270 - _t272 - _t273 - _t274) + (0.1e1 / 0.9e1)*(_t132 * _t132);
  const double _t276 = 0.4e1*_hc0[2];
  const double _t277 = _hc0[11]*_t131;
  const double _t279 = (0.1e1 / 0.9e1)*_hc0[1]*_t278 + (0.1e1 / 0.9e1)*_t131*_t242 + (0.1e1 / 0.9e1)*_t135*(_t130*_t276 + _t277) + (0.1e1 / 0.9e1)*_t188*_t271 + (0.1e1 / 0.9e1)*_t243;
  const double _t280 = (0.1e1 / 0.18e2)*_hc2[1]*_t278 + (0.1e1 / 0.18e2)*_t267 + (0.1e1 / 0.18e2)*_t269 - 0.1e1 / 0.18e2*_t272 - 0.1e1 / 0.18e2*_t273 - 0.1e1 / 0.18e2*_t274;
  const double _t296 = _t153*_t176;
  const double _t298 = _t153*_t174;
  const double _t300 = _t153*_t172;
  const double _t308 = _t293*_t60;
  const double _t309 = -0.1e1 / 0.12e2*_hc1[4]*_t192 + (0.1e1 / 0.12e2)*_t308;
  const double _t311 = _t309*_t310;
  const double _t312 = _hc0[12]*_t310;
  const double _t313 = 0.4e1*_hc0[9]/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + _t159*_t73;
  const double _t314 = (0.2e1 / 0.3e1)*_hc0[3]*_t152*_t61 + (0.1e1 / 0.6e1)*_t190/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.6e1*_t192*_t312 + (0.1e1 / 0.6e1)*_t313;
  const double _t316 = _t310*(_hc1[0]*(-_hc1[4]*_t191 + _t308) + _hc1[1]*_t66);
  const double _t317 = (0.1e1 / 0.6e1)*_t316;
  const double _t318 = _t159*_t55;
  const double _t319 = (0.3e1 / 0.2e1)*_t159;
  const double _t320 = (0.5e1 / 0.3e1)*_t159;
  const double _t321 = (0.11e2 / 0.6e1)*_t159;
  const double _t322 = _hc0[9]*_t5;
  const double _t323 = (0.4e1 / 0.3e1)*_t3*(_t159 + _t322);
  const double _t324 = -_t20*_t323 - _t21*_t323 - _t23*_t323 - _t25*_t323;
  const double _t327 = (0.1e1 / 0.4e1)*_hc2[4];
  const double _t329 = _t327*_t328;
  const double _t331 = _t328*(_hc2[0]*_hc2[4] + _hc2[1]*_hc2[3]);
  const double _t333 = (0.1e1 / 0.2e1)*_t331;
  const double _t334 = -0.1e1 / 0.6e1*_hc0[11]*_t192*_t325 + (0.1e1 / 0.6e1)*_t313;
  const double _t339 = (0.1e1 / 0.4e1)*_hc1[4];
  const double _t341 = _t339*_t340;
  const double _t342 = _t340*(_hc1[0]*_hc1[4] + _hc1[1]*_hc1[3]);
  const double _t343 = (0.1e1 / 0.2e1)*_t342;
  const double _t344 = (0.1e1 / 0.6e1)*_t131*_t312 + (0.1e1 / 0.6e1)*_t313;
  const double _t346 = _t165*_t265;
  const double _t347 = _t165*_t264;
  const double _t348 = _t165*_t263;
  const double _t350 = -_hc2[4]*_t131 + _t128*_t345;
  const double _t351 = (0.1e1 / 0.12e2)*_t350;
  const double _t352 = _t325*_t351;
  const double _t353 = (0.2e1 / 0.3e1)*_hc0[1]*_t129*_t164 + (0.1e1 / 0.6e1)*_t276/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.1e1 / 0.6e1)*_t277*_t325 + (0.1e1 / 0.6e1)*_t313;
  const double _t354 = _t325*(_hc2[0]*_t350 + _hc2[1]*_t132);
  const double _t355 = (0.1e1 / 0.6e1)*_t354;
  const double _t357 = _hc1[1]*_t356;
  const double _t358 = _t10*_t357;
  const double _t359 = _hc1[0]*_t358;
  const double _t360 = 0.2e1*_t359;
  const double _t361 = ((_hc1[1]) * (_hc1[1]));
  const double _t364 = _hc0[6]/pow(_t6, 0.3e1 / 0.2e1);
  const double _t366 = -_hc0[9]*_t365/(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + _t364*_t5;
  const double _t367 = -0.2e1*_hc0[5]*_t362*_t363 + 0.2e1*_t158*_t356 + 0.2e1*_t366;
  const double _t368 = _t163*_t5*(-_t322*_t365 + _t364);
  const double _t369 = _t5*(_hc0[9]*_t18*_t365*_t5*params->omega[12] + _hc0[9]*_t19*_t365*_t5*params->omega[13] + _hc0[9]*_t22*_t365*_t5*params->omega[14] + _hc0[9]*_t24*_t365*_t5*params->omega[15] - _t20*_t364 - _t21*_t364 - _t23*_t364 - _t25*_t364);
  const double _t371 = _hc2[1]*_t370;
  const double _t372 = _t14*_t371;
  const double _t373 = _hc2[0]*_t372;
  const double _t374 = 0.2e1*_t373;
  const double _t375 = ((_hc2[1]) * (_hc2[1]));
  const double _t378 = -0.2e1*_hc0[2]*_t376*_t377 + 0.2e1*_t169*_t370 + 0.2e1*_t366;

  const double zk = _t3*(_hc0[0]*_t20 + _hc0[0]*_t21 + _hc0[0]*_t23 + _hc0[0]*_t25 + _t16*params->omega[0] + _t17*params->omega[1] + _t18*params->omega[2] + _t19*params->omega[3] + _t2*params->omega[20] + _t27*_t28 + _t27*_t29 + _t27*_t30 + _t31*_t32 + _t31*_t34 + _t35*_t36 + _t37*_t38 + _t37*_t39 + _t42*_t43 + _t42*_t44 + _t42*_t45 + _t42*_t46);
  const double dF_dna = _t102 + _t104 + _t106 + _t108 + _t109*_t110 + _t111*_t112 + _t113*_t114 + _t115*_t116 + _t120 - _t20*_t78 - _t21*_t78 - _t23*_t78 - _t25*_t78 + _t28*_t82 + _t29*_t82 + _t30*_t82 + _t32*_t99 + _t34*_t99 + _t35*na - _t39*_t68 + _t47*_t48 + _t49*_t50 + _t49*_t85 + _t51*_t52 + _t53*_t54 + _t56*na - _t68*_t69 - _t68*_t70 - _t79*_t80 + _t82*_t83 + _t86*_t87 + _t88*_t89 + _t88*_t90 + _t91*_t92 + _t93*_t94 + _t93*_t95 + _t97*_t98;
  const double dF_dnb = -_t102 - _t104 - _t106 - _t108 + _t110*_t148 + _t112*_t149 + _t114*_t150 + _t116*_t151 + _t120 + _t121*_t48 + _t122*_t50 + _t122*_t85 + _t123*_t52 + _t124*_t54 - _t134*_t39 - _t134*_t69 - _t134*_t70 - _t137*_t20 - _t137*_t21 - _t137*_t23 - _t137*_t25 - _t138*_t80 + _t140*_t28 + _t140*_t29 + _t140*_t30 + _t140*_t83 + _t141*_t87 + _t142*_t89 + _t142*_t90 + _t143*_t92 + _t144*_t94 + _t144*_t95 + _t146*_t98 + _t147*_t32 + _t147*_t34 + _t35*nb + _t56*nb;
  const double dF_dgaa = (0.1e1 / 0.4e1)*_t154*_t28 + (0.1e1 / 0.4e1)*_t154*_t29 + (0.1e1 / 0.4e1)*_t154*_t30 + (0.1e1 / 0.4e1)*_t154*_t83 + (0.1e1 / 0.4e1)*_t155*_t156 + (0.1e1 / 0.4e1)*_t157*_t38 + (0.1e1 / 0.4e1)*_t157*_t39 + (0.1e1 / 0.4e1)*_t157*_t70 + (0.1e1 / 0.4e1)*_t162*_t20 + (0.1e1 / 0.4e1)*_t162*_t21 + (0.1e1 / 0.4e1)*_t162*_t23 + (0.1e1 / 0.4e1)*_t162*_t25;
  const double dF_dgab = _t160*_t163;
  const double dF_dgbb = (0.1e1 / 0.4e1)*_t156*_t167 + (0.1e1 / 0.4e1)*_t166*_t28 + (0.1e1 / 0.4e1)*_t166*_t29 + (0.1e1 / 0.4e1)*_t166*_t30 + (0.1e1 / 0.4e1)*_t166*_t83 + (0.1e1 / 0.4e1)*_t168*_t38 + (0.1e1 / 0.4e1)*_t168*_t39 + (0.1e1 / 0.4e1)*_t168*_t70 + (0.1e1 / 0.4e1)*_t171*_t20 + (0.1e1 / 0.4e1)*_t171*_t21 + (0.1e1 / 0.4e1)*_t171*_t23 + (0.1e1 / 0.4e1)*_t171*_t25;
  const double d2F_dna2 = _t109*_t229 - _t118*_t230 - _t118*_t231 - _t118*_t232 + _t172*_t173 + _t174*_t175 + _t174*_t208 + _t174*_t234 + _t176*_t177 + _t176*_t235 + _t178*_t179 + _t180*_t81*params->omega[5] - 0.11e2 / 0.9e1*_t181*_t67 - 0.10e2 / 0.9e1*_t182*_t67 - 0.4e1 / 0.3e1*_t183*_t67 - 0.4e1 / 0.3e1*_t184*_t77 - _t193*_t20 - _t193*_t21 - _t193*_t23 - _t193*_t25 + _t205*_t38 + _t205*_t39 + _t205*_t69 + _t205*_t70 + _t207*_t28 + _t207*_t29 + _t207*_t30 + _t207*_t83 + _t209*_t210 + _t209*_t233 + _t211*_t89 + _t211*_t90 + (0.4e1 / 0.9e1)*_t212*_t81 + _t213*_t94 + _t213*_t95 + (0.5e1 / 0.9e1)*_t214*_t81 + _t215*_t216 + _t215*_t236 + (0.11e2 / 0.18e2)*_t217*_t81 + _t218*_t219 + _t220*_t32 + _t220*_t34 - _t223 - _t224 - _t225 - _t226 - 0.6e1*_t227 + _t228*_t230 + _t228*_t231 + _t228*_t232 + _t240 - _t47*_t79 - _t77*_t86 - 0.10e2 / 0.9e1*_t77*_t91 - 0.11e2 / 0.9e1*_t77*_t97;
  const double d2F_dna_dnb = 0.3e1*_t1*_t121*_t40*params->omega[18] + (0.8e1 / 0.3e1)*_t1*_t122*_t40*params->omega[17] + (0.10e2 / 0.3e1)*_t1*_t123*_t40*params->omega[19] + (0.7e1 / 0.3e1)*_t1*_t124*_t40*params->omega[16] - 0.3e1*_t109*_t228 - 0.8e1 / 0.3e1*_t118*_t149 - 0.10e2 / 0.3e1*_t118*_t150 - 0.7e1 / 0.3e1*_t118*_t151 - _t118*_t260 - _t118*_t261 - _t118*_t262 + (0.1e1 / 0.4e1)*_t121*_t81*params->omega[5] + (0.2e1 / 0.9e1)*_t122*_t81*params->omega[4] + (0.5e1 / 0.18e2)*_t123*_t81*params->omega[6] - 0.11e2 / 0.18e2*_t133*_t181 - 0.5e1 / 0.9e1*_t133*_t182 - 0.2e1 / 0.3e1*_t133*_t183 - 0.2e1 / 0.3e1*_t136*_t184 - 0.1e1 / 0.2e1*_t136*_t86 - 0.5e1 / 0.9e1*_t136*_t91 - 0.11e2 / 0.18e2*_t136*_t97 - _t138*_t180 + (0.1e1 / 0.4e1)*_t139*_t47*params->omega[5] + (0.2e1 / 0.9e1)*_t139*_t49*params->omega[4] + (0.5e1 / 0.18e2)*_t139*_t51*params->omega[6] + (0.11e2 / 0.36e2)*_t139*_t96*params->omega[7] - 0.1e1 / 0.2e1*_t141*_t77 - 0.5e1 / 0.9e1*_t143*_t77 + (0.11e2 / 0.36e2)*_t145*_t81*params->omega[7] - 0.11e2 / 0.18e2*_t146*_t77 + 0.6e1*_t16*_t237*_t41*params->omega[16] + 0.6e1*_t17*_t237*_t41*params->omega[17] + 0.6e1*_t18*_t237*_t41*params->omega[18] + (0.1e1 / 0.9e1)*_t18*_t244*params->omega[12] + 0.6e1*_t19*_t237*_t41*params->omega[19] + (0.1e1 / 0.9e1)*_t19*_t244*params->omega[13] + (0.1e1 / 0.9e1)*_t22*_t244*params->omega[14] - 0.3e1*_t227 - _t228*_t260 - _t228*_t261 - _t228*_t262 - _t239 + (0.1e1 / 0.9e1)*_t24*_t244*params->omega[15] - _t241*_t79 - 0.2e1 / 0.3e1*_t245*_t67 - 0.2e1 / 0.3e1*_t246*_t77 - 0.5e1 / 0.9e1*_t247*_t67 - 0.11e2 / 0.18e2*_t248*_t67 - 0.3e1*_t249 - _t256*_t38 - _t256*_t39 - _t256*_t69 - _t256*_t70 - _t257*_t258 - _t259*_t29 - _t259*_t30 - _t259*_t83;
  const double d2F_dnb2 = -_t118*_t290 - _t118*_t291 - _t118*_t292 - _t121*_t138 - 0.4e1 / 0.3e1*_t133*_t245 - 0.10e2 / 0.9e1*_t133*_t247 - 0.11e2 / 0.9e1*_t133*_t248 - _t136*_t141 - 0.10e2 / 0.9e1*_t136*_t143 - 0.11e2 / 0.9e1*_t136*_t146 - 0.4e1 / 0.3e1*_t136*_t246 + _t139*_t241*params->omega[5] + (0.4e1 / 0.9e1)*_t139*_t283 + (0.5e1 / 0.9e1)*_t139*_t285 + (0.11e2 / 0.18e2)*_t139*_t287 - _t148*_t229 + _t173*_t263 + _t175*_t264 + _t177*_t265 + _t179*_t266 + _t20*_t279 + _t208*_t264 + _t21*_t279 + _t210*_t281 + _t216*_t286 + _t219*_t288 + _t223 + _t224 + _t225 + _t226 - _t228*_t290 - _t228*_t291 - _t228*_t292 + _t23*_t279 + _t233*_t281 + _t234*_t264 + _t235*_t265 + _t236*_t286 + _t240 - 0.6e1*_t249 + _t25*_t279 + _t275*_t38 + _t275*_t39 + _t275*_t69 + _t275*_t70 + _t28*_t280 + _t280*_t29 + _t280*_t30 + _t280*_t83 + _t282*_t89 + _t282*_t90 + _t284*_t94 + _t284*_t95 + _t289*_t32 + _t289*_t34;
  const double d2F_dna_dgaa = _hc1[0]*_t153*_t178*params->omega[11] + _hc1[0]*_t296*_t301 + _hc1[0]*_t298*_t302 + _hc1[0]*_t300*_t303 - _t152*_t307*_t309 + _t153*_t293*_t294 + _t161*_t184 + _t161*_t304 + _t161*_t305 + _t161*_t306 - _t20*_t314 - _t21*_t314 - _t23*_t314 - _t25*_t314 - _t29*_t311 + _t295*_t296 + _t297*_t298 + _t299*_t300 - _t30*_t311 - _t311*_t83 - _t315*_t316 - _t317*_t38 - _t317*_t39 - _t317*_t70;
  const double d2F_dna_dgab = _t5*(_t318*na + _t319*_t86 + _t320*_t91 + _t321*_t97 + _t324);
  const double d2F_dna_dgbb = (0.1e1 / 0.3e1)*_t166*_t212 + (0.5e1 / 0.12e2)*_t166*_t214 + (0.11e2 / 0.24e2)*_t166*_t217 + _t166*_t295*_t47 + _t167*_t183 + _t167*_t88*params->omega[8] + _t167*_t93*params->omega[9] + _t167*_t99*params->omega[10] + _t170*_t184 + _t170*_t304 + _t170*_t305 + _t170*_t306 - _t20*_t334 - _t21*_t334 - _t23*_t334 - _t25*_t334 + _t257*_t326*_t327 + _t29*_t329 + _t30*_t329 + _t329*_t83 + _t330*_t331 + _t331*_t332 + _t333*_t38 + _t333*_t39;
  const double d2F_dnb_dgaa = _t121*_t154*_t295 + _t142*_t155*params->omega[8] + _t144*_t155*params->omega[9] + _t147*_t155*params->omega[10] + (0.1e1 / 0.3e1)*_t154*_t283 + (0.5e1 / 0.12e2)*_t154*_t285 + (0.11e2 / 0.24e2)*_t154*_t287 + _t155*_t245 + _t161*_t246 + _t161*_t335 + _t161*_t336 + _t161*_t337 - _t20*_t344 - _t21*_t344 - _t23*_t344 - _t25*_t344 - _t257*_t338*_t339 - _t29*_t341 - _t30*_t341 - _t330*_t342 - _t332*_t342 - _t341*_t83 - _t343*_t38 - _t343*_t39;
  const double d2F_dnb_dgab = _t5*(_t141*_t319 + _t143*_t320 + _t146*_t321 + _t318*nb + _t324);
  const double d2F_dnb_dgbb = _hc2[0]*_t165*_t266*params->omega[11] + _hc2[0]*_t301*_t346 + _hc2[0]*_t302*_t347 + _hc2[0]*_t303*_t348 - _t164*_t349*_t351 + _t165*_t294*_t345 + _t170*_t246 + _t170*_t335 + _t170*_t336 + _t170*_t337 - _t20*_t353 - _t21*_t353 - _t23*_t353 - _t25*_t353 - _t29*_t352 + _t295*_t346 + _t297*_t347 + _t299*_t348 - _t30*_t352 - _t315*_t354 - _t352*_t83 - _t355*_t38 - _t355*_t39 - _t355*_t70;
  const double d2F_dgaa2 = -0.1e1 / 0.8e1*_t156*_t359 + (0.1e1 / 0.4e1)*_t18*_t361*_t362*_t363*params->omega[8] + (0.1e1 / 0.4e1)*_t19*_t361*_t362*_t363*params->omega[9] - 0.1e1 / 0.8e1*_t20*_t367 - 0.1e1 / 0.8e1*_t21*_t367 + (0.1e1 / 0.4e1)*_t22*_t361*_t362*_t363*params->omega[10] - 0.1e1 / 0.8e1*_t23*_t367 + (0.1e1 / 0.4e1)*_t24*_t361*_t362*_t363*params->omega[11] - 0.1e1 / 0.8e1*_t25*_t367 - 0.1e1 / 0.8e1*_t29*_t358 - 0.1e1 / 0.8e1*_t30*_t358 - 0.1e1 / 0.8e1*_t307*_t357 - 0.1e1 / 0.8e1*_t358*_t83 - 0.1e1 / 0.8e1*_t360*_t38 - 0.1e1 / 0.8e1*_t360*_t39 - 0.1e1 / 0.8e1*_t360*_t70;
  const double d2F_dgaa_dgab = -0.1e1 / 0.2e1*_t368;
  const double d2F_dgaa_dgbb = -0.1e1 / 0.4e1*_t368;
  const double d2F_dgab2 = _t369;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t369;
  const double d2F_dgbb2 = -0.1e1 / 0.8e1*_t156*_t373 + (0.1e1 / 0.4e1)*_t18*_t375*_t376*_t377*params->omega[8] + (0.1e1 / 0.4e1)*_t19*_t375*_t376*_t377*params->omega[9] - 0.1e1 / 0.8e1*_t20*_t378 - 0.1e1 / 0.8e1*_t21*_t378 + (0.1e1 / 0.4e1)*_t22*_t375*_t376*_t377*params->omega[10] - 0.1e1 / 0.8e1*_t23*_t378 + (0.1e1 / 0.4e1)*_t24*_t375*_t376*_t377*params->omega[11] - 0.1e1 / 0.8e1*_t25*_t378 - 0.1e1 / 0.8e1*_t29*_t372 - 0.1e1 / 0.8e1*_t30*_t372 - 0.1e1 / 0.8e1*_t349*_t371 - 0.1e1 / 0.8e1*_t372*_t83 - 0.1e1 / 0.8e1*_t374*_t38 - 0.1e1 / 0.8e1*_t374*_t39 - 0.1e1 / 0.8e1*_t374*_t70;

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
