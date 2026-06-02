/*
  Generated from python/lda_exc/lda_c_pw.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pw
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = _t4;
  const double d3f_dz3 = _t4;
  const double d4f_dz4 = _t4;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
  const double _t4 = _t2/(rs * rs);
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);

  const double f = -_hc0[0]*_t3;
  const double df_dz = -_hc0[1]*_t3;
  const double d2f_dz2 = -_hc0[2]*_t3;
  const double d3f_dz3 = -_hc0[3]*_t3;
  const double d4f_dz4 = -_hc0[4]*_t3;
  const double df_drs = _hc0[0]*_t4;
  const double d2f_drs_dz = _hc0[1]*_t4;
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  const double d2f_drs2 = -_t5*_t6;
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  const double d3f_drs3 = _t5*_t8;
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {
  lda_c_pw_params *params = (lda_c_pw_params *)(p->params);
  double _hc0[5];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = params->alpha1[0]*rs + 0.1e1;
  const double _t2 = (0.1e1 / ((params->a[0])));
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = params->pp[0] + 0.1e1;
  const double _t6 = params->beta4[0]*pow(rs, _t5);
  const double _t7 = _t3*params->beta3[0] + _t4*params->beta1[0] + _t6 + params->beta2[0]*rs;
  const double _t8 = _t2/_t7;
  const double _t9 = params->a[0]*log((0.1e1 / 0.2e1)*_t8 + 0.1e1);
  const double _t10 = _t1*_t9;
  const double _t11 = (0.1e1 / ((params->fz20)));
  const double _t12 = params->alpha1[2]*rs + 0.1e1;
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / ((params->a[2])));
  const double _t15 = params->pp[2] + 0.1e1;
  const double _t16 = params->beta4[2]*pow(rs, _t15);
  const double _t17 = _t16 + _t3*params->beta3[2] + _t4*params->beta1[2] + params->beta2[2]*rs;
  const double _t18 = _t14/_t17;
  const double _t19 = log((0.1e1 / 0.2e1)*_t18 + 0.1e1);
  const double _t20 = _t19*params->a[2];
  const double _t21 = _t13*_t20;
  const double _t22 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t23 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t24 = _t22*_t23;
  const double _t25 = (zeta * zeta * zeta * zeta);
  const double _t26 = params->alpha1[1]*rs + 0.1e1;
  const double _t27 = (0.1e1 / ((params->a[1])));
  const double _t28 = params->pp[1] + 0.1e1;
  const double _t29 = params->beta4[1]*pow(rs, _t28);
  const double _t30 = _t29 + _t3*params->beta3[1] + _t4*params->beta1[1] + params->beta2[1]*rs;
  const double _t31 = _t27/_t30;
  const double _t32 = log((0.1e1 / 0.2e1)*_t31 + 0.1e1);
  const double _t33 = -_t10 + _t21 + _t26*_t32*params->a[1];
  const double _t34 = _hc0[1] - _hc1[1];
  const double _t35 = _t23*_t33;
  const double _t36 = (zeta * zeta * zeta);
  const double _t37 = 0.4e1*_t36;
  const double _t38 = _t25*_t33;
  const double _t39 = _hc0[2] + _hc1[2];
  const double _t40 = (zeta * zeta);
  const double _t41 = _t33*_t36;
  const double _t42 = _hc0[3] - _hc1[3];
  const double _t43 = 0.24e2*_t35;
  const double _t44 = _t33*_t40;
  const double _t45 = _hc0[4] + _hc1[4];
  const double _t46 = 0.2e1*params->alpha1[0];
  const double _t47 = _t46*_t9;
  const double _t48 = _t11*params->alpha1[2];
  const double _t49 = _t20*_t48;
  const double _t50 = _t5*params->beta4[0];
  const double _t51 = _t50*pow(rs, params->pp[0]);
  const double _t52 = (0.1e1 / (_t4));
  const double _t53 = _t52*params->beta1[0];
  const double _t54 = sqrt(rs);
  const double _t55 = 3.0*_t54;
  const double _t56 = _t53 + _t55*params->beta3[0] + 0.2e1*params->beta2[0];
  const double _t57 = 0.2e1*_t51 + _t56;
  const double _t58 = (0.1e1 / (_t7 * _t7));
  const double _t59 = _t8 + 0.2e1;
  const double _t60 = (0.1e1 / (_t59));
  const double _t61 = _t1*_t60;
  const double _t62 = _t58*_t61;
  const double _t63 = _t15*params->beta4[2];
  const double _t64 = _t63*pow(rs, params->pp[2]);
  const double _t65 = _t52*params->beta1[2];
  const double _t66 = _t55*params->beta3[2] + _t65 + 0.2e1*params->beta2[2];
  const double _t67 = 0.2e1*_t64 + _t66;
  const double _t68 = (0.1e1 / (_t17 * _t17));
  const double _t69 = _t18 + 0.2e1;
  const double _t70 = (0.1e1 / (_t69));
  const double _t71 = _t13*_t70;
  const double _t72 = _t68*_t71;
  const double _t73 = _t67*_t72;
  const double _t74 = (0.1e1 / 0.2e1)*_t73;
  const double _t75 = _t28*params->beta4[1];
  const double _t76 = _t75*pow(rs, params->pp[1]);
  const double _t77 = _t52*params->beta1[1];
  const double _t78 = _t55*params->beta3[1] + _t77 + 0.2e1*params->beta2[1];
  const double _t79 = 0.2e1*_t76 + _t78;
  const double _t80 = (0.1e1 / (_t30 * _t30));
  const double _t81 = _t31 + 0.2e1;
  const double _t82 = (0.1e1 / (_t81));
  const double _t83 = _t26*_t82;
  const double _t84 = _t80*_t83;
  const double _t85 = _t1*_t57*_t58*_t60 + 0.2e1*_t11*_t19*params->a[2]*params->alpha1[2] + 0.2e1*_t32*params->a[1]*params->alpha1[1] - _t47 - _t73 - _t79*_t84;
  const double _t86 = (0.1e1 / 0.2e1)*_t85;
  const double _t87 = _t25*_t86;
  const double _t88 = _t23*_t36;
  const double _t89 = _t25*_t34;
  const double _t90 = 0.6e1*_t85;
  const double _t91 = _t23*_t40;
  const double _t92 = _t34*_t85;
  const double _t93 = (_t57 * _t57);
  const double _t94 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t95 = _t93*_t94;
  const double _t96 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t97 = 0.2e1/rs;
  const double _t98 = _t5*_t6;
  const double _t99 = _t56 + _t97*_t98;
  const double _t100 = (_t99 * _t99);
  const double _t101 = (0.1e1 / (_t59 * _t59));
  const double _t102 = pow(rs, params->pp[0] - 0.1e1);
  const double _t103 = 0.4e1*_t102;
  const double _t104 = (_t5 * _t5);
  const double _t105 = _t104*params->beta4[0];
  const double _t106 = pow(rs, -0.3e1 / 0.2e1);
  const double _t107 = _t106*params->beta1[0];
  const double _t108 = (0.1e1 / (_t54));
  const double _t109 = 3.0*_t108;
  const double _t110 = _t107 - _t109*params->beta3[0];
  const double _t111 = -_t103*_t105 + _t103*_t50 + _t110;
  const double _t112 = (_t67 * _t67);
  const double _t113 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t114 = _t112*_t113;
  const double _t115 = _t114*_t71;
  const double _t116 = (0.1e1 / 0.2e1)*_t115;
  const double _t117 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t118 = _t15*_t16;
  const double _t119 = _t118*_t97 + _t66;
  const double _t120 = (_t119 * _t119);
  const double _t121 = (0.1e1 / (_t69 * _t69));
  const double _t122 = pow(rs, params->pp[2] - 0.1e1);
  const double _t123 = 0.4e1*_t122;
  const double _t124 = (_t15 * _t15);
  const double _t125 = _t124*params->beta4[2];
  const double _t126 = _t106*params->beta1[2];
  const double _t127 = -_t109*params->beta3[2] + _t126;
  const double _t128 = -_t123*_t125 + _t123*_t63 + _t127;
  const double _t129 = _t128*_t72;
  const double _t130 = (0.1e1 / 0.4e1)*_t129;
  const double _t131 = _t58*_t60*params->alpha1[0];
  const double _t132 = 0.4e1*_t57;
  const double _t133 = (_t79 * _t79);
  const double _t134 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t135 = _t133*_t134;
  const double _t136 = 0.2e1*_t83;
  const double _t137 = _t1*_t100;
  const double _t138 = _t101*_t2;
  const double _t139 = _t138*_t96;
  const double _t140 = (0.1e1 / (_t30 * _t30 * _t30 * _t30));
  const double _t141 = _t28*_t29;
  const double _t142 = _t141*_t97 + _t78;
  const double _t143 = (_t142 * _t142);
  const double _t144 = (0.1e1 / (_t81 * _t81));
  const double _t145 = pow(rs, params->pp[1] - 0.1e1);
  const double _t146 = 0.4e1*_t145;
  const double _t147 = (_t28 * _t28);
  const double _t148 = _t147*params->beta4[1];
  const double _t149 = _t106*params->beta1[1];
  const double _t150 = -_t109*params->beta3[1] + _t149;
  const double _t151 = -_t146*_t148 + _t146*_t75 + _t150;
  const double _t152 = _t1*_t111*_t58*_t60 + 0.2e1*_t1*_t60*_t93*_t94 + _t11*_t117*_t12*_t120*_t121*_t14 + 0.4e1*_t11*_t67*_t68*_t70*params->alpha1[2] - 0.2e1*_t115 - _t129 - _t131*_t132 - _t135*_t136 - _t137*_t139 + _t140*_t143*_t144*_t26*_t27 - _t151*_t84 + 0.4e1*_t79*_t80*_t82*params->alpha1[1];
  const double _t153 = (0.1e1 / 0.4e1)*_t152;
  const double _t154 = _t153*_t25;
  const double _t155 = 0.2e1*_t34;
  const double _t156 = _t60*params->alpha1[0];
  const double _t157 = _t156*_t95;
  const double _t158 = _t111*_t131;
  const double _t159 = (0.1e1 / ((params->a[0]) * (params->a[0])));
  const double _t160 = pow(_t7, -0.6e1);
  const double _t161 = (_t99 * _t99 * _t99);
  const double _t162 = (0.1e1 / (_t59 * _t59 * _t59));
  const double _t163 = _t48*_t70;
  const double _t164 = _t114*_t163;
  const double _t165 = (0.3e1 / 0.2e1)*_t24;
  const double _t166 = _t163*_t68;
  const double _t167 = 3.0/_t3;
  const double _t168 = 0.3e1/pow(rs, 0.5e1 / 0.2e1);
  const double _t169 = pow(rs, params->pp[0] - 0.2e1);
  const double _t170 = (_t5 * _t5 * _t5)*params->beta4[0];
  const double _t171 = -0.24e2*_t105*_t169 - _t167*params->beta3[0] + _t168*params->beta1[0] + 0.8e1*_t169*_t170 + 0.16e2*_t169*_t50;
  const double _t172 = 9.0*_t54;
  const double _t173 = _t172*params->beta3[0] + 0.6e1*_t51 + 0.3e1*_t53 + 0.6e1*params->beta2[0];
  const double _t174 = (0.1e1 / ((params->a[2]) * (params->a[2])));
  const double _t175 = pow(_t17, -0.6e1);
  const double _t176 = (_t119 * _t119 * _t119);
  const double _t177 = (0.1e1 / (_t69 * _t69 * _t69));
  const double _t178 = pow(_t7, -0.5e1);
  const double _t179 = _t138*_t178;
  const double _t180 = _t137*_t179;
  const double _t181 = (0.1e1 / 0.2e1)*_t180;
  const double _t182 = 6.0*_t54;
  const double _t183 = _t182*params->beta3[0] + 0.4e1*_t51 + 0.2e1*_t53 + 0.4e1*params->beta2[0];
  const double _t184 = _t1*_t139;
  const double _t185 = _t111*_t57;
  const double _t186 = _t184*_t185;
  const double _t187 = pow(rs, params->pp[2] - 0.2e1);
  const double _t188 = (_t15 * _t15 * _t15)*params->beta4[2];
  const double _t189 = -0.24e2*_t125*_t187 - _t167*params->beta3[2] + _t168*params->beta1[2] + 0.8e1*_t187*_t188 + 0.16e2*_t187*_t63;
  const double _t190 = _t172*params->beta3[2] + 0.6e1*_t64 + 0.3e1*_t65 + 0.6e1*params->beta2[2];
  const double _t191 = pow(_t17, -0.5e1);
  const double _t192 = _t121*_t14*_t191;
  const double _t193 = _t192*_t67;
  const double _t194 = _t120*_t13;
  const double _t195 = (0.1e1 / 0.4e1)*_t24;
  const double _t196 = _t194*_t195;
  const double _t197 = _t182*params->beta3[2] + 0.4e1*_t64 + 0.2e1*_t65 + 0.4e1*params->beta2[2];
  const double _t198 = _t192*_t197;
  const double _t199 = _t117*_t121*_t14;
  const double _t200 = _t128*_t67;
  const double _t201 = _t13*_t199*_t200;
  const double _t202 = (0.3e1 / 0.8e1)*_t24;
  const double _t203 = _t82*params->alpha1[1];
  const double _t204 = 0.12e2*_t164;
  const double _t205 = _t140*_t144*_t27;
  const double _t206 = _t205*params->alpha1[1];
  const double _t207 = 0.6e1*_t151;
  const double _t208 = _t199*_t48;
  const double _t209 = 0.2e1*_t160;
  const double _t210 = _t159*_t162;
  const double _t211 = _t161*_t210;
  const double _t212 = _t1*_t211;
  const double _t213 = pow(_t30, -0.6e1);
  const double _t214 = 0.2e1*_t213;
  const double _t215 = (_t142 * _t142 * _t142);
  const double _t216 = (0.1e1 / ((params->a[1]) * (params->a[1])));
  const double _t217 = (0.1e1 / (_t81 * _t81 * _t81));
  const double _t218 = _t216*_t217;
  const double _t219 = _t215*_t218*_t26;
  const double _t220 = 0.6e1*_t128;
  const double _t221 = _t166*_t220;
  const double _t222 = 0.2e1*_t175;
  const double _t223 = _t174*_t177;
  const double _t224 = _t13*_t176*_t223;
  const double _t225 = pow(rs, params->pp[1] - 0.2e1);
  const double _t226 = (_t28 * _t28 * _t28)*params->beta4[1];
  const double _t227 = -0.24e2*_t148*_t225 - _t167*params->beta3[1] + _t168*params->beta1[1] + 0.8e1*_t225*_t226 + 0.16e2*_t225*_t75;
  const double _t228 = _t173*_t93*_t96;
  const double _t229 = _t172*params->beta3[1] + 0.6e1*_t76 + 0.3e1*_t77 + 0.6e1*params->beta2[1];
  const double _t230 = _t140*_t229;
  const double _t231 = _t133*_t136;
  const double _t232 = 0.2e1*_t71;
  const double _t233 = 0.2e1*_t180;
  const double _t234 = pow(_t30, -0.5e1);
  const double _t235 = _t144*_t234*_t27;
  const double _t236 = _t235*_t79;
  const double _t237 = _t143*_t26;
  const double _t238 = 0.2e1*_t237;
  const double _t239 = _t182*params->beta3[1] + 0.4e1*_t76 + 0.2e1*_t77 + 0.4e1*params->beta2[1];
  const double _t240 = _t235*_t239;
  const double _t241 = _t61*_t94;
  const double _t242 = _t241*_t57;
  const double _t243 = _t134*_t83;
  const double _t244 = _t243*_t79;
  const double _t245 = 0.2e1*_t194;
  const double _t246 = _t151*_t79;
  const double _t247 = _t113*_t71;
  const double _t248 = _t247*_t67;
  const double _t249 = 0.3e1*_t201;
  const double _t250 = -0.6e1*_t100*_t139*params->alpha1[0] - 0.6e1*_t111*_t242 + _t112*_t117*_t190*_t232 + 0.6e1*_t120*_t208 - 0.12e2*_t135*_t203 + 0.6e1*_t143*_t206 + 0.12e2*_t157 + 0.6e1*_t158 - _t171*_t62 + _t183*_t233 + 0.3e1*_t186 + _t189*_t72 - _t193*_t245 - _t198*_t245 - _t203*_t207*_t80 - _t204 - 0.3e1*_t205*_t246*_t26 + _t207*_t244 - _t209*_t212 + _t214*_t219 + _t220*_t248 - _t221 + _t222*_t224 + _t227*_t84 - 0.2e1*_t228*_t61 + _t230*_t231 + _t233*_t57 - _t236*_t238 - _t238*_t240 - _t249;
  const double _t251 = (0.1e1 / 0.8e1)*_t22;
  const double _t252 = _t23*_t251;
  const double _t253 = _t155*_t194;
  const double _t254 = (0.1e1 / ((params->a[0]) * (params->a[0]) * (params->a[0])));
  const double _t255 = pow(_t7, -0.8e1);
  const double _t256 = (_t99 * _t99 * _t99 * _t99);
  const double _t257 = (0.1e1 / (_t59 * _t59 * _t59 * _t59));
  const double _t258 = (_t111 * _t111);
  const double _t259 = 0.4e1/(rs * rs);
  const double _t260 = ((-_t104*_t259*_t6 + _t110 + _t259*_t98) * (-_t104*_t259*_t6 + _t110 + _t259*_t98));
  const double _t261 = (0.1e1 / ((params->a[2]) * (params->a[2]) * (params->a[2])));
  const double _t262 = pow(_t17, -0.8e1);
  const double _t263 = (_t119 * _t119 * _t119 * _t119);
  const double _t264 = (0.1e1 / (_t69 * _t69 * _t69 * _t69));
  const double _t265 = _t100*_t179;
  const double _t266 = (_t128 * _t128);
  const double _t267 = _t247*_t266;
  const double _t268 = pow(_t7, -0.7e1);
  const double _t269 = (0.1e1 / 0.2e1)*_t212*_t268;
  const double _t270 = 9.0*_t108;
  const double _t271 = 0.12e2*_t102;
  const double _t272 = -_t105*_t271 + 0.3e1*_t107 - _t270*params->beta3[0] + _t271*_t50;
  const double _t273 = _t61*_t93;
  const double _t274 = 9.0*pow(rs, -2.5);
  const double _t275 = 0.15e2/pow(rs, 0.7e1 / 0.2e1);
  const double _t276 = pow(rs, params->pp[0] - 0.3e1);
  const double _t277 = 0.96e2*_t276;
  const double _t278 = -0.176e3*_t105*_t276 + _t170*_t277 - _t274*params->beta3[0] + _t275*params->beta1[0] - 0.16e2*_t276*(_t5 * _t5 * _t5 * _t5)*params->beta4[0] + _t277*_t50;
  const double _t279 = ((_t118*_t259 - _t124*_t16*_t259 + _t127) * (_t118*_t259 - _t124*_t16*_t259 + _t127));
  const double _t280 = _t120*_t24*_t48;
  const double _t281 = _t137*_t210;
  const double _t282 = _t224/pow(_t17, 0.7e1);
  const double _t283 = _t195*_t282;
  const double _t284 = _t200*_t208;
  const double _t285 = 0.12e2*_t122;
  const double _t286 = -_t125*_t285 + 0.3e1*_t126 - _t270*params->beta3[2] + _t285*_t63;
  const double _t287 = _t112*_t117*_t286;
  const double _t288 = pow(rs, params->pp[2] - 0.3e1);
  const double _t289 = 0.96e2*_t288;
  const double _t290 = _t72*(-0.176e3*_t125*_t288 - 0.16e2*(_t15 * _t15 * _t15 * _t15)*_t288*params->beta4[2] + _t188*_t289 - _t274*params->beta3[2] + _t275*params->beta1[2] + _t289*_t63);
  const double _t291 = (0.1e1 / 0.16e2)*_t24;
  const double _t292 = 15.0*_t54;
  const double _t293 = _t292*params->beta3[0] + 0.10e2*_t51 + 0.5e1*_t53 + 0.10e2*params->beta2[0];
  const double _t294 = _t194*_t223;
  const double _t295 = _t175*_t294;
  const double _t296 = _t190*_t71;
  const double _t297 = _t112*_t191*_t197*_t296;
  const double _t298 = _t292*params->beta3[2] + 0.10e2*_t64 + 0.5e1*_t65 + 0.10e2*params->beta2[2];
  const double _t299 = _t117*_t296;
  const double _t300 = (_t151 * _t151);
  const double _t301 = 0.16e2*_t143*params->alpha1[1];
  const double _t302 = 0.16e2*_t120*_t48;
  const double _t303 = _t219/pow(_t30, 0.7e1);
  const double _t304 = 0.4e1*_t303;
  const double _t305 = 0.4e1*_t282;
  const double _t306 = pow(rs, params->pp[1] - 0.3e1);
  const double _t307 = 0.96e2*_t306;
  const double _t308 = 0.12e2*_t145;
  const double _t309 = -_t148*_t308 + 0.3e1*_t149 - _t270*params->beta3[1] + _t308*_t75;
  const double _t310 = _t111*_t179;
  const double _t311 = _t218*_t237;
  const double _t312 = _t137*_t138*_t209;
  const double _t313 = _t312*_t57;
  const double _t314 = _t292*params->beta3[1] + 0.10e2*_t76 + 0.5e1*_t77 + 0.10e2*params->beta2[1];

  const double f = -0.2e1*_t10 - _t21*_t24 + _t22*_t23*_t25*_t33;
  const double df_dzeta = _t22*(-_t21*_t34 + _t34*_t38 + _t35*_t37);
  const double d2f_dzeta2 = _t22*(-_t21*_t39 + 0.8e1*_t34*_t41 + 0.12e2*_t35*_t40 + _t38*_t39);
  const double d3f_dzeta3 = _t22*(-_t21*_t42 + 0.36e2*_t34*_t44 + _t38*_t42 + 0.12e2*_t39*_t41 + _t43*zeta);
  const double d4f_dzeta4 = _t22*(-_t21*_t45 + 0.96e2*_t33*_t34*zeta + _t38*_t45 + 0.72e2*_t39*_t44 + 0.16e2*_t41*_t42 + _t43);
  const double df_drs = -_t24*_t49 + _t24*_t74 + _t24*_t87 - _t47 + _t57*_t62;
  const double d2f_drs_dzeta = _t22*(-_t34*_t49 + _t34*_t74 + 0.2e1*_t85*_t88 + _t86*_t89);
  const double d3f_drs_dzeta2 = _t22*(_t37*_t92 - _t39*_t49 + _t39*_t74 + _t39*_t87 + _t90*_t91);
  const double d4f_drs_dzeta3 = _t22*(0.12e2*_t23*_t85*zeta + _t36*_t39*_t90 + 0.18e2*_t40*_t92 - _t42*_t49 + _t42*_t74 + _t42*_t87);
  const double d2f_drs2 = (0.1e1 / 0.2e1)*_t1*_t100*_t101*_t2*_t96 + (0.1e1 / 0.4e1)*_t11*_t117*_t12*_t120*_t121*_t14*_t22*_t23 + _t11*_t22*_t23*_t67*_t68*_t70*params->alpha1[2] - 0.1e1 / 0.2e1*_t111*_t62 - _t116*_t24 - _t130*_t24 - _t154*_t24 + 0.2e1*_t57*_t58*_t60*params->alpha1[0] - _t61*_t95;
  const double d3f_drs2_dzeta = _t22*((0.1e1 / 0.4e1)*_t11*_t117*_t12*_t120*_t121*_t14*_t34 + _t11*_t34*_t67*_t68*_t70*params->alpha1[2] - _t116*_t34 - _t130*_t34 - _t152*_t88 - _t153*_t89);
  const double d4f_drs2_dzeta2 = _t22*((0.1e1 / 0.4e1)*_t11*_t117*_t12*_t120*_t121*_t14*_t39 + _t11*_t39*_t67*_t68*_t70*params->alpha1[2] - _t116*_t39 - _t130*_t39 - _t152*_t155*_t36 - 0.3e1*_t152*_t91 - _t154*_t39);
  const double d3f_drs3 = (0.3e1 / 0.2e1)*_t1*_t111*_t57*_t60*_t94 + (0.1e1 / 0.2e1)*_t1*_t159*_t160*_t161*_t162 + (0.1e1 / 0.4e1)*_t1*_t171*_t58*_t60 + (0.1e1 / 0.2e1)*_t1*_t173*_t60*_t93*_t96 + (0.3e1 / 0.2e1)*_t100*_t101*_t2*_t96*params->alpha1[0] + (0.1e1 / 0.4e1)*_t11*_t112*_t117*_t12*_t190*_t22*_t23*_t70 + (0.3e1 / 0.4e1)*_t11*_t113*_t12*_t128*_t22*_t23*_t67*_t70 + (0.3e1 / 0.4e1)*_t11*_t117*_t120*_t121*_t14*_t22*_t23*params->alpha1[2] + (0.1e1 / 0.4e1)*_t11*_t12*_t174*_t175*_t176*_t177*_t22*_t23 + (0.1e1 / 0.8e1)*_t11*_t12*_t189*_t22*_t23*_t68*_t70 - 0.3e1 / 0.4e1*_t128*_t166*_t24 - 0.3e1*_t157 - 0.3e1 / 0.2e1*_t158 - _t164*_t165 - _t181*_t183 - _t181*_t57 - 0.3e1 / 0.4e1*_t186 - _t193*_t196 - _t196*_t198 - _t201*_t202 - _t25*_t250*_t252;
  const double d4f_drs3_dzeta = _t251*(0.2e1*_t11*_t112*_t117*_t12*_t190*_t34*_t70 + 0.6e1*_t11*_t113*_t12*_t128*_t34*_t67*_t70 + 0.6e1*_t11*_t117*_t120*_t121*_t14*_t34*params->alpha1[2] + 0.2e1*_t11*_t12*_t174*_t175*_t176*_t177*_t34 + _t11*_t12*_t189*_t34*_t68*_t70 - _t193*_t253 - _t198*_t253 - _t204*_t34 - _t221*_t34 - _t249*_t34 - 0.4e1*_t250*_t88 - _t250*_t89);
  const double d4f_drs4 = _t1*_t100*_t101*_t111*_t178*_t2 + (0.1e1 / 0.4e1)*_t1*_t100*_t101*_t160*_t173*_t2*_t57 + (0.1e1 / 0.4e1)*_t1*_t100*_t101*_t160*_t183*_t2*_t293 + (0.1e1 / 0.4e1)*_t1*_t100*_t101*_t160*_t2*_t293*_t57 + (0.5e1 / 0.4e1)*_t1*_t101*_t111*_t178*_t183*_t2*_t57 + _t1*_t101*_t111*_t178*_t2*_t93 + (0.1e1 / 0.2e1)*_t1*_t101*_t171*_t2*_t57*_t96 + (0.1e1 / 0.4e1)*_t1*_t101*_t2*_t258*_t96 + (0.1e1 / 0.8e1)*_t1*_t101*_t2*_t260*_t96 + (0.3e1 / 0.4e1)*_t1*_t254*_t255*_t256*_t257 + _t11*_t112*_t117*_t190*_t22*_t23*_t70*params->alpha1[2] + (0.1e1 / 0.2e1)*_t11*_t112*_t12*_t121*_t128*_t14*_t191*_t22*_t23 + 0.3e1*_t11*_t113*_t128*_t22*_t23*_t67*_t70*params->alpha1[2] + (0.1e1 / 0.4e1)*_t11*_t117*_t12*_t121*_t14*_t189*_t22*_t23*_t67 + (0.1e1 / 0.8e1)*_t11*_t117*_t12*_t121*_t14*_t22*_t23*_t266 + (0.1e1 / 0.16e2)*_t11*_t117*_t12*_t121*_t14*_t22*_t23*_t279 + (0.1e1 / 0.2e1)*_t11*_t12*_t120*_t121*_t128*_t14*_t191*_t22*_t23 + (0.1e1 / 0.8e1)*_t11*_t12*_t120*_t121*_t14*_t175*_t190*_t22*_t23*_t67 + (0.1e1 / 0.8e1)*_t11*_t12*_t120*_t121*_t14*_t175*_t197*_t22*_t23*_t298 + (0.1e1 / 0.8e1)*_t11*_t12*_t120*_t121*_t14*_t175*_t22*_t23*_t298*_t67 + (0.5e1 / 0.8e1)*_t11*_t12*_t121*_t128*_t14*_t191*_t197*_t22*_t23*_t67 + (0.3e1 / 0.8e1)*_t11*_t12*_t22*_t23*_t261*_t262*_t263*_t264 + _t11*_t174*_t175*_t176*_t177*_t22*_t23*params->alpha1[2] + (0.1e1 / 0.2e1)*_t11*_t189*_t22*_t23*_t68*_t70*params->alpha1[2] - 0.3e1 / 0.4e1*_t111*_t160*_t281 + 0.6e1*_t111*_t57*_t60*_t94*params->alpha1[0] - _t128*_t202*_t295 - 0.3e1*_t139*_t185*params->alpha1[0] + 0.2e1*_t159*_t160*_t161*_t162*params->alpha1[0] - 0.1e1 / 0.4e1*_t160*_t272*_t281 - _t165*_t284 - _t171*_t242 + _t171*_t58*_t60*params->alpha1[0] - 0.1e1 / 0.2e1*_t173*_t178*_t183*_t273 - 0.5e1 / 0.4e1*_t173*_t185*_t61*_t96 - _t173*_t269 + 0.2e1*_t173*_t60*_t93*_t96*params->alpha1[0] - _t183*_t265*_t46 - _t183*_t269 - 0.1e1 / 0.2e1*_t189*_t24*_t248 - _t190*_t283 - _t193*_t280 - _t195*_t297 - _t197*_t283 - _t198*_t280 - 0.5e1 / 0.8e1*_t200*_t24*_t299 - _t202*_t267 - 0.3e1 / 0.4e1*_t241*_t258 - _t25*_t291*(0.6e1*_t1*_t100*_t111*_t159*_t160*_t162 + 0.2e1*_t1*_t100*_t159*_t160*_t162*_t272 + 0.10e2*_t1*_t111*_t173*_t57*_t60*_t96 + 0.4e1*_t1*_t159*_t161*_t162*_t173*_t268 + 0.4e1*_t1*_t159*_t161*_t162*_t183*_t268 + 0.4e1*_t1*_t159*_t161*_t162*_t268*_t57 + 0.8e1*_t1*_t171*_t57*_t60*_t94 + 0.4e1*_t1*_t173*_t178*_t183*_t60*_t93 - 0.10e2*_t1*_t179*_t183*_t185 - 0.6e1*_t1*_t254*_t255*_t256*_t257 + 0.6e1*_t1*_t258*_t60*_t94 + 0.2e1*_t1*_t272*_t60*_t93*_t96 + _t1*_t278*_t58*_t60 - 0.8e1*_t1*_t310*_t93 + 0.16e2*_t100*_t101*_t178*_t183*_t2*params->alpha1[0] + 0.16e2*_t100*_t101*_t178*_t2*_t57*params->alpha1[0] + 0.24e2*_t101*_t111*_t2*_t57*_t96*params->alpha1[0] + 0.16e2*_t11*_t112*_t117*_t190*_t70*params->alpha1[2] + 0.8e1*_t11*_t112*_t12*_t121*_t128*_t14*_t191 + 0.48e2*_t11*_t113*_t128*_t67*_t70*params->alpha1[2] + 0.4e1*_t11*_t117*_t12*_t121*_t14*_t189*_t67 + 0.2e1*_t11*_t117*_t12*_t121*_t14*_t266 + _t11*_t117*_t12*_t121*_t14*_t279 + 0.8e1*_t11*_t12*_t120*_t121*_t128*_t14*_t191 + 0.2e1*_t11*_t12*_t120*_t121*_t14*_t175*_t190*_t67 + 0.2e1*_t11*_t12*_t120*_t121*_t14*_t175*_t197*_t298 + 0.2e1*_t11*_t12*_t120*_t121*_t14*_t175*_t298*_t67 + 0.10e2*_t11*_t12*_t121*_t128*_t14*_t191*_t197*_t67 + 0.6e1*_t11*_t12*_t261*_t262*_t263*_t264 + 0.16e2*_t11*_t174*_t175*_t176*_t177*params->alpha1[2] + 0.8e1*_t11*_t189*_t68*_t70*params->alpha1[2] - 0.8e1*_t131*_t171 - _t132*_t171*_t184 + 0.16e2*_t133*_t140*_t229*_t82*params->alpha1[1] + 0.8e1*_t133*_t144*_t151*_t234*_t26*_t27 - 0.4e1*_t133*_t229*_t234*_t239*_t83 + 0.48e2*_t134*_t151*_t79*_t82*params->alpha1[1] - 0.8e1*_t137*_t310 + 0.4e1*_t140*_t144*_t227*_t26*_t27*_t79 + 0.2e1*_t140*_t144*_t26*_t27*_t300 + _t140*_t144*_t26*_t27*((_t141*_t259 - _t147*_t259*_t29 + _t150) * (_t141*_t259 - _t147*_t259*_t29 + _t150)) - _t140*_t231*_t309 + 0.6e1*(_t142 * _t142 * _t142 * _t142)*_t26/(pow(_t30, 0.8e1)*(_t81 * _t81 * _t81 * _t81)*((params->a[1]) * (params->a[1]) * (params->a[1]))) + 0.8e1*_t143*_t144*_t151*_t234*_t26*_t27 + 0.2e1*_t143*_t144*_t213*_t229*_t26*_t27*_t79 + 0.2e1*_t143*_t144*_t213*_t239*_t26*_t27*_t314 + 0.2e1*_t143*_t144*_t213*_t26*_t27*_t314*_t79 + 0.10e2*_t144*_t151*_t234*_t239*_t26*_t27*_t79 - 0.48e2*_t156*_t185*_t94 - 0.16e2*_t156*_t228 - 0.16e2*_t160*_t211*params->alpha1[0] - _t173*_t313 - _t183*_t293*_t312 - 0.2e1*_t184*_t258 - _t184*_t260 - 0.8e1*_t189*_t248 - _t190*_t305 - _t193*_t302 - _t197*_t305 - _t198*_t302 - 0.10e2*_t200*_t299 - 0.24e2*_t206*_t246 - _t207*_t213*_t311 + 0.16e2*_t213*_t215*_t216*_t217*params->alpha1[1] - _t214*_t309*_t311 - _t220*_t295 - _t222*_t286*_t294 - 0.8e1*_t227*_t244 + 0.8e1*_t227*_t80*_t82*params->alpha1[1] - _t229*_t304 - 0.10e2*_t230*_t246*_t83 - _t232*_t287 - _t236*_t301 - _t239*_t304 - _t240*_t301 - 0.6e1*_t243*_t300 - 0.6e1*_t267 - 0.4e1*_t282*_t67 - 0.24e2*_t284 - _t290 - _t293*_t313 - 0.4e1*_t297 - 0.4e1*_t303*_t79 - _t84*(-0.176e3*_t148*_t306 + _t226*_t307 - _t274*params->beta3[1] + _t275*params->beta1[1] - 0.16e2*(_t28 * _t28 * _t28 * _t28)*_t306*params->beta4[1] + _t307*_t75)) - _t252*_t286*_t295 - _t252*_t287*_t71 - _t265*_t46*_t57 - _t269*_t57 - 0.1e1 / 0.4e1*_t272*_t273*_t96 - 0.1e1 / 0.8e1*_t278*_t62 - _t283*_t67 - _t290*_t291;

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = d3f_dzeta3;
  out[4] = d4f_dzeta4;
  out[5] = df_drs;
  out[6] = d2f_drs_dzeta;
  out[7] = d3f_drs_dzeta2;
  out[8] = d4f_drs_dzeta3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dzeta;
  out[11] = d4f_drs2_dzeta2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dzeta;
  out[14] = d4f_drs4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];

  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t1, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[5]*_t1;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t5, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[5]*_t5;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t4*(-0.4e1*_hc0[5] + _hc0[9]*_t1*_t2*_t3)/(na * POW_1_3(na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t5, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[5]*_t5;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t4*(-0.4e1*_hc0[5] + _hc0[9]*_t1*_t2*_t3)/(na * POW_1_3(na));
  const double d3F_dna3 = -0.1e1 / 0.36e2*_hc0[12]/(M_PI*(na * na * na)) + (0.4e1 / 0.27e2)*_hc0[5]*_t2*_t3/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[9]/((M_CBRTPI * M_CBRTPI)*(na * na * POW_1_3(na) * POW_1_3(na)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t5, 0, _hc0);
  const double _t6 = _hc0[12]/M_PI;
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[9]/(M_CBRTPI * M_CBRTPI);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_hc0[5]*_t5;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t4*(-0.4e1*_hc0[5] + _hc0[9]*_t1*_t2*_t3)/(na * POW_1_3(na));
  const double d3F_dna3 = (0.4e1 / 0.27e2)*_hc0[5]*_t2*_t3/(na * na * POW_1_3(na)) - 0.1e1 / 0.36e2*_t6/(na * na * na) - 0.1e1 / 0.36e2*_t7/(na * na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dna4 = (0.1e1 / 0.216e3)*_hc0[14]*_t2/((M_PI * M_CBRTPI)*(na * na * na * na * POW_1_3(na))) - 0.28e2 / 0.81e2*_hc0[5]*_t4/(na * na * na * POW_1_3(na)) + (0.1e1 / 0.9e1)*_t6/(na * na * na * na) + (0.4e1 / 0.81e2)*_t7/(na * na * na * POW_1_3(na) * POW_1_3(na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = _t3*(na - nb);
  const double _t7 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t4, _hc0);
  const double _t5 = _hc0[5]*_t2/(_t1 * POW_1_3(_t1));
  const double _t6 = 0.6e1*_hc0[1]*_t3;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t7*(_t5 + _t6*(_t4 - 0.1e1));
  const double dF_dnb = _hc0[0] - _t7*(_t5 + _t6*(_t4 + 0.1e1));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = _t2/(_t1 * POW_1_3(_t1));
  const double _t8 = _t5 - 0.1e1;
  const double _t11 = (0.1e1 / 0.6e1)*_t1;
  const double _t12 = _t5 + 0.1e1;
  const double _t16 = -_t8;
  const double _t20 = 0.6e1*_t4;
  const double _t23 = _t16*_t20;
  const double _t24 = _t12*_t20;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t5, _hc0);
  const double _t7 = _hc0[5]*_t6;
  const double _t9 = _hc0[1]*_t4;
  const double _t10 = _t8*_t9;
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.3e1)*_t7;
  const double _t15 = 0.8e1*_hc0[5]*_t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t17 = 0.72e2*_hc0[1];
  const double _t18 = _t17/(_t1 * _t1);
  const double _t19 = _hc0[9]*_t6;
  const double _t21 = _hc0[6]*_t20;
  const double _t22 = _hc0[6]*_t6;
  const double _t25 = _hc0[2]*_t24 + _t22;
  const double _t26 = _t15 + _t6*(_t12*_t21 + _t19);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t11*(0.6e1*_t10 + _t7);
  const double dF_dnb = _hc0[0] - _t11*(0.6e1*_t13 + _t7);
  const double d2F_dna2 = -0.1e1 / 0.36e2*_t1*(-_t15 + _t16*_t18 - _t23*(_hc0[2]*_t23 - _t22) + _t6*(-_t19 + _t21*(-_t3*_t4 + 0.1e1))) - 0.2e1*_t10 - _t14;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_t20*_t25*_t8 + _t26 + _t17*_t3/(_t1 * _t1 * _t1)) - _t10 - _t13 - _t14;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t12*_t18 + _t24*_t25 + _t26) - 0.2e1*_t13 - _t14;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = _t4/(_t1 * POW_1_3(_t1));
  const double _t10 = _t7 - 0.1e1;
  const double _t13 = (0.1e1 / 0.6e1)*_t1;
  const double _t14 = _t7 + 0.1e1;
  const double _t18 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t19 = 0.8e1*_t18;
  const double _t21 = -_t10;
  const double _t22 = (0.1e1 / (_t1 * _t1));
  const double _t23 = 0.72e2*_t22;
  const double _t27 = -_t5*_t6;
  const double _t28 = _t27 + 0.1e1;
  const double _t29 = 0.6e1*_t6;
  const double _t33 = _t21*_t29;
  const double _t34 = _t14*_t29;
  const double _t36 = _t10*_t29;
  const double _t37 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t39 = 0.72e2*_t5;
  const double _t47 = _t10*_t6;
  const double _t51 = 0.16e2*_t18*_t4;
  const double _t56 = _t19*_t4;
  const double _t59 = (0.1e1 / 0.216e3)*_t1;
  const double _t60 = _t37*_t39;
  const double _t61 = _t27 - 0.1e1;
  const double _t68 = _t14*_t23;
  const double _t72 = _t29*_t61;
  const double _t74 = _t14*_t22;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1), _t7, _hc0);
  const double _t9 = _hc0[5]*_t8;
  const double _t11 = _hc0[1]*_t6;
  const double _t12 = _t10*_t11;
  const double _t15 = _t11*_t14;
  const double _t16 = (0.1e1 / 0.3e1)*_t9;
  const double _t17 = _hc0[5]*_t4;
  const double _t20 = _t17*_t19;
  const double _t24 = _hc0[1]*_t23;
  const double _t25 = _hc0[9]*_t8;
  const double _t26 = -_t25;
  const double _t30 = _hc0[6]*_t29;
  const double _t31 = _hc0[6]*_t8;
  const double _t32 = _hc0[2]*_t21;
  const double _t35 = _hc0[2]*_t34 + _t31;
  const double _t38 = _hc0[1]*_t37;
  const double _t40 = _t14*_t30 + _t25;
  const double _t41 = _t40*_t8;
  const double _t42 = _t20 + _t41;
  const double _t43 = (0.2e1 / 0.3e1)*_t17*_t18;
  const double _t44 = _hc0[1]*_t21*_t22;
  const double _t45 = _t8*(_hc0[6]*_t33 + _t26);
  const double _t46 = _hc0[2]*_t36 + _t31;
  const double _t48 = _t46*_t47;
  const double _t49 = 0.112e3*_t17/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t50 = _t10*_t30 + _t25;
  const double _t52 = _hc0[12]*_t8;
  const double _t53 = -_t52;
  const double _t54 = _hc0[10]*_t8;
  const double _t55 = _hc0[7]*_t29;
  const double _t57 = _hc0[6]*_t56;
  const double _t58 = _hc0[7]*_t8;
  const double _t62 = _t54 - _t55*_t61;
  const double _t63 = _hc0[9]*_t56;
  const double _t64 = _t63 + _t8*(_hc0[10]*_t34 + _t52);
  const double _t65 = _hc0[3]*_t34 + _t58;
  const double _t66 = _t57 + _t8*(_hc0[7]*_t34 + _t54);
  const double _t67 = (0.1e1 / 0.3e1)*_t35*_t47 + 0.4e1*_t38*_t5;
  const double _t69 = _hc0[2]*_t68 + _t34*_t65 + _t66;
  const double _t70 = 0.144e3*_t35;
  const double _t71 = _hc0[6]*_t68;
  const double _t73 = _t40*_t51 + _t49;
  const double _t75 = _hc0[1]*_t74;
  const double _t76 = _t14*_t35*_t6;
  const double _t77 = (0.1e1 / 0.12e2)*_t41 + _t43;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t13*(0.6e1*_t12 + _t9);
  const double dF_dnb = _hc0[0] - _t13*(0.6e1*_t15 + _t9);
  const double d2F_dna2 = -0.1e1 / 0.36e2*_t1*(-_t20 + _t21*_t24 - _t33*(_t29*_t32 - _t31) + _t8*(_t26 + _t28*_t30)) - 0.2e1*_t12 - _t16;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_t35*_t36 + _t38*_t39 + _t42) - _t12 - _t15 - _t16;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t14*_t24 + _t34*_t35 + _t42) - 0.2e1*_t15 - _t16;
  const double d3F_dna3 = _t43 - 0.6e1*_t44 - 0.1e1 / 0.12e2*_t45 + (0.1e1 / 0.2e1)*_t48 + _t59*(0.1296e4*_hc0[1]*_t21*_t37 + 0.144e3*_t21*_t22*_t46 - _t36*(-_t23*_t32 + _t36*(_hc0[3]*_t36 + _t58) + _t57 + _t8*(_hc0[7]*_t36 + _t54)) - _t49 - _t50*_t51 - _t8*(-_hc0[6]*_t21*_t23 + 0.8e1*_hc0[9]*_t18*_t2*_t3 - _t33*(-_t28*_t55 + _t54) - _t8*(_hc0[10]*_t33 + _t53)));
  const double d3F_dna2_dnb = (0.1e1 / 0.18e2)*_t41 + _t43 - 0.2e1*_t44 - 0.1e1 / 0.36e2*_t45 + (0.1e1 / 0.6e1)*_t48 + _t59*(0.432e3*_hc0[1]*_t37*(0.1e1 - 0.3e1*_t7) + 0.72e2*_t21*_t22*_t35 - _t36*(_hc0[2]*_t60 + _t36*_t65 + _t66) - _t40*_t56 - _t46*_t60 - _t49 - _t50*_t56 - _t8*(_hc0[6]*_t60 - _t33*_t62 + _t64)) + _t67;
  const double d3F_dna_dnb2 = -_t59*(0.1296e4*_hc0[1]*_t5/(_t1 * _t1 * _t1 * _t1) - _t33*_t69 + _t37*_t5*_t70 + 0.432e3*_t38 + _t73 + _t8*(-_t62*_t72 + _t63 + _t71 - _t8*(_hc0[10]*_t72 + _t53))) + _t67 + 0.2e1*_t75 + (0.1e1 / 0.6e1)*_t76 + _t77;
  const double d3F_dnb3 = -_t59*(0.1296e4*_t14*_t38 + _t34*_t69 + _t70*_t74 + _t73 + _t8*(_t34*_t62 + _t64 + _t71)) + 0.6e1*_t75 + (0.1e1 / 0.2e1)*_t76 + _t77;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_pw_params *params;

  assert(p->params != NULL);
  params = (lda_c_pw_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = _t4*_t8;
  const double _t11 = _t7 - 0.1e1;
  const double _t14 = (0.1e1 / 0.6e1)*_t1;
  const double _t15 = _t7 + 0.1e1;
  const double _t19 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t20 = 0.8e1*_t19;
  const double _t22 = (0.1e1 / (_t1 * _t1));
  const double _t23 = -_t11;
  const double _t24 = _t22*_t23;
  const double _t28 = -_t5*_t6;
  const double _t29 = _t28 + 0.1e1;
  const double _t30 = 0.6e1*_t6;
  const double _t35 = _t23*_t30;
  const double _t36 = _t15*_t30;
  const double _t38 = _t11*_t30;
  const double _t39 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t44 = _t15*_t22;
  const double _t50 = _t11*_t6;
  const double _t52 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t53 = 0.112e3*_t52;
  const double _t56 = _t19*_t4;
  const double _t57 = 0.16e2*_t56;
  const double _t63 = 0.72e2*_t24;
  const double _t66 = _t20*_t4;
  const double _t70 = (0.1e1 / 0.216e3)*_t1;
  const double _t71 = 0.1e1 - 0.3e1*_t7;
  const double _t72 = _t39*_t5;
  const double _t74 = _t28 - 0.1e1;
  const double _t77 = 0.72e2*_t72;
  const double _t89 = 0.72e2*_t44;
  const double _t92 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t94 = 0.1296e4*_t5;
  const double _t95 = _t30*_t74;
  const double _t102 = _t15*_t6;
  const double _t109 = _t29*_t30;
  const double _t118 = _t4*_t52;
  const double _t119 = 0.336e3*_t118;
  const double _t120 = 0.3888e4*_t39;
  const double _t121 = 0.24e2*_t56;
  const double _t123 = _t4*_t53;
  const double _t126 = 0.1296e4*_t39;
  const double _t128 = _t11*_t22;
  const double _t130 = 0.72e2*_t128;
  const double _t139 = 0.144e3*_t24;
  const double _t146 = 0.224e3*_t118;
  const double _t147 = 0.864e3*_t39*_t71;
  const double _t150 = 0.432e3*_t39;
  const double _t167 = _t92*_t94;
  const double _t168 = 0.144e3*_t72;
  const double _t176 = 0.144e3*_t44;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1), _t7, _hc0);
  const double _t10 = _hc0[5]*_t9;
  const double _t12 = _hc0[1]*_t6;
  const double _t13 = _t11*_t12;
  const double _t16 = _t12*_t15;
  const double _t17 = (0.1e1 / 0.3e1)*_t10;
  const double _t18 = _hc0[5]*_t4;
  const double _t21 = _t18*_t20;
  const double _t25 = 0.72e2*_hc0[1];
  const double _t26 = _hc0[9]*_t9;
  const double _t27 = -_t26;
  const double _t31 = _hc0[6]*_t30;
  const double _t32 = _t27 + _t29*_t31;
  const double _t33 = _hc0[6]*_t9;
  const double _t34 = _hc0[2]*_t23*_t30 - _t33;
  const double _t37 = _hc0[2]*_t36 + _t33;
  const double _t40 = _hc0[1]*_t39;
  const double _t41 = _t15*_t31 + _t26;
  const double _t42 = _t41*_t9;
  const double _t43 = _t21 + _t42;
  const double _t45 = (0.2e1 / 0.3e1)*_t18*_t19;
  const double _t46 = _hc0[1]*_t24;
  const double _t47 = _hc0[6]*_t35 + _t27;
  const double _t48 = _t47*_t9;
  const double _t49 = _hc0[2]*_t38 + _t33;
  const double _t51 = _t49*_t50;
  const double _t54 = _t18*_t53;
  const double _t55 = _t11*_t31 + _t26;
  const double _t58 = _hc0[12]*_t9;
  const double _t59 = -_t58;
  const double _t60 = _hc0[10]*_t9;
  const double _t61 = _hc0[7]*_t30;
  const double _t62 = -_t29*_t61 + _t60;
  const double _t64 = _hc0[6]*_t63 - 0.8e1*_hc0[9]*_t19*_t2*_t3 + _t35*_t62;
  const double _t65 = _hc0[7]*_t9;
  const double _t67 = _hc0[6]*_t66;
  const double _t68 = -_hc0[2]*_t63 + _t67;
  const double _t69 = _t38*(_hc0[3]*_t38 + _t65) + _t68 + _t9*(_hc0[7]*_t38 + _t60);
  const double _t73 = _t49*_t72;
  const double _t75 = _t60 - _t61*_t74;
  const double _t76 = -_t35*_t75;
  const double _t78 = _hc0[6]*_t77;
  const double _t79 = _hc0[10]*_t36 + _t58;
  const double _t80 = _hc0[9]*_t66;
  const double _t81 = _t79*_t9 + _t80;
  const double _t82 = _t78 + _t81;
  const double _t83 = _hc0[3]*_t36 + _t65;
  const double _t84 = _hc0[7]*_t36 + _t60;
  const double _t85 = _t67 + _t84*_t9;
  const double _t86 = _hc0[2]*_t77 + _t38*_t83 + _t85;
  const double _t87 = 0.4e1*_t40;
  const double _t88 = (0.1e1 / 0.3e1)*_t37*_t50 + _t5*_t87;
  const double _t90 = _hc0[2]*_t89 + _t36*_t83 + _t85;
  const double _t91 = 0.144e3*_t37;
  const double _t93 = _hc0[1]*_t92;
  const double _t96 = _hc0[6]*_t89;
  const double _t97 = _hc0[10]*_t95 + _t59;
  const double _t98 = _t80 - _t9*_t97;
  const double _t99 = _t96 + _t98;
  const double _t100 = _t41*_t57 + _t54;
  const double _t101 = _hc0[1]*_t44;
  const double _t103 = _t102*_t37;
  const double _t104 = (0.1e1 / 0.12e2)*_t42 + _t45;
  const double _t105 = _t36*_t75;
  const double _t106 = _t81 + _t96;
  const double _t107 = (0.56e2 / 0.27e2)*_t18*_t52;
  const double _t108 = _t55*_t56;
  const double _t110 = _hc0[10]*_t109 + _t59;
  const double _t111 = _t110*_t9 + _t64;
  const double _t112 = -_t111;
  const double _t113 = _t112*_t9;
  const double _t114 = _t50*_t69;
  const double _t115 = 0.2240e4*_t18/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t116 = -_t115;
  const double _t117 = 0.31104e5*_t93;
  const double _t122 = _hc0[3]*_t35 - _t65;
  const double _t124 = _hc0[9]*_t123;
  const double _t125 = -_t124;
  const double _t127 = _hc0[6]*_t126;
  const double _t129 = _hc0[12]*_t66;
  const double _t131 = _hc0[14]*_t9;
  const double _t132 = _hc0[13]*_t9;
  const double _t133 = -_t132;
  const double _t134 = _hc0[11]*_t109 + _t133;
  const double _t135 = _hc0[11]*_t9;
  const double _t136 = _hc0[10]*_t66;
  const double _t137 = _hc0[7]*_t130 + _t109*(0.6e1*_hc0[8]*_t29*_t6 - _t135) + _t136;
  const double _t138 = _hc0[6]*_t123;
  const double _t140 = _hc0[7]*_t66;
  const double _t141 = _hc0[8]*_t9;
  const double _t142 = _t41*_t56;
  const double _t143 = _t9*(_t76 + _t78 + _t98);
  const double _t144 = _t50*_t86;
  const double _t145 = 0.15552e5*_t93;
  const double _t148 = _t126*_t37;
  const double _t149 = _t38*_t84 + _t82;
  const double _t151 = _hc0[6]*_t150;
  const double _t152 = _hc0[11]*_t36 + _t132;
  const double _t153 = _t129 + _t9*(_hc0[13]*_t36 + _t131);
  const double _t154 = -0.6e1*_hc0[8]*_t6*_t74 + _t135;
  const double _t155 = _t136 - _t9*(_hc0[11]*_t95 + _t133);
  const double _t156 = _hc0[7]*_t77 + _t155;
  const double _t157 = _hc0[2]*_t150;
  const double _t158 = -_t154;
  const double _t159 = _hc0[4]*_t36 + _t141;
  const double _t160 = _hc0[8]*_t36 + _t135;
  const double _t161 = _t140 + _t160*_t9;
  const double _t162 = _t5*_t93;
  const double _t163 = _t37*_t72;
  const double _t164 = _t9*(_t105 + _t99);
  const double _t165 = _t50*_t90;
  const double _t166 = 0.31104e5*_hc0[1]*_t5/pow(_t1, 0.5e1);
  const double _t169 = _t106 + _t36*_t84;
  const double _t170 = _hc0[7]*_t89;
  const double _t171 = _t136 + _t152*_t9 + _t170;
  const double _t172 = _t124 + _t9*(_hc0[10]*_t89 + _t152*_t36 + _t153);
  const double _t173 = _t155 + _t170;
  const double _t174 = _hc0[3]*_t89 + _t159*_t36 + _t161;
  const double _t175 = 0.6e1*_t40;
  const double _t177 = _t154*_t36;
  const double _t178 = _hc0[2]*_t126*_t15 + _t138 + _t174*_t36 + _t176*_t83 + _t57*_t84 + _t9*(_t171 + _t177);
  const double _t179 = 0.216e3*_t90;
  const double _t180 = _t115 + _t119*_t41 + _t121*_t169 - _t9*(-_t127*_t15 - _t172 - _t176*_t75 + 0.16e2*_t19*_t2*_t3*_t97 - _t36*(_t173 + _t177));
  const double _t181 = _t102*_t90;
  const double _t182 = _t37*_t44;
  const double _t183 = _t107 + (0.8e1 / 0.27e2)*_t142 + (0.1e1 / 0.54e2)*_t164;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t14*(_t10 + 0.6e1*_t13);
  const double dF_dnb = _hc0[0] - _t14*(_t10 + 0.6e1*_t16);
  const double d2F_dna2 = -0.1e1 / 0.36e2*_t1*(-_t21 + _t24*_t25 + _t32*_t9 - _t34*_t35) - 0.2e1*_t13 - _t17;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_t37*_t38 + 0.72e2*_t40*_t5 + _t43) - _t13 - _t16 - _t17;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t25*_t44 + _t36*_t37 + _t43) - 0.2e1*_t16 - _t17;
  const double d3F_dna3 = _t45 - 0.6e1*_t46 - 0.1e1 / 0.12e2*_t48 + (0.1e1 / 0.2e1)*_t51 + _t70*(0.1296e4*_hc0[1]*_t23*_t39 + 0.144e3*_t22*_t23*_t49 - _t38*_t69 - _t54 - _t55*_t57 - _t9*(-_t64 - _t9*(_hc0[10]*_t35 + _t59)));
  const double d3F_dna2_dnb = (0.1e1 / 0.18e2)*_t42 + _t45 - 0.2e1*_t46 - 0.1e1 / 0.36e2*_t48 + (0.1e1 / 0.6e1)*_t51 + _t70*(0.432e3*_hc0[1]*_t39*_t71 + 0.72e2*_t22*_t23*_t37 - _t38*_t86 - _t41*_t66 - _t54 - _t55*_t66 - 0.72e2*_t73 - _t9*(_t76 + _t82)) + _t88;
  const double d3F_dna_dnb2 = 0.2e1*_t101 + (0.1e1 / 0.6e1)*_t103 + _t104 - _t70*(_t100 - _t35*_t90 + 0.432e3*_t40 + _t72*_t91 + _t9*(-_t75*_t95 + _t99) + _t93*_t94) + _t88;
  const double d3F_dnb3 = 0.6e1*_t101 + (0.1e1 / 0.2e1)*_t103 + _t104 - _t70*(_t100 + 0.1296e4*_t15*_t40 + _t36*_t90 + _t44*_t91 + _t9*(_t105 + _t106));
  const double d4F_dna4 = 0.24e2*_hc0[1]*_t23*_t39 - 0.1e1 / 0.1296e4*_t1*(-_t112*_t121 + _t116 + _t117*_t23 + _t119*_t32 - _t120*_t23*_t34 + 0.216e3*_t24*(_t122*_t35 + _t68 + _t9*(-_hc0[7]*_t35 + _t60)) - _t35*(0.1296e4*_hc0[2]*_t23*_t39 - _t122*_t139 - _t138 + 0.6e1*_t23*_t6*(-_hc0[3]*_t63 + _t140 + _t35*(_hc0[4]*_t35 - _t141) + _t9*(-_hc0[8]*_t35 + _t135)) - _t57*_t62 - _t9*(-_t134*_t9 + _t137)) + _t9*(_t109*(-_t134*_t9 + _t137) + _t110*_t57 + _t125 + _t127*_t29 - 0.144e3*_t128*_t62 - _t9*(_hc0[10]*_t130 + _t109*_t134 + _t129 - _t9*(_hc0[13]*_t109 - _t131)))) - _t107 - 0.8e1 / 0.27e2*_t108 - 0.1e1 / 0.54e2*_t113 - 0.1e1 / 0.9e1*_t114 + (0.8e1 / 0.3e1)*_t22*_t23*_t49;
  const double d4F_dna3_dnb = 0.6e1*_hc0[1]*_t23*_t39 + 0.6e1*_hc0[1]*_t39*_t71 + (0.1e1 / 0.1296e4)*_t1*(0.6e1*_t11*_t6*(-_t122*_t77 + _t138 - _t157*_t71 + 0.8e1*_t19*_t2*_t3*_t62 + 0.8e1*_t19*_t2*_t3*_t75 + _t2*_t3*_t8*(_t109*_t158 + _t156) - _t35*(_hc0[3]*_t77 - _t159*_t35 + _t161) - _t63*_t83) - _t111*_t66 - _t116 - _t139*_t86 - _t145*(0.1e1 - 0.2e1*_t7) - _t146*_t47 - _t147*_t49 - _t148*_t23 + 0.16e2*_t149*_t19*_t2*_t3 + 0.112e3*_t2*_t3*_t41*_t52 + 0.72e2*_t39*_t5*_t69 - _t9*(_t110*_t66 + _t125 + _t151*_t71 + _t35*(-_t154*_t35 + _t156) - _t62*_t77 + _t63*_t75 + _t66*_t97 - _t9*(_hc0[10]*_t77 - _t152*_t35 + _t153))) - _t107 - 0.5e1 / 0.27e2*_t108 - 0.1e1 / 0.216e3*_t113 - 0.1e1 / 0.36e2*_t114 - 0.1e1 / 0.9e1*_t142 - 0.1e1 / 0.72e2*_t143 - 0.1e1 / 0.12e2*_t144 + _t22*_t23*_t37 + (0.2e1 / 0.3e1)*_t22*_t23*_t49 - _t73;
  const double d4F_dna2_dnb2 = 0.4e1*_hc0[1]*_t39*_t71 + (0.1e1 / 0.1296e4)*_t1*(_t115 - _t123*_t47 + _t146*_t41 - _t147*_t37 + _t149*_t57 - _t150*_t34 + _t166 + _t167*_t49 + _t168*_t86 + _t169*_t66 + _t38*(_hc0[2]*_t167 + _t138 + _t157 + _t168*_t83 - _t174*_t35 + _t57*_t75 + _t9*(_t158*_t95 + _t173)) - _t63*_t90 + _t9*(_hc0[6]*_t167 + _t151 + _t168*_t84 + _t172 + _t38*(_t160*_t36 + _t171) + _t57*_t79)) - _t107 - 0.2e1 / 0.27e2*_t108 - 0.2e1 / 0.9e1*_t142 - 0.1e1 / 0.108e3*_t143 - 0.1e1 / 0.18e2*_t144 - 0.12e2*_t162 - 0.4e1 / 0.3e1*_t163 - 0.1e1 / 0.108e3*_t164 - 0.1e1 / 0.18e2*_t165 + (0.2e1 / 0.3e1)*_t22*_t23*_t37 - 0.2e1 / 0.3e1*_t73 - _t87;
  const double d4F_dna_dnb3 = (0.1e1 / 0.1296e4)*_t1*(_t145 + _t148 + _t166 + _t178*_t38 + _t179*_t72 + _t180 + 0.3888e4*_t37*_t5*_t92) - _t15*_t175 - 0.18e2*_t162 - 0.2e1*_t163 - 0.1e1 / 0.12e2*_t165 - _t175 - 0.1e1 / 0.36e2*_t181 - 0.2e1 / 0.3e1*_t182 - _t183;
  const double d4F_dnb4 = (0.1e1 / 0.1296e4)*_t1*(_t117*_t15 + _t120*_t15*_t37 + _t178*_t36 + _t179*_t44 + _t180) - 0.24e2*_t15*_t40 - 0.1e1 / 0.9e1*_t181 - 0.8e1 / 0.3e1*_t182 - _t183;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
}
#endif
