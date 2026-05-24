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
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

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
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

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
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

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
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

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
  gga_xc_th3_params *params;

  assert(p->params != NULL);
  params = (gga_xc_th3_params *)(p->params);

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
