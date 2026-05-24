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
