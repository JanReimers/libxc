/*
  Generated from python/gga_exc/gga_xc_th3.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_xc_th3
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
  gga_xc_th3_params *params = (gga_xc_th3_params *)(p->params);
  double _hc0[15];
  YY(p, z, xt, xs0, xs1, _hc0);
  double _hc1[6];
  XX(p, z, xs0, _hc1);
  double _hc2[6];
  XX(p, -z, xs1, _hc2);
  const double _t1 = z - 0.1e1;
  const double _t2 = (_t1 * _t1);
  const double _t3 = z + 0.1e1;
  const double _t4 = (_t3 * _t3);
  const double _t5 = _t2 + _t4;
  const double _t6 = (0.1e1 / (M_PI * M_PI));
  const double _t7 = pow(rs, -0.6e1);
  const double _t8 = _t6*_t7;
  const double _t9 = _t8*params->omega[13];
  const double _t10 = _t5*_t9;
  const double _t11 = (rs * rs * rs);
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t12*_t3;
  const double _t14 = pow(_t13, 1.0833333333333333);
  const double _t15 = -_t1*_t12;
  const double _t16 = pow(_t15, 1.0833333333333333);
  const double _t17 = _t14 + _t16;
  const double _t18 = pow(M_PI, -1.0833333333333333);
  const double _t19 = _t18*params->omega[18];
  const double _t20 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t21 = _t8*params->omega[10];
  const double _t22 = _t20*_t21;
  const double _t23 = (_t13 * POW_1_3(_t13));
  const double _t24 = (_t15 * POW_1_3(_t15));
  const double _t25 = _t23 + _t24;
  const double _t26 = M_CBRT3;
  const double _t27 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t28 = _t26*_t27;
  const double _t29 = _t28*params->omega[1];
  const double _t30 = (_t13 * POW_1_3(_t13) * POW_1_3(_t13));
  const double _t31 = (_t15 * POW_1_3(_t15) * POW_1_3(_t15));
  const double _t32 = _t30 + _t31;
  const double _t33 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t34 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = pow(_t13, 0.3e1 / 0.2e1);
  const double _t38 = pow(_t15, 0.3e1 / 0.2e1);
  const double _t39 = _t37 + _t38;
  const double _t40 = sqrt(0.6e1);
  const double _t41 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t42 = _t40*_t41;
  const double _t43 = _t42*params->omega[2];
  const double _t44 = _t36*params->omega[11];
  const double _t45 = pow(_t13, 0.7e1 / 0.6e1);
  const double _t46 = pow(_t15, 0.7e1 / 0.6e1);
  const double _t47 = _t45 + _t46;
  const double _t48 = M_SQRT2;
  const double _t49 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t50 = pow(M_PI, -0.7e1 / 0.6e1);
  const double _t51 = _t48*_t49*_t50;
  const double _t52 = _t51*params->omega[0];
  const double _t53 = (z * z);
  const double _t54 = _t28*params->omega[15];
  const double _t55 = _t25*_t54;
  const double _t56 = _t36*params->omega[17];
  const double _t57 = 0.12e2*_t53;
  const double _t58 = _hc1[0] + _hc2[0];
  const double _t59 = 0.6e1*_t58;
  const double _t60 = _t36*params->omega[6];
  const double _t61 = _t39*_t42;
  const double _t62 = _t61*params->omega[16];
  const double _t63 = _t61*params->omega[5];
  const double _t64 = pow(_t13, 0.11e2 / 0.6e1);
  const double _t65 = pow(_t15, 0.11e2 / 0.6e1);
  const double _t66 = _t64 + _t65;
  const double _t67 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t68 = pow(M_PI, -0.11e2 / 0.6e1);
  const double _t69 = _t48*_t67*_t68;
  const double _t70 = _t66*_t69;
  const double _t71 = _t70*params->omega[12];
  const double _t72 = _t51*params->omega[14];
  const double _t73 = _t47*_t72;
  const double _t74 = _t70*params->omega[7];
  const double _t75 = pow(_t13, 0.17e2 / 0.12e2);
  const double _t76 = pow(_t15, 0.17e2 / 0.12e2);
  const double _t77 = _t75 + _t76;
  const double _t78 = pow(0.2e1, 0.3e1 / 0.4e1);
  const double _t79 = pow(0.3e1, 0.5e1 / 0.12e2);
  const double _t80 = pow(M_PI, -0.17e2 / 0.12e2);
  const double _t81 = _t78*_t79*_t80*params->omega[4];
  const double _t82 = _t77*_t81;
  const double _t83 = _t36*params->omega[8];
  const double _t84 = _t70*params->omega[9];
  const double _t85 = M_PI*_t11;
  const double _t86 = (0.1e1 / 0.96e2)*_t85;
  const double _t87 = 0.6e1*_t10;
  const double _t88 = _hc2[0]*_hc2[1];
  const double _t89 = _t21*_t5;
  const double _t90 = 0.6e1*_t89;
  const double _t91 = 0.4e1*_t44;
  const double _t92 = 0.2e1*_hc2[1];
  const double _t93 = 0.4e1*_t83;
  const double _t94 = 0.2e1*_t71;
  const double _t95 = (0.1e1 / 0.32e2)*_t85;
  const double _t96 = 0.3e1*_t10;
  const double _t97 = ((_hc2[1]) * (_hc2[1]));
  const double _t98 = 0.3e1*_t89;
  const double _t99 = 0.2e1*_t44;
  const double _t100 = 0.2e1*_t83;
  const double _t101 = (0.1e1 / 0.16e2)*_t85;
  const double _t102 = _hc1[0]*_hc1[1];
  const double _t103 = 0.2e1*_hc1[1];
  const double _t104 = ((_hc1[1]) * (_hc1[1]));
  const double _t105 = _t101*(_t71 + _t96 + _t99);
  const double _t106 = _t9*z;
  const double _t107 = 0.144e3*_t106;
  const double _t108 = _t22*z;
  const double _t109 = 0.36e2*_t10;
  const double _t110 = _hc1[0]*_hc1[3] - _hc2[0]*_hc2[3];
  const double _t111 = 0.36e2*_t89;
  const double _t112 = _t55*z;
  const double _t113 = 0.24e2*_t44;
  const double _t114 = 0.48e2*z;
  const double _t115 = _t73*z;
  const double _t116 = 0.12e2*_t71;
  const double _t117 = _hc1[3] - _hc2[3];
  const double _t118 = 0.12e2*_t117;
  const double _t119 = 0.24e2*_t83;
  const double _t120 = 0.6e1*_t74;
  const double _t121 = (0.1e1 / (_t3));
  const double _t122 = _t121*_t14;
  const double _t123 = -_t1;
  const double _t124 = (0.1e1 / (_t123));
  const double _t125 = _t12*_t123;
  const double _t126 = pow(_t125, 1.0833333333333333);
  const double _t127 = _t19*(-_t122 + _t124*_t126);
  const double _t128 = 0.12e2*_t84;
  const double _t129 = _t121*_t23;
  const double _t130 = (_t125 * POW_1_3(_t125));
  const double _t131 = _t124*_t130 - _t129;
  const double _t132 = _t131*_t29;
  const double _t133 = _t121*_t30;
  const double _t134 = (_t125 * POW_1_3(_t125) * POW_1_3(_t125));
  const double _t135 = _t35*(_t124*_t134 - _t133);
  const double _t136 = _t135*params->omega[3];
  const double _t137 = _t121*_t37;
  const double _t138 = pow(_t125, 0.3e1 / 0.2e1);
  const double _t139 = _t124*_t138 - _t137;
  const double _t140 = _t139*_t43;
  const double _t141 = 0.40e2*_t135;
  const double _t142 = _hc0[0]*params->omega[11];
  const double _t143 = _t121*_t45;
  const double _t144 = pow(_t125, 0.7e1 / 0.6e1);
  const double _t145 = _t124*_t144 - _t143;
  const double _t146 = _t145*_t52;
  const double _t147 = _t53*_t54;
  const double _t148 = _t131*_t147;
  const double _t149 = _t53*params->omega[17];
  const double _t150 = 0.20e2*_t135;
  const double _t151 = _t58*params->omega[6];
  const double _t152 = _t139*_t42;
  const double _t153 = _t53*params->omega[16];
  const double _t154 = _t152*_t153;
  const double _t155 = _t152*params->omega[5];
  const double _t156 = _t121*_t64;
  const double _t157 = pow(_t125, 0.11e2 / 0.6e1);
  const double _t158 = _t124*_t157 - _t156;
  const double _t159 = _t69*params->omega[12];
  const double _t160 = 0.22e2*_t159;
  const double _t161 = _t158*_t160;
  const double _t162 = _t53*_t72;
  const double _t163 = _t145*_t162;
  const double _t164 = 0.11e2*_t69;
  const double _t165 = _t158*_t164;
  const double _t166 = _t58*params->omega[7];
  const double _t167 = _t121*_t75;
  const double _t168 = pow(_t125, 0.17e2 / 0.12e2);
  const double _t169 = _t124*_t168 - _t167;
  const double _t170 = 0.17e2*_t81;
  const double _t171 = _t169*_t170;
  const double _t172 = _t20*params->omega[8];
  const double _t173 = _t20*params->omega[9];
  const double _t174 = (0.1e1 / 0.192e3)*_t85;
  const double _t175 = _t21*z;
  const double _t176 = 0.144e3*_t175;
  const double _t177 = _hc2[0]*_hc2[4] + _hc2[1]*_hc2[3];
  const double _t178 = 0.12e2*_hc2[4];
  const double _t179 = _hc0[1]*params->omega[11];
  const double _t180 = _hc2[1]*params->omega[6];
  const double _t181 = 0.18e2*_hc2[1];
  const double _t182 = _t88*params->omega[8];
  const double _t183 = _hc2[1]*params->omega[7];
  const double _t184 = _t69*params->omega[9];
  const double _t185 = 0.22e2*_t184;
  const double _t186 = _t185*_t88;
  const double _t187 = _hc1[0]*_hc1[4] + _hc1[1]*_hc1[3];
  const double _t188 = 0.12e2*_hc1[4];
  const double _t189 = (0.1e1 / (_t1));
  const double _t190 = _t133 + _t189*_t31;
  const double _t191 = _t190*_t35;
  const double _t192 = _t191*params->omega[11];
  const double _t193 = 0.40e2*_hc0[3];
  const double _t194 = _t191*params->omega[6];
  const double _t195 = 0.20e2*_hc1[1];
  const double _t196 = _t137 + _t189*_t38;
  const double _t197 = _t196*_t42;
  const double _t198 = _t197*params->omega[5];
  const double _t199 = 0.18e2*_hc1[1];
  const double _t200 = _t191*params->omega[8];
  const double _t201 = _t156 + _t189*_t65;
  const double _t202 = _hc0[3]*_t160;
  const double _t203 = _t201*params->omega[7];
  const double _t204 = _hc1[1]*_t164;
  const double _t205 = _t167 + _t189*_t76;
  const double _t206 = _hc1[1]*_t170;
  const double _t207 = _t102*_t185;
  const double _t208 = 0.20e2*params->omega[11];
  const double _t209 = _t164*params->omega[12];
  const double _t210 = _hc0[0]*_t9;
  const double _t211 = _hc1[5] + _hc2[5];
  const double _t212 = (0.3e1 / 0.64e2)*_t211;
  const double _t213 = _hc1[0]*_hc1[5] + ((_hc1[3]) * (_hc1[3])) + _hc2[0]*_hc2[5] + ((_hc2[3]) * (_hc2[3]));
  const double _t214 = (0.1e1 / (_t4));
  const double _t215 = (0.1e1 / (_t2));
  const double _t216 = (0.1e1 / 0.12e2)*_t214*_t23 + (0.1e1 / 0.12e2)*_t215*_t24;
  const double _t217 = _t35*params->omega[3];
  const double _t218 = _t214*_t30 + _t215*_t31;
  const double _t219 = (0.5e1 / 0.48e2)*_t218;
  const double _t220 = _t214*_t37 + _t215*_t38;
  const double _t221 = (0.9e1 / 0.128e3)*_t220;
  const double _t222 = _t129 + _t189*_t24;
  const double _t223 = _t222*_t54;
  const double _t224 = _t219*_t35;
  const double _t225 = (0.7e1 / 0.192e3)*_t214*_t45 + (0.7e1 / 0.192e3)*_t215*_t46;
  const double _t226 = (0.5e1 / 0.96e2)*_t218*_t35;
  const double _t227 = _t153*_t42;
  const double _t228 = _t42*params->omega[5];
  const double _t229 = _t228*_t58;
  const double _t230 = _t143 + _t189*_t46;
  const double _t231 = _t214*_t64 + _t215*_t65;
  const double _t232 = _hc0[0]*_t159;
  const double _t233 = (0.11e2 / 0.64e2)*_t201;
  const double _t234 = _t166*_t69;
  const double _t235 = (0.55e2 / 0.1536e4)*_t231;
  const double _t236 = _t58*_t81;
  const double _t237 = _t205*_t81;
  const double _t238 = _t173*_t69;
  const double _t239 = (_t123 * _t123) + _t4;
  const double _t240 = _t210*_t239;
  const double _t241 = _t19*(_t126 + _t14);
  const double _t242 = _t22*_t239;
  const double _t243 = _t130 + _t23;
  const double _t244 = _t243*_t29;
  const double _t245 = _t134 + _t30;
  const double _t246 = _t217*_t245;
  const double _t247 = _t138 + _t37;
  const double _t248 = _t247*_t43;
  const double _t249 = _t245*_t35;
  const double _t250 = 0.120e3*_t249;
  const double _t251 = _t144 + _t45;
  const double _t252 = _t251*_t52;
  const double _t253 = _t147*_t243;
  const double _t254 = 0.60e2*_t249;
  const double _t255 = _t227*_t247;
  const double _t256 = _t229*_t247;
  const double _t257 = _t157 + _t64;
  const double _t258 = _t232*_t257;
  const double _t259 = _t162*_t251;
  const double _t260 = 0.33e2*_t257;
  const double _t261 = _t168 + _t75;
  const double _t262 = _t236*_t261;
  const double _t263 = M_PI*(rs * rs);
  const double _t264 = _t239*_t9;
  const double _t265 = 0.72e2*_t264;
  const double _t266 = 0.72e2*_t21*_t239;
  const double _t267 = 0.40e2*_t249;
  const double _t268 = _t228*_t247;
  const double _t269 = (0.1e1 / 0.64e2)*_t263;
  const double _t270 = 0.60e2*_t117;
  const double _t271 = 0.800e3*_t190;
  const double _t272 = 0.648e3*_t196;
  const double _t273 = _t271*_t35;
  const double _t274 = 0.784e3*_t230;
  const double _t275 = 0.400e3*_t191;
  const double _t276 = 0.480e3*_t135;
  const double _t277 = 0.242e3*_t201;
  const double _t278 = 0.240e3*_t135;
  const double _t279 = 0.132e3*_t158;
  const double _t280 = 0.2880e4*_t249;
  const double _t281 = 0.1440e4*_t249;
  const double _t282 = 0.792e3*_t257;

  const double f = _t86*(0.18e2*_hc0[0]*_t10 + 0.12e2*_hc0[0]*_t44 + 0.6e1*_hc0[0]*_t71 + 44.232740042403272*_t17*_t19 + 0.6e1*_t20*_t83 + 0.3e1*_t20*_t84 + 0.9e1*_t22*_t5 + 0.24e2*_t25*_t29 + 0.12e2*_t36*params->omega[3] + 0.12e2*_t39*_t43 + 0.24e2*_t47*_t52 + 0.24e2*_t53*_t55 + 0.24e2*_t53*_t73 + _t56*_t57 + _t57*_t62 + 0.3e1*_t58*_t74 + _t59*_t60 + _t59*_t63 + _t59*_t82);
  const double df_dxs1 = _t95*(_hc0[1]*_t87 + _hc0[1]*_t91 + _hc0[1]*_t94 + _hc2[0]*_t84*_t92 + _hc2[1]*_t74 + _t60*_t92 + _t63*_t92 + _t82*_t92 + _t88*_t90 + _t88*_t93);
  const double d2f_dxs12 = _t101*(_hc0[2]*_t71 + _hc0[2]*_t96 + _hc0[2]*_t99 + _t100*_t97 + _t84*_t97 + _t97*_t98);
  const double df_dxs0 = _t95*(_hc0[3]*_t87 + _hc0[3]*_t91 + _hc0[3]*_t94 + _hc1[0]*_t103*_t84 + _hc1[1]*_t74 + _t102*_t90 + _t102*_t93 + _t103*_t60 + _t103*_t63 + _t103*_t82);
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _t101*(_hc0[5]*_t71 + _hc0[5]*_t96 + _hc0[5]*_t99 + _t100*_t104 + _t104*_t84 + _t104*_t98);
  const double df_dxt = _hc0[6]*_t105;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _hc0[9]*_t105;
  const double df_dz = -_t174*(-_hc0[0]*_t107 + _hc0[0]*_t161 - _hc0[10]*_t109 - _hc0[10]*_t113 - _hc0[10]*_t116 - 0.72e2*_t108 - _t110*_t111 - _t110*_t119 - _t110*_t128 - 0.96e2*_t112 - _t114*_t56 - _t114*_t62 - 0.96e2*_t115 - _t117*_t120 - _t118*_t60 - _t118*_t63 - _t118*_t82 + 95.837603425207078*_t127 + 0.64e2*_t132 + 0.40e2*_t136 + 0.36e2*_t140 + _t141*_t142 + _t141*_t149 + 0.56e2*_t146 + 0.64e2*_t148 + _t150*_t151 + _t150*_t172 + 0.36e2*_t154 + 0.18e2*_t155*_t58 + 0.56e2*_t163 + _t165*_t166 + _t165*_t173 + _t171*_t58);
  const double d2f_dz_dxs1 = -_t174*(-_hc0[1]*_t107 + _hc0[1]*_t161 - _hc0[11]*_t109 - _hc0[11]*_t113 - _hc0[11]*_t116 + _hc2[1]*_t171 + _hc2[4]*_t120 + _t111*_t177 + _t119*_t177 + _t128*_t177 + _t141*_t179 + _t141*_t182 + _t150*_t180 + _t155*_t181 + _t158*_t186 + _t165*_t183 - _t176*_t88 + _t178*_t60 + _t178*_t63 + _t178*_t82);
  const double d2f_dz_dxs0 = _t174*(_hc0[12]*_t109 + _hc0[12]*_t113 + _hc0[12]*_t116 + _hc0[3]*_t107 + _hc1[4]*_t120 + _t102*_t176 + 0.40e2*_t102*_t200 + _t111*_t187 + _t119*_t187 + _t128*_t187 + _t188*_t60 + _t188*_t63 + _t188*_t82 + _t192*_t193 + _t194*_t195 + _t198*_t199 + _t201*_t202 + _t201*_t207 + _t203*_t204 + _t205*_t206);
  const double d2f_dz_dxt = -_hc0[6]*_t86*(-0.72e2*_t106 + _t135*_t208 + _t158*_t209);
  const double d2f_dz2 = (0.4e1 / 0.3e1)*_t85*((0.9e1 / 0.8e1)*_hc0[10]*_t106 + _hc0[10]*_t159*_t233 + (0.5e1 / 0.16e2)*_hc0[10]*_t192 + (0.9e1 / 0.64e2)*_hc0[14]*_t10 + (0.3e1 / 0.32e2)*_hc0[14]*_t44 + (0.3e1 / 0.64e2)*_hc0[14]*_t71 + (0.9e1 / 0.8e1)*_t110*_t175 + _t110*_t184*_t233 + (0.5e1 / 0.16e2)*_t110*_t200 + (0.5e1 / 0.32e2)*_t117*_t194 + (0.9e1 / 0.64e2)*_t117*_t198 + (0.11e2 / 0.128e3)*_t117*_t203*_t69 + (0.17e2 / 0.128e3)*_t117*_t237 + _t142*_t224 + _t147*_t216 + _t149*_t224 + _t151*_t226 + _t162*_t225 + _t172*_t226 + 0.031197136531642911*_t19*(_t14*_t214 + _t16*_t215) + (0.5e1 / 0.8e1)*_t191*params->omega[17]*z + (0.9e1 / 0.16e2)*_t197*params->omega[16]*z + (0.9e1 / 0.16e2)*_t210 + (0.3e1 / 0.128e3)*_t211*_t74 + _t212*_t60 + _t212*_t63 + _t212*_t82 + (0.3e1 / 0.32e2)*_t213*_t83 + (0.3e1 / 0.64e2)*_t213*_t84 + (0.9e1 / 0.64e2)*_t213*_t89 + _t216*_t29 + _t217*_t219 + (0.9e1 / 0.32e2)*_t22 + (0.9e1 / 0.256e3)*_t220*_t229 + _t221*_t227 + _t221*_t43 + _t223*z + _t225*_t52 + (0.7e1 / 0.8e1)*_t230*_t72*z + (0.55e2 / 0.768e3)*_t231*_t232 + _t234*_t235 + _t235*_t238 + (0.85e2 / 0.3072e4)*_t236*(_t214*_t75 + _t215*_t76) + (0.3e1 / 0.8e1)*_t55 + (0.3e1 / 0.16e2)*_t56 + (0.3e1 / 0.16e2)*_t62 + (0.3e1 / 0.8e1)*_t73);
  const double df_drs = (0.1e1 / 0.192e3)*_t263*(0.72e2*_hc0[0]*_t32*_t33*_t34*params->omega[11] + 0.36e2*_hc0[0]*_t48*_t66*_t67*_t68*params->omega[12] + 0.108e3*_hc0[0]*_t5*_t6*_t7*params->omega[13] - _t142*_t250 - _t149*_t250 - _t151*_t254 + 265.39644025441964*_t17*_t18*params->omega[18] - _t172*_t254 + 0.36e2*_t20*_t32*_t33*_t34*params->omega[8] + 0.18e2*_t20*_t48*_t66*_t67*_t68*params->omega[9] + 0.54e2*_t20*_t5*_t6*_t7*params->omega[10] - _t234*_t260 - _t238*_t260 - 0.216e3*_t240 - 287.51281027562129*_t241 - 0.108e3*_t242 - 0.192e3*_t244 - 0.120e3*_t246 - 0.108e3*_t248 + 0.144e3*_t25*_t26*_t27*_t53*params->omega[15] + 0.144e3*_t25*_t26*_t27*params->omega[1] - 0.168e3*_t252 - 0.192e3*_t253 - 0.108e3*_t255 - 0.54e2*_t256 - 0.66e2*_t258 - 0.168e3*_t259 - 0.51e2*_t262 + 0.72e2*_t32*_t33*_t34*_t53*params->omega[17] + 0.36e2*_t32*_t33*_t34*_t58*params->omega[6] + 0.72e2*_t32*_t33*_t34*params->omega[3] + 0.72e2*_t39*_t40*_t41*_t53*params->omega[16] + 0.36e2*_t39*_t40*_t41*_t58*params->omega[5] + 0.72e2*_t39*_t40*_t41*params->omega[2] + 0.144e3*_t47*_t48*_t49*_t50*_t53*params->omega[14] + 0.144e3*_t47*_t48*_t49*_t50*params->omega[0] + 0.18e2*_t48*_t58*_t66*_t67*_t68*params->omega[7] + 0.36e2*_t58*_t77*_t78*_t79*_t80*params->omega[4]);
  const double d2f_drs_dxs1 = _t269*(-_hc0[1]*_t160*_t257 - _hc0[1]*_t265 + 0.24e2*_hc0[1]*_t32*_t33*_t34*params->omega[11] + 0.12e2*_hc0[1]*_t48*_t66*_t67*_t68*params->omega[12] + 0.36e2*_hc0[1]*_t5*_t6*_t7*params->omega[13] + 0.24e2*_hc2[0]*_hc2[1]*_t32*_t33*_t34*params->omega[8] + 0.12e2*_hc2[0]*_hc2[1]*_t48*_t66*_t67*_t68*params->omega[9] + 0.36e2*_hc2[0]*_hc2[1]*_t5*_t6*_t7*params->omega[10] - _hc2[1]*_t170*_t261 + 0.12e2*_hc2[1]*_t32*_t33*_t34*params->omega[6] + 0.12e2*_hc2[1]*_t39*_t40*_t41*params->omega[5] + 0.6e1*_hc2[1]*_t48*_t66*_t67*_t68*params->omega[7] + 0.12e2*_hc2[1]*_t77*_t78*_t79*_t80*params->omega[4] - _t164*_t183*_t257 - _t179*_t267 - 0.20e2*_t180*_t249 - _t181*_t268 - _t182*_t267 - _t186*_t257 - _t266*_t88);
  const double d2f_drs_dxs0 = _t269*(-_hc0[3]*_t265 + 0.24e2*_hc0[3]*_t32*_t33*_t34*params->omega[11] + 0.12e2*_hc0[3]*_t48*_t66*_t67*_t68*params->omega[12] + 0.36e2*_hc0[3]*_t5*_t6*_t7*params->omega[13] + 0.24e2*_hc1[0]*_hc1[1]*_t32*_t33*_t34*params->omega[8] + 0.12e2*_hc1[0]*_hc1[1]*_t48*_t66*_t67*_t68*params->omega[9] + 0.36e2*_hc1[0]*_hc1[1]*_t5*_t6*_t7*params->omega[10] + 0.12e2*_hc1[1]*_t32*_t33*_t34*params->omega[6] + 0.12e2*_hc1[1]*_t39*_t40*_t41*params->omega[5] + 0.6e1*_hc1[1]*_t48*_t66*_t67*_t68*params->omega[7] + 0.12e2*_hc1[1]*_t77*_t78*_t79*_t80*params->omega[4] - _t102*_t266 - _t102*_t267*params->omega[8] - _t193*_t249*params->omega[11] - _t195*_t249*params->omega[6] - _t199*_t268 - _t202*_t257 - _t204*_t257*params->omega[7] - _t206*_t261 - _t207*_t257);
  const double d2f_drs_dxt = (0.1e1 / 0.32e2)*_hc0[6]*_t263*(-_t208*_t249 - _t209*_t257 - 0.36e2*_t264 + 0.12e2*_t32*_t33*_t34*params->omega[11] + 0.6e1*_t48*_t66*_t67*_t68*params->omega[12] + 0.18e2*_t5*_t6*_t7*params->omega[13]);
  const double d2f_drs_dz = -0.1e1 / 0.768e3*_t263*(0.1728e4*_hc0[0]*_t106 + 0.432e3*_hc0[10]*_t10 + 0.192e3*_hc0[10]*_t44 + 0.120e3*_hc0[10]*_t71 + 0.864e3*_t108 + 0.192e3*_t110*_t83 + 0.120e3*_t110*_t84 + 0.432e3*_t110*_t89 + 0.384e3*_t112 + 0.192e3*_t115 + 0.96e2*_t117*_t60 + 0.72e2*_t117*_t63 + 1150.0512411024849*_t127 + 0.768e3*_t132 + 0.480e3*_t136 + 0.432e3*_t140 + _t142*_t273 + _t142*_t276 + 0.672e3*_t146 + 0.768e3*_t148 + _t149*_t273 + _t149*_t276 + _t151*_t275 + _t151*_t278 + 0.432e3*_t154 + 0.216e3*_t155*_t58 + 0.264e3*_t158*_t232 + _t162*_t274 + 0.672e3*_t163 + 0.204e3*_t169*_t236 + _t172*_t275 + _t172*_t278 + 1245.8888445276921*_t19*(_t122 + _t16*_t189) + 0.324e3*_t198*_t58 + 0.484e3*_t201*_t232 + _t217*_t271 + 0.1024e4*_t222*_t29 + 0.1024e4*_t223*_t53 + _t227*_t272 + _t234*_t277 + _t234*_t279 + 0.289e3*_t237*_t58 + _t238*_t277 + _t238*_t279 + _t270*_t74 + _t270*_t82 + _t272*_t43 + _t274*_t52 + 0.384e3*_t56*z + 0.288e3*_t62*z);
  const double d2f_drs2 = (0.1e1 / 0.768e3)*M_PI*rs*(0.3456e4*_hc0[0]*_t32*_t33*_t34*params->omega[11] + 0.2004e4*_hc0[0]*_t48*_t66*_t67*_t68*params->omega[12] + 0.6912e4*_hc0[0]*_t5*_t6*_t7*params->omega[13] - _t142*_t280 - _t149*_t280 - _t151*_t281 + 7010.8892967209185*_t17*_t18*params->omega[18] - _t172*_t281 + 0.1728e4*_t20*_t32*_t33*_t34*params->omega[8] + 0.1002e4*_t20*_t48*_t66*_t67*_t68*params->omega[9] + 0.3456e4*_t20*_t5*_t6*_t7*params->omega[10] - _t234*_t282 - _t238*_t282 - 0.5184e4*_t240 - 6900.307446614911*_t241 - 0.2592e4*_t242 - 0.4608e4*_t244 - 0.2880e4*_t246 - 0.2592e4*_t248 + 0.4992e4*_t25*_t26*_t27*_t53*params->omega[15] + 0.4992e4*_t25*_t26*_t27*params->omega[1] - 0.4032e4*_t252 - 0.4608e4*_t253 - 0.2592e4*_t255 - 0.1296e4*_t256 - 0.1584e4*_t258 - 0.4032e4*_t259 - 0.1224e4*_t262 + 0.3456e4*_t32*_t33*_t34*_t53*params->omega[17] + 0.1728e4*_t32*_t33*_t34*_t58*params->omega[6] + 0.3456e4*_t32*_t33*_t34*params->omega[3] + 0.2952e4*_t39*_t40*_t41*_t53*params->omega[16] + 0.1476e4*_t39*_t40*_t41*_t58*params->omega[5] + 0.2952e4*_t39*_t40*_t41*params->omega[2] + 0.4176e4*_t47*_t48*_t49*_t50*_t53*params->omega[14] + 0.4176e4*_t47*_t48*_t49*_t50*params->omega[0] + 0.1002e4*_t48*_t58*_t66*_t67*_t68*params->omega[7] + 0.1359e4*_t58*_t77*_t78*_t79*_t80*params->omega[4]);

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
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = (na * POW_1_3(na));
  const double _t3 = sqrt(gaa)/_t2;
  const double _t4 = _t1*_t3;
  const double _t5 = (na * na);
  const double _t6 = _t1*(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = M_SQRT2*pow(na, 0.3e1 / 0.2e1);
  const double _t9 = pow(0.2e1, 0.1e1 / 0.6e1)*pow(na, 0.11e2 / 0.6e1);
  double _hc0[6];
  XX(p, 0, _t4, _hc0);
  double _hc1[15];
  YY(p, 0, _t3, _t4, _t4, _hc1);
  const double _t8 = ((_hc0[0]) * (_hc0[0]));

  const double zk = (0.1e1 / 0.2e1)*(_hc0[0]*_t6*params->omega[6] + _hc0[0]*_t7*params->omega[5] + _hc0[0]*_t9*params->omega[7] + pow(0.2e1, 0.7e1 / 0.12e2)*_hc0[0]*pow(na, 0.17e2 / 0.12e2)*params->omega[4] + _hc1[0]*_t5*params->omega[13] + _hc1[0]*_t6*params->omega[11] + _hc1[0]*_t9*params->omega[12] + (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t2*params->omega[1] + _t5*_t8*params->omega[10] + _t6*_t8*params->omega[8] + _t6*params->omega[3] + _t7*params->omega[2] + _t8*_t9*params->omega[9] + pow(0.2e1, 0.5e1 / 0.6e1)*pow(na, 0.7e1 / 0.6e1)*params->omega[0] + 1.8877486253633871*pow(na, 1.0833333333333333)*params->omega[18])/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (na * POW_1_3(na));
  const double _t4 = _t2/_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (na * na);
  const double _t8 = _t1*(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = M_SQRT2;
  const double _t10 = _t9*pow(na, 0.3e1 / 0.2e1);
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = _t11*params->omega[1];
  const double _t13 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t14 = _t13*params->omega[0];
  const double _t17 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t18 = _t17*pow(na, 0.11e2 / 0.6e1);
  const double _t27 = (POW_1_3(na) * POW_1_3(na));
  const double _t28 = _t1*_t27;
  const double _t29 = (0.5e1 / 0.6e1)*_t28;
  const double _t30 = sqrt(na);
  const double _t31 = _t30*_t9;
  const double _t32 = (0.3e1 / 0.4e1)*_t31;
  const double _t33 = POW_1_3(na);
  const double _t34 = pow(na, 0.1e1 / 0.6e1);
  const double _t35 = pow(na, 0.5e1 / 0.6e1);
  const double _t36 = (0.11e2 / 0.12e2)*_t17*_t35;
  const double _t38 = (0.1e1 / (_t30));
  const double _t39 = (0.2e1 / 0.3e1)*_t2;
  const double _t40 = _t38*_t39;
  const double _t43 = (0.1e1 / (_t27));
  const double _t44 = _t39*_t43;
  const double _t47 = (0.1e1 / (_t33));
  double _hc0[6];
  XX(p, 0, _t5, _hc0);
  double _hc1[15];
  YY(p, 0, _t4, _t5, _t5, _hc1);
  const double _t7 = _hc1[0]*params->omega[13];
  const double _t15 = ((_hc0[0]) * (_hc0[0]));
  const double _t16 = _t15*params->omega[10];
  const double _t19 = _hc0[0]*params->omega[7];
  const double _t20 = _hc1[0]*params->omega[12];
  const double _t21 = _hc0[0]*params->omega[6];
  const double _t22 = _hc1[0]*params->omega[11];
  const double _t23 = _hc0[0]*params->omega[5];
  const double _t24 = pow(0.2e1, 0.7e1 / 0.12e2)*_hc0[0]*params->omega[4];
  const double _t25 = _t15*params->omega[9];
  const double _t26 = _t15*params->omega[8];
  const double _t37 = _hc0[1]*params->omega[7];
  const double _t41 = _hc0[1]*_t11;
  const double _t42 = _t41*params->omega[6];
  const double _t45 = _hc0[1]*_t13*params->omega[5];
  const double _t46 = pow(0.2e1, 0.11e2 / 0.12e2)*_hc0[1]*params->omega[4];
  const double _t48 = (0.4e1 / 0.3e1)*_hc0[0]*_t2;
  const double _t49 = _hc0[1]*_t48;
  const double _t50 = _t41*params->omega[8];
  const double _t51 = _hc1[1]*_t1 + _hc1[3]*_t1 + _hc1[6];
  const double _t52 = _t51*params->omega[13];
  const double _t53 = _t17*_t51*params->omega[12];
  const double _t54 = _t1*_t51*params->omega[11];
  const double _t55 = 0.2e1*_hc0[0];
  const double _t56 = _hc0[1]*_t55;

  const double zk = (0.1e1 / 0.2e1)*(_t10*_t23 + _t10*params->omega[2] + _t12*_t3 + _t14*pow(na, 0.7e1 / 0.6e1) + _t16*_t6 + _t18*_t19 + _t18*_t20 + _t18*_t25 + _t21*_t8 + _t22*_t8 + _t24*pow(na, 0.17e2 / 0.12e2) + _t26*_t8 + _t6*_t7 + _t8*params->omega[3] + 1.8877486253633871*pow(na, 1.0833333333333333)*params->omega[18])/na;
  const double dF_dna = -_t1*_t47*_t49*params->omega[10] + (0.2e1 / 0.3e1)*_t12*_t33 + (0.7e1 / 0.12e2)*_t14*_t34 + _t16*na + _t19*_t36 + _t20*_t36 + _t21*_t29 + _t22*_t29 + _t23*_t32 + (0.17e2 / 0.24e2)*_t24*pow(na, 0.5e1 / 0.12e2) + _t25*_t36 + _t26*_t29 + _t29*params->omega[3] + _t32*params->omega[2] - _t37*_t40*_t9 - _t38*_t49*_t9*params->omega[9] - _t39*_t46/pow(na, 0.11e2 / 0.12e2) - _t39*_t47*_t52 - _t40*_t53 - _t42*_t44 - _t43*_t48*_t50 - _t44*_t54 + _t7*na + 1.0225305054051677*pow(na, 0.083333333333333259)*params->omega[18] - _t39*_t45/_t35;
  const double dF_dgaa = (0.1e1 / 0.4e1)*(_t27*_t52 + _t28*_t56*params->omega[10] + _t30*_t53 + _t31*_t37 + _t31*_t56*params->omega[9] + _t33*_t42 + _t33*_t50*_t55 + _t33*_t54 + _t34*_t45 + _t46*pow(na, 0.1e1 / 0.12e2))/_t2;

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
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (na * POW_1_3(na));
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / (na));
  const double _t8 = (na * na);
  const double _t10 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t1*_t10;
  const double _t12 = M_SQRT2;
  const double _t13 = pow(na, 0.3e1 / 0.2e1);
  const double _t14 = _t12*_t13;
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = _t15*params->omega[1];
  const double _t17 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t18 = _t17*params->omega[0];
  const double _t21 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t22 = pow(na, 0.11e2 / 0.6e1);
  const double _t23 = _t21*_t22;
  const double _t32 = _t1*params->omega[3];
  const double _t33 = (POW_1_3(na) * POW_1_3(na));
  const double _t34 = (0.5e1 / 0.6e1)*_t33;
  const double _t35 = sqrt(na);
  const double _t36 = _t12*_t35;
  const double _t37 = (0.3e1 / 0.4e1)*_t36;
  const double _t38 = POW_1_3(na);
  const double _t39 = pow(na, 0.1e1 / 0.6e1);
  const double _t41 = pow(na, 0.5e1 / 0.6e1);
  const double _t42 = (0.11e2 / 0.12e2)*_t41;
  const double _t43 = _t21*_t42;
  const double _t44 = _t1*_t34;
  const double _t45 = (0.2e1 / 0.3e1)*_t2;
  const double _t47 = (0.1e1 / (_t35));
  const double _t48 = _t12*_t47;
  const double _t50 = (0.1e1 / (_t33));
  const double _t54 = (0.1e1 / (_t41));
  const double _t60 = (0.4e1 / 0.3e1)*_t2;
  const double _t62 = (0.1e1 / (_t38));
  const double _t63 = _t1*params->omega[10];
  const double _t64 = _t62*_t63;
  const double _t65 = _t48*params->omega[9];
  const double _t72 = _t62*params->omega[13];
  const double _t74 = _t21*params->omega[12];
  const double _t75 = _t47*_t74;
  const double _t77 = _t1*params->omega[11];
  const double _t78 = _t50*_t77;
  const double _t79 = (0.1e1 / (_t2));
  const double _t89 = _t33*params->omega[13];
  const double _t90 = _t35*_t74;
  const double _t91 = _t38*_t77;
  const double _t92 = (0.5e1 / 0.9e1)*_t62;
  const double _t93 = (0.3e1 / 0.8e1)*_t48;
  const double _t94 = (0.55e2 / 0.72e2)/_t39;
  const double _t95 = _t21*_t94;
  const double _t96 = _t1*_t92;
  const double _t99 = (0.1e1 / (_t13));
  const double _t100 = _t12*_t2*_t99;
  const double _t101 = (0.1e1 / (_t10));
  const double _t102 = _t15*params->omega[10];
  const double _t103 = (0.16e2 / 0.9e1)*gaa;
  const double _t104 = (0.1e1 / (_t22));
  const double _t105 = _t17*params->omega[9];
  const double _t106 = _t74*_t99;
  const double _t108 = _t101*_t77;
  const double _t109 = 0.7e1*_t2;
  const double _t111 = 0.4e1*gaa;
  const double _t112 = _t15*_t4;
  const double _t117 = _t50*_t79;
  const double _t121 = (0.1e1 / (gaa));
  const double _t122 = pow(gaa, -0.3e1 / 0.2e1);
  double _hc0[6];
  XX(p, 0, _t6, _hc0);
  double _hc1[15];
  YY(p, 0, _t5, _t6, _t6, _hc1);
  const double _t9 = _hc1[0]*params->omega[13];
  const double _t19 = ((_hc0[0]) * (_hc0[0]));
  const double _t20 = _t19*params->omega[10];
  const double _t24 = _hc0[0]*params->omega[7];
  const double _t25 = _hc1[0]*params->omega[12];
  const double _t26 = _hc0[0]*params->omega[6];
  const double _t27 = _hc1[0]*params->omega[11];
  const double _t28 = _hc0[0]*params->omega[5];
  const double _t29 = pow(0.2e1, 0.7e1 / 0.12e2)*_hc0[0]*params->omega[4];
  const double _t30 = _t19*params->omega[9];
  const double _t31 = _t19*params->omega[8];
  const double _t40 = _t21*_t24;
  const double _t46 = _hc0[1]*params->omega[7];
  const double _t49 = _t46*_t48;
  const double _t51 = _hc0[1]*_t15;
  const double _t52 = _t51*params->omega[6];
  const double _t53 = _t45*_t52;
  const double _t55 = _hc0[1]*_t17*params->omega[5];
  const double _t56 = _t54*_t55;
  const double _t57 = pow(0.2e1, 0.11e2 / 0.12e2)*_hc0[1]*params->omega[4];
  const double _t58 = _t57/pow(na, 0.11e2 / 0.12e2);
  const double _t59 = _hc0[0]*_hc0[1];
  const double _t61 = _t59*_t60;
  const double _t66 = _t51*params->omega[8];
  const double _t67 = _hc0[0]*_t66;
  const double _t68 = _t60*_t67;
  const double _t69 = _hc1[1]*_t1;
  const double _t70 = _hc1[3]*_t1;
  const double _t71 = _hc1[6] + _t69 + _t70;
  const double _t73 = _t71*_t72;
  const double _t76 = _t45*_t71;
  const double _t80 = _t36*_t46;
  const double _t81 = _t38*_t52;
  const double _t82 = _t39*_t55;
  const double _t83 = _t57*pow(na, 0.1e1 / 0.12e2);
  const double _t84 = 0.2e1*_hc0[0];
  const double _t85 = _hc0[1]*_t84;
  const double _t86 = _t33*_t63*_t85;
  const double _t87 = _t36*_t85*params->omega[9];
  const double _t88 = _t38*_t66*_t84;
  const double _t97 = ((_hc0[1]) * (_hc0[1]));
  const double _t98 = _t97*params->omega[8];
  const double _t107 = _t2*_t71;
  const double _t110 = _hc1[9]*_t4;
  const double _t113 = _hc1[2]*_t112;
  const double _t114 = _hc1[5]*_t112;
  const double _t115 = (0.2e1 / 0.9e1)*_hc1[6]*_t109 + (0.2e1 / 0.9e1)*_t109*_t69 + (0.2e1 / 0.9e1)*_t109*_t70 + (0.2e1 / 0.9e1)*_t110*_t111 + (0.2e1 / 0.9e1)*_t111*_t113 + (0.2e1 / 0.9e1)*_t111*_t114;
  const double _t116 = 0.32e2*_t97;
  const double _t118 = _t59*_t79;
  const double _t119 = _t71*_t79;
  const double _t120 = 0.16e2*_hc1[6]*_t79 + 0.16e2*_t110 + 0.16e2*_t113 + 0.16e2*_t114 + 0.16e2*_t69*_t79 + 0.16e2*_t70*_t79;
  const double _t123 = _hc1[6]*_t122 - _t110*_t121 - _t113*_t121 - _t114*_t121 + _t122*_t69 + _t122*_t70;

  const double zk = (0.1e1 / 0.2e1)*_t7*(_t11*_t26 + _t11*_t27 + _t11*_t31 + _t11*params->omega[3] + _t14*_t28 + _t14*params->omega[2] + _t16*_t3 + _t18*pow(na, 0.7e1 / 0.6e1) + _t20*_t8 + _t23*_t24 + _t23*_t25 + _t23*_t30 + _t29*pow(na, 0.17e2 / 0.12e2) + _t8*_t9 + 1.8877486253633871*pow(na, 1.0833333333333333)*params->omega[18]);
  const double dF_dna = (0.2e1 / 0.3e1)*_t16*_t38 + (0.7e1 / 0.12e2)*_t18*_t39 + _t20*na + _t25*_t43 + _t26*_t44 + _t27*_t44 + _t28*_t37 + (0.17e2 / 0.24e2)*_t29*pow(na, 0.5e1 / 0.12e2) + _t30*_t43 + _t31*_t44 + _t32*_t34 + _t37*params->omega[2] + _t40*_t42 - _t45*_t49 - _t45*_t56 - _t45*_t58 - _t45*_t73 - _t50*_t53 - _t50*_t68 - _t61*_t64 - _t61*_t65 - _t75*_t76 - _t76*_t78 + _t9*na + 1.0225305054051677*pow(na, 0.083333333333333259)*params->omega[18];
  const double dF_dgaa = (0.1e1 / 0.4e1)*_t79*(_t71*_t89 + _t71*_t90 + _t71*_t91 + _t80 + _t81 + _t82 + _t83 + _t86 + _t87 + _t88);
  const double d2F_dna2 = -0.8e1 / 0.9e1*_t100*_t46 - 0.16e2 / 0.9e1*_t100*_t59*params->omega[9] - _t101*_t53 - _t101*_t68 + _t102*_t103*_t97/(na * na * POW_1_3(na) * POW_1_3(na)) + _t103*_t105*_t97/pow(na, 0.17e2 / 0.6e1) - 0.4e1 / 0.9e1*_t104*_t2*_t55 - 0.22e2 / 0.9e1*_t106*_t107 + _t106*_t115 - 0.20e2 / 0.9e1*_t107*_t108 + _t108*_t115 + _t115*_t4*params->omega[13] + (0.2e1 / 0.9e1)*_t16*_t50 + (0.7e1 / 0.72e2)*_t18*_t54 - 0.1e1 / 0.3e1*_t2*_t57/pow(na, 0.23e2 / 0.12e2) + _t20 + _t25*_t95 + _t26*_t96 + _t27*_t96 + _t28*_t93 + (0.85e2 / 0.288e3)*_t29/pow(na, 0.7e1 / 0.12e2) + _t30*_t95 + _t31*_t96 + _t32*_t92 + _t40*_t94 - 0.8e1 / 0.3e1*_t5*_t71*params->omega[13] - 0.20e2 / 0.9e1*_t59*_t6*params->omega[10] + _t9 + _t93*params->omega[2] + (0.32e2 / 0.9e1)*_t98*gaa/(na * na * na) + 0.085210875450430587*pow(na, -0.91666666666666674)*params->omega[18];
  const double d2F_dna_dgaa = -0.1e1 / 0.48e2*_t101*_t102*_t116 - 0.1e1 / 0.48e2*_t104*_t105*_t116 + (0.1e1 / 0.12e2)*_t117*_t52 + (0.1e1 / 0.6e1)*_t117*_t67 + (0.1e1 / 0.3e1)*_t118*_t64 + (0.1e1 / 0.4e1)*_t118*_t65 + (0.11e2 / 0.24e2)*_t119*_t75 + (0.5e1 / 0.12e2)*_t119*_t78 - 0.1e1 / 0.48e2*_t120*_t72 - 0.1e1 / 0.48e2*_t120*_t75 - 0.1e1 / 0.48e2*_t120*_t78 + (0.1e1 / 0.8e1)*_t49*_t79 + (0.1e1 / 0.24e2)*_t56*_t79 + (0.1e1 / 0.48e2)*_t58*_t79 + (0.1e1 / 0.2e1)*_t73*_t79 - 0.4e1 / 0.3e1*_t98/_t8;
  const double d2F_dgaa2 = (0.1e1 / 0.4e1)*_t121*_t15*_t50*_t97*params->omega[10] + (0.1e1 / 0.4e1)*_t121*_t17*_t54*_t97*params->omega[9] + (0.1e1 / 0.2e1)*_t121*_t7*_t97*params->omega[8] - 0.1e1 / 0.8e1*_t122*_t80 - 0.1e1 / 0.8e1*_t122*_t81 - 0.1e1 / 0.8e1*_t122*_t82 - 0.1e1 / 0.8e1*_t122*_t83 - 0.1e1 / 0.8e1*_t122*_t86 - 0.1e1 / 0.8e1*_t122*_t87 - 0.1e1 / 0.8e1*_t122*_t88 - 0.1e1 / 0.8e1*_t123*_t89 - 0.1e1 / 0.8e1*_t123*_t90 - 0.1e1 / 0.8e1*_t123*_t91;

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
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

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

  const double zk = _t3*(_hc0[0]*_t12*params->omega[11] + _hc0[0]*_t13*params->omega[12] + _hc0[0]*_t14*params->omega[13] + _t10*_t17*params->omega[15] + _t10*params->omega[1] + _t11*_t15*params->omega[5] + _t11*_t17*params->omega[16] + _t11*params->omega[2] + _t12*_t15*params->omega[6] + _t12*_t16*params->omega[8] + _t12*_t17*params->omega[17] + _t12*params->omega[3] + _t13*_t15*params->omega[7] + _t13*_t16*params->omega[9] + _t14*_t16*params->omega[10] + _t15*params->omega[4]*(pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2)) + _t17*_t9*params->omega[14] + _t9*params->omega[0] + 1.0*params->omega[18]*(pow(na, 1.0833333333333333) + pow(nb, 1.0833333333333333)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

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
  const double _t19 = _t18*params->omega[11];
  const double _t20 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t21 = _t20*params->omega[12];
  const double _t22 = (na * na) + (nb * nb);
  const double _t23 = _t22*params->omega[13];
  const double _t26 = params->omega[4]*(pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2));
  const double _t27 = _t17*params->omega[5];
  const double _t28 = _t18*params->omega[6];
  const double _t29 = _t20*params->omega[7];
  const double _t33 = _t18*params->omega[8];
  const double _t34 = _t20*params->omega[9];
  const double _t35 = (0.1e1 / (_t2 * _t2));
  const double _t36 = (_t1 * _t1);
  const double _t37 = _t35*_t36;
  const double _t38 = _t15*params->omega[14];
  const double _t39 = _t16*params->omega[15];
  const double _t40 = _t17*params->omega[16];
  const double _t41 = _t18*params->omega[17];
  const double _t42 = sqrt(na);
  const double _t43 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t44 = POW_1_3(na);
  const double _t45 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t46 = (POW_1_3(na) * POW_1_3(na));
  const double _t47 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t48 = pow(na, 0.1e1 / 0.6e1);
  const double _t49 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t50 = 1.0833333333333333*params->omega[18];
  const double _t52 = _t4 - 0.1e1;
  const double _t53 = 0.3e1*_t3;
  const double _t55 = 0.4e1*_t7/(na * na * POW_1_3(na));
  const double _t59 = _t22*params->omega[10];
  const double _t65 = (0.5e1 / 0.3e1)*_t46;
  const double _t67 = (0.5e1 / 0.6e1)*_t46;
  const double _t70 = pow(na, 0.5e1 / 0.6e1);
  const double _t72 = (0.11e2 / 0.12e2)*_t70;
  const double _t76 = 0.2e1*_t38;
  const double _t77 = _t1*_t35;
  const double _t78 = _t76*_t77;
  const double _t79 = 0.2e1*_t77;
  const double _t80 = _t39*_t79;
  const double _t81 = _t40*_t79;
  const double _t82 = _t41*_t79;
  const double _t83 = (0.3e1 / 0.2e1)*_t37*params->omega[16];
  const double _t84 = (0.4e1 / 0.3e1)*_t37*params->omega[15];
  const double _t85 = _t37*params->omega[17];
  const double _t86 = (0.7e1 / 0.6e1)*_t37*params->omega[14];
  const double _t87 = _t36/(_t2 * _t2 * _t2);
  const double _t88 = 0.2e1*_t87;
  const double _t89 = -_t39*_t88 - _t40*_t88 - _t41*_t88 - _t76*_t87;
  const double _t90 = sqrt(nb);
  const double _t91 = POW_1_3(nb);
  const double _t92 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t93 = pow(nb, 0.1e1 / 0.6e1);
  const double _t94 = _t4 + 0.1e1;
  const double _t96 = 0.4e1*_t11/(nb * nb * POW_1_3(nb));
  const double _t101 = (0.5e1 / 0.3e1)*_t92;
  const double _t102 = (0.5e1 / 0.6e1)*_t92;
  const double _t103 = pow(nb, 0.5e1 / 0.6e1);
  const double _t104 = (0.11e2 / 0.12e2)*_t103;
  const double _t105 = _t9/_t7;
  const double _t107 = 0.2e1*_t59;
  const double _t112 = _t13/_t11;
  double _hc0[15];
  YY(p, _t4, _t5*_t6, _t10, _t14, _hc0);
  double _hc1[6];
  XX(p, _t4, _t10, _hc1);
  double _hc2[6];
  XX(p, -_t4, _t14, _hc2);
  const double _t24 = _hc1[0] + _hc2[0];
  const double _t25 = (0.1e1 / 0.2e1)*_t24;
  const double _t30 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t31 = _t30*params->omega[10];
  const double _t32 = (0.1e1 / 0.2e1)*_t30;
  const double _t51 = 0.2e1*_hc0[0]*params->omega[13];
  const double _t54 = _hc2[3]*_t53;
  const double _t56 = _hc1[1]*_t55;
  const double _t57 = _hc1[3]*_t53;
  const double _t58 = (0.1e1 / 0.3e1)*_hc1[0]*(_t56 - _t57*(-_t1*_t3 + 0.1e1)) - 0.1e1 / 0.3e1*_hc2[0]*_t52*_t54;
  const double _t60 = 0.4e1*_hc0[6]*_t6/(_t2 * _t2 * POW_1_3(_t2));
  const double _t61 = _hc0[10]*_t53;
  const double _t62 = (0.1e1 / 0.3e1)*_hc0[3]*_t55 + (0.1e1 / 0.3e1)*_t52*_t61 + (0.1e1 / 0.3e1)*_t60;
  const double _t63 = (0.1e1 / 0.2e1)*_hc2[3]*_t3*_t52 - 0.1e1 / 0.6e1*_t52*_t57 - 0.1e1 / 0.6e1*_t56;
  const double _t64 = (0.3e1 / 0.4e1)*_t24*params->omega[5];
  const double _t66 = _hc0[0]*params->omega[11];
  const double _t68 = _t24*params->omega[6];
  const double _t69 = _t30*params->omega[8];
  const double _t71 = (0.11e2 / 0.6e1)*_hc0[0]*params->omega[12];
  const double _t73 = _t24*params->omega[7];
  const double _t74 = _t30*params->omega[9];
  const double _t75 = (0.17e2 / 0.24e2)*_t24*params->omega[4];
  const double _t95 = _t57*_t94;
  const double _t97 = _hc2[1]*_t96 - _t54*_t94;
  const double _t98 = (0.1e1 / 0.3e1)*_hc1[0]*_t95 + (0.1e1 / 0.3e1)*_hc2[0]*_t97;
  const double _t99 = (0.1e1 / 0.3e1)*_hc0[1]*_t96 + (0.1e1 / 0.3e1)*_t60 + (0.1e1 / 0.3e1)*_t61*_t94;
  const double _t100 = -0.1e1 / 0.6e1*_t95 - 0.1e1 / 0.6e1*_t97;
  const double _t106 = _hc1[1]*_t105;
  const double _t108 = _hc1[0]*_t106;
  const double _t109 = 0.2e1*_t108;
  const double _t110 = _hc0[6]*_t5/_t6;
  const double _t111 = 0.2e1*_hc0[3]*_t105 + 0.2e1*_t110;
  const double _t113 = _hc2[1]*_t112;
  const double _t114 = _hc2[0]*_t113;
  const double _t115 = 0.2e1*_t114;
  const double _t116 = 0.2e1*_hc0[1]*_t112 + 0.2e1*_t110;

  const double zk = _t3*(_hc0[0]*_t19 + _hc0[0]*_t21 + _hc0[0]*_t23 + _t15*params->omega[0] + _t16*params->omega[1] + _t17*params->omega[2] + _t18*params->omega[3] + (0.1e1 / 0.2e1)*_t22*_t31 + _t25*_t26 + _t25*_t27 + _t25*_t28 + _t25*_t29 + _t32*_t33 + _t32*_t34 + _t37*_t38 + _t37*_t39 + _t37*_t40 + _t37*_t41 + 1.0*params->omega[18]*(pow(na, 1.0833333333333333) + pow(nb, 1.0833333333333333)));
  const double dF_dna = -_t19*_t62 - _t21*_t62 - _t23*_t62 + _t26*_t63 + _t27*_t63 + _t28*_t63 + _t29*_t63 + _t31*na - _t33*_t58 - _t34*_t58 + _t42*_t43 + _t42*_t64 + _t42*_t83 + _t44*_t45 + _t44*_t84 + _t46*_t47 + _t48*_t49 + _t48*_t86 + _t50*pow(na, 0.083333333333333259) + _t51*na - _t58*_t59 + _t65*_t66 + _t65*_t85 + _t67*_t68 + _t67*_t69 + _t70*_t71 + _t72*_t73 + _t72*_t74 + _t75*pow(na, 0.5e1 / 0.12e2) + _t78 + _t80 + _t81 + _t82 + _t89;
  const double dF_dnb = _t100*_t26 + _t100*_t27 + _t100*_t28 + _t100*_t29 + _t101*_t66 + _t101*_t85 + _t102*_t68 + _t102*_t69 + _t103*_t71 + _t104*_t73 + _t104*_t74 - _t19*_t99 - _t21*_t99 - _t23*_t99 + _t31*nb - _t33*_t98 - _t34*_t98 + _t43*_t90 + _t45*_t91 + _t47*_t92 + _t49*_t93 + _t50*pow(nb, 0.083333333333333259) + _t51*nb - _t59*_t98 + _t64*_t90 + _t75*pow(nb, 0.5e1 / 0.12e2) - _t78 - _t80 - _t81 - _t82 + _t83*_t90 + _t84*_t91 + _t86*_t93 + _t89;
  const double dF_dgaa = (0.1e1 / 0.4e1)*_t106*_t26 + (0.1e1 / 0.4e1)*_t106*_t27 + (0.1e1 / 0.4e1)*_t106*_t28 + (0.1e1 / 0.4e1)*_t106*_t29 + (0.1e1 / 0.4e1)*_t107*_t108 + (0.1e1 / 0.4e1)*_t109*_t33 + (0.1e1 / 0.4e1)*_t109*_t34 + (0.1e1 / 0.4e1)*_t111*_t19 + (0.1e1 / 0.4e1)*_t111*_t21 + (0.1e1 / 0.4e1)*_t111*_t23;
  const double dF_dgab = _t110*(_t19 + _t21 + _t23);
  const double dF_dgbb = (0.1e1 / 0.4e1)*_t107*_t114 + (0.1e1 / 0.4e1)*_t113*_t26 + (0.1e1 / 0.4e1)*_t113*_t27 + (0.1e1 / 0.4e1)*_t113*_t28 + (0.1e1 / 0.4e1)*_t113*_t29 + (0.1e1 / 0.4e1)*_t115*_t33 + (0.1e1 / 0.4e1)*_t115*_t34 + (0.1e1 / 0.4e1)*_t116*_t19 + (0.1e1 / 0.4e1)*_t116*_t21 + (0.1e1 / 0.4e1)*_t116*_t23;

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
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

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
  const double _t20 = _t19*params->omega[11];
  const double _t21 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t22 = _t21*params->omega[12];
  const double _t23 = (na * na) + (nb * nb);
  const double _t24 = _t23*params->omega[13];
  const double _t27 = params->omega[4]*(pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2));
  const double _t28 = _t18*params->omega[5];
  const double _t29 = _t19*params->omega[6];
  const double _t30 = _t21*params->omega[7];
  const double _t33 = (0.1e1 / 0.2e1)*_t23;
  const double _t35 = _t19*params->omega[8];
  const double _t36 = _t21*params->omega[9];
  const double _t37 = (0.1e1 / (_t2 * _t2));
  const double _t38 = (_t1 * _t1);
  const double _t39 = _t37*_t38;
  const double _t40 = _t16*params->omega[14];
  const double _t41 = _t17*params->omega[15];
  const double _t42 = _t18*params->omega[16];
  const double _t43 = _t19*params->omega[17];
  const double _t44 = sqrt(na);
  const double _t45 = (0.3e1 / 0.2e1)*params->omega[2];
  const double _t46 = POW_1_3(na);
  const double _t47 = (0.4e1 / 0.3e1)*params->omega[1];
  const double _t48 = (POW_1_3(na) * POW_1_3(na));
  const double _t49 = (0.5e1 / 0.3e1)*params->omega[3];
  const double _t50 = pow(na, 0.1e1 / 0.6e1);
  const double _t51 = (0.7e1 / 0.6e1)*params->omega[0];
  const double _t52 = 1.0833333333333333*params->omega[18];
  const double _t53 = 0.2e1*params->omega[13];
  const double _t55 = _t4 - 0.1e1;
  const double _t57 = 0.3e1*_t3;
  const double _t59 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t60 = _t59*_t8;
  const double _t62 = -_t1*_t3 + 0.1e1;
  const double _t67 = _t23*params->omega[10];
  const double _t68 = 0.4e1*_t60;
  const double _t70 = 0.4e1/(_t2 * _t2 * POW_1_3(_t2));
  const double _t72 = -_t55;
  const double _t78 = _t44*params->omega[5];
  const double _t80 = _t48*params->omega[11];
  const double _t82 = (0.5e1 / 0.6e1)*_t48;
  const double _t85 = pow(na, 0.5e1 / 0.6e1);
  const double _t86 = _t85*params->omega[12];
  const double _t88 = (0.11e2 / 0.12e2)*_t85;
  const double _t91 = pow(na, 0.5e1 / 0.12e2);
  const double _t92 = _t91*params->omega[4];
  const double _t94 = 0.2e1*_t37;
  const double _t95 = _t40*_t94;
  const double _t96 = _t1*_t95;
  const double _t97 = _t41*_t94;
  const double _t98 = _t1*_t97;
  const double _t99 = _t42*_t94;
  const double _t100 = _t1*_t99;
  const double _t101 = _t43*_t94;
  const double _t102 = _t1*_t101;
  const double _t103 = _t44*params->omega[16];
  const double _t104 = (0.3e1 / 0.2e1)*_t39;
  const double _t105 = _t46*params->omega[15];
  const double _t106 = (0.4e1 / 0.3e1)*_t39;
  const double _t107 = _t48*params->omega[17];
  const double _t108 = (0.5e1 / 0.3e1)*_t39;
  const double _t109 = _t50*params->omega[14];
  const double _t110 = (0.7e1 / 0.6e1)*_t39;
  const double _t111 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t112 = _t111*_t38;
  const double _t113 = 0.2e1*_t112;
  const double _t114 = -_t113*_t40 - _t113*_t41 - _t113*_t42 - _t113*_t43;
  const double _t115 = sqrt(nb);
  const double _t116 = POW_1_3(nb);
  const double _t117 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t118 = pow(nb, 0.1e1 / 0.6e1);
  const double _t119 = _t4 + 0.1e1;
  const double _t123 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t124 = _t12*_t123;
  const double _t125 = _t119*_t57;
  const double _t129 = 0.4e1*_t124;
  const double _t134 = _t115*params->omega[5];
  const double _t135 = _t117*params->omega[11];
  const double _t136 = (0.5e1 / 0.6e1)*_t117;
  const double _t137 = pow(nb, 0.5e1 / 0.6e1);
  const double _t138 = _t137*params->omega[12];
  const double _t139 = (0.11e2 / 0.12e2)*_t137;
  const double _t140 = pow(nb, 0.5e1 / 0.12e2);
  const double _t141 = _t140*params->omega[4];
  const double _t142 = _t115*params->omega[16];
  const double _t143 = _t116*params->omega[15];
  const double _t144 = _t117*params->omega[17];
  const double _t145 = _t118*params->omega[14];
  const double _t146 = (0.1e1 / (_t8));
  const double _t150 = 0.2e1*_t67;
  const double _t157 = _t20 + _t22 + _t24;
  const double _t158 = (0.1e1 / (_t12));
  const double _t166 = (0.1e1 / (_t44));
  const double _t167 = (0.3e1 / 0.4e1)*params->omega[2];
  const double _t168 = (0.1e1 / (_t48));
  const double _t169 = (0.4e1 / 0.9e1)*params->omega[1];
  const double _t170 = (0.1e1 / (_t85));
  const double _t171 = (0.7e1 / 0.36e2)*params->omega[0];
  const double _t172 = (0.1e1 / (_t46));
  const double _t173 = (0.10e2 / 0.9e1)*params->omega[3];
  const double _t174 = 0.090277777777777693*params->omega[18];
  const double _t175 = _t85*params->omega[9];
  const double _t176 = _t48*params->omega[8];
  const double _t177 = na*params->omega[10];
  const double _t178 = na*params->omega[13];
  const double _t179 = 0.28e2*_t8/(na * na * na * POW_1_3(na));
  const double _t183 = _t37*_t72;
  const double _t185 = _t57*_t62;
  const double _t186 = _t57*_t72;
  const double _t188 = 0.18e2*_t183;
  const double _t190 = 0.9e1*_t37;
  const double _t191 = _t190*(_t55 * _t55);
  const double _t195 = 0.12e2*_t3;
  const double _t196 = _t195*_t60;
  const double _t200 = _t55*_t57;
  const double _t202 = (0.3e1 / 0.8e1)*params->omega[5];
  const double _t204 = (0.5e1 / 0.9e1)*_t172;
  const double _t205 = _t48*params->omega[6];
  const double _t206 = (0.10e2 / 0.9e1)*_t172;
  const double _t208 = _t85*params->omega[7];
  const double _t209 = (0.1e1 / (_t50));
  const double _t211 = (0.55e2 / 0.72e2)*_t209;
  const double _t213 = _t1*_t111;
  const double _t214 = 0.8e1*_t213;
  const double _t215 = _t214*_t40;
  const double _t216 = _t214*_t41;
  const double _t217 = _t214*_t42;
  const double _t218 = _t214*_t43;
  const double _t219 = _t103*_t112;
  const double _t220 = _t1*_t37;
  const double _t221 = 0.6e1*_t220;
  const double _t222 = (0.20e2 / 0.3e1)*_t107;
  const double _t223 = (0.16e2 / 0.3e1)*_t105;
  const double _t224 = (0.14e2 / 0.3e1)*_t109;
  const double _t225 = (0.3e1 / 0.4e1)*_t39*params->omega[16];
  const double _t226 = (0.4e1 / 0.9e1)*_t39*params->omega[15];
  const double _t227 = (0.7e1 / 0.36e2)*_t39*params->omega[14];
  const double _t228 = _t39*params->omega[17];
  const double _t229 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t230 = 0.6e1*_t229*_t38;
  const double _t231 = _t101 + _t95 + _t97 + _t99;
  const double _t236 = nb*params->omega[10];
  const double _t237 = nb*params->omega[13];
  const double _t238 = _t117*params->omega[8];
  const double _t239 = _t137*params->omega[9];
  const double _t240 = _t112*_t142;
  const double _t248 = _t27*_t3;
  const double _t251 = (0.7e1 / 0.3e1)*_t109;
  const double _t252 = (0.8e1 / 0.3e1)*_t105;
  const double _t253 = (0.10e2 / 0.3e1)*_t107;
  const double _t254 = (0.1e1 / (_t115));
  const double _t255 = (0.1e1 / (_t117));
  const double _t256 = (0.1e1 / (_t137));
  const double _t257 = (0.1e1 / (_t116));
  const double _t259 = (_t119 * _t119)*_t190;
  const double _t261 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t262 = _t119*_t37;
  const double _t269 = 0.28e2*_t12*_t261;
  const double _t272 = (0.5e1 / 0.9e1)*_t257;
  const double _t273 = _t117*params->omega[6];
  const double _t274 = (0.10e2 / 0.9e1)*_t257;
  const double _t275 = _t137*params->omega[7];
  const double _t276 = (0.1e1 / (_t118));
  const double _t277 = (0.55e2 / 0.72e2)*_t276;
  const double _t278 = (0.20e2 / 0.3e1)*_t144;
  const double _t279 = (0.16e2 / 0.3e1)*_t143;
  const double _t280 = (0.14e2 / 0.3e1)*_t145;
  const double _t281 = (0.17e2 / 0.48e2)*params->omega[4];
  const double _t282 = (0.5e1 / 0.12e2)*params->omega[6];
  const double _t284 = (0.11e2 / 0.24e2)*params->omega[7];
  const double _t286 = (0.5e1 / 0.6e1)*params->omega[8];
  const double _t287 = (0.11e2 / 0.12e2)*params->omega[9];
  const double _t288 = (0.5e1 / 0.6e1)*_t80;
  const double _t289 = (0.11e2 / 0.12e2)*_t86;
  const double _t290 = _t10*_t27;
  const double _t293 = _t10*_t146;
  const double _t298 = (0.1e1 / 0.6e1)*_t67;
  const double _t307 = _t14*_t158;
  const double _t308 = _t307*_t55;
  const double _t310 = _t3*_t308;
  const double _t312 = _t33*params->omega[10];
  const double _t316 = (0.5e1 / 0.6e1)*_t135;
  const double _t317 = (0.11e2 / 0.12e2)*_t138;
  const double _t318 = _t119*_t293;
  const double _t320 = _t3*_t318;
  const double _t327 = _t14*_t27;
  const double _t334 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t340 = (0.1e1 / (gaa));
  const double _t341 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t343 = (0.1e1 / (_t6));
  const double _t348 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t354 = (0.1e1 / (gbb));
  const double _t355 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[15];
  YY(p, _t4, _t5*_t7, _t11, _t15, _hc0);
  double _hc1[6];
  XX(p, _t4, _t11, _hc1);
  double _hc2[6];
  XX(p, -_t4, _t15, _hc2);
  const double _t25 = _hc1[0] + _hc2[0];
  const double _t26 = (0.1e1 / 0.2e1)*_t25;
  const double _t31 = ((_hc1[0]) * (_hc1[0])) + ((_hc2[0]) * (_hc2[0]));
  const double _t32 = _t31*params->omega[10];
  const double _t34 = (0.1e1 / 0.2e1)*_t31;
  const double _t54 = _hc0[0]*_t53;
  const double _t56 = _hc2[3]*_t55;
  const double _t58 = 0.4e1*_hc1[1];
  const double _t61 = _t58*_t60;
  const double _t63 = _hc1[3]*_t57;
  const double _t64 = _t61 - _t62*_t63;
  const double _t65 = _hc1[0]*_t64 - _hc2[0]*_t56*_t57;
  const double _t66 = (0.1e1 / 0.3e1)*_t65;
  const double _t69 = _hc0[6]*_t7;
  const double _t71 = _t69*_t70;
  const double _t73 = _hc0[10]*_t57;
  const double _t74 = _hc0[3]*_t68 + _t71 - _t72*_t73;
  const double _t75 = (0.1e1 / 0.3e1)*_t74;
  const double _t76 = 0.3e1*_hc2[3]*_t3*_t55 - _t55*_t63 - _t61;
  const double _t77 = (0.1e1 / 0.6e1)*_t76;
  const double _t79 = (0.3e1 / 0.4e1)*_t25;
  const double _t81 = (0.5e1 / 0.3e1)*_hc0[0];
  const double _t83 = _t25*params->omega[6];
  const double _t84 = _t31*params->omega[8];
  const double _t87 = (0.11e2 / 0.6e1)*_hc0[0];
  const double _t89 = _t25*params->omega[7];
  const double _t90 = _t31*params->omega[9];
  const double _t93 = (0.17e2 / 0.24e2)*_t25;
  const double _t120 = _hc1[3]*_t119;
  const double _t121 = _t120*_t57;
  const double _t122 = 0.4e1*_hc2[1];
  const double _t126 = -_hc2[3]*_t125 + _t122*_t124;
  const double _t127 = _hc1[0]*_t121 + _hc2[0]*_t126;
  const double _t128 = (0.1e1 / 0.3e1)*_t127;
  const double _t130 = _hc0[1]*_t129 + _t119*_t73 + _t71;
  const double _t131 = (0.1e1 / 0.3e1)*_t130;
  const double _t132 = -_t121 - _t126;
  const double _t133 = (0.1e1 / 0.6e1)*_t132;
  const double _t147 = _hc1[1]*_t146;
  const double _t148 = _t10*_t147;
  const double _t149 = _hc1[0]*_t148;
  const double _t151 = 0.2e1*_t149;
  const double _t152 = _hc0[3]*_t10;
  const double _t153 = _hc0[6]/_t7;
  const double _t154 = _t153*_t5;
  const double _t155 = _t146*_t152 + _t154;
  const double _t156 = 0.2e1*_t155;
  const double _t159 = _hc2[1]*_t158;
  const double _t160 = _t14*_t159;
  const double _t161 = _hc2[0]*_t160;
  const double _t162 = 0.2e1*_t161;
  const double _t163 = _hc0[1]*_t14;
  const double _t164 = _t154 + _t158*_t163;
  const double _t165 = 0.2e1*_t164;
  const double _t180 = 0.16e2*_hc0[9]*_t6/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t181 = 0.28e2*_t69/(_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t182 = 0.18e2*_hc0[10];
  const double _t184 = 0.4e1*_hc0[5];
  const double _t187 = -0.1e1 / 0.9e1*_hc0[3]*_t179 - 0.1e1 / 0.9e1*_t180 - 0.1e1 / 0.9e1*_t181 + (0.1e1 / 0.9e1)*_t182*_t183 + (0.1e1 / 0.9e1)*_t186*(_hc0[12]*_t68 - _hc0[14]*_t185) + (0.1e1 / 0.9e1)*_t68*(_hc0[12]*_t185 - _t184*_t60);
  const double _t189 = _hc2[3]*_t188;
  const double _t192 = _hc2[5]*_t191;
  const double _t193 = _hc1[1]*_t179;
  const double _t194 = _hc1[3]*_t188;
  const double _t197 = _hc1[4]*_t196;
  const double _t198 = _hc1[4]*_t68;
  const double _t199 = -0.1e1 / 0.9e1*_hc1[0]*(_t186*(-_hc1[5]*_t185 + _t198) - _t193 + _t194 + _t197*_t72) + (0.1e1 / 0.9e1)*_hc2[0]*_t189 + (0.1e1 / 0.9e1)*_hc2[0]*_t192 + (0.1e1 / 0.9e1)*((_hc2[3]) * (_hc2[3]))*_t191 + (0.1e1 / 0.9e1)*((_t61 - _t63*_t72) * (_t61 - _t63*_t72));
  const double _t201 = (0.1e1 / 0.18e2)*_t189 + (0.1e1 / 0.18e2)*_t192 + (0.1e1 / 0.18e2)*_t193 - 0.1e1 / 0.18e2*_t194 + (0.1e1 / 0.18e2)*_t197*_t55 + (0.1e1 / 0.18e2)*_t200*(-_hc1[5]*_t186 + _t198);
  const double _t203 = _t202*_t25;
  const double _t207 = _hc0[0]*params->omega[11];
  const double _t210 = (0.55e2 / 0.36e2)*_hc0[0]*params->omega[12];
  const double _t212 = (0.85e2 / 0.288e3)*_t25*params->omega[4];
  const double _t232 = _t230*_t40 + _t230*_t41 + _t230*_t42 + _t230*_t43 + _t231 + _t32 + _t54;
  const double _t233 = _hc0[11]*_t129 + _hc0[14]*_t125;
  const double _t234 = _t180 + _t181;
  const double _t235 = _hc0[12]*_t119*_t196 + _t182*_t213 + _t200*_t233 + _t234;
  const double _t241 = _hc2[3]*_t221;
  const double _t242 = _hc2[4]*_t129 - _hc2[5]*_t125;
  const double _t243 = _t242*_t55;
  const double _t244 = _hc1[3]*_t221;
  const double _t245 = _t119*_t198;
  const double _t246 = _hc1[5]*_t125*_t72;
  const double _t247 = (0.1e1 / 0.3e1)*_t3*(-_hc1[0]*(_t244 + _t245 - _t246) + _hc2[0]*_t241 + _hc2[0]*_t243 - _t120*_t64 + _t126*_t56);
  const double _t249 = (0.1e1 / 0.6e1)*_t241 + (0.1e1 / 0.6e1)*_t243 - 0.1e1 / 0.6e1*_t244 - 0.1e1 / 0.6e1*_t245 + (0.1e1 / 0.6e1)*_t246;
  const double _t250 = _t249*_t3;
  const double _t258 = 0.18e2*_t120*_t37;
  const double _t260 = _hc1[5]*_t259;
  const double _t263 = 0.18e2*_hc2[3]*_t262;
  const double _t264 = _hc2[4]*_t119*_t124*_t195;
  const double _t265 = _t125*_t242;
  const double _t266 = (0.1e1 / 0.9e1)*_hc1[0]*_t258 + (0.1e1 / 0.9e1)*_hc1[0]*_t260 + (0.1e1 / 0.9e1)*((_hc1[3]) * (_hc1[3]))*_t259 + (0.1e1 / 0.9e1)*_hc2[0]*(0.28e2*_hc2[1]*_t12*_t261 - _t263 - _t264 - _t265) + (0.1e1 / 0.9e1)*(_t126 * _t126);
  const double _t267 = 0.4e1*_hc0[2];
  const double _t268 = _hc0[11]*_t125;
  const double _t270 = (0.1e1 / 0.9e1)*_hc0[1]*_t269 + (0.1e1 / 0.9e1)*_t125*_t233 + (0.1e1 / 0.9e1)*_t129*(_t124*_t267 + _t268) + (0.1e1 / 0.9e1)*_t182*_t262 + (0.1e1 / 0.9e1)*_t234;
  const double _t271 = (0.1e1 / 0.18e2)*_hc2[1]*_t269 + (0.1e1 / 0.18e2)*_t258 + (0.1e1 / 0.18e2)*_t260 - 0.1e1 / 0.18e2*_t263 - 0.1e1 / 0.18e2*_t264 - 0.1e1 / 0.18e2*_t265;
  const double _t283 = _t147*_t168;
  const double _t285 = _t147*_t166;
  const double _t291 = _t58/na;
  const double _t292 = -0.1e1 / 0.12e2*_hc1[4]*_t186 + (0.1e1 / 0.12e2)*_t291;
  const double _t294 = _t292*_t293;
  const double _t295 = _hc0[12]*_t293;
  const double _t296 = 0.4e1*_hc0[9]/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + _t153*_t70;
  const double _t297 = (0.2e1 / 0.3e1)*_hc0[3]*_t146*_t59 + (0.1e1 / 0.6e1)*_t184/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.6e1*_t186*_t295 + (0.1e1 / 0.6e1)*_t296;
  const double _t299 = _t293*(_hc1[0]*(-_hc1[4]*_t185 + _t291) + _hc1[1]*_t64);
  const double _t300 = (0.1e1 / 0.6e1)*_t299;
  const double _t301 = _t153*_t53;
  const double _t302 = (0.5e1 / 0.3e1)*_t153;
  const double _t303 = (0.11e2 / 0.6e1)*_t153;
  const double _t304 = _hc0[9]*_t5;
  const double _t305 = (0.4e1 / 0.3e1)*_t3*(_t153 + _t304);
  const double _t306 = -_t20*_t305 - _t22*_t305 - _t24*_t305;
  const double _t309 = (0.1e1 / 0.4e1)*_hc2[4];
  const double _t311 = _t309*_t310;
  const double _t313 = _t310*(_hc2[0]*_hc2[4] + _hc2[1]*_hc2[3]);
  const double _t314 = (0.1e1 / 0.2e1)*_t313;
  const double _t315 = -0.1e1 / 0.6e1*_hc0[11]*_t186*_t307 + (0.1e1 / 0.6e1)*_t296;
  const double _t319 = (0.1e1 / 0.4e1)*_hc1[4];
  const double _t321 = _t319*_t320;
  const double _t322 = _t320*(_hc1[0]*_hc1[4] + _hc1[1]*_hc1[3]);
  const double _t323 = (0.1e1 / 0.2e1)*_t322;
  const double _t324 = (0.1e1 / 0.6e1)*_t125*_t295 + (0.1e1 / 0.6e1)*_t296;
  const double _t325 = _t159*_t255;
  const double _t326 = _t159*_t254;
  const double _t328 = -_hc2[4]*_t125 + _t122/nb;
  const double _t329 = (0.1e1 / 0.12e2)*_t328;
  const double _t330 = _t307*_t329;
  const double _t331 = (0.2e1 / 0.3e1)*_hc0[1]*_t123*_t158 + (0.1e1 / 0.6e1)*_t267/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.1e1 / 0.6e1)*_t268*_t307 + (0.1e1 / 0.6e1)*_t296;
  const double _t332 = _t307*(_hc2[0]*_t328 + _hc2[1]*_t126);
  const double _t333 = (0.1e1 / 0.6e1)*_t332;
  const double _t335 = _hc1[1]*_t334;
  const double _t336 = _t10*_t335;
  const double _t337 = _hc1[0]*_t336;
  const double _t338 = 0.2e1*_t337;
  const double _t339 = ((_hc1[1]) * (_hc1[1]));
  const double _t342 = _hc0[6]/pow(_t6, 0.3e1 / 0.2e1);
  const double _t344 = -_hc0[9]*_t343/(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + _t342*_t5;
  const double _t345 = -0.2e1*_hc0[5]*_t340*_t341 + 0.2e1*_t152*_t334 + 0.2e1*_t344;
  const double _t346 = _t157*_t5*(-_t304*_t343 + _t342);
  const double _t347 = _t5*(_hc0[9]*_t19*_t343*_t5*params->omega[11] + _hc0[9]*_t21*_t343*_t5*params->omega[12] + _hc0[9]*_t23*_t343*_t5*params->omega[13] - _t20*_t342 - _t22*_t342 - _t24*_t342);
  const double _t349 = _hc2[1]*_t348;
  const double _t350 = _t14*_t349;
  const double _t351 = _hc2[0]*_t350;
  const double _t352 = 0.2e1*_t351;
  const double _t353 = ((_hc2[1]) * (_hc2[1]));
  const double _t356 = -0.2e1*_hc0[2]*_t354*_t355 + 0.2e1*_t163*_t348 + 0.2e1*_t344;

  const double zk = _t3*(_hc0[0]*_t20 + _hc0[0]*_t22 + _hc0[0]*_t24 + _t16*params->omega[0] + _t17*params->omega[1] + _t18*params->omega[2] + _t19*params->omega[3] + _t26*_t27 + _t26*_t28 + _t26*_t29 + _t26*_t30 + _t32*_t33 + _t34*_t35 + _t34*_t36 + _t39*_t40 + _t39*_t41 + _t39*_t42 + _t39*_t43 + 1.0*params->omega[18]*(pow(na, 1.0833333333333333) + pow(nb, 1.0833333333333333)));
  const double dF_dna = _t100 + _t102 + _t103*_t104 + _t105*_t106 + _t107*_t108 + _t109*_t110 + _t114 - _t20*_t75 - _t22*_t75 - _t24*_t75 + _t27*_t77 + _t28*_t77 + _t29*_t77 + _t30*_t77 + _t32*na - _t35*_t66 - _t36*_t66 + _t44*_t45 + _t46*_t47 + _t48*_t49 + _t50*_t51 + _t52*pow(na, 0.083333333333333259) + _t54*na - _t66*_t67 + _t78*_t79 + _t80*_t81 + _t82*_t83 + _t82*_t84 + _t86*_t87 + _t88*_t89 + _t88*_t90 + _t92*_t93 + _t96 + _t98;
  const double dF_dnb = -_t100 - _t102 + _t104*_t142 + _t106*_t143 + _t108*_t144 + _t110*_t145 + _t114 + _t115*_t45 + _t116*_t47 + _t117*_t49 + _t118*_t51 - _t128*_t35 - _t128*_t36 - _t128*_t67 - _t131*_t20 - _t131*_t22 - _t131*_t24 + _t133*_t27 + _t133*_t28 + _t133*_t29 + _t133*_t30 + _t134*_t79 + _t135*_t81 + _t136*_t83 + _t136*_t84 + _t138*_t87 + _t139*_t89 + _t139*_t90 + _t141*_t93 + _t32*nb + _t52*pow(nb, 0.083333333333333259) + _t54*nb - _t96 - _t98;
  const double dF_dgaa = (0.1e1 / 0.4e1)*_t148*_t27 + (0.1e1 / 0.4e1)*_t148*_t28 + (0.1e1 / 0.4e1)*_t148*_t29 + (0.1e1 / 0.4e1)*_t148*_t30 + (0.1e1 / 0.4e1)*_t149*_t150 + (0.1e1 / 0.4e1)*_t151*_t35 + (0.1e1 / 0.4e1)*_t151*_t36 + (0.1e1 / 0.4e1)*_t156*_t20 + (0.1e1 / 0.4e1)*_t156*_t22 + (0.1e1 / 0.4e1)*_t156*_t24;
  const double dF_dgab = _t154*_t157;
  const double dF_dgbb = (0.1e1 / 0.4e1)*_t150*_t161 + (0.1e1 / 0.4e1)*_t160*_t27 + (0.1e1 / 0.4e1)*_t160*_t28 + (0.1e1 / 0.4e1)*_t160*_t29 + (0.1e1 / 0.4e1)*_t160*_t30 + (0.1e1 / 0.4e1)*_t162*_t35 + (0.1e1 / 0.4e1)*_t162*_t36 + (0.1e1 / 0.4e1)*_t165*_t20 + (0.1e1 / 0.4e1)*_t165*_t22 + (0.1e1 / 0.4e1)*_t165*_t24;
  const double d2F_dna2 = _t103*_t221 - _t112*_t222 - _t112*_t223 - _t112*_t224 + _t166*_t167 + _t166*_t203 + _t166*_t225 + _t168*_t169 + _t168*_t226 + _t170*_t171 + _t170*_t227 + _t172*_t173 + _t174*pow(na, -0.91666666666666674) - 0.11e2 / 0.9e1*_t175*_t65 - 0.10e2 / 0.9e1*_t176*_t65 - 0.4e1 / 0.3e1*_t177*_t65 - 0.4e1 / 0.3e1*_t178*_t74 - _t187*_t20 - _t187*_t22 - _t187*_t24 + _t199*_t35 + _t199*_t36 + _t199*_t67 + _t201*_t27 + _t201*_t28 + _t201*_t29 + _t201*_t30 + _t204*_t83 + _t204*_t84 + (0.5e1 / 0.9e1)*_t205*_t76 + _t206*_t207 + _t206*_t228 + (0.11e2 / 0.18e2)*_t208*_t76 + _t209*_t210 + _t211*_t89 + _t211*_t90 + _t212/pow(na, 0.7e1 / 0.12e2) - _t215 - _t216 - _t217 - _t218 - 0.6e1*_t219 + _t220*_t222 + _t220*_t223 + _t220*_t224 + _t232 - 0.10e2 / 0.9e1*_t74*_t80 - 0.11e2 / 0.9e1*_t74*_t86 + (0.1e1 / 0.2e1)*_t76*_t78 + (0.17e2 / 0.36e2)*_t76*_t92;
  const double d2F_dna_dnb = 0.3e1*_t1*_t115*_t37*params->omega[16] + (0.8e1 / 0.3e1)*_t1*_t116*_t37*params->omega[15] + (0.10e2 / 0.3e1)*_t1*_t117*_t37*params->omega[17] + (0.7e1 / 0.3e1)*_t1*_t118*_t37*params->omega[14] - 0.3e1*_t103*_t220 - 0.8e1 / 0.3e1*_t112*_t143 - 0.10e2 / 0.3e1*_t112*_t144 - 0.7e1 / 0.3e1*_t112*_t145 - _t112*_t251 - _t112*_t252 - _t112*_t253 + (0.1e1 / 0.4e1)*_t115*_t76*params->omega[5] + (0.5e1 / 0.18e2)*_t117*_t76*params->omega[6] - 0.11e2 / 0.18e2*_t127*_t175 - 0.5e1 / 0.9e1*_t127*_t176 - 0.2e1 / 0.3e1*_t127*_t177 - 0.2e1 / 0.3e1*_t130*_t178 - 0.5e1 / 0.9e1*_t130*_t80 - 0.11e2 / 0.18e2*_t130*_t86 + (0.1e1 / 0.4e1)*_t132*_t44*params->omega[5] + (0.5e1 / 0.18e2)*_t132*_t48*params->omega[6] + (0.11e2 / 0.36e2)*_t132*_t85*params->omega[7] + (0.17e2 / 0.72e2)*_t132*_t91*params->omega[4] - 0.5e1 / 0.9e1*_t135*_t74 + (0.11e2 / 0.36e2)*_t137*_t76*params->omega[7] - 0.11e2 / 0.18e2*_t138*_t74 + (0.17e2 / 0.72e2)*_t140*_t76*params->omega[4] + 0.6e1*_t16*_t229*_t38*params->omega[14] + 0.6e1*_t17*_t229*_t38*params->omega[15] + 0.6e1*_t18*_t229*_t38*params->omega[16] + 0.6e1*_t19*_t229*_t38*params->omega[17] + (0.1e1 / 0.9e1)*_t19*_t235*params->omega[11] + (0.1e1 / 0.9e1)*_t21*_t235*params->omega[12] - 0.3e1*_t219 - _t220*_t251 - _t220*_t252 - _t220*_t253 + (0.1e1 / 0.9e1)*_t23*_t235*params->omega[13] - _t231 - 0.2e1 / 0.3e1*_t236*_t65 - 0.2e1 / 0.3e1*_t237*_t74 - 0.5e1 / 0.9e1*_t238*_t65 - 0.11e2 / 0.18e2*_t239*_t65 - 0.3e1*_t240 - _t247*_t35 - _t247*_t36 - _t247*_t67 - _t248*_t249 - _t250*_t28 - _t250*_t29 - _t250*_t30;
  const double d2F_dnb2 = -_t112*_t278 - _t112*_t279 - _t112*_t280 - 0.4e1 / 0.3e1*_t127*_t236 - 0.10e2 / 0.9e1*_t127*_t238 - 0.11e2 / 0.9e1*_t127*_t239 - 0.10e2 / 0.9e1*_t130*_t135 - 0.11e2 / 0.9e1*_t130*_t138 - 0.4e1 / 0.3e1*_t130*_t237 + (0.1e1 / 0.2e1)*_t132*_t134 + (0.17e2 / 0.36e2)*_t132*_t141 + (0.5e1 / 0.9e1)*_t132*_t273 + (0.11e2 / 0.18e2)*_t132*_t275 - _t142*_t221 + _t167*_t254 + _t169*_t255 + _t171*_t256 + _t173*_t257 + _t174*pow(nb, -0.91666666666666674) + _t20*_t270 + _t203*_t254 + _t207*_t274 + _t210*_t276 + _t212/pow(nb, 0.7e1 / 0.12e2) + _t215 + _t216 + _t217 + _t218 + _t22*_t270 - _t220*_t278 - _t220*_t279 - _t220*_t280 + _t225*_t254 + _t226*_t255 + _t227*_t256 + _t228*_t274 + _t232 + _t24*_t270 - 0.6e1*_t240 + _t266*_t35 + _t266*_t36 + _t266*_t67 + _t27*_t271 + _t271*_t28 + _t271*_t29 + _t271*_t30 + _t272*_t83 + _t272*_t84 + _t277*_t89 + _t277*_t90;
  const double d2F_dna_dgaa = _hc1[0]*_t147*_t172*params->omega[10] + _hc1[0]*_t283*_t286 + _hc1[0]*_t285*_t287 - _t146*_t290*_t292 + _t147*_t170*_t202 + _t147*_t281/pow(na, 0.11e2 / 0.12e2) + _t155*_t178 + _t155*_t288 + _t155*_t289 - _t20*_t297 - _t22*_t297 - _t24*_t297 - _t28*_t294 + _t282*_t283 + _t284*_t285 - _t29*_t294 - _t294*_t30 - _t298*_t299 - _t300*_t35 - _t300*_t36;
  const double d2F_dna_dgab = _t5*(_t301*na + _t302*_t80 + _t303*_t86 + _t306);
  const double d2F_dna_dgbb = (0.5e1 / 0.12e2)*_t160*_t205 + (0.11e2 / 0.24e2)*_t160*_t208 + (0.3e1 / 0.8e1)*_t160*_t78 + (0.17e2 / 0.48e2)*_t160*_t92 + _t161*_t177 + _t161*_t82*params->omega[8] + _t161*_t88*params->omega[9] + _t164*_t178 + _t164*_t288 + _t164*_t289 - _t20*_t315 - _t22*_t315 - _t24*_t315 + _t248*_t308*_t309 + _t28*_t311 + _t29*_t311 + _t30*_t311 + _t312*_t313 + _t314*_t35 + _t314*_t36;
  const double d2F_dnb_dgaa = (0.3e1 / 0.8e1)*_t134*_t148 + _t136*_t149*params->omega[8] + _t139*_t149*params->omega[9] + (0.17e2 / 0.48e2)*_t141*_t148 + (0.5e1 / 0.12e2)*_t148*_t273 + (0.11e2 / 0.24e2)*_t148*_t275 + _t149*_t236 + _t155*_t237 + _t155*_t316 + _t155*_t317 - _t20*_t324 - _t22*_t324 - _t24*_t324 - _t248*_t318*_t319 - _t28*_t321 - _t29*_t321 - _t30*_t321 - _t312*_t322 - _t323*_t35 - _t323*_t36;
  const double d2F_dnb_dgab = _t5*(_t135*_t302 + _t138*_t303 + _t301*nb + _t306);
  const double d2F_dnb_dgbb = _hc2[0]*_t159*_t257*params->omega[10] + _hc2[0]*_t286*_t325 + _hc2[0]*_t287*_t326 - _t158*_t327*_t329 + _t159*_t202*_t256 + _t159*_t281/pow(nb, 0.11e2 / 0.12e2) + _t164*_t237 + _t164*_t316 + _t164*_t317 - _t20*_t331 - _t22*_t331 - _t24*_t331 - _t28*_t330 + _t282*_t325 + _t284*_t326 - _t29*_t330 - _t298*_t332 - _t30*_t330 - _t333*_t35 - _t333*_t36;
  const double d2F_dgaa2 = -0.1e1 / 0.8e1*_t150*_t337 + (0.1e1 / 0.4e1)*_t19*_t339*_t340*_t341*params->omega[8] - 0.1e1 / 0.8e1*_t20*_t345 + (0.1e1 / 0.4e1)*_t21*_t339*_t340*_t341*params->omega[9] - 0.1e1 / 0.8e1*_t22*_t345 + (0.1e1 / 0.4e1)*_t23*_t339*_t340*_t341*params->omega[10] - 0.1e1 / 0.8e1*_t24*_t345 - 0.1e1 / 0.8e1*_t28*_t336 - 0.1e1 / 0.8e1*_t29*_t336 - 0.1e1 / 0.8e1*_t290*_t335 - 0.1e1 / 0.8e1*_t30*_t336 - 0.1e1 / 0.8e1*_t338*_t35 - 0.1e1 / 0.8e1*_t338*_t36;
  const double d2F_dgaa_dgab = -0.1e1 / 0.2e1*_t346;
  const double d2F_dgaa_dgbb = -0.1e1 / 0.4e1*_t346;
  const double d2F_dgab2 = _t347;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t347;
  const double d2F_dgbb2 = -0.1e1 / 0.8e1*_t150*_t351 + (0.1e1 / 0.4e1)*_t19*_t353*_t354*_t355*params->omega[8] - 0.1e1 / 0.8e1*_t20*_t356 + (0.1e1 / 0.4e1)*_t21*_t353*_t354*_t355*params->omega[9] - 0.1e1 / 0.8e1*_t22*_t356 + (0.1e1 / 0.4e1)*_t23*_t353*_t354*_t355*params->omega[10] - 0.1e1 / 0.8e1*_t24*_t356 - 0.1e1 / 0.8e1*_t28*_t350 - 0.1e1 / 0.8e1*_t29*_t350 - 0.1e1 / 0.8e1*_t30*_t350 - 0.1e1 / 0.8e1*_t327*_t349 - 0.1e1 / 0.8e1*_t35*_t352 - 0.1e1 / 0.8e1*_t352*_t36;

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
