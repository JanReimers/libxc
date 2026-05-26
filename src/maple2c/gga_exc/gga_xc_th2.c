/*
  Generated from python/gga_exc/gga_xc_th2.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_xc_th2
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
  double _hc0[6];
  XX(p, z, xs0, _hc0);
  double _hc1[6];
  XX(p, -z, xs1, _hc1);
  double _hc2[15];
  YY(p, z, xt, xs0, xs1, _hc2);
  const double _t1 = (rs * rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t2*_t3;
  const double _t5 = (_t4 * POW_1_3(_t4));
  const double _t6 = M_CBRT3;
  const double _t7 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t8 = _t6*_t7;
  const double _t9 = 0.23939249999999998*_t8;
  const double _t10 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t11 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t12 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t13 = _t11*_t12;
  const double _t14 = 0.034275937499999999*_t13;
  const double _t15 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t16 = sqrt(0.6e1);
  const double _t17 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t18 = _t16*_t17;
  const double _t19 = 0.1507396875*_t18;
  const double _t20 = z - 0.1e1;
  const double _t21 = -_t2*_t20;
  const double _t22 = (_t21 * POW_1_3(_t21));
  const double _t23 = (_t21 * POW_1_3(_t21) * POW_1_3(_t21));
  const double _t24 = pow(_t21, 0.3e1 / 0.2e1);
  const double _t25 = pow(_t4, 0.7e1 / 0.6e1);
  const double _t26 = M_SQRT2;
  const double _t27 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t28 = pow(M_PI, -0.7e1 / 0.6e1);
  const double _t29 = _t26*_t27*_t28;
  const double _t30 = 0.32966437500000001*_t29;
  const double _t31 = pow(_t4, 0.13e2 / 0.12e2);
  const double _t32 = pow(0.2e1, 0.3e1 / 0.4e1);
  const double _t33 = pow(0.3e1, 0.1e1 / 0.12e2);
  const double _t34 = pow(M_PI, -0.13e2 / 0.12e2);
  const double _t35 = _t32*_t33*_t34;
  const double _t36 = 0.12728081250000001*_t35;
  const double _t37 = (_t20 * _t20);
  const double _t38 = (_t3 * _t3);
  const double _t39 = _t37 + _t38;
  const double _t40 = (0.1e1 / (M_PI * M_PI));
  const double _t41 = pow(rs, -0.6e1);
  const double _t42 = _t40*_t41;
  const double _t43 = _t39*_t42;
  const double _t44 = 0.0062797781249999997*_t43;
  const double _t45 = pow(_t21, 0.7e1 / 0.6e1);
  const double _t46 = pow(_t21, 0.13e2 / 0.12e2);
  const double _t47 = ((_hc0[0]) * (_hc0[0]));
  const double _t48 = ((_hc1[0]) * (_hc1[0]));
  const double _t49 = _t47 + _t48;
  const double _t50 = _t43*_t49;
  const double _t51 = pow(_t4, 1.6666666666666665);
  const double _t52 = pow(_t21, 1.6666666666666665);
  const double _t53 = _t51 + _t52;
  const double _t54 = pow(M_PI, -1.6666666666666665);
  const double _t55 = (z * z);
  const double _t56 = _t54*_t55;
  const double _t57 = _t53*_t56;
  const double _t58 = _t10 + _t23;
  const double _t59 = _t13*_t58;
  const double _t60 = 0.0029097843750000001*_t59;
  const double _t61 = _t22 + _t5;
  const double _t62 = _t55*_t8;
  const double _t63 = _t61*_t62;
  const double _t64 = _hc0[0] + _hc1[0];
  const double _t65 = 0.0068972343750000002*_t59;
  const double _t66 = _t15 + _t24;
  const double _t67 = _t18*_t66;
  const double _t68 = _t55*_t67;
  const double _t69 = 0.0068893593749999992*_t67;
  const double _t70 = pow(_t4, 0.11e2 / 0.6e1);
  const double _t71 = pow(_t21, 0.11e2 / 0.6e1);
  const double _t72 = _t70 + _t71;
  const double _t73 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t74 = pow(M_PI, -0.11e2 / 0.6e1);
  const double _t75 = _t26*_t73*_t74;
  const double _t76 = _t72*_t75;
  const double _t77 = 0.0033765281250000001*_t76;
  const double _t78 = _t25 + _t45;
  const double _t79 = _t29*_t55;
  const double _t80 = _t78*_t79;
  const double _t81 = 0.0016802742187499999*_t76;
  const double _t82 = pow(_t4, 0.17e2 / 0.12e2);
  const double _t83 = pow(_t21, 0.17e2 / 0.12e2);
  const double _t84 = _t82 + _t83;
  const double _t85 = pow(0.3e1, 0.5e1 / 0.12e2);
  const double _t86 = pow(M_PI, -0.17e2 / 0.12e2);
  const double _t87 = _t32*_t85*_t86;
  const double _t88 = 0.008499703124999999*_t87;
  const double _t89 = _t84*_t88;
  const double _t90 = _t49*_t59;
  const double _t91 = _t49*_t76;
  const double _t92 = (0.4e1 / 0.3e1)*M_PI;
  const double _t93 = _t1*_t92;
  const double _t94 = -_t20;
  const double _t95 = (_t94 * _t94);
  const double _t96 = _t42*(_t38 + _t95);
  const double _t97 = 0.0001080219375*_t96;
  const double _t98 = _hc1[0]*_hc1[1];
  const double _t99 = _t2*_t94;
  const double _t100 = _t10 + (_t99 * POW_1_3(_t99) * POW_1_3(_t99));
  const double _t101 = _t100*_t13;
  const double _t102 = 0.0038171906250000004*_t101;
  const double _t103 = _t75*(_t70 + pow(_t99, 0.11e2 / 0.6e1));
  const double _t104 = 0.0016802742187499999*_t103;
  const double _t105 = 0.0033765281250000001*_t103;
  const double _t106 = _t82 + pow(_t99, 0.17e2 / 0.12e2);
  const double _t107 = _t106*_t88;
  const double _t108 = 0.0010060546875*_t76;
  const double _t109 = ((_hc1[1]) * (_hc1[1]));
  const double _t110 = _hc0[0]*_hc0[1];
  const double _t111 = ((_hc0[1]) * (_hc0[1]));
  const double _t112 = _t42*(0.0062797781249999997*_t37 + 0.0062797781249999997*_t38) + _t60;
  const double _t113 = _t93*(_t112 - _t77);
  const double _t114 = (0.1e1 / (_t3));
  const double _t115 = (0.1e1 / (_t20));
  const double _t116 = _t114*_t51 + _t115*_t52;
  const double _t117 = _t116*_t56;
  const double _t118 = 0.26485109294820769*_t54;
  const double _t119 = _t53*z;
  const double _t120 = 0.025119112499999999*_t42;
  const double _t121 = _t120*z;
  const double _t122 = _t10*_t114;
  const double _t123 = _t115*_t23;
  const double _t124 = _t122 + _t123;
  const double _t125 = 0.0048496406250000002*_t13;
  const double _t126 = _t124*_t125;
  const double _t127 = _t114*_t15;
  const double _t128 = _t115*_t24;
  const double _t129 = _t127 + _t128;
  const double _t130 = _t129*_t18;
  const double _t131 = 0.010334039062499998*_t130;
  const double _t132 = _t124*_t13;
  const double _t133 = 0.011495390625000001*_t132;
  const double _t134 = _hc0[3] - _hc1[3];
  const double _t135 = 0.56558249999999999*_t8;
  const double _t136 = _t61*z;
  const double _t137 = _t114*_t5;
  const double _t138 = _t115*_t22;
  const double _t139 = _t137 + _t138;
  const double _t140 = _t139*_t62;
  const double _t141 = 0.057126562499999999*_t13;
  const double _t142 = 0.22610953125*_t18;
  const double _t143 = 0.36471562499999999*_t18;
  const double _t144 = _hc0[0]*_hc0[3] - _hc1[0]*_hc1[3];
  const double _t145 = 0.0001080219375*_t43;
  const double _t146 = _t42*z;
  const double _t147 = 0.0038171906250000004*_t59;
  const double _t148 = 0.13788754687499999*_t35;
  const double _t149 = _t114*_t31;
  const double _t150 = _t115*_t46;
  const double _t151 = _t114*_t70 + _t115*_t71;
  const double _t152 = _t151*_t75;
  const double _t153 = _t152*_t49;
  const double _t154 = 0.0061903015625000002*_t152;
  const double _t155 = _t114*_t82 + _t115*_t83;
  const double _t156 = _t155*_t87;
  const double _t157 = 0.012041246093749999*_t156;
  const double _t158 = 0.0030805027343749998*_t152;
  const double _t159 = 0.10005074999999999*_t29;
  const double _t160 = _t114*_t25;
  const double _t161 = _t115*_t45;
  const double _t162 = _t160 + _t161;
  const double _t163 = 0.38460843750000001*_t29;
  const double _t164 = 0.31918999999999997*_t8;
  const double _t165 = _t137*_t164 + _t138*_t164;
  const double _t166 = 0.00043208774999999998*_t146;
  const double _t167 = _hc1[0]*_hc1[4] + _hc1[1]*_hc1[3];
  const double _t168 = 0.0063619843750000009*_t132;
  const double _t169 = _hc0[0]*_hc0[4] + _hc0[1]*_hc0[3];
  const double _t170 = (0.1e1 / (_t38));
  const double _t171 = _t170*_t5;
  const double _t172 = 0.10639666666666664*_t8;
  const double _t173 = _t10*_t170;
  const double _t174 = 0.038084374999999997*_t13;
  const double _t175 = _t15*_t170;
  const double _t176 = 0.113054765625*_t18;
  const double _t177 = (0.1e1 / (_t37));
  const double _t178 = _t177*_t22;
  const double _t179 = _t177*_t23;
  const double _t180 = _t177*_t24;
  const double _t181 = _t170*_t25;
  const double _t182 = 0.064101406250000048*_t29;
  const double _t183 = 0.011490628906249994*_t35;
  const double _t184 = _t177*_t45;
  const double _t185 = _hc0[5] + _hc1[5];
  const double _t186 = _hc0[0]*_hc0[5] + ((_hc0[3]) * (_hc0[3])) + _hc1[0]*_hc1[5] + ((_hc1[3]) * (_hc1[3]));
  const double _t187 = _t13*(_t173 + _t179);
  const double _t188 = _t18*(_t175 + _t180);
  const double _t189 = _t75*(_t170*_t70 + _t177*_t71);
  const double _t190 = 0.022990781250000002*_t132;
  const double _t191 = _t64*_t87;
  const double _t192 = 0.23939250000000001*_t8;
  const double _t193 = 0.068551874999999984*_t13;
  const double _t194 = 0.16483218749999995*_t29;
  const double _t195 = 0.031820203125000002*_t35;
  const double _t196 = 0.018839334374999999*_t43;
  const double _t197 = _hc2[0]*_t96;
  const double _t198 = _t56*(_t51 + pow(_t99, 1.6666666666666665));
  const double _t199 = _hc2[0]*_t101;
  const double _t200 = _t62*(_t5 + (_t99 * POW_1_3(_t99)));
  const double _t201 = _t101*_t64;
  const double _t202 = _t18*_t64*(_t15 + pow(_t99, 0.3e1 / 0.2e1));
  const double _t203 = _t103*_t49;
  const double _t204 = (rs * rs);
  const double _t205 = _t204*_t92;
  const double _t206 = 0.00032406581250000001*_t96;
  const double _t207 = 0.013794468749999997*_t59;
  const double _t208 = 0.0058195687500000003*_t59;
  const double _t209 = 0.010334039062500001*_t67;
  const double _t210 = 0.011451571875*_t101;
  const double _t211 = 0.00504082265625*_t103;
  const double _t212 = 0.010129584375*_t103;
  const double _t213 = 0.025499109374999995*_t106;
  const double _t214 = 0.0025151367187499999*_t76;
  const double _t215 = 0.11425312500000001*_t13;
  const double _t216 = 0.034471886718750011*_t35;
  const double _t217 = 0.5652738281249996*_t18;
  const double _t218 = 0.24724828125000009*_t29;

  const double f = _t93*(_hc2[0]*_t44 + _hc2[0]*_t60 - _hc2[0]*_t77 + _t10*_t14 + _t14*_t23 - _t15*_t19 - _t19*_t24 + _t22*_t9 - _t25*_t30 - _t30*_t45 + _t31*_t36 + _t36*_t46 + _t5*_t9 - 5.4010968749999998e-5*_t50 + 0.13242554647410384*_t57 + 0.28279124999999999*_t63 + _t64*_t65 + _t64*_t69 - _t64*_t81 - _t64*_t89 - 0.18235781249999999*_t68 - 0.050025374999999997*_t80 - 0.0019085953125000002*_t90 + 0.00050302734375*_t91);
  const double df_dxs1 = -_t93*(_hc1[1]*_t104 + _hc1[1]*_t107 - _hc1[1]*_t65 - _hc1[1]*_t69 + _hc2[1]*_t105 - _hc2[1]*_t44 - _hc2[1]*_t60 + _t102*_t98 - _t108*_t98 + _t97*_t98);
  const double d2f_dxs12 = -_t93*(_hc2[2]*_t105 - _hc2[2]*_t44 - _hc2[2]*_t60 + _t102*_t109 - _t108*_t109 + _t109*_t97);
  const double df_dxs0 = -_t93*(_hc0[1]*_t104 + _hc0[1]*_t107 - _hc0[1]*_t65 - _hc0[1]*_t69 + _hc2[3]*_t105 - _hc2[3]*_t44 - _hc2[3]*_t60 + _t102*_t110 - _t108*_t110 + _t110*_t97);
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = -_t93*(_hc2[5]*_t105 - _hc2[5]*_t44 - _hc2[5]*_t60 + _t102*_t111 - _t108*_t111 + _t111*_t97);
  const double df_dxt = _hc2[6]*_t113;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _hc2[9]*_t113;
  const double df_dz = _t93*(_hc2[0]*_t121 + _hc2[0]*_t126 - _hc2[0]*_t154 + _hc2[10]*_t44 + _hc2[10]*_t60 - _hc2[10]*_t77 + _t108*_t144 + 0.2207092441235064*_t117 + _t118*_t119 + _t122*_t141 + _t123*_t141 - _t127*_t142 - _t128*_t142 - 0.27353671874999996*_t130*_t55 + _t131*_t64 - 0.0031809921875000004*_t132*_t49 + _t133*_t64 + _t134*_t65 + _t134*_t69 - _t134*_t81 - _t134*_t89 + _t135*_t136 + 0.37705499999999997*_t140 - _t143*_t66*z - _t144*_t145 - _t144*_t147 - 0.00021604387499999999*_t146*_t49 + _t148*_t149 + _t148*_t150 + 0.00092221679687499991*_t153 - _t157*_t64 - _t158*_t64 - _t159*_t78*z - _t160*_t163 - _t161*_t163 - 0.058362937500000003*_t162*_t79 + _t165);
  const double d2f_dz_dxs1 = _t93*(_hc1[1]*_t131 + _hc1[1]*_t133 - _hc1[1]*_t157 - _hc1[1]*_t158 - _hc1[4]*_t65 - _hc1[4]*_t69 + _hc1[4]*_t81 + _hc1[4]*_t89 + _hc2[1]*_t121 + _hc2[1]*_t126 - _hc2[1]*_t154 + _hc2[11]*_t44 + _hc2[11]*_t60 - _hc2[11]*_t77 - _t108*_t167 + _t145*_t167 + _t147*_t167 + 0.0018444335937499998*_t152*_t98 - _t166*_t98 - _t168*_t98);
  const double d2f_dz_dxs0 = _t93*(0.0018444335937499998*_hc0[0]*_hc0[1]*_t151*_t26*_t73*_t74 + 0.011495390625000001*_hc0[1]*_t11*_t12*_t124 + 0.010334039062499998*_hc0[1]*_t129*_t16*_t17 - _hc0[1]*_t157 - _hc0[1]*_t158 + 0.0068972343750000002*_hc0[4]*_t11*_t12*_t58 + 0.0068893593749999992*_hc0[4]*_t16*_t17*_t66 - _hc0[4]*_t81 - _hc0[4]*_t89 + 0.0029097843750000001*_hc2[12]*_t11*_t12*_t58 + 0.0062797781249999997*_hc2[12]*_t39*_t40*_t41 - _hc2[12]*_t77 + 0.0048496406250000002*_hc2[3]*_t11*_t12*_t124 - _hc2[3]*_t154 + 0.025119112499999999*_hc2[3]*_t40*_t41*z - _t110*_t166 - _t110*_t168 - _t145*_t169 - _t147*_t169 + 0.0010060546875*_t169*_t26*_t72*_t73*_t74);
  const double d2f_dz_dxt = _hc2[6]*_t93*(_t121 + _t126 - _t154);
  const double d2f_dz2 = _t93*(_hc2[0]*_t120 + 0.0032330937500000007*_hc2[0]*_t187 - 0.0051585846354166662*_hc2[0]*_t189 + 0.0096992812500000004*_hc2[10]*_t132 + 0.050238224999999997*_hc2[10]*_t146 - 0.012380603125*_hc2[10]*_t152 + _hc2[14]*_t44 + _hc2[14]*_t60 - _hc2[14]*_t77 + _t108*_t186 + 0.88283697649402559*_t116*_t54*z + _t118*_t51 + _t118*_t52 + 0.020668078124999996*_t130*_t134 - 1.0941468749999999*_t130*z - 0.012723968750000002*_t132*_t144 - 0.0061610054687499995*_t134*_t152 - 0.024082492187499999*_t134*_t156 + _t134*_t190 + _t135*_t22 + _t135*_t5 + 1.5082199999999999*_t139*_t8*z - _t143*_t15 - _t143*_t24 - 0.00086417549999999997*_t144*_t146 + 0.0036888671874999997*_t144*_t152 - _t145*_t186 - _t147*_t186 - _t159*_t25 - _t159*_t45 - 0.23345175000000001*_t162*_t29*z + _t170*_t183*_t31 + _t171*_t172 + _t172*_t178 + _t173*_t174 + _t174*_t179 - _t175*_t176 - _t176*_t180 + _t177*_t183*_t46 - _t181*_t182 - _t182*_t184 + _t185*_t65 + _t185*_t69 - _t185*_t81 - _t185*_t89 - 0.0021206614583333342*_t187*_t49 + 0.0076635937500000029*_t187*_t64 - 0.13676835937499998*_t188*_t55 + 0.005167019531249999*_t188*_t64 + 0.0007685139973958331*_t189*_t49 - 0.0025670856119791663*_t189*_t64 - 0.0050171858723958331*_t191*(_t170*_t82 + _t177*_t83) - _t42*(0.00021604387499999999*_t47 + 0.00021604387499999999*_t48) + 0.14713949608233756*_t56*(_t170*_t51 + _t177*_t52) + 0.12568499999999999*_t62*(_t171 + _t178) - 0.0097271562500000075*_t79*(_t181 + _t184));
  const double df_drs = _t205*(_hc2[0]*_t196 + 0.0087293531250000004*_hc2[0]*_t59 + 0.0084413203125000003*_hc2[0]*_t76 - _t10*_t193 + _t142*_t15 + _t142*_t24 + 0.010624628906250003*_t191*_t84 - _t192*_t22 - _t192*_t5 - _t193*_t23 + _t194*_t25 + _t194*_t45 - _t195*_t31 - _t195*_t46 - 0.037678668749999998*_t197 - 0.66212773237051925*_t198 - 0.014548921875000001*_t199 - 1.131165*_t200 - 0.034486171874999999*_t201 - 0.031002117187499997*_t202 - 0.0027666503906250001*_t203 + 0.00016203290625000001*_t50 + 0.39727663942231151*_t57 + 0.020691703125000002*_t59*_t64 + 0.84837374999999993*_t63 + 0.020668078124999996*_t64*_t67 + 0.0042006855468750002*_t64*_t76 + 0.27353671875000007*_t68 + 0.025012687499999992*_t80 + 0.0038171906250000012*_t90 + 0.0015090820312500001*_t91);
  const double d2f_drs_dxs1 = _t205*(0.019085953125000003*_hc1[0]*_hc1[1]*_t11*_t12*_t58 + 0.00064813162500000003*_hc1[0]*_hc1[1]*_t39*_t40*_t41 - _hc1[1]*_t207 - _hc1[1]*_t209 - _hc1[1]*_t211 - _hc1[1]*_t213*_t87 + 0.0092415082031250002*_hc1[1]*_t26*_t72*_t73*_t74 + 0.036123738281249998*_hc1[1]*_t32*_t84*_t85*_t86 - _hc2[1]*_t196 - _hc2[1]*_t208 - _hc2[1]*_t212 + 0.018570904687500001*_hc2[1]*_t26*_t72*_t73*_t74 - _t206*_t98 - _t210*_t98 - _t214*_t98);
  const double d2f_drs_dxs0 = _t205*(0.019085953125000003*_hc0[0]*_hc0[1]*_t11*_t12*_t58 + 0.00064813162500000003*_hc0[0]*_hc0[1]*_t39*_t40*_t41 - _hc0[1]*_t207 - _hc0[1]*_t209 - _hc0[1]*_t211 - _hc0[1]*_t213*_t87 + 0.0092415082031250002*_hc0[1]*_t26*_t72*_t73*_t74 + 0.036123738281249998*_hc0[1]*_t32*_t84*_t85*_t86 - _hc2[3]*_t196 - _hc2[3]*_t208 - _hc2[3]*_t212 + 0.018570904687500001*_hc2[3]*_t26*_t72*_t73*_t74 - _t110*_t206 - _t110*_t210 - _t110*_t214);
  const double d2f_drs_dxt = 0.4e1*M_PI*_hc2[6]*_t204*(-_t100*_t125 + _t112 - 0.1e1 / 0.3e1*_t42*(0.037678668749999998*_t38 + 0.037678668749999998*_t95) + 0.0028137734375000001*_t76);
  const double d2f_drs_dz = _t205*(-0.0096992812500000022*_hc2[0]*_t132 - 0.075357337499999996*_hc2[0]*_t146 + 0.01547575390625*_hc2[0]*_t151*_t26*_t73*_t74 - _hc2[10]*_t196 - _hc2[10]*_t208 + 0.0084413203125000003*_hc2[10]*_t26*_t72*_t73*_t74 + 0.0063619843750000026*_t11*_t12*_t124*_t49 + 0.0076343812500000025*_t11*_t12*_t144*_t58 + 0.33916429687500005*_t114*_t15*_t16*_t17 + 0.19230421875000014*_t114*_t25*_t26*_t27*_t28 + 0.33916429687500005*_t115*_t16*_t17*_t24 + 0.19230421875000014*_t115*_t26*_t27*_t28*_t45 - 0.44141848824701269*_t117 - 0.52970218589641549*_t119*_t54 - _t122*_t215 - _t123*_t215 + 0.41030507812500017*_t129*_t16*_t17*_t55 - 0.015501058593750002*_t130*_t64 - _t134*_t207 - _t134*_t209 + 0.0042006855468750002*_t134*_t26*_t72*_t73*_t74 + 0.010624628906250003*_t134*_t32*_t84*_t85*_t86 - 0.5655825000000001*_t136*_t8 - 0.37705499999999992*_t140 - _t144*_t214 + 0.00032406581250000001*_t144*_t39*_t40*_t41 - _t149*_t216 - _t150*_t216 + 0.0077012568359374999*_t151*_t26*_t64*_t73*_t74 - 0.0023055419921875005*_t153 + 0.015051557617187503*_t155*_t32*_t64*_t85*_t86 + 0.54707343750000015*_t16*_t17*_t66*z + 0.029181468749999995*_t162*_t26*_t27*_t28*_t55 - _t165 - _t190*_t64 + 0.050025374999999983*_t26*_t27*_t28*_t78*z + 0.00064813162500000003*_t40*_t41*_t49*z);
  const double d2f_drs2 = _t92*rs*(0.1047522375*_hc2[0]*_t11*_t12*_t58 + 0.30142934999999998*_hc2[0]*_t39*_t40*_t41 - 0.029544621093750001*_hc2[0]*_t76 + 0.20565562500000001*_t10*_t11*_t12 + 0.20565562500000001*_t11*_t12*_t23 + 0.2483004375*_t11*_t12*_t58*_t64 - _t15*_t217 + 0.21184780078124998*_t16*_t17*_t64*_t66 - 0.023905415039062489*_t191*_t84 - 0.22607201249999997*_t197 - 3.9727663942231155*_t198 - 0.08729353125*_t199 - 6.7869899999999994*_t200 - 0.20691703124999999*_t201 - 0.18601270312499998*_t202 - 0.01659990234375*_t203 - _t217*_t24 - _t218*_t25 - _t218*_t45 + 0.47878500000000024*_t22*_t6*_t7 + 0.021001391601562502*_t26*_t49*_t72*_t73*_t74 + 0.039775253906250363*_t31*_t32*_t33*_t34 + 0.039775253906250363*_t32*_t33*_t34*_t46 + 0.47878500000000024*_t5*_t6*_t7 - 0.00064813162499999981*_t50 + 4.767319673067739*_t53*_t54*_t55 + 7.3525725*_t55*_t6*_t61*_t7 - 0.014702399414062491*_t64*_t76 - 0.68384179687499991*_t68 - 0.03751903124999989*_t80 - 0.01145157187499999*_t90);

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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (na * POW_1_3(na));
  const double _t2 = sqrt(gaa)/_t1;
  const double _t3 = M_CBRT2;
  const double _t4 = _t2*_t3;
  const double _t5 = (na * na);
  const double _t6 = _t3*(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = M_SQRT2*pow(na, 0.3e1 / 0.2e1);
  const double _t9 = pow(0.2e1, 0.1e1 / 0.6e1)*pow(na, 0.11e2 / 0.6e1);
  double _hc0[15];
  YY(p, 0, _t2, _t4, _t4, _hc0);
  double _hc1[6];
  XX(p, 0, _t4, _hc1);
  const double _t8 = ((_hc1[0]) * (_hc1[0]));

  const double zk = (0.022328099999999997*_hc0[0]*_t5 + 0.015518850000000001*_hc0[0]*_t6 - 0.036016300000000001*_hc0[0]*_t9 + 0.073570499999999997*_hc1[0]*_t6 + 0.073486499999999982*_hc1[0]*_t7 - 0.035845849999999999*_hc1[0]*_t9 - 0.09066349999999998*pow(0.2e1, 0.7e1 / 0.12e2)*_hc1[0]*pow(na, 0.17e2 / 0.12e2) + 0.63837999999999995*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t1 - 0.00038407799999999994*_t5*_t8 - 0.020358350000000001*_t6*_t8 + 0.182805*_t6 - 0.80394500000000002*_t7 + 0.010731249999999999*_t8*_t9 + 0.33941549999999998*pow(0.2e1, 0.11e2 / 0.12e2)*pow(na, 0.13e2 / 0.12e2) - 0.87910500000000003*pow(0.2e1, 0.5e1 / 0.6e1)*pow(na, 0.7e1 / 0.6e1))/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (na * POW_1_3(na));
  const double _t3 = _t1/_t2;
  const double _t4 = M_CBRT2;
  const double _t5 = _t3*_t4;
  const double _t6 = (na * na);
  const double _t7 = _t4*(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = M_SQRT2;
  const double _t9 = _t8*pow(na, 0.3e1 / 0.2e1);
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t12 = pow(0.2e1, 0.11e2 / 0.12e2);
  const double _t14 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t15 = _t14*pow(na, 0.11e2 / 0.6e1);
  const double _t17 = (POW_1_3(na) * POW_1_3(na));
  const double _t18 = _t17*_t4;
  const double _t19 = sqrt(na);
  const double _t20 = _t19*_t8;
  const double _t21 = POW_1_3(na);
  const double _t22 = _t10*_t21;
  const double _t23 = pow(na, 0.1e1 / 0.6e1);
  const double _t24 = _t12*pow(na, 0.1e1 / 0.12e2);
  const double _t25 = pow(na, 0.5e1 / 0.6e1);
  const double _t26 = _t14*_t25;
  const double _t28 = (0.1e1 / (_t19));
  const double _t31 = (0.1e1 / (_t17));
  const double _t33 = (0.1e1 / (_t21));
  double _hc0[15];
  YY(p, 0, _t3, _t5, _t5, _hc0);
  double _hc1[6];
  XX(p, 0, _t5, _hc1);
  const double _t13 = ((_hc1[0]) * (_hc1[0]));
  const double _t16 = pow(0.2e1, 0.7e1 / 0.12e2)*_hc1[0];
  const double _t27 = _hc1[0]*_t18;
  const double _t29 = _hc1[1]*_t1;
  const double _t30 = _t28*_t29*_t8;
  const double _t32 = _t10*_t29*_t31;
  const double _t34 = _hc0[1]*_t4 + _hc0[3]*_t4 + _hc0[6];
  const double _t35 = _t1*_t34;

  const double zk = (-0.036016300000000001*_hc0[0]*_t15 + 0.022328099999999997*_hc0[0]*_t6 + 0.015518850000000001*_hc0[0]*_t7 - 0.035845849999999999*_hc1[0]*_t15 + 0.073570499999999997*_hc1[0]*_t7 + 0.073486499999999982*_hc1[0]*_t9 + 0.63837999999999995*_t10*_t2 - 0.87910500000000003*_t11*pow(na, 0.7e1 / 0.6e1) + 0.33941549999999998*_t12*pow(na, 0.13e2 / 0.12e2) + 0.010731249999999999*_t13*_t15 - 0.00038407799999999994*_t13*_t6 - 0.020358350000000001*_t13*_t7 - 0.09066349999999998*_t16*pow(na, 0.17e2 / 0.12e2) + 0.182805*_t7 - 0.80394500000000002*_t9)/na;
  const double dF_dna = 0.025864750000000002*_hc0[0]*_t18 - 0.066029883333333331*_hc0[0]*_t26 + 0.044656199999999993*_hc0[0]*na + 0.11022974999999997*_hc1[0]*_t20 - 0.065717391666666666*_hc1[0]*_t26 + 0.0010242079999999998*_hc1[0]*_t29*_t33*_t4 - 0.028616666666666665*_hc1[0]*_t30 + 0.054288933333333331*_hc1[0]*_t32 - 1.0256225000000001*_t11*_t23 - 0.097981999999999972*_t11*_t29/_t25 + 0.12088466666666664*_t12*_t29/pow(na, 0.11e2 / 0.12e2) - 0.033930583333333333*_t13*_t18 + 0.019673958333333331*_t13*_t26 - 0.00076815599999999987*_t13*na + 0.04802173333333333*_t14*_t28*_t35 - 0.1284399583333333*_t16*pow(na, 0.5e1 / 0.12e2) + 0.30467500000000003*_t18 - 1.2059175*_t20 + 0.85117333333333323*_t22 + 0.36770012499999993*_t24 + 0.1226175*_t27 + 0.04779446666666666*_t30 - 0.0206918*_t31*_t35*_t4 - 0.098093999999999987*_t32 - 0.029770799999999993*_t33*_t35;
  const double dF_dgaa = (0.010731249999999999*_hc1[0]*_hc1[1]*_t19*_t8 - 0.020358350000000001*_hc1[0]*_hc1[1]*_t22 + 0.036785249999999999*_hc1[1]*_t10*_t21 + 0.036743249999999991*_hc1[1]*_t11*_t23 - 0.017922924999999999*_hc1[1]*_t20 - 0.04533174999999999*_hc1[1]*_t24 - 0.00038407799999999994*_hc1[1]*_t27 - 0.018008150000000001*_t14*_t19*_t34 + 0.011164049999999998*_t17*_t34 + 0.0077594250000000003*_t21*_t34*_t4)/_t1;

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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = (na * POW_1_3(na));
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = M_CBRT2;
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (na));
  const double _t8 = (na * na);
  const double _t9 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = _t5*_t9;
  const double _t11 = M_SQRT2;
  const double _t12 = pow(na, 0.3e1 / 0.2e1);
  const double _t13 = _t11*_t12;
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t16 = pow(0.2e1, 0.11e2 / 0.12e2);
  const double _t18 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t19 = pow(na, 0.11e2 / 0.6e1);
  const double _t20 = _t18*_t19;
  const double _t24 = (POW_1_3(na) * POW_1_3(na));
  const double _t25 = _t24*_t5;
  const double _t26 = sqrt(na);
  const double _t27 = _t11*_t26;
  const double _t28 = POW_1_3(na);
  const double _t29 = _t14*_t28;
  const double _t30 = pow(na, 0.1e1 / 0.6e1);
  const double _t31 = _t15*_t30;
  const double _t32 = pow(na, 0.1e1 / 0.12e2);
  const double _t33 = _t16*_t32;
  const double _t34 = pow(na, 0.5e1 / 0.6e1);
  const double _t35 = _t18*_t34;
  const double _t38 = (0.1e1 / (_t26));
  const double _t39 = _t11*_t38;
  const double _t41 = (0.1e1 / (_t24));
  const double _t42 = _t14*_t41;
  const double _t44 = (0.1e1 / (_t34));
  const double _t45 = _t15*_t44;
  const double _t46 = _t16/pow(na, 0.11e2 / 0.12e2);
  const double _t47 = (0.1e1 / (_t28));
  const double _t48 = _t47*_t5;
  const double _t56 = _t18*_t38;
  const double _t57 = _t41*_t5;
  const double _t58 = (0.1e1 / (_t1));
  const double _t60 = _t18/_t30;
  const double _t63 = (0.1e1 / (_t12));
  const double _t65 = (0.1e1 / (_t9));
  const double _t66 = _t14*_t65;
  const double _t68 = _t15/_t19;
  const double _t69 = _t18*_t63;
  const double _t70 = _t5*_t65;
  const double _t74 = 0.069465199999999991*_t1;
  const double _t75 = _t14*_t3;
  const double _t77 = 0.039694399999999991*gaa;
  const double _t79 = 0.048280866666666672*_t1;
  const double _t80 = 0.027589066666666665*gaa;
  const double _t81 = 0.11205071111111112*_t1;
  const double _t82 = 0.064028977777777774*gaa;
  const double _t90 = (0.1e1 / (gaa));
  const double _t92 = pow(gaa, -0.3e1 / 0.2e1);
  double _hc0[15];
  YY(p, 0, _t4, _t6, _t6, _hc0);
  double _hc1[6];
  XX(p, 0, _t6, _hc1);
  const double _t17 = ((_hc1[0]) * (_hc1[0]));
  const double _t21 = pow(0.2e1, 0.7e1 / 0.12e2)*_hc1[0];
  const double _t22 = 0.044656199999999993*_hc0[0];
  const double _t23 = 0.00076815599999999987*_t17;
  const double _t36 = _hc1[0]*_t25;
  const double _t37 = _hc1[0]*_t27;
  const double _t40 = _hc1[1]*_t1;
  const double _t43 = _t40*_t42;
  const double _t49 = _hc1[0]*_t48;
  const double _t50 = _hc1[0]*_t39;
  const double _t51 = 0.054288933333333331*_hc1[0];
  const double _t52 = _hc0[1]*_t5;
  const double _t53 = _hc0[3]*_t5;
  const double _t54 = _hc0[6] + _t52 + _t53;
  const double _t55 = _t1*_t54;
  const double _t59 = _hc1[1]*_t29;
  const double _t61 = ((_hc1[1]) * (_hc1[1]));
  const double _t62 = _t61*gaa;
  const double _t64 = _t11*_t40*_t63;
  const double _t67 = _t40*_t66;
  const double _t71 = _hc0[6]*_t1;
  const double _t72 = _hc0[9]*_t3;
  const double _t73 = _t72*gaa;
  const double _t76 = _hc0[2]*_t75;
  const double _t78 = _hc0[5]*_t75;
  const double _t83 = _hc1[1]*_t58;
  const double _t84 = _t42*_t83;
  const double _t85 = _t54*_t58;
  const double _t86 = _hc0[6]*_t58;
  const double _t87 = _t52*_t58;
  const double _t88 = _t53*_t58;
  const double _t89 = _t72 + _t76 + _t78 + _t86 + _t87 + _t88;
  const double _t91 = _t61*_t90;
  const double _t93 = _hc0[6]*_t92 + _t52*_t92 + _t53*_t92 - _t72*_t90 - _t76*_t90 - _t78*_t90;

  const double zk = _t7*(0.015518850000000001*_hc0[0]*_t10 - 0.036016300000000001*_hc0[0]*_t20 + 0.022328099999999997*_hc0[0]*_t8 + 0.073570499999999997*_hc1[0]*_t10 + 0.073486499999999982*_hc1[0]*_t13 - 0.035845849999999999*_hc1[0]*_t20 - 0.020358350000000001*_t10*_t17 + 0.182805*_t10 - 0.80394500000000002*_t13 + 0.63837999999999995*_t14*_t2 - 0.87910500000000003*_t15*pow(na, 0.7e1 / 0.6e1) + 0.33941549999999998*_t16*pow(na, 0.13e2 / 0.12e2) + 0.010731249999999999*_t17*_t20 - 0.00038407799999999994*_t17*_t8 - 0.09066349999999998*_t21*pow(na, 0.17e2 / 0.12e2));
  const double dF_dna = 0.025864750000000002*_hc0[0]*_t25 - 0.066029883333333331*_hc0[0]*_t35 - 0.065717391666666666*_hc1[0]*_t35 - 0.033930583333333333*_t17*_t25 + 0.019673958333333331*_t17*_t35 - 0.1284399583333333*_t21*pow(na, 0.5e1 / 0.12e2) + _t22*na - _t23*na + 0.30467500000000003*_t25 - 1.2059175*_t27 + 0.85117333333333323*_t29 - 1.0256225000000001*_t31 + 0.36770012499999993*_t33 + 0.1226175*_t36 + 0.11022974999999997*_t37 + 0.04779446666666666*_t39*_t40 - 0.097981999999999972*_t40*_t45 + 0.12088466666666664*_t40*_t46 + 0.0010242079999999998*_t40*_t49 - 0.028616666666666665*_t40*_t50 + _t43*_t51 - 0.098093999999999987*_t43 - 0.029770799999999993*_t47*_t55 + 0.04802173333333333*_t55*_t56 - 0.0206918*_t55*_t57;
  const double dF_dgaa = _t58*(0.010731249999999999*_hc1[0]*_hc1[1]*_t11*_t26 - 0.020358350000000001*_hc1[0]*_t59 + 0.036785249999999999*_hc1[1]*_t14*_t28 + 0.036743249999999991*_hc1[1]*_t15*_t30 - 0.017922924999999999*_hc1[1]*_t27 - 0.04533174999999999*_hc1[1]*_t33 - 0.00038407799999999994*_hc1[1]*_t36 - 0.018008150000000001*_t18*_t26*_t54 + 0.011164049999999998*_t24*_t54 + 0.0077594250000000003*_t28*_t5*_t54);
  const double d2F_dna2 = 0.017243166666666667*_hc0[0]*_t48 - 0.05502490277777778*_hc0[0]*_t60 + 0.001707013333333333*_hc1[0]*_hc1[1]*_t6 - 0.054764493055555558*_hc1[0]*_t60 - 0.038155555555555547*_hc1[0]*_t64 - 0.0013656106666666663*_t14*_t62/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.038155555555555554*_t15*_t62/pow(na, 0.17e2 / 0.6e1) + 0.060442333333333292*_t16*_t40/pow(na, 0.23e2 / 0.12e2) - 0.022620388888888888*_t17*_t48 + 0.016394965277777777*_t17*_t60 - 0.053516649305555546*_t21/pow(na, 0.7e1 / 0.12e2) + _t22 - _t23 + _t3*(_t52*_t74 + _t53*_t74 + 0.069465199999999991*_t71 + 0.039694399999999991*_t73 + _t76*_t77 + _t77*_t78) - 0.60295874999999999*_t39 - 0.11908319999999997*_t4*_t54 - 0.065321333333333315*_t40*_t68 + 0.28372444444444439*_t42 - 0.17093708333333335*_t45 + 0.030641677083333325*_t46 + 0.20311666666666667*_t48 + 0.081744999999999998*_t49 + 0.055114874999999987*_t50 + _t51*_t67 + 0.17607968888888886*_t55*_t69 - 0.068972666666666668*_t55*_t70 - 0.14477048888888888*_t62/(na * na * na) + 0.063725955555555547*_t64 - 0.098094000000000015*_t67 - _t69*(_t52*_t81 + _t53*_t81 + 0.11205071111111112*_t71 + 0.064028977777777774*_t73 + _t76*_t82 + _t78*_t82) + _t70*(_t52*_t79 + _t53*_t79 + 0.048280866666666672*_t71 + 0.027589066666666665*_t73 + _t76*_t80 + _t78*_t80);
  const double d2F_dna_dgaa = -0.0067861166666666681*_hc1[0]*_t84 - 0.0089614625000000031*_t39*_t83 + 0.0061238750000000008*_t45*_t83 - 0.003777645833333329*_t46*_t83 + _t47*_t58*(0.022328099999999997*_hc0[6] + 0.022328099999999997*_t52 + 0.022328099999999997*_t53) - _t47*(0.014885399999999997*_t72 + 0.014885399999999997*_t76 + 0.014885399999999997*_t78 + 0.014885399999999997*_t86 + 0.014885399999999997*_t87 + 0.014885399999999997*_t88) - 0.00025605199999999999*_t49*_t83 + 0.0053656249999999989*_t50*_t83 - 0.033014941666666665*_t56*_t85 + 0.024010866666666665*_t56*_t89 + 0.012932375000000001*_t57*_t85 - 0.0103459*_t57*_t89 + 0.00051210399999999988*_t61*_t66 - 0.014308333333333333*_t61*_t68 + 0.054288933333333331*_t61/_t8 + 0.012261750000000009*_t84;
  const double d2F_dgaa2 = 0.010179175*_hc1[0]*_hc1[1]*_t14*_t28*_t92 + 0.00019203899999999997*_hc1[0]*_hc1[1]*_t24*_t5*_t92 + 0.0089614624999999996*_hc1[1]*_t11*_t26*_t92 + 0.022665874999999995*_hc1[1]*_t16*_t32*_t92 - 0.018371624999999996*_hc1[1]*_t31*_t92 - 0.0053656249999999997*_hc1[1]*_t37*_t92 + 0.0053656249999999997*_t15*_t44*_t61*_t90 + 0.0090040750000000003*_t18*_t26*_t93 - 0.0055820249999999991*_t24*_t93 - 0.0038797125000000002*_t28*_t5*_t93 - 0.00019203899999999997*_t42*_t91 - 0.018392624999999999*_t59*_t92 - 0.020358350000000001*_t7*_t91;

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
  const double _t9 = pow(na, 0.7e1 / 0.6e1);
  const double _t10 = pow(na, 0.3e1 / 0.2e1);
  const double _t11 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = pow(nb, 0.7e1 / 0.6e1);
  const double _t13 = pow(nb, 0.3e1 / 0.2e1);
  const double _t14 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = _t11 + _t14;
  const double _t16 = pow(na, 0.11e2 / 0.6e1) + pow(nb, 0.11e2 / 0.6e1);
  const double _t17 = (na * na) + (nb * nb);
  const double _t19 = _t10 + _t13;
  const double _t21 = (_t1 * _t1)/(_t2 * _t2);
  double _hc0[6];
  XX(p, _t4, _t6, _hc0);
  double _hc1[6];
  XX(p, -_t4, _t8, _hc1);
  double _hc2[15];
  YY(p, _t4, sqrt(gaa + 0.2e1*gab + gbb)/(_t2 * POW_1_3(_t2)), _t6, _t8, _hc2);
  const double _t18 = _hc0[0] + _hc1[0];
  const double _t20 = ((_hc0[0]) * (_hc0[0])) + ((_hc1[0]) * (_hc1[0]));

  const double zk = _t3*(0.031037700000000001*_hc2[0]*_t15 - 0.072032600000000002*_hc2[0]*_t16 + 0.044656199999999993*_hc2[0]*_t17 - 1.60789*_t10 + 0.36560999999999999*_t11 - 1.7582100000000001*_t12 - 1.60789*_t13 + 0.36560999999999999*_t14 + 0.073570499999999997*_t15*_t18 - 0.020358350000000001*_t15*_t20 - 0.035845849999999999*_t16*_t18 + 0.010731249999999999*_t16*_t20 - 0.00038407799999999994*_t17*_t20 + 0.073486499999999982*_t18*_t19 - 0.09066349999999998*_t18*(pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2)) - 1.9451499999999999*_t19*_t21 - 0.26680199999999998*_t21*(_t12 + _t9) + 1.5082199999999999*_t21*(_t5 + _t7) + 0.67907799999999985*_t21*(pow(na, 1.6666666666666665) + pow(nb, 1.6666666666666665)) + 1.2767599999999999*_t5 + 1.2767599999999999*_t7 - 1.7582100000000001*_t9 + 0.67883099999999996*pow(na, 0.13e2 / 0.12e2) + 0.67883099999999996*pow(nb, 0.13e2 / 0.12e2));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (na * POW_1_3(na));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = sqrt(gbb);
  const double _t10 = (nb * POW_1_3(nb));
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t9;
  const double _t13 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t14 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t15 = pow(na, 0.7e1 / 0.6e1);
  const double _t16 = pow(na, 0.3e1 / 0.2e1);
  const double _t17 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t18 = pow(nb, 0.7e1 / 0.6e1);
  const double _t19 = pow(nb, 0.3e1 / 0.2e1);
  const double _t20 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = _t17 + _t20;
  const double _t22 = 0.031037700000000001*_t21;
  const double _t23 = pow(na, 0.11e2 / 0.6e1);
  const double _t24 = pow(nb, 0.11e2 / 0.6e1);
  const double _t25 = _t23 + _t24;
  const double _t26 = 0.072032600000000002*_t25;
  const double _t27 = (na * na);
  const double _t28 = (nb * nb);
  const double _t29 = _t27 + _t28;
  const double _t30 = 0.044656199999999993*_t29;
  const double _t32 = pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2);
  const double _t33 = 0.09066349999999998*_t32;
  const double _t34 = _t16 + _t19;
  const double _t35 = 0.073486499999999982*_t34;
  const double _t36 = 0.073570499999999997*_t21;
  const double _t37 = 0.035845849999999999*_t25;
  const double _t39 = 0.020358350000000001*_t21;
  const double _t40 = 0.00038407799999999994*_t29;
  const double _t41 = pow(na, 1.6666666666666665) + pow(nb, 1.6666666666666665);
  const double _t42 = (0.1e1 / (_t2 * _t2));
  const double _t43 = (_t1 * _t1);
  const double _t44 = _t42*_t43;
  const double _t45 = _t15 + _t18;
  const double _t46 = _t10 + _t6;
  const double _t47 = pow(na, 0.1e1 / 0.6e1);
  const double _t48 = sqrt(na);
  const double _t49 = (POW_1_3(na) * POW_1_3(na));
  const double _t50 = POW_1_3(na);
  const double _t51 = pow(na, 0.5e1 / 0.6e1);
  const double _t53 = 0.4e1*_t5/(na * na * POW_1_3(na));
  const double _t55 = -_t1*_t3;
  const double _t56 = 0.3e1*_t3;
  const double _t57 = _t56*(_t55 + 0.1e1);
  const double _t59 = _t4 - 0.1e1;
  const double _t62 = 0.00076815599999999987*_t29;
  const double _t69 = 0.040716700000000002*_t21;
  const double _t71 = 8.7531749999999988*_t44;
  const double _t72 = 4.0744679999999995*_t41;
  const double _t73 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t74 = _t43*_t73;
  const double _t75 = _t72*_t74;
  const double _t76 = 0.93380700000000005*_t44;
  const double _t77 = 9.0493199999999998*_t46;
  const double _t78 = _t74*_t77;
  const double _t79 = _t1*_t42;
  const double _t80 = 11.6709*_t34;
  const double _t81 = 1.6008119999999999*_t45;
  const double _t82 = -_t72*_t79 - _t77*_t79 + _t79*_t80 + _t79*_t81;
  const double _t83 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t84 = POW_1_3(nb);
  const double _t85 = pow(nb, 0.1e1 / 0.6e1);
  const double _t86 = sqrt(nb);
  const double _t87 = 0.4e1*_t9/(nb * nb * POW_1_3(nb));
  const double _t89 = _t4 + 0.1e1;
  const double _t94 = pow(nb, 0.5e1 / 0.6e1);
  const double _t95 = (0.1e1 / (_t5));
  const double _t96 = _t7*_t95;
  const double _t98 = 0.04533174999999999*_t32;
  const double _t99 = 0.017922924999999999*_t25;
  const double _t103 = 0.036016300000000001*_t25;
  const double _t104 = (0.1e1 / (_t9));
  const double _t105 = _t104*_t11;
  double _hc0[6];
  XX(p, _t4, _t8, _hc0);
  double _hc1[6];
  XX(p, -_t4, _t12, _hc1);
  double _hc2[15];
  YY(p, _t4, _t13*_t14, _t8, _t12, _hc2);
  const double _t31 = _hc0[0] + _hc1[0];
  const double _t38 = ((_hc0[0]) * (_hc0[0])) + ((_hc1[0]) * (_hc1[0]));
  const double _t52 = 0.39617930000000001*_hc2[0];
  const double _t54 = 0.4e1*_hc2[6]*_t14/(_t2 * _t2 * POW_1_3(_t2));
  const double _t58 = -_hc2[10]*_t57 + _hc2[3]*_t53 + _t54;
  const double _t60 = _hc0[1]*_t53;
  const double _t61 = -_hc0[0]*(-_hc0[3]*_t57 + _t60) + 0.3e1*_hc1[0]*_hc1[3]*_t3*_t59;
  const double _t63 = _hc1[3]*_t56;
  const double _t64 = _hc0[3]*_t56;
  const double _t65 = _t59*_t63 - _t59*_t64 - _t60;
  const double _t66 = 0.0023044679999999996*_t38;
  const double _t67 = 0.38531987499999987*_t31;
  const double _t68 = 0.19715217499999999*_t31;
  const double _t70 = 0.10179175*_t38;
  const double _t88 = _hc2[1]*_t87 - _hc2[10]*_t56*(_t55 - 0.1e1) + _t54;
  const double _t90 = _t64*_t89;
  const double _t91 = _hc1[1]*_t87 - _t63*_t89;
  const double _t92 = _hc0[0]*_t90 + _hc1[0]*_t91;
  const double _t93 = -_t90 - _t91;
  const double _t97 = _hc0[1]*_t96;
  const double _t100 = _hc0[0]*_t97;
  const double _t101 = _hc2[6]*_t13/_t14;
  const double _t102 = _hc2[3]*_t96 + _t101;
  const double _t106 = _hc1[1]*_t105;
  const double _t107 = _hc1[0]*_t106;
  const double _t108 = _hc2[1]*_t105 + _t101;

  const double zk = _t3*(_hc2[0]*_t22 - _hc2[0]*_t26 + _hc2[0]*_t30 + 1.2767599999999999*_t10 - 1.7582100000000001*_t15 - 1.60789*_t16 + 0.36560999999999999*_t17 - 1.7582100000000001*_t18 - 1.60789*_t19 + 0.36560999999999999*_t20 + 0.010731249999999999*_t25*_t38 - _t31*_t33 + _t31*_t35 + _t31*_t36 - _t31*_t37 - 1.9451499999999999*_t34*_t44 - _t38*_t39 - _t38*_t40 + 0.67907799999999985*_t41*_t44 - 0.26680199999999998*_t44*_t45 + 1.5082199999999999*_t44*_t46 + 1.2767599999999999*_t6 + 0.67883099999999996*pow(na, 0.13e2 / 0.12e2) + 0.67883099999999996*pow(nb, 0.13e2 / 0.12e2));
  const double dF_dna = 0.051729499999999998*_hc2[0]*_t49 + 0.089312399999999986*_hc2[0]*na + 0.024523499999999997*_t21*_t65 - 0.1e1 / 0.3e1*_t22*_t58 + 0.024010866666666665*_t25*_t58 + 0.0071541666666666663*_t25*_t61 - 0.1e1 / 0.3e1*_t30*_t58 + 0.11022974999999997*_t31*_t48 + 0.1226175*_t31*_t49 - 0.1e1 / 0.3e1*_t33*_t65 + 3.8902999999999999*_t34*_t43*_t73 + 0.024495499999999993*_t34*_t65 - 0.1e1 / 0.3e1*_t37*_t65 + 0.019673958333333331*_t38*_t51 + 2.0109599999999999*_t42*_t43*_t50 + 1.1317966666666663*_t42*_t43*pow(na, 0.66666666666666652) + 0.53360399999999997*_t43*_t45*_t73 - 0.1e1 / 0.3e1*_t47*_t76 - 2.0512450000000002*_t47 - 0.1e1 / 0.3e1*_t48*_t71 - 2.411835*_t48 - 0.1e1 / 0.3e1*_t49*_t70 + 0.60935000000000006*_t49 + 1.7023466666666665*_t50 - 0.1e1 / 0.3e1*_t51*_t52 - 0.1e1 / 0.3e1*_t51*_t68 - 0.1e1 / 0.3e1*_t61*_t62 - 0.1e1 / 0.3e1*_t61*_t69 - 0.1e1 / 0.3e1*_t66*na - 0.1e1 / 0.3e1*_t67*pow(na, 0.5e1 / 0.12e2) - 0.1e1 / 0.3e1*_t75 - 0.1e1 / 0.3e1*_t78 - 0.1e1 / 0.3e1*_t82 + 0.73540024999999987*pow(na, 0.1e1 / 0.12e2);
  const double dF_dnb = 0.051729499999999998*_hc2[0]*_t83 + 0.089312399999999986*_hc2[0]*nb - 0.1e1 / 0.3e1*_t22*_t88 - 0.0071541666666666663*_t25*_t92 + (0.1e1 / 0.3e1)*_t26*_t88 - 0.1e1 / 0.3e1*_t30*_t88 + 0.1226175*_t31*_t83 + 0.11022974999999997*_t31*_t86 - 0.1e1 / 0.3e1*_t33*_t93 + (0.1e1 / 0.3e1)*_t35*_t93 + (0.1e1 / 0.3e1)*_t36*_t93 - 0.1e1 / 0.3e1*_t37*_t93 + 0.019673958333333331*_t38*_t94 + 2.0109599999999999*_t44*_t84 + 1.1317966666666663*_t44*pow(nb, 0.66666666666666652) - 0.1e1 / 0.3e1*_t52*_t94 + (0.1e1 / 0.3e1)*_t62*_t92 - 0.1e1 / 0.3e1*_t66*nb - 0.1e1 / 0.3e1*_t67*pow(nb, 0.5e1 / 0.12e2) - 0.1e1 / 0.3e1*_t68*_t94 + (0.1e1 / 0.3e1)*_t69*_t92 - 0.1e1 / 0.3e1*_t70*_t83 - 0.1e1 / 0.3e1*_t71*_t86 + (0.1e1 / 0.3e1)*_t74*_t80 + (0.1e1 / 0.3e1)*_t74*_t81 - 0.1e1 / 0.3e1*_t75 - 0.1e1 / 0.3e1*_t76*_t85 - 0.1e1 / 0.3e1*_t78 + (0.1e1 / 0.3e1)*_t82 + 0.60935000000000006*_t83 + 1.7023466666666665*_t84 - 2.0512450000000002*_t85 - 2.411835*_t86 + 0.73540024999999987*pow(nb, 0.1e1 / 0.12e2);
  const double dF_dgaa = 0.010731249999999999*_hc0[0]*_hc0[1]*_t25*_t7*_t95 + 0.036785249999999999*_hc0[1]*_t21*_t7*_t95 + 0.036743249999999991*_hc0[1]*_t34*_t7*_t95 - _t100*_t39 - _t100*_t40 - _t102*_t103 + 0.015518850000000001*_t102*_t21 + 0.022328099999999997*_t102*_t29 - _t97*_t98 - _t97*_t99;
  const double dF_dgab = _t101*(0.031037700000000001*_t17 + 0.031037700000000001*_t20 - 0.072032600000000002*_t23 - 0.072032600000000002*_t24 + 0.044656199999999993*_t27 + 0.044656199999999993*_t28);
  const double dF_dgbb = 0.010731249999999999*_hc1[0]*_hc1[1]*_t104*_t11*_t25 + 0.036785249999999999*_hc1[1]*_t104*_t11*_t21 + 0.036743249999999991*_hc1[1]*_t104*_t11*_t34 - _t103*_t108 - _t106*_t98 - _t106*_t99 - _t107*_t39 - _t107*_t40 + 0.015518850000000001*_t108*_t21 + 0.022328099999999997*_t108*_t29;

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (na * POW_1_3(na));
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = sqrt(gbb);
  const double _t10 = (nb * POW_1_3(nb));
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t11*_t9;
  const double _t13 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t14 = gaa + 0.2e1*gab + gbb;
  const double _t15 = sqrt(_t14);
  const double _t16 = pow(na, 0.7e1 / 0.6e1);
  const double _t17 = pow(na, 0.3e1 / 0.2e1);
  const double _t18 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t19 = pow(nb, 0.7e1 / 0.6e1);
  const double _t20 = pow(nb, 0.3e1 / 0.2e1);
  const double _t21 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t22 = _t18 + _t21;
  const double _t23 = 0.031037700000000001*_t22;
  const double _t24 = pow(na, 0.11e2 / 0.6e1);
  const double _t25 = pow(nb, 0.11e2 / 0.6e1);
  const double _t26 = _t24 + _t25;
  const double _t27 = 0.072032600000000002*_t26;
  const double _t28 = (na * na);
  const double _t29 = (nb * nb);
  const double _t30 = _t28 + _t29;
  const double _t31 = 0.044656199999999993*_t30;
  const double _t33 = pow(na, 0.17e2 / 0.12e2) + pow(nb, 0.17e2 / 0.12e2);
  const double _t34 = 0.09066349999999998*_t33;
  const double _t35 = _t17 + _t20;
  const double _t36 = 0.073486499999999982*_t35;
  const double _t37 = 0.073570499999999997*_t22;
  const double _t38 = 0.035845849999999999*_t26;
  const double _t42 = 0.020358350000000001*_t22;
  const double _t43 = 0.010731249999999999*_t26;
  const double _t44 = 0.00038407799999999994*_t30;
  const double _t45 = pow(na, 1.6666666666666665);
  const double _t46 = pow(nb, 1.6666666666666665);
  const double _t47 = _t45 + _t46;
  const double _t48 = (0.1e1 / (_t2 * _t2));
  const double _t49 = (_t1 * _t1);
  const double _t50 = _t48*_t49;
  const double _t51 = _t16 + _t19;
  const double _t52 = _t10 + _t6;
  const double _t53 = pow(na, 0.1e1 / 0.6e1);
  const double _t54 = sqrt(na);
  const double _t55 = (POW_1_3(na) * POW_1_3(na));
  const double _t56 = POW_1_3(na);
  const double _t57 = pow(na, 0.5e1 / 0.6e1);
  const double _t59 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t60 = _t5*_t59;
  const double _t63 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t64 = 0.4e1*_t63;
  const double _t66 = -_t1*_t3;
  const double _t67 = _t66 + 0.1e1;
  const double _t68 = 0.3e1*_t3;
  const double _t69 = _t67*_t68;
  const double _t71 = _t4 - 0.1e1;
  const double _t76 = 0.00076815599999999987*_t30;
  const double _t79 = -_t71;
  const double _t83 = pow(na, 0.5e1 / 0.12e2);
  const double _t86 = 0.040716700000000002*_t22;
  const double _t88 = 8.7531749999999988*_t50;
  const double _t89 = 4.0744679999999995*_t47;
  const double _t90 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t91 = _t49*_t90;
  const double _t92 = _t89*_t91;
  const double _t93 = 0.93380700000000005*_t50;
  const double _t94 = 9.0493199999999998*_t52;
  const double _t95 = _t91*_t94;
  const double _t96 = pow(na, 0.66666666666666652);
  const double _t97 = _t1*_t48;
  const double _t98 = 11.6709*_t35;
  const double _t99 = 1.6008119999999999*_t51;
  const double _t100 = -_t89*_t97 - _t94*_t97 + _t97*_t98 + _t97*_t99;
  const double _t101 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t102 = POW_1_3(nb);
  const double _t103 = pow(nb, 0.1e1 / 0.6e1);
  const double _t104 = sqrt(nb);
  const double _t105 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t106 = _t105*_t9;
  const double _t108 = _t66 - 0.1e1;
  const double _t111 = _t4 + 0.1e1;
  const double _t119 = pow(nb, 0.5e1 / 0.6e1);
  const double _t120 = pow(nb, 0.5e1 / 0.12e2);
  const double _t121 = pow(nb, 0.66666666666666652);
  const double _t122 = (0.1e1 / (_t5));
  const double _t125 = 0.04533174999999999*_t33;
  const double _t126 = 0.017922924999999999*_t26;
  const double _t129 = (0.1e1 / (_t15));
  const double _t133 = 0.036016300000000001*_t26;
  const double _t134 = 0.031037700000000001*_t18 + 0.031037700000000001*_t21 - 0.072032600000000002*_t24 - 0.072032600000000002*_t25 + 0.044656199999999993*_t28 + 0.044656199999999993*_t29;
  const double _t135 = (0.1e1 / (_t9));
  const double _t141 = (0.1e1 / (_t54));
  const double _t142 = (0.1e1 / (_t57));
  const double _t143 = (0.1e1 / (_t55));
  const double _t144 = (0.1e1 / (_t56));
  const double _t145 = pow(na, -0.11e2 / 0.12e2);
  const double _t148 = (0.1e1 / (_t53));
  const double _t155 = 0.13143478333333333*_t3;
  const double _t157 = 0.2568799166666666*_t3;
  const double _t158 = 0.22045949999999995*_t3;
  const double _t162 = 0.24523500000000001*_t3;
  const double _t165 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t166 = 0.18e2*_t48;
  const double _t168 = _t166*_t79;
  const double _t170 = 0.9e1*_t48;
  const double _t171 = _t170*(_t71 * _t71);
  const double _t173 = 0.12e2*_t3;
  const double _t174 = _t173*_t60;
  const double _t176 = 0.4e1*_t60;
  const double _t178 = _t68*_t79;
  const double _t181 = 0.01007372222222222*_t33;
  const double _t183 = 0.0039828722222222217*_t26;
  const double _t184 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t185 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t189 = 0.0080036222222222217*_t26;
  const double _t191 = 0.0045240777777777776*_t22;
  const double _t192 = 8.5350666666666642e-5*_t30;
  const double _t194 = 0.05187816666666667*_t50;
  const double _t195 = 1.4588625*_t50;
  const double _t196 = _t1*_t90;
  const double _t197 = 5.4326239999999979*_t196*_t47;
  const double _t198 = 12.065759999999999*_t196*_t52;
  const double _t199 = 2.1344159999999999*_t196*_t51;
  const double _t200 = 15.561199999999998*_t196*_t35;
  const double _t201 = _t48*(3.8902999999999999*_t17 + 3.8902999999999999*_t20);
  const double _t202 = _t48*(0.53360399999999997*_t16 + 0.53360399999999997*_t19);
  const double _t203 = _t48*(1.3581559999999997*_t45 + 1.3581559999999997*_t46);
  const double _t204 = _t48*(3.0164399999999998*_t10 + 3.0164399999999998*_t6);
  const double _t205 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t206 = _t205*_t49;
  const double _t207 = -4.0744679999999986*_t205*_t47*_t49 - 9.049319999999998*_t205*_t49*_t52 + 1.6008119999999997*_t206*_t51 + _t206*_t98;
  const double _t212 = 0.065717391666666666*_t3;
  const double _t214 = 0.1284399583333333*_t3;
  const double _t215 = 0.11022974999999997*_t3;
  const double _t216 = 0.1226175*_t3;
  const double _t219 = 0.4e1*_t106;
  const double _t220 = _t108*_t68;
  const double _t225 = 2.2635933333333327*_t91;
  const double _t226 = 4.0219199999999997*_t91;
  const double _t227 = 0.6e1*_t97;
  const double _t230 = _t111*_t68;
  const double _t234 = _t26*_t3;
  const double _t237 = (0.1e1 / (_t104));
  const double _t238 = (0.1e1 / (_t119));
  const double _t239 = (0.1e1 / (_t101));
  const double _t240 = (0.1e1 / (_t102));
  const double _t241 = pow(nb, -0.11e2 / 0.12e2);
  const double _t242 = (0.1e1 / (_t103));
  const double _t243 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t244 = 0.28e2*_t243*_t9;
  const double _t247 = (_t111 * _t111)*_t170;
  const double _t256 = 4.5271866666666654*_t121;
  const double _t257 = 8.0438399999999994*_t102;
  const double _t265 = 0.066029883333333331*_t57;
  const double _t266 = 0.01511058333333333*_t33;
  const double _t268 = _t122*_t7;
  const double _t270 = 0.012247749999999996*_t35;
  const double _t271 = 0.012261749999999998*_t22;
  const double _t272 = 0.0059743083333333325*_t26;
  const double _t275 = 0.0051729499999999999*_t22;
  const double _t276 = 0.012005433333333333*_t26;
  const double _t277 = 0.0074426999999999983*_t30;
  const double _t279 = 0.0067861166666666663*_t22;
  const double _t280 = 0.0035770833333333332*_t26;
  const double _t281 = 0.00012802599999999997*_t30;
  const double _t287 = (0.1e1 / 0.3e1)*_t13;
  const double _t290 = _t11*_t135;
  const double _t291 = _t290*_t71;
  const double _t293 = 0.017922924999999999*_t234;
  const double _t299 = 0.044656199999999993*nb;
  const double _t300 = 0.025864750000000002*_t101;
  const double _t301 = 0.066029883333333331*_t119;
  const double _t302 = _t111*_t268;
  const double _t303 = _t3*_t302;
  const double _t314 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t316 = 0.018371624999999996*_t35;
  const double _t317 = 0.018392624999999999*_t22;
  const double _t318 = 0.0053656249999999997*_t26;
  const double _t320 = (0.1e1 / (gaa));
  const double _t321 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t322 = _t320*_t321;
  const double _t324 = 0.010179175*_t22;
  const double _t325 = 0.00019203899999999997*_t30;
  const double _t326 = pow(_t14, -0.3e1 / 0.2e1);
  const double _t328 = (0.1e1 / (_t14));
  const double _t331 = 0.0077594250000000003*_t22;
  const double _t332 = 0.011164049999999998*_t30;
  const double _t336 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t339 = (0.1e1 / (gbb));
  const double _t340 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t341 = _t339*_t340;
  double _hc0[6];
  XX(p, _t4, _t8, _hc0);
  double _hc1[6];
  XX(p, -_t4, _t12, _hc1);
  double _hc2[15];
  YY(p, _t4, _t13*_t15, _t8, _t12, _hc2);
  const double _t32 = _hc0[0] + _hc1[0];
  const double _t39 = ((_hc0[0]) * (_hc0[0]));
  const double _t40 = ((_hc1[0]) * (_hc1[0]));
  const double _t41 = _t39 + _t40;
  const double _t58 = 0.39617930000000001*_hc2[0];
  const double _t61 = _hc2[3]*_t60;
  const double _t62 = _hc2[6]*_t15;
  const double _t65 = _t62*_t64;
  const double _t70 = -_hc2[10]*_t69 + 0.4e1*_t61 + _t65;
  const double _t72 = 0.4e1*_hc0[1];
  const double _t73 = _t60*_t72;
  const double _t74 = -_hc0[3]*_t69 + _t73;
  const double _t75 = -_hc0[0]*_t74 + 0.3e1*_hc1[0]*_hc1[3]*_t3*_t71;
  const double _t77 = _hc1[3]*_t71;
  const double _t78 = _t68*_t77;
  const double _t80 = _hc0[3]*_t79;
  const double _t81 = _t68*_t80 - _t73 + _t78;
  const double _t82 = 0.0023044679999999996*_t41;
  const double _t84 = 0.38531987499999987*_t32;
  const double _t85 = 0.19715217499999999*_t32;
  const double _t87 = 0.10179175*_t41;
  const double _t107 = _hc2[1]*_t106;
  const double _t109 = _hc2[10]*_t108;
  const double _t110 = 0.4e1*_t107 - _t109*_t68 + _t65;
  const double _t112 = _hc0[3]*_t111;
  const double _t113 = _t112*_t68;
  const double _t114 = 0.4e1*_hc1[1];
  const double _t115 = _hc1[3]*_t111;
  const double _t116 = _t106*_t114 - _t115*_t68;
  const double _t117 = _hc0[0]*_t113 + _hc1[0]*_t116;
  const double _t118 = -_t113 - _t116;
  const double _t123 = _hc0[1]*_t122;
  const double _t124 = _t123*_t7;
  const double _t127 = _hc0[0]*_t124;
  const double _t128 = _hc2[3]*_t7;
  const double _t130 = _hc2[6]*_t129;
  const double _t131 = _t13*_t130;
  const double _t132 = _t122*_t128 + _t131;
  const double _t136 = _hc1[1]*_t135;
  const double _t137 = _t11*_t136;
  const double _t138 = _hc1[0]*_t137;
  const double _t139 = _hc2[1]*_t11;
  const double _t140 = _t131 + _t135*_t139;
  const double _t146 = 0.053516649305555546*_hc0[0] + 0.053516649305555546*_hc1[0];
  const double _t147 = 0.022620388888888888*_t39 + 0.022620388888888888*_t40;
  const double _t149 = 0.054764493055555558*_hc0[0] + 0.054764493055555558*_hc1[0];
  const double _t150 = _t62*_t63;
  const double _t151 = 0.13794533333333334*_t150;
  const double _t152 = _hc2[10]*_t3;
  const double _t153 = _t152*_t67;
  const double _t154 = _hc0[1]*_t60;
  const double _t156 = _hc0[3]*_t67;
  const double _t159 = 0.055114874999999987*_hc0[0] + 0.055114874999999987*_hc1[0];
  const double _t160 = 0.081744999999999998*_hc0[0] + 0.081744999999999998*_hc1[0];
  const double _t161 = 0.016394965277777777*_t39 + 0.016394965277777777*_t40;
  const double _t163 = 0.35215937777777773*_t150;
  const double _t164 = _t152*_t79;
  const double _t167 = _t166*_t80;
  const double _t169 = _hc1[3]*_t168;
  const double _t172 = _hc1[5]*_t171;
  const double _t175 = _hc0[4]*_t174*_t79;
  const double _t177 = _hc0[4]*_t176;
  const double _t179 = _t178*(-_hc0[5]*_t69 + _t177);
  const double _t180 = 0.28e2*_hc0[1]*_t165*_t5 - _t167 + _t169 + _t172 - _t175 - _t179;
  const double _t182 = 0.11004980555555555*_hc2[0];
  const double _t186 = 0.4e1*_hc2[5];
  const double _t187 = _hc2[12]*_t69;
  const double _t188 = -_hc2[10]*_t168 + 0.28e2*_hc2[3]*_t165*_t5 + 0.28e2*_hc2[6]*_t15*_t185 + 0.16e2*_hc2[9]*_t14*_t184 - _t176*(-_t186*_t60 + _t187) - _t178*(_hc2[12]*_t176 - _hc2[14]*_t69);
  const double _t190 = _hc0[0]*(0.28e2*_hc0[1]*_t165*_t5 - _t167 - _t175 - _t179) + _hc1[0]*_t169 + _hc1[0]*_t172 + ((_hc1[3]) * (_hc1[3]))*_t171 + (_t74 * _t74);
  const double _t193 = -_hc0[0]*_t74 + _hc1[0]*_t78;
  const double _t208 = -0.089312399999999972*_hc2[0] + _t201 + _t202 - _t203 - _t204 + _t207 + 0.00076815599999999987*_t39 + 0.00076815599999999987*_t40;
  const double _t209 = 0.068972666666666668*_t150;
  const double _t210 = _t109*_t3;
  const double _t211 = _hc1[1]*_t106;
  const double _t213 = _hc0[3]*_t108;
  const double _t217 = 0.17607968888888886*_t150;
  const double _t218 = _t111*_t152;
  const double _t221 = _hc2[11]*_t219 - _hc2[14]*_t220;
  const double _t222 = 0.16e2*_hc2[9]*_t14*_t184 + 0.28e2*_t185*_t62;
  const double _t223 = 0.18e2*_hc2[10]*_t196 + _hc2[12]*_t111*_t174 - _t178*_t221 + _t222;
  const double _t224 = _hc0[0]*_t213*_t68 - _hc1[0]*_t116;
  const double _t228 = _hc1[3]*_t227;
  const double _t229 = _hc0[5]*_t111*_t178;
  const double _t231 = _hc1[4]*_t219 - _hc1[5]*_t230;
  const double _t232 = _t231*_t71;
  const double _t233 = 0.6e1*_hc0[3]*_t1*_t48 + 0.4e1*_hc0[4]*_t111*_t5*_t59 - _t228 - _t229 - _t232;
  const double _t235 = _hc0[0]*(_hc0[3]*_t227 + _t111*_t177 - _t229) + _hc0[3]*_t111*_t74 - _hc1[0]*_t228 - _hc1[0]*_t232 - _t116*_t77;
  const double _t236 = _t235*_t3;
  const double _t245 = _t112*_t166;
  const double _t246 = _t115*_t166;
  const double _t248 = _hc0[5]*_t247;
  const double _t249 = _hc1[4]*_t106*_t111*_t173;
  const double _t250 = _t230*_t231;
  const double _t251 = _hc1[1]*_t244 + _t245 - _t246 + _t248 - _t249 - _t250;
  const double _t252 = 0.4e1*_hc2[2];
  const double _t253 = _hc2[11]*_t220;
  const double _t254 = _hc2[1]*_t244 + _hc2[10]*_t111*_t166 - _t219*(-_t106*_t252 + _t253) + _t221*_t230 + _t222;
  const double _t255 = _hc0[0]*_t245 + _hc0[0]*_t248 + ((_hc0[3]) * (_hc0[3]))*_t247 + _hc1[0]*(0.28e2*_hc1[1]*_t243*_t9 - _t246 - _t249 - _t250) + (_t116 * _t116);
  const double _t258 = 0.064219979166666635*_t123;
  const double _t259 = 0.055114874999999987*_t123;
  const double _t260 = _t123*_t143;
  const double _t261 = _t123*_t141;
  const double _t262 = 0.033930583333333333*_hc0[0];
  const double _t263 = 0.019673958333333331*_hc0[0];
  const double _t264 = 0.00076815599999999987*_hc0[0];
  const double _t267 = -_hc0[4]*_t69 + _t72/na;
  const double _t269 = _t267*_t268;
  const double _t273 = 0.4e1*_hc2[9]/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + _t130*_t64;
  const double _t274 = 0.4e1*_hc2[3]*_t122*_t59 + _t186/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t187*_t268 + _t273;
  const double _t278 = _t268*(_hc0[0]*_t267 + _hc0[1]*_t74);
  const double _t282 = 0.39617930000000001*_t130;
  const double _t283 = _hc2[9]*_t13;
  const double _t284 = _t130 + _t283;
  const double _t285 = _t284*_t3;
  const double _t286 = 0.12415080000000001*_t22*_t285 - 0.28813040000000001*_t26*_t284*_t3 + 0.17862479999999997*_t285*_t30;
  const double _t288 = 0.064219979166666635*_t136;
  const double _t289 = 0.032858695833333326*_t136;
  const double _t292 = _hc1[4]*_t291;
  const double _t294 = _hc1[0]*_hc1[4] + _hc1[1]*_hc1[3];
  const double _t295 = _t291*_t294*_t3;
  const double _t296 = -_hc2[11]*_t290*_t69 + _t273;
  const double _t297 = _t101*_t124;
  const double _t298 = _t119*_t124;
  const double _t304 = _hc0[4]*_t303;
  const double _t305 = _hc0[4]*_t302;
  const double _t306 = _hc0[0]*_hc0[4] + _hc0[1]*_hc0[3];
  const double _t307 = _t303*_t306;
  const double _t308 = -_hc2[12]*_t220*_t268 + _t273;
  const double _t309 = _hc1[0]*_t136;
  const double _t310 = -_hc1[4]*_t230 + _t114/nb;
  const double _t311 = _t290*_t310;
  const double _t312 = 0.4e1*_hc2[1]*_t105*_t135 + _t252/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t253*_t290 + _t273;
  const double _t313 = _t290*(_hc1[0]*_t310 + _hc1[1]*_t116);
  const double _t315 = _hc0[1]*_t314*_t7;
  const double _t319 = ((_hc0[1]) * (_hc0[1]));
  const double _t323 = _t319*_t322;
  const double _t327 = _hc2[6]*_t326;
  const double _t329 = -_hc2[9]*_t328/(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)) + _t13*_t327;
  const double _t330 = -_hc2[5]*_t322 + _t128*_t314 + _t329;
  const double _t333 = _t283*_t328;
  const double _t334 = -_t13*_t134*(_t327 - _t333);
  const double _t335 = _t13*(0.072032600000000002*_hc2[6]*_t26*_t326 + 0.031037700000000001*_hc2[9]*_t13*_t22*_t328 + 0.044656199999999993*_hc2[9]*_t13*_t30*_t328 - _t23*_t327 - _t27*_t333 - _t31*_t327);
  const double _t337 = _hc1[1]*_t11*_t336;
  const double _t338 = ((_hc1[1]) * (_hc1[1]));
  const double _t342 = _t338*_t341;
  const double _t343 = -_hc2[2]*_t341 + _t139*_t336 + _t329;

  const double zk = _t3*(_hc2[0]*_t23 - _hc2[0]*_t27 + _hc2[0]*_t31 + 1.2767599999999999*_t10 - 1.7582100000000001*_t16 - 1.60789*_t17 + 0.36560999999999999*_t18 - 1.7582100000000001*_t19 - 1.60789*_t20 + 0.36560999999999999*_t21 - _t32*_t34 + _t32*_t36 + _t32*_t37 - _t32*_t38 - 1.9451499999999999*_t35*_t50 - _t41*_t42 + _t41*_t43 - _t41*_t44 + 0.67907799999999985*_t47*_t50 - 0.26680199999999998*_t50*_t51 + 1.5082199999999999*_t50*_t52 + 1.2767599999999999*_t6 + 0.67883099999999996*pow(na, 0.13e2 / 0.12e2) + 0.67883099999999996*pow(nb, 0.13e2 / 0.12e2));
  const double dF_dna = 0.051729499999999998*_hc2[0]*_t55 + 0.089312399999999986*_hc2[0]*na - 0.1e1 / 0.3e1*_t100 + 0.024523499999999997*_t22*_t81 - 0.1e1 / 0.3e1*_t23*_t70 + 0.024010866666666665*_t26*_t70 + 0.0071541666666666663*_t26*_t75 - 0.1e1 / 0.3e1*_t31*_t70 + 0.11022974999999997*_t32*_t54 + 0.1226175*_t32*_t55 - 0.1e1 / 0.3e1*_t34*_t81 + 3.8902999999999999*_t35*_t49*_t90 + 0.024495499999999993*_t35*_t81 - 0.1e1 / 0.3e1*_t38*_t81 + 0.019673958333333331*_t41*_t57 + 2.0109599999999999*_t48*_t49*_t56 + 1.1317966666666663*_t48*_t49*_t96 + 0.53360399999999997*_t49*_t51*_t90 - 0.1e1 / 0.3e1*_t53*_t93 - 2.0512450000000002*_t53 - 0.1e1 / 0.3e1*_t54*_t88 - 2.411835*_t54 - 0.1e1 / 0.3e1*_t55*_t87 + 0.60935000000000006*_t55 + 1.7023466666666665*_t56 - 0.1e1 / 0.3e1*_t57*_t58 - 0.1e1 / 0.3e1*_t57*_t85 - 0.1e1 / 0.3e1*_t75*_t76 - 0.1e1 / 0.3e1*_t75*_t86 - 0.1e1 / 0.3e1*_t82*na - 0.1e1 / 0.3e1*_t83*_t84 - 0.1e1 / 0.3e1*_t92 - 0.1e1 / 0.3e1*_t95 + 0.73540024999999987*pow(na, 0.1e1 / 0.12e2);
  const double dF_dnb = 0.051729499999999998*_hc2[0]*_t101 + 0.089312399999999986*_hc2[0]*nb + (0.1e1 / 0.3e1)*_t100 + 0.1226175*_t101*_t32 - 0.1e1 / 0.3e1*_t101*_t87 + 0.60935000000000006*_t101 + 2.0109599999999999*_t102*_t50 + 1.7023466666666665*_t102 - 0.1e1 / 0.3e1*_t103*_t93 - 2.0512450000000002*_t103 + 0.11022974999999997*_t104*_t32 - 0.1e1 / 0.3e1*_t104*_t88 - 2.411835*_t104 - 0.1e1 / 0.3e1*_t110*_t23 + (0.1e1 / 0.3e1)*_t110*_t27 - 0.1e1 / 0.3e1*_t110*_t31 - 0.0071541666666666663*_t117*_t26 + (0.1e1 / 0.3e1)*_t117*_t76 + (0.1e1 / 0.3e1)*_t117*_t86 - 0.1e1 / 0.3e1*_t118*_t34 + (0.1e1 / 0.3e1)*_t118*_t36 + (0.1e1 / 0.3e1)*_t118*_t37 - 0.1e1 / 0.3e1*_t118*_t38 + 0.019673958333333331*_t119*_t41 - 0.1e1 / 0.3e1*_t119*_t58 - 0.1e1 / 0.3e1*_t119*_t85 - 0.1e1 / 0.3e1*_t120*_t84 + 1.1317966666666663*_t121*_t50 - 0.1e1 / 0.3e1*_t82*nb + (0.1e1 / 0.3e1)*_t91*_t98 + (0.1e1 / 0.3e1)*_t91*_t99 - 0.1e1 / 0.3e1*_t92 - 0.1e1 / 0.3e1*_t95 + 0.73540024999999987*pow(nb, 0.1e1 / 0.12e2);
  const double dF_dgaa = 0.010731249999999999*_hc0[0]*_hc0[1]*_t122*_t26*_t7 + 0.036785249999999999*_hc0[1]*_t122*_t22*_t7 + 0.036743249999999991*_hc0[1]*_t122*_t35*_t7 - _t124*_t125 - _t124*_t126 - _t127*_t42 - _t127*_t44 - _t132*_t133 + 0.015518850000000001*_t132*_t22 + 0.022328099999999997*_t132*_t30;
  const double dF_dgab = _t131*_t134;
  const double dF_dgbb = 0.010731249999999999*_hc1[0]*_hc1[1]*_t11*_t135*_t26 + 0.036785249999999999*_hc1[1]*_t11*_t135*_t22 + 0.036743249999999991*_hc1[1]*_t11*_t135*_t35 - _t125*_t137 - _t126*_t137 - _t133*_t140 - _t138*_t42 - _t138*_t44 + 0.015518850000000001*_t140*_t22 + 0.022328099999999997*_t140*_t30;
  const double d2F_dna2 = 0.034486333333333334*_hc2[0]*_t144 + 8.0438399999999994*_t1*_t48*_t56 + 4.5271866666666654*_t1*_t48*_t96 + _t141*_t159 - _t141*_t195 - 1.2059175*_t141 - _t142*_t194 - 0.3418741666666667*_t142 + 0.67031999999999992*_t143*_t48*_t49 + 0.56744888888888867*_t143 - _t144*_t147 + _t144*_t160 + 0.40623333333333328*_t144 + 0.061283354166666644*_t145 - _t146/pow(na, 0.7e1 / 0.12e2) - _t148*_t149 + _t148*_t161 - _t148*_t182 - _t180*_t181 - _t180*_t183 + 0.0081744999999999995*_t180*_t22 + 0.0081651666666666643*_t180*_t35 - _t188*_t189 + 0.0034486333333333332*_t188*_t22 + 0.0049617999999999989*_t188*_t30 - _t190*_t191 - _t190*_t192 + 0.0023847222222222221*_t190*_t26 - 0.045240777777777776*_t193*_t55 - _t197 - _t198 + _t199 + _t200 - _t208 + 0.75453111111111071*_t48*_t49*pow(na, -0.33333333333333348) + 1.2450760000000001*_t49*_t53*_t90 + 11.6709*_t49*_t54*_t90 - 1.2450760000000001*_t53*_t97 - 11.6709*_t54*_t97 + _t54*(-0.29394599999999993*_t154 + _t158*_t77 + _t158*_t80) - _t55*(_t151 - 0.10345900000000001*_t153 + 0.13794533333333334*_t61) + _t55*(-0.32697999999999999*_t154 + _t162*_t77 + _t162*_t80) - 8.0438399999999994*_t56*_t91 + 0.026231944444444436*_t57*_t75 - _t57*(-0.17524637777777777*_t154 + _t155*_t156 + _t155*_t77) + _t57*(_t163 - 0.26411953333333332*_t164 + 0.35215937777777773*_t61) - 0.059541599999999993*_t70*na - 0.0010242079999999998*_t75*na - _t83*(-0.34250655555555543*_t154 + _t156*_t157 + _t157*_t77) - 4.5271866666666654*_t91*_t96;
  const double d2F_dna_dnb = 4.0219199999999997*_t1*_t102*_t48 + 2.2635933333333327*_t1*_t121*_t48 + 0.62253800000000004*_t1*_t48*_t53 + 5.8354499999999998*_t1*_t48*_t54 - 0.022620388888888888*_t101*_t193 - _t101*(-0.051729500000000005*_t153 + _t209 + 0.068972666666666668*_t61) + _t101*(-0.16349*_t154 + _t216*_t77 + _t216*_t80) - _t102*_t226 + 0.62253800000000004*_t103*_t49*_t90 - 0.62253800000000004*_t103*_t97 + 5.8354499999999998*_t104*_t49*_t90 - 5.8354499999999998*_t104*_t97 + _t104*(-0.14697299999999996*_t154 + _t215*_t77 + _t215*_t80) - 0.029770799999999997*_t110*na - 0.013115972222222218*_t117*_t57 + 0.00051210399999999988*_t117*na + 0.013115972222222218*_t119*_t75 - _t119*(-0.087623188888888884*_t154 + _t156*_t212 + _t212*_t77) + _t119*(-0.13205976666666666*_t164 + _t217 + 0.17607968888888886*_t61) - _t120*(-0.17125327777777771*_t154 + _t156*_t214 + _t214*_t77) - _t121*_t225 - _t189*_t223 + _t201 + _t202 - _t203 - _t204 - _t207 + 0.0034486333333333332*_t22*_t223 + 0.0245235*_t22*_t233*_t3 - 0.013572233333333334*_t22*_t236 + 0.0049617999999999989*_t223*_t30 - 0.022620388888888888*_t224*_t55 - _t225*_t96 - _t226*_t56 - 0.011948616666666665*_t233*_t234 - 0.030221166666666657*_t233*_t3*_t33 + 0.024495499999999993*_t233*_t3*_t35 + 0.0071541666666666663*_t235*_t26*_t3 - 0.00025605199999999994*_t236*_t30 + 0.62253800000000004*_t49*_t53*_t90 + 5.8354499999999998*_t49*_t54*_t90 + _t54*(0.11022974999999997*_hc1[3]*_t111*_t3 - _t112*_t215 - 0.14697299999999996*_t211) - _t55*(0.068972666666666668*_t107 + _t209 - 0.051729500000000005*_t210) + _t55*(0.1226175*_hc1[3]*_t111*_t3 - _t112*_t216 - 0.16349*_t211) - 4.0219199999999997*_t56*_t97 + _t57*(0.17607968888888886*_t107 + _t217 + 0.13205976666666666*_t218) - _t57*(_t115*_t212 - 0.087623188888888884*_t211 + _t212*_t213) - 0.029770799999999997*_t70*nb - 0.00051210399999999988*_t75*nb - _t83*(_t115*_t214 - 0.17125327777777771*_t211 + _t213*_t214) - 2.2635933333333327*_t96*_t97;
  const double d2F_dnb2 = 0.034486333333333334*_hc2[0]*_t240 + 1.2450760000000001*_t1*_t103*_t48 + 11.6709*_t1*_t104*_t48 - 0.045240777777777776*_t101*_t224 - _t101*(0.13794533333333334*_t107 + _t151 - 0.10345900000000001*_t210) + _t101*(0.24523500000000001*_hc1[3]*_t111*_t3 - _t112*_t162 - 0.32697999999999999*_t211) + 1.2450760000000001*_t103*_t49*_t90 + 11.6709*_t104*_t49*_t90 + _t104*(0.22045949999999995*_hc1[3]*_t111*_t3 - _t112*_t158 - 0.29394599999999993*_t211) - 0.059541599999999993*_t110*nb - 0.026231944444444436*_t117*_t119 + 0.0010242079999999998*_t117*nb + _t119*(0.35215937777777773*_t107 + _t163 + 0.26411953333333332*_t218) - _t119*(_t115*_t155 + _t155*_t213 - 0.17524637777777777*_t211) - _t120*(_t115*_t157 + _t157*_t213 - 0.34250655555555543*_t211) - _t146/pow(nb, 0.7e1 / 0.12e2) - _t147*_t240 - _t149*_t242 + _t159*_t237 + _t160*_t240 + _t161*_t242 - _t181*_t251 - _t182*_t242 - _t183*_t251 - _t189*_t254 - _t191*_t255 - _t192*_t255 - _t194*_t238 - _t195*_t237 + _t197 + _t198 - _t199 - _t200 - _t208 + 0.0081744999999999995*_t22*_t251 + 0.0034486333333333332*_t22*_t254 - 1.2059175*_t237 - 0.3418741666666667*_t238 + 0.67031999999999992*_t239*_t48*_t49 + 0.56744888888888867*_t239 + 0.40623333333333328*_t240 + 0.061283354166666644*_t241 + 0.0081651666666666643*_t251*_t35 + 0.0049617999999999989*_t254*_t30 + 0.0023847222222222221*_t255*_t26 - _t256*_t91 - _t256*_t97 - _t257*_t91 - _t257*_t97 + 0.75453111111111071*_t48*_t49*pow(nb, -0.33333333333333348);
  const double d2F_dna_dgaa = -_t123*_t144*_t264 - _t132*_t265 + 0.025864750000000002*_t132*_t55 + 0.044656199999999993*_t132*na + _t142*_t259 - _t145*_t258 - _t260*_t262 + 0.061308750000000002*_t260 + _t261*_t263 - 0.032858695833333326*_t261 + _t266*_t269 - _t269*_t270 - _t269*_t271 + _t269*_t272 - _t274*_t275 + _t274*_t276 - _t274*_t277 + _t278*_t279 - _t278*_t280 + _t278*_t281;
  const double d2F_dna_dgab = _t287*(0.15518850000000001*_hc2[6]*_t129*_t55 + 0.26793719999999999*_hc2[6]*_t129*na - _t282*_t57 - _t286);
  const double d2F_dna_dgbb = 0.019673958333333331*_hc1[0]*_hc1[1]*_t11*_t135*_t57 + 0.055114874999999987*_hc1[1]*_t11*_t135*_t54 + 0.061308750000000002*_hc1[1]*_t11*_t135*_t55 + 0.036785249999999999*_hc1[4]*_t11*_t135*_t22*_t3*_t71 + 0.036743249999999991*_hc1[4]*_t11*_t135*_t3*_t35*_t71 + 0.010731249999999999*_t11*_t135*_t26*_t294*_t3*_t71 - _t11*_t288*_t83 - _t11*_t289*_t57 - _t125*_t292*_t3 - 0.033930583333333333*_t138*_t55 - 0.00076815599999999987*_t138*na - _t140*_t265 + 0.025864750000000002*_t140*_t55 + 0.044656199999999993*_t140*na + 0.012005433333333333*_t26*_t296 - _t275*_t296 - _t277*_t296 - _t292*_t293 - _t295*_t42 - _t295*_t44;
  const double d2F_dnb_dgaa = _t104*_t259*_t7 - _t120*_t258*_t7 - _t124*_t264*nb + _t125*_t304 + _t132*_t299 + _t132*_t300 - _t132*_t301 - 0.036785249999999999*_t22*_t304 - _t262*_t297 + _t263*_t298 - _t275*_t308 + _t276*_t308 - _t277*_t308 + _t293*_t305 + 0.061308750000000002*_t297 - 0.032858695833333326*_t298 - _t3*_t302*_t306*_t43 - 0.036743249999999991*_t3*_t305*_t35 + _t307*_t42 + _t307*_t44;
  const double d2F_dnb_dgab = _t287*(0.15518850000000001*_hc2[6]*_t101*_t129 + 0.26793719999999999*_hc2[6]*_t129*nb - _t119*_t282 - _t286);
  const double d2F_dnb_dgbb = 0.055114874999999987*_t136*_t238 + 0.061308750000000002*_t136*_t239 + _t140*_t299 + _t140*_t300 - _t140*_t301 - _t237*_t289 + 0.019673958333333331*_t237*_t309 - 0.033930583333333333*_t239*_t309 - 0.00076815599999999987*_t240*_t309 - _t241*_t288 + _t266*_t311 - _t270*_t311 - _t271*_t311 + _t272*_t311 - _t275*_t312 + _t276*_t312 - _t277*_t312 + _t279*_t313 - _t280*_t313 + _t281*_t313;
  const double d2F_dgaa2 = 0.010179175*_hc0[0]*_hc0[1]*_t22*_t314*_t7 + 0.00019203899999999997*_hc0[0]*_hc0[1]*_t30*_t314*_t7 - _hc0[0]*_t315*_t318 + 0.0089614624999999996*_hc0[1]*_t26*_t314*_t7 + 0.022665874999999995*_hc0[1]*_t314*_t33*_t7 + 0.0053656249999999997*_t26*_t319*_t320*_t321 + 0.018008150000000001*_t26*_t330 - _t315*_t316 - _t315*_t317 - _t323*_t324 - _t323*_t325 - _t330*_t331 - _t330*_t332;
  const double d2F_dgaa_dgab = (0.1e1 / 0.2e1)*_t334;
  const double d2F_dgaa_dgbb = (0.1e1 / 0.4e1)*_t334;
  const double d2F_dgab2 = _t335;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t335;
  const double d2F_dgbb2 = 0.010179175*_hc1[0]*_hc1[1]*_t11*_t22*_t336 + 0.00019203899999999997*_hc1[0]*_hc1[1]*_t11*_t30*_t336 - _hc1[0]*_t318*_t337 + 0.0089614624999999996*_hc1[1]*_t11*_t26*_t336 + 0.022665874999999995*_hc1[1]*_t11*_t33*_t336 + 0.0053656249999999997*_t26*_t338*_t339*_t340 + 0.018008150000000001*_t26*_t343 - _t316*_t337 - _t317*_t337 - _t324*_t342 - _t325*_t342 - _t331*_t343 - _t332*_t343;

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
